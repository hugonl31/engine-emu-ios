#include "game.hpp"
// keyword 9607
Value f26(Value el2_7701, Value word4_7702, Value q2_7703) { Globals& G = *now_; if (missing(q2_7703)) q2_7703 = TX(2); 
if (equal(get(get(el2_7701, NM(80), SITE(170)), NM(78), SITE(171)), word4_7702)) {
return undefined;
}
(void)({ const Value t265 = word4_7702; set(get(el2_7701, NM(80), SITE(172)), NM(78), t265, SITE(173)); t265; });
Value s2_7704 = element(G.KEYSIGN_328, word4_7702);
(void)({ const Value t266 = get(el2_7701, NM(18), SITE(174)); ({ const Value t267[] = {TX(50), Value(!!truthy(s2_7704))}; invoke(t266, NM(19), SITE(175), t267, uint32_t(2)); }); });
(void)({ const Value t268 = el2_7701; ({ const Value t269[] = {TX(51), word4_7702}; invoke(t268, NM(81), SITE(176), t269, uint32_t(2)); }); });
if (truthy(s2_7704)) {
(void)({ const Value t271 = glue({q2_7703, TX(52), ({ const Value t270 = element(G.SHORT3_329, word4_7702); truthy(t270) ? t270 : word4_7702; }), TX(53), s2_7704}); set(el2_7701, NM(82), t271, SITE(177)); t271; });
} else {
(void)({ const Value t272 = word4_7702; set(el2_7701, NM(83), t272, SITE(178)); t272; });
}
return undefined;
}
// function 10945
Value w119(const Call& c) { (void)c;   const Value Y_8352 = c.fn->held_()[0]; const Value c2_8382 = c.fn->held_()[1]; Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_8385 = c[0]; 
return ({ const Value t1195[] = {element(({ Value t1196 = element(q2_8385, 0.0); f115(c2_8382, t1196, element(q2_8385, 1.0), M7_8356); }), 1.0)}; call(Y_8352, undefined, t1195, uint32_t(1)); });
}
// faces 11365
Value f170(Value K_8710, Value n3_8711, Value z_8712, Value i0_8713, Value N8_8714, Value x02_8715, Value dx_8716, Value SP_8717, Value Y_8718, Value o_8719) { Globals& G = *now_; 
const Value t1688 = K_8710; needObject(t1688); Value c2_8720 = get(t1688, NM(159), SITE(1084)); Value css12_8721 = get(t1688, NM(262), SITE(1085)); Value mixc17_8722 = get(t1688, NM(263), SITE(1086)); Value L3_8723 = get(t1688, NM(191), SITE(1087)); Value world_8724 = get(t1688, NM(149), SITE(1088)); Value tone3_8725 = get(t1688, NM(312), SITE(1089)); Value sd_8726 = ({ Value t1690 = get(world_8724, NM(136), SITE(1090)); add(t1690, ({ const Value t1689 = get(o_8719, NM(213), SITE(1091)); truthy(t1689) ? t1689 : Value(0.0); })); }); double m3_8727 = ({ Value t1691 = get(K_8710, NM(201), SITE(1092)); (num(t1691) / num(add(z_8712, get(K_8710, NM(313), SITE(1093))))); }); Value l_8728 = Value(array());
bool any2_8729 = false;
{ double i_8734 = 0.0;
for (; less(Value(i_8734), N8_8714, 0); (i_8734 = (i_8734 + 1.0))) {
{
double X_8735 = (num(add(i0_8713, Value(i_8734))) * num(dx_8716)); Value q2_8736 = ({ const Value t1693 = o_8719; ({ const Value t1694[] = {Value(X_8735), z_8712}; invoke(t1693, NM(61), SITE(1094), t1694, uint32_t(2)); }); }); double d_8737 = (less(q2_8736, Value(0.01), 2) ? 0.0 : ({ double t1698 = ((num(q2_8736) * num(get(o_8719, NM(158), SITE(1095)))) * m3_8727); (t1698 * ({ double t1697 = (0.72 + (0.5 * num(({ const Value t1695[] = {sd_8726, add(Value(1610.0), n3_8711), Value((X_8735 / ((num(z_8712) * 0.09) + 20.0)))}; call(G.noise_260, undefined, t1695, uint32_t(3)); })))); (t1697 + (0.3 * (num(({ const Value t1696[] = {sd_8726, Value(1611.0), add(i0_8713, Value(i_8734))}; call(G.hash_259, undefined, t1696, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1699 = l_8728; ({ const Value t1700[] = {Value(Jmax(0.0, d_8737))}; invoke(t1699, NM(2), SITE(1096), t1700, uint32_t(1)); }); });
if ((d_8737 > 2.0)) {
(void)(any2_8729 = true);
}
}
} }
if (!any2_8729) {
return undefined;
}
Value base10_8730 = ({ const Value t1701 = L3_8723; ({ const Value t1702[] = {(equal(Value(kindOf(get(o_8719, NM(193), SITE(1099)))), TX(125)) ? ({ const Value t1703 = o_8719; ({ const Value t1704[] = {z_8712}; invoke(t1703, NM(193), SITE(1097), t1704, uint32_t(1)); }); }) : get(o_8719, NM(193), SITE(1098)))}; invoke(t1701, NM(296), SITE(1100), t1702, uint32_t(1)); }); }); Value rock3_8731 = ({ const Value t1705[] = {z_8712, ({ const Value t1706 = K_8710; ({ const Value t1707[] = {base10_8730, Value(0.3)}; invoke(t1706, NM(309), SITE(1101), t1707, uint32_t(2)); }); })}; call(tone3_8725, undefined, t1705, uint32_t(2)); }); Value sideY_8732 = listed({({ const Value t1708 = global(NM(14), SITE(1102)); ({ Arr* t1709 = array(1); spread(t1709, ({ const Value t1710 = Y_8718; ({ const Value t1711[] = {Value(0.0), N8_8714}; invoke(t1710, NM(314), SITE(1103), t1711, uint32_t(2)); }); })); const Value t1709r = invoke(t1708, NM(251), SITE(1104), t1709->a, uint32_t(t1709->n)); keep(t1709); t1709r; }); }), ({ const Value t1712 = global(NM(14), SITE(1105)); ({ Arr* t1713 = array(1); spread(t1713, ({ const Value t1714 = global(NM(174), SITE(1106)); ({ const Value t1715[] = {l_8728, Value(function(w171, "", 2, {Y_8718}, 2))}; invoke(t1714, NM(130), SITE(1107), t1715, uint32_t(2)); }); })); const Value t1713r = invoke(t1712, NM(250), SITE(1108), t1713->a, uint32_t(t1713->n)); keep(t1713); t1713r; }); })});
double a2_8733 = (-1.0);
{ double i_8740 = 0.0;
for (; less(Value(i_8740), N8_8714, 2); (i_8740 = (i_8740 + 1.0))) {
{
bool on13_8741 = (less(Value(i_8740), N8_8714, 0) && less(element(l_8728, i_8740), Value(1.2), 1));
if ((on13_8741 && (a2_8733 < 0.0))) {
(void)(a2_8733 = i_8740);
}
if ((on13_8741 || (a2_8733 < 0.0))) {
continue;
}
double b_8742 = (i_8740 - 1.0);
if (((b_8742 - a2_8733) > 1.0)) {
{
(void)({ const Value t1717 = c2_8720; invoke(t1717, NM(179), SITE(1109), nullptr, uint32_t(0)); });
{ double e_8745 = a2_8733;
for (; (e_8745 <= b_8742); (e_8745 = (e_8745 + 1.0))) {
(void)({ const Value t1719 = c2_8720; ({ const Value t1720[] = {add(x02_8715, Value((e_8745 * num(SP_8717)))), element(Y_8718, e_8745)}; invoke(t1719, NM(185), SITE(1110), t1720, uint32_t(2)); }); });
} }
{ double e_8746 = b_8742;
for (; ({ double t1722 = e_8746; (t1722 >= a2_8733); }); (e_8746 = (e_8746 - 1.0))) {
(void)({ const Value t1723 = c2_8720; ({ const Value t1724[] = {add(x02_8715, Value((e_8746 * num(SP_8717)))), ({ Value t1725 = element(Y_8718, e_8746); add(t1725, element(l_8728, e_8746)); })}; invoke(t1723, NM(185), SITE(1111), t1724, uint32_t(2)); }); });
} }
(void)({ const Value t1726 = c2_8720; invoke(t1726, NM(184), SITE(1112), nullptr, uint32_t(0)); });
Value g_8743 = ({ const Value t1727 = c2_8720; ({ const Value t1728[] = {Value(0.0), element(sideY_8732, 0.0), Value(0.0), element(sideY_8732, 1.0)}; invoke(t1727, NM(294), SITE(1113), t1728, uint32_t(4)); }); });
(void)({ const Value t1729 = g_8743; ({ const Value t1730[] = {Value(0.0), ({ const Value t1731[] = {({ const Value t1732[] = {rock3_8731, (less(get(L3_8723, NM(292), SITE(1115)), Value(0.3), 1) ? ({ const Value t1733 = L3_8723; ({ const Value t1734[] = {base10_8730}; invoke(t1733, NM(224), SITE(1114), t1734, uint32_t(1)); }); }) : rock3_8731), Value((0.35 * num(get(L3_8723, NM(310), SITE(1116)))))}; call(mixc17_8722, undefined, t1732, uint32_t(3)); })}; call(css12_8721, undefined, t1731, uint32_t(1)); })}; invoke(t1729, NM(45), SITE(1117), t1730, uint32_t(2)); }); });
(void)({ const Value t1735 = g_8743; ({ const Value t1736[] = {Value(1.0), ({ const Value t1737[] = {({ const Value t1738[] = {rock3_8731, get(L3_8723, NM(79), SITE(1118)), Value(0.22)}; call(mixc17_8722, undefined, t1738, uint32_t(3)); })}; call(css12_8721, undefined, t1737, uint32_t(1)); })}; invoke(t1735, NM(45), SITE(1119), t1736, uint32_t(2)); }); });
(void)({ const Value t1739 = g_8743; set(c2_8720, NM(27), t1739, SITE(1120)); t1739; });
(void)({ const Value t1740 = c2_8720; invoke(t1740, NM(181), SITE(1121), nullptr, uint32_t(0)); });
if (truthy(get(o_8719, NM(315), SITE(1122)))) {
{
(void)({ const Value t1741 = c2_8720; invoke(t1741, NM(35), SITE(1123), nullptr, uint32_t(0)); });
(void)({ const Value t1742 = c2_8720; invoke(t1742, NM(316), SITE(1124), nullptr, uint32_t(0)); });
{ double q2_8747 = 1.0;
for (; ({ double t1744 = q2_8747; less(Value(t1744), get(o_8719, NM(315), SITE(1125)), 0); }); (q2_8747 = (q2_8747 + 1.0))) {
{
double up6_8748 = (({ double t1746 = ({ double t1745 = q2_8747; (t1745 / num(get(o_8719, NM(315), SITE(1126)))); }); (t1746 * num(get(o_8719, NM(158), SITE(1127)))); }) * m3_8727); Value tint4_8749 = ({ const Value t1750 = ({ const Value t1749 = get(o_8719, NM(317), SITE(1128)); !truthy(t1749) ? t1749 : ({ Value t1748 = get(o_8719, NM(317), SITE(1129)); element(t1748, ({ double t1747 = q2_8747; Jmod(t1747, num(lengthOf(get(o_8719, NM(317), SITE(1130)), SITE(1131)))); })); }); }); truthy(t1750) ? t1750 : null; });
(void)({ const Value t1751 = c2_8720; invoke(t1751, NM(179), SITE(1132), nullptr, uint32_t(0)); });
{ double e_8750 = a2_8733;
for (; (e_8750 <= b_8742); (e_8750 = (e_8750 + 1.0))) {
(void)({ const Value t1753 = c2_8720; ({ const Value t1754[] = {add(x02_8715, Value((e_8750 * num(SP_8717)))), ({ Value t1756 = add(element(Y_8718, e_8750), Value(up6_8748)); add(t1756, Value((1.6 * num(({ const Value t1755[] = {sd_8726, Value((1612.0 + q2_8747)), Value((num(add(i0_8713, Value(e_8750))) / 5.0))}; call(G.noise_260, undefined, t1755, uint32_t(3)); }))))); })}; invoke(t1753, NM(185), SITE(1133), t1754, uint32_t(2)); }); });
} }
if (truthy(tint4_8749)) {
{
double th2_8751 = (({ double t1757 = (num(get(o_8719, NM(158), SITE(1134))) * m3_8727); (t1757 / num(get(o_8719, NM(315), SITE(1135)))); }) * 0.8);
{ double e_8752 = b_8742;
for (; ({ double t1759 = e_8752; (t1759 >= a2_8733); }); (e_8752 = (e_8752 - 1.0))) {
(void)({ const Value t1760 = c2_8720; ({ const Value t1761[] = {add(x02_8715, Value((e_8752 * num(SP_8717)))), add(add(element(Y_8718, e_8752), Value(up6_8748)), Value(th2_8751))}; invoke(t1760, NM(185), SITE(1136), t1761, uint32_t(2)); }); });
} }
(void)({ const Value t1768 = ({ const Value t1762[] = {({ const Value t1763[] = {z_8712, ({ const Value t1764 = K_8710; ({ const Value t1765[] = {({ const Value t1766 = L3_8723; ({ const Value t1767[] = {tint4_8749}; invoke(t1766, NM(296), SITE(1137), t1767, uint32_t(1)); }); }), Value(0.3)}; invoke(t1764, NM(309), SITE(1138), t1765, uint32_t(2)); }); })}; call(tone3_8725, undefined, t1763, uint32_t(2)); }), Value(0.8)}; call(css12_8721, undefined, t1762, uint32_t(2)); }); set(c2_8720, NM(27), t1768, SITE(1139)); t1768; });
(void)({ const Value t1769 = c2_8720; invoke(t1769, NM(181), SITE(1140), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1774 = ({ const Value t1770[] = {({ const Value t1771[] = {rock3_8731, G.BLACK2_460, Value(0.5)}; call(mixc17_8722, undefined, t1771, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1772 = K_8710; ({ const Value t1773[] = {z_8712}; invoke(t1772, NM(318), SITE(1141), t1773, uint32_t(1)); }); })))))}; call(css12_8721, undefined, t1770, uint32_t(2)); }); set(c2_8720, NM(178), t1774, SITE(1142)); t1774; });
(void)({ const double t1775 = 0.8; set(c2_8720, NM(182), Value(t1775), SITE(1143)); t1775; });
(void)({ const Value t1776 = c2_8720; invoke(t1776, NM(183), SITE(1144), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1777 = c2_8720; invoke(t1777, NM(40), SITE(1145), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1778 = c2_8720; invoke(t1778, NM(179), SITE(1146), nullptr, uint32_t(0)); });
double G17_8744 = Jmax(1.0, Jround((num(({ const Value t1779 = get(o_8719, NM(319), SITE(1147)); truthy(t1779) ? t1779 : Value(14.0); })) / num(dx_8716))));
{ double e_8753 = (a2_8733 + 1.0);
for (; (e_8753 < b_8742); (e_8753 = (e_8753 + 1.0))) {
if (((Jmod(num(add(i0_8713, Value(e_8753))), G17_8744) == 0.0) || less(({ const Value t1781[] = {sd_8726, Value(1613.0), add(i0_8713, Value(e_8753))}; call(G.hash_259, undefined, t1781, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_8754 = ({ const Value t1782[] = {sd_8726, Value(1614.0), add(i0_8713, Value(e_8753))}; call(G.hash_259, undefined, t1782, uint32_t(3)); }); Value x_8755 = ({ Value t1783 = add(x02_8715, Value((e_8753 * num(SP_8717)))); add(t1783, Value(((num(h4_8754) - 0.5) * num(SP_8717)))); });
(void)({ const Value t1784 = c2_8720; ({ const Value t1785[] = {x_8755, ({ Value t1786 = element(Y_8718, e_8753); add(t1786, Value((num(element(l_8728, e_8753)) * 0.06))); })}; invoke(t1784, NM(186), SITE(1148), t1785, uint32_t(2)); }); });
(void)({ const Value t1787 = c2_8720; ({ const Value t1788[] = {add(x_8755, Value(((num(({ const Value t1789[] = {sd_8726, Value(1615.0), add(i0_8713, Value(e_8753))}; call(G.hash_259, undefined, t1789, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1791 = element(Y_8718, e_8753); add(t1791, Value(({ Value t1790 = element(l_8728, e_8753); (num(t1790) * (0.45 + (0.5 * num(h4_8754)))); }))); })}; invoke(t1787, NM(185), SITE(1149), t1788, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1797 = ({ const Value t1792[] = {({ const Value t1793[] = {rock3_8731, G.BLACK2_460, Value(0.6)}; call(mixc17_8722, undefined, t1793, uint32_t(3)); }), Value(({ double t1796 = (0.42 * (1.0 - num(({ const Value t1794 = K_8710; ({ const Value t1795[] = {z_8712}; invoke(t1794, NM(318), SITE(1150), t1795, uint32_t(1)); }); })))); (t1796 * (0.4 + (0.6 * num(get(L3_8723, NM(292), SITE(1151)))))); }))}; call(css12_8721, undefined, t1792, uint32_t(2)); }); set(c2_8720, NM(178), t1797, SITE(1152)); t1797; });
(void)({ const double t1798 = (less(z_8712, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_8720, NM(182), Value(t1798), SITE(1153)); t1798; });
(void)({ const Value t1799 = c2_8720; invoke(t1799, NM(183), SITE(1154), nullptr, uint32_t(0)); });
(void)({ const Value t1800 = c2_8720; invoke(t1800, NM(179), SITE(1155), nullptr, uint32_t(0)); });
{ double e_8756 = (a2_8733 + 1.0);
for (; (e_8756 < b_8742); (e_8756 = (e_8756 + 1.0))) {
if ((less(({ const Value t1802[] = {sd_8726, Value(1616.0), add(i0_8713, Value(e_8756))}; call(G.hash_259, undefined, t1802, uint32_t(3)); }), Value(0.3), 0) && less(element(l_8728, e_8756), Value(5.0), 1))) {
{
Value x_8757 = add(x02_8715, Value((e_8756 * num(SP_8717)))); double w_8758 = (num(SP_8717) * (1.0 + (2.0 * num(({ const Value t1803[] = {sd_8726, Value(1617.0), add(i0_8713, Value(e_8756))}; call(G.hash_259, undefined, t1803, uint32_t(3)); })))));
(void)({ const Value t1804 = c2_8720; ({ const Value t1805[] = {x_8757, add(element(Y_8718, e_8756), Value(1.0))}; invoke(t1804, NM(186), SITE(1156), t1805, uint32_t(2)); }); });
(void)({ const Value t1806 = c2_8720; ({ const Value t1807[] = {add(x_8757, Value((w_8758 * 0.8))), add(element(Y_8718, Jmin(b_8742, (e_8756 + 1.0))), Value(1.0))}; invoke(t1806, NM(185), SITE(1157), t1807, uint32_t(2)); }); });
(void)({ const Value t1808 = c2_8720; ({ const Value t1809[] = {add(x_8757, Value((w_8758 * 0.6))), ({ Value t1810 = element(Y_8718, e_8756); add(t1810, Value((num(element(l_8728, e_8756)) * 0.8))); })}; invoke(t1808, NM(185), SITE(1158), t1809, uint32_t(2)); }); });
(void)({ const Value t1811 = c2_8720; ({ const Value t1812[] = {add(x_8757, Value((w_8758 * 0.1))), ({ Value t1813 = element(Y_8718, e_8756); add(t1813, Value((num(element(l_8728, e_8756)) * 0.9))); })}; invoke(t1811, NM(185), SITE(1159), t1812, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1818 = ({ const Value t1814[] = {G.BLACK2_460, Value(({ double t1817 = (0.14 * (1.0 - num(({ const Value t1815 = K_8710; ({ const Value t1816[] = {z_8712}; invoke(t1815, NM(318), SITE(1160), t1816, uint32_t(1)); }); })))); (t1817 * (0.3 + (0.7 * num(get(L3_8723, NM(292), SITE(1161)))))); }))}; call(css12_8721, undefined, t1814, uint32_t(2)); }); set(c2_8720, NM(27), t1818, SITE(1162)); t1818; });
(void)({ const Value t1819 = c2_8720; invoke(t1819, NM(181), SITE(1163), nullptr, uint32_t(0)); });
}
}
(void)(a2_8733 = (-1.0));
}
} }
return undefined;
}
// tower 13275
Value f231(Value K_9301, Value P15_9302, double x_9303, double w_9304, double H6_9305, Value s2_9306) { Globals& G = *now_; 
Value glass3_9307 = ({ const Value t2823[] = {K_9301}; call(G.windowsLit_583, undefined, t2823, uint32_t(1)); }); Value S210_9308 = ({ const Value t2824[] = {Value((({ Value t2825 = element(s2_9306, 0.0); (num(t2825) / num(element(G.STONE_576, 0.0))); }) * 0.86))}; call(G.stone_585, undefined, t2824, uint32_t(1)); }); Value lv_9309 = listed({listed({Value(0.0), Value(26.0), Value(w_9304)}), listed({Value(26.0), Value(48.0), Value((w_9304 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_9304 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_9304 * 0.7))})}); double mid5_9310 = (x_9303 + (w_9304 / 2.0));
for (Walk t2826(lv_9309); t2826.next();) { const Value t2827 = listOf(t2826.now()); Value b2_9314 = element(t2827, 0.0); Value t_9315 = element(t2827, 1.0); Value ww_9316 = element(t2827, 2.0);
{
(void)({ const Value t2828 = P15_9302; ({ const Value t2829[] = {listed({listed({Value((mid5_9310 - (num(ww_9316) / 2.0))), b2_9314}), listed({Value((mid5_9310 - (num(ww_9316) / 2.0))), t_9315}), listed({Value((mid5_9310 + (num(ww_9316) / 2.0))), t_9315}), listed({Value((mid5_9310 + (num(ww_9316) / 2.0))), b2_9314})}), s2_9306}; invoke(t2828, NM(274), SITE(1856), t2829, uint32_t(2)); }); });
Value l_9317 = Value(array()); double n3_9318 = (less(b2_9314, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_9320 = 0.0;
for (; (e_9320 < n3_9318); (e_9320 = (e_9320 + 1.0))) {
{
double u_9321 = ({ double t2831 = (mid5_9310 - (num(ww_9316) / 2.0)); (t2831 + (num(ww_9316) * (0.13 + (e_9320 * 0.42)))); }); double v_9322 = (num(ww_9316) * ((n3_9318 > 1.0) ? 0.32 : 0.5)); double a0_9323 = ((n3_9318 > 1.0) ? u_9321 : (mid5_9310 - (v_9322 / 2.0)));
if (less(get(P15_9302, NM(264), SITE(1857)), Value(0.9), 1)) {
{
(void)({ const Value t2832 = l_9317; ({ const Value t2833[] = {listed({Value(a0_9323), add(b2_9314, Value(3.0)), Value((v_9322 * 0.44)), Value(((num(t_9315) - num(b2_9314)) - 6.0))}), listed({Value((a0_9323 + (v_9322 * 0.54))), add(b2_9314, Value(3.0)), Value((v_9322 * 0.44)), Value(((num(t_9315) - num(b2_9314)) - 6.0))})}; invoke(t2832, NM(2), SITE(1858), t2833, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2834 = l_9317; ({ const Value t2835[] = {listed({Value(a0_9323), add(b2_9314, Value(3.0)), Value(v_9322), Value(((num(t_9315) - num(b2_9314)) - 6.0))})}; invoke(t2834, NM(2), SITE(1859), t2835, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2836[] = {P15_9302, l_9317, glass3_9307}; call(G.arches_581, undefined, t2836, uint32_t(3)); });
(void)({ const Value t2837 = P15_9302; ({ const Value t2838[] = {listed({listed({Value((mid5_9310 + (num(ww_9316) * 0.3))), b2_9314}), listed({Value((mid5_9310 + (num(ww_9316) * 0.3))), t_9315}), listed({Value((mid5_9310 + (num(ww_9316) / 2.0))), t_9315}), listed({Value((mid5_9310 + (num(ww_9316) / 2.0))), b2_9314})}), Value(0.18)}; invoke(t2837, NM(279), SITE(1860), t2838, uint32_t(2)); }); });
if (less(get(P15_9302, NM(264), SITE(1861)), Value(0.8), 1)) {
(void)({ const Value t2839 = P15_9302; ({ const Value t2840[] = {listed({listed({listed({Value((mid5_9310 - (num(ww_9316) / 2.0))), t_9315}), listed({Value((mid5_9310 + (num(ww_9316) / 2.0))), t_9315})}), listed({listed({Value((mid5_9310 - (num(ww_9316) * 0.02))), b2_9314}), listed({Value((mid5_9310 - (num(ww_9316) * 0.02))), t_9315})})}), S210_9308, Value(Jmax(1.0, (0.7 * num(get(P15_9302, NM(264), SITE(1862))))))}; invoke(t2839, NM(275), SITE(1863), t2840, uint32_t(3)); }); });
}
Value pin_9319 = Value(array());
for (Walk t2841(listed({Value((-1.0)), Value(1.0)})); t2841.next();) { Value d_9324 = t2841.now();
{
(void)({ const Value t2842 = pin_9319; ({ const Value t2843[] = {listed({Value((mid5_9310 + ((num(d_9324) * num(ww_9316)) * 0.5))), Value((num(t_9315) - 9.0)), Value((num(ww_9316) * 0.11)), Value(17.0)}), listed({Value((mid5_9310 + ((num(d_9324) * num(ww_9316)) * 0.36))), Value((num(t_9315) - 4.0)), Value((num(ww_9316) * 0.07)), Value(11.0)})}; invoke(t2842, NM(2), SITE(1864), t2843, uint32_t(2)); }); });
(void)({ const Value t2844 = P15_9302; ({ const Value t2845[] = {Value(({ double t2846 = (mid5_9310 + ((num(d_9324) * num(ww_9316)) * 0.5)); (t2846 - (num(ww_9316) * 0.05)); })), b2_9314, Value((num(ww_9316) * 0.1)), Value(((num(t_9315) - num(b2_9314)) - 6.0)), s2_9306, Value(less(get(P15_9302, NM(264), SITE(1865)), Value(1.2), 1))}; invoke(t2844, NM(112), SITE(1866), t2845, uint32_t(6)); }); });
}
}
(void)({ const Value t2847[] = {P15_9302, pin_9319, S210_9308}; call(G.spikes_582, undefined, t2847, uint32_t(3)); });
}
}
double o_9311 = (w_9304 * 0.46); double b_9312 = 98.0;
(void)({ const Value t2848 = P15_9302; ({ const Value t2849[] = {listed({listed({Value((mid5_9310 - (o_9311 / 2.0))), Value((b_9312 - 4.0))}), listed({Value((mid5_9310 - (o_9311 / 2.0))), Value((b_9312 + 5.0))}), listed({Value((mid5_9310 + (o_9311 / 2.0))), Value((b_9312 + 5.0))}), listed({Value((mid5_9310 + (o_9311 / 2.0))), Value((b_9312 - 4.0))})}), s2_9306}; invoke(t2848, NM(274), SITE(1867), t2849, uint32_t(2)); }); });
(void)({ const Value t2850[] = {P15_9302, ({ const Value t2851 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2852[] = {Value(function(w232, "", 1, {Value(mid5_9310), Value(o_9311), Value(b_9312)}, 2))}; invoke(t2851, NM(16), SITE(1868), t2852, uint32_t(1)); }); }), S210_9308}; call(G.spikes_582, undefined, t2850, uint32_t(3)); });
Value top3_9313 = Value(array());
{ double e_9326 = 0.0;
for (; (e_9326 <= 16.0); (e_9326 = (e_9326 + 1.0))) {
{
double u_9327 = (e_9326 / 16.0);
(void)({ const Value t2854 = top3_9313; ({ const Value t2855[] = {listed({Value((mid5_9310 - ((o_9311 * 0.5) * (1.0 - u_9327)))), Value(((b_9312 + 5.0) + (((H6_9305 - b_9312) - 5.0) * u_9327)))})}; invoke(t2854, NM(2), SITE(1869), t2855, uint32_t(1)); }); });
}
} }
(void)({ const Value t2856 = P15_9302; ({ const Value t2857[] = {listed({listed({Value((mid5_9310 - (o_9311 / 2.0))), Value((b_9312 + 5.0))}), listed({Value(mid5_9310), Value(H6_9305)}), listed({Value((mid5_9310 + (o_9311 / 2.0))), Value((b_9312 + 5.0))})}), s2_9306}; invoke(t2856, NM(274), SITE(1870), t2857, uint32_t(2)); }); });
if (less(get(P15_9302, NM(264), SITE(1871)), Value(0.8), 1)) {
{
Value holes2_9328 = Value(array());
{ double e_9329 = 0.0;
for (; (e_9329 < 7.0); (e_9329 = (e_9329 + 1.0))) {
{
double u_9330 = (0.05 + (e_9329 * 0.115)); double y_9331 = ((b_9312 + 5.0) + (((H6_9305 - b_9312) - 5.0) * u_9330)); double r_9332 = ((o_9311 * 0.5) * (1.0 - u_9330));
(void)({ const Value t2859 = holes2_9328; ({ const Value t2860[] = {listed({Value((mid5_9310 - (r_9332 * 0.62))), Value(y_9331), Value((r_9332 * 0.5)), Value((4.6 * (1.0 - (u_9330 * 0.6))))}), listed({Value((mid5_9310 + (r_9332 * 0.12))), Value(y_9331), Value((r_9332 * 0.5)), Value((4.6 * (1.0 - (u_9330 * 0.6))))})}; invoke(t2859, NM(2), SITE(1872), t2860, uint32_t(2)); }); });
}
} }
(void)({ const Value t2861[] = {P15_9302, holes2_9328, ({ const Value t2862 = K_9301; ({ const Value t2863[] = {({ const Value t2864 = K_9301; ({ const Value t2865[] = {get(get(K_9301, NM(191), SITE(1873)), NM(302), SITE(1874)), get(get(K_9301, NM(191), SITE(1875)), NM(79), SITE(1876)), Value((0.35 + (0.3 * num(get(get(K_9301, NM(191), SITE(1877)), NM(292), SITE(1878))))))}; invoke(t2864, NM(263), SITE(1879), t2865, uint32_t(3)); }); }), Value(0.8)}; invoke(t2862, NM(262), SITE(1880), t2863, uint32_t(2)); }); })}; call(G.arches_581, undefined, t2861, uint32_t(3)); });
if (less(get(P15_9302, NM(264), SITE(1881)), Value(1.4), 1)) {
{
Value cr_9333 = Value(array());
{ double e_9334 = 1.0;
for (; (e_9334 < 15.0); (e_9334 = (e_9334 + 1.0))) {
{
const Value t2867 = listOf(element(top3_9313, e_9334)); Value a2_9335 = element(t2867, 0.0); Value y_9336 = element(t2867, 1.0);
(void)({ const Value t2868 = cr_9333; ({ const Value t2869[] = {listed({listed({a2_9335, y_9336}), listed({Value((num(a2_9335) - 0.9)), add(y_9336, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_9310) - num(a2_9335))), y_9336}), listed({Value((((2.0 * mid5_9310) - num(a2_9335)) + 0.9)), add(y_9336, Value(0.7))})})}; invoke(t2868, NM(2), SITE(1882), t2869, uint32_t(2)); }); });
}
} }
(void)({ const Value t2870 = P15_9302; ({ const Value t2871[] = {cr_9333, S210_9308, Value(1.2)}; invoke(t2870, NM(275), SITE(1883), t2871, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2872 = P15_9302; ({ const Value t2873[] = {listed({listed({Value((mid5_9310 + (o_9311 * 0.12))), Value((b_9312 + 5.0))}), listed({Value(mid5_9310), Value(H6_9305)}), listed({Value((mid5_9310 + (o_9311 / 2.0))), Value((b_9312 + 5.0))})}), Value(0.08)}; invoke(t2872, NM(279), SITE(1884), t2873, uint32_t(2)); }); });
(void)({ const Value t2874 = P15_9302; ({ const Value t2875[] = {listed({listed({listed({Value(mid5_9310), Value((H6_9305 - 1.0))}), listed({Value(mid5_9310), Value((H6_9305 + 6.0))})}), listed({listed({Value((mid5_9310 - 1.4)), Value((H6_9305 + 3.4))}), listed({Value((mid5_9310 + 1.4)), Value((H6_9305 + 3.4))})})}), s2_9306, Value(Jmax(1.0, (0.5 * num(get(P15_9302, NM(264), SITE(1885))))))}; invoke(t2874, NM(275), SITE(1886), t2875, uint32_t(3)); }); });
(void)({ const Value t2876 = P15_9302; ({ const Value t2877[] = {Value(mid5_9310), Value((H6_9305 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2876, NM(286), SITE(1887), t2877, uint32_t(5)); }); });
return undefined;
}
// has10 20316
Value f393(Value c2_10447, Value k_10448, Box* REG_10031) { 
return element(element(REG_10031->v, get(c2_10447, NM(119), SITE(3400))), k_10448);
}
// order3 20325
Value f395(double b_10454, Box* JOURNEYS_10032, Box* seed2_10028) { Globals& G = *now_; 
Value l_10455 = ({ const Value t5319 = JOURNEYS_10032->v; ({ const Value t5320[] = {Value(function(w396, "", 2, {}, 2))}; invoke(t5319, NM(16), SITE(3408), t5320, uint32_t(1)); }); });
{ double i_10458 = (num(lengthOf(l_10455, SITE(3409))) - 1.0);
for (; (i_10458 > 0.0); (i_10458 = (i_10458 - 1.0))) {
{
double k_10459 = std::floor(({ Value t5323 = ({ const Value t5322[] = {seed2_10028->v, Value(11.0), Value(b_10454), Value(i_10458)}; call(G.hash_259, undefined, t5322, uint32_t(4)); }); (num(t5323) * (i_10458 + 1.0)); }));
(void)({ const Value t5324 = listed({element(l_10455, k_10459), element(l_10455, i_10458)}); const Value t5325 = listOf(t5324); ({ const Value t5326 = element(t5325, 0.0); put(l_10455, Value(i_10458), t5326); t5326; }); ({ const Value t5327 = element(t5325, 1.0); put(l_10455, Value(k_10459), t5327); t5327; }); t5324; });
}
} }
return l_10455;
}
// room8 20367
double f417(Value c2_10513, Box* REG_10031) { 
Value R4_10514 = element(REG_10031->v, get(c2_10513, NM(119), SITE(3469)));
return (truthy(get(R4_10514, NM(443), SITE(3474))) ? 1000000000.0 : ({ double t5418 = ((num((truthy(get(R4_10514, NM(440), SITE(3472))) ? Value(Jmin(num(get(R4_10514, NM(250), SITE(3470))), 4.5)) : get(R4_10514, NM(250), SITE(3471)))) / 100.0) * 0.7); (t5418 * Jmax(200.0, (num(get(c2_10513, NM(191), SITE(3473))) - 1300.0))); }));
}
// function 20880
Value w459(const Call& c) { (void)c;     Value R4_10641 = c[0]; 
return Value((truthy(get(R4_10641, NM(487), SITE(3633))) ? 1.0 : 0.0));
}
// orbit 20993
Value w481(const Call& c) { Globals& G = *now_; (void)c;   const double d_10710 = num(c.fn->held_()[0]);  const Value t5655 = listOf(c[0]); Value l0_10729 = element(t5655, 0.0); Value n3_10730 = element(t5655, 1.0); Value a2_10731 = element(t5655, 2.0); Value k_10732 = element(t5655, 3.0); Value w_10733 = element(t5655, 4.0); Value i_10734 = element(t5655, 5.0); Value N8_10735 = element(t5655, 6.0); 
double M_2_10736 = f480(Value((num(add(l0_10729, Value((num(n3_10730) * d_10710)))) - num(w_10733)))); double v_10737 = ({ double t5657 = ({ double t5656 = f480(add(l0_10729, Value((num(n3_10730) * d_10710)))); (t5656 + ((2.0 * num(k_10732)) * std::sin(M_2_10736))); }); (t5657 + (((1.25 * num(k_10732)) * num(k_10732)) * std::sin((2.0 * M_2_10736)))); }); double r_10738 = ({ double t5658 = (num(a2_10731) * (1.0 - (num(k_10732) * num(k_10732)))); (t5658 / (1.0 + (num(k_10732) * std::cos((v_10737 - (num(w_10733) * G.RAD2_797)))))); });
return listed({Value((r_10738 * std::cos(v_10737))), Value((r_10738 * std::sin(v_10737))), Value(({ double t5659 = (r_10738 * std::sin((num(i_10734) * G.RAD2_797))); (t5659 * std::sin((v_10737 - (num(N8_10735) * G.RAD2_797)))); })), Value(r_10738)});
}
// card4 21445
Value f504(Value n3_10971, double x_10972, Value y_10973, double z_10974, double w_10975, double h4_10976, Value put7_10862, Value uv_10869) { 
(void)({ Value t5933 = listed({listed({Value((x_10972 - w_10975)), Value((num(y_10973) - h4_10976)), Value(z_10974)}), listed({Value((x_10972 + w_10975)), Value((num(y_10973) - h4_10976)), Value(z_10974)}), listed({Value((x_10972 + w_10975)), add(y_10973, Value(h4_10976)), Value(z_10974)}), listed({Value((x_10972 - w_10975)), add(y_10973, Value(h4_10976)), Value(z_10974)})}); f495(n3_10971, t5933, listed({f503((-1.0), 0.72), f503((-1.0), 0.78)}), 6.0, MISSING, put7_10862, uv_10869); });
(void)({ Value t5934 = listed({listed({Value((x_10972 + w_10975)), Value((num(y_10973) - h4_10976)), Value(z_10974)}), listed({Value((x_10972 - w_10975)), Value((num(y_10973) - h4_10976)), Value(z_10974)}), listed({Value((x_10972 - w_10975)), add(y_10973, Value(h4_10976)), Value(z_10974)}), listed({Value((x_10972 + w_10975)), add(y_10973, Value(h4_10976)), Value(z_10974)})}); f495(n3_10971, t5934, listed({f503(1.0, 0.72), f503(1.0, 0.78)}), 6.0, MISSING, put7_10862, uv_10869); });
return undefined;
}
// nozzle 27828
Value w653(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8650 = listed({listed({Value((num(x_11923) - 0.04)), Value((num(y_11924) - 0.06))}), listed({x_11923, add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.12)), Value((num(y_11924) - 0.02))})}); f619(t8650, 0.05, ({ const Value t8649[] = {TX(84)}; call(tint4_11915, undefined, t8649, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// edge5 29519
Value f761(double k_12459, bool fine_12377, Value al_12420, Value c2_12364, Value line8_12381, double lw_12380) { 
if (!fine_12377) {
return undefined;
}
(void)({ const double t10923 = (num(al_12420) * 0.7); set(c2_12364, NM(30), Value(t10923), SITE(7178)); t10923; });
(void)({ const Value t10924 = line8_12381; set(c2_12364, NM(178), t10924, SITE(7179)); t10924; });
(void)({ const double t10925 = (lw_12380 * k_12459); set(c2_12364, NM(182), Value(t10925), SITE(7180)); t10925; });
(void)({ const Value t10926 = c2_12364; invoke(t10926, NM(183), SITE(7181), nullptr, uint32_t(0)); });
(void)({ const Value t10927 = al_12420; set(c2_12364, NM(30), t10927, SITE(7182)); t10927; });
return undefined;
}
// near13 33534
Value f923(Value X_13654, Value i_13628) { Globals& G = *now_; 
return ({ const Value t14220[] = {Value((num(X_13654) - num(get(i_13628, NM(78), SITE(9222)))))}; call(G.tarmac_1228, undefined, t14220, uint32_t(1)); });
}
Value w923(const Call& c) { (void)c; const Value i_13628 = c.fn->held_()[0]; return Value(f923(c[0], i_13628)); }
// function 34390
static Sleeper g1034(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14023 = c.fn->held_()[0]; Box* i_14035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15606 = S37_14023; ({ const Value t15607[] = {Value((num(i_14035->v) * 4.0))}; invoke(t15606, NM(894), SITE(9991), t15607, uint32_t(1)); }); })});
Value b_14036 = ({ const Value t15608 = S37_14023; ({ const Value t15609[] = {TX(778), TX(9)}; invoke(t15608, NM(960), SITE(9992), t15609, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15610 = b_14036; ({ const Value t15611[] = {({ Value t15612 = add(get(S37_14023, NM(7), SITE(9993)), Value(2.2)); add(t15612, Value((num(i_14035->v) * 0.7))); }), get(S37_14023, NM(138), SITE(9994))}; invoke(t15610, NM(958), SITE(9995), t15611, uint32_t(2)); }); })});
(void)({ const double t15613 = (-1.0); set(b_14036, NM(144), Value(t15613), SITE(9996)); t15613; });
(void)(co_await Each{({ const Value t15614 = b_14036; ({ const Value t15615[] = {({ const Value t15616 = S37_14023; ({ const Value t15617[] = {TX(1077), TX(1078), TX(1079), TX(1080)}; invoke(t15616, NM(959), SITE(9997), t15617, uint32_t(4)); }); }), ({ const Value t15618 = S37_14023; ({ const Value t15619[] = {Value(22.0), Value(34.0)}; invoke(t15618, NM(145), SITE(9998), t15619, uint32_t(2)); }); })}; invoke(t15614, NM(962), SITE(9999), t15615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15620 = b_14036; ({ const Value t15621[] = {TX(1078), Value(3.0)}; invoke(t15620, NM(962), SITE(10000), t15621, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15622 = b_14036; ({ const Value t15623[] = {Value(1.0)}; invoke(t15622, NM(964), SITE(10001), t15623, uint32_t(1)); }); })});
co_return undefined;
}
Value w1034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34775
Value w1096(const Call& c) { (void)c;   const Value S37_14152 = c.fn->held_()[0];  Value h4_14159 = c[0]; Value i_14160 = c[1]; 
return ({ const Value t16426 = h4_14159; ({ const Value t16427[] = {({ Value t16428 = add(get(S37_14152, NM(7), SITE(10573)), Value(2.0)); add(t16428, Value((num(i_14160) * 1.3))); }), Value((num(get(S37_14152, NM(138), SITE(10574))) - 0.05)), made(SHAPE(208), {Value(2.4)})}; invoke(t16426, NM(958), SITE(10575), t16427, uint32_t(3)); }); });
}
// function 35191
static Sleeper g1172(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14315 = c[0]; 
Value a2_14316 = ({ const Value t17367 = S37_14315; ({ const Value t17368[] = {TX(766)}; invoke(t17367, NM(960), SITE(11199), t17368, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17369 = a2_14316; ({ const Value t17370[] = {Value((num(get(S37_14315, NM(7), SITE(11200))) - 0.5)), get(S37_14315, NM(138), SITE(11201)), made(SHAPE(208), {Value(0.8)})}; invoke(t17369, NM(958), SITE(11202), t17370, uint32_t(3)); }); })});
(void)({ const Value t17371 = S37_14315; ({ const Value t17372[] = {TX(1163), get(S37_14315, NM(7), SITE(11203)), get(S37_14315, NM(138), SITE(11204)), Value(200.0), made(SHAPE(217), {({ const Value t17373 = S37_14315; ({ const Value t17374[] = {TX(933), TX(1164), TX(932)}; invoke(t17373, NM(959), SITE(11205), t17374, uint32_t(3)); }); })})}; invoke(t17371, NM(973), SITE(11206), t17372, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t17375 = a2_14316; ({ const Value t17376[] = {TX(776), Value(3.0)}; invoke(t17375, NM(962), SITE(11207), t17376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17377 = a2_14316; ({ const Value t17378[] = {TX(714), Value(3.0), made(SHAPE(119), {TX(718)})}; invoke(t17377, NM(962), SITE(11208), t17378, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17379 = a2_14316; ({ const Value t17380[] = {Value(0.0), made(SHAPE(208), {Value(0.8)})}; invoke(t17379, NM(964), SITE(11209), t17380, uint32_t(2)); }); })});
co_return undefined;
}
Value w1172(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1172(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36107
Value w1269(const Call& c) { (void)c;   const Value S37_14549 = c.fn->held_()[0]; const Value s2_14550 = c.fn->held_()[1];  Value a2_14558 = c[0]; 
return (({ Value t19365 = get(get(S37_14549, NM(969), SITE(12544)), NM(899), SITE(12545)); !equal(t19365, ({ 0.0; undefined; })); }) ? ({ const Value t19361 = a2_14558; ({ const Value t19362[] = {made(SHAPE(219), {Value(true)})}; invoke(t19361, NM(475), SITE(12542), t19362, uint32_t(1)); }); }) : ({ const Value t19363 = a2_14558; ({ const Value t19364[] = {s2_14550, made(SHAPE(219), {Value(true)})}; invoke(t19363, NM(964), SITE(12543), t19364, uint32_t(2)); }); }));
}
// function 36817
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14756 = c[0]; 
Value l_14757 = ({ const Value t20712 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t20713[] = {Value(function(w1359, "", 2, {S37_14756}, 2))}; invoke(t20712, NM(16), SITE(13438), t20713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20714 = S37_14756; ({ Arr* t20715 = array(1); spread(t20715, ({ const Value t20716 = l_14757; ({ const Value t20717[] = {Value(function(w1360, "", 1, {S37_14756}, 2))}; invoke(t20716, NM(16), SITE(13439), t20717, uint32_t(1)); }); })); const Value t20715r = invoke(t20714, NM(299), SITE(13440), t20715->a, uint32_t(t20715->n)); keep(t20715); t20715r; }); })});
for (Walk t20718(listed({TX(825), TX(1144), TX(1157), ({ const Value t20719 = S37_14756; ({ const Value t20720[] = {TX(1079), TX(605)}; invoke(t20719, NM(959), SITE(13441), t20720, uint32_t(2)); }); }), TX(825)})); t20718.next();) { Value p_14762 = t20718.now();
(void)(co_await Each{({ const Value t20721 = S37_14756; ({ Arr* t20722 = array(1); spread(t20722, ({ const Value t20723 = l_14757; ({ const Value t20724[] = {Value(function(w1361, "", 2, {p_14762}, 2))}; invoke(t20723, NM(16), SITE(13442), t20724, uint32_t(1)); }); })); const Value t20722r = invoke(t20721, NM(299), SITE(13443), t20722->a, uint32_t(t20722->n)); keep(t20722); t20722r; }); })});
}
(void)({ const Value t20725 = S37_14756; ({ const Value t20726[] = {TX(1138), Value((-23.0)), element(l_14757, 1.0)}; invoke(t20725, NM(943), SITE(13444), t20726, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20727 = S37_14756; ({ Arr* t20728 = array(1); spread(t20728, ({ const Value t20729 = l_14757; ({ const Value t20730[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t20729, NM(16), SITE(13445), t20730, uint32_t(1)); }); })); const Value t20728r = invoke(t20727, NM(299), SITE(13446), t20728->a, uint32_t(t20728->n)); keep(t20728); t20728r; }); })});
(void)(co_await Each{({ const Value t20731 = S37_14756; ({ Arr* t20732 = array(1); spread(t20732, ({ const Value t20733 = l_14757; ({ const Value t20734[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20733, NM(16), SITE(13447), t20734, uint32_t(1)); }); })); const Value t20732r = invoke(t20731, NM(299), SITE(13448), t20732->a, uint32_t(t20732->n)); keep(t20732); t20732r; }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37522
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15000 = c.fn->held_()[0]; const Value at15_15006 = c.fn->held_()[1];  Value a2_15007 = c[0]; Value i_15008 = c[1]; 
return ({ const Value t22311[] = {S37_15000, a2_15007, add(at15_15006, Value(((num(i_15008) - 1.0) * 0.9))), ({ const Value t22312 = S37_15000; ({ const Value t22313[] = {Value(0.3), Value(0.6)}; invoke(t22312, NM(145), SITE(14465), t22313, uint32_t(2)); }); })}; call(G.leap_6527, undefined, t22311, uint32_t(4)); });
}
// function 37561
Value w1450(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15028 = c[0]; 
return ({ const Value t22406 = a2_15028; ({ const Value t22407[] = {Value((-1.0)), G.slow2_1360}; invoke(t22406, NM(964), SITE(14523), t22407, uint32_t(2)); }); });
}
// put7 39475
Value f1548(Value name_15333, Value x_15334, Value z_15335, double w_15336, double d_15337, Value o_15338, Value l_15331) { 
return ({ const Value t24193 = l_15331; ({ const Value t24194[] = {({ Obj* t24195 = object(6); t24195->put(NM(65), name_15333); t24195->put(NM(7), x_15334); t24195->put(NM(138), z_15335); t24195->put(NM(4), Value(w_15336)); t24195->put(NM(247), Value(d_15337)); copyInto(t24195, o_15338); Value{t24195}; })}; invoke(t24193, NM(2), SITE(15723), t24194, uint32_t(1)); }); });
}
// ahead 39601
Value w1562(const Call& c) { Globals& G = *now_; (void)c;     Value L3_15423 = c[0]; Value a2_15424 = c[1]; Value X_15425 = c[2]; Value Z6_15426 = c[3]; Value step4_15427 = c[4]; Value t24315 = c[5]; if (t24315.undef()) t24315 = Value(object()); const Value t24316 = t24315; needObject(t24316); Value t24317 = get(t24316, NM(369), SITE(15809)); if (t24317.undef()) t24317 = Value(1.0); Value thin2_15428 = t24317; Value t24318 = get(t24316, NM(899), SITE(15810)); if (t24318.undef()) t24318 = Value(false); Value door4_15429 = t24318; Value t24319 = get(t24316, NM(1023), SITE(15811)); if (t24319.undef()) t24319 = Value(false); Value ghost2_15430 = t24319; 
double dx_15431 = (num(X_15425) - num(get(a2_15424, NM(7), SITE(15812)))); double dz_15432 = (num(Z6_15426) - num(get(a2_15424, NM(138), SITE(15813)))); Value D10_15433 = ({ const Value t24321 = ({ const Value t24320[] = {Value(dx_15431), Value(dz_15432)}; call(G.hypot4_1388, undefined, t24320, uint32_t(2)); }); truthy(t24321) ? t24321 : Value(0.000001); }); double ux_15434 = (dx_15431 / num(D10_15433)); double uz_15435 = (dz_15432 / num(D10_15433)); const Value t24323 = listOf(({ const Value t24322 = f1546(a2_15424); truthy(t24322) ? t24322 : listed({Value(0.2), Value(0.15)}); })); Value w_15436 = element(t24323, 0.0); Value d_15437 = element(t24323, 1.0); Value near13_15438 = Value(array()); bool rest5_15439 = equal(({ Value t24325; t24325 = ({ const Value t24326 = get(L3_15423, NM(969), SITE(15814)); if (t24326.none()) goto L24324; get(t24326, NM(57), SITE(15815)); }); L24324: t24325; }), TX(42));
if (!truthy(ghost2_15430)) {
for (Walk t24327(f1558(L3_15423)); t24327.next();) { Value b_15449 = t24327.now();
{
Value o_15450 = get(b_15449, NM(125), SITE(15816));
if (truthy(({ const bool t24331 = equal(o_15450, a2_15424); t24331 ? Value(t24331) : ({ const Value t24330 = ({ const Value t24329 = get(o_15450, NM(997), SITE(15817)); !truthy(t24329) ? t24329 : Value(({ Value t24328 = get(o_15450, NM(997), SITE(15818)); equal(t24328, get(a2_15424, NM(997), SITE(15819))); })); }); !truthy(t24330) ? t24330 : Value(!truthy(get(a2_15424, NM(963), SITE(15820)))); }); }))) {
continue;
}
Value mine5_15451 = ({ const Value t24332[] = {a2_15424, o_15450}; call(G.own4_1397, undefined, t24332, uint32_t(2)); });
if (truthy(({ const Value t24344 = ({ const Value t24341 = ({ const Value t24339 = ({ const Value t24337 = ({ const Value t24333 = mine5_15451; !truthy(t24333) ? t24333 : get(o_15450, NM(976), SITE(15821)); }); !truthy(t24337) ? t24337 : ({ const Value t24336 = ({ const Value t24334 = G.WHEELS2_1393; ({ const Value t24335[] = {get(o_15450, NM(976), SITE(15822))}; invoke(t24334, NM(58), SITE(15823), t24335, uint32_t(1)); }); }); truthy(t24336) ? t24336 : get(o_15450, NM(1011), SITE(15824)); }); }); truthy(t24339) ? t24339 : Value((({ Value t24338 = get(o_15450, NM(7), SITE(15825)); (num(t24338) - num(get(a2_15424, NM(7), SITE(15826)))); }) > 3.0)); }); truthy(t24341) ? t24341 : Value((({ Value t24340 = get(a2_15424, NM(7), SITE(15827)); (num(t24340) - num(get(o_15450, NM(7), SITE(15828)))); }) > 3.0)); }); truthy(t24344) ? t24344 : Value(less(({ const Value t24342[] = {Value(({ Value t24343 = get(o_15450, NM(138), SITE(15829)); (num(t24343) - num(get(a2_15424, NM(138), SITE(15830)))); }))}; call(G.abs6_1385, undefined, t24342, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_15452 = (num(({ Value t24345 = add(w_15436, get(b_15449, NM(4), SITE(15831))); add(t24345, Value((truthy(mine5_15451) ? 0.02 : G.AIR4_1396))); })) * num(thin2_15428)); double G17_15453 = (num(({ Value t24346 = add(d_15437, get(b_15449, NM(247), SITE(15832))); add(t24346, Value((truthy(mine5_15451) ? 0.03 : G.AIR4_1396))); })) * num(thin2_15428));
if (truthy(({ const Value t24347 = mine5_15451; !truthy(t24347) ? t24347 : Value(!truthy(get(o_15450, NM(976), SITE(15833)))); }))) {
{
(void)(W9_15452 = (W9_15452 * 0.86));
(void)(G17_15453 = (G17_15453 * 0.86));
}
}
Value goal_15454 = ({ const Value t24348[] = {X_15425, Z6_15426, b_15449, get(o_15450, NM(7), SITE(15834)), get(o_15450, NM(138), SITE(15835)), Value(W9_15452), Value(G17_15453)}; call(G.deep_1398, undefined, t24348, uint32_t(7)); });
if (less(goal_15454, Value(1.05), 0)) {
{
double k_15457 = std::sqrt((num(goal_15454) / 1.08));
if ((k_15457 < 0.25)) {
continue;
}
(void)(W9_15452 = (W9_15452 * k_15457));
(void)(G17_15453 = (G17_15453 * k_15457));
}
}
Value now4_15455 = ({ const Value t24349[] = {get(a2_15424, NM(7), SITE(15836)), get(a2_15424, NM(138), SITE(15837)), b_15449, get(o_15450, NM(7), SITE(15838)), get(o_15450, NM(138), SITE(15839)), Value(W9_15452), Value(G17_15453)}; call(G.deep_1398, undefined, t24349, uint32_t(7)); });
Value v2_15456 = (truthy(({ const bool t24351 = ({ Value t24350 = get(o_15450, NM(141), SITE(15841)); equal(t24350, ({ 0.0; undefined; })); }); t24351 ? Value(t24351) : get(o_15450, NM(976), SITE(15842)); })) ? null : get(o_15450, NM(1024), SITE(15840)));
(void)({ const Value t24352 = near13_15438; ({ const Value t24353[] = {listed({get(o_15450, NM(7), SITE(15843)), get(o_15450, NM(138), SITE(15844)), Value(W9_15452), Value(G17_15453), now4_15455, v2_15456})}; invoke(t24352, NM(2), SITE(15845), t24353, uint32_t(1)); }); });
}
}
}
for (Walk t24354(({ const Value t24355 = L3_15423; invoke(t24355, NM(1021), SITE(15846), nullptr, uint32_t(0)); })); t24354.next();) { Value s2_15458 = t24354.now();
{
if ((({ Value t24358 = ({ const Value t24356[] = {Value(({ Value t24357 = get(s2_15458, NM(7), SITE(15847)); (num(t24357) - num(get(a2_15424, NM(7), SITE(15848)))); }))}; call(G.abs6_1385, undefined, t24356, uint32_t(1)); }); less(t24358, add(Value(3.0), get(s2_15458, NM(4), SITE(15849))), 1); }) || ({ Value t24361 = ({ const Value t24359[] = {Value(({ Value t24360 = get(s2_15458, NM(138), SITE(15850)); (num(t24360) - num(get(a2_15424, NM(138), SITE(15851)))); }))}; call(G.abs6_1385, undefined, t24359, uint32_t(1)); }); less(t24361, add(Value(2.5), get(s2_15458, NM(247), SITE(15852))), 1); }))) {
continue;
}
Value W9_15459 = ({ Value t24362 = get(s2_15458, NM(4), SITE(15853)); add(t24362, Value(((num(w_15436) * 0.85) * num(thin2_15428)))); }); Value G17_15460 = ({ Value t24363 = get(s2_15458, NM(247), SITE(15854)); add(t24363, Value(((num(d_15437) * 0.85) * num(thin2_15428)))); });
if (truthy(({ const bool t24364 = equal(get(s2_15458, NM(65), SITE(15855)), TX(751)); t24364 ? Value(t24364) : door4_15429; }))) {
{
if (truthy(door4_15429)) {
continue;
}
}
}
if ((less(({ const Value t24365[] = {Value((num(X_15425) - num(get(s2_15458, NM(7), SITE(15856)))))}; call(G.abs6_1385, undefined, t24365, uint32_t(1)); }), W9_15459, 0) && less(({ const Value t24366[] = {Value((num(Z6_15426) - num(get(s2_15458, NM(138), SITE(15857)))))}; call(G.abs6_1385, undefined, t24366, uint32_t(1)); }), G17_15460, 0))) {
{
if (!equal(get(s2_15458, NM(65), SITE(15858)), TX(751))) {
continue;
}
}
}
(void)({ const Value t24367 = near13_15438; ({ const Value t24368[] = {listed({get(s2_15458, NM(7), SITE(15859)), get(s2_15458, NM(138), SITE(15860)), W9_15459, G17_15460, Value(0.0), null, Value(((less(({ const Value t24369[] = {Value(({ Value t24370 = get(a2_15424, NM(7), SITE(15861)); (num(t24370) - num(get(s2_15458, NM(7), SITE(15862)))); }))}; call(G.abs6_1385, undefined, t24369, uint32_t(1)); }), W9_15459, 0) && less(({ const Value t24371[] = {Value(({ Value t24372 = get(a2_15424, NM(138), SITE(15863)); (num(t24372) - num(get(s2_15458, NM(138), SITE(15864)))); }))}; call(G.abs6_1385, undefined, t24371, uint32_t(1)); }), G17_15460, 0)) ? 2.0 : 1.0))})}; invoke(t24367, NM(2), SITE(15865), t24368, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_15438, SITE(15866)))) {
{
(void)({ const double t24373 = 0.0; set(a2_15424, NM(114), Value(t24373), SITE(15867)); t24373; });
return listed({Value(ux_15434), Value(uz_15435), Value(0.0)});
}
}

Value v_15441 = ({ const Value t24374 = get(step4_15427, NM(187), SITE(15868)); truthy(t24374) ? t24374 : Value(1.2); }); double lo_15442 = (rest5_15439 ? 9.6 : 9.7); Value hi_15443 = ({ const Value t24375[] = {Value((rest5_15439 ? 28.0 : 24.32)), get(a2_15424, NM(138), SITE(15869)), Z6_15426}; call(G.max7_1387, undefined, t24375, uint32_t(3)); }); Value last4_15444 = ({ const Value t24376 = get(a2_15424, NM(114), SITE(15870)); truthy(t24376) ? t24376 : Value(0.0); }); Value order3_15445 = (truthy(last4_15444) ? ({ Arr* t24377 = array(3); t24377->push(Value(0.0)); spread(t24377, ({ const Value t24378 = G.TRY_1401; ({ const Value t24379[] = {Value(function(w1564, "", 1, {last4_15444}, 2))}; invoke(t24378, NM(53), SITE(15871), t24379, uint32_t(1)); }); })); spread(t24377, ({ const Value t24380 = G.TRY_1401; ({ const Value t24381[] = {Value(function(w1565, "", 1, {last4_15444}, 2))}; invoke(t24380, NM(53), SITE(15872), t24381, uint32_t(1)); }); })); Value{t24377}; }) : G.TRY_1401);
Value R4_15447 = ({ const bool t24385 = (!rest5_15439 && !truthy(door4_15429)); !t24385 ? Value(t24385) : ({ Value t24383; t24383 = ({ const Value t24384 = get(L3_15423, NM(969), SITE(15873)); if (t24384.none()) goto L24382; get(t24384, NM(445), SITE(15874)); }); L24382: t24383; }); });
for (Walk t24386(order3_15445); t24386.next();) { Value q2_15476 = t24386.now();
{
Value c2_15477 = ({ const Value t24387[] = {q2_15476}; call(G.cos7_1390, undefined, t24387, uint32_t(1)); }); double s2_15478 = (-num(({ const Value t24388[] = {q2_15476}; call(G.sin7_1389, undefined, t24388, uint32_t(1)); }))); double vx_15479 = ((ux_15434 * num(c2_15477)) - (uz_15435 * s2_15478)); double vz_15480 = ((ux_15434 * s2_15478) + (uz_15435 * num(c2_15477)));
bool ok2_15481 = true;
for (Walk t24389(G.FAR4_1402); t24389.next();) { Value f3_15482 = t24389.now();
{
Value r_15483 = ({ const Value t24390[] = {f3_15482, D10_15433}; call(G.min7_1386, undefined, t24390, uint32_t(2)); });
if (truthy(({ const Value t24391 = q2_15476; !truthy(t24391) ? t24391 : Value(less(f3_15482, Value(0.8), 1)); }))) {
break;
}
Value px3_15484 = ({ Value t24392 = get(a2_15424, NM(7), SITE(15875)); add(t24392, Value((vx_15479 * num(r_15483)))); }); Value pz_15485 = ({ Value t24393 = get(a2_15424, NM(138), SITE(15876)); add(t24393, Value((vz_15480 * num(r_15483)))); });
if (truthy(({ const Value t24396 = ({ const Value t24395 = f1567(px3_15484, pz_15485, R4_15447, L3_15423); !truthy(t24395) ? t24395 : Value(!truthy(({ Value t24394 = get(a2_15424, NM(7), SITE(15877)); f1567(t24394, get(a2_15424, NM(138), SITE(15878)), R4_15447, L3_15423); }))); }); !truthy(t24396) ? t24396 : Value(!truthy(f1567(X_15425, Z6_15426, R4_15447, L3_15423))); }))) {
{
(void)(ok2_15481 = false);
break;
}
}
if ((((less(pz_15485, Value(lo_15442), 0) && less(pz_15485, get(a2_15424, NM(138), SITE(15879)), 0)) || (less(pz_15485, hi_15443, 1) && less(pz_15485, get(a2_15424, NM(138), SITE(15880)), 1))) || !f1563(px3_15484, pz_15485, (num(r_15483) / num(v_15441)), near13_15438, a2_15424))) {
{
(void)(ok2_15481 = false);
break;
}
}
if (truthy(({ const Value t24400 = ({ const Value t24399 = ({ const bool t24397 = !truthy(q2_15476); !t24397 ? Value(t24397) : f1566(px3_15484, pz_15485, L3_15423, w_15436, d_15437); }); !truthy(t24399) ? t24399 : Value(!truthy(({ Value t24398 = get(a2_15424, NM(7), SITE(15881)); f1566(t24398, get(a2_15424, NM(138), SITE(15882)), L3_15423, w_15436, d_15437); }))); }); !truthy(t24400) ? t24400 : Value(!truthy(f1566(X_15425, Z6_15426, L3_15423, w_15436, d_15437))); }))) {
{
(void)(ok2_15481 = false);
break;
}
}
if (truthy(({ const Value t24410 = q2_15476; !truthy(t24410) ? t24410 : ({ const Value t24409 = ({ const Value t24405 = ({ const Value t24401 = L3_15423; ({ const Value t24402[] = {px3_15484, pz_15485, get(a2_15424, NM(7), SITE(15883)), get(a2_15424, NM(138), SITE(15884))}; invoke(t24401, NM(981), SITE(15885), t24402, uint32_t(4)); }); }); truthy(t24405) ? t24405 : ({ const Value t24403 = L3_15423; ({ const Value t24404[] = {px3_15484, pz_15485}; invoke(t24403, NM(1022), SITE(15886), t24404, uint32_t(2)); }); }); }); truthy(t24409) ? t24409 : ({ const Value t24408 = ({ const Value t24406[] = {L3_15423, px3_15484, pz_15485}; call(G.ours_1400, undefined, t24406, uint32_t(3)); }); !truthy(t24408) ? t24408 : Value(!truthy(({ const Value t24407[] = {L3_15423, get(a2_15424, NM(7), SITE(15887)), get(a2_15424, NM(138), SITE(15888))}; call(G.ours_1400, undefined, t24407, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_15481 = false);
break;
}
}
if (equal(r_15483, D10_15433)) {
break;
}
}
}
if (ok2_15481) {
{
(void)({ const Value t24414 = (truthy(q2_15476) ? Value(Jsign(num(q2_15476))) : (truthy(({ const Value t24413 = last4_15444; !truthy(t24413) ? t24413 : ({ const Value t24411 = near13_15438; ({ const Value t24412[] = {Value(function(w1568, "", 1, {a2_15424}, 2))}; invoke(t24411, NM(56), SITE(15889), t24412, uint32_t(1)); }); }); })) ? last4_15444 : Value(0.0))); set(a2_15424, NM(114), t24414, SITE(15890)); t24414; });
return listed({Value(vx_15479), Value(vz_15480), q2_15476});
}
}
}
}
return null;
}
// function 44551
Value w1652(const Call& c) { (void)c;     Value a2_16246 = c[0]; Value b_16247 = c[1]; 
return add(a2_16246, b_16247);
}
// line8 44607
Value f1657(double dy_16285, Value c2_16274, Value l_16280, Value n3_16282) { 
(void)({ const Value t26293 = c2_16274; invoke(t26293, NM(179), SITE(17306), nullptr, uint32_t(0)); });
(void)({ const Value t26294 = c2_16274; ({ const Value t26295[] = {element(element(l_16280, 0.0), 0.0), add(element(element(l_16280, 0.0), 1.0), Value(dy_16285))}; invoke(t26294, NM(186), SITE(17307), t26295, uint32_t(2)); }); });
{ double i_16286 = 1.0;
for (; ({ double t26297 = i_16286; (t26297 < (num(n3_16282) - 1.0)); }); (i_16286 = (i_16286 + 1.0))) {
(void)({ const Value t26298 = c2_16274; ({ const Value t26299[] = {element(element(l_16280, i_16286), 0.0), add(element(element(l_16280, i_16286), 1.0), Value(dy_16285)), Value((num(({ Value t26300 = element(element(l_16280, i_16286), 0.0); add(t26300, element(element(l_16280, (i_16286 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t26301 = element(element(l_16280, i_16286), 1.0); add(t26301, element(element(l_16280, (i_16286 + 1.0)), 1.0)); })) / 2.0) + dy_16285))}; invoke(t26298, NM(242), SITE(17308), t26299, uint32_t(4)); }); });
} }
(void)({ const Value t26302 = c2_16274; ({ const Value t26303[] = {element(element(l_16280, (num(n3_16282) - 1.0)), 0.0), add(element(element(l_16280, (num(n3_16282) - 1.0)), 1.0), Value(dy_16285))}; invoke(t26302, NM(185), SITE(17309), t26303, uint32_t(2)); }); });
return undefined;
}
// function 47025
Value w1663(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16314 = c.fn->held_()[0];  Value t_16350 = c[0]; 
if (equal(element(t_16350, 0.0), TX(1493))) {
{
const Value t26411 = listOf(({ const Value t26409 = ({ const Value t26407 = t_16350; ({ const Value t26408[] = {Value(1.0)}; invoke(t26407, NM(231), SITE(17401), t26408, uint32_t(1)); }); }); ({ const Value t26410[] = {TX(1)}; invoke(t26409, NM(20), SITE(17402), t26410, uint32_t(1)); }); })); Value n3_16357 = element(t26411, 0.0); Value R4_16358 = element(t26411, 1.0); Value a2_16359 = element(t26411, 2.0); Value b_16360 = element(t26411, 3.0); Value t26412 = element(t26411, 4.0); if (t26412.undef()) t26412 = Value(0.0); Value dx_16361 = t26412; Value t26413 = element(t26411, 5.0); if (t26413.undef()) t26413 = Value(0.0); Value dy_16362 = t26413; Value c3_16363 = element(ax2_16314, (equal(n3_16357, TX(1447)) ? (num(lengthOf(ax2_16314, SITE(17403))) - 1.0) : (equal(n3_16357, TX(1494)) ? 1.0 : 0.0)));
return made(SHAPE(324), {Value(1.0), Value(({ double t26414 = (num(get(c3_16363, NM(7), SITE(17404))) * 100.0); (t26414 + num(dx_16361)); })), Value(({ double t26415 = (num(get(c3_16363, NM(157), SITE(17405))) * 100.0); (t26415 + num(dy_16362)); })), Value(num(R4_16358)), Value(num(a2_16359)), Value(num(b_16360))});
}
}
Value e_16351 = ({ const Value t26416 = t_16350; ({ const Value t26417[] = {TX(1495)}; invoke(t26416, NM(382), SITE(17406), t26417, uint32_t(1)); }); }); Value on13_16352 = ({ const Value t26418 = t_16350; ({ const Value t26419[] = {TX(1496)}; invoke(t26418, NM(1100), SITE(17407), t26419, uint32_t(1)); }); }); Value c2_16353 = ({ const Value t26423 = ({ const Value t26422 = ({ const Value t26420 = t_16350; ({ const Value t26421[] = {TX(1497)}; invoke(t26420, NM(1100), SITE(17408), t26421, uint32_t(1)); }); }); truthy(t26422) ? t26422 : Value(less(e_16351, Value(0.0), 1)); }); truthy(t26423) ? t26423 : on13_16352; }); const Value t26429 = listOf(({ const Value t26424[] = {(less(e_16351, Value(0.0), 1) ? ({ const Value t26425 = t_16350; ({ const Value t26426[] = {Value(0.0), e_16351}; invoke(t26425, NM(231), SITE(17409), t26426, uint32_t(2)); }); }) : (truthy(c2_16353) ? ({ const Value t26427 = t_16350; ({ const Value t26428[] = {Value(0.0), Value((-1.0))}; invoke(t26427, NM(231), SITE(17410), t26428, uint32_t(2)); }); }) : t_16350))}; call(G.num3_1539, undefined, t26424, uint32_t(1)); })); Value x_16354 = element(t26429, 0.0); Value y_16355 = element(t26429, 1.0); Value r_16356 = element(t26429, 2.0);
return made(SHAPE(325), {x_16354, y_16355, r_16356, on13_16352, Value((less(e_16351, Value(0.0), 1) ? num(({ const Value t26430 = t_16350; ({ const Value t26431[] = {add(e_16351, Value(1.0)), Value((-1.0))}; invoke(t26430, NM(231), SITE(17411), t26431, uint32_t(2)); }); })) : 0.0)), ({ const Value t26432 = c2_16353; truthy(t26432) ? t26432 : Value(less(r_16356, Value(0.0), 1)); })});
}
// mine5 56160
bool f1996(Value q2_19023) { 
return (less(get(q2_19023, NM(594), SITE(20893)), Value(0.4), 1) && less(get(q2_19023, NM(534), SITE(20894)), Value(0.4), 0));
}
// function 58971
Value w2103(const Call& c) { (void)c;   const double lit7_20212 = num(c.fn->held_()[0]);  Value v2_20272 = c[0]; 
return Value(((num(v2_20272) * lit7_20212) * 0.72));
}
// glowOver 59157
Value f2121(double sun_20422, double all6_20423, Box* c2_19755, Value box10_19756, Box* right_19790, Box* w_19760, Box* sunX_19797, Box* L3_19812) { Globals& G = *now_; 
Value g_20424 = ({ const Value t35486 = c2_19755->v; ({ const Value t35487[] = {get(box10_19756, NM(7), SITE(22902)), Value(0.0), right_19790->v, Value(0.0)}; invoke(t35486, NM(294), SITE(22903), t35487, uint32_t(4)); }); });
{ double i_20425 = 0.0;
for (; (i_20425 <= 6.0); (i_20425 = (i_20425 + 1.0))) {
{
double u_20426 = (i_20425 / 6.0); double d_20427 = ({ double t35490 = (num(({ Value t35489 = get(box10_19756, NM(7), SITE(22904)); add(t35489, Value((num(w_19760->v) * u_20426))); })) - num(sunX_19797->v)); (t35490 / (num(w_19760->v) * 0.42)); }); double n3_20428 = (std::exp(((-d_20427) * d_20427)) * num(get(L3_19812->v, NM(1359), SITE(22905))));
(void)({ const Value t35491 = g_20424; ({ const Value t35492[] = {Value(u_20426), ({ const Value t35493[] = {({ const Value t35494[] = {({ const Value t35495 = L3_19812->v; ({ const Value t35496[] = {Value(u_20426)}; invoke(t35495, NM(373), SITE(22906), t35496, uint32_t(1)); }); }), get(L3_19812->v, NM(261), SITE(22907)), Value((0.7 * n3_20428))}; call(G.mixc2_1876, undefined, t35494, uint32_t(3)); }), Value(((all6_20423 * num(get(L3_19812->v, NM(663), SITE(22908)))) + (sun_20422 * n3_20428)))}; call(G.css2_1875, undefined, t35493, uint32_t(2)); })}; invoke(t35491, NM(45), SITE(22909), t35492, uint32_t(2)); }); });
}
} }
return g_20424;
}
// function 59873
Value w2185(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36696 = c2_19755->v; invoke(t36696, NM(181), SITE(23576), nullptr, uint32_t(0)); });
}
// put7 59890
Value f2190(Value pick7_20933, Value col_20934, double al_20935, double from3_20936, Box* c2_19755, Value l_20904, Value name_20905, Box* WX_19813, Value line_2_20914, Value move__20913) { Globals& G = *now_; if (missing(from3_20936)) from3_20936 = 0.0; 
if ((al_20935 < 0.02)) {
return undefined;
}
bool any2_20937 = false;
(void)({ const Value t36756 = c2_19755->v; invoke(t36756, NM(179), SITE(23610), nullptr, uint32_t(0)); });
{ double i_20938 = 0.0;
for (; ({ double t36758 = i_20938; less(Value(t36758), lengthOf(l_20904, SITE(23611)), 0); }); (void)(i_20938 = (i_20938 + 5.0))) {
{
Value T6_20939 = element(l_20904, (i_20938 + 3.0));
if (less(T6_20939, Value((28.0 + from3_20936)), 0)) {
continue;
}
Value w2_20940 = ({ const Value t36759[] = {name_20905, element(l_20904, i_20938)}; call(G.workOf_441, undefined, t36759, uint32_t(2)); });
if (!truthy(w2_20940)) {
return undefined;
}
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36760 = WX_19813->v; ({ const Value t36761[] = {element(l_20904, (i_20938 + 1.0)), element(l_20904, (i_20938 + 4.0)), name_20905}; invoke(t36760, NM(464), SITE(23612), t36761, uint32_t(3)); }); }));
}
for (Walk t36762(({ const Value t36763[] = {w2_20940}; call(pick7_20933, undefined, t36763, uint32_t(1)); })); t36762.next();) { Value q2_20941 = t36762.now();
{
Value X_20942 = element(l_20904, (i_20938 + 1.0)); Value Y2_20943 = element(l_20904, (i_20938 + 2.0));
(void)(any2_20937 = true);
if (equal(get(c2_19755->v, NM(338), SITE(23613)), Value(true))) {
{
(void)({ const Value t36764 = c2_19755->v; ({ const Value t36765[] = {q2_20941, X_20942, Y2_20943, T6_20939, Value(1.0), G.BEND_1990}; invoke(t36764, NM(1375), SITE(23614), t36765, uint32_t(6)); }); });
continue;
}
}
{ double e_20944 = 0.0;
for (; ({ double t36767 = e_20944; less(Value(t36767), lengthOf(q2_20941, SITE(23615)), 0); }); (e_20944 = (e_20944 + 1.0))) {
{
Value y_20945 = element(element(q2_20941, e_20944), 1.0); Value x_20946 = add(X_20942, Value((num(({ Value t36768 = element(element(q2_20941, e_20944), 0.0); add(t36768, Value(((num(G.BEND_1990) * num(y_20945)) * num(y_20945)))); })) * num(T6_20939))));
if (truthy(e_20944)) { (void)({ const Value t36769 = line_2_20914; ({ const Value t36770[] = {c2_19755->v, x_20946, Value((num(Y2_20943) - (num(y_20945) * num(T6_20939))))}; invoke(t36769, NM(236), SITE(23616), t36770, uint32_t(3)); }); });
 } else { (void)({ const Value t36771 = move__20913; ({ const Value t36772[] = {c2_19755->v, x_20946, Value((num(Y2_20943) - (num(y_20945) * num(T6_20939))))}; invoke(t36771, NM(236), SITE(23617), t36772, uint32_t(3)); }); });
 }
}
} }
(void)(any2_20937 = true);
}
}
}
} }
if (any2_20937) {
{
(void)({ Value t36776 = c2_19755->v; ({ const Value t36775 = ({ const Value t36773[] = {col_20934, ({ const Value t36774[] = {Value(al_20935)}; call(G.clamp4_255, undefined, t36774, uint32_t(1)); })}; call(G.css2_1875, undefined, t36773, uint32_t(2)); }); set(t36776, NM(27), t36775, SITE(23618)); t36775; }); });
(void)({ const Value t36777[] = {Value(function(w2191, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t36777, uint32_t(1)); });
}
}
return undefined;
}
// lobe2 61867
Value f2333(Value x_21930, double y_21931, Value dir_21932, double R4_21933, double h5_21934, double turn7_21935, double a2_21936, Value own10_21937, Box* c2_19755) { Globals& G = *now_; 
if ((a2_21936 < 0.004)) {
return undefined;
}
(void)({ const Value t39599 = c2_19755->v; invoke(t39599, NM(35), SITE(25314), nullptr, uint32_t(0)); });
(void)({ const Value t39600 = c2_19755->v; ({ const Value t39601[] = {x_21930, Value(y_21931)}; invoke(t39600, NM(200), SITE(25315), t39601, uint32_t(2)); }); });
(void)({ const Value t39602 = c2_19755->v; ({ const Value t39603[] = {dir_21932, Value(1.0)}; invoke(t39602, NM(175), SITE(25316), t39603, uint32_t(2)); }); });
(void)({ const Value t39604 = c2_19755->v; ({ const Value t39605[] = {Value(turn7_21935)}; invoke(t39604, NM(597), SITE(25317), t39605, uint32_t(1)); }); });
(void)({ const Value t39606 = c2_19755->v; ({ const Value t39607[] = {Value((R4_21933 / 2.0)), Value(h5_21934)}; invoke(t39606, NM(175), SITE(25318), t39607, uint32_t(2)); }); });
Value g_21938 = ({ const Value t39608 = c2_19755->v; ({ const Value t39609[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t39608, NM(44), SITE(25319), t39609, uint32_t(6)); }); });
for (Walk t39610(G.BEAM_1941); t39610.next();) { const Value t39611 = listOf(t39610.now()); Value t_21939 = element(t39611, 0.0); Value q2_21940 = element(t39611, 1.0);
(void)({ const Value t39612 = g_21938; ({ const Value t39613[] = {t_21939, ({ const Value t39614[] = {G.LAMP4_1953, Value((a2_21936 * num(q2_21940)))}; call(G.css2_1875, undefined, t39614, uint32_t(2)); })}; invoke(t39612, NM(45), SITE(25320), t39613, uint32_t(2)); }); });
}
(void)({ const Value t39615 = g_21938; set(c2_19755->v, NM(27), t39615, SITE(25321)); t39615; });
if (!truthy(own10_21937)) {
{
(void)({ const Value t39616 = c2_19755->v; invoke(t39616, NM(179), SITE(25322), nullptr, uint32_t(0)); });
(void)({ const Value t39617 = c2_19755->v; ({ const Value t39618[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t39617, NM(244), SITE(25323), t39618, uint32_t(4)); }); });
}
}
(void)({ const Value t39619 = c2_19755->v; invoke(t39619, NM(181), SITE(25324), nullptr, uint32_t(0)); });
(void)({ const Value t39620 = c2_19755->v; invoke(t39620, NM(40), SITE(25325), nullptr, uint32_t(0)); });
return undefined;
}
// airy2 58057
double f2376(Value z_22213, Value st4_19758, Box* here3_19783) { 
return (truthy(get(st4_19758, NM(1375), SITE(25656))) ? 0.0 : (1.0 - std::exp(({ double t40246 = ((-3.912) * num(z_22213)); (t40246 / num(get(here3_19783->v, NM(204), SITE(25655)))); }))));
}
Value w2376(const Call& c) { (void)c; const Value st4_19758 = c.fn->held_()[0]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2376(c[0], st4_19758, here3_19783)); }
// clearOf 58561
bool f2410(Value X_22356, Value r_22357, Box* near13_19899) { 
for (Walk t40482(near13_19899->v); t40482.next();) { Value i_22358 = t40482.now();
if (((({ Value t40484 = get(i_22358, NM(76), SITE(25804)); !equal(t40484, ({ 0.0; undefined; })); }) && !equal(get(i_22358, NM(57), SITE(25805)), TX(61))) ? (less(X_22356, Value((num(get(i_22358, NM(78), SITE(25796))) - num(r_22357))), 1) && less(X_22356, add(get(i_22358, NM(76), SITE(25797)), r_22357), 0)) : (((!equal(get(i_22358, NM(57), SITE(25798)), TX(61)) && !equal(get(i_22358, NM(57), SITE(25799)), TX(204))) || less(Value(std::fabs((num(X_22356) - num(get(i_22358, NM(78), SITE(25800)))))), r_22357, 0)) && ({ double t40483 = std::fabs((num(X_22356) - num(get(i_22358, NM(78), SITE(25801))))); less(Value(t40483), ((equal(get(i_22358, NM(57), SITE(25802)), TX(41)) || equal(get(i_22358, NM(57), SITE(25803)), TX(42))) ? Value(90.0) : r_22357), 0); })))) {
return false;
}
}
return true;
}
Value w2410(const Call& c) { (void)c; Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2410(c[0], c[1], near13_19899)); }
// rimFrom 58594
Value f2422(Value wet7_22378, double N8_22379, Value edge6_22380, Value RIM3_19919) { Globals& G = *now_; 
double P16_22381 = 70.0; double E2_22382 = (N8_22379 + P16_22381); Value G17_22383 = ({ const Value t40511 = G.drawRoad_6652; Value t40510 = get(t40511, NM(329), SITE(25836)); if (!truthy(t40510)) { t40510 = ({ const Value t40512[] = {Value(900.0)}; construct(global(NM(539), SITE(25838)), t40512, uint32_t(1)); }); set(t40511, NM(329), t40510, SITE(25837)); } t40510; });
{ double i_22385 = (-P16_22381);
for (; (i_22385 < E2_22382); (i_22385 = (i_22385 + 1.0))) {
{
if (truthy(({ const Value t40514[] = {Value(i_22385)}; call(wet7_22378, undefined, t40514, uint32_t(1)); }))) {
{
(void)({ const double t40515 = (-1.0); put(G17_22383, Value((i_22385 + P16_22381)), Value(t40515)); t40515; });
continue;
}
}
double q2_22386 = i_22385;
while ((((q2_22386 + 1.0) < E2_22382) && !truthy(({ const Value t40516[] = {Value((q2_22386 + 1.0))}; call(wet7_22378, undefined, t40516, uint32_t(1)); })))) {
(q2_22386 = (q2_22386 + 1.0));
}
double wide4_22387 = ({ double t40521 = ({ double t40519 = ({ double t40517 = q2_22386; (t40517 - i_22385); }); (t40519 + ((i_22385 > (-P16_22381)) ? (1.0 - num(({ const Value t40518[] = {Value((i_22385 - 1.0)), Value((-1.0))}; call(edge6_22380, undefined, t40518, uint32_t(2)); }))) : 9.0)); }); (t40521 + ((q2_22386 < (E2_22382 - 1.0)) ? (1.0 - num(({ const Value t40520[] = {Value((q2_22386 + 1.0)), Value(1.0)}; call(edge6_22380, undefined, t40520, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t40522 = G17_22383; ({ const Value t40523[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_22387 / 8.0))))), Value((i_22385 + P16_22381)), Value(((q2_22386 + P16_22381) + 1.0))}; invoke(t40522, NM(181), SITE(25839), t40523, uint32_t(3)); }); });
(void)(i_22385 = q2_22386);
}
} }
Value d_22384 = Value(1000000000.0);
{ double i_22388 = (-P16_22381);
for (; (i_22388 < N8_22379); (i_22388 = (i_22388 + 1.0))) {
{
Value g_22389 = element(G17_22383, (i_22388 + P16_22381));
(void)(d_22384 = (less(g_22389, Value(0.0), 3) ? Value(Jmin(num(add(d_22384, Value(1.0))), num(g_22389))) : ({ Value t40526 = d_22384; add(t40526, (((i_22388 > (-P16_22381)) && less(element(G17_22383, ((i_22388 + P16_22381) - 1.0)), Value(0.0), 3)) ? ({ const Value t40525[] = {Value(i_22388), Value(1.0)}; call(edge6_22380, undefined, t40525, uint32_t(2)); }) : Value(1.0))); })));
if ((i_22388 >= 0.0)) {
(void)({ double t40528 = i_22388; ({ const Value t40527 = d_22384; put(RIM3_19919, Value(t40528), t40527); t40527; }); });
}
}
} }
(void)(d_22384 = Value(1000000000.0));
{ double i_22390 = (E2_22382 - 1.0);
for (; (i_22390 >= 0.0); (i_22390 = (i_22390 - 1.0))) {
{
Value g_22391 = element(G17_22383, (i_22390 + P16_22381));
(void)(d_22384 = (less(g_22391, Value(0.0), 3) ? Value(Jmin(num(add(d_22384, Value(1.0))), num(g_22391))) : ({ Value t40531 = d_22384; add(t40531, (((i_22390 < (E2_22382 - 1.0)) && less(element(G17_22383, ((i_22390 + P16_22381) + 1.0)), Value(0.0), 3)) ? ({ const Value t40530[] = {Value(i_22390), Value((-1.0))}; call(edge6_22380, undefined, t40530, uint32_t(2)); }) : Value(1.0))); })));
if (((i_22390 < N8_22379) && ({ Value t40532 = d_22384; less(t40532, element(RIM3_19919, i_22390), 0); }))) {
(void)({ double t40534 = i_22390; ({ const Value t40533 = d_22384; put(RIM3_19919, Value(t40534), t40533); t40533; }); });
}
}
} }
return undefined;
}
// laneZ3 61740
Value f2459(Value o_22602, Value world_19757) { 
return ({ const Value t40648 = world_19757; ({ const Value t40649[] = {get(o_22602, NM(78), SITE(25892)), get(o_22602, NM(54), SITE(25893)), get(o_22602, NM(144), SITE(25894))}; invoke(t40648, NM(138), SITE(25895), t40649, uint32_t(3)); }); });
}
Value w2459(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; return Value(f2459(c[0], world_19757)); }
// feet4 62463
Value f2485(Value v_22768, Value st4_22705) { 
return (equal(get(st4_22705, NM(903), SITE(26256)), TX(750)) ? add(Value(Jround((num(v_22768) * 3.281))), TX(1930)) : add(v_22768, TX(1850)));
}
// sun 64063
Value f2515(Value q2_22925, Value K_22900, Value dim15_22912, Value css12_22906, Value mixc17_22907, Value o_22904, Value L3_22908) { 
return (less(get(K_22900, NM(357), SITE(26461)), Value(0.3), 1) ? f2514(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22906, mixc17_22907, K_22900, o_22904, L3_22908) : ({ const Value t41360[] = {({ const Value t41361[] = {({ const Value t41362 = K_22900; ({ const Value t41363[] = {get(o_22904, NM(138), SITE(26456)), ({ const Value t41364 = L3_22908; ({ const Value t41365[] = {q2_22925}; invoke(t41364, NM(404), SITE(26457), t41365, uint32_t(1)); }); })}; invoke(t41362, NM(312), SITE(26458), t41363, uint32_t(2)); }); }), get(L3_22908, NM(79), SITE(26459)), Value((0.2 + (0.5 * (1.0 - num(get(L3_22908, NM(292), SITE(26460)))))))}; call(mixc17_22907, undefined, t41361, uint32_t(3)); })}; call(css12_22906, undefined, t41360, uint32_t(1)); }));
}
// function 67919
Value w2657(const Call& c) { (void)c;   const double a2_23871 = num(c.fn->held_()[0]); const double w_23872 = num(c.fn->held_()[1]); const Value K2_23891 = c.fn->held_()[2];  Value e_23893 = c[0]; 
return listed({Value((a2_23871 + ((w_23872 * num(add(e_23893, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t43264 = (num(get(K2_23891, NM(153), SITE(27645))) * 2.2); (t43264 - (num(e_23893) * 0.9)); })))))});
}
// rocks 68714
Value f2683(Value K_24007, Value n3_24008, Value z_24009, Value i0_24010, Value N8_24011, Value x02_24012, Value dx_24013, Value SP_24014, Value Y_24015) { Globals& G = *now_; 
Value deep4_24016 = ({ const Value t43622 = get(({ Value t43620 = get(K_24007, NM(399), SITE(27831)); element(t43620, get(K_24007, NM(400), SITE(27832))); }), NM(1569), SITE(27833)); truthy(t43622) ? t43622 : get(({ Value t43621 = get(K_24007, NM(399), SITE(27834)); element(t43621, get(K_24007, NM(402), SITE(27835))); }), NM(1569), SITE(27836)); });
if (((!truthy(deep4_24016) || less(z_24009, Value(150.0), 0)) || less(z_24009, Value(20000.0), 1))) {
return undefined;
}
const Value t43623 = K_24007; needObject(t43623); Value c2_24017 = get(t43623, NM(159), SITE(27837)); Value css12_24018 = get(t43623, NM(262), SITE(27838)); Value mixc17_24019 = get(t43623, NM(263), SITE(27839)); Value L3_24020 = get(t43623, NM(191), SITE(27840)); Value world_24021 = get(t43623, NM(149), SITE(27841)); Value tone3_24022 = get(t43623, NM(312), SITE(27842)); Value sd_24023 = get(world_24021, NM(136), SITE(27843)); double m3_24024 = ({ Value t43624 = get(K_24007, NM(201), SITE(27844)); (num(t43624) / num(add(z_24009, get(K_24007, NM(313), SITE(27845))))); }); Value on13_24025 = ({ const Value t43625[] = {K_24007, TX(2028)}; call(G.share3_2277, undefined, t43625, uint32_t(2)); }); double st4_24026 = Jmax(1.0, Jround((3.0 / num(SP_24014)))); bool rim4_24027 = equal(deep4_24016, TX(2029)); Value D10_24028 = ({ const Value t43626[] = {z_24009}; call(G.dip_2273, undefined, t43626, uint32_t(1)); }); double sh3_24029 = (rim4_24027 ? 0.0 : 0.0);

double a2_24031 = (-1.0);
{ double i_24100 = 0.0;
for (; less(Value(i_24100), N8_24011, 2); (i_24100 = (i_24100 + 1.0))) {
{
bool q2_24101 = (less(Value(i_24100), N8_24011, 0) && f2691(i_24100, i0_24010, dx_24013, Y_24015, K_24007, on13_24025, rim4_24027, z_24009, sd_24023));
if ((q2_24101 && (a2_24031 < 0.0))) {
(void)(a2_24031 = i_24100);
}
if ((q2_24101 || (a2_24031 < 0.0))) {
continue;
}
double b_24102 = (i_24100 - 1.0);
if (((b_24102 - a2_24031) > 2.0)) {
(void)f2684(a2_24031, b_24102, K_24007, D10_24028, sh3_24029, z_24009, m3_24024, sd_24023, i0_24010, dx_24013, on13_24025, css12_24018, c2_24017, x02_24012, SP_24014, Y_24015, st4_24026, tone3_24022, L3_24020, mixc17_24019, n3_24008);
}
(void)(a2_24031 = (-1.0));
}
} }
return undefined;
}
// r 68841
Value f2693(double q2_24126, Value sd_24118, Box* j_24120) { Globals& G = *now_; 
return ({ const Value t43828[] = {sd_24118, Value((1750.0 + q2_24126)), j_24120->v}; call(G.hash_259, undefined, t43828, uint32_t(3)); });
}
// function 72514
Value w2701(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24187 = c.fn->held_()[0]; const double w_24182 = num(c.fn->held_()[1]); const double a2_24181 = num(c.fn->held_()[2]);  Value K2_24190 = c[0]; Value P16_24191 = c[1]; 
const Value t43974 = K2_24190; needObject(t43974); Value c2_24192 = get(t43974, NM(159), SITE(28049)); Value L5_24193 = get(t43974, NM(191), SITE(28050)); double w92_24194 = (0.9 * num(get(P16_24191, NM(264), SITE(28051)))); double h9_24195 = (1.7 * num(get(P16_24191, NM(264), SITE(28052))));
{ double j_24196 = 0.0;
for (; (j_24196 < 7.0); (j_24196 = (j_24196 + 1.0))) {
{
(void)({ const Value t43976 = c2_24192; invoke(t43976, NM(179), SITE(28053), nullptr, uint32_t(0)); });
{ double e_24197 = Jmod((({ double t43978 = j_24196; (t43978 - Jmod(num(s2_24187), 7.0)); }) + 7.0), 7.0);
for (; (e_24197 < (w_24182 / 1.7)); (void)(e_24197 = (e_24197 + 7.0))) {
(void)({ const Value t43979 = c2_24192; ({ const Value t43980[] = {({ const Value t43981 = P16_24191; ({ const Value t43982[] = {Value(((a2_24181 + 0.5) + (e_24197 * 1.7)))}; invoke(t43981, NM(113), SITE(28054), t43982, uint32_t(1)); }); }), ({ const Value t43983 = P16_24191; ({ const Value t43984[] = {Value(2.0)}; invoke(t43983, NM(270), SITE(28055), t43984, uint32_t(1)); }); }), Value(w92_24194), Value(h9_24195)}; invoke(t43979, NM(244), SITE(28056), t43980, uint32_t(4)); }); });
} }
(void)({ const Value t43992 = ({ const Value t43985 = K2_24190; ({ const Value t43986[] = {({ const Value t43987 = K2_24190; ({ const Value t43988[] = {({ const Value t43989 = L5_24193; ({ const Value t43990[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t43989, NM(296), SITE(28057), t43990, uint32_t(1)); }); }), ({ const Value t43991[] = {K2_24190, Value(j_24196), Value(9.0)}; call(G.hue2_2230, undefined, t43991, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_24193, NM(223), SITE(28058))))))}; invoke(t43987, NM(263), SITE(28059), t43988, uint32_t(3)); }); })}; invoke(t43985, NM(262), SITE(28060), t43986, uint32_t(1)); }); }); set(c2_24192, NM(27), t43992, SITE(28061)); t43992; });
(void)({ const Value t43993 = c2_24192; invoke(t43993, NM(181), SITE(28062), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76887
Value w2872(const Call& c) { (void)c;   const Value c2_25319 = c.fn->held_()[0];  Value p_25384 = c[0]; Value i_25385 = c[1]; 
return ({ const Value t46509 = c2_25319; const Value t46510 = element(t46509, (truthy(i_25385) ? TX(116) : TX(117))); ({ const Value t46511[] = {element(p_25384, 0.0), element(p_25384, 1.0)}; call(t46510, t46509, t46511, uint32_t(2)); }); });
}
// function 77138
Value w2905(const Call& c) { (void)c;     Value q2_25635 = c[0]; 
return ({ const Value t47118 = get(q2_25635, NM(1592), SITE(29993)); truthy(t47118) ? t47118 : Value(0.0); });
}
// f3 78563
Value f2911(Value q2_25729, double d_25730, Value K_25709) { Globals& G = *now_; if (missing(d_25730)) d_25730 = 0.3; 
return ({ const Value t47379 = K_25709; ({ const Value t47380[] = {({ const Value t47381 = K_25709; ({ const Value t47382[] = {({ const Value t47383 = get(K_25709, NM(191), SITE(30129)); ({ const Value t47384[] = {q2_25729}; invoke(t47383, NM(296), SITE(30130), t47384, uint32_t(1)); }); }), G.BLACK11_2484, Value(d_25730)}; invoke(t47381, NM(263), SITE(30131), t47382, uint32_t(3)); }); })}; invoke(t47379, NM(262), SITE(30132), t47380, uint32_t(1)); }); });
}
// grass 85307
Value f3051(Value K_27082, Value n3_27083, Value z_27084, Value i0_27085, Value N8_27086, Value x02_27087, Value dx_27088, Value SP_27089, Value Y_27090) { Globals& G = *now_; 
const Value t50145 = K_27082; needObject(t50145); Value c2_27091 = get(t50145, NM(159), SITE(31655)); Value css12_27092 = get(t50145, NM(262), SITE(31656)); Value L3_27093 = get(t50145, NM(191), SITE(31657)); Value world_27094 = get(t50145, NM(149), SITE(31658)); Value PX_27095 = get(t50145, NM(322), SITE(31659)); Value PY_27096 = get(t50145, NM(323), SITE(31660)); Value land2_27097 = get(t50145, NM(79), SITE(31661)); Value G17_27098 = element(G.BLADES_2765, z_27084); double m3_27099 = ({ Value t50146 = get(K_27082, NM(201), SITE(31662)); (num(t50146) / num(add(z_27084, get(K_27082, NM(313), SITE(31663))))); }); double a2_27100 = std::floor(((num(i0_27085) * num(dx_27088)) / num(G17_27098))); double b_27101 = std::ceil(((num(add(i0_27085, N8_27086)) * num(dx_27088)) / num(G17_27098))); double deep4_27102 = ({ Value t50149 = ({ const Value t50147[] = {Value(0.0), Value((num(z_27084) * 0.7))}; call(PY_27096, undefined, t50147, uint32_t(2)); }); (num(t50149) - num(({ const Value t50148[] = {Value(0.0), z_27084}; call(PY_27096, undefined, t50148, uint32_t(2)); }))); }); double wind_27103 = ({ double t50150 = (std::sin((num(get(K_27082, NM(153), SITE(31664))) * 0.9)) * 0.06); (t50150 + ((0.05 * num(get(get(K_27082, NM(150), SITE(31665)), NM(301), SITE(31666)))) / 10.0)); });
for (Walk t50151(listed({Value(0.0), Value(1.0)})); t50151.next();) { Value two8_27104 = t50151.now();
{
(void)({ const Value t50152 = c2_27091; invoke(t50152, NM(179), SITE(31667), nullptr, uint32_t(0)); });
{ double i_27105 = a2_27100;
for (; (i_27105 <= b_27101); (i_27105 = (i_27105 + 1.0))) {
{
if (!equal(Value(double(i32(i_27105) & i32(1.0))), two8_27104)) {
continue;
}
Value r_27106 = ({ const Value t50154[] = {get(world_27094, NM(136), SITE(31668)), add(Value(1720.0), n3_27083), Value(i_27105)}; call(G.hash_259, undefined, t50154, uint32_t(3)); }); double X_27107 = (num(add(Value(i_27105), r_27106)) * num(G17_27098));
if ((({ Value t50156 = ({ const Value t50155[] = {get(world_27094, NM(136), SITE(31669)), add(Value(1724.0), n3_27083), Value((X_27107 / (num(G17_27098) * 9.0)))}; call(G.noise_260, undefined, t50155, uint32_t(3)); }); less(t50156, Value(((num(r_27106) * 1.1) - 0.5)), 0); }) || less(({ const Value t50157[] = {K_27082, Value(X_27107), TX(2129)}; call(G.share4_2762, undefined, t50157, uint32_t(3)); }), r_27106, 0))) {
continue;
}
Value h0_27108 = ({ Value t50160 = get(element(get(land2_27097, NM(655), SITE(31670)), n3_27083), NM(202), SITE(31671)); element(t50160, ({ const Value t50158 = land2_27097; ({ const Value t50159[] = {n3_27083, get(K_27082, NM(201), SITE(31672)), Value(Jround((X_27107 / num(dx_27088))))}; invoke(t50158, NM(1414), SITE(31673), t50159, uint32_t(3)); }); })); }); Value lev_27109 = ({ const Value t50165 = ({ Value t50162; t50162 = ({ const Value t50164 = get(({ Value t50163 = get(K_27082, NM(399), SITE(31674)); element(t50163, get(K_27082, NM(400), SITE(31675))); }), NM(447), SITE(31676)); if (t50164.none()) goto L50161; get(t50164, NM(448), SITE(31677)); }); L50161: t50162; }); truthy(t50165) ? t50165 : Value(0.0); });
if (less(h0_27108, add(lev_27109, Value(0.1)), 0)) {
continue;
}
Value x_27110 = ({ const Value t50166[] = {Value(X_27107), z_27084}; call(PX_27095, undefined, t50166, uint32_t(2)); }); Value y_27111 = ({ Value t50169 = ({ const Value t50167[] = {h0_27108, z_27084}; call(PY_27096, undefined, t50167, uint32_t(2)); }); add(t50169, Value(((deep4_27102 * Jpow(num(({ const Value t50168[] = {Value(i_27105), Value(5.0), n3_27083}; call(G.hash_259, undefined, t50168, uint32_t(3)); })), 1.3)) * 0.8))); }); double T5_27112 = ({ double t50171 = ((0.55 + (1.1 * num(({ const Value t50170[] = {Value(i_27105), Value(3.0), n3_27083}; call(G.hash_259, undefined, t50170, uint32_t(3)); })))) * m3_27099); (t50171 * (less(z_27084, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t50172 = c2_27091; ({ const Value t50173[] = {x_27110, y_27111}; invoke(t50172, NM(186), SITE(31678), t50173, uint32_t(2)); }); });
(void)({ const Value t50174 = c2_27091; ({ const Value t50175[] = {add(x_27110, Value((T5_27112 * ((wind_27103 * 3.0) + (0.5 * (num(({ const Value t50176[] = {Value(i_27105), Value(7.0), n3_27083}; call(G.hash_259, undefined, t50176, uint32_t(3)); })) - 0.5)))))), Value((num(y_27111) - T5_27112))}; invoke(t50174, NM(185), SITE(31679), t50175, uint32_t(2)); }); });
if (less(z_27084, Value(200.0), 0)) {
{
(void)({ const Value t50177 = c2_27091; ({ const Value t50178[] = {add(x_27110, Value(1.5)), y_27111}; invoke(t50177, NM(186), SITE(31680), t50178, uint32_t(2)); }); });
(void)({ const Value t50179 = c2_27091; ({ const Value t50180[] = {({ Value t50182 = add(x_27110, Value(1.5)); add(t50182, Value((T5_27112 * ((wind_27103 * 3.0) + (0.7 * (num(({ const Value t50181[] = {Value(i_27105), Value(8.0), n3_27083}; call(G.hash_259, undefined, t50181, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_27111) - (T5_27112 * 0.7)))}; invoke(t50179, NM(185), SITE(31681), t50180, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t50192 = ({ const Value t50183[] = {(truthy(two8_27104) ? ({ const Value t50184 = K_27082; ({ const Value t50185[] = {z_27084, ({ const Value t50186 = L3_27093; ({ const Value t50187[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t50186, NM(296), SITE(31682), t50187, uint32_t(1)); }); })}; invoke(t50184, NM(312), SITE(31683), t50185, uint32_t(2)); }); }) : ({ const Value t50188 = K_27082; ({ const Value t50189[] = {z_27084, ({ const Value t50190 = L3_27093; ({ const Value t50191[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t50190, NM(296), SITE(31684), t50191, uint32_t(1)); }); })}; invoke(t50188, NM(312), SITE(31685), t50189, uint32_t(2)); }); })), Value(0.8)}; call(css12_27092, undefined, t50183, uint32_t(2)); }); set(c2_27091, NM(178), t50192, SITE(31686)); t50192; });
(void)({ const double t50193 = 0.9; set(c2_27091, NM(182), Value(t50193), SITE(31687)); t50193; });
(void)({ const Value t50194 = c2_27091; invoke(t50194, NM(183), SITE(31688), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87826
Value w3126(const Call& c) { (void)c;   const Value c2_27771 = c.fn->held_()[0]; const Value PX_27753 = c.fn->held_()[1]; const double z_27761 = num(c.fn->held_()[2]); const double h1_27778 = num(c.fn->held_()[3]); const double m3_27762 = num(c.fn->held_()[4]); const Value PY_27754 = c.fn->held_()[5]; const Value world_27760 = c.fn->held_()[6];  Value X_27781 = c[0]; Value e_27782 = c[1]; 
return ({ const Value t51720 = c2_27771; const Value t51721 = element(t51720, (truthy(e_27782) ? TX(116) : TX(117))); ({ const Value t51722[] = {({ const Value t51723[] = {X_27781, Value(z_27761)}; call(PX_27753, undefined, t51723, uint32_t(2)); }), Value((num(f3124(X_27781, PY_27754, world_27760, z_27761)) - (h1_27778 * m3_27762)))}; call(t51721, t51720, t51722, uint32_t(2)); }); });
}
// seacow 87876
Value f3130(Value K_27814, Value x_27815, Value y_27816, double m3_27817, Value dir_27818, double k_27819, Value T5_27820) { Globals& G = *now_; 
Value f3_27821 = ({ const Value t51763 = get(T5_27820, NM(269), SITE(32465)); truthy(t51763) ? t51763 : get(T5_27820, NM(181), SITE(32466)); }); Value P15_27822 = ({ const Value t51764[] = {K_27814, x_27815, y_27816, Value((m3_27817 * k_27819)), TX(1541), dir_27818}; call(G.pen5_2492, undefined, t51764, uint32_t(6)); }); const Value t51765 = K_27814; needObject(t51765); Value c2_27823 = get(t51765, NM(159), SITE(32467)); double a2_27824 = (num(get(K_27814, NM(153), SITE(32468))) * 0.8); Value g0_27825 = get(c2_27823, NM(30), SITE(32469));
(void)({ const double t51766 = (num(g0_27825) * 0.85); set(c2_27823, NM(30), Value(t51766), SITE(32470)); t51766; });
(void)({ const Value t51767 = P15_27822; ({ const Value t51768[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_27824)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t51769[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_27821, undefined, t51769, uint32_t(1)); }), Value(false)}; invoke(t51767, NM(512), SITE(32471), t51768, uint32_t(3)); }); });
(void)({ const Value t51770 = P15_27822; ({ const Value t51771[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t51772[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_27821, undefined, t51772, uint32_t(1)); }), Value(false)}; invoke(t51770, NM(512), SITE(32472), t51771, uint32_t(3)); }); });
(void)({ const Value t51773 = g0_27825; set(c2_27823, NM(30), t51773, SITE(32473)); t51773; });
if ((std::sin(((num(get(K_27814, NM(153), SITE(32474))) * 0.4) + (k_27819 * 9.0))) > 0.5)) {
{
(void)({ const Value t51774 = P15_27822; ({ const Value t51775[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51776[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27821, undefined, t51776, uint32_t(1)); }), Value(false)}; invoke(t51774, NM(512), SITE(32475), t51775, uint32_t(3)); }); });
(void)({ const Value t51781 = ({ const Value t51777 = K_27814; ({ const Value t51778[] = {({ const Value t51779 = K_27814; ({ const Value t51780[] = {get(get(K_27814, NM(191), SITE(32476)), NM(302), SITE(32477)), G.WHITE17_2793, Value(0.4)}; invoke(t51779, NM(263), SITE(32478), t51780, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_27814, NM(191), SITE(32479)), NM(292), SITE(32480)))) + 0.1))}; invoke(t51777, NM(262), SITE(32481), t51778, uint32_t(2)); }); }); set(c2_27823, NM(27), t51781, SITE(32482)); t51781; });
(void)({ const Value t51782 = c2_27823; invoke(t51782, NM(179), SITE(32483), nullptr, uint32_t(0)); });
(void)({ const Value t51783 = c2_27823; ({ const Value t51784[] = {({ const Value t51785 = P15_27822; ({ const Value t51786[] = {Value(1.6)}; invoke(t51785, NM(113), SITE(32484), t51786, uint32_t(1)); }); }), ({ const Value t51787 = P15_27822; ({ const Value t51788[] = {Value(0.02)}; invoke(t51787, NM(270), SITE(32485), t51788, uint32_t(1)); }); }), Value((0.9 * m3_27817)), Value((0.14 * m3_27817)), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t51783, NM(180), SITE(32486), t51784, uint32_t(7)); }); });
(void)({ const Value t51789 = c2_27823; invoke(t51789, NM(181), SITE(32487), nullptr, uint32_t(0)); });
(void)({ const Value t51790 = P15_27822; ({ const Value t51791[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51792[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27821, undefined, t51792, uint32_t(1)); }), Value(false)}; invoke(t51790, NM(512), SITE(32488), t51791, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93046
Value w3249(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28577 = c.fn->held_()[0]; const double X_28655 = num(c.fn->held_()[1]); const Value thing2_28579 = c.fn->held_()[2]; const Value r_28654 = c.fn->held_()[3]; const Value busy3_28574 = c.fn->held_()[4]; const Value K_28567 = c.fn->held_()[5]; const Value i_28653 = c.fn->held_()[6]; const Value Q5_28568 = c.fn->held_()[7];   
if (!f3228(Value(X_28655), Value(43.0), undefined, K_28567, Q5_28568)) {
return undefined;
}
(void)f3231(TX(1905), Value(X_28655), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_3024, seen2_28577, K_28567, Q5_28568);
if (less(({ const Value t53825[] = {Value(21.0)}; call(r_28654, undefined, t53825, uint32_t(1)); }), busy3_28574, 0)) {
(void)f3213(K_28567, Value((X_28655 - 0.4)), Value(42.9), ({ Obj* t53826 = object(4); copyInto(t53826, f3210(Value(std::floor((num(({ const Value t53827[] = {Value(22.0)}; call(r_28654, undefined, t53827, uint32_t(1)); })) * 1000000.0))))); t53826->put(NM(143), ({ Value t53829 = listed({TX(969), TX(1113), TX(1114), TX(969)}); element(t53829, double(i32((num(({ const Value t53828[] = {Value(23.0)}; call(r_28654, undefined, t53828, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53826->put(NM(144), Value(1.0)); t53826->put(NM(50), i_28653); Value{t53826}; }), MISSING);
}
if (({ Value t53831 = ({ const Value t53830[] = {Value(24.0)}; call(r_28654, undefined, t53830, uint32_t(1)); }); less(t53831, Value((num(busy3_28574) * 0.5)), 0); })) {
(void)f3213(K_28567, Value((X_28655 + 0.5)), Value(42.9), ({ Obj* t53832 = object(4); copyInto(t53832, f3210(Value(std::floor((num(({ const Value t53833[] = {Value(25.0)}; call(r_28654, undefined, t53833, uint32_t(1)); })) * 1000000.0))))); t53832->put(NM(143), TX(1114)); t53832->put(NM(144), Value((-1.0))); t53832->put(NM(50), add(i_28653, Value(4.0))); Value{t53832}; }), MISSING);
}
return undefined;
}
// earth 94212
Value f3393(Value c2_29504, double r_29505, Value li_29506) { Globals& G = *now_; 
(void)({ const Value t55801 = c2_29504; invoke(t55801, NM(35), SITE(35079), nullptr, uint32_t(0)); });
Value h4_29507 = ({ const Value t55802 = c2_29504; ({ const Value t55803[] = {Value(0.0), Value(0.0), Value((r_29505 * 0.9)), Value(0.0), Value(0.0), Value((r_29505 * 1.35))}; invoke(t55802, NM(44), SITE(35080), t55803, uint32_t(6)); }); });
(void)({ const Value t55804 = h4_29507; ({ const Value t55805[] = {Value(0.0), ({ const Value t55806[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1875, undefined, t55806, uint32_t(2)); })}; invoke(t55804, NM(45), SITE(35081), t55805, uint32_t(2)); }); });
(void)({ const Value t55807 = h4_29507; ({ const Value t55808[] = {Value(1.0), ({ const Value t55809[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1875, undefined, t55809, uint32_t(2)); })}; invoke(t55807, NM(45), SITE(35082), t55808, uint32_t(2)); }); });
(void)({ const Value t55810 = h4_29507; set(c2_29504, NM(27), t55810, SITE(35083)); t55810; });
(void)({ const Value t55811 = c2_29504; ({ const Value t55812[] = {Value(((-r_29505) * 1.4)), Value(((-r_29505) * 1.4)), Value((r_29505 * 2.8)), Value((r_29505 * 2.8))}; invoke(t55811, NM(46), SITE(35084), t55812, uint32_t(4)); }); });
(void)({ const Value t55813[] = {c2_29504, Value(r_29505)}; call(G.round7_3054, undefined, t55813, uint32_t(2)); });
(void)({ const Value t55814 = c2_29504; invoke(t55814, NM(35), SITE(35085), nullptr, uint32_t(0)); });
(void)({ const Value t55815 = c2_29504; invoke(t55815, NM(316), SITE(35086), nullptr, uint32_t(0)); });
(void)({ const Value t55817 = ({ const Value t55816[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1875, undefined, t55816, uint32_t(1)); }); set(c2_29504, NM(27), t55817, SITE(35087)); t55817; });
(void)({ const Value t55818 = c2_29504; ({ const Value t55819[] = {Value((-r_29505)), Value((-r_29505)), Value((2.0 * r_29505)), Value((2.0 * r_29505))}; invoke(t55818, NM(46), SITE(35088), t55819, uint32_t(4)); }); });
for (Walk t55820(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t55820.next();) { const Value t55821 = listOf(t55820.now()); Value x_29508 = element(t55821, 0.0); Value y_29509 = element(t55821, 1.0); Value w_29510 = element(t55821, 2.0); Value hh_29511 = element(t55821, 3.0); Value a2_29512 = element(t55821, 4.0); Value col_29513 = element(t55821, 5.0);
{
(void)({ const Value t55822 = c2_29504; invoke(t55822, NM(179), SITE(35089), nullptr, uint32_t(0)); });
{ double i_29514 = 0.0;
for (; (i_29514 <= 18.0); (i_29514 = (i_29514 + 1.0))) {
{
double t_29515 = ({ double t55824 = (i_29514 / 18.0); (t55824 * G.TAU49_3043); }); double k_29516 = (1.0 + (0.28 * num(({ const Value t55825[] = {Value(77.0), Value(double(i32((num(x_29508) * 90.0)) | i32(0.0))), Value((Jmod(i_29514, 18.0) * 0.8))}; call(G.noise_260, undefined, t55825, uint32_t(3)); }))));
double px3_29517 = (({ Value t55826 = add(x_29508, Value((((std::cos(t_29515) * num(w_29510)) * k_29516) * std::cos(num(a2_29512))))); (num(t55826) - (((std::sin(t_29515) * num(hh_29511)) * k_29516) * std::sin(num(a2_29512)))); }) * r_29505); double py2_29518 = (num(({ Value t55827 = add(y_29509, Value((((std::cos(t_29515) * num(w_29510)) * k_29516) * std::sin(num(a2_29512))))); add(t55827, Value((((std::sin(t_29515) * num(hh_29511)) * k_29516) * std::cos(num(a2_29512))))); })) * r_29505);
if (truthy(i_29514)) { (void)({ const Value t55828 = c2_29504; ({ const Value t55829[] = {Value(px3_29517), Value(py2_29518)}; invoke(t55828, NM(185), SITE(35090), t55829, uint32_t(2)); }); });
 } else { (void)({ const Value t55830 = c2_29504; ({ const Value t55831[] = {Value(px3_29517), Value(py2_29518)}; invoke(t55830, NM(186), SITE(35091), t55831, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t55833 = ({ const Value t55832[] = {col_29513, Value(0.9)}; call(G.css2_1875, undefined, t55832, uint32_t(2)); }); set(c2_29504, NM(27), t55833, SITE(35092)); t55833; });
(void)({ const Value t55834 = c2_29504; invoke(t55834, NM(181), SITE(35093), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55835 = TX(91); set(c2_29504, NM(177), t55835, SITE(35094)); t55835; });
{ double i_29519 = 0.0;
for (; (i_29519 < 15.0); (i_29519 = (i_29519 + 1.0))) {
{
double y_29520 = (((num(({ const Value t55837[] = {Value(5.0), Value(i_29519)}; call(G.hash_259, undefined, t55837, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_29521 = (((num(({ const Value t55838[] = {Value(6.0), Value(i_29519)}; call(G.hash_259, undefined, t55838, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_29522 = (0.16 + (0.34 * num(({ const Value t55839[] = {Value(7.0), Value(i_29519)}; call(G.hash_259, undefined, t55839, uint32_t(2)); }))));
(void)({ const Value t55840 = c2_29504; invoke(t55840, NM(179), SITE(35095), nullptr, uint32_t(0)); });
(void)({ const Value t55841 = c2_29504; ({ const Value t55842[] = {Value(((x_29521 - w_29522) * r_29505)), Value(((y_29520 + 0.04) * r_29505))}; invoke(t55841, NM(186), SITE(35096), t55842, uint32_t(2)); }); });
(void)({ const Value t55843 = c2_29504; ({ const Value t55844[] = {Value((x_29521 * r_29505)), Value(((y_29520 - 0.12) * r_29505)), Value(((x_29521 + w_29522) * r_29505)), Value(((y_29520 + (0.1 * (num(({ const Value t55845[] = {Value(8.0), Value(i_29519)}; call(G.hash_259, undefined, t55845, uint32_t(2)); })) - 0.4))) * r_29505))}; invoke(t55843, NM(242), SITE(35097), t55844, uint32_t(4)); }); });
(void)({ const Value t55848 = ({ const Value t55846[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t55847[] = {Value(9.0), Value(i_29519)}; call(G.hash_259, undefined, t55847, uint32_t(2)); })))))}; call(G.css2_1875, undefined, t55846, uint32_t(2)); }); set(c2_29504, NM(178), t55848, SITE(35098)); t55848; });
(void)({ const double t55850 = ((0.05 + (0.09 * num(({ const Value t55849[] = {Value(10.0), Value(i_29519)}; call(G.hash_259, undefined, t55849, uint32_t(2)); })))) * r_29505); set(c2_29504, NM(182), Value(t55850), SITE(35099)); t55850; });
(void)({ const Value t55851 = c2_29504; invoke(t55851, NM(183), SITE(35100), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55852 = c2_29504; invoke(t55852, NM(40), SITE(35101), nullptr, uint32_t(0)); });
(void)({ const Value t55853[] = {c2_29504, Value(r_29505), li_29506, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6894, undefined, t55853, uint32_t(5)); });
(void)({ const Value t55854 = c2_29504; invoke(t55854, NM(40), SITE(35102), nullptr, uint32_t(0)); });
(void)({ const Value t55855 = c2_29504; invoke(t55855, NM(35), SITE(35103), nullptr, uint32_t(0)); });
(void)({ const Value t55856 = c2_29504; ({ const Value t55857[] = {element(li_29506, 0.0)}; invoke(t55856, NM(597), SITE(35104), t55857, uint32_t(1)); }); });
(void)({ const Value t55858 = c2_29504; invoke(t55858, NM(179), SITE(35105), nullptr, uint32_t(0)); });
(void)({ const Value t55859 = c2_29504; ({ const Value t55860[] = {Value(0.0), Value(0.0), Value(r_29505), Value((-1.2)), Value(1.2)}; invoke(t55859, NM(195), SITE(35106), t55860, uint32_t(5)); }); });
(void)({ const Value t55862 = ({ const Value t55861[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1875, undefined, t55861, uint32_t(2)); }); set(c2_29504, NM(178), t55862, SITE(35107)); t55862; });
(void)({ const double t55863 = 0.9; set(c2_29504, NM(182), Value(t55863), SITE(35108)); t55863; });
(void)({ const Value t55864 = c2_29504; invoke(t55864, NM(183), SITE(35109), nullptr, uint32_t(0)); });
(void)({ const Value t55865 = c2_29504; invoke(t55865, NM(40), SITE(35110), nullptr, uint32_t(0)); });
return undefined;
}
// nebula 94303
Value f3396(Value sd_29548) { Globals& G = *now_; 
if (!equal(({ Value t55906; t55906 = ({ const Value t55907 = G.cloudy2_3056; if (t55907.none()) goto L55905; get(t55907, NM(1633), SITE(35127)); }); L55905: t55906; }), sd_29548)) {
{
(void)(G.cloudy2_3056 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_29552 = ({ const Value t55908 = global(NM(5), SITE(35128)); ({ const Value t55909[] = {TX(19)}; invoke(t55908, NM(41), SITE(35129), t55909, uint32_t(1)); }); });
(void)({ const double t55910 = G.NW_3057; set(el2_29552, NM(29), Value(t55910), SITE(35130)); t55910; });
(void)({ const double t55911 = G.NT_3059; set(el2_29552, NM(42), Value(t55911), SITE(35131)); t55911; });
Value g_29553 = ({ const Value t55912 = el2_29552; ({ const Value t55913[] = {TX(20)}; invoke(t55912, NM(43), SITE(35132), t55913, uint32_t(1)); }); }); Value im2_29554 = ({ Value t55915; t55915 = ({ const Value t55916 = g_29553; if (t55916.none()) goto L55914; const Value t55917 = get(t55916, NM(672), SITE(35133)); if (t55917.none()) goto L55914; ({ const Value t55918[] = {Value(G.NW_3057), Value(G.NT_3059)}; call(t55917, t55916, t55918, uint32_t(2)); }); }); L55914: t55915; });
if (!truthy(({ Value t55920; t55920 = ({ const Value t55921 = im2_29554; if (t55921.none()) goto L55919; get(t55921, NM(673), SITE(35134)); }); L55919: t55920; }))) {
return null;
}
(void)(G.cloudy2_3056 = made(SHAPE(526), {sd_29548, el2_29552, g_29553, im2_29554, Value(0.0)}));
}
}
Value q2_29549 = G.cloudy2_3056;
if (({ Value t55922 = get(q2_29549, NM(381), SITE(35135)); less(t55922, Value(G.NT_3059), 3); })) {
return get(q2_29549, NM(349), SITE(35136));
}
Value im_29551 = get(q2_29549, NM(1659), SITE(35137));
{ double n3_29564 = 0.0;
for (; ((n3_29564 < 6.0) && ({ Value t55928 = get(q2_29549, NM(381), SITE(35140)); less(t55928, Value(G.NT_3059), 0); })); (n3_29564 = (n3_29564 + 1.0)), ({ const Value t55923 = q2_29549; const Value t55925 = get(t55923, NM(381), SITE(35138)); const double t55926 = (num(t55925) + 1.0); set(t55923, NM(381), Value(t55926), SITE(35139)); t55926; })) {
{ double i_29565 = 0.0;
for (; ({ double t55930 = i_29565; (t55930 < G.NW_3057); }); (i_29565 = (i_29565 + 1.0))) {
{
Value j_29566 = get(q2_29549, NM(381), SITE(35141)); double x_29567 = ({ double t55932 = ({ double t55931 = i_29565; (t55931 / G.NW_3057); }); (t55932 * G.TAU49_3043); }); double y_29568 = (((num(j_29566) / G.NH_3058) - 0.5) * 2.0); double line8_29569 = ((y_29568 + 0.42) - (0.52 * std::sin((x_29567 + 1.0)))); double o_29570 = (({ double t55933 = (num(j_29566) * G.NW_3057); (t55933 + i_29565); }) * 4.0);
if ((std::fabs(line8_29569) > 0.75)) {
{
(void)({ const double t55934 = 0.0; put(get(im_29551, NM(673), SITE(35142)), Value((o_29570 + 3.0)), Value(t55934)); t55934; });
continue;
}
}
double f1_29571 = f3397(3300.0, (x_29567 * 1.4), (y_29568 * 2.4), sd_29548); double f22_29572 = f3397(3330.0, ((x_29567 * 2.0) + 2.0), (y_29568 * 3.0), sd_29548); double w_29573 = (line8_29569 + (0.07 * f1_29571)); double band7_29574 = ((0.62 * std::exp((-Jpow((w_29573 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_29569 / 0.3), 2.0))))); double core2_29575 = (std::exp((-Jpow((w_29573 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_29567 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_29576 = (num(({ const Value t55935[] = {Value((f22_29572 + (0.3 * f1_29571))), Value((-0.2)), Value(0.35)}; call(G.ease_258, undefined, t55935, uint32_t(3)); })) * std::exp((-Jpow(((line8_29569 - (0.06 * f22_29572)) / 0.07), 2.0)))); double k_29577 = (((band7_29574 + (0.45 * core2_29575)) * ({ double t55938 = (0.22 + (0.55 * num(({ const Value t55936[] = {Value(f1_29571), Value((-0.5)), Value(0.6)}; call(G.ease_258, undefined, t55936, uint32_t(3)); })))); (t55938 + (0.5 * num(({ const Value t55937[] = {Value(f22_29572), Value((-0.1)), Value(0.6)}; call(G.ease_258, undefined, t55937, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_29576)));
(void)({ const double t55939 = 150.0; put(get(im_29551, NM(673), SITE(35143)), Value(o_29570), Value(t55939)); t55939; });
(void)({ const double t55940 = (152.0 - (6.0 * core2_29575)); put(get(im_29551, NM(673), SITE(35144)), Value((o_29570 + 1.0)), Value(t55940)); t55940; });
(void)({ const double t55941 = (170.0 - (40.0 * core2_29575)); put(get(im_29551, NM(673), SITE(35145)), Value((o_29570 + 2.0)), Value(t55941)); t55941; });
(void)({ const double t55942 = (215.0 * (1.0 - std::exp(((-1.3) * k_29577)))); put(get(im_29551, NM(673), SITE(35146)), Value((o_29570 + 3.0)), Value(t55942)); t55942; });
}
} }
} }
if (({ Value t55943 = get(q2_29549, NM(381), SITE(35147)); less(t55943, Value(G.NT_3059), 3); })) {
(void)({ const Value t55944 = get(q2_29549, NM(265), SITE(35148)); ({ const Value t55945[] = {im_29551, Value(0.0), Value(0.0)}; invoke(t55944, NM(674), SITE(35149), t55945, uint32_t(3)); }); });
}
return null;
}
// boardFace 95255
Value f3449(Value B13_30048, Value w_30049, Value q2_30050, Value S37_30051, Value i_30052, Value k_30053, Value time_30054) { Globals& G = *now_; 
(void)({ const Value t56967 = G.PANEL_3085; const Value t56968 = element(t56967, k_30053); ({ const Value t56969[] = {B13_30048, Value(12.0), Value(G.H3_3066), i_30052}; call(t56968, t56967, t56969, uint32_t(4)); }); });
(void)({ const Value t56970[] = {B13_30048, Value(function(w3450, "", 1, {w_30049, time_30054, q2_30050, S37_30051, i_30052, k_30053}, 2))}; call(G.onto3_3095, undefined, t56970, uint32_t(2)); });
return undefined;
}
// function 98050
Value w3531(const Call& c) { (void)c;     Value q2_30675 = c[0]; 
return Value((truthy(get(q2_30675, NM(1585), SITE(36631))) ? 1.0 : 0.0));
}
// skyline4 98540
Value f3573(Value K_31011, Value z_31012, Value i0_31013, Value N8_31014, Value x02_31015, Value dx_31016, Value SP_31017, Value Y_31018, Value key7_31019) { Globals& G = *now_; if (missing(key7_31019)) key7_31019 = TX(1874); 
const Value t58931 = K_31011; needObject(t58931); Value c2_31020 = get(t58931, NM(159), SITE(36980)); Value L3_31021 = get(t58931, NM(191), SITE(36981)); Value css12_31022 = get(t58931, NM(262), SITE(36982)); Value mixc17_31023 = get(t58931, NM(263), SITE(36983)); Value tone3_31024 = get(t58931, NM(312), SITE(36984)); Value world_31025 = get(t58931, NM(149), SITE(36985)); Value G17_31026 = element(G.GRID_3296, z_31012);
if (!truthy(G17_31026)) {
return undefined;
}
Value sd_31027 = get(world_31025, NM(136), SITE(36986)); double m3_31028 = ({ Value t58932 = get(K_31011, NM(201), SITE(36987)); (num(t58932) / num(add(z_31012, get(K_31011, NM(313), SITE(36988))))); }); Value air_31029 = ({ const Value t58933 = K_31011; ({ const Value t58934[] = {z_31012}; invoke(t58933, NM(318), SITE(36989), t58934, uint32_t(1)); }); }); double dim15_31030 = (0.06 + (0.5 * (1.0 - num(get(L3_31021, NM(292), SITE(36990)))))); double k_31031 = Jmax(0.35, (1.0 - num(air_31029))); double sun_31032 = std::sin(({ Value t58937 = get(get(get(K_31011, NM(346), SITE(36991)), NM(291), SITE(36992)), NM(352), SITE(36993)); (num(t58937) - (num(({ const Value t58935 = world_31025; ({ const Value t58936[] = {get(K_31011, NM(78), SITE(36994))}; invoke(t58935, NM(437), SITE(36995), t58936, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_31033 = ({ const Value t58938[] = {get(L3_31021, NM(291), SITE(36996)), Value(0.2), Value(0.4)}; call(G.ease_258, undefined, t58938, uint32_t(3)); });
double top3_31034 = (num(get(K_31011, NM(656), SITE(36997))) - 300.0); Value gl_31035 = ({ const Value t58939 = G.GLASS8_3295; ({ const Value t58940[] = {Value(function(w3574, "", 1, {c2_31020, Value(top3_31034), K_31011, mixc17_31023, tone3_31024, z_31012, L3_31021, Value(dim15_31030), css12_31022}, 2))}; invoke(t58939, NM(16), SITE(36998), t58940, uint32_t(1)); }); }); Value wall5_31036 = ({ const Value t58941 = G.BODY2_3294; ({ const Value t58942[] = {Value(function(w3575, "", 1, {css12_31022, mixc17_31023, tone3_31024, z_31012, L3_31021, Value(dim15_31030)}, 2))}; invoke(t58941, NM(16), SITE(36999), t58942, uint32_t(1)); }); }); Value side7_31037 = ({ const Value t58943 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58944[] = {Value(function(w3576, "", 1, {css12_31022, mixc17_31023, tone3_31024, z_31012, L3_31021, Value(dim15_31030), shone_31033, Value(sun_31032)}, 2))}; invoke(t58943, NM(16), SITE(37000), t58944, uint32_t(1)); }); }); Value dark5_31038 = ({ const Value t58945[] = {({ const Value t58946[] = {({ const Value t58947[] = {z_31012, ({ const Value t58948 = L3_31021; ({ const Value t58949[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t58948, NM(296), SITE(37001), t58949, uint32_t(1)); }); })}; call(tone3_31024, undefined, t58947, uint32_t(2)); }), get(L3_31021, NM(79), SITE(37002)), Value((dim15_31030 + 0.1))}; call(mixc17_31023, undefined, t58946, uint32_t(3)); })}; call(css12_31022, undefined, t58945, uint32_t(1)); }); Value beacon3_31039 = Value(array());
for (Walk t58950(({ const Value t58952 = element(f3565(K_31011, key7_31019), z_31012); truthy(t58952) ? t58952 : Value(array()); })); t58950.next();) { const Value t58951 = t58950.now(); needObject(t58951); Value r_31047 = get(t58951, NM(157), SITE(37003)); Value i_31048 = get(t58951, NM(140), SITE(37004)); Value X_31049 = get(t58951, NM(113), SITE(37005)); Value lk_31050 = get(t58951, NM(1674), SITE(37006)); Value w_31051 = get(t58951, NM(4), SITE(37007)); Value h4_31052 = get(t58951, NM(202), SITE(37008)); Value x_31053 = get(t58951, NM(7), SITE(37009)); Value W9_31054 = get(t58951, NM(813), SITE(37010)); Value H6_31055 = get(t58951, NM(220), SITE(37011)); Value y_31056 = get(t58951, NM(8), SITE(37012)); Value t_31057 = get(t58951, NM(152), SITE(37013)); Value glass3_31058 = get(t58951, NM(295), SITE(37014)); Value u_31059 = get(t58951, NM(568), SITE(37015)); Value kind3_31060 = get(t58951, NM(57), SITE(37016)); Value cw_31061 = get(t58951, NM(663), SITE(37017)); Value cr_31062 = get(t58951, NM(1675), SITE(37018)); Value form2_31063 = get(t58951, NM(408), SITE(37019)); Value low9_31064 = get(t58951, NM(478), SITE(37020));
{
if ((less(z_31012, Value(600.0), 0) && !truthy(get(get(K_31011, NM(151), SITE(37021)), NM(1375), SITE(37022))))) {
{
double D10_31070 = Jmin(num(w_31051), 20.0); Value l_31071 = (({ Value t58957 = add(x_31053, W9_31054); less(t58957, ({ const Value t58955 = K_31011; ({ const Value t58956[] = {get(K_31011, NM(78), SITE(37025)), z_31012}; invoke(t58955, NM(322), SITE(37026), t58956, uint32_t(2)); }); }), 0); }) ? add(x_31053, W9_31054) : (less(x_31053, ({ const Value t58953 = K_31011; ({ const Value t58954[] = {get(K_31011, NM(78), SITE(37023)), z_31012}; invoke(t58953, NM(322), SITE(37024), t58954, uint32_t(2)); }); }), 1) ? x_31053 : null));
if (!equal(l_31071, null)) {
{
Value x2_31072 = ({ const Value t58958 = K_31011; ({ const Value t58959[] = {add(X_31049, (equal(l_31071, x_31053) ? Value(0.0) : w_31051)), add(z_31012, Value(D10_31070))}; invoke(t58958, NM(322), SITE(37027), t58959, uint32_t(2)); }); }); double q2_31073 = ({ Value t58961 = add(z_31012, get(K_31011, NM(313), SITE(37028))); (num(t58961) / num(({ Value t58960 = add(z_31012, Value(D10_31070)); add(t58960, get(K_31011, NM(313), SITE(37029))); }))); }); Value y2_31074 = ({ Value t58962 = get(K_31011, NM(656), SITE(37030)); add(t58962, Value(((num(t_31057) - num(get(K_31011, NM(656), SITE(37031)))) * q2_31073))); });
(void)({ const Value t58963 = c2_31020; invoke(t58963, NM(179), SITE(37032), nullptr, uint32_t(0)); });
(void)({ const Value t58964 = c2_31020; ({ const Value t58965[] = {l_31071, t_31057}; invoke(t58964, NM(186), SITE(37033), t58965, uint32_t(2)); }); });
(void)({ const Value t58966 = c2_31020; ({ const Value t58967[] = {x2_31072, y2_31074}; invoke(t58966, NM(185), SITE(37034), t58967, uint32_t(2)); }); });
(void)({ const Value t58968 = c2_31020; ({ const Value t58969[] = {x2_31072, Value(Jmin(num(y_31056), num(add(low9_31064, Value(2.0)))))}; invoke(t58968, NM(185), SITE(37035), t58969, uint32_t(2)); }); });
(void)({ const Value t58970 = c2_31020; ({ const Value t58971[] = {l_31071, Value(Jmin(num(y_31056), num(add(low9_31064, Value(2.0)))))}; invoke(t58970, NM(185), SITE(37036), t58971, uint32_t(2)); }); });
(void)({ const Value t58972 = c2_31020; invoke(t58972, NM(184), SITE(37037), nullptr, uint32_t(0)); });
(void)({ const Value t58973 = element(element(side7_31037, (equal(l_31071, x_31053) ? 0.0 : 1.0)), u_31059); set(c2_31020, NM(27), t58973, SITE(37038)); t58973; });
(void)({ const Value t58974[] = {Value(Jmin(num(l_31071), num(x2_31072))), Value(Jmin(num(t_31057), num(y2_31074))), Value(Jmax(num(l_31071), num(x2_31072))), y_31056, Value(function(w3578, "", 0, {c2_31020}, 2))}; call(G.partOf_504, undefined, t58974, uint32_t(5)); });
}
}
}
}
(void)({ const Value t58975 = (truthy(glass3_31058) ? element(gl_31035, Jmod(num(u_31059), 4.0)) : element(wall5_31036, u_31059)); set(c2_31020, NM(27), t58975, SITE(37039)); t58975; });
(void)({ const Value t58976 = c2_31020; invoke(t58976, NM(179), SITE(37040), nullptr, uint32_t(0)); });
Value a2_31065 = x_31053; Value b_31066 = W9_31054; Value tt_31067 = t_31057;
double foot8_31068 = Jmin(num(y_31056), num(add(low9_31064, Value(2.0)))); double Hs_31069 = (foot8_31068 - num(t_31057));
if (less(form2_31063, Value(0.2), 0)) {
{
(void)({ const Value t58977 = c2_31020; ({ const Value t58978[] = {x_31053, Value(foot8_31068)}; invoke(t58977, NM(186), SITE(37041), t58978, uint32_t(2)); }); });
(void)({ const Value t58979 = c2_31020; ({ const Value t58980[] = {x_31053, add(t_31057, Value((10.0 * m3_31028)))}; invoke(t58979, NM(185), SITE(37042), t58980, uint32_t(2)); }); });
(void)({ const Value t58981 = c2_31020; ({ const Value t58982[] = {add(x_31053, Value((num(W9_31054) * 0.4))), t_31057}; invoke(t58981, NM(185), SITE(37043), t58982, uint32_t(2)); }); });
(void)({ const Value t58983 = c2_31020; ({ const Value t58984[] = {add(x_31053, W9_31054), t_31057}; invoke(t58983, NM(185), SITE(37044), t58984, uint32_t(2)); }); });
(void)({ const Value t58985 = c2_31020; ({ const Value t58986[] = {add(x_31053, W9_31054), Value(foot8_31068)}; invoke(t58985, NM(185), SITE(37045), t58986, uint32_t(2)); }); });
(void)({ const Value t58987 = c2_31020; invoke(t58987, NM(184), SITE(37046), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_31063, Value(0.42), 0)) {
{
(void)({ const Value t58988 = c2_31020; ({ const Value t58989[] = {x_31053, add(t_31057, Value((num(H6_31055) * 0.3))), W9_31054, Value(Jmax(0.0, (Hs_31069 - (num(H6_31055) * 0.3))))}; invoke(t58988, NM(244), SITE(37047), t58989, uint32_t(4)); }); });
(void)({ const Value t58990 = c2_31020; ({ const Value t58991[] = {add(x_31053, Value((num(W9_31054) * 0.14))), t_31057, Value((num(W9_31054) * 0.72)), Value((num(H6_31055) * 0.32))}; invoke(t58990, NM(244), SITE(37048), t58991, uint32_t(4)); }); });
}
} else {
if (less(form2_31063, Value(0.56), 0)) {
{
double R4_31075 = (num(W9_31054) * 0.3);
(void)({ const Value t58992 = c2_31020; ({ const Value t58993[] = {x_31053, Value(foot8_31068)}; invoke(t58992, NM(186), SITE(37049), t58993, uint32_t(2)); }); });
(void)({ const Value t58994 = c2_31020; ({ const Value t58995[] = {x_31053, add(t_31057, Value(R4_31075))}; invoke(t58994, NM(185), SITE(37050), t58995, uint32_t(2)); }); });
(void)({ const Value t58996 = c2_31020; ({ const Value t58997[] = {x_31053, t_31057, add(x_31053, Value(R4_31075)), t_31057}; invoke(t58996, NM(242), SITE(37051), t58997, uint32_t(4)); }); });
(void)({ const Value t58998 = c2_31020; ({ const Value t58999[] = {Value((num(add(x_31053, W9_31054)) - R4_31075)), t_31057}; invoke(t58998, NM(185), SITE(37052), t58999, uint32_t(2)); }); });
(void)({ const Value t59000 = c2_31020; ({ const Value t59001[] = {add(x_31053, W9_31054), t_31057, add(x_31053, W9_31054), add(t_31057, Value(R4_31075))}; invoke(t59000, NM(242), SITE(37053), t59001, uint32_t(4)); }); });
(void)({ const Value t59002 = c2_31020; ({ const Value t59003[] = {add(x_31053, W9_31054), Value(foot8_31068)}; invoke(t59002, NM(185), SITE(37054), t59003, uint32_t(2)); }); });
(void)({ const Value t59004 = c2_31020; invoke(t59004, NM(184), SITE(37055), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t59005 = c2_31020; ({ const Value t59006[] = {x_31053, t_31057, W9_31054, Value(Jmax(1.0, Hs_31069))}; invoke(t59005, NM(244), SITE(37056), t59006, uint32_t(4)); }); });
}
}
}
if ((less(z_31012, Value(400.0), 1) || less(get(L3_31021, NM(223), SITE(37057)), Value(0.6), 1))) {
(void)({ const Value t59007[] = {Value(function(w3579, "", 0, {c2_31020}, 2))}; call(G.plain_505, undefined, t59007, uint32_t(1)); });
} else {
(void)({ const Value t59008[] = {x_31053, t_31057, add(x_31053, W9_31054), y_31056, Value(function(w3580, "", 0, {c2_31020}, 2))}; call(G.partOf_504, undefined, t59008, uint32_t(5)); });
}
if ((less(form2_31063, Value(0.42), 0) && less(form2_31063, Value(0.2), 3))) {
{
(void)(a2_31065 = add(x_31053, Value((num(W9_31054) * 0.14))));
(void)(b_31066 = Value((num(W9_31054) * 0.72)));
(void)(tt_31067 = t_31057);
}
}
(void)({ const Value t59009[] = {K_31011, kind3_31060, a2_31065, add(tt_31067, Value((2.0 * m3_31028))), b_31066, Value((({ double t59010 = (num(low9_31064) - num(tt_31067)); Jmin(t59010, (num(H6_31055) * ((less(form2_31063, Value(0.42), 0) && less(form2_31063, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_31028))), cw_31061, cr_31062, Value(({ double t59011 = ((truthy(glass3_31058) ? 0.85 : 0.75) * k_31031); (t59011 * (0.12 + (0.88 * num(get(L3_31021, NM(292), SITE(37058)))))); })), i_31048}; call(G.cover2_3290, undefined, t59009, uint32_t(10)); });
if ((less(form2_31063, Value(0.42), 0) && less(form2_31063, Value(0.2), 3))) {
(void)({ const Value t59012[] = {K_31011, kind3_31060, x_31053, add(t_31057, Value((num(H6_31055) * 0.3))), W9_31054, Value(({ double t59014 = ({ double t59013 = (num(low9_31064) - num(t_31057)); (t59013 - (num(H6_31055) * 0.3)); }); Jmin(t59014, (num(H6_31055) * 0.7)); })), cw_31061, cr_31062, Value(((0.8 * k_31031) * (0.12 + (0.88 * num(get(L3_31021, NM(292), SITE(37059))))))), add(i_31048, Value(1.0))}; call(G.cover2_3290, undefined, t59012, uint32_t(10)); });
}
(void)({ const Value t59015[] = {K_31011, a2_31065, add(tt_31067, Value((3.0 * m3_31028))), b_31066, Value(((num(low9_31064) - num(tt_31067)) - (3.0 * m3_31028))), cw_31061, cr_31062, add(Value((num(i_31048) * 7.0)), z_31012), Value((k_31031 * (truthy(glass3_31058) ? 0.9 : 0.8)))}; call(G.nightly_3293, undefined, t59015, uint32_t(9)); });
if ((m3_31028 > 0.8)) {
{
Value q2_31076 = ({ const Value t59016[] = {Value(8.0)}; call(r_31047, undefined, t59016, uint32_t(1)); });
if (less(q2_31076, Value(0.5), 0)) {
{
(void)({ const Value t59017 = dark5_31038; set(c2_31020, NM(27), t59017, SITE(37060)); t59017; });
(void)({ const Value t59018 = c2_31020; ({ const Value t59019[] = {add(x_31053, Value((num(W9_31054) * (0.2 + (0.3 * num(({ const Value t59020[] = {Value(9.0)}; call(r_31047, undefined, t59020, uint32_t(1)); }))))))), Value((num(t_31057) - (3.0 * m3_31028))), Value((num(W9_31054) * 0.3)), Value(((3.0 * m3_31028) + 0.5))}; invoke(t59018, NM(46), SITE(37061), t59019, uint32_t(4)); }); });
}
} else {
if ((less(q2_31076, Value(0.62), 0) && less(h4_31052, Value(60.0), 1))) {
{
(void)({ const Value t59021 = c2_31020; invoke(t59021, NM(179), SITE(37062), nullptr, uint32_t(0)); });
(void)({ const Value t59022 = c2_31020; ({ const Value t59023[] = {add(x_31053, Value((num(W9_31054) * 0.5))), t_31057}; invoke(t59022, NM(186), SITE(37063), t59023, uint32_t(2)); }); });
(void)({ const Value t59024 = c2_31020; ({ const Value t59025[] = {add(x_31053, Value((num(W9_31054) * 0.5))), Value((num(t_31057) - (13.0 * m3_31028)))}; invoke(t59024, NM(185), SITE(37064), t59025, uint32_t(2)); }); });
(void)({ const Value t59026 = c2_31020; ({ const Value t59027[] = {Value((num(add(x_31053, Value((num(W9_31054) * 0.5)))) - (4.0 * m3_31028))), Value((num(t_31057) - (10.0 * m3_31028)))}; invoke(t59026, NM(186), SITE(37065), t59027, uint32_t(2)); }); });
(void)({ const Value t59028 = c2_31020; ({ const Value t59029[] = {add(add(x_31053, Value((num(W9_31054) * 0.5))), Value((13.0 * m3_31028))), Value((num(t_31057) - (17.0 * m3_31028)))}; invoke(t59028, NM(185), SITE(37066), t59029, uint32_t(2)); }); });
(void)({ const Value t59035 = ({ const Value t59030[] = {({ const Value t59031[] = {({ const Value t59032[] = {z_31012, ({ const Value t59033 = L3_31021; ({ const Value t59034[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t59033, NM(296), SITE(37067), t59034, uint32_t(1)); }); })}; call(tone3_31024, undefined, t59032, uint32_t(2)); }), get(L3_31021, NM(79), SITE(37068)), Value(dim15_31030)}; call(mixc17_31023, undefined, t59031, uint32_t(3)); })}; call(css12_31022, undefined, t59030, uint32_t(1)); }); set(c2_31020, NM(178), t59035, SITE(37069)); t59035; });
(void)({ const double t59036 = Jmax(0.8, (0.5 * m3_31028)); set(c2_31020, NM(182), Value(t59036), SITE(37070)); t59036; });
(void)({ const Value t59037 = c2_31020; invoke(t59037, NM(183), SITE(37071), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_31052, Value(60.0), 0) && ({ Value t59039 = ({ const Value t59038[] = {Value(10.0)}; call(r_31047, undefined, t59038, uint32_t(1)); }); less(t59039, Value((equal(lk_31050, TX(1999)) ? 0.7 : 0.34)), 0); })) && (m3_31028 > 1.5))) {
{
Value col_31077 = ({ const Value t59040[] = {({ const Value t59041 = G.BAND_3211; ({ const Value t59042[] = {Value(0.0), Value(8.0)}; invoke(t59041, NM(231), SITE(37072), t59042, uint32_t(2)); }); }), ({ const Value t59043[] = {Value(11.0)}; call(r_31047, undefined, t59043, uint32_t(1)); })}; call(G.pickOf3_3279, undefined, t59040, uint32_t(2)); }); Value P15_31078 = ({ const Value t59044[] = {K_31011, x_31053, t_31057, Value(m3_31028)}; call(G.pen6_3215, undefined, t59044, uint32_t(4)); });
(void)({ const Value t59045[] = {K_31011, P15_31078, Value((num(w_31051) * 0.12)), Value(0.8), Value((num(w_31051) * 0.76)), Value(4.6), ({ const Value t59046[] = {({ Arr* t59047 = array(5); spread(t59047, get(G.WORD_3221, NM(1676), SITE(37073))); spread(t59047, ({ const Value t59048 = get(G.WORD_3221, NM(1677), SITE(37074)); ({ const Value t59049[] = {Value(0.0), Value(1.0)}; invoke(t59048, NM(231), SITE(37075), t59049, uint32_t(2)); }); })); t59047->push(TX(2297)); t59047->push(TX(2298)); t59047->push(TX(2299)); Value{t59047}; }), ({ const Value t59050[] = {Value(12.0)}; call(r_31047, undefined, t59050, uint32_t(1)); })}; call(G.pickOf3_3279, undefined, t59046, uint32_t(2)); }), (less(({ const Value t59051[] = {Value(13.0)}; call(r_31047, undefined, t59051, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_31077), made(SHAPE(554), {({ const Value t59052[] = {K_31011}; call(G.signOn_3280, undefined, t59052, uint32_t(1)); }), (less(({ const Value t59053[] = {Value(13.0)}; call(r_31047, undefined, t59053, uint32_t(1)); }), Value(0.4), 0) ? col_31077 : null), Value(false)})}; call(G.plate4_3230, undefined, t59045, uint32_t(9)); });
}
}
}
}
if ((less(h4_31052, Value(62.0), 1) && less(({ const Value t59054[] = {K_31011}; call(G.eve3_3224, undefined, t59054, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t59055 = beacon3_31039; ({ const Value t59056[] = {add(x_31053, Value((num(W9_31054) * 0.06))), t_31057, add(x_31053, Value((num(W9_31054) * 0.94))), t_31057}; invoke(t59055, NM(2), SITE(37076), t59056, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_31039, SITE(37077)))) {
{
double a2_31079 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_31011, NM(153), SITE(37078))) * 2.1)), z_31012))), 2.0))); Value q2_31080 = ({ const Value t59057[] = {Value((1.5 * m3_31028)), Value(0.7), Value(2.2)}; call(G.clamp4_255, undefined, t59057, uint32_t(3)); });
(void)({ const Value t59058 = c2_31020; invoke(t59058, NM(179), SITE(37079), nullptr, uint32_t(0)); });
{ double i_31081 = 0.0;
for (; ({ double t59060 = i_31081; less(Value(t59060), lengthOf(beacon3_31039, SITE(37080)), 0); }); (void)(i_31081 = (i_31081 + 2.0))) {
(void)({ const Value t59061 = c2_31020; ({ const Value t59062[] = {Value(({ Value t59063 = element(beacon3_31039, i_31081); (num(t59063) - (num(q2_31080) / 2.0)); })), Value((num(element(beacon3_31039, (i_31081 + 1.0))) - num(q2_31080))), q2_31080, q2_31080}; invoke(t59061, NM(244), SITE(37081), t59062, uint32_t(4)); }); });
} }
(void)({ const Value t59066 = ({ const Value t59064[] = {G.RED16_3208, Value((num(({ const Value t59065[] = {K_31011}; call(G.eve3_3224, undefined, t59065, uint32_t(1)); })) * a2_31079))}; call(css12_31022, undefined, t59064, uint32_t(2)); }); set(c2_31020, NM(27), t59066, SITE(37082)); t59066; });
(void)({ const Value t59067 = c2_31020; invoke(t59067, NM(181), SITE(37083), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near13 105649
Value f4000(Value l_34091, double v_34092) { 
return get(element(l_34091, Jround((v_34092 * (num(lengthOf(l_34091, SITE(40808))) - 1.0)))), NM(253), SITE(40809));
}
// poly2 107349
Value f4115(Value p_35084, Value col_35085, Value L3_35048) { 
return ({ const Value t67363 = L3_35048; ({ const Value t67364[] = {listed({Value(2.0), p_35084, Value(0.0), col_35085})}; invoke(t67363, NM(2), SITE(41598), t67364, uint32_t(1)); }); });
}
// beam2 110275
Value f4235(Value p_36024, Value q2_36025, double w_36026, Value c2_36027, Value a2_35977, Value m3_35981, Value L3_35973) { 

(void)({ const Value t68700 = L3_35973; ({ const Value t68701[] = {f4236(p_36024, 0.0, (-w_36026), 0.0, a2_35977, m3_35981), f4236(p_36024, 0.0, w_36026, 0.0, a2_35977, m3_35981), f4236(q2_36025, 0.0, w_36026, 0.0, a2_35977, m3_35981), f4236(q2_36025, 0.0, (-w_36026), 0.0, a2_35977, m3_35981), c2_36027, Value(3.0)}; invoke(t68700, NM(1660), SITE(42174), t68701, uint32_t(6)); }); });
(void)({ const Value t68702 = L3_35973; ({ const Value t68703[] = {f4236(p_36024, (-w_36026), 0.0, 0.0, a2_35977, m3_35981), f4236(p_36024, w_36026, 0.0, 0.0, a2_35977, m3_35981), f4236(q2_36025, w_36026, 0.0, 0.0, a2_35977, m3_35981), f4236(q2_36025, (-w_36026), 0.0, 0.0, a2_35977, m3_35981), f4234(c2_36027, 0.84), Value(3.0)}; invoke(t68702, NM(1660), SITE(42175), t68703, uint32_t(6)); }); });
(void)({ const Value t68704 = L3_35973; ({ const Value t68705[] = {f4236(p_36024, 0.0, 0.0, (-w_36026), a2_35977, m3_35981), f4236(p_36024, 0.0, 0.0, w_36026, a2_35977, m3_35981), f4236(q2_36025, 0.0, 0.0, w_36026, a2_35977, m3_35981), f4236(q2_36025, 0.0, 0.0, (-w_36026), a2_35977, m3_35981), f4234(c2_36027, 0.92), Value(3.0)}; invoke(t68704, NM(1660), SITE(42176), t68705, uint32_t(6)); }); });
return undefined;
}
// function 112850
Value w4367(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36406 = c.fn->held_()[0]; const Value c1_36407 = c.fn->held_()[1];  Value v_36785 = c[0]; 
return ({ const Value t70171[] = {v_36785, c0_36406, c1_36407}; call(G.clamp4_255, undefined, t70171, uint32_t(3)); });
}
// e 112987
double f4392(Value z_36909, Value card4_36872, double k_36878, double q2_36884) { 
return Jround((((num(z_36909) - num(get(card4_36872, NM(254), SITE(43815)))) * k_36878) / q2_36884));
}
// slope2 113221
Value f4415(double dx_37077, double dz_37078, Value swim2_37013, Value sc_37008, Value out10_37010, Value X_37033, Value ex_37039, Value eb_37040, Value Z6_37034, Value i_37009, Value sg_37016, double cs2_37025, double sn_37026) { Globals& G = *now_; 
return ({ const Value t70688[] = {Value((({ Value t70689 = f4413(Value(dx_37077), Value(dz_37078), swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026); (num(t70689) - num(f4413(Value((-dx_37077)), Value((-dz_37078)), swim2_37013, sc_37008, out10_37010, X_37033, ex_37039, eb_37040, Z6_37034, i_37009, sg_37016, cs2_37025, sn_37026))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_255, undefined, t70688, uint32_t(3)); });
}
// roam2 114829
Value f4550(Value A3_37941, Value st4_37942, Value K_37943, Value L3_37944) { 
Value c2_37945 = ({ Value t72272; t72272 = ({ const Value t72273 = get(st4_37942, NM(122), SITE(45010)); if (t72273.none()) goto L72271; get(t72273, NM(1078), SITE(45011)); }); L72271: t72272; }); Value m3_37946 = get(get(A3_37941, NM(4), SITE(45012)), NM(122), SITE(45013));
if (!truthy(({ Value t72275; t72275 = ({ const Value t72276 = c2_37945; if (t72276.none()) goto L72274; get(t72276, NM(1822), SITE(45014)); }); L72274: t72275; }))) {
return undefined;
}
Value line8_37947 = ({ const Value t72277 = K_37943; ({ const Value t72278[] = {get(K_37943, NM(49), SITE(45015)), Value(0.7)}; invoke(t72277, NM(262), SITE(45016), t72278, uint32_t(2)); }); }); Value tone3_37948 = Value(function(w4551, "tone3", 1, {K_37943, L3_37944}, 2));
(void)({ const Value t72279 = get(A3_37941, NM(1482), SITE(45017)); ({ const Value t72280[] = {A3_37941, K_37943, get(st4_37942, NM(78), SITE(45018)), ({ const Value t72282 = ({ const Value t72281 = c2_37945; invoke(t72281, NM(75), SITE(45019), nullptr, uint32_t(0)); }); ({ const Value t72283[] = {Value(function(w4552, "", 1, {m3_37946, A3_37941, K_37943, tone3_37948, line8_37947, st4_37942}, 2))}; invoke(t72282, NM(16), SITE(45020), t72283, uint32_t(1)); }); })}; invoke(t72279, NM(333), SITE(45021), t72280, uint32_t(4)); }); });
return undefined;
}
Value w4550(const Call& c) { (void)c;  return Value(f4550(c[0], c[1], c[2], c[3])); }
// function 118876
Value w4755(const Call& c) { (void)c;   const Value Ol_38987 = c.fn->held_()[0]; Box* z0_39117 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __39135 = c[0]; Value i_39136 = c[1]; 
return ({ const Value t74694 = Ol_38987; ({ const Value t74695[] = {add(z0_39117->v, i_39136)}; invoke(t74694, NM(872), SITE(46495), t74695, uint32_t(1)); }); });
}
// function 119129
Value w4817(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38967 = c.fn->held_()[0]; const Value O2_39211 = c.fn->held_()[1];  Value z_39430 = c[0]; 
return (less(z_39430, element(({ const Value t75004 = get(E2_38967, NM(696), SITE(46636)); ({ const Value t75005[] = {Value((-1.0))}; invoke(t75004, NM(54), SITE(46637), t75005, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_38967, NM(226), SITE(46635))) ? ({ const Value t74999[] = {get(E2_38967, NM(226), SITE(46632)), z_39430}; call(G.line4_3996, undefined, t74999, uint32_t(2)); }) : Value(({ Value t75003 = ({ const Value t75000[] = {get(E2_38967, NM(696), SITE(46633)), z_39430}; call(G.line4_3996, undefined, t75000, uint32_t(2)); }); Jmax(num(t75003), num(element(({ const Value t75001 = O2_39211; ({ const Value t75002[] = {Value(Jmax(1.0, num(z_39430)))}; invoke(t75001, NM(54), SITE(46634), t75002, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// back5 119364
Value f4861(Value p_39767, double tw_38983, double kE_38985, double S37_38973, double sideY_38982, double th2_38984, double TT_38975) { 
return ({ Value t75158 = element(p_39767, 0.0); f4763(t75158, element(p_39767, 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
Value w4861(const Call& c) { (void)c; const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]); return Value(f4861(c[0], tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975)); }
// see3 119431
double f4881(double a3_39893, double m3_39888, double y02_39889, Box* hood_38997, Value len2_38979, Value Ol_38987) { 
double q2_39894 = 9.0;
{ double d_39895 = 0.15;
for (; (d_39895 < (m3_39888 - 0.02)); (void)(d_39895 = (d_39895 + 0.05))) {
(void)(q2_39894 = ({ double t75189 = q2_39894; Jmin(t75189, ({ double t75188 = ((y02_39889 + a3_39893) - f4880(Value(({ Value t75187 = get(hood_38997->v, NM(264), SITE(46708)); (num(t75187) - (d_39895 * 100.0)); })), len2_38979, Ol_38987)); (t75188 / d_39895); })); }));
} }
return q2_39894;
}
// function 139799
Value w5029(const Call& c) { (void)c;     Value n3_40758 = c[0]; 
return Value((num(n3_40758) * 0.92));
}
// order2 148134
Value f5094(Value cars6_41309, Value by3_41310) { Globals& G = *now_; if (missing(by3_41310)) by3_41310 = TX(2792); 
Value fun_41311 = Value(function(w5095, "fun", 1, {}, 2)); Value l_41312 = ({ const Value t78412 = cars6_41309; ({ const Value t78413[] = {Value(function(w5096, "", 1, {fun_41311}, 2))}; invoke(t78412, NM(53), SITE(48596), t78413, uint32_t(1)); }); }); Value last4_41313 = made(SHAPE(720), {G.FUN_4733, ({ const Value t78416 = ({ const Value t78414 = cars6_41309; ({ const Value t78415[] = {fun_41311}; invoke(t78414, NM(53), SITE(48597), t78415, uint32_t(1)); }); }); ({ const Value t78417[] = {Value(function(w5097, "", 2, {}, 2))}; invoke(t78416, NM(68), SITE(48598), t78417, uint32_t(1)); }); })});
if (equal(by3_41310, TX(2793))) {
return ({ const Value t78420 = listed({made(SHAPE(720), {TX(2), ({ const Value t78418 = l_41312; ({ const Value t78419[] = {f5098(TX(2793))}; invoke(t78418, NM(68), SITE(48599), t78419, uint32_t(1)); }); })}), last4_41313}); ({ const Value t78421[] = {Value(function(w5100, "", 1, {}, 2))}; invoke(t78420, NM(53), SITE(48600), t78421, uint32_t(1)); }); });
}
if (equal(by3_41310, TX(2794))) {
{
Value g_41323 = Value(object());
for (Walk t78422(({ const Value t78423 = l_41312; ({ const Value t78424[] = {f5098(TX(2794))}; invoke(t78423, NM(68), SITE(48601), t78424, uint32_t(1)); }); })); t78422.next();) { Value c2_41324 = t78422.now();
(void)({ const Value t78428 = ({ const Value t78426 = g_41323; const Value t78427 = glue({Value((std::floor((num(get(c2_41324, NM(421), SITE(48602))) / 10.0)) * 10.0)), TX(589)}); Value t78425 = element(t78426, t78427); if (!truthy(t78425)) { t78425 = Value(array()); put(t78426, t78427, t78425); } t78425; }); ({ const Value t78429[] = {c2_41324}; invoke(t78428, NM(2), SITE(48603), t78429, uint32_t(1)); }); });
}
return ({ const Value t78435 = ({ Arr* t78430 = array(2); spread(t78430, ({ const Value t78433 = ({ const Value t78431 = global(NM(51), SITE(48604)); ({ const Value t78432[] = {g_41323}; invoke(t78431, NM(52), SITE(48605), t78432, uint32_t(1)); }); }); ({ const Value t78434[] = {Value(function(w5101, "", 1, {}, 2))}; invoke(t78433, NM(16), SITE(48606), t78434, uint32_t(1)); }); })); t78430->push(last4_41313); Value{t78430}; }); ({ const Value t78436[] = {Value(function(w5102, "", 1, {}, 2))}; invoke(t78435, NM(53), SITE(48607), t78436, uint32_t(1)); }); });
}
}
return ({ const Value t78442 = ({ Arr* t78437 = array(2); spread(t78437, ({ const Value t78440 = ({ const Value t78438 = G.NAMES9_4732; ({ const Value t78439[] = {Value(0.0), Value((-1.0))}; invoke(t78438, NM(231), SITE(48608), t78439, uint32_t(2)); }); }); ({ const Value t78441[] = {Value(function(w5103, "", 1, {l_41312}, 2))}; invoke(t78440, NM(16), SITE(48609), t78441, uint32_t(1)); }); })); t78437->push(last4_41313); Value{t78437}; }); ({ const Value t78443[] = {Value(function(w5105, "", 1, {}, 2))}; invoke(t78442, NM(53), SITE(48610), t78443, uint32_t(1)); }); });
}
// function 148306
Value w5110(const Call& c) { (void)c;   const Value el2_41361 = c.fn->held_()[0]; const Value o_41363 = c.fn->held_()[1]; const Value i_41362 = c.fn->held_()[2];   
if (truthy(get(el2_41361, NM(1930), SITE(48713)))) {
(void)({ const Value t78570 = ({ const Value t78569 = get(o_41363, NM(1670), SITE(48714)); truthy(t78569) ? t78569 : Value(function(w5111, "", 0, {el2_41361, i_41362, o_41363}, 2)); }); call(t78570, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// absorb 150201
double f5132(double f3_41491, Value T5_41492, Value hum2_41493) { if (missing(T5_41492)) T5_41492 = Value(15.0); if (missing(hum2_41493)) hum2_41493 = Value(65.0); 
Value K_41494 = add(T5_41492, Value(273.15)); double r_41495 = (num(K_41494) / 293.15); double sat_41496 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_41494)), 1.261)) + 4.6151)); double h4_41497 = (num(hum2_41493) * sat_41496); double fO_41498 = (24.0 + (((40400.0 * h4_41497) * (0.02 + h4_41497)) / (0.391 + h4_41497))); double fN_41499 = (Jpow(r_41495, (-0.5)) * (9.0 + ((280.0 * h4_41497) * std::exp(((-4.17) * (Jpow(r_41495, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_41491) * f3_41491) * ((1.84e-11 * std::sqrt(r_41495)) + (Jpow(r_41495, (-2.5)) * ({ double t78765 = ((0.01275 * std::exp(((-2239.1) / num(K_41494)))) / (fO_41498 + ((f3_41491 * f3_41491) / fO_41498))); (t78765 + ((0.1068 * std::exp(((-3352.0) / num(K_41494)))) / (fN_41499 + ((f3_41491 * f3_41491) / fN_41499)))); }))));
}
// builder 158078
Value f5157(Value K_41634) { Globals& G = *now_; 
Box* HANDS2_41636 = box();
Box* FAULTS2_41637 = box();
Box* GEAR2_41638 = box();
Box* RIVALS2_41639 = box();
Box* note2_41640 = box();
Box* pay2_41641 = box();
Box* cash3_41642 = box();
Box* known4_41645 = box();
Box* stamp3_41647 = box();
Box* own9_41648 = box();
Box* ready7_41649 = box();
Box* between6_41651 = box();
Box* pick7_41652 = box();
Box* die2_41653 = box();
Box* ch2_41654 = box();
Box* go4_41655 = box();
Box* cond2_41656 = box();
Box* carName2_41657 = box();
Box* ours3_41658 = box();
Box* the2_41659 = box();
Box* a2_41661 = box();
Box* makeCar2_41662 = box();
Box* he2_41663 = box();
Box* his2_41664 = box();
Box* cap4_41665 = box();
Box* low9_41666 = box();
Box* money2_41667 = box();
Box* round53_41668 = box();
Box* clamp54_41669 = box();
Box* sec7_41670 = box();
Box* par_41671 = box();
Box* needs2_41672 = box();
Box* worth3_41674 = box();
Box* canHave2_41675 = box();
Box* show4_41676 = box();
Box* sponsorOffers2_41677 = box();
Box* OWNED2_41694 = box();
Box* bodily_41695 = box();
Box* fell_41703 = box();
Value did_41698 = Value(function(w5162, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(the2_41659), 0), Value(reinterpret_cast<uint64_t>(canHave2_41675), 0), Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(known4_41645), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41677), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41694), 0)}, 0));
fell_41703->v = Value(function(w5171, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0)}, 0));
Value answer3_41708 = Value(function(w5176, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(a2_41661), 0), Value(reinterpret_cast<uint64_t>(own9_41648), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), Value(reinterpret_cast<uint64_t>(worth3_41674), 0), Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(show4_41676), 0), Value(reinterpret_cast<uint64_t>(money2_41667), 0), Value(reinterpret_cast<uint64_t>(between6_41651), 0), Value(reinterpret_cast<uint64_t>(known4_41645), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41694), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41662), 0), Value(reinterpret_cast<uint64_t>(pick7_41652), 0), Value(reinterpret_cast<uint64_t>(carName2_41657), 0), Value(reinterpret_cast<uint64_t>(low9_41666), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 0));
Value week2_41709 = Value(function(w5178, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(die2_41653), 0), Value(reinterpret_cast<uint64_t>(own9_41648), 0), Value(reinterpret_cast<uint64_t>(fell_41703), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_41639), 0), Value(reinterpret_cast<uint64_t>(he2_41663), 0), Value(reinterpret_cast<uint64_t>(his2_41664), 0), Value(reinterpret_cast<uint64_t>(a2_41661), 0)}, 0));
Value door4_41715 = Value(function(w5184, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(die2_41653), 0)}, 0));
Value page4_41716 = Value(function(w5189, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_41648), 0), K_41634, Value(reinterpret_cast<uint64_t>(ours3_41658), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(sec7_41670), 0), Value(reinterpret_cast<uint64_t>(par_41671), 0), Value(reinterpret_cast<uint64_t>(ch2_41654), 0), Value(reinterpret_cast<uint64_t>(go4_41655), 0), Value(reinterpret_cast<uint64_t>(money2_41667), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(low9_41666), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41636), 0), Value(reinterpret_cast<uint64_t>(ready7_41649), 0), Value(reinterpret_cast<uint64_t>(cond2_41656), 0), Value(reinterpret_cast<uint64_t>(round53_41668), 0), Value(reinterpret_cast<uint64_t>(clamp54_41669), 0), Value(reinterpret_cast<uint64_t>(needs2_41672), 0), Value(reinterpret_cast<uint64_t>(GEAR2_41638), 0), Value(reinterpret_cast<uint64_t>(die2_41653), 0)}, 0));
Value wonder_41720 = Value(function(w5205, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(ours3_41658), 0), K_41634, Value(reinterpret_cast<uint64_t>(ch2_41654), 0)}, 0));
const Value t79039 = K_41634; needObject(t79039); Value CARS5_41635 = get(t79039, NM(1947), SITE(48966)); HANDS2_41636->v = get(t79039, NM(1948), SITE(48967)); FAULTS2_41637->v = get(t79039, NM(1949), SITE(48968)); GEAR2_41638->v = get(t79039, NM(1950), SITE(48969)); RIVALS2_41639->v = get(t79039, NM(1951), SITE(48970)); note2_41640->v = get(t79039, NM(506), SITE(48971)); pay2_41641->v = get(t79039, NM(901), SITE(48972)); cash3_41642->v = get(t79039, NM(747), SITE(48973)); Value evening2_41643 = get(t79039, NM(1952), SITE(48974)); Value need3_41644 = get(t79039, NM(1405), SITE(48975)); known4_41645->v = get(t79039, NM(1953), SITE(48976)); Value learn2_41646 = get(t79039, NM(1954), SITE(48977)); stamp3_41647->v = get(t79039, NM(1375), SITE(48978)); own9_41648->v = get(t79039, NM(124), SITE(48979)); ready7_41649->v = get(t79039, NM(1955), SITE(48980)); Value hit2_41650 = get(t79039, NM(896), SITE(48981)); between6_41651->v = get(t79039, NM(1411), SITE(48982)); pick7_41652->v = get(t79039, NM(959), SITE(48983)); die2_41653->v = get(t79039, NM(1956), SITE(48984)); ch2_41654->v = get(t79039, NM(1191), SITE(48985)); go4_41655->v = get(t79039, NM(958), SITE(48986)); cond2_41656->v = get(t79039, NM(1957), SITE(48987)); carName2_41657->v = get(t79039, NM(1958), SITE(48988)); ours3_41658->v = get(t79039, NM(135), SITE(48989)); the2_41659->v = get(t79039, NM(1959), SITE(48990)); Value The2_41660 = get(t79039, NM(1960), SITE(48991)); a2_41661->v = get(t79039, NM(125), SITE(48992)); makeCar2_41662->v = get(t79039, NM(1961), SITE(48993)); he2_41663->v = get(t79039, NM(817), SITE(48994)); his2_41664->v = get(t79039, NM(1962), SITE(48995)); cap4_41665->v = get(t79039, NM(108), SITE(48996)); low9_41666->v = get(t79039, NM(478), SITE(48997)); money2_41667->v = get(t79039, NM(1963), SITE(48998)); round53_41668->v = get(t79039, NM(1964), SITE(48999)); clamp54_41669->v = get(t79039, NM(1516), SITE(49000)); sec7_41670->v = get(t79039, NM(1854), SITE(49001)); par_41671->v = get(t79039, NM(1935), SITE(49002)); needs2_41672->v = get(t79039, NM(1965), SITE(49003)); Value free4_41673 = get(t79039, NM(498), SITE(49004)); worth3_41674->v = get(t79039, NM(1966), SITE(49005)); canHave2_41675->v = get(t79039, NM(1967), SITE(49006)); show4_41676->v = get(t79039, NM(1077), SITE(49007)); sponsorOffers2_41677->v = get(t79039, NM(1968), SITE(49008));





OWNED2_41694->v = listed({TX(2809), TX(1213), TX(2810), TX(2811), TX(2812), TX(410), TX(2458), TX(2645), TX(2813), TX(2464), TX(2814), TX(2815), TX(2816), TX(2817), TX(2818), TX(2819), TX(2820), TX(2821)}); bodily_41695->v = Value(function(w5227, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2));



Value A3_41701 = made(SHAPE(731), {Value(function(w5233, "rumour", 2, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, evening2_41643, Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(the2_41659), 0)}, 0)), Value(function(w5235, "engine", 4, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(ready7_41649), 0), evening2_41643, Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), Value(reinterpret_cast<uint64_t>(show4_41676), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(the2_41659), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), Value(reinterpret_cast<uint64_t>(between6_41651), 0), Value(reinterpret_cast<uint64_t>(canHave2_41675), 0), hit2_41650, Value(reinterpret_cast<uint64_t>(pick7_41652), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(money2_41667), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0)}, 0)), Value(function(w5240, "begin", 3, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(ready7_41649), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), K_41634, Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41694), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 0)), Value(function(w5246, "step", 4, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), K_41634, Value(reinterpret_cast<uint64_t>(note2_41640), 0), The2_41660, hit2_41650, did_41698, Value(reinterpret_cast<uint64_t>(HANDS2_41636), 0), Value(reinterpret_cast<uint64_t>(show4_41676), 0), Value(reinterpret_cast<uint64_t>(clamp54_41669), 0), Value(reinterpret_cast<uint64_t>(round53_41668), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(the2_41659), 0), Value(reinterpret_cast<uint64_t>(canHave2_41675), 0), Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(known4_41645), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41677), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41694), 0)}, 0)), Value(function(w5247, "rest", 2, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), did_41698, hit2_41650, Value(reinterpret_cast<uint64_t>(HANDS2_41636), 0), Value(reinterpret_cast<uint64_t>(show4_41676), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(carName2_41657), 0), Value(reinterpret_cast<uint64_t>(money2_41667), 0), Value(reinterpret_cast<uint64_t>(round53_41668), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(the2_41659), 0), Value(reinterpret_cast<uint64_t>(canHave2_41675), 0), Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(known4_41645), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41677), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41694), 0)}, 0)), Value(function(w5250, "unswap", 2, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), K_41634}, 0)), Value(function(w5252, "sellengine", 2, {free4_41673, need3_41644, Value(reinterpret_cast<uint64_t>(pay2_41641), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(money2_41667), 0), Value(reinterpret_cast<uint64_t>(round53_41668), 0)}, 0)), Value(function(w5255, "dream", 3, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(between6_41651), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(die2_41653), 0)}, 0)), Value(function(w5256, "idle", 2, {free4_41673, Value(reinterpret_cast<uint64_t>(own9_41648), 0), need3_41644, Value(reinterpret_cast<uint64_t>(ready7_41649), 0), Value(reinterpret_cast<uint64_t>(fell_41703), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0)}, 0))});

Value SITS3_41706 = made(SHAPE(732), {made(SHAPE(733), {Value(2.0), Value(function(w5261, "ok", 0, {}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5262, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41648), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5263, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41648), 0), Value(reinterpret_cast<uint64_t>(stamp3_41647), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5264, "ok", 0, {}, 2))})});

Value late3_41710 = Value(function(w5266, "late3", 1, {answer3_41708, Value(reinterpret_cast<uint64_t>(stamp3_41647), 0), Value(reinterpret_cast<uint64_t>(note2_41640), 0), Value(reinterpret_cast<uint64_t>(a2_41661), 0), Value(reinterpret_cast<uint64_t>(own9_41648), 0), Value(reinterpret_cast<uint64_t>(cash3_41642), 0), Value(reinterpret_cast<uint64_t>(pay2_41641), 0), Value(reinterpret_cast<uint64_t>(worth3_41674), 0), Value(reinterpret_cast<uint64_t>(bodily_41695), 0), Value(reinterpret_cast<uint64_t>(show4_41676), 0), Value(reinterpret_cast<uint64_t>(money2_41667), 0), Value(reinterpret_cast<uint64_t>(between6_41651), 0), Value(reinterpret_cast<uint64_t>(known4_41645), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41694), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41662), 0), Value(reinterpret_cast<uint64_t>(pick7_41652), 0), Value(reinterpret_cast<uint64_t>(carName2_41657), 0), Value(reinterpret_cast<uint64_t>(low9_41666), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0)}, 2));
Value seen2_41711 = Value(function(w5267, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_41656), 0)}, 2));


Value shelfGroup_41721 = Value(function(w5273, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_41665), 0), Value(reinterpret_cast<uint64_t>(ch2_41654), 0), Value(reinterpret_cast<uint64_t>(cond2_41656), 0), Value(reinterpret_cast<uint64_t>(round53_41668), 0)}, 2));
return made(SHAPE(734), {A3_41701, SITS3_41706, week2_41709, late3_41710, answer3_41708, did_41698, fell_41703->v, seen2_41711, door4_41715, page4_41716, wonder_41720, shelfGroup_41721, Value(function(w5278, "price", 1, {}, 2)), Value(function(w5279, "stepOf", 1, {}, 2)), G.kitOf_123, G.doomOf_124, G.bodyOf_118, G.engineOf_119});
}
// function 158460
Value w5270(const Call& c) { (void)c;   const Value keep4_42026 = c.fn->held_()[0]; Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_42024 = c.fn->held_()[2]; const Value at15_42025 = c.fn->held_()[3];  Value x_42027 = c[0]; 
return made(SHAPE(775), {(truthy(({ const bool t79932 = equal(get(x_42027, NM(50), SITE(49932)), TX(60)); !t79932 ? Value(t79932) : keep4_42026; })) ? get(get(x_42027, NM(682), SITE(49929)), NM(65), SITE(49930)) : get(x_42027, NM(65), SITE(49931))), get(x_42027, NM(39), SITE(49933)), (truthy(({ const Value t79942 = ({ const bool t79941 = equal(get(x_42027, NM(50), SITE(49946)), TX(60)); !t79941 ? Value(t79941) : keep4_42026; }); !truthy(t79942) ? t79942 : Value(!truthy(get(get(x_42027, NM(682), SITE(49947)), NM(2034), SITE(49948)))); })) ? TX(2) : ({ const Value t79939 = ({ const Value t79937 = listed({(truthy(get((truthy(({ const bool t79935 = equal(get(x_42027, NM(50), SITE(49938)), TX(60)); !t79935 ? Value(t79935) : keep4_42026; })) ? get(x_42027, NM(682), SITE(49937)) : x_42027), NM(507), SITE(49939))) ? ({ const Value t79933[] = {get((truthy(({ const bool t79934 = equal(get(x_42027, NM(50), SITE(49935)), TX(60)); !t79934 ? Value(t79934) : keep4_42026; })) ? get(x_42027, NM(682), SITE(49934)) : x_42027), NM(507), SITE(49936))}; call(money2_41667->v, undefined, t79933, uint32_t(1)); }) : TX(2)), f5268(get((truthy(({ const bool t79936 = equal(get(x_42027, NM(50), SITE(49941)), TX(60)); !t79936 ? Value(t79936) : keep4_42026; })) ? get(x_42027, NM(682), SITE(49940)) : x_42027), NM(2034), SITE(49942)))}); ({ const Value t79938[] = {global(NM(530), SITE(49943))}; invoke(t79937, NM(53), SITE(49944), t79938, uint32_t(1)); }); }); ({ const Value t79940[] = {TX(2764)}; invoke(t79939, NM(17), SITE(49945), t79940, uint32_t(1)); }); })), ({ const Value t79943 = done2_42024; ({ const Value t79944[] = {get(x_42027, NM(50), SITE(49949))}; invoke(t79943, NM(305), SITE(49950), t79944, uint32_t(1)); }); }), Value(equal(get(x_42027, NM(50), SITE(49951)), at15_42025))});
}
// answer3 159558
Value f5287(Value s2_42093, Value id_42094, Value k_42095, Box* ctx_42055, Value D10_42053, Box* n3_42054) { Globals& G = *now_; 
Value c2_42096 = element(G.SCENES_5008, id_42094); Value x_42097 = f5303(s2_42093, n3_42054, D10_42053); bool was_42098 = !!truthy(get(get(s2_42093, NM(2060), SITE(50051)), NM(49), SITE(50052)));
if ((equal(id_42094, TX(3055)) || equal(id_42094, TX(3060)))) {
(void)({ Value t80045 = get(x_42097, NM(201), SITE(50053)); ({ const double t80044 = (equal(id_42094, TX(3055)) ? 1.0 : 0.0); set(t80045, NM(298), Value(t80044), SITE(50054)); t80044; }); });
}
(void)({ const Value t80046 = k_42095; put(get(x_42097, NM(247), SITE(50055)), id_42094, t80046); t80046; });
(void)({ Value t80048; t80048 = ({ const Value t80049 = c2_42096; const Value t80050 = get(t80049, NM(2053), SITE(50056)); if (t80050.none()) goto L80047; ({ const Value t80051[] = {x_42097, k_42095, D10_42053}; call(t80050, t80049, t80051, uint32_t(3)); }); }); L80047: t80048; });
(void)({ const Value t80052 = D10_42053; ({ const Value t80053[] = {s2_42093, ({ const Value t80054 = c2_42096; ({ const Value t80055[] = {x_42097, k_42095, Value(was_42098)}; invoke(t80054, NM(1990), SITE(50057), t80055, uint32_t(3)); }); })}; invoke(t80052, NM(506), SITE(50058), t80053, uint32_t(2)); }); });
(void)({ const Value t80056 = TX(2); set(get(s2_42093, NM(2060), SITE(50059)), NM(2023), t80056, SITE(50060)); t80056; });
return undefined;
}
Value w5287(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42053 = c.fn->held_()[1]; Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5287(c[0], c[1], c[2], ctx_42055, D10_42053, n3_42054)); }
// function 160257
Value w5359(const Call& c) { (void)c;   const Value i2_42351 = c.fn->held_()[0];  Value c2_42352 = c[0]; 
return Value(equal(get(c2_42352, NM(140), SITE(50636)), i2_42351));
}
// function 161674
Value w5436(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42612 = c[0]; 
return ({ const Value t81644 = get(get(G.GROUPS2_5077, NM(2096), SITE(51442)), NM(1427), SITE(51443)); ({ const Value t81645[] = {get(c2_42612, NM(140), SITE(51444))}; invoke(t81644, NM(305), SITE(51445), t81645, uint32_t(1)); }); });
}
// myPart 162113
Value f5480(Value s2_42780, Value car3_42781, Value cost_42782) { Globals& G = *now_; 
Value v_42783 = ({ const Value t82420[] = {({ const Value t82421[] = {cost_42782, Value(0.0), Value(Jmax(0.0, ({ Value t82423 = get(car3_42781, NM(2104), SITE(52320)); (num(t82423) - num(({ const Value t82422 = get(car3_42781, NM(2218), SITE(52321)); truthy(t82422) ? t82422 : Value(0.0); }))); })))}; call(G.clamp31_5024, undefined, t82421, uint32_t(3)); })}; call(G.round52_5029, undefined, t82420, uint32_t(1)); });
(void)({ const Value t82425 = add(({ const Value t82424 = get(car3_42781, NM(2218), SITE(52322)); truthy(t82424) ? t82424 : Value(0.0); }), v_42783); set(car3_42781, NM(2218), t82425, SITE(52323)); t82425; });
if (truthy(v_42783)) {
(void)f5333(s2_42780, Value((-num(v_42783))), TX(3195));
}
return v_42783;
}
// close 162247
Value f5488(Value s2_42826) { Globals& G = *now_; 
Value e_42827 = get(s2_42826, NM(2111), SITE(52503)); Value car3_42828 = ({ const Value t82596 = ({ const Value t82595[] = {s2_42826}; call(G.carOf_5239, undefined, t82595, uint32_t(1)); }); truthy(t82596) ? t82596 : made(SHAPE(859), {get(e_42827, NM(140), SITE(52504)), Value((-1.0)), Value(array())}); }); Value lines5_42829 = Value(array()); Value c2_42830 = ({ Value t82597 = G.CARS4_5039; element(t82597, get(car3_42828, NM(140), SITE(52505))); });
Value got_42831 = Value(0.0); Value name_42832 = ({ const Value t82598[] = {get(car3_42828, NM(140), SITE(52506)), ({ const Value t82599[] = {e_42827, car3_42828}; call(G.foreign_5051, undefined, t82599, uint32_t(2)); })}; call(G.ours2_5048, undefined, t82598, uint32_t(2)); });
if ((((equal(get(e_42827, NM(57), SITE(52507)), TX(623)) || equal(get(e_42827, NM(57), SITE(52508)), TX(3247))) || equal(get(e_42827, NM(57), SITE(52509)), TX(3109))) || equal(get(e_42827, NM(57), SITE(52510)), TX(3338)))) {
{
if (equal(get(e_42827, NM(57), SITE(52511)), TX(623))) {
(void)f5499(s2_42826, e_42827);
}
double idx_42833 = (truthy(get(e_42827, NM(2199), SITE(52516))) ? 0.0 : Jmax(1.0, ({ double t82601 = ({ Value t82600 = get(e_42827, NM(1002), SITE(52512)); (num(t82600) - num(get(e_42827, NM(15), SITE(52513)))); }); (t82601 + ((equal(get(e_42827, NM(1820), SITE(52514)), TX(3425)) || equal(get(e_42827, NM(1820), SITE(52515)), TX(3415))) ? 0.0 : 1.0)); }))); Value p_42834 = (truthy(({ const Value t82603 = get(e_42827, NM(2084), SITE(52518)); truthy(t82603) ? t82603 : get(e_42827, NM(2199), SITE(52519)); })) ? ({ const Value t82602 = element(get(e_42827, NM(2095), SITE(52517)), idx_42833); truthy(t82602) ? t82602 : Value(0.0); }) : Value(0.0));
if (truthy(p_42834)) {
(void)(got_42831 = f5334(s2_42826, p_42834, undefined, undefined));
}
if (truthy(get(e_42827, NM(2199), SITE(52520)))) {
{
(void)({ const Value t82604[] = {s2_42826, get(e_42827, NM(679), SITE(52521))}; call(G.known2_5109, undefined, t82604, uint32_t(2)); });
Value w_42835 = ({ const Value t82606 = ({ const Value t82605 = get(e_42827, NM(2134), SITE(52522)); truthy(t82605) ? t82605 : get(e_42827, NM(2169), SITE(52523)); }); truthy(t82606) ? t82606 : (truthy(get(e_42827, NM(1483), SITE(52525))) ? TX(2535) : get(e_42827, NM(57), SITE(52524))); });
if (truthy(({ Value t82608; t82608 = ({ const Value t82609 = get(e_42827, NM(2058), SITE(52526)); if (t82609.none()) goto L82607; get(t82609, NM(1340), SITE(52527)); }); L82607: t82608; }))) {
{
if (!truthy(({ const Value t82612 = ({ const Value t82610 = global(NM(51), SITE(52528)); ({ const Value t82611[] = {get(s2_42826, NM(2114), SITE(52529))}; invoke(t82610, NM(1329), SITE(52530), t82611, uint32_t(1)); }); }); ({ const Value t82613[] = {global(NM(530), SITE(52531))}; invoke(t82612, NM(56), SITE(52532), t82613, uint32_t(1)); }); }))) {
(void)({ const double t82614 = 1.0; set(get(s2_42826, NM(2003), SITE(52533)), NM(2222), Value(t82614), SITE(52534)); t82614; });
}
}
} else {
if (truthy(get(get(s2_42826, NM(2003), SITE(52535)), NM(2222), SITE(52536)))) {
(void)({ const double t82615 = 0.0; set(get(s2_42826, NM(2003), SITE(52537)), NM(2222), Value(t82615), SITE(52538)); t82615; });
}
}
(void)({ Value t82618 = get(s2_42826, NM(2114), SITE(52540)); ({ const Value t82617 = add(({ const Value t82616 = element(get(s2_42826, NM(2114), SITE(52539)), w_42835); truthy(t82616) ? t82616 : Value(0.0); }), Value(1.0)); put(t82618, w_42835, t82617); t82617; }); });
(void)f5412(s2_42826, TX(1504), undefined);
}
}
if (!truthy(get(e_42827, NM(2007), SITE(52541)))) {
(void)f5412(s2_42826, TX(3254), undefined);
}
if (truthy(({ const bool t82619 = equal(get(e_42827, NM(57), SITE(52542)), TX(623)); !t82619 ? Value(t82619) : get(e_42827, NM(2199), SITE(52543)); }))) {
(void)({ const Value t82620[] = {s2_42826, e_42827, TX(2963), Value(5.0)}; call(G.gain_5252, undefined, t82620, uint32_t(4)); });
} else {
if (truthy(({ const bool t82621 = equal(get(e_42827, NM(57), SITE(52544)), TX(623)); !t82621 ? Value(t82621) : get(e_42827, NM(2213), SITE(52545)); }))) {
(void)({ const Value t82622[] = {s2_42826, e_42827, TX(2963), Value(2.0)}; call(G.gain_5252, undefined, t82622, uint32_t(4)); });
}
}
(void)({ const Value t82623[] = {s2_42826, f5500(s2_42826, e_42827, car3_42828, got_42831), (truthy(get(e_42827, NM(2199), SITE(52546))) ? TX(2869) : TX(2))}; call(G.note_5105, undefined, t82623, uint32_t(3)); });
}
}
if (equal(get(e_42827, NM(57), SITE(52547)), TX(3311))) {
{
Value g_42836 = get(e_42827, NM(265), SITE(52548)); Value m3_42837 = ({ Value t82624 = get(s2_42826, NM(2027), SITE(52549)); element(t82624, get(g_42836, NM(1821), SITE(52550))); }); Value r_42838 = ({ Value t82625 = G.RIVALS_5092; element(t82625, get(g_42836, NM(1821), SITE(52551))); });
if (truthy(({ const Value t82626 = get(e_42827, NM(2223), SITE(52552)); !truthy(t82626) ? t82626 : Value(!truthy(get(e_42827, NM(1237), SITE(52553)))); }))) {
{
(void)({ const Value t82627[] = {s2_42826, Value((-3.0))}; call(G.known2_5109, undefined, t82627, uint32_t(2)); });
(void)({ const Value t82628[] = {s2_42826, glue({TX(3512), get(r_42838, NM(145), SITE(52554)), TX(3513)}), TX(2837)}; call(G.note_5105, undefined, t82628, uint32_t(3)); });
}
} else {
if (truthy(get(g_42836, NM(849), SITE(52555)))) {
{
(void)({ Value t82630 = get(s2_42826, NM(2003), SITE(52556)); ({ const double t82629 = 1.0; put(t82630, add(TX(2150), get(s2_42826, NM(421), SITE(52557))), Value(t82629)); t82629; }); });
if (truthy(get(e_42827, NM(2199), SITE(52558)))) {
{
Value n3_42839 = f5335(s2_42826, get(r_42838, NM(140), SITE(52559)), Value(0.35));
(void)({ const double t82631 = 0.0; set(n3_42839, NM(2010), Value(t82631), SITE(52560)); t82631; });
(void)({ const Value t82637 = ({ const Value t82633 = ({ Value t82632 = G.PAINTS_1500; element(t82632, get(r_42838, NM(140), SITE(52561))); }); ({ const Value t82634[] = {({ const Value t82635[] = {get(r_42838, NM(140), SITE(52562)), ({ const Value t82636[] = {get(r_42838, NM(145), SITE(52563))}; call(G.idOf_1513, undefined, t82636, uint32_t(1)); }), null}; call(G.other_1516, undefined, t82635, uint32_t(3)); })}; invoke(t82633, NM(382), SITE(52564), t82634, uint32_t(1)); }); }); set(n3_42839, NM(1062), t82637, SITE(52565)); t82637; });
(void)({ const Value t82638 = get(s2_42826, NM(1427), SITE(52566)); ({ const Value t82639[] = {n3_42839}; invoke(t82638, NM(2), SITE(52567), t82639, uint32_t(1)); }); });
(void)({ const Value t82641 = add(({ const Value t82640[] = {s2_42826}; call(G.stamp2_5142, undefined, t82640, uint32_t(1)); }), Value(8.0)); set(m3_42837, NM(964), t82641, SITE(52568)); t82641; });
(void)({ const double t82642 = 5.0; set(m3_42837, NM(2118), Value(t82642), SITE(52569)); t82642; });
(void)({ const Value t82643[] = {s2_42826, Value(8.0)}; call(G.known2_5109, undefined, t82643, uint32_t(2)); });
(void)({ const Value t82644[] = {s2_42826, glue({TX(3514), get(r_42838, NM(145), SITE(52570)), TX(3515), get(e_42827, NM(2209), SITE(52571)), TX(231), ({ const Value t82645[] = {({ const Value t82646[] = {r_42838}; call(G.he_5100, undefined, t82646, uint32_t(1)); })}; call(G.cap3_5102, undefined, t82645, uint32_t(1)); }), TX(3516), ({ const Value t82647[] = {r_42838}; call(G.his_5101, undefined, t82647, uint32_t(1)); }), TX(231), ({ const Value t82648[] = {get(r_42838, NM(140), SITE(52572)), TX(3517), TX(3518)}; call(G.by2_5056, undefined, t82648, uint32_t(3)); }), TX(3519), ({ const Value t82649[] = {get(r_42838, NM(140), SITE(52573))}; call(G.a_5057, undefined, t82649, uint32_t(1)); }), TX(2884)}), TX(2869)}; call(G.note_5105, undefined, t82644, uint32_t(3)); });
}
} else {
{
(void)({ const Value t82652 = ({ const Value t82650 = get(s2_42826, NM(1427), SITE(52574)); ({ const Value t82651[] = {Value(function(w5489, "", 1, {car3_42828}, 2))}; invoke(t82650, NM(53), SITE(52575), t82651, uint32_t(1)); }); }); set(s2_42826, NM(1427), t82652, SITE(52576)); t82652; });
(void)({ const bool t82653 = true; set(e_42827, NM(968), Value(t82653), SITE(52577)); t82653; });
(void)({ const Value t82654[] = {s2_42826, Value(3.0)}; call(G.known2_5109, undefined, t82654, uint32_t(2)); });
(void)({ const Value t82655[] = {s2_42826, glue({TX(3514), get(r_42838, NM(145), SITE(52578)), TX(3515), get(e_42827, NM(2209), SITE(52579)), TX(3520), ({ const Value t82656[] = {get(car3_42828, NM(140), SITE(52580)), TX(3517), TX(3518)}; call(G.by2_5056, undefined, t82656, uint32_t(3)); }), TX(3521)}), TX(2837)}; call(G.note_5105, undefined, t82655, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_42827, NM(2199), SITE(52581)))) {
{
(void)(got_42831 = f5334(s2_42826, get(g_42836, NM(2143), SITE(52582)), TX(3522), Value(false)));
(void)({ const Value t82657 = m3_42837; const Value t82659 = get(t82657, NM(2095), SITE(52583)); const double t82660 = (num(t82659) - num(get(g_42836, NM(2143), SITE(52584)))); set(t82657, NM(2095), Value(t82660), SITE(52585)); t82660; });
(void)({ const Value t82662 = add(({ const Value t82661 = get(m3_42837, NM(2224), SITE(52586)); truthy(t82661) ? t82661 : Value(0.0); }), Value(1.0)); set(m3_42837, NM(2224), t82662, SITE(52587)); t82662; });
(void)({ Value t82666 = get(s2_42826, NM(2003), SITE(52590)); ({ const Value t82665 = ({ const Value t82663[] = {add(({ const Value t82664 = get(get(s2_42826, NM(2003), SITE(52588)), NM(1579), SITE(52589)); truthy(t82664) ? t82664 : Value(0.0); }), Value(1.0))}; call(G.r2_5025, undefined, t82663, uint32_t(1)); }); set(t82666, NM(1579), t82665, SITE(52591)); t82665; }); });
(void)({ const Value t82667[] = {s2_42826, Value(1.5)}; call(G.known2_5109, undefined, t82667, uint32_t(2)); });
(void)({ const Value t82670 = ({ Value t82669 = ({ const Value t82668[] = {s2_42826}; call(G.stamp2_5142, undefined, t82668, uint32_t(1)); }); add(t82669, Value((less(get(m3_42837, NM(2224), SITE(52592)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_42837, NM(2120), t82670, SITE(52593)); t82670; });
if (less(get(m3_42837, NM(2224), SITE(52594)), Value(3.0), 3)) {
(void)({ const double t82671 = 0.0; set(m3_42837, NM(2224), Value(t82671), SITE(52595)); t82671; });
}
(void)({ const Value t82672[] = {s2_42826, ({ Value t82684 = ({ const Value t82673[] = {s2_42826, TX(3523), listed({glue({TX(3230), ({ const Value t82674[] = {got_42831}; call(G.money_5028, undefined, t82674, uint32_t(1)); }), TX(3524), get(r_42838, NM(145), SITE(52596)), TX(3525), get(e_42827, NM(2209), SITE(52597))}), glue({get(r_42838, NM(145), SITE(52598)), TX(2764), ({ const Value t82675[] = {get(g_42836, NM(2143), SITE(52599))}; call(G.money_5028, undefined, t82675, uint32_t(1)); }), TX(3526), get(e_42827, NM(2209), SITE(52600)), TX(231), ({ const Value t82676[] = {({ const Value t82677[] = {r_42838}; call(G.he_5100, undefined, t82677, uint32_t(1)); })}; call(G.cap3_5102, undefined, t82676, uint32_t(1)); }), TX(3527)}), glue({TX(3528), get(r_42838, NM(145), SITE(52601)), TX(2845), get(e_42827, NM(2209), SITE(52602)), TX(231), ({ const Value t82678[] = {got_42831}; call(G.money_5028, undefined, t82678, uint32_t(1)); }), TX(3529)})})}; call(G.say3_5037, undefined, t82673, uint32_t(3)); }); add(t82684, (({ Value t82683 = get(m3_42837, NM(2120), SITE(52603)); less(t82683, add(({ const Value t82682[] = {s2_42826}; call(G.stamp2_5142, undefined, t82682, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(231), ({ const Value t82679[] = {({ const Value t82680[] = {r_42838}; call(G.he_5100, undefined, t82680, uint32_t(1)); })}; call(G.cap3_5102, undefined, t82679, uint32_t(1)); }), TX(3530), ({ const Value t82681[] = {r_42838}; call(G.he_5100, undefined, t82681, uint32_t(1)); }), TX(3531)}) : TX(2))); }), TX(2869)}; call(G.note_5105, undefined, t82672, uint32_t(3)); });
}
} else {
{
(void)f5333(s2_42826, Value((-num(get(g_42836, NM(2143), SITE(52604))))), TX(3522));
(void)({ const Value t82685 = m3_42837; const Value t82687 = get(t82685, NM(2095), SITE(52605)); const Value t82688 = add(t82687, get(g_42836, NM(2143), SITE(52606))); set(t82685, NM(2095), t82688, SITE(52607)); t82688; });
(void)({ const double t82689 = 0.0; set(m3_42837, NM(2224), Value(t82689), SITE(52608)); t82689; });
(void)({ const Value t82691 = add(({ const Value t82690[] = {s2_42826}; call(G.stamp2_5142, undefined, t82690, uint32_t(1)); }), Value(1.0)); set(m3_42837, NM(2120), t82691, SITE(52609)); t82691; });
(void)({ const Value t82692[] = {s2_42826, ({ const Value t82693[] = {s2_42826, TX(3532), listed({glue({TX(3533), ({ const Value t82694[] = {get(g_42836, NM(2143), SITE(52610))}; call(G.money_5028, undefined, t82694, uint32_t(1)); }), TX(2912), get(r_42838, NM(145), SITE(52611)), TX(2845), get(e_42827, NM(2209), SITE(52612))}), glue({get(r_42838, NM(145), SITE(52613)), TX(3534), ({ const Value t82695[] = {get(g_42836, NM(2164), SITE(52614))}; call(G.sec5_5030, undefined, t82695, uint32_t(1)); }), TX(2845), (less(get(r_42838, NM(2162), SITE(52616)), Value(0.05), 1) ? add(add(TX(3535), ({ const Value t82696[] = {get(g_42836, NM(2164), SITE(52615))}; call(G.sec5_5030, undefined, t82696, uint32_t(1)); })), TX(2845)) : TX(3536)), get(e_42827, NM(2209), SITE(52617)), TX(231), ({ const Value t82697[] = {get(g_42836, NM(2143), SITE(52618))}; call(G.money_5028, undefined, t82697, uint32_t(1)); }), TX(3537)}), glue({TX(3538), ({ const Value t82698[] = {get(g_42836, NM(2143), SITE(52619))}; call(G.money_5028, undefined, t82698, uint32_t(1)); }), TX(2845), get(e_42827, NM(2209), SITE(52620)), TX(231), ({ const Value t82699[] = {({ const Value t82700[] = {r_42838}; call(G.he_5100, undefined, t82700, uint32_t(1)); })}; call(G.cap3_5102, undefined, t82699, uint32_t(1)); }), TX(3539)})})}; call(G.say3_5037, undefined, t82693, uint32_t(3)); }), TX(2837)}; call(G.note_5105, undefined, t82692, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_42827, NM(57), SITE(52621)), TX(3310))) {
{
Value l_42841 = ({ const Value t82703 = ({ const Value t82701 = get(e_42827, NM(1990), SITE(52622)); ({ const Value t82702[] = {Value(function(w5490, "", 1, {}, 2))}; invoke(t82701, NM(53), SITE(52623), t82702, uint32_t(1)); }); }); ({ const Value t82704[] = {Value(function(w5491, "", 1, {}, 2))}; invoke(t82703, NM(16), SITE(52624), t82704, uint32_t(1)); }); });
Value best0_42842 = ({ const Value t82705 = get(e_42827, NM(2175), SITE(52625)); !t82705.none() ? t82705 : Value(99.0); });
if (truthy(({ const Value t82714 = lengthOf(l_42841, SITE(52626)); !truthy(t82714) ? t82714 : Value((({ Value t82708 = ({ const Value t82706 = global(NM(14), SITE(52627)); ({ Arr* t82707 = array(1); spread(t82707, l_42841); const Value t82707r = invoke(t82706, NM(251), SITE(52628), t82707->a, uint32_t(t82707->n)); keep(t82707); t82707r; }); }); less(t82708, Value((num(best0_42842) - 0.03)), 0); }) || (({ Value t82713 = ({ const Value t82709 = global(NM(14), SITE(52629)); ({ Arr* t82710 = array(1); spread(t82710, l_42841); const Value t82710r = invoke(t82709, NM(250), SITE(52630), t82710->a, uint32_t(t82710->n)); keep(t82710); t82710r; }); }); (num(t82713) - num(({ const Value t82711 = global(NM(14), SITE(52631)); ({ Arr* t82712 = array(1); spread(t82712, l_42841); const Value t82712r = invoke(t82711, NM(251), SITE(52632), t82712->a, uint32_t(t82712->n)); keep(t82712); t82712r; }); }))); }) > 0.45))); }))) {
{
double best2_42845 = num(({ const Value t82715 = global(NM(14), SITE(52633)); ({ Arr* t82716 = array(1); spread(t82716, l_42841); const Value t82716r = invoke(t82715, NM(251), SITE(52634), t82716->a, uint32_t(t82716->n)); keep(t82716); t82716r; }); })); double sp_42846 = (num(({ const Value t82717 = global(NM(14), SITE(52635)); ({ Arr* t82718 = array(1); spread(t82718, l_42841); const Value t82718r = invoke(t82717, NM(250), SITE(52636), t82718->a, uint32_t(t82718->n)); keep(t82718); t82718r; }); })) - best2_42845);
(void)({ const Value t82719[] = {s2_42826, ({ const Value t82720[] = {s2_42826, TX(3310), listed({glue({TX(3540), lengthOf(l_42841, SITE(52637)), TX(3541), (less(lengthOf(l_42841, SITE(52638)), Value(1.0), 1) ? TX(589) : TX(2)), TX(3542), name_42832, TX(3543), ({ const Value t82721[] = {Value(best2_42845)}; call(G.sec5_5030, undefined, t82721, uint32_t(1)); }), (less(lengthOf(l_42841, SITE(52639)), Value(2.0), 1) ? glue({TX(3544), ({ const Value t82722[] = {Value(sp_42846)}; call(G.sec5_5030, undefined, t82722, uint32_t(1)); })}) : TX(2)), TX(2884)}), glue({TX(3545), ({ const Value t82723[] = {Value(best2_42845)}; call(G.sec5_5030, undefined, t82723, uint32_t(1)); }), TX(3546), name_42832, TX(2845), (truthy(get(e_42827, NM(2179), SITE(52640))) ? TX(3547) : TX(3548))}), glue({lengthOf(l_42841, SITE(52641)), TX(3541), (less(lengthOf(l_42841, SITE(52642)), Value(1.0), 1) ? TX(589) : TX(2)), TX(3549), ({ const Value t82724[] = {Value(best2_42845)}; call(G.sec5_5030, undefined, t82724, uint32_t(1)); }), TX(3550)})})}; call(G.say3_5037, undefined, t82720, uint32_t(3)); })}; call(G.note_5105, undefined, t82719, uint32_t(2)); });
}
}
if (truthy(({ const Value t82727 = get(e_42827, NM(2007), SITE(52643)); !truthy(t82727) ? t82727 : Value(!truthy(({ const Value t82725 = get(e_42827, NM(2115), SITE(52644)); ({ const Value t82726[] = {Value(function(w5492, "", 1, {}, 2))}; invoke(t82725, NM(56), SITE(52645), t82726, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82728[] = {s2_42826, glue({TX(3018), name_42832, TX(3551), ({ const Value t82732 = ({ Value t82730; t82730 = ({ const Value t82731 = get(e_42827, NM(1791), SITE(52646)); if (t82731.none()) goto L82729; element(t82731, 0.0); }); L82729: t82730; }); truthy(t82732) ? t82732 : TX(2); })}), TX(2837)}; call(G.note_5105, undefined, t82728, uint32_t(3)); });
}
}
}
if (equal(get(e_42827, NM(57), SITE(52647)), TX(3308))) {
{
Value d_42848 = (equal(get(e_42827, NM(1370), SITE(52648)), Value(4.0)) ? TX(3552) : TX(3553));
if (truthy(get(e_42827, NM(2199), SITE(52649)))) {
{
(void)(got_42831 = f5334(s2_42826, Value((750.0 + (num(get(c2_42830, NM(2092), SITE(52650))) * 0.004))), undefined, undefined));
(void)({ const Value t82733[] = {s2_42826, Value(6.0)}; call(G.known2_5109, undefined, t82733, uint32_t(2)); });
(void)({ const Value t82734[] = {s2_42826, glue({TX(3554), d_42848, TX(3555), ({ const Value t82735[] = {get(car3_42828, NM(140), SITE(52651))}; call(G.a_5057, undefined, t82735, uint32_t(1)); }), TX(3556), ({ const Value t82736[] = {get(({ Value t82737 = get(s2_42826, NM(1053), SITE(52652)); element(t82737, glue({get(car3_42828, NM(140), SITE(52653)), TX(2884), get(e_42827, NM(1370), SITE(52654))})); }), NM(2128), SITE(52655)), Value(3.0)}; call(G.sec5_5030, undefined, t82736, uint32_t(2)); }), TX(2845), ({ const Value t82738[] = {got_42831}; call(G.money_5028, undefined, t82738, uint32_t(1)); }), TX(3557)}), TX(2869)}; call(G.note_5105, undefined, t82734, uint32_t(3)); });
}
} else {
(void)({ const Value t82739[] = {s2_42826, glue({TX(3558), d_42848, TX(2845), ({ const Value t82740 = get(e_42827, NM(2209), SITE(52656)); truthy(t82740) ? t82740 : TX(3559); })})}; call(G.note_5105, undefined, t82739, uint32_t(2)); });
}
}
}
if (equal(get(e_42827, NM(57), SITE(52657)), TX(3254))) {
{
Value bent2_42849 = ({ const Value t82741 = get(e_42827, NM(2115), SITE(52658)); ({ const Value t82742[] = {Value(function(w5493, "", 1, {}, 2))}; invoke(t82741, NM(56), SITE(52659), t82742, uint32_t(1)); }); });
if (truthy(({ const bool t82743 = !truthy(bent2_42849); !t82743 ? Value(t82743) : get(e_42827, NM(1237), SITE(52660)); }))) {
{
(void)(got_42831 = f5334(s2_42826, ({ Value t82744 = get(e_42827, NM(2095), SITE(52661)); element(t82744, (truthy(get(e_42827, NM(2199), SITE(52662))) ? 0.0 : 1.0)); }), TX(3104), Value(false)));
(void)({ const Value t82745[] = {s2_42826, Value((truthy(get(e_42827, NM(2199), SITE(52663))) ? 8.0 : 5.0))}; call(G.known2_5109, undefined, t82745, uint32_t(2)); });
(void)({ const Value t82746[] = {s2_42826, glue({TX(3560), name_42832, TX(2845), (truthy(get(({ const Value t82750 = get(e_42827, NM(1990), SITE(52667)); ({ const Value t82751[] = {Value((-1.0))}; invoke(t82750, NM(54), SITE(52668), t82751, uint32_t(1)); }); }), NM(2128), SITE(52669))) ? add(({ const Value t82747[] = {get(({ const Value t82748 = get(e_42827, NM(1990), SITE(52664)); ({ const Value t82749[] = {Value((-1.0))}; invoke(t82748, NM(54), SITE(52665), t82749, uint32_t(1)); }); }), NM(2128), SITE(52666))}; call(G.sec5_5030, undefined, t82747, uint32_t(1)); }), TX(3561)) : TX(2)), (truthy(get(e_42827, NM(2199), SITE(52670))) ? TX(3562) : TX(3563)), TX(3564), ({ const Value t82752[] = {get(e_42827, NM(2184), SITE(52671))}; call(G.carName_5045, undefined, t82752, uint32_t(1)); }), TX(2845), ({ const Value t82753[] = {s2_42826, TX(3254), listed({TX(3565), TX(3566), TX(3567)})}; call(G.say3_5037, undefined, t82753, uint32_t(3)); })}), TX(2869)}; call(G.note_5105, undefined, t82746, uint32_t(3)); });
}
} else {
(void)({ const Value t82754[] = {s2_42826, glue({TX(3568), name_42832, TX(3569)}), TX(2837)}; call(G.note_5105, undefined, t82754, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82759 = ({ const Value t82758 = ({ const Value t82757 = ({ const Value t82756 = ({ const Value t82755 = get(e_42827, NM(2007), SITE(52672)); !truthy(t82755) ? t82755 : Value(!truthy(get(e_42827, NM(968), SITE(52673)))); }); !truthy(t82756) ? t82756 : Value(!truthy(get(e_42827, NM(950), SITE(52674)))); }); !truthy(t82757) ? t82757 : c2_42830; }); !truthy(t82758) ? t82758 : Value(!equal(get(c2_42830, NM(57), SITE(52675)), TX(3108))); }); !truthy(t82759) ? t82759 : Value(!truthy(get(car3_42828, NM(2028), SITE(52676)))); }))) {
{
(void)f5333(s2_42826, Value((-G.TOW2_5088)), TX(3195));
(void)({ const Value t82760 = lines5_42829; ({ const Value t82761[] = {glue({TX(3570), ({ const Value t82762[] = {Value(G.TOW2_5088)}; call(G.money_5028, undefined, t82762, uint32_t(1)); }), TX(2884)})}; invoke(t82760, NM(2), SITE(52677), t82761, uint32_t(1)); }); });
if (!equal(get(e_42827, NM(57), SITE(52678)), TX(3310))) {
(void)({ const Value t82763[] = {s2_42826, ({ const Value t82770 = glue({TX(3571), ({ const Value t82764[] = {Value(G.TOW2_5088)}; call(G.money_5028, undefined, t82764, uint32_t(1)); }), TX(2845), ({ const Value t82769 = ({ Value t82766; t82766 = ({ const Value t82767 = get(e_42827, NM(1791), SITE(52679)); if (t82767.none()) goto L82765; ({ const Value t82768[] = {Value(function(w5494, "", 1, {}, 2))}; invoke(t82767, NM(380), SITE(52680), t82768, uint32_t(1)); }); }); L82765: t82766; }); truthy(t82769) ? t82769 : TX(2); })}); invoke(t82770, NM(1097), SITE(52681), nullptr, uint32_t(0)); }), TX(2837)}; call(G.note_5105, undefined, t82763, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82774 = ({ const Value t82771 = get(e_42827, NM(2007), SITE(52682)); !truthy(t82771) ? t82771 : get(car3_42828, NM(2028), SITE(52683)); }); !truthy(t82774) ? t82774 : Value(!truthy(({ const Value t82772 = get(e_42827, NM(2115), SITE(52684)); ({ const Value t82773[] = {Value(function(w5495, "", 1, {}, 2))}; invoke(t82772, NM(56), SITE(52685), t82773, uint32_t(1)); }); }))); }))) {
{
Value b_42853 = f5480(s2_42826, car3_42828, Value((num(({ const Value t82778 = ({ Value t82776; t82776 = ({ const Value t82777 = c2_42830; if (t82777.none()) goto L82775; get(t82777, NM(1993), SITE(52686)); }); L82775: t82776; }); truthy(t82778) ? t82778 : Value(0.0); })) * 0.25)));
(void)({ const Value t82779[] = {s2_42826, glue({TX(3572), (truthy(get(e_42827, NM(61), SITE(52687))) ? TX(3573) : TX(3451)), TX(231), name_42832, TX(2845), (truthy(b_42853) ? glue({({ const Value t82780[] = {b_42853}; call(G.money_5028, undefined, t82780, uint32_t(1)); }), TX(3574)}) : TX(3455))}), TX(2837)}; call(G.note_5105, undefined, t82779, uint32_t(3)); });
if (truthy(b_42853)) {
(void)({ const Value t82781 = lines5_42829; ({ const Value t82782[] = {glue({({ const Value t82783[] = {b_42853}; call(G.money_5028, undefined, t82783, uint32_t(1)); }), TX(3575)})}; invoke(t82781, NM(2), SITE(52688), t82782, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t82785 = ({ const Value t82784 = get(s2_42826, NM(2060), SITE(52689)); !truthy(t82784) ? t82784 : Value(equal(get(e_42827, NM(1483), SITE(52690)), TX(36))); }); !truthy(t82785) ? t82785 : Value(!truthy(get(e_42827, NM(1810), SITE(52691)))); }))) {
(void)({ Value t82787 = get(get(s2_42826, NM(2060), SITE(52693)), NM(201), SITE(52694)); ({ const Value t82786 = get(e_42827, NM(2084), SITE(52692)); set(t82787, NM(64), t82786, SITE(52695)); t82786; }); });
}
if (truthy(get(e_42827, NM(2211), SITE(52696)))) {
{
Value m3_42854 = get(get(s2_42826, NM(2027), SITE(52697)), NM(2225), SITE(52698));
(void)({ const double t82788 = 5.0; set(m3_42854, NM(2118), Value(t82788), SITE(52699)); t82788; });
(void)({ const Value t82789[] = {s2_42826, TX(3576)}; call(G.note_5105, undefined, t82789, uint32_t(2)); });
}
}
if (truthy(({ const Value t82792 = get(e_42827, NM(887), SITE(52700)); !truthy(t82792) ? t82792 : Value(!truthy(({ const Value t82790 = get(e_42827, NM(2115), SITE(52701)); ({ const Value t82791[] = {Value(function(w5496, "", 1, {}, 2))}; invoke(t82790, NM(56), SITE(52702), t82791, uint32_t(1)); }); }))); }))) {
{
({ const Value t82793 = s2_42826; const Value t82795 = get(t82793, NM(1867), SITE(52703)); const double t82796 = (num(t82795) + 1.0); set(t82793, NM(1867), Value(t82796), SITE(52704)); t82796; });
if (less(get(s2_42826, NM(1867), SITE(52705)), Value(8.0), 3)) {
{
(void)({ const double t82797 = 0.0; set(s2_42826, NM(1867), Value(t82797), SITE(52706)); t82797; });
(void)({ const double t82798 = Jmax(0.0, (num(get(s2_42826, NM(2104), SITE(52707))) - 1.0)); set(s2_42826, NM(2104), Value(t82798), SITE(52708)); t82798; });
}
}
}
}
if (truthy(({ const Value t82804 = ({ const Value t82802 = ({ const Value t82799 = get(s2_42826, NM(2103), SITE(52709)); !truthy(t82799) ? t82799 : Value(equal(get(e_42827, NM(2174), SITE(52710)), TX(3372))); }); !truthy(t82802) ? t82802 : ({ const Value t82800 = listed({TX(3310), TX(3311)}); ({ const Value t82801[] = {get(e_42827, NM(57), SITE(52711))}; invoke(t82800, NM(305), SITE(52712), t82801, uint32_t(1)); }); }); }); !truthy(t82804) ? t82804 : ({ const Value t82803 = get(e_42827, NM(2007), SITE(52713)); truthy(t82803) ? t82803 : get(e_42827, NM(2058), SITE(52714)); }); }))) {
(void)({ const Value t82805 = lines5_42829; ({ const Value t82806[] = {TX(3577)}; invoke(t82805, NM(2), SITE(52715), t82806, uint32_t(1)); }); });
}
(void)({ const Value t82820 = made(SHAPE(860), {({ const Value t82807 = get(e_42827, NM(2058), SITE(52716)); truthy(t82807) ? t82807 : null; }), (truthy(get(e_42827, NM(1475), SITE(52724))) ? (truthy(get(e_42827, NM(2199), SITE(52717))) ? TX(3578) : TX(3579)) : (truthy(({ const bool t82810 = equal(get(e_42827, NM(57), SITE(52721)), TX(3311)); !t82810 ? Value(t82810) : ({ const Value t82808 = get(e_42827, NM(1990), SITE(52722)); ({ const Value t82809[] = {Value(function(w5497, "", 1, {}, 2))}; invoke(t82808, NM(56), SITE(52723), t82809, uint32_t(1)); }); }); })) ? (truthy(get(e_42827, NM(2199), SITE(52720))) ? TX(3580) : (truthy(get(get(e_42827, NM(265), SITE(52718)), NM(849), SITE(52719))) ? TX(3581) : TX(3582))) : TX(2))), ({ const Value t82811[] = {get(e_42827, NM(2123), SITE(52725))}; call(G.added_5106, undefined, t82811, uint32_t(1)); }), get(e_42827, NM(65), SITE(52726)), Value(!!truthy(get(e_42827, NM(2199), SITE(52727)))), ({ const Value t82812 = get(e_42827, NM(2209), SITE(52728)); truthy(t82812) ? t82812 : TX(2); }), ({ Arr* t82813 = array(2); spread(t82813, ({ const Value t82814 = get(e_42827, NM(1791), SITE(52729)); truthy(t82814) ? t82814 : Value(array()); })); spread(t82813, lines5_42829); Value{t82813}; }), got_42831, get(e_42827, NM(2084), SITE(52730)), ({ const Value t82817 = ({ const Value t82815 = get(e_42827, NM(1990), SITE(52731)); ({ const Value t82816[] = {Value((-8.0))}; invoke(t82815, NM(231), SITE(52732), t82816, uint32_t(1)); }); }); ({ const Value t82818[] = {Value(function(w5498, "", 1, {e_42827}, 2))}; invoke(t82817, NM(16), SITE(52733), t82818, uint32_t(1)); }); }), ({ const Value t82819 = get(e_42827, NM(1777), SITE(52734)); truthy(t82819) ? t82819 : TX(2); })}); set(s2_42826, NM(2070), t82820, SITE(52735)); t82820; });
if (truthy(({ const Value t82826 = get(s2_42826, NM(2103), SITE(52736)); !truthy(t82826) ? t82826 : ({ const bool t82825 = !truthy(({ const Value t82821 = listed({TX(3310), TX(3311)}); ({ const Value t82822[] = {get(e_42827, NM(57), SITE(52737))}; invoke(t82821, NM(305), SITE(52738), t82822, uint32_t(1)); }); })); t82825 ? Value(t82825) : ({ const bool t82824 = equal(get(e_42827, NM(2174), SITE(52739)), TX(3372)); !t82824 ? Value(t82824) : ({ const Value t82823 = get(e_42827, NM(2007), SITE(52740)); truthy(t82823) ? t82823 : get(e_42827, NM(2058), SITE(52741)); }); }); }); }))) {
(void)({ const Value t82827 = null; set(s2_42826, NM(2103), t82827, SITE(52742)); t82827; });
}
(void)({ const Value t82828 = null; set(s2_42826, NM(2111), t82828, SITE(52743)); t82828; });
return undefined;
}
// function 162632
Value w5531(const Call& c) { (void)c;     Value x_42971 = c[0]; Value y_42972 = c[1]; 
return Value(({ double t83388 = f5338(x_42971, undefined, undefined); (t83388 - f5338(y_42972, undefined, undefined)); }));
}
// function 163729
Value w5626(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43272 = c[0]; 
return ({ const Value t84106[] = {p3_43272, Value(2.0)}; call(G.lying_1753, undefined, t84106, uint32_t(2)); });
}
// function 163797
Value w5646(const Call& c) { Globals& G = *now_; (void)c;   const Value b_43296 = c.fn->held_()[0]; const Value a2_43295 = c.fn->held_()[1];  Value p2_43319 = c[0]; 
double L3_43320 = (num(b_43296) - num(a2_43295)); double D10_43321 = G.DEEP5_5318;
(void)({ const Value t84207 = p2_43319; ({ const Value t84208[] = {Value((-0.12)), Value(((-D10_43321) - 0.12)), Value((L3_43320 + 0.24)), Value((D10_43321 + 0.12)), TX(3956)}; invoke(t84207, NM(157), SITE(53815), t84208, uint32_t(5)); }); });
(void)({ const Value t84209 = p2_43319; ({ const Value t84210[] = {Value(0.0), Value((-D10_43321)), Value(L3_43320), Value(D10_43321), ({ const Value t84211 = p2_43319; ({ const Value t84212[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D10_43321)), listed({Value(0.0), TX(3957)}), listed({Value(0.5), TX(3958)}), listed({Value(1.0), TX(3959)})}; invoke(t84211, NM(265), SITE(53816), t84212, uint32_t(7)); }); })}; invoke(t84209, NM(157), SITE(53817), t84210, uint32_t(5)); }); });
{ double n3_43322 = 0.0;
for (; (n3_43322 < 5.0); (n3_43322 = (n3_43322 + 1.0))) {
(void)({ const Value t84214 = p2_43319; ({ const Value t84215[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_43322) - 0.15))}), listed({Value(L3_43320), Value((((-0.3) * n3_43322) - 0.15))})}), TX(3960), Value(0.01)}; invoke(t84214, NM(203), SITE(53818), t84215, uint32_t(3)); }); });
} }
(void)({ const Value t84216 = p2_43319; ({ const Value t84217[] = {Value((L3_43320 * 0.72)), Value(((-D10_43321) + 0.012)), Value(0.42), Value(0.02), TX(3961), Value(0.0)}; invoke(t84216, NM(246), SITE(53819), t84217, uint32_t(6)); }); });
(void)({ const Value t84218 = p2_43319; ({ const Value t84219[] = {listed({listed({Value((L3_43320 * 0.62)), Value(((-D10_43321) + 0.016))}), listed({Value((L3_43320 * 0.74)), Value(((-D10_43321) + 0.016))})}), TX(3962), Value(0.006)}; invoke(t84218, NM(203), SITE(53820), t84219, uint32_t(3)); }); });
{ double n3_43323 = 0.0;
for (; (n3_43323 < 5.0); (n3_43323 = (n3_43323 + 1.0))) {
(void)({ const Value t84221 = p2_43319; ({ const Value t84222[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_43323 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_43323 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_43323 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_43323 * 0.27)))})}), TX(3963), Value(0.022)}; invoke(t84221, NM(203), SITE(53821), t84222, uint32_t(3)); }); });
} }
(void)({ const Value t84223 = p2_43319; ({ const Value t84224[] = {TX(3964), Value((L3_43320 * 0.5)), Value((-0.36)), Value(0.1), TX(3965)}; invoke(t84223, NM(152), SITE(53822), t84224, uint32_t(5)); }); });
(void)({ const Value t84225 = p2_43319; ({ const Value t84226[] = {Value((L3_43320 * 0.28)), Value((-D10_43321)), Value(function(w5647, "", 1, {}, 2))}; invoke(t84225, NM(457), SITE(53823), t84226, uint32_t(3)); }); });
(void)({ const Value t84227 = p2_43319; ({ const Value t84228[] = {Value((L3_43320 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3916)}; invoke(t84227, NM(157), SITE(53824), t84228, uint32_t(5)); }); });
(void)({ const Value t84229 = p2_43319; ({ const Value t84230[] = {Value((L3_43320 - 0.42)), Value((-0.99)), Value(function(w5648, "", 1, {}, 2))}; invoke(t84229, NM(457), SITE(53825), t84230, uint32_t(3)); }); });
return undefined;
}
// function 164617
Value w5686(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43502 = c[0]; 
(void)({ const Value t84575 = p2_43502; ({ const Value t84576[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84575, NM(340), SITE(54092), t84576, uint32_t(3)); }); });
(void)({ const Value t84577[] = {p2_43502, Value(0.16), Value(0.4)}; call(G.jack_1758, undefined, t84577, uint32_t(3)); });
(void)({ const Value t84578[] = {p2_43502, Value(0.16)}; call(G.wood3_5365, undefined, t84578, uint32_t(2)); });
return undefined;
}
// function 165042
Value w5733(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43602 = c.fn->held_()[0];  Value p2_43678 = c[0]; 
(void)({ const Value t84945 = p2_43678; ({ const Value t84946[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4069)}; invoke(t84945, NM(157), SITE(54286), t84946, uint32_t(5)); }); });
(void)({ const Value t84947 = p2_43678; ({ const Value t84948[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4096)}; invoke(t84947, NM(157), SITE(54287), t84948, uint32_t(5)); }); });
(void)({ const Value t84949 = p2_43678; ({ const Value t84950[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4097), Value(0.0)}; invoke(t84949, NM(246), SITE(54288), t84950, uint32_t(6)); }); });
Value C6_43679 = TX(4098); Value q3_43680 = ({ const Value t84953 = ({ Value t84952 = G.SAID_5403; element(t84952, ({ const Value t84951 = get(s2_43602, NM(2276), SITE(54289)); !t84951.none() ? t84951 : Value(0.0); })); }); ({ const Value t84954[] = {TX(583)}; invoke(t84953, NM(20), SITE(54290), t84954, uint32_t(1)); }); });
(void)({ const Value t84955 = p2_43678; ({ const Value t84956[] = {element(q3_43680, 0.0), Value(0.43), Value(0.45), Value(0.095), C6_43679}; invoke(t84955, NM(152), SITE(54291), t84956, uint32_t(5)); }); });
(void)({ const Value t84957 = p2_43678; ({ const Value t84958[] = {element(q3_43680, 1.0), Value(0.43), Value(0.33), Value(0.095), C6_43679}; invoke(t84957, NM(152), SITE(54292), t84958, uint32_t(5)); }); });
(void)({ const Value t84959 = p2_43678; ({ const Value t84960[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4099), Value(0.008)}; invoke(t84959, NM(203), SITE(54293), t84960, uint32_t(3)); }); });
(void)({ const Value t84961 = p2_43678; ({ const Value t84962[] = {TX(4100), Value(0.2), Value(0.17), Value(0.06), TX(4101)}; invoke(t84961, NM(152), SITE(54294), t84962, uint32_t(5)); }); });
(void)({ const Value t84963 = p2_43678; ({ const Value t84964[] = {TX(4102), Value(0.2), Value(0.1), Value(0.06), TX(4101)}; invoke(t84963, NM(152), SITE(54295), t84964, uint32_t(5)); }); });
(void)({ const Value t84965 = p2_43678; ({ const Value t84966[] = {TX(4103), Value(0.2), Value(0.03), Value(0.06), TX(4101)}; invoke(t84965, NM(152), SITE(54296), t84966, uint32_t(5)); }); });
{ double n3_43681 = 0.0;
for (; ({ double t84969 = n3_43681; less(Value(t84969), ({ const Value t84968 = get(s2_43602, NM(2277), SITE(54297)); truthy(t84968) ? t84968 : Value(1.0); }), 0); }); (n3_43681 = (n3_43681 + 1.0))) {
{
double a2_43682 = ({ double t84970 = (0.46 + (n3_43681 * 0.035)); (t84970 + (double(i32((n3_43681 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_43681, 5.0) == 4.0)) {
(void)({ const Value t84971 = p2_43678; ({ const Value t84972[] = {listed({listed({Value((a2_43682 - 0.13)), Value(0.07)}), listed({Value((a2_43682 - 0.02)), Value(0.15)})}), C6_43679, Value(0.008)}; invoke(t84971, NM(203), SITE(54298), t84972, uint32_t(3)); }); });
} else {
(void)({ const Value t84973 = p2_43678; ({ const Value t84974[] = {listed({listed({Value(a2_43682), Value(0.06)}), listed({Value((a2_43682 + 0.004)), Value(0.16)})}), C6_43679, Value(0.008)}; invoke(t84973, NM(203), SITE(54299), t84974, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t84975 = p2_43678; ({ const Value t84976[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4104)}; invoke(t84975, NM(157), SITE(54300), t84976, uint32_t(5)); }); });
(void)({ const Value t84977 = p2_43678; ({ const Value t84978[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4105)}; invoke(t84977, NM(157), SITE(54301), t84978, uint32_t(5)); }); });
return undefined;
}
// function 166596
Value w5839(const Call& c) { (void)c;     Value p3_44072 = c[0]; 
return Value(0.0);
}
// view 168458
Value w6093(const Call& c) { Globals& G = *now_; (void)c;   const double A3_44783 = num(c.fn->held_()[0]); const Value px3_44789 = c.fn->held_()[1]; const Value G17_44781 = c.fn->held_()[2]; const double D10_44786 = num(c.fn->held_()[3]); const Value drip2_44790 = c.fn->held_()[4]; const double dy_44791 = num(c.fn->held_()[5]);  Value t_44792 = c[0]; 
return (less(t_44792, Value(A3_44783), 0) ? listed({Value((num(px3_44789) - 0.62)), Value(Jmin(1.15, (num(get(G17_44781, NM(454), SITE(55939))) * 0.8))), Value(1.7)}) : (less(t_44792, Value(D10_44786), 0) ? listed({get(G17_44781, NM(159), SITE(55940)), Value(1.15), ({ const Value t87808[] = {G17_44781}; call(G.close2_5559, undefined, t87808, uint32_t(1)); })}) : listed({add(drip2_44790, Value(0.35)), Value((dy_44791 + (truthy(get(G17_44781, NM(92), SITE(55941))) ? 0.3 : 0.05))), Value((truthy(get(G17_44781, NM(92), SITE(55942))) ? 1.75 : 2.1))})));
}
// at 171575
Value w6284(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45591 = c.fn->held_()[0]; const Value b_45592 = c.fn->held_()[1]; const double cut3_45593 = num(c.fn->held_()[2]); const Value e_45590 = c.fn->held_()[3];  Value t_45596 = c[0]; 
double j_45597 = (0.006 * std::sin((num(t_45596) * 88.0))); Value men_45598 = listed({made(SHAPE(965), {TX(2963), a2_45591, Value((-1.0)), (less(t_45596, Value(4.0), 0) ? TX(1045) : TX(910)), t_45596}), made(SHAPE(965), {TX(4417), add(a2_45591, Value(1.2)), Value((-1.0)), (less(t_45596, Value(3.2), 0) ? TX(856) : TX(4442)), t_45596})});
if (!equal(b_45592, TX(2963))) {
(void)({ const Value t89277 = men_45598; ({ const Value t89278[] = {made(SHAPE(1055), {b_45592, add(a2_45591, Value(0.56)), Value((-1.0)), (less(t_45596, Value(3.4), 0) ? TX(1045) : TX(910)), Value(Jmax(0.0, (num(t_45596) - 3.4))), Value(1.0)})}; invoke(t89277, NM(2), SITE(56896), t89278, uint32_t(1)); }); });
}
return made(SHAPE(1058), {made(SHAPE(1059), {Value(1.0), Value(true), Value(j_45597)}), men_45598, made(SHAPE(941), {({ const Value t89279[] = {t_45596, Value((cut3_45593 - 0.4)), Value((cut3_45593 + 1.0))}; call(G.S35_5682, undefined, t89279, uint32_t(3)); })}), Value(function(w6285, "fx", 2, {t_45596, e_45590}, 2))});
}
// hand4 176099
Value f6345(Value p_45879, Value kind3_45880, Value a2_45881, Value b_45882, Value rot_45883, double s2_45884, Value o_45885) { if (missing(o_45885)) o_45885 = Value(object()); 
Value k_45886 = ({ const Value t89850 = get(o_45885, NM(89), SITE(57360)); truthy(t89850) ? t89850 : TX(4222); }); Value dir_45887 = ({ const Value t89851 = get(o_45885, NM(144), SITE(57361)); truthy(t89851) ? t89851 : Value(1.0); }); double w_45888 = 0.0225;
(void)({ const Value t89852 = p_45879; ({ const Value t89853[] = {a2_45881, b_45882, Value(function(w6349, "", 1, {kind3_45880, k_45886, o_45885, Value(w_45888), p_45879}, 2)), rot_45883, Value((s2_45884 * num(dir_45887))), Value(s2_45884)}; invoke(t89852, NM(457), SITE(57362), t89853, uint32_t(6)); }); });
return undefined;
}
// picture4 182710
Value f6445(Value now4_46239) { Globals& G = *now_; 
(void)({ const Value t91621 = G.beat2_6315; ({ const Value t91622[] = {now4_46239}; invoke(t91621, NM(2476), SITE(59301), t91622, uint32_t(1)); }); });
(void)({ Value t91624 = G.TICK_239; ({ const Value t91623 = get(G.beat2_6315, NM(152), SITE(59302)); set(t91624, NM(152), t91623, SITE(59303)); t91623; }); });
(void)({ const Value t91625 = now4_46239; set(G.TICK_239, NM(2370), t91625, SITE(59304)); t91625; });
double dt_46240 = Jmin(0.1, (num(get(G.beat2_6315, NM(2479), SITE(59305))) / 1000.0));
Box* t_46241 = box(({ const Value t91626 = G.host3_5989; ({ const Value t91627[] = {get(G.beat2_6315, NM(152), SITE(59306))}; invoke(t91626, NM(297), SITE(59307), t91627, uint32_t(1)); }); }));
if (truthy(({ const bool t91628 = (equal(get(G.S36_6008, NM(1060), SITE(59308)), TX(2284)) && equal(get(G.S36_6008, NM(347), SITE(59309)), TX(2284))); !t91628 ? Value(t91628) : get(t_46241->v, NM(265), SITE(59310)); }))) {
(void)(t_46241->v = ({ Obj* t91629 = object(3); copyInto(t91629, t_46241->v); t91629->put(NM(2), get(t_46241->v, NM(265), SITE(59311))); t91629->put(NM(265), Value(0.0)); Value{t91629}; }));
}
if (truthy(({ const bool t91631 = (({ Value t91630 = get(t_46241->v, NM(0), SITE(59312)); equal(t91630, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_6008, NM(970), SITE(59313)))); t91631 ? Value(t91631) : G.hello_6207; }))) {
return undefined;
}
(void)({ const Value t91632 = G.report_238; ({ const Value t91633[] = {TX(5097)}; invoke(t91632, NM(800), SITE(59314), t91633, uint32_t(1)); }); });
(void)f6440(t_46241->v, dt_46240);
(void)({ const Value t91634 = G.report_238; ({ const Value t91635[] = {TX(3728)}; invoke(t91634, NM(800), SITE(59315), t91635, uint32_t(1)); }); });
if ((equal(get(G.S36_6008, NM(347), SITE(59316)), TX(223)) || equal(get(G.S36_6008, NM(347), SITE(59317)), TX(4879)))) {
(void)({ Value t91637; t91637 = ({ const Value t91639 = ({ const Value t91638 = get(G.CHIP_43, NM(311), SITE(59318)); if (t91638.none()) goto L91636; get(t91638, NM(2266), SITE(59319)); }); if (t91639.none()) goto L91636; ({ const Value t91640[] = {Value(false)}; invoke(t91639, NM(2480), SITE(59320), t91640, uint32_t(1)); }); }); L91636: t91637; });
}
(void)f6441();
if (equal(get(G.S36_6008, NM(347), SITE(59321)), TX(223))) {
{
(void)({ const Value t91641 = G.garage2_6265; ({ const Value t91642[] = {t_46241->v}; invoke(t91641, NM(297), SITE(59322), t91642, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_6008, NM(347), SITE(59323)), TX(4879))) {
{
(void)({ const Value t91643 = G.career_6268; ({ const Value t91644[] = {Value(dt_46240)}; invoke(t91643, NM(297), SITE(59324), t91644, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_6008, NM(1060), SITE(59325)), TX(2870))) {
{
(void)({ const Value t91645 = G.venue_6260; ({ const Value t91646[] = {Value(dt_46240), made(SHAPE(1116), {Value(equal(get(G.S36_6008, NM(1060), SITE(59326)), TX(39))), Value((!!truthy(get(G.S36_6008, NM(1847), SITE(59327))) || equal(get(G.S36_6008, NM(1060), SITE(59328)), TX(2284)))), Value(function(w6446, "send", 2, {}, 2)), get(t_46241->v, NM(1819), SITE(59329)), get(t_46241->v, NM(1438), SITE(59330))})}; invoke(t91645, NM(423), SITE(59331), t91646, uint32_t(2)); }); });
(void)({ Value t91648 = get(G.strip4_6000, NM(2065), SITE(59333)); ({ const Value t91647 = get(G.venue_6260, NM(60), SITE(59332)); set(t91648, NM(60), t91647, SITE(59334)); t91647; }); });
if (equal(get(G.S36_6008, NM(1060), SITE(59335)), TX(39))) {
(void)f6442(t_46241->v, dt_46240);
}
if (truthy(({ const Value t91651 = ({ const Value t91650 = ({ const Value t91649 = get(G.S36_6008, NM(361), SITE(59336)); !truthy(t91649) ? t91649 : Value(less(get(t_46241->v, NM(1820), SITE(59337)), Value(1.0), 3)); }); !truthy(t91650) ? t91650 : Value(less(get(t_46241->v, NM(1820), SITE(59338)), Value(3.0), 2)); }); !truthy(t91651) ? t91651 : Value(!truthy(get(G.venue_6260, NM(375), SITE(59339)))); }))) {
(void)({ Value t91653 = get(G.S36_6008, NM(361), SITE(59341)); ({ const Value t91652 = get(G.venue_6260, NM(1549), SITE(59340)); set(t91653, NM(519), t91652, SITE(59342)); t91652; }); });
}
if ((((equal(get(G.S36_6008, NM(1060), SITE(59343)), TX(39)) && !less(get(t_46241->v, NM(1820), SITE(59344)), Value(0.0), 1)) && ({ Value t91654 = get(G.S36_6008, NM(1439), SITE(59345)); !equal(t91654, get(G.venue_6260, NM(391), SITE(59346))); })) && !truthy(({ Value t91656; t91656 = ({ const Value t91657 = get(G.S36_6008, NM(1847), SITE(59347)); if (t91657.none()) goto L91655; get(t91657, NM(2408), SITE(59348)); }); L91655: t91656; })))) {
(void)f6369(undefined);
}
if (((equal(get(G.S36_6008, NM(1060), SITE(59349)), TX(39)) && !less(get(t_46241->v, NM(1820), SITE(59350)), Value(0.0), 1)) && (std::fabs(({ Value t91659 = ({ const Value t91658 = get(G.S36_6008, NM(445), SITE(59351)); truthy(t91658) ? t91658 : Value(1.0); }); (num(t91659) - num(get(G.venue_6260, NM(445), SITE(59352)))); })) > 0.08))) {
{
(void)({ Value t91661 = G.S36_6008; ({ const Value t91660 = get(G.venue_6260, NM(445), SITE(59353)); set(t91661, NM(445), t91660, SITE(59354)); t91660; }); });
Value k_46244 = ({ Value t91664 = get(G.S36_6008, NM(970), SITE(59356)); ({ const Value t91663 = ({ const Value t91662[] = {get(G.S36_6008, NM(140), SITE(59355))}; call(G.track2_6013, undefined, t91662, uint32_t(1)); }); set(t91664, NM(1468), t91663, SITE(59357)); t91663; }); });
(void)({ const Value t91665 = G.strip4_6000; ({ const Value t91666[] = {get(G.S36_6008, NM(140), SITE(59358)), get(G.S36_6008, NM(970), SITE(59359)), k_46244}; invoke(t91665, NM(2384), SITE(59360), t91666, uint32_t(3)); }); });
(void)({ const Value t91667 = G.host3_5989; ({ const Value t91668[] = {TX(2815), made(SHAPE(1096), {Value(7.0), get(k_46244, NM(1937), SITE(59361))})}; invoke(t91667, NM(2386), SITE(59362), t91668, uint32_t(2)); }); });
(void)({ const Value t91669 = G.stand7_5991; ({ const Value t91670[] = {made(SHAPE(1105), {get(G.S36_6008, NM(140), SITE(59363)), get(k_46244, NM(1763), SITE(59364)), ({ Value t91671 = get(k_46244, NM(1763), SITE(59365)); add(t91671, get(k_46244, NM(1937), SITE(59366))); })})}; invoke(t91669, NM(2065), SITE(59367), t91670, uint32_t(1)); }); });
(void)f6386();
}
}
if (((equal(get(G.S36_6008, NM(1060), SITE(59368)), TX(39)) && !less(get(t_46241->v, NM(1820), SITE(59369)), Value(0.0), 1)) && ({ Value t91672 = get(G.S36_6008, NM(417), SITE(59370)); !equal(t91672, get(G.venue_6260, NM(417), SITE(59371))); }))) {
{
Value first3_46245 = ({ const Value t91676 = ({ const Value t91675 = ({ const bool t91674 = ({ Value t91673 = get(G.S36_6008, NM(417), SITE(59372)); equal(t91673, ({ 0.0; undefined; })); }); !t91674 ? Value(t91674) : get(G.venue_6260, NM(375), SITE(59373)); }); !truthy(t91675) ? t91675 : Value(!truthy(get(get(G.venue_6260, NM(391), SITE(59374)), NM(1933), SITE(59375)))); }); !truthy(t91676) ? t91676 : Value(equal(get(get(G.venue_6260, NM(391), SITE(59376)), NM(686), SITE(59377)), Value(1.0))); });
(void)({ Value t91678 = G.S36_6008; ({ const Value t91677 = get(G.venue_6260, NM(417), SITE(59378)); set(t91678, NM(417), t91677, SITE(59379)); t91677; }); });
if (!truthy(first3_46245)) {
(void)f6386();
}
}
}
}
}
if ((((((equal(get(G.S36_6008, NM(1060), SITE(59380)), TX(2870)) && equal(get(G.S36_6008, NM(347), SITE(59381)), TX(2870))) && !truthy(get(G.S36_6008, NM(1847), SITE(59382)))) && ({ Value t91679 = get(G.S36_6008, NM(2389), SITE(59383)); equal(t91679, get(G.S36_6008, NM(140), SITE(59384))); })) && less(get(t_46241->v, NM(2445), SITE(59385)), Value(0.0), 3)) && (({ Value t91681 = ({ const Value t91680 = global(NM(1071), SITE(59386)); invoke(t91680, NM(979), SITE(59387), nullptr, uint32_t(0)); }); (num(t91681) - num(get(G.S36_6008, NM(2393), SITE(59388)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t91684 = ({ const Value t91683 = ({ Value t91682 = G.tanks_6029; element(t91682, get(G.S36_6008, NM(140), SITE(59389))); }); !t91683.none() ? t91683 : Value((-1.0)); }); (num(t91684) - num(get(t_46241->v, NM(2445), SITE(59390)))); })) > 0.02)) {
{
(void)({ Value t91686 = G.tanks_6029; Value t91687 = get(G.S36_6008, NM(140), SITE(59392)); ({ const Value t91685 = get(t_46241->v, NM(2445), SITE(59391)); put(t91686, t91687, t91685); t91685; }); });
(void)({ const double t91688 = 1.0; set(G.tanks_6029, NM(54), Value(t91688), SITE(59393)); t91688; });
}
}
}
}
(void)({ const Value t91689[] = {t_46241->v, (equal(get(G.S36_6008, NM(1060), SITE(59397)), TX(2870)) ? Value(!!truthy(get(G.tour_6259, NM(223), SITE(59394)))) : ({ const bool t91690 = equal(get(G.S36_6008, NM(1060), SITE(59395)), TX(39)); !t91690 ? Value(t91690) : get(G.venue_6260, NM(223), SITE(59396)); }))}; call(G.lampStep_6136, undefined, t91689, uint32_t(2)); });
(void)({ Value t91698 = G.tour_6259; ({ const Value t91697 = ({ Value t91696 = get(G.strip4_6000, NM(2065), SITE(59402)); ({ const Value t91695 = ({ Value t91694 = get(G.stage_6001, NM(2065), SITE(59400)); ({ const Value t91693 = ({ Value t91692 = get(G.tour_6259, NM(2065), SITE(59398)); ({ const Value t91691 = G.lamps2_6129; set(t91692, NM(287), t91691, SITE(59399)); t91691; }); }); set(t91694, NM(287), t91693, SITE(59401)); t91693; }); }); set(t91696, NM(287), t91695, SITE(59403)); t91695; }); }); set(t91698, NM(287), t91697, SITE(59404)); t91697; }); });
if (((less(get(G.S36_6008, NM(1940), SITE(59405)), Value(0.0), 1) || less(get(G.S36_6008, NM(578), SITE(59406)), Value(0.0), 1)) && (({ Value t91700 = ({ const Value t91699 = global(NM(1071), SITE(59407)); invoke(t91699, NM(979), SITE(59408), nullptr, uint32_t(0)); }); (num(t91700) - num(G.heldAt_6054)); }) > 250.0))) {
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_6008, NM(1060), SITE(59409)), TX(2870))) {
{
{
Value q2_46247 = ({ const Value t91701[] = {TX(4941)}; call(G.__5981, undefined, t91701, uint32_t(1)); }); bool off3_46248 = !truthy(({ const Value t91705 = get(G.tour_6259, NM(1760), SITE(59410)); !truthy(t91705) ? t91705 : ({ Value t91703; t91703 = ({ const Value t91704 = get(G.tour_6259, NM(1509), SITE(59411)); if (t91704.none()) goto L91702; get(t91704, NM(2470), SITE(59412)); }); L91702: t91703; }); }));
if ((equal(get(G.S36_6008, NM(347), SITE(59413)), TX(2870)) && !equal(get(q2_46247, NM(992), SITE(59414)), Value(off3_46248)))) {
(void)({ const bool t91706 = off3_46248; set(q2_46247, NM(992), Value(t91706), SITE(59415)); t91706; });
}
}
(void)({ const Value t91707 = G.tour_6259; ({ const Value t91708[] = {t_46241->v, Value(dt_46240)}; invoke(t91707, NM(423), SITE(59416), t91708, uint32_t(2)); }); });
(void)({ const Value t91709 = G.report_238; ({ const Value t91710[] = {TX(191)}; invoke(t91709, NM(800), SITE(59417), t91710, uint32_t(1)); }); });
(void)({ Value t91712 = G.tour_6259; ({ const Value t91711 = G.trip3_6297; set(t91712, NM(2481), t91711, SITE(59418)); t91711; }); });
{
Value go4_46249 = ({ const Value t91717 = ({ const Value t91713 = get(G.body2_5982, NM(18), SITE(59419)); ({ const Value t91714[] = {TX(4965)}; invoke(t91713, NM(2413), SITE(59420), t91714, uint32_t(1)); }); }); !truthy(t91717) ? t91717 : Value(!truthy(({ const Value t91715 = get(G.body2_5982, NM(18), SITE(59421)); ({ const Value t91716[] = {TX(5098)}; invoke(t91715, NM(2413), SITE(59422), t91716, uint32_t(1)); }); }))); });
if (!truthy(go4_46249)) {
(void)(G.coverAt_6186 = ({ const Value t91718 = global(NM(1071), SITE(59423)); invoke(t91718, NM(979), SITE(59424), nullptr, uint32_t(0)); }));
}
(void)({ Value t91725 = G.tour_6259; ({ const Value t91724 = ({ const Value t91723 = go4_46249; !truthy(t91723) ? t91723 : Value((!truthy(({ const Value t91719 = get(G.body2_5982, NM(18), SITE(59425)); ({ const Value t91720[] = {TX(1835)}; invoke(t91719, NM(2413), SITE(59426), t91720, uint32_t(1)); }); })) || (({ Value t91722 = ({ const Value t91721 = global(NM(1071), SITE(59427)); invoke(t91721, NM(979), SITE(59428), nullptr, uint32_t(0)); }); (num(t91722) - num(G.coverAt_6186)); }) > 320.0))); }); set(t91725, NM(198), t91724, SITE(59429)); t91724; }); });
}
(void)({ const Value t91726[] = {Value(function(w6447, "", 0, {Value(reinterpret_cast<uint64_t>(t_46241), 0)}, 2))}; call(G.safely_6314, undefined, t91726, uint32_t(1)); });
(void)({ const Value t91727 = G.report_238; ({ const Value t91728[] = {TX(2870)}; invoke(t91727, NM(800), SITE(59430), t91728, uint32_t(1)); }); });
Value c2_46246 = ({ const Value t91729[] = {TX(4952)}; call(G.__5981, undefined, t91729, uint32_t(1)); });
(void)({ const Value t91730 = get(c2_46246, NM(18), SITE(59431)); ({ const Value t91731[] = {TX(2502), Value((less(get(t_46241->v, NM(2448), SITE(59432)), Value(0.0), 1) || less(({ Value t91733; t91733 = ({ const Value t91734 = get(G.tour_6259, NM(2482), SITE(59433)); if (t91734.none()) goto L91732; get(t91734, NM(1413), SITE(59434)); }); L91732: t91733; }), Value(0.0), 1)))}; invoke(t91730, NM(19), SITE(59435), t91731, uint32_t(2)); }); });
(void)f26(c2_46246, TX(4953), undefined);
}
}
(void)({ const Value t91735[] = {Value(dt_46240)}; call(G.showBuild_6182, undefined, t91735, uint32_t(1)); });
(void)({ const Value t91736 = G.radio2_5993; ({ const Value t91737[] = {({ const Value t91739 = ({ const bool t91738 = equal(get(G.S36_6008, NM(1060), SITE(59436)), TX(2284)); !t91738 ? Value(t91738) : get(G.S36_6008, NM(2405), SITE(59437)); }); !truthy(t91739) ? t91739 : Value(!truthy(get(global(NM(5), SITE(59438)), NM(992), SITE(59439)))); })}; invoke(t91736, NM(423), SITE(59440), t91737, uint32_t(1)); }); });
(void)({ Value t91741 = G.curve7_5999; ({ const Value t91740 = (equal(get(G.S36_6008, NM(1060), SITE(59441)), TX(2284)) ? G.stage_6001 : null); set(t91741, NM(361), t91740, SITE(59442)); t91740; }); });
if (equal(get(G.S36_6008, NM(1060), SITE(59443)), TX(2284))) {
{
(void)({ const Value t91742 = G.stage_6001; ({ const Value t91743[] = {t_46241->v, Value(dt_46240)}; invoke(t91742, NM(423), SITE(59444), t91743, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6001, NM(78), SITE(59445)), NM(4), SITE(59446)))) {
(void)({ const Value t91744[] = {Value(function(w6448, "", 0, {Value(reinterpret_cast<uint64_t>(t_46241), 0)}, 2))}; call(G.safely_6314, undefined, t91744, uint32_t(1)); });
}
}
}
{
Value B13_46250 = get(G.body2_5982, NM(18), SITE(59447));
if (truthy(({ const bool t91749 = !truthy(({ const Value t91745 = B13_46250; ({ const Value t91746[] = {TX(4965)}; invoke(t91745, NM(2413), SITE(59448), t91746, uint32_t(1)); }); })); t91749 ? Value(t91749) : ({ const Value t91747 = B13_46250; ({ const Value t91748[] = {TX(5098)}; invoke(t91747, NM(2413), SITE(59449), t91748, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6186 = ({ const Value t91750 = global(NM(1071), SITE(59450)); invoke(t91750, NM(979), SITE(59451), nullptr, uint32_t(0)); }));
}
(void)({ Value t91760 = G.HUD_66; ({ const Value t91759 = ({ const Value t91758 = ({ const Value t91755 = ({ const Value t91751 = B13_46250; ({ const Value t91752[] = {TX(1835)}; invoke(t91751, NM(2413), SITE(59452), t91752, uint32_t(1)); }); }); !truthy(t91755) ? t91755 : ({ const Value t91753 = B13_46250; ({ const Value t91754[] = {TX(4896)}; invoke(t91753, NM(2413), SITE(59453), t91754, uint32_t(1)); }); }); }); !truthy(t91758) ? t91758 : Value((({ Value t91757 = ({ const Value t91756 = global(NM(1071), SITE(59454)); invoke(t91756, NM(979), SITE(59455), nullptr, uint32_t(0)); }); (num(t91757) - num(G.coverAt_6186)); }) < 320.0)); }); set(t91760, NM(887), t91759, SITE(59456)); t91759; }); });
}
(void)f6439(t_46241->v);
{
Value seat3_46251 = ({ const Value t91769 = ({ const Value t91765 = ({ const Value t91763 = ({ const Value t91761 = get(G.body2_5982, NM(18), SITE(59457)); ({ const Value t91762[] = {TX(4895)}; invoke(t91761, NM(2413), SITE(59458), t91762, uint32_t(1)); }); }); !truthy(t91763) ? t91763 : Value(!!truthy(get(G.mini_5996, NM(159), SITE(59459)))); }); !truthy(t91765) ? t91765 : Value(!equal(get(({ const Value t91764[] = {get(get(G.mini_5996, NM(78), SITE(59461)), NM(349), SITE(59462))}; call(global(NM(2483), SITE(59460)), undefined, t91764, uint32_t(1)); }), NM(2484), SITE(59463)), TX(237))); }); !truthy(t91769) ? t91769 : Value(!!truthy(({ Value t91767; t91767 = ({ const Value t91768 = (equal(get(G.S36_6008, NM(1060), SITE(59467)), TX(2870)) ? get(G.tour_6259, NM(1509), SITE(59464)) : (equal(get(G.S36_6008, NM(1060), SITE(59466)), TX(39)) ? get(G.strip4_6000, NM(1509), SITE(59465)) : null)); if (t91768.none()) goto L91766; get(t91768, NM(2470), SITE(59468)); }); L91766: t91767; }))); });
if (!equal(({ const Value t91770 = get(G.body2_5982, NM(18), SITE(59469)); ({ const Value t91771[] = {TX(4896)}; invoke(t91770, NM(2413), SITE(59470), t91771, uint32_t(1)); }); }), seat3_46251)) {
{
(void)({ const Value t91772 = get(G.body2_5982, NM(18), SITE(59471)); ({ const Value t91773[] = {TX(4896), seat3_46251}; invoke(t91772, NM(19), SITE(59472), t91773, uint32_t(2)); }); });
(void)({ Value t91776 = G.tour_6259; ({ const double t91775 = ({ const double t91774 = 0.0; set(G.strip4_6000, NM(1733), Value(t91774), SITE(59473)); t91774; }); set(t91776, NM(1733), Value(t91775), SITE(59474)); t91775; }); });
(void)({ Value t91778 = G.mini_5996; ({ const Value t91777 = (truthy(seat3_46251) ? G.tach_5994 : null); set(t91778, NM(609), t91777, SITE(59475)); t91777; }); });
(void)({ Value t91781 = get(G.mini_5996, NM(78), SITE(59478)); ({ const bool t91780 = ({ const bool t91779 = true; set(get(G.tach_5994, NM(78), SITE(59476)), NM(2429), Value(t91779), SITE(59477)); t91779; }); set(t91781, NM(2429), Value(t91780), SITE(59479)); t91780; }); });
}
}
Value off3_46252 = ({ const Value t91785 = seat3_46251; !truthy(t91785) ? t91785 : Value(!!truthy(({ Value t91783; t91783 = ({ const Value t91784 = (equal(get(G.S36_6008, NM(1060), SITE(59482)), TX(2870)) ? get(G.tour_6259, NM(1509), SITE(59480)) : get(G.strip4_6000, NM(1509), SITE(59481))); if (t91784.none()) goto L91782; get(t91784, NM(326), SITE(59483)); }); L91782: t91783; }))); });
if (!equal(({ const Value t91786 = get(G.body2_5982, NM(18), SITE(59484)); ({ const Value t91787[] = {TX(5099)}; invoke(t91786, NM(2413), SITE(59485), t91787, uint32_t(1)); }); }), off3_46252)) {
{
(void)({ const Value t91788 = get(G.body2_5982, NM(18), SITE(59486)); ({ const Value t91789[] = {TX(5099), off3_46252}; invoke(t91788, NM(19), SITE(59487), t91789, uint32_t(2)); }); });
(void)({ Value t91792 = G.tour_6259; ({ const double t91791 = ({ const double t91790 = 0.0; set(G.strip4_6000, NM(1733), Value(t91790), SITE(59488)); t91790; }); set(t91792, NM(1733), Value(t91791), SITE(59489)); t91791; }); });
}
}
}
if (less(get(G.EYE_104, NM(34), SITE(59490)), Value(0.0), 1)) {
({ const Value t91793 = G.EYE_104; const Value t91795 = get(t91793, NM(34), SITE(59491)); const double t91796 = (num(t91795) - 1.0); set(t91793, NM(34), Value(t91796), SITE(59492)); t91796; });
}
{
(void)({ Value t91798 = G.EYE_104; ({ const bool t91797 = equal(get(G.S36_6008, NM(1060), SITE(59493)), TX(39)); set(t91798, NM(1847), Value(t91797), SITE(59494)); t91797; }); });
Value run9_46253 = ({ const Value t91799 = get(G.EYE_104, NM(1847), SITE(59495)); !truthy(t91799) ? t91799 : Value((equal(get(t_46241->v, NM(1820), SITE(59496)), Value(1.0)) || equal(get(t_46241->v, NM(1820), SITE(59497)), Value(2.0)))); }); double e_46254 = Jmin(1.0, Jmax(0.0, num(({ Value t91800 = get(G.EYE_104, NM(131), SITE(59498)); add(t91800, Value(((truthy(run9_46253) ? dt_46240 : (-dt_46240)) * 4.0))); }))));
(void)({ const double t91801 = e_46254; set(G.EYE_104, NM(131), Value(t91801), SITE(59499)); t91801; });
if (!equal(({ const Value t91802 = get(G.body2_5982, NM(18), SITE(59500)); ({ const Value t91803[] = {TX(2979)}; invoke(t91802, NM(2413), SITE(59501), t91803, uint32_t(1)); }); }), run9_46253)) {
(void)({ const Value t91804 = get(G.body2_5982, NM(18), SITE(59502)); ({ const Value t91805[] = {TX(2979), run9_46253}; invoke(t91804, NM(19), SITE(59503), t91805, uint32_t(2)); }); });
}
}
{
Value l_46255 = get(G.SEEN_169, NM(286), SITE(59504)); double to_46256 = ((!equal(get(G.S36_6008, NM(1060), SITE(59505)), TX(2284)) && less(get(G.lamps2_6129, NM(478), SITE(59506)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t91808 = ((std::fabs((to_46256 - num(get(l_46255, NM(131), SITE(59510))))) < 0.01) ? Value(to_46256) : ({ Value t91807 = get(l_46255, NM(131), SITE(59507)); add(t91807, Value(({ double t91806 = (less(Value(to_46256), get(l_46255, NM(131), SITE(59508)), 1) ? 1.0 : (-1.0)); (t91806 * Jmin(std::fabs((to_46256 - num(get(l_46255, NM(131), SITE(59509))))), (dt_46240 / 0.3))); }))); })); set(l_46255, NM(131), t91808, SITE(59511)); t91808; });
(void)({ const Value t91810 = ({ const Value t91809 = (equal(get(G.S36_6008, NM(1060), SITE(59515)), TX(2870)) ? get(G.tour_6259, NM(521), SITE(59512)) : (equal(get(G.S36_6008, NM(1060), SITE(59514)), TX(39)) ? get(G.strip4_6000, NM(521), SITE(59513)) : null)); truthy(t91809) ? t91809 : call(G.noon_324, undefined, nullptr, uint32_t(0)); }); set(l_46255, NM(521), t91810, SITE(59516)); t91810; });
if (truthy(({ const bool t91813 = ({ Value t91812 = G.nightI_6127; !equal(t91812, ({ const Value t91811[] = {get(G.S36_6008, NM(140), SITE(59517))}; call(G.bodyOf_118, undefined, t91811, uint32_t(1)); })); }); !t91813 ? Value(t91813) : G.panels_6126; }))) {
{
(void)(G.nightI_6127 = ({ const Value t91814[] = {get(G.S36_6008, NM(140), SITE(59518))}; call(G.bodyOf_118, undefined, t91814, uint32_t(1)); }));
(void)({ const Value t91815 = global(NM(51), SITE(59519)); ({ const Value t91816[] = {l_46255, ({ const Value t91817[] = {G.nightI_6127}; call(G.nightOf_6128, undefined, t91817, uint32_t(1)); })}; invoke(t91815, NM(453), SITE(59520), t91816, uint32_t(2)); }); });
}
}
(void)({ const Value t91819 = ({ const Value t91818 = get(G.lamps2_6129, NM(1406), SITE(59521)); !truthy(t91818) ? t91818 : Value(less(get(t_46241->v, NM(1430), SITE(59522)), Value(0.0), 1)); }); set(l_46255, NM(1406), t91819, SITE(59523)); t91819; });
}
(void)({ const Value t91820 = global(NM(51), SITE(59524)); ({ const Value t91821[] = {G.SEEN_169, made(SHAPE(1117), {get(get(get(G.S36_6008, NM(970), SITE(59525)), NM(2193), SITE(59526)), NM(1991), SITE(59527)), Value((!!truthy(get(get(G.S36_6008, NM(2395), SITE(59528)), NM(241), SITE(59529))) && !equal(get(get(G.S36_6008, NM(1077), SITE(59530)), NM(241), SITE(59531)), Value(4.0)))), ({ Value t91822 = listed({TX(1452), TX(3117), TX(1435), TX(5100), TX(3317)}); element(t91822, get(get(G.S36_6008, NM(1077), SITE(59532)), NM(241), SITE(59533))); }), get(G.tach_5994, NM(137), SITE(59534)), get(G.tach_5994, NM(606), SITE(59535))})}; invoke(t91820, NM(453), SITE(59536), t91821, uint32_t(2)); }); });
if (less(get(G.HUD_66, NM(248), SITE(59537)), Value(3.0), 0)) {
{
(void)({ const Value t91823 = G.tach_5994; ({ const Value t91824[] = {t_46241->v, G.SEEN_169, Value(dt_46240)}; invoke(t91823, NM(333), SITE(59538), t91824, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5996, NM(78), SITE(59539)), NM(4), SITE(59540)))) {
(void)({ const Value t91825 = G.mini_5996; ({ const Value t91826[] = {t_46241->v}; invoke(t91825, NM(333), SITE(59541), t91826, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5995, NM(78), SITE(59542)), NM(4), SITE(59543)))) {
(void)({ const Value t91827 = G.chan_5995; ({ const Value t91828[] = {t_46241->v, Value(dt_46240)}; invoke(t91827, NM(333), SITE(59544), t91828, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_5997, NM(78), SITE(59545)), NM(4), SITE(59546)))) {
(void)({ const Value t91829 = G.traces2_5997; ({ const Value t91830[] = {t_46241->v}; invoke(t91829, NM(333), SITE(59547), t91830, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5998, NM(78), SITE(59548)), NM(4), SITE(59549)))) {
(void)({ const Value t91831 = G.cyl_5998; ({ const Value t91832[] = {t_46241->v, get(G.host3_5989, NM(2486), SITE(59550))}; invoke(t91831, NM(333), SITE(59551), t91832, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve7_5999, NM(78), SITE(59552)), NM(4), SITE(59553)))) {
(void)({ const Value t91833 = G.curve7_5999; ({ const Value t91834[] = {t_46241->v}; invoke(t91833, NM(333), SITE(59554), t91834, uint32_t(1)); }); });
}
(void)({ const Value t91835 = G.report_238; ({ const Value t91836[] = {TX(5101)}; invoke(t91835, NM(800), SITE(59555), t91836, uint32_t(1)); }); });
if (truthy(({ const Value t91837 = get(get(G.strip4_6000, NM(78), SITE(59556)), NM(4), SITE(59557)); !truthy(t91837) ? t91837 : Value(equal(get(G.S36_6008, NM(1060), SITE(59558)), TX(39))); }))) {
{
(void)({ const Value t91838[] = {Value(function(w6449, "", 0, {Value(reinterpret_cast<uint64_t>(t_46241), 0), Value(dt_46240)}, 2))}; call(G.safely_6314, undefined, t91838, uint32_t(1)); });
(void)({ const Value t91839 = G.report_238; ({ const Value t91840[] = {TX(39)}; invoke(t91839, NM(800), SITE(59559), t91840, uint32_t(1)); }); });
}
}
if (((G.slow4_6293 = (G.slow4_6293 + dt_46240)) > 0.5)) {
{
(void)(G.slow4_6293 = 0.0);
(void)({ Value t91843 = ({ const Value t91841[] = {TX(5104)}; call(G.__5981, undefined, t91841, uint32_t(1)); }); ({ const Value t91842 = glue({TX(5102), Value(Jround((num(get(G.host3_5989, NM(2487), SITE(59560))) * 100.0))), TX(5103)}); set(t91843, NM(83), t91842, SITE(59561)); t91842; }); });
}
}
return undefined;
}
// ask 182867
Value w6454(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t91866 = G.tilt_6208; invoke(t91866, NM(2490), SITE(59574), nullptr, uint32_t(0)); });
return ({ const Value t91867 = G.tilt_6208; ({ const Value t91868[] = {Value(true)}; invoke(t91867, NM(199), SITE(59575), t91868, uint32_t(1)); }); });
}
// getElementById 11
Value w6466(const Call& c) { (void)c;      
return null;
}
// function 1169
Value w6631(const Call& c) { (void)c;     Value c2_46859 = c[0]; 
return element(c2_46859, 0.0);
}
// kmOf 1455
Value f6674(Value D10_47082, Value TOP13_47057, Value bodyOf3_47047) { 
return (less(({ const Value t93717 = get(get(D10_47082, NM(970), SITE(61315)), NM(2380), SITE(61316)); truthy(t93717) ? t93717 : Value(0.0); }), Value(125.0), 1) ? f6673(D10_47082, TOP13_47057, bodyOf3_47047) : Value(120.0));
}
// figured 1457
Value w6678(const Call& c) { (void)c;   const Value SANS3_47049 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value mix40_47036 = c.fn->held_()[2]; const Value U2_47046 = c.fn->held_()[3];  Value p_47086 = c[0]; Value x_47087 = c[1]; Value y_47088 = c[2]; Value r_47089 = c[3]; Value km_47090 = c[4]; const Value t93721 = c[5]; needObject(t93721); Value a0_47091 = get(t93721, NM(2577), SITE(61319)); Value a1_47092 = get(t93721, NM(2578), SITE(61320)); Value t93722 = get(t93721, NM(330), SITE(61321)); if (t93722.undef()) t93722 = Value(20.0); Value every2_47093 = t93722; Value t93723 = get(t93721, NM(202), SITE(61322)); if (t93723.undef()) t93723 = Value(9.0); Value h4_47094 = t93723; Value t93724 = get(t93721, NM(268), SITE(61323)); if (t93724.undef()) t93724 = TX(5263); Value ink2_47095 = t93724; Value t93725 = get(t93721, NM(151), SITE(61324)); if (t93725.undef()) t93725 = SANS3_47049; Value st4_47096 = t93725; Value t93726 = get(t93721, NM(457), SITE(61325)); if (t93726.undef()) t93726 = Value(0.7); Value q2_47097 = t93726; Value t93727 = get(t93721, NM(191), SITE(61326)); if (t93727.undef()) t93727 = listed({Value(0.15), Value(0.1)}); Value L3_47098 = t93727; Value t93728 = get(t93721, NM(813), SITE(61327)); if (t93728.undef()) t93728 = listed({Value(2.6), Value(1.6)}); Value W9_47099 = t93728; Value t93729 = get(t93721, NM(369), SITE(61328)); if (t93729.undef()) t93729 = Value(999.0); Value thin2_47100 = t93729; Value t93730 = get(t93721, NM(2432), SITE(61329)); if (t93730.undef()) t93730 = Value(0.34); Value fit4_47101 = t93730; Value t93731 = get(t93721, NM(1671), SITE(61330)); if (t93731.undef()) t93731 = Value(0.0); Value skip_47102 = t93731; Value t93732 = get(t93721, NM(118), SITE(61331)); if (t93732.undef()) t93732 = Value(0.0); Value base10_47103 = t93732; 
Value top3_47104 = f6676(km_47090, U2_47046); Value from3_47105 = (f6675(U2_47046) ? Value(0.0) : base10_47103); double n3_47106 = (num(top3_47104) / 10.0); double H6_47107 = Jmax(num(h4_47094), (7.0 / num(get(p_47086, NM(163), SITE(61332)))));

Value l_47112 = f6681(every2_47093, thin2_47100, n3_47106, skip_47102, from3_47105);
for (Walk t93733(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t93733.next();) { Value e_47131 = t93733.now();
{
if (truthy(f6682(l_47112, H6_47107, clk2_47035, mix40_47036, a0_47091, a1_47092, n3_47106, x_47087, r_47089, q2_47097, y_47088, st4_47096, fit4_47101))) {
break;
}
if (less(e_47131, every2_47093, 3)) {
(void)(l_47112 = f6681(e_47131, Value(999.0), n3_47106, skip_47102, from3_47105));
}
}
}
{ double i_47132 = 0.0;
for (; (i_47132 <= n3_47106); (i_47132 = (i_47132 + 1.0))) {
{
Value a2_47133 = ({ const Value t93735[] = {({ const Value t93736[] = {a0_47091, a1_47092, Value((i_47132 / n3_47106))}; call(mix40_47036, undefined, t93736, uint32_t(3)); })}; call(clk2_47035, undefined, t93735, uint32_t(1)); }); double c2_47134 = std::cos(num(a2_47133)); double s2_47135 = std::sin(num(a2_47133)); double b_47136 = Jmod(i_47132, 2.0);
(void)({ const Value t93737 = p_47086; ({ const Value t93738[] = {ink2_47095, element(W9_47099, b_47136), add(x_47087, Value((c2_47134 * num(r_47089)))), add(y_47088, Value((s2_47135 * num(r_47089)))), add(x_47087, Value(({ double t93739 = (c2_47134 * num(r_47089)); (t93739 * (1.0 - num(element(L3_47098, b_47136)))); }))), add(y_47088, Value(({ double t93740 = (s2_47135 * num(r_47089)); (t93740 * (1.0 - num(element(L3_47098, b_47136)))); })))}; invoke(t93737, NM(49), SITE(61333), t93738, uint32_t(6)); }); });
}
} }
for (Walk t93741(l_47112); t93741.next();) { Value i_47137 = t93741.now();
{
const Value t93742 = listOf(f6680(i_47137, clk2_47035, mix40_47036, a0_47091, a1_47092, n3_47106, x_47087, r_47089, q2_47097, y_47088)); Value a2_47138 = element(t93742, 0.0); Value b_47139 = element(t93742, 1.0);
(void)({ const Value t93743 = p_47086; ({ const Value t93744[] = {Value(toStr(Value((num(i_47137) * 10.0)))), a2_47138, b_47139, h4_47094, ink2_47095, ({ Obj* t93745 = object(2); copyInto(t93745, st4_47096); t93745->put(NM(2432), Value((num(r_47089) * num(fit4_47101)))); Value{t93745}; })}; invoke(t93743, NM(2580), SITE(61334), t93744, uint32_t(6)); }); });
}
}
return undefined;
}
// Q5 1903
Value f6716(double m3_47328, Value f3_47329, Value clk2_47035, Value clamp54_47037, Value p_47321, Value R4_47326) { 
Value w_47330 = ({ const Value t94399[] = {Value(((m3_47328 - 34.0) + (68.0 * num(({ const Value t94400[] = {f3_47329}; call(clamp54_47037, undefined, t94400, uint32_t(1)); })))))}; call(clk2_47035, undefined, t94399, uint32_t(1)); });
(void)({ const Value t94401 = p_47321; ({ const Value t94402[] = {R4_47326, Value(2.2), Value(((-108.0) + (std::cos(num(w_47330)) * 27.0))), Value(((-38.0) + (std::sin(num(w_47330)) * 27.0))), Value(((-108.0) + (std::cos(num(w_47330)) * 36.0))), Value(((-38.0) + (std::sin(num(w_47330)) * 36.0)))}; invoke(t94401, NM(49), SITE(61710), t94402, uint32_t(6)); }); });
return undefined;
}
// function 2863
Value w6789(const Call& c) { (void)c;   const Value p_47879 = c.fn->held_()[0]; const Value v_47882 = c.fn->held_()[1]; const Value on13_47887 = c.fn->held_()[2];  const Value t95820 = listOf(c[0]); Value x02_47888 = element(t95820, 0.0); Value y_47889 = element(t95820, 1.0); Value c2_47890 = element(t95820, 2.0); Value i_47891 = c[1]; 
Value x_47892 = (truthy(({ const bool t95821 = ((6.0 * num(get(p_47879, NM(163), SITE(62543)))) <= 5.0); !t95821 ? Value(t95821) : i_47891; })) ? Value((num(x02_47888) - 10.0)) : x02_47888);
(void)({ const Value t95822 = p_47879; ({ const Value t95823[] = {x_47892, y_47889, Value(8.6), TX(4605)}; invoke(t95822, NM(261), SITE(62544), t95823, uint32_t(4)); }); });
(void)({ const Value t95824 = p_47879; ({ const Value t95825[] = {x_47892, y_47889, Value(7.0), c2_47890, ({ const Value t95826 = get(v_47882, NM(230), SITE(62545)); truthy(t95826) ? t95826 : element(on13_47887, i_47891); }), TX(5727)}; invoke(t95824, NM(286), SITE(62546), t95825, uint32_t(6)); }); });
return undefined;
}
// back 2889
Value w6791(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value SANS3_47049 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2];  Value p_47893 = c[0]; Value S37_47894 = c[1]; Value D10_47895 = c[2]; 
Value W9_47896 = TX(5728);
(void)({ const Value t95827 = p_47893; ({ const Value t95828[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t95829 = p_47893; ({ const Value t95830[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5729), TX(5726), TX(5284)}; invoke(t95829, NM(1103), SITE(62547), t95830, uint32_t(7)); }); }), TX(5730), Value(1.2)}; invoke(t95827, NM(112), SITE(62548), t95828, uint32_t(8)); }); });
(void)({ const Value t95831 = p_47893; ({ const Value t95832[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t95833 = p_47893; ({ const Value t95834[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5731), TX(5732), TX(5733)}; invoke(t95833, NM(1103), SITE(62549), t95834, uint32_t(7)); }); }), TX(5734), Value(0.6)}; invoke(t95831, NM(112), SITE(62550), t95832, uint32_t(8)); }); });
{ double x_47902 = (-160.0);
for (; (x_47902 < 170.0); (void)(x_47902 = (x_47902 + 20.0))) {
{
(void)({ const Value t95836 = p_47893; ({ const Value t95837[] = {Value(x_47902), Value(89.0), Value(2.2), TX(4188)}; invoke(t95836, NM(261), SITE(62551), t95837, uint32_t(4)); }); });
(void)({ const Value t95838 = p_47893; ({ const Value t95839[] = {Value((x_47902 - 0.5)), Value(88.4), Value(1.1), TX(1725)}; invoke(t95838, NM(261), SITE(62552), t95839, uint32_t(4)); }); });
}
} }
for (Walk t95840(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t95840.next();) { const Value t95841 = listOf(t95840.now()); Value a2_47903 = element(t95841, 0.0); Value b_47904 = element(t95841, 1.0);
(void)({ const Value t95842 = p_47893; ({ const Value t95843[] = {a2_47903, b_47904, Value(3.8), Value((num(a2_47903) - num(b_47904)))}; invoke(t95842, NM(2592), SITE(62553), t95843, uint32_t(4)); }); });
}
(void)({ const Value t95844 = p_47893; ({ const Value t95845[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t95846 = p_47893; ({ const Value t95847[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5735), TX(1644)}; invoke(t95846, NM(1103), SITE(62554), t95847, uint32_t(6)); }); })}; invoke(t95844, NM(261), SITE(62555), t95845, uint32_t(4)); }); });
(void)({ const Value t95848 = p_47893; ({ const Value t95849[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5294)}; invoke(t95848, NM(261), SITE(62556), t95849, uint32_t(4)); }); });
(void)({ const Value t95850 = p_47893; ({ const Value t95851[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5736), TX(5591)}; invoke(t95850, NM(726), SITE(62557), t95851, uint32_t(5)); }); });
(void)({ const Value t95852 = p_47893; ({ const Value t95853[] = {S37_47894, get(S37_47894, NM(24), SITE(62558)), get(S37_47894, NM(250), SITE(62559)), Value(84.0), Value(5.0), TX(5705)}; invoke(t95852, NM(942), SITE(62560), t95853, uint32_t(6)); }); });
(void)({ const Value t95854 = p_47893; ({ const Value t95855[] = {S37_47894, Value(84.0), made(SHAPE(1188), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_47896, W9_47896, TX(5737)}), Value(5.0), TX(5537)})}; invoke(t95854, NM(2581), SITE(62561), t95855, uint32_t(3)); }); });
(void)({ const Value t95856 = p_47893; ({ const Value t95857[] = {S37_47894, Value(57.0), Value(17.0), W9_47896, made(SHAPE(1162), {made(SHAPE(1135), {Value(0.54), Value(0.15), Value(1.0)}), TX(5634)})}; invoke(t95856, NM(2582), SITE(62562), t95857, uint32_t(5)); }); });
(void)({ const Value t95858 = p_47893; ({ const Value t95859[] = {add(TX(5326), get(S37_47894, NM(2583), SITE(62563))), Value((-66.0)), Value(34.0), Value(7.0), TX(5737), made(SHAPE(1165), {Value(54.0)})}; invoke(t95858, NM(108), SITE(62564), t95859, uint32_t(6)); }); });
(void)({ const Value t95860 = p_47893; ({ const Value t95861[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t95862 = p_47893; ({ const Value t95863[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5735), TX(1644)}; invoke(t95862, NM(1103), SITE(62565), t95863, uint32_t(6)); }); })}; invoke(t95860, NM(261), SITE(62566), t95861, uint32_t(4)); }); });
(void)({ const Value t95864 = p_47893; ({ const Value t95865[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5294)}; invoke(t95864, NM(261), SITE(62567), t95865, uint32_t(4)); }); });
(void)({ const Value t95866 = p_47893; ({ const Value t95867[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5736), TX(5591)}; invoke(t95866, NM(726), SITE(62568), t95867, uint32_t(5)); }); });
{ double k_47905 = 0.0;
for (; (k_47905 <= 20.0); (k_47905 = (k_47905 + 1.0))) {
{
Value w_47906 = ({ const Value t95869[] = {Value(((-120.0) + (12.0 * k_47905)))}; call(clk2_47035, undefined, t95869, uint32_t(1)); }); double c2_47907 = std::cos(num(w_47906)); double s2_47908 = std::sin(num(w_47906)); bool b_47909 = (Jmod(k_47905, 5.0) == 0.0);
(void)({ const Value t95870 = p_47893; ({ const Value t95871[] = {((k_47905 > 12.0) ? TX(5705) : W9_47896), Value((b_47909 ? 2.8 : 1.2)), Value((98.0 + (c2_47907 * 48.0))), Value(((-22.0) + (s2_47908 * 48.0))), Value((98.0 + (c2_47907 * (b_47909 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_47908 * (b_47909 ? 39.0 : 43.0))))}; invoke(t95870, NM(49), SITE(62569), t95871, uint32_t(6)); }); });
if ((Jmod(k_47905, 10.0) == 0.0)) {
(void)({ const Value t95872 = p_47893; ({ const Value t95873[] = {Value(toStr(Value((k_47905 / 10.0)))), Value((98.0 + (c2_47907 * 26.0))), Value(((-22.0) + (s2_47908 * 26.0))), Value(13.0), W9_47896, ({ Obj* t95874 = object(2); copyInto(t95874, SANS3_47049); t95874->put(NM(2432), Value(20.0)); Value{t95874}; })}; invoke(t95872, NM(2580), SITE(62570), t95873, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95875 = p_47893; ({ const Value t95876[] = {TX(3117), Value(98.0), Value(6.0), Value(7.0), TX(5737)}; invoke(t95875, NM(108), SITE(62571), t95876, uint32_t(5)); }); });
(void)f6792(TX(5738), 7.0, (-86.0), 54.0, p_47893);
(void)f6792(TX(5233), 124.0, (-86.0), 30.0, p_47893);
(void)({ const Value t95877 = p_47893; ({ const Value t95878[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5739), TX(5740), Value(1.4)}; invoke(t95877, NM(112), SITE(62572), t95878, uint32_t(8)); }); });
(void)({ const Value t95879 = p_47893; ({ const Value t95880[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5739), TX(5740), Value(1.4)}; invoke(t95879, NM(112), SITE(62573), t95880, uint32_t(8)); }); });
(void)({ const Value t95881 = p_47893; ({ const Value t95882[] = {get(U2_47046, NM(145), SITE(62574)), Value(113.0), Value(66.0), Value(6.0), TX(5741), made(SHAPE(1173), {Value(5.0), Value(18.0)})}; invoke(t95881, NM(108), SITE(62575), t95882, uint32_t(6)); }); });
return undefined;
}
// live 3225
Value w6821(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value SANS3_47049 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value U2_47046 = c.fn->held_()[8];  Value p_48109 = c[0]; Value S37_48110 = c[1]; Value D10_48111 = c[2]; Value v_48112 = c[3]; 
Value t_48113 = get(v_48112, NM(152), SITE(62836)); Value N8_48114 = TX(5803); Value hub2_48115 = TX(1803);
(void)({ const Value t96355 = listed({({ const Value t96353[] = {t_48113, D10_48111}; call(fuel2_47041, undefined, t96353, uint32_t(2)); }), ({ const Value t96354[] = {t_48113}; call(water5_47040, undefined, t96354, uint32_t(1)); })}); ({ const Value t96356[] = {Value(function(w6822, "", 2, {p_48109, clk2_47035, clamp54_47037, N8_48114, hub2_48115, self}, 2))}; invoke(t96355, NM(21), SITE(62837), t96356, uint32_t(1)); }); });
(void)({ const Value t96362 = listed({listed({TX(5575), ({ const Value t96357 = get(v_48112, NM(131), SITE(62838)); !truthy(t96357) ? t96357 : Value(!truthy(get(t_48113, NM(2390), SITE(62839)))); })}), listed({TX(5575), ({ const Value t96360 = ({ const Value t96358 = get(v_48112, NM(131), SITE(62840)); !truthy(t96358) ? t96358 : get(t_48113, NM(2390), SITE(62841)); }); !truthy(t96360) ? t96360 : Value(less(({ const Value t96359 = get(t_48113, NM(2539), SITE(62842)); truthy(t96359) ? t96359 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t96361 = get(v_48112, NM(131), SITE(62843)); !truthy(t96361) ? t96361 : Value(!!truthy(get(t_48113, NM(2540), SITE(62844)))); })}), listed({TX(5575), Value(!!truthy(get(t_48113, NM(593), SITE(62845))))})}); ({ const Value t96363[] = {Value(function(w6823, "", 2, {p_48109}, 2))}; invoke(t96362, NM(21), SITE(62846), t96363, uint32_t(1)); }); });
(void)f6672(p_48109, get(v_48112, NM(940), SITE(62847)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t96364 = p_48109; ({ const Value t96365[] = {get(v_48112, NM(38), SITE(62848)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t96366 = v_48112; ({ const Value t96367[] = {TX(5788), TX(5586)}; invoke(t96366, NM(268), SITE(62849), t96367, uint32_t(2)); }); }), ({ Obj* t96368 = object(2); copyInto(t96368, SANS3_47049); t96368->put(NM(2432), Value(14.0)); Value{t96368}; })}; invoke(t96364, NM(2580), SITE(62850), t96365, uint32_t(6)); }); });
for (Walk t96369(listed({listed({Value((-54.0)), ({ const Value t96371[] = {Value(((-112.0) + (224.0 * num(f6677(v_48112, f6673(D10_48111, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96371, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t96372 = p_48109; ({ const Value t96373[] = {S37_48110, get(v_48112, NM(0), SITE(62851))}; invoke(t96372, NM(1421), SITE(62852), t96373, uint32_t(2)); }); })})})); t96369.next();) { const Value t96370 = listOf(t96369.now()); Value X_48124 = element(t96370, 0.0); Value w_48125 = element(t96370, 1.0);
{
(void)({ const Value t96374 = p_48109; ({ const Value t96375[] = {X_48124, Value(12.0), w_48125, TX(5309), Value(48.0), Value(3.0), N8_48114, Value(0.0)}; invoke(t96374, NM(593), SITE(62853), t96375, uint32_t(8)); }); });
(void)({ const Value t96376 = p_48109; ({ const Value t96377[] = {X_48124, Value(12.0), Value(10.0), hub2_48115}; invoke(t96376, NM(261), SITE(62854), t96377, uint32_t(4)); }); });
(void)({ const Value t96378 = p_48109; ({ const Value t96379[] = {X_48124, Value(12.0), Value(10.0), Value(0.8), TX(5804)}; invoke(t96378, NM(48), SITE(62855), t96379, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3227
Value w6822(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48109 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_48114 = c.fn->held_()[3]; const Value hub2_48115 = c.fn->held_()[4];  Value f3_48116 = c[0]; Value i_48117 = c[1]; 
const Value t96380 = listOf(element(get(self, NM(1192), SITE(62856)), i_48117)); Value X_48118 = element(t96380, 0.0); Value y_48119 = element(t96380, 1.0); Value d_48120 = element(t96380, 2.0);
(void)({ const Value t96381 = p_48109; ({ const Value t96382[] = {X_48118, y_48119, ({ const Value t96383[] = {Value((num(d_48120) * ((-52.0) + (80.0 * num(({ const Value t96384[] = {f3_48116, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96384, uint32_t(3)); }))))))}; call(clk2_47035, undefined, t96383, uint32_t(1)); }), TX(5309), Value(17.0), Value(2.0), N8_48114, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96381, NM(593), SITE(62857), t96382, uint32_t(9)); }); });
(void)({ const Value t96385 = p_48109; ({ const Value t96386[] = {X_48118, y_48119, Value(4.4), hub2_48115}; invoke(t96385, NM(261), SITE(62858), t96386, uint32_t(4)); }); });
(void)({ const Value t96387 = p_48109; ({ const Value t96388[] = {X_48118, y_48119, Value(4.4), Value(0.7), TX(5804)}; invoke(t96387, NM(48), SITE(62859), t96388, uint32_t(5)); }); });
return undefined;
}
// function 3496
Value w6851(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48306 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_48311 = c.fn->held_()[3]; const Value hub2_48312 = c.fn->held_()[4];  Value f3_48313 = c[0]; Value i_48314 = c[1]; 
const Value t96786 = listOf(element(get(self, NM(1192), SITE(63095)), i_48314)); Value X_48315 = element(t96786, 0.0); Value y_48316 = element(t96786, 1.0); Value d_48317 = element(t96786, 2.0);
(void)({ const Value t96787 = p_48306; ({ const Value t96788[] = {X_48315, y_48316, ({ const Value t96789[] = {Value((num(d_48317) * (90.0 - (96.0 * num(({ const Value t96790[] = {f3_48313, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96790, uint32_t(3)); }))))))}; call(clk2_47035, undefined, t96789, uint32_t(1)); }), TX(5309), Value(26.0), Value(2.2), N8_48311, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96787, NM(593), SITE(63096), t96788, uint32_t(9)); }); });
(void)({ const Value t96791 = p_48306; ({ const Value t96792[] = {X_48315, y_48316, Value(7.0), hub2_48312}; invoke(t96791, NM(261), SITE(63097), t96792, uint32_t(4)); }); });
return undefined;
}
// function 4536
Value w6899(const Call& c) { (void)c;   const Value g_48623 = c.fn->held_()[0]; const Value s2_48622 = c.fn->held_()[1];  Value c2_48624 = c[0]; Value i_48625 = c[1]; 
return ({ const Value t97320 = g_48623; ({ const Value t97321[] = {Value((num(i_48625) / (num(lengthOf(s2_48622, SITE(63444))) - 1.0))), c2_48624}; invoke(t97320, NM(45), SITE(63445), t97321, uint32_t(2)); }); });
}
// figs 4783
Value w6934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48820 = c[0]; Value px3_48821 = c[1]; Value py2_48822 = c[2]; Value h4_48823 = c[3]; Value color_48824 = c[4]; Value st4_48825 = c[5]; Value rot_48826 = c[6]; 
return ({ const Value t97684[] = {s2_48820, px3_48821, py2_48822, h4_48823, ({ const Value t97685 = self; ({ const Value t97686[] = {color_48824}; invoke(t97685, NM(159), SITE(63694), t97686, uint32_t(1)); }); }), st4_48825, rot_48826}; call(superGet(HOMECLASS, NM(2580), false, self), self, t97684, uint32_t(7)); });
}
// live 4963
Value w6964(const Call& c) { Globals& G = *now_; (void)c;     Value p_48930 = c[0]; Value S37_48931 = c[1]; Value D10_48932 = c[2]; Value v_48933 = c[3]; 
(void)({ const Value t97948 = p_48930; ({ const Value t97949[] = {Value(0.0), Value((-20.0)), ({ const Value t97950 = p_48930; ({ const Value t97951[] = {S37_48931, get(v_48933, NM(0), SITE(63861))}; invoke(t97950, NM(1421), SITE(63862), t97951, uint32_t(2)); }); }), TX(5280), Value(63.0), Value(6.0), TX(5917), Value(14.0)}; invoke(t97948, NM(593), SITE(63863), t97949, uint32_t(8)); }); });
(void)({ const Value t97952 = p_48930; ({ const Value t97953[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(322)}; invoke(t97952, NM(261), SITE(63864), t97953, uint32_t(4)); }); });
(void)({ const Value t97954 = p_48930; ({ const Value t97955[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3789)}; invoke(t97954, NM(48), SITE(63865), t97955, uint32_t(5)); }); });
(void)({ const Value t97956 = p_48930; ({ const Value t97957[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5918), get(v_48933, NM(271), SITE(63866)), TX(5601)}; invoke(t97956, NM(286), SITE(63867), t97957, uint32_t(6)); }); });
(void)({ const Value t97958 = p_48930; ({ const Value t97959[] = {get(v_48933, NM(38), SITE(63868)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t97960 = v_48933; ({ const Value t97961[] = {TX(5919), TX(5920)}; invoke(t97960, NM(268), SITE(63869), t97961, uint32_t(2)); }); }), ({ Obj* t97962 = object(2); copyInto(t97962, G.BOLD_161); t97962->put(NM(2432), Value(22.0)); Value{t97962}; })}; invoke(t97958, NM(2580), SITE(63870), t97959, uint32_t(6)); }); });
(void)({ const Value t97963 = p_48930; ({ const Value t97964[] = {get(v_48933, NM(940), SITE(63871)), Value(15.5), Value(69.5), Value(12.5), TX(5919), ({ Obj* t97965 = object(2); copyInto(t97965, G.SANS_157); t97965->put(NM(2432), Value(34.0)); Value{t97965}; })}; invoke(t97963, NM(2580), SITE(63872), t97964, uint32_t(6)); }); });
(void)({ const Value t97966 = p_48930; ({ const Value t97967[] = {get(v_48933, NM(2588), SITE(63873)), Value(15.5), Value(83.0), Value(6.6), TX(5921), made(SHAPE(1167), {Value(1.0), Value(34.0)})}; invoke(t97966, NM(39), SITE(63874), t97967, uint32_t(6)); }); });
return undefined;
}
// back 5511
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49142 = c[0]; Value S37_49143 = c[1]; 
Value x_49144 = get(p_49142, NM(7), SITE(64407));
(void)({ const Value t98807 = p_49142; ({ const Value t98808[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t98809 = p_49142; ({ const Value t98810[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6099), TX(6100), TX(6101)}; invoke(t98809, NM(1103), SITE(64408), t98810, uint32_t(7)); }); })}; invoke(t98807, NM(112), SITE(64409), t98808, uint32_t(6)); }); });
for (Walk t98811(listed({Value((-1.0)), Value(1.0)})); t98811.next();) { Value m3_49147 = t98811.now();
{
(void)({ const Value t98812 = p_49142; ({ const Value t98813[] = {Value(((num(m3_49147) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5726), TX(5625)}; invoke(t98812, NM(112), SITE(64410), t98813, uint32_t(7)); }); });
(void)({ const Value t98814 = p_49142; ({ const Value t98815[] = {Value((num(m3_49147) * 74.0)), Value((-84.0)), Value(4.6), m3_49147}; invoke(t98814, NM(2592), SITE(64411), t98815, uint32_t(4)); }); });
}
}
(void)({ const Value t98816 = p_49142; ({ const Value t98817[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6102)}; invoke(t98816, NM(306), SITE(64412), t98817, uint32_t(3)); }); });
(void)({ const Value t98818 = p_49142; ({ const Value t98819[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6103), TX(5259), Value(1.4)}; invoke(t98818, NM(306), SITE(64413), t98819, uint32_t(5)); }); });
(void)({ const Value t98820 = p_49142; ({ const Value t98821[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4097)}; invoke(t98820, NM(2590), SITE(64414), t98821, uint32_t(5)); }); });
for (Walk t98822(listed({listed({Value((-88.0)), TX(6104)}), listed({Value(88.0), TX(6105)})})); t98822.next();) { const Value t98823 = listOf(t98822.now()); Value px3_49148 = element(t98823, 0.0); Value n4_49149 = element(t98823, 1.0);
{
(void)({ const Value t98824 = p_49142; ({ const Value t98825[] = {px3_49148, Value((-36.0)), Value(11.5), TX(5259)}; invoke(t98824, NM(261), SITE(64415), t98825, uint32_t(4)); }); });
{ double i_49150 = 0.0;
for (; (i_49150 < 14.0); (i_49150 = (i_49150 + 1.0))) {
{
double a2_49151 = (({ double t98827 = i_49150; (t98827 * G.TAU2_126); }) / 14.0);
(void)({ const Value t98828 = p_49142; ({ const Value t98829[] = {TX(5318), Value(1.6), add(px3_49148, Value((std::cos(a2_49151) * 7.0))), Value(((-36.0) + (std::sin(a2_49151) * 7.0))), add(px3_49148, Value((std::cos(a2_49151) * 10.8))), Value(((-36.0) + (std::sin(a2_49151) * 10.8)))}; invoke(t98828, NM(49), SITE(64416), t98829, uint32_t(6)); }); });
}
} }
(void)({ const Value t98830 = p_49142; ({ const Value t98831[] = {px3_49148, Value((-36.0)), Value(7.0), TX(5609)}; invoke(t98830, NM(261), SITE(64417), t98831, uint32_t(4)); }); });
(void)({ const Value t98832 = p_49142; ({ const Value t98833[] = {n4_49149, px3_49148, Value((-15.0)), Value(8.0), TX(6106), made(SHAPE(123), {Value(6.8)})}; invoke(t98832, NM(108), SITE(64418), t98833, uint32_t(6)); }); });
}
}
if (!truthy(get(p_49142, NM(1798), SITE(64419)))) {
{
(void)({ const Value t98834 = p_49142; ({ const Value t98835[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5294), TX(5590), Value(1.2)}; invoke(t98834, NM(112), SITE(64420), t98835, uint32_t(8)); }); });
(void)({ const Value t98836 = p_49142; ({ const Value t98837[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t98838 = p_49142; ({ const Value t98839[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6107), TX(6108)}; invoke(t98838, NM(1103), SITE(64421), t98839, uint32_t(6)); }); })}; invoke(t98836, NM(112), SITE(64422), t98837, uint32_t(6)); }); });
}
}
(void)({ const Value t98840 = p_49142; ({ const Value t98841[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5294), TX(5590), Value(1.2)}; invoke(t98840, NM(112), SITE(64423), t98841, uint32_t(8)); }); });
(void)({ const Value t98842 = p_49142; ({ const Value t98843[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t98844 = p_49142; ({ const Value t98845[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6107), TX(6108)}; invoke(t98844, NM(1103), SITE(64424), t98845, uint32_t(6)); }); })}; invoke(t98842, NM(112), SITE(64425), t98843, uint32_t(6)); }); });
{ double i_49152 = 0.0;
for (; (i_49152 < 40.0); (i_49152 = (i_49152 + 1.0))) {
(void)({ const Value t98847 = p_49142; ({ const Value t98848[] = {({ const Value t98849 = self; ({ const Value t98850[] = {Value((i_49152 / 40.0))}; invoke(t98849, NM(113), SITE(64426), t98850, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t98851 = self; ({ const Value t98852[] = {Value((i_49152 / 40.0))}; invoke(t98851, NM(679), SITE(64427), t98852, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t98853 = self; ({ const Value t98854[] = {Value((i_49152 / 40.0))}; invoke(t98853, NM(679), SITE(64428), t98854, uint32_t(1)); }); })))), TX(6108)}; invoke(t98847, NM(244), SITE(64429), t98848, uint32_t(5)); }); });
} }
double n3_49145 = ({ Value t98855 = get(S37_49143, NM(250), SITE(64430)); (num(t98855) / num(get(S37_49143, NM(2603), SITE(64431)))); }); Value e_49146 = ({ const Value t98856 = p_49142; ({ const Value t98857[] = {S37_49143, Value((196.0 / n3_49145)), Value(9.6), Value(1.0)}; invoke(t98856, NM(330), SITE(64432), t98857, uint32_t(4)); }); });
{ Value i_49153 = Value(0.0);
for (; less(i_49153, Value(n3_49145), 2); (void)(i_49153 = add(i_49153, e_49146))) {
(void)({ const Value t98859 = p_49142; ({ const Value t98860[] = {Value(toStr(Value(({ double t98862 = ({ Value t98861 = i_49153; (num(t98861) * num(get(S37_49143, NM(2603), SITE(64433)))); }); (t98862 / num(get(S37_49143, NM(2583), SITE(64434)))); })))), ({ const Value t98863[] = {({ const Value t98864 = self; ({ const Value t98865[] = {Value((num(i_49153) / n3_49145))}; invoke(t98864, NM(113), SITE(64435), t98865, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_127, undefined, t98863, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6109), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t98859, NM(39), SITE(64436), t98860, uint32_t(6)); }); });
} }
if (({ Value t98866 = get(p_49142, NM(163), SITE(64437)); less(t98866, Value(G.SMALL_175), 3); })) {
{ Value q2_49154 = ({ const Value t98868 = self; ({ const Value t98869[] = {Value(({ Value t98870 = get(S37_49143, NM(24), SITE(64438)); (num(t98870) / num(get(S37_49143, NM(250), SITE(64439)))); }))}; invoke(t98868, NM(113), SITE(64440), t98869, uint32_t(1)); }); });
for (; less(q2_49154, Value(97.0), 0); (void)(q2_49154 = add(q2_49154, Value(5.0)))) {
(void)({ const Value t98871 = p_49142; ({ const Value t98872[] = {q2_49154, Value(47.4), Value(3.0), Value(2.4), TX(6109)}; invoke(t98871, NM(244), SITE(64441), t98872, uint32_t(5)); }); });
} }
}
(void)({ const Value t98873 = p_49142; ({ const Value t98874[] = {add(add(TX(5277), get(S37_49143, NM(2583), SITE(64442))), TX(6020)), Value(0.0), Value(69.6), Value(7.4), TX(6109), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t98873, NM(108), SITE(64443), t98874, uint32_t(6)); }); });
if (!truthy(get(p_49142, NM(2179), SITE(64444)))) {
(void)({ const Value t98875 = p_49142; ({ const Value t98876[] = {get(G.U_21, NM(145), SITE(64445)), Value(53.0), Value((-21.4)), Value(7.0), TX(6109), made(SHAPE(1222), {TX(9), Value(700.0), Value(21.0)})}; invoke(t98875, NM(39), SITE(64446), t98876, uint32_t(6)); }); });
}
return undefined;
}
// back 5902
Value w7031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49320 = c[0]; Value S37_49321 = c[1]; Value D10_49322 = c[2]; 
Value V4_49323 = ({ const Value t99359 = self; ({ const Value t99360[] = {D10_49322}; invoke(t99359, NM(560), SITE(64747), t99360, uint32_t(1)); }); }); Value W9_49324 = TX(6196);
(void)({ const Value t99361 = p_49320; ({ const Value t99362[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t99363 = p_49320; ({ const Value t99364[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6197), TX(322), TX(5441)}; invoke(t99363, NM(1103), SITE(64748), t99364, uint32_t(7)); }); }), TX(5260), Value(1.2)}; invoke(t99361, NM(306), SITE(64749), t99362, uint32_t(5)); }); });
for (Walk t99365(listed({Value((-74.0)), Value(74.0)})); t99365.next();) { Value m3_49325 = t99365.now();
{
(void)({ const Value t99366 = p_49320; ({ const Value t99367[] = {m3_49325, Value(0.0), Value(70.0), TX(1669)}; invoke(t99366, NM(261), SITE(64750), t99367, uint32_t(4)); }); });
(void)({ const Value t99368 = p_49320; ({ const Value t99369[] = {m3_49325, Value(0.0), Value(68.0), Value(2.2), ({ const Value t99370 = p_49320; ({ const Value t99371[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1662), TX(6198), TX(5601)}; invoke(t99370, NM(1103), SITE(64751), t99371, uint32_t(7)); }); })}; invoke(t99368, NM(48), SITE(64752), t99369, uint32_t(5)); }); });
(void)({ const Value t99372 = p_49320; ({ const Value t99373[] = {m3_49325, Value(0.0), Value(66.4), ({ const Value t99374 = p_49320; ({ const Value t99375[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5260), TX(1636)}; invoke(t99374, NM(1103), SITE(64753), t99375, uint32_t(6)); }); })}; invoke(t99372, NM(261), SITE(64754), t99373, uint32_t(4)); }); });
(void)({ const Value t99376 = p_49320; ({ const Value t99377[] = {m3_49325, Value(0.0), Value(62.0), TX(5262), TX(5365)}; invoke(t99376, NM(726), SITE(64755), t99377, uint32_t(5)); }); });
}
}
(void)({ const Value t99378 = p_49320; ({ const Value t99379[] = {S37_49321, get(S37_49321, NM(24), SITE(64756)), get(S37_49321, NM(250), SITE(64757)), Value(58.4), Value(3.0), TX(6199)}; invoke(t99378, NM(942), SITE(64758), t99379, uint32_t(6)); }); });
(void)({ const Value t99380 = p_49320; ({ const Value t99381[] = {S37_49321, Value(60.0), made(SHAPE(1161), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49324, TX(6200), TX(1651)}), TX(6201)})}; invoke(t99380, NM(2581), SITE(64759), t99381, uint32_t(3)); }); });
(void)({ const Value t99382 = p_49320; ({ const Value t99383[] = {S37_49321, Value(43.0), Value(10.5), W9_49324, made(SHAPE(1162), {({ Obj* t99384 = object(2); copyInto(t99384, G.DIN_158); t99384->put(NM(152), Value(0.12)); Value{t99384}; }), TX(6202)})}; invoke(t99382, NM(2582), SITE(64760), t99383, uint32_t(5)); }); });
(void)({ const Value t99385 = p_49320; ({ const Value t99386[] = {add(TX(5326), get(S37_49321, NM(2583), SITE(64761))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6203), made(SHAPE(1173), {Value(6.0), Value(44.0)})}; invoke(t99385, NM(108), SITE(64762), t99386, uint32_t(6)); }); });
(void)({ const Value t99387 = p_49320; ({ const Value t99388[] = {V4_49323, Value(60.0), made(SHAPE(1217), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49324, TX(6200), TX(1651)})})}; invoke(t99387, NM(2581), SITE(64763), t99388, uint32_t(3)); }); });
(void)({ const Value t99389 = p_49320; ({ const Value t99390[] = {V4_49323, Value(41.6), Value(9.0), W9_49324, made(SHAPE(1175), {({ Obj* t99391 = object(2); copyInto(t99391, G.DIN_158); t99391->put(NM(152), Value(0.12)); Value{t99391}; })})}; invoke(t99389, NM(2582), SITE(64764), t99390, uint32_t(5)); }); });
(void)({ const Value t99392 = p_49320; ({ const Value t99393[] = {get(G.U_21, NM(145), SITE(64765)), Value(74.0), Value((-19.0)), Value(6.4), TX(6203), made(SHAPE(1173), {Value(6.0), Value(40.0)})}; invoke(t99392, NM(108), SITE(64766), t99393, uint32_t(6)); }); });
for (Walk t99394(listed({Value((-74.0)), Value(74.0)})); t99394.next();) { Value m3_49326 = t99394.now();
{ double k_49327 = 0.0;
for (; (k_49327 <= 4.0); (k_49327 = (k_49327 + 1.0))) {
{
Value w_49328 = ({ const Value t99396[] = {Value((212.0 - (16.0 * k_49327)))}; call(G.clk_128, undefined, t99396, uint32_t(1)); }); double c2_49329 = std::cos(num(w_49328)); double s2_49330 = std::sin(num(w_49328));
(void)({ const Value t99397 = p_49320; ({ const Value t99398[] = {(({ double t99399 = k_49327; (t99399 == (less(m3_49326, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6201) : W9_49324), Value((truthy(Jmod(k_49327, 2.0)) ? 0.9 : 1.7)), add(m3_49326, Value((c2_49329 * 58.0))), Value((s2_49330 * 58.0)), add(m3_49326, Value((c2_49329 * (truthy(Jmod(k_49327, 2.0)) ? 54.6 : 52.6)))), Value((s2_49330 * (truthy(Jmod(k_49327, 2.0)) ? 54.6 : 52.6)))}; invoke(t99397, NM(49), SITE(64767), t99398, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t99400 = p_49320; ({ const Value t99401[] = {TX(5236), Value((-74.0)), Value(46.0), Value(5.8), TX(6203), made(SHAPE(123), {Value(5.0)})}; invoke(t99400, NM(108), SITE(64768), t99401, uint32_t(6)); }); });
(void)({ const Value t99402 = p_49320; ({ const Value t99403[] = {TX(5233), Value(74.0), Value(46.0), Value(5.8), TX(6203), made(SHAPE(123), {Value(5.0)})}; invoke(t99402, NM(108), SITE(64769), t99403, uint32_t(6)); }); });
return undefined;
}
// fits3 7229
double f7168(Value s3_49995, Value x_49985, double room8_49992) { Globals& G = *now_; 
(void)({ const Value t101275 = ({ const Value t101274[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t101274, uint32_t(2)); }); set(x_49985, NM(26), t101275, SITE(66373)); t101275; });
return Jmin(13.0, ((13.0 * room8_49992) / num(get(({ const Value t101276 = x_49985; ({ const Value t101277[] = {s3_49995}; invoke(t101276, NM(28), SITE(66374), t101277, uint32_t(1)); }); }), NM(29), SITE(66375)))));
}
// function 7851
Value w7248(const Call& c) { (void)c;     Value c2_50288 = c[0]; 
Value a2_50289 = (truthy(get(c2_50288, NM(112), SITE(66787))) ? Value((num(element(get(c2_50288, NM(112), SITE(66783)), 0.0)) / 2.0)) : (truthy(get(c2_50288, NM(4), SITE(66786))) ? Value((num(get(c2_50288, NM(4), SITE(66784))) / 2.0)) : ({ const Value t101783 = get(c2_50288, NM(157), SITE(66785)); truthy(t101783) ? t101783 : Value(0.0); }))); Value b_50290 = (truthy(get(c2_50288, NM(112), SITE(66800))) ? Value((num(element(get(c2_50288, NM(112), SITE(66788)), 1.0)) / 2.0)) : (truthy(get(c2_50288, NM(4), SITE(66799))) ? Value((num(get(c2_50288, NM(202), SITE(66789))) / 2.0)) : (truthy(({ const Value t101790 = ({ const Value t101785 = get(c2_50288, NM(304), SITE(66791)); !truthy(t101785) ? t101785 : get(c2_50288, NM(125), SITE(66792)); }); !truthy(t101790) ? t101790 : Value(less(({ const Value t101786 = global(NM(14), SITE(66793)); ({ Arr* t101787 = array(1); spread(t101787, ({ const Value t101788 = get(c2_50288, NM(125), SITE(66794)); ({ const Value t101789[] = {get(global(NM(14), SITE(66795)), NM(1724), SITE(66796))}; invoke(t101788, NM(16), SITE(66797), t101789, uint32_t(1)); }); })); const Value t101787r = invoke(t101786, NM(250), SITE(66798), t101787->a, uint32_t(t101787->n)); keep(t101787); t101787r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t101784 = get(c2_50288, NM(157), SITE(66790)); truthy(t101784) ? t101784 : Value(0.0); }))));
return listed({Value((num(get(c2_50288, NM(7), SITE(66801))) - num(a2_50289))), add(get(c2_50288, NM(7), SITE(66802)), a2_50289), Value((num(get(c2_50288, NM(8), SITE(66803))) - num(b_50290))), ({ Value t101792 = get(c2_50288, NM(8), SITE(66804)); add(t101792, (truthy(get(c2_50288, NM(4), SITE(66808))) ? Value((num(get(c2_50288, NM(202), SITE(66805))) / 2.0)) : (truthy(get(c2_50288, NM(112), SITE(66807))) ? b_50290 : ({ const Value t101791 = get(c2_50288, NM(157), SITE(66806)); truthy(t101791) ? t101791 : Value(0.0); })))); })});
}
// function 8498
Value w7328(const Call& c) { (void)c;     Value r_50685 = c[0]; 
return ({ const Value t102816 = r_50685; invoke(t102816, NM(1252), SITE(67805), nullptr, uint32_t(0)); });
}
// now 8670
Value w7353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103078 = get(G.TICK_239, NM(152), SITE(68066)); !t103078.none() ? t103078 : ({ const Value t103077 = global(NM(1071), SITE(68067)); invoke(t103077, NM(979), SITE(68068), nullptr, uint32_t(0)); }); });
}
// function 10357
Value w7510(const Call& c) { (void)c;   const Value c2_51516 = c.fn->held_()[0];  const Value t104459 = listOf(c[0]); Value x_51518 = element(t104459, 0.0); Value y_51519 = element(t104459, 1.0); Value i_51520 = c[1]; 
return (truthy(i_51520) ? ({ const Value t104460 = c2_51516; ({ const Value t104461[] = {x_51518, y_51519}; invoke(t104460, NM(185), SITE(69124), t104461, uint32_t(2)); }); }) : ({ const Value t104462 = c2_51516; ({ const Value t104463[] = {x_51518, y_51519}; invoke(t104462, NM(186), SITE(69125), t104463, uint32_t(2)); }); }));
}
// function 13209
Value w7681(const Call& c) { (void)c;   const Value l_52387 = c.fn->held_()[0]; const double at15_52388 = num(c.fn->held_()[1]);  Value __52392 = c[0]; Value e_52393 = c[1]; 
return element(l_52387, ({ Value t106375 = add(Value(at15_52388), e_52393); Jmod(num(t106375), num(lengthOf(l_52387, SITE(70399)))); }));
}
// function 14011
Value w7778(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107415 = ({ const Value t107413 = G.FAMILY_627; ({ const Value t107414[] = {Value(12.0)}; invoke(t107413, NM(202), SITE(71101), t107414, uint32_t(1)); }); }); add(t107415, get(G.FAMILY_627, NM(152), SITE(71102))); });
}
// haydry 15565
Value w7931(const Call& c) { (void)c;     Value K_53626 = c[0]; Value q2_53627 = c[1]; Value T5_53628 = c[2]; 
const Value t109623 = K_53626; needObject(t109623); Value c2_53629 = get(t109623, NM(159), SITE(72576)); const Value t109624 = T5_53628; needObject(t109624); Value m3_53630 = get(t109624, NM(264), SITE(72577)); Value fill_53631 = get(t109624, NM(181), SITE(72578)); Value ink2_53632 = get(t109624, NM(268), SITE(72579));
{ double j_53633 = 0.0;
for (; (j_53633 < 8.0); (j_53633 = (j_53633 + 1.0))) {
{
const Value t109632 = listOf(({ const Value t109626 = T5_53628; ({ const Value t109627[] = {({ Value t109631 = ({ Value t109628 = get(q2_53627, NM(78), SITE(72580)); add(t109628, Value(((j_53633 - 4.0) * 3.1))); }); add(t109631, Value((num(({ const Value t109629 = T5_53628; ({ const Value t109630[] = {Value(j_53633)}; invoke(t109629, NM(157), SITE(72581), t109630, uint32_t(1)); }); })) * 1.2))); })}; invoke(t109626, NM(54), SITE(72582), t109627, uint32_t(1)); }); })); Value x_53634 = element(t109632, 0.0); Value y_53635 = element(t109632, 1.0); double h4_53636 = ((1.5 + (0.3 * num(({ const Value t109633 = T5_53628; ({ const Value t109634[] = {Value((j_53633 + 9.0))}; invoke(t109633, NM(157), SITE(72583), t109634, uint32_t(1)); }); })))) * num(m3_53630));
(void)({ const Value t109635 = T5_53628; ({ const Value t109636[] = {x_53634, y_53635, Value(0.6)}; invoke(t109635, NM(340), SITE(72584), t109636, uint32_t(3)); }); });
(void)({ const Value t109638 = ({ const Value t109637[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_53631, undefined, t109637, uint32_t(1)); }); set(c2_53629, NM(27), t109638, SITE(72585)); t109638; });
(void)({ const Value t109639 = ink2_53632; set(c2_53629, NM(178), t109639, SITE(72586)); t109639; });
(void)({ const double t109640 = 0.7; set(c2_53629, NM(182), Value(t109640), SITE(72587)); t109640; });
(void)({ const Value t109641 = c2_53629; invoke(t109641, NM(179), SITE(72588), nullptr, uint32_t(0)); });
(void)({ const Value t109642 = c2_53629; ({ const Value t109643[] = {Value((num(x_53634) - (0.6 * num(m3_53630)))), y_53635}; invoke(t109642, NM(186), SITE(72589), t109643, uint32_t(2)); }); });
(void)({ const Value t109644 = c2_53629; ({ const Value t109645[] = {Value((num(x_53634) - (0.75 * num(m3_53630)))), Value((num(y_53635) - (h4_53636 * 0.6))), Value((num(x_53634) - (0.1 * num(m3_53630)))), Value((num(y_53635) - h4_53636))}; invoke(t109644, NM(242), SITE(72590), t109645, uint32_t(4)); }); });
(void)({ const Value t109646 = c2_53629; ({ const Value t109647[] = {add(x_53634, Value((0.1 * num(m3_53630)))), Value((num(y_53635) - h4_53636))}; invoke(t109646, NM(185), SITE(72591), t109647, uint32_t(2)); }); });
(void)({ const Value t109648 = c2_53629; ({ const Value t109649[] = {add(x_53634, Value((0.75 * num(m3_53630)))), Value((num(y_53635) - (h4_53636 * 0.6))), add(x_53634, Value((0.6 * num(m3_53630)))), y_53635}; invoke(t109648, NM(242), SITE(72592), t109649, uint32_t(4)); }); });
(void)({ const Value t109650 = c2_53629; invoke(t109650, NM(184), SITE(72593), nullptr, uint32_t(0)); });
(void)({ const Value t109651 = c2_53629; invoke(t109651, NM(181), SITE(72594), nullptr, uint32_t(0)); });
(void)({ const Value t109652 = c2_53629; invoke(t109652, NM(35), SITE(72595), nullptr, uint32_t(0)); });
(void)({ const Value t109653 = c2_53629; const Value t109655 = get(t109653, NM(30), SITE(72596)); const double t109656 = (num(t109655) * 0.6); set(t109653, NM(30), Value(t109656), SITE(72597)); t109656; });
(void)({ const Value t109657 = c2_53629; invoke(t109657, NM(183), SITE(72598), nullptr, uint32_t(0)); });
(void)({ const Value t109658 = c2_53629; invoke(t109658, NM(40), SITE(72599), nullptr, uint32_t(0)); });
(void)({ const Value t109659 = c2_53629; invoke(t109659, NM(179), SITE(72600), nullptr, uint32_t(0)); });
(void)({ const Value t109660 = c2_53629; ({ const Value t109661[] = {x_53634, Value((num(y_53635) - h4_53636))}; invoke(t109660, NM(186), SITE(72601), t109661, uint32_t(2)); }); });
(void)({ const Value t109662 = c2_53629; ({ const Value t109663[] = {x_53634, Value(({ double t109664 = (num(y_53635) - h4_53636); (t109664 - (0.35 * num(m3_53630))); }))}; invoke(t109662, NM(185), SITE(72602), t109663, uint32_t(2)); }); });
(void)({ const Value t109665 = c2_53629; invoke(t109665, NM(183), SITE(72603), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_53626, NM(191), SITE(72604)), NM(377), SITE(72605)), Value((-2.5)), 1)) {
(void)({ const Value t109666 = K_53626; ({ const Value t109667[] = {add(get(q2_53627, NM(78), SITE(72606)), Value(14.0)), get(q2_53627, NM(138), SITE(72607)), ({ Obj* t109668 = object(6); copyInto(t109668, ({ const Value t109669 = K_53626; ({ const Value t109670[] = {get(q2_53627, NM(140), SITE(72608))}; invoke(t109669, NM(378), SITE(72609), t109670, uint32_t(1)); }); })); t109668->put(NM(143), TX(719)); t109668->put(NM(58), TX(720)); t109668->put(NM(103), Value(2.0)); t109668->put(NM(104), TX(6661)); t109668->put(NM(144), Value((-1.0))); Value{t109668}; })}; invoke(t109666, NM(156), SITE(72610), t109667, uint32_t(3)); }); });
}
return undefined;
}
// function 18595
Value w8133(const Call& c) { (void)c;     Value R4_55141 = c[0]; 
return Value((truthy(get(R4_55141, NM(401), SITE(75471))) ? 1.0 : 0.0));
}
// species 18643
Value w8151(const Call& c) { (void)c;     Value r_55186 = c[0]; 
return (less(r_55186, Value(0.75), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// bonfire 19752
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value K_55605 = c[0]; Value q2_55606 = c[1]; Value T5_55607 = c[2]; 
Value P15_55608 = f139(K_55605, T5_55607, undefined);
(void)({ const Value t115243 = T5_55607; ({ const Value t115244[] = {get(T5_55607, NM(7), SITE(76226)), get(T5_55607, NM(8), SITE(76227)), Value(4.0)}; invoke(t115243, NM(340), SITE(76228), t115244, uint32_t(3)); }); });
{ double e_55611 = 0.0;
for (; (e_55611 < 26.0); (e_55611 = (e_55611 + 1.0))) {
{
double u_55612 = Jmod((e_55611 * 0.618), 1.0); double a2_55613 = ((-3.7) + (7.4 * u_55612)); double h4_55614 = (1.0 + ({ double t115249 = (2.7 * std::sin((M_PI * num(({ const Value t115246[] = {Value((0.06 + (0.88 * u_55612)))}; call(G.clamp4_255, undefined, t115246, uint32_t(1)); }))))); (t115249 * (0.75 + (0.35 * num(({ const Value t115247 = T5_55607; ({ const Value t115248[] = {Value(e_55611)}; invoke(t115247, NM(157), SITE(76229), t115248, uint32_t(1)); }); }))))); })); double lean5_55615 = ({ double t115254 = ((0.5 - u_55612) * num(add(Value(1.6), ({ const Value t115250 = T5_55607; ({ const Value t115251[] = {Value((e_55611 + 30.0))}; invoke(t115250, NM(157), SITE(76230), t115251, uint32_t(1)); }); })))); (t115254 + ((num(({ const Value t115252 = T5_55607; ({ const Value t115253[] = {Value((e_55611 + 60.0))}; invoke(t115252, NM(157), SITE(76231), t115253, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t115255 = P15_55608; ({ const Value t115256[] = {listed({listed({listed({Value(a2_55613), Value(0.0)}), listed({Value((a2_55613 + lean5_55615)), Value(h4_55614)})})}), ({ Value t115257 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t115257, double(i32(e_55611) & i32(3.0))); }), Value(Jmax(1.2, ({ double t115260 = (0.12 + (0.14 * num(({ const Value t115258 = T5_55607; ({ const Value t115259[] = {Value((e_55611 + 90.0))}; invoke(t115258, NM(157), SITE(76232), t115259, uint32_t(1)); }); })))); (t115260 * num(get(T5_55607, NM(264), SITE(76233)))); })))}; invoke(t115255, NM(275), SITE(76234), t115256, uint32_t(3)); }); });
}
} }
(void)({ const Value t115261 = P15_55608; ({ const Value t115262[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t115261, NM(274), SITE(76235), t115262, uint32_t(3)); }); });
{ double e_55616 = 0.0;
for (; (e_55616 < 14.0); (e_55616 = (e_55616 + 1.0))) {
{
Value u_55617 = ({ const Value t115264 = T5_55607; ({ const Value t115265[] = {Value((e_55616 + 120.0))}; invoke(t115264, NM(157), SITE(76236), t115265, uint32_t(1)); }); }); double a2_55618 = ((-3.0) + (5.2 * num(u_55617)));
(void)({ const Value t115266 = P15_55608; ({ const Value t115267[] = {listed({listed({listed({Value(a2_55618), Value((0.15 + ({ double t115270 = (1.5 * std::sin((M_PI * num(u_55617)))); (t115270 * num(({ const Value t115268 = T5_55607; ({ const Value t115269[] = {Value((e_55616 + 140.0))}; invoke(t115268, NM(157), SITE(76237), t115269, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_55618 + 0.9)), ({ const Value t115271 = T5_55607; ({ const Value t115272[] = {Value(e_55616)}; invoke(t115271, NM(157), SITE(76238), t115272, uint32_t(1)); }); })), Value((0.3 + ({ double t115275 = (1.7 * std::sin((M_PI * num(u_55617)))); (t115275 * num(({ const Value t115273 = T5_55607; ({ const Value t115274[] = {Value((e_55616 + 160.0))}; invoke(t115273, NM(157), SITE(76239), t115274, uint32_t(1)); }); }))); })))})})}), ({ Value t115276 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t115276, Jmod(e_55616, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T5_55607, NM(264), SITE(76240))))))}; invoke(t115266, NM(275), SITE(76241), t115267, uint32_t(3)); }); });
}
} }
double on13_55609 = ({ double t115283 = ({ double t115281 = ({ Value t115280 = ({ const Value t115277 = get(K_55605, NM(191), SITE(76242)); ({ const Value t115278[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t115277, NM(131), SITE(76243), t115278, uint32_t(4)); }); }); (num(t115280) * (1.0 - num(({ const Value t115279[] = {get(K_55605, NM(132), SITE(76244)), Value(23.0), Value(23.9)}; call(G.ease_258, undefined, t115279, uint32_t(3)); })))); }); (t115281 * (less(get(K_55605, NM(132), SITE(76245)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t115283 * (1.0 - num(({ const Value t115282[] = {get(get(K_55605, NM(150), SITE(76246)), NM(133), SITE(76247)), Value(0.1), Value(0.4)}; call(G.ease_258, undefined, t115282, uint32_t(3)); })))); });
if ((on13_55609 < 0.02)) {
return undefined;
}
(void)({ const Value t115284 = P15_55608; ({ const Value t115285[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_55609)), Value(0.1)}; invoke(t115284, NM(288), SITE(76248), t115285, uint32_t(6)); }); });
const Value t115286 = K_55605; needObject(t115286); Value c2_55610 = get(t115286, NM(159), SITE(76249));
for (Walk t115287(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t115287.next();) { const Value t115288 = listOf(t115287.now()); Value w_55619 = element(t115288, 0.0); Value h4_55620 = element(t115288, 1.0); Value q1_55621 = element(t115288, 2.0);
{
(void)({ const Value t115289 = c2_55610; invoke(t115289, NM(179), SITE(76250), nullptr, uint32_t(0)); });
(void)({ const Value t115290 = c2_55610; ({ const Value t115291[] = {({ const Value t115292 = P15_55608; ({ const Value t115293[] = {Value((-num(w_55619)))}; invoke(t115292, NM(113), SITE(76251), t115293, uint32_t(1)); }); }), ({ const Value t115294 = P15_55608; ({ const Value t115295[] = {Value(0.4)}; invoke(t115294, NM(270), SITE(76252), t115295, uint32_t(1)); }); })}; invoke(t115290, NM(186), SITE(76253), t115291, uint32_t(2)); }); });
{ double e_55622 = 0.0;
for (; (e_55622 <= 8.0); (e_55622 = (e_55622 + 1.0))) {
{
double u_55623 = (e_55622 / 8.0);
(void)({ const Value t115297 = c2_55610; ({ const Value t115298[] = {({ const Value t115299 = P15_55608; ({ const Value t115300[] = {({ Value t115303 = ({ const Value t115301[] = {Value((-num(w_55619))), w_55619, Value(u_55623)}; call(G.mix3_256, undefined, t115301, uint32_t(3)); }); add(t115303, Value((0.14 * std::sin(({ double t115302 = (num(get(K_55605, NM(153), SITE(76254))) * 9.0); (t115302 + e_55622); }))))); })}; invoke(t115299, NM(113), SITE(76255), t115300, uint32_t(1)); }); }), ({ const Value t115304 = P15_55608; ({ const Value t115305[] = {Value((0.4 + ({ double t115307 = (num(h4_55620) * Jpow(std::sin((M_PI * u_55623)), 0.7)); (t115307 * (truthy(double(i32(e_55622) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t115306 = (num(get(K_55605, NM(153), SITE(76256))) * 11.0); (t115306 + (e_55622 * 2.0)); })))))); })))}; invoke(t115304, NM(270), SITE(76257), t115305, uint32_t(1)); }); })}; invoke(t115297, NM(185), SITE(76258), t115298, uint32_t(2)); }); });
}
} }
(void)({ const Value t115308 = c2_55610; ({ const Value t115309[] = {({ const Value t115310 = P15_55608; ({ const Value t115311[] = {w_55619}; invoke(t115310, NM(113), SITE(76259), t115311, uint32_t(1)); }); }), ({ const Value t115312 = P15_55608; ({ const Value t115313[] = {Value(0.4)}; invoke(t115312, NM(270), SITE(76260), t115313, uint32_t(1)); }); })}; invoke(t115308, NM(185), SITE(76261), t115309, uint32_t(2)); }); });
(void)({ const Value t115314 = c2_55610; invoke(t115314, NM(184), SITE(76262), nullptr, uint32_t(0)); });
(void)({ const Value t115317 = ({ const Value t115315 = K_55605; ({ const Value t115316[] = {q1_55621, Value((0.82 * on13_55609))}; invoke(t115315, NM(262), SITE(76263), t115316, uint32_t(2)); }); }); set(c2_55610, NM(27), t115317, SITE(76264)); t115317; });
(void)({ const Value t115318 = c2_55610; invoke(t115318, NM(181), SITE(76265), nullptr, uint32_t(0)); });
}
}
{ double e_55624 = 0.0;
for (; (e_55624 < 8.0); (e_55624 = (e_55624 + 1.0))) {
(void)({ const Value t115320[] = {K_55605, q2_55606, Value(({ double t115321 = ((e_55624 < 4.0) ? (-9.0) : 4.4); (t115321 + (Jmod(e_55624, 4.0) * 1.2)); })), made(SHAPE(1359), {Value(((e_55624 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_55624, 3.0) == 1.0) ? TX(717) : ({ 0.0; undefined; })), Value(3.0), ({ Value t115322 = listed({TX(6664), TX(6721), TX(6750)}); element(t115322, Jmod(e_55624, 3.0)); })}), Value(e_55624)}; call(G.one2_781, undefined, t115320, uint32_t(5)); });
} }
return undefined;
}
// tipOf 21107
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55842 = c[0]; Value j_55843 = c[1]; 
return Value(({ double t115706 = (num(j_55843) / G.G3_835); (t115706 / (1.0 + ({ double t115705 = ({ double t115704 = (num(a2_55842) * num(a2_55842)); (t115704 / G.G3_835); }); (t115705 / G.G3_835); }))); }));
}
// loadOf 21241
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value id_55845 = c[0]; 
Value k_55846 = ({ const Value t115707[] = {id_55845, Value(6.0), Value(91.0)}; call(G.hash_259, undefined, t115707, uint32_t(3)); });
return (less(k_55846, Value(0.16), 0) ? TX(264) : (less(k_55846, Value(0.28), 0) ? TX(243) : (less(k_55846, Value(0.35), 0) ? TX(249) : (less(k_55846, Value(0.43), 0) ? TX(253) : (less(k_55846, Value(0.49), 0) ? TX(258) : (less(k_55846, Value(0.58), 0) ? TX(256) : null))))));
}
// pickWay 22662
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value w_56070 = c[0]; Value r_56071 = c[1]; 
{ double i_56072 = 0.0;
for (; (i_56072 < 4.0); (i_56072 = (i_56072 + 1.0))) {
if (less((r_56071 = Value(({ Value t116115 = r_56071; (num(t116115) - num(element(w_56070, i_56072))); }))), Value(0.0), 0)) {
return Value(i_56072);
}
} }
return Value(G.SHORT4_940);
}
// function 22809
Value w8376(const Call& c) { (void)c;   const Value s2_56132 = c.fn->held_()[0]; const Value T5_56131 = c.fn->held_()[1]; const Value me_56133 = c.fn->held_()[2];  Value o2_56136 = c[0]; 
return Value(((((((less(get(o2_56136, NM(144), SITE(76870)), Value(0.0), 1) && !truthy(get(o2_56136, NM(552), SITE(76871)))) && !truthy(get(o2_56136, NM(619), SITE(76872)))) && !truthy(get(o2_56136, NM(2766), SITE(76873)))) && ({ Value t116360 = get(o2_56136, NM(78), SITE(76874)); less(t116360, add(s2_56132, Value(3.0)), 1); })) && ({ double t116361 = (num(get(o2_56136, NM(78), SITE(76875))) - num(s2_56132)); (t116361 < (70.0 + (Jmax(0.0, num(get(T5_56131, NM(187), SITE(76876)))) * 1.6))); })) && (std::fabs((num(get(o2_56136, NM(54), SITE(76877))) - num(me_56133))) < 0.6)));
}
// step 23253
Value w8406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56200 = c[0]; Value s2_56201 = c[1]; Value v_56202 = c[2]; Value here3_56203 = c[3]; Value st4_56204 = c[4]; 
Value T5_56205 = get(self, NM(561), SITE(77040)); Value Q5_56206 = get(T5_56205, NM(561), SITE(77041)); bool off3_56207 = !!truthy(get(st4_56204, NM(892), SITE(77042)));
(void)({ const Value t116494 = self; const Value t116496 = get(t116494, NM(562), SITE(77043)); const Value t116497 = add(t116496, Value(({ double t116499 = ({ double t116498 = ((equal(get(self, NM(2789), SITE(77045)), null) || less(dt_56200, Value(0.0), 2)) ? 0.0 : ((num(v_56202) - num(get(self, NM(2789), SITE(77044)))) / num(dt_56200))); (t116498 - num(get(self, NM(562), SITE(77046)))); }); (t116499 * Jmin(1.0, (num(dt_56200) * 3.0))); }))); set(t116494, NM(562), t116497, SITE(77047)); t116497; });
(void)({ const Value t116500 = v_56202; set(self, NM(2789), t116500, SITE(77048)); t116500; });
if (!truthy(get(T5_56205, NM(963), SITE(77049)))) {
return undefined;
}
bool drives_56208 = (less(v_56202, Value(12.0), 1) && !off3_56207); bool open11_56209 = equal(get(here3_56203, NM(496), SITE(77050)), Value(0.0));
for (Walk t116501(listed({TX(397), TX(399), TX(398), TX(401)})); t116501.next();) { Value k_56210 = t116501.now();
{
Value q2_56211 = element(Q5_56206, k_56210);
if (!truthy(q2_56211)) {
continue;
}
(void)({ const Value t116503 = get(self, NM(2782), SITE(77051)); const Value t116504 = k_56210; Value t116502 = element(t116503, t116504); if (t116502.none()) { t116502 = ({ const Value t116505 = self; ({ const Value t116506[] = {made(SHAPE(1376), {get(q2_56211, NM(330), SITE(77052)), Value(0.0)})}; invoke(t116505, NM(894), SITE(77053), t116506, uint32_t(1)); }); }); put(t116503, t116504, t116502); } t116502; });
if (truthy(({ const bool t116508 = (drives_56208 && (!equal(k_56210, TX(397)) || open11_56209)); !t116508 ? Value(t116508) : ({ const bool t116507 = !equal(k_56210, TX(399)); t116507 ? Value(t116507) : get(T5_56205, NM(1111), SITE(77054)); }); }))) {
(void)({ const Value t116509 = get(self, NM(2782), SITE(77055)); const Value t116510 = k_56210; const Value t116511 = element(t116509, t116510); const double t116512 = (num(t116511) - num(dt_56200)); put(t116509, t116510, Value(t116512)); t116512; });
}
}
}
if ((drives_56208 && (({ const double t116514 = (num(({ const Value t116513 = get(self, NM(121), SITE(77056)); !t116513.none() ? t116513 : Value(0.0); })) - num(dt_56200)); set(self, NM(121), Value(t116514), SITE(77057)); t116514; }) < 0.0))) {
{
(void)({ const double t116515 = 2.0; set(self, NM(121), Value(t116515), SITE(77058)); t116515; });
bool calm2_56212 = ((!truthy(get(self, NM(2786), SITE(77059))) && !truthy(get(self, NM(2065), SITE(77060)))) && !truthy(get(self, NM(1847), SITE(77061))));
for (Walk t116516(listed({TX(401), TX(399), TX(397), TX(398)})); t116516.next();) { Value k_56213 = t116516.now();
if (truthy(({ const Value t116521 = ({ const Value t116518 = ({ const Value t116517 = element(Q5_56206, k_56213); !truthy(t116517) ? t116517 : Value(less(element(get(self, NM(2782), SITE(77062)), k_56213), Value(0.0), 0)); }); !truthy(t116518) ? t116518 : Value((equal(k_56213, TX(401)) ? calm2_56212 : !truthy(get(self, NM(2786), SITE(77063))))); }); !truthy(t116521) ? t116521 : ({ const Value t116519 = self; ({ const Value t116520[] = {s2_56201, v_56202, here3_56203, k_56213}; invoke(t116519, NM(2092), SITE(77064), t116520, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_56213, TX(401)) ? ({ const Value t116522 = self; ({ const Value t116523[] = {s2_56201, v_56202, here3_56203, st4_56204}; invoke(t116522, NM(2790), SITE(77065), t116523, uint32_t(4)); }); }) : ({ const Value t116524 = self; ({ const Value t116525[] = {k_56213, s2_56201, v_56202, here3_56203, st4_56204}; invoke(t116524, NM(2386), SITE(77066), t116525, uint32_t(5)); }); })))) {
(void)({ Value t116529 = get(self, NM(2782), SITE(77068)); ({ const Value t116528 = ({ const Value t116526 = self; ({ const Value t116527[] = {element(Q5_56206, k_56213)}; invoke(t116526, NM(894), SITE(77067), t116527, uint32_t(1)); }); }); put(t116529, k_56213, t116528); t116528; }); });
}
break;
}
}
}
}
}
(void)({ const Value t116530 = self; ({ const Value t116531[] = {dt_56200, s2_56201, v_56202, here3_56203, Value(off3_56207)}; invoke(t116530, NM(2385), SITE(77069), t116531, uint32_t(5)); }); });
if (truthy(get(self, NM(2786), SITE(77070)))) {
(void)({ const Value t116532 = self; ({ const Value t116533[] = {dt_56200, s2_56201, v_56202}; invoke(t116532, NM(361), SITE(77071), t116533, uint32_t(3)); }); });
}
(void)({ const bool t116537 = (!truthy(get(T5_56205, NM(1111), SITE(77072))) && less(({ Value t116535; t116535 = ({ const Value t116536 = get(self, NM(2786), SITE(77073)); if (t116536.none()) goto L116534; get(t116536, NM(144), SITE(77074)); }); L116534: t116535; }), Value(0.0), 0)); set(self, NM(2444), Value(t116537), SITE(77075)); t116537; });
if (truthy(get(self, NM(2065), SITE(77076)))) {
(void)({ const Value t116538 = self; ({ const Value t116539[] = {s2_56201, st4_56204}; invoke(t116538, NM(76), SITE(77077), t116539, uint32_t(2)); }); });
}
(void)({ const Value t116543 = ({ const bool t116542 = !truthy(get(T5_56205, NM(1111), SITE(77078))); !t116542 ? Value(t116542) : ({ const Value t116540 = get(T5_56205, NM(203), SITE(77079)); ({ const Value t116541[] = {Value(function(w8407, "", 1, {s2_56201}, 2))}; invoke(t116540, NM(56), SITE(77080), t116541, uint32_t(1)); }); }); }); set(self, NM(2788), t116543, SITE(77081)); t116543; });
return undefined;
}
// hold4 23460
Value f8425(Value V4_56325, Value c2_56316) { 
{ double i_56326 = 1.0;
for (; ({ double t116894 = i_56326; less(Value(t116894), lengthOf(get(c2_56316, NM(203), SITE(77451)), SITE(77452)), 0); }); (i_56326 = (i_56326 + 1.0))) {
{
Value p_56327 = ({ Value t116895 = get(c2_56316, NM(203), SITE(77453)); element(t116895, (i_56326 - 1.0)); }); Value o_56328 = ({ Value t116896 = get(c2_56316, NM(203), SITE(77454)); element(t116896, i_56326); }); double g_56329 = ({ double t116900 = ({ double t116898 = ({ Value t116897 = get(p_56327, NM(78), SITE(77455)); (num(t116897) - num(get(o_56328, NM(78), SITE(77456)))); }); (t116898 * num(get(c2_56316, NM(144), SITE(77457)))); }); (t116900 - (num(({ Value t116899 = get(p_56327, NM(59), SITE(77458)); add(t116899, get(o_56328, NM(59), SITE(77459))); })) / 2.0)); });
if (truthy(get(o_56328, NM(619), SITE(77460)))) {
(void)({ const double t116903 = ({ const double t116902 = Jmax(4.0, ({ Value t116901 = add(V4_56325, Value(2.5)); Jmin(num(t116901), num(add(get(p_56327, NM(187), SITE(77461)), Value(((g_56329 - 24.0) * 0.3))))); })); set(o_56328, NM(108), Value(t116902), SITE(77462)); t116902; }); set(o_56328, NM(498), Value(t116903), SITE(77463)); t116903; });
}
}
} }
return undefined;
}
// z 24372
Value w8518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56779 = c[0]; 
return ({ const Value t118012 = get(get(self, NM(561), SITE(78628)), NM(4), SITE(78629)); ({ const Value t118013[] = {get(o_56779, NM(78), SITE(78630)), get(o_56779, NM(54), SITE(78631)), get(o_56779, NM(144), SITE(78632))}; invoke(t118012, NM(138), SITE(78633), t118013, uint32_t(3)); }); });
}
// lane 24583
Value w8545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(163), SITE(78901)), null) ? get(self, NM(203), SITE(78896)) : ({ Value t118330 = ({ const Value t118329 = ({ Value t118327; t118327 = ({ const Value t118328 = get(self, NM(595), SITE(78897)); if (t118328.none()) goto L118326; get(t118328, NM(145), SITE(78898)); }); L118326: t118327; }); !t118329.none() ? t118329 : get(self, NM(145), SITE(78899)); }); add(t118330, get(self, NM(163), SITE(78900))); }));
}
// soon 24892
Value w8573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118714 = c[0]; if (t118714.undef()) t118714 = get(get(self, NM(561), SITE(79303)), NM(187), SITE(79304)); Value v_57095 = t118714; 
return ({ const Value t118715[] = {Value(((22.0 - std::fabs(num(v_57095))) / 11.0))}; call(G.clamp4_255, undefined, t118715, uint32_t(1)); });
}
// constructor 25265
Value w8592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57266 = c[0]; 
(void)({ const Value t119315 = T5_57266; set(self, NM(561), t119315, SITE(79965)); t119315; });
(void)({ const Value t119316 = self; invoke(t119316, NM(1309), SITE(79966), nullptr, uint32_t(0)); });
return self;
}
// past 25336
Value w8599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57308 = c[0]; Value c2_57309 = c[1]; Value more7_57310 = c[2]; 
return Value(({ double t119410 = ({ double t119408 = ({ Value t119407 = get(o_57308, NM(78), SITE(80073)); (num(t119407) - num(get(c2_57309, NM(78), SITE(80074)))); }); (t119408 * num(get(o_57308, NM(144), SITE(80075)))); }); less(Value(t119410), add(Value((num(({ Value t119409 = get(o_57308, NM(59), SITE(80076)); add(t119409, get(c2_57309, NM(59), SITE(80077))); })) / 2.0)), more7_57310), 1); }));
}
// lead 25874
Value w8654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_57566 = null;
double me_57567 = Jmax(0.0, num(({ const Value t120266 = self; ({ const Value t120267[] = {get(self, NM(964), SITE(81000))}; invoke(t120266, NM(510), SITE(81001), t120267, uint32_t(1)); }); }))); double to_57568 = Jmax(0.0, num(({ const Value t120268 = self; ({ const Value t120269[] = {({ const Value t120270 = get(self, NM(563), SITE(81002)); !t120270.none() ? t120270 : get(self, NM(964), SITE(81003)); })}; invoke(t120268, NM(510), SITE(81004), t120269, uint32_t(1)); }); })));
for (Walk t120271(get(self, NM(203), SITE(81005))); t120271.next();) { Value o_57569 = t120271.now();
if (((((less(get(o_57569, NM(144), SITE(81006)), Value(0.0), 1) && !truthy(get(o_57569, NM(552), SITE(81007)))) && ({ Value t120272 = get(o_57569, NM(78), SITE(81008)); less(t120272, get(self, NM(78), SITE(81009)), 1); })) && (({ Value t120273 = get(o_57569, NM(78), SITE(81010)); (num(t120273) - num(get(self, NM(78), SITE(81011)))); }) < 90.0)) && !truthy(({ const Value t120274 = get(get(self, NM(15), SITE(81012)), NM(949), SITE(81013)); !truthy(t120274) ? t120274 : Value(equal(get(o_57569, NM(163), SITE(81014)), TX(2057))); })))) {
{
Value y_57570 = get(o_57569, NM(54), SITE(81015)); double w_57571 = ({ double t120278 = (num(({ const Value t120275 = self; ({ const Value t120276[] = {o_57569}; invoke(t120275, NM(1359), SITE(81016), t120276, uint32_t(1)); }); })) - 0.04); (t120278 + (truthy(({ const Value t120277 = get(get(self, NM(15), SITE(81017)), NM(1678), SITE(81018)); !truthy(t120277) ? t120277 : Value(equal(get(o_57569, NM(163), SITE(81019)), TX(2057))); })) ? 0.25 : 0.0)); }); bool away3_57572 = ((std::fabs((to_57568 - me_57567)) > 0.5) && (std::fabs((num(y_57570) - to_57568)) > w_57571));
if ((away3_57572 || (((std::fabs((num(y_57570) - me_57567)) > w_57571) && (std::fabs((num(y_57570) - to_57568)) > w_57571)) && !(((({ Value t120279 = get(o_57569, NM(533), SITE(81020)); !equal(t120279, ({ 0.0; undefined; })); }) && ({ Value t120280 = get(o_57569, NM(2801), SITE(81021)); equal(t120280, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_57569, NM(533), SITE(81022))) - me_57567)) < w_57571)) && (std::fabs((num(y_57570) - me_57567)) < (w_57571 + 0.35)))))) {
continue;
}
double d_57573 = ({ double t120283 = ({ Value t120281 = get(o_57569, NM(78), SITE(81023)); (num(t120281) - num(get(self, NM(78), SITE(81024)))); }); (t120283 - (num(({ Value t120282 = get(o_57569, NM(59), SITE(81025)); add(t120282, get(self, NM(59), SITE(81026))); })) / 2.0)); });
if (((d_57573 > (-1.0)) && (!truthy(r_57566) || less(Value(d_57573), get(r_57566, NM(247), SITE(81027)), 0)))) {
(void)(r_57566 = made(SHAPE(1413), {Value(d_57573), get(o_57569, NM(187), SITE(81028)), o_57569}));
}
}
}
}
return r_57566;
}
// front 33005
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value B13_59029 = c[0]; Value T5_59030 = c[1]; Value L3_59031 = c[2]; 
for (Walk t124169(L3_59031); t124169.next();) { const Value t124170 = listOf(t124169.now()); Value k_59032 = element(t124170, 0.0); Value x_59033 = element(t124170, 1.0);
{
if (equal(k_59032, TX(1702))) {
{
(void)({ const Value t124171 = B13_59029; ({ const Value t124172[] = {x_59033, Value(0.0), Value(1.3), Value(1.9), ({ const Value t124173 = T5_59030; ({ const Value t124174[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t124173, NM(677), SITE(84012), t124174, uint32_t(1)); }); })}; invoke(t124171, NM(244), SITE(84013), t124172, uint32_t(5)); }); });
(void)({ const Value t124175 = B13_59029; ({ const Value t124176[] = {add(x_59033, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t124177 = T5_59030; ({ const Value t124178[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t124177, NM(677), SITE(84014), t124178, uint32_t(1)); }); }), Value(false)}; invoke(t124175, NM(244), SITE(84015), t124176, uint32_t(6)); }); });
(void)({ const Value t124179 = B13_59029; ({ const Value t124180[] = {TX(6864), add(x_59033, Value(0.65)), Value(1.48), Value(0.3), TX(6878), Value(700.0), TX(11)}; invoke(t124179, NM(39), SITE(84016), t124180, uint32_t(7)); }); });
}
} else {
if (equal(k_59032, TX(4894))) {
{
(void)({ const Value t124181 = B13_59029; ({ const Value t124182[] = {x_59033, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t124181, NM(244), SITE(84017), t124182, uint32_t(5)); }); });
{ double e_59034 = 0.0;
for (; (e_59034 < 2.0); (e_59034 = (e_59034 + 1.0))) {
{ double q2_59035 = 0.0;
for (; (q2_59035 < 4.0); (q2_59035 = (q2_59035 + 1.0))) {
(void)({ const Value t124185 = B13_59029; ({ const Value t124186[] = {({ Value t124187 = add(x_59033, Value(0.08)); add(t124187, Value((q2_59035 * 0.35))); }), Value((0.06 + (e_59034 * 0.58))), Value(0.28), Value(0.46), ({ const Value t124188 = T5_59030; ({ const Value t124189[] = {(truthy(e_59034) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t124188, NM(677), SITE(84018), t124189, uint32_t(1)); }); }), Value(false)}; invoke(t124185, NM(244), SITE(84019), t124186, uint32_t(6)); }); });
} }
} }
(void)({ const Value t124190 = B13_59029; ({ const Value t124191[] = {listed({listed({listed({x_59033, Value(0.6)}), listed({add(x_59033, Value(1.5)), Value(0.6)})})})}; invoke(t124190, NM(275), SITE(84020), t124191, uint32_t(1)); }); });
}
} else {
if (equal(k_59032, TX(734))) {
{
(void)({ const Value t124192 = B13_59029; ({ const Value t124193[] = {x_59033, Value(0.0), Value(0.8), Value(1.25), ({ const Value t124194 = T5_59030; ({ const Value t124195[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t124194, NM(677), SITE(84021), t124195, uint32_t(1)); }); })}; invoke(t124192, NM(244), SITE(84022), t124193, uint32_t(5)); }); });
{ double e_59036 = 0.0;
for (; (e_59036 < 3.0); (e_59036 = (e_59036 + 1.0))) {
(void)({ const Value t124197 = B13_59029; ({ const Value t124198[] = {add(x_59033, Value(0.08)), Value((0.18 + (e_59036 * 0.36))), Value(0.64), Value(0.28), ({ const Value t124199 = T5_59030; ({ const Value t124200[] = {(truthy(double(i32(e_59036) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t124199, NM(677), SITE(84023), t124200, uint32_t(1)); }); }), Value(false)}; invoke(t124197, NM(244), SITE(84024), t124198, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_59032, TX(6879))) {
{
(void)({ const Value t124201 = B13_59029; ({ const Value t124202[] = {x_59033, Value(0.0), Value(0.6), Value(0.38), ({ const Value t124203 = T5_59030; ({ const Value t124204[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t124203, NM(677), SITE(84025), t124204, uint32_t(1)); }); })}; invoke(t124201, NM(244), SITE(84026), t124202, uint32_t(5)); }); });
{ double q2_59037 = 0.0;
for (; (q2_59037 < 5.0); (q2_59037 = (q2_59037 + 1.0))) {
(void)({ const Value t124206 = B13_59029; ({ const Value t124207[] = {({ Value t124208 = add(x_59033, Value(0.05)); add(t124208, Value((q2_59037 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_59037) & i32(1.0))))), Value(0.1), ({ const Value t124209 = T5_59030; ({ const Value t124210[] = {(truthy(Jmod(q2_59037, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t124211 = T5_59030; ({ const Value t124212[] = {Value(80.0)}; invoke(t124211, NM(157), SITE(84027), t124212, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t124209, NM(677), SITE(84028), t124210, uint32_t(1)); }); })}; invoke(t124206, NM(261), SITE(84029), t124207, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_59032, TX(1385))) {
{
(void)({ const Value t124213 = B13_59029; ({ const Value t124214[] = {x_59033, Value(0.0), Value(0.42), Value(0.85), ({ const Value t124215 = T5_59030; ({ const Value t124216[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t124215, NM(677), SITE(84030), t124216, uint32_t(1)); }); })}; invoke(t124213, NM(244), SITE(84031), t124214, uint32_t(5)); }); });
(void)({ const Value t124217 = B13_59029; ({ const Value t124218[] = {Value((num(x_59033) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t124219 = T5_59030; ({ const Value t124220[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t124219, NM(677), SITE(84032), t124220, uint32_t(1)); }); })}; invoke(t124217, NM(244), SITE(84033), t124218, uint32_t(5)); }); });
}
} else {
if (equal(k_59032, TX(6880))) {
{
(void)({ const Value t124221 = B13_59029; ({ const Value t124222[] = {x_59033, Value(0.0), Value(0.95), Value(1.85), ({ const Value t124223 = T5_59030; ({ const Value t124224[] = {get(T5_59030, NM(905), SITE(84034))}; invoke(t124223, NM(677), SITE(84035), t124224, uint32_t(1)); }); })}; invoke(t124221, NM(244), SITE(84036), t124222, uint32_t(5)); }); });
(void)({ const Value t124225 = B13_59029; ({ const Value t124226[] = {add(x_59033, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t124227 = T5_59030; ({ const Value t124228[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t124227, NM(677), SITE(84037), t124228, uint32_t(1)); }); }), Value(false)}; invoke(t124225, NM(244), SITE(84038), t124226, uint32_t(6)); }); });
{ double e_59038 = 0.0;
for (; (e_59038 < 3.0); (e_59038 = (e_59038 + 1.0))) {
{ double q2_59039 = 0.0;
for (; (q2_59039 < 3.0); (q2_59039 = (q2_59039 + 1.0))) {
(void)({ const Value t124231 = B13_59029; ({ const Value t124232[] = {({ Value t124233 = add(x_59033, Value(0.14)); add(t124233, Value((q2_59039 * 0.17))); }), Value((0.64 + (e_59038 * 0.33))), Value(0.11), Value(0.22), ({ const Value t124234 = T5_59030; ({ const Value t124235[] = {({ Value t124237 = G.GOODS2_1298; element(t124237, Jmod(({ double t124236 = (e_59038 * 3.0); (t124236 + q2_59039); }), 7.0)); })}; invoke(t124234, NM(677), SITE(84039), t124235, uint32_t(1)); }); }), Value(false)}; invoke(t124231, NM(244), SITE(84040), t124232, uint32_t(6)); }); });
} }
} }
}
}
}
}
}
}
}
}
}
return undefined;
}
// pieces 33461
Value w9091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59271 = c[0]; Value i_59272 = c[1]; 
return ({ const Value t125083 = get(self, NM(203), SITE(84893)); ({ const Value t125084[] = {Value(function(w9092, "", 1, {i_59272, K_59271}, 2))}; invoke(t125083, NM(16), SITE(84894), t125084, uint32_t(1)); }); });
}
// function 38740
static Sleeper g9237(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59686 = c[0]; 
Value s2_59687 = ({ const Value t127424 = S37_59686; ({ const Value t127425[] = {Value((-1.0)), Value(1.0)}; invoke(t127424, NM(959), SITE(86575), t127425, uint32_t(2)); }); }); const Value t127426 = listOf(get(S37_59686, NM(347), SITE(86576))); Value a2_59688 = element(t127426, 0.0); Value b_59689 = element(t127426, 1.0); Value c2_59690 = ({ const Value t127427 = S37_59686; ({ const Value t127428[] = {TX(1015), null, made(SHAPE(225), {(less(s2_59687, Value(0.0), 0) ? add(b_59689, Value(1.0)) : Value((num(a2_59688) - 1.0))), get(S37_59686, NM(138), SITE(86577))})}; invoke(t127427, NM(961), SITE(86578), t127428, uint32_t(3)); }); });
(void)({ const Value t127429 = s2_59687; set(c2_59690, NM(144), t127429, SITE(86579)); t127429; });
(void)(co_await Each{({ const Value t127430 = c2_59690; ({ const Value t127431[] = {get(S37_59686, NM(7), SITE(86580)), get(S37_59686, NM(138), SITE(86581)), made(SHAPE(208), {Value(0.6)})}; invoke(t127430, NM(958), SITE(86582), t127431, uint32_t(3)); }); })});
if (truthy(({ const Value t127432 = S37_59686; ({ const Value t127433[] = {Value(0.5)}; invoke(t127432, NM(253), SITE(86583), t127433, uint32_t(1)); }); }))) {
(void)({ const Value t127434 = S37_59686; ({ const Value t127435[] = {TX(6902), Value((-22.0)), c2_59690}; invoke(t127434, NM(943), SITE(86584), t127435, uint32_t(3)); }); });
}
(void)({ const Value t127436 = TX(1371); set(c2_59690, NM(986), t127436, SITE(86585)); t127436; });
{ double i_59691 = 0.0;
for (; (i_59691 < 4.0); (i_59691 = (i_59691 + 1.0))) {
{
(void)({ const double t127438 = (truthy(double(i32(i_59691) & i32(1.0))) ? 1.0 : 0.0); set(c2_59690, NM(804), Value(t127438), SITE(86586)); t127438; });
(void)(co_await Each{({ const Value t127439 = S37_59686; ({ const Value t127440[] = {({ const Value t127441 = S37_59686; ({ const Value t127442[] = {Value(2.0), Value(5.0)}; invoke(t127441, NM(145), SITE(86587), t127442, uint32_t(2)); }); })}; invoke(t127439, NM(894), SITE(86588), t127440, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_59686, NM(979), SITE(86589)), NM(987), SITE(86590)), Value(0.5), 1)) {
(void)({ const Value t127443 = S37_59686; ({ const Value t127444[] = {TX(1235), Value((-20.0)), c2_59690}; invoke(t127443, NM(943), SITE(86591), t127444, uint32_t(3)); }); });
}
(void)({ const double t127445 = 0.0; set(c2_59690, NM(804), Value(t127445), SITE(86592)); t127445; });
(void)({ const Value t127446 = TX(1015); set(c2_59690, NM(986), t127446, SITE(86593)); t127446; });
(void)(co_await Each{({ const Value t127447 = c2_59690; ({ const Value t127448[] = {(less(s2_59687, Value(0.0), 0) ? Value((num(element(get(S37_59686, NM(347), SITE(86594)), 0.0)) - 1.0)) : add(element(get(S37_59686, NM(347), SITE(86595)), 1.0), Value(1.0))), get(S37_59686, NM(138), SITE(86596)), made(SHAPE(208), {Value((truthy(({ const Value t127449 = S37_59686; ({ const Value t127450[] = {Value(0.3)}; invoke(t127449, NM(253), SITE(86597), t127450, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t127447, NM(958), SITE(86598), t127448, uint32_t(3)); }); })});
(void)({ const bool t127451 = true; set(c2_59690, NM(968), Value(t127451), SITE(86599)); t127451; });
co_return undefined;
}
Value w9237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 40157
Value w9322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59981 = c[0]; 
Value L3_59982 = self; bool near13_59984 = (equal(get(g_59981, NM(548), SITE(87528)), TX(1211)) || equal(get(g_59981, NM(548), SITE(87529)), TX(1036)));
return ({ Obj* t128638 = object(12); t128638->put(NM(265), g_59981); accessor(t128638, NM(7), Value(function(w9324, "x", 0, {g_59981, L3_59982}, 0)), false); accessor(t128638, NM(138), Value(function(w9325, "z", 0, {g_59981}, 0)), false); accessor(t128638, NM(114), Value(function(w9326, "side", 0, {g_59981, Value(near13_59984)}, 0)), false); t128638->put(NM(59), get(g_59981, NM(59), SITE(87530))); accessor(t128638, NM(576), Value(function(w9327, "back", 0, {g_59981}, 0)), false); accessor(t128638, NM(386), Value(function(w9328, "front", 0, {g_59981}, 0)), false); t128638->put(NM(964), Value(function(w9329, "out", 1, {L3_59982, Value(near13_59984)}, 0))); t128638->put(NM(971), Value(function(w9330, "into", 1, {L3_59982, g_59981}, 0))); t128638->put(NM(972), Value(function(w9331, "start", 0, {L3_59982}, 0))); t128638->put(NM(973), Value(function(w9332, "leave", 0, {g_59981, L3_59982}, 0))); t128638->put(NM(995), Value(function(w9333, "dash", 0, {g_59981, L3_59982}, 0))); Value{t128638}; });
}
// function 40551
Value w9384(const Call& c) { (void)c;   const Value H6_60145 = c.fn->held_()[0];  Value p_60158 = c[0]; 
return element(element(H6_60145, get(p_60158, NM(50), SITE(88211))), 0.0);
}
// on13 40635
Value f9406(Value a2_60242, Value b_60243, Value l_60240, Value P15_60234) { 
return ({ const Value t129479 = l_60240; ({ const Value t129480[] = {Value(function(w9407, "", 1, {a2_60242, P15_60234, b_60243}, 2))}; invoke(t129479, NM(56), SITE(88377), t129480, uint32_t(1)); }); });
}
// propeller 41488
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60967 = c[0]; Value x_60968 = c[1]; Value y_60969 = c[2]; Value m3_60970 = c[3]; Value d_60971 = c[4]; Value o_60972 = c[5]; 
double k_60973 = Jmax(num(m3_60970), 0.8);
(void)({ const Value t130785 = c2_60967; invoke(t130785, NM(35), SITE(89231), nullptr, uint32_t(0)); });
(void)({ const Value t130786 = c2_60967; ({ const Value t130787[] = {x_60968, y_60969}; invoke(t130786, NM(200), SITE(89232), t130787, uint32_t(2)); }); });
(void)({ const Value t130788 = c2_60967; ({ const Value t130789[] = {Value((num(d_60971) * k_60973)), Value(k_60973)}; invoke(t130788, NM(175), SITE(89233), t130789, uint32_t(2)); }); });
(void)({ const Value t130790 = get(o_60972, NM(268), SITE(89234)); set(c2_60967, NM(178), t130790, SITE(89235)); t130790; });
(void)({ const double t130791 = (0.7 / k_60973); set(c2_60967, NM(182), Value(t130791), SITE(89236)); t130791; });
(void)({ const Value t130792 = get(o_60972, NM(268), SITE(89237)); set(c2_60967, NM(27), t130792, SITE(89238)); t130792; });
(void)({ const Value t130793 = c2_60967; invoke(t130793, NM(179), SITE(89239), nullptr, uint32_t(0)); });
for (Walk t130794(listed({Value(2.5), Value(0.4)})); t130794.next();) { Value e_60974 = t130794.now();
{
(void)({ const Value t130795 = c2_60967; ({ const Value t130796[] = {add(e_60974, Value(0.28)), Value(1.25)}; invoke(t130795, NM(186), SITE(89240), t130796, uint32_t(2)); }); });
(void)({ const Value t130797 = c2_60967; ({ const Value t130798[] = {e_60974, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1433)}; invoke(t130797, NM(195), SITE(89241), t130798, uint32_t(5)); }); });
}
}
(void)({ const Value t130799 = c2_60967; invoke(t130799, NM(181), SITE(89242), nullptr, uint32_t(0)); });
(void)({ const Value t130800 = c2_60967; invoke(t130800, NM(179), SITE(89243), nullptr, uint32_t(0)); });
(void)({ const Value t130801 = c2_60967; ({ const Value t130802[] = {Value(2.5), Value(0.5)}; invoke(t130801, NM(186), SITE(89244), t130802, uint32_t(2)); }); });
(void)({ const Value t130803 = c2_60967; ({ const Value t130804[] = {Value(2.5), Value(1.2)}; invoke(t130803, NM(185), SITE(89245), t130804, uint32_t(2)); }); });
(void)({ const Value t130805 = c2_60967; ({ const Value t130806[] = {Value(0.8), Value(0.5)}; invoke(t130805, NM(186), SITE(89246), t130806, uint32_t(2)); }); });
(void)({ const Value t130807 = c2_60967; ({ const Value t130808[] = {Value(0.4), Value(1.2)}; invoke(t130807, NM(185), SITE(89247), t130808, uint32_t(2)); }); });
(void)({ const Value t130809 = c2_60967; invoke(t130809, NM(183), SITE(89248), nullptr, uint32_t(0)); });
(void)({ const Value t130812 = ({ const Value t130810 = o_60972; ({ const Value t130811[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t130810, NM(193), SITE(89249), t130811, uint32_t(1)); }); }); set(c2_60967, NM(27), t130812, SITE(89250)); t130812; });
(void)({ const Value t130813 = c2_60967; invoke(t130813, NM(179), SITE(89251), nullptr, uint32_t(0)); });
(void)({ const Value t130814 = c2_60967; ({ const Value t130815[] = {Value(3.3), Value(0.3)}; invoke(t130814, NM(186), SITE(89252), t130815, uint32_t(2)); }); });
(void)({ const Value t130816 = c2_60967; ({ const Value t130817[] = {Value(3.4), Value((-0.35))}; invoke(t130816, NM(185), SITE(89253), t130817, uint32_t(2)); }); });
(void)({ const Value t130818 = c2_60967; ({ const Value t130819[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t130818, NM(242), SITE(89254), t130819, uint32_t(4)); }); });
(void)({ const Value t130820 = c2_60967; ({ const Value t130821[] = {Value(1.3), Value((-1.2))}; invoke(t130820, NM(185), SITE(89255), t130821, uint32_t(2)); }); });
(void)({ const Value t130822 = c2_60967; ({ const Value t130823[] = {Value((-0.6)), Value((-1.2))}; invoke(t130822, NM(185), SITE(89256), t130823, uint32_t(2)); }); });
(void)({ const Value t130824 = c2_60967; ({ const Value t130825[] = {Value((-3.4)), Value((-0.45))}; invoke(t130824, NM(185), SITE(89257), t130825, uint32_t(2)); }); });
(void)({ const Value t130826 = c2_60967; ({ const Value t130827[] = {Value((-4.3)), Value((-1.75))}; invoke(t130826, NM(185), SITE(89258), t130827, uint32_t(2)); }); });
(void)({ const Value t130828 = c2_60967; ({ const Value t130829[] = {Value((-4.75)), Value((-1.75))}; invoke(t130828, NM(185), SITE(89259), t130829, uint32_t(2)); }); });
(void)({ const Value t130830 = c2_60967; ({ const Value t130831[] = {Value((-4.4)), Value((-0.05))}; invoke(t130830, NM(185), SITE(89260), t130831, uint32_t(2)); }); });
(void)({ const Value t130832 = c2_60967; ({ const Value t130833[] = {Value((-1.0)), Value(0.6)}; invoke(t130832, NM(185), SITE(89261), t130833, uint32_t(2)); }); });
(void)({ const Value t130834 = c2_60967; ({ const Value t130835[] = {Value(2.4), Value(0.6)}; invoke(t130834, NM(185), SITE(89262), t130835, uint32_t(2)); }); });
(void)({ const Value t130836 = c2_60967; invoke(t130836, NM(184), SITE(89263), nullptr, uint32_t(0)); });
(void)({ const Value t130837 = c2_60967; invoke(t130837, NM(181), SITE(89264), nullptr, uint32_t(0)); });
(void)({ const Value t130838 = c2_60967; invoke(t130838, NM(183), SITE(89265), nullptr, uint32_t(0)); });
(void)({ const Value t130841 = ({ const Value t130839 = o_60972; ({ const Value t130840[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t130839, NM(193), SITE(89266), t130840, uint32_t(1)); }); }); set(c2_60967, NM(27), t130841, SITE(89267)); t130841; });
(void)({ const Value t130842 = c2_60967; invoke(t130842, NM(179), SITE(89268), nullptr, uint32_t(0)); });
(void)({ const Value t130843 = c2_60967; ({ const Value t130844[] = {Value(1.7), Value((-0.5))}; invoke(t130843, NM(186), SITE(89269), t130844, uint32_t(2)); }); });
(void)({ const Value t130845 = c2_60967; ({ const Value t130846[] = {Value(1.2), Value((-1.05))}; invoke(t130845, NM(185), SITE(89270), t130846, uint32_t(2)); }); });
(void)({ const Value t130847 = c2_60967; ({ const Value t130848[] = {Value((-0.7)), Value((-1.05))}; invoke(t130847, NM(185), SITE(89271), t130848, uint32_t(2)); }); });
(void)({ const Value t130849 = c2_60967; ({ const Value t130850[] = {Value((-1.0)), Value((-0.5))}; invoke(t130849, NM(185), SITE(89272), t130850, uint32_t(2)); }); });
(void)({ const Value t130851 = c2_60967; invoke(t130851, NM(184), SITE(89273), nullptr, uint32_t(0)); });
(void)({ const Value t130852 = c2_60967; invoke(t130852, NM(181), SITE(89274), nullptr, uint32_t(0)); });
(void)({ const Value t130855 = ({ const Value t130853 = o_60972; ({ const Value t130854[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t130853, NM(193), SITE(89275), t130854, uint32_t(1)); }); }); set(c2_60967, NM(27), t130855, SITE(89276)); t130855; });
(void)({ const Value t130856 = c2_60967; ({ const Value t130857[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t130856, NM(46), SITE(89277), t130857, uint32_t(4)); }); });
(void)({ const Value t130858 = c2_60967; ({ const Value t130859[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t130858, NM(46), SITE(89278), t130859, uint32_t(4)); }); });
(void)({ const double t130860 = 0.5; set(c2_60967, NM(30), Value(t130860), SITE(89279)); t130860; });
(void)({ const Value t130861 = c2_60967; invoke(t130861, NM(179), SITE(89280), nullptr, uint32_t(0)); });
(void)({ const Value t130862 = c2_60967; ({ const Value t130863[] = {Value(3.5), Value((-1.0))}; invoke(t130862, NM(186), SITE(89281), t130863, uint32_t(2)); }); });
(void)({ const Value t130864 = c2_60967; ({ const Value t130865[] = {Value(3.5), Value(1.0)}; invoke(t130864, NM(185), SITE(89282), t130865, uint32_t(2)); }); });
(void)({ const Value t130866 = c2_60967; invoke(t130866, NM(183), SITE(89283), nullptr, uint32_t(0)); });
(void)({ const double t130867 = 1.0; set(c2_60967, NM(30), Value(t130867), SITE(89284)); t130867; });
(void)({ const Value t130868 = c2_60967; invoke(t130868, NM(40), SITE(89285), nullptr, uint32_t(0)); });
if (less(get(o_60972, NM(223), SITE(89286)), Value(0.1), 1)) {
(void)({ const Value t130869[] = {c2_60967, x_60968, y_60969, o_60972}; call(G.blink_1436, undefined, t130869, uint32_t(4)); });
}
return undefined;
}
// reach 42461
Value w9548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_61080 = Jmax(20.0, std::fabs(num(get(self, NM(187), SITE(89531)))));
return Value(((260.0 + (v_61080 * 8.0)) + ((v_61080 * v_61080) / 6.0)));
}
// num3 46946
Value w9634(const Call& c) { (void)c;     Value s2_61489 = c[0]; 
return ({ const Value t132002 = ({ const Value t132000 = s2_61489; ({ const Value t132001[] = {TX(1)}; invoke(t132000, NM(20), SITE(90064), t132001, uint32_t(1)); }); }); ({ const Value t132003[] = {global(NM(1085), SITE(90065))}; invoke(t132002, NM(16), SITE(90066), t132003, uint32_t(1)); }); });
}
// tailAt 47573
Value w9675(const Call& c) { Globals& G = *now_; (void)c;     Value i_61620 = c[0]; 
if (truthy(element(G.TAILS_1565, i_61620))) {
return element(G.TAILS_1565, i_61620);
}
Value best2_61621 = null;
for (Walk t132273(({ const Value t132274 = get(element(G.D4_1537, i_61620), NM(577), SITE(90235)); ({ const Value t132275[] = {TX(1488)}; invoke(t132274, NM(20), SITE(90236), t132275, uint32_t(1)); }); })); t132273.next();) { Value part2_61622 = t132273.now();
{
Value b_61623 = ({ const Value t132282 = ({ const Value t132276 = regex(TX(7080), ""); ({ const Value t132277[] = {part2_61622}; invoke(t132276, NM(230), SITE(90237), t132277, uint32_t(1)); }); }); !truthy(t132282) ? t132282 : ({ const Value t132280 = ({ const Value t132278 = part2_61622; ({ const Value t132279[] = {regex(TX(6984), "g")}; invoke(t132278, NM(1086), SITE(90238), t132279, uint32_t(1)); }); }); ({ const Value t132281[] = {global(NM(1085), SITE(90239))}; invoke(t132280, NM(16), SITE(90240), t132281, uint32_t(1)); }); }); });
if (truthy(b_61623)) {
{
Value q2_61627 = listed({({ Value t132283 = element(b_61623, 0.0); add(t132283, Value((num(element(b_61623, 2.0)) / 2.0))); }), ({ Value t132284 = element(b_61623, 1.0); add(t132284, Value((num(element(b_61623, 3.0)) / 2.0))); })});
if ((!truthy(best2_61621) || ({ Value t132285 = element(q2_61627, 0.0); less(t132285, element(best2_61621, 0.0), 0); }))) {
(void)(best2_61621 = q2_61627);
}
continue;
}
}
Value n3_61624 = ({ const Value t132289 = ({ const Value t132288 = ({ const Value t132286 = part2_61622; ({ const Value t132287[] = {regex(TX(1499), "g")}; invoke(t132286, NM(1086), SITE(90241), t132287, uint32_t(1)); }); }); truthy(t132288) ? t132288 : Value(array()); }); ({ const Value t132290[] = {Value(function(w9676, "", 1, {}, 2))}; invoke(t132289, NM(16), SITE(90242), t132290, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_61624, SITE(90243)))) {
continue;
}
double x_61625 = ({ Value t132293 = ({ const Value t132291 = n3_61624; ({ const Value t132292[] = {Value(function(w9677, "", 2, {}, 2)), Value(0.0)}; invoke(t132291, NM(469), SITE(90244), t132292, uint32_t(2)); }); }); (num(t132293) / num(lengthOf(n3_61624, SITE(90245)))); }); double y_61626 = ({ Value t132296 = ({ const Value t132294 = n3_61624; ({ const Value t132295[] = {Value(function(w9678, "", 2, {}, 2)), Value(0.0)}; invoke(t132294, NM(469), SITE(90246), t132295, uint32_t(2)); }); }); (num(t132296) / num(lengthOf(n3_61624, SITE(90247)))); });
if ((!truthy(best2_61621) || less(Value(x_61625), element(best2_61621, 0.0), 0))) {
(void)(best2_61621 = listed({Value(x_61625), Value(y_61626)}));
}
}
}
return ({ Value t132298 = G.TAILS_1565; ({ const Value t132297 = best2_61621; put(t132298, i_61620, t132297); t132297; }); });
}
// function 47594
Value w9684(const Call& c) { (void)c;     Value t_61640 = c[0]; 
return ({ const Value t132345 = regex(TX(1687), ""); ({ const Value t132346[] = {t_61640}; invoke(t132345, NM(230), SITE(90275), t132346, uint32_t(1)); }); });
}
// function 47618
Value w9702(const Call& c) { (void)c;   const double n3_61670 = num(c.fn->held_()[0]); const Value q2_61666 = c.fn->held_()[1]; const Value L3_61672 = c.fn->held_()[2];  const Value t132448 = listOf(c[0]); Value x_61687 = element(t132448, 0.0); Value y_61688 = element(t132448, 1.0); Value r_61689 = element(t132448, 2.0); Value i_61690 = c[1]; 
const Value t132449 = listOf(f9701((num(i_61690) / n3_61670), L3_61672)); Value X_61691 = element(t132449, 0.0); Value Y_61692 = element(t132449, 1.0);
return listed({add(x_61687, Value(({ double t132450 = (num(X_61691) - num(x_61687)); (t132450 * num(get(q2_61666, NM(679), SITE(90322)))); }))), add(y_61688, Value(({ double t132451 = (num(Y_61692) - num(y_61688)); (t132451 * num(get(q2_61666, NM(679), SITE(90323)))); }))), r_61689});
}
// mix 49004
Value w9761(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1738;
}
// pegboard 49008
Value w9765(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1779;
}
// function 49128
Value w9804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_61754 = c.fn->held_()[0]; const Value side7_61753 = c.fn->held_()[1];   
double x_61756 = ({ double t132546 = (num(n3_61754) * G.STEP5_1585); (t132546 + (G.STEP5_1585 / 2.0)); }); Value w_61757 = get(self, NM(4), SITE(90388)); double q2_61758 = (less(side7_61753, Value(0.0), 0) ? 370.0 : 0.0); Value i_61759 = ({ const Value t132547 = self; ({ const Value t132548[] = {Value((x_61756 + q2_61758))}; invoke(t132547, NM(2707), SITE(90389), t132548, uint32_t(1)); }); }); Value h4_61760 = Value(function(w9805, "h4", 1, {side7_61753, i_61759, self}, 2)); Value N8_61761 = ({ const Value t132549 = self; ({ const Value t132550[] = {Value(x_61756)}; invoke(t132549, NM(1395), SITE(90390), t132550, uint32_t(1)); }); }); Value over22_61762 = ({ const Value t132551 = get(N8_61761, NM(1710), SITE(90391)); ({ const Value t132552[] = {Value(function(w9806, "", 1, {Value(x_61756)}, 2))}; invoke(t132551, NM(380), SITE(90392), t132552, uint32_t(1)); }); }); Value bri_61763 = ({ const bool t132555 = !truthy(over22_61762); !t132555 ? Value(t132555) : ({ const Value t132553 = get(N8_61761, NM(1711), SITE(90393)); ({ const Value t132554[] = {Value(function(w9807, "", 1, {Value(x_61756)}, 2))}; invoke(t132553, NM(380), SITE(90394), t132554, uint32_t(1)); }); }); }); Value t0_61764 = ({ const Value t132556 = w_61757; ({ const Value t132557[] = {Value(x_61756)}; invoke(t132556, NM(67), SITE(90395), t132557, uint32_t(1)); }); }); Value made4_61765 = (truthy(over22_61762) ? TX(30) : t0_61764);
Value kind3_61766 = undefined;
Value key7_61767 = ({ Value t132562 = add(add((truthy(over22_61762) ? add(TX(245), ({ const Value t132558[] = {get(over22_61762, NM(78), SITE(90396))}; call(G.round5_1589, undefined, t132558, uint32_t(1)); })) : (truthy(bri_61763) ? add(TX(246), ({ const Value t132559[] = {get(bri_61763, NM(78), SITE(90397))}; call(G.round5_1589, undefined, t132559, uint32_t(1)); })) : i_61759)), made4_61765), side7_61753); add(t132562, ((equal(made4_61765, TX(29)) || equal(made4_61765, TX(227))) ? get(({ const Value t132560 = w_61757; ({ const Value t132561[] = {Value(x_61756)}; invoke(t132560, NM(432), SITE(90398), t132561, uint32_t(1)); }); }), NM(65), SITE(90399)) : TX(2))); }); Value was_61768 = get(self, NM(1307), SITE(90400));
if (equal(({ Value t132564; t132564 = ({ const Value t132565 = was_61768; if (t132565.none()) goto L132563; get(t132565, NM(213), SITE(90401)); }); L132563: t132564; }), key7_61767)) {
return was_61768;
}
if (truthy(over22_61762)) {
(void)(kind3_61766 = TX(2197));
} else {
if ((equal(made4_61765, TX(29)) || equal(made4_61765, TX(227)))) {
(void)(kind3_61766 = made4_61765);
} else {
if (truthy(bri_61763)) {
(void)(kind3_61766 = TX(1695));
} else {
if (equal(made4_61765, TX(33))) {
(void)(kind3_61766 = TX(33));
} else {
if (equal(made4_61765, TX(31))) {
(void)(kind3_61766 = TX(1843));
} else {
{
Value u_61776 = ({ const Value t132566[] = {Value(2.0)}; call(h4_61760, undefined, t132566, uint32_t(1)); });
(void)(kind3_61766 = TX(1522));
for (Walk t132567(({ const Value t132569 = global(NM(51), SITE(90402)); ({ const Value t132570[] = {({ const Value t132571 = element(G.LEAN2_1598, made4_61765); truthy(t132571) ? t132571 : get(get(self, NM(1029), SITE(90403)), NM(629), SITE(90404)); })}; invoke(t132569, NM(52), SITE(90405), t132570, uint32_t(1)); }); })); t132567.next();) { const Value t132568 = listOf(t132567.now()); Value a2_61777 = element(t132568, 0.0); Value p_61778 = element(t132568, 1.0);
if (less((u_61776 = Value((num(u_61776) - num(p_61778)))), Value(0.0), 0)) {
{
(void)(kind3_61766 = a2_61777);
break;
}
}
}
}
}
}
}
}
}
Value H6_61769 = ({ Value t132572 = G.HOW3_1597; element(t132572, kind3_61766); }); Value C6_61770 = ({ const Value t132574 = ({ Value t132573 = G.CONC_1595; element(t132573, get(self, NM(50), SITE(90406))); }); truthy(t132574) ? t132574 : get(G.CONC_1595, NM(579), SITE(90407)); }); Value tone3_61771 = ((equal(kind3_61766, TX(29)) || equal(kind3_61766, TX(227))) ? ({ const Value t132575[] = {({ const Value t132576[] = {get(w_61757, NM(79), SITE(90408)), ({ const Value t132577 = w_61757; ({ const Value t132578[] = {Value(x_61756)}; invoke(t132577, NM(432), SITE(90409), t132578, uint32_t(1)); }); })}; call(G.soilOf_287, undefined, t132576, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t132579[] = {Value(3.0)}; call(h4_61760, undefined, t132579, uint32_t(1)); })))))}; call(G.times_1600, undefined, t132575, uint32_t(2)); }) : ((equal(kind3_61766, TX(33)) || equal(kind3_61766, TX(1843))) ? ({ const Value t132580[] = {C6_61770, ({ const Value t132581[] = {Value(3.0)}; call(h4_61760, undefined, t132581, uint32_t(1)); })}; call(G.pick3_1599, undefined, t132580, uint32_t(2)); }) : ({ const Value t132582[] = {({ const Value t132587 = ({ Value t132586 = get(self, NM(561), SITE(90410)); element(t132586, ({ const Value t132585 = ({ Value t132584 = made(SHAPE(1563), {TX(7084), TX(7084), TX(1522), (less(({ const Value t132583[] = {Value(9.0)}; call(h4_61760, undefined, t132583, uint32_t(1)); }), Value(0.4), 0) ? TX(5007) : TX(1522))}); element(t132584, kind3_61766); }); truthy(t132585) ? t132585 : kind3_61766; })); }); truthy(t132587) ? t132587 : get(get(self, NM(561), SITE(90411)), NM(492), SITE(90412)); }), ({ const Value t132588[] = {Value(3.0)}; call(h4_61760, undefined, t132588, uint32_t(1)); })}; call(G.pick3_1599, undefined, t132582, uint32_t(2)); }))); double k0_61772 = (equal(kind3_61766, TX(2197)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t132589[] = {Value(4.0)}; call(h4_61760, undefined, t132589, uint32_t(1)); })))));
return ({ const Value t132597 = made(SHAPE(1564), {key7_61767, i_61759, made4_61765, kind3_61766, ({ const Value t132590[] = {tone3_61771, Value(k0_61772)}; call(G.times_1600, undefined, t132590, uint32_t(2)); }), ({ const Value t132591[] = {({ Value t132593 = get(H6_61769, NM(296), SITE(90413)); add(t132593, Value(((num(({ const Value t132592[] = {Value(5.0)}; call(h4_61760, undefined, t132592, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t132591, uint32_t(3)); }), Value(({ Value t132595 = get(H6_61769, NM(582), SITE(90414)); (num(t132595) * (0.8 + (0.4 * num(({ const Value t132594[] = {Value(6.0)}; call(h4_61760, undefined, t132594, uint32_t(1)); }))))); })), get(H6_61769, NM(1624), SITE(90415)), Value((truthy(get(get(self, NM(1029), SITE(90416)), NM(209), SITE(90417))) ? (0.5 + (0.5 * num(({ const Value t132596[] = {Value(7.0)}; call(h4_61760, undefined, t132596, uint32_t(1)); })))) : 0.0))}); set(self, NM(1307), t132597, SITE(90418)); t132597; });
}
// function 49179
Value w9818(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61793 = c.fn->held_()[0];  Value X_61820 = c[0]; 
return Value(({ Value t132701 = ({ const Value t132698[] = {({ const Value t132699 = w_61793; ({ const Value t132700[] = {X_61820}; invoke(t132699, NM(146), SITE(90484), t132700, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t132698, uint32_t(1)); }); (num(t132701) - G.OURS_264); }));
}
// function 49344
Value w9850(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_61861 = c.fn->held_()[0];  Value v_62000 = c[0]; Value i_62001 = c[1]; 
return ({ const Value t133049[] = {Value((num(v_62000) / num(element(get(k0_61861, NM(317), SITE(90614)), i_62001)))), Value(0.5), Value(1.08)}; call(G.clamp4_255, undefined, t133049, uint32_t(3)); });
}
// launch 52112
Value w10047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63248 = c[0]; Value k_63249 = c[1]; 
Value R4_63250 = element(G.RATES2_1720, k_63249); Value r_63251 = get(self, NM(1305), SITE(92296)); Value z_63252 = ({ const Value t135724[] = {element(get(R4_63250, NM(138), SITE(92297)), 0.0), element(get(R4_63250, NM(138), SITE(92298)), 1.0), call(r_63251, undefined, nullptr, uint32_t(0))}; call(G.mix3_256, undefined, t135724, uint32_t(3)); }); double m3_63253 = ({ Value t135725 = get(K_63248, NM(201), SITE(92299)); (num(t135725) / num(add(z_63252, get(K_63248, NM(313), SITE(92300))))); }); Value L3_63254 = ({ Value t135729 = get(K_63248, NM(78), SITE(92301)); add(t135729, Value((({ Value t135728 = get(get(K_63248, NM(112), SITE(92302)), NM(7), SITE(92303)); (num(t135728) - num(({ const Value t135726 = K_63248; ({ const Value t135727[] = {get(K_63248, NM(78), SITE(92304)), z_63252}; invoke(t135726, NM(322), SITE(92305), t135727, uint32_t(2)); }); }))); }) / m3_63253))); }); Value Q5_63255 = ({ Value t135733 = get(K_63248, NM(78), SITE(92306)); add(t135733, Value((({ Value t135732 = get(K_63248, NM(326), SITE(92307)); (num(t135732) - num(({ const Value t135730 = K_63248; ({ const Value t135731[] = {get(K_63248, NM(78), SITE(92308)), z_63252}; invoke(t135730, NM(322), SITE(92309), t135731, uint32_t(2)); }); }))); }) / m3_63253))); }); double W9_63256 = (num(Q5_63255) - num(L3_63254)); double wd_63257 = (less(get(get(K_63248, NM(150), SITE(92310)), NM(301), SITE(92311)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_63258 = ({ const Value t135734 = get(get(K_63248, NM(151), SITE(92312)), NM(187), SITE(92313)); truthy(t135734) ? t135734 : Value(0.0); });
if (truthy(({ const Value t135736 = ({ const Value t135735 = get(K_63248, NM(440), SITE(92314)); !truthy(t135735) ? t135735 : get(R4_63250, NM(860), SITE(92315)); }); !truthy(t135736) ? t135736 : Value(less(z_63252, Value(45.0), 0)); }))) {
return null;
}
double sp_63259 = ({ double t135737 = Jmax(5.0, std::fabs(num(get(get(K_63248, NM(150), SITE(92316)), NM(301), SITE(92317))))); (t135737 * num(get(R4_63250, NM(201), SITE(92318)))); });
double rel_63260 = ((wd_63257 * sp_63259) - num(v_63258));
double s2_63261 = ((rel_63260 < 0.0) ? (-1.0) : 1.0);
(void)(rel_63260 = (s2_63261 * num(({ const Value t135738[] = {Value(std::fabs(rel_63260)), Value((W9_63256 / 13.0)), Value((W9_63256 / num(get(R4_63250, NM(561), SITE(92319)))))}; call(G.clamp4_255, undefined, t135738, uint32_t(3)); }))));
Value X_63262 = ((s2_63261 < 0.0) ? add(Q5_63255, Value(3.0)) : Value((num(L3_63254) - 3.0)));
Value e_63263 = made(SHAPE(1612), {k_63249, z_63252, X_63262, add(Value(rel_63260), v_63258), Value(rel_63260), Value(s2_63261), Value(wd_63257), Value(0.0), Value(({ double t135743 = (({ const Value t135739 = self; const Value t135741 = get(t135739, NM(145), SITE(92320)); const double t135742 = (num(t135741) + 1.0); set(t135739, NM(145), Value(t135742), SITE(92321)); t135742; }) * 7.0); (t135743 + double(i32((num(call(r_63251, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R4_63250, NM(860), SITE(92324))) ? Value(0.0) : ({ const Value t135744[] = {get(R4_63250, NM(2995), SITE(92322)), get(R4_63250, NM(2996), SITE(92323)), call(r_63251, undefined, nullptr, uint32_t(0))}; call(G.mix3_256, undefined, t135744, uint32_t(3)); })), call(r_63251, undefined, nullptr, uint32_t(0)), Value(({ double t135745 = (less(call(r_63251, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t135745 * (1.5 + (3.0 * num(call(r_63251, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t135746 = get(self, NM(203), SITE(92325)); ({ const Value t135747[] = {e_63263}; invoke(t135746, NM(2), SITE(92326), t135747, uint32_t(1)); }); });
return e_63263;
}
// paper 52265
Value w10058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63318 = c[0]; Value e_63319 = c[1]; Value c2_63320 = c[2]; Value P15_63321 = c[3]; Value t_63322 = c[4]; 
(void)({ const Value t135967 = ({ const Value t135966[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_63321, undefined, t135966, uint32_t(1)); }); set(c2_63320, NM(27), t135967, SITE(92478)); t135967; });
{ double i_63323 = 0.0;
for (; (i_63323 < 3.0); (i_63323 = (i_63323 + 1.0))) {
{
double a2_63324 = ({ double t135969 = (num(t_63322) * (5.0 + i_63323)); (t135969 + (i_63323 * 2.0)); }); double x_63325 = (((-i_63323) * 1.1) + (0.4 * std::sin((a2_63324 * 0.5)))); double y_63326 = (0.5 * std::sin(((a2_63324 * 0.7) + i_63323)));
(void)({ const Value t135970 = c2_63320; invoke(t135970, NM(179), SITE(92479), nullptr, uint32_t(0)); });
(void)({ const Value t135971 = c2_63320; ({ const Value t135972[] = {Value((x_63325 - (0.24 * std::cos(a2_63324)))), Value((y_63326 - 0.15))}; invoke(t135971, NM(186), SITE(92480), t135972, uint32_t(2)); }); });
(void)({ const Value t135973 = c2_63320; ({ const Value t135974[] = {Value((x_63325 + (0.24 * std::cos(a2_63324)))), Value(((y_63326 - 0.15) + (0.2 * std::sin(a2_63324))))}; invoke(t135973, NM(185), SITE(92481), t135974, uint32_t(2)); }); });
(void)({ const Value t135975 = c2_63320; ({ const Value t135976[] = {Value((x_63325 + (0.2 * std::cos(a2_63324)))), Value((y_63326 + 0.2))}; invoke(t135975, NM(185), SITE(92482), t135976, uint32_t(2)); }); });
(void)({ const Value t135977 = c2_63320; ({ const Value t135978[] = {Value((x_63325 - (0.24 * std::cos(a2_63324)))), Value(((y_63326 + 0.16) - (0.2 * std::sin(a2_63324))))}; invoke(t135977, NM(185), SITE(92483), t135978, uint32_t(2)); }); });
(void)({ const Value t135979 = c2_63320; invoke(t135979, NM(184), SITE(92484), nullptr, uint32_t(0)); });
(void)({ const Value t135980 = c2_63320; invoke(t135980, NM(181), SITE(92485), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shelter 52822
Value w10099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63523 = c[0]; Value out10_63524 = c[1]; 
const Value t136796 = K_63523; needObject(t136796); Value here3_63525 = get(t136796, NM(150), SITE(93085)); Value time_63526 = get(t136796, NM(153), SITE(93086)); Value near13_63527 = get(t136796, NM(217), SITE(93087)); Value q2_63528 = ({ const Value t136799 = get(self, NM(595), SITE(93088)); truthy(t136799) ? t136799 : ({ const Value t136797 = self; ({ const Value t136798[] = {here3_63525}; invoke(t136797, NM(549), SITE(93089), t136798, uint32_t(1)); }); }); }); Value st4_63529 = ({ const Value t136800 = near13_63527; ({ const Value t136801[] = {Value(function(w10100, "", 1, {K_63523}, 2))}; invoke(t136800, NM(380), SITE(93090), t136801, uint32_t(1)); }); }); double wet7_63530 = ({ Value t136802 = get(q2_63528, NM(133), SITE(93091)); Jmax(num(t136802), (0.8 * num(get(here3_63525, NM(1291), SITE(93092))))); });
(void)({ const Value t136805 = ({ const Value t136803 = get(self, NM(1485), SITE(93093)); ({ const Value t136804[] = {Value(function(w10101, "", 1, {time_63526}, 2))}; invoke(t136803, NM(53), SITE(93094), t136804, uint32_t(1)); }); }); set(self, NM(1485), t136805, SITE(93095)); t136805; });
if (truthy(({ const Value t136808 = ({ const Value t136806 = st4_63529; !truthy(t136806) ? t136806 : Value((wet7_63530 > 0.28)); }); !truthy(t136808) ? t136808 : Value(!({ Value t136807 = get(self, NM(3005), SITE(93096)); less(t136807, add(time_63526, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3005), SITE(93097)), time_63526, 1)) {
{
Value r_63533 = get(self, NM(1305), SITE(93098)); bool first3_63534 = (({ Value t136809 = get(self, NM(3005), SITE(93099)); equal(t136809, ({ 0.0; undefined; })); }) || ((num(time_63526) - num(get(self, NM(3005), SITE(93100)))) > 60.0));
(void)({ const Value t136811 = ({ Value t136810 = add(time_63526, Value(7.0)); add(t136810, Value((26.0 * num(call(r_63533, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3005), t136811, SITE(93101)); t136811; });
if ((!first3_63534 || less(call(r_63533, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_63535 = (less(call(r_63533, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_63536 = ({ Value t136816 = get(st4_63529, NM(78), SITE(93102)); add(t136816, ({ const Value t136815 = ({ Value t136813; t136813 = ({ const Value t136814 = get(get(get(self, NM(4), SITE(93103)), NM(79), SITE(93104)), NM(551), SITE(93105)); if (t136814.none()) goto L136812; get(t136814, NM(899), SITE(93106)); }); L136812: t136813; }); !t136815.none() ? t136815 : Value(3.2); })); }); double edge5_63537 = ((side7_63535 < 0.0) ? (num(door4_63536) - num(get(K_63523, NM(147), SITE(93107)))) : (num(get(K_63523, NM(148), SITE(93108))) - num(door4_63536))); double a2_63538 = ({ double t136817 = (27.0 + (8.0 * num(call(r_63533, undefined, nullptr, uint32_t(0))))); Jmax(t136817, ((edge5_63537 + 3.0) + (3.0 * num(call(r_63533, undefined, nullptr, uint32_t(0)))))); });
if ((a2_63538 < 75.0)) {
(void)({ const Value t136818 = get(self, NM(1485), SITE(93109)); ({ const Value t136819[] = {made(SHAPE(1617), {door4_63536, time_63526, Value(side7_63535), Value((a2_63538 / 3.6)), Value(a2_63538), Value(double(i32((num(call(r_63533, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_63533, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t136818, NM(2), SITE(93110), t136819, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_63529)) {
(void)({ const Value t136820 = ({ 0.0; undefined; }); set(self, NM(3005), t136820, SITE(93111)); t136820; });
}
}
for (Walk t136821(get(self, NM(1485), SITE(93112))); t136821.next();) { Value e_63539 = t136821.now();
{
double v_63540 = 3.6; Value X_63541 = ({ Value t136824 = get(e_63539, NM(78), SITE(93113)); add(t136824, Value(({ Value t136823 = get(e_63539, NM(114), SITE(93114)); (num(t136823) * Jmax(0.0, ({ Value t136822 = get(e_63539, NM(125), SITE(93115)); (num(t136822) - (v_63540 * (num(time_63526) - num(get(e_63539, NM(1176), SITE(93116)))))); }))); }))); });
double left_63542 = ({ Value t136825 = get(e_63539, NM(561), SITE(93117)); (num(t136825) - (num(time_63526) - num(get(e_63539, NM(1176), SITE(93118))))); });
if ((left_63542 <= 0.0)) {
continue;
}
(void)({ const Value t136826 = out10_63524; ({ const Value t136827[] = {listed({get(e_63539, NM(138), SITE(93119)), Value(function(w10102, "", 0, {K_63523, Value(left_63542), X_63541, e_63539, time_63526, here3_63525, self}, 2))})}; invoke(t136826, NM(2), SITE(93120), t136827, uint32_t(1)); }); });
}
}
return undefined;
}
// function 54146
Value w10212(const Call& c) { (void)c;   const Value col_64665 = c.fn->held_()[0];  Value p2_64666 = c[0]; 
(void)({ const Value t138791 = p2_64666; ({ const Value t138792[] = {TX(7132), col_64665}; invoke(t138791, NM(247), SITE(94770), t138792, uint32_t(2)); }); });
(void)({ const Value t138793 = p2_64666; ({ const Value t138794[] = {Value(0.0), Value(0.022), Value(0.009), TX(7133), Value(0.4)}; invoke(t138793, NM(142), SITE(94771), t138794, uint32_t(5)); }); });
(void)({ const Value t138795 = p2_64666; ({ const Value t138796[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7133), Value(0.4)}; invoke(t138795, NM(142), SITE(94772), t138796, uint32_t(5)); }); });
return undefined;
}
// function 54414
Value w10234(const Call& c) { Globals& G = *now_; (void)c;     Value p3_64740 = c[0]; 
{ double n3_64741 = 0.0;
for (; (n3_64741 < 4.0); (n3_64741 = (n3_64741 + 1.0))) {
(void)({ const Value t139077 = p3_64740; ({ const Value t139078[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139079 = n3_64741; (t139079 * G.TAU29_1736); }) / 4.0)) * 0.11)), Value((std::sin((({ double t139080 = n3_64741; (t139080 * G.TAU29_1736); }) / 4.0)) * 0.11))})}), TX(1722), Value(0.02)}; invoke(t139077, NM(203), SITE(94924), t139078, uint32_t(3)); }); });
} }
return undefined;
}
// function 54581
Value w10252(const Call& c) { (void)c;     Value p3_64805 = c[0]; 
return ({ const Value t139349 = p3_64805; ({ const Value t139350[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7223), Value(0.0)}; invoke(t139349, NM(246), SITE(95070), t139350, uint32_t(6)); }); });
}
// newhut 63144
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_66372 = c[0]; Value i_66373 = c[1]; Value T5_66374 = c[2]; 
Value P15_66375 = f139(K_66372, T5_66374, made(SHAPE(1329), {({ const Value t142791 = K_66372; ({ const Value t142792[] = {Value(0.8), get(T5_66374, NM(264), SITE(97135))}; invoke(t142791, NM(34), SITE(97136), t142792, uint32_t(2)); }); }), Value((less(({ const Value t142793 = T5_66374; ({ const Value t142794[] = {Value(1.0)}; invoke(t142793, NM(157), SITE(97137), t142794, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142795 = P15_66375; ({ const Value t142796[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2017}; invoke(t142795, NM(274), SITE(97138), t142796, uint32_t(2)); }); });
(void)({ const Value t142797 = P15_66375; ({ const Value t142798[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t142797, NM(274), SITE(97139), t142798, uint32_t(2)); }); });
(void)({ const Value t142799 = P15_66375; ({ const Value t142800[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t142799, NM(279), SITE(97140), t142800, uint32_t(2)); }); });
(void)({ const Value t142801 = P15_66375; ({ const Value t142802[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_66373, NM(136), SITE(97141))}; invoke(t142801, NM(283), SITE(97142), t142802, uint32_t(9)); }); });
(void)({ const Value t142803 = P15_66375; ({ const Value t142804[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t142803, NM(112), SITE(97143), t142804, uint32_t(5)); }); });
(void)({ const Value t142805 = P15_66375; ({ const Value t142806[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_66373, NM(136), SITE(97144)), Value(1.0)), made(SHAPE(451), {Value(1.0), Value(0.9)})}; invoke(t142805, NM(283), SITE(97145), t142806, uint32_t(10)); }); });
(void)({ const Value t142807 = P15_66375; ({ const Value t142808[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_66375, NM(268), SITE(97146)), Value(0.9)}; invoke(t142807, NM(275), SITE(97147), t142808, uint32_t(3)); }); });
(void)({ const Value t142809 = P15_66375; ({ const Value t142810[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t142809, NM(274), SITE(97148), t142810, uint32_t(3)); }); });
(void)({ const Value t142811 = P15_66375; ({ const Value t142812[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t142811, NM(112), SITE(97149), t142812, uint32_t(5)); }); });
if (less(get(get(K_66372, NM(191), SITE(97150)), NM(377), SITE(97151)), Value(0.0), 1)) {
{ double e_66376 = 0.0;
for (; (e_66376 < 5.0); (e_66376 = (e_66376 + 1.0))) {
(void)({ const Value t142814 = P15_66375; ({ const Value t142815[] = {Value(((-20.0) + (e_66376 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t142816 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t142816, Jmod(e_66376, 3.0)); }), Value(false)}; invoke(t142814, NM(112), SITE(97152), t142815, uint32_t(6)); }); });
} }
}
return undefined;
}
// snowy 63497
Value w10585(const Call& c) { (void)c;     Value K_66592 = c[0]; 
return Value(less(get(K_66592, NM(357), SITE(97564)), Value(0.4), 1));
}
// mat5 63939
Value f10648(Value q2_66881, Value a2_66882, Value css12_66876, Value mixc17_66877, Value K_66874, Value z_66875, Value L3_66878, double dark5_66879) { if (missing(a2_66882)) a2_66882 = Value(1.0); 
return ({ const Value t144113[] = {({ const Value t144114[] = {({ const Value t144115 = K_66874; ({ const Value t144116[] = {z_66875, ({ const Value t144117 = L3_66878; ({ const Value t144118[] = {q2_66881}; invoke(t144117, NM(296), SITE(97955), t144118, uint32_t(1)); }); })}; invoke(t144115, NM(312), SITE(97956), t144116, uint32_t(2)); }); }), get(L3_66878, NM(79), SITE(97957)), Value(dark5_66879)}; call(mixc17_66877, undefined, t144114, uint32_t(3)); }), a2_66882}; call(css12_66876, undefined, t144113, uint32_t(2)); });
}
Value w10648(const Call& c) { (void)c; const Value css12_66876 = c.fn->held_()[0]; const Value mixc17_66877 = c.fn->held_()[1]; const Value K_66874 = c.fn->held_()[2]; const Value z_66875 = c.fn->held_()[3]; const Value L3_66878 = c.fn->held_()[4]; const double dark5_66879 = num(c.fn->held_()[5]); return Value(f10648(c[0], c[1], css12_66876, mixc17_66877, K_66874, z_66875, L3_66878, dark5_66879)); }
// species 65234
Value w10784(const Call& c) { (void)c;     Value r_67433 = c[0]; Value d_67434 = c[1]; Value H6_67435 = c[2]; 
return (less(r_67433, Value(0.55), 0) ? listed({TX(1865), Value(9.0), Value(18.0)}) : (less(r_67433, Value(0.74), 0) ? listed({TX(119), Value(7.0), Value(15.0)}) : (less(r_67433, Value(0.88), 0) ? listed({TX(7514), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// head3 65616
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67646 = c[0]; Value x_67647 = c[1]; Value y_67648 = c[2]; Value r_67649 = c[3]; Value n3_67650 = c[4]; 
Value l_67651 = Value(array());
{ double e_67652 = 0.0;
for (; less(Value(e_67652), n3_67650, 0); (e_67652 = (e_67652 + 1.0))) {
{
double a2_67653 = ({ double t145626 = (e_67652 / num(n3_67650)); (t145626 * G.TAU35_2136); }); double k_67654 = (num(r_67649) * ({ double t145628 = (truthy(double(i32(e_67652) & i32(1.0))) ? 0.8 : 1.04); (t145628 + (0.14 * (num(({ const Value t145627[] = {s2_67646, Value(e_67652), n3_67650}; call(G.hash_259, undefined, t145627, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t145629 = l_67651; ({ const Value t145630[] = {listed({add(x_67647, Value((std::cos(a2_67653) * k_67654))), Value(Jmax(0.02, num(add(y_67648, Value(((std::sin(a2_67653) * k_67654) * 0.8))))))})}; invoke(t145629, NM(2), SITE(98903), t145630, uint32_t(1)); }); });
}
} }
return l_67651;
}
// bigboards 66565
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value K_68001 = c[0]; Value i_68002 = c[1]; Value T5_68003 = c[2]; 
const Value t146885 = T5_68003; needObject(t146885); Value r_68004 = get(t146885, NM(157), SITE(99628)); Value P15_68005 = ({ const Value t146886[] = {K_68001, get(T5_68003, NM(113), SITE(99629)), add(get(T5_68003, NM(8), SITE(99630)), Value(1.0)), get(T5_68003, NM(264), SITE(99631)), get(T5_68003, NM(49), SITE(99632))}; call(G.pen4_2144, undefined, t146886, uint32_t(5)); }); Value mat5_68006 = ({ const Value t146887[] = {K_68001}; call(G.near5_2142, undefined, t146887, uint32_t(1)); }); Value l_68007 = get(get(get(get(K_68001, NM(149), SITE(99633)), NM(79), SITE(99634)), NM(1471), SITE(99635)), NM(3065), SITE(99636));
(void)({ const double t146888 = 1.0; set(get(K_68001, NM(159), SITE(99637)), NM(182), Value(t146888), SITE(99638)); t146888; });
{ double j_68008 = 0.0;
for (; (j_68008 < 3.0); (j_68008 = (j_68008 + 1.0))) {
{
double a2_68009 = ((-30.0) + (j_68008 * 28.0)); Value col_68010 = ({ Value t146891 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t146891, double(i32((num(({ const Value t146890[] = {Value(j_68008)}; call(r_68004, undefined, t146890, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_68011 = less(({ Value t146892 = element(col_68010, 0.0); add(t146892, element(col_68010, 1.0)); }), Value(330.0), 1); Value t_68012 = element(l_68007, ({ Value t146894 = ({ Value t146893 = get(i_68002, NM(136), SITE(99639)); add(t146893, Value((j_68008 * 3.0))); }); Jmod(num(t146894), num(lengthOf(l_68007, SITE(99640)))); })); bool old3_68013 = less(({ const Value t146895[] = {Value((10.0 + j_68008))}; call(r_68004, undefined, t146895, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t146896 = P15_68005; ({ const Value t146897[] = {listed({listed({listed({Value((a2_68009 - 4.0)), Value(0.0)}), listed({Value((a2_68009 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_68009 + 4.0)), Value(0.0)}), listed({Value((a2_68009 + 4.0)), Value(3.0)})})}), ({ const Value t146898[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68006, undefined, t146898, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T5_68003, NM(264), SITE(99641))))))}; invoke(t146896, NM(275), SITE(99642), t146897, uint32_t(3)); }); });
(void)({ const Value t146899 = P15_68005; ({ const Value t146900[] = {Value((a2_68009 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t146901[] = {(old3_68013 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_68010)}; call(mat5_68006, undefined, t146901, uint32_t(1)); })}; invoke(t146899, NM(112), SITE(99643), t146900, uint32_t(5)); }); });
if (old3_68013) {
{
(void)({ const Value t146902 = P15_68005; ({ const Value t146903[] = {listed({listed({Value((a2_68009 - 8.0)), Value(3.0)}), listed({Value((a2_68009 - 8.0)), Value(6.0)}), listed({Value((a2_68009 - 5.0)), Value(5.2)}), listed({Value((a2_68009 - 4.4)), Value(3.0)})}), ({ const Value t146904[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_68006, undefined, t146904, uint32_t(1)); }), Value(false)}; invoke(t146902, NM(274), SITE(99644), t146903, uint32_t(3)); }); });
(void)({ const Value t146905 = P15_68005; ({ const Value t146906[] = {TX(7581), Value(a2_68009), Value(5.1), Value(1.3), ({ const Value t146907 = K_68001; ({ const Value t146908[] = {G.BLACK8_2139, Value(0.4)}; invoke(t146907, NM(262), SITE(99645), t146908, uint32_t(2)); }); })}; invoke(t146905, NM(39), SITE(99646), t146906, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t146909 = P15_68005; ({ const Value t146910[] = {t_68012, Value(a2_68009), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_68012, SITE(99647)))))), ({ const Value t146911 = K_68001; ({ const Value t146912[] = {(lightc_68011 ? G.BLACK8_2139 : G.WHITE10_2137), Value(0.9)}; invoke(t146911, NM(262), SITE(99648), t146912, uint32_t(2)); }); })}; invoke(t146909, NM(39), SITE(99649), t146910, uint32_t(5)); }); });
if (less(({ const Value t146913[] = {Value((20.0 + j_68008))}; call(r_68004, undefined, t146913, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t146914 = P15_68005; ({ const Value t146915[] = {({ Value t146917 = listed({TX(7582), TX(7583), TX(1925)}); element(t146917, double(i32((num(({ const Value t146916[] = {Value((30.0 + j_68008))}; call(r_68004, undefined, t146916, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_68009), Value(3.6), Value(0.85), ({ const Value t146918 = K_68001; ({ const Value t146919[] = {(lightc_68011 ? G.BLACK8_2139 : G.WHITE10_2137), Value(0.7)}; invoke(t146918, NM(262), SITE(99650), t146919, uint32_t(2)); }); })}; invoke(t146914, NM(39), SITE(99651), t146915, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_68001, NM(191), SITE(99652)), NM(223), SITE(99653)), Value(0.01), 1)) {
for (Walk t146920(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t146920.next();) { Value e_68014 = t146920.now();
{
(void)({ Value t146924 = get(K_68001, NM(159), SITE(99657)); ({ const Value t146923 = ({ const Value t146921 = K_68001; ({ const Value t146922[] = {G.WARM11_2138, get(get(K_68001, NM(191), SITE(99654)), NM(223), SITE(99655))}; invoke(t146921, NM(262), SITE(99656), t146922, uint32_t(2)); }); }); set(t146924, NM(27), t146923, SITE(99658)); t146923; }); });
(void)({ const Value t146925 = get(K_68001, NM(159), SITE(99659)); ({ const Value t146926[] = {({ const Value t146927 = P15_68005; ({ const Value t146928[] = {add(Value(a2_68009), e_68014)}; invoke(t146927, NM(113), SITE(99660), t146928, uint32_t(1)); }); }), ({ const Value t146929 = P15_68005; ({ const Value t146930[] = {Value(2.7)}; invoke(t146929, NM(270), SITE(99661), t146930, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t146925, NM(46), SITE(99662), t146926, uint32_t(4)); }); });
(void)({ const Value t146931[] = {K_68001, ({ const Value t146932 = P15_68005; ({ const Value t146933[] = {add(Value(a2_68009), e_68014)}; invoke(t146932, NM(113), SITE(99663), t146933, uint32_t(1)); }); }), ({ const Value t146934 = P15_68005; ({ const Value t146935[] = {Value(3.6)}; invoke(t146934, NM(270), SITE(99664), t146935, uint32_t(1)); }); }), Value((3.4 * num(get(T5_68003, NM(264), SITE(99665))))), G.WARM11_2138, Value((0.3 * num(get(get(K_68001, NM(191), SITE(99666)), NM(223), SITE(99667)))))}; call(G.glow2_2145, undefined, t146931, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// dino 66902
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value K_68283 = c[0]; Value q2_68284 = c[1]; Value T5_68285 = c[2]; 
Value P15_68286 = ({ const Value t147688[] = {K_68283, q2_68284, T5_68285}; call(G.straight_2181, undefined, t147688, uint32_t(3)); }); Value g_68287 = ({ const Value t147689 = T5_68285; ({ const Value t147690[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t147689, NM(181), SITE(100230), t147690, uint32_t(1)); }); }); Value d_68288 = ({ const Value t147691 = T5_68285; ({ const Value t147692[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t147691, NM(181), SITE(100231), t147692, uint32_t(1)); }); });
(void)({ const Value t147693 = T5_68285; ({ const Value t147694[] = {get(T5_68285, NM(7), SITE(100232)), get(T5_68285, NM(8), SITE(100233)), Value(5.0)}; invoke(t147693, NM(340), SITE(100234), t147694, uint32_t(3)); }); });
(void)({ const Value t147695 = P15_68286; ({ const Value t147696[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_68288}; invoke(t147695, NM(274), SITE(100235), t147696, uint32_t(2)); }); });
(void)({ const Value t147697 = P15_68286; ({ const Value t147698[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_68288}; invoke(t147697, NM(274), SITE(100236), t147698, uint32_t(2)); }); });
(void)({ const Value t147699 = P15_68286; ({ const Value t147700[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_68287}; invoke(t147699, NM(274), SITE(100237), t147700, uint32_t(2)); }); });
(void)({ const Value t147701 = P15_68286; ({ const Value t147702[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_68287}; invoke(t147701, NM(274), SITE(100238), t147702, uint32_t(2)); }); });
(void)({ const Value t147703 = P15_68286; ({ const Value t147704[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_68287}; invoke(t147703, NM(274), SITE(100239), t147704, uint32_t(2)); }); });
(void)({ const Value t147705 = P15_68286; ({ const Value t147706[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t147707 = K_68283; ({ const Value t147708[] = {G.BLACK8_2139, Value(0.9)}; invoke(t147707, NM(262), SITE(100240), t147708, uint32_t(2)); }); })}; invoke(t147705, NM(261), SITE(100241), t147706, uint32_t(4)); }); });
(void)({ const Value t147709 = P15_68286; ({ const Value t147710[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t147711 = K_68283; ({ const Value t147712[] = {G.BLACK8_2139, Value(0.4)}; invoke(t147711, NM(262), SITE(100242), t147712, uint32_t(2)); }); }), Value(0.9)}; invoke(t147709, NM(275), SITE(100243), t147710, uint32_t(3)); }); });
(void)({ const Value t147713 = P15_68286; ({ const Value t147714[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_68288}; invoke(t147713, NM(112), SITE(100244), t147714, uint32_t(5)); }); });
(void)({ const Value t147715 = P15_68286; ({ const Value t147716[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t147717 = T5_68285; ({ const Value t147718[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t147717, NM(181), SITE(100245), t147718, uint32_t(1)); }); })}; invoke(t147715, NM(112), SITE(100246), t147716, uint32_t(5)); }); });
(void)({ const Value t147719 = P15_68286; ({ const Value t147720[] = {TX(7656), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t147721 = K_68283; ({ const Value t147722[] = {G.BLACK8_2139, Value(0.8)}; invoke(t147721, NM(262), SITE(100247), t147722, uint32_t(2)); }); })}; invoke(t147719, NM(39), SITE(100248), t147720, uint32_t(5)); }); });
(void)({ const Value t147723 = K_68283; ({ const Value t147724[] = {add(get(q2_68284, NM(78), SITE(100249)), Value(7.6)), Value((num(get(q2_68284, NM(138), SITE(100250))) - 1.0)), ({ Obj* t147725 = object(3); copyInto(t147725, ({ const Value t147726 = K_68283; ({ const Value t147727[] = {get(q2_68284, NM(140), SITE(100251))}; invoke(t147726, NM(378), SITE(100252), t147727, uint32_t(1)); }); })); t147725->put(NM(143), TX(1063)); t147725->put(NM(144), Value((-1.0))); Value{t147725}; })}; invoke(t147723, NM(156), SITE(100253), t147724, uint32_t(3)); }); });
return undefined;
}
// function 67271
Value w10975(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_68454 = c.fn->held_()[0]; const Value r_68453 = c.fn->held_()[1];  Value X_68455 = c[0]; Value z_68456 = c[1]; Value base10_68457 = c[2]; Value k_68458 = c[3]; Value sd_68459 = c[4]; 
if (less(z_68456, Value(60.0), 0)) {
return base10_68457;
}
Value q2_68460 = ({ const Value t148126[] = {sd_68459, k_68458, Value((num(X_68455) / ((num(z_68456) * 0.3) + 200.0)))}; call(G.noise_260, undefined, t148126, uint32_t(3)); });
return (less(z_68456, Value(3000.0), 0) ? add(base10_68457, Value(({ double t148128 = (num(rough_68454) * num(q2_68460)); (t148128 * num(({ const Value t148127[] = {z_68456, Value(60.0), Value(400.0)}; call(G.ease_258, undefined, t148127, uint32_t(3)); }))); }))) : (less(z_68456, Value(5000.0), 0) ? ({ Value t148131 = add(base10_68457, Value((num(rough_68454) * num(q2_68460)))); add(t148131, Value((14.0 * num(({ const Value t148129[] = {({ const Value t148130[] = {sd_68459, add(k_68458, Value(185.0)), Value((num(X_68455) / 3400.0))}; call(G.noise_260, undefined, t148130, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t148129, uint32_t(3)); }))))); }) : ({ const Value t148132[] = {X_68455, z_68456, base10_68457, k_68458, sd_68459}; call(r_68453, undefined, t148132, uint32_t(5)); })));
}
// floors 67723
Value w11011(const Call& c) { (void)c;     Value K_68611 = c[0]; Value P15_68612 = c[1]; Value a2_68613 = c[2]; Value b_68614 = c[3]; Value w_68615 = c[4]; Value h4_68616 = c[5]; Value t148324 = c[6]; if (t148324.undef()) t148324 = Value(3.5); Value fl_68617 = t148324; 
if ((({ Value t148325 = get(P15_68612, NM(264), SITE(100538)); (num(t148325) * num(fl_68617)); }) < 1.6)) {
(void)(fl_68617 = Value((num(fl_68617) * 2.0)));
}
const Value t148326 = K_68611; needObject(t148326); Value c2_68618 = get(t148326, NM(159), SITE(100539)); double q2_68619 = (1.15 * num(fl_68617)); double n3_68620 = Jmax(1.0, Jround(((num(w_68615) - 1.2) / q2_68619))); double d_68621 = ((num(w_68615) - 1.2) / n3_68620); bool far7_68622 = ((d_68621 * num(get(P15_68612, NM(264), SITE(100540)))) < 3.0);
(void)({ const Value t148329 = ({ const Value t148327 = K_68611; ({ const Value t148328[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_68622 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_68611, NM(191), SITE(100541)), NM(292), SITE(100542)))))))}; invoke(t148327, NM(262), SITE(100543), t148328, uint32_t(2)); }); }); set(c2_68618, NM(27), t148329, SITE(100544)); t148329; });
{ Value y_68623 = add(b_68614, fl_68617);
for (; ({ Value t148332 = y_68623; less(t148332, Value((num(add(b_68614, h4_68616)) - 1.0)), 0); }); (void)(y_68623 = ({ Value t148330 = y_68623; add(t148330, fl_68617); }))) {
{
Value v_68624 = ({ const Value t148333 = P15_68612; ({ const Value t148334[] = {Value(({ Value t148335 = y_68623; (num(t148335) - (num(fl_68617) * 0.16)); }))}; invoke(t148333, NM(270), SITE(100545), t148334, uint32_t(1)); }); }); double H6_68625 = ({ double t148336 = (num(fl_68617) * 0.52); (t148336 * num(get(P15_68612, NM(264), SITE(100546)))); });
(void)({ const Value t148337 = c2_68618; invoke(t148337, NM(179), SITE(100547), nullptr, uint32_t(0)); });
if (far7_68622) {
(void)({ const Value t148338 = c2_68618; ({ const Value t148339[] = {Value(({ Value t148344 = ({ const Value t148340 = P15_68612; ({ const Value t148341[] = {add(a2_68613, Value(0.6))}; invoke(t148340, NM(113), SITE(100548), t148341, uint32_t(1)); }); }); Jmin(num(t148344), num(({ const Value t148342 = P15_68612; ({ const Value t148343[] = {Value((num(add(a2_68613, w_68615)) - 0.6))}; invoke(t148342, NM(113), SITE(100549), t148343, uint32_t(1)); }); }))); })), v_68624, Value(({ double t148345 = (num(w_68615) - 1.2); (t148345 * num(get(P15_68612, NM(264), SITE(100550)))); })), Value(H6_68625)}; invoke(t148338, NM(244), SITE(100551), t148339, uint32_t(4)); }); });
} else {
{ double e_68626 = 0.0;
for (; (e_68626 < n3_68620); (e_68626 = (e_68626 + 1.0))) {
(void)({ const Value t148347 = c2_68618; ({ const Value t148348[] = {Value(({ Value t148355 = ({ const Value t148349 = P15_68612; ({ const Value t148350[] = {add(({ Value t148351 = add(a2_68613, Value(0.6)); add(t148351, Value((e_68626 * d_68621))); }), Value((d_68621 * 0.14)))}; invoke(t148349, NM(113), SITE(100552), t148350, uint32_t(1)); }); }); Jmin(num(t148355), num(({ const Value t148352 = P15_68612; ({ const Value t148353[] = {add(({ Value t148354 = add(a2_68613, Value(0.6)); add(t148354, Value((e_68626 * d_68621))); }), Value((d_68621 * 0.86)))}; invoke(t148352, NM(113), SITE(100553), t148353, uint32_t(1)); }); }))); })), v_68624, Value(((d_68621 * 0.72) * num(get(P15_68612, NM(264), SITE(100554))))), Value(H6_68625)}; invoke(t148347, NM(244), SITE(100555), t148348, uint32_t(4)); }); });
} }
}
(void)({ const Value t148356 = c2_68618; invoke(t148356, NM(181), SITE(100556), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// localcasino 69741
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value K_69294 = c[0]; Value i_69295 = c[1]; Value T5_69296 = c[2]; 
(void)({ const Value t149794[] = {K_69294, i_69295, Value(function(w11159, "", 0, {K_69294, T5_69296, i_69295}, 2))}; call(G.rooted_2305, undefined, t149794, uint32_t(3)); });
(void)({ const Value t149795[] = {K_69294, i_69295, Value(Jmax(53.0, (num(get(i_69295, NM(138), SITE(101432))) - 5.0))), ({ const Value t149796 = global(NM(174), SITE(101433)); ({ const Value t149797[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11160, "", 2, {i_69295}, 2))}; invoke(t149796, NM(130), SITE(101434), t149797, uint32_t(2)); }); })}; call(G.cars2_2303, undefined, t149795, uint32_t(4)); });
return undefined;
}
// skihill 70021
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K_69435 = c[0]; Value i_69436 = c[1]; Value T5_69437 = c[2]; 
Value P15_69438 = ({ const Value t150286[] = {K_69435, T5_69437, made(SHAPE(1329), {({ const Value t150287 = K_69435; ({ const Value t150288[] = {Value(0.55), get(T5_69437, NM(264), SITE(101755))}; invoke(t150287, NM(34), SITE(101756), t150288, uint32_t(2)); }); }), Value((less(({ const Value t150289 = T5_69437; ({ const Value t150290[] = {Value(1.0)}; invoke(t150289, NM(157), SITE(101757), t150290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150286, uint32_t(3)); }); Value run__69439 = (less(get(K_69435, NM(357), SITE(101764)), Value(0.3), 1) ? ({ const Value t150291 = K_69435; ({ const Value t150292[] = {({ const Value t150293 = K_69435; ({ const Value t150294[] = {get(get(K_69435, NM(191), SITE(101758)), NM(79), SITE(101759)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_69435, NM(191), SITE(101760)), NM(292), SITE(101761))))))}; invoke(t150293, NM(263), SITE(101762), t150294, uint32_t(3)); }); })}; invoke(t150291, NM(262), SITE(101763), t150292, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_69440 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_69441 = 0.0;
for (; (e_69441 <= 26.0); (e_69441 = (e_69441 + 1.0))) {
{
double a2_69442 = ((-300.0) + (e_69441 * 24.0));
(void)({ const Value t150296 = l_69440; ({ const Value t150297[] = {listed({Value(a2_69442), Value((((((116.0 * std::exp((-Jpow(((a2_69442 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_69442 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_69442 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t150298[] = {get(i_69436, NM(136), SITE(101765)), Value(e_69441)}; call(G.hash_259, undefined, t150298, uint32_t(2)); })))))})}; invoke(t150296, NM(2), SITE(101766), t150297, uint32_t(1)); }); });
}
} }
(void)({ const Value t150299 = l_69440; ({ const Value t150300[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t150299, NM(2), SITE(101767), t150300, uint32_t(1)); }); });
(void)({ const Value t150301 = P15_69438; ({ const Value t150302[] = {l_69440, ({ const Value t150303 = K_69435; ({ const Value t150304[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t150303, NM(309), SITE(101768), t150304, uint32_t(2)); }); })}; invoke(t150301, NM(274), SITE(101769), t150302, uint32_t(2)); }); });
(void)({ const Value t150305 = P15_69438; ({ const Value t150306[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__69439, Value(false)}; invoke(t150305, NM(274), SITE(101770), t150306, uint32_t(3)); }); });
(void)({ const Value t150307 = P15_69438; ({ const Value t150308[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__69439, Value(false)}; invoke(t150307, NM(274), SITE(101771), t150308, uint32_t(3)); }); });
{ double e_69443 = 0.0;
for (; (e_69443 < 20.0); (e_69443 = (e_69443 + 1.0))) {
{
double a2_69444 = ((-88.0) + (e_69443 * 10.4));
(void)({ const Value t150310 = P15_69438; ({ const Value t150311[] = {Value(a2_69444), Value((4.0 + (14.0 * num(({ const Value t150312[] = {get(i_69436, NM(136), SITE(101772)), Value(e_69443), Value(2.0)}; call(G.hash_259, undefined, t150312, uint32_t(3)); }))))), Value(13.0), TX(119), Value(e_69443)}; invoke(t150310, NM(290), SITE(101773), t150311, uint32_t(5)); }); });
}
} }
(void)({ const Value t150313 = P15_69438; ({ const Value t150314[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_69438, NM(268), SITE(101774)), Value(0.7)}; invoke(t150313, NM(275), SITE(101775), t150314, uint32_t(3)); }); });
{ double e_69445 = 0.0;
for (; (e_69445 < 5.0); (e_69445 = (e_69445 + 1.0))) {
(void)({ const Value t150316 = P15_69438; ({ const Value t150317[] = {listed({listed({listed({Value((14.6 + (e_69445 * 1.7))), Value((2.0 + (e_69445 * 22.0)))}), listed({Value((14.6 + (e_69445 * 1.7))), Value((9.0 + (e_69445 * 22.0)))})})}), get(P15_69438, NM(268), SITE(101776)), Value(1.1)}; invoke(t150316, NM(275), SITE(101777), t150317, uint32_t(3)); }); });
} }
{ double e_69446 = 0.0;
for (; (e_69446 < 9.0); (e_69446 = (e_69446 + 1.0))) {
{
double u_69447 = Jmod(({ double t150319 = (num(get(K_69435, NM(153), SITE(101778))) * 0.014); (t150319 + (e_69446 / 9.0)); }), 1.0);
(void)({ const Value t150320 = P15_69438; ({ const Value t150321[] = {Value((14.0 + (8.0 * u_69447))), Value(((-1.0) + (104.0 * u_69447))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t150320, NM(112), SITE(101779), t150321, uint32_t(6)); }); });
}
} }
(void)({ const Value t150322 = P15_69438; ({ const Value t150323[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t150322, NM(95), SITE(101780), t150323, uint32_t(8)); }); });
(void)({ const Value t150324 = P15_69438; ({ const Value t150325[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_69436, NM(136), SITE(101781))}; invoke(t150324, NM(283), SITE(101782), t150325, uint32_t(9)); }); });
if (less(get(K_69435, NM(357), SITE(101783)), Value(0.4), 1)) {
{ double e_69448 = 0.0;
for (; (e_69448 < 5.0); (e_69448 = (e_69448 + 1.0))) {
(void)({ const Value t150327 = P15_69438; ({ const Value t150328[] = {Value((18.0 - (e_69448 * 8.0))), Value((90.0 - (e_69448 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t150327, NM(286), SITE(101784), t150328, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 70397
Value w11218(const Call& c) { (void)c;     Value a2_69680 = c[0]; 
return listed({listed({a2_69680, Value(0.0)}), listed({a2_69680, Value(7.0)})});
}
// chair 70606
Value w11239(const Call& c) { (void)c;     Value K_69791 = c[0]; Value X_69792 = c[1]; Value z_69793 = c[2]; Value d_69794 = c[3]; Value t151314 = c[4]; if (t151314.undef()) t151314 = Value(0.0); Value i_69795 = t151314; 
const Value t151315 = K_69791; needObject(t151315); Value c2_69796 = get(t151315, NM(159), SITE(102340)); double m3_69797 = ({ Value t151316 = get(K_69791, NM(201), SITE(102341)); (num(t151316) / num(add(z_69793, get(K_69791, NM(313), SITE(102342))))); }); Value x_69798 = ({ const Value t151317 = K_69791; ({ const Value t151318[] = {X_69792, z_69793}; invoke(t151317, NM(322), SITE(102343), t151318, uint32_t(2)); }); }); Value y_69799 = (less(z_69793, Value(52.0), 0) ? ({ const Value t151319 = K_69791; ({ const Value t151320[] = {({ const Value t151321 = get(K_69791, NM(149), SITE(102344)); ({ const Value t151322[] = {X_69792}; invoke(t151321, NM(42), SITE(102345), t151322, uint32_t(1)); }); }), z_69793}; invoke(t151319, NM(323), SITE(102346), t151320, uint32_t(2)); }); }) : add(({ const Value t151323 = K_69791; ({ const Value t151324[] = {({ const Value t151325 = get(K_69791, NM(79), SITE(102347)); ({ const Value t151326[] = {X_69792, z_69793}; invoke(t151325, NM(54), SITE(102348), t151326, uint32_t(2)); }); }), z_69793}; invoke(t151323, NM(323), SITE(102349), t151324, uint32_t(2)); }); }), Value(1.0))); Value q2_69800 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_69795))) & i32(3.0)));
(void)({ const Value t151327 = c2_69796; invoke(t151327, NM(35), SITE(102350), nullptr, uint32_t(0)); });
(void)({ const Value t151328 = TX(91); set(c2_69796, NM(177), t151328, SITE(102351)); t151328; });
(void)({ Value t151329 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11240(t151329, Jmax(0.7, (0.035 * m3_69797)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_69796, x_69798, d_69794, m3_69797, y_69799, K_69791); });
(void)({ Value t151330 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11240(t151330, Jmax(0.7, (0.035 * m3_69797)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_69796, x_69798, d_69794, m3_69797, y_69799, K_69791); });
(void)f11240(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_69797)), q2_69800, c2_69796, x_69798, d_69794, m3_69797, y_69799, K_69791);
(void)({ const Value t151331 = c2_69796; invoke(t151331, NM(40), SITE(102352), nullptr, uint32_t(0)); });
return undefined;
}
// bouldering 70827
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69988 = c[0]; Value q2_69989 = c[1]; Value T5_69990 = c[2]; 
Value P15_69991 = f139(K_69988, T5_69990, undefined);
(void)({ const Value t151725[] = {P15_69991, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_69989, NM(140), SITE(102657))}; call(G.rockOf_2333, undefined, t151725, uint32_t(6)); });
(void)({ const Value t151726 = P15_69991; ({ const Value t151727[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t151726, NM(112), SITE(102658), t151727, uint32_t(5)); }); });
double u_69992 = (0.5 - (0.5 * std::cos(num(({ double t151728 = (num(get(K_69988, NM(153), SITE(102659))) * 0.25); add(Value(t151728), get(q2_69989, NM(140), SITE(102660))); }))))); double b_69993 = (0.4 + (2.0 * u_69992));
(void)({ const Value t151729[] = {K_69988, get(q2_69989, NM(138), SITE(102661)), ({ const Value t151730 = P15_69991; ({ const Value t151731[] = {Value(((-2.9) + (0.1 * std::fabs((b_69993 - 1.2)))))}; invoke(t151730, NM(113), SITE(102662), t151731, uint32_t(1)); }); }), ({ const Value t151732 = P15_69991; ({ const Value t151733[] = {Value((b_69993 - 0.2))}; invoke(t151732, NM(270), SITE(102663), t151733, uint32_t(1)); }); }), Value(((num(get(q2_69989, NM(140), SITE(102664))) * 3.0) + 7.0)), made(SHAPE(1715), {Value(1.0), TX(7940), TX(7941), made(SHAPE(1432), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_69988, NM(153), SITE(102665))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2323, undefined, t151729, uint32_t(6)); });
(void)({ const Value t151734[] = {K_69988, q2_69989, Value((-4.6)), made(SHAPE(4), {TX(1063), Value(1.0)})}; call(G.one4_2322, undefined, t151734, uint32_t(4)); });
(void)({ const Value t151735[] = {K_69988, q2_69989, Value(3.8), made(SHAPE(4), {TX(969), Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t151735, uint32_t(5)); });
return undefined;
}
// function 70915
Value w11286(const Call& c) { (void)c;   const Value K_70035 = c.fn->held_()[0]; const Value q2_70036 = c.fn->held_()[1];  Value X12_70041 = c[0]; 
return ({ const Value t151829 = get(K_70035, NM(79), SITE(102717)); ({ const Value t151830[] = {X12_70041, get(q2_70036, NM(138), SITE(102718))}; invoke(t151829, NM(54), SITE(102719), t151830, uint32_t(2)); }); });
}
// crowd 70998
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_70096 = c[0]; Value q2_70097 = c[1]; Value T5_70098 = c[2]; 
double n3_70099 = (less(get(get(K_70096, NM(191), SITE(102781)), NM(223), SITE(102782)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_70096, NM(150), SITE(102783)), NM(133), SITE(102784)), Value(0.5), 1)) {
return ({ const Value t151942[] = {K_70096, q2_70097, Value(1.0), Value(6.0)}; call(G.walkers_2336, undefined, t151942, uint32_t(4)); });
}
(void)({ const Value t151943[] = {K_70096, q2_70097, Value(n3_70099), Value(5.0)}; call(G.walkers_2336, undefined, t151943, uint32_t(4)); });
return undefined;
}
// newlyweds 71030
Value w11299(const Call& c) { Globals& G = *now_; (void)c;     Value K_70114 = c[0]; Value q2_70115 = c[1]; Value T5_70116 = c[2]; 
if (less(get(get(K_70114, NM(150), SITE(102816)), NM(133), SITE(102817)), Value(0.4), 1)) {
return undefined;
}
Value P15_70117 = f139(K_70114, T5_70116, undefined);
(void)({ const Value t151976[] = {K_70114, q2_70115, Value((-0.5)), made(SHAPE(1726), {Value(1.0), TX(7658), TX(7658)})}; call(G.one4_2322, undefined, t151976, uint32_t(4)); });
(void)({ const Value t151977[] = {K_70114, q2_70115, Value(0.5), made(SHAPE(1727), {Value((-1.0)), TX(7960), TX(7960), TX(479)}), Value(1.0)}; call(G.one4_2322, undefined, t151977, uint32_t(5)); });
(void)({ const Value t151978 = P15_70117; ({ const Value t151979[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t151978, NM(274), SITE(102818), t151979, uint32_t(2)); }); });
(void)({ const Value t151980 = P15_70117; ({ const Value t151981[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t151982 = K_70114; ({ const Value t151983[] = {({ const Value t151984 = get(K_70114, NM(191), SITE(102819)); ({ const Value t151985[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t151984, NM(296), SITE(102820), t151985, uint32_t(1)); }); }), Value(0.6)}; invoke(t151982, NM(262), SITE(102821), t151983, uint32_t(2)); }); }), Value(false)}; invoke(t151980, NM(274), SITE(102822), t151981, uint32_t(3)); }); });
(void)({ const Value t151986[] = {K_70114, q2_70115, Value(2.0), made(SHAPE(1728), {Value((-1.0)), TX(455), TX(455), TX(7961), TX(719)}), Value(2.0)}; call(G.one4_2322, undefined, t151986, uint32_t(5)); });
{ double e_70118 = 0.0;
for (; (e_70118 < 3.0); (e_70118 = (e_70118 + 1.0))) {
(void)({ const Value t151988[] = {K_70114, q2_70115, Value(((-2.4) - (e_70118 * 0.9))), made(SHAPE(1664), {Value(1.0), (truthy(e_70118) ? TX(1063) : TX(70)), (truthy(e_70118) ? ({ 0.0; undefined; }) : TX(718))}), Value((3.0 + e_70118))}; call(G.one4_2322, undefined, t151988, uint32_t(5)); });
} }
if (truthy(({ const Value t151989[] = {K_70114}; call(G.day7_2321, undefined, t151989, uint32_t(1)); }))) {
{ double e_70119 = 0.0;
for (; (e_70119 < 12.0); (e_70119 = (e_70119 + 1.0))) {
{
Value u_70120 = ({ Value t151991 = get(K_70114, NM(153), SITE(102823)); f61(t151991, 0.4, e_70119, Value(12.0), undefined); });
(void)({ const Value t151992 = P15_70117; ({ const Value t151993[] = {Value(((-1.4) + (2.8 * num(({ const Value t151994[] = {Value(e_70119), Value(5.0)}; call(G.hash_259, undefined, t151994, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_70120)))), Value(0.04), ({ Value t151995 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t151995, double(i32(e_70119) & i32(1.0))); }), Value(false)}; invoke(t151992, NM(261), SITE(102824), t151993, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// busker 71080
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_70138 = c[0]; Value q2_70139 = c[1]; Value T5_70140 = c[2]; 
if (less(get(get(K_70138, NM(150), SITE(102846)), NM(133), SITE(102847)), Value(0.3), 1)) {
return undefined;
}
Value P15_70141 = f139(K_70138, T5_70140, undefined);
(void)({ const Value t152036[] = {K_70138, q2_70139, Value(0.0), made(SHAPE(1661), {Value(1.0), TX(719), Value(2.0), TX(7562)})}; call(G.one4_2322, undefined, t152036, uint32_t(4)); });
(void)({ const Value t152037 = P15_70141; ({ const Value t152038[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t152037, NM(277), SITE(102848), t152038, uint32_t(5)); }); });
(void)({ const Value t152039 = P15_70141; ({ const Value t152040[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t152039, NM(275), SITE(102849), t152040, uint32_t(3)); }); });
(void)({ const Value t152041 = P15_70141; ({ const Value t152042[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152041, NM(112), SITE(102850), t152042, uint32_t(5)); }); });
(void)({ const Value t152043 = P15_70141; ({ const Value t152044[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t152043, NM(274), SITE(102851), t152044, uint32_t(2)); }); });
{ double e_70142 = 0.0;
for (; (e_70142 < 3.0); (e_70142 = (e_70142 + 1.0))) {
(void)({ const Value t152046[] = {K_70138, q2_70139, Value((3.0 + (e_70142 * 1.0))), made(SHAPE(214), {Value((-1.0)), ((e_70142 == 1.0) ? TX(717) : ({ 0.0; undefined; }))}), Value((1.0 + e_70142))}; call(G.one4_2322, undefined, t152046, uint32_t(5)); });
} }
return undefined;
}
// bearbin 71381
Value w11336(const Call& c) { (void)c;     Value K_70320 = c[0]; Value q2_70321 = c[1]; Value T5_70322 = c[2]; 
Value P15_70323 = f139(K_70320, T5_70322, undefined);
(void)({ const Value t152526 = P15_70323; ({ const Value t152527[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t152526, NM(112), SITE(103140), t152527, uint32_t(5)); }); });
(void)({ const Value t152528 = P15_70323; ({ const Value t152529[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t152528, NM(112), SITE(103141), t152529, uint32_t(5)); }); });
(void)({ const Value t152530 = P15_70323; ({ const Value t152531[] = {TX(7990), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t152530, NM(39), SITE(103142), t152531, uint32_t(5)); }); });
(void)({ const Value t152532 = P15_70323; ({ const Value t152533[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t152532, NM(275), SITE(103143), t152533, uint32_t(3)); }); });
{ double e_70324 = 0.0;
for (; (e_70324 < 3.0); (e_70324 = (e_70324 + 1.0))) {
(void)({ const Value t152535 = P15_70323; ({ const Value t152536[] = {listed({listed({listed({Value((0.5 + (e_70324 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_70324 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t152535, NM(275), SITE(103144), t152536, uint32_t(3)); }); });
} }
return undefined;
}
// day8 71859
Value w11392(const Call& c) { (void)c;     Value K_70620 = c[0]; 
return Value((less(get(get(K_70620, NM(191), SITE(103615)), NM(377), SITE(103616)), Value((-3.0)), 1) && less(get(get(K_70620, NM(150), SITE(103617)), NM(133), SITE(103618)), Value(0.3), 0)));
}
// van 73724
Value w11563(const Call& c) { (void)c;     Value K_71496 = c[0]; Value q2_71497 = c[1]; Value o_71498 = c[2]; 
return ({ const Value t155043 = K_71496; ({ const Value t155044[] = {({ Obj* t155045 = object(6); t155045->put(NM(144), Value(1.0)); t155045->put(NM(187), Value(0.0)); t155045->put(NM(564), Value(0.0)); t155045->put(NM(892), Value(1.0)); t155045->put(NM(583), Value(true)); copyInto(t155045, o_71498); Value{t155045}; }), get(q2_71497, NM(138), SITE(104546)), get(get(K_71496, NM(149), SITE(104547)), NM(42), SITE(104548))}; invoke(t155043, NM(1510), SITE(104549), t155044, uint32_t(3)); }); });
}
// r 73768
Value f11581(double e_71551, Value T5_71543, Box* j_71546) { 
return ({ const Value t155119 = T5_71543; ({ const Value t155120[] = {Value(((80.0 + (num(j_71546->v) * 5.0)) + e_71551))}; invoke(t155119, NM(157), SITE(104592), t155120, uint32_t(1)); }); });
}
// school 74460
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_72068 = c[0]; Value i_72069 = c[1]; Value T5_72070 = c[2]; 
if (!truthy(({ const Value t156569[] = {K_72068, i_72069, Value((-40.0)), Value(40.0)}; call(G.wide2_2436, undefined, t156569, uint32_t(4)); }))) {
return undefined;
}
Value P15_72071 = ({ const Value t156570[] = {K_72068, i_72069, T5_72070}; call(G.at6_2435, undefined, t156570, uint32_t(3)); }); Value wall5_72072 = element(G.STRONG_2406, 7.0); double lit7_72073 = (num(({ const Value t156571[] = {K_72068}; call(G.lampOn2_2433, undefined, t156571, uint32_t(1)); })) * 0.3);
for (Walk t156572(listed({Value((-22.0)), Value(2.0)})); t156572.next();) { Value x_72074 = t156572.now();
{
(void)({ const Value t156573[] = {K_72068, P15_72071, get(T5_72070, NM(269), SITE(105523)), add(get(i_72069, NM(136), SITE(105524)), x_72074), made(SHAPE(1807), {x_72074, Value(19.0), Value(3.0), wall5_72072, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit7_72073), Value(true)})}; call(G.tinhouse_6705, undefined, t156573, uint32_t(5)); });
(void)({ const Value t156574 = P15_72071; ({ const Value t156575[] = {x_72074, Value(0.0), Value(19.0), Value(0.9), ({ const Value t156576 = T5_72070; ({ const Value t156577[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t156576, NM(269), SITE(105525), t156577, uint32_t(1)); }); }), Value(false)}; invoke(t156574, NM(112), SITE(105526), t156575, uint32_t(6)); }); });
}
}
(void)({ const Value t156578 = P15_72071; ({ const Value t156579[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T5_72070, NM(49), SITE(105527)), Value(1.2)}; invoke(t156578, NM(275), SITE(105528), t156579, uint32_t(3)); }); });
{
double w_72075 = (num(get(K_72068, NM(153), SITE(105529))) * 3.0); Value l_72076 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_72077 = 0.0;
for (; (e_72077 <= 6.0); (e_72077 = (e_72077 + 1.0))) {
(void)({ const Value t156581 = l_72076; ({ const Value t156582[] = {listed({Value((24.0 + (e_72077 * 0.45))), Value((7.8 + (0.16 * std::sin((w_72075 - e_72077)))))})}; invoke(t156581, NM(2), SITE(105530), t156582, uint32_t(1)); }); });
} }
{ double e_72078 = 6.0;
for (; (e_72078 >= 0.0); (e_72078 = (e_72078 - 1.0))) {
(void)({ const Value t156584 = l_72076; ({ const Value t156585[] = {listed({Value((24.0 + (e_72078 * 0.45))), Value((6.4 + (0.16 * std::sin((w_72075 - e_72078)))))})}; invoke(t156584, NM(2), SITE(105531), t156585, uint32_t(1)); }); });
} }
(void)({ const Value t156586 = P15_72071; ({ const Value t156587[] = {l_72076, ({ const Value t156588 = T5_72070; ({ const Value t156589[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t156588, NM(269), SITE(105532), t156589, uint32_t(1)); }); })}; invoke(t156586, NM(274), SITE(105533), t156587, uint32_t(2)); }); });
}
if (less(({ const Value t156590 = T5_72070; ({ const Value t156591[] = {Value(2.0)}; invoke(t156590, NM(157), SITE(105534), t156591, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156592 = P15_72071; ({ const Value t156593[] = {TX(8140), Value(11.5), Value(3.2), Value(1.05), ({ const Value t156594 = K_72068; ({ const Value t156595[] = {G.WHITE11_2403, Value(0.85)}; invoke(t156594, NM(262), SITE(105535), t156595, uint32_t(2)); }); })}; invoke(t156592, NM(39), SITE(105536), t156593, uint32_t(5)); }); });
}
(void)f2744(K_72068, P15_72071, get(T5_72070, NM(269), SITE(105537)), (-25.0), 0.8);
(void)({ double t156596 = (num(get(i_72069, NM(78), SITE(105538))) - 1.4); double t156597 = (num(get(i_72069, NM(138), SITE(105539))) - 3.0); Value t156598 = get(i_72069, NM(136), SITE(105540)); f2750(K_72068, TX(2068), Value(t156596), Value(t156597), Value(7.0), t156598, get(T5_72070, NM(269), SITE(105541)), undefined, undefined); });
(void)({ const Value t156599[] = {K_72068, ({ const Value t156600[] = {K_72068, get(i_72069, NM(136), SITE(105542)), Value(1.4)}; call(G.day10_2398, undefined, t156600, uint32_t(3)); }), Value(function(w11684, "", 0, {K_72068, i_72069}, 2))}; call(G.show_2400, undefined, t156599, uint32_t(3)); });
return undefined;
}
// q2 74943
Value f11729(double n3_72367, Value i_72356, Box* e_72359) { Globals& G = *now_; 
return ({ const Value t157631[] = {get(i_72356, NM(136), SITE(106278)), Value((870.0 + n3_72367)), e_72359->v}; call(G.hash_259, undefined, t157631, uint32_t(3)); });
}
// function 75994
Value w11830(const Call& c) { (void)c;   const Value S37_72749 = c.fn->held_()[0];   
(void)f2815(S37_72749, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2815(S37_72749, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t158785 = S37_72749; ({ const Value t158786[] = {Value(2.4), made(SHAPE(1823), {Value(0.1), TX(719), Value((-1.0))})}; invoke(t158785, NM(156), SITE(106981), t158786, uint32_t(2)); }); });
return undefined;
}
// curve 76273
Value w11865(const Call& c) { (void)c;   const Value c2_72846 = c.fn->held_()[0]; const Value X_72847 = c.fn->held_()[1]; const Value Y_72848 = c.fn->held_()[2]; const Value ink2_72844 = c.fn->held_()[3]; const Value x_72841 = c.fn->held_()[4]; const Value m3_72843 = c.fn->held_()[5]; const Value dir_72845 = c.fn->held_()[6]; const Value y_72842 = c.fn->held_()[7];  Value l_72861 = c[0]; Value f3_72862 = c[1]; Value t159110 = c[2]; if (t159110.undef()) t159110 = Value(true); Value s2_72863 = t159110; 
(void)({ const Value t159111 = c2_72846; invoke(t159111, NM(179), SITE(107181), nullptr, uint32_t(0)); });
(void)({ const Value t159112 = c2_72846; ({ const Value t159113[] = {f11861(element(element(l_72861, 0.0), 0.0), x_72841, m3_72843, dir_72845), Value(f11862(element(element(l_72861, 0.0), 1.0), y_72842, m3_72843))}; invoke(t159112, NM(186), SITE(107182), t159113, uint32_t(2)); }); });
{ double i_72864 = 1.0;
for (; ({ double t159115 = i_72864; less(Value(t159115), lengthOf(l_72861, SITE(107183)), 0); }); (i_72864 = (i_72864 + 1.0))) {
{
Value q2_72865 = element(l_72861, i_72864);
if (less(lengthOf(q2_72865, SITE(107184)), Value(2.0), 1)) { (void)({ const Value t159116 = c2_72846; ({ const Value t159117[] = {f11861(element(q2_72865, 0.0), x_72841, m3_72843, dir_72845), Value(f11862(element(q2_72865, 1.0), y_72842, m3_72843)), f11861(element(q2_72865, 2.0), x_72841, m3_72843, dir_72845), Value(f11862(element(q2_72865, 3.0), y_72842, m3_72843))}; invoke(t159116, NM(242), SITE(107185), t159117, uint32_t(4)); }); });
 } else { (void)({ const Value t159118 = c2_72846; ({ const Value t159119[] = {f11861(element(q2_72865, 0.0), x_72841, m3_72843, dir_72845), Value(f11862(element(q2_72865, 1.0), y_72842, m3_72843))}; invoke(t159118, NM(185), SITE(107186), t159119, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_72862)) {
{
(void)({ const Value t159120 = c2_72846; invoke(t159120, NM(184), SITE(107187), nullptr, uint32_t(0)); });
(void)({ const Value t159121 = f3_72862; set(c2_72846, NM(27), t159121, SITE(107188)); t159121; });
(void)({ const Value t159122 = c2_72846; invoke(t159122, NM(181), SITE(107189), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_72863)) {
{
(void)({ const Value t159123 = (equal(s2_72863, Value(true)) ? ink2_72844 : s2_72863); set(c2_72846, NM(178), t159123, SITE(107190)); t159123; });
(void)({ const Value t159124 = c2_72846; invoke(t159124, NM(183), SITE(107191), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bank4 77246
Value w11930(const Call& c) { (void)c;     Value q2_73165 = c[0]; Value land2_73166 = c[1]; 
return (less(get(q2_73165, NM(138), SITE(107429)), Value(60.0), 0) ? get(q2_73165, NM(138), SITE(107425)) : (less(({ const Value t159651 = land2_73166; ({ const Value t159652[] = {get(q2_73165, NM(78), SITE(107427)), Value(95.0)}; invoke(t159651, NM(54), SITE(107428), t159652, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_73165, NM(138), SITE(107426))));
}
// function 77759
Value w11967(const Call& c) { (void)c;     Value a2_73553 = c[0]; 
return listed({a2_73553, Value(5.8)});
}
// roof5 79800
Value f12083(double a2_74467, double w_74468, double y_74469, double h4_74470, Value P15_74457, Value green4_74460, Value T5_74456) { 
(void)({ const Value t163464 = P15_74457; ({ const Value t163465[] = {listed({listed({Value((a2_74467 - w_74468)), Value((y_74469 + 0.5))}), listed({Value((a2_74467 - (w_74468 * 0.9))), Value(y_74469), Value((a2_74467 - (w_74468 * 0.74))), Value((y_74469 + h4_74470))}), listed({Value((a2_74467 + (w_74468 * 0.74))), Value((y_74469 + h4_74470))}), listed({Value((a2_74467 + (w_74468 * 0.9))), Value(y_74469), Value((a2_74467 + w_74468)), Value((y_74469 + 0.5))}), listed({Value((a2_74467 + (w_74468 * 0.88))), Value((y_74469 - 0.3))}), listed({Value((a2_74467 - (w_74468 * 0.88))), Value((y_74469 - 0.3))})}), green4_74460}; invoke(t163464, NM(512), SITE(109935), t163465, uint32_t(2)); }); });
for (Walk t163466(listed({Value((-1.0)), Value(1.0)})); t163466.next();) { Value d_74471 = t163466.now();
(void)({ const Value t163467 = P15_74457; ({ const Value t163468[] = {listed({listed({Value((a2_74467 + ((num(d_74471) * w_74468) * 0.7))), Value((y_74469 + h4_74470))}), listed({Value((a2_74467 + ((num(d_74471) * w_74468) * 0.5))), Value(((y_74469 + h4_74470) + 1.2)), Value((a2_74467 + ((num(d_74471) * w_74468) * 0.3))), Value(((y_74469 + h4_74470) + 0.5))}), listed({Value((a2_74467 + ((num(d_74471) * w_74468) * 0.16))), Value((y_74469 + h4_74470)), Value((a2_74467 + ((num(d_74471) * w_74468) * 0.1))), Value(((y_74469 + h4_74470) + 0.7))})}), null, ({ const Value t163469 = T5_74456; ({ const Value t163470[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t163469, NM(269), SITE(109936), t163470, uint32_t(1)); }); })}; invoke(t163467, NM(512), SITE(109937), t163468, uint32_t(3)); }); });
}
(void)({ const Value t163471 = P15_74457; ({ const Value t163472[] = {Value(a2_74467), Value(((y_74469 + h4_74470) + 0.7)), Value(0.32), ({ const Value t163473 = T5_74456; ({ const Value t163474[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t163473, NM(269), SITE(109938), t163474, uint32_t(1)); }); })}; invoke(t163471, NM(261), SITE(109939), t163472, uint32_t(4)); }); });
return undefined;
}
// f3 81905
Value f12253(Value q2_75740, Value K_75735) { 
return ({ const Value t167201 = K_75735; ({ const Value t167202[] = {({ const Value t167203 = K_75735; ({ const Value t167204[] = {({ const Value t167205 = get(K_75735, NM(191), SITE(112124)); ({ const Value t167206[] = {q2_75740}; invoke(t167205, NM(296), SITE(112125), t167206, uint32_t(1)); }); }), get(get(K_75735, NM(191), SITE(112126)), NM(79), SITE(112127)), Value((0.3 * num(get(get(K_75735, NM(191), SITE(112128)), NM(223), SITE(112129)))))}; invoke(t167203, NM(263), SITE(112130), t167204, uint32_t(3)); }); })}; invoke(t167201, NM(262), SITE(112131), t167202, uint32_t(1)); }); });
}
// runners 81960
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value K_75785 = c[0]; Value q2_75786 = c[1]; Value T5_75787 = c[2]; 
double dir_75788 = (less(({ const Value t167291 = T5_75787; ({ const Value t167292[] = {Value(1.0)}; invoke(t167291, NM(157), SITE(112188), t167292, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167294 = listOf(({ const Value t167293[] = {K_75785, T5_75787, Value(4.6), Value(38.0)}; call(G.pace2_2634, undefined, t167293, uint32_t(4)); })); Value u_75789 = element(t167294, 0.0); Value a2_75790 = element(t167294, 1.0); double n3_75791 = (4.0 + double(i32((num(({ const Value t167295 = T5_75787; ({ const Value t167296[] = {Value(2.0)}; invoke(t167295, NM(157), SITE(112189), t167296, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_75792 = listed({TX(8264), TX(8265), TX(8266), TX(8267), TX(8151)});
(void)({ const Value t167297[] = {K_75785, a2_75790, Value(function(w12262, "", 0, {Value(n3_75791), K_75785, q2_75786, Value(dir_75788), u_75789, S37_75792}, 2))}; call(G.faded_2635, undefined, t167297, uint32_t(3)); });
return undefined;
}
// function 82231
Value w12307(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76057 = c.fn->held_()[0]; const Value b_76058 = c.fn->held_()[1]; const Value most_76059 = c.fn->held_()[2];  Value d_76060 = c[0]; 
return ({ const Value t167841[] = {a2_76057, b_76058, Value((num(({ const Value t167842[] = {d_76060}; call(G.capeGreen_2660, undefined, t167842, uint32_t(1)); })) * num(most_76059)))}; call(G.rgb6_2641, undefined, t167841, uint32_t(3)); });
}
// function 82363
Value w12314(const Call& c) { (void)c;     Value q2_76070 = c[0]; 
return Value(!equal(element(q2_76070, 0.0), TX(8274)));
}
// table7 83497
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76127 = c[0]; Value x_76128 = c[1]; Value e_76129 = c[2]; 
const Value t167914 = S37_76127; needObject(t167914); Value P15_76130 = get(t167914, NM(677), SITE(112553)); Value mat5_76131 = get(t167914, NM(269), SITE(112554)); Value q2_76132 = ({ const Value t167915[] = {({ Value t167916 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t167916, Jmod(num(add(get(S37_76127, NM(140), SITE(112555)), e_76129)), 3.0)); })}; call(mat5_76131, undefined, t167915, uint32_t(1)); });
(void)({ const Value t167917 = P15_76130; ({ const Value t167918[] = {Value((num(x_76128) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_76132}; invoke(t167917, NM(112), SITE(112556), t167918, uint32_t(5)); }); });
(void)({ const Value t167919 = P15_76130; ({ const Value t167920[] = {listed({listed({listed({Value((num(x_76128) - 0.34)), Value(0.0)}), listed({Value((num(x_76128) - 0.34)), Value(0.42)})}), listed({listed({add(x_76128, Value(0.34)), Value(0.0)}), listed({add(x_76128, Value(0.34)), Value(0.42)})})}), q2_76132, Value(1.1)}; invoke(t167919, NM(275), SITE(112557), t167920, uint32_t(3)); }); });
if (truthy(get(S37_76127, NM(34), SITE(112558)))) {
{
(void)({ const Value t167921 = P15_76130; ({ const Value t167922[] = {Value((num(x_76128) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t167923[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_76131, undefined, t167923, uint32_t(1)); }), Value(false)}; invoke(t167921, NM(112), SITE(112559), t167922, uint32_t(6)); }); });
(void)({ const Value t167924 = P15_76130; ({ const Value t167925[] = {add(x_76128, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t167926[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_76131, undefined, t167926, uint32_t(1)); }), Value(false)}; invoke(t167924, NM(261), SITE(112560), t167925, uint32_t(5)); }); });
}
}
(void)({ const Value t167927[] = {S37_76127, Value((num(x_76128) - 0.72)), Value((num(e_76129) * 2.0)), made(SHAPE(214), {Value(1.0), TX(717)})}; call(G.sit_2673, undefined, t167927, uint32_t(4)); });
if (less(({ const Value t167928 = S37_76127; ({ const Value t167929[] = {add(Value(20.0), e_76129)}; invoke(t167928, NM(157), SITE(112561), t167929, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t167930[] = {S37_76127, add(x_76128, Value(0.72)), Value(((num(e_76129) * 2.0) + 1.0)), made(SHAPE(210), {Value((-1.0))})}; call(G.sit_2673, undefined, t167930, uint32_t(4)); });
}
return undefined;
}
// function 83781
Value w12394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76240 = c.fn->held_()[0];  Value i_76242 = c[0]; Value X_76243 = c[1]; Value m3_76244 = c[2]; 

if (((!equal(({ const Value t168293[] = {K_76240, X_76243}; call(G.kind2_2682, undefined, t168293, uint32_t(2)); }), TX(2071)) || !truthy(({ const Value t168294[] = {K_76240, X_76243, Value(80.0)}; call(G.isTown_2681, undefined, t168294, uint32_t(3)); }))) || less(f12395(0.0, K_76240, i_76242), Value(0.8), 1))) {
return undefined;
}
Value P15_76246 = ({ const Value t168295[] = {K_76240, ({ const Value t168296 = K_76240; ({ const Value t168297[] = {X_76243, Value(84.0)}; invoke(t168296, NM(322), SITE(112788), t168297, uint32_t(2)); }); }), add(({ const Value t168298 = K_76240; ({ const Value t168299[] = {({ const Value t168300 = get(K_76240, NM(79), SITE(112789)); ({ const Value t168301[] = {X_76243, Value(84.0)}; invoke(t168300, NM(54), SITE(112790), t168301, uint32_t(2)); }); }), Value(84.0)}; invoke(t168298, NM(323), SITE(112791), t168299, uint32_t(2)); }); }), Value(1.0)), m3_76244, ({ const Value t168302 = K_76240; ({ const Value t168303[] = {({ const Value t168304 = K_76240; ({ const Value t168305[] = {get(K_76240, NM(49), SITE(112792)), get(get(K_76240, NM(191), SITE(112793)), NM(302), SITE(112794)), Value(0.15)}; invoke(t168304, NM(263), SITE(112795), t168305, uint32_t(3)); }); }), Value(0.6)}; invoke(t168302, NM(262), SITE(112796), t168303, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t168295, uint32_t(5)); }); double fl_76247 = (4.0 + double(i32((Jpow(num(f12395(1.0, K_76240, i_76242)), 1.6) * 7.0)) | i32(0.0))); double H6_76248 = ((fl_76247 * 3.1) + 1.0); double w_76249 = (4.4 + (1.8 * num(f12395(2.0, K_76240, i_76242)))); Value mat5_76250 = ({ const Value t168306[] = {K_76240}; call(G.near6_2489, undefined, t168306, uint32_t(1)); }); Value wall5_76251 = ({ const Value t168307[] = {({ Value t168308 = G.WASH_2536; element(t168308, double(i32((num(f12395(3.0, K_76240, i_76242)) * 8.0)) | i32(0.0))); })}; call(mat5_76250, undefined, t168307, uint32_t(1)); });
(void)({ const Value t168309 = P15_76246; ({ const Value t168310[] = {Value(0.0), Value(0.0), Value(w_76249), Value(H6_76248), wall5_76251}; invoke(t168309, NM(112), SITE(112797), t168310, uint32_t(5)); }); });
(void)({ const Value t168311 = P15_76246; ({ const Value t168312[] = {Value((-0.1)), Value((H6_76248 - 0.1)), Value((w_76249 + 0.2)), Value(0.5), ({ const Value t168313[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76250, undefined, t168313, uint32_t(1)); })}; invoke(t168311, NM(112), SITE(112798), t168312, uint32_t(5)); }); });
{ double f3_76253 = 3.0;
for (; (f3_76253 < fl_76247); (f3_76253 = (f3_76253 + 1.0))) {
{
double n3_76254 = ((w_76249 > 5.2) ? 3.0 : 2.0); double g_76255 = ((w_76249 - 1.0) / n3_76254);
{ double e_76256 = 0.0;
for (; (e_76256 < n3_76254); (e_76256 = (e_76256 + 1.0))) {
(void)({ const Value t168316 = P15_76246; ({ const Value t168317[] = {Value((0.6 + (e_76256 * g_76255))), Value(((f3_76253 * 3.1) + 0.5)), Value((g_76255 - 0.22)), Value(1.7), ({ const Value t168318[] = {K_76240, ({ const Value t168319[] = {i_76242, Value(({ double t168320 = (f3_76253 * 5.0); (t168320 + e_76256); })), Value(11.0)}; call(G.hash_259, undefined, t168319, uint32_t(3)); })}; call(G.pane3_2491, undefined, t168318, uint32_t(2)); }), Value(false)}; invoke(t168316, NM(112), SITE(112799), t168317, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t168321 = P15_76246; ({ const Value t168322[] = {({ const Value t168323 = global(NM(174), SITE(112800)); ({ const Value t168324[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_76247 - 3.0)))}), Value(function(w12396, "", 2, {Value(w_76249)}, 2))}; invoke(t168323, NM(130), SITE(112801), t168324, uint32_t(2)); }); }), ({ const Value t168325[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76250, undefined, t168325, uint32_t(1)); }), Value((0.22 * num(m3_76244)))}; invoke(t168321, NM(275), SITE(112802), t168322, uint32_t(3)); }); });
if (less(f12395(4.0, K_76240, i_76242), Value(0.6), 0)) {
{
(void)({ const Value t168326 = P15_76246; ({ const Value t168327[] = {Value((w_76249 * 0.5)), Value((H6_76248 + 0.4)), Value(1.6), Value(1.1), ({ const Value t168328[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76250, undefined, t168328, uint32_t(1)); })}; invoke(t168326, NM(112), SITE(112803), t168327, uint32_t(5)); }); });
}
} else {
(void)({ const Value t168329 = P15_76246; ({ const Value t168330[] = {listed({listed({listed({Value(1.0), Value(H6_76248)}), listed({Value(1.0), Value((H6_76248 + 3.6))})}), listed({listed({Value(0.4), Value((H6_76248 + 3.2))}), listed({Value(1.6), Value((H6_76248 + 3.2))})})}), get(P15_76246, NM(268), SITE(112804)), Value(1.0)}; invoke(t168329, NM(275), SITE(112805), t168330, uint32_t(3)); }); });
}
if (less(f12395(5.0, K_76240, i_76242), Value(0.3), 0)) {
{
(void)({ const Value t168331 = P15_76246; ({ const Value t168332[] = {listed({listed({Value(0.0), Value((H6_76248 + 0.4))}), listed({Value(0.0), Value((H6_76248 + 2.3))}), listed({Value(w_76249), Value((H6_76248 + 2.6))}), listed({Value(w_76249), Value((H6_76248 + 0.4))})}), ({ const Value t168333[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_76250, undefined, t168333, uint32_t(1)); })}; invoke(t168331, NM(274), SITE(112806), t168332, uint32_t(2)); }); });
(void)({ const Value t168334 = P15_76246; ({ const Value t168335[] = {listed({listed({Value((-0.3)), Value((H6_76248 + 2.2))}), listed({Value((-0.3)), Value((H6_76248 + 2.5))}), listed({Value((w_76249 + 0.3)), Value((H6_76248 + 2.9))}), listed({Value((w_76249 + 0.3)), Value((H6_76248 + 2.6))})}), ({ const Value t168336[] = {({ Value t168337 = G.TIN3_2534; element(t168337, double(i32((num(f12395(6.0, K_76240, i_76242)) * 5.0)) | i32(0.0))); })}; call(mat5_76250, undefined, t168336, uint32_t(1)); })}; invoke(t168334, NM(274), SITE(112807), t168335, uint32_t(2)); }); });
}
}
return undefined;
}
// function 85039
Value w12511(const Call& c) { (void)c;     Value c2_76645 = c[0]; Value a2_76646 = c[1]; Value b_76647 = c[2]; Value y_76648 = c[3]; 
(void)({ const Value t169039 = c2_76645; ({ const Value t169040[] = {Value((num(a2_76646) - 0.3)), add(y_76648, Value(0.14))}; invoke(t169039, NM(186), SITE(113152), t169040, uint32_t(2)); }); });
(void)({ const Value t169041 = c2_76645; ({ const Value t169042[] = {Value((num(add(a2_76646, b_76647)) / 2.0)), add(y_76648, Value(0.3)), add(b_76647, Value(0.5)), add(y_76648, Value(0.22))}; invoke(t169041, NM(242), SITE(113153), t169042, uint32_t(4)); }); });
(void)({ const Value t169043 = c2_76645; ({ const Value t169044[] = {Value((num(add(a2_76646, b_76647)) / 2.0)), add(y_76648, Value(0.1)), Value((num(a2_76646) - 0.3)), add(y_76648, Value(0.14))}; invoke(t169043, NM(242), SITE(113154), t169044, uint32_t(4)); }); });
return Value(true);
}
// function 85710
Value w12543(const Call& c) { (void)c;     Value x_76927 = c[0]; 
return listed({listed({x_76927, Value(5.4)}), listed({x_76927, Value(9.0)})});
}
// shades 86321
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_77301 = c[0]; Value q2_77302 = c[1]; Value T5_77303 = c[2]; 
const Value t171235 = T5_77303; needObject(t171235); Value r_77304 = get(t171235, NM(157), SITE(114447)); Value m3_77305 = get(t171235, NM(264), SITE(114448)); Value f3_77306 = get(T5_77303, NM(181), SITE(114449)); Value two8_77307 = ({ Value t171237 = G.SHADE_2733; element(t171237, double(i32((num(({ const Value t171236[] = {Value(1.0)}; call(r_77304, undefined, t171236, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_77308 = ({ const Value t171238[] = {K_77301, T5_77303}; call(G.small6_2738, undefined, t171238, uint32_t(2)); });
{ double j_77310 = 0.0;
for (; (j_77310 < 7.0); (j_77310 = (j_77310 + 1.0))) {
{
double a2_77311 = ((-9.0) + (j_77310 * 3.0)); Value col_77312 = (less(({ const Value t171243[] = {Value(2.0)}; call(r_77304, undefined, t171243, uint32_t(1)); }), Value(0.6), 0) ? two8_77307 : ({ Value t171242 = G.SHADE_2733; element(t171242, Jmod(({ double t171241 = j_77310; (t171241 + double(i32((num(({ const Value t171240[] = {Value(3.0)}; call(r_77304, undefined, t171240, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t171244[] = {Value((10.0 + j_77310))}; call(r_77304, undefined, t171244, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t171245 = T5_77303; ({ const Value t171246[] = {({ const Value t171247 = P15_77308; ({ const Value t171248[] = {Value((a2_77311 + 0.8))}; invoke(t171247, NM(113), SITE(114450), t171248, uint32_t(1)); }); }), get(T5_77303, NM(8), SITE(114451)), Value(1.3)}; invoke(t171245, NM(340), SITE(114452), t171246, uint32_t(3)); }); });
(void)({ const Value t171249[] = {P15_77308, Value((a2_77311 - 0.7)), ({ const Value t171250[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77306, undefined, t171250, uint32_t(1)); }), Value(true)}; call(G.lounger_2773, undefined, t171249, uint32_t(4)); });
(void)({ const Value t171251[] = {P15_77308, Value((a2_77311 + 1.5)), ({ const Value t171252[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_77306, undefined, t171252, uint32_t(1)); }), Value(less(({ const Value t171253[] = {Value((20.0 + j_77310))}; call(r_77304, undefined, t171253, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2773, undefined, t171251, uint32_t(4)); });
(void)({ const Value t171254[] = {K_77301, P15_77308, Value(a2_77311), Value(2.1), ({ const Value t171255[] = {col_77312}; call(f3_77306, undefined, t171255, uint32_t(1)); })}; call(G.parasol2_2774, undefined, t171254, uint32_t(5)); });
if (less(({ const Value t171256[] = {Value((30.0 + j_77310))}; call(r_77304, undefined, t171256, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t171257 = P15_77308; ({ const Value t171258[] = {Value((a2_77311 + 0.3)), Value(0.92), Value(0.13), ({ const Value t171259[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_77306, undefined, t171259, uint32_t(1)); }), Value(false)}; invoke(t171257, NM(261), SITE(114453), t171258, uint32_t(5)); }); });
(void)({ const Value t171260 = P15_77308; ({ const Value t171261[] = {listed({listed({listed({Value((a2_77311 - 1.4)), Value(0.42)}), listed({Value((a2_77311 - 0.4)), Value(0.46)}), listed({Value((a2_77311 + 0.2)), Value(0.8)})})}), ({ const Value t171262[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_77306, undefined, t171262, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_77305))))}; invoke(t171260, NM(275), SITE(114454), t171261, uint32_t(3)); }); });
(void)({ const Value t171263 = P15_77308; ({ const Value t171264[] = {listed({listed({listed({Value((a2_77311 - 0.7)), Value(0.46)}), listed({Value((a2_77311 - 0.3)), Value(0.48)})})}), ({ const Value t171265[] = {({ Value t171266 = G.SHADE_2733; element(t171266, Jmod(((j_77310 * 2.0) + 1.0), 6.0)); })}; call(f3_77306, undefined, t171265, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_77305))))}; invoke(t171263, NM(275), SITE(114455), t171264, uint32_t(3)); }); });
}
}
}
} }
double n3_77309 = double(i32((3.0 + (num(({ const Value t171267[] = {Value(5.0)}; call(r_77304, undefined, t171267, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_77313 = 0.0;
for (; (j_77313 < n3_77309); (j_77313 = (j_77313 + 1.0))) {
(void)({ const Value t171269[] = {K_77301, Value(({ double t171273 = ({ double t171271 = (num(get(q2_77302, NM(78), SITE(114456))) - 14.0); (t171271 + (30.0 * num(({ const Value t171270[] = {Value((40.0 + j_77313))}; call(r_77304, undefined, t171270, uint32_t(1)); })))); }); (t171273 + std::sin(({ double t171272 = (num(get(K_77301, NM(153), SITE(114457))) * 0.2); (t171272 + j_77313); }))); })), Value((124.0 + (30.0 * num(({ const Value t171274[] = {Value((50.0 + j_77313))}; call(r_77304, undefined, t171274, uint32_t(1)); }))))), Value(j_77313)}; call(G.swimmer_2775, undefined, t171269, uint32_t(4)); });
} }
return undefined;
}
// function 86468
Value w12606(const Call& c) { (void)c;   const Value K_77430 = c.fn->held_()[0]; const Value q2_77431 = c.fn->held_()[1];  Value __77434 = c[0]; Value e_77435 = c[1]; 
const Value t171551 = listOf(({ Value t171550 = get(K_77430, NM(153), SITE(114655)); f62(t171550, Value(2.0), e_77435, get(q2_77431, NM(140), SITE(114656))); })); Value u_77436 = element(t171551, 0.0); Value r_77437 = element(t171551, 1.0); Value a2_77438 = ({ const Value t171552[] = {Value(1.0)}; call(r_77437, undefined, t171552, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_77438) * 0.24))), Value((2.2 - (0.5 * num(u_77436))))}), listed({Value((0.24 + (num(a2_77438) * 0.4))), Value((1.8 - (0.9 * num(u_77436))))})});
}
// function 86675
Value w12632(const Call& c) { (void)c;   const Value T5_77595 = c.fn->held_()[0];  Value q22_77603 = c[0]; 
return ({ const Value t172051 = T5_77595; ({ const Value t172052[] = {q22_77603}; invoke(t172051, NM(181), SITE(115003), t172052, uint32_t(1)); }); });
}
// roof 87110
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value K_77791 = c[0]; Value i_77792 = c[1]; Value B13_77793 = c[2]; Value T5_77794 = c[3]; Value box10_77795 = c[4]; 
Value P15_77796 = ({ const Value t172632[] = {K_77791, ({ const Value t172633 = B13_77793; ({ const Value t172634[] = {Value(0.0)}; invoke(t172633, NM(113), SITE(115414), t172634, uint32_t(1)); }); }), ({ const Value t172635 = B13_77793; ({ const Value t172636[] = {Value(0.0)}; invoke(t172635, NM(270), SITE(115415), t172636, uint32_t(1)); }); }), get(B13_77793, NM(264), SITE(115416)), get(T5_77794, NM(268), SITE(115417))}; call(G.pen5_2492, undefined, t172632, uint32_t(5)); }); Value F6_77797 = ({ const Value t172637[] = {Value(22.0)}; call(box10_77795, undefined, t172637, uint32_t(1)); }); double y_77798 = 4.9; const Value t172638 = K_77791; needObject(t172638); Value c2_77800 = get(t172638, NM(159), SITE(115418)); Value L3_77801 = get(t172638, NM(191), SITE(115419));
for (Walk t172639(listed({Value((-11.5)), Value(11.5)})); t172639.next();) { Value a2_77803 = t172639.now();
(void)({ const Value t172640 = P15_77796; ({ const Value t172641[] = {Value((num(a2_77803) - 0.3)), Value(0.0), Value(0.6), Value(y_77798), f12668(listed({Value(238.0), Value(236.0), Value(228.0)}), K_77791, T5_77794)}; invoke(t172640, NM(112), SITE(115420), t172641, uint32_t(5)); }); });
}
(void)({ const Value t172642 = c2_77800; invoke(t172642, NM(179), SITE(115421), nullptr, uint32_t(0)); });
(void)({ const Value t172643 = c2_77800; ({ const Value t172644[] = {({ const Value t172645 = B13_77793; ({ const Value t172646[] = {Value((-13.0))}; invoke(t172645, NM(113), SITE(115422), t172646, uint32_t(1)); }); }), ({ const Value t172647 = B13_77793; ({ const Value t172648[] = {Value(y_77798)}; invoke(t172647, NM(270), SITE(115423), t172648, uint32_t(1)); }); })}; invoke(t172643, NM(186), SITE(115424), t172644, uint32_t(2)); }); });
(void)({ const Value t172649 = c2_77800; ({ const Value t172650[] = {({ const Value t172651 = B13_77793; ({ const Value t172652[] = {Value(13.0)}; invoke(t172651, NM(113), SITE(115425), t172652, uint32_t(1)); }); }), ({ const Value t172653 = B13_77793; ({ const Value t172654[] = {Value(y_77798)}; invoke(t172653, NM(270), SITE(115426), t172654, uint32_t(1)); }); })}; invoke(t172649, NM(185), SITE(115427), t172650, uint32_t(2)); }); });
(void)({ const Value t172655 = c2_77800; ({ const Value t172656[] = {({ const Value t172657 = F6_77797; ({ const Value t172658[] = {Value(13.0)}; invoke(t172657, NM(113), SITE(115428), t172658, uint32_t(1)); }); }), ({ const Value t172659 = F6_77797; ({ const Value t172660[] = {Value(y_77798)}; invoke(t172659, NM(270), SITE(115429), t172660, uint32_t(1)); }); })}; invoke(t172655, NM(185), SITE(115430), t172656, uint32_t(2)); }); });
(void)({ const Value t172661 = c2_77800; ({ const Value t172662[] = {({ const Value t172663 = F6_77797; ({ const Value t172664[] = {Value((-13.0))}; invoke(t172663, NM(113), SITE(115431), t172664, uint32_t(1)); }); }), ({ const Value t172665 = F6_77797; ({ const Value t172666[] = {Value(y_77798)}; invoke(t172665, NM(270), SITE(115432), t172666, uint32_t(1)); }); })}; invoke(t172661, NM(185), SITE(115433), t172662, uint32_t(2)); }); });
(void)({ const Value t172667 = c2_77800; invoke(t172667, NM(184), SITE(115434), nullptr, uint32_t(0)); });
(void)({ const Value t172674 = ({ const Value t172668 = K_77791; ({ const Value t172669[] = {({ const Value t172670 = K_77791; ({ const Value t172671[] = {({ const Value t172672 = T5_77794; ({ const Value t172673[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t172672, NM(677), SITE(115435), t172673, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_77801, NM(223), SITE(115436)))))}; invoke(t172670, NM(263), SITE(115437), t172671, uint32_t(3)); }); })}; invoke(t172668, NM(262), SITE(115438), t172669, uint32_t(1)); }); }); set(c2_77800, NM(27), t172674, SITE(115439)); t172674; });
(void)({ const Value t172675 = c2_77800; invoke(t172675, NM(181), SITE(115440), nullptr, uint32_t(0)); });
(void)({ const Value t172676 = P15_77796; ({ const Value t172677[] = {Value((-13.6)), Value((y_77798 - 0.1)), Value(27.2), Value(1.4), f12668(listed({Value(242.0), Value(240.0), Value(232.0)}), K_77791, T5_77794)}; invoke(t172676, NM(112), SITE(115441), t172677, uint32_t(5)); }); });
(void)({ const Value t172678 = P15_77796; ({ const Value t172679[] = {Value((-13.6)), Value((y_77798 + 0.1)), Value(27.2), Value(0.28), ({ const Value t172680 = K_77791; ({ const Value t172681[] = {({ const Value t172682 = T5_77794; ({ const Value t172683[] = {get(T5_77794, NM(905), SITE(115442))}; invoke(t172682, NM(677), SITE(115443), t172683, uint32_t(1)); }); })}; invoke(t172680, NM(262), SITE(115444), t172681, uint32_t(1)); }); }), Value(false)}; invoke(t172678, NM(112), SITE(115445), t172679, uint32_t(6)); }); });
(void)({ const Value t172684 = P15_77796; ({ const Value t172685[] = {Value((-13.6)), Value((y_77798 + 0.5)), Value(27.2), Value(0.28), f12668(listed({Value(92.0), Value(160.0), Value(164.0)}), K_77791, T5_77794), Value(false)}; invoke(t172684, NM(112), SITE(115446), t172685, uint32_t(6)); }); });
(void)({ const Value t172686 = P15_77796; ({ const Value t172687[] = {TX(133), Value(0.0), Value((y_77798 + 0.16)), Value(0.9), ({ const Value t172688 = K_77791; ({ const Value t172689[] = {({ const Value t172690 = K_77791; ({ const Value t172691[] = {({ const Value t172692 = T5_77794; ({ const Value t172693[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t172692, NM(677), SITE(115447), t172693, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t172694[] = {get(L3_77801, NM(223), SITE(115448)), Value(0.02), Value(0.5)}; call(G.ease_258, undefined, t172694, uint32_t(3)); })}; invoke(t172690, NM(263), SITE(115449), t172691, uint32_t(3)); }); })}; invoke(t172688, NM(262), SITE(115450), t172689, uint32_t(1)); }); })}; invoke(t172686, NM(39), SITE(115451), t172687, uint32_t(5)); }); });
(void)({ const Value t172695[] = {K_77791, P15_77796, listed({listed({listed({Value((-13.6)), Value((y_77798 + 1.32))}), listed({Value(13.6), Value((y_77798 + 1.32))})})}), ({ Value t172697 = G.NEON3_2487; element(t172697, ({ Value t172696 = G.TUBES_2732; element(t172696, Jmod(num(get(i_77792, NM(136), SITE(115452))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2494, undefined, t172695, uint32_t(5)); });
if (less(get(L3_77801, NM(223), SITE(115453)), Value(0.01), 1)) {
{
(void)({ const Value t172701 = ({ const Value t172698 = K_77791; ({ const Value t172699[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t172700[] = {get(L3_77801, NM(223), SITE(115454)), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t172700, uint32_t(3)); }))))}; invoke(t172698, NM(262), SITE(115455), t172699, uint32_t(2)); }); }); set(c2_77800, NM(27), t172701, SITE(115456)); t172701; });
{ double e_77804 = (-10.0);
for (; (e_77804 <= 10.0); (void)(e_77804 = (e_77804 + 4.0))) {
(void)({ const Value t172703 = c2_77800; ({ const Value t172704[] = {({ const Value t172705 = B13_77793; ({ const Value t172706[] = {Value(e_77804)}; invoke(t172705, NM(113), SITE(115457), t172706, uint32_t(1)); }); }), ({ const Value t172707 = B13_77793; ({ const Value t172708[] = {Value((y_77798 - 0.16))}; invoke(t172707, NM(270), SITE(115458), t172708, uint32_t(1)); }); }), Value((1.8 * num(get(B13_77793, NM(264), SITE(115459))))), Value(1.7)}; invoke(t172703, NM(46), SITE(115460), t172704, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// quay2 87257
Value w12677(const Call& c) { (void)c;     Value K_77827 = c[0]; Value P15_77828 = c[1]; Value i_77829 = c[2]; Value a2_77830 = c[3]; Value b_77831 = c[4]; Value mat5_77832 = c[5]; 
double d_77833 = ({ Value t172736 = ({ const Value t172730 = get(K_77827, NM(149), SITE(115488)); ({ const Value t172731[] = {get(i_77829, NM(78), SITE(115489))}; invoke(t172730, NM(42), SITE(115490), t172731, uint32_t(1)); }); }); (num(t172736) - num(({ const Value t172732 = global(NM(14), SITE(115491)); ({ Arr* t172733 = array(1); spread(t172733, ({ const Value t172734 = listed({a2_77830, Value(0.0), b_77831}); ({ const Value t172735[] = {Value(function(w12678, "", 1, {K_77827, i_77829}, 2))}; invoke(t172734, NM(16), SITE(115492), t172735, uint32_t(1)); }); })); const Value t172733r = invoke(t172732, NM(251), SITE(115493), t172733->a, uint32_t(t172733->n)); keep(t172733); t172733r; }); }))); });
if ((d_77833 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t172737 = P15_77828; ({ const Value t172738[] = {a2_77830, Value(((-d_77833) - 1.4)), Value((num(b_77831) - num(a2_77830))), Value((d_77833 + 1.4)), ({ const Value t172739[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_77832, undefined, t172739, uint32_t(1)); })}; invoke(t172737, NM(112), SITE(115494), t172738, uint32_t(5)); }); });
(void)({ const Value t172740 = P15_77828; ({ const Value t172741[] = {a2_77830, Value((-0.5)), Value((num(b_77831) - num(a2_77830))), Value(0.5), ({ const Value t172742[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_77832, undefined, t172742, uint32_t(1)); })}; invoke(t172740, NM(112), SITE(115495), t172741, uint32_t(5)); }); });
return Value(d_77833);
}
// function 88828
Value w12787(const Call& c) { (void)c;     Value __78630 = c[0]; Value e_78631 = c[1]; 
return listed({Value(((-46.0) + (num(e_78631) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_78631) * 2.0)))))});
}
// function 90072
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value e_79228 = c[0]; 
return ({ const Value t176772 = ({ const Value t176771 = ({ const Value t176770[] = {e_79228}; call(G.night6_2877, undefined, t176770, uint32_t(1)); }); !truthy(t176771) ? t176771 : Value(less(get(e_79228, NM(358), SITE(117647)), Value(80.0), 1)); }); !truthy(t176772) ? t176772 : Value(less(get(e_79228, NM(358), SITE(117648)), Value(170.0), 0)); });
}
// function 90118
Value w12917(const Call& c) { (void)c;     Value e_79230 = c[0]; 
return Value(less(get(get(e_79230, NM(150), SITE(117649)), NM(133), SITE(117650)), Value(0.3), 0));
}
// function 90633
Value w12950(const Call& c) { (void)c;     Value p_79280 = c[0]; 
return add(({ const Value t176826 = Value((std::floor((num(p_79280) * 190.0)) / 100.0)); ({ const Value t176827[] = {Value(2.0)}; invoke(t176826, NM(194), SITE(117720), t176827, uint32_t(1)); }); }), TX(14));
}
// line 91144
Value w13003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79465 = c[0]; Value v_79466 = c[1]; Value t177114 = c[2]; if (t177114.undef()) t177114 = Value(0.0); Value w_79467 = t177114; Value t177115 = c[3]; if (t177115.undef()) t177115 = Value(1.0); Value a2_79468 = t177115; 
(void)({ const Value t177116 = self; ({ const Value t177117[] = {l_79465}; invoke(t177116, NM(273), SITE(117947), t177117, uint32_t(1)); }); });
if (truthy(v_79466)) {
(void)({ Value t177123 = get(self, NM(159), SITE(117951)); ({ const Value t177122 = (!truthy(({ const Value t177120 = global(NM(174), SITE(117949)); ({ const Value t177121[] = {v_79466}; invoke(t177120, NM(1501), SITE(117950), t177121, uint32_t(1)); }); })) ? v_79466 : ({ const Value t177118 = self; ({ const Value t177119[] = {v_79466, a2_79468}; invoke(t177118, NM(595), SITE(117948), t177119, uint32_t(2)); }); })); set(t177123, NM(178), t177122, SITE(117952)); t177122; }); });
} else {
(void)({ const Value t177124 = self; ({ const Value t177125[] = {(equal(a2_79468, Value(1.0)) ? Value(0.34) : a2_79468)}; invoke(t177124, NM(268), SITE(117953), t177125, uint32_t(1)); }); });
}
(void)({ Value t177127 = get(self, NM(159), SITE(117955)); ({ const double t177126 = Jmax(num(w_79467), (0.8 * num(get(self, NM(1882), SITE(117954))))); set(t177127, NM(182), Value(t177126), SITE(117956)); t177126; }); });
(void)({ const Value t177128 = get(self, NM(159), SITE(117957)); invoke(t177128, NM(183), SITE(117958), nullptr, uint32_t(0)); });
return undefined;
}
// function 91581
Value w13052(const Call& c) { (void)c;   const Value k_79767 = c.fn->held_()[0];  Value v_79768 = c[0]; 
return Value(((num(v_79768) * num(k_79767)) + 14.0));
}
// shed 92220
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80142 = c[0]; 
(void)({ const Value t178589 = E2_80142; ({ const Value t178590[] = {TX(4534), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_80142, NM(140), SITE(118679)))), 3.0))}; invoke(t178589, NM(476), SITE(118680), t178590, uint32_t(6)); }); });
if (less(get(E2_80142, NM(963), SITE(118681)), Value(0.3), 1)) {
{
(void)({ const Value t178591 = get(E2_80142, NM(677), SITE(118682)); ({ const Value t178592[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178593 = E2_80142; ({ const Value t178594[] = {G.POST2_2981}; invoke(t178593, NM(193), SITE(118683), t178594, uint32_t(1)); }); }), Value(true)}; invoke(t178591, NM(112), SITE(118684), t178592, uint32_t(6)); }); });
(void)({ const Value t178595 = E2_80142; ({ const Value t178596[] = {Value(1.0), Value(2.7), made(SHAPE(1919), {TX(969), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t178595, NM(949), SITE(118685), t178596, uint32_t(3)); }); });
}
}
return undefined;
}
// half5 92446
double f13161(Value z_80233, Value d_80231) { 
return std::sqrt(Jmax(0.0, ({ double t178752 = ({ Value t178751 = get(d_80231, NM(120), SITE(118795)); (num(t178751) * num(get(d_80231, NM(120), SITE(118796)))); }); (t178752 - Jpow((num(z_80233) - num(get(d_80231, NM(1656), SITE(118797)))), 2.0)); })));
}
// still5 93149
Value w13185(const Call& c) { (void)c;     Value K_80300 = c[0]; Value Q5_80301 = c[1]; Value name_80302 = c[2]; Value f3_80303 = c[3]; Value X_80304 = c[4]; Value z_80305 = c[5]; Value i_80306 = c[6]; Value w_80307 = c[7]; Value h4_80308 = c[8]; 
double v_80309 = Jmod(std::fabs(num(i_80306)), 3.0);
(void)({ const Value t178902 = K_80300; ({ const Value t178903[] = {TX(2191), made(SHAPE(1926), {glue({TX(8693), name_80302, TX(583), Value(v_80309)}), w_80307, Value((-0.4)), h4_80308, X_80304, z_80305, add(({ const Value t178904 = Q5_80301; ({ const Value t178905[] = {X_80304}; invoke(t178904, NM(391), SITE(118911), t178905, uint32_t(1)); }); }), Value(0.3)), Value(function(w13186, "paint", 1, {f3_80303, z_80305, Value(v_80309), name_80302}, 2))})}; invoke(t178902, NM(1629), SITE(118912), t178903, uint32_t(2)); }); });
return undefined;
}
// spot3 93202
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value K_80319 = c[0]; Value Q5_80320 = c[1]; Value U2_80321 = c[2]; Value X_80322 = c[3]; Value z_80323 = c[4]; 
double m3_80324 = ({ Value t178913 = get(K_80319, NM(201), SITE(118920)); (num(t178913) / num(add(z_80323, get(K_80319, NM(313), SITE(118921))))); });
return listed({({ const Value t178914[] = {K_80319, ({ const Value t178915 = K_80319; ({ const Value t178916[] = {X_80322, z_80323}; invoke(t178915, NM(322), SITE(118922), t178916, uint32_t(2)); }); }), ({ const Value t178917 = K_80319; ({ const Value t178918[] = {add(({ const Value t178919 = Q5_80320; ({ const Value t178920[] = {X_80322}; invoke(t178919, NM(391), SITE(118923), t178920, uint32_t(1)); }); }), Value(0.3)), z_80323}; invoke(t178917, NM(323), SITE(118924), t178918, uint32_t(2)); }); }), Value(m3_80324), ({ const Value t178921 = K_80319; ({ const Value t178922[] = {get(K_80319, NM(49), SITE(118925)), Value(0.7)}; invoke(t178921, NM(262), SITE(118926), t178922, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t178914, uint32_t(5)); }), Value(m3_80324), Value(function(w13197, "", 1, {K_80319, U2_80321}, 2))});
}
// ume 97490
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value d_81545 = c[0]; 
return ({ const Value t182066[] = {d_81545, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3216, undefined, t182066, uint32_t(5)); });
}
// pierAt 99239
Value w13564(const Call& c) { (void)c;     Value list5_82205 = c[0]; Value i_82206 = c[1]; 
return Value(((Jmod(num(i_82206), 3.0) == 0.0) && !truthy(({ const Value t183137 = list5_82205; ({ const Value t183138[] = {Value(function(w13565, "", 1, {i_82206}, 2))}; invoke(t183137, NM(56), SITE(121237), t183138, uint32_t(1)); }); }))));
}
// mikan 100977
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value K_82709 = c[0]; Value i_82710 = c[1]; Value T5_82711 = c[2]; 
Value P15_82712 = ({ const Value t184383[] = {K_82709, T5_82711}; call(G.at7_3331, undefined, t184383, uint32_t(2)); }); Value f3_82713 = ({ const Value t184384[] = {K_82709}; call(G.near6_2489, undefined, t184384, uint32_t(1)); }); Value s2_82714 = get(i_82710, NM(136), SITE(121873)); Value d_82715 = ({ const Value t184385[] = {K_82709}; call(G.dayOf2_3212, undefined, t184385, uint32_t(1)); }); double ripe_82716 = ({ double t184389 = ({ Value t184388 = ({ const Value t184386[] = {d_82715, Value(285.0), Value(320.0)}; call(G.ease_258, undefined, t184386, uint32_t(3)); }); (num(t184388) * (1.0 - num(({ const Value t184387[] = {d_82715, Value(350.0), Value(364.0)}; call(G.ease_258, undefined, t184387, uint32_t(3)); })))); }); (t184389 + (less(d_82715, Value(25.0), 0) ? (1.0 - (num(d_82715) / 25.0)) : 0.0)); });
{ double y2_82722 = 2.0;
for (; (y2_82722 >= 0.0); (y2_82722 = (y2_82722 - 1.0))) {
{
(void)({ const Value t184391 = P15_82712; ({ const Value t184392[] = {Value(((-22.0) + (y2_82722 * 2.0))), Value(((y2_82722 * 3.0) - 0.9)), Value((44.0 - (y2_82722 * 4.0))), Value(1.1), ({ const Value t184393[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_82713, undefined, t184393, uint32_t(1)); })}; invoke(t184391, NM(112), SITE(121874), t184392, uint32_t(5)); }); });
{ double e_82723 = 0.0;
for (; ({ double t184395 = e_82723; (t184395 < (10.0 - y2_82722)); }); (e_82723 = (e_82723 + 1.0))) {
{
Value a3_82724 = ({ double t184398 = ({ double t184396 = ((-20.0) + (y2_82722 * 2.0)); (t184396 + (e_82723 * 4.4)); }); add(Value(t184398), ({ const Value t184397[] = {s2_82714, Value(e_82723), Value(y2_82722)}; call(G.hash_259, undefined, t184397, uint32_t(3)); })); });
(void)({ const Value t184399 = P15_82712; ({ const Value t184400[] = {({ const Value t184401[] = {({ Value t184402 = add(s2_82714, Value((e_82723 * 3.0))); add(t184402, Value(y2_82722)); }), a3_82724, Value(((y2_82722 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2506, undefined, t184401, uint32_t(7)); }), ({ const Value t184403[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_82713, undefined, t184403, uint32_t(1)); })}; invoke(t184399, NM(274), SITE(121875), t184400, uint32_t(2)); }); });
if ((ripe_82716 > 0.05)) {
{
{ double k_82725 = 0.0;
for (; (k_82725 < 9.0); (k_82725 = (k_82725 + 1.0))) {
if (less(({ const Value t184405[] = {s2_82714, Value(({ double t184406 = (e_82723 * 9.0); (t184406 + k_82725); })), Value(y2_82722)}; call(G.hash_259, undefined, t184405, uint32_t(3)); }), Value(ripe_82716), 0)) {
(void)({ const Value t184407 = P15_82712; ({ const Value t184408[] = {add(a3_82724, Value((2.6 * (num(({ const Value t184409[] = {s2_82714, Value(k_82725), Value(e_82723)}; call(G.hash_259, undefined, t184409, uint32_t(3)); })) - 0.5)))), Value(({ double t184411 = ((y2_82722 * 3.0) + 0.9); (t184411 + (1.7 * num(({ const Value t184410[] = {s2_82714, Value((k_82725 + 9.0)), Value(e_82723)}; call(G.hash_259, undefined, t184410, uint32_t(3)); })))); })), Value(0.17), ({ const Value t184412[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_82713, undefined, t184412, uint32_t(1)); }), Value(false)}; invoke(t184407, NM(261), SITE(121876), t184408, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t184413 = P15_82712; ({ const Value t184414[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t184415[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_82713, undefined, t184415, uint32_t(1)); }), Value(1.4)}; invoke(t184413, NM(275), SITE(121877), t184414, uint32_t(3)); }); });
double u_82717 = Jmod(num(({ double t184418 = (num(get(K_82709, NM(153), SITE(121878))) * 0.02); add(Value(t184418), ({ const Value t184416 = T5_82711; ({ const Value t184417[] = {Value(2.0)}; invoke(t184416, NM(157), SITE(121879), t184417, uint32_t(1)); }); })); })), 1.0); double a2_82718 = Jmin(Jmin(1.0, (u_82717 * 9.0)), ((1.0 - u_82717) * 9.0)); Value g_82719 = get(get(K_82709, NM(159), SITE(121880)), NM(30), SITE(121881));
(void)({ Value t184420 = get(K_82709, NM(159), SITE(121882)); ({ const double t184419 = (num(g_82719) * a2_82718); set(t184420, NM(30), Value(t184419), SITE(121883)); t184419; }); });
double x_82720 = ((-23.0) + (46.0 * u_82717)); double y_82721 = (0.4 + ((8.2 * (x_82720 + 24.0)) / 48.0));
(void)({ const Value t184421 = P15_82712; ({ const Value t184422[] = {Value((x_82720 - 1.0)), Value((y_82721 + 0.15)), Value(2.0), Value(0.8), ({ const Value t184423[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_82713, undefined, t184423, uint32_t(1)); })}; invoke(t184421, NM(112), SITE(121884), t184422, uint32_t(5)); }); });
(void)({ const Value t184424 = P15_82712; ({ const Value t184425[] = {Value((x_82720 - 3.4)), Value((y_82721 - 0.25)), Value(2.0), Value(0.7), ({ const Value t184426[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_82713, undefined, t184426, uint32_t(1)); })}; invoke(t184424, NM(112), SITE(121885), t184425, uint32_t(5)); }); });
(void)({ const Value t184427 = g_82719; set(get(K_82709, NM(159), SITE(121886)), NM(30), t184427, SITE(121887)); t184427; });
return undefined;
}
// uni 101720
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K_83173 = c[0]; Value i_83174 = c[1]; Value j_83175 = c[2]; 
bool summer3_83176 = (less(get(get(K_83173, NM(150), SITE(122574)), NM(134), SITE(122575)), Value(19.0), 1) || (less(({ const Value t185697[] = {K_83173}; call(G.dayOf2_3212, undefined, t185697, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t185698[] = {K_83173}; call(G.dayOf2_3212, undefined, t185698, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t185699 = object(5); copyInto(t185699, ({ const Value t185700 = K_83173; ({ const Value t185701[] = {add(Value((num(i_83174) * 5.0)), j_83175)}; invoke(t185700, NM(378), SITE(122576), t185701, uint32_t(1)); }); })); t185699->put(NM(91), (summer3_83176 ? TX(2422) : TX(8804))); t185699->put(NM(97), TX(8804)); t185699->put(NM(58), (truthy(Jmod(num(j_83175), 2.0)) ? TX(81) : ({ 0.0; undefined; }))); t185699->put(NM(168), TX(8805)); Value{t185699}; });
}
// diamond 101742
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K_83199 = c[0]; Value P15_83200 = c[1]; Value a2_83201 = c[2]; Value b_83202 = c[3]; Value r_83203 = c[4]; Value draw4_83204 = c[5]; 
(void)({ const Value t185757 = P15_83200; ({ const Value t185758[] = {listed({listed({Value((num(a2_83201) - num(r_83203))), b_83202}), listed({a2_83201, add(b_83202, r_83203)}), listed({add(a2_83201, r_83203), b_83202}), listed({a2_83201, Value((num(b_83202) - num(r_83203)))})}), ({ const Value t185760 = ({ const Value t185759[] = {K_83199}; call(G.near6_2489, undefined, t185759, uint32_t(1)); }); ({ const Value t185761[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t185760, undefined, t185761, uint32_t(1)); }); })}; invoke(t185757, NM(274), SITE(122591), t185758, uint32_t(2)); }); });
(void)({ Value t185763; t185763 = ({ const Value t185764 = draw4_83204; if (t185764.none()) goto L185762; call(t185764, undefined, nullptr, uint32_t(0)); }); L185762: t185763; });
return undefined;
}
// DAYTIME 101763
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value t_83229 = c[0]; 
return Value(Jmin(1.0, ({ double t185816 = ({ double t185814 = (0.05 + (0.75 * num(({ const Value t185812[] = {t_83229, Value(11.0), Value(2.4)}; call(G.bump_3387, undefined, t185812, uint32_t(3)); })))); (t185814 + (0.8 * num(({ const Value t185813[] = {t_83229, Value(15.6), Value(2.4)}; call(G.bump_3387, undefined, t185813, uint32_t(3)); })))); }); (t185816 + (0.3 * num(({ const Value t185815[] = {t_83229, Value(19.0), Value(1.6)}; call(G.bump_3387, undefined, t185815, uint32_t(3)); })))); })));
}
// B8 102992
Value w13840(const Call& c) { (void)c;     Value w_84050 = c[0]; Value d_84051 = c[1]; Value h4_84052 = c[2]; Value m3_84053 = restArgs(c, 3); 
return made(SHAPE(1844), {listed({w_84050, d_84051, h4_84052}), m3_84053});
}
// function 104187
Value w13929(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at15_84332 = c.fn->held_()[0]; const Value c3_84394 = c.fn->held_()[1]; const Value k2_84400 = c.fn->held_()[2]; const Value k22_84401 = c.fn->held_()[3]; const Value ox2_84398 = c.fn->held_()[4]; const Value oy2_84399 = c.fn->held_()[5]; const Value see3_84402 = c.fn->held_()[6]; Box* leaf4_84343 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_84342 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_84341 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw4_84333 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_84397 = c.fn->held_()[11]; Box* notes_84340 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_84405 = c[0]; 
(void)({ const Value t188769 = self; ({ const Value t188770[] = {Value(false)}; invoke(t188769, NM(316), SITE(124328), t188770, uint32_t(1)); }); });
(void)({ const bool t188771 = (less(get(get(K_84405, NM(191), SITE(124329)), NM(223), SITE(124330)), Value(0.1), 1) || equal(get(get(get(K_84405, NM(149), SITE(124331)), NM(79), SITE(124332)), NM(50), SITE(124333)), TX(64))); set(self, NM(351), Value(t188771), SITE(124334)); t188771; });
Value x_84406 = ({ const Value t188772 = K_84405; ({ const Value t188773[] = {get(at15_84332, NM(78), SITE(124335)), get(at15_84332, NM(138), SITE(124336))}; invoke(t188772, NM(322), SITE(124337), t188773, uint32_t(2)); }); }); Value y_84407 = ({ const Value t188774 = K_84405; ({ const Value t188775[] = {get(at15_84332, NM(220), SITE(124338)), get(at15_84332, NM(138), SITE(124339))}; invoke(t188774, NM(323), SITE(124340), t188775, uint32_t(2)); }); });
(void)({ const Value t188776 = c3_84394; ({ const Value t188777[] = {k2_84400, Value(0.0), Value(0.0), k22_84401, Value(((num(ox2_84398) - num(x_84406)) * num(k2_84400))), Value(((num(oy2_84399) - num(y_84407)) * num(k22_84401)))}; invoke(t188776, NM(567), SITE(124341), t188777, uint32_t(6)); }); });
(void)({ const Value t188778 = c3_84394; invoke(t188778, NM(179), SITE(124342), nullptr, uint32_t(0)); });
if (truthy(see3_84402)) {
{
(void)(leaf4_84343->v = ({ const Value t188779 = get(K_84405, NM(191), SITE(124343)); ({ const Value t188780[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t188779, NM(296), SITE(124344), t188780, uint32_t(1)); }); }));
(void)(hue3_84342->v = Value(function(w13930, "hue3", 1, {K_84405, at15_84332}, 2)));
(void)(tone3_84341->v = made(SHAPE(1990), {Value(less(get(get(K_84405, NM(191), SITE(124345)), NM(223), SITE(124346)), Value(0.3), 1)), ({ const Value t188781[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_84342->v, undefined, t188781, uint32_t(1)); }), ({ const Value t188782[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_84342->v, undefined, t188782, uint32_t(1)); }), ({ const Value t188783[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_84342->v, undefined, t188783, uint32_t(1)); }), ({ const Value t188784[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_84342->v, undefined, t188784, uint32_t(1)); }), listed({({ const Value t188785[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_84342->v, undefined, t188785, uint32_t(1)); }), ({ const Value t188786[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_84342->v, undefined, t188786, uint32_t(1)); })}), ({ const Value t188788 = get(K_84405, NM(391), SITE(124347)); truthy(t188788) ? t188788 : ({ const Value t188787[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_84342->v, undefined, t188787, uint32_t(1)); }); }), (less(get(K_84405, NM(357), SITE(124353)), Value(0.4), 1) ? ({ const Value t188789 = K_84405; ({ const Value t188790[] = {get(get(K_84405, NM(191), SITE(124348)), NM(79), SITE(124349)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_84405, NM(191), SITE(124350)), NM(292), SITE(124351))))))}; invoke(t188789, NM(263), SITE(124352), t188790, uint32_t(3)); }); }) : null)}));
if (truthy(get(at15_84332, NM(1953), SITE(124354)))) {
(void)({ const Value t188791[] = {K_84405}; call(draw4_84333->v, undefined, t188791, uint32_t(1)); });
} else {
(void)(notes_84340->v = ({ Value t188792 = Value(function(w13931, "", 0, {Value(reinterpret_cast<uint64_t>(draw4_84333), 0), K_84405}, 2)); Value t188793 = Value(function(w13932, "", 1, {k2_84400, ox2_84398, m4_84397}, 2)); f114(t188792, t188793, Value(function(w13933, "", 1, {oy2_84399, k22_84401, m4_84397}, 2)), c3_84394); }));
}
}
} else {
(void)({ const Value t188794[] = {K_84405}; call(draw4_84333->v, undefined, t188794, uint32_t(1)); });
}
return Value(1.0);
}
// h4 105899
Value f14044(Value x2_84971, Value y_84954, Value W9_84948) { 
return add(y_84954, ({ const Value t189759 = W9_84948; ({ const Value t189760[] = {x2_84971}; invoke(t189759, NM(1041), SITE(124967), t189760, uint32_t(1)); }); }));
}
// function 106570
Value w14101(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85274 = c.fn->held_()[0]; const Value t_85275 = c.fn->held_()[1];  Value v_85276 = c[0]; Value i_85277 = c[1]; 
return ({ const Value t190167[] = {v_85276, element(b_85274, i_85277), t_85275}; call(G.mix3_256, undefined, t190167, uint32_t(3)); });
}
// lorry 107752
Value w14161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85631 = c[0]; Value d_85632 = c[1]; Value c2_85633 = c[2]; Value t190570 = c[3]; if (t190570.undef()) t190570 = Value(6.0); Value people9_85634 = t190570; 
(void)({ const Value t190571 = self; ({ const Value t190572[] = {add(X_85631, Value(3.0)), d_85632}; invoke(t190571, NM(54), SITE(125475), t190572, uint32_t(2)); }); });
Value D10_85635 = add(d_85632, Value(2.2)); Value hue3_85636 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t190573 = self; ({ const Value t190574[] = {X_85631, add(X_85631, Value(5.0)), d_85632, D10_85635, Value(0.95), Value(1.15), get(G.C2_3649, NM(665), SITE(125476))}; invoke(t190573, NM(112), SITE(125477), t190574, uint32_t(7)); }); });
(void)({ const Value t190575 = self; ({ const Value t190576[] = {X_85631, add(X_85631, Value(5.0)), Value(1.15), Value(1.95), d_85632, c2_85633}; invoke(t190575, NM(366), SITE(125478), t190576, uint32_t(6)); }); });
(void)({ const Value t190577 = self; ({ const Value t190578[] = {X_85631, add(X_85631, Value(5.0)), Value(1.15), Value(1.95), D10_85635, ({ const Value t190579[] = {c2_85633, Value(0.7)}; call(G.dim8_3648, undefined, t190579, uint32_t(2)); })}; invoke(t190577, NM(366), SITE(125479), t190578, uint32_t(6)); }); });
(void)({ const Value t190580 = self; ({ const Value t190581[] = {X_85631, d_85632, D10_85635, Value(1.15), Value(1.95), ({ const Value t190582[] = {c2_85633, Value(0.8)}; call(G.dim8_3648, undefined, t190582, uint32_t(2)); })}; invoke(t190580, NM(114), SITE(125480), t190581, uint32_t(6)); }); });
{ double i_85637 = 0.0;
for (; (i_85637 < 5.0); (i_85637 = (i_85637 + 1.0))) {
{
(void)({ const Value t190584 = self; ({ const Value t190585[] = {({ Value t190586 = add(X_85631, Value(0.12)); add(t190586, Value(i_85637)); }), ({ Value t190587 = add(X_85631, Value(0.88)); add(t190587, Value(i_85637)); }), Value(1.28), Value(1.8), Value((num(d_85632) - 0.012)), element(hue3_85636, Jmod(i_85637, 3.0))}; invoke(t190584, NM(366), SITE(125481), t190585, uint32_t(6)); }); });
(void)({ const Value t190588 = self; ({ const Value t190589[] = {({ Value t190590 = add(X_85631, Value(0.5)); add(t190590, Value(i_85637)); }), Value(1.54), Value(0.18), Value((num(d_85632) - 0.02)), (truthy(double(i32(i_85637) & i32(1.0))) ? c2_85633 : ({ const Value t190591[] = {c2_85633, Value(1.25)}; call(G.dim8_3648, undefined, t190591, uint32_t(2)); }))}; invoke(t190588, NM(261), SITE(125482), t190589, uint32_t(5)); }); });
}
} }
(void)({ const Value t190592 = self; ({ const Value t190593[] = {add(X_85631, Value(5.15)), add(X_85631, Value(6.9)), d_85632, D10_85635, Value(0.6), Value(2.5), ({ const Value t190594[] = {c2_85633, Value(1.04)}; call(G.dim8_3648, undefined, t190594, uint32_t(2)); })}; invoke(t190592, NM(112), SITE(125483), t190593, uint32_t(7)); }); });
(void)({ const Value t190595 = self; ({ const Value t190596[] = {add(X_85631, Value(5.5)), add(X_85631, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_85632) - 0.015)), get(G.C2_3649, NM(295), SITE(125484))}; invoke(t190595, NM(366), SITE(125485), t190596, uint32_t(6)); }); });
(void)({ const Value t190597 = self; ({ const Value t190598[] = {add(X_85631, Value(5.15)), add(X_85631, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_85632) - 0.1)), element(hue3_85636, 0.0)}; invoke(t190597, NM(366), SITE(125486), t190598, uint32_t(6)); }); });
{ double i_85638 = 0.0;
for (; (i_85638 < 6.0); (i_85638 = (i_85638 + 1.0))) {
(void)({ const Value t190600 = self; ({ const Value t190601[] = {({ Value t190602 = add(X_85631, Value(5.3)); add(t190602, Value((i_85638 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_85632) - 0.12)), (truthy(double(i32(i_85638) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3649, NM(357), SITE(125487)))}; invoke(t190600, NM(261), SITE(125488), t190601, uint32_t(5)); }); });
} }
(void)({ const Value t190603 = self; ({ const Value t190604[] = {add(X_85631, Value(6.9)), add(d_85632, Value(0.1)), Value((num(D10_85635) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3649, NM(295), SITE(125489))}; invoke(t190603, NM(114), SITE(125490), t190604, uint32_t(6)); }); });
(void)({ const Value t190605 = self; ({ const Value t190606[] = {listed({add(X_85631, Value(1.1)), add(X_85631, Value(5.9))}), Value((num(d_85632) - 0.03)), Value(0.5)}; invoke(t190605, NM(1467), SITE(125491), t190606, uint32_t(3)); }); });
{ double i_85639 = 0.0;
for (; less(Value(i_85639), people9_85634, 0); (i_85639 = (i_85639 + 1.0))) {
(void)({ const Value t190608 = self; ({ const Value t190609[] = {({ Value t190610 = add(X_85631, Value(0.35)); add(t190610, Value((Jmod(i_85639, 6.0) * 0.82))); }), ({ Value t190611 = add(d_85632, Value(0.45)); add(t190611, Value(((i_85639 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t190608, NM(1692), SITE(125492), t190609, uint32_t(3)); }); });
} }
return undefined;
}
// sock 107866
Value w14171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85707 = c[0]; Value d_85708 = c[1]; 
(void)({ const Value t190796 = self; ({ const Value t190797[] = {X_85707, d_85708}; invoke(t190796, NM(54), SITE(125591), t190797, uint32_t(2)); }); });
(void)({ const Value t190798 = self; ({ const Value t190799[] = {X_85707, d_85708, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3649, NM(357), SITE(125592))}; invoke(t190798, NM(488), SITE(125593), t190799, uint32_t(6)); }); });
{ double i_85709 = 0.0;
for (; (i_85709 < 5.0); (i_85709 = (i_85709 + 1.0))) {
{
Value a2_85710 = add(X_85707, Value((i_85709 * 0.62))); Value b_85711 = add(a2_85710, Value(0.62)); double r0_85712 = (0.42 - (i_85709 * 0.05)); double r12_85713 = (r0_85712 - 0.05); double y_85714 = (5.75 - (i_85709 * 0.1));
(void)({ const Value t190801 = self; ({ const Value t190802[] = {listed({listed({a2_85710, Value((y_85714 - r0_85712)), d_85708}), listed({b_85711, Value(((y_85714 - 0.1) - r12_85713)), d_85708}), listed({b_85711, Value(((y_85714 - 0.1) + r12_85713)), d_85708}), listed({a2_85710, Value((y_85714 + r0_85712)), d_85708})}), (truthy(double(i32(i_85709) & i32(1.0))) ? get(G.C2_3649, NM(357), SITE(125594)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t190801, NM(688), SITE(125595), t190802, uint32_t(2)); }); });
}
} }
return undefined;
}
// rope 108486
Value w14240(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value lime_86133 = c.fn->held_()[1]; const Value a2_86130 = c.fn->held_()[2]; const Value b_86131 = c.fn->held_()[3]; const Value g_86132 = c.fn->held_()[4]; const Value S37_86135 = c.fn->held_()[5]; const Value bam_86134 = c.fn->held_()[6];  Value A3_86220 = c[0]; Value B13_86221 = c[1]; 
return f14225(A3_86220, B13_86221, 4.2, Value(function(w14241, "", 3, {K_86129, lime_86133, bam_86134}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// up 108796
Value w14264(const Call& c) { (void)c;      
return TX(8925);
}
// function 109061
Value w14276(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value SHEET4_86428 = c.fn->held_()[1];  Value q2_86464 = c[0]; 
return ({ const Value t192775 = K_86420; ({ const Value t192776[] = {q2_86464, Value(3.2), element(SHEET4_86428, 2.0)}; invoke(t192775, NM(1588), SITE(126514), t192776, uint32_t(3)); }); });
}
// kit 110768
Value w14374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86900 = c[0]; 
Box* k_86901 = box(null);
{ try {
(void)({ const Value t193710 = get(self, NM(151), SITE(127143)); ({ const Value t193711[] = {s2_86900, Value(function(w14375, "", 1, {Value(reinterpret_cast<uint64_t>(k_86901), 0)}, 2))}; invoke(t193710, NM(1840), SITE(127144), t193711, uint32_t(2)); }); });
}
 catch (Thrown& t193709) { (void)t193709; 
} }
return k_86901->v;
}
// add10 110978
Value w14415(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_87013 = c.fn->held_()[0]; const Value S03_87009 = c.fn->held_()[1]; const Value S110_87010 = c.fn->held_()[2]; const Value out10_87004 = c.fn->held_()[3];  Value q2_87083 = c[0]; Value a2_87084 = c[1]; Value b_87085 = c[2]; 
Value A3_87086 = ({ const Value t193982 = self; ({ const Value t193983[] = {q2_87083}; invoke(t193982, NM(1204), SITE(127400), t193983, uint32_t(1)); }); });
if (!truthy(({ const Value t193984 = sheets2_87013; ({ const Value t193985[] = {A3_87086}; invoke(t193984, NM(58), SITE(127401), t193985, uint32_t(1)); }); }))) {
{
(void)({ const Value t193986 = sheets2_87013; ({ const Value t193987[] = {A3_87086}; invoke(t193986, NM(240), SITE(127402), t193987, uint32_t(1)); }); });
({ const Value t193988 = A3_87086; const Value t193990 = get(t193988, NM(3209), SITE(127403)); const double t193991 = (num(t193990) + 1.0); set(t193988, NM(3209), Value(t193991), SITE(127404)); t193991; });
}
}
{ double k_87087 = std::floor((Jmax(num(a2_87084), num(S03_87009)) / G.CHUNK_3743));
for (; (({ double t193993 = k_87087; (t193993 * G.CHUNK_3743); }) < Jmin(num(b_87085), num(S110_87010))); (k_87087 = (k_87087 + 1.0))) {
(void)({ const Value t193994 = get(out10_87004, NM(466), SITE(127405)); ({ const Value t193995[] = {made(SHAPE(2034), {TX(2765), Value(true), A3_87086, Value(k_87087), Value((({ double t193996 = k_87087; (t193996 * G.CHUNK_3743); }) + 50.0)), ({ const Value t193997 = get(out10_87004, NM(75), SITE(127406)); ({ const Value t193998[] = {Value(function(w14416, "", 1, {}, 2))}; invoke(t193997, NM(53), SITE(127407), t193998, uint32_t(1)); }); })})}; invoke(t193994, NM(2), SITE(127408), t193995, uint32_t(1)); }); });
} }
return undefined;
}
// function 111223
Value w14475(const Call& c) { (void)c;     Value f3_87411 = c[0]; 
return add(get(f3_87411, NM(1714), SITE(127632)), Value(0.5));
}
// function 111318
Value w14492(const Call& c) { (void)c;     Value q3_87537 = c[0]; 
return listed({Value((num(get(q3_87537, NM(125), SITE(127713))) - 0.3)), get(q3_87537, NM(125), SITE(127714)), get(q3_87537, NM(126), SITE(127715)), add(get(q3_87537, NM(126), SITE(127716)), Value(0.3))});
}
// P15 111579
Value f14586(double e_87952, double r_87953, Value pt_87948, Value f3_87949, Value o_87950, Value wd_87942) { 
Value p_87954 = ({ const Value t195178[] = {f3_87949, add(o_87950, Value(((std::sin(e_87952) * r_87953) * 34.0))), Value((-0.18))}; call(pt_87948, undefined, t195178, uint32_t(3)); }); double d_87955 = (((std::cos(e_87952) * r_87953) * num(wd_87942)) * 0.8);
return listed({({ Value t195179 = element(p_87954, 0.0); add(t195179, Value((num(get(f3_87949, NM(145), SITE(128030))) * d_87955))); }), element(p_87954, 1.0), Value(({ Value t195180 = element(p_87954, 2.0); (num(t195180) - (num(get(f3_87949, NM(159), SITE(128031))) * d_87955)); }))});
}
// lum 112050
Value w14659(const Call& c) { (void)c;     Value c2_88344 = c[0]; 
return Value((truthy(c2_88344) ? ({ double t195765 = ({ double t195764 = (num(element(c2_88344, 0.0)) * 0.3); (t195764 + (num(element(c2_88344, 1.0)) * 0.59)); }); (t195765 + (num(element(c2_88344, 2.0)) * 0.11)); }) : 128.0));
}
// leafy_ 112053
Value w14662(const Call& c) { (void)c;     Value c2_88348 = c[0]; 
return ({ const Value t195782 = ({ const Value t195780 = c2_88348; !truthy(t195780) ? t195780 : Value(({ Value t195779 = element(c2_88348, 1.0); less(t195779, Value((num(element(c2_88348, 0.0)) * 1.005)), 1); })); }); !truthy(t195782) ? t195782 : Value(({ Value t195781 = element(c2_88348, 1.0); less(t195781, Value((num(element(c2_88348, 2.0)) * 1.12)), 1); })); });
}
// function 113120
Value w14698(const Call& c) { (void)c;     Value s2_88481 = c[0]; 
return get(s2_88481, NM(1790), SITE(128838));
}
// function 116190
Value w14907(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_89392 = c[0]; 
return ({ const Value t198347 = self; ({ const Value t198348[] = {i_89392}; invoke(t198347, NM(969), SITE(130630), t198348, uint32_t(1)); }); });
}
// function 116447
Value w14943(const Call& c) { (void)c;     Value v_89593 = c[0]; 
return Value((num(v_89593) * 0.8));
}
// function 116447
Value w14944(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_89333 = c.fn->held_()[0];  Value X2_89594 = c[0]; 
return ({ const Value t198523 = self; ({ const Value t198524[] = {(equal(get(get(w_89333, NM(79), SITE(130824)), NM(50), SITE(130825)), TX(43)) ? ({ const Value t198525[] = {({ const Value t198526 = self; ({ const Value t198527[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t198526, NM(979), SITE(130819), t198527, uint32_t(1)); }); }), get(({ const Value t198528 = self; ({ const Value t198529[] = {X2_89594, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198528, NM(1703), SITE(130820), t198529, uint32_t(4)); }); }), NM(159), SITE(130821)), Value(0.2)}; call(G.mixc11_3948, undefined, t198525, uint32_t(3)); }) : ({ const Value t198530[] = {get(({ const Value t198531 = self; ({ const Value t198532[] = {X2_89594, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198531, NM(1703), SITE(130822), t198532, uint32_t(4)); }); }), NM(159), SITE(130823)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_3948, undefined, t198530, uint32_t(3)); })), Value(0.9)}; invoke(t198523, NM(309), SITE(130826), t198524, uint32_t(2)); }); });
}
// m3 116661
Value f14992(Value q2_89767, Value e_89765) { Globals& G = *now_; 
return add(add(Value((((-({ double t198970 = ({ double t198969 = G.LANE_263; (t198969 * num(get(get(q2_89767, NM(595), SITE(131191)), NM(145), SITE(131192)))); }); (t198970 + (num(get(get(q2_89767, NM(595), SITE(131193)), NM(1341), SITE(131194))) / 2.0)); })) + 1.85) - 0.0)), e_89765), Value(0.0));
}
// q42 116681
Value f14994(Value A3_89798, Value B13_89799, Value C6_89800, Value D10_89801, Value c3_89802, Value d_89790, Value L3_89739) { 
return (less(d_89790, Value(0.0), 1) ? ({ const Value t198977 = L3_89739; ({ const Value t198978[] = {A3_89798, B13_89799, C6_89800, D10_89801, c3_89802, Value(3.0)}; invoke(t198977, NM(1660), SITE(131196), t198978, uint32_t(6)); }); }) : ({ const Value t198979 = L3_89739; ({ const Value t198980[] = {B13_89799, A3_89798, D10_89801, C6_89800, c3_89802, Value(3.0)}; invoke(t198979, NM(1660), SITE(131197), t198980, uint32_t(6)); }); }));
}
// u 117569
Value f15125(double m3_90694, Value c2_90682) { Globals& G = *now_; 
return ({ const Value t200681[] = {Value(({ double t200683 = (m3_90694 - num(get(c2_90682, NM(254), SITE(133030)))); (t200683 / ({ Value t200682 = get(c2_90682, NM(255), SITE(133031)); (num(t200682) - num(get(c2_90682, NM(254), SITE(133032)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t200681, uint32_t(3)); });
}
// want 117640
Value w15137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90793 = c[0]; Value most_90794 = c[1]; Value t200801 = c[2]; if (t200801.undef()) t200801 = Value(0.0); Value lead_90795 = t200801; 
if (truthy(({ const Value t200802 = lengthOf(get(get(self, NM(151), SITE(133156)), NM(3159), SITE(133157)), SITE(133158)); !truthy(t200802) ? t200802 : Value(!truthy(get(self, NM(1479), SITE(133159)))); }))) {
return ({ const Value t200803 = get(self, NM(151), SITE(133160)); ({ const Value t200804[] = {Value(4.0)}; invoke(t200803, NM(1453), SITE(133161), t200804, uint32_t(1)); }); });
}
Box* n3_90796 = box(Value(0.0));
Value ring7_90797 = Value(function(w15138, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_90796), 0), most_90794, self}, 2));
Value S37_90798 = add(s2_90793, Value(Jmax(0.0, num(lead_90795)))); double B13_90799 = ((num(s2_90793) - 30.0) + Jmin(0.0, num(lead_90795)));
(void)({ const Value t200805[] = {get(self, NM(217), SITE(133162)), Value(std::floor((B13_90799 / G.PIECE_3929))), Value(std::floor(({ Value t200806 = add(S37_90798, Value(700.0)); (num(t200806) / G.PIECE_3929); }))), Value(function(w15139, "", 1, {self}, 2)), Value(1.0)}; call(ring7_90797, undefined, t200805, uint32_t(5)); });
(void)({ const Value t200807[] = {get(self, NM(665), SITE(133163)), Value(std::floor((B13_90799 / G.WOOD6_3933))), Value(std::floor(({ Value t200808 = add(S37_90798, Value(900.0)); (num(t200808) / G.WOOD6_3933); }))), Value(function(w15140, "", 1, {self}, 2)), Value(1.0)}; call(ring7_90797, undefined, t200807, uint32_t(5)); });
double a2_90800 = std::floor((B13_90799 / G.PIECE_3929)); double e_90801 = ({ double t200810 = std::ceil(({ Value t200809 = add(S37_90798, Value(G.SEE2_3930)); (num(t200809) / G.DEEP4_3931); })); (t200810 * G.DEEP4_3931); });
(void)({ const Value t200811[] = {get(self, NM(217), SITE(133164)), Value(a2_90800), Value(((e_90801 / G.PIECE_3929) - 1.0)), Value(function(w15141, "", 1, {self}, 2))}; call(ring7_90797, undefined, t200811, uint32_t(4)); });
(void)({ const Value t200812[] = {get(self, NM(325), SITE(133165)), Value(std::floor(({ Value t200813 = add(s2_90793, Value(G.SEE2_3930)); (num(t200813) / G.DEEP4_3931); }))), Value(std::floor(({ Value t200814 = add(S37_90798, Value(G.FAR9_3932)); (num(t200814) / G.DEEP4_3931); }))), Value(function(w15142, "", 1, {self}, 2))}; call(ring7_90797, undefined, t200812, uint32_t(4)); });
(void)({ const Value t200815[] = {get(self, NM(665), SITE(133166)), Value(std::floor((B13_90799 / G.WOOD6_3933))), Value(std::floor(({ Value t200816 = add(S37_90798, Value(G.TREES3_3934)); (num(t200816) / G.WOOD6_3933); }))), Value(function(w15143, "", 1, {self}, 2))}; call(ring7_90797, undefined, t200815, uint32_t(4)); });
return n3_90796->v;
}
// function 118113
Value w15173(const Call& c) { (void)c;     Value p2_90987 = c[0]; Value q3_90988 = c[1]; 
return Value(({ Value t201562 = get(p2_90987, NM(145), SITE(133978)); (num(t201562) - num(get(q3_90988, NM(145), SITE(133979)))); }));
}
// span6 118168
Value w15183(const Call& c) { (void)c;     Value d_91023 = c[0]; 
Value n3_91024 = ({ const Value t201592 = ({ const Value t201590 = d_91023; ({ const Value t201591[] = {regex(TX(6984), "g")}; invoke(t201590, NM(1086), SITE(134002), t201591, uint32_t(1)); }); }); ({ const Value t201593[] = {global(NM(1085), SITE(134003))}; invoke(t201592, NM(16), SITE(134004), t201593, uint32_t(1)); }); });
if (truthy(({ const Value t201594 = regex(TX(244), ""); ({ const Value t201595[] = {d_91023}; invoke(t201594, NM(230), SITE(134005), t201595, uint32_t(1)); }); }))) {
return listed({element(n3_91024, 0.0), ({ Value t201596 = element(n3_91024, 0.0); add(t201596, Value((2.0 * num(element(n3_91024, 2.0))))); })});
}
Value l_91025 = Value(array());
{ double i_91026 = 0.0;
for (; ({ double t201598 = (i_91026 + 1.0); less(Value(t201598), lengthOf(n3_91024, SITE(134006)), 0); }); (void)(i_91026 = (i_91026 + 2.0))) {
(void)({ const Value t201599 = l_91025; ({ const Value t201600[] = {element(n3_91024, i_91026)}; invoke(t201599, NM(2), SITE(134007), t201600, uint32_t(1)); }); });
} }
return listed({({ const Value t201601 = global(NM(14), SITE(134008)); ({ Arr* t201602 = array(1); spread(t201602, l_91025); const Value t201602r = invoke(t201601, NM(251), SITE(134009), t201602->a, uint32_t(t201602->n)); keep(t201602); t201602r; }); }), ({ const Value t201603 = global(NM(14), SITE(134010)); ({ Arr* t201604 = array(1); spread(t201604, l_91025); const Value t201604r = invoke(t201603, NM(250), SITE(134011), t201604->a, uint32_t(t201604->n)); keep(t201604); t201604r; }); })});
}
// over 119948
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91335 = c[0]; 
(void)({ const Value t202228 = P15_91335; ({ const Value t202229[] = {({ const Value t202230[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx2_4003, undefined, t202230, uint32_t(5)); }), TX(2594)}; invoke(t202228, NM(126), SITE(134289), t202229, uint32_t(2)); }); });
return undefined;
}
// function 120987
Value w15343(const Call& c) { (void)c;   const Value P15_91520 = c.fn->held_()[0];   
for (Walk t203363(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t203363.next();) { Value x_91521 = t203363.now();
(void)f4896(P15_91520, x_91521, Value((152.0 + Jmod(num(x_91521), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// nose 122443
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91766 = c[0]; 
Value f3_91767 = ({ const Value t204818[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_4002, undefined, t204818, uint32_t(4)); });
(void)({ const Value t204819 = P15_91766; ({ const Value t204820[] = {f3_91767, TX(2616)}; invoke(t204819, NM(201), SITE(135035), t204820, uint32_t(2)); }); });
(void)({ const Value t204821 = P15_91766; ({ const Value t204822[] = {f3_91767, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t204821, NM(265), SITE(135036), t204822, uint32_t(4)); }); });
(void)({ const Value t204823 = P15_91766; ({ const Value t204824[] = {TX(9190), Value(5.0), TX(2645), Value(0.8)}; invoke(t204823, NM(203), SITE(135037), t204824, uint32_t(4)); }); });
(void)f4943(P15_91766, made(SHAPE(2133), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2645), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2632), listed({Value(46.0), Value(98.0), TX(1544)}), ({ const Value t204825[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_4088, undefined, t204825, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t204826[] = {P15_91766, Value(58.0), TX(407), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7180, undefined, t204826, uint32_t(5)); });
(void)({ const Value t204827[] = {P15_91766, Value(92.0), Value(274.0), TX(1525)}; call(G.tops_4082, undefined, t204827, uint32_t(4)); });
return undefined;
}
// rear 123920
Value w15562(const Call& c) { (void)c;     Value P15_92070 = c[0]; 
(void)f4959(P15_92070, 0.0);
return undefined;
}
// rear 124957
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92296 = c[0]; 
Value B13_92297 = ({ const Value t208088[] = {G.S62_4143, TX(9524)}; call(G.hull4_4136, undefined, t208088, uint32_t(2)); });
(void)({ const Value t208089 = P15_92296; ({ const Value t208090[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t208089, NM(582), SITE(136117), t208090, uint32_t(3)); }); });
(void)({ const Value t208091 = P15_92296; ({ const Value t208092[] = {({ const Value t208093[] = {TX(9525)}; call(G.m_4135, undefined, t208093, uint32_t(1)); }), TX(242)}; invoke(t208091, NM(201), SITE(136118), t208092, uint32_t(2)); }); });
(void)({ const Value t208094 = P15_92296; ({ const Value t208095[] = {B13_92297}; invoke(t208094, NM(201), SITE(136119), t208095, uint32_t(1)); }); });
(void)({ const Value t208096[] = {P15_92296, B13_92297, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round11_4139, undefined, t208096, uint32_t(6)); });
if (!truthy(get(get(P15_92296, NM(142), SITE(136120)), NM(1019), SITE(136121)))) {
(void)({ const Value t208097 = P15_92296; ({ const Value t208098[] = {({ const Value t208099[] = {TX(9526)}; call(G.s_4134, undefined, t208099, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t208097, NM(1869), SITE(136122), t208098, uint32_t(4)); }); });
}
Value G17_92298 = ({ const Value t208100[] = {TX(9527)}; call(G.m_4135, undefined, t208100, uint32_t(1)); });
(void)({ const Value t208101 = P15_92296; ({ const Value t208102[] = {G17_92298, TX(242)}; invoke(t208101, NM(201), SITE(136123), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = P15_92296; ({ const Value t208104[] = {({ const Value t208105[] = {TX(9528)}; call(G.m_4135, undefined, t208105, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t208103, NM(265), SITE(136124), t208104, uint32_t(4)); }); });
(void)({ const Value t208106 = P15_92296; ({ const Value t208107[] = {G17_92298, Value(0.4), TX(2589), Value(0.6)}; invoke(t208106, NM(203), SITE(136125), t208107, uint32_t(4)); }); });
(void)({ const Value t208108 = P15_92296; ({ const Value t208109[] = {({ const Value t208110[] = {TX(9529)}; call(G.s_4134, undefined, t208110, uint32_t(1)); }), Value(0.8), TX(1456), Value(0.55)}; invoke(t208108, NM(203), SITE(136126), t208109, uint32_t(4)); }); });
(void)({ const Value t208111 = P15_92296; ({ const Value t208112[] = {({ const Value t208113[] = {TX(9530)}; call(G.s_4134, undefined, t208113, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.35), TX(1456), Value(0.22)}), listed({Value(0.7), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t208111, NM(1869), SITE(136127), t208112, uint32_t(4)); }); });
(void)({ const Value t208114 = P15_92296; ({ const Value t208115[] = {({ const Value t208116[] = {TX(9531)}; call(G.s_4134, undefined, t208116, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.8)}; invoke(t208114, NM(569), SITE(136128), t208115, uint32_t(4)); }); });
(void)({ const Value t208117 = P15_92296; ({ const Value t208118[] = {({ const Value t208119[] = {TX(9532)}; call(G.m_4135, undefined, t208119, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1456), Value(0.28)}), listed({Value(0.4), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t208117, NM(265), SITE(136129), t208118, uint32_t(4)); }); });
(void)({ const Value t208120 = P15_92296; ({ const Value t208121[] = {({ const Value t208122[] = {TX(9533)}; call(G.m_4135, undefined, t208122, uint32_t(1)); }), TX(1517), Value(0.22)}; invoke(t208120, NM(201), SITE(136130), t208121, uint32_t(3)); }); });
(void)({ const Value t208123 = P15_92296; ({ const Value t208124[] = {({ const Value t208125[] = {TX(9533)}; call(G.m_4135, undefined, t208125, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t208123, NM(203), SITE(136131), t208124, uint32_t(4)); }); });
(void)({ const Value t208126 = P15_92296; ({ const Value t208127[] = {({ const Value t208128[] = {TX(9534)}; call(G.m_4135, undefined, t208128, uint32_t(1)); }), TX(242)}; invoke(t208126, NM(201), SITE(136132), t208127, uint32_t(2)); }); });
{ double i_92300 = 0.0;
for (; (i_92300 < 8.0); (i_92300 = (i_92300 + 1.0))) {
(void)({ const Value t208130 = P15_92296; ({ const Value t208131[] = {({ const Value t208132[] = {glue({TX(9535), Value((77.6 + (i_92300 * 1.34))), TX(2640), Value((78.8 + (i_92300 * 1.4))), TX(9536), Value((77.6 + (i_92300 * 1.34)))})}; call(G.s_4134, undefined, t208132, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t208130, NM(203), SITE(136133), t208131, uint32_t(4)); }); });
} }
(void)({ const Value t208133 = P15_92296; ({ const Value t208134[] = {TX(1522), ({ const Value t208135[] = {TX(9537)}; call(G.m_4135, undefined, t208135, uint32_t(1)); }), TX(9000)}; invoke(t208133, NM(286), SITE(136134), t208134, uint32_t(3)); }); });
Value L3_92299 = ({ const Value t208136[] = {TX(9538)}; call(G.m_4135, undefined, t208136, uint32_t(1)); });
(void)({ const Value t208137 = P15_92296; ({ const Value t208138[] = {L3_92299, TX(242)}; invoke(t208137, NM(201), SITE(136135), t208138, uint32_t(2)); }); });
(void)({ const Value t208139 = P15_92296; ({ const Value t208140[] = {TX(1946), ({ const Value t208141[] = {TX(9539)}; call(G.s_4134, undefined, t208141, uint32_t(1)); })}; invoke(t208139, NM(286), SITE(136136), t208140, uint32_t(2)); }); });
(void)({ const Value t208142 = P15_92296; ({ const Value t208143[] = {TX(47), ({ const Value t208144[] = {TX(9540)}; call(G.s_4134, undefined, t208144, uint32_t(1)); })}; invoke(t208142, NM(286), SITE(136137), t208143, uint32_t(2)); }); });
(void)({ const Value t208145 = P15_92296; ({ const Value t208146[] = {TX(192), ({ const Value t208147[] = {TX(9541)}; call(G.s_4134, undefined, t208147, uint32_t(1)); })}; invoke(t208145, NM(286), SITE(136138), t208146, uint32_t(2)); }); });
(void)({ const Value t208148 = P15_92296; ({ const Value t208149[] = {TX(9542), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208148, NM(201), SITE(136139), t208149, uint32_t(2)); }); });
(void)({ const Value t208150 = P15_92296; ({ const Value t208151[] = {TX(2608), ({ const Value t208152[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_4138, undefined, t208152, uint32_t(5)); })}; invoke(t208150, NM(286), SITE(136140), t208151, uint32_t(2)); }); });
(void)({ const Value t208153 = P15_92296; ({ const Value t208154[] = {L3_92299, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.75), TX(263), Value(0.0)}), listed({Value(0.9), TX(263), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.25)})})}; invoke(t208153, NM(265), SITE(136141), t208154, uint32_t(4)); }); });
{ double y_92301 = 55.4;
for (; (y_92301 < 63.0); (void)(y_92301 = (y_92301 + 0.95))) {
(void)({ const Value t208156 = P15_92296; ({ const Value t208157[] = {glue({TX(9543), Value(y_92301), TX(9544)}), Value(0.16), TX(242), Value(0.32)}; invoke(t208156, NM(203), SITE(136142), t208157, uint32_t(4)); }); });
} }
(void)({ const Value t208158 = P15_92296; ({ const Value t208159[] = {TX(9545), Value(0.6), TX(242), Value(0.9)}; invoke(t208158, NM(569), SITE(136143), t208159, uint32_t(4)); }); });
(void)({ const Value t208160 = P15_92296; ({ const Value t208161[] = {L3_92299, Value(0.4), TX(2589), Value(0.7)}; invoke(t208160, NM(203), SITE(136144), t208161, uint32_t(4)); }); });
(void)({ const Value t208162 = P15_92296; ({ const Value t208163[] = {({ const Value t208164[] = {TX(9546)}; call(G.s_4134, undefined, t208164, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.8)}; invoke(t208162, NM(569), SITE(136145), t208163, uint32_t(4)); }); });
(void)({ const Value t208165[] = {P15_92296, B13_92297, Value(45.0), Value(55.0), TX(1456), Value(0.42)}; call(G.band5_4140, undefined, t208165, uint32_t(6)); });
(void)({ const Value t208166 = P15_92296; ({ const Value t208167[] = {({ const Value t208168[] = {TX(9547)}; call(G.m_4135, undefined, t208168, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1517), Value(0.4)})})}; invoke(t208166, NM(265), SITE(136146), t208167, uint32_t(4)); }); });
(void)({ const Value t208169 = P15_92296; ({ const Value t208170[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t208169, NM(614), SITE(136147), t208170, uint32_t(4)); }); });
(void)({ const Value t208171 = P15_92296; ({ const Value t208172[] = {TX(9548), Value(0.35), TX(2589), Value(0.45)}; invoke(t208171, NM(203), SITE(136148), t208172, uint32_t(4)); }); });
(void)({ const Value t208173 = P15_92296; ({ const Value t208174[] = {({ const Value t208175[] = {TX(9549)}; call(G.s_4134, undefined, t208175, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t208173, NM(569), SITE(136149), t208174, uint32_t(4)); }); });
(void)({ const Value t208176 = P15_92296; ({ const Value t208177[] = {({ const Value t208178[] = {TX(9550)}; call(G.m_4135, undefined, t208178, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.3)})})}; invoke(t208176, NM(265), SITE(136150), t208177, uint32_t(4)); }); });
(void)({ const Value t208179 = P15_92296; ({ const Value t208180[] = {({ const Value t208181[] = {TX(9551)}; call(G.s_4134, undefined, t208181, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208179, NM(126), SITE(136151), t208180, uint32_t(2)); }); });
(void)({ const Value t208182 = P15_92296; ({ const Value t208183[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t208182, NM(786), SITE(136152), t208183, uint32_t(4)); }); });
(void)({ const Value t208184 = P15_92296; ({ const Value t208185[] = {({ const Value t208186[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4137, undefined, t208186, uint32_t(4)); }), Value(0.7), TX(1523), Value(0.9)}; invoke(t208184, NM(569), SITE(136153), t208185, uint32_t(4)); }); });
return undefined;
}
// function 126844
Value w15732(const Call& c) { (void)c;     Value p_92896 = c[0]; 
return element(p_92896, 1.0);
}
// dash 127319
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93011 = c[0]; 
(void)({ const Value t212916 = P15_93011; ({ const Value t212917[] = {({ const Value t212918[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_4164, undefined, t212918, uint32_t(5)); }), TX(242)}; invoke(t212916, NM(201), SITE(137784), t212917, uint32_t(2)); }); });
(void)({ const Value t212919 = P15_93011; ({ const Value t212920[] = {({ const Value t212921[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_4164, undefined, t212921, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212919, NM(265), SITE(137785), t212920, uint32_t(4)); }); });
(void)({ const Value t212922 = P15_93011; ({ const Value t212923[] = {({ const Value t212924[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_4164, undefined, t212924, uint32_t(4)); }), TX(242)}; invoke(t212922, NM(201), SITE(137786), t212923, uint32_t(2)); }); });
Value d_93012 = ({ const Value t212925[] = {TX(10436)}; call(G.shut_4161, undefined, t212925, uint32_t(1)); });
(void)({ const Value t212926 = P15_93011; ({ const Value t212927[] = {d_93012, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t212926, NM(201), SITE(137787), t212927, uint32_t(2)); }); });
(void)({ const Value t212928 = P15_93011; ({ const Value t212929[] = {d_93012, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t212928, NM(265), SITE(137788), t212929, uint32_t(4)); }); });
(void)({ const Value t212930 = P15_93011; ({ const Value t212931[] = {({ const Value t212932[] = {TX(10437)}; call(G.run4_4162, undefined, t212932, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t212930, NM(203), SITE(137789), t212931, uint32_t(4)); }); });
(void)({ const Value t212933 = P15_93011; ({ const Value t212934[] = {({ const Value t212935[] = {TX(10438)}; call(G.shut_4161, undefined, t212935, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t212933, NM(265), SITE(137790), t212934, uint32_t(4)); }); });
(void)({ const Value t212936 = P15_93011; ({ const Value t212937[] = {({ const Value t212938[] = {TX(10439)}; call(G.run4_4162, undefined, t212938, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t212936, NM(203), SITE(137791), t212937, uint32_t(4)); }); });
(void)({ const Value t212939 = P15_93011; ({ const Value t212940[] = {({ const Value t212941[] = {TX(10440)}; call(G.shut_4161, undefined, t212941, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t212939, NM(265), SITE(137792), t212940, uint32_t(4)); }); });
(void)({ const Value t212942 = P15_93011; ({ const Value t212943[] = {({ const Value t212944[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4164, undefined, t212944, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t212942, NM(201), SITE(137793), t212943, uint32_t(2)); }); });
(void)({ const Value t212945 = P15_93011; ({ const Value t212946[] = {({ const Value t212947[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4164, undefined, t212947, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t212945, NM(203), SITE(137794), t212946, uint32_t(4)); }); });
(void)({ const Value t212948 = P15_93011; ({ const Value t212949[] = {({ const Value t212950[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_4164, undefined, t212950, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212948, NM(201), SITE(137795), t212949, uint32_t(2)); }); });
Value G17_93013 = ({ const Value t212951[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_4164, undefined, t212951, uint32_t(5)); });
(void)({ const Value t212952 = P15_93011; ({ const Value t212953[] = {G17_93013, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t212952, NM(201), SITE(137796), t212953, uint32_t(2)); }); });
(void)({ const Value t212954 = P15_93011; ({ const Value t212955[] = {G17_93013, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t212954, NM(265), SITE(137797), t212955, uint32_t(4)); }); });
(void)({ const Value t212956 = P15_93011; ({ const Value t212957[] = {G17_93013, Value(0.3), TX(242), Value(0.7)}; invoke(t212956, NM(203), SITE(137798), t212957, uint32_t(4)); }); });
for (Walk t212958(listed({Value((-1.0)), Value(1.0)})); t212958.next();) { Value k_93014 = t212958.now();
for (Walk t212959(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t212959.next();) { const Value t212960 = listOf(t212959.now()); Value x_93015 = element(t212960, 0.0); Value y_93016 = element(t212960, 1.0); Value c2_93017 = element(t212960, 2.0);
{
(void)({ const Value t212961 = P15_93011; ({ const Value t212962[] = {({ const Value t212963[] = {Value((1.0 + (num(k_93014) * num(x_93015)))), y_93016, Value(1.05)}; call(G.ov3_4163, undefined, t212963, uint32_t(3)); }), c2_93017}; invoke(t212961, NM(201), SITE(137799), t212962, uint32_t(2)); }); });
(void)({ const Value t212964 = P15_93011; ({ const Value t212965[] = {({ const Value t212966[] = {Value((1.0 + (num(k_93014) * num(x_93015)))), y_93016, Value(1.05)}; call(G.ov3_4163, undefined, t212966, uint32_t(3)); }), Value(0.2), TX(242), Value(0.7)}; invoke(t212964, NM(203), SITE(137800), t212965, uint32_t(4)); }); });
}
}
}
(void)({ const Value t212967[] = {P15_93011, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4172, undefined, t212967, uint32_t(7)); });
(void)({ const Value t212968 = P15_93011; ({ const Value t212969[] = {({ const Value t212970[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_4164, undefined, t212970, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212968, NM(201), SITE(137801), t212969, uint32_t(2)); }); });
(void)({ const Value t212971 = P15_93011; ({ const Value t212972[] = {({ const Value t212973[] = {TX(10441)}; call(G.shut_4161, undefined, t212973, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t212971, NM(265), SITE(137802), t212972, uint32_t(4)); }); });
(void)({ const Value t212974 = P15_93011; ({ const Value t212975[] = {TX(10442), Value(0.4), TX(242), Value(0.8)}; invoke(t212974, NM(203), SITE(137803), t212975, uint32_t(4)); }); });
(void)({ const Value t212976 = P15_93011; ({ const Value t212977[] = {TX(10443), Value(0.4), TX(242), Value(0.8)}; invoke(t212976, NM(203), SITE(137804), t212977, uint32_t(4)); }); });
(void)({ const Value t212978 = P15_93011; ({ const Value t212979[] = {({ const Value t212980[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4164, undefined, t212980, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t212978, NM(201), SITE(137805), t212979, uint32_t(2)); }); });
(void)({ const Value t212981 = P15_93011; ({ const Value t212982[] = {({ const Value t212983[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4164, undefined, t212983, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t212981, NM(203), SITE(137806), t212982, uint32_t(4)); }); });
(void)({ const Value t212984 = P15_93011; ({ const Value t212985[] = {({ const Value t212986[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_4164, undefined, t212986, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t212984, NM(203), SITE(137807), t212985, uint32_t(4)); }); });
(void)({ const Value t212987 = P15_93011; ({ const Value t212988[] = {TX(10444), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t212987, NM(203), SITE(137808), t212988, uint32_t(4)); }); });
{ double i_93018 = 0.0;
for (; (i_93018 < 4.0); (i_93018 = (i_93018 + 1.0))) {
for (Walk t212990(listed({Value(44.4), Value(49.0)})); t212990.next();) { Value x_93019 = t212990.now();
{
Value y_93020 = ({ const Value t212991[] = {Value(((-22.6) - (i_93018 * 1.55)))}; call(G.R_4155, undefined, t212991, uint32_t(1)); });
(void)({ const Value t212992 = P15_93011; ({ const Value t212993[] = {({ const Value t212994[] = {Value((num(x_93019) - 1.0)), Value((num(y_93020) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_4164, undefined, t212994, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t212992, NM(201), SITE(137809), t212993, uint32_t(3)); }); });
(void)({ const Value t212995 = P15_93011; ({ const Value t212996[] = {({ const Value t212997[] = {add(x_93019, Value(1.7)), y_93020, Value(0.25)}; call(G.ov3_4163, undefined, t212997, uint32_t(3)); }), (truthy(i_93018) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t212995, NM(201), SITE(137810), t212996, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t212998 = P15_93011; ({ const Value t212999[] = {({ const Value t213000[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4164, undefined, t213000, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t212998, NM(201), SITE(137811), t212999, uint32_t(2)); }); });
(void)({ const Value t213001 = P15_93011; ({ const Value t213002[] = {({ const Value t213003[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4164, undefined, t213003, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t213001, NM(265), SITE(137812), t213002, uint32_t(4)); }); });
(void)({ const Value t213004 = P15_93011; ({ const Value t213005[] = {({ const Value t213006[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4164, undefined, t213006, uint32_t(5)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t213004, NM(203), SITE(137813), t213005, uint32_t(4)); }); });
(void)({ const Value t213007 = P15_93011; ({ const Value t213008[] = {({ const Value t213009[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4164, undefined, t213009, uint32_t(5)); }), TX(242)}; invoke(t213007, NM(201), SITE(137814), t213008, uint32_t(2)); }); });
(void)({ const Value t213010 = P15_93011; ({ const Value t213011[] = {({ const Value t213012[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4164, undefined, t213012, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t213010, NM(203), SITE(137815), t213011, uint32_t(4)); }); });
(void)({ const Value t213013 = P15_93011; ({ const Value t213014[] = {({ const Value t213015[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_4164, undefined, t213015, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t213013, NM(201), SITE(137816), t213014, uint32_t(3)); }); });
(void)({ const Value t213016 = P15_93011; ({ const Value t213017[] = {({ const Value t213018[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov3_4163, undefined, t213018, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213016, NM(201), SITE(137817), t213017, uint32_t(2)); }); });
(void)({ const Value t213019 = P15_93011; ({ const Value t213020[] = {({ const Value t213021[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov3_4163, undefined, t213021, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213019, NM(201), SITE(137818), t213020, uint32_t(2)); }); });
{ double i_93021 = 0.0;
for (; (i_93021 < 5.0); (i_93021 = (i_93021 + 1.0))) {
(void)({ const Value t213023 = P15_93011; ({ const Value t213024[] = {({ const Value t213025[] = {Value((39.7 + (i_93021 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_4164, undefined, t213025, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t213023, NM(201), SITE(137819), t213024, uint32_t(2)); }); });
} }
{ double i_93022 = 0.0;
for (; (i_93022 < 5.0); (i_93022 = (i_93022 + 1.0))) {
{
(void)({ const Value t213027 = P15_93011; ({ const Value t213028[] = {({ const Value t213029[] = {Value((35.2 + (i_93022 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_4164, undefined, t213029, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t213027, NM(201), SITE(137820), t213028, uint32_t(2)); }); });
(void)({ const Value t213030 = P15_93011; ({ const Value t213031[] = {glue({TX(260), Value((36.1 + (i_93022 * 3.75))), TX(10445)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t213030, NM(203), SITE(137821), t213031, uint32_t(4)); }); });
}
} }
(void)({ const Value t213032 = P15_93011; ({ const Value t213033[] = {({ const Value t213034[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_4164, undefined, t213034, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213032, NM(201), SITE(137822), t213033, uint32_t(2)); }); });
for (Walk t213035(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t213035.next();) { const Value t213036 = listOf(t213035.now()); Value y_93023 = element(t213036, 0.0); Value x_93024 = element(t213036, 1.0); Value c2_93025 = element(t213036, 2.0);
{
(void)({ const Value t213037 = P15_93011; ({ const Value t213038[] = {glue({TX(10446), y_93023, TX(10447)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t213037, NM(203), SITE(137823), t213038, uint32_t(3)); }); });
(void)({ const Value t213039 = P15_93011; ({ const Value t213040[] = {({ const Value t213041[] = {x_93024, Value((num(y_93023) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_4164, undefined, t213041, uint32_t(5)); }), c2_93025, Value(0.85)}; invoke(t213039, NM(201), SITE(137824), t213040, uint32_t(3)); }); });
}
}
(void)({ const Value t213042 = P15_93011; ({ const Value t213043[] = {({ const Value t213044[] = {TX(10448)}; call(G.shut_4161, undefined, t213044, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213042, NM(201), SITE(137825), t213043, uint32_t(2)); }); });
(void)({ const Value t213045 = P15_93011; ({ const Value t213046[] = {({ const Value t213047[] = {TX(10449)}; call(G.shut_4161, undefined, t213047, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t213045, NM(201), SITE(137826), t213046, uint32_t(2)); }); });
(void)({ const Value t213048 = P15_93011; ({ const Value t213049[] = {TX(10450), Value(1.3), TX(2615)}; invoke(t213048, NM(203), SITE(137827), t213049, uint32_t(3)); }); });
(void)({ const Value t213050 = P15_93011; ({ const Value t213051[] = {({ const Value t213052[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4163, undefined, t213052, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213050, NM(201), SITE(137828), t213051, uint32_t(2)); }); });
(void)({ const Value t213053 = P15_93011; ({ const Value t213054[] = {({ const Value t213055[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4163, undefined, t213055, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t213053, NM(265), SITE(137829), t213054, uint32_t(4)); }); });
return undefined;
}
// cut2 129120
Value w15812(const Call& c) { (void)c;     Value d_93301 = c[0]; 
Value t_93302 = ({ const Value t216592 = d_93301; ({ const Value t216593[] = {regex(TX(11125), "g")}; invoke(t216592, NM(1086), SITE(138997), t216593, uint32_t(1)); }); }); Value out10_93303 = Value(array());
Value c2_93304 = TX(260); Value p_93305 = Value(array());
for (Walk t216594(t_93302); t216594.next();) { Value q2_93306 = t216594.now();
{
if (truthy(({ const Value t216595 = regex(TX(11126), ""); ({ const Value t216596[] = {q2_93306}; invoke(t216595, NM(230), SITE(138998), t216596, uint32_t(1)); }); }))) {
{
(void)(c2_93304 = q2_93306);
continue;
}
}
(void)({ const Value t216597 = p_93305; ({ const Value t216598[] = {Value(num(q2_93306))}; invoke(t216597, NM(2), SITE(138999), t216598, uint32_t(1)); }); });
if (({ Value t216600 = lengthOf(p_93305, SITE(139000)); equal(t216600, ({ Value t216599 = made(SHAPE(2143), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t216599, c2_93304); })); })) {
{
(void)({ const Value t216601 = out10_93303; ({ const Value t216602[] = {listed({c2_93304, p_93305})}; invoke(t216601, NM(2), SITE(139001), t216602, uint32_t(1)); }); });
(void)(p_93305 = Value(array()));
if (equal(c2_93304, TX(260))) {
(void)(c2_93304 = TX(1982));
}
}
}
}
}
return out10_93303;
}
// front 130240
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93583 = c[0]; 
Value D10_93584 = ({ const Value t218400[] = {G.F22_4233}; call(G.sym_4210, undefined, t218400, uint32_t(1)); }); Value R4_93585 = ({ const Value t218401[] = {TX(11525)}; call(G.sym_4210, undefined, t218401, uint32_t(1)); });
(void)({ const Value t218402 = P15_93583; ({ const Value t218403[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t218402, NM(582), SITE(139722), t218403, uint32_t(3)); }); });
(void)({ const Value t218404[] = {P15_93583, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4216, undefined, t218404, uint32_t(4)); });
(void)({ const Value t218405 = P15_93583; ({ const Value t218406[] = {D10_93584}; invoke(t218405, NM(201), SITE(139723), t218406, uint32_t(1)); }); });
(void)({ const Value t218407[] = {P15_93583, D10_93584, Value(86.0), Value(34.0), Value(182.0)}; call(G.round12_4214, undefined, t218407, uint32_t(5)); });
(void)({ const Value t218408[] = {P15_93583, D10_93584, Value(88.0), Value(104.0), Value(126.0), TX(1456), Value(0.2)}; call(G.band6_4215, undefined, t218408, uint32_t(7)); });
(void)({ const Value t218409 = P15_93583; ({ const Value t218410[] = {R4_93585, TX(2645)}; invoke(t218409, NM(201), SITE(139724), t218410, uint32_t(2)); }); });
(void)({ const Value t218411 = P15_93583; ({ const Value t218412[] = {R4_93585, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t218411, NM(265), SITE(139725), t218412, uint32_t(4)); }); });
(void)({ const Value t218413 = P15_93583; ({ const Value t218414[] = {TX(11526), Value(0.8), TX(2589), Value(0.6)}; invoke(t218413, NM(203), SITE(139726), t218414, uint32_t(4)); }); });
Value W9_93586 = TX(11527);
(void)({ const Value t218415[] = {P15_93583, W9_93586, TX(11528), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_4217, undefined, t218415, uint32_t(6)); });
(void)({ const Value t218416 = P15_93583; ({ const Value t218417[] = {W9_93586, Value(0.6), TX(2632), Value(0.7)}; invoke(t218416, NM(203), SITE(139727), t218417, uint32_t(4)); }); });
(void)({ const Value t218418 = P15_93583; ({ const Value t218419[] = {W9_93586, Value(0.25), TX(2589), Value(0.4)}; invoke(t218418, NM(203), SITE(139728), t218419, uint32_t(4)); }); });
(void)({ const Value t218420 = P15_93583; ({ const Value t218421[] = {({ const Value t218422[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_4213, undefined, t218422, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218420, NM(201), SITE(139729), t218421, uint32_t(3)); }); });
(void)({ const Value t218423 = P15_93583; ({ const Value t218424[] = {TX(11529), Value(0.9), TX(2632), Value(0.95)}; invoke(t218423, NM(203), SITE(139730), t218424, uint32_t(4)); }); });
(void)({ const Value t218425 = P15_93583; ({ const Value t218426[] = {TX(11530), Value(0.9), TX(2632), Value(0.95)}; invoke(t218425, NM(203), SITE(139731), t218426, uint32_t(4)); }); });
for (Walk t218427(listed({Value(11.0), Value(57.0)})); t218427.next();) { Value x_93590 = t218427.now();
(void)({ const Value t218428 = P15_93583; ({ const Value t218429[] = {({ const Value t218430[] = {x_93590, Value(131.6), Value(1.3)}; call(G.ell_4212, undefined, t218430, uint32_t(3)); }), TX(2632)}; invoke(t218428, NM(201), SITE(139732), t218429, uint32_t(2)); }); });
}
(void)({ const Value t218431 = P15_93583; ({ const Value t218432[] = {TX(11531), Value(0.45), TX(2589), Value(0.45)}; invoke(t218431, NM(569), SITE(139733), t218432, uint32_t(4)); }); });
(void)({ const Value t218433 = P15_93583; ({ const Value t218434[] = {TX(11532), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t218433, NM(265), SITE(139734), t218434, uint32_t(4)); }); });
(void)({ const Value t218435 = P15_93583; ({ const Value t218436[] = {TX(11533), Value(0.45), TX(1517), Value(0.6)}; invoke(t218435, NM(203), SITE(139735), t218436, uint32_t(4)); }); });
(void)({ const Value t218437 = P15_93583; ({ const Value t218438[] = {TX(11534), Value(0.4), TX(1517), Value(0.55)}; invoke(t218437, NM(203), SITE(139736), t218438, uint32_t(4)); }); });
Value G17_93587 = TX(11535);
(void)({ const Value t218439 = P15_93583; ({ const Value t218440[] = {G17_93587}; invoke(t218439, NM(201), SITE(139737), t218440, uint32_t(1)); }); });
(void)({ const Value t218441 = P15_93583; ({ const Value t218442[] = {G17_93587, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t218441, NM(265), SITE(139738), t218442, uint32_t(4)); }); });
(void)({ const Value t218443 = P15_93583; ({ const Value t218444[] = {G17_93587, Value(0.8), TX(2632), Value(0.8)}; invoke(t218443, NM(203), SITE(139739), t218444, uint32_t(4)); }); });
(void)({ const Value t218445 = P15_93583; ({ const Value t218446[] = {G17_93587, Value(0.3), TX(2589), Value(0.5)}; invoke(t218445, NM(203), SITE(139740), t218446, uint32_t(4)); }); });
{ double x_93591 = 6.0;
for (; (x_93591 < 58.0); (void)(x_93591 = (x_93591 + 2.3))) {
(void)({ const Value t218448 = P15_93583; ({ const Value t218449[] = {glue({TX(260), Value(x_93591), TX(11536), Value(x_93591), TX(9142)}), Value(1.2), TX(242), Value(1.0)}; invoke(t218448, NM(569), SITE(139741), t218449, uint32_t(4)); }); });
} }
(void)({ const Value t218450 = P15_93583; ({ const Value t218451[] = {({ const Value t218452[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4212, undefined, t218452, uint32_t(3)); }), TX(1517), Value(0.35)}; invoke(t218450, NM(201), SITE(139742), t218451, uint32_t(3)); }); });
(void)({ const Value t218453 = P15_93583; ({ const Value t218454[] = {({ const Value t218455[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4212, undefined, t218455, uint32_t(3)); })}; invoke(t218453, NM(201), SITE(139743), t218454, uint32_t(1)); }); });
(void)({ const Value t218456 = P15_93583; ({ const Value t218457[] = {({ const Value t218458[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4212, undefined, t218458, uint32_t(3)); }), Value(1.6), TX(2632), Value(0.95)}; invoke(t218456, NM(203), SITE(139744), t218457, uint32_t(4)); }); });
(void)({ const Value t218459 = P15_93583; ({ const Value t218460[] = {({ const Value t218461[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4212, undefined, t218461, uint32_t(3)); }), Value(0.3), TX(2589), Value(0.5)}; invoke(t218459, NM(203), SITE(139745), t218460, uint32_t(4)); }); });
(void)({ const Value t218462 = P15_93583; ({ const Value t218463[] = {({ const Value t218464[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4212, undefined, t218464, uint32_t(4)); }), TX(1517), Value(0.5)}; invoke(t218462, NM(126), SITE(139746), t218463, uint32_t(3)); }); });
(void)({ const Value t218465 = P15_93583; ({ const Value t218466[] = {({ const Value t218467[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4212, undefined, t218467, uint32_t(3)); }), TX(1523)}; invoke(t218465, NM(126), SITE(139747), t218466, uint32_t(2)); }); });
(void)({ const Value t218468 = P15_93583; ({ const Value t218469[] = {({ const Value t218470[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4212, undefined, t218470, uint32_t(3)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t218468, NM(569), SITE(139748), t218469, uint32_t(4)); }); });
(void)({ const Value t218471 = P15_93583; ({ const Value t218472[] = {({ const Value t218473[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4212, undefined, t218473, uint32_t(3)); }), TX(2616)}; invoke(t218471, NM(126), SITE(139749), t218472, uint32_t(2)); }); });
(void)({ const Value t218474 = P15_93583; ({ const Value t218475[] = {TX(212), ({ const Value t218476[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4212, undefined, t218476, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t218474, NM(286), SITE(139750), t218475, uint32_t(3)); }); });
{ double x_93592 = 55.6;
for (; (x_93592 < 70.0); (void)(x_93592 = (x_93592 + 1.9))) {
(void)({ const Value t218478 = P15_93583; ({ const Value t218479[] = {glue({TX(260), Value(x_93592), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_93592 - 62.4), 2.0))))), TX(241), Value(x_93592), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_93592 - 62.4), 2.0)))))}), Value(0.25), TX(2616), Value(0.6)}; invoke(t218478, NM(569), SITE(139751), t218479, uint32_t(4)); }); });
} }
Value V4_93588 = ({ const Value t218480[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_4213, undefined, t218480, uint32_t(5)); });
(void)({ const Value t218481 = P15_93583; ({ const Value t218482[] = {V4_93588, TX(2632)}; invoke(t218481, NM(126), SITE(139752), t218482, uint32_t(2)); }); });
(void)({ const Value t218483 = P15_93583; ({ const Value t218484[] = {V4_93588, Value(0.35), TX(2589), Value(0.7)}; invoke(t218483, NM(569), SITE(139753), t218484, uint32_t(4)); }); });
(void)({ const Value t218485 = P15_93583; ({ const Value t218486[] = {TX(1946), ({ const Value t218487[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_4213, undefined, t218487, uint32_t(5)); }), TX(1525)}; invoke(t218485, NM(286), SITE(139754), t218486, uint32_t(3)); }); });
{ double x_93593 = 55.0;
for (; (x_93593 < 72.0); (void)(x_93593 = (x_93593 + 2.0))) {
(void)({ const Value t218489 = P15_93583; ({ const Value t218490[] = {glue({TX(260), Value(x_93593), TX(11537)}), Value(0.25), TX(2589), Value(0.25)}; invoke(t218489, NM(569), SITE(139755), t218490, uint32_t(4)); }); });
} }
Value K_93589 = ({ const Value t218491[] = {TX(11538)}; call(G.sym_4210, undefined, t218491, uint32_t(1)); });
(void)({ const Value t218492 = P15_93583; ({ const Value t218493[] = {K_93589, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218492, NM(201), SITE(139756), t218493, uint32_t(2)); }); });
(void)({ const Value t218494 = P15_93583; ({ const Value t218495[] = {K_93589, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2589), Value(0.6)}), listed({Value(0.25), TX(2589), Value(0.22)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.68), TX(263), Value(0.5)}), listed({Value(0.82), TX(2589), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218494, NM(265), SITE(139757), t218495, uint32_t(4)); }); });
(void)({ const Value t218496 = P15_93583; ({ const Value t218497[] = {K_93589, Value(0.4), TX(2589), Value(0.7)}; invoke(t218496, NM(203), SITE(139758), t218497, uint32_t(4)); }); });
(void)({ const Value t218498 = P15_93583; ({ const Value t218499[] = {TX(11539), Value(0.4), TX(2589), Value(0.6)}; invoke(t218498, NM(569), SITE(139759), t218499, uint32_t(4)); }); });
(void)({ const Value t218500 = P15_93583; ({ const Value t218501[] = {({ const Value t218502[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4213, undefined, t218502, uint32_t(5)); }), TX(242)}; invoke(t218500, NM(201), SITE(139760), t218501, uint32_t(2)); }); });
(void)({ const Value t218503 = P15_93583; ({ const Value t218504[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t218503, NM(614), SITE(139761), t218504, uint32_t(4)); }); });
return undefined;
}
// front 130387
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93610 = c[0]; 
Value D10_93611 = ({ const Value t218663[] = {G.F11_4235}; call(G.sym_4210, undefined, t218663, uint32_t(1)); }); Value up6_93612 = ({ const Value t218668 = ({ const Value t218664 = get(get(P15_93610, NM(142), SITE(139824)), NM(506), SITE(139825)); truthy(t218664) ? t218664 : Value(equal(get(get(P15_93610, NM(142), SITE(139826)), NM(224), SITE(139827)), TX(9003))); }); truthy(t218668) ? t218668 : Value(less(({ Value t218666; t218666 = ({ const Value t218667 = get(get(P15_93610, NM(142), SITE(139828)), NM(224), SITE(139829)); if (t218667.none()) goto L218665; get(t218667, NM(478), SITE(139830)); }); L218665: t218666; }), Value(0.0), 1)); });
(void)({ const Value t218669 = P15_93610; ({ const Value t218670[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t218669, NM(582), SITE(139831), t218670, uint32_t(3)); }); });
(void)({ const Value t218671 = P15_93610; ({ const Value t218672[] = {D10_93611}; invoke(t218671, NM(201), SITE(139832), t218672, uint32_t(1)); }); });
(void)({ const Value t218673[] = {P15_93610, D10_93611, Value(84.5), Value(18.0), Value(126.8)}; call(G.round12_4214, undefined, t218673, uint32_t(5)); });
Value W9_93613 = TX(11581);
(void)({ const Value t218674[] = {P15_93610, W9_93613, TX(11582), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_4217, undefined, t218674, uint32_t(6)); });
(void)({ const Value t218675 = P15_93610; ({ const Value t218676[] = {({ const Value t218677[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_4213, undefined, t218677, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218675, NM(201), SITE(139833), t218676, uint32_t(3)); }); });
(void)({ const Value t218678 = P15_93610; ({ const Value t218679[] = {TX(11583), Value(0.9), TX(242), Value(1.0)}; invoke(t218678, NM(203), SITE(139834), t218679, uint32_t(4)); }); });
(void)({ const Value t218680 = P15_93610; ({ const Value t218681[] = {TX(11584), Value(0.9), TX(242), Value(1.0)}; invoke(t218680, NM(203), SITE(139835), t218681, uint32_t(4)); }); });
Value N8_93614 = TX(11585);
(void)({ const Value t218682 = P15_93610; ({ const Value t218683[] = {N8_93614, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1456), Value(0.55)}), listed({Value(0.4), TX(1456), Value(0.28)}), listed({Value(1.0), TX(1517), Value(0.2)})})}; invoke(t218682, NM(265), SITE(139836), t218683, uint32_t(4)); }); });
(void)({ const Value t218684 = P15_93610; ({ const Value t218685[] = {TX(11586), Value(0.5), TX(2589), Value(0.8)}; invoke(t218684, NM(569), SITE(139837), t218685, uint32_t(4)); }); });
(void)({ const Value t218686 = P15_93610; ({ const Value t218687[] = {TX(11587), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t218686, NM(1869), SITE(139838), t218687, uint32_t(4)); }); });
(void)({ const Value t218688 = P15_93610; ({ const Value t218689[] = {TX(11588), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1544), Value(0.6)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t218688, NM(265), SITE(139839), t218689, uint32_t(4)); }); });
(void)({ const Value t218690 = P15_93610; ({ const Value t218691[] = {TX(11589), TX(242)}; invoke(t218690, NM(201), SITE(139840), t218691, uint32_t(2)); }); });
(void)({ const Value t218692 = P15_93610; ({ const Value t218693[] = {TX(11590), Value(0.4), TX(2589), Value(0.6)}; invoke(t218692, NM(203), SITE(139841), t218693, uint32_t(4)); }); });
(void)({ const Value t218694 = P15_93610; ({ const Value t218695[] = {TX(11591), Value(0.55), TX(2589), Value(0.85)}; invoke(t218694, NM(203), SITE(139842), t218695, uint32_t(4)); }); });
(void)({ const Value t218696 = P15_93610; ({ const Value t218697[] = {TX(11592), Value(0.45), TX(2589), Value(0.8)}; invoke(t218696, NM(569), SITE(139843), t218697, uint32_t(4)); }); });
if (truthy(up6_93612)) {
{
(void)({ const Value t218698 = P15_93610; ({ const Value t218699[] = {TX(11593), TX(242)}; invoke(t218698, NM(126), SITE(139844), t218699, uint32_t(2)); }); });
(void)({ const Value t218700 = P15_93610; ({ const Value t218701[] = {TX(11594)}; invoke(t218700, NM(126), SITE(139845), t218701, uint32_t(1)); }); });
(void)({ const Value t218702 = P15_93610; ({ const Value t218703[] = {({ const Value t218704[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_4213, undefined, t218704, uint32_t(5)); }), TX(2632)}; invoke(t218702, NM(126), SITE(139846), t218703, uint32_t(2)); }); });
(void)({ const Value t218705 = P15_93610; ({ const Value t218706[] = {TX(212), ({ const Value t218707[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_4213, undefined, t218707, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t218705, NM(286), SITE(139847), t218706, uint32_t(3)); }); });
{ double x_93618 = 50.6;
for (; (x_93618 < 67.0); (void)(x_93618 = (x_93618 + 1.9))) {
(void)({ const Value t218709 = P15_93610; ({ const Value t218710[] = {glue({TX(260), Value(x_93618), TX(11595)}), Value(0.22), TX(2616), Value(0.5)}; invoke(t218709, NM(569), SITE(139848), t218710, uint32_t(4)); }); });
} }
}
}
Value L3_93615 = TX(11596);
(void)({ const Value t218711 = P15_93610; ({ const Value t218712[] = {L3_93615, TX(242)}; invoke(t218711, NM(126), SITE(139849), t218712, uint32_t(2)); }); });
(void)({ const Value t218713 = P15_93610; ({ const Value t218714[] = {TX(9002), TX(11597), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t218713, NM(286), SITE(139850), t218714, uint32_t(3)); }); });
for (Walk t218715(listed({Value(52.8), Value(53.9)})); t218715.next();) { Value y_93619 = t218715.now();
(void)({ const Value t218716 = P15_93610; ({ const Value t218717[] = {glue({TX(11598), add(y_93619, Value(0.4)), TX(11599), Value((num(y_93619) - 0.1))}), Value(0.25), TX(2616), Value(0.7)}; invoke(t218716, NM(569), SITE(139851), t218717, uint32_t(4)); }); });
}
Value S37_93616 = TX(11600);
(void)({ const Value t218718 = P15_93610; ({ const Value t218719[] = {S37_93616, TX(2594)}; invoke(t218718, NM(201), SITE(139852), t218719, uint32_t(2)); }); });
(void)({ const Value t218720 = P15_93610; ({ const Value t218721[] = {S37_93616, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218720, NM(265), SITE(139853), t218721, uint32_t(4)); }); });
(void)({ const Value t218722 = P15_93610; ({ const Value t218723[] = {TX(11601), Value(0.5), TX(242), Value(0.8)}; invoke(t218722, NM(203), SITE(139854), t218723, uint32_t(4)); }); });
(void)({ const Value t218724 = P15_93610; ({ const Value t218725[] = {TX(11602), Value(0.5), TX(242), Value(0.8)}; invoke(t218724, NM(203), SITE(139855), t218725, uint32_t(4)); }); });
(void)({ const Value t218726 = P15_93610; ({ const Value t218727[] = {S37_93616, Value(0.4), TX(2589), Value(0.7)}; invoke(t218726, NM(203), SITE(139856), t218727, uint32_t(4)); }); });
(void)({ const Value t218728 = P15_93610; ({ const Value t218729[] = {TX(1946), ({ const Value t218730[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_4213, undefined, t218730, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t218728, NM(286), SITE(139857), t218729, uint32_t(3)); }); });
{ double x_93620 = 48.0;
for (; (x_93620 < 66.0); (void)(x_93620 = (x_93620 + 2.0))) {
(void)({ const Value t218732 = P15_93610; ({ const Value t218733[] = {glue({TX(260), Value(x_93620), TX(11603)}), Value(0.22), TX(2589), Value(0.28)}; invoke(t218732, NM(569), SITE(139858), t218733, uint32_t(4)); }); });
} }
(void)({ const Value t218734 = P15_93610; ({ const Value t218735[] = {TX(11604), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1857), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.45)})})}; invoke(t218734, NM(1869), SITE(139859), t218735, uint32_t(4)); }); });
Value M7_93617 = TX(11605);
(void)({ const Value t218736 = P15_93610; ({ const Value t218737[] = {M7_93617, TX(242)}; invoke(t218736, NM(201), SITE(139860), t218737, uint32_t(2)); }); });
for (Walk t218738(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t218738.next();) { Value x_93621 = t218738.now();
(void)({ const Value t218739 = P15_93610; ({ const Value t218740[] = {glue({TX(260), x_93621, TX(11606)}), Value(0.8), TX(2594), Value(1.0)}; invoke(t218739, NM(203), SITE(139861), t218740, uint32_t(4)); }); });
}
(void)({ const Value t218741 = P15_93610; ({ const Value t218742[] = {TX(11607), TX(1544)}; invoke(t218741, NM(201), SITE(139862), t218742, uint32_t(2)); }); });
(void)({ const Value t218743 = P15_93610; ({ const Value t218744[] = {TX(11607), TX(1517), Value(0.55)}; invoke(t218743, NM(201), SITE(139863), t218744, uint32_t(3)); }); });
(void)({ const Value t218745 = P15_93610; ({ const Value t218746[] = {M7_93617, Value(0.45), TX(2589), Value(0.7)}; invoke(t218745, NM(203), SITE(139864), t218746, uint32_t(4)); }); });
(void)({ const Value t218747 = P15_93610; ({ const Value t218748[] = {TX(11608), TX(242)}; invoke(t218747, NM(126), SITE(139865), t218748, uint32_t(2)); }); });
(void)({ const Value t218749 = P15_93610; ({ const Value t218750[] = {({ const Value t218751[] = {TX(11609)}; call(G.sym_4210, undefined, t218751, uint32_t(1)); }), TX(242)}; invoke(t218749, NM(201), SITE(139866), t218750, uint32_t(2)); }); });
(void)({ const Value t218752 = P15_93610; ({ const Value t218753[] = {({ const Value t218754[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_4213, undefined, t218754, uint32_t(5)); }), TX(242)}; invoke(t218752, NM(201), SITE(139867), t218753, uint32_t(2)); }); });
(void)({ const Value t218755 = P15_93610; ({ const Value t218756[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t218755, NM(614), SITE(139868), t218756, uint32_t(4)); }); });
return undefined;
}
// rear 130820
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93827 = c[0]; 
(void)({ const Value t219393 = P15_93827; ({ const Value t219394[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t219393, NM(582), SITE(140120), t219394, uint32_t(3)); }); });
(void)({ const Value t219395 = P15_93827; ({ const Value t219396[] = {TX(11704), TX(242)}; invoke(t219395, NM(201), SITE(140121), t219396, uint32_t(2)); }); });
(void)({ const Value t219397 = P15_93827; ({ const Value t219398[] = {TX(11705), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t219397, NM(201), SITE(140122), t219398, uint32_t(2)); }); });
(void)({ const Value t219399[] = {P15_93827, ({ const Value t219400[] = {G.S31_4260}; call(G.hull5_4242, undefined, t219400, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4246, undefined, t219399, uint32_t(4)); });
(void)({ const Value t219401[] = {P15_93827, ({ const Value t219402[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4242, undefined, t219402, uint32_t(1)); }), ({ const Value t219403[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4242, undefined, t219403, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_4247, undefined, t219401, uint32_t(6)); });
(void)({ const Value t219404 = P15_93827; ({ const Value t219405[] = {({ const Value t219406[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4242, undefined, t219406, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1517), Value(0.42)}), listed({Value(0.6), TX(1544), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t219404, NM(265), SITE(140123), t219405, uint32_t(4)); }); });
(void)({ const Value t219407 = P15_93827; ({ const Value t219408[] = {TX(11706), Value(0.8), TX(2589), Value(0.95)}; invoke(t219407, NM(203), SITE(140124), t219408, uint32_t(4)); }); });
(void)({ const Value t219409 = P15_93827; ({ const Value t219410[] = {TX(11707), Value(0.5), TX(2589), Value(0.75)}; invoke(t219409, NM(569), SITE(140125), t219410, uint32_t(4)); }); });
(void)({ const Value t219411 = P15_93827; ({ const Value t219412[] = {TX(11708), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1517), Value(0.15)}), listed({Value(0.7), TX(1517), Value(0.55)}), listed({Value(1.0), TX(1857), Value(0.9)})})}; invoke(t219411, NM(265), SITE(140126), t219412, uint32_t(4)); }); });
(void)({ const Value t219413 = P15_93827; ({ const Value t219414[] = {TX(11709), Value(0.5), TX(2589), Value(0.6)}; invoke(t219413, NM(203), SITE(140127), t219414, uint32_t(4)); }); });
(void)({ const Value t219415 = P15_93827; ({ const Value t219416[] = {({ const Value t219417[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4244, undefined, t219417, uint32_t(5)); }), TX(242)}; invoke(t219415, NM(201), SITE(140128), t219416, uint32_t(2)); }); });
(void)({ const Value t219418 = P15_93827; ({ const Value t219419[] = {({ const Value t219420[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4245, undefined, t219420, uint32_t(3)); }), TX(2632)}; invoke(t219418, NM(201), SITE(140129), t219419, uint32_t(2)); }); });
(void)({ const Value t219421 = P15_93827; ({ const Value t219422[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t219421, NM(614), SITE(140130), t219422, uint32_t(4)); }); });
(void)({ const Value t219423 = P15_93827; ({ const Value t219424[] = {TX(11710), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219423, NM(126), SITE(140131), t219424, uint32_t(2)); }); });
(void)({ const Value t219425 = P15_93827; ({ const Value t219426[] = {TX(1946), TX(11711)}; invoke(t219425, NM(286), SITE(140132), t219426, uint32_t(2)); }); });
(void)({ const Value t219427 = P15_93827; ({ const Value t219428[] = {TX(47), TX(11712)}; invoke(t219427, NM(286), SITE(140133), t219428, uint32_t(2)); }); });
(void)({ const Value t219429 = P15_93827; ({ const Value t219430[] = {TX(11713), TX(46)}; invoke(t219429, NM(126), SITE(140134), t219430, uint32_t(2)); }); });
(void)({ const Value t219431 = P15_93827; ({ const Value t219432[] = {TX(47), TX(11714)}; invoke(t219431, NM(286), SITE(140135), t219432, uint32_t(2)); }); });
(void)({ const Value t219433 = P15_93827; ({ const Value t219434[] = {TX(2608), TX(11715)}; invoke(t219433, NM(286), SITE(140136), t219434, uint32_t(2)); }); });
for (Walk t219435(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t219435.next();) { Value y_93828 = t219435.now();
(void)({ const Value t219436 = P15_93827; ({ const Value t219437[] = {glue({TX(11716), y_93828, TX(11717), y_93828}), Value(0.25), TX(242), Value(0.3)}; invoke(t219436, NM(569), SITE(140137), t219437, uint32_t(4)); }); });
}
(void)({ const Value t219438 = P15_93827; ({ const Value t219439[] = {TX(11718), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t219438, NM(1869), SITE(140138), t219439, uint32_t(4)); }); });
(void)({ const Value t219440 = P15_93827; ({ const Value t219441[] = {TX(11719), Value(0.4), TX(2589), Value(0.6)}; invoke(t219440, NM(569), SITE(140139), t219441, uint32_t(4)); }); });
(void)({ const Value t219442 = P15_93827; ({ const Value t219443[] = {TX(11720), Value(1.0), TX(2589), Value(0.95)}; invoke(t219442, NM(203), SITE(140140), t219443, uint32_t(4)); }); });
(void)({ const Value t219444 = P15_93827; ({ const Value t219445[] = {({ const Value t219446[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4242, undefined, t219446, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t219444, NM(265), SITE(140141), t219445, uint32_t(4)); }); });
(void)({ const Value t219447 = P15_93827; ({ const Value t219448[] = {({ const Value t219449[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4242, undefined, t219449, uint32_t(1)); }), TX(242)}; invoke(t219447, NM(201), SITE(140142), t219448, uint32_t(2)); }); });
(void)({ const Value t219450 = P15_93827; ({ const Value t219451[] = {({ const Value t219452[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4242, undefined, t219452, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(1.0), TX(1857), Value(0.2)})})}; invoke(t219450, NM(265), SITE(140143), t219451, uint32_t(4)); }); });
(void)({ const Value t219453 = P15_93827; ({ const Value t219454[] = {({ const Value t219455[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4244, undefined, t219455, uint32_t(5)); }), TX(242)}; invoke(t219453, NM(201), SITE(140144), t219454, uint32_t(2)); }); });
(void)({ const Value t219456 = P15_93827; ({ const Value t219457[] = {({ const Value t219458[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4244, undefined, t219458, uint32_t(5)); }), TX(1517), Value(0.35)}; invoke(t219456, NM(126), SITE(140145), t219457, uint32_t(3)); }); });
(void)({ const Value t219459 = P15_93827; ({ const Value t219460[] = {({ const Value t219461[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4244, undefined, t219461, uint32_t(5)); }), Value(0.25), TX(2589), Value(0.6)}; invoke(t219459, NM(569), SITE(140146), t219460, uint32_t(4)); }); });
(void)({ const Value t219462 = P15_93827; ({ const Value t219463[] = {({ const Value t219464[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4242, undefined, t219464, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1517), Value(0.7)}), listed({Value(0.6), TX(1544), Value(0.9)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t219462, NM(265), SITE(140147), t219463, uint32_t(4)); }); });
(void)({ const Value t219465 = P15_93827; ({ const Value t219466[] = {TX(11721), Value(0.4), TX(2589), Value(0.5)}; invoke(t219465, NM(203), SITE(140148), t219466, uint32_t(4)); }); });
(void)({ const Value t219467 = P15_93827; ({ const Value t219468[] = {TX(11722), TX(242)}; invoke(t219467, NM(201), SITE(140149), t219468, uint32_t(2)); }); });
(void)({ const Value t219469 = P15_93827; ({ const Value t219470[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219469, NM(786), SITE(140150), t219470, uint32_t(5)); }); });
(void)({ const Value t219471 = P15_93827; ({ const Value t219472[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219471, NM(786), SITE(140151), t219472, uint32_t(5)); }); });
(void)({ const Value t219473 = P15_93827; ({ const Value t219474[] = {TX(11723), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t219473, NM(1869), SITE(140152), t219474, uint32_t(4)); }); });
(void)({ const Value t219475 = P15_93827; ({ const Value t219476[] = {({ const Value t219477[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4242, undefined, t219477, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t219475, NM(265), SITE(140153), t219476, uint32_t(4)); }); });
if (!truthy(get(get(P15_93827, NM(142), SITE(140154)), NM(1019), SITE(140155)))) {
{
(void)({ const Value t219478 = P15_93827; ({ const Value t219479[] = {TX(11724), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(1.0), TX(1544)})})}; invoke(t219478, NM(1869), SITE(140156), t219479, uint32_t(4)); }); });
(void)({ const Value t219480 = P15_93827; ({ const Value t219481[] = {({ const Value t219482[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4242, undefined, t219482, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1857)}), listed({Value(0.45), TX(1517)}), listed({Value(0.5), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t219480, NM(265), SITE(140157), t219481, uint32_t(4)); }); });
(void)({ const Value t219483 = P15_93827; ({ const Value t219484[] = {TX(11725), Value(0.35), TX(1456), Value(0.6)}; invoke(t219483, NM(203), SITE(140158), t219484, uint32_t(4)); }); });
(void)({ const Value t219485 = P15_93827; ({ const Value t219486[] = {TX(11726), Value(0.4), TX(2589), Value(0.8)}; invoke(t219485, NM(203), SITE(140159), t219486, uint32_t(4)); }); });
}
}
return undefined;
}
// p 131390
Value f15925(double r_93917, double o_93918, double c2_93913, double s2_93914) { 
return glue({Value(((r_93917 * c2_93913) - (o_93918 * s2_93914))), TX(1), Value(((r_93917 * s2_93914) + (o_93918 * c2_93913)))});
}
// function 135438
Value w16077(const Call& c) { (void)c;   const Value h4_94939 = c.fn->held_()[0];  Value n3_94940 = c[0]; 
return ({ const Value t227738[] = {({ const Value t227739 = h4_94939; ({ const Value t227740[] = {n3_94940, add(n3_94940, Value(2.0))}; invoke(t227739, NM(231), SITE(143242), t227740, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(143241)), undefined, t227738, uint32_t(2)); });
}
// CLOTH7 135440
Value w16078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94941 = c[0]; 
return ({ const Value t227741[] = {get(({ const Value t227742[] = {Value(44.0), (truthy(get(get(P15_94941, NM(142), SITE(143247)), NM(6), SITE(143248))) ? add(TX(1442), ({ const Value t227745 = ({ const Value t227743 = get(get(P15_94941, NM(142), SITE(143243)), NM(6), SITE(143244)); ({ const Value t227744[] = {Value(function(w16079, "", 1, {}, 2))}; invoke(t227743, NM(16), SITE(143245), t227744, uint32_t(1)); }); }); ({ const Value t227746[] = {TX(2)}; invoke(t227745, NM(17), SITE(143246), t227746, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1578, undefined, t227742, uint32_t(2)); }), NM(181), SITE(143249))}; call(G.rgb9_4325, undefined, t227741, uint32_t(1)); });
}
// bonnet 135759
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95016 = c[0]; 
Value N8_95017 = ({ const Value t228325[] = {TX(13461)}; call(G.shut_4161, undefined, t228325, uint32_t(1)); });
(void)({ const Value t228326 = P15_95016; ({ const Value t228327[] = {N8_95017, TX(1544)}; invoke(t228326, NM(201), SITE(143465), t228327, uint32_t(2)); }); });
(void)({ const Value t228328 = P15_95016; ({ const Value t228329[] = {N8_95017, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t228328, NM(265), SITE(143466), t228329, uint32_t(4)); }); });
(void)({ const Value t228330 = P15_95016; ({ const Value t228331[] = {({ const Value t228332[] = {TX(13462)}; call(G.run4_4162, undefined, t228332, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228330, NM(203), SITE(143467), t228331, uint32_t(4)); }); });
for (Walk t228333(listed({Value((-92.0)), Value(32.0)})); t228333.next();) { Value x_95018 = t228333.now();
{
(void)({ const Value t228334 = P15_95016; ({ const Value t228335[] = {({ const Value t228336[] = {glue({Value((num(x_95018) - 14.0)), TX(9781), Value((num(x_95018) - 8.0)), TX(13463), x_95018, TX(13464), add(x_95018, Value(8.0)), TX(13465), add(x_95018, Value(12.0)), TX(13466)})}; call(G.shut_4161, undefined, t228336, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228334, NM(265), SITE(143468), t228335, uint32_t(4)); }); });
{ double i_95019 = 0.0;
for (; (i_95019 < 4.0); (i_95019 = (i_95019 + 1.0))) {
(void)({ const Value t228338 = P15_95016; ({ const Value t228339[] = {glue({TX(260), Value((num(x_95018) - 7.0)), TX(1), Value(((-15.2) - (i_95019 * 1.1))), TX(241), add(x_95018, Value(7.0)), TX(1), Value(((-15.4) - (i_95019 * 1.1)))}), Value(0.4), TX(242), Value(0.55)}; invoke(t228338, NM(203), SITE(143469), t228339, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t228340 = P15_95016; ({ const Value t228341[] = {TX(13467), Value(1.1), TX(242), Value(1.0)}; invoke(t228340, NM(203), SITE(143470), t228341, uint32_t(4)); }); });
(void)({ const Value t228342 = P15_95016; ({ const Value t228343[] = {TX(13468), Value(0.3), TX(2616), Value(0.5)}; invoke(t228342, NM(203), SITE(143471), t228343, uint32_t(4)); }); });
return undefined;
}
// function 137506
Value w16299(const Call& c) { (void)c;   const double way3_95960 = num(c.fn->held_()[0]); const Value chute2_95956 = c.fn->held_()[1]; const double v0_95959 = num(c.fn->held_()[2]);  Value v_95961 = c[0]; 
return Value(({ double t230789 = (less(v_95961, Value(30.0), 0) ? ((num(v_95961) * num(v_95961)) / 24.0) : 0.0); Jmax(t230789, (way3_95960 * (truthy(({ const Value t230788 = chute2_95956; !truthy(t230788) ? t230788 : Value(less(v_95961, Value(v0_95959), 0)); })) ? (num(v_95961) / v0_95959) : (((num(v_95961) * num(v_95961)) / v0_95959) / v0_95959)))); }));
}
// light 137849
Value w16352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_96220 = c[0]; Value K_96221 = c[1]; Value st4_96222 = c[2]; Value s2_96223 = c[3]; 
Value t_96224 = ({ const Value t231281 = ({ const Value t231279 = self; ({ const Value t231280[] = {s2_96223}; invoke(t231279, NM(481), SITE(145124), t231280, uint32_t(1)); }); }); set(self, NM(152), t231281, SITE(145125)); t231281; }); Value day17_96225 = ({ const Value t231282[] = {Value(Jmod((Jmod(num(get(st4_96222, NM(152), SITE(145126))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2999, undefined, t231282, uint32_t(1)); });
if (!truthy(t_96224)) {
return undefined;
}
(void)({ const Value t231285 = ({ const Value t231283 = self; ({ const Value t231284[] = {t_96224, st4_96222}; invoke(t231283, NM(913), SITE(145127), t231284, uint32_t(2)); }); }); set(sh3_96220, NM(3360), t231285, SITE(145128)); t231285; });
(void)({ const Value t231286 = day17_96225; set(sh3_96220, NM(3361), t231286, SITE(145129)); t231286; });
Value inn_96226 = ({ const Value t231287[] = {get(self, NM(4), SITE(145130)), s2_96223}; call(G.underAt_2923, undefined, t231287, uint32_t(2)); });
if (!truthy(inn_96226)) {
return undefined;
}
Value H6_96227 = get(t_96224, NM(77), SITE(145131));
Value a2_96228 = element(H6_96227, 0.0); Value b_96229 = element(H6_96227, 0.0); Value k_96230 = Value(0.0);
{ double i_96233 = 0.0;
for (; ({ double t231289 = i_96233; less(Value(t231289), lengthOf(H6_96227, SITE(145132)), 0); }); (i_96233 = (i_96233 + 1.0))) {
{
if (less(s2_96223, get(element(H6_96227, i_96233), NM(125), SITE(145133)), 3)) {
{
(void)(a2_96228 = (b_96229 = element(H6_96227, i_96233)));
(void)(k_96230 = Value(0.0));
if (truthy(({ const bool t231290 = less(s2_96223, get(element(H6_96227, i_96233), NM(126), SITE(145134)), 1); !t231290 ? Value(t231290) : element(H6_96227, (i_96233 + 1.0)); }))) {
{
(void)(b_96229 = element(H6_96227, (i_96233 + 1.0)));
(void)(k_96230 = ({ const Value t231291[] = {s2_96223, get(element(H6_96227, i_96233), NM(126), SITE(145135)), Value((num(get(element(H6_96227, (i_96233 + 1.0)), NM(125), SITE(145136))) - 60.0))}; call(G.ease_258, undefined, t231291, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_96231 = ({ const Value t231295 = ({ const Value t231292[] = {({ const Value t231293[] = {get(a2_96228, NM(57), SITE(145137)), day17_96225}; call(G.fogAt_3753, undefined, t231293, uint32_t(2)); }), ({ const Value t231294[] = {get(b_96229, NM(57), SITE(145138)), day17_96225}; call(G.fogAt_3753, undefined, t231294, uint32_t(2)); }), k_96230}; call(G.mixc13_4402, undefined, t231292, uint32_t(3)); }); ({ const Value t231296[] = {Value(function(w16353, "", 1, {}, 2))}; invoke(t231295, NM(16), SITE(145139), t231296, uint32_t(1)); }); }); double thick_96232 = ({ Value t231299 = ({ const Value t231297[] = {s2_96223, get(t_96224, NM(78), SITE(145140)), add(get(t_96224, NM(78), SITE(145141)), Value(30.0))}; call(G.ease_258, undefined, t231297, uint32_t(3)); }); (num(t231299) * num(({ const Value t231298[] = {Value((num(get(t_96224, NM(76), SITE(145142))) - num(s2_96223))), Value(0.0), Value(120.0)}; call(G.ease_258, undefined, t231298, uint32_t(3)); }))); });
(void)({ const Value t231301 = ({ Arr* t231300 = array(2); spread(t231300, f3_96231); t231300->push(Value((5600.0 / Jmax(0.02, thick_96232)))); Value{t231300}; }); set(sh3_96220, NM(392), t231301, SITE(145143)); t231301; });
(void)({ const Value t231303 = ({ Arr* t231302 = array(2); spread(t231302, f3_96231); t231302->push(Value(0.0)); Value{t231302}; }); set(sh3_96220, NM(3362), t231303, SITE(145144)); t231303; });
(void)({ const Value t231304 = f3_96231; set(sh3_96220, NM(346), t231304, SITE(145145)); t231304; });
(void)({ const Value t231305 = listed({element(get(sh3_96220, NM(239), SITE(145146)), 0.0), element(get(sh3_96220, NM(239), SITE(145147)), 1.0), Value(0.0), Value(0.0)}); set(sh3_96220, NM(239), t231305, SITE(145148)); t231305; });
return undefined;
}
// function 137986
Value w16366(const Call& c) { (void)c;   const Value m3_96327 = c.fn->held_()[0];  Value k_96331 = c[0]; 
return ({ Value t231539 = ({ Value t231538 = ({ Value t231537 = element(m3_96327, k_96331); add(t231537, element(m3_96327, add(Value(4.0), k_96331))); }); add(t231538, element(m3_96327, add(Value(8.0), k_96331))); }); add(t231539, element(m3_96327, add(Value(12.0), k_96331))); });
}
// row 138128
Value w16378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_96428 = c[0]; Value n3_96429 = c[1]; Value q2_96430 = c[2]; 
Value c2_96431 = ({ const Value t231734 = self; Value t231733 = get(t231734, NM(159), SITE(145438)); if (!truthy(t231733)) { t231733 = ({ const Value t231740 = ({ const Value t231735 = global(NM(51), SITE(145440)); ({ const Value t231736[] = {({ const Value t231737 = global(NM(5), SITE(145441)); ({ const Value t231738[] = {TX(19)}; invoke(t231737, NM(41), SITE(145442), t231738, uint32_t(1)); }); }), made(SHAPE(658), {Value(({ double t231739 = G.W7_4408; (t231739 * G.COLS4_4412); })), Value(G.H5_4409)})}; invoke(t231735, NM(453), SITE(145443), t231736, uint32_t(2)); }); }); ({ const Value t231741[] = {TX(20)}; invoke(t231740, NM(43), SITE(145444), t231741, uint32_t(1)); }); }); set(t231734, NM(159), t231733, SITE(145439)); } t231733; }); Value o_96432 = f50(land2_96428, n3_96429, q2_96430);
(void)({ const Value t231742 = c2_96431; ({ const Value t231743[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231742, NM(567), SITE(145445), t231743, uint32_t(6)); }); });
(void)({ const Value t231744 = c2_96431; ({ const Value t231745[] = {Value(0.0), Value(0.0), Value(({ double t231746 = G.W7_4408; (t231746 * G.COLS4_4412); })), Value(G.H5_4409)}; invoke(t231744, NM(1835), SITE(145446), t231745, uint32_t(4)); }); });
{ double i_96433 = 0.0;
for (; ({ double t231748 = i_96433; (t231748 < G.COLS4_4412); }); (i_96433 = (i_96433 + 1.0))) {
{
(void)({ const Value t231749 = c2_96431; invoke(t231749, NM(35), SITE(145447), nullptr, uint32_t(0)); });
(void)({ const Value t231750 = c2_96431; invoke(t231750, NM(179), SITE(145448), nullptr, uint32_t(0)); });
(void)({ const Value t231751 = c2_96431; ({ const Value t231752[] = {Value((({ double t231753 = i_96433; (t231753 * G.W7_4408); }) + 1.0)), Value(1.0), Value((G.W7_4408 - 2.0)), Value((G.H5_4409 - 2.0))}; invoke(t231751, NM(244), SITE(145449), t231752, uint32_t(4)); }); });
(void)({ const Value t231754 = c2_96431; invoke(t231754, NM(316), SITE(145450), nullptr, uint32_t(0)); });
(void)({ const Value t231755 = c2_96431; ({ const Value t231756[] = {Value(({ double t231757 = (i_96433 + 0.5); (t231757 * G.W7_4408); })), Value((G.H5_4409 - 5.0))}; invoke(t231755, NM(200), SITE(145451), t231756, uint32_t(2)); }); });
(void)({ const Value t231758 = TX(13582); set(c2_96431, NM(27), t231758, SITE(145452)); t231758; });
(void)({ const Value t231759 = c2_96431; invoke(t231759, NM(179), SITE(145453), nullptr, uint32_t(0)); });
(void)({ const Value t231760 = c2_96431; ({ const Value t231761[] = {Value(0.0), Value(0.0), Value(({ double t231762 = (0.3 * G.H5_4409); (t231762 / G.HIGH2_4410); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU60_4415)}; invoke(t231760, NM(180), SITE(145454), t231761, uint32_t(7)); }); });
(void)({ const Value t231763 = c2_96431; invoke(t231763, NM(181), SITE(145455), nullptr, uint32_t(0)); });
double m3_96434 = ({ double t231764 = G.H5_4409; (t231764 / G.HIGH2_4410); });
if (((i_96433 < 12.0) || (i_96433 == 21.0))) {
{
(void)({ const Value t231765 = c2_96431; ({ const Value t231766[] = {Value(m3_96434), Value((-m3_96434))}; invoke(t231765, NM(175), SITE(145456), t231766, uint32_t(2)); }); });
(void)({ double t231768 = ({ double t231767 = (Jmod(i_96433, 6.0) / 6.0); (t231767 * G.TAU60_4415); }); bool t231769 = ((i_96433 > 5.0) && (i_96433 < 12.0)); f53(c2_96431, o_96432, t231768, t231769, (i_96433 == 21.0)); });
}
} else {
(void)f803(c2_96431, Value(0.0), Value(0.0), Value(m3_96434), ({ Obj* t231770 = object(6); copyInto(t231770, o_96432); t231770->put(NM(141), ((i_96433 < 20.0) ? Value(({ double t231771 = ((i_96433 - 12.0) / 8.0); (t231771 * G.TAU60_4415); })) : ({ 0.0; undefined; }))); t231770->put(NM(143), ((i_96433 < 20.0) ? TX(71) : TX(69))); t231770->put(NM(886), n3_96429); t231770->put(NM(153), n3_96429); t231770->put(NM(49), TX(84)); Value{t231770}; }));
}
(void)({ const Value t231772 = c2_96431; invoke(t231772, NM(40), SITE(145457), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231773 = get(self, NM(338), SITE(145458)); ({ const Value t231774[] = {get(self, NM(152), SITE(145459)), get(c2_96431, NM(1532), SITE(145460)), Value(0.0), Value((num(n3_96429) * G.H5_4409)), Value(equal(n3_96429, Value((G.KINDS_377 - 1.0))))}; invoke(t231773, NM(181), SITE(145461), t231774, uint32_t(5)); }); });
return undefined;
}
// on13 138353
Value w16394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_96560 = c.fn->held_()[0]; const Value st4_96559 = c.fn->held_()[1]; const Value len2_96565 = c.fn->held_()[2]; const Value v_96563 = c.fn->held_()[3];  Value x_96567 = c[0]; Value o_96568 = c[1]; 
double e_96569 = (num(x_96567) - num(s2_96560)); double g_96570 = (less(get(st4_96559, NM(187), SITE(145781)), Value(0.0), 0) ? (-e_96569) : e_96569);
(void)({ const double t232135 = ({ double t232134 = ({ Value t232127 = ({ const Value t232119 = get(st4_96559, NM(892), SITE(145782)); truthy(t232119) ? t232119 : Value(0.0); }); (num(t232127) * ((({ Value t232125 = ({ const Value t232124[] = {Value(e_96569)}; call(G.abs11_4417, undefined, t232124, uint32_t(1)); }); less(t232125, Value((num(len2_96565) / 2.0)), 0); }) || less(({ const Value t232126 = get(st4_96559, NM(892), SITE(145787)); truthy(t232126) ? t232126 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t232123 = ({ const Value t232120[] = {Value((num(x_96567) - num(get(get(self, NM(54), SITE(145783)), NM(78), SITE(145784))))), Value(14.1)}; call(G.lat_1226, undefined, t232120, uint32_t(2)); }); (num(t232123) / num(({ const Value t232121[] = {Value(1.0), ({ const Value t232122[] = {Value((num(s2_96560) - num(get(get(self, NM(54), SITE(145785)), NM(78), SITE(145786))))), Value(14.1)}; call(G.lat_1226, undefined, t232122, uint32_t(2)); })}; call(G.max11_4420, undefined, t232121, uint32_t(2)); }))); }))); }); (t232134 + ((({ Value t232132 = ({ const Value t232131[] = {Value(e_96569)}; call(G.abs11_4417, undefined, t232131, uint32_t(1)); }); less(t232132, Value((num(len2_96565) / 2.0)), 0); }) || less(({ const Value t232133 = get(st4_96559, NM(892), SITE(145792)); truthy(t232133) ? t232133 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t232130 = ({ const Value t232128[] = {Value((num(x_96567) - num(get(get(self, NM(54), SITE(145788)), NM(78), SITE(145789))))), Value(14.1)}; call(G.lat_1226, undefined, t232128, uint32_t(2)); }); (num(t232130) - num(({ const Value t232129[] = {Value((num(s2_96560) - num(get(get(self, NM(54), SITE(145790)), NM(78), SITE(145791))))), Value(14.1)}; call(G.lat_1226, undefined, t232129, uint32_t(2)); }))); }))); }); set(self, NM(548), Value(t232135), SITE(145793)); t232135; });
return Value((((g_96570 > (((-num(len2_96565)) / 2.0) - 0.4)) && (g_96570 < ({ double t232136 = ((num(len2_96565) / 2.0) + 1.2); (t232136 + (num(v_96563) * 2.5)); }))) && less(({ const Value t232137[] = {Value((num(o_96568) - num(get(self, NM(548), SITE(145794)))))}; call(G.abs11_4417, undefined, t232137, uint32_t(1)); }), Value(1.4), 0)));
}
// paint 138407
Value w16396(const Call& c) { (void)c;   const Value life_96579 = c.fn->held_()[0]; const Value K_96572 = c.fn->held_()[1]; const Value a2_96592 = c.fn->held_()[2]; const Value dir_96623 = c.fn->held_()[3]; const Value air_96619 = c.fn->held_()[4]; const Value walk6_96615 = c.fn->held_()[5]; const Value pose3_96616 = c.fn->held_()[6];   
return ({ const Value t232275 = life_96579; ({ const Value t232276[] = {K_96572, ({ const Value t232277 = global(NM(51), SITE(145926)); ({ const Value t232278[] = {({ const Value t232279 = global(NM(51), SITE(145927)); ({ const Value t232280[] = {({ const Value t232281 = global(NM(51), SITE(145928)); ({ const Value t232282[] = {a2_96592}; invoke(t232281, NM(232), SITE(145929), t232282, uint32_t(1)); }); })}; invoke(t232279, NM(1522), SITE(145930), t232280, uint32_t(1)); }); }), a2_96592, made(SHAPE(6), {dir_96623, (truthy(air_96619) ? ({ 0.0; undefined; }) : walk6_96615), pose3_96616}), (truthy(air_96619) ? made(SHAPE(2207), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t232277, NM(453), SITE(145931), t232278, uint32_t(4)); }); })}; invoke(t232275, NM(414), SITE(145932), t232276, uint32_t(2)); }); });
}
// trail 139506
Value w16466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97047 = c[0]; Value p_97048 = c[1]; Value v_97049 = c[2]; const Value t233478 = c[3]; needObject(t233478); Value len2_97050 = get(t233478, NM(59), SITE(147009)); Value w_97051 = get(t233478, NM(4), SITE(147010)); Value much2_97052 = get(t233478, NM(248), SITE(147011)); Value col_97053 = get(t233478, NM(193), SITE(147012)); Value time_97054 = get(t233478, NM(153), SITE(147013)); Value wind_97055 = get(t233478, NM(301), SITE(147014)); Value t233479 = get(t233478, NM(454), SITE(147015)); if (t233479.undef()) t233479 = Value(1.0); Value high4_97056 = t233479; Value t233480 = get(t233478, NM(136), SITE(147016)); if (t233480.undef()) t233480 = Value(0.0); Value seed2_97057 = t233480; 
double speed_97058 = ({ Value t233481 = element(v_97049, 0.0); Jhypot(num(t233481), num(element(v_97049, 2.0))); });
if ((less(much2_97052, Value(0.02), 0) || (speed_97058 < 5.0))) {
return undefined;
}
double N8_97059 = 11.0; double life_97060 = (0.95 + (0.35 * num(high4_97056))); double dx_97061 = (num(element(v_97049, 0.0)) / speed_97058); double dz_97062 = (num(element(v_97049, 2.0)) / speed_97058);
{ Box* i_97063 = box(Value(0.0));
for (bool t233482 = false;; t233482 = true) { if (t233482) { i_97063 = box(i_97063->v); (i_97063->v = Value((num(i_97063->v) + 1.0)));
 } if (!less(i_97063->v, Value(N8_97059), 0)) break;
{
double u_97065 = ({ double t233484 = ({ double t233483 = (num(time_97054) / life_97060); (t233483 * (0.85 + (0.3 * f16467(1.0, i_97063, seed2_97057)))); }); (t233484 + f16467(2.0, i_97063, seed2_97057)); }); double k_97066 = std::floor(u_97065); double q2_97067 = (u_97065 - k_97066); Value h22_97068 = ({ const Value t233485 = Value(function(w16468, "", 1, {}, 2)); ({ const Value t233486[] = {Value((std::sin(num(add(Value(((k_97066 * 7.13) + (num(i_97063->v) * 3.1))), seed2_97057))) * 9137.3))}; call(t233485, undefined, t233486, uint32_t(1)); }); }); double age2_97069 = (q2_97067 * life_97060); double back5_97070 = (({ double t233487 = (num(len2_97050) * 0.5); (t233487 * (truthy(Jmod(num(i_97063->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_97058 * age2_97069) * (1.0 - (0.32 * std::exp(((-age2_97069) * 3.0)))))); double side7_97071 = ({ double t233489 = ({ double t233488 = ((truthy(double(i32(num(i_97063->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_97051)); (t233488 * (0.32 + (0.25 * num(h22_97068)))); }); (t233489 + (((num(h22_97068) - 0.5) * age2_97069) * 2.2)); }); double up6_97072 = (0.12 + ((num(high4_97056) * (0.35 + (0.75 * num(h22_97068)))) * (1.0 - std::exp(((-age2_97069) * 3.2))))); double r_97073 = ((0.3 + (1.5 * Jpow(age2_97069, 0.75))) * (0.65 + (0.35 * num(high4_97056))));
(void)({ const Value t233490 = self; ({ const Value t233491[] = {Value(({ double t233492 = ((num(element(p_97048, 0.0)) - (dx_97061 * back5_97070)) - (dz_97062 * side7_97071)); (t233492 + ((num(element(wind_97055, 0.0)) * age2_97069) * 0.55)); })), add(element(p_97048, 1.0), Value(Jmax(up6_97072, (r_97073 * 0.85)))), Value(({ double t233493 = ((num(element(p_97048, 2.0)) - (dz_97062 * back5_97070)) + (dx_97061 * side7_97071)); (t233493 + ((num(element(wind_97055, 2.0)) * age2_97069) * 0.55)); })), Value(r_97073), col_97053, Value((((num(much2_97052) * 0.3) * Jpow((1.0 - q2_97067), 1.4)) * Jmin(1.0, (q2_97067 * 9.0))))}; invoke(t233490, NM(752), SITE(147017), t233491, uint32_t(6)); }); });
}
} }
(void)({ id_97047; undefined; });
return undefined;
}
// function 140451
Value w16552(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_97322 = c.fn->held_()[0]; const Value K_97357 = c.fn->held_()[1]; const Value L3_97358 = c.fn->held_()[2];   
return f4550(self, st4_97322, K_97357, L3_97358);
}
// function 140454
Value w16554(const Call& c) { (void)c;   const double gust2_97393 = num(c.fn->held_()[0]); const Value here3_97359 = c.fn->held_()[1]; const Value fwd_97391 = c.fn->held_()[2]; const Value rgt_97392 = c.fn->held_()[3];  Value i_97463 = c[0]; 
return Value(((-gust2_97393) * ({ double t234887 = ({ Value t234884 = ({ const Value t234883 = get(here3_97359, NM(301), SITE(148226)); truthy(t234883) ? t234883 : Value(0.0); }); (num(t234884) * num(element(fwd_97391, i_97463))); }); (t234887 + ({ Value t234886 = ({ const Value t234885 = get(here3_97359, NM(114), SITE(148227)); truthy(t234885) ? t234885 : Value(0.0); }); (num(t234886) * num(element(rgt_97392, i_97463))); })); })));
}
// after 141965
Value w16698(const Call& c) { (void)c;     Value D10_98243 = c[0]; Value P15_98244 = c[1]; Value far7_98245 = c[2]; 

if (truthy(far7_98245)) {
return f16699(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_98244, D10_98243);
}
(void)f16699(listed({({ const Value t237121 = D10_98243; ({ const Value t237122[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t237121, NM(54), SITE(149619), t237122, uint32_t(3)); }); }), ({ const Value t237123 = D10_98243; ({ const Value t237124[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t237123, NM(54), SITE(149620), t237124, uint32_t(3)); }); })}), 3.4, P15_98244, D10_98243);
(void)f16699(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_98244, D10_98243);
return undefined;
}
// function 142849
Value w16767(const Call& c) { (void)c;   const Value L3_98453 = c.fn->held_()[0];  Value v_98454 = c[0]; 
Value q2_98455 = ({ const Value t238108 = L3_98453; ({ const Value t238109[] = {v_98454}; invoke(t238108, NM(296), SITE(150131), t238109, uint32_t(1)); }); });
return ({ const Value t238110 = q2_98455; ({ const Value t238111[] = {Value(function(w16768, "", 2, {v_98454, L3_98453}, 2))}; invoke(t238110, NM(16), SITE(150132), t238111, uint32_t(1)); }); });
}
// function 143705
Value w16830(const Call& c) { (void)c;     Value p_98826 = c[0]; 
return ({ const Value t239020 = ({ const Value t239018 = p_98826; ({ const Value t239019[] = {TX(1)}; invoke(t239018, NM(20), SITE(150997), t239019, uint32_t(1)); }); }); ({ const Value t239021[] = {Value(function(w16831, "", 1, {}, 2))}; invoke(t239020, NM(16), SITE(150998), t239021, uint32_t(1)); }); });
}
// body3 145869
Value f16980(Value x_99703, Value l_99717, Value r_99718) { 
(void)({ const Value t241955 = x_99703; invoke(t241955, NM(179), SITE(153358), nullptr, uint32_t(0)); });
for (Walk t241956(l_99717); t241956.next();) { Value p_99725 = t241956.now();
(void)({ const Value t241957 = x_99703; ({ const Value t241958[] = {element(p_99725, 0.0), element(p_99725, 1.0)}; invoke(t241957, NM(185), SITE(153359), t241958, uint32_t(2)); }); });
}
{ Value i_99726 = lengthOf(r_99718, SITE(153360));
for (; truthy(({ const double t241960 = num(i_99726); i_99726 = Value((t241960 - 1.0)); t241960; })); ) {
(void)({ const Value t241961 = x_99703; ({ const Value t241962[] = {element(element(r_99718, i_99726), 0.0), element(element(r_99718, i_99726), 1.0)}; invoke(t241961, NM(185), SITE(153361), t241962, uint32_t(2)); }); });
} }
(void)({ const Value t241963 = x_99703; invoke(t241963, NM(184), SITE(153362), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 146368
Value w17022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242566 = ({ Obj* t242565 = object(1); copyInto(t242565, G.REST2_4697); Value{t242565}; }); set(self, NM(253), t242566, SITE(153829)); t242566; });
(void)({ const double t242567 = (-1.0); set(self, NM(152), Value(t242567), SITE(153830)); t242567; });
(void)({ const Value t242568 = TX(2); set(self, NM(57), t242568, SITE(153831)); t242568; });
(void)({ const Value t242569 = null; set(self, NM(538), t242569, SITE(153832)); t242569; });
(void)({ const Value t242571 = ({ const Value t242570[] = {Value(340.0)}; construct(global(NM(539), SITE(153833)), t242570, uint32_t(1)); }); set(self, NM(548), t242571, SITE(153834)); t242571; });
(void)({ const bool t242572 = false; set(self, NM(510), Value(t242572), SITE(153835)); t242572; });
(void)({ const Value t242573 = Value(array()); set(self, NM(3587), t242573, SITE(153836)); t242573; });
(void)({ const double t242574 = 0.0; set(self, NM(1242), Value(t242574), SITE(153837)); t242574; });
(void)({ const double t242575 = 0.0; set(self, NM(1161), Value(t242575), SITE(153838)); t242575; });
(void)({ const Value t242576 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(136), t242576, SITE(153839)); t242576; });
return self;
}
// keys3 148170
Value w17176(const Call& c) { (void)c;     Value id_100898 = c[0]; 
return ({ const Value t245245 = ({ const Value t245243 = global(NM(51), SITE(156468)); ({ const Value t245244[] = {global(NM(3637), SITE(156469))}; invoke(t245243, NM(468), SITE(156470), t245244, uint32_t(1)); }); }); ({ const Value t245246[] = {Value(function(w17177, "", 1, {id_100898}, 2))}; invoke(t245245, NM(53), SITE(156471), t245246, uint32_t(1)); }); });
}
// function 149620
Value w17336(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_101328 = c.fn->held_()[0];  Value o_101332 = c[0]; 
return Value((!equal(o_101332, v_101328) && ({ Value t247022 = get(o_101332, NM(533), SITE(158208)); less(t247022, get(self, NM(152), SITE(158209)), 1); })));
}
// function 149971
Value w17404(const Call& c) { (void)c;     Value e_101489 = c[0]; 
return Value((({ double t247719 = ({ double t247716 = ({ Value t247713 = ({ const Value t247709 = e_101489; ({ const Value t247710[] = {TX(1890), TX(239), TX(14193)}; invoke(t247709, NM(54), SITE(158781), t247710, uint32_t(3)); }); }); (num(t247713) * (truthy(({ const Value t247711 = e_101489; ({ const Value t247712[] = {TX(187)}; invoke(t247711, NM(54), SITE(158782), t247712, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247716 * num(({ const Value t247714 = e_101489; ({ const Value t247715[] = {Value(6.0), Value(14.0)}; invoke(t247714, NM(404), SITE(158783), t247715, uint32_t(2)); }); }))); }); (t247719 * num(({ const Value t247717 = e_101489; ({ const Value t247718[] = {Value(55.0), Value(230.0)}; invoke(t247717, NM(421), SITE(158784), t247718, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150086
Value w17510(const Call& c) { Globals& G = *now_; (void)c;     Value e_101595 = c[0]; 
return Value(({ double t248455 = ({ Value t248451 = get(e_101595, NM(1654), SITE(159131)); (num(t248451) * (1.0 - num(({ const Value t248450[] = {get(e_101595, NM(134), SITE(159132)), Value((-7.0)), Value((-3.0))}; call(G.up3_4797, undefined, t248450, uint32_t(3)); })))); }); (t248455 * num(({ Value t248454 = ({ Value t248453 = ({ double t248452 = (0.4 * num(get(e_101595, NM(292), SITE(159133)))); add(Value(t248452), get(e_101595, NM(3763), SITE(159134))); }); add(t248453, get(e_101595, NM(351), SITE(159135))); }); add(t248454, get(e_101595, NM(3762), SITE(159136))); }))); }));
}
// function 150138
Value w17558(const Call& c) { Globals& G = *now_; (void)c;     Value e_101643 = c[0]; 
return Value(({ double t248813 = ({ double t248811 = ({ Value t248809 = ({ const Value t248806 = e_101643; ({ const Value t248807[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t248806, NM(421), SITE(159298), t248807, uint32_t(3)); }); }); (num(t248809) * num(({ Value t248808 = get(e_101643, NM(351), SITE(159299)); add(t248808, Value((0.5 * num(get(e_101643, NM(3763), SITE(159300)))))); }))); }); (t248811 * num(({ const Value t248810[] = {get(e_101643, NM(134), SITE(159301)), Value(14.0), Value(18.0)}; call(G.up3_4797, undefined, t248810, uint32_t(3)); }))); }); (t248813 * num(({ const Value t248812[] = {e_101643, TX(6630), TX(6697), TX(6700)}; call(G.at13_4799, undefined, t248812, uint32_t(4)); }))); }));
}
// function 150242
Value w17605(const Call& c) { (void)c;     Value e_101698 = c[0]; 
return Value(({ double t248981 = ({ Value t248978 = ({ const Value t248972 = e_101698; ({ const Value t248973[] = {TX(1943), TX(1890), TX(61), TX(14193)}; invoke(t248972, NM(54), SITE(159369), t248973, uint32_t(4)); }); }); (num(t248978) * ({ double t248977 = ({ double t248975 = ({ double t248974 = (num(get(e_101698, NM(3763), SITE(159370))) * 2.6); (t248974 + (num(get(e_101698, NM(3762), SITE(159371))) * 2.2)); }); (t248975 + (0.25 * num(get(e_101698, NM(292), SITE(159372))))); }); (t248977 + ({ double t248976 = (truthy(get(e_101698, NM(1361), SITE(159373))) ? 0.9 : 0.0); (t248976 * num(get(e_101698, NM(292), SITE(159374)))); })); })); }); (t248981 * num(({ const Value t248979 = e_101698; ({ const Value t248980[] = {Value(60.0), Value(200.0)}; invoke(t248979, NM(421), SITE(159375), t248980, uint32_t(2)); }); }))); }));
}
// function 150245
Value w17608(const Call& c) { (void)c;     Value e_101701 = c[0]; 
return Value((({ double t249006 = ({ Value t249003 = ({ const Value t248999 = e_101701; ({ const Value t249000[] = {TX(1943), TX(14193)}; invoke(t248999, NM(54), SITE(159383), t249000, uint32_t(2)); }); }); (num(t249003) * num(({ const Value t249001 = e_101701; ({ const Value t249002[] = {Value((-2.0)), Value(3.0)}; invoke(t249001, NM(404), SITE(159384), t249002, uint32_t(2)); }); }))); }); (t249006 * num(({ const Value t249004 = e_101701; ({ const Value t249005[] = {Value(78.0), Value(265.0)}; invoke(t249004, NM(421), SITE(159385), t249005, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150257
Value w17620(const Call& c) { (void)c;     Value e_101713 = c[0]; 
return Value((({ double t249093 = ({ Value t249090 = ({ const Value t249087 = e_101713; ({ const Value t249088[] = {TX(1943), TX(1890)}; invoke(t249087, NM(54), SITE(159423), t249088, uint32_t(2)); }); }); (num(t249090) * num(({ Value t249089 = get(e_101713, NM(351), SITE(159424)); add(t249089, get(e_101713, NM(3763), SITE(159425))); }))); }); (t249093 * num(({ const Value t249091 = e_101713; ({ const Value t249092[] = {Value(120.0), Value(235.0)}; invoke(t249091, NM(421), SITE(159426), t249092, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150280
Value w17642(const Call& c) { (void)c;     Value e_101735 = c[0]; 
return Value((({ double t249268 = ({ Value t249265 = ({ const Value t249261 = e_101735; ({ const Value t249262[] = {TX(1852)}; invoke(t249261, NM(54), SITE(159523), t249262, uint32_t(1)); }); }); (num(t249265) * num(({ const Value t249263 = e_101735; ({ const Value t249264[] = {Value((-2.0)), Value(4.0)}; invoke(t249263, NM(404), SITE(159524), t249264, uint32_t(2)); }); }))); }); (t249268 * num(add(Value(0.35), ({ const Value t249266 = e_101735; ({ const Value t249267[] = {Value(60.0), Value(215.0)}; invoke(t249266, NM(421), SITE(159525), t249267, uint32_t(2)); }); })))); }) * 1.7));
}
// function 150335
Value w17692(const Call& c) { (void)c;     Value e_101785 = c[0]; 
return Value(({ Value t249577 = ({ Value t249572 = ({ const Value t249568 = e_101785; ({ const Value t249569[] = {TX(61), TX(214)}; invoke(t249568, NM(54), SITE(159699), t249569, uint32_t(2)); }); }); add(t249572, Value((0.4 * num(({ const Value t249570 = e_101785; ({ const Value t249571[] = {TX(1943), TX(3416), TX(233)}; invoke(t249570, NM(54), SITE(159700), t249571, uint32_t(3)); }); }))))); }); (num(t249577) * ({ double t249576 = (0.75 * num(({ const Value t249573 = e_101785; ({ const Value t249574[] = {Value((-7.0)), Value((-1.0))}; invoke(t249573, NM(404), SITE(159701), t249574, uint32_t(2)); }); }))); (t249576 * num(({ Value t249575 = add(Value(0.6), get(e_101785, NM(3762), SITE(159702))); add(t249575, Value((0.8 * num(get(e_101785, NM(3763), SITE(159703)))))); }))); })); }));
}
// function 150342
Value w17699(const Call& c) { (void)c;     Value e_101792 = c[0]; 
return Value(({ double t249637 = ({ Value t249634 = ({ Value t249630 = ({ const Value t249626 = e_101792; ({ const Value t249627[] = {TX(1943), TX(1852), TX(66)}; invoke(t249626, NM(54), SITE(159729), t249627, uint32_t(3)); }); }); add(t249630, Value((0.4 * num(({ const Value t249628 = e_101792; ({ const Value t249629[] = {TX(3416)}; invoke(t249628, NM(54), SITE(159730), t249629, uint32_t(1)); }); }))))); }); (num(t249634) * ({ double t249633 = ({ double t249632 = ({ double t249631 = (num(get(e_101792, NM(351), SITE(159731))) * 0.9); (t249631 + (num(get(e_101792, NM(3763), SITE(159732))) * 1.4)); }); (t249632 + (num(get(e_101792, NM(3762), SITE(159733))) * 1.2)); }); (t249633 + (0.12 * num(get(e_101792, NM(292), SITE(159734))))); })); }); (t249637 * num(add(({ const Value t249635 = e_101792; ({ const Value t249636[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t249635, NM(421), SITE(159735), t249636, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 150368
Value w17731(const Call& c) { (void)c;     Value e_101824 = c[0]; 
return Value(({ double t249878 = ({ Value t249875 = ({ const Value t249871 = e_101824; ({ const Value t249872[] = {Value(2.0), Value(10.0)}; invoke(t249871, NM(404), SITE(159860), t249872, uint32_t(2)); }); }); (num(t249875) * num(({ const Value t249873 = e_101824; ({ const Value t249874[] = {TX(8381)}; invoke(t249873, NM(54), SITE(159861), t249874, uint32_t(1)); }); }))); }); (t249878 * num(({ const Value t249876 = e_101824; ({ const Value t249877[] = {Value(38.0)}; invoke(t249876, NM(71), SITE(159862), t249877, uint32_t(1)); }); }))); }));
}
// constructor 150380
Value w17746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101840 = c[0]; Value t249961 = c[1]; if (t249961.undef()) t249961 = Value(object()); const Value t249962 = t249961; needObject(t249962); Value t249963 = get(t249962, NM(1306), SITE(159917)); if (t249963.undef()) t249963 = get(global(NM(14), SITE(159918)), NM(1306), SITE(159919)); Value random_101841 = t249963; Value t249964 = get(t249962, NM(1990), SITE(159920)); if (t249964.undef()) t249964 = null; Value log_101842 = t249964; 
(void)({ const Value t249965 = host4_101840; set(self, NM(142), t249965, SITE(159921)); t249965; });
(void)({ const Value t249966 = random_101841; set(self, NM(1305), t249966, SITE(159922)); t249966; });
(void)({ const Value t249967 = log_101842; set(self, NM(1990), t249967, SITE(159923)); t249967; });
(void)({ const Value t249968 = self; invoke(t249968, NM(198), SITE(159924), nullptr, uint32_t(0)); });
return self;
}
// drone 150896
Value w17812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102097 = c[0]; Value k_102098 = c[1]; Value x_102099 = c[2]; Value z_102100 = c[3]; Value L3_102101 = c[4]; Value t250928 = c[5]; if (t250928.undef()) t250928 = Value(1.0); Value on13_102102 = t250928; Value t250929 = c[6]; if (t250929.undef()) t250929 = Value(object()); Value more7_102103 = t250929; 
Value T5_102104 = (equal(k_102098, TX(3863)) ? listed({TX(3863)}) : ({ const Value t250930 = self; ({ const Value t250931[] = {k_102098}; invoke(t250930, NM(3790), SITE(160802), t250931, uint32_t(1)); }); }));
if ((less(on13_102102, Value(0.02), 2) || !truthy(lengthOf(T5_102104, SITE(160803))))) {
return ({ ({ const Value t250932 = get(self, NM(3766), SITE(160804)); ({ const Value t250933[] = {id_102097}; invoke(t250932, NM(527), SITE(160805), t250933, uint32_t(1)); }); }); undefined; });
}
double spl_102105 = ({ Value t250938 = ({ const Value t250934 = get(more7_102103, NM(13), SITE(160806)); !t250934.none() ? t250934 : Value(99.0); }); Jmin(num(t250938), num(add(({ const Value t250935 = self; ({ const Value t250936[] = {L3_102101, x_102099, z_102100, ({ const Value t250937 = get(more7_102103, NM(202), SITE(160807)); truthy(t250937) ? t250937 : Value(6.0); })}; invoke(t250935, NM(3789), SITE(160808), t250936, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_102102))))))); });
if ((spl_102105 < 17.0)) {
return ({ ({ const Value t250939 = get(self, NM(3766), SITE(160809)); ({ const Value t250940[] = {id_102097}; invoke(t250939, NM(527), SITE(160810), t250940, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t250941 = get(self, NM(1164), SITE(160811)); ({ const Value t250942[] = {id_102097}; invoke(t250941, NM(240), SITE(160812), t250942, uint32_t(1)); }); });
Value d_102106 = ({ const Value t250943 = get(self, NM(3766), SITE(160813)); ({ const Value t250944[] = {id_102097}; invoke(t250943, NM(196), SITE(160814), t250944, uint32_t(1)); }); });
if (truthy(d_102106)) {
(void)({ const Value t250945 = global(NM(51), SITE(160815)); ({ const Value t250946[] = {d_102106, made(SHAPE(2378), {x_102099, z_102100, Value(spl_102105), ({ const Value t250947 = get(more7_102103, NM(2714), SITE(160816)); truthy(t250947) ? t250947 : Value(0.0); }), ({ const Value t250948 = get(more7_102103, NM(325), SITE(160817)); truthy(t250948) ? t250948 : Value(0.0); })})}; invoke(t250945, NM(453), SITE(160818), t250946, uint32_t(2)); }); });
} else {
(void)({ const Value t250949 = get(self, NM(3766), SITE(160819)); ({ const Value t250950[] = {id_102097, made(SHAPE(2379), {id_102097, element(T5_102104, ({ double t250953 = double(i32(({ Value t250952 = ({ const Value t250951[] = {Value(double(i32(Jround(num(x_102099))) & i32(65535.0))), Value(48.0)}; call(G.hash_259, undefined, t250951, uint32_t(2)); }); (num(t250952) * num(lengthOf(T5_102104, SITE(160820)))); })) | i32(0.0)); Jmod(t250953, num(lengthOf(T5_102104, SITE(160821)))); })), x_102099, z_102100, ({ const Value t250954 = get(more7_102103, NM(202), SITE(160822)); truthy(t250954) ? t250954 : Value(6.0); }), Value(spl_102105), ({ const Value t250955 = get(more7_102103, NM(2714), SITE(160823)); truthy(t250955) ? t250955 : Value(0.0); }), ({ const Value t250956 = get(more7_102103, NM(325), SITE(160824)); truthy(t250956) ? t250956 : Value(0.0); }), ({ const Value t250957 = get(more7_102103, NM(1624), SITE(160825)); truthy(t250957) ? t250957 : Value(1.0); }), ({ const Value t250958 = get(more7_102103, NM(312), SITE(160826)); truthy(t250958) ? t250958 : Value(0.0); })})}; invoke(t250949, NM(199), SITE(160827), t250950, uint32_t(2)); }); });
}
return undefined;
}
// fadeOut 151306
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102277 = c[0]; Value s2_102278 = c[1]; 
if (truthy(get(b_102277, NM(671), SITE(161478)))) {
{ try {
Value a2_102279 = get(get(self, NM(2068), SITE(161479)), NM(3724), SITE(161480));
(void)({ const Value t251640 = get(get(b_102277, NM(671), SITE(161481)), NM(671), SITE(161482)); ({ const Value t251641[] = {Value(0.0), a2_102279, Value((num(s2_102278) / 3.0))}; invoke(t251640, NM(3726), SITE(161483), t251641, uint32_t(3)); }); });
(void)({ const Value t251642 = get(b_102277, NM(885), SITE(161484)); ({ const Value t251643[] = {add(a2_102279, Value((num(s2_102278) * 1.6)))}; invoke(t251642, NM(984), SITE(161485), t251643, uint32_t(1)); }); });
}
 catch (Thrown& t251639) { (void)t251639; 
} }
}
return undefined;
}
// shape 151723
Value w17904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102422 = ({ Value t252207 = G.HORN_4839; element(t252207, ({ const Value t252206 = get(self, NM(79), SITE(162070)); truthy(t252206) ? t252206 : TX(36); })); }); double n3_102423 = 1025.0; Value w_102424 = ({ const Value t252208[] = {Value(n3_102423)}; construct(global(NM(539), SITE(162071)), t252208, uint32_t(1)); });
(void)({ const Value t252209 = get(self, NM(79), SITE(162072)); set(self, NM(3825), t252209, SITE(162073)); t252209; });
{ double i_102425 = 0.0;
for (; (i_102425 < n3_102423); (i_102425 = (i_102425 + 1.0))) {
{
double x_102426 = (((i_102425 / (n3_102423 - 1.0)) * 2.0) - 1.0);
(void)({ double t252213 = i_102425; ({ const double t252212 = ({ double t252211 = std::tanh((num(get(h4_102422, NM(1922), SITE(162074))) * (x_102426 + ((0.12 * x_102426) * x_102426)))); (t252211 / std::tanh(num(get(h4_102422, NM(1922), SITE(162075))))); }); put(w_102424, Value(t252213), Value(t252212)); t252212; }); });
}
} }
(void)({ const Value t252214 = w_102424; set(get(self, NM(1340), SITE(162076)), NM(512), t252214, SITE(162077)); t252214; });
(void)({ Value t252216 = get(get(self, NM(3830), SITE(162079)), NM(3744), SITE(162080)); ({ const Value t252215 = get(h4_102422, NM(1095), SITE(162078)); set(t252216, NM(526), t252215, SITE(162081)); t252215; }); });
(void)({ Value t252218 = get(get(self, NM(3831), SITE(162083)), NM(3744), SITE(162084)); ({ const double t252217 = (num(get(h4_102422, NM(1095), SITE(162082))) * 0.8); set(t252218, NM(526), Value(t252217), SITE(162085)); t252217; }); });
(void)({ Value t252220 = get(get(self, NM(3826), SITE(162087)), NM(3744), SITE(162088)); ({ const double t252219 = (num(get(h4_102422, NM(1095), SITE(162086))) * 1.3); set(t252220, NM(526), Value(t252219), SITE(162089)); t252219; }); });
(void)({ Value t252222 = get(get(self, NM(3833), SITE(162091)), NM(3744), SITE(162092)); ({ const Value t252221 = element(get(h4_102422, NM(594), SITE(162090)), 0.0); set(t252222, NM(526), t252221, SITE(162093)); t252221; }); });
(void)({ Value t252224 = get(get(self, NM(3833), SITE(162095)), NM(671), SITE(162096)); ({ const Value t252223 = element(get(h4_102422, NM(594), SITE(162094)), 1.0); set(t252224, NM(526), t252223, SITE(162097)); t252223; }); });
(void)({ Value t252226 = get(get(self, NM(3834), SITE(162099)), NM(3744), SITE(162100)); ({ const Value t252225 = get(h4_102422, NM(668), SITE(162098)); set(t252226, NM(526), t252225, SITE(162101)); t252225; }); });
(void)({ Value t252228 = get(get(self, NM(3835), SITE(162103)), NM(3744), SITE(162104)); ({ const double t252227 = (num(get(h4_102422, NM(668), SITE(162102))) * 1.15); set(t252228, NM(526), Value(t252227), SITE(162105)); t252227; }); });
(void)({ Value t252230 = get(get(self, NM(3776), SITE(162107)), NM(671), SITE(162108)); ({ const double t252229 = (num(get(h4_102422, NM(3776), SITE(162106))) * 2.0); set(t252230, NM(526), Value(t252229), SITE(162109)); t252229; }); });
return undefined;
}
// news 152578
Value w18006(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_102841 = c.fn->held_()[0];  Value q2_102846 = c[0]; 
return Value(({ Value t253537 = ({ const Value t253535 = element(q2_102846, 2.0); ({ const Value t253536[] = {Value(function(w18007, "", 2, {q2_102846, lim9_102841, self}, 2)), Value(0.0)}; invoke(t253535, NM(469), SITE(163260), t253536, uint32_t(2)); }); }); (num(t253537) / num(lengthOf(element(q2_102846, 2.0), SITE(163261)))); }));
}
// function 152703
Value w18051(const Call& c) { (void)c;     Value c2_102958 = c[0]; 
return ({ const Value t253831 = get(c2_102958, NM(2398), SITE(163473)); !t253831.none() ? t253831 : Value(1.0); });
}
// plan 153113
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103137 = c[0]; Value h4_103138 = c[1]; 
Value A3_103139 = ({ Value t254344 = G.ART_1559; element(t254344, get(self, NM(140), SITE(164025))); }); Value v_103140 = get(self, NM(187), SITE(164026)); Value len2_103141 = lengthOf(A3_103139, SITE(164027)); double k_103142 = ({ double t254347 = (num(w_103137) / num(({ Value t254345 = add(len2_103141, Value(G.LEFT2_4878)); add(t254345, Value(G.RIGHT2_4879)); }))); double t254348 = ({ double t254346 = (num(h4_103138) * 0.43); (t254346 / num(get(A3_103139, NM(42), SITE(164028)))); }); Jmin(Jmin(t254347, t254348), (num(h4_103138) * 0.3)); }); double g_103143 = Jround((num(h4_103138) - num(({ const Value t254349[] = {Value((0.96 * k_103142)), Value((num(h4_103138) * 0.15)), Value((num(h4_103138) * 0.27))}; call(G.clamp23_4874, undefined, t254349, uint32_t(3)); })))); double rest5_103144 = (num(w_103137) - (k_103142 * num(({ Value t254350 = add(len2_103141, Value(G.LEFT2_4878)); add(t254350, Value(G.RIGHT2_4879)); }))));
(void)({ const double t254351 = k_103142; set(v_103140, NM(163), Value(t254351), SITE(164029)); t254351; });
(void)({ const double t254352 = g_103143; set(v_103140, NM(8), Value(t254352), SITE(164030)); t254352; });
(void)({ const Value t254353 = w_103137; set(v_103140, NM(4), t254353, SITE(164031)); t254353; });
(void)({ const Value t254354 = h4_103138; set(v_103140, NM(202), t254354, SITE(164032)); t254354; });
(void)({ const double t254356 = ({ double t254355 = ((G.LEFT2_4878 * k_103142) + (rest5_103144 * 0.47)); (t254355 - (num(get(A3_103139, NM(577), SITE(164033))) * k_103142)); }); set(self, NM(1099), Value(t254356), SITE(164034)); t254356; });
(void)({ const double t254357 = (rest5_103144 / k_103142); set(self, NM(3866), Value(t254357), SITE(164035)); t254357; });
(void)({ const double t254358 = (g_103143 - (0.3 * k_103142)); set(self, NM(576), Value(t254358), SITE(164036)); t254358; });
(void)({ const double t254359 = (g_103143 - (0.2 * k_103142)); set(self, NM(118), Value(t254359), SITE(164037)); t254359; });
Value sw_103145 = ({ const Value t254360[] = {Value((num(w_103137) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_4874, undefined, t254360, uint32_t(3)); });
double y02_103146 = Jmax(15.0, (num(h4_103138) * 0.1)); Value sh3_103147 = ({ const Value t254361[] = {Value((((g_103143 - (num(get(A3_103139, NM(42), SITE(164038))) * k_103142)) - 7.0) - y02_103146)), Value(38.0), Value((num(sw_103145) * 0.46))}; call(G.clamp23_4874, undefined, t254361, uint32_t(3)); });
Value E2_103148 = ({ Value t254363; t254363 = ({ const Value t254364 = get(A3_103139, NM(1090), SITE(164039)); if (t254364.none()) goto L254362; element(t254364, 0.0); }); L254362: t254363; }); double hose2_103149 = (truthy(({ const Value t254373 = ({ const Value t254371 = ({ const Value t254370 = ({ const Value t254369 = E2_103148; !truthy(t254369) ? t254369 : Value(!truthy(({ const Value t254368[] = {get(self, NM(140), SITE(164044))}; call(G.stubs_1838, undefined, t254368, uint32_t(1)); }))); }); !truthy(t254370) ? t254370 : Value(!equal(get(get(self, NM(2065), SITE(164045)), NM(57), SITE(164046)), TX(144))); }); !truthy(t254371) ? t254371 : Value(less(get(E2_103148, NM(8), SITE(164047)), Value(1.6), 2)); }); !truthy(t254373) ? t254373 : Value(({ Value t254372 = get(E2_103148, NM(7), SITE(164048)); less(t254372, add(get(A3_103139, NM(577), SITE(164049)), Value(0.5)), 2); })); })) ? (num(({ const Value t254365 = get(self, NM(187), SITE(164040)); ({ const Value t254366[] = {Value(({ Value t254367 = get(E2_103148, NM(7), SITE(164041)); Jmin(num(t254367), num(get(A3_103139, NM(577), SITE(164042)))); }))}; invoke(t254365, NM(113), SITE(164043), t254366, uint32_t(1)); }); })) - (0.7 * k_103142)) : 0.0);
if (truthy(hose2_103149)) {
(void)(sw_103145 = ({ const Value t254374[] = {Value((num(add(({ const Value t254375 = get(self, NM(187), SITE(164050)); ({ const Value t254376[] = {get(A3_103139, NM(575), SITE(164051))}; invoke(t254375, NM(113), SITE(164052), t254376, uint32_t(1)); }); }), Value((1.95 * k_103142)))) - hose2_103149)), Value(Jmin(130.0, num(sw_103145))), sw_103145}; call(G.clamp23_4874, undefined, t254374, uint32_t(3)); }));
}
(void)({ const Value t254382 = listed({({ const Value t254377[] = {Value(Jmax(({ Value t254381 = ({ const Value t254378 = get(self, NM(187), SITE(164053)); ({ const Value t254379[] = {Value((num(({ Value t254380 = get(A3_103139, NM(577), SITE(164054)); add(t254380, get(A3_103139, NM(575), SITE(164055))); })) / 2.0))}; invoke(t254378, NM(113), SITE(164056), t254379, uint32_t(1)); }); }); (num(t254381) - (num(sw_103145) / 2.0)); }), hose2_103149)), Value(8.0), Value(((num(w_103137) - num(sw_103145)) - 8.0))}; call(G.clamp23_4874, undefined, t254377, uint32_t(3)); }), Value(y02_103146), sw_103145, sh3_103147}); set(self, NM(366), t254382, SITE(164057)); t254382; });
if (truthy(({ const Value t254384 = get(self, NM(78), SITE(164058)); !truthy(t254384) ? t254384 : ({ const Value t254383[] = {get(self, NM(140), SITE(164059))}; call(G.stubs_1838, undefined, t254383, uint32_t(1)); }); }))) {
{
double a2_103150 = (num(({ const Value t254385 = get(self, NM(187), SITE(164060)); ({ const Value t254386[] = {get(element(({ const Value t254387[] = {get(self, NM(140), SITE(164061))}; call(G.pipesOf2_1837, undefined, t254387, uint32_t(1)); }), 0.0), NM(7), SITE(164062))}; invoke(t254385, NM(113), SITE(164063), t254386, uint32_t(1)); }); })) - 8.0);
if (((a2_103150 - num(sw_103145)) < 8.0)) {
(void)(sw_103145 = Value(Jmax(100.0, (a2_103150 - 8.0))));
}
(void)({ const Value t254389 = listed({Value(Jmax(8.0, ({ Value t254388 = element(get(self, NM(366), SITE(164064)), 0.0); Jmin(num(t254388), (a2_103150 - num(sw_103145))); }))), Value(y02_103146), sw_103145, sh3_103147}); set(self, NM(366), t254389, SITE(164065)); t254389; });
}
}
return undefined;
}
// straps 153573
Value w18128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103328 = c[0]; 
const Value t254968 = get(self, NM(187), SITE(164439)); needObject(t254968); Value k_103329 = get(t254968, NM(163), SITE(164440)); Value X_103330 = get(t254968, NM(113), SITE(164441)); Value g_103331 = get(get(self, NM(187), SITE(164442)), NM(8), SITE(164443)); Value A3_103332 = ({ Value t254969 = G.ART_1559; element(t254969, get(self, NM(140), SITE(164444))); }); Value kind3_103333 = get(get(self, NM(2065), SITE(164445)), NM(57), SITE(164446)); Value ax2_103334 = get(A3_103332, NM(624), SITE(164447)); Value first3_103335 = element(ax2_103334, 0.0); Value end_103336 = ({ const Value t254970 = ax2_103334; ({ const Value t254971[] = {Value((-1.0))}; invoke(t254970, NM(54), SITE(164448), t254971, uint32_t(1)); }); }); double hold4_103337 = Jmin(0.3, (num(get(first3_103335, NM(157), SITE(164449))) * 0.95)); Value o_103338 = get(get(self, NM(2065), SITE(164450)), NM(254), SITE(164451)); Value u_103339 = get(self, NM(54), SITE(164452));
Value one9_103340 = Value(function(w18129, "one9", 4, {u_103339, X_103330, o_103338, g_103331, k_103329, x_103328, self}, 2));
if (equal(kind3_103333, TX(144))) {
{
(void)({ const Value t254972[] = {add(get(A3_103332, NM(577), SITE(164453)), Value(0.75)), Value(0.5), Value((num(get(A3_103332, NM(577), SITE(164454))) - 0.3))}; call(one9_103340, undefined, t254972, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t254973 = TX(757); set(x_103328, NM(177), t254973, SITE(164455)); t254973; });
if (equal(kind3_103333, TX(1327))) {
{
(void)({ const Value t254974[] = {Value((num(get(end_103336, NM(7), SITE(164456))) - 0.22)), Value((num(get(A3_103332, NM(42), SITE(164457))) * 0.74)), add(get(end_103336, NM(7), SITE(164458)), Value(0.62))}; call(one9_103340, undefined, t254974, uint32_t(3)); });
(void)({ const Value t254975[] = {Value((-0.12)), Value((num(get(A3_103332, NM(42), SITE(164459))) * 0.5)), Value((num(get(A3_103332, NM(577), SITE(164460))) - 0.45))}; call(one9_103340, undefined, t254975, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t254976[] = {Value(0.05), Value(hold4_103337), Value((num(get(A3_103332, NM(577), SITE(164461))) - 0.72)), Value(true)}; call(one9_103340, undefined, t254976, uint32_t(4)); });
(void)({ const Value t254977[] = {Value((-0.1)), Value(hold4_103337), Value((num(get(A3_103332, NM(577), SITE(164462))) - 0.52))}; call(one9_103340, undefined, t254977, uint32_t(3)); });
(void)({ const Value t254978[] = {Value((num(get(end_103336, NM(7), SITE(164463))) - 0.05)), Value(hold4_103337), add(get(A3_103332, NM(575), SITE(164464)), Value(0.5)), Value(true)}; call(one9_103340, undefined, t254978, uint32_t(4)); });
(void)({ const Value t254979[] = {add(get(end_103336, NM(7), SITE(164465)), Value(0.1)), Value(hold4_103337), add(get(A3_103332, NM(575), SITE(164466)), Value(0.32))}; call(one9_103340, undefined, t254979, uint32_t(3)); });
return undefined;
}
// tube7 153622
Value f18131(Value way3_103378, double r4_103379, Value x_103362, Value k_103364) { Globals& G = *now_; 
(void)({ const Value t255085 = TX(91); set(x_103362, NM(177), t255085, SITE(164551)); t255085; });
(void)({ const Value t255086 = TX(91); set(x_103362, NM(176), t255086, SITE(164552)); t255086; });
for (Walk t255087(listed({listed({G.INK8_4877, Value(r4_103379)}), listed({TX(14361), Value((r4_103379 - 1.8))}), listed({TX(14362), Value((r4_103379 * 0.3))})})); t255087.next();) { const Value t255088 = listOf(t255087.now()); Value c2_103380 = element(t255088, 0.0); Value l_103381 = element(t255088, 1.0);
{
(void)({ const Value t255089 = c2_103380; set(x_103362, NM(178), t255089, SITE(164553)); t255089; });
(void)({ const Value t255090 = l_103381; set(x_103362, NM(182), t255090, SITE(164554)); t255090; });
(void)call(way3_103378, undefined, nullptr, uint32_t(0));
(void)({ const Value t255091 = x_103362; invoke(t255091, NM(183), SITE(164555), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255092 = TX(757); set(x_103362, NM(177), t255092, SITE(164556)); t255092; });
(void)({ const Value t255093 = TX(14363); set(x_103362, NM(178), t255093, SITE(164557)); t255093; });
(void)({ const double t255094 = (r4_103379 - 2.0); set(x_103362, NM(182), Value(t255094), SITE(164558)); t255094; });
(void)({ const Value t255095 = x_103362; ({ const Value t255096[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_103364))))})}; invoke(t255095, NM(1163), SITE(164559), t255096, uint32_t(1)); }); });
(void)call(way3_103378, undefined, nullptr, uint32_t(0));
(void)({ const Value t255097 = x_103362; invoke(t255097, NM(183), SITE(164560), nullptr, uint32_t(0)); });
(void)({ const Value t255098 = x_103362; ({ const Value t255099[] = {Value(array())}; invoke(t255098, NM(1163), SITE(164561), t255099, uint32_t(1)); }); });
return undefined;
}
// clock 153873
Value w18142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103455 = c[0]; 
const Value t255347 = listOf(get(self, NM(2130), SITE(164722))); Value a2_103456 = element(t255347, 0.0); Value b_103457 = element(t255347, 1.0); Value r_103458 = element(t255347, 2.0);
if (less(r_103458, Value(5.0), 0)) {
return undefined;
}
Value d_103459 = construct(global(NM(540), SITE(164723)), nullptr, uint32_t(0)); Value m3_103460 = ({ Value t255350 = ({ const Value t255348 = d_103459; invoke(t255348, NM(1304), SITE(164724), nullptr, uint32_t(0)); }); add(t255350, Value((num(({ const Value t255349 = d_103459; invoke(t255349, NM(3867), SITE(164725), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_103461 = ({ double t255352 = Jmod(num(({ const Value t255351 = d_103459; invoke(t255351, NM(1303), SITE(164726), nullptr, uint32_t(0)); })), 12.0); (t255352 + (num(m3_103460) / 60.0)); });
(void)({ const Value t255353 = x_103455; invoke(t255353, NM(179), SITE(164727), nullptr, uint32_t(0)); });
(void)({ const Value t255354 = x_103455; ({ const Value t255355[] = {a2_103456, b_103457, r_103458, Value(0.0), Value(G.TAU66_4875)}; invoke(t255354, NM(195), SITE(164728), t255355, uint32_t(5)); }); });
(void)({ const Value t255356 = TX(5950); set(x_103455, NM(27), t255356, SITE(164729)); t255356; });
(void)({ const Value t255357 = x_103455; invoke(t255357, NM(181), SITE(164730), nullptr, uint32_t(0)); });
(void)({ const Value t255358 = G.INK8_4877; set(x_103455, NM(178), t255358, SITE(164731)); t255358; });
(void)({ const double t255359 = 1.5; set(x_103455, NM(182), Value(t255359), SITE(164732)); t255359; });
(void)({ const Value t255360 = x_103455; invoke(t255360, NM(183), SITE(164733), nullptr, uint32_t(0)); });
(void)({ const double t255361 = 0.8; set(x_103455, NM(182), Value(t255361), SITE(164734)); t255361; });
(void)({ const Value t255362 = x_103455; invoke(t255362, NM(179), SITE(164735), nullptr, uint32_t(0)); });
{ double n3_103467 = 0.0;
for (; (n3_103467 < 12.0); (n3_103467 = (n3_103467 + 1.0))) {
{
double u_103468 = (({ double t255364 = n3_103467; (t255364 * G.TAU66_4875); }) / 12.0);
(void)({ const Value t255365 = x_103455; ({ const Value t255366[] = {add(a2_103456, Value(((std::cos(u_103468) * num(r_103458)) * 0.78))), add(b_103457, Value(((std::sin(u_103468) * num(r_103458)) * 0.78)))}; invoke(t255365, NM(186), SITE(164736), t255366, uint32_t(2)); }); });
(void)({ const Value t255367 = x_103455; ({ const Value t255368[] = {add(a2_103456, Value(((std::cos(u_103468) * num(r_103458)) * 0.9))), add(b_103457, Value(((std::sin(u_103468) * num(r_103458)) * 0.9)))}; invoke(t255367, NM(185), SITE(164737), t255368, uint32_t(2)); }); });
}
} }
(void)({ const Value t255369 = x_103455; invoke(t255369, NM(183), SITE(164738), nullptr, uint32_t(0)); });
(void)f18143((h4_103461 / 12.0), 0.48, 1.5, undefined, x_103455, a2_103456, b_103457, r_103458);
(void)f18143((num(m3_103460) / 60.0), 0.72, 1.1, undefined, x_103455, a2_103456, b_103457, r_103458);
(void)({ double t255371 = (num(({ const Value t255370 = d_103459; invoke(t255370, NM(3867), SITE(164739), nullptr, uint32_t(0)); })) / 60.0); f18143(t255371, 0.76, 0.6, G.RED19_4882, x_103455, a2_103456, b_103457, r_103458); });
return undefined;
}
// draw 153904
Value w18144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103469 = c[0]; Value light5_103470 = c[1]; 
if (!truthy(get(get(self, NM(78), SITE(164746)), NM(7), SITE(164747)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(2000), SITE(164748)))) {
(void)({ Value t255381; t255381 = ({ const Value t255383 = ({ const Value t255382 = get(G.CHIP_43, NM(311), SITE(164749)); if (t255382.none()) goto L255380; get(t255382, NM(2266), SITE(164750)); }); if (t255383.none()) goto L255380; ({ const Value t255384[] = {Value(false)}; invoke(t255383, NM(2480), SITE(164751), t255384, uint32_t(1)); }); }); L255380: t255381; });
}
(void)({ Value t255386; t255386 = ({ const Value t255387 = get(self, NM(78), SITE(164752)); const Value t255388 = get(t255387, NM(2480), SITE(164753)); if (t255388.none()) goto L255385; ({ const Value t255389[] = {get(G.CHIP_43, NM(2000), SITE(164754))}; call(t255388, t255387, t255389, uint32_t(1)); }); }); L255385: t255386; });
{ Finally fin_255390([&] {
(void)({ Value t255392; t255392 = ({ const Value t255393 = get(self, NM(78), SITE(164755)); const Value t255394 = get(t255393, NM(76), SITE(164756)); if (t255394.none()) goto L255391; call(t255394, t255393, nullptr, uint32_t(0)); }); L255391: t255392; });
});
{
(void)({ const Value t255395 = self; ({ const Value t255396[] = {t_103469, light5_103470}; invoke(t255395, NM(296), SITE(164757), t255396, uint32_t(2)); }); });
}
}
return undefined;
}
// function 154475
Value w18212(const Call& c) { (void)c;     Value f3_103816 = c[0]; Value i_103817 = c[1]; 
return ({ const Value t256378 = i_103817; set(f3_103816, NM(140), t256378, SITE(165643)); t256378; });
}
// past 155108
Value w18291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104277 = c[0]; Value v_104278 = c[1]; Value dt_104279 = c[2]; Value d_104280 = c[3]; Value len2_104281 = c[4]; Value things21_104282 = c[5]; Value kind3_104283 = c[6]; 
double pump_104284 = 0.0;
if (equal(kind3_104283, TX(41))) {
{
(void)(pump_104284 = 99.0);
{ double q2_104286 = 0.0;
for (; ({ double t257355 = q2_104286; less(Value(t257355), get(G.STOP_811, NM(917), SITE(166530)), 0); }); (q2_104286 = (q2_104286 + 1.0))) {
{
double e_104287 = (num(({ const Value t257356[] = {made(SHAPE(456), {Value((num(s2_104277) - num(d_104280)))}), Value(q2_104286)}; call(G.dockAt_817, undefined, t257356, uint32_t(2)); })) - num(s2_104277));
if (((e_104287 > (-0.6)) && (e_104287 < pump_104284))) {
(void)(pump_104284 = e_104287);
}
}
} }
}
} else {
(void)(pump_104284 = (-9.0));
}
Value x_104285 = ({ const Value t257357 = get(self, NM(2306), SITE(166531)); ({ const Value t257358[] = {made(SHAPE(2472), {s2_104277, v_104278, dt_104279, len2_104281, d_104280, (truthy(get(self, NM(457), SITE(166532))) ? things21_104282 : Value(array())), Value(pump_104284), get(self, NM(457), SITE(166533))})}; invoke(t257357, NM(423), SITE(166534), t257358, uint32_t(1)); }); });
(void)({ const Value t257361 = ({ Value t257360 = get(self, NM(118), SITE(166535)); add(t257360, Value((num(x_104285) * num(({ const Value t257359[] = {d_104280}; call(G.beside_1224, undefined, t257359, uint32_t(1)); }))))); }); set(self, NM(892), t257361, SITE(166536)); t257361; });
return undefined;
}
// step 155423
Value w18309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104383 = c[0]; Value q2_104384 = c[1]; 
(void)({ const Value t257744 = ({ const Value t257743[] = {Value((num(add(get(self, NM(585), SITE(166898)), q2_104384)) - num(dt_104383))), Value((-0.1)), Value(3.0)}; call(G.clamp25_4920, undefined, t257743, uint32_t(3)); }); set(self, NM(585), t257744, SITE(166899)); t257744; });
Value pay2_104385 = (((less(dt_104383, Value(0.099), 1) && less(get(self, NM(585), SITE(166902)), Value(0.0), 1)) || less(get(self, NM(585), SITE(166903)), Value(0.1), 1)) ? Value(({ Value t257745 = get(self, NM(585), SITE(166900)); Jmin(num(t257745), (1.8 - num(dt_104383))); })) : ({ const Value t257746[] = {get(self, NM(585), SITE(166901)), Value(((-0.05) * num(dt_104383))), Value((0.05 * num(dt_104383)))}; call(G.clamp25_4920, undefined, t257746, uint32_t(3)); }));
(void)({ const Value t257747 = self; const Value t257749 = get(t257747, NM(585), SITE(166904)); const double t257750 = (num(t257749) - num(pay2_104385)); set(t257747, NM(585), Value(t257750), SITE(166905)); t257750; });
return add(dt_104383, pay2_104385);
}
// function 157078
Value w18483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260178 = self; invoke(t260178, NM(873), SITE(169670), nullptr, uint32_t(0)); });
}
// stripe 157388
Value f18522(double a2_105257, double b_105258, double long5_105259, double every2_105260, Value col_105261, double near13_105262, double far7_105263, Value x_105214, Value S37_105228, double vx_105221, double eye4_105233, double bend3_105229, double K_105231, double hy2_105222, double high4_105227) { if (missing(near13_105262)) near13_105262 = 1.4; if (missing(far7_105263)) far7_105263 = 150.0; 
(void)({ const Value t260603 = col_105261; set(x_105214, NM(27), t260603, SITE(170130)); t260603; });
(void)({ const Value t260604 = x_105214; invoke(t260604, NM(179), SITE(170131), nullptr, uint32_t(0)); });
{ double i_105264 = std::floor((num(add(S37_105228, Value(near13_105262))) / every2_105260));
for (; (((i_105264 * every2_105260) - num(S37_105228)) < far7_105263); (i_105264 = (i_105264 + 1.0))) {
{
double z0_105265 = Jmax(near13_105262, ((i_105264 * every2_105260) - num(S37_105228))); double z1_105266 = Jmin(far7_105263, (((i_105264 * every2_105260) + long5_105259) - num(S37_105228)));
if ((z1_105266 <= z0_105265)) {
continue;
}
(void)({ const Value t260606 = x_105214; ({ const Value t260607[] = {Value(f18519(a2_105257, Value(z0_105265), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(Value(z0_105265), hy2_105222, high4_105227, K_105231))}; invoke(t260606, NM(186), SITE(170132), t260607, uint32_t(2)); }); });
(void)({ const Value t260608 = x_105214; ({ const Value t260609[] = {Value(f18519(b_105258, Value(z0_105265), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(Value(z0_105265), hy2_105222, high4_105227, K_105231))}; invoke(t260608, NM(185), SITE(170133), t260609, uint32_t(2)); }); });
(void)({ const Value t260610 = x_105214; ({ const Value t260611[] = {Value(f18519(b_105258, Value(z1_105266), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(Value(z1_105266), hy2_105222, high4_105227, K_105231))}; invoke(t260610, NM(185), SITE(170134), t260611, uint32_t(2)); }); });
(void)({ const Value t260612 = x_105214; ({ const Value t260613[] = {Value(f18519(a2_105257, Value(z1_105266), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(Value(z1_105266), hy2_105222, high4_105227, K_105231))}; invoke(t260612, NM(185), SITE(170135), t260613, uint32_t(2)); }); });
(void)({ const Value t260614 = x_105214; invoke(t260614, NM(184), SITE(170136), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260615 = x_105214; invoke(t260615, NM(181), SITE(170137), nullptr, uint32_t(0)); });
return undefined;
}
// function 157713
Value w18555(const Call& c) { (void)c;     Value b_105398 = c[0]; Value i_105399 = c[1]; 
return (truthy(({ const Value t260948 = get(b_105398, NM(3917), SITE(170401)); truthy(t260948) ? t260948 : Value(less(get(b_105398, NM(526), SITE(170402)), Value(0.3), 1)); })) ? i_105399 : Value((-1.0)));
}
// function 157956
Value w18578(const Call& c) { (void)c;      
return undefined;
}
// ask 158587
Value w18595(const Call& c) { (void)c;      
return listed({TX(14642), listed({listed({TX(9), TX(14643), TX(14644)}), listed({TX(14645), TX(14646), TX(14647)})})});
}
// only 158667
Value w18619(const Call& c) { (void)c;     Value x_105517 = c[0]; 
return Value(!truthy(get(get(x_105517, NM(78), SITE(170635)), NM(2102), SITE(170636))));
}
// log 158859
Value w18678(const Call& c) { (void)c;     Value x_105571 = c[0]; Value k_105572 = c[1]; 
return glue({TX(14995), (equal(k_105572, TX(3040)) ? TX(14996) : (equal(get(get(x_105571, NM(201), SITE(170687)), NM(2058), SITE(170688)), TX(3041)) ? TX(14997) : TX(14998)))});
}
// none 159040
Value w18740(const Call& c) { (void)c;      
return TX(15199);
}
// bell4 159698
Value w18881(const Call& c) { (void)c;     Value s2_105773 = c[0]; 
return Value(({ double t261413 = std::sqrt(((-2.0) * std::log((1.0 - f5321(s2_105773))))); (t261413 * std::cos(((2.0 * M_PI) * f5321(s2_105773)))); }));
}
// marked 159805
Value w18898(const Call& c) { Globals& G = *now_; (void)c;     Value i_105817 = c[0]; 
return ({ const Value t261459 = ({ Value t261458 = made(SHAPE(2534), {TX(7592), TX(15610)}); element(t261458, ({ const Value t261457[] = {i_105817}; call(G.kindOf7_5052, undefined, t261457, uint32_t(1)); })); }); truthy(t261459) ? t261459 : TX(3867); });
}
// asked4 160247
Value w19011(const Call& c) { (void)c;     Value s2_106030 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t261871 = get(s2_106030, NM(2152), SITE(171282)); truthy(t261871) ? t261871 : Value(0.0); }))))));
}
// function 160629
Value w19074(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106105 = c.fn->held_()[0];  Value c3_106107 = c[0]; 
return ({ const Value t261993 = ({ const Value t261992[] = {s2_106105, c3_106107}; call(G.fit2_5207, undefined, t261992, uint32_t(2)); }); !truthy(t261993) ? t261993 : Value((f5337(c3_106107) > 1200.0)); });
}
// function 160790
Value w19144(const Call& c) { (void)c;   const Value id_106165 = c.fn->held_()[0];  Value x_106167 = c[0]; 
return Value(({ Value t262122 = get(x_106167, NM(50), SITE(171502)); equal(t262122, Value(num(id_106165))); }));
}
// function 161372
Value w19209(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106374 = c[0]; 
return ({ const Value t263087 = ({ const Value t263084[] = {s2_106346, c3_106374}; call(G.fit2_5207, undefined, t263084, uint32_t(2)); }); !truthy(t263087) ? t263087 : ({ const Value t263085 = get(c3_106374, NM(1989), SITE(172196)); ({ const Value t263086[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t263085, NM(56), SITE(172197), t263086, uint32_t(1)); }); }); });
}
// level 161552
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106428 = c[0]; Value v_106429 = c[1]; 
(void)({ const Value t263253[] = {s2_106428}; call(G.free2_5216, undefined, t263253, uint32_t(1)); });
(void)({ const Value t263255 = ({ const Value t263254[] = {Value(num(v_106429)), Value(0.0), Value(4.0)}; call(G.clamp31_5024, undefined, t263254, uint32_t(3)); }); set(s2_106428, NM(448), t263255, SITE(172358)); t263255; });
return undefined;
}
// function 162800
Value w19363(const Call& c) { Globals& G = *now_; (void)c;     const Value t264219 = listOf(c[0]); Value k_106711 = element(t264219, 0.0); Value v_106712 = element(t264219, 1.0); 
return listed({({ const Value t264220[] = {k_106711}; call(G.cap3_5102, undefined, t264220, uint32_t(1)); }), ({ const Value t264221[] = {v_106712}; call(G.plus_5107, undefined, t264221, uint32_t(1)); })});
}
// function 162810
Value w19380(const Call& c) { Globals& G = *now_; (void)c;     Value k2_106747 = c[0]; 
return ({ const Value t264550[] = {get(element(G.GEAR_5144, k2_106747), NM(65), SITE(173623)), listed({TX(2714), k2_106747}), made(SHAPE(2580), {get(element(G.GEAR_5144, k2_106747), NM(507), SITE(173624)), ({ const Value t264551 = get(element(G.GEAR_5144, k2_106747), NM(2034), SITE(173625)); truthy(t264551) ? t264551 : Value(0.0); }), glue({TX(16055), get(element(G.GEAR_5144, k2_106747), NM(2131), SITE(173626)), TX(2884)})})}; call(G.ch_5285, undefined, t264550, uint32_t(3)); });
}
// paint 162867
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106799 = c[0]; Value id_106800 = c[1]; 
Value c2_106801 = ({ const Value t264661[] = {s2_106799, id_106800}; call(G.own8_5143, undefined, t264661, uint32_t(2)); });
if (!truthy(c2_106801)) {
return ({ const Value t264662 = G.V3_5293; ({ const Value t264663[] = {s2_106799}; invoke(t264662, NM(2170), SITE(173770), t264663, uint32_t(1)); }); });
}
Value now4_106802 = ({ const Value t264664[] = {c2_106801}; call(G.coatOf_5118, undefined, t264664, uint32_t(1)); });
return made(SHAPE(2617), {TX(143), TX(16310), glue({({ const Value t264665[] = {get(c2_106801, NM(140), SITE(173771))}; call(G.The_5050, undefined, t264665, uint32_t(1)); }), TX(15725), ({ const Value t264667 = get(({ const Value t264666[] = {get(c2_106801, NM(140), SITE(173772)), now4_106802}; call(G.paintOf2_1507, undefined, t264666, uint32_t(2)); }), NM(145), SITE(173773)); invoke(t264667, NM(2056), SITE(173774), nullptr, uint32_t(0)); }), TX(16311)}), get(c2_106801, NM(140), SITE(173775)), now4_106802, listed({TX(223), get(c2_106801, NM(50), SITE(173776))}), listed({made(SHAPE(2618), {get(c2_106801, NM(140), SITE(173777)), TX(16312), ({ const Value t264669 = ({ Value t264668 = G.PAINTS_1500; element(t264668, get(c2_106801, NM(140), SITE(173778))); }); ({ const Value t264670[] = {Value(function(w19417, "", 2, {c2_106801, now4_106802, s2_106799}, 2))}; invoke(t264669, NM(16), SITE(173779), t264670, uint32_t(1)); }); })}), made(SHAPE(2618), {get(c2_106801, NM(140), SITE(173780)), TX(16313), ({ const Value t264673 = ({ const Value t264671 = global(NM(51), SITE(173781)); ({ const Value t264672[] = {G.WILD3_1503}; invoke(t264671, NM(52), SITE(173782), t264672, uint32_t(1)); }); }); ({ const Value t264674[] = {Value(function(w19418, "", 1, {c2_106801, now4_106802, s2_106799}, 2))}; invoke(t264673, NM(16), SITE(173783), t264674, uint32_t(1)); }); })}), made(SHAPE(2618), {get(c2_106801, NM(140), SITE(173784)), TX(16314), ({ const Value t264675 = G.PLAIN3_1505; ({ const Value t264676[] = {Value(function(w19419, "", 1, {c2_106801, now4_106802, s2_106799}, 2))}; invoke(t264675, NM(16), SITE(173785), t264676, uint32_t(1)); }); })})})});
}
// thing 162934
Value w19454(const Call& c) { (void)c;     Value s2_106870 = c[0]; Value n3_106871 = c[1]; Value t_106872 = c[2]; 
(void)({ const Value t264926 = ({ const Value t264925 = get(s2_106870, NM(2060), SITE(174060)); Value t264924 = get(t264925, NM(1395), SITE(174058)); if (!truthy(t264924)) { t264924 = Value(array()); set(t264925, NM(1395), t264924, SITE(174059)); } t264924; }); ({ const Value t264927[] = {made(SHAPE(1258), {n3_106871, t_106872})}; invoke(t264926, NM(2), SITE(174061), t264927, uint32_t(1)); }); });
return undefined;
}
// h2 162946
Value w19468(const Call& c) { (void)c;     Value s2_106890 = c[0]; 
return ({ const Value t264953 = Value(toStr(({ const Value t264952 = s2_106890; !t264952.none() ? t264952 : TX(2); }))); ({ const Value t264954[] = {regex(TX(14017), "g"), Value(function(w19469, "", 1, {}, 2))}; invoke(t264953, NM(1570), SITE(174077), t264954, uint32_t(2)); }); });
}
// open 162964
Value w19475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106900 = c[0]; 
const Value t264969 = get(self, NM(3625), SITE(174094)); needObject(t264969); Value S37_106901 = get(t264969, NM(645), SITE(174095)); Value keepWear2_106902 = get(t264969, NM(4013), SITE(174096)); Value host4_106903 = get(t264969, NM(2266), SITE(174097));
(void)call(keepWear2_106902, undefined, nullptr, uint32_t(0));
(void)({ const Value t264970 = self; invoke(t264970, NM(2179), SITE(174098), nullptr, uint32_t(0)); });
(void)({ const Value t264971 = made(SHAPE(2632), {get(S37_106901, NM(140), SITE(174099)), get(S37_106901, NM(1060), SITE(174100)), get(S37_106901, NM(1370), SITE(174101)), get(S37_106901, NM(2395), SITE(174102)), get(S37_106901, NM(448), SITE(174103)), get(S37_106901, NM(1802), SITE(174104))}); set(self, NM(1413), t264971, SITE(174105)); t264971; });
(void)({ const Value t264973 = ({ Obj* t264972 = object(6); t264972->put(NM(4014), Value(0.0)); t264972->put(NM(2146), Value(0.0)); t264972->put(NM(2145), Value(0.0)); t264972->put(NM(1340), Value(0.0)); t264972->put(NM(145), Value(0.0)); copyInto(t264972, o_106900); Value{t264972}; }); set(S37_106901, NM(1847), t264973, SITE(174106)); t264973; });
(void)({ const Value t264974 = get(get(o_106900, NM(970), SITE(174107)), NM(140), SITE(174108)); set(S37_106901, NM(140), t264974, SITE(174109)); t264974; });
(void)({ const Value t264975 = ({ 0.0; undefined; }); set(S37_106901, NM(2389), t264975, SITE(174110)); t264975; });
(void)({ const Value t264976 = host4_106903; ({ const Value t264977[] = {TX(2753), made(SHAPE(67), {Value(false)})}; invoke(t264976, NM(2386), SITE(174111), t264977, uint32_t(2)); }); });
return undefined;
}
// result 163237
Value w19513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107030 = c[0]; 
const Value t265386 = get(self, NM(3625), SITE(174655)); needObject(t265386); Value S37_107031 = get(t265386, NM(645), SITE(174656)); Value r_107032 = get(S37_107031, NM(361), SITE(174657)); bool left_107033 = ((!looseEqual(get(r_107032, NM(2128), SITE(174658)), null) || less(lengthOf(get(r_107032, NM(2407), SITE(174659)), SITE(174660)), Value(0.0), 1)) || less(get(t_107030, NM(1819), SITE(174661)), Value(0.4), 1));
return made(SHAPE(2640), {({ const Value t265387 = get(r_107032, NM(2128), SITE(174662)); !t265387.none() ? t265387 : null; }), ({ const Value t265388 = get(r_107032, NM(1936), SITE(174663)); !t265388.none() ? t265388 : null; }), ((left_107033 || less(get(t_107030, NM(1818), SITE(174665)), Value(0.0), 1)) ? get(t_107030, NM(1505), SITE(174664)) : Value(0.0)), get(t_107030, NM(1914), SITE(174666)), get(t_107030, NM(1921), SITE(174667)), get(t_107030, NM(1755), SITE(174668)), Value((less(get(t_107030, NM(1998), SITE(174669)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107030, NM(2147), SITE(174670)), Value(0.0), 1)), ({ const Value t265389 = get(r_107032, NM(2058), SITE(174671)); truthy(t265389) ? t265389 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_107030, NM(720), SITE(174672))) / 100.0)))), get(get(S37_107031, NM(1847), SITE(174673)), NM(2146), SITE(174674)), get(get(S37_107031, NM(1847), SITE(174675)), NM(4014), SITE(174676)), ({ const Value t265390 = get(self, NM(3625), SITE(174677)); invoke(t265390, NM(4023), SITE(174678), nullptr, uint32_t(0)); })});
}
// function 163826
Value w19542(const Call& c) { (void)c;     Value c2_107075 = c[0]; 
return ({ const Value t265522 = c2_107075; ({ const Value t265523[] = {TX(1330), Value(function(w19543, "", 1, {c2_107075}, 2))}; invoke(t265522, NM(2285), SITE(174825), t265523, uint32_t(2)); }); });
}
// function 163845
Value w19551(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107089 = c[0]; 
Value d_107090 = ({ const Value t265555[] = {({ const Value t265556 = get(get(c2_107089, NM(78), SITE(174852)), NM(132), SITE(174853)); !t265556.none() ? t265556 : Value(14.0); })}; call(G.dayOf4_5312, undefined, t265555, uint32_t(1)); });
if (truthy(({ const bool t265557 = less(d_107090, Value(0.5), 0); t265557 ? Value(t265557) : get(get(c2_107089, NM(78), SITE(174854)), NM(519), SITE(174855)); }))) {
return undefined;
}
Value x_107091 = get(c2_107089, NM(7), SITE(174856)); Value w_107092 = get(get(get(c2_107089, NM(677), SITE(174857)), NM(54), SITE(174858)), NM(2258), SITE(174859)); Value X02_107093 = ({ const Value t265558 = c2_107089; ({ const Value t265559[] = {add(get(w_107092, NM(7), SITE(174860)), Value(0.1))}; invoke(t265558, NM(113), SITE(174861), t265559, uint32_t(1)); }); }); Value X12_107094 = ({ const Value t265560 = c2_107089; ({ const Value t265561[] = {({ Value t265562 = get(w_107092, NM(7), SITE(174862)); add(t265562, get(w_107092, NM(4), SITE(174863))); })}; invoke(t265560, NM(113), SITE(174864), t265561, uint32_t(1)); }); }); double Y_107095 = ({ Value t265565 = get(get(c2_107089, NM(560), SITE(174865)), NM(118), SITE(174866)); (num(t265565) - ({ Value t265564 = ({ Value t265563 = get(w_107092, NM(8), SITE(174867)); add(t265563, get(w_107092, NM(202), SITE(174868))); }); (num(t265564) * num(get(get(c2_107089, NM(560), SITE(174869)), NM(163), SITE(174870)))); })); }); Value k_107096 = get(get(c2_107089, NM(560), SITE(174871)), NM(163), SITE(174872));
(void)({ const Value t265566 = glue({TX(16471), Value((0.1 * num(d_107090))), TX(22)}); set(x_107091, NM(27), t265566, SITE(174873)); t265566; });
(void)({ const Value t265567 = x_107091; invoke(t265567, NM(179), SITE(174874), nullptr, uint32_t(0)); });
(void)({ const Value t265568 = x_107091; ({ const Value t265569[] = {X02_107093, Value(Y_107095)}; invoke(t265568, NM(186), SITE(174875), t265569, uint32_t(2)); }); });
(void)({ const Value t265570 = x_107091; ({ const Value t265571[] = {X12_107094, Value(Y_107095)}; invoke(t265570, NM(185), SITE(174876), t265571, uint32_t(2)); }); });
(void)({ const Value t265572 = x_107091; ({ const Value t265573[] = {add(X12_107094, Value((1.5 * num(k_107096)))), get(get(c2_107089, NM(560), SITE(174877)), NM(8), SITE(174878))}; invoke(t265572, NM(185), SITE(174879), t265573, uint32_t(2)); }); });
(void)({ const Value t265574 = x_107091; ({ const Value t265575[] = {add(X02_107093, Value((1.1 * num(k_107096)))), get(get(c2_107089, NM(560), SITE(174880)), NM(8), SITE(174881))}; invoke(t265574, NM(185), SITE(174882), t265575, uint32_t(2)); }); });
(void)({ const Value t265576 = x_107091; invoke(t265576, NM(184), SITE(174883), nullptr, uint32_t(0)); });
(void)({ const Value t265577 = x_107091; invoke(t265577, NM(181), SITE(174884), nullptr, uint32_t(0)); });
{ double n3_107097 = 0.0;
for (; (n3_107097 < 16.0); (n3_107097 = (n3_107097 + 1.0))) {
{
const Value t265580 = listOf(({ Value t265579 = get(c2_107089, NM(152), SITE(174885)); f62(t265579, Value(0.024), Value(n3_107097), Value(13.0)); })); Value u_107098 = element(t265580, 0.0); Value r_107099 = element(t265580, 1.0); Value a2_107100 = ({ Value t265584 = ({ const Value t265581[] = {X02_107093, add(X12_107094, Value((1.2 * num(k_107096)))), ({ const Value t265582[] = {Value(1.0)}; call(r_107099, undefined, t265582, uint32_t(1)); })}; call(G.mix17_5315, undefined, t265581, uint32_t(3)); }); add(t265584, Value(((std::sin(({ double t265583 = (num(get(c2_107089, NM(152), SITE(174886))) * 0.3); (t265583 + n3_107097); })) * 0.06) * num(k_107096)))); });
(void)({ const Value t265585 = glue({TX(16472), Value((0.5 * std::sin((num(u_107098) * M_PI)))), TX(22)}); set(x_107091, NM(27), t265585, SITE(174887)); t265585; });
(void)({ const Value t265586 = x_107091; ({ const Value t265587[] = {a2_107100, ({ const Value t265588[] = {Value(Y_107095), get(get(c2_107089, NM(560), SITE(174888)), NM(8), SITE(174889)), u_107098}; call(G.mix17_5315, undefined, t265588, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t265586, NM(46), SITE(174890), t265587, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 164383
Value w19631(const Call& c) { (void)c;     Value c2_107325 = c[0]; 
if (truthy(({ Value t266169; t266169 = ({ const Value t266170 = get(get(c2_107325, NM(78), SITE(175482)), NM(1480), SITE(175483)); if (t266170.none()) goto L266168; ({ const Value t266171[] = {TX(3987)}; invoke(t266170, NM(305), SITE(175484), t266171, uint32_t(1)); }); }); L266168: t266169; }))) {
return undefined;
}
(void)({ const Value t266172 = get(c2_107325, NM(1527), SITE(175485)); ({ const Value t266173[] = {get(c2_107325, NM(7), SITE(175486)), made(SHAPE(2650), {Value((1200.0 + (900.0 * std::sin((num(get(c2_107325, NM(152), SITE(175487))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t266172, NM(3868), SITE(175488), t266173, uint32_t(2)); }); });
return undefined;
}
// drawing 164418
Value w19636(const Call& c) { (void)c;     Value p_107337 = c[0]; Value t266199 = c[1]; if (t266199.undef()) t266199 = Value(0.0); Value askew_107338 = t266199; 
return ({ const Value t266200 = p_107337; ({ const Value t266201[] = {Value(0.21), Value(0.3), Value(function(w19637, "", 1, {}, 2)), askew_107338}; invoke(t266200, NM(457), SITE(175524), t266201, uint32_t(4)); }); });
}
// highFor 164660
Value w19702(const Call& c) { (void)c;     Value G17_107417 = c[0]; Value t266313 = c[1]; if (t266313.undef()) t266313 = get(G17_107417, NM(220), SITE(175606)); Value H6_107418 = t266313; 
return Value(Jmax(0.42, ({ Value t266314 = add(H6_107418, Value(0.27)); (num(t266314) - num(get(G17_107417, NM(571), SITE(175607)))); })));
}
// slung 165528
Value w19795(const Call& c) { (void)c;     Value G17_107704 = c[0]; Value i_107705 = c[1]; Value y_107706 = c[2]; Value x_107707 = c[3]; Value H6_107708 = c[4]; Value t_107709 = c[5]; Value pull2_107710 = c[6]; Value t267073 = c[7]; if (t267073.undef()) t267073 = Value(object()); Value s2_107711 = t267073; Value t267074 = c[8]; if (t267074.undef()) t267074 = Value(1.0); Value d_107712 = t267074; 
return Value(function(w19796, "", 1, {y_107706, H6_107708, i_107705, G17_107704, x_107707, t_107709, pull2_107710, d_107712, s2_107711}, 2));
}
// function 165653
Value w19826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107772 = c[0]; 
const Value t267240 = c2_107772; needObject(t267240); Value P15_107773 = get(t267240, NM(677), SITE(176247)); double x_107774 = (num(get(P15_107773, NM(1720), SITE(176248))) - 0.5); Value w_107775 = ({ const Value t267241[] = {TX(2968), get(P15_107773, NM(475), SITE(176249))}; construct(G.Way2_5353, t267241, uint32_t(2)); });
(void)({ const Value t267244 = ({ const Value t267242 = w_107775; ({ const Value t267243[] = {Value(x_107774), Value(1.05)}; invoke(t267242, NM(958), SITE(176250), t267243, uint32_t(2)); }); }); ({ const Value t267245[] = {Value(1.0)}; invoke(t267244, NM(688), SITE(176251), t267245, uint32_t(1)); }); });
Value t0_107776 = get(w_107775, NM(152), SITE(176252));
(void)({ const Value t267256 = ({ const Value t267254 = ({ const Value t267252 = ({ const Value t267250 = ({ const Value t267248 = ({ const Value t267246 = w_107775; ({ const Value t267247[] = {TX(884), Value(1.6), made(SHAPE(927), {made(SHAPE(2660), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t267246, NM(962), SITE(176253), t267247, uint32_t(3)); }); }); ({ const Value t267249[] = {TX(1250), Value(0.5)}; invoke(t267248, NM(962), SITE(176254), t267249, uint32_t(2)); }); }); ({ const Value t267251[] = {TX(753), Value(1.6)}; invoke(t267250, NM(962), SITE(176255), t267251, uint32_t(2)); }); }); ({ const Value t267253[] = {TX(856), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.4))})})}; invoke(t267252, NM(962), SITE(176256), t267253, uint32_t(3)); }); }); ({ const Value t267255[] = {get(P15_107773, NM(475), SITE(176257)), Value(1.05)}; invoke(t267254, NM(958), SITE(176258), t267255, uint32_t(2)); }); }); invoke(t267256, NM(76), SITE(176259), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107775, NM(152), SITE(176260)), listed({listed({add(t0_107776, Value(1.1)), TX(2968), TX(16647)})}), listed({listed({add(t0_107776, Value(1.6)), TX(4482), Value(0.0), Value(0.8), add(t0_107776, Value(3.2))})}), Value(function(w19827, "at", 1, {w_107775, t0_107776, Value(x_107774)}, 2))});
}
// function 165730
Value w19853(const Call& c) { (void)c;      
return Value(1.0);
}
// mixc 165780
Value w19892(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5447;
}
// function 167183
Value w20040(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108204 = c[0]; 
const Value t268510 = c2_108204; needObject(t268510); Value P15_108205 = get(t268510, NM(677), SITE(177204)); Value w_108206 = ({ const Value t268511[] = {TX(2963), get(P15_108205, NM(475), SITE(177205))}; construct(G.Way2_5353, t268511, uint32_t(2)); });
(void)({ const Value t268526 = ({ const Value t268524 = ({ const Value t268522 = ({ const Value t268520 = ({ const Value t268518 = ({ const Value t268516 = ({ const Value t268514 = ({ const Value t268512 = w_108206; ({ const Value t268513[] = {Value(1.0)}; invoke(t268512, NM(688), SITE(177206), t268513, uint32_t(1)); }); }); ({ const Value t268515[] = {TX(1030), Value(3.4), made(SHAPE(122), {TX(4393), TX(4149)})}; invoke(t268514, NM(962), SITE(177207), t268515, uint32_t(3)); }); }); ({ const Value t268517[] = {TX(1092), Value(1.6)}; invoke(t268516, NM(962), SITE(177208), t268517, uint32_t(2)); }); }); ({ const Value t268519[] = {TX(1030), Value(2.6), made(SHAPE(2682), {TX(4393), TX(4149), made(SHAPE(951), {Value(0.6)})})}; invoke(t268518, NM(962), SITE(177209), t268519, uint32_t(3)); }); }); ({ const Value t268521[] = {TX(1031), Value(1.4)}; invoke(t268520, NM(962), SITE(177210), t268521, uint32_t(2)); }); }); ({ const Value t268523[] = {TX(1030), Value(2.4), made(SHAPE(122), {TX(4393), TX(4149)})}; invoke(t268522, NM(962), SITE(177211), t268523, uint32_t(3)); }); }); ({ const Value t268525[] = {TX(910), Value(1.4)}; invoke(t268524, NM(962), SITE(177212), t268525, uint32_t(2)); }); }); invoke(t268526, NM(76), SITE(177213), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108206, NM(152), SITE(177214)), Value(array()), Value(array()), Value(function(w20041, "at", 1, {w_108206, P15_108205}, 2))});
}
// function 167223
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108239 = c[0]; 
const Value t268623 = c2_108239; needObject(t268623); Value P15_108240 = get(t268623, NM(677), SITE(177284)); Value w_108241 = ({ const Value t268624[] = {TX(2963), get(P15_108240, NM(475), SITE(177285))}; construct(G.Way2_5353, t268624, uint32_t(2)); }); double x_108242 = (num(get(P15_108240, NM(286), SITE(177286))) - 0.1); Value tube7_108243 = ({ const Value t268625[] = {get(P15_108240, NM(220), SITE(177287)), TX(4275)}; call(G.has9_5476, undefined, t268625, uint32_t(2)); });
(void)({ const Value t268632 = ({ const Value t268630 = ({ const Value t268628 = ({ const Value t268626 = w_108241; ({ const Value t268627[] = {TX(70), Value(1.4)}; invoke(t268626, NM(962), SITE(177288), t268627, uint32_t(2)); }); }); ({ const Value t268629[] = {TX(884), Value(0.2)}; invoke(t268628, NM(962), SITE(177289), t268629, uint32_t(2)); }); }); ({ const Value t268631[] = {Value(x_108242), Value(0.9)}; invoke(t268630, NM(958), SITE(177290), t268631, uint32_t(2)); }); }); ({ const Value t268633[] = {Value(1.0)}; invoke(t268632, NM(688), SITE(177291), t268633, uint32_t(1)); }); });
Value t0_108244 = get(w_108241, NM(152), SITE(177292));
(void)({ const Value t268642 = ({ const Value t268640 = ({ const Value t268638 = ({ const Value t268636 = ({ const Value t268634 = w_108241; ({ const Value t268635[] = {TX(884), Value(3.0), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.08), Value(0.56)})})})}; invoke(t268634, NM(962), SITE(177293), t268635, uint32_t(3)); }); }); ({ const Value t268637[] = {TX(70), Value(0.8)}; invoke(t268636, NM(962), SITE(177294), t268637, uint32_t(2)); }); }); ({ const Value t268639[] = {get(P15_108240, NM(475), SITE(177295)), Value(1.0)}; invoke(t268638, NM(958), SITE(177296), t268639, uint32_t(2)); }); }); ({ const Value t268641[] = {TX(910), Value(1.0)}; invoke(t268640, NM(962), SITE(177297), t268641, uint32_t(2)); }); }); invoke(t268642, NM(76), SITE(177298), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108241, NM(152), SITE(177299)), Value(array()), listed({listed({Value(1.2), TX(386), Value(2.0), Value(0.5)}), listed({add(t0_108244, Value(2.5)), TX(386), Value(2.0), Value(0.5)})}), Value(function(w20057, "at", 1, {w_108241, t0_108244, P15_108240}, 2))});
}
// function 167446
Value w20093(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108328 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108329 = c[0]; 
(void)({ const Value t268898 = p3_108329; ({ const Value t268899[] = {TX(16836), TX(1803), Value(0.0)}; invoke(t268898, NM(247), SITE(177434), t268899, uint32_t(3)); }); });
(void)({ const Value t268900 = p3_108329; ({ const Value t268901[] = {TX(16837), ({ Value t268902 = listed({TX(4220), TX(294), TX(4231), TX(1724), TX(1831), TX(4221), TX(3933)}); element(t268902, n3_108328->v); }), G.INK14_5511, Value(0.006)}; invoke(t268900, NM(247), SITE(177435), t268901, uint32_t(4)); }); });
(void)({ const Value t268903 = p3_108329; ({ const Value t268904[] = {TX(16838), (equal(n3_108328->v, Value(4.0)) ? TX(16839) : TX(1817)), Value(0.0)}; invoke(t268903, NM(247), SITE(177436), t268904, uint32_t(3)); }); });
(void)({ const Value t268905 = p3_108329; ({ const Value t268906[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4581), Value(0.008)}; invoke(t268905, NM(203), SITE(177437), t268906, uint32_t(3)); }); });
if (equal(n3_108328->v, Value(4.0))) {
(void)({ const Value t268907 = p3_108329; ({ const Value t268908[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(432), Value(0.004)}; invoke(t268907, NM(203), SITE(177438), t268908, uint32_t(3)); }); });
}
return undefined;
}
// at 169571
Value w20329(const Call& c) { (void)c;   const Value h4_108976 = c.fn->held_()[0]; const Value g_108975 = c.fn->held_()[1];  Value t_108979 = c[0]; 
return made(SHAPE(2668), {({ const Value t270392 = h4_108976; ({ const Value t270393[] = {t_108979}; invoke(t270392, NM(54), SITE(178452), t270393, uint32_t(1)); }); }), listed({({ const Value t270394 = g_108975; ({ const Value t270395[] = {t_108979}; invoke(t270394, NM(54), SITE(178453), t270395, uint32_t(1)); }); })})});
}
// function 169673
Value w20368(const Call& c) { (void)c;     Value c2_109063 = c[0]; 
return Value((less(get(c2_109063, NM(132), SITE(178598)), Value(1.0), 3) && less(get(c2_109063, NM(132), SITE(178599)), Value(4.0), 0)));
}
// function 170146
Value w20419(const Call& c) { (void)c;   const Value c2_109175 = c.fn->held_()[0]; const Value b_109192 = c.fn->held_()[1];  Value ok2_109193 = c[0]; Value no_109194 = c[1]; 
Value p_109195 = ({ const Value t270983 = c2_109175; ({ const Value t270984[] = {b_109192, ok2_109193, no_109194}; invoke(t270983, NM(3745), SITE(178983), t270984, uint32_t(3)); }); });
(void)({ Value t270986; t270986 = ({ const Value t270987 = p_109195; if (t270987.none()) goto L270985; const Value t270988 = get(t270987, NM(1255), SITE(178984)); if (t270988.none()) goto L270985; ({ const Value t270989[] = {ok2_109193, no_109194}; call(t270988, t270987, t270989, uint32_t(2)); }); }); L270985: t270986; });
return undefined;
}
// function 170993
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109612 = c[0]; 
return ({ const Value t272541[] = {p3_109612}; call(G.brick_1805, undefined, t272541, uint32_t(1)); });
}
// rooms 171118
Value w20580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_109661 = ({ const Value t272727 = get(self, NM(1018), SITE(180717)); truthy(t272727) ? t272727 : get(self, NM(445), SITE(180718)); });
return glue({TX(17036), ({ const Value t272732 = ({ const Value t272730 = ({ const Value t272728 = global(NM(51), SITE(180719)); ({ const Value t272729[] = {G.ROOM12_5641}; invoke(t272728, NM(468), SITE(180720), t272729, uint32_t(1)); }); }); ({ const Value t272731[] = {Value(function(w20581, "", 1, {now4_109661, self}, 2))}; invoke(t272730, NM(16), SITE(180721), t272731, uint32_t(1)); }); }); ({ const Value t272733[] = {TX(2)}; invoke(t272732, NM(17), SITE(180722), t272733, uint32_t(1)); }); }), TX(2778)});
}
// pools4 172006
Value w20732(const Call& c) { (void)c;     Value p_110051 = c[0]; Value l_110052 = c[1]; 
for (Walk t273628(l_110052); t273628.next();) { const Value t273629 = listOf(t273628.now()); Value a2_110053 = element(t273629, 0.0); Value y_110054 = element(t273629, 1.0); Value r_110055 = element(t273629, 2.0);
(void)({ const Value t273630 = p_110051; ({ const Value t273631[] = {Value(0.5), Value(function(w20733, "", 0, {p_110051, r_110055, a2_110053, y_110054}, 2))}; invoke(t273630, NM(1025), SITE(181463), t273631, uint32_t(2)); }); });
}
return undefined;
}
// function 172667
Value w20816(const Call& c) { (void)c;     Value p2_110456 = c[0]; 
(void)({ const Value t274652 = p2_110456; ({ const Value t274653[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t274652, NM(239), SITE(182019), t274653, uint32_t(5)); }); });
(void)({ const Value t274654 = p2_110456; ({ const Value t274655[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t274654, NM(239), SITE(182020), t274655, uint32_t(6)); }); });
(void)({ const Value t274656 = p2_110456; ({ const Value t274657[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t274656, NM(239), SITE(182021), t274657, uint32_t(5)); }); });
return undefined;
}
// heapOf 173652
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value v_111012 = c[0]; 
double n3_111013 = Jmax(0.0, std::floor((num(v_111012) / G.PACK_5795)));
return made(SHAPE(2795), {Value(n3_111013), Value(Jmax(0.0, (num(v_111012) - (n3_111013 * G.PACK_5795)))), v_111012});
}
// function 173660
Value w20946(const Call& c) { (void)c;   const Value keep4_111017 = c.fn->held_()[0];  Value q2_111026 = c[0]; 
return ({ const Value t276119 = keep4_111017; ({ const Value t276120[] = {q2_111026}; invoke(t276119, NM(58), SITE(183278), t276120, uint32_t(1)); }); });
}
// last2 173728
Value w20947(const Call& c) { (void)c;     Value l_111027 = c[0]; Value t_111028 = c[1]; 
Value q2_111029 = element(l_111027, 0.0);
for (Walk t276121(l_111027); t276121.next();) { Value e_111030 = t276121.now();
if (less(element(e_111030, 0.0), t_111028, 2)) {
(void)(q2_111029 = e_111030);
}
}
return q2_111029;
}
// function 175192
Value w21153(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111807 = c[0]; 
(void)({ const Value t278105 = p2_111807; ({ const Value t278106[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17548), G.INK21_5837, Value(0.01)}; invoke(t278105, NM(157), SITE(184444), t278106, uint32_t(7)); }); });
{ double i_111808 = 0.0;
for (; (i_111808 < 5.0); (i_111808 = (i_111808 + 1.0))) {
{
(void)({ const Value t278108 = p2_111807; ({ const Value t278109[] = {listed({listed({Value(((-0.07) + (i_111808 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_111808 * 0.04))), Value(0.27)})}), TX(17541), Value(0.008)}; invoke(t278108, NM(203), SITE(184445), t278109, uint32_t(3)); }); });
(void)({ const Value t278110 = p2_111807; ({ const Value t278111[] = {Value(((-0.08) + (i_111808 * 0.04))), Value(0.28), Value(0.022), ({ Value t278112 = listed({TX(16812), TX(17124), TX(17550), TX(17657), TX(17549)}); element(t278112, i_111808); }), G.INK21_5837, Value(0.003)}; invoke(t278110, NM(142), SITE(184446), t278111, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 177097
Value w21451(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112649 = c[0]; 
return ({ const Value t280456[] = {p2_112649, made(SHAPE(814), {Value(0.0)})}; call(G.compressor_1773, undefined, t280456, uint32_t(2)); });
}
// function 177350
Value w21489(const Call& c) { (void)c;   const Value q3_112747 = c.fn->held_()[0];  Value b_112751 = c[0]; 
return ({ const Value t280819 = q3_112747; ({ const Value t280820[] = {b_112751}; invoke(t280819, NM(58), SITE(185662), t280820, uint32_t(1)); }); });
}
// live 178066
Value w21632(const Call& c) { Globals& G = *now_; (void)c;     Value p_113206 = c[0]; Value t_113207 = c[1]; Value q3_113208 = c[2]; 
Value h4_113209 = get(q3_113208, NM(220), SITE(186167)); bool later_113210 = less(({ Value t281875; t281875 = ({ const Value t281876 = get(q3_113208, NM(247), SITE(186168)); if (t281876.none()) goto L281874; get(t281876, NM(145), SITE(186169)); }); L281874: t281875; }), Value(20.0), 1);
(void)({ const Value t281877 = p_113206; ({ const Value t281878[] = {Value(0.42), Value((num(h4_113209) * 0.13)), Value(0.34), Value((num(h4_113209) * 0.42)), ({ const Value t281879 = p_113206; ({ const Value t281880[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4243)}), listed({Value(0.5), TX(1754)}), listed({Value(1.0), TX(4243)})}; invoke(t281879, NM(265), SITE(186170), t281880, uint32_t(7)); }); }), G.INK22_5892, Value(0.012), Value(0.003)}; invoke(t281877, NM(157), SITE(186171), t281878, uint32_t(8)); }); });
(void)({ const Value t281881 = p_113206; ({ const Value t281882[] = {Value(0.53), Value((num(h4_113209) * 0.24)), Value(0.12), Value((num(h4_113209) * 0.2)), TX(4558), G.INK22_5892, Value(0.01), Value(0.003)}; invoke(t281881, NM(157), SITE(186172), t281882, uint32_t(8)); }); });
(void)({ const Value t281883 = p_113206; ({ const Value t281884[] = {Value(0.59), Value((num(h4_113209) * 0.34)), Value(0.028), TX(3904), G.INK22_5892, Value(0.003)}; invoke(t281883, NM(142), SITE(186173), t281884, uint32_t(6)); }); });
(void)({ const Value t281885 = p_113206; ({ const Value t281886[] = {Value(0.582), Value(((num(h4_113209) * 0.34) + 0.008)), Value(0.008), TX(18275), Value(0.0)}; invoke(t281885, NM(142), SITE(186174), t281886, uint32_t(5)); }); });
for (Walk t281887(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t281887.next();) { const Value t281888 = listOf(t281887.now()); Value a2_113212 = element(t281888, 0.0); Value b_113213 = element(t281888, 1.0);
(void)({ const Value t281889[] = {p_113206, a2_113212, Value((num(h4_113209) * num(b_113213))), Value(0.015)}; call(G.bolt_5949, undefined, t281889, uint32_t(4)); });
}
if (later_113210) {
{
if (!equal(get(q3_113208, NM(959), SITE(186175)), TX(2569))) {
for (Walk t281890(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t281890.next();) { const Value t281891 = listOf(t281890.now()); Value a2_113214 = element(t281891, 0.0); Value s2_113215 = element(t281891, 1.0);
(void)({ const Value t281892 = p_113206; ({ const Value t281893[] = {add(a2_113214, Value(0.02)), Value((num(h4_113209) * 0.82)), Value(function(w21633, "", 1, {}, 2)), Value(0.0), s2_113215}; invoke(t281892, NM(457), SITE(186176), t281893, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_113211 = (truthy(get(q3_113208, NM(552), SITE(186177))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t281894[] = {Value((num(t_113207) * 2.4))}; call(G.sin11_5895, undefined, t281894, uint32_t(1)); })))));
(void)({ const Value t281895 = p_113206; ({ const Value t281896[] = {Value(0.725), Value((num(h4_113209) * 0.49)), Value(function(w21634, "", 1, {}, 2)), Value(((-0.2) + r_113211))}; invoke(t281895, NM(457), SITE(186178), t281896, uint32_t(4)); }); });
(void)({ const Value t281897 = p_113206; ({ const Value t281898[] = {Value(0.42), Value((num(h4_113209) * 0.6)), Value(0.26), Value(0.035), TX(3933), G.INK22_5892, Value(0.004), Value(0.0025)}; invoke(t281897, NM(157), SITE(186179), t281898, uint32_t(8)); }); });
(void)({ const Value t281899 = p_113206; ({ const Value t281900[] = {Value(0.52), Value(((num(h4_113209) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18276), G.INK22_5892, Value(0.008), Value(0.002)}; invoke(t281899, NM(157), SITE(186180), t281900, uint32_t(8)); }); });
(void)({ const Value t281901 = p_113206; ({ const Value t281902[] = {Value((0.55 + (0.006 * num(({ const Value t281903[] = {Value((num(t_113207) * 0.8))}; call(G.sin11_5895, undefined, t281903, uint32_t(1)); }))))), Value(((num(h4_113209) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17031), TX(18277), Value(0.0014)}; invoke(t281901, NM(246), SITE(186181), t281902, uint32_t(7)); }); });
(void)({ const Value t281904[] = {p_113206, t_113207, Value(0.9), h4_113209, Value(34.0)}; call(G.drops_5914, undefined, t281904, uint32_t(5)); });
return undefined;
}
// function 178434
Value w21705(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_113422 = c.fn->held_()[0]; const Value W9_113425 = c.fn->held_()[1]; const double h4_113429 = num(c.fn->held_()[2]);  Value p2_113432 = c[0]; 
return ({ const Value t282433 = E2_113422; ({ const Value t282434[] = {p2_113432, W9_113425, Value(h4_113429), self}; invoke(t282433, NM(576), SITE(186521), t282434, uint32_t(4)); }); });
}
// next 178617
Value w21728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(186802)))) {
return undefined;
}
Value q2_113491 = ({ const Value t282699 = get(self, NM(275), SITE(186803)); invoke(t282699, NM(271), SITE(186804), nullptr, uint32_t(0)); });
while (truthy(({ const Value t282700 = q2_113491; !truthy(t282700) ? t282700 : Value(equal(element(q2_113491, 0.0), TX(1493))); }))) {
{
(void)({ const Value t282701 = self; ({ const Value t282702[] = {q2_113491}; invoke(t282701, NM(2065), SITE(186805), t282702, uint32_t(1)); }); });
(void)(q2_113491 = ({ const Value t282703 = get(self, NM(275), SITE(186806)); invoke(t282703, NM(271), SITE(186807), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_113491)) {
return (truthy(get(self, NM(2408), SITE(186809))) ? ({ const Value t282704 = self; invoke(t282704, NM(873), SITE(186808), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t282705 = self; ({ const Value t282706[] = {q2_113491}; invoke(t282705, NM(49), SITE(186810), t282706, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(275), SITE(186811)), SITE(186812))) && !truthy(get(self, NM(2408), SITE(186813)))) && !truthy(get(self, NM(546), SITE(186814))))) {
(void)({ const Value t282707 = self; ({ const Value t282708[] = {TX(13634)}; invoke(t282707, NM(1888), SITE(186815), t282708, uint32_t(1)); }); });
}
(void)({ const Value t282709 = self; invoke(t282709, NM(468), SITE(186816), nullptr, uint32_t(0)); });
return undefined;
}
// lands 178849
Value w21772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_113547 = get(G.Runs_5305, NM(979), SITE(187100));
if (truthy(r_113547)) {
(void)({ const Value t282980[] = {get(r_113547, NM(941), SITE(187101)), get(r_113547, NM(79), SITE(187102))}; call(G.useLands_5201, undefined, t282980, uint32_t(2)); });
}
return undefined;
}
// quiet 178860
Value w21775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t282989; t282989 = ({ const Value t282990 = get(get(self, NM(3625), SITE(187110)), NM(2233), SITE(187111)); if (t282990.none()) goto L282988; invoke(t282990, NM(984), SITE(187112), nullptr, uint32_t(0)); }); L282988: t282989; });
if (truthy(get(self, NM(131), SITE(187113)))) {
{
(void)({ const Value t282991 = null; set(self, NM(131), t282991, SITE(187114)); t282991; });
(void)({ Value t282993; t282993 = ({ const Value t282994 = get(self, NM(3625), SITE(187115)); const Value t282995 = get(t282994, NM(2045), SITE(187116)); if (t282995.none()) goto L282992; ({ const Value t282996[] = {null}; call(t282995, t282994, t282996, uint32_t(1)); }); }); L282992: t282993; });
}
}
return undefined;
}
// function 179062
Value w21796(const Call& c) { (void)c;   const Value c2_113586 = c.fn->held_()[0];  Value x_113591 = c[0]; 
return Value(({ Value t283280 = get(x_113591, NM(50), SITE(187427)); equal(t283280, get(c2_113586, NM(1992), SITE(187428))); }));
}
// main 179217
Value w21833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113677 = c[0]; Value t283588 = c[1]; if (t283588.undef()) t283588 = TX(2); Value small11_113678 = t283588; 
if (!truthy(c2_113677)) {
return TX(2);
}
double n3_113679 = (num(({ const Value t283589 = get(self, NM(75), SITE(187808)); ({ const Value t283590[] = {c2_113677}; invoke(t283589, NM(2), SITE(187809), t283590, uint32_t(1)); }); })) - 1.0);
return glue({TX(18457), Value(n3_113679), TX(14111), (truthy(get(c2_113677, NM(892), SITE(187810))) ? TX(14112) : TX(2)), TX(14118), ({ const Value t283591[] = {get(c2_113677, NM(2030), SITE(187811))}; call(G.h3_5968, undefined, t283591, uint32_t(1)); }), (truthy(({ const Value t283593[] = {c2_113677}; call(G.sum4_5971, undefined, t283593, uint32_t(1)); })) ? glue({TX(18458), ({ const Value t283592[] = {c2_113677}; call(G.sum4_5971, undefined, t283592, uint32_t(1)); }), TX(53)}) : TX(2)), (truthy(({ const Value t283596 = get(c2_113677, NM(892), SITE(187813)); truthy(t283596) ? t283596 : small11_113678; })) ? glue({TX(18359), ({ const Value t283594[] = {({ const Value t283595 = get(c2_113677, NM(892), SITE(187812)); truthy(t283595) ? t283595 : small11_113678; })}; call(G.h3_5968, undefined, t283594, uint32_t(1)); }), TX(18346)}) : TX(2)), TX(4920)});
}
// function 179349
Value w21895(const Call& c) { (void)c;     Value q2_113828 = c[0]; 
return element(q2_113828, 0.0);
}
// back_ 179352
Value w21897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113830 = c[0]; 
Value p_113831 = get(get(self, NM(78), SITE(188288)), NM(2070), SITE(188289)); const Value t284082 = listOf(({ const Value t284080 = self; ({ const Value t284081[] = {v_113830}; invoke(t284080, NM(4152), SITE(188290), t284081, uint32_t(1)); }); })); Value tin_113832 = element(t284082, 0.0); Value facts_113833 = element(t284082, 1.0);
return made(SHAPE(2959), {get(v_113830, NM(2015), SITE(188291)), ({ const Value t284083[] = {get(p_113831, NM(140), SITE(188292))}; call(G.ours2_5048, undefined, t284083, uint32_t(1)); }), glue({(truthy(get(p_113831, NM(2155), SITE(188295))) ? glue({TX(18480), ({ const Value t284084[] = {get(get(p_113831, NM(2155), SITE(188293)), NM(152), SITE(188294))}; call(G.h3_5968, undefined, t284084, uint32_t(1)); }), TX(18586)}) : TX(2)), (truthy(get(v_113830, NM(2049), SITE(188298))) ? ({ const Value t284085 = self; ({ const Value t284086[] = {get(v_113830, NM(2049), SITE(188296))}; invoke(t284085, NM(2049), SITE(188297), t284086, uint32_t(1)); }); }) : TX(2)), ({ const Value t284089 = ({ const Value t284087 = get(p_113831, NM(1254), SITE(188299)); ({ const Value t284088[] = {Value(function(w21898, "", 1, {}, 2))}; invoke(t284087, NM(16), SITE(188300), t284088, uint32_t(1)); }); }); ({ const Value t284090[] = {TX(2)}; invoke(t284089, NM(17), SITE(188301), t284090, uint32_t(1)); }); }), tin_113832, ({ const Value t284093 = ({ const Value t284091 = get(p_113831, NM(275), SITE(188302)); ({ const Value t284092[] = {Value(function(w21899, "", 1, {}, 2))}; invoke(t284091, NM(16), SITE(188303), t284092, uint32_t(1)); }); }); ({ const Value t284094[] = {TX(2)}; invoke(t284093, NM(17), SITE(188304), t284094, uint32_t(1)); }); }), ({ const Value t284095 = self; ({ const Value t284096[] = {facts_113833}; invoke(t284095, NM(1910), SITE(188305), t284096, uint32_t(1)); }); }), (looseEqual(get(p_113831, NM(2049), SITE(188310)), null) ? TX(2) : glue({TX(18587), ({ const Value t284097 = self; ({ const Value t284098[] = {get(v_113830, NM(1980), SITE(188306))}; invoke(t284097, NM(2652), SITE(188307), t284098, uint32_t(1)); }); }), (less(lengthOf(get(p_113831, NM(1980), SITE(188308)), SITE(188309)), Value(6.0), 0) ? TX(18588) : TX(2))}))}), ({ const Value t284099 = self; ({ const Value t284100[] = {element(get(element(get(v_113830, NM(2032), SITE(188311)), 0.0), NM(2029), SITE(188312)), 0.0)}; invoke(t284099, NM(2038), SITE(188313), t284100, uint32_t(1)); }); })});
}
// function 179357
Value w21901(const Call& c) { Globals& G = *now_; (void)c;     const Value t284107 = listOf(c[0]); Value n3_113837 = element(t284107, 0.0); Value y_113838 = element(t284107, 1.0); 
return glue({TX(18591), (truthy(y_113838) ? TX(2502) : TX(2)), TX(4876), ({ const Value t284108[] = {n3_113837}; call(G.h3_5968, undefined, t284108, uint32_t(1)); }), TX(53)});
}
// function 179413
Value w21938(const Call& c) { (void)c;     Value f3_113908 = c[0]; 
return Value(!equal(element(f3_113908, 0.0), TX(3734)));
}
// function 180393
Value w22032(const Call& c) { (void)c;   Box* id_114053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_114052 = c.fn->held_()[1]; Box* gone2_114055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114054 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_114048 = c.fn->held_()[4]; const Value out10_114051 = c.fn->held_()[5];  Value e_114059 = c[0]; 
if ((({ Value t285075 = get(e_114059, NM(2424), SITE(189227)); !equal(t285075, id_114053->v); }) || !truthy(call(can5_114052, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_114060 = (truthy(gone2_114055->v) ? 4.0 : 18.0); bool off3_114062 = (((({ double t285077 = ({ Value t285076 = get(r_114054->v, NM(12), SITE(189228)); (num(t285076) - num(get(e_114059, NM(2419), SITE(189229)))); }); f22033(t285077, get(r_114054->v, NM(12), SITE(189230)), m3_114060); }) || ({ double t285080 = ({ Value t285078 = get(e_114059, NM(2419), SITE(189231)); (num(t285078) - num(get(r_114054->v, NM(326), SITE(189232)))); }); f22033(t285080, Value(({ Value t285079 = global(NM(9), SITE(189233)); (num(t285079) - num(get(r_114054->v, NM(326), SITE(189234)))); })), m3_114060); })) || ({ double t285082 = ({ Value t285081 = get(r_114054->v, NM(13), SITE(189235)); (num(t285081) - num(get(e_114059, NM(2420), SITE(189236)))); }); f22033(t285082, get(r_114054->v, NM(13), SITE(189237)), m3_114060); })) || ({ double t285085 = ({ Value t285083 = get(e_114059, NM(2420), SITE(189238)); (num(t285083) - num(get(r_114054->v, NM(1946), SITE(189239)))); }); f22033(t285085, Value(({ Value t285084 = global(NM(10), SITE(189240)); (num(t285084) - num(get(r_114054->v, NM(1946), SITE(189241)))); })), m3_114060); }));
if (!equal(Value(off3_114062), gone2_114055->v)) {
(void)f22030(off3_114062, gone2_114055, el2_114048, out10_114051);
}
return undefined;
}
// function 180835
Value w22095(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285425 = G.holdA_6145; truthy(t285425) ? Value(t285425) : Value(!truthy(call(G.live2_6096, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// sky 181441
Value w22248(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286195 = G.SKYSET_6248; ({ const Value t286196[] = {Value(function(w22249, "", 1, {}, 2))}; invoke(t286195, NM(330), SITE(190326), t286196, uint32_t(1)); }); });
}
// function 181542
Value w22275(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286487 = G.pa_5990; ({ const Value t286488[] = {Value(2.0), TX(18672)}; invoke(t286487, NM(1007), SITE(190579), t286488, uint32_t(2)); }); });
}
// function 181703
Value w22285(const Call& c) { (void)c;      
return f6414(TX(3108), undefined);
}
// tel 181900
Value w22312(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5989, NM(979), SITE(190658));
}
// talk 181923
Value w22331(const Call& c) { Globals& G = *now_; (void)c;     Value st4_114362 = c[0]; Value id_114363 = c[1]; 
return f6228(get(G.host3_5989, NM(2068), SITE(190711)), st4_114362, id_114363);
}
// function 182086
Value w22385(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6185, undefined, nullptr, uint32_t(0));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f26, "keysigns.js:15 keyword"},
{(const void*)w119, "mould.js:31 function"},
{(const void*)f170, "germanykit.js:48 faces"},
{(const void*)f231, "germanydom.js:13 tower"},
{(const void*)f393, "road.js:19 has10"},
{(const void*)f395, "road.js:23 order3"},
{(const void*)f417, "road.js:43 room8"},
{(const void*)w459, "road.js:201 function"},
{(const void*)w481, "road.js:238 orbit"},
{(const void*)f504, "loads.js:49 card4"},
{(const void*)w653, "figure.js:211 nozzle"},
{(const void*)f761, "fauna.js:280 edge5"},
{(const void*)f923, "restplace.js:23 near13"}, {(const void*)w923, "restplace.js:23 near13"},
{(const void*)g1034, "stationlocal.js:81 function"}, {(const void*)w1034, "stationlocal.js:81 function"},
{(const void*)w1096, "stationlocal.js:124 function"},
{(const void*)g1172, "stationlocal.js:170 function"}, {(const void*)w1172, "stationlocal.js:170 function"},
{(const void*)w1269, "stationwild.js:54 function"},
{(const void*)g1358, "stationrest.js:58 function"}, {(const void*)w1358, "stationrest.js:58 function"},
{(const void*)w1438, "stationmoonrest.js:38 function"},
{(const void*)w1450, "stationmoonrest.js:41 function"},
{(const void*)f1548, "stationway.js:19 put7"},
{(const void*)w1562, "stationway.js:51 ahead"},
{(const void*)w1652, "carpipes.js:25 function"},
{(const void*)f1657, "carpipes.js:43 line8"},
{(const void*)w1663, "carart.js:1184 function"},
{(const void*)f1996, "roadpaint.js:76 mine5"},
{(const void*)w2103, "roadview.js:368 function"},
{(const void*)f2121, "roadview.js:390 glowOver"},
{(const void*)w2185, "roadview.js:500 function"},
{(const void*)f2190, "roadview.js:507 put7"},
{(const void*)f2333, "roadview.js:769 lobe2"},
{(const void*)f2376, "roadview.js:205 airy2"}, {(const void*)w2376, "roadview.js:205 airy2"},
{(const void*)f2410, "roadview.js:296 clearOf"}, {(const void*)w2410, "roadview.js:296 clearOf"},
{(const void*)f2422, "roadview.js:309 rimFrom"},
{(const void*)f2459, "roadview.js:742 laneZ3"}, {(const void*)w2459, "roadview.js:742 laneZ3"},
{(const void*)f2485, "roadview.js:872 feet4"},
{(const void*)f2515, "alpsland.js:50 sun"},
{(const void*)w2657, "nevadaland.js:140 function"},
{(const void*)f2683, "nevadacanyon.js:31 rocks"},
{(const void*)f2693, "nevadacanyon.js:51 r"},
{(const void*)w2701, "nevadacity.js:126 function"},
{(const void*)w2872, "asiaview.js:129 function"},
{(const void*)w2905, "asiaview.js:175 function"},
{(const void*)f2911, "asiaview.js:387 f3"},
{(const void*)f3051, "floridaview.js:109 grass"},
{(const void*)w3126, "floridaplaces.js:128 function"},
{(const void*)f3130, "floridaplaces.js:140 seacow"},
{(const void*)w3249, "mooncity.js:109 function"},
{(const void*)f3393, "moonsky.js:39 earth"},
{(const void*)f3396, "moonsky.js:54 nebula"},
{(const void*)f3449, "moonlockview.js:131 boardFace"},
{(const void*)w3531, "japankit.js:143 function"},
{(const void*)f3573, "japantokyo.js:56 skyline4"},
{(const void*)f4000, "earth.js:124 near13"},
{(const void*)f4115, "fans.js:32 poly2"},
{(const void*)f4235, "stop.js:37 beam2"},
{(const void*)w4367, "form3.js:139 function"},
{(const void*)f4392, "form3.js:199 e"},
{(const void*)f4415, "houses.js:22 slope2"},
{(const void*)f4550, "meet.js:97 roam2"}, {(const void*)w4550, "meet.js:97 roam2"},
{(const void*)w4755, "solid.js:50 function"},
{(const void*)w4817, "solid.js:80 function"},
{(const void*)f4861, "solid.js:131 back5"}, {(const void*)w4861, "solid.js:131 back5"},
{(const void*)f4881, "solid.js:144 see3"},
{(const void*)w5029, "rear.js:61 function"},
{(const void*)f5094, "order.js:9 order2"},
{(const void*)w5110, "garage.js:12 function"},
{(const void*)f5132, "surround.js:10 absorb"},
{(const void*)f5157, "builder.js:12 builder"},
{(const void*)w5270, "builder.js:98 function"},
{(const void*)f5287, "story.js:553 answer3"}, {(const void*)w5287, "story.js:553 answer3"},
{(const void*)w5359, "career.js:351 function"},
{(const void*)w5436, "career.js:690 function"},
{(const void*)f5480, "career.js:794 myPart"},
{(const void*)f5488, "career.js:825 close"},
{(const void*)w5531, "career.js:922 function"},
{(const void*)w5626, "shoprudy.js:39 function"},
{(const void*)w5646, "shoprudy.js:53 function"},
{(const void*)w5686, "shopunder.js:28 function"},
{(const void*)w5733, "shopollie.js:67 function"},
{(const void*)w5839, "shophome.js:48 function"},
{(const void*)w6093, "shoppaint.js:31 view"},
{(const void*)w6284, "shopbig.js:15 at"},
{(const void*)f6345, "storynear.js:88 hand4"},
{(const void*)f6445, "main.js:637 picture4"},
{(const void*)w6454, "main.js:666 ask"},
{(const void*)w6466, "shim.js:2 getElementById"},
{(const void*)w6631, "draw.js:295 function"},
{(const void*)f6674, "dials2.js:10 kmOf"},
{(const void*)w6678, "dials2.js:14 figured"},
{(const void*)f6716, "dials2.js:100 Q5"},
{(const void*)w6789, "dials2.js:303 function"},
{(const void*)w6791, "dials2.js:309 back"},
{(const void*)w6821, "dials2.js:376 live"},
{(const void*)w6822, "dials2.js:376 function"},
{(const void*)w6851, "dials2.js:438 function"},
{(const void*)w6899, "dials.js:85 function"},
{(const void*)w6934, "dials.js:138 figs"},
{(const void*)w6964, "dials.js:179 live"},
{(const void*)w7001, "dials.js:282 back"},
{(const void*)w7031, "dials.js:344 back"},
{(const void*)f7168, "dials.js:600 fits3"},
{(const void*)w7248, "clocks.js:213 function"},
{(const void*)w7328, "report.js:20 function"},
{(const void*)w7353, "beat.js:6 now"},
{(const void*)w7510, "sightnames.js:48 function"},
{(const void*)w7681, "germanchurches.js:62 function"},
{(const void*)w7778, "pumproofs.js:39 function"},
{(const void*)w7931, "alpsview.js:138 haydry"},
{(const void*)w8133, "germanyland.js:170 function"},
{(const void*)w8151, "germanyregions.js:8 species"},
{(const void*)w8227, "germanylittles.js:105 bonfire"},
{(const void*)w8284, "roadlean.js:14 tipOf"},
{(const void*)w8286, "loads.js:6 loadOf"},
{(const void*)w8363, "roadhorn.js:13 pickWay"},
{(const void*)w8376, "roadhorn.js:56 function"},
{(const void*)w8406, "roadfast.js:15 step"},
{(const void*)f8425, "roadfast.js:57 hold4"},
{(const void*)w8518, "roadroom.js:24 z"},
{(const void*)w8545, "roadhand.js:12 lane"},
{(const void*)w8573, "roadhand.js:71 soon"},
{(const void*)w8592, "roadround.js:7 constructor"},
{(const void*)w8599, "roadround.js:28 past"},
{(const void*)w8654, "traffic.js:123 lead"},
{(const void*)w9038, "roadstop.js:80 front"},
{(const void*)w9091, "roadstop.js:185 pieces"},
{(const void*)g9237, "stationplays.js:113 function"}, {(const void*)w9237, "stationplays.js:113 function"},
{(const void*)w9322, "stationlife.js:106 inCar"},
{(const void*)w9384, "stationlife.js:177 function"},
{(const void*)f9406, "stationlife.js:201 on13"},
{(const void*)w9526, "roadsky.js:73 propeller"},
{(const void*)w9548, "roadherd.js:20 reach"},
{(const void*)w9634, "carart.js:1158 num3"},
{(const void*)w9675, "carart.js:1331 tailAt"},
{(const void*)w9684, "carart.js:1335 function"},
{(const void*)w9702, "carart.js:1343 function"},
{(const void*)w9761, "shopthings.js:1 mix"},
{(const void*)w9765, "shopthings.js:1 pegboard"},
{(const void*)w9804, "roadage.js:58 function"},
{(const void*)w9818, "roadage.js:78 function"},
{(const void*)w9850, "roadage.js:119 function"},
{(const void*)w10047, "wild.js:39 launch"},
{(const void*)w10058, "wild.js:65 paper"},
{(const void*)w10099, "wild.js:134 shelter"},
{(const void*)w10212, "shopthings.js:48 function"},
{(const void*)w10234, "shopthings.js:95 function"},
{(const void*)w10252, "shopthings.js:114 function"},
{(const void*)w10555, "alpssights.js:69 newhut"},
{(const void*)w10585, "alpsvillage.js:7 snowy"},
{(const void*)f10648, "alpsland.js:22 mat5"}, {(const void*)w10648, "alpsland.js:22 mat5"},
{(const void*)w10784, "alps.js:49 species"},
{(const void*)w10831, "nevadaview.js:37 head3"},
{(const void*)w10890, "nevadaview.js:234 bigboards"},
{(const void*)w10940, "nevadaview.js:294 dino"},
{(const void*)w10975, "nevadaland.js:9 function"},
{(const void*)w11011, "nevadaland.js:103 floors"},
{(const void*)w11158, "nevadasights.js:79 localcasino"},
{(const void*)w11184, "nevadasights.js:108 skihill"},
{(const void*)w11218, "nevadasights.js:146 function"},
{(const void*)w11239, "nevadalittles.js:9 chair"},
{(const void*)w11275, "nevadalittles.js:48 bouldering"},
{(const void*)w11286, "nevadalittles.js:63 function"},
{(const void*)w11295, "nevadalittles.js:77 crowd"},
{(const void*)w11299, "nevadalittles.js:82 newlyweds"},
{(const void*)w11303, "nevadalittles.js:87 busker"},
{(const void*)w11336, "nevadalittles.js:126 bearbin"},
{(const void*)w11392, "nevadacity.js:5 day8"},
{(const void*)w11563, "africalittles.js:27 van"},
{(const void*)f11581, "africalittles.js:39 r"},
{(const void*)w11683, "africaview.js:31 school"},
{(const void*)f11729, "africaview.js:71 q2"},
{(const void*)w11830, "africamarket.js:38 function"},
{(const void*)w11865, "asiaview.js:14 curve"},
{(const void*)w11930, "asiaview.js:196 bank4"},
{(const void*)w11967, "asiaview.js:283 function"},
{(const void*)f12083, "asiaplaces.js:170 roof5"},
{(const void*)f12253, "africaplaces.js:198 f3"},
{(const void*)w12261, "africaplaces.js:209 runners"},
{(const void*)w12307, "africa.js:32 function"},
{(const void*)w12314, "africa.js:56 function"},
{(const void*)w12357, "asiabazaar.js:10 table7"},
{(const void*)w12394, "asiabazaar.js:52 function"},
{(const void*)w12511, "floridaview.js:48 function"},
{(const void*)w12543, "floridaview.js:167 function"},
{(const void*)w12591, "floridaview.js:228 shades"},
{(const void*)w12606, "floridaview.js:242 function"},
{(const void*)w12632, "floridaview.js:268 function"},
{(const void*)w12667, "floridaview.js:354 roof"},
{(const void*)w12677, "floridaplaces.js:11 quay2"},
{(const void*)w12787, "floridaplaces.js:226 function"},
{(const void*)w12915, "florida.js:59 function"},
{(const void*)w12917, "florida.js:65 function"},
{(const void*)w12950, "florida.js:155 function"},
{(const void*)w13003, "moonstamp.js:17 line"},
{(const void*)w13052, "moontown.js:13 function"},
{(const void*)w13129, "moontown.js:111 shed"},
{(const void*)f13161, "mooncity.js:16 half5"},
{(const void*)w13185, "mooncity.js:127 still5"},
{(const void*)w13196, "mooncity.js:134 spot3"},
{(const void*)w13433, "japankit.js:15 ume"},
{(const void*)w13564, "japantokyo.js:190 pierAt"},
{(const void*)w13634, "japanplaces.js:50 mikan"},
{(const void*)w13700, "japanlittles.js:26 uni"},
{(const void*)w13704, "japanlittles.js:31 diamond"},
{(const void*)w13713, "japanlittles.js:40 DAYTIME"},
{(const void*)w13840, "japanview.js:23 B8"},
{(const void*)w13929, "stamps.js:24 function"},
{(const void*)f14044, "roofs.js:65 h4"},
{(const void*)w14101, "rails.js:51 function"},
{(const void*)w14161, "sites.js:45 lorry"},
{(const void*)w14171, "sites.js:60 sock"},
{(const void*)w14240, "sites.js:145 rope"},
{(const void*)w14264, "sites.js:194 up"},
{(const void*)w14276, "sites.js:225 function"},
{(const void*)w14374, "close.js:41 kit"},
{(const void*)w14415, "moon.js:56 add10"},
{(const void*)w14475, "moon.js:112 function"},
{(const void*)w14492, "moon.js:127 function"},
{(const void*)f14586, "moon.js:166 P15"},
{(const void*)w14659, "form3.js:11 lum"},
{(const void*)w14662, "form3.js:11 leafy_"},
{(const void*)w14698, "houses.js:8 function"},
{(const void*)w14907, "scene.js:183 function"},
{(const void*)w14943, "scene.js:209 function"},
{(const void*)w14944, "scene.js:209 function"},
{(const void*)f14992, "scene.js:255 m3"},
{(const void*)f14994, "scene.js:258 q42"},
{(const void*)f15125, "scene.js:422 u"},
{(const void*)w15137, "scene.js:439 want"},
{(const void*)w15173, "sky.js:69 function"},
{(const void*)w15183, "pen.js:19 span6"},
{(const void*)w15267, "traffic.js:94 over"},
{(const void*)w15343, "traffic.js:250 function"},
{(const void*)w15455, "traffic.js:432 nose"},
{(const void*)w15562, "traffic.js:618 rear"},
{(const void*)w15647, "eight.js:168 rear"},
{(const void*)w15732, "young.js:33 function"},
{(const void*)w15749, "young.js:187 dash"},
{(const void*)w15812, "street.js:3 cut2"},
{(const void*)w15863, "street.js:392 front"},
{(const void*)w15868, "street.js:445 front"},
{(const void*)w15906, "icons.js:56 rear"},
{(const void*)f15925, "icons.js:309 p"},
{(const void*)w16077, "groupc.js:13 function"},
{(const void*)w16078, "groupc.js:13 CLOTH7"},
{(const void*)w16087, "groupc.js:118 bonnet"},
{(const void*)w16299, "rules.js:43 function"},
{(const void*)w16352, "moonview.js:53 light"},
{(const void*)w16366, "moonview.js:85 function"},
{(const void*)w16378, "folk.js:8 row"},
{(const void*)w16394, "yard.js:29 on13"},
{(const void*)w16396, "yard.js:40 paint"},
{(const void*)w16466, "fall.js:35 trail"},
{(const void*)w16552, "view.js:76 function"},
{(const void*)w16554, "view.js:78 function"},
{(const void*)w16698, "eight.js:94 after"},
{(const void*)w16767, "cab.js:44 function"},
{(const void*)w16830, "scene.js:87 function"},
{(const void*)f16980, "scene.js:606 body3"},
{(const void*)w17022, "crash.js:12 constructor"},
{(const void*)w17176, "profile.js:5 keys3"},
{(const void*)w17336, "crowd.js:249 function"},
{(const void*)w17404, "surroundlife.js:37 function"},
{(const void*)w17510, "surroundlife.js:149 function"},
{(const void*)w17558, "surroundlife.js:199 function"},
{(const void*)w17605, "surround.js:39 function"},
{(const void*)w17608, "surround.js:42 function"},
{(const void*)w17620, "surround.js:54 function"},
{(const void*)w17642, "surround.js:77 function"},
{(const void*)w17692, "surround.js:130 function"},
{(const void*)w17699, "surround.js:137 function"},
{(const void*)w17731, "surround.js:164 function"},
{(const void*)w17746, "surround.js:176 constructor"},
{(const void*)w17812, "surround.js:278 drone"},
{(const void*)w17856, "station.js:88 fadeOut"},
{(const void*)w17904, "station.js:169 shape"},
{(const void*)w18006, "announcer.js:69 news"},
{(const void*)w18051, "announcer.js:104 function"},
{(const void*)w18106, "stage.js:76 plan"},
{(const void*)w18128, "stage.js:131 straps"},
{(const void*)f18131, "stage.js:143 tube7"},
{(const void*)w18142, "stage.js:164 clock"},
{(const void*)w18144, "stage.js:165 draw"},
{(const void*)w18212, "venue.js:119 function"},
{(const void*)w18291, "roaddock.js:56 past"},
{(const void*)w18309, "roadaid.js:82 step"},
{(const void*)w18483, "hello.js:31 function"},
{(const void*)f18522, "hello.js:79 stripe"},
{(const void*)w18555, "pad.js:48 function"},
{(const void*)w18578, "rumble.js:41 function"},
{(const void*)w18595, "story.js:37 ask"},
{(const void*)w18619, "story.js:86 only"},
{(const void*)w18678, "story.js:194 log"},
{(const void*)w18740, "story.js:296 none"},
{(const void*)w18881, "career.js:21 bell4"},
{(const void*)w18898, "career.js:81 marked"},
{(const void*)w19011, "career.js:348 asked4"},
{(const void*)w19074, "career.js:490 function"},
{(const void*)w19144, "career.js:553 function"},
{(const void*)w19209, "career.js:613 function"},
{(const void*)w19228, "career.js:636 level"},
{(const void*)w19363, "career.js:1006 function"},
{(const void*)w19380, "career.js:1009 function"},
{(const void*)w19415, "career.js:1034 paint"},
{(const void*)w19454, "career.js:1064 thing"},
{(const void*)w19468, "careerrun.js:7 h2"},
{(const void*)w19475, "careerrun.js:21 open"},
{(const void*)w19513, "careerrun.js:102 result"},
{(const void*)w19542, "shoprudy.js:61 function"},
{(const void*)w19551, "shoprudy.js:64 function"},
{(const void*)w19631, "shopmarta.js:43 function"},
{(const void*)w19636, "shopmarta.js:50 drawing"},
{(const void*)w19702, "shopunder.js:43 highFor"},
{(const void*)w19795, "shopollie.js:148 slung"},
{(const void*)w19826, "shopollie.js:182 function"},
{(const void*)w19853, "shopollie.js:191 function"},
{(const void*)w19892, "shopdrive.js:1 mixc"},
{(const void*)w20040, "shophome.js:134 function"},
{(const void*)w20056, "shophome.js:138 function"},
{(const void*)w20093, "shopshed.js:48 function"},
{(const void*)w20329, "shoplife.js:42 at"},
{(const void*)w20368, "shoplife.js:57 function"},
{(const void*)w20419, "shopsound.js:30 function"},
{(const void*)w20547, "shop.js:112 function"},
{(const void*)w20580, "shopview.js:31 rooms"},
{(const void*)w20732, "firstplaces.js:17 pools4"},
{(const void*)w20816, "firstplaces.js:163 function"},
{(const void*)w20939, "tin.js:14 heapOf"},
{(const void*)w20946, "tin.js:16 function"},
{(const void*)w20947, "tin.js:35 last2"},
{(const void*)w21153, "weekcard.js:127 function"},
{(const void*)w21451, "storyart.js:131 function"},
{(const void*)w21489, "storyart.js:145 function"},
{(const void*)w21632, "storyart.js:213 live"},
{(const void*)w21705, "storyart.js:263 function"},
{(const void*)w21728, "storyview.js:50 next"},
{(const void*)w21772, "careerview.js:77 lands"},
{(const void*)w21775, "careerview.js:80 quiet"},
{(const void*)w21796, "careerview.js:119 function"},
{(const void*)w21833, "careerview.js:164 main"},
{(const void*)w21895, "careerview.js:237 function"},
{(const void*)w21897, "careerview.js:238 back_"},
{(const void*)w21901, "careerview.js:241 function"},
{(const void*)w21938, "careerview.js:264 function"},
{(const void*)w22032, "main.js:223 function"},
{(const void*)w22095, "main.js:287 function"},
{(const void*)w22248, "main.js:416 sky"},
{(const void*)w22275, "main.js:432 function"},
{(const void*)w22285, "main.js:450 function"},
{(const void*)w22312, "main.js:478 tel"},
{(const void*)w22331, "main.js:483 talk"},
{(const void*)w22385, "main.js:507 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
