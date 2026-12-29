#include "game.hpp"
// lake 9206
Value f143(Value K_7348, Value b_7349) { Globals& G = *now_; 
const Value t1724 = K_7348; needObject(t1724); Value c2_7350 = get(t1724, NM(99), SITE(1156)); Value css11_7351 = get(t1724, NM(188), SITE(1157)); Value mixc12_7352 = get(t1724, NM(189), SITE(1158)); Value L2_7353 = get(t1724, NM(190), SITE(1159)); Value PX_7354 = get(t1724, NM(260), SITE(1160)); Value PY_7355 = get(t1724, NM(261), SITE(1161)); Value box10_7356 = get(t1724, NM(204), SITE(1162)); Value right_7357 = get(t1724, NM(264), SITE(1163)); Value f3_7358 = get(t1724, NM(154), SITE(1164)); Value dz_7359 = get(t1724, NM(249), SITE(1165)); Value s2_7360 = get(t1724, NM(81), SITE(1166)); Value time_7361 = get(t1724, NM(94), SITE(1167)); Value here3_7362 = get(t1724, NM(91), SITE(1168)); Value land_7363 = get(t1724, NM(62), SITE(1169)); Value white2_7364 = get(t1724, NM(300), SITE(1170)); Value tone3_7365 = get(t1724, NM(248), SITE(1171)); Value airy2_7366 = get(t1724, NM(256), SITE(1172)); Value frost_7367 = get(t1724, NM(245), SITE(1173)); Value doy_7368 = get(t1724, NM(301), SITE(1174)); Value W6_7369 = get(land_7363, NM(302), SITE(1175)); Value k_7370 = get(b_7349, NM(107), SITE(1176)); Value H5_7371 = get(b_7349, NM(190), SITE(1177));
(void)({ const Value t1726 = b_7349; Value t1725 = get(t1726, NM(303), SITE(1178)); if (!truthy(t1725)) { t1725 = ({ const Value t1727 = Value(function(w144, "", 0, {k_7370, b_7349, W6_7369}, 2)); call(t1727, undefined, nullptr, uint32_t(0)); }); set(t1726, NM(303), t1725, SITE(1179)); } t1725; });
Value P14_7372 = Value(array()); double pad2_7373 = 40.0;
double y02_7374 = 1000000000.0; double y12_7375 = (-1000000000.0);
{
Value T4_7393 = get(b_7349, NM(303), SITE(1180));
double i0_7395 = 0.0; double i1_7396 = (num(lengthOf(T4_7393, SITE(1181))) - 1.0);
while (truthy(({ const Value t1731 = ({ const bool t1729 = ({ double t1728 = i0_7395; (t1728 < i1_7396); }); !t1729 ? Value(t1729) : Value(f145(i0_7395, T4_7393, PX_7354, box10_7356, pad2_7373, right_7357)); }); !truthy(t1731) ? t1731 : Value(({ double t1730 = f145(i0_7395, T4_7393, PX_7354, box10_7356, pad2_7373, right_7357); (t1730 == f145((i0_7395 + 1.0), T4_7393, PX_7354, box10_7356, pad2_7373, right_7357)); })); }))) {
(i0_7395 = (i0_7395 + 1.0));
}
while (truthy(({ const Value t1735 = ({ const bool t1733 = ({ double t1732 = i1_7396; (t1732 > i0_7395); }); !t1733 ? Value(t1733) : Value(f145(i1_7396, T4_7393, PX_7354, box10_7356, pad2_7373, right_7357)); }); !truthy(t1735) ? t1735 : Value(({ double t1734 = f145(i1_7396, T4_7393, PX_7354, box10_7356, pad2_7373, right_7357); (t1734 == f145((i1_7396 - 1.0), T4_7393, PX_7354, box10_7356, pad2_7373, right_7357)); })); }))) {
(i1_7396 = (i1_7396 - 1.0));
}
{ double i_7403 = i0_7395;
for (; ({ double t1737 = i_7403; (t1737 <= i1_7396); }); (i_7403 = (i_7403 + 1.0))) {
{
const Value t1738 = listOf(element(T4_7393, i_7403)); Value X_7404 = element(t1738, 0.0); Value n3_7405 = element(t1738, 1.0); Value q2_7406 = element(t1738, 2.0); Value yn_7407 = ({ const Value t1739[] = {H5_7371, n3_7405}; call(PY_7355, undefined, t1739, uint32_t(2)); }); Value yf_7408 = ({ const Value t1740[] = {H5_7371, q2_7406}; call(PY_7355, undefined, t1740, uint32_t(2)); });
(void)({ const Value t1741 = P14_7372; ({ const Value t1742[] = {listed({({ const Value t1743[] = {X_7404, n3_7405}; call(PX_7354, undefined, t1743, uint32_t(2)); }), yn_7407, ({ const Value t1744[] = {X_7404, q2_7406}; call(PX_7354, undefined, t1744, uint32_t(2)); }), yf_7408, X_7404, n3_7405, q2_7406})}; invoke(t1741, NM(5), SITE(1182), t1742, uint32_t(1)); }); });
if (!truthy(f145(i_7403, T4_7393, PX_7354, box10_7356, pad2_7373, right_7357))) {
{
(void)(y02_7374 = Jmin(y02_7374, num(yf_7408)));
(void)(y12_7375 = Jmax(y12_7375, num(yn_7407)));
}
}
}
} }
}
if ((less(lengthOf(P14_7372, SITE(1183)), Value(2.0), 0) || (({ double t1745 = y12_7375; (t1745 - y02_7374); }) < 0.6))) {
return undefined;
}
if (({ double t1746 = y02_7374; less(Value(t1746), get(K_7348, NM(258), SITE(1184)), 1); })) {
return undefined;
}
Value rough_7376 = ({ const Value t1747[] = {K_7348}; call(G.roughOf_323, undefined, t1747, uint32_t(1)); }); Value run9_7377 = (truthy(get(k_7370, NM(304), SITE(1185))) ? Value((0.55 + (0.45 * num(rough_7376)))) : rough_7376); Value far6_7378 = ({ const Value t1748[] = {get(b_7349, NM(173), SITE(1186))}; call(airy2_7366, undefined, t1748, uint32_t(1)); }); double ice_7379 = ({ double t1753 = ({ Value t1751 = ({ const Value t1749[] = {white2_7364, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t1749, uint32_t(3)); }); (num(t1751) * num(({ const Value t1750[] = {doy_7368}; call(G.winter_322, undefined, t1750, uint32_t(1)); }))); }); (t1753 * (truthy(({ const Value t1752 = get(k_7370, NM(304), SITE(1187)); truthy(t1752) ? t1752 : Value(less(get(b_7349, NM(305), SITE(1188)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_7380 = (num(right_7357) - num(get(box10_7356, NM(0), SITE(1189)))); double mid6_7381 = (num(f3_7358) / num(add(Value(std::sqrt(({ Value t1754 = get(b_7349, NM(173), SITE(1190)); (num(t1754) * num(get(b_7349, NM(305), SITE(1191)))); }))), dz_7359)));

{
Value col_7412 = ({ Value t1755 = made(SHAPE(22), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t1755, get(k_7370, NM(311), SITE(1192))); }); Value wide3_7413 = ({ Value t1756 = made(SHAPE(22), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t1756, get(k_7370, NM(311), SITE(1193))); });
if (truthy(({ const Value t1757 = col_7412; !truthy(t1757) ? t1757 : Value(less(white2_7364, Value(0.6), 0)); }))) {
{
(void)({ const Value t1758 = c2_7350; invoke(t1758, NM(132), SITE(1194), nullptr, uint32_t(0)); });
(void)({ const Value t1759 = P14_7372; ({ const Value t1760[] = {Value(function(w148, "", 2, {wide3_7413, b_7349, c2_7350, PX_7354, PY_7355, H5_7371}, 2))}; invoke(t1759, NM(12), SITE(1195), t1760, uint32_t(1)); }); });
{ Value i_7418 = lengthOf(P14_7372, SITE(1196));
for (; truthy(({ const double t1762 = num(i_7418); i_7418 = Value((t1762 - 1.0)); t1762; })); ) {
{
Value p_7419 = element(P14_7372, i_7418); double q2_7420 = ({ Value t1764 = element(p_7419, 5.0); (num(t1764) * (1.0 - (num(wide3_7413) * (0.7 + (0.5 * num(({ const Value t1763[] = {get(b_7349, NM(78), SITE(1197)), Value(3122.0), Value((num(element(p_7419, 4.0)) / 30.0))}; call(G.noise_30, undefined, t1763, uint32_t(3)); }))))))); });
(void)({ const Value t1765 = c2_7350; ({ const Value t1766[] = {({ const Value t1767[] = {element(p_7419, 4.0), Value(q2_7420)}; call(PX_7354, undefined, t1767, uint32_t(2)); }), ({ const Value t1768[] = {add(H5_7371, Value(0.3)), Value(q2_7420)}; call(PY_7355, undefined, t1768, uint32_t(2)); })}; invoke(t1765, NM(138), SITE(1198), t1766, uint32_t(2)); }); });
}
} }
(void)({ const Value t1769 = c2_7350; invoke(t1769, NM(137), SITE(1199), nullptr, uint32_t(0)); });
(void)({ const Value t1774 = ({ const Value t1770[] = {({ const Value t1771[] = {get(b_7349, NM(173), SITE(1200)), ({ const Value t1772 = L2_7353; ({ const Value t1773[] = {col_7412}; invoke(t1772, NM(229), SITE(1201), t1773, uint32_t(1)); }); })}; call(tone3_7365, undefined, t1771, uint32_t(2)); }), Value(0.92)}; call(css11_7351, undefined, t1770, uint32_t(2)); }); set(c2_7350, NM(49), t1774, SITE(1202)); t1774; });
(void)({ const Value t1775 = c2_7350; invoke(t1775, NM(134), SITE(1203), nullptr, uint32_t(0)); });
}
}
}
Value own8_7383 = ({ const Value t1776 = L2_7353; ({ const Value t1777[] = {get(k_7370, NM(199), SITE(1204))}; invoke(t1776, NM(229), SITE(1205), t1777, uint32_t(1)); }); }); double el2_7384 = (3.0 + (24.0 * num(rough_7376))); Value see3_7386 = (truthy(get(k_7370, NM(313), SITE(1207))) ? Value(0.25) : ({ double t1781 = ({ double t1779 = (0.2 + (0.2 * num(rough_7376))); (t1779 + (0.1 * num(({ const Value t1778[] = {Value(mid6_7381), Value(0.5), Value(3.0)}; call(G.ease_28, undefined, t1778, uint32_t(3)); })))); }); add(Value(t1781), ({ const Value t1780 = get(k_7370, NM(312), SITE(1206)); truthy(t1780) ? t1780 : Value(0.0); })); }));
(void)({ const Value t1782 = c2_7350; invoke(t1782, NM(54), SITE(1208), nullptr, uint32_t(0)); });
(void)f146(c2_7350, P14_7372);
(void)({ const Value t1783 = c2_7350; invoke(t1783, NM(254), SITE(1209), nullptr, uint32_t(0)); });
{
Value g_7425 = ({ const Value t1784 = c2_7350; ({ const Value t1785[] = {get(box10_7356, NM(0), SITE(1210)), Value(0.0), right_7357, Value(0.0)}; invoke(t1784, NM(225), SITE(1211), t1785, uint32_t(4)); }); });
{ double i_7426 = 0.0;
for (; (i_7426 <= 4.0); (i_7426 = (i_7426 + 1.0))) {
{
Value q2_7427 = f150((i_7426 / 4.0), mixc12_7352, L2_7353, own8_7383, see3_7386, far6_7378, w_7380, f3_7358, el2_7384, here3_7362);
if ((ice_7379 > 0.0)) {
(void)(q2_7427 = ({ const Value t1787[] = {q2_7427, ({ const Value t1788[] = {({ const Value t1789[] = {get(L2_7353, NM(62), SITE(1212)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L2_7353, NM(223), SITE(1213))))))}; call(mixc12_7352, undefined, t1789, uint32_t(3)); }), Value(1.0)}; call(frost_7367, undefined, t1788, uint32_t(2)); }), Value((ice_7379 * 0.94))}; call(mixc12_7352, undefined, t1787, uint32_t(3)); }));
}
(void)({ const Value t1790 = g_7425; ({ const Value t1791[] = {Value((i_7426 / 4.0)), ({ const Value t1792[] = {q2_7427}; call(css11_7351, undefined, t1792, uint32_t(1)); })}; invoke(t1790, NM(226), SITE(1214), t1791, uint32_t(2)); }); });
}
} }
(void)({ const Value t1793 = g_7425; set(c2_7350, NM(49), t1793, SITE(1215)); t1793; });
(void)({ const Value t1794 = c2_7350; ({ const Value t1795[] = {get(box10_7356, NM(0), SITE(1216)), Value((y02_7374 - 1.0)), Value(w_7380), Value((({ double t1796 = y12_7375; (t1796 - y02_7374); }) + 3.0))}; invoke(t1794, NM(235), SITE(1217), t1795, uint32_t(4)); }); });
}
if ((ice_7379 < 0.5)) {
for (Walk t1797(listed({Value(0.38), Value(0.7)})); t1797.next();) { Value u_7428 = t1797.now();
{
(void)({ const Value t1798 = c2_7350; invoke(t1798, NM(132), SITE(1218), nullptr, uint32_t(0)); });
(void)({ const Value t1799 = P14_7372; ({ const Value t1800[] = {Value(function(w151, "", 2, {u_7428, b_7349, c2_7350}, 2))}; invoke(t1799, NM(12), SITE(1219), t1800, uint32_t(1)); }); });
{ Value i_7433 = lengthOf(P14_7372, SITE(1220));
for (; truthy(({ const double t1802 = num(i_7433); i_7433 = Value((t1802 - 1.0)); t1802; })); ) {
(void)({ const Value t1803 = c2_7350; ({ const Value t1804[] = {element(element(P14_7372, i_7433), 0.0), add(element(element(P14_7372, i_7433), 1.0), Value(1.0))}; invoke(t1803, NM(138), SITE(1221), t1804, uint32_t(2)); }); });
} }
(void)({ const Value t1805 = c2_7350; invoke(t1805, NM(137), SITE(1222), nullptr, uint32_t(0)); });
(void)({ const Value t1808 = ({ const Value t1806[] = {({ const Value t1807[] = {get(L2_7353, NM(62), SITE(1223)), own8_7383, Value((0.25 + (0.6 * num(get(L2_7353, NM(223), SITE(1224))))))}; call(mixc12_7352, undefined, t1807, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_7376))))}; call(css11_7351, undefined, t1806, uint32_t(2)); }); set(c2_7350, NM(49), t1808, SITE(1225)); t1808; });
(void)({ const Value t1809 = c2_7350; invoke(t1809, NM(134), SITE(1226), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t1810 = (ice_7379 < 0.9); !t1810 ? Value(t1810) : get(land_7363, NM(295), SITE(1227)); }))) {
{
double keep4_7434 = ({ double t1811 = ((1.0 - ice_7379) * (0.62 - (0.46 * num(rough_7376)))); (t1811 * (1.0 - (0.6 * num(far6_7378)))); });
(void)({ Value t1812 = get(b_7349, NM(305), SITE(1228)); double t1813 = y02_7374; f142(K_7348, H5_7371, t1812, Value(t1813), keep4_7434, own8_7383, get(b_7349, NM(78), SITE(1229))); });
}
}
(void)({ const Value t1814 = c2_7350; invoke(t1814, NM(132), SITE(1230), nullptr, uint32_t(0)); });
(void)({ const Value t1815 = P14_7372; ({ const Value t1816[] = {Value(function(w152, "", 2, {c2_7350}, 2))}; invoke(t1815, NM(12), SITE(1231), t1816, uint32_t(1)); }); });
(void)({ const Value t1819 = ({ const Value t1817[] = {({ const Value t1818[] = {get(L2_7353, NM(62), SITE(1232)), G.BLACK3_320, Value(0.3)}; call(mixc12_7352, undefined, t1818, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far6_7378))) * (1.0 - ice_7379)))}; call(css11_7351, undefined, t1817, uint32_t(2)); }); set(c2_7350, NM(131), t1819, SITE(1233)); t1819; });
(void)({ const Value t1821 = ({ const Value t1820[] = {Value((0.8 * mid6_7381)), Value(0.8), Value(2.2)}; call(G.clamp_25, undefined, t1820, uint32_t(3)); }); set(c2_7350, NM(135), t1821, SITE(1234)); t1821; });
(void)({ const Value t1822 = c2_7350; invoke(t1822, NM(136), SITE(1235), nullptr, uint32_t(0)); });
if ((ice_7379 < 0.5)) {
{
(void)({ const Value t1823[] = {K_7348, made(SHAPE(23), {H5_7371, get(b_7349, NM(173), SITE(1236)), get(b_7349, NM(305), SITE(1237)), Value(double(i32(num(get(b_7349, NM(78), SITE(1238)))) & i32(65535.0))), run9_7377, get(k_7370, NM(199), SITE(1239)), Value((1.0 - (0.6 * num(far6_7378))))})}; call(G.waves_5232, undefined, t1823, uint32_t(2)); });
}
} else {
{
(void)({ const Value t1824 = c2_7350; invoke(t1824, NM(132), SITE(1240), nullptr, uint32_t(0)); });
{ double e_7437 = 0.0;
for (; (e_7437 < 7.0); (e_7437 = (e_7437 + 1.0))) {
{
Value X_7438 = ({ Value t1828 = get(b_7349, NM(81), SITE(1241)); add(t1828, Value(({ double t1827 = ((num(({ const Value t1826[] = {get(b_7349, NM(78), SITE(1242)), Value(3112.0), Value(e_7437)}; call(G.hash_29, undefined, t1826, uint32_t(3)); })) - 0.5) * 1.6); (t1827 * num(get(b_7349, NM(314), SITE(1243)))); }))); }); Value z_7439 = ({ const Value t1829[] = {get(b_7349, NM(173), SITE(1244)), get(b_7349, NM(305), SITE(1245)), Value((0.15 + (0.7 * num(({ const Value t1830[] = {get(b_7349, NM(78), SITE(1246)), Value(3113.0), Value(e_7437)}; call(G.hash_29, undefined, t1830, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1829, uint32_t(3)); }); Value x_7440 = ({ const Value t1831[] = {X_7438, z_7439}; call(PX_7354, undefined, t1831, uint32_t(2)); }); Value y_7441 = ({ const Value t1832[] = {H5_7371, z_7439}; call(PY_7355, undefined, t1832, uint32_t(2)); }); double r_7442 = ({ double t1834 = ((10.0 + (30.0 * num(({ const Value t1833[] = {get(b_7349, NM(78), SITE(1247)), Value(3114.0), Value(e_7437)}; call(G.hash_29, undefined, t1833, uint32_t(3)); })))) * num(f3_7358)); (t1834 / num(add(z_7439, dz_7359))); });
(void)({ const Value t1835 = c2_7350; ({ const Value t1836[] = {add(x_7440, Value(r_7442)), y_7441}; invoke(t1835, NM(139), SITE(1248), t1836, uint32_t(2)); }); });
(void)({ const Value t1837 = c2_7350; ({ const Value t1838[] = {x_7440, y_7441, Value(r_7442), Value(Jmax(1.0, (r_7442 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU8_318)}; invoke(t1837, NM(133), SITE(1249), t1838, uint32_t(7)); }); });
}
} }
(void)({ const Value t1841 = ({ const Value t1839[] = {({ const Value t1840[] = {get(L2_7353, NM(62), SITE(1250)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L2_7353, NM(223), SITE(1251))))))}; call(mixc12_7352, undefined, t1840, uint32_t(3)); }), Value((0.4 * ice_7379))}; call(css11_7351, undefined, t1839, uint32_t(2)); }); set(c2_7350, NM(49), t1841, SITE(1252)); t1841; });
(void)({ const Value t1842 = c2_7350; invoke(t1842, NM(134), SITE(1253), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1843 = c2_7350; invoke(t1843, NM(61), SITE(1254), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1847 = ({ const Value t1846 = ({ const Value t1845 = ({ const Value t1844 = get(k_7370, NM(315), SITE(1255)); !truthy(t1844) ? t1844 : Value((ice_7379 < 0.1)); }); !truthy(t1845) ? t1845 : Value(less(get(L2_7353, NM(179), SITE(1256)), Value(0.9), 0)); }); !truthy(t1846) ? t1846 : Value(less(get(here3_7362, NM(69), SITE(1257)), Value(0.1), 0)); }); !truthy(t1847) ? t1847 : Value(less(rough_7376, Value(0.85), 0)); }))) {
{ double e_7443 = 0.0;
for (; (e_7443 < 3.0); (e_7443 = (e_7443 + 1.0))) {
{
if (less(({ const Value t1849[] = {get(b_7349, NM(78), SITE(1258)), Value(3115.0), Value(e_7443)}; call(G.hash_29, undefined, t1849, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_7444 = ({ Value t1855 = ({ Value t1852 = get(b_7349, NM(81), SITE(1259)); add(t1852, Value(({ double t1851 = ((num(({ const Value t1850[] = {get(b_7349, NM(78), SITE(1260)), Value(3116.0), Value(e_7443)}; call(G.hash_29, undefined, t1850, uint32_t(3)); })) - 0.5) * 1.1); (t1851 * num(get(b_7349, NM(314), SITE(1261)))); }))); }); add(t1855, Value((30.0 * std::sin(({ double t1854 = ({ double t1853 = (num(time_7361) * 0.02); (t1853 * num(add(Value(0.5), rough_7376))); }); (t1854 + (e_7443 * 2.0)); }))))); }); Value S37_7445 = ({ const Value t1856 = W6_7369; ({ const Value t1857[] = {b_7349, X_7444}; invoke(t1856, NM(316), SITE(1262), t1857, uint32_t(2)); }); });
if (!truthy(S37_7445)) {
continue;
}
Value z_7446 = ({ const Value t1858[] = {element(S37_7445, 0.0), element(S37_7445, 1.0), Value((0.3 + (0.4 * num(({ const Value t1859[] = {get(b_7349, NM(78), SITE(1263)), Value(3117.0), Value(e_7443)}; call(G.hash_29, undefined, t1859, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1858, uint32_t(3)); }); Value x_7447 = ({ const Value t1860[] = {X_7444, z_7446}; call(PX_7354, undefined, t1860, uint32_t(2)); }); Value y_7448 = ({ const Value t1861[] = {H5_7371, z_7446}; call(PY_7355, undefined, t1861, uint32_t(2)); }); double q2_7449 = Jmax(3.4, ({ double t1862 = (8.5 * num(f3_7358)); (t1862 / num(add(z_7446, dz_7359))); })); double heel_7450 = ({ double t1863 = (q2_7449 * (0.05 + (0.28 * num(rough_7376)))); (t1863 * (less(get(here3_7362, NM(237), SITE(1264)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_7448, get(K_7348, NM(258), SITE(1265)), 1) || less(x_7447, Value((num(get(box10_7356, NM(0), SITE(1266))) - 20.0)), 0)) || less(x_7447, add(right_7357, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t1866 = ({ const Value t1864[] = {({ const Value t1865[] = {get(L2_7353, NM(62), SITE(1267)), G.WHITE3_319, Value((0.2 + (0.75 * num(get(L2_7353, NM(223), SITE(1268))))))}; call(mixc12_7352, undefined, t1865, uint32_t(3)); }), Value(0.95)}; call(css11_7351, undefined, t1864, uint32_t(2)); }); set(c2_7350, NM(49), t1866, SITE(1269)); t1866; });
(void)({ const Value t1867 = c2_7350; invoke(t1867, NM(132), SITE(1270), nullptr, uint32_t(0)); });
(void)({ const Value t1868 = c2_7350; ({ const Value t1869[] = {x_7447, Value((num(y_7448) - 1.0))}; invoke(t1868, NM(139), SITE(1271), t1869, uint32_t(2)); }); });
(void)({ const Value t1870 = c2_7350; ({ const Value t1871[] = {add(x_7447, Value(heel_7450)), Value((num(y_7448) - (q2_7449 * 1.25)))}; invoke(t1870, NM(138), SITE(1272), t1871, uint32_t(2)); }); });
(void)({ const Value t1872 = c2_7350; ({ const Value t1873[] = {add(x_7447, Value((q2_7449 * 0.5))), Value((num(y_7448) - 1.2))}; invoke(t1872, NM(138), SITE(1273), t1873, uint32_t(2)); }); });
(void)({ const Value t1874 = c2_7350; ({ const Value t1875[] = {Value((num(x_7447) - 0.8)), Value((num(y_7448) - 1.0))}; invoke(t1874, NM(139), SITE(1274), t1875, uint32_t(2)); }); });
(void)({ const Value t1876 = c2_7350; ({ const Value t1877[] = {Value((num(add(x_7447, Value(heel_7450))) - 0.6)), Value((num(y_7448) - q2_7449))}; invoke(t1876, NM(138), SITE(1275), t1877, uint32_t(2)); }); });
(void)({ const Value t1878 = c2_7350; ({ const Value t1879[] = {Value((num(x_7447) - (q2_7449 * 0.34))), Value((num(y_7448) - 1.2))}; invoke(t1878, NM(138), SITE(1276), t1879, uint32_t(2)); }); });
(void)({ const Value t1880 = c2_7350; invoke(t1880, NM(134), SITE(1277), nullptr, uint32_t(0)); });
(void)({ const Value t1885 = ({ const Value t1881[] = {({ const Value t1882[] = {get(L2_7353, NM(62), SITE(1278)), ({ const Value t1883 = L2_7353; ({ const Value t1884[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t1883, NM(229), SITE(1279), t1884, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_7352, undefined, t1882, uint32_t(3)); })}; call(css11_7351, undefined, t1881, uint32_t(1)); }); set(c2_7350, NM(49), t1885, SITE(1280)); t1885; });
(void)({ const Value t1886 = c2_7350; ({ const Value t1887[] = {Value((num(x_7447) - (q2_7449 * 0.42))), Value((num(y_7448) - 1.2)), Value((q2_7449 * 0.92)), Value(1.5)}; invoke(t1886, NM(235), SITE(1281), t1887, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_7370, NM(311), SITE(1282)), TX(101)) && less(get(b_7349, NM(173), SITE(1283)), Value(420.0), 0))) {
{
double m3_7451 = (num(f3_7358) / num(add(get(b_7349, NM(173), SITE(1284)), dz_7359))); Value dry6_7452 = get(K_7348, NM(240), SITE(1285));
(void)({ const Value t1888 = c2_7350; invoke(t1888, NM(132), SITE(1286), nullptr, uint32_t(0)); });
{ double i_7453 = 1.0;
for (; ({ double t1890 = i_7453; less(Value(t1890), lengthOf(P14_7372, SITE(1287)), 0); }); (i_7453 = (i_7453 + 1.0))) {
{
const Value t1891 = listOf(element(P14_7372, (i_7453 - 1.0))); Value xa_7454 = element(t1891, 0.0); Value ya_7455 = element(t1891, 1.0); Value X_7456 = element(t1891, 4.0); const Value t1892 = listOf(element(P14_7372, i_7453)); Value xb_7457 = element(t1892, 0.0); Value yb_7458 = element(t1892, 1.0);
if (less(({ const Value t1893[] = {get(b_7349, NM(78), SITE(1288)), Value(3118.0), Value((num(X_7456) / 26.0))}; call(G.noise_30, undefined, t1893, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_7459 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_7457) - num(xa_7454))) / 2.6)) | i32(0.0))));
{ double e_7460 = 0.0;
for (; (e_7460 < n3_7459); (e_7460 = (e_7460 + 1.0))) {
{
double u_7461 = (num(({ double t1896 = e_7460; add(Value(t1896), ({ const Value t1895[] = {get(b_7349, NM(78), SITE(1289)), Value(3119.0), Value(i_7453), Value(e_7460)}; call(G.hash_29, undefined, t1895, uint32_t(4)); })); })) / n3_7459); Value x_7462 = ({ const Value t1897[] = {xa_7454, xb_7457, Value(u_7461)}; call(G.mix_26, undefined, t1897, uint32_t(3)); }); Value y_7463 = add(({ const Value t1898[] = {ya_7455, yb_7458, Value(u_7461)}; call(G.mix_26, undefined, t1898, uint32_t(3)); }), Value(1.0)); double h4_7464 = ((1.3 + (1.2 * num(({ const Value t1899[] = {get(b_7349, NM(78), SITE(1290)), Value(3120.0), Value(i_7453), Value(e_7460)}; call(G.hash_29, undefined, t1899, uint32_t(4)); })))) * m3_7451); double sway_7465 = ({ double t1902 = ((num(({ const Value t1900 = get(here3_7362, NM(237), SITE(1291)); truthy(t1900) ? t1900 : Value(0.0); })) * (-0.02)) * h4_7464); (t1902 * (1.0 + (0.4 * std::sin(({ double t1901 = (num(time_7361) * 1.7); (t1901 + (num(X_7456) * 0.3)); }))))); });
(void)({ const Value t1903 = c2_7350; ({ const Value t1904[] = {Value((num(x_7462) - 0.6)), y_7463}; invoke(t1903, NM(139), SITE(1292), t1904, uint32_t(2)); }); });
(void)({ const Value t1905 = c2_7350; ({ const Value t1906[] = {add(x_7462, Value(sway_7465)), Value((num(y_7463) - h4_7464))}; invoke(t1905, NM(138), SITE(1293), t1906, uint32_t(2)); }); });
(void)({ const Value t1907 = c2_7350; ({ const Value t1908[] = {add(x_7462, Value(0.7)), y_7463}; invoke(t1907, NM(138), SITE(1294), t1908, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t1915 = ({ const Value t1909[] = {({ const Value t1910[] = {get(b_7349, NM(173), SITE(1295)), ({ const Value t1911[] = {({ const Value t1912 = L2_7353; ({ const Value t1913[] = {({ const Value t1914[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_7452}; call(mixc12_7352, undefined, t1914, uint32_t(3)); })}; invoke(t1912, NM(229), SITE(1296), t1913, uint32_t(1)); }); }), Value(0.5)}; call(frost_7367, undefined, t1911, uint32_t(2)); })}; call(tone3_7365, undefined, t1910, uint32_t(2)); }), Value(0.95)}; call(css11_7351, undefined, t1909, uint32_t(2)); }); set(c2_7350, NM(49), t1915, SITE(1297)); t1915; });
(void)({ const Value t1916 = c2_7350; invoke(t1916, NM(134), SITE(1298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at11 9384
double f155(double b_7492, double H5_7477, double rise_7478, Value w_7474) { 
return ((b_7492 <= H5_7477) ? 0.0 : ((((b_7492 - H5_7477) / rise_7478) * num(w_7474)) / 2.0));
}
// fronts 12673
Value f213(Value K_7945) { 
const Value t3087 = K_7945; needObject(t3087); Value c2_7946 = get(t3087, NM(99), SITE(1975)); Value world_7947 = get(t3087, NM(90), SITE(1976)); Value items_7948 = get(t3087, NM(173), SITE(1977)); Value s2_7949 = get(t3087, NM(81), SITE(1978)); Value f3_7950 = get(t3087, NM(154), SITE(1979)); Value dz_7951 = get(t3087, NM(249), SITE(1980)); double z_7952 = 60.0; double m3_7953 = (num(f3_7950) / num(add(Value(z_7952), dz_7951))); double G14_7954 = 15.5; double a2_7955 = std::floor((((num(s2_7949) - ((num(s2_7949) - num(get(K_7945, NM(88), SITE(1981)))) * 1.3)) - 30.0) / G14_7954)); double b_7956 = std::ceil((num(add(s2_7949, Value(((num(get(K_7945, NM(89), SITE(1982))) - num(s2_7949)) * 1.3)))) / G14_7954));
for (Walk t3088(items_7948); t3088.next();) { Value t_7957 = t3088.now();
if (equal(get(t_7957, NM(9), SITE(1983)), TX(97))) {
{
double i_7958 = Jround(((num(({ Value t3089 = get(t_7957, NM(81), SITE(1984)); add(t3089, get(t_7957, NM(82), SITE(1985))); })) / 2.0) / G14_7954)); double X_7959 = (i_7958 * G14_7954); double zc_7960 = 94.0;
if (truthy(({ const bool t3092 = ((((i_7958 >= (a2_7955 - 6.0)) && (i_7958 <= (b_7956 + 6.0))) && less(Value(X_7959), add(get(t_7957, NM(81), SITE(1986)), Value(90.0)), 1)) && (X_7959 < (num(get(t_7957, NM(82), SITE(1987))) - 110.0))); !t3092 ? Value(t3092) : ({ const Value t3090 = K_7945; ({ const Value t3091[] = {Value((X_7959 + 7.0)), Value(22.0)}; invoke(t3090, NM(269), SITE(1988), t3091, uint32_t(2)); }); }); }))) {
(void)({ Value t3099 = ({ const Value t3093 = K_7945; ({ const Value t3094[] = {Value(X_7959), Value(zc_7960)}; invoke(t3093, NM(260), SITE(1989), t3094, uint32_t(2)); }); }); Value t3100 = add(({ const Value t3095 = K_7945; ({ const Value t3096[] = {({ const Value t3097 = get(K_7945, NM(62), SITE(1990)); ({ const Value t3098[] = {Value((X_7959 + 6.0)), Value(zc_7960)}; invoke(t3097, NM(6), SITE(1991), t3098, uint32_t(2)); }); }), Value(zc_7960)}; invoke(t3095, NM(261), SITE(1992), t3096, uint32_t(2)); }); }), Value(3.0)); double t3101 = (num(f3_7950) / num(add(Value(zc_7960), dz_7951))); f200(K_7945, t3099, t3100, Value(t3101), made(SHAPE(26), {Value(std::fabs(i_7958))})); });
}
}
}
}
{ Box* i_7961 = box(Value(a2_7955));
for (bool t3102 = false;; t3102 = true) { if (t3102) { i_7961 = box(i_7961->v); (i_7961->v = Value((num(i_7961->v) + 1.0)));
 } if (!less(i_7961->v, Value(b_7956), 2)) break;
{
double X_7962 = (num(i_7961->v) * G14_7954); Value t_7964 = ({ const Value t3103 = items_7948; ({ const Value t3104[] = {Value(function(w215, "", 1, {Value(X_7962)}, 2))}; invoke(t3103, NM(326), SITE(1993), t3104, uint32_t(1)); }); });
if ((!truthy(t_7964) || !truthy(({ const Value t3105 = K_7945; ({ const Value t3106[] = {Value((X_7962 + 7.0)), Value(22.0)}; invoke(t3105, NM(269), SITE(1994), t3106, uint32_t(2)); }); })))) {
continue;
}
Value x_7965 = ({ const Value t3107 = K_7945; ({ const Value t3108[] = {Value(X_7962), Value(z_7952)}; invoke(t3107, NM(260), SITE(1995), t3108, uint32_t(2)); }); }); Value y_7966 = add(({ const Value t3109 = K_7945; ({ const Value t3110[] = {({ const Value t3111 = world_7947; ({ const Value t3112[] = {Value((X_7962 + 6.0))}; invoke(t3111, NM(338), SITE(1996), t3112, uint32_t(1)); }); }), Value(z_7952)}; invoke(t3109, NM(261), SITE(1997), t3110, uint32_t(2)); }); }), Value(2.0));
if ((less(x_7965, add(get(K_7945, NM(264), SITE(1998)), Value(10.0)), 1) || less(x_7965, Value((num(get(get(K_7945, NM(204), SITE(1999)), NM(0), SITE(2000))) - (24.0 * m3_7953))), 0))) {
continue;
}
double mid6_7967 = Jround(((num(({ Value t3113 = get(t_7964, NM(81), SITE(2001)); add(t3113, get(t_7964, NM(82), SITE(2002))); })) / 2.0) / G14_7954));
if (((equal(i_7961->v, Value(mid6_7967)) || equal(i_7961->v, Value((mid6_7967 + 1.0)))) || less(f214(0.0, world_7947, i_7961), Value(0.12), 0))) {
continue;
}
bool inn_7968 = less(f214(1.0, world_7947, i_7961), Value(0.16), 0); double w_7969 = (inn_7968 ? 14.4 : (9.0 + (5.0 * num(f214(2.0, world_7947, i_7961))))); double fl_7970 = (inn_7968 ? 2.0 : (1.0 + (less(f214(3.0, world_7947, i_7961), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f194(K_7945, x_7965, y_7966, Value(m3_7953), made(SHAPE(27), {Value(w_7969), Value(fl_7970), ({ Value t3114 = get(world_7947, NM(72), SITE(2003)); add(t3114, Value((num(i_7961->v) * 13.0))); }), Value(less(f214(4.0, world_7947, i_7961), Value(0.62), 0)), Value((inn_7968 || less(f214(5.0, world_7947, i_7961), Value(0.25), 0)))}));
if ((inn_7968 || less(f214(5.0, world_7947, i_7961), Value(0.25), 0))) {
{
double j_7973 = Jmod((Jmod(num(i_7961->v), 6.0) + 6.0), 6.0); double half5_7974 = (less(f214(6.0, world_7947, i_7961), Value(0.5), 0) ? 6.0 : 0.0); Value n3_7975 = (inn_7968 ? element(listed({TX(112), TX(113), TX(114), TX(115), TX(116), TX(117), TX(118), TX(119), TX(120), TX(121), TX(122), TX(123)}), (j_7973 + half5_7974)) : element(listed({TX(124), TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135)}), (j_7973 + half5_7974)));
(void)({ const Value t3117 = ({ const Value t3115 = K_7945; ({ const Value t3116[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_7953)))), Value(700.0)}; invoke(t3115, NM(247), SITE(2004), t3116, uint32_t(2)); }); }); set(c2_7946, NM(48), t3117, SITE(2005)); t3117; });
Value W6_7976 = add(get(({ const Value t3118 = c2_7946; ({ const Value t3119[] = {n3_7975}; invoke(t3118, NM(50), SITE(2006), t3119, uint32_t(1)); }); }), NM(51), SITE(2007)), Value(6.0)); double h4_7977 = (1.25 * m3_7953);
(void)({ const Value t3124 = ({ const Value t3120 = K_7945; ({ const Value t3121[] = {({ const Value t3122 = get(K_7945, NM(190), SITE(2008)); ({ const Value t3123[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3122, NM(229), SITE(2009), t3123, uint32_t(1)); }); })}; invoke(t3120, NM(188), SITE(2010), t3121, uint32_t(1)); }); }); set(c2_7946, NM(49), t3124, SITE(2011)); t3124; });
(void)({ const Value t3125 = c2_7946; ({ const Value t3126[] = {Value(({ Value t3127 = add(x_7965, Value(((w_7969 / 2.0) * m3_7953))); (num(t3127) - (num(W6_7976) / 2.0)); })), Value((num(y_7966) - (3.4 * m3_7953))), W6_7976, Value(h4_7977)}; invoke(t3125, NM(235), SITE(2012), t3126, uint32_t(4)); }); });
(void)({ const Value t3131 = ({ const Value t3128 = K_7945; ({ const Value t3129[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3130 = (0.55 + (0.4 * num(get(get(K_7945, NM(190), SITE(2013)), NM(223), SITE(2014))))); (t3130 + (0.3 * num(get(get(K_7945, NM(190), SITE(2015)), NM(179), SITE(2016))))); }))}; invoke(t3128, NM(188), SITE(2017), t3129, uint32_t(2)); }); }); set(c2_7946, NM(49), t3131, SITE(2018)); t3131; });
(void)({ const Value t3132 = TX(34); set(c2_7946, NM(52), t3132, SITE(2019)); t3132; });
(void)({ const Value t3133 = c2_7946; ({ const Value t3134[] = {n3_7975, add(x_7965, Value(((w_7969 / 2.0) * m3_7953))), Value((num(y_7966) - (2.42 * m3_7953)))}; invoke(t3133, NM(53), SITE(2020), t3134, uint32_t(3)); }); });
(void)({ const Value t3135 = TX(35); set(c2_7946, NM(52), t3135, SITE(2021)); t3135; });
}
}
if (((less(get(get(K_7945, NM(190), SITE(2022)), NM(179), SITE(2023)), Value(0.01), 1) && less(get(K_7945, NM(300), SITE(2024)), Value(0.5), 1)) && less(f214(7.0, world_7947, i_7961), Value(0.6), 0))) {
{
{ double e_7978 = 0.0;
for (; (e_7978 <= 12.0); (e_7978 = (e_7978 + 1.0))) {
{
(void)({ const Value t3141 = ({ const Value t3137 = K_7945; ({ const Value t3138[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3139 = get(K_7945, NM(190), SITE(2025)); ({ const Value t3140[] = {f214(22.0, world_7947, i_7961), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3139, NM(171), SITE(2026), t3140, uint32_t(4)); }); }))))}; invoke(t3137, NM(188), SITE(2027), t3138, uint32_t(2)); }); }); set(c2_7946, NM(49), t3141, SITE(2028)); t3141; });
(void)({ const Value t3142 = c2_7946; ({ const Value t3143[] = {add(x_7965, Value((((w_7969 * m3_7953) * e_7978) / 12.0))), Value((num(y_7966) - ((3.1 + (0.3 * std::sin((e_7978 * 1.05)))) * m3_7953))), Value(1.3), Value(1.3)}; invoke(t3142, NM(235), SITE(2029), t3143, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w213(const Call& c) { (void)c;  return Value(f213(c[0])); }
// rise 12730
double f219(double X_8022, double A3_8013, Value g_7980, Value B8_8014, Value sd_8015) { Globals& G = *now_; 
return ({ double t3256 = ({ Value t3252 = ({ const Value t3250[] = {Value(X_8022), Value(A3_8013), add(get(g_7980, NM(81), SITE(2113)), Value(10.0))}; call(G.ease_28, undefined, t3250, uint32_t(3)); }); (num(t3252) * (1.0 - num(({ const Value t3251[] = {Value(X_8022), Value((num(get(g_7980, NM(82), SITE(2114))) - 10.0)), B8_8014}; call(G.ease_28, undefined, t3251, uint32_t(3)); })))); }); (t3256 * ({ double t3255 = (12.0 + (3.4 * num(({ const Value t3253[] = {sd_8015, Value(850.0), Value((X_8022 / 60.0))}; call(G.noise_30, undefined, t3253, uint32_t(3)); })))); (t3255 + (1.1 * num(({ const Value t3254[] = {sd_8015, Value(851.0), Value((X_8022 / 13.0))}; call(G.noise_30, undefined, t3254, uint32_t(3)); })))); })); });
}
// road 16556
Value f251(Value seed2_8250_p, Value opt_8251) { Globals& G = *now_; if (missing(seed2_8250_p)) seed2_8250_p = Value(1.0); Box* seed2_8250 = box(seed2_8250_p); if (missing(opt_8251)) opt_8251 = Value(object()); 
Box* land_8252 = box();
Box* REG_8253 = box();
Box* JOURNEYS_8254 = box();
Box* NAMES12_8255 = box();
Box* day0_8258 = box();
Box* journeys9_8260 = box();
Box* levels_8261 = box();
Box* chapters_8262 = box();
Box* N8_8268 = box();
Box* wished_8274 = box();
Box* owners_8277 = box();
Box* here3_8289 = box();
Box* find_8290 = box();
Box* EDGE4_8293 = box();
Box* blend3_8294 = box();
Box* of2_8304 = box();
Box* sky2_8305 = box();
Box* windAt_8308 = box();
Box* self2_8316 = box();
Box* build7_8286 = box();
build7_8286->v = Value(function(w252, "build7", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(NAMES12_8255), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(levels_8261), 0), Value(reinterpret_cast<uint64_t>(wished_8274), 0), Value(reinterpret_cast<uint64_t>(owners_8277), 0)}, 0));
Value at11_8310 = Value(function(w309, "at11", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(sky2_8305), 0), Value(reinterpret_cast<uint64_t>(windAt_8308), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(self2_8316), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(of2_8304), 0), Value(reinterpret_cast<uint64_t>(day0_8258), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(blend3_8294), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8293), 0)}, 0));
(void)(seed2_8250->v = Value(double(i32(std::floor(num(seed2_8250->v))) | i32(0.0))));
land_8252->v = ({ const Value t3752 = get(opt_8251, NM(62), SITE(2428)); truthy(t3752) ? t3752 : G.europe_511; }); REG_8253->v = get(land_8252->v, NM(365), SITE(2429)); JOURNEYS_8254->v = get(land_8252->v, NM(366), SITE(2430)); NAMES12_8255->v = get(land_8252->v, NM(361), SITE(2431));
(void)({ const Value t3753[] = {land_8252->v}; call(G.known_52, undefined, t3753, uint32_t(1)); });
double lat2_8257 = ({ Value t3756 = ({ const Value t3755 = ({ const Value t3754 = get(opt_8251, NM(367), SITE(2432)); !t3754.none() ? t3754 : get(land_8252->v, NM(367), SITE(2433)); }); !t3755.none() ? t3755 : Value(47.0); }); (num(t3756) * G.RAD2_514); }); day0_8258->v = ({ const Value t3757 = get(opt_8251, NM(223), SITE(2434)); !t3757.none() ? t3757 : Value(285.0); }); Value year_8259 = ({ const Value t3758 = get(opt_8251, NM(368), SITE(2435)); !t3758.none() ? t3758 : Value(2026.0); });
journeys9_8260->v = construct(global(NM(369), SITE(2436)), nullptr, uint32_t(0)); levels_8261->v = construct(global(NM(369), SITE(2437)), nullptr, uint32_t(0)); chapters_8262->v = construct(global(NM(369), SITE(2438)), nullptr, uint32_t(0));




N8_8268->v = Value(16.0);


wished_8274->v = Value(function(w326, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0)}, 2));


owners_8277->v = construct(global(NM(369), SITE(2439)), nullptr, uint32_t(0));






here3_8289->v = null;
find_8290->v = Value(function(w353, "find", 1, {Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));

Value height_8292 = Value(function(w355, "height", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
EDGE4_8293->v = Value(2500.0);
blend3_8294->v = Value(function(w356, "blend3", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8293), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));

Value across2_8297 = Value(function(w359, "across2", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2));
Value tops2_8298 = Value(function(w360, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
Value laneEnds_8299 = Value(function(w361, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2));
Value regionOf_8300 = Value(function(w364, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
Value made4_8301 = Value(function(w365, "made4", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
Value lanes2_8302 = Value(function(w366, "lanes2", 1, {across2_8297, Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2));
Value blind_8303 = Value(function(w367, "blind", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
of2_8304->v = Value(function(w368, "of2", 2, {Value(reinterpret_cast<uint64_t>(blend3_8294), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8293), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
sky2_8305->v = Value(function(w369, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(of2_8304), 0), Value(reinterpret_cast<uint64_t>(day0_8258), 0), Value(reinterpret_cast<uint64_t>(blend3_8294), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8293), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));


windAt_8308->v = Value(function(w378, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of2_8304), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(blend3_8294), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8293), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));

Value step3_8311 = Value(function(w381, "step3", 1, {at11_8310, Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(sky2_8305), 0), Value(reinterpret_cast<uint64_t>(windAt_8308), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(self2_8316), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(of2_8304), 0), Value(reinterpret_cast<uint64_t>(day0_8258), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(blend3_8294), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(EDGE4_8293), 0)}, 2));

Value list4_8313 = Value(function(w383, "list4", 3, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
Value ahead2_8314 = Value(function(w386, "ahead2", 2, {list4_8313, Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
Value profile2_8315 = Value(function(w388, "profile2", 3, {height_8292, Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2));
self2_8316->v = made(SHAPE(38), {seed2_8250->v, land_8252->v, Value(lat2_8257), day0_8258->v, year_8259, at11_8310, step3_8311, height_8292, list4_8313, ahead2_8314, profile2_8315, blend3_8294->v, lanes2_8302, of2_8304->v, find_8290->v, Value(function(w389, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), across2_8297, blind_8303, tops2_8298, made4_8301, laneEnds_8299, regionOf_8300, Value(function(w390, "z", 2, {across2_8297, Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2)), Value(function(w391, "lanesEach", 1, {across2_8297, Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2)), Value(function(w392, "wires", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2)), windAt_8308->v, sky2_8305->v, Value(function(w394, "heading", 1, {Value(reinterpret_cast<uint64_t>(find_8290), 0), Value(reinterpret_cast<uint64_t>(here3_8289), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(N8_8268), 0), Value(reinterpret_cast<uint64_t>(chapters_8262), 0), Value(reinterpret_cast<uint64_t>(build7_8286), 0)}, 2)), Value(function(w395, "sky", 1, {year_8259, Value(reinterpret_cast<uint64_t>(day0_8258), 0), Value(lat2_8257)}, 2))});
return self2_8316->v;
}
// function 16975
Value w306(const Call& c) { (void)c;     Value a2_8599 = c[0]; Value b_8600 = c[1]; 
return Value(({ Value t4419 = get(a2_8599, NM(0), SITE(2820)); (num(t4419) - num(get(b_8600, NM(0), SITE(2821)))); }));
}
// function 16629
Value w347(const Call& c) { (void)c;   const Value q2_8718 = c.fn->held_()[0];  Value o_8719 = c[0]; 
return Value((({ double t4598 = ({ Value t4597 = get(q2_8718, NM(324), SITE(2968)); (num(t4597) - num(get(o_8719, NM(324), SITE(2969)))); }); (t4598 - num(get(o_8719, NM(190), SITE(2970)))); }) > 120000.0));
}
// list4 17171
Value f383(Value a2_8840, Value b_8841, Value kind4_8842, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value out7_8843 = Value(array());
(void)({ double t4759 = Jmax((num(a2_8840) - 3000.0), (-1000000000000.0)); f382(t4759, b_8841, Value(function(w384, "", 1, {b_8841, a2_8840, kind4_8842, out7_8843}, 2)), find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); });
return ({ const Value t4760 = out7_8843; ({ const Value t4761[] = {Value(function(w385, "", 2, {}, 2))}; invoke(t4760, NM(21), SITE(3125), t4761, uint32_t(1)); }); });
}
Value w383(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f383(c[0], c[1], c[2], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// lanesEach 17193
Value w391(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8867 = c[0]; 
return ({ const Value t4783[] = {f359(s2_8867, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), Value(1.0)}; call(G.lanesOf_44, undefined, t4783, uint32_t(2)); });
}
// at11 17560
Value f414(double e_9071, Value R3_9053, double turn4_9055) { Globals& G = *now_; 
return (truthy(get(R3_9053, NM(517), SITE(3429))) ? listed({({ Value t5220 = element(get(R3_9053, NM(517), SITE(3424)), 0.0); add(t5220, Value(({ Value t5219 = ({ const Value t5218[] = {Value((turn4_9055 + e_9071))}; call(G.cos_540, undefined, t5218, uint32_t(1)); }); (num(t5219) * num(element(get(R3_9053, NM(517), SITE(3425)), 2.0))); }))); }), ({ Value t5223 = element(get(R3_9053, NM(517), SITE(3426)), 1.0); add(t5223, Value(({ Value t5222 = ({ const Value t5221[] = {Value((turn4_9055 + e_9071))}; call(G.sin_539, undefined, t5221, uint32_t(1)); }); (num(t5222) * num(element(get(R3_9053, NM(517), SITE(3427)), 2.0))); }))); })}) : get(R3_9053, NM(161), SITE(3428)));
}
// peak 21308
Value f450(Value sd_9366, Value n3_9367, Value i_9368, Value R3_9369, Value dx_9370) { Globals& G = *now_; 
double X_9372 = (Jround((({ Value t5963 = ({ Value t5962 = add(i_9368, Value(0.22)); add(t5962, Value((0.56 * num(f451(0.0, sd_9366, n3_9367, i_9368))))); }); (num(t5963) * num(get(R3_9369, NM(267), SITE(4079)))); }) / num(dx_9370))) * num(dx_9370)); Value kind3_9373 = ((!truthy(get(R3_9369, NM(40), SITE(4082))) && less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.07), 0)) ? TX(301) : ((!truthy(get(R3_9369, NM(40), SITE(4081))) && less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.17), 0)) ? TX(302) : (truthy(({ const Value t5964 = get(R3_9369, NM(40), SITE(4080)); !truthy(t5964) ? t5964 : Value(less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.5), 0)); })) ? TX(152) : TX(26))));
return made(SHAPE(71), {Value(X_9372), ({ Value t5966 = ({ const Value t5965[] = {get(R3_9369, NM(423), SITE(4083)), get(R3_9369, NM(401), SITE(4084)), Value(Jpow(num(f451(1.0, sd_9366, n3_9367, i_9368)), 1.15))}; call(G.mix_26, undefined, t5965, uint32_t(3)); }); add(t5966, Value((equal(kind3_9373, TX(302)) ? 260.0 : 0.0))); }), Value(({ double t5969 = ({ Value t5968 = get(R3_9369, NM(267), SITE(4085)); (num(t5968) * num(({ const Value t5967[] = {Value(0.62), Value(1.02), f451(2.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5967, uint32_t(3)); }))); }); (t5969 * (equal(kind3_9373, TX(302)) ? 0.8 : 1.0)); })), Value(({ double t5972 = ({ Value t5971 = get(R3_9369, NM(267), SITE(4086)); (num(t5971) * num(({ const Value t5970[] = {Value(0.62), Value(1.02), f451(3.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5970, uint32_t(3)); }))); }); (t5972 * (equal(kind3_9373, TX(302)) ? 0.72 : 1.0)); })), (equal(kind3_9373, TX(302)) ? Value(0.72) : (truthy(get(R3_9369, NM(40), SITE(4087))) ? Value(1.5) : ({ const Value t5973[] = {Value(0.82), Value(1.05), f451(4.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5973, uint32_t(3)); }))), kind3_9373, i_9368, f451(5.0, sd_9366, n3_9367, i_9368)});
}
// bone0 21954
Value f478(Value p_9676, double T4_9677, Value col_9678, Value c2_9590, double w_9597) { Globals& G = *now_; 
(void)({ const Value t6659 = c2_9590; invoke(t6659, NM(132), SITE(4569), nullptr, uint32_t(0)); });
(void)({ const Value t6660 = p_9676; ({ const Value t6661[] = {Value(function(w479, "", 2, {c2_9590}, 2))}; invoke(t6660, NM(12), SITE(4570), t6661, uint32_t(1)); }); });
(void)({ const Value t6662 = col_9678; set(c2_9590, NM(131), t6662, SITE(4571)); t6662; });
(void)({ const Value t6664 = ({ const Value t6663[] = {Value(T4_9677), Value((0.8 * w_9597))}; call(G.max2_671, undefined, t6663, uint32_t(2)); }); set(c2_9590, NM(135), t6664, SITE(4572)); t6664; });
(void)({ const Value t6665 = c2_9590; invoke(t6665, NM(136), SITE(4573), nullptr, uint32_t(0)); });
return undefined;
}
// function 21956
Value w479(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9679 = c[0]; Value i_9680 = c[1]; 
return ({ const Value t6666 = c2_9590; const Value t6667 = element(t6666, (truthy(i_9680) ? TX(87) : TX(88))); ({ const Value t6668[] = {element(q2_9679, 0.0), element(q2_9679, 1.0)}; call(t6667, t6666, t6668, uint32_t(2)); }); });
}
// function 22062
Value w487(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const double R02_9637 = num(c.fn->held_()[2]); const Value skin2_9614 = c.fn->held_()[3]; const Value tint4_9599 = c.fn->held_()[4];   
return f492(kit5_9624, o_9594, R02_9637, skin2_9614, tint4_9599);
}
// ring 24590
Value w644(const Call& c) { (void)c;   const bool fine_10376 = truthy(c.fn->held_()[0]); const Value al_10373 = c.fn->held_()[1]; const double edge5_10377 = num(c.fn->held_()[2]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10367 = c.fn->held_()[4]; const double lw_10374 = num(c.fn->held_()[5]);   
if (!fine_10376) {
return undefined;
}
(void)({ Value t9729 = c2_10363->v; ({ const double t9728 = (num(al_10373) * edge5_10377); set(t9729, NM(151), Value(t9728), SITE(6282)); t9728; }); });
(void)({ Value t9732 = c2_10363->v; ({ const Value t9731 = ({ const Value t9730 = get(o_10367, NM(195), SITE(6283)); truthy(t9730) ? t9730 : TX(548); }); set(t9732, NM(131), t9731, SITE(6284)); t9731; }); });
(void)({ const double t9733 = (lw_10374 * 2.0); set(c2_10363->v, NM(135), Value(t9733), SITE(6285)); t9733; });
(void)({ const Value t9734 = c2_10363->v; invoke(t9734, NM(136), SITE(6286), nullptr, uint32_t(0)); });
(void)({ const Value t9735 = al_10373; set(c2_10363->v, NM(151), t9735, SITE(6287)); t9735; });
return undefined;
}
// leg3 25440
Value f675(double i_10662, bool far6_10663, Value q2_10651, Value o_10650, Value c2_10645, Box* m3_10649, bool step3_10653, bool big3_10654) { 
const Value t10850 = listOf(element(get(q2_10651, NM(103), SITE(6954)), i_10662)); Value X_10664 = element(t10850, 0.0); Value H5_10665 = element(t10850, 1.0); Value T4_10666 = element(t10850, 2.0);
if (truthy(get(o_10650, NM(730), SITE(6955)))) {
return undefined;
}
if (truthy(({ const Value t10851 = get(o_10650, NM(728), SITE(6956)); !truthy(t10851) ? t10851 : Value((i_10662 < 2.0)); }))) {
{
(void)(H5_10665 = Value(({ Value t10852 = H5_10665; (num(t10852) * (1.0 - (0.42 * num(get(o_10650, NM(728), SITE(6957)))))); })));
(void)(X_10664 = add(X_10664, Value(0.05)));
}
}
if (truthy(({ const Value t10853 = get(o_10650, NM(614), SITE(6958)); !truthy(t10853) ? t10853 : Value((i_10662 == 1.0)); }))) {
{
(void)({ const Value t10854 = c2_10645; invoke(t10854, NM(132), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10855 = c2_10645; ({ const Value t10856[] = {X_10664, H5_10665}; invoke(t10855, NM(139), SITE(6960), t10856, uint32_t(2)); }); });
(void)({ const Value t10857 = c2_10645; ({ const Value t10858[] = {Value(({ Value t10859 = X_10664; (num(t10859) - (0.3 * num(H5_10665))); })), Value((num(H5_10665) * 1.08))}; invoke(t10857, NM(138), SITE(6961), t10858, uint32_t(2)); }); });
(void)({ const Value t10860 = c2_10645; ({ const Value t10861[] = {Value(({ Value t10862 = X_10664; (num(t10862) - (0.72 * num(H5_10665))); })), Value((num(H5_10665) * 0.72))}; invoke(t10860, NM(138), SITE(6962), t10861, uint32_t(2)); }); });
(void)({ const Value t10863 = get(o_10650, NM(134), SITE(6963)); set(c2_10645, NM(131), t10863, SITE(6964)); t10863; });
(void)({ const double t10864 = Jmax(num(T4_10666), (1.1 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10864), SITE(6965)); t10864; });
(void)({ const Value t10865 = c2_10645; invoke(t10865, NM(136), SITE(6966), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_10667 = (step3_10653 ? ({ Value t10866 = get(o_10650, NM(79), SITE(6967)); add(t10866, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_10662) & i32(3.0)))); }) : Value(0.0)); double sw_10668 = (step3_10653 ? ((std::sin(num(a2_10667)) * num(H5_10665)) * 0.3) : 0.0); double up6_10669 = (step3_10653 ? ((Jmax(0.0, std::cos(num(a2_10667))) * num(H5_10665)) * 0.12) : 0.0); Value kx2_10670 = ({ Value t10868 = add(X_10664, Value((sw_10668 * 0.45))); add(t10868, Value(({ double t10867 = (((i_10662 < 2.0) && less(lengthOf(get(q2_10651, NM(103), SITE(6968)), SITE(6969)), Value(2.0), 1)) ? (-0.05) : 0.02); (t10867 * num(H5_10665)); }))); });
(void)({ const Value t10869 = c2_10645; invoke(t10869, NM(132), SITE(6970), nullptr, uint32_t(0)); });
(void)({ const Value t10870 = c2_10645; ({ const Value t10871[] = {X_10664, H5_10665}; invoke(t10870, NM(139), SITE(6971), t10871, uint32_t(2)); }); });
(void)({ const Value t10872 = c2_10645; ({ const Value t10873[] = {kx2_10670, Value(((num(H5_10665) * 0.5) + up6_10669))}; invoke(t10872, NM(138), SITE(6972), t10873, uint32_t(2)); }); });
(void)({ const Value t10874 = c2_10645; ({ const Value t10875[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + 0.01))}; invoke(t10874, NM(138), SITE(6973), t10875, uint32_t(2)); }); });
(void)({ const Value t10877 = (far6_10663 ? ({ const Value t10876 = get(o_10650, NM(281), SITE(6974)); truthy(t10876) ? t10876 : get(o_10650, NM(134), SITE(6975)); }) : get(o_10650, NM(134), SITE(6976))); set(c2_10645, NM(131), t10877, SITE(6977)); t10877; });
(void)({ const double t10878 = Jmax(num(T4_10666), (1.1 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10878), SITE(6978)); t10878; });
(void)({ const Value t10879 = c2_10645; invoke(t10879, NM(136), SITE(6979), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10880 = get(o_10650, NM(610), SITE(6980)); !truthy(t10880) ? t10880 : Value(big3_10654); }))) {
{
(void)({ const Value t10881 = c2_10645; invoke(t10881, NM(132), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t10882 = c2_10645; ({ const Value t10883[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + 0.012))}; invoke(t10882, NM(139), SITE(6982), t10883, uint32_t(2)); }); });
(void)({ const Value t10884 = c2_10645; ({ const Value t10885[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + (0.16 * num(H5_10665))))}; invoke(t10884, NM(138), SITE(6983), t10885, uint32_t(2)); }); });
(void)({ const Value t10886 = get(get(o_10650, NM(610), SITE(6984)), NM(742), SITE(6985)); set(c2_10645, NM(131), t10886, SITE(6986)); t10886; });
(void)({ const double t10887 = (Jmax(num(T4_10666), (1.1 / num(m3_10649->v))) * 1.25); set(c2_10645, NM(135), Value(t10887), SITE(6987)); t10887; });
(void)({ const Value t10888 = c2_10645; invoke(t10888, NM(136), SITE(6988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near11 26180
bool f691(Value v_10855, double r_10856, Value p_10844) { Globals& G = *now_; 
return less(({ const Value t11240[] = {Value((num(v_10855) - num(get(p_10844, NM(829), SITE(7233)))))}; call(G.abs5_858, undefined, t11240, uint32_t(1)); }), Value(r_10856), 0);
}
// near11 26711
Value f725(Value X_11072, Value i_11049) { Globals& G = *now_; 
return ({ const Value t11837[] = {Value((num(X_11072) - num(get(i_11049, NM(81), SITE(7601)))))}; call(G.tarmac_823, undefined, t11837, uint32_t(1)); });
}
Value w725(const Call& c) { (void)c; const Value i_11049 = c.fn->held_()[0]; return Value(f725(c[0], i_11049)); }
// function 28241
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11639 = c[0]; 
Value l_11640 = ({ const Value t13555[] = {S37_11639, Value(function(w862, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t13555, uint32_t(3)); });
(void)(co_await Each{({ const Value t13556 = S37_11639; ({ Arr* t13557 = array(1); spread(t13557, ({ const Value t13558 = l_11640; ({ const Value t13559[] = {Value(function(w863, "", 2, {S37_11639}, 2))}; invoke(t13558, NM(41), SITE(8619), t13559, uint32_t(1)); }); })); const Value t13557r = invoke(t13556, NM(232), SITE(8620), t13557->a, uint32_t(t13557->n)); keep(t13557); t13557r; }); })});
(void)(co_await Each{({ const Value t13560 = element(l_11640, 0.0); ({ const Value t13561[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t13560, NM(890), SITE(8621), t13561, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13562 = element(l_11640, 1.0); ({ const Value t13563[] = {TX(452), Value(3.0)}; invoke(t13562, NM(890), SITE(8622), t13563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13564 = S37_11639; ({ Arr* t13565 = array(1); spread(t13565, ({ const Value t13566 = l_11640; ({ const Value t13567[] = {Value(function(w864, "", 1, {}, 2))}; invoke(t13566, NM(41), SITE(8623), t13567, uint32_t(1)); }); })); const Value t13565r = invoke(t13564, NM(232), SITE(8624), t13565->a, uint32_t(t13565->n)); keep(t13565); t13565r; }); })});
(void)(co_await Each{({ const Value t13568 = S37_11639; ({ Arr* t13569 = array(1); spread(t13569, ({ const Value t13570 = l_11640; ({ const Value t13571[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13570, NM(41), SITE(8625), t13571, uint32_t(1)); }); })); const Value t13569r = invoke(t13568, NM(232), SITE(8626), t13569->a, uint32_t(t13569->n)); keep(t13569); t13569r; }); })});
(void)(co_await Each{({ const Value t13572 = S37_11639; ({ Arr* t13573 = array(1); spread(t13573, ({ const Value t13574 = l_11640; ({ const Value t13575[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13574, NM(41), SITE(8627), t13575, uint32_t(1)); }); })); const Value t13573r = invoke(t13572, NM(232), SITE(8628), t13573->a, uint32_t(t13573->n)); keep(t13573); t13573r; }); })});
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28269
static Sleeper g870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11653 = c[0]; 
Value s2_11654 = ({ const Value t13628 = S37_11653; ({ const Value t13629[] = {Value((-1.0)), Value(1.0)}; invoke(t13628, NM(887), SITE(8661), t13629, uint32_t(2)); }); }); Value f3_11655 = ({ const Value t13630 = S37_11653; ({ const Value t13631[] = {TX(441), null, made(SHAPE(182), {(less(s2_11654, Value(0.0), 1) ? Value((num(element(get(S37_11653, NM(288), SITE(8662)), 0.0)) - 1.0)) : add(element(get(S37_11653, NM(288), SITE(8663)), 1.0), Value(1.0))), get(S37_11653, NM(74), SITE(8664)), TX(947)})}; invoke(t13630, NM(889), SITE(8665), t13631, uint32_t(3)); }); }); Value b_11656 = ({ const Value t13632 = S37_11653; ({ const Value t13633[] = {TX(308), get(S37_11653, NM(0), SITE(8666)), get(S37_11653, NM(74), SITE(8667))}; invoke(t13632, NM(895), SITE(8668), t13633, uint32_t(3)); }); });
(void)({ const Value t13634 = s2_11654; set(f3_11655, NM(85), t13634, SITE(8669)); t13634; });
(void)(co_await Each{({ const Value t13635 = f3_11655; ({ const Value t13636[] = {Value(({ Value t13637 = get(S37_11653, NM(0), SITE(8670)); (num(t13637) - (num(s2_11654) * 1.5)); })), get(S37_11653, NM(74), SITE(8671)), made(SHAPE(169), {Value(0.9)})}; invoke(t13635, NM(886), SITE(8672), t13636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13638 = S37_11653; ({ const Value t13639[] = {Value(2.0)}; invoke(t13638, NM(822), SITE(8673), t13639, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13640 = f3_11655; ({ const Value t13641[] = {Value(({ Value t13642 = get(S37_11653, NM(0), SITE(8674)); (num(t13642) - (num(s2_11654) * 0.4)); })), get(S37_11653, NM(74), SITE(8675)), made(SHAPE(169), {Value(0.4)})}; invoke(t13640, NM(886), SITE(8676), t13641, uint32_t(3)); }); })});
(void)({ const double t13643 = 1.0; set(f3_11655, NM(727), Value(t13643), SITE(8677)); t13643; });
(void)({ const Value t13644 = S37_11653; ({ const Value t13645[] = {TX(948), Value((-26.0)), f3_11655}; invoke(t13644, NM(870), SITE(8678), t13645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13646 = S37_11653; ({ const Value t13647[] = {({ const Value t13648 = S37_11653; ({ const Value t13649[] = {Value(5.0), Value(10.0)}; invoke(t13648, NM(86), SITE(8679), t13649, uint32_t(2)); }); })}; invoke(t13646, NM(822), SITE(8680), t13647, uint32_t(1)); }); })});
(void)({ const double t13650 = 0.0; set(f3_11655, NM(727), Value(t13650), SITE(8681)); t13650; });
(void)({ const bool t13651 = true; set(b_11656, NM(896), Value(t13651), SITE(8682)); t13651; });
(void)(co_await Each{({ const Value t13652 = f3_11655; ({ const Value t13653[] = {(less(s2_11654, Value(0.0), 1) ? add(element(get(S37_11653, NM(288), SITE(8683)), 1.0), Value(1.0)) : Value((num(element(get(S37_11653, NM(288), SITE(8684)), 0.0)) - 1.0))), get(S37_11653, NM(74), SITE(8685)), made(SHAPE(169), {Value(3.0)})}; invoke(t13652, NM(886), SITE(8686), t13653, uint32_t(3)); }); })});
(void)({ const bool t13654 = true; set(f3_11655, NM(896), Value(t13654), SITE(8687)); t13654; });
co_return undefined;
}
Value w870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28817
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11845 = c.fn->held_()[0]; const Value S37_11839 = c.fn->held_()[1];  
(void)({ const double t14799 = 1.0; set(d_11845, NM(727), Value(t14799), SITE(9482)); t14799; });
(void)(co_await Each{({ const Value t14800 = S37_11839; ({ const Value t14801[] = {({ const Value t14802 = S37_11839; ({ const Value t14803[] = {Value(3.0), Value(5.0)}; invoke(t14802, NM(86), SITE(9483), t14803, uint32_t(2)); }); })}; invoke(t14800, NM(822), SITE(9484), t14801, uint32_t(1)); }); })});
(void)({ const double t14804 = 0.0; set(d_11845, NM(727), Value(t14804), SITE(9485)); t14804; });
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30353
static Sleeper g1156(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12264 = c[0]; 
Value a2_12265 = ({ const Value t18107 = S37_12264; ({ const Value t18108[] = {({ Obj* t18109 = object(6); copyInto(t18109, ({ const Value t18110 = S37_12264; ({ const Value t18111[] = {TX(653)}; invoke(t18110, NM(877), SITE(11751), t18111, uint32_t(1)); }); })); t18109->put(NM(102), TX(1144)); t18109->put(NM(103), TX(1144)); t18109->put(NM(112), Value(0.0)); t18109->put(NM(113), Value(0.0)); t18109->put(NM(115), Value(0.0)); Value{t18109}; }), TX(35)}; invoke(t18107, NM(888), SITE(11752), t18108, uint32_t(2)); }); }); Value c2_12266 = listed({({ const Value t18112 = S37_12264; ({ const Value t18113[] = {({ const Value t18114 = S37_12264; invoke(t18114, NM(920), SITE(11753), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18112, NM(888), SITE(11754), t18113, uint32_t(2)); }); }), ({ const Value t18115 = S37_12264; ({ const Value t18116[] = {({ const Value t18117 = S37_12264; invoke(t18117, NM(920), SITE(11755), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18115, NM(888), SITE(11756), t18116, uint32_t(2)); }); })});
(void)({ const Value t18118 = element(c2_12266, 0.0); const Value t18120 = get(t18118, NM(0), SITE(11757)); const double t18121 = (num(t18120) - 5.0); set(t18118, NM(0), Value(t18121), SITE(11758)); t18121; });
(void)({ const Value t18122 = element(c2_12266, 1.0); const Value t18124 = get(t18122, NM(0), SITE(11759)); const double t18125 = (num(t18124) - 7.0); set(t18122, NM(0), Value(t18125), SITE(11760)); t18125; });
(void)({ const Value t18126 = S37_12264; ({ const Value t18127[] = {TX(1034), Value((-8.0)), element(c2_12266, 0.0)}; invoke(t18126, NM(870), SITE(11761), t18127, uint32_t(3)); }); });
(void)({ const Value t18128 = S37_12264; ({ const Value t18129[] = {TX(1145), Value((-12.0)), a2_12265}; invoke(t18128, NM(870), SITE(11762), t18129, uint32_t(3)); }); });
Value hide_12267 = ({ const Value t18130 = S37_12264; ({ const Value t18131[] = {Value(0.5)}; invoke(t18130, NM(571), SITE(11763), t18131, uint32_t(1)); }); });
(void)({ const Value t18132 = S37_12264; ({ const Value t18133[] = {({ const Value t18134 = S37_12264; ({ Arr* t18135 = array(1); spread(t18135, ({ const Value t18136 = c2_12266; ({ const Value t18137[] = {Value(function(w1157, "", 2, {S37_12264}, 2))}; invoke(t18136, NM(41), SITE(11764), t18137, uint32_t(1)); }); })); const Value t18135r = invoke(t18134, NM(232), SITE(11765), t18135->a, uint32_t(t18135->n)); keep(t18135); t18135r; }); })}; invoke(t18132, NM(283), SITE(11766), t18133, uint32_t(1)); }); });
if (truthy(hide_12267)) {
{
(void)(co_await Each{({ const Value t18138 = a2_12265; ({ const Value t18139[] = {Value((num(get(S37_12264, NM(0), SITE(11767))) - 1.0)), get(S37_12264, NM(74), SITE(11768)), made(SHAPE(169), {Value(4.6)})}; invoke(t18138, NM(886), SITE(11769), t18139, uint32_t(3)); }); })});
Value b_12270 = ({ const Value t18140 = S37_12264; ({ const Value t18141[] = {TX(911), Value((num(get(S37_12264, NM(0), SITE(11770))) - 0.4)), Value((num(get(S37_12264, NM(74), SITE(11771))) - 0.1))}; invoke(t18140, NM(895), SITE(11772), t18141, uint32_t(3)); }); });
(void)({ const bool t18142 = true; set(a2_12265, NM(919), Value(t18142), SITE(11773)); t18142; });
(void)(co_await Each{({ const Value t18143 = S37_12264; ({ const Value t18144[] = {Value(4.5)}; invoke(t18143, NM(822), SITE(11774), t18144, uint32_t(1)); }); })});
(void)({ const Value t18145 = c2_12266; ({ const Value t18146[] = {Value(function(w1158, "", 2, {}, 2))}; invoke(t18145, NM(12), SITE(11775), t18146, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18147 = S37_12264; ({ Arr* t18148 = array(1); spread(t18148, ({ const Value t18149 = c2_12266; ({ const Value t18150[] = {Value(function(w1159, "", 1, {}, 2))}; invoke(t18149, NM(41), SITE(11776), t18150, uint32_t(1)); }); })); const Value t18148r = invoke(t18147, NM(232), SITE(11777), t18148->a, uint32_t(t18148->n)); keep(t18148); t18148r; }); })});
(void)({ const Value t18151 = S37_12264; ({ const Value t18152[] = {TX(997), Value((-10.0)), b_12270}; invoke(t18151, NM(870), SITE(11778), t18152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18153 = S37_12264; ({ const Value t18154[] = {Value(1.4)}; invoke(t18153, NM(822), SITE(11779), t18154, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18155 = S37_12264; ({ Arr* t18156 = array(1); spread(t18156, ({ const Value t18157 = c2_12266; ({ const Value t18158[] = {Value(function(w1160, "", 2, {b_12270, S37_12264}, 2))}; invoke(t18157, NM(41), SITE(11780), t18158, uint32_t(1)); }); })); const Value t18156r = invoke(t18155, NM(232), SITE(11781), t18156->a, uint32_t(t18156->n)); keep(t18156); t18156r; }); })});
(void)({ const bool t18159 = false; set(a2_12265, NM(919), Value(t18159), SITE(11782)); t18159; });
(void)({ const bool t18160 = true; set(b_12270, NM(896), Value(t18160), SITE(11783)); t18160; });
(void)({ const Value t18162 = ({ const Value t18161 = TX(771); set(a2_12265, NM(84), t18161, SITE(11784)); t18161; }); set(a2_12265, NM(433), t18162, SITE(11785)); t18162; });
(void)(co_await Each{({ const Value t18163 = S37_12264; ({ const Value t18164[] = {Value(1.6)}; invoke(t18163, NM(822), SITE(11786), t18164, uint32_t(1)); }); })});
(void)({ const double t18165 = 0.0; set(a2_12265, NM(433), Value(t18165), SITE(11787)); t18165; });
(void)(co_await Each{({ const Value t18166[] = {S37_12264, element(c2_12266, 0.0), a2_12265}; call(G.cuff_5333, undefined, t18166, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18167 = S37_12264; ({ const Value t18168[] = {({ const Value t18169 = a2_12265; ({ const Value t18170[] = {Value((-1.0)), made(SHAPE(174), {Value(true), Value(1.1)})}; invoke(t18169, NM(892), SITE(11788), t18170, uint32_t(2)); }); }), ({ const Value t18171 = element(c2_12266, 0.0); ({ const Value t18172[] = {Value((-1.0)), made(SHAPE(169), {Value(1.1)})}; invoke(t18171, NM(892), SITE(11789), t18172, uint32_t(2)); }); }), ({ const Value t18173 = element(c2_12266, 1.0); ({ const Value t18174[] = {Value((-1.0)), made(SHAPE(169), {Value(1.1)})}; invoke(t18173, NM(892), SITE(11790), t18174, uint32_t(2)); }); })}; invoke(t18167, NM(232), SITE(11791), t18168, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18175 = S37_12264; ({ const Value t18176[] = {({ const Value t18177 = a2_12265; ({ const Value t18178[] = {Value(1.0), made(SHAPE(169), {Value(4.6)})}; invoke(t18177, NM(892), SITE(11792), t18178, uint32_t(2)); }); })}; invoke(t18175, NM(283), SITE(11793), t18176, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18179 = S37_12264; ({ const Value t18180[] = {Value(4.0)}; invoke(t18179, NM(822), SITE(11794), t18180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18181 = element(c2_12266, 1.0); ({ const Value t18182[] = {TX(1021), Value(4.0)}; invoke(t18181, NM(890), SITE(11795), t18182, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18183 = element(c2_12266, 0.0); ({ const Value t18184[] = {TX(716), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t18183, NM(890), SITE(11796), t18184, uint32_t(3)); }); })});
(void)({ const Value t18185 = S37_12264; ({ const Value t18186[] = {TX(1048), Value((-14.0)), element(c2_12266, 0.0)}; invoke(t18185, NM(870), SITE(11797), t18186, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18187 = S37_12264; ({ Arr* t18188 = array(1); spread(t18188, ({ const Value t18189 = c2_12266; ({ const Value t18190[] = {Value(function(w1161, "", 1, {}, 2))}; invoke(t18189, NM(41), SITE(11798), t18190, uint32_t(1)); }); })); const Value t18188r = invoke(t18187, NM(232), SITE(11799), t18188->a, uint32_t(t18188->n)); keep(t18188); t18188r; }); })});
}
}
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30635
Value w1185(const Call& c) { (void)c;   const Value S37_12347 = c.fn->held_()[0];  Value __12350 = c[0]; Value i_12351 = c[1]; 
Value a2_12352 = ({ const Value t18599 = S37_12347; ({ const Value t18600[] = {({ const Value t18601 = S37_12347; ({ const Value t18602[] = {TX(867), TX(652), TX(702), TX(867), TX(699)}; invoke(t18601, NM(887), SITE(12033), t18602, uint32_t(5)); }); }), TX(35)}; invoke(t18599, NM(888), SITE(12034), t18600, uint32_t(2)); }); });
(void)({ const Value t18603 = a2_12352; const Value t18605 = get(t18603, NM(0), SITE(12035)); const double t18606 = (num(t18605) - num(i_12351)); set(t18603, NM(0), Value(t18606), SITE(12036)); t18606; });
return a2_12352;
}
// poo 31604
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12685 = c[0]; Value d_12686 = c[1]; Value t20748 = c[2]; if (t20748.undef()) t20748 = Value(1.0); Value big3_12687 = t20748; 
(void)({ const bool t20749 = true; set(d_12686, NM(891), Value(t20749), SITE(13410)); t20749; });
(void)({ const double t20750 = 1.0; set(d_12686, NM(728), Value(t20750), SITE(13411)); t20750; });
(void)(co_await Each{({ const Value t20751 = S37_12685; ({ const Value t20752[] = {({ const Value t20753 = S37_12685; ({ const Value t20754[] = {Value(3.0), Value(5.5)}; invoke(t20753, NM(86), SITE(13412), t20754, uint32_t(2)); }); })}; invoke(t20751, NM(822), SITE(13413), t20752, uint32_t(1)); }); })});
Value p_12688 = ({ const Value t20755 = S37_12685; ({ const Value t20756[] = {TX(5), Value(({ Value t20757 = get(d_12686, NM(0), SITE(13414)); (num(t20757) - ((num(get(d_12686, NM(85), SITE(13415))) * 0.28) * num(big3_12687))); })), add(get(d_12686, NM(74), SITE(13416)), Value(0.05)), Value(150.0), made(SHAPE(184), {big3_12687})}; invoke(t20755, NM(901), SITE(13417), t20756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20758 = S37_12685; ({ const Value t20759[] = {Value(1.0)}; invoke(t20758, NM(822), SITE(13418), t20759, uint32_t(1)); }); })});
(void)({ const double t20760 = 0.0; set(d_12686, NM(728), Value(t20760), SITE(13419)); t20760; });
(void)(co_await Each{({ const Value t20761 = d_12686; ({ const Value t20762[] = {({ Value t20763 = get(d_12686, NM(0), SITE(13420)); add(t20763, Value((num(get(d_12686, NM(85), SITE(13421))) * 0.5))); })}; invoke(t20761, NM(886), SITE(13422), t20762, uint32_t(1)); }); })});
(void)({ const bool t20764 = false; set(d_12686, NM(891), Value(t20764), SITE(13423)); t20764; });
co_return p_12688;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33300
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12938 = c[0]; 
Value l_12939 = ({ const Value t22230[] = {S37_12938, listed({TX(653), TX(867), TX(699), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_949, undefined, t22230, uint32_t(5)); });
(void)(co_await Each{({ const Value t22231 = S37_12938; ({ Arr* t22232 = array(1); spread(t22232, ({ const Value t22233 = l_12939; ({ const Value t22234[] = {Value(function(w1381, "", 2, {S37_12938}, 2))}; invoke(t22233, NM(41), SITE(14385), t22234, uint32_t(1)); }); })); const Value t22232r = invoke(t22231, NM(232), SITE(14386), t22232->a, uint32_t(t22232->n)); keep(t22232); t22232r; }); })});
(void)(co_await Each{({ const Value t22235[] = {S37_12938, element(l_12939, 1.0), element(l_12939, 2.0), Value(6.0)}; call(G.chat_5348, undefined, t22235, uint32_t(4)); })});
(void)({ const Value t22236 = S37_12938; ({ const Value t22237[] = {TX(1193), Value((-18.0)), element(l_12939, 0.0)}; invoke(t22236, NM(870), SITE(14387), t22237, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22238 = S37_12938; ({ Arr* t22239 = array(1); spread(t22239, ({ const Value t22240 = l_12939; ({ const Value t22241[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t22240, NM(41), SITE(14388), t22241, uint32_t(1)); }); })); const Value t22239r = invoke(t22238, NM(232), SITE(14389), t22239->a, uint32_t(t22239->n)); keep(t22239); t22239r; }); })});
(void)(co_await Each{({ const Value t22242 = S37_12938; ({ Arr* t22243 = array(1); spread(t22243, ({ const Value t22244 = l_12939; ({ const Value t22245[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t22244, NM(41), SITE(14390), t22245, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(232), SITE(14391), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)({ const Value t22246 = S37_12938; ({ const Value t22247[] = {TX(1193), Value((-26.0)), element(l_12939, 0.0)}; invoke(t22246, NM(870), SITE(14392), t22247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22248 = S37_12938; ({ Arr* t22249 = array(1); spread(t22249, ({ const Value t22250 = l_12939; ({ const Value t22251[] = {Value(function(w1384, "", 2, {}, 2))}; invoke(t22250, NM(41), SITE(14393), t22251, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(232), SITE(14394), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22252 = S37_12938; ({ Arr* t22253 = array(1); spread(t22253, ({ const Value t22254 = l_12939; ({ const Value t22255[] = {Value(function(w1385, "", 1, {S37_12938}, 2))}; invoke(t22254, NM(41), SITE(14395), t22255, uint32_t(1)); }); })); const Value t22253r = invoke(t22252, NM(232), SITE(14396), t22253->a, uint32_t(t22253->n)); keep(t22253); t22253r; }); })});
(void)(co_await Each{({ const Value t22256 = S37_12938; ({ Arr* t22257 = array(1); spread(t22257, ({ const Value t22258 = l_12939; ({ const Value t22259[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22258, NM(41), SITE(14397), t22259, uint32_t(1)); }); })); const Value t22257r = invoke(t22256, NM(232), SITE(14398), t22257->a, uint32_t(t22257->n)); keep(t22257); t22257r; }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 33349
Value f1387(Value a2_12948) { Globals& G = *now_; 
if (truthy(get(a2_12948, NM(904), SITE(14408)))) {
return ({ const Value t22276 = ({ Value t22275 = G.THING_962; element(t22275, get(a2_12948, NM(904), SITE(14409))); }); truthy(t22276) ? t22276 : null; });
}
Value k_12949 = ({ const Value t22277 = get(a2_12948, NM(107), SITE(14410)); truthy(t22277) ? t22277 : Value(1.0); });
if (truthy(get(a2_12948, NM(914), SITE(14411)))) {
{
Value B8_12950 = ({ Value t22278 = G.BEASTS_772; element(t22278, get(a2_12948, NM(914), SITE(14412))); }); double h4_12951 = (truthy(B8_12950) ? (num(({ const Value t22280 = get(B8_12950, NM(263), SITE(14413)); truthy(t22280) ? t22280 : ({ const Value t22279[] = {Value(0.2), Value((num(get(B8_12950, NM(401), SITE(14414))) * 0.62))}; call(G.max7_957, undefined, t22279, uint32_t(2)); }); })) * num(k_12949)) : 0.3);
return listed({Value(h4_12951), ({ const Value t22281[] = {Value(0.1), Value((h4_12951 * 0.3))}; call(G.max7_957, undefined, t22281, uint32_t(2)); })});
}
}
return (((equal(get(a2_12948, NM(84), SITE(14415)), TX(1199)) || equal(get(a2_12948, NM(433), SITE(14416)), TX(1199))) || equal(get(a2_12948, NM(84), SITE(14417)), TX(1130))) ? listed({Value((0.6 * num(k_12949))), Value(0.2)}) : listed({Value((0.22 * num(k_12949))), Value(0.16)}));
}
// function 36090
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const Value C3_13196 = c.fn->held_()[1]; const Value c2_13187 = c.fn->held_()[2]; const Value o_13192 = c.fn->held_()[3]; const bool big3_13198 = truthy(c.fn->held_()[4]); const Value name_13188 = c.fn->held_()[5];   
if (truthy(get(q2_13193, NM(966), SITE(15130)))) {
{
(void)({ const Value t23072 = get(C3_13196, NM(154), SITE(15131)); set(c2_13187, NM(49), t23072, SITE(15132)); t23072; });
(void)({ const Value t23073 = c2_13187; ({ const Value t23074[] = {get(q2_13193, NM(169), SITE(15133))}; invoke(t23073, NM(134), SITE(15134), t23074, uint32_t(1)); }); });
}
}
(void)f1435(TX(555), q2_13193, big3_13198, name_13188, c2_13187, C3_13196);
if (truthy(get(o_13192, NM(981), SITE(15135)))) {
{
(void)({ const Value t23075 = c2_13187; invoke(t23075, NM(54), SITE(15136), nullptr, uint32_t(0)); });
(void)({ const Value t23076 = c2_13187; ({ const Value t23077[] = {get(q2_13193, NM(169), SITE(15137))}; invoke(t23076, NM(254), SITE(15138), t23077, uint32_t(1)); }); });
(void)({ const Value t23078 = get(C3_13196, NM(156), SITE(15139)); set(c2_13187, NM(49), t23078, SITE(15140)); t23078; });
(void)({ const Value t23079 = c2_13187; ({ const Value t23080[] = {({ Value t23082 = G.PATCH_1018; element(t23082, ({ Value t23081 = get(o_13192, NM(981), SITE(15141)); Jmod(num(t23081), num(lengthOf(G.PATCH_1018, SITE(15142)))); })); })}; invoke(t23079, NM(134), SITE(15143), t23080, uint32_t(1)); }); });
(void)({ const Value t23083 = c2_13187; invoke(t23083, NM(61), SITE(15144), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23084 = get(q2_13193, NM(982), SITE(15145)); !truthy(t23084) ? t23084 : Value(big3_13198); }))) {
{
(void)({ const Value t23085 = get(C3_13196, NM(755), SITE(15146)); set(c2_13187, NM(131), t23085, SITE(15147)); t23085; });
(void)({ const double t23086 = 0.06; set(c2_13187, NM(135), Value(t23086), SITE(15148)); t23086; });
(void)({ const Value t23087 = c2_13187; ({ const Value t23088[] = {get(q2_13193, NM(982), SITE(15149))}; invoke(t23087, NM(136), SITE(15150), t23088, uint32_t(1)); }); });
}
}
return undefined;
}
// function 36645
Value w1447(const Call& c) { (void)c;     Value a2_13355 = c[0]; Value b_13356 = c[1]; 
return Value(({ Value t23381 = element(element(get(a2_13355, NM(190), SITE(15451)), 0.0), 0.0); (num(t23381) - num(element(element(get(b_13356, NM(190), SITE(15452)), 0.0), 0.0))); }));
}
// function 37349
Value w1457(const Call& c) { (void)c;     Value a2_13428 = c[0]; Value b_13429 = c[1]; 
return Value((num(a2_13428) - num(b_13429)));
}
// arc 40907
Value w1524(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double t_14060 = num(c.fn->held_()[1]); const double c2_14061 = num(c.fn->held_()[2]); const double d_14062 = num(c.fn->held_()[3]);  Value x_14078 = c[0]; Value y_14079 = c[1]; Value r_14080 = c[2]; Value a2_14081 = c[3]; Value b_14082 = c[4]; Value cc_14083 = c[5]; 
return ({ const Value t24679 = o_14066; ({ Arr* t24680 = array(5); spread(t24680, f1519(x_14078, y_14079, c2_14061, d_14062)); t24680->push(Value((num(r_14080) / 100.0))); t24680->push(add(a2_14081, Value(t_14060))); t24680->push(add(b_14082, Value(t_14060))); t24680->push(cc_14083); const Value t24680r = invoke(t24679, NM(146), SITE(16198), t24680->a, uint32_t(t24680->n)); keep(t24680); t24680r; }); });
}
// function 41188
Value w1548(const Call& c) { (void)c;     Value t_14229 = c[0]; 
return ({ const Value t24964 = t_14229; invoke(t24964, NM(1025), SITE(16363), nullptr, uint32_t(0)); });
}
// function 41206
Value w1553(const Call& c) { (void)c;     Value f3_14241 = c[0]; 
return get(f3_14241, NM(202), SITE(16388));
}
// shine3 41549
Value f1582(Value S37_14423, Value c2_14424, Value night10_14307, Value ctx_14255, Value tone3_14273) { Globals& G = *now_; 
if (equal(get(c2_14424, NM(167), SITE(16912)), night10_14307)) {
return get(c2_14424, NM(192), SITE(16913));
}
Value g_14425 = ({ const Value t25576 = ctx_14255; ({ Arr* t25577 = array(2); spread(t25577, get(c2_14424, NM(127), SITE(16914))); spread(t25577, get(c2_14424, NM(479), SITE(16915))); const Value t25577r = invoke(t25576, NM(225), SITE(16916), t25577->a, uint32_t(t25577->n)); keep(t25577); t25577r; }); }); Value l_14426 = ({ const Value t25583 = ({ Value t25579; t25579 = ({ const Value t25580 = element(G.STUFF_1104, S37_14423); if (t25580.none()) goto L25578; element(t25580, 0.0); }); L25578: t25579; }); truthy(t25583) ? t25583 : listed({({ const Value t25581[] = {S37_14423, TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25581, uint32_t(3)); }), S37_14423, ({ const Value t25582[] = {S37_14423, TX(1476), Value(0.45)}; call(G.mix4_1122, undefined, t25582, uint32_t(3)); })}); });
(void)({ const Value t25584 = l_14426; ({ const Value t25585[] = {Value(function(w1583, "", 2, {g_14425, l_14426, tone3_14273}, 2))}; invoke(t25584, NM(12), SITE(16917), t25585, uint32_t(1)); }); });
(void)({ const Value t25586 = night10_14307; set(c2_14424, NM(167), t25586, SITE(16918)); t25586; });
return ({ const Value t25587 = g_14425; set(c2_14424, NM(192), t25587, SITE(16919)); t25587; });
}
// still11 41965
Value f1595(Value f3_14527, Value ctx_14255, double turn4_14519) { 
(void)({ const Value t26125 = ctx_14255; invoke(t26125, NM(54), SITE(17328), nullptr, uint32_t(0)); });
(void)({ const Value t26126 = ctx_14255; ({ const Value t26127[] = {Value(turn4_14519)}; invoke(t26126, NM(526), SITE(17329), t26127, uint32_t(1)); }); });
(void)call(f3_14527, undefined, nullptr, uint32_t(0));
(void)({ const Value t26128 = ctx_14255; invoke(t26128, NM(61), SITE(17330), nullptr, uint32_t(0)); });
return undefined;
}
// dots2 42095
Value f1605(double n3_14558, double R3_14559, double h4_14560, Value c2_14561, double off3_14562, Value ctx_14255, Value tone3_14273, Value base9_14283, Value blur3_14549) { Globals& G = *now_; if (missing(off3_14562)) off3_14562 = 0.0; 
(void)({ const Value t26234 = ctx_14255; invoke(t26234, NM(132), SITE(17407), nullptr, uint32_t(0)); });
{ double k2_14563 = 0.0;
for (; (k2_14563 < n3_14558); (k2_14563 = (k2_14563 + 1.0))) {
{
double t_14564 = (({ double t26236 = (k2_14563 + off3_14562); (t26236 * G.TAU21_1091); }) / n3_14558);
(void)({ const Value t26237 = ctx_14255; ({ const Value t26238[] = {Value(((R3_14559 * std::cos(t_14564)) + h4_14560)), Value((R3_14559 * std::sin(t_14564)))}; invoke(t26237, NM(139), SITE(17408), t26238, uint32_t(2)); }); });
(void)({ const Value t26239 = ctx_14255; ({ const Value t26240[] = {Value((R3_14559 * std::cos(t_14564))), Value((R3_14559 * std::sin(t_14564))), Value(h4_14560), Value(0.0), Value(G.TAU21_1091)}; invoke(t26239, NM(146), SITE(17409), t26240, uint32_t(5)); }); });
}
} }
(void)({ const Value t26242 = ({ const Value t26241[] = {c2_14561}; call(tone3_14273, undefined, t26241, uint32_t(1)); }); set(ctx_14255, NM(49), t26242, SITE(17410)); t26242; });
(void)({ const double t26243 = (num(base9_14283) * (1.0 - (num(blur3_14549) * 0.8))); set(ctx_14255, NM(151), Value(t26243), SITE(17411)); t26243; });
(void)({ const Value t26244 = ctx_14255; invoke(t26244, NM(134), SITE(17412), nullptr, uint32_t(0)); });
(void)({ const Value t26245 = base9_14283; set(ctx_14255, NM(151), t26245, SITE(17413)); t26245; });
return undefined;
}
// near11 43642
Value f1668(Value X_15075, Value world_15054) { Globals& G = *now_; 
return ({ const Value t27346[] = {({ const Value t27347 = world_15054; ({ const Value t27348[] = {X_15075}; invoke(t27347, NM(87), SITE(18112), t27348, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27346, uint32_t(1)); });
}
Value w1668(const Call& c) { (void)c; const Value world_15054 = c.fn->held_()[0]; return Value(f1668(c[0], world_15054)); }
// share6 48765
double f1844(double s2_16796, double k_16797) { 
return (s2_16796 / (s2_16796 + k_16797));
}
// yard2 51026
Value f1922(Box* near11_17229, Box* X12_17222, Box* X02_17221, Box* FARS2_17216, Value world_17095, Box* along3_17294, Box* frost_17176, Box* L2_17146, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* smear_17187, Box* line8_17182, Value box10_17094, Box* right_17124, Box* tone3_17186, Box* airy2_17184, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Value st4_17096, Box* here3_17117) { 
for (Walk t32960(near11_17229->v); t32960.next();) { Value t_17754 = t32960.now();
if ((((equal(get(t_17754, NM(9), SITE(21340)), TX(97)) && !truthy(get(t_17754, NM(1115), SITE(21341)))) && ({ Value t32961 = add(get(t_17754, NM(81), SITE(21342)), Value(60.0)); less(t32961, add(X12_17222->v, Value(12.0)), 0); })) && ({ double t32962 = (num(get(t_17754, NM(82), SITE(21343))) - 80.0); (t32962 > (num(X02_17221->v) - 12.0)); }))) {
(void)f1923(t_17754, X02_17221, X12_17222, along3_17294, world_17095, frost_17176, L2_17146, FARS2_17216, c2_17093, PX_17125, PY_17126, smear_17187, line8_17182, snowy7_17175, white2_17140, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
(void)({ Value t32963 = add(FARS2_17216->v, Value(0.3)); Value t32964 = get(world_17095, NM(338), SITE(21344)); f1899(Value(60.5), t32963, t32964, get(world_17095, NM(338), SITE(21345)), near11_17229, box10_17094, right_17124, c2_17093, tone3_17186, line8_17182, L2_17146, airy2_17184, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, frost_17176, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117); });
return undefined;
}
// put5 52030
Value f1988(Value n3_18272, Value x2_18273, Value y2_18274, Value col_18275, Value o_18276, Box* c2_17093, double m3_18253, Value ink_18256, Value fill_18257, Box* tone3_17186, Value z_18250, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { if (missing(o_18276)) o_18276 = Value(object()); 
return ({ Value t34712 = c2_17093->v; f449(t34712, n3_18272, x2_18273, y2_18274, Value(m3_18253), ({ Obj* t34711 = object(4); t34711->put(NM(195), ink_18256); t34711->put(NM(134), f1986(col_18275, undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34711->put(NM(32), Value(1.0)); copyInto(t34711, o_18276); Value{t34711}; })); });
}
Value w1988(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18253 = num(c.fn->held_()[1]); const Value ink_18256 = c.fn->held_()[2]; const Value fill_18257 = c.fn->held_()[3]; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18250 = c.fn->held_()[5]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17096 = c.fn->held_()[9]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1988(c[0], c[1], c[2], c[3], c[4], c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// function 53590
Value w2200(const Call& c) { (void)c;   const Value T5_19493 = c.fn->held_()[0]; const double y_19486 = num(c.fn->held_()[1]); const double up6_19495 = num(c.fn->held_()[2]);  Value a2_19517 = c[0]; 
return ({ const Value t37202 = listed({get(T5_19493, NM(598), SITE(23872)), get(T5_19493, NM(599), SITE(23873))}); ({ const Value t37203[] = {Value(function(w2201, "", 1, {Value(y_19486), Value(up6_19495), a2_19517}, 2))}; invoke(t37202, NM(41), SITE(23874), t37203, uint32_t(1)); }); });
}
// function 54787
Value w2217(const Call& c) { (void)c;   const Value K_19622 = c.fn->held_()[0]; const Value R3_19628 = c.fn->held_()[1]; const double d_19639 = num(c.fn->held_()[2]);  Value z_19640 = c[0]; 
return listed({({ const Value t37591 = K_19622; ({ const Value t37592[] = {({ Value t37597 = ({ const Value t37593 = R3_19628; ({ const Value t37594[] = {z_19640}; invoke(t37593, NM(76), SITE(24168), t37594, uint32_t(1)); }); }); add(t37597, Value(((d_19639 * num(({ const Value t37595 = R3_19628; ({ const Value t37596[] = {z_19640}; invoke(t37595, NM(32), SITE(24169), t37596, uint32_t(1)); }); }))) / 2.0))); }), z_19640}; invoke(t37591, NM(260), SITE(24170), t37592, uint32_t(2)); }); }), ({ const Value t37598 = K_19622; ({ const Value t37599[] = {({ const Value t37600 = get(K_19622, NM(62), SITE(24171)); ({ const Value t37601[] = {({ Value t37606 = ({ const Value t37602 = R3_19628; ({ const Value t37603[] = {z_19640}; invoke(t37602, NM(76), SITE(24172), t37603, uint32_t(1)); }); }); add(t37606, Value(((d_19639 * num(({ const Value t37604 = R3_19628; ({ const Value t37605[] = {z_19640}; invoke(t37604, NM(32), SITE(24173), t37605, uint32_t(1)); }); }))) / 2.0))); }), z_19640}; invoke(t37600, NM(6), SITE(24174), t37601, uint32_t(2)); }); }), z_19640}; invoke(t37598, NM(261), SITE(24175), t37599, uint32_t(2)); }); })});
}
// function 63572
Value w2413(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20964 = c.fn->held_()[0]; const Value d_20965 = c.fn->held_()[1];  Value P14_20966 = c[0]; Value r_20967 = c[1]; Value i_20968 = c[2]; Value X_20969 = c[3]; Value Q_20970 = c[4]; Value K2_20971 = c[5]; Value on13_20972 = c[6]; 
Value town2_20973 = ({ const Value t40237[] = {K2_20971, X_20969}; call(G.townAt_250, undefined, t40237, uint32_t(2)); }); Value sorts_20974 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_20975 = ({ const Value t40239 = ({ const Value t40238[] = {get(K2_20971, NM(90), SITE(25780)), town2_20973, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_249, undefined, t40238, uint32_t(5)); }); ({ const Value t40240[] = {i_20968}; invoke(t40239, NM(328), SITE(25781), t40240, uint32_t(1)); }); }); double turn4_20976 = double(i32((num(({ const Value t40241[] = {get(get(K2_20971, NM(90), SITE(25782)), NM(72), SITE(25783)), Value(1911.0), Value(double(i32(num(get(town2_20973, NM(81), SITE(25784)))) | i32(0.0)))}; call(G.hash_29, undefined, t40241, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_20977 = (equal(own8_20975, Value(6.0)) ? Value(4.0) : (equal(own8_20975, Value(11.0)) ? Value(6.0) : (less(own8_20975, Value(0.0), 3) ? Value(((Jmod(num(own8_20975), 3.0) == 1.0) ? 1.0 : (equal(own8_20975, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_20974, Jmod((Jmod(num(i_20968), 6.0) + 6.0), 6.0))))); Value C3_20978 = ({ Value t40243 = G.NEON2_1566; element(t40243, ({ Value t40242 = G.COLS2_1598; element(t40242, Jmod((Jmod(num(i_20968), 6.0) + 6.0), 6.0)); })); }); Value D9_20979 = ({ Value t40245 = G.NEON2_1566; element(t40245, ({ Value t40244 = G.COLS2_1598; element(t40244, Jmod((Jmod(((num(i_20968) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_20977, Value(3.0), 0)) {
{
double h4_20980 = (10.0 + (4.0 * num(({ const Value t40246[] = {Value(1.0)}; call(r_20967, undefined, t40246, uint32_t(1)); })))); Value n3_20981 = ({ Value t40249 = G.NAMES5_1774; element(t40249, Jmod(({ double t40248 = ({ Value t40247 = add(own8_20975, Value(turn4_20976)); (num(t40247) - double(less(own8_20975, Value(6.0), 1))); }); (t40248 - double(less(own8_20975, Value(11.0), 1))); }), 16.0)); });
(void)f2408(K2_20971, P14_20966, 1.0, 23.0, h4_20980, C3_20978, D9_20979, n3_20981, Value(double(i32(num(i_20968)) & i32(1023.0))));
if (equal(o_20977, Value(1.0))) {
{
(void)({ const Value t40250 = P14_20966; ({ const Value t40251[] = {listed({listed({listed({Value(4.0), Value((h4_20980 - 2.0))}), listed({Value(4.0), Value((h4_20980 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t40250, NM(205), SITE(25785), t40251, uint32_t(3)); }); });
(void)({ const Value t40252 = P14_20966; ({ const Value t40253[] = {Value(2.4), Value(h4_20980), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t40252, NM(204), SITE(25786), t40253, uint32_t(5)); }); });
(void)({ const Value t40254[] = {K2_20971, P14_20966, ({ const Value t40261 = element(({ const Value t40259 = ({ const Value t40257 = ({ const Value t40255 = n3_20981; ({ const Value t40256[] = {TX(1803), TX(26)}; invoke(t40255, NM(1497), SITE(25787), t40256, uint32_t(2)); }); }); ({ const Value t40258[] = {TX(183)}; invoke(t40257, NM(45), SITE(25788), t40258, uint32_t(1)); }); }); ({ const Value t40260[] = {Value(function(w2414, "", 2, {}, 2))}; invoke(t40259, NM(21), SITE(25789), t40260, uint32_t(1)); }); }), 0.0); ({ const Value t40262[] = {Value(0.0), Value(10.0)}; invoke(t40261, NM(187), SITE(25790), t40262, uint32_t(2)); }); }), Value(4.0), Value((h4_20980 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t40267 = ({ const Value t40265 = ({ const Value t40263 = n3_20981; ({ const Value t40264[] = {TX(1803), TX(26)}; invoke(t40263, NM(1497), SITE(25791), t40264, uint32_t(2)); }); }); ({ const Value t40266[] = {TX(183)}; invoke(t40265, NM(45), SITE(25792), t40266, uint32_t(1)); }); }); ({ const Value t40268[] = {Value(function(w2415, "", 2, {}, 2))}; invoke(t40267, NM(21), SITE(25793), t40268, uint32_t(1)); }); }), 0.0), SITE(25794)))) * 0.96))), D9_20979, on13_20972}; call(G.down_1767, undefined, t40254, uint32_t(8)); });
(void)({ const Value t40269[] = {K2_20971, P14_20966, listed({listed({listed({Value(2.4), Value(h4_20980)}), listed({Value(2.4), Value((h4_20980 + 11.0))}), listed({Value(5.6), Value((h4_20980 + 11.0))}), listed({Value(5.6), Value(h4_20980)})})}), C3_20978, Value(1.6)}; call(G.tube3_1571, undefined, t40269, uint32_t(5)); });
}
} else {
if (equal(o_20977, Value(2.0))) {
(void)({ const Value t40270[] = {K2_20971, P14_20966, Value(function(w2416, "", 2, {Value(h4_20980), C3_20978}, 2))}; call(G.alive_1366, undefined, t40270, uint32_t(3)); });
}
}
}
} else {
if (equal(o_20977, Value(3.0))) {
{
(void)({ const Value t40271 = P14_20966; ({ const Value t40272[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t40274 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t40274, double(i32((num(({ const Value t40273[] = {Value(6.0)}; call(r_20967, undefined, t40273, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t40271, NM(204), SITE(25795), t40272, uint32_t(5)); }); });
{ double f3_20988 = 0.0;
for (; (f3_20988 < 2.0); (f3_20988 = (f3_20988 + 1.0))) {
{ double e_20989 = 0.0;
for (; (e_20989 < 6.0); (e_20989 = (e_20989 + 1.0))) {
{
(void)({ const Value t40277 = P14_20966; ({ const Value t40278[] = {Value((1.0 + (e_20989 * 4.0))), Value(((f3_20988 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t40280 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t40280, double(i32((num(({ const Value t40279[] = {Value(7.0)}; call(r_20967, undefined, t40279, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t40277, NM(204), SITE(25796), t40278, uint32_t(5)); }); });
(void)({ const Value t40281 = P14_20966; ({ const Value t40282[] = {Value((2.4 + (e_20989 * 4.0))), Value(((f3_20988 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t40284 = ({ double t40283 = (double(i32(num(i_20968)) & i32(127.0)) * 7.0); (t40283 + (f3_20988 * 6.0)); }); (t40284 + e_20989); }))}; invoke(t40281, NM(214), SITE(25797), t40282, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t40285 = P14_20966; ({ const Value t40286[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t40285, NM(204), SITE(25798), t40286, uint32_t(5)); }); });
(void)({ const Value t40287 = P14_20966; ({ const Value t40288[] = {({ const Value t40291 = ({ const Value t40289 = global(NM(126), SITE(25799)); ({ const Value t40290[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w2417, "", 2, {}, 2))}; invoke(t40289, NM(127), SITE(25800), t40290, uint32_t(2)); }); }); ({ const Value t40292[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t40291, NM(360), SITE(25801), t40292, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t40287, NM(205), SITE(25802), t40288, uint32_t(3)); }); });
(void)({ const Value t40293 = P14_20966; ({ const Value t40294[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40293, NM(204), SITE(25803), t40294, uint32_t(5)); }); });
{
Value q2_20992 = ({ Value t40296 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t40296, double(i32((num(({ const Value t40295[] = {Value(8.0)}; call(r_20967, undefined, t40295, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_20993 = double(i32((num(({ const Value t40297[] = {Value(9.0)}; call(r_20967, undefined, t40297, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t40298 = P14_20966; ({ const Value t40299[] = {((e_20993 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_20993 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_20992}; invoke(t40298, NM(203), SITE(25804), t40299, uint32_t(2)); }); });
}
(void)({ const Value t40300[] = {K2_20971, P14_20966, TX(1743), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1566, NM(300), SITE(25805)), on13_20972}; call(G.word_1766, undefined, t40300, uint32_t(8)); });
(void)({ const Value t40301[] = {K2_20971, P14_20966, (less(({ const Value t40302[] = {Value(5.0)}; call(r_20967, undefined, t40302, uint32_t(1)); }), Value(0.5), 0) ? TX(1789) : TX(1804)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1566, NM(1498), SITE(25806))}; call(G.word_1766, undefined, t40301, uint32_t(7)); });
(void)({ const Value t40303[] = {K2_20971, P14_20966, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_1765, undefined, t40303, uint32_t(7)); });
(void)({ const Value t40304[] = {K2_20971, P14_20966, Value(function(w2418, "", 1, {X_20969, r_20967}, 2))}; call(G.alive_1366, undefined, t40304, uint32_t(3)); });
}
} else {
if (equal(o_20977, Value(4.0))) {
{
(void)({ const Value t40305 = P14_20966; ({ const Value t40306[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t40305, NM(204), SITE(25807), t40306, uint32_t(5)); }); });
(void)({ const Value t40307 = P14_20966; ({ const Value t40308[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t40309 = P14_20966; ({ const Value t40310[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t40309, NM(209), SITE(25808), t40310, uint32_t(1)); }); })}; invoke(t40307, NM(203), SITE(25809), t40308, uint32_t(2)); }); });
(void)({ const Value t40311 = P14_20966; ({ const Value t40312[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t40311, NM(203), SITE(25810), t40312, uint32_t(2)); }); });
Value h4_20995 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t40313[] = {K2_20971, P14_20966, listed({h4_20995, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1566, NM(775), SITE(25811)), Value(1.8)}; call(G.tube3_1571, undefined, t40313, uint32_t(5)); });
(void)({ const Value t40314 = P14_20966; ({ const Value t40315[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40314, NM(204), SITE(25812), t40315, uint32_t(5)); }); });
(void)({ const Value t40316 = P14_20966; ({ const Value t40317[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t40316, NM(204), SITE(25813), t40317, uint32_t(5)); }); });
(void)({ const Value t40318[] = {K2_20971, P14_20966, TX(1805), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1566, NM(775), SITE(25814)), on13_20972}; call(G.word_1766, undefined, t40318, uint32_t(8)); });
(void)({ const Value t40319[] = {K2_20971, P14_20966, TX(1806), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1566, NM(300), SITE(25815))}; call(G.word_1766, undefined, t40319, uint32_t(7)); });
(void)({ const Value t40320[] = {P14_20966, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_20968)) & i32(15.0)))}; call(G.palm_1452, undefined, t40320, uint32_t(5)); });
{ double e_20996 = 0.0;
for (; (e_20996 < 5.0); (e_20996 = (e_20996 + 1.0))) {
(void)({ const Value t40322 = P14_20966; ({ const Value t40323[] = {Value((14.0 + (e_20996 * 2.0))), Value(0.0), Value(0.8), TX(77), Value(e_20996)}; invoke(t40322, NM(221), SITE(25816), t40323, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_20977, Value(5.0))) {
{
double h4_20997 = 7.6;
(void)({ const Value t40324 = P14_20966; ({ const Value t40325[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_20997), ({ Value t40327 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t40327, double(i32((num(({ const Value t40326[] = {Value(6.0)}; call(r_20967, undefined, t40326, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t40324, NM(204), SITE(25817), t40325, uint32_t(5)); }); });
{ double e_20998 = 0.0;
for (; (e_20998 < 4.0); (e_20998 = (e_20998 + 1.0))) {
{
double a2_20999 = (0.5 + (e_20998 * 6.3)); Value cc_21000 = ({ Value t40330 = G.NEON2_1566; element(t40330, ({ Value t40329 = G.COLS2_1598; element(t40329, Jmod((Jmod(num(add(i_20968, Value(e_20998))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t40331 = P14_20966; ({ const Value t40332[] = {Value(a2_20999), Value(0.3), Value(5.6), Value(2.9), ({ const Value t40333 = K2_20971; ({ const Value t40334[] = {({ const Value t40335 = K2_20971; ({ const Value t40336[] = {({ const Value t40337 = L2_20964; ({ const Value t40338[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t40337, NM(229), SITE(25818), t40338, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t40339 = L2_20964; ({ const Value t40340[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40339, NM(171), SITE(25819), t40340, uint32_t(4)); }); }))))}; invoke(t40335, NM(189), SITE(25820), t40336, uint32_t(3)); }); })}; invoke(t40333, NM(188), SITE(25821), t40334, uint32_t(1)); }); })}; invoke(t40331, NM(204), SITE(25822), t40332, uint32_t(5)); }); });
(void)({ const Value t40341 = P14_20966; ({ const Value t40342[] = {Value((a2_20999 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t40341, NM(204), SITE(25823), t40342, uint32_t(5)); }); });
(void)({ const Value t40343[] = {K2_20971, P14_20966, ({ Value t40346 = G.SIDE4_1775; element(t40346, Jmod((Jmod(({ double t40345 = ({ double t40344 = (std::floor((num(i_20968) / 6.0)) * 8.0); (t40344 + ((Jmod((Jmod(num(i_20968), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t40345 + e_20998); }), 16.0) + 16.0), 16.0)); }), Value((a2_20999 + 2.8)), Value(3.8), Value(1.2), cc_21000, ((e_20998 == 1.0) ? on13_20972 : Value(1.0))}; call(G.word_1766, undefined, t40343, uint32_t(8)); });
}
} }
(void)({ const Value t40347 = P14_20966; ({ const Value t40348[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_20968)) & i32(255.0)))}; invoke(t40347, NM(214), SITE(25824), t40348, uint32_t(9)); }); });
}
} else {
if (equal(o_20977, Value(6.0))) {
{
(void)({ const Value t40349 = P14_20966; ({ const Value t40350[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t40349, NM(204), SITE(25825), t40350, uint32_t(5)); }); });
(void)({ const Value t40351 = P14_20966; ({ const Value t40352[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t40353 = K2_20971; ({ const Value t40354[] = {({ const Value t40355 = K2_20971; ({ const Value t40356[] = {({ const Value t40357 = L2_20964; ({ const Value t40358[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t40357, NM(229), SITE(25826), t40358, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_20965)))}; invoke(t40355, NM(189), SITE(25827), t40356, uint32_t(3)); }); })}; invoke(t40353, NM(188), SITE(25828), t40354, uint32_t(1)); }); })}; invoke(t40351, NM(203), SITE(25829), t40352, uint32_t(2)); }); });
(void)({ const Value t40359 = P14_20966; ({ const Value t40360[] = {({ Value t40362 = listed({TX(1807), TX(1808), TX(1809)}); element(t40362, double(i32((num(({ const Value t40361[] = {Value(3.0)}; call(r_20967, undefined, t40361, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t40359, NM(60), SITE(25830), t40360, uint32_t(5)); }); });
(void)({ const Value t40363[] = {K2_20971, P14_20966, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_1765, undefined, t40363, uint32_t(7)); });
(void)({ const Value t40364[] = {K2_20971, P14_20966, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_1765, undefined, t40364, uint32_t(7)); });
(void)({ const Value t40365 = P14_20966; ({ const Value t40366[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t40365, NM(204), SITE(25831), t40366, uint32_t(5)); }); });
(void)({ const Value t40367[] = {K2_20971, P14_20966, TX(1810), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1566, NM(864), SITE(25832)), on13_20972}; call(G.down_1767, undefined, t40367, uint32_t(8)); });
(void)({ const Value t40368[] = {K2_20971, P14_20966, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1566, NM(1499), SITE(25833)), Value(1.8)}; call(G.tube3_1571, undefined, t40368, uint32_t(5)); });
(void)({ const Value t40369 = P14_20966; ({ const Value t40370[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t40371 = K2_20971; ({ const Value t40372[] = {({ const Value t40373 = K2_20971; ({ const Value t40374[] = {({ const Value t40375 = L2_20964; ({ const Value t40376[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t40375, NM(229), SITE(25834), t40376, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t40377 = L2_20964; ({ const Value t40378[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40377, NM(171), SITE(25835), t40378, uint32_t(4)); }); }))))}; invoke(t40373, NM(189), SITE(25836), t40374, uint32_t(3)); }); })}; invoke(t40371, NM(188), SITE(25837), t40372, uint32_t(1)); }); }), Value(false)}; invoke(t40369, NM(204), SITE(25838), t40370, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t40379 = P14_20966; ({ const Value t40380[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t40379, NM(204), SITE(25839), t40380, uint32_t(5)); }); });
(void)({ const Value t40381[] = {P14_20966, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_20968)) & i32(15.0)))}; call(G.palm_1452, undefined, t40381, uint32_t(5)); });
(void)({ const Value t40382[] = {P14_20966, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20968, Value(4.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t40382, uint32_t(5)); });
(void)({ const Value t40383 = P14_20966; ({ const Value t40384[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t40383, NM(204), SITE(25840), t40384, uint32_t(5)); }); });
(void)({ const Value t40385 = P14_20966; ({ const Value t40386[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t40385, NM(203), SITE(25841), t40386, uint32_t(2)); }); });
(void)({ const Value t40387 = P14_20966; ({ const Value t40388[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_20968)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t40387, NM(214), SITE(25842), t40388, uint32_t(10)); }); });
(void)({ const Value t40389 = P14_20966; ({ const Value t40390[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t40389, NM(204), SITE(25843), t40390, uint32_t(5)); }); });
(void)({ const Value t40391[] = {K2_20971, P14_20966, ({ Value t40392 = listed({TX(1811), TX(1812), TX(1813), TX(1814)}); element(t40392, Jmod((Jmod(std::floor((num(i_20968) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1566, NM(1067), SITE(25844)), on13_20972}; call(G.word_1766, undefined, t40391, uint32_t(8)); });
(void)({ const Value t40393[] = {K2_20971, P14_20966, TX(1815), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1566, NM(864), SITE(25845))}; call(G.word_1766, undefined, t40393, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 63582
Value w2416(const Call& c) { (void)c;   const double h4_20980 = num(c.fn->held_()[0]); const Value C3_20978 = c.fn->held_()[1];  Value K3_20986 = c[0]; Value P15_20987 = c[1]; 
return f2419(K3_20986, P15_20987, 13.0, h4_20980, C3_20978);
}
// g 63754
double f2439(Value X_21116, Value K_21092) { 
return ({ Value t40663 = ({ const Value t40659 = get(K_21092, NM(90), SITE(26073)); ({ const Value t40660[] = {X_21116}; invoke(t40659, NM(338), SITE(26074), t40660, uint32_t(1)); }); }); (num(t40663) - num(({ const Value t40661 = get(K_21092, NM(90), SITE(26075)); ({ const Value t40662[] = {get(K_21092, NM(81), SITE(26076))}; invoke(t40661, NM(338), SITE(26077), t40662, uint32_t(1)); }); }))); });
}
// function 67966
Value w2596(const Call& c) { (void)c;     Value q2_22299 = c[0]; 
return ({ const Value t43022 = get(q2_22299, NM(1519), SITE(27547)); truthy(t43022) ? t43022 : Value(0.0); });
}
// vinerows 71760
Value f2696(Value K_23203, Value z_23204, Value i0_23205, Value N8_23206, Value x02_23207, Value dx_23208, Value SP_23209, Value Y_23210) { Globals& G = *now_; 
const Value t45023 = K_23203; needObject(t45023); Value c2_23211 = get(t45023, NM(99), SITE(28676)); Value css11_23212 = get(t45023, NM(188), SITE(28677)); Value mixc12_23213 = get(t45023, NM(189), SITE(28678)); Value L2_23214 = get(t45023, NM(190), SITE(28679)); Value tone3_23215 = get(t45023, NM(248), SITE(28680)); Value world_23216 = get(t45023, NM(90), SITE(28681)); Value PX_23217 = get(t45023, NM(260), SITE(28682)); Value sd_23218 = get(world_23216, NM(72), SITE(28683)); Value D9_23219 = element(made(SHAPE(429), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_23204); double doy_23220 = Jmod(num(({ Value t45024 = get(world_23216, NM(320), SITE(28684)); add(t45024, Value((num(get(get(K_23203, NM(92), SITE(28685)), NM(93), SITE(28686))) / 24.0))); })), 365.0); double gold_23221 = ({ Value t45027 = ({ const Value t45025[] = {Value(doy_23220), Value(95.0), Value(125.0)}; call(G.ease_28, undefined, t45025, uint32_t(3)); }); (num(t45027) * (1.0 - num(({ const Value t45026[] = {Value(doy_23220), Value(150.0), Value(175.0)}; call(G.ease_28, undefined, t45026, uint32_t(3)); })))); }); double bare__23222 = ({ Value t45030 = ({ const Value t45028[] = {Value(doy_23220), Value(150.0), Value(180.0)}; call(G.ease_28, undefined, t45028, uint32_t(3)); }); (num(t45030) * (1.0 - num(({ const Value t45029[] = {Value(doy_23220), Value(240.0), Value(270.0)}; call(G.ease_28, undefined, t45029, uint32_t(3)); })))); }); Value leaf4_23223 = ({ const Value t45031[] = {({ const Value t45032[] = {listed({Value(84.0), Value(122.0), Value(56.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_23221)}; call(mixc12_23213, undefined, t45032, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__23222)}; call(mixc12_23213, undefined, t45031, uint32_t(3)); }); double field4_23224 = 170.0;
if (!truthy(D9_23219)) {
return undefined;
}
{ double j_23225 = (std::floor(((num(i0_23205) * num(dx_23208)) / field4_23224)) - 1.0);
for (; ({ double t45034 = j_23225; (t45034 <= std::ceil(((num(add(i0_23205, N8_23206)) * num(dx_23208)) / field4_23224))); }); (j_23225 = (j_23225 + 1.0))) {
{
if (less(({ const Value t45035[] = {sd_23218, add(Value(2530.0), z_23204), Value(j_23225)}; call(G.hash_29, undefined, t45035, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_23226 = ((j_23225 * field4_23224) + 8.0); double X12_23227 = ((X02_23226 + field4_23224) - 20.0); double G14_23228 = (less(z_23204, Value(200.0), 1) ? 5.4 : (less(z_23204, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t45036 = world_23216; ({ const Value t45037[] = {Value(((X02_23226 + X12_23227) / 2.0)), Value(function(w2697, "", 1, {}, 2))}; invoke(t45036, NM(266), SITE(28687), t45037, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_23229 = ((num(({ const Value t45038[] = {sd_23218, Value(2531.0), Value(j_23225)}; call(G.hash_29, undefined, t45038, uint32_t(3)); })) - 0.5) * 1.1); Value rows2_23230 = Value(array());
{ double X_23236 = X02_23226;
for (; (X_23236 < X12_23227); (void)(X_23236 = (X_23236 + G14_23228))) {
{
if (!truthy(({ const Value t45040 = K_23203; ({ const Value t45041[] = {Value(X_23236), Value(24.0)}; invoke(t45040, NM(269), SITE(28688), t45041, uint32_t(2)); }); }))) {
continue;
}
double u_23237 = ((X_23236 / num(dx_23208)) - num(i0_23205));
if (((u_23237 < 0.0) || (u_23237 > (num(N8_23206) - 2.0)))) {
continue;
}
Value y_23238 = ({ const Value t45042[] = {element(Y_23210, double(i32(u_23237) | i32(0.0))), element(Y_23210, (double(i32(u_23237) | i32(0.0)) + 1.0)), Value(Jmod(u_23237, 1.0))}; call(G.mix_26, undefined, t45042, uint32_t(3)); }); Value x_23239 = ({ const Value t45043[] = {Value(X_23236), z_23204}; call(PX_23217, undefined, t45043, uint32_t(2)); }); double Xb_23240 = ({ double t45044 = X_23236; (t45044 + ((lean5_23229 * num(D9_23219)) * 1.0)); }); Value zb_23241 = add(z_23204, D9_23219); Value yb_23242 = ({ const Value t45045 = K_23203; ({ const Value t45046[] = {({ const Value t45047 = get(K_23203, NM(62), SITE(28689)); ({ const Value t45048[] = {Value(Xb_23240), zb_23241}; invoke(t45047, NM(6), SITE(28690), t45048, uint32_t(2)); }); }), zb_23241}; invoke(t45045, NM(261), SITE(28691), t45046, uint32_t(2)); }); }); Value xb_23243 = ({ const Value t45049[] = {Value(Xb_23240), zb_23241}; call(PX_23217, undefined, t45049, uint32_t(2)); });
(void)({ const Value t45050 = rows2_23230; ({ const Value t45051[] = {listed({x_23239, y_23238, xb_23243, Value(Jmin(num(yb_23242), (num(y_23238) - 1.0)))})}; invoke(t45050, NM(5), SITE(28692), t45051, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows2_23230, SITE(28693)))) {
continue;
}
double m3_23231 = ({ Value t45052 = get(K_23203, NM(154), SITE(28694)); (num(t45052) / num(add(z_23204, get(K_23203, NM(249), SITE(28695))))); }); double w_23232 = Jmax(1.0, (0.95 * m3_23231)); double w2_23233 = Jmax(0.5, (0.5 * m3_23231));
if ((bare__23222 > 0.02)) {
(void)({ double t45056 = ({ double t45054 = (m3_23231 * num(add(z_23204, get(K_23203, NM(249), SITE(28696))))); (t45054 / num(({ Value t45053 = add(z_23204, D9_23219); add(t45053, get(K_23203, NM(249), SITE(28697))); }))); }); f2699(c2_23211, rows2_23230, m3_23231, t45056, ({ const Value t45055[] = {f2698(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc12_23213, tone3_23215, z_23204, L2_23214), Value((0.9 * bare__23222))}; call(css11_23212, undefined, t45055, uint32_t(2)); })); });
}
if ((bare__23222 > 0.98)) {
continue;
}
(void)({ const Value t45057 = c2_23211; invoke(t45057, NM(132), SITE(28698), nullptr, uint32_t(0)); });
for (Walk t45058(rows2_23230); t45058.next();) { const Value t45059 = listOf(t45058.now()); Value x_23245 = element(t45059, 0.0); Value y_23246 = element(t45059, 1.0); Value xb_23247 = element(t45059, 2.0); Value yb_23248 = element(t45059, 3.0);
{
double h4_23249 = (1.35 * m3_23231);
(void)({ const Value t45060 = c2_23211; ({ const Value t45061[] = {Value((num(x_23245) - (w_23232 / 2.0))), y_23246}; invoke(t45060, NM(139), SITE(28699), t45061, uint32_t(2)); }); });
(void)({ const Value t45062 = c2_23211; ({ const Value t45063[] = {Value((num(x_23245) - (w_23232 / 2.0))), Value((num(y_23246) - (h4_23249 * 0.8)))}; invoke(t45062, NM(138), SITE(28700), t45063, uint32_t(2)); }); });
(void)({ const Value t45064 = c2_23211; ({ const Value t45065[] = {Value((num(xb_23247) - (w2_23233 / 2.0))), Value((num(yb_23248) - (h4_23249 * 0.5)))}; invoke(t45064, NM(138), SITE(28701), t45065, uint32_t(2)); }); });
(void)({ const Value t45066 = c2_23211; ({ const Value t45067[] = {add(xb_23247, Value((w2_23233 / 2.0))), Value((num(yb_23248) - (h4_23249 * 0.5)))}; invoke(t45066, NM(138), SITE(28702), t45067, uint32_t(2)); }); });
(void)({ const Value t45068 = c2_23211; ({ const Value t45069[] = {add(x_23245, Value((w_23232 / 2.0))), Value((num(y_23246) - h4_23249))}; invoke(t45068, NM(138), SITE(28703), t45069, uint32_t(2)); }); });
(void)({ const Value t45070 = c2_23211; ({ const Value t45071[] = {add(x_23245, Value((w_23232 / 2.0))), y_23246}; invoke(t45070, NM(138), SITE(28704), t45071, uint32_t(2)); }); });
(void)({ const Value t45072 = c2_23211; invoke(t45072, NM(137), SITE(28705), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45080 = ({ const Value t45073[] = {({ const Value t45074[] = {({ const Value t45075[] = {z_23204, ({ const Value t45076 = L2_23214; ({ const Value t45077[] = {leaf4_23223}; invoke(t45076, NM(229), SITE(28706), t45077, uint32_t(1)); }); })}; call(tone3_23215, undefined, t45075, uint32_t(2)); }), get(L2_23214, NM(62), SITE(28707)), Value(({ double t45079 = (0.1 + (0.34 * (1.0 - num(get(L2_23214, NM(223), SITE(28708)))))); (t45079 + (0.1 * num(({ const Value t45078[] = {sd_23218, Value(2532.0), Value(j_23225)}; call(G.hash_29, undefined, t45078, uint32_t(3)); })))); }))}; call(mixc12_23213, undefined, t45074, uint32_t(3)); }), Value((0.92 * (1.0 - bare__23222)))}; call(css11_23212, undefined, t45073, uint32_t(2)); }); set(c2_23211, NM(49), t45080, SITE(28709)); t45080; });
(void)({ const Value t45081 = c2_23211; invoke(t45081, NM(134), SITE(28710), nullptr, uint32_t(0)); });
if (less(z_23204, Value(100.0), 0)) {
{
(void)({ const Value t45083 = ({ const Value t45082[] = {get(K_23203, NM(195), SITE(28711)), Value((0.16 * (1.0 - bare__23222)))}; call(css11_23212, undefined, t45082, uint32_t(2)); }); set(c2_23211, NM(131), t45083, SITE(28712)); t45083; });
(void)({ const double t45084 = 0.6; set(c2_23211, NM(135), Value(t45084), SITE(28713)); t45084; });
(void)({ const Value t45085 = c2_23211; invoke(t45085, NM(136), SITE(28714), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// r 83610
Value f2926(Value n3_25257, Value Q_25236, double key7_25241, Box* i_25248) { Globals& G = *now_; 
return ({ const Value t49529[] = {add(get(Q_25236, NM(72), SITE(31345)), Value(key7_25241)), add(Value(7320.0), n3_25257), i_25248->v}; call(G.hash_29, undefined, t49529, uint32_t(3)); });
}
Value w2926(const Call& c) { (void)c; const Value Q_25236 = c.fn->held_()[0]; const double key7_25241 = num(c.fn->held_()[1]); Box* i_25248 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2926(c[0], Q_25236, key7_25241, i_25248)); }
// hauliers 84169
Value f2997(Value K_25594, Value Q_25595, double z_25596, double d_25597, double v_25598, double G14_25599) { Globals& G = *now_; 
double off3_25600 = ((d_25597 * v_25598) * num(get(K_25594, NM(94), SITE(31825)))); const Value t50448 = listOf(({ const Value t50447[] = {K_25594, Value(z_25596), Value(9.0)}; call(G.span3_2414, undefined, t50447, uint32_t(3)); })); Value x02_25601 = element(t50448, 0.0); Value x12_25602 = element(t50448, 1.0);
if (truthy(get(K_25594, NM(1557), SITE(31826)))) {
{
{ double i_25603 = std::floor((num(x02_25601) / G14_25599));
for (; ({ double t50450 = i_25603; (t50450 <= std::ceil((num(x12_25602) / G14_25599))); }); (i_25603 = (i_25603 + 1.0))) {
if (((less(({ const Value t50451[] = {Value(double(i32(num(add(get(Q_25595, NM(72), SITE(31827)), Value(z_25596)))) | i32(0.0))), Value(7391.0), Value(i_25603)}; call(G.hash_29, undefined, t50451, uint32_t(3)); }), Value(0.62), 0) && ({ double t50454 = (i_25603 * G14_25599); less(Value(t50454), add(({ const Value t50452 = Q_25595; ({ const Value t50453[] = {Value(z_25596)}; invoke(t50452, NM(100), SITE(31828), t50453, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t50457 = (i_25603 * G14_25599); (t50457 < (num(({ const Value t50455 = Q_25595; ({ const Value t50456[] = {Value(z_25596)}; invoke(t50455, NM(169), SITE(31829), t50456, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t50458[] = {K_25594, Q_25595, add(TX(2001), Value(d_25597)), Value(function(w2998, "", 2, {Value(z_25596), Value(d_25597)}, 2)), Value((i_25603 * G14_25599)), Value(z_25596), Value(0.0), Value(14.0), Value(7.0)}; call(G.still4_2447, undefined, t50458, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_25606 = (std::floor(((num(x02_25601) - off3_25600) / G14_25599)) - 1.0);
for (; ({ double t50460 = i_25606; (t50460 <= std::ceil(((num(x12_25602) - off3_25600) / G14_25599))); }); (i_25606 = (i_25606 + 1.0))) {
{
if (less(({ const Value t50461[] = {Value(double(i32(num(add(get(Q_25595, NM(72), SITE(31830)), Value(z_25596)))) | i32(0.0))), Value(7391.0), Value(i_25606)}; call(G.hash_29, undefined, t50461, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_25607 = ((i_25606 * G14_25599) + off3_25600);
if ((less(Value(X_25607), add(({ const Value t50462 = Q_25595; ({ const Value t50463[] = {Value(z_25596)}; invoke(t50462, NM(100), SITE(31831), t50463, uint32_t(1)); }); }), Value(20.0)), 0) || (X_25607 > (num(({ const Value t50464 = Q_25595; ({ const Value t50465[] = {Value(z_25596)}; invoke(t50464, NM(169), SITE(31832), t50465, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_25608 = ({ Value t50466 = get(K_25594, NM(154), SITE(31833)); (num(t50466) / num(add(Value(z_25596), get(K_25594, NM(249), SITE(31834))))); }); Value P14_25609 = ({ const Value t50467[] = {K_25594, ({ const Value t50468 = K_25594; ({ const Value t50469[] = {Value(X_25607), Value(z_25596)}; invoke(t50468, NM(260), SITE(31835), t50469, uint32_t(2)); }); }), ({ const Value t50470 = K_25594; ({ const Value t50471[] = {add(({ const Value t50472 = Q_25595; ({ const Value t50473[] = {Value(X_25607)}; invoke(t50472, NM(336), SITE(31836), t50473, uint32_t(1)); }); }), Value(0.3)), Value(z_25596)}; invoke(t50470, NM(261), SITE(31837), t50471, uint32_t(2)); }); }), Value(m3_25608), ({ const Value t50474 = K_25594; ({ const Value t50475[] = {get(K_25594, NM(195), SITE(31838)), Value(0.7)}; invoke(t50474, NM(188), SITE(31839), t50475, uint32_t(2)); }); }), Value(d_25597)}; call(G.pen4_1916, undefined, t50467, uint32_t(6)); }); double roll4_25611 = ((X_25607 / 1.05) * d_25597);
(void)({ Value t50479 = get(K_25594, NM(99), SITE(31841)); ({ const Value t50478 = ({ const Value t50476 = K_25594; ({ const Value t50477[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t50476, NM(188), SITE(31840), t50477, uint32_t(2)); }); }); set(t50479, NM(49), t50478, SITE(31842)); t50478; }); });
(void)({ const Value t50480 = get(K_25594, NM(99), SITE(31843)); invoke(t50480, NM(132), SITE(31844), nullptr, uint32_t(0)); });
(void)({ const Value t50481 = get(K_25594, NM(99), SITE(31845)); ({ const Value t50482[] = {({ const Value t50483 = P14_25609; ({ const Value t50484[] = {Value(0.0)}; invoke(t50483, NM(76), SITE(31846), t50484, uint32_t(1)); }); }), ({ const Value t50485 = P14_25609; ({ const Value t50486[] = {Value(0.0)}; invoke(t50485, NM(198), SITE(31847), t50486, uint32_t(1)); }); }), Value((5.0 * m3_25608)), Value((0.35 * m3_25608)), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t50481, NM(133), SITE(31848), t50482, uint32_t(7)); }); });
(void)({ const Value t50487 = get(K_25594, NM(99), SITE(31849)); invoke(t50487, NM(134), SITE(31850), nullptr, uint32_t(0)); });
(void)({ const Value t50488 = P14_25609; ({ const Value t50489[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f2999(listed({Value(222.0), Value(162.0), Value(48.0)}), K_25594)}; invoke(t50488, NM(203), SITE(31851), t50489, uint32_t(2)); }); });
(void)({ const Value t50490 = P14_25609; ({ const Value t50491[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f2999(listed({Value(134.0), Value(122.0), Value(114.0)}), K_25594)}; invoke(t50490, NM(456), SITE(31852), t50491, uint32_t(2)); }); });
(void)({ const Value t50492 = P14_25609; ({ const Value t50493[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f2999(listed({Value(60.0), Value(64.0), Value(70.0)}), K_25594), Value(true)}; invoke(t50492, NM(204), SITE(31853), t50493, uint32_t(6)); }); });
(void)({ const Value t50494 = P14_25609; ({ const Value t50495[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f2999(listed({Value(222.0), Value(162.0), Value(48.0)}), K_25594)}; invoke(t50494, NM(203), SITE(31854), t50495, uint32_t(2)); }); });
(void)({ const Value t50496 = P14_25609; ({ const Value t50497[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t50498 = K_25594; ({ const Value t50499[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t50498, NM(188), SITE(31855), t50499, uint32_t(2)); }); })}; invoke(t50496, NM(203), SITE(31856), t50497, uint32_t(2)); }); });
(void)({ const Value t50500 = P14_25609; ({ const Value t50501[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f2999(listed({Value(214.0), Value(120.0), Value(50.0)}), K_25594), Value(true)}; invoke(t50500, NM(204), SITE(31857), t50501, uint32_t(6)); }); });
(void)({ const Value t50502 = P14_25609; ({ const Value t50503[] = {Value(2.56), Value(3.0), Value(0.15), f2999(listed({Value(188.0), Value(146.0), Value(112.0)}), K_25594), Value(true)}; invoke(t50502, NM(207), SITE(31858), t50503, uint32_t(5)); }); });
(void)({ const Value t50504 = P14_25609; ({ const Value t50505[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f2999(listed({Value(232.0), Value(210.0), Value(70.0)}), K_25594), Value(true)}; invoke(t50504, NM(203), SITE(31859), t50505, uint32_t(3)); }); });
for (Walk t50506(listed({Value((-3.1)), Value(2.9)})); t50506.next();) { Value x_25613 = t50506.now();
{
(void)({ const Value t50507 = P14_25609; ({ const Value t50508[] = {x_25613, Value(1.05), Value(1.05), f2999(listed({Value(34.0), Value(36.0), Value(40.0)}), K_25594), Value(true)}; invoke(t50507, NM(207), SITE(31860), t50508, uint32_t(5)); }); });
(void)({ const Value t50509 = P14_25609; ({ const Value t50510[] = {x_25613, Value(1.05), Value(0.5), f2999(listed({Value(170.0), Value(150.0), Value(90.0)}), K_25594), Value(true)}; invoke(t50509, NM(207), SITE(31861), t50510, uint32_t(5)); }); });
(void)({ const Value t50511 = P14_25609; ({ const Value t50512[] = {listed({listed({listed({x_25613, Value(1.05)}), listed({add(x_25613, Value((0.45 * std::cos(roll4_25611)))), Value((1.05 - (0.45 * std::sin(roll4_25611))))})})}), f2999(listed({Value(60.0), Value(60.0), Value(60.0)}), K_25594), Value(1.4)}; invoke(t50511, NM(205), SITE(31862), t50512, uint32_t(3)); }); });
}
}
(void)({ const Value t50513[] = {K_25594, ({ const Value t50514 = P14_25609; ({ const Value t50515[] = {Value(4.6)}; invoke(t50514, NM(76), SITE(31863), t50515, uint32_t(1)); }); }), ({ const Value t50516 = P14_25609; ({ const Value t50517[] = {Value(2.0)}; invoke(t50516, NM(198), SITE(31864), t50517, uint32_t(1)); }); }), Value((2.4 * m3_25608)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_1917, undefined, t50513, uint32_t(6)); });
(void)({ const Value t50518 = TX(2000); set(get(K_25594, NM(99), SITE(31865)), NM(49), t50518, SITE(31866)); t50518; });
(void)({ const Value t50519 = get(K_25594, NM(99), SITE(31867)); ({ const Value t50520[] = {Value((num(({ const Value t50521 = P14_25609; ({ const Value t50522[] = {Value(4.55)}; invoke(t50521, NM(76), SITE(31868), t50522, uint32_t(1)); }); })) - 1.0)), ({ const Value t50523 = P14_25609; ({ const Value t50524[] = {Value(2.15)}; invoke(t50523, NM(198), SITE(31869), t50524, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_25608))}; invoke(t50519, NM(235), SITE(31870), t50520, uint32_t(4)); }); });
if ((Jmod((num(get(K_25594, NM(94), SITE(31871))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t50525[] = {K_25594, ({ const Value t50526 = P14_25609; ({ const Value t50527[] = {Value(2.4)}; invoke(t50526, NM(76), SITE(31872), t50527, uint32_t(1)); }); }), ({ const Value t50528 = P14_25609; ({ const Value t50529[] = {Value(3.9)}; invoke(t50528, NM(198), SITE(31873), t50529, uint32_t(1)); }); }), Value((1.8 * m3_25608)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_1917, undefined, t50525, uint32_t(6)); });
}
(void)({ const Value t50530[] = {K_25594, P14_25609, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_25608), Value(i_25606), Value(4.0)}; call(G.dusty_2449, undefined, t50530, uint32_t(8)); });
}
} }
return undefined;
}
// suit 87080
Value f3172(Value K_26892, Value x_26893, Value y_26894, double m3_26895, Value o_26896) { Globals& G = *now_; if (missing(o_26896)) o_26896 = Value(object()); 
double id_26897 = std::fabs(std::floor(num(({ const Value t53412 = get(o_26896, NM(1), SITE(33650)); truthy(t53412) ? t53412 : Value(0.0); })))); bool she_26898 = less(({ const Value t53413[] = {Value(id_26897), Value(8131.0)}; call(G.hash_29, undefined, t53413, uint32_t(2)); }), Value(0.5), 0); const Value t53416 = listOf(({ Value t53415 = G.PERSON_2578; element(t53415, std::floor((6.0 * num(({ const Value t53414[] = {Value(id_26897), Value(8132.0)}; call(G.hash_29, undefined, t53414, uint32_t(2)); }))))); })); Value hair_26899 = element(t53416, 0.0); Value skin2_26900 = element(t53416, 1.0); Value base9_26901 = made(SHAPE(495), {hair_26899, skin2_26900, Value(she_26898), ({ const Value t53417 = get(o_26896, NM(107), SITE(33651)); truthy(t53417) ? t53417 : Value((she_26898 ? 0.95 : 1.02)); }), Value(((she_26898 && less(({ const Value t53418[] = {Value(id_26897), Value(8133.0)}; call(G.hash_29, undefined, t53418, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_26898 && less(({ const Value t53419[] = {Value(id_26897), Value(8133.0)}; call(G.hash_29, undefined, t53419, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_26898 && less(({ const Value t53420[] = {Value(id_26897), Value(8134.0)}; call(G.hash_29, undefined, t53420, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t53421 = K_26892; needObject(t53421); Value c2_26902 = get(t53421, NM(99), SITE(33652)); Value t_26903 = add(get(K_26892, NM(94), SITE(33653)), Value(Jmod(id_26897, 50.0)));
(void)({ const Value t53422 = c2_26902; invoke(t53422, NM(54), SITE(33654), nullptr, uint32_t(0)); });
if (truthy(get(o_26896, NM(607), SITE(33655)))) {
{
(void)({ const Value t53423 = c2_26902; ({ const Value t53424[] = {x_26893, y_26894}; invoke(t53423, NM(153), SITE(33656), t53424, uint32_t(2)); }); });
(void)({ const Value t53425 = c2_26902; ({ const Value t53426[] = {Value(({ double t53428 = (-num(get(o_26896, NM(607), SITE(33657)))); (t53428 * num(({ const Value t53427 = get(o_26896, NM(85), SITE(33658)); truthy(t53427) ? t53427 : Value(1.0); }))); }))}; invoke(t53425, NM(526), SITE(33659), t53426, uint32_t(1)); }); });
(void)(x_26893 = (y_26894 = Value(0.0)));
}
}
(void)({ Value t53441 = x_26893; double t53442 = ({ Value t53430 = y_26894; (num(t53430) - (num(({ const Value t53429 = get(o_26896, NM(603), SITE(33660)); truthy(t53429) ? t53429 : Value(0.0); })) * m3_26895)); }); f465(c2_26902, t53441, Value(t53442), Value(m3_26895), ({ Obj* t53431 = object(13); copyInto(t53431, base9_26901); copyInto(t53431, f688(Value(id_26897), base9_26901)); t53431->put(NM(85), ({ const Value t53432 = get(o_26896, NM(85), SITE(33661)); truthy(t53432) ? t53432 : Value(1.0); })); t53431->put(NM(84), ({ const Value t53435 = ({ const Value t53434 = ({ Value t53433 = G.POSE_2579; element(t53433, get(o_26896, NM(84), SITE(33662))); }); truthy(t53434) ? t53434 : get(o_26896, NM(84), SITE(33663)); }); truthy(t53435) ? t53435 : (truthy(Jmod(id_26897, 3.0)) ? TX(47) : TX(743)); })); t53431->put(NM(79), get(o_26896, NM(370), SITE(33664))); t53431->put(NM(514), get(o_26896, NM(514), SITE(33665))); t53431->put(NM(474), get(o_26896, NM(474), SITE(33666))); t53431->put(NM(280), (truthy(get(o_26896, NM(514), SITE(33669))) ? Value(0.0) : get(get(K_26892, NM(190), SITE(33667)), NM(179), SITE(33668)))); t53431->put(NM(613), (less(get(get(K_26892, NM(190), SITE(33670)), NM(179), SITE(33671)), Value(0.02), 1) ? Value(function(w3173, "", 1, {K_26892}, 2)) : null)); t53431->put(NM(255), ({ const Value t53437 = get(o_26896, NM(248), SITE(33672)); truthy(t53437) ? t53437 : ({ const Value t53436[] = {K_26892}; call(G.tone__2580, undefined, t53436, uint32_t(1)); }); })); t53431->put(NM(195), ({ const Value t53440 = get(o_26896, NM(195), SITE(33673)); truthy(t53440) ? t53440 : ({ const Value t53438 = K_26892; ({ const Value t53439[] = {get(K_26892, NM(195), SITE(33674)), Value(0.8)}; invoke(t53438, NM(188), SITE(33675), t53439, uint32_t(2)); }); }); })); t53431->put(NM(94), t_26903); t53431->put(NM(93), t_26903); Value{t53431}; })); });
(void)({ const Value t53443 = c2_26902; invoke(t53443, NM(61), SITE(33676), nullptr, uint32_t(0)); });
return undefined;
}
// dice5 88983
Value f3247(Value world_27459, Value n3_27460, double i_27461, double X_27462) { Globals& G = *now_; 
Value M6_27463 = ({ const Value t54542 = ({ const Value t54545 = world_27459; Value t54544 = get(t54545, NM(1598), SITE(34392)); if (!truthy(t54544)) { t54544 = Value(object()); set(t54545, NM(1598), t54544, SITE(34393)); } t54544; }); const Value t54543 = n3_27460; Value t54541 = element(t54542, t54543); if (!truthy(t54541)) { t54541 = made(SHAPE(299), {({ const Value t54547 = ({ const Value t54546[] = {Value(1024.0)}; construct(global(NM(1104), SITE(34394)), t54546, uint32_t(1)); }); ({ const Value t54548[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t54547, NM(134), SITE(34395), t54548, uint32_t(1)); }); }), Value(array())}); put(t54542, t54543, t54541); } t54541; }); double at11_27464 = double(i32(i_27461) & i32(1023.0));
if (equal(element(get(M6_27463, NM(78), SITE(34396)), at11_27464), Value(i_27461))) {
return element(get(M6_27463, NM(141), SITE(34397)), at11_27464);
}
Value sd_27465 = get(world_27459, NM(72), SITE(34398));
(void)({ const double t54549 = i_27461; put(get(M6_27463, NM(78), SITE(34399)), Value(at11_27464), Value(t54549)); t54549; });
return ({ Value t54557 = get(M6_27463, NM(141), SITE(34400)); ({ const Value t54556 = made(SHAPE(502), {Value(({ double t54552 = (num(({ const Value t54550[] = {sd_27465, add(Value(3580.0), n3_27460), Value((X_27462 / 90.0))}; call(G.noise_30, undefined, t54550, uint32_t(3)); })) * 0.7); (t54552 + (num(({ const Value t54551[] = {sd_27465, add(Value(3581.0), n3_27460), Value((X_27462 / 26.0))}; call(G.noise_30, undefined, t54551, uint32_t(3)); })) * 0.3)); })), ({ Value t54555 = ({ const Value t54553[] = {sd_27465, add(Value(3585.0), n3_27460), Value((X_27462 / 130.0))}; call(G.noise_30, undefined, t54553, uint32_t(3)); }); add(t54555, Value((0.3 * num(({ const Value t54554[] = {sd_27465, add(Value(3586.0), n3_27460), Value((X_27462 / 40.0))}; call(G.noise_30, undefined, t54554, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t54557, Value(at11_27464), t54556); t54556; }); });
}
// function 88994
Value w3250(const Call& c) { (void)c;     Value q2_27514 = c[0]; 
return ({ const Value t54741 = get(q2_27514, NM(866), SITE(34501)); truthy(t54741) ? t54741 : Value(0.0); });
}
// dome2 90274
Value f3368(Value K_28405, Value on13_28406) { Globals& G = *now_; 
const Value t56850 = K_28405; needObject(t56850); Value c2_28407 = get(t56850, NM(99), SITE(35558)); Value L2_28408 = get(t56850, NM(190), SITE(35559)); double a2_28409 = ({ double t56854 = ({ Value t56852 = get(L2_28408, NM(179), SITE(35560)); (num(t56852) * num(({ const Value t56851[] = {on13_28406}; call(G.clamp_25, undefined, t56851, uint32_t(1)); }))); }); (t56854 * ({ double t56853 = (0.5 + (0.5 * num(get(get(K_28405, NM(91), SITE(35561)), NM(159), SITE(35562))))); (t56853 + (0.3 * num(get(get(K_28405, NM(91), SITE(35563)), NM(69), SITE(35564))))); })); });
if ((a2_28409 < 0.03)) {
return undefined;
}
Value y_28410 = add(get(K_28405, NM(574), SITE(35565)), Value(10.0)); double h4_28411 = (num(get(get(K_28405, NM(204), SITE(35566)), NM(155), SITE(35567))) * 0.44); Value g_28412 = ({ const Value t56855 = c2_28407; ({ const Value t56856[] = {Value(0.0), y_28410, Value(0.0), Value((num(y_28410) - h4_28411))}; invoke(t56855, NM(225), SITE(35568), t56856, uint32_t(4)); }); }); Value neon_28413 = ({ const Value t56857 = get(K_28405, NM(90), SITE(35569)); ({ const Value t56858[] = {get(K_28405, NM(81), SITE(35570)), Value(function(w3369, "", 1, {}, 2))}; invoke(t56857, NM(266), SITE(35571), t56858, uint32_t(2)); }); }); Value q2_28414 = ({ const Value t56859 = K_28405; ({ const Value t56860[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_28413)))}; invoke(t56859, NM(189), SITE(35572), t56860, uint32_t(3)); }); });
(void)({ const Value t56861 = g_28412; ({ const Value t56862[] = {Value(0.0), ({ const Value t56863 = K_28405; ({ const Value t56864[] = {q2_28414, Value((0.6 * a2_28409))}; invoke(t56863, NM(188), SITE(35573), t56864, uint32_t(2)); }); })}; invoke(t56861, NM(226), SITE(35574), t56862, uint32_t(2)); }); });
(void)({ const Value t56865 = g_28412; ({ const Value t56866[] = {Value(0.35), ({ const Value t56867 = K_28405; ({ const Value t56868[] = {({ const Value t56869 = K_28405; ({ const Value t56870[] = {q2_28414, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t56869, NM(189), SITE(35575), t56870, uint32_t(3)); }); }), Value((0.3 * a2_28409))}; invoke(t56867, NM(188), SITE(35576), t56868, uint32_t(2)); }); })}; invoke(t56865, NM(226), SITE(35577), t56866, uint32_t(2)); }); });
(void)({ const Value t56871 = g_28412; ({ const Value t56872[] = {Value(1.0), ({ const Value t56873 = K_28405; ({ const Value t56874[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t56873, NM(188), SITE(35578), t56874, uint32_t(2)); }); })}; invoke(t56871, NM(226), SITE(35579), t56872, uint32_t(2)); }); });
(void)({ const Value t56875 = g_28412; set(c2_28407, NM(49), t56875, SITE(35580)); t56875; });
(void)({ const Value t56876 = c2_28407; ({ const Value t56877[] = {get(get(K_28405, NM(204), SITE(35581)), NM(0), SITE(35582)), Value((num(y_28410) - h4_28411)), get(get(K_28405, NM(204), SITE(35583)), NM(32), SITE(35584)), Value(h4_28411)}; invoke(t56876, NM(235), SITE(35585), t56877, uint32_t(4)); }); });
return undefined;
}
// function 90277
Value w3369(const Call& c) { (void)c;     Value q3_28415 = c[0]; 
return Value(((equal(get(q3_28415, NM(351), SITE(35586)), TX(1768)) || equal(get(q3_28415, NM(351), SITE(35587)), TX(2064))) ? 1.0 : 0.0));
}
// belltower 90974
Value f3426(Value K_28800, Value P14_28801, double x_28802, Value s2_28803) { Globals& G = *now_; 
Value f3_28804 = ({ const Value t57991[] = {K_28800}; call(G.near6_1913, undefined, t57991, uint32_t(1)); }); Value wood4_28805 = ({ const Value t57992[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28804, undefined, t57992, uint32_t(1)); });
(void)({ const Value t57993 = P14_28801; ({ const Value t57994[] = {Value((x_28802 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t57995[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28804, undefined, t57995, uint32_t(1)); })}; invoke(t57993, NM(204), SITE(36097), t57994, uint32_t(5)); }); });
(void)({ const Value t57996 = P14_28801; ({ const Value t57997[] = {listed({listed({listed({Value((x_28802 - 2.2)), Value(0.8)}), listed({Value((x_28802 - 1.8)), Value(4.2)})}), listed({listed({Value((x_28802 + 2.2)), Value(0.8)}), listed({Value((x_28802 + 1.8)), Value(4.2)})}), listed({listed({Value((x_28802 - 2.0)), Value(3.6)}), listed({Value((x_28802 + 2.0)), Value(3.6)})})}), wood4_28805, Value(Jmax(1.4, (0.3 * num(get(P14_28801, NM(191), SITE(36098))))))}; invoke(t57996, NM(205), SITE(36099), t57997, uint32_t(3)); }); });
(void)({ const Value t57998 = P14_28801; ({ const Value t57999[] = {listed({listed({Value((x_28802 - 0.75)), Value(1.7)}), listed({Value((x_28802 - 0.7)), Value(3.0), Value((x_28802 - 0.4)), Value(3.4)}), listed({Value(x_28802), Value(3.6), Value((x_28802 + 0.4)), Value(3.4)}), listed({Value((x_28802 + 0.7)), Value(3.0), Value((x_28802 + 0.75)), Value(1.7)})}), ({ const Value t58000[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_28804, undefined, t58000, uint32_t(1)); })}; invoke(t57998, NM(456), SITE(36100), t57999, uint32_t(2)); }); });
double u_28806 = Jmod(num(({ double t58002 = (num(get(K_28800, NM(94), SITE(36101))) / 24.0); add(Value(t58002), ({ const Value t58001[] = {s2_28803, Value(3.0)}; call(G.hash_29, undefined, t58001, uint32_t(2)); })); })), 1.0); double sw_28807 = ((u_28806 < 0.05) ? (std::sin(((u_28806 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t58003 = P14_28801; ({ const Value t58004[] = {listed({listed({listed({Value(((x_28802 - 2.6) + sw_28807)), Value(2.2)}), listed({Value(((x_28802 - 1.2) + sw_28807)), Value(2.2)})})}), ({ const Value t58005[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_28804, undefined, t58005, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_28801, NM(191), SITE(36102))))))}; invoke(t58003, NM(205), SITE(36103), t58004, uint32_t(3)); }); });
(void)({ const Value t58006[] = {K_28800, P14_28801, Value(x_28802), Value(4.4), Value(4.1), Value(2.1), ({ const Value t58007[] = {({ Value t58009 = G.TILE5_2731; element(t58009, ({ const Value t58008[] = {s2_28803, Value(3.0)}; call(G.mod2_2693, undefined, t58008, uint32_t(2)); })); })}; call(f3_28804, undefined, t58007, uint32_t(1)); }), made(SHAPE(519), {Value(1.1)})}; call(G.roof2_2648, undefined, t58006, uint32_t(8)); });
return undefined;
}
// W6 95513
Value f3529(double o0_29588, double h0_29589, Value o1_29590, double h1_29591, double h22_29592, double h32_29593, Value c2_29594, Value L2_29539, Value p_29584, Value out7_29540) { 
return ({ const Value t59886 = L2_29539; ({ const Value t59887[] = {f3518(p_29584, Value(o0_29588), h0_29589, out7_29540), f3518(p_29584, o1_29590, h1_29591, out7_29540), f3518(p_29584, o1_29590, h22_29592, out7_29540), f3518(p_29584, Value(o0_29588), h32_29593, out7_29540), c2_29594, Value(3.0)}; invoke(t59886, NM(1588), SITE(37042), t59887, uint32_t(6)); }); });
}
// near11 96068
Value f3546(Value s2_29740, Value sc_29722, Value out7_29726) { 
Value p_29741 = ({ const Value t60161 = sc_29722; ({ const Value t60162[] = {s2_29740, out7_29726}; invoke(t60161, NM(199), SITE(37179), t60162, uint32_t(2)); }); });
return get(p_29741, NM(1630), SITE(37180));
}
// function 98260
Value w3626(const Call& c) { (void)c;   const Value p_30231 = c.fn->held_()[0]; const Value q2_30232 = c.fn->held_()[1];  Value y2_30257 = c[0]; 
return listed({y2_30257, Value(f3625(y2_30257, p_30231, q2_30232))});
}
// function 98526
Value w3685(const Call& c) { (void)c;   const Value g_30519 = c.fn->held_()[0]; const Value card2_30510 = c.fn->held_()[1]; const double k_30516 = num(c.fn->held_()[2]);  const Value t61771 = listOf(c[0]); Value x_30533 = element(t61771, 0.0); Value y_30534 = element(t61771, 1.0); Value i_30535 = c[1]; 
return ({ const Value t61772 = g_30519; const Value t61773 = element(t61772, (truthy(i_30535) ? TX(87) : TX(88))); ({ const Value t61774[] = {Value(((num(x_30533) - num(get(card2_30510, NM(297), SITE(38611)))) * k_30516)), Value(((num(get(card2_30510, NM(599), SITE(38612))) - num(y_30534)) * k_30516))}; call(t61773, t61772, t61774, uint32_t(2)); }); });
}
// heading 99609
Value w3766(const Call& c) { (void)c;   const Value a0_31069 = c.fn->held_()[0];   
return a0_31069;
}
// tower5 99704
Value f3777(double X_31107, double o0_31108, Value s2_31109, Value out7_31086, Value L2_31085, Value cache2_31091, Value sc_31084, Value S03_31088) { Globals& G = *now_; 
double o1_31110 = (o0_31108 + (num(s2_31109) * 7.0)); Value c2_31111 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3787((X_31107 + 3.0), Value((X_31107 + 15.0)), (o0_31108 + (num(s2_31109) * 0.4)), Value(o1_31110), 0.0, 6.4, c2_31111, MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)({ double t62678 = (o0_31108 - (num(s2_31109) * 0.2)); double t62679 = (o1_31110 + (num(s2_31109) * 0.3)); f3787((X_31107 + 2.4), Value((X_31107 + 15.6)), t62678, Value(t62679), 6.4, 9.0, f3782(c2_31111, 0.96), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
(void)({ double t62680 = (o0_31108 - (num(s2_31109) * 0.7)); double t62681 = (o1_31110 + (num(s2_31109) * 0.7)); f3787((X_31107 + 2.0), Value((X_31107 + 16.0)), t62680, Value(t62681), 9.0, 9.35, f3782(G.DARK6_3091, 1.6), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
{ double q2_31112 = 0.0;
for (; (q2_31112 < 6.0); (q2_31112 = (q2_31112 + 1.0))) {
(void)({ double t62683 = ((X_31107 + 2.9) + (q2_31112 * 2.1)); double t62684 = ((X_31107 + 4.7) + (q2_31112 * 2.1)); double t62685 = (o0_31108 - (num(s2_31109) * 0.23)); double t62686 = (o0_31108 - (num(s2_31109) * 0.23)); f3785(t62683, Value(t62684), t62685, Value(t62686), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
{ double q2_31113 = 0.0;
for (; (q2_31113 < 3.0); (q2_31113 = (q2_31113 + 1.0))) {
(void)({ double t62688 = (o0_31108 + (num(s2_31109) * (0.2 + (q2_31113 * 2.3)))); double t62689 = (o0_31108 + (num(s2_31109) * (2.1 + (q2_31113 * 2.3)))); f3785((X_31107 + 2.37), Value((X_31107 + 2.37)), t62688, Value(t62689), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
for (Walk t62690(listed({Value(1.2), Value(3.8)})); t62690.next();) { Value y_31114 = t62690.now();
{ double q2_31115 = 0.0;
for (; (q2_31115 < 4.0); (q2_31115 = (q2_31115 + 1.0))) {
(void)({ double t62692 = ((X_31107 + 4.0) + (q2_31115 * 2.7)); double t62693 = ((X_31107 + 5.5) + (q2_31115 * 2.7)); double t62694 = (o0_31108 + (num(s2_31109) * 0.37)); double t62695 = (o0_31108 + (num(s2_31109) * 0.37)); Value t62696 = add(y_31114, Value(1.3)); f3785(t62692, Value(t62693), t62694, Value(t62695), y_31114, t62696, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088); });
} }
}
(void)({ const Value t62699 = ({ const Value t62698 = out7_31086; Value t62697 = get(t62698, NM(218), SITE(39170)); if (!truthy(t62697)) { t62697 = Value(array()); set(t62698, NM(218), t62697, SITE(39171)); } t62697; }); ({ const Value t62700[] = {made(SHAPE(568), {f3781(Value((X_31107 + 9.0)), Value((o0_31108 - (num(s2_31109) * 0.3))), Value(7.8), out7_31086, cache2_31091, sc_31084, S03_31088), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t62699, NM(5), SITE(39172), t62700, uint32_t(1)); }); });
return undefined;
}
// function 102492
Value w3974(const Call& c) { Globals& G = *now_; (void)c;   const Value len_31766 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value wheelsF_31780 = c.fn->held_()[2]; const Value wheels2_31779 = c.fn->held_()[3]; const Value w_31764 = c.fn->held_()[4]; const Value skin2_31993 = c.fn->held_()[5]; const Value X__31992 = c.fn->held_()[6]; const Value W6_31971 = c.fn->held_()[7]; const Value V3_31802 = c.fn->held_()[8]; const double kS_31768 = num(c.fn->held_()[9]); const double S37_31760 = num(c.fn->held_()[10]); const double sideY_31769 = num(c.fn->held_()[11]); const double TT_31762 = num(c.fn->held_()[12]);  Value a2_32211 = c[0]; 
bool rear2_32212 = ({ Value t64477 = get(a2_32211, NM(0), SITE(40173)); less(t64477, Value((num(len_31766) / 2.0)), 0); }); Value pl_32213 = ({ const Value t64478[] = {get(E2_31755, NM(418), SITE(40174)), Value((num(get(a2_32211, NM(0), SITE(40175))) / num(len_31766)))}; call(G.line4_3155, undefined, t64478, uint32_t(2)); }); bool out7_32214 = less(pl_32213, Value(0.8), 0); Value from3_32215 = (truthy(({ const bool t64479 = !rear2_32212; !t64479 ? Value(t64479) : lengthOf(wheelsF_31780, SITE(40176)); })) ? wheelsF_31780 : wheels2_31779); double near11_32216 = num(({ const Value t64480 = global(NM(39), SITE(40177)); ({ Arr* t64481 = array(1); spread(t64481, ({ const Value t64482 = from3_32215; ({ const Value t64483[] = {Value(function(w3975, "", 1, {a2_32211}, 2))}; invoke(t64482, NM(41), SITE(40178), t64483, uint32_t(1)); }); })); const Value t64481r = invoke(t64480, NM(251), SITE(40179), t64481->a, uint32_t(t64481->n)); keep(t64481); t64481r; }); })); Value all6_32217 = ({ const Value t64484 = from3_32215; ({ const Value t64485[] = {Value(function(w3976, "", 1, {a2_32211, Value(near11_32216)}, 2))}; invoke(t64484, NM(4), SITE(40180), t64485, uint32_t(1)); }); }); Value one7_32218 = ({ const Value t64488 = ({ const Value t64486 = all6_32217; ({ const Value t64487[] = {Value(function(w3977, "", 2, {}, 2)), null}; invoke(t64486, NM(473), SITE(40181), t64487, uint32_t(2)); }); }); truthy(t64488) ? t64488 : listed({Value(((num(w_31764) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t64489((truthy(({ const bool t64490 = (out7_32214 && rear2_32212); !t64490 ? Value(t64490) : lengthOf(all6_32217, SITE(40182)); })) ? all6_32217 : listed({one7_32218}))); t64489.next();) { Value wr_32223 = t64489.now();
{
Value tyre2_32224 = element(wr_32223, 2.0); double o_32225 = ({ double t64494 = (({ double t64492 = ((num(w_31764) / 2.0) - 1.5); Jmin(t64492, num(({ Value t64491 = element(wr_32223, 0.0); add(t64491, Value((num(element(wr_32223, 2.0)) / 2.0))); }))); }) * num((out7_32214 ? Value(1.0) : pl_32213))); Jmax(t64494, (truthy(skin2_31993) ? (num(({ double t64493 = (num(get(a2_32211, NM(97), SITE(40183))) * 1.3); f3944(Value(t64493), get(a2_32211, NM(0), SITE(40184)), W6_31971, E2_31755, len_31766); })) - 1.5) : 0.0)); }); Value r_32226 = get(a2_32211, NM(97), SITE(40185)); double G14_32227 = 14.0;
for (Walk t64495(listed({Value(1.0), Value((-1.0))})); t64495.next();) { Value sx_32228 = t64495.now();
{ double e_32229 = 0.0;
for (; (e_32229 < G14_32227); (e_32229 = (e_32229 + 1.0))) {
{
double A3_32230 = (((e_32229 / G14_32227) * 2.0) * M_PI); double B8_32231 = ((((e_32229 + 1.0) / G14_32227) * 2.0) * M_PI); Value q2_32233 = listed({f3978(A3_32230, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), f3978(A3_32230, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211)}); Value l_32235 = listed({listed({element(q2_32233, 0.0), f3979(A3_32230)}), listed({element(q2_32233, 1.0), f3979(B8_32231)}), listed({element(q2_32233, 2.0), f3979(B8_32231)}), listed({element(q2_32233, 0.0), f3979(A3_32230)}), listed({element(q2_32233, 2.0), f3979(B8_32231)}), listed({element(q2_32233, 3.0), f3979(A3_32230)})});
for (Walk t64497(l_32235); t64497.next();) { const Value t64498 = listOf(t64497.now()); Value p_32239 = element(t64498, 0.0); Value nn_32240 = element(t64498, 1.0);
(void)f3917(p_32239, listed({Value(0.0), Value(0.0)}), Value(3.0), 0.0, nn_32240, V3_31802, len_31766);
}
for (Walk t64499(listed({f3978(A3_32230, o_32225, sx_32228, r_32226, a2_32211), f3978(B8_32231, o_32225, sx_32228, r_32226, a2_32211), listed({Value((num(sx_32228) * o_32225)), r_32226, get(a2_32211, NM(0), SITE(40186))})})); t64499.next();) { Value p_32241 = t64499.now();
(void)({ Value t64501 = ({ Value t64500 = element(p_32241, 2.0); f3915(t64500, element(p_32241, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); }); f3917(p_32241, t64501, Value(0.0), 0.0, listed({sx_32228, Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
for (Walk t64502(listed({f3978(A3_32230, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), f3978(B8_32231, (o_32225 - num(tyre2_32224)), sx_32228, r_32226, a2_32211), listed({Value((num(sx_32228) * (o_32225 - num(tyre2_32224)))), r_32226, get(a2_32211, NM(0), SITE(40187))})})); t64502.next();) { Value p_32242 = t64502.now();
(void)({ Value t64503 = listed({Value(0.0), Value(0.0)}); f3917(p_32242, t64503, Value(4.0), 0.0, listed({Value((-num(sx_32228))), Value(0.0), Value(0.0)}), V3_31802, len_31766); });
}
}
} }
}
}
}
return undefined;
}
// ink 102560
bool f3992(double x_32359, double y_32360, Value d_32353, double sideY_31769, double kS_31768, double S37_31760) { 
return less(element(d_32353, ((((Jround(((sideY_31769 - 3.0) - (y_32360 * kS_31768))) * S37_31760) + Jround(((3.0 * kS_31768) + (x_32359 * kS_31768)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 135499
Value w4232(const Call& c) { (void)c;   const Value said_33730 = c.fn->held_()[0];  Value a2_33754 = c[0]; Value b_33755 = c[1]; 
return Value(({ Value t67636 = f4229(a2_33754, said_33730); (num(t67636) - num(f4229(b_33755, said_33730))); }));
}
// wonder 139508
Value f4291(Value s2_34062, Value c2_34063, Box* stamp3_33836, Box* ours3_33847, Value K_33823, Box* ch2_33843) { Globals& G = *now_; 
Value D9_34064 = ({ Value t68248 = G.DOOMED_162; element(t68248, get(c2_34063, NM(1818), SITE(42506))); }); bool dead2_34065 = (less(get(c2_34063, NM(1780), SITE(42507)), Value(0.0), 2) || less(get(c2_34063, NM(1800), SITE(42508)), Value(0.0), 2)); Value off3_34066 = (({ Value t68250 = get(c2_34063, NM(892), SITE(42509)); less(t68250, ({ const Value t68249[] = {s2_34062}; call(stamp3_33836->v, undefined, t68249, uint32_t(1)); }), 1); }) ? TX(2711) : (dead2_34065 ? TX(2712) : TX(26)));
return made(SHAPE(645), {TX(178), ({ const Value t68251[] = {get(c2_34063, NM(78), SITE(42510))}; call(ours3_33847->v, undefined, t68251, uint32_t(1)); }), get(c2_34063, NM(78), SITE(42511)), ({ const Value t68252 = K_33823; ({ const Value t68253[] = {c2_34063}; invoke(t68252, NM(1848), SITE(42512), t68253, uint32_t(1)); }); }), listed({TX(2713)}), (dead2_34065 ? glue({get(D9_34064, NM(1820), SITE(42513)), TX(2714)}) : (truthy(off3_34066) ? TX(2715) : get(D9_34064, NM(907), SITE(42514)))), (truthy(({ const bool t68256 = dead2_34065; t68256 ? Value(t68256) : off3_34066; })) ? null : ({ const Value t68254 = K_33823; ({ const Value t68255[] = {s2_34062, c2_34063}; invoke(t68254, NM(1858), SITE(42515), t68255, uint32_t(2)); }); })), (truthy(({ const bool t68257 = dead2_34065; t68257 ? Value(t68257) : off3_34066; })) ? null : get(c2_34063, NM(1), SITE(42516))), get(D9_34064, NM(1859), SITE(42517)), listed({listed({TX(2716), ((dead2_34065 && less(get(c2_34063, NM(1780), SITE(42518)), Value(0.0), 2)) ? TX(2717) : TX(2718))}), listed({TX(2719), (less(get(c2_34063, NM(1800), SITE(42519)), Value(0.0), 2) ? TX(2720) : TX(2721))}), listed({TX(2722), TX(189)})}), listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2723), listed({TX(2607), get(c2_34063, NM(1), SITE(42520))}), TX(2724), off3_34066}), ({ const Value t68258[] = {TX(2725), listed({TX(2553), get(c2_34063, NM(1), SITE(42521))}), made(SHAPE(646), {Value(200.0), Value(1.0), off3_34066})}; call(ch2_33843->v, undefined, t68258, uint32_t(3)); }), ({ const Value t68259[] = {TX(2726), listed({TX(2727), get(c2_34063, NM(1), SITE(42522))}), made(SHAPE(644), {TX(2728), off3_34066})}; call(ch2_33843->v, undefined, t68259, uint32_t(3)); })})}), made(SHAPE(634), {TX(2729), TX(2730), Value(array())})})});
}
Value w4291(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_33823 = c.fn->held_()[2]; Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4291(c[0], c[1], stamp3_33836, ours3_33847, K_33823, ch2_33843)); }
// function 139617
Value w4371(const Call& c) { (void)c;     Value d_34238 = c[0]; 
return get(d_34238, NM(1871), SITE(43004));
}
// function 142254
Value w4562(const Call& c) { (void)c;     Value __34944 = c[0]; Value k_34945 = c[1]; 
return add(TX(3365), k_34945);
}
// function 143201
Value w4631(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35204 = c[0]; 
(void)({ const Value t72131[] = {p2_35204, listed({listed({TX(3533), Value(0.295), Value(0.052), TX(3534)}), listed({TX(3535), Value(0.242), Value(0.052), TX(3534)}), listed({Value(toStr(({ const Value t72132 = get(s2_35158, NM(1915), SITE(46046)); !t72132.none() ? t72132 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3394)})}), made(SHAPE(750), {Value(0.62), Value(0.36), TX(3536), TX(3537)})}; call(G.plate4_3753, undefined, t72131, uint32_t(3)); });
(void)({ const Value t72133 = p2_35204; ({ const Value t72134[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3538)}; invoke(t72133, NM(571), SITE(46047), t72134, uint32_t(3)); }); });
return undefined;
}
// function 143221
Value w4637(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35216 = c[0]; 
return ({ const Value t72157[] = {p2_35216, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(2396), TX(3546)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(2398), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3547), TX(3548)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3549), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(2399), TX(3550)})})}; call(G.tins_3755, undefined, t72157, uint32_t(2)); });
}
// function 143248
Value w4648(const Call& c) { (void)c;     Value p2_35227 = c[0]; 
(void)({ const Value t72193 = p2_35227; ({ const Value t72194[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72193, NM(281), SITE(46079), t72194, uint32_t(3)); }); });
(void)({ const Value t72195 = p2_35227; ({ const Value t72196[] = {Value(0.32), Value(0.0), Value(function(w4649, "", 1, {}, 2))}; invoke(t72195, NM(404), SITE(46080), t72196, uint32_t(3)); }); });
return undefined;
}
// function 144579
Value w4758(const Call& c) { (void)c;     Value p3_35640 = c[0]; 
(void)({ const Value t73072 = p3_35640; ({ const Value t73073[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3703)}; invoke(t73072, NM(97), SITE(46618), t73073, uint32_t(5)); }); });
(void)({ const Value t73074 = p3_35640; ({ const Value t73075[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3735), Value(0.0)}; invoke(t73074, NM(97), SITE(46619), t73075, uint32_t(6)); }); });
Value c2_35641 = TX(3736);
(void)({ const Value t73076 = p3_35640; ({ const Value t73077[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3737), Value(0.0)}; invoke(t73076, NM(97), SITE(46620), t73077, uint32_t(6)); }); });
(void)({ const Value t73078 = p3_35640; ({ const Value t73079[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_35641, Value(0.014)}; invoke(t73078, NM(156), SITE(46621), t73079, uint32_t(3)); }); });
(void)({ const Value t73080 = p3_35640; ({ const Value t73081[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_35641, Value(0.012)}; invoke(t73080, NM(156), SITE(46622), t73081, uint32_t(3)); }); });
for (Walk t73082(listed({Value((-0.09)), Value(0.09)})); t73082.next();) { Value a2_35642 = t73082.now();
(void)({ const Value t73083 = p3_35640; ({ const Value t73084[] = {listed({listed({a2_35642, Value((-0.11))}), listed({a2_35642, Value((-0.17))})}), c2_35641, Value(0.006)}; invoke(t73083, NM(156), SITE(46623), t73084, uint32_t(3)); }); });
}
(void)({ const Value t73085 = p3_35640; ({ const Value t73086[] = {TX(3738), c2_35641, Value(0.0)}; invoke(t73085, NM(755), SITE(46624), t73086, uint32_t(3)); }); });
(void)({ const Value t73087 = p3_35640; ({ const Value t73088[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_35641, Value(0.008)}; invoke(t73087, NM(80), SITE(46625), t73088, uint32_t(6)); }); });
(void)({ const Value t73089 = p3_35640; ({ const Value t73090[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_35641, Value(0.0)}; invoke(t73089, NM(80), SITE(46626), t73090, uint32_t(5)); }); });
(void)({ const Value t73091 = p3_35640; ({ const Value t73092[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3739), Value(0.02)}; invoke(t73091, NM(156), SITE(46627), t73092, uint32_t(3)); }); });
(void)({ const Value t73093 = p3_35640; ({ const Value t73094[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3739), Value(0.0)}; invoke(t73093, NM(80), SITE(46628), t73094, uint32_t(5)); }); });
return undefined;
}
// function 144996
Value w4788(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35726 = c[0]; 
return ({ const Value t73311[] = {p3_35726, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t73311, uint32_t(3)); });
}
// function 145444
Value w4829(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35901 = c[0]; 
(void)({ const Value t73743 = p2_35901; ({ const Value t73744[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t73745[] = {TX(3824)}; call(dim6_35845, undefined, t73745, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t73743, NM(97), SITE(46990), t73744, uint32_t(7)); }); });
(void)({ const Value t73746 = p2_35901; ({ const Value t73747[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t73748[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim6_35845, undefined, t73748, uint32_t(1)); })}; invoke(t73746, NM(97), SITE(46991), t73747, uint32_t(5)); }); });
(void)({ const Value t73749 = p2_35901; ({ const Value t73750[] = {TX(3825), Value(0.18), Value(0.1), Value(0.06), ({ const Value t73751[] = {TX(3826)}; call(dim6_35845, undefined, t73751, uint32_t(1)); })}; invoke(t73749, NM(93), SITE(46992), t73750, uint32_t(5)); }); });
return undefined;
}
// function 146884
Value w4940(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36205 = c.fn->held_()[0]; const Value n3_36210 = c.fn->held_()[1]; const double x_36206 = num(c.fn->held_()[2]); const Value t_36208 = c.fn->held_()[3]; const double y_36207 = num(c.fn->held_()[4]);  const Value t74849 = listOf(c[0]); Value a2_36212 = element(t74849, 0.0); Value b_36213 = element(t74849, 1.0); Value i_36214 = c[1]; 
Value e_36215 = ({ const Value t74850[] = {Value(({ double t74851 = (num(u_36205) * 1.6); (t74851 - ((1.0 - (less(i_36214, Value(9.0), 0) ? (num(i_36214) / 8.0) : ((num(n3_36210) - num(i_36214)) / 5.0))) * 0.6)); }))}; call(G.clamp37_4560, undefined, t74850, uint32_t(1)); }); double g_36216 = ((num(i_36214) * num(G.TAU71_4562)) / num(n3_36210)); Value f3_36217 = ({ const Value t74852[] = {e_36215}; call(G.ease16_4561, undefined, t74852, uint32_t(1)); });
return listed({({ Value t74855 = ({ const Value t74853[] = {a2_36212, Value((x_36206 + (0.17 * std::cos(g_36216)))), f3_36217}; call(G.mix24_4559, undefined, t74853, uint32_t(3)); }); add(t74855, Value((({ double t74854 = ((0.02 * std::sin(num(add(Value((num(t_36208) * 7.0)), i_36214)))) * num(u_36205)); (t74854 * (1.0 - num(u_36205))); }) * 4.0))); }), ({ Value t74857 = ({ const Value t74856[] = {b_36213, Value(((y_36207 - 0.16) + ((0.3 * std::sin(g_36216)) * 0.8))), f3_36217}; call(G.mix24_4559, undefined, t74856, uint32_t(3)); }); add(t74857, Value((0.34 * std::sin((M_PI * num(f3_36217)))))); })});
}
// shedTruck 147365
Value w4950(const Call& c) { Globals& G = *now_; (void)c;     const Value t74931 = c[0]; needObject(t74931); Value P14_36239 = get(t74931, NM(601), SITE(47578)); 
Value X_36240 = add(get(P14_36239, NM(99), SITE(47579)), Value(0.1)); Value r_36241 = ({ const Value t74932[] = {TX(2596), add(X_36240, Value(1.3))}; construct(G.Way2_4405, t74932, uint32_t(2)); }); Value y_36242 = ({ const Value t74933[] = {TX(2701), Value((num(X_36240) - 2.3))}; construct(G.Way2_4405, t74933, uint32_t(2)); });
(void)({ const Value t74944 = ({ const Value t74942 = ({ const Value t74940 = ({ const Value t74938 = ({ const Value t74936 = ({ const Value t74934 = r_36241; ({ const Value t74935[] = {Value((-1.0))}; invoke(t74934, NM(613), SITE(47580), t74935, uint32_t(1)); }); }); ({ const Value t74937[] = {TX(743), Value(3.0)}; invoke(t74936, NM(890), SITE(47581), t74937, uint32_t(2)); }); }); ({ const Value t74939[] = {TX(3644), Value(1.3), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74938, NM(890), SITE(47582), t74939, uint32_t(3)); }); }); ({ const Value t74941[] = {TX(900), Value(9.0)}; invoke(t74940, NM(890), SITE(47583), t74941, uint32_t(2)); }); }); ({ const Value t74943[] = {TX(773), Value(40.0)}; invoke(t74942, NM(890), SITE(47584), t74943, uint32_t(2)); }); }); invoke(t74944, NM(82), SITE(47585), nullptr, uint32_t(0)); });
(void)({ const Value t74955 = ({ const Value t74953 = ({ const Value t74951 = ({ const Value t74949 = ({ const Value t74947 = ({ const Value t74945 = y_36242; ({ const Value t74946[] = {Value((num(X_36240) - 1.42)), Value(0.9)}; invoke(t74945, NM(886), SITE(47586), t74946, uint32_t(2)); }); }); ({ const Value t74948[] = {Value(1.0)}; invoke(t74947, NM(613), SITE(47587), t74948, uint32_t(1)); }); }); ({ const Value t74950[] = {TX(48), Value(4.0)}; invoke(t74949, NM(890), SITE(47588), t74950, uint32_t(2)); }); }); ({ const Value t74952[] = {TX(771), Value(1.2), made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t74951, NM(890), SITE(47589), t74952, uint32_t(3)); }); }); ({ const Value t74954[] = {TX(4075), Value(40.0)}; invoke(t74953, NM(890), SITE(47590), t74954, uint32_t(2)); }); }); invoke(t74955, NM(82), SITE(47591), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w4951, "view", 1, {X_36240}, 2)), listed({listed({Value(0.3), TX(2596), TX(4081)}), listed({Value(7.7), TX(2596), TX(4082)}), listed({Value(12.2), TX(2596), TX(4083)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(11.73), TX(997), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(433), Value(0.0), Value(0.1)})}), Value(function(w4952, "at", 1, {r_36241, y_36242, X_36240}, 0))});
}
// sink 147588
Value f5002(Value t_36391, double dead2_36386) { Globals& G = *now_; 
return ({ const Value t75286[] = {Value((-0.05)), Value(G.CHIN_4585), Value(Jpow(num(({ const Value t75287[] = {Value((((num(t_36391) - dead2_36386) + 0.2) / 1.1))}; call(G.clamp37_4560, undefined, t75287, uint32_t(1)); })), 2.0))}; call(G.mix24_4559, undefined, t75286, uint32_t(3)); });
}
// fx 147659
Value w5026(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36448 = c.fn->held_()[0]; const Value t_36456 = c.fn->held_()[1]; const double len_36451 = num(c.fn->held_()[2]); const double dx_36457 = num(c.fn->held_()[3]);  Value x__36460 = c[0]; Value V3_36461 = c[1]; 
return ({ const Value t75378[] = {x__36460, V3_36461, G14_36448, t_36456, Value((0.6 * (1.0 - (0.5 * num(({ const Value t75379[] = {t_36456, Value(6.0), Value(len_36451)}; call(G.S19_4564, undefined, t75379, uint32_t(3)); })))))), Value(dx_36457)}; call(G.fumes2_4597, undefined, t75378, uint32_t(6)); });
}
// function 147753
Value w5066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36577 = c[0]; 
return ({ const Value t75572[] = {p2_36577, Value(0.5)}; call(G.sack2_3789, undefined, t75572, uint32_t(2)); });
}
// room5 148045
Value w5131(const Call& c) { Globals& G = *now_; (void)c;     Value x_36823 = c[0]; Value V3_36824 = c[1]; Value X_36825 = c[2]; Value w_36826 = c[3]; Value h4_36827 = c[4]; const Value t76018 = c[5]; needObject(t76018); Value G14_36828 = get(t76018, NM(398), SITE(48324)); Value high4_36829 = get(t76018, NM(401), SITE(48325)); Value wx_36830 = get(t76018, NM(2107), SITE(48326)); Value host4_36831 = get(t76018, NM(2052), SITE(48327)); Value t_36832 = get(t76018, NM(93), SITE(48328)); Value L2_36833 = get(t76018, NM(351), SITE(48329)); 
Value k_36834 = get(V3_36824, NM(107), SITE(48330)); Value y_36835 = get(V3_36824, NM(33), SITE(48331)); Value p_36836 = ({ const Value t76019[] = {x_36823, k_36834}; construct(G.Pen4_3708, t76019, uint32_t(2)); }); double l_36837 = (((-num(get(V3_36824, NM(1027), SITE(48332)))) / num(k_36834)) - 0.1); double r_36838 = ((l_36837 + (num(w_36826) / num(k_36834))) + 0.2); double W6_36839 = (r_36838 - l_36837);
(void)({ const Value t76020 = TX(349); set(x_36823, NM(49), t76020, SITE(48333)); t76020; });
(void)({ const Value t76021 = x_36823; ({ const Value t76022[] = {Value(0.0), Value(0.0), w_36826, h4_36827}; invoke(t76021, NM(235), SITE(48334), t76022, uint32_t(4)); }); });
(void)({ const Value t76023 = p_36836; ({ const Value t76024[] = {({ const Value t76025[] = {Value(0.0)}; call(X_36825, undefined, t76025, uint32_t(1)); }), y_36835, Value(function(w5132, "", 1, {Value(l_36837), Value(W6_36839), high4_36829, Value(r_36838), V3_36824, G14_36828, k_36834, wx_36830}, 2))}; invoke(t76023, NM(6), SITE(48335), t76024, uint32_t(3)); }); });
(void)({ const Value t76026 = x_36823; invoke(t76026, NM(54), SITE(48336), nullptr, uint32_t(0)); });
(void)({ const Value t76027 = x_36823; invoke(t76027, NM(132), SITE(48337), nullptr, uint32_t(0)); });
(void)({ const Value t76028 = x_36823; ({ const Value t76029[] = {({ const Value t76030[] = {wx_36830}; call(X_36825, undefined, t76030, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834)))), Value((0.8 * num(k_36834))), Value((0.82 * num(k_36834)))}; invoke(t76028, NM(227), SITE(48338), t76029, uint32_t(4)); }); });
(void)({ const Value t76031 = x_36823; invoke(t76031, NM(254), SITE(48339), nullptr, uint32_t(0)); });
if (truthy(L2_36833)) {
(void)({ Value t76034 = ({ const Value t76032[] = {get(host4_36831, NM(0), SITE(48340))}; call(X_36825, undefined, t76032, uint32_t(1)); }); f465(x_36823, t76034, y_36835, k_36834, ({ Obj* t76033 = object(6); copyInto(t76033, L2_36833); copyInto(t76033, host4_36831); t76033->put(NM(0), ({ 0.0; undefined; })); t76033->put(NM(351), ({ 0.0; undefined; })); t76033->put(NM(94), t_36832); t76033->put(NM(93), t_36832); Value{t76033}; })); });
}
(void)({ const Value t76035 = TX(4194); set(x_36823, NM(49), t76035, SITE(48341)); t76035; });
(void)({ const Value t76036 = x_36823; invoke(t76036, NM(132), SITE(48342), nullptr, uint32_t(0)); });
(void)({ const Value t76037 = x_36823; ({ const Value t76038[] = {({ const Value t76039[] = {add(wx_36830, Value(0.1))}; call(X_36825, undefined, t76039, uint32_t(1)); }), Value((num(y_36835) - (1.12 * num(k_36834))))}; invoke(t76037, NM(139), SITE(48343), t76038, uint32_t(2)); }); });
(void)({ const Value t76040 = x_36823; ({ const Value t76041[] = {({ const Value t76042[] = {add(wx_36830, Value(0.42))}; call(X_36825, undefined, t76042, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834))))}; invoke(t76040, NM(138), SITE(48344), t76041, uint32_t(2)); }); });
(void)({ const Value t76043 = x_36823; ({ const Value t76044[] = {({ const Value t76045[] = {add(wx_36830, Value(0.6))}; call(X_36825, undefined, t76045, uint32_t(1)); }), Value((num(y_36835) - (1.94 * num(k_36834))))}; invoke(t76043, NM(138), SITE(48345), t76044, uint32_t(2)); }); });
(void)({ const Value t76046 = x_36823; ({ const Value t76047[] = {({ const Value t76048[] = {add(wx_36830, Value(0.28))}; call(X_36825, undefined, t76048, uint32_t(1)); }), Value((num(y_36835) - (1.12 * num(k_36834))))}; invoke(t76046, NM(138), SITE(48346), t76047, uint32_t(2)); }); });
(void)({ const Value t76049 = x_36823; invoke(t76049, NM(134), SITE(48347), nullptr, uint32_t(0)); });
(void)({ const Value t76050 = x_36823; invoke(t76050, NM(61), SITE(48348), nullptr, uint32_t(0)); });
(void)({ const Value t76051 = p_36836; ({ const Value t76052[] = {({ const Value t76053[] = {Value(0.0)}; call(X_36825, undefined, t76053, uint32_t(1)); }), y_36835, Value(function(w5134, "", 1, {wx_36830, h4_36827, y_36835, k_36834, Value(l_36837), Value(W6_36839), Value(r_36838), t_36832}, 2))}; invoke(t76051, NM(6), SITE(48349), t76052, uint32_t(3)); }); });
return undefined;
}
// function 148183
Value w5150(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36923 = c.fn->held_()[0]; const Value old2_36925 = c.fn->held_()[1]; const double fl_36922 = num(c.fn->held_()[2]); const double R3_36919 = num(c.fn->held_()[3]); const Value ox_36927 = c.fn->held_()[4]; const Value oy_36928 = c.fn->held_()[5]; const Value mx_36920 = c.fn->held_()[6]; const Value hx7_36917 = c.fn->held_()[7]; const Value put5_36926 = c.fn->held_()[8]; const Value hy2_36918 = c.fn->held_()[9]; const Value w_36915 = c.fn->held_()[10]; const Value G14_36913 = c.fn->held_()[11]; const Value n3_36914 = c.fn->held_()[12]; const Value c2_36912 = c.fn->held_()[13];  Value p_36930 = c[0]; 
if (less(t_36923, Value(1.4), 3)) {
{
if (less(old2_36925, Value(0.9), 1)) {
(void)({ const Value t76250 = p_36930; ({ const Value t76251[] = {Value(fl_36922), Value(0.0), Value(function(w5151, "", 1, {Value(R3_36919)}, 2))}; invoke(t76250, NM(404), SITE(48443), t76251, uint32_t(3)); }); });
}
(void)({ const Value t76252 = p_36930; ({ const Value t76253[] = {ox_36927, (less(old2_36925, Value(0.97), 1) ? Value(0.02) : oy_36928), Value(function(w5152, "", 1, {Value(R3_36919)}, 2)), Value(0.0), Value(1.0), Value((less(old2_36925, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t76252, NM(404), SITE(48444), t76253, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76254[] = {t_36923, Value(2.05), Value(2.7)}; call(G.on8_4623, undefined, t76254, uint32_t(3)); }))) {
(void)({ const Value t76255 = p_36930; ({ const Value t76256[] = {({ const Value t76257[] = {Value((num(mx_36920) - 0.32)), hx7_36917, put5_36926}; call(G.mix26_4618, undefined, t76257, uint32_t(3)); }), ({ const Value t76258[] = {Value(0.5), hy2_36918, put5_36926}; call(G.mix26_4618, undefined, t76258, uint32_t(3)); }), Value(function(w5153, "", 1, {Value(R3_36919)}, 2))}; invoke(t76255, NM(404), SITE(48445), t76256, uint32_t(3)); }); });
}
(void)({ const Value t76259 = p_36930; ({ const Value t76260[] = {Value(((num(hx7_36917) - num(get(w_36915, NM(97), SITE(48446)))) - 1.02)), Value(0.0), Value(function(w5154, "", 1, {w_36915, G14_36913, n3_36914, c2_36912}, 2))}; invoke(t76259, NM(404), SITE(48447), t76260, uint32_t(3)); }); });
if (less(t_36923, Value(4.4), 1)) {
(void)({ const Value t76261 = p_36930; ({ const Value t76262[] = {hx7_36917, hy2_36918, Value((R3_36919 * 0.7)), Value(((-1.0) + (num(t_36923) * 9.0))), Value((1.0 + (num(t_36923) * 9.0))), TX(4217), Value(0.02)}; invoke(t76261, NM(146), SITE(48448), t76262, uint32_t(7)); }); });
}
return undefined;
}
// function 148188
Value w5153(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36933 = c[0]; 
return ({ const Value t76266[] = {p2_36933, made(SHAPE(876), {Value(R3_36919), null, Value(1.0)})}; call(G.hub_3720, undefined, t76266, uint32_t(2)); });
}
// at 150986
Value w5280(const Call& c) { Globals& G = *now_; (void)c;   const double walk4_37466 = num(c.fn->held_()[0]); const Value a2_37462 = c.fn->held_()[1]; const Value w_37467 = c.fn->held_()[2]; const Value q2_37461 = c.fn->held_()[3]; const Value c2_37457 = c.fn->held_()[4]; const Value G14_37460 = c.fn->held_()[5]; const Value d_37458 = c.fn->held_()[6]; const double t1_37464 = num(c.fn->held_()[7]); const double t2_37465 = num(c.fn->held_()[8]); const Value go4_37468 = c.fn->held_()[9]; const double bank6_37463 = num(c.fn->held_()[10]); const Value P14_37459 = c.fn->held_()[11]; const Value foot7_37470 = c.fn->held_()[12];  Value t_37473 = c[0]; 
Value y_37474 = (less(t_37473, Value(walk4_37466), 0) ? made(SHAPE(831), {TX(2701), add(a2_37462, Value(0.1)), Value(1.0), TX(48), t_37473}) : ({ const Value t77181 = w_37467; ({ const Value t77182[] = {t_37473}; invoke(t77181, NM(6), SITE(49052), t77182, uint32_t(1)); }); })); Value s2_37475 = made(SHAPE(831), {get(q2_37461, NM(877), SITE(49053)), add(a2_37462, Value(1.05)), Value((-1.0)), TX(48), t_37473}); Value o_37476 = ({ const Value t77183[] = {q2_37461, c2_37457, t_37473, Value(99.0)}; call(G.props_4717, undefined, t77183, uint32_t(4)); }); Value z_37477 = ({ const Value t77184[] = {G14_37460, get(d_37458, NM(191), SITE(49054)), t_37473}; call(G.see2_4722, undefined, t77184, uint32_t(3)); });
if (truthy(({ const Value t77185 = y_37474; !truthy(t77185) ? t77185 : Value(less(t_37473, Value(walk4_37466), 3)); }))) {
(void)({ const double t77186 = 1.0; set(y_37474, NM(74), Value(t77186), SITE(49055)); t77186; });
}
Value it_37478 = Value(array());
if (less(t_37473, Value(walk4_37466), 0)) {
{
(void)({ const Value t77187 = it_37478; ({ const Value t77188[] = {f5276(y_37474, s2_37475, t_37473, Value(t1_37464), TX(2782)), f5276(s2_37475, y_37474, t_37473, Value(t2_37465), TX(4288))}; invoke(t77187, NM(5), SITE(49056), t77188, uint32_t(2)); }); });
if (truthy(({ const Value t77189[] = {t_37473, Value((t1_37464 + 1.6)), Value((t2_37465 - 0.6))}; call(G.on10_4709, undefined, t77189, uint32_t(3)); }))) {
{
(void)({ const Value t77190 = TX(48); set(s2_37475, NM(84), t77190, SITE(49057)); t77190; });
(void)({ const Value t77191 = TX(2782); set(s2_37475, NM(10), t77191, SITE(49058)); t77191; });
(void)({ const Value t77192 = made(SHAPE(73), {listed({Value((0.3 + (0.03 * std::sin((num(t_37473) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_37475, NM(601), t77192, SITE(49059)); t77192; });
}
}
}
} else {
(void)({ const Value t77193 = (less(t_37473, add(go4_37468, Value(1.0)), 0) ? TX(797) : TX(940)); set(s2_37475, NM(84), t77193, SITE(49060)); t77193; });
}
if (truthy(({ const double t77194 = bank6_37463; !truthy(t77194) ? Value(t77194) : Value(less(t_37473, Value((t1_37464 - 0.4)), 0)); }))) {
{
(void)({ const Value t77195 = TX(901); set(y_37474, NM(84), t77195, SITE(49061)); t77195; });
(void)({ const Value t77196 = TX(674); set(y_37474, NM(10), t77196, SITE(49062)); t77196; });
}
}
Value g_37479 = f5279(t_37473, G14_37460, go4_37468); Value clerk_37480 = (truthy(bank6_37463) ? ({ Value t77197 = listed({listed({Value(0.0), add(a2_37462, Value(0.62)), TX(48), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_37462, Value(0.62)), TX(48), made(SHAPE(92), {TX(674)})}), listed({Value(4.2), add(get(P14_37459, NM(264), SITE(49063)), Value(0.6)), TX(48)})}); f4697(t_37473, TX(4284), t77197, made(SHAPE(781), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(913), {made(SHAPE(919), {g_37479, Value((num(g_37479) / num(get(get(G14_37460, NM(330), SITE(49064)), NM(97), SITE(49065))))), Value((num(g_37479) / num(get(get(G14_37460, NM(330), SITE(49066)), NM(97), SITE(49067))))), Value(0.0), Value((less(t_37473, go4_37468, 1) && !truthy(foot7_37470))), Value(((less(t_37473, get(w_37467, NM(93), SITE(49068)), 1) && !truthy(foot7_37470)) ? 1.0 : 0.0))}), ({ Arr* t77198 = array(5); spread(t77198, get(o_37476, NM(2050), SITE(49069))); spread(t77198, (truthy(({ const Value t77200 = foot7_37470; !truthy(t77200) ? t77200 : Value(less(t_37473, get(w_37467, NM(93), SITE(49070)), 1)); })) ? listed({({ const Value t77199[] = {TX(2701), G14_37460, t_37473, g_37479}; call(G.leads_4725, undefined, t77199, uint32_t(4)); })}) : Value(array()))); spread(t77198, (truthy(({ const Value t77201 = clerk_37480; !truthy(t77201) ? t77201 : Value(less(t_37473, Value(4.2), 0)); })) ? listed({clerk_37480}) : Value(array()))); t77198->push(s2_37475); spread(t77198, (truthy(y_37474) ? listed({y_37474}) : Value(array()))); Value{t77198}; }), get(o_37476, NM(508), SITE(49071)), get(z_37477, NM(423), SITE(49072)), ({ Arr* t77202 = array(3); t77202->push(Value(function(w5281, "", 1, {g_37479, G14_37460, d_37458, t_37473}, 2))); spread(t77202, get(o_37476, NM(330), SITE(49073))); spread(t77202, ({ const Value t77203 = it_37478; ({ const Value t77204[] = {global(NM(476), SITE(49074))}; invoke(t77203, NM(4), SITE(49075), t77204, uint32_t(1)); }); })); Value{t77202}; })});
}
// function 151052
Value w5299(const Call& c) { (void)c;   const Value c2_37531 = c.fn->held_()[0];  Value q2_37532 = c[0]; 
return Value(({ Value t77336 = get(q2_37532, NM(1), SITE(49179)); equal(t77336, get(c2_37531, NM(1), SITE(49180))); }));
}
// noise 422
Value w5516(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_38189 = c[0]; Value k_38190 = c[1]; Value x_38191 = c[2]; 
double i_38192 = std::floor(num(x_38191));
return Value(((num(({ const Value t79825[] = {({ const Value t79826[] = {seed2_38189, k_38190, Value(i_38192)}; call(G.hash_29, undefined, t79826, uint32_t(3)); }), ({ const Value t79827[] = {seed2_38189, k_38190, Value((i_38192 + 1.0))}; call(G.hash_29, undefined, t79827, uint32_t(3)); }), ({ const Value t79828[] = {Value((num(x_38191) - i_38192))}; call(G.S_27, undefined, t79828, uint32_t(1)); })}; call(G.mix_26, undefined, t79825, uint32_t(3)); })) * 2.0) - 1.0));
}
// base 463
Value w5520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38210 = c[0]; 
return ({ double t79840 = ({ double t79839 = G.OURS_33; (t79839 + ({ double t79838 = G.LANE_32; (t79838 * num(get(q2_38210, NM(86), SITE(51782)))); })); }); add(Value(t79840), get(q2_38210, NM(1128), SITE(51783))); });
}
// function 1608
Value w5623(const Call& c) { (void)c;   const double rows2_38789 = num(c.fn->held_()[0]); Box* row7_38774 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_38794 = c[0]; Value i_38795 = c[1]; 
return ({ Obj* t81159 = object(3); copyInto(t81159, it_38794); t81159->put(NM(199), Value(double(i32((num(i_38795) / rows2_38789)) | i32(0.0)))); t81159->put(NM(33), Value(({ double t81160 = Jmod(num(i_38795), rows2_38789); (t81160 * num(row7_38774->v)); }))); Value{t81159}; });
}
// val 1966
Value f5681(Value d_39062, Value k_39047) { 
return (truthy(k_39047) ? get(d_39062, NM(29), SITE(53434)) : ({ const Value t81721 = get(d_39062, NM(29), SITE(53435)); ({ const Value t81722[] = {Value(function(w5682, "", 2, {d_39062}, 2))}; invoke(t81721, NM(41), SITE(53436), t81722, uint32_t(1)); }); }));
}
// max 3800
Value w5840(const Call& c) { (void)c;     Value r_40162 = c[0]; 
return Value((std::ceil(((num(r_40162) * 1.1) / 1000.0)) * 1000.0));
}
// function 4643
Value w5877(const Call& c) { Globals& G = *now_; (void)c;   const Value place6_40390 = c.fn->held_()[0];  Value k_40391 = c[0]; 
return Value(equal(get(element(G.DOOMED_162, k_40391), NM(897), SITE(55319)), place6_40390));
}
// wide3 7188
Value f6115(Value i_41695, Value x_41682) { 
return get(({ const Value t88626 = x_41682; ({ const Value t88627[] = {element(i_41695, 0.0)}; invoke(t88626, NM(50), SITE(57815), t88627, uint32_t(1)); }); }), NM(51), SITE(57816));
}
// function 9040
Value w6210(const Call& c) { (void)c;     Value p_42052 = c[0]; Value q2_42053 = c[1]; 
return Value(({ bool t89164 = equal(get(q2_42053, NM(9), SITE(58238)), TX(1942)); (double(t89164) - double(equal(get(p_42052, NM(9), SITE(58239)), TX(1942)))); }));
}
// port 14054
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value X_44546 = c[0]; Value z_44547 = c[1]; Value base9_44548 = c[2]; Value k_44549 = c[3]; Value sd_44550 = c[4]; Value w_44551 = c[5]; 
Value V3_44552 = get(G.LEVEL2_443, NM(363), SITE(63010)); Value B8_44553 = ({ const Value t96361[] = {w_44551, X_44546}; call(G.far2_345, undefined, t96361, uint32_t(2)); }); Value q2_44554 = ({ const Value t96362[] = {sd_44550, add(Value(1440.0), k_44549), Value((num(X_44546) / ((num(z_44547) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96362, uint32_t(3)); });
if (less(z_44547, Value(62.0), 0)) {
return Value((num(base9_44548) - 0.8));
}
if (less(z_44547, Value(80.0), 0)) {
return Value(({ Value t96363 = add(V3_44552, Value(2.6)); Jmax(num(t96363), (num(base9_44548) - 5.0)); }));
}
if (((less(z_44547, Value(262.0), 0) && less(z_44547, B8_44553, 0)) || (less(z_44547, Value(300.0), 0) && less(B8_44553, Value(262.0), 1)))) {
return Value((num(V3_44552) - 4.0));
}
if (less(z_44547, Value(1000.0), 0)) {
return ({ Value t96364 = add(V3_44552, Value(5.6)); add(t96364, Value((0.5 * num(q2_44554)))); });
}
return ({ Value t96368 = ({ Value t96367 = add(V3_44552, Value(8.0)); add(t96367, Value(({ double t96366 = (less(z_44547, Value(3000.0), 1) ? 26.0 : 9.0); (t96366 * num(add(Value(0.5), ({ const Value t96365[] = {sd_44550, add(Value(1441.0), k_44549), Value((num(X_44546) / ((num(z_44547) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t96365, uint32_t(3)); })))); }))); }); add(t96368, Value((2.0 * num(q2_44554)))); });
}
// has 14415
Value w6609(const Call& c) { (void)c;     Value R3_44844 = c[0]; 
return get(R3_44844, NM(2482), SITE(63396));
}
// function 17666
Value w6781(const Call& c) { (void)c;     Value i_45609 = c[0]; 
return glue({TX(2295), Value(((-10.7) + (num(i_45609) * 1.36))), TX(6135)});
}
// hexOf 18110
Value w6801(const Call& c) { (void)c;     Value h4_45670 = c[0]; 
return ({ const Value t98885 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t98886[] = {Value(function(w6802, "", 1, {h4_45670}, 2))}; invoke(t98885, NM(41), SITE(64548), t98886, uint32_t(1)); }); });
}
// function 18547
Value w6832(const Call& c) { (void)c;     Value q2_45777 = c[0]; 
(void)({ const double t99214 = 0.9; set(q2_45777, NM(180), Value(t99214), SITE(64902)); t99214; });
return undefined;
}
// constructor 19550
Value w6923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46215 = c[0]; 
(void)({ const Value t100372 = T4_46215; set(self, NM(798), t100372, SITE(66167)); t100372; });
(void)({ const Value t100373 = Value(array()); set(self, NM(156), t100373, SITE(66168)); t100373; });
(void)({ const Value t100374 = listed({Value(0.0), Value(0.0)}); set(self, NM(2564), t100374, SITE(66169)); t100374; });
(void)({ const double t100375 = 0.0; set(self, NM(508), Value(t100375), SITE(66170)); t100375; });
return self;
}
// band 20012
Value w6973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46464 = c[0]; 
Value w_46465 = ({ const Value t100944 = self; ({ const Value t100945[] = {o_46464}; invoke(t100944, NM(875), SITE(66697), t100945, uint32_t(1)); }); });
return (truthy(({ const Value t100949 = w_46465; !truthy(t100949) ? t100949 : Value(less(element(w_46465, 0.0), Value(4.0), 0)); })) ? ({ Obj* t100946 = object(4); t100946->put(NM(524), get(self, NM(798), SITE(66698))); copyInto(t100946, ({ const Value t100947 = self; ({ const Value t100948[] = {element(w_46465, 0.0), element(w_46465, 1.0)}; invoke(t100947, NM(1175), SITE(66699), t100948, uint32_t(2)); }); })); t100946->put(NM(1145), element(w_46465, 0.0)); t100946->put(NM(1146), element(w_46465, 1.0)); Value{t100946}; }) : null);
}
// rnd 20466
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101665[] = {get(get(self, NM(32), SITE(67454)), NM(72), SITE(67455)), Value(910.0), Value(({ const Value t101666 = self; const Value t101668 = get(t101666, NM(86), SITE(67456)); const double t101669 = (num(t101668) + 1.0); set(t101666, NM(86), Value(t101669), SITE(67457)); t101669; }))}; call(G.hash_29, undefined, t101665, uint32_t(3)); });
}
// brow 21719
Value w7089(const Call& c) { Globals& G = *now_; (void)c;     Value t_47121 = c[0]; 
Value u_47122 = ({ const Value t103029[] = {t_47121, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_679, undefined, t103029, uint32_t(4)); });
return made(SHAPE(1245), {({ const Value t103030[] = {G.D2_681, listed({Value(0.12), Value(0.24)}), u_47122}; call(G.mid2_680, undefined, t103030, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// selfie 21780
Value w7126(const Call& c) { Globals& G = *now_; (void)c;     Value t_47161 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.5), Value(0.24)}), G.E_682, Value(((-0.12) + (0.08 * num(({ const Value t103110[] = {Value((num(t_47161) * 2.0))}; call(G.sin2_668, undefined, t103110, uint32_t(1)); })))))});
}
// veil 25393
Value w7228(const Call& c) { (void)c;     Value c2_47475 = c[0]; Value q2_47476 = c[1]; 
if (!truthy(get(q2_47476, NM(805), SITE(69308)))) {
{
Value H5_47477 = get(q2_47476, NM(401), SITE(69309)); Value g_47478 = ({ const Value t103629 = ({ const Value t103627 = c2_47475; ({ const Value t103628[] = {Value(0.0), Value(0.0), Value(0.0), H5_47477}; invoke(t103627, NM(225), SITE(69310), t103628, uint32_t(4)); }); }); set(q2_47476, NM(805), t103629, SITE(69311)); t103629; });
(void)({ const Value t103630 = g_47478; ({ const Value t103631[] = {Value(0.0), TX(6195)}; invoke(t103630, NM(226), SITE(69312), t103631, uint32_t(2)); }); });
(void)({ const Value t103632 = g_47478; ({ const Value t103633[] = {Value(0.42), TX(6196)}; invoke(t103632, NM(226), SITE(69313), t103633, uint32_t(2)); }); });
(void)({ const Value t103634 = g_47478; ({ const Value t103635[] = {Value(0.62), TX(6197)}; invoke(t103634, NM(226), SITE(69314), t103635, uint32_t(2)); }); });
(void)({ const Value t103636 = g_47478; ({ const Value t103637[] = {Value(1.0), TX(6198)}; invoke(t103636, NM(226), SITE(69315), t103637, uint32_t(2)); }); });
}
}
return get(q2_47476, NM(805), SITE(69316));
}
// own2 25616
Value w7230(const Call& c) { (void)c;     Value o_47488 = c[0]; 
Value q2_47489 = glue({({ const Value t103659 = get(o_47488, NM(1), SITE(69332)); !t103659.none() ? t103659 : TX(26); }), get(o_47488, NM(102), SITE(69333)), get(o_47488, NM(103), SITE(69334)), get(o_47488, NM(105), SITE(69335))});
double h4_47490 = 7.0;
{ double i_47491 = 0.0;
for (; ({ double t103661 = i_47491; less(Value(t103661), lengthOf(q2_47489, SITE(69336)), 0); }); (i_47491 = (i_47491 + 1.0))) {
(void)(h4_47490 = double(i32(num(({ double t103664 = (h4_47490 * 31.0); add(Value(t103664), ({ const Value t103662 = q2_47489; ({ const Value t103663[] = {Value(i_47491)}; invoke(t103662, NM(122), SITE(69337), t103663, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_47490) >> (u32(0.0) & 31)), 997.0));
}
// glow 26856
Value w7346(const Call& c) { (void)c;   const Value css11_47885 = c.fn->held_()[0]; const Value L2_47887 = c.fn->held_()[1];  Value t104707 = c[0]; if (t104707.undef()) t104707 = Value(1.0); Value al_47891 = t104707; 
return ({ const Value t104708[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_47887, NM(179), SITE(70172))))) * num(al_47891)))}; call(css11_47885, undefined, t104708, uint32_t(2)); });
}
// function 32249
static Sleeper g7505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48441 = c[0]; 
Value a2_48442 = ({ const Value t107158 = S37_48441; ({ const Value t107159[] = {({ const Value t107160 = S37_48441; ({ const Value t107161[] = {TX(699), TX(653), TX(867)}; invoke(t107160, NM(887), SITE(72190), t107161, uint32_t(3)); }); }), ({ const Value t107162 = S37_48441; ({ const Value t107163[] = {TX(35), TX(32)}; invoke(t107162, NM(887), SITE(72191), t107163, uint32_t(2)); }); })}; invoke(t107158, NM(888), SITE(72192), t107159, uint32_t(2)); }); }); Value b_48443 = ({ const Value t107164 = S37_48441; ({ const Value t107165[] = {TX(1209), add(get(S37_48441, NM(0), SITE(72193)), Value(0.6)), add(get(S37_48441, NM(74), SITE(72194)), Value(0.05))}; invoke(t107164, NM(895), SITE(72195), t107165, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107166 = a2_48442; ({ const Value t107167[] = {get(S37_48441, NM(0), SITE(72196)), get(S37_48441, NM(74), SITE(72197))}; invoke(t107166, NM(886), SITE(72198), t107167, uint32_t(2)); }); })});
(void)({ const Value t107168 = S37_48441; ({ const Value t107169[] = {TX(1958), Value((-20.0)), a2_48442}; invoke(t107168, NM(870), SITE(72199), t107169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107170 = a2_48442; ({ const Value t107171[] = {TX(1096), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107170, NM(890), SITE(72200), t107171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107172 = a2_48442; ({ const Value t107173[] = {TX(743), Value(2.0)}; invoke(t107172, NM(890), SITE(72201), t107173, uint32_t(2)); }); })});
(void)({ const Value t107174 = S37_48441; ({ const Value t107175[] = {TX(1958), Value((-20.0)), a2_48442}; invoke(t107174, NM(870), SITE(72202), t107175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107176 = a2_48442; ({ const Value t107177[] = {TX(1096), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t107176, NM(890), SITE(72203), t107177, uint32_t(3)); }); })});
if (truthy(({ const Value t107178 = S37_48441; ({ const Value t107179[] = {Value(0.12)}; invoke(t107178, NM(571), SITE(72204), t107179, uint32_t(1)); }); }))) {
{
(void)({ const Value t107180 = S37_48441; ({ const Value t107181[] = {TX(6230), Value((-8.0)), a2_48442}; invoke(t107180, NM(870), SITE(72205), t107181, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107182 = a2_48442; ({ const Value t107183[] = {TX(907), Value(3.0)}; invoke(t107182, NM(890), SITE(72206), t107183, uint32_t(2)); }); })});
}
}
(void)({ const Value t107184 = S37_48441; ({ const Value t107185[] = {({ const Value t107186 = Value(function(w7506, "", 0, {a2_48442, b_48443}, 0)); call(t107186, undefined, nullptr, uint32_t(0)); })}; invoke(t107184, NM(283), SITE(72207), t107185, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107187 = a2_48442; invoke(t107187, NM(892), SITE(72208), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32669
static Sleeper g7548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48555 = c[0]; 
Value a2_48556 = ({ const Value t108043 = S37_48555; ({ const Value t108044[] = {TX(665)}; invoke(t108043, NM(888), SITE(72800), t108044, uint32_t(1)); }); }); Value b_48557 = ({ const Value t108045 = S37_48555; ({ const Value t108046[] = {TX(665)}; invoke(t108045, NM(888), SITE(72801), t108046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108047 = S37_48555; ({ const Value t108048[] = {({ const Value t108049 = a2_48556; ({ const Value t108050[] = {Value((num(get(S37_48555, NM(0), SITE(72802))) - 0.5)), get(S37_48555, NM(74), SITE(72803))}; invoke(t108049, NM(886), SITE(72804), t108050, uint32_t(2)); }); }), ({ const Value t108051 = b_48557; ({ const Value t108052[] = {add(get(S37_48555, NM(0), SITE(72805)), Value(0.5)), get(S37_48555, NM(74), SITE(72806))}; invoke(t108051, NM(886), SITE(72807), t108052, uint32_t(2)); }); })}; invoke(t108047, NM(232), SITE(72808), t108048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108053 = S37_48555; ({ const Value t108054[] = {({ const Value t108055 = a2_48556; ({ const Value t108056[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108055, NM(890), SITE(72809), t108056, uint32_t(3)); }); }), ({ const Value t108057 = b_48557; ({ const Value t108058[] = {TX(773), Value(2.0)}; invoke(t108057, NM(890), SITE(72810), t108058, uint32_t(2)); }); })}; invoke(t108053, NM(232), SITE(72811), t108054, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108059[] = {S37_48555, a2_48556, b_48557, ({ const Value t108060 = S37_48555; ({ const Value t108061[] = {Value(14.0), Value(30.0)}; invoke(t108060, NM(86), SITE(72812), t108061, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t108059, uint32_t(4)); })});
(void)(co_await Each{({ const Value t108062 = S37_48555; ({ const Value t108063[] = {({ const Value t108064 = a2_48556; ({ const Value t108065[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108064, NM(892), SITE(72813), t108065, uint32_t(2)); }); }), ({ const Value t108066 = b_48557; ({ const Value t108067[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108066, NM(892), SITE(72814), t108067, uint32_t(2)); }); })}; invoke(t108062, NM(232), SITE(72815), t108063, uint32_t(2)); }); })});
co_return undefined;
}
Value w7548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp5 33576
Value w7580(const Call& c) { (void)c;     Value x_48656 = c[0]; Value t108575 = c[1]; if (t108575.undef()) t108575 = Value(0.0); Value a2_48657 = t108575; Value t108576 = c[2]; if (t108576.undef()) t108576 = Value(1.0); Value b_48658 = t108576; 
return (less(x_48656, a2_48657, 0) ? a2_48657 : (less(x_48656, b_48658, 1) ? b_48658 : x_48656));
}
// half 33975
Value w7617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48807 = c[0]; 
return element(f1387(a2_48807), 0.0);
}
// function 34596
Value w7739(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49172 = c.fn->held_()[0]; const Value k_49173 = c.fn->held_()[1];  Value q2_49175 = c[0]; 
Value o_49176 = ({ const Value t110170[] = {q2_49175}; call(G.hx4_980, undefined, t110170, uint32_t(1)); }); Value d_49177 = ({ const Value t110171 = K_49172; ({ const Value t110172[] = {({ const Value t110173 = get(K_49172, NM(190), SITE(74630)); ({ const Value t110174[] = {o_49176}; invoke(t110173, NM(229), SITE(74631), t110174, uint32_t(1)); }); }), get(get(K_49172, NM(190), SITE(74632)), NM(62), SITE(74633)), Value((0.25 * num(get(get(K_49172, NM(190), SITE(74634)), NM(179), SITE(74635)))))}; invoke(t110171, NM(189), SITE(74636), t110172, uint32_t(3)); }); });
return ({ const Value t110175 = K_49172; ({ const Value t110176[] = {(truthy(k_49173) ? ({ const Value t110177 = K_49172; ({ const Value t110178[] = {d_49177, listed({Value((num(element(o_49176, 0.0)) * 0.7)), Value((num(element(o_49176, 1.0)) * 0.63)), Value((num(element(o_49176, 2.0)) * 0.52))}), Value(({ double t110179 = (0.8 * num(k_49173)); (t110179 * num(get(get(K_49172, NM(190), SITE(74637)), NM(179), SITE(74638)))); }))}; invoke(t110177, NM(189), SITE(74639), t110178, uint32_t(3)); }); }) : d_49177)}; invoke(t110175, NM(188), SITE(74640), t110176, uint32_t(1)); }); });
}
// a2 36238
Value f7845(Value v_49897, double s2_49898, Value f3_49892, Value n3_49894) { if (missing(s2_49898)) s2_49898 = 1.0; 
return ({ const Value t111625[] = {listed({Value(((num(element(v_49897, 0.0)) * num(n3_49894)) * s2_49898)), Value(((num(element(v_49897, 1.0)) * num(n3_49894)) * s2_49898)), Value(((num(element(v_49897, 2.0)) * num(n3_49894)) * s2_49898))})}; call(f3_49892, undefined, t111625, uint32_t(1)); });
}
// function 37840
Value w7895(const Call& c) { (void)c;     Value l_50122 = c[0]; 
return ({ const Value t112075 = l_50122; ({ const Value t112076[] = {Value(function(w7896, "", 1, {}, 2))}; invoke(t112075, NM(41), SITE(75961), t112076, uint32_t(1)); }); });
}
// step 43017
Value w7993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50500 = c[0]; Value T4_50501 = c[1]; const Value t112838 = c[2]; needObject(t112838); Value own8_50502 = get(t112838, NM(1115), SITE(76361)); Value vel_50503 = get(t112838, NM(1373), SITE(76362)); Value zMe_50504 = get(t112838, NM(1372), SITE(76363)); Value len_50505 = get(t112838, NM(11), SITE(76364)); Value off3_50506 = get(t112838, NM(820), SITE(76365)); Value white2_50507 = get(t112838, NM(300), SITE(76366)); 
Value t_50508 = get(K_50500, NM(94), SITE(76367)); double dt_50509 = (equal(get(self, NM(93), SITE(76369)), null) ? 0.0 : (num(t_50508) - num(get(self, NM(93), SITE(76368)))));
(void)({ const Value t112839 = t_50508; set(self, NM(93), t112839, SITE(76370)); t112839; });
if (((dt_50509 < 0.0) || (dt_50509 > 0.4))) {
{
(void)({ const double t112840 = 0.0; set(get(self, NM(156), SITE(76371)), NM(7), Value(t112840), SITE(76372)); t112840; });
(void)({ const Value t112841 = get(self, NM(2564), SITE(76373)); invoke(t112841, NM(149), SITE(76374), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_50509)) {
return undefined;
}
const Value t112842 = K_50500; needObject(t112842); Value world_50510 = get(t112842, NM(90), SITE(76375)); Value here3_50511 = get(t112842, NM(91), SITE(76376)); Value land_50512 = get(world_50510, NM(62), SITE(76377)); Value wet6_50513 = ({ const Value t112843 = get(here3_50511, NM(463), SITE(76378)); truthy(t112843) ? t112843 : Value(0.0); }); Value wind_50514 = ({ const Value t112848 = ({ const Value t112847 = ({ Value t112845; t112845 = ({ const Value t112846 = get(here3_50511, NM(237), SITE(76379)); if (t112846.none()) goto L112844; get(t112846, NM(867), SITE(76380)); }); L112844: t112845; }); !t112847.none() ? t112847 : get(here3_50511, NM(237), SITE(76381)); }); !t112848.none() ? t112848 : Value(0.0); });
bool air_50515 = !truthy(({ const Value t112851 = get(land_50512, NM(853), SITE(76382)); !truthy(t112851) ? t112851 : Value(!truthy(({ const Value t112849 = land_50512; ({ const Value t112850[] = {world_50510, own8_50502}; invoke(t112849, NM(853), SITE(76383), t112850, uint32_t(2)); }); }))); })); double G14_50516 = (air_50515 ? 9.81 : 1.62);
{ Value i_50518 = lengthOf(get(self, NM(156), SITE(76384)), SITE(76385));
for (; truthy(({ const double t112853 = num(i_50518); i_50518 = Value((t112853 - 1.0)); t112853; })); ) {
{
Value p_50519 = ({ Value t112854 = get(self, NM(156), SITE(76386)); element(t112854, i_50518); });
(void)({ const Value t112855 = p_50519; const Value t112857 = get(t112855, NM(93), SITE(76387)); const Value t112858 = add(t112857, Value(dt_50509)); set(t112855, NM(93), t112858, SITE(76388)); t112858; });
if (({ Value t112859 = get(p_50519, NM(93), SITE(76389)); less(t112859, get(p_50519, NM(82), SITE(76390)), 1); })) {
{
(void)({ Value t112863 = get(self, NM(156), SITE(76393)); Value t112864 = i_50518; ({ const Value t112862 = ({ const Value t112860 = get(self, NM(156), SITE(76391)); ({ const Value t112861[] = {Value((-1.0))}; invoke(t112860, NM(6), SITE(76392), t112861, uint32_t(1)); }); }); put(t112863, t112864, t112862); t112862; }); });
(void)({ const Value t112865 = get(self, NM(156), SITE(76394)); invoke(t112865, NM(178), SITE(76395), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_50519, NM(1127), SITE(76396)))) {
{
(void)({ const Value t112866 = p_50519; const Value t112868 = get(t112866, NM(33), SITE(76397)); const double t112869 = (num(t112868) - (G14_50516 * dt_50509)); set(t112866, NM(33), Value(t112869), SITE(76398)); t112869; });
if (air_50515) {
(void)({ const Value t112870 = p_50519; const Value t112872 = get(t112870, NM(0), SITE(76399)); const double t112873 = (num(t112872) * std::exp(((-dt_50509) * 0.7))); set(t112870, NM(0), Value(t112873), SITE(76400)); t112873; });
}
(void)({ const Value t112874 = p_50519; const Value t112876 = get(t112874, NM(76), SITE(76401)); const Value t112877 = add(t112876, Value((num(get(p_50519, NM(0), SITE(76402))) * dt_50509))); set(t112874, NM(76), t112877, SITE(76403)); t112877; });
(void)({ const Value t112878 = p_50519; const Value t112880 = get(t112878, NM(155), SITE(76404)); const Value t112881 = add(t112880, Value((num(get(p_50519, NM(33), SITE(76405))) * dt_50509))); set(t112878, NM(155), t112881, SITE(76406)); t112881; });
if (less(get(p_50519, NM(155), SITE(76407)), Value(0.0), 2)) {
{
(void)({ Value t112885 = get(self, NM(156), SITE(76410)); Value t112886 = i_50518; ({ const Value t112884 = ({ const Value t112882 = get(self, NM(156), SITE(76408)); ({ const Value t112883[] = {Value((-1.0))}; invoke(t112882, NM(6), SITE(76409), t112883, uint32_t(1)); }); }); put(t112885, t112886, t112884); t112884; }); });
(void)({ const Value t112887 = get(self, NM(156), SITE(76411)); invoke(t112887, NM(178), SITE(76412), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_50520 = std::exp(((-dt_50509) * 2.6)); double w_50521 = ({ double t112889 = (num(wind_50514) * 0.8); (t112889 * num(({ const Value t112888[] = {Value((num(get(p_50519, NM(155), SITE(76413))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp7_1139, undefined, t112888, uint32_t(3)); }))); });
(void)({ const double t112890 = (w_50521 + ((num(get(p_50519, NM(0), SITE(76414))) - w_50521) * e_50520)); set(p_50519, NM(0), Value(t112890), SITE(76415)); t112890; });
(void)({ const Value t112891 = p_50519; const Value t112893 = get(t112891, NM(33), SITE(76416)); const double t112894 = (num(t112893) * std::exp(((-dt_50509) * 2.2))); set(t112891, NM(33), Value(t112894), SITE(76417)); t112894; });
(void)({ const Value t112895 = p_50519; const Value t112897 = get(t112895, NM(76), SITE(76418)); const Value t112898 = add(t112897, Value((num(get(p_50519, NM(0), SITE(76419))) * dt_50509))); set(t112895, NM(76), t112898, SITE(76420)); t112898; });
(void)({ const Value t112899 = p_50519; const Value t112901 = get(t112899, NM(155), SITE(76421)); const Value t112902 = add(t112901, Value((num(get(p_50519, NM(33), SITE(76422))) * dt_50509))); set(t112899, NM(155), t112902, SITE(76423)); t112902; });
(void)({ const Value t112903 = p_50519; const Value t112905 = get(t112903, NM(97), SITE(76424)); const Value t112906 = add(t112905, Value(({ double t112907 = (dt_50509 * (0.95 + (0.8 * num(get(p_50519, NM(192), SITE(76425)))))); (t112907 * std::exp(((-num(get(p_50519, NM(93), SITE(76426)))) * 0.9))); }))); set(t112903, NM(97), t112906, SITE(76427)); t112906; });
}
}
}
} }
if (truthy(({ const Value t112908 = get(here3_50511, NM(427), SITE(76428)); !truthy(t112908) ? t112908 : Value(!truthy(white2_50507)); }))) {
return undefined;
}
Value cars6_50517 = ({ Arr* t112909 = array(2); spread(t112909, get(T4_50501, NM(156), SITE(76429))); t112909->push(null); Value{t112909}; });
for (Walk t112910(cars6_50517); t112910.next();) { Value o_50522 = t112910.now();
{
if (truthy(({ const Value t112913 = o_50522; !truthy(t112913) ? t112913 : ({ const Value t112912 = ({ const Value t112911 = get(o_50522, NM(497), SITE(76430)); truthy(t112911) ? t112911 : Value((std::fabs((num(get(o_50522, NM(81), SITE(76431))) - num(own8_50502))) > 70.0)); }); truthy(t112912) ? t112912 : Value(equal(get(o_50522, NM(107), SITE(76432)), TX(1826))); }); }))) {
continue;
}
Value v_50523 = (truthy(o_50522) ? Value(({ Value t112914 = get(o_50522, NM(141), SITE(76433)); (num(t112914) * num(get(o_50522, NM(85), SITE(76434)))); })) : vel_50503); double a2_50524 = std::fabs(num(v_50523));
if ((a2_50524 < 3.0)) {
continue;
}
Value s2_50525 = (truthy(o_50522) ? get(o_50522, NM(81), SITE(76435)) : own8_50502); double dir_50526 = Jsign(num(v_50523)); Value L2_50527 = (truthy(o_50522) ? get(o_50522, NM(11), SITE(76436)) : len_50505); Value out7_50528 = (truthy(o_50522) ? ({ const Value t112915 = get(o_50522, NM(1109), SITE(76437)); truthy(t112915) ? t112915 : Value(0.0); }) : get(get(T4_50501, NM(802), SITE(76438)), NM(1109), SITE(76439))); Value z_50529 = (truthy(o_50522) ? ({ const Value t112916 = world_50510; ({ const Value t112917[] = {get(o_50522, NM(81), SITE(76440)), get(o_50522, NM(6), SITE(76441)), get(o_50522, NM(85), SITE(76442))}; invoke(t112916, NM(74), SITE(76443), t112917, uint32_t(3)); }); }) : zMe_50504); Value id_50530 = ({ const Value t112918 = o_50522; truthy(t112918) ? t112918 : self; }); Value made4_50531 = ({ const Value t112919 = world_50510; ({ const Value t112920[] = {s2_50525}; invoke(t112919, NM(20), SITE(76444), t112920, uint32_t(1)); }); }); bool two6_50532 = less(L2_50527, Value(2.6), 0); double side7_50533 = (truthy(({ const Value t112921 = o_50522; !truthy(t112921) ? t112921 : Value(less(get(o_50522, NM(85), SITE(76445)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_50534 = (a2_50524 * dt_50509); double rear2_50535 = (num(s2_50525) - ((dir_50526 * num(L2_50527)) * 0.32)); Value front5_50536 = add(s2_50525, Value(((dir_50526 * num(L2_50527)) * 0.28)));
if ((less(out7_50528, Value(0.08), 1) && !truthy(off3_50506))) {
{
Value kind3_50537 = ({ const Value t112922[] = {world_50510, s2_50525, made(SHAPE(1368), {white2_50507, wet6_50513})}; call(G.verge2_5396, undefined, t112922, uint32_t(3)); }); Value col_50538 = ({ const Value t112923 = self; ({ const Value t112924[] = {K_50500, kind3_50537, s2_50525}; invoke(t112923, NM(229), SITE(76446), t112924, uint32_t(3)); }); });
(void)({ const Value t112925 = self; ({ const Value t112926[] = {id_50530, kind3_50537, Value(rear2_50535), add(z_50529, Value((side7_50533 * 0.8))), v_50523, Value(ds_50534), ({ const Value t112927[] = {Value((num(out7_50528) * 1.6))}; call(G.clamp7_1139, undefined, t112927, uint32_t(1)); }), col_50538, Value(dir_50526)}; invoke(t112925, NM(516), SITE(76447), t112926, uint32_t(9)); }); });
if (!two6_50532) {
(void)({ const Value t112928 = self; ({ const Value t112929[] = {(truthy(o_50522) ? get(o_50522, NM(1), SITE(76448)) : TX(1330)), kind3_50537, front5_50536, add(z_50529, Value((side7_50533 * 0.8))), v_50523, Value((ds_50534 * 0.5)), ({ const Value t112930[] = {Value((num(out7_50528) * 1.6))}; call(G.clamp7_1139, undefined, t112930, uint32_t(1)); }), col_50538, Value(dir_50526)}; invoke(t112928, NM(516), SITE(76449), t112929, uint32_t(9)); }); });
}
}
} else {
if ((equal(made4_50531, TX(5)) && !truthy(off3_50506))) {
{
Value Q_50539 = ({ const Value t112932 = ({ Value t112931 = G.DIRT_58; element(t112931, get(land_50512, NM(1), SITE(76450))); }); truthy(t112932) ? t112932 : made(SHAPE(1369), {Value(1.0)}); }); bool moon3_50540 = !air_50515; Value kind3_50541 = (moon3_50540 ? TX(1553) : (less(white2_50507, Value(0.3), 1) ? TX(1571) : (less(wet6_50513, Value(0.3), 1) ? TX(1572) : TX(1574)))); Value col_50542 = ((moon3_50540 || equal(kind3_50541, TX(1571))) ? ({ const Value t112933 = self; ({ const Value t112934[] = {K_50500, kind3_50541, s2_50525}; invoke(t112933, NM(229), SITE(76451), t112934, uint32_t(3)); }); }) : ({ const Value t112935 = self; ({ const Value t112936[] = {K_50500, s2_50525}; invoke(t112935, NM(1106), SITE(76452), t112936, uint32_t(2)); }); }));
(void)({ const Value t112937 = self; ({ const Value t112938[] = {id_50530, kind3_50541, Value(rear2_50535), z_50529, v_50523, Value(ds_50534), Value(({ double t112940 = (equal(kind3_50541, TX(1574)) ? (0.3 * num(get(Q_50539, NM(634), SITE(76453)))) : 0.24); (t112940 * (1.0 - (0.6 * num(({ const Value t112939[] = {wet6_50513}; call(G.clamp7_1139, undefined, t112939, uint32_t(1)); }))))); })), col_50542, Value(dir_50526)}; invoke(t112937, NM(516), SITE(76454), t112938, uint32_t(9)); }); });
}
}
}
if ((((((!truthy(o_50522) && less(wet6_50513, Value(0.3), 1)) && less(out7_50528, Value(0.08), 0)) && air_50515) && less(get(here3_50511, NM(70), SITE(76455)), Value((-1.0)), 1)) && less(white2_50507, Value(0.3), 0))) {
(void)({ const Value t112941 = self; ({ const Value t112942[] = {TX(1957), TX(747), Value(rear2_50535), z_50529, v_50523, Value(ds_50534), Value((0.75 * num(wet6_50513))), ({ const Value t112943 = K_50500; ({ const Value t112944[] = {get(get(K_50500, NM(190), SITE(76456)), NM(238), SITE(76457)), get(K_50500, NM(992), SITE(76458)), Value(0.3)}; invoke(t112943, NM(189), SITE(76459), t112944, uint32_t(3)); }); }), Value(dir_50526)}; invoke(t112941, NM(516), SITE(76460), t112942, uint32_t(9)); }); });
}
if ((truthy(o_50522) ? ((less(get(o_50522, NM(1809), SITE(76461)), Value(0.0), 1) && less(get(o_50522, NM(141), SITE(76462)), Value(9.0), 1)) && less(get(o_50522, NM(510), SITE(76463)), Value(0.5), 1)) : (std::fabs(num(get(T4_50501, NM(2591), SITE(76464)))) > 7.5))) {
{
if ((((less(out7_50528, Value(0.08), 0) && !equal(made4_50531, TX(5))) && less(wet6_50513, Value(0.3), 0)) && air_50515)) {
(void)({ const Value t112945 = self; ({ const Value t112946[] = {(truthy(o_50522) ? get(o_50522, NM(1), SITE(76465)) : TX(4737)), TX(744), Value(rear2_50535), z_50529, v_50523, Value(ds_50534), Value(0.28), ({ const Value t112947 = K_50500; ({ const Value t112948[] = {({ const Value t112949 = get(K_50500, NM(190), SITE(76466)); ({ const Value t112950[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t112949, NM(229), SITE(76467), t112950, uint32_t(1)); }); }), get(get(K_50500, NM(190), SITE(76468)), NM(238), SITE(76469)), Value(0.3)}; invoke(t112947, NM(189), SITE(76470), t112948, uint32_t(3)); }); }), Value(dir_50526)}; invoke(t112945, NM(516), SITE(76471), t112946, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// function 43267
Value w8034(const Call& c) { (void)c;     Value v_50698 = c[0]; 
return Value((1.0 - ((1.0 - num(v_50698)) * 0.8)));
}
// function 43320
Value w8051(const Call& c) { (void)c;   const Value a2_50772 = c.fn->held_()[0]; const double m3_50774 = num(c.fn->held_()[1]); const Value b_50773 = c.fn->held_()[2];  Value i_50775 = c[0]; 
return Value((less(a2_50772, add(get(i_50775, NM(81), SITE(76803)), Value(m3_50774)), 0) && less(b_50773, Value((num(get(i_50775, NM(81), SITE(76804))) - m3_50774)), 1)));
}
// function 43577
Value w8097(const Call& c) { (void)c;     Value p_51037 = c[0]; Value q2_51038 = c[1]; 
return Value((num(p_51037) - num(q2_51038)));
}
// begin 45383
Value w8189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51760 = c[0]; 
Value dt_51761 = (equal(get(self, NM(94), SITE(77079)), null) ? Value(0.0) : ({ const Value t114790[] = {Value(({ Value t114791 = get(K_51760, NM(94), SITE(77077)); (num(t114791) - num(get(self, NM(94), SITE(77078)))); })), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t114790, uint32_t(3)); }));
(void)({ const Value t114792 = get(K_51760, NM(94), SITE(77080)); set(self, NM(94), t114792, SITE(77081)); t114792; });
({ const Value t114793 = self; const Value t114795 = get(t114793, NM(86), SITE(77082)); const double t114796 = (num(t114795) + 1.0); set(t114793, NM(86), Value(t114796), SITE(77083)); t114796; });
const Value t114797 = K_51760; needObject(t114797); Value here3_51762 = get(t114797, NM(91), SITE(77084)); Value world_51763 = get(t114797, NM(90), SITE(77085)); Value s2_51764 = get(t114797, NM(81), SITE(77086)); Value st4_51765 = get(t114797, NM(92), SITE(77087)); Value sky2_51766 = get(t114797, NM(287), SITE(77088)); Value wind_51767 = ({ const Value t114798 = get(here3_51762, NM(285), SITE(77089)); !t114798.none() ? t114798 : Value(4.0); }); Value stay_51768 = get(st4_51765, NM(882), SITE(77090));
if (truthy(stay_51768)) {
{
Value go4_51771 = ({ const Value t114799[] = {Value(({ Value t114801 = get(stay_51768, NM(907), SITE(77091)); (num(t114801) - num(({ const Value t114800 = get(self, NM(907), SITE(77092)); !t114800.none() ? t114800 : get(stay_51768, NM(907), SITE(77093)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t114799, uint32_t(3)); });
(void)({ const Value t114802 = get(stay_51768, NM(907), SITE(77094)); set(self, NM(907), t114802, SITE(77095)); t114802; });
(void)({ const Value t114807 = listed({Value(({ Value t114804 = ({ const Value t114803[] = {Value((3.0 + (num(wind_51767) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp_25, undefined, t114803, uint32_t(3)); }); (num(t114804) * (truthy(double(i32(num(get(self, NM(72), SITE(77096)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t114805[] = {Value((num(({ const Value t114806 = get(here3_51762, NM(237), SITE(77097)); truthy(t114806) ? t114806 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t114805, uint32_t(3)); })}); set(self, NM(1261), t114807, SITE(77098)); t114807; });
(void)({ const Value t114808 = get(self, NM(1197), SITE(77099)); const Value t114809 = Value(0.0); const Value t114810 = element(t114808, t114809); const Value t114811 = add(t114810, Value((num(go4_51771) * num(element(get(self, NM(1261), SITE(77100)), 0.0))))); put(t114808, t114809, t114811); t114811; });
(void)({ const Value t114812 = get(self, NM(1197), SITE(77101)); const Value t114813 = Value(1.0); const Value t114814 = element(t114812, t114813); const Value t114815 = add(t114814, Value((num(go4_51771) * num(({ const Value t114816[] = {Value((9.0 + (num(wind_51767) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t114816, uint32_t(3)); }))))); put(t114812, t114813, t114815); t114815; });
(void)({ const Value t114817 = get(self, NM(1197), SITE(77102)); const Value t114818 = Value(2.0); const Value t114819 = element(t114817, t114818); const Value t114820 = add(t114819, Value((num(go4_51771) * num(({ const Value t114821[] = {Value((num(({ const Value t114822 = get(here3_51762, NM(237), SITE(77103)); truthy(t114822) ? t114822 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t114821, uint32_t(3)); }))))); put(t114817, t114818, t114820); t114820; });
}
} else {
(void)({ const Value t114823 = get(self, NM(1197), SITE(77104)); const Value t114824 = Value(0.0); const Value t114825 = element(t114823, t114824); const Value t114826 = add(t114825, Value((num(dt_51761) * num(({ const Value t114827[] = {Value((num(({ const Value t114828 = get(here3_51762, NM(237), SITE(77105)); truthy(t114828) ? t114828 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t114827, uint32_t(3)); }))))); put(t114823, t114824, t114826); t114826; });
}
if (!truthy(stay_51768)) {
(void)({ const Value t114829 = get(self, NM(1197), SITE(77106)); const Value t114830 = Value(1.0); const Value t114831 = element(t114829, t114830); const Value t114832 = add(t114831, Value((num(dt_51761) * num(({ const Value t114833[] = {Value((9.0 + (num(wind_51767) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t114833, uint32_t(3)); }))))); put(t114829, t114830, t114832); t114832; });
}
Value W6_51769 = get(world_51763, NM(383), SITE(77107)); Value kind3_51770 = ({ const Value t114837 = ({ Value t114835; t114835 = ({ const Value t114836 = W6_51769; if (t114836.none()) goto L114834; get(t114836, NM(9), SITE(77108)); }); L114834: t114835; }); truthy(t114837) ? t114837 : TX(26); });
(void)({ const Value t114841 = ({ Value t114840 = made(SHAPE(1401), {get(get(world_51763, NM(62), SITE(77109)), NM(1), SITE(77110)), made(SHAPE(1402), {Value(function(w8190, "blend_", 1, {world_51763, s2_51764}, 2))}), get(world_51763, NM(72), SITE(77111)), s2_51764, get(st4_51765, NM(93), SITE(77112)), get(world_51763, NM(320), SITE(77113)), get(world_51763, NM(367), SITE(77114)), Value(({ Value t114838 = get(get(sky2_51766, NM(222), SITE(77115)), NM(290), SITE(77116)); (num(t114838) / G.RAD4_1233); }))}); f1785(here3_51762, t114840, ({ const Value t114839 = get(self, NM(65), SITE(77117)); truthy(t114839) ? t114839 : Value(object()); })); }); set(self, NM(65), t114841, SITE(77118)); t114841; });
(void)({ const Value t114842 = self; ({ const Value t114843[] = {kind3_51770, W6_51769, dt_51761, here3_51762}; invoke(t114842, NM(2673), SITE(77119), t114843, uint32_t(4)); }); });
if (truthy(get(st4_51765, NM(2674), SITE(77120)))) {
{
for (Keys t114844(get(get(self, NM(65), SITE(77121)), NM(100), SITE(77122))); t114844.next();) { Value k_51774 = t114844.now();
(void)({ const double t114845 = 0.0; put(get(get(self, NM(65), SITE(77123)), NM(100), SITE(77124)), k_51774, Value(t114845)); t114845; });
}
(void)({ Value t114850 = get(self, NM(65), SITE(77129)); ({ const double t114849 = ({ Value t114848 = get(self, NM(65), SITE(77127)); ({ const double t114847 = ({ const double t114846 = 0.0; set(get(self, NM(65), SITE(77125)), NM(1190), Value(t114846), SITE(77126)); t114846; }); set(t114848, NM(270), Value(t114847), SITE(77128)); t114847; }); }); set(t114850, NM(1154), Value(t114849), SITE(77130)); t114849; }); });
for (Keys t114851(get(st4_51765, NM(2674), SITE(77131))); t114851.next();) { Value k_51775 = t114851.now();
if (isIn(k_51775, get(self, NM(65), SITE(77132)))) {
(void)({ Value t114853 = get(self, NM(65), SITE(77134)); ({ const Value t114852 = element(get(st4_51765, NM(2674), SITE(77133)), k_51775); put(t114853, k_51775, t114852); t114852; }); });
} else {
(void)({ Value t114855 = get(get(self, NM(65), SITE(77136)), NM(100), SITE(77137)); ({ const Value t114854 = element(get(st4_51765, NM(2674), SITE(77135)), k_51775); put(t114855, k_51775, t114854); t114854; }); });
}
}
}
}
return undefined;
}
// puddles 47872
Value w8361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52777 = c[0]; Value R3_52778 = c[1]; 
const Value t117988 = K_52777; needObject(t117988); Value c2_52779 = get(t117988, NM(99), SITE(79906)); Value css11_52780 = get(t117988, NM(188), SITE(79907)); Value mixc12_52781 = get(t117988, NM(189), SITE(79908)); Value L2_52782 = get(t117988, NM(190), SITE(79909)); Value here3_52783 = get(t117988, NM(91), SITE(79910)); Value PX_52784 = get(t117988, NM(260), SITE(79911)); Value PY_52785 = get(t117988, NM(261), SITE(79912)); Value world_52786 = get(t117988, NM(90), SITE(79913)); Value f3_52787 = get(t117988, NM(154), SITE(79914)); Value dz_52788 = get(t117988, NM(249), SITE(79915)); Value WHITE30_52789 = get(t117988, NM(992), SITE(79916)); Value smear_52790 = get(t117988, NM(343), SITE(79917)); Value time_52791 = get(t117988, NM(94), SITE(79918)); Value W6_52792 = get(self, NM(736), SITE(79919)); Value g_52793 = get(W6_52792, NM(336), SITE(79920));
if ((less(get(g_52793, NM(1629), SITE(79921)), Value(0.6), 0) || less(get(here3_52783, NM(2699), SITE(79922)), Value(0.7), 1))) {
return undefined;
}
Value sky2_52794 = ({ const Value t117989[] = {({ const Value t117990[] = {get(L2_52782, NM(238), SITE(79923)), get(L2_52782, NM(38), SITE(79924)), Value(0.25)}; call(mixc12_52781, undefined, t117990, uint32_t(3)); }), WHITE30_52789, Value((0.22 * num(get(L2_52782, NM(223), SITE(79925)))))}; call(mixc12_52781, undefined, t117989, uint32_t(3)); }); double i0_52795 = (std::floor((num(get(K_52777, NM(88), SITE(79926))) / 26.0)) - 1.0); double i1_52796 = std::ceil((num(get(K_52777, NM(89), SITE(79927))) / 26.0)); Value rim4_52797 = Value(array()); Value fill_52798 = Value(array()); Value land_52799 = Value(array());
{ double i_52802 = i0_52795;
for (; (i_52802 <= i1_52796); (i_52802 = (i_52802 + 1.0))) {
{
const Value t117994 = listOf(({ const Value t117992 = W6_52792; ({ const Value t117993[] = {Value(i_52802)}; invoke(t117992, NM(2703), SITE(79928), t117993, uint32_t(1)); }); })); Value a2_52803 = element(t117994, 0.0); Value b_52804 = element(t117994, 1.0); Value need3_52805 = element(t117994, 2.0);
if (truthy(({ const bool t117997 = less(get(g_52793, NM(1629), SITE(79929)), need3_52805, 2); t117997 ? Value(t117997) : ({ const Value t117995 = get(R3_52778, NM(173), SITE(79930)); ({ const Value t117996[] = {Value(function(w8362, "", 1, {b_52804, a2_52803}, 2))}; invoke(t117995, NM(8), SITE(79931), t117996, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_52806 = ({ const Value t117998[] = {Value((num(get(g_52793, NM(1629), SITE(79932))) - num(need3_52805))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t117998, uint32_t(3)); }); Value z_52807 = ({ Value t118000 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t118000, double(i32((num(({ const Value t117999[] = {get(world_52786, NM(72), SITE(79933)), Value(2104.0), Value(i_52802)}; call(G.hash_29, undefined, t117999, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_52808 = (num(f3_52787) / num(add(z_52807, dz_52788))); double x_52809 = (num(({ Value t118003 = ({ const Value t118001[] = {a2_52803, z_52807}; call(PX_52784, undefined, t118001, uint32_t(2)); }); add(t118003, ({ const Value t118002[] = {b_52804, z_52807}; call(PX_52784, undefined, t118002, uint32_t(2)); })); })) / 2.0); double rx_52810 = ({ double t118004 = (((num(b_52804) - num(a2_52803)) / 2.0) * m3_52808); (t118004 * (0.45 + (0.55 * num(q2_52806)))); }); Value y_52811 = ({ const Value t118005[] = {({ const Value t118006 = world_52786; ({ const Value t118007[] = {Value((num(add(a2_52803, b_52804)) / 2.0))}; invoke(t118006, NM(338), SITE(79934), t118007, uint32_t(1)); }); }), z_52807}; call(PY_52785, undefined, t118005, uint32_t(2)); }); double p_52812 = std::atan(({ double t118013 = ({ Value t118012 = ({ const Value t118008 = world_52786; ({ const Value t118009[] = {b_52804}; invoke(t118008, NM(338), SITE(79935), t118009, uint32_t(1)); }); }); (num(t118012) - num(({ const Value t118010 = world_52786; ({ const Value t118011[] = {a2_52803}; invoke(t118010, NM(338), SITE(79936), t118011, uint32_t(1)); }); }))); }); (t118013 / (num(b_52804) - num(a2_52803))); }));
(void)({ const Value t118014 = fill_52798; ({ const Value t118015[] = {listed({Value(x_52809), y_52811, Value(rx_52810), Value(Jmax(1.0, ({ double t118017 = ({ double t118016 = (((0.3 * m3_52808) * num(f3_52787)) / 14.0); (t118016 / num(add(z_52807, dz_52788))); }); (t118017 * (0.5 + (0.5 * num(q2_52806)))); }))), Value(p_52812), Value(i_52802)})}; invoke(t118014, NM(5), SITE(79937), t118015, uint32_t(1)); }); });
if (less(get(g_52793, NM(1629), SITE(79938)), Value(5.0), 1)) {
for (Walk t118018(listed({Value(0.0), Value(1.0)})); t118018.next();) { Value e_52814 = t118018.now();
{
double Z5_52815 = (38.0 + (46.0 * num(({ const Value t118019[] = {get(world_52786, NM(72), SITE(79939)), add(Value(2105.0), e_52814), Value(i_52802)}; call(G.hash_29, undefined, t118019, uint32_t(3)); })))); Value X_52816 = add(a2_52803, Value((40.0 * num(({ const Value t118020[] = {get(world_52786, NM(72), SITE(79940)), add(Value(2107.0), e_52814), Value(i_52802)}; call(G.hash_29, undefined, t118020, uint32_t(3)); }))))); double M6_52817 = (num(f3_52787) / num(add(Value(Z5_52815), dz_52788))); Value xx_52818 = ({ const Value t118021[] = {X_52816, Value(Z5_52815)}; call(PX_52784, undefined, t118021, uint32_t(2)); }); Value yy_52819 = ((Z5_52815 < 52.0) ? add(({ const Value t118022[] = {({ const Value t118023 = world_52786; ({ const Value t118024[] = {X_52816}; invoke(t118023, NM(338), SITE(79941), t118024, uint32_t(1)); }); }), Value(Z5_52815)}; call(PY_52785, undefined, t118022, uint32_t(2)); }), Value(1.0)) : add(({ const Value t118025[] = {({ const Value t118026 = get(K_52777, NM(62), SITE(79942)); ({ const Value t118027[] = {X_52816, Value(Z5_52815)}; invoke(t118026, NM(6), SITE(79943), t118027, uint32_t(2)); }); }), Value(Z5_52815)}; call(PY_52785, undefined, t118025, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z5_52815), add(get(R3_52778, NM(1359), SITE(79944)), Value(2.0)), 1)) {
(void)({ const Value t118028 = land_52799; ({ const Value t118029[] = {listed({xx_52818, yy_52819, Value(({ double t118032 = ((2.0 + (6.0 * num(({ const Value t118030[] = {get(world_52786, NM(72), SITE(79945)), Value(2109.0), Value(i_52802)}; call(G.hash_29, undefined, t118030, uint32_t(3)); })))) * M6_52817); (t118032 * num(({ const Value t118031[] = {get(g_52793, NM(1629), SITE(79946)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t118031, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M6_52817) * M6_52817) / 14.0) * 0.1))), Value(0.0)})}; invoke(t118028, NM(5), SITE(79947), t118029, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_52797; undefined; });
if (truthy(lengthOf(land_52799, SITE(79948)))) {
{
(void)f8363(land_52799, c2_52779);
(void)({ const Value t118035 = ({ const Value t118033[] = {({ const Value t118034[] = {sky2_52794, get(L2_52782, NM(62), SITE(79949)), Value(0.22)}; call(mixc12_52781, undefined, t118034, uint32_t(3)); }), Value(0.42)}; call(css11_52780, undefined, t118033, uint32_t(2)); }); set(c2_52779, NM(49), t118035, SITE(79950)); t118035; });
(void)({ const Value t118036 = c2_52779; invoke(t118036, NM(134), SITE(79951), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_52798, SITE(79952)))) {
return undefined;
}
double blur3_52801 = (1.0 / (1.0 + (num(smear_52790) * 0.25)));
(void)f8363(fill_52798, c2_52779);
(void)({ const Value t118038 = ({ const Value t118037[] = {sky2_52794, Value((0.5 + (0.22 * blur3_52801)))}; call(css11_52780, undefined, t118037, uint32_t(2)); }); set(c2_52779, NM(49), t118038, SITE(79953)); t118038; });
(void)({ const Value t118039 = c2_52779; invoke(t118039, NM(134), SITE(79954), nullptr, uint32_t(0)); });
(void)({ const Value t118040 = c2_52779; invoke(t118040, NM(132), SITE(79955), nullptr, uint32_t(0)); });
for (Walk t118041(fill_52798); t118041.next();) { const Value t118042 = listOf(t118041.now()); Value x_52828 = element(t118042, 0.0); Value y_52829 = element(t118042, 1.0); Value rx_52830 = element(t118042, 2.0); Value ry_52831 = element(t118042, 3.0);
{
(void)({ const Value t118043 = c2_52779; ({ const Value t118044[] = {Value((num(x_52828) - (num(rx_52830) * 0.7))), Value((num(y_52829) - (num(ry_52831) * 0.35)))}; invoke(t118043, NM(139), SITE(79956), t118044, uint32_t(2)); }); });
(void)({ const Value t118045 = c2_52779; ({ const Value t118046[] = {x_52828, Value((num(y_52829) - (num(ry_52831) * 0.75))), add(x_52828, Value((num(rx_52830) * 0.55))), Value((num(y_52829) - (num(ry_52831) * 0.4)))}; invoke(t118045, NM(322), SITE(79957), t118046, uint32_t(4)); }); });
}
}
(void)({ const Value t118049 = ({ const Value t118047[] = {({ const Value t118048[] = {sky2_52794, WHITE30_52789, Value(0.5)}; call(mixc12_52781, undefined, t118048, uint32_t(3)); }), Value((0.45 * blur3_52801))}; call(css11_52780, undefined, t118047, uint32_t(2)); }); set(c2_52779, NM(131), t118049, SITE(79958)); t118049; });
(void)({ const double t118050 = 0.7; set(c2_52779, NM(135), Value(t118050), SITE(79959)); t118050; });
(void)({ const Value t118051 = c2_52779; invoke(t118051, NM(136), SITE(79960), nullptr, uint32_t(0)); });
if ((less(get(here3_52783, NM(69), SITE(79961)), Value(0.05), 1) && less(smear_52790, Value(1.6), 0))) {
{
(void)({ const Value t118052 = c2_52779; invoke(t118052, NM(132), SITE(79962), nullptr, uint32_t(0)); });
for (Walk t118053(fill_52798); t118053.next();) { const Value t118054 = listOf(t118053.now()); Value x_52832 = element(t118054, 0.0); Value y_52833 = element(t118054, 1.0); Value rx_52834 = element(t118054, 2.0); Value ry_52835 = element(t118054, 3.0); Value i_52836 = element(t118054, 5.0);
{ double e_52837 = 0.0;
for (; (e_52837 < 3.0); (e_52837 = (e_52837 + 1.0))) {
{
Value u_52838 = ({ double t118057 = (num(time_52791) * 1.7); add(Value(t118057), ({ const Value t118056[] = {i_52836, Value(e_52837)}; call(G.hash_29, undefined, t118056, uint32_t(2)); })); }); double n3_52839 = std::floor(num(u_52838)); double q2_52840 = (num(u_52838) - n3_52839); Value X_52841 = add(x_52832, Value(({ double t118059 = (num(rx_52834) * 1.4); (t118059 * (num(({ const Value t118058[] = {i_52836, Value(e_52837), Value(n3_52839)}; call(G.hash_29, undefined, t118058, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t118060 = c2_52779; ({ const Value t118061[] = {add(X_52841, Value(((num(ry_52835) * 1.8) * q2_52840))), y_52833}; invoke(t118060, NM(139), SITE(79963), t118061, uint32_t(2)); }); });
(void)({ const Value t118062 = c2_52779; ({ const Value t118063[] = {X_52841, y_52833, Value((((num(ry_52835) * 1.8) * q2_52840) + 0.3)), Value((((num(ry_52835) * 0.6) * q2_52840) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU27_1296)}; invoke(t118062, NM(133), SITE(79964), t118063, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t118065 = ({ const Value t118064[] = {WHITE30_52789, Value(0.35)}; call(css11_52780, undefined, t118064, uint32_t(2)); }); set(c2_52779, NM(131), t118065, SITE(79965)); t118065; });
(void)({ const double t118066 = 0.6; set(c2_52779, NM(135), Value(t118066), SITE(79966)); t118066; });
(void)({ const Value t118067 = c2_52779; invoke(t118067, NM(136), SITE(79967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49390
Value w8451(const Call& c) { (void)c;     Value i_53622 = c[0]; 
return Value((((!equal(get(i_53622, NM(140), SITE(81040)), TX(1630)) && !equal(get(i_53622, NM(140), SITE(81041)), TX(1633))) && !equal(get(i_53622, NM(140), SITE(81042)), TX(1642))) && !equal(get(i_53622, NM(140), SITE(81043)), TX(1634))));
}
// turning 49692
Value w8483(const Call& c) { (void)c;     Value l_53857 = c[0]; 
return ({ const Value t119880 = l_53857; ({ const Value t119881[] = {Value(function(w8484, "", 3, {l_53857}, 2)), Value(0.0)}; invoke(t119880, NM(473), SITE(81283), t119881, uint32_t(2)); }); });
}
// set2 49727
Value w8487(const Call& c) { (void)c;     Value n3_53879 = c[0]; Value f3_53880 = c[1]; 
return ({ const Value t119930 = global(NM(126), SITE(81303)); ({ const Value t119931[] = {made(SHAPE(9), {n3_53879}), Value(function(w8488, "", 2, {f3_53880}, 2))}; invoke(t119930, NM(127), SITE(81304), t119931, uint32_t(2)); }); });
}
// landOf 49746
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value w_53902 = c[0]; 
Box* l_53903 = box(({ const Value t119965 = G.lands_1419; ({ const Value t119966[] = {w_53902}; invoke(t119965, NM(147), SITE(81315), t119966, uint32_t(1)); }); }));
if (!truthy(l_53903->v)) {
{
(void)({ const Value t119967 = G.lands_1419; ({ const Value t119968[] = {w_53902, (l_53903->v = ({ const Value t119969[] = {w_53902}; construct(G.Land_1395, t119969, uint32_t(1)); }))}; invoke(t119967, NM(150), SITE(81316), t119968, uint32_t(2)); }); });
(void)({ Value t119972 = l_53903->v; ({ const Value t119971 = ({ const Value t119970[] = {w_53902}; construct(G.Traffic_649, t119970, uint32_t(1)); }); set(t119972, NM(555), t119971, SITE(81317)); t119971; }); });
(void)({ Value t119978 = l_53903->v; ({ const Value t119977 = ({ Value t119976 = get(l_53903->v, NM(555), SITE(81319)); ({ const Value t119975 = ({ const Value t119974 = ({ const Value t119973[] = {w_53902, l_53903->v}; construct(G.Roadside_807, t119973, uint32_t(2)); }); set(w_53902, NM(253), t119974, SITE(81318)); t119974; }); set(t119976, NM(253), t119975, SITE(81320)); t119975; }); }); set(t119978, NM(77), t119977, SITE(81321)); t119977; }); });
(void)({ Value t119981 = l_53903->v; ({ const Value t119980 = ({ const Value t119979[] = {w_53902}; construct(G.Guests_893, t119979, uint32_t(1)); }); set(t119981, NM(1370), t119980, SITE(81322)); t119980; }); });
(void)({ Value t119983 = get(l_53903->v, NM(1370), SITE(81324)); ({ const Value t119982 = get(l_53903->v, NM(555), SITE(81323)); set(t119983, NM(385), t119982, SITE(81325)); t119982; }); });
(void)({ Value t119985 = get(l_53903->v, NM(1370), SITE(81326)); ({ const Value t119984 = Value(function(w8495, "", 2, {Value(reinterpret_cast<uint64_t>(l_53903), 0)}, 2)); set(t119985, NM(753), t119984, SITE(81327)); t119984; }); });
(void)({ Value t119988 = l_53903->v; ({ const Value t119987 = ({ const Value t119986[] = {w_53902, get(l_53903->v, NM(1370), SITE(81328))}; construct(G.Life_992, t119986, uint32_t(2)); }); set(t119988, NM(839), t119987, SITE(81329)); t119987; }); });
(void)({ Value t119991 = l_53903->v; ({ const Value t119990 = ({ const Value t119989[] = {w_53902}; construct(G.Air_1002, t119989, uint32_t(1)); }); set(t119991, NM(465), t119990, SITE(81330)); t119990; }); });
(void)({ const Value t119993 = ({ const Value t119992[] = {w_53902}; construct(G.Herds_1031, t119992, uint32_t(1)); }); set(w_53902, NM(1362), t119993, SITE(81331)); t119993; });
(void)({ Value t119995 = get(w_53902, NM(1362), SITE(81332)); ({ const Value t119994 = Value(function(w8496, "", 2, {Value(reinterpret_cast<uint64_t>(l_53903), 0)}, 2)); set(t119995, NM(310), t119994, SITE(81333)); t119994; }); });
(void)({ const Value t119996 = Value(function(w8497, "", 2, {w_53902}, 2)); set(w_53902, NM(2545), t119996, SITE(81334)); t119996; });
(void)({ Value t119998 = l_53903->v; ({ const Value t119997 = Value(array()); set(t119998, NM(1299), t119997, SITE(81335)); t119997; }); });
(void)({ Value t120000 = l_53903->v; ({ const Value t119999 = construct(global(NM(369), SITE(81336)), nullptr, uint32_t(0)); set(t120000, NM(1322), t119999, SITE(81337)); t119999; }); });
(void)({ Value t120002 = l_53903->v; ({ const Value t120001 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(t120002, NM(217), t120001, SITE(81338)); t120001; }); });
(void)({ Value t120004 = l_53903->v; ({ const Value t120003 = construct(G.Eye_1356, nullptr, uint32_t(0)); set(t120004, NM(772), t120003, SITE(81339)); t120003; }); });
Value a2_53904 = get(w_53902, NM(62), SITE(81340));
(void)({ Value t120007 = l_53903->v; ({ const Value t120006 = ({ Obj* t120005 = object(2); copyInto(t120005, G.LEAF_1392); copyInto(t120005, get(a2_53904, NM(841), SITE(81341))); Value{t120005}; }); set(t120007, NM(841), t120006, SITE(81342)); t120006; }); });
if (!truthy(get(a2_53904, NM(1308), SITE(81343)))) {
(void)({ const Value t120009 = ({ Obj* t120008 = object(2); copyInto(t120008, G.STEM_1403); copyInto(t120008, get(a2_53904, NM(865), SITE(81344))); Value{t120008}; }); set(a2_53904, NM(865), t120009, SITE(81345)); t120009; });
}
(void)({ Value t120012 = l_53903->v; ({ const Value t120011 = ({ Obj* t120010 = object(2); copyInto(t120010, G.GOLD2_1393); copyInto(t120010, get(a2_53904, NM(864), SITE(81346))); Value{t120010}; }); set(t120012, NM(864), t120011, SITE(81347)); t120011; }); });
(void)({ Value t120015 = l_53903->v; ({ const Value t120014 = ({ Obj* t120013 = object(2); copyInto(t120013, G.MAT_1390); copyInto(t120013, get(a2_53904, NM(197), SITE(81348))); Value{t120013}; }); set(t120015, NM(197), t120014, SITE(81349)); t120014; }); });
if (truthy(get(a2_53904, NM(2756), SITE(81350)))) {
for (Keys t120016(get(a2_53904, NM(2756), SITE(81351))); t120016.next();) { Value k_53911 = t120016.now();
(void)({ const Value t120018 = G.SHAPES2_1415; const Value t120019 = k_53911; Value t120017 = element(t120018, t120019); if (!truthy(t120017)) { t120017 = ({ const Value t120020[] = {({ const Value t120021 = get(a2_53904, NM(2756), SITE(81352)); const Value t120022 = element(t120021, k_53911); ({ const Value t120023[] = {G.set2_1414, G.hash_29, G.SHAPES2_1415}; call(t120022, t120021, t120023, uint32_t(3)); }); })}; call(G.alike_1411, undefined, t120020, uint32_t(1)); }); put(t120018, t120019, t120017); } t120017; });
}
}
if (truthy(({ Value t120025; t120025 = ({ const Value t120026 = get(a2_53904, NM(1406), SITE(81353)); if (t120026.none()) goto L120024; get(t120026, NM(2756), SITE(81354)); }); L120024: t120025; }))) {
(void)({ const Value t120027[] = {get(get(a2_53904, NM(1406), SITE(81355)), NM(2756), SITE(81356))}; call(G.things3_657, undefined, t120027, uint32_t(1)); });
}
}
}
return l_53903->v;
}
// function 54656
Value w8574(const Call& c) { (void)c;   const Value K_54511 = c.fn->held_()[0]; const Value mat5_54517 = c.fn->held_()[1]; const Value css11_54513 = c.fn->held_()[2]; const Value mixc12_54514 = c.fn->held_()[3]; const Value z_54512 = c.fn->held_()[4]; const Value L2_54515 = c.fn->held_()[5]; const double dark4_54516 = num(c.fn->held_()[6]);  Value q2_54520 = c[0]; 
return (less(get(K_54511, NM(300), SITE(82360)), Value(0.3), 1) ? f8573(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, dark4_54516) : ({ const Value t121694[] = {({ const Value t121695[] = {({ const Value t121696 = K_54511; ({ const Value t121697[] = {z_54512, ({ const Value t121698 = L2_54515; ({ const Value t121699[] = {q2_54520}; invoke(t121698, NM(350), SITE(82357), t121699, uint32_t(1)); }); })}; invoke(t121696, NM(248), SITE(82358), t121697, uint32_t(2)); }); }), get(L2_54515, NM(62), SITE(82359)), Value(dark4_54516)}; call(mixc12_54514, undefined, t121695, uint32_t(3)); })}; call(css11_54513, undefined, t121694, uint32_t(1)); }));
}
// y 54693
Value w8592(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54572 = c.fn->held_()[0];  Value z_54576 = c[0]; 
double e_54577 = 0.0;
while ((({ double t121764 = e_54577; (t121764 < (num(lengthOf(l_54572, SITE(82424))) - 2.0)); }) && less(z_54576, element(element(l_54572, (e_54577 + 1.0)), 0.0), 1))) {
(e_54577 = (e_54577 + 1.0));
}
const Value t121765 = listOf(element(l_54572, e_54577)); Value a2_54578 = element(t121765, 0.0); Value p_54579 = element(t121765, 1.0); const Value t121766 = listOf(element(l_54572, (e_54577 + 1.0))); Value b_54580 = element(t121766, 0.0); Value q2_54581 = element(t121766, 1.0); Value u_54582 = ({ const Value t121767[] = {Value(({ double t121768 = (num(z_54576) - num(a2_54578)); (t121768 / (num(b_54580) - num(a2_54578))); }))}; call(G.clamp_25, undefined, t121767, uint32_t(1)); });
return Value(({ Value t121772 = ({ const Value t121769[] = {p_54579, q2_54581, u_54582}; call(G.mix_26, undefined, t121769, uint32_t(3)); }); (num(t121772) - ({ double t121771 = ({ double t121770 = (4.0 * num(u_54582)); (t121770 * (1.0 - num(u_54582))); }); (t121771 * Jmin(7.0, ((num(b_54580) - num(a2_54578)) * 0.02))); })); }));
}
// behind2 54991
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value K_54719 = c[0]; 
for (Walk t122257(get(K_54719, NM(173), SITE(82714))); t122257.next();) { Value i_54720 = t122257.now();
if (equal(get(i_54720, NM(9), SITE(82715)), TX(159))) {
{
if (equal(get(i_54720, NM(140), SITE(82716)), TX(6461))) {
(void)({ const Value t122258[] = {K_54719, i_54720, Value(7.0), Value(100.0)}; call(G.lift_1478, undefined, t122258, uint32_t(4)); });
}
}
}
}
return undefined;
}
// vineyards 55060
Value w8633(const Call& c) { Globals& G = *now_; (void)c;     Value X_54769 = c[0]; Value z_54770 = c[1]; Value base9_54771 = c[2]; Value k_54772 = c[3]; Value sd_54773 = c[4]; Value w_54774 = c[5]; 
Value V3_54775 = get(G.LEVEL3_1495, NM(2760), SITE(82750)); Value B8_54776 = ({ const Value t122339[] = {w_54774, X_54769}; call(G.far2_345, undefined, t122339, uint32_t(2)); }); Value R3_54777 = ({ const Value t122340[] = {sd_54773, add(Value(1430.0), k_54772), Value((num(X_54769) / ((num(z_54770) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122340, uint32_t(3)); }); Value q2_54778 = ({ const Value t122341[] = {sd_54773, add(Value(1440.0), k_54772), Value((num(X_54769) / ((num(z_54770) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t122341, uint32_t(3)); });
if (less(z_54770, Value(62.0), 0)) {
return Value(({ double t122343 = ({ Value t122342 = add(V3_54775, Value(2.0)); Jmax(num(t122342), (num(base9_54771) - 3.0)); }); (t122343 + (0.4 * num(q2_54778))); }));
}
if (less(z_54770, Value(80.0), 0)) {
return Value(({ double t122345 = ({ Value t122344 = add(V3_54775, Value(1.6)); Jmax(num(t122344), (num(base9_54771) - 5.0)); }); (t122345 + (0.4 * num(q2_54778))); }));
}
if (less(z_54770, B8_54776, 0)) {
return Value((num(V3_54775) - 3.0));
}
double d_54779 = (num(z_54770) - Jmax(80.0, num(B8_54776)));
return ({ Value t122347 = ({ Value t122346 = add(V3_54775, Value(4.0)); add(t122346, Value(((1.0 - std::exp(((-d_54779) / 900.0))) * (205.0 + (60.0 * num(R3_54777)))))); }); add(t122347, Value(((1.4 + (num(z_54770) * 0.008)) * num(q2_54778)))); });
}
// wet3 55368
Value w8667(const Call& c) { (void)c;     Value K_54948 = c[0]; Value i_54949 = c[1]; 
Value R3_54950 = ({ const Value t122667 = get(({ Value t122665 = get(K_54948, NM(344), SITE(82960)); element(t122665, get(K_54948, NM(345), SITE(82961))); }), NM(394), SITE(82962)); truthy(t122667) ? t122667 : get(({ Value t122666 = get(K_54948, NM(344), SITE(82963)); element(t122666, get(K_54948, NM(347), SITE(82964))); }), NM(394), SITE(82965)); });
return ({ const Value t122672 = ({ const Value t122668 = R3_54950; !truthy(t122668) ? t122668 : Value(less(get(i_54949, NM(74), SITE(82966)), Value(70.0), 1)); }); !truthy(t122672) ? t122672 : Value(({ Value t122671 = ({ const Value t122669 = get(K_54948, NM(62), SITE(82967)); ({ const Value t122670[] = {get(i_54949, NM(81), SITE(82968)), get(i_54949, NM(74), SITE(82969))}; invoke(t122669, NM(6), SITE(82970), t122670, uint32_t(2)); }); }); less(t122671, add(get(R3_54950, NM(395), SITE(82971)), Value(0.3)), 0); })); });
}
// hexed 56558
Value w8784(const Call& c) { (void)c;     Value h4_55392 = c[0]; 
return ({ const Value t123607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123608[] = {Value(function(w8785, "", 1, {h4_55392}, 2))}; invoke(t123607, NM(41), SITE(83556), t123608, uint32_t(1)); }); });
}
// bigboards 57676
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value K_55889 = c[0]; Value i_55890 = c[1]; Value T4_55891 = c[2]; 
const Value t125068 = T4_55891; needObject(t125068); Value r_55892 = get(t125068, NM(97), SITE(84396)); Value P14_55893 = ({ const Value t125069[] = {K_55889, get(T4_55891, NM(76), SITE(84397)), add(get(T4_55891, NM(33), SITE(84398)), Value(1.0)), get(T4_55891, NM(191), SITE(84399)), get(T4_55891, NM(195), SITE(84400))}; call(G.pen3_1569, undefined, t125069, uint32_t(5)); }); Value mat5_55894 = ({ const Value t125070[] = {K_55889}; call(G.near5_1567, undefined, t125070, uint32_t(1)); }); Value l_55895 = get(get(get(get(K_55889, NM(90), SITE(84401)), NM(62), SITE(84402)), NM(1408), SITE(84403)), NM(2772), SITE(84404));
(void)({ const double t125071 = 1.0; set(get(K_55889, NM(99), SITE(84405)), NM(135), Value(t125071), SITE(84406)); t125071; });
{ double j_55896 = 0.0;
for (; (j_55896 < 3.0); (j_55896 = (j_55896 + 1.0))) {
{
double a2_55897 = ((-30.0) + (j_55896 * 28.0)); Value col_55898 = ({ Value t125074 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t125074, double(i32((num(({ const Value t125073[] = {Value(j_55896)}; call(r_55892, undefined, t125073, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_55899 = less(({ Value t125075 = element(col_55898, 0.0); add(t125075, element(col_55898, 1.0)); }), Value(330.0), 1); Value t_55900 = element(l_55895, ({ Value t125077 = ({ Value t125076 = get(i_55890, NM(72), SITE(84407)); add(t125076, Value((j_55896 * 3.0))); }); Jmod(num(t125077), num(lengthOf(l_55895, SITE(84408)))); })); bool old2_55901 = less(({ const Value t125078[] = {Value((10.0 + j_55896))}; call(r_55892, undefined, t125078, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t125079 = P14_55893; ({ const Value t125080[] = {listed({listed({listed({Value((a2_55897 - 4.0)), Value(0.0)}), listed({Value((a2_55897 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_55897 + 4.0)), Value(0.0)}), listed({Value((a2_55897 + 4.0)), Value(3.0)})})}), ({ const Value t125081[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_55894, undefined, t125081, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_55891, NM(191), SITE(84409))))))}; invoke(t125079, NM(205), SITE(84410), t125080, uint32_t(3)); }); });
(void)({ const Value t125082 = P14_55893; ({ const Value t125083[] = {Value((a2_55897 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t125084[] = {(old2_55901 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_55898)}; call(mat5_55894, undefined, t125084, uint32_t(1)); })}; invoke(t125082, NM(204), SITE(84411), t125083, uint32_t(5)); }); });
if (old2_55901) {
{
(void)({ const Value t125085 = P14_55893; ({ const Value t125086[] = {listed({listed({Value((a2_55897 - 8.0)), Value(3.0)}), listed({Value((a2_55897 - 8.0)), Value(6.0)}), listed({Value((a2_55897 - 5.0)), Value(5.2)}), listed({Value((a2_55897 - 4.4)), Value(3.0)})}), ({ const Value t125087[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_55894, undefined, t125087, uint32_t(1)); }), Value(false)}; invoke(t125085, NM(203), SITE(84412), t125086, uint32_t(3)); }); });
(void)({ const Value t125088 = P14_55893; ({ const Value t125089[] = {TX(6649), Value(a2_55897), Value(5.1), Value(1.3), ({ const Value t125090 = K_55889; ({ const Value t125091[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125090, NM(188), SITE(84413), t125091, uint32_t(2)); }); })}; invoke(t125088, NM(60), SITE(84414), t125089, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t125092 = P14_55893; ({ const Value t125093[] = {t_55900, Value(a2_55897), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_55900, SITE(84415)))))), ({ const Value t125094 = K_55889; ({ const Value t125095[] = {(lightc_55899 ? G.BLACK7_1564 : G.WHITE9_1562), Value(0.9)}; invoke(t125094, NM(188), SITE(84416), t125095, uint32_t(2)); }); })}; invoke(t125092, NM(60), SITE(84417), t125093, uint32_t(5)); }); });
if (less(({ const Value t125096[] = {Value((20.0 + j_55896))}; call(r_55892, undefined, t125096, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t125097 = P14_55893; ({ const Value t125098[] = {({ Value t125100 = listed({TX(6650), TX(6651), TX(6652)}); element(t125100, double(i32((num(({ const Value t125099[] = {Value((30.0 + j_55896))}; call(r_55892, undefined, t125099, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_55897), Value(3.6), Value(0.85), ({ const Value t125101 = K_55889; ({ const Value t125102[] = {(lightc_55899 ? G.BLACK7_1564 : G.WHITE9_1562), Value(0.7)}; invoke(t125101, NM(188), SITE(84418), t125102, uint32_t(2)); }); })}; invoke(t125097, NM(60), SITE(84419), t125098, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_55889, NM(190), SITE(84420)), NM(179), SITE(84421)), Value(0.01), 1)) {
for (Walk t125103(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t125103.next();) { Value e_55902 = t125103.now();
{
(void)({ Value t125107 = get(K_55889, NM(99), SITE(84425)); ({ const Value t125106 = ({ const Value t125104 = K_55889; ({ const Value t125105[] = {G.WARM8_1563, get(get(K_55889, NM(190), SITE(84422)), NM(179), SITE(84423))}; invoke(t125104, NM(188), SITE(84424), t125105, uint32_t(2)); }); }); set(t125107, NM(49), t125106, SITE(84426)); t125106; }); });
(void)({ const Value t125108 = get(K_55889, NM(99), SITE(84427)); ({ const Value t125109[] = {({ const Value t125110 = P14_55893; ({ const Value t125111[] = {add(Value(a2_55897), e_55902)}; invoke(t125110, NM(76), SITE(84428), t125111, uint32_t(1)); }); }), ({ const Value t125112 = P14_55893; ({ const Value t125113[] = {Value(2.7)}; invoke(t125112, NM(198), SITE(84429), t125113, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t125108, NM(235), SITE(84430), t125109, uint32_t(4)); }); });
(void)({ const Value t125114[] = {K_55889, ({ const Value t125115 = P14_55893; ({ const Value t125116[] = {add(Value(a2_55897), e_55902)}; invoke(t125115, NM(76), SITE(84431), t125116, uint32_t(1)); }); }), ({ const Value t125117 = P14_55893; ({ const Value t125118[] = {Value(3.6)}; invoke(t125117, NM(198), SITE(84432), t125118, uint32_t(1)); }); }), Value((3.4 * num(get(T4_55891, NM(191), SITE(84433))))), G.WARM8_1563, Value((0.3 * num(get(get(K_55889, NM(190), SITE(84434)), NM(179), SITE(84435)))))}; call(G.glow_1570, undefined, t125114, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 60305
Value w9096(const Call& c) { (void)c;   const double x_56851 = num(c.fn->held_()[0]); const double d_56850 = num(c.fn->held_()[1]);  const Value t127074 = listOf(c[0]); Value a2_56857 = element(t127074, 0.0); Value b_56858 = element(t127074, 1.0); 
return listed({Value((x_56851 + (num(a2_56857) * d_56850))), Value((num(b_56858) - 0.4))});
}
// silvercamp 60424
Value w9108(const Call& c) { Globals& G = *now_; (void)c;     Value K_56937 = c[0]; Value i_56938 = c[1]; Value T4_56939 = c[2]; 
Value P14_56940 = ({ const Value t127270[] = {K_56937, T4_56939}; call(G.kit3_1717, undefined, t127270, uint32_t(2)); });
(void)({ const Value t127271 = P14_56940; ({ const Value t127272[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_56940, NM(196), SITE(85776)), Value(1.2)}; invoke(t127271, NM(205), SITE(85777), t127272, uint32_t(3)); }); });
{ double j_56942 = 0.0;
for (; (j_56942 < 2.0); (j_56942 = (j_56942 + 1.0))) {
{ double e_56943 = 0.0;
for (; (e_56943 <= 10.0); (e_56943 = (e_56943 + 1.0))) {
{
double u_56944 = (e_56943 / 10.0); double a2_56945 = (((-20.0) + (j_56942 * 16.0)) + (16.0 * u_56944)); double b_56946 = (4.3 - (1.1 * std::sin((M_PI * u_56944))));
(void)({ const Value t127275 = P14_56940; ({ const Value t127276[] = {Value(a2_56945), Value(b_56946), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t127275, NM(217), SITE(85778), t127276, uint32_t(6)); }); });
}
} }
} }
{ double e_56947 = 0.0;
for (; (e_56947 < 3.0); (e_56947 = (e_56947 + 1.0))) {
{
Value a2_56948 = ({ Value t127278 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t127278, e_56947); }); Value w_56949 = ({ Value t127279 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t127279, e_56947); }); Value q2_56950 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t127280 = P14_56940; ({ const Value t127281[] = {listed({listed({a2_56948, Value(0.6)}), listed({Value((num(a2_56948) - 0.1)), Value(1.8)}), listed({add(a2_56948, Value(0.7)), Value(2.7)}), listed({add(a2_56948, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_56948, w_56949)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_56948, w_56949)) - 0.5)), Value(2.6)}), listed({add(a2_56948, w_56949), Value(1.6)}), listed({Value((num(add(a2_56948, w_56949)) - 0.2)), Value(0.6)})}), q2_56950}; invoke(t127280, NM(203), SITE(85779), t127281, uint32_t(2)); }); });
(void)({ const Value t127282 = P14_56940; ({ const Value t127283[] = {listed({listed({add(a2_56948, Value(0.5)), Value(2.4)}), listed({add(a2_56948, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_56948, w_56949)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_56948, w_56949)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t127282, NM(203), SITE(85780), t127283, uint32_t(3)); }); });
(void)({ const Value t127284 = P14_56940; ({ const Value t127285[] = {listed({listed({listed({a2_56948, Value(1.1)}), listed({add(a2_56948, w_56949), Value(1.1)})}), listed({listed({add(a2_56948, Value(2.4)), Value(0.6)}), listed({add(a2_56948, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_56948, Value(3.4)), Value(0.6)}), listed({add(a2_56948, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_56948, Value(2.4)), Value(2.4)}), listed({add(a2_56948, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t127284, NM(205), SITE(85781), t127285, uint32_t(3)); }); });
(void)({ const Value t127286 = P14_56940; ({ const Value t127287[] = {add(a2_56948, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t127288 = get(i_56938, NM(72), SITE(85782)); add(t127288, Value(e_56947)); })}; invoke(t127286, NM(214), SITE(85783), t127287, uint32_t(9)); }); });
(void)({ const Value t127289 = P14_56940; ({ const Value t127290[] = {add(a2_56948, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t127291 = get(i_56938, NM(72), SITE(85784)); add(t127291, Value(e_56947)); }), Value(5.0))}; invoke(t127289, NM(214), SITE(85785), t127290, uint32_t(9)); }); });
(void)({ const Value t127292 = P14_56940; ({ const Value t127293[] = {add(a2_56948, Value((num(w_56949) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t127292, NM(207), SITE(85786), t127293, uint32_t(4)); }); });
(void)({ const Value t127294 = P14_56940; ({ const Value t127295[] = {listed({listed({listed({add(a2_56948, w_56949), Value(0.7)}), listed({add(add(a2_56948, w_56949), Value(1.3)), Value(0.6)})})}), get(P14_56940, NM(196), SITE(85787)), Value(1.0)}; invoke(t127294, NM(205), SITE(85788), t127295, uint32_t(3)); }); });
}
} }
(void)({ const Value t127296 = P14_56940; ({ const Value t127297[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t127296, NM(207), SITE(85789), t127297, uint32_t(4)); }); });
Value fire4_56941 = ({ const Value t127298 = get(K_56937, NM(190), SITE(85790)); ({ const Value t127299[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127298, NM(171), SITE(85791), t127299, uint32_t(4)); }); });
if (less(fire4_56941, Value(0.02), 1)) {
{
(void)({ const Value t127300 = P14_56940; ({ const Value t127301[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t127300, NM(219), SITE(85792), t127301, uint32_t(5)); }); });
(void)({ const Value t127302 = P14_56940; ({ const Value t127303[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_56937, NM(94), SITE(85793))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_56937, NM(94), SITE(85794))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t127304 = K_56937; ({ const Value t127305[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_56941)))}; invoke(t127304, NM(188), SITE(85795), t127305, uint32_t(2)); }); }), Value(false)}; invoke(t127302, NM(203), SITE(85796), t127303, uint32_t(3)); }); });
}
}
for (Walk t127306(listed({listed({Value(2.2), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(5.6), made(SHAPE(2), {TX(847), Value((-1.0))})})})); t127306.next();) { const Value t127307 = listOf(t127306.now()); Value d_56951 = element(t127307, 0.0); Value o_56952 = element(t127307, 1.0);
if (less(get(get(K_56937, NM(91), SITE(85797)), NM(69), SITE(85798)), Value(0.2), 0)) {
{
(void)({ const Value t127308[] = {K_56937, add(get(i_56938, NM(81), SITE(85799)), d_56951), Value((num(get(i_56938, NM(74), SITE(85800))) - 1.0)), get(o_56952, NM(85), SITE(85801)), get(i_56938, NM(72), SITE(85802))}; call(G.chair_1737, undefined, t127308, uint32_t(5)); });
(void)({ const Value t127309 = K_56937; ({ const Value t127310[] = {add(get(i_56938, NM(81), SITE(85803)), d_56951), Value((num(get(i_56938, NM(74), SITE(85804))) - 1.0)), ({ Obj* t127311 = object(2); copyInto(t127311, ({ const Value t127312 = K_56937; ({ const Value t127313[] = {Value(double(i32(num(({ Value t127314 = get(i_56938, NM(72), SITE(85805)); add(t127314, Value((num(d_56951) * 3.0))); }))) | i32(0.0)))}; invoke(t127312, NM(323), SITE(85806), t127313, uint32_t(1)); }); })); copyInto(t127311, o_56952); Value{t127311}; })}; invoke(t127309, NM(96), SITE(85807), t127310, uint32_t(3)); }); });
}
}
}
(void)({ const Value t127315[] = {K_56937, i_56938, Value((num(get(i_56938, NM(74), SITE(85808))) - 1.0)), listed({listed({Value((-12.0)), TX(1816), element(G.PAINT_1727, 1.0)}), listed({Value(20.0), TX(1913), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t127315, uint32_t(4)); });
return undefined;
}
// school 60721
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value K_57124 = c[0]; Value i_57125 = c[1]; Value T4_57126 = c[2]; 
Value P14_57127 = ({ const Value t127807[] = {K_57124, T4_57126}; call(G.kit3_1717, undefined, t127807, uint32_t(2)); }); Value W6_57128 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t127808 = P14_57127; ({ const Value t127809[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W6_57128}; invoke(t127808, NM(204), SITE(86113), t127809, uint32_t(5)); }); });
(void)({ const Value t127810 = P14_57127; ({ const Value t127811[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_57125, NM(72), SITE(86114))}; invoke(t127810, NM(214), SITE(86115), t127811, uint32_t(9)); }); });
(void)({ const Value t127812 = P14_57127; ({ const Value t127813[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t127812, NM(204), SITE(86116), t127813, uint32_t(5)); }); });
(void)({ const Value t127814 = P14_57127; ({ const Value t127815[] = {TX(6989), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t127814, NM(60), SITE(86117), t127815, uint32_t(5)); }); });
(void)({ const Value t127816 = P14_57127; ({ const Value t127817[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t127816, NM(205), SITE(86118), t127817, uint32_t(3)); }); });
(void)({ const Value t127818 = P14_57127; ({ const Value t127819[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_57124, NM(94), SITE(86119))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t127818, NM(203), SITE(86120), t127819, uint32_t(2)); }); });
(void)({ const Value t127820 = P14_57127; ({ const Value t127821[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t127822 = K_57124; ({ const Value t127823[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t127822, NM(245), SITE(86121), t127823, uint32_t(2)); }); })}; invoke(t127820, NM(203), SITE(86122), t127821, uint32_t(2)); }); });
(void)({ const Value t127824 = P14_57127; ({ const Value t127825[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t127824, NM(205), SITE(86123), t127825, uint32_t(3)); }); });
for (Walk t127826(listed({Value(9.0), Value(53.0)})); t127826.next();) { Value a2_57129 = t127826.now();
{
(void)({ const Value t127827 = P14_57127; ({ const Value t127828[] = {listed({listed({listed({a2_57129, Value(0.0)}), listed({a2_57129, Value(21.0)})})}), get(P14_57127, NM(196), SITE(86124)), Value(1.3)}; invoke(t127827, NM(205), SITE(86125), t127828, uint32_t(3)); }); });
(void)({ const Value t127829 = P14_57127; ({ const Value t127830[] = {Value((num(a2_57129) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t127829, NM(204), SITE(86126), t127830, uint32_t(5)); }); });
{ double e_57130 = 0.0;
for (; (e_57130 < 4.0); (e_57130 = (e_57130 + 1.0))) {
(void)({ const Value t127832 = P14_57127; ({ const Value t127833[] = {Value(({ double t127834 = (num(a2_57129) - 1.5); (t127834 + e_57130); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t127832, NM(217), SITE(86127), t127833, uint32_t(6)); }); });
} }
(void)({ const Value t127835 = P14_57127; ({ const Value t127836[] = {a2_57129, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t127835, NM(219), SITE(86128), t127836, uint32_t(6)); }); });
}
}
(void)({ const Value t127837 = P14_57127; ({ const Value t127838[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t127837, NM(204), SITE(86129), t127838, uint32_t(5)); }); });
(void)({ const Value t127839 = P14_57127; ({ const Value t127840[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t127839, NM(204), SITE(86130), t127840, uint32_t(5)); }); });
(void)({ const Value t127841 = P14_57127; ({ const Value t127842[] = {TX(6990), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t127841, NM(60), SITE(86131), t127842, uint32_t(5)); }); });
(void)({ const Value t127843 = K_57124; ({ const Value t127844[] = {made(SHAPE(415), {TX(6991), Value((num(get(i_57125, NM(81), SITE(86132))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(6992), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57125, NM(74), SITE(86133))) - 1.0)), Value(function(w9133, "", 1, {K_57124, i_57125}, 2))}; invoke(t127843, NM(1442), SITE(86134), t127844, uint32_t(3)); }); });
(void)({ const Value t127845[] = {K_57124, i_57125, Value((num(get(i_57125, NM(74), SITE(86135))) - 1.0)), listed({listed({Value((num(get(P14_57127, NM(85), SITE(86136))) * 24.0)), made(SHAPE(1494), {Value(1.0), Value(1.0), Value((num(get(K_57124, NM(94), SITE(86137))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_57127, NM(85), SITE(86138))) * 31.0)), made(SHAPE(1494), {Value(1.0), Value((-1.0)), Value(((num(get(K_57124, NM(94), SITE(86139))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1495), {Value(1.0), TX(60), Value(0.84)})})})}; call(G.people3_1723, undefined, t127845, uint32_t(4)); });
return undefined;
}
// oldsawmill 61037
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_57280 = c[0]; Value i_57281 = c[1]; Value T4_57282 = c[2]; 
Value P14_57283 = ({ const Value t128350[] = {K_57280, T4_57282, made(SHAPE(171), {Value((less(({ const Value t128351 = T4_57282; ({ const Value t128352[] = {Value(1.0)}; invoke(t128351, NM(97), SITE(86473), t128352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128350, uint32_t(3)); });
(void)({ const Value t128353 = P14_57283; ({ const Value t128354[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t128353, NM(203), SITE(86474), t128354, uint32_t(2)); }); });
(void)({ const Value t128355 = P14_57283; ({ const Value t128356[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t128355, NM(210), SITE(86475), t128356, uint32_t(2)); }); });
(void)({ const Value t128357 = P14_57283; ({ const Value t128358[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t128357, NM(205), SITE(86476), t128358, uint32_t(3)); }); });
(void)({ const Value t128359 = P14_57283; ({ const Value t128360[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t128359, NM(204), SITE(86477), t128360, uint32_t(5)); }); });
(void)({ const Value t128361 = P14_57283; ({ const Value t128362[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t128361, NM(203), SITE(86478), t128362, uint32_t(2)); }); });
(void)({ const Value t128363 = P14_57283; ({ const Value t128364[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t128363, NM(204), SITE(86479), t128364, uint32_t(5)); }); });
(void)({ const Value t128365 = P14_57283; ({ const Value t128366[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t128365, NM(205), SITE(86480), t128366, uint32_t(3)); }); });
{ double e_57284 = 0.0;
for (; (e_57284 < 9.0); (e_57284 = (e_57284 + 1.0))) {
(void)({ const Value t128368 = P14_57283; ({ const Value t128369[] = {Value(({ double t128370 = ((-28.0) + (Jmod(e_57284, 5.0) * 1.5)); (t128370 + ((e_57284 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_57284 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t128368, NM(207), SITE(86481), t128369, uint32_t(4)); }); });
} }
return undefined;
}
// function 61545
Value w9209(const Call& c) { (void)c;   const Value K_57597 = c.fn->held_()[0]; const Value i_57598 = c.fn->held_()[1];  Value X_57608 = c[0]; 
return ({ const Value t129263 = get(K_57597, NM(62), SITE(86981)); ({ const Value t129264[] = {X_57608, Value((num(get(i_57598, NM(74), SITE(86982))) - 1.0))}; invoke(t129263, NM(6), SITE(86983), t129264, uint32_t(2)); }); });
}
// golfcart 62200
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58046 = c[0]; Value q2_58047 = c[1]; Value T4_58048 = c[2]; 
Value g_58049 = ({ const Value t130270[] = {K_58046, Value(60.0), Value(4.2), Value((num(({ const Value t130271 = T4_58048; ({ const Value t130272[] = {Value(1.0)}; invoke(t130271, NM(97), SITE(87663), t130272, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130270, uint32_t(4)); }); const Value t130276 = listOf(({ const Value t130273 = T4_58048; ({ const Value t130274[] = {({ Value t130275 = get(q2_58047, NM(81), SITE(87664)); add(t130275, get(g_58049, NM(0), SITE(87665))); })}; invoke(t130273, NM(6), SITE(87666), t130274, uint32_t(1)); }); })); Value x_58050 = element(t130276, 0.0); Value y_58051 = element(t130276, 1.0); Value P14_58052 = ({ Value t130278 = ({ Obj* t130277 = object(3); copyInto(t130277, T4_58048); t130277->put(NM(0), x_58050); t130277->put(NM(33), y_58051); Value{t130277}; }); f89(K_58046, t130278, made(SHAPE(171), {get(g_58049, NM(85), SITE(87667))})); });
(void)({ const Value t130279 = T4_58048; ({ const Value t130280[] = {x_58050, y_58051, Value(1.4)}; invoke(t130279, NM(281), SITE(87668), t130280, uint32_t(3)); }); });
(void)({ const Value t130281 = P14_58052; ({ const Value t130282[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t130281, NM(204), SITE(87669), t130282, uint32_t(5)); }); });
(void)({ const Value t130283[] = {K_58046, get(q2_58047, NM(74), SITE(87670)), ({ const Value t130284 = P14_58052; ({ const Value t130285[] = {Value((-0.3))}; invoke(t130284, NM(76), SITE(87671), t130285, uint32_t(1)); }); }), ({ const Value t130286 = P14_58052; ({ const Value t130287[] = {Value(0.36)}; invoke(t130286, NM(198), SITE(87672), t130287, uint32_t(1)); }); }), get(q2_58047, NM(78), SITE(87673)), made(SHAPE(1164), {TX(2058), ({ const Value t130288 = get(g_58049, NM(85), SITE(87674)); truthy(t130288) ? t130288 : Value(1.0); }), Value(1.0), TX(1954)})}; call(G.manAt_1744, undefined, t130283, uint32_t(6)); });
(void)({ const Value t130289 = P14_58052; ({ const Value t130290[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_58052, NM(196), SITE(87675)), Value(1.0)}; invoke(t130289, NM(205), SITE(87676), t130290, uint32_t(3)); }); });
(void)({ const Value t130291 = P14_58052; ({ const Value t130292[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130291, NM(203), SITE(87677), t130292, uint32_t(2)); }); });
(void)({ const Value t130293 = P14_58052; ({ const Value t130294[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_58052, NM(196), SITE(87678)), Value(1.0)}; invoke(t130293, NM(205), SITE(87679), t130294, uint32_t(3)); }); });
(void)({ const Value t130295 = P14_58052; ({ const Value t130296[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130295, NM(204), SITE(87680), t130296, uint32_t(5)); }); });
for (Walk t130297(listed({Value((-0.8)), Value(0.85)})); t130297.next();) { Value a2_58053 = t130297.now();
(void)({ const Value t130298 = P14_58052; ({ const Value t130299[] = {a2_58053, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130298, NM(207), SITE(87681), t130299, uint32_t(4)); }); });
}
return undefined;
}
// convoy 62515
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value K_58227 = c[0]; Value q2_58228 = c[1]; Value T4_58229 = c[2]; 
Value g_58230 = ({ const Value t130742[] = {K_58227, Value(360.0), Value(11.0), ({ const Value t130743 = T4_58229; ({ const Value t130744[] = {Value(1.0)}; invoke(t130743, NM(97), SITE(87935), t130744, uint32_t(1)); }); }), Value((less(({ const Value t130745 = T4_58229; ({ const Value t130746[] = {Value(2.0)}; invoke(t130745, NM(97), SITE(87936), t130746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t130742, uint32_t(5)); }); double d_58231 = (less(({ const Value t130747 = T4_58229; ({ const Value t130748[] = {Value(2.0)}; invoke(t130747, NM(97), SITE(87937), t130748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_58232 = 0.0;
for (; (e_58232 < 4.0); (e_58232 = (e_58232 + 1.0))) {
(void)({ const Value t130750 = K_58227; ({ const Value t130751[] = {made(SHAPE(378), {(truthy(Jmod(e_58232, 3.0)) ? TX(7082) : TX(1267)), Value(({ Value t130752 = add(get(q2_58228, NM(81), SITE(87938)), g_58230); (num(t130752) - ((d_58231 * e_58232) * 22.0)); })), Value(d_58231), Value(11.0), Value((truthy(Jmod(e_58232, 3.0)) ? 7.0 : 5.4)), TX(7083), Value((num(g_58230) * d_58231))}), get(q2_58228, NM(74), SITE(87939)), Value(function(w9327, "", 1, {K_58227, q2_58228}, 2))}; invoke(t130750, NM(1442), SITE(87940), t130751, uint32_t(3)); }); });
} }
if (less(get(get(K_58227, NM(91), SITE(87941)), NM(463), SITE(87942)), Value(0.3), 0)) {
(void)({ const Value t130753 = K_58227; ({ const Value t130754[] = {Value((num(add(get(q2_58228, NM(81), SITE(87943)), g_58230)) - (d_58231 * 70.0))), Value(function(w9328, "", 1, {K_58227, q2_58228}, 2)), get(q2_58228, NM(74), SITE(87944)), Value(d_58231), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t130753, NM(634), SITE(87945), t130754, uint32_t(9)); }); });
}
return undefined;
}
// cranes 62715
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value K_58371 = c[0]; Value q2_58372 = c[1]; Value T4_58373 = c[2]; 
Value doy_58374 = ({ const Value t131085[] = {K_58371}; call(G.doyOf_270, undefined, t131085, uint32_t(1)); }); double n3_58375 = ((less(doy_58374, Value(260.0), 1) || less(doy_58374, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_58376 = 0.0;
for (; (e_58376 < n3_58375); (e_58376 = (e_58376 + 1.0))) {
{
Value X_58377 = ({ Value t131090 = ({ Value t131087 = get(q2_58372, NM(81), SITE(88153)); add(t131087, Value(((e_58376 - (n3_58375 / 2.0)) * 3.0))); }); add(t131090, Value((2.0 * num(({ const Value t131088 = T4_58373; ({ const Value t131089[] = {Value(e_58376)}; invoke(t131088, NM(97), SITE(88154), t131089, uint32_t(1)); }); }))))); }); const Value t131093 = listOf(({ const Value t131091 = T4_58373; ({ const Value t131092[] = {X_58377}; invoke(t131091, NM(6), SITE(88155), t131092, uint32_t(1)); }); })); Value x_58378 = element(t131093, 0.0); Value y_58379 = element(t131093, 1.0); Value P14_58380 = ({ Value t131097 = ({ Obj* t131094 = object(3); copyInto(t131094, T4_58373); t131094->put(NM(0), x_58378); t131094->put(NM(33), y_58379); Value{t131094}; }); f89(K_58371, t131097, made(SHAPE(171), {Value((less(({ const Value t131095 = T4_58373; ({ const Value t131096[] = {Value((e_58376 + 20.0))}; invoke(t131095, NM(97), SITE(88156), t131096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_58381 = ((std::sin(({ double t131098 = (num(get(K_58371, NM(94), SITE(88157))) * 0.3); (t131098 + (e_58376 * 2.2)); })) > 0.2) && !(e_58376 == 1.0));
(void)({ const Value t131099 = P14_58380; ({ const Value t131100[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131099, NM(205), SITE(88158), t131100, uint32_t(3)); }); });
(void)({ const Value t131101 = P14_58380; ({ const Value t131102[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t131101, NM(208), SITE(88159), t131102, uint32_t(5)); }); });
(void)({ const Value t131103 = P14_58380; ({ const Value t131104[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t131103, NM(203), SITE(88160), t131104, uint32_t(2)); }); });
if (eat_58381) {
{
(void)({ const Value t131105 = P14_58380; ({ const Value t131106[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131105, NM(205), SITE(88161), t131106, uint32_t(3)); }); });
(void)({ const Value t131107 = P14_58380; ({ const Value t131108[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131107, NM(207), SITE(88162), t131108, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t131109 = P14_58380; ({ const Value t131110[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131109, NM(205), SITE(88163), t131110, uint32_t(3)); }); });
(void)({ const Value t131111 = P14_58380; ({ const Value t131112[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131111, NM(207), SITE(88164), t131112, uint32_t(5)); }); });
(void)({ const Value t131113 = P14_58380; ({ const Value t131114[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131113, NM(205), SITE(88165), t131114, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// irrigator 62736
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value K_58384 = c[0]; Value q2_58385 = c[1]; Value T4_58386 = c[2]; 
Value P14_58387 = f89(K_58384, T4_58386, undefined);
(void)({ const Value t131117[] = {K_58384, P14_58387, Value((-7.6)), Value(7.6), get(q2_58385, NM(78), SITE(88167))}; call(G.creek_1746, undefined, t131117, uint32_t(5)); });
{ double e_58388 = 0.0;
for (; (e_58388 < 8.0); (e_58388 = (e_58388 + 1.0))) {
(void)({ const Value t131119 = P14_58387; ({ const Value t131120[] = {listed({listed({listed({Value(((-5.6) + (e_58388 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_58388 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_58388 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_58388 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t131119, NM(205), SITE(88168), t131120, uint32_t(3)); }); });
} }
if (truthy(({ const Value t131121[] = {K_58384}; call(G.out4_1740, undefined, t131121, uint32_t(1)); }))) {
(void)({ const Value t131122[] = {K_58384, q2_58385, Value(1.0), made(SHAPE(1552), {TX(608), Value((-1.0)), TX(609), Value(2.0), TX(6099), TX(7103)})}; call(G.one4_1743, undefined, t131122, uint32_t(4)); });
}
return undefined;
}
// tractorold 62759
Value w9356(const Call& c) { (void)c;     Value K_58402 = c[0]; Value q2_58403 = c[1]; Value T4_58404 = c[2]; 
Value P14_58405 = f89(K_58402, T4_58404, made(SHAPE(171), {Value((less(({ const Value t131156 = T4_58404; ({ const Value t131157[] = {Value(1.0)}; invoke(t131156, NM(97), SITE(88193), t131157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_58406 = ({ Value t131158 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t131158, Jmod(std::fabs(num(get(q2_58403, NM(78), SITE(88194)))), 3.0)); });
(void)({ const Value t131159 = T4_58404; ({ const Value t131160[] = {get(T4_58404, NM(0), SITE(88195)), get(T4_58404, NM(33), SITE(88196)), Value(1.8)}; invoke(t131159, NM(281), SITE(88197), t131160, uint32_t(3)); }); });
(void)({ const Value t131161 = P14_58405; ({ const Value t131162[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_58406}; invoke(t131161, NM(204), SITE(88198), t131162, uint32_t(5)); }); });
(void)({ const Value t131163 = P14_58405; ({ const Value t131164[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_58405, NM(196), SITE(88199)), Value(1.6)}; invoke(t131163, NM(205), SITE(88200), t131164, uint32_t(3)); }); });
(void)({ const Value t131165 = P14_58405; ({ const Value t131166[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_58405, NM(196), SITE(88201)), Value(2.2)}; invoke(t131165, NM(205), SITE(88202), t131166, uint32_t(3)); }); });
(void)({ const Value t131167 = P14_58405; ({ const Value t131168[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_58406}; invoke(t131167, NM(204), SITE(88203), t131168, uint32_t(5)); }); });
(void)({ const Value t131169 = P14_58405; ({ const Value t131170[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131169, NM(207), SITE(88204), t131170, uint32_t(4)); }); });
(void)({ const Value t131171 = P14_58405; ({ const Value t131172[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_58406}; invoke(t131171, NM(207), SITE(88205), t131172, uint32_t(4)); }); });
(void)({ const Value t131173 = P14_58405; ({ const Value t131174[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t131173, NM(207), SITE(88206), t131174, uint32_t(4)); }); });
(void)({ const Value t131175 = P14_58405; ({ const Value t131176[] = {Value(1.3), Value(0.42), Value(0.2), c2_58406}; invoke(t131175, NM(207), SITE(88207), t131176, uint32_t(4)); }); });
return undefined;
}
// roofbags 64644
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59271 = c[0]; Value a2_59272 = c[1]; Value b_59273 = c[2]; Value y_59274 = c[3]; 
Value x_59275 = a2_59272;
{ double i_59276 = 0.0;
for (; ({ Value t133049 = x_59275; less(t133049, Value((num(b_59273) - 0.3)), 0); }); (i_59276 = (i_59276 + 1.0))) {
{
double w_59277 = (0.42 + (0.4 * num(({ const Value t133050[] = {Value(i_59276), Value(5.0)}; call(G.hash_29, undefined, t133050, uint32_t(2)); })))); double h4_59278 = (0.26 + (0.34 * num(({ const Value t133051[] = {Value(i_59276), Value(6.0)}; call(G.hash_29, undefined, t133051, uint32_t(2)); }))));
(void)({ const Value t133052 = c2_59271; ({ const Value t133053[] = {x_59275, add(y_59274, Value(0.05)), Value(Jmin(w_59277, (num(b_59273) - num(x_59275)))), Value(h4_59278)}; invoke(t133052, NM(227), SITE(89227), t133053, uint32_t(4)); }); });
if (less(({ const Value t133054[] = {Value(i_59276), Value(7.0)}; call(G.hash_29, undefined, t133054, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t133055 = c2_59271; ({ const Value t133056[] = {add(x_59275, Value(0.06)), add(add(y_59274, Value(0.05)), Value(h4_59278)), Value((w_59277 * 0.6)), Value(0.2)}; invoke(t133055, NM(227), SITE(89228), t133056, uint32_t(4)); }); });
}
(void)(x_59275 = add(x_59275, Value((w_59277 + 0.03))));
}
} }
(void)({ const Value t133057 = c2_59271; ({ const Value t133058[] = {a2_59272, add(y_59274, Value(0.05))}; invoke(t133057, NM(139), SITE(89229), t133058, uint32_t(2)); }); });
(void)({ const Value t133059 = c2_59271; ({ const Value t133060[] = {b_59273, add(y_59274, Value(0.05))}; invoke(t133059, NM(138), SITE(89230), t133060, uint32_t(2)); }); });
return Value(true);
}
// shade4 64727
Value w9537(const Call& c) { (void)c;     Value K_59323 = c[0]; Value P14_59324 = c[1]; Value x_59325 = c[2]; Value w_59326 = c[3]; Value h4_59327 = c[4]; Value cloth4_59328 = c[5]; 
(void)({ const Value t133098 = P14_59324; ({ const Value t133099[] = {listed({listed({listed({Value((num(x_59325) - (num(w_59326) / 2.0))), Value(0.0)}), listed({Value((num(x_59325) - (num(w_59326) / 2.0))), h4_59327})}), listed({listed({add(x_59325, Value((num(w_59326) / 2.0))), Value(0.0)}), listed({add(x_59325, Value((num(w_59326) / 2.0))), add(h4_59327, Value(0.12))})})}), ({ const Value t133100 = K_59323; ({ const Value t133101[] = {({ const Value t133102 = K_59323; ({ const Value t133103[] = {({ const Value t133104 = get(K_59323, NM(190), SITE(89255)); ({ const Value t133105[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133104, NM(229), SITE(89256), t133105, uint32_t(1)); }); }), get(get(K_59323, NM(190), SITE(89257)), NM(62), SITE(89258)), Value(0.15)}; invoke(t133102, NM(189), SITE(89259), t133103, uint32_t(3)); }); })}; invoke(t133100, NM(188), SITE(89260), t133101, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59324, NM(191), SITE(89261))))))}; invoke(t133098, NM(205), SITE(89262), t133099, uint32_t(3)); }); });
(void)({ const Value t133106 = P14_59324; ({ const Value t133107[] = {listed({listed({Value(((num(x_59325) - (num(w_59326) / 2.0)) - 0.3)), Value((num(h4_59327) - 0.16))}), listed({Value(((num(x_59325) - (num(w_59326) / 2.0)) - 0.1)), add(h4_59327, Value(0.14))}), listed({add(add(x_59325, Value((num(w_59326) / 2.0))), Value(0.2)), add(h4_59327, Value(0.3))}), listed({add(add(x_59325, Value((num(w_59326) / 2.0))), Value(0.4)), Value((num(h4_59327) - 0.02))})}), cloth4_59328}; invoke(t133106, NM(203), SITE(89263), t133107, uint32_t(2)); }); });
return undefined;
}
// function 65006
Value w9601(const Call& c) { (void)c;   const Value K_59592 = c.fn->held_()[0]; const Value q2_59593 = c.fn->held_()[1];   
(void)({ const Value t133693 = K_59592; ({ const Value t133694[] = {add(get(q2_59593, NM(81), SITE(89625)), Value(13.0)), Value((num(get(q2_59593, NM(74), SITE(89626))) - 1.0)), ({ Obj* t133695 = object(5); copyInto(t133695, ({ const Value t133696 = K_59592; ({ const Value t133697[] = {get(q2_59593, NM(78), SITE(89627))}; invoke(t133696, NM(323), SITE(89628), t133697, uint32_t(1)); }); })); t133695->put(NM(10), TX(915)); t133695->put(NM(115), Value(2.0)); t133695->put(NM(116), TX(1834)); t133695->put(NM(85), Value((-1.0))); Value{t133695}; })}; invoke(t133693, NM(96), SITE(89629), t133694, uint32_t(3)); }); });
return undefined;
}
// camping 65735
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K_60074 = c[0]; Value i_60075 = c[1]; Value T4_60076 = c[2]; 
if (truthy(({ const Value t135247[] = {K_60074, i_60075, Value((-14.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135247, uint32_t(4)); }))) {
(void)({ Value t135248 = get(i_60075, NM(81), SITE(90689)); Value t135249 = get(i_60075, NM(74), SITE(90690)); Value t135250 = get(i_60075, NM(72), SITE(90691)); f2470(K_60074, t135248, t135249, t135250, made(SHAPE(1607), {get(T4_60076, NM(197), SITE(90692)), get(T4_60076, NM(195), SITE(90693))})); });
}
return undefined;
}
// q2 66063
Value f9716(double a2_60295, double h4_60296, double x_60289, double d_60291, double k_60293, double b_60290) { 
return listed({Value((x_60289 + ((a2_60295 * d_60291) * k_60293))), Value((b_60290 + (h4_60296 * k_60293)))});
}
// function 67352
Value w9851(const Call& c) { (void)c;   const Value a2_60756 = c.fn->held_()[0]; const Value b_60757 = c.fn->held_()[1];  Value i_60759 = c[0]; 
return Value((num(({ Value t137254 = element(a2_60756, i_60759); add(t137254, element(b_60757, i_60759)); })) / 2.0));
}
// longhouses 68386
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K_61095 = c[0]; Value i_61096 = c[1]; Value T4_61097 = c[2]; 
const Value t137957 = T4_61097; needObject(t137957); Value r_61098 = get(t137957, NM(97), SITE(92344)); Value P14_61099 = ({ const Value t137958[] = {K_61095, get(T4_61097, NM(76), SITE(92345)), add(get(T4_61097, NM(33), SITE(92346)), Value(1.0)), get(T4_61097, NM(191), SITE(92347)), get(T4_61097, NM(195), SITE(92348))}; call(G.pen4_1916, undefined, t137958, uint32_t(5)); }); double n3_61100 = (2.0 + double(i32((num(({ const Value t137959[] = {Value(1.0)}; call(r_61098, undefined, t137959, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t137960 = 0.9; set(get(K_61095, NM(99), SITE(92349)), NM(135), Value(t137960), SITE(92350)); t137960; });
{ double j_61101 = 0.0;
for (; (j_61101 < n3_61100); (j_61101 = (j_61101 + 1.0))) {
{
double a2_61102 = ({ double t137963 = ((j_61101 - (n3_61100 / 2.0)) * 17.0); (t137963 + (5.0 * num(({ const Value t137962[] = {Value((4.0 + j_61101))}; call(r_61098, undefined, t137962, uint32_t(1)); })))); }); double w_61103 = (9.0 + (4.0 * num(({ const Value t137964[] = {Value((8.0 + j_61101))}; call(r_61098, undefined, t137964, uint32_t(1)); })))); double up6_61104 = 1.7; double y_61105 = (1.5 * double(i32(j_61101) & i32(1.0))); Value wood4_61106 = ({ const Value t137965 = T4_61097; ({ const Value t137966[] = {({ Value t137968 = G.TEAK_1955; element(t137968, double(i32((num(({ const Value t137967[] = {Value((12.0 + j_61101))}; call(r_61098, undefined, t137967, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t137965, NM(197), SITE(92351), t137966, uint32_t(1)); }); }); Value l_61107 = Value(array());
{ double e_61108 = 0.0;
for (; (e_61108 <= 5.0); (e_61108 = (e_61108 + 1.0))) {
(void)({ const Value t137970 = l_61107; ({ const Value t137971[] = {listed({listed({Value((a2_61102 + ((w_61103 * e_61108) / 5.0))), Value((y_61105 - 1.0))}), listed({Value((a2_61102 + ((w_61103 * e_61108) / 5.0))), Value((y_61105 + up6_61104))})})}; invoke(t137970, NM(5), SITE(92352), t137971, uint32_t(1)); }); });
} }
(void)({ const Value t137972 = P14_61099; ({ const Value t137973[] = {l_61107, ({ const Value t137974 = T4_61097; ({ const Value t137975[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t137974, NM(197), SITE(92353), t137975, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_61097, NM(191), SITE(92354))))))}; invoke(t137972, NM(205), SITE(92355), t137973, uint32_t(3)); }); });
(void)({ const Value t137976 = P14_61099; ({ const Value t137977[] = {Value(a2_61102), Value((y_61105 + up6_61104)), Value(w_61103), Value(2.1), wood4_61106}; invoke(t137976, NM(204), SITE(92356), t137977, uint32_t(5)); }); });
(void)({ const Value t137978 = P14_61099; ({ const Value t137979[] = {Value((a2_61102 + (w_61103 * 0.4))), Value((y_61105 + up6_61104)), Value(0.9), Value(1.7), ({ const Value t137980[] = {K_61095, ({ const Value t137981[] = {Value((16.0 + j_61101))}; call(r_61098, undefined, t137981, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137980, uint32_t(3)); })}; invoke(t137978, NM(204), SITE(92357), t137979, uint32_t(5)); }); });
(void)({ const Value t137982 = P14_61099; ({ const Value t137983[] = {listed({listed({Value((a2_61102 - 1.5)), Value(((y_61105 + up6_61104) + 1.3))}), listed({Value((a2_61102 + 1.1)), Value(((y_61105 + up6_61104) + 4.9))}), listed({Value(((a2_61102 + w_61103) - 1.1)), Value(((y_61105 + up6_61104) + 4.9))}), listed({Value(((a2_61102 + w_61103) + 1.5)), Value(((y_61105 + up6_61104) + 1.3))})}), ({ const Value t137984 = T4_61097; ({ const Value t137985[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t137984, NM(197), SITE(92358), t137985, uint32_t(1)); }); })}; invoke(t137982, NM(203), SITE(92359), t137983, uint32_t(2)); }); });
if (less(get(T4_61097, NM(191), SITE(92360)), Value(2.2), 1)) {
(void)({ const Value t137986 = P14_61099; ({ const Value t137987[] = {({ const Value t137988 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t137989[] = {Value(function(w9905, "", 1, {Value(a2_61102), Value(w_61103), Value(y_61105), Value(up6_61104)}, 2))}; invoke(t137988, NM(41), SITE(92361), t137989, uint32_t(1)); }); }), ({ const Value t137990 = K_61095; ({ const Value t137991[] = {G.BLACK10_1908, Value(0.16)}; invoke(t137990, NM(188), SITE(92362), t137991, uint32_t(2)); }); }), Value(0.6)}; invoke(t137986, NM(205), SITE(92363), t137987, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lanternshop 71251
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K_62633 = c[0]; Value q2_62634 = c[1]; Value T4_62635 = c[2]; 
Value P14_62636 = ({ const Value t142579[] = {K_62633, get(T4_62635, NM(0), SITE(95280)), get(T4_62635, NM(33), SITE(95281)), get(T4_62635, NM(191), SITE(95282)), get(T4_62635, NM(196), SITE(95283))}; call(G.pen4_1916, undefined, t142579, uint32_t(5)); }); Value f3_62637 = get(T4_62635, NM(134), SITE(95284));
(void)({ const double t142580 = 0.9; set(get(K_62633, NM(99), SITE(95285)), NM(135), Value(t142580), SITE(95286)); t142580; });
(void)({ const Value t142581 = T4_62635; ({ const Value t142582[] = {get(T4_62635, NM(0), SITE(95287)), get(T4_62635, NM(33), SITE(95288)), Value(3.0)}; invoke(t142581, NM(281), SITE(95289), t142582, uint32_t(3)); }); });
(void)({ const Value t142583 = P14_62636; ({ const Value t142584[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t142585[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_62637, undefined, t142585, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62635, NM(191), SITE(95290))))))}; invoke(t142583, NM(205), SITE(95291), t142584, uint32_t(3)); }); });
{ double e_62638 = 0.0;
for (; (e_62638 < 14.0); (e_62638 = (e_62638 + 1.0))) {
{
double a2_62639 = ((-2.6) + (Jmod(e_62638, 7.0) * 0.86)); double b_62640 = ((e_62638 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t142587[] = {K_62633, P14_62636, Value(a2_62639), Value(b_62640), ({ Value t142590 = G.NEON3_1911; element(t142590, ({ Value t142589 = G.SILK_2004; element(t142589, Jmod(double(i32(num(({ double t142588 = (e_62638 * 5.0); add(Value(t142588), get(q2_62634, NM(78), SITE(95292))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t142591 = T4_62635; ({ const Value t142592[] = {Value(e_62638)}; invoke(t142591, NM(97), SITE(95293), t142592, uint32_t(1)); }); })))))}; call(G.silk_2006, undefined, t142587, uint32_t(6)); });
}
} }
(void)({ const Value t142593 = K_62633; ({ const Value t142594[] = {Value((num(get(q2_62634, NM(81), SITE(95294))) - 0.9)), Value((num(get(q2_62634, NM(74), SITE(95295))) - 0.3)), ({ Obj* t142595 = object(3); copyInto(t142595, ({ const Value t142596 = K_62633; ({ const Value t142597[] = {get(q2_62634, NM(78), SITE(95296))}; invoke(t142596, NM(323), SITE(95297), t142597, uint32_t(1)); }); })); t142595->put(NM(84), TX(847)); t142595->put(NM(85), Value(1.0)); Value{t142595}; })}; invoke(t142593, NM(96), SITE(95298), t142594, uint32_t(3)); }); });
(void)({ const Value t142598 = K_62633; ({ const Value t142599[] = {add(get(q2_62634, NM(81), SITE(95299)), Value(1.2)), Value((num(get(q2_62634, NM(74), SITE(95300))) - 0.3)), ({ Obj* t142600 = object(3); copyInto(t142600, ({ const Value t142601 = K_62633; ({ const Value t142602[] = {add(get(q2_62634, NM(78), SITE(95301)), Value(1.0))}; invoke(t142601, NM(323), SITE(95302), t142602, uint32_t(1)); }); })); t142600->put(NM(84), TX(847)); t142600->put(NM(85), Value((-1.0))); Value{t142600}; })}; invoke(t142598, NM(96), SITE(95303), t142599, uint32_t(3)); }); });
(void)({ const Value t142603[] = {K_62633, P14_62636, Value(0.15), Value(0.7), ({ Value t142605 = G.NEON3_1911; element(t142605, ({ Value t142604 = G.SILK_2004; element(t142604, Jmod(double(i32(num(get(q2_62634, NM(78), SITE(95304)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2006, undefined, t142603, uint32_t(6)); });
return undefined;
}
// rift 71669
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value X_62932 = c[0]; Value z_62933 = c[1]; Value base9_62934 = c[2]; Value k_62935 = c[3]; Value sd_62936 = c[4]; 
Value n3_62937 = ({ const Value t143342[] = {sd_62936, k_62935, X_62932, z_62933}; call(G.roll_2031, undefined, t143342, uint32_t(4)); }); double h4_62938 = ({ double t143347 = (num(base9_62934) - ({ double t143344 = G.LAKE_2035; (t143344 * num(({ const Value t143343[] = {z_62933, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t143343, uint32_t(3)); }))); })); (t143347 + (less(z_62933, Value(700.0), 0) ? ({ double t143346 = (2.6 * num(n3_62937)); (t143346 * num(({ const Value t143345[] = {z_62933, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t143345, uint32_t(3)); }))); }) : (3.0 * num(n3_62937)))); });
if (less(z_62933, Value(3400.0), 0)) {
return Value(h4_62938);
}
Value w_62939 = ({ const Value t143348[] = {sd_62936, add(k_62935, Value(300.0)), Value((num(X_62932) / ((num(z_62933) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t143348, uint32_t(3)); }); Value cut3_62940 = ({ const Value t143349[] = {sd_62936, add(k_62935, Value(320.0)), Value((num(X_62932) / ((num(z_62933) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t143349, uint32_t(3)); }); Value step3_62941 = ({ const Value t143350[] = {({ const Value t143351[] = {sd_62936, add(k_62935, Value(330.0)), Value((num(X_62932) / 5200.0))}; call(G.noise_30, undefined, t143351, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t143350, uint32_t(3)); }); double wall4_62942 = (less(z_62933, Value(6500.0), 0) ? 0.0 : (less(z_62933, Value(12000.0), 0) ? (num(step3_62941) * ({ double t143354 = (470.0 + (60.0 * num(({ const Value t143352[] = {cut3_62940, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t143352, uint32_t(3)); })))); (t143354 - (210.0 * num(({ const Value t143353[] = {Value((-num(cut3_62940))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t143353, uint32_t(3)); })))); })) : ({ double t143357 = (1120.0 - (160.0 * num(({ const Value t143355[] = {Value((-num(cut3_62940))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t143355, uint32_t(3)); })))); (t143357 + (70.0 * num(({ const Value t143356[] = {cut3_62940, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t143356, uint32_t(3)); })))); }))); double cone5_62943 = ((less(z_62933, Value(6000.0), 1) && less(z_62933, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_62932) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t143359 = (h4_62938 + Jmax((wall4_62942 * ({ double t143358 = (0.92 + (0.16 * num(w_62939))); (t143358 + (0.06 * num(n3_62937))); })), cone5_62943)); (t143359 + (less(z_62933, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_62937))) : 0.0)); }));
}
// faded 72785
Value w10209(const Call& c) { (void)c;     Value K_63500 = c[0]; Value a2_63501 = c[1]; Value f3_63502 = c[2]; 
Value g_63503 = get(get(K_63500, NM(99), SITE(96775)), NM(151), SITE(96776));
(void)({ Value t145100 = get(K_63500, NM(99), SITE(96777)); ({ const double t145099 = (num(g_63503) * num(a2_63501)); set(t145100, NM(151), Value(t145099), SITE(96778)); t145099; }); });
(void)call(f3_63502, undefined, nullptr, uint32_t(0));
(void)({ const Value t145101 = g_63503; set(get(K_63500, NM(99), SITE(96779)), NM(151), t145101, SITE(96780)); t145101; });
return undefined;
}
// helmets 74510
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63940 = c[0]; 
const Value t146036 = S37_63940; needObject(t146036); Value P14_63941 = get(t146036, NM(601), SITE(97330)); Value mat5_63942 = get(t146036, NM(197), SITE(97331));
(void)({ const Value t146037 = P14_63941; ({ const Value t146038[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t146039[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_63942, undefined, t146039, uint32_t(1)); }), get(S37_63940, NM(781), SITE(97332))}; invoke(t146037, NM(205), SITE(97333), t146038, uint32_t(3)); }); });
{ double k_63943 = 0.0;
for (; (k_63943 < 3.0); (k_63943 = (k_63943 + 1.0))) {
(void)({ const Value t146041 = P14_63941; ({ const Value t146042[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_63943 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_63943 * 0.6)))})})}), ({ const Value t146043[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_63942, undefined, t146043, uint32_t(1)); }), get(S37_63940, NM(781), SITE(97334))}; invoke(t146041, NM(205), SITE(97335), t146042, uint32_t(3)); }); });
} }
(void)({ const Value t146044 = S37_63940; ({ const Value t146045[] = {Value(function(w10333, "", 0, {S37_63940, P14_63941, mat5_63942}, 2))}; invoke(t146044, NM(1003), SITE(97336), t146045, uint32_t(1)); }); });
(void)({ const Value t146046[] = {S37_63940, Value(2.5)}; call(G.seller2_2092, undefined, t146046, uint32_t(2)); });
(void)({ const Value t146047[] = {S37_63940, listed({Value(0.4)})}; call(G.buyers2_2093, undefined, t146047, uint32_t(2)); });
if (less(({ const Value t146048 = S37_63940; ({ const Value t146049[] = {Value(3.0)}; invoke(t146048, NM(97), SITE(97337), t146049, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146050[] = {S37_63940, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5524, undefined, t146050, uint32_t(5)); });
}
return undefined;
}
// species 75236
Value w10408(const Call& c) { (void)c;     Value r_64219 = c[0]; 
return (less(r_64219, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : (less(r_64219, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(7.0), Value(12.0)})));
}
// function 76191
Value w10467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64411 = c.fn->held_()[0];  Value _2_64412 = c[0]; Value e_64413 = c[1]; 
double a2_64414 = ((((num(e_64413) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_64415 = ({ double t146934 = (1.0 + ((0.13 * (num(({ const Value t146933[] = {s2_64411, e_64413, Value(21.0)}; call(G.hash_29, undefined, t146933, uint32_t(3)); })) - 0.5)) * 2.0)); (t146934 - (truthy(double(i32(num(e_64413)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_64414) * 1.12) * k_64415)), Value((0.92 + ((std::sin(a2_64414) * 1.08) * k_64415)))});
}
// marina 76610
Value w10496(const Call& c) { Globals& G = *now_; (void)c;     Value K_64698 = c[0]; Value i_64699 = c[1]; Value T4_64700 = c[2]; 
const Value t147741 = T4_64700; needObject(t147741); Value r_64701 = get(t147741, NM(97), SITE(98295)); const Value t147742 = K_64698; needObject(t147742); Value c2_64702 = get(t147742, NM(99), SITE(98296)); Value L2_64703 = get(t147742, NM(190), SITE(98297)); Value time_64704 = get(t147742, NM(94), SITE(98298)); Value P14_64705 = ({ const Value t147743[] = {K_64698, i_64699, T4_64700}; call(G.float_2155, undefined, t147743, uint32_t(3)); }); Value mat5_64706 = ({ const Value t147744[] = {K_64698}; call(G.near6_1913, undefined, t147744, uint32_t(1)); });
{ double e_64707 = 8.0;
for (; (e_64707 >= 0.0); (e_64707 = (e_64707 - 1.0))) {
{
Value x_64708 = ({ double t147747 = ((-21.0) + (e_64707 * 5.4)); add(Value(t147747), ({ const Value t147746[] = {Value(e_64707)}; call(r_64701, undefined, t147746, uint32_t(1)); })); }); double b_64709 = (0.12 * std::sin(({ double t147748 = (num(time_64704) * 0.9); (t147748 + e_64707); }))); bool sail_64710 = less(({ const Value t147749[] = {Value((20.0 + e_64707))}; call(r_64701, undefined, t147749, uint32_t(1)); }), Value(0.4), 0); Value col_64711 = ({ const Value t147750[] = {(truthy(Jmod(e_64707, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t147751 = G.TRIM_2147; element(t147751, Jmod(e_64707, 5.0)); }))}; call(mat5_64706, undefined, t147750, uint32_t(1)); });
Value B_2_64712 = ({ const Value t147752[] = {K_64698, ({ const Value t147753 = P14_64705; ({ const Value t147754[] = {Value(0.0)}; invoke(t147753, NM(76), SITE(98299), t147754, uint32_t(1)); }); }), ({ const Value t147755 = P14_64705; ({ const Value t147756[] = {Value(b_64709)}; invoke(t147755, NM(198), SITE(98300), t147756, uint32_t(1)); }); }), get(P14_64705, NM(191), SITE(98301)), get(P14_64705, NM(196), SITE(98302))}; call(G.pen4_1916, undefined, t147752, uint32_t(5)); });
(void)({ const Value t147757[] = {K_64698, B_2_64712, x_64708, Value(6.4), col_64711, made(SHAPE(470), {Value(1.0)})}; call(G.boat2_2140, undefined, t147757, uint32_t(6)); });
if (sail_64710) {
(void)({ const Value t147758 = B_2_64712; ({ const Value t147759[] = {listed({listed({listed({x_64708, Value(1.2)}), listed({x_64708, Value((11.0 + (3.0 * num(({ const Value t147760[] = {Value((30.0 + e_64707))}; call(r_64701, undefined, t147760, uint32_t(1)); })))))})}), listed({listed({x_64708, Value(2.3)}), listed({Value((num(x_64708) - 2.6)), Value(2.4)})})}), ({ const Value t147761 = K_64698; ({ const Value t147762[] = {({ const Value t147763 = K_64698; ({ const Value t147764[] = {({ const Value t147765 = get(K_64698, NM(190), SITE(98303)); ({ const Value t147766[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t147765, NM(229), SITE(98304), t147766, uint32_t(1)); }); }), get(K_64698, NM(195), SITE(98305)), Value(0.3)}; invoke(t147763, NM(189), SITE(98306), t147764, uint32_t(3)); }); })}; invoke(t147761, NM(188), SITE(98307), t147762, uint32_t(1)); }); }), Value(1.0)}; invoke(t147758, NM(205), SITE(98308), t147759, uint32_t(3)); }); });
} else {
{
(void)({ const Value t147767 = B_2_64712; ({ const Value t147768[] = {listed({listed({Value((num(x_64708) - 1.4)), Value(1.2)}), listed({Value((num(x_64708) - 1.1)), Value(2.7)}), listed({add(x_64708, Value(0.8)), Value(2.7)}), listed({add(x_64708, Value(1.5)), Value(1.2)})}), ({ const Value t147769[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_64706, undefined, t147769, uint32_t(1)); })}; invoke(t147767, NM(203), SITE(98309), t147768, uint32_t(2)); }); });
(void)({ const Value t147770 = B_2_64712; ({ const Value t147771[] = {listed({listed({Value((num(x_64708) - 0.9)), Value(1.7)}), listed({Value((num(x_64708) - 0.8)), Value(2.4)}), listed({add(x_64708, Value(0.7)), Value(2.4)}), listed({add(x_64708, Value(1.0)), Value(1.7)})}), ({ const Value t147772 = K_64698; ({ const Value t147773[] = {({ const Value t147774 = K_64698; ({ const Value t147775[] = {({ const Value t147776 = L2_64703; ({ const Value t147777[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t147776, NM(229), SITE(98310), t147777, uint32_t(1)); }); }), G.WARM14_2143, Value((0.5 * num(get(L2_64703, NM(179), SITE(98311)))))}; invoke(t147774, NM(189), SITE(98312), t147775, uint32_t(3)); }); })}; invoke(t147772, NM(188), SITE(98313), t147773, uint32_t(1)); }); }), Value(false)}; invoke(t147770, NM(203), SITE(98314), t147771, uint32_t(3)); }); });
if (truthy(double(i32(e_64707) & i32(1.0)))) {
(void)({ const Value t147778 = B_2_64712; ({ const Value t147779[] = {listed({listed({listed({Value((num(x_64708) - 0.8)), Value(2.7)}), listed({Value((num(x_64708) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_64708) - 0.2)), Value(2.7)}), listed({Value((num(x_64708) - 2.0)), Value(6.4)})})}), ({ const Value t147780 = K_64698; ({ const Value t147781[] = {get(K_64698, NM(195), SITE(98315)), Value(0.7)}; invoke(t147780, NM(188), SITE(98316), t147781, uint32_t(2)); }); }), Value(0.8)}; invoke(t147778, NM(205), SITE(98317), t147779, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t147782 = P14_64705; ({ const Value t147783[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t147784[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_64706, undefined, t147784, uint32_t(1)); })}; invoke(t147782, NM(204), SITE(98318), t147783, uint32_t(5)); }); });
(void)({ const Value t147785 = P14_64705; ({ const Value t147786[] = {({ const Value t147787 = global(NM(126), SITE(98319)); ({ const Value t147788[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10497, "", 2, {}, 2))}; invoke(t147787, NM(127), SITE(98320), t147788, uint32_t(2)); }); }), ({ const Value t147789[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_64706, undefined, t147789, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_64705, NM(191), SITE(98321))))))}; invoke(t147785, NM(205), SITE(98322), t147786, uint32_t(3)); }); });
(void)({ const Value t147790 = P14_64705; ({ const Value t147791[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t147792[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_64706, undefined, t147792, uint32_t(1)); })}; invoke(t147790, NM(204), SITE(98323), t147791, uint32_t(5)); }); });
(void)({ const Value t147793 = P14_64705; ({ const Value t147794[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t147795[] = {element(G.TIN3_2151, 0.0)}; call(mat5_64706, undefined, t147795, uint32_t(1)); })}; invoke(t147793, NM(203), SITE(98324), t147794, uint32_t(2)); }); });
(void)({ const Value t147796 = P14_64705; ({ const Value t147797[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t147798[] = {K_64698, ({ const Value t147799[] = {Value(3.0)}; call(r_64701, undefined, t147799, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147798, uint32_t(2)); })}; invoke(t147796, NM(204), SITE(98325), t147797, uint32_t(5)); }); });
(void)({ const Value t147800 = P14_64705; ({ const Value t147801[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t147802[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_64706, undefined, t147802, uint32_t(1)); })}; invoke(t147800, NM(204), SITE(98326), t147801, uint32_t(5)); }); });
(void)({ const Value t147803 = P14_64705; ({ const Value t147804[] = {TX(7464), Value(20.0), Value(2.92), Value(0.5), ({ const Value t147805 = K_64698; ({ const Value t147806[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t147805, NM(188), SITE(98327), t147806, uint32_t(1)); }); })}; invoke(t147803, NM(60), SITE(98328), t147804, uint32_t(5)); }); });
(void)({ const Value t147807[] = {K_64698, P14_64705, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_1911, NM(1498), SITE(98329)), Value(1.2)}; call(G.tube4_1918, undefined, t147807, uint32_t(5)); });
{ double e_64715 = 0.0;
for (; (e_64715 < 3.0); (e_64715 = (e_64715 + 1.0))) {
if (less(({ const Value t147809[] = {Value((50.0 + e_64715))}; call(r_64701, undefined, t147809, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t147810 = K_64698; ({ const Value t147811[] = {TX(783), Value(({ double t147812 = (num(get(i_64699, NM(81), SITE(98330))) - 20.0); (t147812 + (e_64715 * 12.0)); })), get(i_64699, NM(74), SITE(98331)), made(SHAPE(1660), {({ const Value t147813 = P14_64705; ({ const Value t147814[] = {Value(1.7)}; invoke(t147813, NM(198), SITE(98332), t147814, uint32_t(1)); }); }), Value((less(({ const Value t147815[] = {Value((54.0 + e_64715))}; call(r_64701, undefined, t147815, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7465)})}; invoke(t147810, NM(914), SITE(98333), t147811, uint32_t(4)); }); });
}
} }
(void)({ const Value t147816[] = {K_64698, P14_64705, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147816, uint32_t(4)); });
return undefined;
}
// cabrio 77380
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65232 = c[0]; Value q2_65233 = c[1]; Value T4_65234 = c[2]; 
Value old2_65235 = ({ const Value t149557 = T4_65234; ({ const Value t149558[] = {Value(1.0)}; invoke(t149557, NM(97), SITE(99393), t149558, uint32_t(1)); }); });
(void)({ const Value t149559[] = {K_65232, made(SHAPE(415), {(less(old2_65235, Value(0.4), 0) ? TX(191) : Value((less(old2_65235, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_65233, NM(81), SITE(99394)), Value(1.0), Value(0.0), Value(5.0), ({ Value t149560 = G.COATS4_2158; element(t149560, double(i32(num(get(q2_65233, NM(78), SITE(99395)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65233, NM(74), SITE(99396))) - 0.6)), (less(get(q2_65233, NM(74), SITE(99399)), Value(52.0), 0) ? get(get(K_65232, NM(90), SITE(99397)), NM(338), SITE(99398)) : Value(function(w10563, "", 1, {K_65232, q2_65233}, 2)))}; call(G.park_2157, undefined, t149559, uint32_t(4)); });
if (less(({ const Value t149561 = T4_65234; ({ const Value t149562[] = {Value(2.0)}; invoke(t149561, NM(97), SITE(99400), t149562, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t149563 = K_65232; ({ const Value t149564[] = {Value((num(get(q2_65233, NM(81), SITE(99401))) - 3.0)), get(q2_65233, NM(74), SITE(99402)), ({ Obj* t149565 = object(3); copyInto(t149565, ({ const Value t149566 = K_65232; ({ const Value t149567[] = {get(q2_65233, NM(78), SITE(99403))}; invoke(t149566, NM(323), SITE(99404), t149567, uint32_t(1)); }); })); t149565->put(NM(10), TX(607)); t149565->put(NM(85), Value(1.0)); Value{t149565}; })}; invoke(t149563, NM(96), SITE(99405), t149564, uint32_t(3)); }); });
}
return undefined;
}
// trailerpark 79655
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value K_66369 = c[0]; Value i_66370 = c[1]; Value T4_66371 = c[2]; 
Value P14_66372 = ({ const Value t152976[] = {K_66369, T4_66371}; call(G.P04_2217, undefined, t152976, uint32_t(2)); }); const Value t152977 = T4_66371; needObject(t152977); Value mat5_66373 = get(t152977, NM(197), SITE(101355)); Value r_66374 = get(t152977, NM(97), SITE(101356));
{ double e_66375 = 0.0;
for (; (e_66375 < 5.0); (e_66375 = (e_66375 + 1.0))) {
{
double a2_66376 = ((-48.0) + (e_66375 * 20.0)); double k_66377 = Jmod(num(({ Value t152979 = get(i_66370, NM(72), SITE(101357)); add(t152979, Value(e_66375)); })), 4.0); Value q2_66378 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_66377); double w_66379 = (13.0 + (2.0 * num(({ const Value t152980[] = {Value(e_66375)}; call(r_66374, undefined, t152980, uint32_t(1)); }))));
if (truthy(({ const bool t152981 = (k_66377 == 2.0); !t152981 ? Value(t152981) : Value(double(i32(e_66375) & i32(1.0))); }))) {
{
(void)({ const Value t152982 = P14_66372; ({ const Value t152983[] = {listed({listed({Value(a2_66376), Value(0.7)}), listed({Value((a2_66376 - 0.8)), Value(2.9), Value((a2_66376 + 2.0)), Value(3.2)}), listed({Value((a2_66376 + 7.0)), Value(3.4)}), listed({Value((a2_66376 + 10.0)), Value(3.2), Value((a2_66376 + 9.0)), Value(0.7)})}), ({ const Value t152984[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_66373, undefined, t152984, uint32_t(1)); })}; invoke(t152982, NM(456), SITE(101358), t152983, uint32_t(2)); }); });
(void)({ const Value t152985 = P14_66372; ({ const Value t152986[] = {Value((a2_66376 + 4.4)), Value(0.5), Value(0.45), ({ const Value t152987[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_66373, undefined, t152987, uint32_t(1)); })}; invoke(t152985, NM(207), SITE(101359), t152986, uint32_t(4)); }); });
(void)({ const Value t152988 = P14_66372; ({ const Value t152989[] = {listed({listed({listed({Value((a2_66376 + 9.0)), Value(0.8)}), listed({Value((a2_66376 + 11.0)), Value(0.7)})})}), ({ const Value t152990[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_66373, undefined, t152990, uint32_t(1)); }), Value(1.4)}; invoke(t152988, NM(205), SITE(101360), t152989, uint32_t(3)); }); });
for (Walk t152991(listed({Value(1.4), Value(6.0)})); t152991.next();) { Value x_66380 = t152991.now();
(void)({ const Value t152992 = P14_66372; ({ const Value t152993[] = {add(Value(a2_66376), x_66380), Value(1.7), Value(1.8), Value(0.9), ({ const Value t152994[] = {K_66369, ({ const Value t152995[] = {add(Value(e_66375), x_66380)}; call(r_66374, undefined, t152995, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152994, uint32_t(2)); })}; invoke(t152992, NM(204), SITE(101361), t152993, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t152996 = P14_66372; ({ const Value t152997[] = {Value(a2_66376), Value(0.7), Value(w_66379), Value(2.7), ({ const Value t152998[] = {q2_66378}; call(mat5_66373, undefined, t152998, uint32_t(1)); })}; invoke(t152996, NM(204), SITE(101362), t152997, uint32_t(5)); }); });
(void)({ const Value t152999 = P14_66372; ({ const Value t153000[] = {Value(a2_66376), Value(1.0), Value(w_66379), Value(0.7), ({ const Value t153001[] = {({ Value t153003 = G.TRIMS_2255; element(t153003, Jmod(num(({ double t153002 = e_66375; add(Value(t153002), get(i_66370, NM(72), SITE(101363))); })), 4.0)); })}; call(mat5_66373, undefined, t153001, uint32_t(1)); }), Value(false)}; invoke(t152999, NM(204), SITE(101364), t153000, uint32_t(6)); }); });
(void)({ const Value t153004 = P14_66372; ({ const Value t153005[] = {listed({listed({Value((a2_66376 - 0.3)), Value(3.3)}), listed({Value((a2_66376 + 0.3)), Value(3.8)}), listed({Value(((a2_66376 + w_66379) - 0.3)), Value(3.8)}), listed({Value(((a2_66376 + w_66379) + 0.3)), Value(3.3)})}), ({ const Value t153006[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_66373, undefined, t153006, uint32_t(1)); })}; invoke(t153004, NM(203), SITE(101365), t153005, uint32_t(2)); }); });
if (less(get(P14_66372, NM(191), SITE(101366)), Value(3.0), 1)) {
(void)({ const Value t153007 = P14_66372; ({ const Value t153008[] = {({ const Value t153009[] = {P14_66372, Value(a2_66376), Value((a2_66376 + w_66379)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2257, undefined, t153009, uint32_t(6)); }), ({ const Value t153010[] = {K_66369, Value(0.2)}; call(G.dark2_2219, undefined, t153010, uint32_t(2)); }), Value(1.0)}; invoke(t153007, NM(205), SITE(101367), t153008, uint32_t(3)); }); });
}
for (Walk t153011(listed({Value(0.06), Value(0.3), Value(0.74)})); t153011.next();) { Value u_66381 = t153011.now();
{
(void)({ const Value t153012 = P14_66372; ({ const Value t153013[] = {Value((a2_66376 + (w_66379 * num(u_66381)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t153014[] = {K_66369, ({ const Value t153015[] = {get(i_66370, NM(72), SITE(101368)), Value(e_66375), Value(double(i32((num(u_66381) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t153015, uint32_t(3)); })}; call(G.pane3_1915, undefined, t153014, uint32_t(2)); })}; invoke(t153012, NM(204), SITE(101369), t153013, uint32_t(5)); }); });
if (less(({ const Value t153016[] = {Value(({ double t153017 = (e_66375 * 3.0); (t153017 + (num(u_66381) * 10.0)); }))}; call(r_66374, undefined, t153016, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153018 = P14_66372; ({ const Value t153019[] = {listed({listed({Value(((a2_66376 + (w_66379 * num(u_66381))) - 0.1)), Value(3.1)}), listed({Value(((a2_66376 + (w_66379 * num(u_66381))) - 0.5)), Value(2.6)}), listed({Value(((a2_66376 + (w_66379 * num(u_66381))) + 2.2)), Value(2.6)}), listed({Value(((a2_66376 + (w_66379 * num(u_66381))) + 1.8)), Value(3.1)})}), ({ const Value t153020[] = {({ Value t153023 = G.SHADE_2149; element(t153023, Jmod(num(({ Value t153022 = ({ double t153021 = e_66375; add(Value(t153021), get(i_66370, NM(72), SITE(101370))); }); add(t153022, Value(double(i32((num(u_66381) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_66373, undefined, t153020, uint32_t(1)); })}; invoke(t153018, NM(203), SITE(101371), t153019, uint32_t(2)); }); });
}
}
}
(void)({ const Value t153024 = P14_66372; ({ const Value t153025[] = {Value((a2_66376 + (w_66379 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t153026[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_66373, undefined, t153026, uint32_t(1)); })}; invoke(t153024, NM(204), SITE(101372), t153025, uint32_t(5)); }); });
(void)({ const Value t153027 = P14_66372; ({ const Value t153028[] = {listed({listed({Value((a2_66376 + (w_66379 * 0.5))), Value(0.7)}), listed({Value(((a2_66376 + (w_66379 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_66376 + (w_66379 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_66376 + (w_66379 * 0.62))), Value(0.7)})}), ({ const Value t153029[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_66373, undefined, t153029, uint32_t(1)); })}; invoke(t153027, NM(203), SITE(101373), t153028, uint32_t(2)); }); });
}
}
(void)({ const Value t153030 = P14_66372; ({ const Value t153031[] = {listed({listed({listed({Value(((a2_66376 + w_66379) + 0.4)), Value(0.0)}), listed({Value(((a2_66376 + w_66379) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_66376 + w_66379) + 3.0)), Value(0.0)}), listed({Value(((a2_66376 + w_66379) + 3.0)), Value(2.4)})})}), ({ const Value t153032[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_66373, undefined, t153032, uint32_t(1)); }), Value(1.2)}; invoke(t153030, NM(205), SITE(101374), t153031, uint32_t(3)); }); });
(void)({ const Value t153033 = P14_66372; ({ const Value t153034[] = {listed({listed({Value(((a2_66376 + w_66379) - 0.2)), Value(2.9)}), listed({Value(((a2_66376 + w_66379) + 3.4)), Value(2.5)}), listed({Value(((a2_66376 + w_66379) + 3.4)), Value(2.3)}), listed({Value(((a2_66376 + w_66379) - 0.2)), Value(2.6)})}), ({ const Value t153035[] = {({ Value t153037 = G.SHADE_2149; element(t153037, Jmod(num(({ double t153036 = (e_66375 * 2.0); add(Value(t153036), get(i_66370, NM(72), SITE(101375))); })), 6.0)); })}; call(mat5_66373, undefined, t153035, uint32_t(1)); })}; invoke(t153033, NM(203), SITE(101376), t153034, uint32_t(2)); }); });
if (less(({ const Value t153038[] = {Value((30.0 + e_66375))}; call(r_66374, undefined, t153038, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153039[] = {P14_66372, Value(((a2_66376 + w_66379) + 1.6)), ({ const Value t153040[] = {({ Value t153041 = G.SHADE_2149; element(t153041, e_66375); })}; call(mat5_66373, undefined, t153040, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2189, undefined, t153039, uint32_t(4)); });
if (truthy(({ const Value t153042[] = {K_66369}; call(G.day13_2222, undefined, t153042, uint32_t(1)); }))) {
(void)({ const Value t153043 = K_66369; ({ const Value t153044[] = {add(add(add(get(i_66370, NM(81), SITE(101377)), Value(a2_66376)), Value(w_66379)), Value(2.6)), Value((num(get(i_66370, NM(74), SITE(101378))) - 1.0)), ({ Obj* t153045 = object(3); copyInto(t153045, ({ const Value t153046 = K_66369; ({ const Value t153047[] = {({ Value t153048 = get(i_66370, NM(72), SITE(101379)); add(t153048, Value(e_66375)); })}; invoke(t153046, NM(323), SITE(101380), t153047, uint32_t(1)); }); })); t153045->put(NM(84), (less(({ const Value t153049[] = {Value((40.0 + e_66375))}; call(r_66374, undefined, t153049, uint32_t(1)); }), Value(0.5), 0) ? TX(48) : TX(940))); t153045->put(NM(85), Value((-1.0))); Value{t153045}; })}; invoke(t153043, NM(96), SITE(101381), t153044, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t153050[] = {Value((50.0 + e_66375))}; call(r_66374, undefined, t153050, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_66382 = 0.0;
for (; (p_66382 < 2.0); (p_66382 = (p_66382 + 1.0))) {
{
double x_66383 = ((a2_66376 + 2.0) + (p_66382 * 1.1));
(void)({ const Value t153052 = P14_66372; ({ const Value t153053[] = {listed({listed({listed({Value(x_66383), Value(0.0)}), listed({Value((x_66383 + 0.04)), Value(0.6)})})}), ({ const Value t153054[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_66373, undefined, t153054, uint32_t(1)); }), Value(0.9)}; invoke(t153052, NM(205), SITE(101382), t153053, uint32_t(3)); }); });
(void)({ const Value t153055 = P14_66372; ({ const Value t153056[] = {listed({listed({Value((x_66383 - 0.3)), Value(0.62)}), listed({Value(x_66383), Value(0.98), Value((x_66383 + 0.3)), Value(0.7)}), listed({Value((x_66383 + 0.1)), Value(0.5), Value((x_66383 - 0.3)), Value(0.62)})}), ({ const Value t153057[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_66373, undefined, t153057, uint32_t(1)); })}; invoke(t153055, NM(456), SITE(101383), t153056, uint32_t(2)); }); });
(void)({ const Value t153058 = P14_66372; ({ const Value t153059[] = {listed({listed({listed({Value((x_66383 + 0.28)), Value(0.72)}), listed({Value((x_66383 + 0.36)), Value(1.1)}), listed({Value((x_66383 + 0.5)), Value(1.0)})})}), ({ const Value t153060[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_66373, undefined, t153060, uint32_t(1)); }), Value(1.4)}; invoke(t153058, NM(205), SITE(101384), t153059, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_66375) & i32(1.0)))) {
(void)({ double t153064 = (9.0 + (3.0 * num(({ const Value t153061[] = {Value((60.0 + e_66375))}; call(r_66374, undefined, t153061, uint32_t(1)); })))); Value t153065 = ({ Value t153062 = get(i_66370, NM(72), SITE(101385)); add(t153062, Value(e_66375)); }); f2761(K_66369, P14_66372, Value((a2_66376 - 2.6)), Value(t153064), t153065, ({ const Value t153063[] = {G.LEAF2_2213}; call(mat5_66373, undefined, t153063, uint32_t(1)); }), TX(1916)); });
}
}
} }
(void)({ const Value t153066[] = {K_66369, P14_66372, ({ const Value t153067 = global(NM(126), SITE(101386)); ({ const Value t153068[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w10737, "", 2, {}, 2))}; invoke(t153067, NM(127), SITE(101387), t153068, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(1.4)}; call(G.lampRow_1966, undefined, t153066, uint32_t(6)); });
return undefined;
}
// row3 81541
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value x_67039 = c[0]; Value n3_67040 = c[1]; Value t154719 = c[2]; if (t154719.undef()) t154719 = Value(G.ROOM9_2313); Value d_67041 = t154719; 
return ({ const Value t154720 = global(NM(126), SITE(102384)); ({ const Value t154721[] = {made(SHAPE(9), {add(n3_67040, Value(1.0))}), Value(function(w10903, "", 2, {x_67039, d_67041}, 2))}; invoke(t154720, NM(127), SITE(102385), t154721, uint32_t(2)); }); });
}
// line 82691
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67690 = c[0]; Value w_67691 = c[1]; 
for (Walk t155933(listed({Value((-1.0)), Value(1.0)})); t155933.next();) { Value s2_67692 = t155933.now();
{
(void)({ const Value t155934 = B8_67690; ({ const Value t155935[] = {listed({listed({Value(((num(s2_67692) * num(w_67691)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_67692) * num(w_67691)) / 2.0)), Value(2.1)})}), G.POST_2397, Value(0.1)}; invoke(t155934, NM(195), SITE(102993), t155935, uint32_t(3)); }); });
(void)({ const Value t155936 = B8_67690; ({ const Value t155937[] = {listed({listed({Value((((num(s2_67692) * num(w_67691)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_67692) * num(w_67691)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2397, Value(0.08)}; invoke(t155936, NM(195), SITE(102994), t155937, uint32_t(3)); }); });
}
}
(void)({ const Value t155938 = B8_67690; ({ const Value t155939[] = {listed({listed({Value(((-num(w_67691)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_67691) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t155938, NM(195), SITE(102995), t155939, uint32_t(3)); }); });
return undefined;
}
// lawn 82946
Value w11065(const Call& c) { (void)c;     Value E2_67829 = c[0]; 
if (less(get(E2_67829, NM(891), SITE(103217)), Value(0.25), 0)) {
return undefined;
}
Value p_67830 = listed({TX(1130), TX(906), TX(1199), TX(1130), TX(7719)});
{ double k_67831 = 0.0;
for (; (k_67831 < 4.0); (k_67831 = (k_67831 + 1.0))) {
if (less(({ const Value t156324 = E2_67829; ({ const Value t156325[] = {Value((5.0 + k_67831))}; invoke(t156324, NM(97), SITE(103218), t156325, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t156326 = E2_67829; ({ const Value t156327[] = {Value((1.0 + k_67831)), Value(((-2.4) + (k_67831 * 1.5))), made(SHAPE(1700), {element(p_67830, Jmod((({ double t156328 = k_67831; (t156328 + Jmod(num(get(E2_67829, NM(78), SITE(103219))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_67831) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t156326, NM(877), SITE(103220), t156327, uint32_t(3)); }); });
}
} }
return undefined;
}
// icecream 83110
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67910 = c[0]; 
(void)({ const Value t156540 = E2_67910; ({ const Value t156541[] = {Value(2.0)}; invoke(t156540, NM(1559), SITE(103385), t156541, uint32_t(1)); }); });
if (less(get(E2_67910, NM(891), SITE(103386)), Value(0.25), 1)) {
{
(void)({ const Value t156542 = E2_67910; ({ const Value t156543[] = {Value(1.0), Value((-2.1)), made(SHAPE(2), {TX(47), Value(1.0)})}; invoke(t156542, NM(877), SITE(103387), t156543, uint32_t(3)); }); });
(void)({ const Value t156544[] = {E2_67910, Value(2.0), Value((-2.9)), made(SHAPE(2), {TX(772), Value(1.0)})}; call(G.kid2_2403, undefined, t156544, uint32_t(4)); });
(void)({ const Value t156545 = E2_67910; ({ const Value t156546[] = {Value(3.0), Value(2.4), made(SHAPE(1693), {TX(936), TX(529), Value(1.0), Value(0.0)})}; invoke(t156545, NM(877), SITE(103388), t156546, uint32_t(3)); }); });
}
}
return undefined;
}
// onto3 86049
Value w11215(const Call& c) { (void)c;     Value B8_68319 = c[0]; Value f3_68320 = c[1]; 
const Value t157328 = B8_68319; needObject(t157328); Value c2_68321 = get(t157328, NM(99), SITE(103849));
(void)({ const Value t157329 = c2_68321; invoke(t157329, NM(54), SITE(103850), nullptr, uint32_t(0)); });
(void)({ const Value t157330 = c2_68321; ({ const Value t157331[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t157330, NM(128), SITE(103851), t157331, uint32_t(2)); }); });
{ Finally fin_157332([&] {
(void)({ const Value t157333 = c2_68321; invoke(t157333, NM(61), SITE(103852), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t157334[] = {c2_68321}; call(f3_68320, undefined, t157334, uint32_t(1)); });
}
}
return undefined;
}
// printer 86180
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_68385 = c[0]; Value i_68386 = c[1]; Value T4_68387 = c[2]; 
Value P14_68388 = ({ const Value t157455[] = {K_68385, i_68386, T4_68387}; call(G.begin2_2574, undefined, t157455, uint32_t(3)); }); Value mat5_68389 = ({ const Value t157456[] = {K_68385, T4_68387}; call(G.matOf_2591, undefined, t157456, uint32_t(2)); }); const Value t157457 = K_68385; needObject(t157457); Value c2_68390 = get(t157457, NM(99), SITE(103933)); Value time_68391 = get(t157457, NM(94), SITE(103934)); Value L2_68392 = get(t157457, NM(190), SITE(103935)); Value wall4_68393 = ({ const Value t157458[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_68389, undefined, t157458, uint32_t(1)); }); double C3_68394 = 420.0; double u_68395 = (Jmod(num(add(time_68391, Value(Jmod(num(get(i_68386, NM(72), SITE(103936))), C3_68394)))), C3_68394) / C3_68394); double h4_68396 = (Jmin(1.0, (u_68395 * 1.15)) * 6.4);
for (Walk t157459(listed({Value((-34.0)), Value((-18.0))})); t157459.next();) { Value x_68404 = t157459.now();
{
(void)f11231(x_68404, 7.0, 9.0, c2_68390, P14_68388, wall4_68393, mat5_68389);
(void)({ const Value t157460 = P14_68388; ({ const Value t157461[] = {listed({listed({Value((num(x_68404) - 1.3)), Value(0.0)}), listed({Value((num(x_68404) - 1.3)), Value(2.4), x_68404, Value(2.5)}), listed({add(x_68404, Value(1.3)), Value(2.4), add(x_68404, Value(1.3)), Value(0.0)})}), ({ const Value t157462 = K_68385; ({ const Value t157463[] = {({ const Value t157464 = K_68385; ({ const Value t157465[] = {({ const Value t157466 = mat5_68389; ({ const Value t157467[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t157466, NM(1593), SITE(103937), t157467, uint32_t(1)); }); }), G.WARM17_2357, Value((0.8 * num(get(L2_68392, NM(179), SITE(103938)))))}; invoke(t157464, NM(189), SITE(103939), t157465, uint32_t(3)); }); })}; invoke(t157462, NM(188), SITE(103940), t157463, uint32_t(1)); }); })}; invoke(t157460, NM(456), SITE(103941), t157461, uint32_t(2)); }); });
if (less(get(L2_68392, NM(179), SITE(103942)), Value(0.02), 1)) {
(void)({ const Value t157468[] = {K_68385, ({ const Value t157469 = P14_68388; ({ const Value t157470[] = {x_68404}; invoke(t157469, NM(76), SITE(103943), t157470, uint32_t(1)); }); }), ({ const Value t157471 = P14_68388; ({ const Value t157472[] = {Value(1.4)}; invoke(t157471, NM(198), SITE(103944), t157472, uint32_t(1)); }); }), Value((5.0 * num(get(P14_68388, NM(191), SITE(103945))))), G.WARM17_2357, Value((0.5 * num(get(L2_68392, NM(179), SITE(103946)))))}; call(G.glow2_1917, undefined, t157468, uint32_t(6)); });
}
}
}
(void)f11231(Value(6.0), 8.0, h4_68396, c2_68390, P14_68388, wall4_68393, mat5_68389);
double X_68398 = (6.0 + ((7.0 * std::sin((num(time_68391) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_68396 / 7.6), 2.0))))));
(void)({ const Value t157473 = P14_68388; ({ const Value t157474[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t157475[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_68389, undefined, t157475, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_68388, NM(191), SITE(103947))))))}; invoke(t157473, NM(205), SITE(103948), t157474, uint32_t(3)); }); });
(void)({ const Value t157476 = P14_68388; ({ const Value t157477[] = {({ const Value t157478 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t157479[] = {Value(function(w11233, "", 1, {}, 2))}; invoke(t157478, NM(41), SITE(103949), t157479, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t157476, NM(205), SITE(103950), t157477, uint32_t(3)); }); });
(void)({ const Value t157480 = P14_68388; ({ const Value t157481[] = {Value((X_68398 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t157482[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_68389, undefined, t157482, uint32_t(1)); })}; invoke(t157480, NM(204), SITE(103951), t157481, uint32_t(5)); }); });
(void)({ const Value t157483 = P14_68388; ({ const Value t157484[] = {listed({listed({listed({Value(X_68398), Value(9.4)}), listed({Value(X_68398), Value((h4_68396 + 0.3))})})}), ({ const Value t157485[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_68389, undefined, t157485, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_68388, NM(191), SITE(103952))))))}; invoke(t157483, NM(205), SITE(103953), t157484, uint32_t(3)); }); });
(void)({ const Value t157488 = ({ const Value t157486 = K_68385; ({ const Value t157487[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t157486, NM(188), SITE(103954), t157487, uint32_t(1)); }); }); set(c2_68390, NM(49), t157488, SITE(103955)); t157488; });
(void)({ const Value t157489 = c2_68390; ({ const Value t157490[] = {Value((num(({ const Value t157491 = P14_68388; ({ const Value t157492[] = {Value(X_68398)}; invoke(t157491, NM(76), SITE(103956), t157492, uint32_t(1)); }); })) - 1.4)), ({ const Value t157493 = P14_68388; ({ const Value t157494[] = {Value((h4_68396 + 0.3))}; invoke(t157493, NM(198), SITE(103957), t157494, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t157489, NM(235), SITE(103958), t157490, uint32_t(4)); }); });
(void)({ const Value t157495[] = {K_68385, ({ const Value t157496 = P14_68388; ({ const Value t157497[] = {Value(X_68398)}; invoke(t157496, NM(76), SITE(103959), t157497, uint32_t(1)); }); }), ({ const Value t157498 = P14_68388; ({ const Value t157499[] = {Value(h4_68396)}; invoke(t157498, NM(198), SITE(103960), t157499, uint32_t(1)); }); }), Value((2.2 * num(get(P14_68388, NM(191), SITE(103961))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_1917, undefined, t157495, uint32_t(6)); });
(void)({ const Value t157500 = P14_68388; ({ const Value t157501[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t157502[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_68389, undefined, t157502, uint32_t(1)); })}; invoke(t157500, NM(456), SITE(103962), t157501, uint32_t(2)); }); });
(void)({ const Value t157503[] = {K_68385, P14_68388, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2592, undefined, t157503, uint32_t(6)); });
(void)({ const Value t157504[] = {K_68385, add(get(i_68386, NM(81), SITE(103963)), Value(21.0)), Value((num(get(i_68386, NM(74), SITE(103964))) - 3.0)), made(SHAPE(1728), {Value((-1.0)), TX(608), element(G.HUE_2583, 2.0)})}; call(G.standing_2520, undefined, t157504, uint32_t(4)); });
return undefined;
}
// mat5 86865
Value f11273(Value q2_68732, Value K_68726, Value T4_68729) { 
return ({ const Value t158666 = K_68726; ({ const Value t158667[] = {({ const Value t158668 = T4_68729; ({ const Value t158669[] = {q2_68732}; invoke(t158668, NM(601), SITE(104626), t158669, uint32_t(1)); }); })}; invoke(t158666, NM(188), SITE(104627), t158667, uint32_t(1)); }); });
}
Value w11273(const Call& c) { (void)c; const Value K_68726 = c.fn->held_()[0]; const Value T4_68729 = c.fn->held_()[1]; return Value(f11273(c[0], K_68726, T4_68729)); }
// sacks 86888
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68751 = c[0]; Value P14_68752 = c[1]; Value line8_68753 = c[2]; Value h4_68754 = c[3]; Value sd_68755 = c[4]; 
Value p_68756 = line8_68753; Value up6_68757 = ({ const Value t158703 = p_68756; ({ const Value t158704[] = {Value(function(w11280, "", 2, {h4_68754, p_68756}, 2))}; invoke(t158703, NM(41), SITE(104645), t158704, uint32_t(1)); }); });
(void)({ const Value t158705 = B8_68751; ({ const Value t158706[] = {({ Arr* t158707 = array(2); spread(t158707, p_68756); spread(t158707, ({ const Value t158709 = ({ const Value t158708 = up6_68757; invoke(t158708, NM(187), SITE(104646), nullptr, uint32_t(0)); }); invoke(t158709, NM(177), SITE(104647), nullptr, uint32_t(0)); })); Value{t158707}; }), ({ const Value t158710[] = {G.GREY3_2553}; call(P14_68752, undefined, t158710, uint32_t(1)); })}; invoke(t158705, NM(242), SITE(104648), t158706, uint32_t(2)); }); });
Value l_68758 = Value(array());
for (Walk t158711(listed({Value(0.36), Value(0.68)})); t158711.next();) { Value u_68762 = t158711.now();
(void)({ const Value t158712 = l_68758; ({ const Value t158713[] = {({ const Value t158714 = p_68756; ({ const Value t158715[] = {Value(function(w11281, "", 2, {up6_68757, u_68762}, 2))}; invoke(t158714, NM(41), SITE(104649), t158715, uint32_t(1)); }); })}; invoke(t158712, NM(5), SITE(104650), t158713, uint32_t(1)); }); });
}
{ double i_68766 = 1.0;
for (; ({ double t158717 = i_68766; (t158717 < (num(lengthOf(p_68756, SITE(104651))) - 1.0)); }); (i_68766 = (i_68766 + 1.0))) {
{ double r_68767 = 0.0;
for (; (r_68767 < 3.0); (r_68767 = (r_68767 + 1.0))) {
{
double v_68768 = ({ double t158721 = ({ double t158720 = ({ double t158719 = i_68766; (t158719 + (double(i32(r_68767) & i32(1.0)) * 0.5)); }); (t158720 / (num(lengthOf(p_68756, SITE(104652))) - 1.0)); }); (t158721 * (num(lengthOf(p_68756, SITE(104653))) - 1.0)); }); double a2_68769 = Jmin((num(lengthOf(p_68756, SITE(104654))) - 2.0), std::floor(v_68768)); double f3_68770 = (v_68768 - a2_68769); Value x_68771 = ({ Value t158723 = element(element(p_68756, a2_68769), 0.0); add(t158723, Value((({ Value t158722 = element(element(p_68756, (a2_68769 + 1.0)), 0.0); (num(t158722) - num(element(element(p_68756, a2_68769), 0.0))); }) * f3_68770))); }); Value y_68772 = ({ Value t158725 = element(element(p_68756, a2_68769), 1.0); add(t158725, Value((({ Value t158724 = element(element(p_68756, (a2_68769 + 1.0)), 1.0); (num(t158724) - num(element(element(p_68756, a2_68769), 1.0))); }) * f3_68770))); }); double H5_68773 = ({ Value t158726 = element(element(up6_68757, a2_68769), 1.0); (num(t158726) - num(element(element(p_68756, a2_68769), 1.0))); });
(void)({ const Value t158727 = l_68758; ({ const Value t158728[] = {listed({listed({x_68771, add(y_68772, Value((H5_68773 * num(({ Value t158729 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t158729, r_68767); })))))}), listed({add(x_68771, Value((0.02 * (num(({ const Value t158730[] = {sd_68755, Value(i_68766)}; call(G.hash_29, undefined, t158730, uint32_t(2)); })) - 0.5)))), add(y_68772, Value((H5_68773 * num(({ Value t158731 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t158731, r_68767); })))))})})}; invoke(t158727, NM(5), SITE(104655), t158728, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t158732 = B8_68751; ({ const Value t158733[] = {l_68758, Value(0.7), Value(0.42)}; invoke(t158732, NM(205), SITE(104656), t158733, uint32_t(3)); }); });
return undefined;
}
// lovehotel 91619
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value K_70321 = c[0]; Value i_70322 = c[1]; Value T4_70323 = c[2]; 
Value P14_70324 = ({ const Value t161910[] = {K_70321, T4_70323}; call(G.at6_2743, undefined, t161910, uint32_t(2)); }); Value f3_70325 = ({ const Value t161911[] = {K_70321}; call(G.near6_1913, undefined, t161911, uint32_t(1)); }); Value s2_70326 = get(i_70322, NM(72), SITE(106370)); Value q2_70327 = ({ Value t161913 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t161913, ({ const Value t161912[] = {s2_70326, Value(3.0)}; call(G.mod2_2693, undefined, t161912, uint32_t(2)); })); }); Value wall4_70328 = ({ const Value t161914[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_70325, undefined, t161914, uint32_t(1)); }); Value top2_70329 = ({ const Value t161915[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_70325, undefined, t161915, uint32_t(1)); });
(void)({ const Value t161916 = P14_70324; ({ const Value t161917[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_70328}; invoke(t161916, NM(204), SITE(106371), t161917, uint32_t(5)); }); });
(void)({ const Value t161918[] = {K_70321, P14_70324, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_70326, made(SHAPE(515), {Value(0.34), Value(0.5)})}; call(G.panes4_2646, undefined, t161918, uint32_t(10)); });
for (Walk t161919(listed({Value((-13.0)), Value(13.0)})); t161919.next();) { Value x_70330 = t161919.now();
{
(void)({ const Value t161920 = P14_70324; ({ const Value t161921[] = {Value((num(x_70330) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_70328}; invoke(t161920, NM(204), SITE(106372), t161921, uint32_t(5)); }); });
(void)({ const Value t161922 = P14_70324; ({ const Value t161923[] = {listed({listed({Value((num(x_70330) - 3.0)), Value(17.0)}), listed({x_70330, Value(24.0)}), listed({add(x_70330, Value(3.0)), Value(17.0)})}), top2_70329}; invoke(t161922, NM(203), SITE(106373), t161923, uint32_t(2)); }); });
}
}
(void)({ const Value t161924 = P14_70324; ({ const Value t161925[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_70328}; invoke(t161924, NM(204), SITE(106374), t161925, uint32_t(5)); }); });
(void)({ const Value t161926 = P14_70324; ({ const Value t161927[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_70329}; invoke(t161926, NM(203), SITE(106375), t161927, uint32_t(2)); }); });
{ double e_70331 = 0.0;
for (; (e_70331 < 8.0); (e_70331 = (e_70331 + 1.0))) {
(void)({ const Value t161929 = P14_70324; ({ const Value t161930[] = {Value(((-12.0) + (e_70331 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_70328, Value(false)}; invoke(t161929, NM(204), SITE(106376), t161930, uint32_t(6)); }); });
} }
(void)({ const Value t161931[] = {K_70321, P14_70324, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(7815), q2_70327, Value(object())}; call(G.plate2_2645, undefined, t161931, uint32_t(9)); });
(void)({ const Value t161932[] = {K_70321, P14_70324, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_70327, Value(1.4)}; call(G.tube4_1918, undefined, t161932, uint32_t(5)); });
return undefined;
}
// passhouse 92205
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value K_70754 = c[0]; Value i_70755 = c[1]; Value T4_70756 = c[2]; 
Value P14_70757 = ({ const Value t163242[] = {K_70754, T4_70756}; call(G.at6_2743, undefined, t163242, uint32_t(2)); }); Value f3_70758 = ({ const Value t163243[] = {K_70754}; call(G.near6_1913, undefined, t163243, uint32_t(1)); }); Value s2_70759 = get(i_70755, NM(72), SITE(107051));
(void)({ const Value t163244 = P14_70757; ({ const Value t163245[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t163246[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_70758, undefined, t163246, uint32_t(1)); })}; invoke(t163244, NM(204), SITE(107052), t163245, uint32_t(5)); }); });
(void)({ const Value t163247[] = {K_70754, P14_70757, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t163248[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70758, undefined, t163248, uint32_t(1)); }), s2_70759}; call(G.lattice2_2736, undefined, t163247, uint32_t(8)); });
(void)({ const Value t163249 = P14_70757; ({ const Value t163250[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t163251 = K_70754; ({ const Value t163252[] = {({ const Value t163253 = K_70754; ({ const Value t163254[] = {({ const Value t163255 = get(K_70754, NM(190), SITE(107053)); ({ const Value t163256[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t163255, NM(229), SITE(107054), t163256, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t163257[] = {K_70754}; call(G.eve3_2639, undefined, t163257, uint32_t(1)); }))))}; invoke(t163253, NM(189), SITE(107055), t163254, uint32_t(3)); }); })}; invoke(t163251, NM(188), SITE(107056), t163252, uint32_t(1)); }); })}; invoke(t163249, NM(204), SITE(107057), t163250, uint32_t(5)); }); });
(void)({ const Value t163258[] = {K_70754, P14_70757, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2134)}; call(G.noren_2653, undefined, t163258, uint32_t(8)); });
(void)({ const Value t163259 = P14_70757; ({ const Value t163260[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t163261 = K_70754; ({ const Value t163262[] = {({ const Value t163263 = K_70754; ({ const Value t163264[] = {({ const Value t163265 = get(K_70754, NM(190), SITE(107058)); ({ const Value t163266[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t163265, NM(229), SITE(107059), t163266, uint32_t(1)); }); }), G.WARM21_2620, Value((0.3 + (0.5 * num(({ const Value t163267[] = {K_70754}; call(G.eve3_2639, undefined, t163267, uint32_t(1)); })))))}; invoke(t163263, NM(189), SITE(107060), t163264, uint32_t(3)); }); })}; invoke(t163261, NM(188), SITE(107061), t163262, uint32_t(1)); }); })}; invoke(t163259, NM(204), SITE(107062), t163260, uint32_t(5)); }); });
(void)({ const Value t163268[] = {K_70754, P14_70757, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t163269[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_70758, undefined, t163269, uint32_t(1)); }), made(SHAPE(1759), {Value(1.3), Value(1.0)})}; call(G.roof2_2648, undefined, t163268, uint32_t(8)); });
(void)({ const Value t163270[] = {K_70754, P14_70757, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(7844), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(510), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t163270, uint32_t(9)); });
(void)f3298(K_70754, P14_70757, Value(9.6), s2_70759, MISSING);
(void)f3298(K_70754, P14_70757, Value(10.8), add(s2_70759, Value(1.0)), MISSING);
{ double e_70760 = 0.0;
for (; (e_70760 < 3.0); (e_70760 = (e_70760 + 1.0))) {
(void)({ double t163274 = ((-10.6) - (e_70760 * 1.3)); Value t163275 = ({ Value t163272 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t163272, e_70760); }); f3435(K_70754, P14_70757, t163274, 2.9, t163275, ({ Value t163273 = listed({TX(7845), TX(7846), TX(7847)}); element(t163273, e_70760); }), undefined); });
} }
(void)({ const Value t163276 = P14_70757; ({ const Value t163277[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t163278[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_70758, undefined, t163278, uint32_t(1)); })}; invoke(t163276, NM(204), SITE(107063), t163277, uint32_t(5)); }); });
(void)({ const Value t163279[] = {K_70754, P14_70757, TX(7848), Value(14.45), Value(2.4), Value(0.6), ({ const Value t163280[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_70758, undefined, t163280, uint32_t(1)); })}; call(G.down2_2638, undefined, t163279, uint32_t(7)); });
if ((less(({ const Value t163281[] = {K_70754}; call(G.hourOf_2628, undefined, t163281, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t163282[] = {K_70754}; call(G.hourOf_2628, undefined, t163282, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t163283[] = {K_70754, add(get(i_70755, NM(81), SITE(107064)), Value(5.0)), Value((num(get(i_70755, NM(74), SITE(107065))) - 0.7)), Value(3.0), s2_70759, Value(9.0), made(SHAPE(1163), {TX(847), TX(909)})}; call(G.crowd_2745, undefined, t163283, uint32_t(7)); });
}
{ double e_70761 = 0.0;
for (; (e_70761 < 3.0); (e_70761 = (e_70761 + 1.0))) {
if (less(({ const Value t163285 = T4_70756; ({ const Value t163286[] = {Value(e_70761)}; invoke(t163285, NM(97), SITE(107066), t163286, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t163287[] = {K_70754, Value(({ double t163288 = (num(get(i_70755, NM(81), SITE(107067))) - 12.0); (t163288 - (e_70761 * 5.4)); })), Value((num(get(i_70755, NM(74), SITE(107068))) - 2.0)), ({ Value t163289 = listed({TX(2109), TX(2112), TX(2110)}); element(t163289, e_70761); }), Value(1.0), add(s2_70759, Value(e_70761))}; call(G.park3_2746, undefined, t163287, uint32_t(6)); });
}
} }
(void)({ const Value t163290[] = {K_70754, P14_70757, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_70759}; call(G.steam_2688, undefined, t163290, uint32_t(8)); });
return undefined;
}
// taxirank 92972
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_71243 = c[0]; Value q2_71244 = c[1]; Value T4_71245 = c[2]; 
Value P14_71246 = ({ const Value t164552[] = {K_71243, T4_71245}; call(G.at7_2782, undefined, t164552, uint32_t(2)); });
(void)({ const Value t164553[] = {K_71243, P14_71246, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2793, undefined, t164553, uint32_t(6)); });
(void)({ const Value t164554 = P14_71246; ({ const Value t164555[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t164557 = ({ const Value t164556[] = {K_71243}; call(G.near6_1913, undefined, t164556, uint32_t(1)); }); ({ const Value t164558[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t164557, undefined, t164558, uint32_t(1)); }); }), Value(1.4)}; invoke(t164554, NM(205), SITE(107786), t164555, uint32_t(3)); }); });
(void)({ const Value t164559 = P14_71246; ({ const Value t164560[] = {TX(7883), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t164562 = ({ const Value t164561[] = {K_71243}; call(G.near6_1913, undefined, t164561, uint32_t(1)); }); ({ const Value t164563[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t164562, undefined, t164563, uint32_t(1)); }); })}; invoke(t164559, NM(60), SITE(107787), t164560, uint32_t(5)); }); });
{ double e_71247 = 0.0;
for (; (e_71247 < 2.0); (e_71247 = (e_71247 + 1.0))) {
(void)({ const Value t164565[] = {K_71243, Value(({ double t164566 = (num(get(q2_71244, NM(81), SITE(107788))) - 2.0); (t164566 + (e_71247 * 5.0)); })), get(q2_71244, NM(74), SITE(107789)), TX(2166), Value(1.0), ({ Value t164567 = get(q2_71244, NM(78), SITE(107790)); add(t164567, Value(e_71247)); })}; call(G.park3_2746, undefined, t164565, uint32_t(6)); });
} }
(void)({ const Value t164568 = K_71243; ({ const Value t164569[] = {Value((num(get(q2_71244, NM(81), SITE(107791))) - 5.8)), Value((num(get(q2_71244, NM(74), SITE(107792))) - 0.2)), ({ Obj* t164570 = object(2); copyInto(t164570, ({ const Value t164571 = K_71243; ({ const Value t164572[] = {get(q2_71244, NM(78), SITE(107793))}; invoke(t164571, NM(323), SITE(107794), t164572, uint32_t(1)); }); })); t164570->put(NM(84), TX(46)); Value{t164570}; })}; invoke(t164568, NM(96), SITE(107795), t164569, uint32_t(3)); }); });
return undefined;
}
// yatai 93107
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_71340 = c[0]; Value q2_71341 = c[1]; Value T4_71342 = c[2]; 
Value P14_71343 = ({ const Value t164880[] = {K_71340, T4_71342}; call(G.at7_2782, undefined, t164880, uint32_t(2)); }); Value f3_71344 = ({ const Value t164881[] = {K_71340}; call(G.near6_1913, undefined, t164881, uint32_t(1)); }); Value red_71345 = ({ Value t164883 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t164883, ({ const Value t164882[] = {get(q2_71341, NM(78), SITE(107966)), Value(3.0)}; call(G.mod2_2693, undefined, t164882, uint32_t(2)); })); }); const Value t164886 = listOf(({ Value t164885 = listed({listed({TX(2074), Value(1.0)}), listed({TX(7898), Value(0.0)}), listed({TX(2076), Value(1.0)}), listed({TX(7899), Value(0.0)})}); element(t164885, ({ const Value t164884[] = {get(q2_71341, NM(78), SITE(107967)), Value(4.0)}; call(G.mod2_2693, undefined, t164884, uint32_t(2)); })); })); Value name_71346 = element(t164886, 0.0); Value big3_71347 = element(t164886, 1.0);
(void)({ const Value t164887 = T4_71342; ({ const Value t164888[] = {get(T4_71342, NM(0), SITE(107968)), get(T4_71342, NM(33), SITE(107969)), Value(2.4)}; invoke(t164887, NM(281), SITE(107970), t164888, uint32_t(3)); }); });
(void)({ const Value t164889 = P14_71343; ({ const Value t164890[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t164891[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_71344, undefined, t164891, uint32_t(1)); }), Value(1.6)}; invoke(t164889, NM(205), SITE(107971), t164890, uint32_t(3)); }); });
(void)({ const Value t164892 = P14_71343; ({ const Value t164893[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t164894[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_71344, undefined, t164894, uint32_t(1)); })}; invoke(t164892, NM(204), SITE(107972), t164893, uint32_t(5)); }); });
(void)({ const Value t164895 = P14_71343; ({ const Value t164896[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t164897[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_71344, undefined, t164897, uint32_t(1)); })}; invoke(t164895, NM(203), SITE(107973), t164896, uint32_t(2)); }); });
(void)({ const Value t164898[] = {K_71340, P14_71343, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_71345, name_71346}; call(G.noren_2653, undefined, t164898, uint32_t(8)); });
for (Walk t164899(listed({Value((-2.5)), Value(2.5)})); t164899.next();) { Value a2_71348 = t164899.now();
(void)({ const Value t164900[] = {K_71340, P14_71343, a2_71348, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2652, undefined, t164900, uint32_t(7)); });
}
if (less(({ const Value t164901[] = {K_71340}; call(G.eve3_2639, undefined, t164901, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t164902[] = {K_71340, ({ const Value t164903 = P14_71343; ({ const Value t164904[] = {Value(0.0)}; invoke(t164903, NM(76), SITE(107974), t164904, uint32_t(1)); }); }), ({ const Value t164905 = P14_71343; ({ const Value t164906[] = {Value(1.5)}; invoke(t164905, NM(198), SITE(107975), t164906, uint32_t(1)); }); }), Value((3.6 * num(get(P14_71343, NM(191), SITE(107976))))), G.WARM21_2620, Value((0.75 * num(({ const Value t164907[] = {K_71340}; call(G.eve3_2639, undefined, t164907, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164902, uint32_t(6)); });
}
(void)({ const Value t164908[] = {K_71340, P14_71343, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_71341, NM(78), SITE(107977))}; call(G.steam_2688, undefined, t164908, uint32_t(8)); });
(void)({ const Value t164909 = K_71340; ({ const Value t164910[] = {add(get(q2_71341, NM(81), SITE(107978)), Value(0.4)), add(get(q2_71341, NM(74), SITE(107979)), Value(0.5)), ({ Obj* t164911 = object(6); copyInto(t164911, ({ const Value t164912 = K_71340; ({ const Value t164913[] = {get(q2_71341, NM(78), SITE(107980))}; invoke(t164912, NM(323), SITE(107981), t164913, uint32_t(1)); }); })); t164911->put(NM(102), TX(6592)); t164911->put(NM(115), Value(1.0)); t164911->put(NM(116), TX(1954)); t164911->put(NM(84), TX(608)); t164911->put(NM(94), get(K_71340, NM(94), SITE(107982))); Value{t164911}; })}; invoke(t164909, NM(96), SITE(107983), t164910, uint32_t(3)); }); });
{ double e_71349 = 0.0;
for (; (e_71349 < 3.0); (e_71349 = (e_71349 + 1.0))) {
(void)({ const Value t164915 = K_71340; ({ const Value t164916[] = {Value(({ double t164917 = (num(get(q2_71341, NM(81), SITE(107984))) - 1.4); (t164917 + (e_71349 * 1.2)); })), Value((num(get(q2_71341, NM(74), SITE(107985))) - 0.35)), ({ Obj* t164918 = object(4); copyInto(t164918, ({ const Value t164919 = K_71340; ({ const Value t164920[] = {({ Value t164921 = add(get(q2_71341, NM(78), SITE(107986)), Value(3.0)); add(t164921, Value(e_71349)); })}; invoke(t164919, NM(323), SITE(107987), t164920, uint32_t(1)); }); })); t164918->put(NM(84), (truthy(big3_71347) ? TX(847) : TX(48))); t164918->put(NM(512), (truthy(big3_71347) ? TX(1025) : ({ 0.0; undefined; }))); t164918->put(NM(85), Value((truthy(double(i32(e_71349) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164918}; })}; invoke(t164915, NM(96), SITE(107988), t164916, uint32_t(3)); }); });
} }
return undefined;
}
// softly2 94029
Value w11810(const Call& c) { (void)c;     Value z_71887 = c[0]; Value f3_71888 = c[1]; 
if (less(z_71887, Value(100.0), 0)) {
return ({ const Value t166188[] = {Value(0.0)}; call(f3_71888, undefined, t166188, uint32_t(1)); });
}
double r_71889 = Jmin((num(z_71887) * 0.42), 520.0);
return Value((num(({ Value t166199 = ({ Value t166197 = ({ Value t166195 = ({ Value t166193 = ({ Value t166191 = ({ const Value t166189[] = {Value((-r_71889))}; call(f3_71888, undefined, t166189, uint32_t(1)); }); add(t166191, ({ const Value t166190[] = {Value(((-r_71889) * 0.6))}; call(f3_71888, undefined, t166190, uint32_t(1)); })); }); add(t166193, ({ const Value t166192[] = {Value(((-r_71889) * 0.2))}; call(f3_71888, undefined, t166192, uint32_t(1)); })); }); add(t166195, ({ const Value t166194[] = {Value((r_71889 * 0.2))}; call(f3_71888, undefined, t166194, uint32_t(1)); })); }); add(t166197, ({ const Value t166196[] = {Value((r_71889 * 0.6))}; call(f3_71888, undefined, t166196, uint32_t(1)); })); }); add(t166199, ({ const Value t166198[] = {Value(r_71889)}; call(f3_71888, undefined, t166198, uint32_t(1)); })); })) / 6.0));
}
// function 94682
Value w11832(const Call& c) { (void)c;     Value r_71923 = c[0]; 
return listed({r_71923, ({ const Value t166227 = get(r_71923, NM(1107), SITE(108682)); !t166227.none() ? t166227 : Value(1.0); })});
}
// wheels2 95750
Value f11934(double h4_72381, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { Globals& G = *now_; 
for (Walk t167107(listed({Value(((-h4_72381) * 0.64)), Value((h4_72381 * 0.64))})); t167107.next();) { Value u_72424 = t167107.now();
(void)({ double t167108 = (num(u_72424) - 1.5); Value t167109 = add(u_72424, Value(1.5)); f11932(t167108, t167109, 0.0, 1.0, 1.05, G.DARK4_2897, MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
}
(void)f11932(((-h4_72381) * 0.9), Value((h4_72381 * 0.9)), 0.55, 1.0, 1.2, f11930(G.DARK4_2897, 0.8), MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
return undefined;
}
// free4 96441
bool f11985(Value s2_72679, Value tun_72663, Value bri_72664) { 
return (!truthy(({ const Value t167583 = tun_72663; ({ const Value t167584[] = {Value(function(w11986, "", 1, {s2_72679}, 2))}; invoke(t167583, NM(8), SITE(109706), t167584, uint32_t(1)); }); })) && !truthy(({ const Value t167585 = bri_72664; ({ const Value t167586[] = {Value(function(w11987, "", 1, {s2_72679}, 2))}; invoke(t167585, NM(8), SITE(109707), t167586, uint32_t(1)); }); })));
}
// sheet 96643
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72847 = c[0]; 
Value id_72848 = (truthy(get(q2_72847, NM(1547), SITE(109895))) ? add(TX(1751), get(q2_72847, NM(1), SITE(109891))) : ({ double t167778 = Jround(num(({ const Value t167776 = get(q2_72847, NM(100), SITE(109892)); !t167776.none() ? t167776 : get(q2_72847, NM(81), SITE(109893)); }))); add(Value(t167778), (({ Value t167777 = get(q2_72847, NM(100), SITE(109894)); !equal(t167777, ({ 0.0; undefined; })); }) ? TX(504) : TX(5382))); }));
Value A3_72849 = ({ const Value t167779 = get(self, NM(2291), SITE(109896)); ({ const Value t167780[] = {id_72848}; invoke(t167779, NM(147), SITE(109897), t167780, uint32_t(1)); }); });
if (!truthy(A3_72849)) {
(void)({ const Value t167781 = get(self, NM(2291), SITE(109898)); ({ const Value t167782[] = {id_72848, (A3_72849 = (truthy(get(q2_72847, NM(1547), SITE(109899))) ? ({ const Value t167783[] = {self, id_72848, q2_72847}; construct(G.LockSheet_2977, t167783, uint32_t(3)); }) : ({ const Value t167784[] = {self, id_72848, q2_72847}; construct(G.Sheet_2976, t167784, uint32_t(3)); })))}; invoke(t167781, NM(150), SITE(109900), t167782, uint32_t(2)); }); });
}
return A3_72849;
}
// bore 96736
Value w12041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_72782 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_72955 = c[0]; Value t_72956 = c[1]; Value a2_72957 = c[2]; Value b_72958 = c[3]; 
if (((num(b_72958) - num(a2_72957)) < 0.3)) {
return undefined;
}
const Value t167911 = k_72955; needObject(t167911); Value L2_72959 = get(t167911, NM(190), SITE(110012)); Value F6_72960 = get(t167911, NM(247), SITE(110013)); Value pt_72961 = get(t167911, NM(2903), SITE(110014)); Value band5_72962 = get(t167911, NM(537), SITE(110015)); Value line8_72963 = get(t167911, NM(195), SITE(110016)); Value fine_72964 = get(t167911, NM(801), SITE(110017)); Value out7_72965 = get(t167911, NM(892), SITE(110018)); Value col_72966 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_72967 = ({ Value t167913 = G.TONE_2960; element(t167913, ({ const Value t167912 = get(t_72956, NM(1057), SITE(110019)); truthy(t167912) ? t167912 : Value(0.0); })); }); Value l_72968 = ({ const Value t167914[] = {a2_72957, b_72958, Value((truthy(fine_72964) ? 6.0 : 24.0))}; call(line8_72963, undefined, t167914, uint32_t(3)); }); Value P14_72970 = get(_Moon_72782->v, NM(2908), SITE(110020));
{ Box* j_72973 = box(Value(0.0));
for (bool t167915 = false;; t167915 = true) { if (t167915) { j_72973 = box(j_72973->v); (j_72973->v = Value((num(j_72973->v) + 1.0)));
 } if (!less(j_72973->v, Value(5.0), 0)) break;
{
Value sh2_72974 = ({ Value t167916 = listed({Value(0.95), Value(0.8), Value(0.52), Value(0.8), Value(0.95)}); element(t167916, j_72973->v); });
(void)({ const Value t167917[] = {l_72968, Value(function(w12043, "", 1, {P14_72970, Value(reinterpret_cast<uint64_t>(j_72973), 0)}, 2)), Value(function(w12044, "", 1, {P14_72970, Value(reinterpret_cast<uint64_t>(j_72973), 0)}, 2)), Value(function(w12045, "", 1, {P14_72970, Value(reinterpret_cast<uint64_t>(j_72973), 0)}, 2)), Value(function(w12046, "", 1, {P14_72970, Value(reinterpret_cast<uint64_t>(j_72973), 0)}, 2)), Value(function(w12047, "", 1, {col_72966, sh2_72974, fine_72964}, 2)), Value(18.0)}; call(band5_72962, undefined, t167917, uint32_t(7)); });
}
} }
(void)({ const Value t167918[] = {l_72968, Value(function(w12048, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w12049, "", 1, {fine_72964}, 2)), Value(18.0)}; call(band5_72962, undefined, t167918, uint32_t(7)); });
(void)({ const Value t167919[] = {l_72968, Value(function(w12050, "", 1, {}, 2)), Value(0.0), Value(function(w12051, "", 1, {}, 2)), Value(0.2), Value(function(w12052, "", 1, {fine_72964}, 2)), Value(18.0)}; call(band5_72962, undefined, t167919, uint32_t(7)); });
(void)({ const Value t167920[] = {l_72968, Value(function(w12053, "", 1, {}, 2)), Value(0.0), Value(function(w12054, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_72962, undefined, t167920, uint32_t(7)); });
(void)({ const Value t167921[] = {l_72968, Value(function(w12055, "", 1, {}, 2)), Value(0.0), Value(function(w12056, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_72962, undefined, t167921, uint32_t(7)); });
(void)({ const Value t167922[] = {l_72968, Value(function(w12057, "", 1, {}, 2)), Value(0.0), Value(function(w12058, "", 1, {}, 2)), Value(0.2), Value(function(w12059, "", 1, {fine_72964}, 2)), Value(18.0)}; call(band5_72962, undefined, t167922, uint32_t(7)); });
(void)({ const Value t167923[] = {l_72968, Value(function(w12060, "", 1, {}, 2)), Value(0.2), Value(function(w12061, "", 1, {}, 2)), Value(0.2), Value(function(w12062, "", 1, {fine_72964}, 2)), Value(18.0)}; call(band5_72962, undefined, t167923, uint32_t(7)); });
if (!truthy(fine_72964)) {
{
(void)({ const Value t167924[] = {l_72968, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t167925[] = {tone3_72967, Value(0.8)}; call(G.dim3_2958, undefined, t167925, uint32_t(2)); }), Value(2.0)}; call(band5_72962, undefined, t167924, uint32_t(7)); });
return undefined;
}
}
for (Walk t167926(listed({listed({Value(1.1), Value(0.8)}), listed({Value(4.5), Value(0.6)})})); t167926.next();) { const Value t167927 = listOf(t167926.now()); Value h4_72995 = element(t167927, 0.0); Value q2_72996 = element(t167927, 1.0);
{
(void)({ const Value t167928[] = {l_72968, Value((-8.26)), h4_72995, Value((-8.26)), add(h4_72995, Value(0.1)), ({ const Value t167929[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_72996}; call(G.dim3_2958, undefined, t167929, uint32_t(2)); }), Value(18.0)}; call(band5_72962, undefined, t167928, uint32_t(7)); });
(void)({ const Value t167930[] = {l_72968, Value(function(w12063, "", 1, {}, 2)), h4_72995, Value(function(w12064, "", 1, {}, 2)), add(h4_72995, Value(0.1)), ({ const Value t167931[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_72996}; call(G.dim3_2958, undefined, t167931, uint32_t(2)); }), Value(18.0)}; call(band5_72962, undefined, t167930, uint32_t(7)); });
}
}
(void)({ const Value t167932[] = {l_72968, Value((-8.05)), Value(5.0), Value((-8.05)), Value(5.22), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(18.0)}; call(band5_72962, undefined, t167932, uint32_t(7)); });
(void)({ const Value t167933[] = {l_72968, Value((-7.95)), Value(5.3), Value((-7.95)), Value(5.42), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(18.0)}; call(band5_72962, undefined, t167933, uint32_t(7)); });
{ double s2_72999 = (std::ceil((num(a2_72957) / 12.0)) * 12.0);
for (; ({ double t167935 = s2_72999; (t167935 < (num(b_72958) - 0.7)); }); (void)(s2_72999 = (s2_72999 + 12.0))) {
{
Value f3_73000 = ({ const Value t167936[] = {Value(s2_72999)}; call(F6_72960, undefined, t167936, uint32_t(1)); }); Value g_73001 = ({ const Value t167937[] = {Value((s2_72999 + 0.5))}; call(F6_72960, undefined, t167937, uint32_t(1)); }); Value A3_73002 = ({ const Value t167939 = ({ const Value t167938[] = {f3_73000}; call(P14_72970, undefined, t167938, uint32_t(1)); }); ({ const Value t167940[] = {Value(function(w12065, "", 2, {}, 2))}; invoke(t167939, NM(41), SITE(110021), t167940, uint32_t(1)); }); }); Value q2_73003 = f12042(f3_73000, ({ const Value t167941[] = {({ const Value t167942[] = {listed({Value(62.0), Value(64.0), Value(70.0)}), tone3_72967, Value(0.22)}; call(G.mixc5_2957, undefined, t167942, uint32_t(3)); }), Value(0.9)}; call(G.dim3_2958, undefined, t167941, uint32_t(2)); }), fine_72964);
{ double j_73009 = 0.0;
for (; (j_73009 < 5.0); (j_73009 = (j_73009 + 1.0))) {
{
(void)({ const Value t167944 = L2_72959; ({ const Value t167945[] = {({ Arr* t167946 = array(2); t167946->push(f3_73000); spread(t167946, element(A3_73002, j_73009)); const Value t167946r = call(pt_72961, undefined, t167946->a, uint32_t(t167946->n)); keep(t167946); t167946r; }), ({ Arr* t167947 = array(2); t167947->push(g_73001); spread(t167947, element(A3_73002, j_73009)); const Value t167947r = call(pt_72961, undefined, t167947->a, uint32_t(t167947->n)); keep(t167947); t167947r; }), ({ Arr* t167948 = array(2); t167948->push(g_73001); spread(t167948, element(A3_73002, (j_73009 + 1.0))); const Value t167948r = call(pt_72961, undefined, t167948->a, uint32_t(t167948->n)); keep(t167948); t167948r; }), ({ Arr* t167949 = array(2); t167949->push(f3_73000); spread(t167949, element(A3_73002, (j_73009 + 1.0))); const Value t167949r = call(pt_72961, undefined, t167949->a, uint32_t(t167949->n)); keep(t167949); t167949r; }), q2_73003, Value(18.0)}; invoke(t167944, NM(1588), SITE(110022), t167945, uint32_t(6)); }); });
(void)({ const Value t167950 = L2_72959; ({ const Value t167951[] = {({ Arr* t167952 = array(2); t167952->push(f3_73000); spread(t167952, ({ Value t167954 = ({ const Value t167953[] = {f3_73000}; call(P14_72970, undefined, t167953, uint32_t(1)); }); element(t167954, j_73009); })); const Value t167952r = call(pt_72961, undefined, t167952->a, uint32_t(t167952->n)); keep(t167952); t167952r; }), ({ Arr* t167955 = array(2); t167955->push(f3_73000); spread(t167955, element(A3_73002, j_73009)); const Value t167955r = call(pt_72961, undefined, t167955->a, uint32_t(t167955->n)); keep(t167955); t167955r; }), ({ Arr* t167956 = array(2); t167956->push(f3_73000); spread(t167956, element(A3_73002, (j_73009 + 1.0))); const Value t167956r = call(pt_72961, undefined, t167956->a, uint32_t(t167956->n)); keep(t167956); t167956r; }), ({ Arr* t167957 = array(2); t167957->push(f3_73000); spread(t167957, ({ Value t167959 = ({ const Value t167958[] = {f3_73000}; call(P14_72970, undefined, t167958, uint32_t(1)); }); element(t167959, (j_73009 + 1.0)); })); const Value t167957r = call(pt_72961, undefined, t167957->a, uint32_t(t167957->n)); keep(t167957); t167957r; }), ({ const Value t167960[] = {q2_73003, Value(0.7)}; call(G.dim3_2958, undefined, t167960, uint32_t(2)); }), Value(18.0)}; invoke(t167950, NM(1588), SITE(110023), t167951, uint32_t(6)); }); });
}
} }
}
} }
{ double s2_73010 = (std::ceil((num(a2_72957) / 24.0)) * 24.0);
for (; less(Value(s2_73010), b_72958, 0); (void)(s2_73010 = (s2_73010 + 24.0))) {
{
if ((less(Value((s2_73010 + 9.0)), b_72958, 1) || less(Value((s2_73010 - 1.0)), a2_72957, 0))) {
continue;
}
Value f3_73011 = ({ const Value t167962[] = {Value(s2_73010)}; call(F6_72960, undefined, t167962, uint32_t(1)); }); Value g_73012 = ({ const Value t167963[] = {Value((s2_73010 + 9.0))}; call(F6_72960, undefined, t167963, uint32_t(1)); });
(void)({ const Value t167964 = L2_72959; ({ const Value t167965[] = {({ const Value t167966[] = {f3_73011, Value((-4.5)), Value(6.0)}; call(pt_72961, undefined, t167966, uint32_t(3)); }), ({ const Value t167967[] = {f3_73011, Value((-3.0)), Value(6.0)}; call(pt_72961, undefined, t167967, uint32_t(3)); }), ({ const Value t167968[] = {g_73012, Value((-3.0)), Value(6.0)}; call(pt_72961, undefined, t167968, uint32_t(3)); }), ({ const Value t167969[] = {g_73012, Value((-4.5)), Value(6.0)}; call(pt_72961, undefined, t167969, uint32_t(3)); }), ({ const Value t167970[] = {tone3_72967, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc5_2957, undefined, t167970, uint32_t(3)); }), Value(2.0)}; invoke(t167964, NM(1588), SITE(110024), t167965, uint32_t(6)); }); });
(void)({ const Value t167971 = L2_72959; ({ const Value t167972[] = {({ const Value t167973[] = {f3_73011, Value((-4.5)), Value(6.0)}; call(pt_72961, undefined, t167973, uint32_t(3)); }), ({ const Value t167974[] = {f3_73011, Value((-3.0)), Value(6.0)}; call(pt_72961, undefined, t167974, uint32_t(3)); }), ({ const Value t167975[] = {f3_73011, Value((-3.0)), Value(6.12)}; call(pt_72961, undefined, t167975, uint32_t(3)); }), ({ const Value t167976[] = {f3_73011, Value((-4.5)), Value(6.12)}; call(pt_72961, undefined, t167976, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t167971, NM(1588), SITE(110025), t167972, uint32_t(6)); }); });
(void)({ const Value t167977 = get(out7_72965, NM(218), SITE(110026)); ({ const Value t167978[] = {made(SHAPE(1803), {({ const Value t167979[] = {({ const Value t167980[] = {Value((s2_73010 + 4.0))}; call(F6_72960, undefined, t167980, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_72961, undefined, t167979, uint32_t(3)); }), Value(3.0), ({ const Value t167981 = tone3_72967; ({ const Value t167982[] = {Value(function(w12067, "", 1, {}, 2))}; invoke(t167981, NM(41), SITE(110027), t167982, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t167977, NM(5), SITE(110028), t167978, uint32_t(1)); }); });
}
} }
{ double s2_73014 = ((std::ceil(((num(a2_72957) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_73014), b_72958, 0); (void)(s2_73014 = (s2_73014 + 96.0))) {
{
if ((less(Value((s2_73014 - 3.0)), a2_72957, 0) || less(Value((s2_73014 + 3.0)), b_72958, 1))) {
continue;
}
Value l2_73015 = listed({Value((s2_73014 - 1.1)), Value((s2_73014 + 1.1))}); Value q2_73016 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t167984[] = {l2_73015, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_72962, undefined, t167984, uint32_t(7)); });
(void)({ const Value t167985[] = {listed({Value((s2_73014 - 0.8)), Value((s2_73014 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_73016, Value(2.0)}; call(band5_72962, undefined, t167985, uint32_t(7)); });
if (truthy(get(self, NM(278), SITE(110029)))) { (void)({ const Value t167986 = get(out7_72965, NM(218), SITE(110030)); ({ const Value t167987[] = {made(SHAPE(1803), {({ const Value t167988[] = {({ const Value t167989[] = {Value(s2_73014)}; call(F6_72960, undefined, t167989, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_72961, undefined, t167988, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t167986, NM(5), SITE(110031), t167987, uint32_t(1)); }); });
 }
Value f3_73017 = ({ const Value t167990[] = {Value((s2_73014 - 1.1))}; call(F6_72960, undefined, t167990, uint32_t(1)); });
(void)({ const Value t167991 = L2_72959; ({ const Value t167992[] = {({ const Value t167993[] = {f3_73017, Value((-8.3)), Value(2.66)}; call(pt_72961, undefined, t167993, uint32_t(3)); }), ({ const Value t167994[] = {f3_73017, Value((-7.5)), Value(2.66)}; call(pt_72961, undefined, t167994, uint32_t(3)); }), ({ const Value t167995[] = {f3_73017, Value((-7.5)), Value(3.14)}; call(pt_72961, undefined, t167995, uint32_t(3)); }), ({ const Value t167996[] = {f3_73017, Value((-8.3)), Value(3.14)}; call(pt_72961, undefined, t167996, uint32_t(3)); }), q2_73016, Value(2.0)}; invoke(t167991, NM(1588), SITE(110032), t167992, uint32_t(6)); }); });
(void)({ const Value t167997 = get(out7_72965, NM(413), SITE(110033)); ({ const Value t167998[] = {made(SHAPE(1804), {TX(2549), Value(true), ({ const Value t168000 = Value((({ double t167999 = s2_73014; (t167999 - num(get(t_72956, NM(81), SITE(110034)))); }) / 1000.0)); ({ const Value t168001[] = {Value(1.0)}; invoke(t168000, NM(145), SITE(110035), t168001, uint32_t(1)); }); }), Value(s2_73014), Value(1.0)})}; invoke(t167997, NM(5), SITE(110036), t167998, uint32_t(1)); }); });
}
} }
return undefined;
}
// grow3 96835
Value f12083(Value p_73128, double i_73129) { 
return listed({({ Value t168276 = element(p_73128, 0.0); add(t168276, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_73129)); }), ({ Value t168277 = element(p_73128, 1.0); add(t168277, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_73129)); })});
}
// function 97078
Value w12139(const Call& c) { (void)c;   Box* s2_73471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_73473 = c[0]; 
return Value((({ Value t168676 = s2_73471->v; less(t168676, Value((num(get(e_73473, NM(100), SITE(110347))) - 2.0)), 1); }) && ({ Value t168677 = s2_73471->v; less(t168677, add(get(e_73473, NM(169), SITE(110348)), Value(2.0)), 0); })));
}
// function 97087
Value w12140(const Call& c) { (void)c;     Value v_73477 = c[0]; 
return Value((num(v_73477) / 255.0));
}
// make4 97877
Value w12283(const Call& c) { (void)c;     Value q2_74148 = c[0]; Value roof4_74149 = c[1]; Value how_74150 = c[2]; 
return made(SHAPE(1815), {get(q2_74148, NM(1643), SITE(111167)), get(q2_74148, NM(571), SITE(111168)), get(q2_74148, NM(297), SITE(111169)), get(q2_74148, NM(597), SITE(111170)), get(q2_74148, NM(598), SITE(111171)), get(q2_74148, NM(599), SITE(111172)), get(q2_74148, NM(32), SITE(111173)), get(q2_74148, NM(155), SITE(111174)), get(q2_74148, NM(99), SITE(111175)), get(q2_74148, NM(616), SITE(111176)), get(q2_74148, NM(134), SITE(111177)), get(q2_74148, NM(38), SITE(111178)), get(q2_74148, NM(423), SITE(111179)), get(q2_74148, NM(40), SITE(111180)), get(q2_74148, NM(215), SITE(111181)), get(q2_74148, NM(86), SITE(111182)), ({ const Value t169604 = roof4_74149; truthy(t169604) ? t169604 : null; }), how_74150, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// TREE 98867
Value w12316(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3078);
}
// inTun 100236
Value f12409(double s2_74637, Value tun_74616) { 
return ({ const Value t170839 = tun_74616; ({ const Value t170840[] = {Value(function(w12410, "", 1, {Value(s2_74637)}, 2))}; invoke(t170839, NM(326), SITE(112083), t170840, uint32_t(1)); }); });
}
// W6 100352
Value f12430(Value e_74732, Value a2_74726, Value b_74727, Value step3_74599) { 
return listed({({ double t170923 = Jmod(num(get(a2_74726, NM(81), SITE(112185))), 4000.0); add(Value(t170923), (equal(e_74732, b_74727) ? step3_74599 : Value(0.0))); }), Value((equal(e_74732, b_74727) ? (0.5 * num(get(b_74727, NM(734), SITE(112186)))) : (0.5 * num(get(a2_74726, NM(734), SITE(112187))))))});
}
// function 100408
Value w12444(const Call& c) { (void)c;     Value i_74776 = c[0]; 
return Value(equal(get(i_74776, NM(9), SITE(112275)), TX(41)));
}
// function 100664
Value w12493(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0]; const Value side7_75036 = c.fn->held_()[1]; const Value z_75039 = c.fn->held_()[2];  Value q3_75074 = c[0]; 
return Value(((((std::fabs((num(X_75049) - num(get(q3_75074, NM(81), SITE(112701))))) < 24.0) && less(side7_75036, Value(0.0), 1)) && less(z_75039, Value(110.0), 0)) && equal(get(q3_75074, NM(9), SITE(112702)), TX(17))));
}
// function 100862
Value w12527(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value p2_75243 = c[0]; 
return (less(get(i_75174, NM(77), SITE(113365)), Value(0.0), 0) ? Value(({ double t172083 = (-num(get(p2_75243, NM(1628), SITE(113361)))); (t172083 - num(({ const Value t172082 = get(i_75174, NM(820), SITE(113362)); truthy(t172082) ? t172082 : Value(11.0); }))); })) : ({ Value t172085 = get(p2_75243, NM(1655), SITE(113363)); add(t172085, ({ const Value t172084 = get(i_75174, NM(820), SITE(113364)); truthy(t172084) ? t172084 : Value(11.0); })); }));
}
// wrap 101230
Value w12579(const Call& c) { (void)c;     Value d_75629 = c[0]; 
return Value((num(d_75629) - ((2.0 * M_PI) * Jround(((num(d_75629) / 2.0) / M_PI)))));
}
// soft8 101726
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value t_75890 = c[0]; 
(void)(t_75890 = ({ const Value t173370[] = {t_75890}; call(G.clamp_25, undefined, t173370, uint32_t(1)); }));
return Value((1.0 - ({ double t173372 = ({ Value t173371 = t_75890; (num(t173371) * num(t_75890)); }); (t173372 * (3.0 - (2.0 * num(t_75890)))); })));
}
// nose 103190
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76086 = c[0]; 
(void)({ Value t173820 = ({ const Value t173819[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3161, undefined, t173819, uint32_t(4)); }); f4036(P14_76086, t173820, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173821 = P14_76086; ({ const Value t173822[] = {({ const Value t173823[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3163, undefined, t173823, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173821, NM(1709), SITE(114773), t173822, uint32_t(4)); }); });
(void)({ const Value t173824 = P14_76086; ({ const Value t173825[] = {TX(1711), ({ const Value t173826[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3161, undefined, t173826, uint32_t(4)); })}; invoke(t173824, NM(217), SITE(114774), t173825, uint32_t(2)); }); });
Value d_76087 = ({ const Value t173827[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_3164, undefined, t173827, uint32_t(7)); });
(void)({ const Value t173828[] = {P14_76086, d_76087, Value(55.0), Value(67.0)}; call(G.hole2_3187, undefined, t173828, uint32_t(4)); });
{ double x_76088 = 4.0;
for (; (x_76088 < 38.0); (void)(x_76088 = (x_76088 + 5.0))) {
(void)({ const Value t173830 = P14_76086; ({ const Value t173831[] = {glue({TX(2295), Value(x_76088), TX(8035), Value((x_76088 + 1.2)), TX(8036)}), Value(0.7), TX(2336), Value(0.6)}; invoke(t173830, NM(1709), SITE(114775), t173831, uint32_t(4)); }); });
} }
(void)({ const Value t173832 = P14_76086; ({ const Value t173833[] = {d_76087, Value(1.1), TX(2336), Value(0.85)}; invoke(t173832, NM(156), SITE(114776), t173833, uint32_t(4)); }); });
(void)({ const Value t173834[] = {P14_76086, ({ const Value t173835[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173835, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173834, uint32_t(4)); });
(void)({ const Value t173836 = P14_76086; ({ const Value t173837[] = {({ const Value t173838[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3163, undefined, t173838, uint32_t(4)); }), TX(1408)}; invoke(t173836, NM(169), SITE(114777), t173837, uint32_t(2)); }); });
(void)f4048(P14_76086, 70.0, 32.0, 3.4);
return undefined;
}
// lid 103293
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76108 = c[0]; 
(void)({ const Value t173905 = P14_76108; ({ const Value t173906[] = {({ const Value t173907[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173907, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173905, NM(192), SITE(114798), t173906, uint32_t(4)); }); });
return undefined;
}
// over 103366
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76122 = c[0]; 
(void)({ const Value t173996[] = {P14_76122, Value(52.0), Value(150.0), Value(159.0), G.BLU_3197}; call(G.beam_3196, undefined, t173996, uint32_t(5)); });
return undefined;
}
// nose 103992
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76246 = c[0]; 
Value f3_76247 = ({ const Value t174687[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3161, undefined, t174687, uint32_t(6)); });
(void)({ const Value t174688 = P14_76246; ({ const Value t174689[] = {f3_76247}; invoke(t174688, NM(154), SITE(115017), t174689, uint32_t(1)); }); });
(void)({ const Value t174690 = P14_76246; ({ const Value t174691[] = {f3_76247, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.5), G.SH_3170, Value(0.06)}), listed({Value(0.94), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t174690, NM(192), SITE(115018), t174691, uint32_t(4)); }); });
(void)({ const Value t174692 = P14_76246; ({ const Value t174693[] = {f3_76247, Value(0.7), TX(2299), Value(0.7)}; invoke(t174692, NM(156), SITE(115019), t174693, uint32_t(4)); }); });
(void)({ const Value t174694 = P14_76246; ({ const Value t174695[] = {({ const Value t174696[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t174696, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t174694, NM(192), SITE(115020), t174695, uint32_t(4)); }); });
(void)({ const Value t174697 = P14_76246; ({ const Value t174698[] = {({ const Value t174699[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_3164, undefined, t174699, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t174697, NM(156), SITE(115021), t174698, uint32_t(4)); }); });
(void)({ Value t174700 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4056(P14_76246, t174700, TX(35), made(SHAPE(1863), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t174701 = P14_76246; ({ const Value t174702[] = {TX(8097), Value(1.4), TX(1408), Value(0.9)}; invoke(t174701, NM(156), SITE(115022), t174702, uint32_t(4)); }); });
Value g_76248 = ({ const Value t174703[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t174703, uint32_t(5)); });
(void)({ const Value t174704[] = {P14_76246, g_76248, Value(72.0), Value(108.0)}; call(G.hole2_3187, undefined, t174704, uint32_t(4)); });
(void)({ const Value t174705[] = {P14_76246, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2318), Value(0.8), Value(1.5)}; call(G.slats_3186, undefined, t174705, uint32_t(9)); });
(void)({ const Value t174706 = P14_76246; ({ const Value t174707[] = {g_76248, Value(1.2), TX(2304), Value(0.9)}; invoke(t174706, NM(156), SITE(115023), t174707, uint32_t(4)); }); });
(void)f4035(P14_76246, TX(166), Value(57.0), 92.0, 9.4, TX(2304), undefined);
(void)({ const Value t174708[] = {P14_76246, Value(77.0), Value(4.0), listed({listed({TX(1711), Value(99.0)})})}; call(G.discs_3224, undefined, t174708, uint32_t(4)); });
(void)({ const Value t174709 = P14_76246; ({ const Value t174710[] = {TX(8000), ({ const Value t174711[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3163, undefined, t174711, uint32_t(3)); })}; invoke(t174709, NM(217), SITE(115024), t174710, uint32_t(2)); }); });
(void)({ const Value t174712 = P14_76246; ({ const Value t174713[] = {({ const Value t174714[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3162, undefined, t174714, uint32_t(5)); }), TX(2304)}; invoke(t174712, NM(154), SITE(115025), t174713, uint32_t(2)); }); });
(void)({ const Value t174715 = P14_76246; ({ const Value t174716[] = {({ const Value t174717[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3162, undefined, t174717, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t174715, NM(192), SITE(115026), t174716, uint32_t(4)); }); });
(void)({ const Value t174718 = P14_76246; ({ const Value t174719[] = {TX(8098), Value(3.2), TX(2304), Value(1.0)}; invoke(t174718, NM(156), SITE(115027), t174719, uint32_t(4)); }); });
(void)({ const Value t174720 = P14_76246; ({ const Value t174721[] = {({ const Value t174722[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3162, undefined, t174722, uint32_t(5)); }), TX(2317), Value(0.7)}; invoke(t174720, NM(154), SITE(115028), t174721, uint32_t(3)); }); });
(void)({ const Value t174723 = P14_76246; ({ const Value t174724[] = {TX(8099), Value(3.0), TX(2318), Value(0.7)}; invoke(t174723, NM(156), SITE(115029), t174724, uint32_t(4)); }); });
(void)({ const Value t174725[] = {P14_76246, Value(75.0), TX(1685)}; call(G.plate3_5882, undefined, t174725, uint32_t(3)); });
(void)({ const Value t174726 = P14_76246; ({ const Value t174727[] = {({ const Value t174728[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3162, undefined, t174728, uint32_t(5)); }), TX(2304)}; invoke(t174726, NM(154), SITE(115030), t174727, uint32_t(2)); }); });
(void)({ const Value t174729 = P14_76246; ({ const Value t174730[] = {({ const Value t174731[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3162, undefined, t174731, uint32_t(5)); }), TX(2304)}; invoke(t174729, NM(154), SITE(115031), t174730, uint32_t(2)); }); });
(void)({ const Value t174732[] = {P14_76246, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304)}; call(G.ears2_3178, undefined, t174732, uint32_t(6)); });
(void)({ const Value t174733 = P14_76246; ({ const Value t174734[] = {({ const Value t174735[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3162, undefined, t174735, uint32_t(5)); }), TX(2304)}; invoke(t174733, NM(169), SITE(115032), t174734, uint32_t(2)); }); });
(void)({ const Value t174736 = P14_76246; ({ const Value t174737[] = {({ const Value t174738[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3162, undefined, t174738, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t174736, NM(169), SITE(115033), t174737, uint32_t(3)); }); });
return undefined;
}
// nose 104099
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76258 = c[0]; 
Value v_76259 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4056(P14_76258, v_76259, TX(35), made(SHAPE(596), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t174842[] = {P14_76258, ({ Arr* t174843 = array(1); spread(t174843, v_76259); const Value t174843r = call(G.pan_3164, undefined, t174843->a, uint32_t(t174843->n)); keep(t174843); t174843r; }), Value(function(w12761, "", 0, {P14_76258}, 2))}; call(G.inside7_3169, undefined, t174842, uint32_t(3)); });
(void)({ const Value t174844[] = {P14_76258, Value(136.0), Value(112.0)}; call(G.wipe2_3179, undefined, t174844, uint32_t(3)); });
(void)({ Value t174846 = ({ const Value t174845[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3161, undefined, t174845, uint32_t(4)); }); f4036(P14_76258, t174846, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174847 = P14_76258; ({ const Value t174848[] = {({ const Value t174849[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3163, undefined, t174849, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t174847, NM(1709), SITE(115060), t174848, uint32_t(4)); }); });
(void)({ const Value t174850 = P14_76258; ({ const Value t174851[] = {TX(1711), ({ const Value t174852[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3161, undefined, t174852, uint32_t(4)); })}; invoke(t174850, NM(217), SITE(115061), t174851, uint32_t(2)); }); });
(void)({ const Value t174853[] = {P14_76258, ({ const Value t174854[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t174854, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3187, undefined, t174853, uint32_t(4)); });
(void)({ const Value t174855[] = {P14_76258, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3186, undefined, t174855, uint32_t(6)); });
(void)({ const Value t174856[] = {P14_76258, Value(42.0), Value(70.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5881, undefined, t174856, uint32_t(7)); });
(void)({ const Value t174857[] = {P14_76258, Value(57.0), TX(1685)}; call(G.plate3_5882, undefined, t174857, uint32_t(3)); });
(void)({ const Value t174858 = P14_76258; ({ const Value t174859[] = {({ const Value t174860[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3163, undefined, t174860, uint32_t(4)); }), TX(1408)}; invoke(t174858, NM(169), SITE(115062), t174859, uint32_t(2)); }); });
(void)f4048(P14_76258, 88.0, 57.0, 4.6);
(void)({ const Value t174861 = P14_76258; ({ const Value t174862[] = {({ const Value t174863[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3162, undefined, t174863, uint32_t(5)); }), TX(1410)}; invoke(t174861, NM(169), SITE(115063), t174862, uint32_t(2)); }); });
return undefined;
}
// lid 104237
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76274 = c[0]; 
(void)({ const Value t174950 = P14_76274; ({ const Value t174951[] = {({ const Value t174952[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t174952, uint32_t(4)); }), TX(2349)}; invoke(t174950, NM(154), SITE(115085), t174951, uint32_t(2)); }); });
(void)({ const Value t174953 = P14_76274; ({ const Value t174954[] = {({ const Value t174955[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3162, undefined, t174955, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174953, NM(154), SITE(115086), t174954, uint32_t(3)); }); });
return undefined;
}
// function 104295
Value w12776(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76281 = c.fn->held_()[0];   
return ({ const Value t175026 = P14_76281; ({ const Value t175027[] = {({ const Value t175028[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3162, undefined, t175028, uint32_t(4)); }), TX(1408), Value(0.5)}; invoke(t175026, NM(154), SITE(115107), t175027, uint32_t(3)); }); });
}
// lid 105926
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76580 = c[0]; 
(void)({ const Value t176643 = P14_76580; ({ const Value t176644[] = {({ const Value t176645[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176645, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t176643, NM(154), SITE(115585), t176644, uint32_t(2)); }); });
return undefined;
}
// flat7 106412
Value w12942(const Call& c) { (void)c;     Value q2_76697 = c[0]; 
return ({ Obj* t177260 = object(7); t177260->put(NM(32), get(q2_76697, NM(32), SITE(115783))); t177260->put(NM(155), get(q2_76697, NM(155), SITE(115784))); t177260->put(NM(625), ({ const Value t177261 = get(q2_76697, NM(625), SITE(115785)); truthy(t177261) ? t177261 : Value(100.0); })); t177260->put(NM(605), Value(true)); copyInto(t177260, ({ const Value t177262 = get(q2_76697, NM(1577), SITE(115786)); truthy(t177262) ? t177262 : Value(object()); })); t177260->put(NM(525), get(q2_76697, NM(525), SITE(115787))); t177260->put(NM(330), get(q2_76697, NM(330), SITE(115788))); Value{t177260}; });
}
// function 106859
Value w12964(const Call& c) { (void)c;     Value __76776 = c[0]; Value i_76777 = c[1]; 
return Value(double(i32(num(i_76777)) & i32(1.0)));
}
// lid 107234
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76841 = c[0]; 
(void)({ const Value t178285 = P14_76841; ({ const Value t178286[] = {({ const Value t178287[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178287, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178285, NM(154), SITE(116131), t178286, uint32_t(3)); }); });
return undefined;
}
// spoke2 110000
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77586 = c[0]; const Value t183456 = listOf(c[1]); const Value t183457 = listOf(element(t183456, 0.0)); Value a2_77587 = element(t183457, 0.0); Value b_77588 = element(t183457, 1.0); const Value t183458 = listOf(element(t183456, 1.0)); Value c2_77589 = element(t183458, 0.0); Value d_77590 = element(t183458, 1.0); Value w_77591 = c[2]; Value v_77592 = c[3]; Value col_77593 = c[4]; 
double l_77594 = ({ double t183459 = (num(c2_77589) - num(a2_77587)); Jhypot(t183459, (num(d_77590) - num(b_77588))); }); double x_77595 = (((-(num(d_77590) - num(b_77588))) / l_77594) / 2.0); double y_77596 = (((num(c2_77589) - num(a2_77587)) / l_77594) / 2.0); Value q2_77597 = glue({TX(2295), ({ const Value t183460[] = {add(a2_77587, Value((x_77595 * num(w_77591))))}; call(G.R_3312, undefined, t183460, uint32_t(1)); }), TX(25), ({ const Value t183461[] = {add(b_77588, Value((y_77596 * num(w_77591))))}; call(G.R_3312, undefined, t183461, uint32_t(1)); }), TX(2296), ({ const Value t183462[] = {add(c2_77589, Value((x_77595 * num(v_77592))))}; call(G.R_3312, undefined, t183462, uint32_t(1)); }), TX(25), ({ const Value t183463[] = {add(d_77590, Value((y_77596 * num(v_77592))))}; call(G.R_3312, undefined, t183463, uint32_t(1)); }), TX(2296), ({ const Value t183464[] = {Value((num(c2_77589) - (x_77595 * num(v_77592))))}; call(G.R_3312, undefined, t183464, uint32_t(1)); }), TX(25), ({ const Value t183465[] = {Value((num(d_77590) - (y_77596 * num(v_77592))))}; call(G.R_3312, undefined, t183465, uint32_t(1)); }), TX(2296), ({ const Value t183466[] = {Value((num(a2_77587) - (x_77595 * num(w_77591))))}; call(G.R_3312, undefined, t183466, uint32_t(1)); }), TX(25), ({ const Value t183467[] = {Value((num(b_77588) - (y_77596 * num(w_77591))))}; call(G.R_3312, undefined, t183467, uint32_t(1)); }), TX(2297)});
(void)({ const Value t183468 = P14_77586; ({ const Value t183469[] = {q2_77597, col_77593}; invoke(t183468, NM(154), SITE(117879), t183469, uint32_t(2)); }); });
(void)({ const Value t183470 = P14_77586; ({ const Value t183471[] = {q2_77597, Value(0.3), TX(1408), Value(0.5)}; invoke(t183470, NM(156), SITE(117880), t183471, uint32_t(4)); }); });
return undefined;
}
// CHROME 110081
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77662 = c[0]; Value x_77663 = c[1]; Value y_77664 = c[2]; Value w_77665 = c[3]; Value h4_77666 = c[4]; 
(void)({ const Value t183604 = P14_77662; ({ const Value t183605[] = {({ const Value t183606[] = {x_77663, y_77664, w_77665, h4_77666}; call(G.box5_3321, undefined, t183606, uint32_t(4)); }), x_77663, add(x_77663, w_77665), G.SHINE_3340}; invoke(t183604, NM(1708), SITE(117941), t183605, uint32_t(4)); }); });
(void)({ const Value t183607 = P14_77662; ({ const Value t183608[] = {({ const Value t183609[] = {Value(((-num(x_77663)) - num(w_77665))), y_77664, w_77665, h4_77666}; call(G.box5_3321, undefined, t183609, uint32_t(4)); }), Value(((-num(x_77663)) - num(w_77665))), Value((-num(x_77663))), G.SHINE_3340}; invoke(t183607, NM(1708), SITE(117942), t183608, uint32_t(4)); }); });
return undefined;
}
// draw 110733
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77798 = c[0]; 
for (Walk t184998(listed({Value((-1.0)), Value(1.0)})); t184998.next();) { Value k_77800 = t184998.now();
(void)({ const Value t184999[] = {P14_77798, listed({listed({Value((num(k_77800) * 5.0)), Value(2.4)}), listed({Value((num(k_77800) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3328, undefined, t184999, uint32_t(5)); });
}
(void)({ const Value t185000[] = {P14_77798, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3328, undefined, t185000, uint32_t(5)); });
(void)({ const Value t185001[] = {P14_77798, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3327, undefined, t185001, uint32_t(4)); });
Value h4_77799 = ({ const Value t185002[] = {TX(9533)}; call(G.half2_3316, undefined, t185002, uint32_t(1)); });
(void)({ const Value t185003 = P14_77798; ({ const Value t185004[] = {h4_77799, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t185003, NM(192), SITE(118406), t185004, uint32_t(4)); }); });
(void)({ const Value t185005 = P14_77798; ({ const Value t185006[] = {h4_77799, Value(0.4), TX(1408), Value(0.8)}; invoke(t185005, NM(156), SITE(118407), t185006, uint32_t(4)); }); });
(void)({ const Value t185007 = P14_77798; ({ const Value t185008[] = {({ const Value t185009[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3320, undefined, t185009, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185007, NM(156), SITE(118408), t185008, uint32_t(4)); }); });
return undefined;
}
// c2 111809
Value f13215(double x_77956, double y_77957, double r_77958, Value k_77959, Value l_77960, Value P14_77949) { Globals& G = *now_; 
Value m3_77961 = (truthy(x_77956) ? TX(555) : TX(1330));
(void)({ const Value t187271 = P14_77949; const Value t187272 = element(t187271, m3_77961); ({ const Value t187273[] = {({ const Value t187274[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187274, uint32_t(3)); }), TX(1407)}; call(t187272, t187271, t187273, uint32_t(2)); }); });
(void)({ const Value t187275 = P14_77949; const Value t187276 = element(t187275, (truthy(x_77956) ? TX(9978) : TX(1340))); ({ const Value t187277[] = {({ const Value t187278[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187278, uint32_t(3)); }), Value((y_77957 - r_77958)), Value((y_77957 + r_77958)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; call(t187276, t187275, t187277, uint32_t(4)); }); });
(void)({ const Value t187279 = P14_77949; const Value t187280 = element(t187279, (truthy(x_77956) ? TX(8006) : TX(6139))); ({ const Value t187281[] = {({ const Value t187282[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187282, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; call(t187280, t187279, t187281, uint32_t(4)); }); });
(void)({ const Value t187283 = P14_77949; ({ const Value t187284[] = {k_77959, ({ const Value t187285[] = {Value(x_77956), Value(y_77957), Value((r_77958 * 0.82))}; call(G.ov2_3320, undefined, t187285, uint32_t(3)); }), l_77960}; invoke(t187283, NM(217), SITE(119151), t187284, uint32_t(3)); }); });
return undefined;
}
// rear 113399
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78320 = c[0]; 
Value D9_78321 = ({ const Value t189924[] = {G.B22_3390}; call(G.sym_3368, undefined, t189924, uint32_t(1)); }); Value R3_78322 = ({ const Value t189925[] = {TX(10527)}; call(G.sym_3368, undefined, t189925, uint32_t(1)); });
(void)({ const Value t189926 = P14_78320; ({ const Value t189927[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t189926, NM(513), SITE(120151), t189927, uint32_t(3)); }); });
(void)({ const Value t189928[] = {P14_78320, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t189928, uint32_t(4)); });
(void)({ const Value t189929 = P14_78320; ({ const Value t189930[] = {TX(10528), TX(2317)}; invoke(t189929, NM(154), SITE(120152), t189930, uint32_t(2)); }); });
(void)({ const Value t189931 = P14_78320; ({ const Value t189932[] = {({ const Value t189933[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3370, undefined, t189933, uint32_t(4)); }), TX(1408)}; invoke(t189931, NM(154), SITE(120153), t189932, uint32_t(2)); }); });
(void)({ const Value t189934 = P14_78320; ({ const Value t189935[] = {D9_78321}; invoke(t189934, NM(154), SITE(120154), t189935, uint32_t(1)); }); });
(void)({ const Value t189936[] = {P14_78320, D9_78321, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3372, undefined, t189936, uint32_t(5)); });
(void)({ const Value t189937[] = {P14_78320, D9_78321, Value(90.0), Value(112.0), Value(125.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t189937, uint32_t(7)); });
(void)({ const Value t189938 = P14_78320; ({ const Value t189939[] = {R3_78322, TX(2349)}; invoke(t189938, NM(154), SITE(120155), t189939, uint32_t(2)); }); });
(void)({ const Value t189940 = P14_78320; ({ const Value t189941[] = {R3_78322, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t189940, NM(192), SITE(120156), t189941, uint32_t(4)); }); });
(void)({ const Value t189942 = P14_78320; ({ const Value t189943[] = {({ const Value t189944[] = {TX(10529)}; call(G.sym_3368, undefined, t189944, uint32_t(1)); })}; invoke(t189942, NM(154), SITE(120157), t189943, uint32_t(1)); }); });
(void)({ const Value t189945 = P14_78320; ({ const Value t189946[] = {({ const Value t189947[] = {TX(10529)}; call(G.sym_3368, undefined, t189947, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t189945, NM(192), SITE(120158), t189946, uint32_t(4)); }); });
Value m3_78323 = ({ const Value t189948[] = {TX(10530)}; call(G.sym_3368, undefined, t189948, uint32_t(1)); });
(void)({ const Value t189949 = P14_78320; ({ const Value t189950[] = {m3_78323, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(0.25), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t189949, NM(192), SITE(120159), t189950, uint32_t(4)); }); });
(void)({ const Value t189951 = P14_78320; ({ const Value t189952[] = {TX(10531), Value(0.45), TX(2299), Value(0.55)}; invoke(t189951, NM(156), SITE(120160), t189952, uint32_t(4)); }); });
(void)({ const Value t189953 = P14_78320; ({ const Value t189954[] = {TX(10532), Value(0.55), TX(2299), Value(0.85)}; invoke(t189953, NM(1709), SITE(120161), t189954, uint32_t(4)); }); });
Value W6_78324 = TX(10533);
(void)({ const Value t189955[] = {P14_78320, W6_78324, TX(10534), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t189955, uint32_t(6)); });
(void)({ const Value t189956 = P14_78320; ({ const Value t189957[] = {W6_78324, Value(0.5), TX(2299), Value(0.7)}; invoke(t189956, NM(156), SITE(120162), t189957, uint32_t(4)); }); });
(void)({ const Value t189958 = P14_78320; ({ const Value t189959[] = {({ const Value t189960[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box6_3371, undefined, t189960, uint32_t(5)); }), TX(1407)}; invoke(t189958, NM(154), SITE(120163), t189959, uint32_t(2)); }); });
(void)({ const Value t189961 = P14_78320; ({ const Value t189962[] = {({ const Value t189963[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box6_3371, undefined, t189963, uint32_t(5)); }), TX(2318), Value(0.8)}; invoke(t189961, NM(154), SITE(120164), t189962, uint32_t(3)); }); });
(void)({ const Value t189964 = P14_78320; ({ const Value t189965[] = {({ const Value t189966[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box6_3371, undefined, t189966, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t189964, NM(156), SITE(120165), t189965, uint32_t(4)); }); });
(void)({ const Value t189967 = P14_78320; ({ const Value t189968[] = {TX(10535), Value(0.5), TX(2299), Value(0.8)}; invoke(t189967, NM(1709), SITE(120166), t189968, uint32_t(4)); }); });
Value N8_78325 = ({ const Value t189969[] = {TX(10536)}; call(G.sym_3368, undefined, t189969, uint32_t(1)); });
(void)({ const Value t189970 = P14_78320; ({ const Value t189971[] = {N8_78325, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.15)}), listed({Value(0.88), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t189970, NM(192), SITE(120167), t189971, uint32_t(4)); }); });
(void)({ const Value t189972 = P14_78320; ({ const Value t189973[] = {TX(10537), Value(0.4), TX(1400), Value(0.7)}; invoke(t189972, NM(156), SITE(120168), t189973, uint32_t(4)); }); });
(void)({ const Value t189974 = P14_78320; ({ const Value t189975[] = {TX(10538), Value(0.5), TX(1339), Value(0.35)}; invoke(t189974, NM(156), SITE(120169), t189975, uint32_t(4)); }); });
(void)({ const Value t189976 = P14_78320; ({ const Value t189977[] = {({ const Value t189978[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box6_3371, undefined, t189978, uint32_t(5)); }), TX(2318)}; invoke(t189976, NM(154), SITE(120170), t189977, uint32_t(2)); }); });
(void)({ const Value t189979 = P14_78320; ({ const Value t189980[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t189979, NM(542), SITE(120171), t189980, uint32_t(4)); }); });
Value T4_78326 = TX(10539); Value t_78327 = TX(10540);
(void)({ const Value t189981 = P14_78320; ({ const Value t189982[] = {T4_78326, TX(2336)}; invoke(t189981, NM(169), SITE(120172), t189982, uint32_t(2)); }); });
(void)({ const Value t189983 = P14_78320; ({ const Value t189984[] = {T4_78326, Value(0.35), TX(2299), Value(0.7)}; invoke(t189983, NM(1709), SITE(120173), t189984, uint32_t(4)); }); });
(void)({ const Value t189985 = P14_78320; ({ const Value t189986[] = {TX(23), t_78327, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t189985, NM(217), SITE(120174), t189986, uint32_t(3)); }); });
(void)({ const Value t189987 = P14_78320; ({ const Value t189988[] = {TX(1711), TX(10541), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t189987, NM(217), SITE(120175), t189988, uint32_t(3)); }); });
{ double x_78330 = 59.0;
for (; (x_78330 < 67.6); (void)(x_78330 = (x_78330 + 1.3))) {
(void)({ const Value t189990 = P14_78320; ({ const Value t189991[] = {glue({TX(2295), Value(x_78330), TX(10542), Value(x_78330), TX(25), Value((77.8 - (Jpow(std::fabs((x_78330 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8024), Value(0.7)}; invoke(t189990, NM(1709), SITE(120176), t189991, uint32_t(4)); }); });
} }
Value V3_78328 = ({ const Value t189992[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box6_3371, undefined, t189992, uint32_t(5)); });
(void)({ const Value t189993 = P14_78320; ({ const Value t189994[] = {V3_78328, TX(2336)}; invoke(t189993, NM(169), SITE(120177), t189994, uint32_t(2)); }); });
(void)({ const Value t189995 = P14_78320; ({ const Value t189996[] = {V3_78328, Value(0.35), TX(2299), Value(0.7)}; invoke(t189995, NM(1709), SITE(120178), t189996, uint32_t(4)); }); });
(void)({ const Value t189997 = P14_78320; ({ const Value t189998[] = {TX(2329), ({ const Value t189999[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box6_3371, undefined, t189999, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t189997, NM(217), SITE(120179), t189998, uint32_t(3)); }); });
{ double x_78331 = 59.6;
for (; (x_78331 < 67.0); (void)(x_78331 = (x_78331 + 1.2))) {
(void)({ const Value t190001 = P14_78320; ({ const Value t190002[] = {glue({TX(2295), Value(x_78331), TX(10543)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190001, NM(1709), SITE(120180), t190002, uint32_t(4)); }); });
} }
Value K_78329 = ({ const Value t190003[] = {TX(10544)}; call(G.sym_3368, undefined, t190003, uint32_t(1)); });
(void)({ const Value t190004 = P14_78320; ({ const Value t190005[] = {K_78329, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t190004, NM(154), SITE(120181), t190005, uint32_t(2)); }); });
(void)({ const Value t190006 = P14_78320; ({ const Value t190007[] = {K_78329, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.66), TX(1551), Value(0.5)}), listed({Value(0.8), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t190006, NM(192), SITE(120182), t190007, uint32_t(4)); }); });
(void)({ const Value t190008 = P14_78320; ({ const Value t190009[] = {K_78329, Value(0.4), TX(2299), Value(0.7)}; invoke(t190008, NM(156), SITE(120183), t190009, uint32_t(4)); }); });
return undefined;
}
// function 113911
Value w13305(const Call& c) { (void)c;     Value n3_78470 = c[0]; 
return Value(num(({ const Value t190825 = n3_78470; ({ const Value t190826[] = {Value(2.0)}; invoke(t190825, NM(145), SITE(120515), t190826, uint32_t(1)); }); })));
}
// function 117710
Value w13453(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79475 = c.fn->held_()[0];   
(void)({ const Value t197568[] = {P14_79475, G.T55r_3458, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197568, uint32_t(6)); });
(void)({ const Value t197569[] = {P14_79475, ({ const Value t197570[] = {TX(12033)}; call(G.half2_3316, undefined, t197570, uint32_t(1)); }), ({ const Value t197571[] = {TX(12034)}; call(G.half2_3316, undefined, t197571, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3325, undefined, t197569, uint32_t(5)); });
(void)({ const Value t197572 = P14_79475; ({ const Value t197573[] = {({ const Value t197574[] = {TX(12035)}; call(G.half2_3316, undefined, t197574, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t197572, NM(154), SITE(123094), t197573, uint32_t(3)); }); });
for (Walk t197575(listed({Value((-30.0)), Value(30.0)})); t197575.next();) { Value x_79477 = t197575.now();
(void)({ const Value t197576 = P14_79475; ({ const Value t197577[] = {({ const Value t197578[] = {glue({Value((num(x_79477) - 10.0)), TX(12036), Value((num(x_79477) - 8.6)), TX(12037), Value((num(x_79477) - 5.0)), TX(12038), add(x_79477, Value(5.0)), TX(12038), add(x_79477, Value(8.6)), TX(12037), add(x_79477, Value(10.0)), TX(12039)})}; call(G.shut_3318, undefined, t197578, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197576, NM(169), SITE(123095), t197577, uint32_t(3)); }); });
}
for (Walk t197579(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t197579.next();) { Value y_79478 = t197579.now();
(void)({ const Value t197580 = P14_79475; ({ const Value t197581[] = {({ const Value t197582[] = {glue({TX(8615), add(y_79478, Value(0.4)), TX(183), Value((56.0 - ((num(y_79478) - 95.0) * 0.44))), TX(25), y_79478})}; call(G.arch_3317, undefined, t197582, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197580, NM(156), SITE(123096), t197581, uint32_t(4)); }); });
}
(void)({ const Value t197583 = P14_79475; ({ const Value t197584[] = {({ const Value t197585[] = {TX(12040)}; call(G.half2_3316, undefined, t197585, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197583, NM(156), SITE(123097), t197584, uint32_t(4)); }); });
(void)({ const Value t197586 = P14_79475; ({ const Value t197587[] = {({ const Value t197588[] = {TX(12041)}; call(G.run4_3319, undefined, t197588, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t197586, NM(156), SITE(123098), t197587, uint32_t(4)); }); });
(void)({ const Value t197589 = P14_79475; ({ const Value t197590[] = {({ const Value t197591[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197591, uint32_t(4)); }), TX(1408)}; invoke(t197589, NM(154), SITE(123099), t197590, uint32_t(2)); }); });
(void)({ const Value t197592 = P14_79475; ({ const Value t197593[] = {({ const Value t197594[] = {TX(12042)}; call(G.half2_3316, undefined, t197594, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197592, NM(192), SITE(123100), t197593, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_79475; ({ const Value t197596[] = {({ const Value t197597[] = {TX(12043)}; call(G.half2_3316, undefined, t197597, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t197595, NM(192), SITE(123101), t197596, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_79475; ({ const Value t197599[] = {({ const Value t197600[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3320, undefined, t197600, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197598, NM(154), SITE(123102), t197599, uint32_t(3)); }); });
(void)({ const Value t197601 = P14_79475; ({ const Value t197602[] = {({ const Value t197603[] = {TX(12044)}; call(G.run4_3319, undefined, t197603, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197601, NM(1709), SITE(123103), t197602, uint32_t(4)); }); });
return undefined;
}
// draw 119456
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80023 = c[0]; Value L2_80024 = c[1]; Value X_80025 = c[2]; 
const Value t200889 = listOf(({ const Value t200888[] = {P14_80023, L2_80024, X_80025, made(SHAPE(1895), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3483, undefined, t200888, uint32_t(4)); })); Value x_80026 = element(t200889, 0.0); Value y_80027 = element(t200889, 1.0);
(void)({ const Value t200890[] = {P14_80023, glue({TX(2313), ({ const Value t200891[] = {Value((num(y_80027) * 0.18))}; call(G.N5_3479, undefined, t200891, uint32_t(1)); }), TX(2312), ({ const Value t200892[] = {Value((num(x_80026) * 0.62))}; call(G.N5_3479, undefined, t200892, uint32_t(1)); }), TX(25), ({ const Value t200893[] = {Value((num(y_80027) * 0.18))}; call(G.N5_3479, undefined, t200893, uint32_t(1)); }), TX(183), ({ const Value t200894[] = {Value((num(x_80026) * 0.56))}; call(G.N5_3479, undefined, t200894, uint32_t(1)); }), TX(25), ({ const Value t200895[] = {Value((num(y_80027) * 0.9))}; call(G.N5_3479, undefined, t200895, uint32_t(1)); }), TX(2344), ({ const Value t200896[] = {Value((num(y_80027) * 0.94))}; call(G.N5_3479, undefined, t200896, uint32_t(1)); }), TX(2312), ({ const Value t200897[] = {Value(((-num(x_80026)) * 0.56))}; call(G.N5_3479, undefined, t200897, uint32_t(1)); }), TX(25), ({ const Value t200898[] = {Value((num(y_80027) * 0.9))}; call(G.N5_3479, undefined, t200898, uint32_t(1)); }), TX(183), ({ const Value t200899[] = {Value(((-num(x_80026)) * 0.62))}; call(G.N5_3479, undefined, t200899, uint32_t(1)); }), TX(25), ({ const Value t200900[] = {Value((num(y_80027) * 0.18))}; call(G.N5_3479, undefined, t200900, uint32_t(1)); }), TX(2344), ({ const Value t200901[] = {Value((num(y_80027) * 0.18))}; call(G.N5_3479, undefined, t200901, uint32_t(1)); }), TX(2297)}), Value(0.0), y_80027, Value(0.15)}; call(G.raise_3486, undefined, t200890, uint32_t(5)); });
(void)({ const Value t200902[] = {P14_80023, Value(0.0), Value(0.0), Value((num(y_80027) * 0.14)), Value((num(y_80027) * 0.96)), Value(5.0), Value((num(x_80026) * 0.5)), made(SHAPE(1900), {Value(26.0), Value(34.0)})}; call(G.wing_3481, undefined, t200902, uint32_t(8)); });
(void)({ const Value t200903[] = {P14_80023, Value((num(x_80026) * 1.42)), Value((num(x_80026) * 1.4)), Value(0.0), add(L2_80024, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t200903, uint32_t(8)); });
if (!truthy(get(get(P14_80023, NM(80), SITE(124188)), NM(355), SITE(124189)))) {
(void)({ const Value t200904[] = {P14_80023, glue({TX(2313), ({ const Value t200905[] = {Value((num(y_80027) * 0.18))}; call(G.N5_3479, undefined, t200905, uint32_t(1)); }), TX(2312), ({ const Value t200906[] = {Value((num(x_80026) * 0.62))}; call(G.N5_3479, undefined, t200906, uint32_t(1)); }), TX(25), ({ const Value t200907[] = {Value((num(y_80027) * 0.18))}; call(G.N5_3479, undefined, t200907, uint32_t(1)); }), TX(183), ({ const Value t200908[] = {Value((num(x_80026) * 0.56))}; call(G.N5_3479, undefined, t200908, uint32_t(1)); }), TX(25), ({ const Value t200909[] = {Value((num(y_80027) * 0.9))}; call(G.N5_3479, undefined, t200909, uint32_t(1)); }), TX(2344), ({ const Value t200910[] = {Value((num(y_80027) * 0.94))}; call(G.N5_3479, undefined, t200910, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3485, undefined, t200904, uint32_t(4)); });
}

(void)({ const Value t200911 = P14_80023; ({ const Value t200912[] = {f13541(0.0, 8.0, L2_80024), TX(1408), Value(0.9)}; invoke(t200911, NM(154), SITE(124190), t200912, uint32_t(3)); }); });
(void)({ const Value t200913 = P14_80023; ({ const Value t200914[] = {f13541(21.0, 8.0, L2_80024), TX(1408), Value(0.9)}; invoke(t200913, NM(169), SITE(124191), t200914, uint32_t(3)); }); });
(void)({ const Value t200915 = P14_80023; ({ const Value t200916[] = {f13541(0.0, 8.0, L2_80024), Value(0.7), TX(1407), Value(0.8)}; invoke(t200915, NM(156), SITE(124192), t200916, uint32_t(4)); }); });
(void)({ const Value t200917 = P14_80023; ({ const Value t200918[] = {f13541(21.0, 8.0, L2_80024), Value(0.7), TX(1407), Value(0.8)}; invoke(t200917, NM(1709), SITE(124193), t200918, uint32_t(4)); }); });
(void)({ const Value t200919 = P14_80023; ({ const Value t200920[] = {({ const Value t200921[] = {Value((num(x_80026) * 0.74)), Value((num(y_80027) * 0.52)), Value((num(x_80026) * 1.08)), Value(((num(y_80027) * 0.52) + 3.2)), Value(0.6)}; call(G.box7_3488, undefined, t200921, uint32_t(5)); }), TX(9944)}; invoke(t200919, NM(169), SITE(124194), t200920, uint32_t(2)); }); });
(void)({ const Value t200922 = P14_80023; ({ const Value t200923[] = {({ const Value t200924[] = {Value((num(x_80026) * 0.98)), Value(((num(y_80027) * 0.52) - 0.4)), Value((num(x_80026) * 1.03)), Value(((num(y_80027) * 0.52) + 3.6)), Value(0.4)}; call(G.box7_3488, undefined, t200924, uint32_t(5)); }), TX(1407)}; invoke(t200922, NM(169), SITE(124195), t200923, uint32_t(2)); }); });
return undefined;
}
// at 119964
Value w13599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80296 = c[0]; 
if (truthy(({ const Value t201573 = get(q2_80296, NM(2869), SITE(124382)); !truthy(t201573) ? t201573 : Value(({ Value t201572 = element(get(q2_80296, NM(2869), SITE(124383)), 0.0); !equal(t201572, get(self, NM(2331), SITE(124384))); })); }))) {
{
(void)({ const Value t201574 = element(get(q2_80296, NM(2869), SITE(124385)), 0.0); set(self, NM(2331), t201574, SITE(124386)); t201574; });
(void)({ const Value t201575 = get(self, NM(1405), SITE(124387)); ({ const Value t201576[] = {element(get(q2_80296, NM(2869), SITE(124388)), 1.0)}; invoke(t201575, NM(2869), SITE(124389), t201576, uint32_t(1)); }); });
(void)({ Value t201578; t201578 = ({ const Value t201579 = get(self, NM(2108), SITE(124390)); if (t201579.none()) goto L201577; invoke(t201579, NM(881), SITE(124391), nullptr, uint32_t(0)); }); L201577: t201578; });
(void)({ const Value t201580 = null; set(self, NM(2108), t201580, SITE(124392)); t201580; });
(void)({ const Value t201581 = construct(global(NM(369), SITE(124393)), nullptr, uint32_t(0)); set(self, NM(2288), t201581, SITE(124394)); t201581; });
}
}
(void)({ const Value t201582 = q2_80296; set(self, NM(524), t201582, SITE(124395)); t201582; });
if (truthy(({ const Value t201583 = get(q2_80296, NM(91), SITE(124396)); !truthy(t201583) ? t201583 : Value(!truthy(get(self, NM(1115), SITE(124397)))); }))) {
(void)({ const Value t201584 = self; ({ const Value t201585[] = {q2_80296}; invoke(t201584, NM(465), SITE(124398), t201585, uint32_t(1)); }); });
}
return undefined;
}
// pools 121030
Value w13716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80878 = c[0]; Value K_80879 = c[1]; Value s2_80880 = c[2]; 
Value dark4_80881 = ({ const Value t203052 = get(get(K_80879, NM(190), SITE(125686)), NM(179), SITE(125687)); truthy(t203052) ? t203052 : Value(0.0); });
if (truthy(({ const bool t203057 = less(dark4_80881, Value(0.06), 0); t203057 ? Value(t203057) : ({ const bool t203056 = !truthy(get(A3_80878, NM(291), SITE(125688))); !t203056 ? Value(t203056) : ({ const Value t203055 = get(K_80879, NM(95), SITE(125689)); truthy(t203055) ? t203055 : Value((!truthy(({ const Value t203053[] = {get(A3_80878, NM(32), SITE(125690)), add(s2_80880, Value(60.0))}; call(G.glowOf_209, undefined, t203053, uint32_t(2)); })) && !truthy(({ const Value t203054[] = {get(A3_80878, NM(32), SITE(125691)), s2_80880}; call(G.glowOf_209, undefined, t203054, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_80882 = (truthy(get(A3_80878, NM(291), SITE(125694))) ? ({ Value t203058 = get(A3_80878, NM(32), SITE(125692)); double t203059 = (num(s2_80880) - 4.0); f4106(t203058, t203059, add(s2_80880, Value(260.0))); }) : ({ Value t203060 = get(A3_80878, NM(32), SITE(125693)); double t203061 = (num(s2_80880) - 4.0); f32(t203060, t203061, add(s2_80880, Value(260.0))); }));
if (!truthy(lengthOf(l_80882, SITE(125695)))) {
return undefined;
}
const Value t203062 = self; needObject(t203062); Value gl_80883 = get(t203062, NM(278), SITE(125696)); Value g_80884 = get(gl_80883, NM(192), SITE(125697)); Value w_80885 = get(A3_80878, NM(32), SITE(125698)); const Value t203063 = A3_80878; needObject(t203063); Value T4_80886 = get(t203063, NM(1405), SITE(125699)); Value eye3_80887 = get(t203063, NM(772), SITE(125700)); Value F6_80888 = ({ const Value t203065 = self; Value t203064 = get(t203065, NM(586), SITE(125701)); if (!truthy(t203064)) { t203064 = ({ const Value t203066[] = {Value((54.0 * 96.0))}; construct(global(NM(485), SITE(125703)), t203066, uint32_t(1)); }); set(t203065, NM(586), t203064, SITE(125702)); } t203064; });
Box* n3_80889 = box(Value(0.0));

for (Walk t203067(l_80882); t203067.next();) { Value q2_80901 = t203067.now();
{
if (less(n3_80889->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t203068(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t203068.next();) { const Value t203069 = listOf(t203068.now()); Value u_80902 = element(t203069, 0.0); Value v_80903 = element(t203069, 1.0);
(void)({ Value t203072 = ({ Value t203070 = get(q2_80901, NM(76), SITE(125704)); add(t203070, Value((num(u_80902) * num(get(q2_80901, NM(97), SITE(125705)))))); }); Value t203073 = ({ Value t203071 = get(q2_80901, NM(80), SITE(125706)); add(t203071, Value((num(v_80903) * num(get(q2_80901, NM(98), SITE(125707)))))); }); Value t203074 = get(q2_80901, NM(99), SITE(125708)); f13717(t203072, t203073, u_80902, v_80903, t203074, get(q2_80901, NM(100), SITE(125709)), T4_80886, n3_80889, eye3_80887, F6_80888, w_80885, dark4_80881); });
}
}
}
Value cull_80891 = ({ const Value t203075 = g_80884; ({ const Value t203076[] = {get(g_80884, NM(3028), SITE(125710))}; invoke(t203075, NM(3029), SITE(125711), t203076, uint32_t(1)); }); });
(void)({ const Value t203077 = g_80884; ({ const Value t203078[] = {get(g_80884, NM(3028), SITE(125712))}; invoke(t203077, NM(2978), SITE(125713), t203078, uint32_t(1)); }); });
(void)({ const Value t203079 = g_80884; ({ const Value t203080[] = {Value(false)}; invoke(t203079, NM(1677), SITE(125714), t203080, uint32_t(1)); }); });
(void)({ const Value t203081 = g_80884; ({ const Value t203082[] = {get(g_80884, NM(2989), SITE(125715)), get(g_80884, NM(3030), SITE(125716))}; invoke(t203081, NM(3031), SITE(125717), t203082, uint32_t(2)); }); });
(void)({ const Value t203083 = gl_80883; ({ const Value t203084[] = {TX(12611)}; invoke(t203083, NM(568), SITE(125718), t203084, uint32_t(1)); }); });
(void)({ const Value t203085 = g_80884; ({ const Value t203086[] = {element(get(get(get(get(gl_80883, NM(571), SITE(125719)), NM(280), SITE(125720)), NM(818), SITE(125721)), NM(6), SITE(125722)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203085, NM(1678), SITE(125723), t203086, uint32_t(4)); }); });
(void)({ const Value t203087 = gl_80883; ({ const Value t203088[] = {TX(12611), F6_80888, Value((num(n3_80889->v) * 9.0))}; invoke(t203087, NM(757), SITE(125724), t203088, uint32_t(3)); }); });
(void)({ const Value t203089 = g_80884; ({ const Value t203090[] = {Value(true)}; invoke(t203089, NM(1677), SITE(125725), t203090, uint32_t(1)); }); });
(void)({ const Value t203091 = g_80884; ({ const Value t203092[] = {get(g_80884, NM(2989), SITE(125726)), get(g_80884, NM(2990), SITE(125727))}; invoke(t203091, NM(3031), SITE(125728), t203092, uint32_t(2)); }); });
if (truthy(cull_80891)) {
(void)({ const Value t203093 = g_80884; ({ const Value t203094[] = {get(g_80884, NM(3028), SITE(125729))}; invoke(t203093, NM(1676), SITE(125730), t203094, uint32_t(1)); }); });
}
(void)({ const Value t203095 = gl_80883; ({ const Value t203096[] = {TX(2248)}; invoke(t203095, NM(568), SITE(125731), t203096, uint32_t(1)); }); });
return undefined;
}
// throws 121086
Value w13719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_80913 = c[0]; 
if ((!truthy(get(self, NM(3032), SITE(125754))) || !truthy(get(self, NM(93), SITE(125755))))) {
return undefined;
}
const Value t203157 = self; needObject(t203157); Value gl_80914 = get(t203157, NM(278), SITE(125756));
(void)({ const Value t203158 = gl_80914; ({ const Value t203159[] = {TX(2292), ({ const Value t203160 = get(self, NM(3033), SITE(125757)); ({ const Value t203161[] = {Value(function(w13720, "", 2, {eye3_80913}, 2))}; invoke(t203160, NM(41), SITE(125758), t203161, uint32_t(1)); }); })}; invoke(t203158, NM(150), SITE(125759), t203159, uint32_t(2)); }); });
(void)({ const Value t203162 = gl_80914; ({ const Value t203163[] = {get(self, NM(93), SITE(125760))}; invoke(t203162, NM(887), SITE(125761), t203163, uint32_t(1)); }); });
(void)({ const Value t203164 = gl_80914; ({ const Value t203165[] = {TX(1338), get(self, NM(81), SITE(125762)), get(self, NM(3032), SITE(125763))}; invoke(t203164, NM(757), SITE(125764), t203165, uint32_t(3)); }); });
return undefined;
}
// mod3 121832
Value w13769(const Call& c) { (void)c;     Value a2_81288 = c[0]; Value b_81289 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_81288), num(b_81289))), b_81289)), num(b_81289)));
}
// function 123577
Value w13956(const Call& c) { (void)c;   const Value v_82330 = c.fn->held_()[0];  Value q2_82333 = c[0]; 
return Value(equal(element(q2_82333, 0.0), v_82330));
}
// D9 123771
double f13974(Value p_82441, Value q2_82442) { 
return ({ const double t207103 = ({ double t207102 = ({ Value t207100 = element(p_82441, 0.0); (num(t207100) - num(element(q2_82442, 0.0))); }); Jhypot(t207102, ({ Value t207101 = element(p_82441, 1.0); (num(t207101) - num(element(q2_82442, 1.0))); })); }); truthy(t207103) ? t207103 : 0.000001; });
}
// function 123814
Value w13980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207148 = listOf(c[0]); Value u_82475 = element(t207148, 0.0); Value v_82476 = element(t207148, 1.0); Value c2_82477 = element(t207148, 2.0); 
return listed({Value((num(u_82475) * num(get(self, NM(81), SITE(129432))))), v_82476, c2_82477});
}
// function 123937
Value w14018(const Call& c) { (void)c;     Value a2_82663 = c[0]; 
return element(a2_82663, 1.0);
}
// after 124650
Value w14060(const Call& c) { (void)c;     Value D9_82784 = c[0]; Value P14_82785 = c[1]; Value far6_82786 = c[2]; 
if (truthy(get(D9_82784, NM(240), SITE(130014)))) {
return undefined;
}
double m3_82787 = (truthy(far6_82786) ? 28.0 : 0.0); Value F6_82788 = ({ const Value t208313 = D9_82784; ({ const Value t208314[] = {({ const Value t208315 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t208316[] = {Value(function(w14061, "", 1, {Value(m3_82787)}, 2))}; invoke(t208315, NM(41), SITE(130015), t208316, uint32_t(1)); }); })}; invoke(t208313, NM(571), SITE(130016), t208314, uint32_t(1)); }); });
(void)({ const Value t208317 = P14_82785; ({ const Value t208318[] = {F6_82788, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208317, NM(154), SITE(130017), t208318, uint32_t(2)); }); });
(void)({ const Value t208319 = P14_82785; ({ const Value t208320[] = {F6_82788, Value((num(get(D9_82784, NM(81), SITE(130018))) * (42.0 + m3_82787))), Value((num(get(D9_82784, NM(81), SITE(130019))) * (62.0 + m3_82787))), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t208319, NM(1708), SITE(130020), t208320, uint32_t(4)); }); });
(void)({ const Value t208321 = P14_82785; ({ const Value t208322[] = {({ const Value t208323 = D9_82784; ({ const Value t208324[] = {listed({listed({Value((50.0 + m3_82787)), Value(46.0)}), listed({Value((45.0 + m3_82787)), Value(24.0)}), listed({Value((42.0 + m3_82787)), Value(6.0)}), listed({Value((42.0 + m3_82787)), Value((-8.0))}), listed({Value((46.0 + m3_82787)), Value((-16.0))})}), Value(false)}; invoke(t208323, NM(571), SITE(130021), t208324, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208321, NM(156), SITE(130022), t208322, uint32_t(4)); }); });
for (Walk t208325(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t208325.next();) { const Value t208326 = listOf(t208325.now()); Value x_82793 = element(t208326, 0.0); Value y_82794 = element(t208326, 1.0);
(void)({ const Value t208327 = P14_82785; ({ const Value t208328[] = {({ const Value t208329 = D9_82784; ({ const Value t208330[] = {({ const Value t208333 = ({ const Value t208331 = D9_82784; ({ const Value t208332[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t208331, NM(40), SITE(130023), t208332, uint32_t(3)); }); }); ({ const Value t208334[] = {Value(function(w14062, "", 1, {x_82793, Value(m3_82787), y_82794}, 2))}; invoke(t208333, NM(41), SITE(130024), t208334, uint32_t(1)); }); })}; invoke(t208329, NM(571), SITE(130025), t208330, uint32_t(1)); }); }), TX(2336)}; invoke(t208327, NM(154), SITE(130026), t208328, uint32_t(2)); }); });
}
if (truthy(far6_82786)) {
return undefined;
}

(void)f14063(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_82785, D9_82784);
(void)f14063(listed({({ const Value t208335 = D9_82784; ({ const Value t208336[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t208335, NM(6), SITE(130027), t208336, uint32_t(3)); }); }), ({ const Value t208337 = D9_82784; ({ const Value t208338[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t208337, NM(6), SITE(130028), t208338, uint32_t(3)); }); })}), 3.4, P14_82785, D9_82784);
(void)f14063(listed({({ const Value t208339 = D9_82784; ({ const Value t208340[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t208339, NM(6), SITE(130029), t208340, uint32_t(3)); }); }), ({ const Value t208341 = D9_82784; ({ const Value t208342[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t208341, NM(6), SITE(130030), t208342, uint32_t(3)); }); })}), 3.2, P14_82785, D9_82784);
return undefined;
}
// door 124705
Value w14068(const Call& c) { (void)c;     Value D9_82813 = c[0]; 
(void)({ const Value t208414 = D9_82813; ({ const Value t208415[] = {({ const Value t208416 = D9_82813; ({ const Value t208417[] = {Value(0.0), Value(60.0)}; invoke(t208416, NM(1175), SITE(130064), t208417, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.82)}), listed({Value(0.6), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208414, NM(192), SITE(130065), t208415, uint32_t(2)); }); });
Value I2_82814 = TX(12876);
(void)({ const Value t208418 = D9_82813; ({ const Value t208419[] = {I2_82814, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208418, NM(154), SITE(130066), t208419, uint32_t(2)); }); });
(void)({ const Value t208420 = D9_82813; ({ const Value t208421[] = {I2_82814, listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208420, NM(192), SITE(130067), t208421, uint32_t(2)); }); });
(void)({ const Value t208422 = D9_82813; ({ const Value t208423[] = {I2_82814, Value(0.5), TX(1408), Value(0.8)}; invoke(t208422, NM(306), SITE(130068), t208423, uint32_t(4)); }); });
for (Walk t208424(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t208424.next();) { const Value t208425 = listOf(t208424.now()); Value b_82815 = element(t208425, 0.0); Value h4_82816 = element(t208425, 1.0);
(void)({ const Value t208426 = D9_82813; ({ const Value t208427[] = {({ const Value t208428 = D9_82813; ({ const Value t208429[] = {b_82815, h4_82816, Value(0.6)}; invoke(t208428, NM(40), SITE(130069), t208429, uint32_t(3)); }); }), TX(2336)}; invoke(t208426, NM(154), SITE(130070), t208427, uint32_t(2)); }); });
}
(void)({ const Value t208430 = D9_82813; ({ const Value t208431[] = {TX(12877), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t208430, NM(156), SITE(130071), t208431, uint32_t(5)); }); });
(void)({ const Value t208432 = D9_82813; ({ const Value t208433[] = {({ const Value t208434 = D9_82813; ({ const Value t208435[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t208434, NM(204), SITE(130072), t208435, uint32_t(5)); }); }), TX(1408)}; invoke(t208432, NM(154), SITE(130073), t208433, uint32_t(2)); }); });
(void)({ const Value t208436 = D9_82813; ({ const Value t208437[] = {TX(12878), Value(0.9), TX(2336), Value(1.0), Value(2.0)}; invoke(t208436, NM(156), SITE(130074), t208437, uint32_t(5)); }); });
return undefined;
}
// out7 125555
Value f14133(Value v_83023, Value L2_83005) { 
return ({ const Value t209446 = L2_83005; ({ const Value t209447[] = {v_83023}; invoke(t209446, NM(229), SITE(130617), t209447, uint32_t(1)); }); });
}
Value w14133(const Call& c) { (void)c; const Value L2_83005 = c.fn->held_()[0]; return Value(f14133(c[0], L2_83005)); }
// lowest 125590
Value w14134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83025 = c[0]; Value box10_83026 = c[1]; Value k_83027 = c[2]; Value q2_83028 = c[3]; 
Value D9_83029 = ({ const Value t209448[] = {i_83025, get(element(G.ENDS_3497, i_83025), NM(3150), SITE(130618))}; call(G.chief_3633, undefined, t209448, uint32_t(2)); }); Value f3_83030 = ({ const Value t209449 = get(q2_83028, NM(396), SITE(130619)); truthy(t209449) ? t209449 : Value(function(w14135, "", 0, {}, 2)); }); Value m3_83031 = ({ const Value t209450[] = {i_83025, box10_83026, k_83027}; call(G.aside3_3670, undefined, t209450, uint32_t(3)); });
double y_83032 = (-INFINITY);
for (Walk t209451(({ Arr* t209453 = array(2); t209453->push(listed({get(D9_83029, NM(0), SITE(130620)), get(D9_83029, NM(33), SITE(130621)), get(D9_83029, NM(97), SITE(130622))})); spread(t209453, ({ const Value t209454[] = {i_83025}; call(G.large_3630, undefined, t209454, uint32_t(1)); })); Value{t209453}; })); t209451.next();) { const Value t209452 = listOf(t209451.now()); Value cx_83033 = element(t209452, 0.0); Value cy_83034 = element(t209452, 1.0); Value r_83035 = element(t209452, 2.0);
(void)(y_83032 = ({ double t209460 = y_83032; Jmax(t209460, ({ double t209459 = ((num(r_83035) - num(cy_83034)) * num(k_83027)); (t209459 - ({ Value t209458 = get(box10_83026, NM(155), SITE(130623)); (num(t209458) * num(({ const Value t209455[] = {Value((0.5 + ({ double t209456 = (((num(cx_83033) - num(r_83035)) - num(m3_83031)) * num(k_83027)); (t209456 / num(get(box10_83026, NM(32), SITE(130624)))); }))), Value((0.5 + ({ double t209457 = ((num(add(cx_83033, r_83035)) - num(m3_83031)) * num(k_83027)); (t209457 / num(get(box10_83026, NM(32), SITE(130625)))); })))}; call(f3_83030, undefined, t209455, uint32_t(2)); }))); })); })); }));
}
return Value(y_83032);
}
// ease6 125690
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value x_83088 = c[0]; Value a2_83089 = c[1]; Value b_83090 = c[2]; 
(void)(x_83088 = ({ const Value t209631[] = {Value(({ double t209632 = (num(x_83088) - num(a2_83089)); (t209632 / (num(b_83090) - num(a2_83089))); }))}; call(G.clamp13_3681, undefined, t209631, uint32_t(1)); }));
return Value(({ double t209634 = ({ Value t209633 = x_83088; (num(t209633) * num(x_83088)); }); (t209634 * (3.0 - (2.0 * num(x_83088)))); }));
}
// hoistHook 126051
Value w14211(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_3733;
}
// at 126141
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83190 = c[0]; Value Y_83191 = c[1]; Value f3_83192 = c[2]; Value t209841 = c[3]; if (t209841.undef()) t209841 = Value(object()); Value o_83193 = t209841; 
Value x_83194 = get(self, NM(0), SITE(130985));
(void)({ const Value t209842 = x_83194; invoke(t209842, NM(54), SITE(130986), nullptr, uint32_t(0)); });
(void)({ const Value t209843 = x_83194; ({ const Value t209844[] = {X_83190, Y_83191}; invoke(t209843, NM(153), SITE(130987), t209844, uint32_t(2)); }); });
(void)({ const Value t209845 = x_83194; ({ const Value t209846[] = {Value(({ double t209850 = ({ Value t209848 = get(self, NM(107), SITE(130988)); (num(t209848) * num(({ const Value t209847 = get(o_83193, NM(85), SITE(130989)); truthy(t209847) ? t209847 : Value(1.0); }))); }); (t209850 * num(({ const Value t209849 = get(o_83193, NM(81), SITE(130990)); truthy(t209849) ? t209849 : Value(1.0); }))); })), Value(({ double t209852 = (-num(get(self, NM(107), SITE(130991)))); (t209852 * num(({ const Value t209851 = get(o_83193, NM(81), SITE(130992)); truthy(t209851) ? t209851 : Value(1.0); }))); }))}; invoke(t209845, NM(128), SITE(130993), t209846, uint32_t(2)); }); });
if (truthy(get(o_83193, NM(604), SITE(130994)))) {
(void)({ const Value t209853 = x_83194; ({ const Value t209854[] = {get(o_83193, NM(604), SITE(130995))}; invoke(t209853, NM(526), SITE(130996), t209854, uint32_t(1)); }); });
}
Value was_83195 = get(self, NM(107), SITE(130997));
if (truthy(get(o_83193, NM(81), SITE(130998)))) {
(void)({ const Value t209855 = self; const Value t209857 = get(t209855, NM(107), SITE(130999)); const double t209858 = (num(t209857) * num(get(o_83193, NM(81), SITE(131000)))); set(t209855, NM(107), Value(t209858), SITE(131001)); t209858; });
}
(void)({ const Value t209860 = ({ const Value t209859 = TX(70); set(x_83194, NM(130), t209859, SITE(131002)); t209859; }); set(x_83194, NM(129), t209860, SITE(131003)); t209860; });
(void)({ const Value t209861[] = {self}; call(f3_83192, undefined, t209861, uint32_t(1)); });
(void)({ const Value t209862 = was_83195; set(self, NM(107), t209862, SITE(131004)); t209862; });
(void)({ const Value t209863 = x_83194; invoke(t209863, NM(61), SITE(131005), nullptr, uint32_t(0)); });
return undefined;
}
// stand5 126367
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value p_83338 = c[0]; Value t210108 = c[1]; if (t210108.undef()) t210108 = Value(0.36); Value h4_83339 = t210108; 
(void)({ const Value t210109 = p_83338; ({ const Value t210110[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(13004)}; invoke(t210109, NM(571), SITE(131173), t210110, uint32_t(2)); }); });
(void)({ const Value t210111 = p_83338; ({ const Value t210112[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(13005), Value(0.0)}; invoke(t210111, NM(571), SITE(131174), t210112, uint32_t(3)); }); });
(void)({ const Value t210113 = p_83338; ({ const Value t210114[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_83339) - 0.2))), G.STEEL6_3709}; invoke(t210113, NM(97), SITE(131175), t210114, uint32_t(5)); }); });
(void)({ const Value t210115 = p_83338; ({ const Value t210116[] = {glue({TX(13017), h4_83339, TX(13018), Value((num(h4_83339) - 0.035)), TX(13019), h4_83339, TX(13020), Value((num(h4_83339) - 0.012)), TX(13021)}), TX(2404)}; invoke(t210115, NM(755), SITE(131176), t210116, uint32_t(2)); }); });
return undefined;
}
// function 126522
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83366 = c[0]; 
{ double n3_83367 = 0.0;
for (; (n3_83367 < 6.0); (n3_83367 = (n3_83367 + 1.0))) {
(void)({ const Value t210202 = p2_83366; ({ const Value t210203[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210204 = n3_83367; (t210204 * G.TAU58_3700); }) / 6.0)) * 0.04)), Value((std::sin((({ double t210205 = n3_83367; (t210205 * G.TAU58_3700); }) / 6.0)) * 0.04))})}), TX(3466), Value(0.008)}; invoke(t210202, NM(156), SITE(131217), t210203, uint32_t(3)); }); });
} }
return undefined;
}
// gears 126923
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value p_83556 = c[0]; 
(void)({ const Value t210867 = p_83556; ({ const Value t210868[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL6_3709, Value(0.02)}; invoke(t210867, NM(215), SITE(131579), t210868, uint32_t(3)); }); });
(void)({ const Value t210869 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t210870[] = {Value(function(w14341, "", 1, {p_83556}, 2))}; invoke(t210869, NM(12), SITE(131580), t210870, uint32_t(1)); }); });
return undefined;
}
// can 127793
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value o_83910 = c[0]; Value u_83911 = c[1]; 
(void)({ const Value t211541[] = {o_83910, Value(G.STAND2_3829), Value(3.0), Value(16.0), TX(1968), TX(900)}; call(G.pose2_3845, undefined, t211541, uint32_t(6)); });
(void)({ const Value t211542 = o_83910; const Value t211543 = Value(12.0); const Value t211544 = element(t211542, t211543); const Value t211545 = add(t211544, Value((0.04 * std::sin(((num(u_83911) * G.TAU60_3804) * 2.4))))); put(t211542, t211543, t211545); t211545; });
return undefined;
}
// r 128352
double f14472(Box* q2_84030) { 
(void)(q2_84030->v = Value((std::sin(((num(q2_84030->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_84030->v = Value(({ Value t211872 = q2_84030->v; (num(t211872) - std::floor(num(q2_84030->v))); }))));
}
// pick 128484
Value w14484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84064 = c[0]; Value list4_84065 = c[1]; 
Value old2_84066 = ({ const Value t212022 = element(get(self, NM(1276), SITE(132332)), name_84064); truthy(t212022) ? t212022 : ({ Value t212021 = get(self, NM(1276), SITE(132333)); ({ const Value t212020 = Value(array()); put(t212021, name_84064, t212020); t212020; }); }); });
Value w_84067 = Value(0.0);
for (Walk t212023(list4_84065); t212023.next();) { Value q2_84069 = t212023.now();
if (!truthy(({ const Value t212024 = old2_84066; ({ const Value t212025[] = {element(q2_84069, 1.0)}; invoke(t212024, NM(241), SITE(132334), t212025, uint32_t(1)); }); }))) {
(void)(w_84067 = ({ Value t212026 = w_84067; add(t212026, element(q2_84069, 0.0)); }));
}
}
if (!truthy(w_84067)) {
{
(void)({ const double t212027 = 0.0; set(old2_84066, NM(7), Value(t212027), SITE(132335)); t212027; });
return ({ const Value t212028 = self; ({ const Value t212029[] = {name_84064, list4_84065}; invoke(t212028, NM(887), SITE(132336), t212029, uint32_t(2)); }); });
}
}
double r_84068 = ({ Value t212030 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t212030) * num(w_84067)); });
for (Walk t212031(list4_84065); t212031.next();) { Value q2_84070 = t212031.now();
if (((less(element(q2_84070, 0.0), Value(0.0), 1) && !truthy(({ const Value t212032 = old2_84066; ({ const Value t212033[] = {element(q2_84070, 1.0)}; invoke(t212032, NM(241), SITE(132337), t212033, uint32_t(1)); }); }))) && ((r_84068 = ({ double t212034 = r_84068; (t212034 - num(element(q2_84070, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t212035 = old2_84066; ({ const Value t212036[] = {element(q2_84070, 1.0)}; invoke(t212035, NM(5), SITE(132338), t212036, uint32_t(1)); }); });
if (({ Value t212037 = lengthOf(old2_84066, SITE(132339)); less(t212037, Value(Jmin(2.0, (num(lengthOf(list4_84065, SITE(132340))) - 1.0))), 1); })) {
(void)({ const Value t212038 = old2_84066; invoke(t212038, NM(200), SITE(132341), nullptr, uint32_t(0)); });
}
return element(q2_84070, 1.0);
}
}
}
return element(element(list4_84065, 0.0), 1.0);
}
// engineGoes 128556
Value w14487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84100 = c[0]; 
Value g_84101 = get(self, NM(2927), SITE(132439)); Value x_84102 = ({ Value t212142 = get(self, NM(297), SITE(132440)); add(t212142, get(get(self, NM(99), SITE(132441)), NM(1805), SITE(132442))); }); Value v_84103 = get(self, NM(141), SITE(132443)); double up6_84104 = (equal(get(self, NM(9), SITE(132444)), TX(7982)) ? 1.7 : 0.4); Value big3_84105 = ({ const Value t212143[] = {Value(Jpow((num(({ const Value t212144 = get(get(self, NM(3178), SITE(132445)), NM(495), SITE(132446)); truthy(t212144) ? t212144 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3810, undefined, t212143, uint32_t(3)); });
(void)({ const Value t212145 = made(SHAPE(2003), {mode_84100, Value(0.0)}); set(self, NM(1884), t212145, SITE(132447)); t212145; });
(void)({ const double t212146 = (equal(mode_84100, Value(1.0)) ? 1.0 : (equal(mode_84100, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2056), Value(t212146), SITE(132448)); t212146; });
if (equal(mode_84100, Value(1.0))) {
{
(void)({ const Value t212147 = self; ({ const Value t212148[] = {get(G.BIT_3059, NM(681), SITE(132449)), x_84102, Value(up6_84104), Value((num(v_84103) * 0.9)), Value(2.5), Value((0.2 * num(big3_84105))), Value(0.05)}; invoke(t212147, NM(2928), SITE(132450), t212148, uint32_t(7)); }); });
(void)({ const Value t212149 = self; ({ const Value t212150[] = {get(G.BIT_3059, NM(3207), SITE(132451)), add(x_84102, Value(0.1)), Value(up6_84104), Value((num(v_84103) * 0.8)), Value(1.4), Value((0.1 * num(big3_84105))), Value((0.08 * num(big3_84105)))}; invoke(t212149, NM(2928), SITE(132452), t212150, uint32_t(7)); }); });
{ double n3_84106 = 0.0;
for (; (n3_84106 < 6.0); (n3_84106 = (n3_84106 + 1.0))) {
(void)({ const Value t212152 = self; ({ const Value t212153[] = {get(G.BIT_3059, NM(2929), SITE(132453)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_84104 - 0.1) + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_84103) * num(({ const Value t212154[] = {Value(0.6), Value(1.0)}; call(G.between3_3053, undefined, t212154, uint32_t(2)); })))), ({ const Value t212155[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3053, undefined, t212155, uint32_t(2)); }), Value((num(({ const Value t212156[] = {Value(0.02), Value(0.07)}; call(G.between3_3053, undefined, t212156, uint32_t(2)); })) * num(big3_84105))), Value(0.03)}; invoke(t212152, NM(2928), SITE(132454), t212153, uint32_t(7)); }); });
} }
(void)({ const double t212157 = 0.8; set(self, NM(3190), Value(t212157), SITE(132455)); t212157; });
}
}
if (equal(mode_84100, Value(2.0))) {
{ double n3_84107 = 0.0;
for (; (n3_84107 < 4.0); (n3_84107 = (n3_84107 + 1.0))) {
(void)({ const Value t212159 = self; ({ const Value t212160[] = {get(G.BIT_3059, NM(2929), SITE(132456)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_84104 - 0.1)), Value((num(v_84103) * num(({ const Value t212161[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212161, uint32_t(2)); })))), ({ const Value t212162[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3053, undefined, t212162, uint32_t(2)); }), Value((num(({ const Value t212163[] = {Value(0.03), Value(0.07)}; call(G.between3_3053, undefined, t212163, uint32_t(2)); })) * num(big3_84105))), Value(0.04)}; invoke(t212159, NM(2928), SITE(132457), t212160, uint32_t(7)); }); });
} }
}
{ double n3_84108 = (equal(mode_84100, Value(3.0)) ? 5.0 : (equal(mode_84100, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t212165 = n3_84108; n3_84108 = (t212165 - 1.0); t212165; })); ) {
(void)({ const Value t212166 = self; ({ const Value t212167[] = {Value((equal(mode_84100, Value(3.0)) ? 1.0 : 3.0)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_84101, NM(401), SITE(132458))) * 0.5)), add(v_84103, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t212168[] = {Value(0.5), Value(3.0)}; call(G.between3_3053, undefined, t212168, uint32_t(2)); }), ({ const Value t212169[] = {Value(1.4), Value(2.6)}; call(G.between3_3053, undefined, t212169, uint32_t(2)); }), Value(1.2)}; invoke(t212166, NM(762), SITE(132459), t212167, uint32_t(7)); }); });
} }
(void)({ const Value t212170 = get(self, NM(2268), SITE(132460)); const Value t212172 = get(t212170, NM(3201), SITE(132461)); const Value t212173 = add(t212172, Value(((equal(mode_84100, Value(5.0)) || equal(mode_84100, Value(2.0))) ? (-0.9) : 0.4))); set(t212170, NM(3201), t212173, SITE(132462)); t212173; });
return undefined;
}
// broken 129011
Value w14525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84350 = c[0]; Value dt_84351 = c[1]; Value v_84352 = c[2]; 
Value g_84353 = get(self, NM(2927), SITE(133190)); Value x_84354 = get(self, NM(297), SITE(133191)); Value e_84355 = add(x_84354, get(get(self, NM(99), SITE(133192)), NM(1805), SITE(133193))); Value c2_84356 = get(self, NM(2003), SITE(133194));
if (truthy(get(self, NM(1884), SITE(133195)))) {
{
Value b_84358 = get(self, NM(1884), SITE(133196));
(void)({ const Value t213171 = b_84358; const Value t213173 = get(t213171, NM(93), SITE(133197)); const Value t213174 = add(t213173, dt_84351); set(t213171, NM(93), t213174, SITE(133198)); t213174; });
double s3_84359 = std::exp(({ double t213175 = (-num(get(b_84358, NM(93), SITE(133199)))); (t213175 * (equal(get(b_84358, NM(988), SITE(133200)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_84359 > 0.04)) {
{ Value n3_84360 = ({ const Value t213177 = self; ({ const Value t213178[] = {Value(0.0), Value(((equal(get(b_84358, NM(988), SITE(133201)), Value(3.0)) ? 12.0 : 34.0) * s3_84359)), dt_84351}; invoke(t213177, NM(2598), SITE(133202), t213178, uint32_t(3)); }); });
for (; truthy(({ const double t213179 = num(n3_84360); n3_84360 = Value((t213179 - 1.0)); t213179; })); ) {
(void)({ const Value t213180 = self; ({ const Value t213181[] = {Value((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_84355, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t213183 = get(g_84353, NM(401), SITE(133203)); (num(t213183) * num(({ const Value t213182[] = {Value(0.3), Value(0.7)}; call(G.between3_3053, undefined, t213182, uint32_t(2)); }))); })), Value(({ double t213184 = (num(v_84352) * 0.8); (t213184 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213185[] = {Value(0.6), Value(1.8)}; call(G.between3_3053, undefined, t213185, uint32_t(2)); }), ({ const Value t213186[] = {Value(1.2), Value(2.6)}; call(G.between3_3053, undefined, t213186, uint32_t(2)); }), Value((0.8 + (s3_84359 * 0.5)))}; invoke(t213180, NM(762), SITE(133204), t213181, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_84358, NM(988), SITE(133205)), Value(1.0)) && less(v_84352, Value(2.0), 1)) && less(get(b_84358, NM(93), SITE(133206)), Value(0.15), 1)) && less(get(b_84358, NM(93), SITE(133207)), Value(2.6), 0)) && ({ Value t213187 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213187, Value(((16.0 * std::exp(((-num(get(b_84358, NM(93), SITE(133208)))) * 0.9))) * num(dt_84351))), 0); }))) {
(void)({ const Value t213188 = self; ({ const Value t213189[] = {get(G.BIT_3059, NM(2929), SITE(133209)), e_84355, Value(0.25), Value((num(v_84352) * num(({ const Value t213190[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t213190, uint32_t(2)); })))), ({ const Value t213191[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3053, undefined, t213191, uint32_t(2)); }), ({ const Value t213192[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t213192, uint32_t(2)); }), Value(0.03)}; invoke(t213188, NM(2928), SITE(133210), t213189, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2056), SITE(133211)), Value(0.0), 1) && less(v_84352, Value(0.5), 1))) {
{
(void)({ const Value t213195 = ({ const Value t213193 = self; ({ const Value t213194[] = {get(self, NM(3196), SITE(133212)), e_84355, Value((0.35 + (0.5 * num(get(self, NM(2056), SITE(133213)))))), Value(1.0)}; invoke(t213193, NM(723), SITE(133214), t213194, uint32_t(4)); }); }); set(self, NM(3196), t213195, SITE(133215)); t213195; });
(void)({ const double t213197 = Jmax(0.0, ({ Value t213196 = get(self, NM(2056), SITE(133216)); (num(t213196) - (num(dt_84351) * 0.12)); })); set(self, NM(2056), Value(t213197), SITE(133217)); t213197; });
if ((less(get(self, NM(2056), SITE(133218)), Value(0.3), 1) && ({ Value t213198 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213198, Value((num(dt_84351) * 20.0)), 0); }))) {
(void)({ const Value t213199 = self; ({ const Value t213200[] = {Value(3.0), Value((num(e_84355) - 0.5)), Value(0.1), Value((num(v_84352) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t213199, NM(762), SITE(133219), t213200, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(204), SITE(133220)))) {
{
Value b_84361 = get(self, NM(204), SITE(133221));
(void)({ const Value t213201 = b_84361; const Value t213203 = get(t213201, NM(93), SITE(133222)); const Value t213204 = add(t213203, dt_84351); set(t213201, NM(93), t213204, SITE(133223)); t213204; });
if ((((equal(get(b_84361, NM(988), SITE(133224)), Value(2.0)) && !truthy(get(b_84361, NM(3208), SITE(133225)))) && less(get(b_84361, NM(93), SITE(133226)), Value(3.0), 0)) && less(v_84352, Value(1.5), 1))) {
{
double a2_84362 = (num(get(self, NM(94), SITE(133227))) * 26.0);
(void)({ const double t213205 = (0.06 + (0.1 * std::fabs(std::sin(a2_84362)))); set(b_84361, NM(33), Value(t213205), SITE(133228)); t213205; });
if ((std::sin(a2_84362) < 0.3)) {
{ Value n3_84363 = ({ const Value t213207 = self; ({ const Value t213208[] = {Value(1.0), Value(90.0), dt_84351}; invoke(t213207, NM(2598), SITE(133229), t213208, uint32_t(3)); }); });
for (; truthy(({ const double t213209 = num(n3_84363); n3_84363 = Value((t213209 - 1.0)); t213209; })); ) {
(void)({ const Value t213210 = self; ({ const Value t213211[] = {add(x_84354, Value((num(get(self, NM(1087), SITE(133230))) * 0.62))), Value(0.03), Value((num(v_84352) * num(({ const Value t213212[] = {Value(0.5), Value(0.9)}; call(G.between3_3053, undefined, t213212, uint32_t(2)); })))), ({ const Value t213213[] = {Value(0.5), Value(3.2)}; call(G.between3_3053, undefined, t213213, uint32_t(2)); }), ({ const Value t213214[] = {Value(0.2), Value(0.5)}; call(G.between3_3053, undefined, t213214, uint32_t(2)); })}; invoke(t213210, NM(2932), SITE(133231), t213211, uint32_t(5)); }); });
} }
}
(void)({ const Value t213217 = ({ const Value t213215 = self; ({ const Value t213216[] = {get(self, NM(1715), SITE(133232)), add(x_84354, Value((num(get(self, NM(1087), SITE(133233))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t213215, NM(723), SITE(133234), t213216, uint32_t(4)); }); }); set(self, NM(1715), t213217, SITE(133235)); t213217; });
}
} else {
(void)({ const double t213218 = 0.05; set(b_84361, NM(33), Value(t213218), SITE(133236)); t213218; });
}
}
}
if (less(get(self, NM(3183), SITE(133237)), Value(0.0), 1)) {
{
(void)({ const Value t213219 = self; const Value t213221 = get(t213219, NM(3183), SITE(133238)); const double t213222 = (num(t213221) - (num(dt_84351) * 0.5)); set(t213219, NM(3183), Value(t213222), SITE(133239)); t213222; });
{ Value n3_84364 = ({ const Value t213224 = self; ({ const Value t213225[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3183), SITE(133240)))))), dt_84351}; invoke(t213224, NM(2598), SITE(133241), t213225, uint32_t(3)); }); });
for (; truthy(({ const double t213226 = num(n3_84364); n3_84364 = Value((t213226 - 1.0)); t213226; })); ) {
(void)({ const Value t213227 = self; ({ const Value t213228[] = {Value((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t213230 = add(x_84354, Value(({ Value t213229 = get(self, NM(1087), SITE(133242)); (num(t213229) * (equal(get(self, NM(1962), SITE(133243)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t213230, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t213231 = (num(v_84352) * 0.7); (t213231 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t213232[] = {Value(0.1), Value(0.9)}; call(G.between3_3053, undefined, t213232, uint32_t(2)); }), ({ const Value t213233[] = {Value(1.2), Value(2.2)}; call(G.between3_3053, undefined, t213233, uint32_t(2)); }), Value(1.1)}; invoke(t213227, NM(762), SITE(133244), t213228, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(1939), SITE(133245)))) {
{
Value b_84365 = get(self, NM(1939), SITE(133246));
(void)({ const Value t213234 = b_84365; const Value t213236 = get(t213234, NM(93), SITE(133247)); const Value t213237 = add(t213236, dt_84351); set(t213234, NM(93), t213237, SITE(133248)); t213237; });
if ((less(v_84352, Value(1.5), 1) && !truthy(c2_84356))) {
{
Value wx_84366 = add(x_84354, (truthy(get(b_84365, NM(6), SITE(133251))) ? get(g_84353, NM(330), SITE(133249)) : get(g_84353, NM(525), SITE(133250))));
{ Value n3_84367 = ({ const Value t213239 = self; ({ const Value t213240[] = {Value(2.0), Value((num(({ const Value t213241[] = {Value((num(v_84352) / 25.0))}; call(G.clamp18_3810, undefined, t213241, uint32_t(1)); })) * 70.0)), dt_84351}; invoke(t213239, NM(2598), SITE(133252), t213240, uint32_t(3)); }); });
for (; truthy(({ const double t213242 = num(n3_84367); n3_84367 = Value((t213242 - 1.0)); t213242; })); ) {
(void)({ const Value t213243 = self; ({ const Value t213244[] = {Value((num(wx_84366) - 0.05)), Value(0.03), Value((num(v_84352) * num(({ const Value t213245[] = {Value(0.4), Value(0.85)}; call(G.between3_3053, undefined, t213245, uint32_t(2)); })))), ({ const Value t213246[] = {Value(0.4), Value(4.0)}; call(G.between3_3053, undefined, t213246, uint32_t(2)); }), ({ const Value t213247[] = {Value(0.2), Value(0.55)}; call(G.between3_3053, undefined, t213247, uint32_t(2)); })}; invoke(t213243, NM(2932), SITE(133253), t213244, uint32_t(5)); }); });
} }
if (({ Value t213249 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); less(t213249, Value(((num(dt_84351) * num(({ const Value t213248[] = {Value((num(v_84352) / 15.0))}; call(G.clamp18_3810, undefined, t213248, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t213250 = self; ({ const Value t213251[] = {get(G.BIT_3059, NM(1175), SITE(133254)), wx_84366, Value(0.3), Value((num(v_84352) * num(({ const Value t213252[] = {Value(0.4), Value(0.9)}; call(G.between3_3053, undefined, t213252, uint32_t(2)); })))), ({ const Value t213253[] = {Value(1.0), Value(4.0)}; call(G.between3_3053, undefined, t213253, uint32_t(2)); }), ({ const Value t213254[] = {Value(0.06), Value(0.26)}; call(G.between3_3053, undefined, t213254, uint32_t(2)); }), Value(0.045)}; invoke(t213250, NM(2928), SITE(133255), t213251, uint32_t(7)); }); });
}
{ Value n3_84368 = ({ const Value t213256 = self; ({ const Value t213257[] = {Value(3.0), Value(14.0), dt_84351}; invoke(t213256, NM(2598), SITE(133256), t213257, uint32_t(3)); }); });
for (; truthy(({ const double t213258 = num(n3_84368); n3_84368 = Value((t213258 - 1.0)); t213258; })); ) {
(void)({ const Value t213259 = self; ({ const Value t213260[] = {Value(0.0), wx_84366, Value(0.08), Value((num(v_84352) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t213259, NM(762), SITE(133257), t213260, uint32_t(7)); }); });
} }
(void)({ const Value t213263 = ({ const Value t213261 = self; ({ const Value t213262[] = {get(self, NM(3195), SITE(133258)), wx_84366, Value(0.7), Value(2.0)}; invoke(t213261, NM(723), SITE(133259), t213262, uint32_t(4)); }); }); set(self, NM(3195), t213263, SITE(133260)); t213263; });
}
}
}
}
if (less(get(self, NM(3181), SITE(133261)), Value(0.0), 3)) {
{
(void)({ const Value t213264 = self; const Value t213266 = get(t213264, NM(3181), SITE(133262)); const Value t213267 = add(t213266, dt_84351); set(t213264, NM(3181), t213267, SITE(133263)); t213267; });
double s3_84369 = std::exp(((-num(get(self, NM(3181), SITE(133264)))) * 0.3));
if (((s3_84369 > 0.08) && less(get(t_84350, NM(2178), SITE(133265)), Value(0.0), 1))) {
{ Value n3_84370 = ({ const Value t213269 = self; ({ const Value t213270[] = {Value(6.0), Value((42.0 * s3_84369)), dt_84351}; invoke(t213269, NM(2598), SITE(133266), t213270, uint32_t(3)); }); });
for (; truthy(({ const double t213271 = num(n3_84370); n3_84370 = Value((t213271 - 1.0)); t213271; })); ) {
(void)({ const Value t213272 = self; ({ const Value t213273[] = {Value(3.0), Value((1.6 + s3_84369)), Value(1.1), Value(1.3)}; invoke(t213272, NM(3205), SITE(133267), t213273, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_84350, NM(2437), SITE(133268)), Value(114.0), 1) && !truthy(({ const Value t213274 = G.AIR_90; ({ const Value t213275[] = {get(self, NM(78), SITE(133269))}; invoke(t213274, NM(10), SITE(133270), t213275, uint32_t(1)); }); }))) && !truthy(c2_84356))) {
{ Value n3_84371 = ({ const Value t213277 = self; ({ const Value t213278[] = {Value(6.0), Value((10.0 + ((num(get(t_84350, NM(2437), SITE(133271))) - 114.0) * 2.0))), dt_84351}; invoke(t213277, NM(2598), SITE(133272), t213278, uint32_t(3)); }); });
for (; truthy(({ const double t213279 = num(n3_84371); n3_84371 = Value((t213279 - 1.0)); t213279; })); ) {
(void)({ const Value t213280 = self; ({ const Value t213281[] = {Value(1.0), add(x_84354, (({ Value t213282 = get(get(self, NM(99), SITE(133276)), NM(1805), SITE(133277)); less(t213282, Value((num(get(self, NM(1087), SITE(133278))) * 0.45)), 1); }) ? Value((num(get(g_84353, NM(507), SITE(133273))) - 0.35)) : get(get(self, NM(99), SITE(133274)), NM(1805), SITE(133275)))), Value((num(get(g_84353, NM(401), SITE(133279))) * 0.55)), add(v_84352, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t213283[] = {Value(1.5), Value(3.0)}; call(G.between3_3053, undefined, t213283, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t213280, NM(762), SITE(133280), t213281, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(879), SITE(133281)), Value(0.0), 1)) {
{
(void)({ const Value t213284 = self; const Value t213286 = get(t213284, NM(879), SITE(133282)); const double t213287 = (num(t213286) - (num(dt_84351) * 0.3)); set(t213284, NM(879), Value(t213287), SITE(133283)); t213287; });
{ Value n3_84372 = ({ const Value t213289 = self; ({ const Value t213290[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(879), SITE(133284)))))), dt_84351}; invoke(t213289, NM(2598), SITE(133285), t213290, uint32_t(3)); }); });
for (; truthy(({ const double t213291 = num(n3_84372); n3_84372 = Value((t213291 - 1.0)); t213291; })); ) {
(void)({ const Value t213292 = self; ({ const Value t213293[] = {Value((less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_84355, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_84353, NM(401), SITE(133286))) * 0.6)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213294[] = {Value(1.5), Value(3.0)}; call(G.between3_3053, undefined, t213294, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t213292, NM(762), SITE(133287), t213293, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3192), SITE(133288)))) {
(void)({ const Value t213296 = ({ const Value t213295 = get(t_84350, NM(1211), SITE(133289)); truthy(t213295) ? t213295 : Value(0.0); }); set(self, NM(1280), t213296, SITE(133290)); t213296; });
}
double s2_84357 = ({ const double t213300 = ({ Value t213299 = ({ const Value t213297 = get(t_84350, NM(1211), SITE(133291)); truthy(t213297) ? t213297 : Value(0.0); }); Jmin(num(t213299), ({ Value t213298 = get(self, NM(1280), SITE(133292)); (num(t213298) * (1.0 - num(get(self, NM(3192), SITE(133293))))); })); }); set(self, NM(1211), Value(t213300), SITE(133294)); t213300; });
if ((s2_84357 > 0.02)) {
{
{ Value n3_84373 = ({ const Value t213302 = self; ({ const Value t213303[] = {Value(7.0), Value((8.0 + (34.0 * s2_84357))), dt_84351}; invoke(t213302, NM(2598), SITE(133295), t213303, uint32_t(3)); }); });
for (; truthy(({ const double t213304 = num(n3_84373); n3_84373 = Value((t213304 - 1.0)); t213304; })); ) {
(void)({ const Value t213305 = self; ({ const Value t213306[] = {Value(2.0), add(e_84355, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_84357))))), Value((num(get(g_84353, NM(401), SITE(133296))) * (0.5 + (0.4 * s2_84357)))), Value(({ double t213307 = (num(v_84352) * 0.6); (t213307 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t213308[] = {Value(1.6), Value(3.2)}; call(G.between3_3053, undefined, t213308, uint32_t(2)); }), ({ const Value t213309[] = {Value(1.6), Value(3.0)}; call(G.between3_3053, undefined, t213309, uint32_t(2)); }), Value((0.7 + s2_84357))}; invoke(t213305, NM(762), SITE(133297), t213306, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(664), SITE(133298))) && less(v_84352, Value(0.5), 0)) && less(get(t_84350, NM(1681), SITE(133299)), Value(4.0), 3))) {
(void)({ const Value t213310 = self; ({ const Value t213311[] = {x_84354}; invoke(t213310, NM(3215), SITE(133300), t213311, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t213317 = ({ const bool t213312 = less(get(self, NM(3192), SITE(133301)), Value(0.9), 1); !t213312 ? Value(t213312) : get(self, NM(664), SITE(133302)); }); !truthy(t213317) ? t213317 : Value(less(({ const Value t213313 = self; const Value t213315 = get(t213313, NM(3191), SITE(133303)); const Value t213316 = add(t213315, dt_84351); set(t213313, NM(3191), t213316, SITE(133304)); t213316; }), Value(14.0), 0)); }))) {
{ Value n3_84374 = ({ const Value t213319 = self; ({ const Value t213320[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3191), SITE(133305)))) / 4.5)))), dt_84351}; invoke(t213319, NM(2598), SITE(133306), t213320, uint32_t(3)); }); });
for (; truthy(({ const double t213321 = num(n3_84374); n3_84374 = Value((t213321 - 1.0)); t213321; })); ) {
(void)({ const Value t213322 = self; ({ const Value t213323[] = {Value(1.0), add(e_84355, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_84353, NM(401), SITE(133307))) * 0.6)), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t213324[] = {Value(0.8), Value(1.6)}; call(G.between3_3053, undefined, t213324, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t213322, NM(762), SITE(133308), t213323, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// spin 129399
Value f14540(Value q2_84527, Value a2_84528, Value x_84512, Value ox_84520, Value k_84516, Value y_84521) { 
(void)({ const Value t213822 = x_84512; ({ const Value t213823[] = {add(ox_84520, Value((num(q2_84527) * num(k_84516)))), y_84521}; invoke(t213822, NM(153), SITE(133814), t213823, uint32_t(2)); }); });
(void)({ const Value t213824 = x_84512; ({ const Value t213825[] = {a2_84528}; invoke(t213824, NM(526), SITE(133815), t213825, uint32_t(1)); }); });
(void)({ const Value t213826 = x_84512; ({ const Value t213827[] = {Value(({ double t213828 = (-num(ox_84520)); (t213828 - (num(q2_84527) * num(k_84516))); })), Value((-num(y_84521)))}; invoke(t213826, NM(153), SITE(133816), t213827, uint32_t(2)); }); });
return undefined;
}
// shape10 131068
Value w14657(const Call& c) { (void)c;     Value i_85437 = c[0]; 
return i_85437;
}
// frame 131444
Value w14683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_85591 = get(self, NM(81), SITE(136592));
if ((({ Value t216715 = get(self, NM(2227), SITE(136593)); equal(t216715, get(q2_85591, NM(32), SITE(136594))); }) && ({ Value t216716 = get(self, NM(3130), SITE(136595)); equal(t216716, get(q2_85591, NM(155), SITE(136596))); }))) {
return get(self, NM(3287), SITE(136597));
}
(void)({ const Value t216717 = get(q2_85591, NM(32), SITE(136598)); set(self, NM(2227), t216717, SITE(136599)); t216717; });
(void)({ const Value t216718 = get(q2_85591, NM(155), SITE(136600)); set(self, NM(3130), t216718, SITE(136601)); t216718; });
Value r_85592 = ({ const Value t216719 = get(q2_85591, NM(290), SITE(136602)); invoke(t216719, NM(36), SITE(136603), nullptr, uint32_t(0)); }); bool full_85593 = ({ Value t216720 = get(r_85592, NM(51), SITE(136604)); less(t216720, Value((num(global(NM(34), SITE(136605))) - 2.0)), 3); }); bool wide3_85594 = (full_85593 && less(global(NM(35), SITE(136606)), Value(520.0), 2)); Value hands_85596 = ({ const Value t216726 = ({ const Value t216721 = get(get(global(NM(30), SITE(136607)), NM(31), SITE(136608)), NM(43), SITE(136609)); ({ const Value t216722[] = {TX(4360)}; invoke(t216721, NM(2207), SITE(136610), t216722, uint32_t(1)); }); }); truthy(t216726) ? t216726 : ({ const bool t216725 = !wide3_85594; !t216725 ? Value(t216725) : ({ const Value t216723 = get(get(global(NM(30), SITE(136611)), NM(31), SITE(136612)), NM(43), SITE(136613)); ({ const Value t216724[] = {TX(1569)}; invoke(t216723, NM(2207), SITE(136614), t216724, uint32_t(1)); }); }); }); });
Value L2_85597 = (wide3_85594 ? f14684(TX(4529)) : null); Value R3_85598 = (wide3_85594 ? f14684(TX(13301)) : null); Value both_85599 = (truthy(({ const Value t216729 = L2_85597; !truthy(t216729) ? t216729 : Value(!truthy(hands_85596)); })) ? listed({Value(({ Value t216727 = get(L2_85597, NM(264), SITE(136615)); Jmin(num(t216727), num(get(R3_85598, NM(264), SITE(136616)))); })), Value(({ Value t216728 = get(L2_85597, NM(37), SITE(136617)); Jmax(num(t216728), num(get(R3_85598, NM(37), SITE(136618)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(136619))) - 6.0))}));
return ({ const Value t216741 = made(SHAPE(2050), {Value(wide3_85594), hands_85596, Value(full_85593), ({ Value t216730 = element(both_85599, 0.0); add(t216730, Value(((wide3_85594 && !truthy(hands_85596)) ? 8.0 : 0.0))); }), Value(({ double t216732 = ({ Value t216731 = global(NM(34), SITE(136620)); (num(t216731) - num(element(both_85599, 1.0))); }); (t216732 + ((wide3_85594 && !truthy(hands_85596)) ? 8.0 : 0.0)); })), (wide3_85594 ? add(get(f14684(TX(13302)), NM(37), SITE(136621)), Value(2.0)) : Value((full_85593 ? 14.0 : 6.0))), Value((wide3_85594 ? (({ Value t216733 = global(NM(34), SITE(136622)); (num(t216733) - num(get(f14684(TX(13302)), NM(264), SITE(136623)))); }) + 2.0) : (full_85593 ? 14.0 : 6.0))), (wide3_85594 ? get(f14684(TX(13303)), NM(1756), SITE(136624)) : Value(((full_85593 && less(global(NM(34), SITE(136627)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t216734 = get(f14684(TX(13303)), NM(1756), SITE(136625)); (num(t216734) - num(get(r_85592, NM(38), SITE(136626)))); })) : 0.0))), ({ const Value t216738 = ({ Value t216736; t216736 = ({ const Value t216737 = f14684(TX(13303)); if (t216737.none()) goto L216735; get(t216737, NM(338), SITE(136628)); }); L216735: t216736; }); truthy(t216738) ? t216738 : Value(0.0); }), Value((truthy(hands_85596) ? 0.63 : 0.6)), Value((truthy(hands_85596) ? 39.0 : 46.0)), Value((wide3_85594 ? ({ double t216740 = ({ Value t216739 = global(NM(35), SITE(136629)); (num(t216739) - num(get(f14684(TX(13302)), NM(1756), SITE(136630)))); }); (t216740 + (truthy(hands_85596) ? 38.0 : 94.0)); }) : 0.0))}); set(self, NM(3287), t216741, SITE(136631)); t216741; });
}
// function 131515
Value w14695(const Call& c) { (void)c;     Value c2_85645 = c[0]; 
return Value(equal(get(get(c2_85645, NM(1175), SITE(136705)), NM(3288), SITE(136706)), Value(5.0)));
}
// function 131970
Value w14773(const Call& c) { (void)c;   const Value done2_85801 = c.fn->held_()[0];   
return ({ const Value t217379[] = {Value(true)}; call(done2_85801, undefined, t217379, uint32_t(1)); });
}
// count 132449
Value w14808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(907), SITE(137663)), NM(3358), SITE(137664)))) {
{
(void)({ const bool t217773 = true; set(get(self, NM(907), SITE(137665)), NM(3358), Value(t217773), SITE(137666)); t217773; });
({ const Value t217774 = self; const Value t217776 = get(t217774, NM(304), SITE(137667)); const double t217777 = (num(t217776) + 1.0); set(t217774, NM(304), Value(t217777), SITE(137668)); t217777; });
}
}
return undefined;
}
// chatter 132772
Value w14831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85973 = c[0]; 
Value n3_85974 = get(self, NM(907), SITE(138095)); Value W6_85975 = get(self, NM(1010), SITE(138096)); Value S37_85976 = get(self, NM(3329), SITE(138097));
if (truthy(({ const Value t218230 = ({ const Value t218229 = ({ const Value t218228 = ({ const bool t218227 = less(get(t_85973, NM(2193), SITE(138098)), Value(0.0), 1); t218227 ? Value(t218227) : lengthOf(get(self, NM(1323), SITE(138099)), SITE(138100)); }); truthy(t218228) ? t218228 : lengthOf(get(self, NM(418), SITE(138101)), SITE(138102)); }); truthy(t218229) ? t218229 : Value(less(get(self, NM(3333), SITE(138103)), Value(0.2), 1)); }); truthy(t218230) ? t218230 : get(self, NM(1999), SITE(138104)); }))) {
{
(void)({ const Value t218231 = add(get(self, NM(93), SITE(138105)), Value(2.0)); set(self, NM(3339), t218231, SITE(138106)); t218231; });
return undefined;
}
}
double step3_85977 = ({ double t218234 = ({ double t218233 = (9.0 + (16.0 * num(({ const Value t218232 = self; invoke(t218232, NM(1274), SITE(138107), nullptr, uint32_t(0)); })))); (t218233 / num(add(Value(0.35), get(self, NM(3328), SITE(138108))))); }); (t218234 * (1.0 + (num(get(n3_85974, NM(3340), SITE(138109))) * 0.55))); });
(void)({ const Value t218235 = add(get(self, NM(93), SITE(138110)), Value(step3_85977)); set(self, NM(3339), t218235, SITE(138111)); t218235; });
if (({ Value t218236 = get(n3_85974, NM(3340), SITE(138112)); less(t218236, Value((2.0 + (5.0 * num(get(self, NM(3328), SITE(138113)))))), 1); })) {
return undefined;
}
if (((((less(W6_85975, Value(0.5), 3) && (({ Value t218237 = get(self, NM(93), SITE(138114)); (num(t218237) - num(get(n3_85974, NM(3341), SITE(138115)))); }) > 55.0)) && !truthy(get(get(n3_85974, NM(2201), SITE(138116)), NM(498), SITE(138117)))) && (({ Value t218238 = get(self, NM(304), SITE(138118)); (num(t218238) - num(get(get(self, NM(2961), SITE(138119)), NM(3338), SITE(138120)))); }) > 3.0)) && less(S37_85976, Value(1.0), 1))) {
{
(void)({ const double t218239 = 1.0; set(get(n3_85974, NM(2201), SITE(138121)), NM(498), Value(t218239), SITE(138122)); t218239; });
(void)({ Value t218241 = get(self, NM(2961), SITE(138124)); ({ const Value t218240 = get(self, NM(304), SITE(138123)); set(t218241, NM(3338), t218240, SITE(138125)); t218240; }); });
({ const Value t218242 = n3_85974; const Value t218244 = get(t218242, NM(3340), SITE(138126)); const double t218245 = (num(t218244) + 1.0); set(t218242, NM(3340), Value(t218245), SITE(138127)); t218245; });
return ({ const Value t218246 = self; ({ const Value t218247[] = {Value(0.0), TX(13470), made(SHAPE(2062), {Value(0.3)})}; invoke(t218246, NM(857), SITE(138128), t218247, uint32_t(3)); }); });
}
}
Value bag2_85978 = listed({TX(13462), TX(13462), TX(712), TX(712), TX(13477), TX(925), TX(495), TX(955)});
if (less(W6_85975, Value(0.3), 1)) {
(void)({ const Value t218248 = bag2_85978; ({ const Value t218249[] = {TX(1203), TX(13459), TX(772)}; invoke(t218248, NM(5), SITE(138129), t218249, uint32_t(3)); }); });
}
if (less(W6_85975, Value(0.6), 1)) {
(void)({ const Value t218250 = bag2_85978; ({ const Value t218251[] = {TX(302), TX(13472), TX(1203)}; invoke(t218250, NM(5), SITE(138130), t218251, uint32_t(3)); }); });
}
({ const Value t218252 = n3_85974; const Value t218254 = get(t218252, NM(3340), SITE(138131)); const double t218255 = (num(t218254) + 1.0); set(t218252, NM(3340), Value(t218255), SITE(138132)); t218255; });
(void)({ const Value t218256 = self; ({ const Value t218257[] = {Value(0.0), element(bag2_85978, double(i32(({ Value t218259 = ({ const Value t218258 = self; invoke(t218258, NM(1274), SITE(138133), nullptr, uint32_t(0)); }); (num(t218259) * num(lengthOf(bag2_85978, SITE(138134)))); })) | i32(0.0))), made(SHAPE(2072), {Value(0.0), Value(true)})}; invoke(t218256, NM(857), SITE(138135), t218257, uint32_t(3)); }); });
return undefined;
}
// function 133284
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_86249 = c[0]; 
return Value(({ double t219378 = ({ Value t219375 = ({ const Value t219372[] = {e_86249, TX(1764), TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219372, uint32_t(4)); }); (num(t219375) * num(({ const Value t219373 = e_86249; ({ const Value t219374[] = {Value((-1.0)), Value(4.0)}; invoke(t219373, NM(350), SITE(139068), t219374, uint32_t(2)); }); }))); }); (t219378 * (0.5 + (0.5 * num(({ const Value t219376 = e_86249; ({ const Value t219377[] = {Value(20.0), Value(190.0)}; invoke(t219376, NM(368), SITE(139069), t219377, uint32_t(2)); }); }))))); }));
}
// function 133286
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value e_86251 = c[0]; 
return Value(({ double t219395 = ({ double t219393 = ({ double t219391 = ({ Value t219388 = ({ const Value t219386[] = {e_86251, TX(13497), TX(13498)}; call(G.at9_3975, undefined, t219386, uint32_t(3)); }); (num(t219388) * num(({ Value t219387 = get(e_86251, NM(292), SITE(139074)); add(t219387, Value((0.7 * num(get(e_86251, NM(3415), SITE(139075)))))); }))); }); (t219391 * num(({ const Value t219389 = e_86251; ({ const Value t219390[] = {Value(80.0), Value(235.0)}; invoke(t219389, NM(368), SITE(139076), t219390, uint32_t(2)); }); }))); }); (t219393 * num(({ const Value t219392[] = {get(e_86251, NM(70), SITE(139077)), Value(10.0), Value(16.0)}; call(G.up3_3973, undefined, t219392, uint32_t(3)); }))); }); (t219395 * (truthy(({ const bool t219394 = equal(get(e_86251, NM(348), SITE(139078)), TX(13497)); t219394 ? Value(t219394) : get(e_86251, NM(1290), SITE(139079)); })) ? 1.0 : 0.0)); }));
}
// function 133346
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value e_86306 = c[0]; 
return Value((({ Value t219755 = ({ Value t219752 = ({ const Value t219749 = e_86306; ({ const Value t219750[] = {TX(7380)}; invoke(t219749, NM(6), SITE(139253), t219750, uint32_t(1)); }); }); add(t219752, Value((0.5 * num(({ const Value t219751[] = {e_86306, TX(1842), TX(7432)}; call(G.at9_3975, undefined, t219751, uint32_t(3)); }))))); }); (num(t219755) * num(({ const Value t219753 = e_86306; ({ const Value t219754[] = {Value((-4.0)), Value(1.0)}; invoke(t219753, NM(350), SITE(139254), t219754, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133352
Value w15005(const Call& c) { (void)c;     Value e_86312 = c[0]; 
return Value((({ Value t219792 = ({ const Value t219787 = e_86312; ({ const Value t219788[] = {TX(13171), TX(168), TX(97)}; invoke(t219787, NM(6), SITE(139271), t219788, uint32_t(3)); }); }); (num(t219792) * num(({ Value t219791 = ({ const Value t219789 = e_86312; ({ const Value t219790[] = {Value((-3.0)), Value(2.0)}; invoke(t219789, NM(350), SITE(139272), t219790, uint32_t(2)); }); }); add(t219791, Value((0.08 * num(get(e_86312, NM(292), SITE(139273)))))); }))); }) * 0.8));
}
// function 133390
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value e_86346 = c[0]; 
return Value((({ Value t220056 = ({ Value t220054 = ({ const Value t220048[] = {e_86346, TX(138), TX(104), TX(105), TX(148), TX(15), TX(13499), TX(1763), TX(13505), TX(1912), TX(13513), TX(13521), TX(1768), TX(301), TX(1942), TX(13534)}; call(G.at9_3975, undefined, t220048, uint32_t(16)); }); add(t220054, ({ const Value t220053 = ({ const Value t220049 = e_86346; ({ const Value t220050[] = {TX(13535), Value(1600.0)}; invoke(t220049, NM(2053), SITE(139386), t220050, uint32_t(2)); }); }); truthy(t220053) ? t220053 : ({ const Value t220051 = e_86346; ({ const Value t220052[] = {TX(6815), Value(1200.0)}; invoke(t220051, NM(2053), SITE(139387), t220052, uint32_t(2)); }); }); })); }); (num(t220056) * num(({ const Value t220055[] = {e_86346}; call(G.work_3978, undefined, t220055, uint32_t(1)); }))); }) * 0.7));
}
// function 133412
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value e_86368 = c[0]; 
return Value((({ Value t220264 = ({ const Value t220259 = ({ const Value t220252 = e_86368; ({ const Value t220253[] = {TX(13545), Value(800.0)}; invoke(t220252, NM(2053), SITE(139469), t220253, uint32_t(2)); }); }); truthy(t220259) ? t220259 : Value((0.5 * num(({ const Value t220258 = ({ const Value t220254 = e_86368; ({ const Value t220255[] = {TX(6812), Value(800.0)}; invoke(t220254, NM(2053), SITE(139470), t220255, uint32_t(2)); }); }); truthy(t220258) ? t220258 : ({ const Value t220256 = e_86368; ({ const Value t220257[] = {TX(995), Value(800.0)}; invoke(t220256, NM(2053), SITE(139471), t220257, uint32_t(2)); }); }); })))); }); (num(t220264) * num(({ Value t220263 = get(e_86368, NM(223), SITE(139472)); add(t220263, (equal(get(e_86368, NM(62), SITE(139475)), TX(634)) ? ({ Value t220262 = get(e_86368, NM(3415), SITE(139473)); add(t220262, Value(({ double t220261 = (0.7 * num(get(e_86368, NM(292), SITE(139474)))); (t220261 * num(({ const Value t220260[] = {e_86368, Value(18.0), Value(21.5)}; call(G.hours_3976, undefined, t220260, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 133416
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value e_86372 = c[0]; 
return Value((({ Value t220284 = ({ const Value t220283[] = {e_86372, TX(148), TX(13489), TX(6068), TX(13546), TX(1618), TX(1942), TX(13527), TX(13514)}; call(G.at9_3975, undefined, t220283, uint32_t(9)); }); (num(t220284) * (equal(get(e_86372, NM(348), SITE(139480)), TX(13514)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 133488
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value e_86432 = c[0]; 
return ({ const Value t220499 = ({ const Value t220498[] = {Value(18.0), Value(22.0)}; call(G.run6_3992, undefined, t220498, uint32_t(2)); }); ({ const Value t220500[] = {e_86432}; call(t220499, undefined, t220500, uint32_t(1)); }); });
}
// long 134403
Value w15354(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86917 = c[0]; 
return ({ const Value t222788 = ({ Value t222786; t222786 = ({ const Value t222787 = element(get(self, NM(3327), SITE(141346)), k_86917); if (t222787.none()) goto L222785; get(t222787, NM(81), SITE(141347)); }); L222785: t222786; }); truthy(t222788) ? t222788 : Value(1.0); });
}
// credits 134443
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t222859 = ({ const Value t222857 = global(NM(2), SITE(141408)); ({ const Value t222858[] = {get(self, NM(3459), SITE(141409))}; invoke(t222857, NM(1114), SITE(141410), t222858, uint32_t(1)); }); }); ({ const Value t222860[] = {Value(function(w15367, "", 1, {}, 2))}; invoke(t222859, NM(41), SITE(141411), t222860, uint32_t(1)); }); });
}
// function 134534
Value w15375(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_86992 = c[0]; 
return ({ const Value t223099 = self; ({ const Value t223100[] = {k2_86992}; invoke(t223099, NM(3438), SITE(141618), t223100, uint32_t(1)); }); });
}
// function 134865
Value w15410(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_87117 = c.fn->held_()[0];   
(void)({ const bool t223574 = true; set(b_87117, NM(1993), Value(t223574), SITE(142071)); t223574; });
(void)({ const Value t223575 = self; ({ const Value t223576[] = {b_87117, Value(0.5)}; invoke(t223575, NM(3470), SITE(142072), t223576, uint32_t(2)); }); });
return undefined;
}
// function 134913
Value w15417(const Call& c) { (void)c;     Value r_87139 = c[0]; 
return (truthy(get(r_87139, NM(1220), SITE(142156))) ? ({ const Value t223652 = r_87139; invoke(t223652, NM(3381), SITE(142155), nullptr, uint32_t(0)); }) : null);
}
// function 135784
Value w15511(const Call& c) { (void)c;   const Value past_87536 = c.fn->held_()[0]; const double keep4_87537 = num(c.fn->held_()[1]);  Value c2_87549 = c[0]; 
return Value(!truthy(({ const Value t224881 = ({ const Value t224879 = past_87536; ({ const Value t224880[] = {Value(0.0), Value(keep4_87537)}; invoke(t224879, NM(187), SITE(143329), t224880, uint32_t(2)); }); }); ({ const Value t224882[] = {get(c2_87549, NM(1), SITE(143330))}; invoke(t224881, NM(241), SITE(143331), t224882, uint32_t(1)); }); })));
}
// reply 135846
Value w15534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87594 = c[0]; Value t225019 = c[1]; if (t225019.undef()) t225019 = Value(0.5); Value chance_87595 = t225019; 
Value l_87596 = ({ const Value t225020 = global(NM(2), SITE(143440)); ({ const Value t225021[] = {get(self, NM(141), SITE(143441))}; invoke(t225020, NM(415), SITE(143442), t225021, uint32_t(1)); }); });
if (((less(lengthOf(l_87596, SITE(143443)), Value(2.0), 0) || !truthy(get(get(self, NM(150), SITE(143444)), NM(2193), SITE(143445)))) || ({ Value t225024 = ({ const Value t225022 = self; invoke(t225022, NM(1274), SITE(143446), nullptr, uint32_t(0)); }); less(t225024, Value((num(chance_87595) * num(element(({ Value t225023 = G.CHANCE_4035; element(t225023, get(get(self, NM(150), SITE(143447)), NM(2193), SITE(143448))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_87597 = (equal(get(self, NM(877), SITE(143449)), TX(1475)) ? TX(1621) : TX(1475)); Value c2_87598 = ({ const Value t225025 = self; ({ const Value t225026[] = {who4_87597, g_87594}; invoke(t225025, NM(887), SITE(143450), t225026, uint32_t(2)); }); });
return (truthy(c2_87598) ? ({ const Value t225027 = self; ({ const Value t225028[] = {listed({Value(0.18), c2_87598}), Value(false), who4_87597}; invoke(t225027, NM(857), SITE(143451), t225028, uint32_t(3)); }); }) : Value(false));
}
// function 137289
Value w15645(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_88251 = c.fn->held_()[0]; const double li_88298 = num(c.fn->held_()[1]); const double hz_88297 = num(c.fn->held_()[2]);  Value q2_88305 = c[0]; 
return ({ const Value t227076[] = {({ const Value t227077[] = {({ const Value t227078 = L2_88251; ({ const Value t227079[] = {q2_88305}; invoke(t227078, NM(229), SITE(145205), t227079, uint32_t(1)); }); }), q2_88305, Value((0.3 * li_88298))}; call(G.mixc_1313, undefined, t227077, uint32_t(3)); }), get(L2_88251, NM(238), SITE(145206)), Value(hz_88297)}; call(G.mixc_1313, undefined, t227076, uint32_t(3)); });
}
// q2 138242
Value f15731(Value text2_88632, Value cls_88633, Value first3_88634, bool rest5_88627, Value n3_88624) { if (missing(first3_88634)) first3_88634 = Value(true); 
return ({ const Value t228213 = global(NM(2), SITE(146523)); ({ const Value t228214[] = {listed({text2_88632, glue({cls_88633, TX(13710), ((rest5_88627 && !equal(({ Value t228216; t228216 = ({ const Value t228217 = n3_88624; if (t228217.none()) goto L228215; get(t228217, NM(107), SITE(146524)); }); L228215: t228216; }), TX(189))) ? TX(13711) : TX(26))})}), made(SHAPE(2207), {first3_88634})}; invoke(t228213, NM(400), SITE(146525), t228214, uint32_t(2)); }); });
}
// word 138278
Value w15733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88644 = c[0]; 
(void)({ const Value t228257 = get(t_88644, NM(1739), SITE(146561)); set(self, NM(3551), t228257, SITE(146562)); t228257; });
Value g_88645 = ({ const Value t228258 = self; ({ const Value t228259[] = {Value(function(w15734, "", 1, {}, 2))}; invoke(t228258, NM(3552), SITE(146563), t228259, uint32_t(1)); }); });
return (truthy(({ Value t228264; t228264 = ({ const Value t228265 = g_88645; if (t228265.none()) goto L228263; get(t228265, NM(431), SITE(146565)); }); L228263: t228264; })) ? g_88645 : ({ const Value t228262 = ({ const Value t228260 = self; ({ const Value t228261[] = {t_88644}; invoke(t228260, NM(3553), SITE(146564), t228261, uint32_t(1)); }); }); truthy(t228262) ? t228262 : g_88645; }));
}
// canHave 139667
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value i_88992 = c[0]; 
return ({ const Value t229227 = ({ const Value t229225 = global(NM(2), SITE(147614)); ({ const Value t229226[] = {G.FAULTS_4159}; invoke(t229225, NM(415), SITE(147615), t229226, uint32_t(1)); }); }); ({ const Value t229228[] = {Value(function(w15853, "", 1, {i_88992}, 2))}; invoke(t229227, NM(4), SITE(147616), t229228, uint32_t(1)); }); });
}
// text 140388
Value w15997(const Call& c) { (void)c;      
return TX(13850);
}
// title 140389
Value w15999(const Call& c) { (void)c;     Value r_89213 = c[0]; 
return glue({get(r_89213, NM(86), SITE(147932)), TX(13851)});
}
// function 140653
Value w16071(const Call& c) { (void)c;   const Value c2_89318 = c.fn->held_()[0];  Value x_89320 = c[0]; 
return Value(!equal(x_89320, c2_89318));
}
// net3 141293
Value w16141(const Call& c) { (void)c;     Value v_89529 = c[0]; 
return (less(v_89529, Value(0.0), 0) ? made(SHAPE(2243), {Value((-num(v_89529))), Value(true)}) : made(SHAPE(2244), {v_89529}));
}
// weekly 141294
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value l_89530 = c[0]; 
return ({ const Value t230849 = get(l_89530, NM(1789), SITE(148859)); truthy(t230849) ? t230849 : ({ const Value t230848[] = {Value(Jround((num(get(l_89530, NM(1205), SITE(148860))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp28_4128, undefined, t230848, uint32_t(3)); }); });
}
// roundPay 141893
Value w16166(const Call& c) { (void)c;     Value s2_89582 = c[0]; Value e_89583 = c[1]; 
double k_89584 = ({ Value t230928 = get(e_89583, NM(930), SITE(148937)); (num(t230928) - num(get(e_89583, NM(40), SITE(148938)))); });
return (truthy(({ const Value t230932 = ({ Value t230930; t230930 = ({ const Value t230931 = get(e_89583, NM(1882), SITE(148942)); if (t230931.none()) goto L230929; lengthOf(t230931, SITE(148943)); }); L230929: t230930; }); !truthy(t230932) ? t230932 : Value((k_89584 > 0.0)); })) ? glue({TX(14079), f16167(element(get(e_89583, NM(1882), SITE(148939)), (k_89584 - 1.0)), s2_89582, e_89583), TX(14080), f16167(element(get(e_89583, NM(1882), SITE(148940)), k_89584), s2_89582, e_89583), TX(2621), (truthy(get(e_89583, NM(1808), SITE(148941))) ? TX(14081) : TX(26))}) : TX(26));
}
// function 142382
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89706 = c[0]; 
return ({ const Value t231425[] = {q2_89706}; call(G.sec4_4134, undefined, t231425, uint32_t(1)); });
}
// function 142446
Value w16278(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1];  Value m3_89808 = c[0]; 
return ({ const Value t231935 = listed({TX(2701), TX(2705), TX(2707)}); ({ const Value t231936[] = {Value(function(w16279, "", 1, {s2_89764, c2_89767, m3_89808}, 2))}; invoke(t231935, NM(41), SITE(150009), t231936, uint32_t(1)); }); });
}
// function 142519
Value w16329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232219 = self; invoke(t232219, NM(2270), SITE(150315), nullptr, uint32_t(0)); });
}
// restore 142595
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232333 = get(self, NM(3283), SITE(150470)); needObject(t232333); Value S37_89928 = get(t232333, NM(616), SITE(150471)); Value applyCar2_89929 = get(t232333, NM(3635), SITE(150472)); Value host4_89930 = get(t232333, NM(2052), SITE(150473)); Value k_89931 = get(self, NM(1344), SITE(150474));
if (!truthy(k_89931)) {
return undefined;
}
(void)({ const Value t232334 = get(get(host4_89930, NM(907), SITE(150475)), NM(2179), SITE(150476)); set(self, NM(2175), t232334, SITE(150477)); t232334; });
if (truthy(get(k_89931, NM(62), SITE(150478)))) {
(void)({ const Value t232335 = self; ({ const Value t232336[] = {get(get(k_89931, NM(62), SITE(150479)), NM(141), SITE(150480))}; invoke(t232335, NM(3637), SITE(150481), t232336, uint32_t(1)); }); });
}
if (truthy(get(k_89931, NM(385), SITE(150482)))) {
(void)({ const Value t232337 = global(NM(2), SITE(150483)); ({ const Value t232338[] = {({ const Value t232339 = get(self, NM(3283), SITE(150484)); invoke(t232339, NM(3275), SITE(150485), nullptr, uint32_t(0)); }), get(k_89931, NM(385), SITE(150486))}; invoke(t232337, NM(400), SITE(150487), t232338, uint32_t(2)); }); });
}
(void)({ const Value t232340 = global(NM(2), SITE(150488)); ({ const Value t232341[] = {S37_89928, made(SHAPE(2317), {null, get(k_89931, NM(78), SITE(150489)), (equal(get(k_89931, NM(988), SITE(150491)), TX(26)) ? TX(15) : get(k_89931, NM(988), SITE(150490))), get(k_89931, NM(1300), SITE(150492)), get(k_89931, NM(2184), SITE(150493)), get(k_89931, NM(395), SITE(150494)), get(k_89931, NM(1664), SITE(150495)), ({ 0.0; undefined; })})}; invoke(t232340, NM(400), SITE(150496), t232341, uint32_t(2)); }); });
(void)({ const Value t232342 = null; set(self, NM(1344), t232342, SITE(150497)); t232342; });
(void)call(applyCar2_89929, undefined, nullptr, uint32_t(0));
(void)({ const Value t232343 = host4_89930; ({ const Value t232344[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t232343, NM(2174), SITE(150498), t232344, uint32_t(2)); }); });
(void)({ const double t232345 = 0.0; set(get(host4_89930, NM(907), SITE(150499)), NM(2178), Value(t232345), SITE(150500)); t232345; });
return undefined;
}
// function 143384
Value w16406(const Call& c) { (void)c;     Value c2_90080 = c[0]; 
return ({ const Value t232756 = c2_90080; ({ const Value t232757[] = {TX(3500), Value(function(w16407, "", 1, {c2_90080}, 2))}; invoke(t232756, NM(2073), SITE(151040), t232757, uint32_t(2)); }); });
}
// function 143393
Value w16414(const Call& c) { (void)c;     Value c2_90090 = c[0]; 
if (equal(get(get(c2_90090, NM(81), SITE(151064)), NM(2028), SITE(151065)), TX(3526))) {
return undefined;
}
(void)({ const Value t232777 = c2_90090; ({ const Value t232778[] = {TX(3505), Value(function(w16415, "", 1, {c2_90090}, 2))}; invoke(t232777, NM(2073), SITE(151066), t232778, uint32_t(2)); }); });
return undefined;
}
// function 143845
Value w16467(const Call& c) { (void)c;   const Value c2_90265 = c.fn->held_()[0];  Value p_90272 = c[0]; 
return ({ const Value t233257 = p_90272; ({ const Value t233258[] = {add(TX(14586), get(get(c2_90265, NM(81), SITE(151524)), NM(3657), SITE(151525))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_90265, NM(2067), SITE(151526)), NM(107), SITE(151527))))), TX(3621)}; invoke(t233257, NM(93), SITE(151528), t233258, uint32_t(5)); }); });
}
// function 143893
Value w16481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90289 = c.fn->held_()[0];  Value p2_90291 = c[0]; 
return ({ const Value t233322[] = {p2_90291, made(SHAPE(2331), {get(c2_90289, NM(93), SITE(151600)), get(get(c2_90289, NM(81), SITE(151601)), NM(2127), SITE(151602))})}; call(G.plant3_3761, undefined, t233322, uint32_t(2)); });
}
// under 144068
Value w16542(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4452;
}
// function 144862
Value w16623(const Call& c) { (void)c;   const double a2_90581 = num(c.fn->held_()[0]);  Value q2_90593 = c[0]; Value r_90594 = c[1]; 
return Value(({ double t234053 = std::sin(num(add(Value(a2_90581), r_90594))); (t234053 - std::sin(num(add(Value(a2_90581), q2_90593)))); }));
}
// function 145055
Value w16657(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90706 = c.fn->held_()[0]; const Value x_90704 = c.fn->held_()[1]; const Value a2_90705 = c.fn->held_()[2];  Value p_90707 = c[0]; 
double y_90708 = (1.42 + (0.24 * std::sin((num(t_90706) * 7.0))));
(void)({ const Value t234256[] = {p_90707, listed({x_90704, Value((G.BEAM2_4435 - 0.24))}), listed({a2_90705, Value(y_90708)})}; call(G.chain_3735, undefined, t234256, uint32_t(3)); });
(void)({ const Value t234257[] = {p_90707, listed({a2_90705, Value(y_90708)}), listed({add(a2_90705, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_90706) * 7.0)))))})}; call(G.chain_3735, undefined, t234257, uint32_t(3)); });
return undefined;
}
// function 146469
Value w16856(const Call& c) { (void)c;   const double u_91081 = num(c.fn->held_()[0]);  Value p_91084 = c[0]; 
return ({ const Value t235392 = p_91084; ({ const Value t235393[] = {Value(0.0), Value(0.0), Value(function(w16857, "", 1, {Value(u_91081)}, 2))}; invoke(t235392, NM(404), SITE(153118), t235393, uint32_t(3)); }); });
}
// function 147234
Value w16988(const Call& c) { (void)c;     Value c2_91426 = c[0]; 
{ double n3_91427 = 0.0;
for (; (n3_91427 < 4.0); (n3_91427 = (n3_91427 + 1.0))) {
{
double a2_91428 = (num(({ Value t236425 = get(get(c2_91426, NM(601), SITE(153804)), NM(37), SITE(153805)); add(t236425, Value(({ double t236424 = ({ double t236422 = (num(get(c2_91426, NM(93), SITE(153806))) * 0.12); (t236422 + (n3_91427 * 2.3)); }); Jmod(t236424, (({ Value t236423 = get(get(c2_91426, NM(601), SITE(153807)), NM(264), SITE(153808)); (num(t236423) - num(get(get(c2_91426, NM(601), SITE(153809)), NM(37), SITE(153810)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t236426 = get(c2_91426, NM(571), SITE(153811)); ({ const Value t236427[] = {({ const Value t236428 = c2_91426; ({ const Value t236429[] = {Value(a2_91428)}; invoke(t236428, NM(76), SITE(153812), t236429, uint32_t(1)); }); }), Value(({ Value t236430 = get(get(c2_91426, NM(2067), SITE(153813)), NM(33), SITE(153814)); (num(t236430) - (0.25 * num(get(get(c2_91426, NM(2067), SITE(153815)), NM(107), SITE(153816))))); })), Value(function(w16989, "", 1, {}, 2))}; invoke(t236426, NM(6), SITE(153817), t236427, uint32_t(3)); }); });
}
} }
return undefined;
}
// truth 147339
Value w17026(const Call& c) { Globals& G = *now_; (void)c;     Value d_91527 = c[0]; 
return made(SHAPE(2372), {TX(14999), listed({({ Obj* t236665 = object(6); copyInto(t236665, d_91527); t236665->put(NM(392), TX(2058)); t236665->put(NM(897), TX(3796)); t236665->put(NM(68), Value(18.2)); t236665->put(NM(463), Value(0.0)); t236665->put(NM(857), Value(function(w17027, "play", 1, {d_91527}, 2))); Value{t236665}; }), ({ Value t236670 = made(SHAPE(802), {({ Obj* t236666 = object(6); copyInto(t236666, d_91527); t236666->put(NM(392), TX(14955)); t236666->put(NM(78), Value(5.0)); t236666->put(NM(990), Value(1.0)); t236666->put(NM(68), Value(15.0)); t236666->put(NM(857), G.corner3_6079); Value{t236666}; }), ({ Obj* t236667 = object(5); copyInto(t236667, d_91527); t236667->put(NM(392), TX(14969)); t236667->put(NM(78), Value(19.0)); t236667->put(NM(68), Value(2.0)); t236667->put(NM(857), G.ditched_6082); Value{t236667}; }), ({ Obj* t236668 = object(5); copyInto(t236668, d_91527); t236668->put(NM(392), TX(13171)); t236668->put(NM(78), Value(19.0)); t236668->put(NM(68), Value(15.0)); t236668->put(NM(857), G.landed_6080); Value{t236668}; }), ({ Obj* t236669 = object(6); copyInto(t236669, d_91527); t236669->put(NM(392), TX(13206)); t236669->put(NM(78), Value(1.0)); t236669->put(NM(990), Value(0.0)); t236669->put(NM(68), Value(20.0)); t236669->put(NM(857), G.caught_6081); Value{t236669}; })}); element(t236670, get(d_91527, NM(107), SITE(153933))); }), ({ Obj* t236671 = object(6); copyInto(t236671, d_91527); t236671->put(NM(392), TX(2058)); t236671->put(NM(897), TX(3796)); t236671->put(NM(68), Value(18.3)); t236671->put(NM(463), Value(0.0)); t236671->put(NM(857), Value(function(w17028, "play", 1, {d_91527}, 2))); Value{t236671}; })})});
}
// dead 147442
Value w17041(const Call& c) { Globals& G = *now_; (void)c;     Value d_91556 = c[0]; Value G14_91557 = c[1]; Value t236708 = c[2]; if (t236708.undef()) t236708 = Value(0.0); Value t_91558 = t236708; Value run9_91559 = c[3]; 
return made(SHAPE(2376), {({ const Value t236709[] = {d_91556, G14_91557}; call(G.wrecked_4599, undefined, t236709, uint32_t(2)); }), (equal(get(d_91556, NM(107), SITE(153965)), TX(4106)) ? listed({({ const Value t236710[] = {d_91556, G14_91557, Value(G.UP_4588), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t236710, uint32_t(6)); }), Value(function(w17042, "", 1, {G14_91557, t_91558, run9_91559}, 2))}) : listed({({ const Value t236711[] = {d_91556, G14_91557, (equal(get(d_91556, NM(107), SITE(153964)), TX(4092)) ? get(({ const Value t236712[] = {d_91556}; call(G.low7_4586, undefined, t236712, uint32_t(1)); }), NM(143), SITE(153963)) : Value(G.CHIN_4585)), Value(0.0), Value(0.0), made(SHAPE(820), {Value(0.25)})}; call(G.ghost_4589, undefined, t236711, uint32_t(6)); })}))});
}
// function 148868
Value w17113(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91753 = c[0]; 
const Value t237020 = c2_91753; needObject(t237020); Value P14_91754 = get(t237020, NM(601), SITE(154165)); Value w_91755 = ({ const Value t237021[] = {TX(2705), get(P14_91754, NM(420), SITE(154166))}; construct(G.Way2_4405, t237021, uint32_t(2)); });
(void)({ const Value t237026 = ({ const Value t237024 = ({ const Value t237022 = w_91755; ({ const Value t237023[] = {Value(1.0)}; invoke(t237022, NM(613), SITE(154167), t237023, uint32_t(1)); }); }); ({ const Value t237025[] = {TX(907), Value(1.4)}; invoke(t237024, NM(890), SITE(154168), t237025, uint32_t(2)); }); }); ({ const Value t237027[] = {Value((num(get(P14_91754, NM(97), SITE(154169))) - 0.28))}; invoke(t237026, NM(886), SITE(154170), t237027, uint32_t(1)); }); });
Value t1_91756 = get(w_91755, NM(93), SITE(154171));
(void)({ const Value t237032 = ({ const Value t237030 = ({ const Value t237028 = w_91755; ({ const Value t237029[] = {Value(1.0)}; invoke(t237028, NM(613), SITE(154172), t237029, uint32_t(1)); }); }); ({ const Value t237031[] = {TX(743), Value(1.2)}; invoke(t237030, NM(890), SITE(154173), t237031, uint32_t(2)); }); }); ({ const Value t237033[] = {TX(15026), Value(0.9)}; invoke(t237032, NM(890), SITE(154174), t237033, uint32_t(2)); }); });
double hit2_91757 = (num(get(w_91755, NM(93), SITE(154175))) - 0.3);
(void)({ const Value t237040 = ({ const Value t237038 = ({ const Value t237036 = ({ const Value t237034 = w_91755; ({ const Value t237035[] = {TX(743), Value(2.0)}; invoke(t237034, NM(890), SITE(154176), t237035, uint32_t(2)); }); }); ({ const Value t237037[] = {TX(771), Value(1.2), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t237036, NM(890), SITE(154177), t237037, uint32_t(3)); }); }); ({ const Value t237039[] = {get(P14_91754, NM(420), SITE(154178))}; invoke(t237038, NM(886), SITE(154179), t237039, uint32_t(1)); }); }); invoke(t237040, NM(82), SITE(154180), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91755, NM(93), SITE(154181)), listed({listed({Value((num(t1_91756) - 0.6)), TX(2705), TX(15027)}), listed({Value((hit2_91757 + 0.8)), TX(2705), TX(15028)})}), listed({listed({Value(hit2_91757), TX(3647), Value((-3.0)), Value(0.8)}), listed({Value((hit2_91757 + 0.02)), TX(15029), Value(0.0), Value(0.8)})}), Value(function(w17114, "at", 1, {w_91755, Value(hit2_91757)}, 0))});
}
// function 149015
Value w17161(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91890 = c[0]; 
const Value t237340 = c2_91890; needObject(t237340); Value P14_91891 = get(t237340, NM(601), SITE(154437)); Value G14_91892 = get(t237340, NM(398), SITE(154438)); Value r_91893 = get(get(G14_91892, NM(330), SITE(154439)), NM(97), SITE(154440)); double e_91894 = (num(get(P14_91891, NM(37), SITE(154441))) - 0.7); double a2_91895 = (({ Value t237341 = get(P14_91891, NM(99), SITE(154442)); (num(t237341) - (num(get(G14_91892, NM(11), SITE(154443))) / 2.0)); }) + 0.1); Value k_91896 = ({ const Value t237342[] = {TX(925), Value(e_91894), made(SHAPE(801), {made(SHAPE(171), {Value(1.0)})})}; construct(G.Way2_4405, t237342, uint32_t(3)); }); Value h4_91897 = ({ const Value t237343[] = {TX(2707), get(P14_91891, NM(420), SITE(154444))}; construct(G.Way2_4405, t237343, uint32_t(2)); });
(void)({ const Value t237346 = ({ const Value t237344 = k_91896; ({ const Value t237345[] = {Value(a2_91895), Value(1.0)}; invoke(t237344, NM(886), SITE(154445), t237345, uint32_t(2)); }); }); ({ const Value t237347[] = {Value(1.0)}; invoke(t237346, NM(613), SITE(154446), t237347, uint32_t(1)); }); });
Value t0_91898 = get(k_91896, NM(93), SITE(154447));
(void)({ const Value t237352 = ({ const Value t237350 = ({ const Value t237348 = k_91896; ({ const Value t237349[] = {TX(773), Value(3.0)}; invoke(t237348, NM(890), SITE(154448), t237349, uint32_t(2)); }); }); ({ const Value t237351[] = {Value(e_91894), Value(1.2)}; invoke(t237350, NM(886), SITE(154449), t237351, uint32_t(2)); }); }); ({ const Value t237353[] = {Value(1.0)}; invoke(t237352, NM(82), SITE(154450), t237353, uint32_t(1)); }); });
Value t1_91899 = get(k_91896, NM(93), SITE(154451));
Value k2_91900 = ({ const Value t237354[] = {TX(925), Value(e_91894), made(SHAPE(2399), {add(t1_91899, Value(1.0)), Value(1.0)})}; construct(G.Way2_4405, t237354, uint32_t(3)); });
(void)({ const Value t237357 = ({ const Value t237355 = k2_91900; ({ const Value t237356[] = {Value(a2_91895), Value(1.1)}; invoke(t237355, NM(886), SITE(154452), t237356, uint32_t(2)); }); }); ({ const Value t237358[] = {Value(1.0)}; invoke(t237357, NM(613), SITE(154453), t237358, uint32_t(1)); }); });
Value t2_91901 = get(k2_91900, NM(93), SITE(154454));
(void)({ const Value t237363 = ({ const Value t237361 = ({ const Value t237359 = k2_91900; ({ const Value t237360[] = {TX(773), Value(3.4)}; invoke(t237359, NM(890), SITE(154455), t237360, uint32_t(2)); }); }); ({ const Value t237362[] = {Value(e_91894), Value(1.2)}; invoke(t237361, NM(886), SITE(154456), t237362, uint32_t(2)); }); }); ({ const Value t237364[] = {Value(1.0)}; invoke(t237363, NM(82), SITE(154457), t237364, uint32_t(1)); }); });
(void)({ const Value t237377 = ({ const Value t237375 = ({ const Value t237373 = ({ const Value t237371 = ({ const Value t237369 = ({ const Value t237367 = ({ const Value t237365 = h4_91897; ({ const Value t237366[] = {t0_91898}; invoke(t237365, NM(903), SITE(154458), t237366, uint32_t(1)); }); }); ({ const Value t237368[] = {Value((-1.0))}; invoke(t237367, NM(613), SITE(154459), t237368, uint32_t(1)); }); }); ({ const Value t237370[] = {TX(743), Value(2.4)}; invoke(t237369, NM(890), SITE(154460), t237370, uint32_t(2)); }); }); ({ const Value t237372[] = {t2_91901}; invoke(t237371, NM(903), SITE(154461), t237372, uint32_t(1)); }); }); ({ const Value t237374[] = {Value((-1.0))}; invoke(t237373, NM(613), SITE(154462), t237374, uint32_t(1)); }); }); ({ const Value t237376[] = {TX(452), Value(2.6)}; invoke(t237375, NM(890), SITE(154463), t237376, uint32_t(2)); }); }); invoke(t237377, NM(82), SITE(154464), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(k2_91900, NM(93), SITE(154465)), listed({listed({add(t0_91898, Value(0.3)), TX(925), TX(15042)}), listed({add(t2_91901, Value(1.0)), TX(2707), TX(15043)})}), listed({listed({Value(0.0), TX(4088), Value((-6.0)), Value(0.15), t0_91898}), listed({add(t1_91899, Value(1.0)), TX(4088), Value((-6.0)), Value(0.15), t2_91901})}), Value(function(w17162, "at", 1, {t1_91899, k_91896, k2_91900, h4_91897, r_91893, G14_91892, c2_91890}, 0))});
}
// begin 149769
Value w17294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92237 = c[0]; Value v_92238 = c[1]; 
Value lag_92239 = ({ const Value t238307 = ({ const Value t238306 = get(c2_92237, NM(3705), SITE(155235)); truthy(t238306) ? t238306 : get(c2_92237, NM(3706), SITE(155236)); }); truthy(t238307) ? t238307 : Value(0.0); }); double w_92240 = (({ Value t238309 = ({ const Value t238308 = v_92238; invoke(t238308, NM(2524), SITE(155237), nullptr, uint32_t(0)); }); (num(t238309) - num(get(get(v_92238, NM(524), SITE(155238)), NM(155), SITE(155239)))); }) - num(lag_92239)); Value g_92241 = ({ const Value t238310 = c2_92237; invoke(t238310, NM(3394), SITE(155240), nullptr, uint32_t(0)); }); Value p_92242 = ({ Value t238312; t238312 = ({ const Value t238313 = c2_92237; const Value t238314 = get(t238313, NM(3404), SITE(155241)); if (t238314.none()) goto L238311; call(t238314, t238313, nullptr, uint32_t(0)); }); L238311: t238312; }); Value s2_92243 = ({ const Value t238315 = c2_92237; invoke(t238315, NM(3399), SITE(155242), nullptr, uint32_t(0)); }); double from3_92244 = Jmax(0.0, (-w_92240)); Value a2_92245 = add(get(c2_92237, NM(3376), SITE(155243)), Value(Jmax(0.0, w_92240)));
(void)({ const Value t238318 = ({ const Value t238316 = get(self, NM(3700), SITE(155244)); ({ const Value t238317[] = {get(v_92238, NM(86), SITE(155245))}; invoke(t238316, NM(147), SITE(155246), t238317, uint32_t(1)); }); }); set(s2_92243, NM(1626), t238318, SITE(155247)); t238318; });
if (truthy(get(get(v_92238, NM(524), SITE(155248)), NM(905), SITE(155249)))) {
{
(void)({ const bool t238319 = true; set(s2_92243, NM(905), Value(t238319), SITE(155250)); t238319; });
(void)({ const Value t238320 = get(get(v_92238, NM(524), SITE(155253)), NM(905), SITE(155254)); const Value t238321 = listOf(t238320); ({ const Value t238322 = element(t238321, 0.0); set(s2_92243, NM(3408), t238322, SITE(155251)); t238322; }); ({ const Value t238323 = element(t238321, 1.0); set(s2_92243, NM(3409), t238323, SITE(155252)); t238323; }); t238320; });
}
}
if ((!truthy(get(get(v_92238, NM(524), SITE(155255)), NM(905), SITE(155256))) && less(Value(from3_92244), get(get(v_92238, NM(524), SITE(155257)), NM(81), SITE(155258)), 3))) {
{
(void)({ const bool t238324 = true; set(v_92238, NM(896), Value(t238324), SITE(155259)); t238324; });
(void)({ const Value t238325 = null; set(v_92238, NM(814), t238325, SITE(155260)); t238325; });
return undefined;
}
}
Value mid6_92246 = ({ const bool t238326 = (from3_92244 > 0.02); t238326 ? Value(t238326) : get(get(v_92238, NM(524), SITE(155261)), NM(905), SITE(155262)); });
(void)({ const Value t238327 = get(g_92241, NM(590), SITE(155263)); ({ const Value t238328[] = {(truthy(mid6_92246) ? Value(0.0) : get(v_92238, NM(449), SITE(155264))), a2_92245}; invoke(t238327, NM(3401), SITE(155265), t238328, uint32_t(2)); }); });
if (truthy(mid6_92246)) {
(void)({ const Value t238329 = get(g_92241, NM(590), SITE(155266)); ({ const Value t238330[] = {get(v_92238, NM(449), SITE(155267)), add(a2_92245, Value(0.03))}; invoke(t238329, NM(3402), SITE(155268), t238330, uint32_t(2)); }); });
}
if (truthy(get(get(v_92238, NM(80), SITE(155269)), NM(1351), SITE(155270)))) {
{
Value f3_92248 = ({ const Value t238331 = c2_92237; invoke(t238331, NM(3395), SITE(155271), nullptr, uint32_t(0)); });
(void)({ const Value t238332 = TX(13482); set(f3_92248, NM(67), t238332, SITE(155272)); t238332; });
(void)({ Value t238334 = get(f3_92248, NM(3396), SITE(155275)); ({ const double t238333 = ((5200.0 * (1.0 - num(get(get(v_92238, NM(80), SITE(155273)), NM(1351), SITE(155274))))) + 700.0); set(t238334, NM(470), Value(t238333), SITE(155276)); t238333; }); });
(void)({ const double t238335 = 0.5; set(get(f3_92248, NM(1121), SITE(155277)), NM(470), Value(t238335), SITE(155278)); t238335; });
(void)({ const Value t238336 = s2_92243; ({ const Value t238337[] = {f3_92248}; invoke(t238336, NM(3386), SITE(155279), t238337, uint32_t(1)); }); });
(void)({ const Value t238338 = f3_92248; ({ const Value t238339[] = {g_92241}; invoke(t238338, NM(3386), SITE(155280), t238339, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238340 = s2_92243; ({ const Value t238341[] = {g_92241}; invoke(t238340, NM(3386), SITE(155281), t238341, uint32_t(1)); }); });
}
Value to_92247 = ({ const Value t238342 = self; ({ const Value t238343[] = {c2_92237}; invoke(t238342, NM(892), SITE(155282), t238343, uint32_t(1)); }); });
if (truthy(p_92242)) {
{
(void)({ Value t238345 = get(p_92242, NM(707), SITE(155284)); ({ const Value t238344 = get(v_92238, NM(6), SITE(155283)); set(t238345, NM(470), t238344, SITE(155285)); t238344; }); });
(void)({ const Value t238346 = g_92241; ({ const Value t238347[] = {p_92242}; invoke(t238346, NM(3386), SITE(155286), t238347, uint32_t(1)); }); });
}
}
(void)({ const Value t238349 = ({ const Value t238348 = p_92242; truthy(t238348) ? t238348 : g_92241; }); ({ const Value t238350[] = {get(to_92247, NM(319), SITE(155287))}; invoke(t238349, NM(3386), SITE(155288), t238350, uint32_t(1)); }); });
if (truthy(get(to_92247, NM(463), SITE(155289)))) {
(void)({ const Value t238351 = g_92241; ({ const Value t238352[] = {get(to_92247, NM(463), SITE(155290))}; invoke(t238351, NM(3386), SITE(155291), t238352, uint32_t(1)); }); });
}
(void)({ const Value t238353 = Value(function(w17295, "", 0, {v_92238, s2_92243, g_92241, p_92242}, 2)); set(s2_92243, NM(3406), t238353, SITE(155292)); t238353; });
(void)({ const Value t238354 = s2_92243; ({ const Value t238355[] = {a2_92245, Value(from3_92244)}; invoke(t238354, NM(900), SITE(155293), t238355, uint32_t(2)); }); });
(void)({ const Value t238356 = global(NM(2), SITE(155294)); ({ const Value t238357[] = {v_92238, made(SHAPE(2416), {s2_92243, g_92241, a2_92245, Value(from3_92244), c2_92237})}; invoke(t238356, NM(400), SITE(155295), t238357, uint32_t(2)); }); });
return undefined;
}
// function 149928
Value w17307(const Call& c) { (void)c;   const Value x_92275 = c.fn->held_()[0]; const Value f3_92276 = c.fn->held_()[1];  Value text2_92277 = c[0]; Value X_92278 = c[1]; Value Y_92279 = c[2]; Value max13_92280 = c[3]; 
Value w_92281 = ({ const Value t238496 = get(({ const Value t238494 = x_92275; ({ const Value t238495[] = {text2_92277}; invoke(t238494, NM(50), SITE(155447), t238495, uint32_t(1)); }); }), NM(51), SITE(155448)); truthy(t238496) ? t238496 : Value(0.0); }); Value a2_92282 = get(x_92275, NM(52), SITE(155449)); Value c2_92283 = add(X_92278, Value((equal(a2_92282, TX(34)) ? 0.0 : ((equal(a2_92282, TX(32)) || equal(a2_92282, TX(7946))) ? ((-num(w_92281)) / 2.0) : (num(w_92281) / 2.0)))));
(void)({ const Value t238497 = x_92275; invoke(t238497, NM(54), SITE(155450), nullptr, uint32_t(0)); });
(void)({ const Value t238498 = x_92275; ({ const Value t238499[] = {Value((2.0 * num(c2_92283))), Value(0.0)}; invoke(t238498, NM(153), SITE(155451), t238499, uint32_t(2)); }); });
(void)({ const Value t238500 = x_92275; ({ const Value t238501[] = {Value((-1.0)), Value(1.0)}; invoke(t238500, NM(128), SITE(155452), t238501, uint32_t(2)); }); });
(void)({ const Value t238502 = f3_92276; ({ const Value t238503[] = {x_92275, text2_92277, X_92278, Y_92279}; invoke(t238502, NM(272), SITE(155453), t238503, uint32_t(4)); }); });
(void)({ const Value t238504 = x_92275; invoke(t238504, NM(61), SITE(155454), nullptr, uint32_t(0)); });
return undefined;
}
// back 150164
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238919 = null; set(self, NM(479), t238919, SITE(155893)); t238919; });
return undefined;
}
// due2 150226
Value w17357(const Call& c) { (void)c;      
return Value(0.0);
}
// bonnet 150486
Value w17395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92552 = c[0]; Value V3_92553 = c[1]; Value G14_92554 = c[2]; Value rudy_92555 = c[3]; Value R3_92556 = c[4]; 
Value L2_92557 = get(get(get(self, NM(898), SITE(156594)), NM(1153), SITE(156595)), NM(841), SITE(156596)); Value q2_92558 = ({ const Value t239618 = L2_92557; !truthy(t239618) ? t239618 : (truthy(get(G14_92554, NM(525), SITE(156599))) ? get(L2_92557, NM(742), SITE(156597)) : get(L2_92557, NM(1696), SITE(156598))); });
if ((!truthy(q2_92558) || less(lengthOf(q2_92558, SITE(156600)), Value(3.0), 0))) {
return undefined;
}
double w_92559 = ({ Value t239621 = element(({ const Value t239619 = q2_92558; ({ const Value t239620[] = {Value((-1.0))}; invoke(t239619, NM(6), SITE(156601), t239620, uint32_t(1)); }); }), 0.0); (num(t239621) - num(element(element(q2_92558, 0.0), 0.0))); }); Value m3_92560 = (truthy(R3_92556) ? get(get(self, NM(418), SITE(156602)), NM(1703), SITE(156603)) : (truthy(rudy_92555) ? Value((num(get(get(get(get(self, NM(418), SITE(156604)), NM(6), SITE(156605)), NM(1458), SITE(156606)), NM(0), SITE(156607))) - 0.02)) : add(get(get(get(get(self, NM(418), SITE(156608)), NM(6), SITE(156609)), NM(600), SITE(156610)), NM(0), SITE(156611)), Value(0.1))));
(void)({ const Value t239622 = p_92552; ({ const Value t239623[] = {({ const Value t239624 = V3_92553; ({ const Value t239625[] = {m3_92560}; invoke(t239624, NM(76), SITE(156612), t239625, uint32_t(1)); }); }), ({ Value t239626 = get(V3_92553, NM(799), SITE(156613)); add(t239626, Value((0.05 * num(get(V3_92553, NM(107), SITE(156614)))))); }), Value(function(w17396, "", 1, {Value(w_92559), self}, 2))}; invoke(t239622, NM(6), SITE(156615), t239623, uint32_t(3)); }); });
return undefined;
}
// function 150490
Value w17397(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92559 = num(c.fn->held_()[0]);  Value p3_92562 = c[0]; 
(void)({ const Value t239629 = p3_92562; ({ const Value t239630[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_92559))}), listed({Value(0.02), Value((std::fabs(w_92559) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_92559) - 0.04))})}), ({ const Value t239634 = ({ Value t239632; t239632 = ({ const Value t239633 = get(get(get(self, NM(898), SITE(156617)), NM(1153), SITE(156618)), NM(351), SITE(156619)); if (t239633.none()) goto L239631; get(t239633, NM(1852), SITE(156620)); }); L239631: t239632; }); truthy(t239634) ? t239634 : TX(3721); })}; invoke(t239629, NM(571), SITE(156621), t239630, uint32_t(2)); }); });
return undefined;
}
// engine 151407
Value w17563(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_92945 = c.fn->held_()[0];  Value on13_92946 = c[0]; 
(void)({ const Value t240643 = ({ const Value t240642 = get(self, NM(1997), SITE(157489)); truthy(t240642) ? t240642 : on13_92946; }); set(self, NM(1997), t240643, SITE(157490)); t240643; });
(void)({ Value t240645; t240645 = ({ const Value t240646 = get(self, NM(3283), SITE(157491)); const Value t240647 = get(t240646, NM(1859), SITE(157492)); if (t240647.none()) goto L240644; ({ const Value t240648[] = {(truthy(on13_92946) ? ({ const Value t240654 = ({ const Value t240653 = ({ Value t240650; t240650 = ({ const Value t240651 = q2_92945; const Value t240652 = get(t240651, NM(2152), SITE(157493)); if (t240652.none()) goto L240649; call(t240652, t240651, nullptr, uint32_t(0)); }); L240649: t240650; }); truthy(t240653) ? t240653 : get(get(self, NM(154), SITE(157494)), NM(2152), SITE(157495)); }); truthy(t240654) ? t240654 : null; }) : null)}; call(t240647, t240646, t240648, uint32_t(1)); }); }); L240644: t240645; });
return undefined;
}
// function 152976
Value w17748(const Call& c) { (void)c;   const Value e_93831 = c.fn->held_()[0]; const Value q2_93829 = c.fn->held_()[1];  Value p_93832 = c[0]; 
return ({ const Value t242968 = p_93832; ({ const Value t242969[] = {Value((-0.078)), Value((-0.045)), Value(function(w17749, "", 1, {e_93831}, 2)), Value((0.1 - (0.05 * num(q2_93829)))), Value(0.0262)}; invoke(t242968, NM(404), SITE(159240), t242969, uint32_t(5)); }); });
}
// heapOf 153136
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value v_93969 = c[0]; 
double n3_93970 = Jmax(0.0, std::floor((num(v_93969) / G.PACK_4844)));
return made(SHAPE(2480), {Value(n3_93970), Value(Jmax(0.0, (num(v_93969) - (n3_93970 * G.PACK_4844)))), v_93969});
}
// burst 153863
Value w17882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94326 = c[0]; Value u_94327 = c[1]; const Value t244195 = listOf(c[2]); Value at11_94328 = element(t244195, 0.0); Value a2_94329 = element(t244195, 1.0); Value b_94330 = element(t244195, 2.0); Value r_94331 = element(t244195, 3.0); Value col_94332 = element(t244195, 4.0); 
double n3_94333 = 38.0; Value c2_94334 = glue({TX(2251), col_94332, TX(74)});
if (less(u_94327, Value(0.5), 0)) {
(void)({ const Value t244196 = p_94326; ({ const Value t244197[] = {a2_94329, b_94330, Value(({ double t244198 = (num(r_94331) * 0.7); (t244198 * num(add(Value(0.4), u_94327))); })), col_94332, Value((0.5 * (1.0 - (num(u_94327) / 0.5))))}; invoke(t244196, NM(280), SITE(160048), t244197, uint32_t(5)); }); });
}
{ double i_94335 = 0.0;
for (; (i_94335 < n3_94333); (i_94335 = (i_94335 + 1.0))) {
{
double e_94336 = ({ double t244202 = ({ double t244200 = (i_94335 / n3_94333); (t244200 * num(G.TAU81_4863)); }); (t244202 + (num(({ const Value t244201[] = {Value(double(i32((num(at11_94328) * 10.0)) | i32(0.0))), Value(i_94335)}; call(G.hash_29, undefined, t244201, uint32_t(2)); })) * 0.2)); }); double v_94337 = (num(r_94331) * (0.62 + (0.42 * num(({ const Value t244203[] = {Value(51.0), Value(i_94335), Value(double(i32((num(at11_94328) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244203, uint32_t(3)); }))))); double life_94338 = (1.35 + (0.7 * num(({ const Value t244204[] = {Value(52.0), Value(i_94335)}; call(G.hash_29, undefined, t244204, uint32_t(2)); })))); double q2_94339 = (num(u_94327) / life_94338);
if ((q2_94339 >= 1.0)) {
continue;
}

(void)({ const Value t244205 = p_94326; ({ const Value t244206[] = {Value(Jpow((1.0 - q2_94339), 0.8)), Value(function(w17884, "", 1, {u_94327, c2_94334, a2_94329, Value(e_94336), Value(v_94337), b_94330}, 2))}; invoke(t244205, NM(952), SITE(160049), t244206, uint32_t(2)); }); });
}
} }
return undefined;
}
// pjob 154522
Value w17984(const Call& c) { (void)c;     Value q2_94706 = c[0]; 
return made(SHAPE(2511), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(15727), listed({listed({Value(1.2), TX(674), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4120), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4120), Value((-5.0)), Value(0.6)})}), Value(function(w17985, "back", 1, {}, 2)), Value(function(w17988, "live", 2, {q2_94706}, 2))});
}
// lend 154657
Value w18003(const Call& c) { (void)c;     Value q2_94758 = c[0]; 
return made(SHAPE(2494), {Value(10.2), Value(8.2), listed({TX(3796), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4088), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3647), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4128), Value((-8.0)), Value(0.3)})}), Value(function(w18004, "live", 2, {q2_94758}, 2))});
}
// cousin 154997
Value w18063(const Call& c) { (void)c;     Value q2_94906 = c[0]; 
return made(SHAPE(2501), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4234), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4234), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4120), Value((-5.0)), Value(0.5)})}), Value(function(w18064, "back", 3, {}, 2)), Value(function(w18067, "live", 2, {}, 2))});
}
// function 155865
Value w18248(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95292 = c.fn->held_()[0];  Value c2_95297 = c[0]; 
return glue({TX(16013), get(c2_95297, NM(1921), SITE(161988)), TX(4448), ((std::fabs((num(get(c2_95297, NM(1921), SITE(161989))) - num(q2_95292))) < 0.005) ? TX(2241) : TX(26)), TX(4409), ({ const Value t247118[] = {element(({ const Value t247119 = get(c2_95297, NM(1844), SITE(161990)); ({ const Value t247120[] = {TX(25)}; invoke(t247119, NM(45), SITE(161991), t247120, uint32_t(1)); }); }), 0.0)}; call(G.h3_4931, undefined, t247118, uint32_t(1)); }), TX(13347), ({ const Value t247121 = get(c2_95297, NM(1921), SITE(161992)); ({ const Value t247122[] = {Value(2.0)}; invoke(t247121, NM(145), SITE(161993), t247122, uint32_t(1)); }); }), TX(16014)});
}
// function 155974
Value w18298(const Call& c) { (void)c;   const Value main_95401 = c.fn->held_()[0];  Value c2_95411 = c[0]; 
return Value((!equal(c2_95411, main_95401) && !equal(({ Value t247473; t247473 = ({ const Value t247474 = get(c2_95411, NM(890), SITE(162372)); if (t247474.none()) goto L247472; element(t247474, 0.0); }); L247472: t247473; }), TX(14433))));
}
// live2 156740
Value w18361(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_4966, NM(2184), SITE(162774)), NM(757), SITE(162775))));
}
// function 156773
Value w18369(const Call& c) { (void)c;      
return Value(0.0);
}
// anim 157792
Value w18588(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4966, NM(1003), SITE(163805)), NM(2230), SITE(163806));
}
// function 158451
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value e_95784 = c[0]; 
Value l_95785 = ({ const Value t249293 = get(e_95784, NM(395), SITE(164046)); truthy(t249293) ? t249293 : Value(0.0); }); Value k_95786 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_95785);
(void)({ const Value t249294[] = {get(G.WARM_120, NM(1837), SITE(164048))}; call(global(NM(1219), SITE(164047)), undefined, t249294, uint32_t(1)); });
if (less(k_95786, get(G.WARM_120, NM(107), SITE(164049)), 2)) {
(void)({ const Value t249295 = k_95786; set(G.WARM_120, NM(107), t249295, SITE(164050)); t249295; });
} else {
(void)({ Value t249298 = G.WARM_120; ({ const Value t249297 = ({ const Value t249296[] = {Value(function(w18674, "", 0, {k_95786}, 2)), Value(60000.0)}; call(global(NM(999), SITE(164051)), undefined, t249296, uint32_t(2)); }); set(t249298, NM(1837), t249297, SITE(164052)); t249297; }); });
}
return undefined;
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f143, "waterface.js:31 lake"},
{(const void*)f155, "germanyview.js:13 at11"},
{(const void*)f213, "alpsview.js:168 fronts"}, {(const void*)w213, "alpsview.js:168 fronts"},
{(const void*)f219, "alpsview.js:181 rise"},
{(const void*)f251, "road.js:18 road"},
{(const void*)w306, "road.js:158 function"},
{(const void*)w347, "road.js:50 function"},
{(const void*)f383, "road.js:208 list4"}, {(const void*)w383, "road.js:208 list4"},
{(const void*)w391, "road.js:211 lanesEach"},
{(const void*)f414, "roadfine.js:65 at11"},
{(const void*)f450, "massif.js:7 peak"},
{(const void*)f478, "figure.js:153 bone0"},
{(const void*)w479, "figure.js:153 function"},
{(const void*)w487, "figure.js:166 function"},
{(const void*)w644, "wildkin.js:17 ring"},
{(const void*)f675, "roadbeasts.js:47 leg3"},
{(const void*)f691, "stationroom.js:14 near11"},
{(const void*)f725, "roadstop.js:16 near11"}, {(const void*)w725, "roadstop.js:16 near11"},
{(const void*)g861, "stationlocal.js:70 function"}, {(const void*)w861, "stationlocal.js:70 function"},
{(const void*)g870, "stationlocal.js:75 function"}, {(const void*)w870, "stationlocal.js:75 function"},
{(const void*)g963, "stationlocal.js:131 function"}, {(const void*)w963, "stationlocal.js:131 function"},
{(const void*)g1156, "stationwild.js:64 function"}, {(const void*)w1156, "stationwild.js:64 function"},
{(const void*)w1185, "stationrest.js:51 function"},
{(const void*)g1299, "stationplays.js:19 poo"}, {(const void*)w1299, "stationplays.js:19 poo"},
{(const void*)g1380, "stationmoon.js:35 function"}, {(const void*)w1380, "stationmoon.js:35 function"},
{(const void*)f1387, "stationway.js:13 foot"},
{(const void*)w1438, "africabeasts.js:107 function"},
{(const void*)w1447, "carlines.js:78 function"},
{(const void*)w1457, "carforms.js:385 function"},
{(const void*)w1524, "carart.js:1235 arc"},
{(const void*)w1548, "carart.js:1299 function"},
{(const void*)w1553, "carart.js:1300 function"},
{(const void*)f1582, "carart.js:1377 shine3"},
{(const void*)f1595, "carart.js:1411 still11"},
{(const void*)f1605, "carart.js:1419 dots2"},
{(const void*)f1668, "roadpaint.js:16 near11"}, {(const void*)w1668, "roadpaint.js:16 near11"},
{(const void*)f1844, "light.js:117 share6"},
{(const void*)f1922, "roadview.js:352 yard2"},
{(const void*)f1988, "roadview.js:467 put5"}, {(const void*)w1988, "roadview.js:467 put5"},
{(const void*)w2200, "roadview.js:707 function"},
{(const void*)w2217, "alpsvillage.js:34 function"},
{(const void*)w2413, "nevadacity.js:131 function"},
{(const void*)w2416, "nevadacity.js:132 function"},
{(const void*)f2439, "nevadacity.js:160 g"},
{(const void*)w2596, "asiaview.js:147 function"},
{(const void*)f2696, "africaplaces.js:46 vinerows"},
{(const void*)f2926, "mooncity.js:70 r"}, {(const void*)w2926, "mooncity.js:70 r"},
{(const void*)f2997, "mooncity.js:143 hauliers"},
{(const void*)f3172, "dreamview.js:16 suit"},
{(const void*)f3247, "japankit.js:162 dice5"},
{(const void*)w3250, "japankit.js:168 function"},
{(const void*)f3368, "japantokyo.js:214 dome2"},
{(const void*)w3369, "japantokyo.js:214 function"},
{(const void*)f3426, "japansights.js:54 belltower"},
{(const void*)f3529, "gallery.js:19 W6"},
{(const void*)f3546, "stop.js:15 near11"},
{(const void*)w3626, "form3.js:137 function"},
{(const void*)w3685, "form3.js:175 function"},
{(const void*)w3766, "meet.js:9 heading"},
{(const void*)f3777, "meet.js:36 tower5"},
{(const void*)w3974, "solid.js:82 function"},
{(const void*)f3992, "solid.js:100 ink"},
{(const void*)w4232, "radio.js:24 function"},
{(const void*)f4291, "builder.js:134 wonder"}, {(const void*)w4291, "builder.js:134 wonder"},
{(const void*)w4371, "career.js:71 function"},
{(const void*)w4562, "career.js:841 function"},
{(const void*)w4631, "shoprudy.js:32 function"},
{(const void*)w4637, "shoprudy.js:34 function"},
{(const void*)w4648, "shoprudy.js:39 function"},
{(const void*)w4758, "shopollie.js:68 function"},
{(const void*)w4788, "shopollie.js:129 function"},
{(const void*)w4829, "shopdrive.js:36 function"},
{(const void*)w4940, "shopshed.js:30 function"},
{(const void*)w4950, "shopshed.js:126 shedTruck"},
{(const void*)f5002, "shopshed.js:198 sink"},
{(const void*)w5026, "shopshed.js:226 fx"},
{(const void*)w5066, "shopshed.js:263 function"},
{(const void*)w5131, "shoppaint.js:56 room5"},
{(const void*)w5150, "shopacts.js:39 function"},
{(const void*)w5153, "shopacts.js:39 function"},
{(const void*)w5280, "shopdeal.js:88 at"},
{(const void*)w5299, "shopdeal.js:115 function"},
{(const void*)w5516, "noise.js:7 noise"},
{(const void*)w5520, "roadshape.js:17 base"},
{(const void*)w5623, "draw.js:120 function"},
{(const void*)f5681, "draw.js:234 val"},
{(const void*)w5840, "dials2.js:371 max"},
{(const void*)w5877, "swaps.js:370 function"},
{(const void*)f6115, "dials.js:475 wide3"},
{(const void*)w6210, "water.js:64 function"},
{(const void*)w6566, "germanyland.js:10 port"},
{(const void*)w6609, "germanyland.js:64 has"},
{(const void*)w6781, "roadcars.js:15 function"},
{(const void*)w6801, "roadcars.js:132 hexOf"},
{(const void*)w6832, "roadhorn.js:69 function"},
{(const void*)w6923, "roadknown.js:6 constructor"},
{(const void*)w6973, "roadhand.js:40 band"},
{(const void*)w7001, "traffic.js:16 rnd"},
{(const void*)w7089, "figure.js:53 brow"},
{(const void*)w7126, "figure.js:90 selfie"},
{(const void*)w7228, "roadbeasts.js:40 veil"},
{(const void*)w7230, "roadbeasts.js:61 own2"},
{(const void*)w7346, "roadstop.js:47 glow"},
{(const void*)g7505, "stationplays.js:87 function"}, {(const void*)w7505, "stationplays.js:87 function"},
{(const void*)g7548, "stationplays.js:110 function"}, {(const void*)w7548, "stationplays.js:110 function"},
{(const void*)w7580, "stationlife.js:17 clamp5"},
{(const void*)w7617, "stationlife.js:91 half"},
{(const void*)w7739, "stationlife.js:222 function"},
{(const void*)f7845, "africabeasts.js:121 a2"},
{(const void*)w7895, "paint.js:69 function"},
{(const void*)w7993, "roaddust.js:24 step"},
{(const void*)w8034, "roadage.js:76 function"},
{(const void*)w8051, "roadage.js:90 function"},
{(const void*)w8097, "roadage.js:156 function"},
{(const void*)w8189, "clouds.js:116 begin"},
{(const void*)w8361, "weatherview.js:89 puddles"},
{(const void*)w8451, "roadview.js:54 function"},
{(const void*)w8483, "roadview.js:112 turning"},
{(const void*)w8487, "roadview.js:117 set2"},
{(const void*)w8494, "roadview.js:124 landOf"},
{(const void*)w8574, "alpsvillage.js:5 function"},
{(const void*)w8592, "alpsvillage.js:18 y"},
{(const void*)w8619, "alpsvillage.js:79 behind2"},
{(const void*)w8633, "alpsland.js:13 vineyards"},
{(const void*)w8667, "alpsland.js:80 wet3"},
{(const void*)w8784, "tow.js:17 hexed"},
{(const void*)w8872, "nevadaview.js:231 bigboards"},
{(const void*)w9096, "nevadasights.js:29 function"},
{(const void*)w9108, "nevadasights.js:44 silvercamp"},
{(const void*)w9132, "nevadasights.js:75 school"},
{(const void*)w9160, "nevadasights.js:106 oldsawmill"},
{(const void*)w9209, "nevadasights.js:159 function"},
{(const void*)w9290, "nevadalittles.js:99 golfcart"},
{(const void*)w9326, "nevadalittles.js:138 convoy"},
{(const void*)w9351, "nevadalittles.js:168 cranes"},
{(const void*)w9353, "nevadalittles.js:171 irrigator"},
{(const void*)w9356, "nevadalittles.js:174 tractorold"},
{(const void*)w9526, "africahouses.js:58 roofbags"},
{(const void*)w9537, "africalittles.js:23 shade4"},
{(const void*)w9601, "africalittles.js:68 function"},
{(const void*)w9688, "africaview.js:55 camping"},
{(const void*)f9716, "africaview.js:80 q2"},
{(const void*)w9851, "asiaview.js:30 function"},
{(const void*)w9904, "asiaview.js:228 longhouses"},
{(const void*)w10090, "asiaplaces.js:223 lanternshop"},
{(const void*)w10131, "africaplaces.js:25 rift"},
{(const void*)w10209, "africaplaces.js:196 faded"},
{(const void*)w10332, "asiabazaar.js:28 helmets"},
{(const void*)w10408, "asia.js:66 species"},
{(const void*)w10467, "floridaview.js:114 function"},
{(const void*)w10496, "floridaview.js:168 marina"},
{(const void*)w10562, "floridaview.js:245 cabrio"},
{(const void*)w10736, "floridaplaces.js:226 trailerpark"},
{(const void*)w10902, "moonlock.js:12 row3"},
{(const void*)w11028, "moontown.js:52 line"},
{(const void*)w11065, "moontown.js:94 lawn"},
{(const void*)w11082, "moontown.js:114 icecream"},
{(const void*)w11215, "moonlockview.js:119 onto3"},
{(const void*)w11230, "moonsights.js:15 printer"},
{(const void*)f11273, "moonstation.js:71 mat5"}, {(const void*)w11273, "moonstation.js:71 mat5"},
{(const void*)w11279, "moonrest.js:9 sacks"},
{(const void*)w11563, "japanplaces.js:37 lovehotel"},
{(const void*)w11615, "japanplaces.js:87 passhouse"},
{(const void*)w11693, "japanlittles.js:86 taxirank"},
{(const void*)w11709, "japanlittles.js:101 yatai"},
{(const void*)w11810, "japan.js:30 softly2"},
{(const void*)w11832, "japan.js:129 function"},
{(const void*)f11934, "rails.js:71 wheels2"},
{(const void*)f11985, "close.js:23 free4"},
{(const void*)w12020, "moon.js:39 sheet"},
{(const void*)w12041, "moon.js:63 bore"},
{(const void*)f12083, "moon.js:86 grow3"},
{(const void*)w12139, "moon.js:134 function"},
{(const void*)w12140, "moon.js:134 function"},
{(const void*)w12283, "form3.js:41 make4"},
{(const void*)w12316, "meet.js:1 TREE"},
{(const void*)f12409, "scene.js:71 inTun"},
{(const void*)f12430, "scene.js:84 W6"},
{(const void*)w12444, "scene.js:95 function"},
{(const void*)w12493, "scene.js:144 function"},
{(const void*)w12527, "scene.js:178 function"},
{(const void*)w12579, "sky.js:6 wrap"},
{(const void*)w12635, "skin.js:6 soft8"},
{(const void*)w12695, "traffic.js:102 nose"},
{(const void*)w12702, "traffic.js:124 lid"},
{(const void*)w12709, "traffic.js:132 over"},
{(const void*)w12753, "traffic.js:228 nose"},
{(const void*)w12760, "traffic.js:237 nose"},
{(const void*)w12771, "traffic.js:258 lid"},
{(const void*)w12776, "traffic.js:263 function"},
{(const void*)w12904, "traffic.js:474 lid"},
{(const void*)w12942, "traffic.js:542 flat7"},
{(const void*)w12964, "traffic.js:588 function"},
{(const void*)w12995, "traffic.js:637 lid"},
{(const void*)w13144, "young.js:25 spoke2"},
{(const void*)w13158, "young.js:44 CHROME"},
{(const void*)w13177, "young.js:272 draw"},
{(const void*)f13215, "young.js:637 c2"},
{(const void*)w13284, "street.js:376 rear"},
{(const void*)w13305, "icons.js:3 function"},
{(const void*)w13453, "cars2.js:150 function"},
{(const void*)w13540, "hoods.js:57 draw"},
{(const void*)w13599, "maker.js:20 at"},
{(const void*)w13716, "folk.js:14 pools"},
{(const void*)w13719, "folk.js:26 throws"},
{(const void*)w13769, "fall.js:5 mod3"},
{(const void*)w13956, "clocks.js:285 function"},
{(const void*)f13974, "room.js:12 D9"},
{(const void*)w13980, "room.js:25 function"},
{(const void*)w14018, "room.js:61 function"},
{(const void*)w14060, "eight.js:74 after"},
{(const void*)w14068, "eight.js:94 door"},
{(const void*)f14133, "cab.js:33 out7"}, {(const void*)w14133, "cab.js:33 out7"},
{(const void*)w14134, "cab.js:41 lowest"},
{(const void*)w14143, "glass.js:3 ease6"},
{(const void*)w14211, "shopthings.js:1 hoistHook"},
{(const void*)w14245, "shopthings.js:21 at"},
{(const void*)w14276, "shopthings.js:58 stand5"},
{(const void*)w14284, "shopthings.js:86 function"},
{(const void*)w14340, "shopthings.js:138 gears"},
{(const void*)w14440, "scene.js:146 can"},
{(const void*)f14472, "scene.js:257 r"},
{(const void*)w14484, "scene.js:289 pick"},
{(const void*)w14487, "scene.js:311 engineGoes"},
{(const void*)w14525, "scene.js:458 broken"},
{(const void*)f14540, "scene.js:543 spin"},
{(const void*)w14657, "strip.js:6 shape10"},
{(const void*)w14683, "strip.js:72 frame"},
{(const void*)w14695, "order.js:4 function"},
{(const void*)w14773, "garage.js:74 function"},
{(const void*)w14808, "crowd.js:98 count"},
{(const void*)w14831, "crowd.js:195 chatter"},
{(const void*)w14942, "surroundlife.js:50 function"},
{(const void*)w14944, "surroundlife.js:52 function"},
{(const void*)w14999, "surroundlife.js:110 function"},
{(const void*)w15005, "surroundlife.js:116 function"},
{(const void*)w15039, "surroundlife.js:153 function"},
{(const void*)w15061, "surroundlife.js:175 function"},
{(const void*)w15065, "surroundlife.js:179 function"},
{(const void*)w15122, "surroundlife.js:212 function"},
{(const void*)w15354, "station.js:37 long"},
{(const void*)w15366, "station.js:47 credits"},
{(const void*)w15375, "station.js:76 function"},
{(const void*)w15410, "station.js:142 function"},
{(const void*)w15417, "station.js:153 function"},
{(const void*)w15511, "announcer.js:46 function"},
{(const void*)w15534, "announcer.js:69 reply"},
{(const void*)w15645, "venue.js:63 function"},
{(const void*)f15731, "tour.js:101 q2"},
{(const void*)w15733, "tour.js:113 word"},
{(const void*)w15852, "career.js:107 canHave"},
{(const void*)w15997, "career.js:455 text"},
{(const void*)w15999, "career.js:456 title"},
{(const void*)w16071, "career.js:523 function"},
{(const void*)w16141, "career.js:600 net3"},
{(const void*)w16142, "career.js:601 weekly"},
{(const void*)w16166, "career.js:755 roundPay"},
{(const void*)w16219, "career.js:902 function"},
{(const void*)w16278, "career.js:930 function"},
{(const void*)w16329, "careerrun.js:18 function"},
{(const void*)w16343, "careerrun.js:43 restore"},
{(const void*)w16406, "shoprudy.js:65 function"},
{(const void*)w16414, "shoprudy.js:68 function"},
{(const void*)w16467, "shopmarta.js:33 function"},
{(const void*)w16481, "shopmarta.js:40 function"},
{(const void*)w16542, "shopollie.js:1 under"},
{(const void*)w16623, "shopollie.js:108 function"},
{(const void*)w16657, "shopollie.js:151 function"},
{(const void*)w16856, "shophome.js:94 function"},
{(const void*)w16988, "shopshed.js:85 function"},
{(const void*)w17026, "shopshed.js:115 truth"},
{(const void*)w17041, "shopshed.js:161 dead"},
{(const void*)w17113, "shoplife.js:22 function"},
{(const void*)w17161, "shoplife.js:36 function"},
{(const void*)w17294, "shopsound.js:49 begin"},
{(const void*)w17307, "shop.js:14 function"},
{(const void*)w17340, "shop.js:56 back"},
{(const void*)w17357, "shop.js:64 due2"},
{(const void*)w17395, "shop.js:107 bonnet"},
{(const void*)w17397, "shop.js:107 function"},
{(const void*)w17563, "shopfilm.js:44 engine"},
{(const void*)w17748, "firstevening.js:166 function"},
{(const void*)w17789, "tin.js:14 heapOf"},
{(const void*)w17882, "lastweek.js:77 burst"},
{(const void*)w17984, "weekcard.js:111 pjob"},
{(const void*)w18003, "weekcard.js:123 lend"},
{(const void*)w18063, "weekcard.js:165 cousin"},
{(const void*)w18248, "careerview.js:191 function"},
{(const void*)w18298, "careerview.js:249 function"},
{(const void*)w18361, "main.js:210 live2"},
{(const void*)w18369, "main.js:214 function"},
{(const void*)w18588, "main.js:407 anim"},
{(const void*)w18673, "main.js:540 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
