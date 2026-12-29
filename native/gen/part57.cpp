#include "game.hpp"
// h4 7967
Value f66(double u_6923, double t0_6915, Value H6_6902, Value memo2_6908) { 
double q2_6924 = Jmin(1.2, (u_6923 / t0_6915));
return ((q2_6924 < 0.5) ? add(H6_6902, Value((((num(get(memo2_6908, NM(75), SITE(489))) - num(H6_6902)) * q2_6924) * 2.0))) : ({ Value t595 = get(memo2_6908, NM(75), SITE(490)); add(t595, Value((({ Value t594 = get(memo2_6908, NM(76), SITE(491)); (num(t594) - num(get(memo2_6908, NM(75), SITE(492)))); }) * ((q2_6924 * 2.0) - 1.0)))); }));
}
// carLies 8017
Value f73(Value D9_6960, Value ground4_6961, Value X_6962, Value z_6963, double len_6964, Value dir_6965, double near13_6966, double soft9_6967, double foot7_6968) { Globals& G = *now_; if (missing(soft9_6967)) soft9_6967 = 0.0; if (missing(foot7_6968)) foot7_6968 = 0.0; 
double high4_6969 = ((len_6964 > 7.0) ? 3.4 : ((len_6964 < 3.0) ? 0.95 : 1.0)); Value o_6970 = Value(array());
for (Walk t652(listed({Value((-0.82)), Value(0.82)})); t652.next();) { Value side7_6971 = t652.now();
{
for (Walk t653(((len_6964 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t653.next();) { Value e_6972 = t653.now();
{
double dz_6973 = ((num(side7_6971) * (((len_6964 > 7.0) || (std::fabs(num(e_6972)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6971)) * foot7_6968)); Value a2_6974 = add(add(X_6962, Value((num(e_6972) * len_6964))), Value((Jsign(num(e_6972)) * foot7_6968)));
(void)({ const Value t654 = o_6970; ({ const Value t655[] = {listed({a2_6974, ({ const Value t656[] = {a2_6974, add(z_6963, Value(dz_6973))}; call(ground4_6961, undefined, t656, uint32_t(2)); }), Value(Jmax(near13_6966, num(add(z_6963, Value(dz_6973)))))})}; invoke(t654, NM(5), SITE(542), t655, uint32_t(1)); }); });
}
}
for (Walk t657(((len_6964 > 7.0) ? G.BOX2_257 : G.CAR_256)); t657.next();) { const Value t658 = listOf(t657.now()); Value u_6975 = element(t658, 0.0); Value h4_6976 = element(t658, 1.0);
{
double dz_6977 = (num(side7_6971) * (((len_6964 > 7.0) || (std::fabs(num(u_6975)) < 0.45)) ? 1.0 : 0.55));
double T4_6978 = (num(h4_6976) * high4_6969); double r_6979 = (foot7_6968 + ((soft9_6967 * T4_6978) * Jhypot(1.0, num(get(D9_6960, NM(168), SITE(543)))))); Value a2_6980 = ({ Value t660 = ({ Value t659 = add(X_6962, Value(((num(u_6975) * len_6964) * num(dir_6965)))); add(t659, Value((num(get(D9_6960, NM(0), SITE(544))) * T4_6978))); }); add(t660, Value((Jsign((num(u_6975) * num(dir_6965))) * r_6979))); }); double b_6981 = Jmax(near13_6966, num(add(({ Value t661 = add(z_6963, Value(dz_6977)); add(t661, Value((num(get(D9_6960, NM(88), SITE(545))) * T4_6978))); }), Value((Jsign(num(side7_6971)) * r_6979)))));
(void)({ const Value t662 = o_6970; ({ const Value t663[] = {listed({a2_6980, ({ const Value t664[] = {a2_6980, Value(b_6981)}; call(ground4_6961, undefined, t664, uint32_t(2)); }), Value(b_6981)})}; invoke(t662, NM(5), SITE(546), t663, uint32_t(1)); }); });
}
}
}
}
return o_6970;
}
// beam 8356
Value w101(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7179 = num(c.fn->held_()[1]);  Value a2_7214 = c[0]; Value b_7215 = c[1]; Value d_7216 = c[2]; Value e_7217 = c[3]; Value w_7218 = c[4]; Value q2_7219 = c[5]; 
double l_7220 = ({ const double t946 = ({ double t945 = (num(d_7216) - num(a2_7214)); Jhypot(t945, (num(e_7217) - num(b_7215))); }); truthy(t946) ? t946 : 1.0; }); double u_7221 = ((((num(e_7217) - num(b_7215)) / l_7220) * num(w_7218)) / 2.0); double v_7222 = ((((num(d_7216) - num(a2_7214)) / l_7220) * num(w_7218)) / 2.0);
(void)({ const Value t947 = P14_7192->v; ({ const Value t948[] = {listed({listed({Value((num(a2_7214) - u_7221)), add(b_7215, Value(v_7222))}), listed({Value((num(d_7216) - u_7221)), add(e_7217, Value(v_7222))}), listed({add(d_7216, Value(u_7221)), Value((num(e_7217) - v_7222))}), listed({add(a2_7214, Value(u_7221)), Value((num(b_7215) - v_7222))})}), q2_7219, Value(((m3_7179 * num(w_7218)) > 2.2))}; invoke(t947, NM(211), SITE(668), t948, uint32_t(3)); }); });
return undefined;
}
// lake 9368
Value f146(Value K_7658, Value b_7659) { Globals& G = *now_; 
const Value t1758 = K_7658; needObject(t1758); Value c2_7660 = get(t1758, NM(110), SITE(1203)); Value css11_7661 = get(t1758, NM(198), SITE(1204)); Value mixc14_7662 = get(t1758, NM(199), SITE(1205)); Value L2_7663 = get(t1758, NM(154), SITE(1206)); Value PX_7664 = get(t1758, NM(268), SITE(1207)); Value PY_7665 = get(t1758, NM(269), SITE(1208)); Value box10_7666 = get(t1758, NM(212), SITE(1209)); Value right_7667 = get(t1758, NM(272), SITE(1210)); Value f3_7668 = get(t1758, NM(166), SITE(1211)); Value dz_7669 = get(t1758, NM(257), SITE(1212)); Value s2_7670 = get(t1758, NM(64), SITE(1213)); Value time_7671 = get(t1758, NM(105), SITE(1214)); Value here3_7672 = get(t1758, NM(102), SITE(1215)); Value land_7673 = get(t1758, NM(63), SITE(1216)); Value white2_7674 = get(t1758, NM(307), SITE(1217)); Value tone3_7675 = get(t1758, NM(256), SITE(1218)); Value airy2_7676 = get(t1758, NM(264), SITE(1219)); Value frost_7677 = get(t1758, NM(253), SITE(1220)); Value doy_7678 = get(t1758, NM(308), SITE(1221)); Value W8_7679 = get(land_7673, NM(309), SITE(1222)); Value k_7680 = get(b_7659, NM(117), SITE(1223)); Value H6_7681 = get(b_7659, NM(154), SITE(1224));
(void)({ const Value t1760 = b_7659; Value t1759 = get(t1760, NM(310), SITE(1225)); if (!truthy(t1759)) { t1759 = ({ const Value t1761 = Value(function(w147, "", 0, {k_7680, b_7659, W8_7679}, 2)); call(t1761, undefined, nullptr, uint32_t(0)); }); set(t1760, NM(310), t1759, SITE(1226)); } t1759; });
Value P14_7682 = Value(array()); double pad2_7683 = 40.0;
double y02_7684 = 1000000000.0; double y12_7685 = (-1000000000.0);
{
Value T4_7703 = get(b_7659, NM(310), SITE(1227));
double i0_7705 = 0.0; double i1_7706 = (num(lengthOf(T4_7703, SITE(1228))) - 1.0);
while (truthy(({ const Value t1765 = ({ const bool t1763 = ({ double t1762 = i0_7705; (t1762 < i1_7706); }); !t1763 ? Value(t1763) : Value(f148(i0_7705, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); }); !truthy(t1765) ? t1765 : Value(({ double t1764 = f148(i0_7705, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667); (t1764 == f148((i0_7705 + 1.0), T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); })); }))) {
(i0_7705 = (i0_7705 + 1.0));
}
while (truthy(({ const Value t1769 = ({ const bool t1767 = ({ double t1766 = i1_7706; (t1766 > i0_7705); }); !t1767 ? Value(t1767) : Value(f148(i1_7706, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); }); !truthy(t1769) ? t1769 : Value(({ double t1768 = f148(i1_7706, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667); (t1768 == f148((i1_7706 - 1.0), T4_7703, PX_7664, box10_7666, pad2_7683, right_7667)); })); }))) {
(i1_7706 = (i1_7706 - 1.0));
}
{ double i_7713 = i0_7705;
for (; ({ double t1771 = i_7713; (t1771 <= i1_7706); }); (i_7713 = (i_7713 + 1.0))) {
{
const Value t1772 = listOf(element(T4_7703, i_7713)); Value X_7714 = element(t1772, 0.0); Value n3_7715 = element(t1772, 1.0); Value q2_7716 = element(t1772, 2.0); Value yn_7717 = ({ const Value t1773[] = {H6_7681, n3_7715}; call(PY_7665, undefined, t1773, uint32_t(2)); }); Value yf_7718 = ({ const Value t1774[] = {H6_7681, q2_7716}; call(PY_7665, undefined, t1774, uint32_t(2)); });
(void)({ const Value t1775 = P14_7682; ({ const Value t1776[] = {listed({({ const Value t1777[] = {X_7714, n3_7715}; call(PX_7664, undefined, t1777, uint32_t(2)); }), yn_7717, ({ const Value t1778[] = {X_7714, q2_7716}; call(PX_7664, undefined, t1778, uint32_t(2)); }), yf_7718, X_7714, n3_7715, q2_7716})}; invoke(t1775, NM(5), SITE(1229), t1776, uint32_t(1)); }); });
if (!truthy(f148(i_7713, T4_7703, PX_7664, box10_7666, pad2_7683, right_7667))) {
{
(void)(y02_7684 = Jmin(y02_7684, num(yf_7718)));
(void)(y12_7685 = Jmax(y12_7685, num(yn_7717)));
}
}
}
} }
}
if ((less(lengthOf(P14_7682, SITE(1230)), Value(2.0), 0) || (({ double t1779 = y12_7685; (t1779 - y02_7684); }) < 0.6))) {
return undefined;
}
if (({ double t1780 = y02_7684; less(Value(t1780), get(K_7658, NM(266), SITE(1231)), 1); })) {
return undefined;
}
Value rough_7686 = ({ const Value t1781[] = {K_7658}; call(G.roughOf_336, undefined, t1781, uint32_t(1)); }); Value run9_7687 = (truthy(get(k_7680, NM(311), SITE(1232))) ? Value((0.55 + (0.45 * num(rough_7686)))) : rough_7686); Value far6_7688 = ({ const Value t1782[] = {get(b_7659, NM(183), SITE(1233))}; call(airy2_7676, undefined, t1782, uint32_t(1)); }); double ice_7689 = ({ double t1787 = ({ Value t1785 = ({ const Value t1783[] = {white2_7674, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t1783, uint32_t(3)); }); (num(t1785) * num(({ const Value t1784[] = {doy_7678}; call(G.winter_335, undefined, t1784, uint32_t(1)); }))); }); (t1787 * (truthy(({ const Value t1786 = get(k_7680, NM(311), SITE(1234)); truthy(t1786) ? t1786 : Value(less(get(b_7659, NM(312), SITE(1235)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_7690 = (num(right_7667) - num(get(box10_7666, NM(0), SITE(1236)))); double mid6_7691 = (num(f3_7668) / num(add(Value(std::sqrt(({ Value t1788 = get(b_7659, NM(183), SITE(1237)); (num(t1788) * num(get(b_7659, NM(312), SITE(1238)))); }))), dz_7669)));

{
Value col_7722 = ({ Value t1789 = made(SHAPE(24), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t1789, get(k_7680, NM(318), SITE(1239))); }); Value wide4_7723 = ({ Value t1790 = made(SHAPE(24), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t1790, get(k_7680, NM(318), SITE(1240))); });
if (truthy(({ const Value t1791 = col_7722; !truthy(t1791) ? t1791 : Value(less(white2_7674, Value(0.6), 0)); }))) {
{
(void)({ const Value t1792 = c2_7660; invoke(t1792, NM(141), SITE(1241), nullptr, uint32_t(0)); });
(void)({ const Value t1793 = P14_7682; ({ const Value t1794[] = {Value(function(w151, "", 2, {wide4_7723, b_7659, c2_7660, PX_7664, PY_7665, H6_7681}, 2))}; invoke(t1793, NM(12), SITE(1242), t1794, uint32_t(1)); }); });
{ Value i_7728 = lengthOf(P14_7682, SITE(1243));
for (; truthy(({ const double t1796 = num(i_7728); i_7728 = Value((t1796 - 1.0)); t1796; })); ) {
{
Value p_7729 = element(P14_7682, i_7728); double q2_7730 = ({ Value t1798 = element(p_7729, 5.0); (num(t1798) * (1.0 - (num(wide4_7723) * (0.7 + (0.5 * num(({ const Value t1797[] = {get(b_7659, NM(92), SITE(1244)), Value(3122.0), Value((num(element(p_7729, 4.0)) / 30.0))}; call(G.noise_30, undefined, t1797, uint32_t(3)); }))))))); });
(void)({ const Value t1799 = c2_7660; ({ const Value t1800[] = {({ const Value t1801[] = {element(p_7729, 4.0), Value(q2_7730)}; call(PX_7664, undefined, t1801, uint32_t(2)); }), ({ const Value t1802[] = {add(H6_7681, Value(0.3)), Value(q2_7730)}; call(PY_7665, undefined, t1802, uint32_t(2)); })}; invoke(t1799, NM(147), SITE(1245), t1800, uint32_t(2)); }); });
}
} }
(void)({ const Value t1803 = c2_7660; invoke(t1803, NM(146), SITE(1246), nullptr, uint32_t(0)); });
(void)({ const Value t1808 = ({ const Value t1804[] = {({ const Value t1805[] = {get(b_7659, NM(183), SITE(1247)), ({ const Value t1806 = L2_7663; ({ const Value t1807[] = {col_7722}; invoke(t1806, NM(237), SITE(1248), t1807, uint32_t(1)); }); })}; call(tone3_7675, undefined, t1805, uint32_t(2)); }), Value(0.92)}; call(css11_7661, undefined, t1804, uint32_t(2)); }); set(c2_7660, NM(49), t1808, SITE(1249)); t1808; });
(void)({ const Value t1809 = c2_7660; invoke(t1809, NM(143), SITE(1250), nullptr, uint32_t(0)); });
}
}
}
Value own8_7693 = ({ const Value t1810 = L2_7663; ({ const Value t1811[] = {get(k_7680, NM(156), SITE(1251))}; invoke(t1810, NM(237), SITE(1252), t1811, uint32_t(1)); }); }); double el2_7694 = (3.0 + (24.0 * num(rough_7686))); Value see3_7696 = (truthy(get(k_7680, NM(320), SITE(1254))) ? Value(0.25) : ({ double t1815 = ({ double t1813 = (0.2 + (0.2 * num(rough_7686))); (t1813 + (0.1 * num(({ const Value t1812[] = {Value(mid6_7691), Value(0.5), Value(3.0)}; call(G.ease_28, undefined, t1812, uint32_t(3)); })))); }); add(Value(t1815), ({ const Value t1814 = get(k_7680, NM(319), SITE(1253)); truthy(t1814) ? t1814 : Value(0.0); })); }));
(void)({ const Value t1816 = c2_7660; invoke(t1816, NM(54), SITE(1255), nullptr, uint32_t(0)); });
(void)f149(c2_7660, P14_7682);
(void)({ const Value t1817 = c2_7660; invoke(t1817, NM(262), SITE(1256), nullptr, uint32_t(0)); });
{
Value g_7735 = ({ const Value t1818 = c2_7660; ({ const Value t1819[] = {get(box10_7666, NM(0), SITE(1257)), Value(0.0), right_7667, Value(0.0)}; invoke(t1818, NM(233), SITE(1258), t1819, uint32_t(4)); }); });
{ double i_7736 = 0.0;
for (; (i_7736 <= 4.0); (i_7736 = (i_7736 + 1.0))) {
{
Value q2_7737 = f153((i_7736 / 4.0), mixc14_7662, L2_7663, own8_7693, see3_7696, far6_7688, w_7690, f3_7668, el2_7694, here3_7672);
if ((ice_7689 > 0.0)) {
(void)(q2_7737 = ({ const Value t1821[] = {q2_7737, ({ const Value t1822[] = {({ const Value t1823[] = {get(L2_7663, NM(63), SITE(1259)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L2_7663, NM(231), SITE(1260))))))}; call(mixc14_7662, undefined, t1823, uint32_t(3)); }), Value(1.0)}; call(frost_7677, undefined, t1822, uint32_t(2)); }), Value((ice_7689 * 0.94))}; call(mixc14_7662, undefined, t1821, uint32_t(3)); }));
}
(void)({ const Value t1824 = g_7735; ({ const Value t1825[] = {Value((i_7736 / 4.0)), ({ const Value t1826[] = {q2_7737}; call(css11_7661, undefined, t1826, uint32_t(1)); })}; invoke(t1824, NM(234), SITE(1261), t1825, uint32_t(2)); }); });
}
} }
(void)({ const Value t1827 = g_7735; set(c2_7660, NM(49), t1827, SITE(1262)); t1827; });
(void)({ const Value t1828 = c2_7660; ({ const Value t1829[] = {get(box10_7666, NM(0), SITE(1263)), Value((y02_7684 - 1.0)), Value(w_7690), Value((({ double t1830 = y12_7685; (t1830 - y02_7684); }) + 3.0))}; invoke(t1828, NM(243), SITE(1264), t1829, uint32_t(4)); }); });
}
if ((ice_7689 < 0.5)) {
for (Walk t1831(listed({Value(0.38), Value(0.7)})); t1831.next();) { Value u_7738 = t1831.now();
{
(void)({ const Value t1832 = c2_7660; invoke(t1832, NM(141), SITE(1265), nullptr, uint32_t(0)); });
(void)({ const Value t1833 = P14_7682; ({ const Value t1834[] = {Value(function(w154, "", 2, {u_7738, b_7659, c2_7660}, 2))}; invoke(t1833, NM(12), SITE(1266), t1834, uint32_t(1)); }); });
{ Value i_7743 = lengthOf(P14_7682, SITE(1267));
for (; truthy(({ const double t1836 = num(i_7743); i_7743 = Value((t1836 - 1.0)); t1836; })); ) {
(void)({ const Value t1837 = c2_7660; ({ const Value t1838[] = {element(element(P14_7682, i_7743), 0.0), add(element(element(P14_7682, i_7743), 1.0), Value(1.0))}; invoke(t1837, NM(147), SITE(1268), t1838, uint32_t(2)); }); });
} }
(void)({ const Value t1839 = c2_7660; invoke(t1839, NM(146), SITE(1269), nullptr, uint32_t(0)); });
(void)({ const Value t1842 = ({ const Value t1840[] = {({ const Value t1841[] = {get(L2_7663, NM(63), SITE(1270)), own8_7693, Value((0.25 + (0.6 * num(get(L2_7663, NM(231), SITE(1271))))))}; call(mixc14_7662, undefined, t1841, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_7686))))}; call(css11_7661, undefined, t1840, uint32_t(2)); }); set(c2_7660, NM(49), t1842, SITE(1272)); t1842; });
(void)({ const Value t1843 = c2_7660; invoke(t1843, NM(143), SITE(1273), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t1844 = (ice_7689 < 0.9); !t1844 ? Value(t1844) : get(land_7673, NM(303), SITE(1274)); }))) {
{
double keep4_7744 = ({ double t1845 = ((1.0 - ice_7689) * (0.62 - (0.46 * num(rough_7686)))); (t1845 * (1.0 - (0.6 * num(far6_7688)))); });
(void)({ Value t1846 = get(b_7659, NM(312), SITE(1275)); double t1847 = y02_7684; f145(K_7658, H6_7681, t1846, Value(t1847), keep4_7744, own8_7693, get(b_7659, NM(92), SITE(1276))); });
}
}
(void)({ const Value t1848 = c2_7660; invoke(t1848, NM(141), SITE(1277), nullptr, uint32_t(0)); });
(void)({ const Value t1849 = P14_7682; ({ const Value t1850[] = {Value(function(w155, "", 2, {c2_7660}, 2))}; invoke(t1849, NM(12), SITE(1278), t1850, uint32_t(1)); }); });
(void)({ const Value t1853 = ({ const Value t1851[] = {({ const Value t1852[] = {get(L2_7663, NM(63), SITE(1279)), G.BLACK3_333, Value(0.3)}; call(mixc14_7662, undefined, t1852, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far6_7688))) * (1.0 - ice_7689)))}; call(css11_7661, undefined, t1851, uint32_t(2)); }); set(c2_7660, NM(140), t1853, SITE(1280)); t1853; });
(void)({ const Value t1855 = ({ const Value t1854[] = {Value((0.8 * mid6_7691)), Value(0.8), Value(2.2)}; call(G.clamp_25, undefined, t1854, uint32_t(3)); }); set(c2_7660, NM(144), t1855, SITE(1281)); t1855; });
(void)({ const Value t1856 = c2_7660; invoke(t1856, NM(145), SITE(1282), nullptr, uint32_t(0)); });
if ((ice_7689 < 0.5)) {
{
(void)({ const Value t1857[] = {K_7658, made(SHAPE(25), {H6_7681, get(b_7659, NM(183), SITE(1283)), get(b_7659, NM(312), SITE(1284)), Value(double(i32(num(get(b_7659, NM(92), SITE(1285)))) & i32(65535.0))), run9_7687, get(k_7680, NM(156), SITE(1286)), Value((1.0 - (0.6 * num(far6_7688))))})}; call(G.waves_5453, undefined, t1857, uint32_t(2)); });
}
} else {
{
(void)({ const Value t1858 = c2_7660; invoke(t1858, NM(141), SITE(1287), nullptr, uint32_t(0)); });
{ double e_7747 = 0.0;
for (; (e_7747 < 7.0); (e_7747 = (e_7747 + 1.0))) {
{
Value X_7748 = ({ Value t1862 = get(b_7659, NM(64), SITE(1288)); add(t1862, Value(({ double t1861 = ((num(({ const Value t1860[] = {get(b_7659, NM(92), SITE(1289)), Value(3112.0), Value(e_7747)}; call(G.hash_29, undefined, t1860, uint32_t(3)); })) - 0.5) * 1.6); (t1861 * num(get(b_7659, NM(321), SITE(1290)))); }))); }); Value z_7749 = ({ const Value t1863[] = {get(b_7659, NM(183), SITE(1291)), get(b_7659, NM(312), SITE(1292)), Value((0.15 + (0.7 * num(({ const Value t1864[] = {get(b_7659, NM(92), SITE(1293)), Value(3113.0), Value(e_7747)}; call(G.hash_29, undefined, t1864, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1863, uint32_t(3)); }); Value x_7750 = ({ const Value t1865[] = {X_7748, z_7749}; call(PX_7664, undefined, t1865, uint32_t(2)); }); Value y_7751 = ({ const Value t1866[] = {H6_7681, z_7749}; call(PY_7665, undefined, t1866, uint32_t(2)); }); double r_7752 = ({ double t1868 = ((10.0 + (30.0 * num(({ const Value t1867[] = {get(b_7659, NM(92), SITE(1294)), Value(3114.0), Value(e_7747)}; call(G.hash_29, undefined, t1867, uint32_t(3)); })))) * num(f3_7668)); (t1868 / num(add(z_7749, dz_7669))); });
(void)({ const Value t1869 = c2_7660; ({ const Value t1870[] = {add(x_7750, Value(r_7752)), y_7751}; invoke(t1869, NM(148), SITE(1295), t1870, uint32_t(2)); }); });
(void)({ const Value t1871 = c2_7660; ({ const Value t1872[] = {x_7750, y_7751, Value(r_7752), Value(Jmax(1.0, (r_7752 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU8_331)}; invoke(t1871, NM(142), SITE(1296), t1872, uint32_t(7)); }); });
}
} }
(void)({ const Value t1875 = ({ const Value t1873[] = {({ const Value t1874[] = {get(L2_7663, NM(63), SITE(1297)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L2_7663, NM(231), SITE(1298))))))}; call(mixc14_7662, undefined, t1874, uint32_t(3)); }), Value((0.4 * ice_7689))}; call(css11_7661, undefined, t1873, uint32_t(2)); }); set(c2_7660, NM(49), t1875, SITE(1299)); t1875; });
(void)({ const Value t1876 = c2_7660; invoke(t1876, NM(143), SITE(1300), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1877 = c2_7660; invoke(t1877, NM(61), SITE(1301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1881 = ({ const Value t1880 = ({ const Value t1879 = ({ const Value t1878 = get(k_7680, NM(322), SITE(1302)); !truthy(t1878) ? t1878 : Value((ice_7689 < 0.1)); }); !truthy(t1879) ? t1879 : Value(less(get(L2_7663, NM(189), SITE(1303)), Value(0.9), 0)); }); !truthy(t1880) ? t1880 : Value(less(get(here3_7672, NM(83), SITE(1304)), Value(0.1), 0)); }); !truthy(t1881) ? t1881 : Value(less(rough_7686, Value(0.85), 0)); }))) {
{ double e_7753 = 0.0;
for (; (e_7753 < 3.0); (e_7753 = (e_7753 + 1.0))) {
{
if (less(({ const Value t1883[] = {get(b_7659, NM(92), SITE(1305)), Value(3115.0), Value(e_7753)}; call(G.hash_29, undefined, t1883, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_7754 = ({ Value t1889 = ({ Value t1886 = get(b_7659, NM(64), SITE(1306)); add(t1886, Value(({ double t1885 = ((num(({ const Value t1884[] = {get(b_7659, NM(92), SITE(1307)), Value(3116.0), Value(e_7753)}; call(G.hash_29, undefined, t1884, uint32_t(3)); })) - 0.5) * 1.1); (t1885 * num(get(b_7659, NM(321), SITE(1308)))); }))); }); add(t1889, Value((30.0 * std::sin(({ double t1888 = ({ double t1887 = (num(time_7671) * 0.02); (t1887 * num(add(Value(0.5), rough_7686))); }); (t1888 + (e_7753 * 2.0)); }))))); }); Value S37_7755 = ({ const Value t1890 = W8_7679; ({ const Value t1891[] = {b_7659, X_7754}; invoke(t1890, NM(323), SITE(1309), t1891, uint32_t(2)); }); });
if (!truthy(S37_7755)) {
continue;
}
Value z_7756 = ({ const Value t1892[] = {element(S37_7755, 0.0), element(S37_7755, 1.0), Value((0.3 + (0.4 * num(({ const Value t1893[] = {get(b_7659, NM(92), SITE(1310)), Value(3117.0), Value(e_7753)}; call(G.hash_29, undefined, t1893, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1892, uint32_t(3)); }); Value x_7757 = ({ const Value t1894[] = {X_7754, z_7756}; call(PX_7664, undefined, t1894, uint32_t(2)); }); Value y_7758 = ({ const Value t1895[] = {H6_7681, z_7756}; call(PY_7665, undefined, t1895, uint32_t(2)); }); double q2_7759 = Jmax(3.4, ({ double t1896 = (8.5 * num(f3_7668)); (t1896 / num(add(z_7756, dz_7669))); })); double heel_7760 = ({ double t1897 = (q2_7759 * (0.05 + (0.28 * num(rough_7686)))); (t1897 * (less(get(here3_7672, NM(245), SITE(1311)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_7758, get(K_7658, NM(266), SITE(1312)), 1) || less(x_7757, Value((num(get(box10_7666, NM(0), SITE(1313))) - 20.0)), 0)) || less(x_7757, add(right_7667, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t1900 = ({ const Value t1898[] = {({ const Value t1899[] = {get(L2_7663, NM(63), SITE(1314)), G.WHITE3_332, Value((0.2 + (0.75 * num(get(L2_7663, NM(231), SITE(1315))))))}; call(mixc14_7662, undefined, t1899, uint32_t(3)); }), Value(0.95)}; call(css11_7661, undefined, t1898, uint32_t(2)); }); set(c2_7660, NM(49), t1900, SITE(1316)); t1900; });
(void)({ const Value t1901 = c2_7660; invoke(t1901, NM(141), SITE(1317), nullptr, uint32_t(0)); });
(void)({ const Value t1902 = c2_7660; ({ const Value t1903[] = {x_7757, Value((num(y_7758) - 1.0))}; invoke(t1902, NM(148), SITE(1318), t1903, uint32_t(2)); }); });
(void)({ const Value t1904 = c2_7660; ({ const Value t1905[] = {add(x_7757, Value(heel_7760)), Value((num(y_7758) - (q2_7759 * 1.25)))}; invoke(t1904, NM(147), SITE(1319), t1905, uint32_t(2)); }); });
(void)({ const Value t1906 = c2_7660; ({ const Value t1907[] = {add(x_7757, Value((q2_7759 * 0.5))), Value((num(y_7758) - 1.2))}; invoke(t1906, NM(147), SITE(1320), t1907, uint32_t(2)); }); });
(void)({ const Value t1908 = c2_7660; ({ const Value t1909[] = {Value((num(x_7757) - 0.8)), Value((num(y_7758) - 1.0))}; invoke(t1908, NM(148), SITE(1321), t1909, uint32_t(2)); }); });
(void)({ const Value t1910 = c2_7660; ({ const Value t1911[] = {Value((num(add(x_7757, Value(heel_7760))) - 0.6)), Value((num(y_7758) - q2_7759))}; invoke(t1910, NM(147), SITE(1322), t1911, uint32_t(2)); }); });
(void)({ const Value t1912 = c2_7660; ({ const Value t1913[] = {Value((num(x_7757) - (q2_7759 * 0.34))), Value((num(y_7758) - 1.2))}; invoke(t1912, NM(147), SITE(1323), t1913, uint32_t(2)); }); });
(void)({ const Value t1914 = c2_7660; invoke(t1914, NM(143), SITE(1324), nullptr, uint32_t(0)); });
(void)({ const Value t1919 = ({ const Value t1915[] = {({ const Value t1916[] = {get(L2_7663, NM(63), SITE(1325)), ({ const Value t1917 = L2_7663; ({ const Value t1918[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t1917, NM(237), SITE(1326), t1918, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_7662, undefined, t1916, uint32_t(3)); })}; call(css11_7661, undefined, t1915, uint32_t(1)); }); set(c2_7660, NM(49), t1919, SITE(1327)); t1919; });
(void)({ const Value t1920 = c2_7660; ({ const Value t1921[] = {Value((num(x_7757) - (q2_7759 * 0.42))), Value((num(y_7758) - 1.2)), Value((q2_7759 * 0.92)), Value(1.5)}; invoke(t1920, NM(243), SITE(1328), t1921, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_7680, NM(318), SITE(1329)), TX(102)) && less(get(b_7659, NM(183), SITE(1330)), Value(420.0), 0))) {
{
double m3_7761 = (num(f3_7668) / num(add(get(b_7659, NM(183), SITE(1331)), dz_7669))); Value dry6_7762 = get(K_7658, NM(248), SITE(1332));
(void)({ const Value t1922 = c2_7660; invoke(t1922, NM(141), SITE(1333), nullptr, uint32_t(0)); });
{ double i_7763 = 1.0;
for (; ({ double t1924 = i_7763; less(Value(t1924), lengthOf(P14_7682, SITE(1334)), 0); }); (i_7763 = (i_7763 + 1.0))) {
{
const Value t1925 = listOf(element(P14_7682, (i_7763 - 1.0))); Value xa_7764 = element(t1925, 0.0); Value ya_7765 = element(t1925, 1.0); Value X_7766 = element(t1925, 4.0); const Value t1926 = listOf(element(P14_7682, i_7763)); Value xb_7767 = element(t1926, 0.0); Value yb_7768 = element(t1926, 1.0);
if (less(({ const Value t1927[] = {get(b_7659, NM(92), SITE(1335)), Value(3118.0), Value((num(X_7766) / 26.0))}; call(G.noise_30, undefined, t1927, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_7769 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_7767) - num(xa_7764))) / 2.6)) | i32(0.0))));
{ double e_7770 = 0.0;
for (; (e_7770 < n3_7769); (e_7770 = (e_7770 + 1.0))) {
{
double u_7771 = (num(({ double t1930 = e_7770; add(Value(t1930), ({ const Value t1929[] = {get(b_7659, NM(92), SITE(1336)), Value(3119.0), Value(i_7763), Value(e_7770)}; call(G.hash_29, undefined, t1929, uint32_t(4)); })); })) / n3_7769); Value x_7772 = ({ const Value t1931[] = {xa_7764, xb_7767, Value(u_7771)}; call(G.mix_26, undefined, t1931, uint32_t(3)); }); Value y_7773 = add(({ const Value t1932[] = {ya_7765, yb_7768, Value(u_7771)}; call(G.mix_26, undefined, t1932, uint32_t(3)); }), Value(1.0)); double h4_7774 = ((1.3 + (1.2 * num(({ const Value t1933[] = {get(b_7659, NM(92), SITE(1337)), Value(3120.0), Value(i_7763), Value(e_7770)}; call(G.hash_29, undefined, t1933, uint32_t(4)); })))) * m3_7761); double sway_7775 = ({ double t1936 = ((num(({ const Value t1934 = get(here3_7672, NM(245), SITE(1338)); truthy(t1934) ? t1934 : Value(0.0); })) * (-0.02)) * h4_7774); (t1936 * (1.0 + (0.4 * std::sin(({ double t1935 = (num(time_7671) * 1.7); (t1935 + (num(X_7766) * 0.3)); }))))); });
(void)({ const Value t1937 = c2_7660; ({ const Value t1938[] = {Value((num(x_7772) - 0.6)), y_7773}; invoke(t1937, NM(148), SITE(1339), t1938, uint32_t(2)); }); });
(void)({ const Value t1939 = c2_7660; ({ const Value t1940[] = {add(x_7772, Value(sway_7775)), Value((num(y_7773) - h4_7774))}; invoke(t1939, NM(147), SITE(1340), t1940, uint32_t(2)); }); });
(void)({ const Value t1941 = c2_7660; ({ const Value t1942[] = {add(x_7772, Value(0.7)), y_7773}; invoke(t1941, NM(147), SITE(1341), t1942, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t1949 = ({ const Value t1943[] = {({ const Value t1944[] = {get(b_7659, NM(183), SITE(1342)), ({ const Value t1945[] = {({ const Value t1946 = L2_7663; ({ const Value t1947[] = {({ const Value t1948[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_7762}; call(mixc14_7662, undefined, t1948, uint32_t(3)); })}; invoke(t1946, NM(237), SITE(1343), t1947, uint32_t(1)); }); }), Value(0.5)}; call(frost_7677, undefined, t1945, uint32_t(2)); })}; call(tone3_7675, undefined, t1944, uint32_t(2)); }), Value(0.95)}; call(css11_7661, undefined, t1943, uint32_t(2)); }); set(c2_7660, NM(49), t1949, SITE(1344)); t1949; });
(void)({ const Value t1950 = c2_7660; invoke(t1950, NM(143), SITE(1345), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9410
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_7723 = c.fn->held_()[0]; const Value b_7659 = c.fn->held_()[1]; const Value c2_7660 = c.fn->held_()[2]; const Value PX_7664 = c.fn->held_()[3]; const Value PY_7665 = c.fn->held_()[4]; const Value H6_7681 = c.fn->held_()[5];  Value p_7724 = c[0]; Value i_7725 = c[1]; 
double e_7726 = (num(wide4_7723) * (0.7 + (0.5 * num(({ const Value t1972[] = {get(b_7659, NM(92), SITE(1357)), Value(3121.0), Value((num(element(p_7724, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1972, uint32_t(3)); }))))); double q2_7727 = (num(element(p_7724, 6.0)) * (1.0 + (e_7726 * 1.6)));
(void)({ const Value t1973 = c2_7660; const Value t1974 = element(t1973, (truthy(i_7725) ? TX(89) : TX(90))); ({ const Value t1975[] = {({ const Value t1976[] = {element(p_7724, 4.0), Value(q2_7727)}; call(PX_7664, undefined, t1976, uint32_t(2)); }), ({ const Value t1977[] = {add(H6_7681, Value(0.3)), Value(q2_7727)}; call(PY_7665, undefined, t1977, uint32_t(2)); })}; call(t1974, t1973, t1975, uint32_t(2)); }); });
return undefined;
}
// r 10608
Value f191(double n4_8046, double i_8038) { Globals& G = *now_; 
return ({ const Value t2555[] = {Value(i_8038), Value(n4_8046), Value(31.0)}; call(G.hash_29, undefined, t2555, uint32_t(3)); });
}
// high4 17038
Value f281(Value x2_8845, Value humps_8755, double m3_8746, Value X_8744, Value E2_8752, Value H6_8750, Value G15_8751) { Globals& G = *now_; 
Value q2_8846 = f280(x2_8845, m3_8746, X_8744, E2_8752, H6_8750, G15_8751);
for (Walk t4542(humps_8755); t4542.next();) { const Value t4543 = listOf(t4542.now()); Value c0_8847 = element(t4543, 0.0); Value half5_8848 = element(t4543, 1.0); Value H7_8849 = element(t4543, 2.0);
{
double u_8850 = ((num(x2_8845) - num(c0_8847)) / num(half5_8848));
if ((std::fabs(u_8850) < 1.0)) {
{
double w_8851 = (G.PI2_538 / num(half5_8848));
(void)({ const Value t4544 = q2_8846; const Value t4545 = Value(0.0); const Value t4546 = element(t4544, t4545); const Value t4547 = add(t4546, Value(((num(H7_8849) * (1.0 + std::cos((G.PI2_538 * u_8850)))) / 2.0))); put(t4544, t4545, t4547); t4547; });
(void)({ const Value t4548 = q2_8846; const Value t4549 = Value(1.0); const Value t4550 = element(t4548, t4549); const double t4551 = (num(t4550) - (({ double t4552 = (num(H7_8849) * w_8851); (t4552 * std::sin((G.PI2_538 * u_8850))); }) / 2.0)); put(t4548, t4549, Value(t4551)); t4551; });
(void)({ const Value t4553 = q2_8846; const Value t4554 = Value(2.0); const Value t4555 = element(t4553, t4554); const double t4556 = (num(t4555) - (({ double t4557 = ((num(H7_8849) * w_8851) * w_8851); (t4557 * std::cos((G.PI2_538 * u_8850))); }) / 2.0)); put(t4553, t4554, Value(t4556)); t4556; });
}
}
}
}
return q2_8846;
}
Value w281(const Call& c) { (void)c; const Value humps_8755 = c.fn->held_()[0]; const double m3_8746 = num(c.fn->held_()[1]); const Value X_8744 = c.fn->held_()[2]; const Value E2_8752 = c.fn->held_()[3]; const Value H6_8750 = c.fn->held_()[4]; const Value G15_8751 = c.fn->held_()[5]; return Value(f281(c[0], humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751)); }
// function 17289
Value w323(const Call& c) { (void)c;   Box* x_9015 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9017 = c[0]; 
return Value(((((((equal(get(i_9017, NM(9), SITE(2950)), TX(44)) || equal(get(i_9017, NM(9), SITE(2951)), TX(45))) || equal(get(i_9017, NM(9), SITE(2952)), TX(17))) || equal(get(i_9017, NM(9), SITE(2953)), TX(18))) && ({ Value t4688 = x_9015->v; less(t4688, Value((num(get(i_9017, NM(0), SITE(2954))) - 260.0)), 1); })) && ({ Value t4691 = x_9015->v; less(t4691, add(({ Value t4690 = get(i_9017, NM(0), SITE(2955)); add(t4690, ({ const Value t4689 = get(i_9017, NM(11), SITE(2956)); truthy(t4689) ? t4689 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9017, NM(9), SITE(2957)), TX(165)) || equal(get(i_9017, NM(9), SITE(2958)), TX(169))) && (std::fabs(({ Value t4692 = x_9015->v; (num(t4692) - num(get(i_9017, NM(0), SITE(2959)))); })) < 90.0))));
}
// function 16927
Value w354(const Call& c) { (void)c;     Value a2_9112 = c[0]; Value q2_9113 = c[1]; 
return Value(Jmod(num(({ double t4832 = (num(a2_9112) * 31.0); add(Value(t4832), ({ const Value t4830 = q2_9113; ({ const Value t4831[] = {Value(0.0)}; invoke(t4830, NM(132), SITE(3072), t4831, uint32_t(1)); }); })); })), 99991.0));
}
// of2 17404
Value f383(Value s2_9206, Value f3_9207, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
const Value t4966 = listOf(f371(s2_9206, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); Value a2_9208 = element(t4966, 0.0); Value b_9209 = element(t4966, 1.0); Value t_9210 = element(t4966, 2.0);
return (truthy(t_9210) ? ({ const Value t4967[] = {({ const Value t4968[] = {element(REG_8661->v, a2_9208), a2_9208}; call(f3_9207, undefined, t4968, uint32_t(2)); }), ({ const Value t4969[] = {element(REG_8661->v, b_9209), b_9209}; call(f3_9207, undefined, t4969, uint32_t(2)); }), t_9210}; call(G.mix_26, undefined, t4967, uint32_t(3)); }) : ({ const Value t4970[] = {element(REG_8661->v, a2_9208), a2_9208}; call(f3_9207, undefined, t4970, uint32_t(2)); }));
}
Value w383(const Call& c) { (void)c; Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f383(c[0], c[1], blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// under 18421
Value f453(Value c2_9662, Value o_9663, Value x_9664, double y_9665, double m3_9666, double a2_9667, Value dark4_9668, Value time_9669, bool lit6_9670) { Globals& G = *now_; 
if ((!truthy(get(o_9663, NM(551), SITE(3896))) && !truthy(({ const Value t5849 = get(o_9663, NM(552), SITE(3897)); !truthy(t5849) ? t5849 : get(o_9663, NM(26), SITE(3898)); })))) {
return undefined;
}
(void)({ const Value t5850 = c2_9662; invoke(t5850, NM(54), SITE(3899), nullptr, uint32_t(0)); });
(void)({ const Value t5851 = c2_9662; ({ const Value t5852[] = {x_9664, Value(y_9665)}; invoke(t5851, NM(165), SITE(3900), t5852, uint32_t(2)); }); });
(void)({ const Value t5853 = c2_9662; ({ const Value t5854[] = {Value((-a2_9667))}; invoke(t5853, NM(531), SITE(3901), t5854, uint32_t(1)); }); });
(void)({ const Value t5855 = TX(290); set(c2_9662, NM(281), t5855, SITE(3902)); t5855; });

if (truthy(get(o_9663, NM(551), SITE(3903)))) {
{
(void)({ const Value t5856 = TX(99); set(c2_9662, NM(281), t5856, SITE(3904)); t5856; });
Value q2_9679 = ({ const Value t5857[] = {get(o_9663, NM(551), SITE(3905))}; call(G.hexOf_613, undefined, t5857, uint32_t(1)); }); double A3_9680 = (0.1 + (0.62 * num(dark4_9668))); double L2_9681 = (num(get(o_9663, NM(11), SITE(3906))) * m3_9666);
(void)f454(0.0, (0.1 * m3_9666), (L2_9681 * 0.62), (0.85 * m3_9666), q2_9679, A3_9680, c2_9662);
(void)({ const Value t5859 = ({ const Value t5858[] = {q2_9679, Value((0.25 + (0.7 * num(dark4_9668))))}; call(G.rgba_612, undefined, t5858, uint32_t(2)); }); set(c2_9662, NM(49), t5859, SITE(3907)); t5859; });
(void)({ const Value t5860 = c2_9662; ({ const Value t5861[] = {Value(((-L2_9681) * 0.27)), Value(((-0.17) * m3_9666)), Value((L2_9681 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9666)))}; invoke(t5860, NM(243), SITE(3908), t5861, uint32_t(4)); }); });
(void)({ const Value t5862 = TX(290); set(c2_9662, NM(281), t5862, SITE(3909)); t5862; });
}
}
if (truthy(({ const Value t5863 = get(o_9663, NM(552), SITE(3910)); !truthy(t5863) ? t5863 : get(o_9663, NM(26), SITE(3911)); }))) {
{
Value C22_9682 = ({ Value t5864 = G.COLS_611; element(t5864, get(o_9663, NM(26), SITE(3912))); }); double t_9683 = ({ double t5865 = (num(time_9669) * 2.0); (t5865 * G.TAU12_587); }); double s2_9684 = (0.5 + (0.5 * std::sin(num(add(Value(t_9683), ({ const Value t5866 = get(o_9663, NM(1), SITE(3913)); truthy(t5866) ? t5866 : Value(0.0); })))))); double A3_9685 = (0.05 + ((lit6_9670 ? 0.13 : (truthy(get(o_9663, NM(502), SITE(3914))) ? 0.2 : 0.32)) * num(dark4_9668)));
(void)({ double t5867 = (((-num(get(o_9663, NM(96), SITE(3915)))) * 1.2) * m3_9666); f454(t5867, ((-0.2) * m3_9666), (9.0 * m3_9666), (2.6 * m3_9666), element(C22_9682, 0.0), (A3_9685 * (0.35 + (0.65 * s2_9684))), c2_9662); });
(void)({ double t5868 = ((num(get(o_9663, NM(96), SITE(3916))) * 1.2) * m3_9666); f454(t5868, ((-0.2) * m3_9666), (9.0 * m3_9666), (2.6 * m3_9666), element(C22_9682, 1.0), (A3_9685 * (1.0 - (0.65 * s2_9684))), c2_9662); });
}
}
(void)({ const Value t5869 = c2_9662; invoke(t5869, NM(61), SITE(3917), nullptr, uint32_t(0)); });
return undefined;
}
// squeegee 22964
Value w544(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7441 = listed({listed({Value((num(x_10205) - 0.22)), Value((num(y_10206) - 0.16))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.05))})}); f516(t7441, 0.025, ({ const Value t7440[] = {TX(359)}; call(tint4_10197, undefined, t7440, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7443 = listed({listed({add(x_10205, Value(0.04)), add(y_10206, Value(0.13))}), listed({add(x_10205, Value(0.1)), Value((num(y_10206) - 0.06))})}); f516(t7443, 0.05, ({ const Value t7442[] = {TX(360)}; call(tint4_10197, undefined, t7442, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// hat 23081
Value w577(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4];   
return ({ const Value t7567[] = {listed({listed({Value((num(x_10205) - 0.1)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.1)), Value((num(y_10206) - 0.1))}), listed({Value((num(x_10205) - 0.04)), Value((num(y_10206) - 0.1))})}), ({ const Value t7568[] = {({ const Value t7569 = get(o_10203, NM(131), SITE(5052)); truthy(t7569) ? t7569 : TX(352); })}; call(tint4_10197, undefined, t7568, uint32_t(1)); })}; call(area5_10200, undefined, t7567, uint32_t(2)); });
}
// legs 25572
Value f681(double f3_10982, bool go4_10966, double ph_10967, Box* c2_10952, Value fine_10962, Value K_10957, Value base9_10960) { Globals& G = *now_; 
double d_10983 = (truthy(f3_10982) ? 0.06 : 0.0); Value a2_10985 = f682((truthy(f3_10982) ? 0.5 : 0.0), 0.07, go4_10966, f3_10982, ph_10967); Value h4_10986 = f682((truthy(f3_10982) ? 0.0 : 0.5), 0.08, go4_10966, f3_10982, ph_10967); Value W8_10987 = listed({add(Value((0.17 + d_10983)), element(a2_10985, 0.0)), add(Value(0.024), element(a2_10985, 1.0))}); Value F6_10988 = listed({add(Value(((-0.235) + d_10983)), element(h4_10986, 0.0)), add(Value(0.03), element(h4_10986, 1.0))}); Value el2_10989 = listed({Value(((0.055 + d_10983) + (num(element(a2_10985, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10985, 1.0)) * 0.5)))}); Value kn_10990 = listed({Value((((-0.125) + d_10983) + (num(element(h4_10986, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10986, 1.0)) * 0.4)))});
(void)({ const Value t10667 = c2_10952->v; invoke(t10667, NM(141), SITE(6814), nullptr, uint32_t(0)); });
(void)({ Value t10668 = c2_10952->v; Value t10669 = listed({listed({Value((0.13 + d_10983)), Value(0.185)}), listed({Value((0.09 + d_10983)), Value(0.15)}), el2_10989}); f609(t10668, t10669, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10672 = c2_10952->v; Value t10673 = listed({el2_10989, listed({({ const Value t10670[] = {element(el2_10989, 0.0), element(W8_10987, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10670, uint32_t(3)); }), ({ const Value t10671[] = {element(el2_10989, 1.0), element(W8_10987, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10671, uint32_t(3)); })}), W8_10987}); f609(t10672, t10673, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10674 = c2_10952->v; Value t10675 = listed({listed({Value(((-0.27) + d_10983)), Value(0.15)}), listed({Value(((-0.2) + d_10983)), Value(0.165)}), kn_10990}); f609(t10674, t10675, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10678 = c2_10952->v; Value t10679 = listed({kn_10990, listed({({ const Value t10676[] = {element(kn_10990, 0.0), element(F6_10988, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10676, uint32_t(3)); }), ({ const Value t10677[] = {element(kn_10990, 1.0), element(F6_10988, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10677, uint32_t(3)); })}), F6_10988}); f609(t10678, t10679, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10680 = c2_10952->v; Value t10681 = listed({F6_10988, listed({add(element(F6_10988, 0.0), Value(0.05)), Value((num(element(F6_10988, 1.0)) - 0.012))})}); f609(t10680, t10681, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10962)) {
{
(void)({ const Value t10682 = K_10957; invoke(t10682, NM(313), SITE(6815), nullptr, uint32_t(0)); });
Value col_10994 = (truthy(f3_10982) ? ({ const Value t10683[] = {base9_10960, TX(445), Value(0.38)}; call(G.blend2_742, undefined, t10683, uint32_t(3)); }) : ({ const Value t10684[] = {base9_10960, TX(589), Value(0.12)}; call(G.blend2_742, undefined, t10684, uint32_t(3)); }));
(void)({ const Value t10685 = K_10957; ({ const Value t10686[] = {col_10994}; invoke(t10685, NM(143), SITE(6816), t10686, uint32_t(1)); }); });
(void)({ const Value t10687 = c2_10952->v; invoke(t10687, NM(141), SITE(6817), nullptr, uint32_t(0)); });
for (Walk t10688(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10688.next();) { const Value t10689 = listOf(t10688.now()); Value e_10995 = element(t10689, 0.0); Value g_10996 = element(t10689, 1.0);
{
(void)({ const Value t10690 = c2_10952->v; ({ const Value t10691[] = {Value((num(element(W8_10987, 0.0)) - 0.004)), element(W8_10987, 1.0)}; invoke(t10690, NM(148), SITE(6818), t10691, uint32_t(2)); }); });
(void)({ const Value t10692 = c2_10952->v; ({ const Value t10693[] = {({ Value t10694 = element(W8_10987, 0.0); add(t10694, Value((num(e_10995) * 0.5))); }), add(element(W8_10987, 1.0), Value(0.012)), add(element(W8_10987, 0.0), e_10995), ({ const Value t10695[] = {Value(0.005), add(Value((num(element(W8_10987, 1.0)) - 0.02)), g_10996)}; call(G.max4_782, undefined, t10695, uint32_t(2)); })}; invoke(t10692, NM(329), SITE(6819), t10693, uint32_t(4)); }); });
}
}
for (Walk t10696(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10696.next();) { const Value t10697 = listOf(t10696.now()); Value e_10997 = element(t10697, 0.0); Value g_10998 = element(t10697, 1.0);
{
(void)({ const Value t10698 = c2_10952->v; ({ const Value t10699[] = {add(element(F6_10988, 0.0), Value(0.04)), Value((num(element(F6_10988, 1.0)) - 0.01))}; invoke(t10698, NM(148), SITE(6820), t10699, uint32_t(2)); }); });
(void)({ const Value t10700 = c2_10952->v; ({ const Value t10701[] = {({ Value t10702 = element(F6_10988, 0.0); add(t10702, Value((num(e_10997) * 0.7))); }), add(element(F6_10988, 1.0), Value(0.012)), add(element(F6_10988, 0.0), e_10997), ({ const Value t10703[] = {Value(0.005), add(Value((num(element(F6_10988, 1.0)) - 0.024)), g_10998)}; call(G.max4_782, undefined, t10703, uint32_t(2)); })}; invoke(t10700, NM(329), SITE(6821), t10701, uint32_t(4)); }); });
}
}
(void)({ const Value t10704 = K_10957; ({ const Value t10705[] = {col_10994, Value(0.0095)}; invoke(t10704, NM(279), SITE(6822), t10705, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10706 = K_10957; ({ const Value t10707[] = {(truthy(f3_10982) ? get(K_10957, NM(312), SITE(6823)) : base9_10960)}; invoke(t10706, NM(143), SITE(6824), t10707, uint32_t(1)); }); });
}
return undefined;
}
// function 27510
Value w784(const Call& c) { (void)c;   const Value look7_11702 = c.fn->held_()[0]; const Value own8_11703 = c.fn->held_()[1]; const Value K_11687 = c.fn->held_()[2]; const Value i_11688 = c.fn->held_()[3]; const Value B12_11712 = c.fn->held_()[4]; const Value T4_11705 = c.fn->held_()[5];   
return ({ const Value t12485 = ({ const Value t12484 = get(look7_11702, NM(337), SITE(7993)); truthy(t12484) ? t12484 : get(own8_11703, NM(337), SITE(7994)); }); ({ const Value t12486[] = {K_11687, i_11688, B12_11712, T4_11705}; call(t12485, undefined, t12486, uint32_t(4)); }); });
}
// function 28185
Value w816(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value x_11867 = c.fn->held_()[2];  Value K2_11869 = c[0]; Value B12_11870 = c[1]; 
return (truthy(get(look7_11837, NM(873), SITE(8261))) ? ({ const Value t12853 = look7_11837; ({ const Value t12854[] = {K2_11869, B12_11870, look7_11837, P14_11838, x_11867, Value(0.0)}; invoke(t12853, NM(873), SITE(8260), t12854, uint32_t(6)); }); }) : f842(B12_11870, look7_11837, P14_11838, x_11867, 0.0));
}
// function 28268
Value w835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11914 = c.fn->held_()[0]; const Value X_11922 = c.fn->held_()[1]; const double T4_11919 = num(c.fn->held_()[2]); const Value Y_11923 = c.fn->held_()[3];  const Value t13034 = listOf(c[0]); Value a2_11947 = element(t13034, 0.0); Value b_11948 = element(t13034, 1.0); Value e_11949 = element(t13034, 2.0); Value f3_11950 = element(t13034, 3.0); Value deep4_11951 = element(t13034, 4.0); Value j_11952 = c[1]; 
if (less(deep4_11951, Value(2.0), 1)) {
return undefined;
}
{ double v_11953 = 0.0;
for (; (v_11953 < 5.0); (v_11953 = (v_11953 + 1.0))) {
{
double u_11954 = (0.25 + (0.75 * num(({ const Value t13036[] = {j_11952, Value(v_11953), Value(5.0)}; call(G.hash_29, undefined, t13036, uint32_t(3)); })))); double A3_11955 = ({ double t13040 = ({ double t13037 = (num(f3_11950) - num(b_11948)); std::atan2(t13037, (num(e_11949) - num(a2_11947))); }); (t13040 + ({ double t13039 = (truthy(double(i32(v_11953) & i32(1.0))) ? 1.0 : (-1.0)); (t13039 * (0.35 + (0.5 * num(({ const Value t13038[] = {j_11952, Value(v_11953), Value(6.0)}; call(G.hash_29, undefined, t13038, uint32_t(3)); }))))); })); }); double R3_11956 = (0.035 + (0.045 * num(({ const Value t13041[] = {j_11952, Value(v_11953), Value(7.0)}; call(G.hash_29, undefined, t13041, uint32_t(3)); })))); Value p_11957 = add(a2_11947, Value(((num(e_11949) - num(a2_11947)) * u_11954))); Value w2_11958 = add(b_11948, Value(((num(f3_11950) - num(b_11948)) * u_11954)));
(void)({ const Value t13042 = c2_11914; ({ const Value t13043[] = {add(X_11922, Value((num(p_11957) * T4_11919))), Value((num(Y_11923) - (num(w2_11958) * T4_11919)))}; invoke(t13042, NM(148), SITE(8376), t13043, uint32_t(2)); }); });
(void)({ const Value t13044 = c2_11914; ({ const Value t13045[] = {add(X_11922, Value((num(add(p_11957, Value((std::cos(A3_11955) * R3_11956)))) * T4_11919))), Value((num(Y_11923) - (num(add(w2_11958, Value((std::sin(A3_11955) * R3_11956)))) * T4_11919)))}; invoke(t13044, NM(147), SITE(8377), t13045, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 28693
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12052 = c.fn->held_()[0]; const Value a2_12060 = c.fn->held_()[1]; const Value home2_12061 = c.fn->held_()[2];  
{ double i_12062 = 0.0;
for (; ({ double t13545 = i_12062; less(Value(t13545), ({ const Value t13543 = S37_12052; ({ const Value t13544[] = {Value(4.0), Value(6.0)}; invoke(t13543, NM(899), SITE(8584), t13544, uint32_t(2)); }); }), 0); }); (i_12062 = (i_12062 + 1.0))) {
{
(void)(co_await Each{({ const Value t13546 = S37_12052; ({ const Value t13547[] = {({ const Value t13548 = S37_12052; ({ const Value t13549[] = {Value(0.4), Value(2.6)}; invoke(t13548, NM(97), SITE(8585), t13549, uint32_t(2)); }); })}; invoke(t13546, NM(835), SITE(8586), t13547, uint32_t(1)); }); })});
Value n3_12063 = ({ const Value t13550 = S37_12052; ({ const Value t13551[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13550, NM(899), SITE(8587), t13551, uint32_t(3)); }); });
{ double e_12064 = 0.0;
for (; less(Value(e_12064), n3_12063, 0); (e_12064 = (e_12064 + 1.0))) {
(void)(co_await Each{({ const Value t13553[] = {S37_12052, a2_12060, Value(({ double t13558 = (num(home2_12061) - 0.3); Jmax(t13558, ({ Value t13557 = add(home2_12061, Value(0.45)); Jmin(num(t13557), num(({ Value t13556 = get(a2_12060, NM(0), SITE(8588)); add(t13556, ({ const Value t13554 = S37_12052; ({ const Value t13555[] = {Value((-0.5)), Value(0.5)}; invoke(t13554, NM(97), SITE(8589), t13555, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13559 = S37_12052; ({ const Value t13560[] = {Value(0.16), Value(0.42)}; invoke(t13559, NM(97), SITE(8590), t13560, uint32_t(2)); }); })}; call(G.hop_5560, undefined, t13553, uint32_t(5)); })});
} }
if (truthy(({ const Value t13561 = S37_12052; ({ const Value t13562[] = {Value(0.4)}; invoke(t13561, NM(584), SITE(8591), t13562, uint32_t(1)); }); }))) {
{
(void)({ const double t13563 = 1.0; set(a2_12060, NM(738), Value(t13563), SITE(8592)); t13563; });
(void)(co_await Each{({ const Value t13564 = S37_12052; ({ const Value t13565[] = {({ const Value t13566 = S37_12052; ({ const Value t13567[] = {Value(1.0), Value(2.0)}; invoke(t13566, NM(97), SITE(8593), t13567, uint32_t(2)); }); })}; invoke(t13564, NM(835), SITE(8594), t13565, uint32_t(1)); }); })});
(void)({ const double t13568 = 0.0; set(a2_12060, NM(738), Value(t13568), SITE(8595)); t13568; });
}
}
if (truthy(({ const Value t13569 = S37_12052; ({ const Value t13570[] = {Value(0.35)}; invoke(t13569, NM(584), SITE(8596), t13570, uint32_t(1)); }); }))) {
(void)({ const Value t13571 = S37_12052; ({ const Value t13572[] = {TX(686), Value((-24.0)), a2_12060, Value(0.0)}; invoke(t13571, NM(882), SITE(8597), t13572, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29368
Value w977(const Call& c) { (void)c;     Value a2_12306 = c[0]; 
return ({ const Value t14992 = a2_12306; ({ const Value t14993[] = {Value((-1.0))}; invoke(t14992, NM(904), SITE(9567), t14993, uint32_t(1)); }); });
}
// function 29433
static Sleeper g987(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12324 = c[0]; 
const Value t15116 = listOf(({ const Value t15115[] = {S37_12324, listed({TX(708), TX(662), TX(669)}), Value(2.0)}; call(G.group_968, undefined, t15115, uint32_t(3)); })); Value a2_12325 = element(t15116, 0.0); Value b_12326 = element(t15116, 1.0);
(void)(co_await Each{({ const Value t15117 = S37_12324; ({ const Value t15118[] = {({ const Value t15119 = a2_12325; ({ const Value t15120[] = {add(get(S37_12324, NM(0), SITE(9665)), Value(1.5)), get(S37_12324, NM(88), SITE(9666))}; invoke(t15119, NM(898), SITE(9667), t15120, uint32_t(2)); }); }), ({ const Value t15121 = b_12326; ({ const Value t15122[] = {Value((num(get(S37_12324, NM(0), SITE(9668))) - 1.5)), get(S37_12324, NM(88), SITE(9669))}; invoke(t15121, NM(898), SITE(9670), t15122, uint32_t(2)); }); })}; invoke(t15117, NM(240), SITE(9671), t15118, uint32_t(2)); }); })});
(void)({ const double t15123 = (-1.0); set(a2_12325, NM(96), Value(t15123), SITE(9672)); t15123; });
(void)({ const double t15124 = 1.0; set(b_12326, NM(96), Value(t15124), SITE(9673)); t15124; });
Value o_12327 = ({ const Value t15125 = S37_12324; ({ const Value t15126[] = {TX(935), get(S37_12324, NM(0), SITE(9674)), get(S37_12324, NM(88), SITE(9675)), made(SHAPE(183), {TX(1029)})}; invoke(t15125, NM(907), SITE(9676), t15126, uint32_t(4)); }); });
{ double i_12328 = 0.0;
for (; (i_12328 < 10.0); (i_12328 = (i_12328 + 1.0))) {
{
const Value t15128 = listOf((truthy(double(i32(i_12328) & i32(1.0))) ? listed({a2_12325, b_12326}) : listed({b_12326, a2_12325}))); Value p_12329 = element(t15128, 0.0); Value q2_12330 = element(t15128, 1.0);
(void)({ const Value t15129 = S37_12324; ({ const Value t15130[] = {TX(935), Value((-24.0)), p_12329}; invoke(t15129, NM(882), SITE(9677), t15130, uint32_t(3)); }); });
(void)({ const Value t15131 = S37_12324; ({ const Value t15132[] = {({ const Value t15133 = p_12329; ({ const Value t15134[] = {({ const Value t15135 = S37_12324; ({ const Value t15136[] = {TX(755), TX(940), TX(1030)}; invoke(t15135, NM(899), SITE(9678), t15136, uint32_t(3)); }); }), Value(0.8)}; invoke(t15133, NM(902), SITE(9679), t15134, uint32_t(2)); }); })}; invoke(t15131, NM(291), SITE(9680), t15132, uint32_t(1)); }); });
double t_12331 = 0.0;
while ((t_12331 < 1.0)) {
{
(void)(t_12331 = ({ double t15137 = t_12331; (t15137 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15141 = ({ Value t15140 = get(p_12329, NM(0), SITE(9681)); add(t15140, Value(({ double t15139 = ({ Value t15138 = get(q2_12330, NM(0), SITE(9682)); (num(t15138) - num(get(p_12329, NM(0), SITE(9683)))); }); (t15139 * t_12331); }))); }); set(o_12327, NM(0), t15141, SITE(9684)); t15141; });
(void)({ const double t15143 = (0.7 + ({ double t15142 = (7.0 * t_12331); (t15142 * (1.0 - t_12331)); })); set(o_12327, NM(616), Value(t15143), SITE(9685)); t15143; });
}
}
}
} }
(void)({ const double t15144 = 0.0; set(o_12327, NM(616), Value(t15144), SITE(9686)); t15144; });
(void)(co_await Each{({ const Value t15145 = S37_12324; ({ const Value t15146[] = {({ const Value t15147 = a2_12325; ({ const Value t15148[] = {TX(721), Value(2.0)}; invoke(t15147, NM(902), SITE(9687), t15148, uint32_t(2)); }); }), ({ const Value t15149 = b_12326; ({ const Value t15150[] = {TX(916), Value(2.0)}; invoke(t15149, NM(902), SITE(9688), t15150, uint32_t(2)); }); })}; invoke(t15145, NM(240), SITE(9689), t15146, uint32_t(2)); }); })});
(void)({ const bool t15151 = true; set(o_12327, NM(908), Value(t15151), SITE(9690)); t15151; });
(void)(co_await Each{({ const Value t15152 = S37_12324; ({ const Value t15153[] = {({ const Value t15154 = a2_12325; ({ const Value t15155[] = {Value(1.0)}; invoke(t15154, NM(904), SITE(9691), t15155, uint32_t(1)); }); }), ({ const Value t15156 = b_12326; ({ const Value t15157[] = {Value((-1.0))}; invoke(t15156, NM(904), SITE(9692), t15157, uint32_t(1)); }); })}; invoke(t15152, NM(240), SITE(9693), t15153, uint32_t(2)); }); })});
co_return undefined;
}
Value w987(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g987(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30714
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12696 = c.fn->held_()[0]; const Value f3_12690 = c.fn->held_()[1]; const Value S37_12687 = c.fn->held_()[2];  
(void)({ const Value t17998 = TX(1139); set(b_12696, NM(926), t17998, SITE(11604)); t17998; });
(void)(co_await Each{({ const Value t17999 = b_12696; ({ const Value t18000[] = {({ Value t18003 = get(f3_12690, NM(0), SITE(11605)); add(t18003, ({ const Value t18001 = S37_12687; ({ const Value t18002[] = {Value((-1.8)), Value(1.4)}; invoke(t18001, NM(97), SITE(11606), t18002, uint32_t(2)); }); })); }), get(b_12696, NM(88), SITE(11607)), made(SHAPE(175), {Value(1.8)})}; invoke(t17999, NM(898), SITE(11608), t18000, uint32_t(3)); }); })});
(void)({ const Value t18004 = TX(1140); set(b_12696, NM(926), t18004, SITE(11609)); t18004; });
(void)({ const double t18005 = 1.0; set(b_12696, NM(738), Value(t18005), SITE(11610)); t18005; });
(void)(co_await Each{({ const Value t18006 = S37_12687; ({ const Value t18007[] = {({ const Value t18008 = S37_12687; ({ const Value t18009[] = {Value(2.0), Value(5.0)}; invoke(t18008, NM(97), SITE(11611), t18009, uint32_t(2)); }); })}; invoke(t18006, NM(835), SITE(11612), t18007, uint32_t(1)); }); })});
(void)({ const double t18010 = 0.0; set(b_12696, NM(738), Value(t18010), SITE(11613)); t18010; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31500
Value w1248(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value a2_12929 = c[0]; Value i_12930 = c[1]; 
return ({ const Value t19532 = a2_12929; ({ const Value t19533[] = {Value(({ double t19534 = (num(get(S37_12919, NM(0), SITE(12603))) - 0.9); (t19534 + (num(i_12930) * 1.8)); })), get(S37_12919, NM(88), SITE(12604))}; invoke(t19532, NM(898), SITE(12605), t19533, uint32_t(2)); }); });
}
// function 31994
Value w1295(const Call& c) { (void)c;     Value q2_13096 = c[0]; 
return Value(!truthy(get(q2_13096, NM(838), SITE(13286))));
}
// function 32100
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13135 = c[0]; 
Value l_13136 = ({ const Value t20855[] = {S37_13135, listed({TX(934), TX(711)}), Value(2.0)}; call(G.group3_982, undefined, t20855, uint32_t(3)); });
(void)(co_await Each{({ const Value t20856 = S37_13135; ({ const Value t20857[] = {({ const Value t20858 = element(l_13136, 0.0); ({ const Value t20859[] = {Value((num(get(S37_13135, NM(0), SITE(13453))) - 0.7)), get(S37_13135, NM(88), SITE(13454)), G.slow_980}; invoke(t20858, NM(898), SITE(13455), t20859, uint32_t(3)); }); }), ({ const Value t20860 = element(l_13136, 1.0); ({ const Value t20861[] = {add(get(S37_13135, NM(0), SITE(13456)), Value(0.8)), get(S37_13135, NM(88), SITE(13457)), G.slow_980}; invoke(t20860, NM(898), SITE(13458), t20861, uint32_t(3)); }); })}; invoke(t20856, NM(240), SITE(13459), t20857, uint32_t(2)); }); })});
(void)({ const double t20862 = 1.0; set(element(l_13136, 0.0), NM(96), Value(t20862), SITE(13460)); t20862; });
(void)({ const double t20863 = (-1.0); set(element(l_13136, 1.0), NM(96), Value(t20863), SITE(13461)); t20863; });
Value T4_13137 = Value(array());
{ double i_13138 = 0.0;
for (; (i_13138 < 7.0); (i_13138 = (i_13138 + 1.0))) {
{
(void)(co_await Each{({ const Value t20865 = element(l_13136, double(i32(i_13138) & i32(1.0))); ({ const Value t20866[] = {TX(173), Value(1.6)}; invoke(t20865, NM(902), SITE(13462), t20866, uint32_t(2)); }); })});
(void)({ const Value t20867 = T4_13137; ({ const Value t20868[] = {({ const Value t20869 = S37_13135; ({ const Value t20870[] = {TX(80), ({ Value t20873 = get(S37_13135, NM(0), SITE(13463)); add(t20873, ({ const Value t20871 = S37_13135; ({ const Value t20872[] = {Value((-0.03)), Value(0.03)}; invoke(t20871, NM(97), SITE(13464), t20872, uint32_t(2)); }); })); }), Value((num(get(S37_13135, NM(88), SITE(13465))) - 0.05)), made(SHAPE(262), {Value((i_13138 * 0.19)), Value((1.0 - (i_13138 * 0.06))), ({ const Value t20874 = S37_13135; ({ const Value t20875[] = {TX(1271), TX(1272), TX(1273)}; invoke(t20874, NM(899), SITE(13466), t20875, uint32_t(3)); }); })})}; invoke(t20869, NM(907), SITE(13467), t20870, uint32_t(4)); }); })}; invoke(t20867, NM(5), SITE(13468), t20868, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20876 = element(l_13136, double(i32(i_13138) & i32(1.0))); ({ const Value t20877[] = {((i_13138 > 3.0) ? TX(780) : TX(909)), Value(1.2)}; invoke(t20876, NM(902), SITE(13469), t20877, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20878 = S37_13135; ({ const Value t20879[] = {({ const Value t20880 = element(l_13136, 0.0); ({ const Value t20881[] = {TX(781), Value(2.0)}; invoke(t20880, NM(902), SITE(13470), t20881, uint32_t(2)); }); }), ({ const Value t20882 = element(l_13136, 1.0); ({ const Value t20883[] = {TX(610), Value(2.0), made(SHAPE(98), {TX(614)})}; invoke(t20882, NM(902), SITE(13471), t20883, uint32_t(3)); }); })}; invoke(t20878, NM(240), SITE(13472), t20879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20884 = element(l_13136, 1.0); ({ const Value t20885[] = {TX(909), Value(1.0)}; invoke(t20884, NM(902), SITE(13473), t20885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20886 = S37_13135; ({ Arr* t20887 = array(2); t20887->push(({ const Value t20888 = element(l_13136, 0.0); ({ const Value t20889[] = {TX(916), Value(2.6)}; invoke(t20888, NM(902), SITE(13474), t20889, uint32_t(2)); }); })); spread(t20887, ({ const Value t20890 = T4_13137; ({ const Value t20891[] = {Value(function(w1313, "", 2, {S37_13135}, 2))}; invoke(t20890, NM(41), SITE(13475), t20891, uint32_t(1)); }); })); const Value t20887r = invoke(t20886, NM(240), SITE(13476), t20887->a, uint32_t(t20887->n)); keep(t20887); t20887r; }); })});
(void)({ const Value t20892 = S37_13135; ({ const Value t20893[] = {TX(948), Value((-20.0)), element(l_13136, 1.0)}; invoke(t20892, NM(882), SITE(13477), t20893, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20894 = S37_13135; ({ Arr* t20895 = array(1); spread(t20895, ({ const Value t20896 = l_13136; ({ const Value t20897[] = {Value(function(w1314, "", 1, {}, 2))}; invoke(t20896, NM(41), SITE(13478), t20897, uint32_t(1)); }); })); const Value t20895r = invoke(t20894, NM(240), SITE(13479), t20895->a, uint32_t(t20895->n)); keep(t20895); t20895r; }); })});
(void)({ const Value t20898 = T4_13137; ({ const Value t20899[] = {Value(function(w1315, "", 1, {S37_13135}, 2))}; invoke(t20898, NM(12), SITE(13480), t20899, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20900 = S37_13135; ({ Arr* t20901 = array(1); spread(t20901, ({ const Value t20902 = l_13136; ({ const Value t20903[] = {Value(function(w1316, "", 1, {}, 2))}; invoke(t20902, NM(41), SITE(13481), t20903, uint32_t(1)); }); })); const Value t20901r = invoke(t20900, NM(240), SITE(13482), t20901->a, uint32_t(t20901->n)); keep(t20901); t20901r; }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32128
Value w1321(const Call& c) { (void)c;     Value a2_13152 = c[0]; 
return ({ const Value t20943 = a2_13152; ({ const Value t20944[] = {TX(721), Value(2.0)}; invoke(t20943, NM(902), SITE(13508), t20944, uint32_t(2)); }); });
}
// function 32149
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13158 = c[0]; 
Value a2_13159 = ({ const Value t20987 = S37_13158; ({ const Value t20988[] = {({ const Value t20989 = S37_13158; ({ const Value t20990[] = {TX(662), TX(902)}; invoke(t20989, NM(899), SITE(13537), t20990, uint32_t(2)); }); }), TX(35)}; invoke(t20987, NM(900), SITE(13538), t20988, uint32_t(2)); }); });
(void)({ const Value t20991 = ({ 0.0; undefined; }); set(a2_13159, NM(10), t20991, SITE(13539)); t20991; });
(void)(co_await Each{({ const Value t20992 = a2_13159; ({ const Value t20993[] = {get(G.WC_944, NM(839), SITE(13540)), Value(24.2), G.slow_980}; invoke(t20992, NM(898), SITE(13541), t20993, uint32_t(3)); }); })});
(void)({ const bool t20994 = true; set(a2_13159, NM(931), Value(t20994), SITE(13542)); t20994; });
(void)(co_await Each{({ const Value t20995 = S37_13158; ({ const Value t20996[] = {Value(8.0)}; invoke(t20995, NM(835), SITE(13543), t20996, uint32_t(1)); }); })});
(void)({ const Value t20997 = S37_13158; ({ const Value t20998[] = {TX(1043), Value((-20.0)), f1282(S37_13158)}; invoke(t20997, NM(882), SITE(13544), t20998, uint32_t(3)); }); });
Value b_13160 = ({ const Value t20999 = S37_13158; ({ const Value t21000[] = {TX(876), TX(35)}; invoke(t20999, NM(900), SITE(13545), t21000, uint32_t(2)); }); }); Value c2_13161 = ({ const Value t21001 = S37_13158; ({ const Value t21002[] = {TX(669), TX(32)}; invoke(t21001, NM(900), SITE(13546), t21002, uint32_t(2)); }); });
(void)({ const Value t21003 = ({ 0.0; undefined; }); set(b_13160, NM(10), t21003, SITE(13547)); t21003; });
(void)({ const Value t21004 = TX(139); set(c2_13161, NM(10), t21004, SITE(13548)); t21004; });
(void)(co_await Each{({ const Value t21005 = b_13160; ({ const Value t21006[] = {Value((num(get(G.WC_944, NM(839), SITE(13549))) - 1.0)), Value(24.2), G.slow_980}; invoke(t21005, NM(898), SITE(13550), t21006, uint32_t(3)); }); })});
(void)({ const double t21007 = 1.0; set(b_13160, NM(96), Value(t21007), SITE(13551)); t21007; });
(void)(co_await Each{({ const Value t21008 = b_13160; ({ const Value t21009[] = {TX(752), Value(2.0)}; invoke(t21008, NM(902), SITE(13552), t21009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21010 = b_13160; ({ const Value t21011[] = {TX(782), Value(2.0)}; invoke(t21010, NM(902), SITE(13553), t21011, uint32_t(2)); }); })});
(void)({ const Value t21012 = S37_13158; ({ const Value t21013[] = {TX(1057), Value((-24.0)), b_13160}; invoke(t21012, NM(882), SITE(13554), t21013, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21014 = c2_13161; ({ const Value t21015[] = {add(get(G.WC_944, NM(839), SITE(13555)), Value(1.1)), Value(24.2), G.slow_980}; invoke(t21014, NM(898), SITE(13556), t21015, uint32_t(3)); }); })});
(void)({ const double t21016 = (-1.0); set(c2_13161, NM(96), Value(t21016), SITE(13557)); t21016; });
(void)(co_await Each{({ const Value t21017 = c2_13161; ({ const Value t21018[] = {TX(173), Value(5.0)}; invoke(t21017, NM(902), SITE(13558), t21018, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21019 = c2_13161; ({ const Value t21020[] = {TX(752), Value(1.6)}; invoke(t21019, NM(902), SITE(13559), t21020, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21021 = c2_13161; ({ const Value t21022[] = {TX(755), Value(1.4)}; invoke(t21021, NM(902), SITE(13560), t21022, uint32_t(2)); }); })});
(void)({ const Value t21023 = S37_13158; ({ const Value t21024[] = {TX(1120), Value((-20.0)), c2_13161}; invoke(t21023, NM(882), SITE(13561), t21024, uint32_t(3)); }); });
(void)({ const bool t21025 = false; set(a2_13159, NM(931), Value(t21025), SITE(13562)); t21025; });
(void)({ const double t21026 = 24.2; set(a2_13159, NM(88), Value(t21026), SITE(13563)); t21026; });
(void)({ const Value t21027 = get(G.WC_944, NM(839), SITE(13564)); set(a2_13159, NM(0), t21027, SITE(13565)); t21027; });
(void)(co_await Each{({ const Value t21028 = S37_13158; ({ const Value t21029[] = {({ const Value t21030 = a2_13159; ({ const Value t21031[] = {TX(780), Value(2.0)}; invoke(t21030, NM(902), SITE(13566), t21031, uint32_t(2)); }); }), ({ const Value t21032 = b_13160; ({ const Value t21033[] = {TX(964), Value(2.0)}; invoke(t21032, NM(902), SITE(13567), t21033, uint32_t(2)); }); }), ({ const Value t21034 = c2_13161; ({ const Value t21035[] = {TX(898), Value(2.0)}; invoke(t21034, NM(902), SITE(13568), t21035, uint32_t(2)); }); })}; invoke(t21028, NM(240), SITE(13569), t21029, uint32_t(3)); }); })});
(void)({ const Value t21036 = S37_13158; ({ const Value t21037[] = {TX(1024), Value((-20.0)), b_13160}; invoke(t21036, NM(882), SITE(13570), t21037, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21038 = S37_13158; ({ const Value t21039[] = {({ const Value t21040 = a2_13159; ({ const Value t21041[] = {Value((-1.0)), G.slow_980}; invoke(t21040, NM(904), SITE(13571), t21041, uint32_t(2)); }); }), ({ const Value t21042 = b_13160; ({ const Value t21043[] = {Value((-1.0)), G.slow_980}; invoke(t21042, NM(904), SITE(13572), t21043, uint32_t(2)); }); }), ({ const Value t21044 = c2_13161; ({ const Value t21045[] = {Value(1.0), G.slow_980}; invoke(t21044, NM(904), SITE(13573), t21045, uint32_t(2)); }); })}; invoke(t21038, NM(240), SITE(13574), t21039, uint32_t(3)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33883
Value w1397(const Call& c) { (void)c;   const Value S37_13394 = c.fn->held_()[0];  Value a2_13403 = c[0]; 
return ({ const Value t22488 = a2_13403; ({ const Value t22489[] = {({ const Value t22490 = S37_13394; ({ const Value t22491[] = {TX(610), TX(672), TX(459)}; invoke(t22490, NM(899), SITE(14524), t22491, uint32_t(3)); }); }), Value(3.0), made(SHAPE(98), {TX(614)})}; invoke(t22488, NM(902), SITE(14525), t22489, uint32_t(3)); }); });
}
// function 38895
Value w1512(const Call& c) { (void)c;     Value q2_14277 = c[0]; 
return element(q2_14277, 1.0);
}
// trace2 41341
Value f1524(Value p_14348, Value str_14349, Value ax2_14350, Value voids_14351) { Globals& G = *now_; 
for (Walk t24671(({ const Value t24672 = str_14349; ({ const Value t24673[] = {TX(1377)}; invoke(t24672, NM(45), SITE(16170), t24673, uint32_t(1)); }); })); t24671.next();) { Value part_14352 = t24671.now();
{
Value w_14353 = ({ const Value t24675 = ({ const Value t24674 = part_14352; invoke(t24674, NM(1037), SITE(16171), nullptr, uint32_t(0)); }); ({ const Value t24676[] = {regex(TX(1378), "")}; invoke(t24675, NM(45), SITE(16172), t24676, uint32_t(1)); }); });
if (!truthy(element(w_14353, 0.0))) {
continue;
}
if (equal(element(w_14353, 0.0), TX(1379))) {
{
{ double i_14360 = 1.0;
for (; ({ double t24678 = i_14360; less(Value(t24678), lengthOf(w_14353, SITE(16173)), 0); }); (i_14360 = (i_14360 + 1.0))) {
{
if (equal(element(w_14353, i_14360), TX(1379))) {
continue;
}
const Value t24680 = listOf(({ const Value t24679[] = {element(w_14353, i_14360)}; call(G.num3_1148, undefined, t24679, uint32_t(1)); })); Value x_14361 = element(t24680, 0.0); Value y_14362 = element(t24680, 1.0); Value r_14363 = element(t24680, 2.0);
(void)({ const Value t24681 = p_14348; ({ const Value t24682[] = {add(x_14361, r_14363), y_14362}; invoke(t24681, NM(148), SITE(16174), t24682, uint32_t(2)); }); });
(void)({ const Value t24683 = p_14348; ({ const Value t24684[] = {x_14361, y_14362, r_14363, Value(0.0), Value(G.TAU21_1139)}; invoke(t24683, NM(158), SITE(16175), t24684, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_14353, 0.0), TX(1380))) {
{
{ double i_14364 = 1.0;
for (; ({ double t24686 = i_14364; less(Value(t24686), lengthOf(w_14353, SITE(16176)), 0); }); (i_14364 = (i_14364 + 1.0))) {
{
const Value t24688 = listOf(({ const Value t24687[] = {element(w_14353, i_14364)}; call(G.num3_1148, undefined, t24687, uint32_t(1)); })); Value x_14365 = element(t24688, 0.0); Value y_14366 = element(t24688, 1.0); Value W8_14367 = element(t24688, 2.0); Value H6_14368 = element(t24688, 3.0); Value t24689 = element(t24688, 4.0); if (t24689.undef()) t24689 = Value(0.0); Value R3_14369 = t24689; Value t24690 = element(t24688, 5.0); if (t24690.undef()) t24690 = Value(0.0); Value deg_14370 = t24690; double a2_14371 = ((num(deg_14370) * G.TAU21_1139) / 360.0); double c2_14372 = std::cos(a2_14371); double d_14373 = std::sin(a2_14371); double q2_14374 = ({ double t24691 = (num(W8_14367) / 2.0); Jmin(Jmin(num(R3_14369), t24691), (num(H6_14368) / 2.0)); });
for (Walk t24692(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24692.next();) { const Value t24693 = listOf(t24692.now()); Value k_14378 = element(t24693, 0.0); Value sx_14379 = element(t24693, 1.0); Value sy_14380 = element(t24693, 2.0);
{
double u_14381 = (num(sx_14379) * ((num(W8_14367) / 2.0) - q2_14374)); double v_14382 = (num(sy_14380) * ((num(H6_14368) / 2.0) - q2_14374)); const Value t24694 = listOf(f1525(u_14381, v_14382, x_14365, c2_14372, d_14373, y_14366)); Value X_14383 = element(t24694, 0.0); Value Y_14384 = element(t24694, 1.0); double b_14385 = (a2_14371 + (({ double t24695 = (num(k_14378) - 1.0); (t24695 * G.TAU21_1139); }) / 4.0));
if (!truthy(k_14378)) {
(void)({ const Value t24696 = p_14348; ({ const Value t24697[] = {add(X_14383, Value((q2_14374 * std::cos(b_14385)))), add(Y_14384, Value((q2_14374 * std::sin(b_14385))))}; invoke(t24696, NM(148), SITE(16177), t24697, uint32_t(2)); }); });
}
if (truthy(q2_14374)) {
(void)({ const Value t24698 = p_14348; ({ const Value t24699[] = {X_14383, Y_14384, Value(q2_14374), Value(b_14385), Value((b_14385 + (G.TAU21_1139 / 4.0)))}; invoke(t24698, NM(158), SITE(16178), t24699, uint32_t(5)); }); });
} else {
(void)({ const Value t24700 = p_14348; ({ const Value t24701[] = {X_14383, Y_14384}; invoke(t24700, NM(147), SITE(16179), t24701, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24702 = p_14348; invoke(t24702, NM(146), SITE(16180), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_14354 = Value(array()); Box* open10_14355 = box(Value(false));
bool close3_14356 = equal(element(w_14353, (num(lengthOf(w_14353, SITE(16181))) - 1.0)), TX(1381));
if (close3_14356) {
(void)({ const Value t24703 = w_14353; invoke(t24703, NM(188), SITE(16182), nullptr, uint32_t(0)); });
}
Value items_14357 = ({ const Value t24704 = w_14353; ({ const Value t24705[] = {Value(function(w1526, "", 1, {ax2_14350}, 2))}; invoke(t24704, NM(41), SITE(16183), t24705, uint32_t(1)); }); });
(void)({ const Value t24706 = items_14357; ({ const Value t24707[] = {Value(function(w1527, "", 2, {items_14357}, 2))}; invoke(t24706, NM(12), SITE(16184), t24707, uint32_t(1)); }); });
Value go4_14358 = Value(function(w1528, "go4", 2, {Value(reinterpret_cast<uint64_t>(open10_14355), 0), p_14348}, 2));

if (!truthy(({ const Value t24708 = items_14357; ({ const Value t24709[] = {Value(function(w1533, "", 1, {}, 2))}; invoke(t24708, NM(8), SITE(16185), t24709, uint32_t(1)); }); }))) {
{
(void)f1529(items_14357, Value(close3_14356), go4_14358, p_14348);
if (close3_14356) {
(void)({ const Value t24710 = p_14348; invoke(t24710, NM(146), SITE(16186), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24711(items_14357); t24711.next();) { Value t_14439 = t24711.now();
if (truthy(get(t_14439, NM(1006), SITE(16187)))) {
{
double s2_14440 = std::sqrt(({ double t24714 = ({ Value t24712 = get(t_14439, NM(69), SITE(16188)); (num(t24712) * num(get(t_14439, NM(69), SITE(16189)))); }); (t24714 - Jpow(({ Value t24713 = get(t_14439, NM(75), SITE(16190)); (num(t24713) - num(get(t_14439, NM(1038), SITE(16191)))); }), 2.0)); })); double e_14441 = std::sqrt(({ double t24717 = ({ Value t24715 = get(t_14439, NM(69), SITE(16192)); (num(t24715) * num(get(t_14439, NM(69), SITE(16193)))); }); (t24717 - Jpow(({ Value t24716 = get(t_14439, NM(76), SITE(16194)); (num(t24716) - num(get(t_14439, NM(1038), SITE(16195)))); }), 2.0)); })); double a0_14442 = std::atan2(({ Value t24718 = get(t_14439, NM(75), SITE(16196)); (num(t24718) - num(get(t_14439, NM(1038), SITE(16197)))); }), s2_14440); double a1_14443 = ({ double t24721 = std::atan2(({ Value t24719 = get(t_14439, NM(76), SITE(16198)); (num(t24719) - num(get(t_14439, NM(1038), SITE(16199)))); }), (-e_14441)); (t24721 + (({ Value t24720 = get(t_14439, NM(76), SITE(16200)); less(t24720, get(t_14439, NM(1038), SITE(16201)), 0); }) ? G.TAU21_1139 : 0.0)); });
(void)({ const Value t24722 = run9_14354; ({ const Value t24723[] = {made(SHAPE(290), {add(get(t_14439, NM(1039), SITE(16202)), Value(s2_14440)), get(t_14439, NM(75), SITE(16203)), Value(1.0)})}; invoke(t24722, NM(5), SITE(16204), t24723, uint32_t(1)); }); });
(void)f1529(run9_14354, undefined, go4_14358, p_14348);
(void)({ const Value t24724 = p_14348; ({ const Value t24725[] = {get(t_14439, NM(1039), SITE(16205)), get(t_14439, NM(1038), SITE(16206)), get(t_14439, NM(69), SITE(16207)), Value(a0_14442), Value(a1_14443), Value(false)}; invoke(t24724, NM(158), SITE(16208), t24725, uint32_t(6)); }); });
(void)(run9_14354 = listed({made(SHAPE(290), {Value((num(get(t_14439, NM(1039), SITE(16209))) - e_14441)), get(t_14439, NM(76), SITE(16210)), Value(1.0)})}));
if (truthy(voids_14351)) {
{
Value j_14444 = ({ const Value t24726 = items_14357; ({ const Value t24727[] = {t_14439}; invoke(t24726, NM(334), SITE(16211), t24727, uint32_t(1)); }); }); Value f3_14445 = ({ const Value t24729 = element(items_14357, (num(j_14444) - 1.0)); truthy(t24729) ? t24729 : ({ const bool t24728 = close3_14356; !t24728 ? Value(t24728) : element(items_14357, (num(lengthOf(items_14357, SITE(16212))) - 1.0)); }); }); Value g_14446 = ({ const Value t24731 = element(items_14357, add(j_14444, Value(1.0))); truthy(t24731) ? t24731 : ({ const bool t24730 = close3_14356; !t24730 ? Value(t24730) : element(items_14357, 0.0); }); });
if (truthy(f1534(f3_14445, add(get(t_14439, NM(1039), SITE(16213)), Value(s2_14440))))) {
{
(void)({ const Value t24732 = voids_14351; ({ const Value t24733[] = {get(f3_14445, NM(0), SITE(16214)), get(f3_14445, NM(33), SITE(16215))}; invoke(t24732, NM(148), SITE(16216), t24733, uint32_t(2)); }); });
(void)({ const Value t24734 = voids_14351; ({ const Value t24735[] = {add(get(t_14439, NM(1039), SITE(16217)), Value(s2_14440)), get(t_14439, NM(75), SITE(16218))}; invoke(t24734, NM(147), SITE(16219), t24735, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24736 = voids_14351; ({ const Value t24737[] = {add(get(t_14439, NM(1039), SITE(16220)), Value(s2_14440)), get(t_14439, NM(75), SITE(16221))}; invoke(t24736, NM(148), SITE(16222), t24737, uint32_t(2)); }); });
}
(void)({ const Value t24738 = voids_14351; ({ const Value t24739[] = {get(t_14439, NM(1039), SITE(16223)), get(t_14439, NM(1038), SITE(16224)), get(t_14439, NM(69), SITE(16225)), Value(a0_14442), Value(a1_14443), Value(false)}; invoke(t24738, NM(158), SITE(16226), t24739, uint32_t(6)); }); });
if (truthy(f1534(g_14446, Value((num(get(t_14439, NM(1039), SITE(16227))) - e_14441))))) {
(void)({ const Value t24740 = voids_14351; ({ const Value t24741[] = {get(g_14446, NM(0), SITE(16228)), get(g_14446, NM(33), SITE(16229))}; invoke(t24740, NM(147), SITE(16230), t24741, uint32_t(2)); }); });
}
(void)({ const Value t24742 = voids_14351; invoke(t24742, NM(146), SITE(16231), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24743 = run9_14354; ({ const Value t24744[] = {t_14439}; invoke(t24743, NM(5), SITE(16232), t24744, uint32_t(1)); }); });
}
}
(void)f1529(run9_14354, undefined, go4_14358, p_14348);
if (close3_14356) {
(void)({ const Value t24745 = p_14348; invoke(t24745, NM(146), SITE(16233), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 41407
Value w1532(const Call& c) { (void)c;     Value q2_14425 = c[0]; 
return get(q2_14425, NM(110), SITE(16324));
}
// function 41968
Value w1591(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value topL_14780 = c.fn->held_()[1]; const Value footL_14781 = c.fn->held_()[2]; const Value fill_14769 = c.fn->held_()[3]; const Value pale2_14772 = c.fn->held_()[4]; const Value lum2_14770 = c.fn->held_()[5];   
Value g_14824 = ({ const Value t25665 = ctx_14749; ({ const Value t25666[] = {Value(0.0), topL_14780, Value(0.0), footL_14781}; invoke(t25665, NM(233), SITE(16909), t25666, uint32_t(4)); }); }); Value own8_14825 = ({ const Value t25667[] = {fill_14769, pale2_14772, Value(0.1)}; call(G.mix4_1170, undefined, t25667, uint32_t(3)); });
(void)({ const Value t25668 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25669[] = {Value(function(w1592, "", 2, {g_14824, lum2_14770, fill_14769, pale2_14772, own8_14825}, 2))}; invoke(t25668, NM(12), SITE(16910), t25669, uint32_t(1)); }); });
return g_14824;
}
// function 42631
Value w1629(const Call& c) { (void)c;   const Value A3_15029 = c.fn->held_()[0]; const Value B12_15030 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const Value ctx_14749 = c.fn->held_()[3]; const Value line8_15018 = c.fn->held_()[4]; const Value tone3_14767 = c.fn->held_()[5]; const double u_14775 = num(c.fn->held_()[6]);   
(void)f1625(A3_15029, B12_15030, ctx_14749);
(void)({ const Value t26577 = base9_14777; set(ctx_14749, NM(163), t26577, SITE(17594)); t26577; });
(void)({ const Value t26578 = f1626(listed({TX(1534), TX(1535), TX(1536), TX(1537)}), A3_15029, ctx_14749, tone3_14767); set(ctx_14749, NM(49), t26578, SITE(17595)); t26578; });
(void)({ const Value t26579 = ctx_14749; ({ const Value t26580[] = {TX(201)}; invoke(t26579, NM(143), SITE(17596), t26580, uint32_t(1)); }); });
(void)f1589(Value(0.6), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26581 = line8_15018; set(ctx_14749, NM(140), t26581, SITE(17597)); t26581; });
(void)({ const Value t26582 = ctx_14749; invoke(t26582, NM(145), SITE(17598), nullptr, uint32_t(0)); });
return undefined;
}
// function 49669
Value w1783(const Call& c) { (void)c;   const Value o_16521 = c.fn->held_()[0]; const Value c2_16522 = c.fn->held_()[1];  Value p_16652 = c[0]; Value x_16653 = c[1]; Value y_16654 = c[2]; Value k_16655 = c[3]; 
if ((equal(get(p_16652, NM(117), SITE(19220)), TX(1724)) || equal(get(p_16652, NM(117), SITE(19221)), TX(141)))) {
(void)f1782(p_16652, x_16653, y_16654, k_16655, false, o_16521, c2_16522);
}
return undefined;
}
// slabs 50012
Value f1808(Value K_16787, Value R3_16788, Value a2_16789, Value b_16790, Value calm2_16791, Value near13_16792, Value far6_16793) { Globals& G = *now_; 
const Value t29906 = K_16787; needObject(t29906); Value c2_16794 = get(t29906, NM(110), SITE(19439)); Value PX_16795 = get(t29906, NM(268), SITE(19440)); Value PY_16796 = get(t29906, NM(269), SITE(19441)); Value world_16797 = get(t29906, NM(101), SITE(19442)); Value css11_16798 = get(t29906, NM(198), SITE(19443)); Value BLACK22_16799 = get(t29906, NM(1005), SITE(19444)); Value H6_16800 = get(world_16797, NM(344), SITE(19445)); Value Q_16801 = ({ const Value t29907 = world_16797; ({ const Value t29908[] = {Value((num(add(a2_16789, b_16790)) / 2.0))}; invoke(t29907, NM(98), SITE(19446), t29908, uint32_t(1)); }); });
(void)({ const Value t29909 = c2_16794; invoke(t29909, NM(141), SITE(19447), nullptr, uint32_t(0)); });
{ double l_16802 = 1.0;
for (; ({ double t29911 = l_16802; less(Value(t29911), add(get(Q_16801, NM(97), SITE(19448)), Value(0.5)), 0); }); (l_16802 = (l_16802 + 1.0))) {
(void)({ const Value t29912[] = {K_16787, R3_16788, Value(({ double t29914 = G.OURS_33; (t29914 + ({ double t29913 = G.LANE_32; (t29913 * (l_16802 - 0.5)); })); })), Value(function(w1809, "", 1, {R3_16788, a2_16789, b_16790}, 2))}; call(G.path2_1449, undefined, t29912, uint32_t(4)); });
} }
(void)({ const Value t29916 = ({ const Value t29915[] = {BLACK22_16799, Value(0.28)}; call(css11_16798, undefined, t29915, uint32_t(2)); }); set(c2_16794, NM(140), t29916, SITE(19449)); t29916; });
(void)({ const double t29917 = 0.8; set(c2_16794, NM(144), Value(t29917), SITE(19450)); t29917; });
(void)({ const Value t29918 = c2_16794; invoke(t29918, NM(145), SITE(19451), nullptr, uint32_t(0)); });
if (less(calm2_16791, Value(0.03), 1)) {
{
(void)({ const Value t29919 = c2_16794; invoke(t29919, NM(141), SITE(19452), nullptr, uint32_t(0)); });
{ double X_16805 = (std::ceil((num(a2_16789) / 5.0)) * 5.0);
for (; less(Value(X_16805), b_16790, 2); (void)(X_16805 = (X_16805 + 5.0))) {
{
Value n3_16806 = ({ const Value t29921[] = {Value(X_16805)}; call(near13_16792, undefined, t29921, uint32_t(1)); }); Value e_16807 = ({ const Value t29922[] = {Value(X_16805)}; call(far6_16793, undefined, t29922, uint32_t(1)); }); Value y_16808 = ({ const Value t29923[] = {Value(X_16805)}; call(H6_16800, undefined, t29923, uint32_t(1)); });
(void)({ const Value t29924 = c2_16794; ({ const Value t29925[] = {({ const Value t29926[] = {Value(X_16805), n3_16806}; call(PX_16795, undefined, t29926, uint32_t(2)); }), ({ const Value t29927[] = {y_16808, n3_16806}; call(PY_16796, undefined, t29927, uint32_t(2)); })}; invoke(t29924, NM(148), SITE(19453), t29925, uint32_t(2)); }); });
(void)({ const Value t29928 = c2_16794; ({ const Value t29929[] = {({ const Value t29930[] = {Value(X_16805), e_16807}; call(PX_16795, undefined, t29930, uint32_t(2)); }), ({ const Value t29931[] = {y_16808, e_16807}; call(PY_16796, undefined, t29931, uint32_t(2)); })}; invoke(t29928, NM(147), SITE(19454), t29929, uint32_t(2)); }); });
}
} }
(void)({ const Value t29933 = ({ const Value t29932[] = {BLACK22_16799, Value((0.52 * num(calm2_16791)))}; call(css11_16798, undefined, t29932, uint32_t(2)); }); set(c2_16794, NM(140), t29933, SITE(19455)); t29933; });
(void)({ const double t29934 = 1.15; set(c2_16794, NM(144), Value(t29934), SITE(19456)); t29934; });
(void)({ const Value t29935 = c2_16794; invoke(t29935, NM(145), SITE(19457), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mine5 50178
bool f1847(Value q2_16999, Value K0_16996, Value S37_16896) { 
return ((equal(f1829(q2_16999, S37_16896), K0_16996) && less(get(q2_16999, NM(528), SITE(19656)), Value(0.4), 1)) && less(get(q2_16999, NM(485), SITE(19657)), Value(0.4), 0));
}
// function 50200
Value w1859(const Call& c) { (void)c;     Value q2_17027 = c[0]; 
return Value(less(get(q2_17027, NM(485), SITE(19662)), Value(0.3), 1));
}
// share6 50801
double f1895(double s2_17412, double k_17413) { 
return (s2_17412 / (s2_17412 + k_17413));
}
// to 52924
Value f1960(double u_18287, double v2_18288, Value X_18281, double l_18283, Value x02_18276, Box* SP_17813, double N8_18275, Box* c2_17714, Box* Y_17870, Box* i_18278) { Globals& G = *now_; 
Value x_18289 = add(X_18281, Value((l_18283 * u_18287))); Value j2_18290 = ({ const Value t33537[] = {Value(({ double t33538 = (num(x_18289) - num(x02_18276)); (t33538 / num(SP_17813->v)); })), Value(0.0), Value((N8_18275 - 1.001))}; call(G.clamp_25, undefined, t33537, uint32_t(3)); }); double a2_18291 = std::floor(num(j2_18290));
(void)({ const Value t33539 = c2_17714->v; ({ const Value t33540[] = {x_18289, Value(({ Value t33542 = add(element(Y_17870->v, i_18278->v), Value((l_18283 * v2_18288))); Jmax(num(t33542), num(add(({ const Value t33541[] = {element(Y_17870->v, a2_18291), element(Y_17870->v, (a2_18291 + 1.0)), Value((num(j2_18290) - a2_18291))}; call(G.mix_26, undefined, t33541, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t33539, NM(147), SITE(21650), t33540, uint32_t(2)); }); });
return undefined;
}
// function 53445
Value w2001(const Call& c) { (void)c;   const Value l_18551 = c.fn->held_()[0]; Box* i_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_18604 = 9.0; double b2_18605 = (-9.0); double d2_18606 = 9.0; double e2_18607 = (-9.0);
for (Walk t34415(({ const Value t34416 = get(element(l_18551, i_18595->v), NM(194), SITE(22153)); truthy(t34416) ? t34416 : listed({element(l_18551, i_18595->v)}); })); t34415.next();) { Value p_18608 = t34415.now();
for (Walk t34417(p_18608); t34417.next();) { const Value t34418 = listOf(t34417.now()); Value x_18609 = element(t34418, 0.0); Value y_18610 = element(t34418, 1.0);
{
(void)(a3_18604 = Jmin(a3_18604, num(x_18609)));
(void)(b2_18605 = Jmax(b2_18605, num(x_18609)));
(void)(d2_18606 = Jmin(d2_18606, num(y_18610)));
(void)(e2_18607 = Jmax(e2_18607, num(y_18610)));
}
}
}
return listed({Value(a3_18604), Value(b2_18605), Value(d2_18606), Value(e2_18607)});
}
// sunk 54031
bool f2027(double X_18843, Value z_18844, Value world_17716, Box* land_17732) { Globals& G = *now_; 
Value e_18845 = get(G.CAM_1534, NM(783), SITE(22606));
return ({ double t35221 = ({ Value t35218 = add(({ const Value t35216 = world_17716; ({ const Value t35217[] = {Value(X_18843)}; invoke(t35216, NM(344), SITE(22607), t35217, uint32_t(1)); }); }), e_18845); (num(t35218) - ((num(e_18845) * num(add(z_18844, Value(1.0)))) / 52.0)); }); less(Value(t35221), add(({ const Value t35219 = land_17732->v; ({ const Value t35220[] = {Value(X_18843), z_18844}; invoke(t35219, NM(6), SITE(22608), t35220, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// isSea 51947
bool f2168(Value q2_19768, Box* RG_17728) { 
return !!truthy(get(element(RG_17728->v, q2_19768), NM(439), SITE(24072)));
}
// function 54935
Value w2249(const Call& c) { (void)c;   const Value X_20124 = c.fn->held_()[0];  Value i_20125 = c[0]; 
return Value(((equal(get(i_20125, NM(9), SITE(24304)), TX(40)) && less(X_20124, get(i_20125, NM(64), SITE(24305)), 1)) && less(X_20124, get(i_20125, NM(65), SITE(24306)), 0)));
}
// area5 57389
Value f2300(Value l_20423, Value q2_20424, Value c2_20400, Value X_20409, Value Yb_20410, Value x_20396, Value m3_20398, Value y_20397) { 
(void)({ const Value t38766 = c2_20400; invoke(t38766, NM(141), SITE(24846), nullptr, uint32_t(0)); });
{ double i_20425 = 0.0;
for (; ({ double t38768 = i_20425; less(Value(t38768), lengthOf(l_20423, SITE(24847)), 0); }); (i_20425 = (i_20425 + 1.0))) {
(void)({ const Value t38769 = c2_20400; const Value t38770 = element(t38769, (truthy(i_20425) ? TX(89) : TX(90))); ({ const Value t38771[] = {f2298(element(element(l_20423, i_20425), 0.0), x_20396, m3_20398), Value(f2299(element(element(l_20423, i_20425), 1.0), y_20397, m3_20398))}; call(t38770, t38769, t38771, uint32_t(2)); }); });
} }
(void)({ const Value t38772 = c2_20400; invoke(t38772, NM(146), SITE(24848), nullptr, uint32_t(0)); });
(void)({ const Value t38773 = q2_20424; set(c2_20400, NM(49), t38773, SITE(24849)); t38773; });
(void)({ const Value t38774 = c2_20400; invoke(t38774, NM(143), SITE(24850), nullptr, uint32_t(0)); });
(void)({ const Value t38775 = c2_20400; invoke(t38775, NM(145), SITE(24851), nullptr, uint32_t(0)); });
return undefined;
}
// h4 60902
Value f2405(double q2_21213, Value K_21196, Value o_21200) { Globals& G = *now_; 
return ({ const Value t40305[] = {get(get(K_21196, NM(101), SITE(25795)), NM(86), SITE(25796)), Value((763.0 + q2_21213)), get(o_21200, NM(92), SITE(25797)), get(o_21200, NM(97), SITE(25798))}; call(G.hash_29, undefined, t40305, uint32_t(4)); });
}
// free4 61099
bool f2423(double X_21299, Value w_21300, Value z_21301, Value great__21294, Value K_21288) { 
return (!truthy(({ const Value t40480 = great__21294; ({ const Value t40481[] = {Value(function(w2424, "", 1, {z_21301, Value(X_21299), w_21300}, 2))}; invoke(t40480, NM(8), SITE(25908), t40481, uint32_t(1)); }); })) && !truthy(({ const Value t40482 = get(K_21288, NM(183), SITE(25909)); ({ const Value t40483[] = {Value(function(w2425, "", 1, {z_21301, Value(X_21299), w_21300}, 2))}; invoke(t40482, NM(8), SITE(25910), t40483, uint32_t(1)); }); })));
}
// function 61109
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_21289 = c.fn->held_()[0]; const Value W8_21318 = c.fn->held_()[1]; const Value H6_21319 = c.fn->held_()[2]; const double s2_21322 = num(c.fn->held_()[3]); const Value world_21290 = c.fn->held_()[4]; const double X_21317 = num(c.fn->held_()[5]); const Value towns2_21293 = c.fn->held_()[6]; const Value G15_21305 = c.fn->held_()[7]; Box* g_21315 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_21291 = c.fn->held_()[9];  Value K2_21325 = c[0]; Value P14_21326 = c[1]; 
if (equal(zr_21289, Value(150.0))) {
(void)f2430(K2_21325, P14_21326, W8_21318, H6_21319, s2_21322);
} else {
{
Value l_21327 = (equal(zr_21289, Value(480.0)) ? ({ const Value t40500[] = {world_21290, ({ const Value t40502 = ({ const Value t40501[] = {K2_21325, Value((X_21317 + (num(W8_21318) / 2.0)))}; call(G.townAt_263, undefined, t40501, uint32_t(2)); }); truthy(t40502) ? t40502 : element(towns2_21293, 0.0); }), G15_21305, Value(5.0), Value(3.0)}; call(G.once_262, undefined, t40500, uint32_t(5)); }) : Value(array())); Value o_21328 = ({ const Value t40503 = l_21327; ({ const Value t40504[] = {g_21315->v}; invoke(t40503, NM(334), SITE(25924), t40504, uint32_t(1)); }); });
(void)({ Value t40507 = (equal(o_21328, Value(4.0)) ? Value(4.0) : (less(o_21328, Value(0.0), 3) ? Value(0.0) : ({ Value t40506 = G.TOWER_1822; element(t40506, Jmod((Jmod(num(({ Value t40505 = add(g_21315->v, sd_21291); add(t40505, Value((equal(zr_21289, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2411(K2_21325, P14_21326, W8_21318, H6_21319, t40507, s2_21322, element(listed({TX(1896), TX(1897), TX(1898), TX(1899)}), o_21328)); });
}
}
return undefined;
}
// side7 62025
double f2466(double i_21544, Value i0_21475, Value dx_21478, Value w_21536, Value sun_21508, Value k_21537, Value sd_21488, Value n3_21473) { 
return ({ double t41098 = (({ Value t41097 = f2465(({ double t41095 = (num(add(i0_21475, Value(i_21544))) * num(dx_21478)); (t41095 + (num(w_21536) * 0.2)); }), sd_21488, n3_21473, w_21536); (num(t41097) - num(f2465(({ double t41096 = (num(add(i0_21475, Value(i_21544))) * num(dx_21478)); (t41096 - (num(w_21536) * 0.2)); }), sd_21488, n3_21473, w_21536))); }) * num(sun_21508)); (t41098 * (truthy(k_21537) ? 1.0 : (-1.0))); });
}
// function 65763
Value w2481(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21672 = c.fn->held_()[0]; const Value d_21673 = c.fn->held_()[1];  Value P14_21674 = c[0]; Value r_21675 = c[1]; Value i_21676 = c[2]; Value X_21677 = c[3]; Value Q_21678 = c[4]; Value K2_21679 = c[5]; Value on13_21680 = c[6]; 
Value town2_21681 = ({ const Value t41321[] = {K2_21679, X_21677}; call(G.townAt_263, undefined, t41321, uint32_t(2)); }); Value sorts_21682 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_21683 = ({ const Value t41323 = ({ const Value t41322[] = {get(K2_21679, NM(101), SITE(26396)), town2_21681, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_262, undefined, t41322, uint32_t(5)); }); ({ const Value t41324[] = {i_21676}; invoke(t41323, NM(334), SITE(26397), t41324, uint32_t(1)); }); }); double turn4_21684 = double(i32((num(({ const Value t41325[] = {get(get(K2_21679, NM(101), SITE(26398)), NM(86), SITE(26399)), Value(1911.0), Value(double(i32(num(get(town2_21681, NM(64), SITE(26400)))) | i32(0.0)))}; call(G.hash_29, undefined, t41325, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_21685 = (equal(own8_21683, Value(6.0)) ? Value(4.0) : (equal(own8_21683, Value(11.0)) ? Value(6.0) : (less(own8_21683, Value(0.0), 3) ? Value(((Jmod(num(own8_21683), 3.0) == 1.0) ? 1.0 : (equal(own8_21683, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_21682, Jmod((Jmod(num(i_21676), 6.0) + 6.0), 6.0))))); Value C4_21686 = ({ Value t41327 = G.NEON2_1727; element(t41327, ({ Value t41326 = G.COLS2_1760; element(t41326, Jmod((Jmod(num(i_21676), 6.0) + 6.0), 6.0)); })); }); Value D9_21687 = ({ Value t41329 = G.NEON2_1727; element(t41329, ({ Value t41328 = G.COLS2_1760; element(t41328, Jmod((Jmod(((num(i_21676) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_21685, Value(3.0), 0)) {
{
double h4_21688 = (10.0 + (4.0 * num(({ const Value t41330[] = {Value(1.0)}; call(r_21675, undefined, t41330, uint32_t(1)); })))); Value n3_21689 = ({ Value t41333 = G.NAMES6_1936; element(t41333, Jmod(({ double t41332 = ({ Value t41331 = add(own8_21683, Value(turn4_21684)); (num(t41331) - double(less(own8_21683, Value(6.0), 1))); }); (t41332 - double(less(own8_21683, Value(11.0), 1))); }), 16.0)); });
(void)f2476(K2_21679, P14_21674, 1.0, 23.0, h4_21688, C4_21686, D9_21687, n3_21689, Value(double(i32(num(i_21676)) & i32(1023.0))));
if (equal(o_21685, Value(1.0))) {
{
(void)({ const Value t41334 = P14_21674; ({ const Value t41335[] = {listed({listed({listed({Value(4.0), Value((h4_21688 - 2.0))}), listed({Value(4.0), Value((h4_21688 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t41334, NM(213), SITE(26401), t41335, uint32_t(3)); }); });
(void)({ const Value t41336 = P14_21674; ({ const Value t41337[] = {Value(2.4), Value(h4_21688), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t41336, NM(212), SITE(26402), t41337, uint32_t(5)); }); });
(void)({ const Value t41338[] = {K2_21679, P14_21674, ({ const Value t41345 = element(({ const Value t41343 = ({ const Value t41341 = ({ const Value t41339 = n3_21689; ({ const Value t41340[] = {TX(1930), TX(26)}; invoke(t41339, NM(1515), SITE(26403), t41340, uint32_t(2)); }); }); ({ const Value t41342[] = {TX(190)}; invoke(t41341, NM(45), SITE(26404), t41342, uint32_t(1)); }); }); ({ const Value t41344[] = {Value(function(w2482, "", 2, {}, 2))}; invoke(t41343, NM(21), SITE(26405), t41344, uint32_t(1)); }); }), 0.0); ({ const Value t41346[] = {Value(0.0), Value(10.0)}; invoke(t41345, NM(197), SITE(26406), t41346, uint32_t(2)); }); }), Value(4.0), Value((h4_21688 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t41351 = ({ const Value t41349 = ({ const Value t41347 = n3_21689; ({ const Value t41348[] = {TX(1930), TX(26)}; invoke(t41347, NM(1515), SITE(26407), t41348, uint32_t(2)); }); }); ({ const Value t41350[] = {TX(190)}; invoke(t41349, NM(45), SITE(26408), t41350, uint32_t(1)); }); }); ({ const Value t41352[] = {Value(function(w2483, "", 2, {}, 2))}; invoke(t41351, NM(21), SITE(26409), t41352, uint32_t(1)); }); }), 0.0), SITE(26410)))) * 0.96))), D9_21687, on13_21680}; call(G.down_1929, undefined, t41338, uint32_t(8)); });
(void)({ const Value t41353[] = {K2_21679, P14_21674, listed({listed({listed({Value(2.4), Value(h4_21688)}), listed({Value(2.4), Value((h4_21688 + 11.0))}), listed({Value(5.6), Value((h4_21688 + 11.0))}), listed({Value(5.6), Value(h4_21688)})})}), C4_21686, Value(1.6)}; call(G.tube3_1732, undefined, t41353, uint32_t(5)); });
}
} else {
if (equal(o_21685, Value(2.0))) {
(void)({ const Value t41354[] = {K2_21679, P14_21674, Value(function(w2484, "", 2, {Value(h4_21688), C4_21686}, 2))}; call(G.alive_1521, undefined, t41354, uint32_t(3)); });
}
}
}
} else {
if (equal(o_21685, Value(3.0))) {
{
(void)({ const Value t41355 = P14_21674; ({ const Value t41356[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t41358 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t41358, double(i32((num(({ const Value t41357[] = {Value(6.0)}; call(r_21675, undefined, t41357, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41355, NM(212), SITE(26411), t41356, uint32_t(5)); }); });
{ double f3_21696 = 0.0;
for (; (f3_21696 < 2.0); (f3_21696 = (f3_21696 + 1.0))) {
{ double e_21697 = 0.0;
for (; (e_21697 < 6.0); (e_21697 = (e_21697 + 1.0))) {
{
(void)({ const Value t41361 = P14_21674; ({ const Value t41362[] = {Value((1.0 + (e_21697 * 4.0))), Value(((f3_21696 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t41364 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t41364, double(i32((num(({ const Value t41363[] = {Value(7.0)}; call(r_21675, undefined, t41363, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41361, NM(212), SITE(26412), t41362, uint32_t(5)); }); });
(void)({ const Value t41365 = P14_21674; ({ const Value t41366[] = {Value((2.4 + (e_21697 * 4.0))), Value(((f3_21696 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41368 = ({ double t41367 = (double(i32(num(i_21676)) & i32(127.0)) * 7.0); (t41367 + (f3_21696 * 6.0)); }); (t41368 + e_21697); }))}; invoke(t41365, NM(222), SITE(26413), t41366, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41369 = P14_21674; ({ const Value t41370[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41369, NM(212), SITE(26414), t41370, uint32_t(5)); }); });
(void)({ const Value t41371 = P14_21674; ({ const Value t41372[] = {({ const Value t41375 = ({ const Value t41373 = global(NM(136), SITE(26415)); ({ const Value t41374[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w2485, "", 2, {}, 2))}; invoke(t41373, NM(80), SITE(26416), t41374, uint32_t(2)); }); }); ({ const Value t41376[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t41375, NM(366), SITE(26417), t41376, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41371, NM(213), SITE(26418), t41372, uint32_t(3)); }); });
(void)({ const Value t41377 = P14_21674; ({ const Value t41378[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41377, NM(212), SITE(26419), t41378, uint32_t(5)); }); });
{
Value q2_21700 = ({ Value t41380 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t41380, double(i32((num(({ const Value t41379[] = {Value(8.0)}; call(r_21675, undefined, t41379, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_21701 = double(i32((num(({ const Value t41381[] = {Value(9.0)}; call(r_21675, undefined, t41381, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t41382 = P14_21674; ({ const Value t41383[] = {((e_21701 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_21701 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_21700}; invoke(t41382, NM(211), SITE(26420), t41383, uint32_t(2)); }); });
}
(void)({ const Value t41384[] = {K2_21679, P14_21674, TX(1870), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1727, NM(307), SITE(26421)), on13_21680}; call(G.word_1928, undefined, t41384, uint32_t(8)); });
(void)({ const Value t41385[] = {K2_21679, P14_21674, (less(({ const Value t41386[] = {Value(5.0)}; call(r_21675, undefined, t41386, uint32_t(1)); }), Value(0.5), 0) ? TX(1916) : TX(1931)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1727, NM(1516), SITE(26422))}; call(G.word_1928, undefined, t41385, uint32_t(7)); });
(void)({ const Value t41387[] = {K2_21679, P14_21674, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_1927, undefined, t41387, uint32_t(7)); });
(void)({ const Value t41388[] = {K2_21679, P14_21674, Value(function(w2486, "", 1, {X_21677, r_21675}, 2))}; call(G.alive_1521, undefined, t41388, uint32_t(3)); });
}
} else {
if (equal(o_21685, Value(4.0))) {
{
(void)({ const Value t41389 = P14_21674; ({ const Value t41390[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t41389, NM(212), SITE(26423), t41390, uint32_t(5)); }); });
(void)({ const Value t41391 = P14_21674; ({ const Value t41392[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t41393 = P14_21674; ({ const Value t41394[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t41393, NM(217), SITE(26424), t41394, uint32_t(1)); }); })}; invoke(t41391, NM(211), SITE(26425), t41392, uint32_t(2)); }); });
(void)({ const Value t41395 = P14_21674; ({ const Value t41396[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t41395, NM(211), SITE(26426), t41396, uint32_t(2)); }); });
Value h4_21703 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t41397[] = {K2_21679, P14_21674, listed({h4_21703, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1727, NM(786), SITE(26427)), Value(1.8)}; call(G.tube3_1732, undefined, t41397, uint32_t(5)); });
(void)({ const Value t41398 = P14_21674; ({ const Value t41399[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41398, NM(212), SITE(26428), t41399, uint32_t(5)); }); });
(void)({ const Value t41400 = P14_21674; ({ const Value t41401[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t41400, NM(212), SITE(26429), t41401, uint32_t(5)); }); });
(void)({ const Value t41402[] = {K2_21679, P14_21674, TX(1932), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1727, NM(786), SITE(26430)), on13_21680}; call(G.word_1928, undefined, t41402, uint32_t(8)); });
(void)({ const Value t41403[] = {K2_21679, P14_21674, TX(1933), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1727, NM(307), SITE(26431))}; call(G.word_1928, undefined, t41403, uint32_t(7)); });
(void)({ const Value t41404[] = {P14_21674, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_21676)) & i32(15.0)))}; call(G.palm_1613, undefined, t41404, uint32_t(5)); });
{ double e_21704 = 0.0;
for (; (e_21704 < 5.0); (e_21704 = (e_21704 + 1.0))) {
(void)({ const Value t41406 = P14_21674; ({ const Value t41407[] = {Value((14.0 + (e_21704 * 2.0))), Value(0.0), Value(0.8), TX(79), Value(e_21704)}; invoke(t41406, NM(229), SITE(26432), t41407, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_21685, Value(5.0))) {
{
double h4_21705 = 7.6;
(void)({ const Value t41408 = P14_21674; ({ const Value t41409[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_21705), ({ Value t41411 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t41411, double(i32((num(({ const Value t41410[] = {Value(6.0)}; call(r_21675, undefined, t41410, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t41408, NM(212), SITE(26433), t41409, uint32_t(5)); }); });
{ double e_21706 = 0.0;
for (; (e_21706 < 4.0); (e_21706 = (e_21706 + 1.0))) {
{
double a2_21707 = (0.5 + (e_21706 * 6.3)); Value cc_21708 = ({ Value t41414 = G.NEON2_1727; element(t41414, ({ Value t41413 = G.COLS2_1760; element(t41413, Jmod((Jmod(num(add(i_21676, Value(e_21706))), 6.0) + 6.0), 6.0)); })); });
Value what_21709 = ({ Value t41417 = G.SIDE4_1937; element(t41417, Jmod((Jmod(({ double t41416 = ({ double t41415 = (std::floor((num(i_21676) / 6.0)) * 8.0); (t41415 + ((Jmod((Jmod(num(i_21676), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t41416 + e_21706); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t41418 = P14_21674; ({ const Value t41419[] = {Value(a2_21707), Value(0.3), Value(5.6), Value(2.9), ({ const Value t41420 = K2_21679; ({ const Value t41421[] = {({ const Value t41422 = K2_21679; ({ const Value t41423[] = {({ const Value t41424 = L2_21672; ({ const Value t41425[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t41424, NM(237), SITE(26434), t41425, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41426 = L2_21672; ({ const Value t41427[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41426, NM(81), SITE(26435), t41427, uint32_t(4)); }); }))))}; invoke(t41422, NM(199), SITE(26436), t41423, uint32_t(3)); }); })}; invoke(t41420, NM(198), SITE(26437), t41421, uint32_t(1)); }); })}; invoke(t41418, NM(212), SITE(26438), t41419, uint32_t(5)); }); });
(void)({ const Value t41428[] = {K2_21679, P14_21674, Value(a2_21707), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(34), {what_21709, Value(({ double t41429 = (num(i_21676) * 4.0); (t41429 + e_21706); })), ({ const Value t41430 = L2_21672; ({ const Value t41431[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41430, NM(81), SITE(26439), t41431, uint32_t(4)); }); })})}; call(G.goods_5473, undefined, t41428, uint32_t(7)); });
(void)({ const Value t41432 = P14_21674; ({ const Value t41433[] = {Value((a2_21707 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t41432, NM(212), SITE(26440), t41433, uint32_t(5)); }); });
(void)({ const Value t41434[] = {K2_21679, P14_21674, what_21709, Value((a2_21707 + 2.8)), Value(3.8), Value(1.2), cc_21708, ((e_21706 == 1.0) ? on13_21680 : Value(1.0))}; call(G.word_1928, undefined, t41434, uint32_t(8)); });
}
} }
(void)({ const Value t41435 = P14_21674; ({ const Value t41436[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_21676)) & i32(255.0)))}; invoke(t41435, NM(222), SITE(26441), t41436, uint32_t(9)); }); });
}
} else {
if (equal(o_21685, Value(6.0))) {
{
(void)({ const Value t41437 = P14_21674; ({ const Value t41438[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t41437, NM(212), SITE(26442), t41438, uint32_t(5)); }); });
(void)({ const Value t41439 = P14_21674; ({ const Value t41440[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t41441 = K2_21679; ({ const Value t41442[] = {({ const Value t41443 = K2_21679; ({ const Value t41444[] = {({ const Value t41445 = L2_21672; ({ const Value t41446[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t41445, NM(237), SITE(26443), t41446, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_21673)))}; invoke(t41443, NM(199), SITE(26444), t41444, uint32_t(3)); }); })}; invoke(t41441, NM(198), SITE(26445), t41442, uint32_t(1)); }); })}; invoke(t41439, NM(211), SITE(26446), t41440, uint32_t(2)); }); });
(void)({ const Value t41447 = P14_21674; ({ const Value t41448[] = {({ Value t41450 = listed({TX(1934), TX(1935), TX(1936)}); element(t41450, double(i32((num(({ const Value t41449[] = {Value(3.0)}; call(r_21675, undefined, t41449, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t41447, NM(60), SITE(26447), t41448, uint32_t(5)); }); });
(void)({ const Value t41451[] = {K2_21679, P14_21674, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_1927, undefined, t41451, uint32_t(7)); });
(void)({ const Value t41452[] = {K2_21679, P14_21674, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_1927, undefined, t41452, uint32_t(7)); });
(void)({ const Value t41453 = P14_21674; ({ const Value t41454[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t41453, NM(212), SITE(26448), t41454, uint32_t(5)); }); });
(void)({ const Value t41455[] = {K2_21679, P14_21674, TX(1937), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1727, NM(876), SITE(26449)), on13_21680}; call(G.down_1929, undefined, t41455, uint32_t(8)); });
(void)({ const Value t41456[] = {K2_21679, P14_21674, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1727, NM(1517), SITE(26450)), Value(1.8)}; call(G.tube3_1732, undefined, t41456, uint32_t(5)); });
(void)({ const Value t41457 = P14_21674; ({ const Value t41458[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t41459 = K2_21679; ({ const Value t41460[] = {({ const Value t41461 = K2_21679; ({ const Value t41462[] = {({ const Value t41463 = L2_21672; ({ const Value t41464[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t41463, NM(237), SITE(26451), t41464, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t41465 = L2_21672; ({ const Value t41466[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41465, NM(81), SITE(26452), t41466, uint32_t(4)); }); }))))}; invoke(t41461, NM(199), SITE(26453), t41462, uint32_t(3)); }); })}; invoke(t41459, NM(198), SITE(26454), t41460, uint32_t(1)); }); }), Value(false)}; invoke(t41457, NM(212), SITE(26455), t41458, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t41467 = P14_21674; ({ const Value t41468[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t41467, NM(212), SITE(26456), t41468, uint32_t(5)); }); });
(void)({ const Value t41469[] = {P14_21674, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_21676)) & i32(15.0)))}; call(G.palm_1613, undefined, t41469, uint32_t(5)); });
(void)({ const Value t41470[] = {P14_21674, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21676, Value(4.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t41470, uint32_t(5)); });
(void)({ const Value t41471 = P14_21674; ({ const Value t41472[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t41471, NM(212), SITE(26457), t41472, uint32_t(5)); }); });
(void)({ const Value t41473 = P14_21674; ({ const Value t41474[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t41473, NM(211), SITE(26458), t41474, uint32_t(2)); }); });
(void)({ const Value t41475 = P14_21674; ({ const Value t41476[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_21676)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t41475, NM(222), SITE(26459), t41476, uint32_t(10)); }); });
(void)({ const Value t41477 = P14_21674; ({ const Value t41478[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t41477, NM(212), SITE(26460), t41478, uint32_t(5)); }); });
(void)({ const Value t41479[] = {K2_21679, P14_21674, ({ Value t41480 = listed({TX(1938), TX(1939), TX(1940), TX(1941)}); element(t41480, Jmod((Jmod(std::floor((num(i_21676) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1727, NM(1079), SITE(26461)), on13_21680}; call(G.word_1928, undefined, t41479, uint32_t(8)); });
(void)({ const Value t41481[] = {K2_21679, P14_21674, TX(1942), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1727, NM(876), SITE(26462))}; call(G.word_1928, undefined, t41481, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 65918
Value w2495(const Call& c) { (void)c;   const double W8_21773 = num(c.fn->held_()[0]); const double H6_21775 = num(c.fn->held_()[1]); const Value r_21771 = c.fn->held_()[2]; Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21748 = c.fn->held_()[4]; const Value sd_21751 = c.fn->held_()[5];  Value K2_21781 = c[0]; Value P14_21782 = c[1]; 
return ({ Value t41650 = ({ Value t41649 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t41649, double(i32((num(f2493(Value(4.0), sd_21751, zr_21748, g_21770)) * 5.0)) | i32(0.0))); }); f2411(K2_21781, P14_21782, Value(W8_21773), Value(H6_21775), t41650, double(i32(num(add(Value((num(g_21770->v) * 7.0)), zr_21748))) & i32(1023.0)), undefined); });
}
// r 65947
Value w2506(const Call& c) { (void)c;      
return Value(0.0);
}
// function 69928
Value w2639(const Call& c) { (void)c;     Value q2_22819 = c[0]; 
return Value((truthy(get(q2_22819, NM(1533), SITE(27932))) ? 1.0 : (truthy(get(q2_22819, NM(1534), SITE(27931))) ? 0.0 : 1.0)));
}
// sand 70175
Value f2664(Value K_23009, Value z_23010, Value i0_23011, Value N8_23012, Value x02_23013, Value dx_23014, Value SP_23015, Value Y_23016, Value tint4_23017) { Globals& G = *now_; if (missing(tint4_23017)) tint4_23017 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t44113 = K_23009; needObject(t44113); Value c2_23018 = get(t44113, NM(110), SITE(28163)); Value L2_23019 = get(t44113, NM(154), SITE(28164)); Value css11_23020 = get(t44113, NM(198), SITE(28165)); Value mixc14_23021 = get(t44113, NM(199), SITE(28166)); Value tone3_23022 = get(t44113, NM(256), SITE(28167)); Value world_23023 = get(t44113, NM(101), SITE(28168)); Value PY_23024 = get(t44113, NM(269), SITE(28169)); Value on13_23025 = Value(array()); Value sd_23026 = get(world_23023, NM(86), SITE(28170)); double first3_23027 = double(i32(num(i0_23011)) & i32(1.0));
{ double i_23031 = first3_23027;
for (; less(Value(i_23031), N8_23012, 0); (void)(i_23031 = (i_23031 + 2.0))) {
{
double X_23032 = (num(add(i0_23011, Value(i_23031))) * num(dx_23014));
(void)({ const Value t44115 = on13_23025; ({ const Value t44116[] = {(((less(({ const Value t44117 = world_23023; ({ const Value t44118[] = {Value(X_23032), Value(function(w2665, "", 1, {}, 2))}; invoke(t44117, NM(274), SITE(28171), t44118, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t44119 = get(K_23009, NM(63), SITE(28172)); ({ const Value t44120[] = {Value(X_23032), Value(95.0)}; invoke(t44119, NM(6), SITE(28173), t44120, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t44121 = get(K_23009, NM(63), SITE(28174)); ({ const Value t44122[] = {Value(X_23032), z_23010}; invoke(t44121, NM(278), SITE(28175), t44122, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_23013, Value((i_23031 * num(SP_23015)))), element(Y_23016, i_23031), Value(X_23032), Value(i_23031)}) : null)}; invoke(t44115, NM(5), SITE(28176), t44116, uint32_t(1)); }); });
}
} }
Value runs4_23028 = Value(array());
Value l_23029 = Value(array());
for (Walk t44123(({ Arr* t44124 = array(2); spread(t44124, on13_23025); t44124->push(null); Value{t44124}; })); t44123.next();) { Value p_23034 = t44123.now();
{
if (truthy(p_23034)) {
(void)({ const Value t44125 = l_23029; ({ const Value t44126[] = {p_23034}; invoke(t44125, NM(5), SITE(28177), t44126, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_23029, SITE(28178)), Value(3.0), 1)) {
(void)({ const Value t44127 = runs4_23028; ({ const Value t44128[] = {l_23029}; invoke(t44127, NM(5), SITE(28179), t44128, uint32_t(1)); }); });
}
(void)(l_23029 = Value(array()));
}
}
}
}
double z2_23030 = (less(z_23010, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t44129(runs4_23028); t44129.next();) { Value q2_23035 = t44129.now();
{
Value n3_23036 = lengthOf(q2_23035, SITE(28180)); bool a2_23037 = less(element(element(q2_23035, 0.0), 3.0), Value(2.0), 1); bool b_23038 = ({ Value t44130 = element(element(q2_23035, (num(n3_23036) - 1.0)), 3.0); less(t44130, Value((num(N8_23012) - 3.0)), 0); });
{ double i_23040 = 0.0;
for (; ((i_23040 < 4.0) && ({ double t44132 = i_23040; (t44132 < double(i32(num(n3_23036)) >> (u32(1.0) & 31))); })); (i_23040 = (i_23040 + 1.0))) {
for (Walk t44133(listed({listed({element(q2_23035, i_23040), Value(a2_23037)}), listed({element(q2_23035, ({ double t44135 = (num(n3_23036) - 1.0); (t44135 - i_23040); })), Value(b_23038)})})); t44133.next();) { const Value t44134 = listOf(t44133.now()); Value p_23041 = element(t44134, 0.0); Value cut3_23042 = element(t44134, 1.0);
if (truthy(cut3_23042)) {
(void)({ const Value t44142 = ({ const Value t44136[] = {Value(({ Value t44140 = element(p_23041, 1.0); Jmax(num(t44140), num(({ const Value t44137[] = {({ const Value t44138 = get(K_23009, NM(63), SITE(28181)); ({ const Value t44139[] = {element(p_23041, 2.0), Value(z2_23030)}; invoke(t44138, NM(6), SITE(28182), t44139, uint32_t(2)); }); }), Value(z2_23030)}; call(PY_23024, undefined, t44137, uint32_t(2)); }))); })), element(p_23041, 1.0), ({ Value t44141 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t44141, i_23040); })}; call(G.mix_26, undefined, t44136, uint32_t(3)); }); put(p_23041, Value(1.0), t44142); t44142; });
}
}
} }
if (less(z_23010, Value(80.0), 0)) {
{
(void)({ const Value t44143 = c2_23018; invoke(t44143, NM(141), SITE(28183), nullptr, uint32_t(0)); });
(void)({ const Value t44144 = q2_23035; ({ const Value t44145[] = {Value(function(w2666, "", 2, {c2_23018}, 2))}; invoke(t44144, NM(12), SITE(28184), t44145, uint32_t(1)); }); });
for (Walk t44146(({ const Value t44148 = ({ const Value t44147 = q2_23035; invoke(t44147, NM(197), SITE(28185), nullptr, uint32_t(0)); }); invoke(t44148, NM(187), SITE(28186), nullptr, uint32_t(0)); })); t44146.next();) { Value p_23045 = t44146.now();
(void)({ const Value t44149 = c2_23018; ({ const Value t44150[] = {element(p_23045, 0.0), ({ Value t44155 = ({ const Value t44151[] = {({ const Value t44152 = get(K_23009, NM(63), SITE(28187)); ({ const Value t44153[] = {element(p_23045, 2.0), Value(z2_23030)}; invoke(t44152, NM(6), SITE(28188), t44153, uint32_t(2)); }); }), Value(z2_23030)}; call(PY_23024, undefined, t44151, uint32_t(2)); }); add(t44155, Value((2.0 * num(({ const Value t44154[] = {sd_23026, Value(1971.0), Value((num(element(p_23045, 2.0)) / 9.0))}; call(G.noise_30, undefined, t44154, uint32_t(3)); }))))); })}; invoke(t44149, NM(147), SITE(28189), t44150, uint32_t(2)); }); });
}
(void)({ const Value t44156 = c2_23018; invoke(t44156, NM(146), SITE(28190), nullptr, uint32_t(0)); });
(void)({ const Value t44161 = ({ const Value t44157[] = {({ const Value t44158[] = {z_23010, ({ const Value t44159 = L2_23019; ({ const Value t44160[] = {element(tint4_23017, 0.0)}; invoke(t44159, NM(237), SITE(28191), t44160, uint32_t(1)); }); })}; call(tone3_23022, undefined, t44158, uint32_t(2)); })}; call(css11_23020, undefined, t44157, uint32_t(1)); }); set(c2_23018, NM(49), t44161, SITE(28192)); t44161; });
(void)({ const Value t44162 = c2_23018; invoke(t44162, NM(143), SITE(28193), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t44163 = c2_23018; invoke(t44163, NM(141), SITE(28194), nullptr, uint32_t(0)); });
(void)({ const Value t44164 = q2_23035; ({ const Value t44165[] = {Value(function(w2668, "", 2, {c2_23018}, 2))}; invoke(t44164, NM(12), SITE(28195), t44165, uint32_t(1)); }); });
for (Walk t44166(({ const Value t44168 = ({ const Value t44167 = q2_23035; invoke(t44167, NM(197), SITE(28196), nullptr, uint32_t(0)); }); invoke(t44168, NM(187), SITE(28197), nullptr, uint32_t(0)); })); t44166.next();) { Value p_23049 = t44166.now();
(void)({ const Value t44169 = c2_23018; ({ const Value t44170[] = {element(p_23049, 0.0), add(({ const Value t44171[] = {({ const Value t44172 = get(K_23009, NM(63), SITE(28198)); ({ const Value t44173[] = {element(p_23049, 2.0), Value(z2_23030)}; invoke(t44172, NM(6), SITE(28199), t44173, uint32_t(2)); }); }), Value(z2_23030)}; call(PY_23024, undefined, t44171, uint32_t(2)); }), Value(1.0))}; invoke(t44169, NM(147), SITE(28200), t44170, uint32_t(2)); }); });
}
(void)({ const Value t44174 = c2_23018; invoke(t44174, NM(146), SITE(28201), nullptr, uint32_t(0)); });
(void)({ const Value t44179 = ({ const Value t44175[] = {({ const Value t44176[] = {Value(95.0), ({ const Value t44177 = L2_23019; ({ const Value t44178[] = {element(tint4_23017, 1.0)}; invoke(t44177, NM(237), SITE(28202), t44178, uint32_t(1)); }); })}; call(tone3_23022, undefined, t44176, uint32_t(2)); })}; call(css11_23020, undefined, t44175, uint32_t(1)); }); set(c2_23018, NM(49), t44179, SITE(28203)); t44179; });
(void)({ const Value t44180 = c2_23018; invoke(t44180, NM(143), SITE(28204), nullptr, uint32_t(0)); });
(void)({ const Value t44181 = c2_23018; invoke(t44181, NM(141), SITE(28205), nullptr, uint32_t(0)); });
(void)({ const Value t44182 = q2_23035; ({ const Value t44183[] = {Value(function(w2669, "", 2, {c2_23018}, 2))}; invoke(t44182, NM(12), SITE(28206), t44183, uint32_t(1)); }); });
for (Walk t44184(({ const Value t44186 = ({ const Value t44185 = q2_23035; invoke(t44185, NM(197), SITE(28207), nullptr, uint32_t(0)); }); invoke(t44186, NM(187), SITE(28208), nullptr, uint32_t(0)); })); t44184.next();) { Value p_23052 = t44184.now();
(void)({ const Value t44187 = c2_23018; ({ const Value t44188[] = {element(p_23052, 0.0), add(({ Value t44189 = element(p_23052, 1.0); add(t44189, Value(f2667(p_23052, K_23009, sd_23026))); }), Value(1.6))}; invoke(t44187, NM(147), SITE(28209), t44188, uint32_t(2)); }); });
}
(void)({ const Value t44190 = c2_23018; invoke(t44190, NM(146), SITE(28210), nullptr, uint32_t(0)); });
(void)({ const Value t44195 = ({ const Value t44191[] = {({ const Value t44192[] = {Value(95.0), ({ const Value t44193 = L2_23019; ({ const Value t44194[] = {element(tint4_23017, 2.0)}; invoke(t44193, NM(237), SITE(28211), t44194, uint32_t(1)); }); })}; call(tone3_23022, undefined, t44192, uint32_t(2)); }), Value(0.8)}; call(css11_23020, undefined, t44191, uint32_t(2)); }); set(c2_23018, NM(49), t44195, SITE(28212)); t44195; });
(void)({ const Value t44196 = c2_23018; invoke(t44196, NM(143), SITE(28213), nullptr, uint32_t(0)); });
(void)({ const Value t44197 = c2_23018; invoke(t44197, NM(141), SITE(28214), nullptr, uint32_t(0)); });
(void)({ const Value t44198 = q2_23035; ({ const Value t44199[] = {Value(function(w2670, "", 2, {c2_23018}, 2))}; invoke(t44198, NM(12), SITE(28215), t44199, uint32_t(1)); }); });
for (Walk t44200(({ const Value t44202 = ({ const Value t44201 = q2_23035; invoke(t44201, NM(197), SITE(28216), nullptr, uint32_t(0)); }); invoke(t44202, NM(187), SITE(28217), nullptr, uint32_t(0)); })); t44200.next();) { Value p_23055 = t44200.now();
(void)({ const Value t44203 = c2_23018; ({ const Value t44204[] = {element(p_23055, 0.0), Value(({ double t44205 = (num(element(p_23055, 1.0)) - 0.4); (t44205 + (f2667(p_23055, K_23009, sd_23026) * 0.7)); }))}; invoke(t44203, NM(147), SITE(28218), t44204, uint32_t(2)); }); });
}
(void)({ const Value t44206 = c2_23018; invoke(t44206, NM(146), SITE(28219), nullptr, uint32_t(0)); });
(void)({ const Value t44209 = ({ const Value t44207[] = {({ const Value t44208[] = {get(L2_23019, NM(204), SITE(28220)), G.WHITE12_2068, Value((0.8 * num(get(L2_23019, NM(231), SITE(28221)))))}; call(mixc14_23021, undefined, t44208, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L2_23019, NM(231), SITE(28222))))))}; call(css11_23020, undefined, t44207, uint32_t(2)); }); set(c2_23018, NM(49), t44209, SITE(28223)); t44209; });
(void)({ const Value t44210 = c2_23018; invoke(t44210, NM(143), SITE(28224), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70217
Value w2670(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23053 = c[0]; Value i_23054 = c[1]; 
return ({ const Value t44223 = c2_23018; const Value t44224 = element(t44223, (truthy(i_23054) ? TX(89) : TX(90))); ({ const Value t44225[] = {element(p_23053, 0.0), Value((num(element(p_23053, 1.0)) - 1.0))}; call(t44224, t44223, t44225, uint32_t(2)); }); });
}
// function 70238
Value w2674(const Call& c) { (void)c;     Value q2_23076 = c[0]; 
return Value((truthy(get(q2_23076, NM(1049), SITE(28253))) ? 1.0 : 0.0));
}
// over12 74020
Value f2763(Value K_23979, Value n3_23980, Value z_23981, Value i0_23982, Value N8_23983, Value x02_23984, Value dx_23985, Value SP_23986, Value Y_23987) { Globals& G = *now_; 
(void)({ const Value t46214 = G.view4_2035; ({ const Value t46215[] = {K_23979, n3_23980, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987}; invoke(t46214, NM(459), SITE(29336), t46215, uint32_t(9)); }); });
(void)f2611(K_23979, z_23981, i0_23982, N8_23983, dx_23985, G.backhouse_2217);
Value A3_23988 = ({ Value t46216 = get(K_23979, NM(351), SITE(29337)); element(t46216, get(K_23979, NM(352), SITE(29338))); }); Value B12_23989 = ({ Value t46217 = get(K_23979, NM(351), SITE(29339)); element(t46217, get(K_23979, NM(354), SITE(29340))); });
if (truthy(({ const bool t46218 = less(z_23981, Value(7000.0), 3); !t46218 ? Value(t46218) : f2764(TX(2005), A3_23988, B12_23989); }))) {
(void)f2755(K_23979, n3_23980, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987);
}
if (truthy(({ const bool t46219 = equal(z_23981, Value(1800.0)); !t46219 ? Value(t46219) : f2764(TX(2006), A3_23988, B12_23989); }))) {
(void)f2751(K_23979);
}
if (truthy(({ const bool t46220 = less(z_23981, Value(260.0), 2); !t46220 ? Value(t46220) : f2764(TX(2007), A3_23988, B12_23989); }))) {
(void)f2759(K_23979, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987);
}
if (truthy(({ const bool t46221 = (equal(z_23981, Value(95.0)) || equal(z_23981, Value(68.0))); !t46221 ? Value(t46221) : f2764(TX(2008), A3_23988, B12_23989); }))) {
(void)f2664(K_23979, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987, undefined);
}
if (truthy(({ const bool t46222 = (((equal(z_23981, Value(1800.0)) || equal(z_23981, Value(900.0))) || equal(z_23981, Value(480.0))) || equal(z_23981, Value(260.0))); !t46222 ? Value(t46222) : f2764(TX(1765), A3_23988, B12_23989); }))) {
(void)({ const Value t46223[] = {K_23979, z_23981, i0_23982, N8_23983, x02_23984, dx_23985, SP_23986, Y_23987}; call(G.skyline3_5792, undefined, t46223, uint32_t(8)); });
}
return undefined;
}
Value w2763(const Call& c) { (void)c;  return Value(f2763(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 79974
Value w2834(const Call& c) { Globals& G = *now_; (void)c;   const Value o_24635 = c.fn->held_()[0]; const double id_24639 = num(c.fn->held_()[1]); const Value L2_24638 = c.fn->held_()[2]; const Value z_24636 = c.fn->held_()[3]; const Value K_24634 = c.fn->held_()[4];  Value c2_24657 = c[0]; Value dim10_24658 = c[1]; Value put5_24659 = c[2]; 
if (equal(get(o_24635, NM(117), SITE(30142)), TX(2037))) {
(void)({ const Value t47627[] = {G.SWOOSH_2360, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_24639, 3.0)), Value(false)}; call(put5_24659, undefined, t47627, uint32_t(3)); });
} else {
if (equal(get(o_24635, NM(117), SITE(30143)), TX(705))) {
{
(void)({ const Value t47628[] = {G.CONE_2362, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_24659, undefined, t47628, uint32_t(2)); });
(void)({ const Value t47629 = c2_24657; invoke(t47629, NM(141), SITE(30144), nullptr, uint32_t(0)); });
(void)({ const Value t47630 = c2_24657; ({ const Value t47631[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU41_2303)}; invoke(t47630, NM(158), SITE(30145), t47631, uint32_t(5)); }); });
(void)({ const Value t47633 = ({ const Value t47632[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim10_24658, undefined, t47632, uint32_t(1)); }); set(c2_24657, NM(49), t47633, SITE(30146)); t47633; });
(void)({ const Value t47634 = c2_24657; invoke(t47634, NM(143), SITE(30147), nullptr, uint32_t(0)); });
(void)({ const Value t47635 = c2_24657; invoke(t47635, NM(145), SITE(30148), nullptr, uint32_t(0)); });
(void)({ const Value t47636[] = {G.AWNING_2361, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_24659, undefined, t47636, uint32_t(2)); });
}
}
}
if ((less(get(L2_24638, NM(189), SITE(30149)), Value(0.01), 1) && equal(get(o_24635, NM(117), SITE(30150)), TX(2038)))) {
{
double px3_24660 = ({ double t47637 = (1.6 * num(add(z_24636, get(K_24634, NM(257), SITE(30151))))); (t47637 / num(get(K_24634, NM(166), SITE(30152)))); });
(void)({ const Value t47640 = ({ const Value t47638 = K_24634; ({ const Value t47639[] = {G.WARM14_2305, Value((0.9 * num(get(L2_24638, NM(189), SITE(30153)))))}; invoke(t47638, NM(198), SITE(30154), t47639, uint32_t(2)); }); }); set(c2_24657, NM(49), t47640, SITE(30155)); t47640; });
{ double x_24661 = (-4.0);
for (; (x_24661 <= 4.0); (void)(x_24661 = (x_24661 + 0.8))) {
(void)({ const Value t47642 = c2_24657; ({ const Value t47643[] = {Value(x_24661), Value(2.62), Value(px3_24660), Value(px3_24660)}; invoke(t47642, NM(243), SITE(30156), t47643, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 80124
Value w2856(const Call& c) { (void)c;   const Value G15_24779 = c.fn->held_()[0];  Value __24807 = c[0]; Value e_24808 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_24808) * (num(G15_24779) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_24808) * (num(G15_24779) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 83918
Value w2927(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0]; Box* k_25480 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_25481 = c[0]; 
double x_25482 = ({ double t49732 = ({ double t49731 = ({ Value t49730 = ({ Value t49729 = get(q2_25393, NM(1564), SITE(31298)); element(t49729, k_25480->v); }); (num(t49730) - num(get(o_25481, NM(64), SITE(31299)))); }); (t49731 * num(get(o_25481, NM(96), SITE(31300)))); }); (t49732 - (num(get(o_25481, NM(11), SITE(31301))) / 2.0)); });
return Value(((x_25482 < (10.0 + (({ Value t49733 = get(o_25481, NM(150), SITE(31302)); (num(t49733) * num(get(o_25481, NM(150), SITE(31303)))); }) / 5.0))) && (x_25482 > ((-num(get(o_25481, NM(11), SITE(31304)))) - 2.0))));
}
// function 85429
Value w2949(const Call& c) { (void)c;     Value v2_25661 = c[0]; 
return Value((num(v2_25661) * 0.7));
}
// floor6 85568
Value f2963(Value K_25746, Value Q_25747, Value z_25748, Value col_25749, double drop3_25750) { Globals& G = *now_; if (missing(drop3_25750)) drop3_25750 = 0.0; 
if (truthy(get(K_25746, NM(1574), SITE(31607)))) {
return undefined;
}
const Value t50159 = listOf(({ const Value t50158[] = {K_25746, z_25748, Value(4.0)}; call(G.span3_2576, undefined, t50158, uint32_t(3)); })); Value x02_25751 = element(t50159, 0.0); Value x12_25752 = element(t50159, 1.0); double a2_25753 = Jmax(num(x02_25751), (num(({ const Value t50160 = Q_25747; ({ const Value t50161[] = {z_25748}; invoke(t50160, NM(75), SITE(31608), t50161, uint32_t(1)); }); })) - 9.0)); double b_25754 = Jmin(num(x12_25752), num(add(({ const Value t50162 = Q_25747; ({ const Value t50163[] = {z_25748}; invoke(t50162, NM(76), SITE(31609), t50163, uint32_t(1)); }); }), Value(9.0))));
if ((b_25754 <= a2_25753)) {
return undefined;
}
const Value t50164 = K_25746; needObject(t50164); Value c2_25755 = get(t50164, NM(110), SITE(31610)); double G15_25756 = Jmax(6.0, (num(z_25748) * 0.06));
(void)({ const Value t50165 = c2_25755; invoke(t50165, NM(141), SITE(31611), nullptr, uint32_t(0)); });

(void)({ const Value t50166 = c2_25755; ({ const Value t50167[] = {({ const Value t50168 = K_25746; ({ const Value t50169[] = {Value(a2_25753), z_25748}; invoke(t50168, NM(268), SITE(31612), t50169, uint32_t(2)); }); }), f2964(a2_25753, K_25746, Q_25747, drop3_25750, z_25748)}; invoke(t50166, NM(148), SITE(31613), t50167, uint32_t(2)); }); });
{ double X_25760 = (std::ceil((a2_25753 / G15_25756)) * G15_25756);
for (; (X_25760 < b_25754); (void)(X_25760 = (X_25760 + G15_25756))) {
(void)({ const Value t50171 = c2_25755; ({ const Value t50172[] = {({ const Value t50173 = K_25746; ({ const Value t50174[] = {Value(X_25760), z_25748}; invoke(t50173, NM(268), SITE(31614), t50174, uint32_t(2)); }); }), f2964(X_25760, K_25746, Q_25747, drop3_25750, z_25748)}; invoke(t50171, NM(147), SITE(31615), t50172, uint32_t(2)); }); });
} }
(void)({ const Value t50175 = c2_25755; ({ const Value t50176[] = {({ const Value t50177 = K_25746; ({ const Value t50178[] = {Value(b_25754), z_25748}; invoke(t50177, NM(268), SITE(31616), t50178, uint32_t(2)); }); }), f2964(b_25754, K_25746, Q_25747, drop3_25750, z_25748)}; invoke(t50175, NM(147), SITE(31617), t50176, uint32_t(2)); }); });
double zb_25758 = Jmax(37.0, (num(z_25748) * 0.45));
(void)({ const Value t50179 = c2_25755; ({ const Value t50180[] = {({ Value t50185 = ({ const Value t50181 = K_25746; ({ const Value t50182[] = {Value(Jmin(b_25754, num(({ const Value t50183 = Q_25747; ({ const Value t50184[] = {Value(zb_25758)}; invoke(t50183, NM(76), SITE(31618), t50184, uint32_t(1)); }); })))), Value(zb_25758)}; invoke(t50181, NM(268), SITE(31619), t50182, uint32_t(2)); }); }); add(t50185, Value((less(Value(b_25754), x12_25752, 0) ? 0.0 : 60.0))); }), add(get(K_25746, NM(266), SITE(31620)), Value(2.0))}; invoke(t50179, NM(147), SITE(31621), t50180, uint32_t(2)); }); });
(void)({ const Value t50186 = c2_25755; ({ const Value t50187[] = {Value(({ Value t50192 = ({ const Value t50188 = K_25746; ({ const Value t50189[] = {Value(Jmax(a2_25753, num(({ const Value t50190 = Q_25747; ({ const Value t50191[] = {Value(zb_25758)}; invoke(t50190, NM(75), SITE(31622), t50191, uint32_t(1)); }); })))), Value(zb_25758)}; invoke(t50188, NM(268), SITE(31623), t50189, uint32_t(2)); }); }); (num(t50192) - (less(Value(a2_25753), x02_25751, 1) ? 0.0 : 60.0)); })), add(get(K_25746, NM(266), SITE(31624)), Value(2.0))}; invoke(t50186, NM(147), SITE(31625), t50187, uint32_t(2)); }); });
(void)({ const Value t50193 = c2_25755; invoke(t50193, NM(146), SITE(31626), nullptr, uint32_t(0)); });
(void)({ const Value t50196 = (equal(Value(kindOf(col_25749)), TX(88)) ? col_25749 : ({ const Value t50194 = K_25746; ({ const Value t50195[] = {col_25749}; invoke(t50194, NM(198), SITE(31627), t50195, uint32_t(1)); }); })); set(c2_25755, NM(49), t50196, SITE(31628)); t50196; });
(void)({ const Value t50197[] = {Value(function(w2965, "", 0, {c2_25755}, 2))}; call(G.plain_321, undefined, t50197, uint32_t(1)); });
return undefined;
}
// function 85977
Value w3001(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26037 = num(c.fn->held_()[0]); const double sd_26038 = num(c.fn->held_()[1]); const bool rock3_26005 = truthy(c.fn->held_()[2]); const Value i_26034 = c.fn->held_()[3]; const Value Q_25997 = c.fn->held_()[4];  Value B12_26042 = c[0]; 
return f2987(B12_26042, 14.4, h4_26037, sd_26038, rock3_26005, add(i_26034, Value(std::floor((num(({ const Value t50951[] = {get(Q_25997, NM(86), SITE(32118)), Value(7450.0)}; call(G.hash_29, undefined, t50951, uint32_t(2)); })) * 22.0)))));
}
// function 86107
Value w3020(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value st4_25998 = c.fn->held_()[2];   
return f3034(K_25996, Q_25997, 40.4, get(st4_25998, NM(1593), SITE(32158)));
}
// function 86112
Value w3025(const Call& c) { (void)c;     Value p_26109 = c[0]; Value q2_26110 = c[1]; 
return Value(({ Value t51035 = element(q2_26110, 0.0); (num(t51035) - num(element(p_26109, 0.0))); }));
}
// tram 86144
Value f3032(Value B12_26142, double end_26143, Value j_26144) { Globals& G = *now_; 
Value q2_26145 = (truthy(j_26144) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t51099 = B12_26142; ({ const Value t51100[] = {(truthy(end_26143) ? ({ const Value t51101 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t51102[] = {Value(function(w3033, "", 1, {Value(end_26143)}, 2))}; invoke(t51101, NM(41), SITE(32203), t51102, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t51099, NM(211), SITE(32204), t51100, uint32_t(3)); }); });
(void)({ const Value t51103 = B12_26142; ({ const Value t51104[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_26145, Value(0.0)}; invoke(t51103, NM(212), SITE(32205), t51104, uint32_t(6)); }); });
(void)({ const Value t51105 = B12_26142; ({ const Value t51106[] = {Value((-4.4)), Value(1.35), Value((truthy(end_26143) ? 7.4 : 8.8)), Value(1.3), ({ const Value t51107 = B12_26142; ({ const Value t51108[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t51107, NM(81), SITE(32206), t51108, uint32_t(3)); }); }), Value(0.6)}; invoke(t51105, NM(212), SITE(32207), t51106, uint32_t(6)); }); });
{ double x_26147 = (-3.2);
for (; (x_26147 < 3.0); (void)(x_26147 = (x_26147 + 2.2))) {
(void)({ const Value t51110 = B12_26142; ({ const Value t51111[] = {listed({listed({Value(x_26147), Value(1.35)}), listed({Value(x_26147), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t51110, NM(204), SITE(32208), t51111, uint32_t(3)); }); });
} }
{ double i_26148 = 0.0;
for (; (i_26148 < 6.0); (i_26148 = (i_26148 + 1.0))) {
if (less(({ const Value t51113[] = {j_26144, Value((end_26143 + 3.0)), Value(i_26148)}; call(G.hash_29, undefined, t51113, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_26149 = ((-3.8) + (i_26148 * 1.3));
(void)({ const Value t51114 = B12_26142; ({ const Value t51115[] = {Value(x_26149), Value(2.02), Value(0.16), (truthy(get(B12_26142, NM(97), SITE(32209))) ? ({ const Value t51116[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2599, undefined, t51116, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t51114, NM(215), SITE(32210), t51115, uint32_t(4)); }); });
(void)({ const Value t51117 = B12_26142; ({ const Value t51118[] = {Value((x_26149 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_26142, NM(97), SITE(32211))) ? ({ const Value t51119[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2599, undefined, t51119, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t51117, NM(212), SITE(32212), t51118, uint32_t(6)); }); });
}
}
} }
if (truthy(end_26143)) {
(void)({ const Value t51120 = B12_26142; ({ const Value t51121[] = {Value(((end_26143 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_26142, NM(97), SITE(32213))) ? ({ const Value t51122[] = {((end_26143 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2599, undefined, t51122, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t51120, NM(212), SITE(32214), t51121, uint32_t(6)); }); });
}
return undefined;
}
// G15 87981
Value f3184(double X_27264, Value K_27253) { 
return ({ const Value t53676 = get(K_27253, NM(101), SITE(33775)); ({ const Value t53677[] = {Value(X_27264)}; invoke(t53676, NM(344), SITE(33776), t53677, uint32_t(1)); }); });
}
// hi 89312
Value f3238(double X_27652, Value Y_27626, Value N8_27622, Value dx_27624, Value i0_27621) { Globals& G = *now_; 
Value j_27653 = f3237(X_27652, dx_27624, i0_27621, N8_27622); double a2_27654 = double(i32(num(j_27653)) | i32(0.0));
return ({ const Value t54722[] = {element(Y_27626, a2_27654), element(Y_27626, Jmin((num(N8_27622) - 1.0), (a2_27654 + 1.0))), Value((num(j_27653) - a2_27654))}; call(G.mix_26, undefined, t54722, uint32_t(3)); });
}
// function 89927
Value w3268(const Call& c) { (void)c;   const Value c2_27872 = c.fn->held_()[0];  Value p_27889 = c[0]; Value e_27890 = c[1]; 
return ({ const Value t55088 = c2_27872; const Value t55089 = element(t55088, (truthy(e_27890) ? TX(89) : TX(90))); ({ const Value t55090[] = {element(p_27889, 0.0), element(p_27889, 1.0)}; call(t55089, t55088, t55090, uint32_t(2)); }); });
}
// pencil_ 91821
Value f3358(Value K_28625, Value P14_28626, Value a2_28627, Value w_28628, Value s2_28629, Value X_28630, Value o_28631) { Globals& G = *now_; if (missing(o_28631)) o_28631 = Value(object()); 
const Value t56707 = K_28625; needObject(t56707); Value L2_28632 = get(t56707, NM(154), SITE(35591)); Value f3_28633 = ({ const Value t56708[] = {K_28625}; call(G.near6_2075, undefined, t56708, uint32_t(1)); }); Value neon_28635 = ({ const Value t56709 = get(o_28631, NM(551), SITE(35592)); !t56709.none() ? t56709 : Value(1.0); }); Value fl_28636 = ({ const Value t56710 = get(o_28631, NM(232), SITE(35593)); truthy(t56710) ? t56710 : Value((5.0 + double(i32((num(f3359(1.0, s2_28629)) * 6.0)) | i32(0.0)))); }); double h4_28637 = 3.25; double g_28638 = 3.7; double top2_28639 = (g_28638 + (num(fl_28636) * h4_28637)); Value ti_28640 = ({ Value t56711 = G.TILE4_2877; element(t56711, double(i32((num(f3359(2.0, s2_28629)) * 8.0)) | i32(0.0))); }); Value wall4_28641 = ({ const Value t56712[] = {ti_28640}; call(f3_28633, undefined, t56712, uint32_t(1)); }); Value kind3_28642 = f3359(3.0, s2_28629); Value on13_28643 = ({ const Value t56713[] = {K_28625}; call(G.signOn_2857, undefined, t56713, uint32_t(1)); }); bool big3_28644 = less(get(P14_28626, NM(200), SITE(35594)), Value(5.0), 1); Value Z6_28645 = ({ const Value t56714 = get(o_28631, NM(598), SITE(35595)); truthy(t56714) ? t56714 : Value(G.FZ_2854); });
(void)({ const Value t56715[] = {K_28625, P14_28626, X_28630, a2_28627, w_28628, Value(top2_28639), Z6_28645, Value(11.0), ({ const Value t56716[] = {({ const Value t56717 = ti_28640; ({ const Value t56718[] = {Value(function(w3360, "", 1, {}, 2))}; invoke(t56717, NM(41), SITE(35596), t56718, uint32_t(1)); }); })}; call(f3_28633, undefined, t56716, uint32_t(1)); })}; call(G.flank2_2862, undefined, t56715, uint32_t(9)); });
(void)({ const Value t56719 = P14_28626; ({ const Value t56720[] = {a2_28627, Value(0.0), w_28628, Value(top2_28639), wall4_28641}; invoke(t56719, NM(212), SITE(35597), t56720, uint32_t(5)); }); });
bool left_28646 = less(f3359(4.0, s2_28629), Value(0.5), 0); double SW_28647 = (truthy(neon_28635) ? (1.15 + (0.35 * num(f3359(5.0, s2_28629)))) : 0.0); Value wa_28648 = add(a2_28627, Value((left_28646 ? (SW_28647 + 0.15) : 0.3))); double ww_28649 = ((num(w_28628) - SW_28647) - 0.5);
if (less(kind3_28642, Value(0.38), 0)) {
(void)({ const Value t56721[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value(ww_28649), Value((num(fl_28636) * h4_28637)), Value(Jmax(2.0, double(i32((ww_28649 / 1.7)) | i32(0.0)))), fl_28636, s2_28629, made(SHAPE(527), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_2808, undefined, t56721, uint32_t(10)); });
} else {
if (less(kind3_28642, Value(0.7), 0)) {
{
(void)({ const Value t56722[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value(ww_28649), Value((num(fl_28636) * h4_28637)), Value(Jmax(2.0, double(i32((ww_28649 / 1.4)) | i32(0.0)))), fl_28636, s2_28629, made(SHAPE(527), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_2808, undefined, t56722, uint32_t(10)); });
{ double e_28653 = 0.0;
for (; less(Value(e_28653), fl_28636, 0); (e_28653 = (e_28653 + 1.0))) {
if (({ Value t56725 = ({ const Value t56724[] = {s2_28629, Value(e_28653), Value(40.0)}; call(G.hash_29, undefined, t56724, uint32_t(3)); }); less(t56725, Value((0.3 + (0.6 * num(neon_28635)))), 0); })) {
{
Value q2_28654 = ({ Value t56727 = G.BAND_2788; element(t56727, double(i32((num(({ const Value t56726[] = {s2_28629, Value(e_28653), Value(41.0)}; call(G.hash_29, undefined, t56726, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t56728[] = {K_28625, P14_28626, wa_28648, Value(((g_28638 + (e_28653 * h4_28637)) + 2.12)), Value(ww_28649), Value(0.92), ({ const Value t56729[] = {get(G.WORD_2798, NM(402), SITE(35598)), ({ const Value t56730[] = {s2_28629, Value(e_28653), Value(42.0)}; call(G.hash_29, undefined, t56730, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t56729, uint32_t(2)); }), q2_28654, made(SHAPE(528), {Value((num(on13_28643) * (0.6 + (0.4 * num(({ const Value t56731[] = {s2_28629, Value(e_28653), Value(43.0)}; call(G.hash_29, undefined, t56731, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate3_2807, undefined, t56728, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_28642, Value(0.86), 0)) {
{
(void)({ const Value t56732 = P14_28626; ({ const Value t56733[] = {wa_28648, Value(g_28638), Value(ww_28649), Value(((num(fl_28636) * h4_28637) - 0.4)), ({ const Value t56734 = K_28625; ({ const Value t56735[] = {({ const Value t56736 = K_28625; ({ const Value t56737[] = {({ const Value t56738 = K_28625; ({ const Value t56739[] = {({ const Value t56740 = L2_28632; ({ const Value t56741[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t56740, NM(237), SITE(35599), t56741, uint32_t(1)); }); }), get(L2_28632, NM(246), SITE(35600)), Value(0.34)}; invoke(t56738, NM(199), SITE(35601), t56739, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t56742[] = {K_28625}; call(G.eve3_2801, undefined, t56742, uint32_t(1)); }))))}; invoke(t56736, NM(199), SITE(35602), t56737, uint32_t(3)); }); })}; invoke(t56734, NM(198), SITE(35603), t56735, uint32_t(1)); }); })}; invoke(t56732, NM(212), SITE(35604), t56733, uint32_t(5)); }); });
(void)({ const Value t56743[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value(ww_28649), Value((num(fl_28636) * h4_28637)), Value(Jmax(3.0, double(i32((ww_28649 / 1.2)) | i32(0.0)))), fl_28636, s2_28629, made(SHAPE(529), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_2808, undefined, t56743, uint32_t(10)); });
}
} else {
{
(void)({ const Value t56744[] = {K_28625, P14_28626, wa_28648, Value(g_28638), Value((ww_28649 * 0.55)), Value((num(fl_28636) * h4_28637)), Value(2.0), fl_28636, s2_28629, made(SHAPE(530), {Value(0.6), Value(0.46)})}; call(G.panes4_2808, undefined, t56744, uint32_t(10)); });
Value l_28655 = Value(array());
{ double e_28656 = 0.0;
for (; less(Value(e_28656), fl_28636, 0); (e_28656 = (e_28656 + 1.0))) {
{
Value x02_28657 = add(wa_28648, Value((ww_28649 * 0.62))); Value x12_28658 = add(wa_28648, Value(ww_28649)); double y_28659 = (g_28638 + (e_28656 * h4_28637));
(void)({ const Value t56746 = l_28655; ({ const Value t56747[] = {listed({listed({(truthy(double(i32(e_28656) & i32(1.0))) ? x12_28658 : x02_28657), Value(y_28659)}), listed({(truthy(double(i32(e_28656) & i32(1.0))) ? x02_28657 : x12_28658), Value((y_28659 + h4_28637))})}), listed({listed({x02_28657, Value(y_28659)}), listed({x12_28658, Value(y_28659)})})}; invoke(t56746, NM(5), SITE(35605), t56747, uint32_t(2)); }); });
}
} }
(void)({ const Value t56748 = P14_28626; ({ const Value t56749[] = {l_28655, ({ const Value t56750[] = {({ const Value t56751 = ti_28640; ({ const Value t56752[] = {Value(function(w3361, "", 1, {}, 2))}; invoke(t56751, NM(41), SITE(35606), t56752, uint32_t(1)); }); })}; call(f3_28633, undefined, t56750, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_28626, NM(200), SITE(35607))))))}; invoke(t56748, NM(213), SITE(35608), t56749, uint32_t(3)); }); });
}
}
}
}
if ((big3_28644 && less(f3359(6.0, s2_28629), Value(0.6), 0))) {
{
Value l_28661 = Value(array());
{ double e_28662 = 1.0;
for (; less(Value(e_28662), fl_28636, 0); (e_28662 = (e_28662 + 1.0))) {
if (less(({ const Value t56754[] = {s2_28629, Value(e_28662), Value(50.0)}; call(G.hash_29, undefined, t56754, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t56755 = l_28661; ({ const Value t56756[] = {listed({add(wa_28648, Value((ww_28649 * 0.86))), Value(((g_28638 + (e_28662 * h4_28637)) + 0.12))})}; invoke(t56755, NM(5), SITE(35609), t56756, uint32_t(1)); }); });
}
} }
for (Walk t56757(l_28661); t56757.next();) { const Value t56758 = listOf(t56757.now()); Value x_28663 = element(t56758, 0.0); Value y_28664 = element(t56758, 1.0);
(void)({ const Value t56759 = P14_28626; ({ const Value t56760[] = {x_28663, y_28664, Value(0.8), Value(0.56), ({ const Value t56761[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_28633, undefined, t56761, uint32_t(1)); }), Value(false)}; invoke(t56759, NM(212), SITE(35610), t56760, uint32_t(6)); }); });
}
}
}
if (less(Z6_28645, Value(60.0), 0)) {
(void)({ Value t56762 = add(a2_28627, Value(0.1)); f3349(K_28625, P14_28626, t56762, (num(w_28628) - 0.2), g_28638, s2_28629, X_28630, undefined); });
}
(void)({ const Value t56763 = P14_28626; ({ const Value t56764[] = {Value((num(a2_28627) - 0.05)), Value((top2_28639 - 0.12)), add(w_28628, Value(0.1)), Value(0.5), ({ const Value t56765[] = {({ const Value t56766 = ti_28640; ({ const Value t56767[] = {Value(function(w3362, "", 1, {}, 2))}; invoke(t56766, NM(41), SITE(35611), t56767, uint32_t(1)); }); })}; call(f3_28633, undefined, t56765, uint32_t(1)); })}; invoke(t56763, NM(212), SITE(35612), t56764, uint32_t(5)); }); });
if (truthy(neon_28635)) {
{
double x_28666 = (left_28646 ? (num(a2_28627) - 0.1) : ((num(add(a2_28627, w_28628)) - SW_28647) + 0.1)); double n3_28667 = Jmin(num(fl_28636), (3.0 + double(i32((num(f3359(7.0, s2_28629)) * 7.0)) | i32(0.0)))); double hh_28668 = (((num(fl_28636) * h4_28637) / Jmax(n3_28667, 3.0)) * 0.97); bool whole2_28669 = less(f3359(8.0, s2_28629), Value(0.2), 0);
if (whole2_28669) {
{
Value q2_28670 = ({ Value t56768 = G.BAND_2788; element(t56768, double(i32((num(f3359(9.0, s2_28629)) * 8.0)) | i32(0.0))); });
(void)({ const Value t56769[] = {K_28625, P14_28626, Value(x_28666), Value((g_28638 + 0.4)), Value(SW_28647), Value(((num(fl_28636) * h4_28637) * 0.8)), ({ const Value t56770[] = {get(G.WORD_2798, NM(981), SITE(35613)), f3359(10.0, s2_28629)}; call(G.pickOf2_2856, undefined, t56770, uint32_t(2)); }), q2_28670, made(SHAPE(531), {Value(true), on13_28643})}; call(G.plate3_2807, undefined, t56769, uint32_t(9)); });
}
} else {
{ Box* e_28671 = box(Value(0.0));
for (bool t56771 = false;; t56771 = true) { if (t56771) { e_28671 = box(e_28671->v); (e_28671->v = Value((num(e_28671->v) + 1.0)));
 } if (!less(e_28671->v, Value(Jmax(n3_28667, 3.0)), 0)) break;
{
if (less(({ const Value t56772[] = {s2_28629, e_28671->v, Value(60.0)}; call(G.hash_29, undefined, t56772, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_28672 = less(({ const Value t56773[] = {s2_28629, e_28671->v, Value(61.0)}; call(G.hash_29, undefined, t56773, uint32_t(3)); }), Value(0.3), 0); Value q2_28673 = ({ Value t56775 = G.BAND_2788; element(t56775, double(i32((num(({ const Value t56774[] = {s2_28629, e_28671->v, Value(62.0)}; call(G.hash_29, undefined, t56774, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_28674 = less(({ const Value t56776[] = {s2_28629, e_28671->v, Value(64.0)}; call(G.hash_29, undefined, t56776, uint32_t(3)); }), Value(0.06), 0); Value put5_28675 = Value(function(w3363, "put5", 2, {Value(x_28666), Value(g_28638), Value(reinterpret_cast<uint64_t>(e_28671), 0), Value(hh_28668), Value(SW_28647), s2_28629, Value(white2_28672), q2_28673, on13_28643, Value(tired2_28674)}, 2));
if (tired2_28674) {
(void)({ const Value t56777[] = {K_28625, P14_28626, put5_28675}; call(G.alive_1521, undefined, t56777, uint32_t(3)); });
} else {
(void)f3363(K_28625, P14_28626, x_28666, g_28638, e_28671, hh_28668, SW_28647, s2_28629, white2_28672, q2_28673, on13_28643, tired2_28674);
}
}
} }
}
(void)({ const Value t56778 = P14_28626; ({ const Value t56779[] = {listed({listed({listed({Value((x_28666 + (SW_28647 / 2.0))), Value((g_28638 + 0.1))}), listed({Value((x_28666 + (SW_28647 / 2.0))), Value((g_28638 + 0.3))})})}), get(K_28625, NM(205), SITE(35614)), Value(1.0)}; invoke(t56778, NM(213), SITE(35615), t56779, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t56782 = ({ const Value t56780 = neon_28635; !truthy(t56780) ? t56780 : Value(less(Z6_28645, Value(60.0), 0)); }); !truthy(t56782) ? t56782 : Value(less(({ const Value t56781[] = {K_28625}; call(G.eve3_2801, undefined, t56781, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t56783[] = {K_28625, ({ Value t56784 = add(X_28630, a2_28627); add(t56784, Value((left_28646 ? 0.5 : (num(w_28628) - 0.5)))); }), ({ Value t56786 = G.BAND_2788; element(t56786, double(i32((num(({ const Value t56785[] = {s2_28629, Value(1.0), Value(62.0)}; call(G.hash_29, undefined, t56785, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine2_2891, undefined, t56783, uint32_t(4)); });
}
Value u_28650 = f3359(11.0, s2_28629);
if (less(u_28650, Value(((0.42 * num(neon_28635)) + 0.1)), 0)) {
{
Value q2_28678 = ({ Value t56787 = G.BAND_2788; element(t56787, double(i32((num(f3359(12.0, s2_28629)) * 8.0)) | i32(0.0))); }); double H6_28679 = (3.4 + (2.0 * num(f3359(13.0, s2_28629))));
(void)({ const Value t56788 = P14_28626; ({ const Value t56789[] = {({ const Value t56790 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t56791[] = {Value(function(w3364, "", 1, {a2_28627, w_28628, Value(top2_28639)}, 2))}; invoke(t56790, NM(41), SITE(35616), t56791, uint32_t(1)); }); }), ({ const Value t56792[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_28633, undefined, t56792, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P14_28626, NM(200), SITE(35617))))))}; invoke(t56788, NM(213), SITE(35618), t56789, uint32_t(3)); }); });
(void)({ const Value t56793[] = {K_28625, P14_28626, add(a2_28627, Value(0.2)), Value((top2_28639 + 1.2)), Value((num(w_28628) - 0.4)), Value(H6_28679), ({ const Value t56794[] = {({ Arr* t56795 = array(6); spread(t56795, get(G.WORD_2798, NM(1622), SITE(35619))); t56795->push(TX(2198)); t56795->push(TX(2199)); t56795->push(TX(2227)); t56795->push(TX(2228)); t56795->push(TX(2229)); Value{t56795}; }), f3359(14.0, s2_28629)}; call(G.pickOf2_2856, undefined, t56794, uint32_t(2)); }), (less(f3359(15.0, s2_28629), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28678), made(SHAPE(525), {on13_28643, (less(f3359(15.0, s2_28629), Value(0.4), 0) ? q2_28678 : null)})}; call(G.plate3_2807, undefined, t56793, uint32_t(9)); });
if ((less(({ const Value t56796[] = {K_28625}; call(G.eve3_2801, undefined, t56796, uint32_t(1)); }), Value(0.1), 1) && less(f3359(16.0, s2_28629), Value(0.5), 0))) {
(void)({ const Value t56797[] = {K_28625, P14_28626, listed({listed({listed({add(a2_28627, Value(0.2)), Value((top2_28639 + 1.2))}), listed({Value((num(add(a2_28627, w_28628)) - 0.2)), Value((top2_28639 + 1.2))}), listed({Value((num(add(a2_28627, w_28628)) - 0.2)), Value(((top2_28639 + 1.2) + H6_28679))}), listed({add(a2_28627, Value(0.2)), Value(((top2_28639 + 1.2) + H6_28679))}), listed({add(a2_28627, Value(0.2)), Value((top2_28639 + 1.2))})})}), ({ Value t56798 = G.BAND_2788; element(t56798, double(i32((num(f3359(17.0, s2_28629)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_28643}; call(G.tube4_2080, undefined, t56797, uint32_t(6)); });
}
}
} else {
if (less(u_28650, Value(0.8), 0)) {
{
(void)({ const Value t56799 = P14_28626; ({ const Value t56800[] = {add(a2_28627, Value((num(w_28628) * 0.2))), Value((top2_28639 + 0.3)), Value((num(w_28628) * 0.34)), Value(2.4), ({ const Value t56801[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_28633, undefined, t56801, uint32_t(1)); })}; invoke(t56799, NM(212), SITE(35620), t56800, uint32_t(5)); }); });
(void)({ const Value t56802 = P14_28626; ({ const Value t56803[] = {add(a2_28627, Value((num(w_28628) * 0.62))), Value((top2_28639 + 0.3)), Value((num(w_28628) * 0.24)), Value(1.1), ({ const Value t56804[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_28633, undefined, t56804, uint32_t(1)); })}; invoke(t56802, NM(212), SITE(35621), t56803, uint32_t(5)); }); });
if (big3_28644) {
(void)({ const Value t56805 = P14_28626; ({ const Value t56806[] = {listed({listed({listed({add(a2_28627, Value((num(w_28628) * 0.37))), Value((top2_28639 + 2.7))}), listed({add(a2_28627, Value((num(w_28628) * 0.37))), Value((top2_28639 + 6.0))})})}), ({ const Value t56807[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_28633, undefined, t56807, uint32_t(1)); }), Value(1.0)}; invoke(t56805, NM(213), SITE(35622), t56806, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// H6 94605
Value f3536(Value X_29913, Value world_29904) { 
return ({ const Value t60288 = world_29904; ({ const Value t60289[] = {X_29913}; invoke(t60288, NM(344), SITE(37282), t60289, uint32_t(1)); }); });
}
// dress4 95771
Value f3543(Value K_29984, Value o_29985, Value z_29986, Value H6_29987) { Globals& G = *now_; 
if (!truthy(({ const Value t60440 = G.DRESSED3_2971; ({ const Value t60441[] = {get(o_29985, NM(117), SITE(37356))}; invoke(t60440, NM(10), SITE(37357), t60441, uint32_t(1)); }); }))) {
return undefined;
}
Value x_29988 = ({ const Value t60442 = K_29984; ({ const Value t60443[] = {get(o_29985, NM(64), SITE(37358)), z_29986}; invoke(t60442, NM(268), SITE(37359), t60443, uint32_t(2)); }); }); double m3_29989 = ({ Value t60444 = get(K_29984, NM(166), SITE(37360)); (num(t60444) / num(add(z_29986, get(K_29984, NM(257), SITE(37361))))); }); Value y_29990 = ({ const Value t60445 = K_29984; ({ const Value t60446[] = {({ const Value t60447[] = {get(o_29985, NM(64), SITE(37362))}; call(H6_29987, undefined, t60447, uint32_t(1)); }), z_29986}; invoke(t60445, NM(269), SITE(37363), t60446, uint32_t(2)); }); }); const Value t60448 = K_29984; needObject(t60448); Value c2_29991 = get(t60448, NM(110), SITE(37364)); Value L2_29992 = get(t60448, NM(154), SITE(37365)); Value time_29993 = get(t60448, NM(105), SITE(37366));
if (((less(x_29988, Value((num(get(get(K_29984, NM(212), SITE(37367)), NM(0), SITE(37368))) - (9.0 * m3_29989))), 0) || less(x_29988, add(get(K_29984, NM(272), SITE(37369)), Value((9.0 * m3_29989))), 1)) || (m3_29989 < 4.0))) {
return undefined;
}
double id_29994 = double(i32(std::fabs(num(({ const Value t60449 = get(o_29985, NM(1), SITE(37370)); !t60449.none() ? t60449 : Value(Jround(num(get(o_29985, NM(64), SITE(37371))))); })))) | i32(0.0));
(void)({ const Value t60450 = c2_29991; invoke(t60450, NM(54), SITE(37372), nullptr, uint32_t(0)); });
(void)({ const Value t60451 = c2_29991; ({ const Value t60452[] = {x_29988, y_29990}; invoke(t60451, NM(165), SITE(37373), t60452, uint32_t(2)); }); });
(void)({ const Value t60453 = c2_29991; ({ const Value t60454[] = {Value((-std::atan((({ Value t60457 = ({ const Value t60455[] = {add(get(o_29985, NM(64), SITE(37374)), Value(1.0))}; call(H6_29987, undefined, t60455, uint32_t(1)); }); (num(t60457) - num(({ const Value t60456[] = {Value((num(get(o_29985, NM(64), SITE(37375))) - 1.0))}; call(H6_29987, undefined, t60456, uint32_t(1)); }))); }) / 2.0))))}; invoke(t60453, NM(531), SITE(37376), t60454, uint32_t(1)); }); });
Value P14_29996 = ({ const Value t60458[] = {K_29984, Value(0.0), Value(0.0), Value(m3_29989), ({ const Value t60459 = K_29984; ({ const Value t60460[] = {get(K_29984, NM(204), SITE(37377)), Value(0.7)}; invoke(t60459, NM(198), SITE(37378), t60460, uint32_t(2)); }); }), get(o_29985, NM(96), SITE(37379))}; call(G.pen6_2792, undefined, t60458, uint32_t(6)); }); Value on13_29998 = (truthy(get(o_29985, NM(833), SITE(37380))) ? Value(0.0) : ({ const Value t60461[] = {K_29984}; call(G.eve3_2801, undefined, t60461, uint32_t(1)); }));
(void)({ const double t60462 = 0.8; set(c2_29991, NM(144), Value(t60462), SITE(37381)); t60462; });
if (equal(get(o_29985, NM(117), SITE(37382)), TX(2293))) {
{
(void)({ const Value t60463 = P14_29996; ({ const Value t60464[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_29998, Value(0.05), 1) ? ({ const Value t60465 = K_29984; ({ const Value t60466[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_29998))))}; invoke(t60465, NM(198), SITE(37383), t60466, uint32_t(2)); }); }) : f3545(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_29984))}; invoke(t60463, NM(212), SITE(37384), t60464, uint32_t(5)); }); });
if (less(on13_29998, Value(0.1), 1)) {
(void)({ const Value t60467[] = {K_29984, ({ const Value t60468 = P14_29996; ({ const Value t60469[] = {Value(0.0)}; invoke(t60468, NM(90), SITE(37385), t60469, uint32_t(1)); }); }), ({ const Value t60470 = P14_29996; ({ const Value t60471[] = {Value(1.86)}; invoke(t60470, NM(207), SITE(37386), t60471, uint32_t(1)); }); }), Value((1.1 * m3_29989)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_29998)))}; call(G.glow2_2079, undefined, t60467, uint32_t(6)); });
}
(void)({ const Value t60472 = P14_29996; ({ const Value t60473[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t60474 = K_29984; ({ const Value t60475[] = {(less(f3544(1.0, id_29994), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_29998))))}; invoke(t60474, NM(198), SITE(37387), t60475, uint32_t(2)); }); }), Value(false)}; invoke(t60472, NM(212), SITE(37388), t60473, uint32_t(6)); }); });
}
} else {
if (equal(get(o_29985, NM(117), SITE(37389)), TX(2345))) {
{
Value q2_30002 = element(G.LINER_2970, Jmod(id_29994, 4.0));
(void)({ const Value t60476 = P14_29996; ({ const Value t60477[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3545(q2_30002, MISSING, K_29984), Value(false)}; invoke(t60476, NM(212), SITE(37390), t60477, uint32_t(6)); }); });
(void)({ const Value t60478 = P14_29996; ({ const Value t60479[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3545(q2_30002, MISSING, K_29984), Value(false)}; invoke(t60478, NM(212), SITE(37391), t60479, uint32_t(6)); }); });
(void)({ const Value t60480 = P14_29996; ({ const Value t60481[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3545(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_29984)}; invoke(t60480, NM(212), SITE(37392), t60481, uint32_t(5)); }); });
(void)({ const Value t60482 = P14_29996; ({ const Value t60483[] = {add(element(listed({TX(2346), TX(2347), TX(2348), TX(2349), TX(2350)}), Jmod(id_29994, 5.0)), TX(2351)), Value((less(get(o_29985, NM(96), SITE(37393)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t60484 = K_29984; ({ const Value t60485[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_29998))))}; invoke(t60484, NM(198), SITE(37394), t60485, uint32_t(2)); }); })}; invoke(t60482, NM(60), SITE(37395), t60483, uint32_t(5)); }); });
if (less(on13_29998, Value(0.05), 1)) {
{
Value lit6_30003 = ({ const Value t60486 = K_29984; ({ const Value t60487[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_29998)))}; invoke(t60486, NM(198), SITE(37396), t60487, uint32_t(2)); }); });
for (Walk t60488(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t60488.next();) { const Value t60489 = listOf(t60488.now()); Value a2_30004 = element(t60489, 0.0); Value b_30005 = element(t60489, 1.0);
(void)({ const Value t60490 = P14_29996; ({ const Value t60491[] = {a2_30004, Value(1.36), Value((num(b_30005) - num(a2_30004))), Value(1.04), lit6_30003, Value(false)}; invoke(t60490, NM(212), SITE(37397), t60491, uint32_t(6)); }); });
}
for (Walk t60492(listed({Value((-0.28)), Value(0.37)})); t60492.next();) { Value a2_30006 = t60492.now();
(void)({ const Value t60493 = P14_29996; ({ const Value t60494[] = {a2_30006, Value(0.56), Value(0.57), Value(1.94), lit6_30003, Value(false)}; invoke(t60493, NM(212), SITE(37398), t60494, uint32_t(6)); }); });
}
{ double e_30007 = 0.0;
for (; (e_30007 < 6.0); (e_30007 = (e_30007 + 1.0))) {
if (less(f3544((10.0 + e_30007), id_29994), Value(0.7), 0)) {
{
Value x2_30008 = ({ Value t60496 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t60496, e_30007); }); Value q3_30009 = ({ const Value t60497 = K_29984; ({ const Value t60498[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_29998)))}; invoke(t60497, NM(198), SITE(37399), t60498, uint32_t(2)); }); });
(void)({ const Value t60499 = P14_29996; ({ const Value t60500[] = {x2_30008, Value(1.84), Value(0.13), q3_30009, Value(false)}; invoke(t60499, NM(215), SITE(37400), t60500, uint32_t(5)); }); });
(void)({ const Value t60501 = P14_29996; ({ const Value t60502[] = {listed({listed({Value((num(x2_30008) - 0.24)), Value(1.36)}), listed({Value((num(x2_30008) - 0.17)), Value(1.68)}), listed({add(x2_30008, Value(0.17)), Value(1.68)}), listed({add(x2_30008, Value(0.24)), Value(1.36)})}), q3_30009, Value(false)}; invoke(t60501, NM(211), SITE(37401), t60502, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_29985, NM(117), SITE(37402)), TX(2352))) {
{
Value q2_30010 = element(G.LINER_2970, Jmod(id_29994, 5.0));
(void)({ const Value t60503 = P14_29996; ({ const Value t60504[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3545(q2_30010, MISSING, K_29984), Value(false)}; invoke(t60503, NM(212), SITE(37403), t60504, uint32_t(6)); }); });
(void)({ const Value t60505 = P14_29996; ({ const Value t60506[] = {element(listed({TX(2353), TX(2354), TX(2355), TX(2356), TX(2357)}), Jmod(id_29994, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3545(G.WHITE23_2781, 0.05, K_29984)}; invoke(t60505, NM(60), SITE(37404), t60506, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_29985, NM(117), SITE(37405)), TX(2236)) || equal(get(o_29985, NM(117), SITE(37406)), TX(2240))) || equal(get(o_29985, NM(117), SITE(37407)), TX(2330)))) {
{
if ((m3_29989 > 7.0)) {
(void)({ const Value t60507 = P14_29996; ({ const Value t60508[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3545(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_29984), Value(false)}; invoke(t60507, NM(212), SITE(37408), t60508, uint32_t(6)); }); });
}
if (((equal(get(o_29985, NM(117), SITE(37409)), TX(2330)) && !truthy(get(o_29985, NM(519), SITE(37410)))) && less(f3544(1.0, id_29994), Value(0.62), 0))) {
{
Value u_30011 = f3544(2.0, id_29994);
if (less(u_30011, Value(0.3), 0)) {
{
{ double e_30012 = 0.0;
for (; (e_30012 < 4.0); (e_30012 = (e_30012 + 1.0))) {
(void)({ const Value t60510 = P14_29996; ({ const Value t60511[] = {Value(((-1.6) + (e_30012 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t60512[] = {Value(id_29994), Value(e_30012)}; call(G.hash_29, undefined, t60512, uint32_t(2)); }))))), f3545(({ Value t60513 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t60513, Jmod(e_30012, 3.0)); }), MISSING, K_29984)}; invoke(t60510, NM(212), SITE(37411), t60511, uint32_t(5)); }); });
} }
}
} else {
if (less(u_30011, Value(0.55), 0)) {
{
(void)({ const Value t60514 = P14_29996; ({ const Value t60515[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3545(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_29984)}; invoke(t60514, NM(211), SITE(37412), t60515, uint32_t(2)); }); });
}
} else {
if (less(u_30011, Value(0.8), 0)) {
{
(void)({ const Value t60516 = P14_29996; ({ const Value t60517[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3545(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_29984), Value(1.3)}; invoke(t60516, NM(213), SITE(37413), t60517, uint32_t(3)); }); });
(void)({ const Value t60518 = P14_29996; ({ const Value t60519[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3545(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_29984)}; invoke(t60518, NM(212), SITE(37414), t60519, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60520 = P14_29996; ({ const Value t60521[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3545(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_29984)}; invoke(t60520, NM(212), SITE(37415), t60521, uint32_t(5)); }); });
(void)({ const Value t60522 = P14_29996; ({ const Value t60523[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t60524 = K_29984; ({ const Value t60525[] = {G.BLACK20_2784, Value(0.3)}; invoke(t60524, NM(198), SITE(37416), t60525, uint32_t(2)); }); }), Value(0.7)}; invoke(t60522, NM(213), SITE(37417), t60523, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_29985, NM(117), SITE(37418)), TX(2358))) {
{
Value a2_30013 = ({ const Value t60526 = K_29984; ({ const Value t60527[] = {add(TX(2359), Value(Jmod(id_29994, 40.0))), Value(1.4)}; invoke(t60526, NM(341), SITE(37419), t60527, uint32_t(2)); }); });
(void)({ const Value t60528 = c2_29991; invoke(t60528, NM(141), SITE(37420), nullptr, uint32_t(0)); });
{ double e_30014 = 0.0;
for (; (e_30014 < 4.0); (e_30014 = (e_30014 + 1.0))) {
{
double u_30015 = Jmod((Jmod(num(add(a2_30013, Value((e_30014 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t60530 = c2_29991; ({ const Value t60531[] = {({ const Value t60532 = P14_29996; ({ const Value t60533[] = {Value((((-3.4) + (u_30015 * 1.2)) + e_30014))}; invoke(t60532, NM(90), SITE(37421), t60533, uint32_t(1)); }); }), ({ const Value t60534 = P14_29996; ({ const Value t60535[] = {Value(1.6)}; invoke(t60534, NM(207), SITE(37422), t60535, uint32_t(1)); }); })}; invoke(t60530, NM(148), SITE(37423), t60531, uint32_t(2)); }); });
(void)({ const Value t60536 = c2_29991; ({ const Value t60537[] = {({ const Value t60538 = P14_29996; ({ const Value t60539[] = {Value((((-2.4) + u_30015) + e_30014))}; invoke(t60538, NM(90), SITE(37424), t60539, uint32_t(1)); }); }), ({ const Value t60540 = P14_29996; ({ const Value t60541[] = {Value(2.4)}; invoke(t60540, NM(207), SITE(37425), t60541, uint32_t(1)); }); }), ({ const Value t60542 = P14_29996; ({ const Value t60543[] = {Value((((-2.2) + (u_30015 * 1.2)) + e_30014))}; invoke(t60542, NM(90), SITE(37426), t60543, uint32_t(1)); }); }), ({ const Value t60544 = P14_29996; ({ const Value t60545[] = {Value(3.3)}; invoke(t60544, NM(207), SITE(37427), t60545, uint32_t(1)); }); })}; invoke(t60536, NM(329), SITE(37428), t60537, uint32_t(4)); }); });
}
} }
(void)({ const Value t60546 = f3545(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_29984); set(c2_29991, NM(140), t60546, SITE(37429)); t60546; });
(void)({ const double t60547 = 1.4; set(c2_29991, NM(144), Value(t60547), SITE(37430)); t60547; });
(void)({ const Value t60548 = c2_29991; invoke(t60548, NM(145), SITE(37431), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_30016 = element(G.BAND_2788, Jmod(id_29994, 7.0));
(void)({ const Value t60549 = P14_29996; ({ const Value t60550[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3545(({ const Value t60551 = K_29984; ({ const Value t60552[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_30016, Value(0.3)}; invoke(t60551, NM(199), SITE(37432), t60552, uint32_t(3)); }); }), 0.1, K_29984)}; invoke(t60549, NM(212), SITE(37433), t60550, uint32_t(5)); }); });
(void)({ const Value t60553 = P14_29996; ({ const Value t60554[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3545(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_29984), Value(false)}; invoke(t60553, NM(461), SITE(37434), t60554, uint32_t(3)); }); });
(void)({ const Value t60555 = P14_29996; ({ const Value t60556[] = {Value(1.7), Value(2.5), Value(0.56), f3545(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_29984), Value(false)}; invoke(t60555, NM(215), SITE(37435), t60556, uint32_t(5)); }); });
(void)({ const Value t60557 = P14_29996; ({ const Value t60558[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3545(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_29984), Value(false)}; invoke(t60557, NM(211), SITE(37436), t60558, uint32_t(3)); }); });
if (less(on13_29998, Value(0.05), 1)) {
{
Value cols_30017 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_30018 = std::floor((num(time_29993) * 1.6));
for (Walk t60559(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t60559.next();) { const Value t60560 = listOf(t60559.now()); Value yy_30019 = element(t60560, 0.0); Value a2_30020 = element(t60560, 1.0); Value b_30021 = element(t60560, 2.0); Value n3_30022 = element(t60560, 3.0); Value s2_30023 = element(t60560, 4.0);
(void)({ const Value t60561[] = {K_29984, P14_29996, ({ const Value t60562 = global(NM(136), SITE(37437)); ({ const Value t60563[] = {made(SHAPE(10), {n3_30022}), Value(function(w3546, "", 2, {a2_30020, b_30021, n3_30022, yy_30019}, 2))}; invoke(t60562, NM(80), SITE(37438), t60563, uint32_t(2)); }); }), element(cols_30017, Jmod(num(add(s2_30023, Value(k_30018))), 4.0)), on13_29998, Value(1.3)}; call(G.lampRow_2128, undefined, t60561, uint32_t(6)); });
}
(void)({ const Value t60564 = c2_29991; invoke(t60564, NM(54), SITE(37439), nullptr, uint32_t(0)); });
(void)({ const Value t60565 = c2_29991; ({ const Value t60566[] = {Value(1.0), Value(0.22)}; invoke(t60565, NM(137), SITE(37440), t60566, uint32_t(2)); }); });
(void)({ const Value t60567[] = {K_29984, Value(0.0), Value(0.0), Value((7.0 * m3_29989)), element(cols_30017, Jmod(k_30018, 4.0)), Value((0.5 * num(on13_29998)))}; call(G.glow2_2079, undefined, t60567, uint32_t(6)); });
(void)({ const Value t60568 = c2_29991; invoke(t60568, NM(61), SITE(37441), nullptr, uint32_t(0)); });
(void)({ const Value t60569[] = {K_29984, P14_29996, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_30017, Jmod((k_30018 + 2.0), 4.0)), Value(1.3), on13_29998}; call(G.tube4_2080, undefined, t60569, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t60570 = c2_29991; invoke(t60570, NM(61), SITE(37442), nullptr, uint32_t(0)); });
return undefined;
}
Value w3543(const Call& c) { (void)c;  return Value(f3543(c[0], c[1], c[2], c[3])); }
// F6 97904
Value f3616(Value s2_30541, Value C4_30532, Value sc_30520, Value out8_30522) { 
Value p_30542 = ({ const Value t61267 = C4_30532; ({ const Value t61268[] = {s2_30541}; invoke(t61267, NM(159), SITE(37780), t61268, uint32_t(1)); }); });
if (!truthy(p_30542)) {
(void)({ const Value t61269 = C4_30532; ({ const Value t61270[] = {s2_30541, (p_30542 = ({ const Value t61271 = sc_30520; ({ const Value t61272[] = {s2_30541, out8_30522}; invoke(t61271, NM(156), SITE(37781), t61272, uint32_t(2)); }); }))}; invoke(t61269, NM(162), SITE(37782), t61270, uint32_t(2)); }); });
}
return p_30542;
}
// tone3 98409
Value f3638(Value c2_30668, Value i_30669, double j_30670, double y_30671, Value B12_30633, double sd_30637) { Globals& G = *now_; 
return ({ const Value t61505[] = {c2_30668, Value(({ double t61509 = ({ double t61508 = (1.0 - (num(get(B12_30633, NM(1653), SITE(37900))) / 2.0)); (t61508 + ({ Value t61507 = get(B12_30633, NM(1653), SITE(37901)); (num(t61507) * num(({ const Value t61506[] = {Value(sd_30637), add(Value(1211.0), i_30669), Value(j_30670)}; call(G.hash_29, undefined, t61506, uint32_t(3)); }))); })); }); (t61509 * f3637(y_30671, B12_30633)); }))}; call(G.dim3_3092, undefined, t61505, uint32_t(2)); });
}
// function 98493
Value w3649(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_30763 = c.fn->held_()[0]; const double t2_30764 = num(c.fn->held_()[1]);  Value z2_30765 = c[0]; Value j2_30766 = c[1]; 
return ({ const Value t61611[] = {z2_30765, element(r4_30763, j2_30766), Value(t2_30764)}; call(G.mix_26, undefined, t61611, uint32_t(3)); });
}
// tone3 98706
Value w3683(const Call& c) { (void)c;     Value q2_30994 = c[0]; 
return q2_30994;
}
// marks 99886
Value w3722(const Call& c) { (void)c;      
return Value(array());
}
// function 102298
Value w3824(const Call& c) { (void)c;     Value a2_31913 = c[0]; Value b_31914 = c[1]; 
return Value((num(a2_31913) - num(b_31914)));
}
// U2 102864
double f3928(Value x_32478, Value c2_32471) { 
return ({ double t64505 = (num(x_32478) - num(get(c2_32471, NM(304), SITE(40139)))); (t64505 / ({ Value t64504 = get(c2_32471, NM(610), SITE(40140)); (num(t64504) - num(get(c2_32471, NM(304), SITE(40141)))); })); });
}
// B12 104038
double f4024(Value p_33103, Value F6_33091) { Globals& G = *now_; 
return ({ double t65643 = f4023(p_33103); (t65643 - G.WIDE10_3330); });
}
Value w4024(const Call& c) { (void)c; const Value F6_33091 = c.fn->held_()[0]; return Value(f4024(c[0], F6_33091)); }
// function 106927
Value w4196(const Call& c) { (void)c;   const Value ring5_34050 = c.fn->held_()[0]; const Value n3_34051 = c.fn->held_()[1]; const Value m3_34052 = c.fn->held_()[2]; const double M7_34046 = num(c.fn->held_()[3]);  Value l_34103 = c[0]; Value i_34104 = c[1]; 
return ({ const Value t67302 = l_34103; ({ const Value t67303[] = {Value(function(w4197, "", 2, {ring5_34050, i_34104, n3_34051, l_34103, m3_34052, Value(M7_34046)}, 2))}; invoke(t67302, NM(41), SITE(41772), t67303, uint32_t(1)); }); });
}
// function 109604
Value w4339(const Call& c) { (void)c;     Value v_34777 = c[0]; 
return add(v_34777, Value(((255.0 - num(v_34777)) * 0.28)));
}
// under10 143784
Value f4567(Value s2_36143, Value c2_36144, Value base9_36145, Box* stamp3_35942, Box* ch2_35949, Box* low9_35961, Box* HANDS2_35931, Box* sec6_35965, Box* par_35966, Box* round53_35963, Box* money2_35962, Box* clamp51_35964) { Globals& G = *now_; 
Value b_36146 = get(c2_36144, NM(428), SITE(43948)); Value x_36147 = f4578(c2_36144); Value q2_36148 = ({ Value t70996 = G.KITS_163; element(t70996, get(b_36146, NM(117), SITE(43949))); }); bool away3_36149 = ({ Value t70998 = get(c2_36144, NM(904), SITE(43950)); less(t70998, ({ const Value t70997[] = {s2_36143}; call(stamp3_35942->v, undefined, t70997, uint32_t(1)); }), 1); }); Value left_36150 = ({ const Value t70999 = get(q2_36148, NM(602), SITE(43951)); ({ const Value t71000[] = {Value(function(w4568, "", 1, {b_36146}, 2))}; invoke(t70999, NM(4), SITE(43952), t71000, uint32_t(1)); }); }); Value r_36151 = ({ const Value t71001 = x_36147; !truthy(t71001) ? t71001 : f4624(c2_36144, round53_35963, HANDS2_35931); }); Value g_36152 = get(base9_36145, NM(1883), SITE(43953));
(void)({ const Value t71002 = listed({TX(185)}); set(base9_36145, NM(513), t71002, SITE(43954)); t71002; });
if (less(get(get(c2_36144, NM(1841), SITE(43955)), NM(37), SITE(43956)), Value(0.0), 1)) {
(void)({ const Value t71003 = g_36152; ({ const Value t71004[] = {made(SHAPE(679), {(equal(get(get(c2_36144, NM(1841), SITE(43962)), NM(376), SITE(43963)), TX(652)) ? TX(2708) : (truthy(({ const Value t71005 = get(b_36146, NM(619), SITE(43960)); !truthy(t71005) ? t71005 : get(x_36147, NM(619), SITE(43961)); })) ? get(get(x_36147, NM(619), SITE(43957)), NM(18), SITE(43958)) : get(x_36147, NM(18), SITE(43959)))), glue({f4635(get(get(c2_36144, NM(1841), SITE(43964)), NM(37), SITE(43965))), TX(2709), (equal(get(get(c2_36144, NM(1841), SITE(43971)), NM(376), SITE(43972)), TX(652)) ? TX(26) : glue({TX(190), (truthy(({ const Value t71006 = get(b_36146, NM(619), SITE(43969)); !truthy(t71006) ? t71006 : get(x_36147, NM(619), SITE(43970)); })) ? get(get(x_36147, NM(619), SITE(43966)), NM(456), SITE(43967)) : get(x_36147, NM(60), SITE(43968)))}))}), listed({({ const Value t71007[] = {TX(2710), listed({TX(2711), get(c2_36144, NM(1), SITE(43973))}), made(SHAPE(686), {Value(1.0), Value(true)})}; call(ch2_35949->v, undefined, t71007, uint32_t(3)); })})})}; invoke(t71003, NM(5), SITE(43974), t71004, uint32_t(1)); }); });
} else {
if (truthy(x_36147)) {
{
Value off3_36154 = (away3_36149 ? TX(2712) : TX(26));
(void)({ const Value t71008 = g_36152; ({ const Value t71009[] = {made(SHAPE(679), {glue({TX(2713), ({ const Value t71010[] = {get(x_36147, NM(18), SITE(43975))}; call(low9_35961->v, undefined, t71010, uint32_t(1)); })}), get(x_36147, NM(60), SITE(43976)), ({ Arr* t71011 = array(2); spread(t71011, ({ const Value t71012 = f4593(x_36147); ({ const Value t71013[] = {Value(function(w4569, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), c2_36144, x_36147, off3_36154, s2_36143, Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(clamp51_35964), 0)}, 2))}; invoke(t71012, NM(41), SITE(43977), t71013, uint32_t(1)); }); })); spread(t71011, (truthy(get(x_36147, NM(619), SITE(43988))) ? listed({({ const Value t71014[] = {get(get(x_36147, NM(619), SITE(43978)), NM(18), SITE(43979)), listed({TX(147), get(c2_36144, NM(1), SITE(43980)), get(x_36147, NM(1), SITE(43981)), TX(2714)}), made(SHAPE(687), {({ const Value t71015 = get(get(x_36147, NM(619), SITE(43982)), NM(457), SITE(43983)); truthy(t71015) ? t71015 : Value(0.0); }), ({ const Value t71016 = get(get(x_36147, NM(619), SITE(43984)), NM(1885), SITE(43985)); truthy(t71016) ? t71016 : Value(0.0); }), get(get(x_36147, NM(619), SITE(43986)), NM(456), SITE(43987)), off3_36154})}; call(ch2_35949->v, undefined, t71014, uint32_t(3)); })}) : Value(array()))); Value{t71011}; })})}; invoke(t71008, NM(5), SITE(43989), t71009, uint32_t(1)); }); });
(void)({ const Value t71017 = g_36152; ({ const Value t71018[] = {made(SHAPE(676), {TX(26), listed({({ const Value t71019[] = {TX(2715), listed({TX(18), get(c2_36144, NM(1), SITE(43990))}), made(SHAPE(684), {get(r_36151, NM(457), SITE(43991)), glue({TX(2716), get(r_36151, NM(1890), SITE(43992)), TX(2717)}), off3_36154})}; call(ch2_35949->v, undefined, t71019, uint32_t(3)); }), ({ const Value t71020[] = {TX(2666), listed({TX(2667), get(c2_36144, NM(1), SITE(43993))}), made(SHAPE(685), {Value(1.0), TX(2718), ({ const Value t71021 = off3_36154; truthy(t71021) ? t71021 : (less(lengthOf(f4573(s2_36143), SITE(43994)), Value(1.0), 1) ? TX(2670) : TX(26)); })})}; call(ch2_35949->v, undefined, t71020, uint32_t(3)); })})})}; invoke(t71017, NM(5), SITE(43995), t71018, uint32_t(1)); }); });
}
}
}
(void)({ const Value t71022 = g_36152; ({ const Value t71023[] = {({ Value t71027 = get(b_36146, NM(117), SITE(43996)); Value t71028 = get(b_36146, NM(838), SITE(43997)); Value t71029 = ({ Value t71025; t71025 = ({ const Value t71026 = x_36147; if (t71026.none()) goto L71024; get(t71026, NM(1), SITE(43998)); }); L71024: t71025; }); f4636(t71027, t71028, t71029, get(b_36146, NM(619), SITE(43999)), money2_35962); })}; invoke(t71022, NM(5), SITE(44000), t71023, uint32_t(1)); }); });
return ({ Obj* t71030 = object(4); copyInto(t71030, base9_36145); t71030->put(NM(1865), TX(2719)); t71030->put(NM(1882), listed({listed({TX(2720), glue({lengthOf(get(b_36146, NM(838), SITE(44001)), SITE(44002)), TX(2588), lengthOf(get(q2_36148, NM(602), SITE(44003)), SITE(44004))})}), listed({TX(2694), glue({({ const Value t71031[] = {({ const Value t71032[] = {({ Value t71033 = get(b_36146, NM(117), SITE(44005)); f4582(t71033, get(b_36146, NM(619), SITE(44006))); })}; call(par_35966->v, undefined, t71032, uint32_t(1)); })}; call(sec6_35965->v, undefined, t71031, uint32_t(1)); }), TX(2662)})})})); t71030->put(NM(60), (away3_36149 ? TX(2721) : (less(lengthOf(left_36150, SITE(44009)), Value(1.0), 1) ? glue({lengthOf(left_36150, SITE(44007)), TX(2722), f4635(({ const Value t71034 = left_36150; ({ const Value t71035[] = {Value(function(w4570, "", 2, {}, 2)), Value(0.0)}; invoke(t71034, NM(478), SITE(44008), t71035, uint32_t(2)); }); })), TX(2723)}) : TX(2724)))); Value{t71030}; });
}
// function 143365
Value w4579(const Call& c) { (void)c;   const Value c2_36183 = c.fn->held_()[0];  Value x_36184 = c[0]; 
return Value(!truthy(({ const Value t71087 = get(get(c2_36183, NM(428), SITE(44067)), NM(838), SITE(44068)); ({ const Value t71088[] = {get(x_36184, NM(1), SITE(44069))}; invoke(t71087, NM(249), SITE(44070), t71088, uint32_t(1)); }); })));
}
// hands 143376
Value f4593(Value x_36211) { 
return ({ Arr* t71134 = array(3); t71134->push(TX(2726)); t71134->push(TX(2730)); spread(t71134, (truthy(({ const Value t71135 = listed({TX(242), TX(2756)}); ({ const Value t71136[] = {get(x_36211, NM(1736), SITE(44121))}; invoke(t71135, NM(249), SITE(44122), t71136, uint32_t(1)); }); })) ? listed({TX(2731)}) : Value(array()))); Value{t71134}; });
}
// theirRun 144220
Value w4672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_36443 = c[0]; Value id_36444 = c[1]; Value dist_36445 = c[2]; Value t71839 = c[3]; if (t71839.undef()) t71839 = Value(object()); const Value t71840 = t71839; needObject(t71840); Value t71841 = get(t71840, NM(1955), SITE(44732)); if (t71841.undef()) t71841 = Value(true); Value bracket_36446 = t71841; Value t71842 = get(t71840, NM(1959), SITE(44733)); if (t71842.undef()) t71842 = Value(false); Value vsYou_36447 = t71842; Value t71843 = get(t71840, NM(1417), SITE(44734)); if (t71843.undef()) t71843 = Value(1.0); Value field4_36448 = t71843; 
Value p_36449 = ({ const Value t71844[] = {s2_36443, id_36444}; call(G.person5_4434, undefined, t71844, uint32_t(2)); }); Value m3_36450 = (truthy(({ const Value t71846 = vsYou_36447; !truthy(t71846) ? t71846 : ({ const Value t71845[] = {id_36444}; call(G.isRival_4433, undefined, t71845, uint32_t(1)); }); })) ? element(get(s2_36443, NM(1877), SITE(44735)), id_36444) : null); Value hot3_36451 = (truthy(m3_36450) ? ({ const Value t71847[] = {get(m3_36450, NM(311), SITE(44736)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4329, undefined, t71847, uint32_t(3)); }) : Value(0.0)); double base9_36452 = ({ double t71852 = (({ Value t71849 = element(get(({ Value t71848 = G.T3_4349; element(t71848, get(p_36449, NM(92), SITE(44737))); }), NM(1811), SITE(44738)), dist_36445); (num(t71849) * num(get(p_36449, NM(833), SITE(44739)))); }) * num(field4_36448)); (t71852 * num(({ const Value t71850[] = {get(p_36449, NM(92), SITE(44740)), dist_36445, ({ const Value t71851[] = {get(s2_36443, NM(1934), SITE(44741))}; call(G.groundOf_4424, undefined, t71851, uint32_t(1)); })}; call(G.over19_4423, undefined, t71850, uint32_t(3)); }))); }); double scale_36453 = std::sqrt((num(element(get(({ Value t71853 = G.T3_4349; element(t71853, get(p_36449, NM(92), SITE(44742))); }), NM(1811), SITE(44743)), dist_36445)) / 13.5));
double rt_36454 = ({ double t71859 = ({ Value t71856 = ({ Value t71855 = get(p_36449, NM(1449), SITE(44744)); add(t71855, ({ Value t71854 = G.LEVELHAND_4375; element(t71854, get(s2_36443, NM(401), SITE(44745))); })); }); (num(t71856) - (0.006 * num(hot3_36451))); }); (t71859 + ({ double t71858 = (num(get(p_36449, NM(1948), SITE(44746))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_36451))))); (t71858 * num(({ const Value t71857[] = {s2_36443}; call(G.bell4_4337, undefined, t71857, uint32_t(1)); }))); })); });
Value et_36455 = Value(({ double t71863 = (base9_36452 + ({ double t71861 = (num(get(p_36449, NM(182), SITE(44747))) * scale_36453); (t71861 * num(({ const Value t71860[] = {s2_36443}; call(G.bell4_4337, undefined, t71860, uint32_t(1)); }))); })); (t71863 + (std::fabs(num(({ const Value t71862[] = {s2_36443}; call(G.bell4_4337, undefined, t71862, uint32_t(1)); }))) * 0.01)); })); Value dial_36456 = ({ const Value t71864[] = {({ Value t71866 = add(Value(base9_36452), get(p_36449, NM(59), SITE(44748))); add(t71866, Value((truthy(({ const Value t71865[] = {s2_36443, Value(0.5)}; call(G.hit_4340, undefined, t71865, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4330, undefined, t71864, uint32_t(1)); });
if (truthy(({ const Value t71867[] = {s2_36443, Value(0.012)}; call(G.hit_4340, undefined, t71867, uint32_t(2)); }))) {
return made(SHAPE(720), {({ const Value t71868[] = {Value(rt_36454)}; call(G.r3_4331, undefined, t71868, uint32_t(1)); }), null, dial_36456});
}
if (truthy(({ const Value t71873 = ({ const Value t71869 = bracket_36446; !truthy(t71869) ? t71869 : Value(less(et_36455, dial_36456, 0)); }); !truthy(t71873) ? t71873 : ({ const Value t71870[] = {s2_36443, ({ const Value t71872 = get(p_36449, NM(626), SITE(44749)); !t71872.none() ? t71872 : Value((truthy(({ const Value t71871[] = {id_36444}; call(G.isRival_4433, undefined, t71871, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4340, undefined, t71870, uint32_t(2)); }); }))) {
(void)(et_36455 = add(dial_36456, ({ const Value t71874[] = {s2_36443, Value(0.0), Value(0.025)}; call(G.between5_4339, undefined, t71874, uint32_t(3)); })));
}
return made(SHAPE(720), {({ const Value t71875[] = {Value(rt_36454)}; call(G.r3_4331, undefined, t71875, uint32_t(1)); }), ({ const Value t71876[] = {et_36455}; call(G.r3_4331, undefined, t71876, uint32_t(1)); }), dial_36456});
}
// function 144345
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36485 = c.fn->held_()[0];  Value i2_36494 = c[0]; 
return Value((((equal(get(element(G.CARS4_4344, i2_36494), NM(9), SITE(44809)), TX(2441)) && less(get(element(G.CARS4_4344, i2_36494), NM(1914), SITE(44810)), Value(15000.0), 1)) && ({ Value t71994 = get(element(G.CARS4_4344, i2_36494), NM(1874), SITE(44811)); less(t71994, add(({ const Value t71993[] = {s2_36485}; call(G.tier_4476, undefined, t71993, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t71995 = get(s2_36485, NM(1375), SITE(44812)); ({ const Value t71996[] = {Value(function(w4686, "", 1, {i2_36494}, 2))}; invoke(t71995, NM(8), SITE(44813), t71996, uint32_t(1)); }); }))));
}
// function 144360
Value w4693(const Call& c) { (void)c;   const Value s2_36498 = c.fn->held_()[0];  Value id2_36510 = c[0]; 
return Value(!truthy(get(element(get(s2_36498, NM(1877), SITE(44876)), id2_36510), NM(1106), SITE(44877))));
}
// ptip 144384
Value w4696(const Call& c) { (void)c;   const Value r_36504 = c.fn->held_()[0];   
return glue({TX(2874), get(r_36504, NM(97), SITE(44881)), TX(2875)});
}
// function 144546
Value w4713(const Call& c) { (void)c;   const Value now3_36582 = c.fn->held_()[0];  Value l_36588 = c[0]; 
return Value(less(get(l_36588, NM(850), SITE(45199)), now3_36582, 3));
}
// function 146624
Value w4874(const Call& c) { (void)c;   const Value q2_37105 = c.fn->held_()[0];  Value c3_37108 = c[0]; 
return ({ Value t74489; t74489 = ({ const Value t74491 = ({ const Value t74490 = q2_37105; if (t74490.none()) goto L74488; get(t74490, NM(1375), SITE(47314)); }); if (t74491.none()) goto L74488; ({ const Value t74492[] = {get(c3_37108, NM(92), SITE(47315))}; invoke(t74491, NM(249), SITE(47316), t74492, uint32_t(1)); }); }); L74488: t74489; });
}
// sky2 147217
Value f4880(Value a2_37141, Value b_37142, Value p2_37132, double x02_37126, double y02_37127, double W8_37124, double H6_37125) { 
return ({ const Value t74679 = p2_37132; ({ const Value t74680[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), ({ const Value t74681 = p2_37132; ({ const Value t74682[] = {Value(0.0), Value(y02_37127), Value(0.0), Value((y02_37127 + H6_37125)), listed({Value(0.0), b_37142}), listed({Value(1.0), a2_37141})}; invoke(t74681, NM(201), SITE(47432), t74682, uint32_t(6)); }); }), Value(0.0)}; invoke(t74679, NM(108), SITE(47433), t74680, uint32_t(6)); }); });
}
// function 148883
Value w5028(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37723 = c[0]; 
for (Walk t75820(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t75820.next();) { const Value t75821 = listOf(t75820.now()); Value a2_37724 = element(t75821, 0.0); Value b_37725 = element(t75821, 1.0); Value r_37726 = element(t75821, 2.0); Value n3_37727 = element(t75821, 3.0);
{
{ double q3_37728 = 0.0;
for (; less(Value(q3_37728), n3_37727, 0); (q3_37728 = (q3_37728 + 1.0))) {
(void)({ const Value t75823 = p2_37723; ({ const Value t75824[] = {a2_37724, b_37725, Value(function(w5029, "", 1, {r_37726}, 2)), Value((({ double t75825 = q3_37728; (t75825 * num(G.TAU70_4630)); }) / num(n3_37727)))}; invoke(t75823, NM(410), SITE(48130), t75824, uint32_t(4)); }); });
} }
(void)({ const Value t75826 = p2_37723; ({ const Value t75827[] = {a2_37724, b_37725, r_37726, TX(3729), TX(3618), Value(0.006)}; invoke(t75826, NM(94), SITE(48131), t75827, uint32_t(6)); }); });
(void)({ const Value t75828 = p2_37723; ({ const Value t75829[] = {a2_37724, b_37725, Value((num(r_37726) * 0.3)), TX(3730), Value(0.0)}; invoke(t75828, NM(94), SITE(48132), t75829, uint32_t(5)); }); });
}
}
return undefined;
}
// function 149739
Value w5098(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_37964 = c.fn->held_()[0];  Value p2_37977 = c[0]; 
(void)({ const Value t76444 = p2_37977; ({ const Value t76445[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t76444, NM(288), SITE(48475), t76445, uint32_t(5)); }); });
(void)({ const Value t76446 = p2_37977; ({ const Value t76447[] = {Value(0.0), Value(0.0), Value(0.14), TX(3845), Value(0.0)}; invoke(t76446, NM(94), SITE(48476), t76447, uint32_t(5)); }); });
(void)({ const Value t76448 = p2_37977; ({ const Value t76449[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t76450[] = {up6_37964}; call(G.css10_4709, undefined, t76450, uint32_t(1)); }), Value(0.0)}; invoke(t76448, NM(94), SITE(48477), t76449, uint32_t(5)); }); });
return undefined;
}
// function 150507
Value w5148(const Call& c) { (void)c;   const Value w_38117 = c.fn->held_()[0]; const Value k_38114 = c.fn->held_()[1]; const Value X_38115 = c.fn->held_()[2]; const Value P14_38111 = c.fn->held_()[3];  Value p2_38152 = c[0]; 
double L2_38153 = (num(w_38117) / num(k_38114));
(void)({ const Value t77189 = p2_38152; ({ const Value t77190[] = {Value(0.0), Value(0.0), Value(L2_38153), Value(0.13), TX(3564)}; invoke(t77189, NM(108), SITE(48836), t77190, uint32_t(5)); }); });
(void)({ const Value t77191 = p2_38152; ({ const Value t77192[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_38153), Value(0.015)})}), TX(3976), Value(0.01)}; invoke(t77191, NM(168), SITE(48837), t77192, uint32_t(3)); }); });
{ double a2_38154 = (Jmod((num(({ const Value t77194[] = {get(P14_38111, NM(110), SITE(48838))}; call(X_38115, undefined, t77194, uint32_t(1)); })) / num(k_38114)), 1.2) - 1.2);
for (; (a2_38154 < L2_38153); (void)(a2_38154 = (a2_38154 + 1.2))) {
(void)({ const Value t77195 = p2_38152; ({ const Value t77196[] = {Value(a2_38154), Value((-0.02)), Value(0.07), Value(0.15), TX(3977)}; invoke(t77195, NM(108), SITE(48839), t77196, uint32_t(5)); }); });
} }
return undefined;
}
// function 150659
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_38201 = c.fn->held_()[0]; const double L2_38198 = num(c.fn->held_()[1]);   
return ({ const Value t77361[] = {p3_38201, Value(L2_38198), TX(3522)}; call(G.spanner_1369, undefined, t77361, uint32_t(3)); });
}
// function 150719
Value w5193(const Call& c) { (void)c;     Value p3_38225 = c[0]; 
(void)({ const Value t77438 = p3_38225; ({ const Value t77439[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t77438, NM(289), SITE(48961), t77439, uint32_t(3)); }); });
for (Walk t77440(listed({Value(0.03), Value(0.37)})); t77440.next();) { Value a2_38226 = t77440.now();
(void)({ const Value t77441 = p3_38225; ({ const Value t77442[] = {listed({listed({a2_38226, Value(0.0)}), listed({a2_38226, Value(2.28)})}), TX(4052), Value(0.03)}; invoke(t77441, NM(223), SITE(48962), t77442, uint32_t(3)); }); });
}
{ double n3_38227 = 0.0;
for (; (n3_38227 < 8.0); (n3_38227 = (n3_38227 + 1.0))) {
(void)({ const Value t77444 = p3_38225; ({ const Value t77445[] = {Value(0.04), Value((0.2 + (n3_38227 * 0.27))), Value(0.32), Value(0.025), TX(1679)}; invoke(t77444, NM(108), SITE(48963), t77445, uint32_t(5)); }); });
} }
(void)({ const Value t77446 = p3_38225; ({ const Value t77447[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4008), Value(0.0)}; invoke(t77446, NM(108), SITE(48964), t77447, uint32_t(6)); }); });
(void)({ const Value t77448 = p3_38225; ({ const Value t77449[] = {TX(4053), Value(0.2), Value(1.045), Value(0.055), TX(3990)}; invoke(t77448, NM(104), SITE(48965), t77449, uint32_t(5)); }); });
return undefined;
}
// function 151784
Value w5254(const Call& c) { (void)c;   const Value t_38390 = c.fn->held_()[0]; const Value X_38386 = c.fn->held_()[1]; const Value u_38391 = c.fn->held_()[2];  Value p_38395 = c[0]; 
if (less(t_38390, Value(12.2), 1)) {
(void)({ const Value t77956 = p_38395; ({ const Value t77957[] = {add(X_38386, Value(1.5)), Value(0.0), Value(function(w5255, "", 1, {}, 2))}; invoke(t77956, NM(410), SITE(49209), t77957, uint32_t(3)); }); });
} else {
(void)({ const Value t77958 = p_38395; ({ const Value t77959[] = {X_38386, Value(0.19), Value(function(w5256, "", 1, {u_38391, t_38390}, 2))}; invoke(t77958, NM(410), SITE(49210), t77959, uint32_t(3)); }); });
}
return undefined;
}
// sink 151960
Value f5285(Value t_38509, double dead2_38504) { Globals& G = *now_; 
return ({ const Value t78139[] = {Value((-0.05)), Value(G.CHIN_4794), Value(Jpow(num(({ const Value t78140[] = {Value((((num(t_38509) - dead2_38504) + 0.2) / 1.1))}; call(G.clamp38_4769, undefined, t78140, uint32_t(1)); })), 2.0))}; call(G.mix25_4768, undefined, t78139, uint32_t(3)); });
}
// fx 152046
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_38595 = truthy(c.fn->held_()[0]); const Value G15_38586 = c.fn->held_()[1]; const Value d_38584 = c.fn->held_()[2]; const Value t_38594 = c.fn->held_()[3]; const double t1_38589 = num(c.fn->held_()[4]); const double x02_38591 = num(c.fn->held_()[5]);  Value x_38605 = c[0]; Value V3_38606 = c[1]; 
if (run9_38595) {
(void)({ const Value t78259[] = {x_38605, V3_38606, G15_38586, get(d_38584, NM(92), SITE(49439)), t_38594, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4789, undefined, t78259, uint32_t(8)); });
}
if (truthy(({ const Value t78260[] = {t_38594, Value(t1_38589), Value((t1_38589 + 0.4))}; call(G.on6_4774, undefined, t78260, uint32_t(3)); }))) {
(void)({ const Value t78261[] = {x_38605, ({ const Value t78262 = V3_38606; ({ const Value t78263[] = {Value(x02_38591)}; invoke(t78262, NM(90), SITE(49440), t78263, uint32_t(1)); }); }), Value(({ Value t78264 = get(V3_38606, NM(33), SITE(49441)); (num(t78264) - (0.05 * num(get(V3_38606, NM(117), SITE(49442))))); })), get(V3_38606, NM(117), SITE(49443)), t_38594, Value(12.0), Value(0.5)}; call(G.sparks2_4593, undefined, t78261, uint32_t(7)); });
}
if (truthy(({ const Value t78265[] = {t_38594, Value((t1_38589 - 0.05)), Value((t1_38589 + 1.1))}; call(G.on6_4774, undefined, t78265, uint32_t(3)); }))) {
{
double q2_38607 = (((num(t_38594) - t1_38589) + 0.05) / 1.15);
(void)({ Value t78269 = ({ const Value t78266 = V3_38606; ({ const Value t78267[] = {Value(x02_38591)}; invoke(t78266, NM(90), SITE(49444), t78267, uint32_t(1)); }); }); double t78270 = ({ Value t78268 = get(V3_38606, NM(33), SITE(49445)); (num(t78268) - (0.1 * num(get(V3_38606, NM(117), SITE(49446))))); }); double t78271 = ((0.5 + q2_38607) * num(get(V3_38606, NM(117), SITE(49447)))); double t78272 = ((0.12 + (0.2 * q2_38607)) * num(get(V3_38606, NM(117), SITE(49448)))); f1710(x_38605, t78269, Value(t78270), Value(t78271), Value(t78272), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_38607)))); });
}
}
return undefined;
}
// at 152075
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38636 = c.fn->held_()[0]; const bool v_38634 = truthy(c.fn->held_()[1]); const Value d_38631 = c.fn->held_()[2]; const Value G15_38633 = c.fn->held_()[3]; const Value z_38637 = c.fn->held_()[4]; const Value X_38635 = c.fn->held_()[5];  Value t_38638 = c[0]; 
Value k_38639 = ({ const Value t78318 = r_38636; ({ const Value t78319[] = {t_38638}; invoke(t78318, NM(6), SITE(49489), t78319, uint32_t(1)); }); });
if (v_38634) {
(void)({ const double t78320 = 1.0; set(k_38639, NM(642), Value(t78320), SITE(49490)); t78320; });
}
return ({ Obj* t78321 = object(2); copyInto(t78321, ({ const Value t78322[] = {d_38631, G15_38633, t_38638}; call(G.dead_4801, undefined, t78322, uint32_t(3)); })); t78321->put(NM(2084), listed({({ const Value t78323 = z_38637; ({ const Value t78324[] = {t_38638}; invoke(t78323, NM(6), SITE(49491), t78324, uint32_t(1)); }); }), k_38639, made(SHAPE(878), {TX(2726), Value((num(X_38635) - 0.05)), Value(1.0), TX(931), t_38638})})); Value{t78321}; });
}
// x 152082
Value f5329(Value t_38649, double hit2_38643) { Globals& G = *now_; 
return (less(t_38649, Value(hit2_38643), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_38649) / hit2_38643)), 1.35)) + 0.5)) : ({ const Value t78340[] = {Value(0.5), Value(0.0), ({ const Value t78341[] = {t_38649, Value(hit2_38643), Value((hit2_38643 + 0.35))}; call(G.S19_4773, undefined, t78341, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78340, uint32_t(3)); }));
}
// function 152367
Value w5405(const Call& c) { (void)c;   const double dy_38865 = num(c.fn->held_()[0]); const Value run9_38870 = c.fn->held_()[1]; const Value G15_38855 = c.fn->held_()[2]; const Value drip2_38864 = c.fn->held_()[3]; const Value deep4_38872 = c.fn->held_()[4]; const Value lit6_38873 = c.fn->held_()[5];  Value p_38889 = c[0]; 
for (Walk t78789(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t78789.next();) { const Value t78790 = listOf(t78789.now()); Value dx_38890 = element(t78790, 0.0); Value l_38891 = element(t78790, 1.0); Value w_38892 = element(t78790, 2.0);
{
double y_38893 = (dy_38865 - ({ double t78791 = (num(l_38891) * num(run9_38870)); (t78791 * (truthy(get(G15_38855, NM(1114), SITE(49834))) ? 0.36 : 1.0)); }));
(void)({ const Value t78792 = p_38889; ({ const Value t78793[] = {listed({listed({add(drip2_38864, dx_38890), Value(dy_38865)}), listed({add(drip2_38864, dx_38890), Value(y_38893)})}), deep4_38872, w_38892}; invoke(t78792, NM(168), SITE(49835), t78793, uint32_t(3)); }); });
(void)({ const Value t78794 = p_38889; ({ const Value t78795[] = {add(drip2_38864, dx_38890), Value(y_38893), Value((num(w_38892) * 0.95)), deep4_38872, Value(0.0)}; invoke(t78794, NM(94), SITE(49836), t78795, uint32_t(5)); }); });
(void)({ const Value t78796 = p_38889; ({ const Value t78797[] = {Value(({ Value t78798 = add(drip2_38864, dx_38890); (num(t78798) - (num(w_38892) * 0.3)); })), Value((y_38893 + (num(w_38892) * 0.2))), Value((num(w_38892) * 0.3)), lit6_38873, Value(0.0)}; invoke(t78796, NM(94), SITE(49837), t78797, uint32_t(5)); }); });
}
}
return undefined;
}
// function 152640
Value w5458(const Call& c) { (void)c;   const Value i_39116 = c.fn->held_()[0]; const Value s2_39117 = c.fn->held_()[1];  Value p2_39121 = c[0]; 
return f1717(p2_39121, i_39116, ({ Obj* t79230 = object(2); t79230->put(NM(289), Value(0.0)); copyInto(t79230, s2_39117); Value{t79230}; }));
}
// function 152825
Value w5503(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_39282 = c.fn->held_()[0]; const double u_39284 = num(c.fn->held_()[1]);  Value q2_39285 = c[0]; Value i_39286 = c[1]; 
return ({ const Value t79490[] = {element(all6_39282, i_39286), q2_39285, Value(u_39284)}; call(G.mix27_4827, undefined, t79490, uint32_t(3)); });
}
// function 155574
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39776 = c.fn->held_()[0]; const double B12_39772 = num(c.fn->held_()[1]); const Value d_39765 = c.fn->held_()[2];  Value p2_39795 = c[0]; 
(void)({ const Value t80345 = p2_39795; ({ const Value t80346[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t80345, NM(289), SITE(50847), t80346, uint32_t(3)); }); });
(void)({ const Value t80347 = p2_39795; ({ const Value t80348[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4358), G.INK16_4942, Value(0.012)}; invoke(t80347, NM(108), SITE(50848), t80348, uint32_t(7)); }); });
for (Walk t80349(listed({Value(0.12), Value(0.26), Value(0.4)})); t80349.next();) { Value y_39796 = t80349.now();
(void)({ const Value t80350 = p2_39795; ({ const Value t80351[] = {listed({listed({Value((-0.24)), y_39796}), listed({Value(0.24), y_39796})}), TX(4359), Value(0.012)}; invoke(t80350, NM(168), SITE(50849), t80351, uint32_t(3)); }); });
}
(void)({ const Value t80352 = p2_39795; ({ const Value t80353[] = {TX(4360), Value(0.0), Value(0.3), Value(0.07), TX(4361)}; invoke(t80352, NM(104), SITE(50850), t80353, uint32_t(5)); }); });
(void)({ const Value t80354 = p2_39795; ({ const Value t80355[] = {Value(0.0), Value(0.5), Value(function(w5621, "", 1, {t_39776, Value(B12_39772), d_39765}, 2))}; invoke(t80354, NM(410), SITE(50851), t80355, uint32_t(3)); }); });
if (less(t_39776, Value(B12_39772), 1)) {
(void)({ const Value t80356 = p2_39795; ({ const Value t80357[] = {Value(0.02), Value(0.0), Value(function(w5622, "", 1, {t_39776}, 2))}; invoke(t80356, NM(410), SITE(50852), t80357, uint32_t(3)); }); });
}
return undefined;
}
// function 108
Value w5753(const Call& c) { (void)c;     Value r_40186 = c[0]; 
return ({ const Value t82302 = r_40186; invoke(t82302, NM(1197), SITE(53000), nullptr, uint32_t(0)); });
}
// function 246
Value w5769(const Call& c) { (void)c;     Value v_40239 = c[0]; 
return Value(less(v_40239, Value(21.5), 1));
}
// figured 2079
Value w5985(const Call& c) { (void)c;   const Value SANS3_41255 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value mix39_41243 = c.fn->held_()[2]; const Value U2_41253 = c.fn->held_()[3];  Value p_41289 = c[0]; Value x_41290 = c[1]; Value y_41291 = c[2]; Value r_41292 = c[3]; Value km_41293 = c[4]; const Value t84708 = c[5]; needObject(t84708); Value a0_41294 = get(t84708, NM(2460), SITE(55127)); Value a1_41295 = get(t84708, NM(2461), SITE(55128)); Value t84709 = get(t84708, NM(276), SITE(55129)); if (t84709.undef()) t84709 = Value(20.0); Value every_41296 = t84709; Value t84710 = get(t84708, NM(167), SITE(55130)); if (t84710.undef()) t84710 = Value(9.0); Value h4_41297 = t84710; Value t84711 = get(t84708, NM(205), SITE(55131)); if (t84711.undef()) t84711 = TX(4820); Value ink_41298 = t84711; Value t84712 = get(t84708, NM(103), SITE(55132)); if (t84712.undef()) t84712 = SANS3_41255; Value st4_41299 = t84712; Value t84713 = get(t84708, NM(410), SITE(55133)); if (t84713.undef()) t84713 = Value(0.7); Value q2_41300 = t84713; Value t84714 = get(t84708, NM(154), SITE(55134)); if (t84714.undef()) t84714 = listed({Value(0.15), Value(0.1)}); Value L2_41301 = t84714; Value t84715 = get(t84708, NM(747), SITE(55135)); if (t84715.undef()) t84715 = listed({Value(2.6), Value(1.6)}); Value W8_41302 = t84715; Value t84716 = get(t84708, NM(320), SITE(55136)); if (t84716.undef()) t84716 = Value(999.0); Value thin2_41303 = t84716; Value t84717 = get(t84708, NM(2435), SITE(55137)); if (t84717.undef()) t84717 = Value(0.34); Value fit3_41304 = t84717; Value t84718 = get(t84708, NM(1617), SITE(55138)); if (t84718.undef()) t84718 = Value(0.0); Value skip_41305 = t84718; 
Value top2_41306 = f5983(km_41293, U2_41253); double n3_41307 = (num(top2_41306) / 10.0);
{ double i_41308 = 0.0;
for (; (i_41308 <= n3_41307); (i_41308 = (i_41308 + 1.0))) {
{
Value a2_41309 = ({ const Value t84720[] = {({ const Value t84721[] = {a0_41294, a1_41295, Value((i_41308 / n3_41307))}; call(mix39_41243, undefined, t84721, uint32_t(3)); })}; call(clk2_41242, undefined, t84720, uint32_t(1)); }); double c2_41310 = std::cos(num(a2_41309)); double s2_41311 = std::sin(num(a2_41309)); double b_41312 = Jmod(i_41308, 2.0);
(void)({ const Value t84722 = p_41289; ({ const Value t84723[] = {ink_41298, element(W8_41302, b_41312), add(x_41290, Value((c2_41310 * num(r_41292)))), add(y_41291, Value((s2_41311 * num(r_41292)))), add(x_41290, Value(({ double t84724 = (c2_41310 * num(r_41292)); (t84724 * (1.0 - num(element(L2_41301, b_41312)))); }))), add(y_41291, Value(({ double t84725 = (s2_41311 * num(r_41292)); (t84725 * (1.0 - num(element(L2_41301, b_41312)))); })))}; invoke(t84722, NM(204), SITE(55139), t84723, uint32_t(6)); }); });
if (truthy(({ const Value t84726 = skip_41305; !truthy(t84726) ? t84726 : Value((i_41308 == n3_41307)); }))) {
continue;
}
if ((less(Value((i_41308 * 10.0)), thin2_41303, 2) ? (Jmod((i_41308 * 10.0), num(every_41296)) == 0.0) : (({ double t84727 = ((i_41308 * 10.0) - num(thin2_41303)); Jmod(t84727, (2.0 * num(every_41296))); }) == 0.0))) {
(void)({ const Value t84728 = p_41289; ({ const Value t84729[] = {Value(toStr(Value((i_41308 * 10.0)))), add(x_41290, Value(((c2_41310 * num(r_41292)) * num(q2_41300)))), add(y_41291, Value(((s2_41311 * num(r_41292)) * num(q2_41300)))), h4_41297, ink_41298, ({ Obj* t84730 = object(2); copyInto(t84730, st4_41299); t84730->put(NM(2435), Value((num(r_41292) * num(fit3_41304)))); Value{t84730}; })}; invoke(t84728, NM(2464), SITE(55140), t84729, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3761
Value w6121(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42260 = c[0]; Value S37_42261 = c[1]; Value D9_42262 = c[2]; 
Value W8_42263 = TX(5344); Value st4_42264 = made(SHAPE(1042), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t87246 = p_42260; ({ const Value t87247[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t87248 = p_42260; ({ const Value t87249[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5136), TX(5285), TX(5282)}; invoke(t87248, NM(1043), SITE(56587), t87249, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t87246, NM(250), SITE(56588), t87247, uint32_t(5)); }); });
(void)({ const Value t87250 = p_42260; ({ const Value t87251[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4999), TX(4818), Value(1.2)}; invoke(t87250, NM(250), SITE(56589), t87251, uint32_t(5)); }); });
for (Walk t87252(listed({Value((-1.0)), Value(1.0)})); t87252.next();) { Value s2_42265 = t87252.now();
{
double X_42266 = (num(s2_42265) * 147.0);
(void)({ const Value t87253 = p_42260; ({ const Value t87254[] = {Value((X_42266 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t87255 = p_42260; ({ const Value t87256[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5318), TX(5345), TX(5346)}; invoke(t87255, NM(1043), SITE(56590), t87256, uint32_t(7)); }); }), TX(1692), Value(1.0)}; invoke(t87253, NM(212), SITE(56591), t87254, uint32_t(8)); }); });
(void)({ const Value t87257 = p_42260; ({ const Value t87258[] = {Value(X_42266), Value((-32.0)), Value(18.6), TX(4827)}; invoke(t87257, NM(215), SITE(56592), t87258, uint32_t(4)); }); });
(void)({ const Value t87259 = p_42260; ({ const Value t87260[] = {Value(X_42266), Value((-32.0)), Value(17.6), Value(1.4), TX(5347)}; invoke(t87259, NM(313), SITE(56593), t87260, uint32_t(5)); }); });
{ double k_42267 = (-2.0);
for (; (k_42267 <= 2.0); (k_42267 = (k_42267 + 1.0))) {
{
double h4_42268 = std::sqrt((256.0 - (({ double t87262 = k_42267; (t87262 * k_42267); }) * 36.0)));
(void)({ const Value t87263 = p_42260; ({ const Value t87264[] = {TX(5321), Value(2.0), Value((X_42266 - (h4_42268 * 0.96))), Value((((-32.0) + (k_42267 * 6.0)) - 3.0)), Value((X_42266 + (h4_42268 * 0.96))), Value((((-32.0) + (k_42267 * 6.0)) + 3.0))}; invoke(t87263, NM(204), SITE(56594), t87264, uint32_t(6)); }); });
}
} }
(void)({ const Value t87265 = p_42260; ({ const Value t87266[] = {Value(X_42266), Value(36.0), Value(20.0), TX(4897)}; invoke(t87265, NM(215), SITE(56595), t87266, uint32_t(4)); }); });
(void)({ const Value t87267 = p_42260; ({ const Value t87268[] = {Value(X_42266), Value(36.0), Value(19.4), Value(1.0), TX(5348)}; invoke(t87267, NM(313), SITE(56596), t87268, uint32_t(5)); }); });
(void)({ const Value t87269 = p_42260; ({ const Value t87270[] = {Value((X_42266 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t87271 = p_42260; ({ const Value t87272[] = {Value((X_42266 - 5.0)), Value(0.0), Value((X_42266 + 5.0)), Value(0.0), TX(5349), TX(5350)}; invoke(t87271, NM(1043), SITE(56597), t87272, uint32_t(6)); }); })}; invoke(t87269, NM(212), SITE(56598), t87270, uint32_t(6)); }); });
(void)({ const Value t87273 = p_42260; ({ const Value t87274[] = {TX(5351), Value(1.8), Value(X_42266), Value(20.0), Value(X_42266), Value(28.0)}; invoke(t87273, NM(204), SITE(56599), t87274, uint32_t(6)); }); });
(void)({ const Value t87275 = p_42260; ({ const Value t87276[] = {(less(s2_42265, Value(0.0), 0) ? TX(5352) : TX(5353)), Value(X_42266), Value(66.0), Value(6.0), TX(5354), made(SHAPE(1071), {Value(34.0)})}; invoke(t87275, NM(570), SITE(56600), t87276, uint32_t(6)); }); });
}
}
(void)({ const Value t87277[] = {p_42260, Value((-54.0)), Value(12.0), Value(52.0), Value(f5980(D9_42262)), made(SHAPE(1093), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_42264, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_41270, undefined, t87277, uint32_t(6)); });
(void)({ const Value t87278 = p_42260; ({ const Value t87279[] = {get(U2_41253, NM(97), SITE(56601)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5355)}; invoke(t87278, NM(570), SITE(56602), t87279, uint32_t(5)); }); });
(void)({ const Value t87280 = p_42260; ({ const Value t87281[] = {S37_42261, get(S37_42261, NM(1079), SITE(56603)), get(S37_42261, NM(260), SITE(56604)), Value(47.6), Value(4.6), TX(5356)}; invoke(t87280, NM(881), SITE(56605), t87281, uint32_t(6)); }); });
(void)({ const Value t87282 = p_42260; ({ const Value t87283[] = {S37_42261, Value(52.0), made(SHAPE(1067), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_42263, W8_42263, W8_42263}), TX(5357)})}; invoke(t87282, NM(2465), SITE(56606), t87283, uint32_t(3)); }); });
(void)({ const Value t87284 = p_42260; ({ const Value t87285[] = {S37_42261, Value(34.6), Value(11.0), W8_42263, made(SHAPE(1068), {st4_42264, TX(5358)})}; invoke(t87284, NM(2466), SITE(56607), t87285, uint32_t(5)); }); });
(void)({ const Value t87286 = p_42260; ({ const Value t87287[] = {add(add(TX(4834), get(S37_42261, NM(2467), SITE(56608))), TX(4848)), Value(54.0), Value((-8.0)), Value(6.0), TX(5355), made(SHAPE(1071), {Value(44.0)})}; invoke(t87286, NM(570), SITE(56609), t87287, uint32_t(6)); }); });
(void)({ const Value t87288 = get(self, NM(1135), SITE(56610)); ({ const Value t87289[] = {Value(function(w6122, "", 2, {clk2_41242, p_42260, W8_42263}, 2))}; invoke(t87288, NM(12), SITE(56611), t87289, uint32_t(1)); }); });
(void)({ const Value t87290 = p_42260; ({ const Value t87291[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(4897), TX(5001), Value(0.8)}; invoke(t87290, NM(212), SITE(56612), t87291, uint32_t(8)); }); });
return undefined;
}
// function 3910
Value w6137(const Call& c) { (void)c;   const Value p_42352 = c.fn->held_()[0];  const Value t87499 = listOf(c[0]); Value c2_42363 = element(t87499, 0.0); Value on13_42364 = element(t87499, 1.0); Value i_42365 = c[1]; 
return ({ const Value t87502 = on13_42364; !truthy(t87502) ? t87502 : ({ const Value t87500 = p_42352; ({ const Value t87501[] = {Value(((-54.0) + (num(i_42365) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_42363}; invoke(t87500, NM(212), SITE(56735), t87501, uint32_t(6)); }); }); });
}
// function 3940
Value w6139(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42368 = c.fn->held_()[1]; const Value W8_42371 = c.fn->held_()[2];  const Value t87534 = listOf(c[0]); Value x_42374 = element(t87534, 0.0); Value y_42375 = element(t87534, 1.0); Value i_42376 = c[1]; 
{ double k_42377 = 0.0;
for (; (k_42377 <= 4.0); (k_42377 = (k_42377 + 1.0))) {
{
Value a2_42378 = ({ const Value t87536[] = {Value(((-58.0) + (k_42377 * 29.0)))}; call(clk2_41242, undefined, t87536, uint32_t(1)); }); double c2_42379 = std::cos(num(a2_42378)); double s2_42380 = std::sin(num(a2_42378));
(void)({ const Value t87537 = p_42368; ({ const Value t87538[] = {((equal(i_42376, Value(1.0)) ? (k_42377 == 0.0) : (less(i_42376, Value(1.0), 1) && (k_42377 == 4.0))) ? TX(5168) : W8_42371), Value((truthy(Jmod(k_42377, 2.0)) ? 1.1 : 2.0)), add(x_42374, Value((c2_42379 * 24.0))), add(add(y_42375, Value(9.0)), Value((s2_42380 * 24.0))), add(x_42374, Value((c2_42379 * 18.0))), add(add(y_42375, Value(9.0)), Value((s2_42380 * 18.0)))}; invoke(t87537, NM(204), SITE(56757), t87538, uint32_t(6)); }); });
}
} }
(void)({ const Value t87539 = p_42368; ({ const Value t87540[] = {element(listed({TX(3581), TX(4791), TX(4787), TX(4795)}), i_42376), x_42374, add(y_42375, Value(23.0)), Value(7.0), TX(4833), made(SHAPE(1079), {Value(5.4), Value(44.0)})}; invoke(t87539, NM(570), SITE(56758), t87540, uint32_t(6)); }); });
return undefined;
}
// function 3957
Value w6142(const Call& c) { (void)c;   const Value p_42381 = c.fn->held_()[0];  const Value t87578 = listOf(c[0]); Value c2_42392 = element(t87578, 0.0); Value on13_42393 = element(t87578, 1.0); Value i_42394 = c[1]; 
(void)({ const Value t87579 = p_42381; ({ const Value t87580[] = {Value((-6.0)), Value(((-64.0) + (num(i_42394) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_42393) ? c2_42392 : TX(241))}; invoke(t87579, NM(212), SITE(56784), t87580, uint32_t(6)); }); });
return undefined;
}
// function 4060
Value w6151(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42456 = c.fn->held_()[1]; const Value W8_42459 = c.fn->held_()[2]; const Value st4_42460 = c.fn->held_()[3];  const Value t87705 = listOf(c[0]); Value X_42471 = element(t87705, 0.0); Value y_42472 = element(t87705, 1.0); Value d_42473 = element(t87705, 2.0); Value a2_42474 = element(t87705, 3.0); Value b_42475 = element(t87705, 4.0); Value n3_42476 = element(t87705, 5.0); Value i_42477 = c[1]; 
{ double k_42478 = 0.0;
for (; (k_42478 <= 8.0); (k_42478 = (k_42478 + 1.0))) {
{
Value w_42479 = ({ const Value t87707[] = {Value((num(d_42473) * ((-6.0) + (12.0 * k_42478))))}; call(clk2_41242, undefined, t87707, uint32_t(1)); }); double c2_42480 = std::cos(num(w_42479)); double s2_42481 = std::sin(num(w_42479)); bool e_42482 = ((k_42478 == 0.0) || (k_42478 == 8.0));
(void)({ const Value t87708 = p_42456; ({ const Value t87709[] = {((truthy(i_42477) ? (k_42478 == 0.0) : (k_42478 == 8.0)) ? TX(5402) : W8_42459), Value((e_42482 ? 2.0 : (truthy(Jmod(k_42478, 4.0)) ? 0.8 : 1.6))), add(X_42471, Value((c2_42480 * 30.0))), add(y_42472, Value((s2_42481 * 30.0))), add(X_42471, Value((c2_42480 * ((e_42482 || (k_42478 == 4.0)) ? 24.0 : 27.0)))), add(y_42472, Value((s2_42481 * ((e_42482 || (k_42478 == 4.0)) ? 24.0 : 27.0))))}; invoke(t87708, NM(204), SITE(56856), t87709, uint32_t(6)); }); });
}
} }
(void)({ const Value t87710 = p_42456; ({ const Value t87711[] = {b_42475, add(X_42471, Value((num(d_42473) * (-1.0)))), Value((num(y_42472) - 36.0)), Value(6.4), W8_42459, st4_42460}; invoke(t87710, NM(2464), SITE(56857), t87711, uint32_t(6)); }); });
(void)({ const Value t87712 = p_42456; ({ const Value t87713[] = {a2_42474, add(X_42471, Value((num(d_42473) * 36.0))), add(y_42472, Value(1.0)), Value(6.4), W8_42459, st4_42460}; invoke(t87712, NM(2464), SITE(56858), t87713, uint32_t(6)); }); });
(void)({ const Value t87714 = p_42456; ({ const Value t87715[] = {n3_42476, X_42471, add(y_42472, Value(16.0)), Value(5.8), TX(5364), made(SHAPE(1071), {Value(28.0)})}; invoke(t87714, NM(570), SITE(56859), t87715, uint32_t(6)); }); });
return undefined;
}
// back 5632
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value p_43069 = c[0]; Value S37_43070 = c[1]; 
(void)({ const Value t89074 = p_43069; ({ const Value t89075[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5104), TX(5581), Value(1.4)}; invoke(t89074, NM(250), SITE(57734), t89075, uint32_t(5)); }); });
(void)({ const Value t89076 = p_43069; ({ const Value t89077[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(4844)}; invoke(t89076, NM(250), SITE(57735), t89077, uint32_t(3)); }); });
(void)({ const Value t89078 = p_43069; ({ const Value t89079[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t89080 = p_43069; ({ const Value t89081[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t89080, NM(1667), SITE(57736), t89081, uint32_t(3)); }); })}; invoke(t89078, NM(215), SITE(57737), t89079, uint32_t(4)); }); });
(void)({ const Value t89082 = p_43069; ({ const Value t89083[] = {Value(73.0), Value(16.0), Value(58.0), TX(5582), TX(5583)}; invoke(t89082, NM(661), SITE(57738), t89083, uint32_t(5)); }); });
(void)({ const Value t89084 = p_43069; ({ const Value t89085[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t89086 = p_43069; ({ const Value t89087[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t89086, NM(1667), SITE(57739), t89087, uint32_t(3)); }); })}; invoke(t89084, NM(215), SITE(57740), t89085, uint32_t(4)); }); });
(void)({ const Value t89088 = p_43069; ({ const Value t89089[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5584), TX(5585)}; invoke(t89088, NM(661), SITE(57741), t89089, uint32_t(5)); }); });
(void)({ const Value t89090 = p_43069; ({ const Value t89091[] = {S37_43070, get(S37_43070, NM(1079), SITE(57742)), get(S37_43070, NM(260), SITE(57743)), Value(84.0), Value(7.0), TX(5586)}; invoke(t89090, NM(881), SITE(57744), t89091, uint32_t(6)); }); });
(void)({ const Value t89092 = p_43069; ({ const Value t89093[] = {S37_43070, Value(88.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5587), TX(5587), TX(5588)})})}; invoke(t89092, NM(2465), SITE(57745), t89093, uint32_t(3)); }); });
(void)({ const Value t89094 = p_43069; ({ const Value t89095[] = {S37_43070, Value(62.0), Value(14.0), TX(5587), made(SHAPE(1068), {({ Obj* t89096 = object(2); copyInto(t89096, G.SANS_191); t89096->put(NM(2457), Value(0.14)); Value{t89096}; }), TX(5586)})}; invoke(t89094, NM(2466), SITE(57746), t89095, uint32_t(5)); }); });
(void)({ const Value t89097 = p_43069; ({ const Value t89098[] = {add(add(TX(5554), get(S37_43070, NM(2467), SITE(57747))), TX(4742)), Value((-36.0)), Value(30.0), Value(8.0), TX(5136), made(SHAPE(1003), {Value(1.0)})}; invoke(t89097, NM(570), SITE(57748), t89098, uint32_t(6)); }); });
(void)({ const Value t89099 = p_43069; ({ const Value t89100[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5589), TX(5590)}; invoke(t89099, NM(212), SITE(57749), t89100, uint32_t(7)); }); });
for (Walk t89101(listed({listed({Value((-12.0)), TX(1875), TX(922)}), listed({Value(45.0), TX(1605), TX(1877)})})); t89101.next();) { const Value t89102 = listOf(t89101.now()); Value y_43071 = element(t89102, 0.0); Value hi_43072 = element(t89102, 1.0); Value lo_43073 = element(t89102, 2.0);
{
{ double i_43074 = 0.0;
for (; (i_43074 <= 4.0); (i_43074 = (i_43074 + 1.0))) {
{
Value an2_43075 = ({ const Value t89104[] = {Value((62.0 + (i_43074 * 14.0)))}; call(G.clk_170, undefined, t89104, uint32_t(1)); }); double c2_43076 = std::cos(num(an2_43075)); double q2_43077 = std::sin(num(an2_43075));
(void)({ const Value t89105 = p_43069; ({ const Value t89106[] = {(({ double t89107 = i_43074; (t89107 == (less(y_43071, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5586) : TX(5587)), Value((truthy(Jmod(i_43074, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_43076 * 34.0))), add(y_43071, Value((q2_43077 * 34.0))), Value((75.0 + (c2_43076 * 43.0))), add(y_43071, Value((q2_43077 * 43.0)))}; invoke(t89105, NM(204), SITE(57750), t89106, uint32_t(6)); }); });
}
} }
(void)({ const Value t89108 = p_43069; ({ const Value t89109[] = {hi_43072, Value(91.0), Value((num(y_43071) - 18.0)), Value(7.6), TX(5587), made(SHAPE(1084), {Value(700.0)})}; invoke(t89108, NM(60), SITE(57751), t89109, uint32_t(6)); }); });
(void)({ const Value t89110 = p_43069; ({ const Value t89111[] = {lo_43073, Value(91.0), add(y_43071, Value(18.0)), Value(7.6), TX(5587), made(SHAPE(1084), {Value(700.0)})}; invoke(t89110, NM(60), SITE(57752), t89111, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 6721
Value w6346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43545 = c[0]; Value r_43546 = c[1]; 
Value f3_43547 = ({ const Value t90681[] = {Value((num(r_43546) / num(get(S37_43545, NM(260), SITE(58749)))))}; call(G.clamp3_169, undefined, t90681, uint32_t(1)); });
return listed({({ const Value t90682 = self; ({ const Value t90683[] = {f3_43547}; invoke(t90682, NM(90), SITE(58750), t90683, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// ink 7205
Value w6395(const Call& c) { (void)c;   const Value t_43745 = c.fn->held_()[0];  Value a2_43783 = c[0]; Value b_43784 = c[1]; 
return (truthy(get(t_43745, NM(2283), SITE(59336))) ? b_43784 : a2_43783);
}
// restore 8958
Value w6482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
if (truthy(lengthOf(G.stack_299, SITE(59751)))) {
{
(void)(G.ky_298 = ({ const Value t91943 = G.stack_299; invoke(t91943, NM(188), SITE(59752), nullptr, uint32_t(0)); }));
(void)(G.kx_297 = ({ const Value t91944 = G.stack_299; invoke(t91944, NM(188), SITE(59753), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t91945 = get(G.P_287, NM(61), SITE(59754)); ({ const Value t91946[] = {self}; invoke(t91945, NM(280), SITE(59755), t91946, uint32_t(1)); }); });
return undefined;
}
// mat5 10431
Value f6600(Value q2_44812, Value a2_44813, Value css11_44807, Value mixc14_44808, Value K_44805, Value z_44806, Value L2_44809, double dark4_44810) { if (missing(a2_44813)) a2_44813 = Value(1.0); 
return ({ const Value t93613[] = {({ const Value t93614[] = {({ const Value t93615 = K_44805; ({ const Value t93616[] = {z_44806, ({ const Value t93617 = L2_44809; ({ const Value t93618[] = {q2_44812}; invoke(t93617, NM(237), SITE(60872), t93618, uint32_t(1)); }); })}; invoke(t93615, NM(256), SITE(60873), t93616, uint32_t(2)); }); }), get(L2_44809, NM(63), SITE(60874)), Value(dark4_44810)}; call(mixc14_44808, undefined, t93614, uint32_t(3)); }), a2_44813}; call(css11_44807, undefined, t93613, uint32_t(2)); });
}
Value w6600(const Call& c) { (void)c; const Value css11_44807 = c.fn->held_()[0]; const Value mixc14_44808 = c.fn->held_()[1]; const Value K_44805 = c.fn->held_()[2]; const Value z_44806 = c.fn->held_()[3]; const Value L2_44809 = c.fn->held_()[4]; const double dark4_44810 = num(c.fn->held_()[5]); return Value(f6600(c[0], c[1], css11_44807, mixc14_44808, K_44805, z_44806, L2_44809, dark4_44810)); }
// function 13399
Value w6791(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_46148 = c.fn->held_()[0];  const Value t97512 = listOf(c[0]); Value a2_46154 = element(t97512, 0.0); Value h4_46155 = element(t97512, 1.0); Value k_46156 = element(t97512, 2.0); 
double w_46157 = 13.0; double b_46158 = (num(h4_46155) * 0.5); Value wall4_46159 = (equal(k_46156, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t97513 = P14_46148; ({ const Value t97514[] = {add(a2_46154, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_46159}; invoke(t97513, NM(212), SITE(63627), t97514, uint32_t(5)); }); });
(void)({ const Value t97515 = P14_46148; ({ const Value t97516[] = {listed({listed({add(a2_46154, Value(9.0)), Value(24.0)}), listed({add(a2_46154, Value(14.0)), Value(38.0)}), listed({add(a2_46154, Value(50.0)), Value(38.0)}), listed({add(a2_46154, Value(55.0)), Value(24.0)})}), ({ const Value t97517 = P14_46148; ({ const Value t97518[] = {G.COPPER2_458}; invoke(t97517, NM(217), SITE(63628), t97518, uint32_t(1)); }); })}; invoke(t97515, NM(211), SITE(63629), t97516, uint32_t(2)); }); });
(void)({ const Value t97519 = P14_46148; ({ const Value t97520[] = {a2_46154, Value(0.0), Value(w_46157), Value(b_46158), wall4_46159}; invoke(t97519, NM(212), SITE(63630), t97520, uint32_t(5)); }); });
(void)({ const Value t97521 = P14_46148; ({ const Value t97522[] = {listed({listed({a2_46154, Value(0.0)}), listed({a2_46154, Value(b_46158)}), listed({add(a2_46154, Value(w_46157)), Value(b_46158)}), listed({add(a2_46154, Value(w_46157)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_46156) * 0.05)))}; invoke(t97521, NM(220), SITE(63631), t97522, uint32_t(3)); }); });
if (equal(k_46156, Value(2.0))) {
{
(void)({ const Value t97523 = P14_46148; ({ const Value t97524[] = {listed({listed({Value((num(a2_46154) - 1.0)), Value(b_46158)}), listed({add(a2_46154, Value(2.0)), Value((b_46158 + 8.0))}), listed({add(a2_46154, Value(2.0)), Value((b_46158 + 16.0))}), listed({a2_46154, Value((b_46158 + 18.0))}), listed({add(a2_46154, Value(3.0)), Value((b_46158 + 27.0))}), listed({add(a2_46154, Value(5.2)), Value((b_46158 + 30.0))}), listed({add(a2_46154, Value((w_46157 / 2.0))), h4_46155}), listed({add(a2_46154, Value(7.8)), Value((b_46158 + 30.0))}), listed({add(a2_46154, Value(10.0)), Value((b_46158 + 27.0))}), listed({add(a2_46154, Value(13.0)), Value((b_46158 + 18.0))}), listed({add(a2_46154, Value(11.0)), Value((b_46158 + 16.0))}), listed({add(a2_46154, Value(11.0)), Value((b_46158 + 8.0))}), listed({add(a2_46154, Value(14.0)), Value(b_46158)})}), G.COPPER2_458}; invoke(t97523, NM(211), SITE(63632), t97524, uint32_t(2)); }); });
}
} else {
if (equal(k_46156, Value(3.0))) {
{
(void)({ const Value t97525 = P14_46148; ({ const Value t97526[] = {listed({listed({Value((num(a2_46154) - 1.0)), Value(b_46158)}), listed({Value((num(a2_46154) - 1.4)), Value((b_46158 + 5.0))}), listed({add(a2_46154, Value(2.0)), Value((b_46158 + 12.0))}), listed({add(a2_46154, Value(3.6)), Value((b_46158 + 13.0))}), listed({add(a2_46154, Value(3.6)), Value((b_46158 + 20.0))}), listed({add(a2_46154, Value(2.6)), Value((b_46158 + 24.0))}), listed({add(a2_46154, Value((w_46157 / 2.0))), h4_46155}), listed({add(a2_46154, Value(10.4)), Value((b_46158 + 24.0))}), listed({add(a2_46154, Value(9.4)), Value((b_46158 + 20.0))}), listed({add(a2_46154, Value(9.4)), Value((b_46158 + 13.0))}), listed({add(a2_46154, Value(11.0)), Value((b_46158 + 12.0))}), listed({add(a2_46154, Value(14.4)), Value((b_46158 + 5.0))}), listed({add(a2_46154, Value(14.0)), Value(b_46158)})}), G.COPPER2_458}; invoke(t97525, NM(211), SITE(63633), t97526, uint32_t(2)); }); });
}
} else {
(void)({ const Value t97527 = P14_46148; ({ const Value t97528[] = {listed({listed({Value((num(a2_46154) - 0.8)), Value(b_46158)}), listed({add(a2_46154, Value((w_46157 / 2.0))), h4_46155}), listed({add(add(a2_46154, Value(w_46157)), Value(0.8)), Value(b_46158)})}), (truthy(k_46156) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_458)}; invoke(t97527, NM(211), SITE(63634), t97528, uint32_t(2)); }); });
}
}
(void)({ const Value t97529 = P14_46148; ({ const Value t97530[] = {add(a2_46154, Value((w_46157 / 2.0))), Value((b_46158 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t97529, NM(215), SITE(63635), t97530, uint32_t(5)); }); });
return undefined;
}
// marshchurch 13511
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value K_46223 = c[0]; Value i_46224 = c[1]; Value T4_46225 = c[2]; 
Value P14_46226 = f92(K_46223, T4_46225, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97687 = T4_46225; ({ const Value t97688[] = {Value(1.0)}; invoke(t97687, NM(108), SITE(63730), t97688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_46227 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t97689 = P14_46226; ({ const Value t97690[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_279, Value(0.0)}; invoke(t97689, NM(133), SITE(63731), t97690, uint32_t(8)); }); });
(void)({ const Value t97691 = P14_46226; ({ const Value t97692[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_46224, NM(86), SITE(63732)), made(SHAPE(1192), {Value(1.0), white2_46227})}; invoke(t97691, NM(222), SITE(63733), t97692, uint32_t(10)); }); });
(void)({ const Value t97693 = P14_46226; ({ const Value t97694[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t97693, NM(212), SITE(63734), t97694, uint32_t(5)); }); });
Value l_46228 = Value(array());
{ double e_46229 = 1.0;
for (; (e_46229 < 8.0); (e_46229 = (e_46229 + 1.0))) {
(void)({ const Value t97696 = l_46228; ({ const Value t97697[] = {listed({listed({Value(((-13.0) + e_46229)), Value(0.0)}), listed({Value(((-13.0) + e_46229)), Value(11.0)})})}; invoke(t97696, NM(5), SITE(63735), t97697, uint32_t(1)); }); });
} }
(void)({ const Value t97698 = P14_46226; ({ const Value t97699[] = {l_46228, get(P14_46226, NM(205), SITE(63736)), Value(0.5)}; invoke(t97698, NM(213), SITE(63737), t97699, uint32_t(3)); }); });
(void)({ const Value t97700 = P14_46226; ({ const Value t97701[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t97702 = P14_46226; ({ const Value t97703[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t97702, NM(217), SITE(63738), t97703, uint32_t(1)); }); })}; invoke(t97700, NM(211), SITE(63739), t97701, uint32_t(2)); }); });
(void)({ const Value t97704 = P14_46226; ({ const Value t97705[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_46226, NM(205), SITE(63740)), Value(0.9)}; invoke(t97704, NM(213), SITE(63741), t97705, uint32_t(3)); }); });
(void)({ const Value t97706 = P14_46226; ({ const Value t97707[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_46227, Value(false)}; invoke(t97706, NM(215), SITE(63742), t97707, uint32_t(5)); }); });
(void)({ const Value t97708 = P14_46226; ({ const Value t97709[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t97708, NM(220), SITE(63743), t97709, uint32_t(3)); }); });
(void)({ const Value t97710 = P14_46226; ({ const Value t97711[] = {Value(30.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t97710, NM(229), SITE(63744), t97711, uint32_t(5)); }); });
(void)({ const Value t97712 = P14_46226; ({ const Value t97713[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(72), Value(3.0)}; invoke(t97712, NM(229), SITE(63745), t97713, uint32_t(5)); }); });
return undefined;
}
// quay 14697
Value w6896(const Call& c) { Globals& G = *now_; (void)c;     Value K_46979 = c[0]; Value l_46980 = c[1]; Value T4_46981 = c[2]; 
Value P14_46982 = f92(K_46979, made(SHAPE(31), {get(element(l_46980, 0.0), NM(0), SITE(65016)), get(element(l_46980, 0.0), NM(33), SITE(65017)), get(T4_46981, NM(200), SITE(65018)), ({ const Value t99869[] = {K_46979, get(T4_46981, NM(88), SITE(65019))}; call(G.near22_483, undefined, t99869, uint32_t(2)); }), get(T4_46981, NM(205), SITE(65020)), get(T4_46981, NM(108), SITE(65021))}), undefined);
double a2_46983 = ({ get(element(l_46980, 0.0), NM(0), SITE(65022)); (0.0); }); double w_46984 = ({ double t99873 = ({ Value t99872 = get(({ const Value t99870 = l_46980; ({ const Value t99871[] = {Value((-1.0))}; invoke(t99870, NM(6), SITE(65023), t99871, uint32_t(1)); }); }), NM(0), SITE(65024)); (num(t99872) - num(get(element(l_46980, 0.0), NM(0), SITE(65025)))); }); (t99873 / num(get(T4_46981, NM(200), SITE(65026)))); });
(void)({ a2_46983; undefined; });
(void)({ const Value t99874 = P14_46982; ({ const Value t99875[] = {({ Arr* t99876 = array(3); t99876->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_46984), Value(1.0)})})); t99876->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_46984), Value(0.55)})})); spread(t99876, ({ const Value t99877 = l_46980; ({ const Value t99878[] = {Value(function(w6897, "", 1, {l_46980, T4_46981}, 2))}; invoke(t99877, NM(41), SITE(65027), t99878, uint32_t(1)); }); })); Value{t99876}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t99874, NM(213), SITE(65028), t99875, uint32_t(3)); }); });
for (Walk t99879(l_46980); t99879.next();) { Value p_46986 = t99879.now();
if ((Jmod(num(get(p_46986, NM(92), SITE(65029))), 6.0) == 2.0)) {
{
double u_46987 = ({ double t99881 = ({ Value t99880 = get(p_46986, NM(0), SITE(65030)); (num(t99880) - num(get(element(l_46980, 0.0), NM(0), SITE(65031)))); }); (t99881 / num(get(T4_46981, NM(200), SITE(65032)))); });
(void)({ const Value t99882 = P14_46982; ({ const Value t99883[] = {listed({listed({listed({Value(u_46987), Value(0.0)}), listed({Value(u_46987), Value(6.0)})}), listed({listed({Value(u_46987), Value(6.0)}), listed({Value((u_46987 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t99882, NM(213), SITE(65033), t99883, uint32_t(3)); }); });
(void)({ const Value t99884 = P14_46982; ({ const Value t99885[] = {Value((u_46987 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t99884, NM(212), SITE(65034), t99885, uint32_t(5)); }); });
(void)({ const Value t99886 = P14_46982; ({ const Value t99887[] = {Value((u_46987 + 1.3)), Value(5.9), Value(2.6), G.WARM3_275, Value(1.0), Value(0.4)}; invoke(t99886, NM(225), SITE(65035), t99887, uint32_t(6)); }); });
(void)({ const Value t99888 = P14_46982; ({ const Value t99889[] = {Value((u_46987 + 1.3)), Value(5.9), Value(3.0), G.WARM3_275, Value(0.26), Value(0.4)}; invoke(t99888, NM(227), SITE(65036), t99889, uint32_t(6)); }); });
}
}
}
return undefined;
}
// species 15272
Value w6945(const Call& c) { (void)c;     Value r_47158 = c[0]; 
return (less(r_47158, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : (less(r_47158, Value(0.7), 0) ? listed({TX(1755), Value(12.0), Value(18.0)}) : listed({TX(79), Value(1.5), Value(3.0)})));
}
// valley 16450
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value X_47658 = c[0]; Value z_47659 = c[1]; Value base9_47660 = c[2]; Value k_47661 = c[3]; Value sd_47662 = c[4]; Value w_47663 = c[5]; Value land_47664 = c[6]; 
Value R3_47665 = ({ const Value t101553[] = {sd_47662, add(Value(1430.0), k_47661), Value((num(X_47658) / ((num(z_47659) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t101553, uint32_t(3)); }); Value q2_47666 = ({ const Value t101554[] = {sd_47662, add(Value(1440.0), k_47661), Value((num(X_47658) / ((num(z_47659) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t101554, uint32_t(3)); }); Value B12_47667 = ({ const Value t101555[] = {w_47663, X_47658}; call(G.far2_358, undefined, t101555, uint32_t(2)); });
Value T4_47668 = ({ const Value t101556[] = {sd_47662, X_47658}; call(G.terrace_534, undefined, t101556, uint32_t(2)); });
if (less(z_47659, Value(60.0), 0)) {
return ({ Value t101559 = ({ const Value t101557[] = {Value(({ double t101558 = (G.WATER_532 + 2.0); Jmax(t101558, (num(base9_47660) - 7.0)); })), Value((num(base9_47660) - 0.5)), T4_47668}; call(G.mix_26, undefined, t101557, uint32_t(3)); }); add(t101559, Value((0.5 * num(q2_47666)))); });
}
if (less(z_47659, Value(80.0), 0)) {
return ({ Value t101562 = ({ const Value t101560[] = {Value((G.WATER_532 + 2.0)), Value(({ double t101561 = (G.WATER_532 + 2.0); Jmax(t101561, (num(base9_47660) - 5.0)); })), T4_47668}; call(G.mix_26, undefined, t101560, uint32_t(3)); }); add(t101562, Value((0.6 * num(q2_47666)))); });
}
if (less(z_47659, Value(120.0), 0)) {
return ({ double t101564 = G.WATER_532; add(Value(t101564), (less(({ const Value t101563[] = {sd_47662, Value(1450.0), Value((num(X_47658) / 700.0))}; call(G.noise_30, undefined, t101563, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_47666) : Value((-3.0)))); });
}
if (less(z_47659, Value(200.0), 0)) {
return Value((G.WATER_532 - 4.0));
}
if (less(z_47659, Value(300.0), 0)) {
return Value((less(B12_47667, Value(262.0), 0) ? ({ double t101565 = (G.WATER_532 + 2.5); (t101565 + (1.5 * num(q2_47666))); }) : (G.WATER_532 - 4.0)));
}
if (less(z_47659, Value(600.0), 0)) {
return Value(({ double t101567 = ({ double t101566 = (G.WATER_532 + 6.0); (t101566 + (9.0 * num(add(R3_47665, Value(0.5))))); }); (t101567 + (2.0 * num(q2_47666))); }));
}
Value hill2_47669 = ({ const Value t101568[] = {sd_47662, Value(1460.0), Value((num(X_47658) / 2300.0))}; call(G.noise_30, undefined, t101568, uint32_t(3)); });
if (less(z_47659, Value(1200.0), 0)) {
return Value(({ double t101570 = ({ double t101569 = (G.WATER_532 + 66.0); (t101569 + (30.0 * num(add(R3_47665, Value((num(hill2_47669) * 0.7)))))); }); (t101570 + (7.0 * num(q2_47666))); }));
}
if (less(z_47659, Value(2400.0), 0)) {
return Value(({ double t101572 = ({ double t101571 = (G.WATER_532 + 138.0); (t101571 + (34.0 * num(R3_47665))); }); (t101572 + (9.0 * num(q2_47666))); }));
}
return Value(({ double t101576 = ({ double t101575 = ({ double t101574 = ({ double t101573 = G.WATER_532; (t101573 + (less(z_47659, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t101574 + (22.0 * num(R3_47665))); }); (t101575 + (8.0 * num(q2_47666))); }); (t101576 + (Jmax(0.0, (num(z_47659) - 6000.0)) * 0.004)); }));
}
// r 16849
Value f7052(Value a2_47714, Value b_47715, Value c2_47716, Box* n3_47717) { Globals& G = *now_; 
return ({ const Value t101629[] = {a2_47714, b_47715, c2_47716, (n3_47717->v = Value((num(n3_47717->v) + 1.0)))}; call(G.hash_29, undefined, t101629, uint32_t(4)); });
}
Value w7052(const Call& c) { (void)c; const Value a2_47714 = c.fn->held_()[0]; const Value b_47715 = c.fn->held_()[1]; const Value c2_47716 = c.fn->held_()[2]; Box* n3_47717 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7052(a2_47714, b_47715, c2_47716, n3_47717)); }
// rest 19435
Value w7180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_48166 = c[0]; Value t_48167 = c[1]; 
Value T4_48168 = get(self, NM(809), SITE(67236)); Value S37_48169 = get(self, NM(2556), SITE(67237)); Value M7_48170 = get(self, NM(586), SITE(67238)); Value here3_48172 = ({ const Value t102795[] = {get(T4_48168, NM(168), SITE(67239))}; construct(global(NM(433), SITE(67240)), t102795, uint32_t(1)); }); Value drop3_48173 = Value(function(w7182, "drop3", 1, {M7_48170, t_48167, self}, 2));
for (Walk t102796(({ const Value t102797 = M7_48170; invoke(t102797, NM(421), SITE(67241), nullptr, uint32_t(0)); })); t102796.next();) { Value o_48177 = t102796.now();
if (truthy(({ const Value t102804 = ({ const Value t102803 = ({ const bool t102800 = !truthy(({ const Value t102798 = here3_48172; ({ const Value t102799[] = {o_48177}; invoke(t102798, NM(10), SITE(67242), t102799, uint32_t(1)); }); })); t102800 ? Value(t102800) : get(o_48177, NM(502), SITE(67243)); }); truthy(t102803) ? t102803 : ({ const Value t102801 = S37_48169; ({ const Value t102802[] = {o_48177}; invoke(t102801, NM(10), SITE(67244), t102802, uint32_t(1)); }); }); }); truthy(t102804) ? t102804 : Value((f7181(o_48177, T4_48168) > 470.0)); }))) {
(void)({ const Value t102805[] = {o_48177}; call(drop3_48173, undefined, t102805, uint32_t(1)); });
}
}
Value wait_48174 = ({ const Value t102808 = ({ const Value t102806 = get(T4_48168, NM(168), SITE(67245)); ({ const Value t102807[] = {Value(function(w7183, "", 1, {S37_48169, M7_48170, T4_48168}, 2))}; invoke(t102806, NM(4), SITE(67246), t102807, uint32_t(1)); }); }); ({ const Value t102809[] = {Value(function(w7184, "", 2, {T4_48168}, 2))}; invoke(t102808, NM(21), SITE(67247), t102809, uint32_t(1)); }); });
(void)({ const Value t102812 = ({ const Value t102810 = get(self, NM(37), SITE(67248)); ({ const Value t102811[] = {Value(function(w7185, "", 1, {out8_48166, t_48167, self}, 2))}; invoke(t102810, NM(4), SITE(67249), t102811, uint32_t(1)); }); }); set(self, NM(37), t102812, SITE(67250)); t102812; });
for (Walk t102813(wait_48174); t102813.next();) { Value o_48182 = t102813.now();
{
if (!truthy(lengthOf(get(self, NM(450), SITE(67251)), SITE(67252)))) {
{
Value far6_48183 = null;
for (Walk t102814(({ const Value t102815 = M7_48170; invoke(t102815, NM(421), SITE(67253), nullptr, uint32_t(0)); })); t102814.next();) { Value q2_48184 = t102814.now();
if ((!truthy(far6_48183) || ({ double t102816 = f7181(q2_48184, T4_48168); (t102816 > f7181(far6_48183, T4_48168)); }))) {
(void)(far6_48183 = q2_48184);
}
}
if (truthy(({ const Value t102818 = far6_48183; !truthy(t102818) ? t102818 : Value(({ double t102817 = f7181(far6_48183, T4_48168); (t102817 > (f7181(o_48182, T4_48168) + 40.0)); })); }))) {
(void)({ const Value t102819[] = {far6_48183}; call(drop3_48173, undefined, t102819, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t102820 = M7_48170; ({ const Value t102821[] = {o_48182, ({ const Value t102822 = get(self, NM(450), SITE(67254)); invoke(t102822, NM(208), SITE(67255), nullptr, uint32_t(0)); })}; invoke(t102820, NM(162), SITE(67256), t102821, uint32_t(2)); }); });
}
}
for (Walk t102823(M7_48170); t102823.next();) { const Value t102824 = listOf(t102823.now()); Value o_48185 = element(t102824, 0.0); Value id_48186 = element(t102824, 1.0);
{
double full_48187 = ({ Value t102825 = get(o_48185, NM(568), SITE(67257)); (num(t102825) / Jmax(5.0, num(get(o_48185, NM(150), SITE(67258))))); }); Value pull2_48188 = ({ Value t102828 = ({ const Value t102826 = get(o_48185, NM(75), SITE(67259)); truthy(t102826) ? t102826 : Value(0.0); }); add(t102828, Value((full_48187 * Jpow(({ Value t102827 = get(o_48185, NM(150), SITE(67260)); (num(t102827) / num(get(o_48185, NM(38), SITE(67261)))); }), 3.0)))); });
(void)({ const Value t102829 = out8_48166; ({ const Value t102830[] = {made(SHAPE(1244), {id_48186, ({ const Value t102831[] = {o_48185}; call(G.rush_623, undefined, t102831, uint32_t(1)); }), Value(({ Value t102832 = get(o_48185, NM(64), SITE(67262)); (num(t102832) - num(get(T4_48168, NM(64), SITE(67263)))); })), ({ const Value t102833 = get(T4_48168, NM(1316), SITE(67264)); ({ const Value t102834[] = {o_48185}; invoke(t102833, NM(91), SITE(67265), t102834, uint32_t(1)); }); }), Value(({ Value t102835 = get(o_48185, NM(150), SITE(67266)); (num(t102835) * num(get(o_48185, NM(96), SITE(67267)))); })), ({ const Value t102836[] = {Value((num(pull2_48188) / full_48187)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t102836, uint32_t(3)); })})}; invoke(t102829, NM(5), SITE(67268), t102830, uint32_t(1)); }); });
}
}
return undefined;
}
// horn 19768
Value w7211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_48347 = c[0]; Value E2_48348 = c[1]; Value tm_48349 = c[2]; Value st4_48350 = c[3]; 
Value T4_48351 = get(self, NM(809), SITE(67732));
if (truthy(({ const bool t103238 = (equal(E2_48348, T4_48351) || !equal(M7_48347, T4_48351)); t103238 ? Value(t103238) : get(st4_48350, NM(833), SITE(67733)); }))) {
return undefined;
}
Value e_48352 = ({ const Value t103239 = get(self, NM(2234), SITE(67734)); ({ const Value t103240[] = {E2_48348}; invoke(t103239, NM(159), SITE(67735), t103240, uint32_t(1)); }); });
if (!truthy(e_48352)) {
(void)({ const Value t103241 = get(self, NM(2234), SITE(67736)); ({ const Value t103242[] = {E2_48348, (e_48352 = made(SHAPE(1252), {get(T4_48351, NM(105), SITE(67737)), Value(0.0)}))}; invoke(t103241, NM(162), SITE(67738), t103242, uint32_t(2)); }); });
}
if (((less(tm_48349, Value(1.55), 0) && !truthy(get(e_48352, NM(1939), SITE(67739)))) && less(get(T4_48351, NM(904), SITE(67740)), Value(0.3), 1))) {
{
(void)({ const double t103243 = 1.0; set(e_48352, NM(1939), Value(t103243), SITE(67741)); t103243; });
bool sc_48353 = equal(({ Value t103245; t103245 = ({ const Value t103246 = get(self, NM(1127), SITE(67742)); if (t103246.none()) goto L103244; get(t103246, NM(94), SITE(67743)); }); L103244: t103245; }), E2_48348);
if (((sc_48353 || less(({ const Value t103247 = self; invoke(t103247, NM(1250), SITE(67744), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t103249 = get(T4_48351, NM(105), SITE(67745)); less(t103249, ({ const Value t103248 = get(self, NM(2274), SITE(67746)); truthy(t103248) ? t103248 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t103250 = get(T4_48351, NM(1316), SITE(67747)); ({ const Value t103251[] = {E2_48348, ({ const Value t103252 = get(T4_48351, NM(1316), SITE(67748)); ({ const Value t103253[] = {Value((sc_48353 ? 2.0 : 1.0))}; invoke(t103252, NM(1305), SITE(67749), t103253, uint32_t(1)); }); }), TX(4627)}; invoke(t103250, NM(2527), SITE(67750), t103251, uint32_t(3)); }); });
(void)({ const Value t103254 = add(get(T4_48351, NM(105), SITE(67751)), Value(2.0)); set(self, NM(2274), t103254, SITE(67752)); t103254; });
if (less(({ const Value t103255 = self; invoke(t103255, NM(1250), SITE(67753), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t103256 = get(get(T4_48351, NM(1316), SITE(67754)), NM(1873), SITE(67755)); ({ const Value t103257[] = {made(SHAPE(1233), {E2_48348, Value((Jmax(0.2, num(tm_48349)) + 0.45)), Value(function(w7212, "do", 1, {T4_48351}, 2))})}; invoke(t103256, NM(5), SITE(67756), t103257, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// when 20521
Value w7282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48716 = c[0]; 
Value T4_48717 = get(self, NM(809), SITE(68590)); double d_48718 = ({ Value t104088 = get(o_48716, NM(64), SITE(68591)); (num(t104088) - num(get(T4_48717, NM(64), SITE(68592)))); }); double u_48719 = ({ Value t104090 = get(T4_48717, NM(150), SITE(68593)); (num(t104090) - ({ Value t104089 = get(o_48716, NM(150), SITE(68594)); (num(t104089) * num(get(o_48716, NM(96), SITE(68595)))); })); }); double L2_48720 = (num(({ Value t104091 = get(o_48716, NM(11), SITE(68596)); add(t104091, get(T4_48717, NM(11), SITE(68597))); })) / 2.0);
if ((std::fabs(d_48718) < L2_48720)) {
return listed({Value(0.0), Value(((u_48719 > 0.1) ? ((d_48718 + L2_48720) / u_48719) : 9.0))});
}
if (((d_48718 < 0.0) || (u_48719 < 0.1))) {
return null;
}
return listed({Value(((d_48718 - L2_48720) / u_48719)), Value(((d_48718 + L2_48720) / u_48719))});
}
// squeeze 22317
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value t_49421 = c[0]; 
double u_49422 = (0.5 + (0.5 * num(({ const Value t106329[] = {Value((num(t_49421) * 2.6))}; call(G.sin2_708, undefined, t106329, uint32_t(1)); }))));
return made(SHAPE(1299), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_49422))), Value((-0.26))}), Value((0.08 * num(({ const Value t106330[] = {Value((num(t_49421) * 5.0))}; call(G.sin2_708, undefined, t106330, uint32_t(1)); })))), Value((0.03 * num(({ const Value t106331[] = {Value((num(t_49421) * 2.6))}; call(G.sin2_708, undefined, t106331, uint32_t(1)); }))))});
}
// spell 23405
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value T4_49592 = c[0]; Value id_49593 = c[1]; Value every_49594 = c[2]; Value chance_49595 = c[3]; Value from3_49596 = c[4]; Value to_49597 = c[5]; Value ramp_49598 = c[6]; Value n3_49599 = c[7]; 
double u_49600 = ({ double t106617 = (num(T4_49592) / num(every_49594)); (t106617 + Jmod(({ double t106616 = (num(id_49593) * 0.37); (t106616 + (num(n3_49599) * 0.619)); }), 1.0)); }); Value i_49601 = ({ const Value t106618[] = {Value(u_49600)}; call(G.floor_736, undefined, t106618, uint32_t(1)); }); double f3_49602 = (u_49600 - num(i_49601));
return Value((less(({ const Value t106622[] = {Value(double(i32(num(id_49593)) | i32(0.0))), n3_49599, i_49601}; call(G.hash_29, undefined, t106622, uint32_t(3)); }), chance_49595, 0) ? ({ Value t106621 = ({ const Value t106619[] = {Value(f3_49602), from3_49596, add(from3_49596, ramp_49598)}; call(G.ease_28, undefined, t106619, uint32_t(3)); }); (num(t106621) * (1.0 - num(({ const Value t106620[] = {Value(f3_49602), Value((num(to_49597) - num(ramp_49598))), to_49597}; call(G.ease_28, undefined, t106620, uint32_t(3)); })))); }) : 0.0));
}
// leads 26480
Value w7579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_49934 = c[0]; 
return ({ const Value t107211 = ({ const Value t107209 = G.TRACKS_849; ({ const Value t107210[] = {name_49934}; invoke(t107209, NM(10), SITE(71570), t107210, uint32_t(1)); }); }); !truthy(t107211) ? t107211 : Value(!(equal(name_49934, TX(6239)) && !equal(get(get(get(self, NM(30), SITE(71571)), NM(63), SITE(71572)), NM(1), SITE(71573)), TX(41)))); });
}
// r 27493
Value w7667(const Call& c) { Globals& G = *now_; (void)c;   const Value i_50181 = c.fn->held_()[0];  Value n3_50191 = c[0]; 
return ({ const Value t107985[] = {({ const Value t107986 = get(i_50181, NM(86), SITE(72194)); truthy(t107986) ? t107986 : Value(1.0); }), n3_50191}; call(G.hash_29, undefined, t107985, uint32_t(2)); });
}
// shop 27676
Value w7681(const Call& c) { (void)c;     Value K_50254 = c[0]; Value i_50255 = c[1]; Value B12_50256 = c[2]; Value T4_50257 = c[3]; 
(void)({ const Value t108221 = B12_50256; ({ const Value t108222[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t108223 = T4_50257; ({ const Value t108224[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t108223, NM(614), SITE(72310), t108224, uint32_t(1)); }); })}; invoke(t108221, NM(235), SITE(72311), t108222, uint32_t(5)); }); });
(void)({ const Value t108225 = B12_50256; ({ const Value t108226[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t108227 = T4_50257; ({ const Value t108228[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t108227, NM(614), SITE(72312), t108228, uint32_t(1)); }); })}; invoke(t108225, NM(235), SITE(72313), t108226, uint32_t(5)); }); });
(void)({ const Value t108229 = T4_50257; ({ const Value t108230[] = {B12_50256}; invoke(t108229, NM(398), SITE(72314), t108230, uint32_t(1)); }); });
(void)({ const Value t108231 = B12_50256; ({ const Value t108232[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t108233 = T4_50257; ({ const Value t108234[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t108233, NM(614), SITE(72315), t108234, uint32_t(1)); }); })}; invoke(t108231, NM(250), SITE(72316), t108232, uint32_t(2)); }); });
for (Walk t108235(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t108235.next();) { Value x_50258 = t108235.now();
(void)({ const Value t108236 = B12_50256; ({ const Value t108237[] = {Value((num(x_50258) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t108238 = T4_50257; ({ const Value t108239[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t108238, NM(614), SITE(72317), t108239, uint32_t(1)); }); })}; invoke(t108236, NM(235), SITE(72318), t108237, uint32_t(5)); }); });
}
(void)({ const Value t108240 = B12_50256; ({ const Value t108241[] = {TX(6252), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t108242 = K_50254; ({ const Value t108243[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t108242, NM(198), SITE(72319), t108243, uint32_t(2)); }); }), Value(700.0)}; invoke(t108240, NM(60), SITE(72320), t108241, uint32_t(6)); }); });
(void)({ const Value t108244 = B12_50256; ({ const Value t108245[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t108246 = T4_50257; ({ const Value t108247[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t108246, NM(614), SITE(72321), t108247, uint32_t(1)); }); })}; invoke(t108244, NM(235), SITE(72322), t108245, uint32_t(5)); }); });
return undefined;
}
// function 27774
Value w7697(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50305 = c.fn->held_()[0]; const Value len_50290 = c.fn->held_()[1]; const Value lane3_50289 = c.fn->held_()[2]; const bool rest5_50294 = truthy(c.fn->held_()[3]);  const Value t108439 = listOf(c[0]); Value s2_50306 = element(t108439, 0.0); Value n3_50307 = element(t108439, 1.0); Value t108440 = element(t108439, 2.0); if (t108440.undef()) t108440 = Value(0.0); Value in__50308 = t108440; 
return Value((less(s2_50306, x_50305, 1) ? ({ double t108444 = (num(s2_50306) - num(x_50305)); (t108444 >= (({ double t108443 = (num(add(n3_50307, len_50290)) / 2.0); (t108443 + ({ double t108442 = G.KEEP3_864; Jmax(Jmax(t108442, num(add(({ const Value t108441[] = {len_50290}; call(G.need_885, undefined, t108441, uint32_t(1)); }), Value(0.15)))), num(in__50308)); })); }) - 0.01)); }) : (({ double t108449 = (num(x_50305) - num(s2_50306)); (t108449 >= ({ double t108448 = (num(add(n3_50307, len_50290)) / 2.0); (t108448 + ({ Value t108447 = ({ const Value t108445[] = {len_50290}; call(G.into_883, undefined, t108445, uint32_t(1)); }); Jmax(num(t108447), num(add(({ const Value t108446[] = {n3_50307}; call(G.need_885, undefined, t108446, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_50289, TX(1098)) || rest5_50294) || less(len_50290, Value(5.6), 0)))));
}
// pieces 28029
Value w7723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50441 = c[0]; Value i_50442 = c[1]; 
return ({ const Value t108947 = get(self, NM(168), SITE(73105)); ({ const Value t108948[] = {Value(function(w7724, "", 1, {i_50442, K_50441}, 2))}; invoke(t108947, NM(41), SITE(73106), t108948, uint32_t(1)); }); });
}
// function 28435
Value w7742(const Call& c) { (void)c;   const Value S37_50500 = c.fn->held_()[0]; const Value s2_50502 = c.fn->held_()[1]; const double gap3_50507 = num(c.fn->held_()[2]); const Value v_50506 = c.fn->held_()[3];  Value c2_50513 = c[0]; Value i_50514 = c[1]; 
return ({ const Value t109151 = c2_50513; ({ const Value t109152[] = {Value(({ Value t109153 = get(S37_50500, NM(0), SITE(73265)); (num(t109153) - ((num(s2_50502) * num(i_50514)) * gap3_50507)); })), get(c2_50513, NM(88), SITE(73266)), made(SHAPE(175), {v_50506})}; invoke(t109151, NM(898), SITE(73267), t109152, uint32_t(3)); }); });
}
// into 34700
static Sleeper g7958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_51143 = c.fn->held_()[0]; const Value g_51142 = c.fn->held_()[1]; Value a2_51150 = c[0]; Value t112494 = c[1]; if (t112494.undef()) t112494 = Value(0.0); Value seat3_51151 = t112494; 
(void)(co_await Each{({ const Value t112495 = a2_51150; ({ const Value t112496[] = {Value(({ Value t112497 = add(get(self, NM(0), SITE(75739)), Value(0.3)); (num(t112497) - (num(seat3_51151) * 0.9)); })), ({ Value t112498 = get(self, NM(91), SITE(75740)); add(t112498, Value((num(seat3_51151) * 0.05))); })}; invoke(t112495, NM(898), SITE(75741), t112496, uint32_t(2)); }); })});
(void)({ const Value t112499 = L2_51143; ({ const Value t112500[] = {(truthy(({ const Value t112501 = L2_51143; ({ const Value t112502[] = {Value(0.5)}; invoke(t112501, NM(584), SITE(75742), t112502, uint32_t(1)); }); })) ? TX(1056) : TX(1155)), Value((-14.0)), self}; invoke(t112499, NM(882), SITE(75743), t112500, uint32_t(3)); }); });
(void)({ const bool t112503 = true; set(a2_51150, NM(908), Value(t112503), SITE(75744)); t112503; });
if (!truthy(seat3_51151)) {
(void)({ const bool t112504 = true; set(g_51142, NM(939), Value(t112504), SITE(75745)); t112504; });
}
co_return undefined;
}
Value w7958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 34711
Value w7961(const Call& c) { (void)c; Value self = c.self;  const Value g_51142 = c.fn->held_()[0]; const Value L2_51143 = c.fn->held_()[1];   
(void)({ const bool t112511 = false; set(g_51142, NM(479), Value(t112511), SITE(75751)); t112511; });
(void)({ const Value t112512 = get(g_51142, NM(104), SITE(75752)); set(g_51142, NM(65), t112512, SITE(75753)); t112512; });
(void)({ const bool t112513 = true; set(g_51142, NM(928), Value(t112513), SITE(75754)); t112513; });
(void)({ const Value t112514 = L2_51143; ({ const Value t112515[] = {TX(6304), Value((-10.0)), self}; invoke(t112514, NM(882), SITE(75755), t112515, uint32_t(3)); }); });
return undefined;
}
// ball 35497
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value K_51748 = c[0]; Value a2_51749 = c[1]; Value x_51750 = c[2]; Value y_51751 = c[3]; Value m3_51752 = c[4]; Value t_51753 = c[5]; Value line8_51754 = c[6]; 
return ({ const Value t113796 = ({ const Value t113795[] = {K_51748, a2_51749, x_51750, y_51751, m3_51752, line8_51754}; call(G.pen2_1045, undefined, t113795, uint32_t(6)); }); ({ const Value t113797[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t113798[] = {({ const Value t113799 = get(a2_51749, NM(131), SITE(76820)); truthy(t113799) ? t113799 : TX(70); })}; call(t_51753, undefined, t113798, uint32_t(1)); })}; invoke(t113796, NM(215), SITE(76821), t113797, uint32_t(4)); }); });
}
// function 41928
Value w8298(const Call& c) { (void)c;     Value t_52761 = c[0]; 
return ({ const Value t116028[] = {element(({ const Value t116029 = t_52761; ({ const Value t116030[] = {TX(25)}; invoke(t116029, NM(45), SITE(78337), t116030, uint32_t(1)); }); }), 1.0)}; call(global(NM(1057), SITE(78336)), undefined, t116028, uint32_t(1)); });
}
// dog 43245
Value w8338(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1385;
}
// end 43378
Value w8397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52816 = c[0]; 
return Value(({ Value t116143 = ({ const Value t116137[] = {Value(({ double t116142 = ({ Value t116141 = ({ Value t116140 = add(i_52816, Value(0.15)); add(t116140, Value((0.7 * num(({ const Value t116138 = self; ({ const Value t116139[] = {Value(0.0), i_52816}; invoke(t116138, NM(167), SITE(78411), t116139, uint32_t(2)); }); }))))); }); (num(t116141) * G.G3_1184); }); (t116142 / G.STEP5_1182); }))}; call(G.round5_1186, undefined, t116137, uint32_t(1)); }); (num(t116143) * G.STEP5_1182); }));
}
// shape11 47069
Value f8692(double a2_54624, double b_54625, double al_54626, Value col_54627, Value c2_54558, double N8_54578, Value hs_54579, double m3_54566, Value K_54556, Value q2_54557, Value time_54563, Value z_54565, double slim2_54572, double H6_54568, double tip2_54571, Value G15_54567) { 
Value l_54628 = f8688((-1.0), a2_54624, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567); Value r_54629 = f8688(1.0, b_54625, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567);
(void)({ const Value t120491 = c2_54558; invoke(t120491, NM(141), SITE(81223), nullptr, uint32_t(0)); });
(void)({ const Value t120492 = l_54628; ({ const Value t120493[] = {Value(function(w8693, "", 2, {c2_54558}, 2))}; invoke(t120492, NM(12), SITE(81224), t120493, uint32_t(1)); }); });
{ double i_54632 = N8_54578;
for (; (i_54632 >= 0.0); (i_54632 = (i_54632 - 1.0))) {
(void)({ const Value t120495 = c2_54558; ({ const Value t120496[] = {element(element(r_54629, i_54632), 0.0), element(element(r_54629, i_54632), 1.0)}; invoke(t120495, NM(147), SITE(81225), t120496, uint32_t(2)); }); });
} }
(void)({ const Value t120497 = c2_54558; invoke(t120497, NM(146), SITE(81226), nullptr, uint32_t(0)); });
(void)({ const double t120498 = al_54626; set(c2_54558, NM(163), Value(t120498), SITE(81227)); t120498; });
(void)({ const Value t120499 = col_54627; set(c2_54558, NM(49), t120499, SITE(81228)); t120499; });
(void)({ const Value t120500 = c2_54558; invoke(t120500, NM(143), SITE(81229), nullptr, uint32_t(0)); });
return undefined;
}
// W 47176
Value w8699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(30), SITE(81247)), NM(389), SITE(81248));
}
// still 49084
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value x_55957 = c[0]; Value V3_55958 = c[1]; Value P14_55959 = c[2]; Value s2_55960 = c[3]; 
const Value t123148 = V3_55958; needObject(t123148); Value k_55961 = get(t123148, NM(117), SITE(83184)); Value X_55962 = get(t123148, NM(90), SITE(83185)); Value g_55963 = get(t123148, NM(33), SITE(83186)); Value w_55964 = get(t123148, NM(30), SITE(83187)); Value h4_55965 = get(t123148, NM(167), SITE(83188)); Value B12_55966 = get(V3_55958, NM(67), SITE(83189)); Value R3_55967 = ({ const Value t123149[] = {Value(53.0)}; call(G.rng_1401, undefined, t123149, uint32_t(1)); }); Value p_55968 = ({ const Value t123150[] = {x_55957, k_55961}; construct(G.Pen2_1335, t123150, uint32_t(2)); }); double L2_55969 = (num(w_55964) / num(k_55961)); bool late_55970 = less(get(s2_55960, NM(82), SITE(83190)), Value(18.0), 1);
Value G15_55971 = ({ const Value t123151 = x_55957; ({ const Value t123152[] = {Value(0.0), Value(0.0), Value(0.0), B12_55966}; invoke(t123151, NM(233), SITE(83191), t123152, uint32_t(4)); }); });
(void)({ const Value t123153 = G15_55971; ({ const Value t123154[] = {Value(0.0), (late_55970 ? TX(6693) : TX(6694))}; invoke(t123153, NM(234), SITE(83192), t123154, uint32_t(2)); }); });
(void)({ const Value t123155 = G15_55971; ({ const Value t123156[] = {Value(1.0), (late_55970 ? TX(6695) : TX(6696))}; invoke(t123155, NM(234), SITE(83193), t123156, uint32_t(2)); }); });
(void)({ const Value t123157 = G15_55971; set(x_55957, NM(49), t123157, SITE(83194)); t123157; });
(void)({ const Value t123158 = x_55957; ({ const Value t123159[] = {Value(0.0), Value(0.0), w_55964, B12_55966}; invoke(t123158, NM(243), SITE(83195), t123159, uint32_t(4)); }); });

(void)({ const Value t123160 = p_55968; ({ const Value t123161[] = {Value(0.0), B12_55966, Value(function(w8900, "", 1, {Value(L2_55969), R3_55967, Value(late_55970)}, 2))}; invoke(t123160, NM(6), SITE(83196), t123161, uint32_t(3)); }); });
(void)(G15_55971 = ({ const Value t123162 = x_55957; ({ const Value t123163[] = {Value(0.0), B12_55966, Value(0.0), h4_55965}; invoke(t123162, NM(233), SITE(83197), t123163, uint32_t(4)); }); }));
(void)({ const Value t123164 = G15_55971; ({ const Value t123165[] = {Value(0.0), f8899(TX(6697), TX(6698), late_55970)}; invoke(t123164, NM(234), SITE(83198), t123165, uint32_t(2)); }); });
(void)({ const Value t123166 = G15_55971; ({ const Value t123167[] = {Value(1.0), f8899(TX(6699), TX(6700), late_55970)}; invoke(t123166, NM(234), SITE(83199), t123167, uint32_t(2)); }); });
(void)({ const Value t123168 = G15_55971; set(x_55957, NM(49), t123168, SITE(83200)); t123168; });
(void)({ const Value t123169 = x_55957; ({ const Value t123170[] = {Value(0.0), B12_55966, w_55964, Value((num(h4_55965) - num(B12_55966)))}; invoke(t123169, NM(243), SITE(83201), t123170, uint32_t(4)); }); });
{ double n3_55985 = 0.0;
for (; (n3_55985 < 7.0); (n3_55985 = (n3_55985 + 1.0))) {
{
Value y_55986 = add(B12_55966, Value(({ double t123172 = (num(h4_55965) - num(B12_55966)); (t123172 * Jpow((n3_55985 / 7.0), 1.5)); })));
(void)({ const Value t123173 = TX(6701); set(x_55957, NM(49), t123173, SITE(83202)); t123173; });
(void)({ const Value t123174 = x_55957; ({ const Value t123175[] = {Value(0.0), y_55986, w_55964, Value((2.0 + (n3_55985 * 1.2)))}; invoke(t123174, NM(243), SITE(83203), t123175, uint32_t(4)); }); });
{ double a2_55987 = (num(call(R3_55967, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_55987), w_55964, 0); (void)(a2_55987 = ({ double t123176 = a2_55987; (t123176 + ((0.16 + (0.06 * n3_55985)) * num(k_55961))); }))) {
{
double q2_55988 = ((0.05 + (0.022 * n3_55985)) * num(k_55961));
(void)({ const Value t123179 = f8899(({ Value t123178 = listed({TX(6656), TX(4100), TX(6702)}); element(t123178, std::floor((num(call(R3_55967, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(6703), late_55970); set(x_55957, NM(49), t123179, SITE(83204)); t123179; });
(void)({ const Value t123180 = x_55957; invoke(t123180, NM(141), SITE(83205), nullptr, uint32_t(0)); });
(void)({ const Value t123181 = x_55957; ({ const Value t123182[] = {Value(a2_55987), y_55986, Value(q2_55988), Value(M_PI), G.TAU28_1399}; invoke(t123181, NM(158), SITE(83206), t123182, uint32_t(5)); }); });
(void)({ const Value t123183 = x_55957; ({ const Value t123184[] = {Value((a2_55987 + q2_55988)), Value((num(y_55986) - (q2_55988 * 0.25))), Value((q2_55988 * 0.7)), Value(M_PI), G.TAU28_1399}; invoke(t123183, NM(158), SITE(83207), t123184, uint32_t(5)); }); });
(void)({ const Value t123185 = x_55957; invoke(t123185, NM(143), SITE(83208), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// constructor 49720
Value w8933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123386 = Value(array()); set(self, NM(168), t123386, SITE(83302)); t123386; });
(void)({ const Value t123387 = null; set(self, NM(104), t123387, SITE(83303)); t123387; });
(void)({ const Value t123388 = construct(global(NM(375), SITE(83304)), nullptr, uint32_t(0)); set(self, NM(2595), t123388, SITE(83305)); t123388; });
(void)({ const double t123389 = 0.0; set(self, NM(97), Value(t123389), SITE(83306)); t123389; });
(void)({ const Value t123391 = ({ const Value t123390[] = {Value(5370791.0)}; call(G.dice4_1439, undefined, t123390, uint32_t(1)); }); set(self, NM(1250), t123391, SITE(83307)); t123391; });
return self;
}
// near4 50473
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value X_56288 = c[0]; Value x_56289 = c[1]; Value w_56290 = c[2]; 
Value n3_56291 = lengthOf(X_56288, SITE(83603));
(void)(x_56289 = ({ const Value t123744[] = {x_56289, element(X_56288, 0.0), element(X_56288, (num(n3_56291) - 1.0))}; call(G.clamp_25, undefined, t123744, uint32_t(3)); }));
double i_56292 = 0.0;
while ((({ double t123745 = i_56292; (t123745 < (num(n3_56291) - 2.0)); }) && ({ Value t123746 = x_56289; less(t123746, element(X_56288, (i_56292 + 1.0)), 1); }))) {
(i_56292 = (i_56292 + 1.0));
}
double h4_56293 = ({ Value t123747 = element(X_56288, (i_56292 + 1.0)); (num(t123747) - num(element(X_56288, i_56292))); }); double t_56294 = (({ Value t123748 = x_56289; (num(t123748) - num(element(X_56288, i_56292))); }) / h4_56293); double t2_56295 = (t_56294 * t_56294); double t3_56296 = (t2_56295 * t_56294); double a2_56297 = (((2.0 * t3_56296) - (3.0 * t2_56295)) + 1.0); double b_56298 = ((t3_56296 - (2.0 * t2_56295)) + t_56294); double c2_56299 = (((-2.0) * t3_56296) + (3.0 * t2_56295)); double d_56300 = (t3_56296 - t2_56295);
(void)({ const double t123750 = ({ const double t123749 = 0.0; put(w_56290, Value(3.0), Value(t123749)); t123749; }); put(w_56290, Value(0.0), Value(t123750)); t123750; });
(void)({ const double t123751 = a2_56297; put(w_56290, Value(1.0), Value(t123751)); t123751; });
(void)({ const double t123752 = c2_56299; put(w_56290, Value(2.0), Value(t123752)); t123752; });
double p_56301 = ((i_56292 > 0.0) ? (h4_56293 / ({ Value t123753 = element(X_56288, (i_56292 + 1.0)); (num(t123753) - num(element(X_56288, (i_56292 - 1.0)))); })) : 0.0); double q2_56302 = (({ double t123755 = i_56292; (t123755 < (num(n3_56291) - 2.0)); }) ? (h4_56293 / ({ Value t123754 = element(X_56288, (i_56292 + 2.0)); (num(t123754) - num(element(X_56288, i_56292))); })) : 0.0);
if (truthy(p_56301)) {
{
(void)({ const Value t123756 = w_56290; const Value t123757 = Value(0.0); const Value t123758 = element(t123756, t123757); const double t123759 = (num(t123758) - (b_56298 * p_56301)); put(t123756, t123757, Value(t123759)); t123759; });
(void)({ const Value t123760 = w_56290; const Value t123761 = Value(2.0); const Value t123762 = element(t123760, t123761); const Value t123763 = add(t123762, Value((b_56298 * p_56301))); put(t123760, t123761, t123763); t123763; });
}
} else {
{
(void)({ const Value t123764 = w_56290; const Value t123765 = Value(1.0); const Value t123766 = element(t123764, t123765); const double t123767 = (num(t123766) - b_56298); put(t123764, t123765, Value(t123767)); t123767; });
(void)({ const Value t123768 = w_56290; const Value t123769 = Value(2.0); const Value t123770 = element(t123768, t123769); const Value t123771 = add(t123770, Value(b_56298)); put(t123768, t123769, t123771); t123771; });
}
}
if (truthy(q2_56302)) {
{
(void)({ const Value t123772 = w_56290; const Value t123773 = Value(1.0); const Value t123774 = element(t123772, t123773); const double t123775 = (num(t123774) - (d_56300 * q2_56302)); put(t123772, t123773, Value(t123775)); t123775; });
(void)({ const Value t123776 = w_56290; const Value t123777 = Value(3.0); const Value t123778 = element(t123776, t123777); const Value t123779 = add(t123778, Value((d_56300 * q2_56302))); put(t123776, t123777, t123779); t123779; });
}
} else {
{
(void)({ const Value t123780 = w_56290; const Value t123781 = Value(1.0); const Value t123782 = element(t123780, t123781); const double t123783 = (num(t123782) - d_56300); put(t123780, t123781, Value(t123783)); t123783; });
(void)({ const Value t123784 = w_56290; const Value t123785 = Value(2.0); const Value t123786 = element(t123784, t123785); const Value t123787 = add(t123786, Value(d_56300)); put(t123784, t123785, t123787); t123787; });
}
}
return Value(i_56292);
}
// cactus 51700
Value w9040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56685 = c[0]; 
double a2_56686 = (0.3 + (0.2 * num(({ const Value t124601[] = {s2_56685, Value(1.0)}; call(G.hash_29, undefined, t124601, uint32_t(2)); })))); double b_56687 = (0.4 + (0.2 * num(({ const Value t124602[] = {s2_56685, Value(2.0)}; call(G.hash_29, undefined, t124602, uint32_t(2)); })))); double w_56688 = 0.045;
return listed({listed({Value((-w_56688)), Value(0.0)}), listed({Value((-w_56688)), Value(a2_56686)}), listed({Value((-0.2)), Value(a2_56686)}), listed({Value((-0.2)), Value((a2_56686 + 0.3))}), listed({Value((-0.13)), Value((a2_56686 + 0.3))}), listed({Value((-0.13)), Value((a2_56686 + 0.08))}), listed({Value((-w_56688)), Value((a2_56686 + 0.08))}), listed({Value((-w_56688)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_56688), Value(0.97)}), listed({Value(w_56688), Value((b_56687 + 0.08))}), listed({Value(0.14), Value((b_56687 + 0.08))}), listed({Value(0.14), Value((b_56687 + 0.24))}), listed({Value(0.21), Value((b_56687 + 0.24))}), listed({Value(0.21), Value(b_56687)}), listed({Value(w_56688), Value(b_56687)}), listed({Value(w_56688), Value(0.0)})});
}
// function 51746
Value w9047(const Call& c) { (void)c;     Value q2_56733 = c[0]; 
return element(q2_56733, 3.0);
}
// turning 51749
Value w9049(const Call& c) { (void)c;     Value l_56735 = c[0]; 
return ({ const Value t124648 = l_56735; ({ const Value t124649[] = {Value(function(w9050, "", 3, {l_56735}, 2)), Value(0.0)}; invoke(t124648, NM(478), SITE(84164), t124649, uint32_t(2)); }); });
}
// river3 55982
Value w9072(const Call& c) { (void)c;     Value K_56823 = c[0]; 
return ({ const Value t124888 = get(({ Value t124886 = get(K_56823, NM(351), SITE(84285)); element(t124886, get(K_56823, NM(352), SITE(84286))); }), NM(400), SITE(84287)); truthy(t124888) ? t124888 : get(({ Value t124887 = get(K_56823, NM(351), SITE(84288)); element(t124887, get(K_56823, NM(354), SITE(84289))); }), NM(400), SITE(84290)); });
}
// function 56331
Value w9102(const Call& c) { (void)c;   const Value x_57075 = c.fn->held_()[0];  Value q2_57077 = c[0]; 
return Value(equal(element(q2_57077, 0.0), x_57075));
}
// newhut 56494
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value K_57188 = c[0]; Value i_57189 = c[1]; Value T4_57190 = c[2]; 
Value P14_57191 = f92(K_57188, T4_57190, made(SHAPE(1195), {({ const Value t125836 = K_57188; ({ const Value t125837[] = {Value(0.8), get(T4_57190, NM(200), SITE(84825))}; invoke(t125836, NM(356), SITE(84826), t125837, uint32_t(2)); }); }), Value((less(({ const Value t125838 = T4_57190; ({ const Value t125839[] = {Value(1.0)}; invoke(t125838, NM(108), SITE(84827), t125839, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t125840 = P14_57191; ({ const Value t125841[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1608}; invoke(t125840, NM(211), SITE(84828), t125841, uint32_t(2)); }); });
(void)({ const Value t125842 = P14_57191; ({ const Value t125843[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t125842, NM(211), SITE(84829), t125843, uint32_t(2)); }); });
(void)({ const Value t125844 = P14_57191; ({ const Value t125845[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t125844, NM(218), SITE(84830), t125845, uint32_t(2)); }); });
(void)({ const Value t125846 = P14_57191; ({ const Value t125847[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_57189, NM(86), SITE(84831))}; invoke(t125846, NM(222), SITE(84832), t125847, uint32_t(9)); }); });
(void)({ const Value t125848 = P14_57191; ({ const Value t125849[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t125848, NM(212), SITE(84833), t125849, uint32_t(5)); }); });
(void)({ const Value t125850 = P14_57191; ({ const Value t125851[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_57189, NM(86), SITE(84834)), Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t125850, NM(222), SITE(84835), t125851, uint32_t(10)); }); });
(void)({ const Value t125852 = P14_57191; ({ const Value t125853[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_57191, NM(205), SITE(84836)), Value(0.9)}; invoke(t125852, NM(213), SITE(84837), t125853, uint32_t(3)); }); });
(void)({ const Value t125854 = P14_57191; ({ const Value t125855[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t125854, NM(211), SITE(84838), t125855, uint32_t(3)); }); });
(void)({ const Value t125856 = P14_57191; ({ const Value t125857[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t125856, NM(212), SITE(84839), t125857, uint32_t(5)); }); });
if (less(get(get(K_57188, NM(154), SITE(84840)), NM(328), SITE(84841)), Value(0.0), 1)) {
{ double e_57192 = 0.0;
for (; (e_57192 < 5.0); (e_57192 = (e_57192 + 1.0))) {
(void)({ const Value t125859 = P14_57191; ({ const Value t125860[] = {Value(((-20.0) + (e_57192 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t125861 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t125861, Jmod(e_57192, 3.0)); }), Value(false)}; invoke(t125859, NM(212), SITE(84842), t125860, uint32_t(6)); }); });
} }
}
return undefined;
}
// castlehotel 56556
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value K_57226 = c[0]; Value i_57227 = c[1]; Value T4_57228 = c[2]; 
Value P14_57229 = ({ const Value t125958[] = {K_57226, T4_57228, made(SHAPE(1195), {({ const Value t125959 = K_57226; ({ const Value t125960[] = {Value(0.6), get(T4_57228, NM(200), SITE(84896))}; invoke(t125959, NM(356), SITE(84897), t125960, uint32_t(2)); }); }), Value((less(({ const Value t125961 = T4_57228; ({ const Value t125962[] = {Value(1.0)}; invoke(t125961, NM(108), SITE(84898), t125962, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125958, uint32_t(3)); }); Value q2_57230 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_57231 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t125963 = P14_57229; ({ const Value t125964[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_57228, NM(1269), SITE(84899))}; invoke(t125963, NM(211), SITE(84900), t125964, uint32_t(2)); }); });
(void)({ const Value t125965 = P14_57229; ({ const Value t125966[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_57230}; invoke(t125965, NM(212), SITE(84901), t125966, uint32_t(5)); }); });
(void)({ const Value t125967 = P14_57229; ({ const Value t125968[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_57227, NM(86), SITE(84902))}; invoke(t125967, NM(222), SITE(84903), t125968, uint32_t(9)); }); });
(void)({ const Value t125969 = P14_57229; ({ const Value t125970[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t125971 = P14_57229; ({ const Value t125972[] = {s2_57231}; invoke(t125971, NM(217), SITE(84904), t125972, uint32_t(1)); }); })}; invoke(t125969, NM(211), SITE(84905), t125970, uint32_t(2)); }); });
for (Walk t125973(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t125973.next();) { const Value t125974 = listOf(t125973.now()); Value a2_57232 = element(t125974, 0.0); Value w_57233 = element(t125974, 1.0); Value h4_57234 = element(t125974, 2.0);
{
(void)({ const Value t125975 = P14_57229; ({ const Value t125976[] = {a2_57232, Value(6.0), w_57233, h4_57234, q2_57230}; invoke(t125975, NM(212), SITE(84906), t125976, uint32_t(5)); }); });
(void)({ const Value t125977 = P14_57229; ({ const Value t125978[] = {add(a2_57232, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_57233) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_57227, NM(86), SITE(84907)), a2_57232)}; invoke(t125977, NM(222), SITE(84908), t125978, uint32_t(9)); }); });
(void)({ const Value t125979 = P14_57229; ({ const Value t125980[] = {listed({listed({Value((num(a2_57232) - 0.6)), add(h4_57234, Value(6.0))}), listed({add(a2_57232, Value((num(w_57233) / 2.0))), add(h4_57234, Value(19.0))}), listed({add(add(a2_57232, w_57233), Value(0.6)), add(h4_57234, Value(6.0))})}), ({ const Value t125981 = P14_57229; ({ const Value t125982[] = {s2_57231}; invoke(t125981, NM(217), SITE(84909), t125982, uint32_t(1)); }); })}; invoke(t125979, NM(211), SITE(84910), t125980, uint32_t(2)); }); });
(void)({ const Value t125983 = P14_57229; ({ const Value t125984[] = {listed({listed({listed({add(a2_57232, Value((num(w_57233) / 2.0))), add(h4_57234, Value(19.0))}), listed({add(a2_57232, Value((num(w_57233) / 2.0))), add(h4_57234, Value(23.0))})})}), get(P14_57229, NM(205), SITE(84911)), Value(0.8)}; invoke(t125983, NM(213), SITE(84912), t125984, uint32_t(3)); }); });
}
}
{ double e_57235 = 0.0;
for (; (e_57235 < 8.0); (e_57235 = (e_57235 + 1.0))) {
{
Value a2_57236 = ({ Value t125986 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t125986, e_57235); });
(void)({ const Value t125987 = P14_57229; ({ const Value t125988[] = {a2_57236, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t125989 = T4_57228; ({ const Value t125990[] = {Value(7.0), Value(e_57235)}; invoke(t125989, NM(108), SITE(84913), t125990, uint32_t(2)); }); }))))), TX(92), Value(e_57235)}; invoke(t125987, NM(229), SITE(84914), t125988, uint32_t(5)); }); });
}
} }
(void)({ const Value t125991 = P14_57229; ({ const Value t125992[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t125991, NM(220), SITE(84915), t125992, uint32_t(3)); }); });
return undefined;
}
// h4 57044
Value f9171(double n3_57524, Value sd_57521) { Globals& G = *now_; 
return ({ const Value t126868[] = {sd_57521, Value(n3_57524)}; call(G.hash_29, undefined, t126868, uint32_t(2)); });
}
// outside3 57189
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value K_57606 = c[0]; Value P14_57607 = c[1]; Value w_57608 = c[2]; Value r_57609 = c[3]; 
double lit6_57610 = ({ Value t127040 = ({ const Value t127035 = get(K_57606, NM(154), SITE(85606)); ({ const Value t127036[] = {({ const Value t127037[] = {Value(14.0)}; call(r_57609, undefined, t127037, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t127035, NM(81), SITE(85607), t127036, uint32_t(4)); }); }); (num(t127040) * ((({ Value t127039 = get(K_57606, NM(82), SITE(85608)); less(t127039, add(Value(21.5), ({ const Value t127038[] = {Value(15.0)}; call(r_57609, undefined, t127038, uint32_t(1)); })), 1); }) || less(get(K_57606, NM(82), SITE(85609)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t127041 = P14_57607; ({ const Value t127042[] = {Value((num(w_57608) * 0.08)), Value(0.35), Value((num(w_57608) * 0.52)), Value(1.95), ({ const Value t127043 = K_57606; ({ const Value t127044[] = {({ const Value t127045 = K_57606; ({ const Value t127046[] = {({ const Value t127047 = get(K_57606, NM(154), SITE(85610)); ({ const Value t127048[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t127047, NM(237), SITE(85611), t127048, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_57610))}; invoke(t127045, NM(199), SITE(85612), t127046, uint32_t(3)); }); })}; invoke(t127043, NM(198), SITE(85613), t127044, uint32_t(1)); }); })}; invoke(t127041, NM(212), SITE(85614), t127042, uint32_t(5)); }); });
(void)({ const Value t127049 = P14_57607; ({ const Value t127050[] = {listed({listed({listed({Value((num(w_57608) * 0.34)), Value(0.35)}), listed({Value((num(w_57608) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t127049, NM(213), SITE(85615), t127050, uint32_t(3)); }); });
{ double e_57611 = 0.0;
for (; (e_57611 < 3.0); (e_57611 = (e_57611 + 1.0))) {
(void)({ const Value t127052 = P14_57607; ({ const Value t127053[] = {Value((num(w_57608) * (0.14 + (0.15 * e_57611)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t127056 = G.SUITS__1640; element(t127056, Jmod(double(i32(({ double t127055 = e_57611; (t127055 + (num(({ const Value t127054[] = {Value(34.0)}; call(r_57609, undefined, t127054, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t127052, NM(216), SITE(85616), t127053, uint32_t(6)); }); });
} }
(void)({ const Value t127057 = P14_57607; ({ const Value t127058[] = {Value((num(w_57608) * 0.34)), Value(1.3), Value((num(w_57608) * 0.5)), G.WARM3_275, Value((0.26 * lit6_57610))}; invoke(t127057, NM(227), SITE(85617), t127058, uint32_t(5)); }); });
if (less(get(get(K_57606, NM(154), SITE(85618)), NM(328), SITE(85619)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t127059[] = {K_57606}; call(G.snowy_1628, undefined, t127059, uint32_t(1)); }))) {
{
double a2_57612 = (num(w_57608) * 0.12);
(void)({ const Value t127060 = P14_57607; ({ const Value t127061[] = {listed({listed({listed({Value(a2_57612), Value(0.95)}), listed({Value((a2_57612 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_57612), Value(0.0)}), listed({Value(a2_57612), Value(0.95)})}), listed({listed({Value((a2_57612 + 2.8)), Value(0.0)}), listed({Value((a2_57612 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t127060, NM(213), SITE(85620), t127061, uint32_t(3)); }); });
(void)({ const Value t127062 = P14_57607; ({ const Value t127063[] = {({ const Value t127064 = global(NM(136), SITE(85621)); ({ const Value t127065[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w9189, "", 2, {Value(a2_57612)}, 2))}; invoke(t127064, NM(80), SITE(85622), t127065, uint32_t(2)); }); }), ({ Value t127067 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t127067, double(i32((num(({ const Value t127066[] = {Value(30.0)}; call(r_57609, undefined, t127066, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t127062, NM(213), SITE(85623), t127063, uint32_t(3)); }); });
for (Walk t127068(listed({listed({Value(3.4), ({ Value t127071 = G.SUITS__1640; element(t127071, double(i32((num(({ const Value t127070[] = {Value(31.0)}; call(r_57609, undefined, t127070, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t127073 = G.SUITS__1640; element(t127073, double(i32((num(({ const Value t127072[] = {Value(32.0)}; call(r_57609, undefined, t127072, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t127068.next();) { const Value t127069 = listOf(t127068.now()); Value e_57615 = element(t127069, 0.0); Value q2_57616 = element(t127069, 1.0);
{
(void)({ const Value t127074 = P14_57607; ({ const Value t127075[] = {add(Value(a2_57612), e_57615), Value(0.82), Value(0.17), Value(0.82), q2_57616}; invoke(t127074, NM(216), SITE(85624), t127075, uint32_t(5)); }); });
}
}
}
} else {
{ double e_57617 = 0.0;
for (; (e_57617 < 3.0); (e_57617 = (e_57617 + 1.0))) {
{
double a2_57618 = ({ double t127077 = (num(w_57608) * 0.12); (t127077 + (e_57617 * 1.5)); });
for (Walk t127078(listed({Value(0.0), Value(1.02)})); t127078.next();) { Value b_57619 = t127078.now();
(void)({ const Value t127079 = P14_57607; ({ const Value t127080[] = {add(Value(a2_57618), b_57619), Value(0.35), Value(0.34), null}; invoke(t127079, NM(215), SITE(85625), t127080, uint32_t(4)); }); });
}
(void)({ const Value t127081 = P14_57607; ({ const Value t127082[] = {listed({listed({listed({Value(a2_57618), Value(0.35)}), listed({Value((a2_57618 + 0.36)), Value(0.84)}), listed({Value((a2_57618 + 0.84)), Value(0.88)}), listed({Value((a2_57618 + 0.46)), Value(0.36)}), listed({Value(a2_57618), Value(0.35)})}), listed({listed({Value((a2_57618 + 1.02)), Value(0.35)}), listed({Value((a2_57618 + 0.84)), Value(0.88)}), listed({Value((a2_57618 + 0.8)), Value(1.04)}), listed({Value((a2_57618 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_57618 + 0.46)), Value(0.36)}), listed({Value((a2_57618 + 0.3)), Value(1.0)})})}), ({ Value t127085 = G.SUITS__1640; element(t127085, Jmod(double(i32(({ double t127084 = e_57617; (t127084 + (num(({ const Value t127083[] = {Value(33.0)}; call(r_57609, undefined, t127083, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t127081, NM(213), SITE(85626), t127082, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// regions3 57211
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value village_57622 = c[0]; 
return made(SHAPE(1496), {({ Obj* t127086 = object(15); copyInto(t127086, village_57622); t127086->put(NM(18), TX(6758)); t127086->put(NM(425), TX(6759)); t127086->put(NM(1488), Value(true)); t127086->put(NM(1768), G.shape5_1630); t127086->put(NM(636), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t127086->put(NM(62), Value(0.0)); t127086->put(NM(871), Value(0.3)); t127086->put(NM(1392), Value(0.0)); t127086->put(NM(1339), Value(0.02)); t127086->put(NM(402), Value(60.0)); t127086->put(NM(420), Value(6.0)); t127086->put(NM(436), listed({Value(1000.0), Value(1400.0)})); t127086->put(NM(434), listed({listed({TX(6756), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6757), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(6760), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(6761), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(6762), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(6756), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(6757), Value(94.0), Value(94.5), Value(1.0)})})); t127086->put(NM(1114), listed({listed({TX(6763), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6764), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6765), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6766), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1651}), listed({TX(6767), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6768), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6769), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1651}), listed({TX(6770), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650}), listed({TX(6041), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650}), listed({TX(6042), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650}), listed({TX(3379), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1650}), listed({TX(6046), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6771), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1791), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2113), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6772), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1650}), listed({TX(1796), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1793), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1650})})); Value{t127086}; })});
}
// dolomites 57255
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value X_57662 = c[0]; Value z_57663 = c[1]; Value base9_57664 = c[2]; Value k_57665 = c[3]; Value sd_57666 = c[4]; 
double off3_57667 = Jmax(0.0, (num(z_57663) - 36.0)); Value R3_57668 = ({ const Value t127120[] = {sd_57666, add(Value(1430.0), k_57665), Value((num(X_57662) / ((num(z_57663) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t127120, uint32_t(3)); }); Value q2_57669 = ({ const Value t127121[] = {sd_57666, add(Value(1440.0), k_57665), Value((num(X_57662) / ((num(z_57663) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t127121, uint32_t(3)); });
if (less(z_57663, Value(620.0), 0)) {
return Value(({ Value t127124 = add(base9_57664, Value((off3_57667 * ({ double t127122 = (0.018 + (0.034 * num(R3_57668))); (t127122 + (0.012 * num(q2_57669))); })))); (num(t127124) - (2.4 * num(({ const Value t127123[] = {Value(off3_57667), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t127123, uint32_t(3)); })))); }));
}
Value M7_57670 = ({ const Value t127125[] = {sd_57666, X_57662, z_57663}; call(G.crag_1659, undefined, t127125, uint32_t(3)); }); Value jag_57671 = ({ const Value t127126[] = {sd_57666, k_57665, X_57662, z_57663}; call(G.jags_1658, undefined, t127126, uint32_t(4)); });
return ({ Value t127129 = add(base9_57664, Value((less(z_57663, Value(1200.0), 0) ? ({ double t127127 = (16.0 + (26.0 * num(R3_57668))); (t127127 + (num(M7_57670) * (40.0 + (46.0 * num(jag_57671))))); }) : ({ double t127128 = (34.0 + (44.0 * num(R3_57668))); (t127128 + (num(M7_57670) * (84.0 + (116.0 * num(jag_57671))))); })))); add(t127129, Value((5.0 * num(q2_57669)))); });
}
// text 58799
Value w9364(const Call& c) { (void)c;   const Value m3_58284 = c.fn->held_()[0]; const Value K_58281 = c.fn->held_()[1]; const Value c2_58287 = c.fn->held_()[2]; const Value X_58288 = c.fn->held_()[3]; const Value Y_58289 = c.fn->held_()[4]; const Value x_58282 = c.fn->held_()[5]; const Value dir_58286 = c.fn->held_()[6]; const Value y_58283 = c.fn->held_()[7];  Value t_58313 = c[0]; Value a2_58314 = c[1]; Value b_58315 = c[2]; Value h4_58316 = c[3]; Value col_58317 = c[4]; Value t128437 = c[5]; if (t128437.undef()) t128437 = TX(34); Value al_58318 = t128437; Value t128438 = c[6]; if (t128438.undef()) t128438 = Value(700.0); Value w_58319 = t128438; 
if (((num(h4_58316) * num(m3_58284)) < 3.4)) {
return undefined;
}
(void)({ const Value t128441 = ({ const Value t128439 = K_58281; ({ const Value t128440[] = {Value((num(h4_58316) * num(m3_58284))), w_58319}; invoke(t128439, NM(255), SITE(86478), t128440, uint32_t(2)); }); }); set(c2_58287, NM(48), t128441, SITE(86479)); t128441; });
(void)({ const Value t128442 = al_58318; set(c2_58287, NM(52), t128442, SITE(86480)); t128442; });
(void)({ const Value t128443 = col_58317; set(c2_58287, NM(49), t128443, SITE(86481)); t128443; });
(void)({ const Value t128444 = c2_58287; ({ const Value t128445[] = {t_58313, f9358(a2_58314, x_58282, m3_58284, dir_58286), Value(f9359(b_58315, y_58283, m3_58284))}; invoke(t128444, NM(53), SITE(86482), t128445, uint32_t(3)); }); });
(void)({ const Value t128446 = TX(35); set(c2_58287, NM(52), t128446, SITE(86483)); t128446; });
return undefined;
}
// function 59731
Value w9424(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58676 = c.fn->held_()[0]; const Value K_58675 = c.fn->held_()[1]; const Value P14_58679 = c.fn->held_()[2]; const Value T4_58677 = c.fn->held_()[3]; const Value L2_58682 = c.fn->held_()[4];   
double f3_58703 = (1.0 + (0.3 * num(({ const Value t129516[] = {Value(3.0), get(i_58676, NM(86), SITE(87060)), Value((num(get(K_58675, NM(105), SITE(87061))) * 6.0))}; call(G.noise_30, undefined, t129516, uint32_t(3)); }))));
(void)({ const Value t129517[] = {K_58675, ({ const Value t129518 = P14_58679; ({ const Value t129519[] = {Value((-7.0))}; invoke(t129518, NM(90), SITE(87062), t129519, uint32_t(1)); }); }), ({ const Value t129520 = P14_58679; ({ const Value t129521[] = {Value(0.6)}; invoke(t129520, NM(207), SITE(87063), t129521, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_58677, NM(200), SITE(87064)))) * f3_58703)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_58682, NM(189), SITE(87065)))))}; call(G.glow_1731, undefined, t129517, uint32_t(6)); });
(void)({ const Value t129522 = P14_58679; ({ const Value t129523[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_58703))}), listed({Value((-7.0)), Value((1.1 * f3_58703))}), listed({Value((-6.8)), Value((0.6 * f3_58703))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t129524 = K_58675; ({ const Value t129525[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t129524, NM(198), SITE(87066), t129525, uint32_t(2)); }); }), Value(false)}; invoke(t129522, NM(211), SITE(87067), t129523, uint32_t(3)); }); });
(void)({ const Value t129526[] = {K_58675, i_58676, Value((-9.0)), Value((num(get(i_58676, NM(88), SITE(87068))) - 1.0)), Value((31.0 + Jmod(num(get(i_58676, NM(86), SITE(87069))), 60.0))), made(SHAPE(1210), {TX(856), TX(1960)})}; call(G.people2_1764, undefined, t129526, uint32_t(6)); });
(void)({ const Value t129527[] = {K_58675, i_58676, Value((-5.0)), Value((num(get(i_58676, NM(88), SITE(87070))) - 1.0)), Value((32.0 + Jmod(num(get(i_58676, NM(86), SITE(87071))), 60.0))), made(SHAPE(1165), {TX(856), TX(1960), Value((-1.0))})}; call(G.people2_1764, undefined, t129527, uint32_t(6)); });
return undefined;
}
// post 59995
Value w9456(const Call& c) { (void)c;     Value K_58879 = c[0]; Value P14_58880 = c[1]; Value a2_58881 = c[2]; Value h4_58882 = c[3]; 
double w_58883 = Jmax((1.4 / num(get(P14_58880, NM(200), SITE(87539)))), 0.09);
(void)({ const Value t130173 = P14_58880; ({ const Value t130174[] = {Value((num(a2_58881) - (w_58883 / 2.0))), Value(0.0), Value(w_58883), h4_58882, ({ const Value t130175 = K_58879; ({ const Value t130176[] = {({ const Value t130177 = K_58879; ({ const Value t130178[] = {({ const Value t130179 = get(K_58879, NM(154), SITE(87540)); ({ const Value t130180[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t130179, NM(237), SITE(87541), t130180, uint32_t(1)); }); }), get(get(K_58879, NM(154), SITE(87542)), NM(63), SITE(87543)), Value(0.15)}; invoke(t130177, NM(199), SITE(87544), t130178, uint32_t(3)); }); })}; invoke(t130175, NM(198), SITE(87545), t130176, uint32_t(1)); }); })}; invoke(t130173, NM(212), SITE(87546), t130174, uint32_t(5)); }); });
return undefined;
}
// skull 60002
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value K_58884 = c[0]; Value q2_58885 = c[1]; Value T4_58886 = c[2]; 
Value P14_58887 = ({ const Value t130181[] = {K_58884, q2_58885, T4_58886}; call(G.at4_1766, undefined, t130181, uint32_t(3)); }); Value bone2_58888 = ({ const Value t130182 = K_58884; ({ const Value t130183[] = {({ const Value t130184 = K_58884; ({ const Value t130185[] = {({ const Value t130186 = get(K_58884, NM(154), SITE(87547)); ({ const Value t130187[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t130186, NM(237), SITE(87548), t130187, uint32_t(1)); }); }), get(get(K_58884, NM(154), SITE(87549)), NM(63), SITE(87550)), Value(0.08)}; invoke(t130184, NM(199), SITE(87551), t130185, uint32_t(3)); }); })}; invoke(t130182, NM(198), SITE(87552), t130183, uint32_t(1)); }); });
(void)({ const Value t130188 = T4_58886; ({ const Value t130189[] = {get(T4_58886, NM(0), SITE(87553)), get(T4_58886, NM(33), SITE(87554)), Value(0.8)}; invoke(t130188, NM(289), SITE(87555), t130189, uint32_t(3)); }); });
(void)({ const Value t130190 = P14_58887; ({ const Value t130191[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t130192 = T4_58886; ({ const Value t130193[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t130192, NM(143), SITE(87556), t130193, uint32_t(1)); }); })}; invoke(t130190, NM(211), SITE(87557), t130191, uint32_t(2)); }); });
(void)({ const Value t130194 = P14_58887; ({ const Value t130195[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_58886, NM(205), SITE(87558)), Value(Jmax(2.6, (0.11 * num(get(T4_58886, NM(200), SITE(87559))))))}; invoke(t130194, NM(213), SITE(87560), t130195, uint32_t(3)); }); });
(void)({ const Value t130196 = P14_58887; ({ const Value t130197[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_58888, Value(Jmax(1.5, (0.075 * num(get(T4_58886, NM(200), SITE(87561))))))}; invoke(t130196, NM(213), SITE(87562), t130197, uint32_t(3)); }); });
(void)({ const Value t130198 = P14_58887; ({ const Value t130199[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_58888}; invoke(t130198, NM(211), SITE(87563), t130199, uint32_t(2)); }); });
(void)({ const Value t130200 = P14_58887; ({ const Value t130201[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t130202 = K_58884; ({ const Value t130203[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130202, NM(198), SITE(87564), t130203, uint32_t(2)); }); })}; invoke(t130200, NM(215), SITE(87565), t130201, uint32_t(4)); }); });
(void)({ const Value t130204 = P14_58887; ({ const Value t130205[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t130206 = K_58884; ({ const Value t130207[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130206, NM(198), SITE(87566), t130207, uint32_t(2)); }); })}; invoke(t130204, NM(215), SITE(87567), t130205, uint32_t(4)); }); });
if (less(({ const Value t130208 = T4_58886; ({ const Value t130209[] = {Value(3.0)}; invoke(t130208, NM(108), SITE(87568), t130209, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t130210(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t130210.next();) { const Value t130211 = listOf(t130210.now()); Value a2_58889 = element(t130211, 0.0); Value b_58890 = element(t130211, 1.0);
{
(void)({ const Value t130212 = P14_58887; ({ const Value t130213[] = {a2_58889, b_58890, Value(0.1), ({ const Value t130214 = T4_58886; ({ const Value t130215[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t130214, NM(143), SITE(87569), t130215, uint32_t(1)); }); }), Value(true)}; invoke(t130212, NM(215), SITE(87570), t130213, uint32_t(5)); }); });
(void)({ const Value t130216 = P14_58887; ({ const Value t130217[] = {a2_58889, add(b_58890, Value(0.1)), Value(0.05), ({ const Value t130218 = T4_58886; ({ const Value t130219[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t130218, NM(143), SITE(87571), t130219, uint32_t(1)); }); })}; invoke(t130216, NM(215), SITE(87572), t130217, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 60473
Value w9502(const Call& c) { (void)c;     const Value t130869 = listOf(c[0]); Value k_59139 = element(t130869, 0.0); Value g_59140 = element(t130869, 1.0); 
return listed({k_59139, Value(function(w9503, "", 3, {g_59140}, 2))});
}
// function 60874
Value w9551(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_59336 = c.fn->held_()[0]; const Value water5_59337 = c.fn->held_()[1];  Value K_59338 = c[0]; Value n3_59339 = c[1]; Value z_59340 = c[2]; Value i0_59341 = c[3]; Value N8_59342 = c[4]; Value x02_59343 = c[5]; Value dx_59344 = c[6]; Value SP_59345 = c[7]; Value Y_59346 = c[8]; 
(void)({ const Value t131167[] = {K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346}; call(first3_59336, undefined, t131167, uint32_t(9)); });
(void)({ const Value t131168[] = {K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346}; call(water5_59337, undefined, t131168, uint32_t(9)); });
Value sd_59347 = get(get(K_59338, NM(101), SITE(88137)), NM(86), SITE(88138));
if (truthy(({ const Value t131169[] = {K_59338, TX(1884)}; call(G.has4_1793, undefined, t131169, uint32_t(2)); }))) {
{
if ((less(z_59340, Value(1800.0), 2) && less(z_59340, Value(68.0), 3))) {
(void)f2387(K_59338, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346, z_59340);
}
if (equal(z_59340, Value(53.0))) {
(void)f2384(K_59338);
}
}
}
if (truthy(({ const Value t131172 = ({ const Value t131171 = ({ const Value t131170[] = {K_59338, TX(6773)}; call(G.has4_1793, undefined, t131170, uint32_t(2)); }); !truthy(t131171) ? t131171 : Value(less(z_59340, Value(480.0), 3)); }); !truthy(t131172) ? t131172 : Value(less(z_59340, Value(3600.0), 2)); }))) {
(void)f123(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346, made(SHAPE(1534), {Value(function(w9552, "share", 2, {sd_59347, K_59338}, 2)), element(made(SHAPE(1535), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_59340), ({ Value t131173 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t131173, Jmod(num(n3_59339), 4.0)); }), Value((less(z_59340, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1535), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_59340), Value(30.0)}));
}
if (truthy(({ const Value t131176 = ({ const Value t131175 = ({ const Value t131174[] = {K_59338, TX(7031)}; call(G.has4_1793, undefined, t131174, uint32_t(2)); }); !truthy(t131175) ? t131175 : Value(less(z_59340, Value(1800.0), 2)); }); !truthy(t131176) ? t131176 : Value(less(z_59340, Value(95.0), 3)); }))) {
{
Value th_59350 = element(made(SHAPE(518), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_59340); Value top2_59351 = element(made(SHAPE(518), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_59340); double e0_59352 = std::floor((((num(get(K_59338, NM(588), SITE(88139))) - 8.0) / num(th_59350)) / 2.0)); Value l_59353 = Value(array());
{ double e_59354 = e0_59352;
for (; ({ double t131178 = ((e_59354 * num(th_59350)) * 2.0); less(Value(t131178), add(get(K_59338, NM(588), SITE(88140)), top2_59351), 0); }); (e_59354 = (e_59354 + 1.0))) {
(void)({ const Value t131179 = l_59353; ({ const Value t131180[] = {listed({Value(({ double t131182 = ((e_59354 * num(th_59350)) * 2.0); (t131182 + (num(({ const Value t131181[] = {sd_59347, Value(e_59354), n3_59339}; call(G.hash_29, undefined, t131181, uint32_t(3)); })) * num(th_59350))); })), Value(({ double t131184 = ((e_59354 * num(th_59350)) * 2.0); (t131184 + (num(th_59350) * (1.0 + (0.9 * num(({ const Value t131183[] = {sd_59347, Value(e_59354), add(n3_59339, Value(9.0))}; call(G.hash_29, undefined, t131183, uint32_t(3)); })))))); })), ({ Value t131185 = G.CLAY_1811; element(t131185, Jmod((Jmod(num(add(Value((e_59354 * 3.0)), n3_59339)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_59354) & i32(63.0)) + 5.0))})}; invoke(t131179, NM(5), SITE(88141), t131180, uint32_t(1)); }); });
} }
(void)f2381(K_59338, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346, Value(function(w9553, "", 1, {}, 2)), l_59353, 0.8, MISSING);
}
}
if (truthy(({ const Value t131188 = ({ const Value t131187 = ({ const Value t131186[] = {K_59338, TX(7032)}; call(G.has4_1793, undefined, t131186, uint32_t(2)); }); !truthy(t131187) ? t131187 : Value(less(z_59340, Value(900.0), 3)); }); !truthy(t131188) ? t131188 : Value(less(z_59340, Value(3600.0), 2)); }))) {
(void)f123(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346, made(SHAPE(1534), {Value(function(w9554, "share", 1, {K_59338, sd_59347, n3_59339, z_59340}, 2)), element(made(SHAPE(1536), {Value(16.0), Value(40.0), Value(80.0)}), z_59340), ({ Value t131189 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t131189, Jmod(num(n3_59339), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1536), {Value(10.0), Value(24.0), Value(48.0)}), z_59340), Value(34.0)}));
}
if (truthy(({ const Value t131192 = ({ const Value t131191 = ({ const Value t131190[] = {K_59338, TX(7032)}; call(G.has4_1793, undefined, t131190, uint32_t(2)); }); !truthy(t131191) ? t131191 : Value(less(z_59340, Value(1800.0), 2)); }); !truthy(t131192) ? t131192 : Value(less(z_59340, Value(480.0), 3)); }))) {
(void)({ Value t131193 = Value(function(w9555, "", 1, {}, 2)); f2381(K_59338, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346, t131193, listed({listed({Value((num(get(G.LEVEL4_1783, NM(2813), SITE(88142))) - 2.0)), add(get(G.LEVEL4_1783, NM(2813), SITE(88143)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_1783, NM(2813), SITE(88144)), Value(9.0)), add(get(G.LEVEL4_1783, NM(2813), SITE(88145)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_1783, NM(2813), SITE(88146)), Value(17.0)), add(get(G.LEVEL4_1783, NM(2813), SITE(88147)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t131195 = ({ const Value t131194[] = {K_59338, TX(1886)}; call(G.has4_1793, undefined, t131194, uint32_t(2)); }); !truthy(t131195) ? t131195 : Value(((equal(z_59340, Value(480.0)) || equal(z_59340, Value(900.0))) || equal(z_59340, Value(1800.0)))); }))) {
(void)f2392(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344);
}
if (truthy(({ const Value t131196[] = {K_59338, TX(1885)}; call(G.has4_1793, undefined, t131196, uint32_t(2)); }))) {
(void)f2390(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346);
}
if (((equal(get(({ Value t131197 = get(K_59338, NM(351), SITE(88148)); element(t131197, get(K_59338, NM(352), SITE(88149))); }), NM(562), SITE(88150)), TX(7033)) && !truthy(({ const Value t131198[] = {K_59338, TX(1887)}; call(G.has4_1793, undefined, t131198, uint32_t(2)); }))) && (((equal(z_59340, Value(480.0)) || equal(z_59340, Value(900.0))) || equal(z_59340, Value(1800.0))) || equal(z_59340, Value(3600.0))))) {
(void)f2395(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346);
}
if (truthy(({ const Value t131200 = ({ const Value t131199[] = {K_59338, TX(1888)}; call(G.has4_1793, undefined, t131199, uint32_t(2)); }); !truthy(t131200) ? t131200 : Value(((equal(z_59340, Value(900.0)) || equal(z_59340, Value(1800.0))) || equal(z_59340, Value(3600.0)))); }))) {
(void)f2398(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344, SP_59345, Y_59346);
}
if (truthy(({ const Value t131202 = ({ const Value t131201[] = {K_59338, TX(1889)}; call(G.has4_1793, undefined, t131201, uint32_t(2)); }); !truthy(t131202) ? t131202 : Value((equal(z_59340, Value(1800.0)) || equal(z_59340, Value(900.0)))); }))) {
(void)f2401(K_59338, n3_59339, z_59340, i0_59341, N8_59342, x02_59343, dx_59344);
}
if (truthy(({ const Value t131204 = ({ const Value t131203[] = {K_59338, TX(1895)}; call(G.has4_1793, undefined, t131203, uint32_t(2)); }); !truthy(t131204) ? t131204 : Value(((equal(z_59340, Value(480.0)) || equal(z_59340, Value(260.0))) || equal(z_59340, Value(150.0)))); }))) {
{
(void)f2420(K_59338, z_59340);
if (!equal(z_59340, Value(150.0))) {
(void)f2418(K_59338, z_59340);
}
}
}
if (truthy(({ const Value t131206 = ({ const Value t131205[] = {K_59338, TX(1923)}; call(G.has4_1793, undefined, t131205, uint32_t(2)); }); !truthy(t131206) ? t131206 : Value(equal(z_59340, Value(95.0))); }))) {
(void)f2455(K_59338);
}
return undefined;
}
// greats 61078
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value K_59400 = c[0]; Value t_59401 = c[1]; 
if (truthy(get(t_59401, NM(2814), SITE(88190)))) {
return get(t_59401, NM(2814), SITE(88191));
}
if (!equal(({ const Value t131280[] = {K_59400, t_59401}; call(G.typeOf_1824, undefined, t131280, uint32_t(2)); }), TX(15))) {
return ({ const Value t131281 = Value(array()); set(t_59401, NM(2814), t131281, SITE(88192)); t131281; });
}
Value l_59402 = ({ const Value t131284 = ({ const Value t131282 = G.GREAT_1820; ({ const Value t131283[] = {Value(function(w9563, "", 2, {K_59400, t_59401}, 2))}; invoke(t131282, NM(41), SITE(88193), t131283, uint32_t(1)); }); }); ({ const Value t131285[] = {Value(function(w9564, "", 2, {}, 2))}; invoke(t131284, NM(21), SITE(88194), t131285, uint32_t(1)); }); }); double room7_59403 = ({ double t131287 = (({ Value t131286 = get(t_59401, NM(65), SITE(88195)); (num(t131286) - num(get(t_59401, NM(64), SITE(88196)))); }) - 700.0); (t131287 / num(lengthOf(l_59402, SITE(88197)))); }); Value busy3_59404 = ({ const Value t131288 = get(K_59400, NM(101), SITE(88198)); ({ const Value t131289[] = {get(t_59401, NM(64), SITE(88199)), get(t_59401, NM(65), SITE(88200)), TX(165)}; invoke(t131288, NM(73), SITE(88201), t131289, uint32_t(3)); }); });
return ({ const Value t131294 = ({ const Value t131292 = ({ const Value t131290 = l_59402; ({ const Value t131291[] = {Value(function(w9565, "", 2, {t_59401, Value(room7_59403), busy3_59404}, 2))}; invoke(t131290, NM(41), SITE(88202), t131291, uint32_t(1)); }); }); ({ const Value t131293[] = {Value(function(w9566, "", 3, {busy3_59404}, 2))}; invoke(t131292, NM(4), SITE(88203), t131293, uint32_t(1)); }); }); set(t_59401, NM(2814), t131294, SITE(88204)); t131294; });
}
// warm7 61387
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value e_59475 = c[0]; 
return ({ const Value t131404 = ({ const Value t131403[] = {e_59475}; call(G.dry_1841, undefined, t131403, uint32_t(1)); }); !truthy(t131404) ? t131404 : Value(less(get(get(e_59475, NM(102), SITE(88309)), NM(84), SITE(88310)), Value(14.0), 1)); });
}
// dusk3 62140
Value w9625(const Call& c) { (void)c;     Value e_59557 = c[0]; 
return Value(less(get(e_59557, NM(189), SITE(88356)), Value(0.45), 1));
}
// function 62404
Value w9650(const Call& c) { (void)c;     Value p_59669 = c[0]; 
return element(p_59669, 1.0);
}
// farmhouse 63739
Value w9776(const Call& c) { Globals& G = *now_; (void)c;     Value K_60492 = c[0]; Value i_60493 = c[1]; Value T4_60494 = c[2]; 
Value P14_60495 = ({ const Value t134042[] = {K_60492, T4_60494, made(SHAPE(177), {Value((less(({ const Value t134043 = T4_60494; ({ const Value t134044[] = {Value(1.0)}; invoke(t134043, NM(108), SITE(89860), t134044, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t134042, uint32_t(3)); }); Value W8_60496 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t134045 = P14_60495; ({ const Value t134046[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_60496, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t134045, NM(221), SITE(89861), t134046, uint32_t(8)); }); });
(void)({ const Value t134047 = P14_60495; ({ const Value t134048[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_60496, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t134047, NM(133), SITE(89862), t134048, uint32_t(8)); }); });
(void)({ const Value t134049 = P14_60495; ({ const Value t134050[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_60493, NM(86), SITE(89863))}; invoke(t134049, NM(222), SITE(89864), t134050, uint32_t(9)); }); });
(void)({ const Value t134051 = P14_60495; ({ const Value t134052[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_60493, NM(86), SITE(89865)), Value(1.0))}; invoke(t134051, NM(222), SITE(89866), t134052, uint32_t(9)); }); });
(void)({ const Value t134053 = P14_60495; ({ const Value t134054[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_60493, NM(86), SITE(89867)), Value(2.0))}; invoke(t134053, NM(222), SITE(89868), t134054, uint32_t(9)); }); });
(void)({ const Value t134055 = P14_60495; ({ const Value t134056[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t134055, NM(211), SITE(89869), t134056, uint32_t(2)); }); });
(void)({ const Value t134057 = P14_60495; ({ const Value t134058[] = {({ const Value t134059 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t134060[] = {Value(function(w9777, "", 1, {}, 2))}; invoke(t134059, NM(41), SITE(89870), t134060, uint32_t(1)); }); }), W8_60496, Value(1.4)}; invoke(t134057, NM(213), SITE(89871), t134058, uint32_t(3)); }); });
(void)({ const Value t134061 = P14_60495; ({ const Value t134062[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t134061, NM(221), SITE(89872), t134062, uint32_t(8)); }); });
(void)({ const Value t134063 = P14_60495; ({ const Value t134064[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t134063, NM(212), SITE(89873), t134064, uint32_t(5)); }); });
(void)({ const Value t134065 = P14_60495; ({ const Value t134066[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_60496, Value(1.2)}; invoke(t134065, NM(213), SITE(89874), t134066, uint32_t(3)); }); });
(void)({ const Value t134067 = P14_60495; ({ const Value t134068[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t134067, NM(212), SITE(89875), t134068, uint32_t(5)); }); });
Value l_60497 = Value(array());
(void)({ const Value t134069 = P14_60495; ({ const Value t134070[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t134069, NM(213), SITE(89876), t134070, uint32_t(3)); }); });
Value w_60498 = ({ const Value t134071 = K_60492; ({ const Value t134072[] = {TX(7304), Value((0.6 + (num(({ const Value t134073 = get(get(K_60492, NM(102), SITE(89877)), NM(293), SITE(89878)); truthy(t134073) ? t134073 : Value(3.0); })) * 0.3)))}; invoke(t134071, NM(341), SITE(89879), t134072, uint32_t(2)); }); });
{ double e_60500 = 0.0;
for (; (e_60500 < 10.0); (e_60500 = (e_60500 + 1.0))) {
(void)({ const Value t134075 = l_60497; ({ const Value t134076[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_60498, Value((({ double t134077 = e_60500; (t134077 * G.TAU6_273); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_60498, Value((({ double t134078 = e_60500; (t134078 * G.TAU6_273); }) / 10.0))))))))})})}; invoke(t134075, NM(5), SITE(89880), t134076, uint32_t(1)); }); });
} }
(void)({ const Value t134079 = P14_60495; ({ const Value t134080[] = {l_60497, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t134079, NM(213), SITE(89881), t134080, uint32_t(3)); }); });
(void)({ const Value t134081 = P14_60495; ({ const Value t134082[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t134081, NM(211), SITE(89882), t134082, uint32_t(2)); }); });
for (Walk t134083(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t134083.next();) { const Value t134084 = listOf(t134083.now()); Value a2_60501 = element(t134084, 0.0); Value h4_60502 = element(t134084, 1.0);
(void)({ const Value t134085 = P14_60495; ({ const Value t134086[] = {a2_60501, Value((-0.4)), h4_60502, TX(72), Value(double(i32(num(a2_60501)) & i32(7.0)))}; invoke(t134085, NM(229), SITE(89883), t134086, uint32_t(5)); }); });
}
(void)({ const Value t134087[] = {K_60492, i_60493, Value((num(get(i_60493, NM(88), SITE(89884))) - 1.0)), listed({listed({Value(4.0), TX(1274), ({ Value t134088 = G.PAINT_1889; element(t134088, Jmod(num(get(i_60493, NM(86), SITE(89885))), 7.0)); })})})}; call(G.cars2_1886, undefined, t134087, uint32_t(4)); });
if (truthy(({ const Value t134089[] = {K_60492}; call(G.day6_1880, undefined, t134089, uint32_t(1)); }))) {
{
(void)({ const Value t134090 = K_60492; ({ const Value t134091[] = {TX(502), Value((num(get(i_60493, NM(64), SITE(89886))) - 3.0)), Value((num(get(i_60493, NM(88), SITE(89887))) - 1.0)), made(SHAPE(1553), {Value((-1.0)), TX(7305), Value((num(get(K_60492, NM(105), SITE(89888))) * 7.0))})}; invoke(t134090, NM(926), SITE(89889), t134091, uint32_t(4)); }); });
{ double e_60503 = 0.0;
for (; (e_60503 < 5.0); (e_60503 = (e_60503 + 1.0))) {
(void)({ const Value t134093 = P14_60495; ({ const Value t134094[] = {Value((12.6 + (e_60503 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t134095 = (num(get(K_60492, NM(105), SITE(89890))) * 2.0); (t134095 + e_60503); }))))), Value(0.8), Value(0.9), ({ Value t134096 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t134096, Jmod(e_60503, 3.0)); }), Value(false)}; invoke(t134093, NM(212), SITE(89891), t134094, uint32_t(6)); }); });
} }
(void)({ const Value t134097 = P14_60495; ({ const Value t134098[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_60495, NM(205), SITE(89892)), Value(0.8)}; invoke(t134097, NM(213), SITE(89893), t134098, uint32_t(3)); }); });
}
}
return undefined;
}
// out5 63851
Value w9787(const Call& c) { (void)c;     Value K_60551 = c[0]; 
return Value((less(get(get(K_60551, NM(154), SITE(89984)), NM(328), SITE(89985)), Value((-4.0)), 1) && less(get(get(K_60551, NM(102), SITE(89986)), NM(83), SITE(89987)), Value(0.3), 0)));
}
// redjeeps 64130
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_60768 = c[0]; Value q2_60769 = c[1]; Value T4_60770 = c[2]; 
Value g_60771 = ({ const Value t134677[] = {K_60768, Value(150.0), Value(2.6), Value((num(({ const Value t134678 = T4_60770; ({ const Value t134679[] = {Value(1.0)}; invoke(t134678, NM(108), SITE(90304), t134679, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134677, uint32_t(4)); });
{ double e_60772 = 0.0;
for (; (e_60772 < 3.0); (e_60772 = (e_60772 + 1.0))) {
{
double X_60773 = ({ Value t134683 = ({ Value t134681 = get(q2_60769, NM(64), SITE(90305)); add(t134681, get(g_60771, NM(0), SITE(90306))); }); (num(t134683) - ({ double t134682 = (e_60772 * 9.0); (t134682 * num(get(g_60771, NM(96), SITE(90307)))); })); });
(void)({ const Value t134684 = K_60768; ({ const Value t134685[] = {made(SHAPE(388), {TX(2040), Value(X_60773), get(g_60771, NM(96), SITE(90308)), Value(2.6), Value(4.4), ({ Value t134686 = listed({TX(7321), TX(7321), TX(7322)}); element(t134686, e_60772); }), get(g_60771, NM(0), SITE(90309))}), get(q2_60769, NM(88), SITE(90310)), Value(function(w9829, "", 1, {K_60768, q2_60769}, 2))}; invoke(t134684, NM(1454), SITE(90311), t134685, uint32_t(3)); }); });
}
} }
if (less(get(get(K_60768, NM(102), SITE(90312)), NM(468), SITE(90313)), Value(0.3), 0)) {
(void)({ const Value t134687 = K_60768; ({ const Value t134688[] = {Value(({ Value t134690 = ({ Value t134689 = get(q2_60769, NM(64), SITE(90314)); add(t134689, get(g_60771, NM(0), SITE(90315))); }); (num(t134690) - (22.0 * num(get(g_60771, NM(96), SITE(90316))))); })), Value(function(w9830, "", 1, {K_60768, q2_60769}, 2)), get(q2_60769, NM(88), SITE(90317)), get(g_60771, NM(96), SITE(90318)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t134687, NM(645), SITE(90319), t134688, uint32_t(9)); }); });
}
return undefined;
}
// bulbs 65107
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K_61385 = c[0]; Value P14_61386 = c[1]; Value a2_61387 = c[2]; Value b_61388 = c[3]; Value d_61389 = c[4]; Value e_61390 = c[5]; Value n3_61391 = c[6]; Value t136205 = c[7]; if (t136205.undef()) t136205 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_61392 = t136205; Value t136206 = c[8]; if (t136206.undef()) t136206 = Value(1.6); Value r_61393 = t136206; Value t136207 = c[9]; if (t136207.undef()) t136207 = Value(2.4); Value v_61394 = t136207; 
if (less(get(get(K_61385, NM(154), SITE(91267)), NM(189), SITE(91268)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t136208[] = {K_61385, P14_61386, Value(function(w9943, "", 2, {n3_61391, a2_61387, d_61389, b_61388, e_61390, v_61394, r_61393, q2_61392}, 2))}; call(G.alive_1521, undefined, t136208, uint32_t(3)); });
return undefined;
}
// h4 66458
Value f10031(double n4_61941, Value s2_61936) { Globals& G = *now_; 
return ({ const Value t137526[] = {s2_61936, Value(n4_61941)}; call(G.hash_29, undefined, t137526, uint32_t(2)); });
}
// shade4 66920
Value w10103(const Call& c) { (void)c;     Value K_62206 = c[0]; Value P14_62207 = c[1]; Value x_62208 = c[2]; Value w_62209 = c[3]; Value h4_62210 = c[4]; Value cloth4_62211 = c[5]; 
(void)({ const Value t137875 = P14_62207; ({ const Value t137876[] = {listed({listed({listed({Value((num(x_62208) - (num(w_62209) / 2.0))), Value(0.0)}), listed({Value((num(x_62208) - (num(w_62209) / 2.0))), h4_62210})}), listed({listed({add(x_62208, Value((num(w_62209) / 2.0))), Value(0.0)}), listed({add(x_62208, Value((num(w_62209) / 2.0))), add(h4_62210, Value(0.12))})})}), ({ const Value t137877 = K_62206; ({ const Value t137878[] = {({ const Value t137879 = K_62206; ({ const Value t137880[] = {({ const Value t137881 = get(K_62206, NM(154), SITE(92131)); ({ const Value t137882[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t137881, NM(237), SITE(92132), t137882, uint32_t(1)); }); }), get(get(K_62206, NM(154), SITE(92133)), NM(63), SITE(92134)), Value(0.15)}; invoke(t137879, NM(199), SITE(92135), t137880, uint32_t(3)); }); })}; invoke(t137877, NM(198), SITE(92136), t137878, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_62207, NM(200), SITE(92137))))))}; invoke(t137875, NM(213), SITE(92138), t137876, uint32_t(3)); }); });
(void)({ const Value t137883 = P14_62207; ({ const Value t137884[] = {listed({listed({Value(((num(x_62208) - (num(w_62209) / 2.0)) - 0.3)), Value((num(h4_62210) - 0.16))}), listed({Value(((num(x_62208) - (num(w_62209) / 2.0)) - 0.1)), add(h4_62210, Value(0.14))}), listed({add(add(x_62208, Value((num(w_62209) / 2.0))), Value(0.2)), add(h4_62210, Value(0.3))}), listed({add(add(x_62208, Value((num(w_62209) / 2.0))), Value(0.4)), Value((num(h4_62210) - 0.02))})}), cloth4_62211}; invoke(t137883, NM(211), SITE(92139), t137884, uint32_t(2)); }); });
return undefined;
}
// hipponight 67084
Value w10147(const Call& c) { Globals& G = *now_; (void)c;     Value K_62381 = c[0]; Value q2_62382 = c[1]; Value T4_62383 = c[2]; 
(void)({ Value t138166 = ({ const Value t138165[] = {T4_62383, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138165, uint32_t(4)); }); f2527(K_62381, q2_62382, T4_62383, TX(7477), t138166, 14.0, made(SHAPE(1642), {Value(1.2)})); });
return undefined;
}
// pumpWheel 67526
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K_62681 = c[0]; Value P14_62682 = c[1]; Value mat5_62683 = c[2]; Value x_62684 = c[3]; Value t139119 = c[4]; if (t139119.undef()) t139119 = Value(8.4); Value h4_62685 = t139119; 
Value steel_62686 = ({ const Value t139120[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_62683, undefined, t139120, uint32_t(1)); });
(void)({ const Value t139121 = P14_62682; ({ const Value t139122[] = {listed({listed({listed({Value((num(x_62684) - 1.2)), Value(0.0)}), listed({x_62684, h4_62685})}), listed({listed({add(x_62684, Value(1.2)), Value(0.0)}), listed({x_62684, h4_62685})}), listed({listed({Value((num(x_62684) - 0.85)), Value((num(h4_62685) * 0.3))}), listed({add(x_62684, Value(0.85)), Value((num(h4_62685) * 0.3))})}), listed({listed({Value((num(x_62684) - 0.55)), Value((num(h4_62685) * 0.56))}), listed({add(x_62684, Value(0.55)), Value((num(h4_62685) * 0.56))})}), listed({listed({Value((num(x_62684) - 1.15)), Value(0.1)}), listed({add(x_62684, Value(0.8)), Value((num(h4_62685) * 0.3))})}), listed({listed({add(x_62684, Value(0.85)), Value((num(h4_62685) * 0.3))}), listed({Value((num(x_62684) - 0.55)), Value((num(h4_62685) * 0.56))})})}), steel_62686, Value(Jmax(1.0, (0.11 * num(get(P14_62682, NM(200), SITE(92916))))))}; invoke(t139121, NM(213), SITE(92917), t139122, uint32_t(3)); }); });
(void)({ const Value t139123 = P14_62682; ({ const Value t139124[] = {listed({listed({Value((num(x_62684) - 1.2)), add(h4_62685, Value(0.1))}), listed({Value((num(x_62684) - 3.1)), add(h4_62685, Value(0.8))}), listed({Value((num(x_62684) - 3.1)), Value((num(h4_62685) - 0.5))})}), steel_62686}; invoke(t139123, NM(211), SITE(92918), t139124, uint32_t(2)); }); });
(void)({ const Value t139125[] = {K_62681, P14_62682, x_62684, add(h4_62685, Value(0.1)), Value(1.7), Value(14.0), steel_62686}; call(G.wheel4_2020, undefined, t139125, uint32_t(7)); });
return undefined;
}
// lit6 68681
Value f10295(Value q2_63227, Value K_63212, Value T4_63215, Value L2_63223) { 
return ({ const Value t140907 = K_63212; ({ const Value t140908[] = {({ const Value t140909 = K_63212; ({ const Value t140910[] = {({ const Value t140911 = T4_63215; ({ const Value t140912[] = {q2_63227}; invoke(t140911, NM(614), SITE(94134), t140912, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_63223, NM(189), SITE(94135)))))}; invoke(t140909, NM(199), SITE(94136), t140910, uint32_t(3)); }); })}; invoke(t140907, NM(198), SITE(94137), t140908, uint32_t(1)); }); });
}
// glow 71430
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value K_64604 = c[0]; Value q2_64605 = c[1]; Value T4_64606 = c[2]; 
const Value t144727 = K_64604; needObject(t144727); Value c2_64607 = get(t144727, NM(110), SITE(96529)); Value css11_64608 = get(t144727, NM(198), SITE(96530)); Value L2_64609 = get(t144727, NM(154), SITE(96531)); Value time_64610 = get(t144727, NM(105), SITE(96532));
if (less(get(get(K_64604, NM(102), SITE(96533)), NM(83), SITE(96534)), Value(0.3), 1)) {
return undefined;
}
{ double j_64611 = 0.0;
for (; (j_64611 < 26.0); (j_64611 = (j_64611 + 1.0))) {
{
double p_64612 = Jpow(Jmax(0.0, std::sin(({ double t144732 = ({ double t144729 = (num(time_64610) * 1.9); (t144729 + (truthy(Jmod(j_64611, 5.0)) ? 0.0 : 1.6)); }); (t144732 + (0.3 * num(({ const Value t144730 = T4_64606; ({ const Value t144731[] = {Value((60.0 + j_64611))}; invoke(t144730, NM(108), SITE(96535), t144731, uint32_t(1)); }); })))); }))), 3.0);
if ((p_64612 < 0.05)) {
continue;
}
const Value t144740 = listOf(({ const Value t144733 = T4_64606; ({ const Value t144734[] = {({ Value t144739 = ({ Value t144737 = get(q2_64605, NM(64), SITE(96536)); add(t144737, Value(((num(({ const Value t144735 = T4_64606; ({ const Value t144736[] = {Value((3.0 + j_64611))}; invoke(t144735, NM(108), SITE(96537), t144736, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t144739, Value((0.8 * std::sin(({ double t144738 = (num(time_64610) * 0.3); (t144738 + j_64611); }))))); })}; invoke(t144733, NM(6), SITE(96538), t144734, uint32_t(1)); }); })); Value x_64613 = element(t144740, 0.0); Value y_64614 = element(t144740, 1.0); double h4_64615 = ({ double t144745 = ({ double t144743 = (0.6 + (5.5 * num(({ const Value t144741 = T4_64606; ({ const Value t144742[] = {Value((30.0 + j_64611))}; invoke(t144741, NM(108), SITE(96539), t144742, uint32_t(1)); }); })))); (t144743 * num(get(T4_64606, NM(200), SITE(96540)))); }); (t144745 + (std::sin(({ double t144744 = (num(time_64610) * 0.5); (t144744 + (j_64611 * 2.0)); })) * 2.0)); });
(void)({ const Value t144747 = ({ const Value t144746[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_64612) * num(get(L2_64609, NM(189), SITE(96541)))))}; call(css11_64608, undefined, t144746, uint32_t(2)); }); set(c2_64607, NM(49), t144747, SITE(96542)); t144747; });
(void)({ const Value t144748 = c2_64607; invoke(t144748, NM(141), SITE(96543), nullptr, uint32_t(0)); });
(void)({ const Value t144749 = c2_64607; ({ const Value t144750[] = {x_64613, Value((num(y_64614) - h4_64615)), Value(2.8), Value(0.0), Value(G.TAU38_2067)}; invoke(t144749, NM(158), SITE(96544), t144750, uint32_t(5)); }); });
(void)({ const Value t144751 = c2_64607; invoke(t144751, NM(143), SITE(96545), nullptr, uint32_t(0)); });
(void)({ const Value t144753 = ({ const Value t144752[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_64612) * num(get(L2_64609, NM(189), SITE(96546)))))}; call(css11_64608, undefined, t144752, uint32_t(2)); }); set(c2_64607, NM(49), t144753, SITE(96547)); t144753; });
(void)({ const Value t144754 = c2_64607; ({ const Value t144755[] = {Value((num(x_64613) - 0.7)), Value(((num(y_64614) - h4_64615) - 0.7)), Value(1.4), Value(1.4)}; invoke(t144754, NM(243), SITE(96548), t144755, uint32_t(4)); }); });
}
} }
return undefined;
}
// scooterpark 73666
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_65671 = c[0]; Value q2_65672 = c[1]; Value T4_65673 = c[2]; 
{ double j_65675 = 1.0;
for (; (j_65675 >= 0.0); (j_65675 = (j_65675 - 1.0))) {
{ double e_65676 = 0.0;
for (; (e_65676 < 14.0); (e_65676 = (e_65676 + 1.0))) {
if (less(({ const Value t147812 = T4_65673; ({ const Value t147813[] = {Value(({ double t147814 = (20.0 + e_65676); (t147814 + (j_65675 * 20.0)); }))}; invoke(t147812, NM(108), SITE(98466), t147813, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t147819 = listOf(({ const Value t147815[] = {K_65671, ({ Value t147817 = ({ Value t147816 = get(q2_65672, NM(64), SITE(98467)); add(t147816, Value(((e_65676 - 6.0) * 0.86))); }); add(t147817, Value((j_65675 * 0.3))); }), ({ Value t147818 = get(q2_65672, NM(88), SITE(98468)); add(t147818, Value((j_65675 * 1.9))); })}; call(G.foot4_2120, undefined, t147815, uint32_t(3)); })); Value x_65677 = element(t147819, 0.0); Value y_65678 = element(t147819, 1.0); Value m3_65679 = element(t147819, 2.0);
(void)({ const Value t147820[] = {({ const Value t147821[] = {K_65671, x_65677, y_65678, m3_65679, get(T4_65673, NM(205), SITE(98469))}; call(G.pen5_2078, undefined, t147821, uint32_t(5)); }), Value(std::fabs(({ double t147823 = ({ double t147822 = (num(get(q2_65672, NM(92), SITE(98470))) * 3.0); (t147822 + (e_65676 * 5.0)); }); (t147823 + j_65675); }))), get(T4_65673, NM(143), SITE(98471))}; call(G.rear_2134, undefined, t147820, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t147824 = K_65671; ({ const Value t147825[] = {Value((num(get(q2_65672, NM(64), SITE(98472))) - 6.8)), get(q2_65672, NM(88), SITE(98473)), ({ Obj* t147826 = object(5); copyInto(t147826, ({ const Value t147827 = K_65671; ({ const Value t147828[] = {get(q2_65672, NM(92), SITE(98474))}; invoke(t147827, NM(330), SITE(98475), t147828, uint32_t(1)); }); })); t147826->put(NM(112), TX(1204)); t147826->put(NM(96), Value(1.0)); t147826->put(NM(125), Value(1.0)); t147826->put(NM(126), TX(7618)); Value{t147826}; })}; invoke(t147824, NM(107), SITE(98476), t147825, uint32_t(3)); }); });
Value P14_65674 = ({ const Value t147829[] = {K_65671, Value(({ Value t147830 = get(T4_65673, NM(0), SITE(98477)); (num(t147830) - (7.6 * num(get(T4_65673, NM(200), SITE(98478))))); })), get(T4_65673, NM(33), SITE(98479)), get(T4_65673, NM(200), SITE(98480)), get(T4_65673, NM(205), SITE(98481))}; call(G.pen5_2078, undefined, t147829, uint32_t(5)); });
(void)({ const Value t147831 = P14_65674; ({ const Value t147832[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_65673, NM(205), SITE(98482)), Value(1.2)}; invoke(t147831, NM(213), SITE(98483), t147832, uint32_t(3)); }); });
(void)({ const Value t147833 = P14_65674; ({ const Value t147834[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t147835 = T4_65673; ({ const Value t147836[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t147835, NM(143), SITE(98484), t147836, uint32_t(1)); }); })}; invoke(t147833, NM(211), SITE(98485), t147834, uint32_t(2)); }); });
return undefined;
}
// species 76232
Value w10861(const Call& c) { (void)c;     Value r_66735 = c[0]; 
return (less(r_66735, Value(0.66), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : (less(r_66735, Value(0.78), 0) ? listed({TX(7622), Value(5.0), Value(11.0)}) : (less(r_66735, Value(0.92), 0) ? listed({TX(2021), Value(2.0), Value(4.0)}) : listed({TX(97), Value(0.5), Value(1.6)}))));
}
// function 76668
Value w10892(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66808 = c.fn->held_()[0]; const Value S37_66807 = c.fn->held_()[1]; const Value mat5_66809 = c.fn->held_()[2];   
(void)({ const Value t150760 = P14_66808; ({ const Value t150761[] = {({ const Value t150762 = global(NM(136), SITE(100174)); ({ const Value t150763[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10893, "", 2, {S37_66807}, 2))}; invoke(t150762, NM(80), SITE(100175), t150763, uint32_t(2)); }); }), ({ const Value t150764[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_66809, undefined, t150764, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_66807, NM(200), SITE(100176))))))}; invoke(t150760, NM(213), SITE(100177), t150761, uint32_t(3)); }); });
(void)({ const Value t150765 = P14_66808; ({ const Value t150766[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t150767[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_66809, undefined, t150767, uint32_t(1)); })}; invoke(t150765, NM(212), SITE(100178), t150766, uint32_t(5)); }); });
(void)({ const Value t150768 = S37_66807; ({ const Value t150769[] = {Value((-1.3)), made(SHAPE(1671), {Value(0.1), TX(615), Value(1.0)})}; invoke(t150768, NM(107), SITE(100179), t150769, uint32_t(2)); }); });
(void)({ const Value t150770[] = {S37_66807, Value(2.6), Value(2.0), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.sit_2253, undefined, t150770, uint32_t(4)); });
return undefined;
}
// royal 77937
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67184 = c[0]; 
Value m3_67185 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_67187 = 0.0;
for (; (i_67187 < 10.0); (i_67187 = (i_67187 + 1.0))) {
{
Value a2_67188 = ({ Value t151523 = ({ const Value t151521[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_67187 / 9.0))}; call(G.mix_26, undefined, t151521, uint32_t(3)); }); add(t151523, Value((0.1 * (num(({ const Value t151522[] = {s2_67184, Value(i_67187)}; call(G.hash_29, undefined, t151522, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151524 = m3_67185; ({ const Value t151525[] = {({ const Value t151526[] = {Value(0.0), Value(0.84), a2_67188, Value((0.19 + (0.03 * num(({ const Value t151527[] = {s2_67184, Value(i_67187), Value(2.0)}; call(G.hash_29, undefined, t151527, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_67188)))))), Value(0.03)}; call(G.frond_2093, undefined, t151526, uint32_t(6)); })}; invoke(t151524, NM(5), SITE(100625), t151525, uint32_t(1)); }); });
}
} }
Value g_67186 = ({ const Value t151528[] = {m3_67185}; call(G.many3_2088, undefined, t151528, uint32_t(1)); });
(void)({ const Value t151529 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_67186, NM(195), t151529, SITE(100626)); t151529; });
(void)({ const double t151530 = 13.0; set(g_67186, NM(1402), Value(t151530), SITE(100627)); t151530; });
(void)({ const Value t151531 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_67186, NM(312), t151531, SITE(100628)); t151531; });
return g_67186;
}
// q2 78474
Value f11036(Value z_67337, Value x_67338, Value h4_67339, Value K_67323, Value i_67324) { 
return listed({({ const Value t151881 = K_67323; ({ const Value t151882[] = {add(get(i_67324, NM(64), SITE(100776)), x_67338), z_67337}; invoke(t151881, NM(268), SITE(100777), t151882, uint32_t(2)); }); }), ({ const Value t151883 = K_67323; ({ const Value t151884[] = {h4_67339, z_67337}; invoke(t151883, NM(269), SITE(100778), t151884, uint32_t(2)); }); })});
}
// rocketpark 79219
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value K_67853 = c[0]; Value i_67854 = c[1]; Value T4_67855 = c[2]; 
Value P14_67856 = ({ const Value t153632[] = {K_67853, i_67854, T4_67855}; call(G.begin_2315, undefined, t153632, uint32_t(3)); }); Value w_67857 = ({ const Value t153633 = T4_67855; ({ const Value t153634[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t153633, NM(206), SITE(101815), t153634, uint32_t(1)); }); }); Value b_67858 = ({ const Value t153635 = T4_67855; ({ const Value t153636[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t153635, NM(206), SITE(101816), t153636, uint32_t(1)); }); }); Value o_67859 = ({ const Value t153637 = T4_67855; ({ const Value t153638[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t153637, NM(206), SITE(101817), t153638, uint32_t(1)); }); });

(void)f11094((-26.0), 1.7, 34.0, w_67857, P14_67856, b_67858);
(void)f11094((-13.0), 1.5, 28.0, w_67857, P14_67856, b_67858);
(void)f11094((-2.0), 1.2, 22.0, o_67859, P14_67856, b_67858);
(void)f11094(8.0, 2.0, 40.0, w_67857, P14_67856, b_67858);
(void)f11094(19.0, 1.1, 18.0, w_67857, P14_67856, b_67858);
(void)({ const Value t153639 = P14_67856; ({ const Value t153640[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t153641 = T4_67855; ({ const Value t153642[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t153641, NM(206), SITE(101818), t153642, uint32_t(1)); }); })}; invoke(t153639, NM(212), SITE(101819), t153640, uint32_t(5)); }); });
(void)({ const Value t153643 = P14_67856; ({ const Value t153644[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t153645 = T4_67855; ({ const Value t153646[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t153645, NM(206), SITE(101820), t153646, uint32_t(1)); }); })}; invoke(t153643, NM(211), SITE(101821), t153644, uint32_t(2)); }); });
(void)({ const Value t153647 = P14_67856; ({ const Value t153648[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t153649 = T4_67855; ({ const Value t153650[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t153649, NM(206), SITE(101822), t153650, uint32_t(1)); }); })}; invoke(t153647, NM(212), SITE(101823), t153648, uint32_t(5)); }); });
(void)({ const Value t153651 = P14_67856; ({ const Value t153652[] = {TX(7793), Value(50.0), Value(5.0), Value(3.0), ({ const Value t153653 = K_67853; ({ const Value t153654[] = {({ const Value t153655 = K_67853; ({ const Value t153656[] = {({ const Value t153657 = get(K_67853, NM(154), SITE(101824)); ({ const Value t153658[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t153657, NM(237), SITE(101825), t153658, uint32_t(1)); }); }), get(get(K_67853, NM(154), SITE(101826)), NM(63), SITE(101827)), Value(0.1)}; invoke(t153655, NM(199), SITE(101828), t153656, uint32_t(3)); }); })}; invoke(t153653, NM(198), SITE(101829), t153654, uint32_t(1)); }); })}; invoke(t153651, NM(60), SITE(101830), t153652, uint32_t(5)); }); });
(void)({ const Value t153659[] = {K_67853, P14_67856, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2304, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t153659, uint32_t(6)); });
return undefined;
}
// levOf 80423
Value w11212(const Call& c) { (void)c;     Value K_68588 = c[0]; Value X_68589 = c[1]; 
return ({ Value t155602 = ({ const Value t155599 = ({ const Value t155598 = ({ Value t155591; t155591 = ({ const Value t155593 = get(({ Value t155592 = get(K_68588, NM(351), SITE(103089)); element(t155592, get(K_68588, NM(352), SITE(103090))); }), NM(400), SITE(103091)); if (t155593.none()) goto L155590; get(t155593, NM(401), SITE(103092)); }); L155590: t155591; }); truthy(t155598) ? t155598 : ({ Value t155595; t155595 = ({ const Value t155597 = get(({ Value t155596 = get(K_68588, NM(351), SITE(103093)); element(t155596, get(K_68588, NM(354), SITE(103094))); }), NM(400), SITE(103095)); if (t155597.none()) goto L155594; get(t155597, NM(401), SITE(103096)); }); L155594: t155595; }); }); truthy(t155599) ? t155599 : Value(0.0); }); add(t155602, Value(Jmax(0.0, (num(({ const Value t155600 = get(K_68588, NM(101), SITE(103097)); ({ const Value t155601[] = {X_68589}; invoke(t155600, NM(344), SITE(103098), t155601, uint32_t(1)); }); })) - 5.5)))); });
}
// function 81129
Value w11233(const Call& c) { (void)c;     Value __68740 = c[0]; Value e_68741 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_68741), 4.0) * 5.5))), Value(((num(e_68741) * 3.4) + 2.0))});
}
// function 81647
Value w11284(const Call& c) { (void)c;     const Value t157282 = listOf(c[0]); Value x_69106 = element(t157282, 0.0); Value y_69107 = element(t157282, 1.0); 
return listed({x_69106, add(y_69107, Value(2.0))});
}
// r 82702
Value f11394(double n3_69777, Value i_69761, Box* e_69768) { Globals& G = *now_; 
return ({ const Value t159310[] = {get(i_69761, NM(86), SITE(105107)), e_69768->v, Value(n3_69777)}; call(G.hash_29, undefined, t159310, uint32_t(3)); });
}
// species 83462
Value w11450(const Call& c) { (void)c;     Value r_69884 = c[0]; 
return (less(r_69884, Value(0.34), 0) ? listed({TX(2034), Value(11.0), Value(19.0)}) : (less(r_69884, Value(0.62), 0) ? listed({TX(2043), Value(8.0), Value(16.0)}) : (less(r_69884, Value(0.84), 0) ? listed({TX(7920), Value(16.0), Value(26.0)}) : listed({TX(7886), Value(13.0), Value(22.0)}))));
}
// function 83611
Value w11458(const Call& c) { (void)c;     Value k_69892 = c[0]; 
return listed({k_69892, listed({(equal(k_69892, TX(7947)) ? listed({TX(7921), TX(3005), TX(7922), TX(7923), TX(7924), TX(7925), TX(7445), TX(7926), TX(7927)}) : (equal(k_69892, TX(7946)) ? listed({TX(7928), TX(7929), TX(7930), TX(7931), TX(7932), TX(7933), TX(7432)}) : listed({TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7941), TX(7942), TX(7943), TX(7944), TX(7945)}))), (equal(k_69892, TX(3929)) ? listed({TX(7948), TX(7949), TX(7950), TX(7951), TX(7948)}) : (equal(k_69892, TX(7946)) ? listed({TX(7952), TX(7953), TX(7954), TX(7955), TX(7956)}) : (equal(k_69892, TX(7947)) ? listed({TX(7957), TX(7958), TX(7923), TX(7453), TX(7922), TX(7959)}) : listed({TX(7960), TX(7961), TX(7962), TX(7963), TX(7964), TX(7453), TX(7965), TX(7966)}))))})});
}
// ends3 83783
Value w11474(const Call& c) { (void)c;     Value q2_69949 = c[0]; 
return (less(get(q2_69949, NM(91), SITE(105276)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_69949, NM(91), SITE(105275)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// pipes 84543
Value w11553(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70322 = c[0]; Value w_70323 = c[1]; Value h4_70324 = c[2]; Value sd_70325 = c[3]; 
{ double i_70326 = 0.0;
for (; (i_70326 < 5.0); (i_70326 = (i_70326 + 1.0))) {
{
double y_70327 = (num(h4_70324) * (0.15 + (0.16 * i_70326))); Value q2_70328 = ({ Value t160190 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t160190, Jmod(num(add(sd_70325, Value(i_70326))), 3.0)); });
(void)({ const Value t160191 = B12_70322; ({ const Value t160192[] = {listed({listed({Value(((-num(w_70323)) / 2.0)), Value(y_70327)}), listed({Value((num(w_70323) / 2.0)), Value(y_70327)})}), q2_70328, Value((num(h4_70324) * 0.07))}; invoke(t160191, NM(204), SITE(105666), t160192, uint32_t(3)); }); });
(void)({ const Value t160193 = B12_70322; ({ const Value t160194[] = {listed({listed({Value(((-num(w_70323)) / 2.0)), Value((y_70327 + (num(h4_70324) * 0.02)))}), listed({Value((num(w_70323) / 2.0)), Value((y_70327 + (num(h4_70324) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_70324) * 0.012)), Value(0.6)}; invoke(t160193, NM(204), SITE(105667), t160194, uint32_t(4)); }); });
}
} }
{ double x_70329 = (((-num(w_70323)) / 2.0) + 3.0);
for (; ({ double t160197 = x_70329; (t160197 < (num(w_70323) / 2.0)); }); (void)(x_70329 = ({ double t160195 = x_70329; (t160195 + (num(w_70323) / 5.0)); }))) {
{
(void)({ const Value t160198 = B12_70322; ({ const Value t160199[] = {listed({listed({Value(x_70329), Value(0.0)}), listed({Value(x_70329), h4_70324})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t160198, NM(204), SITE(105668), t160199, uint32_t(3)); }); });
(void)({ const Value t160200 = B12_70322; ({ const Value t160201[] = {listed({listed({Value(x_70329), Value((num(h4_70324) * 0.9))}), listed({Value(({ double t160202 = x_70329; (t160202 + (num(w_70323) / 5.0)); })), Value((num(h4_70324) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t160200, NM(204), SITE(105669), t160201, uint32_t(3)); }); });
}
} }
(void)({ const Value t160203 = B12_70322; ({ const Value t160204[] = {Value(((-num(w_70323)) * 0.14)), Value((num(h4_70324) * 0.9)), Value((num(w_70323) * 0.3)), Value((num(h4_70324) * 0.16)), element(G.STONE3_2526, 3.0)}; invoke(t160203, NM(212), SITE(105670), t160204, uint32_t(5)); }); });
(void)({ const Value t160205 = B12_70322; ({ const Value t160206[] = {Value(((-num(w_70323)) * 0.12)), Value((num(h4_70324) * 0.93)), Value((num(w_70323) * 0.26)), Value((num(h4_70324) * 0.08)), ({ const Value t160207 = B12_70322; ({ const Value t160208[] = {G.WARM17_2519, Value(0.9), Value(0.3)}; invoke(t160207, NM(81), SITE(105671), t160208, uint32_t(3)); }); }), Value(0.0)}; invoke(t160205, NM(212), SITE(105672), t160206, uint32_t(6)); }); });
return undefined;
}
// function 85349
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value e_70808 = c[0]; 
return Value(!truthy(({ const Value t161355 = G.ONCE_2568; ({ const Value t161356[] = {element(e_70808, 0.0)}; invoke(t161355, NM(249), SITE(106278), t161356, uint32_t(1)); }); })));
}
// PLANTER 85895
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70900 = c[0]; Value w_70901 = c[1]; Value h4_70902 = c[2]; Value sd_70903 = c[3]; 
(void)({ const Value t161468 = B12_70900; ({ const Value t161469[] = {Value(((-num(w_70901)) / 2.0)), Value(0.0), w_70901, Value(0.5), element(G.STONE3_2526, 2.0)}; invoke(t161468, NM(212), SITE(106369), t161469, uint32_t(5)); }); });
(void)({ const Value t161470 = B12_70900; ({ const Value t161471[] = {Value(((-num(w_70901)) / 2.0)), Value(0.5), w_70901, h4_70902, sd_70903, Value(1.1)}; invoke(t161470, NM(25), SITE(106370), t161471, uint32_t(6)); }); });
Value c2_70904 = get(B12_70900, NM(110), SITE(106371));
(void)({ const Value t161472 = c2_70904; invoke(t161472, NM(141), SITE(106372), nullptr, uint32_t(0)); });
{ double i_70905 = 0.0;
for (; ({ double t161474 = i_70905; (t161474 < (num(w_70901) * 4.0)); }); (i_70905 = (i_70905 + 1.0))) {
{
double x_70906 = ({ double t161476 = ((-num(w_70901)) / 2.0); (t161476 + (num(w_70901) * num(({ const Value t161475[] = {sd_70903, Value(i_70905)}; call(G.hash_29, undefined, t161475, uint32_t(2)); })))); }); double y_70907 = (0.6 + (num(h4_70902) * num(({ const Value t161477[] = {sd_70903, Value(i_70905), Value(2.0)}; call(G.hash_29, undefined, t161477, uint32_t(3)); }))));
(void)({ const Value t161478 = c2_70904; ({ const Value t161479[] = {Value((x_70906 + 0.09)), Value(y_70907)}; invoke(t161478, NM(148), SITE(106373), t161479, uint32_t(2)); }); });
(void)({ const Value t161480 = c2_70904; ({ const Value t161481[] = {Value(x_70906), Value(y_70907), Value(0.09), Value(0.0), Value(G.TAU46_2572)}; invoke(t161480, NM(158), SITE(106374), t161481, uint32_t(5)); }); });
}
} }
(void)({ const Value t161485 = ({ const Value t161482 = B12_70900; ({ const Value t161483[] = {({ Value t161484 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t161484, double(i32(num(sd_70903)) & i32(3.0))); })}; invoke(t161482, NM(529), SITE(106375), t161483, uint32_t(1)); }); }); set(c2_70904, NM(49), t161485, SITE(106376)); t161485; });
(void)({ const Value t161486 = c2_70904; invoke(t161486, NM(143), SITE(106377), nullptr, uint32_t(0)); });
return undefined;
}
// function 87935
Value w11765(const Call& c) { (void)c;   const Value v_71151 = c.fn->held_()[0];  Value i_71152 = c[0]; 
return ({ const Value t162030[] = {({ const Value t162031 = v_71151; ({ const Value t162032[] = {i_71152, add(i_71152, Value(2.0))}; invoke(t162031, NM(197), SITE(106687), t162032, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(106686)), undefined, t162030, uint32_t(2)); });
}
// grove 93615
Value w12109(const Call& c) { Globals& G = *now_; (void)c;     Value K_73066 = c[0]; Value i_73067 = c[1]; Value T4_73068 = c[2]; 
Value P14_73069 = ({ const Value t166262[] = {K_73066, T4_73068}; call(G.at6_2906, undefined, t166262, uint32_t(2)); }); Value s2_73070 = get(i_73067, NM(86), SITE(108981));
(void)({ const Value t166263[] = {K_73066, P14_73069, listed({listed({Value((-13.0)), Value(14.0), TX(2245)}), listed({Value((-7.0)), Value(20.0), TX(2314)}), listed({Value((-2.0)), Value(23.0), TX(2314)}), listed({Value(3.0), Value(21.0), TX(2314)}), listed({Value(8.0), Value(18.0), TX(2245)}), listed({Value(13.0), Value(15.0), TX(2314)}), listed({Value(17.0), Value(9.0), TX(8064)}), listed({Value((-18.0)), Value(9.0), TX(8064)})}), s2_73070}; call(G.trees_2911, undefined, t166263, uint32_t(4)); });
(void)f3457(K_73066, P14_73069, 2.0, 6.0, made(SHAPE(1811), {s2_73070, Value(false)}));
(void)({ const Value t166264[] = {K_73066, P14_73069, Value((-4.4)), Value(4.2), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t166264, uint32_t(6)); });
(void)({ const Value t166265[] = {K_73066, P14_73069, Value(7.0), Value(1.8)}; call(G.lantern_2900, undefined, t166265, uint32_t(4)); });
return undefined;
}
// sobaya 93694
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K_73126 = c[0]; Value i_73127 = c[1]; Value T4_73128 = c[2]; 
Value P14_73129 = ({ const Value t166435[] = {K_73126, T4_73128}; call(G.at6_2906, undefined, t166435, uint32_t(2)); }); Value f3_73130 = ({ const Value t166436[] = {K_73126}; call(G.near6_2075, undefined, t166436, uint32_t(1)); }); Value s2_73131 = get(i_73127, NM(86), SITE(109098)); Value wood4_73132 = ({ const Value t166437[] = {({ Value t166439 = G.WOOD4_2895; element(t166439, ({ const Value t166438[] = {s2_73131, Value(3.0)}; call(G.mod2_2855, undefined, t166438, uint32_t(2)); })); })}; call(f3_73130, undefined, t166437, uint32_t(1)); }); Value t_73133 = ({ const Value t166440[] = {K_73126}; call(G.hourOf_2790, undefined, t166440, uint32_t(1)); }); bool open10_73134 = (less(t_73133, Value(10.5), 1) && less(t_73133, Value(20.5), 0));
(void)({ const Value t166441 = P14_73129; ({ const Value t166442[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t166443[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_73130, undefined, t166443, uint32_t(1)); })}; invoke(t166441, NM(212), SITE(109099), t166442, uint32_t(5)); }); });
(void)({ const Value t166444[] = {K_73126, P14_73129, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_73132, s2_73131}; call(G.lattice2_2899, undefined, t166444, uint32_t(8)); });
(void)({ const Value t166445[] = {K_73126, P14_73129, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_73132, add(s2_73131, Value(1.0))}; call(G.lattice2_2899, undefined, t166445, uint32_t(8)); });
(void)({ const Value t166446 = P14_73129; ({ const Value t166447[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t166448 = K_73126; ({ const Value t166449[] = {({ const Value t166450 = K_73126; ({ const Value t166451[] = {({ const Value t166452 = get(K_73126, NM(154), SITE(109100)); ({ const Value t166453[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t166452, NM(237), SITE(109101), t166453, uint32_t(1)); }); }), G.WARM21_2782, Value((open10_73134 ? ((0.85 * num(({ const Value t166454[] = {K_73126}; call(G.eve3_2801, undefined, t166454, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t166450, NM(199), SITE(109102), t166451, uint32_t(3)); }); })}; invoke(t166448, NM(198), SITE(109103), t166449, uint32_t(1)); }); })}; invoke(t166446, NM(212), SITE(109104), t166447, uint32_t(5)); }); });
if (open10_73134) {
(void)({ const Value t166455[] = {K_73126, P14_73129, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2202)}; call(G.noren_2815, undefined, t166455, uint32_t(8)); });
}
(void)({ const Value t166456[] = {K_73126, P14_73129, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t166457[] = {(less(({ const Value t166460 = T4_73128; ({ const Value t166461[] = {Value(1.0)}; invoke(t166460, NM(108), SITE(109105), t166461, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2921 : ({ Value t166459 = G.TILE5_2894; element(t166459, ({ const Value t166458[] = {s2_73131, Value(3.0)}; call(G.mod2_2855, undefined, t166458, uint32_t(2)); })); }))}; call(f3_73130, undefined, t166457, uint32_t(1)); }), made(SHAPE(1813), {Value(1.2), Value(less(({ const Value t166462 = T4_73128; ({ const Value t166463[] = {Value(1.0)}; invoke(t166462, NM(108), SITE(109106), t166463, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2810, undefined, t166456, uint32_t(8)); });
(void)({ const Value t166464[] = {K_73126, P14_73129, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2221), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(525), {Value((open10_73134 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate3_2807, undefined, t166464, uint32_t(9)); });
(void)({ const Value t166465[] = {K_73126, P14_73129, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2202), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(536), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_73134 ? 1.0 : 0.1))})}; call(G.pole_2912, undefined, t166465, uint32_t(9)); });
{ double e_73135 = 0.0;
for (; (e_73135 < 3.0); (e_73135 = (e_73135 + 1.0))) {
(void)({ double t166469 = ((-9.0) - (e_73135 * 1.3)); Value t166470 = ({ Value t166467 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t166467, e_73135); }); f3498(K_73126, P14_73129, t166469, 2.9, t166470, ({ Value t166468 = listed({TX(2202), TX(8097), TX(8098)}); element(t166468, e_73135); }), undefined); });
} }
(void)f3357(K_73126, P14_73129, Value(7.6), s2_73131, MISSING);
(void)({ const Value t166471[] = {K_73126, P14_73129, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8099), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_73134 ? 1.0 : 0.0))}; call(G.chochin_2814, undefined, t166471, uint32_t(10)); });
if (open10_73134) {
{
{ double e_73136 = 0.0;
for (; (e_73136 < 3.0); (e_73136 = (e_73136 + 1.0))) {
if (less(({ const Value t166473 = T4_73128; ({ const Value t166474[] = {Value((10.0 + e_73136))}; invoke(t166473, NM(108), SITE(109107), t166474, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t166475[] = {K_73126, Value(({ double t166476 = (num(get(i_73127, NM(64), SITE(109108))) - 8.0); (t166476 + (e_73136 * 6.0)); })), Value((num(get(i_73127, NM(88), SITE(109109))) - 3.4)), ({ Value t166478 = listed({TX(2236), TX(2237), TX(2330), TX(2239)}); element(t166478, ({ const Value t166477[] = {add(s2_73131, Value(e_73136)), Value(4.0)}; call(G.mod2_2855, undefined, t166477, uint32_t(2)); })); }), Value((truthy(double(i32(e_73136) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_73131, Value(e_73136))}; call(G.park3_2909, undefined, t166475, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// fishharbour 94073
Value w12152(const Call& c) { Globals& G = *now_; (void)c;     Value K_73409 = c[0]; Value i_73410 = c[1]; Value T4_73411 = c[2]; 
Value y02_73412 = ({ const Value t167293 = K_73409; ({ const Value t167294[] = {Value(0.0), get(i_73410, NM(88), SITE(109518))}; invoke(t167293, NM(269), SITE(109519), t167294, uint32_t(2)); }); }); Value P14_73413 = ({ const Value t167295[] = {K_73409, get(T4_73411, NM(90), SITE(109520)), y02_73412, get(T4_73411, NM(200), SITE(109521)), get(T4_73411, NM(204), SITE(109522))}; call(G.pen6_2792, undefined, t167295, uint32_t(5)); }); Value f3_73414 = ({ const Value t167296[] = {K_73409}; call(G.near6_2075, undefined, t167296, uint32_t(1)); }); Value s2_73415 = get(i_73410, NM(86), SITE(109523));
(void)({ const Value t167297 = P14_73413; ({ const Value t167298[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t167299[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_73414, undefined, t167299, uint32_t(1)); })}; invoke(t167297, NM(212), SITE(109524), t167298, uint32_t(5)); }); });
{ double e_73416 = 0.0;
for (; (e_73416 < 24.0); (e_73416 = (e_73416 + 1.0))) {
(void)({ const Value t167301[] = {P14_73413, Value((((-60.0) + (e_73416 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_73416) & i32(1.0))))), ({ const Value t167302[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_73414, undefined, t167302, uint32_t(1)); })}; call(G.tetra_2927, undefined, t167301, uint32_t(4)); });
} }
(void)({ const Value t167303 = P14_73413; ({ const Value t167304[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t167305[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_73414, undefined, t167305, uint32_t(1)); })}; invoke(t167303, NM(212), SITE(109525), t167304, uint32_t(5)); }); });
(void)({ const Value t167306 = P14_73413; ({ const Value t167307[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t167308 = K_73409; ({ const Value t167309[] = {({ const Value t167310 = K_73409; ({ const Value t167311[] = {({ const Value t167312 = get(K_73409, NM(154), SITE(109526)); ({ const Value t167313[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t167312, NM(237), SITE(109527), t167313, uint32_t(1)); }); }), G.RED13_2785, Value(({ Value t167315 = ({ const Value t167314[] = {K_73409}; call(G.eve3_2801, undefined, t167314, uint32_t(1)); }); (num(t167315) * ((std::sin((num(get(K_73409, NM(105), SITE(109528))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t167310, NM(199), SITE(109529), t167311, uint32_t(3)); }); })}; invoke(t167308, NM(198), SITE(109530), t167309, uint32_t(1)); }); })}; invoke(t167306, NM(215), SITE(109531), t167307, uint32_t(4)); }); });
if ((less(({ const Value t167316[] = {K_73409}; call(G.eve3_2801, undefined, t167316, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_73409, NM(105), SITE(109532))) * 1.4)) > 0.2))) {
(void)({ const Value t167317[] = {K_73409, ({ const Value t167318 = P14_73413; ({ const Value t167319[] = {Value(49.0)}; invoke(t167318, NM(90), SITE(109533), t167319, uint32_t(1)); }); }), ({ const Value t167320 = P14_73413; ({ const Value t167321[] = {Value(8.6)}; invoke(t167320, NM(207), SITE(109534), t167321, uint32_t(1)); }); }), Value((8.0 * num(get(P14_73413, NM(200), SITE(109535))))), G.RED13_2785, Value(0.5)}; call(G.glow2_2079, undefined, t167317, uint32_t(6)); });
}
{ double e_73417 = 0.0;
for (; (e_73417 < 6.0); (e_73417 = (e_73417 + 1.0))) {
{
double z_73418 = ({ double t167323 = (num(get(i_73410, NM(88), SITE(109536))) - 7.0); (t167323 - (2.0 * double(i32(e_73417) & i32(1.0)))); }); double m3_73419 = ({ Value t167324 = get(K_73409, NM(166), SITE(109537)); (num(t167324) / num(add(Value(z_73418), get(K_73409, NM(257), SITE(109538))))); }); Value Q_73420 = ({ const Value t167325[] = {K_73409, ({ const Value t167326 = K_73409; ({ const Value t167327[] = {Value(({ double t167331 = ({ double t167328 = (num(get(i_73410, NM(64), SITE(109539))) - 36.0); (t167328 + (e_73417 * 13.0)); }); (t167331 + (3.0 * num(({ const Value t167329 = T4_73411; ({ const Value t167330[] = {Value(e_73417)}; invoke(t167329, NM(108), SITE(109540), t167330, uint32_t(1)); }); })))); })), Value(z_73418)}; invoke(t167326, NM(268), SITE(109541), t167327, uint32_t(2)); }); }), Value(({ Value t167335 = ({ const Value t167332 = K_73409; ({ const Value t167333[] = {Value(0.0), Value(z_73418)}; invoke(t167332, NM(269), SITE(109542), t167333, uint32_t(2)); }); }); (num(t167335) - ((0.1 * std::sin(({ double t167334 = (num(get(K_73409, NM(105), SITE(109543))) * 0.8); (t167334 + e_73417); }))) * m3_73419)); })), Value(m3_73419), get(T4_73411, NM(204), SITE(109544)), Value((truthy(double(i32(e_73417) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2792, undefined, t167325, uint32_t(6)); });
(void)({ const Value t167336[] = {K_73409, Q_73420, add(Value(e_73417), s2_73415), f3_73414}; call(G.boat3_2926, undefined, t167336, uint32_t(4)); });
}
} }
(void)({ const Value t167337 = P14_73413; ({ const Value t167338[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t167339[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_73414, undefined, t167339, uint32_t(1)); }), Value(1.8)}; invoke(t167337, NM(213), SITE(109545), t167338, uint32_t(3)); }); });
return undefined;
}
// hex5 94673
Value w12204(const Call& c) { (void)c;     Value q2_73768 = c[0]; 
return add(TX(1331), ({ const Value t168307 = ({ const Value t168305 = q2_73768; ({ const Value t168306[] = {Value(function(w12205, "", 1, {}, 2))}; invoke(t168305, NM(41), SITE(110059), t168306, uint32_t(1)); }); }); ({ const Value t168308[] = {TX(26)}; invoke(t168307, NM(42), SITE(110060), t168308, uint32_t(1)); }); }));
}
// one7 95090
Value f12251(Value X_74072, Value d_74073, Value u_74074, Value K_74067, Value q2_74068, bool still11_74070, Value T4_74069) { Globals& G = *now_; 
(void)({ Value t169192 = get(q2_74068, NM(88), SITE(110551)); Value t169193 = get(q2_74068, NM(92), SITE(110552)); f3539(K_74067, X_74072, t169192, t169193, made(SHAPE(1823), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_74073, (still11_74070 ? ({ 0.0; undefined; }) : ({ const Value t169191[] = {u_74074}; call(G.step3_2950, undefined, t169191, uint32_t(1)); })), made(SHAPE(157), {Value(2.0), TX(8165), TX(924)})})); });
Value P14_74075 = ({ const Value t169194[] = {K_74067, ({ const Value t169195 = K_74067; ({ const Value t169196[] = {X_74072, get(q2_74068, NM(88), SITE(110553))}; invoke(t169195, NM(268), SITE(110554), t169196, uint32_t(2)); }); }), ({ const Value t169197 = K_74067; ({ const Value t169198[] = {({ const Value t169199 = get(K_74067, NM(101), SITE(110555)); ({ const Value t169200[] = {X_74072}; invoke(t169199, NM(344), SITE(110556), t169200, uint32_t(1)); }); }), get(q2_74068, NM(88), SITE(110557))}; invoke(t169197, NM(269), SITE(110558), t169198, uint32_t(2)); }); }), get(T4_74069, NM(200), SITE(110559)), get(T4_74069, NM(205), SITE(110560)), d_74073}; call(G.pen6_2792, undefined, t169194, uint32_t(6)); });
(void)({ const Value t169201 = P14_74075; ({ const Value t169202[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t169204 = ({ const Value t169203[] = {K_74067}; call(G.near6_2075, undefined, t169203, uint32_t(1)); }); ({ const Value t169205[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t169204, undefined, t169205, uint32_t(1)); }); })}; invoke(t169201, NM(211), SITE(110561), t169202, uint32_t(2)); }); });
if (still11_74070) {
(void)({ const Value t169206 = P14_74075; ({ const Value t169207[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t169209 = ({ const Value t169208[] = {K_74067}; call(G.near6_2075, undefined, t169208, uint32_t(1)); }); ({ const Value t169210[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t169209, undefined, t169210, uint32_t(1)); }); }), Value(false)}; invoke(t169206, NM(215), SITE(110562), t169207, uint32_t(5)); }); });
}
return undefined;
}
Value w12251(const Call& c) { (void)c; const Value K_74067 = c.fn->held_()[0]; const Value q2_74068 = c.fn->held_()[1]; const bool still11_74070 = truthy(c.fn->held_()[2]); const Value T4_74069 = c.fn->held_()[3]; return Value(f12251(c[0], c[1], c[2], K_74067, q2_74068, still11_74070, T4_74069)); }
// sospost 95542
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value K_74406 = c[0]; Value q2_74407 = c[1]; Value T4_74408 = c[2]; 
Value P14_74409 = ({ const Value t170215[] = {K_74406, T4_74408}; call(G.at7_2945, undefined, t170215, uint32_t(2)); }); Value f3_74410 = ({ const Value t170216[] = {K_74406}; call(G.near6_2075, undefined, t170216, uint32_t(1)); });
(void)({ const Value t170217 = P14_74409; ({ const Value t170218[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t170219[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_74410, undefined, t170219, uint32_t(1)); })}; invoke(t170217, NM(212), SITE(111151), t170218, uint32_t(5)); }); });
(void)({ const Value t170220 = P14_74409; ({ const Value t170221[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t170222[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74410, undefined, t170222, uint32_t(1)); })}; invoke(t170220, NM(212), SITE(111152), t170221, uint32_t(5)); }); });
(void)({ const Value t170223 = P14_74409; ({ const Value t170224[] = {TX(8207), Value(0.0), Value(1.68), Value(0.36), ({ const Value t170225[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74410, undefined, t170225, uint32_t(1)); })}; invoke(t170223, NM(60), SITE(111153), t170224, uint32_t(5)); }); });
(void)({ const Value t170226 = P14_74409; ({ const Value t170227[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t170228[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_74410, undefined, t170228, uint32_t(1)); })}; invoke(t170226, NM(212), SITE(111154), t170227, uint32_t(5)); }); });
(void)({ const Value t170229 = P14_74409; ({ const Value t170230[] = {TX(8207), Value(0.0), Value(1.72), Value(0.34), ({ const Value t170231[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_74410, undefined, t170231, uint32_t(1)); })}; invoke(t170229, NM(60), SITE(111155), t170230, uint32_t(5)); }); });
(void)({ const Value t170232 = P14_74409; ({ const Value t170233[] = {TX(8208), Value(0.0), Value(0.98), Value(0.15), ({ const Value t170234[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_74410, undefined, t170234, uint32_t(1)); })}; invoke(t170232, NM(60), SITE(111156), t170233, uint32_t(5)); }); });
return undefined;
}
// add8 95755
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value name_74574 = c[0]; Value q2_74575 = c[1]; Value can5_74576 = c[2]; 
for (Walk t170644(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t170644.next();) { Value k_74577 = t170644.now();
if (equal(Value(kindOf(element(q2_74575, k_74577))), TX(88))) {
(void)({ const Value t170646 = ({ const Value t170645[] = {element(q2_74575, k_74577)}; call(G.P29_2968, undefined, t170645, uint32_t(1)); }); put(q2_74575, k_74577, t170646); t170646; });
}
}
(void)({ const Value t170648 = G.CARS_600; const Value t170649 = name_74574; Value t170647 = element(t170648, t170649); if (!truthy(t170647)) { t170647 = q2_74575; put(t170648, t170649, t170647); } t170647; });
(void)({ const Value t170651 = G.CAN_632; const Value t170652 = name_74574; Value t170650 = element(t170651, t170652); if (!truthy(t170650)) { t170650 = can5_74576; put(t170651, t170652, t170650); } t170650; });
return undefined;
}
// front4 98347
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value w_75430 = c[0]; Value X_75431 = c[1]; 
for (Walk t172011(({ const Value t172012[] = {w_75430, X_75431}; call(G.near9_3094, undefined, t172012, uint32_t(2)); })); t172011.next();) { Value t_75432 = t172011.now();
{
double e_75433 = ({ double t172013 = (num(X_75431) - num(get(t_75432, NM(64), SITE(112304)))); Jmin(t172013, (num(get(t_75432, NM(65), SITE(112305))) - num(X_75431))); });
if (((e_75433 < 0.0) && (e_75433 >= ((-G.RUN2_3086) - 0.01)))) {
return Value(e_75433);
}
}
}
return null;
}
// truck 99014
Value w12552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75609 = c[0]; Value d_75610 = c[1]; Value c2_75611 = c[2]; 
(void)({ const Value t172281 = self; ({ const Value t172282[] = {X_75609, d_75610}; invoke(t172281, NM(6), SITE(112469), t172282, uint32_t(2)); }); });
(void)({ const Value t172283 = self; ({ const Value t172284[] = {X_75609, d_75610, c2_75611, Value(6.2), Value(2.75)}; invoke(t172283, NM(1662), SITE(112470), t172284, uint32_t(5)); }); });
(void)({ const Value t172285 = self; ({ const Value t172286[] = {add(X_75609, Value(0.9)), add(X_75609, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_75610) - 0.025)), ({ const Value t172287[] = {get(G.C2_3128, NM(189), SITE(112471)), Value(1.1)}; call(G.dim5_3127, undefined, t172287, uint32_t(2)); })}; invoke(t172285, NM(317), SITE(112472), t172286, uint32_t(6)); }); });
(void)({ const Value t172288 = self; ({ const Value t172289[] = {add(X_75609, Value(0.9)), add(X_75609, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_75610) - 0.035)), get(G.C2_3128, NM(225), SITE(112473)), Value(2.0)}; invoke(t172288, NM(317), SITE(112474), t172289, uint32_t(7)); }); });
(void)({ const Value t172290 = self; ({ const Value t172291[] = {add(X_75609, Value(0.8)), add(X_75609, Value(3.8)), Value((num(d_75610) - 1.0)), Value((num(d_75610) - 0.02)), Value(2.3), Value(2.45), ({ const Value t172292[] = {({ const Value t172293 = self; ({ const Value t172294[] = {G.TENTS_3129}; invoke(t172293, NM(899), SITE(112475), t172294, uint32_t(1)); }); }), Value(1.0)}; call(G.dim5_3127, undefined, t172292, uint32_t(2)); })}; invoke(t172290, NM(397), SITE(112476), t172291, uint32_t(7)); }); });
(void)({ const Value t172295 = self; ({ const Value t172296[] = {add(X_75609, Value(0.8)), add(X_75609, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_75610) - 0.22)), get(G.C2_3128, NM(1667), SITE(112477))}; invoke(t172295, NM(317), SITE(112478), t172296, uint32_t(6)); }); });
(void)({ const Value t172297 = self; ({ const Value t172298[] = {add(X_75609, Value(1.7)), add(d_75610, Value(0.1)), Value(0.92)}; invoke(t172297, NM(1638), SITE(112479), t172298, uint32_t(3)); }); });
(void)({ const Value t172299 = get(self, NM(226), SITE(112480)); ({ const Value t172300[] = {made(SHAPE(1847), {add(X_75609, Value(2.3)), Value((num(d_75610) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t172299, NM(5), SITE(112481), t172300, uint32_t(1)); }); });
return undefined;
}
// build 99597
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_75868 = c[0]; Value X_75869 = c[1]; Value near13_75870 = c[2]; Value s2_75871 = c[3]; 
Value n3_75872 = get(K_75868, NM(97), SITE(112948)); Value shell5_75873 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_75870, Value(0.3), 1)) {
{
(void)({ const Value t173158 = K_75868; ({ const Value t173159[] = {add(X_75869, Value(12.0)), Value(3.0)}; invoke(t173158, NM(6), SITE(112949), t173159, uint32_t(2)); }); });
(void)({ const Value t173160 = K_75868; ({ const Value t173161[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_75873}; invoke(t173160, NM(212), SITE(112950), t173161, uint32_t(7)); }); });
(void)({ const Value t173162 = K_75868; ({ const Value t173163[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t173162, NM(317), SITE(112951), t173163, uint32_t(6)); }); });
(void)({ const Value t173164 = K_75868; ({ const Value t173165[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t173164, NM(317), SITE(112952), t173165, uint32_t(6)); }); });
(void)({ const Value t173166 = K_75868; ({ const Value t173167[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3128, NM(886), SITE(112953)), Value(2.0)}; invoke(t173166, NM(317), SITE(112954), t173167, uint32_t(7)); }); });
(void)({ const Value t173168 = K_75868; ({ const Value t173169[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t173170[] = {shell5_75873, Value(1.05)}; call(G.dim5_3127, undefined, t173170, uint32_t(2)); })}; invoke(t173168, NM(397), SITE(112955), t173169, uint32_t(7)); }); });
(void)({ const Value t173171 = K_75868; ({ const Value t173172[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t173173[] = {shell5_75873, Value(0.82)}; call(G.dim5_3127, undefined, t173173, uint32_t(2)); })}; invoke(t173171, NM(397), SITE(112956), t173172, uint32_t(7)); }); });
(void)({ const Value t173174 = K_75868; ({ const Value t173175[] = {Value((num(X_75869) - 4.0)), add(X_75869, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_75873}; invoke(t173174, NM(317), SITE(112957), t173175, uint32_t(6)); }); });
(void)({ const Value t173176 = near13_75870; set(K_75868, NM(1656), t173176, SITE(112958)); t173176; });
{ double r_75874 = 0.0;
for (; (r_75874 < 2.0); (r_75874 = (r_75874 + 1.0))) {
(void)({ const Value t173178 = K_75868; ({ const Value t173179[] = {Value((num(X_75869) - 3.6)), add(X_75869, Value(29.6)), Value((5.6 - (r_75874 * 1.4))), Value((1.75 - (r_75874 * 0.45)))}; invoke(t173178, NM(2924), SITE(112959), t173179, uint32_t(4)); }); });
} }
(void)({ const double t173180 = 1.0; set(K_75868, NM(1656), Value(t173180), SITE(112960)); t173180; });
{ double i_75875 = 0.0;
for (; (i_75875 < 9.0); (i_75875 = (i_75875 + 1.0))) {
{
double a2_75876 = ({ double t173182 = (num(X_75869) - 4.0); (t173182 + (i_75875 * 4.25)); });
(void)({ const Value t173183 = K_75868; ({ const Value t173184[] = {Value((a2_75876 - 0.1)), Value((a2_75876 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_75873}; invoke(t173183, NM(212), SITE(112961), t173184, uint32_t(7)); }); });
}
} }
(void)({ const Value t173185 = get(K_75868, NM(226), SITE(112962)); ({ const Value t173186[] = {made(SHAPE(1847), {add(X_75869, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t173185, NM(5), SITE(112963), t173186, uint32_t(1)); }); });
}
} else {
if (({ double t173187 = Jmod((Jmod(num(n3_75872), 4.0) + 4.0), 4.0); (t173187 == (less(s2_75871, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t173188 = K_75868; ({ const Value t173189[] = {add(X_75869, Value(8.0)), Value(14.0)}; invoke(t173188, NM(6), SITE(112964), t173189, uint32_t(2)); }); });
(void)({ const Value t173190 = K_75868; ({ const Value t173191[] = {add(X_75869, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_75873}; invoke(t173190, NM(440), SITE(112965), t173191, uint32_t(6)); }); });
{ double i_75877 = 0.0;
for (; (i_75877 < 6.0); (i_75877 = (i_75877 + 1.0))) {
{
double t_75878 = (((i_75877 / 6.0) * M_PI) * 2.0); double u_75879 = (t_75878 + (M_PI / 3.0));
(void)({ const Value t173193 = K_75868; ({ const Value t173194[] = {listed({listed({add(add(X_75869, Value(8.0)), Value((3.0 * std::cos(t_75878)))), Value((5.0 + (3.0 * std::sin(t_75878)))), Value((13.0 - 0.4))}), listed({add(add(X_75869, Value(8.0)), Value((3.0 * std::cos(u_75879)))), Value((5.0 + (3.0 * std::sin(u_75879)))), Value((13.0 - 0.4))}), listed({add(X_75869, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_75869, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t173195[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_75877)))}; call(G.dim5_3127, undefined, t173195, uint32_t(2)); })}; invoke(t173193, NM(625), SITE(112966), t173194, uint32_t(2)); }); });
}
} }
(void)({ const Value t173196 = K_75868; ({ const Value t173197[] = {add(X_75869, Value(8.0)), Value(5.0), Value(13.8), add(X_75869, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3128, NM(1667), SITE(112967))}; invoke(t173196, NM(550), SITE(112968), t173197, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_75872), 4.0) == 2.0)) {
{
{ double i_75880 = 0.0;
for (; (i_75880 < 3.0); (i_75880 = (i_75880 + 1.0))) {
{
(void)({ const Value t173199 = K_75868; ({ const Value t173200[] = {({ Value t173201 = add(X_75869, Value(4.0)); add(t173201, Value((i_75880 * 7.0))); }), Value(13.0)}; invoke(t173199, NM(6), SITE(112969), t173200, uint32_t(2)); }); });
(void)({ const Value t173202 = K_75868; ({ const Value t173203[] = {({ Value t173204 = add(X_75869, Value(4.0)); add(t173204, Value((i_75880 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3128, NM(1667), SITE(112970))}; invoke(t173202, NM(440), SITE(112971), t173203, uint32_t(6)); }); });
(void)({ const Value t173205 = K_75868; ({ const Value t173206[] = {({ Value t173207 = add(X_75869, Value(1.2)); add(t173207, Value((i_75880 * 7.0))); }), ({ Value t173208 = add(X_75869, Value(6.8)); add(t173208, Value((i_75880 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t173205, NM(397), SITE(112972), t173206, uint32_t(7)); }); });
{ double j_75881 = 1.0;
for (; (j_75881 < 4.0); (j_75881 = (j_75881 + 1.0))) {
(void)({ const Value t173210 = K_75868; ({ const Value t173211[] = {({ Value t173213 = ({ Value t173212 = add(X_75869, Value(1.2)); add(t173212, Value((i_75880 * 7.0))); }); add(t173213, Value((j_75881 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t173215 = ({ Value t173214 = add(X_75869, Value(1.24)); add(t173214, Value((i_75880 * 7.0))); }); add(t173215, Value((j_75881 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t173210, NM(550), SITE(112973), t173211, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_75872), 2.0) == 0.0)) {
(void)({ const Value t173216 = K_75868; ({ const Value t173217[] = {Value((num(X_75869) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(568), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t173216, NM(874), SITE(112974), t173217, uint32_t(4)); }); });
}
return undefined;
}
// up 99635
Value w12596(const Call& c) { (void)c;     Value X_75882 = c[0]; 
return (less(X_75882, Value(60.0), 0) ? TX(8240) : TX(2367));
}
// put 100460
Value w12645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_76060 = c[0]; Value y_76061 = c[1]; Value z_76062 = c[2]; Value cx_76063 = c[3]; Value cz_76064 = c[4]; Value q2_76065 = c[5]; Value h4_76066 = c[6]; Value col_76067 = c[7]; Value sway_76068 = c[8]; Value flip4_76069 = c[9]; 
double W8_76070 = ((num(get(q2_76065, NM(30), SITE(113228))) * num(h4_76066)) / 2.0); double H6_76071 = (num(get(q2_76065, NM(167), SITE(113229))) * num(h4_76066)); Value u0_76072 = ({ Value t173573 = get(q2_76065, NM(832), SITE(113230)); add(t173573, Value((truthy(flip4_76069) ? 0.1235 : 0.0015))); }); Value u1_76073 = ({ Value t173574 = get(q2_76065, NM(832), SITE(113231)); add(t173574, Value((truthy(flip4_76069) ? 0.0015 : 0.1235))); }); Value v0_76074 = add(get(q2_76065, NM(150), SITE(113232)), Value(0.1245)); Value v1_76075 = add(get(q2_76065, NM(150), SITE(113233)), Value(0.001)); Value V3_76076 = listed({listed({Value((-1.0)), Value(0.0), u0_76072, v0_76074}), listed({Value(1.0), Value(0.0), u1_76073, v0_76074}), listed({Value(1.0), Value(1.0), u1_76073, v1_76075}), listed({Value((-1.0)), Value(0.0), u0_76072, v0_76074}), listed({Value(1.0), Value(1.0), u1_76073, v1_76075}), listed({Value((-1.0)), Value(1.0), u0_76072, v1_76075})});
if (({ double t173575 = (num(add(get(self, NM(97), SITE(113234)), Value(6.0))) * 24.0); less(Value(t173575), get(get(self, NM(76), SITE(113235)), NM(2941), SITE(113236)), 1); })) {
return undefined;
}
for (Walk t173576(V3_76076); t173576.next();) { const Value t173577 = listOf(t173576.now()); Value a2_76077 = element(t173577, 0.0); Value b_76078 = element(t173577, 1.0); Value u_76079 = element(t173577, 2.0); Value v_76080 = element(t173577, 3.0);
{
double i_76081 = (num(get(self, NM(97), SITE(113237))) * 6.0); double j_76082 = ((num(get(self, NM(97), SITE(113238))) * 24.0) + 20.0);
(void)({ Value t173579 = get(self, NM(166), SITE(113239)); ({ const Value t173578 = add(x_76060, Value(((num(cx_76063) * num(a2_76077)) * W8_76070))); put(t173579, Value(i_76081), t173578); t173578; }); });
(void)({ Value t173581 = get(self, NM(166), SITE(113240)); ({ const Value t173580 = add(y_76061, Value((num(b_76078) * H6_76071))); put(t173581, Value((i_76081 + 1.0)), t173580); t173580; }); });
(void)({ Value t173583 = get(self, NM(166), SITE(113241)); ({ const Value t173582 = add(z_76062, Value(((num(cz_76064) * num(a2_76077)) * W8_76070))); put(t173583, Value((i_76081 + 2.0)), t173582); t173582; }); });
(void)({ const Value t173584 = u_76079; put(get(self, NM(166), SITE(113242)), Value((i_76081 + 3.0)), t173584); t173584; });
(void)({ const Value t173585 = v_76080; put(get(self, NM(166), SITE(113243)), Value((i_76081 + 4.0)), t173585); t173585; });
(void)({ Value t173588 = get(self, NM(832), SITE(113244)); ({ const Value t173587 = ({ const Value t173586[] = {element(col_76067, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t173586, uint32_t(3)); }); put(t173588, Value(j_76082), t173587); t173587; }); });
(void)({ Value t173591 = get(self, NM(832), SITE(113245)); ({ const Value t173590 = ({ const Value t173589[] = {element(col_76067, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t173589, uint32_t(3)); }); put(t173591, Value((j_76082 + 1.0)), t173590); t173590; }); });
(void)({ Value t173594 = get(self, NM(832), SITE(113246)); ({ const Value t173593 = ({ const Value t173592[] = {element(col_76067, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t173592, uint32_t(3)); }); put(t173594, Value((j_76082 + 2.0)), t173593); t173593; }); });
(void)({ Value t173596 = get(self, NM(832), SITE(113247)); ({ const double t173595 = ((num(b_76078) * num(sway_76068)) * 255.0); put(t173596, Value((j_76082 + 3.0)), Value(t173595)); t173595; }); });
({ const Value t173597 = self; const Value t173599 = get(t173597, NM(97), SITE(113248)); const double t173600 = (num(t173599) + 1.0); set(t173597, NM(97), Value(t173600), SITE(113249)); t173600; });
}
}
return undefined;
}
// function 100782
Value w12710(const Call& c) { Globals& G = *now_; (void)c;   const Value col_76390 = c.fn->held_()[0]; const Value sh3_76398 = c.fn->held_()[1]; const Value fine_76388 = c.fn->held_()[2];  Value f3_76403 = c[0]; 
return f12705(f3_76403, ({ const Value t174163[] = {col_76390, sh3_76398}; call(G.dim6_3191, undefined, t174163, uint32_t(2)); }), fine_76388);
}
// half5 101021
double f12775(Value s2_76750, Value d_76710) { 
return std::sqrt(Jmax(0.0, ({ double t174688 = Jpow((num(get(d_76710, NM(69), SITE(113900))) - 3.0), 2.0); (t174688 - Jpow((num(s2_76750) - num(get(d_76710, NM(1039), SITE(113901)))), 2.0)); })));
}
// crane 101168
Value w12816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76955 = c[0]; Value h4_76956 = c[1]; Value Q_76957 = c[2]; Value l_76958 = c[3]; const Value t174907 = c[4]; needObject(t174907); Value z_76959 = get(t174907, NM(88), SITE(114048)); Value H6_76960 = get(t174907, NM(186), SITE(114049)); Value a2_76961 = c[5]; Value b_76962 = c[6]; 
const Value t174908 = k_76955; needObject(t174908); Value L2_76963 = get(t174908, NM(154), SITE(114050)); Value F6_76964 = get(t174908, NM(255), SITE(114051)); Value pt_76965 = get(t174908, NM(2951), SITE(114052)); Value band5_76966 = get(t174908, NM(542), SITE(114053)); Value sc_76967 = get(t174908, NM(1127), SITE(114054)); Value o_76968 = Value(function(w12817, "o", 1, {Q_76957, z_76959, self}, 2)); Value st4_76969 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_76970 = Value(function(w12818, "at14", 3, {pt_76965}, 2)); Value m3_76971 = ({ const Value t174909 = l_76958; ({ const Value t174910[] = {Value(function(w12819, "", 1, {h4_76956}, 2))}; invoke(t174909, NM(4), SITE(114055), t174910, uint32_t(1)); }); });
if (less(lengthOf(m3_76971, SITE(114056)), Value(2.0), 0)) {
return undefined;
}
double e_76972 = (less(H6_76960, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t174911[] = {m3_76971, Value(function(w12820, "", 1, {o_76968, Value(e_76972)}, 2)), Value((num(H6_76960) - e_76972)), Value(function(w12821, "", 1, {o_76968, Value(e_76972)}, 2)), add(H6_76960, Value(e_76972)), st4_76969, get(self, NM(2959), SITE(114057))}; call(band5_76966, undefined, t174911, uint32_t(7)); });
(void)({ const Value t174912[] = {m3_76971, Value(function(w12822, "", 1, {o_76968, Value(e_76972)}, 2)), Value((num(H6_76960) - e_76972)), Value(function(w12823, "", 1, {o_76968, Value(e_76972)}, 2)), add(H6_76960, Value(e_76972)), st4_76969, get(self, NM(2959), SITE(114058))}; call(band5_76966, undefined, t174912, uint32_t(7)); });
(void)({ const Value t174913[] = {m3_76971, Value(function(w12824, "", 1, {o_76968, Value(e_76972)}, 2)), Value((num(H6_76960) - e_76972)), Value(function(w12825, "", 1, {o_76968, Value(e_76972)}, 2)), Value((num(H6_76960) - e_76972)), ({ const Value t174914[] = {st4_76969, Value(0.5)}; call(G.dim6_3191, undefined, t174914, uint32_t(2)); }), get(self, NM(2959), SITE(114059))}; call(band5_76966, undefined, t174913, uint32_t(7)); });
{ double s2_76984 = (std::ceil((num(a2_76961) / 64.0)) * 64.0);
for (; less(Value(s2_76984), b_76962, 0); (void)(s2_76984 = (s2_76984 + 64.0))) {
if ((({ double t174916 = s2_76984; less(Value(t174916), add(get(h4_76956, NM(75), SITE(114060)), Value(26.0)), 1); }) && ({ double t174917 = s2_76984; (t174917 < (num(get(h4_76956, NM(76), SITE(114061))) - 26.0)); }))) {
(void)({ const Value t174918 = sc_76967; ({ const Value t174919[] = {L2_76963, ({ const Value t174920[] = {Value(s2_76984)}; call(F6_76964, undefined, t174920, uint32_t(1)); }), at14_76970, ({ const Value t174921[] = {({ const Value t174922[] = {Value(s2_76984)}; call(F6_76964, undefined, t174922, uint32_t(1)); })}; call(o_76968, undefined, t174921, uint32_t(1)); }), Value((e_76972 * 1.5)), H6_76960, Value((e_76972 * 1.5)), st4_76969, Value((-0.4)), get(self, NM(2959), SITE(114062))}; invoke(t174918, NM(861), SITE(114063), t174919, uint32_t(10)); }); });
}
} }
{ double i_76985 = std::floor((num(a2_76961) / 230.0));
for (; less(Value(((i_76985 + 0.5) * 230.0)), b_76962, 0); (i_76985 = (i_76985 + 1.0))) {
{
double s2_76986 = ({ double t174925 = ((i_76985 + 0.5) * 230.0); (t174925 + (74.0 * std::sin((num(({ const Value t174924[] = {get(Q_76957, NM(86), SITE(114064)), Value(7670.0), Value(double(i32(num(z_76959)) | i32(0.0))), Value(i_76985)}; call(G.hash_29, undefined, t174924, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_76986), a2_76961, 0) || less(Value(s2_76986), b_76962, 3)) || less(Value(s2_76986), add(get(h4_76956, NM(75), SITE(114065)), Value(30.0)), 0)) || (s2_76986 > (num(get(h4_76956, NM(76), SITE(114066))) - 30.0)))) {
continue;
}
Value p_76987 = ({ const Value t174926[] = {Value(s2_76986)}; call(F6_76964, undefined, t174926, uint32_t(1)); }); double dn_76988 = (num(H6_76960) * (0.35 + (0.3 * num(({ const Value t174927[] = {get(Q_76957, NM(86), SITE(114067)), Value(7671.0), Value(i_76985)}; call(G.hash_29, undefined, t174927, uint32_t(3)); })))));
(void)({ const Value t174928 = sc_76967; ({ const Value t174929[] = {L2_76963, p_76987, at14_76970, ({ const Value t174930[] = {p_76987}; call(o_76968, undefined, t174930, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_76960) - 1.4)), get(self, NM(2959), SITE(114068))}; invoke(t174928, NM(861), SITE(114069), t174929, uint32_t(10)); }); });
for (Walk t174931(listed({Value((-2.0)), Value(2.0)})); t174931.next();) { Value q2_76989 = t174931.now();
(void)({ const Value t174932 = sc_76967; ({ const Value t174933[] = {L2_76963, p_76987, at14_76970, add(({ const Value t174934[] = {p_76987}; call(o_76968, undefined, t174934, uint32_t(1)); }), q2_76989), Value(0.16), Value(dn_76988), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_76960) - 1.4) - dn_76988)), get(self, NM(2959), SITE(114070))}; invoke(t174932, NM(861), SITE(114071), t174933, uint32_t(10)); }); });
}
(void)({ const Value t174935 = sc_76967; ({ const Value t174936[] = {L2_76963, p_76987, at14_76970, ({ const Value t174937[] = {p_76987}; call(o_76968, undefined, t174937, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t174938 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t174938, Jmod(std::fabs(i_76985), 3.0)); }), Value(((num(H6_76960) - 4.2) - dn_76988)), get(self, NM(2959), SITE(114072))}; invoke(t174935, NM(861), SITE(114073), t174936, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 101174
Value w12824(const Call& c) { (void)c;   const Value o_76968 = c.fn->held_()[0]; const double e_76972 = num(c.fn->held_()[1]);  Value f3_76982 = c[0]; 
return Value((num(({ const Value t174946[] = {f3_76982}; call(o_76968, undefined, t174946, uint32_t(1)); })) - e_76972));
}
// function 101197
Value w12837(const Call& c) { (void)c;   const Value h4_77021 = c.fn->held_()[0];  Value s2_77031 = c[0]; 
return Value((less(s2_77031, add(get(h4_77021, NM(75), SITE(114113)), Value(12.0)), 1) && less(s2_77031, Value((num(get(h4_77021, NM(76), SITE(114114))) - 12.0)), 0)));
}
// put5 101668
Value w12926(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_77454 = c.fn->held_()[0]; const Value V3_77450 = c.fn->held_()[1];  Value key7_77464 = c[0]; Value A3_77465 = c[1]; Value B12_77466 = c[2]; Value C4_77467 = c[3]; Value E2_77468 = c[4]; Value t175656 = c[5]; if (t175656.undef()) t175656 = Value(1.0); Value sh3_77469 = t175656; Value t175657 = c[6]; if (t175657.undef()) t175657 = Value((-1.0)); Value m0_77470 = t175657; Value t175658 = c[7]; if (t175658.undef()) t175658 = Value(1.0); Value m1_77471 = t175658; 
Value d_77472 = ({ const Value t175659 = D9_77454; ({ const Value t175660[] = {key7_77464}; invoke(t175659, NM(159), SITE(114747), t175660, uint32_t(1)); }); });
if (({ Value t175664 = ({ Value t175662; t175662 = ({ const Value t175663 = d_77472; if (t175663.none()) goto L175661; get(t175663, NM(0), SITE(114748)); }); L175661: t175662; }); equal(t175664, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_77473 = ({ Value t175665 = add(get(d_77472, NM(0), SITE(114749)), Value(0.5)); (num(t175665) / num(get(self, NM(2962), SITE(114750)))); }); double u1_77474 = ({ double t175667 = (num(({ Value t175666 = get(d_77472, NM(0), SITE(114751)); add(t175666, get(d_77472, NM(747), SITE(114752))); })) - 0.5); (t175667 / num(get(self, NM(2962), SITE(114753)))); }); double v0_77475 = ({ double t175669 = (num(({ Value t175668 = get(d_77472, NM(33), SITE(114754)); add(t175668, get(d_77472, NM(186), SITE(114755))); })) - 0.5); (t175669 / num(get(self, NM(2963), SITE(114756)))); }); double v1_77476 = ({ Value t175670 = add(get(d_77472, NM(33), SITE(114757)), Value(0.5)); (num(t175670) / num(get(self, NM(2963), SITE(114758)))); });
for (Walk t175671(listed({listed({A3_77465, m0_77470, Value(v0_77475)}), listed({B12_77466, m1_77471, Value(v0_77475)}), listed({C4_77467, m1_77471, Value(v1_77476)}), listed({A3_77465, m0_77470, Value(v0_77475)}), listed({C4_77467, m1_77471, Value(v1_77476)}), listed({E2_77468, m0_77470, Value(v1_77476)})})); t175671.next();) { const Value t175672 = listOf(t175671.now()); Value p_77479 = element(t175672, 0.0); Value u_77480 = element(t175672, 1.0); Value v_77481 = element(t175672, 2.0);
(void)({ const Value t175673 = V3_77450; ({ const Value t175674[] = {element(p_77479, 0.0), element(p_77479, 1.0), element(p_77479, 2.0), Value(f12927(u_77480, u0_77473, u1_77474)), v_77481, Value(0.0), sh3_77469}; invoke(t175673, NM(5), SITE(114759), t175674, uint32_t(7)); }); });
}
return undefined;
}
// v 101706
Value w12934(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_77514 = c.fn->held_()[0];  Value h4_77525 = c[0]; 
return Value(({ Value t175682 = ({ Value t175681 = get(d_77514, NM(33), SITE(114767)); add(t175681, Value(({ double t175680 = (num(element(get(d_77514, NM(212), SITE(114768)), 3.0)) - num(h4_77525)); (t175680 * num(get(d_77514, NM(529), SITE(114769)))); }))); }); (num(t175682) / num(get(self, NM(2963), SITE(114770)))); }));
}
// constructor 103277
Value w13016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t176052 = ({ const Value t176051[] = {Value((G.NS2_3276 * 9.0))}; construct(global(NM(490), SITE(115032)), t176051, uint32_t(1)); }); set(self, NM(575), t176052, SITE(115033)); t176052; });
(void)({ const Value t176054 = ({ const Value t176053[] = {Value((G.NK_3277 * 6.0))}; construct(global(NM(490), SITE(115034)), t176053, uint32_t(1)); }); set(self, NM(968), t176054, SITE(115035)); t176054; });
(void)({ const Value t176056 = ({ const Value t176055[] = {Value((G.NB_3278 * 11.0))}; construct(global(NM(490), SITE(115036)), t176055, uint32_t(1)); }); set(self, NM(777), t176056, SITE(115037)); t176056; });
(void)({ const Value t176058 = ({ const Value t176057[] = {Value((G.NB_3278 * 3.0))}; construct(global(NM(490), SITE(115038)), t176057, uint32_t(1)); }); set(self, NM(598), t176058, SITE(115039)); t176058; });
(void)({ const Value t176060 = ({ const Value t176059[] = {Value((G.NM3_3279 * 4.0))}; construct(global(NM(490), SITE(115040)), t176059, uint32_t(1)); }); set(self, NM(1283), t176060, SITE(115041)); t176060; });
(void)({ const double t176061 = 0.0; set(self, NM(29), Value(t176061), SITE(115042)); t176061; });
(void)({ const double t176064 = ({ const double t176063 = ({ const double t176062 = 0.0; set(self, NM(2970), Value(t176062), SITE(115043)); t176062; }); set(self, NM(2971), Value(t176063), SITE(115044)); t176063; }); set(self, NM(2972), Value(t176064), SITE(115045)); t176064; });
(void)({ const Value t176066 = ({ const Value t176065[] = {Value(12.0)}; construct(global(NM(490), SITE(115046)), t176065, uint32_t(1)); }); set(self, NM(2563), t176066, SITE(115047)); t176066; });
(void)({ const double t176067 = (-0.5); set(self, NM(245), Value(t176067), SITE(115048)); t176067; });
(void)({ const double t176068 = 0.0; set(self, NM(202), Value(t176068), SITE(115049)); t176068; });
return self;
}
// function 104628
Value w13104(const Call& c) { (void)c;   const Value s2_78153 = c.fn->held_()[0];  Value i_78154 = c[0]; 
return Value((less(s2_78153, get(i_78154, NM(64), SITE(115961)), 1) && less(s2_78153, get(i_78154, NM(65), SITE(115962)), 0)));
}
// dim10 105050
Value f13200(Value c2_78547, double k_78548) { 
return ({ const Value t177926 = c2_78547; ({ const Value t177927[] = {Value(function(w13201, "", 1, {Value(k_78548)}, 2))}; invoke(t177926, NM(41), SITE(116548), t177927, uint32_t(1)); }); });
}
// function 105204
Value w13233(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_78768 = c.fn->held_()[0]; const Value S110_78769 = c.fn->held_()[1]; const Value side7_78775 = c.fn->held_()[2]; const Value sd_78774 = c.fn->held_()[3]; const Value tun_78770 = c.fn->held_()[4]; const Value out8_78767 = c.fn->held_()[5]; const Value st4_78773 = c.fn->held_()[6]; const Value all6_78771 = c.fn->held_()[7];  Value z0_78776 = c[0]; Value e_78777 = c[1]; 
double G15_78778 = (9.0 + (num(e_78777) * 1.5));
{ double i_78779 = std::ceil((num(S03_78768) / G15_78778));
for (; less(Value((i_78779 * G15_78778)), S110_78769, 0); (i_78779 = (i_78779 + 1.0))) {
{
Value j_78780 = ({ Value t178156 = add(Value((i_78779 * 9.0)), e_78777); add(t178156, Value((less(side7_78775, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_78781 = ({ double t178159 = (num(S110_78769) - 0.01); Jmin(t178159, (({ double t178158 = i_78779; (t178158 + (0.8 * num(({ const Value t178157[] = {sd_78774, Value(86.0), j_78780}; call(G.hash_29, undefined, t178157, uint32_t(3)); })))); }) * G15_78778)); });
if (truthy(({ const Value t178163 = ({ const Value t178160 = tun_78770; ({ const Value t178161[] = {Value(function(w13234, "", 1, {Value(X_78781)}, 2))}; invoke(t178160, NM(8), SITE(116770), t178161, uint32_t(1)); }); }); truthy(t178163) ? t178163 : Value(less(({ const Value t178162 = get(out8_78767, NM(2999), SITE(116771)); truthy(t178162) ? t178162 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_78782 = (num(z0_78776) * (1.0 + (0.12 * num(({ const Value t178164[] = {sd_78774, Value(87.0), j_78780}; call(G.hash_29, undefined, t178164, uint32_t(3)); }))))); Value p_78783 = ({ const Value t178165 = self; ({ const Value t178166[] = {Value(X_78781), out8_78767}; invoke(t178165, NM(156), SITE(116772), t178166, uint32_t(2)); }); }); double lat2_78784 = (less(side7_78775, Value(0.0), 0) ? (30.0 - z_78782) : (num(add(get(p_78783, NM(1647), SITE(116773)), Value(z_78782))) - 47.5)); Value h4_78785 = ({ const Value t178167 = self; ({ const Value t178168[] = {p_78783, side7_78775, Value(std::fabs(lat2_78784)), Value(X_78781)}; invoke(t178167, NM(1147), SITE(116774), t178168, uint32_t(4)); }); });
if (((f3585(self, Value(X_78781), Value(z_78782), h4_78785, side7_78775) < 0.5) || (less(side7_78775, Value(0.0), 0) && !equal(({ const Value t178169 = self; ({ const Value t178170[] = {Value(X_78781), Value(z_78782), h4_78785}; invoke(t178169, NM(1450), SITE(116775), t178170, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_78786 = ({ const Value t178171[] = {Value(z_78782)}; call(G.rowOf2_3046, undefined, t178171, uint32_t(1)); }); double x__78787 = (X_78781 + (less(side7_78775, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_78788 = less(({ Value t178176 = ({ Value t178174 = ({ const Value t178172[] = {sd_78774, add(Value(3585.0), n3_78786), Value((x__78787 / 130.0))}; call(G.noise_30, undefined, t178172, uint32_t(3)); }); add(t178174, Value((0.3 * num(({ const Value t178173[] = {sd_78774, add(Value(3586.0), n3_78786), Value((x__78787 / 40.0))}; call(G.noise_30, undefined, t178173, uint32_t(3)); }))))); }); add(t178176, Value((0.4 * (num(({ const Value t178175[] = {sd_78774, Value(88.0), j_78780}; call(G.hash_29, undefined, t178175, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_78789 = ({ const Value t178177[] = {sd_78774, Value(89.0), j_78780}; call(G.hash_29, undefined, t178177, uint32_t(3)); }); Value q2_78790 = ({ const Value t178178 = st4_78773; ({ const Value t178179[] = {(leafy_78788 ? (less(k_78789, Value(0.7), 0) ? TX(8064) : TX(2244)) : TX(2314)), Value(std::floor((num(k_78789) * 4.0))), Value(double(i32(i_78779) & i32(1.0))), ({ Value t178181 = (less(get(self, NM(307), SITE(116776)), Value(0.25), 1) ? TX(2084) : TX(26)); add(t178181, ({ const Value t178180 = get(st4_78773, NM(1329), SITE(116777)); truthy(t178180) ? t178180 : TX(26); })); })}; invoke(t178178, NM(229), SITE(116778), t178179, uint32_t(4)); }); }); double T4_78791 = ({ double t178182 = (leafy_78788 ? (11.0 + (6.0 * num(k_78789))) : (17.0 + (9.0 * num(k_78789)))); (t178182 * (1.0 + (0.05 * num(e_78777)))); }); double half5_78792 = ((T4_78791 * 0.5) / num(get(q2_78790, NM(160), SITE(116779)))); Value lb_78793 = ({ const Value t178183[] = {p_78783, Value(lat2_78784)}; call(G.bow2_3027, undefined, t178183, uint32_t(2)); }); Value x_78794 = ({ Value t178184 = get(p_78783, NM(0), SITE(116780)); add(t178184, Value((num(get(p_78783, NM(110), SITE(116781))) * num(lb_78793)))); }); Value zq_78795 = ({ Value t178185 = get(p_78783, NM(88), SITE(116782)); add(t178185, Value((num(get(p_78783, NM(97), SITE(116783))) * num(lb_78793)))); }); double y02_78796 = (({ double t178186 = (num(h4_78785) - num(get(out8_78767, NM(33), SITE(116784)))); (t178186 - ((T4_78791 * 0.06) / num(get(q2_78790, NM(160), SITE(116785))))); }) - 0.15); double y12_78797 = (y02_78796 + (T4_78791 / num(get(q2_78790, NM(160), SITE(116786))))); Value a2_78798 = listed({Value((num(x_78794) - (num(get(p_78783, NM(110), SITE(116787))) * half5_78792))), Value(y02_78796), Value((num(zq_78795) - (num(get(p_78783, NM(97), SITE(116788))) * half5_78792)))}); Value b_78799 = listed({add(x_78794, Value((num(get(p_78783, NM(110), SITE(116789))) * half5_78792))), Value(y02_78796), add(zq_78795, Value((num(get(p_78783, NM(97), SITE(116790))) * half5_78792)))}); Value u0_78800 = add(get(q2_78790, NM(832), SITE(116791)), Value(0.001)); Value u1_78801 = add(get(q2_78790, NM(832), SITE(116792)), Value(0.124)); Value v0_78802 = add(get(q2_78790, NM(150), SITE(116793)), Value(0.124)); Value v1_78803 = add(get(q2_78790, NM(150), SITE(116794)), Value(0.001));
(void)({ const Value t178188 = add(({ const Value t178187 = get(out8_78767, NM(2999), SITE(116795)); truthy(t178187) ? t178187 : Value(0.0); }), Value(1.0)); set(out8_78767, NM(2999), t178188, SITE(116796)); t178188; });
(void)({ const Value t178189 = all6_78771; ({ const Value t178190[] = {listed({Value(X_78781), ({ Arr* t178191 = array(24); spread(t178191, a2_78798); t178191->push(u0_78800); t178191->push(v0_78802); spread(t178191, b_78799); t178191->push(u1_78801); t178191->push(v0_78802); t178191->push(element(b_78799, 0.0)); t178191->push(Value(y12_78797)); t178191->push(element(b_78799, 2.0)); t178191->push(u1_78801); t178191->push(v1_78803); spread(t178191, a2_78798); t178191->push(u0_78800); t178191->push(v0_78802); t178191->push(element(b_78799, 0.0)); t178191->push(Value(y12_78797)); t178191->push(element(b_78799, 2.0)); t178191->push(u1_78801); t178191->push(v1_78803); t178191->push(element(a2_78798, 0.0)); t178191->push(Value(y12_78797)); t178191->push(element(a2_78798, 2.0)); t178191->push(u0_78800); t178191->push(v1_78803); Value{t178191}; })})}; invoke(t178189, NM(5), SITE(116797), t178190, uint32_t(1)); }); });
}
} }
return undefined;
}
// at14 105679
Value f13304(Value o3_79300, Value y_79301, Value p_79293, Value out8_79255) { Globals& G = *now_; 
return listed({({ Value t179159 = get(p_79293, NM(0), SITE(117936)); add(t179159, Value(({ Value t179158 = get(p_79293, NM(110), SITE(117937)); (num(t179158) * num((o3_79300 = ({ const Value t179157[] = {p_79293, o3_79300}; call(G.bow2_3027, undefined, t179157, uint32_t(2)); })))); }))); }), add(Value(({ Value t179160 = get(p_79293, NM(186), SITE(117938)); (num(t179160) - num(get(out8_79255, NM(33), SITE(117939)))); })), y_79301), ({ Value t179162 = get(p_79293, NM(88), SITE(117940)); add(t179162, Value(({ Value t179161 = get(p_79293, NM(97), SITE(117941)); (num(t179161) * num(o3_79300)); }))); })});
}
// slats 107562
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79787 = c[0]; Value y02_79788 = c[1]; Value y12_79789 = c[2]; Value n3_79790 = c[3]; Value w_79791 = c[4]; Value t180329 = c[5]; if (t180329.undef()) t180329 = w_79791; Value w1_79792 = t180329; Value t180330 = c[6]; if (t180330.undef()) t180330 = TX(2448); Value col_79793 = t180330; Value t180331 = c[7]; if (t180331.undef()) t180331 = Value(0.7); Value a2_79794 = t180331; Value t180332 = c[8]; if (t180332.undef()) t180332 = Value(0.8); Value t_79795 = t180332; 
{ double i_79796 = 0.0;
for (; less(Value(i_79796), n3_79790, 0); (i_79796 = (i_79796 + 1.0))) {
{
Value y_79797 = ({ const Value t180334[] = {y02_79788, y12_79789, Value(((i_79796 + 0.5) / num(n3_79790)))}; call(G.I_3411, undefined, t180334, uint32_t(3)); }); Value x_79798 = ({ const Value t180335[] = {w_79791, w1_79792, Value(((i_79796 + 0.5) / num(n3_79790)))}; call(G.I_3411, undefined, t180335, uint32_t(3)); });
(void)({ const Value t180336 = P14_79787; ({ const Value t180337[] = {glue({TX(1625), ({ const Value t180338[] = {Value((-num(x_79798)))}; call(G.N4_3410, undefined, t180338, uint32_t(1)); }), TX(25), ({ const Value t180339[] = {y_79797}; call(G.N4_3410, undefined, t180339, uint32_t(1)); }), TX(2426), ({ const Value t180340[] = {x_79798}; call(G.N4_3410, undefined, t180340, uint32_t(1)); }), TX(25), ({ const Value t180341[] = {y_79797}; call(G.N4_3410, undefined, t180341, uint32_t(1)); })}), t_79795, col_79793, a2_79794}; invoke(t180336, NM(168), SITE(118932), t180337, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 109770
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80177 = c[0]; 
(void)f4343(P14_80177, 0.0);
(void)({ const Value t182679[] = {P14_80177, Value(100.0), Value(125.0)}; call(G.deck3_3497, undefined, t182679, uint32_t(3)); });
(void)({ const Value t182680 = P14_80177; ({ const Value t182681[] = {({ const Value t182682[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t182682, uint32_t(4)); }), TX(2434)}; invoke(t182680, NM(76), SITE(119587), t182681, uint32_t(2)); }); });
return undefined;
}
// nose 110669
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80351 = c[0]; 
(void)({ Value t183526 = ({ const Value t183525[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3412, undefined, t183525, uint32_t(4)); }); f4310(P14_80351, t183526, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t183527 = P14_80351; ({ const Value t183528[] = {TX(1838), ({ const Value t183529[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3412, undefined, t183529, uint32_t(4)); })}; invoke(t183527, NM(225), SITE(119852), t183528, uint32_t(2)); }); });
Value d_80352 = ({ const Value t183530[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3415, undefined, t183530, uint32_t(7)); });
(void)({ const Value t183531[] = {P14_80351, d_80352, Value(58.0), Value(67.0)}; call(G.hole2_3438, undefined, t183531, uint32_t(4)); });
(void)({ const Value t183532[] = {P14_80351, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3437, undefined, t183532, uint32_t(6)); });
(void)({ const Value t183533[] = {P14_80351, ({ const Value t183534[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3415, undefined, t183534, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3438, undefined, t183533, uint32_t(4)); });
(void)({ const Value t183535 = P14_80351; ({ const Value t183536[] = {({ const Value t183537[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3413, undefined, t183537, uint32_t(5)); }), TX(2434)}; invoke(t183535, NM(76), SITE(119853), t183536, uint32_t(2)); }); });
(void)({ const Value t183538 = P14_80351; ({ const Value t183539[] = {TX(8514), Value(3.4), TX(2448), Value(1.0)}; invoke(t183538, NM(1753), SITE(119854), t183539, uint32_t(4)); }); });
(void)({ const Value t183540 = P14_80351; ({ const Value t183541[] = {({ const Value t183542[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3413, undefined, t183542, uint32_t(5)); }), TX(2434)}; invoke(t183540, NM(166), SITE(119855), t183541, uint32_t(2)); }); });
(void)({ const Value t183543 = P14_80351; ({ const Value t183544[] = {({ const Value t183545[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3413, undefined, t183545, uint32_t(5)); }), TX(2434)}; invoke(t183543, NM(166), SITE(119856), t183544, uint32_t(2)); }); });
return undefined;
}
// function 111489
Value w13705(const Call& c) { (void)c;     Value __80518 = c[0]; Value i_80519 = c[1]; 
return Value(double(i32(num(i_80519)) & i32(1.0)));
}
// lid 111973
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80602 = c[0]; 
(void)f4363(P14_80602);
(void)({ const Value t185149 = P14_80602; ({ const Value t185150[] = {({ const Value t185151[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3413, undefined, t185151, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185149, NM(166), SITE(120394), t185150, uint32_t(3)); }); });
return undefined;
}
// vent2 114616
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81339 = c[0]; Value x_81340 = c[1]; Value y_81341 = c[2]; Value w_81342 = c[3]; Value h4_81343 = c[4]; Value t190150 = c[5]; if (t190150.undef()) t190150 = Value(3.0); Value n3_81344 = t190150; Value t190151 = c[6]; if (t190151.undef()) t190151 = Value(1.0); Value m3_81345 = t190151; 
(void)({ const Value t190152 = P14_81339; ({ const Value t190153[] = {({ const Value t190154[] = {x_81340, y_81341, w_81342, h4_81343, Value(0.8)}; call(G.box6_3572, undefined, t190154, uint32_t(5)); }), TX(1414)}; invoke(t190152, NM(166), SITE(122085), t190153, uint32_t(2)); }); });
(void)({ const Value t190155 = P14_81339; ({ const Value t190156[] = {({ const Value t190157[] = {x_81340, y_81341, w_81342, h4_81343, Value(0.8)}; call(G.box6_3572, undefined, t190157, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t190155, NM(168), SITE(122086), t190156, uint32_t(4)); }); });
{ double i_81346 = 1.0;
for (; less(Value(i_81346), n3_81344, 2); (i_81346 = (i_81346 + 1.0))) {
(void)({ const Value t190159 = P14_81339; ({ const Value t190160[] = {glue({TX(1625), add(x_81340, Value(0.6)), TX(25), ({ const Value t190161[] = {add(y_81341, Value(({ double t190162 = (num(h4_81343) * i_81346); (t190162 / num(add(n3_81344, Value(1.0)))); })))}; call(G.R_3563, undefined, t190161, uint32_t(1)); }), TX(2430), Value((num(w_81342) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t190159, NM(168), SITE(122087), t190160, uint32_t(4)); }); });
} }
{ double i_81347 = 1.0;
for (; less(Value(i_81347), m3_81345, 2); (i_81347 = (i_81347 + 1.0))) {
(void)({ const Value t190164 = P14_81339; ({ const Value t190165[] = {glue({TX(1625), ({ const Value t190166[] = {add(x_81340, Value(({ double t190167 = (num(w_81342) * i_81347); (t190167 / num(add(m3_81345, Value(1.0)))); })))}; call(G.R_3563, undefined, t190166, uint32_t(1)); }), TX(25), add(y_81341, Value(0.6)), TX(2431), Value((num(h4_81343) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t190164, NM(168), SITE(122088), t190165, uint32_t(4)); }); });
} }
return undefined;
}
// rear 117180
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81903 = c[0]; 
Value D9_81904 = ({ const Value t195213[] = {G.B10_3630}; call(G.sym_3618, undefined, t195213, uint32_t(1)); });
(void)({ const Value t195214 = P14_81903; ({ const Value t195215[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t195214, NM(518), SITE(123796), t195215, uint32_t(3)); }); });
(void)({ const Value t195216[] = {P14_81903, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3624, undefined, t195216, uint32_t(4)); });
(void)({ const Value t195217 = P14_81903; ({ const Value t195218[] = {D9_81904}; invoke(t195217, NM(166), SITE(123797), t195218, uint32_t(1)); }); });
(void)({ const Value t195219[] = {P14_81903, D9_81904, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3622, undefined, t195219, uint32_t(5)); });
(void)({ const Value t195220[] = {P14_81903, D9_81904, Value(57.0), Value(62.6), Value(65.4), TX(1345), Value(0.55)}; call(G.band4_3623, undefined, t195220, uint32_t(7)); });
(void)({ const Value t195221[] = {P14_81903, D9_81904, Value(34.0), Value(46.0), Value(58.0), TX(1406), Value(0.4)}; call(G.band4_3623, undefined, t195221, uint32_t(7)); });
(void)({ const Value t195222[] = {P14_81903, TX(10493), TX(10494), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3625, undefined, t195222, uint32_t(6)); });
(void)({ const Value t195223 = P14_81903; ({ const Value t195224[] = {TX(10495), Value(0.4), TX(2429), Value(0.3)}; invoke(t195223, NM(1753), SITE(123798), t195224, uint32_t(4)); }); });
(void)({ const Value t195225 = P14_81903; ({ const Value t195226[] = {TX(10496), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.4), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t195225, NM(201), SITE(123799), t195226, uint32_t(4)); }); });
(void)({ const Value t195227 = P14_81903; ({ const Value t195228[] = {TX(10497), Value(0.5), TX(2429), Value(0.55)}; invoke(t195227, NM(168), SITE(123800), t195228, uint32_t(4)); }); });
(void)({ const Value t195229 = P14_81903; ({ const Value t195230[] = {TX(10498), Value(0.55), TX(2429), Value(0.85)}; invoke(t195229, NM(1753), SITE(123801), t195230, uint32_t(4)); }); });
(void)({ const Value t195231 = P14_81903; ({ const Value t195232[] = {TX(10499), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.5), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.22)})})}; invoke(t195231, NM(1754), SITE(123802), t195232, uint32_t(4)); }); });
(void)({ const Value t195233 = P14_81903; ({ const Value t195234[] = {({ const Value t195235[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3620, undefined, t195235, uint32_t(3)); }), TX(1406)}; invoke(t195233, NM(166), SITE(123803), t195234, uint32_t(2)); }); });
(void)({ const Value t195236 = P14_81903; ({ const Value t195237[] = {({ const Value t195238[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3620, undefined, t195238, uint32_t(3)); }), TX(2466)}; invoke(t195236, NM(166), SITE(123804), t195237, uint32_t(2)); }); });
(void)({ const Value t195239 = P14_81903; ({ const Value t195240[] = {TX(10500), Value(0.9), TX(1414)}; invoke(t195239, NM(168), SITE(123805), t195240, uint32_t(3)); }); });
(void)({ const Value t195241 = P14_81903; ({ const Value t195242[] = {TX(10501), Value(0.7), TX(1414), Value(0.9)}; invoke(t195241, NM(168), SITE(123806), t195242, uint32_t(4)); }); });
(void)({ const Value t195243 = P14_81903; ({ const Value t195244[] = {({ const Value t195245[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3620, undefined, t195245, uint32_t(4)); }), TX(1414)}; invoke(t195243, NM(166), SITE(123807), t195244, uint32_t(2)); }); });
Value L2_81905 = TX(10502);
(void)({ const Value t195246 = P14_81903; ({ const Value t195247[] = {L2_81905, TX(1414)}; invoke(t195246, NM(76), SITE(123808), t195247, uint32_t(2)); }); });
(void)({ const Value t195248 = P14_81903; ({ const Value t195249[] = {TX(23), TX(10503), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t195248, NM(225), SITE(123809), t195249, uint32_t(3)); }); });
Value C4_81906 = TX(10504);
(void)({ const Value t195250 = P14_81903; ({ const Value t195251[] = {C4_81906, TX(1578)}; invoke(t195250, NM(76), SITE(123810), t195251, uint32_t(2)); }); });
(void)({ const Value t195252 = P14_81903; ({ const Value t195253[] = {TX(1838), TX(10505), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t195252, NM(225), SITE(123811), t195253, uint32_t(3)); }); });
(void)({ const Value t195254 = P14_81903; ({ const Value t195255[] = {TX(2459), TX(10506)}; invoke(t195254, NM(225), SITE(123812), t195255, uint32_t(2)); }); });
(void)({ const Value t195256 = P14_81903; ({ const Value t195257[] = {({ const Value t195258[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3620, undefined, t195258, uint32_t(3)); }), TX(1416), Value(0.6)}; invoke(t195256, NM(76), SITE(123813), t195257, uint32_t(3)); }); });
(void)({ const Value t195259 = P14_81903; ({ const Value t195260[] = {({ const Value t195261[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3620, undefined, t195261, uint32_t(3)); }), TX(2448), Value(0.5)}; invoke(t195259, NM(76), SITE(123814), t195260, uint32_t(3)); }); });
(void)({ const Value t195262 = P14_81903; ({ const Value t195263[] = {C4_81906, Value(0.4), TX(8325), Value(0.9)}; invoke(t195262, NM(1753), SITE(123815), t195263, uint32_t(4)); }); });
(void)({ const Value t195264 = P14_81903; ({ const Value t195265[] = {({ const Value t195266[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3620, undefined, t195266, uint32_t(3)); }), Value(0.5), TX(8325), Value(0.9)}; invoke(t195264, NM(1753), SITE(123816), t195265, uint32_t(4)); }); });
(void)({ const Value t195267 = P14_81903; ({ const Value t195268[] = {({ const Value t195269[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3620, undefined, t195269, uint32_t(3)); }), TX(8325), Value(0.35)}; invoke(t195267, NM(76), SITE(123817), t195268, uint32_t(3)); }); });
(void)({ const Value t195270 = P14_81903; ({ const Value t195271[] = {({ const Value t195272[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3620, undefined, t195272, uint32_t(3)); }), Value(0.5), TX(8325), Value(0.8)}; invoke(t195270, NM(1753), SITE(123818), t195271, uint32_t(4)); }); });
(void)({ const Value t195273 = P14_81903; ({ const Value t195274[] = {({ const Value t195275[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3620, undefined, t195275, uint32_t(3)); }), TX(8325), Value(0.3)}; invoke(t195273, NM(76), SITE(123819), t195274, uint32_t(3)); }); });
(void)({ const Value t195276 = P14_81903; ({ const Value t195277[] = {L2_81905, Value(0.5), TX(2429), Value(0.8)}; invoke(t195276, NM(1753), SITE(123820), t195277, uint32_t(4)); }); });
(void)({ const Value t195278 = P14_81903; ({ const Value t195279[] = {TX(10507), Value(0.5), TX(2429), Value(0.75)}; invoke(t195278, NM(1753), SITE(123821), t195279, uint32_t(4)); }); });
Value N8_81907 = TX(10508);
(void)({ const Value t195280 = P14_81903; ({ const Value t195281[] = {N8_81907, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.8), TX(1406), Value(0.75)}), listed({Value(1.0), TX(1748), Value(0.85)})})}; invoke(t195280, NM(201), SITE(123822), t195281, uint32_t(4)); }); });
(void)({ const Value t195282 = P14_81903; ({ const Value t195283[] = {N8_81907, Value(0.4), TX(2429), Value(0.5)}; invoke(t195282, NM(168), SITE(123823), t195283, uint32_t(4)); }); });
(void)({ const Value t195284 = P14_81903; ({ const Value t195285[] = {({ const Value t195286[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t195286, uint32_t(5)); }), TX(1414)}; invoke(t195284, NM(166), SITE(123824), t195285, uint32_t(2)); }); });
(void)({ const Value t195287 = P14_81903; ({ const Value t195288[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t195287, NM(547), SITE(123825), t195288, uint32_t(4)); }); });
(void)({ const Value t195289 = P14_81903; ({ const Value t195290[] = {TX(10509), TX(1414)}; invoke(t195289, NM(166), SITE(123826), t195290, uint32_t(2)); }); });
(void)({ const Value t195291 = P14_81903; ({ const Value t195292[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t195291, NM(720), SITE(123827), t195292, uint32_t(5)); }); });
(void)({ const Value t195293 = P14_81903; ({ const Value t195294[] = {TX(10510), Value(0.5), TX(2429), Value(0.6)}; invoke(t195293, NM(1753), SITE(123828), t195294, uint32_t(4)); }); });
Value G15_81908 = TX(10511);
(void)({ const Value t195295 = P14_81903; ({ const Value t195296[] = {G15_81908}; invoke(t195295, NM(166), SITE(123829), t195296, uint32_t(1)); }); });
(void)({ const Value t195297 = P14_81903; ({ const Value t195298[] = {G15_81908, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.6), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t195297, NM(201), SITE(123830), t195298, uint32_t(4)); }); });
(void)({ const Value t195299 = P14_81903; ({ const Value t195300[] = {TX(10512), Value(0.5), TX(2429), Value(0.8)}; invoke(t195299, NM(168), SITE(123831), t195300, uint32_t(4)); }); });
(void)({ const Value t195301 = P14_81903; ({ const Value t195302[] = {TX(1411), TX(10513)}; invoke(t195301, NM(225), SITE(123832), t195302, uint32_t(2)); }); });
if (!truthy(get(get(P14_81903, NM(94), SITE(123833)), NM(958), SITE(123834)))) {
{
Value U2_81909 = TX(10514);
(void)({ const Value t195303 = P14_81903; ({ const Value t195304[] = {U2_81909}; invoke(t195303, NM(76), SITE(123835), t195304, uint32_t(1)); }); });
(void)({ const Value t195305 = P14_81903; ({ const Value t195306[] = {TX(10514), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.45), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t195305, NM(1752), SITE(123836), t195306, uint32_t(4)); }); });
(void)({ const Value t195307 = P14_81903; ({ const Value t195308[] = {TX(10515), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.45), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t195307, NM(1752), SITE(123837), t195308, uint32_t(4)); }); });
(void)({ const Value t195309 = P14_81903; ({ const Value t195310[] = {U2_81909, Value(0.4), TX(2429), Value(0.6)}; invoke(t195309, NM(1753), SITE(123838), t195310, uint32_t(4)); }); });
Value W8_81910 = TX(10516);
(void)({ const Value t195311 = P14_81903; ({ const Value t195312[] = {W8_81910}; invoke(t195311, NM(166), SITE(123839), t195312, uint32_t(1)); }); });
(void)({ const Value t195313 = P14_81903; ({ const Value t195314[] = {W8_81910, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t195313, NM(201), SITE(123840), t195314, uint32_t(4)); }); });
(void)({ const Value t195315 = P14_81903; ({ const Value t195316[] = {W8_81910, Value(0.4), TX(2429), Value(0.6)}; invoke(t195315, NM(168), SITE(123841), t195316, uint32_t(4)); }); });
}
}
return undefined;
}
// lid3 118574
Value w14061(const Call& c) { (void)c;     Value P14_82281 = c[0]; Value d_82282 = c[1]; Value y02_82283 = c[2]; Value y12_82284 = c[3]; Value t197602 = c[4]; if (t197602.undef()) t197602 = TX(2434); Value col_82285 = t197602; Value t197603 = c[5]; if (t197603.undef()) t197603 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_82286 = t197603; 
(void)({ const Value t197604 = P14_82281; ({ const Value t197605[] = {d_82282, col_82285}; invoke(t197604, NM(166), SITE(124762), t197605, uint32_t(2)); }); });
(void)({ const Value t197606 = P14_82281; ({ const Value t197607[] = {d_82282, y02_82283, y12_82284, listed({listed({Value(0.0), lit6_82286, Value(0.0)}), listed({Value(1.0), lit6_82286, Value(0.75)})})}; invoke(t197606, NM(201), SITE(124763), t197607, uint32_t(4)); }); });
return undefined;
}
// rear 119526
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82468 = c[0]; 
Value roof4_82469 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t199276 = P14_82468; ({ const Value t199277[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t199276, NM(518), SITE(125400), t199277, uint32_t(3)); }); });
(void)({ const Value t199278 = P14_82468; ({ const Value t199279[] = {TX(11347), TX(1414)}; invoke(t199278, NM(166), SITE(125401), t199279, uint32_t(2)); }); });
(void)({ const Value t199280[] = {P14_82468, ({ const Value t199281[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3650, undefined, t199281, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1956), {Value(0.5), Value(0.3)})}; call(G.shell3_3654, undefined, t199280, uint32_t(5)); });
Value w_82470 = TX(11348);
(void)({ const Value t199282 = P14_82468; ({ const Value t199283[] = {w_82470, TX(1436)}; invoke(t199282, NM(76), SITE(125402), t199283, uint32_t(2)); }); });
(void)({ const Value t199284[] = {P14_82468, w_82470, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.2), TX(1406), Value(0.2)}), listed({Value(0.45), TX(1345), Value(0.4)}), listed({Value(0.7), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; call(G.side4_3658, undefined, t199284, uint32_t(5)); });
(void)({ const Value t199285 = P14_82468; ({ const Value t199286[] = {w_82470, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.4), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t199285, NM(1754), SITE(125403), t199286, uint32_t(4)); }); });
(void)({ const Value t199287 = P14_82468; ({ const Value t199288[] = {w_82470, Value(0.5), TX(2429), Value(0.7)}; invoke(t199287, NM(1753), SITE(125404), t199288, uint32_t(4)); }); });
(void)({ const Value t199289 = P14_82468; ({ const Value t199290[] = {TX(11349), Value(0.4), TX(1345), Value(0.5)}; invoke(t199289, NM(1753), SITE(125405), t199290, uint32_t(4)); }); });
(void)({ const Value t199291 = P14_82468; ({ const Value t199292[] = {({ const Value t199293[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3653, undefined, t199293, uint32_t(4)); }), TX(1414), Value(0.6)}; invoke(t199291, NM(166), SITE(125406), t199292, uint32_t(3)); }); });
(void)({ const Value t199294 = P14_82468; ({ const Value t199295[] = {({ const Value t199296[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3653, undefined, t199296, uint32_t(4)); }), TX(1413)}; invoke(t199294, NM(166), SITE(125407), t199295, uint32_t(2)); }); });
(void)({ const Value t199297 = P14_82468; ({ const Value t199298[] = {({ const Value t199299[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3653, undefined, t199299, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t199297, NM(201), SITE(125408), t199298, uint32_t(4)); }); });
Value c2_82471 = ({ const Value t199300[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3650, undefined, t199300, uint32_t(1)); });
(void)({ const Value t199301 = P14_82468; ({ const Value t199302[] = {c2_82471, roof4_82469}; invoke(t199301, NM(166), SITE(125409), t199302, uint32_t(2)); }); });
(void)({ const Value t199303 = P14_82468; ({ const Value t199304[] = {c2_82471, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.14), TX(1414), Value(0.0)}), listed({Value(0.86), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t199303, NM(1752), SITE(125410), t199304, uint32_t(4)); }); });
(void)({ const Value t199305 = P14_82468; ({ const Value t199306[] = {c2_82471, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t199305, NM(201), SITE(125411), t199306, uint32_t(4)); }); });
(void)({ const Value t199307 = P14_82468; ({ const Value t199308[] = {c2_82471, Value(0.5), TX(1414), Value(0.8)}; invoke(t199307, NM(168), SITE(125412), t199308, uint32_t(4)); }); });
(void)({ const Value t199309 = P14_82468; ({ const Value t199310[] = {TX(11350), Value(0.4), TX(1414), Value(0.5)}; invoke(t199309, NM(168), SITE(125413), t199310, uint32_t(4)); }); });
(void)({ const Value t199311 = P14_82468; ({ const Value t199312[] = {({ const Value t199313[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3653, undefined, t199313, uint32_t(3)); }), TX(2466)}; invoke(t199311, NM(76), SITE(125414), t199312, uint32_t(2)); }); });
(void)({ const Value t199314 = P14_82468; ({ const Value t199315[] = {({ const Value t199316[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3653, undefined, t199316, uint32_t(3)); }), TX(2466)}; invoke(t199314, NM(76), SITE(125415), t199315, uint32_t(2)); }); });
Value g_82472 = ({ const Value t199317[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3650, undefined, t199317, uint32_t(1)); });
(void)({ const Value t199318 = P14_82468; ({ const Value t199319[] = {g_82472, TX(1414)}; invoke(t199318, NM(166), SITE(125416), t199319, uint32_t(2)); }); });
(void)({ const Value t199320 = P14_82468; ({ const Value t199321[] = {g_82472, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t199320, NM(201), SITE(125417), t199321, uint32_t(4)); }); });
(void)({ const Value t199322 = P14_82468; ({ const Value t199323[] = {({ const Value t199324[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t199324, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t199322, NM(76), SITE(125418), t199323, uint32_t(3)); }); });
(void)({ const Value t199325 = P14_82468; ({ const Value t199326[] = {g_82472, Value(1.5), TX(1414), Value(1.0)}; invoke(t199325, NM(168), SITE(125419), t199326, uint32_t(4)); }); });
(void)({ const Value t199327 = P14_82468; ({ const Value t199328[] = {g_82472, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t199327, NM(168), SITE(125420), t199328, uint32_t(4)); }); });
Value l_82473 = TX(11351);
(void)({ const Value t199329 = P14_82468; ({ const Value t199330[] = {l_82473, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1406), Value(0.25)}), listed({Value(0.5), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t199329, NM(201), SITE(125421), t199330, uint32_t(4)); }); });
(void)({ const Value t199331 = P14_82468; ({ const Value t199332[] = {l_82473, Value(0.55), TX(2429), Value(0.8)}; invoke(t199331, NM(168), SITE(125422), t199332, uint32_t(4)); }); });
(void)({ const Value t199333 = P14_82468; ({ const Value t199334[] = {TX(11352), TX(1413)}; invoke(t199333, NM(166), SITE(125423), t199334, uint32_t(2)); }); });
(void)({ const Value t199335 = P14_82468; ({ const Value t199336[] = {TX(11352), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t199335, NM(201), SITE(125424), t199336, uint32_t(4)); }); });
(void)({ const Value t199337 = P14_82468; ({ const Value t199338[] = {TX(11353), Value(0.4), TX(1414), Value(0.8)}; invoke(t199337, NM(168), SITE(125425), t199338, uint32_t(4)); }); });
for (Walk t199339(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t199339.next();) { Value x_82476 = t199339.now();
{
(void)({ const Value t199340 = P14_82468; ({ const Value t199341[] = {glue({TX(1625), Value((num(x_82476) - 0.8)), TX(11354), Value((num(x_82476) - 0.8)), TX(25), Value((truthy(x_82476) ? 65.0 : 74.0))}), Value(0.5), TX(1345), Value(0.6)}; invoke(t199340, NM(168), SITE(125426), t199341, uint32_t(4)); }); });
(void)({ const Value t199342 = P14_82468; ({ const Value t199343[] = {glue({TX(1625), add(x_82476, Value(0.8)), TX(11354), add(x_82476, Value(0.8)), TX(25), Value((truthy(x_82476) ? 65.0 : 74.0))}), Value(0.5), TX(1748), Value(0.6)}; invoke(t199342, NM(168), SITE(125427), t199343, uint32_t(4)); }); });
}
}
(void)({ const Value t199344 = P14_82468; ({ const Value t199345[] = {({ const Value t199346[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3653, undefined, t199346, uint32_t(3)); }), TX(2447)}; invoke(t199344, NM(166), SITE(125428), t199345, uint32_t(2)); }); });
(void)({ const Value t199347 = P14_82468; ({ const Value t199348[] = {TX(11355), TX(1413)}; invoke(t199347, NM(166), SITE(125429), t199348, uint32_t(2)); }); });
(void)({ const Value t199349 = P14_82468; ({ const Value t199350[] = {TX(11355), Value(0.3), TX(1414), Value(0.5)}; invoke(t199349, NM(168), SITE(125430), t199350, uint32_t(4)); }); });
(void)({ const Value t199351 = P14_82468; ({ const Value t199352[] = {TX(11356), Value(0.4), TX(2429), Value(0.4)}; invoke(t199351, NM(168), SITE(125431), t199352, uint32_t(4)); }); });
(void)({ const Value t199353 = P14_82468; ({ const Value t199354[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t199353, NM(547), SITE(125432), t199354, uint32_t(4)); }); });
Value t_82474 = TX(11357);
(void)({ const Value t199355 = P14_82468; ({ const Value t199356[] = {t_82474, TX(1414)}; invoke(t199355, NM(76), SITE(125433), t199356, uint32_t(2)); }); });
(void)({ const Value t199357 = P14_82468; ({ const Value t199358[] = {TX(148), TX(11358)}; invoke(t199357, NM(225), SITE(125434), t199358, uint32_t(2)); }); });
(void)({ const Value t199359 = P14_82468; ({ const Value t199360[] = {TX(4528), TX(11359)}; invoke(t199359, NM(225), SITE(125435), t199360, uint32_t(2)); }); });
(void)({ const Value t199361 = P14_82468; ({ const Value t199362[] = {TX(1838), TX(11360)}; invoke(t199361, NM(225), SITE(125436), t199362, uint32_t(2)); }); });
{ double x_82477 = 34.6;
for (; (x_82477 < 47.6); (void)(x_82477 = (x_82477 + 1.4))) {
(void)({ const Value t199364 = P14_82468; ({ const Value t199365[] = {glue({TX(1625), Value(x_82477), TX(11361), Value(x_82477), TX(11362)}), Value(0.22), TX(1414), Value(0.35)}; invoke(t199364, NM(1753), SITE(125437), t199365, uint32_t(4)); }); });
} }
for (Walk t199366(listed({Value(53.0), Value(54.8)})); t199366.next();) { Value y_82478 = t199366.now();
(void)({ const Value t199367 = P14_82468; ({ const Value t199368[] = {glue({TX(10883), y_82478, TX(11363), y_82478}), Value(0.22), TX(1414), Value(0.3)}; invoke(t199367, NM(1753), SITE(125438), t199368, uint32_t(4)); }); });
}
(void)({ const Value t199369 = P14_82468; ({ const Value t199370[] = {t_82474, Value(0.4), TX(1414), Value(0.8)}; invoke(t199369, NM(1753), SITE(125439), t199370, uint32_t(4)); }); });
Value b_82475 = TX(11364);
(void)({ const Value t199371 = P14_82468; ({ const Value t199372[] = {b_82475, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t199371, NM(166), SITE(125440), t199372, uint32_t(2)); }); });
(void)({ const Value t199373 = P14_82468; ({ const Value t199374[] = {b_82475, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t199373, NM(201), SITE(125441), t199374, uint32_t(4)); }); });
(void)({ const Value t199375 = P14_82468; ({ const Value t199376[] = {b_82475, Value(0.45), TX(1414), Value(0.7)}; invoke(t199375, NM(168), SITE(125442), t199376, uint32_t(4)); }); });
for (Walk t199377(listed({Value(22.6), Value(29.6)})); t199377.next();) { Value x_82479 = t199377.now();
{
(void)({ const Value t199378 = P14_82468; ({ const Value t199379[] = {({ const Value t199380[] = {x_82479, Value(45.0), Value(0.9)}; call(G.el_3653, undefined, t199380, uint32_t(3)); }), TX(2447)}; invoke(t199378, NM(76), SITE(125443), t199379, uint32_t(2)); }); });
(void)({ const Value t199381 = P14_82468; ({ const Value t199382[] = {({ const Value t199383[] = {x_82479, Value(45.0), Value(0.9)}; call(G.el_3653, undefined, t199383, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.7)}; invoke(t199381, NM(1753), SITE(125444), t199382, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 121431
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82984 = c[0]; 
Value D9_82985 = ({ const Value t202598[] = {G.B42_3694}; call(G.sym_3618, undefined, t202598, uint32_t(1)); });
(void)({ const Value t202599 = P14_82984; ({ const Value t202600[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t202599, NM(518), SITE(126706), t202600, uint32_t(3)); }); });
(void)({ const Value t202601[] = {P14_82984, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3624, undefined, t202601, uint32_t(4)); });
(void)({ const Value t202602 = P14_82984; ({ const Value t202603[] = {D9_82985}; invoke(t202602, NM(166), SITE(126707), t202603, uint32_t(1)); }); });
(void)({ const Value t202604[] = {P14_82984, D9_82985, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3622, undefined, t202604, uint32_t(5)); });
(void)({ const Value t202605[] = {P14_82984, D9_82985, Value(76.0), Value(84.0), Value(90.0), TX(1345), Value(0.4)}; call(G.band4_3623, undefined, t202605, uint32_t(7)); });
(void)({ const Value t202606 = P14_82984; ({ const Value t202607[] = {TX(12011), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t202606, NM(76), SITE(126708), t202607, uint32_t(2)); }); });
(void)({ const Value t202608 = P14_82984; ({ const Value t202609[] = {TX(12012), Value(0.5), TX(2429), Value(0.5)}; invoke(t202608, NM(1753), SITE(126709), t202609, uint32_t(4)); }); });
Value V3_82986 = TX(12013);
(void)({ const Value t202610 = P14_82984; ({ const Value t202611[] = {V3_82986, TX(1414)}; invoke(t202610, NM(76), SITE(126710), t202611, uint32_t(2)); }); });
(void)({ const Value t202612 = P14_82984; ({ const Value t202613[] = {V3_82986, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t202612, NM(1754), SITE(126711), t202613, uint32_t(4)); }); });
(void)({ const Value t202614 = P14_82984; ({ const Value t202615[] = {V3_82986, Value(0.7), TX(1414), Value(0.95)}; invoke(t202614, NM(1753), SITE(126712), t202615, uint32_t(4)); }); });
{ double y_82991 = 91.0;
for (; (y_82991 < 107.0); (void)(y_82991 = (y_82991 + 2.6))) {
(void)({ const Value t202617 = P14_82984; ({ const Value t202618[] = {glue({TX(1625), Value((12.0 - ((y_82991 - 89.0) * 0.16))), TX(25), Value(y_82991), TX(2426), Value((53.0 - ((y_82991 - 90.0) * 0.62))), TX(25), Value((y_82991 + 0.3))}), Value(0.2), TX(1414), Value(0.5)}; invoke(t202617, NM(1753), SITE(126713), t202618, uint32_t(4)); }); });
} }
Value K_82987 = TX(12014);
(void)({ const Value t202619 = P14_82984; ({ const Value t202620[] = {K_82987}; invoke(t202619, NM(166), SITE(126714), t202620, uint32_t(1)); }); });
(void)({ const Value t202621 = P14_82984; ({ const Value t202622[] = {K_82987, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t202621, NM(201), SITE(126715), t202622, uint32_t(4)); }); });
(void)({ const Value t202623 = P14_82984; ({ const Value t202624[] = {TX(12015), Value(0.4), TX(2429), Value(0.6)}; invoke(t202623, NM(168), SITE(126716), t202624, uint32_t(4)); }); });
for (Walk t202625(listed({Value(95.0), Value(102.4)})); t202625.next();) { Value y_82992 = t202625.now();
(void)({ const Value t202626 = P14_82984; ({ const Value t202627[] = {glue({TX(12016), y_82992, TX(12017), y_82992, TX(12018), add(y_82992, Value(4.6)), TX(12019), add(y_82992, Value(4.6)), TX(2427)}), TX(1414), Value(0.92)}; invoke(t202626, NM(166), SITE(126717), t202627, uint32_t(3)); }); });
}
Value J4_82988 = TX(12020);
(void)({ const Value t202628 = P14_82984; ({ const Value t202629[] = {J4_82988, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t202628, NM(166), SITE(126718), t202629, uint32_t(2)); }); });
{ double x_82993 = (-23.0);
for (; (x_82993 < 24.0); (void)(x_82993 = (x_82993 + 1.8))) {
(void)({ const Value t202631 = P14_82984; ({ const Value t202632[] = {glue({TX(1625), Value(x_82993), TX(12021), Value((x_82993 * 1.03)), TX(12022)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t202631, NM(168), SITE(126719), t202632, uint32_t(4)); }); });
} }
(void)({ const Value t202633 = P14_82984; ({ const Value t202634[] = {J4_82988, Value(0.4), TX(2429), Value(0.7)}; invoke(t202633, NM(168), SITE(126720), t202634, uint32_t(4)); }); });
for (Walk t202635(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t202635.next();) { const Value t202636 = listOf(t202635.now()); Value a2_82994 = element(t202636, 0.0); Value b_82995 = element(t202636, 1.0);
(void)({ const Value t202637 = P14_82984; ({ const Value t202638[] = {glue({TX(1625), a2_82994, TX(12023), b_82995, TX(12024), Value((num(b_82995) - 1.0)), TX(12025), add(a2_82994, Value(1.0)), TX(12026)}), TX(1414), Value(0.85)}; invoke(t202637, NM(76), SITE(126721), t202638, uint32_t(3)); }); });
}
(void)({ const Value t202639 = P14_82984; ({ const Value t202640[] = {TX(12027), Value(0.55), TX(2429), Value(0.7)}; invoke(t202639, NM(168), SITE(126722), t202640, uint32_t(4)); }); });
Value G15_82989 = ({ const Value t202641[] = {TX(12028)}; call(G.sym_3618, undefined, t202641, uint32_t(1)); });
(void)({ const Value t202642 = P14_82984; ({ const Value t202643[] = {G15_82989, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t202642, NM(166), SITE(126723), t202643, uint32_t(2)); }); });
(void)({ const Value t202644 = P14_82984; ({ const Value t202645[] = {G15_82989, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t202644, NM(201), SITE(126724), t202645, uint32_t(4)); }); });
{ double y_82996 = 64.0;
for (; (y_82996 < 80.0); (void)(y_82996 = (y_82996 + 1.5))) {
(void)({ const Value t202647 = P14_82984; ({ const Value t202648[] = {glue({TX(12029), Value(y_82996), TX(11363), Value(y_82996)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t202647, NM(168), SITE(126725), t202648, uint32_t(4)); }); });
} }
{ double x_82997 = 6.0;
for (; (x_82997 < 47.0); (void)(x_82997 = (x_82997 + 8.0))) {
(void)({ const Value t202650 = P14_82984; ({ const Value t202651[] = {glue({TX(1625), Value(x_82997), TX(12030), Value(x_82997), TX(12031)}), Value(0.4), TX(1414), Value(0.8)}; invoke(t202650, NM(1753), SITE(126726), t202651, uint32_t(4)); }); });
} }
(void)({ const Value t202652 = P14_82984; ({ const Value t202653[] = {G15_82989, Value(0.5), TX(2429), Value(0.8)}; invoke(t202652, NM(168), SITE(126727), t202653, uint32_t(4)); }); });
for (Walk t202654(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1838)})})); t202654.next();) { const Value t202655 = listOf(t202654.now()); Value x_82998 = element(t202655, 0.0); Value col_82999 = element(t202655, 1.0); Value on13_83000 = element(t202655, 2.0);
{
(void)({ const Value t202656 = P14_82984; ({ const Value t202657[] = {({ const Value t202658[] = {x_82998, Value(71.6), Value(7.9)}; call(G.ell_3620, undefined, t202658, uint32_t(3)); }), TX(1414)}; invoke(t202656, NM(76), SITE(126728), t202657, uint32_t(2)); }); });
(void)({ const Value t202659 = P14_82984; ({ const Value t202660[] = {on13_83000, ({ const Value t202661[] = {x_82998, Value(71.6), Value(7.3)}; call(G.ell_3620, undefined, t202661, uint32_t(3)); }), col_82999}; invoke(t202659, NM(225), SITE(126729), t202660, uint32_t(3)); }); });
if (equal(on13_83000, TX(1838))) {
(void)({ const Value t202662 = P14_82984; ({ const Value t202663[] = {TX(23), ({ const Value t202664[] = {x_82998, Value(71.6), Value(3.4)}; call(G.ell_3620, undefined, t202664, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t202662, NM(225), SITE(126730), t202663, uint32_t(3)); }); });
}
(void)({ const Value t202665 = P14_82984; ({ const Value t202666[] = {({ const Value t202667[] = {x_82998, Value(71.6), Value(7.3)}; call(G.ell_3620, undefined, t202667, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t202665, NM(1754), SITE(126731), t202666, uint32_t(4)); }); });
(void)({ const Value t202668 = P14_82984; ({ const Value t202669[] = {({ const Value t202670[] = {x_82998, Value(71.6), Value(7.3)}; call(G.ell_3620, undefined, t202670, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t202668, NM(1753), SITE(126732), t202669, uint32_t(4)); }); });
(void)({ const Value t202671 = P14_82984; ({ const Value t202672[] = {({ const Value t202673[] = {x_82998, Value(71.6), Value(4.6)}; call(G.ell_3620, undefined, t202673, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.4)}; invoke(t202671, NM(1753), SITE(126733), t202672, uint32_t(4)); }); });
(void)({ const Value t202674 = P14_82984; ({ const Value t202675[] = {({ const Value t202676[] = {Value((num(x_82998) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3620, undefined, t202676, uint32_t(4)); }), TX(1557), Value(0.3)}; invoke(t202674, NM(76), SITE(126734), t202675, uint32_t(3)); }); });
}
}
(void)({ const Value t202677 = P14_82984; ({ const Value t202678[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t202677, NM(547), SITE(126735), t202678, uint32_t(4)); }); });
for (Walk t202679(listed({Value(57.6), Value(52.0)})); t202679.next();) { Value y_83001 = t202679.now();
{
for (Walk t202680(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t202680.next();) { const Value t202681 = listOf(t202680.now()); Value a2_83002 = element(t202681, 0.0); Value b_83003 = element(t202681, 1.0);
{
(void)({ const Value t202682 = P14_82984; ({ const Value t202683[] = {glue({TX(1625), add(a2_83002, Value(1.0)), TX(25), Value((num(y_83001) - 1.5)), TX(2426), Value((num(b_83003) - (less(y_83001, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_83001) - 1.5)), TX(2442), add(b_83003, Value(0.6)), TX(25), Value((num(y_83001) - 0.6)), TX(190), add(b_83003, Value(0.6)), TX(25), add(y_83001, Value(0.8)), TX(190), Value((num(b_83003) - 0.4)), TX(25), add(y_83001, Value(1.5)), TX(2426), add(a2_83002, Value(1.0)), TX(25), add(y_83001, Value(1.5)), TX(2442), Value((num(a2_83002) - 0.4)), TX(25), add(y_83001, Value(0.8)), TX(190), Value((num(a2_83002) - 0.4)), TX(25), Value((num(y_83001) - 0.8)), TX(190), add(a2_83002, Value(1.0)), TX(25), Value((num(y_83001) - 1.5)), TX(2427)}), TX(1414), Value(0.94)}; invoke(t202682, NM(76), SITE(126736), t202683, uint32_t(3)); }); });
(void)({ const Value t202684 = P14_82984; ({ const Value t202685[] = {glue({TX(1625), add(a2_83002, Value(1.0)), TX(25), Value((num(y_83001) - 1.7)), TX(2426), Value((num(b_83003) - 1.0)), TX(25), Value((num(y_83001) - 1.7))}), Value(0.35), TX(1345), Value(0.7)}; invoke(t202684, NM(1753), SITE(126737), t202685, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t202686 = P14_82984; ({ const Value t202687[] = {TX(2459), ({ const Value t202688[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3621, undefined, t202688, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t202686, NM(225), SITE(126738), t202687, uint32_t(3)); }); });
(void)({ const Value t202689 = P14_82984; ({ const Value t202690[] = {({ const Value t202691[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3621, undefined, t202691, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t202689, NM(166), SITE(126739), t202690, uint32_t(2)); }); });
(void)({ const Value t202692 = P14_82984; ({ const Value t202693[] = {({ const Value t202694[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box7_3621, undefined, t202694, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t202692, NM(76), SITE(126740), t202693, uint32_t(2)); }); });
(void)({ const Value t202695 = P14_82984; ({ const Value t202696[] = {({ const Value t202697[] = {TX(12032)}; call(G.sym_3618, undefined, t202697, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t202695, NM(201), SITE(126741), t202696, uint32_t(4)); }); });
Value U2_82990 = ({ const Value t202698[] = {TX(12033)}; call(G.sym_3618, undefined, t202698, uint32_t(1)); });
(void)({ const Value t202699 = P14_82984; ({ const Value t202700[] = {U2_82990, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t202699, NM(166), SITE(126742), t202700, uint32_t(2)); }); });
(void)({ const Value t202701 = P14_82984; ({ const Value t202702[] = {U2_82990, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.9)})})}; invoke(t202701, NM(201), SITE(126743), t202702, uint32_t(4)); }); });
(void)({ const Value t202703 = P14_82984; ({ const Value t202704[] = {U2_82990, Value(0.5), TX(2429), Value(0.8)}; invoke(t202703, NM(168), SITE(126744), t202704, uint32_t(4)); }); });
for (Walk t202705(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t202705.next();) { Value x_83004 = t202705.now();
(void)({ const Value t202706 = P14_82984; ({ const Value t202707[] = {x_83004, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t202706, NM(720), SITE(126745), t202707, uint32_t(5)); }); });
}
for (Walk t202708(listed({Value(6.0), Value(38.0)})); t202708.next();) { Value x_83005 = t202708.now();
(void)({ const Value t202709 = P14_82984; ({ const Value t202710[] = {glue({TX(1625), x_83005, TX(11453), x_83005, TX(12034)}), Value(0.8), TX(1414), Value(0.9)}; invoke(t202709, NM(1753), SITE(126746), t202710, uint32_t(4)); }); });
}
(void)({ const Value t202711 = P14_82984; ({ const Value t202712[] = {TX(12035), Value(0.4), TX(2429), Value(0.28)}; invoke(t202711, NM(1753), SITE(126747), t202712, uint32_t(4)); }); });
return undefined;
}
// function 123172
Value w14224(const Call& c) { (void)c;     Value v_83389 = c[0]; 
return Value((num(v_83389) * 0.5));
}
// function 124377
Value w14321(const Call& c) { (void)c;   const Value b_83968 = c.fn->held_()[0]; const Value k_83969 = c.fn->held_()[1];  Value v_83970 = c[0]; Value i_83971 = c[1]; 
return add(v_83970, Value((num(element(b_83968, i_83971)) * num(k_83969))));
}
// at9 124475
Value w14354(const Call& c) { (void)c;     Value x_84085 = c[0]; Value tail3_84086 = c[1]; 
return Value(((num(x_84085) - num(tail3_84086)) * 100.0));
}
// function 124513
Value w14367(const Call& c) { (void)c;   const double r_84148 = num(c.fn->held_()[0]);  Value t_84152 = c[0]; 
return Value((num(t_84152) * r_84148));
}
// function 124953
Value w14416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_84308 = restArgs(c, 0); 
return ({ const Value t208741 = get(self, NM(529), SITE(129039)); ({ const Value t208742[] = {q2_84308}; invoke(t208741, NM(5), SITE(129040), t208742, uint32_t(1)); }); });
}
// veils 125771
Value w14507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_84814 = c[0]; Value wide4_84815 = c[1]; Value O2_84816 = c[2]; 
Value gl_84817 = get(self, NM(286), SITE(129972)); Value g_84818 = get(gl_84817, NM(201), SITE(129973));
bool any2_84819 = false;
for (Walk t209904(listed({({ const Value t209906 = ({ Arr* t209905 = array(1); spread(t209905, wide4_84815); Value{t209905}; }); ({ const Value t209907[] = {Value(function(w14508, "", 2, {}, 2))}; invoke(t209906, NM(21), SITE(129974), t209907, uint32_t(1)); }); }), near13_84814})); t209904.next();) { Value l_84822 = t209904.now();
for (Walk t209908(l_84822); t209908.next();) { Value q2_84823 = t209908.now();
for (Walk t209909(get(q2_84823, NM(419), SITE(129975))); t209909.next();) { Value i_84824 = t209909.now();
if (truthy(({ const Value t209913 = ({ Value t209911; t209911 = ({ const Value t209912 = i_84824; if (t209912.none()) goto L209910; get(t209912, NM(200), SITE(129976)); }); L209910: t209911; }); !truthy(t209913) ? t209913 : Value(equal(get(get(i_84824, NM(200), SITE(129977)), NM(9), SITE(129978)), TX(2421))); }))) {
{
if (!any2_84819) {
{
(void)(any2_84819 = true);
(void)({ const Value t209914 = gl_84817; ({ const Value t209915[] = {TX(2421)}; invoke(t209914, NM(573), SITE(129979), t209915, uint32_t(1)); }); });
(void)({ const Value t209916 = g_84818; ({ const Value t209917[] = {Value(false)}; invoke(t209916, NM(1713), SITE(129980), t209917, uint32_t(1)); }); });
}
}
Value k_84825 = ({ const Value t209918 = get(q2_84823, NM(1736), SITE(129981)); !t209918.none() ? t209918 : Value(1.0); });
if ((!equal(l_84822, near13_84814) && less(k_84825, Value(0.0), 0))) {
continue;
}
(void)({ k_84825; undefined; });
(void)({ const Value t209919 = gl_84817; ({ const Value t209920[] = {TX(2422), ({ const Value t209921[] = {q2_84823}; call(O2_84816, undefined, t209921, uint32_t(1)); })}; invoke(t209919, NM(162), SITE(129982), t209920, uint32_t(2)); }); });
(void)({ const Value t209922 = gl_84817; ({ const Value t209923[] = {get(i_84824, NM(200), SITE(129983))}; invoke(t209922, NM(279), SITE(129984), t209923, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(73), SITE(129985)), SITE(129986)))) {
{
Value n3_84826 = ({ const Value t209924 = self; invoke(t209924, NM(1565), SITE(129987), nullptr, uint32_t(0)); });
if (truthy(n3_84826)) {
{
if (!any2_84819) {
{
(void)(any2_84819 = true);
(void)({ const Value t209925 = gl_84817; ({ const Value t209926[] = {TX(2421)}; invoke(t209925, NM(573), SITE(129988), t209926, uint32_t(1)); }); });
(void)({ const Value t209927 = g_84818; ({ const Value t209928[] = {Value(false)}; invoke(t209927, NM(1713), SITE(129989), t209928, uint32_t(1)); }); });
}
}
(void)({ const Value t209929 = gl_84817; ({ const Value t209930[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209929, NM(162), SITE(129990), t209930, uint32_t(2)); }); });
(void)({ const Value t209931 = gl_84817; ({ const Value t209932[] = {TX(2421), get(self, NM(963), SITE(129991)), n3_84826}; invoke(t209931, NM(768), SITE(129992), t209932, uint32_t(3)); }); });
}
}
}
}
if (any2_84819) {
(void)({ const Value t209933 = g_84818; ({ const Value t209934[] = {Value(true)}; invoke(t209933, NM(1713), SITE(129993), t209934, uint32_t(1)); }); });
}
return undefined;
}
// FS 126120
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value out8_84989 = c[0]; Value body3_84990 = c[1]; 
return glue({TX(12894), G.COMMON_3818, TX(190), ({ const Value t210403 = out8_84989; ({ const Value t210404[] = {regex(TX(12896), "g"), TX(1412)}; invoke(t210403, NM(1515), SITE(130415), t210404, uint32_t(2)); }); }), TX(12899), body3_84990});
}
// function 126355
Value w14535(const Call& c) { (void)c;     Value i_85053 = c[0]; 
return Value(equal(get(i_85053, NM(9), SITE(130639)), TX(44)));
}
// draw 126781
Value w14578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85356 = c[0]; 
Value g_85357 = get(gl_85356, NM(201), SITE(131324));
if (!truthy(get(self, NM(97), SITE(131325)))) {
return undefined;
}
(void)({ const Value t211394 = g_85357; ({ const Value t211395[] = {Value(false)}; invoke(t211394, NM(1713), SITE(131326), t211395, uint32_t(1)); }); });
(void)({ const Value t211396 = gl_85356; ({ const Value t211397[] = {TX(2421)}; invoke(t211396, NM(573), SITE(131327), t211397, uint32_t(1)); }); });
(void)({ const Value t211398 = g_85357; ({ const Value t211399[] = {element(get(get(get(get(gl_85356, NM(584), SITE(131328)), NM(59), SITE(131329)), NM(832), SITE(131330)), NM(6), SITE(131331)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t211398, NM(1714), SITE(131332), t211399, uint32_t(4)); }); });
(void)({ const Value t211400 = gl_85356; ({ const Value t211401[] = {TX(2421), get(self, NM(75), SITE(131333)), get(self, NM(97), SITE(131334))}; invoke(t211400, NM(768), SITE(131335), t211401, uint32_t(3)); }); });
(void)({ const Value t211402 = g_85357; ({ const Value t211403[] = {Value(true)}; invoke(t211402, NM(1713), SITE(131336), t211403, uint32_t(1)); }); });
return undefined;
}
// function 128118
Value w14725(const Call& c) { (void)c;     Value c3_86091 = c[0]; 
return Value((equal(get(c3_86091, NM(117), SITE(133078)), TX(4761)) && less(get(c3_86091, NM(108), SITE(133079)), Value(7.4), 3)));
}
// mixed 128218
Value f14739(Value day17_86147, Value night10_86148, Value tone3_86138, Value glow3_86139) { Globals& G = *now_; 
Value q2_86149 = ({ const Value t213549[] = {({ const Value t213550[] = {day17_86147}; call(G.rgb5_3867, undefined, t213550, uint32_t(1)); })}; call(tone3_86138, undefined, t213549, uint32_t(1)); });
if ((!truthy(night10_86148) || less(glow3_86139, Value(0.02), 0))) {
return q2_86149;
}
Value n3_86150 = ({ const Value t213551[] = {night10_86148}; call(G.rgb5_3867, undefined, t213551, uint32_t(1)); });
return ({ const Value t213552 = q2_86149; ({ const Value t213553[] = {Value(function(w14740, "", 2, {n3_86150, glow3_86139}, 2))}; invoke(t213552, NM(41), SITE(133312), t213553, uint32_t(1)); }); });
}
// digits 128574
Value w14764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86376 = c[0]; Value c2_86377 = c[1]; 
double h4_86378 = (truthy(get(c2_86377, NM(1271), SITE(133773))) ? 1.15 : (truthy(get(c2_86377, NM(103), SITE(133772))) ? (num(get(c2_86377, NM(167), SITE(133770))) * 0.66) : Jmin((num(get(c2_86377, NM(167), SITE(133771))) * 0.5), 1.25)));
(void)({ const Value t214033 = self; ({ const Value t214034[] = {p_86376, get(c2_86377, NM(149), SITE(133774)), get(c2_86377, NM(0), SITE(133775)), (truthy(get(c2_86377, NM(1271), SITE(133779))) ? Value(({ Value t214035 = get(c2_86377, NM(207), SITE(133776)); (num(t214035) - (num(get(c2_86377, NM(167), SITE(133777))) * 0.2)); })) : get(c2_86377, NM(207), SITE(133778))), Value(h4_86378), get(c2_86377, NM(156), SITE(133780))}; invoke(t214033, NM(1015), SITE(133781), t214034, uint32_t(6)); }); });
if (truthy(get(c2_86377, NM(1271), SITE(133782)))) {
(void)({ const Value t214036 = self; ({ const Value t214037[] = {p_86376, get(c2_86377, NM(1271), SITE(133783)), get(c2_86377, NM(0), SITE(133784)), ({ Value t214038 = get(c2_86377, NM(207), SITE(133785)); add(t214038, Value((num(get(c2_86377, NM(167), SITE(133786))) * 0.22))); }), Value(h4_86378), get(c2_86377, NM(156), SITE(133787))}; invoke(t214036, NM(1015), SITE(133788), t214037, uint32_t(6)); }); });
}
return undefined;
}
// round 128700
Value w14791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86499 = c[0]; Value h4_86500 = c[1]; Value r_86501 = c[2]; Value t214240 = c[3]; if (t214240.undef()) t214240 = Value(1.0); Value k_86502 = t214240; 
Value q2_86503 = Value(array());
{ double i_86504 = 0.0;
for (; (i_86504 < 10.0); (i_86504 = (i_86504 + 1.0))) {
(void)({ const Value t214242 = q2_86503; ({ const Value t214243[] = {listed({add(b_86499, Value((num(r_86501) * std::cos(((i_86504 * M_PI) / 5.0))))), add(h4_86500, Value(({ double t214244 = (num(r_86501) * num(k_86502)); (t214244 * std::sin(((i_86504 * M_PI) / 5.0))); })))})}; invoke(t214242, NM(5), SITE(133894), t214243, uint32_t(1)); }); });
} }
return q2_86503;
}
// function 129350
Value w14849(const Call& c) { (void)c;   const Value r_86743 = c.fn->held_()[0];  Value q2_86746 = c[0]; Value i_86747 = c[1]; 
return listed({({ Value t215150 = element(r_86743, 0.0); add(t215150, Value((3.2 * std::cos((num(i_86747) * 0.628))))); }), ({ Value t215151 = element(r_86743, 1.0); add(t215151, Value((3.2 * std::sin((num(i_86747) * 0.628))))); })});
}
// door 129430
Value w14854(const Call& c) { (void)c;     Value D9_86760 = c[0]; 
(void)({ const Value t215246 = D9_86760; ({ const Value t215247[] = {TX(13129), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t215246, NM(166), SITE(134407), t215247, uint32_t(2)); }); });
(void)({ const Value t215248 = D9_86760; ({ const Value t215249[] = {TX(13129), Value(0.4), TX(1414), Value(0.7)}; invoke(t215248, NM(313), SITE(134408), t215249, uint32_t(4)); }); });
(void)({ const Value t215250 = D9_86760; ({ const Value t215251[] = {TX(13130), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t215250, NM(168), SITE(134409), t215251, uint32_t(4)); }); });
(void)({ const Value t215252 = D9_86760; ({ const Value t215253[] = {TX(13131), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t215252, NM(166), SITE(134410), t215253, uint32_t(4)); }); });
(void)({ const Value t215254 = D9_86760; ({ const Value t215255[] = {TX(13132), TX(1414), Value(0.85), Value(1.5)}; invoke(t215254, NM(166), SITE(134411), t215255, uint32_t(4)); }); });
(void)({ const Value t215256 = D9_86760; ({ const Value t215257[] = {TX(13133), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t215256, NM(166), SITE(134412), t215257, uint32_t(4)); }); });
(void)({ const Value t215258 = D9_86760; ({ const Value t215259[] = {TX(13133), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})}), Value(3.0)}; invoke(t215258, NM(201), SITE(134413), t215259, uint32_t(3)); }); });
(void)({ const Value t215260 = D9_86760; ({ const Value t215261[] = {TX(13134), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t215260, NM(166), SITE(134414), t215261, uint32_t(2)); }); });
(void)({ const Value t215262 = D9_86760; ({ const Value t215263[] = {TX(13134), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t215262, NM(313), SITE(134415), t215263, uint32_t(4)); }); });
return undefined;
}
// door 129833
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86849 = c[0]; 
(void)({ const Value t215757 = D9_86849; ({ const Value t215758[] = {({ const Value t215759 = D9_86849; ({ const Value t215760[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t215759, NM(40), SITE(134652), t215760, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t215757, NM(166), SITE(134653), t215758, uint32_t(4)); }); });
(void)({ const Value t215761 = D9_86849; ({ const Value t215762[] = {({ const Value t215763 = D9_86849; ({ const Value t215764[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t215763, NM(40), SITE(134654), t215764, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.25)})}), Value(2.0)}; invoke(t215761, NM(201), SITE(134655), t215762, uint32_t(3)); }); });
(void)({ const Value t215765 = D9_86849; ({ const Value t215766[] = {({ const Value t215767 = D9_86849; ({ const Value t215768[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t215767, NM(40), SITE(134656), t215768, uint32_t(4)); }); }), G.BLACK21_3920, Value(1.0), Value(2.0)}; invoke(t215765, NM(166), SITE(134657), t215766, uint32_t(4)); }); });
for (Walk t215769(listed({Value(8.8), Value(10.6), Value(12.4)})); t215769.next();) { Value h4_86850 = t215769.now();
(void)({ const Value t215770 = D9_86849; ({ const Value t215771[] = {listed({listed({Value(6.4), h4_86850}), listed({Value(13.6), h4_86850})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t215770, NM(168), SITE(134658), t215771, uint32_t(5)); }); });
}
(void)({ const Value t215772 = D9_86849; ({ const Value t215773[] = {({ const Value t215774 = D9_86849; ({ const Value t215775[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t215774, NM(40), SITE(134659), t215775, uint32_t(4)); }); }), TX(2466)}; invoke(t215772, NM(166), SITE(134660), t215773, uint32_t(2)); }); });
(void)({ const Value t215776 = D9_86849; ({ const Value t215777[] = {({ const Value t215778 = D9_86849; ({ const Value t215779[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t215778, NM(40), SITE(134661), t215779, uint32_t(4)); }); }), TX(1414)}; invoke(t215776, NM(166), SITE(134662), t215777, uint32_t(2)); }); });
(void)({ const Value t215780 = D9_86849; ({ const Value t215781[] = {({ const Value t215782 = D9_86849; ({ const Value t215783[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t215782, NM(212), SITE(134663), t215783, uint32_t(5)); }); }), TX(1413), Value(0.9), Value(1.2)}; invoke(t215780, NM(166), SITE(134664), t215781, uint32_t(4)); }); });
(void)({ const Value t215784 = D9_86849; ({ const Value t215785[] = {TX(13197), G.BLACK21_3920, Value(1.0), Value(5.0)}; invoke(t215784, NM(166), SITE(134665), t215785, uint32_t(4)); }); });
(void)({ const Value t215786 = D9_86849; ({ const Value t215787[] = {TX(13198), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t215786, NM(168), SITE(134666), t215787, uint32_t(5)); }); });
(void)({ const Value t215788 = D9_86849; ({ const Value t215789[] = {({ const Value t215790 = D9_86849; ({ const Value t215791[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t215790, NM(212), SITE(134667), t215791, uint32_t(5)); }); }), TX(1414), Value(0.85), Value(5.4)}; invoke(t215788, NM(166), SITE(134668), t215789, uint32_t(4)); }); });
(void)({ const Value t215792 = D9_86849; ({ const Value t215793[] = {TX(13199), Value(0.4), TX(1414), Value(0.6)}; invoke(t215792, NM(168), SITE(134669), t215793, uint32_t(4)); }); });
(void)({ const Value t215794[] = {D9_86849, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3921, undefined, t215794, uint32_t(4)); });
return undefined;
}
// hop 131367
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value o_87374 = c[0]; Value u_87375 = c[1]; 
double h4_87376 = (std::fabs(std::sin(((num(u_87375) * G.TAU61_3977) * 1.05))) * 0.07);
(void)({ const Value t217286[] = {o_87374, Value(((G.STAND2_4002 - 0.03) + h4_87376)), Value(10.0), Value(18.0), TX(13283), TX(13283)}; call(G.pose2_4018, undefined, t217286, uint32_t(6)); });
(void)({ const double t217287 = (G.AN_3998 + h4_87376); put(o_87374, Value(4.0), Value(t217287)); t217287; });
(void)({ const double t217288 = 0.24; put(o_87374, Value(6.0), Value(t217288)); t217288; });
(void)({ const double t217289 = (0.5 + h4_87376); put(o_87374, Value(7.0), Value(t217289)); t217289; });
(void)({ const double t217290 = ((-20.0) * G.D5_3978); put(o_87374, Value(8.0), Value(t217290)); t217290; });
return undefined;
}
// doused 132668
Value w15101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3247), SITE(137082));
}
// function 133724
Value w15161(const Call& c) { (void)c;   const Value q2_88365 = c.fn->held_()[0];  Value i_88366 = c[0]; 
return ({ const Value t220531[] = {({ const Value t220532 = element(q2_88365, 1.0); ({ const Value t220533[] = {i_88366, add(i_88366, Value(2.0))}; invoke(t220532, NM(197), SITE(138392), t220533, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(138391)), undefined, t220531, uint32_t(2)); });
}
// ground 133972
Value w15176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88478 = c[0]; Value L2_88479 = c[1]; Value k_88480 = c[2]; Value u_88481 = c[3]; 
Value m3_88482 = get(self, NM(200), SITE(138781)); Value C4_88483 = get(self, NM(110), SITE(138782)); Value v_88484 = get(self, NM(879), SITE(138783)); double ca_88485 = std::cos(num(get(m3_88482, NM(75), SITE(138784)))); double sa_88486 = std::sin(num(get(m3_88482, NM(75), SITE(138785)))); double slip3_88487 = std::fabs(({ double t220905 = ((-num(get(m3_88482, NM(2400), SITE(138786)))) * sa_88486); (t220905 + (num(get(m3_88482, NM(3306), SITE(138787))) * ca_88485)); })); Value hot3_88488 = (equal(k_88480, TX(4622)) ? ({ const Value t220906[] = {Value((num(v_88484) / 14.0))}; call(G.clamp19_4059, undefined, t220906, uint32_t(1)); }) : ({ const Value t220907[] = {Value((slip3_88487 / 6.0))}; call(G.clamp19_4059, undefined, t220907, uint32_t(1)); }));
if (less(hot3_88488, Value(0.06), 1)) {
{
{ Value i_88489 = ({ const Value t220909 = L2_88479; ({ const Value t220910[] = {Value(3.0), Value((55.0 * num(hot3_88488))), dt_88478}; invoke(t220909, NM(2632), SITE(138788), t220910, uint32_t(3)); }); });
for (; truthy(({ const double t220911 = num(i_88489); i_88489 = Value((t220911 - 1.0)); t220911; })); ) {
(void)({ const Value t220912 = L2_88479; ({ const Value t220913[] = {Value(0.0), ({ Value t220914 = get(m3_88482, NM(0), SITE(138789)); add(t220914, Value((num((truthy(double(i32(num(i_88489)) & i32(1.0))) ? get(C4_88483, NM(336), SITE(138790)) : get(C4_88483, NM(530), SITE(138791)))) * ca_88485))); }), Value(0.06), Value((num(get(m3_88482, NM(2400), SITE(138792))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t220915[] = {({ double t220916 = (num(u_88481) * 50.0); add(Value(t220916), i_88489); })}; call(G.rand_4065, undefined, t220915, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_88488))))}; invoke(t220912, NM(773), SITE(138793), t220913, uint32_t(7)); }); });
} }
}
}
for (Walk t220917(({ const Value t220919 = listed({get(C4_88483, NM(336), SITE(138794)), get(C4_88483, NM(530), SITE(138795))}); invoke(t220919, NM(3), SITE(138796), nullptr, uint32_t(0)); })); t220917.next();) { const Value t220918 = listOf(t220917.now()); Value j_88490 = element(t220918, 0.0); Value d_88491 = element(t220918, 1.0);
for (Walk t220920(listed({Value((-1.0)), Value(1.0)})); t220920.next();) { Value s2_88492 = t220920.now();
{
double o_88493 = ((num(s2_88492) * num(get(C4_88483, NM(30), SITE(138797)))) * 0.42); double X_88494 = (num(({ Value t220921 = get(m3_88482, NM(0), SITE(138798)); add(t220921, Value((num(d_88491) * ca_88485))); })) - (o_88493 * sa_88486)); Value Z6_88495 = add(({ Value t220922 = get(m3_88482, NM(88), SITE(138799)); add(t220922, Value((num(d_88491) * sa_88486))); }), Value((o_88493 * ca_88485))); double n3_88496 = ({ double t220923 = (num(j_88490) * 2.0); (t220923 + (less(s2_88492, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_88497 = element(({ const Value t220925 = self; Value t220924 = get(t220925, NM(1252), SITE(138800)); if (!truthy(t220924)) { t220924 = Value(array()); set(t220925, NM(1252), t220924, SITE(138801)); } t220924; }), n3_88496); Value on13_88498 = ({ const bool t220928 = less(hot3_88488, Value(0.1), 1); t220928 ? Value(t220928) : ({ const Value t220927 = ({ const bool t220926 = equal(k_88480, TX(6276)); !t220926 ? Value(t220926) : j_88490; }); !truthy(t220927) ? t220927 : Value(less(s2_88492, Value(0.0), 1)); }); });
if (truthy(({ const Value t220931 = ({ const Value t220929 = on13_88498; !truthy(t220929) ? t220929 : was_88497; }); !truthy(t220931) ? t220931 : Value((({ double t220930 = (X_88494 - num(element(was_88497, 0.0))); Jhypot(t220930, (num(Z6_88495) - num(element(was_88497, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3303), SITE(138802)), SITE(138803)), Value(700.0), 0)) {
(void)({ const Value t220932 = get(self, NM(3303), SITE(138804)); ({ const Value t220933[] = {listed({element(was_88497, 0.0), element(was_88497, 1.0), Value(X_88494), Z6_88495, Value((equal(k_88480, TX(6276)) ? 0.7 : (0.35 + (0.5 * num(hot3_88488))))), Value((equal(k_88480, TX(6276)) ? 2.0 : 0.0))})}; invoke(t220932, NM(5), SITE(138805), t220933, uint32_t(1)); }); });
}
(void)({ Value t220935 = get(self, NM(1252), SITE(138806)); ({ const Value t220934 = listed({Value(X_88494), Z6_88495}); put(t220935, Value(n3_88496), t220934); t220934; }); });
}
} else {
if ((!truthy(on13_88498) || !truthy(was_88497))) {
(void)({ Value t220937 = get(self, NM(1252), SITE(138807)); ({ const Value t220936 = listed({Value(X_88494), Z6_88495}); put(t220937, Value(n3_88496), t220936); t220936; }); });
}
}
}
}
}
if (truthy(({ const Value t220938 = get(self, NM(3309), SITE(138808)); !truthy(t220938) ? t220938 : Value(less(v_88484, Value(3.0), 1)); }))) {
{ Value i_88499 = ({ const Value t220940 = L2_88479; ({ const Value t220941[] = {Value(1.0), Value((80.0 * num(({ const Value t220942[] = {Value((num(v_88484) / 20.0))}; call(G.clamp19_4059, undefined, t220942, uint32_t(1)); })))), dt_88478}; invoke(t220940, NM(2632), SITE(138809), t220941, uint32_t(3)); }); });
for (; truthy(({ const double t220943 = num(i_88499); i_88499 = Value((t220943 - 1.0)); t220943; })); ) {
(void)({ const Value t220944 = L2_88479; ({ const Value t220945[] = {element(get(self, NM(1307), SITE(138810)), 0.0), Value((0.3 + (0.4 * num(({ const Value t220946[] = {({ double t220947 = (num(u_88481) * 60.0); add(Value(t220947), i_88499); })}; call(G.rand_4065, undefined, t220946, uint32_t(1)); }))))), Value(({ Value t220949 = get(m3_88482, NM(2400), SITE(138811)); (num(t220949) * (0.5 + (0.4 * num(({ const Value t220948[] = {add(u_88481, i_88499)}; call(G.rand_4065, undefined, t220948, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t220950[] = {({ double t220951 = (num(u_88481) * 20.0); add(Value(t220951), i_88499); })}; call(G.rand_4065, undefined, t220950, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t220952[] = {i_88499}; call(G.rand_4065, undefined, t220952, uint32_t(1)); })))))}; invoke(t220944, NM(2980), SITE(138812), t220945, uint32_t(5)); }); });
} }
}
if (equal(k_88480, TX(1100))) {
{ Value i_88500 = ({ const Value t220954 = L2_88479; ({ const Value t220955[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_88481)) * 0.32)))), dt_88478}; invoke(t220954, NM(2632), SITE(138813), t220955, uint32_t(3)); }); });
for (; truthy(({ const double t220956 = num(i_88500); i_88500 = Value((t220956 - 1.0)); t220956; })); ) {
(void)({ const Value t220957 = L2_88479; ({ const Value t220958[] = {Value((less(({ const Value t220959[] = {({ double t220960 = (num(u_88481) * 70.0); add(Value(t220960), i_88500); })}; call(G.rand_4065, undefined, t220959, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t220961 = get(m3_88482, NM(0), SITE(138814)); add(t220961, get(C4_88483, NM(1842), SITE(138815))); }), Value((num(get(C4_88483, NM(167), SITE(138816))) * 0.5)), Value((num(v_88484) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t220957, NM(773), SITE(138817), t220958, uint32_t(7)); }); });
} }
}
if ((equal(k_88480, TX(13333)) || equal(k_88480, TX(6276)))) {
{ Value i_88501 = ({ const Value t220963 = L2_88479; ({ const Value t220964[] = {Value(1.0), Value((num(({ const Value t220965[] = {Value((num(v_88484) / 20.0))}; call(G.clamp19_4059, undefined, t220965, uint32_t(1)); })) * 70.0)), dt_88478}; invoke(t220963, NM(2632), SITE(138818), t220964, uint32_t(3)); }); });
for (; truthy(({ const double t220966 = num(i_88501); i_88501 = Value((t220966 - 1.0)); t220966; })); ) {
(void)({ const Value t220967 = L2_88479; ({ const Value t220968[] = {({ Value t220969 = get(m3_88482, NM(0), SITE(138819)); add(t220969, (equal(k_88480, TX(6276)) ? get(C4_88483, NM(530), SITE(138820)) : Value(0.0))); }), Value(0.03), Value((num(v_88484) * (0.5 + (0.4 * num(({ const Value t220970[] = {({ double t220971 = (num(u_88481) * 40.0); add(Value(t220971), i_88501); })}; call(G.rand_4065, undefined, t220970, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t220972[] = {({ double t220973 = (num(u_88481) * 17.0); add(Value(t220973), i_88501); })}; call(G.rand_4065, undefined, t220972, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t220974[] = {i_88501}; call(G.rand_4065, undefined, t220974, uint32_t(1)); })))))}; invoke(t220967, NM(2980), SITE(138821), t220968, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 136274
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value v_89457 = c[0]; 
return ({ const Value t223918 = get(v_89457, NM(194), SITE(141768)); !truthy(t223918) ? t223918 : Value(!truthy(({ const Value t223916 = G.SAD_4132; ({ const Value t223917[] = {get(v_89457, NM(1995), SITE(141769))}; invoke(t223916, NM(10), SITE(141770), t223917, uint32_t(1)); }); }))); });
}
// ease26 136416
Value f15420(Value v_89496, double to_89497, double s2_89498, Value dt_89493) { 
return add(v_89496, Value(({ double t224141 = (to_89497 - num(v_89496)); (t224141 * Jmin(1.0, (num(dt_89493) / s2_89498))); })));
}
// function 136923
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value e_89777 = c[0]; 
return Value(({ double t225364 = ({ double t225363 = ({ double t225360 = ({ Value t225358 = ({ const Value t225355 = e_89777; ({ const Value t225356[] = {TX(40), TX(2031)}; invoke(t225355, NM(6), SITE(142967), t225356, uint32_t(2)); }); }); (num(t225358) * (truthy(({ const Value t225357[] = {e_89777, TX(2039), TX(42), TX(13566)}; call(G.at11_4146, undefined, t225357, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t225360 * num(({ Value t225359 = get(e_89777, NM(300), SITE(142968)); add(t225359, Value((0.5 * num(get(e_89777, NM(3473), SITE(142969)))))); }))); }); (t225363 * num(({ const Value t225361 = e_89777; ({ const Value t225362[] = {Value(60.0), Value(270.0)}; invoke(t225361, NM(374), SITE(142970), t225362, uint32_t(2)); }); }))); }); (t225364 * (truthy(get(e_89777, NM(1309), SITE(142971))) ? 1.5 : 0.5)); }));
}
// function 136979
Value w15597(const Call& c) { (void)c;     Value e_89830 = c[0]; 
return Value(({ double t225678 = ({ Value t225676 = ({ const Value t225673 = e_89830; ({ const Value t225674[] = {TX(7673), TX(175), TX(3111), TX(40)}; invoke(t225673, NM(6), SITE(143118), t225674, uint32_t(4)); }); }); (num(t225676) * (truthy(({ const Value t225675 = get(e_89830, NM(1309), SITE(143119)); truthy(t225675) ? t225675 : Value(less(get(e_89830, NM(83), SITE(143120)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t225678 * num(({ Value t225677 = get(e_89830, NM(300), SITE(143121)); add(t225677, Value((0.7 * num(get(e_89830, NM(3473), SITE(143122)))))); }))); }));
}
// function 137162
Value w15716(const Call& c) { (void)c;     Value e_89957 = c[0]; 
return Value(({ double t226399 = ({ double t226398 = ({ Value t226395 = ({ const Value t226391 = e_89957; ({ const Value t226392[] = {TX(1835), TX(1781), TX(13551)}; invoke(t226391, NM(6), SITE(143441), t226392, uint32_t(3)); }); }); (num(t226395) * num(({ const Value t226393 = e_89957; ({ const Value t226394[] = {Value((-6.0)), Value(0.0)}; invoke(t226393, NM(357), SITE(143442), t226394, uint32_t(2)); }); }))); }); (t226398 * num(({ const Value t226396 = e_89957; ({ const Value t226397[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t226396, NM(374), SITE(143443), t226397, uint32_t(3)); }); }))); }); (t226399 * (truthy(get(e_89957, NM(2914), SITE(143444))) ? 0.5 : 1.2)); }));
}
// takes 137494
Value w15878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90166 = c[0]; 
return ({ const Value t227732 = get(self, NM(94), SITE(144286)); ({ const Value t227733[] = {({ const Value t227734 = get(element(element(G.VOX_4172, v_90166), 7.0), NM(1023), SITE(144287)); truthy(t227734) ? t227734 : v_90166; })}; invoke(t227732, NM(3496), SITE(144288), t227733, uint32_t(1)); }); });
}
// function 138025
Value w15949(const Call& c) { (void)c;   const Value log_90428 = c.fn->held_()[0];  Value e_90440 = c[0]; 
return ({ const Value t228668[] = {({ Obj* t228669 = object(2); t228669->put(NM(3521), Value(true)); copyInto(t228669, e_90440); Value{t228669}; })}; call(log_90428, undefined, t228668, uint32_t(1)); });
}
// function 138983
Value w16048(const Call& c) { (void)c;   const Value c2_90835 = c.fn->held_()[0]; Box* r_90836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_90875 = c[0]; Value n3_90876 = c[1]; 
double y_90877 = 0.0; double a2_90878 = 0.0;
double p_90879 = (34.0 / num(get(c2_90835, NM(3555), SITE(146652))));
{ double i_90880 = 0.0;
for (; less(Value(i_90880), n3_90876, 0); (i_90880 = (i_90880 + 1.0))) {
{
if ((((f16042(r_90836) * 0.5) + 0.5) < p_90879)) {
(void)(a2_90878 = ({ double t230208 = a2_90878; (t230208 + (0.12 / (0.06 + std::fabs(f16042(r_90836))))); }));
}
(void)(a2_90878 = ({ double t230209 = a2_90878; (t230209 * (1.0 - (260.0 / num(get(c2_90835, NM(3555), SITE(146653)))))); }));
(void)(y_90877 = ({ double t230210 = f16042(r_90836); (t230210 * Jmin(a2_90878, 1.6)); }));
(void)({ double t230212 = i_90880; ({ const double t230211 = (0.3 * y_90877); put(x_90875, Value(t230212), Value(t230211)); t230211; }); });
}
} }
return undefined;
}
// function 139523
Value w16137(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_91153 = c.fn->held_()[0];  Value x_91157 = c[0]; 
return (equal(Value(kindOf(x_91157)), TX(1736)) ? x_91157 : ({ Value t231004; t231004 = ({ const Value t231006 = ({ const Value t231005 = element(get(self, NM(150), SITE(147370)), who4_91153); if (t231005.none()) goto L231003; element(t231005, x_91157); }); if (t231006.none()) goto L231003; element(t231006, 0.0); }); L231003: t231004; }));
}
// function 140405
Value w16195(const Call& c) { (void)c;   const Value x_91493 = c.fn->held_()[0]; const Value m3_91517 = c.fn->held_()[1]; const double y2_91518 = num(c.fn->held_()[2]); const Value k_91495 = c.fn->held_()[3]; const double shake_91502 = num(c.fn->held_()[4]);   
(void)({ const Value t232132 = x_91493; invoke(t232132, NM(141), SITE(148357), nullptr, uint32_t(0)); });
(void)({ const Value t232133 = x_91493; ({ const Value t232134[] = {m3_91517, Value((y2_91518 - (0.34 * num(k_91495))))}; invoke(t232133, NM(148), SITE(148358), t232134, uint32_t(2)); }); });
(void)({ const Value t232135 = x_91493; ({ const Value t232136[] = {add(m3_91517, Value(shake_91502)), Value((-9.0))}; invoke(t232135, NM(147), SITE(148359), t232136, uint32_t(2)); }); });
return undefined;
}
// height 140894
Value f16229(Value X_91685, Value s2_91681, Value H6_91682, Value w_91680) { Globals& G = *now_; 
Value u_91686 = ({ const Value t232724[] = {Value((less(X_91685, s2_91681, 0) ? ((num(s2_91681) - 500.0) - num(X_91685)) : ((num(X_91685) - num(s2_91681)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t232724, uint32_t(3)); });
return (less(u_91686, Value(0.0), 2) ? H6_91682 : ({ const Value t232725[] = {H6_91682, ({ const Value t232726 = w_91680; ({ const Value t232727[] = {X_91685}; invoke(t232726, NM(344), SITE(148839), t232727, uint32_t(1)); }); }), u_91686}; call(G.mix_26, undefined, t232725, uint32_t(3)); }));
}
Value w16229(const Call& c) { (void)c; const Value s2_91681 = c.fn->held_()[0]; const Value H6_91682 = c.fn->held_()[1]; const Value w_91680 = c.fn->held_()[2]; return Value(f16229(c[0], s2_91681, H6_91682, w_91680)); }
// function 141235
Value w16284(const Call& c) { (void)c;   const Value f3_92032 = c.fn->held_()[0];  Value v_92035 = c[0]; Value i_92036 = c[1]; 
return Value(Jmin(250.0, (num(v_92035) * num(element(f3_92032, i_92036)))));
}
// function 141865
Value w16334(const Call& c) { (void)c;   const Value type_92282 = c.fn->held_()[0];  Value g2_92287 = c[0]; 
return Value(equal(element(g2_92287, 0.0), type_92282));
}
// fresh 141880
Value w16336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234110 = Value(object()); set(self, NM(619), t234110, SITE(150162)); t234110; });
(void)({ const double t234111 = 0.0; set(self, NM(3194), Value(t234111), SITE(150163)); t234111; });
(void)({ const double t234112 = 1200.0; set(self, NM(1716), Value(t234112), SITE(150164)); t234112; });
(void)({ const Value t234113 = null; set(self, NM(101), t234113, SITE(150165)); t234113; });
(void)({ const Value t234114 = self; ({ const Value t234115[] = {Value(true)}; invoke(t234114, NM(54), SITE(150166), t234115, uint32_t(1)); }); });
return undefined;
}
// function 142527
Value w16407(const Call& c) { (void)c;   const Value x_92478 = c.fn->held_()[0]; const Value X_92575 = c.fn->held_()[1]; const Value Y_92576 = c.fn->held_()[2];  const Value t235187 = listOf(c[0]); Value a2_92577 = element(t235187, 0.0); Value b_92578 = element(t235187, 1.0); Value k_92579 = c[1]; 
return (truthy(k_92579) ? ({ const Value t235188 = x_92478; ({ const Value t235189[] = {add(X_92575, a2_92577), add(Y_92576, b_92578)}; invoke(t235188, NM(147), SITE(151596), t235189, uint32_t(2)); }); }) : ({ const Value t235190 = x_92478; ({ const Value t235191[] = {add(X_92575, a2_92577), add(Y_92576, b_92578)}; invoke(t235190, NM(148), SITE(151597), t235191, uint32_t(2)); }); }));
}
// level2 142540
Value w16410(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_92478 = c.fn->held_()[0]; const Value FUEL0_92516 = c.fn->held_()[1]; const Value t_92477 = c.fn->held_()[2];  Value X_92584 = c[0]; Value Y_92585 = c[1]; 
Value W8_92586 = get(({ const Value t235192 = x_92478; ({ const Value t235193[] = {FUEL0_92516}; invoke(t235192, NM(50), SITE(151599), t235193, uint32_t(1)); }); }), NM(51), SITE(151600));
(void)({ const Value t235194 = TX(13834); set(x_92478, NM(49), t235194, SITE(151601)); t235194; });
(void)({ const Value t235195 = x_92478; ({ const Value t235196[] = {X_92584, add(Y_92585, Value(4.0)), W8_92586, Value(2.5)}; invoke(t235195, NM(243), SITE(151602), t235196, uint32_t(4)); }); });
(void)({ const Value t235197 = TX(13833); set(x_92478, NM(49), t235197, SITE(151603)); t235197; });
(void)({ const Value t235198 = x_92478; ({ const Value t235199[] = {X_92584, add(Y_92585, Value(4.0)), Value((num(W8_92586) * num(({ const Value t235200[] = {Value(({ Value t235202 = get(t_92477, NM(2275), SITE(151604)); (num(t235202) / num(({ const Value t235201 = get(self, NM(1973), SITE(151605)); truthy(t235201) ? t235201 : get(t_92477, NM(2275), SITE(151606)); }))); }))}; call(G.clamp26_4289, undefined, t235200, uint32_t(1)); })))), Value(2.5)}; invoke(t235198, NM(243), SITE(151607), t235199, uint32_t(4)); }); });
return undefined;
}
// lastRuns 144159
Value w16559(const Call& c) { (void)c;     Value car3_92951 = c[0]; Value t236150 = c[1]; if (t236150.undef()) t236150 = Value(2.0); Value dist_92952 = t236150; Value t236151 = c[2]; if (t236151.undef()) t236151 = TX(26); Value ground4_92953 = t236151; 
return ({ const Value t236156 = ({ const Value t236154 = ({ const Value t236152 = get(car3_92951, NM(1839), SITE(152355)); ({ const Value t236153[] = {Value(function(w16560, "", 1, {dist_92952, ground4_92953, car3_92951}, 2))}; invoke(t236152, NM(4), SITE(152356), t236153, uint32_t(1)); }); }); ({ const Value t236155[] = {Value((-5.0))}; invoke(t236154, NM(197), SITE(152357), t236155, uint32_t(1)); }); }); ({ const Value t236157[] = {Value(function(w16561, "", 1, {}, 2))}; invoke(t236156, NM(41), SITE(152358), t236157, uint32_t(1)); }); });
}
// spell2 144295
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93029 = c[0]; Value car3_93030 = c[1]; Value x_93031 = c[2]; Value t236298 = c[3]; if (t236298.undef()) t236298 = Value(true); Value sum5_93032 = t236298; 
if (!truthy(get(x_93031, NM(1800), SITE(152456)))) {
return (truthy(get(x_93031, NM(1821), SITE(152461))) ? get(({ Value t236299 = G.FAULTS_4360; element(t236299, get(x_93031, NM(166), SITE(152457))); }), NM(110), SITE(152458)) : get(({ Value t236300 = G.FAULTS_4360; element(t236300, get(x_93031, NM(166), SITE(152459))); }), NM(1977), SITE(152460)));
}
Value p_93033 = ({ const Value t236309 = sum5_93032; !truthy(t236309) ? t236309 : ({ const Value t236301 = global(NM(39), SITE(152462)); ({ Arr* t236302 = array(1); spread(t236302, ({ const Value t236307 = ({ const Value t236305 = ({ const Value t236303 = listed({TX(2731), TX(2732)}); ({ const Value t236304[] = {Value(function(w16604, "", 1, {s2_93029, car3_93030, x_93031}, 2))}; invoke(t236303, NM(41), SITE(152463), t236304, uint32_t(1)); }); }); ({ const Value t236306[] = {Value(function(w16605, "", 1, {}, 2))}; invoke(t236305, NM(4), SITE(152464), t236306, uint32_t(1)); }); }); ({ const Value t236308[] = {Value(function(w16606, "", 1, {}, 2))}; invoke(t236307, NM(41), SITE(152465), t236308, uint32_t(1)); }); })); const Value t236302r = invoke(t236301, NM(259), SITE(152466), t236302->a, uint32_t(t236302->n)); keep(t236302); t236302r; }); }); });
return add(({ Value t236312 = get(({ Value t236310 = G.FAULTS_4360; element(t236310, get(x_93031, NM(166), SITE(152467))); }), NM(18), SITE(152468)); add(t236312, (truthy(p_93033) ? glue({TX(13898), ({ const Value t236311[] = {p_93033}; call(G.money_4333, undefined, t236311, uint32_t(1)); })}) : TX(26))); }), TX(2645));
}
// fuelBill 144331
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93044 = c[0]; Value car3_93045 = c[1]; Value km_93046 = c[2]; Value land_93047 = c[3]; 
return Value(Jround(({ double t236361 = ((num(km_93046) * num(({ const Value t236359[] = {get(car3_93045, NM(92), SITE(152488))}; call(G.thirst_4463, undefined, t236359, uint32_t(1)); }))) / 100.0); (t236361 * num(({ const Value t236360[] = {s2_93044, land_93047}; call(G.fuelPrice_4462, undefined, t236360, uint32_t(2)); }))); })));
}
// title 144688
Value w16674(const Call& c) { (void)c;      
return TX(13947);
}
// function 144835
Value w16718(const Call& c) { Globals& G = *now_; (void)c;     Value x_93152 = c[0]; 
return Value(equal(get(({ Value t236541 = G.FAULTS_4360; element(t236541, get(x_93152, NM(166), SITE(152651))); }), NM(1678), SITE(152652)), TX(2752)));
}
// function 145737
Value w16831(const Call& c) { Globals& G = *now_; (void)c;     const Value t237755 = listOf(c[0]); Value k_93456 = element(t237755, 0.0); Value v_93457 = element(t237755, 1.0); 
return glue({k_93456, TX(190), ({ const Value t237756[] = {v_93457}; call(G.money_4333, undefined, t237756, uint32_t(1)); })});
}
// function 146770
Value w16939(const Call& c) { (void)c;   const Value s2_93668 = c.fn->held_()[0]; const Value c2_93671 = c.fn->held_()[1]; const Value j_93688 = c.fn->held_()[2];  Value h4_93690 = c[0]; 
return made(SHAPE(2369), {h4_93690, f4737(s2_93668, c2_93671, j_93688, h4_93690)});
}
// factors 147072
Value w17034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_93883 = get(get(get(self, NM(3339), SITE(155450)), NM(575), SITE(155451)), NM(2191), SITE(155452)); Value d_93884 = (truthy(({ const Value t239422 = ({ const Value t239421 = r_93883; !truthy(t239421) ? t239421 : Value(!truthy(get(r_93883, NM(391), SITE(155455)))); }); !truthy(t239422) ? t239422 : get(get(r_93883, NM(311), SITE(155456)), NM(2003), SITE(155457)); })) ? ({ const Value t239419 = self; ({ const Value t239420[] = {get(r_93883, NM(311), SITE(155453))}; invoke(t239419, NM(835), SITE(155454), t239420, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_93883) ? listed({listed({Value(52.0), get(get(r_93883, NM(910), SITE(155458)), NM(1378), SITE(155459))}), listed({Value(53.0), get(get(r_93883, NM(910), SITE(155460)), NM(438), SITE(155461))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_93884))))}), listed({Value(76.0), ({ const Value t239423 = get(get(r_93883, NM(910), SITE(155462)), NM(764), SITE(155463)); truthy(t239423) ? t239423 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// cue 148361
Value w17178(const Call& c) { (void)c;     Value l_94257 = c[0]; Value k_94258 = c[1]; Value t240339 = c[2]; if (t240339.undef()) t240339 = Value(0.0); Value dB_94259 = t240339; Value t240340 = c[3]; if (t240340.undef()) t240340 = Value(0.5); Value at14_94260 = t240340; 
return ({ const Value t240341 = l_94257; ({ const Value t240342[] = {Value(function(w17179, "", 1, {k_94258, dB_94259, at14_94260}, 2))}; invoke(t240341, NM(41), SITE(156456), t240342, uint32_t(1)); }); });
}
// longest 148404
Value w17187(const Call& c) { (void)c;     Value w_94276 = restArgs(c, 0); 
return ({ const Value t240381 = global(NM(39), SITE(156506)); ({ Arr* t240382 = array(1); spread(t240382, ({ const Value t240383 = w_94276; ({ const Value t240384[] = {Value(function(w17188, "", 1, {}, 2))}; invoke(t240383, NM(41), SITE(156507), t240384, uint32_t(1)); }); })); const Value t240382r = invoke(t240381, NM(260), SITE(156508), t240382->a, uint32_t(t240382->n)); keep(t240382); t240382r; }); });
}
// under 148440
Value w17220(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4661;
}
// state 149313
Value w17318(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_94568 = c[0]; Value s2_94569 = c[1]; Value r_94570 = c[2]; Value touch2_94571 = c[3]; Value n3_94572 = c[4]; 
Value cold3_94573 = ({ const Value t241099 = ({ const Value t241098 = ({ const Value t241097 = get(get(shop2_94568, NM(529), SITE(156982)), NM(957), SITE(156983)); truthy(t241097) ? t241097 : get(get(shop2_94568, NM(150), SITE(156984)), NM(1685), SITE(156985)); }); truthy(t241098) ? t241098 : get(get(shop2_94568, NM(404), SITE(156986)), NM(1114), SITE(156987)); }); truthy(t241099) ? t241099 : Value(!truthy(get(get(shop2_94568, NM(404), SITE(156988)), NM(910), SITE(156989)))); }); Value G15_94574 = get(shop2_94568, NM(404), SITE(156990)); Value run9_94575 = get(shop2_94568, NM(311), SITE(156991)); double x_94576 = (truthy(get(G15_94574, NM(530), SITE(156996))) ? ({ Value t241100 = get(G15_94574, NM(1842), SITE(156992)); Jmax(num(t241100), num(add(get(G15_94574, NM(514), SITE(156993)), Value(0.3)))); }) : ({ Value t241101 = add(get(G15_94574, NM(1842), SITE(156994)), Value(0.1)); Jmin(num(t241101), (num(get(G15_94574, NM(512), SITE(156995))) - 0.35)); })); Value lid6_94577 = ({ const bool t241103 = (!truthy(cold3_94573) && !truthy(get(get(shop2_94568, NM(529), SITE(156997)), NM(350), SITE(156998)))); !t241103 ? Value(t241103) : ({ const Value t241102[] = {shop2_94568, Value(x_94576)}; call(G.lidAt_4679, undefined, t241102, uint32_t(2)); }); });
if (truthy(({ const Value t241104 = run9_94575; !truthy(t241104) ? t241104 : Value(!truthy(get(get(shop2_94568, NM(150), SITE(156999)), NM(1685), SITE(157000)))); }))) {
(void)({ const double t241105 = 1.0; set(get(shop2_94568, NM(150), SITE(157001)), NM(1685), Value(t241105), SITE(157002)); t241105; });
}
if ((equal(({ Value t241107; t241107 = ({ const Value t241108 = run9_94575; if (t241108.none()) goto L241106; get(t241108, NM(1), SITE(157003)); }); L241106: t241107; }), TX(2586)) && ({ Value t241109 = get(run9_94575, NM(832), SITE(157004)); less(t241109, Value((num(get(run9_94575, NM(11), SITE(157005))) - 0.5)), 1); }))) {
(void)({ const double t241110 = 0.0; set(get(shop2_94568, NM(150), SITE(157006)), NM(1685), Value(t241110), SITE(157007)); t241110; });
}
return made(SHAPE(2413), {(equal(r_94570, TX(14809)) ? TX(3695) : (truthy(({ const Value t241111 = lid6_94577; !truthy(t241111) ? t241111 : Value(!truthy(run9_94575)); })) ? TX(1099) : TX(3695))), ({ const Value t241113 = lid6_94577; !truthy(t241113) ? t241113 : ({ Arr* t241112 = array(2); t241112->push(Value(x_94576)); spread(t241112, lid6_94577); Value{t241112}; }); }), Value((less(({ const Value t241114[] = {TX(3695)}; call(touch2_94571, undefined, t241114, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t241115[] = {TX(900)}; call(touch2_94571, undefined, t241115, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t241116[] = {TX(3693)}; call(touch2_94571, undefined, t241116, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t241117[] = {TX(3685)}; call(touch2_94571, undefined, t241117, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t241118[] = {TX(14810)}; call(n3_94572, undefined, t241118, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t241119[] = {TX(14811)}; call(n3_94572, undefined, t241119, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t241120[] = {TX(14810)}; call(touch2_94571, undefined, t241120, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t241121[] = {TX(14811)}; call(touch2_94571, undefined, t241121, uint32_t(1)); })) / 4.0)))), Value((equal(r_94570, TX(32)) || (less(({ const Value t241122[] = {TX(3688)}; call(touch2_94571, undefined, t241122, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t241123[] = {TX(3688)}; call(n3_94572, undefined, t241123, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_94570, TX(1725))), (equal(r_94570, TX(8280)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_94570, TX(6767))), Value(equal(r_94570, TX(14809))), Value(equal(r_94570, TX(14812))), Value(less(({ const Value t241124[] = {TX(14813)}; call(touch2_94571, undefined, t241124, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_94570, TX(14812))), Value(equal(r_94570, TX(3649))), Value(equal(r_94570, TX(14814))), Value(equal(r_94570, TX(14815))), Value(0.0)});
}
// at 151084
Value w17577(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95108 = c.fn->held_()[0]; const Value t0_95109 = c.fn->held_()[1]; const Value x_95107 = c.fn->held_()[2];  Value t_95110 = c[0]; 
return made(SHAPE(2425), {({ const Value t242648 = w_95108; ({ const Value t242649[] = {t_95110}; invoke(t242648, NM(6), SITE(158148), t242649, uint32_t(1)); }); }), (truthy(({ const Value t242650[] = {t_95110, Value(0.5), add(t0_95109, Value(11.0))}; call(G.on5_4726, undefined, t242650, uint32_t(3)); })) ? listed({Value(function(w17578, "", 1, {x_95107}, 2))}) : Value(array()))});
}
// function 151336
Value w17625(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_95222 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_95223 = c[0]; 
(void)({ const Value t242999 = p3_95223; ({ const Value t243000[] = {TX(15016), TX(1692), Value(0.0)}; invoke(t242999, NM(766), SITE(158350), t243000, uint32_t(3)); }); });
(void)({ const Value t243001 = p3_95223; ({ const Value t243002[] = {TX(15017), ({ Value t243003 = listed({TX(3885), TX(211), TX(3896), TX(1612), TX(1720), TX(3886), TX(3596)}); element(t243003, n3_95222->v); }), G.INK14_4772, Value(0.006)}; invoke(t243001, NM(766), SITE(158351), t243002, uint32_t(4)); }); });
(void)({ const Value t243004 = p3_95223; ({ const Value t243005[] = {TX(15018), (equal(n3_95222->v, Value(4.0)) ? TX(15019) : TX(1706)), Value(0.0)}; invoke(t243004, NM(766), SITE(158352), t243005, uint32_t(3)); }); });
(void)({ const Value t243006 = p3_95223; ({ const Value t243007[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4250), Value(0.008)}; invoke(t243006, NM(168), SITE(158353), t243007, uint32_t(3)); }); });
if (equal(n3_95222->v, Value(4.0))) {
(void)({ const Value t243008 = p3_95223; ({ const Value t243009[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(326), Value(0.004)}; invoke(t243008, NM(168), SITE(158354), t243009, uint32_t(3)); }); });
}
return undefined;
}
// lying4 151794
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value d_95449 = c[0]; 
return (equal(get(d_95449, NM(117), SITE(158713)), TX(1275)) ? made(SHAPE(2448), {Value(G.CHIN_4794), Value(true)}) : (equal(get(d_95449, NM(117), SITE(158712)), TX(4139)) ? made(SHAPE(2449), {Value(G.UP_4797)}) : ({ const Value t243612[] = {d_95449}; call(G.low7_4795, undefined, t243612, uint32_t(1)); })));
}
// function 153265
Value w17801(const Call& c) { (void)c;     Value c2_95697 = c[0]; 
return ({ const Value t244010 = get(get(c2_95697, NM(404), SITE(158978)), NM(910), SITE(158979)); !truthy(t244010) ? t244010 : Value(less(get(get(c2_95697, NM(404), SITE(158980)), NM(11), SITE(158981)), Value(5.0), 0)); });
}
// function 153348
Value w17829(const Call& c) { (void)c;   const Value t0_95774 = c.fn->held_()[0];  Value q2_95775 = c[0]; 
return listed({add(t0_95774, q2_95775), TX(3682), Value((-9.0)), Value(0.3)});
}
// function 153550
Value w17888(const Call& c) { Globals& G = *now_; (void)c;     Value r_95952 = c[0]; 
return listed({r_95952, ({ const Value t244658 = global(NM(2), SITE(159506)); ({ const Value t244659[] = {({ const Value t244660 = get(element(G.OWN9_4812, r_95952), NM(3763), SITE(159507)); truthy(t244660) ? t244660 : Value(object()); })}; invoke(t244658, NM(421), SITE(159508), t244659, uint32_t(1)); }); })});
}
// function 155207
Value w18145(const Call& c) { (void)c;   const Value p2_96648 = c.fn->held_()[0];  Value s2_96649 = c[0]; Value n3_96650 = c[1]; 
return ({ const Value t247071 = p2_96648; ({ const Value t247072[] = {s2_96649, Value(0.0), Value((0.19 - (num(n3_96650) * 0.11))), Value(0.085), TX(15240), TX(34), Value(600.0)}; invoke(t247071, NM(104), SITE(161873), t247072, uint32_t(7)); }); });
}
// function 155283
Value w18167(const Call& c) { (void)c;   const Value t_96684 = c.fn->held_()[0]; const Value kick_96685 = c.fn->held_()[1];  Value p3_96706 = c[0]; 
(void)({ const Value t247172 = p3_96706; ({ const Value t247173[] = {TX(15255), TX(3918)}; invoke(t247172, NM(766), SITE(161944), t247173, uint32_t(2)); }); });
(void)({ const Value t247174 = p3_96706; ({ const Value t247175[] = {TX(15256), TX(1612)}; invoke(t247174, NM(766), SITE(161945), t247175, uint32_t(2)); }); });
(void)({ const Value t247176 = p3_96706; ({ const Value t247177[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(204), Value(0.02)}; invoke(t247176, NM(168), SITE(161946), t247177, uint32_t(3)); }); });
if ((less(t_96684, kick_96685, 1) && less(t_96684, add(kick_96685, Value(3.4)), 0))) {
{ double n3_96707 = 0.0;
for (; (n3_96707 < 3.0); (n3_96707 = (n3_96707 + 1.0))) {
(void)({ const Value t247179 = p3_96706; ({ const Value t247180[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_96707 * 0.07))), Value(0.2), Value(1.5), glue({TX(15257), Value((0.8 - (n3_96707 * 0.2))), TX(76)}), Value(0.018)}; invoke(t247179, NM(158), SITE(161947), t247180, uint32_t(7)); }); });
} }
}
return undefined;
}
// pushed2 155335
Value w18174(const Call& c) { (void)c;     Value G15_96723 = c[0]; 
return get(G15_96723, NM(1114), SITE(161961));
}
// sold 155415
Value w18187(const Call& c) { (void)c;     Value d_96744 = c[0]; 
return made(SHAPE(2447), {(equal(get(d_96744, NM(889), SITE(161977)), TX(4322)) ? TX(15265) : TX(15266)), listed({made(SHAPE(2525), {TX(2185), TX(3112), get(d_96744, NM(92), SITE(161978)), get(d_96744, NM(1002), SITE(161979)), get(d_96744, NM(1826), SITE(161980)), get(d_96744, NM(1325), SITE(161981)), Value(14.5), Value(0.0), Value(function(w18188, "play", 1, {d_96744}, 2))})})});
}
// draw 157066
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249410 = self; needObject(t249410); Value x_97541 = get(t249410, NM(0), SITE(163567)); Value w_97542 = get(t249410, NM(30), SITE(163568)); Value h4_97543 = get(t249410, NM(167), SITE(163569)); Value L2_97544 = get(t249410, NM(154), SITE(163570)); Value pd_97545 = get(t249410, NM(3815), SITE(163571)); Value C4_97546 = get(self, NM(1326), SITE(163572)); Value P14_97547 = get(L2_97544, NM(2523), SITE(163573)); Value V3_97548 = made(SHAPE(1833), {({ double t249412 = ({ Value t249411 = get(P14_97547, NM(0), SITE(163574)); (num(t249411) * num(get(C4_97546, NM(64), SITE(163575)))); }); add(Value(t249412), get(C4_97546, NM(0), SITE(163576))); }), ({ double t249414 = ({ Value t249413 = get(P14_97547, NM(33), SITE(163577)); (num(t249413) * num(get(C4_97546, NM(64), SITE(163578)))); }); add(Value(t249414), get(C4_97546, NM(33), SITE(163579))); }), Value(({ Value t249415 = get(P14_97547, NM(30), SITE(163580)); (num(t249415) * num(get(C4_97546, NM(64), SITE(163581)))); })), Value(({ Value t249416 = get(P14_97547, NM(167), SITE(163582)); (num(t249416) * num(get(C4_97546, NM(64), SITE(163583)))); }))});
(void)({ const Value t249417 = x_97541; ({ const Value t249418[] = {pd_97545, Value(0.0), Value(0.0), pd_97545, Value(0.0), Value(0.0)}; invoke(t249417, NM(1020), SITE(163584), t249418, uint32_t(6)); }); });
(void)({ const double t249419 = 1.0; set(x_97541, NM(163), Value(t249419), SITE(163585)); t249419; });
(void)({ const Value t249420 = TX(99); set(x_97541, NM(281), t249420, SITE(163586)); t249420; });
(void)({ const Value t249421 = TX(15526); set(x_97541, NM(49), t249421, SITE(163587)); t249421; });
(void)({ const Value t249422 = x_97541; ({ const Value t249423[] = {Value(0.0), Value(0.0), w_97542, h4_97543}; invoke(t249422, NM(243), SITE(163588), t249423, uint32_t(4)); }); });
(void)({ const Value t249424 = V3_97548; set(self, NM(2101), t249424, SITE(163589)); t249424; });
(void)({ const Value t249425 = x_97541; invoke(t249425, NM(54), SITE(163590), nullptr, uint32_t(0)); });
(void)({ const Value t249426 = x_97541; invoke(t249426, NM(141), SITE(163591), nullptr, uint32_t(0)); });
(void)({ const Value t249427 = x_97541; ({ const Value t249428[] = {Value(0.0), Value(0.0), w_97542, get(L2_97544, NM(809), SITE(163592))}; invoke(t249427, NM(235), SITE(163593), t249428, uint32_t(4)); }); });
(void)({ const Value t249429 = x_97541; invoke(t249429, NM(262), SITE(163594), nullptr, uint32_t(0)); });
(void)({ const Value t249430 = x_97541; invoke(t249430, NM(141), SITE(163595), nullptr, uint32_t(0)); });
(void)({ const Value t249431 = x_97541; ({ const Value t249432[] = {get(V3_97548, NM(0), SITE(163596)), get(V3_97548, NM(33), SITE(163597)), get(V3_97548, NM(30), SITE(163598)), get(V3_97548, NM(167), SITE(163599))}; invoke(t249431, NM(235), SITE(163600), t249432, uint32_t(4)); }); });
(void)({ const Value t249433 = x_97541; invoke(t249433, NM(262), SITE(163601), nullptr, uint32_t(0)); });
Value s2_97549 = get(self, NM(1106), SITE(163602));
if (truthy(({ const bool t249434 = less(get(s2_97549, NM(562), SITE(163603)), Value(0.5), 0); !t249434 ? Value(t249434) : get(s2_97549, NM(365), SITE(163604)); }))) {
(void)({ const Value t249435 = self; ({ const Value t249436[] = {get(s2_97549, NM(365), SITE(163605)), V3_97548, ({ const Value t249437 = get(s2_97549, NM(3811), SITE(163606)); !t249437.none() ? t249437 : Value(0.0); })}; invoke(t249435, NM(1259), SITE(163607), t249436, uint32_t(3)); }); });
} else {
(void)({ const Value t249438 = self; ({ const Value t249439[] = {get(s2_97549, NM(909), SITE(163608)), V3_97548, (({ Value t249440 = get(s2_97549, NM(909), SITE(163610)); equal(t249440, get(self, NM(81), SITE(163611))); }) ? get(self, NM(104), SITE(163609)) : Value(0.0))}; invoke(t249438, NM(1259), SITE(163612), t249439, uint32_t(3)); }); });
}
if (less(get(s2_97549, NM(562), SITE(163613)), Value(1.0), 0)) {
(void)({ const Value t249441 = self; ({ const Value t249442[] = {get(s2_97549, NM(562), SITE(163614)), V3_97548}; invoke(t249441, NM(815), SITE(163615), t249442, uint32_t(2)); }); });
}
(void)({ const Value t249443 = self; ({ const Value t249444[] = {V3_97548}; invoke(t249443, NM(236), SITE(163616), t249444, uint32_t(1)); }); });
(void)({ const Value t249445 = x_97541; invoke(t249445, NM(61), SITE(163617), nullptr, uint32_t(0)); });
(void)({ const Value t249446 = x_97541; invoke(t249446, NM(54), SITE(163618), nullptr, uint32_t(0)); });
(void)({ const Value t249447 = x_97541; invoke(t249447, NM(141), SITE(163619), nullptr, uint32_t(0)); });
(void)({ const Value t249448 = x_97541; ({ const Value t249449[] = {Value(0.0), Value(0.0), w_97542, get(L2_97544, NM(809), SITE(163620))}; invoke(t249448, NM(235), SITE(163621), t249449, uint32_t(4)); }); });
(void)({ const Value t249450 = x_97541; invoke(t249450, NM(262), SITE(163622), nullptr, uint32_t(0)); });
(void)({ const Value t249451 = x_97541; ({ const Value t249452[] = {get(C4_97546, NM(0), SITE(163623)), get(C4_97546, NM(33), SITE(163624))}; invoke(t249451, NM(165), SITE(163625), t249452, uint32_t(2)); }); });
(void)({ const Value t249453 = x_97541; ({ const Value t249454[] = {get(C4_97546, NM(64), SITE(163626)), get(C4_97546, NM(64), SITE(163627))}; invoke(t249453, NM(137), SITE(163628), t249454, uint32_t(2)); }); });
(void)({ const Value t249455 = x_97541; ({ const Value t249456[] = {get(({ const Value t249457 = self; ({ const Value t249458[] = {TX(1068)}; invoke(t249457, NM(3818), SITE(163629), t249458, uint32_t(1)); }); }), NM(110), SITE(163630)), Value(0.0), Value(0.0), w_97542, get(L2_97544, NM(809), SITE(163631))}; invoke(t249455, NM(164), SITE(163632), t249456, uint32_t(5)); }); });
(void)({ const Value t249459 = self; invoke(t249459, NM(2943), SITE(163633), nullptr, uint32_t(0)); });
(void)({ const Value t249460 = self; invoke(t249460, NM(2490), SITE(163634), nullptr, uint32_t(0)); });
(void)({ const Value t249461 = self; invoke(t249461, NM(3819), SITE(163635), nullptr, uint32_t(0)); });
(void)({ const Value t249462 = x_97541; invoke(t249462, NM(61), SITE(163636), nullptr, uint32_t(0)); });
(void)({ const Value t249463 = x_97541; ({ const Value t249464[] = {get(({ const Value t249465 = self; ({ const Value t249466[] = {TX(653)}; invoke(t249465, NM(3818), SITE(163637), t249466, uint32_t(1)); }); }), NM(110), SITE(163638)), Value(0.0), Value((num(get(L2_97544, NM(809), SITE(163639))) - 2.0)), w_97542, Value(((num(h4_97543) - num(get(L2_97544, NM(809), SITE(163640)))) + 2.0))}; invoke(t249463, NM(164), SITE(163641), t249464, uint32_t(5)); }); });
(void)({ const Value t249467 = self; invoke(t249467, NM(2064), SITE(163642), nullptr, uint32_t(0)); });
(void)({ const Value t249468 = self; invoke(t249468, NM(1344), SITE(163643), nullptr, uint32_t(0)); });
(void)({ const Value t249469 = self; invoke(t249469, NM(225), SITE(163644), nullptr, uint32_t(0)); });
return undefined;
}
// shadow 157336
Value w18423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97736 = c[0]; Value a2_97737 = c[1]; Value b_97738 = c[2]; Value w_97739 = c[3]; Value d_97740 = c[4]; Value t249875 = c[5]; if (t249875.undef()) t249875 = Value(0.5); Value al_97741 = t249875; 
const Value t249878 = listOf(({ const Value t249876 = self; ({ const Value t249877[] = {n3_97736, a2_97737, b_97738, Value(0.0)}; invoke(t249876, NM(805), SITE(163991), t249877, uint32_t(4)); }); })); Value X_97742 = element(t249878, 0.0); Value Y_97743 = element(t249878, 1.0); Value k_97744 = get(get(self, NM(154), SITE(163992)), NM(117), SITE(163993));
(void)({ Value t249881 = get(self, NM(0), SITE(163994)); Value t249882 = add(X_97742, Value((({ Value t249879 = element(get(get(self, NM(154), SITE(163995)), NM(1039), SITE(163996)), n3_97736); (num(t249879) - (num(get(self, NM(30), SITE(163997))) / 2.0)); }) * 0.012))); Value t249883 = add(Y_97743, Value(3.0)); double t249884 = (num(w_97739) * num(k_97744)); double t249885 = ({ double t249880 = (num(d_97740) * num(k_97744)); (t249880 * G.F5_5028); }); f1710(t249881, t249882, t249883, Value(t249884), Value(t249885), listed({Value(18.0), Value(9.0), Value(4.0)}), al_97741); });
return undefined;
}
// function 157352
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value p_97752 = c[0]; 
(void)({ const Value t249908 = p_97752; ({ const Value t249909[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU81_5022, G.INK18_5023, Value(0.0052)}; invoke(t249908, NM(158), SITE(164015), t249909, uint32_t(7)); }); });
(void)({ const Value t249910 = p_97752; ({ const Value t249911[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU81_5022, TX(2539), Value(0.003)}; invoke(t249910, NM(158), SITE(164016), t249911, uint32_t(7)); }); });
(void)({ const Value t249912 = p_97752; ({ const Value t249913[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(6516), Value(0.005)}; invoke(t249912, NM(168), SITE(164017), t249913, uint32_t(3)); }); });
return undefined;
}
// function 157428
Value w18448(const Call& c) { (void)c;   const Value b_97781 = c.fn->held_()[0]; const double h4_97777 = num(c.fn->held_()[1]); Box* z_97811 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_97775 = num(c.fn->held_()[3]); const double rot_97778 = num(c.fn->held_()[4]);  Value p_97812 = c[0]; 
return ({ const Value t250050 = p_97812; ({ const Value t250051[] = {Value(0.0), Value(0.0), Value(function(w18449, "", 1, {b_97781, Value(h4_97777), Value(reinterpret_cast<uint64_t>(z_97811), 0), Value(th_97775)}, 2)), Value(rot_97778)}; invoke(t250050, NM(410), SITE(164073), t250051, uint32_t(4)); }); });
}
// function 157440
Value w18452(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_97829 = c[0]; 
return ({ const Value t250064 = self; ({ const Value t250065[] = {p2_97829, Value(true)}; invoke(t250064, NM(456), SITE(164078), t250065, uint32_t(2)); }); });
}
// last 157586
Value w18475(const Call& c) { (void)c;     Value l_97902 = c[0]; Value t_97903 = c[1]; 
Value q2_97904 = element(l_97902, 0.0);
for (Walk t250165(l_97902); t250165.next();) { Value e_97905 = t250165.now();
if (less(element(e_97905, 0.0), t_97903, 2)) {
(void)(q2_97904 = e_97905);
}
}
return q2_97904;
}
// function 157899
Value w18518(const Call& c) { (void)c;     Value p2_98049 = c[0]; 
return ({ const Value t250635 = p2_98049; ({ const Value t250636[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t250635, NM(289), SITE(164508), t250636, uint32_t(4)); }); });
}
// function 157915
Value w18526(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_98064 = num(c.fn->held_()[0]); const double W8_98063 = num(c.fn->held_()[1]); const double r_98065 = num(c.fn->held_()[2]); const Value q2_98055 = c.fn->held_()[3]; const Value tip2_98062 = c.fn->held_()[4]; const Value arm3_98056 = c.fn->held_()[5];  Value p5_98071 = c[0]; 
(void)({ const Value t250676 = p5_98071; ({ const Value t250677[] = {Value(0.0), Value(H6_98064), Value(W8_98063), Value(r_98065), TX(15678), G.INK19_5048, Value(0.002)}; invoke(t250676, NM(599), SITE(164530), t250677, uint32_t(7)); }); });
double n3_98072 = Jmin(20.0, std::ceil((num(get(q2_98055, NM(1390), SITE(164531))) / 250.0)));
if (less(tip2_98062, Value(0.5), 0)) {
{
(void)({ const Value t250678 = get(p5_98071, NM(0), SITE(164532)); invoke(t250678, NM(54), SITE(164533), nullptr, uint32_t(0)); });
(void)({ const Value t250679 = get(p5_98071, NM(0), SITE(164534)); invoke(t250679, NM(141), SITE(164535), nullptr, uint32_t(0)); });
(void)({ const Value t250680 = get(p5_98071, NM(0), SITE(164536)); ({ const Value t250681[] = {Value((-0.2)), Value((H6_98064 - 0.004)), Value(0.4), Value(0.4)}; invoke(t250680, NM(235), SITE(164537), t250681, uint32_t(4)); }); });
(void)({ const Value t250682 = get(p5_98071, NM(0), SITE(164538)); ({ const Value t250683[] = {Value(0.0), Value(H6_98064), Value((W8_98063 - 0.003)), Value((r_98065 - 0.002)), Value(0.0), Value(0.0), G.TAU82_5047}; invoke(t250682, NM(142), SITE(164539), t250683, uint32_t(7)); }); });
(void)({ const Value t250684 = get(p5_98071, NM(0), SITE(164540)); invoke(t250684, NM(262), SITE(164541), nullptr, uint32_t(0)); });
{ Box* i_98074 = box(Value(0.0));
for (bool t250685 = false;; t250685 = true) { if (t250685) { i_98074 = box(i_98074->v); (i_98074->v = Value((num(i_98074->v) + 1.0)));
 } if (!less(i_98074->v, Value(n3_98072), 0)) break;
(void)({ const Value t250686 = p5_98071; ({ const Value t250687[] = {Value(((num(({ const Value t250688[] = {Value(11.0), i_98074->v}; call(G.hash_29, undefined, t250688, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t250690 = ((H6_98064 + 0.016) + (0.03 * num(({ const Value t250689[] = {Value(12.0), i_98074->v}; call(G.hash_29, undefined, t250689, uint32_t(2)); })))); (t250690 + (0.0016 * num(i_98074->v))); })), Value(function(w18527, "", 1, {Value(reinterpret_cast<uint64_t>(i_98074), 0), self}, 2)), Value(((num(({ const Value t250691[] = {Value(13.0), i_98074->v}; call(G.hash_29, undefined, t250691, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t250686, NM(410), SITE(164542), t250687, uint32_t(4)); }); });
} }
if (truthy(arm3_98056)) {
(void)({ const Value t250692 = self; ({ const Value t250693[] = {p5_98071, arm3_98056, Value((-G.TIN5_5057))}; invoke(t250692, NM(1426), SITE(164543), t250693, uint32_t(3)); }); });
}
(void)({ const Value t250694 = get(p5_98071, NM(0), SITE(164544)); invoke(t250694, NM(61), SITE(164545), nullptr, uint32_t(0)); });
}
}
Value g_98073 = ({ const Value t250695 = p5_98071; ({ const Value t250696[] = {Value((-W8_98063)), Value(0.0), Value(W8_98063), Value(0.0), listed({Value(0.0), TX(15679)}), listed({Value(0.28), TX(15680)}), listed({Value(0.5), TX(15681)}), listed({Value(1.0), TX(15682)})}; invoke(t250695, NM(201), SITE(164546), t250696, uint32_t(8)); }); });
(void)({ const Value t250697 = get(p5_98071, NM(0), SITE(164547)); invoke(t250697, NM(141), SITE(164548), nullptr, uint32_t(0)); });
(void)({ const Value t250698 = get(p5_98071, NM(0), SITE(164549)); ({ const Value t250699[] = {Value((-W8_98063)), Value(H6_98064)}; invoke(t250698, NM(148), SITE(164550), t250699, uint32_t(2)); }); });
(void)({ const Value t250700 = get(p5_98071, NM(0), SITE(164551)); ({ const Value t250701[] = {Value(0.0), Value(H6_98064), Value(W8_98063), Value(r_98065), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t250700, NM(142), SITE(164552), t250701, uint32_t(8)); }); });
(void)({ const Value t250702 = get(p5_98071, NM(0), SITE(164553)); ({ const Value t250703[] = {Value(W8_98063), Value(0.008)}; invoke(t250702, NM(147), SITE(164554), t250703, uint32_t(2)); }); });
(void)({ const Value t250704 = get(p5_98071, NM(0), SITE(164555)); ({ const Value t250705[] = {Value(0.0), Value(0.008), Value(W8_98063), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t250704, NM(142), SITE(164556), t250705, uint32_t(8)); }); });
(void)({ const Value t250706 = get(p5_98071, NM(0), SITE(164557)); invoke(t250706, NM(146), SITE(164558), nullptr, uint32_t(0)); });
(void)({ const Value t250707 = g_98073; set(get(p5_98071, NM(0), SITE(164559)), NM(49), t250707, SITE(164560)); t250707; });
(void)({ const Value t250708 = get(p5_98071, NM(0), SITE(164561)); invoke(t250708, NM(143), SITE(164562), nullptr, uint32_t(0)); });
(void)({ const Value t250709 = p5_98071; ({ const Value t250710[] = {Value(1.0), Value(0.002)}; invoke(t250709, NM(205), SITE(164563), t250710, uint32_t(2)); }); });
for (Walk t250711(listed({Value(0.016), Value((H6_98064 - 0.02))})); t250711.next();) { Value y_98076 = t250711.now();
(void)({ const Value t250712 = p5_98071; ({ const Value t250713[] = {listed({listed({Value(((-W8_98063) + 0.002)), y_98076}), listed({Value(((-W8_98063) * 0.5)), Value((num(y_98076) - 0.008))}), listed({Value(0.0), Value((num(y_98076) - 0.011))}), listed({Value((W8_98063 * 0.5)), Value((num(y_98076) - 0.008))}), listed({Value((W8_98063 - 0.002)), y_98076})}), TX(3596), Value(0.0032)}; invoke(t250712, NM(168), SITE(164564), t250713, uint32_t(3)); }); });
}
(void)({ const Value t250714 = p5_98071; ({ const Value t250715[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3743), G.INK19_5048, Value(0.0013)}; invoke(t250714, NM(584), SITE(164565), t250715, uint32_t(4)); }); });
(void)({ const Value t250716[] = {p5_98071, TX(3831), Value((-0.05)), Value(0.048), Value(0.0162), TX(15594), Value(0.0024)}; call(G.hand3_5043, undefined, t250716, uint32_t(7)); });
(void)({ const Value t250717 = get(p5_98071, NM(0), SITE(164566)); invoke(t250717, NM(141), SITE(164567), nullptr, uint32_t(0)); });
(void)({ const Value t250718 = get(p5_98071, NM(0), SITE(164568)); ({ const Value t250719[] = {Value(0.0), Value(H6_98064), Value(W8_98063), Value(r_98065), Value(0.0), Value(M_PI), G.TAU82_5047, Value(false)}; invoke(t250718, NM(142), SITE(164569), t250719, uint32_t(8)); }); });
(void)({ const Value t250720 = TX(15683); set(get(p5_98071, NM(0), SITE(164570)), NM(140), t250720, SITE(164571)); t250720; });
(void)({ const double t250721 = 0.003; set(get(p5_98071, NM(0), SITE(164572)), NM(144), Value(t250721), SITE(164573)); t250721; });
(void)({ const Value t250722 = get(p5_98071, NM(0), SITE(164574)); invoke(t250722, NM(145), SITE(164575), nullptr, uint32_t(0)); });
if (less(tip2_98062, Value(0.5), 3)) {
{
(void)({ const Value t250723 = p5_98071; ({ const Value t250724[] = {Value(0.0), Value(H6_98064), Value(W8_98063), Value(r_98065), TX(15684), G.INK19_5048, Value(0.002)}; invoke(t250723, NM(599), SITE(164576), t250724, uint32_t(7)); }); });
(void)({ const Value t250725 = p5_98071; ({ const Value t250726[] = {Value(0.0), Value(H6_98064), Value((W8_98063 * 0.99)), Value(0.0), Value(0.0), G.INK19_5048, Value(0.001)}; invoke(t250725, NM(158), SITE(164577), t250726, uint32_t(7)); }); });
}
}
return undefined;
}
// function 158807
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98572 = c[0]; 
return ({ const Value t251892[] = {p3_98572, made(SHAPE(568), {TX(1720)})}; call(G.mug_1371, undefined, t251892, uint32_t(2)); });
}
// function 159044
Value w18683(const Call& c) { (void)c;   const Value x_98679 = c.fn->held_()[0]; const double r_98680 = num(c.fn->held_()[1]); const Value t_98678 = c.fn->held_()[2];  Value p2_98682 = c[0]; 
(void)({ const Value t252134 = p2_98682; ({ const Value t252135[] = {Value(0.0), Value(0.0), Value(function(w18684, "", 1, {}, 2)), Value(({ double t252136 = ((-num(x_98679)) / r_98680); (t252136 * (less(t_98678, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t252134, NM(410), SITE(165280), t252135, uint32_t(4)); }); });
return undefined;
}
// back 159268
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value p_98768 = c[0]; Value w_98769 = c[1]; Value h4_98770 = c[2]; 
(void)({ const Value t252419[] = {p_98768, w_98769, h4_98770, TX(15881), TX(15882)}; call(G.night9_5114, undefined, t252419, uint32_t(5)); });
{ double i_98771 = 0.0;
for (; (i_98771 < 9.0); (i_98771 = (i_98771 + 1.0))) {
(void)({ const Value t252421 = p_98768; ({ const Value t252422[] = {listed({listed({Value(((i_98771 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_98771 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t252423[] = {Value(i_98771), Value(3.0)}; call(G.hash_29, undefined, t252423, uint32_t(2)); })))))}), listed({Value(((i_98771 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_98771, 2.0)) ? TX(15883) : TX(15884)), Value(0.0)}; invoke(t252421, NM(584), SITE(165379), t252422, uint32_t(3)); }); });
} }
(void)({ const Value t252424 = p_98768; ({ const Value t252425[] = {Value((-0.1)), Value(0.3), add(w_98769, Value(0.2)), Value(0.16), TX(15885), Value(0.0)}; invoke(t252424, NM(108), SITE(165380), t252425, uint32_t(6)); }); });
(void)({ const Value t252426[] = {p_98768, w_98769, TX(15886), Value(0.3)}; call(G.tarmac2_5116, undefined, t252426, uint32_t(4)); });
{ double a2_98772 = 0.2;
for (; less(Value(a2_98772), w_98769, 0); (void)(a2_98772 = (a2_98772 + 1.6))) {
(void)({ const Value t252428 = p_98768; ({ const Value t252429[] = {Value(a2_98772), Value(0.1), Value(0.8), Value(0.035), TX(15887), Value(0.0)}; invoke(t252428, NM(108), SITE(165381), t252429, uint32_t(6)); }); });
} }
for (Walk t252430(listed({Value(0.55), Value((-0.55))})); t252430.next();) { Value r_98773 = t252430.now();
(void)({ const Value t252431 = p_98768; ({ const Value t252432[] = {Value(5.9), Value((-0.1)), Value(function(w18724, "", 1, {}, 2)), Value((num(r_98773) * 0.5)), Value(1.2), Value(0.9)}; invoke(t252431, NM(410), SITE(165382), t252432, uint32_t(6)); }); });
}
return undefined;
}
// at14 159691
Value w18797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98975 = c.fn->held_()[0];  Value f3_98977 = c[0]; 
return ({ const Value t253030 = p_98975; ({ const Value t253031[] = {Value(0.0), get(self, NM(611), SITE(165690)), f3_98977}; invoke(t253030, NM(6), SITE(165691), t253031, uint32_t(3)); }); });
}
// click 159934
Value w18842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99040 = c[0]; 
Value b_99041 = ({ const Value t253330 = get(e_99040, NM(3357), SITE(165971)); ({ const Value t253331[] = {TX(13390)}; invoke(t253330, NM(3358), SITE(165972), t253331, uint32_t(1)); }); });
if (truthy(({ const Value t253335 = ({ const bool t253332 = !truthy(b_99041); t253332 ? Value(t253332) : get(b_99041, NM(2285), SITE(165973)); }); truthy(t253335) ? t253335 : Value(!truthy(({ const Value t253333 = get(self, NM(298), SITE(165974)); ({ const Value t253334[] = {b_99041}; invoke(t253333, NM(2240), SITE(165975), t253334, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_99042 = get(b_99041, NM(2256), SITE(165976));
if (!looseEqual(get(d_99042, NM(764), SITE(165977)), null)) {
{
if (!truthy(get(e_99040, NM(1068), SITE(165978)))) {
{
(void)({ Value t253337; t253337 = ({ const Value t253338 = get(G.Runs_4566, NM(919), SITE(165979)); if (t253338.none()) goto L253336; ({ const Value t253339[] = {Value(num(get(d_99042, NM(764), SITE(165980))))}; invoke(t253338, NM(2527), SITE(165981), t253339, uint32_t(1)); }); }); L253336: t253337; });
(void)({ const Value t253340[] = {Value(function(w18843, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1011), SITE(165982)), undefined, t253340, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_99042, NM(3828), SITE(165983)), null)) {
{
if (!truthy(get(e_99040, NM(1068), SITE(165984)))) {
{
(void)({ Value t253342; t253342 = ({ const Value t253343 = get(self, NM(3339), SITE(165985)); const Value t253344 = get(t253343, NM(3828), SITE(165986)); if (t253344.none()) goto L253341; ({ const Value t253345[] = {Value(true)}; call(t253344, t253343, t253345, uint32_t(1)); }); }); L253341: t253342; });
(void)({ const Value t253346[] = {Value(function(w18844, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1011), SITE(165987)), undefined, t253346, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_99041, get(get(self, NM(65), SITE(165988)), NM(212), SITE(165989)))) {
return ({ ({ const Value t253347 = get(self, NM(65), SITE(165990)); invoke(t253347, NM(1617), SITE(165991), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_99041, get(get(self, NM(919), SITE(165992)), NM(212), SITE(165993)))) {
return ({ ({ const Value t253348 = get(self, NM(919), SITE(165994)); invoke(t253348, NM(1617), SITE(165995), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_99041, get(get(self, NM(3823), SITE(165996)), NM(212), SITE(165997)))) {
{
if (truthy(({ const Value t253350 = ({ const Value t253349 = get(self, NM(3823), SITE(165998)); invoke(t253349, NM(1617), SITE(165999), nullptr, uint32_t(0)); }); truthy(t253350) ? t253350 : Value(!truthy(get(d_99042, NM(898), SITE(166000)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_99042, NM(398), SITE(166001)), null)) {
{
(void)({ const Value t253351 = get(self, NM(337), SITE(166002)); ({ const Value t253352[] = {get(d_99042, NM(398), SITE(166003))}; invoke(t253351, NM(911), SITE(166004), t253352, uint32_t(1)); }); });
return ({ const Value t253353 = self; ({ const Value t253354[] = {Value(true)}; invoke(t253353, NM(279), SITE(166005), t253354, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(489), SITE(166006)), null)) {
{
(void)({ const Value t253355 = self; invoke(t253355, NM(2006), SITE(166007), nullptr, uint32_t(0)); });
Value f3_99043 = (equal(get(d_99042, NM(489), SITE(166012)), TX(72)) ? ({ const Value t253356[] = {get(self, NM(64), SITE(166008)), element(get(self, NM(6), SITE(166009)), 1.0)}; call(G.walkRound_4963, undefined, t253356, uint32_t(2)); }) : ({ Value t253357 = get(self, NM(3831), SITE(166010)); element(t253357, num(get(d_99042, NM(489), SITE(166011)))); }));
if (truthy(({ const bool t253358 = equal(get(d_99042, NM(489), SITE(166013)), TX(72)); !t253358 ? Value(t253358) : f3_99043; }))) {
{
Value l_99044 = ({ const Value t253359 = get(get(self, NM(64), SITE(166014)), NM(1691), SITE(166015)); ({ const Value t253360[] = {Value(function(w18845, "", 1, {self}, 2))}; invoke(t253359, NM(332), SITE(166016), t253360, uint32_t(1)); }); });
if (truthy(l_99044)) {
{
(void)({ const Value t253365 = ({ const Value t253363 = ({ const Value t253361 = global(NM(2), SITE(166017)); ({ const Value t253362[] = {get(get(f3_99043, NM(766), SITE(166018)), NM(200), SITE(166019))}; invoke(t253361, NM(421), SITE(166020), t253362, uint32_t(1)); }); }); ({ const Value t253364[] = {Value(function(w18846, "", 1, {f3_99043}, 2))}; invoke(t253363, NM(4), SITE(166021), t253364, uint32_t(1)); }); }); set(l_99044, NM(3372), t253365, SITE(166022)); t253365; });
(void)({ const Value t253366 = self; invoke(t253366, NM(54), SITE(166023), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_99043)) {
(void)({ const Value t253367 = get(self, NM(489), SITE(166024)); ({ const Value t253368[] = {f3_99043, Value(function(w18847, "", 0, {self}, 2))}; invoke(t253367, NM(350), SITE(166025), t253368, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_99042, NM(898), SITE(166026)), null)) {
{
(void)({ const Value t253369 = e_99040; invoke(t253369, NM(3380), SITE(166027), nullptr, uint32_t(0)); });
return ({ const Value t253370 = self; ({ Arr* t253371 = array(1); spread(t253371, ({ const Value t253372 = global(NM(2348), SITE(166028)); ({ const Value t253373[] = {get(d_99042, NM(898), SITE(166029))}; invoke(t253372, NM(3349), SITE(166030), t253373, uint32_t(1)); }); })); const Value t253371r = invoke(t253370, NM(3826), SITE(166031), t253371->a, uint32_t(t253371->n)); keep(t253371); t253371r; }); });
}
}
if (!looseEqual(get(d_99042, NM(1776), SITE(166032)), null)) {
{
(void)({ Value t253376 = get(self, NM(1776), SITE(166035)); Value t253377 = get(d_99042, NM(1776), SITE(166036)); ({ const bool t253375 = !truthy(({ Value t253374 = get(self, NM(1776), SITE(166033)); element(t253374, get(d_99042, NM(1776), SITE(166034))); })); put(t253376, t253377, Value(t253375)); t253375; }); });
return ({ const Value t253378 = self; ({ const Value t253379[] = {Value(true)}; invoke(t253378, NM(279), SITE(166037), t253379, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(1956), SITE(166038)), null)) {
{
(void)({ const double t253381 = (Jround((num(({ Value t253380 = get(self, NM(1956), SITE(166039)); add(t253380, Value(num(get(d_99042, NM(1956), SITE(166040))))); })) * 100.0)) / 100.0); set(self, NM(1956), Value(t253381), SITE(166041)); t253381; });
return ({ const Value t253382 = self; ({ const Value t253383[] = {Value(true)}; invoke(t253382, NM(279), SITE(166042), t253383, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(162), SITE(166043)), null)) {
{
(void)({ const double t253384 = num(get(d_99042, NM(162), SITE(166044))); set(self, NM(1956), Value(t253384), SITE(166045)); t253384; });
return ({ const Value t253385 = self; ({ const Value t253386[] = {Value(true)}; invoke(t253385, NM(279), SITE(166046), t253386, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(1254), SITE(166047)), null)) {
{
if (!equal(get(self, NM(273), SITE(166048)), TX(4567))) {
{
(void)({ const Value t253387 = TX(4567); set(self, NM(273), t253387, SITE(166049)); t253387; });
return ({ const Value t253388 = self; ({ const Value t253389[] = {Value(true)}; invoke(t253388, NM(279), SITE(166050), t253389, uint32_t(1)); }); });
}
}
(void)({ Value t253391; t253391 = ({ const Value t253392 = get(self, NM(3339), SITE(166051)); const Value t253393 = get(t253392, NM(3832), SITE(166052)); if (t253393.none()) goto L253390; call(t253393, t253392, nullptr, uint32_t(0)); }); L253390: t253391; });
return ({ const Value t253394 = self; invoke(t253394, NM(350), SITE(166053), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_99042, NM(1896), SITE(166054)), null)) {
{
(void)({ const double t253395 = num(get(d_99042, NM(1896), SITE(166055))); set(self, NM(81), Value(t253395), SITE(166056)); t253395; });
Value l_99047 = ({ const Value t253396 = get(get(self, NM(64), SITE(166057)), NM(1691), SITE(166058)); ({ const Value t253397[] = {Value(function(w18848, "", 1, {self}, 2))}; invoke(t253396, NM(332), SITE(166059), t253397, uint32_t(1)); }); });
if (truthy(l_99047)) {
{
(void)({ const Value t253399 = ({ const Value t253398[] = {get(self, NM(64), SITE(166060)), TX(14535), get(l_99047, NM(1), SITE(166061))}; call(G.act2_6267, undefined, t253398, uint32_t(3)); }); set(self, NM(64), t253399, SITE(166062)); t253399; });
(void)({ const Value t253400 = self; invoke(t253400, NM(54), SITE(166063), nullptr, uint32_t(0)); });
}
}
Value own8_99048 = (truthy(l_99047) ? null : ({ const Value t253401 = get(get(self, NM(64), SITE(166064)), NM(1375), SITE(166065)); ({ const Value t253402[] = {Value(function(w18849, "", 1, {self}, 2))}; invoke(t253401, NM(332), SITE(166066), t253402, uint32_t(1)); }); }));
(void)({ Value t253404; t253404 = ({ const Value t253405 = get(self, NM(3339), SITE(166067)); const Value t253406 = get(t253405, NM(1896), SITE(166068)); if (t253406.none()) goto L253403; ({ const Value t253407[] = {({ Value t253409 = get(self, NM(64), SITE(166069)); f4782(t253409, ({ const Value t253408 = own8_99048; truthy(t253408) ? t253408 : get(l_99047, NM(910), SITE(166070)); })); }), (truthy(({ Value t253411; t253411 = ({ const Value t253412 = own8_99048; if (t253412.none()) goto L253410; get(t253412, NM(1855), SITE(166071)); }); L253410: t253411; })) ? Value(function(w18850, "", 0, {own8_99048, self}, 2)) : null)}; call(t253406, t253405, t253407, uint32_t(2)); }); }); L253403: t253404; });
return ({ const Value t253413 = self; ({ const Value t253414[] = {Value(true)}; invoke(t253413, NM(279), SITE(166072), t253414, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(208), SITE(166073)), null)) {
{
(void)({ Value t253416; t253416 = ({ const Value t253417 = get(self, NM(3339), SITE(166074)); const Value t253418 = get(t253417, NM(208), SITE(166075)); if (t253418.none()) goto L253415; ({ const Value t253419[] = {Value(num(get(d_99042, NM(208), SITE(166076))))}; call(t253418, t253417, t253419, uint32_t(1)); }); }); L253415: t253416; });
return ({ const Value t253420 = self; ({ const Value t253421[] = {Value(true)}; invoke(t253420, NM(279), SITE(166077), t253421, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(2191), SITE(166078)), null)) {
return ({ const Value t253422 = self; invoke(t253422, NM(2191), SITE(166079), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_99042, NM(1471), SITE(166080)), null)) {
{
Value a2_99051 = listed({TX(2152)});
if (truthy(get(self, NM(1956), SITE(166081)))) {
(void)({ const Value t253423 = a2_99051; ({ const Value t253424[] = {get(self, NM(1956), SITE(166082))}; invoke(t253423, NM(5), SITE(166083), t253424, uint32_t(1)); }); });
}
return ({ const Value t253425 = self; ({ const Value t253426[] = {a2_99051}; invoke(t253425, NM(902), SITE(166084), t253426, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_99042, NM(97), SITE(166085)), null)) {
{
Value c2_99052 = ({ Value t253427 = get(self, NM(73), SITE(166086)); element(t253427, num(get(d_99042, NM(97), SITE(166087)))); });
if (!truthy(c2_99052)) {
return undefined;
}
if (truthy(get(c2_99052, NM(484), SITE(166088)))) {
return ({ const Value t253428 = self; ({ Arr* t253429 = array(1); spread(t253429, get(c2_99052, NM(484), SITE(166089))); const Value t253429r = invoke(t253428, NM(3826), SITE(166090), t253429->a, uint32_t(t253429->n)); keep(t253429); t253429r; }); });
}
if (!looseEqual(get(c2_99052, NM(391), SITE(166091)), null)) {
return ({ const Value t253430 = self; ({ const Value t253431[] = {c2_99052}; invoke(t253430, NM(904), SITE(166092), t253431, uint32_t(1)); }); });
}
Value key7_99053 = ({ const Value t253432 = global(NM(2348), SITE(166093)); ({ const Value t253433[] = {get(c2_99052, NM(902), SITE(166094))}; invoke(t253432, NM(2349), SITE(166095), t253433, uint32_t(1)); }); });
if (truthy(({ const Value t253435 = ({ Value t253434 = G.SURE_5144; element(t253434, element(get(c2_99052, NM(902), SITE(166096)), 0.0)); }); !truthy(t253435) ? t253435 : Value(!equal(get(self, NM(273), SITE(166097)), key7_99053)); }))) {
{
(void)({ const Value t253436 = key7_99053; set(self, NM(273), t253436, SITE(166098)); t253436; });
return ({ const Value t253437 = self; ({ const Value t253438[] = {Value(true)}; invoke(t253437, NM(279), SITE(166099), t253438, uint32_t(1)); }); });
}
}
return ({ const Value t253439 = self; ({ const Value t253440[] = {get(c2_99052, NM(902), SITE(166100))}; invoke(t253439, NM(902), SITE(166101), t253440, uint32_t(1)); }); });
}
}
return undefined;
}
// pits 160227
Value w18914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99190 = c[0]; 
Value e_99191 = get(get(self, NM(64), SITE(166669)), NM(1934), SITE(166670)); Value out8_99192 = listed({({ const Value t253950 = self; invoke(t253950, NM(1976), SITE(166671), nullptr, uint32_t(0)); })}); Value main_99193 = ({ const Value t253955 = ({ const Value t253953 = ({ const Value t253951 = get(v_99190, NM(1883), SITE(166672)); ({ const Value t253952[] = {Value(function(w18915, "", 1, {}, 2))}; invoke(t253951, NM(4), SITE(166673), t253952, uint32_t(1)); }); }); ({ const Value t253954[] = {Value(function(w18916, "", 1, {}, 2))}; invoke(t253953, NM(452), SITE(166674), t253954, uint32_t(1)); }); }); ({ const Value t253956[] = {Value(function(w18917, "", 1, {}, 2))}; invoke(t253955, NM(332), SITE(166675), t253956, uint32_t(1)); }); });
if (truthy(get(v_99190, NM(60), SITE(166676)))) {
(void)({ const Value t253957 = out8_99192; ({ const Value t253958[] = {glue({TX(16087), ({ const Value t253959[] = {get(v_99190, NM(60), SITE(166677))}; call(G.h3_5140, undefined, t253959, uint32_t(1)); }), TX(4474)})}; invoke(t253957, NM(5), SITE(166678), t253958, uint32_t(1)); }); });
}
(void)({ const Value t253960 = out8_99192; ({ const Value t253961[] = {({ const Value t253962 = self; ({ const Value t253963[] = {({ const Value t253964 = get(v_99190, NM(1882), SITE(166679)); ({ const Value t253965[] = {Value(function(w18918, "", 1, {}, 2))}; invoke(t253964, NM(4), SITE(166680), t253965, uint32_t(1)); }); })}; invoke(t253962, NM(1882), SITE(166681), t253963, uint32_t(1)); }); })}; invoke(t253960, NM(5), SITE(166682), t253961, uint32_t(1)); }); });
if (truthy(({ const Value t253966 = listed({TX(3110), TX(3119), TX(3120)}); ({ const Value t253967[] = {get(e_99191, NM(1717), SITE(166683))}; invoke(t253966, NM(249), SITE(166684), t253967, uint32_t(1)); }); }))) {
{
Value l_99200 = get(element(get(v_99190, NM(1883), SITE(166685)), 0.0), NM(1879), SITE(166686)); Value m3_99201 = ({ const Value t253970 = ({ const Value t253968 = l_99200; ({ const Value t253969[] = {Value(function(w18919, "", 1, {}, 2))}; invoke(t253968, NM(332), SITE(166687), t253969, uint32_t(1)); }); }); truthy(t253970) ? t253970 : element(l_99200, 0.0); }); Value o_99202 = ({ const Value t253971 = l_99200; ({ const Value t253972[] = {Value(function(w18920, "", 1, {m3_99201}, 2))}; invoke(t253971, NM(4), SITE(166688), t253972, uint32_t(1)); }); });
return made(SHAPE(2620), {get(v_99190, NM(1865), SITE(166689)), get(e_99191, NM(18), SITE(166690)), ({ const Value t253973 = out8_99192; ({ const Value t253974[] = {TX(26)}; invoke(t253973, NM(42), SITE(166691), t253974, uint32_t(1)); }); }), ({ Value t253983 = ({ const Value t253977 = ({ const Value t253975 = o_99202; ({ const Value t253976[] = {Value(function(w18921, "", 1, {self}, 2))}; invoke(t253975, NM(41), SITE(166692), t253976, uint32_t(1)); }); }); ({ const Value t253978[] = {TX(26)}; invoke(t253977, NM(42), SITE(166693), t253978, uint32_t(1)); }); }); add(t253983, ({ const Value t253979 = self; ({ const Value t253980[] = {m3_99201, ((equal(element(get(m3_99201, NM(902), SITE(166695)), 0.0), TX(3112)) && !truthy(({ const Value t253981 = regex(TX(25), ""); ({ const Value t253982[] = {get(m3_99201, NM(456), SITE(166696))}; invoke(t253981, NM(196), SITE(166697), t253982, uint32_t(1)); }); }))) ? TX(26) : get(m3_99201, NM(456), SITE(166694)))}; invoke(t253979, NM(1889), SITE(166698), t253980, uint32_t(2)); }); })); })});
}
}
Value foot7_99194 = TX(26);
Value home2_99195 = ({ const Value t253986 = ({ const Value t253984 = get(v_99190, NM(1883), SITE(166699)); ({ const Value t253985[] = {Value(function(w18922, "", 1, {}, 2))}; invoke(t253984, NM(452), SITE(166700), t253985, uint32_t(1)); }); }); ({ const Value t253987[] = {Value(function(w18923, "", 1, {}, 2))}; invoke(t253986, NM(332), SITE(166701), t253987, uint32_t(1)); }); });
for (Walk t253988(get(v_99190, NM(1883), SITE(166702))); t253988.next();) { Value g_99208 = t253988.now();
{
if (truthy(get(g_99208, NM(1956), SITE(166703)))) {
{
(void)({ const Value t253990 = self; Value t253989 = get(t253990, NM(1956), SITE(166704)); if (t253989.none()) { t253989 = ({ const Value t253994 = get(({ const Value t253993 = ({ const Value t253991 = get(g_99208, NM(1879), SITE(166706)); ({ const Value t253992[] = {Value(function(w18924, "", 1, {}, 2))}; invoke(t253991, NM(332), SITE(166707), t253992, uint32_t(1)); }); }); truthy(t253993) ? t253993 : Value(object()); }), NM(1956), SITE(166708)); !t253994.none() ? t253994 : get(get(g_99208, NM(1956), SITE(166709)), NM(475), SITE(166710)); }); set(t253990, NM(1956), t253989, SITE(166705)); } t253989; });
Value q2_99210 = get(self, NM(1956), SITE(166711)); Value near13_99211 = ({ const Value t253995 = get(g_99208, NM(1879), SITE(166712)); ({ const Value t253996[] = {Value(function(w18925, "", 2, {q2_99210}, 2))}; invoke(t253995, NM(478), SITE(166713), t253996, uint32_t(1)); }); });
(void)({ const Value t253997 = out8_99192; ({ const Value t253998[] = {glue({TX(16098), ({ const Value t253999[] = {get(g_99208, NM(60), SITE(166714))}; call(G.h3_5140, undefined, t253999, uint32_t(1)); }), TX(16099), ({ const Value t254000 = q2_99210; ({ const Value t254001[] = {Value(2.0)}; invoke(t254000, NM(157), SITE(166715), t254001, uint32_t(1)); }); }), TX(16100), ({ const Value t254004 = ({ const Value t254002 = get(g_99208, NM(1879), SITE(166716)); ({ const Value t254003[] = {Value(function(w18926, "", 1, {q2_99210}, 2))}; invoke(t254002, NM(41), SITE(166717), t254003, uint32_t(1)); }); }); ({ const Value t254005[] = {TX(26)}; invoke(t254004, NM(42), SITE(166718), t254005, uint32_t(1)); }); }), TX(16101), ({ const Value t254006[] = {get(near13_99211, NM(456), SITE(166719))}; call(G.h3_5140, undefined, t254006, uint32_t(1)); }), TX(16102)})}; invoke(t253997, NM(5), SITE(166720), t253998, uint32_t(1)); }); });
(void)(foot7_99194 = glue({TX(16103), (truthy(main_99193) ? TX(16104) : TX(4429)), TX(16105), ({ const Value t254007 = q2_99210; ({ const Value t254008[] = {Value(2.0)}; invoke(t254007, NM(157), SITE(166721), t254008, uint32_t(1)); }); }), TX(16106), (truthy(main_99193) ? ({ const Value t254009 = self; ({ const Value t254010[] = {main_99193, TX(16107)}; invoke(t254009, NM(1889), SITE(166722), t254010, uint32_t(2)); }); }) : TX(26))}));
continue;
}
}
if (!looseEqual(get(g_99208, NM(92), SITE(166723)), null)) {
{
(void)({ const Value t254011 = out8_99192; ({ const Value t254012[] = {glue({TX(16108), ({ const Value t254013[] = {g_99208}; call(G.pic_5133, undefined, t254013, uint32_t(1)); }), TX(16109), ({ const Value t254014[] = {get(g_99208, NM(1865), SITE(166724))}; call(G.h3_5140, undefined, t254014, uint32_t(1)); }), TX(16069), ({ const Value t254015[] = {get(g_99208, NM(60), SITE(166725))}; call(G.h3_5140, undefined, t254015, uint32_t(1)); }), TX(16102)})}; invoke(t254011, NM(5), SITE(166726), t254012, uint32_t(1)); }); });
continue;
}
}
Value l_99209 = ({ const Value t254016 = get(g_99208, NM(1879), SITE(166727)); ({ const Value t254017[] = {Value(function(w18927, "", 1, {main_99193, home2_99195}, 2))}; invoke(t254016, NM(4), SITE(166728), t254017, uint32_t(1)); }); });
if (truthy(get(g_99208, NM(2018), SITE(166729)))) {
{
(void)({ const Value t254018 = out8_99192; ({ const Value t254019[] = {({ const Value t254020 = self; ({ const Value t254021[] = {TX(2576), TX(16110), TX(26), TX(26), Value(function(w18928, "", 0, {l_99209, self}, 2))}; invoke(t254020, NM(3836), SITE(166730), t254021, uint32_t(5)); }); })}; invoke(t254018, NM(5), SITE(166731), t254019, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t254027 = get(g_99208, NM(1865), SITE(166732)); !truthy(t254027) ? t254027 : ({ const Value t254026 = lengthOf(l_99209, SITE(166733)); truthy(t254026) ? t254026 : ({ const Value t254025 = ({ const Value t254024 = get(g_99208, NM(60), SITE(166734)); !truthy(t254024) ? t254024 : ({ const Value t254022 = get(g_99208, NM(1879), SITE(166735)); ({ const Value t254023[] = {main_99193}; invoke(t254022, NM(249), SITE(166736), t254023, uint32_t(1)); }); }); }); !truthy(t254025) ? t254025 : Value(less(lengthOf(get(v_99190, NM(1883), SITE(166737)), SITE(166738)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t254028 = out8_99192; ({ const Value t254029[] = {({ const Value t254030 = self; ({ const Value t254031[] = {g_99208, l_99209}; invoke(t254030, NM(212), SITE(166739), t254031, uint32_t(2)); }); })}; invoke(t254028, NM(5), SITE(166740), t254029, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t254032 = !truthy(foot7_99194); !t254032 ? Value(t254032) : main_99193; }))) {
(void)(foot7_99194 = ({ const Value t254033 = self; ({ const Value t254034[] = {main_99193}; invoke(t254033, NM(1889), SITE(166741), t254034, uint32_t(1)); }); }));
}
return made(SHAPE(2620), {get(v_99190, NM(1865), SITE(166742)), ({ const Value t254035[] = {get(self, NM(64), SITE(166743))}; call(G.dayOf3_4542, undefined, t254035, uint32_t(1)); }), ({ Value t254040 = ({ const Value t254036 = out8_99192; ({ const Value t254037[] = {TX(26)}; invoke(t254036, NM(42), SITE(166744), t254037, uint32_t(1)); }); }); add(t254040, (truthy(home2_99195) ? glue({TX(16056), ({ const Value t254038 = self; ({ const Value t254039[] = {home2_99195}; invoke(t254038, NM(1363), SITE(166745), t254039, uint32_t(1)); }); }), TX(4426)}) : TX(26))); }), foot7_99194});
}
// racing 160599
Value w19006(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5175, NM(1000), SITE(167286)), TX(15)) && !truthy(({ Value t254535; t254535 = ({ const Value t254536 = get(G.S36_5175, NM(2191), SITE(167287)); if (t254536.none()) goto L254534; get(t254536, NM(1892), SITE(167288)); }); L254534: t254535; }))));
}
// function 161326
Value w19075(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t255002 = G.holdA_5261; truthy(t255002) ? Value(t255002) : Value(!truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 161331
Value w19076(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255003 = G.host3_5156; ({ const Value t255004[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(1.0)})}; invoke(t255003, NM(2207), SITE(167684), t255004, uint32_t(2)); }); });
}
// function 161362
Value w19087(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255039 = G.tour_5348; ({ const Value t255040[] = {TX(1745), Value(({ Value t255041 = add(get(get(G.tour_5348, NM(162), SITE(167717)), NM(63), SITE(167718)), Value(1.0)); Jmod(num(t255041), num(lengthOf(G.LANDS5_4281, SITE(167719)))); }))}; invoke(t255039, NM(427), SITE(167720), t255040, uint32_t(2)); }); });
(void)({ const Value t255042 = G.tour_5348; invoke(t255042, NM(350), SITE(167721), nullptr, uint32_t(0)); });
(void)({ const Value t255043[] = {({ Value t255046 = add(({ Value t255044 = G.LANDS5_4281; element(t255044, get(get(G.tour_5348, NM(162), SITE(167722)), NM(63), SITE(167723))); }), TX(2606)); add(t255046, ({ Value t255045 = G.LINES5_4282; element(t255045, get(get(G.tour_5348, NM(162), SITE(167724)), NM(63), SITE(167725))); })); }), TX(26), Value(4000.0)}; call(G.say3_6436, undefined, t255043, uint32_t(3)); });
if (equal(G.sheet8_5305, TX(2631))) {
(void)f5690(TX(2631), Value(true));
}
return undefined;
}
// named 162215
Value w19265(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t256007 = ({ const Value t256005[] = {TX(4378)}; call(G.__5148, undefined, t256005, uint32_t(1)); }); ({ const Value t256006 = ({ const Value t256003[] = {({ Value t256004 = G.cars5_5153; element(t256004, get(G.S36_5175, NM(92), SITE(168626))); })}; call(G.called_4113, undefined, t256003, uint32_t(1)); }); set(t256007, NM(2205), t256006, SITE(168627)); t256006; }); });
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f66, "shadows.js:28 h4"},
{(const void*)f73, "shadows.js:44 carLies"},
{(const void*)w101, "germanykit.js:13 beam"},
{(const void*)f146, "waterface.js:31 lake"},
{(const void*)w151, "waterface.js:38 function"},
{(const void*)f191, "germanydom.js:35 r"},
{(const void*)f281, "road.js:89 high4"}, {(const void*)w281, "road.js:89 high4"},
{(const void*)w323, "road.js:161 function"},
{(const void*)w354, "road.js:48 function"},
{(const void*)f383, "road.js:187 of2"}, {(const void*)w383, "road.js:187 of2"},
{(const void*)f453, "roadcars.js:135 under"},
{(const void*)w544, "figure.js:195 squeegee"},
{(const void*)w577, "figure.js:197 hat"},
{(const void*)f681, "wildkin.js:96 legs"},
{(const void*)w784, "roadstop.js:53 function"},
{(const void*)w816, "restplace.js:40 function"},
{(const void*)w835, "restplace.js:61 function"},
{(const void*)g856, "stationlocal.js:53 function"}, {(const void*)w856, "stationlocal.js:53 function"},
{(const void*)w977, "stationlocal.js:123 function"},
{(const void*)g987, "stationlocal.js:127 function"}, {(const void*)w987, "stationlocal.js:127 function"},
{(const void*)g1147, "stationwild.js:55 function"}, {(const void*)w1147, "stationwild.js:55 function"},
{(const void*)w1248, "stationrest.js:63 function"},
{(const void*)w1295, "stationmoonrest.js:30 function"},
{(const void*)g1312, "stationmoonrest.js:40 function"}, {(const void*)w1312, "stationmoonrest.js:40 function"},
{(const void*)w1321, "stationmoonrest.js:41 function"},
{(const void*)g1324, "stationmoonrest.js:44 function"}, {(const void*)w1324, "stationmoonrest.js:44 function"},
{(const void*)w1397, "stationmoon.js:31 function"},
{(const void*)w1512, "carpipes.js:24 function"},
{(const void*)f1524, "carart.js:1177 trace2"},
{(const void*)w1532, "carart.js:1195 function"},
{(const void*)w1591, "carart.js:1340 function"},
{(const void*)w1629, "carart.js:1412 function"},
{(const void*)w1783, "groundwork.js:25 function"},
{(const void*)f1808, "roadpaint.js:40 slabs"},
{(const void*)f1847, "roadpaint.js:73 mine5"},
{(const void*)w1859, "roadpaint.js:81 function"},
{(const void*)f1895, "light.js:117 share6"},
{(const void*)f1960, "roadview.js:339 to"},
{(const void*)w2001, "roadview.js:414 function"},
{(const void*)f2027, "roadview.js:461 sunk"},
{(const void*)f2168, "roadview.js:167 isSea"},
{(const void*)w2249, "roadview.js:609 function"},
{(const void*)f2300, "alpsland.js:41 area5"},
{(const void*)f2405, "nevadaland.js:86 h4"},
{(const void*)f2423, "nevadaland.js:125 free4"},
{(const void*)w2428, "nevadaland.js:127 function"},
{(const void*)f2466, "nevadacanyon.js:43 side7"},
{(const void*)w2481, "nevadacity.js:131 function"},
{(const void*)w2495, "nevadacity.js:154 function"},
{(const void*)w2506, "nevadacity.js:160 r"},
{(const void*)w2639, "asiaview.js:115 function"},
{(const void*)f2664, "asiaview.js:153 sand"},
{(const void*)w2670, "asiaview.js:155 function"},
{(const void*)w2674, "asiaview.js:162 function"},
{(const void*)f2763, "africaplaces.js:57 over12"}, {(const void*)w2763, "africaplaces.js:57 over12"},
{(const void*)w2834, "floridaview.js:305 function"},
{(const void*)w2856, "floridaview.js:344 function"},
{(const void*)w2927, "moonlock.js:59 function"},
{(const void*)w2949, "moontown.js:148 function"},
{(const void*)f2963, "mooncity.js:42 floor6"},
{(const void*)w3001, "mooncity.js:97 function"},
{(const void*)w3020, "mooncity.js:110 function"},
{(const void*)w3025, "mooncity.js:113 function"},
{(const void*)f3032, "mooncity.js:117 tram"},
{(const void*)f3184, "moonlockview.js:71 G15"},
{(const void*)f3238, "dreamview.js:30 hi"},
{(const void*)w3268, "dreamview.js:129 function"},
{(const void*)f3358, "japantokyo.js:117 pencil_"}, {(const void*)w3358, "japantokyo.js:117 pencil_"},
{(const void*)f3536, "japanroad.js:24 H6"},
{(const void*)f3543, "japancars.js:21 dress4"}, {(const void*)w3543, "japancars.js:21 dress4"},
{(const void*)f3616, "gallery.js:15 F6"},
{(const void*)f3638, "portal.js:33 tone3"},
{(const void*)w3649, "portal.js:54 function"},
{(const void*)w3683, "fans.js:9 tone3"},
{(const void*)w3722, "mend.js:11 marks"},
{(const void*)w3824, "form3.js:137 function"},
{(const void*)f3928, "houses.js:43 U2"},
{(const void*)f4024, "tokyo.js:17 B12"}, {(const void*)w4024, "tokyo.js:17 B12"},
{(const void*)w4196, "solid.js:60 function"},
{(const void*)w4339, "traffic.js:350 function"},
{(const void*)f4567, "builder.js:122 under10"},
{(const void*)w4579, "builder.js:14 function"},
{(const void*)f4593, "builder.js:18 hands"},
{(const void*)w4672, "career.js:259 theirRun"},
{(const void*)w4685, "career.js:332 function"},
{(const void*)w4693, "career.js:340 function"},
{(const void*)w4696, "career.js:343 ptip"},
{(const void*)w4713, "career.js:387 function"},
{(const void*)w4874, "career.js:873 function"},
{(const void*)f4880, "shopcal.js:10 sky2"},
{(const void*)w5028, "shopollie.js:62 function"},
{(const void*)w5098, "shopdrive.js:30 function"},
{(const void*)w5148, "shophome.js:49 function"},
{(const void*)w5178, "shophome.js:64 function"},
{(const void*)w5193, "shophome.js:69 function"},
{(const void*)w5254, "shopshed.js:145 function"},
{(const void*)f5285, "shopshed.js:198 sink"},
{(const void*)w5317, "shopshed.js:233 fx"},
{(const void*)w5327, "shopshed.js:247 at"},
{(const void*)f5329, "shopshed.js:250 x"},
{(const void*)w5405, "shoppaint.js:36 function"},
{(const void*)w5458, "shopacts.js:62 function"},
{(const void*)w5503, "shopacts.js:147 function"},
{(const void*)w5620, "shopbig.js:54 function"},
{(const void*)w5753, "report.js:20 function"},
{(const void*)w5769, "report.js:42 function"},
{(const void*)w5985, "dials2.js:11 figured"},
{(const void*)w6121, "dials2.js:362 back"},
{(const void*)w6137, "dials2.js:394 function"},
{(const void*)w6139, "dials2.js:404 function"},
{(const void*)w6142, "dials2.js:407 function"},
{(const void*)w6151, "dials2.js:430 function"},
{(const void*)w6248, "dials.js:201 back"},
{(const void*)w6346, "dials.js:374 pos"},
{(const void*)w6395, "dials.js:458 ink"},
{(const void*)w6482, "form.js:45 restore"},
{(const void*)f6600, "germanydom.js:6 mat5"}, {(const void*)w6600, "germanydom.js:6 mat5"},
{(const void*)w6791, "germanysights.js:62 function"},
{(const void*)w6797, "germanysights.js:73 marshchurch"},
{(const void*)w6896, "germanyland.js:59 quay"},
{(const void*)w6945, "germanyregions.js:18 species"},
{(const void*)w7034, "europe.js:17 valley"},
{(const void*)f7052, "road.js:7 r"}, {(const void*)w7052, "road.js:7 r"},
{(const void*)w7180, "roadfast.js:80 rest"},
{(const void*)w7211, "roadclose.js:75 horn"},
{(const void*)w7282, "roadhand.js:39 when"},
{(const void*)w7411, "figure.js:60 squeeze"},
{(const void*)w7504, "fauna.js:113 spell"},
{(const void*)w7579, "roadside.js:75 leads"},
{(const void*)w7667, "roadstop.js:47 r"},
{(const void*)w7681, "roadstop.js:98 shop"},
{(const void*)w7697, "roadstop.js:128 function"},
{(const void*)w7723, "roadstop.js:183 pieces"},
{(const void*)w7742, "stationlocal.js:9 function"},
{(const void*)g7958, "stationlife.js:105 into"}, {(const void*)w7958, "stationlife.js:105 into"},
{(const void*)w7961, "stationlife.js:105 dash"},
{(const void*)w8101, "stationlife.js:256 ball"},
{(const void*)w8298, "carart.js:1331 function"},
{(const void*)w8338, "shopthings.js:1 dog"},
{(const void*)w8397, "roadage.js:55 end"},
{(const void*)f8692, "wild.js:152 shape11"},
{(const void*)w8699, "weatherview.js:30 W"},
{(const void*)w8898, "shopwrecks.js:84 still"},
{(const void*)w8933, "roaddust.js:16 constructor"},
{(const void*)w8963, "light.js:25 near4"},
{(const void*)w9040, "roadview.js:109 cactus"},
{(const void*)w9047, "roadview.js:115 function"},
{(const void*)w9049, "roadview.js:117 turning"},
{(const void*)w9072, "alpssights.js:4 river3"},
{(const void*)w9102, "alpssights.js:46 function"},
{(const void*)w9114, "alpssights.js:69 newhut"},
{(const void*)w9118, "alpssights.js:77 castlehotel"},
{(const void*)f9171, "alpsvillage.js:50 h4"},
{(const void*)w9188, "alpsvillage.js:82 outside3"},
{(const void*)w9192, "alpsvillage.js:84 regions3"},
{(const void*)w9201, "alpsland.js:14 dolomites"},
{(const void*)w9364, "nevadaview.js:16 text"},
{(const void*)w9424, "nevadaview.js:212 function"},
{(const void*)w9456, "nevadaview.js:258 post"},
{(const void*)w9457, "nevadaview.js:262 skull"},
{(const void*)w9502, "nevadaview.js:338 function"},
{(const void*)w9551, "nevadaland.js:68 function"},
{(const void*)w9562, "nevadaland.js:121 greats"},
{(const void*)w9590, "nevadaregions.js:6 warm7"},
{(const void*)w9625, "nevadathird.js:4 dusk3"},
{(const void*)w9650, "nevadasights.js:17 function"},
{(const void*)w9776, "nevadasights.js:161 farmhouse"},
{(const void*)w9787, "nevadalittles.js:12 out5"},
{(const void*)w9828, "nevadalittles.js:63 redjeeps"},
{(const void*)w9942, "nevadacity.js:11 bulbs"},
{(const void*)f10031, "africaplants.js:16 h4"},
{(const void*)w10103, "africalittles.js:23 shade4"},
{(const void*)w10147, "africalittles.js:54 hipponight"},
{(const void*)w10204, "africaview.js:8 pumpWheel"},
{(const void*)f10295, "africaview.js:160 lit6"},
{(const void*)w10533, "asiaview.js:338 glow"},
{(const void*)w10671, "asiaplaces.js:245 scooterpark"},
{(const void*)w10861, "africa.js:148 species"},
{(const void*)w10892, "asiabazaar.js:23 function"},
{(const void*)w11002, "floridaview.js:20 royal"},
{(const void*)f11036, "floridaview.js:138 q2"},
{(const void*)w11093, "floridaview.js:208 rocketpark"},
{(const void*)w11212, "floridaplaces.js:42 levOf"},
{(const void*)w11233, "floridaplaces.js:158 function"},
{(const void*)w11284, "floridaplaces.js:209 function"},
{(const void*)f11394, "floridacity.js:48 r"},
{(const void*)w11450, "florida.js:93 species"},
{(const void*)w11458, "florida.js:121 function"},
{(const void*)w11474, "moonlock.js:24 ends3"},
{(const void*)w11553, "moonstamp.js:75 pipes"},
{(const void*)w11654, "moontown.js:134 function"},
{(const void*)w11689, "mooncity.js:87 PLANTER"},
{(const void*)w11765, "moonlockview.js:60 function"},
{(const void*)w12109, "japanplaces.js:18 grove"},
{(const void*)w12117, "japanplaces.js:29 sobaya"},
{(const void*)w12152, "japanplaces.js:61 fishharbour"},
{(const void*)w12204, "japanlittles.js:19 hex5"},
{(const void*)f12251, "japanlittles.js:79 one7"}, {(const void*)w12251, "japanlittles.js:79 one7"},
{(const void*)w12302, "japanlittles.js:128 sospost"},
{(const void*)w12330, "japancars.js:5 add8"},
{(const void*)w12519, "portal.js:9 front4"},
{(const void*)w12552, "sites.js:41 truck"},
{(const void*)w12595, "sites.js:125 build"},
{(const void*)w12596, "sites.js:132 up"},
{(const void*)w12645, "close.js:21 put"},
{(const void*)w12710, "moon.js:65 function"},
{(const void*)f12775, "moon.js:115 half5"},
{(const void*)w12816, "moon.js:143 crane"},
{(const void*)w12824, "moon.js:143 function"},
{(const void*)w12837, "moon.js:146 function"},
{(const void*)w12926, "moon.js:226 put5"},
{(const void*)w12934, "moon.js:232 v"},
{(const void*)w13016, "loose.js:40 constructor"},
{(const void*)w13104, "scene.js:77 function"},
{(const void*)f13200, "scene.js:147 dim10"},
{(const void*)w13233, "scene.js:183 function"},
{(const void*)f13304, "scene.js:275 at14"},
{(const void*)w13417, "traffic.js:61 slats"},
{(const void*)w13589, "traffic.js:371 nose"},
{(const void*)w13657, "traffic.js:497 nose"},
{(const void*)w13705, "traffic.js:588 function"},
{(const void*)w13744, "traffic.js:648 lid"},
{(const void*)w13886, "young.js:27 vent2"},
{(const void*)w13993, "street.js:110 rear"},
{(const void*)w14061, "icons.js:29 lid3"},
{(const void*)w14098, "icons.js:452 rear"},
{(const void*)w14163, "cars3.js:337 rear"},
{(const void*)w14224, "groupc.js:5 function"},
{(const void*)w14321, "out.js:6 function"},
{(const void*)w14354, "out.js:36 at9"},
{(const void*)w14367, "out.js:54 function"},
{(const void*)w14416, "mirror.js:16 function"},
{(const void*)w14507, "moonview.js:99 veils"},
{(const void*)w14525, "gl.js:52 FS"},
{(const void*)w14535, "sunmap.js:25 function"},
{(const void*)w14578, "fall.js:38 draw"},
{(const void*)w14725, "clocks.js:216 function"},
{(const void*)f14739, "clocks.js:237 mixed"},
{(const void*)w14764, "clocks.js:316 digits"},
{(const void*)w14791, "room.js:33 round"},
{(const void*)w14849, "eight.js:8 function"},
{(const void*)w14854, "eight.js:39 door"},
{(const void*)w14883, "icons.js:66 door"},
{(const void*)w15011, "scene.js:143 hop"},
{(const void*)w15101, "scene.js:475 doused"},
{(const void*)w15161, "crash.js:9 function"},
{(const void*)w15176, "crash.js:58 ground"},
{(const void*)w15412, "crowd.js:154 function"},
{(const void*)f15420, "crowd.js:203 ease26"},
{(const void*)w15544, "surroundlife.js:66 function"},
{(const void*)w15597, "surroundlife.js:121 function"},
{(const void*)w15716, "surround.js:37 function"},
{(const void*)w15878, "surround.js:212 takes"},
{(const void*)w15949, "station.js:37 function"},
{(const void*)w16048, "station.js:227 function"},
{(const void*)w16137, "announcer.js:91 function"},
{(const void*)w16195, "stage.js:143 function"},
{(const void*)f16229, "venue.js:34 height"}, {(const void*)w16229, "venue.js:34 height"},
{(const void*)w16284, "venue.js:113 function"},
{(const void*)w16334, "tour.js:25 function"},
{(const void*)w16336, "tour.js:29 fresh"},
{(const void*)w16407, "tour.js:178 function"},
{(const void*)w16410, "tour.js:183 level2"},
{(const void*)w16559, "career.js:226 lastRuns"},
{(const void*)w16603, "career.js:303 spell2"},
{(const void*)w16611, "career.js:326 fuelBill"},
{(const void*)w16674, "career.js:461 title"},
{(const void*)w16718, "career.js:517 function"},
{(const void*)w16831, "career.js:659 function"},
{(const void*)w16939, "career.js:943 function"},
{(const void*)w17034, "careerrun.js:77 factors"},
{(const void*)w17178, "shopway.js:18 cue"},
{(const void*)w17187, "shopway.js:28 longest"},
{(const void*)w17220, "shopollie.js:1 under"},
{(const void*)w17318, "shopollie.js:121 state"},
{(const void*)w17577, "shophome.js:135 at"},
{(const void*)w17625, "shopshed.js:48 function"},
{(const void*)w17710, "shopshed.js:150 lying4"},
{(const void*)w17801, "shoplife.js:23 function"},
{(const void*)w17829, "shoplife.js:32 function"},
{(const void*)w17888, "shoplife.js:52 function"},
{(const void*)w18145, "shopdeal.js:38 function"},
{(const void*)w18167, "shopdeal.js:55 function"},
{(const void*)w18174, "shopdeal.js:81 pushed2"},
{(const void*)w18187, "shopdeal.js:107 sold"},
{(const void*)w18398, "firstevening.js:117 draw"},
{(const void*)w18423, "firstevening.js:162 shadow"},
{(const void*)w18428, "firstevening.js:167 function"},
{(const void*)w18448, "firstevening.js:179 function"},
{(const void*)w18452, "firstevening.js:180 function"},
{(const void*)w18475, "tin.js:34 last"},
{(const void*)w18518, "tin.js:103 function"},
{(const void*)w18526, "tin.js:109 function"},
{(const void*)w18644, "weekcard.js:99 function"},
{(const void*)w18683, "weekcard.js:124 function"},
{(const void*)w18723, "weekcard.js:149 back"},
{(const void*)w18797, "weekcard.js:207 at14"},
{(const void*)w18842, "careerview.js:101 click"},
{(const void*)w18914, "careerview.js:186 pits"},
{(const void*)w19006, "main.js:83 racing"},
{(const void*)w19075, "main.js:241 function"},
{(const void*)w19076, "main.js:241 function"},
{(const void*)w19087, "main.js:246 function"},
{(const void*)w19265, "main.js:415 named"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
