#include "game.hpp"
// rect 11091
Value w132(const Call& c) { (void)c; Value self = c.self;  Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1]; Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8561 = c[0]; Value y_8562 = c[1]; Value w_8563 = c[2]; Value h4_8564 = c[3]; 
(void)(cur_8470->v = null);
for (Walk t1304(listed({listed({x_8561, y_8562}), listed({add(x_8561, w_8563), y_8562}), listed({add(x_8561, w_8563), add(y_8562, h4_8564)}), listed({x_8561, add(y_8562, h4_8564)})})); t1304.next();) { const Value t1305 = listOf(t1304.now()); Value e_8565 = element(t1305, 0.0); Value g_8566 = element(t1305, 1.0);
(void)f117(self, e_8565, g_8566, undefined, cur_8470, subs_8469, M7_8468);
}
(void)(cur_8470->v = null);
(void)({ const Value t1306 = get(own9_8467, NM(250), SITE(899)); ({ const Value t1307[] = {self, x_8561, y_8562, w_8563, h4_8564}; invoke(t1306, NM(242), SITE(900), t1307, uint32_t(5)); }); });
return undefined;
}
// faces 11435
Value f171(Value K_8822, Value n3_8823, Value z_8824, Value i0_8825, Value N8_8826, Value x02_8827, Value dx_8828, Value SP_8829, Value Y_8830, Value o_8831) { Globals& G = *now_; 
const Value t1716 = K_8822; needObject(t1716); Value c2_8832 = get(t1716, NM(167), SITE(1107)); Value css12_8833 = get(t1716, NM(268), SITE(1108)); Value mixc17_8834 = get(t1716, NM(269), SITE(1109)); Value L3_8835 = get(t1716, NM(198), SITE(1110)); Value world_8836 = get(t1716, NM(157), SITE(1111)); Value tone3_8837 = get(t1716, NM(318), SITE(1112)); Value sd_8838 = ({ Value t1718 = get(world_8836, NM(144), SITE(1113)); add(t1718, ({ const Value t1717 = get(o_8831, NM(220), SITE(1114)); truthy(t1717) ? t1717 : Value(0.0); })); }); double m3_8839 = ({ Value t1719 = get(K_8822, NM(208), SITE(1115)); (num(t1719) / num(add(z_8824, get(K_8822, NM(319), SITE(1116))))); }); Value l_8840 = Value(array());
bool any2_8841 = false;
{ double i_8846 = 0.0;
for (; less(Value(i_8846), N8_8826, 0); (i_8846 = (i_8846 + 1.0))) {
{
double X_8847 = (num(add(i0_8825, Value(i_8846))) * num(dx_8828)); Value q2_8848 = ({ const Value t1721 = o_8831; ({ const Value t1722[] = {Value(X_8847), z_8824}; invoke(t1721, NM(61), SITE(1117), t1722, uint32_t(2)); }); }); double d_8849 = (less(q2_8848, Value(0.01), 2) ? 0.0 : ({ double t1726 = ((num(q2_8848) * num(get(o_8831, NM(166), SITE(1118)))) * m3_8839); (t1726 * ({ double t1725 = (0.72 + (0.5 * num(({ const Value t1723[] = {sd_8838, add(Value(1610.0), n3_8823), Value((X_8847 / ((num(z_8824) * 0.09) + 20.0)))}; call(G.noise_261, undefined, t1723, uint32_t(3)); })))); (t1725 + (0.3 * (num(({ const Value t1724[] = {sd_8838, Value(1611.0), add(i0_8825, Value(i_8846))}; call(G.hash_260, undefined, t1724, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1727 = l_8840; ({ const Value t1728[] = {Value(Jmax(0.0, d_8849))}; invoke(t1727, NM(2), SITE(1119), t1728, uint32_t(1)); }); });
if ((d_8849 > 2.0)) {
(void)(any2_8841 = true);
}
}
} }
if (!any2_8841) {
return undefined;
}
Value base10_8842 = ({ const Value t1729 = L3_8835; ({ const Value t1730[] = {(equal(Value(kindOf(get(o_8831, NM(200), SITE(1122)))), TX(143)) ? ({ const Value t1731 = o_8831; ({ const Value t1732[] = {z_8824}; invoke(t1731, NM(200), SITE(1120), t1732, uint32_t(1)); }); }) : get(o_8831, NM(200), SITE(1121)))}; invoke(t1729, NM(302), SITE(1123), t1730, uint32_t(1)); }); }); Value rock3_8843 = ({ const Value t1733[] = {z_8824, ({ const Value t1734 = K_8822; ({ const Value t1735[] = {base10_8842, Value(0.3)}; invoke(t1734, NM(315), SITE(1124), t1735, uint32_t(2)); }); })}; call(tone3_8837, undefined, t1733, uint32_t(2)); }); Value sideY_8844 = listed({({ const Value t1736 = global(NM(14), SITE(1125)); ({ Arr* t1737 = array(1); spread(t1737, ({ const Value t1738 = Y_8830; ({ const Value t1739[] = {Value(0.0), N8_8826}; invoke(t1738, NM(320), SITE(1126), t1739, uint32_t(2)); }); })); const Value t1737r = invoke(t1736, NM(257), SITE(1127), t1737->a, uint32_t(t1737->n)); keep(t1737); t1737r; }); }), ({ const Value t1740 = global(NM(14), SITE(1128)); ({ Arr* t1741 = array(1); spread(t1741, ({ const Value t1742 = global(NM(181), SITE(1129)); ({ const Value t1743[] = {l_8840, Value(function(w172, "", 2, {Y_8830}, 2))}; invoke(t1742, NM(139), SITE(1130), t1743, uint32_t(2)); }); })); const Value t1741r = invoke(t1740, NM(256), SITE(1131), t1741->a, uint32_t(t1741->n)); keep(t1741); t1741r; }); })});
double a2_8845 = (-1.0);
{ double i_8852 = 0.0;
for (; less(Value(i_8852), N8_8826, 2); (i_8852 = (i_8852 + 1.0))) {
{
bool on13_8853 = (less(Value(i_8852), N8_8826, 0) && less(element(l_8840, i_8852), Value(1.2), 1));
if ((on13_8853 && (a2_8845 < 0.0))) {
(void)(a2_8845 = i_8852);
}
if ((on13_8853 || (a2_8845 < 0.0))) {
continue;
}
double b_8854 = (i_8852 - 1.0);
if (((b_8854 - a2_8845) > 1.0)) {
{
(void)({ const Value t1745 = c2_8832; invoke(t1745, NM(186), SITE(1132), nullptr, uint32_t(0)); });
{ double e_8857 = a2_8845;
for (; (e_8857 <= b_8854); (e_8857 = (e_8857 + 1.0))) {
(void)({ const Value t1747 = c2_8832; ({ const Value t1748[] = {add(x02_8827, Value((e_8857 * num(SP_8829)))), element(Y_8830, e_8857)}; invoke(t1747, NM(192), SITE(1133), t1748, uint32_t(2)); }); });
} }
{ double e_8858 = b_8854;
for (; ({ double t1750 = e_8858; (t1750 >= a2_8845); }); (e_8858 = (e_8858 - 1.0))) {
(void)({ const Value t1751 = c2_8832; ({ const Value t1752[] = {add(x02_8827, Value((e_8858 * num(SP_8829)))), ({ Value t1753 = element(Y_8830, e_8858); add(t1753, element(l_8840, e_8858)); })}; invoke(t1751, NM(192), SITE(1134), t1752, uint32_t(2)); }); });
} }
(void)({ const Value t1754 = c2_8832; invoke(t1754, NM(191), SITE(1135), nullptr, uint32_t(0)); });
Value g_8855 = ({ const Value t1755 = c2_8832; ({ const Value t1756[] = {Value(0.0), element(sideY_8844, 0.0), Value(0.0), element(sideY_8844, 1.0)}; invoke(t1755, NM(300), SITE(1136), t1756, uint32_t(4)); }); });
(void)({ const Value t1757 = g_8855; ({ const Value t1758[] = {Value(0.0), ({ const Value t1759[] = {({ const Value t1760[] = {rock3_8843, (less(get(L3_8835, NM(298), SITE(1138)), Value(0.3), 1) ? ({ const Value t1761 = L3_8835; ({ const Value t1762[] = {base10_8842}; invoke(t1761, NM(231), SITE(1137), t1762, uint32_t(1)); }); }) : rock3_8843), Value((0.35 * num(get(L3_8835, NM(316), SITE(1139)))))}; call(mixc17_8834, undefined, t1760, uint32_t(3)); })}; call(css12_8833, undefined, t1759, uint32_t(1)); })}; invoke(t1757, NM(45), SITE(1140), t1758, uint32_t(2)); }); });
(void)({ const Value t1763 = g_8855; ({ const Value t1764[] = {Value(1.0), ({ const Value t1765[] = {({ const Value t1766[] = {rock3_8843, get(L3_8835, NM(79), SITE(1141)), Value(0.22)}; call(mixc17_8834, undefined, t1766, uint32_t(3)); })}; call(css12_8833, undefined, t1765, uint32_t(1)); })}; invoke(t1763, NM(45), SITE(1142), t1764, uint32_t(2)); }); });
(void)({ const Value t1767 = g_8855; set(c2_8832, NM(27), t1767, SITE(1143)); t1767; });
(void)({ const Value t1768 = c2_8832; invoke(t1768, NM(188), SITE(1144), nullptr, uint32_t(0)); });
if (truthy(get(o_8831, NM(321), SITE(1145)))) {
{
(void)({ const Value t1769 = c2_8832; invoke(t1769, NM(35), SITE(1146), nullptr, uint32_t(0)); });
(void)({ const Value t1770 = c2_8832; invoke(t1770, NM(322), SITE(1147), nullptr, uint32_t(0)); });
{ double q2_8859 = 1.0;
for (; ({ double t1772 = q2_8859; less(Value(t1772), get(o_8831, NM(321), SITE(1148)), 0); }); (q2_8859 = (q2_8859 + 1.0))) {
{
double up6_8860 = (({ double t1774 = ({ double t1773 = q2_8859; (t1773 / num(get(o_8831, NM(321), SITE(1149)))); }); (t1774 * num(get(o_8831, NM(166), SITE(1150)))); }) * m3_8839); Value tint4_8861 = ({ const Value t1778 = ({ const Value t1777 = get(o_8831, NM(323), SITE(1151)); !truthy(t1777) ? t1777 : ({ Value t1776 = get(o_8831, NM(323), SITE(1152)); element(t1776, ({ double t1775 = q2_8859; Jmod(t1775, num(lengthOf(get(o_8831, NM(323), SITE(1153)), SITE(1154)))); })); }); }); truthy(t1778) ? t1778 : null; });
(void)({ const Value t1779 = c2_8832; invoke(t1779, NM(186), SITE(1155), nullptr, uint32_t(0)); });
{ double e_8862 = a2_8845;
for (; (e_8862 <= b_8854); (e_8862 = (e_8862 + 1.0))) {
(void)({ const Value t1781 = c2_8832; ({ const Value t1782[] = {add(x02_8827, Value((e_8862 * num(SP_8829)))), ({ Value t1784 = add(element(Y_8830, e_8862), Value(up6_8860)); add(t1784, Value((1.6 * num(({ const Value t1783[] = {sd_8838, Value((1612.0 + q2_8859)), Value((num(add(i0_8825, Value(e_8862))) / 5.0))}; call(G.noise_261, undefined, t1783, uint32_t(3)); }))))); })}; invoke(t1781, NM(192), SITE(1156), t1782, uint32_t(2)); }); });
} }
if (truthy(tint4_8861)) {
{
double th2_8863 = (({ double t1785 = (num(get(o_8831, NM(166), SITE(1157))) * m3_8839); (t1785 / num(get(o_8831, NM(321), SITE(1158)))); }) * 0.8);
{ double e_8864 = b_8854;
for (; ({ double t1787 = e_8864; (t1787 >= a2_8845); }); (e_8864 = (e_8864 - 1.0))) {
(void)({ const Value t1788 = c2_8832; ({ const Value t1789[] = {add(x02_8827, Value((e_8864 * num(SP_8829)))), add(add(element(Y_8830, e_8864), Value(up6_8860)), Value(th2_8863))}; invoke(t1788, NM(192), SITE(1159), t1789, uint32_t(2)); }); });
} }
(void)({ const Value t1796 = ({ const Value t1790[] = {({ const Value t1791[] = {z_8824, ({ const Value t1792 = K_8822; ({ const Value t1793[] = {({ const Value t1794 = L3_8835; ({ const Value t1795[] = {tint4_8861}; invoke(t1794, NM(302), SITE(1160), t1795, uint32_t(1)); }); }), Value(0.3)}; invoke(t1792, NM(315), SITE(1161), t1793, uint32_t(2)); }); })}; call(tone3_8837, undefined, t1791, uint32_t(2)); }), Value(0.8)}; call(css12_8833, undefined, t1790, uint32_t(2)); }); set(c2_8832, NM(27), t1796, SITE(1162)); t1796; });
(void)({ const Value t1797 = c2_8832; invoke(t1797, NM(188), SITE(1163), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1802 = ({ const Value t1798[] = {({ const Value t1799[] = {rock3_8843, G.BLACK2_480, Value(0.5)}; call(mixc17_8834, undefined, t1799, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1800 = K_8822; ({ const Value t1801[] = {z_8824}; invoke(t1800, NM(324), SITE(1164), t1801, uint32_t(1)); }); })))))}; call(css12_8833, undefined, t1798, uint32_t(2)); }); set(c2_8832, NM(185), t1802, SITE(1165)); t1802; });
(void)({ const double t1803 = 0.8; set(c2_8832, NM(189), Value(t1803), SITE(1166)); t1803; });
(void)({ const Value t1804 = c2_8832; invoke(t1804, NM(190), SITE(1167), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1805 = c2_8832; invoke(t1805, NM(40), SITE(1168), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1806 = c2_8832; invoke(t1806, NM(186), SITE(1169), nullptr, uint32_t(0)); });
double G17_8856 = Jmax(1.0, Jround((num(({ const Value t1807 = get(o_8831, NM(325), SITE(1170)); truthy(t1807) ? t1807 : Value(14.0); })) / num(dx_8828))));
{ double e_8865 = (a2_8845 + 1.0);
for (; (e_8865 < b_8854); (e_8865 = (e_8865 + 1.0))) {
if (((Jmod(num(add(i0_8825, Value(e_8865))), G17_8856) == 0.0) || less(({ const Value t1809[] = {sd_8838, Value(1613.0), add(i0_8825, Value(e_8865))}; call(G.hash_260, undefined, t1809, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8866 = ({ const Value t1810[] = {sd_8838, Value(1614.0), add(i0_8825, Value(e_8865))}; call(G.hash_260, undefined, t1810, uint32_t(3)); }); Value x_8867 = ({ Value t1811 = add(x02_8827, Value((e_8865 * num(SP_8829)))); add(t1811, Value(((num(h4_8866) - 0.5) * num(SP_8829)))); });
(void)({ const Value t1812 = c2_8832; ({ const Value t1813[] = {x_8867, ({ Value t1814 = element(Y_8830, e_8865); add(t1814, Value((num(element(l_8840, e_8865)) * 0.06))); })}; invoke(t1812, NM(193), SITE(1171), t1813, uint32_t(2)); }); });
(void)({ const Value t1815 = c2_8832; ({ const Value t1816[] = {add(x_8867, Value(((num(({ const Value t1817[] = {sd_8838, Value(1615.0), add(i0_8825, Value(e_8865))}; call(G.hash_260, undefined, t1817, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1819 = element(Y_8830, e_8865); add(t1819, Value(({ Value t1818 = element(l_8840, e_8865); (num(t1818) * (0.45 + (0.5 * num(h4_8866)))); }))); })}; invoke(t1815, NM(192), SITE(1172), t1816, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1825 = ({ const Value t1820[] = {({ const Value t1821[] = {rock3_8843, G.BLACK2_480, Value(0.6)}; call(mixc17_8834, undefined, t1821, uint32_t(3)); }), Value(({ double t1824 = (0.42 * (1.0 - num(({ const Value t1822 = K_8822; ({ const Value t1823[] = {z_8824}; invoke(t1822, NM(324), SITE(1173), t1823, uint32_t(1)); }); })))); (t1824 * (0.4 + (0.6 * num(get(L3_8835, NM(298), SITE(1174)))))); }))}; call(css12_8833, undefined, t1820, uint32_t(2)); }); set(c2_8832, NM(185), t1825, SITE(1175)); t1825; });
(void)({ const double t1826 = (less(z_8824, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8832, NM(189), Value(t1826), SITE(1176)); t1826; });
(void)({ const Value t1827 = c2_8832; invoke(t1827, NM(190), SITE(1177), nullptr, uint32_t(0)); });
(void)({ const Value t1828 = c2_8832; invoke(t1828, NM(186), SITE(1178), nullptr, uint32_t(0)); });
{ double e_8868 = (a2_8845 + 1.0);
for (; (e_8868 < b_8854); (e_8868 = (e_8868 + 1.0))) {
if ((less(({ const Value t1830[] = {sd_8838, Value(1616.0), add(i0_8825, Value(e_8868))}; call(G.hash_260, undefined, t1830, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8840, e_8868), Value(5.0), 1))) {
{
Value x_8869 = add(x02_8827, Value((e_8868 * num(SP_8829)))); double w_8870 = (num(SP_8829) * (1.0 + (2.0 * num(({ const Value t1831[] = {sd_8838, Value(1617.0), add(i0_8825, Value(e_8868))}; call(G.hash_260, undefined, t1831, uint32_t(3)); })))));
(void)({ const Value t1832 = c2_8832; ({ const Value t1833[] = {x_8869, add(element(Y_8830, e_8868), Value(1.0))}; invoke(t1832, NM(193), SITE(1179), t1833, uint32_t(2)); }); });
(void)({ const Value t1834 = c2_8832; ({ const Value t1835[] = {add(x_8869, Value((w_8870 * 0.8))), add(element(Y_8830, Jmin(b_8854, (e_8868 + 1.0))), Value(1.0))}; invoke(t1834, NM(192), SITE(1180), t1835, uint32_t(2)); }); });
(void)({ const Value t1836 = c2_8832; ({ const Value t1837[] = {add(x_8869, Value((w_8870 * 0.6))), ({ Value t1838 = element(Y_8830, e_8868); add(t1838, Value((num(element(l_8840, e_8868)) * 0.8))); })}; invoke(t1836, NM(192), SITE(1181), t1837, uint32_t(2)); }); });
(void)({ const Value t1839 = c2_8832; ({ const Value t1840[] = {add(x_8869, Value((w_8870 * 0.1))), ({ Value t1841 = element(Y_8830, e_8868); add(t1841, Value((num(element(l_8840, e_8868)) * 0.9))); })}; invoke(t1839, NM(192), SITE(1182), t1840, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1846 = ({ const Value t1842[] = {G.BLACK2_480, Value(({ double t1845 = (0.14 * (1.0 - num(({ const Value t1843 = K_8822; ({ const Value t1844[] = {z_8824}; invoke(t1843, NM(324), SITE(1183), t1844, uint32_t(1)); }); })))); (t1845 * (0.3 + (0.7 * num(get(L3_8835, NM(298), SITE(1184)))))); }))}; call(css12_8833, undefined, t1842, uint32_t(2)); }); set(c2_8832, NM(27), t1846, SITE(1185)); t1846; });
(void)({ const Value t1847 = c2_8832; invoke(t1847, NM(188), SITE(1186), nullptr, uint32_t(0)); });
}
}
(void)(a2_8845 = (-1.0));
}
} }
return undefined;
}
// shopfront 18495
Value f311(Value K_10063, Value P16_10064, double w_10065, double sign5_10066, Value r_10067) { Globals& G = *now_; 
const Value t4432 = K_10063; needObject(t4432); Value L3_10068 = get(t4432, NM(198), SITE(2824)); Value css12_10069 = get(t4432, NM(268), SITE(2825)); Value mixc17_10070 = get(t4432, NM(269), SITE(2826)); Value t_10071 = element(G.STREET_775, Jmod((Jmod(sign5_10066, 15.0) + 15.0), 15.0)); double open__10072 = ({ Value t4438 = ({ const Value t4433 = L3_10068; ({ const Value t4434[] = {({ const Value t4435[] = {Value(14.0)}; call(r_10067, undefined, t4435, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4433, NM(81), SITE(2827), t4434, uint32_t(4)); }); }); (num(t4438) * ((({ Value t4437 = get(K_10063, NM(140), SITE(2828)); less(t4437, add(Value(21.0), ({ const Value t4436[] = {Value(15.0)}; call(r_10067, undefined, t4436, uint32_t(1)); })), 1); }) || less(get(K_10063, NM(140), SITE(2829)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_10073 = ({ Value t4440 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4440, double(i32((num(({ const Value t4439[] = {Value(16.0)}; call(r_10067, undefined, t4439, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4441 = P16_10064; ({ const Value t4442[] = {Value(0.3), Value(0.3), Value((w_10065 - 0.6)), Value(2.7), ({ const Value t4443[] = {({ const Value t4444[] = {({ const Value t4445 = L3_10068; ({ const Value t4446[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4445, NM(302), SITE(2830), t4446, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__10072))}; call(mixc17_10070, undefined, t4444, uint32_t(3)); })}; call(css12_10069, undefined, t4443, uint32_t(1)); })}; invoke(t4441, NM(84), SITE(2831), t4442, uint32_t(5)); }); });
(void)({ const Value t4447[] = {K_10063, P16_10064, Value(0.3), Value(0.3), Value(((w_10065 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_10071, Value(((sign5_10066 * 13.0) + 5.0)), Value(open__10072)})}; call(G.goods_6503, undefined, t4447, uint32_t(7)); });
(void)({ const Value t4448[] = {K_10063, P16_10064, Value(((w_10065 * 0.7) + 1.1)), Value(0.3), Value(((w_10065 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_10071, Value(((sign5_10066 * 13.0) + 6.0)), Value(open__10072)})}; call(G.goods_6503, undefined, t4448, uint32_t(7)); });
(void)({ const Value t4449 = P16_10064; ({ const Value t4450[] = {listed({listed({listed({Value((w_10065 * 0.34)), Value(0.3)}), listed({Value((w_10065 * 0.34)), Value(3.0)})}), listed({listed({Value((w_10065 * 0.7)), Value(0.3)}), listed({Value((w_10065 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4449, NM(281), SITE(2832), t4450, uint32_t(3)); }); });
(void)({ const Value t4451 = P16_10064; ({ const Value t4452[] = {Value(((w_10065 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4451, NM(84), SITE(2833), t4452, uint32_t(5)); }); });
(void)({ const Value t4453 = P16_10064; ({ const Value t4454[] = {Value((-0.1)), Value(3.0), Value((w_10065 + 0.2)), Value(1.25), q2_10073}; invoke(t4453, NM(84), SITE(2834), t4454, uint32_t(5)); }); });
(void)({ const Value t4455 = P16_10064; ({ const Value t4456[] = {t_10071, Value((w_10065 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_10065 * 0.9) / num(lengthOf(t_10071, SITE(2835)))) * 1.9))), (less(get(L3_10068, NM(230), SITE(2836)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4455, NM(39), SITE(2837), t4456, uint32_t(5)); }); });
(void)({ const Value t4457 = P16_10064; ({ const Value t4458[] = {Value((w_10065 / 2.0)), Value(1.6), Value((w_10065 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__10072))}; invoke(t4457, NM(294), SITE(2838), t4458, uint32_t(5)); }); });
return undefined;
}
// function 20792
Value w379(const Call& c) { (void)c;   const Value L3_10213 = c.fn->held_()[0];  Value x2_10493 = c[0]; 
return Value(less(x2_10493, L3_10213, 0));
}
// follow 21299
Value f491(Value g_10946, double want_10947, Value dt_10948, double most2_10949) { Globals& G = *now_; if (missing(most2_10949)) most2_10949 = (72.0 * G.D_858); 
double A3_10950 = (most2_10949 * 7.0);
(void)({ const Value t5861 = g_10946; Value t5860 = get(t5861, NM(563), SITE(3849)); if (!truthy(t5860)) { t5860 = Value(0.0); set(t5861, NM(563), t5860, SITE(3850)); } t5860; });
{ double left_10951 = Jmin(num(dt_10948), 0.1);
for (; (left_10951 > 1e-9); ) {
{
double h4_10952 = Jmin(left_10951, (1.0 / 120.0));
(void)(left_10951 = (left_10951 - h4_10952));
double e_10953 = (want_10947 - num(get(g_10946, NM(569), SITE(3851)))); double u_10954 = (num(({ const Value t5863[] = {Value((8.0 * e_10953)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t5863, uint32_t(3)); })) * Jmin(Jmin(most2_10949, std::sqrt((A3_10950 * std::fabs(e_10953)))), (((9.0 * std::fabs(e_10953)) / Jmax(std::fabs((8.0 * e_10953)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_10953))))));
(void)({ const Value t5864 = g_10946; const Value t5866 = get(t5864, NM(563), SITE(3852)); const Value t5867 = add(t5866, ({ const Value t5868[] = {Value((u_10954 - num(get(g_10946, NM(563), SITE(3853))))), Value(((-A3_10950) * h4_10952)), Value((A3_10950 * h4_10952))}; call(G.clamp4_256, undefined, t5868, uint32_t(3)); })); set(t5864, NM(563), t5867, SITE(3854)); t5867; });
(void)({ const Value t5869 = g_10946; const Value t5871 = get(t5869, NM(569), SITE(3855)); const Value t5872 = add(t5871, Value((num(get(g_10946, NM(563), SITE(3856))) * h4_10952))); set(t5869, NM(569), t5872, SITE(3857)); t5872; });
}
} }
return undefined;
}
// opened 26006
Value f584(Value st4_11831) { Globals& G = *now_; 
const Value t7349 = listOf(({ const Value t7347 = ({ const Value t7345 = st4_11831; ({ const Value t7346[] = {TX(351)}; invoke(t7345, NM(20), SITE(4646), t7346, uint32_t(1)); }); }); ({ const Value t7348[] = {Value(function(w585, "", 1, {}, 2))}; invoke(t7347, NM(16), SITE(4647), t7348, uint32_t(1)); }); })); Value holes2_11832 = element(t7349, 0.0); Value more8_11833 = tail(t7349, 1); const Value t7354 = listOf(({ const Value t7352 = ({ const Value t7350 = holes2_11832; ({ const Value t7351[] = {TX(340)}; invoke(t7350, NM(20), SITE(4648), t7351, uint32_t(1)); }); }); ({ const Value t7353[] = {Value(function(w586, "", 1, {}, 2))}; invoke(t7352, NM(16), SITE(4649), t7353, uint32_t(1)); }); })); Value head6_11834 = element(t7354, 0.0); Value L3_11835 = tail(t7354, 1); const Value t7359 = listOf(({ const Value t7357 = ({ const Value t7355 = head6_11834; ({ const Value t7356[] = {regex(TX(341), "")}; invoke(t7355, NM(20), SITE(4650), t7356, uint32_t(1)); }); }); ({ const Value t7358[] = {global(NM(601), SITE(4651))}; invoke(t7357, NM(16), SITE(4652), t7358, uint32_t(1)); }); })); Value n3_11836 = element(t7359, 0.0); Value t7360 = element(t7359, 1.0); if (t7360.undef()) t7360 = Value(0.0); Value turn6_11837 = t7360; Value p_11838 = construct(global(NM(402), SITE(4653)), nullptr, uint32_t(0)); Value q2_11839 = construct(global(NM(402), SITE(4654)), nullptr, uint32_t(0)); Value plate6_11840 = construct(global(NM(402), SITE(4655)), nullptr, uint32_t(0)); Value star3_11841 = Value(object());
for (Walk t7361(more8_11833); t7361.next();) { Value t_11844 = t7361.now();
{
const Value t7364 = listOf(({ const Value t7362 = t_11844; ({ const Value t7363[] = {regex(TX(341), "")}; invoke(t7362, NM(20), SITE(4656), t7363, uint32_t(1)); }); })); Value k_11845 = element(t7364, 0.0); Value v_11846 = tail(t7364, 1);
(void)({ const Value t7369 = (equal(k_11845, TX(122)) ? ({ const Value t7365 = v_11846; ({ const Value t7366[] = {TX(249)}; invoke(t7365, NM(17), SITE(4657), t7366, uint32_t(1)); }); }) : ({ const Value t7367 = v_11846; ({ const Value t7368[] = {Value(function(w587, "", 1, {}, 2))}; invoke(t7367, NM(16), SITE(4658), t7368, uint32_t(1)); }); })); put(star3_11841, k_11845, t7369); t7369; });
}
}
(void)({ const Value t7370 = plate6_11840; ({ const Value t7371[] = {Value(1.0), Value(0.0)}; invoke(t7370, NM(193), SITE(4659), t7371, uint32_t(2)); }); });
(void)({ const Value t7372 = plate6_11840; ({ const Value t7373[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t7372, NM(202), SITE(4660), t7373, uint32_t(5)); }); });
(void)({ const Value t7374 = plate6_11840; invoke(t7374, NM(191), SITE(4661), nullptr, uint32_t(0)); });
{ double i_11848 = 0.0;
for (; less(Value(i_11848), n3_11836, 0); (i_11848 = (i_11848 + 1.0))) {
{
double t_11849 = ({ double t7377 = (({ double t7376 = (-i_11848); (t7376 * G.TAU12_961); }) / num(n3_11836)); (t7377 + ((num(turn6_11837) * G.TAU12_961) / 360.0)); }); double c2_11850 = (std::cos(t_11849) / 100.0); double d_11851 = (std::sin(t_11849) / 100.0);
for (Walk t7378(listed({p_11838, plate6_11840})); t7378.next();) { Value o_11855 = t7378.now();
for (Walk t7379(L3_11835); t7379.next();) { Value l_11856 = t7379.now();
(void)({ Value t7380 = made(SHAPE(96), {Value(function(w589, "moveTo", 2, {o_11855, Value(c2_11850), Value(d_11851)}, 2)), Value(function(w590, "lineTo", 2, {o_11855, Value(c2_11850), Value(d_11851)}, 2)), Value(function(w591, "bezierCurveTo", 6, {o_11855, Value(c2_11850), Value(d_11851)}, 2)), Value(function(w592, "closePath", 0, {o_11855}, 2)), Value(function(w593, "arc", 6, {o_11855, Value(t_11849), Value(c2_11850), Value(d_11851)}, 2))}); f564(t7380, l_11856, Value(array()), undefined); });
}
}
(void)({ const Value t7381 = q2_11839; ({ Arr* t7382 = array(1); spread(t7382, f588(Value(0.0), Value(15.0), c2_11850, d_11851)); const Value t7382r = invoke(t7381, NM(193), SITE(4662), t7382->a, uint32_t(t7382->n)); keep(t7382); t7382r; }); });
(void)({ const Value t7383 = q2_11839; ({ Arr* t7384 = array(1); spread(t7384, f588(Value(0.0), Value(95.0), c2_11850, d_11851)); const Value t7384r = invoke(t7383, NM(192), SITE(4663), t7384->a, uint32_t(t7384->n)); keep(t7384); t7384r; }); });
}
} }
if (truthy(get(star3_11841, NM(626), SITE(4664)))) {
{
Value P16_11873 = ({ const Value t7387 = ({ const Value t7385 = get(star3_11841, NM(626), SITE(4665)); ({ const Value t7386[] = {regex(TX(352), "g")}; invoke(t7385, NM(602), SITE(4666), t7386, uint32_t(1)); }); }); ({ const Value t7388[] = {Value(function(w594, "", 1, {}, 2))}; invoke(t7387, NM(16), SITE(4667), t7388, uint32_t(1)); }); }); Value M7_11874 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t7389 = construct(global(NM(402), SITE(4668)), nullptr, uint32_t(0)); set(star3_11841, NM(627), t7389, SITE(4669)); t7389; });
(void)({ const Value t7390 = construct(global(NM(402), SITE(4670)), nullptr, uint32_t(0)); set(star3_11841, NM(628), t7390, SITE(4671)); t7390; });
{ double i_11876 = 0.0;
for (; less(Value(i_11876), n3_11836, 0); (i_11876 = (i_11876 + 1.0))) {
for (Walk t7392(listed({Value((-1.0)), Value(1.0)})); t7392.next();) { Value g_11877 = t7392.now();
{
double t_11878 = ({ double t7394 = (({ double t7393 = (-i_11876); (t7393 * G.TAU12_961); }) / num(n3_11836)); (t7394 + ((num(turn6_11837) * G.TAU12_961) / 360.0)); }); double c2_11879 = (std::cos(t_11878) / 100.0); double d_11880 = (std::sin(t_11878) / 100.0); Value f3_11881 = Value(function(w595, "f3", 1, {g_11877, Value(c2_11879), Value(d_11880)}, 2));
(void)({ const Value t7395 = P16_11873; ({ const Value t7396[] = {Value(function(w596, "", 2, {star3_11841, f3_11881}, 2))}; invoke(t7395, NM(21), SITE(4672), t7396, uint32_t(1)); }); });
(void)({ const Value t7397 = get(star3_11841, NM(627), SITE(4673)); invoke(t7397, NM(191), SITE(4674), nullptr, uint32_t(0)); });
(void)({ const Value t7399 = star3_11841; Value t7398 = get(t7399, NM(629), SITE(4675)); if (!truthy(t7398)) { t7398 = construct(global(NM(402), SITE(4677)), nullptr, uint32_t(0)); set(t7399, NM(629), t7398, SITE(4676)); } t7398; });
(void)({ const Value t7400 = get(star3_11841, NM(629), SITE(4678)); ({ Arr* t7401 = array(1); spread(t7401, ({ const Value t7402[] = {element(P16_11873, 1.0)}; call(f3_11881, undefined, t7402, uint32_t(1)); })); const Value t7401r = invoke(t7400, NM(193), SITE(4679), t7401->a, uint32_t(t7401->n)); keep(t7401); t7401r; }); });
(void)({ const Value t7403 = get(star3_11841, NM(629), SITE(4680)); ({ Arr* t7404 = array(1); spread(t7404, ({ const Value t7405[] = {element(P16_11873, 2.0)}; call(f3_11881, undefined, t7405, uint32_t(1)); })); const Value t7404r = invoke(t7403, NM(192), SITE(4681), t7404->a, uint32_t(t7404->n)); keep(t7404); t7404r; }); });
(void)({ const Value t7406 = get(star3_11841, NM(629), SITE(4682)); ({ Arr* t7407 = array(1); spread(t7407, ({ const Value t7408[] = {element(P16_11873, 3.0)}; call(f3_11881, undefined, t7408, uint32_t(1)); })); const Value t7407r = invoke(t7406, NM(192), SITE(4683), t7407->a, uint32_t(t7407->n)); keep(t7407); t7407r; }); });
(void)({ const Value t7409 = get(star3_11841, NM(629), SITE(4684)); ({ Arr* t7410 = array(1); spread(t7410, ({ const Value t7411[] = {element(P16_11873, 0.0)}; call(f3_11881, undefined, t7411, uint32_t(1)); })); const Value t7410r = invoke(t7409, NM(192), SITE(4685), t7410->a, uint32_t(t7410->n)); keep(t7410); t7410r; }); });
(void)({ const Value t7412 = get(star3_11841, NM(628), SITE(4686)); ({ Arr* t7413 = array(1); spread(t7413, ({ const Value t7414[] = {element(M7_11874, 0.0)}; call(f3_11881, undefined, t7414, uint32_t(1)); })); const Value t7413r = invoke(t7412, NM(193), SITE(4687), t7413->a, uint32_t(t7413->n)); keep(t7413); t7413r; }); });
{ double k_11886 = 1.0;
for (; ({ double t7416 = k_11886; (t7416 < (num(lengthOf(M7_11874, SITE(4688))) - 1.0)); }); (k_11886 = (k_11886 + 1.0))) {
(void)({ const Value t7417 = get(star3_11841, NM(628), SITE(4689)); ({ Arr* t7418 = array(2); spread(t7418, ({ const Value t7419[] = {element(M7_11874, k_11886)}; call(f3_11881, undefined, t7419, uint32_t(1)); })); spread(t7418, ({ const Value t7420[] = {listed({Value((num(({ Value t7421 = element(element(M7_11874, k_11886), 0.0); add(t7421, element(element(M7_11874, (k_11886 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7422 = element(element(M7_11874, k_11886), 1.0); add(t7422, element(element(M7_11874, (k_11886 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_11881, undefined, t7420, uint32_t(1)); })); const Value t7418r = invoke(t7417, NM(248), SITE(4690), t7418->a, uint32_t(t7418->n)); keep(t7418); t7418r; }); });
} }
}
}
} }
}
}
return ({ const Value t7423 = global(NM(51), SITE(4691)); ({ const Value t7424[] = {listed({p_11838, q2_11839, Value(1.0), plate6_11840}), made(SHAPE(97), {star3_11841})}; invoke(t7423, NM(459), SITE(4692), t7424, uint32_t(2)); }); });
}
// function 26556
Value w644(const Call& c) { (void)c;     Value h4_12180 = c[0]; 
return ({ const Value t8254[] = {h4_12180, Value(16.0)}; call(global(NM(691), SITE(5356)), undefined, t8254, uint32_t(2)); });
}
// laced 26845
Value f658(Value sp_12248, Value m3_12249, double l_12250, Value blur3_12251, Value ctx_12044, Value tone3_12062, Value base10_12072, Value o_12049, Value roll4_12071, Value dir_12053) { Globals& G = *now_; 
double q2_12252 = (num(get(sp_12248, NM(632), SITE(5599))) - 0.03);
(void)({ const Value t8524 = base10_12072; set(ctx_12044, NM(30), t8524, SITE(5600)); t8524; });
(void)f659(0.0, 1.0, ({ const Value t8525[] = {TX(487)}; call(tone3_12062, undefined, t8525, uint32_t(1)); }), ctx_12044);
(void)f659(0.0, 0.5, ({ const Value t8526[] = {TX(488)}; call(tone3_12062, undefined, t8526, uint32_t(1)); }), ctx_12044);
if (less(blur3_12251, Value(1.0), 0)) {
for (Walk t8527(listed({listed({Value(0.034), TX(489), Value(0.7)}), listed({Value(0.021), ({ const Value t8529[] = {m3_12249, TX(453), Value(0.3)}; call(G.mix4_994, undefined, t8529, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t8530[] = {m3_12249, TX(400), Value(0.5)}; call(G.mix4_994, undefined, t8530, uint32_t(3)); }), Value(1.0)})})); t8527.next();) { const Value t8528 = listOf(t8527.now()); Value w_12264 = element(t8528, 0.0); Value h4_12265 = element(t8528, 1.0); Value v_12266 = element(t8528, 2.0);
{
(void)({ const double t8531 = Jmax(num(w_12264), (less(w_12264, Value(0.03), 1) ? 0.0 : (0.5 * l_12250))); set(ctx_12044, NM(189), Value(t8531), SITE(5601)); t8531; });
(void)({ const Value t8533 = ({ const Value t8532[] = {h4_12265}; call(tone3_12062, undefined, t8532, uint32_t(1)); }); set(ctx_12044, NM(185), t8533, SITE(5602)); t8533; });
(void)({ const double t8535 = ({ double t8534 = (num(base10_12072) * num(v_12266)); (t8534 * (1.0 - (0.85 * num(blur3_12251)))); }); set(ctx_12044, NM(30), Value(t8535), SITE(5603)); t8535; });
(void)({ const Value t8536 = ctx_12044; ({ const Value t8537[] = {element(sp_12248, 0.0)}; invoke(t8536, NM(190), SITE(5604), t8537, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_12251)) {
{
(void)({ const double t8538 = ((num(base10_12072) * 0.34) * num(blur3_12251)); set(ctx_12044, NM(30), Value(t8538), SITE(5605)); t8538; });
(void)f659(0.16, q2_12252, ({ const Value t8539[] = {m3_12249}; call(tone3_12062, undefined, t8539, uint32_t(1)); }), ctx_12044);
}
}
(void)({ const Value t8540 = base10_12072; set(ctx_12044, NM(30), t8540, SITE(5606)); t8540; });
(void)f659(q2_12252, 1.0, f660(q2_12252, 1.0, listed({listed({Value(0.0), ({ const Value t8541[] = {m3_12249, TX(453), Value(0.6)}; call(G.mix4_994, undefined, t8541, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t8542[] = {m3_12249, TX(453), Value(0.25)}; call(G.mix4_994, undefined, t8542, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t8543[] = {m3_12249, TX(400), Value(0.12)}; call(G.mix4_994, undefined, t8543, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t8544[] = {m3_12249, TX(453), Value(0.34)}; call(G.mix4_994, undefined, t8544, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t8545[] = {m3_12249, TX(400), Value(0.6)}; call(G.mix4_994, undefined, t8545, uint32_t(3)); })}), listed({Value(0.9), m3_12249}), listed({Value(1.0), ({ const Value t8546[] = {m3_12249, TX(453), Value(0.55)}; call(G.mix4_994, undefined, t8546, uint32_t(3)); })})}), ctx_12044, tone3_12062), ctx_12044);
if (truthy(({ const Value t8547 = get(o_12049, NM(589), SITE(5607)); !truthy(t8547) ? t8547 : get(ctx_12044, NM(706), SITE(5608)); }))) {
(void)f659(q2_12252, 1.0, f657((num(roll4_12071) * num(dir_12053)), 0.7, ctx_12044), ctx_12044);
}
(void)f659(0.0, 0.17, f660(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t8548[] = {m3_12249, TX(400), Value(0.4)}; call(G.mix4_994, undefined, t8548, uint32_t(3)); })}), listed({Value(0.6), m3_12249}), listed({Value(1.0), ({ const Value t8549[] = {m3_12249, TX(453), Value(0.55)}; call(G.mix4_994, undefined, t8549, uint32_t(3)); })})}), ctx_12044, tone3_12062), ctx_12044);
(void)({ const Value t8550 = ctx_12044; invoke(t8550, NM(186), SITE(5609), nullptr, uint32_t(0)); });
for (Walk t8551(listed({Value(1.0), Value((-1.0))})); t8551.next();) { Value s2_12267 = t8551.now();
{
(void)({ const Value t8552 = ctx_12044; ({ const Value t8553[] = {Value(0.0), Value((0.085 * num(s2_12267)))}; invoke(t8552, NM(193), SITE(5610), t8553, uint32_t(2)); }); });
(void)({ const Value t8554 = ctx_12044; ({ const Value t8555[] = {Value((0.2 * num(s2_12267))), Value((0.1 * num(s2_12267))), Value((0.33 * num(s2_12267))), Value((0.055 * num(s2_12267)))}; invoke(t8554, NM(248), SITE(5611), t8555, uint32_t(4)); }); });
(void)({ const Value t8556 = ctx_12044; ({ const Value t8557[] = {Value((0.36 * num(s2_12267))), Value(0.0), Value((0.3 * num(s2_12267))), Value(((-0.03) * num(s2_12267)))}; invoke(t8556, NM(248), SITE(5612), t8557, uint32_t(4)); }); });
(void)({ const Value t8558 = ctx_12044; ({ const Value t8559[] = {Value((0.16 * num(s2_12267))), Value(((-0.02) * num(s2_12267))), Value(0.0), Value(((-0.085) * num(s2_12267)))}; invoke(t8558, NM(248), SITE(5613), t8559, uint32_t(4)); }); });
}
}
(void)({ const Value t8562 = ({ const Value t8560[] = {({ const Value t8561[] = {m3_12249, TX(400), Value(0.35)}; call(G.mix4_994, undefined, t8561, uint32_t(3)); })}; call(tone3_12062, undefined, t8560, uint32_t(1)); }); set(ctx_12044, NM(27), t8562, SITE(5614)); t8562; });
(void)({ const double t8563 = (num(base10_12072) * (1.0 - (0.8 * num(blur3_12251)))); set(ctx_12044, NM(30), Value(t8563), SITE(5615)); t8563; });
(void)({ const Value t8564 = ctx_12044; invoke(t8564, NM(188), SITE(5616), nullptr, uint32_t(0)); });
(void)({ const double t8565 = (0.7 * l_12250); set(ctx_12044, NM(189), Value(t8565), SITE(5617)); t8565; });
(void)({ const Value t8566 = TX(490); set(ctx_12044, NM(185), t8566, SITE(5618)); t8566; });
(void)({ const Value t8567 = ctx_12044; invoke(t8567, NM(190), SITE(5619), nullptr, uint32_t(0)); });
(void)({ const Value t8568 = base10_12072; set(ctx_12044, NM(30), t8568, SITE(5620)); t8568; });
(void)f659(0.0, 0.08, f660(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t8569[] = {m3_12249, TX(400), Value(0.7)}; call(G.mix4_994, undefined, t8569, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t8570[] = {m3_12249, TX(453), Value(0.2)}; call(G.mix4_994, undefined, t8570, uint32_t(3)); })})}), ctx_12044, tone3_12062), ctx_12044);
return undefined;
}
// function 27591
Value w689(const Call& c) { (void)c;     Value t_12429 = c[0]; 
return ({ const Value t9346[] = {element(({ const Value t9347 = t_12429; ({ const Value t9348[] = {TX(1)}; invoke(t9347, NM(20), SITE(6161), t9348, uint32_t(1)); }); }), 1.0)}; call(global(NM(264), SITE(6160)), undefined, t9346, uint32_t(1)); });
}
// bowl 33943
Value w814(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3];   
return ({ const Value t11851[] = {listed({listed({Value((num(x_13370) - 0.08)), add(y_13371, Value(0.03))}), listed({add(x_13370, Value(0.1)), add(y_13371, Value(0.03))}), listed({add(x_13370, Value(0.06)), Value((num(y_13371) - 0.05))}), listed({Value((num(x_13370) - 0.04)), Value((num(y_13371) - 0.05))})}), ({ const Value t11852[] = {TX(705)}; call(tint4_13362, undefined, t11852, uint32_t(1)); })}; call(area5_13365, undefined, t11851, uint32_t(2)); });
}
// paper 34016
Value w834(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11936 = (num(x_13370) - 0.02); double t11937 = (num(y_13371) - 0.04); f796(Value(t11936), Value(t11937), 0.2, 0.26, ({ const Value t11935[] = {TX(724)}; call(tint4_13362, undefined, t11935, uint32_t(1)); }), undefined, area5_13365); });
}
// on13 35013
Value f923(Value f3_13719, Box* c2_13451) { 
return Value(function(w924, "", 1, {Value(reinterpret_cast<uint64_t>(c2_13451), 0), f3_13719}, 2));
}
// quad2 38148
Value f1014(Value l_14598, Value f3_14599, Value c2_14542) { 
(void)({ const Value t16561 = c2_14542; invoke(t16561, NM(186), SITE(10779), nullptr, uint32_t(0)); });
(void)({ const Value t16562 = l_14598; ({ const Value t16563[] = {Value(function(w1015, "", 2, {c2_14542}, 2))}; invoke(t16562, NM(21), SITE(10780), t16563, uint32_t(1)); }); });
(void)({ const Value t16564 = c2_14542; invoke(t16564, NM(191), SITE(10781), nullptr, uint32_t(0)); });
(void)({ const Value t16565 = f3_14599; set(c2_14542, NM(27), t16565, SITE(10782)); t16565; });
(void)({ const Value t16566 = c2_14542; invoke(t16566, NM(188), SITE(10783), nullptr, uint32_t(0)); });
return undefined;
}
// function 40521
Value w1198(const Call& c) { (void)c;   const Value S37_15450 = c.fn->held_()[0];  Value a2_15453 = c[0]; Value i_15454 = c[1]; 
return ({ const Value t18768 = a2_15453; ({ const Value t18769[] = {add(get(S37_15450, NM(7), SITE(12145)), i_15454), get(S37_15450, NM(146), SITE(12146))}; invoke(t18768, NM(1065), SITE(12147), t18769, uint32_t(2)); }); });
}
// function 40781
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15540 = c[0]; 
Value s2_15541 = ({ const Value t19310 = S37_15540; ({ const Value t19311[] = {TX(13), TX(9)}; invoke(t19310, NM(1066), SITE(12513), t19311, uint32_t(2)); }); }); Value a2_15542 = ({ const Value t19312 = S37_15540; ({ const Value t19313[] = {TX(1059), s2_15541}; invoke(t19312, NM(1067), SITE(12514), t19313, uint32_t(2)); }); }); Value b_15543 = ({ const Value t19314 = S37_15540; ({ const Value t19315[] = {TX(1352), get(a2_15542, NM(7), SITE(12515)), Value((num(get(S37_15540, NM(146), SITE(12516))) - 0.02))}; invoke(t19314, NM(688), SITE(12517), t19315, uint32_t(3)); }); }); double d_15544 = (equal(s2_15541, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t19317 = ({ const Value t19316 = TX(1353); set(a2_15542, NM(492), t19316, SITE(12518)); t19316; }); set(a2_15542, NM(151), t19317, SITE(12519)); t19317; });
(void)({ const double t19318 = 0.12; set(a2_15542, NM(668), Value(t19318), SITE(12520)); t19318; });
(void)({ const Value t19319 = S37_15540; ({ const Value t19320[] = {TX(1353), Value((-20.0)), a2_15542}; invoke(t19319, NM(1051), SITE(12521), t19320, uint32_t(3)); }); });
Value roll4_15545 = Value(function(w1245, "roll4", 1, {a2_15542, Value(d_15544), S37_15540, b_15543}, 0));
(void)(co_await Each{({ const Value t19321[] = {get(S37_15540, NM(7), SITE(12522))}; call(roll4_15545, undefined, t19321, uint32_t(1)); })});
double t_15546 = 0.0;
Value good_15547 = ({ const Value t19322 = S37_15540; ({ const Value t19323[] = {Value(0.65)}; invoke(t19322, NM(259), SITE(12523), t19323, uint32_t(1)); }); });
while ((t_15546 < 1.0)) {
{
(void)(t_15546 = ({ double t19324 = t_15546; (t19324 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t19325 = a2_15542; const Value t19327 = get(t19325, NM(7), SITE(12524)); const Value t19328 = add(t19327, Value((d_15544 * 0.035))); set(t19325, NM(7), t19328, SITE(12525)); t19328; });
(void)({ const Value t19329 = get(a2_15542, NM(7), SITE(12526)); set(b_15543, NM(7), t19329, SITE(12527)); t19329; });
(void)({ const double t19331 = (0.12 + ({ double t19330 = (2.2 * t_15546); (t19330 * (1.0 - t_15546)); })); set(a2_15542, NM(668), Value(t19331), SITE(12528)); t19331; });
(void)({ const double t19333 = Jmax(0.0, ({ double t19332 = (1.9 * t_15546); (t19332 * (1.0 - t_15546)); })); set(b_15543, NM(668), Value(t19333), SITE(12529)); t19333; });
}
}
(void)({ const double t19334 = 0.0; set(b_15543, NM(668), Value(t19334), SITE(12530)); t19334; });
(void)({ const double t19335 = 0.12; set(a2_15542, NM(668), Value(t19335), SITE(12531)); t19335; });
if (!truthy(good_15547)) {
{
(void)({ const double t19336 = 0.0; set(a2_15542, NM(668), Value(t19336), SITE(12532)); t19336; });
(void)({ const double t19337 = 0.0; set(a2_15542, NM(492), Value(t19337), SITE(12533)); t19337; });
(void)({ const Value t19338 = S37_15540; ({ const Value t19339[] = {TX(1316), Value((-14.0)), a2_15542}; invoke(t19338, NM(1051), SITE(12534), t19339, uint32_t(3)); }); });
(void)({ const Value t19340 = b_15543; const Value t19342 = get(t19340, NM(7), SITE(12535)); const Value t19343 = add(t19342, Value((d_15544 * 1.5))); set(t19340, NM(7), t19343, SITE(12536)); t19343; });
(void)(co_await Each{({ const Value t19344 = a2_15542; ({ const Value t19345[] = {TX(1354), Value(2.2)}; invoke(t19344, NM(1069), SITE(12537), t19345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19346 = a2_15542; ({ const Value t19347[] = {TX(1027), Value(2.0)}; invoke(t19346, NM(1069), SITE(12538), t19347, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19348 = a2_15542; ({ const Value t19349[] = {get(b_15543, NM(7), SITE(12539)), get(S37_15540, NM(146), SITE(12540))}; invoke(t19348, NM(1065), SITE(12541), t19349, uint32_t(2)); }); })});
(void)({ const double t19350 = 0.12; set(a2_15542, NM(668), Value(t19350), SITE(12542)); t19350; });
(void)({ const Value t19352 = ({ const Value t19351 = TX(1353); set(a2_15542, NM(492), t19351, SITE(12543)); t19351; }); set(a2_15542, NM(151), t19352, SITE(12544)); t19352; });
}
} else {
if (truthy(({ const Value t19353 = S37_15540; ({ const Value t19354[] = {Value(0.4)}; invoke(t19353, NM(259), SITE(12545), t19354, uint32_t(1)); }); }))) {
(void)({ const Value t19355 = S37_15540; ({ const Value t19356[] = {TX(1130), Value((-22.0)), a2_15542}; invoke(t19355, NM(1051), SITE(12546), t19356, uint32_t(3)); }); });
}
}
(void)({ const Value t19357 = S37_15540; ({ const Value t19358[] = {TX(1353), Value((-20.0)), a2_15542}; invoke(t19357, NM(1051), SITE(12547), t19358, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19359[] = {((d_15544 > 0.0) ? add(element(get(S37_15540, NM(353), SITE(12548)), 1.0), Value(2.0)) : Value((num(element(get(S37_15540, NM(353), SITE(12549)), 0.0)) - 2.0)))}; call(roll4_15545, undefined, t19359, uint32_t(1)); })});
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41210
Value w1319(const Call& c) { (void)c;     Value a2_15697 = c[0]; 
return ({ const Value t20244 = ({ 0.0; undefined; }); set(a2_15697, NM(58), t20244, SITE(13188)); t20244; });
}
// function 42980
Value w1533(const Call& c) { (void)c;     Value a2_16195 = c[0]; 
return ({ const Value t23953 = a2_16195; invoke(t23953, NM(585), SITE(15646), nullptr, uint32_t(0)); });
}
// function 43220
static Sleeper g1563(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16279 = c[0]; 
Value a2_16280 = ({ const Value t24476 = S37_16279; ({ const Value t24477[] = {({ const Value t24478 = S37_16279; ({ const Value t24479[] = {TX(1013), TX(40)}; invoke(t24478, NM(1066), SITE(15993), t24479, uint32_t(2)); }); }), TX(13)}; invoke(t24476, NM(1067), SITE(15994), t24477, uint32_t(2)); }); }); Value b_16281 = ({ const Value t24480 = S37_16279; ({ const Value t24481[] = {TX(1149), get(S37_16279, NM(7), SITE(15995)), get(S37_16279, NM(146), SITE(15996)), made(SHAPE(245), {Value(1.1)})}; invoke(t24480, NM(688), SITE(15997), t24481, uint32_t(4)); }); });
(void)({ const bool t24482 = true; set(b_16281, NM(1096), Value(t24482), SITE(15998)); t24482; });
(void)({ const double t24483 = 0.8; set(a2_16280, NM(172), Value(t24483), SITE(15999)); t24483; });
(void)(co_await Each{({ const Value t24484 = a2_16280; ({ const Value t24485[] = {Value((num(get(S37_16279, NM(7), SITE(16000))) - 0.8)), get(S37_16279, NM(146), SITE(16001))}; invoke(t24484, NM(1065), SITE(16002), t24485, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24486 = a2_16280; ({ const Value t24487[] = {TX(230), Value(2.0)}; invoke(t24486, NM(1069), SITE(16003), t24487, uint32_t(2)); }); })});
(void)({ const bool t24488 = false; set(b_16281, NM(1096), Value(t24488), SITE(16004)); t24488; });
(void)({ const Value t24489 = S37_16279; ({ const Value t24490[] = {TX(1332), Value((-20.0)), b_16281}; invoke(t24489, NM(1051), SITE(16005), t24490, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24491 = a2_16280; ({ const Value t24492[] = {TX(695), Value(3.0)}; invoke(t24491, NM(1069), SITE(16006), t24492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24493 = a2_16280; ({ const Value t24494[] = {get(S37_16279, NM(7), SITE(16007)), get(S37_16279, NM(146), SITE(16008))}; invoke(t24493, NM(1065), SITE(16009), t24494, uint32_t(2)); }); })});
(void)({ const double t24496 = ({ const double t24495 = 1.0; set(a2_16280, NM(103), Value(t24495), SITE(16010)); t24495; }); set(a2_16280, NM(110), Value(t24496), SITE(16011)); t24496; });
(void)(co_await Each{({ const Value t24497 = a2_16280; ({ const Value t24498[] = {TX(972), ({ const Value t24499 = S37_16279; ({ const Value t24500[] = {Value(16.0), Value(28.0)}; invoke(t24499, NM(153), SITE(16012), t24500, uint32_t(2)); }); }), made(SHAPE(306), {Value(1.0)})}; invoke(t24497, NM(1069), SITE(16013), t24498, uint32_t(3)); }); })});
(void)({ const Value t24501 = a2_16280; ({ const Value t24502[] = {TX(1554), Value((-20.0))}; invoke(t24501, NM(1111), SITE(16014), t24502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24503 = a2_16280; ({ const Value t24504[] = {TX(972), Value(8.0)}; invoke(t24503, NM(1069), SITE(16015), t24504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24505 = a2_16280; ({ const Value t24506[] = {TX(1048), Value(1.4)}; invoke(t24505, NM(1069), SITE(16016), t24506, uint32_t(2)); }); })});
(void)({ const bool t24507 = true; set(b_16281, NM(1073), Value(t24507), SITE(16017)); t24507; });
(void)(co_await Each{({ const Value t24508 = a2_16280; ({ const Value t24509[] = {Value((-1.0))}; invoke(t24508, NM(585), SITE(16018), t24509, uint32_t(1)); }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 43860
static Sleeper g1631(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16491 = c[0]; Value a2_16492 = c[1]; Value x_16493 = c[2]; 
Value b_16494 = ({ const Value t25851 = S37_16491; ({ const Value t25852[] = {TX(1630), get(a2_16492, NM(7), SITE(16869)), Value((num(get(S37_16491, NM(146), SITE(16870))) - 0.05)), made(SHAPE(318), {Value(true)})}; invoke(t25851, NM(688), SITE(16871), t25852, uint32_t(4)); }); }); Value q2_16495 = ({ const Value t25853[] = {S37_16491, a2_16492, b_16494}; call(G.wheel2_1518, undefined, t25853, uint32_t(3)); });
(void)({ const double t25854 = 1.0; set(a2_16492, NM(677), Value(t25854), SITE(16872)); t25854; });
(void)({ const Value t25855 = TX(1269); set(a2_16492, NM(151), t25855, SITE(16873)); t25855; });
(void)(co_await Each{({ const Value t25856 = a2_16492; ({ const Value t25857[] = {add(x_16493, Value((less(x_16493, get(a2_16492, NM(7), SITE(16874)), 0) ? 0.5 : (-0.5)))), get(S37_16491, NM(146), SITE(16875)), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25856, NM(1065), SITE(16876), t25857, uint32_t(3)); }); })});
(void)({ const bool t25858 = false; set(q2_16495, NM(81), Value(t25858), SITE(16877)); t25858; });
(void)({ const double t25859 = 0.0; set(b_16494, NM(1115), Value(t25859), SITE(16878)); t25859; });
(void)({ const double t25860 = 0.0; set(a2_16492, NM(677), Value(t25860), SITE(16879)); t25860; });
(void)({ const Value t25861 = TX(88); set(a2_16492, NM(151), t25861, SITE(16880)); t25861; });
co_return b_16494;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45391
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16673 = c[0]; 
Value v_16674 = ({ const Value t26902 = S37_16673; ({ const Value t26903[] = {({ Obj* t26904 = object(4); copyInto(t26904, ({ const Value t26905 = S37_16673; ({ const Value t26906[] = {TX(1013)}; invoke(t26905, NM(700), SITE(17568), t26906, uint32_t(1)); }); })); t26904->put(NM(113), Value(0.0)); t26904->put(NM(171), Value(0.0)); t26904->put(NM(172), Value(0.0)); Value{t26904}; }), TX(9)}; invoke(t26902, NM(1067), SITE(17569), t26903, uint32_t(2)); }); });
(void)({ const double t26907 = 0.82; set(v_16674, NM(87), Value(t26907), SITE(17570)); t26907; });
(void)({ const double t26908 = 1.0; set(v_16674, NM(1114), Value(t26908), SITE(17571)); t26908; });
(void)(co_await Each{({ const Value t26909 = v_16674; ({ const Value t26910[] = {add(get(S37_16673, NM(7), SITE(17572)), Value(1.6)), get(S37_16673, NM(146), SITE(17573)), made(SHAPE(229), {Value(0.5)})}; invoke(t26909, NM(1065), SITE(17574), t26910, uint32_t(3)); }); })});
(void)({ const double t26911 = (-1.0); set(v_16674, NM(152), Value(t26911), SITE(17575)); t26911; });
Value a2_16675 = ({ const Value t26912 = S37_16673; ({ const Value t26913[] = {TX(1020), TX(13), Value(14.1)}; invoke(t26912, NM(1067), SITE(17576), t26913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26914 = S37_16673; ({ const Value t26915[] = {({ const Value t26916 = v_16674; ({ const Value t26917[] = {TX(88), Value(9.0)}; invoke(t26916, NM(1069), SITE(17577), t26917, uint32_t(2)); }); }), ({ const Value t26918 = a2_16675; ({ const Value t26919[] = {Value((num(get(S37_16673, NM(7), SITE(17578))) - 3.0)), Value(14.1), G.slow3_1524}; invoke(t26918, NM(1065), SITE(17579), t26919, uint32_t(3)); }); })}; invoke(t26914, NM(305), SITE(17580), t26915, uint32_t(2)); }); })});
(void)({ const double t26920 = 1.0; set(a2_16675, NM(152), Value(t26920), SITE(17581)); t26920; });
(void)(co_await Each{({ const Value t26921 = a2_16675; ({ const Value t26922[] = {TX(1276), Value(1.6)}; invoke(t26921, NM(1069), SITE(17582), t26922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26923 = S37_16673; ({ const Value t26924[] = {({ const Value t26925 = v_16674; ({ const Value t26926[] = {TX(378), Value(2.6)}; invoke(t26925, NM(1069), SITE(17583), t26926, uint32_t(2)); }); }), ({ const Value t26927 = a2_16675; ({ const Value t26928[] = {TX(87), Value(3.0)}; invoke(t26927, NM(1069), SITE(17584), t26928, uint32_t(2)); }); })}; invoke(t26923, NM(305), SITE(17585), t26924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26929 = a2_16675; ({ const Value t26930[] = {TX(1308), Value(2.4)}; invoke(t26929, NM(1069), SITE(17586), t26930, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26931 = v_16674; ({ const Value t26932[] = {TX(1258), Value(2.2)}; invoke(t26931, NM(1069), SITE(17587), t26932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26933 = a2_16675; ({ const Value t26934[] = {TX(1077), Value(4.0), made(SHAPE(235), {Value((-1.0)), TX(86)})}; invoke(t26933, NM(1069), SITE(17588), t26934, uint32_t(3)); }); })});
(void)({ const double t26935 = 1.0; set(v_16674, NM(152), Value(t26935), SITE(17589)); t26935; });
(void)(co_await Each{({ const Value t26936 = v_16674; ({ const Value t26937[] = {add(element(get(S37_16673, NM(353), SITE(17590)), 1.0), Value(3.0)), get(S37_16673, NM(146), SITE(17591)), made(SHAPE(229), {Value(0.9)})}; invoke(t26936, NM(1065), SITE(17592), t26937, uint32_t(3)); }); })});
(void)({ const bool t26938 = true; set(v_16674, NM(1073), Value(t26938), SITE(17593)); t26938; });
(void)(co_await Each{({ const Value t26939 = a2_16675; ({ const Value t26940[] = {TX(1023), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26939, NM(1069), SITE(17594), t26940, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26941 = a2_16675; ({ const Value t26942[] = {TX(1337), Value(2.4)}; invoke(t26941, NM(1069), SITE(17595), t26942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26943 = a2_16675; ({ const Value t26944[] = {TX(1131), Value(2.0)}; invoke(t26943, NM(1069), SITE(17596), t26944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26945 = a2_16675; ({ const Value t26946[] = {Value((-1.0)), G.slow3_1524}; invoke(t26945, NM(585), SITE(17597), t26946, uint32_t(2)); }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45418
Value w1685(const Call& c) { (void)c;   const Value S37_16676 = c.fn->held_()[0]; const Value p_16682 = c.fn->held_()[1];  Value a2_16683 = c[0]; Value i_16684 = c[1]; 
return ({ const Value t26970 = Value(function(w1686, "", 0, {S37_16676, i_16684, a2_16683, p_16682}, 0)); call(t26970, undefined, nullptr, uint32_t(0)); });
}
// function 45507
Value w1695(const Call& c) { (void)c;     Value a2_16716 = c[0]; 
return Value(({ const double t27196 = 1.0; set(a2_16716, NM(152), Value(t27196), SITE(17772)); t27196; }));
}
// function 45533
Value w1703(const Call& c) { (void)c;     Value a2_16729 = c[0]; Value i_16730 = c[1]; 
return ({ const Value t27249 = a2_16729; ({ const Value t27250[] = {(truthy(double(i32(num(i_16730)) & i32(1.0))) ? TX(963) : TX(87)), Value(7.0), made(SHAPE(140), {(truthy(double(i32(num(i_16730)) & i32(1.0))) ? TX(967) : ({ 0.0; undefined; }))})}; invoke(t27249, NM(1069), SITE(17804), t27250, uint32_t(3)); }); });
}
// hit3 45765
Value f1738(Value X_16860, Value Z6_16861, Value L3_16848, Value a2_16849, Value sit2_16852, Value w_16853, Value d_16854) { Globals& G = *now_; 
Value h4_16862 = ({ const Value t27588[] = {L3_16848, a2_16849, X_16860, Z6_16861, made(SHAPE(326), {Value(true)})}; call(G.touch_6669, undefined, t27588, uint32_t(5)); });
return (truthy(h4_16862) ? (truthy(({ const Value t27589 = sit2_16852; !truthy(t27589) ? t27589 : Value((equal(get(h4_16862, NM(65), SITE(18040)), TX(1677)) || equal(get(h4_16862, NM(65), SITE(18041)), TX(1002)))); })) ? null : h4_16862) : (truthy(({ const Value t27590[] = {L3_16848, X_16860, Z6_16861, Value((num(w_16853) * 0.8)), Value((num(d_16854) * 0.5))}; call(G.deepIn_1545, undefined, t27590, uint32_t(5)); })) ? made(SHAPE(54), {TX(1683)}) : null));
}
// board2 48832
Value f1778(Value K_17139, double X_17140, Value g_17141) { Globals& G = *now_; 
const Value t28410 = K_17139; needObject(t28410); Value c2_17142 = get(t28410, NM(167), SITE(18876)); Value css12_17143 = get(t28410, NM(268), SITE(18877)); Value mixc17_17144 = get(t28410, NM(269), SITE(18878)); Value L3_17145 = get(t28410, NM(198), SITE(18879)); Value f3_17146 = get(t28410, NM(208), SITE(18880)); Value dz_17147 = get(t28410, NM(319), SITE(18881)); Value WHITE34_17148 = get(t28410, NM(1165), SITE(18882)); Value BLACK22_17149 = get(t28410, NM(1166), SITE(18883)); Value land2_17150 = get(t28410, NM(79), SITE(18884)); Value world_17151 = get(t28410, NM(157), SITE(18885)); double z_17152 = 36.9; double m3_17153 = (num(f3_17146) / num(add(Value(z_17152), dz_17147))); Value x_17154 = ({ const Value t28411 = K_17139; ({ const Value t28412[] = {Value(X_17140), Value(z_17152)}; invoke(t28411, NM(328), SITE(18886), t28412, uint32_t(2)); }); }); Value y_17155 = ({ const Value t28413 = K_17139; ({ const Value t28414[] = {({ const Value t28415 = world_17151; ({ const Value t28416[] = {Value(X_17140)}; invoke(t28415, NM(42), SITE(18887), t28416, uint32_t(1)); }); }), Value(z_17152)}; invoke(t28413, NM(329), SITE(18888), t28414, uint32_t(2)); }); }); double up6_17156 = (2.5 * m3_17153); double R5_17157 = 12.5; double lit7_17158 = (0.5 + (0.5 * (1.0 - num(get(L3_17145, NM(357), SITE(18889)))))); bool usa_17159 = equal(({ Value t28418; t28418 = ({ const Value t28419 = get(get(world_17151, NM(79), SITE(18890)), NM(751), SITE(18891)); if (t28419.none()) goto L28417; get(t28419, NM(752), SITE(18892)); }); L28417: t28418; }), TX(1693));
if ((less(x_17154, Value((num(get(get(K_17139, NM(84), SITE(18893)), NM(7), SITE(18894))) - 30.0)), 0) || less(x_17154, add(get(K_17139, NM(332), SITE(18895)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_17150; undefined; });
(void)({ const Value t28421 = ({ const Value t28420[] = {get(L3_17145, NM(49), SITE(18896)), Value(0.9)}; call(css12_17143, undefined, t28420, uint32_t(2)); }); set(c2_17142, NM(185), t28421, SITE(18897)); t28421; });
(void)({ const double t28422 = 1.2; set(c2_17142, NM(189), Value(t28422), SITE(18898)); t28422; });
(void)({ const Value t28423 = c2_17142; invoke(t28423, NM(186), SITE(18899), nullptr, uint32_t(0)); });
(void)({ const Value t28424 = c2_17142; ({ const Value t28425[] = {x_17154, y_17155}; invoke(t28424, NM(193), SITE(18900), t28425, uint32_t(2)); }); });
(void)({ const Value t28426 = c2_17142; ({ const Value t28427[] = {x_17154, Value(((num(y_17155) - up6_17156) + (R5_17157 * 0.6)))}; invoke(t28426, NM(192), SITE(18901), t28427, uint32_t(2)); }); });
(void)({ const Value t28428 = c2_17142; invoke(t28428, NM(190), SITE(18902), nullptr, uint32_t(0)); });
(void)({ const Value t28429 = c2_17142; invoke(t28429, NM(186), SITE(18903), nullptr, uint32_t(0)); });
if (usa_17159) {
{
(void)({ const Value t28430 = c2_17142; ({ const Value t28431[] = {x_17154, Value(((num(y_17155) - up6_17156) - R5_17157))}; invoke(t28430, NM(193), SITE(18904), t28431, uint32_t(2)); }); });
(void)({ const Value t28432 = c2_17142; ({ const Value t28433[] = {add(x_17154, Value(R5_17157)), Value((num(y_17155) - up6_17156))}; invoke(t28432, NM(192), SITE(18905), t28433, uint32_t(2)); }); });
(void)({ const Value t28434 = c2_17142; ({ const Value t28435[] = {x_17154, Value(((num(y_17155) - up6_17156) + R5_17157))}; invoke(t28434, NM(192), SITE(18906), t28435, uint32_t(2)); }); });
(void)({ const Value t28436 = c2_17142; ({ const Value t28437[] = {Value((num(x_17154) - R5_17157)), Value((num(y_17155) - up6_17156))}; invoke(t28436, NM(192), SITE(18907), t28437, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28438 = c2_17142; ({ const Value t28439[] = {x_17154, Value(((num(y_17155) - up6_17156) - (R5_17157 * 1.05)))}; invoke(t28438, NM(193), SITE(18908), t28439, uint32_t(2)); }); });
(void)({ const Value t28440 = c2_17142; ({ const Value t28441[] = {add(x_17154, Value((R5_17157 * 1.1))), Value(((num(y_17155) - up6_17156) + (R5_17157 * 0.8)))}; invoke(t28440, NM(192), SITE(18909), t28441, uint32_t(2)); }); });
(void)({ const Value t28442 = c2_17142; ({ const Value t28443[] = {Value((num(x_17154) - (R5_17157 * 1.1))), Value(((num(y_17155) - up6_17156) + (R5_17157 * 0.8)))}; invoke(t28442, NM(192), SITE(18910), t28443, uint32_t(2)); }); });
}
}
(void)({ const Value t28444 = c2_17142; invoke(t28444, NM(191), SITE(18911), nullptr, uint32_t(0)); });
(void)({ const Value t28447 = ({ const Value t28445[] = {({ const Value t28446[] = {get(L3_17145, NM(79), SITE(18912)), (usa_17159 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE34_17148), Value((0.85 * lit7_17158))}; call(mixc17_17144, undefined, t28446, uint32_t(3)); })}; call(css12_17143, undefined, t28445, uint32_t(1)); }); set(c2_17142, NM(27), t28447, SITE(18913)); t28447; });
(void)({ const Value t28448 = c2_17142; invoke(t28448, NM(188), SITE(18914), nullptr, uint32_t(0)); });
(void)({ const Value t28449 = TX(109); set(c2_17142, NM(183), t28449, SITE(18915)); t28449; });
(void)({ const Value t28452 = (usa_17159 ? TX(686) : ({ const Value t28450[] = {({ const Value t28451[] = {get(L3_17145, NM(79), SITE(18916)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit7_17158)}; call(mixc17_17144, undefined, t28451, uint32_t(3)); })}; call(css12_17143, undefined, t28450, uint32_t(1)); })); set(c2_17142, NM(185), t28452, SITE(18917)); t28452; });
(void)({ const double t28453 = (usa_17159 ? 1.2 : 2.4); set(c2_17142, NM(189), Value(t28453), SITE(18918)); t28453; });
(void)({ const Value t28454 = c2_17142; invoke(t28454, NM(190), SITE(18919), nullptr, uint32_t(0)); });
Value B13_17160 = ({ const Value t28459 = ({ Value t28456; t28456 = ({ const Value t28457 = get(get(get(K_17139, NM(157), SITE(18920)), NM(79), SITE(18921)), NM(1158), SITE(18922)); if (t28457.none()) goto L28455; element(t28457, get(g_17141, NM(87), SITE(18923))); }); L28455: t28456; }); truthy(t28459) ? t28459 : ({ Value t28458 = G.BEASTS_1317; element(t28458, get(g_17141, NM(87), SITE(18924))); }); });
if (!truthy(B13_17160)) {
return undefined;
}
Value dark5_17161 = TX(686); Value tall2_17162 = ({ const Value t28460 = get(B13_17160, NM(584), SITE(18925)); truthy(t28460) ? t28460 : get(B13_17160, NM(460), SITE(18926)); }); double k_17163 = (({ double t28461 = (10.5 / num(tall2_17162)); Jmin(t28461, (14.0 / (truthy(get(B13_17160, NM(331), SITE(18929))) ? (num(get(B13_17160, NM(331), SITE(18927))) * 2.0) : (num(get(B13_17160, NM(460), SITE(18928))) * 1.9)))); }) * (usa_17159 ? 1.05 : 0.82)); double yy_17164 = ({ double t28462 = (num(y_17155) - up6_17156); (t28462 + (usa_17159 ? ((num(tall2_17162) * k_17163) / 2.0) : (R5_17157 * 0.56))); });
(void)({ const Value t28463 = c2_17142; invoke(t28463, NM(35), SITE(18930), nullptr, uint32_t(0)); });
if (truthy(get(B13_17160, NM(339), SITE(18931)))) {
(void)({ const Value t28464 = B13_17160; ({ const Value t28465[] = {c2_17142, x_17154, Value(yy_17164), Value(k_17163), made(SHAPE(334), {Value(1.0), Value(0.0), Value(function(w1779, "tone", 0, {dark5_17161}, 2)), dark5_17161, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t28464, NM(339), SITE(18932), t28465, uint32_t(5)); }); });
} else {
(void)({ Value t28467; t28467 = ({ const Value t28468 = K_17139; const Value t28469 = get(t28468, NM(412), SITE(18933)); if (t28469.none()) goto L28466; ({ const Value t28470[] = {get(g_17141, NM(87), SITE(18934)), x_17154, Value(yy_17164), Value(k_17163), dark5_17161}; call(t28469, t28468, t28470, uint32_t(5)); }); }); L28466: t28467; });
}
(void)({ const Value t28471 = c2_17142; invoke(t28471, NM(40), SITE(18935), nullptr, uint32_t(0)); });
return undefined;
}
// billow 49756
static Sleeper g1795(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_17330 = c[0]; Value h4_17331 = c[1]; Value seed2_17332 = c[2]; Value ph_17333 = c[3]; Value roots_17334 = c[4]; Value t28754 = c[5]; if (t28754.undef()) t28754 = Value(object()); const Value t28755 = t28754; needObject(t28755); Value t28756 = get(t28755, NM(1086), SITE(19082)); if (t28756.undef()) t28756 = Value(3.0); Value gen_17335 = t28756; Value t28757 = get(t28755, NM(1173), SITE(19083)); if (t28757.undef()) t28757 = Value(7.0); Value kids2_17336 = t28757; Value t28758 = get(t28755, NM(102), SITE(19084)); if (t28758.undef()) t28758 = Value(0.01); Value small11_17337 = t28758; Value t28759 = get(t28755, NM(1174), SITE(19085)); if (t28759.undef()) t28759 = Value(1.0); Value warp_17338 = t28759; Value t28760 = get(t28755, NM(215), SITE(19086)); if (t28760.undef()) t28760 = Value(0.06); Value foot8_17339 = t28760; Value t28761 = get(t28755, NM(918), SITE(19087)); if (t28761.undef()) t28761 = null; Value calm2_17340 = t28761; Value t28762 = get(t28755, NM(576), SITE(19088)); if (t28762.undef()) t28762 = Value(1.0); Value soft9_17341 = t28762; 
double n3_17342 = (num(w_17330) * num(h4_17331)); double W9_17343 = (num(w_17330) / num(h4_17331)); Value S37_17344 = ({ const Value t28764 = ({ const Value t28763[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19089)), t28763, uint32_t(1)); }); ({ const Value t28765[] = {Value((-1.0))}; invoke(t28764, NM(188), SITE(19090), t28765, uint32_t(1)); }); }); Value Z6_17345 = ({ const Value t28766[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19091)), t28766, uint32_t(1)); }); Value wx_17346 = ({ const Value t28767[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19092)), t28767, uint32_t(1)); }); Value wy_17347 = ({ const Value t28768[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19093)), t28768, uint32_t(1)); }); Value ox_17348 = ({ const Value t28769[] = {seed2_17332, Value(1.0)}; call(G.hash_260, undefined, t28769, uint32_t(2)); }); Value oy_17349 = ({ Value t28771 = ({ const Value t28770[] = {seed2_17332, Value(2.0)}; call(G.hash_260, undefined, t28770, uint32_t(2)); }); add(t28771, Value((num(ph_17333) * 0.01))); }); Value r_17350 = ({ const Value t28772[] = {seed2_17332, Value(31.0)}; call(G.dice3_1657, undefined, t28772, uint32_t(2)); });
{ double j_17359 = 0.0;
for (; less(Value(j_17359), h4_17331, 0); (j_17359 = (j_17359 + 1.0))) {
{
double y_17360 = (1.0 - ((j_17359 + 0.5) / num(h4_17331)));
{ double i_17361 = 0.0;
for (; less(Value(i_17361), w_17330, 0); (i_17361 = (i_17361 + 1.0))) {
{
double x_17362 = ((i_17361 + 0.5) / num(h4_17331)); Value a2_17363 = ({ const Value t28775[] = {add(Value((x_17362 * 0.8)), ox_17348), add(Value((y_17360 * 0.8)), oy_17349)}; call(G.fb_1651, undefined, t28775, uint32_t(2)); }); Value b_17364 = ({ const Value t28776[] = {add(add(Value((x_17362 * 0.8)), oy_17349), Value(0.37)), add(Value((y_17360 * 0.8)), ox_17348)}; call(G.fb_1651, undefined, t28776, uint32_t(2)); }); Value c2_17365 = ({ const Value t28777[] = {add(Value((x_17362 * 2.6)), oy_17349), add(Value((y_17360 * 2.6)), ox_17348)}; call(G.fb_1651, undefined, t28777, uint32_t(2)); });
(void)({ double t28781 = ({ double t28779 = (j_17359 * num(w_17330)); (t28779 + i_17361); }); ({ const double t28780 = (x_17362 + (num(warp_17338) * ({ double t28778 = (0.05 * num(a2_17363)); (t28778 + (0.012 * num(c2_17365))); }))); put(wx_17346, Value(t28781), Value(t28780)); t28780; }); });
(void)({ double t28785 = ({ double t28783 = (j_17359 * num(w_17330)); (t28783 + i_17361); }); ({ const double t28784 = (y_17360 + (num(warp_17338) * ({ double t28782 = (0.04 * num(b_17364)); (t28782 - (0.01 * num(c2_17365))); }))); put(wy_17347, Value(t28785), Value(t28784)); t28784; }); });
}
} }
(void)(co_await Rest{Value((num(w_17330) * 0.3))});
}
} }
Value level2_17351 = roots_17334; Value all6_17352 = ({ const Value t28786 = roots_17334; invoke(t28786, NM(237), SITE(19094), nullptr, uint32_t(0)); });
{ double g_17366 = 1.0;
for (; less(Value(g_17366), gen_17335, 0); (g_17366 = (g_17366 + 1.0))) {
{
Value next3_17367 = Value(array());
for (Walk t28788(level2_17351); t28788.next();) { const Value t28789 = listOf(t28788.now()); Value x_17368 = element(t28789, 0.0); Value y_17369 = element(t28789, 1.0); Value z_17370 = element(t28789, 2.0); Value R5_17371 = element(t28789, 3.0);
{
Value c2_17372 = (truthy(calm2_17340) ? ({ const Value t28790[] = {x_17368, y_17369}; call(calm2_17340, undefined, t28790, uint32_t(2)); }) : Value(0.0)); double m3_17373 = Jround((num(kids2_17336) * ((g_17366 == 1.0) ? 1.0 : 0.8)));
{ double k_17374 = 0.0;
for (; (k_17374 < m3_17373); (k_17374 = (k_17374 + 1.0))) {
{
Value a2_17375 = ({ Value t28795 = ({ const Value t28792[] = {Value(0.0), Value(G.TAU24_1641)}; call(r_17350, undefined, t28792, uint32_t(2)); }); add(t28795, Value(({ double t28794 = (num(ph_17333) * 0.03); (t28794 * num(({ const Value t28793[] = {Value((-1.0)), Value(1.0)}; call(r_17350, undefined, t28793, uint32_t(2)); }))); }))); }); double q2_17376 = std::sqrt(num(({ const Value t28796[] = {Value(0.05), Value(1.0)}; call(r_17350, undefined, t28796, uint32_t(2)); }))); double up6_17377 = std::sin(num(a2_17375)); double size2_17378 = (num(R5_17371) * num(({ const Value t28797[] = {Value(0.3), Value(0.6)}; call(r_17350, undefined, t28797, uint32_t(2)); }))); double far7_17379 = (0.8 + (0.1 * num(({ const Value t28798[] = {Value((-1.0)), Value(1.0)}; call(r_17350, undefined, t28798, uint32_t(2)); })))); Value keep4_17380 = call(r_17350, undefined, nullptr, uint32_t(0));
if (((((up6_17377 < (-0.2)) && less(keep4_17380, Value(0.6), 0)) || less(keep4_17380, Value((num(c2_17372) * 0.8)), 0)) || less(Value(size2_17378), small11_17337, 0))) {
continue;
}
Value Y_17381 = add(y_17369, Value((((num(R5_17371) * far7_17379) * q2_17376) * up6_17377)));
if (less(Y_17381, Value((num(foot8_17339) - (size2_17378 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28799 = next3_17367; ({ const Value t28800[] = {listed({add(x_17368, Value((((num(R5_17371) * far7_17379) * q2_17376) * std::cos(num(a2_17375))))), Y_17381, add(z_17370, Value(((num(R5_17371) * far7_17379) * std::sqrt((1.0 - ((q2_17376 * q2_17376) * 0.96)))))), Value(size2_17378)})}; invoke(t28799, NM(2), SITE(19095), t28800, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28801(next3_17367); t28801.next();) { Value q2_17382 = t28801.now();
(void)({ const Value t28802 = all6_17352; ({ const Value t28803[] = {q2_17382}; invoke(t28802, NM(2), SITE(19096), t28803, uint32_t(1)); }); });
}
(void)(level2_17351 = next3_17367);
}
} }
double done2_17353 = 0.0;
for (Walk t28804(all6_17352); t28804.next();) { const Value t28805 = listOf(t28804.now()); Value cx_17383 = element(t28805, 0.0); Value cy_17384 = element(t28805, 1.0); Value cz_17385 = element(t28805, 2.0); Value R5_17386 = element(t28805, 3.0);
{
Value m3_17387 = add(add(R5_17386, Value((0.05 * num(warp_17338)))), Value(0.02)); double i0_17388 = Jmax(0.0, std::floor(((num(cx_17383) - num(m3_17387)) * num(h4_17331)))); double i1_17389 = ({ double t28806 = (num(w_17330) - 1.0); Jmin(t28806, std::ceil((num(add(cx_17383, m3_17387)) * num(h4_17331)))); }); double j0_17390 = Jmax(0.0, std::floor((((1.0 - num(cy_17384)) - num(m3_17387)) * num(h4_17331)))); double j1_17391 = ({ double t28807 = (num(h4_17331) - 1.0); Jmin(t28807, std::ceil((num(add(Value((1.0 - num(cy_17384))), m3_17387)) * num(h4_17331)))); }); double R22_17392 = (num(R5_17386) * num(R5_17386)); double lim9_17393 = Jpow(num(add(R5_17386, Value(0.03))), 2.0); double kz_17394 = (num(R5_17386) * 0.24); double ks_17395 = (0.006 + (num(R5_17386) * 0.05));
{ double j_17396 = j0_17390;
for (; (j_17396 <= j1_17391); (j_17396 = (j_17396 + 1.0))) {
{
{ double o_17397 = ((j_17396 * num(w_17330)) + i0_17388); double e_17398 = ((j_17396 * num(w_17330)) + i1_17389);
for (; (o_17397 <= e_17398); (o_17397 = (o_17397 + 1.0))) {
{
double dx_17399 = (num(element(wx_17346, o_17397)) - num(cx_17383)); double dy_17400 = (num(element(wy_17347, o_17397)) - num(cy_17384)); double d2_17401 = ((dx_17399 * dx_17399) + (dy_17400 * dy_17400));
if ((d2_17401 > lim9_17393)) {
continue;
}
double s2_17402 = (num(R5_17386) - std::sqrt(d2_17401));
(void)({ double t28812 = o_17397; ({ const Value t28811 = (less(element(S37_17344, o_17397), Value((s2_17402 - ks_17395)), 0) ? Value(s2_17402) : (less(element(S37_17344, o_17397), Value((s2_17402 + ks_17395)), 1) ? element(S37_17344, o_17397) : ({ const Value t28810[] = {Value(s2_17402), element(S37_17344, o_17397), Value(ks_17395)}; call(G.join_1658, undefined, t28810, uint32_t(3)); }))); put(S37_17344, Value(t28812), t28811); t28811; }); });
if ((d2_17401 < R22_17392)) {
{
Value z_17403 = add(cz_17385, Value(std::sqrt((R22_17392 - d2_17401))));
(void)({ double t28817 = o_17397; ({ const Value t28816 = (({ Value t28815 = element(Z6_17345, o_17397); less(t28815, Value((num(z_17403) - kz_17394)), 0); }) ? z_17403 : (({ Value t28814 = element(Z6_17345, o_17397); less(t28814, add(z_17403, Value(kz_17394)), 1); }) ? element(Z6_17345, o_17397) : ({ const Value t28813[] = {z_17403, element(Z6_17345, o_17397), Value(kz_17394)}; call(G.join_1658, undefined, t28813, uint32_t(3)); }))); put(Z6_17345, Value(t28817), t28816); t28816; }); });
}
}
}
} }
if (((done2_17353 = (done2_17353 + ((i1_17389 - i0_17388) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_17353)});
(void)(done2_17353 = 0.0);
}
}
}
} }
}
}
Value C6_17354 = ({ const Value t28818[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19097)), t28818, uint32_t(1)); }); Value box10_17355 = Value(function(w1796, "box10", 1, {Value(n3_17342), h4_17331, w_17330, S37_17344, Z6_17345}, 0));
Value B0_17356 = (co_await Each{({ const Value t28819[] = {Value(Jmax(3.0, Jround((num(h4_17331) * 0.075))))}; call(box10_17355, undefined, t28819, uint32_t(1)); })}); Value B1_17357 = (co_await Each{({ const Value t28820[] = {Value(Jmax(2.0, Jround((num(h4_17331) * 0.026))))}; call(box10_17355, undefined, t28820, uint32_t(1)); })}); Value B25_17358 = (co_await Each{({ const Value t28821[] = {Value(Jmax(1.0, Jround((num(h4_17331) * 0.009))))}; call(box10_17355, undefined, t28821, uint32_t(1)); })});
{ double o_17422 = 0.0;
for (; (o_17422 < n3_17342); (o_17422 = (o_17422 + 1.0))) {
{
if (!truthy(element(B1_17357, o_17422))) {
(void)({ double t28824 = o_17422; ({ const Value t28823 = element(B0_17356, o_17422); put(B1_17357, Value(t28824), t28823); t28823; }); });
}
if (!truthy(element(B25_17358, o_17422))) {
(void)({ double t28826 = o_17422; ({ const Value t28825 = element(B1_17357, o_17422); put(B25_17358, Value(t28826), t28825); t28825; }); });
}
Value z_17423 = (less(element(S37_17344, o_17422), Value(0.0), 1) ? element(Z6_17345, o_17422) : element(B25_17358, o_17422));
(void)({ double t28832 = o_17422; ({ const Value t28831 = ({ const Value t28827[] = {Value(({ double t28830 = (1.25 * ({ Value t28828 = element(B0_17356, o_17422); (num(t28828) - num(element(B1_17357, o_17422))); })); (t28830 + (1.5 * ({ Value t28829 = element(B1_17357, o_17422); (num(t28829) - num(element(B25_17358, o_17422))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_256, undefined, t28827, uint32_t(3)); }); put(C6_17354, Value(t28832), t28831); t28831; }); });
(void)({ double t28841 = o_17422; ({ const Value t28840 = ({ Value t28839 = ({ Value t28837 = ({ Value t28834 = element(B0_17356, o_17422); add(t28834, Value((0.8 * ({ Value t28833 = element(B1_17357, o_17422); (num(t28833) - num(element(B0_17356, o_17422))); })))); }); add(t28837, Value(({ double t28836 = (num(soft9_17341) * 0.42); (t28836 * ({ Value t28835 = element(B25_17358, o_17422); (num(t28835) - num(element(B1_17357, o_17422))); })); }))); }); add(t28839, Value(({ double t28838 = (num(soft9_17341) * 0.05); (t28838 * (num(z_17423) - num(element(B25_17358, o_17422)))); }))); }); put(Z6_17345, Value(t28841), t28840); t28840; }); });
}
} }
(void)(co_await Rest{Value((num(w_17330) * 4.0))});
co_return made(SHAPE(335), {S37_17344, Z6_17345, C6_17354});
}
Value w1795(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1795(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// band7 55490
Value f1888(Value Yb_18495, Value thick_18496, Value paint4_18497, Value c2_18455, Value pts3_18464, Value m3_18466) { 
(void)({ const Value t31122 = c2_18455; invoke(t31122, NM(186), SITE(20277), nullptr, uint32_t(0)); });
(void)({ const Value t31123 = pts3_18464; ({ const Value t31124[] = {Value(function(w1889, "", 2, {c2_18455, Yb_18495}, 2))}; invoke(t31123, NM(21), SITE(20278), t31124, uint32_t(1)); }); });
{ Value i_18500 = lengthOf(pts3_18464, SITE(20279));
for (; truthy(({ const double t31126 = num(i_18500); i_18500 = Value((t31126 - 1.0)); t31126; })); ) {
(void)({ const Value t31127 = c2_18455; ({ const Value t31128[] = {element(element(pts3_18464, i_18500), 0.0), ({ Value t31131 = ({ const Value t31129[] = {element(pts3_18464, i_18500)}; call(Yb_18495, undefined, t31129, uint32_t(1)); }); add(t31131, Value((num(({ const Value t31130[] = {element(element(pts3_18464, i_18500), 3.0)}; call(thick_18496, undefined, t31130, uint32_t(1)); })) * num(m3_18466)))); })}; invoke(t31127, NM(192), SITE(20280), t31128, uint32_t(2)); }); });
} }
(void)({ const Value t31132 = c2_18455; invoke(t31132, NM(191), SITE(20281), nullptr, uint32_t(0)); });
(void)({ const Value t31133 = paint4_18497; set(c2_18455, NM(27), t31133, SITE(20282)); t31133; });
(void)({ const Value t31134 = c2_18455; invoke(t31134, NM(188), SITE(20283), nullptr, uint32_t(0)); });
return undefined;
}
// function 55624
Value w1909(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0]; const Value S37_18604 = c.fn->held_()[1];  Value X_18613 = c[0]; Value t_18614 = c[1]; Value i_18615 = c[2]; 
double r_18616 = (0.06 + (0.32 * Jpow(num(({ const Value t31217[] = {sd_18476, Value(1042.0), i_18615}; call(G.hash_260, undefined, t31217, uint32_t(3)); })), 3.0)));
(void)({ const Value t31218 = S37_18604; ({ const Value t31219[] = {listed({X_18613, Value((0.3 + ({ double t31221 = (num(t_18614) - 1.0); (t31221 * num(({ const Value t31220[] = {sd_18476, Value(1043.0), i_18615}; call(G.hash_260, undefined, t31220, uint32_t(3)); }))); }))), Value(r_18616), add(i_18615, Value(7000000.0))})}; invoke(t31218, NM(2), SITE(20299), t31219, uint32_t(1)); }); });
return undefined;
}
// far7 56120
Value f1936(Value X_18870, Value world_18848) { Globals& G = *now_; 
return ({ const Value t31688[] = {({ const Value t31689 = world_18848; ({ const Value t31690[] = {X_18870}; invoke(t31689, NM(154), SITE(20677), t31690, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t31688, uint32_t(1)); });
}
Value w1936(const Call& c) { (void)c; const Value world_18848 = c.fn->held_()[0]; return Value(f1936(c[0], world_18848)); }
// function 56433
Value w1987(const Call& c) { (void)c;   const Value rim1_19100 = c.fn->held_()[0]; const Value Q6_19074 = c.fn->held_()[1];  Value i_19174 = c[0]; 
return Value(f1984(element(Q6_19074, i_19174)));
}
// function 56439
Value w1991(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19178 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32089 = G.OURS_265; (t32089 + ({ double t32088 = G.LANE_264; (t32088 * (num(l_19178->v) - 0.5)); })); }));
}
// in1 56486
double f2013(Value q2_19228) { Globals& G = *now_; 
return (({ double t32137 = G.OURS_265; (t32137 + ({ double t32136 = G.LANE_264; (t32136 * (num(get(q2_19228, NM(153), SITE(20951))) - 0.5)); })); }) - 0.15);
}
// function 56560
Value w2030(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_19263 = c.fn->held_()[0];  Value i_19271 = c[0]; 
return ({ const Value t32178[] = {element(get(R5_19263, NM(1194), SITE(20980)), i_19271)}; call(G.farOf_275, undefined, t32178, uint32_t(1)); });
}
// q3 57092
Value f2052(Value p_19633, Value u_19634, double b_19631) { Globals& G = *now_; 
return ({ const Value t32971[] = {({ const Value t32972[] = {element(p_19633, 0.0), Value((num(element(u_19634, 0.0)) * 0.86)), Value(b_19631)}; call(G.mix3_257, undefined, t32972, uint32_t(3)); }), ({ const Value t32973[] = {element(p_19633, 1.0), Value(((num(element(u_19634, 1.0)) * 0.7) + 0.004)), Value(b_19631)}; call(G.mix3_257, undefined, t32973, uint32_t(3)); }), ({ const Value t32974[] = {element(p_19633, 2.0), Value(Jmin(num(element(u_19634, 2.0)), (-0.034))), Value(b_19631)}; call(G.mix3_257, undefined, t32974, uint32_t(3)); })}; call(G.rgb5_1927, undefined, t32971, uint32_t(3)); });
}
// function 58701
Value w2093(const Call& c) { Globals& G = *now_; (void)c;     Value d_20300 = c[0]; 
return Value((num(d_20300) - ({ double t35014 = G.TAU34_1978; (t35014 * Jround((num(d_20300) / G.TAU34_1978))); })));
}
// inner2 60185
Value f2194(Value l_21084, Value name_21085, Value paint4_21086, Value leaf4_21087, Value z_21088, double crisp_21089, Box* c2_19935, Box* L3_19992, Box* airy2_20033, Box* WX_19993, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
double s0_21091 = f2195(0.0, l_21084);
{ double i_21104 = 5.0;
for (; ({ double t36799 = i_21104; less(Value(t36799), lengthOf(l_21084, SITE(23633)), 0); }); (void)(i_21104 = (i_21104 + 5.0))) {
if (!(f2195(i_21104, l_21084) == s0_21091)) {
{
Value parts4_21105 = construct(global(NM(428), SITE(23634)), nullptr, uint32_t(0));
{ double e_21106 = 0.0;
for (; ({ double t36801 = e_21106; less(Value(t36801), lengthOf(l_21084, SITE(23635)), 0); }); (void)(e_21106 = (e_21106 + 5.0))) {
{
double k3_21107 = f2195(e_21106, l_21084);
if ((k3_21107 > 0.0)) {
(void)({ const Value t36809 = ({ const Value t36808 = ({ const Value t36802 = parts4_21105; ({ const Value t36803[] = {Value(k3_21107)}; invoke(t36802, NM(203), SITE(23636), t36803, uint32_t(1)); }); }); truthy(t36808) ? t36808 : ({ const Value t36806 = ({ const Value t36804 = parts4_21105; ({ const Value t36805[] = {Value(k3_21107), Value(array())}; invoke(t36804, NM(206), SITE(23637), t36805, uint32_t(2)); }); }); ({ const Value t36807[] = {Value(k3_21107)}; invoke(t36806, NM(203), SITE(23638), t36807, uint32_t(1)); }); }); }); ({ const Value t36810[] = {element(l_21084, e_21106), element(l_21084, (e_21106 + 1.0)), element(l_21084, (e_21106 + 2.0)), element(l_21084, (e_21106 + 3.0)), element(l_21084, (e_21106 + 4.0))}; invoke(t36809, NM(2), SITE(23639), t36810, uint32_t(5)); }); });
}
}
} }
for (Walk t36811(({ const Value t36812 = parts4_21105; invoke(t36812, NM(1336), SITE(23640), nullptr, uint32_t(0)); })); t36811.next();) { Value p_21108 = t36811.now();
(void)f2194(p_21108, name_21085, paint4_21086, leaf4_21087, z_21088, crisp_21089, c2_19935, L3_19992, airy2_20033, WX_19993, st4_19938, here3_19963);
}
return undefined;
}
}
} }
Value P17_21092 = ({ const Value t36813 = global(NM(51), SITE(23641)); ({ const Value t36814[] = {c2_19935->v}; invoke(t36813, NM(238), SITE(23642), t36814, uint32_t(1)); }); }); Value move__21093 = ({ const Value t36815 = get(P17_21092, NM(193), SITE(23643)); truthy(t36815) ? t36815 : get(c2_19935->v, NM(193), SITE(23644)); }); Value line_2_21094 = ({ const Value t36816 = get(P17_21092, NM(192), SITE(23645)); truthy(t36816) ? t36816 : get(c2_19935->v, NM(192), SITE(23646)); });
double day17_21095 = (0.28 + (0.72 * num(get(L3_19992->v, NM(298), SITE(23647))))); double k2_21096 = (less(get(L3_19992->v, NM(123), SITE(23648)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_21097 = ({ const Value t36817[] = {Value((0.45 + (0.55 * ({ Value t36819 = get(L3_19992->v, NM(297), SITE(23649)); Jmax(num(t36819), ({ const double t36818 = (0.7 * num(get(L3_19992->v, NM(316), SITE(23650)))); truthy(t36818) ? t36818 : 0.0; })); }))))}; call(G.clamp4_256, undefined, t36817, uint32_t(1)); }); Value big5_21099 = ({ const Value t36820 = l_21084; ({ const Value t36821[] = {Value(function(w2197, "", 3, {l_21084}, 2)), Value(0.0)}; invoke(t36820, NM(475), SITE(23651), t36821, uint32_t(2)); }); }); double A4_21100 = ({ double t36822 = ((crisp_21089 * num(f2196(big5_21099))) * day17_21095); (t36822 * (1.0 - f2384(z_21088, st4_19938, here3_19963))); });
if ((A4_21100 < 0.03)) {
return undefined;
}

if (((crisp_21089 * num(f2196(big5_21099))) <= 0.85)) {
(void)({ Value t36823 = Value(function(w2200, "", 1, {}, 2)); f2198(t36823, paint4_21086, (crisp_21089 * num(f2196(big5_21099))), 22.0, c2_19935, l_21084, name_21085, WX_19993, line_2_21094, move__21093); });
} else {
{
(void)({ Value t36826 = c2_19935->v; ({ const Value t36825 = ({ const Value t36824[] = {paint4_21086, Value((crisp_21089 * num(f2196(big5_21099))))}; call(G.css2_1915, undefined, t36824, uint32_t(2)); }); set(t36826, NM(27), t36825, SITE(23652)); t36825; }); });
{ Box* i_21128 = box(Value(0.0));
for (bool t36827 = false;; t36827 = true) { if (t36827) { i_21128 = box(i_21128->v); (void)(i_21128->v = add(i_21128->v, Value(5.0)));
 } if (!({ Value t36828 = i_21128->v; less(t36828, lengthOf(l_21084, SITE(23653)), 0); })) break;
{
Value T6_21129 = element(l_21084, add(i_21128->v, Value(3.0))); Value X_21130 = element(l_21084, add(i_21128->v, Value(1.0))); Value Y2_21131 = element(l_21084, add(i_21128->v, Value(2.0))); Value w2_21132 = ({ const Value t36829[] = {name_21085, element(l_21084, i_21128->v)}; call(G.workOf_461, undefined, t36829, uint32_t(2)); });
if ((!truthy(w2_21132) || !truthy(lengthOf(get(w2_21132, NM(233), SITE(23654)), SITE(23655))))) {
continue;
}
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36830 = WX_19993->v; ({ const Value t36831[] = {X_21130, element(l_21084, add(i_21128->v, Value(4.0))), name_21085}; invoke(t36830, NM(470), SITE(23656), t36831, uint32_t(3)); }); }));
}
const Value t36835 = listOf(({ const Value t36833 = w2_21132; Value t36832 = get(t36833, NM(84), SITE(23657)); if (!truthy(t36832)) { t36832 = ({ const Value t36834 = Value(function(w2201, "", 0, {l_21084, Value(reinterpret_cast<uint64_t>(i_21128), 0)}, 2)); call(t36834, undefined, nullptr, uint32_t(0)); }); set(t36833, NM(84), t36832, SITE(23658)); } t36832; })); Value a2_21133 = element(t36835, 0.0); Value b_21134 = element(t36835, 1.0); Value d_21135 = element(t36835, 2.0); Value e_21136 = element(t36835, 3.0);
(void)({ const Value t36836 = c2_19935->v; invoke(t36836, NM(186), SITE(23659), nullptr, uint32_t(0)); });
for (Walk t36837(get(w2_21132, NM(233), SITE(23660))); t36837.next();) { Value q2_21144 = t36837.now();
{ double o_21145 = 0.0;
for (; ({ double t36839 = o_21145; less(Value(t36839), lengthOf(q2_21144, SITE(23661)), 0); }); (o_21145 = (o_21145 + 1.0))) {
{
Value y_21146 = element(element(q2_21144, o_21145), 1.0); Value x_21147 = add(X_21130, Value((num(({ Value t36840 = element(element(q2_21144, o_21145), 0.0); add(t36840, Value(((num(G.BEND_2030) * num(y_21146)) * num(y_21146)))); })) * num(T6_21129))));
if (truthy(o_21145)) { (void)({ const Value t36841 = c2_19935->v; ({ const Value t36842[] = {x_21147, Value((num(Y2_21131) - (num(y_21146) * num(T6_21129))))}; invoke(t36841, NM(192), SITE(23662), t36842, uint32_t(2)); }); });
 } else { (void)({ const Value t36843 = c2_19935->v; ({ const Value t36844[] = {x_21147, Value((num(Y2_21131) - (num(y_21146) * num(T6_21129))))}; invoke(t36843, NM(193), SITE(23663), t36844, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t36845[] = {add(X_21130, Value((num(a2_21133) * num(T6_21129)))), Value((num(Y2_21131) - (num(e_21136) * num(T6_21129)))), add(X_21130, Value((num(b_21134) * num(T6_21129)))), Value((num(Y2_21131) - (num(d_21135) * num(T6_21129)))), Value(function(w2202, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.partOf_524, undefined, t36845, uint32_t(5)); });
}
} }
}
}
(void)({ Value t36847 = Value(function(w2203, "", 1, {}, 2)); f2198(t36847, ({ const Value t36846[] = {paint4_21086, G.BLACK7_1994, Value(0.36)}; call(G.mixc2_1916, undefined, t36846, uint32_t(3)); }), (0.6 * A4_21100), MISSING, c2_19935, l_21084, name_21085, WX_19993, line_2_21094, move__21093); });
Value light5_21102 = ({ const Value t36848[] = {paint4_21086, ({ const Value t36849[] = {({ const Value t36850 = L3_19992->v; ({ const Value t36851[] = {leaf4_21087}; invoke(t36850, NM(231), SITE(23664), t36851, uint32_t(1)); }); }), get(L3_19992->v, NM(267), SITE(23665)), Value(0.22)}; call(G.mixc2_1916, undefined, t36849, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1916, undefined, t36848, uint32_t(3)); });
(void)({ Value t36852 = Value(function(w2204, "", 1, {Value(k2_21096)}, 2)); f2198(t36852, light5_21102, ((0.72 * A4_21100) * num(sun_21097)), MISSING, c2_19935, l_21084, name_21085, WX_19993, line_2_21094, move__21093); });
(void)({ Value t36853 = Value(function(w2205, "", 1, {Value(k2_21096)}, 2)); f2198(t36853, light5_21102, ((0.8 * A4_21100) * num(sun_21097)), 44.0, c2_19935, l_21084, name_21085, WX_19993, line_2_21094, move__21093); });
(void)({ Value t36855 = Value(function(w2206, "", 1, {}, 2)); f2198(t36855, ({ const Value t36854[] = {paint4_21086, G.BLACK7_1994, Value(0.72)}; call(G.mixc2_1916, undefined, t36854, uint32_t(3)); }), (0.6 * A4_21100), 34.0, c2_19935, l_21084, name_21085, WX_19993, line_2_21094, move__21093); });
return undefined;
}
// w2 61567
double f2285(Value X_21746, Value q2_21741) { Globals& G = *now_; 
return ({ Value t38695 = get(G.BAY_1337, NM(331), SITE(24720)); (num(t38695) * ({ Value t38694 = ({ const Value t38690[] = {X_21746, get(q2_21741, NM(134), SITE(24721)), ({ Value t38691 = get(q2_21741, NM(134), SITE(24722)); add(t38691, get(G.BAY_1337, NM(367), SITE(24723))); })}; call(G.ease_259, undefined, t38690, uint32_t(3)); }); Jmin(num(t38694), (1.0 - num(({ const Value t38692[] = {X_21746, Value(({ Value t38693 = get(q2_21741, NM(135), SITE(24724)); (num(t38693) - num(get(G.BAY_1337, NM(367), SITE(24725)))); })), get(q2_21741, NM(135), SITE(24726))}; call(G.ease_259, undefined, t38692, uint32_t(3)); })))); })); });
}
// veh_ 62135
Value f2329(Value o_22060, Value z_22061, Value H6_22062, Value beam2_22063, Box* f3_19956, Box* dz_19948, Value world_19937, Box* tone3_20035, Box* L3_19992, Box* airy2_20033, Box* pale2_20030, Box* time_19950, Box* c2_19935, Box* PX_19971, Box* PY_19972, Box* mo_19942, Box* need3_20000, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Box* facing_19979, Box* sunX_19977, Box* w_19940, Box* near13_20079, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* land2_19953, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* line9_20031, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; if (missing(beam2_22063)) beam2_22063 = Value(less(f2376(o_22060, L3_19992, world_19937, need3_20000), Value(0.5), 1)); 
double m3_22064 = (num(f3_19956->v) / num(add(z_22061, dz_19948->v))); double kin5_22065 = (less(z_22061, Value(52.0), 1) ? 0.0 : f25(world_19937, get(o_22060, NM(78), SITE(25277)))); Value own__22067 = f2330(get(o_22060, NM(302), SITE(25278)), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963); Value ink2_22069 = ({ const Value t39580[] = {f2331(({ const Value t39581[] = {own__22067, f2330(TX(521), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963)}; call(G.edgeOf_2042, undefined, t39581, uint32_t(2)); }), L3_19992, z_22061, airy2_20033, st4_19938, here3_19963), Value(0.95)}; call(G.css2_1915, undefined, t39580, uint32_t(2)); }); Value metal_22070 = ({ const Value t39582[] = {f2331(({ const Value t39583[] = {f2330(TX(515), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963), G.WHITE9_1991, Value((0.22 * num(get(L3_19992->v, NM(298), SITE(25279)))))}; call(G.mixc2_1916, undefined, t39583, uint32_t(3)); }), L3_19992, z_22061, airy2_20033, st4_19938, here3_19963), Value(0.9)}; call(G.css2_1915, undefined, t39582, uint32_t(2)); }); Value foot8_22071 = ({ const Value t39584[] = {f2331(({ const Value t39585[] = {own__22067, G.BLACK7_1994, Value(0.72)}; call(G.mixc2_1916, undefined, t39585, uint32_t(3)); }), L3_19992, z_22061, airy2_20033, st4_19938, here3_19963), Value(0.95)}; call(G.css2_1915, undefined, t39584, uint32_t(2)); }); Value pen7_22072 = ({ const Value t39586[] = {f2331(({ const Value t39587[] = {({ const Value t39588[] = {pale2_20030->v, G.WHITE9_1991, Value(0.3)}; call(G.mixc2_1916, undefined, t39588, uint32_t(3)); }), get(L3_19992->v, NM(79), SITE(25280)), Value((0.5 * num(get(L3_19992->v, NM(230), SITE(25281)))))}; call(G.mixc2_1916, undefined, t39587, uint32_t(3)); }), L3_19992, z_22061, airy2_20033, st4_19938, here3_19963), Value(0.95)}; call(G.css2_1915, undefined, t39586, uint32_t(2)); }); Value body3_22073 = ({ const Value t39589[] = {own__22067}; call(G.css2_1915, undefined, t39589, uint32_t(1)); }); bool on13_22074 = less(get(o_22060, NM(670), SITE(25282)), Value(0.3), 1); Value wink_22075 = ({ const Value t39592 = get(o_22060, NM(744), SITE(25283)); truthy(t39592) ? t39592 : ({ const Value t39591 = get(o_22060, NM(412), SITE(25284)); !truthy(t39591) ? t39591 : Value((Jmod(num(add(time_19950->v, Value((num(({ const Value t39590 = get(o_22060, NM(50), SITE(25285)); truthy(t39590) ? t39590 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_22076 = ({ const Value t39593 = get(o_22060, NM(676), SITE(25286)); !truthy(t39593) ? t39593 : Value((Jmod((num(time_19950->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_22060, NM(1436), SITE(25287)))) {
{
Value q2_22085 = ({ Value t39594 = G.ART_990; element(t39594, get(o_22060, NM(87), SITE(25288))); }); Value x_22086 = f2365(get(o_22060, NM(78), SITE(25289)), z_22061, carX_19966, s2_19958, f3_19956, dz_19948); double y_22087 = f2366(({ const Value t39595[] = {get(o_22060, NM(78), SITE(25290))}; call(H6_22062, undefined, t39595, uint32_t(1)); }), z_22061, yh_19968, H0_19965, f3_19956, dz_19948); double g_22088 = (({ Value t39598 = ({ const Value t39596[] = {add(get(o_22060, NM(78), SITE(25291)), Value(1.0))}; call(H6_22062, undefined, t39596, uint32_t(1)); }); (num(t39598) - num(({ const Value t39597[] = {Value((num(get(o_22060, NM(78), SITE(25292))) - 1.0))}; call(H6_22062, undefined, t39597, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t39599 = c2_19935->v; invoke(t39599, NM(35), SITE(25293), nullptr, uint32_t(0)); });
(void)({ const Value t39600 = c2_19935->v; ({ const Value t39601[] = {x_22086, Value(y_22087)}; invoke(t39600, NM(207), SITE(25294), t39601, uint32_t(2)); }); });
(void)({ const Value t39602 = c2_19935->v; ({ const Value t39603[] = {Value((-std::atan(g_22088)))}; invoke(t39602, NM(654), SITE(25295), t39603, uint32_t(1)); }); });
double sh3_22089 = ((({ double t39605 = (-num(get(o_22060, NM(152), SITE(25296)))); (t39605 * num(({ Value t39604 = get(q2_22085, NM(720), SITE(25297)); add(t39604, get(q2_22085, NM(669), SITE(25298))); }))); }) / 2.0) * m3_22064);
(void)({ Value t39609 = c2_19935->v; Value t39610 = get(o_22060, NM(87), SITE(25299)); f1884(t39609, t39610, Value(sh3_22089), Value(0.0), Value(m3_22064), made(SHAPE(430), {get(o_22060, NM(152), SITE(25300)), ({ Value t39607; t39607 = ({ const Value t39608 = get(o_22060, NM(1163), SITE(25301)); if (t39608.none()) goto L39606; get(t39608, NM(167), SITE(25302)); }); L39606: t39607; })})); });
(void)({ Value t39620 = c2_19935->v; Value t39621 = get(o_22060, NM(87), SITE(25303)); f627(t39620, t39621, Value(sh3_22089), Value(0.0), Value(m3_22064), made(SHAPE(431), {get(o_22060, NM(152), SITE(25304)), f2326(get(o_22060, NM(78), SITE(25305)), x_22086, undefined, world_19937, L3_19992, facing_19979, sunX_19977, w_19940, near13_20079), pen7_22072, ({ const Value t39612 = o_22060; Value t39611 = get(t39612, NM(1163), SITE(25306)); if (!truthy(t39611)) { t39611 = ({ const Value t39613[] = {get(o_22060, NM(87), SITE(25308)), ({ const Value t39614 = get(o_22060, NM(50), SITE(25309)); truthy(t39614) ? t39614 : Value(0.0); })}; call(G.other_947, undefined, t39613, uint32_t(2)); }); set(t39612, NM(1163), t39611, SITE(25307)); } t39611; }), Value(function(w2334, "tone", 1, {Value(kin5_22065), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_22061, Value(reinterpret_cast<uint64_t>(L3_19992), 0), o_22060, Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)), Value(({ Value t39616 = get(o_22060, NM(569), SITE(25310)); (num(t39616) / num(({ const Value t39615 = get(element(get(q2_22085, NM(592), SITE(25311)), 0.0), NM(165), SITE(25312)); truthy(t39615) ? t39615 : Value(0.33); }))); })), (truthy(mo_19942->v) ? ({ const Value t39617 = mo_19942->v; ({ const Value t39618[] = {get(o_22060, NM(194), SITE(25313)), get(element(get(q2_22085, NM(592), SITE(25314)), 0.0), NM(165), SITE(25315))}; invoke(t39617, NM(1499), SITE(25316), t39618, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t39619 = beam2_22063; truthy(t39619) ? t39619 : flash4_22076; }), Value(on13_22074), Value(!truthy(get(o_22060, NM(724), SITE(25317)))), Value(1.0)})); });
if (truthy(wink_22075)) {
for (Walk t39622(listed({get(q2_22085, NM(720), SITE(25318)), get(q2_22085, NM(669), SITE(25319))})); t39622.next();) { Value e_22091 = t39622.now();
{
double X_22092 = ({ double t39623 = (sh3_22089 + ((num(get(o_22060, NM(152), SITE(25320))) * num(e_22091)) * m3_22064)); (t39623 - (num((less(e_22091, Value(0.0), 1) ? get(o_22060, NM(152), SITE(25321)) : Value((-num(get(o_22060, NM(152), SITE(25322))))))) * 2.0)); });
(void)f713(c2_19935->v, Value(X_22092), Value(((-0.68) * m3_22064)), Jmax((0.22 * m3_22064), 6.0), TX(594));
(void)({ const Value t39624 = TX(595); set(c2_19935->v, NM(27), t39624, SITE(25323)); t39624; });
(void)({ const Value t39625 = c2_19935->v; ({ const Value t39626[] = {Value((X_22092 - 1.5)), Value((((-0.68) * m3_22064) - 1.4)), Value(3.0), Value(2.8)}; invoke(t39625, NM(46), SITE(25324), t39626, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_22076)) {
{
(void)({ Value t39629 = c2_19935->v; f713(t39629, Value(({ double t39628 = (sh3_22089 + (({ Value t39627 = get(o_22060, NM(152), SITE(25325)); (num(t39627) * num(get(q2_22085, NM(720), SITE(25326)))); }) * m3_22064)); (t39628 - num(get(o_22060, NM(152), SITE(25327)))); })), Value(((-0.7) * m3_22064)), Jmax((0.55 * m3_22064), 13.0), TX(596)); });
(void)({ const Value t39630 = TX(400); set(c2_19935->v, NM(27), t39630, SITE(25328)); t39630; });
(void)({ const Value t39631 = c2_19935->v; ({ const Value t39632[] = {Value(({ double t39634 = ((sh3_22089 + (({ Value t39633 = get(o_22060, NM(152), SITE(25329)); (num(t39633) * num(get(q2_22085, NM(720), SITE(25330)))); }) * m3_22064)) - 2.0); (t39634 - num(get(o_22060, NM(152), SITE(25331)))); })), Value(((-0.72) * m3_22064)), Value(4.0), Value(4.0)}; invoke(t39631, NM(46), SITE(25332), t39632, uint32_t(4)); }); });
}
}
(void)({ const Value t39635 = c2_19935->v; invoke(t39635, NM(40), SITE(25333), nullptr, uint32_t(0)); });
(void)f2332(q2_22085, c2_19935, o_22060, PX_19971, z_22061, PY_19972, H6_22062, m3_22064, L3_19992, time_19950, ink2_22069, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, kin5_22065, tone3_20035, ground5_20028, airy2_20033, st4_19938, here3_19963);
return undefined;
}
}
Value T_2_22078 = (less(z_22061, Value(52.0), 1) ? null : ({ Value t39636 = get(o_22060, NM(78), SITE(25334)); f2326(t39636, f2365(get(o_22060, NM(78), SITE(25335)), z_22061, carX_19966, s2_19958, f3_19956, dz_19948), undefined, world_19937, L3_19992, facing_19979, sunX_19977, w_19940, near13_20079); }));
(void)({ Value t39648 = c2_19935->v; Value t39649 = ({ Obj* t39637 = object(19); copyInto(t39637, o_22060); t39637->put(NM(352), ({ const Value t39640 = ({ const Value t39638 = f2331(f2330(TX(1950), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963), L3_19992, z_22061, airy2_20033, st4_19938, here3_19963); ({ const Value t39639[] = {Value(function(w2336, "", 1, {}, 2))}; invoke(t39638, NM(16), SITE(25336), t39639, uint32_t(1)); }); }); ({ const Value t39641[] = {TX(1)}; invoke(t39640, NM(17), SITE(25337), t39641, uint32_t(1)); }); })); t39637->put(NM(736), f2335(own__22067, T_2_22078, L3_19992, z_22061, airy2_20033, st4_19938, here3_19963, kin5_22065, tone3_20035, o_22060, ground5_20028)); t39637->put(NM(737), (truthy(get(o_22060, NM(1079), SITE(25339))) ? f2335(f2330(get(o_22060, NM(1079), SITE(25338)), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963), T_2_22078, L3_19992, z_22061, airy2_20033, st4_19938, here3_19963, kin5_22065, tone3_20035, o_22060, ground5_20028) : null)); t39637->put(NM(357), get(L3_19992->v, NM(230), SITE(25340))); t39637->put(NM(318), Value(function(w2337, "tone", 1, {Value(kin5_22065), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_22061, Value(reinterpret_cast<uint64_t>(L3_19992), 0), o_22060, Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2))); t39637->put(NM(49), ink2_22069); t39637->put(NM(733), metal_22070); t39637->put(NM(215), foot8_22071); t39637->put(NM(188), body3_22073); t39637->put(NM(735), ({ const Value t39642[] = {f2330(({ const Value t39643 = get(o_22060, NM(1079), SITE(25341)); truthy(t39643) ? t39643 : get(o_22060, NM(302), SITE(25342)); }), kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t39642, uint32_t(1)); })); t39637->put(NM(230), ({ const Value t39644[] = {({ const Value t39645[] = {({ const Value t39646 = L3_19992->v; ({ const Value t39647[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t39646, NM(302), SITE(25343), t39647, uint32_t(1)); }); }), G.BLACK7_1994, Value(0.3)}; call(G.mixc2_1916, undefined, t39645, uint32_t(3)); })}; call(G.css2_1915, undefined, t39644, uint32_t(1)); })); t39637->put(NM(4), Value((less(z_22061, Value(52.0), 1) ? 0.8 : 1.1))); t39637->put(NM(282), beam2_22063); t39637->put(NM(670), Value(on13_22074)); t39637->put(NM(676), flash4_22076); t39637->put(NM(744), wink_22075); t39637->put(NM(689), Value((std::fabs(num(get(o_22060, NM(194), SITE(25344)))) * 0.03))); t39637->put(NM(161), time_19950->v); Value{t39637}; }); Value t39650 = Value(function(w2338, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19971), 0), z_22061, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0)}, 2)); f714(t39648, t39649, t39650, Value(function(w2339, "", 1, {Value(reinterpret_cast<uint64_t>(PY_19972), 0), z_22061, Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0)}, 2)), m3_22064, H6_22062); });
(void)f2332(null, c2_19935, o_22060, PX_19971, z_22061, PY_19972, H6_22062, m3_22064, L3_19992, time_19950, ink2_22069, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, kin5_22065, tone3_20035, ground5_20028, airy2_20033, st4_19938, here3_19963);
(void)({ Value t39652; t39652 = ({ const Value t39653 = get(world_19937, NM(79), SITE(25345)); const Value t39654 = get(t39653, NM(1484), SITE(25346)); if (t39654.none()) goto L39651; ({ const Value t39655[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), o_22060, z_22061, H6_22062}; call(t39654, t39653, t39655, uint32_t(4)); }); }); L39651: t39652; });
return undefined;
}
// to2 67697
Value f2605(Value q2_23632, Value w_23633, double bare6_23630) { 
return ({ const Value t42599 = q2_23632; ({ const Value t42600[] = {Value(function(w2606, "", 2, {w_23633, Value(bare6_23630)}, 2))}; invoke(t42599, NM(16), SITE(27213), t42600, uint32_t(1)); }); });
}
// at15 67763
Value f2614(Value q2_23694, Value K_23668, Box* x_23688, Value PX_23671) { 
return ({ Value t42724 = get(K_23668, NM(78), SITE(27290)); add(t42724, Value(({ double t42723 = ({ double t42722 = ({ Value t42721 = x_23688->v; (num(t42721) - num(({ const Value t42720[] = {get(K_23668, NM(78), SITE(27291)), Value(30.0)}; call(PX_23671, undefined, t42720, uint32_t(2)); }))); }); (t42722 * num(add(q2_23694, get(K_23668, NM(319), SITE(27292))))); }); (t42723 / num(get(K_23668, NM(208), SITE(27293)))); }))); });
}
// paintOn 69047
Value f2694(Value q2_24229, double al_24230, bool whole3_24220, Value css12_24198, Value c2_24197, Value x02_24192, double a3_24213, Value SP_24194, double b_24214, Value on13_24205, double X02_24216, double X12_24217) { Globals& G = *now_; if (missing(al_24230)) al_24230 = 1.0; 
if (whole3_24220) {
return ({ const Value t43858[] = {q2_24229, Value(al_24230)}; call(css12_24198, undefined, t43858, uint32_t(2)); });
}
Value g_24231 = ({ const Value t43859 = c2_24197; ({ const Value t43860[] = {add(x02_24192, Value((a3_24213 * num(SP_24194)))), Value(0.0), add(add(x02_24192, Value((b_24214 * num(SP_24194)))), Value(1.0)), Value(0.0)}; invoke(t43859, NM(300), SITE(27960), t43860, uint32_t(4)); }); });
{ double e_24232 = 0.0;
for (; (e_24232 <= 8.0); (e_24232 = (e_24232 + 1.0))) {
(void)({ const Value t43862 = g_24231; ({ const Value t43863[] = {Value((e_24232 / 8.0)), ({ const Value t43864[] = {q2_24229, Value((al_24230 * num(({ const Value t43865[] = {({ const Value t43866[] = {({ const Value t43867[] = {Value(X02_24216), Value(X12_24217), Value((e_24232 / 8.0))}; call(G.mix3_257, undefined, t43867, uint32_t(3)); })}; call(on13_24205, undefined, t43866, uint32_t(1)); })}; call(G.clamp4_256, undefined, t43865, uint32_t(1)); }))))}; call(css12_24198, undefined, t43864, uint32_t(2)); })}; invoke(t43862, NM(45), SITE(27961), t43863, uint32_t(2)); }); });
} }
return g_24231;
}
// carpet 72972
Value f2722(Value K_24444) { Globals& G = *now_; 
Value v_24445 = get(get(K_24444, NM(198), SITE(28230)), NM(230), SITE(28231));
if (less(v_24445, Value(0.05), 0)) {
return undefined;
}
const Value t44312 = K_24444; needObject(t44312); Value c2_24446 = get(t44312, NM(167), SITE(28232)); double z_24447 = 47.0; double m3_24448 = ({ Value t44313 = get(K_24444, NM(208), SITE(28233)); (num(t44313) / num(add(Value(z_24447), get(K_24444, NM(319), SITE(28234))))); }); Value xl_24449 = ({ const Value t44314 = K_24444; ({ const Value t44315[] = {get(K_24444, NM(78), SITE(28235)), Value(z_24447)}; invoke(t44314, NM(328), SITE(28236), t44315, uint32_t(2)); }); }); double G17_24450 = 19.0; double a2_24451 = (std::floor((({ Value t44316 = get(K_24444, NM(78), SITE(28237)); (num(t44316) - ((num(xl_24449) - num(get(get(K_24444, NM(84), SITE(28238)), NM(7), SITE(28239)))) / m3_24448)); }) / G17_24450)) - 1.0); double b_24452 = (std::ceil((num(({ Value t44317 = get(K_24444, NM(78), SITE(28240)); add(t44317, Value(((num(get(K_24444, NM(332), SITE(28241))) - num(xl_24449)) / m3_24448))); })) / G17_24450)) + 1.0); double wet7_24453 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t44318 = get(get(K_24444, NM(158), SITE(28242)), NM(525), SITE(28243)); truthy(t44318) ? t44318 : Value(0.0); })))));
(void)({ const Value t44319 = c2_24446; invoke(t44319, NM(35), SITE(28244), nullptr, uint32_t(0)); });
(void)({ const Value t44320 = TX(640); set(c2_24446, NM(243), t44320, SITE(28245)); t44320; });
{ double i_24454 = a2_24451;
for (; (i_24454 <= b_24452); (i_24454 = (i_24454 + 1.0))) {
{
double X_24455 = (({ double t44323 = i_24454; (t44323 + (0.5 * num(({ const Value t44322[] = {get(get(K_24444, NM(157), SITE(28246)), NM(144), SITE(28247)), Value(1935.0), Value(i_24454)}; call(G.hash_260, undefined, t44322, uint32_t(3)); })))); }) * G17_24450); Value on13_24456 = ({ const Value t44324 = get(K_24444, NM(157), SITE(28248)); ({ const Value t44325[] = {Value(X_24455), call(G.LIGHTS_2397, undefined, nullptr, uint32_t(0))}; invoke(t44324, NM(334), SITE(28249), t44325, uint32_t(2)); }); });
if (less(on13_24456, Value(0.1), 0)) {
continue;
}
Value x_24457 = ({ const Value t44326 = K_24444; ({ const Value t44327[] = {Value(X_24455), Value(z_24447)}; invoke(t44326, NM(328), SITE(28250), t44327, uint32_t(2)); }); }); Value y_24458 = add(({ const Value t44328 = K_24444; ({ const Value t44329[] = {({ const Value t44330 = get(K_24444, NM(157), SITE(28251)); ({ const Value t44331[] = {Value(X_24455)}; invoke(t44330, NM(42), SITE(28252), t44331, uint32_t(1)); }); }), Value(z_24447)}; invoke(t44328, NM(329), SITE(28253), t44329, uint32_t(2)); }); }), Value(2.0)); double R5_24459 = ((9.0 + (7.0 * num(({ const Value t44332[] = {get(get(K_24444, NM(157), SITE(28254)), NM(144), SITE(28255)), Value(1936.0), Value(i_24454)}; call(G.hash_260, undefined, t44332, uint32_t(3)); })))) * m3_24448); Value q2_24460 = (truthy(double(i32(i_24454) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t44333[] = {K_24444, Value(double(i32(i_24454) & i32(31.0))), Value(24.0)}; call(G.hue2_2270, undefined, t44333, uint32_t(3)); })); Value g_24461 = ({ const Value t44334 = c2_24446; ({ const Value t44335[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R5_24459)}; invoke(t44334, NM(44), SITE(28256), t44335, uint32_t(6)); }); });
(void)({ const Value t44336 = g_24461; ({ const Value t44337[] = {Value(0.0), ({ const Value t44338 = K_24444; ({ const Value t44339[] = {q2_24460, Value((((0.3 * num(v_24445)) * num(on13_24456)) * wet7_24453))}; invoke(t44338, NM(268), SITE(28257), t44339, uint32_t(2)); }); })}; invoke(t44336, NM(45), SITE(28258), t44337, uint32_t(2)); }); });
(void)({ const Value t44340 = g_24461; ({ const Value t44341[] = {Value(1.0), ({ const Value t44342 = K_24444; ({ const Value t44343[] = {q2_24460, Value(0.0)}; invoke(t44342, NM(268), SITE(28259), t44343, uint32_t(2)); }); })}; invoke(t44340, NM(45), SITE(28260), t44341, uint32_t(2)); }); });
(void)({ const Value t44344 = c2_24446; invoke(t44344, NM(35), SITE(28261), nullptr, uint32_t(0)); });
(void)({ const Value t44345 = c2_24446; ({ const Value t44346[] = {x_24457, y_24458}; invoke(t44345, NM(207), SITE(28262), t44346, uint32_t(2)); }); });
(void)({ const Value t44347 = c2_24446; ({ const Value t44348[] = {Value(1.0), Value(0.17)}; invoke(t44347, NM(182), SITE(28263), t44348, uint32_t(2)); }); });
(void)({ const Value t44349 = g_24461; set(c2_24446, NM(27), t44349, SITE(28264)); t44349; });
(void)({ const Value t44350 = c2_24446; ({ const Value t44351[] = {Value((-R5_24459)), Value((-R5_24459)), Value((2.0 * R5_24459)), Value((2.0 * R5_24459))}; invoke(t44350, NM(46), SITE(28265), t44351, uint32_t(4)); }); });
(void)({ const Value t44352 = c2_24446; invoke(t44352, NM(40), SITE(28266), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44353 = c2_24446; invoke(t44353, NM(40), SITE(28267), nullptr, uint32_t(0)); });
return undefined;
}
// function 74013
Value w2766(const Call& c) { (void)c;   const Value K_24737 = c.fn->held_()[0]; const Value load_24742 = c.fn->held_()[1];  Value P17_24748 = c[0]; 
(void)({ const Value t44943 = P17_24748; ({ const Value t44944[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_24737, NM(274), SITE(28646)), Value(1.4)}; invoke(t44943, NM(281), SITE(28647), t44944, uint32_t(3)); }); });
(void)({ const Value t44945[] = {P17_24748}; call(load_24742, undefined, t44945, uint32_t(1)); });
return undefined;
}
// fronts7 78937
Value f2925(Value K_25921) { Globals& G = *now_; 
const Value t47424 = K_25921; needObject(t47424); Value world_25922 = get(t47424, NM(157), SITE(30153)); Value right_25923 = get(t47424, NM(332), SITE(30154)); Value box10_25924 = get(t47424, NM(84), SITE(30155)); Value PX_25925 = get(t47424, NM(328), SITE(30156)); Value PY_25926 = get(t47424, NM(329), SITE(30157)); Value f3_25927 = get(t47424, NM(208), SITE(30158)); Value dz_25928 = get(t47424, NM(319), SITE(30159)); Value s2_25929 = get(t47424, NM(78), SITE(30160)); Value around2_25930 = get(t47424, NM(224), SITE(30161)); Value clearOf_25931 = get(t47424, NM(337), SITE(30162)); Value c2_25932 = get(t47424, NM(167), SITE(30163)); double z_25933 = 60.0; double m3_25934 = (num(f3_25927) / num(add(Value(z_25933), dz_25928))); double G17_25935 = 5.2; double a2_25936 = std::floor(((num(s2_25929) - ((({ Value t47426 = ({ const Value t47425[] = {s2_25929, Value(z_25933)}; call(PX_25925, undefined, t47425, uint32_t(2)); }); (num(t47426) - num(get(box10_25924, NM(7), SITE(30164)))); }) + 40.0) / m3_25934)) / G17_25935)); double b_25937 = std::ceil((num(add(s2_25929, Value((((num(right_25923) - num(({ const Value t47427[] = {s2_25929, Value(z_25933)}; call(PX_25925, undefined, t47427, uint32_t(2)); }))) + 40.0) / m3_25934)))) / G17_25935)); Value mat5_25938 = ({ const Value t47428[] = {K_25921}; call(G.near6_2529, undefined, t47428, uint32_t(1)); }); Value ink2_25939 = ({ const Value t47429 = K_25921; ({ const Value t47430[] = {get(K_25921, NM(49), SITE(30165)), Value(0.7)}; invoke(t47429, NM(268), SITE(30166), t47430, uint32_t(2)); }); }); Value wide4_25940 = made(SHAPE(472), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t47431 = 0.9; set(c2_25932, NM(189), Value(t47431), SITE(30167)); t47431; });
(void)({ const Value t47432 = ink2_25939; set(c2_25932, NM(185), t47432, SITE(30168)); t47432; });
{ Box* i_25941 = box(Value(a2_25936));
for (bool t47433 = false;; t47433 = true) { if (t47433) { i_25941 = box(i_25941->v); (i_25941->v = Value((num(i_25941->v) + 1.0)));
 } if (!less(i_25941->v, Value(b_25937), 2)) break;
{
double X_25942 = (num(i_25941->v) * G17_25935); Value r_25943 = Value(function(w2926, "r", 1, {world_25922, Value(reinterpret_cast<uint64_t>(i_25941), 0)}, 2)); Value t_25944 = ({ const Value t47434[] = {K_25921, Value(X_25942)}; call(G.homeAt_393, undefined, t47434, uint32_t(2)); });
if (truthy(({ const bool t47438 = ((!truthy(t_25944) || less(f2926(Value(0.0), world_25922, i_25941), Value(0.9), 1)) || !truthy(({ const Value t47435[] = {Value((X_25942 + 2.6)), Value(24.0)}; call(clearOf_25931, undefined, t47435, uint32_t(2)); }))); t47438 ? Value(t47438) : ({ const Value t47436 = around2_25930; ({ const Value t47437[] = {Value(function(w2927, "", 1, {Value(X_25942), wide4_25940}, 2))}; invoke(t47436, NM(56), SITE(30169), t47437, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t47444 = ({ const Value t47439[] = {K_25921, ({ const Value t47440[] = {Value(X_25942), Value(z_25933)}; call(PX_25925, undefined, t47440, uint32_t(2)); }), add(({ const Value t47441[] = {({ const Value t47442 = world_25922; ({ const Value t47443[] = {Value((X_25942 + 2.6))}; invoke(t47442, NM(42), SITE(30170), t47443, uint32_t(1)); }); }), Value(z_25933)}; call(PY_25926, undefined, t47441, uint32_t(2)); }), Value(2.0)), Value(m3_25934), ink2_25939}; call(G.pen5_2532, undefined, t47439, uint32_t(5)); }); f2928(K_25921, t47444, r_25943, mat5_25938, i_25941->v, G17_25935, Value(X_25942)); });
}
} }
(void)f2930(K_25921);
return undefined;
}
Value w2925(const Call& c) { (void)c;  return Value(f2925(c[0])); }
// function 78943
Value w2927(const Call& c) { (void)c;   const double X_25942 = num(c.fn->held_()[0]); const Value wide4_25940 = c.fn->held_()[1];  Value q2_25946 = c[0]; 
return Value(((equal(get(q2_25946, NM(57), SITE(30172)), TX(222)) && less(get(q2_25946, NM(146), SITE(30173)), Value(90.0), 0)) && ({ double t47447 = std::fabs(((X_25942 + 2.6) - num(get(q2_25946, NM(78), SITE(30174))))); less(Value(t47447), ({ const Value t47446 = element(wide4_25940, get(q2_25946, NM(124), SITE(30175))); truthy(t47446) ? t47446 : Value(9.0); }), 0); })));
}
// function 79353
Value w2942(const Call& c) { (void)c;   const double X_26102 = num(c.fn->held_()[0]); const Value z_26076 = c.fn->held_()[1];  Value q2_26111 = c[0]; 
return Value(({ double t47827 = std::fabs((num(get(q2_26111, NM(78), SITE(30380))) - X_26102)); (t47827 < (45.0 + (num(z_26076) * 0.1))); }));
}
// barerows 81195
Value f3001(Value c2_26665, Value rows4_26666, double m3_26667, double mb_26668, Value col_26669) { 
(void)({ const Value t48992 = col_26669; set(c2_26665, NM(185), t48992, SITE(31011)); t48992; });
(void)({ const Value t48993 = c2_26665; invoke(t48993, NM(186), SITE(31012), nullptr, uint32_t(0)); });
for (Walk t48994(rows4_26666); t48994.next();) { const Value t48995 = listOf(t48994.now()); Value x_26670 = element(t48995, 0.0); Value y_26671 = element(t48995, 1.0); Value xb_26672 = element(t48995, 2.0); Value yb_26673 = element(t48995, 3.0);
{
(void)({ const Value t48996 = c2_26665; ({ const Value t48997[] = {x_26670, y_26671}; invoke(t48996, NM(193), SITE(31013), t48997, uint32_t(2)); }); });
(void)({ const Value t48998 = c2_26665; ({ const Value t48999[] = {x_26670, Value((num(y_26671) - (1.5 * m3_26667)))}; invoke(t48998, NM(192), SITE(31014), t48999, uint32_t(2)); }); });
(void)({ const Value t49000 = c2_26665; ({ const Value t49001[] = {xb_26672, yb_26673}; invoke(t49000, NM(193), SITE(31015), t49001, uint32_t(2)); }); });
(void)({ const Value t49002 = c2_26665; ({ const Value t49003[] = {xb_26672, Value((num(yb_26673) - (1.5 * mb_26668)))}; invoke(t49002, NM(192), SITE(31016), t49003, uint32_t(2)); }); });
}
}
(void)({ const double t49004 = Jmax(0.7, (0.11 * m3_26667)); set(c2_26665, NM(189), Value(t49004), SITE(31017)); t49004; });
(void)({ const Value t49005 = c2_26665; invoke(t49005, NM(190), SITE(31018), nullptr, uint32_t(0)); });
(void)({ const Value t49006 = c2_26665; invoke(t49006, NM(186), SITE(31019), nullptr, uint32_t(0)); });
for (Walk t49007(rows4_26666); t49007.next();) { const Value t49008 = listOf(t49007.now()); Value x_26674 = element(t49008, 0.0); Value y_26675 = element(t49008, 1.0); Value xb_26676 = element(t49008, 2.0); Value yb_26677 = element(t49008, 3.0);
for (Walk t49009(((m3_26667 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t49009.next();) { Value h4_26678 = t49009.now();
{
(void)({ const Value t49010 = c2_26665; ({ const Value t49011[] = {x_26674, Value((num(y_26675) - (num(h4_26678) * m3_26667)))}; invoke(t49010, NM(193), SITE(31020), t49011, uint32_t(2)); }); });
(void)({ const Value t49012 = c2_26665; ({ const Value t49013[] = {xb_26676, Value((num(yb_26677) - (num(h4_26678) * mb_26668)))}; invoke(t49012, NM(192), SITE(31021), t49013, uint32_t(2)); }); });
}
}
}
(void)({ const double t49014 = Jmax(0.4, (0.025 * m3_26667)); set(c2_26665, NM(189), Value(t49014), SITE(31022)); t49014; });
(void)({ const Value t49015 = c2_26665; invoke(t49015, NM(190), SITE(31023), nullptr, uint32_t(0)); });
(void)({ const Value t49016 = c2_26665; invoke(t49016, NM(186), SITE(31024), nullptr, uint32_t(0)); });
for (Walk t49017(rows4_26666); t49017.next();) { const Value t49018 = listOf(t49017.now()); Value x_26679 = element(t49018, 0.0); Value y_26680 = element(t49018, 1.0); Value xb_26681 = element(t49018, 2.0); Value yb_26682 = element(t49018, 3.0);
{ double e_26683 = 1.0;
for (; (e_26683 < 9.0); (e_26683 = (e_26683 + 1.0))) {
{
double u_26684 = (e_26683 / 9.0); double w_26685 = ((u_26684 * mb_26668) / ((m3_26667 * (1.0 - u_26684)) + (u_26684 * mb_26668))); double s2_26686 = ((m3_26667 * (1.0 - w_26685)) + (mb_26668 * w_26685)); Value X_26687 = add(x_26679, Value(((num(xb_26681) - num(x_26679)) * w_26685))); Value Y_26688 = add(y_26680, Value(((num(yb_26682) - num(y_26680)) * w_26685))); double d_26689 = ((truthy(double(i32(e_26683) & i32(1.0))) ? 0.16 : (-0.16)) * s2_26686);
(void)({ const Value t49020 = c2_26665; ({ const Value t49021[] = {X_26687, Y_26688}; invoke(t49020, NM(193), SITE(31025), t49021, uint32_t(2)); }); });
(void)({ const Value t49022 = c2_26665; ({ const Value t49023[] = {Value((num(X_26687) - (d_26689 * 0.4))), Value((num(Y_26688) - (0.45 * s2_26686)))}; invoke(t49022, NM(192), SITE(31026), t49023, uint32_t(2)); }); });
(void)({ const Value t49024 = c2_26665; ({ const Value t49025[] = {add(X_26687, Value(d_26689)), Value((num(Y_26688) - (0.8 * s2_26686)))}; invoke(t49024, NM(192), SITE(31027), t49025, uint32_t(2)); }); });
}
} }
}
(void)({ const double t49026 = Jmax(0.5, (0.08 * m3_26667)); set(c2_26665, NM(189), Value(t49026), SITE(31028)); t49026; });
(void)({ const Value t49027 = c2_26665; invoke(t49027, NM(190), SITE(31029), nullptr, uint32_t(0)); });
return undefined;
}
// frontRow 94349
Value f3383(Value K0_29557, Value Q6_29558, Value X_29559, double W9_29560) { 
double z_29561 = 60.0; double m3_29562 = ({ Value t55681 = get(K0_29557, NM(208), SITE(34979)); (num(t55681) / num(add(Value(z_29561), get(K0_29557, NM(319), SITE(34980))))); }); Value x_29563 = ({ const Value t55682 = K0_29557; ({ const Value t55683[] = {X_29559, Value(z_29561)}; invoke(t55682, NM(328), SITE(34981), t55683, uint32_t(2)); }); }); double r_29564 = (((W9_29560 / 2.0) + 9.0) * m3_29562);
(void)f3233(({ Obj* t55684 = object(4); copyInto(t55684, K0_29557); t55684->put(NM(1646), Value(true)); t55684->put(NM(84), ({ Obj* t55685 = object(3); copyInto(t55685, get(K0_29557, NM(84), SITE(34982))); t55685->put(NM(7), Value((num(x_29563) - r_29564))); t55685->put(NM(4), Value((2.0 * r_29564))); Value{t55685}; })); t55684->put(NM(332), add(x_29563, Value(r_29564))); Value{t55684}; }), Q6_29558);
return undefined;
}
// function 95189
Value w3423(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29970 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_29972 = c[0]; 
return ({ const Value t56467[] = {B13_29972, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_29970->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3131, undefined, t56467, uint32_t(4)); });
}
// paint 95486
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30176 = c.fn->held_()[0]; const double sd_30178 = num(c.fn->held_()[1]); const Value q2_30168 = c.fn->held_()[2]; Box* i_30170 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_30179 = c[0]; 
(void)({ const Value t56969 = G.PANEL_3125; const Value t56970 = element(t56969, k_30176); ({ const Value t56971[] = {B13_30179, Value(12.0), Value(G.H3_3106), Value(sd_30178)}; call(t56970, t56969, t56971, uint32_t(4)); }); });
if ((equal(k_30176, TX(2279)) || equal(k_30176, TX(2278)))) {
(void)({ const Value t56972[] = {B13_30179, Value(function(w3451, "", 1, {q2_30168, Value(reinterpret_cast<uint64_t>(i_30170), 0), k_30176}, 2))}; call(G.onto3_3135, undefined, t56972, uint32_t(2)); });
}
return undefined;
}
// function 97345
Value w3521(const Call& c) { (void)c;   const Value u_30673 = c.fn->held_()[0];  Value __30674 = c[0]; Value e_30675 = c[1]; 
double a2_30676 = ((M_PI * num(e_30675)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_30676) * 9.0) * num(u_30673)))), Value(((std::sin(a2_30676) * 9.2) * num(u_30673)))});
}
// function 98597
Value w3568(const Call& c) { Globals& G = *now_; (void)c;   const Value world_31048 = c.fn->held_()[0]; const double Z6_31043 = num(c.fn->held_()[1]); const Value i_31070 = c.fn->held_()[2];  Value n3_31076 = c[0]; 
return ({ const Value t58800[] = {get(world_31048, NM(144), SITE(36874)), add(add(Value(4000.0), n3_31076), Value(Z6_31043)), i_31070}; call(G.hash_260, undefined, t58800, uint32_t(3)); });
}
// function 98773
Value w3581(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31154 = c.fn->held_()[0]; const Value mixc17_31155 = c.fn->held_()[1]; const Value tone3_31156 = c.fn->held_()[2]; const Value z_31144 = c.fn->held_()[3]; const Value L3_31153 = c.fn->held_()[4]; const double dim15_31162 = num(c.fn->held_()[5]); const Value shone_31165 = c.fn->held_()[6]; const Value d_31176 = c.fn->held_()[7]; const double sun_31164 = num(c.fn->held_()[8]);  Value q2_31177 = c[0]; Value j_31178 = c[1]; 
return ({ const Value t59064[] = {({ const Value t59065[] = {({ const Value t59066[] = {({ const Value t59067[] = {({ const Value t59068[] = {z_31144, ({ const Value t59069 = L3_31153; ({ const Value t59070[] = {q2_31177}; invoke(t59069, NM(302), SITE(37069), t59070, uint32_t(1)); }); })}; call(tone3_31156, undefined, t59068, uint32_t(2)); }), get(L3_31153, NM(79), SITE(37070)), Value(dim15_31162)}; call(mixc17_31155, undefined, t59067, uint32_t(3)); }), get(L3_31153, NM(79), SITE(37071)), Value(0.32)}; call(mixc17_31155, undefined, t59066, uint32_t(3)); }), ({ const Value t59071[] = {({ const Value t59072[] = {z_31144, ({ const Value t59073 = L3_31153; ({ const Value t59074[] = {({ Value t59075 = G.BODY2_3331; element(t59075, Jmod(num(add(j_31178, Value(5.0))), 7.0)); })}; invoke(t59073, NM(302), SITE(37072), t59074, uint32_t(1)); }); })}; call(tone3_31156, undefined, t59072, uint32_t(2)); }), get(L3_31153, NM(79), SITE(37073)), Value(dim15_31162)}; call(mixc17_31155, undefined, t59071, uint32_t(3)); }), Value((num(shone_31165) * num(({ const Value t59076[] = {Value((num(d_31176) * sun_31164)), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t59076, uint32_t(3)); }))))}; call(mixc17_31155, undefined, t59065, uint32_t(3)); })}; call(css12_31154, undefined, t59064, uint32_t(1)); });
}
// function 99163
Value w3622(const Call& c) { (void)c;     Value v_31478 = c[0]; 
return Value((num(v_31478) * 0.86));
}
// r 105111
Value f3850(double e_33280, double key7_33263, Box* i_33264) { Globals& G = *now_; 
return ({ const Value t64134[] = {Value(key7_33263), Value((1840.0 + e_33280)), i_33264->v}; call(G.hash_260, undefined, t64134, uint32_t(3)); });
}
// R5 105334
Value f3888(Value p_33613, Value o_33614, Value y_33615, Value at__33601) { 
return ({ const Value t64714[] = {p_33613, o_33614, add(get(p_33613, NM(227), SITE(39847)), y_33615)}; call(at__33601, undefined, t64714, uint32_t(3)); });
}
Value w3888(const Call& c) { (void)c; const Value at__33601 = c.fn->held_()[0]; return Value(f3888(c[0], c[1], c[2], at__33601)); }
// share9 105814
Value f3993(Value e_34137, Value o_34110) { Globals& G = *now_; 
return (truthy(get(e_34137, NM(624), SITE(40655))) ? Value(0.97) : (truthy(get(o_34110, NM(48), SITE(40654))) ? ({ const Value t65608[] = {Value((1.1 - (({ Value t65609 = get(e_34137, NM(209), SITE(40652)); (num(t65609) - num(get(o_34110, NM(454), SITE(40653)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t65608, uint32_t(3)); }) : Value(0.0)));
}
Value w3993(const Call& c) { (void)c; const Value o_34110 = c.fn->held_()[0]; return Value(f3993(c[0], o_34110)); }
// p0 107182
Value f4070(Value e_34772, Value side7_34767, Value w_34661, Value C6_34663, Value sc_34655, Value m3_34659, Value dir_34660, Value out10_34657) { Globals& G = *now_; 
Value p_34773 = f4059(e_34772, C6_34663, sc_34655, m3_34659, dir_34660, out10_34657); Value g_34774 = (less(side7_34767, Value(0.0), 0) ? get(p_34773, NM(1700), SITE(41211)) : get(p_34773, NM(1701), SITE(41212))); Value d_34775 = ({ const Value t66643[] = {e_34772}; call(G.wing_3653, undefined, t66643, uint32_t(1)); }); double h4_34776 = ({ double t66647 = Jmax((-0.1), ({ Value t66645 = ({ Value t66644 = get(p_34773, NM(78), SITE(41213)); f4054(w_34661, t66644, d_34775, get(p_34773, NM(227), SITE(41214)), side7_34767); }); (num(t66645) - num(get(p_34773, NM(227), SITE(41215)))); })); (t66647 + (0.3 * num(({ const Value t66646[] = {e_34772, Value((-G.RUN3_3644)), Value((-13.0))}; call(G.ease_259, undefined, t66646, uint32_t(3)); })))); });
return made(SHAPE(609), {p_34773, Value((num(side7_34767) * num(add(g_34774, d_34775)))), Value(Jmin(h4_34776, (G.TOP5_3645 + 0.75)))});
}
// find 110011
Value f4178(Value w_35623, Value from3_35624, Value site_35625) { 

Value s2_35627 = from3_35624;
for (Walk t67896(({ const Value t67897 = get(site_35625, NM(409), SITE(41740)); truthy(t67897) ? t67897 : Value(array()); })); t67896.next();) { Value r_35631 = t67896.now();
{
if (!truthy(({ Value t67899; t67899 = ({ const Value t67900 = get(get(w_35623, NM(79), SITE(41741)), NM(424), SITE(41742)); if (t67900.none()) goto L67898; element(t67900, r_35631); }); L67898: t67899; }))) {
continue;
}
bool now4_35632 = (equal(get(({ const Value t67901 = w_35623; ({ const Value t67902[] = {from3_35624, Value(12.0)}; invoke(t67901, NM(54), SITE(41743), t67902, uint32_t(2)); }); }), NM(409), SITE(41744)), r_35631) && equal(get(({ const Value t67903 = w_35623; ({ const Value t67904[] = {add(from3_35624, Value(1500.0)), Value(12.0)}; invoke(t67903, NM(54), SITE(41745), t67904, uint32_t(2)); }); }), NM(409), SITE(41746)), r_35631)); Value q2_35633 = (now4_35632 ? from3_35624 : ({ Value t67906; t67906 = ({ const Value t67907 = w_35623; const Value t67908 = get(t67907, NM(434), SITE(41747)); if (t67908.none()) goto L67905; ({ const Value t67909[] = {r_35631, from3_35624}; call(t67908, t67907, t67909, uint32_t(2)); }); }); L67905: t67906; }));
if (((equal(q2_35633, null) || equal(q2_35633, ({ 0.0; undefined; }))) || ((num(q2_35633) - num(from3_35624)) > 2500000.0))) {
continue;
}
(void)(s2_35627 = (now4_35632 ? from3_35624 : add(q2_35633, Value(2700.0))));
break;
}
}
{ double i_35634 = 0.0;
for (; ((i_35634 < 60.0) && !f4179(s2_35627, w_35623)); (i_35634 = (i_35634 + 1.0))) {
(void)(s2_35627 = add(s2_35627, Value(250.0)));
} }
return s2_35627;
}
// function 110176
Value w4205(const Call& c) { (void)c;   const Value w_35635 = c.fn->held_()[0];  Value q2_35789 = c[0]; 
return listed({({ Value t68126 = element(q2_35789, 0.0); add(t68126, get(get(w_35635, NM(131), SITE(41863)), NM(78), SITE(41864))); }), Value((-num(element(q2_35789, 1.0))))});
}
// function 115226
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_38192 = c.fn->held_()[0];   
Value t_38205 = ({ const Value t72546 = gl_38192; ({ const Value t72547[] = {Value(256.0), Value(256.0)}; invoke(t72546, NM(1361), SITE(45240), t72547, uint32_t(2)); }); });
(void)({ const Value t72548 = gl_38192; ({ const Value t72549[] = {t_38205, call(G.canopy2_3938, undefined, nullptr, uint32_t(0))}; invoke(t72548, NM(188), SITE(45241), t72549, uint32_t(2)); }); });
return t_38205;
}
// wing 118839
Value w4710(const Call& c) { (void)c;   const Value A3_39014 = c.fn->held_()[0];  Value v_39016 = c[0]; 
return Value((num(v_39016) - (num(get(A3_39014, NM(669), SITE(45840))) * 100.0)));
}
// function 118921
Value w4737(const Call& c) { (void)c;     Value v_39099 = c[0]; 
return ({ const Value t73654 = v_39099; ({ const Value t73655[] = {Value(1.0)}; invoke(t73654, NM(201), SITE(45907), t73655, uint32_t(1)); }); });
}
// function 119496
Value w4849(const Call& c) { (void)c;   const Value p_39683 = c.fn->held_()[0]; const double X_39685 = num(c.fn->held_()[1]); const Value w1_39687 = c.fn->held_()[2]; const double kS_39118 = num(c.fn->held_()[3]); const double S37_39110 = num(c.fn->held_()[4]); const double sideY_39119 = num(c.fn->held_()[5]); const double TT_39112 = num(c.fn->held_()[6]);  Value v_39732 = c[0]; 
return (truthy(get(p_39683, NM(668), SITE(46648))) ? ({ Value t75061 = element(v_39732, 2.0); f4769(t75061, ({ Value t75060 = get(p_39683, NM(668), SITE(46646)); add(t75060, Value(({ double t75059 = ((num(element(v_39732, 0.0)) - X_39685) / num(w1_39687)); (t75059 * num(({ const Value t75058 = get(p_39683, NM(253), SITE(46647)); truthy(t75058) ? t75058 : Value(0.0); }))); }))); }), kS_39118, S37_39110, sideY_39119, TT_39112); }) : listed({Value(0.0), Value(0.0)}));
}
// m4 119665
Value f4878(Value p_39978, Value s2_39973) { 
return listed({Value((num(s2_39973) * num(element(p_39978, 0.0)))), element(p_39978, 1.0), element(p_39978, 2.0)});
}
Value w4878(const Call& c) { (void)c; const Value s2_39973 = c.fn->held_()[0]; return Value(f4878(c[0], s2_39973)); }
// rlf 120309
Value f4923(Value P16_40174, double x_40175, double y_40176, double r_40177) { Globals& G = *now_; 
(void)({ const Value t75453 = P16_40174; ({ const Value t75454[] = {({ const Value t75455[] = {Value(x_40175), Value(y_40176), Value(r_40177)}; call(G.ov2_4045, undefined, t75455, uint32_t(3)); }), TX(1698), Value(0.75)}; invoke(t75453, NM(135), SITE(46835), t75454, uint32_t(3)); }); });
(void)({ const Value t75456 = P16_40174; ({ const Value t75457[] = {({ const Value t75458[] = {Value(x_40175), Value(y_40176), Value(r_40177)}; call(G.ov2_4045, undefined, t75458, uint32_t(3)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t75456, NM(574), SITE(46836), t75457, uint32_t(4)); }); });
return undefined;
}
// brush2 124733
Value f4963(Value P16_40389) { Globals& G = *now_; 
double x_40390 = 82.0;
{ double i_40391 = 0.0;
for (; (i_40391 < 15.0); (i_40391 = (i_40391 + 1.0))) {
{
double a2_40392 = (((i_40391 / 14.0) - 0.5) * 2.0);
(void)({ const Value t76246 = P16_40389; ({ const Value t76247[] = {glue({TX(278), ({ const Value t76248[] = {Value((x_40390 + (a2_40392 * 9.0)))}; call(G.N4_4041, undefined, t76248, uint32_t(1)); }), TX(2658), ({ const Value t76249[] = {Value((x_40390 + (a2_40392 * 22.0)))}; call(G.N4_4041, undefined, t76249, uint32_t(1)); }), TX(1), ({ const Value t76250[] = {Value((2.0 + ((2.0 * a2_40392) * a2_40392)))}; call(G.N4_4041, undefined, t76250, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_40391) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t76246, NM(574), SITE(47159), t76247, uint32_t(4)); }); });
}
} }
(void)({ const Value t76251 = P16_40389; ({ const Value t76252[] = {({ const Value t76253[] = {Value(x_40390), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4045, undefined, t76253, uint32_t(4)); }), TX(2620)}; invoke(t76251, NM(135), SITE(47160), t76252, uint32_t(2)); }); });
(void)({ const Value t76254 = P16_40389; ({ const Value t76255[] = {({ const Value t76256[] = {Value(x_40390), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov2_4045, undefined, t76256, uint32_t(4)); }), Value(0.6), TX(260), Value(0.7)}; invoke(t76254, NM(574), SITE(47161), t76255, uint32_t(4)); }); });
return undefined;
}
// at15 136984
Value f4971(double u_40453, double v_40454, double S37_40450, double C6_40451) { 
return glue({({ const Value t76413 = Value(((30.0 + (S37_40450 * u_40453)) + (C6_40451 * v_40454))); ({ const Value t76414[] = {Value(1.0)}; invoke(t76413, NM(201), SITE(47244), t76414, uint32_t(1)); }); }), TX(1), ({ const Value t76415 = Value((((-13.0) + (C6_40451 * u_40453)) - (S37_40450 * v_40454))); ({ const Value t76416[] = {Value(1.0)}; invoke(t76415, NM(201), SITE(47245), t76416, uint32_t(1)); }); })});
}
// function 143549
Value w5055(const Call& c) { (void)c;   const Value k_41077 = c.fn->held_()[0];  Value n3_41078 = c[0]; 
return Value((num(n3_41078) * num(k_41077)));
}
// P16 147231
Value f5085(Value X_41395, Value Y_41396, Value cx_41384, Value k_41383, Value cy_41385) { 
return listed({add(cx_41384, Value((num(X_41395) * num(k_41383)))), Value((num(cy_41385) - (num(Y_41396) * num(k_41383))))});
}
// calm 149001
Value f5129(Value g_41609, double hold4_41610) { if (missing(hold4_41610)) hold4_41610 = 12.0; 
Value n3_41611 = lengthOf(g_41609, SITE(48786));
if (less(n3_41611, Value(8.0), 0)) {
return g_41609;
}

Value x_41613 = ({ const Value t78674 = global(NM(456), SITE(48787)); ({ const Value t78675[] = {g_41609}; invoke(t78674, NM(139), SITE(48788), t78675, uint32_t(1)); }); }); Value r_41614 = ({ const Value t78676 = f5130(x_41613, n3_41611, hold4_41610); ({ const Value t78677[] = {Value(function(w5131, "", 2, {g_41609}, 2))}; invoke(t78676, NM(16), SITE(48789), t78677, uint32_t(1)); }); }); Value p_41615 = ({ const Value t78678 = global(NM(456), SITE(48790)); ({ const Value t78679[] = {r_41614}; invoke(t78678, NM(139), SITE(48791), t78679, uint32_t(1)); }); });
Value rr2_41616 = ({ const Value t78680 = r_41614; ({ const Value t78681[] = {Value(function(w5132, "", 2, {}, 2)), Value(0.0)}; invoke(t78680, NM(475), SITE(48792), t78681, uint32_t(2)); }); });
{ double k_41627 = 0.0;
for (; ((k_41627 < 120.0) && less(rr2_41616, Value(1e-10), 1)); (k_41627 = (k_41627 + 1.0))) {
{
Value q2_41628 = f5130(p_41615, n3_41611, hold4_41610); double al_41629 = ({ Value t78685 = rr2_41616; (num(t78685) / num(({ const Value t78683 = p_41615; ({ const Value t78684[] = {Value(function(w5133, "", 3, {q2_41628}, 2)), Value(0.0)}; invoke(t78683, NM(475), SITE(48793), t78684, uint32_t(2)); }); }))); });
double s2_41630 = 0.0;
{ double i_41634 = 0.0;
for (; less(Value(i_41634), n3_41611, 0); (i_41634 = (i_41634 + 1.0))) {
{
(void)({ const Value t78687 = x_41613; const Value t78688 = Value(i_41634); const Value t78689 = element(t78687, t78688); const Value t78690 = add(t78689, Value((al_41629 * num(element(p_41615, i_41634))))); put(t78687, t78688, t78690); t78690; });
(void)({ const Value t78691 = r_41614; const Value t78692 = Value(i_41634); const Value t78693 = element(t78691, t78692); const double t78694 = (num(t78693) - (al_41629 * num(element(q2_41628, i_41634)))); put(t78691, t78692, Value(t78694)); t78694; });
(void)(s2_41630 = ({ double t78696 = s2_41630; (t78696 + ({ Value t78695 = element(r_41614, i_41634); (num(t78695) * num(element(r_41614, i_41634))); })); }));
}
} }
{ double i_41635 = 0.0;
for (; less(Value(i_41635), n3_41611, 0); (i_41635 = (i_41635 + 1.0))) {
(void)({ double t78702 = i_41635; ({ const Value t78701 = ({ Value t78700 = element(r_41614, i_41635); add(t78700, Value(({ double t78699 = ({ double t78698 = s2_41630; (t78698 / num(rr2_41616)); }); (t78699 * num(element(p_41615, i_41635))); }))); }); put(p_41615, Value(t78702), t78701); t78701; }); });
} }
(void)(rr2_41616 = Value(s2_41630));
}
} }
Value out10_41617 = Value(array());
{ double i_41636 = 0.0;
for (; less(Value(i_41636), n3_41611, 0); (i_41636 = (i_41636 + 1.0))) {
{
double v_41637 = (({ Value t78705 = element(g_41609, ({ double t78704 = (num(n3_41611) - 1.0); Jmin(t78704, (i_41636 + 1.0)); })); (num(t78705) - num(element(g_41609, Jmax(0.0, (i_41636 - 1.0))))); }) * 5.0); double w_41638 = Jmax(0.0, Jmin(1.0, ((v_41637 - 2.0) / 6.0)));
(void)({ const Value t78706 = out10_41617; ({ const Value t78707[] = {Value(({ Value t78711 = ({ const Value t78708 = element(out10_41617, (i_41636 - 1.0)); !t78708.none() ? t78708 : Value((-1000000000.0)); }); Jmax(num(t78711), num(({ Value t78710 = element(g_41609, i_41636); add(t78710, Value((({ Value t78709 = element(x_41613, i_41636); (num(t78709) - num(element(g_41609, i_41636))); }) * w_41638))); }))); }))}; invoke(t78706, NM(2), SITE(48794), t78707, uint32_t(1)); }); });
}
} }
return out10_41617;
}
// grudgeOffers 160804
Value f5410(Value s2_42665) { Globals& G = *now_; 
Value car3_42666 = element(({ const Value t81273 = ({ const Value t81271 = get(s2_42665, NM(1434), SITE(51131)); ({ const Value t81272[] = {Value(function(w5411, "", 1, {s2_42665}, 2))}; invoke(t81271, NM(53), SITE(51132), t81272, uint32_t(1)); }); }); ({ const Value t81274[] = {Value(function(w5412, "", 2, {}, 2))}; invoke(t81273, NM(68), SITE(51133), t81274, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_42666)) {
return Value(array());
}
Value now4_42667 = ({ const Value t81275[] = {s2_42665}; call(G.stamp2_5192, undefined, t81275, uint32_t(1)); }); Value out10_42668 = Value(array());
for (Walk t81276(({ const Value t81277[] = {s2_42665, ({ const Value t81278 = global(NM(51), SITE(51134)); ({ const Value t81279[] = {G.RIVALS_5142}; invoke(t81278, NM(474), SITE(51135), t81279, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81277, uint32_t(2)); })); t81276.next();) { Value id_42672 = t81276.now();
{
Value r_42673 = element(G.RIVALS_5142, id_42672); Value m3_42674 = element(get(s2_42665, NM(2031), SITE(51136)), id_42672);
if ((((less(lengthOf(out10_42668, SITE(51137)), Value(2.0), 3) || less(get(m3_42674, NM(585), SITE(51138)), now4_42667, 1)) || less(get(m3_42674, NM(2099), SITE(51139)), Value(50.0), 0)) || less(get(m3_42674, NM(2124), SITE(51140)), now4_42667, 1))) {
continue;
}
double theirs_42675 = ({ Value t81281 = element(get(({ Value t81280 = G.T4_5094; element(t81280, get(r_42673, NM(148), SITE(51141))); }), NM(1940), SITE(51142)), 0.0); (num(t81281) * num(get(r_42673, NM(710), SITE(51143)))); }); double mine5_42676 = f5344(car3_42666, Value(0.0), undefined); double gap3_42677 = (theirs_42675 - mine5_42676);
if (((std::fabs(gap3_42677) > 1.6) && ({ Value t81282 = get(r_42673, NM(148), SITE(51144)); !equal(t81282, get(car3_42666, NM(148), SITE(51145))); }))) {
continue;
}
if (!truthy(({ const Value t81283[] = {s2_42665, Value(({ double t81286 = ({ double t81284 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_42674, NM(2122), SITE(51146)))))); (t81284 + (num(get(s2_42665, NM(65), SITE(51147))) / 500.0)); }); (t81286 + (((num(now4_42667) - num(({ const Value t81285 = get(get(s2_42665, NM(2008), SITE(51148)), NM(713), SITE(51149)); truthy(t81285) ? t81285 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5085, undefined, t81283, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t81287 = out10_42668; ({ const Value t81288[] = {f5409(s2_42665, id_42672, car3_42666)}; invoke(t81287, NM(2), SITE(51150), t81288, uint32_t(1)); }); });
}
}
return out10_42668;
}
// function 160805
Value w5412(const Call& c) { (void)c;     Value x_42670 = c[0]; Value y_42671 = c[1]; 
return Value(({ double t81291 = f5344(x_42670, undefined, undefined); (t81291 - f5344(y_42671, undefined, undefined)); }));
}
// function 162061
Value w5456(const Call& c) { (void)c;     Value x_42836 = c[0]; 
return get(x_42836, NM(153), SITE(51743));
}
// callBefore 162164
Value f5476(Value s2_42896) { Globals& G = *now_; 
Value e_42897 = get(s2_42896, NM(2115), SITE(51942));
if ((!truthy(e_42897) || !equal(get(e_42897, NM(1822), SITE(51943)), TX(857)))) {
return null;
}
Value race_42898 = ({ const bool t82101 = equal(get(e_42897, NM(1161), SITE(51944)), TX(3111)); !t82101 ? Value(t82101) : get(e_42897, NM(2180), SITE(51945)); });
if (!truthy(get(get(s2_42896, NM(1995), SITE(51946)), NM(1490), SITE(51947)))) {
return TX(3410);
}
if (!truthy(race_42898)) {
return null;
}
if ((less(get(e_42897, NM(1106), SITE(51948)), Value(1.0), 1) && ({ Value t82102 = get(e_42897, NM(15), SITE(51949)); equal(t82102, get(e_42897, NM(1106), SITE(51950))); }))) {
return TX(3411);
}
Value m3_42899 = ({ Value t82103 = get(s2_42896, NM(2031), SITE(51951)); element(t82103, get(e_42897, NM(2180), SITE(51952))); });
if (truthy(({ const bool t82106 = equal(get(e_42897, NM(57), SITE(51953)), TX(3314)); t82106 ? Value(t82106) : ({ const Value t82105 = m3_42899; !truthy(t82105) ? t82105 : Value(less(({ Value t82104 = get(m3_42899, NM(4), SITE(51954)); add(t82104, get(m3_42899, NM(210), SITE(51955))); }), Value(1.0), 1)); }); }))) {
return TX(3412);
}
if (((equal(get(e_42897, NM(57), SITE(51956)), TX(873)) && equal(get(e_42897, NM(15), SITE(51957)), Value(1.0))) && !truthy(get(e_42897, NM(2200), SITE(51958))))) {
{
Value l_42900 = ({ const Value t82107 = global(NM(51), SITE(51959)); ({ const Value t82108[] = {G.CLASSES_5125}; invoke(t82107, NM(474), SITE(51960), t82108, uint32_t(1)); }); }); Value k_42901 = ({ const Value t82109 = l_42900; ({ const Value t82110[] = {get(e_42897, NM(2138), SITE(51961))}; invoke(t82109, NM(388), SITE(51962), t82110, uint32_t(1)); }); }); Value was_42902 = ({ const Value t82111 = l_42900; ({ const Value t82112[] = {({ const Value t82113 = get(get(s2_42896, NM(2008), SITE(51963)), NM(2201), SITE(51964)); !t82113.none() ? t82113 : get(e_42897, NM(2138), SITE(51965)); })}; invoke(t82111, NM(388), SITE(51966), t82112, uint32_t(1)); }); });
if (less(k_42901, ({ const Value t82114 = get(get(s2_42896, NM(2008), SITE(51967)), NM(2202), SITE(51968)); !t82114.none() ? t82114 : k_42901; }), 1)) {
return TX(966);
}
if (less(k_42901, was_42902, 0)) {
return TX(3413);
}
}
}
return null;
}
// function 162855
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value j_43122 = c[0]; 
return Value((!truthy(({ const Value t83226 = G.GONE_4778; ({ const Value t83227[] = {get(j_43122, NM(148), SITE(53149))}; invoke(t83226, NM(58), SITE(53150), t83227, uint32_t(1)); }); })) && !truthy(({ const Value t83228 = G.GONE_4778; ({ const Value t83229[] = {({ Value t83231; t83231 = ({ const Value t83232 = get(j_43122, NM(1075), SITE(53151)); if (t83232.none()) goto L83230; get(t83232, NM(148), SITE(53152)); }); L83230: t83231; })}; invoke(t83228, NM(58), SITE(53153), t83229, uint32_t(1)); }); }))));
}
// function 162908
Value w5542(const Call& c) { (void)c;     Value x_43158 = c[0]; 
return ({ const Value t83446 = ({ Value t83442; t83442 = ({ const Value t83443 = get(x_43158, NM(1970), SITE(53328)); if (t83443.none()) goto L83441; lengthOf(t83443, SITE(53329)); }); L83441: t83442; }); !truthy(t83446) ? t83446 : ({ const Value t83444 = regex(TX(3741), ""); ({ const Value t83445[] = {get(x_43158, NM(710), SITE(53330))}; invoke(t83444, NM(88), SITE(53331), t83445, uint32_t(1)); }); }); });
}
// at15 165278
Value f5731(Value id_43835, Value P16_43779) { 
return element(get(P16_43779, NM(54), SITE(54284)), id_43835);
}
// function 166282
Value w5825(const Call& c) { Globals& G = *now_; (void)c;     Value p3_44156 = c[0]; 
return ({ const Value t85813[] = {p3_44156}; call(G.silencer_1807, undefined, t85813, uint32_t(1)); });
}
// function 167103
Value w5892(const Call& c) { (void)c;     Value p2_44328 = c[0]; 
return ({ const Value t86503 = p2_44328; ({ const Value t86504[] = {Value(0.0), Value(0.0), Value(function(w5893, "", 1, {}, 2)), Value((-0.02))}; invoke(t86503, NM(463), SITE(55110), t86504, uint32_t(4)); }); });
}
// function 167604
Value w5919(const Call& c) { (void)c;     Value p2_44409 = c[0]; 
return f1864(p2_44409, Value(15.0), made(SHAPE(359), {Value(0.0), TX(4440)}));
}
// at 168211
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44507 = num(c.fn->held_()[0]); const Value z_44512 = c.fn->held_()[1]; const Value r_44511 = c.fn->held_()[2]; const Value G17_44506 = c.fn->held_()[3]; const Value t2_44513 = c.fn->held_()[4]; const Value w_44510 = c.fn->held_()[5]; const Value d_44504 = c.fn->held_()[6]; const Value P16_44505 = c.fn->held_()[7]; const double run9_44508 = num(c.fn->held_()[8]);  Value t_44520 = c[0]; 
double dx_44521 = f5959(Jmin(num(t_44520), t1_44507), run9_44508, t1_44507); bool going2_44522 = less(t_44520, Value(t1_44507), 0); Value M7_44523 = listed({({ const Value t87069 = z_44512; ({ const Value t87070[] = {t_44520}; invoke(t87069, NM(54), SITE(55396), t87070, uint32_t(1)); }); }), ({ const Value t87071 = r_44511; ({ const Value t87072[] = {t_44520}; invoke(t87071, NM(54), SITE(55397), t87072, uint32_t(1)); }); })});
if (going2_44522) {
{
(void)({ const Value t87073 = M7_44523; ({ const Value t87074[] = {Value(function(w5962, "", 2, {G17_44506, Value(dx_44521)}, 2))}; invoke(t87073, NM(21), SITE(55398), t87074, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t87075[] = {t_44520, t2_44513, add(t2_44513, Value(1.4))}; call(G.on6_5563, undefined, t87075, uint32_t(3)); }))) {
(void)({ Value t87076 = element(M7_44523, 1.0); Value t87077 = add(element(w_44510, 0.0), Value(0.1)); Value t87078 = add(element(w_44510, 1.0), Value(0.06)); f5681(t87076, t87077, t87078, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(932), {({ Obj* t87079 = object(5); t87079->put(NM(272), Value(dx_44521)); t87079->put(NM(569), Value((dx_44521 / num(get(get(G17_44506, NM(392), SITE(55399)), NM(165), SITE(55400)))))); t87079->put(NM(504), Value((dx_44521 / num(get(get(G17_44506, NM(392), SITE(55401)), NM(165), SITE(55402)))))); t87079->put(NM(492), Value(0.0)); copyInto(t87079, ({ const Value t87080[] = {d_44504}; call(G.low7_5584, undefined, t87080, uint32_t(1)); })); Value{t87079}; }), ({ const Value t87081 = M7_44523; ({ const Value t87082[] = {global(NM(536), SITE(55403))}; invoke(t87081, NM(53), SITE(55404), t87082, uint32_t(1)); }); }), made(SHAPE(933), {Value(1.0), Value((less(t_44520, Value((num(get(z_44512, NM(160), SITE(55405))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t87083[] = {d_44504, G17_44506, get(({ const Value t87084[] = {d_44504}; call(G.low7_5584, undefined, t87084, uint32_t(1)); }), NM(196), SITE(55406)), Value(dx_44521)}; call(G.ghost_5587, undefined, t87083, uint32_t(4)); })}), listed({Value(function(w5963, "", 1, {t_44520, t2_44513, G17_44506, z_44512, P16_44505}, 2))})});
}
// function 168593
Value w6078(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44873 = truthy(c.fn->held_()[0]);  Value p2_44882 = c[0]; 
if (v_44873) {
{
(void)({ const Value t87626 = p2_44882; ({ const Value t87627[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4523), G.INK14_5561, Value(0.02)}; invoke(t87626, NM(165), SITE(55815), t87627, uint32_t(7)); }); });
(void)({ const Value t87628 = p2_44882; ({ const Value t87629[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4524)}; invoke(t87628, NM(165), SITE(55816), t87629, uint32_t(5)); }); });
(void)({ const Value t87630 = p2_44882; ({ const Value t87631[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1764)}; invoke(t87630, NM(150), SITE(55817), t87631, uint32_t(4)); }); });
(void)({ const Value t87632 = p2_44882; ({ const Value t87633[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1763), G.INK14_5561, Value(0.004)}; invoke(t87632, NM(165), SITE(55818), t87633, uint32_t(7)); }); });
(void)({ const Value t87634 = p2_44882; ({ const Value t87635[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1729), G.INK14_5561, Value(0.004)}; invoke(t87634, NM(259), SITE(55819), t87635, uint32_t(4)); }); });
(void)({ const Value t87636 = p2_44882; ({ const Value t87637[] = {TX(4525), Value(0.0), TX(1740), Value(0.009)}; invoke(t87636, NM(253), SITE(55820), t87637, uint32_t(4)); }); });
(void)({ const Value t87638 = p2_44882; ({ const Value t87639[] = {TX(4526), Value(0.0), Value(0.115), Value(0.026), TX(1813)}; invoke(t87638, NM(160), SITE(55821), t87639, uint32_t(5)); }); });
}
} else {
for (Walk t87640(listed({Value((-0.04)), Value(0.03)})); t87640.next();) { Value a2_44883 = t87640.now();
{
(void)({ const Value t87641 = p2_44882; ({ const Value t87642[] = {a2_44883, Value(0.0), Value(0.02), Value(0.09), TX(1800), G.INK14_5561, Value(0.004)}; invoke(t87641, NM(165), SITE(55822), t87642, uint32_t(7)); }); });
(void)({ const Value t87643 = p2_44882; ({ const Value t87644[] = {Value((num(a2_44883) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1764), G.INK14_5561, Value(0.004)}; invoke(t87643, NM(165), SITE(55823), t87644, uint32_t(7)); }); });
}
}
}
return undefined;
}
// word4 183401
Value f6457(Value c2_46444) { Globals& G = *now_; 
return ({ const Value t91920 = G.pad2_6376; ({ const Value t91921[] = {element(({ const Value t91922[] = {c2_46444}; call(G.codes_5025, undefined, t91922, uint32_t(1)); }), 0.0)}; invoke(t91920, NM(65), SITE(59614), t91921, uint32_t(1)); }); });
}
// getContext 10
Value w6469(const Call& c) { (void)c;      
return null;
}
// constructor 160
Value w6505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t92040 = c[0]; if (t92040.undef()) t92040 = Value(3.0); Value most2_46502 = t92040; Value t92041 = c[1]; if (t92041.undef()) t92041 = Value(1.7); Value least_46503 = t92041; Value t92042 = c[2]; if (t92042.undef()) t92042 = most2_46502; Value roll4_46504 = t92042; 
(void)({ const Value t92043 = most2_46502; set(self, NM(13), t92043, SITE(59727)); t92043; });
(void)({ const Value t92044 = least_46503; set(self, NM(1588), t92044, SITE(59728)); t92044; });
(void)({ const Value t92045 = roll4_46504; set(self, NM(569), t92045, SITE(59729)); t92045; });
(void)({ const Value t92046 = most2_46502; set(self, NM(3), t92046, SITE(59730)); t92046; });
(void)({ const double t92047 = 1.0; set(self, NM(87), Value(t92047), SITE(59731)); t92047; });
(void)({ const double t92048 = 0.0; set(self, NM(1092), Value(t92048), SITE(59732)); t92048; });
(void)({ const double t92049 = 0.0; set(self, NM(1044), Value(t92049), SITE(59733)); t92049; });
(void)({ const double t92050 = 0.0; set(self, NM(918), Value(t92050), SITE(59734)); t92050; });
(void)({ const double t92051 = 8.0; set(self, NM(1004), Value(t92051), SITE(59735)); t92051; });
(void)({ const double t92052 = 16.0; set(self, NM(2514), Value(t92052), SITE(59736)); t92052; });
(void)({ const double t92053 = 0.0; set(self, NM(484), Value(t92053), SITE(59737)); t92053; });
(void)({ const double t92054 = 1000000000.0; set(self, NM(668), Value(t92054), SITE(59738)); t92054; });
(void)({ const double t92055 = 0.0; set(self, NM(1314), Value(t92055), SITE(59739)); t92055; });
(void)({ const bool t92056 = false; set(self, NM(2515), Value(t92056), SITE(59740)); t92056; });
(void)({ const bool t92057 = false; set(self, NM(2516), Value(t92057), SITE(59741)); t92057; });
(void)({ const double t92058 = 0.0; set(self, NM(492), Value(t92058), SITE(59742)); t92058; });
(void)({ const double t92059 = 0.0; set(self, NM(1176), Value(t92059), SITE(59743)); t92059; });
(void)({ const Value t92060 = null; set(self, NM(1238), t92060, SITE(59744)); t92060; });
(void)({ const double t92061 = 0.0; set(self, NM(2517), Value(t92061), SITE(59745)); t92061; });
(void)({ const double t92062 = 0.0; set(self, NM(1680), Value(t92062), SITE(59746)); t92062; });
(void)({ const double t92063 = 0.0; set(self, NM(153), Value(t92063), SITE(59747)); t92063; });
return self;
}
// function 525
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     const Value t92451 = listOf(c[0]); Value n3_46604 = element(t92451, 0.0); Value l_46605 = element(t92451, 1.0); 
return listed({n3_46604, ({ const Value t92452 = l_46605; ({ const Value t92453[] = {G.read_57}; invoke(t92452, NM(16), SITE(60168), t92453, uint32_t(1)); }); })});
}
// dusk 812
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value x_46777 = c[0]; Value w_46778 = c[1]; Value y02_46779 = c[2]; Value y12_46780 = c[3]; Value a2_46781 = c[4]; 
if (less(a2_46781, Value(0.015), 0)) {
return undefined;
}
Value q2_46782 = ({ const Value t92803 = x_46777; ({ const Value t92804[] = {Value(0.0), y02_46779, Value(0.0), y12_46780}; invoke(t92803, NM(300), SITE(60470), t92804, uint32_t(4)); }); });
(void)({ const Value t92805 = q2_46782; ({ const Value t92806[] = {Value(0.0), TX(5191)}; invoke(t92805, NM(45), SITE(60471), t92806, uint32_t(2)); }); });
(void)({ const Value t92807 = q2_46782; ({ const Value t92808[] = {Value(0.45), glue({TX(21), ({ const Value t92809 = Value((num(a2_46781) * 0.7)); ({ const Value t92810[] = {Value(3.0)}; invoke(t92809, NM(201), SITE(60472), t92810, uint32_t(1)); }); }), TX(22)})}; invoke(t92807, NM(45), SITE(60473), t92808, uint32_t(2)); }); });
(void)({ const Value t92811 = q2_46782; ({ const Value t92812[] = {Value(1.0), glue({TX(21), ({ const Value t92813 = a2_46781; ({ const Value t92814[] = {Value(3.0)}; invoke(t92813, NM(201), SITE(60474), t92814, uint32_t(1)); }); }), TX(22)})}; invoke(t92811, NM(45), SITE(60475), t92812, uint32_t(2)); }); });
(void)({ const Value t92815 = q2_46782; set(x_46777, NM(27), t92815, SITE(60476)); t92815; });
(void)({ const Value t92816 = x_46777; ({ const Value t92817[] = {Value(0.0), y02_46779, w_46778, Value((num(y12_46780) - num(y02_46779)))}; invoke(t92816, NM(46), SITE(60477), t92817, uint32_t(4)); }); });
if (less(get(G.HUD_66, NM(669), SITE(60478)), Value(0.0), 1)) {
{
Value p_46783 = ({ const Value t92818 = x_46777; ({ const Value t92819[] = {Value(0.0), y12_46780, Value(0.0), add(y12_46780, get(G.HUD_66, NM(669), SITE(60479)))}; invoke(t92818, NM(300), SITE(60480), t92819, uint32_t(4)); }); });
(void)({ const Value t92820 = p_46783; ({ const Value t92821[] = {Value(0.0), glue({TX(21), ({ const Value t92822 = a2_46781; ({ const Value t92823[] = {Value(3.0)}; invoke(t92822, NM(201), SITE(60481), t92823, uint32_t(1)); }); }), TX(22)})}; invoke(t92820, NM(45), SITE(60482), t92821, uint32_t(2)); }); });
(void)({ const Value t92824 = p_46783; ({ const Value t92825[] = {Value(1.0), glue({TX(21), ({ const Value t92826 = Value((num(a2_46781) * 0.4)); ({ const Value t92827[] = {Value(3.0)}; invoke(t92826, NM(201), SITE(60483), t92827, uint32_t(1)); }); }), TX(22)})}; invoke(t92824, NM(45), SITE(60484), t92825, uint32_t(2)); }); });
(void)({ const Value t92828 = p_46783; set(x_46777, NM(27), t92828, SITE(60485)); t92828; });
(void)({ const Value t92829 = x_46777; ({ const Value t92830[] = {Value(0.0), y12_46780, w_46778, get(G.HUD_66, NM(669), SITE(60486))}; invoke(t92829, NM(46), SITE(60487), t92830, uint32_t(4)); }); });
}
}
return undefined;
}
// max 3252
Value w6833(const Call& c) { (void)c;     Value r_48319 = c[0]; 
return Value((std::ceil(((num(r_48319) * 1.1) / 1000.0)) * 1000.0));
}
// function 5937
Value w7042(const Call& c) { (void)c;   const Value p_49524 = c.fn->held_()[0];  const Value t99510 = listOf(c[0]); Value c2_49536 = element(t99510, 0.0); Value on13_49537 = element(t99510, 1.0); Value i_49538 = c[1]; 
return ({ const Value t99511 = p_49524; ({ const Value t99512[] = {Value(((-13.5) + (num(i_49538) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_49537) ? c2_49536 : TX(5288))}; invoke(t99511, NM(84), SITE(64847), t99512, uint32_t(6)); }); });
}
// cell 6079
Value w7057(const Call& c) { (void)c; Value self = c.self;    Value p_49590 = c[0]; Value f3_49591 = c[1]; Value c2_49592 = c[2]; 
Value x_49593 = ({ const Value t99700 = self; ({ const Value t99701[] = {f3_49591}; invoke(t99700, NM(122), SITE(64975), t99701, uint32_t(1)); }); }); Value y_49594 = ({ const Value t99702 = self; ({ const Value t99703[] = {f3_49591}; invoke(t99702, NM(276), SITE(64976), t99703, uint32_t(1)); }); });
(void)({ const Value t99704 = p_49590; ({ const Value t99705[] = {listed({Value(((num(x_49593) - 2.6) + 4.0)), Value((num(y_49594) - 22.0)), add(add(x_49593, Value(2.4)), Value(4.0)), Value((num(y_49594) - 24.5)), Value((num(add(x_49593, Value(2.4))) - 4.0)), y_49594, Value(((num(x_49593) - 2.6) - 4.0)), add(y_49594, Value(2.5))})}; invoke(t99704, NM(279), SITE(64977), t99705, uint32_t(1)); }); });
(void)({ const Value t99706 = c2_49592; set(get(p_49590, NM(7), SITE(64978)), NM(27), t99706, SITE(64979)); t99706; });
(void)({ const Value t99707 = get(p_49590, NM(7), SITE(64980)); invoke(t99707, NM(188), SITE(64981), nullptr, uint32_t(0)); });
return undefined;
}
// blend 7330
Value w7189(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50241 = c[0]; Value b_50242 = c[1]; Value f3_50243 = c[2]; 
if (((equal(a2_50241, b_50242) || !truthy(a2_50241)) || !truthy(b_50242))) {
return ({ const Value t101447 = a2_50241; truthy(t101447) ? t101447 : b_50242; });
}
Value p_50244 = ({ const Value t101448[] = {a2_50241}; call(G.parts_187, undefined, t101448, uint32_t(1)); }); Value q2_50245 = ({ const Value t101449[] = {b_50242}; call(G.parts_187, undefined, t101449, uint32_t(1)); });
return (less(f3_50243, Value(0.996), 3) ? b_50242 : ({ const Value t101450[] = {({ const Value t101451 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t101452[] = {Value(function(w7190, "", 1, {p_50244, q2_50245, f3_50243}, 2))}; invoke(t101451, NM(16), SITE(66501), t101452, uint32_t(1)); }); }), ({ const Value t101453[] = {element(p_50244, 3.0), element(q2_50245, 3.0), f3_50243}; call(G.mix2_181, undefined, t101453, uint32_t(3)); })}; call(G.css_185, undefined, t101450, uint32_t(2)); }));
}
// v 7347
Value w7194(const Call& c) { (void)c;     Value t_50251 = c[0]; 
return ({ const Value t101464 = get(t_50251, NM(2543), SITE(66508)); truthy(t101464) ? t101464 : Value(0.0); });
}
// S 7361
Value w7202(const Call& c) { (void)c;     Value k_50265 = c[0]; Value x_50266 = c[1]; Value y_50267 = c[2]; Value r_50268 = c[3]; Value o_50269 = c[4]; 
return ({ Obj* t101472 = object(5); t101472->put(NM(87), k_50265); t101472->put(NM(7), x_50266); t101472->put(NM(8), y_50267); t101472->put(NM(165), r_50268); copyInto(t101472, o_50269); Value{t101472}; });
}
// on 7607
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value p_50390 = c[0]; Value v_50391 = c[1]; Value t_50392 = c[2]; 
Value I2_50393 = TX(6479); double n3_50395 = 38.0;
{ double i_50397 = 0.0;
for (; (i_50397 < n3_50395); (i_50397 = (i_50397 + 1.0))) {
(void)({ const Value t101668[] = {p_50390, Value(0.0), Value(4.2), Value((({ double t101670 = (i_50397 / n3_50395); (t101670 >= ({ Value t101669 = get(v_50391, NM(24), SITE(66676)); (num(t101669) / num(get(v_50391, NM(256), SITE(66677)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7227((i_50397 / n3_50395)), Value(0.012)), Value((num(f7227(((i_50397 + 1.0) / n3_50395))) - 0.012)), (({ double t101672 = (i_50397 / n3_50395); (t101672 < ({ Value t101671 = get(v_50391, NM(0), SITE(66678)); (num(t101671) / num(get(v_50391, NM(256), SITE(66679)))); })); }) ? I2_50393 : TX(6480))}; call(G.wedge_209, undefined, t101668, uint32_t(8)); });
} }
{ double i_50398 = 0.0;
for (; ({ double t101674 = i_50398; (t101674 <= (num(get(v_50391, NM(256), SITE(66680))) / 1000.0)); }); (void)(i_50398 = (i_50398 + 2.0))) {
{
Value g_50399 = f7227(({ double t101675 = (i_50398 * 1000.0); (t101675 / num(get(v_50391, NM(256), SITE(66681)))); }));
(void)({ const Value t101676 = p_50390; ({ const Value t101677[] = {Value(i_50398), Value((std::cos(num(g_50399)) * 5.9)), Value((3.8 + (std::sin(num(g_50399)) * 5.7))), Value(1.1), I2_50393}; invoke(t101676, NM(2510), SITE(66682), t101677, uint32_t(5)); }); });
}
} }
(void)({ const Value t101678 = p_50390; ({ const Value t101679[] = {get(v_50391, NM(1048), SITE(66683)), Value(0.0), Value(1.4), Value(2.4), I2_50393, Value(0.0), made(SHAPE(1234), {Value(0.06)})}; invoke(t101678, NM(2591), SITE(66684), t101679, uint32_t(7)); }); });
(void)({ const Value t101680 = p_50390; ({ const Value t101681[] = {get(G.U_21, NM(153), SITE(66685)), Value(0.0), Value(3.6), Value(1.05), I2_50393}; invoke(t101680, NM(2628), SITE(66686), t101681, uint32_t(5)); }); });
(void)({ const Value t101682 = p_50390; ({ const Value t101683[] = {TX(5724), Value((-8.8)), Value((-4.6)), Value(1.5), I2_50393}; invoke(t101682, NM(1542), SITE(66687), t101683, uint32_t(5)); }); });
(void)({ const Value t101684 = p_50390; ({ const Value t101685[] = {Value(Jround(num(get(v_50391, NM(1511), SITE(66688))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_50393, Value(0.0)}; invoke(t101684, NM(2591), SITE(66689), t101685, uint32_t(6)); }); });
(void)({ const Value t101686 = p_50390; ({ const Value t101687[] = {TX(5725), Value(6.0), Value((-4.6)), Value(1.5), I2_50393}; invoke(t101686, NM(1542), SITE(66690), t101687, uint32_t(5)); }); });
(void)({ const Value t101688 = p_50390; ({ const Value t101689[] = {Value(Jround(num(get(v_50391, NM(2394), SITE(66691))))), Value(8.6), Value((-4.6)), Value(1.3), I2_50393, Value(0.0)}; invoke(t101688, NM(2591), SITE(66692), t101689, uint32_t(6)); }); });
return undefined;
}
// function 7844
Value w7247(const Call& c) { (void)c;     Value c2_50461 = c[0]; 
return ({ Value t101817 = get(c2_50461, NM(7), SITE(66799)); add(t101817, f7245(c2_50461)); });
}
// shine 8082
Value w7284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50604 = c[0]; Value glow4_50605 = c[1]; Value D10_50606 = c[2]; 
if (!less(glow4_50605, Value(0.02), 1)) {
return undefined;
}
Value l_50607 = ({ const Value t102154 = ({ const Value t102152 = get(self, NM(198), SITE(67154)); ({ const Value t102153[] = {Value(function(w7285, "", 1, {}, 2))}; invoke(t102152, NM(53), SITE(67155), t102153, uint32_t(1)); }); }); ({ const Value t102155[] = {Value(function(w7286, "", 1, {}, 2))}; invoke(t102154, NM(16), SITE(67156), t102155, uint32_t(1)); }); });
if (truthy(({ const Value t102156 = D10_50606; !truthy(t102156) ? t102156 : Value(!truthy(get(D10_50606, NM(723), SITE(67157)))); }))) {
(void)({ const Value t102157 = l_50607; ({ const Value t102158[] = {listed({get(D10_50606, NM(7), SITE(67158)), Value((-num(get(D10_50606, NM(8), SITE(67159))))), get(D10_50606, NM(165), SITE(67160)), ({ const Value t102167 = ({ const Value t102166 = ({ Value t102160; t102160 = ({ const Value t102161 = element(get(self, NM(198), SITE(67161)), 0.0); if (t102161.none()) goto L102159; get(t102161, NM(153), SITE(67162)); }); L102159: t102160; }); truthy(t102166) ? t102166 : ({ Value t102163; t102163 = ({ const Value t102165 = ({ const Value t102164 = element(get(self, NM(198), SITE(67163)), 0.0); if (t102164.none()) goto L102162; get(t102164, NM(2632), SITE(67164)); }); if (t102165.none()) goto L102162; element(t102165, 0.0); }); L102162: t102163; }); }); truthy(t102167) ? t102167 : TX(6344); })})}; invoke(t102157, NM(2), SITE(67165), t102158, uint32_t(1)); }); });
}
(void)({ const Value t102168 = x_50604; invoke(t102168, NM(35), SITE(67166), nullptr, uint32_t(0)); });
(void)({ const Value t102169 = TX(129); set(x_50604, NM(243), t102169, SITE(67167)); t102169; });
for (Walk t102170(l_50607); t102170.next();) { const Value t102171 = listOf(t102170.now()); Value X_50610 = element(t102171, 0.0); Value Y_50611 = element(t102171, 1.0); Value r_50612 = element(t102171, 2.0); Value n3_50613 = element(t102171, 3.0);
{
Value q2_50614 = ({ const Value t102172[] = {n3_50613}; call(G.rgb_184, undefined, t102172, uint32_t(1)); }); Value y_50615 = add(Y_50611, Value((num(r_50612) * 0.22))); double R5_50616 = (num(r_50612) * 1.9); Value g_50617 = ({ const Value t102173 = x_50604; ({ const Value t102174[] = {X_50610, y_50615, Value((num(r_50612) * 0.7)), X_50610, y_50615, Value(R5_50616)}; invoke(t102173, NM(44), SITE(67168), t102174, uint32_t(6)); }); });
for (Walk t102175(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t102175.next();) { const Value t102176 = listOf(t102175.now()); Value at15_50618 = element(t102176, 0.0); Value a2_50619 = element(t102176, 1.0);
(void)({ const Value t102177 = g_50617; ({ const Value t102178[] = {at15_50618, ({ const Value t102179[] = {q2_50614, Value((num(a2_50619) * num(glow4_50605)))}; call(G.css_185, undefined, t102179, uint32_t(2)); })}; invoke(t102177, NM(45), SITE(67169), t102178, uint32_t(2)); }); });
}
(void)({ const Value t102180 = x_50604; invoke(t102180, NM(35), SITE(67170), nullptr, uint32_t(0)); });
(void)({ const Value t102181 = x_50604; invoke(t102181, NM(186), SITE(67171), nullptr, uint32_t(0)); });
(void)({ const Value t102182 = x_50604; ({ const Value t102183[] = {Value((num(X_50610) - R5_50616)), Value((num(Y_50611) - (num(r_50612) * 1.36))), Value((2.0 * R5_50616)), Value((num(r_50612) * 3.6))}; invoke(t102182, NM(250), SITE(67172), t102183, uint32_t(4)); }); });
(void)({ const Value t102184 = x_50604; invoke(t102184, NM(322), SITE(67173), nullptr, uint32_t(0)); });
(void)({ const Value t102185 = g_50617; set(x_50604, NM(27), t102185, SITE(67174)); t102185; });
(void)({ const Value t102186 = x_50604; invoke(t102186, NM(186), SITE(67175), nullptr, uint32_t(0)); });
(void)({ const Value t102187 = x_50604; ({ const Value t102188[] = {X_50610, y_50615, Value(R5_50616), Value(0.0), Value(G.TAU3_179)}; invoke(t102187, NM(202), SITE(67176), t102188, uint32_t(5)); }); });
(void)({ const Value t102189 = x_50604; invoke(t102189, NM(188), SITE(67177), nullptr, uint32_t(0)); });
(void)({ const Value t102190 = x_50604; invoke(t102190, NM(40), SITE(67178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102191 = x_50604; invoke(t102191, NM(40), SITE(67179), nullptr, uint32_t(0)); });
return undefined;
}
// function 8482
Value w7333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50875 = c[0]; 
return ({ const Value t102871 = self; ({ const Value t102872[] = {TX(6546), Value(toStr(({ const Value t102876 = ({ Value t102874; t102874 = ({ const Value t102875 = get(e_50875, NM(2676), SITE(67845)); if (t102875.none()) goto L102873; get(t102875, NM(1531), SITE(67846)); }); L102873: t102874; }); truthy(t102876) ? t102876 : get(e_50875, NM(2676), SITE(67847)); })))}; invoke(t102871, NM(2672), SITE(67848), t102872, uint32_t(2)); }); });
}
// function 12817
Value w7662(const Call& c) { Globals& G = *now_; (void)c;   const Value world_52327 = c.fn->held_()[0];  Value q2_52413 = c[0]; 
return ({ const Value t105962[] = {world_52327, element(q2_52413, 2.0)}; call(G.far2_562, undefined, t105962, uint32_t(2)); });
}
// clock 13020
Value w7672(const Call& c) { (void)c;     Value P16_52472 = c[0]; Value a2_52473 = c[1]; Value b_52474 = c[2]; Value r_52475 = c[3]; 
(void)({ const Value t106050 = P16_52472; ({ const Value t106051[] = {a2_52473, b_52474, r_52475, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t106050, NM(267), SITE(70275), t106051, uint32_t(4)); }); });
(void)({ const Value t106052 = P16_52472; ({ const Value t106053[] = {listed({listed({listed({a2_52473, b_52474}), listed({a2_52473, add(b_52474, Value((num(r_52475) * 0.7)))})}), listed({listed({a2_52473, b_52474}), listed({add(a2_52473, Value((num(r_52475) * 0.5))), add(b_52474, Value((num(r_52475) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t106052, NM(281), SITE(70276), t106053, uint32_t(3)); }); });
return undefined;
}
// rim4 14149
Value f7808(Value Q6_53064, Value l_53065, Value c2_53038, Value S37_53031, Value K_53025, Value P16_53033, Value L3_53030) { 
(void)({ const Value t107616 = c2_53038; invoke(t107616, NM(186), SITE(71233), nullptr, uint32_t(0)); });
(void)({ const Value t107617 = l_53065; ({ const Value t107618[] = {Value(function(w7809, "", 2, {c2_53038, Q6_53064}, 2))}; invoke(t107617, NM(21), SITE(71234), t107618, uint32_t(1)); }); });
for (Walk t107619(({ const Value t107622 = ({ Arr* t107621 = array(1); spread(t107621, l_53065); Value{t107621}; }); invoke(t107622, NM(228), SITE(71235), nullptr, uint32_t(0)); })); t107619.next();) { const Value t107620 = listOf(t107619.now()); Value x_53069 = element(t107620, 0.0); Value y2_53070 = element(t107620, 1.0);
(void)({ const Value t107623 = c2_53038; ({ const Value t107624[] = {({ const Value t107625 = Q6_53064; ({ const Value t107626[] = {x_53069}; invoke(t107625, NM(122), SITE(71236), t107626, uint32_t(1)); }); }), ({ const Value t107627 = Q6_53064; ({ const Value t107628[] = {add(y2_53070, get(S37_53031, NM(233), SITE(71237)))}; invoke(t107627, NM(276), SITE(71238), t107628, uint32_t(1)); }); })}; invoke(t107623, NM(192), SITE(71239), t107624, uint32_t(2)); }); });
}
(void)({ const Value t107629 = c2_53038; invoke(t107629, NM(191), SITE(71240), nullptr, uint32_t(0)); });
(void)({ const Value t107635 = ({ const Value t107630 = K_53025; ({ const Value t107631[] = {({ const Value t107632 = K_53025; ({ const Value t107633[] = {({ const Value t107634[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P16_53033, undefined, t107634, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L3_53030, NM(230), SITE(71241)))))}; invoke(t107632, NM(269), SITE(71242), t107633, uint32_t(3)); }); })}; invoke(t107630, NM(268), SITE(71243), t107631, uint32_t(1)); }); }); set(c2_53038, NM(27), t107635, SITE(71244)); t107635; });
(void)({ const Value t107636 = c2_53038; invoke(t107636, NM(188), SITE(71245), nullptr, uint32_t(0)); });
(void)({ const Value t107637 = c2_53038; invoke(t107637, NM(190), SITE(71246), nullptr, uint32_t(0)); });
return undefined;
}
// under2 14213
Value w7819(const Call& c) { Globals& G = *now_; (void)c;     Value K_53126 = c[0]; Value B13_53127 = c[1]; Value F7_53128 = c[2]; Value T5_53129 = c[3]; Value w_53130 = c[4]; Value y02_53131 = c[5]; Value y12_53132 = c[6]; Value col_53133 = c[7]; 
const Value t107754 = K_53126; needObject(t107754); Value c2_53134 = get(t107754, NM(167), SITE(71341));
(void)({ const Value t107755 = c2_53134; invoke(t107755, NM(186), SITE(71342), nullptr, uint32_t(0)); });
(void)({ const Value t107756 = c2_53134; ({ const Value t107757[] = {({ const Value t107758 = B13_53127; ({ const Value t107759[] = {Value((-num(w_53130)))}; invoke(t107758, NM(122), SITE(71343), t107759, uint32_t(1)); }); }), ({ const Value t107760 = B13_53127; ({ const Value t107761[] = {y02_53131}; invoke(t107760, NM(276), SITE(71344), t107761, uint32_t(1)); }); })}; invoke(t107756, NM(193), SITE(71345), t107757, uint32_t(2)); }); });
(void)({ const Value t107762 = c2_53134; ({ const Value t107763[] = {({ const Value t107764 = B13_53127; ({ const Value t107765[] = {w_53130}; invoke(t107764, NM(122), SITE(71346), t107765, uint32_t(1)); }); }), ({ const Value t107766 = B13_53127; ({ const Value t107767[] = {y02_53131}; invoke(t107766, NM(276), SITE(71347), t107767, uint32_t(1)); }); })}; invoke(t107762, NM(192), SITE(71348), t107763, uint32_t(2)); }); });
(void)({ const Value t107768 = c2_53134; ({ const Value t107769[] = {({ const Value t107770 = F7_53128; ({ const Value t107771[] = {w_53130}; invoke(t107770, NM(122), SITE(71349), t107771, uint32_t(1)); }); }), ({ const Value t107772 = F7_53128; ({ const Value t107773[] = {y12_53132}; invoke(t107772, NM(276), SITE(71350), t107773, uint32_t(1)); }); })}; invoke(t107768, NM(192), SITE(71351), t107769, uint32_t(2)); }); });
(void)({ const Value t107774 = c2_53134; ({ const Value t107775[] = {({ const Value t107776 = F7_53128; ({ const Value t107777[] = {Value((-num(w_53130)))}; invoke(t107776, NM(122), SITE(71352), t107777, uint32_t(1)); }); }), ({ const Value t107778 = F7_53128; ({ const Value t107779[] = {y12_53132}; invoke(t107778, NM(276), SITE(71353), t107779, uint32_t(1)); }); })}; invoke(t107774, NM(192), SITE(71354), t107775, uint32_t(2)); }); });
(void)({ const Value t107780 = c2_53134; invoke(t107780, NM(191), SITE(71355), nullptr, uint32_t(0)); });
(void)({ const Value t107782 = ({ const Value t107781[] = {K_53126, get(T5_53129, NM(797), SITE(71356)), col_53133}; call(G.below_689, undefined, t107781, uint32_t(3)); }); set(c2_53134, NM(27), t107782, SITE(71357)); t107782; });
(void)({ const Value t107783 = c2_53134; invoke(t107783, NM(188), SITE(71358), nullptr, uint32_t(0)); });
return undefined;
}
// function 15215
Value w7926(const Call& c) { (void)c;   const Value r_53653 = c.fn->held_()[0];  Value q2_53692 = c[0]; 
return Value(({ double t109320 = (num(element(q2_53692, 1.0)) - 10.0); (t109320 - (11.0 * num(({ const Value t109319[] = {Value(60.0), Value(Jround(num(element(q2_53692, 0.0))))}; call(r_53653, undefined, t109319, uint32_t(2)); })))); }));
}
// calves 15488
Value w7936(const Call& c) { (void)c;     Value K_53770 = c[0]; Value q2_53771 = c[1]; 
(void)({ const Value t109497 = K_53770; ({ const Value t109498[] = {q2_53771, TX(6671), made(SHAPE(1003), {Value(4.0)})}; invoke(t109497, NM(1487), SITE(72458), t109498, uint32_t(3)); }); });
return undefined;
}
// sledge 15749
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     Value K_53886 = c[0]; Value q2_53887 = c[1]; Value T5_53888 = c[2]; 
const Value t109914 = K_53886; needObject(t109914); Value c2_53889 = get(t109914, NM(167), SITE(72795)); const Value t109915 = T5_53888; needObject(t109915); Value m3_53890 = get(t109915, NM(270), SITE(72796));
{ double j_53891 = 0.0;
for (; (j_53891 < 4.0); (j_53891 = (j_53891 + 1.0))) {
{
double u_53892 = Jmod(num(({ double t109919 = (num(get(K_53886, NM(161), SITE(72797))) / 17.0); add(Value(t109919), ({ const Value t109917 = T5_53888; ({ const Value t109918[] = {Value(j_53891)}; invoke(t109917, NM(165), SITE(72798), t109918, uint32_t(1)); }); })); })), 1.0); double d_53893 = (less(({ const Value t109920 = T5_53888; ({ const Value t109921[] = {Value(9.0)}; invoke(t109920, NM(165), SITE(72799), t109921, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_53892 < 0.3)) {
{
double g_53894 = (u_53892 / 0.3); Value X_53895 = ({ Value t109923 = get(q2_53887, NM(78), SITE(72800)); add(t109923, Value((d_53893 * num(({ const Value t109922[] = {Value((-13.0)), Value(13.0), Value((g_53894 * g_53894))}; call(G.mix3_257, undefined, t109922, uint32_t(3)); }))))); }); const Value t109926 = listOf(({ const Value t109924 = T5_53888; ({ const Value t109925[] = {X_53895}; invoke(t109924, NM(54), SITE(72801), t109925, uint32_t(1)); }); })); Value x_53896 = element(t109926, 0.0); Value y_53897 = element(t109926, 1.0);
(void)({ const Value t109929 = ({ const Value t109927 = T5_53888; ({ const Value t109928[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109927, NM(188), SITE(72802), t109928, uint32_t(1)); }); }); set(c2_53889, NM(185), t109929, SITE(72803)); t109929; });
(void)({ const double t109930 = Jmax(1.0, (0.1 * num(m3_53890))); set(c2_53889, NM(189), Value(t109930), SITE(72804)); t109930; });
(void)({ const Value t109931 = c2_53889; invoke(t109931, NM(186), SITE(72805), nullptr, uint32_t(0)); });
(void)({ const Value t109932 = c2_53889; ({ const Value t109933[] = {Value((num(x_53896) - (0.6 * num(m3_53890)))), Value((num(y_53897) - (0.3 * num(m3_53890))))}; invoke(t109932, NM(193), SITE(72806), t109933, uint32_t(2)); }); });
(void)({ const Value t109934 = c2_53889; ({ const Value t109935[] = {add(x_53896, Value((0.6 * num(m3_53890)))), Value((num(y_53897) - (0.3 * num(m3_53890))))}; invoke(t109934, NM(192), SITE(72807), t109935, uint32_t(2)); }); });
(void)({ const Value t109936 = c2_53889; ({ const Value t109937[] = {Value((num(x_53896) - (0.6 * num(m3_53890)))), y_53897}; invoke(t109936, NM(193), SITE(72808), t109937, uint32_t(2)); }); });
(void)({ const Value t109938 = c2_53889; ({ const Value t109939[] = {add(x_53896, Value(((d_53893 * 0.6) * num(m3_53890)))), y_53897}; invoke(t109938, NM(192), SITE(72809), t109939, uint32_t(2)); }); });
(void)({ const Value t109940 = c2_53889; ({ const Value t109941[] = {add(x_53896, Value(((d_53893 * 0.8) * num(m3_53890)))), Value((num(y_53897) - (0.3 * num(m3_53890))))}; invoke(t109940, NM(192), SITE(72810), t109941, uint32_t(2)); }); });
(void)({ const Value t109942 = c2_53889; invoke(t109942, NM(190), SITE(72811), nullptr, uint32_t(0)); });
(void)({ const Value t109943 = K_53886; ({ const Value t109944[] = {X_53895, get(q2_53887, NM(146), SITE(72812)), ({ const Value t109945[] = {K_53886, ({ Value t109946 = get(q2_53887, NM(148), SITE(72813)); add(t109946, Value(j_53891)); }), made(SHAPE(4), {TX(1214), Value(d_53893)})}; call(G.kid_713, undefined, t109945, uint32_t(3)); })}; invoke(t109943, NM(164), SITE(72814), t109944, uint32_t(3)); }); });
}
} else {
{
double g_53898 = ((u_53892 - 0.3) / 0.7); Value X_53899 = ({ Value t109948 = get(q2_53887, NM(78), SITE(72815)); add(t109948, Value((d_53893 * num(({ const Value t109947[] = {Value(13.0), Value((-13.0)), Value(g_53898)}; call(G.mix3_257, undefined, t109947, uint32_t(3)); }))))); });
(void)({ const Value t109949 = K_53886; ({ const Value t109950[] = {X_53899, get(q2_53887, NM(146), SITE(72816)), ({ const Value t109951[] = {K_53886, ({ Value t109952 = get(q2_53887, NM(148), SITE(72817)); add(t109952, Value(j_53891)); }), made(SHAPE(1316), {Value((((g_53898 * 26.0) / 0.46) * M_PI)), Value((-d_53893))})}; call(G.kid_713, undefined, t109951, uint32_t(3)); })}; invoke(t109949, NM(164), SITE(72818), t109950, uint32_t(3)); }); });
const Value t109955 = listOf(({ const Value t109953 = T5_53888; ({ const Value t109954[] = {add(X_53899, Value((d_53893 * 1.3)))}; invoke(t109953, NM(54), SITE(72819), t109954, uint32_t(1)); }); })); Value x_53900 = element(t109955, 0.0); Value y_53901 = element(t109955, 1.0);
(void)({ const Value t109958 = ({ const Value t109956 = T5_53888; ({ const Value t109957[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t109956, NM(188), SITE(72820), t109957, uint32_t(1)); }); }); set(c2_53889, NM(185), t109958, SITE(72821)); t109958; });
(void)({ const double t109959 = 1.0; set(c2_53889, NM(189), Value(t109959), SITE(72822)); t109959; });
(void)({ const Value t109960 = c2_53889; invoke(t109960, NM(186), SITE(72823), nullptr, uint32_t(0)); });
(void)({ const Value t109961 = c2_53889; ({ const Value t109962[] = {Value((num(x_53900) - (0.6 * num(m3_53890)))), Value((num(y_53901) - (0.3 * num(m3_53890))))}; invoke(t109961, NM(193), SITE(72824), t109962, uint32_t(2)); }); });
(void)({ const Value t109963 = c2_53889; ({ const Value t109964[] = {add(x_53900, Value((0.6 * num(m3_53890)))), Value((num(y_53901) - (0.3 * num(m3_53890))))}; invoke(t109963, NM(192), SITE(72825), t109964, uint32_t(2)); }); });
(void)({ const Value t109965 = c2_53889; ({ const Value t109966[] = {Value((num(x_53900) - (0.6 * num(m3_53890)))), Value((num(y_53901) - 1.0))}; invoke(t109965, NM(193), SITE(72826), t109966, uint32_t(2)); }); });
(void)({ const Value t109967 = c2_53889; ({ const Value t109968[] = {add(x_53900, Value((0.6 * num(m3_53890)))), Value((num(y_53901) - 1.0))}; invoke(t109967, NM(192), SITE(72827), t109968, uint32_t(2)); }); });
(void)({ const Value t109969 = c2_53889; ({ const Value t109970[] = {Value((num(x_53900) - ((d_53893 * 0.6) * num(m3_53890)))), Value((num(y_53901) - (0.3 * num(m3_53890))))}; invoke(t109969, NM(193), SITE(72828), t109970, uint32_t(2)); }); });
(void)({ const Value t109971 = c2_53889; ({ const Value t109972[] = {Value((num(x_53900) - ((d_53893 * 1.2) * num(m3_53890)))), Value((num(y_53901) - (0.6 * num(m3_53890))))}; invoke(t109971, NM(192), SITE(72829), t109972, uint32_t(2)); }); });
(void)({ const Value t109973 = c2_53889; invoke(t109973, NM(190), SITE(72830), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 16562
Value w7988(const Call& c) { (void)c;   const Value a2_54159 = c.fn->held_()[0];  const Value t110973 = listOf(c[0]); Value x_54173 = element(t110973, 0.0); Value b_54174 = element(t110973, 1.0); 
return listed({add(a2_54159, Value(((num(x_54173) - num(a2_54159)) * 0.35))), b_54174});
}
// panels 17147
Value w8023(const Call& c) { Globals& G = *now_; (void)c;     Value K_54513 = c[0]; Value i_54514 = c[1]; Value T5_54515 = c[2]; 
double n3_54516 = 3.0; Value C6_54517 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_54518 = 0.0;
for (; (e_54518 < n3_54516); (e_54518 = (e_54518 + 1.0))) {
{
Value h4_54519 = ({ Value t111991 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t111991, double(i32((num(({ const Value t111989 = T5_54515; ({ const Value t111990[] = {Value(1.0), Value(e_54518)}; invoke(t111989, NM(165), SITE(74207), t111990, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_54520 = (34.0 + (22.0 * num(({ const Value t111992 = T5_54515; ({ const Value t111993[] = {Value(2.0), Value(e_54518)}; invoke(t111992, NM(165), SITE(74208), t111993, uint32_t(2)); }); })))); Value P16_54521 = f140(K_54513, T5_54515, made(SHAPE(1327), {Value(({ double t111996 = ((e_54518 - (n3_54516 / 2.0)) * 66.0); (t111996 + (6.0 * num(({ const Value t111994 = T5_54515; ({ const Value t111995[] = {Value(3.0), Value(e_54518)}; invoke(t111994, NM(165), SITE(74209), t111995, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_54522 = Jround((num(h4_54519) / 2.8)); double nx_54523 = Jround((w_54520 / 3.0));
(void)({ const Value t111997 = P16_54521; ({ const Value t111998[] = {Value(0.0), Value((-0.4)), Value(w_54520), add(h4_54519, Value(0.4)), element(C6_54517, Jmod(double(i32(({ double t112001 = (num(({ const Value t111999 = T5_54515; ({ const Value t112000[] = {Value(4.0)}; invoke(t111999, NM(165), SITE(74210), t112000, uint32_t(1)); }); })) * 5.0); (t112001 + e_54518); })) | i32(0.0)), 5.0))}; invoke(t111997, NM(84), SITE(74211), t111998, uint32_t(5)); }); });
(void)({ const Value t112002 = P16_54521; ({ const Value t112003[] = {Value((w_54520 - 6.0)), Value((-0.4)), Value(6.0), add(h4_54519, Value(0.4)), element(C6_54517, Jmod(double(i32((({ double t112006 = (num(({ const Value t112004 = T5_54515; ({ const Value t112005[] = {Value(4.0)}; invoke(t112004, NM(165), SITE(74212), t112005, uint32_t(1)); }); })) * 5.0); (t112006 + e_54518); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t112002, NM(84), SITE(74213), t112003, uint32_t(5)); }); });
(void)({ const Value t112007 = P16_54521; ({ const Value t112008[] = {Value(1.0), Value(1.0), Value((nx_54523 - 2.0)), Value(f3_54522), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t112009 = get(i_54514, NM(144), SITE(74214)); add(t112009, Value((e_54518 * 3.0))); })}; invoke(t112007, NM(289), SITE(74215), t112008, uint32_t(9)); }); });
if (less(get(T5_54515, NM(270), SITE(74216)), Value(0.9), 1)) {
{
Value l_54524 = Value(array());
{ double q2_54525 = 1.0;
for (; (q2_54525 < f3_54522); (q2_54525 = (q2_54525 + 1.0))) {
(void)({ const Value t112011 = l_54524; ({ const Value t112012[] = {listed({listed({Value(0.0), Value((q2_54525 * 2.8))}), listed({Value(w_54520), Value((q2_54525 * 2.8))})})}; invoke(t112011, NM(2), SITE(74217), t112012, uint32_t(1)); }); });
} }
(void)({ const Value t112013 = P16_54521; ({ const Value t112014[] = {l_54524, ({ const Value t112015 = K_54513; ({ const Value t112016[] = {G.BLACK2_480, Value(0.16)}; invoke(t112015, NM(268), SITE(74218), t112016, uint32_t(2)); }); }), Value(0.6)}; invoke(t112013, NM(281), SITE(74219), t112014, uint32_t(3)); }); });
{ double q2_54526 = 0.0;
for (; (q2_54526 < f3_54522); (q2_54526 = (q2_54526 + 1.0))) {
{ double u_54527 = 0.0;
for (; (u_54527 < 3.0); (u_54527 = (u_54527 + 1.0))) {
(void)({ const Value t112019 = P16_54521; ({ const Value t112020[] = {Value((w_54520 * (0.12 + (u_54527 * 0.26)))), Value((0.5 + (q2_54526 * 2.8))), Value(3.2), Value(1.0), ({ Value t112023 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t112023, double(i32((num(({ const Value t112021 = T5_54515; ({ const Value t112022[] = {Value(5.0)}; invoke(t112021, NM(165), SITE(74220), t112022, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112019, NM(84), SITE(74221), t112020, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t112024 = P16_54521; ({ const Value t112025[] = {Value((w_54520 * 0.4)), h4_54519, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112024, NM(84), SITE(74222), t112025, uint32_t(5)); }); });
(void)({ const Value t112026 = P16_54521; ({ const Value t112027[] = {Value((w_54520 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t112026, NM(84), SITE(74223), t112027, uint32_t(5)); }); });
(void)({ const Value t112028 = P16_54521; ({ const Value t112029[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t112030 = T5_54515; ({ const Value t112031[] = {Value(6.0), Value(e_54518)}; invoke(t112030, NM(165), SITE(74224), t112031, uint32_t(2)); }); }))))), TX(109), Value((e_54518 + 1.0))}; invoke(t112028, NM(296), SITE(74225), t112029, uint32_t(5)); }); });
(void)({ const Value t112032 = P16_54521; ({ const Value t112033[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(109), Value((e_54518 + 3.0))}; invoke(t112032, NM(296), SITE(74226), t112033, uint32_t(5)); }); });
}
} }
return undefined;
}
// port 17828
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value X_54929 = c[0]; Value z_54930 = c[1]; Value base10_54931 = c[2]; Value k_54932 = c[3]; Value sd_54933 = c[4]; Value w_54934 = c[5]; 
Value V5_54935 = get(G.LEVEL2_742, NM(422), SITE(74984)); Value B13_54936 = ({ const Value t113309[] = {w_54934, X_54929}; call(G.far2_562, undefined, t113309, uint32_t(2)); }); Value q2_54937 = ({ const Value t113310[] = {sd_54933, add(Value(1440.0), k_54932), Value((num(X_54929) / ((num(z_54930) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t113310, uint32_t(3)); });
if (less(z_54930, Value(62.0), 0)) {
return Value((num(base10_54931) - 0.8));
}
if (less(z_54930, Value(80.0), 0)) {
return Value(({ Value t113311 = add(V5_54935, Value(2.6)); Jmax(num(t113311), (num(base10_54931) - 5.0)); }));
}
if (((less(z_54930, Value(262.0), 0) && less(z_54930, B13_54936, 0)) || (less(z_54930, Value(300.0), 0) && less(B13_54936, Value(262.0), 1)))) {
return Value((num(V5_54935) - 4.0));
}
if (less(z_54930, Value(1000.0), 0)) {
return ({ Value t113312 = add(V5_54935, Value(5.6)); add(t113312, Value((0.5 * num(q2_54937)))); });
}
return ({ Value t113316 = ({ Value t113315 = add(V5_54935, Value(8.0)); add(t113315, Value(({ double t113314 = (less(z_54930, Value(3000.0), 1) ? 26.0 : 9.0); (t113314 * num(add(Value(0.5), ({ const Value t113313[] = {sd_54933, add(Value(1441.0), k_54932), Value((num(X_54929) / ((num(z_54930) * 0.8) + 300.0)))}; call(G.noise_261, undefined, t113313, uint32_t(3)); })))); }))); }); add(t113316, Value((2.0 * num(q2_54937)))); });
}
// church2 18508
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value world_55298 = c[0]; Value t_55299 = c[1]; 
double G17_55300 = 60.0; double g_55301 = Jround(((num(({ Value t114007 = get(t_55299, NM(78), SITE(75404)); add(t114007, get(t_55299, NM(76), SITE(75405))); })) / 2.0) / G17_55300)); double A3_55302 = (g_55301 * G17_55300); Value look7_55303 = ({ const Value t114008[] = {world_55298, Value((A3_55302 + (G17_55300 / 2.0))), Value(g_55301)}; call(G.lookOf2_765, undefined, t114008, uint32_t(3)); });
if (truthy(({ const Value t114010 = ({ const Value t114009 = get(t_55299, NM(133), SITE(75406)); truthy(t114009) ? t114009 : Value(equal(look7_55303, TX(206))); }); truthy(t114010) ? t114010 : Value(equal(look7_55303, TX(148))); }))) {
return null;
}
const Value t114011 = listOf(f33(world_55298, t_55299)); Value a2_55304 = element(t114011, 0.0); Value b_55305 = element(t114011, 1.0);
if (((less(Value(A3_55302), a2_55304, 2) || less(Value((A3_55302 + G17_55300)), b_55305, 3)) || !truthy(({ const Value t114012[] = {({ const Value t114013 = world_55298; ({ const Value t114014[] = {Value((A3_55302 - 3000.0)), Value((A3_55302 + 3000.0))}; invoke(t114013, NM(75), SITE(75407), t114014, uint32_t(2)); }); }), Value((A3_55302 + (G17_55300 / 2.0))), Value(46.0)}; call(G.clear_396, undefined, t114012, uint32_t(3)); })))) {
return null;
}
Value kind3_55306 = ({ const Value t114015[] = {world_55298, Value(function(w8136, "", 1, {world_55298}, 2)), Value(A3_55302)}; call(G.heartOf_594, undefined, t114015, uint32_t(3)); });
return made(SHAPE(1344), {TX(6725), kind3_55306, Value(g_55301), Value((A3_55302 + 30.0)), Value((truthy(({ const Value t114016 = listed({TX(6726), TX(6727), TX(6728), TX(666), TX(6729)}); ({ const Value t114017[] = {kind3_55306}; invoke(t114016, NM(311), SITE(75408), t114017, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_55301) & i32(1023.0)))});
}
// chemistAt 18547
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value world_55314 = c[0]; Value t_55315 = c[1]; 
if (({ Value t114034 = get(t_55315, NM(2742), SITE(75423)); equal(t114034, ({ 0.0; undefined; })); })) {
{
double G17_55316 = 60.0; double mid5_55317 = Jround(((num(({ Value t114035 = get(t_55315, NM(78), SITE(75424)); add(t114035, get(t_55315, NM(76), SITE(75425))); })) / 2.0) / G17_55316));
(void)({ const Value t114042 = (!truthy(({ const Value t114041[] = {world_55314, get(t_55315, NM(78), SITE(75428))}; call(G.firstOld_780, undefined, t114041, uint32_t(2)); })) ? null : ({ const Value t114040 = ({ const Value t114038 = ({ const Value t114036 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t114037[] = {Value(function(w8140, "", 1, {Value(mid5_55317)}, 2))}; invoke(t114036, NM(16), SITE(75426), t114037, uint32_t(1)); }); }); ({ const Value t114039[] = {Value(function(w8141, "", 1, {world_55314, Value(G17_55316)}, 2))}; invoke(t114038, NM(386), SITE(75427), t114039, uint32_t(1)); }); }); !t114040.none() ? t114040 : null; })); set(t_55315, NM(2742), t114042, SITE(75429)); t114042; });
}
}
return get(t_55315, NM(2742), SITE(75430));
}
// slip 21084
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value d_55971 = c[0]; 
return ({ const Value t115668[] = {Value((num(get(G.STOP_832, NM(139), SITE(76453))) - std::fabs(num(d_55971)))), Value(0.0), Value(({ Value t115669 = get(G.STOP_832, NM(139), SITE(76454)); (num(t115669) - num(get(G.STOP_832, NM(80), SITE(76455)))); }))}; call(G.ease_259, undefined, t115668, uint32_t(3)); });
}
// function 21356
Value w8315(const Call& c) { (void)c;   const double k_56094 = num(c.fn->held_()[0]);  Value v_56095 = c[0]; 
return Value(Jmin(255.0, (num(v_56095) * k_56094)));
}
// paintOf 23128
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value i_56390 = c[0]; Value t116347 = c[1]; if (t116347.undef()) t116347 = Value(0.0); Value v_56391 = t116347; 
return (equal(Value(kindOf(v_56391)), TX(130)) ? (truthy(({ const Value t116356 = v_56391; ({ const Value t116357[] = {TX(4543)}; invoke(t116356, NM(385), SITE(76745), t116357, uint32_t(1)); }); })) ? ({ const Value t116351 = ({ Value t116350 = G.WILD_934; element(t116350, ({ const Value t116348 = v_56391; ({ const Value t116349[] = {Value(2.0)}; invoke(t116348, NM(237), SITE(76743), t116349, uint32_t(1)); }); })); }); truthy(t116351) ? t116351 : element(element(G.PAINTS_931, i_56390), 0.0); }) : ({ const Value t116352[] = {i_56390, ({ const Value t116355 = ({ const Value t116353 = G.PLAIN2_936; ({ const Value t116354[] = {Value(function(w8383, "", 1, {v_56391}, 2))}; invoke(t116353, NM(386), SITE(76744), t116354, uint32_t(1)); }); }); truthy(t116355) ? t116355 : made(SHAPE(1373), {TX(6872), v_56391, G.SILVER_922, TX(6809)}); })}; call(G.keeps_937, undefined, t116352, uint32_t(2)); })) : ({ const Value t116364 = ({ Value t116359; t116359 = ({ const Value t116360 = element(G.PAINTS_931, i_56390); if (t116360.none()) goto L116358; element(t116360, v_56391); }); L116358: t116359; }); truthy(t116364) ? t116364 : ({ Value t116362; t116362 = ({ const Value t116363 = element(G.PAINTS_931, i_56390); if (t116363.none()) goto L116361; element(t116363, 0.0); }); L116361: t116362; }); }));
}
// at 29206
Value w8543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56874 = c[0]; 
double k_56875 = std::floor((num(s2_56874) / G.STEP_1098));
Value q2_56876 = ({ const Value t117463 = get(self, NM(270), SITE(77494)); ({ const Value t117464[] = {Value(k_56875)}; invoke(t117463, NM(203), SITE(77495), t117464, uint32_t(1)); }); });
if (!truthy(q2_56876)) {
{
if (less(get(get(self, NM(270), SITE(77496)), NM(204), SITE(77497)), Value(1500.0), 1)) {
for (Walk t117465(({ const Value t117466 = get(self, NM(270), SITE(77498)); invoke(t117466, NM(474), SITE(77499), nullptr, uint32_t(0)); })); t117465.next();) { Value n3_56879 = t117465.now();
{
(void)({ const Value t117467 = get(self, NM(270), SITE(77500)); ({ const Value t117468[] = {n3_56879}; invoke(t117467, NM(533), SITE(77501), t117468, uint32_t(1)); }); });
if (less(get(get(self, NM(270), SITE(77502)), NM(204), SITE(77503)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_56877 = ({ const Value t117469 = get(self, NM(4), SITE(77504)); ({ const Value t117470[] = {Value(((k_56875 + 0.5) * G.STEP_1098)), Value(0.0)}; invoke(t117469, NM(54), SITE(77505), t117470, uint32_t(2)); }); }); Value c2_56878 = ({ const Value t117471 = get(self, NM(4), SITE(77506)); ({ const Value t117472[] = {Value(((k_56875 + 0.5) * G.STEP_1098))}; invoke(t117471, NM(154), SITE(77507), t117472, uint32_t(1)); }); });
(void)(q2_56876 = made(SHAPE(1391), {Value(std::floor(num(add(get(c2_56878, NM(153), SITE(77508)), Value(0.02))))), Value(std::floor(num(add(get(c2_56878, NM(270), SITE(77509)), Value(0.02))))), ({ const Value t117473 = get(self, NM(4), SITE(77510)); ({ const Value t117474[] = {Value(((k_56875 + 0.5) * G.STEP_1098))}; invoke(t117473, NM(435), SITE(77511), t117474, uint32_t(1)); }); }), get(p_56877, NM(502), SITE(77512)), get(p_56877, NM(444), SITE(77513)), Value(equal(get(p_56877, NM(444), SITE(77514)), TX(224))), get(p_56877, NM(409), SITE(77515)), get(p_56877, NM(138), SITE(77516)), get(p_56877, NM(487), SITE(77517)), get(p_56877, NM(423), SITE(77518)), Value(std::fabs(num(get(p_56877, NM(518), SITE(77519))))), Value(k_56875), Value(false)}));
(void)({ const Value t117475 = get(self, NM(270), SITE(77520)); ({ const Value t117476[] = {Value(k_56875), q2_56876}; invoke(t117475, NM(206), SITE(77521), t117476, uint32_t(2)); }); });
}
}
return q2_56876;
}
// send 29454
Value w8563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56932 = c[0]; Value s2_56933 = c[1]; Value v_56934 = c[2]; Value here3_56935 = c[3]; Value st4_56936 = c[4]; 
Value T5_56937 = get(self, NM(566), SITE(77675)); Value Q6_56938 = get(T5_56937, NM(566), SITE(77676)); Value q2_56939 = element(Q6_56938, k_56932); Value S37_56940 = (equal(k_56932, TX(651)) ? ({ Obj* t117642 = object(2); copyInto(t117642, get(Q6_56938, NM(2800), SITE(77677))); copyInto(t117642, q2_56939); Value{t117642}; }) : q2_56939); Value e_56941 = ({ const Value t117643 = self; ({ const Value t117644[] = {S37_56940}; invoke(t117643, NM(1075), SITE(77678), t117644, uint32_t(1)); }); }); Value k0_56942 = element(e_56941, 0.0); double cap4_56943 = ((num(element(element(G.CAN_1086, k0_56942), 1.0)) / 3.6) * 0.97); Value name_56944 = element(G.KIND7_1127, k_56932); bool law_56945 = !equal(name_56944, TX(6914)); double lim9_56946 = (num(get(here3_56935, NM(502), SITE(77679))) / 3.6); Value moto2_56947 = get(T5_56937, NM(633), SITE(77680));
Box* over23_56948 = box((law_56945 ? ({ const Value t117645[] = {Value((1.0 + (0.08 * num(({ const Value t117646 = self; invoke(t117646, NM(1308), SITE(77681), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_56938, NM(516), SITE(77682)), 2.0)}; call(G.clamp4_256, undefined, t117645, uint32_t(3)); }) : ({ const Value t117647 = self; ({ Arr* t117648 = array(1); spread(t117648, get(S37_56940, NM(516), SITE(77683))); const Value t117648r = invoke(t117647, NM(463), SITE(77684), t117648->a, uint32_t(t117648->n)); keep(t117648); t117648r; }); }))); Box* free4_56949 = box(Value(Jmin(cap4_56943, (num(({ const Value t117649 = self; ({ Arr* t117650 = array(1); spread(t117650, get(S37_56940, NM(1439), SITE(77685))); const Value t117650r = invoke(t117649, NM(463), SITE(77686), t117650->a, uint32_t(t117650->n)); keep(t117650); t117650r; }); })) / 3.6))));
if (equal(name_56944, TX(6915))) {
(void)(free4_56949->v = Value(Jmin(cap4_56943, ({ Value t117653 = free4_56949->v; Jmax(num(t117653), (cap4_56943 * num(({ const Value t117651 = self; ({ const Value t117652[] = {Value(0.8), Value(0.985)}; invoke(t117651, NM(463), SITE(77687), t117652, uint32_t(2)); }); })))); }))));
}
double wild3_56950 = (law_56945 ? 1.12 : 1.5);
double W9_56952 = f8564(moto2_56947, free4_56949, T5_56937, here3_56935, wild3_56950, lim9_56946, over23_56948, cap4_56943);
bool ours3_56953 = less(({ const Value t117654 = self; invoke(t117654, NM(1308), SITE(77688), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_56953 && (std::fabs((W9_56952 - num(v_56934))) < 3.5))) {
{
if (!truthy(lim9_56946)) {
(void)(free4_56949->v = Value(Jmin(cap4_56943, num(add(v_56934, Value(6.0))))));
} else {
if (law_56945) {
(void)(over23_56948->v = Value(({ Value t117655 = element(get(Q6_56938, NM(516), SITE(77689)), 2.0); Jmin(num(t117655), (num(add(v_56934, Value(3.0))) / lim9_56946)); })));
} else {
(void)(over23_56948->v = Value(({ Value t117656 = add(element(get(S37_56940, NM(516), SITE(77690)), 1.0), Value(0.1)); Jmin(num(t117656), (num(add(v_56934, Value(5.0))) / lim9_56946)); })));
}
}
(void)(W9_56952 = f8564(moto2_56947, free4_56949, T5_56937, here3_56935, wild3_56950, lim9_56946, over23_56948, cap4_56943));
}
}
Value ahead3_56954 = add(add(get(T5_56937, NM(368), SITE(77691)), Value(2.0)), Value((std::fabs(num(v_56934)) * 2.5))); Value at15_56955 = (!ours3_56953 ? add(add(s2_56933, ahead3_56954), Value(40.0)) : (({ double t117658 = W9_56952; less(Value(t117658), add(v_56934, Value(1.2)), 1); }) ? Value((num(s2_56933) - num(({ const Value t117657[] = {Value(((W9_56952 - num(v_56934)) * 9.0)), add(Value(180.0), v_56934), Value(700.0)}; call(G.clamp4_256, undefined, t117657, uint32_t(3)); })))) : add(s2_56933, ahead3_56954)));
if ((less(at15_56955, s2_56933, 0) && ((num(v_56934) - W9_56952) > (-1.2)))) {
return Value(false);
}
Value o_56956 = ({ const Value t117659 = T5_56937; ({ const Value t117660[] = {at15_56955, Value((ours3_56953 ? 1.0 : (-1.0))), ({ const Value t117661 = get(T5_56937, NM(4), SITE(77692)); ({ const Value t117662[] = {at15_56955, Value(0.0)}; invoke(t117661, NM(54), SITE(77693), t117662, uint32_t(2)); }); }), Value(0.0), get(st4_56936, NM(1436), SITE(77694)), listed({k0_56942, Value(1.0), Value(1.0)}), Value(function(w8565, "", 1, {k0_56942, e_56941, S37_56940, name_56944, Value(reinterpret_cast<uint64_t>(over23_56948), 0), Value(reinterpret_cast<uint64_t>(free4_56949), 0), Value(cap4_56943), Value(wild3_56950), moto2_56947, Value(law_56945), self}, 2))}; invoke(t117659, NM(246), SITE(77695), t117660, uint32_t(7)); }); });
if (!truthy(o_56956)) {
return Value(false);
}
if ((std::fabs((num(get(o_56956, NM(78), SITE(77696))) - num(s2_56933))) < 100.0)) {
{
(void)({ const Value t117663 = get(T5_56937, NM(210), SITE(77697)); invoke(t117663, NM(229), SITE(77698), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t117664 = get(self, NM(1890), SITE(77699)); const Value t117665 = name_56944; const Value t117666 = element(t117664, t117665); const double t117667 = (num(t117666) + 1.0); put(t117664, t117665, Value(t117667)); t117667; });
return Value(true);
}
// function 29960
Value w8620(const Call& c) { (void)c;   const Value s2_57224 = c.fn->held_()[0]; const Value x_57234 = c.fn->held_()[1];  Value o_57240 = c[0]; 
return Value(((!truthy(get(o_57240, NM(557), SITE(78572))) && less(get(o_57240, NM(78), SITE(78573)), s2_57224, 1)) && ({ Value t118469 = get(o_57240, NM(78), SITE(78574)); less(t118469, add(x_57234, Value(120.0)), 0); })));
}
// step 30192
Value w8641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57331 = c[0]; Value s2_57332 = c[1]; Value v_57333 = c[2]; Value R5_57334 = c[3]; Value back5_57335 = c[4]; 
Value T5_57336 = get(self, NM(566), SITE(78826)); Value l_57337 = get(self, NM(210), SITE(78827));
if (!truthy(lengthOf(l_57337, SITE(78828)))) {
return undefined;
}
{ double i_57338 = (num(lengthOf(l_57337, SITE(78829))) - 1.0);
for (; (i_57338 >= 0.0); (i_57338 = (i_57338 - 1.0))) {
{
Value o_57339 = element(l_57337, i_57338);
if ((({ const Value t118695 = o_57339; const Value t118697 = get(t118695, NM(2480), SITE(78830)); const double t118698 = (num(t118697) - num(dt_57331)); set(t118695, NM(2480), Value(t118698), SITE(78831)); t118698; }) <= 0.0)) {
{
(void)({ const double t118699 = 0.4; set(o_57339, NM(2480), Value(t118699), SITE(78832)); t118699; });
(void)({ const Value t118702 = ({ const Value t118700 = T5_57336; ({ const Value t118701[] = {o_57339, get(o_57339, NM(78), SITE(78833))}; invoke(t118700, NM(2823), SITE(78834), t118701, uint32_t(2)); }); }); set(o_57339, NM(2386), t118702, SITE(78835)); t118702; });
}
}
(void)({ const Value t118703 = o_57339; const Value t118705 = get(t118703, NM(194), SITE(78836)); const Value t118706 = add(t118705, ({ const Value t118707[] = {Value(({ Value t118708 = get(o_57339, NM(2386), SITE(78837)); (num(t118708) - num(get(o_57339, NM(194), SITE(78838)))); })), Value(((-2.4) * num(dt_57331))), Value((0.9 * num(dt_57331)))}; call(G.clamp4_256, undefined, t118707, uint32_t(3)); })); set(t118703, NM(194), t118706, SITE(78839)); t118706; });
(void)({ const Value t118709 = o_57339; const Value t118711 = get(t118709, NM(78), SITE(78840)); const Value t118712 = add(t118711, Value((num(get(o_57339, NM(194), SITE(78841))) * num(dt_57331)))); set(t118709, NM(78), t118712, SITE(78842)); t118712; });
(void)({ const Value t118713 = o_57339; const Value t118715 = get(t118713, NM(569), SITE(78843)); const Value t118716 = add(t118715, Value((num(get(o_57339, NM(194), SITE(78844))) * num(dt_57331)))); set(t118713, NM(569), t118716, SITE(78845)); t118716; });
(void)({ const Value t118717 = o_57339; const Value t118719 = get(t118717, NM(1176), SITE(78846)); const Value t118720 = add(t118719, dt_57331); set(t118717, NM(1176), t118720, SITE(78847)); t118720; });
double d_57340 = (num(get(o_57339, NM(78), SITE(78848))) - num(s2_57332));
if ((std::fabs(d_57340) > G.REACH2_1139)) {
{
(void)({ const Value t118721 = l_57337; ({ const Value t118722[] = {Value(i_57338), Value(1.0)}; invoke(t118721, NM(349), SITE(78849), t118722, uint32_t(2)); }); });
continue;
}
}
double dv3_57341 = (num(get(o_57339, NM(194), SITE(78850))) - num(v_57333)); bool ahead3_57342 = (d_57340 > 0.0); double edge5_57343 = (ahead3_57342 ? ({ Value t118724 = add(R5_57334, Value(20.0)); Jmax(num(t118724), (num(({ const Value t118723 = get(o_57339, NM(368), SITE(78851)); truthy(t118723) ? t118723 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_57335) - 6.0), ((dv3_57341 > 14.0) ? (40.0 + (dv3_57341 * 9.0)) : 0.0))));
if ((ahead3_57342 ? (d_57340 > edge5_57343) : (d_57340 < edge5_57343))) {
continue;
}
Value q2_57344 = ({ const Value t118725 = get(T5_57336, NM(4), SITE(78852)); ({ const Value t118726[] = {get(o_57339, NM(78), SITE(78853))}; invoke(t118725, NM(154), SITE(78854), t118726, uint32_t(1)); }); });
(void)({ const Value t118727 = q2_57344; set(o_57339, NM(730), t118727, SITE(78855)); t118727; });
(void)({ const Value t118729 = ({ const Value t118728[] = {q2_57344, Value(1.0)}; call(G.lanesOf_276, undefined, t118728, uint32_t(2)); }); set(o_57339, NM(2824), t118729, SITE(78856)); t118729; });
(void)({ const double t118730 = 0.0; set(o_57339, NM(553), Value(t118730), SITE(78857)); t118730; });
(void)({ const Value t118734 = ({ const Value t118733 = ({ const Value t118731 = T5_57336; ({ const Value t118732[] = {o_57339, Value(0.0), q2_57344}; invoke(t118731, NM(481), SITE(78858), t118732, uint32_t(3)); }); }); set(o_57339, NM(80), t118733, SITE(78859)); t118733; }); set(o_57339, NM(54), t118734, SITE(78860)); t118734; });
(void)({ const Value t118737 = ({ const Value t118735 = T5_57336; ({ const Value t118736[] = {o_57339, get(o_57339, NM(78), SITE(78861))}; invoke(t118735, NM(2823), SITE(78862), t118736, uint32_t(2)); }); }); set(o_57339, NM(2386), t118737, SITE(78863)); t118737; });
(void)({ const double t118739 = ({ Value t118738 = get(o_57339, NM(194), SITE(78864)); Jmin(num(t118738), num(get(o_57339, NM(2386), SITE(78865)))); }); set(o_57339, NM(194), Value(t118739), SITE(78866)); t118739; });
if (!truthy(({ const Value t118740 = T5_57336; ({ const Value t118741[] = {o_57339}; invoke(t118740, NM(2825), SITE(78867), t118741, uint32_t(1)); }); }))) {
{
(void)({ const double t118742 = 1.0; set(o_57339, NM(553), Value(t118742), SITE(78868)); t118742; });
if ((less(get(o_57339, NM(2824), SITE(78869)), Value(2.0), 0) || ({ ({ const Value t118746 = ({ const Value t118745 = ({ const Value t118743 = T5_57336; ({ const Value t118744[] = {o_57339, Value(1.0), q2_57344}; invoke(t118743, NM(481), SITE(78870), t118744, uint32_t(3)); }); }); set(o_57339, NM(80), t118745, SITE(78871)); t118745; }); set(o_57339, NM(54), t118746, SITE(78872)); t118746; }); (!truthy(({ const Value t118747 = T5_57336; ({ const Value t118748[] = {o_57339}; invoke(t118747, NM(2825), SITE(78873), t118748, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t118749 = add(add(s2_57332, Value(edge5_57343)), Value((ahead3_57342 ? 1.0 : (-1.0)))); set(o_57339, NM(78), t118749, SITE(78874)); t118749; });
continue;
}
}
}
}
if ((!ahead3_57342 && (dv3_57341 > 14.0))) {
(void)({ const double t118751 = Jmax(num(({ const Value t118750 = get(o_57339, NM(368), SITE(78875)); truthy(t118750) ? t118750 : Value(0.0); })), (90.0 + (dv3_57341 * 9.0))); set(o_57339, NM(368), Value(t118751), SITE(78876)); t118751; });
}
(void)({ const Value t118752 = global(NM(51), SITE(78877)); ({ const Value t118753[] = {o_57339, made(SHAPE(1413), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_57339, NM(2824), SITE(78878))) - 1.0)), Value(false)})}; invoke(t118752, NM(459), SITE(78879), t118753, uint32_t(2)); }); });
(void)({ const Value t118754 = l_57337; ({ const Value t118755[] = {Value(i_57338), Value(1.0)}; invoke(t118754, NM(349), SITE(78880), t118755, uint32_t(2)); }); });
(void)({ const Value t118756 = get(T5_57336, NM(210), SITE(78881)); ({ const Value t118757[] = {o_57339}; invoke(t118756, NM(2), SITE(78882), t118757, uint32_t(1)); }); });
(void)({ Value t118759 = get(self, NM(2822), SITE(78884)); ({ const double t118758 = Jmin(6.0, num(add(element(get(self, NM(2822), SITE(78883)), (ahead3_57342 ? 0.0 : 1.0)), Value(1.0)))); put(t118759, Value((ahead3_57342 ? 0.0 : 1.0)), Value(t118758)); t118758; }); });
({ const Value t118760 = self; const Value t118762 = get(t118760, NM(657), SITE(78885)); const double t118763 = (num(t118762) + 1.0); set(t118760, NM(657), Value(t118763), SITE(78886)); t118763; });
}
} }
return undefined;
}
// may 31453
Value w8749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57984 = c[0]; Value c2_57985 = c[1]; Value gap3_57986 = c[2]; Value push_57987 = c[3]; Value top3_57988 = c[4]; 
Value T5_57989 = get(self, NM(566), SITE(80527)); Value dir_57990 = get(o_57984, NM(152), SITE(80528)); Value e_57991 = ({ const Value t120376 = self; ({ const Value t120377[] = {c2_57985, dir_57990}; invoke(t120376, NM(1314), SITE(80529), t120377, uint32_t(2)); }); }); double up6_57992 = Jmin((num(top3_57988) - num(get(c2_57985, NM(194), SITE(80530)))), 8.0);
if (((up6_57992 < 1.5) || less(push_57987, Value(0.25), 0))) {
return Value(false);
}
double D10_57993 = (({ double t120380 = (({ Value t120378 = get(e_57991, NM(78), SITE(80531)); (num(t120378) - num(get(o_57984, NM(78), SITE(80532)))); }) * num(dir_57990)); (t120380 + (num(({ Value t120379 = get(e_57991, NM(59), SITE(80533)); add(t120379, get(o_57984, NM(59), SITE(80534))); })) / 2.0)); }) + 3.0); Value u0_57994 = ({ const Value t120381[] = {Value(({ Value t120382 = get(o_57984, NM(194), SITE(80535)); (num(t120382) - num(get(c2_57985, NM(194), SITE(80536)))); })), Value(0.0), Value(up6_57992)}; call(G.clamp4_256, undefined, t120381, uint32_t(3)); }); double t1_57995 = ((up6_57992 - num(u0_57994)) / num(push_57987)); double x12_57996 = ((num(add(Value(up6_57992), u0_57994)) / 2.0) * t1_57995); double t_57997 = ((x12_57996 > D10_57993) ? ((std::sqrt(({ double t120383 = (num(u0_57994) * num(u0_57994)); (t120383 + ((2.0 * num(push_57987)) * D10_57993)); })) - num(u0_57994)) / num(push_57987)) : (t1_57995 + ((D10_57993 - x12_57996) / up6_57992))); double way3_57998 = ((num(get(c2_57985, NM(194), SITE(80537))) * t_57997) + D10_57993); double from3_57999 = ((Jmax(0.0, (num(gap3_57986) - 9.0)) / Jmax(1.0, up6_57992)) - 0.5);
Value L3_58000 = ({ const Value t120384 = get(T5_57989, NM(120), SITE(80538)); ({ const Value t120385[] = {({ Value t120386 = get(o_57984, NM(78), SITE(80539)); add(t120386, Value((num(dir_57990) * (way3_57998 + 40.0)))); })}; invoke(t120384, NM(54), SITE(80540), t120385, uint32_t(1)); }); }); double meet2_58001 = ({ double t120388 = ((num(({ const Value t120387 = get(L3_58000, NM(502), SITE(80541)); truthy(t120387) ? t120387 : Value(90.0); })) / 3.6) * 1.05); Jmin(t120388, (less(get(L3_58000, NM(518), SITE(80543)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_58000, NM(518), SITE(80542))))) : 99.0)); });
if (less(Value((way3_57998 + (meet2_58001 * (t_57997 + 0.8)))), ({ const Value t120389 = self; ({ const Value t120390[] = {get(o_57984, NM(78), SITE(80544)), dir_57990, ((less(dir_57990, Value(0.0), 1) && !equal(o_57984, T5_57989)) ? Value(Jmax(60.0, ({ Value t120392 = get(T5_57989, NM(368), SITE(80545)); (num(t120392) - ({ Value t120391 = get(o_57984, NM(78), SITE(80546)); (num(t120391) - num(get(T5_57989, NM(78), SITE(80547)))); })); }))) : get(T5_57989, NM(368), SITE(80548)))}; invoke(t120389, NM(2270), SITE(80549), t120390, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t120393(get(T5_57989, NM(2805), SITE(80550))); t120393.next();) { Value h4_58002 = t120393.now();
if (truthy(({ const Value t120398 = ({ const Value t120395 = (less(dir_57990, Value(0.0), 1) ? get(h4_58002, NM(143), SITE(80551)) : get(h4_58002, NM(1633), SITE(80552))); !truthy(t120395) ? t120395 : Value(((({ Value t120394 = get(h4_58002, NM(78), SITE(80553)); (num(t120394) - num(get(o_57984, NM(78), SITE(80554)))); }) * num(dir_57990)) > (-5.0))); }); !truthy(t120398) ? t120398 : Value((({ double t120397 = (({ Value t120396 = get(h4_58002, NM(78), SITE(80555)); (num(t120396) - num(get(o_57984, NM(78), SITE(80556)))); }) * num(dir_57990)); (t120397 - num(get(h4_58002, NM(376), SITE(80557)))); }) < (way3_57998 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t120399(get(T5_57989, NM(210), SITE(80558))); t120399.next();) { Value q2_58003 = t120399.now();
{
if (truthy(({ const bool t120402 = (equal(q2_58003, o_57984) || equal(q2_58003, c2_57985)); t120402 ? Value(t120402) : ({ const Value t120401 = get(q2_58003, NM(557), SITE(80559)); !truthy(t120401) ? t120401 : Value((std::fabs(({ Value t120400 = get(q2_58003, NM(78), SITE(80560)); (num(t120400) - num(get(o_57984, NM(78), SITE(80561)))); })) > (way3_57998 + 30.0))); }); }))) {
continue;
}
double d_58004 = (({ Value t120403 = get(q2_58003, NM(78), SITE(80562)); (num(t120403) - num(get(o_57984, NM(78), SITE(80563)))); }) * num(dir_57990)); double half6_58005 = (num(({ Value t120404 = get(q2_58003, NM(59), SITE(80564)); add(t120404, get(o_57984, NM(59), SITE(80565))); })) / 2.0);
if (!equal(get(q2_58003, NM(152), SITE(80566)), dir_57990)) {
{
if (truthy(({ const bool t120406 = (d_58004 < (-half6_58005)); t120406 ? Value(t120406) : ({ const Value t120405[] = {q2_58003}; call(G.slow_1174, undefined, t120405, uint32_t(1)); }); }))) {
continue;
}
double tm_58006 = ((d_58004 - half6_58005) / Jmax(1.0, num(({ Value t120408 = ({ Value t120407 = get(o_57984, NM(194), SITE(80567)); add(t120407, Value((num(u0_57994) / 2.0))); }); add(t120408, get(q2_58003, NM(194), SITE(80568))); }))));
if (((tm_58006 > from3_57999) && (((d_58004 - half6_58005) - 4.0) < (way3_57998 + ((Jmax(3.0, num(get(q2_58003, NM(194), SITE(80569)))) * 1.1) * (t_57997 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t120409[] = {q2_58003}; call(G.slow_1174, undefined, t120409, uint32_t(1)); }))) {
{
if (((d_58004 > ((({ Value t120410 = get(e_57991, NM(78), SITE(80570)); (num(t120410) - num(get(o_57984, NM(78), SITE(80571)))); }) * num(dir_57990)) + 1.0)) && ((d_58004 - half6_58005) < ((way3_57998 + 12.0) + (({ Value t120411 = get(e_57991, NM(194), SITE(80572)); (num(t120411) - num(get(q2_58003, NM(194), SITE(80573)))); }) * t_57997))))) {
return Value(false);
}
}
} else {
if (((d_58004 > 0.0) && less(({ const Value t120412 = self; ({ const Value t120413[] = {q2_58003}; invoke(t120412, NM(54), SITE(80574), t120413, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t120414 = get(q2_58003, NM(78), SITE(80575)); (num(t120414) - num(get(e_57991, NM(78), SITE(80576)))); }) * num(dir_57990)) > (-2.0)) && ({ double t120420 = ({ double t120419 = ({ double t120417 = (({ Value t120415 = get(q2_58003, NM(78), SITE(80577)); (num(t120415) - num(get(e_57991, NM(78), SITE(80578)))); }) * num(dir_57990)); (t120417 - (num(({ Value t120416 = get(q2_58003, NM(59), SITE(80579)); add(t120416, get(e_57991, NM(59), SITE(80580))); })) / 2.0)); }); (t120419 + (({ Value t120418 = get(q2_58003, NM(194), SITE(80581)); (num(t120418) - num(get(e_57991, NM(194), SITE(80582)))); }) * t_57997)); }); less(Value(t120420), add(get(o_57984, NM(59), SITE(80583)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_58004 <= 0.0) && ((less(get(q2_58003, NM(553), SITE(80584)), Value(0.0), 1) || less(({ const Value t120421 = self; ({ const Value t120422[] = {q2_58003}; invoke(t120421, NM(54), SITE(80585), t120422, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t120423 = self; ({ const Value t120424[] = {o_57984}; invoke(t120423, NM(54), SITE(80586), t120424, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_58004) - half6_58005) < (6.0 + (Jmax(0.0, ({ Value t120425 = get(q2_58003, NM(194), SITE(80587)); (num(t120425) - num(get(o_57984, NM(194), SITE(80588)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_57984, T5_57989) && !equal(get(T5_57989, NM(2864), SITE(80589)), null))) {
{
double d_58007 = (({ Value t120426 = get(T5_57989, NM(78), SITE(80590)); (num(t120426) - num(get(o_57984, NM(78), SITE(80591)))); }) * num(dir_57990)); double half6_58008 = (num(({ Value t120427 = get(T5_57989, NM(59), SITE(80592)); add(t120427, get(o_57984, NM(59), SITE(80593))); })) / 2.0); double v_58009 = (num(get(T5_57989, NM(194), SITE(80594))) * num(dir_57990));
if (less(dir_57990, Value(0.0), 0)) {
{
if (((d_58007 > (-half6_58008)) && (((d_58007 - half6_58008) - 4.0) < (way3_57998 + ((Jmax(3.0, num(get(T5_57989, NM(194), SITE(80595)))) * 1.1) * (t_57997 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_58007 > 0.0) ? Value(((({ Value t120428 = get(T5_57989, NM(78), SITE(80596)); (num(t120428) - num(get(e_57991, NM(78), SITE(80597)))); }) > (-2.0)) && ({ double t120433 = ({ double t120432 = ({ double t120431 = ({ Value t120429 = get(T5_57989, NM(78), SITE(80598)); (num(t120429) - num(get(e_57991, NM(78), SITE(80599)))); }); (t120431 - (num(({ Value t120430 = get(T5_57989, NM(59), SITE(80600)); add(t120430, get(e_57991, NM(59), SITE(80601))); })) / 2.0)); }); (t120432 + ((v_58009 - num(get(e_57991, NM(194), SITE(80602)))) * t_57997)); }); less(Value(t120433), add(get(o_57984, NM(59), SITE(80603)), Value(7.0)), 0); }))) : ({ const Value t120439 = ({ const Value t120438 = ({ const Value t120437 = ({ const bool t120434 = less(get(T5_57989, NM(585), SITE(80604)), Value(0.15), 1); t120434 ? Value(t120434) : get(self, NM(700), SITE(80605)); }); truthy(t120437) ? t120437 : Value(less(({ const Value t120435 = self; ({ const Value t120436[] = {o_57984}; invoke(t120435, NM(54), SITE(80606), t120436, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t120438) ? t120438 : Value((((-d_58007) - half6_58008) < (6.0 + (Jmax(0.0, (v_58009 - num(get(o_57984, NM(194), SITE(80607))))) * 4.0)))); }); truthy(t120439) ? t120439 : Value((less(Value(v_58009), add(get(o_57984, NM(194), SITE(80608)), Value(3.0)), 1) && ((((-d_58007) - half6_58008) / (v_58009 - num(get(o_57984, NM(194), SITE(80609))))) < t_57997))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// peak 32795
Value w8831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58561 = c[0]; 
Value p_58562 = ({ const Value t122518 = get(self, NM(2539), SITE(83045)); ({ const Value t122519[] = {i_58561}; invoke(t122518, NM(203), SITE(83046), t122519, uint32_t(1)); }); });
if (!truthy(p_58562)) {
{
if (less(get(get(self, NM(2539), SITE(83047)), NM(204), SITE(83048)), Value(80.0), 1)) {
(void)({ const Value t122520 = get(self, NM(2539), SITE(83049)); invoke(t122520, NM(205), SITE(83050), nullptr, uint32_t(0)); });
}
(void)({ const Value t122521 = get(self, NM(2539), SITE(83051)); ({ const Value t122522[] = {i_58561, (p_58562 = ({ Value t122523 = get(self, NM(1638), SITE(83052)); Value t122524 = get(self, NM(153), SITE(83053)); Value t122525 = get(self, NM(129), SITE(83054)); f749(t122523, t122524, i_58561, t122525, get(self, NM(272), SITE(83055))); }))}; invoke(t122521, NM(206), SITE(83056), t122522, uint32_t(2)); }); });
}
}
return p_58562;
}
// function 37435
Value w9042(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_59102 = c.fn->held_()[0]; const Value side7_59103 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(83424)), NM(131), SITE(83425)))) {
return Value(array());
}
double m3_59104 = ({ double t123405 = G.CELL5_1339; (t123405 / G.STEP3_1340); }); double N8_59105 = (m3_59104 + (2.0 * G.PAD_1341));
Value v_59107 = ({ const Value t123406 = global(NM(181), SITE(83426)); ({ const Value t123407[] = {made(SHAPE(12), {Value(N8_59105)}), Value(function(w9044, "", 2, {side7_59103, n3_59102, Value(m3_59104), self}, 2))}; invoke(t123406, NM(139), SITE(83427), t123407, uint32_t(2)); }); });

(void)(v_59107 = ({ Value t123409 = ({ Value t123408 = v_59107; f9045(t123408, G.HOLE_1342, true); }); f9045(t123409, G.HOLE_1342, false); }));
(void)(v_59107 = ({ Value t123411 = ({ Value t123410 = v_59107; f9045(t123410, G.LONG3_1343, false); }); f9045(t123411, G.LONG3_1343, true); }));
Value cut3_59109 = ({ const Value t123412 = v_59107; ({ const Value t123413[] = {Value(function(w9047, "", 2, {side7_59103, n3_59102, Value(m3_59104), self}, 2))}; invoke(t123412, NM(16), SITE(83428), t123413, uint32_t(1)); }); });
return ({ const Value t123414 = cut3_59109; ({ const Value t123415[] = {Value(G.PAD_1341), Value((N8_59105 - G.PAD_1341))}; invoke(t123414, NM(237), SITE(83429), t123415, uint32_t(2)); }); });
}
// function 37772
Value w9097(const Call& c) { (void)c;     Value a2_59325 = c[0]; Value b_59326 = c[1]; 
return Value(({ Value t123866 = element(b_59326, 1.0); (num(t123866) - num(element(a2_59325, 1.0))); }));
}
// function 38402
Value w9144(const Call& c) { (void)c;   const Value x02_59450 = c.fn->held_()[0]; const Value x12_59451 = c.fn->held_()[1];  Value y_59453 = c[0]; 
return listed({listed({x02_59450, y_59453}), listed({x12_59451, y_59453})});
}
// shop 39255
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value K_59785 = c[0]; Value i_59786 = c[1]; Value B13_59787 = c[2]; Value T5_59788 = c[3]; 
(void)({ const Value t125371 = B13_59787; ({ const Value t125372[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t125373 = T5_59788; ({ const Value t125374[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t125373, NM(797), SITE(84637), t125374, uint32_t(1)); }); })}; invoke(t125371, NM(250), SITE(84638), t125372, uint32_t(5)); }); });
(void)({ const Value t125375 = B13_59787; ({ const Value t125376[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t125377 = T5_59788; ({ const Value t125378[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t125377, NM(797), SITE(84639), t125378, uint32_t(1)); }); })}; invoke(t125375, NM(250), SITE(84640), t125376, uint32_t(5)); }); });
(void)({ const Value t125379 = T5_59788; ({ const Value t125380[] = {B13_59787}; invoke(t125379, NM(451), SITE(84641), t125380, uint32_t(1)); }); });
(void)({ const Value t125381 = B13_59787; ({ const Value t125382[] = {TX(154), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t125383 = K_59785; ({ const Value t125384[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t125383, NM(268), SITE(84642), t125384, uint32_t(2)); }); })}; invoke(t125381, NM(39), SITE(84643), t125382, uint32_t(5)); }); });
(void)({ const Value t125385[] = {B13_59787, T5_59788, listed({listed({TX(4897), Value((-8.8))}), listed({TX(983), Value(5.1)}), listed({TX(1630), Value(7.95)}), listed({TX(6986), Value(8.6)}), listed({TX(6987), Value(12.9)})})}; call(G.front_1445, undefined, t125385, uint32_t(3)); });
return undefined;
}
// others 39360
Value w9211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(148), SITE(84789))) ? ({ const Value t125562 = get(self, NM(210), SITE(84787)); ({ const Value t125563[] = {Value(function(w9212, "", 1, {}, 2))}; invoke(t125562, NM(53), SITE(84788), t125563, uint32_t(1)); }); }) : Value(array()));
}
// gap 39413
Value w9232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59890 = c[0]; Value U2_59891 = c[1]; 
Value y_59892 = ({ const Value t125747[] = {Value(({ Value t125748 = get(g_59890, NM(78), SITE(84967)); (num(t125748) - num(get(get(self, NM(148), SITE(84968)), NM(78), SITE(84969)))); })), U2_59891}; call(G.lat_1372, undefined, t125747, uint32_t(2)); });
for (Walk t125749(({ Arr* t125750 = array(2); spread(t125750, get(self, NM(210), SITE(84970))); t125750->push(get(self, NM(997), SITE(84971))); Value{t125750}; })); t125749.next();) { Value o_59893 = t125749.now();
if (truthy(({ const Value t125754 = ({ const Value t125752 = ({ const Value t125751 = o_59893; !truthy(t125751) ? t125751 : Value(!equal(o_59893, g_59890)); }); !truthy(t125752) ? t125752 : Value((std::fabs(num(get(o_59893, NM(194), SITE(84972)))) > 0.4)); }); !truthy(t125754) ? t125754 : Value(({ Value t125753 = get(o_59893, NM(78), SITE(84973)); less(t125753, add(get(g_59890, NM(78), SITE(84974)), Value(1.0)), 0); })); }))) {
{
double w_59894 = ((num(({ Value t125757 = ({ const Value t125755[] = {o_59893}; call(G.width_1378, undefined, t125755, uint32_t(1)); }); add(t125757, ({ const Value t125756[] = {g_59890}; call(G.width_1378, undefined, t125756, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_59895 = ({ const Value t125758[] = {Value(({ Value t125759 = get(o_59893, NM(78), SITE(84975)); (num(t125759) - num(get(get(self, NM(148), SITE(84976)), NM(78), SITE(84977)))); })), get(o_59893, NM(710), SITE(84978))}; call(G.lat_1372, undefined, t125758, uint32_t(2)); });
if (truthy(({ const Value t125769 = ({ const bool t125764 = (std::fabs((num(oy_59895) - num(y_59892))) < w_59894); t125764 ? Value(t125764) : ({ const Value t125763 = get(o_59893, NM(80), SITE(84979)); !truthy(t125763) ? t125763 : Value((std::fabs((num(({ const Value t125760[] = {Value(({ Value t125761 = get(g_59890, NM(78), SITE(84980)); (num(t125761) - num(get(get(self, NM(148), SITE(84981)), NM(78), SITE(84982)))); })), ({ Value t125762 = G.YARD_1367; element(t125762, get(o_59893, NM(80), SITE(84983))); })}; call(G.lat_1372, undefined, t125760, uint32_t(2)); })) - num(y_59892))) < w_59894)); }); }); !truthy(t125769) ? t125769 : Value(({ double t125768 = ({ double t125767 = ({ Value t125765 = get(g_59890, NM(78), SITE(84984)); (num(t125765) - num(get(o_59893, NM(78), SITE(84985)))); }); (t125767 - (num(({ Value t125766 = get(g_59890, NM(59), SITE(84986)); add(t125766, get(o_59893, NM(59), SITE(84987))); })) / 2.0)); }); (t125768 < ((num(get(o_59893, NM(194), SITE(84988))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 39645
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59997 = c.fn->held_()[0]; const Value K_59996 = c.fn->held_()[1];  Value g_59998 = c[0]; 
Value z_59999 = ({ const Value t126175[] = {Value(({ Value t126176 = get(g_59998, NM(78), SITE(85469)); (num(t126176) - num(get(i_59997, NM(78), SITE(85470)))); })), get(g_59998, NM(710), SITE(85471))}; call(G.laneZ_1439, undefined, t126175, uint32_t(2)); }); double k_60000 = std::cos(num(({ const Value t126177 = get(g_59998, NM(770), SITE(85472)); truthy(t126177) ? t126177 : Value(0.0); })));
(void)({ const double t126182 = ({ Value t126181 = ({ const Value t126178[] = {Value(((20.0 - std::fabs(({ Value t126179 = get(g_59998, NM(78), SITE(85473)); (num(t126179) - num(get(i_59997, NM(78), SITE(85474)))); }))) / 6.0))}; call(G.clamp4_256, undefined, t126178, uint32_t(1)); }); (num(t126181) * num(({ const Value t126180[] = {Value(((num(get(g_59998, NM(710), SITE(85475))) - 3.0) / 5.0))}; call(G.clamp4_256, undefined, t126180, uint32_t(1)); }))); }); set(g_59998, NM(245), Value(t126182), SITE(85476)); t126182; });
Value ride6_60001 = ((k_60000 > 0.998) ? Value(function(w9249, "", 0, {K_59996, g_59998, z_59999}, 2)) : Value(function(w9250, "", 0, {K_59996, g_59998, z_59999, Value(k_60000)}, 2)));
return listed({z_59999, (truthy(get(g_59998, NM(2907), SITE(85477))) ? Value(function(w9251, "", 0, {K_59996, g_59998, z_59999}, 2)) : ride6_60001)});
}
// push 44280
static Sleeper g9335(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_60239 = c.fn->held_()[0]; const Value S37_60238 = c.fn->held_()[1]; const Value c2_60240 = c.fn->held_()[2]; Value x_60242 = c[0]; 
(void)({ const Value t127208 = TX(1269); set(a2_60239, NM(151), t127208, SITE(86230)); t127208; });
double dir_60243 = (less(x_60242, get(a2_60239, NM(7), SITE(86231)), 0) ? (-1.0) : 1.0);
(void)({ const Value t127209 = S37_60238; ({ const Value t127210[] = {({ const Value t127211 = Value(function(w9336, "", 0, {a2_60239, c2_60240}, 0)); call(t127211, undefined, nullptr, uint32_t(0)); })}; invoke(t127209, NM(348), SITE(86232), t127210, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127212 = a2_60239; ({ const Value t127213[] = {x_60242, get(S37_60238, NM(146), SITE(86233)), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t127212, NM(1065), SITE(86234), t127213, uint32_t(3)); }); })});
co_return undefined;
}
Value w9335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44820
Value w9376(const Call& c) { (void)c;   const Value S37_60366 = c.fn->held_()[0];  Value a2_60371 = c[0]; Value i_60372 = c[1]; 
return ({ const Value t128320 = a2_60371; ({ const Value t128321[] = {Value(({ Value t128322 = get(S37_60366, NM(7), SITE(87015)); (num(t128322) - (num(i_60372) * 0.5)); })), get(S37_60366, NM(146), SITE(87016))}; invoke(t128320, NM(1065), SITE(87017), t128321, uint32_t(2)); }); });
}
// L4 45615
Value w9423(const Call& c) { (void)c;     Value r_60497 = c[0]; Value f3_60498 = c[1]; Value H6_60499 = c[2]; Value T5_60500 = c[3]; Value t129106 = c[4]; if (t129106.undef()) t129106 = Value(0.08); Value g_60501 = t129106; 
return listed({listed({Value((num(r_60497) - num(g_60501))), H6_60499, T5_60500}), listed({r_60497, H6_60499, T5_60500}), listed({Value((num(f3_60498) - num(g_60501))), H6_60499, T5_60500}), listed({f3_60498, H6_60499, T5_60500})});
}
// loop 46387
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60721 = c[0]; Value a2_60722 = c[1]; Value t129799 = c[2]; if (t129799.undef()) t129799 = Value((-16.0)); Value dB_60723 = t129799; 
Value q2_60724 = made(SHAPE(1534), {k_60721, dB_60723, a2_60722, self});
(void)({ const Value t129800 = get(get(self, NM(1018), SITE(88155)), NM(2929), SITE(88156)); ({ const Value t129801[] = {q2_60724}; invoke(t129800, NM(246), SITE(88157), t129801, uint32_t(1)); }); });
return Value(function(w9492, "", 0, {q2_60724, self}, 2));
}
// table 46607
Value w9511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60808 = c[0]; Value t130169 = c[1]; if (t130169.undef()) t130169 = Value(0.0); Value x_60809 = t130169; 
Value F7_60810 = ({ const Value t130171 = ({ const Value t130170 = get(self, NM(1585), SITE(88541)); truthy(t130170) ? t130170 : Value(array()); }); ({ const Value t130172[] = {Value(function(w9512, "", 1, {}, 2))}; invoke(t130171, NM(53), SITE(88542), t130172, uint32_t(1)); }); });
if ((!truthy(lengthOf(F7_60810, SITE(88543))) || ((!truthy(get(get(S37_60808, NM(1040), SITE(88544)), NM(133), SITE(88545))) && less(lengthOf(F7_60810, SITE(88546)), Value(2.0), 0)) && !truthy(get(self, NM(1801), SITE(88547)))))) {
return null;
}
Value t_60811 = element(({ const Value t130173 = F7_60810; ({ const Value t130174[] = {Value(function(w9513, "", 2, {x_60809}, 2))}; invoke(t130173, NM(68), SITE(88548), t130174, uint32_t(1)); }); }), 0.0);
(void)({ const Value t130175 = S37_60808; set(t_60811, NM(1545), t130175, SITE(88549)); t130175; });
return t_60811;
}
// solids 46840
Value w9565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P16_60981 = get(self, NM(1074), SITE(88969));
if (!truthy(P16_60981)) {
return Value(array());
}
if (({ Value t130592 = ({ Value t130590; t130590 = ({ const Value t130591 = get(self, NM(1123), SITE(88970)); if (t130591.none()) goto L130589; get(t130591, NM(797), SITE(88971)); }); L130589: t130590; }); !equal(t130592, get(P16_60981, NM(78), SITE(88972))); })) {
(void)({ const Value t130593 = made(SHAPE(1553), {get(P16_60981, NM(78), SITE(88973)), f1724(P16_60981, get(get(self, NM(4), SITE(88974)), NM(79), SITE(88975)))}); set(self, NM(1123), t130593, SITE(88976)); t130593; });
}
return get(get(self, NM(1123), SITE(88977)), NM(210), SITE(88978));
}
// bubble 47382
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value K_61548 = c[0]; Value a2_61549 = c[1]; Value x_61550 = c[2]; Value y_61551 = c[3]; Value m3_61552 = c[4]; 
Value P16_61553 = ({ const Value t131480[] = {K_61548, a2_61549, x_61550, y_61551, m3_61552}; call(G.pen2_1573, undefined, t131480, uint32_t(5)); });
{ double i_61554 = 0.0;
for (; (i_61554 < 9.0); (i_61554 = (i_61554 + 1.0))) {
{
Value u_61555 = ({ Value t131482 = get(K_61548, NM(161), SITE(89475)); f62(t131482, 0.22, i_61554, Value(9.0), undefined); });
(void)({ const Value t131483 = get(K_61548, NM(167), SITE(89476)); invoke(t131483, NM(186), SITE(89477), nullptr, uint32_t(0)); });
(void)({ const Value t131484 = get(K_61548, NM(167), SITE(89478)); ({ const Value t131485[] = {({ const Value t131486 = P16_61553; ({ const Value t131487[] = {Value(({ double t131489 = (0.4 + (num(u_61555) * 1.8)); (t131489 + (0.2 * std::sin(({ double t131488 = (num(u_61555) * 7.0); (t131488 + i_61554); })))); }))}; invoke(t131486, NM(122), SITE(89479), t131487, uint32_t(1)); }); }), ({ const Value t131490 = P16_61553; ({ const Value t131491[] = {Value((1.1 + (num(u_61555) * 1.3)))}; invoke(t131490, NM(276), SITE(89480), t131491, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_61554, 3.0))) * num(m3_61552))), Value(0.0), Value(G.TAU20_1554)}; invoke(t131484, NM(202), SITE(89481), t131485, uint32_t(5)); }); });
(void)({ Value t131495 = get(K_61548, NM(167), SITE(89483)); ({ const Value t131494 = ({ const Value t131492 = K_61548; ({ const Value t131493[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_61555))))}; invoke(t131492, NM(268), SITE(89482), t131493, uint32_t(2)); }); }); set(t131495, NM(185), t131494, SITE(89484)); t131494; }); });
(void)({ const double t131496 = 1.0; set(get(K_61548, NM(167), SITE(89485)), NM(189), Value(t131496), SITE(89486)); t131496; });
(void)({ const Value t131497 = get(K_61548, NM(167), SITE(89487)); invoke(t131497, NM(190), SITE(89488), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47541
Value w9677(const Call& c) { (void)c;   const Value K_61666 = c.fn->held_()[0];  Value g_61667 = c[0]; 
return made(SHAPE(1557), {get(g_61667, NM(146), SITE(89731)), g_61667, Value(function(w9678, "draw", 0, {K_61666, g_61667}, 2))});
}
// drop 51005
Value w10004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_63182 = c[0]; Value q2_63183 = c[1]; 
(void)({ const Value t134613 = get(self, NM(472), SITE(91171)); ({ const Value t134614[] = {key7_63182}; invoke(t134613, NM(533), SITE(91172), t134614, uint32_t(1)); }); });
if (truthy(get(q2_63183, NM(531), SITE(91173)))) {
{
(void)({ const Value t134615 = get(self, NM(472), SITE(91174)); ({ const Value t134616[] = {get(get(q2_63183, NM(531), SITE(91175)), NM(220), SITE(91176))}; invoke(t134615, NM(533), SITE(91177), t134616, uint32_t(1)); }); });
(void)({ const Value t134617 = self; ({ const Value t134618[] = {get(q2_63183, NM(531), SITE(91178))}; invoke(t134617, NM(504), SITE(91179), t134618, uint32_t(1)); }); });
(void)({ const Value t134619 = null; set(q2_63183, NM(531), t134619, SITE(91180)); t134619; });
}
}
(void)({ const Value t134620 = self; ({ const Value t134621[] = {q2_63183}; invoke(t134620, NM(504), SITE(91181), t134621, uint32_t(1)); }); });
return undefined;
}
// name 51689
Value w10033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63312 = get(self, NM(1314), SITE(91629)); Value n3_63313 = get(self, NM(581), SITE(91630)); Value names6_63314 = made(SHAPE(1611), {TX(7110), TX(7130), TX(7131), TX(7122)});
if (truthy(({ const Value t135038 = ({ const Value t135037 = o_63312; !truthy(t135037) ? t135037 : Value(less(get(o_63312, NM(141), SITE(91631)), Value(0.05), 1)); }); !truthy(t135038) ? t135038 : Value(((equal(n3_63313, TX(7121)) || equal(n3_63313, TX(7120))) || equal(n3_63313, TX(7122)))); }))) {
return (less(get(o_63312, NM(1039), SITE(91632)), Value(0.5), 1) ? (equal(n3_63313, TX(7122)) ? TX(7132) : TX(7127)) : n3_63313);
}
return ({ const Value t135039 = element(names6_63314, n3_63313); truthy(t135039) ? t135039 : n3_63313; });
}
// pen3 55248
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value x_65307 = c[0]; Value k_65308 = c[1]; 
return ({ const Value t140071[] = {x_65307, k_65308}; construct(G.Pen2_1783, t140071, uint32_t(2)); });
}
// function 55340
Value w10361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65352 = c[0]; 
return ({ const Value t140160[] = {p2_65352, Value(0.04)}; call(G.spud_1857, undefined, t140160, uint32_t(2)); });
}
// lab 56749
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65676 = c[0]; 
Value r_65677 = ({ const Value t140741[] = {element(c2_65676, 0.0)}; call(G.lin1_1923, undefined, t140741, uint32_t(1)); }); Value g_65678 = ({ const Value t140742[] = {element(c2_65676, 1.0)}; call(G.lin1_1923, undefined, t140742, uint32_t(1)); }); Value b_65679 = ({ const Value t140743[] = {element(c2_65676, 2.0)}; call(G.lin1_1923, undefined, t140743, uint32_t(1)); }); double l_65680 = Jcbrt(({ double t140745 = ({ double t140744 = (0.4122214708 * num(r_65677)); (t140744 + (0.5363325363 * num(g_65678))); }); (t140745 + (0.0514459929 * num(b_65679))); })); double m3_65681 = Jcbrt(({ double t140747 = ({ double t140746 = (0.2119034982 * num(r_65677)); (t140746 + (0.6806995451 * num(g_65678))); }); (t140747 + (0.1073969566 * num(b_65679))); })); double s2_65682 = Jcbrt(({ double t140749 = ({ double t140748 = (0.0883024619 * num(r_65677)); (t140748 + (0.2817188376 * num(g_65678))); }); (t140749 + (0.6299787005 * num(b_65679))); }));
return listed({Value((((0.2104542553 * l_65680) + (0.793617785 * m3_65681)) - (0.0040720468 * s2_65682))), Value((((1.9779984951 * l_65680) - (2.428592205 * m3_65681)) + (0.4505937099 * s2_65682))), Value((((0.0259040371 * l_65680) + (0.7827717662 * m3_65681)) - (0.808675766 * s2_65682)))});
}
// lampAt 57163
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value e_65753 = c[0]; Value r_65754 = c[1]; Value from3_65755 = c[2]; Value to2_65756 = c[3]; Value t140878 = c[4]; if (t140878.undef()) t140878 = Value(0.16); Value soft9_65757 = t140878; 
Value u_65758 = ({ const Value t140879[] = {Value(((num(({ const Value t140880[] = {from3_65755, to2_65756, r_65754}; call(G.mix3_257, undefined, t140880, uint32_t(3)); })) - num(e_65753)) / num(soft9_65757)))}; call(G.clamp4_256, undefined, t140879, uint32_t(1)); });
return (less(u_65758, Value(0.0), 2) ? Value(0.0) : (less(u_65758, Value(1.0), 3) ? Value(1.0) : ({ const Value t140881[] = {u_65758}; call(G.S6_1952, undefined, t140881, uint32_t(1)); })));
}
// spiky 58114
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value x_66203 = c[0]; Value y_66204 = c[1]; Value r_66205 = c[2]; Value s2_66206 = c[3]; Value t141845 = c[4]; if (t141845.undef()) t141845 = Value(9.0); Value n3_66207 = t141845; 
Value l_66208 = Value(array());
{ double i_66209 = 0.0;
for (; ({ double t141847 = i_66209; (t141847 < (num(n3_66207) * 2.0)); }); (i_66209 = (i_66209 + 1.0))) {
{
double a2_66210 = ((i_66209 / num(n3_66207)) * M_PI); double q2_66211 = (truthy(double(i32(i_66209) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t141848[] = {s2_66206, Value(i_66209)}; call(G.hash_260, undefined, t141848, uint32_t(2)); })))));
(void)({ const Value t141849 = l_66208; ({ const Value t141850[] = {listed({add(x_66203, Value(((std::cos(a2_66210) * num(r_66205)) * q2_66211))), add(y_66204, Value(((std::sin(a2_66210) * num(r_66205)) * q2_66211)))})}; invoke(t141849, NM(2), SITE(96650), t141850, uint32_t(1)); }); });
}
} }
return l_66208;
}
// edgeOf 58312
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value col_66325 = c[0]; Value line9_66326 = c[1]; 
return ({ const Value t142087[] = {({ const Value t142088[] = {col_66325, line9_66326, Value(0.34)}; call(G.mixc2_1916, undefined, t142088, uint32_t(3)); }), ({ const Value t142089[] = {col_66325, G.BLACK7_1994, Value(0.66)}; call(G.mixc2_1916, undefined, t142089, uint32_t(3)); }), ({ const Value t142090[] = {Value(({ double t142092 = ({ double t142091 = (num(element(col_66325, 0.0)) * 0.3); (t142091 + (num(element(col_66325, 1.0)) * 0.59)); }); (t142092 + (num(element(col_66325, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_259, undefined, t142090, uint32_t(3)); })}; call(G.mixc2_1916, undefined, t142087, uint32_t(3)); });
}
// lakeferry 63141
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_66508 = c[0]; Value i_66509 = c[1]; Value T5_66510 = c[2]; 
for (Walk t142480(listed({Value(0.0), Value(1.0)})); t142480.next();) { Value e_66511 = t142480.now();
{
(void)({ const Value t142481 = get(K_66508, NM(167), SITE(96971)); invoke(t142481, NM(35), SITE(96972), nullptr, uint32_t(0)); });
Value A3_66512 = ({ const Value t142482[] = {K_66508, i_66509, ({ Obj* t142483 = object(2); copyInto(t142483, T5_66510); t142483->put(NM(165), Value(function(w10567, "r", 1, {T5_66510, e_66511}, 2))); Value{t142483}; }), Value((truthy(e_66511) ? 5.0 : 5.4)), Value(680.0), Value(({ double t142484 = Jmax(150.0, num(get(i_66509, NM(146), SITE(96973)))); (t142484 + (num(e_66511) * 34.0)); }))}; call(G.afloat2_2059, undefined, t142482, uint32_t(6)); });
if (truthy(A3_66512)) {
{
Value P16_66514 = ({ Value t142486 = get(A3_66512, NM(566), SITE(96974)); f140(K_66508, t142486, made(SHAPE(231), {Value(({ Value t142485 = get(A3_66512, NM(152), SITE(96975)); (num(t142485) * (truthy(e_66511) ? (-1.0) : 1.0)); }))})); }); Value w_66515 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_66511)) {
{
(void)({ const Value t142487 = P16_66514; ({ const Value t142488[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t142487, NM(280), SITE(96976), t142488, uint32_t(2)); }); });
(void)({ const Value t142489 = P16_66514; ({ const Value t142490[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t142489, NM(281), SITE(96977), t142490, uint32_t(3)); }); });
(void)({ const Value t142491 = P16_66514; ({ const Value t142492[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_66515}; invoke(t142491, NM(280), SITE(96978), t142492, uint32_t(2)); }); });
(void)({ const Value t142493 = P16_66514; ({ const Value t142494[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_66509, NM(144), SITE(96979)), Value(4.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142493, NM(289), SITE(96980), t142494, uint32_t(10)); }); });
(void)({ const Value t142495 = get(K_66508, NM(167), SITE(96981)); invoke(t142495, NM(40), SITE(96982), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t142496[] = {K_66508, P16_66514, Value((-26.0)), Value(40.0)}; call(G.wake3_2060, undefined, t142496, uint32_t(4)); });
(void)({ const Value t142497 = P16_66514; ({ const Value t142498[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_66515}; invoke(t142497, NM(280), SITE(96983), t142498, uint32_t(2)); }); });
(void)({ const Value t142499 = P16_66514; ({ const Value t142500[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_66512, NM(270), SITE(96984))))))}; invoke(t142499, NM(281), SITE(96985), t142500, uint32_t(3)); }); });
(void)({ const Value t142501 = P16_66514; ({ const Value t142502[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_66515}; invoke(t142501, NM(84), SITE(96986), t142502, uint32_t(5)); }); });
(void)({ const Value t142503 = P16_66514; ({ const Value t142504[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_66509, NM(144), SITE(96987)), made(SHAPE(455), {Value(1.0)})}; invoke(t142503, NM(289), SITE(96988), t142504, uint32_t(10)); }); });
(void)({ const Value t142505 = P16_66514; ({ const Value t142506[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_66515}; invoke(t142505, NM(84), SITE(96989), t142506, uint32_t(5)); }); });
(void)({ const Value t142507 = P16_66514; ({ const Value t142508[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_66509, NM(144), SITE(96990)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142507, NM(289), SITE(96991), t142508, uint32_t(10)); }); });
(void)({ const Value t142509 = P16_66514; ({ const Value t142510[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_66515}; invoke(t142509, NM(280), SITE(96992), t142510, uint32_t(2)); }); });
(void)({ const Value t142511 = P16_66514; ({ const Value t142512[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t142511, NM(84), SITE(96993), t142512, uint32_t(5)); }); });
(void)({ const Value t142513 = P16_66514; ({ const Value t142514[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P16_66514, NM(274), SITE(96994)), Value(0.9)}; invoke(t142513, NM(281), SITE(96995), t142514, uint32_t(3)); }); });
if ((less(get(get(K_66508, NM(198), SITE(96996)), NM(383), SITE(96997)), Value((-2.0)), 1) && less(get(get(K_66508, NM(158), SITE(96998)), NM(141), SITE(96999)), Value(0.2), 0))) {
{ double q2_66516 = 0.0;
for (; (q2_66516 < 8.0); (q2_66516 = (q2_66516 + 1.0))) {
(void)({ const Value t142516 = P16_66514; ({ const Value t142517[] = {Value(((-16.0) + (q2_66516 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t142518 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t142518, Jmod(q2_66516, 3.0)); }), Value(false)}; invoke(t142516, NM(84), SITE(97000), t142517, uint32_t(6)); }); });
} }
}
(void)({ const Value t142519[] = {K_66508, P16_66514, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_490, undefined, t142519, uint32_t(5)); });
}
}
(void)({ const Value t142520 = get(K_66508, NM(167), SITE(97001)); invoke(t142520, NM(40), SITE(97002), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63634
Value w10602(const Call& c) { (void)c;   const double N8_66817 = num(c.fn->held_()[0]); const Value i_66808 = c.fn->held_()[1]; const double z1_66815 = num(c.fn->held_()[2]); const Value K_66807 = c.fn->held_()[3]; const Value s0_66814 = c.fn->held_()[4]; const double dir_66810 = num(c.fn->held_()[5]);  Value __66826 = c[0]; Value e_66827 = c[1]; 
return f10601((num(e_66827) / N8_66817), i_66808, z1_66815, K_66807, s0_66814, dir_66810);
}
// cliffabbey 63719
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_66863 = c[0]; Value i_66864 = c[1]; Value T5_66865 = c[2]; 
Value g_66866 = ({ const Value t143566 = K_66863; ({ const Value t143567[] = {Value(0.55), get(T5_66865, NM(270), SITE(97658))}; invoke(t143566, NM(34), SITE(97659), t143567, uint32_t(2)); }); }); Value P16_66867 = f140(K_66863, T5_66865, made(SHAPE(1333), {g_66866, Value((less(({ const Value t143568 = T5_66865; ({ const Value t143569[] = {Value(1.0)}; invoke(t143568, NM(165), SITE(97660), t143569, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_66868 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_66871 = 0.0;
for (; (e_66871 <= 30.0); (e_66871 = (e_66871 + 1.0))) {
{
double u_66872 = (e_66871 / 30.0);
(void)({ const Value t143571 = l_66868; ({ const Value t143572[] = {listed({Value((((-140.0) + (280.0 * u_66872)) + (5.0 * (num(({ const Value t143573[] = {get(i_66864, NM(144), SITE(97661)), Value(e_66871), Value(5.0)}; call(G.hash_260, undefined, t143573, uint32_t(3)); })) - 0.5)))), Value(({ double t143576 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_66872))))) + (30.0 * num(({ const Value t143574[] = {get(i_66864, NM(144), SITE(97662)), Value(4.0), Value((u_66872 * 6.0))}; call(G.noise_261, undefined, t143574, uint32_t(3)); })))); (t143576 + (13.0 * (num(({ const Value t143575[] = {get(i_66864, NM(144), SITE(97663)), Value(e_66871)}; call(G.hash_260, undefined, t143575, uint32_t(2)); })) - 0.5))); }))})}; invoke(t143571, NM(2), SITE(97664), t143572, uint32_t(1)); }); });
}
} }
(void)({ const Value t143577 = l_66868; ({ const Value t143578[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t143577, NM(2), SITE(97665), t143578, uint32_t(1)); }); });
(void)({ const Value t143579 = P16_66867; ({ const Value t143580[] = {l_66868, ({ const Value t143581 = K_66863; ({ const Value t143582[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t143581, NM(315), SITE(97666), t143582, uint32_t(2)); }); })}; invoke(t143579, NM(280), SITE(97667), t143580, uint32_t(2)); }); });
if (less(get(K_66863, NM(363), SITE(97668)), Value(0.3), 1)) {
(void)({ const Value t143583[] = {K_66863, P16_66867, ({ const Value t143584 = l_66868; ({ const Value t143585[] = {Value(2.0), Value((-2.0))}; invoke(t143584, NM(237), SITE(97669), t143585, uint32_t(2)); }); }), Value(function(w10607, "", 1, {i_66864, K_66863}, 2))}; call(G.cap_710, undefined, t143583, uint32_t(4)); });
}
Value v_66869 = Value(array());
{ double e_66874 = 0.0;
for (; (e_66874 < 16.0); (e_66874 = (e_66874 + 1.0))) {
{
double a2_66875 = ({ double t143588 = ((-110.0) + (e_66874 * 15.0)); (t143588 + (8.0 * num(({ const Value t143587[] = {get(i_66864, NM(144), SITE(97670)), Value(e_66874), Value(6.0)}; call(G.hash_260, undefined, t143587, uint32_t(3)); })))); }); double j_66876 = (Jround((((a2_66875 + 140.0) / 280.0) * 30.0)) + 1.0); double b_66877 = ({ double t143590 = (num(element(element(l_66868, j_66876), 1.0)) - 8.0); Jmin(t143590, (66.0 + (80.0 * num(({ const Value t143589[] = {get(i_66864, NM(144), SITE(97671)), Value(e_66874), Value(2.0)}; call(G.hash_260, undefined, t143589, uint32_t(3)); }))))); }); double d_66878 = (14.0 + (18.0 * num(({ const Value t143591[] = {get(i_66864, NM(144), SITE(97672)), Value(e_66874), Value(7.0)}; call(G.hash_260, undefined, t143591, uint32_t(3)); }))));
if ((((a2_66875 < (-58.0)) || (a2_66875 > 60.0)) || ((b_66877 - d_66878) > 78.0))) {
(void)({ const Value t143592 = v_66869; ({ const Value t143593[] = {listed({listed({Value(a2_66875), Value(b_66877)}), listed({Value((a2_66875 + 1.5)), Value((b_66877 - (d_66878 * 0.5)))}), listed({Value(((a2_66875 + (6.0 * num(({ const Value t143594[] = {get(i_66864, NM(144), SITE(97673)), Value(e_66874), Value(8.0)}; call(G.hash_260, undefined, t143594, uint32_t(3)); })))) - 1.0)), Value((b_66877 - d_66878))})})}; invoke(t143592, NM(2), SITE(97674), t143593, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143595 = P16_66867; ({ const Value t143596[] = {v_66869, ({ const Value t143597 = K_66863; ({ const Value t143598[] = {G.BLACK2_480, Value(0.28)}; invoke(t143597, NM(268), SITE(97675), t143598, uint32_t(2)); }); }), Value(0.8)}; invoke(t143595, NM(281), SITE(97676), t143596, uint32_t(3)); }); });
Value w_66870 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t143599 = P16_66867; ({ const Value t143600[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_66870}; invoke(t143599, NM(84), SITE(97677), t143600, uint32_t(5)); }); });
(void)({ const Value t143601 = P16_66867; ({ const Value t143602[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_66864, NM(144), SITE(97678))}; invoke(t143601, NM(289), SITE(97679), t143602, uint32_t(9)); }); });
(void)({ const Value t143603 = P16_66867; ({ const Value t143604[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t143605 = P16_66867; ({ const Value t143606[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t143605, NM(284), SITE(97680), t143606, uint32_t(1)); }); })}; invoke(t143603, NM(280), SITE(97681), t143604, uint32_t(2)); }); });
(void)({ const Value t143607[] = {P16_66867, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_66864, NM(144), SITE(97682)), Value(1.0), w_66870}; call(G.bell3_2065, undefined, t143607, uint32_t(8)); });
(void)({ const Value t143608 = P16_66867; ({ const Value t143609[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t143608, NM(280), SITE(97683), t143609, uint32_t(2)); }); });
(void)({ const Value t143610 = P16_66867; ({ const Value t143611[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t143610, NM(281), SITE(97684), t143611, uint32_t(3)); }); });
(void)({ const Value t143612 = P16_66867; ({ const Value t143613[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t143612, NM(287), SITE(97685), t143613, uint32_t(3)); }); });
{ double e_66879 = 0.0;
for (; (e_66879 < 14.0); (e_66879 = (e_66879 + 1.0))) {
(void)({ const Value t143615 = P16_66867; ({ const Value t143616[] = {Value(((-136.0) + (e_66879 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t143617 = T5_66865; ({ const Value t143618[] = {Value(8.0), Value(e_66879)}; invoke(t143617, NM(165), SITE(97686), t143618, uint32_t(2)); }); }))))), TX(137), Value(e_66879)}; invoke(t143615, NM(296), SITE(97687), t143616, uint32_t(5)); }); });
} }
return undefined;
}
// near23 64253
Value w10681(const Call& c) { (void)c;     Value K_67208 = c[0]; Value z_67209 = c[1]; 
const Value t144404 = K_67208; needObject(t144404); Value css12_67210 = get(t144404, NM(268), SITE(98149)); Value mixc17_67211 = get(t144404, NM(269), SITE(98150)); Value L3_67212 = get(t144404, NM(198), SITE(98151)); double dark5_67213 = (0.5 * (1.0 - num(get(L3_67212, NM(298), SITE(98152))))); Value mat5_67214 = Value(function(w10682, "mat5", 1, {css12_67210, mixc17_67211, K_67208, z_67209, L3_67212, Value(dark5_67213)}, 2));
(void)({ const Value t144405 = Value(function(w10683, "", 1, {K_67208, mat5_67214, css12_67210, mixc17_67211, z_67209, L3_67212, Value(dark5_67213)}, 2)); set(mat5_67214, NM(297), t144405, SITE(98153)); t144405; });
return mat5_67214;
}
// share 64301
Value w10693(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67254 = c.fn->held_()[0]; const Value K_67245 = c.fn->held_()[1];  Value X_67262 = c[0]; 
return Value(({ Value t144617 = ({ const Value t144613[] = {({ const Value t144614[] = {sd_67254, Value(1671.0), Value((num(X_67262) / 640.0))}; call(G.noise_261, undefined, t144614, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_259, undefined, t144613, uint32_t(3)); }); (num(t144617) * num(({ const Value t144615 = get(K_67245, NM(157), SITE(98285)); ({ const Value t144616[] = {X_67262, Value(function(w10694, "", 1, {}, 2))}; invoke(t144615, NM(334), SITE(98286), t144616, uint32_t(2)); }); }))); }));
}
// table4 64858
Value w10753(const Call& c) { (void)c;     Value P16_67450 = c[0]; Value a2_67451 = c[1]; Value t144810 = c[2]; if (t144810.undef()) t144810 = Value(1.8); Value w_67452 = t144810; 
(void)({ const Value t144811 = P16_67450; ({ const Value t144812[] = {a2_67451, Value(0.7), w_67452, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t144811, NM(84), SITE(98468), t144812, uint32_t(5)); }); });
(void)({ const Value t144813 = P16_67450; ({ const Value t144814[] = {listed({listed({listed({add(a2_67451, Value(0.2)), Value(0.0)}), listed({add(a2_67451, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_67451, w_67452)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_67451, w_67452)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_67451) - 0.3)), Value(0.42)}), listed({add(a2_67451, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_67451, w_67452)) - 0.2)), Value(0.42)}), listed({add(add(a2_67451, w_67452), Value(0.3)), Value(0.42)})})}), get(P16_67450, NM(274), SITE(98469)), Value(Jmax(1.0, (0.06 * num(get(P16_67450, NM(270), SITE(98470))))))}; invoke(t144813, NM(281), SITE(98471), t144814, uint32_t(3)); }); });
return undefined;
}
// roped 65160
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_67629 = c[0]; Value q2_67630 = c[1]; Value T5_67631 = c[2]; 
if (!truthy(({ const Value t145208[] = {K_67629}; call(G.out4_2148, undefined, t145208, uint32_t(1)); }))) {
return undefined;
}
Value g_67632 = ({ const Value t145209[] = {K_67629, Value(60.0), Value(0.8), Value((num(({ const Value t145210 = T5_67631; ({ const Value t145211[] = {Value(1.0)}; invoke(t145210, NM(165), SITE(98685), t145211, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t145209, uint32_t(4)); }); Value P16_67633 = f140(K_67629, T5_67631, undefined); Value l_67634 = Value(array());
{ double e_67636 = 0.0;
for (; (e_67636 < 5.0); (e_67636 = (e_67636 + 1.0))) {
{
double X_67637 = ({ Value t145215 = ({ Value t145213 = get(q2_67630, NM(78), SITE(98686)); add(t145213, get(g_67632, NM(7), SITE(98687))); }); (num(t145215) - (({ Value t145214 = get(g_67632, NM(152), SITE(98688)); (num(t145214) * e_67636); }) * 2.6)); }); const Value t145218 = listOf(({ const Value t145216 = T5_67631; ({ const Value t145217[] = {Value(X_67637)}; invoke(t145216, NM(54), SITE(98689), t145217, uint32_t(1)); }); })); Value x_67638 = element(t145218, 0.0); Value y_67639 = element(t145218, 1.0);
(void)({ const Value t145219 = K_67629; ({ const Value t145220[] = {Value(X_67637), get(q2_67630, NM(146), SITE(98690)), ({ Obj* t145221 = object(6); copyInto(t145221, ({ const Value t145222 = K_67629; ({ const Value t145223[] = {({ Value t145224 = get(q2_67630, NM(148), SITE(98691)); add(t145224, Value(e_67636)); })}; invoke(t145222, NM(384), SITE(98692), t145223, uint32_t(1)); }); })); t145221->put(NM(149), Value(({ double t145225 = (num(get(g_67632, NM(120), SITE(98693))) * 4.4); (t145225 + e_67636); }))); t145221->put(NM(152), get(g_67632, NM(152), SITE(98694))); t145221->put(NM(58), TX(99)); t145221->put(NM(113), Value(1.0)); t145221->put(NM(114), ({ Value t145226 = listed({TX(7560), TX(7561), TX(7562)}); element(t145226, Jmod(e_67636, 3.0)); })); Value{t145221}; })}; invoke(t145219, NM(164), SITE(98695), t145220, uint32_t(3)); }); });
(void)({ const Value t145227 = l_67634; ({ const Value t145228[] = {listed({x_67638, Value((num(y_67639) - (0.95 * num(get(T5_67631, NM(270), SITE(98696))))))})}; invoke(t145227, NM(2), SITE(98697), t145228, uint32_t(1)); }); });
}
} }
const Value t145229 = K_67629; needObject(t145229); Value c2_67635 = get(t145229, NM(167), SITE(98698));
(void)({ const Value t145230 = c2_67635; invoke(t145230, NM(186), SITE(98699), nullptr, uint32_t(0)); });
(void)({ const Value t145231 = l_67634; ({ const Value t145232[] = {Value(function(w10785, "", 2, {l_67634, c2_67635, T5_67631}, 2))}; invoke(t145231, NM(21), SITE(98700), t145232, uint32_t(1)); }); });
(void)({ const Value t145235 = ({ const Value t145233 = T5_67631; ({ const Value t145234[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t145233, NM(188), SITE(98701), t145234, uint32_t(1)); }); }); set(c2_67635, NM(185), t145235, SITE(98702)); t145235; });
(void)({ const double t145236 = 1.0; set(c2_67635, NM(189), Value(t145236), SITE(98703)); t145236; });
(void)({ const Value t145237 = c2_67635; invoke(t145237, NM(190), SITE(98704), nullptr, uint32_t(0)); });
(void)({ P16_67633; undefined; });
return undefined;
}
// ready5 65731
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67828 = c[0]; 
for (Walk t145686(G.KEYS2_2173); t145686.next();) { Value k_67829 = t145686.now();
if (equal(Value(kindOf(element(q2_67828, k_67829))), TX(130))) {
(void)({ const Value t145688 = ({ const Value t145687[] = {element(q2_67828, k_67829)}; call(G.P23_2171, undefined, t145687, uint32_t(1)); }); put(q2_67828, k_67829, t145688); t145688; });
}
}
return q2_67828;
}
// pinyon 65957
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68005 = c[0]; 
double lean5_68006 = ((num(({ const Value t145954[] = {s2_68005, Value(1.0)}; call(G.hash_260, undefined, t145954, uint32_t(2)); })) - 0.5) * 0.12); Value m3_68007 = listed({({ const Value t145955[] = {Value(0.0), Value(0.0), Value(lean5_68006), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2192, undefined, t145955, uint32_t(6)); })}); double n3_68008 = 11.0;
{ double i_68010 = 0.0;
for (; (i_68010 < n3_68008); (i_68010 = (i_68010 + 1.0))) {
{
Value a2_68011 = add(Value((i_68010 * 2.4)), s2_68005); double q2_68012 = std::sqrt(((i_68010 + 0.4) / n3_68008)); double x_68013 = (lean5_68006 + ((std::cos(num(a2_68011)) * 0.34) * q2_68012)); double y_68014 = (0.56 + ((std::sin(num(a2_68011)) * 0.33) * q2_68012));
(void)({ const Value t145957 = m3_68007; ({ const Value t145958[] = {({ const Value t145959[] = {Value(({ double t145960 = (num(s2_68005) * 5.0); (t145960 + i_68010); })), Value(x_68013), Value(y_68014), Value((0.15 + (0.07 * num(({ const Value t145961[] = {s2_68005, Value(i_68010), Value(3.0)}; call(G.hash_260, undefined, t145961, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2199, undefined, t145959, uint32_t(5)); })}; invoke(t145957, NM(2), SITE(99107), t145958, uint32_t(1)); }); });
}
} }
(void)({ const Value t145962 = m3_68007; ({ const Value t145963[] = {({ const Value t145964[] = {s2_68005, Value(lean5_68006), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2199, undefined, t145964, uint32_t(5)); })}; invoke(t145962, NM(2), SITE(99108), t145963, uint32_t(1)); }); });
Value g_68009 = ({ const Value t145965[] = {m3_68007}; call(G.many_2190, undefined, t145965, uint32_t(1)); });
(void)({ const Value t145967 = listed({({ const Value t145966[] = {Value(0.0), Value(0.0), Value((lean5_68006 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2192, undefined, t145966, uint32_t(6)); })}); set(g_68009, NM(788), t145967, SITE(99109)); t145967; });
return g_68009;
}
// ranch 66664
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_68219 = c[0]; Value i_68220 = c[1]; Value T5_68221 = c[2]; 
const Value t146641 = T5_68221; needObject(t146641); Value r_68222 = get(t146641, NM(165), SITE(99508)); Value P16_68223 = ({ const Value t146642[] = {K_68219, get(T5_68221, NM(122), SITE(99509)), add(get(T5_68221, NM(8), SITE(99510)), Value(1.0)), get(T5_68221, NM(270), SITE(99511)), get(T5_68221, NM(49), SITE(99512))}; call(G.pen4_2184, undefined, t146642, uint32_t(5)); }); Value wood4_68224 = ({ const Value t146643 = T5_68221; ({ const Value t146644[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t146643, NM(275), SITE(99513), t146644, uint32_t(1)); }); }); Value roof5_68225 = ({ const Value t146645 = T5_68221; ({ const Value t146646[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t146645, NM(275), SITE(99514), t146646, uint32_t(1)); }); }); const Value t146647 = K_68219; needObject(t146647); Value c2_68226 = get(t146647, NM(167), SITE(99515)); Value wind_68227 = ({ const Value t146648[] = {get(get(K_68219, NM(158), SITE(99516)), NM(350), SITE(99517)), Value(1.0), Value(8.0)}; call(G.clamp4_256, undefined, t146648, uint32_t(3)); });
(void)({ const double t146649 = 0.9; set(c2_68226, NM(189), Value(t146649), SITE(99518)); t146649; });
(void)({ const Value t146650 = P16_68223; ({ const Value t146651[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t146652 = T5_68221; ({ const Value t146653[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t146652, NM(275), SITE(99519), t146653, uint32_t(1)); }); })}; invoke(t146650, NM(84), SITE(99520), t146651, uint32_t(5)); }); });
(void)({ const Value t146654 = P16_68223; ({ const Value t146655[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof5_68225}; invoke(t146654, NM(280), SITE(99521), t146655, uint32_t(2)); }); });
(void)({ const Value t146656 = P16_68223; ({ const Value t146657[] = {({ const Value t146658 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t146659[] = {Value(function(w10906, "", 1, {}, 2))}; invoke(t146658, NM(16), SITE(99522), t146659, uint32_t(1)); }); }), wood4_68224, Value(Jmax(1.0, (0.16 * num(get(T5_68221, NM(270), SITE(99523))))))}; invoke(t146656, NM(281), SITE(99524), t146657, uint32_t(3)); }); });
for (Walk t146660(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t146660.next();) { const Value t146661 = listOf(t146660.now()); Value a2_68230 = element(t146661, 0.0); Value b_68231 = element(t146661, 1.0);
(void)({ const Value t146662 = P16_68223; ({ const Value t146663[] = {a2_68230, Value(0.9), b_68231, Value(1.1), ({ const Value t146664[] = {K_68219, ({ const Value t146665[] = {Value(double(i32(num(add(a2_68230, Value(40.0)))) | i32(0.0)))}; call(r_68222, undefined, t146665, uint32_t(1)); })}; call(G.pane2_2183, undefined, t146664, uint32_t(2)); })}; invoke(t146662, NM(84), SITE(99525), t146663, uint32_t(5)); }); });
}
(void)({ const Value t146666 = P16_68223; ({ const Value t146667[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t146668 = T5_68221; ({ const Value t146669[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t146668, NM(275), SITE(99526), t146669, uint32_t(1)); }); })}; invoke(t146666, NM(84), SITE(99527), t146667, uint32_t(5)); }); });
(void)({ const Value t146670 = P16_68223; ({ const Value t146671[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t146672 = T5_68221; ({ const Value t146673[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t146672, NM(275), SITE(99528), t146673, uint32_t(1)); }); })}; invoke(t146670, NM(84), SITE(99529), t146671, uint32_t(5)); }); });
(void)({ const Value t146674 = P16_68223; ({ const Value t146675[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t146676 = T5_68221; ({ const Value t146677[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146676, NM(275), SITE(99530), t146677, uint32_t(1)); }); })}; invoke(t146674, NM(84), SITE(99531), t146675, uint32_t(5)); }); });
(void)({ const Value t146678 = P16_68223; ({ const Value t146679[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t146680 = T5_68221; ({ const Value t146681[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146680, NM(275), SITE(99532), t146681, uint32_t(1)); }); })}; invoke(t146678, NM(280), SITE(99533), t146679, uint32_t(2)); }); });
(void)({ const Value t146682 = P16_68223; ({ const Value t146683[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t146684 = T5_68221; ({ const Value t146685[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t146684, NM(275), SITE(99534), t146685, uint32_t(1)); }); })}; invoke(t146682, NM(84), SITE(99535), t146683, uint32_t(5)); }); });
(void)({ const Value t146686 = P16_68223; ({ const Value t146687[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t146688 = T5_68221; ({ const Value t146689[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t146688, NM(275), SITE(99536), t146689, uint32_t(1)); }); }), Value(0.9)}; invoke(t146686, NM(281), SITE(99537), t146687, uint32_t(3)); }); });
Value f3_68228 = Value(array());
for (Walk t146690(listed({Value(0.6), Value(1.2)})); t146690.next();) { Value b_68232 = t146690.now();
(void)({ const Value t146691 = f3_68228; ({ const Value t146692[] = {listed({listed({Value(20.0), b_68232}), listed({Value(44.0), b_68232})})}; invoke(t146691, NM(2), SITE(99538), t146692, uint32_t(1)); }); });
}
{ double a2_68233 = 20.0;
for (; (a2_68233 <= 44.0); (void)(a2_68233 = (a2_68233 + 3.0))) {
(void)({ const Value t146694 = f3_68228; ({ const Value t146695[] = {listed({listed({Value(a2_68233), Value(0.0)}), listed({Value(a2_68233), Value(1.5)})})}; invoke(t146694, NM(2), SITE(99539), t146695, uint32_t(1)); }); });
} }
(void)({ const Value t146696 = P16_68223; ({ const Value t146697[] = {f3_68228, wood4_68224, Value(1.0)}; invoke(t146696, NM(281), SITE(99540), t146697, uint32_t(3)); }); });
(void)({ const Value t146698 = P16_68223; ({ const Value t146699[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t146698, NM(281), SITE(99541), t146699, uint32_t(1)); }); });
{ double e_68234 = 0.0;
for (; (e_68234 < 10.0); (e_68234 = (e_68234 + 1.0))) {
{
Value t_68235 = ({ Value t146704 = ({ const Value t146701 = K_68219; ({ const Value t146702[] = {TX(7591), Value((num(wind_68227) * 0.34))}; invoke(t146701, NM(396), SITE(99542), t146702, uint32_t(2)); }); }); add(t146704, Value((({ double t146703 = e_68234; (t146703 * G.TAU35_2176); }) / 10.0))); });
(void)({ const Value t146705 = P16_68223; ({ const Value t146706[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_68235)) * 1.6))), Value((10.4 + (std::sin(num(t_68235)) * 1.7)))})})}), get(T5_68221, NM(49), SITE(99543)), Value(0.8)}; invoke(t146705, NM(281), SITE(99544), t146706, uint32_t(3)); }); });
}
} }
(void)({ const Value t146707 = P16_68223; ({ const Value t146708[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t146709 = T5_68221; ({ const Value t146710[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t146709, NM(275), SITE(99545), t146710, uint32_t(1)); }); })}; invoke(t146707, NM(280), SITE(99546), t146708, uint32_t(2)); }); });
(void)({ const Value t146711 = P16_68223; ({ const Value t146712[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t146713 = T5_68221; ({ const Value t146714[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t146713, NM(275), SITE(99547), t146714, uint32_t(1)); }); })}; invoke(t146711, NM(84), SITE(99548), t146712, uint32_t(5)); }); });
(void)({ const Value t146715 = P16_68223; ({ const Value t146716[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_68224, Value(Jmax(1.3, (0.3 * num(get(T5_68221, NM(270), SITE(99549))))))}; invoke(t146715, NM(281), SITE(99550), t146716, uint32_t(3)); }); });
if (less(get(T5_68221, NM(270), SITE(99551)), Value(2.0), 1)) {
{
(void)({ const Value t146717 = P16_68223; ({ const Value t146718[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t146719 = T5_68221; ({ const Value t146720[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146719, NM(275), SITE(99552), t146720, uint32_t(1)); }); }), Value(false)}; invoke(t146717, NM(280), SITE(99553), t146718, uint32_t(3)); }); });
(void)({ const Value t146721 = P16_68223; ({ const Value t146722[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t146723 = T5_68221; ({ const Value t146724[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146723, NM(275), SITE(99554), t146724, uint32_t(1)); }); }), Value(1.2)}; invoke(t146721, NM(281), SITE(99555), t146722, uint32_t(3)); }); });
}
}
{ Box* e_68236 = box(Value(0.0));
for (bool t146725 = false;; t146725 = true) { if (t146725) { e_68236 = box(e_68236->v); (e_68236->v = Value((num(e_68236->v) + 1.0)));
 } if (!less(e_68236->v, Value(3.0), 0)) break;
if (less(({ const Value t146726[] = {add(Value(60.0), e_68236->v)}; call(r_68222, undefined, t146726, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t146727[] = {K_68219, Value((1.0 - num(({ const Value t146728[] = {K_68219, ({ const Value t146729[] = {add(Value(64.0), e_68236->v)}; call(r_68222, undefined, t146729, uint32_t(1)); })}; call(G.night__2216, undefined, t146728, uint32_t(2)); })))), Value(function(w10907, "", 0, {K_68219, i_68220, Value(reinterpret_cast<uint64_t>(e_68236), 0), r_68222}, 2))}; call(G.shown_2217, undefined, t146727, uint32_t(3)); });
}
} }
(void)({ const Value t146730[] = {K_68219, i_68220, Value((num(get(i_68220, NM(146), SITE(99556))) - 3.0)), listed({listed({Value(3.0), TX(1631), TX(7592), Value(1.0)})})}; call(G.cars_2215, undefined, t146730, uint32_t(4)); });
return undefined;
}
// trailers 66697
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_68237 = c[0]; Value i_68238 = c[1]; Value T5_68239 = c[2]; 
const Value t146740 = T5_68239; needObject(t146740); Value r_68240 = get(t146740, NM(165), SITE(99563)); Value P16_68241 = ({ const Value t146741[] = {K_68237, get(T5_68239, NM(122), SITE(99564)), add(get(T5_68239, NM(8), SITE(99565)), Value(1.0)), get(T5_68239, NM(270), SITE(99566)), get(T5_68239, NM(49), SITE(99567))}; call(G.pen4_2184, undefined, t146741, uint32_t(5)); }); Value mat5_68242 = ({ const Value t146742[] = {K_68237}; call(G.near5_2182, undefined, t146742, uint32_t(1)); }); const Value t146743 = K_68237; needObject(t146743); Value c2_68243 = get(t146743, NM(167), SITE(99568)); Value L3_68244 = get(t146743, NM(198), SITE(99569)); Value silver_68245 = listed({({ const Value t146744[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_68242, undefined, t146744, uint32_t(1)); }), ({ const Value t146745[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_68242, undefined, t146745, uint32_t(1)); }), ({ const Value t146746[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_68242, undefined, t146746, uint32_t(1)); })});
(void)({ const double t146747 = 1.0; set(c2_68243, NM(189), Value(t146747), SITE(99570)); t146747; });
{ double j_68250 = 0.0;
for (; (j_68250 < 3.0); (j_68250 = (j_68250 + 1.0))) {
{
double a2_68251 = ((-17.0) + (j_68250 * 13.0)); double w_68252 = (6.6 + (1.4 * num(({ const Value t146749[] = {Value(j_68250)}; call(r_68240, undefined, t146749, uint32_t(1)); }))));
(void)({ const Value t146750 = P16_68241; ({ const Value t146751[] = {Value((a2_68251 + (w_68252 * 0.5))), Value(0.36), Value(0.36), ({ const Value t146752[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_68242, undefined, t146752, uint32_t(1)); }), Value(true)}; invoke(t146750, NM(267), SITE(99571), t146751, uint32_t(5)); }); });
(void)({ const Value t146753 = c2_68243; invoke(t146753, NM(186), SITE(99572), nullptr, uint32_t(0)); });
Value X_68253 = get(P16_68241, NM(122), SITE(99573)); Value Y_68254 = get(P16_68241, NM(276), SITE(99574));
(void)({ const Value t146754 = c2_68243; ({ const Value t146755[] = {({ const Value t146756[] = {Value(a2_68251)}; call(X_68253, undefined, t146756, uint32_t(1)); }), ({ const Value t146757[] = {Value(0.6)}; call(Y_68254, undefined, t146757, uint32_t(1)); })}; invoke(t146754, NM(193), SITE(99575), t146755, uint32_t(2)); }); });
(void)({ const Value t146758 = c2_68243; ({ const Value t146759[] = {({ const Value t146760[] = {Value((a2_68251 - 0.5))}; call(X_68253, undefined, t146760, uint32_t(1)); }), ({ const Value t146761[] = {Value(2.7)}; call(Y_68254, undefined, t146761, uint32_t(1)); }), ({ const Value t146762[] = {Value((a2_68251 + 1.5))}; call(X_68253, undefined, t146762, uint32_t(1)); }), ({ const Value t146763[] = {Value(2.85)}; call(Y_68254, undefined, t146763, uint32_t(1)); })}; invoke(t146758, NM(248), SITE(99576), t146759, uint32_t(4)); }); });
(void)({ const Value t146764 = c2_68243; ({ const Value t146765[] = {({ const Value t146766[] = {Value(((a2_68251 + w_68252) - 1.5))}; call(X_68253, undefined, t146766, uint32_t(1)); }), ({ const Value t146767[] = {Value(2.85)}; call(Y_68254, undefined, t146767, uint32_t(1)); })}; invoke(t146764, NM(192), SITE(99577), t146765, uint32_t(2)); }); });
(void)({ const Value t146768 = c2_68243; ({ const Value t146769[] = {({ const Value t146770[] = {Value(((a2_68251 + w_68252) + 0.5))}; call(X_68253, undefined, t146770, uint32_t(1)); }), ({ const Value t146771[] = {Value(2.7)}; call(Y_68254, undefined, t146771, uint32_t(1)); }), ({ const Value t146772[] = {Value((a2_68251 + w_68252))}; call(X_68253, undefined, t146772, uint32_t(1)); }), ({ const Value t146773[] = {Value(0.6)}; call(Y_68254, undefined, t146773, uint32_t(1)); })}; invoke(t146768, NM(248), SITE(99578), t146769, uint32_t(4)); }); });
(void)({ const Value t146774 = c2_68243; invoke(t146774, NM(191), SITE(99579), nullptr, uint32_t(0)); });
(void)({ const Value t146775 = element(silver_68245, j_68250); set(c2_68243, NM(27), t146775, SITE(99580)); t146775; });
(void)({ const Value t146776 = c2_68243; invoke(t146776, NM(188), SITE(99581), nullptr, uint32_t(0)); });
(void)({ const Value t146777 = get(T5_68239, NM(49), SITE(99582)); set(c2_68243, NM(185), t146777, SITE(99583)); t146777; });
(void)({ const Value t146778 = c2_68243; invoke(t146778, NM(190), SITE(99584), nullptr, uint32_t(0)); });
(void)({ const Value t146779 = P16_68241; ({ const Value t146780[] = {listed({listed({listed({Value((a2_68251 - 0.1)), Value(1.1)}), listed({Value(((a2_68251 + w_68252) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_68251 + (w_68252 * 0.3))), Value(0.6)}), listed({Value((a2_68251 + (w_68252 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_68251 + (w_68252 * 0.72))), Value(0.6)}), listed({Value((a2_68251 + (w_68252 * 0.72))), Value(2.8)})})}), ({ const Value t146781 = K_68237; ({ const Value t146782[] = {G.BLACK8_2179, Value(0.2)}; invoke(t146781, NM(268), SITE(99585), t146782, uint32_t(2)); }); }), Value(0.7)}; invoke(t146779, NM(281), SITE(99586), t146780, uint32_t(3)); }); });
(void)({ const Value t146783 = P16_68241; ({ const Value t146784[] = {Value((a2_68251 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t146785[] = {K_68237, ({ const Value t146786[] = {Value((10.0 + j_68250))}; call(r_68240, undefined, t146786, uint32_t(1)); })}; call(G.pane2_2183, undefined, t146785, uint32_t(2)); })}; invoke(t146783, NM(84), SITE(99587), t146784, uint32_t(5)); }); });
(void)({ const Value t146787 = P16_68241; ({ const Value t146788[] = {Value((a2_68251 + (w_68252 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t146789[] = {({ Value t146790 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t146790, j_68250); })}; call(mat5_68242, undefined, t146789, uint32_t(1)); })}; invoke(t146787, NM(84), SITE(99588), t146788, uint32_t(5)); }); });
(void)({ const Value t146791 = P16_68241; ({ const Value t146792[] = {Value((a2_68251 + (w_68252 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t146793[] = {K_68237, ({ const Value t146794[] = {Value((14.0 + j_68250))}; call(r_68240, undefined, t146794, uint32_t(1)); })}; call(G.pane2_2183, undefined, t146793, uint32_t(2)); })}; invoke(t146791, NM(84), SITE(99589), t146792, uint32_t(5)); }); });
(void)({ const Value t146795 = P16_68241; ({ const Value t146796[] = {Value(((a2_68251 + w_68252) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t146797[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_68242, undefined, t146797, uint32_t(1)); }), Value(false)}; invoke(t146795, NM(84), SITE(99590), t146796, uint32_t(6)); }); });
if ((j_68250 < 2.0)) {
{
(void)({ const Value t146798 = P16_68241; ({ const Value t146799[] = {listed({listed({Value((a2_68251 + (w_68252 * 0.36))), Value(2.55)}), listed({Value(((a2_68251 + (w_68252 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_68251 + w_68252) + 0.6)), Value(2.5)}), listed({Value(((a2_68251 + w_68252) + 1.0)), Value(2.15)})}), ({ const Value t146800[] = {({ Value t146801 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t146801, j_68250); })}; call(mat5_68242, undefined, t146800, uint32_t(1)); })}; invoke(t146798, NM(280), SITE(99591), t146799, uint32_t(2)); }); });
(void)({ const Value t146802 = P16_68241; ({ const Value t146803[] = {listed({listed({listed({Value(((a2_68251 + w_68252) + 0.9)), Value(2.2)}), listed({Value(((a2_68251 + w_68252) + 0.9)), Value(0.0)})})})}; invoke(t146802, NM(281), SITE(99592), t146803, uint32_t(1)); }); });
}
}
}
} }
Value l_68246 = Value(array()); Value bulbs2_68247 = Value(array());
{ double j_68255 = 0.0;
for (; (j_68255 < 3.0); (j_68255 = (j_68255 + 1.0))) {
{
double a2_68256 = ((-17.0) + (j_68255 * 13.0)); double b_68257 = (a2_68256 + 13.0);
{ double e_68258 = 0.0;
for (; (e_68258 <= 8.0); (e_68258 = (e_68258 + 1.0))) {
{
double u_68259 = (e_68258 / 8.0); double y_68260 = (4.3 - (1.1 * std::sin((u_68259 * M_PI))));
(void)({ const Value t146806 = l_68246; ({ const Value t146807[] = {listed({({ const Value t146808[] = {Value(a2_68256), Value(b_68257), Value(u_68259)}; call(G.mix3_257, undefined, t146808, uint32_t(3)); }), Value(y_68260)})}; invoke(t146806, NM(2), SITE(99593), t146807, uint32_t(1)); }); });
(void)({ const Value t146809 = bulbs2_68247; ({ const Value t146810[] = {listed({({ const Value t146811[] = {Value(a2_68256), Value(b_68257), Value(u_68259)}; call(G.mix3_257, undefined, t146811, uint32_t(3)); }), Value((y_68260 - 0.14)), Value(({ double t146812 = e_68258; (t146812 + (j_68255 * 9.0)); }))})}; invoke(t146809, NM(2), SITE(99594), t146810, uint32_t(1)); }); });
}
} }
(void)({ const Value t146813 = P16_68241; ({ const Value t146814[] = {listed({listed({listed({Value(a2_68256), Value(0.0)}), listed({Value(a2_68256), Value(4.3)})})})}; invoke(t146813, NM(281), SITE(99595), t146814, uint32_t(1)); }); });
}
} }
(void)({ const Value t146815 = P16_68241; ({ const Value t146816[] = {listed({l_68246}), ({ const Value t146817 = K_68237; ({ const Value t146818[] = {G.BLACK8_2179, Value(0.4)}; invoke(t146817, NM(268), SITE(99596), t146818, uint32_t(2)); }); }), Value(0.7)}; invoke(t146815, NM(281), SITE(99597), t146816, uint32_t(3)); }); });
if (less(get(L3_68244, NM(230), SITE(99598)), Value(0.01), 1)) {
for (Walk t146819(bulbs2_68247); t146819.next();) { const Value t146820 = listOf(t146819.now()); Value a2_68261 = element(t146820, 0.0); Value b_68262 = element(t146820, 1.0); Value e_68263 = element(t146820, 2.0);
{
(void)({ const Value t146824 = ({ const Value t146821 = K_68237; ({ const Value t146822[] = {({ Value t146823 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t146823, Jmod(num(e_68263), 3.0)); }), get(L3_68244, NM(230), SITE(99599))}; invoke(t146821, NM(268), SITE(99600), t146822, uint32_t(2)); }); }); set(c2_68243, NM(27), t146824, SITE(99601)); t146824; });
(void)({ const Value t146825 = c2_68243; ({ const Value t146826[] = {Value((num(({ const Value t146827 = P16_68241; ({ const Value t146828[] = {a2_68261}; invoke(t146827, NM(122), SITE(99602), t146828, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t146829 = P16_68241; ({ const Value t146830[] = {b_68262}; invoke(t146829, NM(276), SITE(99603), t146830, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t146825, NM(46), SITE(99604), t146826, uint32_t(4)); }); });
}
}
}
Value pink_68248 = ({ const Value t146831[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_68242, undefined, t146831, uint32_t(1)); });
for (Walk t146832(listed({Value(21.6), Value(23.0)})); t146832.next();) { Value a2_68264 = t146832.now();
{
(void)({ const Value t146833 = P16_68241; ({ const Value t146834[] = {listed({listed({listed({a2_68264, Value(0.0)}), listed({a2_68264, Value(0.6)})})})}; invoke(t146833, NM(281), SITE(99605), t146834, uint32_t(1)); }); });
(void)({ const Value t146835 = P16_68241; ({ const Value t146836[] = {listed({listed({Value((num(a2_68264) - 0.32)), Value(0.62)}), listed({add(a2_68264, Value(0.1)), Value(0.9)}), listed({add(a2_68264, Value(0.26)), Value(0.74)}), listed({add(a2_68264, Value(0.06)), Value(0.56)})}), pink_68248, Value(false)}; invoke(t146835, NM(280), SITE(99606), t146836, uint32_t(3)); }); });
(void)({ const Value t146837 = P16_68241; ({ const Value t146838[] = {listed({listed({listed({add(a2_68264, Value(0.2)), Value(0.74)}), listed({add(a2_68264, Value(0.34)), Value(1.02)}), listed({add(a2_68264, Value(0.22)), Value(1.18)}), listed({add(a2_68264, Value(0.4)), Value(1.12)})})}), pink_68248, Value(1.3)}; invoke(t146837, NM(281), SITE(99607), t146838, uint32_t(3)); }); });
}
}
double camp2_68249 = ({ Value t146842 = ({ const Value t146839[] = {K_68237, ({ const Value t146840[] = {Value(66.0)}; call(r_68240, undefined, t146840, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2216, undefined, t146839, uint32_t(4)); }); (num(t146842) * (1.0 - num(({ const Value t146841[] = {get(get(K_68237, NM(158), SITE(99608)), NM(141), SITE(99609)), Value(0.04), Value(0.16)}; call(G.ease_259, undefined, t146841, uint32_t(3)); })))); });
(void)({ const Value t146843[] = {K_68237, Value(camp2_68249), Value(function(w10909, "", 0, {i_68238, K_68237, P16_68241, T5_68239, L3_68244}, 2))}; call(G.shown_2217, undefined, t146843, uint32_t(3)); });
(void)({ const Value t146844[] = {K_68237, Value(((1.0 - num(({ const Value t146845[] = {K_68237, ({ const Value t146846[] = {Value(66.0)}; call(r_68240, undefined, t146846, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2216, undefined, t146845, uint32_t(4)); }))) * (1.0 - camp2_68249))), Value(function(w10910, "", 0, {K_68237, i_68238}, 2))}; call(G.shown_2217, undefined, t146844, uint32_t(3)); });
return undefined;
}
// function 67627
Value w11017(const Call& c) { (void)c;   const Value K_68841 = c.fn->held_()[0]; const Value k_68842 = c.fn->held_()[1];  Value X_68843 = c[0]; 
return ({ const Value t148466 = get(K_68841, NM(157), SITE(100698)); ({ const Value t148467[] = {X_68843, Value(function(w11018, "", 1, {k_68842}, 2))}; invoke(t148466, NM(334), SITE(100699), t148467, uint32_t(2)); }); });
}
// function 67946
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_68910 = c.fn->held_()[0]; const Value water5_68911 = c.fn->held_()[1];  Value K_68912 = c[0]; Value n3_68913 = c[1]; Value z_68914 = c[2]; Value i0_68915 = c[3]; Value N8_68916 = c[4]; Value x02_68917 = c[5]; Value dx_68918 = c[6]; Value SP_68919 = c[7]; Value Y_68920 = c[8]; 
(void)({ const Value t148546[] = {K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920}; call(first3_68910, undefined, t148546, uint32_t(9)); });
if (truthy(({ const bool t148548 = equal(z_68914, Value(260.0)); !t148548 ? Value(t148548) : ({ const Value t148547[] = {K_68912, TX(6498)}; call(G.has5_2249, undefined, t148547, uint32_t(2)); }); }))) {
(void)f2610(K_68912);
}
(void)({ const Value t148549[] = {K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920}; call(water5_68911, undefined, t148549, uint32_t(9)); });
Value sd_68921 = get(get(K_68912, NM(157), SITE(100717)), NM(144), SITE(100718));
if (truthy(({ const Value t148550[] = {K_68912, TX(1996)}; call(G.has5_2249, undefined, t148550, uint32_t(2)); }))) {
{
if ((less(z_68914, Value(1800.0), 2) && less(z_68914, Value(68.0), 3))) {
(void)f2619(K_68912, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920, z_68914);
}
if (equal(z_68914, Value(53.0))) {
(void)f2616(K_68912);
}
}
}
if (truthy(({ const Value t148553 = ({ const Value t148552 = ({ const Value t148551[] = {K_68912, TX(7435)}; call(G.has5_2249, undefined, t148551, uint32_t(2)); }); !truthy(t148552) ? t148552 : Value(less(z_68914, Value(480.0), 3)); }); !truthy(t148553) ? t148553 : Value(less(z_68914, Value(3600.0), 2)); }))) {
(void)f171(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920, made(SHAPE(1694), {Value(function(w11039, "share", 2, {sd_68921, K_68912}, 2)), element(made(SHAPE(1695), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_68914), ({ Value t148554 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t148554, Jmod(num(n3_68913), 4.0)); }), Value((less(z_68914, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1695), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_68914), Value(30.0)}));
}
if (truthy(({ const Value t148557 = ({ const Value t148556 = ({ const Value t148555[] = {K_68912, TX(7688)}; call(G.has5_2249, undefined, t148555, uint32_t(2)); }); !truthy(t148556) ? t148556 : Value(less(z_68914, Value(1800.0), 2)); }); !truthy(t148557) ? t148557 : Value(less(z_68914, Value(95.0), 3)); }))) {
{
Value th2_68924 = element(made(SHAPE(549), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_68914); Value top3_68925 = element(made(SHAPE(549), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_68914); double e0_68926 = std::floor((((num(get(K_68912, NM(780), SITE(100719))) - 8.0) / num(th2_68924)) / 2.0)); Value l_68927 = Value(array());
{ double e_68928 = e0_68926;
for (; ({ double t148559 = ((e_68928 * num(th2_68924)) * 2.0); less(Value(t148559), add(get(K_68912, NM(780), SITE(100720)), top3_68925), 0); }); (e_68928 = (e_68928 + 1.0))) {
(void)({ const Value t148560 = l_68927; ({ const Value t148561[] = {listed({Value(({ double t148563 = ((e_68928 * num(th2_68924)) * 2.0); (t148563 + (num(({ const Value t148562[] = {sd_68921, Value(e_68928), n3_68913}; call(G.hash_260, undefined, t148562, uint32_t(3)); })) * num(th2_68924))); })), Value(({ double t148565 = ((e_68928 * num(th2_68924)) * 2.0); (t148565 + (num(th2_68924) * (1.0 + (0.9 * num(({ const Value t148564[] = {sd_68921, Value(e_68928), add(n3_68913, Value(9.0))}; call(G.hash_260, undefined, t148564, uint32_t(3)); })))))); })), ({ Value t148566 = G.CLAY2_2267; element(t148566, Jmod((Jmod(num(add(Value((e_68928 * 3.0)), n3_68913)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_68928) & i32(63.0)) + 5.0))})}; invoke(t148560, NM(2), SITE(100721), t148561, uint32_t(1)); }); });
} }
(void)f2607(K_68912, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920, Value(function(w11040, "", 1, {}, 2)), l_68927, 0.8, MISSING);
}
}
if (truthy(({ const Value t148569 = ({ const Value t148568 = ({ const Value t148567[] = {K_68912, TX(6498)}; call(G.has5_2249, undefined, t148567, uint32_t(2)); }); !truthy(t148568) ? t148568 : Value(less(z_68914, Value(900.0), 3)); }); !truthy(t148569) ? t148569 : Value(less(z_68914, Value(3600.0), 2)); }))) {
(void)f171(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920, made(SHAPE(1694), {Value(function(w11041, "share", 1, {K_68912, sd_68921, n3_68913, z_68914}, 2)), element(made(SHAPE(1696), {Value(16.0), Value(40.0), Value(80.0)}), z_68914), ({ Value t148570 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t148570, Jmod(num(n3_68913), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1696), {Value(10.0), Value(24.0), Value(48.0)}), z_68914), Value(34.0)}));
}
if (truthy(({ const Value t148572 = ({ const Value t148571[] = {K_68912, TX(1998)}; call(G.has5_2249, undefined, t148571, uint32_t(2)); }); !truthy(t148572) ? t148572 : Value(((equal(z_68914, Value(480.0)) || equal(z_68914, Value(900.0))) || equal(z_68914, Value(1800.0)))); }))) {
(void)f2624(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918);
}
if (truthy(({ const Value t148573[] = {K_68912, TX(1997)}; call(G.has5_2249, undefined, t148573, uint32_t(2)); }))) {
(void)f2622(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920);
}
if (((equal(get(({ Value t148574 = get(K_68912, NM(405), SITE(100722)); element(t148574, get(K_68912, NM(406), SITE(100723))); }), NM(753), SITE(100724)), TX(7689)) && !truthy(({ const Value t148575[] = {K_68912, TX(1999)}; call(G.has5_2249, undefined, t148575, uint32_t(2)); }))) && (((equal(z_68914, Value(480.0)) || equal(z_68914, Value(900.0))) || equal(z_68914, Value(1800.0))) || equal(z_68914, Value(3600.0))))) {
(void)f2627(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920);
}
if (truthy(({ const Value t148577 = ({ const Value t148576[] = {K_68912, TX(2000)}; call(G.has5_2249, undefined, t148576, uint32_t(2)); }); !truthy(t148577) ? t148577 : Value(((equal(z_68914, Value(900.0)) || equal(z_68914, Value(1800.0))) || equal(z_68914, Value(3600.0)))); }))) {
(void)f2630(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918, SP_68919, Y_68920);
}
if (truthy(({ const Value t148579 = ({ const Value t148578[] = {K_68912, TX(2001)}; call(G.has5_2249, undefined, t148578, uint32_t(2)); }); !truthy(t148579) ? t148579 : Value((equal(z_68914, Value(1800.0)) || equal(z_68914, Value(900.0)))); }))) {
(void)f2633(K_68912, n3_68913, z_68914, i0_68915, N8_68916, x02_68917, dx_68918);
}
if (truthy(({ const Value t148581 = ({ const Value t148580[] = {K_68912, TX(2007)}; call(G.has5_2249, undefined, t148580, uint32_t(2)); }); !truthy(t148581) ? t148581 : Value(((equal(z_68914, Value(480.0)) || equal(z_68914, Value(260.0))) || equal(z_68914, Value(150.0)))); }))) {
{
(void)f2652(K_68912, z_68914);
if (!equal(z_68914, Value(150.0))) {
(void)f2650(K_68912, z_68914);
}
}
}
if (truthy(({ const Value t148583 = ({ const Value t148582[] = {K_68912, TX(2035)}; call(G.has5_2249, undefined, t148582, uint32_t(2)); }); !truthy(t148583) ? t148583 : Value(equal(z_68914, Value(95.0))); }))) {
(void)f2687(K_68912);
}
return undefined;
}
// function 67959
Value w11040(const Call& c) { (void)c;     Value R5_68929 = c[0]; 
return Value((truthy(get(R5_68929, NM(1198), SITE(100725))) ? 1.0 : 0.0));
}
// rise 69413
double f11123(Value d_69180, double L3_69172, double R5_69173) { 
double a2_69181 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_69180)) - 105.0) / ((L3_69172 + R5_69173) - 105.0))));
return (5.0 + (((30.0 * a2_69181) * a2_69181) * (3.0 - (2.0 * a2_69181))));
}
// hidden 69446
Value w11132(const Call& c) { (void)c;     Value K_69210 = c[0]; Value X_69211 = c[1]; Value z_69212 = c[2]; Value H6_69213 = c[3]; 
Value eye4_69214 = (truthy(({ Value t148990 = ({ const Value t148986 = K_69210; ({ const Value t148987[] = {Value(0.0), Value(100.0)}; invoke(t148986, NM(329), SITE(100993), t148987, uint32_t(2)); }); }); (num(t148990) - num(({ const Value t148988 = K_69210; ({ const Value t148989[] = {Value(1.0), Value(100.0)}; invoke(t148988, NM(329), SITE(100994), t148989, uint32_t(2)); }); }))); })) ? ({ Value t148985 = ({ const Value t148972 = get(K_69210, NM(157), SITE(100984)); ({ const Value t148973[] = {X_69211}; invoke(t148972, NM(42), SITE(100985), t148973, uint32_t(1)); }); }); add(t148985, Value(({ double t148984 = ({ Value t148978 = get(K_69210, NM(779), SITE(100986)); (num(t148978) - num(({ const Value t148974 = K_69210; ({ const Value t148975[] = {({ const Value t148976 = get(K_69210, NM(157), SITE(100987)); ({ const Value t148977[] = {get(K_69210, NM(78), SITE(100988))}; invoke(t148976, NM(42), SITE(100989), t148977, uint32_t(1)); }); }), Value(100.0)}; invoke(t148974, NM(329), SITE(100990), t148975, uint32_t(2)); }); }))); }); (t148984 / ({ Value t148983 = ({ const Value t148979 = K_69210; ({ const Value t148980[] = {Value(1.0), Value(100.0)}; invoke(t148979, NM(329), SITE(100991), t148980, uint32_t(2)); }); }); (num(t148983) - num(({ const Value t148981 = K_69210; ({ const Value t148982[] = {Value(0.0), Value(100.0)}; invoke(t148981, NM(329), SITE(100992), t148982, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_69215 = 0.0;
{ double e_69216 = 56.0;
for (; ({ double t148992 = e_69216; (t148992 < (num(z_69212) - 20.0)); }); (void)(e_69216 = (e_69216 * 1.12))) {
{
double r_69217 = ({ Value t148994 = ({ double t148993 = e_69216; add(Value(t148993), get(K_69210, NM(319), SITE(100995))); }); (num(t148994) / num(add(z_69212, get(K_69210, NM(319), SITE(100996))))); });
(void)(up6_69215 = ({ double t148997 = up6_69215; Jmax(t148997, (num(add(Value(((num(({ const Value t148995 = get(K_69210, NM(79), SITE(100997)); ({ const Value t148996[] = {X_69211, Value(e_69216)}; invoke(t148995, NM(54), SITE(100998), t148996, uint32_t(2)); }); })) - num(eye4_69214)) / r_69217)), eye4_69214)) - num(H6_69213))); }));
}
} }
return Value(up6_69215);
}
// stampmill 69688
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_69404 = c[0]; Value i_69405 = c[1]; Value T5_69406 = c[2]; 
Value P16_69407 = ({ const Value t149436[] = {K_69404, T5_69406, made(SHAPE(231), {Value((less(({ const Value t149437 = T5_69406; ({ const Value t149438[] = {Value(1.0)}; invoke(t149437, NM(165), SITE(101227), t149438, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149436, uint32_t(3)); });
(void)({ const Value t149439 = P16_69407; ({ const Value t149440[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t149441 = K_69404; ({ const Value t149442[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t149441, NM(315), SITE(101228), t149442, uint32_t(2)); }); })}; invoke(t149439, NM(280), SITE(101229), t149440, uint32_t(2)); }); });
(void)({ const Value t149443[] = {K_69404, P16_69407, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2349, undefined, t149443, uint32_t(5)); });
{ double e_69408 = 0.0;
for (; (e_69408 < 4.0); (e_69408 = (e_69408 + 1.0))) {
{
double a2_69409 = ((-20.0) + (e_69408 * 9.0)); double b_69410 = (1.0 + (e_69408 * 5.0));
(void)({ const Value t149445 = P16_69407; ({ const Value t149446[] = {Value(a2_69409), Value((b_69410 - 2.0)), Value(10.0), Value(8.0), ({ Value t149447 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t149447, e_69408); })}; invoke(t149445, NM(84), SITE(101230), t149446, uint32_t(5)); }); });
(void)({ const Value t149448 = P16_69407; ({ const Value t149449[] = {listed({listed({Value((a2_69409 - 0.8)), Value((b_69410 + 5.0))}), listed({Value((a2_69409 - 0.8)), Value((b_69410 + 5.4))}), listed({Value((a2_69409 + 10.6)), Value((b_69410 + 8.8))}), listed({Value((a2_69409 + 10.6)), Value((b_69410 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t149448, NM(280), SITE(101231), t149449, uint32_t(2)); }); });
if (less(get(P16_69407, NM(270), SITE(101232)), Value(1.6), 1)) {
(void)({ const Value t149450 = P16_69407; ({ const Value t149451[] = {({ const Value t149452 = global(NM(181), SITE(101233)); ({ const Value t149453[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11161, "", 2, {Value(a2_69409), Value(b_69410)}, 2))}; invoke(t149452, NM(139), SITE(101234), t149453, uint32_t(2)); }); }), ({ const Value t149454 = K_69404; ({ const Value t149455[] = {G.BLACK2_480, Value(0.2)}; invoke(t149454, NM(268), SITE(101235), t149455, uint32_t(2)); }); }), Value(0.6)}; invoke(t149450, NM(281), SITE(101236), t149451, uint32_t(3)); }); });
}
(void)({ const Value t149456 = P16_69407; ({ const Value t149457[] = {Value((a2_69409 + 2.0)), Value((b_69410 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t149458 = get(i_69405, NM(144), SITE(101237)); add(t149458, Value(e_69408)); }), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t149456, NM(289), SITE(101238), t149457, uint32_t(10)); }); });
}
} }
(void)({ const Value t149459 = P16_69407; ({ const Value t149460[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t149459, NM(280), SITE(101239), t149460, uint32_t(2)); }); });
(void)({ const Value t149461 = P16_69407; ({ const Value t149462[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t149461, NM(281), SITE(101240), t149462, uint32_t(3)); }); });
(void)({ const Value t149463 = P16_69407; ({ const Value t149464[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t149463, NM(267), SITE(101241), t149464, uint32_t(4)); }); });
(void)({ const Value t149465 = P16_69407; ({ const Value t149466[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2340}; invoke(t149465, NM(84), SITE(101242), t149466, uint32_t(5)); }); });
return undefined;
}
// mapreaders 71370
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_70463 = c[0]; Value q2_70464 = c[1]; Value T5_70465 = c[2]; 
Value P16_70466 = f140(K_70463, T5_70465, undefined);
(void)({ const Value t152298[] = {K_70463, q2_70464, Value((-0.4)), made(SHAPE(1670), {Value(1.0), TX(86), TX(99)})}; call(G.one4_2362, undefined, t152298, uint32_t(4)); });
(void)({ const Value t152299[] = {K_70463, q2_70464, Value(0.7), made(SHAPE(1347), {Value((-1.0)), TX(968)}), Value(1.0)}; call(G.one4_2362, undefined, t152299, uint32_t(5)); });
(void)({ const Value t152300 = P16_70466; ({ const Value t152301[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t152300, NM(84), SITE(103029), t152301, uint32_t(5)); }); });
(void)({ const Value t152302 = P16_70466; ({ const Value t152303[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t152302, NM(84), SITE(103030), t152303, uint32_t(5)); }); });
(void)({ const Value t152304 = P16_70466; ({ const Value t152305[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t152304, NM(84), SITE(103031), t152305, uint32_t(5)); }); });
return undefined;
}
// jetwatchers 71740
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value K_70679 = c[0]; Value q2_70680 = c[1]; Value T5_70681 = c[2]; 
Value P16_70682 = f140(K_70679, T5_70681, undefined);
(void)({ const Value t152871[] = {K_70679, q2_70680, Value((-5.0)), TX(656), Value(7.0), TX(7949)}; call(G.lying2_2367, undefined, t152871, uint32_t(6)); });
(void)({ const Value t152872 = P16_70682; ({ const Value t152873[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P16_70682, NM(274), SITE(103366)), Value(1.0)}; invoke(t152872, NM(281), SITE(103367), t152873, uint32_t(3)); }); });
(void)({ const Value t152874 = P16_70682; ({ const Value t152875[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t152874, NM(282), SITE(103368), t152875, uint32_t(6)); }); });
(void)({ const Value t152876[] = {K_70679, q2_70680, Value(0.8), made(SHAPE(1720), {Value(1.0), TX(968), Value(1.0)})}; call(G.one4_2362, undefined, t152876, uint32_t(4)); });
(void)({ const Value t152877[] = {K_70679, q2_70680, Value(3.6), made(SHAPE(235), {Value(1.0), TX(967)}), Value(1.0)}; call(G.one4_2362, undefined, t152877, uint32_t(5)); });
(void)({ const Value t152878[] = {K_70679, q2_70680, Value(5.0), made(SHAPE(1347), {Value(1.0), TX(1214)}), Value(2.0)}; call(G.one4_2362, undefined, t152878, uint32_t(5)); });
return undefined;
}
// oldtower 72620
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_71247 = c[0]; Value i_71248 = c[1]; Value T5_71249 = c[2]; 
Value P16_71250 = ({ const Value t154406[] = {K_71247, T5_71249}; call(G.kit4_2378, undefined, t154406, uint32_t(2)); }); double H6_71251 = 92.0; Value d_71252 = get(get(K_71247, NM(198), SITE(104306)), NM(230), SITE(104307)); Value C6_71253 = ({ Value t154408 = G.NEON2_2181; element(t154408, ({ Value t154407 = G.COLS2_2214; element(t154407, Jmod(num(get(i_71248, NM(144), SITE(104308))), 6.0)); })); });
(void)({ const Value t154409 = P16_71250; ({ const Value t154410[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_71251 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t154409, NM(84), SITE(104309), t154410, uint32_t(5)); }); });
(void)({ const Value t154411 = P16_71250; ({ const Value t154412[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_71248, NM(144), SITE(104310))}; invoke(t154411, NM(289), SITE(104311), t154412, uint32_t(9)); }); });
(void)({ const Value t154413 = P16_71250; ({ const Value t154414[] = {Value((-16.0)), Value((H6_71251 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t154413, NM(84), SITE(104312), t154414, uint32_t(5)); }); });
(void)({ const Value t154415[] = {K_71247, P16_71250, ({ Value t154416 = listed({TX(8065), TX(8066), TX(8067)}); element(t154416, Jmod(num(get(i_71248, NM(144), SITE(104313))), 3.0)); }), Value(0.0), Value((H6_71251 + 1.4)), Value(5.2), C6_71253}; call(G.word2_2385, undefined, t154415, uint32_t(7)); });
(void)({ const Value t154417[] = {K_71247, P16_71250, listed({listed({listed({Value((-16.0)), Value((H6_71251 + 8.0))}), listed({Value(16.0), Value((H6_71251 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_71251 - 1.0))}), listed({Value(16.0), Value((H6_71251 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_71251 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_71251 - 1.0))})})}), C6_71253, Value(1.8)}; call(G.tube3_2186, undefined, t154417, uint32_t(5)); });
(void)({ const Value t154418[] = {K_71247, P16_71250, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_71251)}), listed({Value(15.0), Value(H6_71251)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2383, undefined, t154418, uint32_t(5)); });
(void)({ const Value t154419 = P16_71250; ({ const Value t154420[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t154419, NM(84), SITE(104314), t154420, uint32_t(5)); }); });
{ double e_71254 = 0.0;
for (; (e_71254 < 4.0); (e_71254 = (e_71254 + 1.0))) {
(void)({ const Value t154422[] = {K_71247, P16_71250, Value((-39.0)), Value((1.6 + (e_71254 * 1.7))), Value(39.0), Value((1.6 + (e_71254 * 1.7))), Value(34.0), (truthy(double(i32(e_71254) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2384, undefined, t154422, uint32_t(9)); });
} }
(void)({ const Value t154423 = P16_71250; ({ const Value t154424[] = {Value(0.0), Value((H6_71251 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t154423, NM(292), SITE(104315), t154424, uint32_t(5)); }); });
if (less(d_71252, Value(0.02), 1)) {
(void)({ const Value t154425 = P16_71250; ({ const Value t154426[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_479, Value(0.3)}; invoke(t154425, NM(294), SITE(104316), t154426, uint32_t(5)); }); });
}
return undefined;
}
// plantain 73697
Value w11561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155128[] = {Value(5.0), G.banana_2426}; call(G.set6_2411, undefined, t155128, uint32_t(2)); });
}
// fruitstall 74249
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value K_72043 = c[0]; Value q2_72044 = c[1]; Value T5_72045 = c[2]; 
Value P16_72046 = ({ const Value t155762[] = {K_72043, q2_72044, T5_72045}; call(G.straight2_2455, undefined, t155762, uint32_t(3)); }); Value wood4_72047 = ({ const Value t155763 = T5_72045; ({ const Value t155764[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t155763, NM(188), SITE(105006), t155764, uint32_t(1)); }); }); Value cl_72048 = ({ const Value t155765 = T5_72045; ({ const Value t155766[] = {({ Value t155769 = G.STRONG_2446; element(t155769, double(i32((num(({ const Value t155767 = T5_72045; ({ const Value t155768[] = {Value(2.0)}; invoke(t155767, NM(165), SITE(105007), t155768, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t155765, NM(188), SITE(105008), t155766, uint32_t(1)); }); });
if (less(({ const Value t155770 = T5_72045; ({ const Value t155771[] = {Value(3.0)}; invoke(t155770, NM(165), SITE(105009), t155771, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155772[] = {K_72043, P16_72046, Value(0.0), Value(3.6), Value(2.15), cl_72048}; call(G.shade4_2465, undefined, t155772, uint32_t(6)); });
} else {
(void)({ const Value t155773[] = {K_72043, P16_72046, Value(0.2), cl_72048}; call(G.parasol_2466, undefined, t155773, uint32_t(4)); });
}
(void)({ const Value t155774[] = {K_72043, P16_72046, T5_72045, Value(0.0), Value(3.0), wood4_72047}; call(G.table6_2464, undefined, t155774, uint32_t(6)); });
(void)({ const Value t155775[] = {T5_72045, P16_72046, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2468, undefined, t155775, uint32_t(6)); });
{ double e_72049 = 0.0;
for (; (e_72049 < 3.0); (e_72049 = (e_72049 + 1.0))) {
{
(void)({ const Value t155777 = P16_72046; ({ const Value t155778[] = {Value(((-1.4) + (e_72049 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t155779 = T5_72045; ({ const Value t155780[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t155779, NM(188), SITE(105010), t155780, uint32_t(1)); }); })}; invoke(t155777, NM(84), SITE(105011), t155778, uint32_t(5)); }); });
(void)({ const Value t155781[] = {T5_72045, P16_72046, Value(((-1.38) + (e_72049 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2468, undefined, t155781, uint32_t(7)); });
}
} }
(void)({ Value t155782 = add(get(q2_72044, NM(78), SITE(105012)), Value(0.5)); Value t155783 = add(get(q2_72044, NM(146), SITE(105013)), Value(0.6)); Value t155784 = get(q2_72044, NM(148), SITE(105014)); f2762(K_72043, t155782, t155783, t155784, made(SHAPE(578), {((Jmod(num(get(K_72043, NM(161), SITE(105015))), 9.0) < 2.0) ? TX(1308) : TX(88))})); });
if (less(({ const Value t155785 = T5_72045; ({ const Value t155786[] = {Value(5.0)}; invoke(t155785, NM(165), SITE(105016), t155786, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t155787 = K_72043; ({ const Value t155788[] = {Value((num(get(q2_72044, NM(78), SITE(105017))) - 2.6)), get(q2_72044, NM(146), SITE(105018)), ({ Obj* t155789 = object(2); copyInto(t155789, ({ const Value t155790 = K_72043; ({ const Value t155791[] = {add(get(q2_72044, NM(148), SITE(105019)), Value(4.0))}; invoke(t155790, NM(384), SITE(105020), t155791, uint32_t(1)); }); })); t155789->put(NM(152), Value(1.0)); Value{t155789}; })}; invoke(t155787, NM(164), SITE(105021), t155788, uint32_t(3)); }); });
}
}
if (less(({ const Value t155792 = T5_72045; ({ const Value t155793[] = {Value(6.0)}; invoke(t155792, NM(165), SITE(105022), t155793, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155794[] = {K_72043, q2_72044, made(SHAPE(1802), {TX(1634), add(get(q2_72044, NM(78), SITE(105023)), Value(6.4)), Value(5.0), TX(8134)})}; call(G.van_2469, undefined, t155794, uint32_t(3)); });
}
return undefined;
}
// goats 74293
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K_72073 = c[0]; Value q2_72074 = c[1]; Value T5_72075 = c[2]; 
(void)({ const Value t155878 = K_72073; ({ const Value t155879[] = {q2_72074, TX(1036), made(SHAPE(1312), {({ const Value t155880[] = {T5_72075, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2456, undefined, t155880, uint32_t(4)); }), Value(11.0)})}; invoke(t155878, NM(1487), SITE(105086), t155879, uint32_t(3)); }); });
if (less(({ const Value t155881 = T5_72075; ({ const Value t155882[] = {Value(5.0)}; invoke(t155881, NM(165), SITE(105087), t155882, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t155883[] = {K_72073, ({ const Value t155884[] = {K_72073, get(q2_72074, NM(148), SITE(105088)), Value((-0.6))}; call(G.day10_2438, undefined, t155884, uint32_t(3)); }), Value(function(w11655, "", 0, {K_72073, q2_72074}, 2))}; call(G.show_2440, undefined, t155883, uint32_t(3)); });
}
return undefined;
}
// function 74745
Value w11710(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72368 = c.fn->held_()[0]; const Value i_72369 = c.fn->held_()[1]; const Value T5_72370 = c.fn->held_()[2]; const double n3_72371 = num(c.fn->held_()[3]);   
Value F7_72387 = ({ const Value t156800[] = {K_72368, i_72369, T5_72370, Value((f11708(1.0, n3_72371, T5_72370) + 3.6))}; call(G.at6_2475, undefined, t156800, uint32_t(4)); });
(void)f2757(K_72368, F7_72387, 0.0, 0.9);
(void)({ const Value t156801 = K_72368; ({ const Value t156802[] = {add(({ Value t156803 = get(i_72369, NM(78), SITE(105670)); add(t156803, Value(f11708(1.0, n3_72371, T5_72370))); }), Value(5.0)), Value((num(get(i_72369, NM(146), SITE(105671))) - 1.0)), ({ Obj* t156804 = object(4); copyInto(t156804, ({ const Value t156805 = K_72368; ({ const Value t156806[] = {Value(Jmod(num(get(i_72369, NM(144), SITE(105672))), 83.0))}; invoke(t156805, NM(384), SITE(105673), t156806, uint32_t(1)); }); })); t156804->put(NM(151), TX(1214)); t156804->put(NM(722), TX(2072)); t156804->put(NM(152), Value((-1.0))); Value{t156804}; })}; invoke(t156801, NM(164), SITE(105674), t156802, uint32_t(3)); }); });
(void)({ const Value t156807 = K_72368; ({ const Value t156808[] = {add(({ Value t156809 = get(i_72369, NM(78), SITE(105675)); add(t156809, Value(f11708(1.0, n3_72371, T5_72370))); }), Value(2.2)), Value((num(get(i_72369, NM(146), SITE(105676))) - 1.0)), ({ Obj* t156810 = object(3); copyInto(t156810, ({ const Value t156811 = K_72368; ({ const Value t156812[] = {Value(Jmod(num(get(i_72369, NM(144), SITE(105677))), 79.0))}; invoke(t156811, NM(384), SITE(105678), t156812, uint32_t(1)); }); })); t156810->put(NM(151), TX(1214)); t156810->put(NM(722), TX(2072)); Value{t156810}; })}; invoke(t156807, NM(164), SITE(105679), t156808, uint32_t(3)); }); });
(void)({ const Value t156813[] = {K_72368, F7_72387, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2451, undefined, t156813, uint32_t(6)); });
return undefined;
}
// pan 74840
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K_72441 = c[0]; Value i_72442 = c[1]; Value T5_72443 = c[2]; 
const Value t157017 = K_72441; needObject(t157017); Value c2_72444 = get(t157017, NM(167), SITE(105827)); Value PX_72445 = get(t157017, NM(328), SITE(105828)); Value PY_72446 = get(t157017, NM(329), SITE(105829)); Value L3_72447 = get(t157017, NM(198), SITE(105830)); Value y_72448 = ({ const Value t157018 = get(K_72441, NM(79), SITE(105831)); ({ const Value t157019[] = {get(i_72442, NM(78), SITE(105832)), get(i_72442, NM(146), SITE(105833))}; invoke(t157018, NM(54), SITE(105834), t157019, uint32_t(2)); }); });
if (!truthy(({ const Value t157020[] = {K_72441, i_72442, Value((-240.0)), Value(240.0)}; call(G.wide2_2476, undefined, t157020, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157021 = c2_72444; invoke(t157021, NM(186), SITE(105835), nullptr, uint32_t(0)); });
{ double e_72449 = 0.0;
for (; (e_72449 <= 20.0); (e_72449 = (e_72449 + 1.0))) {
{
double a2_72450 = ({ double t157023 = (e_72449 / 20.0); (t157023 * G.TAU38_2442); });
(void)({ const Value t157024 = c2_72444; const Value t157025 = element(t157024, (truthy(e_72449) ? TX(134) : TX(135))); ({ const Value t157026[] = {({ const Value t157027[] = {add(get(i_72442, NM(78), SITE(105836)), Value((std::cos(a2_72450) * 230.0))), add(get(i_72442, NM(146), SITE(105837)), Value((std::sin(a2_72450) * 70.0)))}; call(PX_72445, undefined, t157027, uint32_t(2)); }), Value((num(({ const Value t157028[] = {Value((num(y_72448) - 0.5)), add(get(i_72442, NM(146), SITE(105838)), Value((std::sin(a2_72450) * 70.0)))}; call(PY_72446, undefined, t157028, uint32_t(2)); })) - 1.0))}; call(t157025, t157024, t157026, uint32_t(2)); }); });
}
} }
(void)({ const Value t157029 = c2_72444; invoke(t157029, NM(191), SITE(105839), nullptr, uint32_t(0)); });
(void)({ const Value t157036 = ({ const Value t157030 = K_72441; ({ const Value t157031[] = {({ const Value t157032 = K_72441; ({ const Value t157033[] = {get(i_72442, NM(146), SITE(105840)), ({ const Value t157034 = L3_72447; ({ const Value t157035[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t157034, NM(302), SITE(105841), t157035, uint32_t(1)); }); })}; invoke(t157032, NM(318), SITE(105842), t157033, uint32_t(2)); }); }), Value(0.92)}; invoke(t157030, NM(268), SITE(105843), t157031, uint32_t(2)); }); }); set(c2_72444, NM(27), t157036, SITE(105844)); t157036; });
(void)({ const Value t157037 = c2_72444; invoke(t157037, NM(188), SITE(105845), nullptr, uint32_t(0)); });
if (less(({ const Value t157038[] = {K_72441}; call(G.green_2485, undefined, t157038, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t157039[] = {K_72441, i_72442, Value((-120.0)), Value(110.0), Value((num(get(i_72442, NM(146), SITE(105846))) - 24.0)), add(get(i_72442, NM(146), SITE(105847)), Value(24.0)), Value((num(y_72448) - 0.4)), Value(0.8)}; call(G.flatWater_2481, undefined, t157039, uint32_t(8)); });
} else {
if ((less(get(get(K_72441, NM(158), SITE(105848)), NM(142), SITE(105849)), Value(27.0), 1) && less(get(L3_72447, NM(298), SITE(105850)), Value(0.5), 1))) {
{
(void)({ const Value t157042 = ({ const Value t157040 = K_72441; ({ const Value t157041[] = {get(L3_72447, NM(308), SITE(105851)), Value(0.5)}; invoke(t157040, NM(268), SITE(105852), t157041, uint32_t(2)); }); }); set(c2_72444, NM(27), t157042, SITE(105853)); t157042; });
{ double e_72451 = 0.0;
for (; (e_72451 < 6.0); (e_72451 = (e_72451 + 1.0))) {
(void)({ const Value t157044 = c2_72444; ({ const Value t157045[] = {({ const Value t157046[] = {Value(({ double t157049 = ({ double t157047 = (num(get(i_72442, NM(78), SITE(105854))) - 160.0); (t157047 + (e_72451 * 60.0)); }); (t157049 + (8.0 * std::sin(({ double t157048 = (num(get(K_72441, NM(161), SITE(105855))) * 0.4); (t157048 + e_72451); })))); })), get(i_72442, NM(146), SITE(105856))}; call(PX_72445, undefined, t157046, uint32_t(2)); }), ({ Value t157051 = add(({ const Value t157050[] = {y_72448, add(get(i_72442, NM(146), SITE(105857)), Value(40.0))}; call(PY_72446, undefined, t157050, uint32_t(2)); }), Value(1.0)); add(t157051, Value(double(i32(e_72451) & i32(1.0)))); }), Value((50.0 * num(get(T5_72443, NM(270), SITE(105858))))), Value(1.2)}; invoke(t157044, NM(46), SITE(105859), t157045, uint32_t(4)); }); });
} }
}
}
}
{ double j_72452 = 0.0;
for (; (j_72452 < 6.0); (j_72452 = (j_72452 + 1.0))) {
(void)({ const Value t157053 = K_72441; ({ const Value t157054[] = {((j_72452 < 4.0) ? TX(8125) : TX(8124)), Value(({ double t157055 = (num(get(i_72442, NM(78), SITE(105860))) - 40.0); (t157055 + (j_72452 * 15.0)); })), get(i_72442, NM(146), SITE(105861)), made(SHAPE(1794), {Value((truthy(double(i32(j_72452) & i32(1.0))) ? 1.0 : (-1.0))), get(K_72441, NM(161), SITE(105862))})}; invoke(t157053, NM(1090), SITE(105863), t157054, uint32_t(4)); }); });
} }
return undefined;
}
// rice 76670
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value d_73252 = c[0]; Value t159528 = c[1]; if (t159528.undef()) t159528 = Value(0.0); Value shift_73253 = t159528; Value t159529 = c[2]; if (t159529.undef()) t159529 = Value(0.0); Value high4_73254 = t159529; 
Value a2_73255 = ({ Value t159530 = G.RICE2_2538; element(t159530, element(f2851(Value(((num(d_73252) - 9.0) - num(shift_73253))), high4_73254), 0.0)); }); Value b_73256 = ({ Value t159531 = G.RICE2_2538; element(t159531, element(f2851(Value((num(add(d_73252, Value(9.0))) - num(shift_73253))), high4_73254), 0.0)); }); Value m3_73257 = ({ const Value t159532 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159533[] = {Value(function(w11910, "", 1, {a2_73255, b_73256}, 2))}; invoke(t159532, NM(16), SITE(107466), t159533, uint32_t(1)); }); });
return listed({({ const Value t159534[] = {element(m3_73257, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_257, undefined, t159534, uint32_t(3)); }), ({ const Value t159535[] = {element(m3_73257, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_257, undefined, t159535, uint32_t(3)); }), ({ const Value t159536[] = {element(m3_73257, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_257, undefined, t159536, uint32_t(3)); })});
}
// thicket 76859
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73420 = c[0]; 
Value m3_73421 = Value(array());
(void)f11932(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_73421, s2_73420);
(void)f11932(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_73421, s2_73420);
(void)f11932(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t159769[] = {s2_73420, Value(5.0)}; call(G.hash_260, undefined, t159769, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_73421, s2_73420);
return ({ const Value t159770[] = {m3_73421}; call(G.many3_2542, undefined, t159770, uint32_t(1)); });
}
// room 79073
Value w12069(const Call& c) { (void)c;      
return made(SHAPE(1847), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(985)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// region 79209
Value w12082(const Call& c) { (void)c;     Value K_74553 = c[0]; Value X_74554 = c[1]; 
return get(({ const Value t163063 = get(K_74553, NM(157), SITE(109754)); ({ const Value t163064[] = {X_74554}; invoke(t163063, NM(126), SITE(109755), t163064, uint32_t(1)); }); }), NM(129), SITE(109756));
}
// treefern 79247
Value w12089(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163108[] = {Value(4.0), ({ const Value t163109[] = {G.treefern_2615}; call(G.mid3_2561, undefined, t163109, uint32_t(1)); })}; call(G.set7_2540, undefined, t163108, uint32_t(2)); });
}
// islandferry 80001
Value w12111(const Call& c) { Globals& G = *now_; (void)c;     Value K_74750 = c[0]; Value i_74751 = c[1]; Value T5_74752 = c[2]; 
const Value t163561 = T5_74752; needObject(t163561); Value r_74753 = get(t163561, NM(165), SITE(110019)); const Value t163565 = listOf(({ const Value t163562[] = {({ Value t163564 = get(K_74750, NM(161), SITE(110020)); add(t163564, Value((400.0 * num(({ const Value t163563[] = {Value(2.0)}; call(r_74753, undefined, t163563, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2330, undefined, t163562, uint32_t(4)); })); Value u_74754 = element(t163565, 0.0); Value off3_74755 = element(t163565, 1.0); Value h4_74756 = element(t163565, 2.0); Value z_74757 = add(get(i_74751, NM(146), SITE(110021)), off3_74755); double m3_74758 = ({ Value t163566 = get(K_74750, NM(208), SITE(110022)); (num(t163566) / num(add(z_74757, get(K_74750, NM(319), SITE(110023))))); }); Value x_74759 = ({ const Value t163567 = K_74750; ({ const Value t163568[] = {add(get(i_74751, NM(78), SITE(110024)), u_74754), z_74757}; invoke(t163567, NM(328), SITE(110025), t163568, uint32_t(2)); }); }); Value y_74760 = ({ const Value t163569 = K_74750; ({ const Value t163570[] = {Value(0.0), z_74757}; invoke(t163569, NM(329), SITE(110026), t163570, uint32_t(2)); }); }); Value P16_74761 = ({ const Value t163571[] = {K_74750, x_74759, y_74760, Value(m3_74758), get(T5_74752, NM(49), SITE(110027)), ({ const Value t163572[] = {h4_74756, Value(0.28)}; call(G.broad_2332, undefined, t163572, uint32_t(2)); })}; call(G.pen5_2532, undefined, t163571, uint32_t(6)); }); const Value t163573 = K_74750; needObject(t163573); Value c2_74762 = get(t163573, NM(167), SITE(110028)); Value L3_74763 = get(t163573, NM(198), SITE(110029));
if ((less(x_74759, Value((num(get(get(K_74750, NM(84), SITE(110030)), NM(7), SITE(110031))) - (30.0 * m3_74758))), 0) || less(x_74759, add(get(K_74750, NM(332), SITE(110032)), Value((30.0 * m3_74758))), 1))) {
return undefined;
}
(void)({ const Value t163574 = c2_74762; invoke(t163574, NM(35), SITE(110033), nullptr, uint32_t(0)); });
(void)({ const double t163575 = 0.9; set(c2_74762, NM(189), Value(t163575), SITE(110034)); t163575; });
(void)({ const Value t163576[] = {K_74750, x_74759, y_74760, Value((34.0 * m3_74758)), Value((2.6 * m3_74758)), Value(0.24)}; call(G.mirrorOf_2585, undefined, t163576, uint32_t(6)); });
(void)({ const Value t163577 = P16_74761; ({ const Value t163578[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t163579 = T5_74752; ({ const Value t163580[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t163579, NM(275), SITE(110035), t163580, uint32_t(1)); }); })}; invoke(t163577, NM(518), SITE(110036), t163578, uint32_t(2)); }); });
(void)({ const Value t163581 = P16_74761; ({ const Value t163582[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t163583 = T5_74752; ({ const Value t163584[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163583, NM(275), SITE(110037), t163584, uint32_t(1)); }); })}; invoke(t163581, NM(84), SITE(110038), t163582, uint32_t(5)); }); });
(void)({ const Value t163585 = P16_74761; ({ const Value t163586[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t163587 = T5_74752; ({ const Value t163588[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163587, NM(275), SITE(110039), t163588, uint32_t(1)); }); })}; invoke(t163585, NM(84), SITE(110040), t163586, uint32_t(5)); }); });
(void)({ const Value t163589 = P16_74761; ({ const Value t163590[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t163591 = T5_74752; ({ const Value t163592[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t163591, NM(275), SITE(110041), t163592, uint32_t(1)); }); })}; invoke(t163589, NM(280), SITE(110042), t163590, uint32_t(2)); }); });
(void)({ const Value t163593 = P16_74761; ({ const Value t163594[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t163595 = T5_74752; ({ const Value t163596[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t163595, NM(275), SITE(110043), t163596, uint32_t(1)); }); })}; invoke(t163593, NM(84), SITE(110044), t163594, uint32_t(5)); }); });
{ double e_74764 = 0.0;
for (; (e_74764 < 10.0); (e_74764 = (e_74764 + 1.0))) {
{
(void)({ const Value t163598 = P16_74761; ({ const Value t163599[] = {Value(((-14.0) + (e_74764 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t163600[] = {K_74750, ({ const Value t163601[] = {Value((20.0 + e_74764))}; call(r_74753, undefined, t163601, uint32_t(1)); })}; call(G.pane3_2531, undefined, t163600, uint32_t(2)); }), Value(false)}; invoke(t163598, NM(84), SITE(110045), t163599, uint32_t(6)); }); });
if ((e_74764 < 8.0)) {
(void)({ const Value t163602 = P16_74761; ({ const Value t163603[] = {Value(((-12.4) + (e_74764 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t163604[] = {K_74750, ({ const Value t163605[] = {Value((30.0 + e_74764))}; call(r_74753, undefined, t163605, uint32_t(1)); })}; call(G.pane3_2531, undefined, t163604, uint32_t(2)); }), Value(false)}; invoke(t163602, NM(84), SITE(110046), t163603, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t163606 = P16_74761; ({ const Value t163607[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t163608 = T5_74752; ({ const Value t163609[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t163608, NM(275), SITE(110047), t163609, uint32_t(1)); }); })}; invoke(t163606, NM(84), SITE(110048), t163607, uint32_t(5)); }); });
(void)({ const Value t163610 = P16_74761; ({ const Value t163611[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T5_74752, NM(49), SITE(110049)), Value(0.9)}; invoke(t163610, NM(281), SITE(110050), t163611, uint32_t(3)); }); });
{ double e_74765 = 0.0;
for (; (e_74765 < 4.0); (e_74765 = (e_74765 + 1.0))) {
{
Value v_74766 = ({ Value t163613 = get(K_74750, NM(161), SITE(110051)); f62(t163613, 0.16, e_74765, Value(4.0), undefined); });
(void)({ Value t163620 = ({ const Value t163614 = P16_74761; ({ const Value t163615[] = {Value(((-7.0) - (num(v_74766) * 9.0)))}; invoke(t163614, NM(122), SITE(110052), t163615, uint32_t(1)); }); }); Value t163621 = ({ const Value t163616 = P16_74761; ({ const Value t163617[] = {Value((10.6 + (num(v_74766) * 3.0)))}; invoke(t163616, NM(276), SITE(110053), t163617, uint32_t(1)); }); }); double t163622 = ((0.5 + (1.8 * num(v_74766))) * m3_74758); Value t163623 = ({ const Value t163618 = K_74750; ({ const Value t163619[] = {get(L3_74763, NM(308), SITE(110054)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t163618, NM(269), SITE(110055), t163619, uint32_t(3)); }); }); double t163624 = (0.4 * (1.0 - num(v_74766))); f70(c2_74762, t163620, t163621, t163622, t163623, Value(t163624), Value(e_74765)); });
}
} }
(void)({ const Value t163625 = P16_74761; ({ const Value t163626[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t163627 = K_74750; ({ const Value t163628[] = {({ const Value t163629 = K_74750; ({ const Value t163630[] = {get(L3_74763, NM(49), SITE(110056)), G.WHITE14_2604, Value((0.4 * num(get(L3_74763, NM(298), SITE(110057)))))}; invoke(t163629, NM(269), SITE(110058), t163630, uint32_t(3)); }); }), Value(0.5)}; invoke(t163627, NM(268), SITE(110059), t163628, uint32_t(2)); }); }), Value(1.0)}; invoke(t163625, NM(281), SITE(110060), t163626, uint32_t(3)); }); });
if (less(get(L3_74763, NM(230), SITE(110061)), Value(0.01), 1)) {
{
(void)({ const Value t163631[] = {K_74750, P16_74761, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2605, Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t163631, uint32_t(6)); });
}
}
(void)({ const Value t163632 = c2_74762; invoke(t163632, NM(40), SITE(110062), nullptr, uint32_t(0)); });
return undefined;
}
// H6 80113
Value f12122(Value X_74834, Value K_74827, Value i_74828) { 
return ({ const Value t163866 = get(K_74827, NM(79), SITE(110193)); ({ const Value t163867[] = {X_74834, get(i_74828, NM(146), SITE(110194))}; invoke(t163866, NM(54), SITE(110195), t163867, uint32_t(2)); }); });
}
Value w12122(const Call& c) { (void)c; const Value K_74827 = c.fn->held_()[0]; const Value i_74828 = c.fn->held_()[1]; return Value(f12122(c[0], K_74827, i_74828)); }
// teapickers 80688
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value K_75261 = c[0]; Value q2_75262 = c[1]; Value T5_75263 = c[2]; 
double n3_75264 = (5.0 + double(i32((num(({ const Value t165122 = T5_75263; ({ const Value t165123[] = {Value(1.0)}; invoke(t165122, NM(165), SITE(110934), t165123, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_75265 = get(T5_75263, NM(188), SITE(110935)); const Value t165124 = K_75261; needObject(t165124); Value c2_75266 = get(t165124, NM(167), SITE(110936));
{ double j_75267 = 0.0;
for (; (j_75267 < n3_75264); (j_75267 = (j_75267 + 1.0))) {
{
Value X_75268 = ({ Value t165129 = ({ Value t165126 = get(q2_75262, NM(78), SITE(110937)); add(t165126, Value(((j_75267 - (n3_75264 / 2.0)) * 2.3))); }); add(t165129, Value((0.7 * num(({ const Value t165127 = T5_75263; ({ const Value t165128[] = {Value((3.0 + j_75267))}; invoke(t165127, NM(165), SITE(110938), t165128, uint32_t(1)); }); }))))); }); Value z_75269 = ({ Value t165130 = get(q2_75262, NM(146), SITE(110939)); add(t165130, Value((Jmod(j_75267, 3.0) * 0.9))); });
(void)({ const Value t165131 = K_75261; ({ const Value t165132[] = {X_75268, z_75269, ({ Obj* t165133 = object(4); copyInto(t165133, ({ const Value t165134 = K_75261; ({ const Value t165135[] = {Value(({ double t165136 = (num(get(q2_75262, NM(148), SITE(110940))) * 3.0); (t165136 + j_75267); }))}; invoke(t165134, NM(384), SITE(110941), t165135, uint32_t(1)); }); })); t165133->put(NM(151), ((std::sin(({ double t165137 = (num(get(K_75261, NM(161), SITE(110942))) * 0.3); (t165137 + (j_75267 * 2.0)); })) > 0.8) ? TX(88) : TX(968))); t165133->put(NM(152), Value((truthy(Jmod(j_75267, 4.0)) ? 1.0 : (-1.0)))); t165133->put(NM(87), Value(0.96)); Value{t165133}; })}; invoke(t165131, NM(164), SITE(110943), t165132, uint32_t(3)); }); });
const Value t165139 = listOf(({ const Value t165138[] = {K_75261, X_75268, z_75269}; call(G.foot4_2579, undefined, t165138, uint32_t(3)); })); Value x_75270 = element(t165139, 0.0); Value y_75271 = element(t165139, 1.0); Value m3_75272 = element(t165139, 2.0); Value P16_75273 = ({ const Value t165140[] = {K_75261, x_75270, y_75271, m3_75272, get(T5_75263, NM(274), SITE(110944)), Value((truthy(Jmod(j_75267, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t165140, uint32_t(6)); });
if (less(m3_75272, Value(3.0), 1)) {
{
(void)({ const Value t165141 = P16_75273; ({ const Value t165142[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t165143[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_75265, undefined, t165143, uint32_t(1)); })}; invoke(t165141, NM(280), SITE(110945), t165142, uint32_t(2)); }); });
(void)({ const Value t165144 = P16_75273; ({ const Value t165145[] = {({ const Value t165146[] = {({ Value t165147 = get(q2_75262, NM(148), SITE(110946)); add(t165147, Value(j_75267)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t165146, uint32_t(7)); }), ({ const Value t165148[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_75265, undefined, t165148, uint32_t(1)); })}; invoke(t165144, NM(280), SITE(110947), t165145, uint32_t(2)); }); });
(void)({ const Value t165149[] = {K_75261, add(x_75270, Value(({ double t165150 = (0.1 * num(m3_75272)); (t165150 * num(get(P16_75273, NM(152), SITE(110948)))); }))), y_75271, m3_75272, Value(1.7), Value(0.27), z_75269}; call(G.cone4_2577, undefined, t165149, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t165151 = c2_75266; invoke(t165151, NM(186), SITE(110949), nullptr, uint32_t(0)); });
for (Walk t165152(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t165152.next();) { const Value t165153 = listOf(t165152.now()); Value dz__75274 = element(t165153, 0.0); Value y02_75275 = element(t165153, 1.0);
{
Value z_75276 = add(get(q2_75262, NM(146), SITE(110950)), dz__75274);
{ double e_75277 = 0.0;
for (; (e_75277 < 30.0); (e_75277 = (e_75277 + 1.0))) {
{
const Value t165160 = listOf(({ const Value t165155[] = {K_75261, ({ Value t165159 = ({ Value t165156 = get(q2_75262, NM(78), SITE(110951)); add(t165156, Value(((e_75277 - 15.0) * 0.8))); }); add(t165159, Value((0.2 * num(({ const Value t165157 = T5_75263; ({ const Value t165158[] = {Value(e_75277)}; invoke(t165157, NM(165), SITE(110952), t165158, uint32_t(1)); }); }))))); }), z_75276}; call(G.foot4_2579, undefined, t165155, uint32_t(3)); })); Value px3_75278 = element(t165160, 0.0); Value y_75279 = element(t165160, 1.0); Value m3_75280 = element(t165160, 2.0); double h4_75281 = (num(add(y02_75275, Value((0.12 * num(({ const Value t165161 = T5_75263; ({ const Value t165162[] = {Value((e_75277 + 40.0))}; invoke(t165161, NM(165), SITE(110953), t165162, uint32_t(1)); }); })))))) * num(m3_75280));
(void)({ const Value t165163 = c2_75266; ({ const Value t165164[] = {add(px3_75278, Value((0.52 * num(m3_75280)))), Value((num(y_75279) - (h4_75281 * 0.6)))}; invoke(t165163, NM(193), SITE(110954), t165164, uint32_t(2)); }); });
(void)({ const Value t165165 = c2_75266; ({ const Value t165166[] = {px3_75278, Value((num(y_75279) - (h4_75281 * 0.6))), Value((0.52 * num(m3_75280))), Value((h4_75281 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU41_2603)}; invoke(t165165, NM(187), SITE(110955), t165166, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t165168 = ({ const Value t165167[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_75265, undefined, t165167, uint32_t(1)); }); set(c2_75266, NM(27), t165168, SITE(110956)); t165168; });
(void)({ const Value t165169 = c2_75266; invoke(t165169, NM(188), SITE(110957), nullptr, uint32_t(0)); });
return undefined;
}
// grapepickers 82206
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value K_76103 = c[0]; Value q2_76104 = c[1]; Value T5_76105 = c[2]; 
Value f3_76106 = get(T5_76105, NM(188), SITE(112353));
{ double j_76108 = 0.0;
for (; (j_76108 < 4.0); (j_76108 = (j_76108 + 1.0))) {
(void)({ const Value t167537 = K_76103; ({ const Value t167538[] = {Value(({ double t167539 = (num(get(q2_76104, NM(78), SITE(112354))) - 6.0); (t167539 + (j_76108 * 3.2)); })), ({ Value t167540 = get(q2_76104, NM(146), SITE(112355)); add(t167540, Value(double(i32(j_76108) & i32(1.0)))); }), ({ Obj* t167541 = object(5); copyInto(t167541, ({ const Value t167542 = K_76103; ({ const Value t167543[] = {({ Value t167544 = get(q2_76104, NM(148), SITE(112356)); add(t167544, Value(j_76108)); })}; invoke(t167542, NM(384), SITE(112357), t167543, uint32_t(1)); }); })); t167541->put(NM(151), TX(968)); t167541->put(NM(152), Value((truthy(double(i32(j_76108) & i32(1.0))) ? (-1.0) : 1.0))); t167541->put(NM(113), Value(1.0)); t167541->put(NM(114), ({ Value t167545 = listed({TX(8169), TX(8139), TX(8283)}); element(t167545, Jmod(j_76108, 3.0)); })); Value{t167541}; })}; invoke(t167537, NM(164), SITE(112358), t167538, uint32_t(3)); }); });
} }
Value P16_76107 = ({ const Value t167546[] = {K_76103, get(T5_76105, NM(7), SITE(112359)), get(T5_76105, NM(8), SITE(112360)), get(T5_76105, NM(270), SITE(112361)), get(T5_76105, NM(274), SITE(112362))}; call(G.pen5_2532, undefined, t167546, uint32_t(5)); });
{ double e_76109 = 0.0;
for (; (e_76109 < 5.0); (e_76109 = (e_76109 + 1.0))) {
{
(void)({ const Value t167548 = P16_76107; ({ const Value t167549[] = {Value((4.6 + (Jmod(e_76109, 3.0) * 0.72))), Value((double(i32((e_76109 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t167550[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_76106, undefined, t167550, uint32_t(1)); })}; invoke(t167548, NM(84), SITE(112363), t167549, uint32_t(5)); }); });
(void)({ const Value t167551 = P16_76107; ({ const Value t167552[] = {({ const Value t167553[] = {Value(double(i32(num(({ Value t167554 = get(q2_76104, NM(148), SITE(112364)); add(t167554, Value(e_76109)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_76109, 3.0) * 0.72))), Value(((double(i32((e_76109 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t167553, uint32_t(7)); }), ({ const Value t167555[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_76106, undefined, t167555, uint32_t(1)); }), Value(false)}; invoke(t167551, NM(280), SITE(112365), t167552, uint32_t(3)); }); });
}
} }
(void)({ const Value t167556 = K_76103; ({ const Value t167557[] = {made(SHAPE(462), {TX(1898), add(get(q2_76104, NM(78), SITE(112366)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8284), Value(0.0), Value(1.0), Value(true)}), get(q2_76104, NM(146), SITE(112367)), Value(function(w12292, "", 1, {q2_76104, K_76103}, 2))}; invoke(t167556, NM(1515), SITE(112368), t167557, uint32_t(3)); }); });
return undefined;
}
// blanketriders 82381
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value K_76231 = c[0]; Value q2_76232 = c[1]; Value T5_76233 = c[2]; 
double n3_76234 = (1.0 + double(i32((num(({ const Value t167905 = T5_76233; ({ const Value t167906[] = {Value(1.0)}; invoke(t167905, NM(165), SITE(112634), t167906, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_76235 = (less(({ const Value t167907 = T5_76233; ({ const Value t167908[] = {Value(2.0)}; invoke(t167907, NM(165), SITE(112635), t167908, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_76236 = less(({ const Value t167909 = T5_76233; ({ const Value t167910[] = {Value(4.0)}; invoke(t167909, NM(165), SITE(112636), t167910, uint32_t(1)); }); }), Value(0.7), 0); const Value t167912 = listOf((run9_76236 ? ({ const Value t167911[] = {K_76231, T5_76233, Value(1.7), Value(36.0)}; call(G.pace2_2674, undefined, t167911, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_76237 = element(t167912, 0.0); Value a2_76238 = element(t167912, 1.0); Value f3_76239 = get(T5_76233, NM(188), SITE(112637));
(void)({ const Value t167913[] = {K_76231, a2_76238, Value(function(w12312, "", 0, {Value(n3_76234), q2_76232, Value(dir_76235), u_76237, K_76231, T5_76233, Value(run9_76236), f3_76239}, 2))}; call(G.faded_2675, undefined, t167913, uint32_t(3)); });
return undefined;
}
// by 82437
Value w12320(const Call& c) { (void)c;     Value dry6_76286 = c[0]; Value wet7_76287 = c[1]; Value t168019 = c[2]; if (t168019.undef()) t168019 = Value(1.0); Value most2_76288 = t168019; 
return Value(function(w12321, "", 1, {dry6_76286, wet7_76287, most2_76288}, 2));
}
// species 83346
Value w12372(const Call& c) { (void)c;     Value r_76429 = c[0]; Value d_76430 = c[1]; 
return (less(d_76430, Value(5.0), 0) ? (less(r_76429, Value(0.66), 0) ? listed({TX(8274), Value(7.0), Value(14.0)}) : (less(r_76429, Value(0.82), 0) ? listed({TX(8160), Value(3.0), Value(6.0)}) : listed({TX(115), Value(1.0), Value(2.4)}))) : (less(r_76429, Value(0.3), 0) ? listed({TX(1910), Value(0.6), Value(1.4)}) : (less(r_76429, Value(0.5), 0) ? listed({TX(8274), Value(6.0), Value(12.0)}) : (less(r_76429, Value(0.8), 0) ? listed({TX(142), Value(0.5), Value(2.0)}) : listed({TX(8160), Value(3.0), Value(5.0)})))));
}
// function 83962
Value w12419(const Call& c) { (void)c;   const Value S37_76547 = c.fn->held_()[0]; const double d_76550 = num(c.fn->held_()[1]);   
(void)f2823(S37_76547, (d_76550 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_76547, NM(148), SITE(112945)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t168544 = S37_76547; ({ const Value t168545[] = {Value((d_76550 * 2.9)), made(SHAPE(1825), {Value((-0.2)), Value((-d_76550)), TX(86)})}; invoke(t168544, NM(164), SITE(112946), t168545, uint32_t(2)); }); });
return undefined;
}
// X 85752
Value w12558(const Call& c) { (void)c;   const Value x_77062 = c.fn->held_()[0];   
return x_77062;
}
// r 86292
Value f12604(double e_77455, Value i_77442, Box* j_77448) { Globals& G = *now_; 
return ({ const Value t170948[] = {get(i_77442, NM(144), SITE(114321)), j_77448->v, Value(e_77455)}; call(G.hash_260, undefined, t170948, uint32_t(3)); });
}
// function 89211
Value w12841(const Call& c) { (void)c;     Value x_79063 = c[0]; 
return f12838(listed({listed({add(x_79063, Value(0.5)), Value(0.4)}), listed({add(x_79063, Value(0.5)), Value(13.0)})}));
}
// function 89557
Value w12876(const Call& c) { (void)c;   const double n3_79310 = num(c.fn->held_()[0]); const Value K_79306 = c.fn->held_()[1]; const Value q2_79307 = c.fn->held_()[2]; const double dir_79309 = num(c.fn->held_()[3]); const Value u_79311 = c.fn->held_()[4]; const Value T5_79308 = c.fn->held_()[5];   
{ double e_79313 = 0.0;
for (; (e_79313 < n3_79310); (e_79313 = (e_79313 + 1.0))) {
(void)({ Value t176527 = ({ Value t176523 = get(q2_79307, NM(78), SITE(117529)); add(t176523, Value((dir_79309 * (num(u_79311) - (e_79313 * 3.6))))); }); Value t176528 = ({ Value t176524 = get(q2_79307, NM(146), SITE(117530)); add(t176524, Value((double(i32(e_79313) & i32(1.0)) * 1.2))); }); Value t176529 = ({ Value t176525 = get(q2_79307, NM(148), SITE(117531)); add(t176525, Value(e_79313)); }); f3136(K_79306, t176527, t176528, t176529, dir_79309, ({ double t176526 = (num(u_79311) * 1.3); (t176526 + e_79313); }), T5_79308, false); });
} }
return undefined;
}
// function 90801
Value w12977(const Call& c) { (void)c;     Value e_79590 = c[0]; 
return Value(less(get(get(e_79590, NM(158), SITE(117877)), NM(141), SITE(117878)), Value(0.2), 0));
}
// function 90894
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K0_79612 = c[0]; 
Value K_79613 = ({ const Value t177112[] = {K0_79612}; call(G.onPavement_2499, undefined, t177112, uint32_t(1)); });
(void)({ const Value t177113 = G.more6_2888; ({ const Value t177114[] = {K_79613}; invoke(t177113, NM(1408), SITE(117912), t177114, uint32_t(1)); }); });
if (truthy(({ const Value t177117 = get(({ Value t177115 = get(K_79613, NM(405), SITE(117913)); element(t177115, get(K_79613, NM(406), SITE(117914))); }), NM(3121), SITE(117915)); truthy(t177117) ? t177117 : get(({ Value t177116 = get(K_79613, NM(405), SITE(117916)); element(t177116, get(K_79613, NM(408), SITE(117917))); }), NM(3121), SITE(117918)); }))) {
(void)({ const Value t177118[] = {K_79613}; call(G.front2_2909, undefined, t177118, uint32_t(1)); });
}
return undefined;
}
// stack 91651
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79945 = c[0]; Value w_79946 = c[1]; Value h4_79947 = c[2]; Value sd_79948 = c[3]; 
double n3_79949 = Jmax(2.0, Jround((num(h4_79947) / 10.0))); double hh_79950 = (num(h4_79947) / n3_79949);
{ Box* i_79951 = box(Value(0.0));
for (bool t177670 = false;; t177670 = true) { if (t177670) { i_79951 = box(i_79951->v); (i_79951->v = Value((num(i_79951->v) + 1.0)));
 } if (!less(i_79951->v, Value(n3_79949), 0)) break;
{
double W9_79953 = (num(w_79946) * (0.66 + (0.3 * num(f13063(1.0, sd_79948, i_79951))))); double x_79954 = ({ double t177671 = (num(w_79946) - W9_79953); (t177671 * (num(f13063(2.0, sd_79948, i_79951)) - 0.5)); }); Value q2_79955 = ({ Value t177672 = listed({element(G.STONE3_2988, 0.0), element(G.STONE3_2988, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2988, 4.0)}); element(t177672, double(i32((num(f13063(3.0, sd_79948, i_79951)) * 5.0)) | i32(0.0))); });
(void)({ const Value t177673 = B13_79945; ({ const Value t177674[] = {Value((x_79954 - (W9_79953 / 2.0))), Value((num(i_79951->v) * hh_79950)), Value(W9_79953), Value((hh_79950 - 0.7)), q2_79955}; invoke(t177673, NM(84), SITE(118272), t177674, uint32_t(5)); }); });
(void)({ const Value t177675 = B13_79945; ({ const Value t177676[] = {Value(((x_79954 - (W9_79953 / 2.0)) + 0.7)), Value(((x_79954 + (W9_79953 / 2.0)) - 0.7)), Value(((num(i_79951->v) * hh_79950) + 0.8)), Value(((num(add(i_79951->v, Value(1.0))) * hh_79950) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_79948, i_79951->v), Value(0.66)}; invoke(t177675, NM(1645), SITE(118273), t177676, uint32_t(10)); }); });
if (less(f13063(4.0, sd_79948, i_79951), Value(0.7), 0)) {
(void)({ const Value t177677 = B13_79945; ({ const Value t177678[] = {Value((x_79954 - (W9_79953 / 2.0))), Value(((num(add(i_79951->v, Value(1.0))) * hh_79950) - 0.8)), Value((W9_79953 * (0.4 + (0.6 * num(f13063(5.0, sd_79948, i_79951)))))), Value(1.5), add(sd_79948, i_79951->v)}; invoke(t177677, NM(72), SITE(118274), t177678, uint32_t(5)); }); });
}
if (less(f13063(6.0, sd_79948, i_79951), Value(0.3), 0)) {
(void)({ const Value t177679 = B13_79945; ({ const Value t177680[] = {Value((x_79954 + (W9_79953 * 0.2))), Value(((num(i_79951->v) * hh_79950) + 1.0)), Value((W9_79953 * 0.2)), Value((hh_79950 - 3.0)), ({ const Value t177681 = B13_79945; ({ const Value t177682[] = {G.ROSE_2983, Value(0.5), Value(0.3)}; invoke(t177681, NM(81), SITE(118275), t177682, uint32_t(3)); }); }), Value(0.0)}; invoke(t177679, NM(84), SITE(118276), t177680, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t177683[] = {B13_79945, Value((num(w_79946) * 0.5)), h4_79947, sd_79948}; call(G.roofing_2997, undefined, t177683, uint32_t(4)); });
return undefined;
}
// function 91844
Value w13081(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80089 = c.fn->held_()[0];  Value k_80091 = c[0]; Value i_80092 = c[1]; 
return listed({({ const Value t177946[] = {get(w_80089, NM(144), SITE(118377)), Value(7900.0), i_80092}; call(G.hash_260, undefined, t177946, uint32_t(3)); }), k_80091});
}
// may 94339
Value w13247(const Call& c) { (void)c;   const Value q2_80679 = c.fn->held_()[0];  Value X_80699 = c[0]; Value z_80700 = c[1]; 
return Value(({ double t179282 = (num(get(q2_80679, NM(460), SITE(119182))) * 0.8); (t179282 * std::sqrt(Jmax(0.0, (1.0 - ({ double t179281 = ({ double t179280 = Jpow((num(X_80699) - num(get(q2_80679, NM(617), SITE(119183)))), 2.0); (t179280 + Jpow(({ double t179279 = (60.0 - num(z_80700)); (t179279 - num(get(q2_80679, NM(1661), SITE(119184)))); }), 2.0)); }); (t179281 / Jpow(num(get(q2_80679, NM(129), SITE(119185))), 2.0)); }))))); }));
}
// function 94945
Value w13276(const Call& c) { (void)c;     Value p_80801 = c[0]; 
return ({ const Value t179528 = p_80801; ({ const Value t179529[] = {Value(0.0), Value(4.0)}; invoke(t179528, NM(237), SITE(119298), t179529, uint32_t(2)); }); });
}
// hexa 95156
Value w13284(const Call& c) { (void)c;     Value v_80850 = c[0]; 
return (equal(Value(kindOf(v_80850)), TX(130)) ? ({ const Value t179653 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179654[] = {Value(function(w13285, "", 1, {v_80850}, 2))}; invoke(t179653, NM(16), SITE(119352), t179654, uint32_t(1)); }); }) : v_80850);
}
// onto3 95470
Value w13300(const Call& c) { (void)c;     Value B13_80900 = c[0]; Value f3_80901 = c[1]; 
const Value t179732 = B13_80900; needObject(t179732); Value c2_80902 = get(t179732, NM(167), SITE(119389));
(void)({ const Value t179733 = c2_80902; invoke(t179733, NM(35), SITE(119390), nullptr, uint32_t(0)); });
(void)({ const Value t179734 = c2_80902; ({ const Value t179735[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t179734, NM(182), SITE(119391), t179735, uint32_t(2)); }); });
{ Finally fin_179736([&] {
(void)({ const Value t179737 = c2_80902; invoke(t179737, NM(40), SITE(119392), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t179738[] = {c2_80902}; call(f3_80901, undefined, t179738, uint32_t(1)); });
}
}
return undefined;
}
// sasa 98038
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82200 = c[0]; 
Value m3_82201 = Value(array());
{ double i_82202 = 0.0;
for (; (i_82202 < 11.0); (i_82202 = (i_82202 + 1.0))) {
{
double u_82203 = (((i_82202 / 10.0) * 2.0) - 1.0); Value H6_82204 = ({ Value t182913 = ({ Value t182911 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t182911, Jmod(i_82202, 3.0)); }); add(t182913, Value((0.18 * num(({ const Value t182912[] = {s2_82200, Value(i_82202)}; call(G.hash_260, undefined, t182912, uint32_t(2)); }))))); }); double x_82205 = ((u_82203 * 0.62) + (0.05 * (num(({ const Value t182914[] = {s2_82200, Value(i_82202), Value(1.0)}; call(G.hash_260, undefined, t182914, uint32_t(3)); })) - 0.5)));
(void)({ const Value t182915 = m3_82201; ({ const Value t182916[] = {({ const Value t182917[] = {Value((u_82203 * 0.5)), Value(0.0), Value(x_82205), H6_82204, Value(0.009), Value(0.007)}; call(G.stick3_2543, undefined, t182917, uint32_t(6)); })}; invoke(t182915, NM(2), SITE(121203), t182916, uint32_t(1)); }); });
{ double e_82206 = 0.0;
for (; (e_82206 < 4.0); (e_82206 = (e_82206 + 1.0))) {
{
double a2_82207 = ((-0.5) + (((M_PI + 1.0) * ({ double t182920 = e_82206; (t182920 + (0.7 * (num(({ const Value t182919[] = {s2_82200, Value(i_82202), Value((5.0 + e_82206))}; call(G.hash_260, undefined, t182919, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L3_82208 = (0.24 + (0.16 * num(({ const Value t182921[] = {s2_82200, Value(i_82202), Value((12.0 + e_82206))}; call(G.hash_260, undefined, t182921, uint32_t(3)); })))); double C6_82209 = std::cos(a2_82207); double S37_82210 = (std::sin(a2_82207) * 0.8); double w_82211 = 0.052; double X_82212 = (x_82205 + (C6_82209 * L3_82208)); double Y_82213 = (num(add(H6_82204, Value((S37_82210 * L3_82208)))) - (0.05 * std::fabs(C6_82209)));
(void)({ const Value t182922 = m3_82201; ({ const Value t182923[] = {listed({listed({Value(x_82205), H6_82204}), listed({Value(((x_82205 + ((C6_82209 * L3_82208) * 0.45)) - (S37_82210 * w_82211))), add(add(H6_82204, Value(((S37_82210 * L3_82208) * 0.5))), Value((C6_82209 * w_82211)))}), listed({Value(X_82212), Value(Jmax(0.01, Y_82213))}), listed({Value(((x_82205 + ((C6_82209 * L3_82208) * 0.45)) + (S37_82210 * w_82211))), Value((num(add(H6_82204, Value(((S37_82210 * L3_82208) * 0.5)))) - (C6_82209 * w_82211)))})})}; invoke(t182922, NM(2), SITE(121204), t182923, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182924[] = {m3_82201}; call(G.many3_2542, undefined, t182924, uint32_t(1)); });
}
// placeOf 98145
Value w13545(const Call& c) { (void)c;     Value w_82284 = c[0]; Value s2_82285 = c[1]; 
Value m3_82286 = ({ const Value t183072 = w_82284; Value t183071 = get(t183072, NM(3148), SITE(121251)); if (!truthy(t183071)) { t183071 = construct(global(NM(428), SITE(121253)), nullptr, uint32_t(0)); set(t183072, NM(3148), t183071, SITE(121252)); } t183071; }); Value c2_82287 = ({ const Value t183073 = w_82284; ({ const Value t183074[] = {s2_82285}; invoke(t183073, NM(126), SITE(121254), t183074, uint32_t(1)); }); }); Value RG_82288 = get(get(w_82284, NM(79), SITE(121255)), NM(424), SITE(121256));
Value q2_82289 = ({ const Value t183075 = m3_82286; ({ const Value t183076[] = {get(c2_82287, NM(387), SITE(121257))}; invoke(t183075, NM(203), SITE(121258), t183076, uint32_t(1)); }); });
if (({ Value t183077 = q2_82289; equal(t183077, ({ 0.0; undefined; })); })) {
{
Value a2_82290 = ({ const Value t183078 = w_82284; ({ const Value t183079[] = {Value(((num(get(c2_82287, NM(387), SITE(121259))) * 230000.0) + 100.0))}; invoke(t183078, NM(126), SITE(121260), t183079, uint32_t(1)); }); }); Value best2_82291 = null;
Value l_82292 = Value(array());
{ Value x_82295 = Value(((num(get(c2_82287, NM(387), SITE(121261))) * 230000.0) + 100.0)); double n3_82296 = 0.0;
for (; (n3_82296 < 40.0); (n3_82296 = (n3_82296 + 1.0))) {
{
(void)(a2_82290 = ({ const Value t183081 = w_82284; ({ const Value t183082[] = {x_82295}; invoke(t183081, NM(126), SITE(121262), t183082, uint32_t(1)); }); }));
if (({ Value t183083 = get(a2_82290, NM(387), SITE(121263)); !equal(t183083, get(c2_82287, NM(387), SITE(121264))); })) {
break;
}
(void)({ const Value t183084 = l_82292; ({ const Value t183085[] = {listed({get(a2_82290, NM(128), SITE(121265)), get(a2_82290, NM(137), SITE(121266)), get(a2_82290, NM(198), SITE(121267))})}; invoke(t183084, NM(2), SITE(121268), t183085, uint32_t(1)); }); });
(void)(x_82295 = add(({ Value t183086 = get(a2_82290, NM(137), SITE(121269)); add(t183086, get(a2_82290, NM(198), SITE(121270))); }), Value(50.0)));
}
} }
for (Walk t183087(listed({TX(2114), TX(1183), TX(8758), TX(205)})); t183087.next();) { Value k_82297 = t183087.now();
if (!truthy(best2_82291)) {
(void)(best2_82291 = ({ const Value t183090 = ({ const Value t183088 = l_82292; ({ const Value t183089[] = {Value(function(w13546, "", 1, {k_82297, RG_82288}, 2))}; invoke(t183088, NM(386), SITE(121271), t183089, uint32_t(1)); }); }); truthy(t183090) ? t183090 : null; }));
}
}
Value mid5_82293 = ({ const Value t183092 = best2_82291; !truthy(t183092) ? t183092 : ({ Value t183091 = element(best2_82291, 1.0); add(t183091, Value((num(element(best2_82291, 2.0)) * 0.5))); }); }); Value rest5_82294 = ({ const Value t183098 = best2_82291; !truthy(t183098) ? t183098 : element(({ const Value t183096 = ({ const Value t183093 = w_82284; ({ const Value t183094[] = {element(best2_82291, 1.0), ({ Value t183095 = element(best2_82291, 1.0); add(t183095, element(best2_82291, 2.0)); }), TX(42)}; invoke(t183093, NM(75), SITE(121272), t183094, uint32_t(3)); }); }); ({ const Value t183097[] = {Value(function(w13547, "", 2, {mid5_82293}, 2))}; invoke(t183096, NM(68), SITE(121273), t183097, uint32_t(1)); }); }), 0.0); });
(void)(q2_82289 = (truthy(best2_82291) ? (truthy(rest5_82294) ? add(get(rest5_82294, NM(78), SITE(121274)), Value(300.0)) : mid5_82293) : null));
(void)({ const Value t183099 = m3_82286; ({ const Value t183100[] = {get(c2_82287, NM(387), SITE(121275)), q2_82289}; invoke(t183099, NM(206), SITE(121276), t183100, uint32_t(2)); }); });
if (less(get(m3_82286, NM(204), SITE(121277)), Value(12.0), 1)) {
(void)({ const Value t183101 = m3_82286; ({ const Value t183102[] = {get(({ const Value t183104 = ({ const Value t183103 = m3_82286; invoke(t183103, NM(474), SITE(121278), nullptr, uint32_t(0)); }); invoke(t183104, NM(531), SITE(121279), nullptr, uint32_t(0)); }), NM(532), SITE(121280))}; invoke(t183101, NM(533), SITE(121281), t183102, uint32_t(1)); }); });
}
}
}
return q2_82289;
}
// signOn 98585
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value K_82342 = c[0]; 
Value t_82343 = ({ const Value t183194[] = {K_82342}; call(G.hourOf_3250, undefined, t183194, uint32_t(1)); });
return Value(((less(t_82343, Value(5.0), 1) && less(t_82343, Value(15.5), 0)) ? 0.35 : ((less(t_82343, Value(2.0), 0) || less(t_82343, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 99285
Value w13592(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82515 = c.fn->held_()[0]; const Value P16_82516 = c.fn->held_()[1]; const Value G17_82519 = c.fn->held_()[2]; const double n3_82522 = num(c.fn->held_()[3]); const Value X_82520 = c.fn->held_()[4];   
return ({ const Value t183420[] = {K_82515, P16_82516, Value(0.0), Value((num(G17_82519) * 0.5)), Value(n3_82522), X_82520}; call(G.townhouse2_3346, undefined, t183420, uint32_t(6)); });
}
// pierAt 99461
Value w13598(const Call& c) { (void)c;     Value list5_82539 = c[0]; Value i_82540 = c[1]; 
return Value(((Jmod(num(i_82540), 3.0) == 0.0) && !truthy(({ const Value t183430 = list5_82539; ({ const Value t183431[] = {Value(function(w13599, "", 1, {i_82540}, 2))}; invoke(t183430, NM(56), SITE(121436), t183431, uint32_t(1)); }); }))));
}
// lantern 99812
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value K_82579 = c[0]; Value P16_82580 = c[1]; Value x_82581 = c[2]; Value t183483 = c[3]; if (t183483.undef()) t183483 = Value(1.9); Value h4_82582 = t183483; Value t183484 = c[4]; if (t183484.undef()) t183484 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_82583 = t183484; 
Value f3_82584 = ({ const Value t183486 = ({ const Value t183485[] = {K_82579}; call(G.near6_2529, undefined, t183485, uint32_t(1)); }); ({ const Value t183487[] = {q2_82583}; call(t183486, undefined, t183487, uint32_t(1)); }); }); double k_82585 = (num(h4_82582) / 1.9); Value n3_82586 = ({ const Value t183488[] = {K_82579}; call(G.eve3_3261, undefined, t183488, uint32_t(1)); });
(void)({ const Value t183489 = P16_82580; ({ const Value t183490[] = {Value((num(x_82581) - (0.34 * k_82585))), Value(0.0), Value((0.68 * k_82585)), Value((0.2 * k_82585)), f3_82584}; invoke(t183489, NM(84), SITE(121467), t183490, uint32_t(5)); }); });
(void)({ const Value t183491 = P16_82580; ({ const Value t183492[] = {Value((num(x_82581) - (0.11 * k_82585))), Value((0.2 * k_82585)), Value((0.22 * k_82585)), Value((0.8 * k_82585)), f3_82584}; invoke(t183491, NM(84), SITE(121468), t183492, uint32_t(5)); }); });
(void)({ const Value t183493 = P16_82580; ({ const Value t183494[] = {Value((num(x_82581) - (0.28 * k_82585))), Value((1.0 * k_82585)), Value((0.56 * k_82585)), Value((0.14 * k_82585)), f3_82584}; invoke(t183493, NM(84), SITE(121469), t183494, uint32_t(5)); }); });
(void)({ const Value t183495 = P16_82580; ({ const Value t183496[] = {Value((num(x_82581) - (0.2 * k_82585))), Value((1.14 * k_82585)), Value((0.4 * k_82585)), Value((0.34 * k_82585)), ({ const Value t183497 = K_82579; ({ const Value t183498[] = {({ const Value t183499 = K_82579; ({ const Value t183500[] = {({ const Value t183501 = get(K_82579, NM(198), SITE(121470)); ({ const Value t183502[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t183501, NM(302), SITE(121471), t183502, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_82586}; invoke(t183499, NM(269), SITE(121472), t183500, uint32_t(3)); }); })}; invoke(t183497, NM(268), SITE(121473), t183498, uint32_t(1)); }); })}; invoke(t183495, NM(84), SITE(121474), t183496, uint32_t(5)); }); });
(void)({ const Value t183503 = P16_82580; ({ const Value t183504[] = {listed({listed({Value((num(x_82581) - (0.46 * k_82585))), Value((1.5 * k_82585))}), listed({Value((num(x_82581) - (0.34 * k_82585))), Value((1.5 * k_82585))}), listed({Value((num(x_82581) - (0.08 * k_82585))), Value((1.74 * k_82585))}), listed({x_82581, Value((1.94 * k_82585))}), listed({add(x_82581, Value((0.08 * k_82585))), Value((1.74 * k_82585))}), listed({add(x_82581, Value((0.34 * k_82585))), Value((1.5 * k_82585))}), listed({add(x_82581, Value((0.46 * k_82585))), Value((1.5 * k_82585))}), listed({add(x_82581, Value((0.42 * k_82585))), Value((1.44 * k_82585))}), listed({Value((num(x_82581) - (0.42 * k_82585))), Value((1.44 * k_82585))})}), f3_82584}; invoke(t183503, NM(280), SITE(121475), t183504, uint32_t(2)); }); });
if (less(n3_82586, Value(0.04), 1)) {
(void)({ const Value t183505[] = {K_82579, ({ const Value t183506 = P16_82580; ({ const Value t183507[] = {x_82581}; invoke(t183506, NM(122), SITE(121476), t183507, uint32_t(1)); }); }), ({ const Value t183508 = P16_82580; ({ const Value t183509[] = {Value((1.3 * k_82585))}; invoke(t183508, NM(276), SITE(121477), t183509, uint32_t(1)); }); }), Value((1.6 * num(get(P16_82580, NM(270), SITE(121478))))), G.WARM24_3242, Value((0.4 * num(n3_82586)))}; call(G.glow3_2533, undefined, t183505, uint32_t(6)); });
}
return undefined;
}
// function 101335
Value w13680(const Call& c) { (void)c;     Value __83153 = c[0]; Value q2_83154 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_83154) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_83154) * 2.5))), Value(0.9)})});
}
// surf 101695
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K_83403 = c[0]; Value P16_83404 = c[1]; Value a2_83405 = c[2]; Value b_83406 = c[3]; 
Value col_83407 = ({ const Value t185806 = K_83403; ({ const Value t185807[] = {({ const Value t185808 = K_83403; ({ const Value t185809[] = {get(get(K_83403, NM(198), SITE(122651)), NM(308), SITE(122652)), G.WHITE24_3241, Value(0.6)}; invoke(t185808, NM(269), SITE(122653), t185809, uint32_t(3)); }); }), Value(0.6)}; invoke(t185806, NM(268), SITE(122654), t185807, uint32_t(2)); }); }); double n3_83408 = 7.0;
{ double e_83409 = 0.0;
for (; (e_83409 < n3_83408); (e_83409 = (e_83409 + 1.0))) {
{
double u_83410 = (0.5 + (0.5 * std::sin(({ double t185811 = (num(get(K_83403, NM(161), SITE(122655))) * 0.7); (t185811 + (e_83409 * 1.7)); })))); Value x02_83411 = ({ const Value t185812[] = {a2_83405, b_83406, Value((({ double t185814 = e_83409; (t185814 + (0.3 * num(({ const Value t185813[] = {Value(e_83409), Value(3.0)}; call(G.hash_260, undefined, t185813, uint32_t(2)); })))); }) / n3_83408))}; call(G.mix3_257, undefined, t185812, uint32_t(3)); }); Value x12_83412 = add(x02_83411, Value(({ double t185816 = ((num(b_83406) - num(a2_83405)) / n3_83408); (t185816 * (0.5 + (0.4 * num(({ const Value t185815[] = {Value(e_83409), Value(5.0)}; call(G.hash_260, undefined, t185815, uint32_t(2)); }))))); })));
(void)({ const Value t185817 = P16_83404; ({ const Value t185818[] = {listed({listed({x02_83411, Value((-0.5))}), listed({({ const Value t185819[] = {x02_83411, x12_83412, Value(0.5)}; call(G.mix3_257, undefined, t185819, uint32_t(3)); }), Value((0.05 + ((0.7 * u_83410) * num(({ const Value t185820[] = {Value(e_83409), Value(7.0)}; call(G.hash_260, undefined, t185820, uint32_t(2)); }))))), x12_83412, Value((-0.5))}), listed({({ const Value t185821[] = {x02_83411, x12_83412, Value(0.5)}; call(G.mix3_257, undefined, t185821, uint32_t(3)); }), Value((-0.3)), x02_83411, Value((-0.5))})}), col_83407, Value(false)}; invoke(t185817, NM(518), SITE(122656), t185818, uint32_t(3)); }); });
}
} }
return undefined;
}
// rickshaw 102592
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value K_83990 = c[0]; Value q2_83991 = c[1]; Value T5_83992 = c[2]; 
Value one9_83993 = Value(function(w13810, "one9", 3, {K_83990, q2_83991, T5_83992}, 2));
(void)({ const Value t187466[] = {K_83990, get(q2_83991, NM(78), SITE(123617)), get(q2_83991, NM(146), SITE(123618)), get(q2_83991, NM(148), SITE(123619)), Value(60.0), Value(1.9), Value(object()), one9_83993}; call(G.goes_3372, undefined, t187466, uint32_t(8)); });
return undefined;
}
// surfers 102692
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value K_84058 = c[0]; Value q2_84059 = c[1]; Value T5_84060 = c[2]; 
(void)({ const Value t187676[] = {K_84058, get(q2_84059, NM(78), SITE(123760)), get(q2_84059, NM(146), SITE(123761)), get(q2_84059, NM(148), SITE(123762)), Value(40.0), Value(1.1), Value(object()), Value(function(w13818, "", 3, {K_84058, q2_84059, T5_84060}, 2))}; call(G.goes_3372, undefined, t187676, uint32_t(8)); });
return undefined;
}
// bay2 103417
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value X_84440 = c[0]; Value z_84441 = c[1]; Value base10_84442 = c[2]; Value k_84443 = c[3]; Value sd_84444 = c[4]; 
return Value((less(z_84441, Value(72.0), 0) ? (num(base10_84442) - 1.2) : (less(z_84441, Value(800.0), 0) ? (-8.0) : (less(z_84441, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t188577[] = {sd_84444, add(k_84443, Value(100.0)), X_84440, Value((num(z_84441) * 0.3))}; call(G.ribs2_3458, undefined, t188577, uint32_t(4)); }))))))));
}
// function 104420
Value w13967(const Call& c) { (void)c;   const Value oy2_84733 = c.fn->held_()[0]; const Value k22_84735 = c.fn->held_()[1]; const Value m4_84731 = c.fn->held_()[2];  Value Y_84744 = c[0]; 
return Value(((num(oy2_84733) - (num(Y_84744) / num(k22_84735))) / num(m4_84731)));
}
// dim2 105299
Value w14019(const Call& c) { (void)c;     Value c2_84923 = c[0]; Value k_84924 = c[1]; 
return listed({Value((num(element(c2_84923, 0.0)) * num(k_84924))), Value((num(element(c2_84923, 1.0)) * num(k_84924))), Value((num(element(c2_84923, 2.0)) * num(k_84924)))});
}
// light3 105506
Value w14027(const Call& c) { (void)c;     Value side7_84941 = c[0]; Value up6_84942 = c[1]; Value on13_84943 = c[2]; Value soft9_84944 = c[3]; 
double v_84945 = ({ double t189400 = ((num(side7_84941) * num(up6_84942)) * 0.35); (t189400 - (num(on13_84943) * (truthy(soft9_84944) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_84945 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_84945) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_84945 / 0.25)))))));
}
// steep2 105843
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value sc_85001 = c[0]; Value X_85002 = c[1]; 
Value id_85003 = get(get(get(sc_85001, NM(4), SITE(124916)), NM(79), SITE(124917)), NM(50), SITE(124918)); Value kind3_85004 = get(({ const Value t189503 = get(sc_85001, NM(4), SITE(124919)); ({ const Value t189504[] = {X_85002}; invoke(t189503, NM(126), SITE(124920), t189504, uint32_t(1)); }); }), NM(128), SITE(124921)); Value q2_85005 = ({ const Value t189510 = ({ Value t189509 = G.LOOKS3_3581; element(t189509, ({ const Value t189508 = ({ Value t189506; t189506 = ({ const Value t189507 = element(G.TYPE_3582, id_85003); if (t189507.none()) goto L189505; element(t189507, kind3_85004); }); L189505: t189506; }); truthy(t189508) ? t189508 : (equal(id_85003, TX(164)) ? TX(221) : element(G.BASE_3583, id_85003)); })); }); truthy(t189510) ? t189510 : get(G.LOOKS3_3581, NM(380), SITE(124922)); });
return q2_85005;
}
// function 106731
Value w14136(const Call& c) { (void)c;   const double k_85550 = num(c.fn->held_()[0]);  Value v_85551 = c[0]; 
return Value((num(v_85551) * k_85550));
}
// function 108668
Value w14275(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86486 = c.fn->held_()[0];  Value X_86529 = c[0]; Value i_86530 = c[1]; Value h4_86531 = c[2]; 
double rows4_86532 = (less(({ const Value t191964[] = {Value(9.0)}; call(h4_86531, undefined, t191964, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t191963[] = {Value(9.0)}; call(h4_86531, undefined, t191963, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_86533 = 0.0;
for (; (y_86533 < rows4_86532); (y_86533 = (y_86533 + 1.0))) {
{
double e_86534 = (truthy(double(i32(y_86533) & i32(1.0))) ? 0.5 : 0.0); Value c2_86535 = ({ const Value t191966[] = {get(G.C2_3689, NM(3185), SITE(126196)), Value((0.82 + (0.3 * num(({ const Value t191967[] = {Value(y_86533)}; call(h4_86531, undefined, t191967, uint32_t(1)); })))))}; call(G.dim8_3688, undefined, t191966, uint32_t(2)); }); double k_86536 = (0.12 * (num(({ const Value t191968[] = {Value(y_86533), Value(1.0)}; call(h4_86531, undefined, t191968, uint32_t(2)); })) - 0.5));
(void)({ Value t191969 = add(X_86529, Value(e_86534)); Value t191970 = add(add(X_86529, Value(e_86534)), Value(1.05)); double t191971 = (y_86533 * 0.45); double t191972 = ((y_86533 * 0.45) + 0.43); f14271(t191969, t191970, (0.06 + k_86536), (0.54 + k_86536), t191971, t191972, c2_86535, Value((y_86533 == (rows4_86532 - 1.0))), K_86486); });
for (Walk t191973(listed({Value(0.12), Value(0.3)})); t191973.next();) { Value q2_86537 = t191973.now();
(void)({ const Value t191974 = K_86486; ({ const Value t191975[] = {add(X_86529, Value(e_86534)), add(add(X_86529, Value(e_86534)), Value(1.05)), add(Value((y_86533 * 0.45)), q2_86537), add(add(Value((y_86533 * 0.45)), q2_86537), Value(0.025)), Value((0.045 + k_86536)), ({ const Value t191976[] = {c2_86535, Value(0.66)}; call(G.dim8_3688, undefined, t191976, uint32_t(2)); })}; invoke(t191974, NM(372), SITE(126197), t191975, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// over 111096
Value w14437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87307 = c[0]; Value s2_87308 = c[1]; Value z_87309 = c[2]; 
double q2_87310 = 0.0;
for (Walk t194093(get(M7_87307, NM(77), SITE(127446))); t194093.next();) { Value h4_87311 = t194093.now();
{
double d_87312 = (({ double t194094 = (num(s2_87308) - num(get(h4_87311, NM(134), SITE(127447)))); Jmin(t194094, (num(get(h4_87311, NM(135), SITE(127448))) - num(s2_87308))); }) + 18.0);
if (((d_87312 <= 0.0) || less(z_87309, add(get(h4_87311, NM(166), SITE(127449)), Value(60.0)), 1))) {
continue;
}
double u_87313 = Jmin(1.0, (num(z_87309) / num(get(h4_87311, NM(166), SITE(127450))))); double arch4_87314 = (equal(get(h4_87311, NM(57), SITE(127451)), TX(2199)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_87313) * u_87313)))) : (1.0 - ((0.28 * u_87313) * u_87313)));
(void)(q2_87310 = ({ double t194096 = q2_87310; Jmax(t194096, ((5.0 + (({ double t194095 = (num(get(h4_87311, NM(460), SITE(127452))) * arch4_87314); (t194095 * (1.0 - std::exp(((-d_87312) / (equal(get(h4_87311, NM(57), SITE(127453)), TX(2199)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_87310);
}
// function 111731
Value w14594(const Call& c) { (void)c;   const Value o_88152 = c.fn->held_()[0]; const Value e_88156 = c.fn->held_()[1];  Value f3_88158 = c[0]; 
return add(({ const Value t195315[] = {f3_88158}; call(o_88152, undefined, t195315, uint32_t(1)); }), e_88156);
}
// km 111910
Value w14649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88403 = c[0]; Value out10_88404 = c[1]; Value i_88405 = c[2]; 
(void)({ const bool t195588 = true; set(i_88405, NM(1007), Value(t195588), SITE(128347)); t195588; });
Value c2_88406 = get(self, NM(167), SITE(128348)); double w_88407 = 96.0; double h4_88408 = 48.0;
(void)({ const double t195589 = w_88407; set(get(c2_88406, NM(1537), SITE(128349)), NM(29), Value(t195589), SITE(128350)); t195589; });
(void)({ const double t195590 = h4_88408; set(get(c2_88406, NM(1537), SITE(128351)), NM(42), Value(t195590), SITE(128352)); t195590; });
(void)({ const Value t195591 = TX(8979); set(c2_88406, NM(27), t195591, SITE(128353)); t195591; });
(void)({ const Value t195592 = c2_88406; ({ const Value t195593[] = {Value(0.0), Value(0.0), Value(w_88407), Value(h4_88408)}; invoke(t195592, NM(46), SITE(128354), t195593, uint32_t(4)); }); });
(void)({ const Value t195594 = TX(8980); set(c2_88406, NM(185), t195594, SITE(128355)); t195594; });
(void)({ const double t195595 = 3.0; set(c2_88406, NM(189), Value(t195595), SITE(128356)); t195595; });
(void)({ const Value t195596 = c2_88406; ({ const Value t195597[] = {Value(2.0), Value(2.0), Value((w_88407 - 4.0)), Value((h4_88408 - 4.0))}; invoke(t195596, NM(394), SITE(128357), t195597, uint32_t(4)); }); });
(void)({ const Value t195598 = TX(8981); set(c2_88406, NM(27), t195598, SITE(128358)); t195598; });
(void)({ const Value t195599 = TX(8982); set(c2_88406, NM(26), t195599, SITE(128359)); t195599; });
(void)({ const Value t195600 = TX(11); set(c2_88406, NM(31), t195600, SITE(128360)); t195600; });
(void)({ const Value t195601 = TX(2518); set(c2_88406, NM(1805), t195601, SITE(128361)); t195601; });
(void)({ const Value t195602 = c2_88406; ({ const Value t195603[] = {get(i_88405, NM(39), SITE(128362)), Value((w_88407 / 2.0)), Value(((h4_88408 / 2.0) + 2.0))}; invoke(t195602, NM(33), SITE(128363), t195603, uint32_t(3)); }); });
Value t_88409 = ({ const Value t195604 = get(self, NM(344), SITE(128364)); ({ const Value t195605[] = {Value(w_88407), Value(h4_88408)}; invoke(t195604, NM(1361), SITE(128365), t195605, uint32_t(2)); }); });
(void)({ const Value t195606 = get(self, NM(344), SITE(128366)); ({ const Value t195607[] = {t_88409, get(c2_88406, NM(1537), SITE(128367))}; invoke(t195606, NM(188), SITE(128368), t195607, uint32_t(2)); }); });
(void)({ const Value t195608 = made(SHAPE(2049), {t_88409, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w14650, "free", 0, {t_88409, self}, 2))}); set(i_88405, NM(1732), t195608, SITE(128369)); t195608; });
Value p_88410 = ({ const Value t195609 = sc_88403; ({ const Value t195610[] = {Value((num(get(i_88405, NM(122), SITE(128370))) - 1.4)), out10_88404}; invoke(t195609, NM(200), SITE(128371), t195610, uint32_t(2)); }); });
(void)({ const Value t195611 = sc_88403; ({ const Value t195612[] = {i_88405, out10_88404, p_88410, Value((-7.15)), get(p_88410, NM(227), SITE(128372))}; invoke(t195611, NM(796), SITE(128373), t195612, uint32_t(5)); }); });
return undefined;
}
// measure 112032
Value w14663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88454 = c[0]; 
Value W9_88455 = get(d_88454, NM(4), SITE(128545)); double H6_88456 = ({ Value t195735 = get(d_88454, NM(613), SITE(128546)); (num(t195735) - num(get(d_88454, NM(612), SITE(128547)))); }); double q2_88457 = Jmin(4.0, (110.0 / Jmax(num(W9_88455), H6_88456))); Value c2_88458 = get(get(self, NM(1341), SITE(128548)), NM(167), SITE(128549)); double w_88459 = Jmax(2.0, std::ceil((num(W9_88455) * q2_88457))); double h4_88460 = Jmax(2.0, std::ceil((H6_88456 * q2_88457)));
(void)({ const double t195736 = w_88459; set(get(c2_88458, NM(1537), SITE(128550)), NM(29), Value(t195736), SITE(128551)); t195736; });
(void)({ const double t195737 = h4_88460; set(get(c2_88458, NM(1537), SITE(128552)), NM(42), Value(t195737), SITE(128553)); t195737; });
(void)({ const Value t195738 = c2_88458; ({ const Value t195739[] = {Value(q2_88457), Value(0.0), Value(0.0), Value((-q2_88457)), Value((w_88459 / 2.0)), Value((h4_88460 + (num(get(d_88454, NM(612), SITE(128554))) * q2_88457)))}; invoke(t195738, NM(572), SITE(128555), t195739, uint32_t(6)); }); });
{ try {
(void)({ const Value t195741 = d_88454; ({ const Value t195742[] = {({ const Value t195743[] = {c2_88458, Value(0.0), Value((1.0 / q2_88457))}; construct(G.Brush_2991, t195743, uint32_t(3)); })}; invoke(t195741, NM(302), SITE(128556), t195742, uint32_t(1)); }); });
}
 catch (Thrown& t195740) { (void)t195740; Value e_88471 = t195740.v;
(void)({ const Value t195744 = global(NM(2354), SITE(128557)); ({ const Value t195745[] = {TX(8984), get(d_88454, NM(220), SITE(128558)), get(e_88471, NM(2669), SITE(128559))}; invoke(t195744, NM(32), SITE(128560), t195745, uint32_t(3)); }); });
return undefined;
} }
Value p_88461 = ({ const Value t195746[] = {get(get(({ const Value t195747 = c2_88458; ({ const Value t195748[] = {Value(0.0), Value(0.0), Value(w_88459), Value(h4_88460)}; invoke(t195747, NM(596), SITE(128561), t195748, uint32_t(4)); }); }), NM(591), SITE(128562)), NM(1697), SITE(128563))}; construct(global(NM(1698), SITE(128564)), t195746, uint32_t(1)); });
double x02_88462 = w_88459; double x12_88463 = (-1.0); double y02_88464 = h4_88460; double y12_88465 = (-1.0);
Value rows4_88466 = Value(array());
{ double y_88472 = 0.0;
for (; (y_88472 < h4_88460); (y_88472 = (y_88472 + 1.0))) {
{
double a2_88473 = w_88459; double b_88474 = (-1.0); double n3_88475 = 0.0;
{ double x_88476 = 0.0; double i_88477 = (y_88472 * w_88459);
for (; (x_88476 < w_88459); (x_88476 = (x_88476 + 1.0)), (i_88477 = (i_88477 + 1.0))) {
{
double v_88478 = double(u32(num(element(p_88461, i_88477))) >> (u32(24.0) & 31));
if ((v_88478 > 20.0)) {
{
if (({ double t195751 = x_88476; (t195751 < x02_88462); })) {
(void)(x02_88462 = x_88476);
}
if (({ double t195752 = x_88476; (t195752 > x12_88463); })) {
(void)(x12_88463 = x_88476);
}
if (({ double t195753 = y_88472; (t195753 < y02_88464); })) {
(void)(y02_88464 = y_88472);
}
if (({ double t195754 = y_88472; (t195754 > y12_88465); })) {
(void)(y12_88465 = y_88472);
}
}
}
if ((v_88478 > 150.0)) {
{
if (({ double t195755 = x_88476; (t195755 < a2_88473); })) {
(void)(a2_88473 = x_88476);
}
if (({ double t195756 = x_88476; (t195756 > b_88474); })) {
(void)(b_88474 = x_88476);
}
(n3_88475 = (n3_88475 + 1.0));
}
}
}
} }
(void)({ const Value t195757 = rows4_88466; ({ const Value t195758[] = {listed({Value(a2_88473), Value(b_88474), Value(n3_88475)})}; invoke(t195757, NM(2), SITE(128565), t195758, uint32_t(1)); }); });
}
} }
if ((x12_88463 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t195759 = G.GLOWS_3798; ({ const Value t195760[] = {get(d_88454, NM(220), SITE(128566))}; invoke(t195759, NM(88), SITE(128567), t195760, uint32_t(1)); }); }))) {
{
double m3_88481 = (5.0 * q2_88457);
(void)(x02_88462 = Jmax(1.0, (x02_88462 - m3_88481)));
(void)(x12_88463 = Jmin((w_88459 - 2.0), (x12_88463 + m3_88481)));
(void)(y02_88464 = Jmax(1.0, (y02_88464 - m3_88481)));
}
}
(void)({ const Value t195765 = listed({Value(({ double t195761 = ((-num(W9_88455)) / 2.0); Jmax(t195761, f14664(Value((x02_88462 - 1.0)), w_88459, q2_88457)); })), Value(({ Value t195762 = get(d_88454, NM(612), SITE(128568)); Jmax(num(t195762), num(f14665((y12_88465 + 2.0), h4_88460, q2_88457, d_88454))); })), Value(({ double t195763 = (num(W9_88455) / 2.0); Jmin(t195763, f14664(Value((x12_88463 + 2.0)), w_88459, q2_88457)); })), Value(({ Value t195764 = get(d_88454, NM(613), SITE(128569)); Jmin(num(t195764), num(f14665((y02_88464 - 1.0), h4_88460, q2_88457, d_88454))); }))}); set(d_88454, NM(84), t195765, SITE(128570)); t195765; });
if (!truthy(({ const Value t195766 = G.BOX4_3797; ({ const Value t195767[] = {get(d_88454, NM(57), SITE(128571))}; invoke(t195766, NM(58), SITE(128572), t195767, uint32_t(1)); }); }))) {
return undefined;
}
Value l_88469 = Value(array());
Value cur_88470 = null;
{ double y_88482 = (h4_88460 - 1.0);
for (; (y_88482 >= 0.0); (y_88482 = (y_88482 - 1.0))) {
{
const Value t195769 = listOf(element(rows4_88466, y_88482)); Value a2_88483 = element(t195769, 0.0); Value b_88484 = element(t195769, 1.0); Value n3_88485 = element(t195769, 2.0);
if ((((((num(b_88484) - num(a2_88483)) < ((2.0 / q2_88457) * q2_88457)) && less(b_88484, a2_88483, 0)) || ((((num(b_88484) - num(a2_88483)) + 1.0) / q2_88457) < 3.0)) || less(n3_88485, Value(((num(b_88484) - num(a2_88483)) * 0.55)), 0))) {
{
(void)(cur_88470 = null);
continue;
}
}
double L3_88486 = f14664(a2_88483, w_88459, q2_88457); double R5_88487 = f14664(add(b_88484, Value(1.0)), w_88459, q2_88457);
if (truthy(({ const Value t195771 = ({ const Value t195770 = cur_88470; !truthy(t195770) ? t195770 : Value((std::fabs((L3_88486 - num(element(cur_88470, 2.0)))) < (1.1 + (1.0 / q2_88457)))); }); !truthy(t195771) ? t195771 : Value((std::fabs((R5_88487 - num(element(cur_88470, 3.0)))) < (1.1 + (1.0 / q2_88457)))); }))) {
(void)({ Value t195773 = cur_88470; ({ const Value t195772 = f14665(y_88482, h4_88460, q2_88457, d_88454); put(t195773, Value(1.0), t195772); t195772; }); });
} else {
(void)({ const Value t195774 = l_88469; ({ const Value t195775[] = {(cur_88470 = listed({f14665((y_88482 + 1.0), h4_88460, q2_88457, d_88454), f14665(y_88482, h4_88460, q2_88457, d_88454), Value(L3_88486), Value(R5_88487)}))}; invoke(t195774, NM(2), SITE(128573), t195775, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t195780 = ({ const Value t195778 = ({ const Value t195776 = l_88469; ({ const Value t195777[] = {Value(function(w14666, "", 1, {}, 2))}; invoke(t195776, NM(53), SITE(128574), t195777, uint32_t(1)); }); }); ({ const Value t195779[] = {Value(0.0), Value(14.0)}; invoke(t195778, NM(237), SITE(128575), t195779, uint32_t(2)); }); }); set(d_88454, NM(1868), t195780, SITE(128576)); t195780; });
return undefined;
}
// function 113344
Value w14738(const Call& c) { (void)c;     Value v_88827 = c[0]; 
return Value(Jround((num(v_88827) * 6.0)));
}
// STRIP 113676
Value w14751(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3913;
}
// go 113813
Value w14776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t196345 = 3.4; set(self, NM(78), Value(t196345), SITE(129061)); t196345; });
(void)({ const double t196346 = 1.5; set(self, NM(150), Value(t196346), SITE(129062)); t196346; });
(void)({ const double t196347 = 0.0; set(self, NM(160), Value(t196347), SITE(129063)); t196347; });
(void)({ const Value t196348 = null; set(self, NM(797), t196348, SITE(129064)); t196348; });
(void)({ const double t196349 = 0.0; set(self, NM(81), Value(t196349), SITE(129065)); t196349; });
return undefined;
}
// function 114534
Value w14813(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_89039 = c.fn->held_()[0]; const Value stands5_89042 = c.fn->held_()[1]; const Value B13_89053 = c.fn->held_()[2]; const Value t_89040 = c.fn->held_()[3];  Value q2_89054 = c[0]; Value i_89055 = c[1]; 
return ({ const Value t196905 = l_89039; ({ const Value t196906[] = {({ const Value t196907[] = {q2_89054, ({ const Value t196909 = ({ Value t196908 = get(self, NM(2629), SITE(129403)); element(t196908, get(B13_89053, NM(65), SITE(129404))); }); truthy(t196909) ? t196909 : Value(1.0); }), made(SHAPE(2063), {i_89055, Value(0.0), (equal(get(q2_89054, NM(87), SITE(129407)), TX(1036)) ? ({ const Value t196910[] = {Value(std::sin(num(({ double t196911 = (num(t_89040) * 0.2); add(Value(t196911), get(q2_89054, NM(50), SITE(129405))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_259, undefined, t196910, uint32_t(3)); }) : (equal(get(q2_89054, NM(87), SITE(129406)), TX(1454)) ? ({ const Value t196912[] = {Value(std::sin((num(t_89040) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t196912, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_89054, NM(87), SITE(129408)), TX(858)) ? 1.0 : 0.0)), (truthy(get(q2_89054, NM(3244), SITE(129409))) ? TX(87) : ({ 0.0; undefined; })), Value((equal(get(q2_89054, NM(87), SITE(129413)), TX(1036)) ? (truthy(double(i32(num(get(q2_89054, NM(50), SITE(129410)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t196914 = ({ Value t196913 = get(self, NM(2629), SITE(129411)); element(t196913, get(B13_89053, NM(65), SITE(129412))); }); truthy(t196914) ? t196914 : Value(1.0); })))))})}; call(stands5_89042, undefined, t196907, uint32_t(3)); })}; invoke(t196905, NM(2), SITE(129414), t196906, uint32_t(1)); }); });
}
// right_ 115915
Value w14876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89227 = c[0]; Value z_89228 = c[1]; 
Value H6_89229 = ({ const Value t197349 = get(self, NM(4), SITE(129789)); ({ const Value t197350[] = {X_89227}; invoke(t197349, NM(42), SITE(129790), t197350, uint32_t(1)); }); }); Value h4_89230 = ({ const Value t197351 = self; ({ const Value t197352[] = {X_89227, z_89228, Value(1.0), (less(z_89228, Value(53.0), 3) ? ({ const Value t197353 = self; ({ const Value t197354[] = {X_89227, z_89228}; invoke(t197353, NM(3255), SITE(129791), t197354, uint32_t(2)); }); }) : (less(z_89228, Value(45.0), 2) ? Value((num(H6_89229) - 0.06)) : ({ const Value t197355[] = {H6_89229, ({ const Value t197356 = self; ({ const Value t197357[] = {X_89227, Value(53.0)}; invoke(t197356, NM(3255), SITE(129792), t197357, uint32_t(2)); }); }), Value(((num(z_89228) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197355, uint32_t(3)); })))}; invoke(t197351, NM(1022), SITE(129793), t197352, uint32_t(4)); }); });
return (less(z_89228, Value(340.0), 0) ? ({ Value t197358 = get(self, NM(4), SITE(129794)); f4054(t197358, X_89227, Value((num(z_89228) - 35.6)), h4_89230, Value(1.0)); }) : h4_89230);
}
// even 115990
Value w14886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89294 = c[0]; Value side7_89295 = c[1]; Value o_89296 = c[2]; 
Value v_89297 = ({ const Value t197468 = self; ({ const Value t197469[] = {i_89294, side7_89295, o_89296}; invoke(t197468, NM(2147), SITE(129868), t197469, uint32_t(3)); }); });
if (equal(element(v_89297, 3.0), null)) {
{
Value a2_89298 = ({ Value t197474 = element(({ const Value t197470 = self; ({ const Value t197471[] = {Value((num(i_89294) - 1.0)), side7_89295, o_89296}; invoke(t197470, NM(2147), SITE(129869), t197471, uint32_t(3)); }); }), 0.0); add(t197474, element(({ const Value t197472 = self; ({ const Value t197473[] = {add(i_89294, Value(1.0)), side7_89295, o_89296}; invoke(t197472, NM(2147), SITE(129870), t197473, uint32_t(3)); }); }), 0.0)); }); Value b_89299 = ({ Value t197479 = element(({ const Value t197475 = self; ({ const Value t197476[] = {Value((num(i_89294) - 2.0)), side7_89295, o_89296}; invoke(t197475, NM(2147), SITE(129871), t197476, uint32_t(3)); }); }), 0.0); add(t197479, element(({ const Value t197477 = self; ({ const Value t197478[] = {add(i_89294, Value(2.0)), side7_89295, o_89296}; invoke(t197477, NM(2147), SITE(129872), t197478, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t197481 = (num(add(Value(({ double t197480 = (3.0 * num(element(v_89297, 0.0))); (t197480 + (2.0 * num(a2_89298))); })), b_89299)) / 9.0); put(v_89297, Value(3.0), Value(t197481)); t197481; });
}
}
return element(v_89297, 3.0);
}
// m3 116917
Value f15040(Value q2_90141, Value e_90139) { Globals& G = *now_; 
return add(add(Value((((-({ double t199297 = ({ double t199296 = G.LANE_264; (t199296 * num(get(get(q2_90141, NM(730), SITE(131422)), NM(153), SITE(131423)))); }); (t199297 + (num(get(get(q2_90141, NM(730), SITE(131424)), NM(1348), SITE(131425))) / 2.0)); })) + 1.85) - 0.0)), e_90139), Value(0.0));
}
// W9 116930
Value f15041(double a2_90158, double b2_90159, double y02_90160, double y12_90161, Value c3_90162, Value col_90151, Value L3_90113, Value R02_90125, Value p_90148) { if (missing(c3_90162)) c3_90162 = col_90151; 
return ({ const Value t199298 = L3_90113; ({ const Value t199299[] = {({ const Value t199300[] = {p_90148, Value(a2_90158), Value(y02_90160)}; call(R02_90125, undefined, t199300, uint32_t(3)); }), ({ const Value t199301[] = {p_90148, Value(b2_90159), Value(y02_90160)}; call(R02_90125, undefined, t199301, uint32_t(3)); }), ({ const Value t199302[] = {p_90148, Value(b2_90159), Value(y12_90161)}; call(R02_90125, undefined, t199302, uint32_t(3)); }), ({ const Value t199303[] = {p_90148, Value(a2_90158), Value(y12_90161)}; call(R02_90125, undefined, t199303, uint32_t(3)); }), c3_90162, Value(3.0)}; invoke(t199298, NM(1665), SITE(131426), t199299, uint32_t(6)); }); });
}
// function 117013
Value w15055(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90230 = c.fn->held_()[0];  Value i_90235 = c[0]; 
return Value(((equal(get(i_90235, NM(57), SITE(131480)), TX(41)) || (equal(get(i_90235, NM(57), SITE(131481)), TX(42)) && ({ Value t199360 = get(i_90235, NM(144), SITE(131482)); !equal(t199360, ({ 0.0; undefined; })); }))) && ({ double t199361 = std::fabs((num(s2_90230) - num(get(i_90235, NM(78), SITE(131483))))); less(Value(t199361), add(get(G.STOP_832, NM(139), SITE(131484)), Value(40.0)), 0); })));
}
// up6 117043
Value f15068(Value X_90284, Box* gb_90273, Value g_90271, Box* ga_90272) { 
return (((({ Value t199491 = gb_90273->v; less(t199491, get(g_90271, NM(135), SITE(131586)), 1); }) && less(X_90284, Value((num(get(g_90271, NM(135), SITE(131587))) - 12.0)), 1)) || (({ Value t199492 = ga_90272->v; less(t199492, get(g_90271, NM(134), SITE(131588)), 0); }) && less(X_90284, add(get(g_90271, NM(134), SITE(131589)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t199489 = g_90271; ({ const Value t199490[] = {X_90284}; invoke(t199489, NM(668), SITE(131585), t199490, uint32_t(1)); }); }));
}
// pt 117730
Value w15158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_90914 = c.fn->held_()[0];  Value X_90936 = c[0]; Value o_90937 = c[1]; Value h4_90938 = c[2]; 
Value p_90939 = ({ const Value t200804 = self; ({ const Value t200805[] = {X_90936, out10_90914}; invoke(t200804, NM(200), SITE(133099), t200805, uint32_t(2)); }); }); Value l_90940 = ({ const Value t200806[] = {p_90939, o_90937}; call(G.bow2_3494, undefined, t200806, uint32_t(2)); });
return listed({({ Value t200807 = get(p_90939, NM(7), SITE(133100)); add(t200807, Value((num(get(p_90939, NM(167), SITE(133101))) * num(l_90940)))); }), Value((num(h4_90938) - num(get(out10_90914, NM(8), SITE(133102))))), ({ Value t200808 = get(p_90939, NM(146), SITE(133103)); add(t200808, Value((num(get(p_90939, NM(153), SITE(133104))) * num(l_90940)))); })});
}
// function 117766
Value w15165(const Call& c) { (void)c;   const Value r0_90975 = c.fn->held_()[0];   
return r0_90975;
}
// need3 119756
double f15274(double q2_91552, Value b2_91553, Value h4_91545, Value y02_91547) { 
double a3_91554 = (-9.0);
{ double i_91555 = 3.0;
for (; ({ double t202214 = i_91555; less(Value(t202214), lengthOf(get(h4_91545, NM(436), SITE(134423)), SITE(134424)), 0); }); (i_91555 = (i_91555 + 1.0))) {
(void)(a3_91554 = ({ double t202217 = a3_91554; Jmax(t202217, (num(({ double t202216 = (q2_91552 * num(add(Value((i_91555 * 0.05)), b2_91553))); add(Value(t202216), ({ Value t202215 = get(h4_91545, NM(436), SITE(134425)); element(t202215, i_91555); })); })) - num(y02_91547))); }));
} }
return a3_91554;
}
// put4 120006
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value o_91690 = c[0]; 
return ({ const Value t202411 = global(NM(51), SITE(134479)); ({ const Value t202412[] = {G.KINDS8_4070, o_91690}; invoke(t202411, NM(459), SITE(134480), t202412, uint32_t(2)); }); });
}
// vanback 122984
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92211 = c[0]; 
(void)({ const Value t205429 = P16_92211; ({ const Value t205430[] = {({ const Value t205431[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4044, undefined, t205431, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t205429, NM(208), SITE(135365), t205430, uint32_t(3)); }); });
(void)({ const Value t205432 = P16_92211; ({ const Value t205433[] = {({ const Value t205434[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx2_4044, undefined, t205434, uint32_t(4)); }), TX(2649), Value(0.6)}; invoke(t205432, NM(208), SITE(135366), t205433, uint32_t(3)); }); });
(void)({ const Value t205435[] = {P16_92211, ({ const Value t205436[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_4046, undefined, t205436, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_4087, undefined, t205435, uint32_t(5)); });
(void)({ const Value t205437[] = {P16_92211, ({ const Value t205438[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_4046, undefined, t205438, uint32_t(5)); }), Value(function(w15529, "", 0, {P16_92211}, 2))}; call(G.inside9_4051, undefined, t205437, uint32_t(3)); });
(void)({ const Value t205439 = P16_92211; ({ const Value t205440[] = {({ const Value t205441[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx2_4044, undefined, t205441, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.5)}; invoke(t205439, NM(210), SITE(135367), t205440, uint32_t(4)); }); });
Value d_92212 = ({ const Value t205442[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_4046, undefined, t205442, uint32_t(5)); });
(void)({ const Value t205443 = P16_92211; ({ const Value t205444[] = {d_92212, TX(373), Value(0.5)}; invoke(t205443, NM(208), SITE(135368), t205444, uint32_t(3)); }); });
(void)({ const Value t205445 = P16_92211; ({ const Value t205446[] = {d_92212, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t205445, NM(271), SITE(135369), t205446, uint32_t(4)); }); });
(void)({ const Value t205447 = P16_92211; ({ const Value t205448[] = {d_92212, Value(0.5), TX(2593), Value(0.6)}; invoke(t205447, NM(210), SITE(135370), t205448, uint32_t(4)); }); });
(void)({ const Value t205449[] = {P16_92211, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(9165), Value(false), Value(2.4)}; call(G.lam_7275, undefined, t205449, uint32_t(5)); });
(void)({ const Value t205450 = P16_92211; ({ const Value t205451[] = {({ const Value t205452[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_4043, undefined, t205452, uint32_t(3)); }), TX(46)}; invoke(t205450, NM(135), SITE(135371), t205451, uint32_t(2)); }); });
(void)({ const Value t205453[] = {P16_92211, Value(67.0)}; call(G.plate5_7279, undefined, t205453, uint32_t(2)); });
(void)({ const Value t205454 = P16_92211; ({ const Value t205455[] = {TX(379), ({ const Value t205456[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx2_4044, undefined, t205456, uint32_t(5)); })}; invoke(t205454, NM(292), SITE(135372), t205455, uint32_t(2)); }); });
(void)({ const Value t205457[] = {P16_92211, Value(98.0), Value(238.0)}; call(G.tops_4123, undefined, t205457, uint32_t(3)); });
(void)({ const Value t205458 = P16_92211; ({ const Value t205459[] = {TX(9226), Value(3.0), TX(281), Value(1.0)}; invoke(t205458, NM(574), SITE(135373), t205459, uint32_t(4)); }); });
(void)({ const Value t205460 = P16_92211; ({ const Value t205461[] = {TX(9227), Value(0.7), TX(260), Value(0.5)}; invoke(t205460, NM(574), SITE(135374), t205461, uint32_t(4)); }); });
return undefined;
}
// function 123037
Value w15534(const Call& c) { (void)c;   const Value dx_92223 = c.fn->held_()[0]; const Value y_92224 = c.fn->held_()[1];  Value p_92230 = c[0]; 
return glue({add(element(p_92230, 0.0), dx_92223), TX(1), add(element(p_92230, 1.0), y_92224)});
}
// nose 124093
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92430 = c[0]; 
(void)f4960(P16_92430);
(void)({ const Value t206893[] = {P16_92430, TX(230), ({ const Value t206894[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4044, undefined, t206894, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206893, uint32_t(3)); });
(void)({ const Value t206895[] = {P16_92430, TX(1954), ({ const Value t206896[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4044, undefined, t206896, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206895, uint32_t(3)); });
return undefined;
}
// beacon2 124237
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92454 = c[0]; Value x_92455 = c[1]; Value y_92456 = c[2]; 
(void)({ const Value t207014 = P16_92454; ({ const Value t207015[] = {({ const Value t207016[] = {Value((num(x_92455) - 6.0)), y_92456, add(x_92455, Value(6.0)), add(y_92456, Value(4.0)), Value(1.0)}; call(G.bx2_4044, undefined, t207016, uint32_t(5)); }), TX(2598)}; invoke(t207014, NM(208), SITE(135943), t207015, uint32_t(2)); }); });
Value d_92457 = ({ const Value t207017[] = {Value((num(x_92455) - 5.0)), add(y_92456, Value(3.0)), add(x_92455, Value(5.0)), add(y_92456, Value(14.0)), Value(4.0)}; call(G.bx2_4044, undefined, t207017, uint32_t(5)); });
(void)({ const Value t207018 = P16_92454; ({ const Value t207019[] = {d_92457, TX(382)}; invoke(t207018, NM(208), SITE(135944), t207019, uint32_t(2)); }); });
(void)({ const Value t207020 = P16_92454; ({ const Value t207021[] = {d_92457, add(y_92456, Value(3.0)), add(y_92456, Value(14.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t207020, NM(271), SITE(135945), t207021, uint32_t(4)); }); });
return undefined;
}
// first 124331
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92480 = c[0]; Value back5_92481 = c[1]; 
(void)({ const Value t207107[] = {P16_92480, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire3_4161, undefined, t207107, uint32_t(4)); });
(void)({ const Value t207108 = P16_92480; ({ const Value t207109[] = {TX(9335), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t207108, NM(135), SITE(135972), t207109, uint32_t(2)); }); });
(void)({ const Value t207110 = P16_92480; ({ const Value t207111[] = {TX(9336), Value(4.0), TX(2636), Value(1.0)}; invoke(t207110, NM(574), SITE(135973), t207111, uint32_t(4)); }); });
(void)({ const Value t207112 = P16_92480; ({ const Value t207113[] = {TX(9337), Value(2.6), TX(2636), Value(1.0)}; invoke(t207112, NM(210), SITE(135974), t207113, uint32_t(4)); }); });
Value e_92482 = ({ const Value t207114[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov2_4045, undefined, t207114, uint32_t(4)); });
(void)f15620(P16_92480, e_92482, back5_92481);
(void)({ const Value t207115 = P16_92480; ({ const Value t207116[] = {TX(9338), Value(1.6), TX(2636), Value(1.0)}; invoke(t207115, NM(210), SITE(135975), t207116, uint32_t(4)); }); });
(void)({ const Value t207117 = P16_92480; ({ const Value t207118[] = {({ const Value t207119[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx2_4044, undefined, t207119, uint32_t(5)); }), TX(281)}; invoke(t207117, NM(208), SITE(135976), t207118, uint32_t(2)); }); });
if (!truthy(back5_92481)) {
{
for (Walk t207120(listed({Value((-34.0)), Value(34.0)})); t207120.next();) { Value x_92486 = t207120.now();
(void)f4958(P16_92480, x_92486, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t207121 = P16_92480; ({ const Value t207122[] = {({ const Value t207123[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx2_4044, undefined, t207123, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t207121, NM(135), SITE(135977), t207122, uint32_t(2)); }); });
(void)({ const Value t207124 = P16_92480; ({ const Value t207125[] = {({ const Value t207126[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx2_4044, undefined, t207126, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t207124, NM(135), SITE(135978), t207125, uint32_t(2)); }); });
(void)({ const Value t207127 = P16_92480; ({ const Value t207128[] = {({ const Value t207129[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx2_4044, undefined, t207129, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t207127, NM(208), SITE(135979), t207128, uint32_t(2)); }); });
(void)({ const Value t207130 = P16_92480; ({ const Value t207131[] = {({ const Value t207132[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx2_4044, undefined, t207132, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t207130, NM(208), SITE(135980), t207131, uint32_t(2)); }); });
}
}
return undefined;
}
// first 124517
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92513 = c[0]; Value back5_92514 = c[1]; 
for (Walk t207315(listed({Value(118.0)})); t207315.next();) { Value x_92516 = t207315.now();
{
Value d_92517 = ({ const Value t207316[] = {Value((num(x_92516) - 33.0)), Value(0.0), add(x_92516, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx2_4044, undefined, t207316, uint32_t(5)); });
(void)({ const Value t207317 = P16_92513; ({ const Value t207318[] = {d_92517, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t207317, NM(135), SITE(136031), t207318, uint32_t(2)); }); });
{ double y_92518 = 5.0;
for (; (y_92518 < 118.0); (void)(y_92518 = (y_92518 + 12.0))) {
{
(void)({ const Value t207320 = P16_92513; ({ const Value t207321[] = {({ const Value t207322[] = {Value((num(x_92516) - 31.0)), Value(y_92518), add(x_92516, Value(31.0)), Value((y_92518 + 7.0)), Value(1.6)}; call(G.bx2_4044, undefined, t207322, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t207320, NM(135), SITE(136032), t207321, uint32_t(2)); }); });
(void)({ const Value t207323 = P16_92513; ({ const Value t207324[] = {glue({TX(278), Value((num(x_92516) - 31.0)), TX(1), Value((y_92518 + 7.0)), TX(259), add(x_92516, Value(31.0)), TX(1), Value((y_92518 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t207323, NM(574), SITE(136033), t207324, uint32_t(4)); }); });
(void)({ const Value t207325 = P16_92513; ({ const Value t207326[] = {({ const Value t207327[] = {Value((num(x_92516) - 5.0)), Value((y_92518 + 1.0)), add(x_92516, Value(5.0)), Value((y_92518 + 6.0)), Value(1.0)}; call(G.bx2_4044, undefined, t207327, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207325, NM(135), SITE(136034), t207326, uint32_t(2)); }); });
}
} }
(void)({ const Value t207328 = P16_92513; ({ const Value t207329[] = {d_92517, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.2)})})}; invoke(t207328, NM(1871), SITE(136035), t207329, uint32_t(4)); }); });
(void)({ const Value t207330 = P16_92513; ({ const Value t207331[] = {({ const Value t207332[] = {Value((num(x_92516) - 34.0)), Value(116.0), add(x_92516, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4044, undefined, t207332, uint32_t(5)); }), TX(404)}; invoke(t207330, NM(135), SITE(136036), t207331, uint32_t(2)); }); });
(void)({ const Value t207333 = P16_92513; ({ const Value t207334[] = {({ const Value t207335[] = {Value((num(x_92516) - 34.0)), Value(116.0), add(x_92516, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4044, undefined, t207335, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t207333, NM(1871), SITE(136037), t207334, uint32_t(4)); }); });
}
}
Value c2_92515 = ({ const Value t207336[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_4043, undefined, t207336, uint32_t(6)); });
if (truthy(back5_92514)) {
{
(void)({ const Value t207337 = P16_92513; ({ const Value t207338[] = {c2_92515, TX(373)}; invoke(t207337, NM(208), SITE(136038), t207338, uint32_t(2)); }); });
(void)({ const Value t207339 = P16_92513; ({ const Value t207340[] = {c2_92515, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t207339, NM(271), SITE(136039), t207340, uint32_t(4)); }); });
(void)({ const Value t207341[] = {P16_92513, ({ const Value t207342[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx2_4044, undefined, t207342, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_4087, undefined, t207341, uint32_t(5)); });
(void)({ const Value t207343 = P16_92513; ({ const Value t207344[] = {({ const Value t207345[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx2_4044, undefined, t207345, uint32_t(5)); }), TX(2620)}; invoke(t207343, NM(135), SITE(136040), t207344, uint32_t(2)); }); });
Value k_92519 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t207346(k_92519); t207346.next();) { const Value t207347 = listOf(t207346.now()); Value x_92520 = element(t207347, 0.0); Value y_92521 = element(t207347, 1.0); Value w_92522 = element(t207347, 2.0); Value h4_92523 = element(t207347, 3.0); Value col_92524 = element(t207347, 4.0);
{
Value d_92525 = ({ const Value t207348[] = {x_92520, y_92521, add(x_92520, w_92522), add(y_92521, h4_92523), Value(3.0)}; call(G.bx2_4044, undefined, t207348, uint32_t(5)); });
(void)({ const Value t207349 = P16_92513; ({ const Value t207350[] = {d_92525, col_92524}; invoke(t207349, NM(208), SITE(136041), t207350, uint32_t(2)); }); });
(void)({ const Value t207351 = P16_92513; ({ const Value t207352[] = {d_92525, y_92521, add(y_92521, h4_92523), listed({listed({Value(0.0), TX(260), Value(0.42)}), listed({Value(0.6), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t207351, NM(271), SITE(136042), t207352, uint32_t(4)); }); });
(void)({ const Value t207353 = P16_92513; ({ const Value t207354[] = {d_92525, Value(0.9), TX(260), Value(0.7)}; invoke(t207353, NM(210), SITE(136043), t207354, uint32_t(4)); }); });
(void)({ const Value t207355 = P16_92513; ({ const Value t207356[] = {({ const Value t207357[] = {add(x_92520, Value(6.0)), add(y_92521, Value(6.0)), Value((num(add(x_92520, w_92522)) - 6.0)), Value((num(add(y_92521, h4_92523)) - 6.0)), Value(2.0)}; call(G.bx2_4044, undefined, t207357, uint32_t(5)); }), Value(0.8), TX(260), Value(0.35)}; invoke(t207355, NM(210), SITE(136044), t207356, uint32_t(4)); }); });
(void)({ const Value t207358 = P16_92513; ({ const Value t207359[] = {({ const Value t207360[] = {Value((num(add(x_92520, Value((num(w_92522) / 2.0)))) - 8.0)), Value((num(add(y_92521, h4_92523)) - 16.0)), add(add(x_92520, Value((num(w_92522) / 2.0))), Value(8.0)), Value((num(add(y_92521, h4_92523)) - 11.0)), Value(1.0)}; call(G.bx2_4044, undefined, t207360, uint32_t(5)); }), TX(260), Value(0.6)}; invoke(t207358, NM(208), SITE(136045), t207359, uint32_t(3)); }); });
}
}
(void)({ const Value t207361 = P16_92513; ({ const Value t207362[] = {TX(9349), Value(3.4), TX(2636), Value(1.0)}; invoke(t207361, NM(574), SITE(136046), t207362, uint32_t(4)); }); });
(void)({ const Value t207363 = P16_92513; ({ const Value t207364[] = {TX(9350), Value(3.0), TX(2636), Value(1.0)}; invoke(t207363, NM(210), SITE(136047), t207364, uint32_t(4)); }); });
(void)({ const Value t207365 = P16_92513; ({ const Value t207366[] = {TX(9351), Value(2.0), TX(2636), Value(1.0)}; invoke(t207365, NM(210), SITE(136048), t207366, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t207367 = P16_92513; ({ const Value t207368[] = {c2_92515, TX(404)}; invoke(t207367, NM(208), SITE(136049), t207368, uint32_t(2)); }); });
(void)({ const Value t207369 = P16_92513; ({ const Value t207370[] = {c2_92515, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_4052, Value(0.35)}), listed({Value(0.4), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t207369, NM(271), SITE(136050), t207370, uint32_t(4)); }); });
(void)({ const Value t207371 = P16_92513; ({ const Value t207372[] = {c2_92515, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_4052, Value(0.34)}), listed({Value(0.1), G.SH_4052, Value(0.0)}), listed({Value(0.9), G.SH_4052, Value(0.0)}), listed({Value(1.0), G.SH_4052, Value(0.34)})})}; invoke(t207371, NM(1870), SITE(136051), t207372, uint32_t(4)); }); });
(void)({ const Value t207373 = P16_92513; ({ const Value t207374[] = {c2_92515, Value(0.7), TX(2593), Value(0.7)}; invoke(t207373, NM(210), SITE(136052), t207374, uint32_t(4)); }); });
(void)({ Value t207375 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4931(P16_92513, t207375, made(SHAPE(702), {Value(1.0), Value(3.4)})); });
(void)({ const Value t207376 = P16_92513; ({ const Value t207377[] = {TX(9352), Value(2.6), TX(404), Value(1.0)}; invoke(t207376, NM(210), SITE(136053), t207377, uint32_t(4)); }); });
for (Walk t207378(listed({Value(34.0), Value(70.0)})); t207378.next();) { Value x_92526 = t207378.now();
{
(void)({ const Value t207379 = P16_92513; ({ const Value t207380[] = {({ const Value t207381[] = {Value((num(x_92526) - 9.0)), Value(322.0), add(x_92526, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx2_4044, undefined, t207381, uint32_t(5)); }), TX(260)}; invoke(t207379, NM(135), SITE(136054), t207380, uint32_t(2)); }); });
(void)({ const Value t207382 = P16_92513; ({ const Value t207383[] = {({ const Value t207384[] = {Value((num(x_92526) - 7.0)), Value(323.6), add(x_92526, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx2_4044, undefined, t207384, uint32_t(5)); }), TX(1698)}; invoke(t207382, NM(135), SITE(136055), t207383, uint32_t(2)); }); });
}
}
(void)({ const Value t207385 = P16_92513; ({ const Value t207386[] = {({ const Value t207387[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx2_4044, undefined, t207387, uint32_t(5)); }), TX(2649)}; invoke(t207385, NM(208), SITE(136056), t207386, uint32_t(2)); }); });
}
}
(void)({ const Value t207388[] = {P16_92513, Value(40.0), Value(341.0)}; call(G.beacon2_4167, undefined, t207388, uint32_t(3)); });
return undefined;
}
// draw 127728
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93415 = c[0]; 
for (Walk t213629(listed({Value((-1.0)), Value(1.0)})); t213629.next();) { Value k_93417 = t213629.now();
(void)({ const Value t213630[] = {P16_93415, listed({listed({Value((num(k_93417) * 5.0)), Value(2.4)}), listed({Value((num(k_93417) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4212, undefined, t213630, uint32_t(5)); });
}
(void)({ const Value t213631[] = {P16_93415, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4212, undefined, t213631, uint32_t(5)); });
(void)({ const Value t213632[] = {P16_93415, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4211, undefined, t213632, uint32_t(4)); });
Value h4_93416 = ({ const Value t213633[] = {TX(10527)}; call(G.half2_4200, undefined, t213633, uint32_t(1)); });
(void)({ const Value t213634 = P16_93415; ({ const Value t213635[] = {h4_93416, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t213634, NM(271), SITE(138191), t213635, uint32_t(4)); }); });
(void)({ const Value t213636 = P16_93415; ({ const Value t213637[] = {h4_93416, Value(0.4), TX(260), Value(0.8)}; invoke(t213636, NM(210), SITE(138192), t213637, uint32_t(4)); }); });
(void)({ const Value t213638 = P16_93415; ({ const Value t213639[] = {({ const Value t213640[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov3_4204, undefined, t213640, uint32_t(3)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t213638, NM(210), SITE(138193), t213639, uint32_t(4)); }); });
return undefined;
}
// draw 129859
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93835 = c[0]; 
Value o_93836 = ({ const Value t217623[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t217623, uint32_t(3)); });
(void)({ const Value t217624 = P16_93835; ({ const Value t217625[] = {o_93836, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t217624, NM(210), SITE(139572), t217625, uint32_t(4)); }); });
(void)({ const Value t217626 = P16_93835; ({ const Value t217627[] = {({ const Value t217628[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4253, undefined, t217628, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t217626, NM(210), SITE(139573), t217627, uint32_t(4)); }); });
Value H6_93837 = TX(11313);
(void)({ const Value t217629 = P16_93835; ({ const Value t217630[] = {H6_93837, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t217629, NM(208), SITE(139574), t217630, uint32_t(2)); }); });
(void)({ const Value t217631 = P16_93835; ({ const Value t217632[] = {H6_93837, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t217631, NM(271), SITE(139575), t217632, uint32_t(4)); }); });
(void)({ const Value t217633 = P16_93835; ({ const Value t217634[] = {H6_93837, Value(0.4), TX(260), Value(0.7)}; invoke(t217633, NM(210), SITE(139576), t217634, uint32_t(4)); }); });
(void)({ const Value t217635 = P16_93835; ({ const Value t217636[] = {TX(11314), Value(0.4), TX(260), Value(0.6)}; invoke(t217635, NM(210), SITE(139577), t217636, uint32_t(4)); }); });
(void)({ const Value t217637 = P16_93835; ({ const Value t217638[] = {({ const Value t217639[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4253, undefined, t217639, uint32_t(3)); }), TX(2636), Value(0.8)}; invoke(t217637, NM(208), SITE(139578), t217638, uint32_t(3)); }); });
(void)({ const Value t217640 = P16_93835; ({ const Value t217641[] = {({ const Value t217642[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4253, undefined, t217642, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t217640, NM(208), SITE(139579), t217641, uint32_t(2)); }); });
return undefined;
}
// bonnet 130162
Value w15890(const Call& c) { (void)c;     Value P16_93890 = c[0]; 
Value N8_93891 = TX(11433);
(void)({ const Value t218157 = P16_93890; ({ const Value t218158[] = {N8_93891, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t218157, NM(271), SITE(139783), t218158, uint32_t(4)); }); });
(void)({ const Value t218159 = P16_93890; ({ const Value t218160[] = {TX(11434), Value(0.4), TX(2593), Value(0.6)}; invoke(t218159, NM(210), SITE(139784), t218160, uint32_t(4)); }); });
(void)({ const Value t218161 = P16_93890; ({ const Value t218162[] = {TX(11435), Value(0.6), TX(373), Value(0.45)}; invoke(t218161, NM(210), SITE(139785), t218162, uint32_t(4)); }); });
(void)({ const Value t218163 = P16_93890; ({ const Value t218164[] = {TX(11436), Value(0.4), TX(2593), Value(0.55)}; invoke(t218163, NM(210), SITE(139786), t218164, uint32_t(4)); }); });
(void)({ const Value t218165 = P16_93890; ({ const Value t218166[] = {TX(11437), Value(0.8), TX(2636), Value(0.9)}; invoke(t218165, NM(210), SITE(139787), t218166, uint32_t(4)); }); });
(void)({ const Value t218167 = P16_93890; ({ const Value t218168[] = {TX(11438), Value(0.8), TX(2636), Value(0.9)}; invoke(t218167, NM(210), SITE(139788), t218168, uint32_t(4)); }); });
return undefined;
}
// function 134707
Value w16078(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95089 = c.fn->held_()[0];   
(void)({ const Value t226118[] = {P16_95089, G.T55f_4347, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4207, undefined, t226118, uint32_t(6)); });
(void)({ const Value t226119[] = {P16_95089, ({ const Value t226120[] = {TX(13019)}; call(G.half2_4200, undefined, t226120, uint32_t(1)); }), ({ const Value t226121[] = {TX(13020)}; call(G.half2_4200, undefined, t226121, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4209, undefined, t226119, uint32_t(5)); });
(void)({ const Value t226122 = P16_95089; ({ const Value t226123[] = {({ const Value t226124[] = {TX(13021)}; call(G.run4_4203, undefined, t226124, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t226122, NM(210), SITE(142871), t226123, uint32_t(4)); }); });
(void)({ const Value t226125 = P16_95089; ({ const Value t226126[] = {({ const Value t226127[] = {TX(13022)}; call(G.run4_4203, undefined, t226127, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t226125, NM(210), SITE(142872), t226126, uint32_t(4)); }); });
(void)({ const Value t226128 = P16_95089; ({ const Value t226129[] = {({ const Value t226130[] = {TX(13023)}; call(G.half2_4200, undefined, t226130, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(0.5), TX(307), Value(0.24)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t226128, NM(271), SITE(142873), t226129, uint32_t(4)); }); });
(void)({ const Value t226131 = P16_95089; ({ const Value t226132[] = {({ const Value t226133[] = {TX(13024)}; call(G.run4_4203, undefined, t226133, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.75)}; invoke(t226131, NM(574), SITE(142874), t226132, uint32_t(4)); }); });
(void)({ const Value t226134 = P16_95089; ({ const Value t226135[] = {({ const Value t226136[] = {TX(13025)}; call(G.shut_4202, undefined, t226136, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.36)})})}; invoke(t226134, NM(1871), SITE(142875), t226135, uint32_t(4)); }); });
(void)({ const Value t226137 = P16_95089; ({ const Value t226138[] = {({ const Value t226139[] = {TX(13026)}; call(G.run4_4203, undefined, t226139, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.75)}; invoke(t226137, NM(574), SITE(142876), t226138, uint32_t(4)); }); });
(void)({ const Value t226140 = P16_95089; ({ const Value t226141[] = {({ const Value t226142[] = {TX(13027)}; call(G.half2_4200, undefined, t226142, uint32_t(1)); }), TX(2593), Value(0.55)}; invoke(t226140, NM(208), SITE(142877), t226141, uint32_t(3)); }); });
return undefined;
}
// warbird 136895
Value w16255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96024 = c[0]; const Value t230037 = c[1]; needObject(t230037); Value top3_96025 = get(t230037, NM(13), SITE(144124)); Value tail3_96026 = c[2]; 
Value z0_96027 = ({ const Value t230038[] = {Value(2.32), tail3_96026}; call(G.at10_4400, undefined, t230038, uint32_t(2)); }); Value z1_96028 = ({ const Value t230039[] = {Value(3.86), tail3_96026}; call(G.at10_4400, undefined, t230039, uint32_t(2)); }); double n3_96029 = 8.0; Value edge5_96030 = ({ const Value t230040 = global(NM(181), SITE(144125)); ({ const Value t230041[] = {made(SHAPE(12), {Value((n3_96029 + 1.0))}), Value(function(w16256, "", 2, {z0_96027, z1_96028, Value(n3_96029)}, 2))}; invoke(t230040, NM(139), SITE(144126), t230041, uint32_t(2)); }); });
(void)({ const Value t230042 = s2_96024; ({ const Value t230043[] = {({ const Value t230044 = edge5_96030; ({ const Value t230045[] = {Value(function(w16257, "", 1, {top3_96025}, 2))}; invoke(t230044, NM(16), SITE(144127), t230045, uint32_t(1)); }); }), TX(373)}; invoke(t230042, NM(3347), SITE(144128), t230043, uint32_t(2)); }); });
for (Walk t230046(listed({Value((-1.0)), Value(1.0)})); t230046.next();) { Value d_96034 = t230046.now();
{
double C6_96035 = std::cos((M_PI / 6.0)); double S37_96036 = std::sin((M_PI / 6.0));
Value a2_96039 = ({ const Value t230047[] = {Value(2.38), tail3_96026}; call(G.at10_4400, undefined, t230047, uint32_t(2)); }); Value b_96040 = ({ const Value t230048[] = {Value(3.81), tail3_96026}; call(G.at10_4400, undefined, t230048, uint32_t(2)); });
(void)({ const Value t230049 = s2_96024; ({ const Value t230050[] = {listed({f16259(a2_96039, 0.86, d_96034, C6_96035, S37_96036), f16259(add(a2_96039, Value(5.0)), 1.0, d_96034, C6_96035, S37_96036), f16259(Value((num(b_96040) - 5.0)), 1.0, d_96034, C6_96035, S37_96036), f16259(b_96040, 0.86, d_96034, C6_96035, S37_96036)}), TX(13525)}; invoke(t230049, NM(3347), SITE(144129), t230050, uint32_t(2)); }); });
{ double i_96048 = 0.0;
for (; (i_96048 < 9.0); (i_96048 = (i_96048 + 1.0))) {
for (Walk t230052(listed({Value((-1.0)), Value(1.0)})); t230052.next();) { Value e_96049 = t230052.now();
{
Value p_96050 = ({ double t230054 = (num(e_96049) * 10.4); f16258(t230054, Value(1.2), ({ Value t230053 = add(a2_96039, Value(6.0)); add(t230053, Value((i_96048 * 16.3))); }), d_96034, C6_96035, S37_96036); }); Value q2_96051 = ({ double t230056 = (num(e_96049) * 12.0); f16258(t230056, Value(1.2), ({ Value t230055 = add(a2_96039, Value(6.0)); add(t230055, Value((i_96048 * 16.3))); }), d_96034, C6_96035, S37_96036); });
(void)({ const Value t230057 = s2_96024; ({ const Value t230058[] = {listed({p_96050, q2_96051}), Value(1.0), TX(2636), made(SHAPE(1003), {Value(6.0)})}; invoke(t230057, NM(873), SITE(144130), t230058, uint32_t(4)); }); });
}
}
} }
{ double i_96052 = 0.0;
for (; (i_96052 < 6.0); (i_96052 = (i_96052 + 1.0))) {
{
Value z_96053 = ({ const Value t230060[] = {Value((2.52 + (i_96052 * 0.228))), tail3_96026}; call(G.at10_4400, undefined, t230060, uint32_t(2)); });
(void)({ const Value t230061 = s2_96024; ({ const Value t230062[] = {listed({listed({Value((num(d_96034) * 33.0)), Value(88.0), add(z_96053, Value(6.0))}), listed({Value((num(d_96034) * 41.0)), Value(92.5), add(z_96053, Value(4.0))}), listed({Value((num(d_96034) * 46.0)), Value(98.0), Value((num(z_96053) - 1.5))}), listed({Value((num(d_96034) * 48.5)), Value(102.0), Value((num(z_96053) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2844), made(SHAPE(2179), {TX(373)})}; invoke(t230061, NM(873), SITE(144131), t230062, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t230063 = s2_96024; ({ const Value t230064[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t230065[] = {Value(2.42), tail3_96026}; call(G.at10_4400, undefined, t230065, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t230066[] = {Value(3.76), tail3_96026}; call(G.at10_4400, undefined, t230066, uint32_t(2)); })})}), Value(6.5), TX(201), made(SHAPE(1003), {Value(10.0)})}; invoke(t230063, NM(873), SITE(144132), t230064, uint32_t(4)); }); });
{ double i_96054 = 0.0;
for (; (i_96054 < 3.0); (i_96054 = (i_96054 + 1.0))) {
(void)({ const Value t230068 = s2_96024; ({ const Value t230069[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t230070[] = {Value((2.65 + (i_96054 * 0.456))), tail3_96026}; call(G.at10_4400, undefined, t230070, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t230071[] = {Value((2.65 + (i_96054 * 0.456))), tail3_96026}; call(G.at10_4400, undefined, t230071, uint32_t(2)); })})}), Value(4.0), TX(201), made(SHAPE(1003), {Value(8.0)})}; invoke(t230068, NM(873), SITE(144133), t230069, uint32_t(4)); }); });
} }
return undefined;
}
// zz 136947
double f16266(Value u_96093) { 
return ((-20.0) - (num(u_96093) * 100.0));
}
// outOf 136972
Value w16272(const Call& c) { Globals& G = *now_; (void)c;     Value place9_96125 = c[0]; Value tail3_96126 = c[1]; 
return (truthy(element(G.OUT2_1870, place9_96125)) ? Value(function(w16273, "", 1, {place9_96125, tail3_96126}, 2)) : null);
}
// function 137741
Value w16360(const Call& c) { (void)c;     Value a2_96378 = c[0]; Value b_96379 = c[1]; 
return Value(({ Value t231023 = get(b_96379, NM(368), SITE(145071)); (num(t231023) - num(get(a2_96378, NM(368), SITE(145072)))); }));
}
// beam 139535
Value w16486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_97249 = c[0]; Value A3_97250 = c[1]; Value K_97251 = c[2]; Value L3_97252 = c[3]; 
return (truthy(({ const Value t233236 = ({ const Value t233235[] = {o_97249}; call(G.unlit_4525, undefined, t233235, uint32_t(1)); }); truthy(t233236) ? t233236 : Value((less(get(o_97249, NM(160), SITE(146944)), Value(2.0), 1) && !truthy(get(o_97249, NM(1073), SITE(146945))))); })) ? Value(0.0) : ({ const Value t233233[] = {L3_97252, ({ const Value t233234[] = {get(get(A3_97250, NM(4), SITE(146940)), NM(144), SITE(146941)), Value(991.0), Value(double(i32(num(get(o_97249, NM(50), SITE(146942)))) | i32(0.0)))}; call(G.hash_260, undefined, t233234, uint32_t(3)); }), get(K_97251, NM(1246), SITE(146943))}; call(G.driver2_1955, undefined, t233233, uint32_t(3)); }));
}
// function 139641
Value w16499(const Call& c) { (void)c;   const double day17_97349 = num(c.fn->held_()[0]);  Value v_97357 = c[0]; 
return Value((num(v_97357) * (0.62 + (0.38 * day17_97349))));
}
// shine 140281
Value w16553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97600 = c[0]; Value r_97601 = c[1]; Value c2_97602 = c[2]; Value a2_97603 = c[3]; 
Value e_97604 = get(self, NM(957), SITE(147563)); double x_97605 = ({ Value t233965 = element(p_97600, 0.0); (num(t233965) - num(element(e_97604, 0.0))); }); double y_97606 = ({ Value t233966 = element(p_97600, 1.0); (num(t233966) - num(element(e_97604, 1.0))); }); double z_97607 = ({ Value t233967 = element(p_97600, 2.0); (num(t233967) - num(element(e_97604, 2.0))); }); double k_97608 = (1.0 - Jmin(0.12, (0.9 / ({ const double t233968 = Jhypot({x_97605, y_97606, z_97607}); truthy(t233968) ? t233968 : 1.0; }))));
(void)({ const Value t233969 = self; ({ const Value t233970[] = {listed({add(element(e_97604, 0.0), Value((x_97605 * k_97608))), add(element(e_97604, 1.0), Value((y_97606 * k_97608))), add(element(e_97604, 2.0), Value((z_97607 * k_97608)))}), Value((num(r_97601) * k_97608)), c2_97602, a2_97603}; invoke(t233969, NM(978), SITE(147564), t233970, uint32_t(4)); }); });
return undefined;
}
// draw 140380
Value w16562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97675 = c[0]; Value box10_97676 = c[1]; Value st4_97677 = c[2]; 
const Value t234124 = box10_97676; needObject(t234124); Value w_97678 = get(t234124, NM(4), SITE(147644)); Value h0_97679 = get(box10_97676, NM(209), SITE(147645)); Value h4_97680 = add(h0_97679, ({ const Value t234125 = get(box10_97676, NM(669), SITE(147646)); truthy(t234125) ? t234125 : Value(0.0); })); Value s2_97681 = get(st4_97677, NM(78), SITE(147647)); Value gl_97682 = get(self, NM(344), SITE(147648)); Value g_97683 = get(gl_97682, NM(271), SITE(147649)); Value T5_97684 = get(self, NM(1474), SITE(147650)); Value W9_97685 = get(self, NM(4), SITE(147651)); Value time_97686 = ({ const Value t234126 = get(st4_97677, NM(161), SITE(147652)); truthy(t234126) ? t234126 : Value(0.0); }); Value dt_97687 = ({ const Value t234127[] = {Value((num(time_97686) - num(get(self, NM(1314), SITE(147653))))), Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t234127, uint32_t(3)); });
(void)({ const Value t234128 = time_97686; set(self, NM(1314), t234128, SITE(147654)); t234128; });
if (truthy(({ const Value t234129 = gl_97682; invoke(t234129, NM(709), SITE(147655), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_97688 = (std::fabs((num(s2_97681) - num(({ const Value t234130 = get(self, NM(1238), SITE(147656)); !t234130.none() ? t234130 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t234131 = s2_97681; set(self, NM(1238), t234131, SITE(147657)); t234131; });
if (less(time_97686, Value((num(({ const Value t234132 = get(self, NM(713), SITE(147658)); !t234132.none() ? t234132 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t234133(({ const Value t234134[] = {self}; call(G.sc0_4570, undefined, t234134, uint32_t(1)); })); t234133.next();) { Value q2_97753 = t234133.now();
{
(void)({ const double t234135 = (-9.0); set(q2_97753, NM(1242), Value(t234135), SITE(147659)); t234135; });
if (truthy(get(q2_97753, NM(1073), SITE(147660)))) {
(void)({ const double t234136 = (-9.0); set(q2_97753, NM(1073), Value(t234136), SITE(147661)); t234136; });
}
}
}
}
(void)({ const Value t234137 = time_97686; set(self, NM(713), t234137, SITE(147662)); t234137; });
if (truthy(({ const Value t234141 = ({ const Value t234140 = ({ const Value t234138 = T5_97684; ({ const Value t234139[] = {s2_97681}; invoke(t234138, NM(224), SITE(147663), t234139, uint32_t(1)); }); }); truthy(t234140) ? t234140 : Value(jumped_97688); }); truthy(t234141) ? t234141 : Value(!truthy(get(get(self, NM(1733), SITE(147664)), NM(1891), SITE(147665)))); }))) {
{
({ const Value t234142 = get(self, NM(1733), SITE(147666)); const Value t234144 = get(t234142, NM(1891), SITE(147667)); const double t234145 = (num(t234144) + 1.0); set(t234142, NM(1891), Value(t234145), SITE(147668)); t234145; });
(void)({ const Value t234146 = get(self, NM(1733), SITE(147669)); invoke(t234146, NM(205), SITE(147670), nullptr, uint32_t(0)); });
(void)({ const Value t234147 = listed({get(get(self, NM(1733), SITE(147671)), NM(1891), SITE(147672)), get(T5_97684, NM(137), SITE(147673))}); set(self, NM(2192), t234147, SITE(147674)); t234147; });
(void)({ const Value t234148 = get(self, NM(352), SITE(147675)); invoke(t234148, NM(2494), SITE(147676), nullptr, uint32_t(0)); });
(void)({ const Value t234149 = null; set(self, NM(770), t234149, SITE(147677)); t234149; });
}
}
bool cock_97689 = equal(get(st4_97677, NM(957), SITE(147678)), TX(13588)); bool hood_97690 = equal(get(st4_97677, NM(957), SITE(147679)), TX(2485)); bool in__97691 = (cock_97689 || hood_97690);
if (truthy(({ const Value t234150 = get(st4_97677, NM(945), SITE(147680)); !truthy(t234150) ? t234150 : Value(!truthy(get(st4_97677, NM(535), SITE(147681)))); }))) {
{
if ((!truthy(get(self, NM(1133), SITE(147682))) || jumped_97688)) {
(void)({ const Value t234151 = self; ({ const Value t234152[] = {({ Obj* t234153 = object(2); copyInto(t234153, st4_97677); t234153->put(NM(54), Value(0.5)); Value{t234153}; }), get(({ const Value t234154 = T5_97684; ({ const Value t234155[] = {s2_97681, Value(object())}; invoke(t234154, NM(54), SITE(147683), t234155, uint32_t(2)); }); }), NM(134), SITE(147684))}; invoke(t234151, NM(3425), SITE(147685), t234152, uint32_t(2)); }); });
}
(void)({ const Value t234156 = get(self, NM(1124), SITE(147686)); ({ const Value t234157[] = {self, get(self, NM(1133), SITE(147687)), st4_97677}; invoke(t234156, NM(429), SITE(147688), t234157, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(147689)), NM(131), SITE(147690)))) {
(void)({ const Value t234158 = get(self, NM(1457), SITE(147691)); ({ const Value t234159[] = {self, get(self, NM(1133), SITE(147692)), st4_97677}; invoke(t234158, NM(429), SITE(147693), t234159, uint32_t(3)); }); });
}
}
}
Box* hd_97692 = box(({ const bool t234163 = hood_97690; !t234163 ? Value(t234163) : ({ Value t234161; t234161 = get(({ const Value t234162 = get(get(self, NM(1124), SITE(147694)), NM(997), SITE(147695)); if (t234162.none()) goto L234160; get(t234162, NM(259), SITE(147696)); }), NM(1321), SITE(147697)); L234160: t234161; }); }));
if (truthy(({ Value t234165; t234165 = ({ const Value t234166 = hd_97692->v; if (t234166.none()) goto L234164; get(t234166, NM(436), SITE(147698)); }); L234164: t234165; }))) {
{
Value q2_97754 = ({ const Value t234167[] = {hd_97692->v, Value((({ double t234170 = (num(h4_97680) - (num(({ const Value t234168 = get(st4_97677, NM(3426), SITE(147699)); !t234168.none() ? t234168 : Value((less(w_97678, h0_97679, 1) ? 0.36 : 0.4)); })) * num(h0_97679))); (t234170 / (num(({ const Value t234169 = get(st4_97677, NM(208), SITE(147700)); !t234169.none() ? t234169 : Value((less(w_97678, h0_97679, 1) ? (num(h0_97679) * 0.86) : (num(w_97678) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_4039, undefined, t234167, uint32_t(2)); });
(void)(hd_97692->v = made(SHAPE(695), {element(q2_97754, 0.0), Value((num(element(q2_97754, 1.0)) - 0.34))}));
}
}
Value back5_97693 = (cock_97689 ? Value((-0.1)) : (hood_97690 ? (truthy(hd_97692->v) ? get(hd_97692->v, NM(146), SITE(147701)) : Value((-1.0))) : ({ double t234173 = (6.4 - (0.9 * num(({ const Value t234171 = get(st4_97677, NM(224), SITE(147702)); truthy(t234171) ? t234171 : Value(0.0); })))); add(Value(t234173), ({ const Value t234172 = get(st4_97677, NM(657), SITE(147703)); truthy(t234172) ? t234172 : Value(0.0); })); }))); Value side7_97694 = ({ Value t234181 = (truthy(get(st4_97677, NM(945), SITE(147707))) ? get(get(self, NM(1124), SITE(147704)), NM(123), SITE(147705)) : ({ const Value t234174 = get(st4_97677, NM(123), SITE(147706)); truthy(t234174) ? t234174 : Value(0.0); })); add(t234181, (cock_97689 ? Value(({ Value t234176 = ({ const Value t234175 = get(st4_97677, NM(722), SITE(147708)); truthy(t234175) ? t234175 : Value(0.0); }); (num(t234176) * (truthy(get(self, NM(12), SITE(147709))) ? (-1.0) : 1.0)); })) : ({ const Value t234180 = ({ Value t234178; t234178 = ({ const Value t234179 = hd_97692->v; if (t234179.none()) goto L234177; get(t234179, NM(7), SITE(147710)); }); L234177: t234178; }); truthy(t234180) ? t234180 : Value(0.0); }))); }); Value me_97695 = ({ const Value t234182 = T5_97684; ({ const Value t234183[] = {s2_97681, Value(object())}; invoke(t234182, NM(54), SITE(147711), t234183, uint32_t(2)); }); }); Value at15_97696 = ({ const Value t234184 = T5_97684; ({ const Value t234185[] = {Value((num(s2_97681) - num(back5_97693))), Value(object())}; invoke(t234184, NM(54), SITE(147712), t234185, uint32_t(2)); }); }); Value ahead3_97697 = ({ const Value t234186 = T5_97684; ({ const Value t234187[] = {add(s2_97681, Value(28.0)), Value(object())}; invoke(t234186, NM(54), SITE(147713), t234187, uint32_t(2)); }); }); Value up6_97698 = (cock_97689 ? ({ const Value t234188 = get(st4_97677, NM(460), SITE(147714)); truthy(t234188) ? t234188 : Value(1.12); }) : (hood_97690 ? ({ const Value t234189 = get(st4_97677, NM(3427), SITE(147715)); truthy(t234189) ? t234189 : (truthy(hd_97692->v) ? add(get(hd_97692->v, NM(8), SITE(147716)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t234190 = get(st4_97677, NM(805), SITE(147717)); truthy(t234190) ? t234190 : Value(0.0); })))); double gr_97699 = (({ Value t234195 = ({ const Value t234191 = W9_97685; ({ const Value t234192[] = {add(s2_97681, Value(40.0))}; invoke(t234191, NM(42), SITE(147718), t234192, uint32_t(1)); }); }); (num(t234195) - num(({ const Value t234193 = W9_97685; ({ const Value t234194[] = {Value((num(s2_97681) - 6.0))}; invoke(t234193, NM(42), SITE(147719), t234194, uint32_t(1)); }); }))); }) / 46.0); Value want_97700 = (in__97691 ? ({ Value t234196 = get(me_97695, NM(134), SITE(147720)); add(t234196, Value((truthy(get(st4_97677, NM(945), SITE(147723))) ? (num(get(get(self, NM(1124), SITE(147721)), NM(396), SITE(147722))) * 0.5) : 0.0))); }) : ({ const Value t234197[] = {get(me_97695, NM(134), SITE(147724)), get(ahead3_97697, NM(134), SITE(147725)), Value(0.6)}; call(G.mix3_257, undefined, t234197, uint32_t(3)); }));
(void)({ const Value t234201 = (({ Value t234200 = get(st4_97677, NM(3428), SITE(147730)); !equal(t234200, ({ 0.0; undefined; })); }) ? get(st4_97677, NM(3428), SITE(147726)) : (equal(get(self, NM(770), SITE(147729)), null) ? want_97700 : ({ Value t234199 = get(self, NM(770), SITE(147727)); add(t234199, Value(({ double t234198 = (num(want_97700) - num(get(self, NM(770), SITE(147728)))); (t234198 * (1.0 - std::exp(((-num(dt_97687)) * (in__97691 ? 9.0 : 5.0))))); }))); }))); set(self, NM(770), t234201, SITE(147731)); t234201; });
(void)({ const Value t234205 = ((({ Value t234204 = get(self, NM(1168), SITE(147734)); equal(t234204, ({ 0.0; undefined; })); }) || jumped_97688) ? Value(gr_97699) : ({ Value t234203 = get(self, NM(1168), SITE(147732)); add(t234203, Value(({ double t234202 = (gr_97699 - num(get(self, NM(1168), SITE(147733)))); (t234202 * (1.0 - std::exp(((-num(dt_97687)) * 3.0)))); }))); })); set(self, NM(1168), t234205, SITE(147735)); t234205; });
Value yard3_97701 = (truthy(get(st4_97677, NM(945), SITE(147737))) ? ({ const Value t234206 = get(st4_97677, NM(710), SITE(147736)); truthy(t234206) ? t234206 : Value(0.0); }) : Value(0.0)); Value off3_97702 = (in__97691 ? side7_97694 : Value(({ double t234207 = ((num(side7_97694) - num(yard3_97701)) * 0.82); (t234207 + (num(yard3_97701) * 1.05)); }))); Value eye4_97703 = ({ const Value t234216 = listed({({ Value t234208 = get(at15_97696, NM(7), SITE(147738)); add(t234208, Value((std::cos(num(get(at15_97696, NM(134), SITE(147739)))) * num(off3_97702)))); }), ({ Value t234214 = ({ Value t234212 = add(Value(({ Value t234210 = get(at15_97696, NM(8), SITE(147740)); Jmax(num(t234210), ({ Value t234209 = get(me_97695, NM(8), SITE(147741)); (num(t234209) - (gr_97699 * num(back5_97693))); })); })), up6_97698); add(t234212, ({ const Value t234211 = get(st4_97677, NM(179), SITE(147742)); truthy(t234211) ? t234211 : Value(0.0); })); }); add(t234214, (truthy(({ const bool t234213 = in__97691; !t234213 ? Value(t234213) : get(st4_97677, NM(945), SITE(147745)); })) ? get(get(self, NM(1124), SITE(147743)), NM(3404), SITE(147744)) : Value(0.0))); }), ({ Value t234215 = get(at15_97696, NM(146), SITE(147746)); add(t234215, Value((std::sin(num(get(at15_97696, NM(134), SITE(147747)))) * num(off3_97702)))); })}); set(self, NM(957), t234216, SITE(147748)); t234216; }); Value J4_97704 = ({ const Value t234219 = ({ const Value t234217 = self; ({ const Value t234218[] = {st4_97677, Value(cock_97689), Value(hood_97690), back5_97693, off3_97702, up6_97698}; invoke(t234217, NM(130), SITE(147749), t234218, uint32_t(6)); }); }); set(self, NM(2969), t234219, SITE(147750)); t234219; }); const Value t234220 = listOf(eye4_97703); Value ex_97705 = element(t234220, 0.0); Value ey_97706 = element(t234220, 1.0); Value ez_97707 = element(t234220, 2.0); Value pitch_97708 = ({ double t234223 = ({ double t234222 = (std::atan(num(get(self, NM(1168), SITE(147751)))) * 0.9); (t234222 + (truthy(({ const bool t234221 = in__97691; !t234221 ? Value(t234221) : get(st4_97677, NM(945), SITE(147754)); })) ? (num(get(get(self, NM(1124), SITE(147752)), NM(772), SITE(147753))) * 0.7) : 0.0)); }); add(Value(t234223), (truthy(J4_97704) ? get(J4_97704, NM(196), SITE(147755)) : Value(0.0))); }); double hy2_97709 = (num(({ const Value t234224 = get(st4_97677, NM(3426), SITE(147756)); !t234224.none() ? t234224 : Value((less(w_97678, h0_97679, 1) ? 0.36 : 0.4)); })) * num(h0_97679)); Value f3_97710 = ({ const Value t234230 = get(st4_97677, NM(208), SITE(147757)); !t234230.none() ? t234230 : Value(({ double t234229 = ({ double t234227 = (less(w_97678, h0_97679, 1) ? (num(h0_97679) * 0.86) : (num(w_97678) * 0.76)); (t234227 * (1.0 - (0.15 * num(({ const Value t234225[] = {Value(std::fabs(num(({ const Value t234226 = get(st4_97677, NM(194), SITE(147758)); truthy(t234226) ? t234226 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_259, undefined, t234225, uint32_t(3)); }))))); }); (t234229 * (1.0 + (0.28 * num(({ const Value t234228 = get(st4_97677, NM(224), SITE(147759)); truthy(t234228) ? t234228 : Value(0.0); }))))); })); }); Value yaw_97711 = ({ Value t234231 = get(self, NM(770), SITE(147760)); add(t234231, (truthy(J4_97704) ? get(J4_97704, NM(770), SITE(147761)) : Value(0.0))); });
(void)({ const Value t234232 = listed({Value(std::sin(num(yaw_97711))), Value(0.0), Value((-std::cos(num(yaw_97711))))}); set(self, NM(1735), t234232, SITE(147762)); t234232; });
(void)({ const Value t234233 = listed({Value(std::cos(num(yaw_97711))), Value(0.0), Value(std::sin(num(yaw_97711)))}); set(self, NM(1510), t234233, SITE(147763)); t234233; });
if ((!truthy(get(self, NM(1133), SITE(147764))) || jumped_97688)) {
(void)({ const Value t234234 = self; ({ const Value t234235[] = {({ Obj* t234236 = object(2); copyInto(t234236, st4_97677); t234236->put(NM(54), Value(0.5)); Value{t234236}; }), yaw_97711}; invoke(t234234, NM(3425), SITE(147765), t234235, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(153), SITE(147766))), 2.0) == 0.0)) {
(void)({ const Value t234237 = self; ({ const Value t234238[] = {({ Obj* t234239 = object(2); copyInto(t234239, st4_97677); t234239->put(NM(54), Value(0.5)); Value{t234239}; }), yaw_97711}; invoke(t234237, NM(3425), SITE(147767), t234238, uint32_t(2)); }); });
}
Value K_97712 = get(self, NM(1133), SITE(147768)); Value L3_97713 = get(K_97712, NM(198), SITE(147769)); Value here3_97714 = get(K_97712, NM(158), SITE(147770)); Value open__97715 = ({ const Value t234240 = get(K_97712, NM(585), SITE(147771)); truthy(t234240) ? t234240 : here3_97714; }); double kin4_97716 = f25(W9_97685, s2_97681); Value tar__97717 = (truthy(get(self, NM(356), SITE(147776))) ? get(K_97712, NM(363), SITE(147772)) : Value(({ double t234242 = (0.3 * num(get(K_97712, NM(363), SITE(147773)))); Jmax(t234242, Jmin(1.0, num(({ const Value t234241 = get(open__97715, NM(1310), SITE(147774)); !t234241.none() ? t234241 : get(K_97712, NM(363), SITE(147775)); })))); }))); Value visible_97718 = (truthy(get(here3_97714, NM(487), SITE(147780))) ? Value((1.0 / num(({ const Value t234243[] = {Value((1.0 / num(get(open__97715, NM(211), SITE(147777))))), Value((1.0 / num(get(here3_97714, NM(211), SITE(147778))))), Value(kin4_97716)}; call(G.mix3_257, undefined, t234243, uint32_t(3)); })))) : get(here3_97714, NM(211), SITE(147779))); Value wet__97719 = ({ const Value t234244 = get(open__97715, NM(525), SITE(147781)); truthy(t234244) ? t234244 : Value(0.0); });
({ const Value t234245 = self; const Value t234247 = get(t234245, NM(153), SITE(147782)); const double t234248 = (num(t234247) + 1.0); set(t234245, NM(153), Value(t234248), SITE(147783)); t234248; });
Value sc_97720 = get(self, NM(1733), SITE(147784)); Value lit7_97721 = ({ const Value t234249[] = {({ const Value t234250 = L3_97713; ({ const Value t234251[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234250, NM(302), SITE(147785), t234251, uint32_t(1)); }); })}; call(G.unit2_4572, undefined, t234249, uint32_t(1)); });
if (truthy(({ const Value t234253 = ({ const Value t234252 = get(self, NM(2192), SITE(147786)); truthy(t234252) ? t234252 : Value((Jmod(num(get(self, NM(153), SITE(147787))), 6.0) == 1.0)); }); truthy(t234253) ? t234253 : get(st4_97677, NM(557), SITE(147788)); }))) {
{
Value q2_97755 = ({ const Value t234254 = self; ({ const Value t234255[] = {st4_97677}; invoke(t234254, NM(632), SITE(147789), t234255, uint32_t(1)); }); });
(void)({ const Value t234256 = sc_97720; ({ const Value t234257[] = {({ Obj* t234258 = object(8); copyInto(t234258, q2_97755); t234258->put(NM(161), time_97686); t234258->put(NM(363), get(K_97712, NM(363), SITE(147790))); t234258->put(NM(364), get(K_97712, NM(364), SITE(147791))); t234258->put(NM(118), get(K_97712, NM(278), SITE(147792))); t234258->put(NM(231), lit7_97721); t234258->put(NM(230), get(L3_97713, NM(230), SITE(147793))); t234258->put(NM(2494), get(self, NM(2192), SITE(147794))); Value{t234258}; })}; invoke(t234256, NM(54), SITE(147795), t234257, uint32_t(1)); }); });
(void)({ const Value t234259 = null; set(self, NM(2192), t234259, SITE(147796)); t234259; });
}
}
Value dpr2_97722 = ({ const Value t234260 = get(st4_97677, NM(2663), SITE(147797)); truthy(t234260) ? t234260 : Value(Jmin(2.0, (num(get(get(c2_97675, NM(1537), SITE(147798)), NM(29), SITE(147799))) / Jmax(1.0, num(w_97678))))); }); double PW2_97723 = Jround((num(w_97678) * num(dpr2_97722))); double PH2_97724 = Jround((num(h4_97680) * num(dpr2_97722)));
if ((!equal(get(get(self, NM(795), SITE(147800)), NM(29), SITE(147801)), Value(PW2_97723)) || !equal(get(get(self, NM(795), SITE(147802)), NM(42), SITE(147803)), Value(PH2_97724)))) {
{
(void)({ const double t234261 = PW2_97723; set(get(self, NM(795), SITE(147804)), NM(29), Value(t234261), SITE(147805)); t234261; });
(void)({ const double t234262 = PH2_97724; set(get(self, NM(795), SITE(147806)), NM(42), Value(t234262), SITE(147807)); t234262; });
}
}
(void)({ const Value t234263 = g_97683; ({ const Value t234264[] = {Value(0.0), Value(0.0), Value(PW2_97723), Value(PH2_97724)}; invoke(t234263, NM(3318), SITE(147808), t234264, uint32_t(4)); }); });
(void)({ const Value t234265 = get(self, NM(352), SITE(147809)); ({ const Value t234266[] = {w_97678, h4_97680, f3_97710, dpr2_97722}; invoke(t234265, NM(204), SITE(147810), t234266, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3429), SITE(147811))) || !truthy(element(get(get(self, NM(352), SITE(147812)), NM(87), SITE(147813)), 0.0))) || jumped_97688)) {
(void)({ const Value t234267 = get(self, NM(352), SITE(147814)); ({ const Value t234268[] = {({ Obj* t234269 = object(3); copyInto(t234269, st4_97677); t234269->put(NM(59), Value(4.5)); t234269->put(NM(213), get(open__97715, NM(213), SITE(147815))); Value{t234269}; }), yaw_97711, dt_97687}; invoke(t234267, NM(429), SITE(147816), t234268, uint32_t(3)); }); });
}
if (truthy(({ const Value t234270 = get(st4_97677, NM(945), SITE(147817)); !truthy(t234270) ? t234270 : get(st4_97677, NM(1075), SITE(147818)); }))) {
(void)({ const Value t234271 = get(self, NM(1733), SITE(147819)); ({ const Value t234272[] = {get(get(st4_97677, NM(1075), SITE(147820)), NM(220), SITE(147821)), get(get(st4_97677, NM(1075), SITE(147822)), NM(2287), SITE(147823))}; invoke(t234271, NM(1075), SITE(147824), t234272, uint32_t(2)); }); });
}
if (truthy(get(st4_97677, NM(557), SITE(147825)))) {
(void)({ const Value t234273 = self; ({ const Value t234274[] = {get(st4_97677, NM(557), SITE(147826))}; invoke(t234273, NM(3430), SITE(147827), t234274, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_97677, NM(535), SITE(147828)))) {
(void)({ const Value t234275 = sc_97720; ({ const Value t234276[] = {Value((truthy(({ const bool t234277 = jumped_97688; t234277 ? Value(t234277) : get(self, NM(3429), SITE(147829)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3429), SITE(147830))) ? 11.0 : 5.0))}; invoke(t234275, NM(429), SITE(147831), t234276, uint32_t(3)); }); });
}
}
(void)({ const Value t234278 = null; set(gl_97682, NM(581), t234278, SITE(147832)); t234278; });
(void)({ const Value t234279 = get(self, NM(352), SITE(147833)); ({ const Value t234280[] = {gl_97682, get(sc_97720, NM(1361), SITE(147834)), get(st4_97677, NM(557), SITE(147835))}; invoke(t234279, NM(2479), SITE(147836), t234280, uint32_t(3)); }); });
(void)({ const Value t234281 = g_97683; ({ const Value t234282[] = {Value(0.0), Value(0.0), Value(PW2_97723), Value(PH2_97724)}; invoke(t234281, NM(3318), SITE(147837), t234282, uint32_t(4)); }); });
if (jumped_97688) {
{
(void)({ const Value t234284 = ({ const Value t234283 = global(NM(580), SITE(147838)); invoke(t234283, NM(581), SITE(147839), nullptr, uint32_t(0)); }); set(self, NM(139), t234284, SITE(147840)); t234284; });
(void)({ const bool t234285 = true; set(self, NM(3429), Value(t234285), SITE(147841)); t234285; });
(void)({ const double t234286 = 0.0; set(self, NM(3431), Value(t234286), SITE(147842)); t234286; });
}
}
if (truthy(({ const bool t234296 = !truthy(get(st4_97677, NM(557), SITE(147843))); !t234296 ? Value(t234296) : ({ const bool t234295 = !truthy(({ const Value t234287 = sc_97720; ({ const Value t234288[] = {s2_97681, Value((truthy(get(self, NM(3429), SITE(147844))) ? 700.0 : 40.0))}; invoke(t234287, NM(558), SITE(147845), t234288, uint32_t(2)); }); })); t234295 ? Value(t234295) : ({ Value t234290; t234290 = ({ const Value t234291 = get(self, NM(356), SITE(147846)); if (t234291.none()) goto L234289; ({ const Value t234292[] = {s2_97681, Value(({ Value t234294 = ({ const Value t234293 = global(NM(580), SITE(147847)); invoke(t234293, NM(581), SITE(147848), nullptr, uint32_t(0)); }); (num(t234294) - num(get(self, NM(139), SITE(147849)))); }))}; invoke(t234291, NM(1627), SITE(147850), t234292, uint32_t(2)); }); }); L234289: t234290; }); }); }))) {
return null;
}
if (truthy(({ const Value t234303 = ({ const Value t234300 = ({ const Value t234297 = get(self, NM(3429), SITE(147851)); !truthy(t234297) ? t234297 : Value(!truthy(get(st4_97677, NM(557), SITE(147852)))); }); !truthy(t234300) ? t234300 : Value(!truthy(({ const Value t234298 = sc_97720; ({ const Value t234299[] = {s2_97681}; invoke(t234298, NM(1007), SITE(147853), t234299, uint32_t(1)); }); }))); }); !truthy(t234303) ? t234303 : Value((({ Value t234302 = ({ const Value t234301 = global(NM(580), SITE(147854)); invoke(t234301, NM(581), SITE(147855), nullptr, uint32_t(0)); }); (num(t234302) - num(get(self, NM(139), SITE(147856)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t234304 = get(self, NM(3429), SITE(147857)); !truthy(t234304) ? t234304 : Value(!truthy(get(st4_97677, NM(557), SITE(147858)))); }))) {
{
Value now5_97756 = ({ const Value t234305 = global(NM(580), SITE(147859)); invoke(t234305, NM(581), SITE(147860), nullptr, uint32_t(0)); }); Value n3_97757 = get(get(get(self, NM(1733), SITE(147861)), NM(368), SITE(147862)), NM(204), SITE(147863));
(void)({ const Value t234307 = self; Value t234306 = get(t234307, NM(3431), SITE(147864)); if (!truthy(t234306)) { t234306 = now5_97756; set(t234307, NM(3431), t234306, SITE(147865)); } t234306; });
if (!equal(n3_97757, get(self, NM(235), SITE(147866)))) {
{
(void)({ const Value t234308 = n3_97757; set(self, NM(235), t234308, SITE(147867)); t234308; });
(void)({ const Value t234309 = now5_97756; set(self, NM(3432), t234309, SITE(147868)); t234309; });
}
}
Value cars6_97758 = ({ const bool t234312 = !truthy(get(st4_97677, NM(945), SITE(147869))); t234312 ? Value(t234312) : ({ const Value t234310 = get(self, NM(1124), SITE(147870)); ({ const Value t234311[] = {self, s2_97681}; invoke(t234310, NM(551), SITE(147871), t234311, uint32_t(2)); }); }); });
if ((((num(now5_97756) - num(get(self, NM(3431), SITE(147872)))) < 1200.0) && (!truthy(cars6_97758) || ({ double t234313 = (num(now5_97756) - num(get(self, NM(3432), SITE(147873)))); (t234313 < (truthy(n3_97757) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t234314 = false; set(self, NM(3429), Value(t234314), SITE(147874)); t234314; });
(void)({ const double t234315 = 0.0; set(self, NM(3431), Value(t234315), SITE(147875)); t234315; });
Value hor_97725 = ({ const Value t234316[] = {get(L3_97713, NM(308), SITE(147876))}; call(G.unit2_4572, undefined, t234316, uint32_t(1)); }); double F7_97726 = ((2.0 * num(f3_97710)) / num(w_97678)); Value roll4_97727 = ({ Value t234320 = ({ Value t234319 = ({ const Value t234317 = get(st4_97677, NM(569), SITE(147877)); truthy(t234317) ? t234317 : Value(0.0); }); add(t234319, Value((truthy(({ const bool t234318 = in__97691; !t234318 ? Value(t234318) : get(st4_97677, NM(945), SITE(147880)); })) ? (num(get(get(self, NM(1124), SITE(147878)), NM(569), SITE(147879))) * 0.5) : 0.0))); }); add(t234320, (truthy(J4_97704) ? get(J4_97704, NM(569), SITE(147881)) : Value(0.0))); }); Value view10_97728 = ({ const Value t234321[] = {made(SHAPE(2227), {yaw_97711, pitch_97708, roll4_97727, Value(F7_97726), Value((num(w_97678) / num(h4_97680))), Value((1.0 - ((2.0 * hy2_97709) / num(h4_97680)))), (in__97691 ? (truthy(({ const Value t234324 = get(box10_97676, NM(669), SITE(147882)); !truthy(t234324) ? t234324 : Value(hood_97690); })) ? ({ const Value t234322[] = {Value(({ double t234323 = (0.07 * num(f3_97710)); (t234323 / Jmax(1.0, (num(h4_97680) - hy2_97709))); })), Value(0.025), Value(0.15)}; call(G.clamp4_256, undefined, t234322, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_7316, undefined, t234321, uint32_t(1)); }); double yh_97729 = (hy2_97709 + (std::tan(num(pitch_97708)) * num(f3_97710))); Value sunAz_97730 = get(get(get(K_97712, NM(352), SITE(147883)), NM(297), SITE(147884)), NM(358), SITE(147885)); Value white1_97731 = ({ const Value t234325[] = {({ const Value t234326 = L3_97713; ({ const Value t234327[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234326, NM(302), SITE(147886), t234327, uint32_t(1)); }); })}; call(G.unit2_4572, undefined, t234325, uint32_t(1)); }); double glowK_97732 = ({ double t234331 = (num(get(L3_97713, NM(1366), SITE(147887))) * 0.9); (t234331 + ({ double t234330 = (0.25 * num(({ const Value t234328 = get(L3_97713, NM(316), SITE(147888)); truthy(t234328) ? t234328 : Value(0.0); }))); (t234330 * (1.0 - num(({ const Value t234329[] = {get(K_97712, NM(354), SITE(147889)), Value(12.0), Value(40.0)}; call(G.ease_259, undefined, t234329, uint32_t(3)); })))); })); });
(void)({ const double t234332 = 0.0; set(gl_97682, NM(2695), Value(t234332), SITE(147890)); t234332; });
(void)({ const Value t234333 = null; set(gl_97682, NM(581), t234333, SITE(147891)); t234333; });
if (truthy(get(st4_97677, NM(945), SITE(147892)))) {
{
(void)({ const bool t234334 = (cock_97689 || (hood_97690 && !truthy(hd_97692->v))); set(self, NM(3411), Value(t234334), SITE(147893)); t234334; });
(void)({ const Value t234335 = self; ({ const Value t234336[] = {TX(13590), Value(function(w16563, "", 0, {K_97712, s2_97681, st4_97677, self}, 2))}; invoke(t234335, NM(333), SITE(147894), t234336, uint32_t(2)); }); });
}
} else {
(void)({ const double t234337 = 0.0; set(get(get(self, NM(1124), SITE(147895)), NM(210), SITE(147896)), NM(55), Value(t234337), SITE(147897)); t234337; });
}
(void)({ const Value t234338 = get(self, NM(297), SITE(147898)); ({ const Value t234339[] = {self, K_97712, L3_97713, s2_97681, ({ const Value t234344 = ({ const Value t234340 = get(K_97712, NM(162), SITE(147899)); truthy(t234340) ? t234340 : get(here3_97714, NM(284), SITE(147900)); }); truthy(t234344) ? t234344 : ({ Value t234342; t234342 = ({ const Value t234343 = get(W9_97685, NM(1812), SITE(147901)); if (t234343.none()) goto L234341; get(t234343, NM(284), SITE(147902)); }); L234341: t234342; }); })}; invoke(t234338, NM(130), SITE(147903), t234339, uint32_t(5)); }); });
Value lamps3_97733 = ({ const Value t234345 = self; ({ const Value t234346[] = {K_97712, s2_97681, st4_97677, dt_97687, made(SHAPE(2228), {me_97695, side7_97694, Value(gr_97699)})}; invoke(t234345, NM(3433), SITE(147904), t234346, uint32_t(5)); }); });
(void)({ const Value t234347 = g_97683; ({ const Value t234348[] = {Value(0.0), Value(0.0), Value(PW2_97723), Value(PH2_97724)}; invoke(t234347, NM(3318), SITE(147905), t234348, uint32_t(4)); }); });
Value rift2_97734 = listed({Value(({ double t234349 = (num(ex_97705) * 0.95); (t234349 + (num(ez_97707) * 0.3)); })), Value(({ double t234350 = (num(ez_97707) * 0.93); (t234350 - (num(ex_97705) * 0.36)); })), Value(({ double t234351 = (num(ex_97705) * 0.34); (t234351 - (num(ez_97707) * 0.27)); }))}); Value rift0_97735 = ({ const Value t234352 = rift2_97734; ({ const Value t234353[] = {Value(function(w16564, "", 2, {}, 2))}; invoke(t234352, NM(16), SITE(147906), t234353, uint32_t(1)); }); });
(void)({ const Value t234382 = ({ Obj* t234354 = object(22); t234354->put(NM(353), view10_97728); copyInto(t234354, ({ const Value t234355 = self; ({ const Value t234356[] = {me_97695, eye4_97703}; invoke(t234355, NM(3434), SITE(147907), t234356, uint32_t(2)); }); })); t234354->put(NM(1386), ({ const Value t234359 = get(L3_97713, NM(1386), SITE(147908)); truthy(t234359) ? t234359 : ({ const Value t234357 = G.NONE8_4580; ({ const Value t234358[] = {Value(0.0), Value(3.0)}; invoke(t234357, NM(237), SITE(147909), t234358, uint32_t(2)); }); }); })); t234354->put(NM(796), listed({ex_97705, ey_97706, ez_97707})); t234354->put(NM(3435), ({ const Value t234360 = rift2_97734; ({ const Value t234361[] = {Value(function(w16565, "", 2, {rift0_97735}, 2))}; invoke(t234360, NM(16), SITE(147910), t234361, uint32_t(1)); }); })); t234354->put(NM(3436), rift0_97735); t234354->put(NM(231), ({ const Value t234362 = self; ({ const Value t234363[] = {L3_97713}; invoke(t234362, NM(3437), SITE(147911), t234363, uint32_t(1)); }); })); t234354->put(NM(3421), ({ const Value t234364 = self; ({ const Value t234365[] = {K_97712, L3_97713, here3_97714}; invoke(t234364, NM(1039), SITE(147912), t234365, uint32_t(3)); }); })); t234354->put(NM(398), ({ Arr* t234366 = array(2); spread(t234366, hor_97725); t234366->push(Value(Jmax(30.0, num(visible_97718)))); Value{t234366}; })); t234354->put(NM(3369), ({ Arr* t234367 = array(2); spread(t234367, ({ const Value t234368[] = {({ const Value t234369 = get(L3_97713, NM(245), SITE(147913)); truthy(t234369) ? t234369 : get(L3_97713, NM(308), SITE(147914)); })}; call(G.unit2_4572, undefined, t234368, uint32_t(1)); })); t234367->push(Value((0.55 * num(get(L3_97713, NM(298), SITE(147915)))))); Value{t234367}; })); t234354->put(NM(245), listed({Value(std::sin(num(sunAz_97730))), Value((-std::cos(num(sunAz_97730)))), Value(glowK_97732), Value((truthy(get(self, NM(356), SITE(147917))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t234370 = get(open__97715, NM(213), SITE(147916)); truthy(t234370) ? t234370 : Value(0.0); })) - 0.55) / 0.4)))))})); t234354->put(NM(161), time_97686); t234354->put(NM(287), (truthy(get(W9_97685, NM(131), SITE(147927))) ? listed({Value(({ double t234375 = (truthy(({ Value t234372; t234372 = ({ const Value t234373 = get(W9_97685, NM(1812), SITE(147918)); if (t234373.none()) goto L234371; get(t234373, NM(284), SITE(147919)); }); L234371: t234372; })) ? 0.16 : 0.62); (t234375 * num(({ const Value t234374[] = {get(L3_97713, NM(230), SITE(147920)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t234374, uint32_t(3)); }))); })), Value(((num(get(get(W9_97685, NM(131), SITE(147921)), NM(78), SITE(147922))) - 40.0) - num(s2_97681))), Value((num(({ Value t234376 = get(get(W9_97685, NM(131), SITE(147923)), NM(78), SITE(147924)); add(t234376, get(get(W9_97685, NM(131), SITE(147925)), NM(76), SITE(147926))); })) - num(s2_97681)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t234354->put(NM(3372), white1_97731); t234354->put(NM(352), ({ const Value t234377[] = {({ const Value t234378 = L3_97713; ({ const Value t234379[] = {Value(0.0), Value(5.0)}; invoke(t234378, NM(352), SITE(147928), t234379, uint32_t(2)); }); })}; call(G.unit2_4572, undefined, t234377, uint32_t(1)); })); t234354->put(NM(13), ({ const Value t234380[] = {get(L3_97713, NM(13), SITE(147929))}; call(G.unit2_4572, undefined, t234380, uint32_t(1)); })); t234354->put(NM(267), ({ const Value t234381[] = {get(L3_97713, NM(267), SITE(147930))}; call(G.unit2_4572, undefined, t234381, uint32_t(1)); })); t234354->put(NM(310), Value(1.0)); t234354->put(NM(3368), Value((truthy(get(self, NM(356), SITE(147931))) ? 1.0 : 2.0))); t234354->put(NM(1851), Value(1.0)); copyInto(t234354, get(get(self, NM(297), SITE(147932)), NM(3389), SITE(147933))); copyInto(t234354, lamps3_97733); Value{t234354}; }); set(gl_97682, NM(3371), t234382, SITE(147934)); t234382; });
(void)({ const Value t234383 = null; set(gl_97682, NM(581), t234383, SITE(147935)); t234383; });
(void)({ Value t234385 = get(gl_97682, NM(3371), SITE(147938)); ({ const Value t234384 = get(get(gl_97682, NM(3371), SITE(147936)), NM(231), SITE(147937)); set(t234385, NM(3367), t234384, SITE(147939)); t234384; }); });
(void)({ Value t234389 = get(gl_97682, NM(3371), SITE(147941)); ({ const Value t234388 = ({ const Value t234386 = self; ({ const Value t234387[] = {K_97712, L3_97713, s2_97681}; invoke(t234386, NM(3438), SITE(147940), t234387, uint32_t(3)); }); }); set(t234389, NM(3347), t234388, SITE(147942)); t234388; }); });
(void)({ const Value t234390 = get(self, NM(153), SITE(147943)); set(gl_97682, NM(2688), t234390, SITE(147944)); t234390; });
{
Value t_97763 = ({ const bool t234391 = hood_97690; !t234391 ? Value(t234391) : get(gl_97682, NM(3439), SITE(147945)); }); Value on13_97764 = ({ const Value t234394 = ({ const Value t234393 = t_97763; !truthy(t234393) ? t234393 : Value((({ Value t234392 = get(self, NM(153), SITE(147946)); (num(t234392) - num(get(t_97763, NM(54), SITE(147947)))); }) < 4.0)); }); !truthy(t234394) ? t234394 : Value(!truthy(get(self, NM(356), SITE(147948)))); });
(void)({ const Value t234395 = (truthy(on13_97764) ? listed({Value(1.0), Value((1.0 - ((yh_97729 - (0.004 * num(h4_97680))) / num(h4_97680)))), Value(Jmax(0.0, std::log2((PW2_97723 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE8_4580); set(self, NM(3440), t234395, SITE(147949)); t234395; });
if (truthy(on13_97764)) {
(void)({ const Value t234396 = gl_97682; ({ const Value t234397[] = {t_97763, Value(5.0)}; invoke(t234396, NM(1066), SITE(147950), t234397, uint32_t(2)); }); });
}
}
(void)({ Value t234399; t234399 = ({ const Value t234400 = get(self, NM(356), SITE(147951)); if (t234400.none()) goto L234398; ({ const Value t234401[] = {get(gl_97682, NM(3371), SITE(147952)), K_97712, st4_97677, s2_97681}; invoke(t234400, NM(247), SITE(147953), t234401, uint32_t(4)); }); }); L234398: t234399; });
(void)({ const Value t234402 = g_97683; ({ Arr* t234403 = array(2); spread(t234403, hor_97725); t234403->push(Value(1.0)); const Value t234403r = invoke(t234402, NM(3394), SITE(147954), t234403->a, uint32_t(t234403->n)); keep(t234403); t234403r; }); });
(void)({ const Value t234404 = g_97683; ({ const Value t234405[] = {get(g_97683, NM(3319), SITE(147955))}; invoke(t234404, NM(1901), SITE(147956), t234405, uint32_t(1)); }); });
(void)({ const Value t234406 = g_97683; ({ const Value t234407[] = {Value(true)}; invoke(t234406, NM(1740), SITE(147957), t234407, uint32_t(1)); }); });
(void)({ const Value t234408 = g_97683; ({ const Value t234409[] = {Value(0.0)}; invoke(t234408, NM(3441), SITE(147958), t234409, uint32_t(1)); }); });
(void)({ const Value t234410 = g_97683; ({ const Value t234411[] = {Value(({ double t234413 = ({ Value t234412 = get(g_97683, NM(3399), SITE(147959)); double(i32(num(t234412)) | i32(num(get(g_97683, NM(3400), SITE(147960))))); }); double(i32(t234413) | i32(num(get(g_97683, NM(3442), SITE(147961))))); }))}; invoke(t234410, NM(205), SITE(147962), t234411, uint32_t(1)); }); });
(void)({ const Value t234414 = get(self, NM(352), SITE(147963)); ({ const Value t234415[] = {gl_97682, made(SHAPE(2229), {yaw_97711, f3_97710, w_97678, h4_97680, Value(yh_97729), roll4_97727, Value((1.0 - ((2.0 * hy2_97709) / num(h4_97680)))), hor_97725, Value((1.0 - num(({ const Value t234416[] = {visible_97718, Value(5000.0), Value(16000.0)}; call(G.ease_259, undefined, t234416, uint32_t(3)); })))), ({ const Value t234417[] = {visible_97718, Value(900.0), Value(4500.0)}; call(G.ease_259, undefined, t234417, uint32_t(3)); }), time_97686, get(L3_97713, NM(230), SITE(147964))})}; invoke(t234414, NM(339), SITE(147965), t234415, uint32_t(2)); }); });
(void)({ const Value t234418 = g_97683; ({ const Value t234419[] = {get(g_97683, NM(1738), SITE(147966))}; invoke(t234418, NM(1739), SITE(147967), t234419, uint32_t(1)); }); });
(void)({ const Value t234420 = g_97683; ({ const Value t234421[] = {get(g_97683, NM(3331), SITE(147968)), get(g_97683, NM(3332), SITE(147969))}; invoke(t234420, NM(3377), SITE(147970), t234421, uint32_t(2)); }); });
Value buried_97736 = ({ const Value t234423 = ({ const Value t234422 = get(K_97712, NM(162), SITE(147971)); !truthy(t234422) ? t234422 : get(here3_97714, NM(487), SITE(147972)); }); !truthy(t234423) ? t234423 : Value(((num(get(get(here3_97714, NM(487), SITE(147973)), NM(76), SITE(147974))) - num(s2_97681)) > 700.0)); });
(void)({ const Value t234424 = g_97683; ({ const Value t234425[] = {get(g_97683, NM(3321), SITE(147975))}; invoke(t234424, NM(1739), SITE(147976), t234425, uint32_t(1)); }); });
(void)({ const Value t234426 = g_97683; ({ const Value t234427[] = {get(g_97683, NM(3391), SITE(147977))}; invoke(t234426, NM(3392), SITE(147978), t234427, uint32_t(1)); }); });
(void)({ const Value t234428 = g_97683; ({ const Value t234429[] = {get(g_97683, NM(1738), SITE(147979))}; invoke(t234428, NM(1901), SITE(147980), t234429, uint32_t(1)); }); });
Value O2_97737 = Value(function(w16566, "O2", 1, {ex_97705, ey_97706, ez_97707}, 2));
(void)({ const Value t234430 = gl_97682; ({ const Value t234431[] = {TX(1864), made(SHAPE(2230), {view10_97728})}; invoke(t234430, NM(763), SITE(147981), t234431, uint32_t(2)); }); });
Value near13_97738 = ({ const Value t234436 = ({ const Value t234434 = ({ Arr* t234432 = array(1); spread(t234432, ({ const Value t234433 = get(sc_97720, NM(224), SITE(147982)); invoke(t234433, NM(1336), SITE(147983), nullptr, uint32_t(0)); })); Value{t234432}; }); ({ const Value t234435[] = {Value(function(w16567, "", 1, {s2_97681, back5_97693}, 2))}; invoke(t234434, NM(53), SITE(147984), t234435, uint32_t(1)); }); }); ({ const Value t234437[] = {Value(function(w16568, "", 2, {}, 2))}; invoke(t234436, NM(68), SITE(147985), t234437, uint32_t(1)); }); }); Value wide4_97739 = Value(array()); Value once3_97740 = ({ const Value t234438 = get(sc_97720, NM(1316), SITE(147986)); truthy(t234438) ? t234438 : get(st4_97677, NM(557), SITE(147987)); });
for (Walk t234439(({ const Value t234440 = get(sc_97720, NM(224), SITE(147988)); invoke(t234440, NM(1336), SITE(147989), nullptr, uint32_t(0)); })); t234439.next();) { Value q2_97769 = t234439.now();
(void)({ const double t234441 = 1.0; set(q2_97769, NM(1851), Value(t234441), SITE(147990)); t234441; });
}
for (Walk t234442(({ const Value t234443 = get(sc_97720, NM(331), SITE(147991)); invoke(t234443, NM(1336), SITE(147992), nullptr, uint32_t(0)); })); t234442.next();) { Value q2_97770 = t234442.now();
{
bool all6_97771 = true;
{ double k_97773 = 0.0;
for (; ({ double t234446 = k_97773; (t234446 < ({ double t234445 = G.DEEP4_3971; (t234445 / G.PIECE_3969); })); }); (k_97773 = (k_97773 + 1.0))) {
if ((!truthy(({ const Value t234447 = get(sc_97720, NM(224), SITE(147993)); ({ const Value t234448[] = {Value(({ double t234451 = ({ double t234450 = ({ Value t234449 = get(q2_97770, NM(87), SITE(147994)); (num(t234449) * G.DEEP4_3971); }); (t234450 / G.PIECE_3969); }); (t234451 + k_97773); }))}; invoke(t234447, NM(58), SITE(147995), t234448, uint32_t(1)); }); })) && ({ double t234456 = ({ double t234455 = (({ double t234454 = ({ double t234453 = ({ Value t234452 = get(q2_97770, NM(87), SITE(147996)); (num(t234452) * G.DEEP4_3971); }); (t234453 / G.PIECE_3969); }); (t234454 + k_97773); }) + 1.0); (t234455 * G.PIECE_3969); }); (t234456 > (num(s2_97681) - 40.0)); }))) {
(void)(all6_97771 = false);
}
} }
(void)({ const Value t234458 = q2_97770; Value t234457 = get(t234458, NM(1242), SITE(147997)); if (t234457.none()) { t234457 = (truthy(once3_97740) ? Value((-9.0)) : time_97686); set(t234458, NM(1242), t234457, SITE(147998)); } t234457; });
if (all6_97771) {
(void)({ const Value t234460 = q2_97770; Value t234459 = get(t234460, NM(1073), SITE(147999)); if (t234459.none()) { t234459 = (truthy(once3_97740) ? Value((-9.0)) : time_97686); set(t234460, NM(1073), t234459, SITE(148000)); } t234459; });
} else {
if ((({ Value t234461 = get(q2_97770, NM(1073), SITE(148001)); !equal(t234461, ({ 0.0; undefined; })); }) && !truthy(get(q2_97770, NM(96), SITE(148002))))) {
{
(void)({ const Value t234462 = ({ 0.0; undefined; }); set(q2_97770, NM(1073), t234462, SITE(148003)); t234462; });
(void)({ const double t234463 = (-9.0); set(q2_97770, NM(1242), Value(t234463), SITE(148004)); t234463; });
}
}
}
Value f4_97772 = (({ Value t234465 = get(q2_97770, NM(1073), SITE(148006)); equal(t234465, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t234464[] = {Value(((num(time_97686) - num(get(q2_97770, NM(1073), SITE(148005)))) / 1.2))}; call(G.clamp4_256, undefined, t234464, uint32_t(1)); }));
if (less(f4_97772, Value(1.0), 3)) {
{
if (truthy(get(q2_97770, NM(96), SITE(148007)))) {
(void)({ const Value t234466 = get(sc_97720, NM(331), SITE(148008)); ({ const Value t234467[] = {get(q2_97770, NM(87), SITE(148009))}; invoke(t234466, NM(533), SITE(148010), t234467, uint32_t(1)); }); });
}
continue;
}
}
{ double k_97774 = 0.0;
for (; ({ double t234470 = k_97774; (t234470 < ({ double t234469 = G.DEEP4_3971; (t234469 / G.PIECE_3969); })); }); (k_97774 = (k_97774 + 1.0))) {
{
Value n3_97775 = ({ const Value t234471 = get(sc_97720, NM(224), SITE(148011)); ({ const Value t234472[] = {Value(({ double t234475 = ({ double t234474 = ({ Value t234473 = get(q2_97770, NM(87), SITE(148012)); (num(t234473) * G.DEEP4_3971); }); (t234474 / G.PIECE_3969); }); (t234475 + k_97774); }))}; invoke(t234471, NM(203), SITE(148013), t234472, uint32_t(1)); }); });
if (truthy(n3_97775)) {
(void)({ const Value t234476 = f4_97772; set(n3_97775, NM(1851), t234476, SITE(148014)); t234476; });
}
}
} }
(void)({ const Value t234479 = (less(f4_97772, Value(0.0), 1) ? Value((-num(f4_97772))) : (({ Value t234478 = get(q2_97770, NM(1073), SITE(148016)); !equal(t234478, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t234477[] = {Value(((num(time_97686) - num(get(q2_97770, NM(1242), SITE(148015)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_256, undefined, t234477, uint32_t(3)); }))); set(q2_97770, NM(1851), t234479, SITE(148017)); t234479; });
(void)({ const Value t234480 = wide4_97739; ({ const Value t234481[] = {q2_97770}; invoke(t234480, NM(2), SITE(148018), t234481, uint32_t(1)); }); });
}
}
(void)({ const bool t234482 = false; set(sc_97720, NM(1316), Value(t234482), SITE(148019)); t234482; });
Value wood4_97741 = ({ const Value t234487 = ({ const Value t234485 = ({ Arr* t234483 = array(1); spread(t234483, ({ const Value t234484 = get(sc_97720, NM(788), SITE(148020)); invoke(t234484, NM(1336), SITE(148021), nullptr, uint32_t(0)); })); Value{t234483}; }); ({ const Value t234486[] = {Value(function(w16569, "", 1, {s2_97681, back5_97693}, 2))}; invoke(t234485, NM(53), SITE(148022), t234486, uint32_t(1)); }); }); ({ const Value t234488[] = {Value(function(w16570, "", 2, {}, 2))}; invoke(t234487, NM(68), SITE(148023), t234488, uint32_t(1)); }); });
{ Value i_97779 = lengthOf(near13_97738, SITE(148024));
for (; truthy(({ const double t234490 = num(i_97779); i_97779 = Value((t234490 - 1.0)); t234490; })); ) {
{
Value q2_97780 = element(near13_97738, i_97779);
(void)({ const Value t234491 = gl_97682; ({ const Value t234492[] = {TX(659), f16566(q2_97780, ex_97705, ey_97706, ez_97707)}; invoke(t234491, NM(206), SITE(148025), t234492, uint32_t(2)); }); });
(void)({ const Value t234493 = gl_97682; ({ const Value t234494[] = {TX(2582), get(q2_97780, NM(1851), SITE(148026))}; invoke(t234493, NM(206), SITE(148027), t234494, uint32_t(2)); }); });
if (truthy(({ const Value t234496 = get(q2_97780, NM(1903), SITE(148028)); !truthy(t234496) ? t234496 : Value((({ double t234495 = (num(get(q2_97780, NM(7), SITE(148029))) - num(ex_97705)); Jhypot(t234495, (num(get(q2_97780, NM(146), SITE(148030))) - num(ez_97707))); }) > 800.0)); }))) {
(void)({ const Value t234497 = gl_97682; ({ const Value t234498[] = {get(q2_97780, NM(79), SITE(148031)), Value(0.0), Value(({ Value t234499 = get(get(q2_97780, NM(79), SITE(148032)), NM(153), SITE(148033)); (num(t234499) - num(get(q2_97780, NM(1903), SITE(148034)))); }))}; invoke(t234497, NM(339), SITE(148035), t234498, uint32_t(3)); }); });
} else {
(void)({ const Value t234500 = gl_97682; ({ const Value t234501[] = {get(q2_97780, NM(79), SITE(148036)), ({ const Value t234502 = get(q2_97780, NM(145), SITE(148037)); truthy(t234502) ? t234502 : Value(0.0); })}; invoke(t234500, NM(339), SITE(148038), t234501, uint32_t(2)); }); });
}
for (Walk t234503(get(q2_97780, NM(472), SITE(148039))); t234503.next();) { Value i2_97781 = t234503.now();
if (truthy(({ Value t234505; t234505 = ({ const Value t234506 = i2_97781; if (t234506.none()) goto L234504; get(t234506, NM(288), SITE(148040)); }); L234504: t234505; }))) {
(void)({ const Value t234507 = gl_97682; ({ const Value t234508[] = {get(i2_97781, NM(288), SITE(148041))}; invoke(t234507, NM(339), SITE(148042), t234508, uint32_t(1)); }); });
}
}
}
} }
for (Walk t234509(wide4_97739); t234509.next();) { Value q2_97782 = t234509.now();
{
(void)({ const Value t234510 = gl_97682; ({ const Value t234511[] = {TX(659), f16566(q2_97782, ex_97705, ey_97706, ez_97707)}; invoke(t234510, NM(206), SITE(148043), t234511, uint32_t(2)); }); });
(void)({ const Value t234512 = gl_97682; ({ const Value t234513[] = {TX(2582), get(q2_97782, NM(1851), SITE(148044))}; invoke(t234512, NM(206), SITE(148045), t234513, uint32_t(2)); }); });
(void)({ const Value t234514 = gl_97682; ({ const Value t234515[] = {get(q2_97782, NM(79), SITE(148046))}; invoke(t234514, NM(339), SITE(148047), t234515, uint32_t(1)); }); });
}
}
for (Walk t234516(({ const Value t234517 = get(sc_97720, NM(788), SITE(148048)); invoke(t234517, NM(1336), SITE(148049), nullptr, uint32_t(0)); })); t234516.next();) { Value q2_97783 = t234516.now();
if (truthy(({ const Value t234521 = ({ const Value t234519 = get(q2_97783, NM(79), SITE(148050)); !truthy(t234519) ? t234519 : Value(({ Value t234518 = get(q2_97783, NM(78), SITE(148051)); less(t234518, add(s2_97681, Value(1100.0)), 0); })); }); !truthy(t234521) ? t234521 : Value(({ Value t234520 = add(get(q2_97783, NM(78), SITE(148052)), Value(200.0)); less(t234520, Value(((num(s2_97681) - num(back5_97693)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t234522 = gl_97682; ({ const Value t234523[] = {TX(659), f16566(q2_97783, ex_97705, ey_97706, ez_97707)}; invoke(t234522, NM(206), SITE(148053), t234523, uint32_t(2)); }); });
(void)({ const Value t234524 = gl_97682; ({ const Value t234525[] = {TX(2582), Value(1.0)}; invoke(t234524, NM(206), SITE(148054), t234525, uint32_t(2)); }); });
(void)({ const Value t234526 = gl_97682; ({ const Value t234527[] = {get(q2_97783, NM(79), SITE(148055))}; invoke(t234526, NM(339), SITE(148056), t234527, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(356), SITE(148057)))) {
(void)({ const Value t234528 = self; ({ const Value t234529[] = {TX(535), Value(function(w16571, "", 0, {st4_97677, s2_97681, time_97686, self}, 2))}; invoke(t234528, NM(333), SITE(148058), t234529, uint32_t(2)); }); });
}
if (truthy(({ const bool t234532 = (!truthy(get(W9_97685, NM(131), SITE(148059))) && !truthy(get(self, NM(356), SITE(148060)))); !t234532 ? Value(t234532) : ({ const Value t234530 = self; ({ const Value t234531[] = {TX(13591), Value(function(w16572, "", 0, {K_97712, s2_97681, time_97686, self}, 2))}; invoke(t234530, NM(333), SITE(148061), t234531, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t234533 = gl_97682; ({ const Value t234534[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t234533, NM(206), SITE(148062), t234534, uint32_t(2)); }); });
(void)({ const Value t234535 = gl_97682; ({ const Value t234536[] = {TX(2582), Value(1.0)}; invoke(t234535, NM(206), SITE(148063), t234536, uint32_t(2)); }); });
(void)({ const Value t234537 = gl_97682; ({ const Value t234538[] = {TX(1864), get(get(get(self, NM(3401), SITE(148064)), NM(198), SITE(148065)), NM(208), SITE(148066)), Value((num(get(get(get(self, NM(3401), SITE(148067)), NM(198), SITE(148068)), NM(153), SITE(148069))) * 7.0))}; invoke(t234537, NM(945), SITE(148070), t234538, uint32_t(3)); }); });
}
}
(void)({ const Value t234539 = gl_97682; ({ const Value t234540[] = {TX(2874), made(SHAPE(2231), {get(G.NAMED_4573, NM(363), SITE(148071)), wet__97719, Value((num(tar__97717) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t234539, NM(763), SITE(148072), t234540, uint32_t(2)); }); });
{
Value was_97784 = null;
for (Walk t234541(({ Arr* t234542 = array(2); spread(t234542, near13_97738); spread(t234542, wide4_97739); Value{t234542}; })); t234541.next();) { Value q2_97785 = t234541.now();
{
if (!truthy(get(q2_97785, NM(444), SITE(148073)))) {
continue;
}
Value M7_97786 = f736(W9_97685, ({ Value t234544 = get(q2_97785, NM(78), SITE(148074)); add(t234544, Value((num(({ const Value t234543 = get(q2_97785, NM(59), SITE(148075)); truthy(t234543) ? t234543 : Value(G.PIECE_3969); })) / 2.0))); }));
if (!equal(M7_97786, was_97784)) {
{
(void)(was_97784 = M7_97786);
(void)({ const Value t234545 = gl_97682; ({ const Value t234546[] = {TX(13592), ({ Value t234547 = G.NAMED_4573; element(t234547, get(M7_97786, NM(1343), SITE(148076))); })}; invoke(t234545, NM(206), SITE(148077), t234546, uint32_t(2)); }); });
(void)({ const Value t234548 = gl_97682; ({ const Value t234549[] = {TX(13593), ({ Value t234550 = G.NAMED_4573; element(t234550, get(M7_97786, NM(1123), SITE(148078))); })}; invoke(t234548, NM(206), SITE(148079), t234549, uint32_t(2)); }); });
(void)({ const Value t234551 = gl_97682; ({ const Value t234552[] = {TX(13594), ({ Value t234553 = G.NAMED_4573; element(t234553, get(M7_97786, NM(214), SITE(148080))); })}; invoke(t234551, NM(206), SITE(148081), t234552, uint32_t(2)); }); });
(void)({ const Value t234554 = gl_97682; ({ const Value t234555[] = {TX(13595), ({ Value t234556 = G.NAMED_4573; element(t234556, get(M7_97786, NM(1344), SITE(148082))); })}; invoke(t234554, NM(206), SITE(148083), t234555, uint32_t(2)); }); });
(void)({ const Value t234557 = gl_97682; ({ const Value t234558[] = {TX(6728), Value((truthy(get(M7_97786, NM(1342), SITE(148084))) ? 1.0 : 0.0))}; invoke(t234557, NM(206), SITE(148085), t234558, uint32_t(2)); }); });
(void)({ const Value t234559 = gl_97682; ({ const Value t234560[] = {TX(4673), Value((truthy(get(M7_97786, NM(72), SITE(148086))) ? 1.0 : 0.0))}; invoke(t234559, NM(206), SITE(148087), t234560, uint32_t(2)); }); });
(void)({ const Value t234561 = gl_97682; ({ const Value t234562[] = {TX(373), Value((truthy(get(M7_97786, NM(662), SITE(148088))) ? 1.0 : 0.0))}; invoke(t234561, NM(206), SITE(148089), t234562, uint32_t(2)); }); });
(void)({ const Value t234563 = gl_97682; ({ const Value t234564[] = {TX(13596), ({ Arr* t234565 = array(2); spread(t234565, get(M7_97786, NM(553), SITE(148090))); spread(t234565, get(M7_97786, NM(624), SITE(148091))); Value{t234565}; })}; invoke(t234563, NM(206), SITE(148092), t234564, uint32_t(2)); }); });
}
}
(void)({ const Value t234566 = gl_97682; ({ const Value t234567[] = {TX(659), f16566(q2_97785, ex_97705, ey_97706, ez_97707)}; invoke(t234566, NM(206), SITE(148093), t234567, uint32_t(2)); }); });
(void)({ const Value t234568 = gl_97682; ({ const Value t234569[] = {TX(2582), get(q2_97785, NM(1851), SITE(148094))}; invoke(t234568, NM(206), SITE(148095), t234569, uint32_t(2)); }); });
(void)({ const Value t234570 = gl_97682; ({ const Value t234571[] = {get(q2_97785, NM(444), SITE(148096))}; invoke(t234570, NM(339), SITE(148097), t234571, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234572 = g_97683; ({ const Value t234573[] = {get(g_97683, NM(1738), SITE(148098))}; invoke(t234572, NM(1739), SITE(148099), t234573, uint32_t(1)); }); });
{
double cover3_97787 = (1.0 - (0.9 * num(({ const Value t234574[] = {Value(((num(tar__97717) * 1.4) - 0.2))}; call(G.clamp4_256, undefined, t234574, uint32_t(1)); }))));
if ((cover3_97787 > 0.1)) {
{
(void)({ const Value t234575 = g_97683; ({ const Value t234576[] = {get(g_97683, NM(3444), SITE(148100)), get(g_97683, NM(3445), SITE(148101)), get(g_97683, NM(3333), SITE(148102)), get(g_97683, NM(3331), SITE(148103))}; invoke(t234575, NM(3334), SITE(148104), t234576, uint32_t(4)); }); });
(void)({ const Value t234577 = g_97683; ({ const Value t234578[] = {Value(false)}; invoke(t234577, NM(1740), SITE(148105), t234578, uint32_t(1)); }); });
(void)({ const Value t234579 = g_97683; ({ const Value t234580[] = {get(g_97683, NM(1898), SITE(148106))}; invoke(t234579, NM(1739), SITE(148107), t234580, uint32_t(1)); }); });
(void)({ const Value t234581 = g_97683; ({ const Value t234582[] = {Value((-1.0)), Value((-2.0))}; invoke(t234581, NM(1899), SITE(148108), t234582, uint32_t(2)); }); });
double run9_97788 = (num(({ const Value t234583 = get(st4_97677, NM(194), SITE(148109)); truthy(t234583) ? t234583 : Value(0.0); })) * 0.01);
(void)({ const Value t234584 = gl_97682; ({ const Value t234585[] = {TX(2688), made(SHAPE(2232), {listed({Value((1.0 / (num(f3_97710) * num(dpr2_97722)))), Value((std::sin(num(get(me_97695, NM(134), SITE(148110)))) * run9_97788)), Value(((-std::cos(num(get(me_97695, NM(134), SITE(148111))))) * run9_97788)), Value((3.912 / Jmax(30.0, num(visible_97718))))}), Value(cover3_97787)})}; invoke(t234584, NM(763), SITE(148112), t234585, uint32_t(2)); }); });
for (Walk t234586(near13_97738); t234586.next();) { Value q2_97789 = t234586.now();
if (truthy(({ const Value t234588 = get(q2_97789, NM(2465), SITE(148113)); !truthy(t234588) ? t234588 : Value(({ Value t234587 = get(q2_97789, NM(78), SITE(148114)); less(t234587, add(s2_97681, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t234589 = gl_97682; ({ const Value t234590[] = {TX(659), f16566(q2_97789, ex_97705, ey_97706, ez_97707)}; invoke(t234589, NM(206), SITE(148115), t234590, uint32_t(2)); }); });
(void)({ const Value t234591 = gl_97682; ({ const Value t234592[] = {get(q2_97789, NM(2465), SITE(148116))}; invoke(t234591, NM(339), SITE(148117), t234592, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234593 = self; ({ const Value t234594[] = {TX(3401), Value(function(w16573, "", 0, {s2_97681, st4_97677, back5_97693, K_97712, L3_97713, visible_97718, Value(cover3_97787), wet__97719, self}, 2))}; invoke(t234593, NM(333), SITE(148118), t234594, uint32_t(2)); }); });
if (truthy(get(st4_97677, NM(1889), SITE(148119)))) {
(void)({ const Value t234595 = self; ({ const Value t234596[] = {TX(2638), Value(function(w16574, "", 0, {st4_97677, s2_97681, back5_97693, wet__97719, self}, 2))}; invoke(t234595, NM(333), SITE(148120), t234596, uint32_t(2)); }); });
}
(void)({ const Value t234597 = g_97683; ({ const Value t234598[] = {get(g_97683, NM(1898), SITE(148121))}; invoke(t234597, NM(1901), SITE(148122), t234598, uint32_t(1)); }); });
(void)({ const Value t234599 = g_97683; ({ const Value t234600[] = {Value(true)}; invoke(t234599, NM(1740), SITE(148123), t234600, uint32_t(1)); }); });
(void)({ const Value t234601 = g_97683; ({ const Value t234602[] = {get(g_97683, NM(3331), SITE(148124)), get(g_97683, NM(3332), SITE(148125))}; invoke(t234601, NM(3377), SITE(148126), t234602, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234603 = self; ({ const Value t234604[] = {s2_97681}; invoke(t234603, NM(3447), SITE(148127), t234604, uint32_t(1)); }); });
if (less(wet__97719, Value(0.05), 1)) {
(void)({ const Value t234605 = self; ({ const Value t234606[] = {TX(2246), Value(function(w16575, "", 0, {s2_97681, back5_97693, here3_97714, open__97715, L3_97713, self}, 2))}; invoke(t234605, NM(333), SITE(148128), t234606, uint32_t(2)); }); });
} else {
(void)({ const Value t234607 = null; set(self, NM(1897), t234607, SITE(148129)); t234607; });
}
(void)({ const Value t234609 = ({ const Value t234608 = get(st4_97677, NM(194), SITE(148130)); truthy(t234608) ? t234608 : Value(0.0); }); set(self, NM(517), t234609, SITE(148131)); t234609; });
if (truthy(get(W9_97685, NM(131), SITE(148132)))) {
{
(void)f4547(self, st4_97677);
(void)({ const Value t234610 = self; ({ const Value t234611[] = {TX(13597), Value(function(w16576, "", 0, {st4_97677, self}, 2))}; invoke(t234610, NM(333), SITE(148133), t234611, uint32_t(2)); }); });
(void)({ const Value t234612 = self; ({ const Value t234613[] = {TX(13598), Value(function(w16577, "", 0, {st4_97677, self}, 2))}; invoke(t234612, NM(333), SITE(148134), t234613, uint32_t(2)); }); });
(void)f4552(self, st4_97677);
}
}
for (Walk t234614(({ const Value t234616 = get(st4_97677, NM(3448), SITE(148135)); truthy(t234616) ? t234616 : Value(array()); })); t234614.next();) { const Value t234615 = listOf(t234614.now()); Value w2_97790 = element(t234615, 0.0); Value q2_97791 = element(t234615, 1.0);
(void)({ const Value t234617 = w2_97790; ({ const Value t234618[] = {self, q2_97791, L3_97713, Value((((num(s2_97681) - num(get(q2_97791, NM(54), SITE(148136)))) - num(back5_97693)) - 3.0))}; invoke(t234617, NM(1154), SITE(148137), t234618, uint32_t(4)); }); });
}
(void)({ const Value t234619 = self; ({ const Value t234620[] = {near13_97738, (truthy(buried_97736) ? Value(array()) : ({ const Value t234623 = ({ Arr* t234621 = array(1); spread(t234621, ({ const Value t234622 = get(sc_97720, NM(368), SITE(148138)); invoke(t234622, NM(1336), SITE(148139), nullptr, uint32_t(0)); })); Value{t234621}; }); ({ const Value t234624[] = {Value(function(w16578, "", 1, {s2_97681}, 2))}; invoke(t234623, NM(53), SITE(148140), t234624, uint32_t(1)); }); })), K_97712, L3_97713, lit7_97721, O2_97737, Value((G.SEE2_3970 * 0.98)), get(self, NM(356), SITE(148141))}; invoke(t234619, NM(1121), SITE(148142), t234620, uint32_t(8)); }); });
if (truthy(get(st4_97677, NM(945), SITE(148143)))) {
(void)({ const Value t234625 = self; ({ const Value t234626[] = {TX(13599), Value(function(w16579, "", 0, {K_97712, L3_97713, self}, 2))}; invoke(t234625, NM(333), SITE(148144), t234626, uint32_t(2)); }); });
}
for (Walk t234627(({ const Value t234629 = get(st4_97677, NM(3448), SITE(148145)); truthy(t234629) ? t234629 : Value(array()); })); t234627.next();) { const Value t234628 = listOf(t234627.now()); Value w2_97793 = element(t234628, 0.0); Value q2_97794 = element(t234628, 1.0);
(void)({ const Value t234630 = w2_97793; ({ const Value t234631[] = {self, q2_97794}; invoke(t234630, NM(3033), SITE(148146), t234631, uint32_t(2)); }); });
}
(void)({ const Value t234632 = g_97683; ({ const Value t234633[] = {get(g_97683, NM(1738), SITE(148147))}; invoke(t234632, NM(1739), SITE(148148), t234633, uint32_t(1)); }); });
(void)({ const Value t234634 = get(K_97712, NM(162), SITE(148149)); set(self, NM(3449), t234634, SITE(148150)); t234634; });
(void)({ const Value t234635 = Value(array()); set(self, NM(495), t234635, SITE(148151)); t234635; });
{
Value on13_97795 = ({ const Value t234636[] = {get(L3_97713, NM(230), SITE(148152)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t234636, uint32_t(3)); });
if (less(on13_97795, Value(0.02), 1)) {
{
for (Walk t234637(near13_97738); t234637.next();) { Value q2_97796 = t234637.now();
if (((num(get(q2_97796, NM(78), SITE(148153))) - num(s2_97681)) < 260.0)) {
{
for (Walk t234638(get(q2_97796, NM(293), SITE(148154))); t234638.next();) { Value l_97797 = t234638.now();
if (truthy(get(l_97797, NM(1729), SITE(148155)))) {
(void)({ const Value t234639 = get(self, NM(495), SITE(148156)); ({ const Value t234640[] = {listed({Value((num(({ Value t234641 = element(get(l_97797, NM(259), SITE(148157)), 0.0); add(t234641, get(q2_97796, NM(7), SITE(148158))); })) - num(ex_97705))), Value((num(({ Value t234642 = element(get(l_97797, NM(259), SITE(148159)), 1.0); add(t234642, get(q2_97796, NM(8), SITE(148160))); })) - num(ey_97706))), Value((num(({ Value t234643 = element(get(l_97797, NM(259), SITE(148161)), 2.0); add(t234643, get(q2_97796, NM(146), SITE(148162))); })) - num(ez_97707))), Value(({ double t234645 = (num(on13_97795) * Jmin(1.0, (num(get(l_97797, NM(134), SITE(148163))) / 0.7))); (t234645 * num(({ const Value t234644 = get(l_97797, NM(87), SITE(148164)); !t234644.none() ? t234644 : Value(1.0); }))); })), get(l_97797, NM(167), SITE(148165))})}; invoke(t234639, NM(2), SITE(148166), t234640, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t234646 = self; ({ const Value t234647[] = {s2_97681, K_97712}; invoke(t234646, NM(2276), SITE(148167), t234647, uint32_t(2)); }); });
if (truthy(get(st4_97677, NM(589), SITE(148168)))) {
{
Value q2_97798 = ({ const Value t234648 = T5_97684; ({ const Value t234649[] = {s2_97681, Value(object())}; invoke(t234648, NM(54), SITE(148169), t234649, uint32_t(2)); }); });
(void)({ const Value t234650 = self; ({ const Value t234651[] = {get(get(st4_97677, NM(589), SITE(148170)), NM(1884), SITE(148171)), listed({({ Value t234652 = get(q2_97798, NM(7), SITE(148172)); add(t234652, Value((std::cos(num(get(q2_97798, NM(134), SITE(148173)))) * num(side7_97694)))); }), get(q2_97798, NM(8), SITE(148174)), ({ Value t234653 = get(q2_97798, NM(146), SITE(148175)); add(t234653, Value((std::sin(num(get(q2_97798, NM(134), SITE(148176)))) * num(side7_97694)))); })}), ({ Value t234655 = get(q2_97798, NM(134), SITE(148177)); add(t234655, ({ const Value t234654 = get(get(st4_97677, NM(589), SITE(148178)), NM(134), SITE(148179)); truthy(t234654) ? t234654 : Value(0.0); })); }), Value(std::atan(gr_97699)), Value(0.0), listed({get(K_97712, NM(1354), SITE(148180)), ({ const Value t234656 = get(get(st4_97677, NM(589), SITE(148181)), NM(670), SITE(148182)); truthy(t234656) ? t234656 : Value(0.0); }), get(K_97712, NM(1354), SITE(148183))}), K_97712, L3_97713}; invoke(t234650, NM(6), SITE(148184), t234651, uint32_t(8)); }); });
}
}
(void)({ const Value t234657 = gl_97682; ({ const Value t234658[] = {TX(2512), made(SHAPE(659), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3970 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t234657, NM(763), SITE(148185), t234658, uint32_t(2)); }); });

bool glowing_97743 = less(get(L3_97713, NM(230), SITE(148186)), Value(0.03), 1);
if (!truthy(buried_97736)) {
{
(void)f16582(Value(function(w16583, "", 1, {gl_97682, sc_97720, s2_97681, eye4_97703, lit7_97721, self}, 2)), glowing_97743, g_97683);
(void)({ const Value t234659 = gl_97682; ({ const Value t234660[] = {TX(853), listed({Value(0.0), Value(0.0)})}; invoke(t234659, NM(206), SITE(148187), t234660, uint32_t(2)); }); });
}
}
(void)({ const Value t234661 = gl_97682; ({ const Value t234662[] = {TX(3088), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234661, NM(206), SITE(148188), t234662, uint32_t(2)); }); });
double thick_97745 = ((equal(get(get(get(self, NM(4), SITE(148189)), NM(79), SITE(148190)), NM(50), SITE(148191)), TX(164)) || equal(get(get(get(self, NM(4), SITE(148192)), NM(79), SITE(148193)), NM(50), SITE(148194)), TX(97))) ? 1.5 : 1.0);
(void)({ const Value t234663 = gl_97682; ({ const Value t234664[] = {TX(13550), listed({Value(thick_97745), Value(0.25), Value((G.TREES3_3974 * 0.96)), Value(((thick_97745 > 1.0) ? 3.0 : 0.0))})}; invoke(t234663, NM(206), SITE(148195), t234664, uint32_t(2)); }); });
if (truthy(get(sc_97720, NM(2707), SITE(148196)))) {
{
(void)({ const Value t234665 = gl_97682; ({ const Value t234666[] = {({ const Value t234667 = get(sc_97720, NM(1361), SITE(148197)); ({ const Value t234668[] = {get(sc_97720, NM(2707), SITE(148198))}; invoke(t234667, NM(203), SITE(148199), t234668, uint32_t(1)); }); })}; invoke(t234665, NM(1066), SITE(148200), t234666, uint32_t(1)); }); });
for (Walk t234669(wood4_97741); t234669.next();) { Value q2_97809 = t234669.now();
{
(void)({ const Value t234670 = g_97683; ({ const Value t234671[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_97809, NM(78), SITE(148201))) - num(s2_97681)) < 160.0))}; invoke(t234670, NM(3450), SITE(148202), t234671, uint32_t(4)); }); });
(void)({ const Value t234672 = gl_97682; ({ const Value t234673[] = {TX(659), f16566(q2_97809, ex_97705, ey_97706, ez_97707)}; invoke(t234672, NM(206), SITE(148203), t234673, uint32_t(2)); }); });
Value few2_97810 = ({ const Value t234674 = get(q2_97809, NM(1044), SITE(148204)); truthy(t234674) ? t234674 : Value(0.0); });
if (truthy(({ const Value t234676 = few2_97810; !truthy(t234676) ? t234676 : Value((({ double t234675 = (num(get(q2_97809, NM(7), SITE(148205))) - num(ex_97705)); Jhypot(t234675, (num(get(q2_97809, NM(146), SITE(148206))) - num(ez_97707))); }) > 880.0)); }))) {
(void)({ const Value t234677 = gl_97682; ({ const Value t234678[] = {get(q2_97809, NM(255), SITE(148207)), Value(0.0), few2_97810}; invoke(t234677, NM(339), SITE(148208), t234678, uint32_t(3)); }); });
} else {
(void)({ const Value t234679 = gl_97682; ({ const Value t234680[] = {get(q2_97809, NM(255), SITE(148209)), few2_97810, Value((num(get(get(q2_97809, NM(255), SITE(148210)), NM(153), SITE(148211))) - num(few2_97810)))}; invoke(t234679, NM(339), SITE(148212), t234680, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234681 = g_97683; ({ const Value t234682[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234681, NM(3450), SITE(148213), t234682, uint32_t(4)); }); });
}
}
(void)({ Value t234684; t234684 = ({ const Value t234685 = get(self, NM(356), SITE(148214)); if (t234685.none()) goto L234683; ({ const Value t234686[] = {near13_97738, wide4_97739, O2_97737}; invoke(t234685, NM(368), SITE(148215), t234686, uint32_t(3)); }); }); L234683: t234684; });
if (truthy(get(self, NM(356), SITE(148216)))) {
{
(void)({ const Value t234687 = gl_97682; ({ const Value t234688[] = {TX(2512)}; invoke(t234687, NM(763), SITE(148217), t234688, uint32_t(1)); }); });
(void)({ const Value t234689 = gl_97682; ({ const Value t234690[] = {TX(13550), listed({Value(0.0), Value(0.0), Value((G.SEE2_3970 * 0.98)), Value(0.0)})}; invoke(t234689, NM(206), SITE(148218), t234690, uint32_t(2)); }); });
}
}
(void)f16582(Value(function(w16586, "", 1, {gl_97682, near13_97738, s2_97681, f3_97710, O2_97737, lit7_97721, ex_97705, ey_97706, ez_97707}, 2)), glowing_97743, g_97683);
(void)({ const Value t234691 = gl_97682; ({ const Value t234692[] = {TX(13550), listed({Value(0.0), Value(0.0), Value((G.SEE2_3970 * 0.98)), Value(0.0)})}; invoke(t234691, NM(206), SITE(148219), t234692, uint32_t(2)); }); });
(void)({ Value t234694; t234694 = ({ const Value t234695 = get(self, NM(356), SITE(148220)); if (t234695.none()) goto L234693; ({ const Value t234696[] = {near13_97738, wide4_97739, O2_97737}; invoke(t234695, NM(3451), SITE(148221), t234696, uint32_t(3)); }); }); L234693: t234694; });
(void)({ const Value t234697 = gl_97682; ({ const Value t234698[] = {TX(2512)}; invoke(t234697, NM(763), SITE(148222), t234698, uint32_t(1)); }); });
if (truthy(({ const Value t234699 = get(st4_97677, NM(945), SITE(148223)); !truthy(t234699) ? t234699 : Value(!truthy(get(W9_97685, NM(131), SITE(148224)))); }))) {
{
(void)({ const Value t234700 = gl_97682; ({ const Value t234701[] = {TX(3088), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234700, NM(206), SITE(148225), t234701, uint32_t(2)); }); });
Value yard4_97816 = ({ const Value t234704 = ({ const Value t234702 = self; ({ const Value t234703[] = {TX(2935), Value(function(w16588, "", 0, {K_97712, st4_97677, s2_97681, self}, 2))}; invoke(t234702, NM(333), SITE(148226), t234703, uint32_t(2)); }); }); truthy(t234704) ? t234704 : Value(array()); }); Value alive2_97817 = ({ const Value t234707 = ({ const Value t234705 = self; ({ const Value t234706[] = {TX(4168), Value(function(w16589, "", 0, {K_97712, st4_97677, s2_97681, self}, 2))}; invoke(t234705, NM(333), SITE(148227), t234706, uint32_t(2)); }); }); truthy(t234707) ? t234707 : Value(array()); });
(void)({ const Value t234708 = self; ({ const Value t234709[] = {TX(1957), Value(function(w16590, "", 0, {K_97712, s2_97681, yard4_97816, alive2_97817, self}, 2))}; invoke(t234708, NM(333), SITE(148228), t234709, uint32_t(2)); }); });
(void)({ const Value t234710 = self; ({ const Value t234711[] = {TX(1916), Value(function(w16591, "", 0, {K_97712, st4_97677, s2_97681, self}, 2))}; invoke(t234710, NM(333), SITE(148229), t234711, uint32_t(2)); }); });
(void)({ const Value t234712 = self; ({ const Value t234713[] = {TX(13600), Value(function(w16592, "", 0, {st4_97677, lit7_97721, self}, 2))}; invoke(t234712, NM(333), SITE(148230), t234713, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t234717 = get(st4_97677, NM(945), SITE(148231)); !truthy(t234717) ? t234717 : ({ Value t234715; t234715 = ({ const Value t234716 = get(st4_97677, NM(131), SITE(148232)); if (t234716.none()) goto L234714; get(t234716, NM(590), SITE(148233)); }); L234714: t234715; }); }))) {
{
(void)({ const Value t234718 = gl_97682; ({ const Value t234719[] = {TX(3088), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234718, NM(206), SITE(148234), t234719, uint32_t(2)); }); });
(void)({ const Value t234720 = self; ({ const Value t234721[] = {TX(13601), Value(function(w16593, "", 0, {st4_97677, K_97712, L3_97713, self}, 2))}; invoke(t234720, NM(333), SITE(148235), t234721, uint32_t(2)); }); });
(void)({ const Value t234722 = self; ({ const Value t234723[] = {TX(1416), Value(function(w16594, "", 0, {st4_97677, self}, 2))}; invoke(t234722, NM(333), SITE(148236), t234723, uint32_t(2)); }); });
}
}
Value fwd_97746 = listed({Value(std::sin(num(get(me_97695, NM(134), SITE(148237))))), Value(0.0), Value((-std::cos(num(get(me_97695, NM(134), SITE(148238))))))}); Value rgt_97747 = listed({Value(std::cos(num(get(me_97695, NM(134), SITE(148239))))), Value(0.0), Value(std::sin(num(get(me_97695, NM(134), SITE(148240)))))}); double gust2_97748 = (truthy(get(here3_97714, NM(487), SITE(148242))) ? 0.0 : (truthy(get(here3_97714, NM(284), SITE(148241))) ? 0.5 : 1.0)); Value wind_97749 = ({ const Value t234724 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t234725[] = {Value(function(w16595, "", 1, {Value(gust2_97748), here3_97714, fwd_97746, rgt_97747}, 2))}; invoke(t234724, NM(16), SITE(148243), t234725, uint32_t(1)); }); }); Value v_97750 = ({ const Value t234726 = get(st4_97677, NM(194), SITE(148244)); truthy(t234726) ? t234726 : Value(0.0); });
(void)({ const Value t234727 = gl_97682; ({ const Value t234728[] = {TX(275), made(SHAPE(2233), {Value(0.0), Value(150.0)})}; invoke(t234727, NM(763), SITE(148245), t234728, uint32_t(2)); }); });
for (Walk t234729(near13_97738); t234729.next();) { Value q2_97819 = t234729.now();
if (truthy(({ const Value t234731 = get(q2_97819, NM(984), SITE(148246)); !truthy(t234731) ? t234731 : Value(({ Value t234730 = get(q2_97819, NM(78), SITE(148247)); less(t234730, add(s2_97681, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t234732 = gl_97682; ({ const Value t234733[] = {get(q2_97819, NM(3363), SITE(148248))}; invoke(t234732, NM(1066), SITE(148249), t234733, uint32_t(1)); }); });
(void)({ const Value t234734 = gl_97682; ({ const Value t234735[] = {TX(659), f16566(q2_97819, ex_97705, ey_97706, ez_97707)}; invoke(t234734, NM(206), SITE(148250), t234735, uint32_t(2)); }); });
(void)({ const Value t234736 = gl_97682; ({ const Value t234737[] = {get(q2_97819, NM(984), SITE(148251))}; invoke(t234736, NM(339), SITE(148252), t234737, uint32_t(1)); }); });
}
}
}
if (truthy(get(W9_97685, NM(131), SITE(148253)))) {
{
(void)({ const Value t234738 = gl_97682; ({ const Value t234739[] = {TX(2575), made(SHAPE(2234), {Value(0.0), ({ const Value t234743 = ({ Value t234741; t234741 = ({ const Value t234742 = get(st4_97677, NM(131), SITE(148254)); if (t234742.none()) goto L234740; get(t234742, NM(684), SITE(148255)); }); L234740: t234741; }); !t234743.none() ? t234743 : Value(0.2); })})}; invoke(t234738, NM(763), SITE(148256), t234739, uint32_t(2)); }); });
for (Walk t234744(near13_97738); t234744.next();) { Value q2_97820 = t234744.now();
if (truthy(({ const Value t234745 = get(q2_97820, NM(1494), SITE(148257)); !truthy(t234745) ? t234745 : get(q2_97820, NM(3364), SITE(148258)); }))) {
{
(void)({ const Value t234746 = gl_97682; ({ const Value t234747[] = {get(q2_97820, NM(3364), SITE(148259))}; invoke(t234746, NM(1066), SITE(148260), t234747, uint32_t(1)); }); });
(void)({ const Value t234748 = gl_97682; ({ const Value t234749[] = {TX(659), f16566(q2_97820, ex_97705, ey_97706, ez_97707)}; invoke(t234748, NM(206), SITE(148261), t234749, uint32_t(2)); }); });
(void)({ const Value t234750 = gl_97682; ({ const Value t234751[] = {get(q2_97820, NM(1494), SITE(148262))}; invoke(t234750, NM(339), SITE(148263), t234751, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t234752 = get(st4_97677, NM(945), SITE(148264)); !truthy(t234752) ? t234752 : Value(!truthy(get(st4_97677, NM(535), SITE(148265)))); }))) {
(void)({ const Value t234753 = self; ({ const Value t234754[] = {K_97712, L3_97713, st4_97677, s2_97681, side7_97694, wind_97749, time_97686}; invoke(t234753, NM(3452), SITE(148266), t234754, uint32_t(7)); }); });
}
double px3_97751 = (1.0 / (num(f3_97710) * num(dpr2_97722)));
(void)({ const Value t234755 = get(self, NM(1723), SITE(148267)); ({ const Value t234756[] = {self, K_97712, L3_97713, made(SHAPE(2235), {eye4_97703, listed({Value((num(element(fwd_97746, 0.0)) * num(v_97750))), Value((num(v_97750) * gr_97699)), Value((num(element(fwd_97746, 2.0)) * num(v_97750)))}), wind_97749, dt_97687, Value(px3_97751), get(self, NM(1735), SITE(148268)), Value((num(add(get(me_97695, NM(8), SITE(148269)), Value(0.02))) - num(ey_97706))), Value(gr_97699), get(self, NM(3453), SITE(148270))})}; invoke(t234755, NM(339), SITE(148271), t234756, uint32_t(4)); }); });
(void)({ const Value t234757 = g_97683; ({ const Value t234758[] = {get(g_97683, NM(3374), SITE(148272))}; invoke(t234757, NM(1901), SITE(148273), t234758, uint32_t(1)); }); });
(void)({ const double t234759 = 0.0; set(self, NM(3423), Value(t234759), SITE(148274)); t234759; });
(void)({ const bool t234760 = !in__97691; set(self, NM(3412), Value(t234760), SITE(148275)); t234760; });
{
double k_97821 = (truthy(get(st4_97677, NM(945), SITE(148279))) ? ({ double t234766 = (truthy(({ Value t234764; t234764 = ({ const Value t234765 = get(W9_97685, NM(1812), SITE(148276)); if (t234765.none()) goto L234763; get(t234765, NM(284), SITE(148277)); }); L234763: t234764; })) ? (0.045 * num(({ const Value t234761[] = {v_97750, Value(9.0), Value(30.0)}; call(G.ease_259, undefined, t234761, uint32_t(3)); }))) : (0.17 * num(({ const Value t234762[] = {v_97750, Value(50.0), Value(90.0)}; call(G.ease_259, undefined, t234762, uint32_t(3)); })))); (t234766 * num(get(L3_97713, NM(230), SITE(148278)))); }) : 0.0);
(void)({ const double t234767 = k_97821; set(self, NM(415), Value(t234767), SITE(148280)); t234767; });
(void)({ const Value t234768 = ((k_97821 > 0.004) ? listed({Value(((num(element(fwd_97746, 0.0)) * num(v_97750)) * k_97821)), Value(((num(v_97750) * gr_97699) * k_97821)), Value(((num(element(fwd_97746, 2.0)) * num(v_97750)) * k_97821))}) : null); set(self, NM(976), t234768, SITE(148281)); t234768; });
}
(void)({ const Value t234769 = self; ({ const Value t234770[] = {near13_97738, K_97712, L3_97713, s2_97681, time_97686}; invoke(t234769, NM(73), SITE(148282), t234770, uint32_t(5)); }); });
(void)({ Value t234772; t234772 = ({ const Value t234773 = get(self, NM(356), SITE(148283)); if (t234773.none()) goto L234771; invoke(t234773, NM(1509), SITE(148284), nullptr, uint32_t(0)); }); L234771: t234772; });
if (truthy(get(W9_97685, NM(131), SITE(148285)))) {
(void)f4554(self, st4_97677);
}
for (Walk t234774(({ const Value t234776 = get(st4_97677, NM(3448), SITE(148286)); truthy(t234776) ? t234776 : Value(array()); })); t234774.next();) { const Value t234775 = listOf(t234774.now()); Value w2_97822 = element(t234775, 0.0); Value q2_97823 = element(t234775, 1.0);
(void)({ const Value t234777 = w2_97822; ({ const Value t234778[] = {self, q2_97823}; invoke(t234777, NM(3454), SITE(148287), t234778, uint32_t(2)); }); });
}
for (Walk t234779(({ const Value t234781 = get(get(self, NM(3401), SITE(148288)), NM(293), SITE(148289)); truthy(t234781) ? t234781 : Value(array()); })); t234779.next();) { const Value t234780 = listOf(t234779.now()); Value p_97824 = element(t234780, 0.0); Value c3_97825 = element(t234780, 1.0); Value a2_97826 = element(t234780, 2.0);
(void)({ const Value t234782 = self; ({ const Value t234783[] = {({ const Value t234784 = p_97824; ({ const Value t234785[] = {Value(function(w16596, "", 2, {self}, 2))}; invoke(t234784, NM(16), SITE(148290), t234785, uint32_t(1)); }); }), Value((1.1 + (({ Value t234786 = element(p_97824, 0.0); Jhypot(num(t234786), num(element(p_97824, 2.0))); }) * 0.006))), c3_97825, Value((num(a2_97826) * num(get(get(self, NM(3401), SITE(148291)), NM(230), SITE(148292)))))}; invoke(t234782, NM(978), SITE(148293), t234783, uint32_t(4)); }); });
}
if (truthy(get(st4_97677, NM(945), SITE(148294)))) {
(void)({ const Value t234787 = get(self, NM(1124), SITE(148295)); ({ const Value t234788[] = {self, K_97712, L3_97713, time_97686}; invoke(t234787, NM(245), SITE(148296), t234788, uint32_t(4)); }); });
}
(void)({ const Value t234789 = g_97683; ({ const Value t234790[] = {Value(false)}; invoke(t234789, NM(1740), SITE(148297), t234790, uint32_t(1)); }); });
(void)({ const Value t234791 = g_97683; ({ const Value t234792[] = {get(g_97683, NM(3331), SITE(148298)), get(g_97683, NM(3376), SITE(148299))}; invoke(t234791, NM(3377), SITE(148300), t234792, uint32_t(2)); }); });
(void)({ const Value t234793 = gl_97682; ({ const Value t234794[] = {TX(13552)}; invoke(t234793, NM(763), SITE(148301), t234794, uint32_t(1)); }); });
(void)({ const Value t234795 = g_97683; ({ const Value t234796[] = {element(get(get(get(get(gl_97682, NM(259), SITE(148302)), NM(245), SITE(148303)), NM(573), SITE(148304)), NM(54), SITE(148305)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t234795, NM(1741), SITE(148306), t234796, uint32_t(4)); }); });
(void)({ const Value t234797 = gl_97682; ({ const Value t234798[] = {TX(13552), get(self, NM(3419), SITE(148307)), get(self, NM(3423), SITE(148308))}; invoke(t234797, NM(945), SITE(148309), t234798, uint32_t(3)); }); });
(void)({ const Value t234799 = g_97683; ({ const Value t234800[] = {Value(true)}; invoke(t234799, NM(1740), SITE(148310), t234800, uint32_t(1)); }); });
(void)({ const Value t234801 = g_97683; ({ const Value t234802[] = {get(g_97683, NM(3331), SITE(148311)), get(g_97683, NM(3332), SITE(148312))}; invoke(t234801, NM(3377), SITE(148313), t234802, uint32_t(2)); }); });
(void)({ const Value t234803 = self; ({ const Value t234804[] = {gl_97682, g_97683, made(SHAPE(2236), {v_97750, f3_97710, w_97678, h4_97680, Value(yh_97729), Value(gr_97699), up6_97698, Value((num(get(me_97695, NM(134), SITE(148314))) - num(yaw_97711))), ({ const Value t234806 = ({ const bool t234805 = !cock_97689; !t234805 ? Value(t234805) : get(st4_97677, NM(945), SITE(148315)); }); !truthy(t234806) ? t234806 : get(get(self, NM(1124), SITE(148316)), NM(997), SITE(148317)); }), ({ const bool t234807 = hood_97690; !t234807 ? Value(t234807) : hd_97692->v; }), K_97712, L3_97713})}; invoke(t234803, NM(367), SITE(148318), t234804, uint32_t(3)); }); });
if (truthy(({ const Value t234812 = ({ const Value t234811 = ({ Value t234809; t234809 = ({ const Value t234810 = get(W9_97685, NM(1812), SITE(148319)); if (t234810.none()) goto L234808; get(t234810, NM(284), SITE(148320)); }); L234808: t234809; }); !truthy(t234811) ? t234811 : Value(in__97691); }); !truthy(t234812) ? t234812 : get(st4_97677, NM(945), SITE(148321)); }))) {
(void)({ const Value t234813 = self; ({ const Value t234814[] = {TX(8956), Value(function(w16597, "", 0, {gl_97682, g_97683, s2_97681, me_97695, Value(hood_97690), Value(reinterpret_cast<uint64_t>(hd_97692), 0), Value(cock_97689), off3_97702, f3_97710, h4_97680, self}, 2))}; invoke(t234813, NM(333), SITE(148322), t234814, uint32_t(2)); }); });
}
if (truthy(get(W9_97685, NM(131), SITE(148323)))) {
{
(void)f4571(self, st4_97677, lit7_97721);
if (!in__97691) {
(void)f4574(self, st4_97677, lit7_97721);
}
}
}
for (Walk t234815(({ const Value t234817 = get(st4_97677, NM(3448), SITE(148324)); truthy(t234817) ? t234817 : Value(array()); })); t234815.next();) { const Value t234816 = listOf(t234815.now()); Value w2_97829 = element(t234816, 0.0); Value q2_97830 = element(t234816, 1.0);
{
(void)({ const Value t234818 = w2_97829; ({ const Value t234819[] = {self, q2_97830, time_97686, Value(in__97691)}; invoke(t234818, NM(958), SITE(148325), t234819, uint32_t(4)); }); });
if (!cock_97689) {
(void)({ const Value t234820 = w2_97829; ({ const Value t234821[] = {self, q2_97830, lit7_97721}; invoke(t234820, NM(604), SITE(148326), t234821, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234822 = g_97683; ({ const Value t234823[] = {null}; invoke(t234822, NM(3322), SITE(148327), t234823, uint32_t(1)); }); });
(void)({ Value t234825; t234825 = ({ const Value t234826 = g_97683; const Value t234827 = get(t234826, NM(3455), SITE(148328)); if (t234827.none()) goto L234824; ({ const Value t234828[] = {get(g_97683, NM(3316), SITE(148329)), listed({get(g_97683, NM(3456), SITE(148330)), get(g_97683, NM(3457), SITE(148331))})}; call(t234827, t234826, t234828, uint32_t(2)); }); }); L234824: t234825; });
(void)({ Value t234831 = get(self, NM(795), SITE(148334)); ({ const Value t234830 = add(({ const Value t234829 = get(get(self, NM(795), SITE(148332)), NM(1128), SITE(148333)); truthy(t234829) ? t234829 : Value(0.0); }), Value(1.0)); set(t234831, NM(1128), t234830, SITE(148335)); t234830; }); });
if (truthy(({ const Value t234832 = get(st4_97677, NM(310), SITE(148336)); truthy(t234832) ? t234832 : Value(less(get(st4_97677, NM(652), SITE(148337)), Value(0.001), 2)); }))) {
(void)({ const Value t234833 = g_97683; invoke(t234833, NM(2692), SITE(148338), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t234834 = c2_97675; invoke(t234834, NM(35), SITE(148339), nullptr, uint32_t(0)); });
if (({ Value t234835 = get(st4_97677, NM(652), SITE(148340)); !equal(t234835, ({ 0.0; undefined; })); })) {
(void)({ const Value t234836 = get(st4_97677, NM(652), SITE(148341)); set(c2_97675, NM(30), t234836, SITE(148342)); t234836; });
}
(void)({ const bool t234837 = true; set(c2_97675, NM(1195), Value(t234837), SITE(148343)); t234837; });
if (truthy(get(self, NM(12), SITE(148344)))) {
{
(void)({ const Value t234838 = c2_97675; ({ const Value t234839[] = {add(Value((2.0 * num(get(box10_97676, NM(7), SITE(148345))))), w_97678), Value(0.0)}; invoke(t234838, NM(207), SITE(148346), t234839, uint32_t(2)); }); });
(void)({ const Value t234840 = c2_97675; ({ const Value t234841[] = {Value((-1.0)), Value(1.0)}; invoke(t234840, NM(182), SITE(148347), t234841, uint32_t(2)); }); });
}
}
(void)({ const Value t234842 = c2_97675; ({ const Value t234843[] = {get(self, NM(795), SITE(148348)), get(box10_97676, NM(7), SITE(148349)), get(box10_97676, NM(8), SITE(148350)), w_97678, h4_97680}; invoke(t234842, NM(47), SITE(148351), t234843, uint32_t(5)); }); });
(void)({ const Value t234844 = c2_97675; invoke(t234844, NM(40), SITE(148352), nullptr, uint32_t(0)); });
}
}
Value mixc17_97752 = get(K_97712, NM(269), SITE(148353));
if ((cock_97689 && (!truthy(get(self, NM(731), SITE(148354))) || (Jmod(num(get(self, NM(153), SITE(148355))), 20.0) == 0.0)))) {
(void)({ const Value t234847 = ({ const Value t234845 = self; ({ const Value t234846[] = {K_97712, L3_97713, s2_97681, tar__97717, visible_97718}; invoke(t234845, NM(3458), SITE(148356), t234846, uint32_t(5)); }); }); set(self, NM(731), t234847, SITE(148357)); t234847; });
}
if (cock_97689) {
(void)({ Value t234849 = get(self, NM(731), SITE(148359)); ({ const Value t234848 = (truthy(get(st4_97677, NM(945), SITE(148358))) ? f5019(self, K_97712, s2_97681, st4_97677) : null); set(t234849, NM(945), t234848, SITE(148360)); t234848; }); });
}
return made(SHAPE(2237), {here3_97714, (cock_97689 ? get(self, NM(731), SITE(148361)) : null), get(K_97712, NM(363), SITE(148362)), Value((num(w_97678) / 2.0)), Value((num(h0_97679) * 0.8)), Value((num(f3_97710) / num(back5_97693))), Value(false), null, L3_97713, Value(({ Value t234850 = get(K_97712, NM(1354), SITE(148363)); Jmax(num(t234850), num(get(K_97712, NM(1413), SITE(148364)))); })), get(K_97712, NM(1412), SITE(148365)), Value(function(w16598, "tone", 1, {}, 2)), TX(638), f3_97710, Value(yh_97729), Value(hy2_97709), get(gl_97682, NM(2695), SITE(148366)), mixc17_97752});
}
// gusts 140858
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_97881 = c[0]; Value e_97882 = c[1]; 
Value W9_97883 = (truthy(({ const Value t235123 = get(get(self, NM(4), SITE(148606)), NM(527), SITE(148607)); !truthy(t235123) ? t235123 : ({ Value t235121; t235121 = ({ const Value t235122 = get(get(self, NM(4), SITE(148608)), NM(442), SITE(148609)); if (t235122.none()) goto L235120; get(t235122, NM(1314), SITE(148610)); }); L235120: t235121; }); })) ? get(get(self, NM(4), SITE(148604)), NM(442), SITE(148605)) : null);
if (truthy(({ const bool t235124 = !truthy(W9_97883); t235124 ? Value(t235124) : get(self, NM(356), SITE(148611)); }))) {
return G.STILL_4578;
}
double c2_97884 = (-std::cos(num(get(W9_97883, NM(139), SITE(148612))))); double r_97885 = (-std::sin(num(get(W9_97883, NM(139), SITE(148613))))); double x_97886 = ({ double t235125 = (c2_97884 * std::sin(num(get(me_97881, NM(134), SITE(148614))))); (t235125 + (r_97885 * std::cos(num(get(me_97881, NM(134), SITE(148615)))))); }); double z_97887 = ({ double t235126 = ((-c2_97884) * std::cos(num(get(me_97881, NM(134), SITE(148616))))); (t235126 + (r_97885 * std::sin(num(get(me_97881, NM(134), SITE(148617)))))); }); double d_97888 = ({ double t235129 = (({ Value t235127 = element(e_97882, 0.0); (num(t235127) - num(get(me_97881, NM(7), SITE(148618)))); }) * x_97886); (t235129 + (({ Value t235128 = element(e_97882, 2.0); (num(t235128) - num(get(me_97881, NM(146), SITE(148619)))); }) * z_97887)); }); Value k_97889 = ({ const Value t235130 = G.GUSTS_1728; ({ const Value t235131[] = {Value(function(w16609, "", 1, {W9_97883}, 2))}; invoke(t235130, NM(16), SITE(148620), t235131, uint32_t(1)); }); });
return made(SHAPE(2241), {listed({Value(x_97886), Value(z_97887), get(W9_97883, NM(1311), SITE(148621)), get(W9_97883, NM(1829), SITE(148622))}), listed({Value(({ Value t235132 = element(get(W9_97883, NM(71), SITE(148623)), 0.0); (num(t235132) - (d_97888 * num(element(k_97889, 0.0)))); })), Value(({ Value t235133 = element(get(W9_97883, NM(71), SITE(148624)), 1.0); (num(t235133) - (d_97888 * num(element(k_97889, 1.0)))); })), element(get(W9_97883, NM(1454), SITE(148625)), 0.0), element(get(W9_97883, NM(1454), SITE(148626)), 1.0)}), listed({element(k_97889, 0.0), element(k_97889, 1.0), Value(std::cos(num(get(me_97881, NM(134), SITE(148627))))), Value(std::sin(num(get(me_97881, NM(134), SITE(148628)))))})});
}
// door 142479
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98686 = c[0]; 
(void)({ const Value t237539 = D10_98686; ({ const Value t237540[] = {({ const Value t237541 = D10_98686; ({ const Value t237542[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237541, NM(15), SITE(150046), t237542, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t237539, NM(208), SITE(150047), t237540, uint32_t(4)); }); });
(void)({ const Value t237543 = D10_98686; ({ const Value t237544[] = {({ const Value t237545 = D10_98686; ({ const Value t237546[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237545, NM(15), SITE(150048), t237546, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.25)})}), Value(2.0)}; invoke(t237543, NM(271), SITE(150049), t237544, uint32_t(3)); }); });
(void)({ const Value t237547 = D10_98686; ({ const Value t237548[] = {({ const Value t237549 = D10_98686; ({ const Value t237550[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t237549, NM(15), SITE(150050), t237550, uint32_t(4)); }); }), G.BLACK21_4599, Value(1.0), Value(2.0)}; invoke(t237547, NM(208), SITE(150051), t237548, uint32_t(4)); }); });
for (Walk t237551(listed({Value(8.8), Value(10.6), Value(12.4)})); t237551.next();) { Value h4_98687 = t237551.now();
(void)({ const Value t237552 = D10_98686; ({ const Value t237553[] = {listed({listed({Value(6.4), h4_98687}), listed({Value(13.6), h4_98687})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t237552, NM(210), SITE(150052), t237553, uint32_t(5)); }); });
}
(void)({ const Value t237554 = D10_98686; ({ const Value t237555[] = {({ const Value t237556 = D10_98686; ({ const Value t237557[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t237556, NM(15), SITE(150053), t237557, uint32_t(4)); }); }), TX(2636)}; invoke(t237554, NM(208), SITE(150054), t237555, uint32_t(2)); }); });
(void)({ const Value t237558 = D10_98686; ({ const Value t237559[] = {({ const Value t237560 = D10_98686; ({ const Value t237561[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t237560, NM(15), SITE(150055), t237561, uint32_t(4)); }); }), TX(260)}; invoke(t237558, NM(208), SITE(150056), t237559, uint32_t(2)); }); });
(void)({ const Value t237562 = D10_98686; ({ const Value t237563[] = {({ const Value t237564 = D10_98686; ({ const Value t237565[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t237564, NM(84), SITE(150057), t237565, uint32_t(5)); }); }), TX(380), Value(0.9), Value(1.2)}; invoke(t237562, NM(208), SITE(150058), t237563, uint32_t(4)); }); });
(void)({ const Value t237566 = D10_98686; ({ const Value t237567[] = {TX(13785), G.BLACK21_4599, Value(1.0), Value(5.0)}; invoke(t237566, NM(208), SITE(150059), t237567, uint32_t(4)); }); });
(void)({ const Value t237568 = D10_98686; ({ const Value t237569[] = {TX(13786), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t237568, NM(210), SITE(150060), t237569, uint32_t(5)); }); });
(void)({ const Value t237570 = D10_98686; ({ const Value t237571[] = {({ const Value t237572 = D10_98686; ({ const Value t237573[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t237572, NM(84), SITE(150061), t237573, uint32_t(5)); }); }), TX(260), Value(0.85), Value(5.4)}; invoke(t237570, NM(208), SITE(150062), t237571, uint32_t(4)); }); });
(void)({ const Value t237574 = D10_98686; ({ const Value t237575[] = {TX(13787), Value(0.4), TX(260), Value(0.6)}; invoke(t237574, NM(210), SITE(150063), t237575, uint32_t(4)); }); });
(void)({ const Value t237576[] = {D10_98686, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4600, undefined, t237576, uint32_t(4)); });
return undefined;
}
// function 142987
Value w16785(const Call& c) { (void)c;   const Value q2_98774 = c.fn->held_()[0];  Value i_98775 = c[0]; 
return ({ const Value t238151[] = {({ const Value t238152 = element(q2_98774, 1.0); ({ const Value t238153[] = {i_98775, add(i_98775, Value(2.0))}; invoke(t238152, NM(237), SITE(150353), t238153, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(150352)), undefined, t238151, uint32_t(2)); });
}
// function 143974
Value w16877(const Call& c) { (void)c;     Value p_99223 = c[0]; 
return element(p_99223, 0.0);
}
// dust 144100
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value o_99260 = c[0]; Value u_99261 = c[1]; 
bool leg3_99262 = (Jmod(num(u_99261), 2.2) > 1.1); double w_99263 = (std::sin(((num(u_99261) * G.TAU62_4661) * 2.6)) * 0.06);
(void)({ const Value t239233[] = {o_99260, Value((G.STAND2_4685 - (0.03 * double(leg3_99262)))), Value((leg3_99262 ? 26.0 : 6.0)), Value((leg3_99262 ? 30.0 : 22.0)), (leg3_99262 ? TX(13871) : TX(3984)), (leg3_99262 ? TX(13872) : TX(3984))}; call(G.pose2_4701, undefined, t239233, uint32_t(6)); });
(void)({ const Value t239234 = o_99260; const Value t239235 = Value(10.0); const Value t239236 = element(t239234, t239235); const Value t239237 = add(t239236, Value(w_99263)); put(t239234, t239235, t239237); t239237; });
(void)({ const Value t239238 = o_99260; const Value t239239 = Value(12.0); const Value t239240 = element(t239238, t239239); const double t239241 = (num(t239240) - w_99263); put(t239238, t239239, Value(t239241)); t239241; });
return undefined;
}
// grab 144133
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value o_99279 = c[0]; Value u_99280 = c[1]; Value d_99281 = c[2]; 
double s2_99282 = std::sin((num(({ const Value t239276[] = {Value((num(u_99280) / num(d_99281)))}; call(G.clamp19_4666, undefined, t239276, uint32_t(1)); })) * M_PI));
(void)({ const Value t239277[] = {o_99279, Value(G.STAND2_4685), Value((4.0 * s2_99282)), Value(4.0), TX(2203), TX(2203)}; call(G.pose2_4701, undefined, t239277, uint32_t(6)); });
(void)({ const Value t239279 = ({ const Value t239278[] = {Value(0.03), Value(0.42), Value(s2_99282)}; call(G.mix13_4667, undefined, t239278, uint32_t(3)); }); put(o_99279, Value(11.0), t239279); t239279; });
(void)({ const Value t239281 = ({ const Value t239280[] = {Value((-0.6)), Value(0.1), Value(s2_99282)}; call(G.mix13_4667, undefined, t239280, uint32_t(3)); }); put(o_99279, Value(12.0), t239281); t239281; });
return undefined;
}
// fx 144449
Value w16921(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99389 = c[0]; Value r_99390 = c[1]; 
return ({ Value t239619 = G.Fx_4709; add(t239619, Value(({ double t239618 = ({ double t239617 = (num(f3_99389) * G.Fc_4712); (t239617 - (num(r_99390) * G.Fs_4713)); }); (t239618 * num(G.Fk_4711)); }))); });
}
// run5 144717
Value w16925(const Call& c) { (void)c;     Value x_99395 = c[0]; Value t239622 = c[1]; if (t239622.undef()) t239622 = Value(3.6); Value v_99396 = t239622; 
return made(SHAPE(2260), {TX(89), x_99395, Value(true), v_99396});
}
// speed 146752
Value w17070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_100386 = get(self, NM(270), SITE(154330));
return Value((truthy(m3_100386) ? ({ Value t242847 = get(m3_100386, NM(2718), SITE(154331)); Jhypot(num(t242847), num(get(m3_100386, NM(3602), SITE(154332)))); }) : 0.0));
}
// brow 147472
Value w17127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100852 = c[0]; Value r_100853 = c[1]; 
return (truthy(get(self, NM(2474), SITE(155201))) ? ({ const Value t243831 = ({ const Value t243830 = get(get(self, NM(1491), SITE(155197)), NM(3510), SITE(155198)); truthy(t243830) ? t243830 : Value(array()); }); ({ const Value t243832[] = {Value(function(w17128, "", 2, {r_100853, l_100852}, 2)), ({ const Value t243833 = self; ({ const Value t243834[] = {l_100852, r_100853}; invoke(t243833, NM(284), SITE(155199), t243834, uint32_t(2)); }); })}; invoke(t243831, NM(475), SITE(155200), t243832, uint32_t(2)); }); }) : Value(9999.0));
}
// ease11 147591
Value w17141(const Call& c) { (void)c;     Value x_100930 = c[0]; 
return Value(({ double t244110 = (num(x_100930) * num(x_100930)); (t244110 * (3.0 - (2.0 * num(x_100930)))); }));
}
// inPlay 148367
Value w17193(const Call& c) { (void)c;     Value cars6_101251 = c[0]; 
return ({ const Value t245296 = ({ Arr* t245295 = array(1); spread(t245295, cars6_101251); Value{t245295}; }); ({ const Value t245297[] = {Value(function(w17194, "", 1, {}, 2))}; invoke(t245296, NM(53), SITE(156716), t245297, uint32_t(1)); }); });
}
// add 148429
Value w17225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_101286 = c[0]; 
double id_101287 = ({ const Value t245372 = G.D8_4796; const double t245374 = num(get(t245372, NM(531), SITE(156778))); const double t245375 = (t245374 + 1.0); set(t245372, NM(531), Value(t245375), SITE(156779)); t245374; }); Value from3_101288 = ({ const Value t245376[] = {get(G.D8_4796, NM(581), SITE(156780))}; call(G.pre_4792, undefined, t245376, uint32_t(1)); }); Value n3_101289 = ({ const Value t245381 = ({ const Value t245379 = ({ const Value t245378 = ({ const Value t245377 = name_101286; truthy(t245377) ? t245377 : TX(2); }); invoke(t245378, NM(615), SITE(156781), nullptr, uint32_t(0)); }); ({ const Value t245380[] = {Value(0.0), Value(18.0)}; invoke(t245379, NM(237), SITE(156782), t245380, uint32_t(2)); }); }); truthy(t245381) ? t245381 : glue({TX(13982), Value((id_101287 + 1.0))}); });
for (Walk t245382(G.TAKE_4795); t245382.next();) { Value k_101290 = t245382.now();
{
Value v_101291 = ({ const Value t245383 = global(NM(3649), SITE(156783)); ({ const Value t245384[] = {add(from3_101288, k_101290)}; invoke(t245383, NM(3650), SITE(156784), t245384, uint32_t(1)); }); });
if (!looseEqual(v_101291, null)) {
(void)({ const Value t245385 = global(NM(3649), SITE(156785)); ({ const Value t245386[] = {add(({ const Value t245387[] = {Value(id_101287)}; call(G.pre_4792, undefined, t245387, uint32_t(1)); }), k_101290), v_101291}; invoke(t245385, NM(3652), SITE(156786), t245386, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245388 = get(G.D8_4796, NM(75), SITE(156787)); ({ const Value t245389[] = {made(SHAPE(2329), {Value(id_101287), n3_101289, ({ const Value t245390 = global(NM(545), SITE(156788)); invoke(t245390, NM(581), SITE(156789), nullptr, uint32_t(0)); })})}; invoke(t245388, NM(2), SITE(156790), t245389, uint32_t(1)); }); });
(void)({ const double t245391 = id_101287; set(G.D8_4796, NM(581), Value(t245391), SITE(156791)); t245391; });
(void)({ const Value t245392 = self; invoke(t245392, NM(35), SITE(156792), nullptr, uint32_t(0)); });
return Value(id_101287);
}
// function 150320
Value w17541(const Call& c) { Globals& G = *now_; (void)c;     Value e_101966 = c[0]; 
return Value(({ double t248506 = (({ double t248505 = (truthy(({ const Value t248503 = ({ const Value t248500 = e_101966; ({ const Value t248501[] = {TX(1951)}; invoke(t248500, NM(54), SITE(159399), t248501, uint32_t(1)); }); }); truthy(t248503) ? t248503 : ({ const Value t248502[] = {e_101966, TX(2003), TX(2004)}; call(G.at13_4849, undefined, t248502, uint32_t(3)); }); })) ? 1.0 : 0.0); (t248505 * num(({ const Value t248504[] = {e_101966, Value(3.0), Value(6.0)}; call(G.airy_4854, undefined, t248504, uint32_t(3)); }))); }) * 0.6); (t248506 * double(less(get(e_101966, NM(209), SITE(159400)), Value(2000.0), 0))); }));
}
// function 150350
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value e_101995 = c[0]; 
return Value((({ double t248771 = ({ Value t248768 = (equal(get(e_101995, NM(79), SITE(159502)), TX(80)) ? ({ const Value t248764[] = {e_101995, TX(2130), TX(8158), TX(14181), TX(14210), TX(8189), TX(14211)}; call(G.at13_4849, undefined, t248764, uint32_t(7)); }) : Value((0.5 * num(({ const Value t248765[] = {e_101995, TX(14186), TX(14188), TX(1999)}; call(G.at13_4849, undefined, t248765, uint32_t(4)); }))))); (num(t248768) * num(add(({ const Value t248766 = e_101995; ({ const Value t248767[] = {Value(1300.0)}; invoke(t248766, NM(224), SITE(159503), t248767, uint32_t(1)); }); }), Value(0.3)))); }); (t248771 * num(({ Value t248770 = ({ Value t248769 = get(e_101995, NM(3774), SITE(159504)); add(t248769, get(e_101995, NM(3775), SITE(159505))); }); add(t248770, Value((0.3 * num(get(e_101995, NM(298), SITE(159506)))))); }))); }) * 0.7));
}
// function 150351
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value e_101996 = c[0]; 
return Value((({ Value t248775 = ({ const Value t248772[] = {e_101996, TX(14186), TX(8351), TX(1999), TX(14188), TX(7751)}; call(G.at13_4849, undefined, t248772, uint32_t(6)); }); (num(t248775) * num(({ Value t248774 = ({ Value t248773 = get(e_101996, NM(298), SITE(159507)); add(t248773, get(e_101996, NM(3775), SITE(159508))); }); add(t248774, Value((0.5 * num(get(e_101996, NM(3774), SITE(159509)))))); }))); }) * 0.7));
}
// function 150354
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value e_101999 = c[0]; 
return Value((({ Value t248805 = ({ const Value t248802[] = {e_101999, TX(8632), TX(7534)}; call(G.at13_4849, undefined, t248802, uint32_t(3)); }); (num(t248805) * num(({ const Value t248803 = e_101999; ({ const Value t248804[] = {Value(6.0), Value(14.0)}; invoke(t248803, NM(410), SITE(159520), t248804, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150359
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     Value e_102003 = c[0]; 
return Value(({ Value t248821 = ({ const Value t248818[] = {e_102003, TX(14164), TX(14167), TX(2114)}; call(G.at13_4849, undefined, t248818, uint32_t(4)); }); (num(t248821) * num(({ Value t248820 = ({ Value t248819 = get(e_102003, NM(357), SITE(159528)); add(t248819, Value((0.5 * num(get(e_102003, NM(3775), SITE(159529)))))); }); add(t248820, Value((0.5 * num(get(e_102003, NM(3774), SITE(159530)))))); }))); }));
}
// function 150516
Value w17675(const Call& c) { (void)c;     Value e_102108 = c[0]; 
return Value(({ double t249340 = ({ double t249339 = ({ Value t249336 = ({ const Value t249334 = e_102108; ({ const Value t249335[] = {TX(14169), TX(240)}; invoke(t249334, NM(54), SITE(159794), t249335, uint32_t(2)); }); }); (num(t249336) * (equal(get(e_102108, NM(409), SITE(159795)), TX(14174)) ? 0.4 : 1.0)); }); (t249339 * num(({ const Value t249337 = e_102108; ({ const Value t249338[] = {Value((-2.0)), Value(3.0)}; invoke(t249337, NM(410), SITE(159796), t249338, uint32_t(2)); }); }))); }); (t249340 * (truthy(get(e_102108, NM(1796), SITE(159797))) ? 0.4 : 1.2)); }));
}
// function 150577
Value w17731(const Call& c) { Globals& G = *now_; (void)c;     Value e_102164 = c[0]; 
return Value((({ double t249693 = ({ double t249690 = ({ Value t249687 = ({ const Value t249684 = e_102164; ({ const Value t249685[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t249684, NM(427), SITE(159991), t249685, uint32_t(3)); }); }); (num(t249687) * num(({ const Value t249686[] = {get(e_102164, NM(142), SITE(159992)), Value(22.0), Value(27.0)}; call(G.up4_4869, undefined, t249686, uint32_t(3)); }))); }); (t249690 * num(({ const Value t249688 = e_102164; ({ const Value t249689[] = {Value(4.0), Value(14.0)}; invoke(t249688, NM(410), SITE(159993), t249689, uint32_t(2)); }); }))); }); (t249693 * num(({ const Value t249691 = e_102164; ({ const Value t249692[] = {TX(79), TX(232), TX(1951)}; invoke(t249691, NM(54), SITE(159994), t249692, uint32_t(3)); }); }))); }) * 2.0));
}
// play 151343
Value w17869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102549 = c[0]; 
return ({ const Value t251322 = self; ({ const Value t251323[] = {q2_102549}; invoke(t251322, NM(242), SITE(161401), t251323, uint32_t(1)); }); });
}
// function 151438
Value w17882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_102603 = c.fn->held_()[0];  Value k_102605 = c[0]; 
return ({ const Value t251548 = ({ const bool t251540 = equal(k_102605, name_102603); t251540 ? Value(t251540) : ({ const Value t251539 = ({ const Value t251533 = k_102605; ({ const Value t251534[] = {name_102603}; invoke(t251533, NM(385), SITE(161578), t251534, uint32_t(1)); }); }); !truthy(t251539) ? t251539 : ({ const Value t251535 = regex(TX(14255), ""); ({ const Value t251536[] = {({ const Value t251537 = k_102605; ({ const Value t251538[] = {lengthOf(name_102603, SITE(161579))}; invoke(t251537, NM(237), SITE(161580), t251538, uint32_t(1)); }); })}; invoke(t251535, NM(88), SITE(161581), t251536, uint32_t(1)); }); }); }); }); !truthy(t251548) ? t251548 : ({ const Value t251547 = ({ const Value t251542 = ({ const Value t251541 = get(element(get(self, NM(3688), SITE(161582)), k_102605), NM(1049), SITE(161583)); truthy(t251541) ? t251541 : listed({get(self, NM(79), SITE(161584))}); }); ({ const Value t251543[] = {get(self, NM(79), SITE(161585))}; invoke(t251542, NM(311), SITE(161586), t251543, uint32_t(1)); }); }); truthy(t251547) ? t251547 : ({ const bool t251546 = equal(get(self, NM(79), SITE(161587)), TX(535)); !t251546 ? Value(t251546) : ({ const Value t251544 = G.UNDER_GLASS_4893; ({ const Value t251545[] = {name_102603}; invoke(t251544, NM(58), SITE(161588), t251545, uint32_t(1)); }); }); }); }); });
}
// live_ 151526
static Sleeper g17892(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102647 = c[0]; Value b_102648 = c[1]; 
Value all6_102649 = ({ const Value t251709 = self; ({ const Value t251710[] = {get(q2_102647, NM(87), SITE(161731))}; invoke(t251709, NM(1053), SITE(161732), t251710, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_102649, SITE(161733))) || !truthy(({ const Value t251711 = self; invoke(t251711, NM(3740), SITE(161734), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t251712 = self; invoke(t251712, NM(3556), SITE(161735), nullptr, uint32_t(0)); });
Value c2_102650 = get(self, NM(2072), SITE(161736)); Value buf2_102651 = (co_await Wait{({ const Value t251713 = self; ({ const Value t251714[] = {element(all6_102649, double(i32(({ Value t251716 = ({ const Value t251715 = self; invoke(t251715, NM(1308), SITE(161737), nullptr, uint32_t(0)); }); (num(t251716) * num(lengthOf(all6_102649, SITE(161738)))); })) | i32(0.0)))}; invoke(t251713, NM(3758), SITE(161739), t251714, uint32_t(1)); }); })});
if (truthy(({ const Value t251718 = ({ const bool t251717 = !truthy(buf2_102651); t251717 ? Value(t251717) : get(b_102648, NM(2212), SITE(161740)); }); truthy(t251718) ? t251718 : Value(!equal(c2_102650, get(self, NM(2072), SITE(161741)))); }))) {
co_return undefined;
}
Value s2_102652 = ({ const Value t251719 = c2_102650; invoke(t251719, NM(3759), SITE(161742), nullptr, uint32_t(0)); }); Value g_102653 = ({ const Value t251720 = c2_102650; invoke(t251720, NM(3754), SITE(161743), nullptr, uint32_t(0)); });
(void)({ const Value t251721 = buf2_102651; set(s2_102652, NM(1697), t251721, SITE(161744)); t251721; });
(void)({ const bool t251722 = true; set(s2_102652, NM(1082), Value(t251722), SITE(161745)); t251722; });
(void)({ const double t251723 = 0.0; set(get(g_102653, NM(793), SITE(161746)), NM(532), Value(t251723), SITE(161747)); t251723; });
(void)({ const Value t251724 = s2_102652; ({ const Value t251725[] = {g_102653}; invoke(t251724, NM(3746), SITE(161748), t251725, uint32_t(1)); }); });
if (truthy(get(c2_102650, NM(3764), SITE(161749)))) {
{
(void)({ const Value t251727 = ({ const Value t251726 = c2_102650; invoke(t251726, NM(3764), SITE(161750), nullptr, uint32_t(0)); }); set(b_102648, NM(899), t251727, SITE(161751)); t251727; });
(void)({ const Value t251728 = g_102653; ({ const Value t251729[] = {get(b_102648, NM(899), SITE(161752))}; invoke(t251728, NM(3746), SITE(161753), t251729, uint32_t(1)); }); });
(void)({ const Value t251730 = get(b_102648, NM(899), SITE(161754)); ({ const Value t251731[] = {get(self, NM(318), SITE(161755))}; invoke(t251730, NM(3746), SITE(161756), t251731, uint32_t(1)); }); });
}
} else {
(void)({ const Value t251732 = g_102653; ({ const Value t251733[] = {get(self, NM(318), SITE(161757))}; invoke(t251732, NM(3746), SITE(161758), t251733, uint32_t(1)); }); });
}
(void)({ const Value t251734 = s2_102652; invoke(t251734, NM(1077), SITE(161759), nullptr, uint32_t(0)); });
(void)({ const Value t251735 = s2_102652; set(b_102648, NM(996), t251735, SITE(161760)); t251735; });
(void)({ const Value t251736 = g_102653; set(b_102648, NM(793), t251736, SITE(161761)); t251736; });
co_return undefined;
}
Value w17892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ring 152077
Value w17948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102844 = c[0]; Value E2_102845 = c[1]; 
Value R5_102846 = get(c2_102844, NM(3855), SITE(162582)); double n3_102847 = std::ceil((num(R5_102846) * Jmin(3.4, num(({ Value t252525 = get(E2_102845, NM(669), SITE(162583)); add(t252525, Value((num(({ const Value t252524 = ({ Value t252520; t252520 = ({ const Value t252523 = ({ const Value t252521 = get(E2_102845, NM(657), SITE(162584)); ({ const Value t252522[] = {Value((-1.0))}; invoke(t252521, NM(54), SITE(162585), t252522, uint32_t(1)); }); }); if (t252523.none()) goto L252519; element(t252523, 0.0); }); L252519: t252520; }); truthy(t252524) ? t252524 : Value(0.0); })) * 0.55))); }))))); Value G17_102848 = ({ const Value t252526[] = {Value(n3_102847)}; construct(global(NM(544), SITE(162586)), t252526, uint32_t(1)); }); Value A3_102849 = ({ const Value t252527[] = {Value((double(i32(n3_102847) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(544), SITE(162587)), t252527, uint32_t(1)); }); Value b_102850 = ({ const Value t252528 = c2_102844; ({ const Value t252529[] = {Value(2.0), Value(n3_102847), R5_102846}; invoke(t252528, NM(3856), SITE(162588), t252529, uint32_t(3)); }); });
double sum5_102851 = 0.0;

(void)({ double t252531 = ({ double t252530 = (truthy(lengthOf(get(E2_102845, NM(657), SITE(162589)), SITE(162590))) ? 0.28 : 1.0); (t252530 * std::exp((((-6.9) * 0.012) / num(get(E2_102845, NM(669), SITE(162591)))))); }); f17949(Value(0.012), n3_102847, Value(t252531), (num(get(E2_102845, NM(669), SITE(162592))) / 6.9), 0.0, R5_102846, n3_102847, G17_102848); });
for (Walk t252532(get(E2_102845, NM(657), SITE(162593))); t252532.next();) { const Value t252533 = listOf(t252532.now()); Value at15_102864 = element(t252533, 0.0); Value k2_102865 = element(t252533, 1.0);
(void)({ double t252534 = (0.6 * num(R5_102846)); f17949(at15_102864, t252534, k2_102865, 0.05, (0.012 * num(R5_102846)), R5_102846, n3_102847, G17_102848); });
}
{ double i_102866 = 0.0;
for (; ({ double t252536 = i_102866; less(Value(t252536), lengthOf(A3_102849, SITE(162594)), 0); }); (i_102866 = (i_102866 + 1.0))) {
(void)({ double t252539 = i_102866; ({ const double t252538 = (1.0 - std::exp((({ double t252537 = ((-6.283) * num(get(E2_102845, NM(1543), SITE(162595)))); (t252537 * (1.0 - (((0.55 * i_102866) * 64.0) / n3_102847))); }) / num(R5_102846)))); put(A3_102849, Value(t252539), Value(t252538)); t252538; }); });
} }
{ double ch2_102867 = 0.0;
for (; (ch2_102867 < 2.0); (ch2_102867 = (ch2_102867 + 1.0))) {
{
Value x_102868 = ({ const Value t252541 = b_102850; ({ const Value t252542[] = {Value(ch2_102867)}; invoke(t252541, NM(3857), SITE(162596), t252542, uint32_t(1)); }); });
double y_102869 = 0.0; double z_102870 = 0.0; double r_102871 = double(i32((7919.0 * (ch2_102867 + 1.0))) | i32(0.0));
{ double i_102872 = 0.0;
for (; (i_102872 < n3_102847); (i_102872 = (i_102872 + 1.0))) {
{
(void)(r_102871 = double(i32((Jimul(r_102871, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_102873 = element(A3_102849, double(i32(i_102872) >> (u32(6.0) & 31)));
(void)(y_102869 = ({ double t252545 = y_102869; (t252545 + (num(a2_102873) * ({ double t252544 = (r_102871 / 2147483648.0); (t252544 - y_102869); }))); }));
(void)(z_102870 = ({ double t252547 = z_102870; (t252547 + (num(a2_102873) * ({ double t252546 = y_102869; (t252546 - z_102870); }))); }));
double v_102874 = ({ double t252548 = z_102870; (t252548 * num(element(G17_102848, i_102872))); });
(void)({ const double t252549 = v_102874; put(x_102868, Value(i_102872), Value(t252549)); t252549; });
(void)(sum5_102851 = (sum5_102851 + (v_102874 * v_102874)));
}
} }
}
} }
double k_102853 = (1.0 / std::sqrt((sum5_102851 / 2.0)));
{ double ch2_102875 = 0.0;
for (; (ch2_102875 < 2.0); (ch2_102875 = (ch2_102875 + 1.0))) {
{
Value x_102876 = ({ const Value t252551 = b_102850; ({ const Value t252552[] = {Value(ch2_102875)}; invoke(t252551, NM(3857), SITE(162597), t252552, uint32_t(1)); }); });
{ double i_102877 = 0.0;
for (; (i_102877 < n3_102847); (i_102877 = (i_102877 + 1.0))) {
(void)({ const Value t252554 = x_102876; const Value t252555 = Value(i_102877); const Value t252556 = element(t252554, t252555); const double t252557 = (num(t252556) * k_102853); put(t252554, t252555, Value(t252557)); t252557; });
} }
}
} }
return b_102850;
}
// function 152186
Value w17956(const Call& c) { (void)c;   const Value g_102900 = c.fn->held_()[0]; const Value s2_102899 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252668 = g_102900; invoke(t252668, NM(3673), SITE(162710), nullptr, uint32_t(0)); });
(void)({ const Value t252669 = s2_102899; invoke(t252669, NM(3673), SITE(162711), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252667) { (void)t252667; 
} }
return undefined;
}
// function 152298
Value w17971(const Call& c) { (void)c;   Box* r_102952 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_102987 = c[0]; Value n3_102988 = c[1]; 
double y_102989 = 0.0;
{ double i_102990 = 0.0;
for (; less(Value(i_102990), n3_102988, 0); (i_102990 = (i_102990 + 1.0))) {
(void)({ double t252868 = i_102990; ({ const double t252867 = (y_102989 = ({ double t252866 = y_102989; (t252866 + (0.32 * ({ double t252865 = f17966(r_102952); (t252865 - y_102989); }))); })); put(x_102987, Value(t252868), Value(t252867)); t252867; }); });
} }
return undefined;
}
// F7 152560
Value f17998(Value type_103087, Value f3_103088, double q2_103089, double dB_103090, Value c2_103077) { if (missing(q2_103089)) q2_103089 = 0.7; if (missing(dB_103090)) dB_103090 = 0.0; 
Value b_103091 = ({ const Value t253226 = c2_103077; invoke(t253226, NM(3755), SITE(163224), nullptr, uint32_t(0)); });
(void)({ const Value t253227 = type_103087; set(b_103091, NM(128), t253227, SITE(163225)); t253227; });
(void)({ const Value t253228 = f3_103088; set(get(b_103091, NM(3756), SITE(163226)), NM(532), t253228, SITE(163227)); t253228; });
(void)({ const double t253229 = q2_103089; set(get(b_103091, NM(1194), SITE(163228)), NM(532), Value(t253229), SITE(163229)); t253229; });
(void)({ const double t253230 = dB_103090; set(get(b_103091, NM(793), SITE(163230)), NM(532), Value(t253230), SITE(163231)); t253230; });
return b_103091;
}
// function 152754
Value w18029(const Call& c) { (void)c;   const Value file2_103171 = c.fn->held_()[0];  Value r_103177 = c[0]; 
if (!truthy(get(r_103177, NM(1254), SITE(163475)))) {
throw Thrown{({ Value t253530 = add(file2_103171, TX(249)); add(t253530, get(r_103177, NM(2706), SITE(163476))); })};
}
return ({ const Value t253531 = r_103177; invoke(t253531, NM(3741), SITE(163477), nullptr, uint32_t(0)); });
}
// function 152823
Value w18047(const Call& c) { (void)c;     Value q2_103235 = c[0]; 
return Value(less(element(q2_103235, 1.0), Value(0.0), 1));
}
// dark 154437
Value w18219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1133), SITE(165468))) ? less(get(get(self, NM(1133), SITE(165466)), NM(231), SITE(165467)), Value(0.3), 1) : true));
}
// hz 154724
Value f18258(Value d_104246, Value here3_104209) { Globals& G = *now_; 
return ({ const Value t256662[] = {Value((1.0 - std::exp(({ double t256663 = ((-3.912) * num(add(Value(G.Z02_4946), d_104246))); (t256663 / num(get(here3_104209, NM(211), SITE(166080)))); }))))}; call(G.clamp4_256, undefined, t256662, uint32_t(1)); });
}
Value w18258(const Call& c) { (void)c; const Value here3_104209 = c.fn->held_()[0]; return Value(f18258(c[0], here3_104209)); }
// q8 154725
double f18259(Value v_104247) { 
return Jround((num(v_104247) / 6.0));
}
Value w18259(const Call& c) { (void)c;  return Value(f18259(c[0])); }
// constructor 155677
Value w18348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257851 = Value(object()); set(self, NM(2119), t257851, SITE(167190)); t257851; });
(void)({ const double t257852 = 0.0; set(self, NM(2293), Value(t257852), SITE(167191)); t257852; });
(void)({ const bool t257853 = false; set(self, NM(325), Value(t257853), SITE(167192)); t257853; });
(void)({ const double t257854 = 0.0; set(self, NM(153), Value(t257854), SITE(167193)); t257854; });
(void)({ const double t257856 = ({ const double t257855 = 0.0; set(self, NM(3905), Value(t257855), SITE(167194)); t257855; }); set(self, NM(621), Value(t257856), SITE(167195)); t257856; });
return self;
}
// slope 155960
Value w18374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_104849 = c[0]; 
Value q2_104850 = get(self, NM(918), SITE(167632)); double dt_104851 = (truthy(q2_104850) ? ({ Value t258213 = get(self, NM(161), SITE(167633)); (num(t258213) - num(get(q2_104850, NM(160), SITE(167634)))); }) : 9.0);
if ((((!truthy(q2_104850) || (dt_104851 < 0.0)) || (dt_104851 > 2.0)) || (std::fabs((num(g_104849) - num(get(q2_104850, NM(271), SITE(167635))))) > 6.0))) {
return get(({ const Value t258214 = made(SHAPE(2490), {g_104849, get(self, NM(161), SITE(167636)), g_104849, get(self, NM(161), SITE(167637))}); set(self, NM(918), t258214, SITE(167638)); t258214; }), NM(360), SITE(167639));
}
(void)({ const Value t258215 = q2_104850; const Value t258217 = get(t258215, NM(271), SITE(167640)); const Value t258218 = add(t258217, Value(((num(g_104849) - num(get(q2_104850, NM(271), SITE(167641)))) * (1.0 - std::exp(((-dt_104851) / 0.5)))))); set(t258215, NM(271), t258218, SITE(167642)); t258218; });
(void)({ const Value t258219 = get(self, NM(161), SITE(167643)); set(q2_104850, NM(160), t258219, SITE(167644)); t258219; });
if ((({ Value t258220 = get(self, NM(161), SITE(167645)); (num(t258220) - num(get(q2_104850, NM(54), SITE(167646)))); }) > 0.5)) {
{
(void)({ const Value t258221 = get(self, NM(161), SITE(167647)); set(q2_104850, NM(54), t258221, SITE(167648)); t258221; });
if ((std::fabs(({ Value t258222 = get(q2_104850, NM(271), SITE(167649)); (num(t258222) - num(get(q2_104850, NM(360), SITE(167650)))); })) > 0.07)) {
(void)({ const Value t258223 = get(q2_104850, NM(271), SITE(167651)); set(q2_104850, NM(360), t258223, SITE(167652)); t258223; });
}
}
}
return get(q2_104850, NM(360), SITE(167653));
}
// function 156333
Value w18409(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104961 = c[0]; Value v2_104962 = c[1]; 
return ({ const Value t258765 = get(self, NM(3637), SITE(168296)); ({ const Value t258766[] = {TX(66), made(SHAPE(1096), {k_104961, v2_104962})}; invoke(t258765, NM(2389), SITE(168297), t258766, uint32_t(2)); }); });
}
// X 156552
Value w18434(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_105147 = c.fn->held_()[0]; const double half6_105152 = num(c.fn->held_()[1]); const Value k_105149 = c.fn->held_()[2];  Value m4_105157 = c[0]; 
return add(px3_105147, Value((({ Value t259678 = add(Value(half6_105152), m4_105157); (num(t259678) - num(get(self, NM(1821), SITE(169538)))); }) * num(k_105149))));
}
// wave 157208
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_105409 = c[0]; Value o_105410 = c[1]; Value d_105411 = c[2]; 
Value a2_105412 = element(B13_105409, o_105410); Value b_105413 = element(B13_105409, add(o_105410, Value((2.0 * num(d_105411))))); Value c2_105414 = element(B13_105409, add(o_105410, Value((4.0 * num(d_105411))))); Value e_105415 = element(B13_105409, add(o_105410, Value((6.0 * num(d_105411))))); Value f3_105416 = add(a2_105412, c2_105414); double g_105417 = (num(a2_105412) - num(c2_105414)); Value h4_105418 = add(b_105413, e_105415); double i_105419 = (((num(b_105413) - num(e_105415)) * 1.414213562) - num(h4_105418)); Value t0_105420 = add(f3_105416, h4_105418); double t3_105421 = (num(f3_105416) - num(h4_105418)); double t1_105422 = (g_105417 + i_105419); double t2_105423 = (g_105417 - i_105419);
Value p_105424 = element(B13_105409, add(o_105410, d_105411)); Value q2_105425 = element(B13_105409, add(o_105410, Value((3.0 * num(d_105411))))); Value r_105426 = element(B13_105409, add(o_105410, Value((5.0 * num(d_105411))))); Value s2_105427 = element(B13_105409, add(o_105410, Value((7.0 * num(d_105411))))); Value z13_105428 = add(r_105426, q2_105425); double z10_105429 = (num(r_105426) - num(q2_105425)); Value z11_105430 = add(p_105424, s2_105427); double z12_105431 = (num(p_105424) - num(s2_105427)); Value t7_105432 = add(z11_105430, z13_105428); double z5_105433 = ((z10_105429 + z12_105431) * 1.847759065); double t6_105434 = ((z5_105433 - (z10_105429 * 2.61312593)) - num(t7_105432)); double t5_105435 = (((num(z11_105430) - num(z13_105428)) * 1.414213562) - t6_105434); double t4_105436 = ((z5_105433 - (z12_105431 * 1.0823922)) - t5_105435);
(void)({ const Value t260114 = add(t0_105420, t7_105432); put(B13_105409, o_105410, t260114); t260114; });
(void)({ Value t260116 = add(o_105410, Value((7.0 * num(d_105411)))); ({ const double t260115 = (num(t0_105420) - num(t7_105432)); put(B13_105409, t260116, Value(t260115)); t260115; }); });
(void)({ const double t260117 = (t1_105422 + t6_105434); put(B13_105409, add(o_105410, d_105411), Value(t260117)); t260117; });
(void)({ const double t260118 = (t1_105422 - t6_105434); put(B13_105409, add(o_105410, Value((6.0 * num(d_105411)))), Value(t260118)); t260118; });
(void)({ const double t260119 = (t2_105423 + t5_105435); put(B13_105409, add(o_105410, Value((2.0 * num(d_105411)))), Value(t260119)); t260119; });
(void)({ const double t260120 = (t2_105423 - t5_105435); put(B13_105409, add(o_105410, Value((5.0 * num(d_105411)))), Value(t260120)); t260120; });
(void)({ const double t260121 = (t3_105421 + t4_105436); put(B13_105409, add(o_105410, Value((3.0 * num(d_105411)))), Value(t260121)); t260121; });
(void)({ const double t260122 = (t3_105421 - t4_105436); put(B13_105409, add(o_105410, Value((4.0 * num(d_105411)))), Value(t260122)); t260122; });
return undefined;
}
// steer 157476
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_105547 = c[0]; 
if ((!equal(get(self, NM(1987), SITE(170153)), Value(0.0)) || (!equal(get(self, NM(1161), SITE(170154)), TX(4912)) && !equal(get(self, NM(1161), SITE(170155)), TX(14512))))) {
return undefined;
}
Value n3_105548 = ({ const Value t260443[] = {add(get(self, NM(553), SITE(170156)), side7_105547), Value(0.0), Value(2.0)}; call(G.clamp28_5007, undefined, t260443, uint32_t(3)); });
if (equal(n3_105548, get(self, NM(553), SITE(170157)))) {
{
(void)({ const Value t260444 = side7_105547; set(self, NM(2621), t260444, SITE(170158)); t260444; });
if (equal(get(self, NM(1161), SITE(170159)), TX(4912))) {
(void)({ const Value t260445 = self; ({ const Value t260446[] = {TX(273)}; invoke(t260445, NM(2192), SITE(170160), t260446, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t260447 = n3_105548; set(self, NM(553), t260447, SITE(170161)); t260447; });
(void)({ const Value t260448 = self; const Value t260450 = get(t260448, NM(2629), SITE(170162)); const double t260451 = double(i32(num(t260450)) | i32((less(side7_105547, Value(0.0), 0) ? 1.0 : 2.0))); set(t260448, NM(2629), Value(t260451), SITE(170163)); t260451; });
if (equal(get(self, NM(1161), SITE(170164)), TX(4912))) {
(void)({ const Value t260452 = self; ({ const Value t260453[] = {(equal(get(self, NM(2629), SITE(170165)), Value(3.0)) ? TX(47) : TX(2830))}; invoke(t260452, NM(2192), SITE(170166), t260453, uint32_t(1)); }); });
}
return undefined;
}
// function 157503
Value w18549(const Call& c) { (void)c;     Value q2_105558 = c[0]; 
return Value(equal(element(q2_105558, 0.0), TX(2613)));
}
// at15 157734
double f18563(double a3_105700) { 
return (((a3_105700 - 90.0) * M_PI) / 180.0);
}
// function 157946
Value w18589(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105763 = c.fn->held_()[0]; const Value p_105761 = c.fn->held_()[1];  Value q2_105771 = c[0]; 
return Value((f18587(q2_105771, p_105761) && ({ Value t261052 = ({ const Value t261050 = self; ({ const Value t261051[] = {p_105761, q2_105771}; invoke(t261050, NM(1666), SITE(170684), t261051, uint32_t(2)); }); }); less(t261052, Value(G.ON3_5033), 1); })));
}
// function 157955
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_105772 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_105776 = c[0]; Value i_105777 = c[1]; 
if ((!truthy(hit3_105772->v) && (std::fabs((num(v_105776) - num(element(get(get(self, NM(127), SITE(170693)), NM(134), SITE(170694)), i_105777)))) > 0.6))) {
(void)(hit3_105772->v = ({ Value t261059 = add(TX(262), i_105777); add(t261059, (less(v_105776, element(get(get(self, NM(127), SITE(170695)), NM(134), SITE(170696)), i_105777), 1) ? TX(4876) : TX(324))); }));
}
return undefined;
}
// send 158210
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105856 = c[0]; Value w_105857 = c[1]; 
(void)({ const Value t261295 = s2_105856; set(self, NM(78), t261295, SITE(170908)); t261295; });
(void)({ const Value t261296 = w_105857; set(self, NM(4), t261296, SITE(170909)); t261296; });
const Value t261297 = listOf(get(self, NM(2164), SITE(170910))); Value a2_105858 = element(t261297, 0.0); Value b_105859 = element(t261297, 1.0); bool quiet4_105860 = (less(s2_105856, Value(0.03), 0) && less(w_105857, Value(0.03), 0)); Value n3_105861 = ({ const Value t261298 = global(NM(580), SITE(170911)); invoke(t261298, NM(581), SITE(170912), nullptr, uint32_t(0)); });
if (((quiet4_105860 && !truthy(a2_105858)) && !truthy(b_105859))) {
return undefined;
}
bool moved2_105862 = ((std::fabs((num(s2_105856) - num(a2_105858))) > 0.04) || (std::fabs((num(w_105857) - num(b_105859))) > 0.04));
if ((quiet4_105860 ? false : ((num(n3_105861) - num(get(self, NM(87), SITE(170913)))) < (moved2_105862 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t261299 = n3_105861; set(self, NM(87), t261299, SITE(170914)); t261299; });
(void)({ const Value t261300 = (quiet4_105860 ? listed({Value(0.0), Value(0.0)}) : listed({s2_105856, w_105857})); set(self, NM(2164), t261300, SITE(170915)); t261300; });
if (truthy(get(self, NM(3637), SITE(170916)))) {
{
{ try {
(void)({ const Value t261302 = get(self, NM(3637), SITE(170917)); ({ const Value t261303[] = {listed({(quiet4_105860 ? Value(0.0) : s2_105856), (quiet4_105860 ? Value(0.0) : w_105857)})}; invoke(t261302, NM(2657), SITE(170918), t261303, uint32_t(1)); }); });
}
 catch (Thrown& t261301) { (void)t261301; 
} }
return undefined;
}
}
Value m3_105863 = ({ Value t261305; t261305 = ({ const Value t261307 = ({ const Value t261306 = get(self, NM(897), SITE(170919)); invoke(t261306, NM(386), SITE(170920), nullptr, uint32_t(0)); }); if (t261307.none()) goto L261304; get(t261307, NM(3981), SITE(170921)); }); L261304: t261305; });
{ try {
if (quiet4_105860) {
(void)({ Value t261310; t261310 = ({ const Value t261313 = ({ const Value t261311 = m3_105863; if (t261311.none()) goto L261309; const Value t261312 = get(t261311, NM(2494), SITE(170922)); if (t261312.none()) goto L261309; call(t261312, t261311, nullptr, uint32_t(0)); }); if (t261313.none()) goto L261309; const Value t261314 = get(t261313, NM(2668), SITE(170923)); if (t261314.none()) goto L261309; ({ const Value t261315[] = {Value(function(w18616, "", 0, {}, 2))}; call(t261314, t261313, t261315, uint32_t(1)); }); }); L261309: t261310; });
} else {
(void)({ Value t261317; t261317 = ({ const Value t261321 = ({ const Value t261318 = m3_105863; if (t261318.none()) goto L261316; const Value t261319 = get(t261318, NM(3982), SITE(170924)); if (t261319.none()) goto L261316; ({ const Value t261320[] = {TX(14593), made(SHAPE(2523), {Value(190.0), s2_105856, w_105857})}; call(t261319, t261318, t261320, uint32_t(2)); }); }); if (t261321.none()) goto L261316; const Value t261322 = get(t261321, NM(2668), SITE(170925)); if (t261322.none()) goto L261316; ({ const Value t261323[] = {Value(function(w18617, "", 0, {}, 2))}; call(t261322, t261321, t261323, uint32_t(1)); }); }); L261316: t261317; });
}
}
 catch (Thrown& t261308) { (void)t261308; 
} }
return undefined;
}
// lines 159528
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value x_106067 = c[0]; 
return ({ Arr* t261465 = array(7); t261465->push(listed({TX(15373), TX(15374), TX(14692)})); spread(t261465, (truthy(get(get(x_106067, NM(208), SITE(171150)), NM(75), SITE(171151))) ? listed({listed({TX(15373), TX(15375), TX(14692)})}) : listed({listed({TX(2), TX(15376)}), listed({TX(15373), TX(15377), TX(15378)})}))); t261465->push(listed({TX(345), TX(15379)})); t261465->push(listed({TX(2), TX(15380)})); t261465->push(listed({TX(345), TX(13888)})); t261465->push(listed({TX(2), TX(15381)})); spread(t261465, (truthy(({ const Value t261467[] = {x_106067}; call(G.moved_5055, undefined, t261467, uint32_t(1)); })) ? ({ Arr* t261466 = array(6); t261466->push(listed({TX(15373), TX(15382), TX(15383)})); t261466->push(listed({TX(2), TX(15384)})); spread(t261466, (equal(get(get(get(x_106067, NM(78), SITE(171152)), NM(2064), SITE(171153)), NM(76), SITE(171154)), TX(3050)) ? listed({listed({TX(15373), TX(15385), TX(15386)}), listed({TX(2543), TX(15387), TX(15386)}), listed({TX(2), TX(15388)})}) : listed({listed({TX(15373), TX(15389), TX(14902)})}))); t261466->push(listed({TX(3251), TX(15390), TX(15391)})); t261466->push(listed({TX(2543), TX(15392), TX(15391)})); t261466->push(listed({TX(2), TX(15393)})); Value{t261466}; }) : listed({listed({TX(15373), TX(15394), TX(15395)}), listed({TX(2), TX(15396)}), listed({TX(15373), TX(15397), TX(14752)}), listed({TX(2), TX(15398), TX(15399)}), listed({TX(3251), TX(15400), TX(3060)}), listed({TX(2), TX(15401), TX(15402)}), listed({TX(3251), TX(15403), TX(3060)}), listed({TX(2543), TX(15404), TX(2149)})}))); Value{t261465}; });
}
// act 159578
Value w18841(const Call& c) { (void)c;     Value x_106086 = c[0]; Value k_106087 = c[1]; 
(void)({ Value t261484 = get(x_106086, NM(208), SITE(171193)); ({ const double t261483 = (equal(k_106087, TX(14614)) ? 1.0 : 0.0); set(t261484, NM(768), Value(t261483), SITE(171194)); t261483; }); });
return undefined;
}
// lines 159646
Value w18868(const Call& c) { (void)c;      
return listed({listed({TX(3653), TX(15548), TX(14629)}), listed({TX(15549), TX(15550), TX(15551)}), listed({TX(2), TX(15552)}), listed({TX(15549), TX(15553), TX(15554)})});
}
// round52 159963
Value w18917(const Call& c) { (void)c;     Value v_106159 = c[0]; 
return Value((less(v_106159, Value(200.0), 0) ? (Jround((num(v_106159) / 5.0)) * 5.0) : (less(v_106159, Value(5000.0), 0) ? (Jround((num(v_106159) / 25.0)) * 25.0) : (Jround((num(v_106159) / 250.0)) * 250.0))));
}
// cap3 160188
Value w18956(const Call& c) { (void)c;     Value t_106237 = c[0]; 
return (truthy(t_106237) ? ({ Value t261656 = ({ const Value t261653 = element(t_106237, 0.0); invoke(t261653, NM(1603), SITE(171369), nullptr, uint32_t(0)); }); add(t261656, ({ const Value t261654 = t_106237; ({ const Value t261655[] = {Value(1.0)}; invoke(t261654, NM(237), SITE(171370), t261655, uint32_t(1)); }); })); }) : t_106237);
}
// mixWear 160320
Value w18981(const Call& c) { (void)c;     Value car3_106288 = c[0]; 
return Value((!truthy(get(car3_106288, NM(753), SITE(171437))) ? 1.0 : (!truthy(get(get(car3_106288, NM(753), SITE(171435)), NM(1254), SITE(171436))) ? 1.6 : (equal(get(get(car3_106288, NM(753), SITE(171433)), NM(87), SITE(171434)), TX(14816)) ? 1.35 : 0.8))));
}
// function 160845
Value w19087(const Call& c) { (void)c;     Value c3_106475 = c[0]; 
return Value(f5344(c3_106475, undefined, undefined));
}
// text 160899
Value w19101(const Call& c) { (void)c;      
return TX(15628);
}
// title 160906
Value w19115(const Call& c) { (void)c;      
return TX(15640);
}
// finalName 161835
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value i_106832 = c[0]; Value f3_106833 = c[1]; 
Value w_106834 = (truthy(({ const Value t263422[] = {i_106832}; call(G.bikey_5103, undefined, t263422, uint32_t(1)); })) ? (equal(({ const Value t263421[] = {i_106832}; call(G.bodyOf_119, undefined, t263421, uint32_t(1)); }), Value(12.0)) ? TX(15880) : TX(15881)) : TX(2));
return (truthy(w_106834) ? element(made(SHAPE(2561), {add(TX(15882), w_106834), add(TX(15883), w_106834), add(TX(15884), w_106834)}), f3_106833) : element(made(SHAPE(2561), {TX(15885), TX(15886), TX(15887)}), f3_106833));
}
// function 162996
Value w19370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107018 = c[0]; 
return ({ const Value t263877[] = {glue({TX(15982), ({ const Value t263878[] = {get(c2_107018, NM(148), SITE(173186))}; call(G.the_5099, undefined, t263878, uint32_t(1)); })}), listed({TX(15983), get(c2_107018, NM(50), SITE(173187))}), made(SHAPE(2576), {Value(G.RUNIN_5141), glue({Value(Jround((800.0 - num(get(c2_107018, NM(1540), SITE(173188)))))), TX(15984)}), Value(1.0)})}; call(G.ch_5335, undefined, t263877, uint32_t(3)); });
}
// function 163098
Value w19427(const Call& c) { (void)c;     Value x_107147 = c[0]; 
return get(get(x_107147, NM(730), SITE(173977)), NM(559), SITE(173978));
}
// market 163153
Value w19464(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107210 = c[0]; Value id_107211 = c[1]; 
Value l_107212 = ({ const Value t264857 = get(s2_107210, NM(1795), SITE(174140)); ({ const Value t264858[] = {Value(function(w19465, "", 1, {id_107211}, 2))}; invoke(t264857, NM(386), SITE(174141), t264858, uint32_t(1)); }); });
if (!truthy(l_107212)) {
return made(SHAPE(2625), {TX(3718), TX(3730), ({ Value t264860 = listed({TX(16291), TX(16292), TX(16293), TX(16294)}); element(t264860, ({ const Value t264859[] = {s2_107210}; call(G.tier_5248, undefined, t264859, uint32_t(1)); })); }), G.SCREENS_5338, ({ Arr* t264861 = array(3); spread(t264861, ({ const Value t264865 = ({ const Value t264863 = ({ Arr* t264862 = array(1); spread(t264862, get(s2_107210, NM(1795), SITE(174142))); Value{t264862}; }); ({ const Value t264864[] = {Value(function(w19466, "", 2, {}, 2))}; invoke(t264863, NM(68), SITE(174143), t264864, uint32_t(1)); }); }); ({ const Value t264866[] = {Value(function(w19467, "", 1, {s2_107210}, 2))}; invoke(t264865, NM(16), SITE(174144), t264866, uint32_t(1)); }); })); t264861->push(made(SHAPE(748), {TX(2), listed({made(SHAPE(2608), {TX(16284), listed({TX(16283)}), TX(16295)})})})); t264861->push(made(SHAPE(776), {Value(1.0), TX(16296), (truthy(({ const Value t264872 = lengthOf(get(s2_107210, NM(2112), SITE(174149)), SITE(174150)); !truthy(t264872) ? t264872 : Value(!truthy(get(s2_107210, NM(2107), SITE(174151)))); })) ? glue({TX(16209), ({ const Value t264867[] = {({ const Value t264868 = global(NM(14), SITE(174145)); ({ Arr* t264869 = array(1); spread(t264869, ({ const Value t264870 = get(s2_107210, NM(2112), SITE(174146)); ({ const Value t264871[] = {Value(function(w19468, "", 1, {}, 2))}; invoke(t264870, NM(16), SITE(174147), t264871, uint32_t(1)); }); })); const Value t264869r = invoke(t264868, NM(257), SITE(174148), t264869->a, uint32_t(t264869->n)); keep(t264869); t264869r; }); })}; call(G.money_5078, undefined, t264867, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_107210, NM(2107), SITE(174154))) ? glue({TX(16297), ({ const Value t264873[] = {get(get(s2_107210, NM(2107), SITE(174152)), NM(148), SITE(174153))}; call(G.a_5107, undefined, t264873, uint32_t(1)); }), TX(16298)}) : TX(16299)), (truthy(({ const Value t264876 = get(s2_107210, NM(2107), SITE(174157)); truthy(t264876) ? t264876 : get(s2_107210, NM(2106), SITE(174158)); })) ? Value(array()) : ({ const Value t264874 = get(s2_107210, NM(2112), SITE(174155)); ({ const Value t264875[] = {Value(function(w19469, "", 2, {s2_107210}, 2))}; invoke(t264874, NM(506), SITE(174156), t264875, uint32_t(1)); }); }))})); Value{t264861}; })});
}
Value c2_107213 = get(l_107212, NM(1075), SITE(174159)); Value clues_107214 = ({ const Value t264877 = get(l_107212, NM(1978), SITE(174160)); ({ const Value t264878[] = {Value(function(w19470, "", 1, {c2_107213}, 2))}; invoke(t264877, NM(16), SITE(174161), t264878, uint32_t(1)); }); }); Value k_107215 = get(l_107212, NM(2161), SITE(174162));
return made(SHAPE(2626), {TX(3718), glue({({ const Value t264879[] = {get(c2_107213, NM(148), SITE(174163))}; call(G.carName_5095, undefined, t264879, uint32_t(1)); }), TX(64), get(({ Value t264880 = G.CARS4_5089; element(t264880, get(c2_107213, NM(148), SITE(174164))); }), NM(427), SITE(174165))}), glue({get(l_107212, NM(139), SITE(174166)), TX(249), (truthy(get(l_107212, NM(1238), SITE(174168))) ? glue({TX(16300), ({ const Value t264881[] = {get(l_107212, NM(1238), SITE(174167))}; call(G.money_5078, undefined, t264881, uint32_t(1)); }), TX(2888)}) : TX(2))}), get(c2_107213, NM(148), SITE(174169)), ({ const Value t264882[] = {c2_107213}; call(G.coatOf_5168, undefined, t264882, uint32_t(1)); }), get(l_107212, NM(50), SITE(174170)), (truthy(get(l_107212, NM(4015), SITE(174171))) ? TX(2) : TX(16301)), listed({listed({TX(16302), ({ const Value t264883[] = {get(l_107212, NM(551), SITE(174172))}; call(G.money_5078, undefined, t264883, uint32_t(1)); })}), listed({TX(16303), glue({({ const Value t264884[] = {get(({ Value t264885 = G.CARS4_5089; element(t264885, get(c2_107213, NM(148), SITE(174173))); }), NM(2092), SITE(174174))}; call(G.money_5078, undefined, t264884, uint32_t(1)); }), TX(2916), ({ const Value t264886[] = {get(({ Value t264887 = G.CARS4_5089; element(t264887, get(c2_107213, NM(148), SITE(174175))); }), NM(2096), SITE(174176))}; call(G.money_5078, undefined, t264886, uint32_t(1)); })})}), listed({TX(2781), glue({({ const Value t264888[] = {get(c2_107213, NM(148), SITE(174177)), get(get(c2_107213, NM(1757), SITE(174178)), NM(57), SITE(174179))}; call(G.tyreName_5109, undefined, t264888, uint32_t(2)); }), TX(64), get(get(c2_107213, NM(1757), SITE(174180)), NM(12), SITE(174181)), TX(4895)})}), listed({TX(3737), ({ const Value t264889[] = {get(s2_107210, NM(1968), SITE(174182))}; call(G.money_5078, undefined, t264889, uint32_t(1)); })})}), f5472(s2_107210, c2_107213), listed({TX(3718)}), listed({made(SHAPE(751), {TX(16304), ({ const Value t264908 = ({ Arr* t264890 = array(3); spread(t264890, (truthy(({ const Value t264891 = get(l_107212, NM(4015), SITE(174186)); truthy(t264891) ? t264891 : get(l_107212, NM(2160), SITE(174187)); })) ? (truthy(lengthOf(clues_107214, SITE(174184))) ? clues_107214 : listed({(truthy(get(l_107212, NM(2160), SITE(174183))) ? TX(16193) : TX(16305))})) : (truthy(get(l_107212, NM(3674), SITE(174185))) ? Value(array()) : listed({TX(16306)})))); spread(t264890, (truthy(get(l_107212, NM(3674), SITE(174195))) ? listed({(truthy(lengthOf(get(l_107212, NM(3674), SITE(174193)), SITE(174194))) ? ({ const Value t264896 = ({ const Value t264894 = ({ const Value t264892 = get(l_107212, NM(3674), SITE(174188)); ({ const Value t264893[] = {Value(function(w19471, "", 1, {c2_107213}, 2))}; invoke(t264892, NM(16), SITE(174189), t264893, uint32_t(1)); }); }); ({ const Value t264895[] = {global(NM(536), SITE(174190))}; invoke(t264894, NM(53), SITE(174191), t264895, uint32_t(1)); }); }); ({ const Value t264897[] = {TX(249)}; invoke(t264896, NM(17), SITE(174192), t264897, uint32_t(1)); }); }) : TX(16307))}) : Value(array()))); spread(t264890, (truthy(k_107215) ? listed({glue({get(({ Value t264898 = G.HANDS_5123; element(t264898, get(k_107215, NM(700), SITE(174196))); }), NM(65), SITE(174197)), TX(16308), ({ const Value t264899[] = {get(k_107215, NM(1919), SITE(174198))}; call(G.cond_5334, undefined, t264899, uint32_t(1)); }), TX(16309), ({ const Value t264900[] = {get(k_107215, NM(1926), SITE(174199))}; call(G.cond_5334, undefined, t264900, uint32_t(1)); }), TX(16310), ({ const Value t264901[] = {get(k_107215, NM(2001), SITE(174200))}; call(G.cond_5334, undefined, t264901, uint32_t(1)); }), TX(2849), (truthy(({ const Value t264907 = lengthOf(get(k_107215, NM(4016), SITE(174206)), SITE(174207)); truthy(t264907) ? t264907 : get(l_107212, NM(1127), SITE(174208)); })) ? add(({ const Value t264905 = ({ const Value t264903 = ({ Arr* t264902 = array(2); spread(t264902, get(k_107215, NM(4016), SITE(174201))); spread(t264902, (truthy(get(l_107212, NM(1127), SITE(174203))) ? listed({get(l_107212, NM(1127), SITE(174202))}) : Value(array()))); Value{t264902}; }); ({ const Value t264904[] = {Value(function(w19472, "", 1, {c2_107213}, 2))}; invoke(t264903, NM(16), SITE(174204), t264904, uint32_t(1)); }); }); ({ const Value t264906[] = {TX(2849)}; invoke(t264905, NM(17), SITE(174205), t264906, uint32_t(1)); }); }), TX(2888)) : TX(16311))})}) : Value(array()))); Value{t264890}; }); ({ const Value t264909[] = {TX(249)}; invoke(t264908, NM(17), SITE(174209), t264909, uint32_t(1)); }); }), listed({({ const Value t264910[] = {TX(16312), listed({TX(16313), get(l_107212, NM(50), SITE(174210))}), made(SHAPE(761), {TX(16301), (truthy(get(l_107212, NM(4015), SITE(174211))) ? TX(16314) : TX(2))})}; call(G.ch_5335, undefined, t264910, uint32_t(3)); }), ({ const Value t264911[] = {TX(16315), listed({TX(16316), get(l_107212, NM(50), SITE(174212))}), made(SHAPE(757), {Value(1.0), TX(16317), (truthy(get(l_107212, NM(2160), SITE(174213))) ? TX(15672) : TX(2))})}; call(G.ch_5335, undefined, t264911, uint32_t(3)); }), ({ const Value t264912[] = {TX(16318), listed({TX(13888), get(l_107212, NM(50), SITE(174214)), TX(2971)}), made(SHAPE(756), {Value(50.0), TX(16319), (truthy(k_107215) ? TX(15673) : TX(2))})}; call(G.ch_5335, undefined, t264912, uint32_t(3)); }), ({ const Value t264913[] = {TX(16320), listed({TX(13888), get(l_107212, NM(50), SITE(174215)), TX(2973)}), made(SHAPE(756), {Value(140.0), TX(16201), (truthy(k_107215) ? TX(15673) : TX(2))})}; call(G.ch_5335, undefined, t264913, uint32_t(3)); })})}), made(SHAPE(751), {TX(16321), ({ const Value t264914[] = {s2_107210, c2_107213}; call(G.toRace_5195, undefined, t264914, uint32_t(2)); }), Value(array())}), made(SHAPE(748), {TX(16322), ({ Arr* t264915 = array(3); t264915->push(({ const Value t264916[] = {TX(16323), listed({TX(4665), get(l_107212, NM(50), SITE(174216))}), made(SHAPE(761), {TX(16324), (truthy(get(l_107212, NM(2162), SITE(174217))) ? TX(15674) : TX(2))})}; call(G.ch_5335, undefined, t264916, uint32_t(3)); })); t264915->push(({ const Value t264917[] = {TX(16325), listed({TX(4667), get(l_107212, NM(50), SITE(174218))}), made(SHAPE(2627), {get(l_107212, NM(551), SITE(174219)), Value(true), (less(lengthOf(get(s2_107210, NM(1434), SITE(174220)), SITE(174221)), Value(4.0), 3) ? TX(16326) : TX(2))})}; call(G.ch_5335, undefined, t264917, uint32_t(3)); })); spread(t264915, (less(get(l_107212, NM(551), SITE(174232)), Value(12000.0), 3) ? listed({({ const Value t264918[] = {TX(16327), listed({TX(4668), get(l_107212, NM(50), SITE(174222))}), made(SHAPE(756), {({ const Value t264919[] = {Value((num(get(l_107212, NM(551), SITE(174223))) * 0.35))}; call(G.round52_5079, undefined, t264919, uint32_t(1)); }), glue({TX(16328), ({ const Value t264920[] = {Value((({ Value t264922 = get(l_107212, NM(551), SITE(174224)); (num(t264922) - num(({ const Value t264921[] = {Value((num(get(l_107212, NM(551), SITE(174225))) * 0.35))}; call(G.round52_5079, undefined, t264921, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5078, undefined, t264920, uint32_t(1)); }), TX(16329)}), (less(get(s2_107210, NM(65), SITE(174231)), Value(40.0), 0) ? TX(16330) : (truthy(get(s2_107210, NM(2040), SITE(174230))) ? TX(16331) : (({ Value t264924 = get(get(s2_107210, NM(2008), SITE(174228)), NM(4017), SITE(174229)); less(t264924, ({ const Value t264923[] = {s2_107210}; call(G.stamp2_5192, undefined, t264923, uint32_t(1)); }), 1); }) ? TX(15763) : (less(lengthOf(get(s2_107210, NM(1434), SITE(174226)), SITE(174227)), Value(4.0), 3) ? TX(16326) : TX(2)))))})}; call(G.ch_5335, undefined, t264918, uint32_t(3)); })}) : Value(array()))); Value{t264915}; })})})});
}
// drive 163294
Value w19524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107317 = c[0]; const Value t265206 = c[1]; needObject(t265206); Value done2_107318 = get(t265206, NM(1007), SITE(174531)); Value home2_107319 = get(t265206, NM(481), SITE(174532)); Value t265207 = get(t265206, NM(1654), SITE(174533)); if (t265207.undef()) t265207 = Value(object()); Value more8_107320 = t265207; 
const Value t265208 = get(self, NM(3637), SITE(174534)); needObject(t265208); Value S37_107321 = get(t265208, NM(769), SITE(174535)); Value go4_107322 = get(t265208, NM(1065), SITE(174536));
(void)({ const Value t265209 = self; ({ const Value t265210[] = {made(SHAPE(2637), {Value(true), car3_107317, done2_107318, home2_107319, more8_107320, construct(global(NM(488), SITE(174537)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t265209, NM(404), SITE(174538), t265210, uint32_t(1)); }); });
(void)({ const Value t265212 = ({ Obj* t265211 = object(3); copyInto(t265211, get(S37_107321, NM(2398), SITE(174539))); t265211->put(NM(2399), Value(2.0)); t265211->put(NM(473), Value(1.0)); Value{t265211}; }); set(S37_107321, NM(2398), t265212, SITE(174540)); t265212; });
(void)({ const Value t265213 = TX(2); set(S37_107321, NM(1161), t265213, SITE(174541)); t265213; });
Value t_107323 = ({ const Value t265214 = get(self, NM(3637), SITE(174542)); invoke(t265214, NM(3630), SITE(174543), nullptr, uint32_t(0)); });
Value y_107324 = ({ const Value t265215 = get(more8_107320, NM(352), SITE(174544)); truthy(t265215) ? t265215 : Value(object()); });
(void)({ const Value t265216 = t_107323; ({ const Value t265217[] = {({ Obj* t265218 = object(3); copyInto(t265218, y_107324); t265218->put(NM(4), (truthy(get(y_107324, NM(4), SITE(174547))) ? ({ const Value t265219 = G.WEATHERS_1715; ({ const Value t265220[] = {get(y_107324, NM(4), SITE(174545))}; invoke(t265219, NM(388), SITE(174546), t265220, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t265218->put(NM(79), ({ const Value t265221 = self; ({ const Value t265222[] = {get(more8_107320, NM(79), SITE(174548))}; invoke(t265221, NM(80), SITE(174549), t265222, uint32_t(1)); }); })); Value{t265218}; })}; invoke(t265216, NM(2905), SITE(174550), t265217, uint32_t(1)); }); });
(void)({ const Value t265223[] = {TX(2874)}; call(go4_107322, undefined, t265223, uint32_t(1)); });
(void)({ const Value t265224 = global(NM(51), SITE(174551)); ({ const Value t265225[] = {get(S37_107321, NM(1849), SITE(174552)), made(SHAPE(2638), {get(t_107323, NM(2645), SITE(174553)), Value(true)})}; invoke(t265224, NM(459), SITE(174554), t265225, uint32_t(2)); }); });
(void)({ const Value t265227 = (truthy(get(more8_107320, NM(1540), SITE(174557))) ? ({ Value t265226 = get(t_107323, NM(2645), SITE(174555)); add(t265226, Value((num(get(more8_107320, NM(1540), SITE(174556))) * 1000.0))); }) : Value(0.0)); set(t_107323, NM(568), t265227, SITE(174558)); t265227; });
return undefined;
}
// pumping 163586
Value w19571(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5375;
}
// RARE 164802
Value w19705(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5484;
}
// function 165096
Value w19754(const Call& c) { Globals& G = *now_; (void)c;   const double R5_107846 = num(c.fn->held_()[0]);  Value p2_107848 = c[0]; 
(void)({ const Value t266622 = p2_107848; ({ const Value t266623[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1740)}; invoke(t266622, NM(165), SITE(176022), t266623, uint32_t(5)); }); });
{ double e_107849 = 0.0;
for (; (e_107849 < 9.0); (e_107849 = (e_107849 + 1.0))) {
(void)({ const Value t266625 = p2_107848; ({ const Value t266626[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_107849 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_107849 * 0.024)))})}), TX(4095), Value(0.009)}; invoke(t266625, NM(210), SITE(176023), t266626, uint32_t(3)); }); });
} }
(void)({ const Value t266627 = p2_107848; ({ const Value t266628[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R5_107846)}), listed({Value((-0.07)), Value(R5_107846)})}), TX(16514)}; invoke(t266627, NM(259), SITE(176024), t266628, uint32_t(2)); }); });
for (Walk t266629(listed({Value((-0.048)), Value(0.048)})); t266629.next();) { Value q2_107850 = t266629.now();
{
(void)({ const Value t266630 = p2_107848; ({ const Value t266631[] = {listed({listed({Value((num(q2_107850) * 0.75)), Value(0.15)}), listed({q2_107850, Value(0.47)})}), TX(1764), Value(0.013)}; invoke(t266630, NM(290), SITE(176025), t266631, uint32_t(3)); }); });
(void)({ const Value t266632 = p2_107848; ({ const Value t266633[] = {Value((num(q2_107850) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1733), Value(1.0), Value(0.012)}; invoke(t266632, NM(165), SITE(176026), t266633, uint32_t(7)); }); });
}
}
(void)({ const Value t266634 = p2_107848; ({ const Value t266635[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5436, Value(0.0)}; invoke(t266634, NM(165), SITE(176027), t266635, uint32_t(6)); }); });
return undefined;
}
// function 165463
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_107919 = c.fn->held_()[0]; const Value R5_107924 = c.fn->held_()[1]; const double deck4_107922 = num(c.fn->held_()[2]);  Value p2_107926 = c[0]; 
if (!truthy(near13_107919)) {
{
(void)({ const Value t266836 = p2_107926; ({ const Value t266837[] = {Value(0.04), Value(0.14), Value(function(w19777, "", 1, {R5_107924, Value(deck4_107922)}, 2))}; invoke(t266836, NM(463), SITE(176136), t266837, uint32_t(3)); }); });
(void)({ const Value t266838 = p2_107926; ({ const Value t266839[] = {Value((-num(R5_107924))), Value(((deck4_107922 - G.DECK3_5432) + 0.03)), Value((2.0 * num(R5_107924))), Value((G.DECK3_5432 - 0.03)), TX(16569)}; invoke(t266838, NM(165), SITE(176137), t266839, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t266840[] = {p2_107926, R5_107924, Value(deck4_107922), Value(1.0)}; call(G.posts2_5460, undefined, t266840, uint32_t(4)); });
for (Walk t266841(listed({Value((-1.0)), Value(1.0)})); t266841.next();) { Value d_107928 = t266841.now();
(void)({ const Value t266842 = p2_107926; ({ const Value t266843[] = {Value(((num(d_107928) * (num(R5_107924) - 0.02)) - 0.07)), Value(((deck4_107922 - G.DECK3_5432) - 0.02)), Value(0.14), Value(0.13), TX(16561)}; invoke(t266842, NM(165), SITE(176138), t266843, uint32_t(5)); }); });
}
(void)({ const Value t266844 = p2_107926; ({ const Value t266845[] = {Value((-num(R5_107924))), Value((deck4_107922 - G.DECK3_5432)), Value((2.0 * num(R5_107924))), Value(G.DECK3_5432), ({ const Value t266846 = p2_107926; ({ const Value t266847[] = {Value(0.0), Value((deck4_107922 - G.DECK3_5432)), Value(0.0), Value(deck4_107922), listed({Value(0.0), TX(16570)}), listed({Value(0.75), TX(16571)}), listed({Value(1.0), TX(16572)})}; invoke(t266846, NM(271), SITE(176139), t266847, uint32_t(7)); }); })}; invoke(t266844, NM(165), SITE(176140), t266845, uint32_t(5)); }); });
(void)({ const Value t266848 = p2_107926; ({ const Value t266849[] = {listed({listed({Value(((-num(R5_107924)) + 0.02)), Value((deck4_107922 - 0.012))}), listed({Value((num(R5_107924) - 0.02)), Value((deck4_107922 - 0.012))})}), TX(16573), Value(0.008)}; invoke(t266848, NM(210), SITE(176141), t266849, uint32_t(3)); }); });
{ double n3_107929 = 0.0;
for (; (n3_107929 < 5.0); (n3_107929 = (n3_107929 + 1.0))) {
(void)({ const Value t266851 = p2_107926; ({ const Value t266852[] = {Value((({ double t266854 = ((-num(R5_107924)) + 0.5); (t266854 + (({ double t266853 = n3_107929; (t266853 * ((2.0 * num(R5_107924)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_107922 - 0.1)), Value(0.04), Value(0.03), TX(16574), Value(0.0)}; invoke(t266851, NM(165), SITE(176142), t266852, uint32_t(6)); }); });
} }
(void)({ const Value t266855 = p2_107926; ({ const Value t266856[] = {Value(((-num(R5_107924)) - 0.02)), Value((deck4_107922 - 0.02)), Value(0.05), Value(0.09), TX(4064)}; invoke(t266855, NM(165), SITE(176143), t266856, uint32_t(5)); }); });
(void)({ const Value t266857 = p2_107926; ({ const Value t266858[] = {Value((num(R5_107924) - 0.03)), Value((deck4_107922 - 0.02)), Value(0.05), Value(0.13), TX(4064)}; invoke(t266857, NM(165), SITE(176144), t266858, uint32_t(5)); }); });
return undefined;
}
// function 165611
Value w19806(const Call& c) { Globals& G = *now_; (void)c;   const double a2_107992 = num(c.fn->held_()[0]); const double R5_107993 = num(c.fn->held_()[1]);  Value p_107995 = c[0]; 
(void)({ const Value t267018 = p_107995; ({ const Value t267019[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4064)}; invoke(t267018, NM(165), SITE(176288), t267019, uint32_t(5)); }); });
Value l_107997 = ({ const Value t267020 = listed({Value(0.0), Value(M_PI)}); ({ const Value t267021[] = {Value(function(w19808, "", 2, {Value(a2_107992)}, 2))}; invoke(t267020, NM(68), SITE(176289), t267021, uint32_t(1)); }); });
(void)f19807(element(l_107997, 0.0), a2_107992, R5_107993, p_107995);
(void)({ const Value t267022 = p_107995; ({ const Value t267023[] = {Value(0.0), Value(0.0), Value(0.075), TX(16584)}; invoke(t267022, NM(150), SITE(176290), t267023, uint32_t(4)); }); });
(void)({ const Value t267024 = p_107995; ({ const Value t267025[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5436}; invoke(t267024, NM(150), SITE(176291), t267025, uint32_t(4)); }); });
(void)f19807(element(l_107997, 1.0), a2_107992, R5_107993, p_107995);
return undefined;
}
// function 165627
Value w19811(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108006 = c.fn->held_()[0];  Value p2_108008 = c[0]; 
return ({ const Value t267037[] = {p2_108008, get(c2_108006, NM(160), SITE(176299)), made(SHAPE(907), {get(get(c2_108006, NM(78), SITE(176300)), NM(2264), SITE(176301)), get(get(c2_108006, NM(78), SITE(176302)), NM(2264), SITE(176303))})}; call(G.cat2_5451, undefined, t267037, uint32_t(3)); });
}
// slung 165802
Value w19834(const Call& c) { (void)c;     Value G17_108094 = c[0]; Value i_108095 = c[1]; Value y_108096 = c[2]; Value x_108097 = c[3]; Value H6_108098 = c[4]; Value t_108099 = c[5]; Value pull2_108100 = c[6]; Value t267216 = c[7]; if (t267216.undef()) t267216 = Value(object()); Value s2_108101 = t267216; Value t267217 = c[8]; if (t267217.undef()) t267217 = Value(1.0); Value d_108102 = t267217; 
return Value(function(w19835, "", 1, {y_108096, H6_108098, i_108095, G17_108094, x_108097, t_108099, pull2_108100, d_108102, s2_108101}, 2));
}
// function 166006
Value w19894(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167460
Value w20081(const Call& c) { (void)c;   const Value P16_108595 = c.fn->held_()[0];  Value p_108598 = c[0]; 
return ({ const Value t268673 = p_108598; ({ const Value t268674[] = {add(get(P16_108595, NM(481), SITE(177545)), Value(0.52)), Value(1.5), Value(function(w20082, "", 1, {}, 2))}; invoke(t268673, NM(463), SITE(177546), t268674, uint32_t(3)); }); });
}
// at 167468
Value w20084(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108604 = c.fn->held_()[0]; const Value t0_108605 = c.fn->held_()[1]; const Value x_108603 = c.fn->held_()[2];  Value t_108606 = c[0]; 
return made(SHAPE(2670), {({ const Value t268690 = w_108604; ({ const Value t268691[] = {t_108606}; invoke(t268690, NM(54), SITE(177561), t268691, uint32_t(1)); }); }), (truthy(({ const Value t268692[] = {t_108606, Value(0.5), add(t0_108605, Value(11.0))}; call(G.on5_5515, undefined, t268692, uint32_t(3)); })) ? listed({Value(function(w20085, "", 1, {x_108603}, 2))}) : Value(array()))});
}
// function 169700
Value w20323(const Call& c) { (void)c;     Value p2_109237 = c[0]; 
return ({ const Value t270156 = p2_109237; ({ const Value t270157[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270156, NM(346), SITE(178483), t270157, uint32_t(3)); }); });
}
// put 171367
Value w20612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_110037 = c[0]; Value id_110038 = c[1]; Value again4_110039 = c[2]; 
Value c2_110040 = ({ const Value t272797 = get(s2_110037, NM(1434), SITE(180964)); ({ const Value t272798[] = {Value(function(w20613, "", 1, {id_110038}, 2))}; invoke(t272797, NM(386), SITE(180965), t272798, uint32_t(1)); }); }); Value now4_110041 = ({ double t272800 = ({ double t272799 = (num(get(s2_110037, NM(427), SITE(180966))) - 1.0); (t272799 * G.WEEKS_5072); }); add(Value(t272800), get(s2_110037, NM(1983), SITE(180967))); });
if (truthy(({ const bool t272804 = !truthy(c2_110040); t272804 ? Value(t272804) : ({ const Value t272803 = ({ const Value t272802 = ({ const Value t272801 = get(c2_110040, NM(1917), SITE(180968)); !truthy(t272801) ? t272801 : Value(!truthy(get(c2_110040, NM(1490), SITE(180969)))); }); !truthy(t272802) ? t272802 : Value(!truthy(get(c2_110040, NM(1540), SITE(180970)))); }); !truthy(t272803) ? t272803 : Value(less(get(c2_110040, NM(585), SITE(180971)), now4_110041, 1)); }); }))) {
return Value(false);
}
Value at15_110042 = ((less(get(c2_110040, NM(585), SITE(180973)), now4_110041, 1) && ({ Value t272808 = ({ Value t272806; t272806 = ({ const Value t272807 = get(c2_110040, NM(54), SITE(180974)); if (t272807.none()) goto L272805; element(t272807, 1.0); }); L272805: t272806; }); equal(t272808, get(c2_110040, NM(585), SITE(180975))); })) ? element(get(c2_110040, NM(54), SITE(180972)), 0.0) : TX(2973));
if (truthy(({ const bool t272810 = less(get(c2_110040, NM(585), SITE(180976)), now4_110041, 1); !t272810 ? Value(t272810) : ({ const Value t272809 = get(c2_110040, NM(2011), SITE(180977)); truthy(t272809) ? t272809 : Value(!truthy(element(G.ROOM12_5691, at15_110042))); }); }))) {
return Value(false);
}
(void)({ const Value t272811 = (less(get(c2_110040, NM(585), SITE(180978)), now4_110041, 1) ? at15_110042 : null); set(self, NM(1122), t272811, SITE(180979)); t272811; });
Value m3_110043 = get(get(self, NM(393), SITE(180980)), NM(2696), SITE(180981)); Value part2_110044 = (equal(({ Value t272820; t272820 = ({ const Value t272821 = get(c2_110040, NM(1997), SITE(180988)); if (t272821.none()) goto L272819; get(t272821, NM(124), SITE(180989)); }); L272819: t272820; }), TX(2829)) ? TX(2838) : ({ const Value t272818 = get(c2_110040, NM(1997), SITE(180982)); !truthy(t272818) ? t272818 : ({ Value t272813; t272813 = ({ const Value t272817 = ({ const Value t272816 = ({ Value t272814 = G.JOBS_5259; element(t272814, get(get(c2_110040, NM(1997), SITE(180983)), NM(124), SITE(180984))); }); truthy(t272816) ? t272816 : ({ Value t272815 = G.FAULTS_5111; element(t272815, get(get(c2_110040, NM(1997), SITE(180985)), NM(124), SITE(180986))); }); }); if (t272817.none()) goto L272812; get(t272817, NM(1851), SITE(180987)); }); L272812: t272813; }); }));
if ((!truthy(again4_110039) && !truthy(get(get(self, NM(393), SITE(180990)), NM(367), SITE(180991))))) {
(void)({ const Value t272822 = null; set(get(self, NM(393), SITE(180992)), NM(220), t272822, SITE(180993)); t272822; });
}
(void)({ Value t272829 = get(self, NM(393), SITE(180996)); ({ const Value t272828 = ({ const Value t272827 = ({ Value t272824; t272824 = ({ const Value t272825 = get(self, NM(3637), SITE(180994)); const Value t272826 = get(t272825, NM(2437), SITE(180995)); if (t272826.none()) goto L272823; call(t272826, t272825, nullptr, uint32_t(0)); }); L272823: t272824; }); !t272827.none() ? t272827 : Value(2.0); }); set(t272829, NM(2437), t272828, SITE(180997)); t272828; }); });
(void)({ Value t272831; t272831 = ({ const Value t272832 = get(self, NM(3637), SITE(180998)); const Value t272833 = get(t272832, NM(1399), SITE(180999)); if (t272833.none()) goto L272830; ({ const Value t272834[] = {({ const Value t272835 = get(self, NM(1122), SITE(181000)); truthy(t272835) ? t272835 : get(self, NM(451), SITE(181001)); })}; call(t272833, t272832, t272834, uint32_t(1)); }); }); L272830: t272831; });
(void)({ const Value t272836 = get(self, NM(393), SITE(181002)); ({ const Value t272837[] = {made(SHAPE(2760), {({ const Value t272838 = get(self, NM(1122), SITE(181003)); truthy(t272838) ? t272838 : get(self, NM(451), SITE(181004)); }), get(c2_110040, NM(50), SITE(181005)), get(c2_110040, NM(148), SITE(181006)), ({ const Value t272839[] = {c2_110040}; call(G.coatOf_5168, undefined, t272839, uint32_t(1)); }), ({ const Value t272846 = ({ const Value t272840 = get(get(self, NM(3637), SITE(181007)), NM(1434), SITE(181008)); ({ const Value t272841[] = {Value(function(w20614, "", 1, {c2_110040}, 2))}; invoke(t272840, NM(386), SITE(181009), t272841, uint32_t(1)); }); }); truthy(t272846) ? t272846 : ({ Value t272843; t272843 = ({ const Value t272844 = get(get(self, NM(3637), SITE(181010)), NM(4115), SITE(181011)); if (t272844.none()) goto L272842; ({ const Value t272845[] = {Value(function(w20615, "", 1, {c2_110040}, 2))}; invoke(t272844, NM(386), SITE(181012), t272845, uint32_t(1)); }); }); L272842: t272843; }); }), get(s2_110037, NM(1983), SITE(181013)), now4_110041, Value(!!truthy(get(self, NM(1122), SITE(181014)))), part2_110044, ({ const Value t272847[] = {s2_110037}; call(G.homeOf_5523, undefined, t272847, uint32_t(1)); }), (truthy(get(c2_110040, NM(1917), SITE(181016))) ? null : ({ const Value t272848[] = {get(c2_110040, NM(148), SITE(181015))}; call(G.bodyOf_119, undefined, t272848, uint32_t(1)); })), ({ const Value t272849[] = {get(c2_110040, NM(148), SITE(181017))}; call(G.doomOf_125, undefined, t272849, uint32_t(1)); }), Value((less(get(c2_110040, NM(1926), SITE(181018)), Value(0.0), 2) || less(get(c2_110040, NM(1919), SITE(181019)), Value(0.0), 2))), get(m3_110043, NM(491), SITE(181020)), get(m3_110043, NM(1314), SITE(181021))})}; invoke(t272836, NM(1067), SITE(181022), t272837, uint32_t(1)); }); });
(void)({ const bool t272850 = true; set(self, NM(1316), Value(t272850), SITE(181023)); t272850; });
(void)({ const Value t272851 = self; invoke(t272851, NM(2034), SITE(181024), nullptr, uint32_t(0)); });
return Value(true);
}
// function 171588
Value w20651(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110143 = c.fn->held_()[0]; const Value l_110144 = c.fn->held_()[1];  Value p2_110146 = c[0]; 
(void)({ const Value t273117 = p2_110146; ({ const Value t273118[] = {Value(((-num(w_110143)) / 2.0)), Value(0.0), w_110143, Value(0.3), TX(17024), G.INK15_5705, Value(0.01)}; invoke(t273117, NM(165), SITE(181295), t273118, uint32_t(7)); }); });
(void)({ const Value t273119 = l_110144; ({ const Value t273120[] = {Value(function(w20652, "", 2, {p2_110146}, 2))}; invoke(t273119, NM(21), SITE(181296), t273120, uint32_t(1)); }); });
return undefined;
}
// function 171724
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110235 = c[0]; 
(void)({ const Value t273253 = p2_110235; ({ const Value t273254[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1735), Value(0.012)}; invoke(t273253, NM(150), SITE(181396), t273254, uint32_t(6)); }); });
(void)({ const Value t273255 = p2_110235; ({ const Value t273256[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3936), Value(0.02)}; invoke(t273255, NM(210), SITE(181397), t273256, uint32_t(3)); }); });
(void)({ const Value t273257 = p2_110235; ({ const Value t273258[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1735), Value(0.016)}; invoke(t273257, NM(210), SITE(181398), t273258, uint32_t(3)); }); });
(void)({ const Value t273259 = p2_110235; ({ const Value t273260[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4223), G.INK15_5705, Value(0.01)}; invoke(t273259, NM(165), SITE(181399), t273260, uint32_t(7)); }); });
return undefined;
}
// sold 171798
Value w20694(const Call& c) { (void)c;     Value d_110242 = c[0]; 
return made(SHAPE(2692), {(equal(get(d_110242, NM(700), SITE(181401)), TX(4656)) ? TX(17049) : TX(17050)), listed({made(SHAPE(2769), {TX(2290), TX(3420), get(d_110242, NM(148), SITE(181402)), get(d_110242, NM(1163), SITE(181403)), get(d_110242, NM(1983), SITE(181404)), get(d_110242, NM(1382), SITE(181405)), Value(14.5), Value(0.0), Value(function(w20695, "play", 1, {d_110242}, 2))})})});
}
// function 172426
Value w20787(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_110528 = c.fn->held_()[0]; const Value t_110527 = c.fn->held_()[1]; const Value front6_110526 = c.fn->held_()[2]; const Value p_110524 = c.fn->held_()[3]; const Value c2_110525 = c.fn->held_()[4];  const Value t273957 = listOf(c[0]); Value x_110529 = element(t273957, 0.0); Value y_110530 = element(t273957, 1.0); Value when2_110531 = element(t273957, 2.0); Value d_110532 = element(t273957, 3.0); Value hop2_110533 = element(t273957, 4.0); Value col_110534 = element(t273957, 5.0); Value n3_110535 = c[1]; 
Value o_110536 = made(SHAPE(2779), {Value(((num(n3_110535) * 7.0) + 3.0)), T5_110528, null});
(void)({ const Value t273958 = element(element(G.COLS5_5793, col_110534), 0.0); set(o_110536, NM(188), t273958, SITE(181869)); t273958; });
(void)({ const Value t273959 = element(element(G.COLS5_5793, col_110534), 3.0); set(o_110536, NM(671), t273959, SITE(181870)); t273959; });
(void)({ const double t273960 = ((equal(n3_110535, Value(1.0)) || equal(n3_110535, Value(3.0))) ? (-1.0) : 1.0); set(o_110536, NM(152), Value(t273960), SITE(181871)); t273960; });
double u_110537 = (num(t_110527) - num(when2_110531));
if (((u_110537 < 0.0) || less(t_110527, Value(0.0), 2))) {
{
if (!equal(front6_110526, Value(less(y_110530, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t273961[] = {p_110524, x_110529, y_110530, ({ Obj* t273962 = object(3); copyInto(t273962, o_110536); t273962->put(NM(798), Value((less(y_110530, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t273962, (less(y_110530, Value(0.0), 0) ? made(SHAPE(1791), {Value((((0.5 + (0.5 * std::sin((num(T5_110528) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t273962}; })}; call(G.hen_5770, undefined, t273961, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t273963 = d_110532; set(o_110536, NM(152), t273963, SITE(181872)); t273963; });
double air_110538 = (less(y_110530, Value(0.0), 1) ? (0.55 + (num(hop2_110533) * 0.5)) : 0.0); double land2_110539 = ((-0.55) - (0.24 * Jmod(num(n3_110535), 3.0))); double v_110540 = (2.3 + (0.35 * num(n3_110535)));
if ((u_110537 < air_110538)) {
{
double q2_110544 = (u_110537 / air_110538); Value Y_110545 = ({ Value t273965 = ({ const Value t273964[] = {y_110530, Value(land2_110539), Value((q2_110544 * q2_110544))}; call(G.mix34_5760, undefined, t273964, uint32_t(3)); }); add(t273965, Value(((((4.0 * num(hop2_110533)) * q2_110544) * (1.0 - q2_110544)) * 0.55))); });
if (!equal(front6_110526, Value((q2_110544 > 0.3)))) {
return undefined;
}
(void)({ const Value t273966[] = {p_110524, add(x_110529, Value(((num(d_110532) * u_110537) * 1.9))), Y_110545, ({ Obj* t273967 = object(4); copyInto(t273967, o_110536); t273967->put(NM(666), Value(0.95)); t273967->put(NM(972), Value(((u_110537 * num(G.TAU81_5757)) * 6.5))); t273967->put(NM(107), Value((-0.6))); Value{t273967}; })}; call(G.hen_5770, undefined, t273966, uint32_t(4)); });
if (less(n3_110535, Value(3.0), 0)) {
{ double i_110546 = 0.0;
for (; (i_110546 < 3.0); (i_110546 = (i_110546 + 1.0))) {
{
double a2_110547 = (u_110537 - (0.05 * i_110546));
if ((a2_110547 > 0.0)) {
(void)({ const Value t273969 = p_110524; ({ const Value t273970[] = {({ Value t273971 = add(x_110529, Value(((num(d_110532) * a2_110547) * 1.2))); add(t273971, Value((0.1 * i_110546))); }), Value(({ Value t273972 = add(y_110530, Value(0.2)); (num(t273972) - ((a2_110547 * 0.25) * (1.0 + (i_110546 * 0.3)))); })), Value(function(w20788, "", 1, {col_110534}, 2)), Value((std::sin(((a2_110547 * 5.0) + i_110546)) * 0.9))}; invoke(t273969, NM(463), SITE(181873), t273970, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_110541 = (u_110537 - air_110538); Value X_110542 = add(x_110529, Value((num(d_110532) * ((air_110538 * 1.9) + (run9_110541 * v_110540))))); double back5_110543 = (5.2 + (num(n3_110535) * 1.7));
if (!truthy(front6_110526)) {
return undefined;
}
if (((less(t_110527, Value(((G.START4_5786 + back5_110543) - 3.0)), 1) && less(d_110532, Value(0.0), 1)) && !equal(n3_110535, Value(1.0)))) {
{
double w_110549 = (((num(t_110527) - G.START4_5786) - back5_110543) + 3.0); double to2_110550 = ({ double t273973 = (num(get(c2_110525, NM(214), SITE(181874))) - 0.75); (t273973 - (num(n3_110535) * 0.34)); }); Value from3_110551 = ({ Value t273974 = add(get(c2_110525, NM(214), SITE(181875)), Value(0.8)); add(t273974, Value((num(n3_110535) * 0.3))); }); double s2_110552 = Jmin((num(from3_110551) - to2_110550), (w_110549 * 0.55));
(void)({ const Value t273975[] = {p_110524, Value((num(from3_110551) - s2_110552)), Value(land2_110539), ({ Obj* t273976 = object(3); copyInto(t273976, o_110536); t273976->put(NM(152), Value((-1.0))); copyInto(t273976, ((s2_110552 < (num(from3_110551) - to2_110550)) ? made(SHAPE(2451), {Value((s2_110552 / 0.1))}) : made(SHAPE(1791), {Value(((std::sin(({ double t273977 = (num(T5_110528) * 0.8); (t273977 + (num(n3_110535) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t273976}; })}; call(G.hen_5770, undefined, t273975, uint32_t(4)); });
return undefined;
}
}
if (({ double t273978 = std::fabs((num(X_110542) - 0.7)); (t273978 < ((num(get(c2_110525, NM(194), SITE(181876))) / 2.0) + 1.0)); })) {
(void)({ const Value t273979[] = {p_110524, X_110542, Value(land2_110539), ({ Obj* t273980 = object(4); copyInto(t273980, o_110536); t273980->put(NM(149), Value((num(X_110542) / 0.055))); t273980->put(NM(666), Value(Jmax(0.0, (0.5 - (run9_110541 * 0.6))))); t273980->put(NM(972), Value(((run9_110541 * num(G.TAU81_5757)) * 6.0))); Value{t273980}; })}; call(G.hen_5770, undefined, t273979, uint32_t(4)); });
}
return undefined;
}
// P16 173874
Value w20972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111391 = c[0]; 
return ({ const Value t276221 = self; ({ Arr* t276222 = array(2); t276222->push(Value(2.0)); spread(t276222, v_111391); const Value t276222r = invoke(t276221, NM(978), SITE(183586), t276222->a, uint32_t(t276222->n)); keep(t276222); t276222r; }); });
}
// frame 174045
Value w20995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111430 = c[0]; 
if (truthy(({ const Value t276309 = ({ const Value t276308 = ({ const bool t276303 = !truthy(get(get(self, NM(84), SITE(183650)), NM(1935), SITE(183651))); t276303 ? Value(t276303) : get(global(NM(5), SITE(183652)), NM(1096), SITE(183653)); }); truthy(t276308) ? t276308 : ({ Value t276305; t276305 = ({ const Value t276306 = get(self, NM(3637), SITE(183654)); const Value t276307 = get(t276306, NM(2939), SITE(183655)); if (t276307.none()) goto L276304; call(t276307, t276306, nullptr, uint32_t(0)); }); L276304: t276305; }); }); truthy(t276309) ? t276309 : Value(!truthy(get(self, NM(253), SITE(183656)))); }))) {
return undefined;
}
Value w_111431 = get(get(self, NM(167), SITE(183657)), NM(3626), SITE(183658));
if (!truthy(w_111431)) {
return undefined;
}
if ((!equal(w_111431, get(self, NM(4), SITE(183659))) || ({ Value t276310 = get(self, NM(2663), SITE(183660)); !equal(t276310, global(NM(698), SITE(183661))); }))) {
{
(void)({ const Value t276311 = w_111431; set(self, NM(4), t276311, SITE(183662)); t276311; });
(void)({ const Value t276312 = global(NM(698), SITE(183663)); set(self, NM(2663), t276312, SITE(183664)); t276312; });
(void)({ const Value t276313 = null; set(self, NM(127), t276313, SITE(183665)); t276313; });
(void)({ const bool t276314 = true; set(self, NM(1316), Value(t276314), SITE(183666)); t276314; });
}
}
if (truthy(({ const Value t276315 = get(self, NM(1070), SITE(183667)); !truthy(t276315) ? t276315 : get(self, NM(557), SITE(183668)); }))) {
(void)({ const Value t276316 = self; invoke(t276316, NM(1673), SITE(183669), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1070), SITE(183670)))) {
{
if (truthy(get(self, NM(1316), SITE(183671)))) {
{
(void)({ const bool t276317 = false; set(self, NM(1316), Value(t276317), SITE(183672)); t276317; });
(void)({ const Value t276318 = self; invoke(t276318, NM(339), SITE(183673), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(183674)), Value(0.0), 1)) {
{
(void)({ const Value t276319 = self; const Value t276321 = get(t276319, NM(48), SITE(183675)); const double t276322 = (num(t276321) - num(dt_111430)); set(t276319, NM(48), Value(t276322), SITE(183676)); t276322; });
(void)({ Value t276324; t276324 = ({ const Value t276325 = get(get(self, NM(3637), SITE(183677)), NM(1051), SITE(183678)); if (t276325.none()) goto L276323; ({ const Value t276326[] = {Value(array())}; invoke(t276325, NM(2480), SITE(183679), t276326, uint32_t(1)); }); }); L276323: t276324; });
}
}
return undefined;
}
}
Value wait_111432 = ({ const Value t276328 = add(({ const Value t276327 = get(self, NM(1004), SITE(183680)); truthy(t276327) ? t276327 : Value(0.0); }), dt_111430); set(self, NM(1004), t276328, SITE(183681)); t276328; });
if (less(wait_111432, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t276329 = 0.0; set(self, NM(1004), Value(t276329), SITE(183682)); t276329; });
Value snd_111433 = get(get(self, NM(3637), SITE(183683)), NM(1051), SITE(183684));
(void)({ Value t276331; t276331 = ({ const Value t276332 = snd_111433; if (t276332.none()) goto L276330; ({ const Value t276333[] = {TX(4170), get(self, NM(1978), SITE(183685))}; invoke(t276332, NM(404), SITE(183686), t276333, uint32_t(2)); }); }); L276330: t276331; });
(void)({ const Value t276334 = self; const Value t276336 = get(t276334, NM(160), SITE(183687)); const Value t276337 = add(t276336, Value(Jmin(num(wait_111432), 0.1))); set(t276334, NM(160), t276337, SITE(183688)); t276337; });
(void)({ const bool t276338 = true; set(self, NM(1316), Value(t276338), SITE(183689)); t276338; });
(void)({ const double t276339 = 2.0; set(self, NM(48), Value(t276339), SITE(183690)); t276339; });
while ((({ Value t276340 = get(self, NM(3733), SITE(183691)); less(t276340, lengthOf(get(get(self, NM(797), SITE(183692)), NM(2196), SITE(183693)), SITE(183694)), 0); }) && ({ Value t276343 = element(({ Value t276341 = get(get(self, NM(797), SITE(183695)), NM(2196), SITE(183696)); element(t276341, get(self, NM(3733), SITE(183697))); }), 0.0); less(t276343, ({ Value t276342 = get(self, NM(160), SITE(183698)); add(t276342, Value(G.AHEAD2_5675)); }), 2); }))) {
{
const Value t276349 = listOf(({ Value t276348 = get(get(self, NM(797), SITE(183699)), NM(2196), SITE(183700)); element(t276348, ({ const Value t276344 = self; const double t276346 = num(get(t276344, NM(3733), SITE(183701))); const double t276347 = (t276346 + 1.0); set(t276344, NM(3733), Value(t276347), SITE(183702)); t276346; })); })); Value at15_111434 = element(t276349, 0.0); Value k_111435 = element(t276349, 1.0); Value dB_111436 = element(t276349, 2.0); Value side7_111437 = element(t276349, 3.0); Value t276350 = element(t276349, 4.0); if (t276350.undef()) t276350 = Value(0.0); Value behind6_111438 = t276350; Value till2_111439 = element(t276349, 5.0);
if (truthy(snd_111433)) {
{
(void)({ const Value t276351 = (truthy(behind6_111438) ? TX(2935) : TX(4170)); set(snd_111433, NM(451), t276351, SITE(183703)); t276351; });
(void)({ const Value t276352 = snd_111433; ({ const Value t276353[] = {k_111435, dB_111436, side7_111437, Value(function(w20996, "", 0, {at15_111434, self}, 2)), (truthy(till2_111439) ? Value(function(w20997, "", 0, {till2_111439, self}, 2)) : null), made(SHAPE(2790), {behind6_111438})}; invoke(t276352, NM(1040), SITE(183704), t276353, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t276355; t276355 = ({ const Value t276356 = snd_111433; if (t276356.none()) goto L276354; ({ const Value t276357[] = {Value(array())}; invoke(t276356, NM(2480), SITE(183705), t276357, uint32_t(1)); }); }); L276354: t276355; });
(void)({ const Value t276358 = self; invoke(t276358, NM(1890), SITE(183706), nullptr, uint32_t(0)); });
(void)({ const Value t276359 = self; invoke(t276359, NM(339), SITE(183707), nullptr, uint32_t(0)); });
return undefined;
}
// at15 174538
Value f21057(Value c2_111664, Value f3_111665, double g_111656, double w_111654, double h4_111655) { Globals& G = *now_; 
return ({ const Value t277042 = ({ const Value t277039[] = {({ const Value t277040 = c2_111664; ({ const Value t277041[] = {TX(20)}; invoke(t277040, NM(43), SITE(184188), t277041, uint32_t(1)); }); }), Value(g_111656)}; construct(G.Pen7_5863, t277039, uint32_t(2)); }); ({ const Value t277043[] = {Value((w_111654 / 2.0)), Value((h4_111655 - (G.DOWN3_5872 * g_111656))), f3_111665}; invoke(t277042, NM(54), SITE(184189), t277043, uint32_t(3)); }); });
}
// trailer 174969
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111996 = c[0]; 
bool big4_111997 = less(({ const Value t277689[] = {get(q2_111996, NM(2774), SITE(184529))}; call(G.long3_5899, undefined, t277689, uint32_t(1)); }), Value(7.0), 1); double T5_111998 = (big4_111997 ? 1.1 : 3.3); double V5_111999 = (big4_111997 ? 3.5 : 6.95); double C6_112000 = (big4_111997 ? 0.0 : 1.0);
return made(SHAPE(2802), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_111997 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7133), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4807), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1861), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4807), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w21118, "back", 3, {}, 2)), Value(function(w21119, "live", 2, {Value(T5_111998), Value(C6_112000), q2_111996, Value(big4_111997), Value(V5_111999)}, 2)), Value(function(w21122, "over", 2, {Value(V5_111999)}, 2))});
}
// function 175109
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112047 = c[0]; 
(void)({ const Value t277885 = p3_112047; ({ const Value t277886[] = {Value(0.0), Value(0.07), Value(0.065), TX(17052), G.INK21_5887}; invoke(t277885, NM(150), SITE(184602), t277886, uint32_t(5)); }); });
(void)({ const Value t277887 = p3_112047; ({ const Value t277888[] = {Value(0.0), Value(0.07), Value(0.05), TX(4476), Value(0.0)}; invoke(t277887, NM(150), SITE(184603), t277888, uint32_t(5)); }); });
(void)({ const Value t277889 = p3_112047; ({ const Value t277890[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17591)}; invoke(t277889, NM(165), SITE(184604), t277890, uint32_t(5)); }); });
(void)({ const Value t277891 = p3_112047; ({ const Value t277892[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5887, Value(0.008)}; invoke(t277891, NM(210), SITE(184605), t277892, uint32_t(3)); }); });
return undefined;
}
// function 175352
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112154 = c[0]; 
(void)({ const Value t278104 = p2_112154; ({ const Value t278105[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17591), G.INK21_5887, Value(0.003)}; invoke(t278104, NM(252), SITE(184693), t278105, uint32_t(7)); }); });
(void)({ const Value t278106 = p2_112154; ({ const Value t278107[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17609), Value(0.0)}; invoke(t278106, NM(252), SITE(184694), t278107, uint32_t(6)); }); });
for (Walk t278108(listed({listed({Value((-0.03)), Value(0.01), TX(4363)}), listed({Value(0.02), Value((-0.012)), TX(17610)}), listed({Value(0.035), Value(0.02), TX(17611)})})); t278108.next();) { const Value t278109 = listOf(t278108.now()); Value a2_112155 = element(t278109, 0.0); Value b_112156 = element(t278109, 1.0); Value c2_112157 = element(t278109, 2.0);
(void)({ const Value t278110 = p2_112154; ({ const Value t278111[] = {a2_112155, b_112156, Value(0.017), c2_112157, G.INK21_5887, Value(0.002)}; invoke(t278110, NM(150), SITE(184695), t278111, uint32_t(6)); }); });
}
return undefined;
}
// back 175616
Value w21218(const Call& c) { Globals& G = *now_; (void)c;     Value p_112260 = c[0]; Value w_112261 = c[1]; Value h4_112262 = c[2]; 
(void)({ const Value t278416[] = {p_112260, Value((-0.1)), add(w_112261, Value(0.2)), h4_112262, TX(17640)}; call(G.block6_5909, undefined, t278416, uint32_t(5)); });
(void)({ const Value t278417 = p_112260; ({ const Value t278418[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17641), G.INK21_5887}; invoke(t278417, NM(165), SITE(184827), t278418, uint32_t(6)); }); });
(void)({ const Value t278419 = p_112260; ({ const Value t278420[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17642), Value(0.0)}; invoke(t278419, NM(165), SITE(184828), t278420, uint32_t(6)); }); });
for (Walk t278421(listed({Value(0.86), Value(1.32)})); t278421.next();) { Value y_112263 = t278421.now();
{
(void)({ const Value t278422 = p_112260; ({ const Value t278423[] = {Value(0.2), y_112263, Value(2.9), Value(0.04), TX(17643)}; invoke(t278422, NM(165), SITE(184829), t278423, uint32_t(5)); }); });
for (Walk t278424(listed({Value(0.4), Value(2.8)})); t278424.next();) { Value a2_112264 = t278424.now();
(void)({ const Value t278425 = p_112260; ({ const Value t278426[] = {listed({listed({a2_112264, y_112263}), listed({add(a2_112264, Value(0.04)), y_112263}), listed({add(a2_112264, Value(0.04)), Value((num(y_112263) - 0.14))})}), TX(7197)}; invoke(t278425, NM(259), SITE(184830), t278426, uint32_t(2)); }); });
}
}
}
{ double i_112265 = 0.0;
for (; (i_112265 < 17.0); (i_112265 = (i_112265 + 1.0))) {
{
double r_112266 = ((i_112265 > 8.0) ? 1.0 : 0.0); double a2_112267 = (0.28 + ((i_112265 - (r_112266 * 9.0)) * (truthy(r_112266) ? 0.35 : 0.31))); double H6_112268 = (0.17 + (0.07 * num(({ const Value t278428[] = {Value(2.0), Value(i_112265)}; call(G.hash_260, undefined, t278428, uint32_t(2)); })))); double y_112269 = (truthy(r_112266) ? 1.36 : 0.9);
(void)({ const Value t278429 = p_112260; ({ const Value t278430[] = {Value(a2_112267), Value(y_112269), Value(0.19), Value(H6_112268), ({ const Value t278431 = p_112260; ({ const Value t278432[] = {Value(a2_112267), Value(0.0), Value((a2_112267 + 0.19)), Value(0.0), listed({Value(0.0), TX(5448)}), listed({Value(0.35), ({ Value t278434 = listed({TX(17512), TX(17644), TX(17645), TX(17646), TX(17647)}); element(t278434, double(i32((num(({ const Value t278433[] = {Value(i_112265), Value(6.0)}; call(G.hash_260, undefined, t278433, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17648)})}; invoke(t278431, NM(271), SITE(184831), t278432, uint32_t(7)); }); }), G.INK21_5887, Value(0.012)}; invoke(t278429, NM(165), SITE(184832), t278430, uint32_t(7)); }); });
(void)({ const Value t278435 = p_112260; ({ const Value t278436[] = {Value((a2_112267 + 0.02)), Value((y_112269 + (H6_112268 * 0.32))), Value(0.15), Value((H6_112268 * 0.34)), TX(17649), Value(0.0)}; invoke(t278435, NM(165), SITE(184833), t278436, uint32_t(6)); }); });
(void)({ const Value t278437 = p_112260; ({ const Value t278438[] = {Value((a2_112267 - 0.005)), Value(((y_112269 + H6_112268) - 0.03)), Value(0.2), Value(0.035), TX(4246), G.INK21_5887, Value(0.008)}; invoke(t278437, NM(165), SITE(184834), t278438, uint32_t(7)); }); });
}
} }
(void)({ const Value t278439 = p_112260; ({ const Value t278440[] = {Value(3.45), Value(0.95), Value(function(w21219, "", 1, {}, 2))}; invoke(t278439, NM(463), SITE(184835), t278440, uint32_t(3)); }); });
(void)({ const Value t278441[] = {p_112260, w_112261, TX(17650), Value(0.08)}; call(G.tarmac2_5908, undefined, t278441, uint32_t(4)); });
(void)({ const Value t278442 = p_112260; ({ const Value t278443[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7197), G.INK21_5887}; invoke(t278442, NM(165), SITE(184836), t278443, uint32_t(6)); }); });
(void)({ const Value t278444 = p_112260; ({ const Value t278445[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17651), Value(0.0)}; invoke(t278444, NM(165), SITE(184837), t278445, uint32_t(6)); }); });
(void)({ const Value t278446 = p_112260; ({ const Value t278447[] = {Value(5.2), Value(0.98), Value(function(w21221, "", 1, {}, 2))}; invoke(t278446, NM(463), SITE(184838), t278447, uint32_t(3)); }); });
return undefined;
}
// function 176022
Value w21289(const Call& c) { Globals& G = *now_; (void)c;   const double W9_112432 = num(c.fn->held_()[0]); const double H6_112433 = num(c.fn->held_()[1]);  Value p3_112442 = c[0]; 
(void)({ const Value t279006 = p3_112442; ({ const Value t279007[] = {TX(17728), Value((W9_112432 / 2.0)), Value((H6_112433 - 0.052)), Value(0.026), TX(17729)}; invoke(t279006, NM(160), SITE(185030), t279007, uint32_t(5)); }); });
for (Walk t279008(listed({Value(0.02), Value(0.19), Value(0.36)})); t279008.next();) { Value a2_112443 = t279008.now();
(void)({ const Value t279009[] = {p3_112442, a2_112443, Value((H6_112433 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines4_5921, undefined, t279009, uint32_t(5)); });
}
return undefined;
}
// back 177086
Value w21442(const Call& c) { Globals& G = *now_; (void)c;     Value p_112922 = c[0]; Value w_112923 = c[1]; Value h4_112924 = c[2]; 
(void)({ const Value t280194[] = {p_112922, w_112923, h4_112924, listed({TX(17940), TX(17941)}), made(SHAPE(2870), {TX(17942), listed({TX(5405), TX(17943)})})}; call(G.room6_5971, undefined, t280194, uint32_t(5)); });
{ double y_112925 = 0.12;
for (; (y_112925 < 1.05); (void)(y_112925 = (y_112925 + 0.155))) {
(void)({ const Value t280196 = p_112922; ({ const Value t280197[] = {listed({listed({Value((-0.1)), Value(y_112925)}), listed({add(w_112923, Value(0.1)), Value(y_112925)})}), TX(17944), Value(0.008)}; invoke(t280196, NM(210), SITE(185672), t280197, uint32_t(3)); }); });
} }
{ double a2_112926 = 0.0;
for (; less(Value(a2_112926), w_112923, 0); (void)(a2_112926 = (a2_112926 + 0.31))) {
(void)({ const Value t280199 = p_112922; ({ const Value t280200[] = {listed({listed({Value(a2_112926), Value(0.12)}), listed({Value(a2_112926), Value(1.05)})}), TX(17601), Value(0.008)}; invoke(t280199, NM(210), SITE(185673), t280200, uint32_t(3)); }); });
} }
(void)({ const Value t280201 = p_112922; ({ const Value t280202[] = {Value((-0.1)), Value(1.05), add(w_112923, Value(0.2)), Value(0.05), TX(17945), Value(0.0)}; invoke(t280201, NM(165), SITE(185674), t280202, uint32_t(6)); }); });
(void)({ const Value t280203[] = {p_112922, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17946), TX(17947)}; call(G.window_2_5969, undefined, t280203, uint32_t(7)); });
(void)({ const Value t280204 = p_112922; ({ const Value t280205[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17948), Value(0.0)}; invoke(t280204, NM(259), SITE(185675), t280205, uint32_t(3)); }); });
(void)({ const Value t280206 = p_112922; ({ const Value t280207[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17826), G.INK22_5942, Value(0.02)}; invoke(t280206, NM(165), SITE(185676), t280207, uint32_t(7)); }); });
(void)({ const Value t280208 = p_112922; ({ const Value t280209[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1740), Value(0.012)}; invoke(t280208, NM(210), SITE(185677), t280209, uint32_t(3)); }); });
(void)({ const Value t280210 = p_112922; ({ const Value t280211[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1740), Value(0.012)}; invoke(t280210, NM(210), SITE(185678), t280211, uint32_t(3)); }); });
(void)({ const Value t280212 = p_112922; ({ const Value t280213[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17092), Value(0.02)}; invoke(t280212, NM(210), SITE(185679), t280213, uint32_t(3)); }); });
(void)({ const Value t280214 = p_112922; ({ const Value t280215[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17508), Value(0.02)}; invoke(t280214, NM(210), SITE(185680), t280215, uint32_t(3)); }); });
(void)({ const Value t280216 = p_112922; ({ const Value t280217[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17537)}; invoke(t280216, NM(165), SITE(185681), t280217, uint32_t(5)); }); });
{ double i_112927 = 0.0;
for (; (i_112927 < 7.0); (i_112927 = (i_112927 + 1.0))) {
(void)({ const Value t280219 = p_112922; ({ const Value t280220[] = {Value((4.2 + (i_112927 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t280221 = listed({TX(4245), TX(17512), TX(17052), TX(17949)}); element(t280221, Jmod(i_112927, 4.0)); }), G.INK22_5942, Value(0.006)}; invoke(t280219, NM(165), SITE(185682), t280220, uint32_t(7)); }); });
} }
(void)({ const Value t280222 = p_112922; ({ const Value t280223[] = {Value(5.35), Value(0.0), Value(function(w21443, "", 1, {}, 2))}; invoke(t280222, NM(463), SITE(185683), t280223, uint32_t(3)); }); });
(void)({ const Value t280224 = p_112922; ({ const Value t280225[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5681), G.INK22_5942, Value(0.02)}; invoke(t280224, NM(165), SITE(185684), t280225, uint32_t(7)); }); });
{ double i_112930 = 0.0;
for (; (i_112930 < 9.0); (i_112930 = (i_112930 + 1.0))) {
(void)({ const Value t280227 = p_112922; ({ const Value t280228[] = {listed({listed({Value((3.06 + (i_112930 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_112930 * 0.19))), Value((-0.23))})}), TX(4246), Value(0.02)}; invoke(t280227, NM(210), SITE(185685), t280228, uint32_t(3)); }); });
} }
return undefined;
}
// live 177283
Value w21474(const Call& c) { Globals& G = *now_; (void)c;     Value p_113001 = c[0]; Value t_113002 = c[1]; Value q2_113003 = c[2]; 
Value s2_113004 = ({ const Value t280479 = q2_113003; ({ const Value t280480[] = {TX(1572)}; invoke(t280479, NM(2375), SITE(185785), t280480, uint32_t(1)); }); }); double a2_113005 = (less(s2_113004, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t280481[] = {(truthy(({ const Value t280482 = get(q2_113003, NM(557), SITE(185786)); truthy(t280482) ? t280482 : get(q2_113003, NM(1732), SITE(185787)); })) ? Value(9.0) : t_113002), Value(0.2), Value(1.8)}; call(G.st3_5844, undefined, t280481, uint32_t(3)); }))))) : (truthy(get(q2_113003, NM(557), SITE(185788))) ? 5.4 : (3.1 + ((2.6 * num(s2_113004)) * num(s2_113004)))));
if (less(s2_113004, Value(0.0), 3)) {
(void)({ const Value t280483 = p_113001; ({ const Value t280484[] = {Value(4.42), Value(0.99), Value(0.05), TX(17998), Value(0.0)}; invoke(t280483, NM(150), SITE(185789), t280484, uint32_t(5)); }); });
}
if ((a2_113005 < 9.0)) {
{
(void)({ const Value t280485[] = {p_113001, made(SHAPE(1087), {Value(14.0), Value(1.0)}), Value(a2_113005), Value(1.0), made(SHAPE(2880), {Value(1.0), Value((a2_113005 * 3.0)), Value(false)})}; call(G.auto_5901, undefined, t280485, uint32_t(5)); });
(void)({ const Value t280486 = q2_113003; ({ const Value t280487[] = {p_113001, t_113002, TX(3046), Value((a2_113005 - 0.2)), made(SHAPE(2881), {Value(1.0), Value(1.0), (less(s2_113004, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1214), Value(0.0), made(SHAPE(1479), {Value(0.47), Value((less(s2_113004, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t280486, NM(2057), SITE(185790), t280487, uint32_t(6)); }); });
(void)({ const Value t280488 = p_113001; ({ const Value t280489[] = {Value((a2_113005 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t280488, NM(245), SITE(185791), t280489, uint32_t(6)); }); });
}
}
return undefined;
}
// back 177302
Value w21479(const Call& c) { Globals& G = *now_; (void)c;     Value p_113008 = c[0]; Value w_113009 = c[1]; Value h4_113010 = c[2]; 
(void)({ const Value t280492[] = {p_113008, w_113009, h4_113010, made(SHAPE(2882), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5979, undefined, t280492, uint32_t(4)); });
(void)({ const Value t280493[] = {p_113008, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5958, undefined, t280493, uint32_t(5)); });
(void)({ const Value t280494 = p_113008; ({ const Value t280495[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17802)}; invoke(t280494, NM(165), SITE(185793), t280495, uint32_t(5)); }); });
(void)({ const Value t280496 = p_113008; ({ const Value t280497[] = {TX(4237), Value(4.92), Value(1.36), Value(0.13), TX(3907)}; invoke(t280496, NM(160), SITE(185794), t280497, uint32_t(5)); }); });
(void)({ const Value t280498 = p_113008; ({ const Value t280499[] = {TX(18000), Value(4.92), Value(1.19), Value(0.085), TX(17410)}; invoke(t280498, NM(160), SITE(185795), t280499, uint32_t(5)); }); });
(void)({ const Value t280500[] = {p_113008, w_113009, TX(18001), Value(0.3)}; call(G.tarmac2_5908, undefined, t280500, uint32_t(4)); });
return undefined;
}
// live 177345
Value w21483(const Call& c) { Globals& G = *now_; (void)c;     Value p_113025 = c[0]; Value t_113026 = c[1]; Value q2_113027 = c[2]; 
(void)({ const Value t280554[] = {p_113025, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_113026}; call(G.bunting_5963, undefined, t280554, uint32_t(7)); });
(void)({ const Value t280555[] = {p_113025, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_113026}; call(G.bunting_5963, undefined, t280555, uint32_t(7)); });
Value go4_113028 = ({ const Value t280556 = q2_113027; ({ const Value t280557[] = {TX(18020)}; invoke(t280556, NM(2375), SITE(185812), t280557, uint32_t(1)); }); }); double at15_113029 = (6.35 - (2.3 * num(({ const Value t280558[] = {Value((num((truthy(get(q2_113027, NM(1732), SITE(185813))) ? Value(0.0) : go4_113028)) / 9.0))}; call(G.clamp53_5943, undefined, t280558, uint32_t(1)); }))));
(void)({ const Value t280559[] = {p_113025, Value(at15_113029), Value((less(go4_113028, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w21484, "", 2, {t_113026, go4_113028}, 2))}; call(G.px2_5769, undefined, t280559, uint32_t(4)); });
(void)({ const Value t280560 = q2_113027; ({ const Value t280561[] = {p_113025, t_113026, TX(15132), Value(4.6), made(SHAPE(2884), {TX(1308), Value((-1.0)), Value(1.0), TX(1343)})}; invoke(t280560, NM(2057), SITE(185814), t280561, uint32_t(5)); }); });
(void)({ const Value t280562 = q2_113027; ({ const Value t280563[] = {p_113025, t_113026, TX(14886), Value(0.95), made(SHAPE(578), {TX(1103)})}; invoke(t280562, NM(2057), SITE(185815), t280563, uint32_t(5)); }); });
(void)({ const Value t280564[] = {p_113025, Value(2.2), Value(1.0), TX(17508)}; call(G.chair2_5967, undefined, t280564, uint32_t(4)); });
(void)({ const Value t280565 = q2_113027; ({ const Value t280566[] = {p_113025, t_113026, TX(2572), Value(2.2), made(SHAPE(2885), {Value(1.0), TX(1214)})}; invoke(t280565, NM(2057), SITE(185816), t280566, uint32_t(5)); }); });
(void)({ const Value t280567 = p_113025; ({ const Value t280568[] = {Value(3.3), Value((-0.3)), Value(function(w21486, "", 1, {}, 2))}; invoke(t280567, NM(463), SITE(185817), t280568, uint32_t(3)); }); });
return undefined;
}
// live 177844
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value p_113269 = c[0]; Value t_113270 = c[1]; Value q3_113271 = c[2]; 
Value gone2_113272 = (equal(get(q3_113271, NM(1066), SITE(186105)), TX(2574)) ? ({ const Value t281184[] = {({ const Value t281185[] = {q3_113271, t_113270}; call(G.now3_5991, undefined, t281185, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5844, undefined, t281184, uint32_t(3)); }) : Value(0.0));
(void)({ double t281189 = (0.98 + (0.3 * num(gone2_113272))); Value t281190 = ({ const Value t281186[] = {q3_113271, Value(1.35)}; call(G.pit2_5989, undefined, t281186, uint32_t(2)); }); f6343(p_113269, TX(2545), t281189, t281190, 1.35, made(SHAPE(2906), {t_113270, (truthy(gone2_113272) ? TX(4774) : TX(1290)), Value((less(gone2_113272, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_113272) ? TX(2813) : TX(2)), Value((truthy(gone2_113272) ? 0.0 : (-0.6))), ({ const Value t281187 = q3_113271; ({ const Value t281188[] = {TX(2545), t_113270}; invoke(t281187, NM(2359), SITE(186106), t281188, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t281191[] = {p_113269, Value(1.7), get(q3_113271, NM(227), SITE(186107))}; call(G.link_5998, undefined, t281191, uint32_t(3)); });
(void)({ const Value t281192 = p_113269; ({ const Value t281193[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_113271, NM(227), SITE(186108))})}), TX(4246), Value(0.045)}; invoke(t281192, NM(290), SITE(186109), t281193, uint32_t(3)); }); });
(void)({ double t281194 = (num(get(q3_113271, NM(227), SITE(186110))) * 0.46); f6351(p_113269, TX(4761), Value(0.235), Value(t281194), Value(0.12), 1.1, get(G.CUFF_5994, NM(2139), SITE(186111))); });
return undefined;
}
// back 177868
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value p_113289 = c[0]; Value w_113290 = c[1]; Value h4_113291 = c[2]; 
(void)({ const Value t281232[] = {p_113289, w_113290, h4_113291, made(SHAPE(2913), {Value(0.34), listed({TX(18118), TX(18119)}), listed({TX(18120), TX(18121)}), TX(18122), TX(18123), Value(0.0), Value(16.0)})}; call(G.FAR13_5993, undefined, t281232, uint32_t(4)); });
(void)({ const Value t281233[] = {p_113289, w_113290, TX(18049), Value((num(h4_113291) * 0.3))}; call(G.tarmac2_5908, undefined, t281233, uint32_t(4)); });
(void)({ const Value t281234 = p_113289; ({ const Value t281235[] = {Value((-0.1)), Value((-0.12)), add(w_113290, Value(0.2)), Value(0.05), TX(18124), Value(0.0)}; invoke(t281234, NM(165), SITE(186126), t281235, uint32_t(6)); }); });
return undefined;
}
// hughnear 177973
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113353 = c[0]; 
return ({ const Value t281425[] = {Value(1.8), Value(0.0), Value(function(w21594, "", 4, {}, 2)), made(SHAPE(2915), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4485), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w21595, "live", 3, {}, 2)), Value(function(w21599, "over", 1, {}, 2))})}; call(G.FLAT3_5985, undefined, t281425, uint32_t(4)); });
}
// function 177988
Value w21596(const Call& c) { (void)c;     Value p2_113366 = c[0]; Value h4_113367 = c[1]; 
return ({ const Value t281455 = p2_113366; ({ const Value t281456[] = {add(element(h4_113367, 0.0), Value(0.11)), Value((num(element(h4_113367, 1.0)) - 0.02)), Value(function(w21597, "", 1, {}, 2)), Value((-0.25))}; invoke(t281455, NM(463), SITE(186225), t281456, uint32_t(4)); }); });
}
// towerclock 178504
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113703 = c[0]; 
return ({ const Value t282260[] = {Value(1.7), Value(0.0), Value(function(w21706, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4674), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4489), Value((-8.0)), Value(0.5)})}), Value(function(w21707, "live", 3, {}, 2)), Value(function(w21708, "over", 1, {}, 2))})}; call(G.FLAT3_5985, undefined, t282260, uint32_t(4)); });
}
// function 178517
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113717 = c[0]; 
return ({ const Value t282281[] = {p2_113717, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2852), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5962, undefined, t282281, uint32_t(5)); });
}
// function 179231
Value w21827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t283378; t283378 = ({ const Value t283379 = get(self, NM(3637), SITE(187712)); const Value t283380 = get(t283379, NM(4150), SITE(187713)); if (t283380.none()) goto L283377; ({ const Value t283381[] = {Value(false)}; call(t283380, t283379, t283381, uint32_t(1)); }); }); L283377: t283378; });
}
// function 179295
Value w21832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113972 = c[0]; 
return Value(({ Value t283386 = get(c2_113972, NM(50), SITE(187723)); equal(t283386, get(self, NM(81), SITE(187724))); }));
}
// function 179528
Value w21896(const Call& c) { (void)c;     Value g_114121 = c[0]; 
return get(g_114121, NM(2033), SITE(188366));
}
// function 179542
Value w21906(const Call& c) { (void)c;     Value c2_114140 = c[0]; 
return get(c2_114140, NM(2042), SITE(188467));
}
// function 179642
Value w21952(const Call& c) { (void)c;   const Value main_114256 = c.fn->held_()[0];  Value c2_114258 = c[0]; 
return Value(!equal(c2_114258, main_114256));
}
// function 180446
Value w22055(const Call& c) { Globals& G = *now_; (void)c;     Value t_114426 = c[0]; Value k_114427 = c[1]; 
Value r_114428 = get(G.S36_6058, NM(367), SITE(189410));
if (truthy(({ const Value t285075 = ({ const Value t285074 = r_114428; !truthy(t285074) ? t285074 : Value(less(get(t_114426, NM(1822), SITE(189411)), Value(1.0), 3)); }); !truthy(t285075) ? t285075 : Value(less(get(t_114426, NM(1822), SITE(189412)), Value(3.0), 2)); }))) {
{
Value q2_114429 = ({ const Value t285077 = r_114428; Value t285076 = get(t285077, NM(4172), SITE(189413)); if (!truthy(t285076)) { t285076 = listed({({ const Value t285078[] = {get(r_114428, NM(1127), SITE(189415)), Value(10.0), Value(3.0)}; construct(G.Tape_4823, t285078, uint32_t(3)); }), ({ const Value t285079[] = {get(r_114428, NM(0), SITE(189416)), Value(20.0), Value(0.0)}; construct(G.Tape_4823, t285079, uint32_t(3)); }), ({ const Value t285080[] = {get(r_114428, NM(1945), SITE(189417)), Value(20.0), Value(2.0)}; construct(G.Tape_4823, t285080, uint32_t(3)); })}); set(t285077, NM(4172), t285076, SITE(189414)); } t285076; });
(void)({ const Value t285081 = element(q2_114429, 0.0); ({ const Value t285082[] = {get(t_114426, NM(72), SITE(189418)), get(t_114426, NM(1821), SITE(189419)), Value(1400.0)}; invoke(t285081, NM(246), SITE(189420), t285082, uint32_t(3)); }); });
(void)({ const Value t285083 = element(q2_114429, 1.0); ({ const Value t285084[] = {get(t_114426, NM(72), SITE(189421)), get(t_114426, NM(0), SITE(189422)), Value(2800.0)}; invoke(t285083, NM(246), SITE(189423), t285084, uint32_t(3)); }); });
(void)({ const Value t285085 = element(q2_114429, 2.0); ({ const Value t285086[] = {get(t_114426, NM(72), SITE(189424)), get(t_114426, NM(726), SITE(189425)), Value(2800.0)}; invoke(t285085, NM(246), SITE(189426), t285086, uint32_t(3)); }); });
}
}
return undefined;
}
// stands4 180887
Value w22100(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6058, NM(1161), SITE(189763)), TX(2874)) && !G.shut2_6073) && (std::fabs(num(({ const Value t285401 = get(get(G.host3_6039, NM(581), SITE(189764)), NM(1909), SITE(189765)); truthy(t285401) ? t285401 : Value(0.0); }))) < 1.0)));
}
// cols2 181606
Value w22229(const Call& c) { (void)c;     Value c2_114616 = restArgs(c, 0); 
return ({ const Value t285929 = ({ const Value t285927 = c2_114616; ({ const Value t285928[] = {Value(function(w22230, "", 1, {}, 2))}; invoke(t285927, NM(16), SITE(190244), t285928, uint32_t(1)); }); }); ({ const Value t285930[] = {TX(2)}; invoke(t285929, NM(17), SITE(190245), t285930, uint32_t(1)); }); });
}
// function 181864
Value w22346(const Call& c) { Globals& G = *now_; (void)c;     Value k_114789 = c[0]; 
return Value(({ Value t286631 = element(get(G.S36_6058, NM(2429), SITE(190829)), k_114789); equal(t286631, element(G.CONTROLS_6056, k_114789)); }));
}
// function 182194
Value w22385(const Call& c) { (void)c;      
return f6420(TX(3060), undefined);
}
// function 182314
Value w22402(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2989), {get(G.S36_6058, NM(884), SITE(191168))});
}
// anim 182381
Value w22404(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6058, NM(589), SITE(191173)), NM(2437), SITE(191174));
}
// runs 182417
Value w22429(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t287077; t287077 = ({ const Value t287078 = get(G.S36_6058, NM(1849), SITE(191230)); if (t287078.none()) goto L287076; get(t287078, NM(2045), SITE(191231)); }); L287076: t287077; })) && less(get(get(G.host3_6039, NM(581), SITE(191232)), NM(2393), SITE(191233)), Value(0.0), 1)));
}
// close 182417
Value w22431(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t287082 = G.host3_6039; ({ const Value t287083[] = {null}; invoke(t287082, NM(1425), SITE(191236), t287083, uint32_t(1)); }); });
(void)({ const Value t287084 = G.runs4_6358; ({ const Value t287085[] = {null}; invoke(t287084, NM(2049), SITE(191237), t287085, uint32_t(1)); }); });
return undefined;
}
// on 182533
Value w22457(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad2_6376, NM(81), SITE(191324));
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w132, "mould.js:38 rect"},
{(const void*)f171, "germanykit.js:48 faces"},
{(const void*)f311, "germanyland.js:136 shopfront"},
{(const void*)w379, "road.js:159 function"},
{(const void*)f491, "roadlean.js:38 follow"},
{(const void*)f584, "carart.js:1233 opened"},
{(const void*)w644, "carart.js:1375 function"},
{(const void*)f658, "carart.js:1412 laced"},
{(const void*)w689, "carart.js:1484 function"},
{(const void*)w814, "figure.js:207 bowl"},
{(const void*)w834, "figure.js:211 paper"},
{(const void*)f923, "fauna.js:196 on13"},
{(const void*)f1014, "stationroom.js:78 quad2"},
{(const void*)w1198, "stationlocal.js:71 function"},
{(const void*)g1244, "stationlocal.js:109 function"}, {(const void*)w1244, "stationlocal.js:109 function"},
{(const void*)w1319, "stationlocal.js:149 function"},
{(const void*)w1533, "stationrest.js:56 function"},
{(const void*)g1563, "stationrest.js:68 function"}, {(const void*)w1563, "stationrest.js:68 function"},
{(const void*)g1631, "stationplays.js:21 bring"}, {(const void*)w1631, "stationplays.js:21 bring"},
{(const void*)g1680, "stationmoon.js:23 function"}, {(const void*)w1680, "stationmoon.js:23 function"},
{(const void*)w1685, "stationmoon.js:25 function"},
{(const void*)w1695, "stationmoon.js:30 function"},
{(const void*)w1703, "stationmoon.js:31 function"},
{(const void*)f1738, "stationway.js:44 hit3"},
{(const void*)f1778, "roadherd.js:73 board2"},
{(const void*)g1795, "cloudpaint.js:49 billow"}, {(const void*)w1795, "cloudpaint.js:49 billow"},
{(const void*)f1888, "roadcut.js:17 band7"},
{(const void*)w1909, "roadcut.js:39 function"},
{(const void*)f1936, "roadpaint.js:16 far7"}, {(const void*)w1936, "roadpaint.js:16 far7"},
{(const void*)w1987, "roadpaint.js:69 function"},
{(const void*)w1991, "roadpaint.js:72 function"},
{(const void*)f2013, "roadpaint.js:86 in1"},
{(const void*)w2030, "roadpaint.js:95 function"},
{(const void*)f2052, "light.js:115 q3"},
{(const void*)w2093, "roadview.js:264 function"},
{(const void*)f2194, "roadview.js:503 inner2"},
{(const void*)f2285, "roadview.js:682 w2"},
{(const void*)f2329, "roadview.js:761 veh_"},
{(const void*)f2605, "nevadaland.js:35 to2"},
{(const void*)f2614, "nevadaland.js:47 at15"},
{(const void*)f2694, "nevadacanyon.js:37 paintOn"},
{(const void*)f2722, "nevadacity.js:150 carpet"},
{(const void*)w2766, "africalittles.js:21 function"},
{(const void*)f2925, "asiaview.js:399 fronts7"}, {(const void*)w2925, "asiaview.js:399 fronts7"},
{(const void*)w2927, "asiaview.js:401 function"},
{(const void*)w2942, "asiaplaces.js:52 function"},
{(const void*)f3001, "africaplaces.js:56 barerows"},
{(const void*)f3383, "mooncity.js:251 frontRow"},
{(const void*)w3423, "moonlockview.js:67 function"},
{(const void*)w3450, "moonlockview.js:121 paint"},
{(const void*)w3521, "dreamview.js:181 function"},
{(const void*)w3568, "japantokyo.js:15 function"},
{(const void*)w3581, "japantokyo.js:58 function"},
{(const void*)w3622, "japantokyo.js:139 function"},
{(const void*)f3850, "gorge.js:23 r"},
{(const void*)f3888, "bridges.js:12 R5"}, {(const void*)w3888, "bridges.js:12 R5"},
{(const void*)f3993, "earth.js:98 share9"}, {(const void*)w3993, "earth.js:98 share9"},
{(const void*)f4070, "portal.js:53 p0"},
{(const void*)f4178, "sites.js:360 find"},
{(const void*)w4205, "mend.js:26 function"},
{(const void*)w4575, "meet.js:127 function"},
{(const void*)w4710, "solid.js:8 wing"},
{(const void*)w4737, "solid.js:23 function"},
{(const void*)w4849, "solid.js:101 function"},
{(const void*)f4878, "solid.js:138 m4"}, {(const void*)w4878, "solid.js:138 m4"},
{(const void*)f4923, "traffic.js:108 rlf"},
{(const void*)f4963, "traffic.js:679 brush2"},
{(const void*)f4971, "out.js:76 at15"},
{(const void*)w5055, "fork.js:14 function"},
{(const void*)f5085, "crash.js:136 P16"},
{(const void*)f5129, "rival.js:11 calm"},
{(const void*)f5410, "career.js:438 grudgeOffers"},
{(const void*)w5412, "career.js:439 function"},
{(const void*)w5456, "career.js:717 function"},
{(const void*)f5476, "career.js:750 callBefore"},
{(const void*)w5530, "career.js:898 function"},
{(const void*)w5542, "career.js:923 function"},
{(const void*)f5731, "shopollie.js:64 at15"},
{(const void*)w5825, "shopdrive.js:42 function"},
{(const void*)w5892, "shophome.js:69 function"},
{(const void*)w5919, "shopshed.js:23 function"},
{(const void*)w5961, "shopshed.js:164 at"},
{(const void*)w6078, "shopshed.js:287 function"},
{(const void*)f6457, "main.js:717 word4"},
{(const void*)w6469, "shim.js:2 getContext"},
{(const void*)w6505, "draw.js:15 constructor"},
{(const void*)w6537, "draw.js:115 function"},
{(const void*)w6588, "draw.js:222 dusk"},
{(const void*)w6833, "dials2.js:380 max"},
{(const void*)w7042, "dials.js:353 function"},
{(const void*)w7057, "dials.js:381 cell"},
{(const void*)w7189, "clocks.js:8 blend"},
{(const void*)w7194, "clocks.js:19 v"},
{(const void*)w7202, "clocks.js:27 S"},
{(const void*)w7226, "clocks.js:114 on"},
{(const void*)w7247, "clocks.js:209 function"},
{(const void*)w7284, "clocks.js:263 shine"},
{(const void*)w7333, "report.js:17 function"},
{(const void*)w7662, "germanyview.js:101 function"},
{(const void*)w7672, "germanchurches.js:7 clock"},
{(const void*)f7808, "pumproofs.js:68 rim4"},
{(const void*)w7819, "germanystation.js:21 under2"},
{(const void*)w7926, "alpsview.js:89 function"},
{(const void*)w7936, "alpsview.js:130 calves"},
{(const void*)w7952, "alpsview.js:144 sledge"},
{(const void*)w7988, "germanysights.js:6 function"},
{(const void*)w8023, "germanysights.js:90 panels"},
{(const void*)w8079, "germanyland.js:15 port"},
{(const void*)w8135, "germanyland.js:139 church2"},
{(const void*)w8139, "germanyland.js:145 chemistAt"},
{(const void*)w8286, "road.js:257 slip"},
{(const void*)w8315, "loads.js:23 function"},
{(const void*)w8382, "paint.js:94 paintOf"},
{(const void*)w8543, "roaddrivers.js:81 at"},
{(const void*)w8563, "roadfast.js:27 send"},
{(const void*)w8620, "roadclose.js:55 function"},
{(const void*)w8641, "roadknown.js:12 step"},
{(const void*)w8749, "roadround.js:16 may"},
{(const void*)w8831, "massif.js:10 peak"},
{(const void*)w9042, "roadside.js:47 function"},
{(const void*)w9097, "roadyard.js:66 function"},
{(const void*)w9144, "stationkinds.js:21 function"},
{(const void*)w9199, "roadstop.js:96 shop"},
{(const void*)w9211, "roadstop.js:121 others"},
{(const void*)w9232, "roadstop.js:141 gap"},
{(const void*)w9248, "roadstop.js:185 function"},
{(const void*)g9335, "stationplays.js:81 push"}, {(const void*)w9335, "stationplays.js:81 push"},
{(const void*)w9376, "stationplays.js:107 function"},
{(const void*)w9423, "pets.js:3 L4"},
{(const void*)w9491, "stationlife.js:110 loop"},
{(const void*)w9511, "stationlife.js:145 table"},
{(const void*)w9565, "stationlife.js:204 solids"},
{(const void*)w9658, "stationlife.js:267 bubble"},
{(const void*)w9677, "roadsky.js:51 function"},
{(const void*)w10004, "clouds.js:144 drop"},
{(const void*)w10033, "weather.js:102 name"},
{(const void*)w10350, "shopwrecks.js:79 pen3"},
{(const void*)w10361, "shopwrecks.js:101 function"},
{(const void*)w10427, "light.js:17 lab"},
{(const void*)w10443, "light.js:147 lampAt"},
{(const void*)w10516, "roadview.js:145 spiky"},
{(const void*)w10542, "roadview.js:181 edgeOf"},
{(const void*)w10566, "alpssights.js:35 lakeferry"},
{(const void*)w10602, "alpssights.js:91 function"},
{(const void*)w10606, "alpssights.js:100 cliffabbey"},
{(const void*)w10681, "alpsland.js:22 near23"},
{(const void*)w10693, "alpsland.js:30 share"},
{(const void*)w10753, "alpslittles.js:6 table4"},
{(const void*)w10784, "alpslittles.js:58 roped"},
{(const void*)w10833, "tow.js:7 ready5"},
{(const void*)w10868, "nevadaview.js:41 pinyon"},
{(const void*)w10905, "nevadaview.js:203 ranch"},
{(const void*)w10908, "nevadaview.js:210 trailers"},
{(const void*)w11017, "nevadaland.js:23 function"},
{(const void*)w11038, "nevadaland.js:73 function"},
{(const void*)w11040, "nevadaland.js:77 function"},
{(const void*)f11123, "lap.js:14 rise"},
{(const void*)w11132, "nevadasights.js:10 hidden"},
{(const void*)w11160, "nevadasights.js:42 stampmill"},
{(const void*)w11335, "nevadalittles.js:84 mapreaders"},
{(const void*)w11376, "nevadalittles.js:131 jetwatchers"},
{(const void*)w11466, "nevadacity.js:82 oldtower"},
{(const void*)w11561, "africaplants.js:32 plantain"},
{(const void*)w11649, "africalittles.js:64 fruitstall"},
{(const void*)w11654, "africalittles.js:68 goats"},
{(const void*)w11710, "africaview.js:27 function"},
{(const void*)w11726, "africaview.js:38 pan"},
{(const void*)w11909, "asiaview.js:30 rice"},
{(const void*)w11931, "asiaview.js:55 thicket"},
{(const void*)w12069, "asiaview.js:424 room"},
{(const void*)w12082, "asiaplaces.js:9 region"},
{(const void*)w12089, "asiaplaces.js:18 treefern"},
{(const void*)w12111, "asiaplaces.js:166 islandferry"},
{(const void*)f12122, "asiaplaces.js:174 H6"}, {(const void*)w12122, "asiaplaces.js:174 H6"},
{(const void*)w12171, "asiaplaces.js:231 teapickers"},
{(const void*)w12291, "africaplaces.js:205 grapepickers"},
{(const void*)w12311, "africaplaces.js:231 blanketriders"},
{(const void*)w12320, "africa.js:8 by"},
{(const void*)w12372, "africa.js:137 species"},
{(const void*)w12419, "asiabazaar.js:34 function"},
{(const void*)w12558, "floridaview.js:143 X"},
{(const void*)f12604, "floridaview.js:199 r"},
{(const void*)w12841, "floridaplaces.js:240 function"},
{(const void*)w12876, "floridaplaces.js:284 function"},
{(const void*)w12977, "florida.js:109 function"},
{(const void*)w12983, "florida.js:154 function"},
{(const void*)w13062, "moonstamp.js:64 stack"},
{(const void*)w13081, "moontown.js:9 function"},
{(const void*)w13247, "mooncity.js:242 may"},
{(const void*)w13276, "moonlockview.js:25 function"},
{(const void*)w13284, "moonlockview.js:60 hexa"},
{(const void*)w13300, "moonlockview.js:119 onto3"},
{(const void*)w13528, "japankit.js:100 sasa"},
{(const void*)w13545, "japankit.js:121 placeOf"},
{(const void*)w13555, "japantokyo.js:7 signOn"},
{(const void*)w13592, "japantokyo.js:156 function"},
{(const void*)w13598, "japantokyo.js:190 pierAt"},
{(const void*)w13607, "japantowns.js:8 lantern"},
{(const void*)w13680, "japanplaces.js:63 function"},
{(const void*)w13713, "japanplaces.js:99 surf"},
{(const void*)w13809, "japanlittles.js:109 rickshaw"},
{(const void*)w13817, "japanlittles.js:117 surfers"},
{(const void*)w13895, "japan.js:15 bay2"},
{(const void*)w13967, "stamps.js:24 function"},
{(const void*)w14019, "bridges.js:5 dim2"},
{(const void*)w14027, "earth.js:11 light3"},
{(const void*)w14044, "earth.js:109 steep2"},
{(const void*)w14136, "rails.js:28 function"},
{(const void*)w14275, "sites.js:140 function"},
{(const void*)w14437, "moon.js:28 over"},
{(const void*)w14594, "moon.js:157 function"},
{(const void*)w14649, "moon.js:182 km"},
{(const void*)w14663, "moon.js:205 measure"},
{(const void*)w14738, "houses.js:4 function"},
{(const void*)w14751, "meet.js:1 STRIP"},
{(const void*)w14776, "lineup.js:28 go"},
{(const void*)w14813, "cast.js:35 function"},
{(const void*)w14876, "scene.js:55 right_"},
{(const void*)w14886, "scene.js:79 even"},
{(const void*)f15040, "scene.js:262 m3"},
{(const void*)f15041, "scene.js:265 W9"},
{(const void*)w15055, "scene.js:277 function"},
{(const void*)f15068, "scene.js:284 up6"},
{(const void*)w15158, "scene.js:407 pt"},
{(const void*)w15165, "scene.js:415 function"},
{(const void*)f15274, "solid.js:157 need3"},
{(const void*)w15304, "traffic.js:64 put4"},
{(const void*)w15528, "traffic.js:482 vanback"},
{(const void*)w15534, "traffic.js:492 function"},
{(const void*)w15598, "traffic.js:610 nose"},
{(const void*)w15610, "traffic.js:631 beacon2"},
{(const void*)w15619, "traffic.js:643 first"},
{(const void*)w15637, "traffic.js:662 first"},
{(const void*)w15793, "young.js:267 draw"},
{(const void*)w15880, "street.js:207 draw"},
{(const void*)w15890, "street.js:304 bonnet"},
{(const void*)w16078, "cars2.js:169 function"},
{(const void*)w16255, "out.js:42 warbird"},
{(const void*)f16266, "out.js:60 zz"},
{(const void*)w16272, "out.js:71 outOf"},
{(const void*)w16360, "herd.js:25 function"},
{(const void*)w16486, "others.js:56 beam"},
{(const void*)w16499, "fall.js:14 function"},
{(const void*)w16553, "view.js:24 shine"},
{(const void*)w16562, "view.js:37 draw"},
{(const void*)w16608, "view.js:105 gusts"},
{(const void*)w16758, "icons.js:66 door"},
{(const void*)w16785, "cab.js:7 function"},
{(const void*)w16877, "scene.js:87 function"},
{(const void*)w16889, "scene.js:131 dust"},
{(const void*)w16896, "scene.js:138 grab"},
{(const void*)w16921, "scene.js:199 fx"},
{(const void*)w16925, "scene.js:250 run5"},
{(const void*)w17070, "crash.js:43 speed"},
{(const void*)w17127, "ride.js:53 brow"},
{(const void*)w17141, "strip.js:4 ease11"},
{(const void*)w17193, "order.js:3 inPlay"},
{(const void*)w17225, "profile.js:15 add"},
{(const void*)w17541, "surroundlife.js:143 function"},
{(const void*)w17570, "surroundlife.js:173 function"},
{(const void*)w17571, "surroundlife.js:174 function"},
{(const void*)w17574, "surroundlife.js:177 function"},
{(const void*)w17578, "surroundlife.js:182 function"},
{(const void*)w17675, "surround.js:73 function"},
{(const void*)w17731, "surround.js:132 function"},
{(const void*)w17869, "station.js:37 play"},
{(const void*)w17882, "station.js:67 function"},
{(const void*)g17892, "station.js:87 live_"}, {(const void*)w17892, "station.js:87 live_"},
{(const void*)w17948, "station.js:191 ring"},
{(const void*)w17956, "station.js:207 function"},
{(const void*)w17971, "station.js:227 function"},
{(const void*)f17998, "radio.js:53 F7"},
{(const void*)w18029, "announcer.js:57 function"},
{(const void*)w18047, "announcer.js:70 function"},
{(const void*)w18219, "venue.js:65 dark"},
{(const void*)f18258, "venue.js:121 hz"}, {(const void*)w18258, "venue.js:121 hz"},
{(const void*)f18259, "venue.js:123 q8"}, {(const void*)w18259, "venue.js:123 q8"},
{(const void*)w18348, "roadfeel.js:7 constructor"},
{(const void*)w18374, "tour.js:49 slope"},
{(const void*)w18409, "tour.js:114 function"},
{(const void*)w18434, "tour.js:187 X"},
{(const void*)w18504, "jpg.js:42 wave"},
{(const void*)w18546, "hello.js:50 steer"},
{(const void*)w18549, "hello.js:54 function"},
{(const void*)f18563, "hello.js:92 at15"},
{(const void*)w18589, "pad.js:43 function"},
{(const void*)w18592, "pad.js:45 function"},
{(const void*)w18615, "rumble.js:38 send"},
{(const void*)w18830, "story.js:377 lines"},
{(const void*)w18841, "story.js:403 act"},
{(const void*)w18868, "story.js:441 lines"},
{(const void*)w18917, "career.js:16 round52"},
{(const void*)w18956, "career.js:170 cap3"},
{(const void*)w18981, "career.js:230 mixWear"},
{(const void*)w19087, "career.js:464 function"},
{(const void*)w19101, "career.js:487 text"},
{(const void*)w19115, "career.js:491 title"},
{(const void*)w19277, "career.js:642 finalName"},
{(const void*)w19370, "career.js:967 function"},
{(const void*)w19427, "career.js:1016 function"},
{(const void*)w19464, "career.js:1042 market"},
{(const void*)w19524, "careerrun.js:40 drive"},
{(const void*)w19571, "shoprudy.js:1 pumping"},
{(const void*)w19705, "shopollie.js:1 RARE"},
{(const void*)w19754, "shopollie.js:33 function"},
{(const void*)w19776, "shopollie.js:84 function"},
{(const void*)w19806, "shopollie.js:108 function"},
{(const void*)w19811, "shopollie.js:109 function"},
{(const void*)w19834, "shopollie.js:148 slung"},
{(const void*)w19894, "shopollie.js:192 function"},
{(const void*)w20081, "shophome.js:134 function"},
{(const void*)w20084, "shophome.js:135 at"},
{(const void*)w20323, "shoplife.js:28 function"},
{(const void*)w20612, "shopview.js:24 put"},
{(const void*)w20651, "shopdeal.js:38 function"},
{(const void*)w20687, "shopdeal.js:83 function"},
{(const void*)w20694, "shopdeal.js:107 sold"},
{(const void*)w20787, "firstplaces.js:55 function"},
{(const void*)w20972, "firstevening.js:189 P16"},
{(const void*)w20995, "tin.js:47 frame"},
{(const void*)f21057, "lastweek.js:51 at15"},
{(const void*)w21117, "weekcard.js:63 trailer"},
{(const void*)w21132, "weekcard.js:84 function"},
{(const void*)w21178, "weekcard.js:119 function"},
{(const void*)w21218, "weekcard.js:146 back"},
{(const void*)w21289, "weekcard.js:191 function"},
{(const void*)w21442, "storyart.js:106 back"},
{(const void*)w21474, "storyart.js:123 live"},
{(const void*)w21479, "storyart.js:125 back"},
{(const void*)w21483, "storyart.js:130 live"},
{(const void*)w21569, "storyart.js:177 live"},
{(const void*)w21574, "storyart.js:180 back"},
{(const void*)w21593, "storyart.js:188 hughnear"},
{(const void*)w21596, "storyart.js:188 function"},
{(const void*)w21705, "storyart.js:227 towerclock"},
{(const void*)w21711, "storyart.js:228 function"},
{(const void*)w21827, "careerview.js:105 function"},
{(const void*)w21832, "careerview.js:112 function"},
{(const void*)w21896, "careerview.js:192 function"},
{(const void*)w21906, "careerview.js:197 function"},
{(const void*)w21952, "careerview.js:251 function"},
{(const void*)w22055, "main.js:167 function"},
{(const void*)w22100, "main.js:263 stands4"},
{(const void*)w22229, "main.js:371 cols2"},
{(const void*)w22346, "main.js:452 function"},
{(const void*)w22385, "main.js:496 function"},
{(const void*)w22402, "main.js:515 function"},
{(const void*)w22404, "main.js:524 anim"},
{(const void*)w22429, "main.js:529 runs"},
{(const void*)w22431, "main.js:529 close"},
{(const void*)w22457, "main.js:550 on"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
