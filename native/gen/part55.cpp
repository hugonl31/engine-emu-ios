#include "game.hpp"
// function 8840
Value w131(const Call& c) { (void)c;     Value v_7232 = c[0]; 
return Value(double(i32(num(v_7232)) | i32(0.0)));
}
// lake 9210
Value f143(Value K_7373, Value b_7374) { Globals& G = *now_; 
const Value t1724 = K_7373; needObject(t1724); Value c2_7375 = get(t1724, NM(99), SITE(1156)); Value css11_7376 = get(t1724, NM(188), SITE(1157)); Value mixc12_7377 = get(t1724, NM(189), SITE(1158)); Value L2_7378 = get(t1724, NM(190), SITE(1159)); Value PX_7379 = get(t1724, NM(260), SITE(1160)); Value PY_7380 = get(t1724, NM(261), SITE(1161)); Value box10_7381 = get(t1724, NM(204), SITE(1162)); Value right_7382 = get(t1724, NM(264), SITE(1163)); Value f3_7383 = get(t1724, NM(154), SITE(1164)); Value dz_7384 = get(t1724, NM(249), SITE(1165)); Value s2_7385 = get(t1724, NM(81), SITE(1166)); Value time_7386 = get(t1724, NM(94), SITE(1167)); Value here3_7387 = get(t1724, NM(91), SITE(1168)); Value land_7388 = get(t1724, NM(62), SITE(1169)); Value white2_7389 = get(t1724, NM(300), SITE(1170)); Value tone3_7390 = get(t1724, NM(248), SITE(1171)); Value airy2_7391 = get(t1724, NM(256), SITE(1172)); Value frost_7392 = get(t1724, NM(245), SITE(1173)); Value doy_7393 = get(t1724, NM(301), SITE(1174)); Value W6_7394 = get(land_7388, NM(302), SITE(1175)); Value k_7395 = get(b_7374, NM(107), SITE(1176)); Value H5_7396 = get(b_7374, NM(190), SITE(1177));
(void)({ const Value t1726 = b_7374; Value t1725 = get(t1726, NM(303), SITE(1178)); if (!truthy(t1725)) { t1725 = ({ const Value t1727 = Value(function(w144, "", 0, {k_7395, b_7374, W6_7394}, 2)); call(t1727, undefined, nullptr, uint32_t(0)); }); set(t1726, NM(303), t1725, SITE(1179)); } t1725; });
Value P14_7397 = Value(array()); double pad2_7398 = 40.0;
double y02_7399 = 1000000000.0; double y12_7400 = (-1000000000.0);
{
Value T4_7418 = get(b_7374, NM(303), SITE(1180));
double i0_7420 = 0.0; double i1_7421 = (num(lengthOf(T4_7418, SITE(1181))) - 1.0);
while (truthy(({ const Value t1731 = ({ const bool t1729 = ({ double t1728 = i0_7420; (t1728 < i1_7421); }); !t1729 ? Value(t1729) : Value(f145(i0_7420, T4_7418, PX_7379, box10_7381, pad2_7398, right_7382)); }); !truthy(t1731) ? t1731 : Value(({ double t1730 = f145(i0_7420, T4_7418, PX_7379, box10_7381, pad2_7398, right_7382); (t1730 == f145((i0_7420 + 1.0), T4_7418, PX_7379, box10_7381, pad2_7398, right_7382)); })); }))) {
(i0_7420 = (i0_7420 + 1.0));
}
while (truthy(({ const Value t1735 = ({ const bool t1733 = ({ double t1732 = i1_7421; (t1732 > i0_7420); }); !t1733 ? Value(t1733) : Value(f145(i1_7421, T4_7418, PX_7379, box10_7381, pad2_7398, right_7382)); }); !truthy(t1735) ? t1735 : Value(({ double t1734 = f145(i1_7421, T4_7418, PX_7379, box10_7381, pad2_7398, right_7382); (t1734 == f145((i1_7421 - 1.0), T4_7418, PX_7379, box10_7381, pad2_7398, right_7382)); })); }))) {
(i1_7421 = (i1_7421 - 1.0));
}
{ double i_7428 = i0_7420;
for (; ({ double t1737 = i_7428; (t1737 <= i1_7421); }); (i_7428 = (i_7428 + 1.0))) {
{
const Value t1738 = listOf(element(T4_7418, i_7428)); Value X_7429 = element(t1738, 0.0); Value n3_7430 = element(t1738, 1.0); Value q2_7431 = element(t1738, 2.0); Value yn_7432 = ({ const Value t1739[] = {H5_7396, n3_7430}; call(PY_7380, undefined, t1739, uint32_t(2)); }); Value yf_7433 = ({ const Value t1740[] = {H5_7396, q2_7431}; call(PY_7380, undefined, t1740, uint32_t(2)); });
(void)({ const Value t1741 = P14_7397; ({ const Value t1742[] = {listed({({ const Value t1743[] = {X_7429, n3_7430}; call(PX_7379, undefined, t1743, uint32_t(2)); }), yn_7432, ({ const Value t1744[] = {X_7429, q2_7431}; call(PX_7379, undefined, t1744, uint32_t(2)); }), yf_7433, X_7429, n3_7430, q2_7431})}; invoke(t1741, NM(5), SITE(1182), t1742, uint32_t(1)); }); });
if (!truthy(f145(i_7428, T4_7418, PX_7379, box10_7381, pad2_7398, right_7382))) {
{
(void)(y02_7399 = Jmin(y02_7399, num(yf_7433)));
(void)(y12_7400 = Jmax(y12_7400, num(yn_7432)));
}
}
}
} }
}
if ((less(lengthOf(P14_7397, SITE(1183)), Value(2.0), 0) || (({ double t1745 = y12_7400; (t1745 - y02_7399); }) < 0.6))) {
return undefined;
}
if (({ double t1746 = y02_7399; less(Value(t1746), get(K_7373, NM(258), SITE(1184)), 1); })) {
return undefined;
}
Value rough_7401 = ({ const Value t1747[] = {K_7373}; call(G.roughOf_323, undefined, t1747, uint32_t(1)); }); Value run9_7402 = (truthy(get(k_7395, NM(304), SITE(1185))) ? Value((0.55 + (0.45 * num(rough_7401)))) : rough_7401); Value far6_7403 = ({ const Value t1748[] = {get(b_7374, NM(173), SITE(1186))}; call(airy2_7391, undefined, t1748, uint32_t(1)); }); double ice_7404 = ({ double t1753 = ({ Value t1751 = ({ const Value t1749[] = {white2_7389, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t1749, uint32_t(3)); }); (num(t1751) * num(({ const Value t1750[] = {doy_7393}; call(G.winter_322, undefined, t1750, uint32_t(1)); }))); }); (t1753 * (truthy(({ const Value t1752 = get(k_7395, NM(304), SITE(1187)); truthy(t1752) ? t1752 : Value(less(get(b_7374, NM(305), SITE(1188)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_7405 = (num(right_7382) - num(get(box10_7381, NM(0), SITE(1189)))); double mid6_7406 = (num(f3_7383) / num(add(Value(std::sqrt(({ Value t1754 = get(b_7374, NM(173), SITE(1190)); (num(t1754) * num(get(b_7374, NM(305), SITE(1191)))); }))), dz_7384)));

{
Value col_7437 = ({ Value t1755 = made(SHAPE(22), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t1755, get(k_7395, NM(311), SITE(1192))); }); Value wide4_7438 = ({ Value t1756 = made(SHAPE(22), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t1756, get(k_7395, NM(311), SITE(1193))); });
if (truthy(({ const Value t1757 = col_7437; !truthy(t1757) ? t1757 : Value(less(white2_7389, Value(0.6), 0)); }))) {
{
(void)({ const Value t1758 = c2_7375; invoke(t1758, NM(132), SITE(1194), nullptr, uint32_t(0)); });
(void)({ const Value t1759 = P14_7397; ({ const Value t1760[] = {Value(function(w148, "", 2, {wide4_7438, b_7374, c2_7375, PX_7379, PY_7380, H5_7396}, 2))}; invoke(t1759, NM(12), SITE(1195), t1760, uint32_t(1)); }); });
{ Value i_7443 = lengthOf(P14_7397, SITE(1196));
for (; truthy(({ const double t1762 = num(i_7443); i_7443 = Value((t1762 - 1.0)); t1762; })); ) {
{
Value p_7444 = element(P14_7397, i_7443); double q2_7445 = ({ Value t1764 = element(p_7444, 5.0); (num(t1764) * (1.0 - (num(wide4_7438) * (0.7 + (0.5 * num(({ const Value t1763[] = {get(b_7374, NM(78), SITE(1197)), Value(3122.0), Value((num(element(p_7444, 4.0)) / 30.0))}; call(G.noise_30, undefined, t1763, uint32_t(3)); }))))))); });
(void)({ const Value t1765 = c2_7375; ({ const Value t1766[] = {({ const Value t1767[] = {element(p_7444, 4.0), Value(q2_7445)}; call(PX_7379, undefined, t1767, uint32_t(2)); }), ({ const Value t1768[] = {add(H5_7396, Value(0.3)), Value(q2_7445)}; call(PY_7380, undefined, t1768, uint32_t(2)); })}; invoke(t1765, NM(138), SITE(1198), t1766, uint32_t(2)); }); });
}
} }
(void)({ const Value t1769 = c2_7375; invoke(t1769, NM(137), SITE(1199), nullptr, uint32_t(0)); });
(void)({ const Value t1774 = ({ const Value t1770[] = {({ const Value t1771[] = {get(b_7374, NM(173), SITE(1200)), ({ const Value t1772 = L2_7378; ({ const Value t1773[] = {col_7437}; invoke(t1772, NM(229), SITE(1201), t1773, uint32_t(1)); }); })}; call(tone3_7390, undefined, t1771, uint32_t(2)); }), Value(0.92)}; call(css11_7376, undefined, t1770, uint32_t(2)); }); set(c2_7375, NM(49), t1774, SITE(1202)); t1774; });
(void)({ const Value t1775 = c2_7375; invoke(t1775, NM(134), SITE(1203), nullptr, uint32_t(0)); });
}
}
}
Value own8_7408 = ({ const Value t1776 = L2_7378; ({ const Value t1777[] = {get(k_7395, NM(199), SITE(1204))}; invoke(t1776, NM(229), SITE(1205), t1777, uint32_t(1)); }); }); double el2_7409 = (3.0 + (24.0 * num(rough_7401))); Value see3_7411 = (truthy(get(k_7395, NM(313), SITE(1207))) ? Value(0.25) : ({ double t1781 = ({ double t1779 = (0.2 + (0.2 * num(rough_7401))); (t1779 + (0.1 * num(({ const Value t1778[] = {Value(mid6_7406), Value(0.5), Value(3.0)}; call(G.ease_28, undefined, t1778, uint32_t(3)); })))); }); add(Value(t1781), ({ const Value t1780 = get(k_7395, NM(312), SITE(1206)); truthy(t1780) ? t1780 : Value(0.0); })); }));
(void)({ const Value t1782 = c2_7375; invoke(t1782, NM(54), SITE(1208), nullptr, uint32_t(0)); });
(void)f146(c2_7375, P14_7397);
(void)({ const Value t1783 = c2_7375; invoke(t1783, NM(254), SITE(1209), nullptr, uint32_t(0)); });
{
Value g_7450 = ({ const Value t1784 = c2_7375; ({ const Value t1785[] = {get(box10_7381, NM(0), SITE(1210)), Value(0.0), right_7382, Value(0.0)}; invoke(t1784, NM(225), SITE(1211), t1785, uint32_t(4)); }); });
{ double i_7451 = 0.0;
for (; (i_7451 <= 4.0); (i_7451 = (i_7451 + 1.0))) {
{
Value q2_7452 = f150((i_7451 / 4.0), mixc12_7377, L2_7378, own8_7408, see3_7411, far6_7403, w_7405, f3_7383, el2_7409, here3_7387);
if ((ice_7404 > 0.0)) {
(void)(q2_7452 = ({ const Value t1787[] = {q2_7452, ({ const Value t1788[] = {({ const Value t1789[] = {get(L2_7378, NM(62), SITE(1212)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L2_7378, NM(223), SITE(1213))))))}; call(mixc12_7377, undefined, t1789, uint32_t(3)); }), Value(1.0)}; call(frost_7392, undefined, t1788, uint32_t(2)); }), Value((ice_7404 * 0.94))}; call(mixc12_7377, undefined, t1787, uint32_t(3)); }));
}
(void)({ const Value t1790 = g_7450; ({ const Value t1791[] = {Value((i_7451 / 4.0)), ({ const Value t1792[] = {q2_7452}; call(css11_7376, undefined, t1792, uint32_t(1)); })}; invoke(t1790, NM(226), SITE(1214), t1791, uint32_t(2)); }); });
}
} }
(void)({ const Value t1793 = g_7450; set(c2_7375, NM(49), t1793, SITE(1215)); t1793; });
(void)({ const Value t1794 = c2_7375; ({ const Value t1795[] = {get(box10_7381, NM(0), SITE(1216)), Value((y02_7399 - 1.0)), Value(w_7405), Value((({ double t1796 = y12_7400; (t1796 - y02_7399); }) + 3.0))}; invoke(t1794, NM(235), SITE(1217), t1795, uint32_t(4)); }); });
}
if ((ice_7404 < 0.5)) {
for (Walk t1797(listed({Value(0.38), Value(0.7)})); t1797.next();) { Value u_7453 = t1797.now();
{
(void)({ const Value t1798 = c2_7375; invoke(t1798, NM(132), SITE(1218), nullptr, uint32_t(0)); });
(void)({ const Value t1799 = P14_7397; ({ const Value t1800[] = {Value(function(w151, "", 2, {u_7453, b_7374, c2_7375}, 2))}; invoke(t1799, NM(12), SITE(1219), t1800, uint32_t(1)); }); });
{ Value i_7458 = lengthOf(P14_7397, SITE(1220));
for (; truthy(({ const double t1802 = num(i_7458); i_7458 = Value((t1802 - 1.0)); t1802; })); ) {
(void)({ const Value t1803 = c2_7375; ({ const Value t1804[] = {element(element(P14_7397, i_7458), 0.0), add(element(element(P14_7397, i_7458), 1.0), Value(1.0))}; invoke(t1803, NM(138), SITE(1221), t1804, uint32_t(2)); }); });
} }
(void)({ const Value t1805 = c2_7375; invoke(t1805, NM(137), SITE(1222), nullptr, uint32_t(0)); });
(void)({ const Value t1808 = ({ const Value t1806[] = {({ const Value t1807[] = {get(L2_7378, NM(62), SITE(1223)), own8_7408, Value((0.25 + (0.6 * num(get(L2_7378, NM(223), SITE(1224))))))}; call(mixc12_7377, undefined, t1807, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_7401))))}; call(css11_7376, undefined, t1806, uint32_t(2)); }); set(c2_7375, NM(49), t1808, SITE(1225)); t1808; });
(void)({ const Value t1809 = c2_7375; invoke(t1809, NM(134), SITE(1226), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t1810 = (ice_7404 < 0.9); !t1810 ? Value(t1810) : get(land_7388, NM(295), SITE(1227)); }))) {
{
double keep4_7459 = ({ double t1811 = ((1.0 - ice_7404) * (0.62 - (0.46 * num(rough_7401)))); (t1811 * (1.0 - (0.6 * num(far6_7403)))); });
(void)({ Value t1812 = get(b_7374, NM(305), SITE(1228)); double t1813 = y02_7399; f142(K_7373, H5_7396, t1812, Value(t1813), keep4_7459, own8_7408, get(b_7374, NM(78), SITE(1229))); });
}
}
(void)({ const Value t1814 = c2_7375; invoke(t1814, NM(132), SITE(1230), nullptr, uint32_t(0)); });
(void)({ const Value t1815 = P14_7397; ({ const Value t1816[] = {Value(function(w152, "", 2, {c2_7375}, 2))}; invoke(t1815, NM(12), SITE(1231), t1816, uint32_t(1)); }); });
(void)({ const Value t1819 = ({ const Value t1817[] = {({ const Value t1818[] = {get(L2_7378, NM(62), SITE(1232)), G.BLACK3_320, Value(0.3)}; call(mixc12_7377, undefined, t1818, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far6_7403))) * (1.0 - ice_7404)))}; call(css11_7376, undefined, t1817, uint32_t(2)); }); set(c2_7375, NM(131), t1819, SITE(1233)); t1819; });
(void)({ const Value t1821 = ({ const Value t1820[] = {Value((0.8 * mid6_7406)), Value(0.8), Value(2.2)}; call(G.clamp_25, undefined, t1820, uint32_t(3)); }); set(c2_7375, NM(135), t1821, SITE(1234)); t1821; });
(void)({ const Value t1822 = c2_7375; invoke(t1822, NM(136), SITE(1235), nullptr, uint32_t(0)); });
if ((ice_7404 < 0.5)) {
{
(void)({ const Value t1823[] = {K_7373, made(SHAPE(23), {H5_7396, get(b_7374, NM(173), SITE(1236)), get(b_7374, NM(305), SITE(1237)), Value(double(i32(num(get(b_7374, NM(78), SITE(1238)))) & i32(65535.0))), run9_7402, get(k_7395, NM(199), SITE(1239)), Value((1.0 - (0.6 * num(far6_7403))))})}; call(G.waves_5254, undefined, t1823, uint32_t(2)); });
}
} else {
{
(void)({ const Value t1824 = c2_7375; invoke(t1824, NM(132), SITE(1240), nullptr, uint32_t(0)); });
{ double e_7462 = 0.0;
for (; (e_7462 < 7.0); (e_7462 = (e_7462 + 1.0))) {
{
Value X_7463 = ({ Value t1828 = get(b_7374, NM(81), SITE(1241)); add(t1828, Value(({ double t1827 = ((num(({ const Value t1826[] = {get(b_7374, NM(78), SITE(1242)), Value(3112.0), Value(e_7462)}; call(G.hash_29, undefined, t1826, uint32_t(3)); })) - 0.5) * 1.6); (t1827 * num(get(b_7374, NM(314), SITE(1243)))); }))); }); Value z_7464 = ({ const Value t1829[] = {get(b_7374, NM(173), SITE(1244)), get(b_7374, NM(305), SITE(1245)), Value((0.15 + (0.7 * num(({ const Value t1830[] = {get(b_7374, NM(78), SITE(1246)), Value(3113.0), Value(e_7462)}; call(G.hash_29, undefined, t1830, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1829, uint32_t(3)); }); Value x_7465 = ({ const Value t1831[] = {X_7463, z_7464}; call(PX_7379, undefined, t1831, uint32_t(2)); }); Value y_7466 = ({ const Value t1832[] = {H5_7396, z_7464}; call(PY_7380, undefined, t1832, uint32_t(2)); }); double r_7467 = ({ double t1834 = ((10.0 + (30.0 * num(({ const Value t1833[] = {get(b_7374, NM(78), SITE(1247)), Value(3114.0), Value(e_7462)}; call(G.hash_29, undefined, t1833, uint32_t(3)); })))) * num(f3_7383)); (t1834 / num(add(z_7464, dz_7384))); });
(void)({ const Value t1835 = c2_7375; ({ const Value t1836[] = {add(x_7465, Value(r_7467)), y_7466}; invoke(t1835, NM(139), SITE(1248), t1836, uint32_t(2)); }); });
(void)({ const Value t1837 = c2_7375; ({ const Value t1838[] = {x_7465, y_7466, Value(r_7467), Value(Jmax(1.0, (r_7467 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU8_318)}; invoke(t1837, NM(133), SITE(1249), t1838, uint32_t(7)); }); });
}
} }
(void)({ const Value t1841 = ({ const Value t1839[] = {({ const Value t1840[] = {get(L2_7378, NM(62), SITE(1250)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L2_7378, NM(223), SITE(1251))))))}; call(mixc12_7377, undefined, t1840, uint32_t(3)); }), Value((0.4 * ice_7404))}; call(css11_7376, undefined, t1839, uint32_t(2)); }); set(c2_7375, NM(49), t1841, SITE(1252)); t1841; });
(void)({ const Value t1842 = c2_7375; invoke(t1842, NM(134), SITE(1253), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1843 = c2_7375; invoke(t1843, NM(61), SITE(1254), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1847 = ({ const Value t1846 = ({ const Value t1845 = ({ const Value t1844 = get(k_7395, NM(315), SITE(1255)); !truthy(t1844) ? t1844 : Value((ice_7404 < 0.1)); }); !truthy(t1845) ? t1845 : Value(less(get(L2_7378, NM(179), SITE(1256)), Value(0.9), 0)); }); !truthy(t1846) ? t1846 : Value(less(get(here3_7387, NM(69), SITE(1257)), Value(0.1), 0)); }); !truthy(t1847) ? t1847 : Value(less(rough_7401, Value(0.85), 0)); }))) {
{ double e_7468 = 0.0;
for (; (e_7468 < 3.0); (e_7468 = (e_7468 + 1.0))) {
{
if (less(({ const Value t1849[] = {get(b_7374, NM(78), SITE(1258)), Value(3115.0), Value(e_7468)}; call(G.hash_29, undefined, t1849, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_7469 = ({ Value t1855 = ({ Value t1852 = get(b_7374, NM(81), SITE(1259)); add(t1852, Value(({ double t1851 = ((num(({ const Value t1850[] = {get(b_7374, NM(78), SITE(1260)), Value(3116.0), Value(e_7468)}; call(G.hash_29, undefined, t1850, uint32_t(3)); })) - 0.5) * 1.1); (t1851 * num(get(b_7374, NM(314), SITE(1261)))); }))); }); add(t1855, Value((30.0 * std::sin(({ double t1854 = ({ double t1853 = (num(time_7386) * 0.02); (t1853 * num(add(Value(0.5), rough_7401))); }); (t1854 + (e_7468 * 2.0)); }))))); }); Value S37_7470 = ({ const Value t1856 = W6_7394; ({ const Value t1857[] = {b_7374, X_7469}; invoke(t1856, NM(316), SITE(1262), t1857, uint32_t(2)); }); });
if (!truthy(S37_7470)) {
continue;
}
Value z_7471 = ({ const Value t1858[] = {element(S37_7470, 0.0), element(S37_7470, 1.0), Value((0.3 + (0.4 * num(({ const Value t1859[] = {get(b_7374, NM(78), SITE(1263)), Value(3117.0), Value(e_7468)}; call(G.hash_29, undefined, t1859, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1858, uint32_t(3)); }); Value x_7472 = ({ const Value t1860[] = {X_7469, z_7471}; call(PX_7379, undefined, t1860, uint32_t(2)); }); Value y_7473 = ({ const Value t1861[] = {H5_7396, z_7471}; call(PY_7380, undefined, t1861, uint32_t(2)); }); double q2_7474 = Jmax(3.4, ({ double t1862 = (8.5 * num(f3_7383)); (t1862 / num(add(z_7471, dz_7384))); })); double heel_7475 = ({ double t1863 = (q2_7474 * (0.05 + (0.28 * num(rough_7401)))); (t1863 * (less(get(here3_7387, NM(237), SITE(1264)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_7473, get(K_7373, NM(258), SITE(1265)), 1) || less(x_7472, Value((num(get(box10_7381, NM(0), SITE(1266))) - 20.0)), 0)) || less(x_7472, add(right_7382, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t1866 = ({ const Value t1864[] = {({ const Value t1865[] = {get(L2_7378, NM(62), SITE(1267)), G.WHITE3_319, Value((0.2 + (0.75 * num(get(L2_7378, NM(223), SITE(1268))))))}; call(mixc12_7377, undefined, t1865, uint32_t(3)); }), Value(0.95)}; call(css11_7376, undefined, t1864, uint32_t(2)); }); set(c2_7375, NM(49), t1866, SITE(1269)); t1866; });
(void)({ const Value t1867 = c2_7375; invoke(t1867, NM(132), SITE(1270), nullptr, uint32_t(0)); });
(void)({ const Value t1868 = c2_7375; ({ const Value t1869[] = {x_7472, Value((num(y_7473) - 1.0))}; invoke(t1868, NM(139), SITE(1271), t1869, uint32_t(2)); }); });
(void)({ const Value t1870 = c2_7375; ({ const Value t1871[] = {add(x_7472, Value(heel_7475)), Value((num(y_7473) - (q2_7474 * 1.25)))}; invoke(t1870, NM(138), SITE(1272), t1871, uint32_t(2)); }); });
(void)({ const Value t1872 = c2_7375; ({ const Value t1873[] = {add(x_7472, Value((q2_7474 * 0.5))), Value((num(y_7473) - 1.2))}; invoke(t1872, NM(138), SITE(1273), t1873, uint32_t(2)); }); });
(void)({ const Value t1874 = c2_7375; ({ const Value t1875[] = {Value((num(x_7472) - 0.8)), Value((num(y_7473) - 1.0))}; invoke(t1874, NM(139), SITE(1274), t1875, uint32_t(2)); }); });
(void)({ const Value t1876 = c2_7375; ({ const Value t1877[] = {Value((num(add(x_7472, Value(heel_7475))) - 0.6)), Value((num(y_7473) - q2_7474))}; invoke(t1876, NM(138), SITE(1275), t1877, uint32_t(2)); }); });
(void)({ const Value t1878 = c2_7375; ({ const Value t1879[] = {Value((num(x_7472) - (q2_7474 * 0.34))), Value((num(y_7473) - 1.2))}; invoke(t1878, NM(138), SITE(1276), t1879, uint32_t(2)); }); });
(void)({ const Value t1880 = c2_7375; invoke(t1880, NM(134), SITE(1277), nullptr, uint32_t(0)); });
(void)({ const Value t1885 = ({ const Value t1881[] = {({ const Value t1882[] = {get(L2_7378, NM(62), SITE(1278)), ({ const Value t1883 = L2_7378; ({ const Value t1884[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t1883, NM(229), SITE(1279), t1884, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_7377, undefined, t1882, uint32_t(3)); })}; call(css11_7376, undefined, t1881, uint32_t(1)); }); set(c2_7375, NM(49), t1885, SITE(1280)); t1885; });
(void)({ const Value t1886 = c2_7375; ({ const Value t1887[] = {Value((num(x_7472) - (q2_7474 * 0.42))), Value((num(y_7473) - 1.2)), Value((q2_7474 * 0.92)), Value(1.5)}; invoke(t1886, NM(235), SITE(1281), t1887, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_7395, NM(311), SITE(1282)), TX(101)) && less(get(b_7374, NM(173), SITE(1283)), Value(420.0), 0))) {
{
double m3_7476 = (num(f3_7383) / num(add(get(b_7374, NM(173), SITE(1284)), dz_7384))); Value dry6_7477 = get(K_7373, NM(240), SITE(1285));
(void)({ const Value t1888 = c2_7375; invoke(t1888, NM(132), SITE(1286), nullptr, uint32_t(0)); });
{ double i_7478 = 1.0;
for (; ({ double t1890 = i_7478; less(Value(t1890), lengthOf(P14_7397, SITE(1287)), 0); }); (i_7478 = (i_7478 + 1.0))) {
{
const Value t1891 = listOf(element(P14_7397, (i_7478 - 1.0))); Value xa_7479 = element(t1891, 0.0); Value ya_7480 = element(t1891, 1.0); Value X_7481 = element(t1891, 4.0); const Value t1892 = listOf(element(P14_7397, i_7478)); Value xb_7482 = element(t1892, 0.0); Value yb_7483 = element(t1892, 1.0);
if (less(({ const Value t1893[] = {get(b_7374, NM(78), SITE(1288)), Value(3118.0), Value((num(X_7481) / 26.0))}; call(G.noise_30, undefined, t1893, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_7484 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_7482) - num(xa_7479))) / 2.6)) | i32(0.0))));
{ double e_7485 = 0.0;
for (; (e_7485 < n3_7484); (e_7485 = (e_7485 + 1.0))) {
{
double u_7486 = (num(({ double t1896 = e_7485; add(Value(t1896), ({ const Value t1895[] = {get(b_7374, NM(78), SITE(1289)), Value(3119.0), Value(i_7478), Value(e_7485)}; call(G.hash_29, undefined, t1895, uint32_t(4)); })); })) / n3_7484); Value x_7487 = ({ const Value t1897[] = {xa_7479, xb_7482, Value(u_7486)}; call(G.mix_26, undefined, t1897, uint32_t(3)); }); Value y_7488 = add(({ const Value t1898[] = {ya_7480, yb_7483, Value(u_7486)}; call(G.mix_26, undefined, t1898, uint32_t(3)); }), Value(1.0)); double h4_7489 = ((1.3 + (1.2 * num(({ const Value t1899[] = {get(b_7374, NM(78), SITE(1290)), Value(3120.0), Value(i_7478), Value(e_7485)}; call(G.hash_29, undefined, t1899, uint32_t(4)); })))) * m3_7476); double sway_7490 = ({ double t1902 = ((num(({ const Value t1900 = get(here3_7387, NM(237), SITE(1291)); truthy(t1900) ? t1900 : Value(0.0); })) * (-0.02)) * h4_7489); (t1902 * (1.0 + (0.4 * std::sin(({ double t1901 = (num(time_7386) * 1.7); (t1901 + (num(X_7481) * 0.3)); }))))); });
(void)({ const Value t1903 = c2_7375; ({ const Value t1904[] = {Value((num(x_7487) - 0.6)), y_7488}; invoke(t1903, NM(139), SITE(1292), t1904, uint32_t(2)); }); });
(void)({ const Value t1905 = c2_7375; ({ const Value t1906[] = {add(x_7487, Value(sway_7490)), Value((num(y_7488) - h4_7489))}; invoke(t1905, NM(138), SITE(1293), t1906, uint32_t(2)); }); });
(void)({ const Value t1907 = c2_7375; ({ const Value t1908[] = {add(x_7487, Value(0.7)), y_7488}; invoke(t1907, NM(138), SITE(1294), t1908, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t1915 = ({ const Value t1909[] = {({ const Value t1910[] = {get(b_7374, NM(173), SITE(1295)), ({ const Value t1911[] = {({ const Value t1912 = L2_7378; ({ const Value t1913[] = {({ const Value t1914[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_7477}; call(mixc12_7377, undefined, t1914, uint32_t(3)); })}; invoke(t1912, NM(229), SITE(1296), t1913, uint32_t(1)); }); }), Value(0.5)}; call(frost_7392, undefined, t1911, uint32_t(2)); })}; call(tone3_7390, undefined, t1910, uint32_t(2)); }), Value(0.95)}; call(css11_7376, undefined, t1909, uint32_t(2)); }); set(c2_7375, NM(49), t1915, SITE(1297)); t1915; });
(void)({ const Value t1916 = c2_7375; invoke(t1916, NM(134), SITE(1298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// y 9889
double f171(double a2_7638, Value T4_7617, Value X_7623, Value d_7633, Value m3_7622) { 
return ({ Value t2319 = element(({ const Value t2317 = T4_7617; ({ const Value t2318[] = {add(X_7623, Value(a2_7638))}; invoke(t2317, NM(6), SITE(1516), t2318, uint32_t(1)); }); }), 1.0); (num(t2319) - ((num(d_7633) * 0.3) * num(m3_7622))); });
}
// even 16608
Value f327(Value q2_8707, Box* REG_8278) { 
return ({ const Value t4545 = f310(q2_8707, TX(97), REG_8278); truthy(t4545) ? t4545 : f310(q2_8707, TX(184), REG_8278); });
}
// function 16614
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value j_8712 = c.fn->held_()[0]; Box* wished_8299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_8713 = f316(j_8712, journeys9_8285, JOURNEYS_8279, seed2_8275); Value H5_8714 = ({ Arr* t4547 = array(2); spread(t4547, ({ const Value t4548 = l_8713; ({ const Value t4549[] = {wished_8299->v}; invoke(t4548, NM(41), SITE(2941), t4549, uint32_t(1)); }); })); t4547->push(f326(element(f316(add(j_8712, Value(1.0)), journeys9_8285, JOURNEYS_8279, seed2_8275), 0.0), seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279)); Value{t4547}; }); Value n3_8715 = lengthOf(l_8713, SITE(2942)); Value first3_8717 = ({ const Value t4550 = l_8713; ({ const Value t4551[] = {Value(function(w335, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2))}; invoke(t4550, NM(475), SITE(2943), t4551, uint32_t(1)); }); }); double last3_8718 = (less(first3_8717, Value(0.0), 0) ? (-1.0) : ({ double t4556 = (num(lengthOf(l_8713, SITE(2944))) - 1.0); (t4556 - num(({ const Value t4554 = ({ const Value t4553 = ({ Arr* t4552 = array(1); spread(t4552, l_8713); Value{t4552}; }); invoke(t4553, NM(177), SITE(2945), nullptr, uint32_t(0)); }); ({ const Value t4555[] = {Value(function(w336, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8278), 0)}, 2))}; invoke(t4554, NM(475), SITE(2946), t4555, uint32_t(1)); }); }))); }));
{ double i_8723 = (num(n3_8715) - 1.0);
for (; (i_8723 > Jmax(0.0, last3_8718)); (i_8723 = (i_8723 - 1.0))) {
(void)({ double t4562 = i_8723; ({ const Value t4561 = ({ const Value t4558[] = {element(H5_8714, i_8723), Value(({ Value t4559 = element(H5_8714, (i_8723 + 1.0)); (num(t4559) - f334(element(l_8713, i_8723), REG_8278)); })), ({ Value t4560 = element(H5_8714, (i_8723 + 1.0)); add(t4560, Value(f334(element(l_8713, i_8723), REG_8278))); })}; call(G.clamp_25, undefined, t4558, uint32_t(3)); }); put(H5_8714, Value(t4562), t4561); t4561; }); });
} }
{ double i_8724 = 1.0;
for (; ({ double t4564 = i_8724; (t4564 <= ((last3_8718 < 0.0) ? (num(n3_8715) - 1.0) : last3_8718)); }); (i_8724 = (i_8724 + 1.0))) {
(void)({ double t4569 = i_8724; ({ const Value t4568 = ({ const Value t4565[] = {element(H5_8714, i_8724), Value(({ Value t4566 = element(H5_8714, (i_8724 - 1.0)); (num(t4566) - f334(element(l_8713, (i_8724 - 1.0)), REG_8278)); })), ({ Value t4567 = element(H5_8714, (i_8724 - 1.0)); add(t4567, Value(f334(element(l_8713, (i_8724 - 1.0)), REG_8278))); })}; call(G.clamp_25, undefined, t4565, uint32_t(3)); }); put(H5_8714, Value(t4569), t4568); t4568; }); });
} }
return H5_8714;
}
// function 17177
Value w384(const Call& c) { (void)c;   const Value b_8866 = c.fn->held_()[0]; const Value a2_8865 = c.fn->held_()[1]; const Value kind4_8867 = c.fn->held_()[2]; const Value out7_8868 = c.fn->held_()[3];  Value c2_8869 = c[0]; 
for (Walk t4762(get(c2_8869, NM(413), SITE(3126))); t4762.next();) { Value i_8870 = t4762.now();
if (((less(get(i_8870, NM(81), SITE(3127)), b_8866, 0) && less(({ const Value t4763 = get(i_8870, NM(82), SITE(3128)); !t4763.none() ? t4763 : get(i_8870, NM(81), SITE(3129)); }), a2_8865, 3)) && (!truthy(kind4_8867) || equal(get(i_8870, NM(9), SITE(3130)), kind4_8867)))) {
(void)({ const Value t4764 = out7_8868; ({ const Value t4765[] = {i_8870}; invoke(t4764, NM(5), SITE(3131), t4765, uint32_t(1)); }); });
}
}
return undefined;
}
// function 17528
Value w411(const Call& c) { Globals& G = *now_; (void)c;   const double id_9063 = num(c.fn->held_()[0]); const Value c2_9056 = c.fn->held_()[1]; const Value T4_9060 = c.fn->held_()[2]; const Value look7_9062 = c.fn->held_()[3];  Value p_9070 = c[0]; Value i_9071 = c[1]; 
if (less(({ const Value t5136[] = {Value(id_9063), Value(56.0), i_9071}; call(G.hash_29, undefined, t5136, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5137 = element(p_9070, 0.0); Value t5138 = element(p_9070, 1.0); Value t5139 = add(Value((id_9063 * 7.0)), i_9071); f408(c2_9056, T4_9060, t5137, t5138, t5139, look7_9062, Value(object())); });
}
return undefined;
}
// ink 17856
Value f428(Value p_9197, Value f3_9198, double W6_9199, double A3_9200, Value c2_9171, Value al_9188, double w_9186) { if (missing(W6_9199)) W6_9199 = 1.0; if (missing(A3_9200)) A3_9200 = 1.0; 
if (!truthy(p_9197)) {
return undefined;
}
if (truthy(f3_9198)) {
{
(void)({ const Value t5514 = f3_9198; set(c2_9171, NM(49), t5514, SITE(3708)); t5514; });
(void)({ const Value t5515 = c2_9171; ({ const Value t5516[] = {p_9197}; invoke(t5515, NM(134), SITE(3709), t5516, uint32_t(1)); }); });
}
}
if (truthy(W6_9199)) {
{
(void)({ const double t5517 = (num(al_9188) * A3_9200); set(c2_9171, NM(151), Value(t5517), SITE(3710)); t5517; });
(void)({ const double t5518 = (w_9186 * W6_9199); set(c2_9171, NM(135), Value(t5518), SITE(3711)); t5518; });
(void)({ const Value t5519 = c2_9171; ({ const Value t5520[] = {p_9197}; invoke(t5519, NM(136), SITE(3712), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = al_9188; set(c2_9171, NM(151), t5521, SITE(3713)); t5521; });
}
}
return undefined;
}
// flowers 22453
Value w542(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ Value t7153 = listed({listed({x_9775, Value((num(y_9776) - 0.12))}), listed({add(x_9775, Value(0.04)), add(y_9776, Value(0.12))})}); f495(t7153, 0.03, ({ const Value t7152[] = {TX(369)}; call(tint4_9767, undefined, t7152, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
for (Walk t7154(listed({listed({Value(0.0), Value(0.16), TX(370)}), listed({Value(0.07), Value(0.2), TX(371)}), listed({Value(0.12), Value(0.13), TX(370)}), listed({Value(0.05), Value(0.12), TX(372)})})); t7154.next();) { const Value t7155 = listOf(t7154.now()); Value a2_9814 = element(t7155, 0.0); Value b_9815 = element(t7155, 1.0); Value q2_9816 = element(t7155, 2.0);
(void)({ const Value t7156[] = {add(x_9775, a2_9814), add(y_9776, b_9815), Value(0.05), ({ const Value t7157[] = {q2_9816}; call(tint4_9767, undefined, t7157, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7156, uint32_t(5)); });
}
return undefined;
}
// function 23598
Value w624(const Call& c) { (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_9869 = c.fn->held_()[1]; const bool fine_9864 = truthy(c.fn->held_()[2]);   
double Y_10159 = 0.98;
(void)({ const Value t8459 = c2_9849->v; invoke(t8459, NM(132), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t8460 = c2_9849->v; ({ const Value t8461[] = {Value((-0.28)), Value((Y_10159 + 0.02))}; invoke(t8460, NM(139), SITE(5515), t8461, uint32_t(2)); }); });
(void)({ const Value t8462 = c2_9849->v; ({ const Value t8463[] = {Value(0.12), Value((Y_10159 + 0.03))}; invoke(t8462, NM(138), SITE(5516), t8463, uint32_t(2)); }); });
(void)({ Value t8465 = c2_9849->v; ({ const Value t8464 = get(suit2_9869, NM(119), SITE(5517)); set(t8465, NM(131), t8464, SITE(5518)); t8464; }); });
(void)({ const double t8466 = 0.1; set(c2_9849->v, NM(135), Value(t8466), SITE(5519)); t8466; });
(void)({ const Value t8467 = c2_9849->v; invoke(t8467, NM(136), SITE(5520), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8468 = get(suit2_9869, NM(549), SITE(5521)); !truthy(t8468) ? t8468 : Value(fine_9864); }))) {
{
(void)({ const Value t8469 = c2_9849->v; invoke(t8469, NM(132), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const Value t8470 = c2_9849->v; ({ const Value t8471[] = {Value((-0.55)), Value(0.74)}; invoke(t8470, NM(139), SITE(5523), t8471, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_9849->v; ({ const Value t8473[] = {Value(0.4), Value(0.72)}; invoke(t8472, NM(138), SITE(5524), t8473, uint32_t(2)); }); });
(void)({ Value t8475 = c2_9849->v; ({ const Value t8474 = get(suit2_9869, NM(549), SITE(5525)); set(t8475, NM(131), t8474, SITE(5526)); t8474; }); });
(void)({ const double t8476 = 0.035; set(c2_9849->v, NM(135), Value(t8476), SITE(5527)); t8476; });
(void)({ const Value t8477 = c2_9849->v; invoke(t8477, NM(136), SITE(5528), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26483
Value w704(const Call& c) { (void)c;     Value v_10965 = c[0]; 
return Value((num(v_10965) * 0.8));
}
// filler 27414
Value f762(Value K_11277, Value i_11278, Value me_11279, Value s2_11280, Value len_11281, Value ahead2_11282) { Globals& G = *now_; if (missing(ahead2_11282)) ahead2_11282 = Value(false); 
if ((!truthy(me_11279) || (!equal(get(me_11279, NM(494), SITE(7841)), TX(638)) && !truthy(({ const bool t12206 = equal(get(me_11279, NM(494), SITE(7842)), TX(639)); !t12206 ? Value(t12206) : get(me_11279, NM(173), SITE(7843)); }))))) {
return null;
}
const Value t12207 = K_11277; needObject(t12207); Value c2_11283 = get(t12207, NM(99), SITE(7844)); double z_11284 = 17.35; double x_11285 = ((-num(len_11281)) * 0.3); double px3_11286 = ({ Value t12209 = ({ const Value t12208[] = {i_11278, get(me_11279, NM(850), SITE(7845))}; call(G.dockAt_529, undefined, t12208, uint32_t(2)); }); (num(t12209) - num(get(i_11278, NM(81), SITE(7846)))); });
return listed({Value(z_11284), Value(function(w763, "", 0, {K_11277, Value(z_11284), i_11278, s2_11280, Value(x_11285), Value(px3_11286), ahead2_11282, c2_11283, me_11279}, 2))});
}
// function 28394
Value w890(const Call& c) { (void)c;     Value a2_11721 = c[0]; 
return ({ const Value t13870 = a2_11721; ({ const Value t13871[] = {Value(1.0)}; invoke(t13870, NM(892), SITE(8831), t13871, uint32_t(1)); }); });
}
// function 28590
static Sleeper g920(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11783 = c[0]; 
Value a2_11784 = ({ const Value t14271 = S37_11783; ({ const Value t14272[] = {TX(867), TX(35)}; invoke(t14271, NM(888), SITE(9107), t14272, uint32_t(2)); }); }); Value b_11785 = ({ const Value t14273 = S37_11783; ({ const Value t14274[] = {({ const Value t14275 = S37_11783; ({ const Value t14276[] = {TX(925), TX(702), TX(653)}; invoke(t14275, NM(887), SITE(9108), t14276, uint32_t(3)); }); }), TX(35)}; invoke(t14273, NM(888), SITE(9109), t14274, uint32_t(2)); }); });
(void)({ const Value t14277 = b_11785; const Value t14279 = get(t14277, NM(0), SITE(9110)); const double t14280 = (num(t14279) - 0.8); set(t14277, NM(0), Value(t14280), SITE(9111)); t14280; });
(void)(co_await Each{({ const Value t14281 = S37_11783; ({ const Value t14282[] = {({ const Value t14283 = a2_11784; ({ const Value t14284[] = {Value((num(get(S37_11783, NM(0), SITE(9112))) - 0.4)), get(S37_11783, NM(74), SITE(9113))}; invoke(t14283, NM(886), SITE(9114), t14284, uint32_t(2)); }); }), ({ const Value t14285 = b_11785; ({ const Value t14286[] = {add(get(S37_11783, NM(0), SITE(9115)), Value(0.3)), get(S37_11783, NM(74), SITE(9116))}; invoke(t14285, NM(886), SITE(9117), t14286, uint32_t(2)); }); })}; invoke(t14281, NM(232), SITE(9118), t14282, uint32_t(2)); }); })});
(void)({ const double t14287 = 1.0; set(a2_11784, NM(85), Value(t14287), SITE(9119)); t14287; });
(void)({ const double t14288 = 1.0; set(b_11785, NM(85), Value(t14288), SITE(9120)); t14288; });
(void)(co_await Each{({ const Value t14289 = S37_11783; ({ const Value t14290[] = {({ const Value t14291 = a2_11784; ({ const Value t14292[] = {TX(673), Value(6.0)}; invoke(t14291, NM(890), SITE(9121), t14292, uint32_t(2)); }); }), ({ const Value t14293 = b_11785; ({ const Value t14294[] = {TX(773), Value(6.0)}; invoke(t14293, NM(890), SITE(9122), t14294, uint32_t(2)); }); })}; invoke(t14289, NM(232), SITE(9123), t14290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14295 = S37_11783; ({ const Value t14296[] = {({ const Value t14297 = b_11785; ({ const Value t14298[] = {TX(997), Value(2.0)}; invoke(t14297, NM(890), SITE(9124), t14298, uint32_t(2)); }); }), ({ const Value t14299 = a2_11784; ({ const Value t14300[] = {TX(712), Value(2.0)}; invoke(t14299, NM(890), SITE(9125), t14300, uint32_t(2)); }); })}; invoke(t14295, NM(232), SITE(9126), t14296, uint32_t(2)); }); })});
(void)({ const Value t14301 = S37_11783; ({ const Value t14302[] = {TX(997), Value((-18.0)), b_11785}; invoke(t14301, NM(870), SITE(9127), t14302, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14303 = S37_11783; ({ const Value t14304[] = {({ const Value t14305 = a2_11784; ({ const Value t14306[] = {Value(1.0)}; invoke(t14305, NM(892), SITE(9128), t14306, uint32_t(1)); }); }), ({ const Value t14307 = b_11785; ({ const Value t14308[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t14307, NM(892), SITE(9129), t14308, uint32_t(2)); }); })}; invoke(t14303, NM(232), SITE(9130), t14304, uint32_t(2)); }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30291
Value w1145(const Call& c) { (void)c;     Value m3_12274 = c[0]; 
(void)({ const double t18001 = 0.0; set(m3_12274, NM(603), Value(t18001), SITE(11676)); t18001; });
(void)({ const double t18002 = 0.0; set(m3_12274, NM(727), Value(t18002), SITE(11677)); t18002; });
(void)({ const Value t18003 = TX(1018); set(m3_12274, NM(914), t18003, SITE(11678)); t18003; });
return undefined;
}
// function 30434
Value w1170(const Call& c) { (void)c;   const Value S37_12311 = c.fn->held_()[0]; const Value t0_12326 = c.fn->held_()[1]; const Value secs_12324 = c.fn->held_()[2];   
return ({ const Value t18316 = get(S37_12311, NM(508), SITE(11896)); truthy(t18316) ? t18316 : Value(less(Value((num(get(S37_12311, NM(93), SITE(11897))) - num(t0_12326))), secs_12324, 1)); });
}
// function 30551
Value w1176(const Call& c) { (void)c;   const Value S37_12340 = c.fn->held_()[0]; const Value k_12343 = c.fn->held_()[1]; const Value T4_12342 = c.fn->held_()[2];  Value q2_12346 = c[0]; Value i_12347 = c[1]; 
return ({ const Value t18434 = S37_12340; ({ const Value t18435[] = {({ const Value t18436 = Value(function(w1177, "", 0, {k_12343, q2_12346, i_12347, S37_12340, T4_12342}, 0)); call(t18436, undefined, nullptr, uint32_t(0)); })}; invoke(t18434, NM(283), SITE(11929), t18435, uint32_t(1)); }); });
}
// function 30575
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12351 = c[0]; 
Value g_12352 = ({ const Value t18464[] = {S37_12351}; call(G.truck_930, undefined, t18464, uint32_t(1)); }); Value a2_12353 = ({ const Value t18465 = S37_12351; ({ const Value t18466[] = {TX(670), (truthy(g_12352) ? TX(32) : ({ const Value t18467 = S37_12351; ({ const Value t18468[] = {TX(35), TX(32)}; invoke(t18467, NM(887), SITE(11950), t18468, uint32_t(2)); }); }))}; invoke(t18465, NM(888), SITE(11951), t18466, uint32_t(2)); }); }); const Value t18470 = listOf((truthy(g_12352) ? ({ const Value t18469[] = {S37_12351, g_12352}; call(G.ends_931, undefined, t18469, uint32_t(2)); }) : listed({add(get(S37_12351, NM(0), SITE(11952)), Value(6.0))}))); Value b_12354 = element(t18470, 0.0);
(void)(co_await Each{({ const Value t18471 = a2_12353; ({ const Value t18472[] = {Value((num(b_12354) - 0.7)), (truthy(g_12352) ? Value(23.9) : get(G.Z_938, NM(508), SITE(11953))), made(SHAPE(169), {Value(1.1)})}; invoke(t18471, NM(886), SITE(11954), t18472, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18473 = a2_12353; ({ const Value t18474[] = {TX(663), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t18473, NM(890), SITE(11955), t18474, uint32_t(3)); }); })});
(void)({ const double t18475 = 1.0; set(a2_12353, NM(85), Value(t18475), SITE(11956)); t18475; });
(void)({ const Value t18476 = S37_12351; ({ const Value t18477[] = {TX(1187), Value((-27.0)), a2_12353, Value(0.6)}; invoke(t18476, NM(870), SITE(11957), t18477, uint32_t(4)); }); });
Value p_12355 = ({ const Value t18478 = S37_12351; ({ const Value t18479[] = {TX(1188), add(get(a2_12353, NM(0), SITE(11958)), Value(0.16)), Value((num(get(a2_12353, NM(74), SITE(11959))) - 0.02)), made(SHAPE(203), {Value(0.8)})}; invoke(t18478, NM(895), SITE(11960), t18479, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18480 = a2_12353; ({ const Value t18481[] = {TX(1189), ({ const Value t18482 = S37_12351; ({ const Value t18483[] = {Value(7.0), Value(14.0)}; invoke(t18482, NM(86), SITE(11961), t18483, uint32_t(2)); }); })}; invoke(t18480, NM(890), SITE(11962), t18481, uint32_t(2)); }); })});
(void)({ const bool t18484 = true; set(p_12355, NM(896), Value(t18484), SITE(11963)); t18484; });
(void)({ const Value t18485 = S37_12351; ({ const Value t18486[] = {TX(976), add(get(a2_12353, NM(0), SITE(11964)), Value(0.4)), get(a2_12353, NM(74), SITE(11965)), Value(90.0), made(SHAPE(184), {Value(0.3)})}; invoke(t18485, NM(901), SITE(11966), t18486, uint32_t(5)); }); });
if (truthy(({ const Value t18487 = S37_12351; ({ const Value t18488[] = {Value(0.4)}; invoke(t18487, NM(571), SITE(11967), t18488, uint32_t(1)); }); }))) {
(void)({ const Value t18489 = a2_12353; ({ const Value t18490[] = {TX(1190), Value((-22.0))}; invoke(t18489, NM(935), SITE(11968), t18490, uint32_t(2)); }); });
}
if (truthy(({ const Value t18491 = S37_12351; ({ const Value t18492[] = {Value(0.3)}; invoke(t18491, NM(571), SITE(11969), t18492, uint32_t(1)); }); }))) {
(void)({ const Value t18493 = S37_12351; ({ const Value t18494[] = {TX(1191), Value((-20.0)), a2_12353}; invoke(t18493, NM(870), SITE(11970), t18494, uint32_t(3)); }); });
}
(void)({ const Value t18495 = S37_12351; ({ const Value t18496[] = {TX(1192), Value((-28.0)), a2_12353, Value(0.5)}; invoke(t18495, NM(870), SITE(11971), t18496, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18497 = a2_12353; ({ const Value t18498[] = {TX(689), Value(0.8)}; invoke(t18497, NM(890), SITE(11972), t18498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18499 = a2_12353; ({ const Value t18500[] = {TX(743), Value(1.5)}; invoke(t18499, NM(890), SITE(11973), t18500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18501 = a2_12353; ({ const Value t18502[] = {Value((truthy(g_12352) ? 1.0 : 0.0))}; invoke(t18501, NM(892), SITE(11974), t18502, uint32_t(1)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30864
Value w1221(const Call& c) { (void)c;   const Value b_12452 = c.fn->held_()[0];  Value a2_12462 = c[0]; Value i_12463 = c[1]; 
(void)({ Value t19134 = element(b_12452, i_12463); ({ const Value t19133 = ({ Value t19132 = get(a2_12462, NM(0), SITE(12369)); add(t19132, Value((num(get(a2_12462, NM(85), SITE(12370))) * 0.5))); }); set(t19134, NM(0), t19133, SITE(12371)); t19133; }); });
(void)({ Value t19136 = element(b_12452, i_12463); ({ const Value t19135 = get(a2_12462, NM(85), SITE(12372)); set(t19136, NM(85), t19135, SITE(12373)); t19135; }); });
return undefined;
}
// function 33129
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12890 = c[0]; 
Value a2_12891 = ({ const Value t21809 = S37_12890; ({ const Value t21810[] = {TX(888), TX(35)}; invoke(t21809, NM(888), SITE(14095), t21810, uint32_t(2)); }); }); Value b_12892 = ({ const Value t21811 = S37_12890; ({ const Value t21812[] = {TX(1094), add(get(S37_12890, NM(0), SITE(14096)), Value(0.5)), get(S37_12890, NM(74), SITE(14097)), made(SHAPE(177), {({ const Value t21813 = S37_12890; ({ const Value t21814[] = {TX(1309), TX(818), TX(1310)}; invoke(t21813, NM(887), SITE(14098), t21814, uint32_t(3)); }); })})}; invoke(t21811, NM(895), SITE(14099), t21812, uint32_t(4)); }); }); Value k_12893 = ({ const Value t21815 = S37_12890; ({ const Value t21816[] = {TX(963), Value((num(get(S37_12890, NM(0), SITE(14100))) - 0.5)), add(get(S37_12890, NM(74), SITE(14101)), Value(0.03))}; invoke(t21815, NM(895), SITE(14102), t21816, uint32_t(3)); }); });
(void)({ const Value t21817 = TX(1311); set(a2_12891, NM(624), t21817, SITE(14103)); t21817; });
(void)(co_await Each{({ const Value t21818 = a2_12891; ({ const Value t21819[] = {get(S37_12890, NM(0), SITE(14104)), get(S37_12890, NM(74), SITE(14105))}; invoke(t21818, NM(886), SITE(14106), t21819, uint32_t(2)); }); })});
(void)({ const double t21820 = 1.0; set(a2_12891, NM(85), Value(t21820), SITE(14107)); t21820; });
(void)(co_await Each{({ const Value t21821 = a2_12891; ({ const Value t21822[] = {TX(328), ({ const Value t21823 = S37_12890; ({ const Value t21824[] = {Value(4.0), Value(7.0)}; invoke(t21823, NM(86), SITE(14108), t21824, uint32_t(2)); }); })}; invoke(t21821, NM(890), SITE(14109), t21822, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21825 = a2_12891; ({ const Value t21826[] = {TX(770), ({ const Value t21827 = S37_12890; ({ const Value t21828[] = {Value(5.0), Value(9.0)}; invoke(t21827, NM(86), SITE(14110), t21828, uint32_t(2)); }); })}; invoke(t21825, NM(890), SITE(14111), t21826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21829 = a2_12891; ({ const Value t21830[] = {TX(166), ({ const Value t21831 = S37_12890; ({ const Value t21832[] = {Value(3.0), Value(6.0)}; invoke(t21831, NM(86), SITE(14112), t21832, uint32_t(2)); }); })}; invoke(t21829, NM(890), SITE(14113), t21830, uint32_t(2)); }); })});
if (truthy(({ const Value t21833 = S37_12890; ({ const Value t21834[] = {Value(0.6)}; invoke(t21833, NM(571), SITE(14114), t21834, uint32_t(1)); }); }))) {
{
Value c2_12894 = ({ const Value t21835 = S37_12890; ({ const Value t21836[] = {TX(925), TX(32)}; invoke(t21835, NM(888), SITE(14115), t21836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21837 = c2_12894; ({ const Value t21838[] = {add(get(S37_12890, NM(0), SITE(14116)), Value(1.3)), get(S37_12890, NM(74), SITE(14117))}; invoke(t21837, NM(886), SITE(14118), t21838, uint32_t(2)); }); })});
(void)({ const double t21839 = (-1.0); set(c2_12894, NM(85), Value(t21839), SITE(14119)); t21839; });
(void)(co_await Each{({ const Value t21840 = S37_12890; ({ const Value t21841[] = {({ const Value t21842 = c2_12894; ({ const Value t21843[] = {TX(452), Value(2.0)}; invoke(t21842, NM(890), SITE(14120), t21843, uint32_t(2)); }); }), ({ const Value t21844 = a2_12891; ({ const Value t21845[] = {TX(45), Value(3.0)}; invoke(t21844, NM(890), SITE(14121), t21845, uint32_t(2)); }); })}; invoke(t21840, NM(232), SITE(14122), t21841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21846 = S37_12890; ({ const Value t21847[] = {({ const Value t21848 = c2_12894; ({ const Value t21849[] = {TX(166), Value(4.0)}; invoke(t21848, NM(890), SITE(14123), t21849, uint32_t(2)); }); }), ({ const Value t21850 = a2_12891; ({ const Value t21851[] = {TX(743), Value(4.0)}; invoke(t21850, NM(890), SITE(14124), t21851, uint32_t(2)); }); })}; invoke(t21846, NM(232), SITE(14125), t21847, uint32_t(2)); }); })});
(void)({ const Value t21852 = S37_12890; ({ const Value t21853[] = {({ const Value t21854 = c2_12894; ({ const Value t21855[] = {Value(1.0)}; invoke(t21854, NM(892), SITE(14126), t21855, uint32_t(1)); }); })}; invoke(t21852, NM(283), SITE(14127), t21853, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21856 = a2_12891; ({ const Value t21857[] = {TX(663), Value(2.0)}; invoke(t21856, NM(890), SITE(14128), t21857, uint32_t(2)); }); })});
(void)({ const bool t21858 = true; set(k_12893, NM(896), Value(t21858), SITE(14129)); t21858; });
(void)({ const double t21859 = 1.0; set(b_12892, NM(903), Value(t21859), SITE(14130)); t21859; });
(void)({ const bool t21860 = true; set(b_12892, NM(896), Value(t21860), SITE(14131)); t21860; });
(void)(co_await Each{({ const Value t21861 = a2_12891; ({ const Value t21862[] = {Value((-1.0))}; invoke(t21861, NM(892), SITE(14132), t21862, uint32_t(1)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ink 38131
Value f1478(Value v_13756) { 
return glue({TX(1355), v_13756, TX(74)});
}
// parts2 41168
Value f1538(Value i_14220) { Globals& G = *now_; 
if (truthy(element(G.cache_1118, i_14220))) {
return element(G.cache_1118, i_14220);
}
Value d_14221 = element(G.D3_1098, i_14220); Value a2_14222 = element(G.ART_1119, i_14220); Value ax2_14223 = get(a2_14222, NM(552), SITE(16280)); Value voids_14224 = construct(global(NM(342), SITE(16281)), nullptr, uint32_t(0)); Value c2_14226 = made(SHAPE(294), {voids_14224}); Value V3_14227 = ({ const Value t24864[] = {i_14220, d_14221}; call(G.ventsOf_1084, undefined, t24864, uint32_t(2)); }); Value E2_14228 = f1480(i_14220, d_14221);
for (Keys t24865(get(E2_14228, NM(892), SITE(16282))); t24865.next();) { Value k_14232 = t24865.now();
(void)({ Value t24870 = get(V3_14227, NM(892), SITE(16286)); ({ const Value t24869 = ({ const Value t24866[] = {({ Arr* t24867 = array(2); spread(t24867, ({ const Value t24868 = element(get(V3_14227, NM(892), SITE(16283)), k_14232); truthy(t24868) ? t24868 : Value(array()); })); spread(t24867, element(get(E2_14228, NM(892), SITE(16284)), k_14232)); Value{t24867}; })}; construct(global(NM(428), SITE(16285)), t24866, uint32_t(1)); }); put(t24870, k_14232, t24869); t24869; }); });
}
(void)({ const Value t24873 = ({ const Value t24871 = get(E2_14228, NM(1017), SITE(16287)); ({ const Value t24872[] = {Value(function(w1540, "", 1, {ax2_14223}, 2))}; invoke(t24871, NM(41), SITE(16288), t24872, uint32_t(1)); }); }); set(c2_14226, NM(1017), t24873, SITE(16289)); t24873; });
(void)({ const Value t24874 = get(E2_14228, NM(1013), SITE(16290)); set(c2_14226, NM(1013), t24874, SITE(16291)); t24874; });
(void)({ const Value t24875 = ({ const Value t24880 = listed({({ const Value t24879[] = {get(d_14221, NM(1016), SITE(16294)), get(get(V3_14227, NM(892), SITE(16295)), NM(1016), SITE(16296))}; call(G.without_1085, undefined, t24879, uint32_t(2)); }), get(d_14221, NM(1024), SITE(16297))}); ({ const Value t24881[] = {Value(function(w1541, "", 1, {ax2_14223}, 2))}; invoke(t24880, NM(41), SITE(16298), t24881, uint32_t(1)); }); }); const Value t24876 = listOf(t24875); ({ const Value t24877 = element(t24876, 0.0); set(c2_14226, NM(1047), t24877, SITE(16292)); t24877; }); ({ const Value t24878 = element(t24876, 1.0); set(c2_14226, NM(1048), t24878, SITE(16293)); t24878; }); t24875; });
if (truthy(lengthOf(get(V3_14227, NM(156), SITE(16299)), SITE(16300)))) {
(void)({ const Value t24884 = ({ const Value t24882 = get(V3_14227, NM(156), SITE(16301)); ({ const Value t24883[] = {Value(function(w1544, "", 1, {ax2_14223}, 2))}; invoke(t24882, NM(41), SITE(16302), t24883, uint32_t(1)); }); }); set(c2_14226, NM(1049), t24884, SITE(16303)); t24884; });
}
(void)({ const Value t24886 = ({ const Value t24885[] = {get(d_14221, NM(892), SITE(16304)), ax2_14223, voids_14224}; call(G.make3_1103, undefined, t24885, uint32_t(3)); }); set(c2_14226, NM(892), t24886, SITE(16305)); t24886; });
for (Walk t24887(listed({TX(643), TX(1394), TX(1395), TX(1396), TX(1397), TX(1398), TX(761), TX(142), TX(1399), TX(1400), TX(1401), TX(1402), TX(1403), TX(1404), TX(771), TX(1405), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(1411), TX(1412), TX(22), TX(1413), TX(1414), TX(1415), TX(1416)})); t24887.next();) { Value k_14249 = t24887.now();
(void)({ const Value t24889 = f1539((truthy(element(get(V3_14227, NM(892), SITE(16307)), k_14249)) ? ({ const Value t24888[] = {element(d_14221, k_14249), element(get(V3_14227, NM(892), SITE(16306)), k_14249)}; call(G.without_1085, undefined, t24888, uint32_t(2)); }) : element(d_14221, k_14249)), ax2_14223); put(c2_14226, k_14249, t24889); t24889; });
}
Value K_14229 = ({ const Value t24890[] = {i_14220}; call(G.kindsOf_1035, undefined, t24890, uint32_t(1)); }); Value S37_14230 = ({ const Value t24891 = made(SHAPE(295), {Value(array()), Value(array()), Value(array())}); set(c2_14226, NM(1003), t24891, SITE(16308)); t24891; });
for (Walk t24892(listed({listed({TX(1397), TX(476)}), listed({TX(1395), TX(1417)}), listed({TX(1396), TX(555)})})); t24892.next();) { const Value t24893 = listOf(t24892.now()); Value k_14250 = element(t24893, 0.0); Value z_14251 = element(t24893, 1.0);
{
Value real3_14252 = Value(array());
(void)({ const Value t24901 = ({ const Value t24899 = ({ const Value t24897 = ({ const Value t24894 = Value(array()); ({ const Value t24895[] = {({ const Value t24896 = element(d_14221, k_14250); truthy(t24896) ? t24896 : Value(array()); })}; invoke(t24894, NM(360), SITE(16309), t24895, uint32_t(1)); }); }); ({ const Value t24898[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t24897, NM(447), SITE(16310), t24898, uint32_t(1)); }); }); ({ const Value t24900[] = {Value(function(w1548, "", 1, {}, 2))}; invoke(t24899, NM(4), SITE(16311), t24900, uint32_t(1)); }); }); ({ const Value t24902[] = {Value(function(w1549, "", 2, {V3_14227, k_14250, K_14229, z_14251, d_14221, real3_14252, ax2_14223, S37_14230}, 2))}; invoke(t24901, NM(12), SITE(16312), t24902, uint32_t(1)); }); });
(void)({ const Value t24903 = (truthy(lengthOf(real3_14252, SITE(16313))) ? f1539(real3_14252, ax2_14223) : null); put(S37_14230, k_14250, t24903); t24903; });
}
}
{
Value F6_14262 = ({ const Value t24904[] = {i_14220}; call(G.formsOf_1042, undefined, t24904, uint32_t(1)); });
(void)({ const Value t24909 = ({ const Value t24907 = ({ const Value t24905 = F6_14262; ({ const Value t24906[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t24905, NM(4), SITE(16314), t24906, uint32_t(1)); }); }); ({ const Value t24908[] = {Value(function(w1555, "", 1, {ax2_14223}, 2))}; invoke(t24907, NM(41), SITE(16315), t24908, uint32_t(1)); }); }); set(S37_14230, NM(1004), t24909, SITE(16316)); t24909; });
(void)({ const Value t24910 = (truthy(lengthOf(f1551(TX(1418), F6_14262), SITE(16317))) ? f1539(f1551(TX(1418), F6_14262), ax2_14223) : null); set(S37_14230, NM(267), t24910, SITE(16318)); t24910; });
(void)({ const Value t24911 = (truthy(lengthOf(f1551(TX(1419), F6_14262), SITE(16319))) ? f1539(f1551(TX(1419), F6_14262), ax2_14223) : null); set(S37_14230, NM(1052), t24911, SITE(16320)); t24911; });
}
if (truthy(get(d_14221, NM(538), SITE(16321)))) {
(void)({ const Value t24918 = ({ const Value t24912 = global(NM(2), SITE(16322)); ({ const Value t24913[] = {({ const Value t24916 = ({ const Value t24914 = global(NM(2), SITE(16323)); ({ const Value t24915[] = {get(d_14221, NM(538), SITE(16324))}; invoke(t24914, NM(3), SITE(16325), t24915, uint32_t(1)); }); }); ({ const Value t24917[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24916, NM(41), SITE(16326), t24917, uint32_t(1)); }); })}; invoke(t24912, NM(1053), SITE(16327), t24913, uint32_t(1)); }); }); set(c2_14226, NM(538), t24918, SITE(16328)); t24918; });
}
for (Walk t24919(listed({TX(1420), TX(1421), TX(1422), TX(1423)})); t24919.next();) { Value k_14272 = t24919.now();
(void)({ const Value t24921 = ({ const Value t24920[] = {element(d_14221, k_14272), ax2_14223}; call(G.kitOf2_1106, undefined, t24920, uint32_t(2)); }); put(c2_14226, k_14272, t24921); t24921; });
}
if (truthy(element(G.MOTOR_1105, i_14220))) {
{
const Value t24922 = listOf(element(G.MOTOR_1105, i_14220)); Value a3_14273 = element(t24922, 0.0); Value b_14274 = element(t24922, 1.0); Value e_14275 = element(t24922, 2.0); Value f3_14276 = element(t24922, 3.0);
for (Walk t24923(listed({TX(1420), TX(1421), TX(1422)})); t24923.next();) { Value k_14277 = t24923.now();
for (Walk t24924(({ const Value t24925 = element(c2_14226, k_14277); truthy(t24925) ? t24925 : Value(array()); })); t24924.next();) { Value q2_14278 = t24924.now();
(void)({ const bool t24926 = ((((!equal(get(q2_14278, NM(1054), SITE(16329)), TX(1424)) && less(element(get(q2_14278, NM(766), SITE(16330)), 0.0), a3_14273, 3)) && less(element(get(q2_14278, NM(766), SITE(16331)), 1.0), b_14274, 3)) && less(element(get(q2_14278, NM(766), SITE(16332)), 2.0), e_14275, 2)) && less(element(get(q2_14278, NM(766), SITE(16333)), 3.0), f3_14276, 2)); set(q2_14278, NM(387), Value(t24926), SITE(16334)); t24926; });
}
}
}
}
(void)({ const Value t24929 = ({ const Value t24927 = ax2_14223; ({ const Value t24928[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24927, NM(41), SITE(16335), t24928, uint32_t(1)); }); }); set(c2_14226, NM(1055), t24929, SITE(16336)); t24929; });
return ({ const Value t24930 = c2_14226; put(G.cache_1118, i_14220, t24930); t24930; });
}
// seg2 41773
Value f1591(double r0_14499, double r12_14500, double e_14501, Value h4_14502, double v_14503, Value ctx_14280, Value tone3_14298, Value base9_14308) { if (missing(v_14503)) v_14503 = 1.0; 
(void)({ const Value t26062 = ctx_14280; invoke(t26062, NM(132), SITE(17281), nullptr, uint32_t(0)); });
(void)({ const Value t26063 = ctx_14280; ({ const Value t26064[] = {Value(0.0), Value(0.0), Value(r12_14500), Value((-e_14501)), Value(e_14501)}; invoke(t26063, NM(146), SITE(17282), t26064, uint32_t(5)); }); });
(void)({ const Value t26065 = ctx_14280; ({ const Value t26066[] = {Value(0.0), Value(0.0), Value(r0_14499), Value((e_14501 * 0.94)), Value(((-e_14501) * 0.94)), Value(true)}; invoke(t26065, NM(146), SITE(17283), t26066, uint32_t(6)); }); });
(void)({ const Value t26067 = ctx_14280; invoke(t26067, NM(137), SITE(17284), nullptr, uint32_t(0)); });
(void)({ const Value t26069 = ({ const Value t26068[] = {h4_14502}; call(tone3_14298, undefined, t26068, uint32_t(1)); }); set(ctx_14280, NM(49), t26069, SITE(17285)); t26069; });
(void)({ const double t26070 = (num(base9_14308) * v_14503); set(ctx_14280, NM(151), Value(t26070), SITE(17286)); t26070; });
(void)({ const Value t26071 = ctx_14280; invoke(t26071, NM(134), SITE(17287), nullptr, uint32_t(0)); });
return undefined;
}
// function 42750
Value w1644(const Call& c) { (void)c;   const Value c2_14689 = c.fn->held_()[0];  Value p_14874 = c[0]; Value i_14875 = c[1]; 
return ({ const Value t26945 = c2_14689; const Value t26946 = element(t26945, (truthy(i_14875) ? TX(87) : TX(88))); ({ const Value t26947[] = {element(p_14874, 0.0), Value((({ Value t26948 = element(p_14874, 1.0); (num(t26948) - num(element(p_14874, 2.0))); }) - 1.0))}; call(t26946, t26945, t26947, uint32_t(2)); }); });
}
// function 43650
Value w1674(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_15094 = c.fn->held_()[0]; const Value world_15079 = c.fn->held_()[1];  Value X_15110 = c[0]; 
return Value(({ Value t27356 = f1669(X_15110, world_15079); (num(t27356) - G.OURS_33); }));
}
// function 43925
Value w1729(const Call& c) { (void)c;   const Value mid6_15313 = c.fn->held_()[0]; const Value Q_15287 = c.fn->held_()[1]; const Value e_15400 = c.fn->held_()[2];  Value i_15401 = c[0]; 
return Value(({ double t27747 = f1724(element(Q_15287, i_15401)); (t27747 + (num(e_15400) * 0.17)); }));
}
// function 48547
Value w1833(const Call& c) { (void)c;     Value x_16709 = c[0]; 
return x_16709;
}
// function 48772
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const double b_16815 = num(c.fn->held_()[0]);  Value u_16819 = c[0]; 
double o_16820 = (({ double t30203 = Jround(({ Value t30202 = ({ const Value t30201[] = {u_16819}; call(G.clamp_25, undefined, t30201, uint32_t(1)); }); (num(t30202) * (G.TX_1343 - 1.0)); })); (t30203 * num(G.NV_1317)); }) * 3.0);
return ({ Value t30204 = f1838(o_16820, Value(0.8), undefined); f1842(t30204, f1838(o_16820, Value(13.0), undefined), b_16815); });
}
// fronts14 51083
Value f1925(Box* f3_17139, Box* dz_17131, Box* s2_17141, Box* carX_17145, Value box10_17119, Box* right_17149, Box* smear_17212, Value world_17120, Box* near11_17254, Box* clearOf_17261, Box* PX_17150, Box* PY_17151, Box* line8_17207, Box* c2_17118, Box* L2_17171, Box* hour_17187, Box* win3_17191, Box* yh_17147, Box* H0_17144, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Box* land_17136, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* white2_17165, Box* here3_17142, Box* time_17133, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* kit__17218) { Globals& G = *now_; 
double z_17799 = 60.0; double m3_17800 = (num(f3_17139->v) / num(add(Value(z_17799), dz_17131->v))); double G14_17801 = 17.0; double a2_17802 = std::floor((((num(s2_17141->v) - ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(21382)))) / m3_17800)) - 30.0) / G14_17801)); double b_17803 = std::ceil((num(add(add(s2_17141->v, Value(((num(right_17149->v) - num(carX_17145->v)) / m3_17800))), Value(12.0))) / G14_17801)); double blur3_17804 = (num(smear_17212->v) * m3_17800);
{ Box* i_17805 = box(Value(a2_17802));
for (bool t33028 = false;; t33028 = true) { if (t33028) { i_17805 = box(i_17805->v); (i_17805->v = Value((num(i_17805->v) + 1.0)));
 } if (!less(i_17805->v, Value(b_17803), 2)) break;
{
double X_17806 = (num(i_17805->v) * G14_17801); Value t_17808 = ({ const Value t33029 = near11_17254->v; ({ const Value t33030[] = {Value(function(w1927, "", 1, {Value(X_17806)}, 2))}; invoke(t33029, NM(326), SITE(21383), t33030, uint32_t(1)); }); });
if (((!truthy(t_17808) || less(f1926(0.0, world_17120, i_17805), Value(0.66), 1)) || !f2146(Value((X_17806 + 8.0)), Value(24.0), near11_17254))) {
continue;
}
double W6_17809 = ((10.0 + (6.0 * num(f1926(1.0, world_17120, i_17805)))) * m3_17800); double fl_17810 = (1.0 + double(i32((num(f1926(2.0, world_17120, i_17805)) * 3.0)) | i32(0.0))); double H5_17811 = (((fl_17810 * 2.9) + 0.8) * m3_17800); Value x_17812 = f2094(Value(X_17806), Value(z_17799), carX_17145, s2_17141, f3_17139, dz_17131); double y_17813 = (f2095(({ const Value t33031 = world_17120; ({ const Value t33032[] = {Value((X_17806 + 7.0))}; invoke(t33031, NM(338), SITE(21384), t33032, uint32_t(1)); }); }), Value(z_17799), yh_17147, H0_17144, f3_17139, dz_17131) + 2.0); Value gable_17814 = f1926(3.0, world_17120, i_17805); double roof4_17815 = (less(gable_17814, Value(0.75), 0) ? ((2.2 + (2.4 * num(f1926(4.0, world_17120, i_17805)))) * m3_17800) : (0.5 * m3_17800)); Value wall4_17816 = ({ Value t33033 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t33033, double(i32((num(f1926(5.0, world_17120, i_17805)) * 5.0)) | i32(0.0))); }); Value ink_17817 = ({ const Value t33034[] = {line8_17207->v, Value(0.55)}; call(G.css_1312, undefined, t33034, uint32_t(2)); });
(void)({ const Value t33035 = ink_17817; set(c2_17118->v, NM(131), t33035, SITE(21385)); t33035; });
(void)({ const double t33036 = 1.0; set(c2_17118->v, NM(135), Value(t33036), SITE(21386)); t33036; });
if (truthy(({ const Value t33037 = get(get(world_17120, NM(62), SITE(21387)), NM(358), SITE(21388)); !truthy(t33037) ? t33037 : Value(less(f1926(9.0, world_17120, i_17805), Value(0.42), 0)); }))) {
{
(void)({ const Value t33038 = get(world_17120, NM(62), SITE(21389)); ({ const Value t33039[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), x_17812, Value(y_17813), Value(m3_17800), made(SHAPE(371), {Value((7.4 + (2.0 * num(f1926(1.0, world_17120, i_17805))))), Value(2.0), ({ Value t33040 = get(world_17120, NM(72), SITE(21390)); add(t33040, Value((num(i_17805->v) * 7.0))); })})}; invoke(t33038, NM(358), SITE(21391), t33039, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t33041 = c2_17118->v; invoke(t33041, NM(132), SITE(21392), nullptr, uint32_t(0)); });
(void)({ const Value t33042 = c2_17118->v; ({ const Value t33043[] = {x_17812, Value((y_17813 - H5_17811)), Value(W6_17809), Value(H5_17811)}; invoke(t33042, NM(227), SITE(21393), t33043, uint32_t(4)); }); });
(void)({ Value t33049 = c2_17118->v; ({ const Value t33048 = ({ const Value t33044[] = {({ const Value t33045[] = {({ const Value t33046 = L2_17171->v; ({ const Value t33047[] = {wall4_17816}; invoke(t33046, NM(229), SITE(21394), t33047, uint32_t(1)); }); }), get(L2_17171->v, NM(62), SITE(21395)), Value(0.2)}; call(G.mixc_1313, undefined, t33045, uint32_t(3)); })}; call(G.css_1312, undefined, t33044, uint32_t(1)); }); set(t33049, NM(49), t33048, SITE(21396)); t33048; }); });
(void)({ const Value t33050 = c2_17118->v; invoke(t33050, NM(134), SITE(21397), nullptr, uint32_t(0)); });
(void)({ const Value t33051 = c2_17118->v; invoke(t33051, NM(136), SITE(21398), nullptr, uint32_t(0)); });
(void)({ const Value t33052 = c2_17118->v; invoke(t33052, NM(132), SITE(21399), nullptr, uint32_t(0)); });
if (less(gable_17814, Value(0.3), 0)) {
{
(void)({ const Value t33053 = c2_17118->v; ({ const Value t33054[] = {Value((num(x_17812) - (0.4 * m3_17800))), Value((y_17813 - H5_17811))}; invoke(t33053, NM(139), SITE(21400), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_17118->v; ({ const Value t33056[] = {add(x_17812, Value((W6_17809 / 2.0))), Value(((y_17813 - H5_17811) - (roof4_17815 * 1.3)))}; invoke(t33055, NM(138), SITE(21401), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_17118->v; ({ const Value t33058[] = {add(add(x_17812, Value(W6_17809)), Value((0.4 * m3_17800))), Value((y_17813 - H5_17811))}; invoke(t33057, NM(138), SITE(21402), t33058, uint32_t(2)); }); });
}
} else {
if (less(gable_17814, Value(0.75), 0)) {
{
(void)({ const Value t33059 = c2_17118->v; ({ const Value t33060[] = {Value((num(x_17812) - (0.4 * m3_17800))), Value((y_17813 - H5_17811))}; invoke(t33059, NM(139), SITE(21403), t33060, uint32_t(2)); }); });
(void)({ const Value t33061 = c2_17118->v; ({ const Value t33062[] = {add(x_17812, Value((0.9 * m3_17800))), Value(((y_17813 - H5_17811) - roof4_17815))}; invoke(t33061, NM(138), SITE(21404), t33062, uint32_t(2)); }); });
(void)({ const Value t33063 = c2_17118->v; ({ const Value t33064[] = {Value((num(add(x_17812, Value(W6_17809))) - (0.9 * m3_17800))), Value(((y_17813 - H5_17811) - roof4_17815))}; invoke(t33063, NM(138), SITE(21405), t33064, uint32_t(2)); }); });
(void)({ const Value t33065 = c2_17118->v; ({ const Value t33066[] = {add(add(x_17812, Value(W6_17809)), Value((0.4 * m3_17800))), Value((y_17813 - H5_17811))}; invoke(t33065, NM(138), SITE(21406), t33066, uint32_t(2)); }); });
Value q2_17823 = add(x_17812, Value((W6_17809 * 0.72)));
(void)({ const Value t33067 = c2_17118->v; ({ const Value t33068[] = {q2_17823, Value(((y_17813 - H5_17811) - (roof4_17815 * 0.8)))}; invoke(t33067, NM(139), SITE(21407), t33068, uint32_t(2)); }); });
(void)({ const Value t33069 = c2_17118->v; ({ const Value t33070[] = {q2_17823, Value((((y_17813 - H5_17811) - roof4_17815) - (1.0 * m3_17800)))}; invoke(t33069, NM(138), SITE(21408), t33070, uint32_t(2)); }); });
(void)({ const Value t33071 = c2_17118->v; ({ const Value t33072[] = {add(q2_17823, Value((0.8 * m3_17800))), Value((((y_17813 - H5_17811) - roof4_17815) - (1.0 * m3_17800)))}; invoke(t33071, NM(138), SITE(21409), t33072, uint32_t(2)); }); });
(void)({ const Value t33073 = c2_17118->v; ({ const Value t33074[] = {add(q2_17823, Value((0.8 * m3_17800))), Value(((y_17813 - H5_17811) - (roof4_17815 * 0.8)))}; invoke(t33073, NM(138), SITE(21410), t33074, uint32_t(2)); }); });
}
} else {
(void)({ const Value t33075 = c2_17118->v; ({ const Value t33076[] = {Value((num(x_17812) - (0.2 * m3_17800))), Value(((y_17813 - H5_17811) - roof4_17815)), Value((W6_17809 + (0.4 * m3_17800))), Value(roof4_17815)}; invoke(t33075, NM(227), SITE(21411), t33076, uint32_t(4)); }); });
}
}
(void)({ const Value t33077 = c2_17118->v; invoke(t33077, NM(137), SITE(21412), nullptr, uint32_t(0)); });
(void)({ Value t33083 = c2_17118->v; ({ const Value t33082 = ({ const Value t33078[] = {({ const Value t33079[] = {({ const Value t33080 = L2_17171->v; ({ const Value t33081[] = {(less(gable_17814, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t33080, NM(350), SITE(21413), t33081, uint32_t(1)); }); }), get(L2_17171->v, NM(62), SITE(21414)), Value(0.2)}; call(G.mixc_1313, undefined, t33079, uint32_t(3)); })}; call(G.css_1312, undefined, t33078, uint32_t(1)); }); set(t33083, NM(49), t33082, SITE(21415)); t33082; }); });
(void)({ const Value t33084 = c2_17118->v; invoke(t33084, NM(134), SITE(21416), nullptr, uint32_t(0)); });
(void)({ const Value t33085 = c2_17118->v; invoke(t33085, NM(136), SITE(21417), nullptr, uint32_t(0)); });
double nw_17818 = Jmax(2.0, Jround(((W6_17809 / m3_17800) / 3.0))); bool shopF_17819 = less(f1926(6.0, world_17120, i_17805), Value(0.4), 0); double open__17820 = ({ double t33089 = ({ Value t33088 = ({ const Value t33086[] = {get(L2_17171->v, NM(321), SITE(21418)), f1926(8.0, world_17120, i_17805), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1348, undefined, t33086, uint32_t(5)); }); (num(t33088) * (1.0 - (0.8 * num(({ const Value t33087[] = {hour_17187->v, add(Value(22.0), f1926(9.0, world_17120, i_17805)), add(Value(22.1), f1926(9.0, world_17120, i_17805))}; call(G.ease_28, undefined, t33087, uint32_t(3)); }))))); }); (t33089 * (less(hour_17187->v, add(Value(5.0), f1926(9.0, world_17120, i_17805)), 0) ? 0.2 : 1.0)); });
{ double u_17824 = 0.0;
for (; (u_17824 < fl_17810); (u_17824 = (u_17824 + 1.0))) {
{ double j_17825 = 0.0;
for (; (j_17825 < nw_17818); (j_17825 = (j_17825 + 1.0))) {
{
double wx_17826 = (num(add(x_17812, Value(((W6_17809 * (j_17825 + 0.5)) / nw_17818)))) - (0.55 * m3_17800)); double wy_17827 = (y_17813 - (((u_17824 * 2.9) + 2.3) * m3_17800)); Value on13_17828 = ({ const Value t33092[] = {({ const Value t33093[] = {i_17805->v, Value(j_17825), Value((u_17824 + 7.0))}; call(G.hash_29, undefined, t33093, uint32_t(3)); }), ({ const Value t33094[] = {i_17805->v, Value(j_17825), Value((u_17824 + 8.0))}; call(G.hash_29, undefined, t33094, uint32_t(3)); })}; call(win3_17191->v, undefined, t33092, uint32_t(2)); });
if ((!truthy(u_17824) && shopF_17819)) {
continue;
}
(void)({ Value t33101 = c2_17118->v; ({ const Value t33100 = ({ const Value t33095[] = {({ const Value t33096[] = {({ const Value t33097[] = {({ const Value t33098 = L2_17171->v; ({ const Value t33099[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t33098, NM(229), SITE(21419), t33099, uint32_t(1)); }); }), get(L2_17171->v, NM(62), SITE(21420)), Value(0.3)}; call(G.mixc_1313, undefined, t33097, uint32_t(3)); }), G.WARM7_1385, Value((0.85 * num(on13_17828)))}; call(G.mixc_1313, undefined, t33096, uint32_t(3)); })}; call(G.css_1312, undefined, t33095, uint32_t(1)); }); set(t33101, NM(49), t33100, SITE(21421)); t33100; }); });
(void)({ const Value t33102 = c2_17118->v; ({ const Value t33103[] = {Value(wx_17826), Value(wy_17827), Value((1.1 * m3_17800)), Value((1.35 * m3_17800))}; invoke(t33102, NM(235), SITE(21422), t33103, uint32_t(4)); }); });
if (truthy(({ const bool t33104 = (blur3_17804 < 9.0); !t33104 ? Value(t33104) : Value(u_17824); }))) {
(void)({ const Value t33105 = c2_17118->v; ({ const Value t33106[] = {Value(wx_17826), Value(wy_17827), Value((1.1 * m3_17800)), Value((1.35 * m3_17800))}; invoke(t33105, NM(332), SITE(21423), t33106, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_17819) {
{
(void)({ Value t33112 = c2_17118->v; ({ const Value t33111 = ({ const Value t33107[] = {({ const Value t33108[] = {({ const Value t33109 = L2_17171->v; ({ const Value t33110[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t33109, NM(229), SITE(21424), t33110, uint32_t(1)); }); }), G.WARM7_1385, Value((0.55 * open__17820))}; call(G.mixc_1313, undefined, t33108, uint32_t(3)); })}; call(G.css_1312, undefined, t33107, uint32_t(1)); }); set(t33112, NM(49), t33111, SITE(21425)); t33111; }); });
(void)({ const Value t33113 = c2_17118->v; ({ const Value t33114[] = {add(x_17812, Value((0.6 * m3_17800))), Value((y_17813 - (2.4 * m3_17800))), Value((W6_17809 - (1.2 * m3_17800))), Value((2.0 * m3_17800))}; invoke(t33113, NM(235), SITE(21426), t33114, uint32_t(4)); }); });
(void)({ Value t33120 = c2_17118->v; ({ const Value t33119 = ({ const Value t33115[] = {({ const Value t33116 = L2_17171->v; ({ const Value t33117[] = {({ Value t33118 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t33118, double(i32((num(f1926(7.0, world_17120, i_17805)) * 3.0)) | i32(0.0))); })}; invoke(t33116, NM(229), SITE(21427), t33117, uint32_t(1)); }); })}; call(G.css_1312, undefined, t33115, uint32_t(1)); }); set(t33120, NM(49), t33119, SITE(21428)); t33119; }); });
(void)({ const Value t33121 = c2_17118->v; invoke(t33121, NM(132), SITE(21429), nullptr, uint32_t(0)); });
(void)({ const Value t33122 = c2_17118->v; ({ const Value t33123[] = {add(x_17812, Value((0.4 * m3_17800))), Value((y_17813 - (2.9 * m3_17800)))}; invoke(t33122, NM(139), SITE(21430), t33123, uint32_t(2)); }); });
(void)({ const Value t33124 = c2_17118->v; ({ const Value t33125[] = {Value((num(add(x_17812, Value(W6_17809))) - (0.4 * m3_17800))), Value((y_17813 - (2.9 * m3_17800)))}; invoke(t33124, NM(138), SITE(21431), t33125, uint32_t(2)); }); });
(void)({ const Value t33126 = c2_17118->v; ({ const Value t33127[] = {add(x_17812, Value(W6_17809)), Value((y_17813 - (2.3 * m3_17800)))}; invoke(t33126, NM(138), SITE(21432), t33127, uint32_t(2)); }); });
(void)({ const Value t33128 = c2_17118->v; ({ const Value t33129[] = {x_17812, Value((y_17813 - (2.3 * m3_17800)))}; invoke(t33128, NM(138), SITE(21433), t33129, uint32_t(2)); }); });
(void)({ const Value t33130 = c2_17118->v; invoke(t33130, NM(134), SITE(21434), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w1925(const Call& c) { (void)c; Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17119 = c.fn->held_()[4]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17120 = c.fn->held_()[7]; Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17121 = c.fn->held_()[27]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f1925(f3_17139, dz_17131, s2_17141, carX_17145, box10_17119, right_17149, smear_17212, world_17120, near11_17254, clearOf_17261, PX_17150, PY_17151, line8_17207, c2_17118, L2_17171, hour_17187, win3_17191, yh_17147, H0_17144, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, kit__17218)); }
// fill 52034
Value f1986(Value o_18290, Value a2_18291, Box* tone3_17211, Value z_18275, Box* L2_17171, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; if (missing(a2_18291)) a2_18291 = Value(1.0); 
return ({ const Value t34697[] = {({ const Value t34698[] = {f2114(z_18275, ({ const Value t34699 = L2_17171->v; ({ const Value t34700[] = {o_18290}; invoke(t34699, NM(229), SITE(22356), t34700, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(22357)), Value((0.35 * num(get(L2_17171->v, NM(179), SITE(22358)))))}; call(G.mixc_1313, undefined, t34698, uint32_t(3)); }), a2_18291}; call(G.css_1312, undefined, t34697, uint32_t(2)); });
}
Value w1986(const Call& c) { (void)c; Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18275 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17121 = c.fn->held_()[5]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1986(c[0], c[1], tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); }
// PX 49890
Value f2094(Value X_19094, Value z_19095, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131) { 
return add(carX_17145->v, Value(({ double t36681 = ((num(X_19094) - num(s2_17141->v)) * num(f3_17139->v)); (t36681 / num(add(z_19095, dz_17131->v))); })));
}
Value w2094(const Call& c) { (void)c; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2094(c[0], c[1], carX_17145, s2_17141, f3_17139, dz_17131)); }
// signAt 50381
Value f2139(Value X_19251, Value world_17120, Box* land_17136) { Globals& G = *now_; 
Value q2_19252 = ({ const Value t36936 = world_17120; ({ const Value t36937[] = {X_19251}; invoke(t36936, NM(87), SITE(23647), t36937, uint32_t(1)); }); });
return ({ Value t36942 = ({ const Value t36938[] = {q2_19252}; call(G.farOf_43, undefined, t36938, uint32_t(1)); }); add(t36942, ({ const Value t36939[] = {q2_19252, Value((-1.0)), ({ const Value t36940 = get(land_17136->v, NM(77), SITE(23648)); ({ const Value t36941[] = {X_19251, Value((-1.0))}; invoke(t36940, NM(480), SITE(23649), t36941, uint32_t(2)); }); })}; call(G.signOff_799, undefined, t36939, uint32_t(3)); })); });
}
// lit 55331
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value K_19756 = c.fn->held_()[0];   
return ({ const Value t37814 = K_19756; ({ const Value t37815[] = {G.WARM3_262, Value(0.0)}; invoke(t37814, NM(188), SITE(24318), t37815, uint32_t(2)); }); });
}
// function 58643
Value w2328(const Call& c) { (void)c;   const Value d_20445 = c.fn->held_()[0];  Value i_20449 = c[0]; 
return Value(less(element(d_20445, i_20449), Value(0.03), 1));
}
// function 58845
Value w2346(const Call& c) { (void)c;   const Value W6_20547 = c.fn->held_()[0]; const Value H5_20548 = c.fn->held_()[1];  Value u_20569 = c[0]; 
return listed({listed({Value((num(W6_20547) * num(u_20569))), Value(0.0)}), listed({Value((num(W6_20547) * num(u_20569))), Value((num(H5_20548) * (0.9 + (0.1 * std::sin((M_PI * num(u_20569)))))))})});
}
// function 63765
Value w2434(const Call& c) { (void)c;   const double Xa_21122 = num(c.fn->held_()[0]); const Value Xb_21123 = c.fn->held_()[1];  Value q3_21137 = c[0]; 
return Value((((equal(get(q3_21137, NM(9), SITE(26062)), TX(97)) && !truthy(get(q3_21137, NM(1115), SITE(26063)))) && less(get(q3_21137, NM(82), SITE(26064)), Value(Xa_21122), 1)) && less(get(q3_21137, NM(81), SITE(26065)), Xb_21123, 0)));
}
// function 67236
Value w2548(const Call& c) { (void)c;   const Value z_21926 = c.fn->held_()[0]; const double X_21939 = num(c.fn->held_()[1]);  Value q2_21944 = c[0]; 
return Value((((equal(get(q2_21944, NM(9), SITE(27085)), TX(159)) && less(get(q2_21944, NM(74), SITE(27086)), Value(55.0), 1)) && ({ Value t42284 = get(q2_21944, NM(74), SITE(27087)); less(t42284, add(z_21926, Value(30.0)), 0); })) && (std::fabs((num(get(q2_21944, NM(81), SITE(27088))) - X_21939)) < 34.0)));
}
// over13 76252
Value f2760(Value K_23916, Value n3_23917, Value z_23918, Value i0_23919, Value N8_23920, Value x02_23921, Value dx_23922, Value SP_23923, Value Y_23924) { Globals& G = *now_; 
if (truthy(({ const Value t46387[] = {K_23916, TX(185)}; call(G.either_2177, undefined, t46387, uint32_t(2)); }))) {
{
if (equal(z_23918, Value(3600.0))) {
(void)f2738(K_23916);
}
if (truthy(({ const Value t46391 = ({ const Value t46390 = ({ const Value t46388[] = {K_23916, TX(1900)}; call(G.either_2177, undefined, t46388, uint32_t(2)); }); truthy(t46390) ? t46390 : ({ const Value t46389[] = {K_23916, TX(1901)}; call(G.either_2177, undefined, t46389, uint32_t(2)); }); }); !truthy(t46391) ? t46391 : element(G.WALL2_2179, z_23918); }))) {
(void)f2740(K_23916, n3_23917, z_23918, i0_23919, N8_23920, x02_23921, dx_23922, SP_23923, Y_23924);
}
if (truthy(({ const bool t46395 = (equal(z_23918, Value(95.0)) || equal(z_23918, Value(68.0))); !t46395 ? Value(t46395) : ({ const Value t46394 = get(({ Value t46392 = get(K_23916, NM(344), SITE(29459)); element(t46392, get(K_23916, NM(345), SITE(29460))); }), NM(1110), SITE(29461)); truthy(t46394) ? t46394 : get(({ Value t46393 = get(K_23916, NM(344), SITE(29462)); element(t46393, get(K_23916, NM(347), SITE(29463))); }), NM(1110), SITE(29464)); }); }))) {
(void)f2597(K_23916, z_23918, i0_23919, N8_23920, x02_23921, dx_23922, SP_23923, Y_23924, G.SAND2_2150);
}
if (truthy(({ const bool t46397 = equal(z_23918, Value(95.0)); !t46397 ? Value(t46397) : ({ const Value t46396[] = {K_23916, TX(1900)}; call(G.either_2177, undefined, t46396, uint32_t(2)); }); }))) {
(void)f2745(K_23916);
}
}
}
if (truthy(({ const bool t46401 = (equal(z_23918, Value(3600.0)) || equal(z_23918, Value(7500.0))); !t46401 ? Value(t46401) : ({ const Value t46400 = ({ const Value t46398[] = {K_23916, TX(1846)}; call(G.either_2177, undefined, t46398, uint32_t(2)); }); truthy(t46400) ? t46400 : ({ const Value t46399[] = {K_23916, TX(97)}; call(G.either_2177, undefined, t46399, uint32_t(2)); }); }); }))) {
(void)f2742(K_23916, n3_23917, z_23918, i0_23919, N8_23920, x02_23921, dx_23922, SP_23923, Y_23924);
}
if (truthy(({ const Value t46402[] = {K_23916, TX(1903)}; call(G.either_2177, undefined, t46402, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2180, z_23918))) {
(void)f2753(K_23916, n3_23917, z_23918, i0_23919, N8_23920, x02_23921, dx_23922, SP_23923, Y_23924);
}
if (truthy(element(G.POOLS_2182, z_23918))) {
(void)f2755(K_23916, n3_23917, z_23918, i0_23919, N8_23920, dx_23922);
}
if (truthy(element(G.BLADES_2181, z_23918))) {
(void)f2757(K_23916, n3_23917, z_23918, i0_23919, N8_23920, x02_23921, dx_23922, SP_23923, Y_23924);
}
if (equal(z_23918, Value(68.0))) {
(void)f2748(K_23916);
}
}
}
if (truthy(({ const Value t46404 = ({ const Value t46403[] = {K_23916, TX(1904)}; call(G.either_2177, undefined, t46403, uint32_t(2)); }); !truthy(t46404) ? t46404 : element(G.ROWS_2_2183, z_23918); }))) {
(void)f2758(K_23916, n3_23917, z_23918, i0_23919, N8_23920, x02_23921, dx_23922, SP_23923, Y_23924);
}
return undefined;
}
Value w2760(const Call& c) { (void)c;  return Value(f2760(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// spread2 77837
double f2781(double n3_24036, Box* i_24029, Value world_24017) { Globals& G = *now_; 
Value v_24037 = ({ double t46612 = ((num(i_24029->v) * 0.6180339887) * ((n3_24036 == 1.0) ? 1.0 : 2.0)); add(Value(t46612), ({ const Value t46611[] = {get(world_24017, NM(72), SITE(29628)), Value(2370.0), Value(n3_24036)}; call(G.hash_29, undefined, t46611, uint32_t(3)); })); });
return (num(v_24037) - std::floor(num(v_24037)));
}
// function 78412
Value w2811(const Call& c) { (void)c;   const Value c2_24261 = c.fn->held_()[0];   
return ({ const Value t47197 = c2_24261; invoke(t47197, NM(134), SITE(29915), nullptr, uint32_t(0)); });
}
// P14 81610
Value f2851(Value i2_24704, Value lo_24699, Value q2_24697, Value hi_24700, Value S37_24698) { 
return (less(i2_24704, Value(0.0), 0) ? lo_24699 : (less(i2_24704, get(q2_24697, NM(1548), SITE(30416)), 3) ? hi_24700 : element(get(S37_24698, NM(571), SITE(30415)), i2_24704)));
}
// function 84030
Value w2982(const Call& c) { (void)c;   const Value K_25499 = c.fn->held_()[0]; const Value Q_25500 = c.fn->held_()[1]; const Value U2_25501 = c.fn->held_()[2]; const double X_25506 = num(c.fn->held_()[3]); const Value i_25504 = c.fn->held_()[4];   
return f2988(K_25499, Q_25500, U2_25501, Value(X_25506), i_25504);
}
// function 85001
Value w3091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t51825[] = {Value(0.014)}; call(G.space_2464, undefined, t51825, uint32_t(1)); });
}
// at11 85315
Value f3109(Value az_26415, double h4_26416, Value turn4_26376, Value v0_26409) { 
return ({ const Value t52231[] = {add(v0_26409, az_26415), Value(h4_26416)}; call(turn4_26376, undefined, t52231, uint32_t(2)); });
}
// redtower 89435
Value f3282(Value K_27795, double X_27796, double D9_27797) { Globals& G = *now_; if (missing(D9_27797)) D9_27797 = 820.0; 
const Value t55129 = K_27795; needObject(t55129); Value L2_27798 = get(t55129, NM(190), SITE(34797)); Value mixc12_27799 = get(t55129, NM(189), SITE(34798)); Value css11_27800 = get(t55129, NM(188), SITE(34799)); Value tone3_27801 = get(t55129, NM(248), SITE(34800)); Value c2_27802 = get(t55129, NM(99), SITE(34801)); double m3_27803 = ({ Value t55130 = get(K_27795, NM(154), SITE(34802)); (num(t55130) / num(add(Value(D9_27797), get(K_27795, NM(249), SITE(34803))))); }); Value x_27804 = ({ const Value t55131 = K_27795; ({ const Value t55132[] = {Value(X_27796), Value(D9_27797)}; invoke(t55131, NM(260), SITE(34804), t55132, uint32_t(2)); }); });
if ((less(x_27804, Value((num(get(get(K_27795, NM(204), SITE(34805)), NM(0), SITE(34806))) - (70.0 * m3_27803))), 0) || less(x_27804, add(get(K_27795, NM(264), SITE(34807)), Value((70.0 * m3_27803))), 1))) {
return undefined;
}
Value P14_27805 = ({ const Value t55133[] = {K_27795, x_27804, ({ const Value t55134 = K_27795; ({ const Value t55135[] = {Value((num(({ const Value t55136 = get(K_27795, NM(90), SITE(34808)); ({ const Value t55137[] = {Value(X_27796)}; invoke(t55136, NM(338), SITE(34809), t55137, uint32_t(1)); }); })) - 4.0)), Value(D9_27797)}; invoke(t55134, NM(261), SITE(34810), t55135, uint32_t(2)); }); }), Value(m3_27803), TX(1427)}; call(G.pen5_2630, undefined, t55133, uint32_t(5)); }); Value n3_27806 = ({ const Value t55138[] = {K_27795}; call(G.eve3_2639, undefined, t55138, uint32_t(1)); }); Value o_27807 = ({ const Value t55139[] = {({ const Value t55140[] = {({ const Value t55141[] = {({ const Value t55142[] = {Value(D9_27797), ({ const Value t55143 = L2_27798; ({ const Value t55144[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t55143, NM(229), SITE(34811), t55144, uint32_t(1)); }); })}; call(tone3_27801, undefined, t55142, uint32_t(2)); }), get(L2_27798, NM(62), SITE(34812)), Value((0.3 * (1.0 - num(get(L2_27798, NM(223), SITE(34813))))))}; call(mixc12_27799, undefined, t55141, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_27806)))}; call(mixc12_27799, undefined, t55140, uint32_t(3)); })}; call(css11_27800, undefined, t55139, uint32_t(1)); }); Value w_27808 = ({ const Value t55145[] = {({ const Value t55146[] = {({ const Value t55147[] = {({ const Value t55148[] = {Value(D9_27797), ({ const Value t55149 = L2_27798; ({ const Value t55150[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t55149, NM(229), SITE(34814), t55150, uint32_t(1)); }); })}; call(tone3_27801, undefined, t55148, uint32_t(2)); }), get(L2_27798, NM(62), SITE(34815)), Value((0.3 * (1.0 - num(get(L2_27798, NM(223), SITE(34816))))))}; call(mixc12_27799, undefined, t55147, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_27806)))}; call(mixc12_27799, undefined, t55146, uint32_t(3)); })}; call(css11_27800, undefined, t55145, uint32_t(1)); });
if (less(n3_27806, Value(0.05), 1)) {
(void)({ const Value t55151[] = {K_27795, x_27804, ({ const Value t55152 = P14_27805; ({ const Value t55153[] = {Value(150.0)}; invoke(t55152, NM(198), SITE(34817), t55153, uint32_t(1)); }); }), Value((190.0 * m3_27803)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_27806)))}; call(G.glow2_1917, undefined, t55151, uint32_t(6)); });
}
double lw_27810 = Jmax(1.0, (2.6 * m3_27803));
(void)f3284(0.0, 145.0, o_27807, (lw_27810 * 1.7), lw_27810, P14_27805);
Value X12_27812 = Value(array());
{ double h4_27820 = 0.0; double i_27821 = 0.0;
for (; (h4_27820 < 250.0); (i_27821 = (i_27821 + 1.0))) {
{
double s2_27822 = ((h4_27820 < 145.0) ? Jmax(9.0, (num(f3283(h4_27820)) * 0.75)) : 9.0); double q2_27823 = Jmin(250.0, (h4_27820 + s2_27822));
(void)({ const Value t55155 = X12_27812; ({ const Value t55156[] = {listed({listed({Value((-num(f3283(h4_27820)))), Value(h4_27820)}), listed({f3283(q2_27823), Value(q2_27823)})}), listed({listed({f3283(h4_27820), Value(h4_27820)}), listed({Value((-num(f3283(q2_27823)))), Value(q2_27823)})}), listed({listed({Value((-num(f3283(q2_27823)))), Value(q2_27823)}), listed({f3283(q2_27823), Value(q2_27823)})})}; invoke(t55155, NM(5), SITE(34818), t55156, uint32_t(3)); }); });
(void)(h4_27820 = q2_27823);
}
} }
(void)({ const Value t55157 = P14_27805; ({ const Value t55158[] = {X12_27812, o_27807, Value(Jmax(0.55, (lw_27810 * 0.42)))}; invoke(t55157, NM(205), SITE(34819), t55158, uint32_t(3)); }); });
(void)({ const Value t55159 = P14_27805; ({ const Value t55160[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_27807}; invoke(t55159, NM(456), SITE(34820), t55160, uint32_t(3)); }); });
(void)f3284(145.0, 170.0, o_27807, (lw_27810 * 1.4), lw_27810, P14_27805);
(void)f3284(170.0, 198.0, w_27808, (lw_27810 * 1.4), lw_27810, P14_27805);
(void)f3284(198.0, 226.0, o_27807, (lw_27810 * 1.3), lw_27810, P14_27805);
(void)f3284(226.0, 250.0, w_27808, (lw_27810 * 1.2), lw_27810, P14_27805);
(void)({ const Value t55161 = P14_27805; ({ const Value t55162[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_27807, Value(false)}; invoke(t55161, NM(203), SITE(34821), t55162, uint32_t(3)); }); });
(void)({ const Value t55163 = P14_27805; ({ const Value t55164[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_27808, Value(false)}; invoke(t55163, NM(204), SITE(34822), t55164, uint32_t(6)); }); });
(void)({ const Value t55165 = P14_27805; ({ const Value t55166[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_27808, Value(false)}; invoke(t55165, NM(204), SITE(34823), t55166, uint32_t(6)); }); });
(void)({ const Value t55167 = P14_27805; ({ const Value t55168[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_27808, Value(false)}; invoke(t55167, NM(204), SITE(34824), t55168, uint32_t(6)); }); });
(void)({ const Value t55169 = P14_27805; ({ const Value t55170[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t55171[] = {({ const Value t55172[] = {({ const Value t55173[] = {({ const Value t55174 = L2_27798; ({ const Value t55175[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t55174, NM(229), SITE(34825), t55175, uint32_t(1)); }); }), get(L2_27798, NM(238), SITE(34826)), Value(0.3)}; call(mixc12_27799, undefined, t55173, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_27806}; call(mixc12_27799, undefined, t55172, uint32_t(3)); })}; call(css11_27800, undefined, t55171, uint32_t(1)); }), Value(false)}; invoke(t55169, NM(204), SITE(34827), t55170, uint32_t(6)); }); });
(void)({ const Value t55176 = P14_27805; ({ const Value t55177[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_27808, Value(false)}; invoke(t55176, NM(204), SITE(34828), t55177, uint32_t(6)); }); });
if (less(n3_27806, Value(0.05), 1)) {
{
(void)({ const Value t55179 = ({ const Value t55178[] = {G.RED12_2623, n3_27806}; call(css11_27800, undefined, t55178, uint32_t(2)); }); set(c2_27802, NM(49), t55179, SITE(34829)); t55179; });
(void)({ const Value t55180 = c2_27802; ({ const Value t55181[] = {Value((num(x_27804) - 1.0)), Value((num(({ const Value t55182 = P14_27805; ({ const Value t55183[] = {Value(334.0)}; invoke(t55182, NM(198), SITE(34830), t55183, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t55180, NM(235), SITE(34831), t55181, uint32_t(4)); }); });
}
}
return undefined;
}
// function 89965
Value w3345(const Call& c) { (void)c;   const Value c2_28165 = c.fn->held_()[0]; const Value PX_28170 = c.fn->held_()[1]; const Value za_28211 = c.fn->held_()[2]; const Value ha_28212 = c.fn->held_()[3]; const Value PY_28171 = c.fn->held_()[4]; const Value world_28169 = c.fn->held_()[5];  Value X_28216 = c[0]; Value i_28217 = c[1]; 
return ({ const Value t56337 = c2_28165; const Value t56338 = element(t56337, (truthy(i_28217) ? TX(87) : TX(88))); ({ const Value t56339[] = {({ const Value t56340[] = {X_28216, ({ const Value t56341[] = {X_28216}; call(za_28211, undefined, t56341, uint32_t(1)); })}; call(PX_28170, undefined, t56340, uint32_t(2)); }), ({ Value t56344 = ({ const Value t56342[] = {X_28216}; call(za_28211, undefined, t56342, uint32_t(1)); }); f3341(X_28216, t56344, ({ const Value t56343[] = {X_28216}; call(ha_28212, undefined, t56343, uint32_t(1)); }), PY_28171, world_28169); })}; call(t56338, t56337, t56339, uint32_t(2)); }); });
}
// cranes 91242
Value f3442(Value K_29014, Value i_29015, Value T4_29016) { Globals& G = *now_; 
Value P14_29017 = ({ const Value t58581[] = {K_29014, T4_29016}; call(G.at6_2743, undefined, t58581, uint32_t(2)); }); Value q2_29018 = ({ const Value t58582 = T4_29016; ({ const Value t58583[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t58582, NM(197), SITE(36379), t58583, uint32_t(1)); }); }); Value w_29019 = ({ const Value t58584 = T4_29016; ({ const Value t58585[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t58584, NM(197), SITE(36380), t58585, uint32_t(1)); }); }); double n3_29020 = 5.0;
(void)({ const Value t58586[] = {K_29014, P14_29017, Value(140.0), T4_29016}; call(G.quay3_2756, undefined, t58586, uint32_t(4)); });
{ double e_29021 = 0.0;
for (; (e_29021 < 16.0); (e_29021 = (e_29021 + 1.0))) {
{ double k_29022 = 0.0;
for (; ({ double t58591 = k_29022; (t58591 < (1.0 + double(i32((num(({ const Value t58589 = T4_29016; ({ const Value t58590[] = {Value((30.0 + e_29021))}; invoke(t58589, NM(97), SITE(36381), t58590, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_29022 = (k_29022 + 1.0))) {
(void)({ const Value t58592 = P14_29017; ({ const Value t58593[] = {Value(((-120.0) + (e_29021 * 15.0))), Value((k_29022 * 2.6)), Value(14.0), Value(2.5), ({ const Value t58594 = T4_29016; ({ const Value t58595[] = {({ Value t58598 = G.BAND_2626; element(t58598, Jmod(double(i32(num(({ double t58597 = ({ double t58596 = (e_29021 * 3.0); (t58596 + (k_29022 * 5.0)); }); add(Value(t58597), get(i_29015, NM(72), SITE(36382))); }))) & i32(255.0)), 8.0)); })}; invoke(t58594, NM(197), SITE(36383), t58595, uint32_t(1)); }); }), Value(false)}; invoke(t58592, NM(204), SITE(36384), t58593, uint32_t(6)); }); });
} }
} }
{ double j_29023 = 0.0;
for (; (j_29023 < n3_29020); (j_29023 = (j_29023 + 1.0))) {
{
double a2_29024 = ({ double t58602 = ((j_29023 - 2.0) * 46.0); (t58602 + (12.0 * num(({ const Value t58600 = T4_29016; ({ const Value t58601[] = {Value(j_29023)}; invoke(t58600, NM(97), SITE(36385), t58601, uint32_t(1)); }); })))); }); double up6_29025 = (less(({ const Value t58603 = T4_29016; ({ const Value t58604[] = {Value((10.0 + j_29023))}; invoke(t58603, NM(97), SITE(36386), t58604, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_29026 = listed({listed({listed({Value((a2_29024 - 9.0)), Value(0.0)}), listed({Value((a2_29024 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_29024 + 9.0)), Value(0.0)}), listed({Value((a2_29024 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_29024 - 9.0)), Value(14.0)}), listed({Value((a2_29024 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_29024 - 9.0)), Value(38.0)}), listed({Value((a2_29024 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29024 - 9.0)), Value(14.0)}), listed({Value((a2_29024 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29024 + 2.0)), Value(46.0)}), listed({Value((a2_29024 + 4.0)), Value(66.0)}), listed({Value((a2_29024 + 9.0)), Value(46.0)})}), (truthy(up6_29025) ? listed({listed({Value((a2_29024 - 9.0)), Value(44.0)}), listed({Value((a2_29024 - 30.0)), Value(84.0)}), listed({Value((a2_29024 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_29024 - 48.0)), Value(44.0)}), listed({Value((a2_29024 + 24.0)), Value(44.0)})})), (truthy(up6_29025) ? listed({listed({Value((a2_29024 + 24.0)), Value(44.0)}), listed({Value((a2_29024 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_29024 - 44.0)), Value(45.0)}), listed({Value((a2_29024 + 4.0)), Value(66.0)}), listed({Value((a2_29024 + 22.0)), Value(45.0)})}))});
(void)({ const Value t58605 = P14_29017; ({ const Value t58606[] = {l_29026, (truthy(double(i32(j_29023) & i32(1.0))) ? w_29019 : q2_29018), Value(Jmax(1.1, (1.5 * num(get(P14_29017, NM(191), SITE(36387))))))}; invoke(t58605, NM(205), SITE(36388), t58606, uint32_t(3)); }); });
if (!truthy(up6_29025)) {
{
double x_29027 = ((a2_29024 - 28.0) + (22.0 * std::sin(({ double t58607 = (num(get(K_29014, NM(94), SITE(36389))) * 0.05); (t58607 + (j_29023 * 2.0)); })))); double y_29028 = (16.0 + (12.0 * std::sin(({ double t58608 = (num(get(K_29014, NM(94), SITE(36390))) * 0.07); (t58608 + j_29023); }))));
(void)({ const Value t58609 = P14_29017; ({ const Value t58610[] = {listed({listed({listed({Value(x_29027), Value(44.0)}), listed({Value(x_29027), Value(y_29028)})})}), get(T4_29016, NM(195), SITE(36391)), Value(0.7)}; invoke(t58609, NM(205), SITE(36392), t58610, uint32_t(3)); }); });
(void)({ const Value t58611 = P14_29017; ({ const Value t58612[] = {Value((x_29027 - 5.0)), Value((y_29028 - 2.6)), Value(10.0), Value(2.5), ({ const Value t58613 = T4_29016; ({ const Value t58614[] = {({ Value t58615 = G.BAND_2626; element(t58615, Jmod(((j_29023 * 3.0) + 1.0), 8.0)); })}; invoke(t58613, NM(197), SITE(36393), t58614, uint32_t(1)); }); }), Value(false)}; invoke(t58611, NM(204), SITE(36394), t58612, uint32_t(6)); }); });
}
}
if (less(({ const Value t58616[] = {K_29014}; call(G.eve3_2639, undefined, t58616, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t58617 = T4_29016; ({ const Value t58618[] = {({ const Value t58619 = P14_29017; ({ const Value t58620[] = {Value((a2_29024 + 4.0))}; invoke(t58619, NM(76), SITE(36395), t58620, uint32_t(1)); }); }), ({ const Value t58621 = P14_29017; ({ const Value t58622[] = {Value(66.0)}; invoke(t58621, NM(198), SITE(36396), t58622, uint32_t(1)); }); }), Value(1.6)}; invoke(t58617, NM(180), SITE(36397), t58618, uint32_t(3)); }); });
(void)({ const Value t58623 = T4_29016; ({ const Value t58624[] = {({ const Value t58625 = P14_29017; ({ const Value t58626[] = {Value((a2_29024 - 9.0))}; invoke(t58625, NM(76), SITE(36398), t58626, uint32_t(1)); }); }), ({ const Value t58627 = P14_29017; ({ const Value t58628[] = {Value(44.0)}; invoke(t58627, NM(198), SITE(36399), t58628, uint32_t(1)); }); }), Value(1.4)}; invoke(t58623, NM(180), SITE(36400), t58624, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3442(const Call& c) { (void)c;  return Value(f3442(c[0], c[1], c[2])); }
// kombinat 91275
Value f3444(Value K_29039, Value i_29040, Value T4_29041) { Globals& G = *now_; 
Value P14_29042 = ({ const Value t58685[] = {K_29039, T4_29041}; call(G.at6_2743, undefined, t58685, uint32_t(2)); }); Value q2_29043 = get(T4_29041, NM(197), SITE(36435)); const Value t58686 = K_29039; needObject(t58686); Value L2_29044 = get(t58686, NM(190), SITE(36436)); double n3_29045 = 9.0; Value st4_29046 = ({ const Value t58687 = T4_29041; ({ const Value t58688[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t58687, NM(197), SITE(36437), t58688, uint32_t(1)); }); });
(void)({ const Value t58689[] = {K_29039, P14_29042, Value(190.0), T4_29041}; call(G.quay3_2756, undefined, t58689, uint32_t(4)); });
{ double e_29049 = 0.0;
for (; (e_29049 < 7.0); (e_29049 = (e_29049 + 1.0))) {
{
double a2_29050 = ({ double t58693 = ((-150.0) + (e_29049 * 22.0)); (t58693 + (6.0 * num(({ const Value t58691 = T4_29041; ({ const Value t58692[] = {Value(e_29049)}; invoke(t58691, NM(97), SITE(36438), t58692, uint32_t(1)); }); })))); });
(void)({ const Value t58694 = P14_29042; ({ const Value t58695[] = {Value(a2_29050), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t58696 = T4_29041; ({ const Value t58697[] = {Value((20.0 + e_29049))}; invoke(t58696, NM(97), SITE(36439), t58697, uint32_t(1)); }); }))))), ({ const Value t58698[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_29043, undefined, t58698, uint32_t(1)); })}; invoke(t58694, NM(204), SITE(36440), t58695, uint32_t(5)); }); });
}
} }
{ double e_29051 = 0.0;
for (; (e_29051 < 6.0); (e_29051 = (e_29051 + 1.0))) {
{
double a2_29052 = (14.0 + (e_29051 * 21.0)); double h4_29053 = (34.0 + (40.0 * num(({ const Value t58700 = T4_29041; ({ const Value t58701[] = {Value((40.0 + e_29051))}; invoke(t58700, NM(97), SITE(36441), t58701, uint32_t(1)); }); }))));
(void)({ const Value t58702 = P14_29042; ({ const Value t58703[] = {Value(a2_29052), Value(0.0), Value(5.0), Value(h4_29053), st4_29046}; invoke(t58702, NM(204), SITE(36442), t58703, uint32_t(5)); }); });
(void)({ const Value t58704 = P14_29042; ({ const Value t58705[] = {({ const Value t58706 = global(NM(126), SITE(36443)); ({ const Value t58707[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3445, "", 2, {Value(a2_29052), Value(h4_29053)}, 2))}; invoke(t58706, NM(127), SITE(36444), t58707, uint32_t(2)); }); }), st4_29046, Value(1.0)}; invoke(t58704, NM(205), SITE(36445), t58705, uint32_t(3)); }); });
}
} }
Value l_29047 = Value(array());
{ double e_29056 = 0.0;
for (; (e_29056 < 14.0); (e_29056 = (e_29056 + 1.0))) {
(void)({ const Value t58709 = l_29047; ({ const Value t58710[] = {listed({listed({Value((10.0 + (e_29056 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_29056 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_29056 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t58711 = T4_29041; ({ const Value t58712[] = {Value((60.0 + e_29056))}; invoke(t58711, NM(97), SITE(36446), t58712, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_29056 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t58713 = T4_29041; ({ const Value t58714[] = {Value((60.0 + e_29056))}; invoke(t58713, NM(97), SITE(36447), t58714, uint32_t(1)); }); })))))})})}; invoke(t58709, NM(5), SITE(36448), t58710, uint32_t(2)); }); });
} }
(void)({ const Value t58715 = P14_29042; ({ const Value t58716[] = {l_29047, st4_29046, Value(1.1)}; invoke(t58715, NM(205), SITE(36449), t58716, uint32_t(3)); }); });
for (Walk t58717(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t58717.next();) { const Value t58718 = listOf(t58717.now()); Value a2_29057 = element(t58718, 0.0); Value h4_29058 = element(t58718, 1.0); Value red_29059 = element(t58718, 2.0);
{
(void)({ const Value t58719 = P14_29042; ({ const Value t58720[] = {listed({listed({Value((num(a2_29057) - 3.4)), Value(0.0)}), listed({Value((num(a2_29057) - 2.0)), h4_29058}), listed({add(a2_29057, Value(2.0)), h4_29058}), listed({add(a2_29057, Value(3.4)), Value(0.0)})}), ({ const Value t58721[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_29043, undefined, t58721, uint32_t(1)); })}; invoke(t58719, NM(203), SITE(36450), t58720, uint32_t(2)); }); });
if (truthy(red_29059)) {
{ double e_29060 = 0.0;
for (; (e_29060 < 4.0); (e_29060 = (e_29060 + 1.0))) {
(void)({ const Value t58723 = P14_29042; ({ const Value t58724[] = {Value(({ double t58725 = (num(a2_29057) - 2.8); (t58725 + (0.16 * e_29060)); })), Value((num(h4_29058) * (0.32 + (e_29060 * 0.19)))), Value((5.4 - (0.3 * e_29060))), Value((num(h4_29058) * 0.09)), ({ const Value t58726[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29043, undefined, t58726, uint32_t(1)); }), Value(false)}; invoke(t58723, NM(204), SITE(36451), t58724, uint32_t(6)); }); });
} }
}
(void)({ const Value t58727[] = {K_29039, P14_29042, a2_29057, h4_29058, Value(5.0), Value(60.0), Value(0.8), a2_29057}; call(G.steam_2688, undefined, t58727, uint32_t(8)); });
if ((less(({ const Value t58728[] = {K_29039}; call(G.eve3_2639, undefined, t58728, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_29039, NM(94), SITE(36452))) * 2.2)), a2_29057))) > 0.0))) {
(void)({ const Value t58729 = T4_29041; ({ const Value t58730[] = {({ const Value t58731 = P14_29042; ({ const Value t58732[] = {a2_29057}; invoke(t58731, NM(76), SITE(36453), t58732, uint32_t(1)); }); }), ({ const Value t58733 = P14_29042; ({ const Value t58734[] = {h4_29058}; invoke(t58733, NM(198), SITE(36454), t58734, uint32_t(1)); }); }), Value(2.0), G.RED12_2623}; invoke(t58729, NM(180), SITE(36455), t58730, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t58735[] = {K_29039}; call(G.eve3_2639, undefined, t58735, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_29061 = Value(array());
{ double e_29062 = 0.0;
for (; (e_29062 < 90.0); (e_29062 = (e_29062 + 1.0))) {
(void)({ const Value t58737 = pts3_29061; ({ const Value t58738[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t58739 = T4_29041; ({ const Value t58740[] = {Value((100.0 + e_29062))}; invoke(t58739, NM(97), SITE(36456), t58740, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t58741 = T4_29041; ({ const Value t58742[] = {Value((200.0 + e_29062))}; invoke(t58741, NM(97), SITE(36457), t58742, uint32_t(1)); }); })), 2.4))))})}; invoke(t58737, NM(5), SITE(36458), t58738, uint32_t(1)); }); });
} }
(void)({ const Value t58743[] = {K_29039, P14_29042, pts3_29061, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t58744[] = {K_29039}; call(G.eve3_2639, undefined, t58744, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_1966, undefined, t58743, uint32_t(6)); });
}
}
double fl_29048 = (6.0 + (2.0 * num(({ const Value t58745[] = {Value(3.0), Value(9.0), Value((num(get(K_29039, NM(94), SITE(36459))) * 3.0))}; call(G.noise_30, undefined, t58745, uint32_t(3)); }))));
(void)({ const Value t58746 = P14_29042; ({ const Value t58747[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_29048 * 0.6))), Value((-60.0)), Value((58.0 + fl_29048))}), listed({Value((-57.6)), Value((58.0 + (fl_29048 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t58748 = K_29039; ({ const Value t58749[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t58748, NM(188), SITE(36460), t58749, uint32_t(2)); }); })}; invoke(t58746, NM(456), SITE(36461), t58747, uint32_t(2)); }); });
(void)({ const Value t58750 = P14_29042; ({ const Value t58751[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_29046, Value(1.4)}; invoke(t58750, NM(205), SITE(36462), t58751, uint32_t(3)); }); });
if (less(({ const Value t58752[] = {K_29039}; call(G.eve3_2639, undefined, t58752, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t58753[] = {K_29039, ({ const Value t58754 = P14_29042; ({ const Value t58755[] = {Value((-60.0))}; invoke(t58754, NM(76), SITE(36463), t58755, uint32_t(1)); }); }), ({ const Value t58756 = P14_29042; ({ const Value t58757[] = {Value(62.0)}; invoke(t58756, NM(198), SITE(36464), t58757, uint32_t(1)); }); }), Value((30.0 * num(get(P14_29042, NM(191), SITE(36465))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t58758[] = {K_29039}; call(G.eve3_2639, undefined, t58758, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t58753, uint32_t(6)); });
}
return undefined;
}
Value w3444(const Call& c) { (void)c;  return Value(f3444(c[0], c[1], c[2])); }
// ground2 96082
Value f3545(Value sc_29747, Value L2_29748, Value i_29749, Value at11_29750, Value out7_29751) { Globals& G = *now_; 
Value T4_29752 = ({ const Value t60036[] = {sc_29747, L2_29748, at11_29750, out7_29751}; call(G.tools_2939, undefined, t60036, uint32_t(4)); }); const Value t60037 = T4_29752; needObject(t60037); Value a2_29753 = get(t60037, NM(100), SITE(37113)); Value flat9_29754 = get(t60037, NM(605), SITE(37114)); Value box10_29755 = get(t60037, NM(204), SITE(37115)); Value S03_29756 = get(out7_29751, NM(81), SITE(37116)); Value S110_29757 = ({ Value t60038 = get(out7_29751, NM(81), SITE(37117)); add(t60038, get(out7_29751, NM(11), SITE(37118))); }); bool fuel2_29758 = equal(get(i_29749, NM(9), SITE(37119)), TX(17));
Value C3_29763 = get(({ const Value t60039 = sc_29747; ({ const Value t60040[] = {get(i_29749, NM(81), SITE(37120)), Value(36.0), ({ const Value t60041 = sc_29747; ({ const Value t60042[] = {get(i_29749, NM(81), SITE(37121)), Value(36.0)}; invoke(t60041, NM(264), SITE(37122), t60042, uint32_t(2)); }); }), Value(1.0)}; invoke(t60039, NM(1631), SITE(37123), t60040, uint32_t(4)); }); }), NM(99), SITE(37124));
Value was_29764 = null;
{ double s2_29781 = Jmax(num(S03_29756), ({ Value t60044 = get(i_29749, NM(81), SITE(37125)); (num(t60044) - num(get(G.STOP_527, NM(127), SITE(37126)))); }));
for (; ({ double t60046 = s2_29781; (t60046 <= Jmin(num(S110_29757), num(({ Value t60045 = get(i_29749, NM(81), SITE(37127)); add(t60045, get(G.STOP_527, NM(127), SITE(37128))); })))); }); (void)(s2_29781 = (s2_29781 + 5.0))) {
{
Value v_29782 = f3549(s2_29781, i_29749, sc_29747, out7_29751); bool on13_29783 = (({ Value t60047 = element(v_29782, 1.0); (num(t60047) - num(element(v_29782, 0.0))); }) > 0.5);
if (truthy(({ const Value t60049 = was_29764; !truthy(t60049) ? t60049 : ({ const bool t60048 = on13_29783; t60048 ? Value(t60048) : get(was_29764, NM(171), SITE(37129)); }); }))) {
{
const Value t60050 = listOf(get(was_29764, NM(141), SITE(37130))); Value x02_29784 = element(t60050, 0.0); Value y02_29785 = element(t60050, 1.0); const Value t60051 = listOf(v_29782); Value x12_29786 = element(t60051, 0.0); Value y12_29787 = element(t60051, 1.0); Value g_29788 = ({ const Value t60052 = sc_29747; ({ const Value t60053[] = {listed({Value((num(element(C3_29763, 0.0)) * 0.95)), Value((num(element(C3_29763, 1.0)) * 0.95)), Value((num(element(C3_29763, 2.0)) * 0.95))})}; invoke(t60052, NM(245), SITE(37131), t60053, uint32_t(1)); }); }); double h4_29789 = 0.13;
(void)({ const Value t60054 = L2_29748; ({ const Value t60055[] = {({ const Value t60056[] = {get(was_29764, NM(81), SITE(37132)), x02_29784, Value(h4_29789)}; call(a2_29753, undefined, t60056, uint32_t(3)); }), ({ const Value t60057[] = {get(was_29764, NM(81), SITE(37133)), y02_29785, Value(h4_29789)}; call(a2_29753, undefined, t60057, uint32_t(3)); }), ({ const Value t60058[] = {Value(s2_29781), y12_29787, Value(h4_29789)}; call(a2_29753, undefined, t60058, uint32_t(3)); }), ({ const Value t60059[] = {Value(s2_29781), x12_29786, Value(h4_29789)}; call(a2_29753, undefined, t60059, uint32_t(3)); }), g_29788, Value(0.0), listed({Value((({ Value t60060 = get(was_29764, NM(81), SITE(37134)); (num(t60060) - num(get(i_29749, NM(81), SITE(37135)))); }) + 500.0)), add(Value(30.0), x02_29784)}), listed({Value((({ Value t60061 = get(was_29764, NM(81), SITE(37136)); (num(t60061) - num(get(i_29749, NM(81), SITE(37137)))); }) + 500.0)), add(Value(30.0), y02_29785)}), listed({Value((({ double t60062 = s2_29781; (t60062 - num(get(i_29749, NM(81), SITE(37138)))); }) + 500.0)), add(Value(30.0), y12_29787)}), listed({Value((({ double t60063 = s2_29781; (t60063 - num(get(i_29749, NM(81), SITE(37139)))); }) + 500.0)), add(Value(30.0), x12_29786)})}; invoke(t60054, NM(1588), SITE(37140), t60055, uint32_t(10)); }); });
for (Walk t60064(listed({listed({x02_29784, x12_29786, Value(1.0)}), listed({y02_29785, y12_29787, Value((-1.0))})})); t60064.next();) { const Value t60065 = listOf(t60064.now()); Value p_29790 = element(t60065, 0.0); Value q2_29791 = element(t60065, 1.0); Value e_29792 = element(t60065, 2.0);
{
(void)({ const Value t60066 = L2_29748; ({ const Value t60067[] = {({ const Value t60068[] = {get(was_29764, NM(81), SITE(37141)), p_29790, Value(0.0)}; call(a2_29753, undefined, t60068, uint32_t(3)); }), ({ const Value t60069[] = {Value(s2_29781), q2_29791, Value(0.0)}; call(a2_29753, undefined, t60069, uint32_t(3)); }), ({ const Value t60070[] = {Value(s2_29781), q2_29791, Value((h4_29789 + 0.01))}; call(a2_29753, undefined, t60070, uint32_t(3)); }), ({ const Value t60071[] = {get(was_29764, NM(81), SITE(37142)), p_29790, Value((h4_29789 + 0.01))}; call(a2_29753, undefined, t60071, uint32_t(3)); }), listed({Value((num(element(G.KERB3_2925, 0.0)) * 0.8)), Value((num(element(G.KERB3_2925, 1.0)) * 0.8)), Value((num(element(G.KERB3_2925, 2.0)) * 0.8))}), Value(3.0)}; invoke(t60066, NM(1588), SITE(37143), t60067, uint32_t(6)); }); });
(void)({ const Value t60072 = L2_29748; ({ const Value t60073[] = {({ const Value t60074[] = {get(was_29764, NM(81), SITE(37144)), p_29790, Value((h4_29789 + 0.012))}; call(a2_29753, undefined, t60074, uint32_t(3)); }), ({ const Value t60075[] = {get(was_29764, NM(81), SITE(37145)), add(p_29790, Value((num(e_29792) * 0.16))), Value((h4_29789 + 0.012))}; call(a2_29753, undefined, t60075, uint32_t(3)); }), ({ const Value t60076[] = {Value(s2_29781), add(q2_29791, Value((num(e_29792) * 0.16))), Value((h4_29789 + 0.012))}; call(a2_29753, undefined, t60076, uint32_t(3)); }), ({ const Value t60077[] = {Value(s2_29781), q2_29791, Value((h4_29789 + 0.012))}; call(a2_29753, undefined, t60077, uint32_t(3)); }), G.KERB3_2925, Value(3.0)}; invoke(t60072, NM(1588), SITE(37146), t60073, uint32_t(6)); }); });
}
}
}
}
(void)(was_29764 = made(SHAPE(551), {Value(s2_29781), v_29782, Value(on13_29783)}));
}
} }
(void)({ double t60080 = (({ Value t60078 = get(i_29749, NM(81), SITE(37147)); (num(t60078) - num(get(G.STOP_527, NM(127), SITE(37148)))); }) - 28.0); Value t60081 = add(({ Value t60079 = get(i_29749, NM(81), SITE(37149)); add(t60079, get(G.STOP_527, NM(127), SITE(37150))); }), Value(28.0)); f3548(t60080, t60081, Value(function(w3550, "", 1, {i_29749, sc_29747, out7_29751}, 2)), 0.08, undefined, S03_29756, S110_29757, flat9_29754); });
for (Walk t60082(listed({Value((-1.0)), Value(1.0)})); t60082.next();) { Value e_29795 = t60082.now();
{ double q2_29796 = 104.0;
for (; ({ double t60084 = q2_29796; less(Value(t60084), add(get(G.STOP_527, NM(127), SITE(37151)), Value(20.0)), 0); }); (void)(q2_29796 = (q2_29796 + 6.0))) {
{
Value s2_29797 = ({ Value t60085 = get(i_29749, NM(81), SITE(37152)); add(t60085, Value((num(e_29795) * q2_29796))); });
if (((f3547(s2_29797, S03_29756, S110_29757) && ({ double t60088 = (({ Value t60087 = ({ const Value t60086[] = {Value(q2_29796)}; call(G.slip_528, undefined, t60086, uint32_t(1)); }); (num(t60087) * num(get(G.YARD_816, NM(737), SITE(37153)))); }) - 1.75); less(Value(t60088), add(f3546(s2_29797, sc_29747, out7_29751), Value(1.0)), 0); })) && ({ double t60092 = ({ Value t60091 = ({ const Value t60089[] = {i_29749, s2_29797}; call(G.tar4_2935, undefined, t60089, uint32_t(2)); }); Jmin(num(t60091), num(({ const Value t60090[] = {i_29749, add(s2_29797, Value(3.0))}; call(G.tar4_2935, undefined, t60090, uint32_t(2)); }))); }); less(Value(t60092), add(f3546(s2_29797, sc_29747, out7_29751), Value(0.25)), 1); }))) {
(void)({ const Value t60093[] = {s2_29797, add(s2_29797, Value(3.0)), Value((num(f3546(s2_29797, sc_29747, out7_29751)) - 0.1)), add(f3546(s2_29797, sc_29747, out7_29751), Value(0.22)), G.WHITE25_2924}; call(flat9_29754, undefined, t60093, uint32_t(5)); });
}
}
} }
}
for (Walk t60094((fuel2_29758 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t60094.next();) { Value o_29798 = t60094.now();
{ double q2_29799 = (-58.0);
for (; (q2_29799 < 58.0); (void)(q2_29799 = (q2_29799 + 4.5))) {
{
Value s2_29800 = ({ Value t60096 = get(i_29749, NM(81), SITE(37154)); add(t60096, Value(q2_29799)); });
if (f3547(s2_29800, S03_29756, S110_29757)) {
(void)({ const Value t60097[] = {s2_29800, add(s2_29800, Value(2.4)), Value((num(({ const Value t60098[] = {Value(q2_29799), o_29798}; call(G.lat_821, undefined, t60098, uint32_t(2)); })) - 0.06)), add(({ const Value t60099[] = {Value(q2_29799), o_29798}; call(G.lat_821, undefined, t60099, uint32_t(2)); }), Value(0.06)), G.WHITE25_2924, Value(0.03), Value(3.0), Value((num(({ const Value t60100[] = {Value((q2_29799 + 2.4)), o_29798}; call(G.lat_821, undefined, t60100, uint32_t(2)); })) - 0.06)), add(({ const Value t60101[] = {Value((q2_29799 + 2.4)), o_29798}; call(G.lat_821, undefined, t60101, uint32_t(2)); }), Value(0.06))}; call(flat9_29754, undefined, t60097, uint32_t(9)); });
}
}
} }
}
for (Walk t60102((fuel2_29758 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t60102.next();) { Value o_29801 = t60102.now();
for (Walk t60103(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t60103.next();) { Value q2_29802 = t60103.now();
{
Value s2_29803 = add(get(i_29749, NM(81), SITE(37155)), q2_29802); Value z_29804 = ({ const Value t60104[] = {q2_29802, o_29801}; call(G.lat_821, undefined, t60104, uint32_t(2)); });
if (!f3547(s2_29803, S03_29756, S110_29757)) {
continue;
}
(void)({ const Value t60105[] = {Value((num(s2_29803) - 1.9)), add(s2_29803, Value(0.4)), Value((num(z_29804) - 0.1)), add(z_29804, Value(0.1)), G.WHITE25_2924}; call(flat9_29754, undefined, t60105, uint32_t(5)); });
(void)({ const Value t60106 = L2_29748; ({ const Value t60107[] = {({ const Value t60108[] = {add(s2_29803, Value(0.4)), Value((num(z_29804) - 0.48)), Value(0.03)}; call(a2_29753, undefined, t60108, uint32_t(3)); }), ({ const Value t60109[] = {add(s2_29803, Value(0.4)), add(z_29804, Value(0.48)), Value(0.03)}; call(a2_29753, undefined, t60109, uint32_t(3)); }), ({ const Value t60110[] = {add(s2_29803, Value(2.0)), ({ const Value t60111[] = {add(q2_29802, Value(2.0)), o_29801}; call(G.lat_821, undefined, t60111, uint32_t(2)); }), Value(0.03)}; call(a2_29753, undefined, t60110, uint32_t(3)); }), ({ const Value t60112[] = {add(s2_29803, Value(2.0)), ({ const Value t60113[] = {add(q2_29802, Value(2.0)), o_29801}; call(G.lat_821, undefined, t60113, uint32_t(2)); }), Value(0.03)}; call(a2_29753, undefined, t60112, uint32_t(3)); }), G.WHITE25_2924, Value(3.0)}; invoke(t60106, NM(1588), SITE(37156), t60107, uint32_t(6)); }); });
}
}
}
if (fuel2_29758) {
{
for (Walk t60114(G.BAYS_2931); t60114.next();) { const Value t60115 = listOf(t60114.now()); Value b0_29805 = element(t60115, 0.0); Value b1_29806 = element(t60115, 1.0);
{ Value q2_29807 = b0_29805;
for (; ({ Value t60118 = q2_29807; less(t60118, add(b1_29806, Value(0.1)), 2); }); (void)(q2_29807 = ({ Value t60116 = q2_29807; add(t60116, Value(G.BAY3_2928)); }))) {
if (f3547(({ Value t60119 = get(i_29749, NM(81), SITE(37157)); add(t60119, q2_29807); }), S03_29756, S110_29757)) {
(void)({ const Value t60120[] = {Value((num(({ Value t60121 = get(i_29749, NM(81), SITE(37158)); add(t60121, q2_29807); })) - 0.05)), add(({ Value t60122 = get(i_29749, NM(81), SITE(37159)); add(t60122, q2_29807); }), Value(0.05)), Value(19.1), Value(24.0), G.WHITE25_2924}; call(flat9_29754, undefined, t60120, uint32_t(5)); });
}
} }
}
{ double q2_29808 = (-70.0);
for (; (q2_29808 < 70.0); (void)(q2_29808 = (q2_29808 + 5.0))) {
if (f3547(({ Value t60124 = get(i_29749, NM(81), SITE(37160)); add(t60124, Value(q2_29808)); }), S03_29756, S110_29757)) {
{
Value t_29809 = listed({({ const Value t60125[] = {i_29749, ({ Value t60126 = get(i_29749, NM(81), SITE(37161)); add(t60126, Value(q2_29808)); })}; call(G.tar4_2935, undefined, t60125, uint32_t(2)); }), ({ const Value t60127[] = {i_29749, add(({ Value t60128 = get(i_29749, NM(81), SITE(37162)); add(t60128, Value(q2_29808)); }), Value(5.0))}; call(G.tar4_2935, undefined, t60127, uint32_t(2)); })});
if (less(({ const Value t60129 = global(NM(39), SITE(37163)); ({ Arr* t60130 = array(1); spread(t60130, t_29809); const Value t60130r = invoke(t60129, NM(251), SITE(37164), t60130->a, uint32_t(t60130->n)); keep(t60130); t60130r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t60131[] = {({ Value t60132 = get(i_29749, NM(81), SITE(37165)); add(t60132, Value(q2_29808)); }), add(({ Value t60133 = get(i_29749, NM(81), SITE(37166)); add(t60133, Value(q2_29808)); }), Value(5.0)), element(t_29809, 0.0), add(element(t_29809, 0.0), Value(1.9)), G.WALK2_2926, Value(0.14), Value(5.0), element(t_29809, 1.0), add(element(t_29809, 1.0), Value(1.9))}; call(flat9_29754, undefined, t60131, uint32_t(9)); });
(void)({ const Value t60134 = L2_29748; ({ const Value t60135[] = {({ const Value t60136[] = {({ Value t60137 = get(i_29749, NM(81), SITE(37167)); add(t60137, Value(q2_29808)); }), element(t_29809, 0.0), Value(0.0)}; call(a2_29753, undefined, t60136, uint32_t(3)); }), ({ const Value t60138[] = {add(({ Value t60139 = get(i_29749, NM(81), SITE(37168)); add(t60139, Value(q2_29808)); }), Value(5.0)), element(t_29809, 1.0), Value(0.0)}; call(a2_29753, undefined, t60138, uint32_t(3)); }), ({ const Value t60140[] = {add(({ Value t60141 = get(i_29749, NM(81), SITE(37169)); add(t60141, Value(q2_29808)); }), Value(5.0)), element(t_29809, 1.0), Value(0.14)}; call(a2_29753, undefined, t60140, uint32_t(3)); }), ({ const Value t60142[] = {({ Value t60143 = get(i_29749, NM(81), SITE(37170)); add(t60143, Value(q2_29808)); }), element(t_29809, 0.0), Value(0.14)}; call(a2_29753, undefined, t60142, uint32_t(3)); }), G.KERB3_2925, Value(3.0)}; invoke(t60134, NM(1588), SITE(37171), t60135, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t60144((fuel2_29758 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t60144.next();) { Value q2_29810 = t60144.now();
{
Value s2_29811 = add(get(i_29749, NM(81), SITE(37172)), q2_29810); Value o_29812 = ({ Value t60147 = ({ const Value t60145[] = {i_29749, s2_29811}; call(G.tar4_2935, undefined, t60145, uint32_t(2)); }); add(t60147, Value(((fuel2_29758 && less(({ const Value t60146[] = {q2_29810}; call(G.abs9_2929, undefined, t60146, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3547(s2_29811, S03_29756, S110_29757)) {
continue;
}
Value p_29813 = ({ const Value t60148 = sc_29747; ({ const Value t60149[] = {s2_29811, out7_29751}; invoke(t60148, NM(199), SITE(37173), t60149, uint32_t(2)); }); });
(void)({ const Value t60150 = sc_29747; ({ const Value t60151[] = {L2_29748, p_29813, at11_29750, o_29812, Value(0.16), Value(7.6), Value(0.16), G.POLE2_2927}; invoke(t60150, NM(849), SITE(37174), t60151, uint32_t(8)); }); });
(void)({ const Value t60152 = sc_29747; ({ const Value t60153[] = {L2_29748, p_29813, at11_29750, Value((num(o_29812) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE2_2927, Value(7.5)}; invoke(t60152, NM(849), SITE(37175), t60153, uint32_t(9)); }); });
(void)({ const Value t60154 = sc_29747; ({ const Value t60155[] = {L2_29748, p_29813, at11_29750, Value((num(o_29812) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t60154, NM(849), SITE(37176), t60155, uint32_t(9)); }); });
(void)({ const Value t60156 = get(out7_29751, NM(218), SITE(37177)); ({ const Value t60157[] = {made(SHAPE(552), {({ const Value t60158[] = {s2_29811, Value((num(o_29812) - 1.7)), Value(7.36)}; call(a2_29753, undefined, t60158, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t60159[] = {q2_29810}; call(G.abs9_2929, undefined, t60159, uint32_t(1)); })), ({ const Value t60160[] = {s2_29811, Value((num(o_29812) - 3.0)), Value(0.05)}; call(a2_29753, undefined, t60160, uint32_t(3)); })})}; invoke(t60156, NM(5), SITE(37178), t60157, uint32_t(1)); }); });
}
}
return undefined;
}
// function 98350
Value w3644(const Call& c) { (void)c;     Value a2_30366 = c[0]; Value b_30367 = c[1]; 
return Value((num(a2_30366) - num(b_30367)));
}
// build4 98834
Value f3726(Value sc_30828, Value i_30829, Value out7_30830, Value P14_30831) { 
Value f3_30832 = get(i_30829, NM(355), SITE(38843)); Value c2_30833 = get(i_30829, NM(1653), SITE(38844)); Value t_30834 = get(c2_30833, NM(248), SITE(38845)); Value V3_30835 = ({ Value t62020 = get(P14_30831, NM(31), SITE(38846)); Value t62021 = ({ Obj* t62019 = object(2); copyInto(t62019, t_30834); t62019->put(NM(887), get(c2_30833, NM(887), SITE(38847))); Value{t62019}; }); Value t62022 = ({ 0.0; undefined; }); f3595(f3_30832, c2_30833, t62020, t62021, t62022, get(P14_30831, NM(1657), SITE(38848))); });
if (truthy(get(P14_30831, NM(1658), SITE(38849)))) {
(void)f3722(f3_30832, get(({ const Value t62023 = P14_30831; ({ const Value t62024[] = {element(get(f3_30832, NM(156), SITE(38850)), 0.0)}; invoke(t62023, NM(31), SITE(38851), t62024, uint32_t(1)); }); }), NM(6), SITE(38852)), t_30834, V3_30835);
}
(void)({ const Value t62028 = (truthy(get(V3_30835, NM(86), SITE(38856))) ? ({ const Value t62025 = get(sc_30828, NM(278), SITE(38853)); ({ const Value t62026[] = {TX(641), ({ const Value t62027 = V3_30835; invoke(t62027, NM(594), SITE(38854), nullptr, uint32_t(0)); })}; invoke(t62025, NM(1659), SITE(38855), t62026, uint32_t(2)); }); }) : null); set(i_30829, NM(417), t62028, SITE(38857)); t62028; });
Value L2_30838 = Value(array());
Value S37_30839 = (truthy(get(sc_30828, NM(291), SITE(38858))) ? null : Value(array()));
for (Walk t62029(get(f3_30832, NM(1379), SITE(38859))); t62029.next();) { const Value t62030 = listOf(t62029.now()); Box* x02_30842 = box(element(t62030, 0.0)); Value y02_30843 = element(t62030, 1.0); Box* x12_30844 = box(element(t62030, 2.0)); Value y12_30845 = element(t62030, 3.0); Value b_30846 = element(t62030, 4.0); Value mid6_30847 = element(t62030, 5.0); Value low9_30848 = element(t62030, 6.0); Value leafy_30849 = element(t62030, 7.0);
{
if (truthy(get(P14_30831, NM(1657), SITE(38860)))) {
{
if (equal(mid6_30847, null)) {
{
(void)(x02_30842->v = Value(({ Value t62031 = x02_30842->v; Jmax(num(t62031), num(element(get(P14_30831, NM(1657), SITE(38861)), 0.0))); })));
(void)(x12_30844->v = Value(({ Value t62032 = x12_30844->v; Jmin(num(t62032), num(element(get(P14_30831, NM(1657), SITE(38862)), 1.0))); })));
if ((({ Value t62033 = x12_30844->v; (num(t62033) - num(x02_30842->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_30847, element(get(P14_30831, NM(1657), SITE(38863)), 0.0), 0) || less(mid6_30847, element(get(P14_30831, NM(1657), SITE(38864)), 1.0), 3))) {
continue;
}
}
}
}
Value g_30850 = ({ const Value t62034 = P14_30831; ({ const Value t62035[] = {({ const Value t62037 = mid6_30847; !t62037.none() ? t62037 : Value((num(({ Value t62036 = x02_30842->v; add(t62036, x12_30844->v); })) / 2.0)); }), b_30846, low9_30848}; invoke(t62034, NM(1172), SITE(38865), t62035, uint32_t(3)); }); });
if (truthy(({ const Value t62042 = ({ const Value t62040 = ({ const Value t62039 = ({ const Value t62038 = S37_30839; !truthy(t62038) ? t62038 : low9_30848; }); !truthy(t62039) ? t62039 : Value(less(y12_30845, Value(0.8), 1)); }); !truthy(t62040) ? t62040 : Value(less(get(P14_30831, NM(74), SITE(38866)), Value(420.0), 0)); }); !truthy(t62042) ? t62042 : Value((({ Value t62041 = x12_30844->v; (num(t62041) - num(x02_30842->v)); }) < 60.0)); }))) {
for (Walk t62043(listed({listed({x02_30842->v, y02_30843}), listed({x12_30844->v, y02_30843}), listed({x12_30844->v, y12_30845}), listed({x02_30842->v, y02_30843}), listed({x12_30844->v, y12_30845}), listed({x02_30842->v, y12_30845})})); t62043.next();) { const Value t62044 = listOf(t62043.now()); Value x_30861 = element(t62044, 0.0); Value y_30862 = element(t62044, 1.0);
{
Value q2_30863 = (equal(mid6_30847, null) ? f3730(x_30861, P14_30831, mid6_30847, b_30846, x02_30842, x12_30844, g_30850) : listed({element(g_30850, 0.0), element(g_30850, 2.0)}));
(void)({ const Value t62045 = S37_30839; ({ Arr* t62046 = array(8); t62046->push(element(q2_30863, 0.0)); t62046->push(element(g_30850, 1.0)); t62046->push(element(q2_30863, 1.0)); t62046->push(Value(f3727(x_30861, c2_30833))); t62046->push(Value(f3728(y_30862, c2_30833))); t62046->push(Value((equal(mid6_30847, null) ? 0.0 : (num(x_30861) - num(mid6_30847))))); t62046->push(Value(Jmax(0.0, num(y_30862)))); spread(t62046, get(P14_30831, NM(607), SITE(38867))); const Value t62046r = invoke(t62045, NM(5), SITE(38868), t62046->a, uint32_t(t62046->n)); keep(t62046); t62046r; }); });
}
}
}
if (truthy(leafy_30849)) {
{

(void)({ Value t62047 = f3731(x02_30842->v, g_30850, P14_30831, mid6_30847); f3729(t62047, f3731(x12_30844->v, g_30850, P14_30831, mid6_30847), g_30850, x02_30842, y02_30843, x12_30844, y12_30845, L2_30838, c2_30833); });
continue;
}
}
(void)({ Value t62048 = f3730(x02_30842->v, P14_30831, mid6_30847, b_30846, x02_30842, x12_30844, g_30850); f3729(t62048, f3730(x12_30844->v, P14_30831, mid6_30847, b_30846, x02_30842, x12_30844, g_30850), g_30850, x02_30842, y02_30843, x12_30844, y12_30845, L2_30838, c2_30833); });
if (!equal(mid6_30847, null)) {
{

(void)({ Value t62049 = f3732(x02_30842->v, g_30850, P14_30831, mid6_30847); f3729(t62049, f3732(x12_30844->v, g_30850, P14_30831, mid6_30847), g_30850, x02_30842, y02_30843, x12_30844, y12_30845, L2_30838, c2_30833); });
}
}
}
}
if (truthy(({ Value t62051; t62051 = ({ const Value t62052 = S37_30839; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38869)); }); L62050: t62051; }))) {
(void)({ const Value t62056 = ({ const Value t62053 = get(sc_30828, NM(278), SITE(38870)); ({ const Value t62054[] = {TX(1338), ({ const Value t62055[] = {S37_30839}; construct(global(NM(485), SITE(38871)), t62055, uint32_t(1)); })}; invoke(t62053, NM(1659), SITE(38872), t62054, uint32_t(2)); }); }); set(i_30829, NM(1004), t62056, SITE(38873)); t62056; });
}
(void)({ const Value t62060 = (truthy(lengthOf(L2_30838, SITE(38877))) ? ({ const Value t62057 = get(sc_30828, NM(278), SITE(38874)); ({ const Value t62058[] = {TX(2248), ({ const Value t62059[] = {L2_30838}; construct(global(NM(485), SITE(38875)), t62059, uint32_t(1)); })}; invoke(t62057, NM(1659), SITE(38876), t62058, uint32_t(2)); }); }) : null); set(i_30829, NM(191), t62060, SITE(38878)); t62060; });
if ((!truthy(get(i_30829, NM(191), SITE(38879))) && !truthy(get(i_30829, NM(417), SITE(38880))))) {
(void)({ const bool t62061 = true; set(i_30829, NM(1660), Value(t62061), SITE(38881)); t62061; });
}
return undefined;
}
// V3 99969
Value f3806(Value p_31385, double u_31386, double v_31387, Value b_31379, Value e_31377) { 
return ({ const Value t63006 = b_31379; ({ const Value t63007[] = {Value(({ Value t63008 = element(p_31385, 0.0); (num(t63008) - num(element(e_31377, 0.0))); })), Value(({ Value t63009 = element(p_31385, 1.0); (num(t63009) - num(element(e_31377, 1.0))); })), Value(({ Value t63010 = element(p_31385, 2.0); (num(t63010) - num(element(e_31377, 2.0))); })), Value(u_31386), Value(v_31387)}; invoke(t63006, NM(5), SITE(39403), t63007, uint32_t(5)); }); });
}
// seams 101760
Value w3811(const Call& c) { Globals& G = *now_; (void)c;     const Value t63019 = c[0]; needObject(t63019); Value W6_31403 = get(t63019, NM(736), SITE(39404)); Value X_31404 = get(t63019, NM(76), SITE(39405)); Value plan8_31405 = get(t63019, NM(418), SITE(39406)); Value len_31406 = get(t63019, NM(11), SITE(39407)); Value from3_31407 = get(t63019, NM(127), SITE(39408)); Value base9_31408 = get(t63019, NM(799), SITE(39409)); Value roof4_31409 = get(t63019, NM(209), SITE(39410)); Value belt2_31410 = get(t63019, NM(625), SITE(39411)); Value corner4_31411 = get(t63019, NM(1691), SITE(39412)); 
double N8_31412 = (std::ceil((num(roof4_31409) - num(base9_31408))) + 1.0); double reach5_31414 = (num(len_31406) * 0.22); Value turn4_31415 = ({ const Value t63020 = listed({Value(1.0), Value((-1.0))}); ({ const Value t63021[] = {Value(function(w3813, "", 1, {Value(reach5_31414), plan8_31405, from3_31407, len_31406}, 2))}; invoke(t63020, NM(41), SITE(39413), t63021, uint32_t(1)); }); });
Value ys_31417 = ({ const Value t63022 = global(NM(126), SITE(39414)); ({ const Value t63023[] = {made(SHAPE(9), {Value(N8_31412)}), Value(function(w3815, "", 2, {base9_31408}, 2))}; invoke(t63022, NM(127), SITE(39415), t63023, uint32_t(2)); }); }); Value rear2_31418 = ({ const Value t63024[] = {({ const Value t63025 = ys_31417; ({ const Value t63026[] = {Value(function(w3816, "", 1, {corner4_31411, from3_31407, len_31406, turn4_31415, W6_31403, Value(reach5_31414), X_31404}, 2))}; invoke(t63025, NM(41), SITE(39416), t63026, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63024, uint32_t(2)); }); Value front5_31419 = ({ const Value t63027[] = {({ const Value t63028 = ys_31417; ({ const Value t63029[] = {Value(function(w3817, "", 1, {from3_31407, len_31406, corner4_31411, turn4_31415, W6_31403, Value(reach5_31414), X_31404}, 2))}; invoke(t63028, NM(41), SITE(39417), t63029, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3150, undefined, t63027, uint32_t(2)); });
Value top2_31420 = roof4_31409;
while ((({ Value t63030 = top2_31420; less(t63030, add(belt2_31410, Value(4.0)), 1); }) && (std::fabs(({ Value t63033 = ({ const Value t63031[] = {Value((num(top2_31420) - 1.0))}; call(W6_31403, undefined, t63031, uint32_t(1)); }); (num(t63033) - num(({ const Value t63032[] = {top2_31420}; call(W6_31403, undefined, t63032, uint32_t(1)); }))); })) > 3.8))) {
(top2_31420 = Value((num(top2_31420) - 1.0)));
}
return made(SHAPE(571), {Value(function(w3818, "rear", 1, {rear2_31418, base9_31408, Value(N8_31412)}, 2)), Value(function(w3819, "front", 1, {front5_31419, base9_31408, Value(N8_31412)}, 2)), Value((num(top2_31420) - 0.5))});
}
// fore2 102403
bool f3946(double i2_32134, Value skin2_32018, Value kind3_32019, Value nor_32009, Value m3_32008, Value ring5_32006, Value E2_31780) { Globals& G = *now_; 
if (truthy(skin2_32018)) {
return equal(element(kind3_32019, i2_32134), Value(2.0));
}
Value a2_32135 = ({ Value t64383 = element(nor_32009, i2_32134); element(t64383, (num(m3_32008) - 1.0)); }); Value b_32136 = ({ Value t64384 = element(nor_32009, (i2_32134 + 1.0)); element(t64384, (num(m3_32008) - 1.0)); }); Value N8_32137 = ({ const Value t64385[] = {listed({Value(0.0), ({ Value t64386 = element(a2_32135, 1.0); add(t64386, element(b_32136, 1.0)); }), ({ Value t64387 = element(a2_32135, 2.0); add(t64387, element(b_32136, 2.0)); })})}; call(G.norm_3156, undefined, t64385, uint32_t(1)); }); bool over18_32138 = ({ double t64392 = (num(({ Value t64390 = element(({ Value t64388 = element(ring5_32006, i2_32134); element(t64388, (num(m3_32008) - 1.0)); }), 1.0); add(t64390, element(({ Value t64389 = element(ring5_32006, (i2_32134 + 1.0)); element(t64389, (num(m3_32008) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t64392), add(({ const Value t64391 = get(E2_31780, NM(625), SITE(40141)); truthy(t64391) ? t64391 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_32137, 2.0), Value((over18_32138 ? 0.16 : 0.5)), 1) && (({ Value t64393 = element(N8_32137, 2.0); less(t64393, Value((num(element(N8_32137, 1.0)) * 0.9)), 1); }) || over18_32138));
}
// function 102453
Value w3959(const Call& c) { (void)c;   const Value back0_32004 = c.fn->held_()[0]; const Value len_31791 = c.fn->held_()[1];  Value u_32180 = c[0]; 
return add(back0_32004, Value((num(u_32180) * (num(len_31791) - num(back0_32004)))));
}
// function 102691
Value w4020(const Call& c) { (void)c;   const Value len_31791 = c.fn->held_()[0];  Value a2_32528 = c[0]; 
return Value((({ double t64593 = (num(len_31791) / 2.0); (t64593 - num(get(a2_32528, NM(0), SITE(40229)))); }) / 100.0));
}
// run9 107739
Value f4095(double i_32873, Value side7_32874, Value shut3_32864, Value p_32863, Value n3_32865) { 
Value a2_32875 = f4093((i_32873 - 1.0), shut3_32864, p_32863, n3_32865); Value b_32876 = f4093(i_32873, shut3_32864, p_32863, n3_32865); Value c2_32877 = f4093((i_32873 + 1.0), shut3_32864, p_32863, n3_32865);
if (truthy(({ const Value t65773 = ({ const Value t65772 = get(b_32876, NM(1127), SITE(40736)); truthy(t65772) ? t65772 : Value(!truthy(a2_32875)); }); truthy(t65773) ? t65773 : Value(!truthy(c2_32877)); }))) {
return null;
}
double u_32878 = f4094(a2_32875, b_32876); double v_32879 = f4094(b_32876, c2_32877); double x_32880 = (({ Value t65774 = get(c2_32877, NM(0), SITE(40737)); (num(t65774) - num(get(a2_32875, NM(0), SITE(40738)))); }) / (u_32878 + v_32879)); double y_32881 = (({ Value t65775 = get(c2_32877, NM(33), SITE(40739)); (num(t65775) - num(get(a2_32875, NM(33), SITE(40740)))); }) / (u_32878 + v_32879));
return listed({Value(x_32880), Value(y_32881)});
}
// function 120713
Value w4118(const Call& c) { (void)c;     Value i_32988 = c[0]; 
return Value((equal(get(i_32988, NM(9), SITE(40855)), TX(17)) || equal(get(i_32988, NM(9), SITE(40856)), TX(18))));
}
// strip4 125922
Value f4146(Value r_33134, Value w_33135, double a0_33136, double a1_33137, Value fill_33138, double side7_33139, double inner2_33140, Value x_33104, Value P14_33112, Value B8_33107) { if (missing(side7_33139)) side7_33139 = 1.0; if (missing(inner2_33140)) inner2_33140 = 0.0; 
(void)({ const Value t66249 = x_33104; invoke(t66249, NM(132), SITE(41065), nullptr, uint32_t(0)); });
{ double a2_33141 = a0_33136;
for (; (a2_33141 <= (a1_33137 + 0.1)); (void)(a2_33141 = (a2_33141 + 4.0))) {
{
const Value t66251 = listOf(f4145(r_33134, a2_33141, B8_33107)); Value h4_33142 = element(t66251, 0.0); Value z_33143 = element(t66251, 1.0);
(void)({ const Value t66252 = x_33104; ({ Arr* t66253 = array(1); spread(t66253, ({ const Value t66254[] = {Value((side7_33139 * num(w_33135))), h4_33142, z_33143}; call(P14_33112, undefined, t66254, uint32_t(3)); })); const Value t66253r = invoke(t66252, NM(138), SITE(41066), t66253->a, uint32_t(t66253->n)); keep(t66253); t66253r; }); });
}
} }
{ double a2_33144 = a1_33137;
for (; (a2_33144 >= (a0_33136 - 0.1)); (void)(a2_33144 = (a2_33144 - 4.0))) {
{
const Value t66256 = listOf(f4145(r_33134, a2_33144, B8_33107)); Value h4_33145 = element(t66256, 0.0); Value z_33146 = element(t66256, 1.0);
(void)({ const Value t66257 = x_33104; ({ Arr* t66258 = array(1); spread(t66258, ({ const Value t66259[] = {Value(((side7_33139 * inner2_33140) - num((truthy(inner2_33140) ? Value(0.0) : w_33135)))), h4_33145, z_33146}; call(P14_33112, undefined, t66259, uint32_t(3)); })); const Value t66258r = invoke(t66257, NM(138), SITE(41067), t66258->a, uint32_t(t66258->n)); keep(t66258); t66258r; }); });
}
} }
(void)({ const Value t66260 = x_33104; invoke(t66260, NM(137), SITE(41068), nullptr, uint32_t(0)); });
(void)({ const Value t66261 = fill_33138; set(x_33104, NM(49), t66261, SITE(41069)); t66261; });
(void)({ const Value t66262 = x_33104; invoke(t66262, NM(134), SITE(41070), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 130784
Value f4185(double v_33514, Value light4_33500, Value c2_33508) { 
return ({ const Value t67132 = light4_33500; ({ const Value t67133[] = {({ const Value t67134 = c2_33508; ({ const Value t67135[] = {Value(function(w4186, "", 1, {Value(v_33514)}, 2))}; invoke(t67134, NM(41), SITE(41528), t67135, uint32_t(1)); }); })}; invoke(t67132, NM(229), SITE(41529), t67133, uint32_t(1)); }); });
}
// function 131773
Value w4222(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_33680 = c.fn->held_()[0]; const Value a2_33686 = c.fn->held_()[1];  Value p_33696 = c[0]; 
return ({ const Value t67488 = get(G.WRECKS2_3950, NM(1747), SITE(41735)); const Value t67489 = element(t67488, element(out7_33680, 0.0)); ({ const Value t67490[] = {p_33696, made(SHAPE(611), {get(a2_33686, NM(507), SITE(41736)), get(a2_33686, NM(509), SITE(41737)), get(element(get(a2_33686, NM(552), SITE(41738)), 0.0), NM(97), SITE(41739))}), Value(0.0), Value(0.0), made(SHAPE(612), {Value(false), Value(0.0), Value(1.0)})}; call(t67489, t67488, t67490, uint32_t(5)); }); });
}
// did 139422
Value f4260(Value s2_33973, Value c2_33974, Value step3_33975, Value bad_33976, Value who4_33977, Box* FAULTS2_33879, Box* cap3_33907, Box* the2_33901, Box* canHave2_33917, Box* bodily_33937, Box* known4_33887, Box* stamp3_33889, Box* sponsorOffers2_33919, Box* OWNED2_33936) { Globals& G = *now_; 
Value b_33978 = get(c2_33974, NM(422), SITE(42009)); Value kit5_33979 = ({ Value t67845 = G.KITS_161; element(t67845, get(b_33978, NM(107), SITE(42010))); }); Value x_33980 = ({ const Value t67846 = get(kit5_33979, NM(589), SITE(42011)); ({ const Value t67847[] = {Value(function(w4261, "", 1, {step3_33975}, 2))}; invoke(t67846, NM(326), SITE(42012), t67847, uint32_t(1)); }); });
if (equal(step3_33975, TX(643))) {
{
Value e2_33986 = get(b_33978, NM(1805), SITE(42013)); Value done2_33987 = ({ const Value t67848 = get(b_33978, NM(825), SITE(42014)); ({ const Value t67849[] = {Value(function(w4262, "", 1, {}, 2))}; invoke(t67848, NM(4), SITE(42015), t67849, uint32_t(1)); }); }); bool all6_33988 = !truthy(f4309(c2_33974)); Value kept14_33989 = get(b_33978, NM(606), SITE(42016));
if (all6_33988) {
(void)({ const Value t67850 = global(NM(2), SITE(42017)); ({ const Value t67851[] = {e2_33986, made(SHAPE(620), {Value(Jround(num(get(c2_33974, NM(1780), SITE(42018))))), Value(Jround(num(get(c2_33974, NM(1810), SITE(42019))))), get(c2_33974, NM(1463), SITE(42020)), ({ const Value t67852 = get(c2_33974, NM(1801), SITE(42021)); ({ const Value t67853[] = {Value(function(w4263, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2))}; invoke(t67852, NM(4), SITE(42022), t67853, uint32_t(1)); }); }), Value(Jround(num(get(c2_33974, NM(1808), SITE(42023))))), Value(Jround(num(get(c2_33974, NM(1800), SITE(42024))))), get(c2_33974, NM(376), SITE(42025)), get(c2_33974, NM(1809), SITE(42026))})}; invoke(t67850, NM(400), SITE(42027), t67851, uint32_t(2)); }); });
}
(void)({ const Value t67854 = made(SHAPE(621), {done2_33987, Value(all6_33988), kept14_33989}); set(e2_33986, NM(1065), t67854, SITE(42028)); t67854; });
(void)f4256(c2_33974, ({ const Value t67858 = ({ const Value t67855 = kept14_33989; !truthy(t67855) ? t67855 : Value(!truthy(f4314(b_33978))); }); truthy(t67858) ? t67858 : Value(!truthy(({ const Value t67856 = get(b_33978, NM(825), SITE(42029)); ({ const Value t67857[] = {TX(235)}; invoke(t67856, NM(241), SITE(42030), t67857, uint32_t(1)); }); }))); }), FAULTS2_33879, OWNED2_33936, bodily_33937);
(void)f4306(s2_33973, TX(2562), e2_33986);
return glue({({ const Value t67859[] = {get(kit5_33979, NM(1205), SITE(42031))}; call(cap3_33907->v, undefined, t67859, uint32_t(1)); }), TX(2563), ({ const Value t67860[] = {get(kit5_33979, NM(112), SITE(42032))}; call(cap3_33907->v, undefined, t67860, uint32_t(1)); }), TX(2564)});
}
}
(void)({ const Value t67861 = get(b_33978, NM(825), SITE(42033)); ({ const Value t67862[] = {step3_33975}; invoke(t67861, NM(5), SITE(42034), t67862, uint32_t(1)); }); });
if (truthy(({ const Value t67867 = ({ const Value t67866 = ({ const Value t67863 = bad_33976; !truthy(t67863) ? t67863 : get(x_33980, NM(1520), SITE(42035)); }); !truthy(t67866) ? t67866 : Value(!truthy(({ const Value t67864 = get(b_33978, NM(1520), SITE(42036)); ({ const Value t67865[] = {get(x_33980, NM(1520), SITE(42037))}; invoke(t67864, NM(241), SITE(42038), t67865, uint32_t(1)); }); }))); }); !truthy(t67867) ? t67867 : Value(less(lengthOf(get(b_33978, NM(1520), SITE(42039)), SITE(42040)), Value(2.0), 0)); }))) {
(void)({ const Value t67868 = get(b_33978, NM(1520), SITE(42041)); ({ const Value t67869[] = {get(x_33980, NM(1520), SITE(42042))}; invoke(t67868, NM(5), SITE(42043), t67869, uint32_t(1)); }); });
}
(void)({ const Value t67870 = made(SHAPE(622), {TX(2565), Value(0.0), Value(0.0)}); set(c2_33974, NM(1804), t67870, SITE(42044)); t67870; });
if (equal(step3_33975, TX(2566))) {
return glue({({ const Value t67871[] = {get(kit5_33979, NM(1205), SITE(42045))}; call(cap3_33907->v, undefined, t67871, uint32_t(1)); }), TX(2567), ({ const Value t67872[] = {get(c2_33974, NM(78), SITE(42046))}; call(the2_33901->v, undefined, t67872, uint32_t(1)); }), TX(2568)});
}
if (truthy(f4309(c2_33974))) {
return glue({(truthy(({ const Value t67873 = get(b_33978, NM(606), SITE(42050)); !truthy(t67873) ? t67873 : get(x_33980, NM(606), SITE(42051)); })) ? get(get(x_33980, NM(606), SITE(42047)), NM(18), SITE(42048)) : get(x_33980, NM(18), SITE(42049))), TX(2569), get(f4309(c2_33974), NM(18), SITE(42052)), TX(2570)});
}
Value e_33981 = get(b_33978, NM(1805), SITE(42053)); Value place6_33982 = ({ Value t67874 = get(b_33978, NM(107), SITE(42054)); f4313(t67874, get(b_33978, NM(606), SITE(42055))); }); Value o_33983 = get(c2_33974, NM(359), SITE(42056));
(void)({ const Value t67875 = place6_33982; set(c2_33974, NM(78), t67875, SITE(42057)); t67875; });
(void)({ const Value t67876 = null; set(c2_33974, NM(1804), t67876, SITE(42058)); t67876; });
(void)({ const Value t67877 = global(NM(2), SITE(42059)); ({ const Value t67878[] = {c2_33974, made(SHAPE(623), {get(e_33981, NM(1806), SITE(42060)), get(e_33981, NM(1807), SITE(42061)), ({ const Value t67879 = get(e_33981, NM(1808), SITE(42062)); !t67879.none() ? t67879 : Value(97.0); }), get(e_33981, NM(1463), SITE(42063)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t67880 = get(e_33981, NM(1809), SITE(42064)); truthy(t67880) ? t67880 : Value(1.0); }), Value(0.0)})}; invoke(t67877, NM(400), SITE(42065), t67878, uint32_t(2)); }); });
if (truthy(({ const bool t67881 = !truthy(get(b_33978, NM(606), SITE(42066))); t67881 ? Value(t67881) : f4314(b_33978); }))) {
(void)({ const Value t67883 = ({ const Value t67882 = get(e_33981, NM(1800), SITE(42067)); !t67882.none() ? t67882 : Value((truthy(get(b_33978, NM(606), SITE(42068))) ? 80.0 : 95.0)); }); set(c2_33974, NM(1800), t67883, SITE(42069)); t67883; });
}
if (truthy(get(e_33981, NM(376), SITE(42070)))) {
(void)({ const double t67884 = 1.0; set(c2_33974, NM(376), Value(t67884), SITE(42071)); t67884; });
} else {
(void)eraseName(c2_33974, NM(376));
}
(void)eraseName(c2_33974, NM(150));
(void)eraseName(get(c2_33974, NM(506), SITE(42072)), NM(1803));
(void)eraseName(c2_33974, NM(1812));
(void)eraseName(c2_33974, NM(1813));
(void)({ const Value t67892 = ({ Arr* t67885 = array(3); spread(t67885, ({ const Value t67886 = get(c2_33974, NM(1801), SITE(42073)); ({ const Value t67887[] = {Value(function(w4265, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33937), 0), b_33978, Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2))}; invoke(t67886, NM(4), SITE(42074), t67887, uint32_t(1)); }); })); spread(t67885, get(e_33981, NM(1801), SITE(42075))); spread(t67885, ({ const Value t67890 = ({ const Value t67888 = get(b_33978, NM(1520), SITE(42076)); ({ const Value t67889[] = {Value(function(w4266, "", 1, {c2_33974, Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), b_33978, Value(reinterpret_cast<uint64_t>(canHave2_33917), 0), place6_33982}, 2))}; invoke(t67888, NM(4), SITE(42077), t67889, uint32_t(1)); }); }); ({ const Value t67891[] = {Value(function(w4268, "", 1, {}, 2))}; invoke(t67890, NM(41), SITE(42078), t67891, uint32_t(1)); }); })); Value{t67885}; }); set(c2_33974, NM(1801), t67892, SITE(42079)); t67892; });
if (truthy(({ const Value t67893 = get(b_33978, NM(1520), SITE(42080)); ({ const Value t67894[] = {TX(2571)}; invoke(t67893, NM(241), SITE(42081), t67894, uint32_t(1)); }); }))) {
(void)({ const double t67895 = Jmin(num(get(c2_33974, NM(1808), SITE(42082))), 34.0); set(c2_33974, NM(1808), Value(t67895), SITE(42083)); t67895; });
}
if (!truthy(({ Value t67896 = f4311(s2_33973); element(t67896, add(TX(2572), get(b_33978, NM(107), SITE(42084)))); }))) {
{
(void)f4307(s2_33973, add(TX(2572), get(b_33978, NM(107), SITE(42085))), MISSING);
(void)({ const Value t67897[] = {s2_33973, get(kit5_33979, NM(1814), SITE(42086))}; call(known4_33887->v, undefined, t67897, uint32_t(2)); });
(void)({ Value t67900 = get(s2_33973, NM(1815), SITE(42087)); ({ const Value t67899 = ({ const Value t67898[] = {s2_33973}; call(stamp3_33889->v, undefined, t67898, uint32_t(1)); }); set(t67900, NM(1094), t67899, SITE(42088)); t67899; }); });
if ((!truthy(lengthOf(get(s2_33973, NM(1816), SITE(42089)), SITE(42090))) && less(lengthOf(get(s2_33973, NM(1817), SITE(42091)), SITE(42092)), Value(2.0), 0))) {
(void)({ const Value t67902 = ({ const Value t67901[] = {s2_33973}; call(sponsorOffers2_33919->v, undefined, t67901, uint32_t(1)); }); set(s2_33973, NM(1816), t67902, SITE(42093)); t67902; });
}
}
}
return get(kit5_33979, NM(825), SITE(42094));
}
Value w4260(const Call& c) { (void)c; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_33901 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_33917 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_33887 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_33919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_33936 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4260(c[0], c[1], c[2], c[3], c[4], FAULTS2_33879, cap3_33907, the2_33901, canHave2_33917, bodily_33937, known4_33887, stamp3_33889, sponsorOffers2_33919, OWNED2_33936)); }
// function 139425
Value w4262(const Call& c) { (void)c;     Value id_33990 = c[0]; 
return Value((!equal(id_33990, TX(2566)) && !equal(id_33990, TX(2573))));
}
// function 139793
Value w4290(const Call& c) { (void)c;     Value f3_34071 = c[0]; 
return get(f3_34071, NM(452), SITE(42375));
}
// phood 140405
Value w4430(const Call& c) { (void)c;      
return TX(2862);
}
// function 140576
Value w4449(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34530 = c.fn->held_()[0]; const Value s2_34528 = c.fn->held_()[1];  Value i_34541 = c[0]; 
return Value(((!equal(i_34541, Value(15.0)) && ({ Value t69651 = get(element(G.CARS3_4161, i_34541), NM(1838), SITE(43693)); less(t69651, add(t_34530, Value(1.0)), 2); })) && (less(get(element(G.CARS3_4161, i_34541), NM(1878), SITE(43694)), Value(60000.0), 0) || less(get(s2_34528, NM(18), SITE(43695)), Value(35.0), 3))));
}
// function 142573
Value w4574(const Call& c) { (void)c;     Value __34997 = c[0]; Value k_34998 = c[1]; 
return add(TX(3368), k_34998);
}
// function 142590
Value w4599(const Call& c) { (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value g_35033 = c[0]; 
return ({ Obj* t71643 = object(2); copyInto(t71643, g_35033); t71643->put(NM(1843), ({ const Value t71644 = get(g_35033, NM(1843), SITE(45726)); ({ const Value t71645[] = {Value(function(w4600, "", 1, {s2_34982}, 2))}; invoke(t71644, NM(41), SITE(45727), t71645, uint32_t(1)); }); })); Value{t71643}; });
}
// function 143517
Value w4642(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p5_35256 = c[0]; 
return f4607(p5_35256, get(s2_35211, NM(2032), SITE(46062)), undefined);
}
// function 144017
Value w4686(const Call& c) { (void)c;     Value q2_35364 = c[0]; 
return Value((num(element(({ const Value t72423 = q2_35364; ({ const Value t72424[] = {TX(25)}; invoke(t72423, NM(45), SITE(46226), t72424, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 144474
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_35520 = c.fn->held_()[0]; const Value t_35527 = c.fn->held_()[1]; const double run9_35528 = num(c.fn->held_()[2]); const Value y02_35523 = c.fn->held_()[3];  Value p_35532 = c[0]; 
(void)({ const Value t72736 = p_35532; ({ const Value t72737[] = {Value((num(ex_35520) - 0.23)), Value(0.0), Value(function(w4729, "", 1, {t_35527}, 2))}; invoke(t72736, NM(404), SITE(46443), t72737, uint32_t(3)); }); });
if ((run9_35528 > 0.03)) {
(void)({ const Value t72738 = p_35532; ({ const Value t72739[] = {listed({listed({ex_35520, y02_35523}), listed({add(ex_35520, Value((0.005 * std::sin((num(t_35527) * 23.0))))), ({ const Value t72740[] = {y02_35523, Value(0.1), ({ const Value t72741[] = {t_35527, Value(0.6), Value(0.8)}; call(G.S16_4429, undefined, t72741, uint32_t(3)); })}; call(G.mix21_4426, undefined, t72740, uint32_t(3)); })})}), TX(3648), Value((0.008 + (0.016 * run9_35528)))}; invoke(t72738, NM(156), SITE(46444), t72739, uint32_t(3)); }); });
}
return undefined;
}
// engine2 145378
Value f4816(Value c2_35817) { Globals& G = *now_; 
const Value t73414 = c2_35817; needObject(t73414); Value G14_35818 = get(t73414, NM(398), SITE(46793)); Value d_35819 = ({ const Value t73415[] = {G14_35818}; call(G.side5_4496, undefined, t73415, uint32_t(1)); }); double y02_35820 = (0.24 + G.DECK3_4452); Value clear_35821 = add(({ Value t73416 = get(G14_35818, NM(2040), SITE(46794)); add(t73416, Value(G.DECK3_4452)); }), Value(0.12)); double far6_35822 = (Jmax((less(d_35819, Value(0.0), 1) ? ({ Value t73417 = get(G14_35818, NM(507), SITE(46795)); (num(t73417) - num(get(G14_35818, NM(1805), SITE(46796)))); }) : ({ Value t73418 = get(G14_35818, NM(1805), SITE(46797)); (num(t73418) - num(get(G14_35818, NM(509), SITE(46798)))); })), 0.5) + 0.62); Value mx_35823 = ({ Value t73419 = get(G14_35818, NM(1805), SITE(46799)); add(t73419, Value((num(d_35819) * far6_35822))); });
return made(SHAPE(760), {TX(1091), listed({({ Value t73420 = get(G14_35818, NM(1805), SITE(46800)); add(t73420, Value((num(d_35819) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2709), TX(1091)})}), ({ Arr* t73421 = array(3); spread(t73421, ({ const Value t73422[] = {Value(0.25), Value(2.7)}; call(G.hauled_4499, undefined, t73422, uint32_t(2)); })); t73421->push(listed({Value(3.07), TX(3654), Value((-2.0))})); t73421->push(listed({Value(3.1), TX(3652), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t73421}; }), Value(function(w4817, "at", 1, {Value(y02_35820), clear_35821, G14_35818, d_35819, mx_35823}, 0))});
}
Value w4816(const Call& c) { (void)c;  return Value(f4816(c[0])); }
// view 147868
Value w5001(const Call& c) { Globals& G = *now_; (void)c;   const double x02_36388 = num(c.fn->held_()[0]); const double mid6_36390 = num(c.fn->held_()[1]);  Value t_36391 = c[0]; 
return (truthy(({ const Value t75263[] = {t_36391, Value(7.4), Value(10.6)}; call(G.on6_4583, undefined, t75263, uint32_t(3)); })) ? listed({Value((x02_36388 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t75259[] = {Value((mid6_36390 - 0.45)), Value(mid6_36390), ({ const Value t75260[] = {t_36391, Value(4.0), Value(5.4)}; call(G.S19_4582, undefined, t75260, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75259, uint32_t(3)); }), Value(1.15), ({ const Value t75261[] = {Value(1.12), Value(1.3), ({ const Value t75262[] = {t_36391, Value(4.0), Value(5.4)}; call(G.S19_4582, undefined, t75262, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75261, uint32_t(3)); })}));
}
// view 147987
Value w5042(const Call& c) { (void)c;   const double mid6_36527 = num(c.fn->held_()[0]); const Value G14_36521 = c.fn->held_()[1];  Value t_36528 = c[0]; 
return ((less(t_36528, Value(4.2), 0) || less(t_36528, Value(8.4), 1)) ? listed({Value(mid6_36527), Value(1.2), Value(1.0)}) : listed({Value((num(get(G14_36521, NM(509), SITE(47890))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 148194
Value w5115(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36737 = c[0]; 
(void)({ const Value t75821[] = {p2_36737, Value(0.46)}; call(G.packed_3798, undefined, t75821, uint32_t(2)); });
(void)({ const Value t75822 = p2_36737; ({ const Value t75823[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4167), Value(0.0)}; invoke(t75822, NM(571), SITE(48169), t75823, uint32_t(3)); }); });
(void)({ const Value t75824 = p2_36737; ({ const Value t75825[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4168), Value(0.05)}; invoke(t75824, NM(156), SITE(48170), t75825, uint32_t(3)); }); });
return undefined;
}
// function 148473
Value w5155(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36930 = c.fn->held_()[0];  Value p2_36950 = c[0]; 
return ({ const Value t76223 = p2_36950; ({ const Value t76224[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t76225[] = {t_36930, Value(2.6), Value(2.9)}; call(G.S21_4640, undefined, t76225, uint32_t(3)); })))))}; invoke(t76223, NM(281), SITE(48426), t76224, uint32_t(3)); }); });
}
// brakes 148491
Value f5160(Value c2_36965) { Globals& G = *now_; 
if (truthy(get(get(c2_36965, NM(398), SITE(48442)), NM(1140), SITE(48443)))) {
return f5157(c2_36965);
}
const Value t76257 = c2_36965; needObject(t76257); Value G14_36966 = get(t76257, NM(398), SITE(48444)); Value n3_36967 = get(G14_36966, NM(513), SITE(48445)); Value w_36968 = get(G14_36966, NM(330), SITE(48446)); Value up6_36969 = ({ const Value t76258 = get(c2_36965, NM(603), SITE(48447)); !t76258.none() ? t76258 : Value((equal(get(c2_36965, NM(877), SITE(48448)), TX(2710)) ? 0.5 : 0.2)); }); Value hx7_36970 = get(w_36968, NM(0), SITE(48449)); Value hy2_36971 = add(up6_36969, get(w_36968, NM(97), SITE(48450))); double R3_36972 = (num(get(w_36968, NM(182), SITE(48451))) * 0.72); Value mx_36973 = add(add(hx7_36970, get(w_36968, NM(97), SITE(48452))), Value(0.24)); Value pose3_36974 = (equal(get(c2_36965, NM(877), SITE(48453)), TX(2710)) ? TX(166) : TX(4213)); double fl_36975 = ((num(hx7_36970) - num(get(w_36968, NM(97), SITE(48454)))) - 0.5);
return made(SHAPE(760), {TX(3798), listed({Value((num(hx7_36970) - 0.1)), Value((0.9 + (num(up6_36969) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_36965, NM(877), SITE(48455)), TX(3798)})}), ({ Arr* t76259 = array(3); spread(t76259, ({ const Value t76260[] = {({ const Value t76261[] = {Value(0.02), Value(0.7)}; call(G.backs2_4418, undefined, t76261, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76260, uint32_t(2)); })); t76259->push(listed({Value(1.93), TX(1390)})); spread(t76259, (equal(get(c2_36965, NM(877), SITE(48456)), TX(2710)) ? listed({listed({Value(3.36), TX(4215)}), listed({Value(4.03), TX(4123)})}) : ({ const Value t76262[] = {({ const Value t76263[] = {Value(3.36), Value(4.4)}; call(G.backs2_4418, undefined, t76263, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76262, uint32_t(2)); }))); Value{t76259}; }), Value(function(w5161, "at", 1, {hx7_36970, Value(fl_36975), hy2_36971, Value(R3_36972), c2_36965, mx_36973, pose3_36974, up6_36969, n3_36967, w_36968, G14_36966}, 0))});
}
Value w5160(const Call& c) { (void)c;  return Value(f5160(c[0])); }
// at 148607
Value w5192(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_37076 = truthy(c.fn->held_()[0]); const double y02_37078 = num(c.fn->held_()[1]); const double y12_37079 = num(c.fn->held_()[2]); const Value what_37071 = c.fn->held_()[3]; const Value c2_37070 = c.fn->held_()[4]; const Value mx_37080 = c.fn->held_()[5]; const double dir_37081 = num(c.fn->held_()[6]); const double F6_37075 = num(c.fn->held_()[7]); const Value X_37077 = c.fn->held_()[8]; const double up6_37074 = num(c.fn->held_()[9]); const bool lift6_37073 = truthy(c.fn->held_()[10]); const Value G14_37072 = c.fn->held_()[11];  Value t_37083 = c[0]; 
double down5_37084 = ({ Value t76448 = ({ const Value t76444[] = {t_37083, Value(0.8), Value(1.9)}; call(G.S21_4640, undefined, t76444, uint32_t(3)); }); (num(t76448) * (1.0 - (engine3_37076 ? 0.0 : ({ double t76447 = (0.5 * num(({ const Value t76445[] = {t_37083, Value(3.34), Value(3.66)}; call(G.S21_4640, undefined, t76445, uint32_t(3)); }))); (t76447 + (0.5 * num(({ const Value t76446[] = {t_37083, Value(3.78), Value(4.12)}; call(G.S21_4640, undefined, t76446, uint32_t(3)); })))); })))); }); Value y_37085 = ({ const Value t76449[] = {Value(y02_37078), Value(y12_37079), Value(down5_37084)}; call(G.mix27_4636, undefined, t76449, uint32_t(3)); }); Value show3_37086 = ({ const bool t76451 = equal(what_37071, TX(2551)); !t76451 ? Value(t76451) : ({ const Value t76450[] = {t_37083, Value(1.95), Value(3.25)}; call(G.on8_4641, undefined, t76450, uint32_t(3)); }); }); bool fresh4_37087 = less(t_37083, Value(2.6), 1); Value m3_37088 = ({ Value t76452 = get(c2_37070, NM(877), SITE(48552)); Value t76453 = listed({listed({Value(0.0), mx_37080, TX(1402), made(SHAPE(92), {TX(3645)})}), listed({Value(0.85), mx_37080, TX(3795)}), listed({Value((equal(what_37071, TX(2551)) ? 1.95 : 2.2)), mx_37080, TX(48), made(SHAPE(92), {TX(762)})}), listed({Value(3.3), mx_37080, TX(3795)}), listed({Value(4.2), mx_37080, (engine3_37076 ? TX(743) : TX(1402)), (engine3_37076 ? Value(object()) : made(SHAPE(92), {TX(3645)}))})}); f4709(t_37083, t76452, t76453, made(SHAPE(879), {Value(dir_37081), Value(F6_37075)})); });
if ((engine3_37076 && less(t_37083, Value(4.2), 1))) {
} else {
if ((less(t_37083, Value(0.85), 0) || less(t_37083, Value(4.2), 1))) {
{
double e_37089 = (Jmin((y02_37078 + 0.06), (F6_37075 + 1.9)) + (0.035 * num(({ const Value t76454[] = {t_37083, Value((less(t_37083, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4417, undefined, t76454, uint32_t(2)); }))));
(void)f4710(m3_37088, Value((num(X_37077) - (dir_37081 * 0.22))), Value(e_37089), undefined);
}
} else {
if (!truthy(show3_37086)) {
(void)({ double t76455 = (num(X_37077) - (dir_37081 * (engine3_37076 ? 0.42 : 0.34))); Value t76456 = add(y_37085, Value(0.14)); f4710(m3_37088, Value(t76455), t76456, made(SHAPE(768), {Value(1.0)})); });
} else {
{
(void)f4710(m3_37088, add(mx_37080, Value((dir_37081 * 0.34))), Value((F6_37075 + 1.42)), undefined);
(void)({ const Value t76457 = null; set(m3_37088, NM(10), t76457, SITE(48553)); t76457; });
}
}
}
}
return made(SHAPE(889), {made(SHAPE(890), {Value(up6_37074), Value(0.0)}), Value((lift6_37073 ? up6_37074 : 0.0)), Value(!lift6_37073), Value(array()), listed({m3_37088}), listed({Value(function(w5193, "", 1, {X_37077, Value(F6_37075), y_37085, Value(engine3_37076), G14_37072, Value(down5_37084), show3_37086, mx_37080, Value(dir_37081), Value(fresh4_37087)}, 2))})});
}
// function 151321
Value w5293(const Call& c) { (void)c;   const Value g_37532 = c.fn->held_()[0]; const Value G14_37513 = c.fn->held_()[1]; const Value d_37511 = c.fn->held_()[2]; const Value t_37526 = c.fn->held_()[3];  Value p_37534 = c[0]; 
return ({ const Value t77243 = p_37534; ({ const Value t77244[] = {g_37532, Value(0.0), Value(function(w5294, "", 1, {G14_37513, d_37511, t_37526}, 2))}; invoke(t77243, NM(404), SITE(49093), t77244, uint32_t(3)); }); });
}
// function 151352
Value w5301(const Call& c) { (void)c;   const Value G14_37539 = c.fn->held_()[0]; const Value d_37537 = c.fn->held_()[1]; const Value t_37556 = c.fn->held_()[2];  Value p2_37566 = c[0]; 
return f5270(p2_37566, G14_37539, get(d_37537, NM(191), SITE(49148)), t_37556);
}
// people7 158744
Value f5444(Value t_38061, double dt_38062) { Globals& G = *now_; 
Value sc_38063 = (equal(get(G.S36_4984, NM(988), SITE(50996)), TX(15)) ? get(G.strip3_4976, NM(2108), SITE(50995)) : null); Value out7_38064 = ({ const Value t79036 = ({ Value t79034; t79034 = ({ const Value t79035 = sc_38063; if (t79035.none()) goto L79033; get(t79035, NM(2265), SITE(50997)); }); L79033: t79034; }); truthy(t79036) ? t79036 : Value(0.0); }); Value jet_38065 = ({ const Value t79040 = ({ Value t79038; t79038 = ({ const Value t79039 = sc_38063; if (t79039.none()) goto L79037; get(t79039, NM(2106), SITE(50998)); }); L79037: t79038; }); truthy(t79040) ? t79040 : Value(0.0); });
if (!equal(jet_38065, G.wasJet_5194)) {
(void)({ const Value t79041 = G.host3_4965; ({ const Value t79042[] = {TX(2555), made(SHAPE(948), {Value(77.0), (G.wasJet_5194 = jet_38065)})}; invoke(t79041, NM(2174), SITE(50999), t79042, uint32_t(2)); }); });
}
if ((!equal(out7_38064, G.wasOut_5193) && (((std::fabs((num(out7_38064) - num(G.wasOut_5193))) > 0.02) || equal(out7_38064, Value(1.0))) || equal(out7_38064, Value(0.0))))) {
{
(void)({ const Value t79043 = G.host3_4965; ({ const Value t79044[] = {TX(2555), made(SHAPE(948), {Value(74.0), out7_38064})}; invoke(t79043, NM(2174), SITE(51000), t79044, uint32_t(2)); }); });
if (equal(out7_38064, Value(1.0))) {
(void)({ const Value t79045 = G.stand6_4967; ({ const Value t79046[] = {TX(4608)}; invoke(t79045, NM(171), SITE(51001), t79046, uint32_t(1)); }); });
}
(void)(G.wasOut_5193 = out7_38064);
}
}
Value m3_38066 = (equal(get(G.S36_4984, NM(988), SITE(51004)), TX(15)) ? get(get(G.strip3_4976, NM(2108), SITE(51002)), NM(1621), SITE(51003)) : null);
if (!equal(m3_38066, G.man3_5191)) {
{
(void)(G.man3_5191 = m3_38066);
(void)(G.gone_5192 = false);
if (truthy(m3_38066)) {
(void)({ const Value t79047 = G.stand6_4967; ({ const Value t79048[] = {TX(2566)}; invoke(t79047, NM(171), SITE(51005), t79048, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t79056 = ({ const Value t79052 = ({ const Value t79050 = ({ const Value t79049 = G.man3_5191; !truthy(t79049) ? t79049 : Value(!G.gone_5192); }); !truthy(t79050) ? t79050 : get(G.man3_5191, NM(524), SITE(51006)); }); !truthy(t79052) ? t79052 : Value(({ Value t79051 = get(G.man3_5191, NM(107), SITE(51007)); less(t79051, Value((num(lengthOf(get(G.man3_5191, NM(524), SITE(51008)), SITE(51009))) - 2.0)), 3); })); }); !truthy(t79056) ? t79056 : Value(equal(({ Value t79054; t79054 = ({ const Value t79055 = get(G.man3_5191, NM(571), SITE(51010)); if (t79055.none()) goto L79053; get(t79055, NM(886), SITE(51011)); }); L79053: t79054; }), TX(49))); }))) {
{
(void)(G.gone_5192 = true);
(void)({ const Value t79057 = G.stand6_4967; ({ const Value t79058[] = {TX(49)}; invoke(t79057, NM(171), SITE(51012), t79058, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79060 = ({ const bool t79059 = equal(get(G.S36_4984, NM(988), SITE(51013)), TX(2610)); !t79059 ? Value(t79059) : get(G.S36_4984, NM(2198), SITE(51014)); }); !truthy(t79060) ? t79060 : Value(!truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5152, NM(90), SITE(51015)))) {
(void)({ const Value t79061 = G.tour_5152; invoke(t79061, NM(425), SITE(51016), nullptr, uint32_t(0)); });
}
Value w_38067 = get(G.tour_5152, NM(90), SITE(51017)); double o_38068 = ({ Value t79063 = G.station4_4968; ({ const double t79062 = (double(i32(num(get(G.station4_4968, NM(86), SITE(51018)))) | i32(0.0)) + 1.0); set(t79063, NM(86), Value(t79062), SITE(51019)); t79062; }); });
if (((Jmod(o_38068, 15.0) == 1.0) || !truthy(get(G.station4_4968, NM(465), SITE(51020))))) {
(void)({ Value t79067 = G.station4_4968; ({ const Value t79066 = ({ const Value t79064 = w_38067; ({ const Value t79065[] = {get(G.tour_5152, NM(1680), SITE(51021)), get(G.tour_5152, NM(68), SITE(51022))}; invoke(t79064, NM(6), SITE(51023), t79065, uint32_t(2)); }); }); set(t79067, NM(465), t79066, SITE(51024)); t79066; }); });
}
Value a2_38069 = get(G.station4_4968, NM(465), SITE(51025));
{
double f3_38070 = (truthy(({ Value t79069; t79069 = ({ const Value t79070 = get(G.tour_5152, NM(1441), SITE(51027)); if (t79070.none()) goto L79068; get(t79070, NM(2267), SITE(51028)); }); L79068: t79069; })) ? (truthy(get(G.tour_5152, NM(2266), SITE(51026))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_38070), get(G.station4_4968, NM(330), SITE(51029))) || (Jmod(o_38068, 90.0) == 2.0))) {
{
(void)({ const double t79071 = f3_38070; set(G.station4_4968, NM(330), Value(t79071), SITE(51030)); t79071; });
(void)({ const Value t79072 = G.host3_4965; ({ const Value t79073[] = {TX(2555), made(SHAPE(948), {Value(83.0), Value(f3_38070)})}; invoke(t79072, NM(2174), SITE(51031), t79073, uint32_t(2)); }); });
}
}
}
(void)({ Value t79078 = G.station4_4968; ({ const bool t79077 = equal(({ Value t79075; t79075 = ({ const Value t79076 = get(get(G.tour_5152, NM(414), SITE(51032)), NM(496), SITE(51033)); if (t79076.none()) goto L79074; get(t79076, NM(9), SITE(51034)); }); L79074: t79075; }), TX(18)); set(t79078, NM(2268), Value(t79077), SITE(51035)); t79077; }); });
(void)({ const Value t79079 = G.station4_4968; ({ const Value t79080[] = {({ Obj* t79081 = object(18); copyInto(t79081, get(G.tour_5152, NM(414), SITE(51036))); t79081->put(NM(173), (equal(({ Value t79088; t79088 = ({ const Value t79089 = get(get(G.tour_5152, NM(414), SITE(51043)), NM(496), SITE(51044)); if (t79089.none()) goto L79087; get(t79089, NM(9), SITE(51045)); }); L79087: t79088; }), TX(18)) ? Value(({ Value t79086 = ({ const Value t79082 = get(get(G.tour_5152, NM(414), SITE(51037)), NM(173), SITE(51038)); truthy(t79082) ? t79082 : Value(0.0); }); (num(t79086) * (truthy(({ Value t79084; t79084 = ({ const Value t79085 = get(G.tour_5152, NM(892), SITE(51039)); if (t79085.none()) goto L79083; get(t79085, NM(927), SITE(51040)); }); L79083: t79084; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5152, NM(414), SITE(51041)), NM(173), SITE(51042)))); t79081->put(NM(62), ({ Value t79091; t79091 = ({ const Value t79092 = get(w_38067, NM(62), SITE(51046)); if (t79092.none()) goto L79090; get(t79092, NM(1), SITE(51047)); }); L79090: t79091; })); t79081->put(NM(1739), get(t_38061, NM(1739), SITE(51048))); t79081->put(NM(69), (truthy(get(a2_38069, NM(201), SITE(51050))) ? Value(0.0) : get(a2_38069, NM(69), SITE(51049)))); t79081->put(NM(70), get(a2_38069, NM(70), SITE(51051))); t79081->put(NM(427), Value(!!truthy(get(a2_38069, NM(427), SITE(51052))))); t79081->put(NM(179), Value((truthy(get(G.tour_5152, NM(179), SITE(51053))) ? 1.0 : 0.0))); t79081->put(NM(434), ({ const Value t79093 = regex(TX(4609), ""); ({ const Value t79094[] = {get(a2_38069, NM(348), SITE(51054))}; invoke(t79093, NM(186), SITE(51055), t79094, uint32_t(1)); }); })); t79081->put(NM(1370), get(G.tour_5152, NM(1370), SITE(51056))); t79081->put(NM(90), w_38067); t79081->put(NM(1680), get(G.tour_5152, NM(1680), SITE(51057))); t79081->put(NM(68), get(G.tour_5152, NM(68), SITE(51058))); t79081->put(NM(223), get(w_38067, NM(320), SITE(51059))); t79081->put(NM(465), a2_38069); t79081->put(NM(94), get(G.tour_5152, NM(94), SITE(51060))); t79081->put(NM(753), get(G.tour_5152, NM(2269), SITE(51061))); t79081->put(NM(2270), get(G.tour_5152, NM(173), SITE(51062))); Value{t79081}; })}; invoke(t79079, NM(2108), SITE(51063), t79080, uint32_t(1)); }); });
(void)(G.nearN_5047 = Jmod((G.nearN_5047 + 1.0), 6.0));
if (!truthy(G.nearN_5047)) {
for (Walk t79095(({ const Value t79096 = get(G.tour_5152, NM(173), SITE(51064)); truthy(t79096) ? t79096 : Value(array()); })); t79095.next();) { Value n3_38071 = t79095.now();
(void)({ const Value t79097 = G.host3_4965; ({ const Value t79098[] = {TX(659), n3_38071}; invoke(t79097, NM(2174), SITE(51065), t79098, uint32_t(2)); }); });
}
}
for (Walk t79099(({ const Value t79104 = ({ Value t79101; t79101 = ({ const Value t79102 = get(G.tour_5152, NM(1299), SITE(51066)); if (t79102.none()) goto L79100; ({ const Value t79103[] = {Value(0.0)}; invoke(t79102, NM(284), SITE(51067), t79103, uint32_t(1)); }); }); L79100: t79101; }); truthy(t79104) ? t79104 : Value(array()); })); t79099.next();) { Value n3_38072 = t79099.now();
{
if ((!G.airless_4992 && ((equal(get(n3_38072, NM(140), SITE(51068)), TX(293)) || equal(get(n3_38072, NM(140), SITE(51069)), TX(162))) || equal(get(n3_38072, NM(140), SITE(51070)), TX(1616))))) {
(void)({ const Value t79105 = G.host3_4965; ({ const Value t79106[] = {get(n3_38072, NM(140), SITE(51071)), n3_38072}; invoke(t79105, NM(2174), SITE(51072), t79106, uint32_t(2)); }); });
}
if ((!equal(get(n3_38072, NM(140), SITE(51073)), TX(293)) && !equal(get(n3_38072, NM(140), SITE(51074)), TX(162)))) {
(void)({ const Value t79107 = G.station4_4968; ({ const Value t79108[] = {n3_38072}; invoke(t79107, NM(1120), SITE(51075), t79108, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5152, NM(839), SITE(51076)))) {
(void)({ const Value t79109 = G.station4_4968; ({ const Value t79110[] = {get(G.tour_5152, NM(839), SITE(51077)), get(G.tour_5152, NM(351), SITE(51078))}; invoke(t79109, NM(839), SITE(51079), t79110, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_4968, NM(330), SITE(51080)))) {
{
(void)({ const double t79111 = 0.0; set(G.station4_4968, NM(330), Value(t79111), SITE(51081)); t79111; });
(void)({ const Value t79112 = G.host3_4965; ({ const Value t79113[] = {TX(2555), made(SHAPE(948), {Value(83.0), Value(0.0)})}; invoke(t79112, NM(2174), SITE(51082), t79113, uint32_t(2)); }); });
}
}
(void)({ const Value t79114 = G.station4_4968; ({ const Value t79115[] = {made(SHAPE(702), {Value(true)})}; invoke(t79114, NM(2108), SITE(51083), t79115, uint32_t(1)); }); });
}
}
{
bool road6_38073 = equal(get(G.S36_4984, NM(988), SITE(51084)), TX(2610)); double off3_38074 = (road6_38073 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t79120 = ({ const Value t79119 = ({ Value t79117; t79117 = ({ const Value t79118 = get(G.tour_5152, NM(850), SITE(51085)); if (t79118.none()) goto L79116; get(t79118, NM(820), SITE(51086)); }); L79116: t79117; }); truthy(t79119) ? t79119 : Value(0.0); }); (num(t79120) / num(get(G.STOP_527, NM(820), SITE(51087)))); }))))) / 20.0) : 0.0); bool foot7_38075 = ((road6_38073 && !!truthy(get(G.tour_5152, NM(892), SITE(51088)))) || ((equal(get(G.S36_4984, NM(988), SITE(51089)), TX(15)) && !!truthy(({ Value t79122; t79122 = ({ const Value t79123 = get(G.strip3_4976, NM(2108), SITE(51090)); if (t79123.none()) goto L79121; get(t79123, NM(1621), SITE(51091)); }); L79121: t79122; }))) && !truthy(get(get(G.strip3_4976, NM(2108), SITE(51092)), NM(838), SITE(51093)))));
if ((!(off3_38074 == G.aside4_4990) || !(foot7_38075 == G.afoot_4991))) {
{
(void)(G.aside4_4990 = off3_38074);
(void)(G.afoot_4991 = foot7_38075);
(void)f5385();
}
}
}
{
Value a2_38076 = (equal(get(G.S36_4984, NM(988), SITE(51095)), TX(2610)) ? ({ const Value t79124 = get(G.station4_4968, NM(313), SITE(51094)); !t79124.none() ? t79124 : Value(1.0); }) : Value(1.0)); bool q2_38077 = ({ bool t79125 = G.airless_4992; !(t79125 == (equal(get(G.S36_4984, NM(988), SITE(51096)), TX(2610)) && !!truthy(get(G.station4_4968, NM(885), SITE(51097))))); });
if ((q2_38077 || (!equal(a2_38076, G.thin_4993) && ((std::fabs((num(a2_38076) - num(G.thin_4993))) > 0.07) || equal(a2_38076, Value(1.0)))))) {
{
if (q2_38077) {
(void)(G.airless_4992 = !G.airless_4992);
}
(void)(G.thin_4993 = ({ const Value t79126 = a2_38076; truthy(t79126) ? t79126 : Value(1.0); }));
(void)f5385();
}
}
}
if (((equal(get(G.S36_4984, NM(988), SITE(51098)), TX(15)) && equal(get(t_38061, NM(1681), SITE(51099)), Value(2.0))) && less(({ const Value t79131 = ({ Value t79128; t79128 = ({ const Value t79130 = ({ const Value t79129 = get(G.strip3_4976, NM(2108), SITE(51100)); if (t79129.none()) goto L79127; get(t79129, NM(2271), SITE(51101)); }); if (t79130.none()) goto L79127; get(t79130, NM(1058), SITE(51102)); }); L79127: t79128; }); truthy(t79131) ? t79131 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t79132 = G.stand6_4967; ({ const Value t79133[] = {TX(4610)}; invoke(t79132, NM(171), SITE(51103), t79133, uint32_t(1)); }); });
}
(void)({ const Value t79134 = G.pa_4966; ({ const Value t79135[] = {({ const Value t79136 = call(G.racing_5001, undefined, nullptr, uint32_t(0)); !truthy(t79136) ? t79136 : Value(!truthy(call(G.away2_5151, undefined, nullptr, uint32_t(0)))); }), G.welcome_5002}; invoke(t79134, NM(2272), SITE(51104), t79135, uint32_t(2)); }); });
(void)({ const Value t79137 = G.stand6_4967; ({ const Value t79138[] = {made(SHAPE(965), {(truthy(({ const Value t79140 = ({ const Value t79139 = call(G.away2_5151, undefined, nullptr, uint32_t(0)); truthy(t79139) ? t79139 : Value(!truthy(get(G.S36_4984, NM(2198), SITE(51105)))); }); truthy(t79140) ? t79140 : Value(!truthy(call(G.racing_5001, undefined, nullptr, uint32_t(0)))); })) ? TX(2278) : TX(15))})}; invoke(t79137, NM(2108), SITE(51106), t79138, uint32_t(1)); }); });
(void)({ const Value t79141 = G.stand6_4967; ({ const Value t79142[] = {t_38061, Value(dt_38062), (truthy(({ const Value t79144 = get(G.S36_4984, NM(2204), SITE(51109)); !truthy(t79144) ? t79144 : Value(equal(get(t_38061, NM(1681), SITE(51110)), Value(2.0))); })) ? Value(({ Value t79143 = get(t_38061, NM(1680), SITE(51107)); (num(t79143) - num(get(f5395(t_38061), NM(1680), SITE(51108)))); })) : null)}; invoke(t79141, NM(2273), SITE(51111), t79142, uint32_t(3)); }); });
return undefined;
}
// now 25
Value w5463(const Call& c) { (void)c;      
return ({ const Value t79336 = global(NM(997), SITE(51309)); invoke(t79336, NM(907), SITE(51310), nullptr, uint32_t(0)); });
}
// function 85
Value w5475(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38115 = c[0]; 
return ({ const Value t79438 = self; ({ const Value t79439[] = {TX(4626), t_38115}; invoke(t79438, NM(2317), SITE(51403), t79439, uint32_t(2)); }); });
}
// function 246
Value w5498(const Call& c) { (void)c;     Value v_38174 = c[0]; 
return Value(less(v_38174, Value(21.5), 1));
}
// now 280
Value w5507(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79726 = get(G.TICK_13, NM(93), SITE(51686)); !t79726.none() ? t79726 : ({ const Value t79725 = global(NM(997), SITE(51687)); invoke(t79725, NM(907), SITE(51688), nullptr, uint32_t(0)); }); });
}
// span 343
Value w5513(const Call& c) { (void)c;     Value map_38199 = c[0]; Value from3_38200 = c[1]; Value to_38201 = c[2]; Value size2_38202 = c[3]; Value f3_38203 = c[4]; 
double n3_38204 = 0.0; Value a2_38205 = Value(0.0);
{ double k_38206 = std::floor((num(from3_38200) / num(size2_38202)));
for (; ({ double t79773 = k_38206; (t79773 < std::floor((num(to_38201) / num(size2_38202)))); }); (k_38206 = (k_38206 + 1.0))) {
{
(n3_38204 = (n3_38204 + 1.0));
Value q2_38207 = ({ const Value t79774 = map_38199; ({ const Value t79775[] = {Value(k_38206)}; invoke(t79774, NM(147), SITE(51737), t79775, uint32_t(1)); }); });
if (truthy(q2_38207)) {
(void)(a2_38205 = ({ Value t79777 = a2_38205; add(t79777, (truthy(f3_38203) ? ({ const Value t79776[] = {q2_38207}; call(f3_38203, undefined, t79776, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_38204) ? ({ Value t79778 = a2_38205; (num(t79778) / n3_38204); }) : 1.0));
}
// constructor 366
Value w5518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79797 = self; invoke(t79797, NM(820), SITE(51757), nullptr, uint32_t(0)); });
(void)({ const Value t79798 = TX(26); set(self, NM(2356), t79798, SITE(51758)); t79798; });
(void)({ const double t79799 = 0.0; set(self, NM(37), Value(t79799), SITE(51759)); t79799; });
return self;
}
// a2 1518
double f5620(Value hz_38806, double dt_38800) { 
return (1.0 - std::exp((((-6.2832) * num(hz_38806)) * dt_38800)));
}
// function 1716
Value w5657(const Call& c) { (void)c;   const double dot2_38933 = num(c.fn->held_()[0]); const double minus_38934 = num(c.fn->held_()[1]); const double n3_38932 = num(c.fn->held_()[2]); const double fs_38930 = num(c.fn->held_()[3]); const Value cw_38926 = c.fn->held_()[4]; const Value x_38921 = c.fn->held_()[5];  const Value t81364 = listOf(c[0]); Value unit2_38935 = element(t81364, 2.0); Value dec_38936 = element(t81364, 3.0); Value top2_38937 = element(t81364, 4.0); Value t81365 = element(t81364, 7.0); if (t81365.undef()) t81365 = Value(0.0); Value low9_38938 = t81365; 

return Value(Jmin(fs_38930, ({ double t81369 = ((num(cw_38926) - num(get(({ const Value t81366 = x_38921; ({ const Value t81367[] = {unit2_38935}; invoke(t81366, NM(50), SITE(53134), t81367, uint32_t(1)); }); }), NM(51), SITE(53135)))) - 11.0); (t81369 / ({ Value t81368 = f5658(top2_38937, dec_38936, dot2_38933, minus_38934, n3_38932); Jmax(num(t81368), num(f5658(low9_38938, dec_38936, dot2_38933, minus_38934, n3_38932))); })); })));
}
// figured 2070
Value w5713(const Call& c) { (void)c;   const Value SANS3_39187 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value mix39_39175 = c.fn->held_()[2]; const Value U2_39185 = c.fn->held_()[3];  Value p_39221 = c[0]; Value x_39222 = c[1]; Value y_39223 = c[2]; Value r_39224 = c[3]; Value km_39225 = c[4]; const Value t81864 = c[5]; needObject(t81864); Value a0_39226 = get(t81864, NM(2428), SITE(53544)); Value a1_39227 = get(t81864, NM(2429), SITE(53545)); Value t81865 = get(t81864, NM(268), SITE(53546)); if (t81865.undef()) t81865 = Value(20.0); Value every_39228 = t81865; Value t81866 = get(t81864, NM(155), SITE(53547)); if (t81866.undef()) t81866 = Value(9.0); Value h4_39229 = t81866; Value t81867 = get(t81864, NM(196), SITE(53548)); if (t81867.undef()) t81867 = TX(4791); Value ink_39230 = t81867; Value t81868 = get(t81864, NM(92), SITE(53549)); if (t81868.undef()) t81868 = SANS3_39187; Value st4_39231 = t81868; Value t81869 = get(t81864, NM(404), SITE(53550)); if (t81869.undef()) t81869 = Value(0.7); Value q2_39232 = t81869; Value t81870 = get(t81864, NM(190), SITE(53551)); if (t81870.undef()) t81870 = listed({Value(0.15), Value(0.1)}); Value L2_39233 = t81870; Value t81871 = get(t81864, NM(736), SITE(53552)); if (t81871.undef()) t81871 = listed({Value(2.6), Value(1.6)}); Value W6_39234 = t81871; Value t81872 = get(t81864, NM(313), SITE(53553)); if (t81872.undef()) t81872 = Value(999.0); Value thin2_39235 = t81872; Value t81873 = get(t81864, NM(2402), SITE(53554)); if (t81873.undef()) t81873 = Value(0.34); Value fit3_39236 = t81873; Value t81874 = get(t81864, NM(1600), SITE(53555)); if (t81874.undef()) t81874 = Value(0.0); Value skip_39237 = t81874; 
Value top2_39238 = f5711(km_39225, U2_39185); double n3_39239 = (num(top2_39238) / 10.0);
{ double i_39240 = 0.0;
for (; (i_39240 <= n3_39239); (i_39240 = (i_39240 + 1.0))) {
{
Value a2_39241 = ({ const Value t81876[] = {({ const Value t81877[] = {a0_39226, a1_39227, Value((i_39240 / n3_39239))}; call(mix39_39175, undefined, t81877, uint32_t(3)); })}; call(clk2_39174, undefined, t81876, uint32_t(1)); }); double c2_39242 = std::cos(num(a2_39241)); double s2_39243 = std::sin(num(a2_39241)); double b_39244 = Jmod(i_39240, 2.0);
(void)({ const Value t81878 = p_39221; ({ const Value t81879[] = {ink_39230, element(W6_39234, b_39244), add(x_39222, Value((c2_39242 * num(r_39224)))), add(y_39223, Value((s2_39243 * num(r_39224)))), add(x_39222, Value(({ double t81880 = (c2_39242 * num(r_39224)); (t81880 * (1.0 - num(element(L2_39233, b_39244)))); }))), add(y_39223, Value(({ double t81881 = (s2_39243 * num(r_39224)); (t81881 * (1.0 - num(element(L2_39233, b_39244)))); })))}; invoke(t81878, NM(195), SITE(53556), t81879, uint32_t(6)); }); });
if (truthy(({ const Value t81882 = skip_39237; !truthy(t81882) ? t81882 : Value((i_39240 == n3_39239)); }))) {
continue;
}
if ((less(Value((i_39240 * 10.0)), thin2_39235, 2) ? (Jmod((i_39240 * 10.0), num(every_39228)) == 0.0) : (({ double t81883 = ((i_39240 * 10.0) - num(thin2_39235)); Jmod(t81883, (2.0 * num(every_39228))); }) == 0.0))) {
(void)({ const Value t81884 = p_39221; ({ const Value t81885[] = {Value(toStr(Value((i_39240 * 10.0)))), add(x_39222, Value(((c2_39242 * num(r_39224)) * num(q2_39232)))), add(y_39223, Value(((s2_39243 * num(r_39224)) * num(q2_39232)))), h4_39229, ink_39230, ({ Obj* t81886 = object(2); copyInto(t81886, st4_39231); t81886->put(NM(2402), Value((num(r_39224) * num(fit3_39236)))); Value{t81886}; })}; invoke(t81884, NM(2432), SITE(53557), t81885, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2742
Value w5760(const Call& c) { (void)c;     Value r_39547 = c[0]; 
return Value((std::ceil(((num(r_39547) * 1.05) / 1000.0)) * 1000.0));
}
// back 3016
Value w5785(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_39709 = c[0]; Value S37_39710 = c[1]; Value D9_39711 = c[2]; 
Value W6_39712 = TX(5133); Value G14_39713 = TX(5134); Value st4_39714 = made(SHAPE(997), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t83248 = p_39709; ({ const Value t83249[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t83250 = p_39709; ({ const Value t83251[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5135), TX(5136), TX(2480)}; invoke(t83250, NM(1031), SITE(54355), t83251, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t83248, NM(242), SITE(54356), t83249, uint32_t(5)); }); });
(void)({ const Value t83252 = p_39709; ({ const Value t83253[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4793), TX(4789), Value(1.2)}; invoke(t83252, NM(242), SITE(54357), t83253, uint32_t(5)); }); });
for (Walk t83254(listed({get(self, NM(190), SITE(54358)), get(self, NM(65), SITE(54359)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t83254.next();) { const Value t83255 = listOf(t83254.now()); Value x_39721 = element(t83255, 0.0); Value y_39722 = element(t83255, 1.0); Value r4_39723 = element(t83255, 2.0);
{
(void)({ const Value t83256 = p_39709; ({ const Value t83257[] = {x_39721, y_39722, add(r4_39723, Value(4.0)), TX(4789)}; invoke(t83256, NM(207), SITE(54360), t83257, uint32_t(4)); }); });
(void)({ const Value t83258 = p_39709; ({ const Value t83259[] = {x_39721, y_39722, add(r4_39723, Value(3.0)), Value(1.6), TX(5137)}; invoke(t83258, NM(306), SITE(54361), t83259, uint32_t(5)); }); });
(void)({ const Value t83260 = p_39709; ({ const Value t83261[] = {x_39721, y_39722, add(r4_39723, Value(1.0)), TX(231), TX(4894)}; invoke(t83260, NM(650), SITE(54362), t83261, uint32_t(5)); }); });
}
}
(void)({ const Value t83262 = p_39709; ({ const Value t83263[] = {S37_39710, Value(65.0), made(SHAPE(1022), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W6_39712, G14_39713, W6_39712}), TX(5138)})}; invoke(t83262, NM(2433), SITE(54363), t83263, uint32_t(3)); }); });
(void)({ const Value t83264 = p_39709; ({ const Value t83265[] = {S37_39710, get(S37_39710, NM(1067), SITE(54364)), get(S37_39710, NM(252), SITE(54365)), Value(65.5), Value(4.0), TX(5139)}; invoke(t83264, NM(869), SITE(54366), t83265, uint32_t(6)); }); });
(void)({ const Value t83266 = p_39709; ({ const Value t83267[] = {S37_39710, Value(47.0), Value(13.0), W6_39712, made(SHAPE(1023), {st4_39714, TX(5140)})}; invoke(t83266, NM(2434), SITE(54367), t83267, uint32_t(5)); }); });
(void)({ const Value t83268 = p_39709; ({ const Value t83269[] = {add(TX(5052), get(S37_39710, NM(2435), SITE(54368))), Value(0.0), Value(14.0), Value(7.0), G14_39713, made(SHAPE(1026), {Value(46.0)})}; invoke(t83268, NM(565), SITE(54369), t83269, uint32_t(6)); }); });
const Value t83270 = listOf(get(self, NM(65), SITE(54370))); Value a2_39715 = element(t83270, 0.0); Value b_39716 = element(t83270, 1.0); Value r_39717 = element(t83270, 2.0);
(void)({ const Value t83271[] = {p_39709, a2_39715, b_39716, r_39717, Value(400.0), made(SHAPE(1048), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_39714, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_39202, undefined, t83271, uint32_t(6)); });
(void)({ const Value t83272 = p_39709; ({ const Value t83273[] = {get(U2_39185, NM(86), SITE(54371)), a2_39715, Value((num(b_39716) - 13.0)), Value(6.6), G14_39713}; invoke(t83272, NM(565), SITE(54372), t83273, uint32_t(5)); }); });
const Value t83274 = listOf(get(self, NM(190), SITE(54373))); Value l_39718 = element(t83274, 0.0); Value m3_39719 = element(t83274, 1.0); Value q2_39720 = element(t83274, 2.0);
(void)({ const Value t83275 = listed({listed({TX(4766), TX(913), TX(1748), Value((-148.0)), Value(76.0)}), listed({TX(4762), TX(1750), TX(2394), Value((-38.0)), Value(76.0)}), listed({TX(3549), TX(33), TX(4775), Value(72.0), Value(76.0)})}); ({ const Value t83276[] = {Value(function(w5786, "", 2, {clk2_39174, p_39709, W6_39712, l_39718, q2_39720, m3_39719, G14_39713}, 2))}; invoke(t83275, NM(12), SITE(54374), t83276, uint32_t(1)); }); });
for (Walk t83277(listed({Value((-1.0)), Value(1.0)})); t83277.next();) { Value s2_39736 = t83277.now();
{ double i_39737 = 0.0;
for (; (i_39737 < 3.0); (i_39737 = (i_39737 + 1.0))) {
{
double x_39738 = (num(s2_39736) * 178.0); double y_39739 = (14.0 + (i_39737 * 19.0));
(void)({ const Value t83279 = p_39709; ({ const Value t83280[] = {Value(x_39738), Value(y_39739), Value(4.6), TX(5141)}; invoke(t83279, NM(207), SITE(54375), t83280, uint32_t(4)); }); });
(void)({ const Value t83281 = p_39709; ({ const Value t83282[] = {Value(x_39738), Value(y_39739), Value(3.0), TX(5137)}; invoke(t83281, NM(207), SITE(54376), t83282, uint32_t(4)); }); });
(void)({ const Value t83283 = p_39709; ({ const Value t83284[] = {TX(5142), Value(2.6), Value(x_39738), Value(y_39739), Value((x_39738 + (num(s2_39736) * 3.0))), Value((y_39739 - 7.0))}; invoke(t83283, NM(195), SITE(54377), t83284, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 3303
Value w5808(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value fuel2_39180 = c.fn->held_()[2]; const Value SOFT7_39191 = c.fn->held_()[3]; const Value U2_39185 = c.fn->held_()[4];  Value p_39893 = c[0]; Value S37_39894 = c[1]; Value D9_39895 = c[2]; Value v_39896 = c[3]; 
Value t_39897 = get(v_39896, NM(93), SITE(54605)); Value O2_39898 = TX(5214); const Value t83689 = listOf(get(self, NM(190), SITE(54606))); Value l_39899 = element(t83689, 0.0); Value m3_39900 = element(t83689, 1.0); Value q2_39901 = element(t83689, 2.0); const Value t83690 = listOf(get(self, NM(65), SITE(54607))); Value a2_39902 = element(t83690, 0.0); Value b_39903 = element(t83690, 1.0); Value r_39904 = element(t83690, 2.0);
(void)({ const Value t83696 = listed({listed({TX(5103), ({ const Value t83691 = get(v_39896, NM(171), SITE(54608)); !truthy(t83691) ? t83691 : Value(!truthy(get(t_39897, NM(2178), SITE(54609)))); })}), listed({TX(5103), ({ const Value t83694 = ({ const Value t83692 = get(v_39896, NM(171), SITE(54610)); !truthy(t83692) ? t83692 : get(t_39897, NM(2178), SITE(54611)); }); !truthy(t83694) ? t83694 : Value(less(({ const Value t83693 = get(t_39897, NM(2421), SITE(54612)); truthy(t83693) ? t83693 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4829), ({ const Value t83695 = get(v_39896, NM(171), SITE(54613)); !truthy(t83695) ? t83695 : Value(!!truthy(get(t_39897, NM(2447), SITE(54614)))); })})}); ({ const Value t83697[] = {Value(function(w5809, "", 2, {p_39893, l_39899, m3_39900}, 2))}; invoke(t83696, NM(12), SITE(54615), t83697, uint32_t(1)); }); });
(void)({ Value t83698 = get(v_39896, NM(867), SITE(54616)); f5707(p_39893, t83698, a2_39902, add(b_39903, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_39191); });
(void)({ Value t83701 = get(v_39896, NM(57), SITE(54617)); f5707(p_39893, t83701, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t83699 = v_39896; ({ const Value t83700[] = {TX(4787), TX(5215)}; invoke(t83699, NM(196), SITE(54618), t83700, uint32_t(2)); }); }), undefined, SOFT7_39191); });
(void)({ const Value t83702 = p_39893; ({ const Value t83703[] = {l_39899, m3_39900, ({ const Value t83704[] = {Value((218.0 - (76.0 * num(({ const Value t83705[] = {({ const Value t83706[] = {t_39897, D9_39895}; call(fuel2_39180, undefined, t83706, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83705, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83704, uint32_t(1)); }), TX(4808), Value((num(q2_39901) - 5.0)), Value(3.4), O2_39898, Value(10.0)}; invoke(t83702, NM(522), SITE(54619), t83703, uint32_t(8)); }); });
(void)({ const Value t83707 = p_39893; ({ const Value t83708[] = {l_39899, m3_39900, Value(6.4), TX(5216)}; invoke(t83707, NM(207), SITE(54620), t83708, uint32_t(4)); }); });
(void)({ const Value t83709 = p_39893; ({ const Value t83710[] = {l_39899, m3_39900, Value(6.4), Value(0.8), TX(5217)}; invoke(t83709, NM(306), SITE(54621), t83710, uint32_t(5)); }); });
for (Walk t83711(listed({listed({a2_39902, b_39903, ({ const Value t83713[] = {Value(((-162.0) + (290.0 * num(f5712(v_39896, 200.0, clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t83713, uint32_t(1)); }), Value((num(r_39904) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t83714 = p_39893; ({ const Value t83715[] = {S37_39894, get(v_39896, NM(28), SITE(54622))}; invoke(t83714, NM(1353), SITE(54623), t83715, uint32_t(2)); }); }), Value(66.0)})})); t83711.next();) { const Value t83712 = listOf(t83711.now()); Value X_39908 = element(t83712, 0.0); Value y_39909 = element(t83712, 1.0); Value w_39910 = element(t83712, 2.0); Value n3_39911 = element(t83712, 3.0);
{
(void)({ const Value t83716 = p_39893; ({ const Value t83717[] = {X_39908, y_39909, w_39910, TX(4808), n3_39911, Value(4.6), O2_39898, Value(16.0)}; invoke(t83716, NM(522), SITE(54624), t83717, uint32_t(8)); }); });
(void)({ const Value t83718 = p_39893; ({ const Value t83719[] = {X_39908, y_39909, Value(8.4), TX(5216)}; invoke(t83718, NM(207), SITE(54625), t83719, uint32_t(4)); }); });
(void)({ const Value t83720 = p_39893; ({ const Value t83721[] = {X_39908, y_39909, Value(8.4), Value(1.0), TX(5217)}; invoke(t83720, NM(306), SITE(54626), t83721, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3542
Value w5830(const Call& c) { (void)c;   const Value p_40045 = c.fn->held_()[0];  const Value t84104 = listOf(c[0]); Value c2_40058 = element(t84104, 0.0); Value on13_40059 = element(t84104, 1.0); Value i_40060 = c[1]; 
Value X_40061 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_40060); Value y_40062 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_40060);
(void)({ const Value t84105 = p_40045; ({ const Value t84106[] = {X_40061, y_40062, Value(4.0), (truthy(on13_40059) ? c2_40058 : TX(5286))}; invoke(t84105, NM(207), SITE(54841), t84106, uint32_t(4)); }); });
(void)({ const Value t84107 = p_40045; ({ const Value t84108[] = {X_40061, y_40062, Value(4.0), Value(0.7), TX(5196)}; invoke(t84107, NM(306), SITE(54842), t84108, uint32_t(5)); }); });
return undefined;
}
// back 3565
Value w5832(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40066 = c[0]; Value S37_40067 = c[1]; Value D9_40068 = c[2]; 
Value W6_40069 = TX(5287); Value st4_40070 = made(SHAPE(997), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t84109 = p_40066; ({ const Value t84110[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t84111 = p_40066; ({ const Value t84112[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5288), TX(5156), TX(5231)}; invoke(t84111, NM(1031), SITE(54843), t84112, uint32_t(7)); }); }), TX(5160), Value(1.4)}; invoke(t84109, NM(242), SITE(54844), t84110, uint32_t(5)); }); });
(void)({ const Value t84113 = get(p_40066, NM(0), SITE(54845)); ({ const Value t84114[] = {listed({Value(3.0), Value(2.4)})}; invoke(t84113, NM(1093), SITE(54846), t84114, uint32_t(1)); }); });
(void)({ const Value t84115 = TX(5289); set(get(p_40066, NM(0), SITE(54847)), NM(131), t84115, SITE(54848)); t84115; });
(void)({ const double t84116 = 0.8; set(get(p_40066, NM(0), SITE(54849)), NM(135), Value(t84116), SITE(54850)); t84116; });
(void)({ const Value t84117 = get(p_40066, NM(0), SITE(54851)); ({ const Value t84118[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t84117, NM(332), SITE(54852), t84118, uint32_t(4)); }); });
(void)({ const Value t84119 = get(p_40066, NM(0), SITE(54853)); ({ const Value t84120[] = {Value(array())}; invoke(t84119, NM(1093), SITE(54854), t84120, uint32_t(1)); }); });
(void)({ const Value t84121 = p_40066; ({ const Value t84122[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4798), TX(5290), Value(1.0)}; invoke(t84121, NM(204), SITE(54855), t84122, uint32_t(8)); }); });
for (Walk t84123(({ Arr* t84125 = array(3); t84125->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t84125->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t84125, ({ const Value t84126 = get(self, NM(1121), SITE(54856)); ({ const Value t84127[] = {Value(function(w5833, "", 1, {}, 2))}; invoke(t84126, NM(41), SITE(54857), t84127, uint32_t(1)); }); })); Value{t84125}; })); t84123.next();) { const Value t84124 = listOf(t84123.now()); Value x_40072 = element(t84124, 0.0); Value y_40073 = element(t84124, 1.0); Value r_40074 = element(t84124, 2.0);
{
(void)({ const Value t84128 = p_40066; ({ const Value t84129[] = {x_40072, y_40073, r_40074, Value(1.4), TX(5291)}; invoke(t84128, NM(306), SITE(54858), t84129, uint32_t(5)); }); });
(void)({ const Value t84130 = p_40066; ({ const Value t84131[] = {x_40072, y_40073, Value((num(r_40074) - 1.0)), TX(5044)}; invoke(t84130, NM(207), SITE(54859), t84131, uint32_t(4)); }); });
}
}
(void)({ const Value t84132 = p_40066; ({ const Value t84133[] = {S37_40067, Value((num(get(S37_40067, NM(1067), SITE(54860))) - 500.0)), get(S37_40067, NM(1067), SITE(54861)), Value(50.4), Value(4.0), TX(5292)}; invoke(t84132, NM(869), SITE(54862), t84133, uint32_t(6)); }); });
(void)({ const Value t84134 = p_40066; ({ const Value t84135[] = {S37_40067, get(S37_40067, NM(1067), SITE(54863)), get(S37_40067, NM(252), SITE(54864)), Value(50.4), Value(4.0), TX(5221)}; invoke(t84134, NM(869), SITE(54865), t84135, uint32_t(6)); }); });
(void)({ const Value t84136 = p_40066; ({ const Value t84137[] = {S37_40067, Value(53.0), made(SHAPE(1049), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40069, W6_40069, TX(5283)}), Value(5.0), TX(5064)})}; invoke(t84136, NM(2433), SITE(54866), t84137, uint32_t(3)); }); });
(void)({ const Value t84138 = p_40066; ({ const Value t84139[] = {S37_40067, Value(36.0), Value(8.8), W6_40069, made(SHAPE(1023), {st4_40070, TX(5064)})}; invoke(t84138, NM(2434), SITE(54867), t84139, uint32_t(5)); }); });
(void)({ const Value t84140 = p_40066; ({ const Value t84141[] = {add(add(TX(4805), get(S37_40067, NM(2435), SITE(54868))), TX(5293)), Value(57.0), Value(32.0), Value(6.0), TX(5220), made(SHAPE(1026), {Value(40.0)})}; invoke(t84140, NM(565), SITE(54869), t84141, uint32_t(6)); }); });
(void)({ const Value t84142[] = {p_40066, Value((-57.0)), Value(14.0), Value(53.0), Value(f5708(D9_40068)), made(SHAPE(1048), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_40070, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_39202, undefined, t84142, uint32_t(6)); });
(void)({ const Value t84143 = p_40066; ({ const Value t84144[] = {get(U2_39185, NM(86), SITE(54870)), Value((-57.0)), Value(32.0), Value(6.4), TX(5220)}; invoke(t84143, NM(565), SITE(54871), t84144, uint32_t(5)); }); });
for (Walk t84145(({ const Value t84148 = get(self, NM(1121), SITE(54872)); invoke(t84148, NM(3), SITE(54873), nullptr, uint32_t(0)); })); t84145.next();) { const Value t84146 = listOf(t84145.now()); Value i_40075 = element(t84146, 0.0); const Value t84147 = listOf(element(t84146, 1.0)); Value X_40076 = element(t84147, 0.0); Value y_40077 = element(t84147, 1.0); Value n3_40078 = element(t84147, 2.0); Value a2_40079 = element(t84147, 3.0); Value b_40080 = element(t84147, 4.0); Value r_40081 = element(t84147, 5.0);
{
double f3_40082 = (num(r_40081) / 26.0);
{ double k_40083 = 0.0;
for (; (k_40083 <= 8.0); (k_40083 = (k_40083 + 1.0))) {
{
Value w_40084 = ({ const Value t84150[] = {Value(((-120.0) + (30.0 * k_40083)))}; call(clk2_39174, undefined, t84150, uint32_t(1)); }); double c2_40085 = std::cos(num(w_40084)); double s2_40086 = std::sin(num(w_40084)); bool q2_40087 = (Jmod(k_40083, 4.0) == 0.0);
(void)({ const Value t84151 = p_40066; ({ const Value t84152[] = {(((equal(i_40075, Value(1.0)) || equal(i_40075, Value(3.0))) ? (k_40083 == 8.0) : (k_40083 == 0.0)) ? TX(5224) : W6_40069), Value((q2_40087 ? 1.9 : 1.0)), add(X_40076, Value((c2_40085 * num(r_40081)))), add(y_40077, Value((s2_40086 * num(r_40081)))), add(X_40076, Value(((c2_40085 * (q2_40087 ? 20.0 : 22.6)) * f3_40082))), add(y_40077, Value(((s2_40086 * (q2_40087 ? 20.0 : 22.6)) * f3_40082)))}; invoke(t84151, NM(195), SITE(54874), t84152, uint32_t(6)); }); });
}
} }
if (equal(a2_40079, TX(1750))) {
{
(void)({ const Value t84153 = p_40066; ({ const Value t84154[] = {a2_40079, Value((num(X_40076) - 13.6)), add(y_40077, Value(11.0)), Value(7.0), W6_40069, made(SHAPE(96), {Value(5.0)})}; invoke(t84153, NM(565), SITE(54875), t84154, uint32_t(6)); }); });
(void)({ const Value t84155 = p_40066; ({ const Value t84156[] = {b_40080, add(X_40076, Value(13.6)), add(y_40077, Value(11.0)), Value(7.0), W6_40069, made(SHAPE(96), {Value(5.0)})}; invoke(t84155, NM(565), SITE(54876), t84156, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84157 = p_40066; ({ const Value t84158[] = {a2_40079, Value((num(X_40076) - (13.6 * f3_40082))), add(y_40077, Value((14.0 * f3_40082))), Value(6.0), W6_40069, made(SHAPE(1041), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40082))})}; invoke(t84157, NM(2432), SITE(54877), t84158, uint32_t(6)); }); });
(void)({ const Value t84159 = p_40066; ({ const Value t84160[] = {b_40080, add(X_40076, Value((13.6 * f3_40082))), add(y_40077, Value((14.0 * f3_40082))), Value(6.0), W6_40069, made(SHAPE(1041), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40082))})}; invoke(t84159, NM(2432), SITE(54878), t84160, uint32_t(6)); }); });
}
}
(void)({ const Value t84161 = p_40066; ({ const Value t84162[] = {({ const Value t84163 = n3_40078; truthy(t84163) ? t84163 : TX(3549); }), X_40076, add(y_40077, Value((21.5 * f3_40082))), Value(5.0), TX(5220), made(SHAPE(1040), {Value(22.0), Value(4.0)})}; invoke(t84161, NM(565), SITE(54879), t84162, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3743
Value w5848(const Call& c) { (void)c;     Value r_40189 = c[0]; 
return Value((std::ceil(((num(r_40189) * 1.1) / 1000.0)) * 1000.0));
}
// function 3890
Value w5864(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40282 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40287 = c.fn->held_()[3]; const Value hub2_40288 = c.fn->held_()[4];  Value f3_40289 = c[0]; Value i_40290 = c[1]; 
const Value t84634 = listOf(element(get(self, NM(1121), SITE(55141)), i_40290)); Value X_40291 = element(t84634, 0.0); Value y_40292 = element(t84634, 1.0);
(void)({ const Value t84635 = p_40282; ({ const Value t84636[] = {X_40291, add(y_40292, Value(5.0)), ({ const Value t84637[] = {Value(((-52.0) + (104.0 * num(({ const Value t84638[] = {f3_40289, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84638, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84637, uint32_t(1)); }), TX(4837), Value(20.0), Value(2.4), N8_40287, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84635, NM(522), SITE(55142), t84636, uint32_t(9)); }); });
(void)({ const Value t84639 = p_40282; ({ const Value t84640[] = {X_40291, add(y_40292, Value(5.0)), Value(4.0), hub2_40288}; invoke(t84639, NM(207), SITE(55143), t84640, uint32_t(4)); }); });
return undefined;
}
// function 3925
Value w5867(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_40298 = c.fn->held_()[1]; const Value W6_40301 = c.fn->held_()[2];  const Value t84676 = listOf(c[0]); Value x_40304 = element(t84676, 0.0); Value y_40305 = element(t84676, 1.0); Value i_40306 = c[1]; 
{ double k_40307 = 0.0;
for (; (k_40307 <= 4.0); (k_40307 = (k_40307 + 1.0))) {
{
Value a2_40308 = ({ const Value t84678[] = {Value(((-58.0) + (k_40307 * 29.0)))}; call(clk2_39174, undefined, t84678, uint32_t(1)); }); double c2_40309 = std::cos(num(a2_40308)); double s2_40310 = std::sin(num(a2_40308));
(void)({ const Value t84679 = p_40298; ({ const Value t84680[] = {((equal(i_40306, Value(1.0)) ? (k_40307 == 0.0) : (less(i_40306, Value(1.0), 1) && (k_40307 == 4.0))) ? TX(5138) : W6_40301), Value((truthy(Jmod(k_40307, 2.0)) ? 1.1 : 2.0)), add(x_40304, Value((c2_40309 * 24.0))), add(add(y_40305, Value(9.0)), Value((s2_40310 * 24.0))), add(x_40304, Value((c2_40309 * 18.0))), add(add(y_40305, Value(9.0)), Value((s2_40310 * 18.0)))}; invoke(t84679, NM(195), SITE(55166), t84680, uint32_t(6)); }); });
}
} }
(void)({ const Value t84681 = p_40298; ({ const Value t84682[] = {element(listed({TX(3549), TX(4762), TX(4758), TX(4766)}), i_40306), x_40304, add(y_40305, Value(23.0)), Value(7.0), TX(4804), made(SHAPE(1034), {Value(5.4), Value(44.0)})}; invoke(t84681, NM(565), SITE(55167), t84682, uint32_t(6)); }); });
return undefined;
}
// has8 4802
double f5904(Value k_40585, Value ch2_40576) { Globals& G = *now_; 
return (truthy(({ Value t85181; t85181 = ({ const Value t85182 = element(G.STAR_174, ch2_40576); if (t85182.none()) goto L85180; ({ const Value t85183[] = {k_40585}; invoke(t85182, NM(241), SITE(55476), t85183, uint32_t(1)); }); }); L85180: t85181; })) ? 1.0 : 0.0);
}
// shape11 4986
Value f5928(Value x_40731, Value kind3_40725, Value T4_40732, double h4_40733, Value L2_40726, Value w_40727, Value o_40730) { 
(void)({ const Value t85380 = x_40731; invoke(t85380, NM(132), SITE(55615), nullptr, uint32_t(0)); });
if (equal(kind3_40725, TX(4808))) {
{
(void)({ const Value t85381 = x_40731; ({ const Value t85382[] = {Value((-num(T4_40732))), Value(((-h4_40733) * 1.15))}; invoke(t85381, NM(139), SITE(55616), t85382, uint32_t(2)); }); });
(void)({ const Value t85383 = x_40731; ({ const Value t85384[] = {L2_40726, Value((-0.5))}; invoke(t85383, NM(138), SITE(55617), t85384, uint32_t(2)); }); });
(void)({ const Value t85385 = x_40731; ({ const Value t85386[] = {L2_40726, Value(0.5)}; invoke(t85385, NM(138), SITE(55618), t85386, uint32_t(2)); }); });
(void)({ const Value t85387 = x_40731; ({ const Value t85388[] = {Value((-num(T4_40732))), Value((h4_40733 * 1.15))}; invoke(t85387, NM(138), SITE(55619), t85388, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40725, TX(4837))) {
{
(void)({ const Value t85389 = x_40731; ({ const Value t85390[] = {Value((-num(T4_40732))), Value((-h4_40733))}; invoke(t85389, NM(139), SITE(55620), t85390, uint32_t(2)); }); });
(void)({ const Value t85391 = x_40731; ({ const Value t85392[] = {Value((num(L2_40726) - num(w_40727))), Value((-h4_40733))}; invoke(t85391, NM(138), SITE(55621), t85392, uint32_t(2)); }); });
(void)({ const Value t85393 = x_40731; ({ const Value t85394[] = {L2_40726, Value(0.0)}; invoke(t85393, NM(138), SITE(55622), t85394, uint32_t(2)); }); });
(void)({ const Value t85395 = x_40731; ({ const Value t85396[] = {Value((num(L2_40726) - num(w_40727))), Value(h4_40733)}; invoke(t85395, NM(138), SITE(55623), t85396, uint32_t(2)); }); });
(void)({ const Value t85397 = x_40731; ({ const Value t85398[] = {Value((-num(T4_40732))), Value(h4_40733)}; invoke(t85397, NM(138), SITE(55624), t85398, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40725, TX(915))) {
{
(void)({ const Value t85399 = x_40731; ({ const Value t85400[] = {Value((-num(T4_40732))), Value((-h4_40733)), add(L2_40726, T4_40732), w_40727}; invoke(t85399, NM(227), SITE(55625), t85400, uint32_t(4)); }); });
}
} else {
if (equal(kind3_40725, TX(4884))) {
{
(void)({ const Value t85401 = x_40731; ({ const Value t85402[] = {Value((-num(T4_40732))), Value((-h4_40733))}; invoke(t85401, NM(139), SITE(55626), t85402, uint32_t(2)); }); });
(void)({ const Value t85403 = x_40731; ({ const Value t85404[] = {Value(((-num(T4_40732)) * 0.5)), Value(((-h4_40733) * 0.4))}; invoke(t85403, NM(138), SITE(55627), t85404, uint32_t(2)); }); });
(void)({ const Value t85405 = x_40731; ({ const Value t85406[] = {Value((num(L2_40726) * 0.56)), Value(((-h4_40733) * 0.4))}; invoke(t85405, NM(138), SITE(55628), t85406, uint32_t(2)); }); });
(void)({ const Value t85407 = x_40731; ({ const Value t85408[] = {Value((num(L2_40726) * 0.66)), Value((-h4_40733))}; invoke(t85407, NM(138), SITE(55629), t85408, uint32_t(2)); }); });
(void)({ const Value t85409 = x_40731; ({ const Value t85410[] = {L2_40726, Value(0.0)}; invoke(t85409, NM(138), SITE(55630), t85410, uint32_t(2)); }); });
(void)({ const Value t85411 = x_40731; ({ const Value t85412[] = {Value((num(L2_40726) * 0.66)), Value(h4_40733)}; invoke(t85411, NM(138), SITE(55631), t85412, uint32_t(2)); }); });
(void)({ const Value t85413 = x_40731; ({ const Value t85414[] = {Value((num(L2_40726) * 0.56)), Value((h4_40733 * 0.4))}; invoke(t85413, NM(138), SITE(55632), t85414, uint32_t(2)); }); });
(void)({ const Value t85415 = x_40731; ({ const Value t85416[] = {Value(((-num(T4_40732)) * 0.5)), Value((h4_40733 * 0.4))}; invoke(t85415, NM(138), SITE(55633), t85416, uint32_t(2)); }); });
(void)({ const Value t85417 = x_40731; ({ const Value t85418[] = {Value((-num(T4_40732))), Value(h4_40733)}; invoke(t85417, NM(138), SITE(55634), t85418, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40725, TX(5404))) {
{
(void)({ const Value t85419 = x_40731; ({ const Value t85420[] = {Value((-num(T4_40732))), Value(0.0)}; invoke(t85419, NM(139), SITE(55635), t85420, uint32_t(2)); }); });
(void)({ const Value t85421 = x_40731; ({ const Value t85422[] = {Value(0.0), Value(((-h4_40733) * 0.5))}; invoke(t85421, NM(138), SITE(55636), t85422, uint32_t(2)); }); });
(void)({ const Value t85423 = x_40731; ({ const Value t85424[] = {Value((num(L2_40726) * 0.62)), Value(((-h4_40733) * 0.35))}; invoke(t85423, NM(138), SITE(55637), t85424, uint32_t(2)); }); });
(void)({ const Value t85425 = x_40731; ({ const Value t85426[] = {Value((num(L2_40726) * 0.74)), Value(((-h4_40733) * 1.7)), L2_40726, Value(0.0)}; invoke(t85425, NM(322), SITE(55638), t85426, uint32_t(4)); }); });
(void)({ const Value t85427 = x_40731; ({ const Value t85428[] = {Value((num(L2_40726) * 0.74)), Value((h4_40733 * 1.7)), Value((num(L2_40726) * 0.62)), Value((h4_40733 * 0.35))}; invoke(t85427, NM(322), SITE(55639), t85428, uint32_t(4)); }); });
(void)({ const Value t85429 = x_40731; ({ const Value t85430[] = {Value(0.0), Value((h4_40733 * 0.5))}; invoke(t85429, NM(138), SITE(55640), t85430, uint32_t(2)); }); });
}
} else {
if (equal(kind3_40725, TX(4343))) {
{
Value q2_40735 = ({ const Value t85431 = get(o_40730, NM(127), SITE(55641)); !t85431.none() ? t85431 : Value((num(L2_40726) * 0.6)); });
(void)({ const Value t85432 = x_40731; ({ const Value t85433[] = {q2_40735, Value((-h4_40733))}; invoke(t85432, NM(139), SITE(55642), t85433, uint32_t(2)); }); });
(void)({ const Value t85434 = x_40731; ({ const Value t85435[] = {L2_40726, Value((-0.7))}; invoke(t85434, NM(138), SITE(55643), t85435, uint32_t(2)); }); });
(void)({ const Value t85436 = x_40731; ({ const Value t85437[] = {L2_40726, Value(0.7)}; invoke(t85436, NM(138), SITE(55644), t85437, uint32_t(2)); }); });
(void)({ const Value t85438 = x_40731; ({ const Value t85439[] = {q2_40735, Value(h4_40733)}; invoke(t85438, NM(138), SITE(55645), t85439, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// back 5631
Value w5980(const Call& c) { Globals& G = *now_; (void)c;     Value p_41024 = c[0]; Value S37_41025 = c[1]; Value D9_41026 = c[2]; 
(void)({ const Value t86352 = p_41024; ({ const Value t86353[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5051), TX(5153), Value(1.4)}; invoke(t86352, NM(242), SITE(56224), t86353, uint32_t(5)); }); });
(void)({ const Value t86354 = p_41024; ({ const Value t86355[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5584)}; invoke(t86354, NM(242), SITE(56225), t86355, uint32_t(3)); }); });
(void)({ const Value t86356 = p_41024; ({ const Value t86357[] = {Value(50.0), Value(3.0), Value(87.0), TX(5585)}; invoke(t86356, NM(207), SITE(56226), t86357, uint32_t(4)); }); });
(void)({ const Value t86358 = p_41024; ({ const Value t86359[] = {Value(50.0), Value(3.0), Value(85.6), TX(5586), TX(4850)}; invoke(t86358, NM(650), SITE(56227), t86359, uint32_t(5)); }); });
(void)({ const Value t86360 = p_41024; ({ const Value t86361[] = {S37_41025, Value(83.0), made(SHAPE(1022), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5587), TX(5587), TX(5588)}), TX(4860)})}; invoke(t86360, NM(2433), SITE(56228), t86361, uint32_t(3)); }); });
(void)({ const Value t86362 = p_41024; ({ const Value t86363[] = {S37_41025, get(S37_41025, NM(1067), SITE(56229)), get(S37_41025, NM(252), SITE(56230)), Value(84.2), Value(2.6), TX(4860)}; invoke(t86362, NM(869), SITE(56231), t86363, uint32_t(6)); }); });
(void)({ const Value t86364 = p_41024; ({ const Value t86365[] = {S37_41025, Value(60.0), Value(13.5), TX(5587), made(SHAPE(1023), {made(SHAPE(997), {Value(0.72), Value(0.13), Value(0.5)}), TX(5589)})}; invoke(t86364, NM(2434), SITE(56232), t86365, uint32_t(5)); }); });
(void)({ const Value t86366 = p_41024; ({ const Value t86367[] = {add(TX(5065), get(S37_41025, NM(2435), SITE(56233))), Value(50.0), Value(32.0), Value(8.0), TX(5590)}; invoke(t86366, NM(565), SITE(56234), t86367, uint32_t(5)); }); });
(void)({ const Value t86368 = p_41024; ({ const Value t86369[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5591), TX(5592)}; invoke(t86368, NM(204), SITE(56235), t86369, uint32_t(7)); }); });
for (Walk t86370(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t86372[] = {D9_41026}; call(G.two_183, undefined, t86372, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3549)}), listed({Value((-109.0)), Value(27.0), TX(4763)}), listed({Value((-61.0)), Value(27.0), TX(4762)})})); t86370.next();) { const Value t86371 = listOf(t86370.now()); Value px3_41027 = element(t86371, 0.0); Value py2_41028 = element(t86371, 1.0); Value n3_41029 = element(t86371, 2.0);
(void)({ const Value t86373 = p_41024; ({ const Value t86374[] = {px3_41027, py2_41028, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1074), {Value(4.0), n3_41029, TX(5587), TX(5585), Value(1.2), (equal(n3_41029, TX(4763)) ? TX(4860) : null), Value(8.4), Value(0.56)})}; invoke(t86373, NM(1140), SITE(56236), t86374, uint32_t(6)); }); });
}
return undefined;
}
// q2 6388
Value w6044(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41355 = c.fn->held_()[0];  Value i_41361 = c[0]; Value f3_41362 = c[1]; 
return ({ const Value t87476 = p_41355; ({ Arr* t87477 = array(5); spread(t87477, element(get(self, NM(176), SITE(56937)), i_41361)); t87477->push(Value((-120.0))); t87477->push(Value(120.0)); t87477->push(f3_41362); t87477->push(TX(5251)); const Value t87477r = invoke(t87476, NM(2438), SITE(56938), t87477->a, uint32_t(t87477->n)); keep(t87477); t87477r; }); });
}
// pos 6728
Value w6087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41518 = c[0]; Value r_41519 = c[1]; 
return listed({({ const Value t87961 = self; ({ const Value t87962[] = {({ const Value t87963[] = {Value((num(r_41519) / num(get(S37_41518, NM(252), SITE(57259)))))}; call(G.clamp3_167, undefined, t87963, uint32_t(1)); })}; invoke(t87961, NM(76), SITE(57260), t87962, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// lamp8 7220
Value f6133(Value px3_41785, double r_41786, Value c2_41787, Value lit7_41788, Value x_41770, Value y_41779) { Globals& G = *now_; 
if (truthy(lit7_41788)) {
{
(void)({ const double t88726 = 0.22; set(x_41770, NM(151), Value(t88726), SITE(57907)); t88726; });
(void)({ const Value t88727 = c2_41787; set(x_41770, NM(49), t88727, SITE(57908)); t88727; });
(void)({ const Value t88728 = x_41770; invoke(t88728, NM(132), SITE(57909), nullptr, uint32_t(0)); });
(void)({ const Value t88729 = x_41770; ({ const Value t88730[] = {px3_41785, y_41779, Value((r_41786 * 1.7)), Value(0.0), Value(G.TAU3_166)}; invoke(t88729, NM(146), SITE(57910), t88730, uint32_t(5)); }); });
(void)({ const Value t88731 = x_41770; invoke(t88731, NM(134), SITE(57911), nullptr, uint32_t(0)); });
(void)({ const double t88732 = 1.0; set(x_41770, NM(151), Value(t88732), SITE(57912)); t88732; });
}
}
(void)({ const Value t88733 = (truthy(lit7_41788) ? c2_41787 : TX(221)); set(x_41770, NM(49), t88733, SITE(57913)); t88733; });
(void)({ const Value t88734 = x_41770; invoke(t88734, NM(132), SITE(57914), nullptr, uint32_t(0)); });
(void)({ const Value t88735 = x_41770; ({ const Value t88736[] = {px3_41785, y_41779, Value(r_41786), Value(0.0), Value(G.TAU3_166)}; invoke(t88735, NM(146), SITE(57915), t88736, uint32_t(5)); }); });
(void)({ const Value t88737 = x_41770; invoke(t88737, NM(134), SITE(57916), nullptr, uint32_t(0)); });
(void)({ const Value t88738 = (truthy(lit7_41788) ? c2_41787 : TX(4908)); set(x_41770, NM(131), t88738, SITE(57917)); t88738; });
(void)({ const double t88739 = 1.0; set(x_41770, NM(135), Value(t88739), SITE(57918)); t88739; });
(void)({ const Value t88740 = x_41770; invoke(t88740, NM(136), SITE(57919), nullptr, uint32_t(0)); });
return undefined;
}
// function 7760
Value w6157(const Call& c) { (void)c;   const Value n3_41861 = c.fn->held_()[0];  Value _2_41862 = c[0]; Value j_41863 = c[1]; 
return Value((less(n3_41861, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_41863, Value(0.5)))) / num(n3_41861)) - 1.0))) / (M_PI / 2.0))));
}
// function 11429
Value w6409(const Call& c) { (void)c;   const Value K_43236 = c.fn->held_()[0]; const Value i_43237 = c.fn->held_()[1]; const Value P14_43239 = c.fn->held_()[2];  Value q2_43265 = c[0]; 
return Value(({ Value t92157 = element(q2_43265, 1.0); less(t92157, Value((f6406(element(q2_43265, 0.0), K_43236, i_43237, P14_43239) + 24.0)), 1); }));
}
// css_ 11736
Value w6439(const Call& c) { Globals& G = *now_; (void)c;     Value K_43455 = c[0]; Value a2_43456 = c[1]; 
return ({ const Value t92612 = K_43455; ({ const Value t92613[] = {({ const Value t92614[] = {K_43455, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_43456) * num(({ const Value t92615 = get(K_43455, NM(190), SITE(60523)); ({ const Value t92616[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92615, NM(171), SITE(60524), t92616, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t92614, uint32_t(3)); })}; invoke(t92612, NM(188), SITE(60525), t92613, uint32_t(1)); }); });
}
// woodpile 11936
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value K_43493 = c[0]; Value q2_43494 = c[1]; Value T4_43495 = c[2]; 
const Value t92724 = K_43493; needObject(t92724); Value c2_43496 = get(t92724, NM(99), SITE(60613)); const Value t92725 = T4_43495; needObject(t92725); Value x_43497 = get(t92725, NM(0), SITE(60614)); Value y_43498 = get(t92725, NM(33), SITE(60615)); Value m3_43499 = get(t92725, NM(191), SITE(60616)); Value fill_43500 = get(t92725, NM(134), SITE(60617)); Value ink_43501 = get(t92725, NM(196), SITE(60618)); double w_43502 = (3.0 + (2.4 * num(({ const Value t92726 = T4_43495; ({ const Value t92727[] = {Value(1.0)}; invoke(t92726, NM(97), SITE(60619), t92727, uint32_t(1)); }); }))));
(void)({ const Value t92728 = T4_43495; ({ const Value t92729[] = {x_43497, y_43498, Value((w_43502 * 0.55))}; invoke(t92728, NM(281), SITE(60620), t92729, uint32_t(3)); }); });
(void)({ const Value t92731 = ({ const Value t92730[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_43500, undefined, t92730, uint32_t(1)); }); set(c2_43496, NM(49), t92731, SITE(60621)); t92731; });
(void)({ const Value t92732 = c2_43496; invoke(t92732, NM(132), SITE(60622), nullptr, uint32_t(0)); });
(void)({ const Value t92733 = c2_43496; ({ const Value t92734[] = {Value((num(x_43497) - ((w_43502 / 2.0) * num(m3_43499)))), y_43498}; invoke(t92733, NM(139), SITE(60623), t92734, uint32_t(2)); }); });
(void)({ const Value t92735 = c2_43496; ({ const Value t92736[] = {Value((num(x_43497) - ((w_43502 / 2.0) * num(m3_43499)))), Value((num(y_43498) - (1.52 * num(m3_43499))))}; invoke(t92735, NM(138), SITE(60624), t92736, uint32_t(2)); }); });
(void)({ const Value t92737 = c2_43496; ({ const Value t92738[] = {add(x_43497, Value(((w_43502 / 2.0) * num(m3_43499)))), Value((num(y_43498) - (1.7 * num(m3_43499))))}; invoke(t92737, NM(138), SITE(60625), t92738, uint32_t(2)); }); });
(void)({ const Value t92739 = c2_43496; ({ const Value t92740[] = {add(x_43497, Value(((w_43502 / 2.0) * num(m3_43499)))), y_43498}; invoke(t92739, NM(138), SITE(60626), t92740, uint32_t(2)); }); });
(void)({ const Value t92741 = c2_43496; invoke(t92741, NM(134), SITE(60627), nullptr, uint32_t(0)); });
(void)({ const Value t92743 = ({ const Value t92742[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_43500, undefined, t92742, uint32_t(1)); }); set(c2_43496, NM(49), t92743, SITE(60628)); t92743; });
(void)({ const Value t92744 = ink_43501; set(c2_43496, NM(131), t92744, SITE(60629)); t92744; });
(void)({ const double t92745 = 0.5; set(c2_43496, NM(135), Value(t92745), SITE(60630)); t92745; });
{ double b_43503 = 0.0;
for (; (b_43503 < 5.0); (b_43503 = (b_43503 + 1.0))) {
{ double e_43504 = 0.0;
for (; (e_43504 < ((w_43502 / 0.3) - 1.35)); (e_43504 = (e_43504 + 1.0))) {
{
(void)({ const Value t92748 = c2_43496; invoke(t92748, NM(132), SITE(60631), nullptr, uint32_t(0)); });
(void)({ const Value t92749 = c2_43496; ({ const Value t92750[] = {add(x_43497, Value((({ double t92751 = ((((-w_43502) / 2.0) + 0.17) + (e_43504 * 0.3)); (t92751 + (double(i32(b_43503) & i32(1.0)) * 0.12)); }) * num(m3_43499)))), Value((num(y_43498) - ((0.16 + (b_43503 * 0.28)) * num(m3_43499)))), Value((0.13 * num(m3_43499))), Value(0.0), Value(G.TAU10_407)}; invoke(t92749, NM(146), SITE(60632), t92750, uint32_t(5)); }); });
(void)({ const Value t92752 = c2_43496; invoke(t92752, NM(134), SITE(60633), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92754 = ({ const Value t92753[] = {(less(get(K_43493, NM(300), SITE(60634)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_43500, undefined, t92753, uint32_t(1)); }); set(c2_43496, NM(49), t92754, SITE(60635)); t92754; });
(void)({ const Value t92755 = c2_43496; invoke(t92755, NM(132), SITE(60636), nullptr, uint32_t(0)); });
(void)({ const Value t92756 = c2_43496; ({ const Value t92757[] = {Value((num(x_43497) - (((w_43502 / 2.0) + 0.3) * num(m3_43499)))), Value((num(y_43498) - (1.5 * num(m3_43499))))}; invoke(t92756, NM(139), SITE(60637), t92757, uint32_t(2)); }); });
(void)({ const Value t92758 = c2_43496; ({ const Value t92759[] = {add(x_43497, Value((((w_43502 / 2.0) + 0.3) * num(m3_43499)))), Value((num(y_43498) - (1.7 * num(m3_43499))))}; invoke(t92758, NM(138), SITE(60638), t92759, uint32_t(2)); }); });
(void)({ const Value t92760 = c2_43496; ({ const Value t92761[] = {add(x_43497, Value((((w_43502 / 2.0) + 0.3) * num(m3_43499)))), Value((num(y_43498) - (1.86 * num(m3_43499))))}; invoke(t92760, NM(138), SITE(60639), t92761, uint32_t(2)); }); });
(void)({ const Value t92762 = c2_43496; ({ const Value t92763[] = {Value((num(x_43497) - (((w_43502 / 2.0) + 0.3) * num(m3_43499)))), Value((num(y_43498) - (1.68 * num(m3_43499))))}; invoke(t92762, NM(138), SITE(60640), t92763, uint32_t(2)); }); });
(void)({ const Value t92764 = c2_43496; invoke(t92764, NM(137), SITE(60641), nullptr, uint32_t(0)); });
(void)({ const Value t92765 = c2_43496; invoke(t92765, NM(134), SITE(60642), nullptr, uint32_t(0)); });
(void)({ const double t92766 = 0.8; set(c2_43496, NM(135), Value(t92766), SITE(60643)); t92766; });
(void)({ const Value t92767 = c2_43496; invoke(t92767, NM(136), SITE(60644), nullptr, uint32_t(0)); });
return undefined;
}
// river2 12788
Value w6487(const Call& c) { (void)c;     Value K_43844 = c[0]; 
return ({ const Value t94064 = get(({ Value t94062 = get(K_43844, NM(344), SITE(61657)); element(t94062, get(K_43844, NM(345), SITE(61658))); }), NM(394), SITE(61659)); truthy(t94064) ? t94064 : get(({ Value t94063 = get(K_43844, NM(344), SITE(61660)); element(t94063, get(K_43844, NM(347), SITE(61661))); }), NM(394), SITE(61662)); });
}
// gasometer 12868
Value w6498(const Call& c) { Globals& G = *now_; (void)c;     Value K_43920 = c[0]; Value i_43921 = c[1]; Value T4_43922 = c[2]; 
Value P14_43923 = f89(K_43920, T4_43922, made(SHAPE(1115), {Value(1.0)})); bool big3_43924 = less(({ const Value t94191 = T4_43922; ({ const Value t94192[] = {Value(1.0)}; invoke(t94191, NM(97), SITE(61733), t94192, uint32_t(1)); }); }), Value(0.6), 0); double w_43925 = (big3_43924 ? 68.0 : 45.0); double h4_43926 = (big3_43924 ? 112.0 : 66.0); Value q2_43927 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t94193 = P14_43923; ({ const Value t94194[] = {Value(((-w_43925) / 2.0)), Value(0.0), Value(w_43925), Value(h4_43926), q2_43927}; invoke(t94193, NM(215), SITE(61734), t94194, uint32_t(5)); }); });
(void)({ const Value t94195 = P14_43923; ({ const Value t94196[] = {listed({listed({Value(((-w_43925) / 2.0)), Value(h4_43926)}), listed({Value(((-w_43925) * 0.3)), Value((h4_43926 + (w_43925 * 0.07)))}), listed({Value((w_43925 * 0.3)), Value((h4_43926 + (w_43925 * 0.07)))}), listed({Value((w_43925 / 2.0)), Value(h4_43926)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t94195, NM(203), SITE(61735), t94196, uint32_t(2)); }); });
Value l_43928 = Value(array());
{ double e_43929 = 1.0;
for (; (e_43929 < 10.0); (e_43929 = (e_43929 + 1.0))) {
{
double a2_43930 = (((-std::cos(((e_43929 / 10.0) * M_PI))) * w_43925) / 2.0);
(void)({ const Value t94198 = l_43928; ({ const Value t94199[] = {listed({listed({Value(a2_43930), Value(0.0)}), listed({Value(a2_43930), Value(h4_43926)})})}; invoke(t94198, NM(5), SITE(61736), t94199, uint32_t(1)); }); });
}
} }
{ double e_43931 = 1.0;
for (; (e_43931 < 8.0); (e_43931 = (e_43931 + 1.0))) {
(void)({ const Value t94201 = l_43928; ({ const Value t94202[] = {listed({listed({Value(((-w_43925) / 2.0)), Value(((h4_43926 * e_43931) / 8.0))}), listed({Value((w_43925 / 2.0)), Value(((h4_43926 * e_43931) / 8.0))})})}; invoke(t94201, NM(5), SITE(61737), t94202, uint32_t(1)); }); });
} }
(void)({ const Value t94203 = P14_43923; ({ const Value t94204[] = {l_43928, ({ const Value t94205 = K_43920; ({ const Value t94206[] = {({ const Value t94207 = K_43920; ({ const Value t94208[] = {get(get(K_43920, NM(190), SITE(61738)), NM(62), SITE(61739)), G.BLACK2_263, Value(0.4)}; invoke(t94207, NM(189), SITE(61740), t94208, uint32_t(3)); }); }), Value(0.32)}; invoke(t94205, NM(188), SITE(61741), t94206, uint32_t(2)); }); }), Value(0.7)}; invoke(t94203, NM(205), SITE(61742), t94204, uint32_t(3)); }); });
(void)({ const Value t94209 = P14_43923; ({ const Value t94210[] = {Value(((w_43925 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_264}; invoke(t94209, NM(204), SITE(61743), t94210, uint32_t(5)); }); });
(void)({ const Value t94211 = P14_43923; ({ const Value t94212[] = {Value(((w_43925 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_43921, NM(72), SITE(61744))}; invoke(t94211, NM(214), SITE(61745), t94212, uint32_t(9)); }); });
{ double e_43932 = 0.0;
for (; (e_43932 < 9.0); (e_43932 = (e_43932 + 1.0))) {
(void)({ const Value t94214 = P14_43923; ({ const Value t94215[] = {Value((((e_43932 - 4.0) * w_43925) / 9.0)), Value((h4_43926 + (w_43925 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_43932 * 0.02)))}; invoke(t94214, NM(217), SITE(61746), t94215, uint32_t(6)); }); });
} }
(void)({ const Value t94216 = P14_43923; ({ const Value t94217[] = {Value(0.0), Value((h4_43926 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t94216, NM(217), SITE(61747), t94217, uint32_t(5)); }); });
return undefined;
}
// wood 14366
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44842 = c[0]; Value r_44843 = c[1]; Value s2_44844 = c[2]; 
{ double e_44845 = 0.0;
for (; (e_44845 < 9.0); (e_44845 = (e_44845 + 1.0))) {
(void)({ const Value t96906 = P14_44842; ({ const Value t96907[] = {Value(({ double t96909 = ((-40.0) + (e_44845 * 10.0)); (t96909 + (4.0 * num(({ const Value t96908[] = {s2_44844, Value(e_44845)}; call(G.hash_29, undefined, t96908, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t96910[] = {s2_44844, Value(e_44845), Value(1.0)}; call(G.hash_29, undefined, t96910, uint32_t(3)); }))))), (less(({ const Value t96911[] = {s2_44844, Value(e_44845), Value(2.0)}; call(G.hash_29, undefined, t96911, uint32_t(3)); }), Value(0.7), 0) ? TX(70) : TX(6081)), Value(e_44845)}; invoke(t96906, NM(221), SITE(63318), t96907, uint32_t(5)); }); });
} }
return undefined;
}
// adcolumn 15793
Value w6720(const Call& c) { Globals& G = *now_; (void)c;     Value K_45348 = c[0]; Value q2_45349 = c[1]; Value T4_45350 = c[2]; 
Value P14_45351 = f89(K_45348, T4_45350, undefined);
(void)({ const Value t98008 = T4_45350; ({ const Value t98009[] = {get(T4_45350, NM(0), SITE(64041)), get(T4_45350, NM(33), SITE(64042)), Value(1.0)}; invoke(t98008, NM(281), SITE(64043), t98009, uint32_t(3)); }); });
(void)({ const Value t98010 = P14_45351; ({ const Value t98011[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t98010, NM(215), SITE(64044), t98011, uint32_t(5)); }); });
{ double e_45352 = 0.0;
for (; (e_45352 < 5.0); (e_45352 = (e_45352 + 1.0))) {
(void)({ const Value t98013 = P14_45351; ({ const Value t98014[] = {Value(((-0.62) + (Jmod(e_45352, 2.0) * 0.6))), Value((0.35 + (double(i32(e_45352) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t98016 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t98016, Jmod(double(i32(num(({ double t98015 = e_45352; add(Value(t98015), get(q2_45349, NM(78), SITE(64045))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t98013, NM(204), SITE(64046), t98014, uint32_t(6)); }); });
} }
(void)({ const Value t98017 = P14_45351; ({ const Value t98018[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t98017, NM(203), SITE(64047), t98018, uint32_t(2)); }); });
if (truthy(({ const Value t98019[] = {K_45348}; call(G.out_496, undefined, t98019, uint32_t(1)); }))) {
(void)({ const Value t98020 = K_45348; ({ const Value t98021[] = {({ Obj* t98022 = object(2); copyInto(t98022, q2_45349); t98022->put(NM(81), add(get(q2_45349, NM(81), SITE(64048)), Value(3.0))); Value{t98022}; }), Value(26.0), Value(1.2), ({ const Value t98023 = K_45348; ({ const Value t98024[] = {get(q2_45349, NM(78), SITE(64049))}; invoke(t98023, NM(323), SITE(64050), t98024, uint32_t(1)); }); }), TX(495), null}; invoke(t98020, NM(1444), SITE(64051), t98021, uint32_t(6)); }); });
}
return undefined;
}
// function 15897
Value w6730(const Call& c) { (void)c;     Value a2_45411 = c[0]; 
return listed({listed({a2_45411, Value(2.9)}), listed({a2_45411, Value(3.9)})});
}
// species 16483
Value w6767(const Call& c) { (void)c;     Value r_45603 = c[0]; 
return (less(r_45603, Value(0.85), 0) ? listed({TX(90), Value(9.0), Value(22.0)}) : listed({TX(77), Value(1.0), Value(2.5)}));
}
// function 19037
Value w6882(const Call& c) { (void)c;   const Value s2_45976 = c.fn->held_()[0];  Value o_45999 = c[0]; 
return Value(({ Value t99740 = get(o_45999, NM(81), SITE(65445)); less(t99740, add(s2_45976, Value(620.0)), 1); }));
}
// at11 19726
Value w6956(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_46369 = c.fn->held_()[0]; const double hi_46370 = num(c.fn->held_()[1]); const Value o_46361 = c.fn->held_()[2]; const Value z0_46368 = c.fn->held_()[3]; const Value h4_46367 = c.fn->held_()[4]; const Value list4_46365 = c.fn->held_()[5]; const Value gap3_46371 = c.fn->held_()[6]; const Value E2_46366 = c.fn->held_()[7]; const Value me_46363 = c.fn->held_()[8]; Box* best2_46372 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_46374 = c[0]; Value k_46375 = c[1]; 
if ((less(z_46374, Value((num(lo_46369) - 0.000001)), 0) || less(z_46374, Value((hi_46370 + 0.000001)), 1))) {
return undefined;
}
Value slack_46376 = ({ const Value t100650 = self; ({ const Value t100651[] = {o_46361, z0_46368, z_46374, h4_46367, list4_46365, gap3_46371}; invoke(t100650, NM(186), SITE(66403), t100651, uint32_t(6)); }); });
if (equal(slack_46376, null)) {
return undefined;
}
bool wrong_46377 = (less(get(o_46361, NM(85), SITE(66406)), Value(0.0), 1) ? less(z_46374, get(E2_46366, NM(523), SITE(66404)), 1) : less(z_46374, get(E2_46366, NM(523), SITE(66405)), 0)); Value u_46378 = ({ Value t100660 = ({ Value t100657 = add(add(({ const Value t100652 = self; ({ const Value t100653[] = {o_46361, Value((num(z_46374) - num(z0_46368)))}; invoke(t100652, NM(2446), SITE(66407), t100653, uint32_t(2)); }); }), Value((wrong_46377 ? 0.9 : 0.0))), k_46375); add(t100657, Value(((({ double t100656 = (num(z_46374) - (num(({ Value t100654 = get(me_46363, NM(100), SITE(66408)); add(t100654, get(me_46363, NM(169), SITE(66409))); })) / 2.0)); (t100656 * (num(z0_46368) - (num(({ Value t100655 = get(me_46363, NM(100), SITE(66410)); add(t100655, get(me_46363, NM(169), SITE(66411))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t100660, Value((0.4 * Jmax(0.0, (1.0 - ({ double t100659 = ({ double t100658 = (num(z_46374) - num(h4_46367)); (t100658 - num(get(me_46363, NM(169), SITE(66412)))); }); Jmax(t100659, ((num(get(me_46363, NM(100), SITE(66413))) - num(z_46374)) - num(h4_46367))); })))))); });
if ((!truthy(best2_46372->v) || less(u_46378, get(best2_46372->v, NM(818), SITE(66414)), 0))) {
(void)(best2_46372->v = made(SHAPE(1213), {z_46374, slack_46376, u_46378, Value(wrong_46377), Value(false), get(self, NM(431), SITE(66415))}));
}
return undefined;
}
// sane 20543
Value w7028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46795 = c[0]; Value s2_46796 = c[1]; 
Value v_46797 = ({ const Value t101889 = self; ({ const Value t101890[] = {o_46795, ({ const Value t101891 = get(self, NM(1204), SITE(67666)); ({ const Value t101892[] = {s2_46796}; invoke(t101891, NM(6), SITE(67667), t101892, uint32_t(1)); }); })}; invoke(t101889, NM(2541), SITE(67668), t101890, uint32_t(2)); }); });
{ double q2_46798 = 1.0;
for (; ({ double t101896 = q2_46798; (t101896 < (6.0 + ({ double t101895 = (({ Value t101894 = v_46797; (num(t101894) * num(v_46797)); }) / 1.6); (t101895 / G.STEP_617); }))); }); (q2_46798 = (q2_46798 + 1.0))) {
{
Value x_46799 = ({ const Value t101897 = self; ({ const Value t101898[] = {o_46795, ({ const Value t101899 = get(self, NM(1204), SITE(67669)); ({ const Value t101900[] = {add(s2_46796, Value(({ double t101902 = ({ Value t101901 = get(o_46795, NM(85), SITE(67670)); (num(t101901) * q2_46798); }); (t101902 * G.STEP_617); })))}; invoke(t101899, NM(6), SITE(67671), t101900, uint32_t(1)); }); })}; invoke(t101897, NM(2541), SITE(67672), t101898, uint32_t(2)); }); });
if (less(x_46799, v_46797, 0)) {
(void)(v_46797 = Value(({ Value t101905 = v_46797; Jmin(num(t101905), std::sqrt(({ double t101904 = (num(x_46799) * num(x_46799)); (t101904 + ({ double t101903 = (1.6 * (q2_46798 - 1.0)); (t101903 * G.STEP_617); })); }))); })));
}
}
} }
return v_46797;
}
// isMassif 21355
Value w7055(const Call& c) { (void)c;     Value land_47109 = c[0]; Value z_47110 = c[1]; 
return ({ Value t102980; t102980 = element(({ const Value t102981 = get(land_47109, NM(572), SITE(69133)); if (t102981.none()) goto L102979; get(t102981, NM(573), SITE(69134)); }), z_47110); L102979: t102980; });
}
// wait 21639
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value t_47129 = c[0]; 
return made(SHAPE(1232), {Value((0.03 * num(({ const Value t102994[] = {Value((num(t_47129) * 0.5))}; call(G.sin2_668, undefined, t102994, uint32_t(1)); })))), Value((0.03 * num(({ const Value t102995[] = {Value((num(t_47129) * 0.35))}; call(G.sin2_668, undefined, t102995, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_682, Value((0.12 * num(({ const Value t102996[] = {Value((num(t_47129) * 0.4))}; call(G.sin2_668, undefined, t102996, uint32_t(1)); }))))});
}
// postOff 25680
Value w7247(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47560 = c[0]; Value side7_47561 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t103721[] = {q2_47560, side7_47561}; call(G.paved_796, undefined, t103721, uint32_t(2)); })))));
}
// bodyOf2 26066
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value o_47797 = c[0]; Value mid6_47798 = c[1]; 
return ({ const Value t104195[] = {get(o_47797, NM(81), SITE(69704)), ({ const Value t104196[] = {Value((num(get(o_47797, NM(81), SITE(69705))) - num(mid6_47798))), ({ const Value t104197 = get(o_47797, NM(820), SITE(69706)); !t104197.none() ? t104197 : get(o_47797, NM(818), SITE(69707)); })}; call(G.lat_821, undefined, t104196, uint32_t(2)); }), get(o_47797, NM(11), SITE(69708)), ({ const Value t104198[] = {o_47797}; call(G.width_827, undefined, t104198, uint32_t(1)); }), ({ Value t104202 = ({ const Value t104199 = get(o_47797, NM(819), SITE(69709)); truthy(t104199) ? t104199 : Value(0.0); }); add(t104202, ({ const Value t104200[] = {Value((num(get(o_47797, NM(81), SITE(69710))) - num(mid6_47798))), ({ const Value t104201 = get(o_47797, NM(820), SITE(69711)); !t104201.none() ? t104201 : get(o_47797, NM(818), SITE(69712)); })}; call(G.slope_825, undefined, t104200, uint32_t(2)); })); })}; call(G.box3_828, undefined, t104195, uint32_t(5)); });
}
// busy3 26362
Value w7351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(524), SITE(70103)), SITE(70104)), Value(0.0), 1) || less(get(self, NM(2616), SITE(70105)), Value(0.0), 1)));
}
// park 27122
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_48042 = get(self, NM(78), SITE(70463)); Value land_48043 = get(get(get(self, NM(32), SITE(70464)), NM(62), SITE(70465)), NM(555), SITE(70466)); Value R3_48044 = ({ const Value t105135 = ({ Value t105134 = G.PARKED_889; element(t105134, get(get(get(self, NM(32), SITE(70467)), NM(62), SITE(70468)), NM(1), SITE(70469))); }); truthy(t105135) ? t105135 : get(G.PARKED_889, NM(511), SITE(70470)); }); Value c2_48045 = get(land_48043, NM(229), SITE(70471));
(void)({ const Value t105137 = self; Value t105136 = get(t105137, NM(907), SITE(70472)); if (!truthy(t105136)) { t105136 = made(SHAPE(380), {Value(0.0)}); set(t105137, NM(907), t105136, SITE(70473)); } t105136; });
for (Walk t105138(listed({listed({element(R3_48044, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_48044, 1.0), Value((-26.0)), Value(0.55)})})); t105138.next();) { const Value t105139 = listOf(t105138.now()); Value l_48046 = element(t105139, 0.0); Value at11_48047 = element(t105139, 1.0); Value odds_48048 = element(t105139, 2.0);
{
if (less(({ const Value t105140 = self; invoke(t105140, NM(97), SITE(70474), nullptr, uint32_t(0)); }), odds_48048, 1)) {
continue;
}
Value k_48049 = element(l_48046, double(i32(({ Value t105142 = ({ const Value t105141 = self; invoke(t105141, NM(97), SITE(70475), nullptr, uint32_t(0)); }); (num(t105142) * num(lengthOf(l_48046, SITE(70476)))); })) | i32(0.0))); Value rear2_48050 = (equal(k_48049, TX(2359)) ? ({ Value t105145 = G.HAULS_890; element(t105145, double(i32(({ Value t105144 = ({ const Value t105143 = self; invoke(t105143, NM(97), SITE(70477), nullptr, uint32_t(0)); }); (num(t105144) * num(lengthOf(G.HAULS_890, SITE(70478)))); })) | i32(0.0))); }) : TX(26)); Value len_48051 = get(f418(k_48049, rear2_48050), NM(11), SITE(70479)); Value g_48052 = made(SHAPE(1293), {TX(1502), get(G.YARD_816, NM(798), SITE(70480)), Value(0.0), Value((-2.0)), k_48049, rear2_48050, Value(1.0), len_48051, ({ Value t105146 = add(get(i_48042, NM(81), SITE(70481)), at11_48047); add(t105146, Value((less(at11_48047, Value(0.0), 1) ? ((num(len_48051) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_48045, double(i32(({ Value t105148 = ({ const Value t105147 = self; invoke(t105147, NM(97), SITE(70482), nullptr, uint32_t(0)); }); (num(t105148) * num(lengthOf(c2_48045, SITE(70483)))); })) | i32(0.0))), TX(2239), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105149 = self; invoke(t105149, NM(97), SITE(70484), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t105150 = get(g_48052, NM(882), SITE(70485)); set(g_48052, NM(81), t105150, SITE(70486)); t105150; });
Value L2_48053 = (equal(Value(kindOf(get(land_48043, NM(1409), SITE(70490)))), TX(96)) ? ({ const Value t105151 = land_48043; ({ const Value t105152[] = {k_48049, get(self, NM(907), SITE(70487))}; invoke(t105151, NM(1409), SITE(70488), t105152, uint32_t(2)); }); }) : ({ Value t105154; t105154 = ({ const Value t105155 = get(land_48043, NM(1409), SITE(70489)); if (t105155.none()) goto L105153; element(t105155, k_48049); }); L105153: t105154; }));
if (truthy(({ const Value t105158 = L2_48053; !truthy(t105158) ? t105158 : Value(({ Value t105157 = ({ const Value t105156 = self; invoke(t105156, NM(97), SITE(70491), nullptr, uint32_t(0)); }); less(t105157, element(L2_48053, 1.0), 0); })); }))) {
(void)({ const Value t105161 = element(({ const Value t105159[] = {element(L2_48053, 0.0), ({ const Value t105160 = self; invoke(t105160, NM(97), SITE(70492), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105159, uint32_t(2)); }), 0.0); set(g_48052, NM(539), t105161, SITE(70493)); t105161; });
}
(void)({ const Value t105162 = get(self, NM(156), SITE(70494)); ({ const Value t105163[] = {g_48052}; invoke(t105162, NM(5), SITE(70495), t105163, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30515
Value w7480(const Call& c) { (void)c;     Value a2_48387 = c[0]; 
(void)({ const double t106505 = 0.0; set(a2_48387, NM(433), Value(t106505), SITE(71692)); t106505; });
(void)({ const Value t106506 = TX(48); set(a2_48387, NM(84), t106506, SITE(71693)); t106506; });
return undefined;
}
// way 34516
Value w7731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_49166 = box(c[0]); Box* z0_49167 = box(c[1]); Value x12_49168 = c[2]; Value z1_49169 = c[3]; Value a2_49170 = c[4]; Value into2_49171 = c[5]; 
Value R3_49172 = get(self, NM(392), SITE(74523));
if (truthy(({ const Value t110029 = R3_49172; !truthy(t110029) ? t110029 : ({ const Value t110028 = ({ Value t110026; t110026 = ({ const Value t110027 = a2_49170; if (t110027.none()) goto L110025; get(t110027, NM(404), SITE(74524)); }); L110025: t110026; }); truthy(t110028) ? t110028 : into2_49171; }); }))) {
{
Value D9_49180 = get(get(self, NM(897), SITE(74525)), NM(826), SITE(74526));
if (truthy(({ const Value t110030 = get(a2_49170, NM(404), SITE(74527)); !truthy(t110030) ? t110030 : into2_49171; }))) {
return ({ const Value t110031 = R3_49172; ({ const Value t110032[] = {x02_49166->v, z0_49167->v, x12_49168, z1_49169}; invoke(t110031, NM(202), SITE(74528), t110032, uint32_t(4)); }); });
}
if (truthy(get(a2_49170, NM(404), SITE(74529)))) {
return ({ Arr* t110033 = array(3); spread(t110033, ({ const Value t110034 = R3_49172; ({ const Value t110035[] = {x02_49166->v, z0_49167->v, D9_49180, get(G.IN_865, NM(330), SITE(74530))}; invoke(t110034, NM(202), SITE(74531), t110035, uint32_t(4)); }); })); t110033->push(listed({D9_49180, Value(24.35)})); spread(t110033, ({ const Value t110036 = self; ({ const Value t110037[] = {D9_49180, Value(24.35), x12_49168, z1_49169}; invoke(t110036, NM(1204), SITE(74532), t110037, uint32_t(4)); }); })); Value{t110033}; });
}
return ({ Arr* t110038 = array(3); spread(t110038, ({ const Value t110039 = self; ({ const Value t110040[] = {x02_49166->v, z0_49167->v, D9_49180, Value(24.35)}; invoke(t110039, NM(1204), SITE(74533), t110040, uint32_t(4)); }); })); t110038->push(listed({D9_49180, get(G.IN_865, NM(330), SITE(74534)), Value(true)})); spread(t110038, ({ const Value t110041 = R3_49172; ({ const Value t110042[] = {D9_49180, get(G.IN_865, NM(330), SITE(74535)), x12_49168, z1_49169}; invoke(t110041, NM(202), SITE(74536), t110042, uint32_t(4)); }); })); Value{t110038}; });
}
}
Value B8_49173 = Value(array());
if (truthy(get(self, NM(815), SITE(74537)))) {
(void)({ const Value t110043 = B8_49173; ({ const Value t110044[] = {listed({get(get(self, NM(815), SITE(74538)), NM(74), SITE(74539)), Value((({ Value t110045 = get(get(self, NM(815), SITE(74540)), NM(0), SITE(74541)); (num(t110045) - (num(get(get(self, NM(815), SITE(74542)), NM(11), SITE(74543))) / 2.0)); }) - 0.5)), add(({ Value t110046 = get(get(self, NM(815), SITE(74544)), NM(0), SITE(74545)); add(t110046, Value((num(get(get(self, NM(815), SITE(74546)), NM(11), SITE(74547))) / 2.0))); }), Value(0.5))})}; invoke(t110043, NM(5), SITE(74548), t110044, uint32_t(1)); }); });
}
for (Walk t110047(get(get(self, NM(1370), SITE(74549)), NM(156), SITE(74550))); t110047.next();) { Value g_49181 = t110047.now();
if (((less(get(g_49181, NM(93), SITE(74551)), Value(0.0), 3) && !truthy(get(g_49181, NM(896), SITE(74552)))) || less(get(g_49181, NM(141), SITE(74553)), Value(0.1), 0))) {
(void)({ const Value t110048 = B8_49173; ({ const Value t110049[] = {listed({Value((30.0 - num(get(g_49181, NM(820), SITE(74554))))), Value((({ double t110051 = ({ Value t110050 = get(g_49181, NM(81), SITE(74555)); (num(t110050) - num(get(get(self, NM(897), SITE(74556)), NM(81), SITE(74557)))); }); (t110051 - (num(get(g_49181, NM(11), SITE(74558))) / 2.0)); }) - 0.45)), Value((({ double t110053 = ({ Value t110052 = get(g_49181, NM(81), SITE(74559)); (num(t110052) - num(get(get(self, NM(897), SITE(74560)), NM(81), SITE(74561)))); }); (t110053 + (num(get(g_49181, NM(11), SITE(74562))) / 2.0)); }) + 0.45)), ({ const Value t110054[] = {Value(1.28), Value(((num(({ const Value t110055[] = {g_49181}; call(G.width_827, undefined, t110055, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_974, undefined, t110054, uint32_t(2)); })})}; invoke(t110048, NM(5), SITE(74563), t110049, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(897), SITE(74564)), NM(310), SITE(74565)))) {
(void)({ const Value t110056 = B8_49173; ({ const Value t110057[] = {get(get(self, NM(897), SITE(74566)), NM(310), SITE(74567))}; invoke(t110056, NM(5), SITE(74568), t110057, uint32_t(1)); }); });
}
{ double i_49182 = 0.0;
for (; ({ double t110059 = i_49182; less(Value(t110059), lengthOf(B8_49173, SITE(74569)), 0); }); (i_49182 = (i_49182 + 1.0))) {
{ double j_49183 = 0.0;
for (; ({ double t110061 = j_49183; less(Value(t110061), lengthOf(B8_49173, SITE(74570)), 0); }); (j_49183 = (j_49183 + 1.0))) {
{
Value p_49184 = element(B8_49173, i_49182); Value q2_49185 = element(B8_49173, j_49183);
if (((((({ double t110062 = i_49182; !(t110062 == j_49183); }) && less(({ const Value t110063[] = {Value(({ Value t110064 = element(p_49184, 0.0); (num(t110064) - num(element(q2_49185, 0.0))); }))}; call(G.abs7_975, undefined, t110063, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t110065 = element(p_49184, 1.0); less(t110065, add(element(q2_49185, 2.0), Value(0.1)), 0); })) && ({ Value t110066 = element(q2_49185, 1.0); less(t110066, add(element(p_49184, 2.0), Value(0.1)), 0); })) && (({ Value t110067 = element(p_49184, 1.0); !equal(t110067, element(q2_49185, 1.0)); }) || ({ Value t110068 = element(p_49184, 2.0); !equal(t110068, element(q2_49185, 2.0)); })))) {
{
(void)({ double t110075 = i_49182; ({ const Value t110074 = listed({element(p_49184, 0.0), ({ const Value t110069[] = {element(p_49184, 1.0), element(q2_49185, 1.0)}; call(G.min8_973, undefined, t110069, uint32_t(2)); }), ({ const Value t110070[] = {element(p_49184, 2.0), element(q2_49185, 2.0)}; call(G.max8_974, undefined, t110070, uint32_t(2)); }), ({ const Value t110071[] = {({ const Value t110072 = element(p_49184, 3.0); truthy(t110072) ? t110072 : Value(1.28); }), ({ const Value t110073 = element(q2_49185, 3.0); truthy(t110073) ? t110073 : Value(1.28); })}; call(G.max8_974, undefined, t110071, uint32_t(2)); })}); put(B8_49173, Value(t110075), t110074); t110074; }); });
(void)({ double t110077 = j_49183; ({ const Value t110076 = listed({element(q2_49185, 0.0), element(element(B8_49173, i_49182), 1.0), element(element(B8_49173, i_49182), 2.0), element(element(B8_49173, i_49182), 3.0)}); put(B8_49173, Value(t110077), t110076); t110076; }); });
(void)(i_49182 = (-1.0));
break;
}
}
}
} }
} }
Value out7_49174 = Value(array()); Value beside4_49175 = ({ const Value t110078 = B8_49173; ({ const Value t110079[] = {Value(function(w7732, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49167), 0), Value(reinterpret_cast<uint64_t>(x02_49166), 0)}, 2))}; invoke(t110078, NM(326), SITE(74571), t110079, uint32_t(1)); }); }); Value nose_49176 = (truthy(beside4_49175) ? null : ({ const Value t110080 = B8_49173; ({ const Value t110081[] = {Value(function(w7733, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49167), 0), Value(reinterpret_cast<uint64_t>(x02_49166), 0), x12_49168}, 2))}; invoke(t110080, NM(326), SITE(74572), t110081, uint32_t(1)); }); }));
if (truthy(beside4_49175)) {
{
(void)(z0_49167->v = ({ Value t110086 = element(beside4_49175, 0.0); add(t110086, Value(({ double t110085 = ({ const double t110083 = Jsign(({ Value t110082 = z0_49167->v; (num(t110082) - num(element(beside4_49175, 0.0))); })); truthy(t110083) ? t110083 : 1.0; }); (t110085 * num(add(({ const Value t110084 = element(beside4_49175, 3.0); truthy(t110084) ? t110084 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t110087 = out7_49174; ({ const Value t110088[] = {listed({x02_49166->v, z0_49167->v})}; invoke(t110087, NM(5), SITE(74573), t110088, uint32_t(1)); }); });
}
}
if (truthy(nose_49176)) {
{
const Value t110089 = listOf(nose_49176); Value zb_49192 = element(t110089, 0.0); Value a3_49193 = element(t110089, 1.0); Value b_49194 = element(t110089, 2.0); Value t110090 = element(t110089, 3.0); if (t110090.undef()) t110090 = Value(1.28); Value h4_49195 = t110090; Value e_49196 = (less(x02_49166->v, a3_49193, 2) ? ({ const Value t110091[] = {x02_49166->v, a3_49193}; call(G.min8_973, undefined, t110091, uint32_t(2)); }) : ({ const Value t110092[] = {x02_49166->v, b_49194}; call(G.max8_974, undefined, t110092, uint32_t(2)); })); double sg_49197 = ({ const double t110093 = Jsign((num(z1_49169) - num(zb_49192))); truthy(t110093) ? t110093 : 1.0; });
(void)({ const Value t110094 = out7_49174; ({ const Value t110095[] = {listed({e_49196, add(zb_49192, Value((sg_49197 * num(h4_49195))))})}; invoke(t110094, NM(5), SITE(74574), t110095, uint32_t(1)); }); });
(void)(x02_49166->v = e_49196);
(void)(z0_49167->v = add(zb_49192, Value((sg_49197 * num(h4_49195)))));
}
}
Value cross3_49177 = ({ const Value t110098 = ({ const Value t110096 = B8_49173; ({ const Value t110097[] = {Value(function(w7734, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49167), 0), z1_49169}, 2))}; invoke(t110096, NM(4), SITE(74575), t110097, uint32_t(1)); }); }); ({ const Value t110099[] = {Value(function(w7735, "", 2, {Value(reinterpret_cast<uint64_t>(z0_49167), 0)}, 2))}; invoke(t110098, NM(21), SITE(74576), t110099, uint32_t(1)); }); });
Box* x_49178 = box(x02_49166->v); Box* z_49179 = box(z0_49167->v);
for (Walk t110100(cross3_49177); t110100.next();) { const Value t110101 = listOf(t110100.now()); Value zb_49201 = element(t110101, 0.0); Value a3_49202 = element(t110101, 1.0); Value b_49203 = element(t110101, 2.0); Value t110102 = element(t110101, 3.0); if (t110102.undef()) t110102 = Value(1.28); Value h4_49204 = t110102;
{
Value U2_49206 = f7736(Value((num(zb_49201) - 0.65)), x_49178, x12_49168, z_49179, z1_49169); Value V3_49207 = f7736(add(zb_49201, Value(0.65)), x_49178, x12_49168, z_49179, z1_49169);
if ((less(({ const Value t110103[] = {U2_49206, V3_49207}; call(G.max8_974, undefined, t110103, uint32_t(2)); }), a3_49202, 1) && less(({ const Value t110104[] = {U2_49206, V3_49207}; call(G.min8_973, undefined, t110104, uint32_t(2)); }), b_49203, 0))) {
{
Value e_49209 = (({ Value t110111 = ({ Value t110107 = ({ const Value t110105[] = {Value((num(x_49178->v) - num(a3_49202)))}; call(G.abs7_975, undefined, t110105, uint32_t(1)); }); add(t110107, ({ const Value t110106[] = {Value((num(x12_49168) - num(a3_49202)))}; call(G.abs7_975, undefined, t110106, uint32_t(1)); })); }); less(t110111, ({ Value t110110 = ({ const Value t110108[] = {Value((num(x_49178->v) - num(b_49203)))}; call(G.abs7_975, undefined, t110108, uint32_t(1)); }); add(t110110, ({ const Value t110109[] = {Value((num(x12_49168) - num(b_49203)))}; call(G.abs7_975, undefined, t110109, uint32_t(1)); })); }), 0); }) ? a3_49202 : b_49203); double sg_49210 = Jsign((num(z1_49169) - num(z0_49167->v)));
(void)({ const Value t110112 = out7_49174; ({ const Value t110113[] = {listed({e_49209, Value((num(zb_49201) - (sg_49210 * num(h4_49204))))}), listed({e_49209, add(zb_49201, Value((sg_49210 * num(h4_49204))))})}; invoke(t110112, NM(5), SITE(74577), t110113, uint32_t(2)); }); });
(void)(x_49178->v = e_49209);
(void)(z_49179->v = add(zb_49201, Value((sg_49210 * num(h4_49204)))));
}
}
}
}
(void)({ const Value t110114 = out7_49174; ({ const Value t110115[] = {listed({x12_49168, z1_49169})}; invoke(t110114, NM(5), SITE(74578), t110115, uint32_t(1)); }); });
return ((equal(get(get(self, NM(897), SITE(74579)), NM(9), SITE(74580)), TX(18)) && !truthy(get(self, NM(376), SITE(74581)))) ? ({ Value t110116 = x02_49166->v; f1392(t110116, z0_49167->v, out7_49174); }) : out7_49174);
}
// tyre 34898
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_49600 = c[0]; Value a2_49601 = c[1]; Value x_49602 = c[2]; Value y_49603 = c[3]; Value m3_49604 = c[4]; Value t_49605 = c[5]; Value line8_49606 = c[6]; 
Value P14_49607 = ({ const Value t110648[] = {K_49600, a2_49601, x_49602, y_49603, m3_49604, line8_49606}; call(G.pen2_997, undefined, t110648, uint32_t(6)); });
(void)({ const Value t110649 = P14_49607; ({ const Value t110650[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t110651[] = {TX(418)}; call(t_49605, undefined, t110651, uint32_t(1)); })}; invoke(t110649, NM(207), SITE(74859), t110650, uint32_t(4)); }); });
(void)({ const Value t110652 = P14_49607; ({ const Value t110653[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t110654[] = {TX(69)}; call(t_49605, undefined, t110654, uint32_t(1)); }), Value(false)}; invoke(t110652, NM(207), SITE(74860), t110653, uint32_t(5)); }); });
return undefined;
}
// net 35547
Value w7851(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49907 = c[0]; Value x12_49908 = c[1]; Value y02_49909 = c[2]; Value y12_49910 = c[3]; Value g_49911 = c[4]; Value sd_49912 = c[5]; 
Value t_49913 = TX(26);
{ double j_49914 = 0.0; Value y_49915 = y02_49909;
for (; less(y_49915, y12_49910, 0); (void)(y_49915 = ({ Value t111605 = y_49915; add(t111605, Value((num(g_49911) * 0.86))); })), (j_49914 = (j_49914 + 1.0))) {
{ double i_49916 = 0.0; Value x_49917 = add(x02_49907, Value(((double(i32(j_49914) & i32(1.0)) * num(g_49911)) / 2.0)));
for (; less(x_49917, x12_49908, 0); (void)(x_49917 = add(x_49917, g_49911)), (i_49916 = (i_49916 + 1.0))) {
{
Value p_49918 = TX(26);
{ double e_49919 = 0.0;
for (; (e_49919 < 6.0); (e_49919 = (e_49919 + 1.0))) {
{
double a2_49920 = ((({ double t111609 = e_49919; (t111609 * G.TAU20_1007); }) / 6.0) + 0.5); double r_49921 = (num(g_49911) * (0.41 + (0.12 * num(({ const Value t111610[] = {sd_49912, Value(i_49916), Value(j_49914), Value(e_49919)}; call(G.hash_29, undefined, t111610, uint32_t(4)); })))));
(void)(p_49918 = ({ Value t111620 = p_49918; add(t111620, ({ Value t111619 = add(({ Value t111616 = (truthy(e_49919) ? TX(1751) : TX(2295)); add(t111616, ({ const Value t111614 = ({ Value t111613 = add(x_49917, Value((std::cos(a2_49920) * r_49921))); add(t111613, Value(({ double t111612 = (num(g_49911) * 0.12); (t111612 * (num(({ const Value t111611[] = {sd_49912, Value(i_49916), Value(j_49914)}; call(G.hash_29, undefined, t111611, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t111615[] = {Value(3.0)}; invoke(t111614, NM(145), SITE(75546), t111615, uint32_t(1)); }); })); }), TX(183)); add(t111619, ({ const Value t111617 = add(y_49915, Value((std::sin(a2_49920) * r_49921))); ({ const Value t111618[] = {Value(3.0)}; invoke(t111617, NM(145), SITE(75547), t111618, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_49913 = ({ Value t111621 = t_49913; add(t111621, add(p_49918, TX(3407))); }));
}
} }
} }
return t_49913;
}
// h4 36314
Value f7869(double e2_49999, double j_50000, Value w_49987, Value p_49986) { Globals& G = *now_; if (missing(j_50000)) j_50000 = 0.0; 
return ({ const Value t111762[] = {get(w_49987, NM(72), SITE(75671)), Value((1950.0 + e2_49999)), get(p_49986, NM(86), SITE(75672)), Value(j_50000)}; call(G.hash_29, undefined, t111762, uint32_t(4)); });
}
// see3 36372
Value f7875(double gap3_50051, Value v2_50052, Value L2_50053, Box* t_50049) { 
if (((gap3_50051 < ((-num(L2_50053)) - 0.8)) || less(v2_50052, Value(0.3), 0))) {
return undefined;
}
if ((gap3_50051 < 0.6)) {
{
(void)(t_50049->v = Value(0.0));
return undefined;
}
}
double q2_50054 = (gap3_50051 / num(v2_50052));
if (((((num(v2_50052) * num(v2_50052)) / (2.0 * gap3_50051)) > 6.5) || (q2_50054 < 0.8))) {
(void)(t_50049->v = Value(Jmin(num(t_50049->v), q2_50054)));
}
return undefined;
}
// function 41258
Value w7980(const Call& c) { (void)c;     Value a2_50493 = c[0]; 
return element(a2_50493, 1.0);
}
// function 43271
Value w8046(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50740 = c.fn->held_()[0];  Value X_50761 = c[0]; 
return Value(((-({ double t113303 = G.OURS_33; (t113303 - num(({ const Value t113300[] = {({ const Value t113301 = w_50740; ({ const Value t113302[] = {X_50761}; invoke(t113301, NM(87), SITE(76749), t113302, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113300, uint32_t(1)); }))); })) + 0.25));
}
// throwN 43325
Value w8066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_50796 = num(c.fn->held_()[0]); const Value j_50789 = c.fn->held_()[1];  Value rate2_50840 = c[0]; Value e_50841 = c[1]; Value f3_50842 = c[2]; 
double u_50843 = (((num(rate2_50840) * G.CELL7_1145) / 100.0) * busy3_50796); Value n3_50844 = ({ const Value t113457[] = {add(Value(u_50843), ({ const Value t113458 = self; ({ const Value t113459[] = {add(Value(60.0), e_50841), j_50789}; invoke(t113458, NM(155), SITE(76841), t113459, uint32_t(2)); }); }))}; call(G.floor4_1149, undefined, t113457, uint32_t(1)); });
{ Box* i_50845 = box(Value(0.0));
for (bool t113460 = false;; t113460 = true) { if (t113460) { i_50845 = box(i_50845->v); (i_50845->v = Value((num(i_50845->v) + 1.0)));
 } if (!({ Value t113462 = i_50845->v; less(t113462, ({ const Value t113461[] = {n3_50844, Value(6.0)}; call(G.min9_1151, undefined, t113461, uint32_t(2)); }), 0); })) break;
(void)({ const Value t113463[] = {Value(function(w8067, "", 1, {e_50841, j_50789, Value(reinterpret_cast<uint64_t>(i_50845), 0), self}, 2)), i_50845->v}; call(f3_50842, undefined, t113463, uint32_t(2)); });
} }
return undefined;
}
// function 43403
Value w8077(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value area5_50799 = c.fn->held_()[3]; const Value j_50789 = c.fn->held_()[4]; const Value D9_50813 = c.fn->held_()[5]; const Value w_50791 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50916 = c[0]; 
double X_50917 = (S03_50793 + ({ Value t113552 = ({ const Value t113551[] = {Value(0.0)}; call(h4_50916, undefined, t113551, uint32_t(1)); }); (num(t113552) * G.CELL7_1145); })); double o_50918 = ({ double t113558 = f8069(Value(X_50917), ({ const Value t113553[] = {Value(1.0)}; call(h4_50916, undefined, t113553, uint32_t(1)); }), w_50791); (t113558 + ({ double t113557 = ({ double t113555 = (less(({ const Value t113554[] = {Value(2.0)}; call(h4_50916, undefined, t113554, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113555 * G.TRACK_60); }); (t113557 * (0.7 + (0.6 * num(({ const Value t113556[] = {Value(3.0)}; call(h4_50916, undefined, t113556, uint32_t(1)); }))))); })); }); double n3_50919 = (less(({ const Value t113559[] = {Value(4.0)}; call(h4_50916, undefined, t113559, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f8071(Value((X_50917 - 3.0)), Value((X_50917 + 5.0)), free4_50801, N8_50794))) {
{ double e_50920 = 0.0;
for (; (e_50920 < n3_50919); (e_50920 = (e_50920 + 1.0))) {
(void)({ Value t113575 = ({ const Value t113561 = self; ({ const Value t113562[] = {Value((X_50917 + ({ double t113564 = e_50920; (t113564 * (1.0 + (1.5 * num(({ const Value t113563[] = {Value(5.0)}; call(h4_50916, undefined, t113563, uint32_t(1)); }))))); }))), Value((o_50918 + (({ double t113566 = e_50920; (t113566 * (num(({ const Value t113565[] = {Value(6.0)}; call(h4_50916, undefined, t113565, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t113568 = (0.42 * num(({ const Value t113567[] = {Value(7.0)}; call(h4_50916, undefined, t113567, uint32_t(1)); }))); (t113568 / (1.0 + e_50920)); }))), Value((0.75 + (0.6 * num(({ const Value t113569[] = {Value(8.0)}; call(h4_50916, undefined, t113569, uint32_t(1)); }))))), ({ double t113573 = ({ double t113570 = (num(j_50789) * 7.0); (t113570 + (e_50920 * 3.0)); }); add(Value(t113573), ({ const Value t113571[] = {Value((num(({ const Value t113572[] = {Value(9.0)}; call(h4_50916, undefined, t113572, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113571, uint32_t(1)); })); })}; invoke(t113561, NM(1701), SITE(76859), t113562, uint32_t(5)); }); }); Value t113576 = add(D9_50813, Value((0.14 * num(({ const Value t113574[] = {Value(10.0)}; call(h4_50916, undefined, t113574, uint32_t(1)); }))))); f8059(t113575, t113576, made(SHAPE(1385), {Value(1.0), Value(0.8)}), out7_50790); });
} }
}
return undefined;
}
// things 46934
Value w8291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52309 = c[0]; 
Value out7_52310 = Value(array()); double G14_52311 = 620.0;
if (truthy(get(get(K_52309, NM(91), SITE(78788)), NM(427), SITE(78789)))) {
return out7_52310;
}
for (Walk t116649(get(self, NM(156), SITE(78790))); t116649.next();) { Value e_52312 = t116649.now();
if (less(get(e_52312, NM(74), SITE(78791)), Value(45.0), 3)) {
(void)({ const Value t116650 = out7_52310; ({ const Value t116651[] = {made(SHAPE(345), {get(e_52312, NM(74), SITE(78792)), Value(function(w8292, "draw", 0, {K_52309, e_52312, self}, 2))})}; invoke(t116650, NM(5), SITE(78793), t116651, uint32_t(1)); }); });
}
}
{ double i_52313 = std::floor(((num(get(K_52309, NM(88), SITE(78794))) - 90.0) / G14_52311));
for (; ({ double t116653 = i_52313; (t116653 <= std::ceil((num(add(get(K_52309, NM(89), SITE(78795)), Value(90.0))) / G14_52311))); }); (i_52313 = (i_52313 + 1.0))) {
{
Value y_52314 = ({ const Value t116654 = self; ({ const Value t116655[] = {K_52309, Value(i_52313)}; invoke(t116654, NM(1387), SITE(78796), t116655, uint32_t(2)); }); });
if (!truthy(y_52314)) {
continue;
}
Value x_52315 = ({ const Value t116656 = K_52309; ({ const Value t116657[] = {get(y_52314, NM(76), SITE(78797)), get(y_52314, NM(74), SITE(78798))}; invoke(t116656, NM(260), SITE(78799), t116657, uint32_t(2)); }); }); double m3_52316 = ({ Value t116659 = get(K_52309, NM(154), SITE(78800)); (num(t116659) / num(({ Value t116658 = get(y_52314, NM(74), SITE(78801)); add(t116658, get(K_52309, NM(249), SITE(78802))); }))); });
if ((((less(x_52315, Value((num(get(get(K_52309, NM(204), SITE(78803)), NM(0), SITE(78804))) - (14.0 * m3_52316))), 0) || less(x_52315, add(get(K_52309, NM(264), SITE(78805)), Value((14.0 * m3_52316))), 1)) || less(({ const Value t116660 = get(K_52309, NM(62), SITE(78806)); ({ const Value t116661[] = {get(y_52314, NM(76), SITE(78807)), get(y_52314, NM(74), SITE(78808))}; invoke(t116660, NM(270), SITE(78809), t116661, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_52314, NM(74), SITE(78810)), Value(52.0), 1) && (std::fabs(({ Value t116666 = ({ const Value t116662 = get(K_52309, NM(62), SITE(78811)); ({ const Value t116663[] = {Value((num(get(y_52314, NM(76), SITE(78812))) - 8.0)), get(y_52314, NM(74), SITE(78813))}; invoke(t116662, NM(6), SITE(78814), t116663, uint32_t(2)); }); }); (num(t116666) - num(({ const Value t116664 = get(K_52309, NM(62), SITE(78815)); ({ const Value t116665[] = {add(get(y_52314, NM(76), SITE(78816)), Value(8.0)), get(y_52314, NM(74), SITE(78817))}; invoke(t116664, NM(6), SITE(78818), t116665, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t116667 = out7_52310; ({ const Value t116668[] = {made(SHAPE(345), {get(y_52314, NM(74), SITE(78819)), Value(function(w8293, "draw", 0, {K_52309, y_52314, x_52315, Value(m3_52316), self}, 2))})}; invoke(t116667, NM(5), SITE(78820), t116668, uint32_t(1)); }); });
}
} }
return out7_52310;
}
// function 47077
Value w8304(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_52330 = truthy(c.fn->held_()[0]); const Value c2_52321 = c.fn->held_()[1]; const double blow3_52332 = num(c.fn->held_()[2]); const Value time_52324 = c.fn->held_()[3]; const Value P14_52326 = c.fn->held_()[4]; const Value here3_52322 = c.fn->held_()[5];   
if (west_52330) {
{
for (Walk t116877(listed({Value(0.0), Value(0.8)})); t116877.next();) { Value X_52362 = t116877.now();
{
(void)({ const Value t116878 = c2_52321; invoke(t116878, NM(54), SITE(78943), nullptr, uint32_t(0)); });
(void)({ const Value t116879 = c2_52321; ({ const Value t116880[] = {X_52362, Value(0.0)}; invoke(t116879, NM(153), SITE(78944), t116880, uint32_t(2)); }); });
(void)({ const Value t116881 = c2_52321; ({ const Value t116882[] = {Value(({ Value t116884 = ({ const Value t116883[] = {Value((blow3_52332 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t116883, uint32_t(3)); }); (num(t116884) * std::fabs(std::sin(num(add(Value((num(time_52324) * 3.0)), X_52362))))); }))}; invoke(t116881, NM(526), SITE(78945), t116882, uint32_t(1)); }); });
(void)({ const Value t116886 = ({ const Value t116885[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_52326, undefined, t116885, uint32_t(1)); }); set(c2_52321, NM(49), t116886, SITE(78946)); t116886; });
(void)({ const Value t116887 = c2_52321; invoke(t116887, NM(132), SITE(78947), nullptr, uint32_t(0)); });
(void)({ const Value t116888 = c2_52321; ({ const Value t116889[] = {Value(0.02), Value(0.0)}; invoke(t116888, NM(139), SITE(78948), t116889, uint32_t(2)); }); });
(void)({ const Value t116890 = c2_52321; ({ const Value t116891[] = {Value(0.0), Value(0.5)}; invoke(t116890, NM(138), SITE(78949), t116891, uint32_t(2)); }); });
(void)({ const Value t116892 = c2_52321; invoke(t116892, NM(136), SITE(78950), nullptr, uint32_t(0)); });
(void)({ const Value t116893 = c2_52321; invoke(t116893, NM(132), SITE(78951), nullptr, uint32_t(0)); });
(void)({ const Value t116894 = c2_52321; ({ const Value t116895[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1287)}; invoke(t116894, NM(133), SITE(78952), t116895, uint32_t(7)); }); });
(void)({ const Value t116896 = c2_52321; invoke(t116896, NM(134), SITE(78953), nullptr, uint32_t(0)); });
(void)({ const Value t116897 = c2_52321; invoke(t116897, NM(136), SITE(78954), nullptr, uint32_t(0)); });
(void)({ const Value t116898 = c2_52321; invoke(t116898, NM(132), SITE(78955), nullptr, uint32_t(0)); });
(void)({ const Value t116899 = c2_52321; ({ const Value t116900[] = {Value(0.18), Value(0.7)}; invoke(t116899, NM(139), SITE(78956), t116900, uint32_t(2)); }); });
(void)({ const Value t116901 = c2_52321; ({ const Value t116902[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t116901, NM(322), SITE(78957), t116902, uint32_t(4)); }); });
(void)({ const Value t116903 = c2_52321; ({ const Value t116904[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t116903, NM(322), SITE(78958), t116904, uint32_t(4)); }); });
(void)({ const Value t116905 = c2_52321; invoke(t116905, NM(136), SITE(78959), nullptr, uint32_t(0)); });
(void)({ const Value t116906 = c2_52321; invoke(t116906, NM(61), SITE(78960), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t116907 = self; ({ const Value t116908[] = {c2_52321, P14_52326, Value(0.0), Value(0.9)}; invoke(t116907, NM(2719), SITE(78961), t116908, uint32_t(4)); }); });
if (less(get(here3_52322, NM(2694), SITE(78962)), Value(1.0), 1)) {
{
(void)({ const Value t116911 = ({ const Value t116909[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t116910[] = {get(here3_52322, NM(2694), SITE(78963)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t116910, uint32_t(3)); })}; call(P14_52326, undefined, t116909, uint32_t(2)); }); set(c2_52321, NM(49), t116911, SITE(78964)); t116911; });
(void)({ const Value t116912 = c2_52321; invoke(t116912, NM(132), SITE(78965), nullptr, uint32_t(0)); });
(void)({ const Value t116913 = c2_52321; ({ const Value t116914[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t116913, NM(146), SITE(78966), t116914, uint32_t(5)); }); });
(void)({ const Value t116915 = c2_52321; invoke(t116915, NM(134), SITE(78967), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// pieces 47256
Value w8314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52407 = c[0]; Value A3_52408 = c[1]; 
Value out7_52409 = Value(array()); const Value t117130 = K_52407; needObject(t117130); Value here3_52410 = get(t117130, NM(91), SITE(79135)); Value world_52411 = get(t117130, NM(90), SITE(79136)); Value time_52412 = get(t117130, NM(94), SITE(79137));
if (truthy(get(here3_52410, NM(427), SITE(79138)))) {
return out7_52409;
}
for (Walk t117131(get(self, NM(156), SITE(79139))); t117131.next();) { Value e_52413 = t117131.now();
if (less(get(e_52413, NM(74), SITE(79140)), Value(45.0), 0)) {
(void)({ const Value t117132 = out7_52409; ({ const Value t117133[] = {listed({get(e_52413, NM(74), SITE(79141)), Value(function(w8315, "", 0, {K_52407, e_52413, self}, 2))})}; invoke(t117132, NM(5), SITE(79142), t117133, uint32_t(1)); }); });
}
}
for (Walk t117134(get(A3_52408, NM(947), SITE(79143))); t117134.next();) { Value o_52414 = t117134.now();
if (!truthy(get(o_52414, NM(820), SITE(79144)))) {
{
Value z_52415 = ({ const Value t117135 = A3_52408; ({ const Value t117136[] = {o_52414}; invoke(t117135, NM(1371), SITE(79145), t117136, uint32_t(1)); }); });
(void)({ const Value t117137 = out7_52409; ({ const Value t117138[] = {listed({Value((num(z_52415) - 0.015)), Value(function(w8316, "", 0, {K_52407, o_52414, z_52415, self}, 2))})}; invoke(t117137, NM(5), SITE(79146), t117138, uint32_t(1)); }); });
}
}
}
(void)({ const Value t117139 = self; ({ const Value t117140[] = {K_52407, out7_52409}; invoke(t117139, NM(2723), SITE(79147), t117140, uint32_t(2)); }); });
(void)({ const Value t117141 = self; ({ const Value t117142[] = {K_52407, out7_52409}; invoke(t117141, NM(2724), SITE(79148), t117142, uint32_t(2)); }); });
return out7_52409;
}
// road 47780
Value w8361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52754 = c[0]; Value R3_52755 = c[1]; 
const Value t117858 = K_52754; needObject(t117858); Value c2_52756 = get(t117858, NM(99), SITE(79802)); Value box10_52757 = get(t117858, NM(204), SITE(79803)); Value right_52758 = get(t117858, NM(264), SITE(79804)); Value css11_52759 = get(t117858, NM(188), SITE(79805)); Value mixc12_52760 = get(t117858, NM(189), SITE(79806)); Value L2_52761 = get(t117858, NM(190), SITE(79807)); Value here3_52762 = get(t117858, NM(91), SITE(79808)); Value PX_52763 = get(t117858, NM(260), SITE(79809)); Value PY_52764 = get(t117858, NM(261), SITE(79810)); Value world_52765 = get(t117858, NM(90), SITE(79811)); Value WHITE30_52766 = get(t117858, NM(992), SITE(79812)); Value smear_52767 = get(t117858, NM(343), SITE(79813)); Value W6_52768 = get(self, NM(736), SITE(79814)); Value g_52769 = get(W6_52768, NM(336), SITE(79815));
if (truthy(get(here3_52762, NM(427), SITE(79816)))) {
return undefined;
}
Value wet6_52770 = get(here3_52762, NM(463), SITE(79817)); Value sky2_52771 = ({ const Value t117859[] = {get(L2_52761, NM(238), SITE(79818)), WHITE30_52766, Value((0.18 * num(get(L2_52761, NM(223), SITE(79819)))))}; call(mixc12_52760, undefined, t117859, uint32_t(3)); }); Value hh_52772 = ({ const Value t117860[] = {get(here3_52762, NM(338), SITE(79820)), get(R3_52755, NM(1359), SITE(79821))}; call(PY_52764, undefined, t117860, uint32_t(2)); }); Value hn_52773 = ({ const Value t117861[] = {get(here3_52762, NM(338), SITE(79822)), Value(28.1)}; call(PY_52764, undefined, t117861, uint32_t(2)); });
(void)({ const Value t117862 = TX(647); set(c2_52756, NM(130), t117862, SITE(79823)); t117862; });

if (less(wet6_52770, Value(0.05), 1)) {
{
Value d_52782 = ({ const Value t117863 = c2_52756; ({ const Value t117864[] = {Value(0.0), Value((num(hh_52772) - 3.0)), Value(0.0), add(hn_52773, Value(3.0))}; invoke(t117863, NM(225), SITE(79824), t117864, uint32_t(4)); }); });
double mud_52783 = (1.0 - ({ double t117867 = (0.85 * num(({ const Value t117865 = get(R3_52755, NM(13), SITE(79825)); ({ const Value t117866[] = {Value(function(w8366, "", 2, {}, 2)), Value(0.0)}; invoke(t117865, NM(473), SITE(79826), t117866, uint32_t(2)); }); }))); (t117867 / num(lengthOf(get(R3_52755, NM(13), SITE(79827)), SITE(79828)))); }));
(void)({ const Value t117868 = d_52782; ({ const Value t117869[] = {Value(0.0), ({ const Value t117870[] = {sky2_52771, Value(((0.34 * num(wet6_52770)) * mud_52783))}; call(css11_52759, undefined, t117870, uint32_t(2)); })}; invoke(t117868, NM(226), SITE(79829), t117869, uint32_t(2)); }); });
(void)({ const Value t117871 = d_52782; ({ const Value t117872[] = {Value(1.0), ({ const Value t117873[] = {({ const Value t117874[] = {get(L2_52761, NM(38), SITE(79830)), get(L2_52761, NM(62), SITE(79831)), Value(0.5)}; call(mixc12_52760, undefined, t117874, uint32_t(3)); }), Value(((0.34 * num(wet6_52770)) * mud_52783))}; call(css11_52759, undefined, t117873, uint32_t(2)); })}; invoke(t117871, NM(226), SITE(79832), t117872, uint32_t(2)); }); });
(void)({ Value t117875 = get(R3_52755, NM(1353), SITE(79833)); f8365(t117875, get(R3_52755, NM(1354), SITE(79834)), c2_52756, R3_52755); });
(void)({ const Value t117876 = d_52782; set(c2_52756, NM(49), t117876, SITE(79835)); t117876; });
(void)({ const Value t117877 = c2_52756; invoke(t117877, NM(134), SITE(79836), nullptr, uint32_t(0)); });
double line8_52784 = ((less(get(here3_52762, NM(69), SITE(79839)), Value(0.04), 0) && less(get(here3_52762, NM(2700), SITE(79840)), Value(0.1), 0)) ? ({ Value t117880 = ({ const Value t117878[] = {Value((0.24 - num(get(g_52769, NM(484), SITE(79837))))), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t117878, uint32_t(3)); }); (num(t117880) * num(({ const Value t117879[] = {get(g_52769, NM(484), SITE(79838)), Value(0.002), Value(0.05)}; call(G.ease_28, undefined, t117879, uint32_t(3)); }))); }) : 0.0);
if (((line8_52784 > 0.03) && less(smear_52767, Value(9.0), 0))) {
{
(void)({ const Value t117883 = ({ const Value t117881[] = {({ const Value t117882[] = {get(R3_52755, NM(1125), SITE(79841)), WHITE30_52766, Value(0.08)}; call(mixc12_52760, undefined, t117882, uint32_t(3)); }), Value((0.7 * line8_52784))}; call(css11_52759, undefined, t117881, uint32_t(2)); }); set(c2_52756, NM(49), t117883, SITE(79842)); t117883; });
for (Walk t117884(({ const Value t117885 = R3_52755; invoke(t117885, NM(1358), SITE(79843), nullptr, uint32_t(0)); })); t117884.next();) { Value z_52787 = t117884.now();
{
(void)f8362(z_52787, 0.3, c2_52756, R3_52755);
(void)({ const Value t117886 = c2_52756; invoke(t117886, NM(134), SITE(79844), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_52769, NM(2683), SITE(79845)), Value(0.05), 1) || less(get(here3_52762, NM(2680), SITE(79846)), Value(0.03), 1))) {
{
(void)({ Value t117887 = get(R3_52755, NM(1353), SITE(79847)); f8365(t117887, get(R3_52755, NM(1354), SITE(79848)), c2_52756, R3_52755); });
(void)({ const Value t117891 = ({ const Value t117888[] = {({ const Value t117889[] = {get(L2_52761, NM(238), SITE(79849)), WHITE30_52766, Value(0.5)}; call(mixc12_52760, undefined, t117889, uint32_t(3)); }), Value(({ double t117890 = (0.16 * num(get(g_52769, NM(2683), SITE(79850)))); (t117890 + (0.22 * num(get(here3_52762, NM(2680), SITE(79851))))); }))}; call(css11_52759, undefined, t117888, uint32_t(2)); }); set(c2_52756, NM(49), t117891, SITE(79852)); t117891; });
(void)({ const Value t117892 = c2_52756; invoke(t117892, NM(134), SITE(79853), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52762, NM(2700), SITE(79854)), Value(0.02), 1)) {
{
Value q2_52788 = ({ const Value t117893[] = {get(here3_52762, NM(2700), SITE(79855)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t117893, uint32_t(3)); }); Value snow2_52789 = ({ const Value t117894[] = {get(L2_52761, NM(62), SITE(79856)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t117895 = (0.22 + (0.16 * num(get(L2_52761, NM(291), SITE(79857))))); (t117895 + (0.62 * num(get(L2_52761, NM(223), SITE(79858))))); }))}; call(mixc12_52760, undefined, t117894, uint32_t(3)); });
(void)({ Value t117896 = get(R3_52755, NM(1353), SITE(79859)); f8365(t117896, get(R3_52755, NM(1354), SITE(79860)), c2_52756, R3_52755); });
(void)({ const Value t117898 = ({ const Value t117897[] = {snow2_52789, Value((0.9 * num(q2_52788)))}; call(css11_52759, undefined, t117897, uint32_t(2)); }); set(c2_52756, NM(49), t117898, SITE(79861)); t117898; });
(void)({ const Value t117899 = c2_52756; invoke(t117899, NM(134), SITE(79862), nullptr, uint32_t(0)); });
Value slush_52790 = ({ const Value t117900[] = {snow2_52789, get(R3_52755, NM(1125), SITE(79863)), Value((0.95 - (0.25 * num(({ const Value t117901[] = {get(here3_52762, NM(2700), SITE(79864)), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t117901, uint32_t(3)); })))))}; call(mixc12_52760, undefined, t117900, uint32_t(3)); });
(void)({ const Value t117904 = ({ const Value t117902[] = {slush_52790, Value((0.9 * (1.0 - (0.35 * num(({ const Value t117903[] = {get(here3_52762, NM(2700), SITE(79865)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t117903, uint32_t(3)); }))))))}; call(css11_52759, undefined, t117902, uint32_t(2)); }); set(c2_52756, NM(49), t117904, SITE(79866)); t117904; });
for (Walk t117905(({ const Value t117906 = R3_52755; invoke(t117906, NM(1358), SITE(79867), nullptr, uint32_t(0)); })); t117905.next();) { Value z_52791 = t117905.now();
{
(void)f8362(z_52791, 0.24, c2_52756, R3_52755);
(void)({ const Value t117907 = c2_52756; invoke(t117907, NM(134), SITE(79868), nullptr, uint32_t(0)); });
}
}
{
Value grit_52792 = ({ const Value t117908[] = {snow2_52789, ({ const Value t117909 = L2_52761; ({ const Value t117910[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t117909, NM(229), SITE(79869), t117910, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_52760, undefined, t117908, uint32_t(3)); }); Value n3_52793 = get(R3_52755, NM(1122), SITE(79870)); Value dX_52794 = get(R3_52755, NM(1118), SITE(79871));
(void)({ const Value t117912 = ({ const Value t117911[] = {grit_52792, Value((0.34 * num(q2_52788)))}; call(css11_52759, undefined, t117911, uint32_t(2)); }); set(c2_52756, NM(49), t117912, SITE(79872)); t117912; });
(void)({ Value t117913 = Value(function(w8368, "", 1, {R3_52755}, 2)); Value t117914 = Value(function(w8369, "", 1, {R3_52755}, 2)); f8367(t117913, t117914, G.sanded_1167, c2_52756, K_52754, dX_52794, n3_52793, PX_52763, PY_52764, world_52765); });
(void)({ const Value t117916 = ({ const Value t117915[] = {grit_52792, Value((0.42 * num(q2_52788)))}; call(css11_52759, undefined, t117915, uint32_t(2)); }); set(c2_52756, NM(49), t117916, SITE(79873)); t117916; });
Value some2_52796 = Value(function(w8370, "some2", 1, {world_52765}, 2));
(void)({ Value t117917 = Value(function(w8371, "", 1, {R3_52755}, 2)); f8367(t117917, Value(function(w8372, "", 1, {R3_52755}, 2)), some2_52796, c2_52756, K_52754, dX_52794, n3_52793, PX_52763, PY_52764, world_52765); });
(void)({ Value t117918 = Value(function(w8373, "", 1, {R3_52755}, 2)); f8367(t117918, Value(function(w8374, "", 1, {R3_52755}, 2)), some2_52796, c2_52756, K_52754, dX_52794, n3_52793, PX_52763, PY_52764, world_52765); });
}
(void)({ const Value t117921 = ({ const Value t117919[] = {({ const Value t117920[] = {snow2_52789, get(L2_52761, NM(38), SITE(79874)), Value(0.25)}; call(mixc12_52760, undefined, t117920, uint32_t(3)); }), Value((0.5 * num(q2_52788)))}; call(css11_52759, undefined, t117919, uint32_t(2)); }); set(c2_52756, NM(49), t117921, SITE(79875)); t117921; });
(void)({ const Value t117922 = c2_52756; invoke(t117922, NM(132), SITE(79876), nullptr, uint32_t(0)); });
for (Walk t117923(({ Arr* t117925 = array(2); spread(t117925, (truthy(get(K_52754, NM(387), SITE(79877))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t117925->push(listed({Value(28.4), Value(0.16)})); Value{t117925}; })); t117923.next();) { const Value t117924 = listOf(t117923.now()); Value z_52814 = element(t117924, 0.0); Value up6_52815 = element(t117924, 1.0);
{
double m3_52816 = ({ Value t117926 = get(K_52754, NM(154), SITE(79878)); (num(t117926) / num(add(z_52814, get(K_52754, NM(249), SITE(79879))))); });
{ double X_52817 = (std::floor((num(get(K_52754, NM(88), SITE(79880))) / 2.6)) * 2.6);
for (; ({ double t117928 = X_52817; less(Value(t117928), get(K_52754, NM(89), SITE(79881)), 0); }); (void)(X_52817 = (X_52817 + 2.6))) {
{
Value h4_52818 = ({ const Value t117929[] = {get(world_52765, NM(72), SITE(79882)), Value((2110.0 + double(i32(num(z_52814)) | i32(0.0)))), Value(Jround((X_52817 / 2.6)))}; call(G.hash_29, undefined, t117929, uint32_t(3)); });
(void)({ const Value t117930 = c2_52756; ({ const Value t117931[] = {({ const Value t117932[] = {Value(({ double t117934 = X_52817; (t117934 + (2.6 * num(({ const Value t117933[] = {get(world_52765, NM(72), SITE(79883)), Value((2112.0 + double(i32(num(z_52814)) | i32(0.0)))), Value(Jround((X_52817 / 2.6)))}; call(G.hash_29, undefined, t117933, uint32_t(3)); })))); })), z_52814}; call(PX_52763, undefined, t117932, uint32_t(2)); }), ({ const Value t117935[] = {({ Value t117938 = ({ const Value t117936 = world_52765; ({ const Value t117937[] = {Value(X_52817)}; invoke(t117936, NM(338), SITE(79884), t117937, uint32_t(1)); }); }); add(t117938, Value((num(up6_52815) * num(h4_52818)))); }), z_52814}; call(PY_52764, undefined, t117935, uint32_t(2)); }), Value(({ double t117939 = ((0.7 + (1.6 * num(h4_52818))) * m3_52816); (t117939 + ((num(smear_52767) * m3_52816) * 0.3)); })), Value(Jmax(0.8, ((num(up6_52815) * num(h4_52818)) * m3_52816)))}; invoke(t117930, NM(227), SITE(79885), t117931, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t117940 = c2_52756; invoke(t117940, NM(134), SITE(79886), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52762, NM(634), SITE(79887)), Value(0.03), 1)) {
{
Value sand3_52819 = ({ const Value t117941 = L2_52761; ({ const Value t117942[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t117941, NM(229), SITE(79888), t117942, uint32_t(1)); }); }); Value z0_52820 = element(get(R3_52755, NM(1354), SITE(79889)), 0.0); double dz__52821 = (num(get(R3_52755, NM(1359), SITE(79890))) - 28.0); double cell3_52822 = 9.0;
(void)({ const Value t117943 = c2_52756; invoke(t117943, NM(132), SITE(79891), nullptr, uint32_t(0)); });
{ double e_52823 = 0.0;
for (; (e_52823 < 7.0); (e_52823 = (e_52823 + 1.0))) {
{
Value z_52824 = add(z0_52820, Value(((dz__52821 * (e_52823 + 0.5)) / 7.0))); double m3_52825 = ({ Value t117945 = get(K_52754, NM(154), SITE(79892)); (num(t117945) / num(add(z_52824, get(K_52754, NM(249), SITE(79893))))); }); double run9_52826 = ({ double t117947 = (num(get(self, NM(1197), SITE(79894))) * 0.22); (t117947 * (0.8 + (0.4 * num(({ const Value t117946[] = {Value(2.0), Value(e_52823)}; call(G.hash_29, undefined, t117946, uint32_t(2)); }))))); });
{ double i_52827 = std::floor((num(add(get(K_52754, NM(88), SITE(79895)), Value(run9_52826))) / cell3_52822));
for (; ({ double t117949 = i_52827; (t117949 <= (num(add(get(K_52754, NM(89), SITE(79896)), Value(run9_52826))) / cell3_52822)); }); (i_52827 = (i_52827 + 1.0))) {
{
double q2_52828 = ({ double t117951 = (num(({ const Value t117950[] = {get(world_52765, NM(72), SITE(79897)), Value((2120.0 + e_52823)), Value(i_52827)}; call(G.hash_29, undefined, t117950, uint32_t(3)); })) - 1.0); (t117951 + (0.85 * num(get(here3_52762, NM(634), SITE(79898))))); });
if ((q2_52828 < 0.0)) {
continue;
}
double X_52829 = ({ double t117953 = ((i_52827 * cell3_52822) - run9_52826); (t117953 + (cell3_52822 * num(({ const Value t117952[] = {get(world_52765, NM(72), SITE(79899)), Value((2131.0 + (7.0 * e_52823))), Value(i_52827)}; call(G.hash_29, undefined, t117952, uint32_t(3)); })))); }); double l_52830 = ((2.0 + (9.0 * q2_52828)) * (1.0 + (num(smear_52767) * 0.3))); Value x_52831 = ({ const Value t117954[] = {Value(X_52829), z_52824}; call(PX_52763, undefined, t117954, uint32_t(2)); }); Value y_52832 = ({ const Value t117955[] = {({ const Value t117956 = world_52765; ({ const Value t117957[] = {Value(X_52829)}; invoke(t117956, NM(338), SITE(79900), t117957, uint32_t(1)); }); }), z_52824}; call(PY_52764, undefined, t117955, uint32_t(2)); }); double t_52833 = Jmax(0.7, (((0.1 + (0.22 * q2_52828)) * m3_52825) * 0.5));
(void)({ const Value t117958 = c2_52756; ({ const Value t117959[] = {Value((num(x_52831) - (l_52830 * m3_52825))), y_52832}; invoke(t117958, NM(139), SITE(79901), t117959, uint32_t(2)); }); });
(void)({ const Value t117960 = c2_52756; ({ const Value t117961[] = {x_52831, Value((num(y_52832) - t_52833)), add(x_52831, Value(((l_52830 * m3_52825) * 0.6))), y_52832}; invoke(t117960, NM(322), SITE(79902), t117961, uint32_t(4)); }); });
(void)({ const Value t117962 = c2_52756; ({ const Value t117963[] = {x_52831, add(y_52832, Value((t_52833 * 0.8))), Value((num(x_52831) - (l_52830 * m3_52825))), y_52832}; invoke(t117962, NM(322), SITE(79903), t117963, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t117965 = ({ const Value t117964[] = {sand3_52819, Value((0.34 + (0.3 * num(get(here3_52762, NM(634), SITE(79904))))))}; call(css11_52759, undefined, t117964, uint32_t(2)); }); set(c2_52756, NM(49), t117965, SITE(79905)); t117965; });
(void)({ const Value t117966 = c2_52756; invoke(t117966, NM(134), SITE(79906), nullptr, uint32_t(0)); });
{ double i_52834 = 0.0;
for (; (i_52834 < 5.0); (i_52834 = (i_52834 + 1.0))) {
{
double G14_52835 = (50.0 + (35.0 * num(({ const Value t117968[] = {Value(43.0), Value(i_52834)}; call(G.hash_29, undefined, t117968, uint32_t(2)); })))); const Value t117972 = listOf(({ const Value t117969[] = {({ const Value t117970[] = {Value(42.0), Value(i_52834)}; call(G.hash_29, undefined, t117970, uint32_t(2)); }), Value(G14_52835), ({ Value t117971 = get(self, NM(81), SITE(79907)); add(t117971, get(self, NM(1197), SITE(79908))); })}; call(G.pass_1293, undefined, t117969, uint32_t(3)); })); Value d_52836 = element(t117972, 0.0); Value j_52837 = element(t117972, 1.0); double X_52838 = (num(d_52836) - (G14_52835 * 0.35)); Value z_52839 = add(z0_52820, Value((dz__52821 * num(({ const Value t117973[] = {Value(41.0), Value(i_52834), j_52837}; call(G.hash_29, undefined, t117973, uint32_t(3)); }))))); double m3_52840 = ({ Value t117974 = get(K_52754, NM(154), SITE(79909)); (num(t117974) / num(add(z_52839, get(K_52754, NM(249), SITE(79910))))); }); Value q2_52841 = ({ const Value t117975[] = {Value(44.0), Value(i_52834), j_52837}; call(G.hash_29, undefined, t117975, uint32_t(3)); });
(void)({ Value t117980 = ({ const Value t117976[] = {add(get(self, NM(81), SITE(79911)), Value(X_52838)), z_52839}; call(PX_52763, undefined, t117976, uint32_t(2)); }); Value t117981 = ({ const Value t117977[] = {({ Value t117978 = add(get(here3_52762, NM(338), SITE(79912)), Value(0.15)); add(t117978, Value((0.2 * num(q2_52841)))); }), z_52839}; call(PY_52764, undefined, t117977, uint32_t(2)); }); double t117982 = ((5.0 + (10.0 * num(q2_52841))) * m3_52840); double t117983 = ((0.3 + (0.4 * num(({ const Value t117979[] = {Value(45.0), Value(i_52834), j_52837}; call(G.hash_29, undefined, t117979, uint32_t(3)); })))) * m3_52840); f1825(c2_52756, t117980, t117981, Value(t117982), Value(t117983), sand3_52819, Value((0.42 * num(get(here3_52762, NM(634), SITE(79913)))))); });
}
} }
}
}
(void)({ const Value t117984 = self; ({ const Value t117985[] = {K_52754, R3_52755}; invoke(t117984, NM(2733), SITE(79914), t117985, uint32_t(2)); }); });
(void)({ const Value t117986 = self; ({ const Value t117987[] = {K_52754, R3_52755}; invoke(t117986, NM(212), SITE(79915), t117987, uint32_t(2)); }); });
return undefined;
}
// mirror 48040
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52999 = c[0]; Value front5_53000 = c[1]; Value rear2_53001 = c[2]; Value y_53002 = c[3]; Value m3_53003 = c[4]; 
const Value t118346 = K_52999; needObject(t118346); Value c2_53004 = get(t118346, NM(99), SITE(80213)); Value css11_53005 = get(t118346, NM(188), SITE(80214)); Value LAMP6_53006 = get(t118346, NM(1293), SITE(80215)); Value RED18_53007 = get(t118346, NM(1295), SITE(80216)); Value L2_53008 = get(t118346, NM(190), SITE(80217)); Value here3_53009 = get(t118346, NM(91), SITE(80218)); double a2_53010 = ({ double t118348 = (0.8 * num(({ const Value t118347[] = {Value((num(get(L2_53008, NM(179), SITE(80219))) * 1.2))}; call(G.clamp_25, undefined, t118347, uint32_t(1)); }))); (t118348 * num(get(here3_53009, NM(463), SITE(80220)))); }); double h4_53011 = Jmin(9.0, (0.5 * num(m3_53003))); double wob_53012 = (std::sin(num(add(Value((num(get(K_52999, NM(94), SITE(80221))) * 9.0)), front5_53000))) * 0.5);
for (Walk t118349(listed({listed({front5_53000, LAMP6_53006, Value(0.8)}), listed({rear2_53001, RED18_53007, Value(0.75)})})); t118349.next();) { const Value t118350 = listOf(t118349.now()); Value x_53013 = element(t118350, 0.0); Value col_53014 = element(t118350, 1.0); Value k_53015 = element(t118350, 2.0);
{
Value g_53016 = ({ const Value t118351 = c2_53004; ({ const Value t118352[] = {Value(0.0), y_53002, Value(0.0), add(y_53002, Value(h4_53011))}; invoke(t118351, NM(225), SITE(80222), t118352, uint32_t(4)); }); });
(void)({ const Value t118353 = g_53016; ({ const Value t118354[] = {Value(0.0), ({ const Value t118355[] = {col_53014, Value((num(k_53015) * a2_53010))}; call(css11_53005, undefined, t118355, uint32_t(2)); })}; invoke(t118353, NM(226), SITE(80223), t118354, uint32_t(2)); }); });
(void)({ const Value t118356 = g_53016; ({ const Value t118357[] = {Value(1.0), ({ const Value t118358[] = {col_53014, Value(0.0)}; call(css11_53005, undefined, t118358, uint32_t(2)); })}; invoke(t118356, NM(226), SITE(80224), t118357, uint32_t(2)); }); });
(void)({ const Value t118359 = g_53016; set(c2_53004, NM(49), t118359, SITE(80225)); t118359; });
(void)({ const Value t118360 = c2_53004; ({ const Value t118361[] = {Value(((num(x_53013) - 0.9) + wob_53012)), y_53002, Value(1.8), Value(h4_53011)}; invoke(t118360, NM(235), SITE(80226), t118361, uint32_t(4)); }); });
(void)({ const double t118362 = 0.4; set(c2_53004, NM(151), Value(t118362), SITE(80227)); t118362; });
(void)({ const Value t118363 = c2_53004; ({ const Value t118364[] = {Value(((num(x_53013) - 2.6) + wob_53012)), y_53002, Value(5.2), Value((h4_53011 * 0.7))}; invoke(t118363, NM(235), SITE(80228), t118364, uint32_t(4)); }); });
(void)({ const double t118365 = 1.0; set(c2_53004, NM(151), Value(t118365), SITE(80229)); t118365; });
}
}
return undefined;
}
// swing 48998
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_53588 = c[0]; Value view10_53589 = c[1]; 
return ({ Obj* t119299 = object(4); copyInto(t119299, sky2_53588); t119299->put(NM(222), ({ Obj* t119300 = object(3); copyInto(t119300, get(sky2_53588, NM(222), SITE(80843))); t119300->put(NM(1585), get(get(sky2_53588, NM(222), SITE(80844)), NM(293), SITE(80845))); t119300->put(NM(293), add(view10_53589, ({ const Value t119301[] = {Value((num(get(get(sky2_53588, NM(222), SITE(80846)), NM(293), SITE(80847))) - num(view10_53589)))}; call(G.squeeze_1362, undefined, t119301, uint32_t(1)); }))); Value{t119300}; })); t119299->put(NM(291), ({ Obj* t119302 = object(2); copyInto(t119302, get(sky2_53588, NM(291), SITE(80848))); t119302->put(NM(293), add(view10_53589, ({ const Value t119303[] = {Value((num(get(get(sky2_53588, NM(291), SITE(80849)), NM(293), SITE(80850))) - num(view10_53589)))}; call(G.squeeze_1362, undefined, t119303, uint32_t(1)); }))); Value{t119302}; })); t119299->put(NM(488), ({ Value t119305; t119305 = ({ const Value t119306 = get(sky2_53588, NM(488), SITE(80851)); if (t119306.none()) goto L119304; ({ const Value t119307[] = {Value(function(w8442, "", 1, {view10_53589}, 2))}; invoke(t119306, NM(41), SITE(80852), t119307, uint32_t(1)); }); }); L119304: t119305; })); Value{t119299}; });
}
// function 49356
Value w8458(const Call& c) { (void)c;      
return made(SHAPE(1432), {({ const Value t119471 = ({ const Value t119470[] = {Value(1024.0)}; construct(global(NM(1104), SITE(81015)), t119470, uint32_t(1)); }); ({ const Value t119472[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119471, NM(134), SITE(81016), t119472, uint32_t(1)); }); }), ({ const Value t119473[] = {Value(1024.0)}; construct(global(NM(485), SITE(81017)), t119473, uint32_t(1)); }), ({ const Value t119474[] = {Value(1024.0)}; construct(global(NM(1144), SITE(81018)), t119474, uint32_t(1)); })});
}
// function 49705
Value w8496(const Call& c) { (void)c;   const double top2_53910 = num(c.fn->held_()[0]);  Value q2_53921 = c[0]; 
return listed({Value((num(element(q2_53921, 0.0)) / top2_53910)), Value((num(element(q2_53921, 1.0)) / top2_53910)), Value((num(element(q2_53921, 2.0)) / top2_53910)), Value((num(element(q2_53921, 3.0)) / top2_53910)), element(q2_53921, 4.0)});
}
// r 54007
Value w8539(const Call& c) { (void)c;   const Value T4_54175 = c.fn->held_()[0]; const Value e_54176 = c.fn->held_()[1];  Value n3_54178 = c[0]; 
return (equal(n3_54178, Value(3.0)) ? ({ Value t120562 = ({ const Value t120560 = T4_54175; ({ const Value t120561[] = {Value(3.0)}; invoke(t120560, NM(97), SITE(81658), t120561, uint32_t(1)); }); }); add(t120562, Value((num(e_54176) * 0.5))); }) : ({ const Value t120563 = T4_54175; ({ const Value t120564[] = {n3_54178}; invoke(t120563, NM(97), SITE(81659), t120564, uint32_t(1)); }); }));
}
// way2 54505
Value f8576(double e_54495, double v_54496, Value o_54497, Value M6_54483) { Globals& G = *now_; 
Value a2_54498 = element(M6_54483, e_54495); Value b_54499 = element(M6_54483, (e_54495 + 1.0)); double k_54500 = (1.0 - v_54496);
return listed({Value(({ double t121566 = ({ double t121562 = (num(get(a2_54498, NM(0), SITE(82279))) * k_54500); (t121562 + (num(get(b_54499, NM(0), SITE(82280))) * v_54496)); }); (t121566 + (num(o_54497) * num(({ const Value t121563[] = {Value(({ Value t121564 = get(a2_54498, NM(32), SITE(82281)); (num(t121564) * num(get(a2_54498, NM(191), SITE(82282)))); })), Value(({ Value t121565 = get(b_54499, NM(32), SITE(82283)); (num(t121565) * num(get(b_54499, NM(191), SITE(82284)))); })), Value(v_54496)}; call(G.mix_26, undefined, t121563, uint32_t(3)); })))); })), ({ Value t121573 = ({ const Value t121567[] = {Value(({ Value t121569 = get(a2_54498, NM(33), SITE(82285)); (num(t121569) - ({ Value t121568 = get(a2_54498, NM(155), SITE(82286)); (num(t121568) * num(get(a2_54498, NM(191), SITE(82287)))); })); })), Value(({ Value t121571 = get(b_54499, NM(33), SITE(82288)); (num(t121571) - ({ Value t121570 = get(b_54499, NM(155), SITE(82289)); (num(t121570) * num(get(b_54499, NM(191), SITE(82290)))); })); })), Value(v_54496)}; call(G.mix_26, undefined, t121567, uint32_t(3)); }); add(t121573, Value(((((4.0 * v_54496) * k_54500) * 2.2) * num(({ const Value t121572[] = {get(a2_54498, NM(191), SITE(82291)), get(b_54499, NM(191), SITE(82292)), Value(v_54496)}; call(G.mix_26, undefined, t121572, uint32_t(3)); }))))); })});
}
// P14 54950
Value f8628(Value l_54759, Value f3_54760, Value c2_54733, Value x_54755, double d_54734, double m3_54757, Value y_54756, Value K_54731) { 
(void)({ const Value t122247 = c2_54733; invoke(t122247, NM(132), SITE(82712), nullptr, uint32_t(0)); });
(void)({ const Value t122248 = l_54759; ({ const Value t122249[] = {Value(function(w8629, "", 2, {c2_54733, x_54755, Value(d_54734), Value(m3_54757), y_54756}, 2))}; invoke(t122248, NM(12), SITE(82713), t122249, uint32_t(1)); }); });
(void)({ const Value t122250 = c2_54733; invoke(t122250, NM(137), SITE(82714), nullptr, uint32_t(0)); });
(void)({ const Value t122251 = f3_54760; set(c2_54733, NM(49), t122251, SITE(82715)); t122251; });
(void)({ const Value t122252 = c2_54733; invoke(t122252, NM(134), SITE(82716), nullptr, uint32_t(0)); });
(void)({ const Value t122253 = get(K_54731, NM(196), SITE(82717)); set(c2_54733, NM(131), t122253, SITE(82718)); t122253; });
(void)({ const double t122254 = ((m3_54757 > 2.5) ? 1.0 : 0.7); set(c2_54733, NM(135), Value(t122254), SITE(82719)); t122254; });
(void)({ const Value t122255 = c2_54733; invoke(t122255, NM(136), SITE(82720), nullptr, uint32_t(0)); });
return undefined;
}
// jags 55063
Value w8643(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54812 = c[0]; Value k_54813 = c[1]; Value X_54814 = c[2]; Value z_54815 = c[3]; 
return Value(({ double t122380 = (Jmax(0.0, num(({ const Value t122378[] = {sd_54812, add(Value(1664.0), k_54813), Value((num(X_54814) / (num(z_54815) * 0.055)))}; call(G.noise_30, undefined, t122378, uint32_t(3)); }))) * 1.5); (t122380 + (0.5 * num(({ const Value t122379[] = {sd_54812, add(Value(1666.0), k_54813), Value((num(X_54814) / (num(z_54815) * 0.02)))}; call(G.noise_30, undefined, t122379, uint32_t(3)); })))); }));
}
// vineyards 55075
Value w8647(const Call& c) { Globals& G = *now_; (void)c;     Value X_54834 = c[0]; Value z_54835 = c[1]; Value base9_54836 = c[2]; Value k_54837 = c[3]; Value sd_54838 = c[4]; Value w_54839 = c[5]; 
Value V3_54840 = get(G.LEVEL3_1495, NM(2762), SITE(82793)); Value B8_54841 = ({ const Value t122399[] = {w_54839, X_54834}; call(G.far2_345, undefined, t122399, uint32_t(2)); }); Value R3_54842 = ({ const Value t122400[] = {sd_54838, add(Value(1430.0), k_54837), Value((num(X_54834) / ((num(z_54835) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122400, uint32_t(3)); }); Value q2_54843 = ({ const Value t122401[] = {sd_54838, add(Value(1440.0), k_54837), Value((num(X_54834) / ((num(z_54835) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t122401, uint32_t(3)); });
if (less(z_54835, Value(62.0), 0)) {
return Value(({ double t122403 = ({ Value t122402 = add(V3_54840, Value(2.0)); Jmax(num(t122402), (num(base9_54836) - 3.0)); }); (t122403 + (0.4 * num(q2_54843))); }));
}
if (less(z_54835, Value(80.0), 0)) {
return Value(({ double t122405 = ({ Value t122404 = add(V3_54840, Value(1.6)); Jmax(num(t122404), (num(base9_54836) - 5.0)); }); (t122405 + (0.4 * num(q2_54843))); }));
}
if (less(z_54835, B8_54841, 0)) {
return Value((num(V3_54840) - 3.0));
}
double d_54844 = (num(z_54835) - Jmax(80.0, num(B8_54841)));
return ({ Value t122407 = ({ Value t122406 = add(V3_54840, Value(4.0)); add(t122406, Value(((1.0 - std::exp(((-d_54844) / 900.0))) * (205.0 + (60.0 * num(R3_54842)))))); }); add(t122407, Value(((1.4 + (num(z_54835) * 0.008)) * num(q2_54843)))); });
}
// function 55172
Value w8667(const Call& c) { (void)c;     Value R3_54950 = c[0]; 
return Value((truthy(get(R3_54950, NM(2473), SITE(82932))) ? 1.0 : 0.0));
}
// has 55213
Value w8673(const Call& c) { (void)c;     Value R3_54972 = c[0]; 
return get(R3_54972, NM(2763), SITE(82939));
}
// function 55774
Value w8729(const Call& c) { (void)c;     Value __55148 = c[0]; Value e_55149 = c[1]; 
return listed({add(Value((-4.0)), e_55149), Value((2.1 - (0.3 * std::sin(((num(e_55149) / 8.0) * M_PI)))))});
}
// function 56335
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value e_55394 = c[0]; 
return ({ const Value t123475 = ({ const Value t123474[] = {e_55394}; call(G.open4_1547, undefined, t123474, uint32_t(1)); }); !truthy(t123475) ? t123475 : Value(less(get(get(e_55394, NM(91), SITE(83482)), NM(338), SITE(83483)), Value(1450.0), 1)); });
}
// neonText 56651
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_55519 = c[0]; Value P14_55520 = c[1]; Value t_55521 = c[2]; Value a2_55522 = c[3]; Value b_55523 = c[4]; Value h4_55524 = c[5]; Value col_55525 = c[6]; Value t123772 = c[7]; if (t123772.undef()) t123772 = Value(1.0); Value on13_55526 = t123772; Value t123773 = c[8]; if (t123773.undef()) t123773 = TX(34); Value al_55527 = t123773; 
double n3_55528 = (num(get(get(K_55519, NM(190), SITE(83669)), NM(179), SITE(83670))) * num(on13_55526)); const Value t123774 = K_55519; needObject(t123774); Value c2_55529 = get(t123774, NM(99), SITE(83671));
if (((num(h4_55524) * num(get(P14_55520, NM(191), SITE(83672)))) < 3.4)) {
return undefined;
}
(void)({ const Value t123777 = ({ const Value t123775 = K_55519; ({ const Value t123776[] = {Value((num(h4_55524) * num(get(P14_55520, NM(191), SITE(83673))))), Value(700.0)}; invoke(t123775, NM(247), SITE(83674), t123776, uint32_t(2)); }); }); set(c2_55529, NM(48), t123777, SITE(83675)); t123777; });
(void)({ const Value t123778 = al_55527; set(c2_55529, NM(52), t123778, SITE(83676)); t123778; });
Value q2_55530 = ({ const Value t123779[] = {Value(n3_55528), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123779, uint32_t(3)); });
if ((n3_55528 > 0.02)) {
{
(void)({ const Value t123782 = ({ const Value t123780 = K_55519; ({ const Value t123781[] = {col_55525, Value((0.3 * n3_55528))}; invoke(t123780, NM(188), SITE(83677), t123781, uint32_t(2)); }); }); set(c2_55529, NM(131), t123782, SITE(83678)); t123782; });
(void)({ const double t123783 = 3.0; set(c2_55529, NM(135), Value(t123783), SITE(83679)); t123783; });
(void)({ const Value t123784 = c2_55529; ({ const Value t123785[] = {t_55521, ({ const Value t123786 = P14_55520; ({ const Value t123787[] = {a2_55522}; invoke(t123786, NM(76), SITE(83680), t123787, uint32_t(1)); }); }), ({ const Value t123788 = P14_55520; ({ const Value t123789[] = {b_55523}; invoke(t123788, NM(198), SITE(83681), t123789, uint32_t(1)); }); })}; invoke(t123784, NM(1666), SITE(83682), t123785, uint32_t(3)); }); });
}
}
(void)({ const Value t123802 = ({ const Value t123790 = K_55519; ({ const Value t123791[] = {({ const Value t123792 = K_55519; ({ const Value t123793[] = {({ const Value t123794 = K_55519; ({ const Value t123795[] = {({ const Value t123796 = get(K_55519, NM(190), SITE(83683)); ({ const Value t123797[] = {({ const Value t123798 = K_55519; ({ const Value t123799[] = {col_55525, G.WHITE9_1562, Value(0.3)}; invoke(t123798, NM(189), SITE(83684), t123799, uint32_t(3)); }); })}; invoke(t123796, NM(229), SITE(83685), t123797, uint32_t(1)); }); }), get(get(K_55519, NM(190), SITE(83686)), NM(62), SITE(83687)), Value(0.15)}; invoke(t123794, NM(189), SITE(83688), t123795, uint32_t(3)); }); }), ({ const Value t123800 = K_55519; ({ const Value t123801[] = {col_55525, G.WHITE9_1562, Value(0.45)}; invoke(t123800, NM(189), SITE(83689), t123801, uint32_t(3)); }); }), q2_55530}; invoke(t123792, NM(189), SITE(83690), t123793, uint32_t(3)); }); }), Value((1.0 - ((num(q2_55530) * 0.7) * (1.0 - n3_55528))))}; invoke(t123790, NM(188), SITE(83691), t123791, uint32_t(2)); }); }); set(c2_55529, NM(49), t123802, SITE(83692)); t123802; });
(void)({ const Value t123803 = c2_55529; ({ const Value t123804[] = {t_55521, ({ const Value t123805 = P14_55520; ({ const Value t123806[] = {a2_55522}; invoke(t123805, NM(76), SITE(83693), t123806, uint32_t(1)); }); }), ({ const Value t123807 = P14_55520; ({ const Value t123808[] = {b_55523}; invoke(t123807, NM(198), SITE(83694), t123808, uint32_t(1)); }); })}; invoke(t123803, NM(53), SITE(83695), t123804, uint32_t(3)); }); });
(void)({ const Value t123809 = TX(35); set(c2_55529, NM(52), t123809, SITE(83696)); t123809; });
(void)({ const double t123810 = 1.0; set(c2_55529, NM(135), Value(t123810), SITE(83697)); t123810; });
return undefined;
}
// wood4 57303
Value f8860(Value q2_55739, Value T4_55732) { 
return ({ const Value t124288 = T4_55732; ({ const Value t124289[] = {({ Value t124290 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t124290, double(i32((num(q2_55739) * 4.0)) | i32(0.0))); })}; invoke(t124288, NM(197), SITE(83932), t124289, uint32_t(1)); }); });
}
// bigboards 57691
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value K_55954 = c[0]; Value i_55955 = c[1]; Value T4_55956 = c[2]; 
const Value t125128 = T4_55956; needObject(t125128); Value r_55957 = get(t125128, NM(97), SITE(84439)); Value P14_55958 = ({ const Value t125129[] = {K_55954, get(T4_55956, NM(76), SITE(84440)), add(get(T4_55956, NM(33), SITE(84441)), Value(1.0)), get(T4_55956, NM(191), SITE(84442)), get(T4_55956, NM(195), SITE(84443))}; call(G.pen3_1569, undefined, t125129, uint32_t(5)); }); Value mat5_55959 = ({ const Value t125130[] = {K_55954}; call(G.near5_1567, undefined, t125130, uint32_t(1)); }); Value l_55960 = get(get(get(get(K_55954, NM(90), SITE(84444)), NM(62), SITE(84445)), NM(1408), SITE(84446)), NM(2774), SITE(84447));
(void)({ const double t125131 = 1.0; set(get(K_55954, NM(99), SITE(84448)), NM(135), Value(t125131), SITE(84449)); t125131; });
{ double j_55961 = 0.0;
for (; (j_55961 < 3.0); (j_55961 = (j_55961 + 1.0))) {
{
double a2_55962 = ((-30.0) + (j_55961 * 28.0)); Value col_55963 = ({ Value t125134 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t125134, double(i32((num(({ const Value t125133[] = {Value(j_55961)}; call(r_55957, undefined, t125133, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_55964 = less(({ Value t125135 = element(col_55963, 0.0); add(t125135, element(col_55963, 1.0)); }), Value(330.0), 1); Value t_55965 = element(l_55960, ({ Value t125137 = ({ Value t125136 = get(i_55955, NM(72), SITE(84450)); add(t125136, Value((j_55961 * 3.0))); }); Jmod(num(t125137), num(lengthOf(l_55960, SITE(84451)))); })); bool old2_55966 = less(({ const Value t125138[] = {Value((10.0 + j_55961))}; call(r_55957, undefined, t125138, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t125139 = P14_55958; ({ const Value t125140[] = {listed({listed({listed({Value((a2_55962 - 4.0)), Value(0.0)}), listed({Value((a2_55962 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_55962 + 4.0)), Value(0.0)}), listed({Value((a2_55962 + 4.0)), Value(3.0)})})}), ({ const Value t125141[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_55959, undefined, t125141, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_55956, NM(191), SITE(84452))))))}; invoke(t125139, NM(205), SITE(84453), t125140, uint32_t(3)); }); });
(void)({ const Value t125142 = P14_55958; ({ const Value t125143[] = {Value((a2_55962 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t125144[] = {(old2_55966 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_55963)}; call(mat5_55959, undefined, t125144, uint32_t(1)); })}; invoke(t125142, NM(204), SITE(84454), t125143, uint32_t(5)); }); });
if (old2_55966) {
{
(void)({ const Value t125145 = P14_55958; ({ const Value t125146[] = {listed({listed({Value((a2_55962 - 8.0)), Value(3.0)}), listed({Value((a2_55962 - 8.0)), Value(6.0)}), listed({Value((a2_55962 - 5.0)), Value(5.2)}), listed({Value((a2_55962 - 4.4)), Value(3.0)})}), ({ const Value t125147[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_55959, undefined, t125147, uint32_t(1)); }), Value(false)}; invoke(t125145, NM(203), SITE(84455), t125146, uint32_t(3)); }); });
(void)({ const Value t125148 = P14_55958; ({ const Value t125149[] = {TX(6660), Value(a2_55962), Value(5.1), Value(1.3), ({ const Value t125150 = K_55954; ({ const Value t125151[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125150, NM(188), SITE(84456), t125151, uint32_t(2)); }); })}; invoke(t125148, NM(60), SITE(84457), t125149, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t125152 = P14_55958; ({ const Value t125153[] = {t_55965, Value(a2_55962), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_55965, SITE(84458)))))), ({ const Value t125154 = K_55954; ({ const Value t125155[] = {(lightc_55964 ? G.BLACK7_1564 : G.WHITE9_1562), Value(0.9)}; invoke(t125154, NM(188), SITE(84459), t125155, uint32_t(2)); }); })}; invoke(t125152, NM(60), SITE(84460), t125153, uint32_t(5)); }); });
if (less(({ const Value t125156[] = {Value((20.0 + j_55961))}; call(r_55957, undefined, t125156, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t125157 = P14_55958; ({ const Value t125158[] = {({ Value t125160 = listed({TX(6661), TX(6662), TX(6663)}); element(t125160, double(i32((num(({ const Value t125159[] = {Value((30.0 + j_55961))}; call(r_55957, undefined, t125159, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_55962), Value(3.6), Value(0.85), ({ const Value t125161 = K_55954; ({ const Value t125162[] = {(lightc_55964 ? G.BLACK7_1564 : G.WHITE9_1562), Value(0.7)}; invoke(t125161, NM(188), SITE(84461), t125162, uint32_t(2)); }); })}; invoke(t125157, NM(60), SITE(84462), t125158, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_55954, NM(190), SITE(84463)), NM(179), SITE(84464)), Value(0.01), 1)) {
for (Walk t125163(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t125163.next();) { Value e_55967 = t125163.now();
{
(void)({ Value t125167 = get(K_55954, NM(99), SITE(84468)); ({ const Value t125166 = ({ const Value t125164 = K_55954; ({ const Value t125165[] = {G.WARM8_1563, get(get(K_55954, NM(190), SITE(84465)), NM(179), SITE(84466))}; invoke(t125164, NM(188), SITE(84467), t125165, uint32_t(2)); }); }); set(t125167, NM(49), t125166, SITE(84469)); t125166; }); });
(void)({ const Value t125168 = get(K_55954, NM(99), SITE(84470)); ({ const Value t125169[] = {({ const Value t125170 = P14_55958; ({ const Value t125171[] = {add(Value(a2_55962), e_55967)}; invoke(t125170, NM(76), SITE(84471), t125171, uint32_t(1)); }); }), ({ const Value t125172 = P14_55958; ({ const Value t125173[] = {Value(2.7)}; invoke(t125172, NM(198), SITE(84472), t125173, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t125168, NM(235), SITE(84473), t125169, uint32_t(4)); }); });
(void)({ const Value t125174[] = {K_55954, ({ const Value t125175 = P14_55958; ({ const Value t125176[] = {add(Value(a2_55962), e_55967)}; invoke(t125175, NM(76), SITE(84474), t125176, uint32_t(1)); }); }), ({ const Value t125177 = P14_55958; ({ const Value t125178[] = {Value(3.6)}; invoke(t125177, NM(198), SITE(84475), t125178, uint32_t(1)); }); }), Value((3.4 * num(get(T4_55956, NM(191), SITE(84476))))), G.WARM8_1563, Value((0.3 * num(get(get(K_55954, NM(190), SITE(84477)), NM(179), SITE(84478)))))}; call(G.glow_1570, undefined, t125174, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 57861
Value w8912(const Call& c) { (void)c;   const Value K_56087 = c.fn->held_()[0]; const Value X_56096 = c.fn->held_()[1]; const Value q2_56088 = c.fn->held_()[2]; const double dir_56095 = num(c.fn->held_()[3]); const bool on13_56094 = truthy(c.fn->held_()[4]); const double go4_56093 = num(c.fn->held_()[5]); const double span6_56091 = num(c.fn->held_()[6]);   
return ({ const Value t125533 = K_56087; ({ const Value t125534[] = {TX(757), X_56096, get(q2_56088, NM(74), SITE(84752)), made(SHAPE(434), {Value(dir_56095), (on13_56094 ? Value((((go4_56093 * span6_56091) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_56094 ? 0.0 : (-0.25))), TX(6706), TX(6707), Value((num(get(K_56087, NM(94), SITE(84753))) * 2.0))})}; invoke(t125533, NM(914), SITE(84754), t125534, uint32_t(4)); }); });
}
// beds 60226
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value K_56837 = c[0]; Value P14_56838 = c[1]; Value l_56839 = c[2]; Value q2_56840 = c[3]; Value t126924 = c[4]; if (t126924.undef()) t126924 = Value(6.0); Value n3_56841 = t126924; Value t126925 = c[5]; if (t126925.undef()) t126925 = Value(0.3); Value al_56842 = t126925; 
(void)({ const Value t126926 = P14_56838; ({ const Value t126927[] = {l_56839, ({ const Value t126928 = K_56837; ({ const Value t126929[] = {q2_56840, Value(0.3)}; invoke(t126928, NM(245), SITE(85615), t126929, uint32_t(2)); }); })}; invoke(t126926, NM(203), SITE(85616), t126927, uint32_t(2)); }); });
Value xs_56843 = ({ const Value t126930 = l_56839; ({ const Value t126931[] = {Value(function(w9097, "", 1, {}, 2))}; invoke(t126930, NM(41), SITE(85617), t126931, uint32_t(1)); }); }); Value ys_56844 = ({ const Value t126932 = l_56839; ({ const Value t126933[] = {Value(function(w9098, "", 1, {}, 2))}; invoke(t126932, NM(41), SITE(85618), t126933, uint32_t(1)); }); }); double a2_56845 = num(({ const Value t126934 = global(NM(39), SITE(85619)); ({ Arr* t126935 = array(1); spread(t126935, xs_56843); const Value t126935r = invoke(t126934, NM(251), SITE(85620), t126935->a, uint32_t(t126935->n)); keep(t126935); t126935r; }); })); double b_56846 = num(({ const Value t126936 = global(NM(39), SITE(85621)); ({ Arr* t126937 = array(1); spread(t126937, xs_56843); const Value t126937r = invoke(t126936, NM(252), SITE(85622), t126937->a, uint32_t(t126937->n)); keep(t126937); t126937r; }); })); double y02_56847 = num(({ const Value t126938 = global(NM(39), SITE(85623)); ({ Arr* t126939 = array(1); spread(t126939, ys_56844); const Value t126939r = invoke(t126938, NM(251), SITE(85624), t126939->a, uint32_t(t126939->n)); keep(t126939); t126939r; }); })); double y12_56848 = num(({ const Value t126940 = global(NM(39), SITE(85625)); ({ Arr* t126941 = array(1); spread(t126941, ys_56844); const Value t126941r = invoke(t126940, NM(252), SITE(85626), t126941->a, uint32_t(t126941->n)); keep(t126941); t126941r; }); })); Value c2_56849 = get(K_56837, NM(99), SITE(85627));
(void)({ const Value t126942 = c2_56849; invoke(t126942, NM(54), SITE(85628), nullptr, uint32_t(0)); });
(void)({ const Value t126943 = P14_56838; ({ const Value t126944[] = {l_56839}; invoke(t126943, NM(202), SITE(85629), t126944, uint32_t(1)); }); });
(void)({ const Value t126945 = c2_56849; invoke(t126945, NM(254), SITE(85630), nullptr, uint32_t(0)); });
{ double e_56852 = 0.0;
for (; less(Value(e_56852), n3_56841, 0); (e_56852 = (e_56852 + 1.0))) {
{
double u_56853 = (({ double t126948 = e_56852; (t126948 + (0.5 * num(({ const Value t126947[] = {n3_56841, Value(e_56852)}; call(G.hash_29, undefined, t126947, uint32_t(2)); })))); }) / num(n3_56841)); Value y_56854 = ({ const Value t126949[] = {Value(y02_56847), Value(y12_56848), Value(u_56853)}; call(G.mix_26, undefined, t126949, uint32_t(3)); }); double h4_56855 = ({ double t126951 = ((y12_56848 - y02_56847) / num(n3_56841)); (t126951 * (0.24 + (0.3 * num(({ const Value t126950[] = {Value(e_56852), n3_56841}; call(G.hash_29, undefined, t126950, uint32_t(2)); }))))); }); Value p_56856 = Value(array());
{ double k_56857 = 0.0;
for (; (k_56857 <= 8.0); (k_56857 = (k_56857 + 1.0))) {
(void)({ const Value t126953 = p_56856; ({ const Value t126954[] = {listed({({ const Value t126955[] = {Value(a2_56845), Value(b_56846), Value((k_56857 / 8.0))}; call(G.mix_26, undefined, t126955, uint32_t(3)); }), ({ Value t126957 = add(y_56854, Value(h4_56855)); add(t126957, Value((((y12_56848 - y02_56847) * 0.012) * (num(({ const Value t126956[] = {Value(e_56852), Value(k_56857)}; call(G.hash_29, undefined, t126956, uint32_t(2)); })) - 0.5)))); })})}; invoke(t126953, NM(5), SITE(85631), t126954, uint32_t(1)); }); });
} }
{ double k_56858 = 8.0;
for (; (k_56858 >= 0.0); (k_56858 = (k_56858 - 1.0))) {
(void)({ const Value t126959 = p_56856; ({ const Value t126960[] = {listed({({ const Value t126961[] = {Value(a2_56845), Value(b_56846), Value((k_56858 / 8.0))}; call(G.mix_26, undefined, t126961, uint32_t(3)); }), add(y_56854, Value((((y12_56848 - y02_56847) * 0.012) * (num(({ const Value t126962[] = {Value(e_56852), Value(k_56858), Value(1.0)}; call(G.hash_29, undefined, t126962, uint32_t(3)); })) - 0.5))))})}; invoke(t126959, NM(5), SITE(85632), t126960, uint32_t(1)); }); });
} }
(void)({ const Value t126963 = P14_56838; ({ const Value t126964[] = {p_56856}; invoke(t126963, NM(202), SITE(85633), t126964, uint32_t(1)); }); });
(void)({ const Value t126969 = ({ const Value t126965 = K_56837; ({ const Value t126966[] = {({ const Value t126967 = get(K_56837, NM(190), SITE(85634)); ({ const Value t126968[] = {(truthy(double(i32(e_56852) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t126967, NM(229), SITE(85635), t126968, uint32_t(1)); }); }), Value((num(al_56842) * (0.3 + (0.7 * num(get(get(K_56837, NM(190), SITE(85636)), NM(223), SITE(85637)))))))}; invoke(t126965, NM(188), SITE(85638), t126966, uint32_t(2)); }); }); set(c2_56849, NM(49), t126969, SITE(85639)); t126969; });
(void)({ const Value t126970 = c2_56849; invoke(t126970, NM(134), SITE(85640), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t126971 = c2_56849; invoke(t126971, NM(61), SITE(85641), nullptr, uint32_t(0)); });
return undefined;
}
// skihill 61064
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_57350 = c[0]; Value i_57351 = c[1]; Value T4_57352 = c[2]; 
Value P14_57353 = ({ const Value t128431[] = {K_57350, T4_57352, made(SHAPE(1150), {({ const Value t128432 = K_57350; ({ const Value t128433[] = {Value(0.55), get(T4_57352, NM(191), SITE(86525))}; invoke(t128432, NM(349), SITE(86526), t128433, uint32_t(2)); }); }), Value((less(({ const Value t128434 = T4_57352; ({ const Value t128435[] = {Value(1.0)}; invoke(t128434, NM(97), SITE(86527), t128435, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128431, uint32_t(3)); }); Value run__57354 = (less(get(K_57350, NM(300), SITE(86534)), Value(0.3), 1) ? ({ const Value t128436 = K_57350; ({ const Value t128437[] = {({ const Value t128438 = K_57350; ({ const Value t128439[] = {get(get(K_57350, NM(190), SITE(86528)), NM(62), SITE(86529)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_57350, NM(190), SITE(86530)), NM(223), SITE(86531))))))}; invoke(t128438, NM(189), SITE(86532), t128439, uint32_t(3)); }); })}; invoke(t128436, NM(188), SITE(86533), t128437, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_57355 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_57356 = 0.0;
for (; (e_57356 <= 26.0); (e_57356 = (e_57356 + 1.0))) {
{
double a2_57357 = ((-300.0) + (e_57356 * 24.0));
(void)({ const Value t128441 = l_57355; ({ const Value t128442[] = {listed({Value(a2_57357), Value((((((116.0 * std::exp((-Jpow(((a2_57357 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_57357 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_57357 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t128443[] = {get(i_57351, NM(72), SITE(86535)), Value(e_57356)}; call(G.hash_29, undefined, t128443, uint32_t(2)); })))))})}; invoke(t128441, NM(5), SITE(86536), t128442, uint32_t(1)); }); });
}
} }
(void)({ const Value t128444 = l_57355; ({ const Value t128445[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t128444, NM(5), SITE(86537), t128445, uint32_t(1)); }); });
(void)({ const Value t128446 = P14_57353; ({ const Value t128447[] = {l_57355, ({ const Value t128448 = K_57350; ({ const Value t128449[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t128448, NM(245), SITE(86538), t128449, uint32_t(2)); }); })}; invoke(t128446, NM(203), SITE(86539), t128447, uint32_t(2)); }); });
(void)({ const Value t128450 = P14_57353; ({ const Value t128451[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__57354, Value(false)}; invoke(t128450, NM(203), SITE(86540), t128451, uint32_t(3)); }); });
(void)({ const Value t128452 = P14_57353; ({ const Value t128453[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__57354, Value(false)}; invoke(t128452, NM(203), SITE(86541), t128453, uint32_t(3)); }); });
{ double e_57358 = 0.0;
for (; (e_57358 < 20.0); (e_57358 = (e_57358 + 1.0))) {
{
double a2_57359 = ((-88.0) + (e_57358 * 10.4));
(void)({ const Value t128455 = P14_57353; ({ const Value t128456[] = {Value(a2_57359), Value((4.0 + (14.0 * num(({ const Value t128457[] = {get(i_57351, NM(72), SITE(86542)), Value(e_57358), Value(2.0)}; call(G.hash_29, undefined, t128457, uint32_t(3)); }))))), Value(13.0), TX(90), Value(e_57358)}; invoke(t128455, NM(221), SITE(86543), t128456, uint32_t(5)); }); });
}
} }
(void)({ const Value t128458 = P14_57353; ({ const Value t128459[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_57353, NM(196), SITE(86544)), Value(0.7)}; invoke(t128458, NM(205), SITE(86545), t128459, uint32_t(3)); }); });
{ double e_57360 = 0.0;
for (; (e_57360 < 5.0); (e_57360 = (e_57360 + 1.0))) {
(void)({ const Value t128461 = P14_57353; ({ const Value t128462[] = {listed({listed({listed({Value((14.6 + (e_57360 * 1.7))), Value((2.0 + (e_57360 * 22.0)))}), listed({Value((14.6 + (e_57360 * 1.7))), Value((9.0 + (e_57360 * 22.0)))})})}), get(P14_57353, NM(196), SITE(86546)), Value(1.1)}; invoke(t128461, NM(205), SITE(86547), t128462, uint32_t(3)); }); });
} }
{ double e_57361 = 0.0;
for (; (e_57361 < 9.0); (e_57361 = (e_57361 + 1.0))) {
{
double u_57362 = Jmod(({ double t128464 = (num(get(K_57350, NM(94), SITE(86548))) * 0.014); (t128464 + (e_57361 / 9.0)); }), 1.0);
(void)({ const Value t128465 = P14_57353; ({ const Value t128466[] = {Value((14.0 + (8.0 * u_57362))), Value(((-1.0) + (104.0 * u_57362))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t128465, NM(204), SITE(86549), t128466, uint32_t(6)); }); });
}
} }
(void)({ const Value t128467 = P14_57353; ({ const Value t128468[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t128467, NM(123), SITE(86550), t128468, uint32_t(8)); }); });
(void)({ const Value t128469 = P14_57353; ({ const Value t128470[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_57351, NM(72), SITE(86551))}; invoke(t128469, NM(214), SITE(86552), t128470, uint32_t(9)); }); });
if (less(get(K_57350, NM(300), SITE(86553)), Value(0.4), 1)) {
{ double e_57363 = 0.0;
for (; (e_57363 < 5.0); (e_57363 = (e_57363 + 1.0))) {
(void)({ const Value t128472 = P14_57353; ({ const Value t128473[] = {Value((18.0 - (e_57363 * 8.0))), Value((90.0 - (e_57363 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t128472, NM(217), SITE(86554), t128473, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 61446
Value w9210(const Call& c) { (void)c;   const Value K_57588 = c.fn->held_()[0]; const Value i_57589 = c.fn->held_()[1];  Value X_57596 = c[0]; 
return ({ const Value t129107 = get(K_57588, NM(62), SITE(86895)); ({ const Value t129108[] = {X_57596, Value((num(get(i_57589, NM(74), SITE(86896))) - 1.0))}; invoke(t129107, NM(6), SITE(86897), t129108, uint32_t(2)); }); });
}
// dairy 61591
Value w9226(const Call& c) { Globals& G = *now_; (void)c;     Value K_57686 = c[0]; Value i_57687 = c[1]; Value T4_57688 = c[2]; 
Value P14_57689 = ({ const Value t129382[] = {K_57686, T4_57688, made(SHAPE(171), {Value((less(({ const Value t129383 = T4_57688; ({ const Value t129384[] = {Value(1.0)}; invoke(t129383, NM(97), SITE(87061), t129384, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129382, uint32_t(3)); });
{ double q2_57690 = 0.0;
for (; (q2_57690 < 2.0); (q2_57690 = (q2_57690 + 1.0))) {
{
double a2_57691 = ((-44.0) + (q2_57690 * 40.0));
(void)({ const Value t129386 = P14_57689; ({ const Value t129387[] = {Value(a2_57691), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t129386, NM(204), SITE(87062), t129387, uint32_t(5)); }); });
(void)({ const Value t129388 = P14_57689; ({ const Value t129389[] = {Value(a2_57691), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t129388, NM(204), SITE(87063), t129389, uint32_t(6)); }); });
(void)({ const Value t129390 = P14_57689; ({ const Value t129391[] = {({ const Value t129392 = global(NM(126), SITE(87064)); ({ const Value t129393[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w9227, "", 2, {Value(a2_57691)}, 2))}; invoke(t129392, NM(127), SITE(87065), t129393, uint32_t(2)); }); }), get(P14_57689, NM(196), SITE(87066)), Value(1.2)}; invoke(t129390, NM(205), SITE(87067), t129391, uint32_t(3)); }); });
(void)({ const Value t129394 = P14_57689; ({ const Value t129395[] = {listed({listed({Value((a2_57691 - 1.0)), Value(4.2)}), listed({Value((a2_57691 + 2.0)), Value(6.4)}), listed({Value((a2_57691 + 32.0)), Value(6.4)}), listed({Value((a2_57691 + 35.0)), Value(4.2)})}), ({ const Value t129396 = P14_57689; ({ const Value t129397[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t129396, NM(209), SITE(87068), t129397, uint32_t(1)); }); })}; invoke(t129394, NM(203), SITE(87069), t129395, uint32_t(2)); }); });
if (less(get(get(K_57686, NM(190), SITE(87070)), NM(179), SITE(87071)), Value(0.02), 1)) {
{ double e_57694 = 0.0;
for (; (e_57694 < 6.0); (e_57694 = (e_57694 + 1.0))) {
(void)({ const Value t129399 = P14_57689; ({ const Value t129400[] = {Value(((a2_57691 + 3.0) + (e_57694 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t129399, NM(217), SITE(87072), t129400, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t129401(listed({Value(34.0), Value(41.0)})); t129401.next();) { Value a2_57695 = t129401.now();
{
(void)({ const Value t129402 = P14_57689; ({ const Value t129403[] = {a2_57695, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t129402, NM(215), SITE(87073), t129403, uint32_t(5)); }); });
(void)({ const Value t129404 = P14_57689; ({ const Value t129405[] = {({ const Value t129406 = global(NM(126), SITE(87074)); ({ const Value t129407[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9228, "", 2, {a2_57695}, 2))}; invoke(t129406, NM(127), SITE(87075), t129407, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t129404, NM(203), SITE(87076), t129405, uint32_t(2)); }); });
}
}
(void)({ const Value t129408 = K_57686; ({ const Value t129409[] = {({ Obj* t129410 = object(4); copyInto(t129410, i_57687); t129410->put(NM(81), Value((num(get(i_57687, NM(81), SITE(87077))) - 16.0))); t129410->put(NM(78), get(i_57687, NM(72), SITE(87078))); t129410->put(NM(97), get(T4_57688, NM(97), SITE(87079))); Value{t129410}; }), TX(6031), made(SHAPE(1108), {Value(10.0), Value(30.0), listed({listed({TX(7023), TX(7024)}), listed({TX(7024), TX(7023)})})})}; invoke(t129408, NM(1419), SITE(87080), t129409, uint32_t(3)); }); });
(void)({ const Value t129411 = P14_57689; ({ const Value t129412[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t129411, NM(205), SITE(87081), t129412, uint32_t(3)); }); });
return undefined;
}
// horses 62786
Value w9371(const Call& c) { (void)c;     Value K_58472 = c[0]; Value q2_58473 = c[1]; 
(void)({ const Value t131237 = K_58472; ({ const Value t131238[] = {q2_58473, TX(958), made(SHAPE(1128), {Value(5.0), Value(18.0)})}; invoke(t131237, NM(1419), SITE(88251), t131238, uint32_t(3)); }); });
return undefined;
}
// maize 64332
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59182 = c[0]; 
Value L2_59183 = Value(array());
{ double i_59184 = 0.0;
for (; (i_59184 < 6.0); (i_59184 = (i_59184 + 1.0))) {
{
double x_59185 = ({ double t132874 = ((i_59184 - 2.5) * 0.22); (t132874 + (0.06 * num(({ const Value t132873[] = {s2_59182, Value(i_59184)}; call(G.hash_29, undefined, t132873, uint32_t(2)); })))); }); double t_59186 = (0.82 + (0.18 * num(({ const Value t132875[] = {s2_59182, Value(i_59184), Value(2.0)}; call(G.hash_29, undefined, t132875, uint32_t(3)); }))));
(void)({ const Value t132876 = L2_59183; ({ const Value t132877[] = {({ const Value t132878[] = {Value(x_59185), Value(0.0), Value(x_59185), Value(t_59186), Value(0.014), Value(0.008)}; call(G.stick2_1794, undefined, t132878, uint32_t(6)); })}; invoke(t132876, NM(5), SITE(89195), t132877, uint32_t(1)); }); });
{ double e_59187 = 0.0;
for (; (e_59187 < 4.0); (e_59187 = (e_59187 + 1.0))) {
{
double y_59188 = (0.2 + (e_59187 * 0.17)); double d_59189 = (truthy(double(i32(({ double t132880 = e_59187; (t132880 + i_59184); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t132881 = L2_59183; ({ const Value t132882[] = {listed({listed({Value(x_59185), Value(y_59188)}), listed({Value((x_59185 + (d_59189 * 0.09))), Value((y_59188 + 0.12))}), listed({Value((x_59185 + (d_59189 * 0.19))), Value((y_59188 + 0.05))}), listed({Value((x_59185 + (d_59189 * 0.09))), Value((y_59188 + 0.07))})})}; invoke(t132881, NM(5), SITE(89196), t132882, uint32_t(1)); }); });
}
} }
(void)({ const Value t132883 = L2_59183; ({ const Value t132884[] = {listed({listed({Value((x_59185 - 0.02)), Value(t_59186)}), listed({Value((x_59185 - 0.04)), Value((t_59186 + 0.06))}), listed({Value(x_59185), Value((t_59186 + 0.1))}), listed({Value((x_59185 + 0.04)), Value((t_59186 + 0.05))})})}; invoke(t132883, NM(5), SITE(89197), t132884, uint32_t(1)); }); });
}
} }
return ({ const Value t132885[] = {({ const Value t132886[] = {L2_59183}; call(G.many2_1793, undefined, t132886, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1797, undefined, t132885, uint32_t(2)); });
}
// h4 64346
Value f9491(double n3_59194, Value s2_59190) { Globals& G = *now_; 
return ({ const Value t132897[] = {s2_59190, Value(n3_59194)}; call(G.hash_29, undefined, t132897, uint32_t(2)); });
}
// show 64441
Value w9529(const Call& c) { (void)c;     Value K_59270 = c[0]; Value a2_59271 = c[1]; Value f3_59272 = c[2]; 
if (less(a2_59271, Value(0.01), 0)) {
return undefined;
}
const Value t132999 = K_59270; needObject(t132999); Value c2_59273 = get(t132999, NM(99), SITE(89218)); Value o_59274 = get(c2_59273, NM(151), SITE(89219));
(void)({ const double t133000 = (num(o_59274) * num(a2_59271)); set(c2_59273, NM(151), Value(t133000), SITE(89220)); t133000; });
(void)call(f3_59272, undefined, nullptr, uint32_t(0));
(void)({ const Value t133001 = o_59274; set(c2_59273, NM(151), t133001, SITE(89221)); t133001; });
return undefined;
}
// shade4 64742
Value w9551(const Call& c) { (void)c;     Value K_59388 = c[0]; Value P14_59389 = c[1]; Value x_59390 = c[2]; Value w_59391 = c[3]; Value h4_59392 = c[4]; Value cloth4_59393 = c[5]; 
(void)({ const Value t133158 = P14_59389; ({ const Value t133159[] = {listed({listed({listed({Value((num(x_59390) - (num(w_59391) / 2.0))), Value(0.0)}), listed({Value((num(x_59390) - (num(w_59391) / 2.0))), h4_59392})}), listed({listed({add(x_59390, Value((num(w_59391) / 2.0))), Value(0.0)}), listed({add(x_59390, Value((num(w_59391) / 2.0))), add(h4_59392, Value(0.12))})})}), ({ const Value t133160 = K_59388; ({ const Value t133161[] = {({ const Value t133162 = K_59388; ({ const Value t133163[] = {({ const Value t133164 = get(K_59388, NM(190), SITE(89298)); ({ const Value t133165[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133164, NM(229), SITE(89299), t133165, uint32_t(1)); }); }), get(get(K_59388, NM(190), SITE(89300)), NM(62), SITE(89301)), Value(0.15)}; invoke(t133162, NM(189), SITE(89302), t133163, uint32_t(3)); }); })}; invoke(t133160, NM(188), SITE(89303), t133161, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59389, NM(191), SITE(89304))))))}; invoke(t133158, NM(205), SITE(89305), t133159, uint32_t(3)); }); });
(void)({ const Value t133166 = P14_59389; ({ const Value t133167[] = {listed({listed({Value(((num(x_59390) - (num(w_59391) / 2.0)) - 0.3)), Value((num(h4_59392) - 0.16))}), listed({Value(((num(x_59390) - (num(w_59391) / 2.0)) - 0.1)), add(h4_59392, Value(0.14))}), listed({add(add(x_59390, Value((num(w_59391) / 2.0))), Value(0.2)), add(h4_59392, Value(0.3))}), listed({add(add(x_59390, Value((num(w_59391) / 2.0))), Value(0.4)), Value((num(h4_59392) - 0.02))})}), cloth4_59393}; invoke(t133166, NM(203), SITE(89306), t133167, uint32_t(2)); }); });
return undefined;
}
// footballkids 65083
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value K_59696 = c[0]; Value q2_59697 = c[1]; Value T4_59698 = c[2]; 
double n3_59699 = 5.0; double u_59700 = ({ double t133908 = (num(get(K_59696, NM(94), SITE(89755))) * 0.32); (t133908 + (num(({ const Value t133906 = T4_59698; ({ const Value t133907[] = {Value(1.0)}; invoke(t133906, NM(97), SITE(89756), t133907, uint32_t(1)); }); })) * 9.0)); }); double bx2_59701 = (6.0 * num(({ const Value t133909[] = {get(q2_59697, NM(78), SITE(89757)), Value(4.0), Value(u_59700)}; call(G.noise_30, undefined, t133909, uint32_t(3)); }))); bool dirt2_59702 = less(get(get(K_59696, NM(91), SITE(89758)), NM(463), SITE(89759)), Value(0.2), 0);
{ double j_59705 = 0.0;
for (; (j_59705 < n3_59699); (j_59705 = (j_59705 + 1.0))) {
{
Value X_59706 = ({ Value t133915 = ({ Value t133912 = ({ Value t133911 = get(q2_59697, NM(81), SITE(89760)); add(t133911, Value((bx2_59701 * (0.5 + (0.1 * j_59705))))); }); add(t133912, Value(((j_59705 - 2.0) * 2.1))); }); add(t133915, Value((num(({ const Value t133913[] = {({ Value t133914 = get(q2_59697, NM(78), SITE(89761)); add(t133914, Value(j_59705)); }), Value(6.0), Value((u_59700 * 1.6))}; call(G.noise_30, undefined, t133913, uint32_t(3)); })) * 1.6))); }); double dir_59707 = (less(X_59706, add(get(q2_59697, NM(81), SITE(89762)), Value(bx2_59701)), 0) ? 1.0 : (-1.0));
(void)({ const Value t133916 = K_59696; ({ const Value t133917[] = {X_59706, ({ Value t133918 = get(q2_59697, NM(74), SITE(89763)); add(t133918, Value(((Jmod(j_59705, 3.0) - 1.0) * 0.9))); }), ({ Obj* t133919 = object(4); copyInto(t133919, ({ const Value t133920 = K_59696; ({ const Value t133921[] = {({ Value t133922 = get(q2_59697, NM(78), SITE(89764)); add(t133922, Value(j_59705)); })}; invoke(t133920, NM(323), SITE(89765), t133921, uint32_t(1)); }); })); t133919->put(NM(107), Value((0.7 + (0.1 * Jmod(j_59705, 2.0))))); t133919->put(NM(85), Value(dir_59707)); t133919->put(NM(79), Value(({ double t133923 = (num(get(K_59696, NM(94), SITE(89766))) * 8.0); (t133923 + (j_59705 * 2.0)); }))); Value{t133919}; })}; invoke(t133916, NM(96), SITE(89767), t133917, uint32_t(3)); }); });
}
} }
double h4_59703 = (std::fabs(num(({ const Value t133924[] = {get(q2_59697, NM(78), SITE(89768)), Value(8.0), Value((u_59700 * 4.0))}; call(G.noise_30, undefined, t133924, uint32_t(3)); }))) * 1.4); Value P14_59704 = ({ const Value t133925[] = {K_59696, add(get(q2_59697, NM(81), SITE(89769)), Value(bx2_59701)), get(q2_59697, NM(74), SITE(89770)), get(T4_59698, NM(196), SITE(89771))}; call(G.spot_1830, undefined, t133925, uint32_t(4)); });
(void)({ const Value t133926 = P14_59704; ({ const Value t133927[] = {Value(0.0), Value((0.12 + h4_59703)), Value(0.13), ({ const Value t133928 = T4_59698; ({ const Value t133929[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t133928, NM(134), SITE(89772), t133929, uint32_t(1)); }); }), Value(true)}; invoke(t133926, NM(207), SITE(89773), t133927, uint32_t(5)); }); });
if (dirt2_59702) {
(void)({ const Value t133930 = K_59696; ({ const Value t133931[] = {add(get(q2_59697, NM(81), SITE(89774)), Value(bx2_59701)), Value(function(w9622, "", 1, {K_59696, q2_59697}, 2)), get(q2_59697, NM(74), SITE(89775)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t133930, NM(634), SITE(89776), t133931, uint32_t(9)); }); });
}
(void)({ const Value t133932 = P14_59704; ({ const Value t133933[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t133934 = T4_59698; ({ const Value t133935[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t133934, NM(134), SITE(89777), t133935, uint32_t(1)); }); }), Value(1.4)}; invoke(t133932, NM(205), SITE(89778), t133933, uint32_t(3)); }); });
return undefined;
}
// bakkie 65105
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_59716 = c[0]; Value q2_59717 = c[1]; Value T4_59718 = c[2]; 
(void)({ const Value t133957[] = {K_59716, q2_59717, made(SHAPE(1595), {TX(1270), get(q2_59717, NM(81), SITE(89793)), Value((less(({ const Value t133958 = T4_59718; ({ const Value t133959[] = {Value(1.0)}; invoke(t133958, NM(97), SITE(89794), t133959, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t133962 = listed({TX(344), TX(7211), TX(7212)}); element(t133962, double(i32((num(({ const Value t133960 = T4_59718; ({ const Value t133961[] = {Value(2.0)}; invoke(t133960, NM(97), SITE(89795), t133961, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t133965 = listed({TX(6577), TX(7213), TX(3358)}); element(t133965, double(i32((num(({ const Value t133963 = T4_59718; ({ const Value t133964[] = {Value(3.0)}; invoke(t133963, NM(97), SITE(89796), t133964, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t133957, uint32_t(3)); });
(void)({ const Value t133966 = K_59716; ({ const Value t133967[] = {add(get(q2_59717, NM(81), SITE(89797)), Value(3.4)), get(q2_59717, NM(74), SITE(89798)), ({ Obj* t133968 = object(3); copyInto(t133968, ({ const Value t133969 = K_59716; ({ const Value t133970[] = {get(q2_59717, NM(78), SITE(89799))}; invoke(t133969, NM(323), SITE(89800), t133970, uint32_t(1)); }); })); t133968->put(NM(115), Value(2.0)); t133968->put(NM(116), TX(7214)); Value{t133968}; })}; invoke(t133966, NM(96), SITE(89801), t133967, uint32_t(3)); }); });
return undefined;
}
// church 65658
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value K_60082 = c[0]; Value i_60083 = c[1]; Value T4_60084 = c[2]; 
if (!truthy(({ const Value t135089[] = {K_60082, i_60083, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135089, uint32_t(4)); }))) {
return undefined;
}
Value w_60085 = ({ const Value t135090 = T4_60084; ({ const Value t135091[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t135090, NM(197), SITE(90552), t135091, uint32_t(1)); }); }); Value roof4_60086 = ({ const Value t135092 = T4_60084; ({ const Value t135093[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t135092, NM(197), SITE(90553), t135093, uint32_t(1)); }); }); Value P14_60087 = ({ const Value t135094[] = {K_60082, i_60083, T4_60084}; call(G.at5_1856, undefined, t135094, uint32_t(3)); }); Value lit6_60088 = ({ const Value t135095[] = {K_60082, get(i_60083, NM(72), SITE(90554))}; call(G.inside4_1855, undefined, t135095, uint32_t(2)); });
(void)({ const Value t135096 = P14_60087; ({ const Value t135097[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_60085}; invoke(t135096, NM(204), SITE(90555), t135097, uint32_t(5)); }); });
(void)({ const Value t135098 = P14_60087; ({ const Value t135099[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_60086}; invoke(t135098, NM(203), SITE(90556), t135099, uint32_t(2)); }); });
for (Walk t135100(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t135100.next();) { Value x_60089 = t135100.now();
(void)({ const Value t135101 = P14_60087; ({ const Value t135102[] = {listed({listed({x_60089, Value(1.3)}), listed({x_60089, Value(3.0)}), listed({add(x_60089, Value(0.5)), Value(3.7)}), listed({add(x_60089, Value(1.0)), Value(3.0)}), listed({add(x_60089, Value(1.0)), Value(1.3)})}), ({ const Value t135103 = T4_60084; ({ const Value t135104[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t135103, NM(197), SITE(90557), t135104, uint32_t(1)); }); })}; invoke(t135101, NM(203), SITE(90558), t135102, uint32_t(2)); }); });
if (less(lit6_60088, Value(0.02), 1)) { (void)({ const Value t135105 = P14_60087; ({ const Value t135106[] = {listed({listed({x_60089, Value(1.3)}), listed({x_60089, Value(3.0)}), listed({add(x_60089, Value(0.5)), Value(3.7)}), listed({add(x_60089, Value(1.0)), Value(3.0)}), listed({add(x_60089, Value(1.0)), Value(1.3)})}), ({ const Value t135107 = K_60082; ({ const Value t135108[] = {G.WARM9_1825, Value((0.8 * num(lit6_60088)))}; invoke(t135107, NM(188), SITE(90559), t135108, uint32_t(2)); }); }), Value(false)}; invoke(t135105, NM(203), SITE(90560), t135106, uint32_t(3)); }); });
 }
}
(void)({ const Value t135109 = P14_60087; ({ const Value t135110[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_60085}; invoke(t135109, NM(204), SITE(90561), t135110, uint32_t(5)); }); });
(void)({ const Value t135111 = P14_60087; ({ const Value t135112[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_60086}; invoke(t135111, NM(203), SITE(90562), t135112, uint32_t(2)); }); });
(void)({ const Value t135113 = P14_60087; ({ const Value t135114[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_60084, NM(195), SITE(90563)), Value(1.0)}; invoke(t135113, NM(205), SITE(90564), t135114, uint32_t(3)); }); });
(void)({ const Value t135115 = P14_60087; ({ const Value t135116[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t135117 = T4_60084; ({ const Value t135118[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t135117, NM(197), SITE(90565), t135118, uint32_t(1)); }); })}; invoke(t135115, NM(204), SITE(90566), t135116, uint32_t(5)); }); });
(void)({ const Value t135119 = P14_60087; ({ const Value t135120[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t135121 = T4_60084; ({ const Value t135122[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t135121, NM(197), SITE(90567), t135122, uint32_t(1)); }); })}; invoke(t135119, NM(203), SITE(90568), t135120, uint32_t(2)); }); });
(void)({ double t135123 = (num(get(i_60083, NM(81), SITE(90569))) - 12.0); Value t135124 = add(get(i_60083, NM(74), SITE(90570)), Value(2.0)); Value t135125 = get(i_60083, NM(72), SITE(90571)); f2458(K_60082, TX(7235), Value(t135123), t135124, Value(14.0), t135125, get(T4_60084, NM(197), SITE(90572)), undefined, undefined); });
(void)({ const Value t135126[] = {K_60082, ({ const Value t135127[] = {K_60082, get(i_60083, NM(72), SITE(90573)), Value(0.8)}; call(G.day10_1819, undefined, t135127, uint32_t(3)); }), Value(function(w9694, "", 0, {K_60082, i_60083}, 2))}; call(G.show_1821, undefined, t135126, uint32_t(3)); });
return undefined;
}
// q2 65978
Value f9720(double n3_60282, Value i_60271, Box* e_60274) { Globals& G = *now_; 
return ({ const Value t135774[] = {get(i_60271, NM(72), SITE(91044)), Value((870.0 + n3_60282)), e_60274->v}; call(G.hash_29, undefined, t135774, uint32_t(3)); });
}
// function 66852
Value w9797(const Call& c) { (void)c;   const Value K_60573 = c.fn->held_()[0]; const Value S37_60569 = c.fn->held_()[1];   
return ({ const Value t136590 = K_60573; ({ const Value t136591[] = {add(get(S37_60569, NM(76), SITE(91544)), Value(0.7)), Value((num(get(S37_60569, NM(74), SITE(91545))) - 0.5)), ({ Obj* t136592 = object(6); copyInto(t136592, ({ const Value t136593 = K_60573; ({ const Value t136594[] = {Value(double(i32(num(get(S37_60569, NM(78), SITE(91546)))) & i32(1023.0)))}; invoke(t136593, NM(323), SITE(91547), t136594, uint32_t(1)); }); })); t136592->put(NM(84), TX(847)); t136592->put(NM(512), TX(909)); t136592->put(NM(85), Value((-1.0))); t136592->put(NM(115), Value(2.0)); t136592->put(NM(116), TX(1834)); Value{t136592}; })}; invoke(t136590, NM(96), SITE(91548), t136591, uint32_t(3)); }); });
}
// area 67262
Value w9853(const Call& c) { (void)c;   const Value c2_60749 = c.fn->held_()[0]; const Value X_60750 = c.fn->held_()[1]; const Value Y_60751 = c.fn->held_()[2]; const Value ink_60747 = c.fn->held_()[3]; const Value x_60744 = c.fn->held_()[4]; const Value m3_60746 = c.fn->held_()[5]; const Value dir_60748 = c.fn->held_()[6]; const Value y_60745 = c.fn->held_()[7];  Value l_60754 = c[0]; Value f3_60755 = c[1]; Value t137164 = c[2]; if (t137164.undef()) t137164 = Value(true); Value s2_60756 = t137164; 
(void)({ const Value t137165 = c2_60749; invoke(t137165, NM(132), SITE(91900), nullptr, uint32_t(0)); });
{ double i_60757 = 0.0;
for (; ({ double t137167 = i_60757; less(Value(t137167), lengthOf(l_60754, SITE(91901)), 0); }); (i_60757 = (i_60757 + 1.0))) {
(void)({ const Value t137168 = c2_60749; const Value t137169 = element(t137168, (truthy(i_60757) ? TX(87) : TX(88))); ({ const Value t137170[] = {f9851(element(element(l_60754, i_60757), 0.0), x_60744, m3_60746, dir_60748), Value(f9852(element(element(l_60754, i_60757), 1.0), y_60745, m3_60746))}; call(t137169, t137168, t137170, uint32_t(2)); }); });
} }
(void)({ const Value t137171 = c2_60749; invoke(t137171, NM(137), SITE(91902), nullptr, uint32_t(0)); });
if (truthy(f3_60755)) {
{
(void)({ const Value t137172 = f3_60755; set(c2_60749, NM(49), t137172, SITE(91903)); t137172; });
(void)({ const Value t137173 = c2_60749; invoke(t137173, NM(134), SITE(91904), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60756)) {
{
(void)({ const Value t137174 = ink_60747; set(c2_60749, NM(131), t137174, SITE(91905)); t137174; });
(void)({ const Value t137175 = c2_60749; invoke(t137175, NM(136), SITE(91906), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// curve 67285
Value w9855(const Call& c) { (void)c;   const Value c2_60749 = c.fn->held_()[0]; const Value X_60750 = c.fn->held_()[1]; const Value Y_60751 = c.fn->held_()[2]; const Value ink_60747 = c.fn->held_()[3]; const Value x_60744 = c.fn->held_()[4]; const Value m3_60746 = c.fn->held_()[5]; const Value dir_60748 = c.fn->held_()[6]; const Value y_60745 = c.fn->held_()[7];  Value l_60764 = c[0]; Value f3_60765 = c[1]; Value t137189 = c[2]; if (t137189.undef()) t137189 = Value(true); Value s2_60766 = t137189; 
(void)({ const Value t137190 = c2_60749; invoke(t137190, NM(132), SITE(91914), nullptr, uint32_t(0)); });
(void)({ const Value t137191 = c2_60749; ({ const Value t137192[] = {f9851(element(element(l_60764, 0.0), 0.0), x_60744, m3_60746, dir_60748), Value(f9852(element(element(l_60764, 0.0), 1.0), y_60745, m3_60746))}; invoke(t137191, NM(139), SITE(91915), t137192, uint32_t(2)); }); });
{ double i_60767 = 1.0;
for (; ({ double t137194 = i_60767; less(Value(t137194), lengthOf(l_60764, SITE(91916)), 0); }); (i_60767 = (i_60767 + 1.0))) {
{
Value q2_60768 = element(l_60764, i_60767);
if (less(lengthOf(q2_60768, SITE(91917)), Value(2.0), 1)) { (void)({ const Value t137195 = c2_60749; ({ const Value t137196[] = {f9851(element(q2_60768, 0.0), x_60744, m3_60746, dir_60748), Value(f9852(element(q2_60768, 1.0), y_60745, m3_60746)), f9851(element(q2_60768, 2.0), x_60744, m3_60746, dir_60748), Value(f9852(element(q2_60768, 3.0), y_60745, m3_60746))}; invoke(t137195, NM(322), SITE(91918), t137196, uint32_t(4)); }); });
 } else { (void)({ const Value t137197 = c2_60749; ({ const Value t137198[] = {f9851(element(q2_60768, 0.0), x_60744, m3_60746, dir_60748), Value(f9852(element(q2_60768, 1.0), y_60745, m3_60746))}; invoke(t137197, NM(138), SITE(91919), t137198, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_60765)) {
{
(void)({ const Value t137199 = c2_60749; invoke(t137199, NM(137), SITE(91920), nullptr, uint32_t(0)); });
(void)({ const Value t137200 = f3_60765; set(c2_60749, NM(49), t137200, SITE(91921)); t137200; });
(void)({ const Value t137201 = c2_60749; invoke(t137201, NM(134), SITE(91922), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_60766)) {
{
(void)({ const Value t137202 = (equal(s2_60766, Value(true)) ? ink_60747 : s2_60766); set(c2_60749, NM(131), t137202, SITE(91923)); t137202; });
(void)({ const Value t137203 = c2_60749; invoke(t137203, NM(136), SITE(91924), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tube4 67336
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K_60795 = c[0]; Value P14_60796 = c[1]; Value l_60797 = c[2]; Value col_60798 = c[3]; Value t137241 = c[4]; if (t137241.undef()) t137241 = Value(1.3); Value w_60799 = t137241; Value t137242 = c[5]; if (t137242.undef()) t137242 = Value(1.0); Value on13_60800 = t137242; 
double n3_60801 = (num(get(get(K_60795, NM(190), SITE(91948)), NM(179), SITE(91949))) * num(on13_60800)); Value b_60802 = ({ const Value t137243[] = {Value(n3_60801), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137243, uint32_t(3)); });
if ((n3_60801 > 0.02)) {
(void)({ const Value t137244 = P14_60796; ({ const Value t137245[] = {l_60797, ({ const Value t137246 = K_60795; ({ const Value t137247[] = {col_60798, Value((0.26 * n3_60801))}; invoke(t137246, NM(188), SITE(91950), t137247, uint32_t(2)); }); }), Value((num(w_60799) * 3.4))}; invoke(t137244, NM(205), SITE(91951), t137245, uint32_t(3)); }); });
}
(void)({ const Value t137248 = P14_60796; ({ const Value t137249[] = {l_60797, ({ const Value t137250 = K_60795; ({ const Value t137251[] = {({ const Value t137252 = K_60795; ({ const Value t137253[] = {({ const Value t137254 = K_60795; ({ const Value t137255[] = {({ const Value t137256 = get(K_60795, NM(190), SITE(91952)); ({ const Value t137257[] = {col_60798}; invoke(t137256, NM(229), SITE(91953), t137257, uint32_t(1)); }); }), get(get(K_60795, NM(190), SITE(91954)), NM(62), SITE(91955)), Value(0.28)}; invoke(t137254, NM(189), SITE(91956), t137255, uint32_t(3)); }); }), ({ const Value t137258 = K_60795; ({ const Value t137259[] = {col_60798, G.WHITE12_1906, Value(0.35)}; invoke(t137258, NM(189), SITE(91957), t137259, uint32_t(3)); }); }), b_60802}; invoke(t137252, NM(189), SITE(91958), t137253, uint32_t(3)); }); }), Value((1.0 - ((num(b_60802) * 0.65) * (1.0 - n3_60801))))}; invoke(t137250, NM(188), SITE(91959), t137251, uint32_t(2)); }); }), w_60799}; invoke(t137248, NM(205), SITE(91960), t137249, uint32_t(3)); }); });
return undefined;
}
// function 68334
Value w9915(const Call& c) { (void)c;   Box* w_61123 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_61122 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_61126 = num(c.fn->held_()[2]);  Value a2_61127 = c[0]; 
return listed({listed({Value((num(a2_61127) * num(w_61123->v))), y_61122->v}), listed({Value((num(a2_61127) * num(w_61123->v))), add(y_61122->v, Value(h4_61126))})});
}
// tw 68475
Value f9925(double a2_61219, double w_61220, double h4_61221, double u_61222, Value r_61211, Value P14_61213, Value st4_61214, Value K_61208, Value T4_61210) { Globals& G = *now_; 
Value l_61223 = listed({listed({Value((a2_61219 - w_61220)), Value(0.0)})}); double n3_61224 = 6.0;
{ double e_61226 = 0.0;
for (; (e_61226 <= n3_61224); (e_61226 = (e_61226 + 1.0))) {
{
double v_61227 = (e_61226 / n3_61224); double x_61228 = ((w_61220 * Jpow((1.0 - v_61227), 0.55)) * (1.0 - (0.06 * num(({ const Value t138257[] = {Value((u_61222 + e_61226))}; call(r_61211, undefined, t138257, uint32_t(1)); })))));
(void)({ const Value t138258 = l_61223; ({ const Value t138259[] = {listed({Value(((a2_61219 - x_61228) - 0.25)), Value(((h4_61221 * (0.3 + (0.7 * v_61227))) - 0.5))}), listed({Value((a2_61219 - x_61228)), Value((h4_61221 * (0.3 + (0.7 * v_61227))))})}; invoke(t138258, NM(5), SITE(92541), t138259, uint32_t(2)); }); });
}
} }
{ double e_61229 = n3_61224;
for (; (e_61229 >= 0.0); (e_61229 = (e_61229 - 1.0))) {
{
double v_61230 = (e_61229 / n3_61224); double x_61231 = ((w_61220 * Jpow((1.0 - v_61230), 0.55)) * (1.0 - (0.06 * num(({ const Value t138261[] = {Value(((u_61222 + 9.0) + e_61229))}; call(r_61211, undefined, t138261, uint32_t(1)); })))));
(void)({ const Value t138262 = l_61223; ({ const Value t138263[] = {listed({Value((a2_61219 + x_61231)), Value((h4_61221 * (0.3 + (0.7 * v_61230))))}), listed({Value(((a2_61219 + x_61231) + 0.25)), Value(((h4_61221 * (0.3 + (0.7 * v_61230))) - 0.5))})}; invoke(t138262, NM(5), SITE(92542), t138263, uint32_t(2)); }); });
}
} }
(void)({ const Value t138264 = l_61223; ({ const Value t138265[] = {listed({Value((a2_61219 + w_61220)), Value(0.0)})}; invoke(t138264, NM(5), SITE(92543), t138265, uint32_t(1)); }); });
(void)({ const Value t138266 = P14_61213; ({ const Value t138267[] = {l_61223, st4_61214}; invoke(t138266, NM(203), SITE(92544), t138267, uint32_t(2)); }); });
Value b_61225 = Value(array());
{ double e_61232 = 1.0;
for (; (e_61232 < 9.0); (e_61232 = (e_61232 + 1.0))) {
(void)({ const Value t138269 = b_61225; ({ const Value t138270[] = {listed({listed({Value((a2_61219 - ((w_61220 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61232 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61221 * e_61232) / 9.0))}), listed({Value((a2_61219 + ((w_61220 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_61232 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_61221 * e_61232) / 9.0))})})}; invoke(t138269, NM(5), SITE(92545), t138270, uint32_t(1)); }); });
} }
(void)({ const Value t138271 = P14_61213; ({ const Value t138272[] = {b_61225, ({ const Value t138273 = K_61208; ({ const Value t138274[] = {G.BLACK10_1908, Value(0.2)}; invoke(t138273, NM(188), SITE(92546), t138274, uint32_t(2)); }); }), Value(0.7)}; invoke(t138271, NM(205), SITE(92547), t138272, uint32_t(3)); }); });
if (((h4_61221 > 11.0) && less(get(T4_61210, NM(191), SITE(92548)), Value(1.6), 1))) {
{
(void)({ const Value t138275 = P14_61213; ({ const Value t138276[] = {listed({listed({Value((a2_61219 - 1.5)), Value((h4_61221 * 0.62))}), listed({Value((a2_61219 - 1.0)), Value((h4_61221 * 0.56)), Value((a2_61219 - 0.5)), Value((h4_61221 * 0.6))})}), null, ({ const Value t138277 = K_61208; ({ const Value t138278[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138277, NM(188), SITE(92549), t138278, uint32_t(2)); }); })}; invoke(t138275, NM(456), SITE(92550), t138276, uint32_t(3)); }); });
(void)({ const Value t138279 = P14_61213; ({ const Value t138280[] = {listed({listed({Value((a2_61219 + 0.5)), Value((h4_61221 * 0.6))}), listed({Value((a2_61219 + 1.0)), Value((h4_61221 * 0.56)), Value((a2_61219 + 1.5)), Value((h4_61221 * 0.62))})}), null, ({ const Value t138281 = K_61208; ({ const Value t138282[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138281, NM(188), SITE(92551), t138282, uint32_t(2)); }); })}; invoke(t138279, NM(456), SITE(92552), t138280, uint32_t(3)); }); });
(void)({ const Value t138283 = P14_61213; ({ const Value t138284[] = {listed({listed({Value((a2_61219 - 1.1)), Value((h4_61221 * 0.45))}), listed({Value(a2_61219), Value((h4_61221 * 0.41)), Value((a2_61219 + 1.1)), Value((h4_61221 * 0.45))})}), null, ({ const Value t138285 = K_61208; ({ const Value t138286[] = {G.BLACK10_1908, Value(0.5)}; invoke(t138285, NM(188), SITE(92553), t138286, uint32_t(2)); }); })}; invoke(t138283, NM(456), SITE(92554), t138284, uint32_t(3)); }); });
(void)({ const Value t138287 = P14_61213; ({ const Value t138288[] = {listed({listed({listed({Value((a2_61219 - 0.1)), Value((h4_61221 * 0.58))}), listed({Value((a2_61219 - 0.35)), Value((h4_61221 * 0.5))}), listed({Value((a2_61219 + 0.3)), Value((h4_61221 * 0.5))})})}), ({ const Value t138289 = K_61208; ({ const Value t138290[] = {G.BLACK10_1908, Value(0.4)}; invoke(t138289, NM(188), SITE(92555), t138290, uint32_t(2)); }); }), Value(0.8)}; invoke(t138287, NM(205), SITE(92556), t138288, uint32_t(3)); }); });
}
}
return undefined;
}
// basketboats 69389
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value K_61894 = c[0]; Value q2_61895 = c[1]; Value T4_61896 = c[2]; 
Value P14_61897 = ({ const Value t140298[] = {K_61894, get(T4_61896, NM(0), SITE(93928)), get(T4_61896, NM(33), SITE(93929)), get(T4_61896, NM(191), SITE(93930)), get(T4_61896, NM(196), SITE(93931))}; call(G.pen4_1916, undefined, t140298, uint32_t(5)); }); Value f3_61898 = get(T4_61896, NM(134), SITE(93932)); double n3_61899 = (3.0 + double(i32((num(({ const Value t140299 = T4_61896; ({ const Value t140300[] = {Value(1.0)}; invoke(t140299, NM(97), SITE(93933), t140300, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t140301 = 0.9; set(get(K_61894, NM(99), SITE(93934)), NM(135), Value(t140301), SITE(93935)); t140301; });
{ double j_61900 = 0.0;
for (; (j_61900 < n3_61899); (j_61900 = (j_61900 + 1.0))) {
{
double a2_61901 = ((j_61900 - (n3_61899 / 2.0)) * 2.6);
(void)({ const Value t140303 = P14_61897; ({ const Value t140304[] = {listed({listed({Value((a2_61901 - 1.05)), Value(0.0)}), listed({Value((a2_61901 - 1.0)), Value(0.82), Value(a2_61901), Value(0.85)}), listed({Value((a2_61901 + 1.0)), Value(0.82), Value((a2_61901 + 1.05)), Value(0.0)})}), ({ const Value t140305[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_61898, undefined, t140305, uint32_t(1)); })}; invoke(t140303, NM(456), SITE(93936), t140304, uint32_t(2)); }); });
if (less(get(T4_61896, NM(191), SITE(93937)), Value(3.4), 1)) {
for (Walk t140306(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t140306.next();) { Value u_61902 = t140306.now();
(void)({ const Value t140307 = P14_61897; ({ const Value t140308[] = {listed({listed({add(Value(a2_61901), u_61902), Value(0.02)}), listed({Value((a2_61901 + (num(u_61902) * 0.7))), Value(0.5), Value((a2_61901 + (num(u_61902) * 0.3))), Value(0.82)})}), null, ({ const Value t140309 = K_61894; ({ const Value t140310[] = {G.BLACK10_1908, Value(0.2)}; invoke(t140309, NM(188), SITE(93938), t140310, uint32_t(2)); }); })}; invoke(t140307, NM(456), SITE(93939), t140308, uint32_t(3)); }); });
}
}
}
} }
{
Value X_61903 = ({ Value t140311 = add(get(q2_61895, NM(81), SITE(93940)), Value(7.0)); add(t140311, Value((3.0 * std::sin((num(get(K_61894, NM(94), SITE(93941))) * 0.1))))); }); const Value t140313 = listOf(({ const Value t140312[] = {K_61894, X_61903, get(q2_61895, NM(74), SITE(93942))}; call(G.foot4_1958, undefined, t140312, uint32_t(3)); })); Value x_61904 = element(t140313, 0.0); Value y_61905 = element(t140313, 1.0); Value m3_61906 = element(t140313, 2.0); Value Q_61907 = ({ const Value t140314[] = {K_61894, x_61904, y_61905, m3_61906, get(T4_61896, NM(196), SITE(93943))}; call(G.pen4_1916, undefined, t140314, uint32_t(5)); });
(void)({ const Value t140315 = K_61894; ({ const Value t140316[] = {X_61903, get(q2_61895, NM(74), SITE(93944)), ({ Obj* t140317 = object(3); copyInto(t140317, ({ const Value t140318 = K_61894; ({ const Value t140319[] = {get(q2_61895, NM(78), SITE(93945))}; invoke(t140318, NM(323), SITE(93946), t140319, uint32_t(1)); }); })); t140317->put(NM(79), Value((num(get(K_61894, NM(94), SITE(93947))) * 2.4))); t140317->put(NM(85), Value(((std::cos((num(get(K_61894, NM(94), SITE(93948))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t140317}; })}; invoke(t140315, NM(96), SITE(93949), t140316, uint32_t(3)); }); });
(void)({ const Value t140320 = Q_61907; ({ const Value t140321[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t140322[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_61898, undefined, t140322, uint32_t(1)); })}; invoke(t140320, NM(456), SITE(93950), t140321, uint32_t(2)); }); });
}
return undefined;
}
// S6 69788
Value w10015(const Call& c) { (void)c;     Value w_62031 = c[0]; Value d_62032 = c[1]; Value h4_62033 = c[2]; Value at11_62034 = c[3]; Value m3_62035 = restArgs(c, 4); 
return made(SHAPE(1639), {listed({w_62031, d_62032, h4_62033}), at11_62034, m3_62035});
}
// win3 70758
Value f10056(double a2_62311, double b_62312, double w_62313, double h5_62314, Value k_62315, Value P14_62303, Value K_62300, Value sh2_62308, Value pale2_62306) { Globals& G = *now_; 
(void)({ const Value t141499 = P14_62303; ({ const Value t141500[] = {listed({listed({Value((a2_62311 - w_62313)), Value(b_62312)}), listed({Value((a2_62311 - w_62313)), Value(((b_62312 + h5_62314) - w_62313))}), listed({Value((a2_62311 - w_62313)), Value((b_62312 + h5_62314)), Value(a2_62311), Value((b_62312 + h5_62314))}), listed({Value((a2_62311 + w_62313)), Value((b_62312 + h5_62314)), Value((a2_62311 + w_62313)), Value(((b_62312 + h5_62314) - w_62313))}), listed({Value((a2_62311 + w_62313)), Value(b_62312)})}), (less(k_62315, Value(0.7), 0) ? ({ const Value t141501[] = {K_62300, k_62315}; call(G.pane3_1915, undefined, t141501, uint32_t(2)); }) : sh2_62308)}; invoke(t141499, NM(456), SITE(94666), t141500, uint32_t(2)); }); });
(void)({ const Value t141502 = P14_62303; ({ const Value t141503[] = {listed({listed({listed({Value(a2_62311), Value(b_62312)}), listed({Value(a2_62311), Value((b_62312 + h5_62314))})}), listed({listed({Value((a2_62311 - w_62313)), Value((b_62312 + (h5_62314 * 0.5)))}), listed({Value((a2_62311 + w_62313)), Value((b_62312 + (h5_62314 * 0.5)))})})}), pale2_62306, Value(0.8)}; invoke(t141502, NM(205), SITE(94667), t141503, uint32_t(3)); }); });
return undefined;
}
// function 71463
Value w10116(const Call& c) { (void)c;     Value a2_62831 = c[0]; 
return listed({listed({a2_62831, Value(0.0)}), listed({a2_62831, Value(2.0)})});
}
// rgb3 73050
Value w10252(const Call& c) { (void)c;     Value a2_63765 = c[0]; Value b_63766 = c[1]; Value t_63767 = c[2]; 
return ({ const Value t145666 = a2_63765; ({ const Value t145667[] = {Value(function(w10253, "", 2, {b_63766, t_63767}, 2))}; invoke(t145666, NM(41), SITE(97178), t145667, uint32_t(1)); }); });
}
// dry 73890
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value d_63909 = c[0]; 
return Value(((0.24 * num(({ const Value t145800[] = {d_63909}; call(G.green2_2058, undefined, t145800, uint32_t(1)); }))) - 0.14));
}
// snowline 73940
Value w10305(const Call& c) { Globals& G = *now_; (void)c;     Value d_63912 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t145801[] = {Value(std::fabs((Jmod(num(add(d_63912, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t145801, uint32_t(3)); })))));
}
// function 74406
Value w10329(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63959 = c.fn->held_()[0];   
(void)({ const Value t145912 = S37_63959; ({ const Value t145913[] = {Value((-2.5)), made(SHAPE(1617), {Value(0.1), TX(608), Value(1.0), Value(1.0)})}; invoke(t145912, NM(96), SITE(97271), t145913, uint32_t(2)); }); });
(void)({ const Value t145914[] = {S37_63959, Value(0.9), Value(0.0)}; call(G.table7_2094, undefined, t145914, uint32_t(3)); });
(void)({ const Value t145915[] = {S37_63959, Value(2.6), Value(1.0)}; call(G.table7_2094, undefined, t145915, uint32_t(3)); });
return undefined;
}
// helmets 74525
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64005 = c[0]; 
const Value t146096 = S37_64005; needObject(t146096); Value P14_64006 = get(t146096, NM(601), SITE(97373)); Value mat5_64007 = get(t146096, NM(197), SITE(97374));
(void)({ const Value t146097 = P14_64006; ({ const Value t146098[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t146099[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_64007, undefined, t146099, uint32_t(1)); }), get(S37_64005, NM(781), SITE(97375))}; invoke(t146097, NM(205), SITE(97376), t146098, uint32_t(3)); }); });
{ double k_64008 = 0.0;
for (; (k_64008 < 3.0); (k_64008 = (k_64008 + 1.0))) {
(void)({ const Value t146101 = P14_64006; ({ const Value t146102[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_64008 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_64008 * 0.6)))})})}), ({ const Value t146103[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_64007, undefined, t146103, uint32_t(1)); }), get(S37_64005, NM(781), SITE(97377))}; invoke(t146101, NM(205), SITE(97378), t146102, uint32_t(3)); }); });
} }
(void)({ const Value t146104 = S37_64005; ({ const Value t146105[] = {Value(function(w10347, "", 0, {S37_64005, P14_64006, mat5_64007}, 2))}; invoke(t146104, NM(1003), SITE(97379), t146105, uint32_t(1)); }); });
(void)({ const Value t146106[] = {S37_64005, Value(2.5)}; call(G.seller2_2092, undefined, t146106, uint32_t(2)); });
(void)({ const Value t146107[] = {S37_64005, listed({Value(0.4)})}; call(G.buyers2_2093, undefined, t146107, uint32_t(2)); });
if (less(({ const Value t146108 = S37_64005; ({ const Value t146109[] = {Value(3.0)}; invoke(t146108, NM(97), SITE(97380), t146109, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146110[] = {S37_64005, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5546, undefined, t146110, uint32_t(5)); });
}
return undefined;
}
// fair 74852
Value w10395(const Call& c) { Globals& G = *now_; (void)c;     Value e_64196 = c[0]; 
return ({ const Value t146613 = ({ const Value t146612[] = {e_64196}; call(G.day12_2117, undefined, t146612, uint32_t(1)); }); !truthy(t146613) ? t146613 : Value(less(get(get(e_64196, NM(91), SITE(97665)), NM(69), SITE(97666)), Value(0.15), 0)); });
}
// skater 77324
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65224 = c[0]; Value q2_65225 = c[1]; Value T4_65226 = c[2]; 
const Value t149456 = T4_65226; needObject(t149456); Value r_65227 = get(t149456, NM(97), SITE(99311)); Value m3_65228 = get(t149456, NM(191), SITE(99312)); const Value t149460 = listOf(({ const Value t149457[] = {({ Value t149459 = get(K_65224, NM(94), SITE(99313)); add(t149459, Value((num(({ const Value t149458[] = {Value(2.0)}; call(r_65227, undefined, t149458, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2186, undefined, t149457, uint32_t(3)); })); Value at11_65229 = element(t149460, 0.0); Value dir_65230 = element(t149460, 1.0); Value X_65231 = add(get(q2_65225, NM(81), SITE(99314)), at11_65229); const Value t149462 = listOf(({ const Value t149461[] = {K_65224, X_65231, get(q2_65225, NM(74), SITE(99315))}; call(G.foot4_1958, undefined, t149461, uint32_t(3)); })); Value x_65232 = element(t149462, 0.0); Value y_65233 = element(t149462, 1.0); Value P14_65234 = ({ const Value t149463[] = {K_65224, x_65232, y_65233, m3_65228, get(T4_65226, NM(196), SITE(99316)), dir_65230}; call(G.pen4_1916, undefined, t149463, uint32_t(6)); }); double s2_65235 = std::sin(num(({ double t149464 = (num(get(K_65224, NM(94), SITE(99317))) * 3.4); add(Value(t149464), get(q2_65225, NM(78), SITE(99318))); }))); double k_65236 = double(i32(double(u32(num(get(q2_65225, NM(78), SITE(99319)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_65237 = (Jmax(0.0, s2_65235) * 0.1);
if ((less(x_65232, Value((num(get(get(K_65224, NM(204), SITE(99320)), NM(0), SITE(99321))) - 40.0)), 0) || less(x_65232, add(get(K_65224, NM(264), SITE(99322)), Value(40.0)), 1))) {
return undefined;
}
Value F6_65238 = listed({listed({Value((0.12 + (0.3 * s2_65235))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_65235))), Value(up6_65237)})});
(void)({ const Value t149465[] = {K_65224, X_65231, get(q2_65225, NM(74), SITE(99323)), Value(k_65236), made(SHAPE(1666), {dir_65230, Value(0.0), Value(1.0), element(listed({TX(7522), TX(7523), TX(7524), TX(7301), TX(7525), TX(7526), TX(7523), TX(7527)}), k_65236), TX(7528), TX(6131), Value(4.0), (truthy(double(i32(k_65236) & i32(1.0))) ? TX(1954) : TX(7528)), Value(0.1), made(SHAPE(1269), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_65235))), Value(((-0.34) + (0.1 * std::fabs(s2_65235))))}), listed({Value((0.06 + (0.3 * s2_65235))), Value(((-0.36) + (0.1 * std::fabs(s2_65235))))}), F6_65238})})}; call(G.swim_2160, undefined, t149465, uint32_t(5)); });
for (Walk t149466(F6_65238); t149466.next();) { const Value t149467 = listOf(t149466.now()); Value a2_65239 = element(t149467, 0.0); Value b_65240 = element(t149467, 1.0);
{
(void)({ const Value t149468 = P14_65234; ({ const Value t149469[] = {Value((num(a2_65239) - 0.07)), add(Value(0.05), b_65240), Value(0.26), Value(0.05), ({ const Value t149470 = T4_65226; ({ const Value t149471[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t149470, NM(134), SITE(99324), t149471, uint32_t(1)); }); })}; invoke(t149468, NM(204), SITE(99325), t149469, uint32_t(5)); }); });
for (Walk t149472(listed({Value(0.0), Value(0.13)})); t149472.next();) { Value w_65241 = t149472.now();
(void)({ const Value t149473 = P14_65234; ({ const Value t149474[] = {add(a2_65239, w_65241), add(Value(0.05), b_65240), Value(0.045), ({ const Value t149475 = T4_65226; ({ const Value t149476[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t149475, NM(134), SITE(99326), t149476, uint32_t(1)); }); }), Value(false)}; invoke(t149473, NM(207), SITE(99327), t149474, uint32_t(5)); }); });
}
}
}
return undefined;
}
// kayaks 77452
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65338 = c[0]; Value q2_65339 = c[1]; Value T4_65340 = c[2]; 
{ double j_65341 = 0.0;
for (; (j_65341 < 2.0); (j_65341 = (j_65341 + 1.0))) {
{
Value z_65342 = ({ Value t149747 = get(q2_65339, NM(74), SITE(99534)); add(t149747, Value((j_65341 * 9.0))); }); double m3_65343 = ({ Value t149748 = get(K_65338, NM(154), SITE(99535)); (num(t149748) / num(add(z_65342, get(K_65338, NM(249), SITE(99536))))); }); Value X_65344 = ({ Value t149754 = get(q2_65339, NM(81), SITE(99537)); add(t149754, element(({ const Value t149749[] = {Value(({ Value t149753 = ({ Value t149752 = get(K_65338, NM(94), SITE(99538)); add(t149752, Value((num(({ const Value t149750 = T4_65340; ({ const Value t149751[] = {Value(1.0)}; invoke(t149750, NM(97), SITE(99539), t149751, uint32_t(1)); }); })) * 60.0))); }); (num(t149753) - (j_65341 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2186, undefined, t149749, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t149755 = get(K_65338, NM(62), SITE(99540)); ({ const Value t149756[] = {X_65344, z_65342}; invoke(t149755, NM(6), SITE(99541), t149756, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_65345 = ({ const Value t149757[] = {K_65338, ({ const Value t149758 = K_65338; ({ const Value t149759[] = {X_65344, z_65342}; invoke(t149758, NM(260), SITE(99542), t149759, uint32_t(2)); }); }), ({ const Value t149760 = K_65338; ({ const Value t149761[] = {Value(0.0), z_65342}; invoke(t149760, NM(261), SITE(99543), t149761, uint32_t(2)); }); }), Value(m3_65343), get(T4_65340, NM(196), SITE(99544))}; call(G.pen4_1916, undefined, t149757, uint32_t(5)); }); double s2_65346 = std::sin(({ double t149762 = (num(get(K_65338, NM(94), SITE(99545))) * 2.2); (t149762 + j_65341); }));
(void)({ const Value t149763 = P14_65345; ({ const Value t149764[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t149765 = T4_65340; ({ const Value t149766[] = {(truthy(j_65341) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t149765, NM(134), SITE(99546), t149766, uint32_t(1)); }); })}; invoke(t149763, NM(456), SITE(99547), t149764, uint32_t(2)); }); });
(void)({ const Value t149767 = P14_65345; ({ const Value t149768[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t149769 = T4_65340; ({ const Value t149770[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t149769, NM(134), SITE(99548), t149770, uint32_t(1)); }); }), Value(false)}; invoke(t149767, NM(204), SITE(99549), t149768, uint32_t(6)); }); });
(void)({ const Value t149771 = P14_65345; ({ const Value t149772[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t149773 = T4_65340; ({ const Value t149774[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t149773, NM(134), SITE(99550), t149774, uint32_t(1)); }); }), Value(false)}; invoke(t149771, NM(207), SITE(99551), t149772, uint32_t(5)); }); });
(void)({ const Value t149775 = P14_65345; ({ const Value t149776[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_65346)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_65346)))})})}), get(T4_65340, NM(196), SITE(99552)), Value(1.2)}; invoke(t149775, NM(205), SITE(99553), t149776, uint32_t(3)); }); });
}
} }
return undefined;
}
// ibis 77626
Value w10606(const Call& c) { (void)c;     Value K_65480 = c[0]; Value q2_65481 = c[1]; Value T4_65482 = c[2]; 
double n3_65483 = (4.0 + double(i32((num(({ const Value t150171 = T4_65482; ({ const Value t150172[] = {Value(1.0)}; invoke(t150171, NM(97), SITE(99826), t150172, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_65484 = (less(({ const Value t150173 = T4_65482; ({ const Value t150174[] = {Value(2.0)}; invoke(t150173, NM(97), SITE(99827), t150174, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_65485 = 0.0;
for (; (j_65485 < n3_65483); (j_65485 = (j_65485 + 1.0))) {
(void)({ const Value t150176 = K_65480; ({ const Value t150177[] = {TX(546), ({ Value t150183 = ({ Value t150180 = ({ Value t150178 = get(q2_65481, NM(81), SITE(99828)); add(t150178, Value(((j_65485 - (n3_65483 / 2.0)) * 0.8))); }); add(t150180, Value(((dir_65484 * 0.3) * std::sin(({ double t150179 = (num(get(K_65480, NM(94), SITE(99829))) * 0.4); (t150179 + j_65485); }))))); }); add(t150183, Value((0.4 * num(({ const Value t150181 = T4_65482; ({ const Value t150182[] = {Value((30.0 + j_65485))}; invoke(t150181, NM(97), SITE(99830), t150182, uint32_t(1)); }); }))))); }), ({ Value t150186 = get(q2_65481, NM(74), SITE(99831)); add(t150186, Value((1.6 * num(({ const Value t150184 = T4_65482; ({ const Value t150185[] = {Value((10.0 + j_65485))}; invoke(t150184, NM(97), SITE(99832), t150185, uint32_t(1)); }); }))))); }), made(SHAPE(1476), {Value(dir_65484), (less(({ const Value t150187 = T4_65482; ({ const Value t150188[] = {Value((20.0 + j_65485))}; invoke(t150187, NM(97), SITE(99833), t150188, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7561) : TX(7562))})}; invoke(t150176, NM(914), SITE(99834), t150177, uint32_t(4)); }); });
} }
return undefined;
}
// trailerpark 79670
Value w10750(const Call& c) { Globals& G = *now_; (void)c;     Value K_66434 = c[0]; Value i_66435 = c[1]; Value T4_66436 = c[2]; 
Value P14_66437 = ({ const Value t153036[] = {K_66434, T4_66436}; call(G.P04_2217, undefined, t153036, uint32_t(2)); }); const Value t153037 = T4_66436; needObject(t153037); Value mat5_66438 = get(t153037, NM(197), SITE(101398)); Value r_66439 = get(t153037, NM(97), SITE(101399));
{ double e_66440 = 0.0;
for (; (e_66440 < 5.0); (e_66440 = (e_66440 + 1.0))) {
{
double a2_66441 = ((-48.0) + (e_66440 * 20.0)); double k_66442 = Jmod(num(({ Value t153039 = get(i_66435, NM(72), SITE(101400)); add(t153039, Value(e_66440)); })), 4.0); Value q2_66443 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_66442); double w_66444 = (13.0 + (2.0 * num(({ const Value t153040[] = {Value(e_66440)}; call(r_66439, undefined, t153040, uint32_t(1)); }))));
if (truthy(({ const bool t153041 = (k_66442 == 2.0); !t153041 ? Value(t153041) : Value(double(i32(e_66440) & i32(1.0))); }))) {
{
(void)({ const Value t153042 = P14_66437; ({ const Value t153043[] = {listed({listed({Value(a2_66441), Value(0.7)}), listed({Value((a2_66441 - 0.8)), Value(2.9), Value((a2_66441 + 2.0)), Value(3.2)}), listed({Value((a2_66441 + 7.0)), Value(3.4)}), listed({Value((a2_66441 + 10.0)), Value(3.2), Value((a2_66441 + 9.0)), Value(0.7)})}), ({ const Value t153044[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_66438, undefined, t153044, uint32_t(1)); })}; invoke(t153042, NM(456), SITE(101401), t153043, uint32_t(2)); }); });
(void)({ const Value t153045 = P14_66437; ({ const Value t153046[] = {Value((a2_66441 + 4.4)), Value(0.5), Value(0.45), ({ const Value t153047[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_66438, undefined, t153047, uint32_t(1)); })}; invoke(t153045, NM(207), SITE(101402), t153046, uint32_t(4)); }); });
(void)({ const Value t153048 = P14_66437; ({ const Value t153049[] = {listed({listed({listed({Value((a2_66441 + 9.0)), Value(0.8)}), listed({Value((a2_66441 + 11.0)), Value(0.7)})})}), ({ const Value t153050[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_66438, undefined, t153050, uint32_t(1)); }), Value(1.4)}; invoke(t153048, NM(205), SITE(101403), t153049, uint32_t(3)); }); });
for (Walk t153051(listed({Value(1.4), Value(6.0)})); t153051.next();) { Value x_66445 = t153051.now();
(void)({ const Value t153052 = P14_66437; ({ const Value t153053[] = {add(Value(a2_66441), x_66445), Value(1.7), Value(1.8), Value(0.9), ({ const Value t153054[] = {K_66434, ({ const Value t153055[] = {add(Value(e_66440), x_66445)}; call(r_66439, undefined, t153055, uint32_t(1)); })}; call(G.pane3_1915, undefined, t153054, uint32_t(2)); })}; invoke(t153052, NM(204), SITE(101404), t153053, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t153056 = P14_66437; ({ const Value t153057[] = {Value(a2_66441), Value(0.7), Value(w_66444), Value(2.7), ({ const Value t153058[] = {q2_66443}; call(mat5_66438, undefined, t153058, uint32_t(1)); })}; invoke(t153056, NM(204), SITE(101405), t153057, uint32_t(5)); }); });
(void)({ const Value t153059 = P14_66437; ({ const Value t153060[] = {Value(a2_66441), Value(1.0), Value(w_66444), Value(0.7), ({ const Value t153061[] = {({ Value t153063 = G.TRIMS_2255; element(t153063, Jmod(num(({ double t153062 = e_66440; add(Value(t153062), get(i_66435, NM(72), SITE(101406))); })), 4.0)); })}; call(mat5_66438, undefined, t153061, uint32_t(1)); }), Value(false)}; invoke(t153059, NM(204), SITE(101407), t153060, uint32_t(6)); }); });
(void)({ const Value t153064 = P14_66437; ({ const Value t153065[] = {listed({listed({Value((a2_66441 - 0.3)), Value(3.3)}), listed({Value((a2_66441 + 0.3)), Value(3.8)}), listed({Value(((a2_66441 + w_66444) - 0.3)), Value(3.8)}), listed({Value(((a2_66441 + w_66444) + 0.3)), Value(3.3)})}), ({ const Value t153066[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_66438, undefined, t153066, uint32_t(1)); })}; invoke(t153064, NM(203), SITE(101408), t153065, uint32_t(2)); }); });
if (less(get(P14_66437, NM(191), SITE(101409)), Value(3.0), 1)) {
(void)({ const Value t153067 = P14_66437; ({ const Value t153068[] = {({ const Value t153069[] = {P14_66437, Value(a2_66441), Value((a2_66441 + w_66444)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2257, undefined, t153069, uint32_t(6)); }), ({ const Value t153070[] = {K_66434, Value(0.2)}; call(G.dark2_2219, undefined, t153070, uint32_t(2)); }), Value(1.0)}; invoke(t153067, NM(205), SITE(101410), t153068, uint32_t(3)); }); });
}
for (Walk t153071(listed({Value(0.06), Value(0.3), Value(0.74)})); t153071.next();) { Value u_66446 = t153071.now();
{
(void)({ const Value t153072 = P14_66437; ({ const Value t153073[] = {Value((a2_66441 + (w_66444 * num(u_66446)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t153074[] = {K_66434, ({ const Value t153075[] = {get(i_66435, NM(72), SITE(101411)), Value(e_66440), Value(double(i32((num(u_66446) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t153075, uint32_t(3)); })}; call(G.pane3_1915, undefined, t153074, uint32_t(2)); })}; invoke(t153072, NM(204), SITE(101412), t153073, uint32_t(5)); }); });
if (less(({ const Value t153076[] = {Value(({ double t153077 = (e_66440 * 3.0); (t153077 + (num(u_66446) * 10.0)); }))}; call(r_66439, undefined, t153076, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153078 = P14_66437; ({ const Value t153079[] = {listed({listed({Value(((a2_66441 + (w_66444 * num(u_66446))) - 0.1)), Value(3.1)}), listed({Value(((a2_66441 + (w_66444 * num(u_66446))) - 0.5)), Value(2.6)}), listed({Value(((a2_66441 + (w_66444 * num(u_66446))) + 2.2)), Value(2.6)}), listed({Value(((a2_66441 + (w_66444 * num(u_66446))) + 1.8)), Value(3.1)})}), ({ const Value t153080[] = {({ Value t153083 = G.SHADE_2149; element(t153083, Jmod(num(({ Value t153082 = ({ double t153081 = e_66440; add(Value(t153081), get(i_66435, NM(72), SITE(101413))); }); add(t153082, Value(double(i32((num(u_66446) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_66438, undefined, t153080, uint32_t(1)); })}; invoke(t153078, NM(203), SITE(101414), t153079, uint32_t(2)); }); });
}
}
}
(void)({ const Value t153084 = P14_66437; ({ const Value t153085[] = {Value((a2_66441 + (w_66444 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t153086[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_66438, undefined, t153086, uint32_t(1)); })}; invoke(t153084, NM(204), SITE(101415), t153085, uint32_t(5)); }); });
(void)({ const Value t153087 = P14_66437; ({ const Value t153088[] = {listed({listed({Value((a2_66441 + (w_66444 * 0.5))), Value(0.7)}), listed({Value(((a2_66441 + (w_66444 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_66441 + (w_66444 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_66441 + (w_66444 * 0.62))), Value(0.7)})}), ({ const Value t153089[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_66438, undefined, t153089, uint32_t(1)); })}; invoke(t153087, NM(203), SITE(101416), t153088, uint32_t(2)); }); });
}
}
(void)({ const Value t153090 = P14_66437; ({ const Value t153091[] = {listed({listed({listed({Value(((a2_66441 + w_66444) + 0.4)), Value(0.0)}), listed({Value(((a2_66441 + w_66444) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_66441 + w_66444) + 3.0)), Value(0.0)}), listed({Value(((a2_66441 + w_66444) + 3.0)), Value(2.4)})})}), ({ const Value t153092[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_66438, undefined, t153092, uint32_t(1)); }), Value(1.2)}; invoke(t153090, NM(205), SITE(101417), t153091, uint32_t(3)); }); });
(void)({ const Value t153093 = P14_66437; ({ const Value t153094[] = {listed({listed({Value(((a2_66441 + w_66444) - 0.2)), Value(2.9)}), listed({Value(((a2_66441 + w_66444) + 3.4)), Value(2.5)}), listed({Value(((a2_66441 + w_66444) + 3.4)), Value(2.3)}), listed({Value(((a2_66441 + w_66444) - 0.2)), Value(2.6)})}), ({ const Value t153095[] = {({ Value t153097 = G.SHADE_2149; element(t153097, Jmod(num(({ double t153096 = (e_66440 * 2.0); add(Value(t153096), get(i_66435, NM(72), SITE(101418))); })), 6.0)); })}; call(mat5_66438, undefined, t153095, uint32_t(1)); })}; invoke(t153093, NM(203), SITE(101419), t153094, uint32_t(2)); }); });
if (less(({ const Value t153098[] = {Value((30.0 + e_66440))}; call(r_66439, undefined, t153098, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153099[] = {P14_66437, Value(((a2_66441 + w_66444) + 1.6)), ({ const Value t153100[] = {({ Value t153101 = G.SHADE_2149; element(t153101, e_66440); })}; call(mat5_66438, undefined, t153100, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2189, undefined, t153099, uint32_t(4)); });
if (truthy(({ const Value t153102[] = {K_66434}; call(G.day13_2222, undefined, t153102, uint32_t(1)); }))) {
(void)({ const Value t153103 = K_66434; ({ const Value t153104[] = {add(add(add(get(i_66435, NM(81), SITE(101420)), Value(a2_66441)), Value(w_66444)), Value(2.6)), Value((num(get(i_66435, NM(74), SITE(101421))) - 1.0)), ({ Obj* t153105 = object(3); copyInto(t153105, ({ const Value t153106 = K_66434; ({ const Value t153107[] = {({ Value t153108 = get(i_66435, NM(72), SITE(101422)); add(t153108, Value(e_66440)); })}; invoke(t153106, NM(323), SITE(101423), t153107, uint32_t(1)); }); })); t153105->put(NM(84), (less(({ const Value t153109[] = {Value((40.0 + e_66440))}; call(r_66439, undefined, t153109, uint32_t(1)); }), Value(0.5), 0) ? TX(48) : TX(940))); t153105->put(NM(85), Value((-1.0))); Value{t153105}; })}; invoke(t153103, NM(96), SITE(101424), t153104, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t153110[] = {Value((50.0 + e_66440))}; call(r_66439, undefined, t153110, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_66447 = 0.0;
for (; (p_66447 < 2.0); (p_66447 = (p_66447 + 1.0))) {
{
double x_66448 = ((a2_66441 + 2.0) + (p_66447 * 1.1));
(void)({ const Value t153112 = P14_66437; ({ const Value t153113[] = {listed({listed({listed({Value(x_66448), Value(0.0)}), listed({Value((x_66448 + 0.04)), Value(0.6)})})}), ({ const Value t153114[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_66438, undefined, t153114, uint32_t(1)); }), Value(0.9)}; invoke(t153112, NM(205), SITE(101425), t153113, uint32_t(3)); }); });
(void)({ const Value t153115 = P14_66437; ({ const Value t153116[] = {listed({listed({Value((x_66448 - 0.3)), Value(0.62)}), listed({Value(x_66448), Value(0.98), Value((x_66448 + 0.3)), Value(0.7)}), listed({Value((x_66448 + 0.1)), Value(0.5), Value((x_66448 - 0.3)), Value(0.62)})}), ({ const Value t153117[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_66438, undefined, t153117, uint32_t(1)); })}; invoke(t153115, NM(456), SITE(101426), t153116, uint32_t(2)); }); });
(void)({ const Value t153118 = P14_66437; ({ const Value t153119[] = {listed({listed({listed({Value((x_66448 + 0.28)), Value(0.72)}), listed({Value((x_66448 + 0.36)), Value(1.1)}), listed({Value((x_66448 + 0.5)), Value(1.0)})})}), ({ const Value t153120[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_66438, undefined, t153120, uint32_t(1)); }), Value(1.4)}; invoke(t153118, NM(205), SITE(101427), t153119, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_66440) & i32(1.0)))) {
(void)({ double t153124 = (9.0 + (3.0 * num(({ const Value t153121[] = {Value((60.0 + e_66440))}; call(r_66439, undefined, t153121, uint32_t(1)); })))); Value t153125 = ({ Value t153122 = get(i_66435, NM(72), SITE(101428)); add(t153122, Value(e_66440)); }); f2761(K_66434, P14_66437, Value((a2_66441 - 2.6)), Value(t153124), t153125, ({ const Value t153123[] = {G.LEAF2_2213}; call(mat5_66438, undefined, t153123, uint32_t(1)); }), TX(1916)); });
}
}
} }
(void)({ const Value t153126[] = {K_66434, P14_66437, ({ const Value t153127 = global(NM(126), SITE(101429)); ({ const Value t153128[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w10751, "", 2, {}, 2))}; invoke(t153127, NM(127), SITE(101430), t153128, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(1.4)}; call(G.lampRow_1966, undefined, t153126, uint32_t(6)); });
return undefined;
}
// morningriders 80166
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value K_66791 = c[0]; Value q2_66792 = c[1]; Value T4_66793 = c[2]; 
double dir_66794 = (less(({ const Value t154180 = T4_66793; ({ const Value t154181[] = {Value(1.0)}; invoke(t154180, NM(97), SITE(102034), t154181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66795 = (2.0 + double(i32((num(({ const Value t154182 = T4_66793; ({ const Value t154183[] = {Value(2.0)}; invoke(t154182, NM(97), SITE(102035), t154183, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t154185 = listOf(({ const Value t154184[] = {K_66791, T4_66793, Value(2.6), Value(36.0)}; call(G.pace3_2260, undefined, t154184, uint32_t(4)); })); Value u_66796 = element(t154185, 0.0); Value a2_66797 = element(t154185, 1.0);
(void)({ const Value t154186[] = {K_66791, a2_66797, Value(function(w10806, "", 0, {Value(n3_66795), K_66791, q2_66792, Value(dir_66794), u_66796, T4_66793}, 2))}; call(G.faded2_2261, undefined, t154186, uint32_t(3)); });
return undefined;
}
// spot2 81573
Value w10919(const Call& c) { (void)c;     Value w_67115 = c[0]; Value s2_67116 = c[1]; 
Value c2_67117 = ({ const Value t154786 = w_67115; ({ const Value t154787[] = {s2_67116}; invoke(t154786, NM(64), SITE(102431), t154787, uint32_t(1)); }); });
return ({ const Value t154795 = ({ const Value t154794 = ({ Value t154789; t154789 = ({ const Value t154790 = get(c2_67117, NM(1108), SITE(102432)); if (t154790.none()) goto L154788; get(t154790, NM(2829), SITE(102433)); }); L154788: t154789; }); truthy(t154794) ? t154794 : ({ Value t154792; t154792 = ({ const Value t154793 = get(c2_67117, NM(813), SITE(102434)); if (t154793.none()) goto L154791; get(t154793, NM(2829), SITE(102435)); }); L154791: t154792; }); }); truthy(t154795) ? t154795 : null; });
}
// lit3 85422
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_68210 = c[0]; Value q2_68211 = c[1]; Value t156970 = c[2]; if (t156970.undef()) t156970 = Value(0.8); Value k_68212 = t156970; Value t156971 = c[3]; if (t156971.undef()) t156971 = null; Value tint4_68213 = t156971; Value t156972 = c[4]; if (t156972.undef()) t156972 = Value(1.0); Value a2_68214 = t156972; 
return ({ const Value t156973 = K_68210; ({ const Value t156974[] = {({ const Value t156975 = K_68210; ({ const Value t156976[] = {G.BLACK16_2485, (truthy(tint4_68213) ? ({ const Value t156977 = q2_68211; ({ const Value t156978[] = {Value(function(w11189, "", 2, {tint4_68213}, 2))}; invoke(t156977, NM(41), SITE(103709), t156978, uint32_t(1)); }); }) : q2_68211), k_68212}; invoke(t156975, NM(189), SITE(103710), t156976, uint32_t(3)); }); }), a2_68214}; invoke(t156973, NM(188), SITE(103711), t156974, uint32_t(2)); }); });
}
// quad 85819
Value w11220(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68352 = c.fn->held_()[0]; const Value p_68355 = c.fn->held_()[1]; const Value X_68353 = c.fn->held_()[2]; const Value G14_68354 = c.fn->held_()[3];  Value a2_68359 = c[0]; Value b_68360 = c[1]; Value h0_68361 = c[2]; Value h1_68362 = c[3]; Value col_68363 = c[4]; Value t157357 = c[5]; if (t157357.undef()) t157357 = Value(0.0); Value d0_68364 = t157357; Value t157358 = c[6]; if (t157358.undef()) t157358 = d0_68364; Value d1_68365 = t157358; Value t157359 = c[7]; if (t157359.undef()) t157359 = Value(0.5); Value ink_68366 = t157359; 
const Value t157360 = K_68352; needObject(t157360); Value c2_68367 = get(t157360, NM(99), SITE(103879));
(void)({ const Value t157361 = c2_68367; invoke(t157361, NM(132), SITE(103880), nullptr, uint32_t(0)); });
(void)({ const Value t157362 = c2_68367; ({ Arr* t157363 = array(1); spread(t157363, f11219(a2_68359, h0_68361, d0_68364, K_68352, X_68353, G14_68354)); const Value t157363r = invoke(t157362, NM(139), SITE(103881), t157363->a, uint32_t(t157363->n)); keep(t157363); t157363r; }); });
(void)({ const Value t157364 = c2_68367; ({ Arr* t157365 = array(1); spread(t157365, f11219(b_68360, h0_68361, d1_68365, K_68352, X_68353, G14_68354)); const Value t157365r = invoke(t157364, NM(138), SITE(103882), t157365->a, uint32_t(t157365->n)); keep(t157365); t157365r; }); });
(void)({ const Value t157366 = c2_68367; ({ Arr* t157367 = array(1); spread(t157367, f11219(b_68360, h1_68362, d1_68365, K_68352, X_68353, G14_68354)); const Value t157367r = invoke(t157366, NM(138), SITE(103883), t157367->a, uint32_t(t157367->n)); keep(t157367); t157367r; }); });
(void)({ const Value t157368 = c2_68367; ({ Arr* t157369 = array(1); spread(t157369, f11219(a2_68359, h1_68362, d0_68364, K_68352, X_68353, G14_68354)); const Value t157369r = invoke(t157368, NM(138), SITE(103884), t157369->a, uint32_t(t157369->n)); keep(t157369); t157369r; }); });
(void)({ const Value t157370 = c2_68367; invoke(t157370, NM(137), SITE(103885), nullptr, uint32_t(0)); });
(void)({ const Value t157371 = col_68363; set(c2_68367, NM(49), t157371, SITE(103886)); t157371; });
(void)({ const Value t157372 = c2_68367; invoke(t157372, NM(134), SITE(103887), nullptr, uint32_t(0)); });
if (truthy(ink_68366)) {
{
(void)({ const Value t157375 = ({ const Value t157373 = K_68352; ({ const Value t157374[] = {G.BLACK16_2485, ink_68366}; invoke(t157373, NM(188), SITE(103888), t157374, uint32_t(2)); }); }); set(c2_68367, NM(131), t157375, SITE(103889)); t157375; });
(void)({ const double t157376 = 0.8; set(c2_68367, NM(135), Value(t157376), SITE(103890)); t157376; });
(void)({ const Value t157377 = c2_68367; invoke(t157377, NM(136), SITE(103891), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// watchers 86424
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68584 = c[0]; Value i_68585 = c[1]; 
(void)({ const Value t157993 = K_68584; ({ const Value t157994[] = {made(SHAPE(457), {TX(2059), Value(Jmod(num(get(i_68585, NM(72), SITE(104269))), 90.0)), Value((num(get(i_68585, NM(81), SITE(104270))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(7771), Value(0.0), Value(1.0), Value(true)}), get(i_68585, NM(74), SITE(104271)), Value(function(w11257, "", 1, {K_68584, i_68585}, 2))}; invoke(t157993, NM(1442), SITE(104272), t157994, uint32_t(3)); }); });
(void)({ const Value t157995[] = {K_68584, get(i_68585, NM(81), SITE(104273)), get(i_68585, NM(74), SITE(104274)), made(SHAPE(1731), {Value(1.0), element(G.HUE_2583, 0.0)})}; call(G.standing_2520, undefined, t157995, uint32_t(4)); });
(void)({ const Value t157996[] = {K_68584, add(get(i_68585, NM(81), SITE(104275)), Value(1.6)), get(i_68585, NM(74), SITE(104276)), made(SHAPE(1732), {Value(1.0), element(G.HUE_2583, 1.0), (truthy(Jmod(num(get(i_68585, NM(72), SITE(104277))), 3.0)) ? ({ 0.0; undefined; }) : TX(940))})}; call(G.standing_2520, undefined, t157996, uint32_t(4)); });
return undefined;
}
// shop 86878
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_68791 = c[0]; Value i_68792 = c[1]; Value B8_68793 = c[2]; Value T4_68794 = c[3]; 
(void)({ const double t158715 = 1.0; set(get(K_68791, NM(99), SITE(104662)), NM(135), Value(t158715), SITE(104663)); t158715; });
Value P14_68795 = ({ const Value t158716[] = {K_68791, ({ const Value t158717 = B8_68793; ({ const Value t158718[] = {Value(0.0)}; invoke(t158717, NM(76), SITE(104664), t158718, uint32_t(1)); }); }), ({ const Value t158719 = B8_68793; ({ const Value t158720[] = {Value(0.0)}; invoke(t158719, NM(198), SITE(104665), t158720, uint32_t(1)); }); }), get(B8_68793, NM(191), SITE(104666)), get(T4_68794, NM(196), SITE(104667))}; call(G.pen4_1916, undefined, t158716, uint32_t(5)); }); Value mat5_68796 = Value(function(w11287, "mat5", 1, {K_68791, T4_68794}, 2));
(void)({ const Value t158721 = Value(function(w11288, "", 1, {T4_68794}, 2)); set(mat5_68796, NM(1593), t158721, SITE(104668)); t158721; });
(void)({ const Value t158722 = G.SHOP_2546; const Value t158723 = element(t158722, ({ const Value t158724[] = {i_68792}; call(G.kindOf4_2539, undefined, t158724, uint32_t(1)); })); ({ const Value t158725[] = {K_68791, i_68792, B8_68793, T4_68794, P14_68795, mat5_68796}; call(t158723, t158722, t158725, uint32_t(6)); }); });
return undefined;
}
// twigs 88604
Value w11448(const Call& c) { (void)c;     Value wide4_69633 = c[0]; Value low9_69634 = c[1]; Value rise_69635 = c[2]; 
return Value(function(w11449, "", 1, {rise_69635, wide4_69633, low9_69634}, 2));
}
// pickOf2 89159
Value w11480(const Call& c) { (void)c;     Value l_69804 = c[0]; Value h4_69805 = c[1]; 
return element(l_69804, ({ double t160812 = (num(lengthOf(l_69804, SITE(105803))) - 1.0); Jmin(t160812, double(i32((num(h4_69805) * num(lengthOf(l_69804, SITE(105804))))) | i32(0.0))); }));
}
// H5 91485
Value f11562(Value X_70288, Value K_70272, Value z_70277) { 
return ({ const Value t161696 = K_70272; ({ const Value t161697[] = {add(({ const Value t161698 = get(K_70272, NM(62), SITE(106282)); ({ const Value t161699[] = {X_70288, z_70277}; invoke(t161698, NM(6), SITE(106283), t161699, uint32_t(2)); }); }), Value(1.3)), z_70277}; invoke(t161696, NM(261), SITE(106284), t161697, uint32_t(2)); }); });
}
// function 91613
Value w11574(const Call& c) { (void)c;     Value __70373 = c[0]; Value e_70374 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_70374) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_70374) * 14.6))), Value(0.0)})});
}
// DAYTIME 92581
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value t_71026 = c[0]; 
return Value(Jmin(1.0, ({ double t163736 = ({ double t163734 = (0.05 + (0.75 * num(({ const Value t163732[] = {t_71026, Value(11.0), Value(2.4)}; call(G.bump_2799, undefined, t163732, uint32_t(3)); })))); (t163734 + (0.8 * num(({ const Value t163733[] = {t_71026, Value(15.6), Value(2.4)}; call(G.bump_2799, undefined, t163733, uint32_t(3)); })))); }); (t163736 + (0.3 * num(({ const Value t163735[] = {t_71026, Value(19.0), Value(1.6)}; call(G.bump_2799, undefined, t163735, uint32_t(3)); })))); })));
}
// backsOf 96280
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value land_72638 = c[0]; Value R3_72639 = c[1]; 
return ({ const Value t167315 = ({ Value t167311; t167311 = ({ const Value t167312 = G.LANDS2_2943; const Value t167313 = element(t167312, get(land_72638, NM(1), SITE(109527))); if (t167313.none()) goto L167310; ({ const Value t167314[] = {R3_72639}; call(t167313, t167312, t167314, uint32_t(1)); }); }); L167310: t167311; }); truthy(t167315) ? t167315 : Value(array()); });
}
// function 96597
Value w12019(const Call& c) { (void)c;   const Value a2_72851 = c.fn->held_()[0]; const Value b_72852 = c.fn->held_()[1];  Value d_72861 = c[0]; 
return Value((({ Value t167754 = ({ Value t167753 = get(d_72861, NM(1027), SITE(109849)); add(t167753, get(d_72861, NM(65), SITE(109850))); }); less(t167754, Value((num(a2_72851) - 60.0)), 1); }) && ({ double t167756 = ({ Value t167755 = get(d_72861, NM(1027), SITE(109851)); (num(t167755) - num(get(d_72861, NM(65), SITE(109852)))); }); less(Value(t167756), add(b_72852, Value(60.0)), 0); })));
}
// function 96609
Value w12026(const Call& c) { (void)c;   const Value s2_72866 = c.fn->held_()[0];  Value q2_72870 = c[0]; 
return Value(((!truthy(get(q2_72870, NM(1348), SITE(109875))) && less(s2_72866, get(q2_72870, NM(81), SITE(109876)), 1)) && less(s2_72866, get(q2_72870, NM(82), SITE(109877)), 0)));
}
// bore 96751
Value w12055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_72847 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_73020 = c[0]; Value t_73021 = c[1]; Value a2_73022 = c[2]; Value b_73023 = c[3]; 
if (((num(b_73023) - num(a2_73022)) < 0.3)) {
return undefined;
}
const Value t167971 = k_73020; needObject(t167971); Value L2_73024 = get(t167971, NM(190), SITE(110055)); Value F6_73025 = get(t167971, NM(247), SITE(110056)); Value pt_73026 = get(t167971, NM(2905), SITE(110057)); Value band5_73027 = get(t167971, NM(537), SITE(110058)); Value line8_73028 = get(t167971, NM(195), SITE(110059)); Value fine_73029 = get(t167971, NM(801), SITE(110060)); Value out7_73030 = get(t167971, NM(892), SITE(110061)); Value col_73031 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_73032 = ({ Value t167973 = G.TONE_2960; element(t167973, ({ const Value t167972 = get(t_73021, NM(1057), SITE(110062)); truthy(t167972) ? t167972 : Value(0.0); })); }); Value l_73033 = ({ const Value t167974[] = {a2_73022, b_73023, Value((truthy(fine_73029) ? 6.0 : 24.0))}; call(line8_73028, undefined, t167974, uint32_t(3)); }); Value P14_73035 = get(_Moon_72847->v, NM(2910), SITE(110063));
{ Box* j_73038 = box(Value(0.0));
for (bool t167975 = false;; t167975 = true) { if (t167975) { j_73038 = box(j_73038->v); (j_73038->v = Value((num(j_73038->v) + 1.0)));
 } if (!less(j_73038->v, Value(5.0), 0)) break;
{
Value sh2_73039 = ({ Value t167976 = listed({Value(0.95), Value(0.8), Value(0.52), Value(0.8), Value(0.95)}); element(t167976, j_73038->v); });
(void)({ const Value t167977[] = {l_73033, Value(function(w12057, "", 1, {P14_73035, Value(reinterpret_cast<uint64_t>(j_73038), 0)}, 2)), Value(function(w12058, "", 1, {P14_73035, Value(reinterpret_cast<uint64_t>(j_73038), 0)}, 2)), Value(function(w12059, "", 1, {P14_73035, Value(reinterpret_cast<uint64_t>(j_73038), 0)}, 2)), Value(function(w12060, "", 1, {P14_73035, Value(reinterpret_cast<uint64_t>(j_73038), 0)}, 2)), Value(function(w12061, "", 1, {col_73031, sh2_73039, fine_73029}, 2)), Value(18.0)}; call(band5_73027, undefined, t167977, uint32_t(7)); });
}
} }
(void)({ const Value t167978[] = {l_73033, Value(function(w12062, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w12063, "", 1, {fine_73029}, 2)), Value(18.0)}; call(band5_73027, undefined, t167978, uint32_t(7)); });
(void)({ const Value t167979[] = {l_73033, Value(function(w12064, "", 1, {}, 2)), Value(0.0), Value(function(w12065, "", 1, {}, 2)), Value(0.2), Value(function(w12066, "", 1, {fine_73029}, 2)), Value(18.0)}; call(band5_73027, undefined, t167979, uint32_t(7)); });
(void)({ const Value t167980[] = {l_73033, Value(function(w12067, "", 1, {}, 2)), Value(0.0), Value(function(w12068, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_73027, undefined, t167980, uint32_t(7)); });
(void)({ const Value t167981[] = {l_73033, Value(function(w12069, "", 1, {}, 2)), Value(0.0), Value(function(w12070, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_73027, undefined, t167981, uint32_t(7)); });
(void)({ const Value t167982[] = {l_73033, Value(function(w12071, "", 1, {}, 2)), Value(0.0), Value(function(w12072, "", 1, {}, 2)), Value(0.2), Value(function(w12073, "", 1, {fine_73029}, 2)), Value(18.0)}; call(band5_73027, undefined, t167982, uint32_t(7)); });
(void)({ const Value t167983[] = {l_73033, Value(function(w12074, "", 1, {}, 2)), Value(0.2), Value(function(w12075, "", 1, {}, 2)), Value(0.2), Value(function(w12076, "", 1, {fine_73029}, 2)), Value(18.0)}; call(band5_73027, undefined, t167983, uint32_t(7)); });
if (!truthy(fine_73029)) {
{
(void)({ const Value t167984[] = {l_73033, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t167985[] = {tone3_73032, Value(0.8)}; call(G.dim3_2958, undefined, t167985, uint32_t(2)); }), Value(2.0)}; call(band5_73027, undefined, t167984, uint32_t(7)); });
return undefined;
}
}
for (Walk t167986(listed({listed({Value(1.1), Value(0.8)}), listed({Value(4.5), Value(0.6)})})); t167986.next();) { const Value t167987 = listOf(t167986.now()); Value h4_73060 = element(t167987, 0.0); Value q2_73061 = element(t167987, 1.0);
{
(void)({ const Value t167988[] = {l_73033, Value((-8.26)), h4_73060, Value((-8.26)), add(h4_73060, Value(0.1)), ({ const Value t167989[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_73061}; call(G.dim3_2958, undefined, t167989, uint32_t(2)); }), Value(18.0)}; call(band5_73027, undefined, t167988, uint32_t(7)); });
(void)({ const Value t167990[] = {l_73033, Value(function(w12077, "", 1, {}, 2)), h4_73060, Value(function(w12078, "", 1, {}, 2)), add(h4_73060, Value(0.1)), ({ const Value t167991[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_73061}; call(G.dim3_2958, undefined, t167991, uint32_t(2)); }), Value(18.0)}; call(band5_73027, undefined, t167990, uint32_t(7)); });
}
}
(void)({ const Value t167992[] = {l_73033, Value((-8.05)), Value(5.0), Value((-8.05)), Value(5.22), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(18.0)}; call(band5_73027, undefined, t167992, uint32_t(7)); });
(void)({ const Value t167993[] = {l_73033, Value((-7.95)), Value(5.3), Value((-7.95)), Value(5.42), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(18.0)}; call(band5_73027, undefined, t167993, uint32_t(7)); });
{ double s2_73064 = (std::ceil((num(a2_73022) / 12.0)) * 12.0);
for (; ({ double t167995 = s2_73064; (t167995 < (num(b_73023) - 0.7)); }); (void)(s2_73064 = (s2_73064 + 12.0))) {
{
Value f3_73065 = ({ const Value t167996[] = {Value(s2_73064)}; call(F6_73025, undefined, t167996, uint32_t(1)); }); Value g_73066 = ({ const Value t167997[] = {Value((s2_73064 + 0.5))}; call(F6_73025, undefined, t167997, uint32_t(1)); }); Value A3_73067 = ({ const Value t167999 = ({ const Value t167998[] = {f3_73065}; call(P14_73035, undefined, t167998, uint32_t(1)); }); ({ const Value t168000[] = {Value(function(w12079, "", 2, {}, 2))}; invoke(t167999, NM(41), SITE(110064), t168000, uint32_t(1)); }); }); Value q2_73068 = f12056(f3_73065, ({ const Value t168001[] = {({ const Value t168002[] = {listed({Value(62.0), Value(64.0), Value(70.0)}), tone3_73032, Value(0.22)}; call(G.mixc5_2957, undefined, t168002, uint32_t(3)); }), Value(0.9)}; call(G.dim3_2958, undefined, t168001, uint32_t(2)); }), fine_73029);
{ double j_73074 = 0.0;
for (; (j_73074 < 5.0); (j_73074 = (j_73074 + 1.0))) {
{
(void)({ const Value t168004 = L2_73024; ({ const Value t168005[] = {({ Arr* t168006 = array(2); t168006->push(f3_73065); spread(t168006, element(A3_73067, j_73074)); const Value t168006r = call(pt_73026, undefined, t168006->a, uint32_t(t168006->n)); keep(t168006); t168006r; }), ({ Arr* t168007 = array(2); t168007->push(g_73066); spread(t168007, element(A3_73067, j_73074)); const Value t168007r = call(pt_73026, undefined, t168007->a, uint32_t(t168007->n)); keep(t168007); t168007r; }), ({ Arr* t168008 = array(2); t168008->push(g_73066); spread(t168008, element(A3_73067, (j_73074 + 1.0))); const Value t168008r = call(pt_73026, undefined, t168008->a, uint32_t(t168008->n)); keep(t168008); t168008r; }), ({ Arr* t168009 = array(2); t168009->push(f3_73065); spread(t168009, element(A3_73067, (j_73074 + 1.0))); const Value t168009r = call(pt_73026, undefined, t168009->a, uint32_t(t168009->n)); keep(t168009); t168009r; }), q2_73068, Value(18.0)}; invoke(t168004, NM(1588), SITE(110065), t168005, uint32_t(6)); }); });
(void)({ const Value t168010 = L2_73024; ({ const Value t168011[] = {({ Arr* t168012 = array(2); t168012->push(f3_73065); spread(t168012, ({ Value t168014 = ({ const Value t168013[] = {f3_73065}; call(P14_73035, undefined, t168013, uint32_t(1)); }); element(t168014, j_73074); })); const Value t168012r = call(pt_73026, undefined, t168012->a, uint32_t(t168012->n)); keep(t168012); t168012r; }), ({ Arr* t168015 = array(2); t168015->push(f3_73065); spread(t168015, element(A3_73067, j_73074)); const Value t168015r = call(pt_73026, undefined, t168015->a, uint32_t(t168015->n)); keep(t168015); t168015r; }), ({ Arr* t168016 = array(2); t168016->push(f3_73065); spread(t168016, element(A3_73067, (j_73074 + 1.0))); const Value t168016r = call(pt_73026, undefined, t168016->a, uint32_t(t168016->n)); keep(t168016); t168016r; }), ({ Arr* t168017 = array(2); t168017->push(f3_73065); spread(t168017, ({ Value t168019 = ({ const Value t168018[] = {f3_73065}; call(P14_73035, undefined, t168018, uint32_t(1)); }); element(t168019, (j_73074 + 1.0)); })); const Value t168017r = call(pt_73026, undefined, t168017->a, uint32_t(t168017->n)); keep(t168017); t168017r; }), ({ const Value t168020[] = {q2_73068, Value(0.7)}; call(G.dim3_2958, undefined, t168020, uint32_t(2)); }), Value(18.0)}; invoke(t168010, NM(1588), SITE(110066), t168011, uint32_t(6)); }); });
}
} }
}
} }
{ double s2_73075 = (std::ceil((num(a2_73022) / 24.0)) * 24.0);
for (; less(Value(s2_73075), b_73023, 0); (void)(s2_73075 = (s2_73075 + 24.0))) {
{
if ((less(Value((s2_73075 + 9.0)), b_73023, 1) || less(Value((s2_73075 - 1.0)), a2_73022, 0))) {
continue;
}
Value f3_73076 = ({ const Value t168022[] = {Value(s2_73075)}; call(F6_73025, undefined, t168022, uint32_t(1)); }); Value g_73077 = ({ const Value t168023[] = {Value((s2_73075 + 9.0))}; call(F6_73025, undefined, t168023, uint32_t(1)); });
(void)({ const Value t168024 = L2_73024; ({ const Value t168025[] = {({ const Value t168026[] = {f3_73076, Value((-4.5)), Value(6.0)}; call(pt_73026, undefined, t168026, uint32_t(3)); }), ({ const Value t168027[] = {f3_73076, Value((-3.0)), Value(6.0)}; call(pt_73026, undefined, t168027, uint32_t(3)); }), ({ const Value t168028[] = {g_73077, Value((-3.0)), Value(6.0)}; call(pt_73026, undefined, t168028, uint32_t(3)); }), ({ const Value t168029[] = {g_73077, Value((-4.5)), Value(6.0)}; call(pt_73026, undefined, t168029, uint32_t(3)); }), ({ const Value t168030[] = {tone3_73032, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc5_2957, undefined, t168030, uint32_t(3)); }), Value(2.0)}; invoke(t168024, NM(1588), SITE(110067), t168025, uint32_t(6)); }); });
(void)({ const Value t168031 = L2_73024; ({ const Value t168032[] = {({ const Value t168033[] = {f3_73076, Value((-4.5)), Value(6.0)}; call(pt_73026, undefined, t168033, uint32_t(3)); }), ({ const Value t168034[] = {f3_73076, Value((-3.0)), Value(6.0)}; call(pt_73026, undefined, t168034, uint32_t(3)); }), ({ const Value t168035[] = {f3_73076, Value((-3.0)), Value(6.12)}; call(pt_73026, undefined, t168035, uint32_t(3)); }), ({ const Value t168036[] = {f3_73076, Value((-4.5)), Value(6.12)}; call(pt_73026, undefined, t168036, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t168031, NM(1588), SITE(110068), t168032, uint32_t(6)); }); });
(void)({ const Value t168037 = get(out7_73030, NM(218), SITE(110069)); ({ const Value t168038[] = {made(SHAPE(1805), {({ const Value t168039[] = {({ const Value t168040[] = {Value((s2_73075 + 4.0))}; call(F6_73025, undefined, t168040, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_73026, undefined, t168039, uint32_t(3)); }), Value(3.0), ({ const Value t168041 = tone3_73032; ({ const Value t168042[] = {Value(function(w12081, "", 1, {}, 2))}; invoke(t168041, NM(41), SITE(110070), t168042, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t168037, NM(5), SITE(110071), t168038, uint32_t(1)); }); });
}
} }
{ double s2_73079 = ((std::ceil(((num(a2_73022) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_73079), b_73023, 0); (void)(s2_73079 = (s2_73079 + 96.0))) {
{
if ((less(Value((s2_73079 - 3.0)), a2_73022, 0) || less(Value((s2_73079 + 3.0)), b_73023, 1))) {
continue;
}
Value l2_73080 = listed({Value((s2_73079 - 1.1)), Value((s2_73079 + 1.1))}); Value q2_73081 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t168044[] = {l2_73080, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_73027, undefined, t168044, uint32_t(7)); });
(void)({ const Value t168045[] = {listed({Value((s2_73079 - 0.8)), Value((s2_73079 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_73081, Value(2.0)}; call(band5_73027, undefined, t168045, uint32_t(7)); });
if (truthy(get(self, NM(278), SITE(110072)))) { (void)({ const Value t168046 = get(out7_73030, NM(218), SITE(110073)); ({ const Value t168047[] = {made(SHAPE(1805), {({ const Value t168048[] = {({ const Value t168049[] = {Value(s2_73079)}; call(F6_73025, undefined, t168049, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_73026, undefined, t168048, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t168046, NM(5), SITE(110074), t168047, uint32_t(1)); }); });
 }
Value f3_73082 = ({ const Value t168050[] = {Value((s2_73079 - 1.1))}; call(F6_73025, undefined, t168050, uint32_t(1)); });
(void)({ const Value t168051 = L2_73024; ({ const Value t168052[] = {({ const Value t168053[] = {f3_73082, Value((-8.3)), Value(2.66)}; call(pt_73026, undefined, t168053, uint32_t(3)); }), ({ const Value t168054[] = {f3_73082, Value((-7.5)), Value(2.66)}; call(pt_73026, undefined, t168054, uint32_t(3)); }), ({ const Value t168055[] = {f3_73082, Value((-7.5)), Value(3.14)}; call(pt_73026, undefined, t168055, uint32_t(3)); }), ({ const Value t168056[] = {f3_73082, Value((-8.3)), Value(3.14)}; call(pt_73026, undefined, t168056, uint32_t(3)); }), q2_73081, Value(2.0)}; invoke(t168051, NM(1588), SITE(110075), t168052, uint32_t(6)); }); });
(void)({ const Value t168057 = get(out7_73030, NM(413), SITE(110076)); ({ const Value t168058[] = {made(SHAPE(1806), {TX(2552), Value(true), ({ const Value t168060 = Value((({ double t168059 = s2_73079; (t168059 - num(get(t_73021, NM(81), SITE(110077)))); }) / 1000.0)); ({ const Value t168061[] = {Value(1.0)}; invoke(t168060, NM(145), SITE(110078), t168061, uint32_t(1)); }); }), Value(s2_73079), Value(1.0)})}; invoke(t168057, NM(5), SITE(110079), t168058, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 97164
Value w12184(const Call& c) { (void)c;   const Value o_73644 = c.fn->held_()[0];  Value f3_73653 = c[0]; 
return Value((num(({ const Value t168888[] = {f3_73653}; call(o_73644, undefined, t168888, uint32_t(1)); })) - 0.7));
}
// work 97294
Value w12229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73874 = c[0]; Value s2_73875 = c[1]; Value budget_73876 = c[2]; 
Value t0_73877 = ({ const Value t169106 = global(NM(997), SITE(110661)); invoke(t169106, NM(907), SITE(110662), nullptr, uint32_t(0)); });
double n3_73879 = 0.0;
if ((({ Value t169107 = get(self, NM(68), SITE(110663)); equal(t169107, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t169109 = get(self, NM(68), SITE(110664)); (num(t169109) - num(({ const Value t169108 = get(get(self, NM(92), SITE(110665)), NM(68), SITE(110666)); !t169108.none() ? t169108 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t169111 = ({ const Value t169110 = get(get(self, NM(92), SITE(110667)), NM(68), SITE(110668)); !t169110.none() ? t169110 : Value(13.0); }); set(self, NM(68), t169111, SITE(110669)); t169111; });
for (Walk t169112(({ const Value t169113 = get(self, NM(2293), SITE(110670)); invoke(t169113, NM(1114), SITE(110671), nullptr, uint32_t(0)); })); t169112.next();) { Value A3_73881 = t169112.now();
(void)({ const Value t169114 = A3_73881; invoke(t169114, NM(351), SITE(110672), nullptr, uint32_t(0)); });
}
}
}
Value l_73880 = ({ const Value t169117 = ({ Arr* t169115 = array(1); spread(t169115, ({ const Value t169116 = get(self, NM(2293), SITE(110673)); invoke(t169116, NM(1114), SITE(110674), nullptr, uint32_t(0)); })); Value{t169115}; }); ({ const Value t169118[] = {Value(function(w12231, "", 2, {s2_73875}, 2))}; invoke(t169117, NM(21), SITE(110675), t169118, uint32_t(1)); }); });
for (Walk t169119(l_73880); t169119.next();) { Value A3_73884 = t169119.now();
while ((!truthy(get(A3_73884, NM(1765), SITE(110676))) && f12230(t0_73877, budget_73876))) {
{
(void)({ const Value t169120 = A3_73884; invoke(t169120, NM(370), SITE(110677), nullptr, uint32_t(0)); });
(n3_73879 = (n3_73879 + 1.0));
}
}
}
for (Walk t169121(listed({get(sc_73874, NM(173), SITE(110678)), get(sc_73874, NM(263), SITE(110679))})); t169121.next();) { Value map_73885 = t169121.now();
for (Walk t169122(({ const Value t169123 = map_73885; invoke(t169123, NM(1114), SITE(110680), nullptr, uint32_t(0)); })); t169122.next();) { Value q2_73886 = t169122.now();
for (Walk t169124(get(q2_73886, NM(413), SITE(110681))); t169124.next();) { Value i_73887 = t169124.now();
if ((!truthy(get(i_73887, NM(825), SITE(110682))) && f12230(t0_73877, budget_73876))) {
{
if (truthy(({ const bool t169125 = equal(get(i_73887, NM(9), SITE(110683)), TX(7973)); !t169125 ? Value(t169125) : get(get(i_73887, NM(1353), SITE(110684)), NM(1765), SITE(110685)); }))) {
{
(void)({ const bool t169126 = true; set(i_73887, NM(825), Value(t169126), SITE(110686)); t169126; });
Value v_73888 = ({ const Value t169127 = get(i_73887, NM(1353), SITE(110687)); ({ const Value t169128[] = {sc_73874, q2_73886, i_73887}; invoke(t169127, NM(1659), SITE(110688), t169128, uint32_t(3)); }); });
if (truthy(lengthOf(v_73888, SITE(110689)))) {
{
(void)({ const Value t169129 = made(SHAPE(1811), {get(get(i_73887, NM(1353), SITE(110690)), NM(93), SITE(110691)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w12232, "free", 0, {}, 0))}); set(i_73887, NM(1653), t169129, SITE(110692)); t169129; });
(void)({ const Value t169133 = ({ const Value t169130 = get(self, NM(278), SITE(110693)); ({ const Value t169131[] = {TX(7741), ({ const Value t169132[] = {v_73888}; construct(global(NM(485), SITE(110694)), t169132, uint32_t(1)); })}; invoke(t169130, NM(1659), SITE(110695), t169131, uint32_t(2)); }); }); set(i_73887, NM(191), t169133, SITE(110696)); t169133; });
}
}
(n3_73879 = (n3_73879 + 1.0));
}
} else {
if ((equal(get(i_73887, NM(9), SITE(110697)), TX(2552)) && equal(map_73885, get(sc_73874, NM(173), SITE(110698))))) {
{
(void)({ const Value t169134 = self; ({ const Value t169135[] = {sc_73874, q2_73886, i_73887}; invoke(t169134, NM(1463), SITE(110699), t169135, uint32_t(3)); }); });
(n3_73879 = (n3_73879 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t169136(l_73880); t169136.next();) { Value A3_73889 = t169136.now();
while (truthy(({ const Value t169141 = ({ const Value t169140 = get(A3_73889, NM(1765), SITE(110700)); !truthy(t169140) ? t169140 : ({ Value t169138; t169138 = ({ const Value t169139 = get(A3_73889, NM(1599), SITE(110701)); if (t169139.none()) goto L169137; lengthOf(t169139, SITE(110702)); }); L169137: t169138; }); }); !truthy(t169141) ? t169141 : Value(f12230(t0_73877, budget_73876)); }))) {
{
(void)({ const Value t169142 = A3_73889; invoke(t169142, NM(2914), SITE(110703), nullptr, uint32_t(0)); });
(n3_73879 = (n3_73879 + 1.0));
}
}
}
return Value(n3_73879);
}
// blur2 101745
Value w12650(const Call& c) { (void)c;     Box* l_75956 = box(c[0]); Value r_75957 = c[1]; 
{ double k_75958 = 0.0;
for (; (k_75958 < 2.0); (k_75958 = (k_75958 + 1.0))) {
{
Value s2_75959 = listed({Value(0.0)});
for (Walk t173434(l_75956->v); t173434.next();) { Value v_75960 = t173434.now();
(void)({ const Value t173435 = s2_75959; ({ const Value t173436[] = {add(({ const Value t173437 = s2_75959; ({ const Value t173438[] = {Value((-1.0))}; invoke(t173437, NM(6), SITE(114672), t173438, uint32_t(1)); }); }), v_75960)}; invoke(t173435, NM(5), SITE(114673), t173436, uint32_t(1)); }); });
}
(void)(l_75956->v = ({ const Value t173439 = l_75956->v; ({ const Value t173440[] = {Value(function(w12651, "", 2, {r_75957, Value(reinterpret_cast<uint64_t>(l_75956), 0), s2_75959}, 2))}; invoke(t173439, NM(41), SITE(114674), t173440, uint32_t(1)); }); }));
}
} }
return l_75956->v;
}
// norm 102695
Value w12659(const Call& c) { (void)c;     Value v_75978 = c[0]; 
double g_75979 = num(({ const Value t173469 = ({ const Value t173467 = global(NM(39), SITE(114690)); ({ Arr* t173468 = array(1); spread(t173468, v_75978); const Value t173468r = invoke(t173467, NM(1650), SITE(114691), t173468->a, uint32_t(t173468->n)); keep(t173468); t173468r; }); }); truthy(t173469) ? t173469 : Value(1.0); }));
return ({ const Value t173470 = v_75978; ({ const Value t173471[] = {Value(function(w12660, "", 1, {Value(g_75979)}, 2))}; invoke(t173470, NM(41), SITE(114692), t173471, uint32_t(1)); }); });
}
// nose 105568
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76564 = c[0]; 
(void)({ const Value t176346 = P14_76564; ({ const Value t176347[] = {({ const Value t176348[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3162, undefined, t176348, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176346, NM(154), SITE(115515), t176347, uint32_t(3)); }); });
(void)f4072(P14_76564, made(SHAPE(1878), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2318)}), Value(function(w12887, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t176349[] = {P14_76564, Value(53.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5904, undefined, t176349, uint32_t(5)); });
(void)({ const Value t176350[] = {P14_76564, Value(86.0), Value(278.0), TX(1410)}; call(G.tops_3241, undefined, t176350, uint32_t(4)); });
return undefined;
}
// bare2 105811
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76613 = c[0]; Value t176562 = c[1]; if (t176562.undef()) t176562 = Value(96.0); Value h4_76614 = t176562; 
(void)({ const Value t176563 = P14_76613; ({ const Value t176564[] = {({ const Value t176565[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3162, undefined, t176565, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t176563, NM(154), SITE(115587), t176564, uint32_t(2)); }); });
(void)({ const Value t176566 = P14_76613; ({ const Value t176567[] = {({ const Value t176568[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3162, undefined, t176568, uint32_t(5)); }), TX(2318)}; invoke(t176566, NM(169), SITE(115588), t176567, uint32_t(2)); }); });
(void)({ const Value t176569 = P14_76613; ({ const Value t176570[] = {({ const Value t176571[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t176571, uint32_t(4)); }), TX(2318)}; invoke(t176569, NM(154), SITE(115589), t176570, uint32_t(2)); }); });
(void)({ const Value t176572 = P14_76613; ({ const Value t176573[] = {({ const Value t176574[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3162, undefined, t176574, uint32_t(4)); }), TX(1408)}; invoke(t176572, NM(154), SITE(115590), t176573, uint32_t(2)); }); });
(void)f4076(P14_76613, h4_76614, 118.0);
return undefined;
}
// slim 106000
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76657 = c[0]; Value x_76658 = c[1]; Value y_76659 = c[2]; Value t176795 = c[3]; if (t176795.undef()) t176795 = Value(34.0); Value r_76660 = t176795; Value t176796 = c[4]; if (t176796.undef()) t176796 = TX(2338); Value col_76661 = t176796; 
(void)({ const Value t176797 = P14_76657; ({ const Value t176798[] = {({ const Value t176799[] = {Value((num(x_76658) - 2.2)), y_76659, add(x_76658, Value(2.2)), add(y_76659, Value((2.0 * num(r_76660)))), Value(2.0)}; call(G.bx_3162, undefined, t176799, uint32_t(5)); }), col_76661}; invoke(t176797, NM(154), SITE(115656), t176798, uint32_t(2)); }); });
return undefined;
}
// nose 107273
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76910 = c[0]; 
(void)({ const Value t178384[] = {P14_76910, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3284, undefined, t178384, uint32_t(5)); });
(void)({ Value t178385 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4056(P14_76910, t178385, TX(35), made(SHAPE(596), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t178386 = P14_76910; ({ const Value t178387[] = {TX(8325), Value(3.0), TX(1339), Value(1.0)}; invoke(t178386, NM(156), SITE(116186), t178387, uint32_t(4)); }); });
(void)({ Value t178389 = ({ const Value t178388[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3162, undefined, t178388, uint32_t(5)); }); f4036(P14_76910, t178389, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t178390 = P14_76910; ({ const Value t178391[] = {({ const Value t178392[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3163, undefined, t178392, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t178390, NM(1709), SITE(116187), t178391, uint32_t(4)); }); });
(void)({ const Value t178393 = P14_76910; ({ const Value t178394[] = {TX(1711), ({ const Value t178395[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t178395, uint32_t(5)); })}; invoke(t178393, NM(217), SITE(116188), t178394, uint32_t(2)); }); });
(void)({ const Value t178396[] = {P14_76910, Value(82.0), Value(94.0), TX(2318), Value(102.0), Value(94.0)}; call(G.bump2_5903, undefined, t178396, uint32_t(6)); });
for (Walk t178397(listed({Value(30.0), Value(62.0)})); t178397.next();) { Value x_76911 = t178397.now();
{
(void)({ const Value t178398 = P14_76910; ({ const Value t178399[] = {({ const Value t178400[] = {Value((num(x_76911) - 7.0)), Value(288.0), add(x_76911, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3162, undefined, t178400, uint32_t(5)); }), TX(1408)}; invoke(t178398, NM(169), SITE(116189), t178399, uint32_t(2)); }); });
(void)({ const Value t178401 = P14_76910; ({ const Value t178402[] = {({ const Value t178403[] = {Value((num(x_76911) - 5.4)), Value(289.4), add(x_76911, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3162, undefined, t178403, uint32_t(5)); }), TX(1591)}; invoke(t178401, NM(169), SITE(116190), t178402, uint32_t(2)); }); });
}
}
return undefined;
}
// face 107456
Value w13029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76940 = c[0]; 
(void)({ const Value t178585 = P14_76940; ({ const Value t178586[] = {({ const Value t178587[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3162, undefined, t178587, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178585, NM(154), SITE(116242), t178586, uint32_t(3)); }); });
return undefined;
}
// nose 107692
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76985 = c[0]; 
for (Walk t178839(listed({Value(0.0), Value(46.0), Value(92.0)})); t178839.next();) { Value x_76986 = t178839.now();
(void)({ const Value t178840 = P14_76985; ({ const Value t178841[] = {({ const Value t178842[] = {listed({Value((num(x_76986) - (truthy(x_76986) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76986, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76986) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178843 = (num(x_76986) * 1.24); (t178843 - (truthy(x_76986) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178842, uint32_t(4)); }), TX(1400)}; invoke(t178840, NM(169), SITE(116313), t178841, uint32_t(2)); }); });
}
(void)({ const Value t178844 = P14_76985; ({ const Value t178845[] = {({ const Value t178846[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178846, uint32_t(5)); }), TX(1339)}; invoke(t178844, NM(154), SITE(116314), t178845, uint32_t(2)); }); });
(void)({ const Value t178847 = P14_76985; ({ const Value t178848[] = {({ const Value t178849[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3162, undefined, t178849, uint32_t(4)); }), TX(2304)}; invoke(t178847, NM(169), SITE(116315), t178848, uint32_t(2)); }); });
return undefined;
}
// function 107752
Value w13059(const Call& c) { Globals& G = *now_; (void)c;   const Value t_76996 = c.fn->held_()[0];   
Value shut3_76997 = ({ const Value t178869 = regex(TX(8348), ""); ({ const Value t178870[] = {t_76996}; invoke(t178869, NM(186), SITE(116326), t178870, uint32_t(1)); }); });
return f4092(({ const Value t178871[] = {({ const Value t178872 = t_76996; ({ const Value t178873[] = {regex(TX(8348), ""), TX(26)}; invoke(t178872, NM(1497), SITE(116327), t178873, uint32_t(2)); }); })}; call(G.pts2_3290, undefined, t178871, uint32_t(1)); }), shut3_76997);
}
// dash 108429
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77151 = c[0]; 
(void)({ const Value t180285 = P14_77151; ({ const Value t180286[] = {({ const Value t180287[] = {TX(8686)}; call(G.s_3291, undefined, t180287, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t180285, NM(154), SITE(116810), t180286, uint32_t(2)); }); });
(void)({ const Value t180288 = P14_77151; ({ const Value t180289[] = {({ const Value t180290[] = {TX(8687)}; call(G.s_3291, undefined, t180290, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t180288, NM(192), SITE(116811), t180289, uint32_t(4)); }); });
(void)({ const Value t180291 = P14_77151; ({ const Value t180292[] = {({ const Value t180293[] = {TX(8688)}; call(G.s_3291, undefined, t180293, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t180291, NM(156), SITE(116812), t180292, uint32_t(4)); }); });
(void)({ const Value t180294 = P14_77151; ({ const Value t180295[] = {({ const Value t180296[] = {TX(8689)}; call(G.s_3291, undefined, t180296, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t180294, NM(156), SITE(116813), t180295, uint32_t(4)); }); });
(void)({ const Value t180297 = P14_77151; ({ const Value t180298[] = {({ const Value t180299[] = {TX(8690)}; call(G.s_3291, undefined, t180299, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180297, NM(156), SITE(116814), t180298, uint32_t(4)); }); });
(void)({ const Value t180300 = P14_77151; ({ const Value t180301[] = {({ const Value t180302[] = {TX(8691)}; call(G.s_3291, undefined, t180302, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180300, NM(156), SITE(116815), t180301, uint32_t(4)); }); });
(void)({ const Value t180303 = P14_77151; ({ const Value t180304[] = {({ const Value t180305[] = {TX(8692)}; call(G.s_3291, undefined, t180305, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t180303, NM(154), SITE(116816), t180304, uint32_t(2)); }); });
for (Walk t180306(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t180306.next();) { const Value t180307 = listOf(t180306.now()); Value x_77153 = element(t180307, 0.0); Value y_77154 = element(t180307, 1.0); Value t180308 = element(t180307, 2.0); if (t180308.undef()) t180308 = Value(1.0); Value z_77155 = t180308;
{

Value A3_77157 = f13089(TX(8693), x_77153, z_77155, y_77154);
(void)({ const Value t180309 = P14_77151; ({ const Value t180310[] = {A3_77157, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t180309, NM(154), SITE(116817), t180310, uint32_t(2)); }); });
(void)({ const Value t180311 = P14_77151; ({ const Value t180312[] = {A3_77157, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t180311, NM(192), SITE(116818), t180312, uint32_t(4)); }); });
Value C3_77158 = f13089(TX(8694), x_77153, z_77155, y_77154);
(void)({ const Value t180313 = P14_77151; ({ const Value t180314[] = {C3_77158, TX(1408)}; invoke(t180313, NM(154), SITE(116819), t180314, uint32_t(2)); }); });
(void)({ const Value t180315 = P14_77151; ({ const Value t180316[] = {C3_77158, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t180315, NM(156), SITE(116820), t180316, uint32_t(4)); }); });
{ double i_77164 = 0.0;
for (; (i_77164 < 4.0); (i_77164 = (i_77164 + 1.0))) {
(void)({ const Value t180318 = P14_77151; ({ const Value t180319[] = {glue({TX(2295), Value((num(x_77153) - (((i_77164 > 2.0) ? 8.2 : 9.0) * num(z_77155)))), TX(25), Value((num(y_77154) - ((28.0 + (i_77164 * 1.9)) * num(z_77155)))), TX(8438), add(x_77153, Value((((i_77164 > 2.0) ? 8.2 : 9.0) * num(z_77155))))}), Value((0.5 * num(z_77155))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t180318, NM(156), SITE(116821), t180319, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t180320 = P14_77151; ({ const Value t180321[] = {({ const Value t180322[] = {TX(8695)}; call(G.s_3291, undefined, t180322, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180320, NM(154), SITE(116822), t180321, uint32_t(2)); }); });
(void)({ const Value t180323 = P14_77151; ({ const Value t180324[] = {({ const Value t180325[] = {TX(8696)}; call(G.s_3291, undefined, t180325, uint32_t(1)); }), TX(1408)}; invoke(t180323, NM(154), SITE(116823), t180324, uint32_t(2)); }); });
for (Walk t180326(listed({Value(60.4), Value(68.0), Value(75.6)})); t180326.next();) { Value x_77165 = t180326.now();
(void)({ const Value t180327 = P14_77151; ({ const Value t180328[] = {glue({TX(2295), Value((num(x_77165) - 2.4)), TX(8697), add(x_77165, Value(2.4)), TX(8698)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t180327, NM(156), SITE(116824), t180328, uint32_t(4)); }); });
}
(void)({ const Value t180329 = P14_77151; ({ const Value t180330[] = {({ const Value t180331[] = {TX(8699)}; call(G.s_3291, undefined, t180331, uint32_t(1)); }), TX(1408)}; invoke(t180329, NM(154), SITE(116825), t180330, uint32_t(2)); }); });
{ double i_77166 = 0.0;
for (; (i_77166 < 7.0); (i_77166 = (i_77166 + 1.0))) {
{
(void)({ const Value t180333 = P14_77151; ({ const Value t180334[] = {({ const Value t180335[] = {Value((53.4 + (i_77166 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t180335, uint32_t(5)); }), ((i_77166 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2317))}; invoke(t180333, NM(154), SITE(116826), t180334, uint32_t(2)); }); });
(void)({ const Value t180336 = P14_77151; ({ const Value t180337[] = {({ const Value t180338[] = {Value((53.4 + (i_77166 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box4_3295, undefined, t180338, uint32_t(5)); }), TX(1408), Value(0.35)}; invoke(t180336, NM(154), SITE(116827), t180337, uint32_t(3)); }); });
}
} }
{ double i_77167 = 0.0;
for (; (i_77167 < 5.0); (i_77167 = (i_77167 + 1.0))) {
{
(void)({ const Value t180340 = P14_77151; ({ const Value t180341[] = {({ const Value t180342[] = {Value(((-62.0) + (i_77167 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t180342, uint32_t(5)); }), TX(1408)}; invoke(t180340, NM(154), SITE(116828), t180341, uint32_t(2)); }); });
(void)({ const Value t180343 = P14_77151; ({ const Value t180344[] = {({ const Value t180345[] = {Value(((-62.0) + (i_77167 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t180345, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t180343, NM(156), SITE(116829), t180344, uint32_t(4)); }); });
}
} }
Value H5_77152 = ({ const Value t180346[] = {TX(8700)}; call(G.m_3292, undefined, t180346, uint32_t(1)); });
(void)({ const Value t180347 = P14_77151; ({ const Value t180348[] = {H5_77152, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180347, NM(154), SITE(116830), t180348, uint32_t(2)); }); });
(void)({ const Value t180349 = P14_77151; ({ const Value t180350[] = {H5_77152, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t180349, NM(192), SITE(116831), t180350, uint32_t(4)); }); });
(void)({ const Value t180351 = P14_77151; ({ const Value t180352[] = {H5_77152, Value(0.35), TX(1408), Value(0.7)}; invoke(t180351, NM(156), SITE(116832), t180352, uint32_t(4)); }); });
(void)({ const Value t180353 = P14_77151; ({ const Value t180354[] = {({ const Value t180355[] = {TX(8701)}; call(G.m_3292, undefined, t180355, uint32_t(1)); }), TX(1408)}; invoke(t180353, NM(154), SITE(116833), t180354, uint32_t(2)); }); });
(void)({ const Value t180356 = P14_77151; ({ const Value t180357[] = {({ const Value t180358[] = {TX(8702)}; call(G.s_3291, undefined, t180358, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t180356, NM(1709), SITE(116834), t180357, uint32_t(4)); }); });
(void)({ const Value t180359 = P14_77151; ({ const Value t180360[] = {({ const Value t180361[] = {TX(8703)}; call(G.m_3292, undefined, t180361, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t180359, NM(154), SITE(116835), t180360, uint32_t(2)); }); });
(void)({ const Value t180362 = P14_77151; ({ const Value t180363[] = {({ const Value t180364[] = {TX(8704)}; call(G.s_3291, undefined, t180364, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180362, NM(154), SITE(116836), t180363, uint32_t(2)); }); });
(void)({ const Value t180365 = P14_77151; ({ const Value t180366[] = {({ const Value t180367[] = {TX(8615)}; call(G.s_3291, undefined, t180367, uint32_t(1)); }), TX(1408)}; invoke(t180365, NM(154), SITE(116837), t180366, uint32_t(2)); }); });
(void)({ const Value t180368 = P14_77151; ({ const Value t180369[] = {({ const Value t180370[] = {TX(8705)}; call(G.s_3291, undefined, t180370, uint32_t(1)); }), TX(1408)}; invoke(t180368, NM(154), SITE(116838), t180369, uint32_t(2)); }); });
(void)({ const Value t180371 = P14_77151; ({ const Value t180372[] = {({ const Value t180373[] = {TX(8706)}; call(G.s_3291, undefined, t180373, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180371, NM(154), SITE(116839), t180372, uint32_t(2)); }); });
return undefined;
}
// tan 109948
Value f13139(Value i_77566, Value shut3_77557, Value n3_77558, Value a2_77556) { 
Value p_77567 = f13137(i_77566, shut3_77557, a2_77556, n3_77558); Value u_77568 = f13137(Value((num(i_77566) - 1.0)), shut3_77557, a2_77556, n3_77558); Value v_77569 = f13137(add(i_77566, Value(1.0)), shut3_77557, a2_77556, n3_77558); double l_77570 = ({ double t183425 = f13138(p_77567, u_77568); (t183425 + f13138(v_77569, p_77567)); });
return (truthy(({ const Value t183428 = element(p_77567, 2.0); truthy(t183428) ? t183428 : Value((!truthy(shut3_77557) && (equal(i_77566, Value(0.0)) || equal(i_77566, Value((num(n3_77558) - 1.0)))))); })) ? null : listed({Value((({ Value t183426 = element(v_77569, 0.0); (num(t183426) - num(element(u_77568, 0.0))); }) / l_77570)), Value((({ Value t183427 = element(v_77569, 1.0); (num(t183427) - num(element(u_77568, 1.0))); }) / l_77570))}));
}
// ring5 111687
Value f13225(Value x_78001, double y_78002, double r_78003, Value a2_78004, Value P14_77993) { Globals& G = *now_; 
(void)({ const Value t187073 = P14_77993; ({ const Value t187074[] = {({ const Value t187075[] = {x_78001, Value(y_78002), Value(r_78003)}; call(G.ov2_3320, undefined, t187075, uint32_t(3)); }), TX(1407)}; invoke(t187073, NM(154), SITE(119110), t187074, uint32_t(2)); }); });
(void)({ const Value t187076 = P14_77993; ({ const Value t187077[] = {({ const Value t187078[] = {x_78001, Value(y_78002), Value(r_78003)}; call(G.ov2_3320, undefined, t187078, uint32_t(3)); }), Value((y_78002 - r_78003)), Value((y_78002 + r_78003)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187076, NM(192), SITE(119111), t187077, uint32_t(4)); }); });
(void)({ const Value t187079 = P14_77993; ({ const Value t187080[] = {({ const Value t187081[] = {x_78001, Value(y_78002), Value((r_78003 * 0.82))}; call(G.ov2_3320, undefined, t187081, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t187079, NM(154), SITE(119112), t187080, uint32_t(2)); }); });
return undefined;
}
// rear 111890
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78036 = c[0]; 
Value c2_78037 = ({ const Value t187424[] = {P14_78036}; call(G.under4_3345, undefined, t187424, uint32_t(1)); });
(void)({ const Value t187425 = P14_78036; ({ const Value t187426[] = {TX(10000), Value(1.8), TX(1408), Value(1.0)}; invoke(t187425, NM(1709), SITE(119221), t187426, uint32_t(4)); }); });
(void)({ const Value t187427 = P14_78036; ({ const Value t187428[] = {({ const Value t187429[] = {TX(10001)}; call(G.shut_3318, undefined, t187429, uint32_t(1)); }), TX(1408)}; invoke(t187427, NM(169), SITE(119222), t187428, uint32_t(2)); }); });
(void)({ const Value t187430 = P14_78036; ({ const Value t187431[] = {({ const Value t187432[] = {TX(10002)}; call(G.shut_3318, undefined, t187432, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t187430, NM(1710), SITE(119223), t187431, uint32_t(4)); }); });
(void)({ const Value t187433[] = {P14_78036, TX(10003), Value(3.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187433, uint32_t(5)); });
Value l_78038 = ({ const Value t187434[] = {TX(10004)}; call(G.half2_3316, undefined, t187434, uint32_t(1)); });
(void)({ const Value t187435 = P14_78036; ({ const Value t187436[] = {l_78038, c2_78037}; invoke(t187435, NM(154), SITE(119224), t187436, uint32_t(2)); }); });
(void)({ const Value t187437 = P14_78036; ({ const Value t187438[] = {l_78038, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t187437, NM(192), SITE(119225), t187438, uint32_t(4)); }); });
Value u_78039 = ({ const Value t187439[] = {TX(10005)}; call(G.half2_3316, undefined, t187439, uint32_t(1)); });
(void)({ const Value t187440 = P14_78036; ({ const Value t187441[] = {u_78039}; invoke(t187440, NM(154), SITE(119226), t187441, uint32_t(1)); }); });
(void)({ const Value t187442 = P14_78036; ({ const Value t187443[] = {u_78039, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.0)})})}; invoke(t187442, NM(192), SITE(119227), t187443, uint32_t(4)); }); });
(void)({ const Value t187444 = P14_78036; ({ const Value t187445[] = {({ const Value t187446[] = {TX(10006)}; call(G.half2_3316, undefined, t187446, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t187444, NM(154), SITE(119228), t187445, uint32_t(3)); }); });
(void)({ const Value t187447[] = {P14_78036, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187447, uint32_t(3)); });
(void)({ const Value t187448[] = {P14_78036, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187448, uint32_t(2)); });
(void)({ const Value t187449[] = {P14_78036, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3335, undefined, t187449, uint32_t(2)); });
(void)({ const Value t187450[] = {P14_78036, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187450, uint32_t(3)); });
(void)({ const Value t187451[] = {P14_78036, Value(122.4)}; call(G.hat2_3338, undefined, t187451, uint32_t(2)); });
(void)({ const Value t187452[] = {P14_78036, ({ const Value t187453[] = {TX(10007)}; call(G.half2_3316, undefined, t187453, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3336, undefined, t187452, uint32_t(4)); });
(void)({ const Value t187454 = P14_78036; ({ const Value t187455[] = {({ const Value t187456[] = {TX(10008)}; call(G.half2_3316, undefined, t187456, uint32_t(1)); }), TX(1408)}; invoke(t187454, NM(154), SITE(119229), t187455, uint32_t(2)); }); });
(void)({ const Value t187457 = P14_78036; ({ const Value t187458[] = {({ const Value t187459[] = {TX(10009)}; call(G.shut_3318, undefined, t187459, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187457, NM(169), SITE(119230), t187458, uint32_t(2)); }); });
(void)({ const Value t187460 = P14_78036; ({ const Value t187461[] = {({ const Value t187462[] = {TX(10009)}; call(G.shut_3318, undefined, t187462, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t187460, NM(1709), SITE(119231), t187461, uint32_t(4)); }); });
(void)({ const Value t187463 = P14_78036; ({ const Value t187464[] = {({ const Value t187465[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3320, undefined, t187465, uint32_t(3)); }), TX(2317)}; invoke(t187463, NM(169), SITE(119232), t187464, uint32_t(2)); }); });
(void)({ const Value t187466 = P14_78036; ({ const Value t187467[] = {({ const Value t187468[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box5_3321, undefined, t187468, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t187466, NM(154), SITE(119233), t187467, uint32_t(2)); }); });
Value e_78040 = ({ const Value t187469[] = {TX(10010)}; call(G.shut_3318, undefined, t187469, uint32_t(1)); });
(void)({ const Value t187470 = P14_78036; ({ const Value t187471[] = {e_78040, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t187470, NM(154), SITE(119234), t187471, uint32_t(2)); }); });
(void)({ const Value t187472 = P14_78036; ({ const Value t187473[] = {e_78040, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187472, NM(192), SITE(119235), t187473, uint32_t(4)); }); });
(void)({ const Value t187474 = P14_78036; ({ const Value t187475[] = {e_78040, Value(0.4), TX(1408), Value(0.7)}; invoke(t187474, NM(156), SITE(119236), t187475, uint32_t(4)); }); });
(void)({ const Value t187476 = P14_78036; ({ const Value t187477[] = {({ const Value t187478[] = {TX(10011)}; call(G.shut_3318, undefined, t187478, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t187476, NM(154), SITE(119237), t187477, uint32_t(2)); }); });
(void)({ const Value t187479 = P14_78036; ({ const Value t187480[] = {({ const Value t187481[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3320, undefined, t187481, uint32_t(3)); }), TX(2317)}; invoke(t187479, NM(154), SITE(119238), t187480, uint32_t(2)); }); });
(void)({ const Value t187482 = P14_78036; ({ const Value t187483[] = {({ const Value t187484[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3320, undefined, t187484, uint32_t(3)); }), TX(1408)}; invoke(t187482, NM(154), SITE(119239), t187483, uint32_t(2)); }); });
(void)({ const Value t187485[] = {P14_78036, Value(32.0), Value(19.0)}; call(G.tread_3342, undefined, t187485, uint32_t(3)); });
(void)({ const Value t187486 = P14_78036; ({ const Value t187487[] = {({ const Value t187488[] = {TX(10012)}; call(G.half2_3316, undefined, t187488, uint32_t(1)); }), TX(1408)}; invoke(t187486, NM(154), SITE(119240), t187487, uint32_t(2)); }); });
(void)({ const Value t187489 = P14_78036; ({ const Value t187490[] = {TX(10013), Value(1.3), TX(1408), Value(1.0)}; invoke(t187489, NM(1709), SITE(119241), t187490, uint32_t(4)); }); });
(void)({ const Value t187491 = P14_78036; ({ const Value t187492[] = {({ const Value t187493[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3320, undefined, t187493, uint32_t(4)); }), TX(1408)}; invoke(t187491, NM(169), SITE(119242), t187492, uint32_t(2)); }); });
(void)({ const Value t187494 = P14_78036; ({ const Value t187495[] = {TX(1711), ({ const Value t187496[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3320, undefined, t187496, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187494, NM(217), SITE(119243), t187495, uint32_t(3)); }); });
(void)({ const Value t187497 = P14_78036; ({ const Value t187498[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t187497, NM(542), SITE(119244), t187498, uint32_t(4)); }); });
(void)({ const Value t187499 = P14_78036; ({ const Value t187500[] = {({ const Value t187501[] = {TX(10014)}; call(G.half2_3316, undefined, t187501, uint32_t(1)); }), TX(9955)}; invoke(t187499, NM(154), SITE(119245), t187500, uint32_t(2)); }); });
Value t_78041 = ({ const Value t187502[] = {TX(10015)}; call(G.half2_3316, undefined, t187502, uint32_t(1)); });
(void)({ const Value t187503 = P14_78036; ({ const Value t187504[] = {t_78041}; invoke(t187503, NM(154), SITE(119246), t187504, uint32_t(1)); }); });
(void)({ const Value t187505 = P14_78036; ({ const Value t187506[] = {t_78041, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187505, NM(192), SITE(119247), t187506, uint32_t(4)); }); });
(void)({ const Value t187507 = P14_78036; ({ const Value t187508[] = {t_78041, Value(0.4), TX(2299), Value(0.7)}; invoke(t187507, NM(156), SITE(119248), t187508, uint32_t(4)); }); });
(void)({ const Value t187509 = P14_78036; ({ const Value t187510[] = {({ const Value t187511[] = {TX(10016)}; call(G.half2_3316, undefined, t187511, uint32_t(1)); }), TX(1408)}; invoke(t187509, NM(154), SITE(119249), t187510, uint32_t(2)); }); });
(void)({ const Value t187512 = P14_78036; ({ const Value t187513[] = {TX(23), ({ const Value t187514[] = {TX(10017)}; call(G.shut_3318, undefined, t187514, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t187512, NM(217), SITE(119250), t187513, uint32_t(3)); }); });
(void)({ const Value t187515 = P14_78036; ({ const Value t187516[] = {({ const Value t187517[] = {TX(10018)}; call(G.arch_3317, undefined, t187517, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t187515, NM(156), SITE(119251), t187516, uint32_t(4)); }); });
return undefined;
}
// dash 113222
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78344 = c[0]; 
(void)({ const Value t189682 = P14_78344; ({ const Value t189683[] = {TX(10471), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t189682, NM(154), SITE(120072), t189683, uint32_t(2)); }); });
(void)({ const Value t189684 = P14_78344; ({ const Value t189685[] = {TX(10472), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t189684, NM(192), SITE(120073), t189685, uint32_t(4)); }); });
Value A3_78345 = TX(10473); Value M6_78346 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t189686 = P14_78344; ({ const Value t189687[] = {A3_78345, Value((-36.0)), Value((-18.0)), M6_78346}; invoke(t189686, NM(192), SITE(120074), t189687, uint32_t(4)); }); });
(void)({ const Value t189688 = P14_78344; ({ const Value t189689[] = {A3_78345, Value(0.6), TX(2336), Value(0.8)}; invoke(t189688, NM(156), SITE(120075), t189689, uint32_t(4)); }); });
(void)({ const Value t189690[] = {P14_78344, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189690, uint32_t(7)); });
(void)({ const Value t189691 = P14_78344; ({ const Value t189692[] = {TX(10474), Value((-35.0)), Value((-20.0)), M6_78346}; invoke(t189691, NM(192), SITE(120076), t189692, uint32_t(4)); }); });
(void)({ const Value t189693 = P14_78344; ({ const Value t189694[] = {TX(10475), Value(0.6), TX(2336), Value(0.7)}; invoke(t189693, NM(156), SITE(120077), t189694, uint32_t(4)); }); });
(void)({ const Value t189695 = P14_78344; ({ const Value t189696[] = {TX(10476), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t189695, NM(154), SITE(120078), t189696, uint32_t(2)); }); });
(void)({ const Value t189697 = P14_78344; ({ const Value t189698[] = {TX(10477), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189697, NM(154), SITE(120079), t189698, uint32_t(2)); }); });
(void)({ const Value t189699 = P14_78344; ({ const Value t189700[] = {TX(10478), Value(0.7), TX(2336), Value(0.7)}; invoke(t189699, NM(156), SITE(120080), t189700, uint32_t(4)); }); });
(void)({ const Value t189701 = P14_78344; ({ const Value t189702[] = {({ const Value t189703[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box6_3371, undefined, t189703, uint32_t(5)); }), TX(1408)}; invoke(t189701, NM(154), SITE(120081), t189702, uint32_t(2)); }); });
(void)({ const Value t189704 = P14_78344; ({ const Value t189705[] = {({ const Value t189706[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189706, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t189704, NM(154), SITE(120082), t189705, uint32_t(2)); }); });
for (Walk t189707(listed({Value(33.6), Value(48.4)})); t189707.next();) { Value x_78347 = t189707.now();
{
(void)({ const Value t189708 = P14_78344; ({ const Value t189709[] = {({ const Value t189710[] = {x_78347, Value((-35.6)), Value(1.7)}; call(G.ell_3370, undefined, t189710, uint32_t(3)); }), TX(2336)}; invoke(t189708, NM(154), SITE(120083), t189709, uint32_t(2)); }); });
(void)({ const Value t189711 = P14_78344; ({ const Value t189712[] = {({ const Value t189713[] = {x_78347, Value((-35.6)), Value(0.8)}; call(G.ell_3370, undefined, t189713, uint32_t(3)); }), TX(2318)}; invoke(t189711, NM(154), SITE(120084), t189712, uint32_t(2)); }); });
}
}
(void)({ const Value t189714 = P14_78344; ({ const Value t189715[] = {({ const Value t189716[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box6_3371, undefined, t189716, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189714, NM(154), SITE(120085), t189715, uint32_t(3)); }); });
{ double x_78348 = 34.6;
for (; (x_78348 < 48.0); (void)(x_78348 = (x_78348 + 1.6))) {
(void)({ const Value t189718 = P14_78344; ({ const Value t189719[] = {glue({TX(2295), Value(x_78348), TX(10479)}), Value(0.4), TX(2318), Value(0.6)}; invoke(t189718, NM(156), SITE(120086), t189719, uint32_t(4)); }); });
} }
(void)({ const Value t189720[] = {P14_78344, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3376, undefined, t189720, uint32_t(5)); });
return undefined;
}
// pale 119297
Value w13526(const Call& c) { (void)c;     Value P14_79942 = c[0]; 
return Value(less(({ Value t200609 = ({ Value t200608 = element(get(get(P14_79942, NM(107), SITE(124167)), NM(31), SITE(124168)), 0.0); add(t200608, element(get(get(P14_79942, NM(107), SITE(124169)), NM(31), SITE(124170)), 1.0)); }); add(t200609, element(get(get(P14_79942, NM(107), SITE(124171)), NM(31), SITE(124172)), 2.0)); }), Value(540.0), 1));
}
// slits 119306
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79952 = c[0]; Value x_79953 = c[1]; Value y02_79954 = c[2]; Value y12_79955 = c[3]; Value w_79956 = c[4]; Value n3_79957 = c[5]; Value t200629 = c[6]; if (t200629.undef()) t200629 = Value(true); Value both_79958 = t200629; Value t200630 = c[7]; if (t200630.undef()) t200630 = Value(0.0); Value slant_79959 = t200630; 
{ double i_79960 = 0.0;
for (; less(Value(i_79960), n3_79957, 0); (i_79960 = (i_79960 + 1.0))) {
{
Value y_79961 = add(y02_79954, Value(({ double t200633 = ({ double t200632 = (num(y12_79955) - num(y02_79954)); (t200632 * i_79960); }); (t200633 / Jmax(1.0, (num(n3_79957) - 1.0))); }))); Value d_79962 = glue({TX(2295), ({ const Value t200634[] = {Value((num(x_79953) - num(w_79956)))}; call(G.N5_3479, undefined, t200634, uint32_t(1)); }), TX(25), ({ const Value t200635[] = {y_79961}; call(G.N5_3479, undefined, t200635, uint32_t(1)); }), TX(2296), ({ const Value t200636[] = {add(x_79953, w_79956)}; call(G.N5_3479, undefined, t200636, uint32_t(1)); }), TX(25), ({ const Value t200637[] = {add(y_79961, slant_79959)}; call(G.N5_3479, undefined, t200637, uint32_t(1)); }), TX(2296), ({ const Value t200638[] = {Value((num(add(x_79953, w_79956)) - 0.8))}; call(G.N5_3479, undefined, t200638, uint32_t(1)); }), TX(25), ({ const Value t200639[] = {({ Value t200640 = add(y_79961, slant_79959); add(t200640, Value((((num(y12_79955) - num(y02_79954)) / num(n3_79957)) * 0.52))); })}; call(G.N5_3479, undefined, t200639, uint32_t(1)); }), TX(2296), ({ const Value t200641[] = {Value(((num(x_79953) - num(w_79956)) + 0.8))}; call(G.N5_3479, undefined, t200641, uint32_t(1)); }), TX(25), ({ const Value t200642[] = {add(y_79961, Value((((num(y12_79955) - num(y02_79954)) / num(n3_79957)) * 0.52)))}; call(G.N5_3479, undefined, t200642, uint32_t(1)); }), TX(2297)});
if (truthy(both_79958)) { (void)({ const Value t200643 = P14_79952; ({ const Value t200644[] = {d_79962, TX(1408), Value(0.92)}; invoke(t200643, NM(169), SITE(124187), t200644, uint32_t(3)); }); });
 } else { (void)({ const Value t200645 = P14_79952; ({ const Value t200646[] = {d_79962, TX(1408), Value(0.92)}; invoke(t200645, NM(154), SITE(124188), t200646, uint32_t(3)); }); });
 }
}
} }
return undefined;
}
// tell 120048
Value w13617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_80381 = c[0]; 
Value T4_80382 = ({ const Value t201711 = self; Value t201710 = get(t201711, NM(2290), SITE(124529)); if (!truthy(t201710)) { t201710 = construct(global(NM(369), SITE(124531)), nullptr, uint32_t(0)); set(t201711, NM(2290), t201710, SITE(124530)); } t201710; }); Value seen2_80383 = construct(global(NM(428), SITE(124532)), nullptr, uint32_t(0));
for (Walk t201712(listed({TX(659), TX(4248), TX(1708)})); t201712.next();) { Value map_80386 = t201712.now();
for (Walk t201713(element(sc_80381, map_80386)); t201713.next();) { const Value t201714 = listOf(t201713.now()); Value k_80387 = element(t201714, 0.0); Value q2_80388 = element(t201714, 1.0);
{
Value key7_80389 = add(map_80386, k_80387);
(void)({ const Value t201715 = seen2_80383; ({ const Value t201716[] = {key7_80389}; invoke(t201715, NM(432), SITE(124533), t201716, uint32_t(1)); }); });
Box* e_80390 = box(({ const Value t201717 = T4_80382; ({ const Value t201718[] = {key7_80389}; invoke(t201717, NM(147), SITE(124534), t201718, uint32_t(1)); }); }));
if ((!truthy(e_80390->v) || !equal(get(e_80390->v, NM(524), SITE(124535)), q2_80388))) {
{
(void)({ const Value t201719 = T4_80382; ({ const Value t201720[] = {key7_80389, (e_80390->v = made(SHAPE(1913), {q2_80388, map_80386, k_80387, construct(global(NM(369), SITE(124536)), nullptr, uint32_t(0))}))}; invoke(t201719, NM(150), SITE(124537), t201720, uint32_t(2)); }); });
(void)({ const Value t201721 = self; ({ const Value t201722[] = {TX(12608), get(self, NM(2333), SITE(124538)), map_80386, k_80387, made(SHAPE(1914), {get(q2_80388, NM(81), SITE(124539)), get(q2_80388, NM(11), SITE(124540)), get(q2_80388, NM(0), SITE(124541)), get(q2_80388, NM(33), SITE(124542)), get(q2_80388, NM(74), SITE(124543)), f13618(get(q2_80388, NM(62), SITE(124544))), f13618(get(q2_80388, NM(385), SITE(124545))), f13618(get(q2_80388, NM(2257), SITE(124546))), f13618(get(q2_80388, NM(859), SITE(124547))), f13618(get(q2_80388, NM(2936), SITE(124548))), lengthOf(({ const Value t201723 = get(q2_80388, NM(413), SITE(124549)); ({ const Value t201724[] = {Value(function(w13619, "", 1, {self}, 2))}; invoke(t201723, NM(4), SITE(124550), t201724, uint32_t(1)); }); }), SITE(124551)), ({ const Value t201725 = get(q2_80388, NM(218), SITE(124552)); truthy(t201725) ? t201725 : Value(array()); }), ({ const Value t201726 = get(q2_80388, NM(848), SITE(124553)); truthy(t201726) ? t201726 : Value(array()); }), ({ const Value t201728 = ({ const Value t201727 = get(q2_80388, NM(2947), SITE(124554)); truthy(t201727) ? t201727 : Value(array()); }); ({ const Value t201729[] = {Value(function(w13620, "", 1, {}, 2))}; invoke(t201728, NM(41), SITE(124555), t201729, uint32_t(1)); }); })})}; invoke(t201721, NM(935), SITE(124556), t201722, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201730 = get(q2_80388, NM(802), SITE(124557)); !truthy(t201730) ? t201730 : Value(!truthy(get(e_80390->v, NM(802), SITE(124558)))); }))) {
{
(void)({ const bool t201731 = true; set(e_80390->v, NM(802), Value(t201731), SITE(124559)); t201731; });
(void)({ const Value t201732 = self; ({ const Value t201733[] = {TX(4597), get(self, NM(2333), SITE(124560)), k_80387, f13618(get(q2_80388, NM(802), SITE(124561))), f13618(get(get(sc_80381, NM(802), SITE(124562)), NM(1283), SITE(124563)))}; invoke(t201732, NM(935), SITE(124564), t201733, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201734 = get(q2_80388, NM(1670), SITE(124565)); !truthy(t201734) ? t201734 : Value(!truthy(get(e_80390->v, NM(1670), SITE(124566)))); }))) {
{
(void)({ const bool t201735 = true; set(e_80390->v, NM(1670), Value(t201735), SITE(124567)); t201735; });
(void)({ const Value t201736 = self; ({ const Value t201737[] = {TX(2282), get(self, NM(2333), SITE(124568)), k_80387, f13618(get(q2_80388, NM(1670), SITE(124569))), f13618(get(sc_80381, NM(2935), SITE(124570)))}; invoke(t201736, NM(935), SITE(124571), t201737, uint32_t(5)); }); });
}
}
(void)({ const Value t201738 = get(q2_80388, NM(413), SITE(124572)); ({ const Value t201739[] = {Value(function(w13621, "", 2, {Value(reinterpret_cast<uint64_t>(e_80390), 0), map_80386, k_80387, self}, 2))}; invoke(t201738, NM(12), SITE(124573), t201739, uint32_t(1)); }); });
}
}
}
for (Walk t201740(get(sc_80381, NM(429), SITE(124574))); t201740.next();) { const Value t201741 = listOf(t201740.now()); Value k_80396 = element(t201741, 0.0); Value q2_80397 = element(t201741, 1.0);
{
Value key7_80398 = add(TX(6451), k_80396); Value c2_80399 = get(q2_80397, NM(1653), SITE(124575));
if (!truthy(c2_80399)) {
continue;
}
(void)({ const Value t201742 = seen2_80383; ({ const Value t201743[] = {key7_80398}; invoke(t201742, NM(432), SITE(124576), t201743, uint32_t(1)); }); });
if (!equal(({ Value t201745; t201745 = ({ const Value t201748 = ({ const Value t201746 = T4_80382; ({ const Value t201747[] = {key7_80398}; invoke(t201746, NM(147), SITE(124577), t201747, uint32_t(1)); }); }); if (t201748.none()) goto L201744; get(t201748, NM(99), SITE(124578)); }); L201744: t201745; }), c2_80399)) {
{
(void)({ const Value t201749 = T4_80382; ({ const Value t201750[] = {key7_80398, made(SHAPE(1915), {c2_80399, TX(6451), k_80396})}; invoke(t201749, NM(150), SITE(124579), t201750, uint32_t(2)); }); });
(void)({ const Value t201751 = self; ({ const Value t201752[] = {TX(12609), get(self, NM(2333), SITE(124580)), k_80396, made(SHAPE(1916), {get(q2_80397, NM(76), SITE(124581)), get(q2_80397, NM(74), SITE(124582)), get(q2_80397, NM(176), SITE(124583)), get(q2_80397, NM(605), SITE(124584)), get(c2_80399, NM(297), SITE(124585)), get(c2_80399, NM(597), SITE(124586)), get(c2_80399, NM(598), SITE(124587)), get(c2_80399, NM(599), SITE(124588)), get(get(c2_80399, NM(93), SITE(124589)), NM(1), SITE(124590)), get(c2_80399, NM(180), SITE(124591)), get(q2_80397, NM(946), SITE(124592)), f13618(get(q2_80397, NM(417), SITE(124593))), f13618(get(q2_80397, NM(191), SITE(124594)))})}; invoke(t201751, NM(935), SITE(124595), t201752, uint32_t(4)); }); });
}
}
}
}
for (Walk t201753(T4_80382); t201753.next();) { const Value t201754 = listOf(t201753.now()); Value key7_80400 = element(t201754, 0.0); Value e_80401 = element(t201754, 1.0);
if (!truthy(({ const Value t201755 = seen2_80383; ({ const Value t201756[] = {key7_80400}; invoke(t201755, NM(10), SITE(124596), t201756, uint32_t(1)); }); }))) {
{
(void)({ const Value t201757 = T4_80382; ({ const Value t201758[] = {key7_80400}; invoke(t201757, NM(471), SITE(124597), t201758, uint32_t(1)); }); });
(void)({ const Value t201759 = self; ({ const Value t201760[] = {TX(12610), get(self, NM(2333), SITE(124598)), get(e_80401, NM(41), SITE(124599)), get(e_80401, NM(107), SITE(124600))}; invoke(t201759, NM(935), SITE(124601), t201760, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201761 = get(self, NM(278), SITE(124602)); invoke(t201761, NM(514), SITE(124603), nullptr, uint32_t(0)); });
return undefined;
}
// function 120066
Value w13621(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_80390 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_80386 = c.fn->held_()[1]; const Value k_80387 = c.fn->held_()[2];  Value i_80393 = c[0]; Value n3_80394 = c[1]; 
Value mine4_80395 = ({ const Value t201769 = ({ const Value t201768 = get(i_80393, NM(417), SITE(124613)); truthy(t201768) ? t201768 : get(i_80393, NM(191), SITE(124614)); }); truthy(t201769) ? t201769 : Value(0.0); });
if (truthy(({ const Value t201772 = get(i_80393, NM(825), SITE(124615)); !truthy(t201772) ? t201772 : Value(!equal(({ const Value t201770 = get(e_80390->v, NM(413), SITE(124616)); ({ const Value t201771[] = {n3_80394}; invoke(t201770, NM(147), SITE(124617), t201771, uint32_t(1)); }); }), mine4_80395)); }))) {
{
(void)({ const Value t201773 = get(e_80390->v, NM(413), SITE(124618)); ({ const Value t201774[] = {n3_80394, mine4_80395}; invoke(t201773, NM(150), SITE(124619), t201774, uint32_t(2)); }); });
(void)({ const Value t201775 = self; ({ const Value t201776[] = {TX(12611), get(self, NM(2333), SITE(124620)), map_80386, k_80387, n3_80394, (truthy(({ const Value t201783 = get(i_80393, NM(191), SITE(124634)); truthy(t201783) ? t201783 : get(i_80393, NM(417), SITE(124635)); })) ? made(SHAPE(1918), {f13618(get(i_80393, NM(191), SITE(124621))), f13618(get(i_80393, NM(1004), SITE(124622))), f13618(({ Value t201778; t201778 = ({ const Value t201779 = get(i_80393, NM(1653), SITE(124623)); if (t201779.none()) goto L201777; get(t201779, NM(93), SITE(124624)); }); L201777: t201778; })), f13618(get(i_80393, NM(417), SITE(124625))), f13618(get(i_80393, NM(213), SITE(124626))), get(i_80393, NM(2959), SITE(124627)), get(i_80393, NM(76), SITE(124628)), ({ Value t201781; t201781 = ({ const Value t201782 = get(i_80393, NM(1653), SITE(124629)); if (t201782.none()) goto L201780; get(t201782, NM(180), SITE(124630)); }); L201780: t201781; })}) : (truthy(get(i_80393, NM(757), SITE(124633))) ? made(SHAPE(1919), {get(i_80393, NM(757), SITE(124631)), get(i_80393, NM(76), SITE(124632))}) : null))}; invoke(t201775, NM(935), SITE(124636), t201776, uint32_t(6)); }); });
}
}
return undefined;
}
// function 120740
Value w13697(const Call& c) { (void)c;     Value q2_80713 = c[0]; 
return Value(equal(get(q2_80713, NM(9), SITE(125370)), TX(138)));
}
// function 120817
Value w13709(const Call& c) { (void)c;     Value e_80760 = c[0]; 
return Value(equal(({ Value t202694; t202694 = ({ const Value t202696 = ({ const Value t202695 = e_80760; if (t202695.none()) goto L202693; get(t202695, NM(191), SITE(125454)); }); if (t202696.none()) goto L202693; get(t202696, NM(9), SITE(125455)); }); L202693: t202694; }), TX(7741)));
}
// function 123386
Value w13947(const Call& c) { (void)c;     Value c2_82215 = c[0]; 
return Value(equal(get(c2_82215, NM(107), SITE(128785)), TX(4733)));
}
// function 123571
Value w13965(const Call& c) { (void)c;   Box* list4_82310 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_82303 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_82339 = c[0]; Value i_82340 = c[1]; 
return Value(((!truthy(i_82340) || ({ double t206774 = std::fabs(({ Value t206770 = element(a2_82339, 1.0); (num(t206770) - num(element(({ Value t206769 = list4_82310->v; element(t206769, (num(i_82340) - 1.0)); }), 1.0))); })); (t206774 > ({ double t206773 = (num(({ Value t206772 = element(a2_82339, 3.0); add(t206772, element(({ Value t206771 = list4_82310->v; element(t206771, (num(i_82340) - 1.0)); }), 3.0)); })) / 2.0); (t206773 + (num(h4_82303->v) * 0.34)); })); })) || ({ double t206777 = std::fabs(({ Value t206776 = element(a2_82339, 2.0); (num(t206776) - num(element(({ Value t206775 = list4_82310->v; element(t206775, (num(i_82340) - 1.0)); }), 2.0))); })); (t206777 > (num(h4_82303->v) * 1.2)); })));
}
// tan 123823
Value f13990(double i_82510, Value shut3_82501, Value n3_82502, Value a2_82500) { 
Value p_82511 = f13988(i_82510, shut3_82501, a2_82500, n3_82502); Value u_82512 = f13988((i_82510 - 1.0), shut3_82501, a2_82500, n3_82502); Value v_82513 = f13988((i_82510 + 1.0), shut3_82501, a2_82500, n3_82502); double l_82514 = ({ double t207177 = f13989(p_82511, u_82512); (t207177 + f13989(v_82513, p_82511)); });
return (truthy(({ const Value t207180 = element(p_82511, 2.0); truthy(t207180) ? t207180 : Value((!truthy(shut3_82501) && ((i_82510 == 0.0) || (i_82510 == (num(n3_82502) - 1.0))))); })) ? null : listed({Value((({ Value t207178 = element(v_82513, 0.0); (num(t207178) - num(element(u_82512, 0.0))); }) / l_82514)), Value((({ Value t207179 = element(v_82513, 1.0); (num(t207179) - num(element(u_82512, 1.0))); }) / l_82514))}));
}
// at 123859
Value w13993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82535 = c[0]; Value h4_82536 = c[1]; Value t207210 = c[2]; if (t207210.undef()) t207210 = Value(0.0); Value o_82537 = t207210; 
double z_82538 = Jmax(8.0, (num(get(self, NM(74), SITE(129478))) - num(b_82535))); double u0_82539 = (({ double t207211 = G.F4_3641; (t207211 * num(get(self, NM(32), SITE(129479)))); }) / z_82538);
return listed({Value((({ double t207212 = G.F4_3641; (t207212 * (num(get(self, NM(32), SITE(129480))) - num(o_82537))); }) / z_82538)), Value(({ Value t207215 = ({ const Value t207213 = self; ({ const Value t207214[] = {Value(u0_82539)}; invoke(t207213, NM(38), SITE(129481), t207214, uint32_t(1)); }); }); (num(t207215) - ((G.F4_3641 * num(h4_82536)) / z_82538)); }))});
}
// door 125264
Value w14112(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82977 = c[0]; 
Value I2_82978 = TX(12976);
(void)({ const Value t209109 = D9_82977; ({ const Value t209110[] = {I2_82978, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t209109, NM(154), SITE(130408), t209110, uint32_t(2)); }); });
(void)({ const Value t209111 = D9_82977; ({ const Value t209112[] = {I2_82978, Value(0.4), TX(1408), Value(0.7)}; invoke(t209111, NM(306), SITE(130409), t209112, uint32_t(4)); }); });
(void)({ const Value t209113 = D9_82977; ({ const Value t209114[] = {({ const Value t209115 = D9_82977; ({ const Value t209116[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t209115, NM(204), SITE(130410), t209116, uint32_t(5)); }); }), TX(1408)}; invoke(t209113, NM(154), SITE(130411), t209114, uint32_t(2)); }); });
(void)({ const Value t209117 = D9_82977; ({ const Value t209118[] = {({ const Value t209119 = D9_82977; ({ const Value t209120[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t209119, NM(204), SITE(130412), t209120, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209117, NM(154), SITE(130413), t209118, uint32_t(4)); }); });
(void)({ const Value t209121 = D9_82977; ({ const Value t209122[] = {TX(12977), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t209121, NM(154), SITE(130414), t209122, uint32_t(4)); }); });
(void)({ const Value t209123 = D9_82977; ({ const Value t209124[] = {TX(12978), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t209123, NM(156), SITE(130415), t209124, uint32_t(5)); }); });
(void)({ const Value t209125 = D9_82977; ({ const Value t209126[] = {TX(12979), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t209125, NM(154), SITE(130416), t209126, uint32_t(4)); }); });
(void)({ const Value t209127 = D9_82977; ({ const Value t209128[] = {TX(12979), Value(0.4), TX(1408), Value(0.8)}; invoke(t209127, NM(306), SITE(130417), t209128, uint32_t(4)); }); });
(void)({ const Value t209129[] = {D9_82977, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3665, undefined, t209129, uint32_t(4)); });
return undefined;
}
// clamp12 125509
Value w14123(const Call& c) { (void)c;     Value x_83014 = c[0]; Value t209371 = c[1]; if (t209371.undef()) t209371 = Value(0.0); Value a2_83015 = t209371; Value t209372 = c[2]; if (t209372.undef()) t209372 = Value(1.0); Value b_83016 = t209372; 
return (less(x_83014, a2_83015, 0) ? a2_83015 : (less(x_83014, b_83016, 1) ? b_83016 : x_83014));
}
// function 125546
Value w14132(const Call& c) { (void)c;      
return undefined;
}
// dog 126101
Value w14216(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog2_3764;
}
// w 126227
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83256 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t209961 = c[0]; if (t209961.undef()) t209961 = Value(0.0); Value m3_83273 = t209961; 
return Value(Jmax(num(m3_83273), ({ double t209962 = (0.9 / num(get(self, NM(107), SITE(131073)))); (t209962 / std::sqrt(num(get(_Pen_83256->v, NM(74), SITE(131074))))); })));
}
// laptop 126966
Value w14352(const Call& c) { (void)c;     Value p_83618 = c[0]; 
(void)({ const Value t210921 = p_83618; ({ const Value t210922[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3627)}; invoke(t210921, NM(97), SITE(131623), t210922, uint32_t(5)); }); });
(void)({ const Value t210923 = p_83618; ({ const Value t210924[] = {Value(0.17), Value(0.018), Value(function(w14353, "", 1, {}, 2)), Value((-0.25))}; invoke(t210923, NM(404), SITE(131624), t210924, uint32_t(4)); }); });
return undefined;
}
// lamp6 126992
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value p_83628 = c[0]; 
(void)({ const Value t210958 = p_83628; ({ const Value t210959[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3785)}; invoke(t210958, NM(97), SITE(131641), t210959, uint32_t(5)); }); });
(void)({ const Value t210960 = p_83628; ({ const Value t210961[] = {TX(13173), TX(13174), TX(2407), Value(0.01)}; invoke(t210960, NM(755), SITE(131642), t210961, uint32_t(4)); }); });
(void)({ const Value t210962 = p_83628; ({ const Value t210963[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU58_3706), G.STEEL6_3715, Value(0.008)}; invoke(t210962, NM(146), SITE(131643), t210963, uint32_t(7)); }); });
return undefined;
}
// function 127183
Value w14382(const Call& c) { Globals& G = *now_; (void)c;   const Value o_83670 = c.fn->held_()[0];  Value p3_83672 = c[0]; 
return ({ const Value t211040[] = {p3_83672, o_83670}; call(G.hung2_3790, undefined, t211040, uint32_t(2)); });
}
// sip 127807
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value o_83960 = c[0]; Value u_83961 = c[1]; 
double s2_83962 = ({ Value t211572 = ({ const Value t211570[] = {Value(((Jmod(num(u_83961), 6.0) - 2.0) * 2.0))}; call(G.ease9_3818, undefined, t211570, uint32_t(1)); }); (num(t211572) * (1.0 - num(({ const Value t211571[] = {Value(((Jmod(num(u_83961), 6.0) - 3.6) * 2.0))}; call(G.ease9_3818, undefined, t211571, uint32_t(1)); })))); });
(void)({ const Value t211573[] = {o_83960, Value(G.STAND2_3835), Value((2.0 - (4.0 * s2_83962))), Value((4.0 - (16.0 * s2_83962))), TX(743), TX(1968)}; call(G.pose2_3851, undefined, t211573, uint32_t(6)); });
(void)({ const Value t211575 = ({ const Value t211574[] = {Value(0.24), Value(0.13), Value(s2_83962)}; call(G.mix13_3817, undefined, t211574, uint32_t(3)); }); put(o_83960, Value(11.0), t211575); t211575; });
(void)({ const Value t211577 = ({ const Value t211576[] = {Value((-0.3)), Value(0.06), Value(s2_83962)}; call(G.mix13_3817, undefined, t211576, uint32_t(3)); }); put(o_83960, Value(12.0), t211577); t211577; });
return undefined;
}
// engineGoes 128622
Value w14504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84170 = c[0]; 
Value g_84171 = get(self, NM(2929), SITE(132505)); Value x_84172 = ({ Value t212222 = get(self, NM(297), SITE(132506)); add(t212222, get(get(self, NM(99), SITE(132507)), NM(1805), SITE(132508))); }); Value v_84173 = get(self, NM(141), SITE(132509)); double up6_84174 = (equal(get(self, NM(9), SITE(132510)), TX(7993)) ? 1.7 : 0.4); Value big3_84175 = ({ const Value t212223[] = {Value(Jpow((num(({ const Value t212224 = get(get(self, NM(3180), SITE(132511)), NM(495), SITE(132512)); truthy(t212224) ? t212224 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3816, undefined, t212223, uint32_t(3)); });
(void)({ const Value t212225 = made(SHAPE(2005), {mode_84170, Value(0.0)}); set(self, NM(1884), t212225, SITE(132513)); t212225; });
(void)({ const double t212226 = (equal(mode_84170, Value(1.0)) ? 1.0 : (equal(mode_84170, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2056), Value(t212226), SITE(132514)); t212226; });
if (equal(mode_84170, Value(1.0))) {
{
(void)({ const Value t212227 = self; ({ const Value t212228[] = {get(G.BIT_3059, NM(681), SITE(132515)), x_84172, Value(up6_84174), Value((num(v_84173) * 0.9)), Value(2.5), Value((0.2 * num(big3_84175))), Value(0.05)}; invoke(t212227, NM(2930), SITE(132516), t212228, uint32_t(7)); }); });
(void)({ const Value t212229 = self; ({ const Value t212230[] = {get(G.BIT_3059, NM(3209), SITE(132517)), add(x_84172, Value(0.1)), Value(up6_84174), Value((num(v_84173) * 0.8)), Value(1.4), Value((0.1 * num(big3_84175))), Value((0.08 * num(big3_84175)))}; invoke(t212229, NM(2930), SITE(132518), t212230, uint32_t(7)); }); });
{ double n3_84176 = 0.0;
for (; (n3_84176 < 6.0); (n3_84176 = (n3_84176 + 1.0))) {
(void)({ const Value t212232 = self; ({ const Value t212233[] = {get(G.BIT_3059, NM(2931), SITE(132519)), add(x_84172, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_84174 - 0.1) + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_84173) * num(({ const Value t212234[] = {Value(0.6), Value(1.0)}; call(G.between3_3053, undefined, t212234, uint32_t(2)); })))), ({ const Value t212235[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3053, undefined, t212235, uint32_t(2)); }), Value((num(({ const Value t212236[] = {Value(0.02), Value(0.07)}; call(G.between3_3053, undefined, t212236, uint32_t(2)); })) * num(big3_84175))), Value(0.03)}; invoke(t212232, NM(2930), SITE(132520), t212233, uint32_t(7)); }); });
} }
(void)({ const double t212237 = 0.8; set(self, NM(3192), Value(t212237), SITE(132521)); t212237; });
}
}
if (equal(mode_84170, Value(2.0))) {
{ double n3_84177 = 0.0;
for (; (n3_84177 < 4.0); (n3_84177 = (n3_84177 + 1.0))) {
(void)({ const Value t212239 = self; ({ const Value t212240[] = {get(G.BIT_3059, NM(2931), SITE(132522)), add(x_84172, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_84174 - 0.1)), Value((num(v_84173) * num(({ const Value t212241[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212241, uint32_t(2)); })))), ({ const Value t212242[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3053, undefined, t212242, uint32_t(2)); }), Value((num(({ const Value t212243[] = {Value(0.03), Value(0.07)}; call(G.between3_3053, undefined, t212243, uint32_t(2)); })) * num(big3_84175))), Value(0.04)}; invoke(t212239, NM(2930), SITE(132523), t212240, uint32_t(7)); }); });
} }
}
{ double n3_84178 = (equal(mode_84170, Value(3.0)) ? 5.0 : (equal(mode_84170, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t212245 = n3_84178; n3_84178 = (t212245 - 1.0); t212245; })); ) {
(void)({ const Value t212246 = self; ({ const Value t212247[] = {Value((equal(mode_84170, Value(3.0)) ? 1.0 : 3.0)), add(x_84172, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_84171, NM(401), SITE(132524))) * 0.5)), add(v_84173, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t212248[] = {Value(0.5), Value(3.0)}; call(G.between3_3053, undefined, t212248, uint32_t(2)); }), ({ const Value t212249[] = {Value(1.4), Value(2.6)}; call(G.between3_3053, undefined, t212249, uint32_t(2)); }), Value(1.2)}; invoke(t212246, NM(762), SITE(132525), t212247, uint32_t(7)); }); });
} }
(void)({ const Value t212250 = get(self, NM(2271), SITE(132526)); const Value t212252 = get(t212250, NM(3203), SITE(132527)); const Value t212253 = add(t212252, Value(((equal(mode_84170, Value(5.0)) || equal(mode_84170, Value(2.0))) ? (-0.9) : 0.4))); set(t212250, NM(3203), t212253, SITE(132528)); t212253; });
return undefined;
}
// function 128840
Value w14527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t212774 = 0.0; set(self, NM(3187), Value(t212774), SITE(132825)); t212774; });
(void)({ const double t212775 = Jmin(num(get(self, NM(1696), SITE(132826))), 0.45); set(self, NM(1696), Value(t212775), SITE(132827)); t212775; });
return undefined;
}
// gone2 129320
Value f14553(double r_84536, double n3_84537, Value c2_84509) { 
return ({ const Value t213734 = ({ const Value t213733 = ({ const Value t213732 = ({ const Value t213731 = ({ const Value t213730 = c2_84509; !truthy(t213730) ? t213730 : Value(less(get(c2_84509, NM(1127), SITE(133680)), Value(0.75), 1)); }); !truthy(t213731) ? t213731 : Value((n3_84537 == 4.0)); }); !truthy(t213732) ? t213732 : Value((r_84536 > 0.0)); }); !truthy(t213733) ? t213733 : Value((r_84536 < 4.0)); }); !truthy(t213734) ? t213734 : get(c2_84509, NM(2655), SITE(133681)); });
}
// hex10 130194
Value w14604(const Call& c) { (void)c;     Value s2_84960 = c[0]; 
Value q2_84961 = ({ const Value t214832 = regex(TX(12601), "i"); ({ const Value t214833[] = {({ const Value t214834 = s2_84960; truthy(t214834) ? t214834 : TX(26); })}; invoke(t214832, NM(3003), SITE(134684), t214833, uint32_t(1)); }); });
return (truthy(q2_84961) ? ({ const Value t214835 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t214836[] = {Value(function(w14605, "", 1, {q2_84961}, 2))}; invoke(t214835, NM(41), SITE(134685), t214836, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// level 131019
Value w14664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85434 = c[0]; Value box10_85435 = c[1]; Value q2_85436 = c[2]; 
if (!truthy(get(q2_85436, NM(1305), SITE(135723)))) {
return get(q2_85436, NM(238), SITE(135724));
}
if (({ Value t215948 = get(box10_85435, NM(155), SITE(135725)); less(t215948, Value((num(get(box10_85435, NM(32), SITE(135726))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_85437 = ({ const Value t215949 = get(q2_85436, NM(161), SITE(135727)); !t215949.none() ? t215949 : Value(6.0); }); Value C3_85438 = ({ const bool t215953 = equal(get(q2_85436, NM(1305), SITE(135728)), Value(2.0)); !t215953 ? Value(t215953) : ({ Value t215951; t215951 = ({ const Value t215952 = element(G.ENDS_3497, i_85434); if (t215952.none()) goto L215950; get(t215952, NM(3152), SITE(135729)); }); L215950: t215951; }); }); Value D9_85439 = ({ Value t215955; t215955 = ({ const Value t215956 = C3_85438; if (t215956.none()) goto L215954; get(t215956, NM(1921), SITE(135730)); }); L215954: t215955; });
if (truthy(({ const Value t215957 = C3_85438; !truthy(t215957) ? t215957 : Value(!truthy(D9_85439)); }))) {
return ({ 0.0; undefined; });
}
double y_85440 = (truthy(C3_85438) ? ({ double t215961 = (num(get(box10_85435, NM(155), SITE(135731))) - num(foot7_85437)); (t215961 - ({ double t215960 = ({ double t215958 = (num(element(D9_85439, 2.0)) * 1.16); (t215958 - num(element(D9_85439, 1.0))); }); (t215960 * num(({ const Value t215959[] = {box10_85435}; call(G.scaleOf_3911, undefined, t215959, uint32_t(1)); }))); })); }) : ({ double t215962 = (num(get(box10_85435, NM(155), SITE(135732))) - num(foot7_85437)); (t215962 - (0.29 * num(get(box10_85435, NM(32), SITE(135733))))); }));
Value low9_85441 = ({ const Value t215963[] = {Value((y_85440 / num(get(box10_85435, NM(155), SITE(135734))))), Value(0.4), Value((truthy(C3_85438) ? 0.64 : (truthy(({ const Value t215964[] = {i_85434}; call(G.lensOf_3702, undefined, t215964, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_3909, undefined, t215963, uint32_t(3)); });
double up6_85442 = ({ double t215966 = ({ Value t215965 = get(self, NM(354), SITE(135735)); (num(t215965) * num(get(self, NM(354), SITE(135736)))); }); (t215966 * (3.0 - (2.0 * num(get(self, NM(354), SITE(135737)))))); }); double high4_85443 = Jmin(num(low9_85441), G.HIGH3_3913);
if (truthy(({ const Value t215969 = ({ const Value t215968 = C3_85438; !truthy(t215968) ? t215968 : ({ const Value t215967 = get(q2_85436, NM(445), SITE(135738)); truthy(t215967) ? t215967 : Value(less(get(self, NM(354), SITE(135739)), Value(0.0), 1)); }); }); !truthy(t215969) ? t215969 : Value(less(Value(high4_85443), low9_85441, 0)); }))) {
(void)({ const Value t215970 = listed({Value((high4_85443 * num(get(box10_85435, NM(155), SITE(135740))))), Value((num(low9_85441) * num(get(box10_85435, NM(155), SITE(135741)))))}); set(self, NM(142), t215970, SITE(135742)); t215970; });
}
return (truthy(C3_85438) ? add(low9_85441, Value(((high4_85443 - num(low9_85441)) * up6_85442))) : low9_85441);
}
// awake 132354
Value w14821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2188), SITE(137601)), Value(0.004), 1) && less(get(self, NM(3330), SITE(137602)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3329), SITE(137603)), SITE(137604)), Value(0.0), 1)));
}
// pick 132933
Value w14866(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86102 = c[0]; Value want_86103 = c[1]; Value many4_86104 = c[2]; Value t218502 = c[3]; if (t218502.undef()) t218502 = add(({ const Value t218503 = get(self, NM(3331), SITE(138309)); truthy(t218503) ? t218503 : Value(1.0); }), Value(1.0)); Value most_86105 = t218502; 
double top2_86106 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138310))))); Value S37_86107 = ({ const Value t218504 = get(self, NM(3331), SITE(138311)); truthy(t218504) ? t218504 : Value(1.0); }); Value L2_86108 = ({ const Value t218505 = element(get(self, NM(1752), SITE(138312)), g_86102); ({ const Value t218506[] = {Value(function(w14867, "", 1, {Value(top2_86106), many4_86104, most_86105, want_86103, S37_86107, self}, 2))}; invoke(t218505, NM(4), SITE(138313), t218506, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86108, SITE(138314)))) {
return null;
}
Value has8_86109 = ({ const Value t218507[] = {({ const Value t218508 = element(get(self, NM(522), SITE(138315)), g_86102); truthy(t218508) ? t218508 : Value(array()); })}; construct(global(NM(428), SITE(138316)), t218507, uint32_t(1)); }); Value w_86110 = ({ const Value t218509 = L2_86108; ({ const Value t218510[] = {Value(function(w14868, "", 1, {want_86103, has8_86109, self}, 2))}; invoke(t218509, NM(41), SITE(138317), t218510, uint32_t(1)); }); });
double r_86111 = ({ Value t218514 = ({ const Value t218511 = self; invoke(t218511, NM(1274), SITE(138318), nullptr, uint32_t(0)); }); (num(t218514) * num(({ const Value t218512 = w_86110; ({ const Value t218513[] = {Value(function(w14869, "", 2, {}, 2)), Value(0.0)}; invoke(t218512, NM(473), SITE(138319), t218513, uint32_t(2)); }); }))); }); double i_86112 = 0.0;
while ((({ double t218515 = i_86112; (t218515 < (num(lengthOf(w_86110, SITE(138320))) - 1.0)); }) && ((r_86111 = ({ double t218516 = r_86111; (t218516 - num(element(w_86110, i_86112))); })) > 0.0))) {
(i_86112 = (i_86112 + 1.0));
}
Value c2_86113 = element(L2_86108, i_86112);
(void)({ Value t218518 = get(self, NM(2677), SITE(138322)); Value t218519 = get(c2_86113, NM(1), SITE(138323)); ({ const Value t218517 = get(self, NM(304), SITE(138321)); put(t218518, t218519, t218517); t218517; }); });
if (truthy(element(get(self, NM(522), SITE(138324)), g_86102))) {
(void)({ Value t218523 = get(self, NM(522), SITE(138327)); ({ const Value t218522 = ({ const Value t218520 = element(get(self, NM(522), SITE(138325)), g_86102); ({ const Value t218521[] = {Value(function(w14870, "", 1, {c2_86113}, 2))}; invoke(t218520, NM(4), SITE(138326), t218521, uint32_t(1)); }); }); put(t218523, g_86102, t218522); t218522; }); });
}
return c2_86113;
}
// function 133337
Value w14947(const Call& c) { (void)c;     Value e_86308 = c[0]; 
return Value((({ double t219359 = ({ Value t219356 = ({ const Value t219352 = e_86308; ({ const Value t219353[] = {TX(191), TX(1654), TX(13498)}; invoke(t219352, NM(6), SITE(139083), t219353, uint32_t(3)); }); }); (num(t219356) * num(({ Value t219355 = ({ Value t219354 = get(e_86308, NM(3416), SITE(139084)); add(t219354, get(e_86308, NM(3417), SITE(139085))); }); add(t219355, Value((0.2 * num(get(e_86308, NM(223), SITE(139086)))))); }))); }); (t219359 * num(({ const Value t219357 = e_86308; ({ const Value t219358[] = {Value(60.0), Value(185.0)}; invoke(t219357, NM(368), SITE(139087), t219358, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133343
Value w14953(const Call& c) { (void)c;     Value e_86314 = c[0]; 
return Value((({ double t219410 = ({ double t219407 = ({ bool t219406 = (less(get(e_86314, NM(155), SITE(139108)), Value(1400.0), 1) && less(get(e_86314, NM(155), SITE(139109)), Value(2350.0), 0)); (double(t219406) * num(({ const Value t219404 = e_86314; ({ const Value t219405[] = {TX(13504)}; invoke(t219404, NM(6), SITE(139110), t219405, uint32_t(1)); }); }))); }); (t219407 * num(get(e_86314, NM(3416), SITE(139111)))); }); (t219410 * num(({ const Value t219408 = e_86314; ({ const Value t219409[] = {Value(85.0), Value(150.0)}; invoke(t219408, NM(368), SITE(139112), t219409, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133378
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value e_86346 = c[0]; 
return Value((({ double t219643 = ({ Value t219640 = ({ const Value t219636[] = {e_86346, TX(13519), TX(13517)}; call(G.at9_3983, undefined, t219636, uint32_t(3)); }); (num(t219640) * num(({ Value t219639 = ({ Value t219638 = ({ Value t219637 = get(e_86346, NM(3416), SITE(139223)); add(t219637, get(e_86346, NM(3417), SITE(139224))); }); add(t219638, Value((0.15 * num(get(e_86346, NM(223), SITE(139225)))))); }); add(t219639, Value((0.1 * num(get(e_86346, NM(292), SITE(139226)))))); }))); }); (t219643 * num(({ const Value t219641 = e_86346; ({ const Value t219642[] = {Value(40.0), Value(215.0)}; invoke(t219641, NM(368), SITE(139227), t219642, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133464
Value w15064(const Call& c) { (void)c;     Value e_86425 = c[0]; 
return Value((({ double t220214 = ({ double t220211 = ({ Value t220210 = ({ const Value t220206 = e_86425; ({ const Value t220207[] = {TX(1654)}; invoke(t220206, NM(6), SITE(139479), t220207, uint32_t(1)); }); }); (num(t220210) * num(({ Value t220209 = get(e_86425, NM(3416), SITE(139480)); add(t220209, Value(({ double t220208 = (0.6 * num(get(e_86425, NM(223), SITE(139481)))); (t220208 * num(get(e_86425, NM(3418), SITE(139482)))); }))); }))); }); (t220211 * (equal(get(e_86425, NM(1789), SITE(139483)), Value(0.0)) ? 0.0 : 1.0)); }); (t220214 * num(({ const Value t220212 = e_86425; ({ const Value t220213[] = {Value(155.0), Value(245.0)}; invoke(t220212, NM(368), SITE(139484), t220213, uint32_t(2)); }); }))); }) * 0.3));
}
// function 133632
Value w15172(const Call& c) { (void)c;     Value e_86541 = c[0]; 
return Value(({ double t220812 = ({ double t220809 = ({ bool t220806 = less(get(e_86541, NM(155), SITE(139767)), Value(1750.0), 1); (double(t220806) * num(({ const Value t220804 = e_86541; ({ const Value t220805[] = {TX(13504)}; invoke(t220804, NM(6), SITE(139768), t220805, uint32_t(1)); }); }))); }); (t220809 * num(({ const Value t220807 = e_86541; ({ const Value t220808[] = {Value(0.0), Value(5.0)}; invoke(t220807, NM(350), SITE(139769), t220808, uint32_t(2)); }); }))); }); (t220812 * num(({ const Value t220810 = e_86541; ({ const Value t220811[] = {Value(105.0), Value(205.0)}; invoke(t220810, NM(368), SITE(139770), t220811, uint32_t(2)); }); }))); }));
}
// function 133737
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value e_86651 = c[0]; 
return Value(({ double t221580 = ({ double t221578 = ({ Value t221575 = ({ Value t221572 = ({ Value t221570 = get(e_86651, NM(292), SITE(140193)); add(t221570, Value((0.8 * num(get(e_86651, NM(3417), SITE(140194)))))); }); add(t221572, Value((truthy(({ const Value t221571 = get(e_86651, NM(1290), SITE(140196)); truthy(t221571) ? t221571 : Value(less(get(e_86651, NM(69), SITE(140197)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86651, NM(223), SITE(140195)))) : 0.0))); }); (num(t221575) * num(({ const Value t221573 = e_86651; ({ const Value t221574[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t221573, NM(368), SITE(140198), t221574, uint32_t(3)); }); }))); }); (t221578 * num(({ const Value t221576 = e_86651; ({ const Value t221577[] = {TX(13183)}; invoke(t221576, NM(6), SITE(140199), t221577, uint32_t(1)); }); }))); }); (t221580 * num(({ const Value t221579[] = {get(e_86651, NM(70), SITE(140200)), Value(9.0), Value(15.0)}; call(G.up4_4003, undefined, t221579, uint32_t(3)); }))); }));
}
// year 133834
Value w15299(const Call& c) { Globals& G = *now_; (void)c;   const double doy_86675 = num(c.fn->held_()[0]);  Value a3_86689 = c[0]; Value b_86690 = c[1]; Value t221793 = c[2]; if (t221793.undef()) t221793 = Value(14.0); Value f3_86691 = t221793; 
double n3_86692 = 365.0; double d_86693 = Jmod(((doy_86675 - num(a3_86689)) + n3_86692), n3_86692); double L2_86694 = Jmod(((num(b_86690) - num(a3_86689)) + n3_86692), n3_86692);
return ((d_86693 <= L2_86694) ? Value(1.0) : ({ const Value t221794[] = {Value((1.0 - (Jmin((d_86693 - L2_86694), (n3_86692 - d_86693)) / num(f3_86691))))}; call(G.lim4_4002, undefined, t221794, uint32_t(1)); }));
}
// live 135000
Value w15444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223762 = ({ const Value t223761 = self; invoke(t223761, NM(3382), SITE(142240), nullptr, uint32_t(0)); }); !truthy(t223762) ? t223762 : Value((equal(get(get(get(self, NM(155), SITE(142241)), NM(3377), SITE(142242)), NM(494), SITE(142243)), TX(13496)) || !!truthy(get(get(self, NM(155), SITE(142244)), NM(3480), SITE(142245))))); });
}
// lim6 135533
Value w15485(const Call& c) { (void)c;     Value v_87473 = c[0]; Value a2_87474 = c[1]; Value b_87475 = c[2]; 
return Value(Jmax(num(a2_87474), Jmin(num(b_87475), num(v_87473))));
}
// function 135818
Value w15521(const Call& c) { (void)c;   const Value files_87583 = c.fn->held_()[0]; const Value n3_87588 = c.fn->held_()[1];  Value e_87589 = c[0]; 
return ({ const Value t224916 = global(NM(2151), SITE(143363)); ({ const Value t224917[] = {TX(13623), element(files_87583, n3_87588), e_87589}; invoke(t224916, NM(58), SITE(143364), t224917, uint32_t(3)); }); });
}
// function 136285
Value w15596(const Call& c) { (void)c;   const Value l_87814 = c.fn->held_()[0];  Value n3_87818 = c[0]; 
return ({ const Value t225550 = l_87814; ({ const Value t225551[] = {Value(function(w15597, "", 3, {n3_87818}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225550, NM(473), SITE(144020), t225551, uint32_t(2)); }); });
}
// foot7 136319
Value f15601(Value a2_87866, Value b_87867, Value l_87868, Value al_87869, Value x_87836, Value k_87839) { if (missing(al_87869)) al_87869 = Value(0.4); 
return ({ double t225912 = Jmax(2.0, (0.07 * num(k_87839))); f1825(x_87836, a2_87866, b_87867, l_87868, Value(t225912), listed({Value(8.0), Value(12.0), Value(14.0)}), al_87869); });
}
Value w15601(const Call& c) { (void)c; const Value x_87836 = c.fn->held_()[0]; const Value k_87839 = c.fn->held_()[1]; return Value(f15601(c[0], c[1], c[2], c[3], x_87836, k_87839)); }
// function 136630
Value w15614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_87982 = c[0]; Value i_87983 = c[1]; 
return listed({r_87982, element(get(self, NM(1741), SITE(144334)), i_87983)});
}
// hose 136791
Value w15622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88047 = c[0]; Value before2_88048 = c[1]; 
const Value t226218 = get(self, NM(141), SITE(144476)); needObject(t226218); Value k_88049 = get(t226218, NM(107), SITE(144477)); Value X_88050 = get(t226218, NM(76), SITE(144478)); Value g_88051 = get(get(self, NM(141), SITE(144479)), NM(33), SITE(144480)); Value A3_88052 = ({ Value t226219 = G.ART_1119; element(t226219, get(self, NM(78), SITE(144481))); }); Value E2_88053 = ({ Value t226221; t226221 = ({ const Value t226222 = get(A3_88052, NM(1018), SITE(144482)); if (t226222.none()) goto L226220; element(t226222, 0.0); }); L226220: t226221; });
if ((!truthy(E2_88053) || equal(get(get(self, NM(2108), SITE(144483)), NM(9), SITE(144484)), TX(7993)))) {
return undefined;
}
bool tall_88054 = less(get(E2_88053, NM(33), SITE(144485)), Value(1.6), 1); bool side7_88055 = (!tall_88054 && ({ Value t226223 = get(E2_88053, NM(0), SITE(144486)); less(t226223, add(get(A3_88052, NM(509), SITE(144487)), Value(0.5)), 1); })); double shake_88056 = (({ double t226224 = std::sin((num(get(self, NM(94), SITE(144488))) * 47.0)); (t226224 * num(get(self, NM(539), SITE(144489)))); }) * 0.5); double r_88058 = Jmax(5.0, (0.17 * num(k_88049)));
if (equal(Value(side7_88055), before2_88048)) {
return undefined;
}
if (side7_88055) {
{
double d_88070 = (({ Value t226225 = get(E2_88053, NM(0), SITE(144490)); less(t226225, add(get(element(get(A3_88052, NM(552), SITE(144491)), 0.0), NM(97), SITE(144492)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_88071 = ({ Value t226227 = ({ const Value t226226[] = {get(E2_88053, NM(0), SITE(144493))}; call(X_88050, undefined, t226226, uint32_t(1)); }); (num(t226227) - ((0.1 * d_88070) * num(k_88049))); }); double y2_88072 = (num(g_88051) - (num(get(E2_88053, NM(33), SITE(144494))) * num(k_88049)));
(void)f15623(Value(function(w15625, "", 0, {x_88047, Value(a3_88071), Value(d_88070), k_88049, Value(y2_88072), Value(shake_88056), g_88051}, 2)), (r_88058 * 0.85), x_88047, k_88049);
(void)f15624(Value(a3_88071), y2_88072, ((d_88070 > 0.0) ? 0.0 : M_PI), x_88047, k_88049, r_88058);
(void)({ const Value t226228 = TX(13280); set(x_88047, NM(49), t226228, SITE(144495)); t226228; });
(void)({ const Value t226229 = G.INK8_4055; set(x_88047, NM(131), t226229, SITE(144496)); t226229; });
(void)({ const Value t226230 = x_88047; invoke(t226230, NM(132), SITE(144497), nullptr, uint32_t(0)); });
(void)({ const Value t226231 = x_88047; ({ const Value t226232[] = {Value((a3_88071 - (((d_88070 > 0.0) ? 0.5 : (-0.22)) * num(k_88049)))), Value((num(g_88051) - (0.05 * num(k_88049)))), Value((0.28 * num(k_88049))), Value((0.06 * num(k_88049)))}; invoke(t226231, NM(227), SITE(144498), t226232, uint32_t(4)); }); });
(void)({ const Value t226233 = x_88047; invoke(t226233, NM(134), SITE(144499), nullptr, uint32_t(0)); });
(void)({ const Value t226234 = x_88047; invoke(t226234, NM(136), SITE(144500), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall_88054) {
{
Value a3_88073 = ({ const Value t226235[] = {get(E2_88053, NM(0), SITE(144501))}; call(X_88050, undefined, t226235, uint32_t(1)); }); double y2_88074 = (num(g_88051) - (num(add(get(E2_88053, NM(33), SITE(144502)), Value(0.14))) * num(k_88049)));
(void)f15623(Value(function(w15626, "", 0, {x_88047, a3_88073, Value(y2_88074), k_88049, Value(shake_88056)}, 2)), (r_88058 * 1.3), x_88047, k_88049);
(void)f15624(a3_88073, y2_88074, ((-M_PI) / 2.0), x_88047, k_88049, r_88058);
return undefined;
}
}
double a2_88060 = ({ Value t226238 = ({ const Value t226236[] = {Value(({ Value t226237 = get(E2_88053, NM(0), SITE(144503)); Jmin(num(t226237), num(get(A3_88052, NM(509), SITE(144504)))); }))}; call(X_88050, undefined, t226236, uint32_t(1)); }); (num(t226238) - (0.1 * num(k_88049))); }); double y_88061 = (num(g_88051) - (num(get(E2_88053, NM(33), SITE(144505))) * num(k_88049))); double b_88062 = (a2_88060 - (0.72 * num(k_88049)));
(void)f15623(Value(function(w15627, "", 0, {x_88047, Value(a2_88060), k_88049, Value(y_88061), Value(b_88062), Value(shake_88056)}, 2)), r_88058, x_88047, k_88049);
(void)({ const Value t226239 = G.STEEL7_4058; set(x_88047, NM(131), t226239, SITE(144506)); t226239; });
(void)({ const double t226240 = Jmax(1.2, (0.035 * num(k_88049))); set(x_88047, NM(135), Value(t226240), SITE(144507)); t226240; });
(void)({ const Value t226241 = x_88047; invoke(t226241, NM(132), SITE(144508), nullptr, uint32_t(0)); });
(void)({ const Value t226242 = x_88047; ({ const Value t226243[] = {Value((a2_88060 - (0.17 * num(k_88049)))), Value((y_88061 + (0.05 * num(k_88049))))}; invoke(t226242, NM(139), SITE(144509), t226243, uint32_t(2)); }); });
(void)({ const Value t226244 = x_88047; ({ const Value t226245[] = {Value((a2_88060 - (0.17 * num(k_88049)))), Value((num(g_88051) - 1.0))}; invoke(t226244, NM(138), SITE(144510), t226245, uint32_t(2)); }); });
(void)({ const Value t226246 = x_88047; ({ const Value t226247[] = {Value((a2_88060 - (0.32 * num(k_88049)))), Value((num(g_88051) - 1.0))}; invoke(t226246, NM(139), SITE(144511), t226247, uint32_t(2)); }); });
(void)({ const Value t226248 = x_88047; ({ const Value t226249[] = {Value((a2_88060 - (0.02 * num(k_88049)))), Value((num(g_88051) - 1.0))}; invoke(t226248, NM(138), SITE(144512), t226249, uint32_t(2)); }); });
(void)({ const Value t226250 = x_88047; invoke(t226250, NM(136), SITE(144513), nullptr, uint32_t(0)); });
(void)f15624(Value(a2_88060), y_88061, 0.0, x_88047, k_88049, r_88058);
return undefined;
}
// step 138720
Value w15795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_88898 = c[0]; Value now3_88899 = c[1]; 
double dt_88900 = (truthy(get(self, NM(93), SITE(147373))) ? Jmin(0.2, ((num(now3_88899) - num(get(self, NM(93), SITE(147372)))) / 1000.0)) : 0.0);
(void)({ const Value t228905 = now3_88899; set(self, NM(93), t228905, SITE(147374)); t228905; });

if (equal(get(self, NM(523), SITE(147375)), null)) {
{
(void)({ const double t228906 = f15796(raw_88898); set(self, NM(523), Value(t228906), SITE(147376)); t228906; });
(void)({ const Value t228907 = raw_88898; set(self, NM(141), t228907, SITE(147377)); t228907; });
}
}
(void)({ const Value t228908 = self; const Value t228910 = get(t228908, NM(141), SITE(147378)); const Value t228911 = add(t228910, Value(((num(raw_88898) - num(get(self, NM(141), SITE(147379)))) * (1.0 - std::exp(((-dt_88900) / 0.05)))))); set(t228908, NM(141), t228911, SITE(147380)); t228911; });
double d_88902 = ({ Value t228912 = get(self, NM(141), SITE(147381)); (num(t228912) - num(get(self, NM(523), SITE(147382)))); });
(void)({ const double t228913 = d_88902; set(self, NM(3131), Value(t228913), SITE(147383)); t228913; });
if ((std::fabs(d_88902) < G.BACK4_4111)) {
{
(void)({ const double t228914 = 0.0; set(self, NM(892), Value(t228914), SITE(147384)); t228914; });
(void)({ const double t228915 = f15796(add(get(self, NM(523), SITE(147385)), Value((d_88902 * (1.0 - std::exp(((-dt_88900) / 6.0))))))); set(self, NM(523), Value(t228915), SITE(147386)); t228915; });
}
}
if ((!truthy(get(self, NM(892), SITE(147387))) && (std::fabs(d_88902) > G.OUT4_4110))) {
{
(void)({ const double t228916 = Jsign(d_88902); set(self, NM(892), Value(t228916), SITE(147388)); t228916; });
if (truthy(({ const Value t228917 = self; invoke(t228917, NM(1560), SITE(147389), nullptr, uint32_t(0)); }))) {
(void)({ const Value t228918 = self; ({ const Value t228919[] = {get(self, NM(892), SITE(147390))}; invoke(t228918, NM(2248), SITE(147391), t228919, uint32_t(1)); }); });
}
}
}
return undefined;
}
// round52 139847
Value w15869(const Call& c) { (void)c;     Value v_89108 = c[0]; 
return Value((less(v_89108, Value(200.0), 0) ? (Jround((num(v_89108) / 5.0)) * 5.0) : (less(v_89108, Value(5000.0), 0) ? (Jround((num(v_89108) / 25.0)) * 25.0) : (Jround((num(v_89108) / 250.0)) * 250.0))));
}
// function 140240
Value w15942(const Call& c) { (void)c;   const Value id_89255 = c.fn->held_()[0];  Value l_89256 = c[0]; 
return Value(equal(get(l_89256, NM(86), SITE(148078)), id_89255));
}
// ok 140706
Value w16030(const Call& c) { (void)c;     Value s2_89378 = c[0]; 
return ({ const Value t230039 = get(s2_89378, NM(1363), SITE(148245)); ({ const Value t230040[] = {Value(function(w16031, "", 1, {s2_89378}, 2))}; invoke(t230039, NM(8), SITE(148246), t230040, uint32_t(1)); }); });
}
// fits 141603
Value w16169(const Call& c) { (void)c;     Value i_89681 = c[0]; 
return Value(!truthy(({ const Value t231229 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t231230[] = {i_89681}; invoke(t231229, NM(241), SITE(149151), t231230, uint32_t(1)); }); })));
}
// function 142713
Value w16261(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89887 = c[0]; 
return ({ const Value t231927[] = {get(c3_89887, NM(78), SITE(149928))}; call(G.roadable_4227, undefined, t231927, uint32_t(1)); });
}
// function 142811
Value w16352(const Call& c) { Globals& G = *now_; (void)c;     const Value t232601 = listOf(c[0]); Value k_90038 = element(t232601, 0.0); Value v_90039 = element(t232601, 1.0); 
return listed({({ const Value t232602[] = {k_90038}; call(G.cap2_4214, undefined, t232602, uint32_t(1)); }), ({ const Value t232603[] = {v_90039}; call(G.money_4150, undefined, t232603, uint32_t(1)); })});
}
// DEEP 143144
Value w16418(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4388);
}
// lifting 143785
Value w16477(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4410;
}
// function 144197
Value w16514(const Call& c) { (void)c;     Value c2_90452 = c[0]; 
return ({ const Value t233702 = get(c2_90452, NM(571), SITE(151887)); ({ const Value t233703[] = {({ const Value t233704 = c2_90452; ({ const Value t233705[] = {add(get(get(get(get(c2_90452, NM(601), SITE(151888)), NM(6), SITE(151889)), NM(2043), SITE(151890)), NM(0), SITE(151891)), Value(0.1))}; invoke(t233704, NM(76), SITE(151892), t233705, uint32_t(1)); }); }), Value(({ Value t233706 = get(get(c2_90452, NM(2067), SITE(151893)), NM(799), SITE(151894)); (num(t233706) - (3.2 * num(get(get(c2_90452, NM(2067), SITE(151895)), NM(107), SITE(151896))))); })), Value(function(w16515, "", 1, {c2_90452}, 2))}; invoke(t233702, NM(6), SITE(151897), t233703, uint32_t(3)); }); });
}
// face3 144723
Value w16618(const Call& c) { Globals& G = *now_; (void)c;     Value p_90634 = c[0]; Value t_90635 = c[1]; Value f3_90636 = c[2]; Value d_90637 = c[3]; Value up6_90638 = c[4]; Value ear_90639 = c[5]; 
(void)({ const Value t234141 = p_90634; ({ const Value t234142[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_90639)}), listed({Value((-0.015)), Value(0.06)})}), f3_90636}; invoke(t234141, NM(571), SITE(152200), t234142, uint32_t(2)); }); });
(void)({ const Value t234143 = p_90634; ({ const Value t234144[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_90636}; invoke(t234143, NM(571), SITE(152201), t234144, uint32_t(2)); }); });
(void)({ const Value t234145 = p_90634; ({ const Value t234146[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_90636}; invoke(t234145, NM(586), SITE(152202), t234146, uint32_t(5)); }); });
(void)({ const Value t234147 = p_90634; ({ const Value t234148[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14691), Value(0.0)}; invoke(t234147, NM(586), SITE(152203), t234148, uint32_t(6)); }); });
(void)({ const Value t234149 = p_90634; ({ const Value t234150[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14697), Value(0.0)}; invoke(t234149, NM(571), SITE(152204), t234150, uint32_t(3)); }); });
for (Walk t234151(listed({Value((-0.03)), Value(0.03)})); t234151.next();) { Value a2_90640 = t234151.now();
if (truthy(({ const Value t234152 = up6_90638; !truthy(t234152) ? t234152 : Value((Jmod(num(t_90635), 4.7) > 0.14)); }))) { (void)({ const Value t234153 = p_90634; ({ const Value t234154[] = {a2_90640, Value(0.018), Value(0.011), Value(0.012), TX(14698), G.INK11_4443, Value(0.004)}; invoke(t234153, NM(586), SITE(152205), t234154, uint32_t(7)); }); });
 } else { (void)({ const Value t234155 = p_90634; ({ const Value t234156[] = {listed({listed({Value((num(a2_90640) - 0.012)), Value(0.017)}), listed({a2_90640, Value(0.013)}), listed({add(a2_90640, Value(0.012)), Value(0.017)})}), d_90637, Value(0.006)}; invoke(t234155, NM(156), SITE(152206), t234156, uint32_t(3)); }); });
 }
}
(void)({ const Value t234157 = p_90634; ({ const Value t234158[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_90637, Value(0.008)}; invoke(t234157, NM(156), SITE(152207), t234158, uint32_t(3)); }); });
return undefined;
}
// state 145618
Value w16787(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4527;
}
// function 146099
Value w16824(const Call& c) { (void)c;   const Value r_91072 = c.fn->held_()[0]; const Value c2_91066 = c.fn->held_()[1]; Box* n3_91070 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_91075 = c[0]; 
return ({ const Value t235244 = p_91075; ({ const Value t235245[] = {Value(0.0), Value(0.0), Value(function(w16825, "", 1, {r_91072}, 2)), ({ double t235248 = ({ Value t235247 = get(c2_91066, NM(93), SITE(153084)); (num(t235247) * (1.4 + (1.2 * num(({ const Value t235246[] = {Value(3.0)}; call(r_91072, undefined, t235246, uint32_t(1)); }))))); }); add(Value(t235248), n3_91070->v); })}; invoke(t235244, NM(404), SITE(153085), t235245, uint32_t(4)); }); });
}
// function 146214
Value w16844(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91116 = c[0]; 
return ({ const Value t235360[] = {p3_91116, Value(0.14), TX(3790)}; call(G.spanner_3748, undefined, t235360, uint32_t(3)); });
}
// function 147445
Value w17015(const Call& c) { (void)c;   const double L2_91540 = num(c.fn->held_()[0]); const Value R3_91538 = c.fn->held_()[1];  Value p2_91542 = c[0]; 
{ double a2_91543 = (-0.2);
for (; (a2_91543 < L2_91540); (void)(a2_91543 = (a2_91543 + 0.5))) {
(void)({ const Value t236706 = p2_91542; ({ const Value t236707[] = {Value(a2_91543), Value((0.7 + (num(call(R3_91538, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2251), Value(double(i32((70.0 + (num(call(R3_91538, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((100.0 + (num(call(R3_91538, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(25), Value(double(i32((66.0 + (num(call(R3_91538, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236706, NM(80), SITE(154053), t236707, uint32_t(5)); }); });
} }
(void)({ const Value t236708 = p2_91542; ({ const Value t236709[] = {Value(0.0), Value(0.0), Value(L2_91540), Value(0.8), TX(15007), Value(0.0)}; invoke(t236708, NM(97), SITE(154054), t236709, uint32_t(6)); }); });
(void)({ const Value t236710 = p2_91542; ({ const Value t236711[] = {Value(0.0), Value(0.2), Value(L2_91540), Value(0.3), TX(2498), Value(0.0)}; invoke(t236710, NM(97), SITE(154055), t236711, uint32_t(6)); }); });
(void)({ const Value t236712 = p2_91542; ({ const Value t236713[] = {Value(0.0), Value(0.26), Value(L2_91540), Value(0.05), TX(3853), Value(0.0)}; invoke(t236712, NM(97), SITE(154056), t236713, uint32_t(6)); }); });
{ double a2_91544 = 0.1;
for (; (a2_91544 < L2_91540); (void)(a2_91544 = (a2_91544 + 1.5))) {
(void)({ const Value t236715 = p2_91542; ({ const Value t236716[] = {Value(a2_91544), Value(0.0), Value(0.06), Value(2.1), TX(2407), Value(0.0)}; invoke(t236715, NM(97), SITE(154057), t236716, uint32_t(6)); }); });
} }
{ double y_91545 = 0.55;
for (; (y_91545 < 2.1); (void)(y_91545 = (y_91545 + 0.13))) {
(void)({ const Value t236718 = p2_91542; ({ const Value t236719[] = {listed({listed({Value(0.0), Value(y_91545)}), listed({Value(L2_91540), Value(y_91545)})}), TX(15008), Value(0.007)}; invoke(t236718, NM(156), SITE(154058), t236719, uint32_t(3)); }); });
} }
{ double a2_91546 = 0.0;
for (; (a2_91546 < L2_91540); (void)(a2_91546 = (a2_91546 + 0.13))) {
(void)({ const Value t236721 = p2_91542; ({ const Value t236722[] = {listed({listed({Value(a2_91546), Value(0.5)}), listed({Value(a2_91546), Value(2.1)})}), TX(15009), Value(0.006)}; invoke(t236721, NM(156), SITE(154059), t236722, uint32_t(3)); }); });
} }
(void)({ const Value t236723 = p2_91542; ({ const Value t236724[] = {Value((L2_91540 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(3880)}; invoke(t236723, NM(97), SITE(154060), t236724, uint32_t(5)); }); });
(void)({ const Value t236725 = p2_91542; ({ const Value t236726[] = {TX(15010), Value(((L2_91540 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(13209), TX(34), Value(600.0)}; invoke(t236725, NM(93), SITE(154061), t236726, uint32_t(7)); }); });
(void)({ const Value t236727 = p2_91542; ({ const Value t236728[] = {TX(15011), Value(((L2_91540 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(2407)}; invoke(t236727, NM(93), SITE(154062), t236728, uint32_t(5)); }); });
return undefined;
}
// plan 147507
Value w17020(const Call& c) { (void)c;     Value i_91567 = c[0]; Value wide4_91568 = c[1]; Value G14_91569 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), get(G14_91569, NM(99), SITE(154081)), Value((num(get(G14_91569, NM(99), SITE(154082))) - 2.2)), add(get(G14_91569, NM(99), SITE(154083)), Value(2.2)), Value((num(get(G14_91569, NM(99), SITE(154084))) - 2.6)), Value((num(get(G14_91569, NM(99), SITE(154085))) - 1.35))});
}
// function 147525
Value w17025(const Call& c) { (void)c;   const double L2_91582 = num(c.fn->held_()[0]); const Value R3_91580 = c.fn->held_()[1];  Value p2_91586 = c[0]; 
{ double a2_91587 = (-0.3);
for (; (a2_91587 < L2_91582); (void)(a2_91587 = (a2_91587 + 0.7))) {
(void)({ const Value t236810 = p2_91586; ({ const Value t236811[] = {Value(a2_91587), Value((0.25 + (num(call(R3_91580, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(15018), Value(0.0)}; invoke(t236810, NM(80), SITE(154115), t236811, uint32_t(5)); }); });
} }
(void)({ const Value t236812 = p2_91586; ({ const Value t236813[] = {Value(0.0), Value(0.0), Value(L2_91582), Value(0.45), TX(15019), Value(0.0)}; invoke(t236812, NM(97), SITE(154116), t236813, uint32_t(6)); }); });
{ double a2_91588 = 0.2;
for (; (a2_91588 < L2_91582); (void)(a2_91588 = (a2_91588 + 1.3))) {
(void)({ const Value t236815 = p2_91586; ({ const Value t236816[] = {Value(a2_91588), Value(0.3), Value(0.07), Value(0.62), TX(15020), Value(0.0)}; invoke(t236815, NM(97), SITE(154117), t236816, uint32_t(6)); }); });
} }
for (Walk t236817(listed({Value(0.5), Value(0.74)})); t236817.next();) { Value y_91589 = t236817.now();
(void)({ const Value t236818 = p2_91586; ({ const Value t236819[] = {listed({listed({Value(0.0), y_91589}), listed({Value(L2_91582), y_91589})}), TX(14972), Value(0.008)}; invoke(t236818, NM(156), SITE(154118), t236819, uint32_t(3)); }); });
}
(void)({ const Value t236820 = p2_91586; ({ const Value t236821[] = {Value((L2_91582 - 0.95)), Value(0.42), Value(function(w17026, "", 1, {}, 2))}; invoke(t236820, NM(404), SITE(154119), t236821, uint32_t(3)); }); });
return undefined;
}
// function 149207
Value w17159(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91946 = c[0]; 
return ({ const Value t237476[] = {p2_91946}; call(G.creeper_3729, undefined, t237476, uint32_t(1)); });
}
// function 149363
Value w17208(const Call& c) { (void)c;   const Value u_92084 = c.fn->held_()[0]; const Value t_92081 = c.fn->held_()[1];  Value p_92085 = c[0]; 
return ({ const Value t237826 = p_92085; ({ const Value t237827[] = {u_92084, Value(0.0), Value(function(w17209, "", 1, {t_92081}, 2))}; invoke(t237826, NM(404), SITE(154812), t237827, uint32_t(3)); }); });
}
// ctx 150463
Value w17375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2428), {get(self, NM(418), SITE(156175)), get(self, NM(398), SITE(156176)), get(get(self, NM(141), SITE(156177)), NM(86), SITE(156178)), ({ const Value t239306 = get(get(self, NM(524), SITE(156179)), NM(990), SITE(156180)); truthy(t239306) ? t239306 : Value(0.0); }), get(get(self, NM(141), SITE(156181)), NM(878), SITE(156182))});
}
// function 153462
Value w17832(const Call& c) { (void)c;     Value q2_94147 = c[0]; 
return Value(!equal(element(q2_94147, 0.0), TX(2598)));
}
// function 154019
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94362 = c[0]; 
(void)({ const Value t244308 = p3_94362; ({ const Value t244309[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t244308, NM(281), SITE(160209), t244309, uint32_t(4)); }); });
(void)({ const Value t244310 = p3_94362; ({ const Value t244311[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_4882, Value(0.0135)}; invoke(t244310, NM(146), SITE(160210), t244311, uint32_t(7)); }); });
(void)({ const Value t244312 = p3_94362; ({ const Value t244313[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(15637), Value(0.009)}; invoke(t244312, NM(146), SITE(160211), t244313, uint32_t(7)); }); });
(void)({ const Value t244314 = p3_94362; ({ const Value t244315[] = {TX(15638), ({ const Value t244316 = p3_94362; ({ const Value t244317[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(15511)}), listed({Value(0.4), TX(15639)}), listed({Value(1.0), TX(15640)})}; invoke(t244316, NM(192), SITE(160212), t244317, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t244314, NM(755), SITE(160213), t244315, uint32_t(4)); }); });
(void)({ const Value t244318 = p3_94362; ({ const Value t244319[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(15641), G.INK20_4882, Value(0.0014)}; invoke(t244318, NM(586), SITE(160214), t244319, uint32_t(7)); }); });
(void)({ const Value t244320 = p3_94362; ({ const Value t244321[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(15515), Value(0.0)}; invoke(t244320, NM(586), SITE(160215), t244321, uint32_t(6)); }); });
return undefined;
}
// board8 154435
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value p_94686 = c[0]; Value w_94687 = c[1]; Value h4_94688 = c[2]; Value t244963 = c[3]; if (t244963.undef()) t244963 = Value(0.0); Value y_94689 = t244963; 
(void)({ const Value t244964 = p_94686; ({ const Value t244965[] = {Value((-0.05)), Value((num(y_94689) - 0.05)), add(w_94687, Value(0.1)), add(h4_94688, Value(0.1)), TX(15698), Value(0.0)}; invoke(t244964, NM(97), SITE(160548), t244965, uint32_t(6)); }); });
{ double i_94690 = 0.0;
for (; ({ double t244967 = (i_94690 * 0.19); less(Value(t244967), add(h4_94688, Value(0.1)), 0); }); (i_94690 = (i_94690 + 1.0))) {
{
(void)({ const Value t244968 = p_94686; ({ const Value t244969[] = {listed({listed({Value(0.0), add(y_94689, Value((i_94690 * 0.19)))}), listed({w_94687, add(y_94689, Value((i_94690 * 0.19)))})}), TX(15699), Value(0.004)}; invoke(t244968, NM(156), SITE(160549), t244969, uint32_t(3)); }); });
{ double n3_94691 = 0.0;
for (; (n3_94691 < 9.0); (n3_94691 = (n3_94691 + 1.0))) {
{
double a2_94692 = (num(({ const Value t244971[] = {Value(i_94690), Value(n3_94691)}; call(G.hash_29, undefined, t244971, uint32_t(2)); })) * num(w_94687)); Value b_94693 = ({ Value t244973 = add(add(y_94689, Value((i_94690 * 0.19))), Value(0.02)); add(t244973, Value((0.15 * num(({ const Value t244972[] = {Value(i_94690), Value(n3_94691), Value(2.0)}; call(G.hash_29, undefined, t244972, uint32_t(3)); }))))); });
(void)({ const Value t244974 = p_94686; ({ const Value t244975[] = {listed({listed({Value(a2_94692), b_94693}), listed({Value(((a2_94692 + 0.1) + (0.2 * num(({ const Value t244976[] = {Value(i_94690), Value(n3_94691), Value(3.0)}; call(G.hash_29, undefined, t244976, uint32_t(3)); }))))), add(b_94693, Value(0.004))})}), TX(15700), Value(0.0025)}; invoke(t244974, NM(156), SITE(160550), t244975, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 154739
Value w18001(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94816 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94817 = c[0]; 
return ({ const Value t245348[] = {p3_94817, Value((0.16 + (0.022 * num(i_94816->v))))}; call(G.spanner_3748, undefined, t245348, uint32_t(2)); });
}
// function 154855
Value w18025(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94876 = c[0]; 
(void)({ const Value t245438 = p2_94876; ({ const Value t245439[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(15754), G.INK21_4904, Value(0.003)}; invoke(t245438, NM(586), SITE(160740), t245439, uint32_t(7)); }); });
(void)({ const Value t245440 = p2_94876; ({ const Value t245441[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(15770), Value(0.0)}; invoke(t245440, NM(586), SITE(160741), t245441, uint32_t(6)); }); });
for (Walk t245442(listed({listed({Value((-0.03)), Value(0.01), TX(3996)}), listed({Value(0.02), Value((-0.012)), TX(15771)}), listed({Value(0.035), Value(0.02), TX(15772)})})); t245442.next();) { const Value t245443 = listOf(t245442.now()); Value a2_94877 = element(t245443, 0.0); Value b_94878 = element(t245443, 1.0); Value c2_94879 = element(t245443, 2.0);
(void)({ const Value t245444 = p2_94876; ({ const Value t245445[] = {a2_94877, b_94878, Value(0.017), c2_94879, G.INK21_4904, Value(0.002)}; invoke(t245444, NM(80), SITE(160742), t245445, uint32_t(6)); }); });
}
return undefined;
}
// live 155023
Value w18050(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94941 = c.fn->held_()[0];  Value p_94942 = c[0]; Value t_94943 = c[1]; 
(void)({ const Value t245634[] = {p_94942, get(q2_94941, NM(815), SITE(160835)), Value(7.0)}; call(G.auto_4918, undefined, t245634, uint32_t(3)); });
Value u_94944 = ({ const Value t245635[] = {Value((num(t_94943) / 3.0))}; call(G.clamp49_4905, undefined, t245635, uint32_t(1)); }); Value x_94945 = ({ const Value t245636[] = {Value((-1.1)), Value(2.1), u_94944}; call(G.mix38_4906, undefined, t245636, uint32_t(3)); }); double tilt2_94946 = (less(t_94943, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t245637[] = {t_94943, Value(3.0), Value(3.25)}; call(G.st3_4861, undefined, t245637, uint32_t(3)); })))));
(void)({ const Value t245638[] = {p_94942, Value((num(x_94945) - 0.72)), TX(15789), ({ Obj* t245639 = object(3); t245639->put(NM(93), t_94943); t245639->put(NM(85), Value(1.0)); copyInto(t245639, (less(t_94943, Value(3.0), 0) ? made(SHAPE(2516), {Value((num(x_94945) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_94943, Value(5.8), 0) ? made(SHAPE(795), {made(SHAPE(1246), {listed({Value((0.46 + ({ double t245641 = (0.05 * num(({ const Value t245640[] = {Value((num(t_94943) * 9.0))}; call(G.sin9_4909, undefined, t245640, uint32_t(1)); }))); (t245641 * (less(t_94943, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t245643 = (0.1 * num(({ const Value t245642[] = {Value((num(t_94943) * 6.0))}; call(G.sin9_4909, undefined, t245642, uint32_t(1)); }))); (t245643 * (less(t_94943, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(795), {made(SHAPE(1235), {listed({({ const Value t245644[] = {Value(0.4), Value(0.46), ({ const Value t245645[] = {t_94943, Value(5.8), Value(6.3)}; call(G.st3_4861, undefined, t245645, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245644, uint32_t(3)); }), ({ const Value t245646[] = {Value((-0.4)), Value(0.0), ({ const Value t245647[] = {t_94943, Value(5.8), Value(6.3)}; call(G.st3_4861, undefined, t245647, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245646, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t245639}; })}; call(G.man2_4914, undefined, t245638, uint32_t(4)); });
(void)({ const Value t245648 = p_94942; ({ const Value t245649[] = {x_94945, Value(0.02), Value(function(w18051, "", 1, {}, 2)), Value(tilt2_94946)}; invoke(t245648, NM(404), SITE(160836), t245649, uint32_t(4)); }); });
return undefined;
}
// function 155310
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95070 = c[0]; 
return ({ const Value t246050[] = {p3_95070, Value(object())}; call(G.gearbox_3735, undefined, t246050, uint32_t(2)); });
}
// cousin 155317
Value w18102(const Call& c) { (void)c;     Value q2_95074 = c[0]; 
return made(SHAPE(2504), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4118), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4237), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4237), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4123), Value((-5.0)), Value(0.5)})}), Value(function(w18103, "back", 3, {}, 2)), Value(function(w18106, "live", 2, {}, 2))});
}
// function 155514
Value w18135(const Call& c) { Globals& G = *now_; (void)c;   const double W6_95151 = num(c.fn->held_()[0]); const double H5_95152 = num(c.fn->held_()[1]);  Value p3_95161 = c[0]; 
(void)({ const Value t246325 = p3_95161; ({ const Value t246326[] = {TX(15888), Value((W6_95151 / 2.0)), Value((H5_95152 - 0.052)), Value(0.026), TX(15889)}; invoke(t246325, NM(93), SITE(161068), t246326, uint32_t(5)); }); });
for (Walk t246327(listed({Value(0.02), Value(0.19), Value(0.36)})); t246327.next();) { Value a2_95162 = t246327.now();
(void)({ const Value t246328[] = {p3_95161, a2_95162, Value((H5_95152 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines_4936, undefined, t246328, uint32_t(5)); });
}
return undefined;
}
// num4 155656
Value w18165(const Call& c) { (void)c;     Value x_95235 = c[0]; 
return Value(num(({ const Value t246512 = x_95235; ({ const Value t246513[] = {regex(TX(25), "g"), TX(26)}; invoke(t246512, NM(1497), SITE(161245), t246513, uint32_t(2)); }); })));
}
// function 155659
Value w18169(const Call& c) { (void)c;     Value __95241 = c[0]; Value n3_95242 = c[1]; 
return glue({Value(Jround((num(n3_95242) / 2.54))), TX(15923)});
}
// function 155845
Value w18197(const Call& c) { (void)c;   const double id_95276 = num(c.fn->held_()[0]);  Value l_95280 = c[0]; 
return Value(equal(get(l_95280, NM(1), SITE(161495)), Value(id_95276)));
}
// horn2 157127
Value w18412(const Call& c) { Globals& G = *now_; (void)c;     Value v_95675 = c[0]; 
if (equal(v_95675, G.honking_5046)) {
return undefined;
}
Value none2_95676 = ({ const Value t248358 = v_95675; !truthy(t248358) ? t248358 : ({ Value t248354; t248354 = ({ const Value t248356 = ({ const Value t248355 = G.hornBook_5048; if (t248355.none()) goto L248353; get(t248355, NM(1363), SITE(163120)); }); if (t248356.none()) goto L248353; element(t248356, ({ const Value t248357[] = {get(G.S36_4984, NM(78), SITE(163121))}; call(G.bodyOf_158, undefined, t248357, uint32_t(1)); })); }); L248353: t248354; }); });
if (truthy(({ Value t248360; t248360 = ({ const Value t248361 = none2_95676; if (t248361.none()) goto L248359; get(t248361, NM(60), SITE(163122)); }); L248359: t248360; }))) {
(void)({ const Value t248362[] = {get(none2_95676, NM(60), SITE(163123)), TX(26), Value(2200.0)}; call(G.say3_6180, undefined, t248362, uint32_t(3)); });
}
(void)(G.honking_5046 = v_95675);
(void)({ const Value t248363 = G.host3_4965; ({ const Value t248364[] = {TX(2555), made(SHAPE(948), {Value(75.0), Value(num(v_95675))})}; invoke(t248363, NM(2174), SITE(163124), t248364, uint32_t(2)); }); });
(void)({ Value t248366; t248366 = ({ const Value t248367 = G.tour_5152; if (t248367.none()) goto L248365; const Value t248368 = get(t248367, NM(753), SITE(163125)); if (t248368.none()) goto L248365; ({ const Value t248369[] = {v_95675}; call(t248368, t248367, t248369, uint32_t(1)); }); }); L248365: t248366; });
return undefined;
}
// atLine 157340
Value w18463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95701 = c[0]; 
Value r_95702 = (((equal(get(G.S36_4984, NM(288), SITE(163269)), TX(2610)) || equal(get(G.S36_4984, NM(288), SITE(163270)), TX(15))) && !truthy(({ const Value t248519 = e_95701; ({ const Value t248520[] = {TX(16256)}; invoke(t248519, NM(3302), SITE(163271), t248520, uint32_t(1)); }); }))) ? ({ const Value t248518 = ({ const Value t248517[] = {TX(4361)}; call(G.__4957, undefined, t248517, uint32_t(1)); }); invoke(t248518, NM(36), SITE(163268), nullptr, uint32_t(0)); }) : null);
(void)({ Value t248524 = get(e_95701, NM(46), SITE(163275)); ({ const Value t248523 = ({ const Value t248521 = get(get(e_95701, NM(46), SITE(163272)), NM(3784), SITE(163273)); ({ const Value t248522[] = {regex(TX(16257), "g"), TX(26)}; invoke(t248521, NM(1497), SITE(163274), t248522, uint32_t(2)); }); }); set(t248524, NM(3784), t248523, SITE(163276)); t248523; }); });
if (truthy(({ Value t248526; t248526 = ({ const Value t248527 = r_95702; if (t248527.none()) goto L248525; get(t248527, NM(51), SITE(163277)); }); L248525: t248526; }))) {
{
(void)({ Value t248530 = get(e_95701, NM(46), SITE(163280)); ({ const Value t248529 = add(Value(Jround(num(({ Value t248528 = get(r_95702, NM(37), SITE(163278)); add(t248528, Value((num(get(r_95702, NM(51), SITE(163279))) / 2.0))); })))), TX(31)); set(t248530, NM(37), t248529, SITE(163281)); t248529; }); });
(void)({ const Value t248531 = TX(1426); set(get(e_95701, NM(46), SITE(163282)), NM(38), t248531, SITE(163283)); t248531; });
(void)({ Value t248534 = get(e_95701, NM(46), SITE(163286)); ({ const Value t248533 = add(Value(Jround((({ Value t248532 = global(NM(35), SITE(163284)); (num(t248532) - num(get(r_95702, NM(1756), SITE(163285)))); }) + 1.0))), TX(31)); set(t248534, NM(1756), t248533, SITE(163287)); t248533; }); });
}
}
return undefined;
}
// padPage 157643
Value w18538(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95805 = ({ const Value t248933 = G.store4_3941; ({ const Value t248934[] = {TX(82), Value(object())}; invoke(t248933, NM(147), SITE(163733), t248934, uint32_t(2)); }); }); Value w_95806 = ({ const Value t248936 = G.chosen_5125; !truthy(t248936) ? t248936 : ({ const Value t248935[] = {G.chosen_5125}; call(G.doing_5127, undefined, t248935, uint32_t(1)); }); });
return glue({TX(16540), (truthy(get(G.pad_5175, NM(171), SITE(163735))) ? (truthy(get(G.pad_5175, NM(2385), SITE(163734))) ? TX(16541) : TX(16542)) : TX(16543)), TX(16544), ({ const Value t248937[] = {TX(16545), TX(16546), G.STEER_4125, ({ const Value t248938 = get(c2_95805, NM(2248), SITE(163736)); truthy(t248938) ? t248938 : Value(0.0); }), TX(16547)}; call(G.ask_5119, undefined, t248937, uint32_t(5)); }), ({ const Value t248939[] = {TX(16548), TX(16549), G.PEDALS_4126, ({ const Value t248940 = get(c2_95805, NM(2247), SITE(163737)); truthy(t248940) ? t248940 : Value(0.0); }), glue({TX(16550)})}; call(G.ask_5119, undefined, t248939, uint32_t(5)); }), (equal(call(G.feet2_5137, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(16551) : TX(26)), (truthy(get(G.pad_5175, NM(171), SITE(163738))) ? call(G.rumbleAsk_5133, undefined, nullptr, uint32_t(0)) : TX(26)), TX(16552), ({ const Value t248941[] = {TX(35)}; call(G.padRow_5129, undefined, t248941, uint32_t(1)); }), TX(16553), G.PADPIC_5130, ({ const Value t248944 = ({ const Value t248942 = get(G.PLACES5_4123, NM(37), SITE(163739)); ({ const Value t248943[] = {Value(function(w18539, "", 2, {}, 2))}; invoke(t248942, NM(41), SITE(163740), t248943, uint32_t(1)); }); }); ({ const Value t248945[] = {TX(26)}; invoke(t248944, NM(42), SITE(163741), t248945, uint32_t(1)); }); }), ({ const Value t248948 = ({ const Value t248946 = get(G.PLACES5_4123, NM(264), SITE(163742)); ({ const Value t248947[] = {Value(function(w18540, "", 2, {}, 2))}; invoke(t248946, NM(41), SITE(163743), t248947, uint32_t(1)); }); }); ({ const Value t248949[] = {TX(26)}; invoke(t248948, NM(42), SITE(163744), t248949, uint32_t(1)); }); }), TX(16554), ({ const Value t248950[] = {TX(32)}; call(G.padRow_5129, undefined, t248950, uint32_t(1)); }), TX(16555), ({ const Value t248953 = ({ const Value t248951 = listed({listed({TX(13825), Value(0.0)}), listed({TX(13826), Value(2.0)})}); ({ const Value t248952[] = {Value(function(w18541, "", 1, {}, 2))}; invoke(t248951, NM(41), SITE(163745), t248952, uint32_t(1)); }); }); ({ const Value t248954[] = {TX(26)}; invoke(t248953, NM(42), SITE(163746), t248954, uint32_t(1)); }); }), TX(4394), (truthy(G.chosen_5125) ? glue({TX(16556), ({ const Value t248955 = G.pad_5175; ({ const Value t248956[] = {G.chosen_5125}; invoke(t248955, NM(18), SITE(163747), t248956, uint32_t(1)); }); }), TX(2588), ({ const Value t248959 = ({ const Value t248957 = w_95806; ({ const Value t248958[] = {TX(2680)}; invoke(t248957, NM(42), SITE(163748), t248958, uint32_t(1)); }); }); truthy(t248959) ? t248959 : TX(3339); }), TX(16557), ({ const Value t248962 = ({ const Value t248960 = G.ACTIONS_4121; ({ const Value t248961[] = {Value(function(w18545, "", 1, {}, 2))}; invoke(t248960, NM(41), SITE(163749), t248961, uint32_t(1)); }); }); ({ const Value t248963[] = {TX(26)}; invoke(t248962, NM(42), SITE(163750), t248963, uint32_t(1)); }); }), TX(16558), (truthy(lengthOf(w_95806, SITE(163751))) ? TX(26) : TX(2241)), TX(16559)}) : TX(26)), TX(16366), ({ const Value t248964[] = {TX(16560), TX(16561), listed({listed({TX(1426), TX(16562)}), listed({TX(16563), TX(16564)}), listed({TX(16565), TX(16566)})}), (equal(get(G.pad_5175, NM(361), SITE(163753)), TX(16567)) ? TX(1426) : get(G.pad_5175, NM(361), SITE(163752)))}; call(G.ask_5119, undefined, t248964, uint32_t(4)); }), ({ const Value t248965[] = {TX(16568), TX(16569), listed({TX(16570), TX(16571), TX(16572)}), get(G.pad_5175, NM(456), SITE(163754)), TX(16573)}; call(G.ask_5119, undefined, t248965, uint32_t(5)); }), TX(16574), ({ const Value t248968 = ({ const Value t248966 = G.ACTIONS_4121; ({ const Value t248967[] = {Value(function(w18546, "", 1, {}, 2))}; invoke(t248966, NM(41), SITE(163755), t248967, uint32_t(1)); }); }); ({ const Value t248969[] = {TX(26)}; invoke(t248968, NM(42), SITE(163756), t248969, uint32_t(1)); }); }), TX(4396), (truthy(lengthOf(({ const Value t248970 = global(NM(2), SITE(163757)); ({ const Value t248971[] = {({ const Value t248972 = get(c2_95805, NM(41), SITE(163758)); truthy(t248972) ? t248972 : Value(object()); })}; invoke(t248970, NM(415), SITE(163759), t248971, uint32_t(1)); }); }), SITE(163760))) ? TX(16575) : TX(26)), TX(16576), ({ const Value t248973 = G.pad_5175; ({ const Value t248974[] = {add(TX(555), ({ const Value t248975 = G.pad_5175; invoke(t248975, NM(1836), SITE(163761), nullptr, uint32_t(0)); }))}; invoke(t248973, NM(18), SITE(163762), t248974, uint32_t(1)); }); }), TX(16577), ({ const Value t248976 = G.pad_5175; ({ const Value t248977[] = {add(TX(555), ({ const Value t248978 = G.pad_5175; invoke(t248978, NM(1192), SITE(163763), nullptr, uint32_t(0)); }))}; invoke(t248976, NM(18), SITE(163764), t248977, uint32_t(1)); }); }), TX(16578), ({ const Value t248979 = G.pad_5175; ({ const Value t248980[] = {TX(16579)}; invoke(t248979, NM(18), SITE(163765), t248980, uint32_t(1)); }); }), TX(3234), ({ const Value t248981 = G.pad_5175; ({ const Value t248982[] = {TX(16580)}; invoke(t248981, NM(18), SITE(163766), t248982, uint32_t(1)); }); }), TX(16581), (truthy(get(({ const Value t248988[] = {TX(16609)}; call(global(NM(3789), SITE(163770)), undefined, t248988, uint32_t(1)); }), NM(2222), SITE(163771))) ? glue({TX(16582), ({ const Value t248986 = ({ const Value t248984 = ({ Arr* t248983 = array(21); t248983->push(listed({TX(16583), TX(4562)})); t248983->push(listed({TX(16584), TX(16585)})); t248983->push(listed({TX(16586), TX(16587)})); t248983->push(listed({TX(16588), TX(16589)})); t248983->push(listed({TX(913), TX(4454)})); t248983->push(listed({TX(2393), TX(16247)})); t248983->push(listed({TX(1748), TX(14385)})); t248983->push(listed({TX(1751), TX(16590)})); t248983->push(listed({TX(7954), TX(16591)})); t248983->push(listed({TX(16592), TX(16593)})); t248983->push(listed({TX(1750), TX(4549)})); t248983->push(listed({TX(1501), TX(16594)})); t248983->push(listed({TX(1424), TX(4555)})); t248983->push(listed({TX(38), TX(16595)})); t248983->push(listed({TX(2295), TX(16596)})); t248983->push(listed({TX(16597), TX(16598)})); t248983->push(listed({TX(16599), TX(16600)})); t248983->push(listed({TX(6199), TX(16601)})); t248983->push(listed({TX(16602), TX(16603)})); spread(t248983, (truthy(get(G.tour_5152, NM(2235), SITE(163767))) ? listed({listed({TX(16604), TX(16605)})}) : listed({listed({TX(16606), TX(16607)})}))); t248983->push(listed({TX(7015), TX(16608)})); Value{t248983}; }); ({ const Value t248985[] = {Value(function(w18547, "", 1, {}, 2))}; invoke(t248984, NM(41), SITE(163768), t248985, uint32_t(1)); }); }); ({ const Value t248987[] = {TX(26)}; invoke(t248986, NM(42), SITE(163769), t248987, uint32_t(1)); }); }), TX(16147)}) : TX(26))});
}
// function 157721
Value w18564(const Call& c) { Globals& G = *now_; (void)c;     Value k_95842 = c[0]; 
return ({ const Value t249095 = ({ const Value t249092 = G.SKYSET_5141; ({ const Value t249093[] = {k_95842}; invoke(t249092, NM(241), SITE(163825), t249093, uint32_t(1)); }); }); truthy(t249095) ? t249095 : Value(({ Value t249094 = element(get(G.tour_5152, NM(150), SITE(163826)), k_95842); equal(t249094, element(G.TOUR_4097, k_95842)); })); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w131, "form.js:50 function"},
{(const void*)f143, "waterface.js:31 lake"},
{(const void*)f171, "germanyview.js:120 y"},
{(const void*)f327, "road.js:36 even"},
{(const void*)w333, "road.js:42 function"},
{(const void*)w384, "road.js:208 function"},
{(const void*)w411, "roadfine.js:51 function"},
{(const void*)f428, "roadcars.js:94 ink"},
{(const void*)w542, "figure.js:197 flowers"},
{(const void*)w624, "fauna.js:218 function"},
{(const void*)w704, "stationroom.js:79 function"},
{(const void*)f762, "roadstop.js:188 filler"},
{(const void*)w890, "stationlocal.js:91 function"},
{(const void*)g920, "stationlocal.js:111 function"}, {(const void*)w920, "stationlocal.js:111 function"},
{(const void*)w1145, "stationwild.js:61 function"},
{(const void*)w1170, "stationrest.js:16 function"},
{(const void*)w1176, "stationrest.js:45 function"},
{(const void*)g1178, "stationrest.js:47 function"}, {(const void*)w1178, "stationrest.js:47 function"},
{(const void*)w1221, "stationrest.js:63 function"},
{(const void*)g1352, "stationmoon.js:26 function"}, {(const void*)w1352, "stationmoon.js:26 function"},
{(const void*)f1478, "carvents.js:45 ink"},
{(const void*)f1538, "carart.js:1295 parts2"},
{(const void*)f1591, "carart.js:1399 seg2"},
{(const void*)w1644, "roadcut.js:43 function"},
{(const void*)w1674, "roadpaint.js:18 function"},
{(const void*)w1729, "roadpaint.js:74 function"},
{(const void*)w1833, "light.js:56 function"},
{(const void*)w1843, "light.js:113 function"},
{(const void*)f1925, "roadview.js:357 fronts14"}, {(const void*)w1925, "roadview.js:357 fronts14"},
{(const void*)f1986, "roadview.js:466 fill"}, {(const void*)w1986, "roadview.js:466 fill"},
{(const void*)f2094, "roadview.js:149 PX"}, {(const void*)w2094, "roadview.js:149 PX"},
{(const void*)f2139, "roadview.js:247 signAt"},
{(const void*)w2239, "alpsland.js:67 lit"},
{(const void*)w2328, "nevadaland.js:62 function"},
{(const void*)w2346, "nevadaland.js:107 function"},
{(const void*)w2434, "nevadacity.js:160 function"},
{(const void*)w2548, "africamarket.js:91 function"},
{(const void*)f2760, "floridaview.js:120 over13"}, {(const void*)w2760, "floridaview.js:120 over13"},
{(const void*)f2781, "floridaview.js:320 spread2"},
{(const void*)w2811, "floridaplaces.js:74 function"},
{(const void*)f2851, "moonlock.js:33 P14"},
{(const void*)w2982, "mooncity.js:128 function"},
{(const void*)w3091, "moonsky.js:17 function"},
{(const void*)f3109, "moonsky.js:77 at11"},
{(const void*)f3282, "japantokyo.js:70 redtower"},
{(const void*)w3345, "japantokyo.js:175 function"},
{(const void*)f3442, "japansights.js:84 cranes"}, {(const void*)w3442, "japansights.js:84 cranes"},
{(const void*)f3444, "japansights.js:86 kombinat"}, {(const void*)w3444, "japansights.js:86 kombinat"},
{(const void*)f3545, "stop.js:14 ground2"},
{(const void*)w3644, "form3.js:114 function"},
{(const void*)f3726, "houses.js:42 build4"},
{(const void*)f3806, "meet.js:80 V3"},
{(const void*)w3811, "skin.js:9 seams"},
{(const void*)f3946, "solid.js:69 fore2"},
{(const void*)w3959, "solid.js:72 function"},
{(const void*)w4020, "solid.js:124 function"},
{(const void*)f4095, "eight.js:7 run9"},
{(const void*)w4118, "moonview.js:38 function"},
{(const void*)f4146, "fork.js:15 strip4"},
{(const void*)f4185, "crash.js:129 tone3"},
{(const void*)w4222, "garage.js:14 function"},
{(const void*)f4260, "builder.js:27 did"}, {(const void*)w4260, "builder.js:27 did"},
{(const void*)w4262, "builder.js:28 function"},
{(const void*)w4290, "builder.js:111 function"},
{(const void*)w4430, "career.js:339 phood"},
{(const void*)w4449, "career.js:386 function"},
{(const void*)w4574, "career.js:841 function"},
{(const void*)w4599, "career.js:848 function"},
{(const void*)w4642, "shoprudy.js:31 function"},
{(const void*)w4686, "shopcar.js:48 function"},
{(const void*)w4728, "shopunder.js:33 function"},
{(const void*)f4816, "shopollie.js:152 engine2"}, {(const void*)w4816, "shopollie.js:152 engine2"},
{(const void*)w5001, "shopshed.js:184 view"},
{(const void*)w5042, "shopshed.js:231 view"},
{(const void*)w5115, "shopshed.js:296 function"},
{(const void*)w5155, "shopacts.js:23 function"},
{(const void*)f5160, "shopacts.js:34 brakes"}, {(const void*)w5160, "shopacts.js:34 brakes"},
{(const void*)w5192, "shopacts.js:73 at"},
{(const void*)w5293, "shopdeal.js:91 function"},
{(const void*)w5301, "shopdeal.js:100 function"},
{(const void*)f5444, "main.js:533 people7"},
{(const void*)w5463, "report.js:6 now"},
{(const void*)w5475, "report.js:17 function"},
{(const void*)w5498, "report.js:42 function"},
{(const void*)w5507, "beat.js:6 now"},
{(const void*)w5513, "ready.js:6 span"},
{(const void*)w5518, "ready.js:13 constructor"},
{(const void*)f5620, "draw.js:85 a2"},
{(const void*)w5657, "draw.js:163 function"},
{(const void*)w5713, "dials2.js:11 figured"},
{(const void*)w5760, "dials2.js:143 max"},
{(const void*)w5785, "dials2.js:203 back"},
{(const void*)w5808, "dials2.js:267 live"},
{(const void*)w5830, "dials2.js:320 function"},
{(const void*)w5832, "dials2.js:324 back"},
{(const void*)w5848, "dials2.js:359 max"},
{(const void*)w5864, "dials2.js:391 function"},
{(const void*)w5867, "dials2.js:402 function"},
{(const void*)f5904, "dials.js:52 has8"},
{(const void*)f5928, "dials.js:82 shape11"},
{(const void*)w5980, "dials.js:215 back"},
{(const void*)w6044, "dials.js:343 q2"},
{(const void*)w6087, "dials.js:386 pos"},
{(const void*)f6133, "dials.js:482 lamp8"},
{(const void*)w6157, "shadows.js:10 function"},
{(const void*)w6409, "alpsview.js:61 function"},
{(const void*)w6439, "alpsview.js:103 css_"},
{(const void*)w6448, "alpsview.js:128 woodpile"},
{(const void*)w6487, "germanysights.js:4 river2"},
{(const void*)w6498, "germanysights.js:24 gasometer"},
{(const void*)w6606, "germanyland.js:46 wood"},
{(const void*)w6720, "germanylittles.js:78 adcolumn"},
{(const void*)w6730, "germanylittles.js:94 function"},
{(const void*)w6767, "europe.js:68 species"},
{(const void*)w6882, "roadfast.js:62 function"},
{(const void*)w6956, "roadroom.js:35 at11"},
{(const void*)w7028, "traffic.js:37 sane"},
{(const void*)w7055, "massif.js:17 isMassif"},
{(const void*)w7062, "figure.js:11 wait"},
{(const void*)w7247, "roadside.js:14 postOff"},
{(const void*)w7304, "roadyard.js:54 bodyOf2"},
{(const void*)w7351, "stationroom.js:54 busy3"},
{(const void*)w7385, "roadstop.js:123 park"},
{(const void*)w7480, "stationrest.js:32 function"},
{(const void*)w7731, "stationlife.js:200 way"},
{(const void*)w7806, "stationlife.js:256 tyre"},
{(const void*)w7851, "africabeasts.js:8 net"},
{(const void*)f7869, "roadherd.js:22 h4"},
{(const void*)f7875, "roadherd.js:40 see3"},
{(const void*)w7980, "carart.js:1319 function"},
{(const void*)w8046, "roadage.js:76 function"},
{(const void*)w8066, "roadage.js:91 throwN"},
{(const void*)w8077, "roadage.js:113 function"},
{(const void*)w8291, "wild.js:78 things"},
{(const void*)w8304, "wild.js:93 function"},
{(const void*)w8314, "wild.js:118 pieces"},
{(const void*)w8361, "weatherview.js:75 road"},
{(const void*)w8385, "weatherview.js:114 mirror"},
{(const void*)w8441, "light.js:188 swing"},
{(const void*)w8458, "roadview.js:39 function"},
{(const void*)w8496, "roadview.js:110 function"},
{(const void*)w8539, "alpssights.js:35 r"},
{(const void*)f8576, "alpssights.js:92 way2"},
{(const void*)f8628, "alpsvillage.js:69 P14"},
{(const void*)w8643, "alpsland.js:8 jags"},
{(const void*)w8647, "alpsland.js:13 vineyards"},
{(const void*)w8667, "alpsland.js:29 function"},
{(const void*)w8673, "alpsland.js:35 has"},
{(const void*)w8729, "alpslittles.js:25 function"},
{(const void*)w8779, "alps.js:45 function"},
{(const void*)w8814, "nevadaview.js:20 neonText"},
{(const void*)f8860, "nevadaview.js:174 wood4"},
{(const void*)w8886, "nevadaview.js:231 bigboards"},
{(const void*)w8912, "nevadaview.js:266 function"},
{(const void*)w9096, "nevadasights.js:17 beds"},
{(const void*)w9175, "nevadasights.js:108 skihill"},
{(const void*)w9210, "nevadasights.js:146 function"},
{(const void*)w9226, "nevadasights.js:163 dairy"},
{(const void*)w9371, "nevadalittles.js:175 horses"},
{(const void*)w9489, "africaplants.js:22 maize"},
{(const void*)f9491, "africaplants.js:23 h4"},
{(const void*)w9529, "africahouses.js:6 show"},
{(const void*)w9551, "africalittles.js:23 shade4"},
{(const void*)w9621, "africalittles.js:76 footballkids"},
{(const void*)w9625, "africalittles.js:78 bakkie"},
{(const void*)w9693, "africaview.js:47 church"},
{(const void*)f9720, "africaview.js:70 q2"},
{(const void*)w9797, "africamarket.js:21 function"},
{(const void*)w9853, "asiaview.js:12 area"},
{(const void*)w9855, "asiaview.js:14 curve"},
{(const void*)w9860, "asiaview.js:19 tube4"},
{(const void*)w9915, "asiaview.js:212 function"},
{(const void*)f9925, "asiaview.js:237 tw"},
{(const void*)w9992, "asiaview.js:358 basketboats"},
{(const void*)w10015, "asiaview.js:425 S6"},
{(const void*)f10056, "asiaplaces.js:172 win3"},
{(const void*)w10116, "asiaplaces.js:241 function"},
{(const void*)w10252, "africa.js:8 rgb3"},
{(const void*)w10303, "africa.js:128 dry"},
{(const void*)w10305, "africa.js:134 snowline"},
{(const void*)w10329, "asiabazaar.js:14 function"},
{(const void*)w10346, "asiabazaar.js:28 helmets"},
{(const void*)w10395, "asia.js:5 fair"},
{(const void*)w10566, "floridaview.js:235 skater"},
{(const void*)w10583, "floridaview.js:252 kayaks"},
{(const void*)w10606, "floridaview.js:277 ibis"},
{(const void*)w10750, "floridaplaces.js:226 trailerpark"},
{(const void*)w10805, "floridaplaces.js:284 morningriders"},
{(const void*)w10919, "moonlock.js:19 spot2"},
{(const void*)w11188, "moonlockview.js:9 lit3"},
{(const void*)w11220, "moonlockview.js:73 quad"},
{(const void*)w11256, "moonsights.js:46 watchers"},
{(const void*)w11286, "moonstation.js:71 shop"},
{(const void*)w11448, "japankit.js:96 twigs"},
{(const void*)w11480, "japantokyo.js:7 pickOf2"},
{(const void*)f11562, "japanplaces.js:25 H5"},
{(const void*)w11574, "japanplaces.js:35 function"},
{(const void*)w11669, "japanlittles.js:40 DAYTIME"},
{(const void*)w11978, "backs.js:15 backsOf"},
{(const void*)w12019, "moon.js:23 function"},
{(const void*)w12026, "moon.js:26 function"},
{(const void*)w12055, "moon.js:63 bore"},
{(const void*)w12184, "moon.js:145 function"},
{(const void*)w12229, "moon.js:160 work"},
{(const void*)w12650, "skin.js:6 blur2"},
{(const void*)w12659, "solid.js:126 norm"},
{(const void*)w12886, "traffic.js:426 nose"},
{(const void*)w12899, "traffic.js:458 bare2"},
{(const void*)w12925, "traffic.js:489 slim"},
{(const void*)w13012, "traffic.js:639 nose"},
{(const void*)w13029, "traffic.js:657 face"},
{(const void*)w13053, "traffic.js:675 nose"},
{(const void*)w13059, "eight.js:12 function"},
{(const void*)w13088, "eight.js:271 dash"},
{(const void*)f13139, "young.js:8 tan"},
{(const void*)f13225, "young.js:596 ring5"},
{(const void*)w13233, "young.js:654 rear"},
{(const void*)w13289, "street.js:305 dash"},
{(const void*)w13526, "hoods.js:11 pale"},
{(const void*)w13529, "hoods.js:15 slits"},
{(const void*)w13617, "maker.js:30 tell"},
{(const void*)w13621, "maker.js:33 function"},
{(const void*)w13697, "moonview.js:47 function"},
{(const void*)w13709, "moonview.js:61 function"},
{(const void*)w13947, "clocks.js:226 function"},
{(const void*)w13965, "clocks.js:269 function"},
{(const void*)f13990, "room.js:13 tan"},
{(const void*)w13993, "room.js:23 at"},
{(const void*)w14112, "cars2.js:15 door"},
{(const void*)w14123, "cab.js:4 clamp12"},
{(const void*)w14132, "cab.js:15 function"},
{(const void*)w14216, "shopthings.js:1 dog"},
{(const void*)w14263, "shopthings.js:23 w"},
{(const void*)w14352, "shopthings.js:135 laptop"},
{(const void*)w14358, "shopthings.js:139 lamp6"},
{(const void*)w14382, "shopwrecks.js:67 function"},
{(const void*)w14449, "scene.js:139 sip"},
{(const void*)w14504, "scene.js:313 engineGoes"},
{(const void*)w14527, "scene.js:395 function"},
{(const void*)f14553, "scene.js:527 gone2"},
{(const void*)w14604, "crash.js:9 hex10"},
{(const void*)w14664, "ride.js:29 level"},
{(const void*)w14821, "crowd.js:57 awake"},
{(const void*)w14866, "crowd.js:229 pick"},
{(const void*)w14947, "surroundlife.js:35 function"},
{(const void*)w14953, "surroundlife.js:41 function"},
{(const void*)w14985, "surroundlife.js:75 function"},
{(const void*)w15064, "surroundlife.js:159 function"},
{(const void*)w15172, "surround.js:61 function"},
{(const void*)w15282, "surround.js:165 function"},
{(const void*)w15299, "surround.js:186 year"},
{(const void*)w15444, "station.js:159 live"},
{(const void*)w15485, "radio.js:18 lim6"},
{(const void*)w15521, "announcer.js:36 function"},
{(const void*)w15596, "stage.js:74 function"},
{(const void*)f15601, "stage.js:81 foot7"}, {(const void*)w15601, "stage.js:81 foot7"},
{(const void*)w15614, "stage.js:118 function"},
{(const void*)w15622, "stage.js:140 hose"},
{(const void*)w15795, "tilt.js:17 step"},
{(const void*)w15869, "career.js:14 round52"},
{(const void*)w15942, "career.js:254 function"},
{(const void*)w16030, "career.js:454 ok"},
{(const void*)w16169, "career.js:594 fits"},
{(const void*)w16261, "career.js:908 function"},
{(const void*)w16352, "career.js:951 function"},
{(const void*)w16418, "shoprudy.js:1 DEEP"},
{(const void*)w16477, "shopmarta.js:1 lifting"},
{(const void*)w16514, "shopmarta.js:38 function"},
{(const void*)w16618, "shopollie.js:45 face3"},
{(const void*)w16787, "shopdrive.js:1 state"},
{(const void*)w16824, "shopdrive.js:66 function"},
{(const void*)w16844, "shophome.js:25 function"},
{(const void*)w17015, "shopshed.js:69 function"},
{(const void*)w17020, "shopshed.js:80 plan"},
{(const void*)w17025, "shopshed.js:83 function"},
{(const void*)w17159, "shoplife.js:23 function"},
{(const void*)w17208, "shoplife.js:37 function"},
{(const void*)w17375, "shop.js:51 ctx"},
{(const void*)w17832, "tin.js:16 function"},
{(const void*)w17900, "lastweek.js:34 function"},
{(const void*)w17959, "weekcard.js:51 board8"},
{(const void*)w18001, "weekcard.js:98 function"},
{(const void*)w18025, "weekcard.js:112 function"},
{(const void*)w18050, "weekcard.js:128 live"},
{(const void*)w18099, "weekcard.js:163 function"},
{(const void*)w18102, "weekcard.js:165 cousin"},
{(const void*)w18135, "weekcard.js:184 function"},
{(const void*)w18165, "careerview.js:11 num4"},
{(const void*)w18169, "careerview.js:12 function"},
{(const void*)w18197, "careerview.js:91 function"},
{(const void*)w18412, "main.js:222 horn2"},
{(const void*)w18463, "main.js:250 atLine"},
{(const void*)w18538, "main.js:328 padPage"},
{(const void*)w18564, "main.js:350 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
