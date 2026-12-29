#include "game.hpp"
// h4 558
Value f9(double e_6243, Value seed2_6229, Value id_6230, Value i_6237) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6229, Value((970.0 + e_6243)), id_6230, i_6237}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// function 9178
Value w140(const Call& c) { (void)c;   const Value sun_7310 = c.fn->held_()[0]; const Value lo_7311 = c.fn->held_()[1]; const Value hi_7312 = c.fn->held_()[2];  Value g_7313 = c[0]; 
return Value(((equal(element(g_7313, 5.0), sun_7310) && less(element(g_7313, 4.0), lo_7311, 1)) && less(element(g_7313, 4.0), hi_7312, 2)));
}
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
// H5 12708
Value f217(Value X_8000, Value world_7986) { 
return ({ const Value t3230 = world_7986; ({ const Value t3231[] = {X_8000}; invoke(t3230, NM(338), SITE(2102), t3231, uint32_t(1)); }); });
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
// function 16765
Value w267(const Call& c) { (void)c;     Value o_8454 = c[0]; 
return get(o_8454, NM(409), SITE(2727));
}
// has8 16560
Value f310(Value c2_8628, Value k_8629, Box* REG_8253) { 
return element(element(REG_8253->v, get(c2_8628, NM(67), SITE(2878))), k_8629);
}
// seek 17190
Value w389(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_8859 = c[0]; Value from3_8860 = c[1]; 
{ double j_8861 = std::floor((num(from3_8860) / G.J2_518)); double n3_8862 = 0.0;
for (; (n3_8862 < 60.0); (j_8861 = (j_8861 + 1.0)), (n3_8862 = (n3_8862 + 1.0))) {
for (Walk t4780(f316(Value(j_8861), journeys9_8260, JOURNEYS_8254, seed2_8250)); t4780.next();) { Value c2_8863 = t4780.now();
if ((equal(get(c2_8863, NM(67), SITE(3137)), type_8859) && less(get(c2_8863, NM(324), SITE(3138)), from3_8860, 1))) {
return get(c2_8863, NM(324), SITE(3139));
}
}
} }
return null;
}
// hose 22390
Value w525(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4]; const Value time_9749 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6];   
(void)({ Value t7091 = listed({listed({Value((num(x_9750) - 0.4)), Value(0.02)}), listed({Value((num(x_9750) - 0.2)), Value((num(y_9751) - 0.4))}), listed({x_9750, y_9751}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.04))})}); f495(t7091, 0.035, ({ const Value t7090[] = {TX(355)}; call(tint4_9742, undefined, t7090, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7093 = ({ const Value t7092[] = {TX(329)}; call(tint4_9742, undefined, t7092, uint32_t(1)); }); set(c2_9739, NM(131), t7093, SITE(4819)); t7093; });
(void)({ const Value t7095 = ({ const Value t7094[] = {Value(0.02), Value((0.9 * num(w_9740)))}; call(G.max2_671, undefined, t7094, uint32_t(2)); }); set(c2_9739, NM(135), t7095, SITE(4820)); t7095; });
(void)({ const Value t7096 = c2_9739; invoke(t7096, NM(132), SITE(4821), nullptr, uint32_t(0)); });
{ double i_9778 = 0.0;
for (; (i_9778 < 6.0); (i_9778 = (i_9778 + 1.0))) {
{
Value u_9779 = f45(time_9749, 2.2, i_9778, Value(6.0), undefined); Value X_9780 = ({ Value t7098 = add(x_9750, Value(0.12)); add(t7098, Value((num(u_9779) * 1.3))); }); double Y_9781 = ({ Value t7100 = ({ Value t7099 = add(y_9751, Value(0.05)); add(t7099, Value((num(u_9779) * 0.25))); }); (num(t7100) - ((num(u_9779) * num(u_9779)) * 0.8)); });
(void)({ const Value t7101 = c2_9739; ({ const Value t7102[] = {X_9780, Value(Y_9781)}; invoke(t7101, NM(139), SITE(4822), t7102, uint32_t(2)); }); });
(void)({ const Value t7103 = c2_9739; ({ const Value t7104[] = {add(X_9780, Value(0.1)), Value((Y_9781 - 0.02))}; invoke(t7103, NM(138), SITE(4823), t7104, uint32_t(2)); }); });
}
} }
(void)({ const Value t7105 = c2_9739; invoke(t7105, NM(136), SITE(4824), nullptr, uint32_t(0)); });
return undefined;
}
// club 22436
Value w540(const Call& c) { (void)c;   const Value K_9734 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
double a2_9787 = (less(element(get(get(K_9734, NM(601), SITE(4826)), NM(65), SITE(4827)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7143 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(((a2_9787 > 0.0) ? (-0.4) : 0.3))), ((a2_9787 > 0.0) ? add(y_9751, Value(0.7)) : Value(0.03))})}); f495(t7143, 0.022, ({ const Value t7142[] = {TX(367)}; call(tint4_9742, undefined, t7142, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// R3 22904
Value w590(const Call& c) { (void)c;   const Value px0_9875 = c.fn->held_()[0]; const Value py0_9876 = c.fn->held_()[1]; const Value ct_9877 = c.fn->held_()[2]; const Value st4_9878 = c.fn->held_()[3]; const double drop2_9871 = num(c.fn->held_()[4]); const double bob_9869 = num(c.fn->held_()[5]);  Value X_9918 = c[0]; Value Y_9919 = c[1]; 
double u_9920 = (num(X_9918) - num(px0_9875)); double v_9921 = (num(Y_9919) - num(py0_9876));
return listed({Value(({ Value t7770 = add(px0_9875, Value((u_9920 * num(ct_9877)))); (num(t7770) - (v_9921 * num(st4_9878))); })), Value(((num(({ Value t7771 = add(py0_9876, Value((u_9920 * num(st4_9878)))); add(t7771, Value((v_9921 * num(ct_9877)))); })) - drop2_9871) + bob_9869))});
}
// body3 22997
Value f594(Value f3_9963, Box* c2_9824, double tilt2_9874, double drop2_9871, double bob_9869, Value px0_9875, Value py0_9876) { 
(void)({ const Value t7860 = c2_9824->v; invoke(t7860, NM(54), SITE(5108), nullptr, uint32_t(0)); });
if (truthy(({ const double t7862 = ({ const double t7861 = tilt2_9874; truthy(t7861) ? t7861 : drop2_9871; }); truthy(t7862) ? t7862 : bob_9869; }))) {
{
(void)({ const Value t7863 = c2_9824->v; ({ const Value t7864[] = {px0_9875, Value(((num(py0_9876) - drop2_9871) + bob_9869))}; invoke(t7863, NM(153), SITE(5109), t7864, uint32_t(2)); }); });
(void)({ const Value t7865 = c2_9824->v; ({ const Value t7866[] = {Value(tilt2_9874)}; invoke(t7865, NM(526), SITE(5110), t7866, uint32_t(1)); }); });
(void)({ const Value t7867 = c2_9824->v; ({ const Value t7868[] = {Value((-num(px0_9875))), Value((-num(py0_9876)))}; invoke(t7867, NM(153), SITE(5111), t7868, uint32_t(2)); }); });
}
}
(void)call(f3_9963, undefined, nullptr, uint32_t(0));
(void)({ const Value t7869 = c2_9824->v; invoke(t7869, NM(61), SITE(5112), nullptr, uint32_t(0)); });
return undefined;
}
// function 23594
Value w624(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_9844 = c.fn->held_()[1]; const bool fine_9839 = truthy(c.fn->held_()[2]);   
double Y_10134 = 0.98;
(void)({ const Value t8459 = c2_9824->v; invoke(t8459, NM(132), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t8460 = c2_9824->v; ({ const Value t8461[] = {Value((-0.28)), Value((Y_10134 + 0.02))}; invoke(t8460, NM(139), SITE(5515), t8461, uint32_t(2)); }); });
(void)({ const Value t8462 = c2_9824->v; ({ const Value t8463[] = {Value(0.12), Value((Y_10134 + 0.03))}; invoke(t8462, NM(138), SITE(5516), t8463, uint32_t(2)); }); });
(void)({ Value t8465 = c2_9824->v; ({ const Value t8464 = get(suit2_9844, NM(119), SITE(5517)); set(t8465, NM(131), t8464, SITE(5518)); t8464; }); });
(void)({ const double t8466 = 0.1; set(c2_9824->v, NM(135), Value(t8466), SITE(5519)); t8466; });
(void)({ const Value t8467 = c2_9824->v; invoke(t8467, NM(136), SITE(5520), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8468 = get(suit2_9844, NM(549), SITE(5521)); !truthy(t8468) ? t8468 : Value(fine_9839); }))) {
{
(void)({ const Value t8469 = c2_9824->v; invoke(t8469, NM(132), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const Value t8470 = c2_9824->v; ({ const Value t8471[] = {Value((-0.55)), Value(0.74)}; invoke(t8470, NM(139), SITE(5523), t8471, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_9824->v; ({ const Value t8473[] = {Value(0.4), Value(0.72)}; invoke(t8472, NM(138), SITE(5524), t8473, uint32_t(2)); }); });
(void)({ Value t8475 = c2_9824->v; ({ const Value t8474 = get(suit2_9844, NM(549), SITE(5525)); set(t8475, NM(131), t8474, SITE(5526)); t8474; }); });
(void)({ const double t8476 = 0.035; set(c2_9824->v, NM(135), Value(t8476), SITE(5527)); t8476; });
(void)({ const Value t8477 = c2_9824->v; invoke(t8477, NM(136), SITE(5528), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace3 26714
Value f727(Value z_11075, Value back4_11076, double n3_11064, Value XS_11063, Value c2_11050, Value PX_11055, Value PY_11056, Value world_11051) { 
{ double q2_11077 = 0.0;
for (; (q2_11077 <= n3_11064); (q2_11077 = (q2_11077 + 1.0))) {
{
Value X_11078 = element(XS_11063, (truthy(back4_11076) ? (n3_11064 - q2_11077) : q2_11077)); Value Z5_11079 = ({ const Value t11844[] = {X_11078}; call(z_11075, undefined, t11844, uint32_t(1)); });
(void)({ const Value t11845 = c2_11050; ({ const Value t11846[] = {({ const Value t11847[] = {X_11078, Z5_11079}; call(PX_11055, undefined, t11847, uint32_t(2)); }), ({ const Value t11848[] = {({ const Value t11849 = world_11051; ({ const Value t11850[] = {X_11078}; invoke(t11849, NM(338), SITE(7604), t11850, uint32_t(1)); }); }), Z5_11079}; call(PY_11056, undefined, t11848, uint32_t(2)); })}; invoke(t11845, NM(138), SITE(7605), t11846, uint32_t(2)); }); });
}
} }
return undefined;
}
// at11 26772
Value f733(Value a2_11119, Value b_11120, Value PX_11108, Value X_11117, Value z_11115, Value PY_11109, Value world_11106) { 
return listed({({ const Value t11909[] = {add(X_11117, a2_11119), add(z_11115, b_11120)}; call(PX_11108, undefined, t11909, uint32_t(2)); }), ({ const Value t11910[] = {({ const Value t11911 = world_11106; ({ const Value t11912[] = {add(X_11117, a2_11119)}; invoke(t11911, NM(338), SITE(7638), t11912, uint32_t(1)); }); }), add(z_11115, b_11120)}; call(PY_11109, undefined, t11910, uint32_t(2)); })});
}
// function 26877
Value w756(const Call& c) { (void)c;   const Value K_11194 = c.fn->held_()[0]; const Value i_11195 = c.fn->held_()[1]; const Value B8_11220 = c.fn->held_()[2]; const Value T4_11212 = c.fn->held_()[3]; const Value look7_11209 = c.fn->held_()[4]; const Value me_11196 = c.fn->held_()[5];   
return f759(K_11194, i_11195, B8_11220, T4_11212, look7_11209, me_11196);
}
// function 27413
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11252 = c.fn->held_()[0]; const double z_11259 = num(c.fn->held_()[1]); const Value i_11253 = c.fn->held_()[2]; const Value s2_11255 = c.fn->held_()[3]; const double x_11260 = num(c.fn->held_()[4]); const double px3_11261 = num(c.fn->held_()[5]); const Value ahead2_11257 = c.fn->held_()[6]; const Value c2_11258 = c.fn->held_()[7]; const Value me_11254 = c.fn->held_()[8];   
double m3_11262 = ({ Value t12210 = get(K_11252, NM(154), SITE(7847)); (num(t12210) / num(add(Value(z_11259), get(K_11252, NM(249), SITE(7848))))); }); double sx_11264 = ((num(s2_11255) - num(get(i_11253, NM(81), SITE(7849)))) + x_11260); Value a2_11265 = f764((px3_11261 + 0.4), 1.4, get(G.AT_869, NM(845), SITE(7850)), K_11252, i_11253); Value b_11266 = (truthy(ahead2_11257) ? f764((sx_11264 + 0.98), 0.9, Value(z_11259), K_11252, i_11253) : f764((sx_11264 + 0.1), 0.86, Value(16.8), K_11252, i_11253)); Value mid6_11267 = (truthy(ahead2_11257) ? f764((sx_11264 + 0.1), (-0.35), Value(z_11259), K_11252, i_11253) : f764(((px3_11261 + sx_11264) / 2.0), 0.15, Value(17.4), K_11252, i_11253));
if (truthy(ahead2_11257)) {
{
Value q2_11274 = f764((sx_11264 - 0.55), 1.3, Value(z_11259), K_11252, i_11253);
(void)({ const Value t12211 = element(q2_11274, 0.0); put(a2_11265, Value(0.0), t12211); t12211; });
(void)({ const Value t12212 = element(q2_11274, 1.0); put(a2_11265, Value(1.0), t12212); t12212; });
}
}
(void)({ const Value t12215 = ({ const Value t12213 = K_11252; ({ const Value t12214[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12213, NM(188), SITE(7851), t12214, uint32_t(1)); }); }); set(c2_11258, NM(131), t12215, SITE(7852)); t12215; });
(void)({ const double t12216 = Jmax(1.2, (0.07 * m3_11262)); set(c2_11258, NM(135), Value(t12216), SITE(7853)); t12216; });
if (equal(get(me_11254, NM(494), SITE(7854)), TX(638))) {
{
(void)({ const Value t12217 = c2_11258; invoke(t12217, NM(132), SITE(7855), nullptr, uint32_t(0)); });
(void)({ const Value t12218 = c2_11258; ({ Arr* t12219 = array(1); spread(t12219, a2_11265); const Value t12219r = invoke(t12218, NM(139), SITE(7856), t12219->a, uint32_t(t12219->n)); keep(t12219); t12219r; }); });
(void)({ const Value t12220 = c2_11258; ({ Arr* t12221 = array(2); spread(t12221, mid6_11267); spread(t12221, b_11266); const Value t12221r = invoke(t12220, NM(322), SITE(7857), t12221->a, uint32_t(t12221->n)); keep(t12221); t12221r; }); });
(void)({ const Value t12222 = c2_11258; invoke(t12222, NM(136), SITE(7858), nullptr, uint32_t(0)); });
}
}
const Value t12223 = listOf(f764((sx_11264 + 0.55), 0.0, Value(z_11259), K_11252, i_11253)); Value X_11268 = element(t12223, 0.0); Value Y_11269 = element(t12223, 1.0); Value tint4_11270 = Value(function(w765, "tint4", 1, {K_11252}, 2));
(void)f465(c2_11258, X_11268, Y_11269, Value(m3_11262), ({ Obj* t12224 = object(7); t12224->put(NM(84), (equal(get(me_11254, NM(494), SITE(7859)), TX(638)) ? TX(638) : TX(47))); t12224->put(NM(85), Value((truthy(ahead2_11257) ? 1.0 : (-1.0)))); t12224->put(NM(94), get(K_11252, NM(94), SITE(7860))); copyInto(t12224, G.DRIVER_894); copyInto(t12224, ((equal(get(get(get(K_11252, NM(90), SITE(7861)), NM(62), SITE(7862)), NM(1), SITE(7863)), TX(40)) && !truthy(({ const Value t12227 = get(get(K_11252, NM(90), SITE(7864)), NM(62), SITE(7865)); ({ const Value t12228[] = {get(K_11252, NM(90), SITE(7866)), get(i_11253, NM(81), SITE(7867))}; invoke(t12227, NM(853), SITE(7868), t12228, uint32_t(2)); }); }))) ? ({ const Value t12225[] = {K_11252, ({ Obj* t12226 = object(2); copyInto(t12226, G.DRIVER_894); t12226->put(NM(9), TX(613)); Value{t12226}; })}; call(G.outfit_854, undefined, t12225, uint32_t(2)); }) : Value(0.0))); t12224->put(NM(255), tint4_11270); t12224->put(NM(195), ({ const Value t12229 = K_11252; ({ const Value t12230[] = {({ const Value t12231 = K_11252; ({ const Value t12232[] = {get(K_11252, NM(195), SITE(7869)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12231, NM(189), SITE(7870), t12232, uint32_t(3)); }); }), Value(0.85)}; invoke(t12229, NM(188), SITE(7871), t12230, uint32_t(2)); }); })); Value{t12224}; }));
return undefined;
}
// show3 27531
Value f778(double z_11353, double x02_11354, Value x12_11355, Value draw4_11356, Value box10_11342, Value out7_11343, Value c2_11334) { 
Value B8_11357 = ({ const Value t12409[] = {Value(z_11353)}; call(box10_11342, undefined, t12409, uint32_t(1)); });
if (truthy(({ const Value t12410 = B8_11357; ({ const Value t12411[] = {Value(x02_11354), x12_11355}; invoke(t12410, NM(843), SITE(8007), t12411, uint32_t(2)); }); }))) {
(void)({ const Value t12412 = out7_11343; ({ const Value t12413[] = {listed({Value(z_11353), Value(function(w779, "", 0, {c2_11334, draw4_11356, B8_11357}, 2))})}; invoke(t12412, NM(5), SITE(8008), t12413, uint32_t(1)); }); });
}
return undefined;
}
// function 28194
Value w847(const Call& c) { (void)c;     Value a2_11619 = c[0]; 
return ({ const Value t13451 = a2_11619; ({ const Value t13452[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t13451, NM(892), SITE(8551), t13452, uint32_t(2)); }); });
}
// function 28643
Value w925(const Call& c) { (void)c;     Value S37_11770 = c[0]; 
return ({ Obj* t14387 = object(5); copyInto(t14387, ({ const Value t14388 = S37_11770; ({ const Value t14389[] = {TX(653)}; invoke(t14388, NM(877), SITE(9202), t14389, uint32_t(1)); }); })); t14387->put(NM(115), Value(2.0)); t14387->put(NM(116), TX(1004)); t14387->put(NM(631), Value(1.0)); t14387->put(NM(623), TX(1005)); Value{t14387}; });
}
// function 29038
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11916 = c[0]; 
bool cold3_11917 = less(get(get(S37_11916, NM(907), SITE(9818)), NM(70), SITE(9819)), Value(14.0), 0); Value a2_11918 = ({ const Value t15287 = S37_11916; ({ const Value t15288[] = {({ const Value t15289 = S37_11916; ({ const Value t15290[] = {TX(893), TX(660), TX(670), TX(699), TX(652)}; invoke(t15289, NM(887), SITE(9820), t15290, uint32_t(5)); }); })}; invoke(t15287, NM(888), SITE(9821), t15288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15291 = a2_11918; ({ const Value t15292[] = {get(S37_11916, NM(0), SITE(9822)), get(S37_11916, NM(74), SITE(9823))}; invoke(t15291, NM(886), SITE(9824), t15292, uint32_t(2)); }); })});
(void)({ const Value t15293 = S37_11916; ({ const Value t15294[] = {TX(1036), Value((-19.0)), a2_11918, Value(0.9)}; invoke(t15293, NM(870), SITE(9825), t15294, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15295 = a2_11918; ({ const Value t15296[] = {TX(452), Value(1.8)}; invoke(t15295, NM(890), SITE(9826), t15296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15297 = a2_11918; ({ const Value t15298[] = {TX(166), Value(1.4)}; invoke(t15297, NM(890), SITE(9827), t15298, uint32_t(2)); }); })});
if (cold3_11917) {
(void)(co_await Each{({ const Value t15299 = a2_11918; ({ const Value t15300[] = {TX(900), ({ const Value t15301 = S37_11916; ({ const Value t15302[] = {Value(3.0), Value(5.0)}; invoke(t15301, NM(86), SITE(9828), t15302, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15299, NM(890), SITE(9829), t15300, uint32_t(3)); }); })});
}
(void)({ const Value t15303 = S37_11916; ({ const Value t15304[] = {TX(765), Value((-21.0)), a2_11918}; invoke(t15303, NM(870), SITE(9830), t15304, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15305 = a2_11918; ({ const Value t15306[] = {TX(655), ({ const Value t15307 = S37_11916; ({ const Value t15308[] = {Value(8.0), Value(14.0)}; invoke(t15307, NM(86), SITE(9831), t15308, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t15305, NM(890), SITE(9832), t15306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15309 = a2_11918; ({ const Value t15310[] = {TX(47), Value(3.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15309, NM(890), SITE(9833), t15310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15311 = a2_11918; ({ const Value t15312[] = {Value(1.0)}; invoke(t15311, NM(892), SITE(9834), t15312, uint32_t(1)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29702
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; Box* c2_12105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12103 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16849 = S37_12101; ({ const Value t16850[] = {Value(0.4)}; invoke(t16849, NM(822), SITE(10846), t16850, uint32_t(1)); }); })});
(void)({ const bool t16851 = false; set(c2_12105->v, NM(919), Value(t16851), SITE(10847)); t16851; });
if (truthy(get(c2_12105->v, NM(404), SITE(10848)))) {
(void)(co_await Each{({ const Value t16852 = c2_12105->v; ({ const Value t16853[] = {D9_12103, get(G.Z_938, NM(79), SITE(10849)), made(SHAPE(179), {Value(true)})}; invoke(t16852, NM(886), SITE(10850), t16853, uint32_t(3)); }); })});
}
(void)({ const Value t16854 = D9_12103; set(c2_12105->v, NM(0), t16854, SITE(10851)); t16854; });
(void)({ Value t16856 = c2_12105->v; ({ const Value t16855 = get(G.Z_938, NM(79), SITE(10852)); set(t16856, NM(74), t16855, SITE(10853)); t16855; }); });
(void)({ const double t16857 = (-1.0); set(c2_12105->v, NM(85), Value(t16857), SITE(10854)); t16857; });
co_return undefined;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30163
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12213 = c.fn->held_()[0]; const Value g_12215 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17758 = S37_12213; ({ const Value t17759[] = {Value(1.0)}; invoke(t17758, NM(822), SITE(11491), t17759, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17760 = g_12215; ({ const Value t17761[] = {Value((num(element(get(S37_12213, NM(288), SITE(11492)), 0.0)) - 4.0)), get(G.Z_938, NM(79), SITE(11493)), made(SHAPE(169), {Value(0.8)})}; invoke(t17760, NM(886), SITE(11494), t17761, uint32_t(3)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 31423
static Sleeper g1278(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12626 = c[0]; 
Value a2_12627 = ({ const Value t20378 = S37_12626; ({ const Value t20379[] = {({ const Value t20380 = S37_12626; ({ const Value t20381[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t20380, NM(887), SITE(13169), t20381, uint32_t(4)); }); }), ({ const Value t20382 = S37_12626; ({ const Value t20383[] = {TX(35), TX(32)}; invoke(t20382, NM(887), SITE(13170), t20383, uint32_t(2)); }); })}; invoke(t20378, NM(888), SITE(13171), t20379, uint32_t(2)); }); });
(void)({ const Value t20384 = ({ 0.0; undefined; }); set(a2_12627, NM(10), t20384, SITE(13172)); t20384; });
(void)(co_await Each{({ const Value t20385 = a2_12627; ({ const Value t20386[] = {get(S37_12626, NM(0), SITE(13173)), get(S37_12626, NM(74), SITE(13174)), G.slow_932}; invoke(t20385, NM(886), SITE(13175), t20386, uint32_t(3)); }); })});
Value b_12628 = ({ const Value t20387 = S37_12626; ({ const Value t20388[] = {TX(920), get(S37_12626, NM(0), SITE(13176)), add(get(S37_12626, NM(74), SITE(13177)), Value(0.1)), made(SHAPE(177), {({ const Value t20389 = S37_12626; ({ const Value t20390[] = {TX(1262), TX(332), TX(1263)}; invoke(t20389, NM(887), SITE(13178), t20390, uint32_t(3)); }); })})}; invoke(t20387, NM(895), SITE(13179), t20388, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20391 = a2_12627; ({ const Value t20392[] = {TX(166), Value(1.8)}; invoke(t20391, NM(890), SITE(13180), t20392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20393 = a2_12627; ({ const Value t20394[] = {TX(1130), Value(5.0)}; invoke(t20393, NM(890), SITE(13181), t20394, uint32_t(2)); }); })});
Value t0_12629 = get(S37_12626, NM(93), SITE(13182)); Value T4_12630 = ({ const Value t20395 = S37_12626; ({ const Value t20396[] = {Value(30.0), Value(60.0)}; invoke(t20395, NM(86), SITE(13183), t20396, uint32_t(2)); }); });
while (less(Value((num(get(S37_12626, NM(93), SITE(13184))) - num(t0_12629))), T4_12630, 0)) {
(void)(co_await Each{({ const Value t20397 = a2_12627; ({ const Value t20398[] = {TX(1199), Value(8.0)}; invoke(t20397, NM(890), SITE(13185), t20398, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20399 = a2_12627; ({ const Value t20400[] = {TX(1130), Value(3.0)}; invoke(t20399, NM(890), SITE(13186), t20400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20401 = a2_12627; ({ const Value t20402[] = {TX(711), Value(3.3)}; invoke(t20401, NM(890), SITE(13187), t20402, uint32_t(2)); }); })});
(void)({ const bool t20403 = true; set(b_12628, NM(896), Value(t20403), SITE(13188)); t20403; });
(void)(co_await Each{({ const Value t20404 = a2_12627; ({ const Value t20405[] = {Value(0.0), G.slow_932}; invoke(t20404, NM(892), SITE(13189), t20405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31483
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12660 = c[0]; 
Value a2_12661 = ({ const Value t20542 = S37_12660; ({ const Value t20543[] = {({ const Value t20544 = S37_12660; ({ const Value t20545[] = {TX(16), TX(702), TX(867)}; invoke(t20544, NM(887), SITE(13272), t20545, uint32_t(3)); }); }), TX(35)}; invoke(t20542, NM(888), SITE(13273), t20543, uint32_t(2)); }); });
(void)({ const Value t20546 = TX(963); set(a2_12661, NM(10), t20546, SITE(13274)); t20546; });
(void)(co_await Each{({ const Value t20547 = a2_12661; ({ const Value t20548[] = {Value((num(get(S37_12660, NM(0), SITE(13275))) - 1.4)), get(S37_12660, NM(74), SITE(13276)), G.slow_932}; invoke(t20547, NM(886), SITE(13277), t20548, uint32_t(3)); }); })});
{ double i_12663 = 0.0;
for (; (i_12663 < 3.0); (i_12663 = (i_12663 + 1.0))) {
{
(void)(co_await Each{({ const Value t20550 = a2_12661; ({ const Value t20551[] = {TX(770), ({ const Value t20552 = S37_12660; ({ const Value t20553[] = {Value(3.0), Value(5.0)}; invoke(t20552, NM(86), SITE(13278), t20553, uint32_t(2)); }); })}; invoke(t20550, NM(890), SITE(13279), t20551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20554 = a2_12661; ({ const Value t20555[] = {TX(663), Value(2.4)}; invoke(t20554, NM(890), SITE(13280), t20555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20556 = a2_12661; ({ const Value t20557[] = {({ Value t20560 = get(a2_12661, NM(0), SITE(13281)); add(t20560, ({ const Value t20558 = S37_12660; ({ const Value t20559[] = {Value(0.7), Value(1.2)}; invoke(t20558, NM(86), SITE(13282), t20559, uint32_t(2)); }); })); }), get(S37_12660, NM(74), SITE(13283)), G.slow_932}; invoke(t20556, NM(886), SITE(13284), t20557, uint32_t(3)); }); })});
}
} }
Value b_12662 = ({ const Value t20561 = S37_12660; ({ const Value t20562[] = {TX(925), TX(32)}; invoke(t20561, NM(888), SITE(13285), t20562, uint32_t(2)); }); });
(void)({ const Value t20563 = ({ 0.0; undefined; }); set(b_12662, NM(10), t20563, SITE(13286)); t20563; });
(void)(co_await Each{({ const Value t20564 = b_12662; ({ const Value t20565[] = {add(get(a2_12661, NM(0), SITE(13287)), Value(1.1)), get(S37_12660, NM(74), SITE(13288)), G.slow_932}; invoke(t20564, NM(886), SITE(13289), t20565, uint32_t(3)); }); })});
(void)({ const double t20566 = (-1.0); set(b_12662, NM(85), Value(t20566), SITE(13290)); t20566; });
(void)({ const double t20567 = 1.0; set(a2_12661, NM(85), Value(t20567), SITE(13291)); t20567; });
(void)(co_await Each{({ const Value t20568 = S37_12660; ({ const Value t20569[] = {({ const Value t20570 = a2_12661; ({ const Value t20571[] = {TX(900), Value(4.0)}; invoke(t20570, NM(890), SITE(13292), t20571, uint32_t(2)); }); }), ({ const Value t20572 = b_12662; ({ const Value t20573[] = {TX(166), Value(4.0)}; invoke(t20572, NM(890), SITE(13293), t20573, uint32_t(2)); }); })}; invoke(t20568, NM(232), SITE(13294), t20569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574 = b_12662; ({ const Value t20575[] = {TX(772), Value(1.6)}; invoke(t20574, NM(890), SITE(13295), t20575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20576 = S37_12660; ({ const Value t20577[] = {({ const Value t20578 = a2_12661; ({ const Value t20579[] = {Value(1.0), G.slow_932}; invoke(t20578, NM(892), SITE(13296), t20579, uint32_t(2)); }); }), ({ const Value t20580 = b_12662; ({ const Value t20581[] = {Value(1.0), G.slow_932}; invoke(t20580, NM(892), SITE(13297), t20581, uint32_t(2)); }); })}; invoke(t20576, NM(232), SITE(13298), t20577, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33012
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12830 = c[0]; 
const Value t21546 = listOf(({ const Value t21545[] = {S37_12830, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21545, uint32_t(3)); })); Value a2_12831 = element(t21546, 0.0); Value b_12832 = element(t21546, 1.0); Value g_12833 = ({ const Value t21547 = S37_12830; ({ const Value t21548[] = {TX(744), add(get(S37_12830, NM(0), SITE(13916)), Value(0.4)), get(S37_12830, NM(74), SITE(13917)), made(SHAPE(235), {Value(0.9)})}; invoke(t21547, NM(895), SITE(13918), t21548, uint32_t(4)); }); });
(void)({ const bool t21549 = true; set(g_12833, NM(919), Value(t21549), SITE(13919)); t21549; });
(void)(co_await Each{({ const Value t21550 = S37_12830; ({ const Value t21551[] = {({ const Value t21552 = a2_12831; ({ const Value t21553[] = {add(get(S37_12830, NM(0), SITE(13920)), Value(0.2)), get(S37_12830, NM(74), SITE(13921)), G.slow2_948}; invoke(t21552, NM(886), SITE(13922), t21553, uint32_t(3)); }); }), ({ const Value t21554 = b_12832; ({ const Value t21555[] = {Value((num(get(S37_12830, NM(0), SITE(13923))) - 1.0)), get(S37_12830, NM(74), SITE(13924)), G.slow2_948}; invoke(t21554, NM(886), SITE(13925), t21555, uint32_t(3)); }); })}; invoke(t21550, NM(232), SITE(13926), t21551, uint32_t(2)); }); })});
(void)({ const bool t21556 = false; set(g_12833, NM(919), Value(t21556), SITE(13927)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_12831; ({ const Value t21558[] = {TX(907), Value(1.2)}; invoke(t21557, NM(890), SITE(13928), t21558, uint32_t(2)); }); })});
(void)({ const double t21559 = 1.0; set(b_12832, NM(85), Value(t21559), SITE(13929)); t21559; });
(void)(co_await Each{({ const Value t21560 = S37_12830; ({ const Value t21561[] = {({ const Value t21562 = a2_12831; ({ const Value t21563[] = {TX(771), Value(2.0)}; invoke(t21562, NM(890), SITE(13930), t21563, uint32_t(2)); }); }), ({ const Value t21564 = b_12832; ({ const Value t21565[] = {Value((num(get(S37_12830, NM(0), SITE(13931))) - 0.45)), get(S37_12830, NM(74), SITE(13932)), made(SHAPE(179), {Value(true)})}; invoke(t21564, NM(886), SITE(13933), t21565, uint32_t(3)); }); })}; invoke(t21560, NM(232), SITE(13934), t21561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21566 = S37_12830; ({ const Value t21567[] = {({ const Value t21568 = a2_12831; ({ const Value t21569[] = {TX(47), Value(6.0)}; invoke(t21568, NM(890), SITE(13935), t21569, uint32_t(2)); }); }), ({ const Value t21570 = b_12832; ({ const Value t21571[] = {TX(770), Value(6.0)}; invoke(t21570, NM(890), SITE(13936), t21571, uint32_t(2)); }); })}; invoke(t21566, NM(232), SITE(13937), t21567, uint32_t(2)); }); })});
(void)({ const bool t21572 = true; set(g_12833, NM(896), Value(t21572), SITE(13938)); t21572; });
(void)(co_await Each{({ const Value t21573 = S37_12830; ({ const Value t21574[] = {({ const Value t21575 = a2_12831; ({ const Value t21576[] = {TX(663), Value(2.0)}; invoke(t21575, NM(890), SITE(13939), t21576, uint32_t(2)); }); }), ({ const Value t21577 = b_12832; ({ const Value t21578[] = {TX(743), Value(2.0)}; invoke(t21577, NM(890), SITE(13940), t21578, uint32_t(2)); }); })}; invoke(t21573, NM(232), SITE(13941), t21574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21579 = S37_12830; ({ const Value t21580[] = {({ const Value t21581 = a2_12831; ({ const Value t21582[] = {TX(1092), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t21581, NM(890), SITE(13942), t21582, uint32_t(3)); }); }), ({ const Value t21583 = b_12832; ({ const Value t21584[] = {TX(1092), Value(2.0)}; invoke(t21583, NM(890), SITE(13943), t21584, uint32_t(2)); }); })}; invoke(t21579, NM(232), SITE(13944), t21580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = S37_12830; ({ const Value t21586[] = {({ const Value t21587 = a2_12831; ({ const Value t21588[] = {G.slow2_948}; invoke(t21587, NM(420), SITE(13945), t21588, uint32_t(1)); }); }), ({ const Value t21589 = b_12832; ({ const Value t21590[] = {G.slow2_948}; invoke(t21589, NM(420), SITE(13946), t21590, uint32_t(1)); }); })}; invoke(t21585, NM(232), SITE(13947), t21586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36647
Value w1448(const Call& c) { (void)c;   const Value f3_13357 = c.fn->held_()[0]; const Value x_13358 = c.fn->held_()[1]; const Value y_13359 = c.fn->held_()[2];  Value q2_13361 = c[0]; 
return Value(((((({ Value t23382 = get(q2_13361, NM(107), SITE(15453)); (num(t23382) * num(get(f3_13357, NM(107), SITE(15454)))); }) > 0.0) && ({ Value t23383 = get(q2_13361, NM(994), SITE(15455)); equal(t23383, get(f3_13357, NM(994), SITE(15456))); })) && (std::fabs((num(element(({ Value t23384 = get(q2_13361, NM(190), SITE(15457)); element(t23384, (num(lengthOf(get(q2_13361, NM(190), SITE(15458)), SITE(15459))) - 1.0)); }), 0.0)) - num(x_13358))) < 26.0)) && (std::fabs((num(element(({ Value t23385 = get(q2_13361, NM(190), SITE(15460)); element(t23385, (num(lengthOf(get(q2_13361, NM(190), SITE(15461)), SITE(15462))) - 1.0)); }), 1.0)) - num(y_13359))) < 5.0)));
}
// f3 40933
Value f1530(Value r_14114, Value w_14115, double c2_14111, double s2_14112) { 
return listed({Value(({ double t24772 = (num(r_14114) * c2_14111); (t24772 - (num(w_14115) * s2_14112)); })), Value(({ double t24773 = (num(r_14114) * s2_14112); (t24773 + (num(w_14115) * c2_14111)); }))});
}
// far6 43642
Value f1669(Value X_15076, Value world_15054) { Globals& G = *now_; 
return ({ const Value t27349[] = {({ const Value t27350 = world_15054; ({ const Value t27351[] = {X_15076}; invoke(t27350, NM(87), SITE(18113), t27351, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27349, uint32_t(1)); });
}
Value w1669(const Call& c) { (void)c; const Value world_15054 = c.fn->held_()[0]; return Value(f1669(c[0], world_15054)); }
// function 48773
Value w1847(const Call& c) { (void)c;   const Value M0_16677 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16806 = c[0]; 
return f1846(o_16806, M0_16677, grey_16673, land_16680, dusty2_16675, share__16674);
}
// sunLines 49131
Value f1860(Value K_16954) { Globals& G = *now_; 
double d_16955 = ({ Value t30429 = get(get(get(K_16954, NM(287), SITE(19635)), NM(222), SITE(19636)), NM(293), SITE(19637)); (num(t30429) - num(get(K_16954, NM(288), SITE(19638)))); });
(void)(d_16955 = ({ double t30432 = d_16955; (t30432 - ({ double t30431 = G.TAU29_1372; (t30431 * Jround(({ double t30430 = d_16955; (t30430 / G.TAU29_1372); }))); })); }));
Value el2_16956 = get(get(get(K_16954, NM(287), SITE(19639)), NM(222), SITE(19640)), NM(290), SITE(19641)); double co_16957 = std::cos(d_16955); double near11_16958 = (Jsign(({ const double t30433 = co_16957; truthy(t30433) ? t30433 : 1.0; })) * Jmax(0.04, std::fabs(co_16957)));
return made(SHAPE(329), {({ Value t30437 = ({ Value t30435 = get(get(K_16954, NM(204), SITE(19642)), NM(0), SITE(19643)); add(t30435, Value((({ Value t30434 = get(K_16954, NM(264), SITE(19644)); (num(t30434) - num(get(get(K_16954, NM(204), SITE(19645)), NM(0), SITE(19646)))); }) / 2.0))); }); add(t30437, Value((({ Value t30436 = get(K_16954, NM(154), SITE(19647)); (num(t30436) * std::sin(d_16955)); }) / near11_16958))); }), Value(({ Value t30440 = get(K_16954, NM(574), SITE(19648)); (num(t30440) - (({ Value t30439 = get(K_16954, NM(154), SITE(19649)); (num(t30439) * std::tan(num(({ const Value t30438[] = {el2_16956, Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t30438, uint32_t(3)); })))); }) / near11_16958)); })), Value((near11_16958 * std::cos(num(el2_16956)))), el2_16956});
}
// shade8 52021
Value f1987(Value x2_18267, Value y2_18268, Value W6_18269, Box* L2_17146, Box* SOFT7_17149, Box* c2_17093, double m3_18253) { Globals& G = *now_; 
if (less(get(L2_17146->v, NM(222), SITE(22359)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t34705 = c2_17093->v; ({ const Value t34704 = ({ const Value t34701[] = {G.BLACK6_1389, ({ const Value t34702[] = {Value(({ double t34703 = (0.3 * num(get(L2_17146->v, NM(222), SITE(22360)))); (t34703 * num(get(SOFT7_17149->v, NM(162), SITE(22361)))); })), Value(5.0)}; call(G.each_240, undefined, t34702, uint32_t(2)); })}; call(G.css_1312, undefined, t34701, uint32_t(2)); }); set(t34705, NM(49), t34704, SITE(22362)); t34704; }); });
{ double e_18270 = 0.0;
for (; (e_18270 < 5.0); (e_18270 = (e_18270 + 1.0))) {
{
double k2_18271 = (0.55 + (0.2 * e_18270));
(void)({ const Value t34707 = c2_17093->v; invoke(t34707, NM(132), SITE(22363), nullptr, uint32_t(0)); });
(void)({ const Value t34708 = c2_17093->v; ({ const Value t34709[] = {x2_18267, y2_18268, Value(((num(W6_18269) * m3_18253) * k2_18271)), Value((Jmax(1.0, ((num(W6_18269) * m3_18253) * 0.09)) * k2_18271)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34708, NM(133), SITE(22364), t34709, uint32_t(7)); }); });
(void)({ const Value t34710 = c2_17093->v; invoke(t34710, NM(134), SITE(22365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w1987(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18253 = num(c.fn->held_()[3]); return Value(f1987(c[0], c[1], c[2], L2_17146, SOFT7_17149, c2_17093, m3_18253)); }
// function 52614
Value w2025(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18517 = c.fn->held_()[2]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18516 = c.fn->held_()[11]; const double m3_18520 = num(c.fn->held_()[12]);  Value X_18528 = c[0]; Value i_18529 = c[1]; 
const Value t35272 = listOf(f2023(X_18528, PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18530 = element(t35272, 0.0); Value y_18531 = element(t35272, 1.0);
(void)({ const Value t35273 = c2_17093->v; const Value t35274 = element(t35273, (truthy(i_18529) ? TX(87) : TX(88))); ({ const Value t35275[] = {x_18530, Value((num(y_18531) - f2024(X_18528, g_18516, m3_18520)))}; call(t35274, t35273, t35275, uint32_t(2)); }); });
return undefined;
}
// function 49917
Value w2123(const Call& c) { (void)c;   const Value hold4_19112 = c.fn->held_()[0]; const Value q2_19124 = c.fn->held_()[1];  Value a2_19125 = restArgs(c, 0); 
(void)({ const Value t36743 = hold4_19112; ({ const Value t36744[] = {Value(function(w2124, "", 1, {q2_19124, a2_19125}, 2))}; invoke(t36743, NM(5), SITE(23541), t36744, uint32_t(1)); }); });
return undefined;
}
// blocked 50385
bool f2145(Value X_19238, Box* tunnels_17231, Box* stations_17232) { 
for (Walk t36947(tunnels_17231->v); t36947.next();) { Value i_19239 = t36947.now();
if ((less(X_19238, Value((num(get(i_19239, NM(81), SITE(23664))) - 6.0)), 1) && less(X_19238, add(get(i_19239, NM(82), SITE(23665)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t36948(stations_17232->v); t36948.next();) { Value i_19240 = t36948.now();
if ((std::fabs((num(X_19238) - num(get(i_19240, NM(81), SITE(23666))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2145(const Call& c) { (void)c; Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2145(c[0], tunnels_17231, stations_17232)); }
// function 53752
Value w2213(const Call& c) { (void)c;   const Value q2_19610 = c.fn->held_()[0]; const double per_19571 = num(c.fn->held_()[1]);  Value o_19615 = c[0]; 
return ({ const Value t37408 = ({ const Value t37406 = ({ const bool t37402 = !equal(o_19615, q2_19610); !t37402 ? Value(t37402) : get(o_19615, NM(18), SITE(24051)); }); !truthy(t37406) ? t37406 : Value(({ double t37405 = std::fabs(({ Value t37403 = get(o_19615, NM(81), SITE(24052)); (num(t37403) - num(get(q2_19610, NM(81), SITE(24053)))); })); (t37405 < (num(add(({ Value t37404 = get(q2_19610, NM(736), SITE(24054)); add(t37404, get(o_19615, NM(736), SITE(24055))); }), Value(9.0))) * per_19571)); })); }); !truthy(t37408) ? t37408 : Value(({ Value t37407 = get(o_19615, NM(86), SITE(24056)); less(t37407, get(q2_19610, NM(86), SITE(24057)), 1); })); });
}
// function 54788
Value w2218(const Call& c) { (void)c;     Value p_19641 = c[0]; 
return element(p_19641, 0.0);
}
// area5 55202
Value f2230(Value l_19713, Value q2_19714, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37686 = c2_19690; invoke(t37686, NM(132), SITE(24225), nullptr, uint32_t(0)); });
{ double i_19715 = 0.0;
for (; ({ double t37688 = i_19715; less(Value(t37688), lengthOf(l_19713, SITE(24226)), 0); }); (i_19715 = (i_19715 + 1.0))) {
(void)({ const Value t37689 = c2_19690; const Value t37690 = element(t37689, (truthy(i_19715) ? TX(87) : TX(88))); ({ const Value t37691[] = {f2228(element(element(l_19713, i_19715), 0.0), x_19686, m3_19688), Value(f2229(element(element(l_19713, i_19715), 1.0), y_19687, m3_19688))}; call(t37690, t37689, t37691, uint32_t(2)); }); });
} }
(void)({ const Value t37692 = c2_19690; invoke(t37692, NM(137), SITE(24227), nullptr, uint32_t(0)); });
(void)({ const Value t37693 = q2_19714; set(c2_19690, NM(49), t37693, SITE(24228)); t37693; });
(void)({ const Value t37694 = c2_19690; invoke(t37694, NM(134), SITE(24229), nullptr, uint32_t(0)); });
(void)({ const Value t37695 = c2_19690; invoke(t37695, NM(136), SITE(24230), nullptr, uint32_t(0)); });
return undefined;
}
// r 55316
Value w2238(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19738 = c.fn->held_()[0]; const double g_19750 = num(c.fn->held_()[1]);  Value n3_19756 = c[0]; 
return ({ const Value t37813[] = {sd_19738, add(Value(1750.0), n3_19756), Value(g_19750)}; call(G.hash_29, undefined, t37813, uint32_t(3)); });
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
// Y 66117
Value w2484(const Call& c) { (void)c;   const Value P14_21364 = c.fn->held_()[0]; const double H5_21393 = num(c.fn->held_()[1]);  Value b_21399 = c[0]; 
return ({ const Value t41303 = P14_21364; ({ const Value t41304[] = {add(add(b_21399, Value(H5_21393)), Value(0.4))}; invoke(t41303, NM(198), SITE(26422), t41304, uint32_t(1)); }); });
}
// function 67801
Value w2577(const Call& c) { (void)c;   const Value c2_22084 = c.fn->held_()[0]; const Value q2_22138 = c.fn->held_()[1]; const double a2_22136 = num(c.fn->held_()[2]);  Value p_22139 = c[0]; Value i_22140 = c[1]; 
return ({ const Value t42691 = c2_22084; const Value t42692 = element(t42691, (truthy(i_22140) ? TX(87) : TX(88))); ({ const Value t42693[] = {element(p_22139, 0.0), Value(({ Value t42696 = element(p_22139, 1.0); (num(t42696) - (({ double t42695 = (truthy(({ const Value t42694 = i_22140; !truthy(t42694) ? t42694 : Value(less(i_22140, Value((num(lengthOf(q2_22138, SITE(27329))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t42695 * Jmin(num(element(p_22139, 3.0)), 11.0)); }) * a2_22136)); }))}; call(t42692, t42691, t42693, uint32_t(2)); }); });
}
// function 67895
Value w2589(const Call& c) { (void)c;     Value q2_22234 = c[0]; 
return element(q2_22234, 1.0);
}
// function 69596
Value w2624(const Call& c) { (void)c;   const double X_22550 = num(c.fn->held_()[0]);  Value q2_22554 = c[0]; 
return Value(((equal(get(q2_22554, NM(9), SITE(27879)), TX(97)) && less(Value(X_22550), add(get(q2_22554, NM(81), SITE(27880)), Value(61.0)), 1)) && (X_22550 < (num(get(q2_22554, NM(82), SITE(27881))) - 86.0))));
}
// b 69955
Value f2634(double y02_22673, double y12_22674, double k_22675, Value P14_22654, double a2_22655, double w_22666, Value h4_22656, Value body3_22665, bool fine_22661) { 
return ({ const Value t43924 = P14_22654; ({ const Value t43925[] = {listed({listed({Value((a2_22655 - (w_22666 * k_22675))), Value((num(h4_22656) * y02_22673))}), listed({Value((a2_22655 - (w_22666 * k_22675))), Value((num(h4_22656) * y12_22674))}), listed({Value((a2_22655 + (w_22666 * k_22675))), Value((num(h4_22656) * y12_22674))}), listed({Value((a2_22655 + (w_22666 * k_22675))), Value((num(h4_22656) * y02_22673))})}), body3_22665, Value(fine_22661)}; invoke(t43924, NM(203), SITE(28058), t43925, uint32_t(3)); }); });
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
// grid2 71962
Value f2715(double a2_23402, double y_23403, double ww_23404, double h4_23405, double n3_23406, double fl_23407, Value dark4_23408, double k0_23409, Value i_23389, Value c2_23393, Value P14_23386, Value K_23385, Value L2_23392) { Globals& G = *now_; 
Value g_23410 = Value(object());
{ double e_23411 = 0.0;
for (; (e_23411 < fl_23407); (e_23411 = (e_23411 + 1.0))) {
{ double k_23412 = 0.0;
for (; (k_23412 < n3_23406); (k_23412 = (k_23412 + 1.0))) {
(void)({ const Value t45521 = ({ const Value t45518 = g_23410; const Value t45519 = Value(std::floor((num(({ const Value t45520[] = {i_23389, Value(((e_23411 * 19.0) + k0_23409)), Value(k_23412)}; call(G.hash_29, undefined, t45520, uint32_t(3)); })) * 6.0))); Value t45517 = element(t45518, t45519); if (!truthy(t45517)) { t45517 = Value(array()); put(t45518, t45519, t45517); } t45517; }); ({ const Value t45522[] = {listed({Value((a2_23402 + (((k_23412 + 0.16) * ww_23404) / n3_23406))), Value((y_23403 + (((e_23411 + 0.22) * h4_23405) / fl_23407)))})}; invoke(t45521, NM(5), SITE(28898), t45522, uint32_t(1)); }); });
} }
} }
for (Keys t45523(g_23410); t45523.next();) { Value key7_23413 = t45523.now();
{
(void)({ const Value t45524 = c2_23393; invoke(t45524, NM(132), SITE(28899), nullptr, uint32_t(0)); });
for (Walk t45525(element(g_23410, key7_23413)); t45525.next();) { const Value t45526 = listOf(t45525.now()); Value x_23414 = element(t45526, 0.0); Value b_23415 = element(t45526, 1.0);
(void)({ const Value t45527 = c2_23393; ({ const Value t45528[] = {({ const Value t45529 = P14_23386; ({ const Value t45530[] = {x_23414}; invoke(t45529, NM(76), SITE(28900), t45530, uint32_t(1)); }); }), ({ const Value t45531 = P14_23386; ({ const Value t45532[] = {add(b_23415, Value(((h4_23405 / fl_23407) * 0.58)))}; invoke(t45531, NM(198), SITE(28901), t45532, uint32_t(1)); }); }), Value((((ww_23404 / n3_23406) * 0.68) * num(get(P14_23386, NM(191), SITE(28902))))), Value((((h4_23405 / fl_23407) * 0.58) * num(get(P14_23386, NM(191), SITE(28903)))))}; invoke(t45527, NM(227), SITE(28904), t45528, uint32_t(4)); }); });
}
(void)({ const Value t45543 = ({ const Value t45533 = K_23385; ({ const Value t45534[] = {({ const Value t45535 = K_23385; ({ const Value t45536[] = {({ const Value t45537 = K_23385; ({ const Value t45538[] = {({ const Value t45539 = L2_23392; ({ const Value t45540[] = {dark4_23408}; invoke(t45539, NM(229), SITE(28905), t45540, uint32_t(1)); }); }), get(L2_23392, NM(238), SITE(28906)), Value((0.16 + (0.05 * num(key7_23413))))}; invoke(t45537, NM(189), SITE(28907), t45538, uint32_t(3)); }); }), ((Jmod(num(key7_23413), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2020), Value((0.9 * num(({ const Value t45541 = L2_23392; ({ const Value t45542[] = {Value(((num(key7_23413) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23413))))}; invoke(t45541, NM(231), SITE(28908), t45542, uint32_t(2)); }); }))))}; invoke(t45535, NM(189), SITE(28909), t45536, uint32_t(3)); }); })}; invoke(t45533, NM(188), SITE(28910), t45534, uint32_t(1)); }); }); set(c2_23393, NM(49), t45543, SITE(28911)); t45543; });
(void)({ const Value t45544 = c2_23393; invoke(t45544, NM(134), SITE(28912), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clayhouse 72047
Value f2725(Value K_23477, Value P14_23478, Value r_23479, Value mat5_23480, Value i_23481, Value W6_23482, Value X_23483) { Globals& G = *now_; 
if (less(({ const Value t45600[] = {Value(1.0)}; call(r_23479, undefined, t45600, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t45605 = (less(({ const Value t45601[] = {Value(2.0)}; call(r_23479, undefined, t45601, uint32_t(1)); }), Value(0.5), 0) ? TX(1894) : TX(1836)); Value t45606 = add(X_23483, Value(4.0)); double t45607 = (6.0 + (2.0 * num(({ const Value t45602[] = {Value(3.0)}; call(r_23479, undefined, t45602, uint32_t(1)); })))); double t45608 = double(i32(num(i_23481)) & i32(15.0)); Value t45609 = ({ 0.0; undefined; }); f2458(K_23477, t45605, t45606, Value(61.0), Value(t45607), Value(t45608), mat5_23480, t45609, ({ const Value t45603 = P14_23478; ({ const Value t45604[] = {Value(0.0)}; invoke(t45603, NM(198), SITE(28955), t45604, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_23484 = (less(({ const Value t45612[] = {Value(4.0)}; call(r_23479, undefined, t45612, uint32_t(1)); }), Value(0.6), 0) ? add(W6_23482, Value(0.03)) : Value(({ double t45611 = (num(W6_23482) - 0.6); (t45611 - (1.4 * num(({ const Value t45610[] = {Value(4.0)}; call(r_23479, undefined, t45610, uint32_t(1)); })))); }))); Value h4_23485 = (truthy(({ const double t45616 = double(i32(num(i_23481)) & i32(1.0)); !truthy(t45616) ? Value(t45616) : Value(less(({ const Value t45615[] = {Value(5.0)}; call(r_23479, undefined, t45615, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t45613[] = {Value(6.0)}; call(r_23479, undefined, t45613, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t45614[] = {Value(6.0)}; call(r_23479, undefined, t45614, uint32_t(1)); })))))); Value Q_23486 = ({ Obj* t45617 = object(3); copyInto(t45617, P14_23478); t45617->put(NM(76), Value(function(w2726, "X", 1, {P14_23478, w_23484}, 2))); t45617->put(NM(198), get(P14_23478, NM(198), SITE(28956))); Value{t45617}; });
(void)({ Q_23486; undefined; });
if (less(({ const Value t45618[] = {Value(7.0)}; call(r_23479, undefined, t45618, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2531(K_23477, P14_23478, Value(function(w2727, "", 1, {r_23479}, 2)), mat5_23480, i_23481, w_23484, X_23483, TX(1895));
return undefined;
}
}
Value q2_23487 = ({ const Value t45619[] = {K_23477, ({ const Value t45620 = P14_23478; ({ const Value t45621[] = {Value((num(w_23484) / 2.0))}; invoke(t45620, NM(76), SITE(28957), t45621, uint32_t(1)); }); }), ({ const Value t45622 = P14_23478; ({ const Value t45623[] = {Value(0.0)}; invoke(t45622, NM(198), SITE(28958), t45623, uint32_t(1)); }); }), get(P14_23478, NM(191), SITE(28959)), get(P14_23478, NM(196), SITE(28960))}; call(G.pen4_1916, undefined, t45619, uint32_t(5)); });
(void)({ Value t45626 = ({ Value t45625 = G.MUD_2041; element(t45625, double(i32((num(({ const Value t45624[] = {Value(20.0)}; call(r_23479, undefined, t45624, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_23477, q2_23487, mat5_23480, r_23479, w_23484, h4_23485, t45626, less(get(P14_23478, NM(191), SITE(28961)), Value(3.0), 1)); });
if (less(h4_23485, Value(6.0), 1)) {
{
{ double e_23490 = 0.0;
for (; (e_23490 < 4.0); (e_23490 = (e_23490 + 1.0))) {
{
(void)({ const Value t45628 = q2_23487; ({ const Value t45629[] = {listed({listed({Value(({ double t45631 = (((-num(w_23484)) / 2.0) + 0.5); (t45631 + (({ double t45630 = e_23490; (t45630 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t45633 = (((-num(w_23484)) / 2.0) + 0.6); (t45633 + (({ double t45632 = e_23490; (t45632 * (num(w_23484) - 1.4)); }) / 3.0)); })), add(h4_23485, Value(0.9))}), listed({Value(({ double t45635 = (((-num(w_23484)) / 2.0) + 0.9); (t45635 + (({ double t45634 = e_23490; (t45634 * (num(w_23484) - 1.4)); }) / 3.0)); })), add(h4_23485, Value(1.2))}), listed({Value(({ double t45637 = (((-num(w_23484)) / 2.0) + 1.0); (t45637 + (({ double t45636 = e_23490; (t45636 * (num(w_23484) - 1.4)); }) / 3.0)); })), add(h4_23485, Value(0.9))}), listed({Value(({ double t45639 = (((-num(w_23484)) / 2.0) + 1.1); (t45639 + (({ double t45638 = e_23490; (t45638 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t45640[] = {({ const Value t45643 = ({ Value t45642 = G.MUD_2041; element(t45642, double(i32((num(({ const Value t45641[] = {Value(20.0)}; call(r_23479, undefined, t45641, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t45644[] = {Value(function(w2728, "", 1, {}, 2))}; invoke(t45643, NM(41), SITE(28962), t45644, uint32_t(1)); }); })}; call(mat5_23480, undefined, t45640, uint32_t(1)); }), Value(less(get(P14_23478, NM(191), SITE(28963)), Value(3.0), 1))}; invoke(t45628, NM(203), SITE(28964), t45629, uint32_t(3)); }); });
{ double k_23492 = 0.0;
for (; (k_23492 < 2.0); (k_23492 = (k_23492 + 1.0))) {
(void)({ const Value t45646 = q2_23487; ({ const Value t45647[] = {listed({listed({listed({Value(({ double t45649 = (((-num(w_23484)) / 2.0) + 0.5); (t45649 + (({ double t45648 = e_23490; (t45648 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value((num(h4_23485) * (0.5 + (0.3 * k_23492))))}), listed({Value(({ double t45651 = (((-num(w_23484)) / 2.0) + 1.5); (t45651 + (({ double t45650 = e_23490; (t45650 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value((num(h4_23485) * (0.5 + (0.3 * k_23492))))})})}), ({ const Value t45652[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_23480, undefined, t45652, uint32_t(1)); }), Value(1.3)}; invoke(t45646, NM(205), SITE(28965), t45647, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2725(const Call& c) { (void)c;  return Value(f2725(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// H5 78281
Value f2801(double u_24173, Value land_24155, Value n3_24143, Value f3_24156, double X_24168, double w_24169, double m3_24159, Value dx_24147) { 
return ({ Value t47008 = get(element(get(land_24155, NM(573), SITE(29807)), n3_24143), NM(155), SITE(29808)); element(t47008, ({ const Value t47006 = land_24155; ({ const Value t47007[] = {n3_24143, f3_24156, Value(Jround(((X_24168 + ((u_24173 * w_24169) / m3_24159)) / num(dx_24147))))}; invoke(t47006, NM(1345), SITE(29809), t47007, uint32_t(3)); }); })); });
}
// function 78322
Value w2805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24191 = c.fn->held_()[0]; const Value PX_24195 = c.fn->held_()[1]; const double z1_24203 = num(c.fn->held_()[2]); const Value PY_24196 = c.fn->held_()[3]; const Value K_24190 = c.fn->held_()[4];  Value X_24214 = c[0]; Value i_24215 = c[1]; 
return ({ const Value t47080 = c2_24191; const Value t47081 = element(t47080, (truthy(i_24215) ? TX(87) : TX(88))); ({ const Value t47082[] = {({ const Value t47083[] = {X_24214, Value(z1_24203)}; call(PX_24195, undefined, t47083, uint32_t(2)); }), ({ const Value t47084[] = {({ const Value t47085[] = {K_24190, X_24214}; call(G.levOf_2246, undefined, t47085, uint32_t(2)); }), Value(z1_24203)}; call(PY_24196, undefined, t47084, uint32_t(2)); })}; call(t47081, t47080, t47082, uint32_t(2)); }); });
}
// flush2 78363
Value f2809(Box* l_24254, Value run9_24253, Box* what_24255) { 
if (less(lengthOf(l_24254->v, SITE(29912)), Value(1.0), 1)) {
(void)({ const Value t47194 = run9_24253; ({ const Value t47195[] = {listed({what_24255->v, l_24254->v})}; invoke(t47194, NM(5), SITE(29913), t47195, uint32_t(1)); }); });
}
(void)(l_24254->v = Value(array()));
return undefined;
}
// r 83919
Value f2967(double n4_25426, Value Q_25412, Value key7_25417, Box* i_25421) { Globals& G = *now_; 
return ({ const Value t49963[] = {add(get(Q_25412, NM(72), SITE(31585)), key7_25417), Value((7380.0 + n4_25426)), i_25421->v}; call(G.hash_29, undefined, t49963, uint32_t(3)); });
}
// function 83925
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25411 = c.fn->held_()[0]; const double n3_25425 = num(c.fn->held_()[1]);  Value q2_25428 = c[0]; 
Value h4_25429 = ({ const Value t49966[] = {q2_25428}; call(G.hx5_2413, undefined, t49966, uint32_t(1)); });
return ({ const Value t49967 = K_25411; ({ const Value t49968[] = {({ const Value t49969 = K_25411; ({ const Value t49970[] = {({ const Value t49971 = K_25411; ({ const Value t49972[] = {({ const Value t49973 = get(K_25411, NM(190), SITE(31587)); ({ const Value t49974[] = {h4_25429}; invoke(t49973, NM(229), SITE(31588), t49974, uint32_t(1)); }); }), listed({Value(((num(element(h4_25429, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_25429, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_25429, 2.0)) * 0.68) + 3.0))}), Value(n3_25425)}; invoke(t49971, NM(189), SITE(31589), t49972, uint32_t(3)); }); }), get(get(K_25411, NM(190), SITE(31590)), NM(62), SITE(31591)), Value(0.06)}; invoke(t49969, NM(189), SITE(31592), t49970, uint32_t(3)); }); })}; invoke(t49967, NM(188), SITE(31593), t49968, uint32_t(1)); }); });
}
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
// t 84459
Value f3022(Value q2_25787, Value K_25771) { 
return ({ const Value t50956 = K_25771; ({ const Value t50957[] = {({ const Value t50958 = K_25771; ({ const Value t50959[] = {({ const Value t50960 = get(K_25771, NM(190), SITE(32123)); ({ const Value t50961[] = {q2_25787}; invoke(t50960, NM(229), SITE(32124), t50961, uint32_t(1)); }); }), get(get(K_25771, NM(190), SITE(32125)), NM(62), SITE(32126)), Value(0.1)}; invoke(t50958, NM(189), SITE(32127), t50959, uint32_t(3)); }); })}; invoke(t50956, NM(188), SITE(32128), t50957, uint32_t(1)); }); });
}
// cut3 84772
Value f3053(Value p_26009, Value q2_26010, double near11_25996) { 
if ((less(element(p_26009, 1.0), Value(near11_25996), 0) && less(element(q2_26010, 1.0), Value(near11_25996), 0))) {
return null;
}
if ((less(element(p_26009, 1.0), Value(near11_25996), 3) && less(element(q2_26010, 1.0), Value(near11_25996), 3))) {
return listed({p_26009, q2_26010});
}
double u_26011 = ({ double t51604 = (near11_25996 - num(element(p_26009, 1.0))); (t51604 / ({ Value t51603 = element(q2_26010, 1.0); (num(t51603) - num(element(p_26009, 1.0))); })); }); Value m3_26012 = ({ const Value t51605 = p_26009; ({ const Value t51606[] = {Value(function(w3054, "", 2, {q2_26010, Value(u_26011)}, 2))}; invoke(t51605, NM(41), SITE(32548), t51606, uint32_t(1)); }); });
return (less(element(p_26009, 1.0), Value(near11_25996), 0) ? listed({m3_26012, q2_26010}) : listed({p_26009, m3_26012}));
}
// function 84904
Value w3073(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26112 = c.fn->held_()[0]; Box* X_26120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_26119 = c.fn->held_()[2];   
return ({ const Value t51741[] = {K_26112, X_26120->v, Value(37.3), made(SHAPE(474), {({ const Value t51743 = ({ Value t51742 = made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t51742, get(Q_26119, NM(9), SITE(32669))); }); truthy(t51743) ? t51743 : G.WARM17_2357; })})}; call(G.lampPost_2443, undefined, t51741, uint32_t(4)); });
}
// at11 87112
Value f3177(double X_26950, Value dx_26923, Value i0_26920, Value N8_26921) { Globals& G = *now_; 
return ({ const Value t53624[] = {Value(((X_26950 / num(dx_26923)) - num(i0_26920))), Value(0.0), Value((num(N8_26921) - 1.0))}; call(G.clamp_25, undefined, t53624, uint32_t(3)); });
}
// dishOn 87378
Value f3200(Value K_27126, Value P14_27127, double x_27128, Value y_27129, Value R3_27130, Value a2_27131, Value fill_27132, Value foot7_27133) { 
double u_27134 = std::cos(num(a2_27131)); double v_27135 = std::sin(num(a2_27131));
if (truthy(foot7_27133)) {
(void)({ const Value t53897 = P14_27127; ({ const Value t53898[] = {listed({listed({Value((x_27128 - (num(R3_27130) * 0.32))), Value(0.0)}), listed({Value((x_27128 - (num(R3_27130) * 0.1))), y_27129}), listed({Value((x_27128 + (num(R3_27130) * 0.1))), y_27129}), listed({Value((x_27128 + (num(R3_27130) * 0.32))), Value(0.0)})}), foot7_27133}; invoke(t53897, NM(203), SITE(34006), t53898, uint32_t(2)); }); });
}
Value l_27137 = Value(array());
{ double i_27140 = 0.0;
for (; (i_27140 <= 14.0); (i_27140 = (i_27140 + 1.0))) {
{
double e_27141 = ((i_27140 / 7.0) - 1.0);
(void)({ const Value t53900 = l_27137; ({ const Value t53901[] = {({ double t53902 = (((num(R3_27130) * 0.34) * e_27141) * e_27141); f3201(t53902, Value((e_27141 * num(R3_27130))), x_27128, u_27134, v_27135, y_27129); })}; invoke(t53900, NM(5), SITE(34007), t53901, uint32_t(1)); }); });
}
} }
(void)({ const Value t53903 = P14_27127; ({ const Value t53904[] = {l_27137, fill_27132}; invoke(t53903, NM(203), SITE(34008), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = P14_27127; ({ const Value t53906[] = {listed({listed({({ double t53907 = (num(R3_27130) * 0.34); f3201(t53907, Value((-num(R3_27130))), x_27128, u_27134, v_27135, y_27129); }), f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129), f3201((num(R3_27130) * 0.34), R3_27130, x_27128, u_27134, v_27135, y_27129)}), listed({f3201(0.0, Value(0.0), x_27128, u_27134, v_27135, y_27129), f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129)})}), null, Value(0.8)}; invoke(t53905, NM(205), SITE(34009), t53906, uint32_t(3)); }); });
(void)({ const Value t53908 = P14_27127; ({ Arr* t53909 = array(4); spread(t53909, f3201((num(R3_27130) * 0.8), Value(0.0), x_27128, u_27134, v_27135, y_27129)); t53909->push(Value((num(R3_27130) * 0.06))); t53909->push(fill_27132); t53909->push(Value(false)); const Value t53909r = invoke(t53908, NM(207), SITE(34010), t53909->a, uint32_t(t53909->n)); keep(t53909); t53909r; }); });
return undefined;
}
// function 88999
Value w3256(const Call& c) { (void)c;   const Value z_27468 = c.fn->held_()[0];  Value q2_27522 = c[0]; 
return listed({get(q2_27522, NM(81), SITE(34517)), Value((60.0 + (num(z_27468) * 0.14)))});
}
// function 89582
Value w3297(const Call& c) { (void)c;     Value v_27904 = c[0]; 
return Value((num(v_27904) * 0.7));
}
// function 92371
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29157 = c.fn->held_()[0];  Value X_29171 = c[0]; 
return ({ const Value t59148[] = {K_29157, X_29171}; call(G.deckAt_2774, undefined, t59148, uint32_t(2)); });
}
// area5 95898
Value f3536(Value p_29634, Value f3_29635, double S03_29609, Value S110_29610, double step3_29613, Value P14_29607, Value at11_29608, Value V3_29612) { Globals& G = *now_; 
Value a2_29636 = Value(1000000000000.0); Value b_29637 = Value((-1000000000000.0));
for (Walk t59958(p_29634); t59958.next();) { Value q2_29641 = t59958.now();
{
(void)(a2_29636 = ({ const Value t59959[] = {a2_29636, element(q2_29641, 0.0)}; call(G.min10_2909, undefined, t59959, uint32_t(2)); }));
(void)(b_29637 = ({ const Value t59960[] = {b_29637, element(q2_29641, 0.0)}; call(G.max10_2910, undefined, t59960, uint32_t(2)); }));
}
}
(void)(a2_29636 = ({ const Value t59961[] = {a2_29636, Value(S03_29609)}; call(G.max10_2910, undefined, t59961, uint32_t(2)); }));
(void)(b_29637 = ({ const Value t59962[] = {b_29637, S110_29610}; call(G.min10_2909, undefined, t59962, uint32_t(2)); }));
if ((({ Value t59963 = b_29637; (num(t59963) - num(a2_29636)); }) < 0.02)) {
return undefined;
}
Value S37_29638 = listed({a2_29636, b_29637});
for (Walk t59964(p_29634); t59964.next();) { Value q2_29642 = t59964.now();
if ((({ Value t59965 = element(q2_29642, 0.0); less(t59965, a2_29636, 1); }) && ({ Value t59966 = element(q2_29642, 0.0); less(t59966, b_29637, 0); }))) {
(void)({ const Value t59967 = S37_29638; ({ const Value t59968[] = {element(q2_29642, 0.0)}; invoke(t59967, NM(5), SITE(37094), t59968, uint32_t(1)); }); });
}
}
{ double s2_29643 = (num(({ const Value t59970[] = {Value((num(a2_29636) / step3_29613))}; call(G.ceil_2912, undefined, t59970, uint32_t(1)); })) * step3_29613);
for (; ({ double t59971 = s2_29643; less(Value(t59971), b_29637, 0); }); (void)(s2_29643 = (s2_29643 + step3_29613))) {
if (({ double t59972 = s2_29643; less(Value(t59972), a2_29636, 1); })) {
(void)({ const Value t59973 = S37_29638; ({ const Value t59974[] = {Value(s2_29643)}; invoke(t59973, NM(5), SITE(37095), t59974, uint32_t(1)); }); });
}
} }
(void)({ const Value t59975 = S37_29638; ({ const Value t59976[] = {Value(function(w3537, "", 2, {}, 2))}; invoke(t59975, NM(21), SITE(37096), t59976, uint32_t(1)); }); });
Value c2_29640 = f3534(f3_29635, undefined);
{ double i_29655 = 1.0;
for (; ({ double t59978 = i_29655; less(Value(t59978), lengthOf(S37_29638, SITE(37097)), 0); }); (i_29655 = (i_29655 + 1.0))) {
{
Value s2_29656 = element(S37_29638, (i_29655 - 1.0)); Value e_29657 = element(S37_29638, i_29655);
if (((num(e_29657) - num(s2_29656)) < 0.001)) {
continue;
}
Value g_29658 = ({ const Value t59979[] = {Value(0.0005), Value(((num(e_29657) - num(s2_29656)) / 4.0))}; call(G.min10_2909, undefined, t59979, uint32_t(2)); }); Value q2_29659 = f3538(add(s2_29656, g_29658), p_29634); Value r_29660 = f3538(Value((num(e_29657) - num(g_29658))), p_29634);
if ((!truthy(q2_29659) || !truthy(r_29660))) {
continue;
}
Value l0_29661 = f3532(s2_29656, element(q2_29659, 0.0), P14_29607, S03_29609, step3_29613, at11_29608); Value l1_29662 = f3532(s2_29656, element(q2_29659, 1.0), P14_29607, S03_29609, step3_29613, at11_29608); Value r0_29663 = f3532(e_29657, element(r_29660, 0.0), P14_29607, S03_29609, step3_29613, at11_29608); Value r12_29664 = f3532(e_29657, element(r_29660, 1.0), P14_29607, S03_29609, step3_29613, at11_29608);
for (Walk t59980(listed({l1_29662, l0_29661, r0_29663, l1_29662, r0_29663, r12_29664})); t59980.next();) { Value v_29665 = t59980.now();
(void)f3533(v_29665, 0.0, 0.0, 0.0, c2_29640, V3_29612);
}
}
} }
return undefined;
}
// function 98229
Value w3613(const Call& c) { (void)c;   const Value s2_30112 = c.fn->held_()[0]; const double N8_30185 = num(c.fn->held_()[1]);  Value __30192 = c[0]; Value i_30193 = c[1]; 
return ({ Value t61336 = get(s2_30112, NM(297), SITE(38254)); add(t61336, Value(({ Value t61335 = get(s2_30112, NM(32), SITE(38255)); (num(t61335) * (0.5 - (0.5 * std::cos(((M_PI * num(i_30193)) / N8_30185))))); }))); });
}
// w 98236
Value f3614(Value x_30207, double ha_30197, double hb_30198, Value a2_30195, Value b_30196) { Globals& G = *now_; 
return ({ const Value t61337[] = {Value(ha_30197), Value(hb_30198), ({ const Value t61338[] = {Value(({ double t61339 = (num(x_30207) - num(a2_30195)); (t61339 / (num(b_30196) - num(a2_30195))); }))}; call(G.clamp_25, undefined, t61338, uint32_t(1)); })}; call(G.mix_26, undefined, t61337, uint32_t(3)); });
}
// street7 98760
Value f3713(Value sc_30727, Value i_30728, Value out7_30729, Value W6_30730, Value off3_30731, Value ground4_30732, Value drawn_30733) { 
Value f3_30734 = get(i_30728, NM(355), SITE(38778)); Value sg_30735 = get(i_30728, NM(77), SITE(38779)); Value M6_30736 = ({ Value t61959 = get(i_30728, NM(76), SITE(38780)); add(t61959, Value((num(W6_30730) / 2.0))); }); Value cols_30737 = construct(global(NM(369), SITE(38781)), nullptr, uint32_t(0)); Value at11_30739 = Value(function(w3715, "at11", 2, {off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729}, 2));
(void)f3694(f3_30734);
Value lots_30741 = construct(global(NM(369), SITE(38782)), nullptr, uint32_t(0)); Value mid6_30743 = construct(global(NM(369), SITE(38783)), nullptr, uint32_t(0));
for (Walk t61960(get(f3_30734, NM(156), SITE(38784))); t61960.next();) { Value s2_30760 = t61960.now();
if (!truthy(get(s2_30760, NM(1108), SITE(38785)))) {
{
Value e_30761 = ({ const Value t61961 = mid6_30743; ({ const Value t61962[] = {get(s2_30760, NM(1654), SITE(38786))}; invoke(t61961, NM(147), SITE(38787), t61962, uint32_t(1)); }); });
if (!truthy(e_30761)) {
(void)({ const Value t61963 = mid6_30743; ({ const Value t61964[] = {get(s2_30760, NM(1654), SITE(38788)), listed({get(s2_30760, NM(297), SITE(38789)), get(s2_30760, NM(597), SITE(38790))})}; invoke(t61963, NM(150), SITE(38791), t61964, uint32_t(2)); }); });
} else {
{
(void)({ const double t61966 = ({ Value t61965 = element(e_30761, 0.0); Jmin(num(t61965), num(get(s2_30760, NM(297), SITE(38792)))); }); put(e_30761, Value(0.0), Value(t61966)); t61966; });
(void)({ const double t61968 = ({ Value t61967 = element(e_30761, 1.0); Jmax(num(t61967), num(get(s2_30760, NM(597), SITE(38793)))); }); put(e_30761, Value(1.0), Value(t61968)); t61968; });
}
}
}
}
}
Value p0_30745 = f3714(Value(0.0), cols_30737, sc_30727, M6_30736, sg_30735, out7_30729); Value side7_30746 = listed({get(p0_30745, NM(99), SITE(38794)), get(p0_30745, NM(86), SITE(38795))});
return made(SHAPE(563), {Value(std::fabs(num(({ const Value t61969[] = {p0_30745}; call(off3_30731, undefined, t61969, uint32_t(1)); })))), listed({Value(((-num(W6_30730)) / 2.0)), Value((num(W6_30730) / 2.0))}), side7_30746, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t61970 = (-num(sg_30735)); (t61970 * num(get(p0_30745, NM(86), SITE(38796)))); })), Value((num(sg_30735) * num(get(p0_30745, NM(99), SITE(38797)))))}), listed({Value((num(sg_30735) * num(get(p0_30745, NM(99), SITE(38798))))), Value((num(sg_30735) * num(get(p0_30745, NM(86), SITE(38799)))))}), Value(function(w3719, "body", 1, {at11_30739, out7_30729, sg_30735, lots_30741, drawn_30733, ground4_30732, off3_30731, M6_30736, cols_30737, sc_30727}, 2)), at11_30739, Value(function(w3721, "sheet", 2, {at11_30739, out7_30729, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, lots_30741, drawn_30733, ground4_30732}, 2))});
}
// at11 101746
Value f3812(Value l_31396, Value y_31397, Value base9_31383, double N8_31387) { Globals& G = *now_; 
Value i_31398 = ({ const Value t63034[] = {Value((num(y_31397) - num(base9_31383))), Value(0.0), Value((N8_31387 - 1.0))}; call(G.clamp_25, undefined, t63034, uint32_t(3)); }); double a2_31399 = std::floor(num(i_31398));
return ({ const Value t63035[] = {element(l_31396, a2_31399), element(l_31396, Jmin((N8_31387 - 1.0), (a2_31399 + 1.0))), Value((num(i_31398) - a2_31399))}; call(G.mix_26, undefined, t63035, uint32_t(3)); });
}
// rear 103484
Value w4052(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32623 = c.fn->held_()[0]; const Value low9_32627 = c.fn->held_()[1]; const Value s2_32624 = c.fn->held_()[2];  Value P14_32629 = c[0]; 
for (Walk t64967(get(q2_32623, NM(93), SITE(40397))); t64967.next();) { Value t_32630 = t64967.now();
(void)({ const Value t64968 = P14_32629; ({ Arr* t64969 = array(1); spread(t64969, t_32630); const Value t64969r = invoke(t64968, NM(513), SITE(40398), t64969->a, uint32_t(t64969->n)); keep(t64969); t64969r; }); });
}
if (truthy(element(get(q2_32623, NM(93), SITE(40399)), 0.0))) {
(void)({ const Value t64970[] = {P14_32629, Value(({ Value t64971 = element(element(get(q2_32623, NM(93), SITE(40400)), 0.0), 0.0); (num(t64971) - (num(element(element(get(q2_32623, NM(93), SITE(40401)), 0.0), 2.0)) * 0.3)); })), ({ const Value t64972 = get(q2_32623, NM(396), SITE(40402)); !t64972.none() ? t64972 : Value((num(low9_32627) - 8.0)); }), ({ const Value t64973 = get(q2_32623, NM(1108), SITE(40403)); !t64973.none() ? t64973 : Value(12.0); })}; call(G.below_3176, undefined, t64970, uint32_t(4)); });
}
if (truthy(get(q2_32623, NM(1698), SITE(40404)))) {
(void)({ Arr* t64974 = array(4); t64974->push(P14_32629); spread(t64974, ({ const Value t64975 = get(q2_32623, NM(1698), SITE(40405)); ({ const Value t64976[] = {Value(0.0), Value(4.0)}; invoke(t64975, NM(187), SITE(40406), t64976, uint32_t(2)); }); })); t64974->push(Value(true)); t64974->push(element(get(q2_32623, NM(1698), SITE(40407)), 4.0)); const Value t64974r = call(G.bigear_3207, undefined, t64974->a, uint32_t(t64974->n)); keep(t64974); t64974r; });
}
(void)({ Value t64978; t64978 = ({ const Value t64979 = q2_32623; const Value t64980 = get(t64979, NM(431), SITE(40408)); if (t64980.none()) goto L64977; ({ const Value t64981[] = {P14_32629, Value(1.0)}; call(t64980, t64979, t64981, uint32_t(2)); }); }); L64977: t64978; });
(void)({ const Value t64982 = P14_32629; ({ const Value t64983[] = {({ const Value t64984[] = {s2_32624}; call(G.shell2_3167, undefined, t64984, uint32_t(1)); }), get(q2_32623, NM(199), SITE(40409))}; invoke(t64982, NM(154), SITE(40410), t64983, uint32_t(2)); }); });
(void)({ const Value t64985[] = {P14_32629, ({ const Value t64986[] = {s2_32624}; call(G.shell2_3167, undefined, t64986, uint32_t(1)); }), Value(function(w4053, "", 0, {q2_32623, P14_32629}, 2))}; call(G.inside7_3169, undefined, t64985, uint32_t(3)); });
(void)f4022(P14_32629, s2_32624, ({ const Value t64987 = get(q2_32623, NM(107), SITE(40411)); !t64987.none() ? t64987 : Value(0.35); }));
(void)({ const Value t64988 = q2_32623; ({ const Value t64989[] = {P14_32629}; invoke(t64988, NM(508), SITE(40412), t64989, uint32_t(1)); }); });
(void)({ const Value t64990 = P14_32629; ({ const Value t64991[] = {({ const Value t64992[] = {s2_32624}; call(G.shell2_3167, undefined, t64992, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t64990, NM(156), SITE(40413), t64991, uint32_t(4)); }); });
(void)({ Value t64994; t64994 = ({ const Value t64995 = q2_32623; const Value t64996 = get(t64995, NM(454), SITE(40414)); if (t64996.none()) goto L64993; ({ const Value t64997[] = {P14_32629, Value(1.0)}; call(t64996, t64995, t64997, uint32_t(2)); }); }); L64993: t64994; });
return undefined;
}
// function 130742
Value w4179(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33478 = c[0]; Value n3_33479 = c[1]; 
return ({ const Value t67132 = x_33444; const Value t67133 = element(t67132, (truthy(n3_33479) ? TX(87) : TX(88))); ({ Arr* t67134 = array(1); spread(t67134, ({ Arr* t67135 = array(1); spread(t67135, p_33478); const Value t67135r = call(P14_33459, undefined, t67135->a, uint32_t(t67135->n)); keep(t67135); t67135r; })); const Value t67134r = call(t67133, t67132, t67134->a, uint32_t(t67134->n)); keep(t67134); t67134r; }); });
}
// wide3 131647
Value f4206(double cx_33618, double cy_33619, double rx_33620, double ry_33621, Value list4_33622, Value x_33601) { 
(void)({ const Value t67392 = x_33601; invoke(t67392, NM(54), SITE(41662), nullptr, uint32_t(0)); });
(void)({ const Value t67393 = x_33601; ({ const Value t67394[] = {Value(cx_33618), Value(cy_33619)}; invoke(t67393, NM(153), SITE(41663), t67394, uint32_t(2)); }); });
(void)({ const Value t67395 = x_33601; ({ const Value t67396[] = {Value(1.0), Value((ry_33621 / rx_33620))}; invoke(t67395, NM(128), SITE(41664), t67396, uint32_t(2)); }); });
Value g2_33623 = ({ const Value t67397 = x_33601; ({ const Value t67398[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_33620)}; invoke(t67397, NM(236), SITE(41665), t67398, uint32_t(6)); }); });
for (Walk t67399(list4_33622); t67399.next();) { const Value t67400 = listOf(t67399.now()); Value t_33624 = element(t67400, 0.0); Value c3_33625 = element(t67400, 1.0);
(void)({ const Value t67401 = g2_33623; ({ const Value t67402[] = {t_33624, c3_33625}; invoke(t67401, NM(226), SITE(41666), t67402, uint32_t(2)); }); });
}
(void)({ const Value t67403 = g2_33623; set(x_33601, NM(49), t67403, SITE(41667)); t67403; });
(void)({ const Value t67404 = x_33601; ({ const Value t67405[] = {Value((-rx_33620)), Value((-rx_33620)), Value((2.0 * rx_33620)), Value((2.0 * rx_33620))}; invoke(t67404, NM(235), SITE(41668), t67405, uint32_t(4)); }); });
(void)({ const Value t67406 = x_33601; invoke(t67406, NM(61), SITE(41669), nullptr, uint32_t(0)); });
return undefined;
}
// function 139347
Value w4260(const Call& c) { (void)c;   const Value id_33953 = c.fn->held_()[0];  Value c2_33959 = c[0]; 
return Value(!equal(get(c2_33959, NM(1), SITE(42142)), id_33953));
}
// function 139457
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value s2_33992 = c.fn->held_()[1];  Value k2_34001 = c[0]; 
return Value(((({ Value t68068 = get(element(G.KITS_161, k2_34001), NM(31), SITE(42300)); equal(t68068, get(c2_33993, NM(78), SITE(42301))); }) && !truthy(element(f4299(s2_33992), k2_34001))) && f4300(s2_33992, k2_34001)));
}
// function 139497
Value w4288(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34038 = c.fn->held_()[2]; const Value x_34041 = c.fn->held_()[3]; const Value off3_34048 = c.fn->held_()[4]; const Value s2_34037 = c.fn->held_()[5]; Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_34049 = c[0]; 
return ({ const Value t68236[] = {(equal(h4_34049, TX(2701)) ? TX(2700) : get(element(HANDS2_33825->v, h4_34049), NM(18), SITE(42486))), listed({TX(141), get(c2_34038, NM(1), SITE(42487)), get(x_34041, NM(1), SITE(42488)), h4_34049}), made(SHAPE(643), {f4310(x_34041, h4_34049, round53_33857, HANDS2_33825), (equal(h4_34049, TX(2701)) ? get(x_34041, NM(1849), SITE(42489)) : Value(0.0)), Value(1.0), off3_34048, (equal(h4_34049, TX(2701)) ? glue({TX(2648), Value(Jround((num(f4309(s2_34037, c2_34038, x_34041, h4_34049, clamp50_33858, HANDS2_33825)) * 100.0))), TX(2702)}) : (equal(h4_34049, TX(2705)) ? TX(2703) : TX(2704)))})}; call(ch2_33843->v, undefined, t68236, uint32_t(3)); });
}
// makeCar 139787
Value f4381(Value s2_34281, Value i_34282, Value wear3_34283) { Globals& G = *now_; if (missing(wear3_34283)) wear3_34283 = Value(0.5); 
Value c2_34284 = element(G.CARS3_4143, i_34282); Value car3_34286 = made(SHAPE(672), {Value(({ const Value t68885 = s2_34281; const double t68887 = num(get(t68885, NM(1), SITE(43067))); const double t68888 = (t68887 + 1.0); set(t68885, NM(1), Value(t68888), SITE(43068)); t68887; })), i_34282, f4382(wear3_34283, s2_34281), f4382(wear3_34283, s2_34281), f4382(wear3_34283, s2_34281), (truthy(get(c2_34284, NM(1807), SITE(43069))) ? f4382(wear3_34283, s2_34281) : Value(100.0)), ({ const Value t68889[] = {Value((100.0 - (num(wear3_34283) * num(({ const Value t68890[] = {s2_34281, Value(20.0), Value(60.0)}; call(G.between5_4138, undefined, t68890, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp28_4128, undefined, t68889, uint32_t(3)); }), made(SHAPE(669), {get(c2_34284, NM(1115), SITE(43070)), ({ const Value t68891[] = {Value((100.0 - (70.0 * f4367(s2_34281)))), Value(8.0), Value(95.0)}; call(G.clamp28_4128, undefined, t68891, uint32_t(3)); })}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), Value(object()), Value(0.0), null, Value(array()), Value(0.0)});
if (equal(get(c2_34284, NM(9), SITE(43071)), TX(2795))) {
(void)({ const Value t68892 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_34286, NM(1915), t68892, SITE(43072)); t68892; });
}
(void)({ const double t68899 = ({ const double t68898 = (Jround((({ double t68897 = ({ Value t68895 = ({ const Value t68894 = element(G.ODO_4207, i_34282); !t68894.none() ? t68894 : Value((9000.0 * num(({ const Value t68893[] = {Value((2026.0 - num(get(c2_34284, NM(368), SITE(43073))))), Value(2.0), Value(18.0)}; call(G.clamp28_4128, undefined, t68893, uint32_t(3)); })))); }); (num(t68895) * (0.65 + (0.7 * num(wear3_34283)))); }); (t68897 * num(({ const Value t68896[] = {s2_34281, Value(0.85), Value(1.15)}; call(G.between5_4138, undefined, t68896, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_34286, NM(1205), Value(t68898), SITE(43074)); t68898; }); set(car3_34286, NM(1822), Value(t68899), SITE(43075)); t68899; });
(void)({ const double t68900 = 0.0; set(car3_34286, NM(1863), Value(t68900), SITE(43076)); t68900; });
for (Walk t68901(({ const Value t68902[] = {s2_34281, ({ const Value t68903[] = {i_34282}; call(G.canHave_4164, undefined, t68903, uint32_t(1)); })}; call(G.shuffle_4140, undefined, t68902, uint32_t(2)); })); t68901.next();) { Value f3_34287 = t68901.now();
if (truthy(({ const bool t68905 = less(lengthOf(get(car3_34286, NM(1801), SITE(43077)), SITE(43078)), Value(3.0), 0); !t68905 ? Value(t68905) : ({ const Value t68904[] = {s2_34281, Value((0.1 + (0.16 * num(wear3_34283))))}; call(G.hit_4139, undefined, t68904, uint32_t(2)); }); }))) {
{
(void)({ const Value t68906 = get(car3_34286, NM(1801), SITE(43079)); ({ const Value t68907[] = {made(SHAPE(622), {f3_34287, Value(false)})}; invoke(t68906, NM(5), SITE(43080), t68907, uint32_t(1)); }); });
if (equal(f3_34287, TX(2568))) {
(void)({ const double t68908 = Jmin(num(get(car3_34286, NM(1808), SITE(43081))), 18.0); set(car3_34286, NM(1808), Value(t68908), SITE(43082)); t68908; });
}
if (equal(f3_34287, TX(1203))) {
(void)({ const double t68909 = Jmin(num(get(car3_34286, NM(1810), SITE(43083))), 24.0); set(car3_34286, NM(1810), Value(t68909), SITE(43084)); t68909; });
}
if (equal(f3_34287, TX(2796))) {
(void)({ const double t68910 = Jmin(num(get(car3_34286, NM(1780), SITE(43085))), 40.0); set(car3_34286, NM(1780), Value(t68910), SITE(43086)); t68910; });
}
}
}
}
for (Walk t68911(listed({TX(1091), TX(2547), TX(2548), TX(2546), TX(1430)})); t68911.next();) { Value k_34288 = t68911.now();
(void)({ const double t68912 = Jround(num(element(car3_34286, k_34288))); put(car3_34286, k_34288, Value(t68912)); t68912; });
}
(void)({ Value t68914 = get(car3_34286, NM(1824), SITE(43089)); ({ const double t68913 = Jround(num(get(get(car3_34286, NM(1824), SITE(43087)), NM(37), SITE(43088)))); set(t68914, NM(37), Value(t68913), SITE(43090)); t68913; }); });
(void)({ const Value t68917 = ({ const Value t68915[] = {({ const Value t68916 = get(s2_34281, NM(72), SITE(43091)); truthy(t68916) ? t68916 : Value(1.0); }), i_34282, get(car3_34286, NM(1), SITE(43092))}; call(G.coatFor_4211, undefined, t68915, uint32_t(3)); }); set(car3_34286, NM(990), t68917, SITE(43093)); t68917; });
return car3_34286;
}
Value w4381(const Call& c) { (void)c;  return Value(f4381(c[0], c[1], c[2])); }
// function 140007
Value w4401(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34374 = c.fn->held_()[0];  Value f4_34378 = c[0]; 
return ({ const Value t69148 = ({ const Value t69146 = ({ const Value t69143 = element(G.BEGINS_4165, f4_34378); !truthy(t69143) ? t69143 : Value(!truthy(({ const Value t69142[] = {car3_34374, f4_34378}; call(G.has6_4204, undefined, t69142, uint32_t(2)); }))); }); !truthy(t69146) ? t69146 : Value(({ Value t69145 = element(car3_34374, ({ Value t69144 = G.FIELD4_4166; element(t69144, get(element(G.FAULTS_4159, f4_34378), NM(1693), SITE(43257))); })); less(t69145, element(G.BEGINS_4165, f4_34378), 0); })); }); !truthy(t69148) ? t69148 : Value(less(element(car3_34374, ({ Value t69147 = G.FIELD4_4166; element(t69147, get(element(G.FAULTS_4159, f4_34378), NM(1693), SITE(43258))); })), Value(0.0), 1)); });
}
// drop2 141725
double f4512(Value f3_34764, Value v_34765, Value start3_34753) { 
return (looseEqual(v_34765, null) ? 0.0 : Jmax(0.0, (num(element(start3_34753, f3_34764)) - num(v_34765))));
}
// function 143254
Value w4651(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35230 = c[0]; 
return ({ const Value t72202[] = {p3_35230, Value(5.0)}; call(G.lying2_3717, undefined, t72202, uint32_t(2)); });
}
// function 143259
Value w4658(const Call& c) { (void)c;     Value p3_35237 = c[0]; 
return ({ const Value t72214 = p3_35237; ({ const Value t72215[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3565), Value(0.014)}; invoke(t72214, NM(146), SITE(46088), t72215, uint32_t(7)); }); });
}
// function 146092
Value w4860(const Call& c) { (void)c;   const Value w_35999 = c.fn->held_()[0]; const Value k_35996 = c.fn->held_()[1]; const double top2_36005 = num(c.fn->held_()[2]); const Value X_35997 = c.fn->held_()[3]; const Value P14_35993 = c.fn->held_()[4];  Value p2_36019 = c[0]; 
double L2_36020 = (num(w_35999) / num(k_35996)); double up6_36021 = (top2_36005 / num(k_35996));
{ double y_36022 = 0.2;
for (; (y_36022 < up6_36021); (void)(y_36022 = (y_36022 + 0.16))) {
(void)({ const Value t74273 = p2_36019; ({ const Value t74274[] = {listed({listed({Value(0.0), Value(y_36022)}), listed({Value(L2_36020), Value(y_36022)})}), TX(3923), Value(0.012)}; invoke(t74273, NM(156), SITE(47243), t74274, uint32_t(3)); }); });
} }
{ double a2_36023 = (Jmod((num(({ const Value t74276[] = {get(P14_35993, NM(99), SITE(47244))}; call(X_35997, undefined, t74276, uint32_t(1)); })) / num(k_35996)), 1.2) - 1.2);
for (; (a2_36023 < L2_36020); (void)(a2_36023 = (a2_36023 + 1.2))) {
{
(void)({ const Value t74277 = p2_36019; ({ const Value t74278[] = {Value(a2_36023), Value(0.1), Value(0.07), Value(up6_36021), TX(3924), Value(0.0)}; invoke(t74277, NM(97), SITE(47245), t74278, uint32_t(6)); }); });
(void)({ const Value t74279 = p2_36019; ({ const Value t74280[] = {listed({listed({Value((a2_36023 + 0.07)), Value((0.1 + (up6_36021 * 0.55)))}), listed({Value((a2_36023 + 0.6)), Value(0.1)})}), TX(3924), Value(0.05)}; invoke(t74279, NM(156), SITE(47246), t74280, uint32_t(3)); }); });
}
} }
{ double n3_36024 = 0.0;
for (; (n3_36024 < 5.0); (n3_36024 = (n3_36024 + 1.0))) {
(void)({ const Value t74282 = p2_36019; ({ const Value t74283[] = {Value(Jmod(((n3_36024 * 1.73) + 0.4), L2_36020)), Value((up6_36021 * (0.35 + (0.13 * Jmod(n3_36024, 4.0))))), Value(0.05), Value(0.012), TX(3925), Value(0.0)}; invoke(t74282, NM(97), SITE(47247), t74283, uint32_t(6)); }); });
} }
return undefined;
}
// function 146227
Value w4882(const Call& c) { (void)c;     Value p2_36061 = c[0]; 
return ({ const Value t74399 = listed({listed({TX(3964), TX(2464)}), listed({TX(3965), TX(3547)}), listed({TX(3966), TX(2393)})}); ({ const Value t74400[] = {Value(function(w4883, "", 2, {p2_36061}, 2))}; invoke(t74399, NM(12), SITE(47306), t74400, uint32_t(1)); }); });
}
// function 146270
Value w4889(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36073 = c[0]; 
(void)({ const Value t74458 = p2_36073; ({ const Value t74459[] = {TX(3985), TX(3974)}; invoke(t74458, NM(755), SITE(47337), t74459, uint32_t(2)); }); });
(void)({ const Value t74460 = p2_36073; ({ const Value t74461[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4514, Value(0.005)}; invoke(t74460, NM(156), SITE(47338), t74461, uint32_t(3)); }); });
(void)({ const Value t74462 = p2_36073; ({ const Value t74463[] = {TX(3986), Value(0.15), Value(0.003), Value(0.017), TX(3956)}; invoke(t74462, NM(93), SITE(47339), t74463, uint32_t(5)); }); });
return undefined;
}
// function 146322
Value w4902(const Call& c) { (void)c;     Value p2_36092 = c[0]; 
(void)({ const Value t74538 = p2_36092; ({ const Value t74539[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(3998), Value(1.0), Value(0.006)}; invoke(t74538, NM(97), SITE(47373), t74539, uint32_t(7)); }); });
(void)({ const Value t74540 = p2_36092; ({ const Value t74541[] = {Value(0.1), Value(0.14), Value(0.065), TX(3999), Value(0.0)}; invoke(t74540, NM(80), SITE(47374), t74541, uint32_t(5)); }); });
(void)({ const Value t74542 = p2_36092; ({ const Value t74543[] = {TX(4000), Value(0.1), Value(0.125), Value(0.042), TX(3619)}; invoke(t74542, NM(93), SITE(47375), t74543, uint32_t(5)); }); });
(void)({ const Value t74544 = p2_36092; ({ const Value t74545[] = {TX(4001), Value(0.1), Value(0.02), Value(0.032), TX(3888)}; invoke(t74544, NM(93), SITE(47376), t74545, uint32_t(5)); }); });
return undefined;
}
// function 147399
Value w4965(const Call& c) { (void)c;   const Value u_36260 = c.fn->held_()[0]; const Value t_36259 = c.fn->held_()[1];  Value p2_36266 = c[0]; 
return f4939(p2_36266, Value(0.62), Value(1.42), u_36260, 0.98, 0.95, t_36259);
}
// view 147635
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36421 = c.fn->held_()[0]; const double mid6_36425 = num(c.fn->held_()[1]);  Value t_36429 = c[0]; 
return (truthy(({ const Value t75330[] = {t_36429, Value(8.6), Value(10.6)}; call(G.on6_4565, undefined, t75330, uint32_t(3)); })) ? listed({add(get(G14_36421, NM(507), SITE(47835)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_36425), Value(1.1), ({ const Value t75328[] = {Value(1.2), Value(1.32), ({ const Value t75329[] = {t_36429, Value(4.0), Value(5.4)}; call(G.S19_4564, undefined, t75329, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75328, uint32_t(3)); })}));
}
// function 147688
Value w5040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0]; const double t0_36495 = num(c.fn->held_()[1]); const double x02_36496 = num(c.fn->held_()[2]); const Value G14_36493 = c.fn->held_()[3];  Value p_36507 = c[0]; 
double u_36508 = ((num(t_36503) - t0_36495) / 0.28);
if ((u_36508 < 1.0)) {
(void)({ const Value t75436 = p_36507; ({ const Value t75437[] = {f5037(t_36503, x02_36496, G14_36493, t0_36495), Value(((0.39 * (1.0 - (u_36508 * u_36508))) - 0.03)), Value(function(w5041, "", 1, {t_36503}, 2)), Value(0.035)}; invoke(t75436, NM(404), SITE(47906), t75437, uint32_t(4)); }); });
} else {
(void)({ const Value t75438[] = {p_36507, f5037(t_36503, x02_36496, G14_36493, t0_36495), made(SHAPE(825), {Value(1.0), t_36503}), Value((0.006 * std::sin((num(t_36503) * 31.0))))}; call(G.dropped_4591, undefined, t75438, uint32_t(4)); });
}
return undefined;
}
// function 147896
Value w5108(const Call& c) { (void)c;   const Value d1_36694 = c.fn->held_()[0]; const Value d0_36693 = c.fn->held_()[1];  Value q2_36699 = c[0]; 
return Value(({ Value t75868 = get(q2_36699, NM(1), SITE(48196)); equal(t75868, ({ Value t75865; t75865 = ({ const Value t75867 = ({ const Value t75866 = d1_36694; truthy(t75866) ? t75866 : d0_36693; }); if (t75867.none()) goto L75864; get(t75867, NM(1), SITE(48197)); }); L75864: t75865; })); }));
}
// garage 147974
Value f5115(Value c2_36735, Value from3_36736) { Globals& G = *now_; 
const Value t75897 = c2_36735; needObject(t75897); Value G14_36737 = get(t75897, NM(398), SITE(48238)); Value col_36738 = get(({ const Value t75898[] = {get(G14_36737, NM(78), SITE(48239)), get(c2_36735, NM(990), SITE(48240))}; call(G.paintOf2_1073, undefined, t75898, uint32_t(2)); }), NM(99), SITE(48241)); double A3_36739 = 1.0; double B8_36740 = 2.28; double C3_36741 = B8_36740; double D9_36742 = 3.56; Value way2_36743 = f5111(G14_36737, (A3_36739 + 0.08), B8_36740, (C3_36741 + 0.04), (D9_36742 - 0.06)); Value mid6_36744 = (truthy(get(G14_36737, NM(826), SITE(48244))) ? add(element(get(G14_36737, NM(826), SITE(48242)), 0.0), Value(0.1)) : Value((num(get(G14_36737, NM(99), SITE(48243))) - 0.1))); Value px3_36745 = (truthy(get(G14_36737, NM(1140), SITE(48246))) ? add(get(G14_36737, NM(1805), SITE(48245)), Value(0.62)) : add(mid6_36744, Value(0.95))); Value drip2_36746 = (truthy(get(G14_36737, NM(1140), SITE(48249))) ? Value((num(get(G14_36737, NM(1805), SITE(48247))) - 0.05)) : add(get(G14_36737, NM(99), SITE(48248)), Value(0.12))); double dy_36747 = (truthy(get(G14_36737, NM(1140), SITE(48252))) ? (num(get(G14_36737, NM(401), SITE(48250))) * 0.74) : Jmin((num(get(G14_36737, NM(401), SITE(48251))) * 0.66), 1.5));
return made(SHAPE(852), {TX(3894), Value(5.0), listed({Value(A3_36739), Value(D9_36742)}), listed({Value(A3_36739), Value(B8_36740), Value(D9_36742)}), Value(function(w5116, "view", 1, {Value(A3_36739), px3_36745, G14_36737, Value(D9_36742), drip2_36746, Value(dy_36747)}, 2)), listed({listed({Value((A3_36739 + 0.3)), TX(2705), TX(3894)}), listed({Value((D9_36742 + 0.35)), TX(2705), TX(4175)})}), listed({listed({Value(0.04), TX(674)}), listed({Value(0.45), TX(4176)}), listed({Value((A3_36739 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((B8_36740 - 0.02))}), listed({Value((C3_36741 + 0.06)), TX(747), Value(0.0), Value(0.5), Value((D9_36742 - 0.04))})}), Value(function(w5117, "at", 1, {G14_36737, Value(D9_36742), Value(A3_36739), px3_36745, from3_36736, way2_36743, Value(B8_36740), Value(C3_36741), col_36738, drip2_36746, Value(dy_36747)}, 0))});
}
// function 148151
Value w5142(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36859 = c.fn->held_()[0]; const Value n3_36860 = c.fn->held_()[1]; const Value ox_36881 = c.fn->held_()[2]; const Value hx7_36863 = c.fn->held_()[3]; const Value r_36865 = c.fn->held_()[4]; const Value c2_36858 = c.fn->held_()[5];  Value p2_36896 = c[0]; 
return ({ const Value t76184[] = {p2_36896, get(G14_36859, NM(78), SITE(48407)), n3_36860, Value(((-(num(ox_36881) - num(hx7_36863))) / num(r_36865))), get(c2_36858, NM(990), SITE(48408))}; call(G.wheel4_3716, undefined, t76184, uint32_t(5)); });
}
// function 148205
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_36940 = c.fn->held_()[0]; const double F6_36943 = num(c.fn->held_()[1]); const bool lift6_36941 = truthy(c.fn->held_()[2]); const Value t_36950 = c.fn->held_()[3]; const double run9_36956 = num(c.fn->held_()[4]); const double y02_36947 = num(c.fn->held_()[5]); const double mouth_36948 = num(c.fn->held_()[6]);  Value p_36958 = c[0]; 
(void)({ const Value t76291 = p_36958; ({ const Value t76292[] = {ex_36940, Value(F6_36943), Value(function(w5160, "", 1, {Value(lift6_36941), t_36950}, 2))}; invoke(t76291, NM(404), SITE(48466), t76292, uint32_t(3)); }); });
if ((run9_36956 > 0.03)) {
{
double w_36961 = (0.008 + (0.016 * run9_36956));
(void)({ const Value t76293 = p_36958; ({ const Value t76294[] = {listed({listed({ex_36940, Value(y02_36947)}), listed({add(ex_36940, Value((0.006 * std::sin((num(t_36950) * 23.0))))), ({ const Value t76295[] = {Value(y02_36947), Value(mouth_36948), ({ const Value t76296[] = {t_36950, Value(0.6), Value(0.8)}; call(G.S21_4622, undefined, t76296, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76295, uint32_t(3)); })})}), TX(3645), Value(w_36961)}; invoke(t76293, NM(156), SITE(48467), t76294, uint32_t(3)); }); });
(void)({ const Value t76297 = p_36958; ({ const Value t76298[] = {listed({listed({Value((num(ex_36940) - (w_36961 * 0.25))), Value((y02_36947 - 0.05))}), listed({Value((num(ex_36940) - (w_36961 * 0.25))), ({ const Value t76299[] = {Value(y02_36947), Value(mouth_36948), Value((num(({ const Value t76300[] = {t_36950, Value(0.6), Value(0.8)}; call(G.S21_4622, undefined, t76300, uint32_t(3)); })) * 0.8))}; call(G.mix26_4618, undefined, t76299, uint32_t(3)); })})}), TX(4221), Value(0.004)}; invoke(t76297, NM(156), SITE(48468), t76298, uint32_t(3)); }); });
}
}
return undefined;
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
// function 396
Value w5508(const Call& c) { (void)c;     Value a2_38168 = c[0]; const Value t79807 = listOf(c[1]); Value v_38169 = element(t79807, 1.0); Value g_38170 = element(t79807, 2.0); 
return add(a2_38168, Value((num(v_38169) * num(g_38170))));
}
// lively 617
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value k_38249 = c[0]; 
return Value((equal(element(G.set_72, k_38249), Value(2.0)) || (equal(element(G.set_72, k_38249), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// open10 983
Value w5564(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_38478 = c.fn->held_()[0];  Value X_38515 = c[0]; 
return ({ const Value t80533 = self; ({ const Value t80534[] = {K_38478, X_38515}; invoke(t80533, NM(425), SITE(52348), t80534, uint32_t(2)); }); });
}
// function 1372
Value w5592(const Call& c) { (void)c;   const Value F6_38693 = c.fn->held_()[0]; const Value k_38694 = c.fn->held_()[1];  Value e_38695 = c[0]; 
Value o_38696 = ({ Value t80889; t80889 = ({ const Value t80890 = get(F6_38693, NM(2052), SITE(52668)); if (t80890.none()) goto L80888; get(t80890, NM(1115), SITE(52669)); }); L80888: t80889; });
if (!truthy(o_38696)) {
return undefined;
}
(void)({ const Value t80891 = Value(function(w5593, "", 1, {F6_38693}, 2)); set(o_38696, NM(2221), t80891, SITE(52670)); t80891; });
(void)({ const Value t80892 = o_38696; ({ const Value t80893[] = {({ const Value t80894[] = {k_38694, made(SHAPE(991), {Value(false), Value(true), get(e_38695, NM(2220), SITE(52671)), get(e_38695, NM(2389), SITE(52672)), get(e_38695, NM(2390), SITE(52673)), get(e_38695, NM(2391), SITE(52674)), get(e_38695, NM(2218), SITE(52675)), get(e_38695, NM(2392), SITE(52676)), get(e_38695, NM(2393), SITE(52677))})}; construct((truthy(({ const Value t80895 = k_38694; ({ const Value t80896[] = {TX(4653)}; invoke(t80895, NM(325), SITE(52680), t80896, uint32_t(1)); }); })) ? global(NM(2394), SITE(52678)) : global(NM(2395), SITE(52679))), t80894, uint32_t(2)); })}; invoke(t80892, NM(2396), SITE(52681), t80893, uint32_t(1)); }); });
return undefined;
}
// at 1508
Value w5605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38729 = c[0]; Value v_38730 = c[1]; Value span6_38731 = c[2]; Value dec_38732 = c[3]; Value t81023 = c[4]; if (t81023.undef()) t81023 = ({ const Value t81024 = global(NM(997), SITE(52834)); invoke(t81024, NM(907), SITE(52835), nullptr, uint32_t(0)); }); Value now3_38733 = t81023; 
double unit2_38734 = Jpow(10.0, (-num(dec_38732)));
Value o_38735 = element(get(self, NM(191), SITE(52836)), k_38729);
if (((!truthy(o_38735) || ((num(now3_38733) - num(get(o_38735, NM(93), SITE(52837)))) > 400.0)) || less(now3_38733, get(o_38735, NM(93), SITE(52838)), 0))) {
(void)(o_38735 = ({ Value t81028 = get(self, NM(191), SITE(52840)); ({ const Value t81027 = made(SHAPE(992), {v_38730, Value(0.0), Value(0.0), v_38730, now3_38733, Value(num(({ const Value t81025 = v_38730; ({ const Value t81026[] = {dec_38732}; invoke(t81025, NM(145), SITE(52839), t81026, uint32_t(1)); }); }))), Value(0.0)}); put(t81028, k_38729, t81027); t81027; }); }));
}
double dt_38736 = ((num(now3_38733) - num(get(o_38735, NM(93), SITE(52841)))) / 1000.0);
if ((dt_38736 > 0.0)) {
{
double step3_38738 = (num(v_38730) - num(get(o_38735, NM(1593), SITE(52842))));
(void)({ const Value t81029 = o_38735; const Value t81031 = get(t81029, NM(755), SITE(52843)); const Value t81032 = add(t81031, Value(({ double t81033 = ((step3_38738 / dt_38736) - num(get(o_38735, NM(755), SITE(52844)))); (t81033 * f5606(Value(2.2), dt_38736)); }))); set(t81029, NM(755), t81032, SITE(52845)); t81032; });
(void)({ const Value t81034 = o_38735; const Value t81036 = get(t81034, NM(86), SITE(52846)); const Value t81037 = add(t81036, Value(({ double t81040 = ({ double t81039 = ({ double t81038 = std::fabs((step3_38738 - (num(get(o_38735, NM(755), SITE(52847))) * dt_38736))); Jmin(t81038, (num(span6_38731) * 0.1)); }); (t81039 - num(get(o_38735, NM(86), SITE(52848)))); }); (t81040 * f5606(Value(0.6), dt_38736)); }))); set(t81034, NM(86), t81037, SITE(52849)); t81037; });
double real3_38739 = Jmax(0.0, ({ double t81041 = std::fabs(num(get(o_38735, NM(755), SITE(52850)))); (t81041 - ((num(get(o_38735, NM(86), SITE(52851))) * 0.25) / dt_38736)); }));
double go4_38740 = ((Jsign(num(get(o_38735, NM(755), SITE(52852)))) * real3_38739) * dt_38736); double left_38741 = (num(v_38730) - num(get(o_38735, NM(0), SITE(52853))));
if (((go4_38740 * left_38741) > 0.0)) {
(void)({ const Value t81042 = o_38735; const Value t81044 = get(t81042, NM(0), SITE(52854)); const Value t81045 = add(t81044, Value(((std::fabs(go4_38740) < std::fabs(left_38741)) ? go4_38740 : left_38741))); set(t81042, NM(0), t81045, SITE(52855)); t81045; });
}
(void)({ const Value t81046 = o_38735; const Value t81048 = get(t81046, NM(0), SITE(52856)); const Value t81049 = add(t81048, Value(({ double t81051 = (num(v_38730) - num(get(o_38735, NM(0), SITE(52857)))); (t81051 * f5606(({ Value t81050 = get(self, NM(2405), SITE(52858)); add(t81050, Value(((num(get(self, NM(2406), SITE(52859))) * real3_38739) / num(span6_38731)))); }), dt_38736)); }))); set(t81046, NM(0), t81049, SITE(52860)); t81049; });
(void)({ const Value t81052 = v_38730; set(o_38735, NM(1593), t81052, SITE(52861)); t81052; });
(void)({ const Value t81053 = now3_38733; set(o_38735, NM(93), t81053, SITE(52862)); t81053; });
}
}
if ((less(now3_38733, get(o_38735, NM(469), SITE(52863)), 3) && ({ double t81055 = std::fabs(({ Value t81054 = get(o_38735, NM(0), SITE(52864)); (num(t81054) - num(get(o_38735, NM(295), SITE(52865)))); })); (t81055 > Jmax((unit2_38734 * 0.7), (num(get(o_38735, NM(86), SITE(52866))) * 0.8))); }))) {
{
(void)({ Value t81059 = o_38735; ({ const double t81058 = num(({ const Value t81056 = get(o_38735, NM(0), SITE(52867)); ({ const Value t81057[] = {dec_38732}; invoke(t81056, NM(145), SITE(52868), t81057, uint32_t(1)); }); })); set(t81059, NM(295), Value(t81058), SITE(52869)); t81058; }); });
(void)({ Value t81061 = o_38735; ({ const Value t81060 = add(now3_38733, get(self, NM(268), SITE(52870))); set(t81061, NM(469), t81060, SITE(52871)); t81060; }); });
}
}
return get(o_38735, NM(295), SITE(52872));
}
// function 1690
Value w5636(const Call& c) { (void)c;     Value c2_38847 = c[0]; 
return listed({element(c2_38847, 0.0), c2_38847});
}
// function 1712
Value w5643(const Call& c) { (void)c;   const double dot2_38869 = num(c.fn->held_()[0]); const double minus_38870 = num(c.fn->held_()[1]); const double n3_38868 = num(c.fn->held_()[2]); const double fs_38866 = num(c.fn->held_()[3]); const Value cw_38862 = c.fn->held_()[4]; const Value x_38857 = c.fn->held_()[5];  const Value t81309 = listOf(c[0]); Value unit2_38871 = element(t81309, 2.0); Value dec_38872 = element(t81309, 3.0); Value top2_38873 = element(t81309, 4.0); Value t81310 = element(t81309, 7.0); if (t81310.undef()) t81310 = Value(0.0); Value low9_38874 = t81310; 

return Value(Jmin(fs_38866, ({ double t81314 = ((num(cw_38862) - num(get(({ const Value t81311 = x_38857; ({ const Value t81312[] = {unit2_38871}; invoke(t81311, NM(50), SITE(53098), t81312, uint32_t(1)); }); }), NM(51), SITE(53099)))) - 11.0); (t81314 / ({ Value t81313 = f5644(top2_38873, dec_38872, dot2_38869, minus_38870, n3_38868); Jmax(num(t81313), num(f5644(low9_38874, dec_38872, dot2_38869, minus_38870, n3_38868))); })); })));
}
// pos 1742
double f5649(Value q2_38905, Value low9_38893, Value top2_38890, Value cw_38862) { Globals& G = *now_; 
return (num(({ const Value t81360[] = {Value(({ double t81361 = (num(q2_38905) - num(low9_38893)); (t81361 / (num(top2_38890) - num(low9_38893))); }))}; call(G.clamp2_117, undefined, t81360, uint32_t(1)); })) * num(cw_38862));
}
// max 3439
Value w5806(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 4053
Value w5867(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40349 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40354 = c.fn->held_()[3]; const Value hub2_40355 = c.fn->held_()[4];  Value f3_40356 = c[0]; Value i_40357 = c[1]; 
const Value t84830 = listOf(element(get(self, NM(1121), SITE(55253)), i_40357)); Value X_40358 = element(t84830, 0.0); Value y_40359 = element(t84830, 1.0); Value d_40360 = element(t84830, 2.0);
(void)({ const Value t84831 = p_40349; ({ const Value t84832[] = {X_40358, y_40359, ({ const Value t84833[] = {Value((num(d_40360) * (90.0 - (96.0 * num(({ const Value t84834[] = {f3_40356, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84834, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84833, uint32_t(1)); }), TX(4826), Value(26.0), Value(2.2), N8_40354, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84831, NM(522), SITE(55254), t84832, uint32_t(9)); }); });
(void)({ const Value t84835 = p_40349; ({ const Value t84836[] = {X_40358, y_40359, Value(7.0), hub2_40355}; invoke(t84835, NM(207), SITE(55255), t84836, uint32_t(4)); }); });
return undefined;
}
// ticks 5061
Value w5917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40682 = c[0]; Value r_40683 = c[1]; Value t85408 = c[2]; if (t85408.undef()) t85408 = Value(object()); const Value t85409 = t85408; needObject(t85409); Value t85410 = get(t85409, NM(2441), SITE(55625)); if (t85410.undef()) t85410 = Value(10.0); Value div_40684 = t85410; Value t85411 = get(t85409, NM(523), SITE(55626)); if (t85411.undef()) t85411 = Value(5.0); Value mid6_40685 = t85411; Value t85412 = get(t85409, NM(190), SITE(55627)); if (t85412.undef()) t85412 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L2_40686 = t85412; Value t85413 = get(t85409, NM(736), SITE(55628)); if (t85413.undef()) t85413 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W6_40687 = t85413; Value t85414 = get(t85409, NM(99), SITE(55629)); if (t85414.undef()) t85414 = listed({TX(1341), TX(1341), TX(5394)}); Value c2_40688 = t85414; Value red_40689 = get(t85409, NM(1067), SITE(55630)); Value dots2_40690 = get(t85409, NM(791), SITE(55631)); Value t85415 = get(t85409, NM(127), SITE(55632)); if (t85415.undef()) t85415 = Value(0.0); Value from3_40691 = t85415; 
Value x_40692 = get(self, NM(0), SITE(55633)); double st4_40693 = (num(get(S37_40682, NM(2452), SITE(55634))) / num(div_40684));
{ double i_40694 = 0.0;
for (; ({ double t85417 = (i_40694 * st4_40693); less(Value(t85417), add(get(S37_40682, NM(252), SITE(55635)), Value(1.0)), 2); }); (i_40694 = (i_40694 + 1.0))) {
{
double v_40695 = (i_40694 * st4_40693); double b_40696 = ((Jmod(i_40694, num(div_40684)) == 0.0) ? 0.0 : ((Jmod(i_40694, num(mid6_40685)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L2_40686, b_40696)) || less(Value(v_40695), from3_40691, 0))) {
continue;
}
Value a2_40697 = ({ const Value t85418 = self; ({ const Value t85419[] = {S37_40682, Value(v_40695)}; invoke(t85418, NM(1353), SITE(55636), t85419, uint32_t(2)); }); }); double C1_40698 = std::cos(num(a2_40697)); double S110_40699 = std::sin(num(a2_40697)); Value col_40700 = (truthy(({ const Value t85420 = red_40689; !truthy(t85420) ? t85420 : Value((v_40695 >= (num(get(S37_40682, NM(1067), SITE(55637))) - 1.0))); })) ? red_40689 : element(c2_40688, b_40696));
if (truthy(({ const Value t85421 = dots2_40690; !truthy(t85421) ? t85421 : Value(b_40696); }))) {
(void)({ const Value t85422 = self; ({ const Value t85423[] = {({ Value t85424 = get(S37_40682, NM(0), SITE(55638)); add(t85424, Value((C1_40698 * num(r_40683)))); }), ({ Value t85425 = get(S37_40682, NM(33), SITE(55639)); add(t85425, Value((S110_40699 * num(r_40683)))); }), element(W6_40687, b_40696), col_40700}; invoke(t85422, NM(207), SITE(55640), t85423, uint32_t(4)); }); });
} else {
{
(void)({ const Value t85426 = col_40700; set(x_40692, NM(131), t85426, SITE(55641)); t85426; });
(void)({ const Value t85427 = element(W6_40687, b_40696); set(x_40692, NM(135), t85427, SITE(55642)); t85427; });
(void)({ const Value t85428 = x_40692; invoke(t85428, NM(132), SITE(55643), nullptr, uint32_t(0)); });
(void)({ const Value t85429 = x_40692; ({ const Value t85430[] = {({ Value t85431 = get(S37_40682, NM(0), SITE(55644)); add(t85431, Value((C1_40698 * (num(r_40683) - num(element(L2_40686, b_40696)))))); }), ({ Value t85432 = get(S37_40682, NM(33), SITE(55645)); add(t85432, Value((S110_40699 * (num(r_40683) - num(element(L2_40686, b_40696)))))); })}; invoke(t85429, NM(139), SITE(55646), t85430, uint32_t(2)); }); });
(void)({ const Value t85433 = x_40692; ({ const Value t85434[] = {({ Value t85435 = get(S37_40682, NM(0), SITE(55647)); add(t85435, Value((C1_40698 * num(r_40683)))); }), ({ Value t85436 = get(S37_40682, NM(33), SITE(55648)); add(t85436, Value((S110_40699 * num(r_40683)))); })}; invoke(t85433, NM(138), SITE(55649), t85434, uint32_t(2)); }); });
(void)({ const Value t85437 = x_40692; invoke(t85437, NM(136), SITE(55650), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// pos 5389
Value w5953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40868 = c[0]; Value r_40869 = c[1]; 
return listed({({ const Value t85938 = self; ({ const Value t85939[] = {({ const Value t85940[] = {Value((num(r_40869) / num(get(S37_40868, NM(252), SITE(55973)))))}; call(G.clamp3_167, undefined, t85940, uint32_t(1)); })}; invoke(t85938, NM(76), SITE(55974), t85939, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// T 6678
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41431 = c[0]; 
double q2_41432 = Jmin(1.0, num(f3_41431));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_165 * Jpow(((q2_41432 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_41432 - 0.8)))));
}
// P 6919
Value w6093(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41541 = c[0]; Value r_41542 = c[1]; Value now3_41543 = c[2]; 
double a2_41544 = (({ double t88192 = (num(r_41542) - num(now3_41543)); (t88192 / num(get(S37_41541, NM(2452), SITE(57420)))); }) * 1.05);
return listed({Value(a2_41544), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t88193[] = {Value(a2_41544), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t88193, uint32_t(3)); }))))))});
}
// n 7558
Value w6128(const Call& c) { (void)c;     Value r_41753 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t88737[] = {Value(4.0)}; call(r_41753, undefined, t88737, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// river 9664
Value w6245(const Call& c) { (void)c;     Value K_42318 = c[0]; 
return ({ const Value t89923 = get(({ Value t89921 = get(K_42318, NM(344), SITE(58759)); element(t89921, get(K_42318, NM(345), SITE(58760))); }), NM(394), SITE(58761)); truthy(t89923) ? t89923 : get(({ Value t89922 = get(K_42318, NM(344), SITE(58762)); element(t89922, get(K_42318, NM(347), SITE(58763))); }), NM(394), SITE(58764)); });
}
// on13 10376
Value f6316(double y_42699, double u_42700, Value hue2_42701, Box* g_42695, Value css11_42686, Value mixc12_42687, Value b_42697, double k_42696, Value v_42688) { 
return ({ const Value t90817 = g_42695->v; ({ const Value t90818[] = {Value(y_42699), ({ const Value t90819[] = {({ const Value t90820[] = {b_42697, ({ const Value t90821 = hue2_42701; ({ const Value t90822[] = {Value(function(w6317, "", 1, {Value(k_42696)}, 2))}; invoke(t90821, NM(41), SITE(59287), t90822, uint32_t(1)); }); }), Value((u_42700 * num(v_42688)))}; call(mixc12_42687, undefined, t90820, uint32_t(3)); })}; call(css11_42686, undefined, t90819, uint32_t(1)); })}; invoke(t90817, NM(226), SITE(59288), t90818, uint32_t(2)); }); });
}
// function 10392
Value w6319(const Call& c) { (void)c;   const Value k_42703 = c.fn->held_()[0];  Value v_42705 = c[0]; 
return Value((num(v_42705) * num(k_42703)));
}
// function 14045
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value K_44530 = c[0]; Value i_44531 = c[1]; Value T4_44532 = c[2]; 
return ({ const Value t96346 = G.sights2_436; ({ const Value t96347[] = {K_44530, i_44531, T4_44532}; invoke(t96346, NM(2477), SITE(63009), t96347, uint32_t(3)); }); });
}
// slew 14328
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44755 = c[0]; Value r_44756 = c[1]; Value s2_44757 = c[2]; 
for (Walk t96798(listed({Value((-30.0)), Value(6.0)})); t96798.next();) { Value a2_44758 = t96798.now();
{
double d_44759 = (less(({ const Value t96799[] = {s2_44757, a2_44758}; call(G.hash_29, undefined, t96799, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_44760 = ({ Value t96801 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t96801, double(i32((num(({ const Value t96800[] = {Value(2.0)}; call(r_44756, undefined, t96800, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_44761 = (0.9 + (0.25 * num(({ const Value t96802[] = {s2_44757, a2_44758, Value(1.0)}; call(G.hash_29, undefined, t96802, uint32_t(3)); }))));
(void)({ const Value t96803 = P14_44755; ({ const Value t96804[] = {listed({listed({listed({Value((num(a2_44758) - 4.0)), Value(0.0)}), listed({Value((num(a2_44758) - 2.0)), Value(14.0)})}), listed({listed({add(a2_44758, Value(4.0)), Value(0.0)}), listed({add(a2_44758, Value(2.0)), Value(14.0)})})}), q2_44760, Value(Jmax(1.2, (1.2 * num(get(P14_44755, NM(191), SITE(63261))))))}; invoke(t96803, NM(205), SITE(63262), t96804, uint32_t(3)); }); });
(void)({ const Value t96805 = P14_44755; ({ const Value t96806[] = {Value((num(a2_44758) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_44760}; invoke(t96805, NM(204), SITE(63263), t96806, uint32_t(5)); }); });
(void)({ const Value t96807 = P14_44755; ({ const Value t96808[] = {listed({listed({add(a2_44758, Value((d_44759 * 3.0))), Value(19.0)}), listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value((19.0 + (34.0 * std::sin(u_44761))))})}), listed({listed({add(a2_44758, Value((d_44759 * 5.0))), Value(17.0)}), listed({add(a2_44758, Value((d_44759 * (3.6 + (30.0 * std::cos(u_44761)))))), Value((18.0 + (34.0 * std::sin(u_44761))))})}), Value(7.0), q2_44760, Value(0.8)}; invoke(t96807, NM(216), SITE(63264), t96808, uint32_t(5)); }); });
(void)({ const Value t96809 = P14_44755; ({ const Value t96810[] = {listed({listed({listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value((19.0 + (34.0 * std::sin(u_44761))))}), listed({add(a2_44758, Value((d_44759 * (3.0 + (30.0 * std::cos(u_44761)))))), Value(11.0)})})}), get(P14_44755, NM(196), SITE(63265)), Value(0.8)}; invoke(t96809, NM(205), SITE(63266), t96810, uint32_t(3)); }); });
}
}
(void)({ const Value t96811 = P14_44755; ({ const Value t96812[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t96811, NM(123), SITE(63267), t96812, uint32_t(8)); }); });
(void)({ const Value t96813 = P14_44755; ({ const Value t96814[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_44757, made(SHAPE(413), {Value(0.5)})}; invoke(t96813, NM(214), SITE(63268), t96814, uint32_t(10)); }); });
return undefined;
}
// function 14426
Value w6612(const Call& c) { (void)c;   const Value c2_44854 = c.fn->held_()[0];  const Value t97006 = listOf(c[0]); Value x_44859 = element(t97006, 0.0); Value y_44860 = element(t97006, 1.0); Value e_44861 = c[1]; 
return ({ const Value t97007 = c2_44854; const Value t97008 = element(t97007, (truthy(e_44861) ? TX(87) : TX(88))); ({ const Value t97009[] = {x_44859, y_44860}; call(t97008, t97007, t97009, uint32_t(2)); }); });
}
// dusk 14886
Value w6644(const Call& c) { (void)c;     Value e_44983 = c[0]; 
return Value(less(get(e_44983, NM(179), SITE(63567)), Value(0.25), 1));
}
// stripes 15349
Value w6667(const Call& c) { (void)c;     Value P14_45016 = c[0]; Value a2_45017 = c[1]; Value b_45018 = c[2]; Value w_45019 = c[3]; Value d_45020 = c[4]; Value h4_45021 = c[5]; Value n3_45022 = c[6]; Value q1_45023 = c[7]; Value q2_45024 = c[8]; 
{ double e_45025 = 0.0;
for (; less(Value(e_45025), n3_45022, 0); (e_45025 = (e_45025 + 1.0))) {
(void)({ const Value t97262 = P14_45016; ({ const Value t97263[] = {listed({listed({add(a2_45017, Value(((num(w_45019) * e_45025) / num(n3_45022)))), add(b_45018, h4_45021)}), listed({add(a2_45017, Value(((num(w_45019) * (e_45025 + 1.0)) / num(n3_45022)))), add(b_45018, h4_45021)}), listed({Value(({ double t97265 = (num(a2_45017) - num(d_45020)); (t97265 + (({ Value t97264 = add(w_45019, Value((2.0 * num(d_45020)))); (num(t97264) * (e_45025 + 1.0)); }) / num(n3_45022))); })), b_45018}), listed({Value(({ double t97267 = (num(a2_45017) - num(d_45020)); (t97267 + (({ Value t97266 = add(w_45019, Value((2.0 * num(d_45020)))); (num(t97266) * e_45025); }) / num(n3_45022))); })), b_45018})}), (truthy(double(i32(e_45025) & i32(1.0))) ? q1_45023 : q2_45024), Value(false)}; invoke(t97262, NM(203), SITE(63597), t97263, uint32_t(3)); }); });
} }
return undefined;
}
// pt 15879
Value f6714(double a2_45339, Value o_45340, Value T4_45327, Value X_45329, Value d_45330, Value K_45325, Value P14_45333) { 
const Value t98107 = listOf(({ const Value t98104 = T4_45327; ({ const Value t98105[] = {Value(({ double t98106 = (num(X_45329) - (num(d_45330) * 3.8)); (t98106 + (a2_45339 * num(d_45330))); }))}; invoke(t98104, NM(6), SITE(64117), t98105, uint32_t(1)); }); })); Value x12_45341 = element(t98107, 0.0); Value y12_45342 = element(t98107, 1.0);
(void)({ const Value t98108 = K_45325; ({ const Value t98109[] = {get(P14_45333, NM(99), SITE(64118)), x12_45341, Value((num(y12_45342) - (0.62 * num(get(T4_45327, NM(191), SITE(64119)))))), get(T4_45327, NM(191), SITE(64120)), ({ Obj* t98110 = object(9); copyInto(t98110, o_45340); t98110->put(NM(102), ({ const Value t98111 = T4_45327; ({ const Value t98112[] = {get(o_45340, NM(99), SITE(64121))}; invoke(t98111, NM(134), SITE(64122), t98112, uint32_t(1)); }); })); t98110->put(NM(103), ({ const Value t98113 = T4_45327; ({ const Value t98114[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t98113, NM(134), SITE(64123), t98114, uint32_t(1)); }); })); t98110->put(NM(105), ({ const Value t98115 = T4_45327; ({ const Value t98116[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t98115, NM(134), SITE(64124), t98116, uint32_t(1)); }); })); t98110->put(NM(116), ({ const Value t98117 = T4_45327; ({ const Value t98118[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98117, NM(134), SITE(64125), t98118, uint32_t(1)); }); })); t98110->put(NM(84), TX(847)); t98110->put(NM(85), d_45330); t98110->put(NM(195), get(T4_45327, NM(196), SITE(64126))); t98110->put(NM(94), get(K_45325, NM(94), SITE(64127))); Value{t98110}; })}; invoke(t98108, NM(1452), SITE(64128), t98109, uint32_t(5)); }); });
return undefined;
}
// function 17650
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value i_45604 = c[0]; 
double row7_45605 = Jmod(num(i_45604), 6.0); double y_45606 = (1.36 + (row7_45605 * 0.36)); double a2_45607 = ({ double t98735 = (less(i_45604, Value(6.0), 0) ? (-11.75) : (-5.05)); (t98735 + (0.3 * num(({ const Value t98734[] = {i_45604, Value(61.0)}; call(G.hash_29, undefined, t98734, uint32_t(2)); })))); }); double b_45608 = ({ double t98737 = (less(i_45604, Value(6.0), 0) ? (-5.75) : 1.05); (t98737 - (0.35 * num(({ const Value t98736[] = {i_45604, Value(62.0)}; call(G.hash_29, undefined, t98736, uint32_t(2)); })))); });
return glue({TX(2295), ({ const Value t98738 = Value(a2_45607); ({ const Value t98739[] = {Value(2.0)}; invoke(t98738, NM(145), SITE(64470), t98739, uint32_t(1)); }); }), TX(183), ({ const Value t98740 = Value((y_45606 + 0.02)); ({ const Value t98741[] = {Value(2.0)}; invoke(t98740, NM(145), SITE(64471), t98741, uint32_t(1)); }); }), TX(1501), ({ const Value t98742 = Value((a2_45607 - 0.06)); ({ const Value t98743[] = {Value(2.0)}; invoke(t98742, NM(145), SITE(64472), t98743, uint32_t(1)); }); }), TX(183), ({ const Value t98744 = Value((y_45606 + 0.18)); ({ const Value t98745[] = {Value(2.0)}; invoke(t98744, NM(145), SITE(64473), t98745, uint32_t(1)); }); }), TX(183), ({ const Value t98746 = Value(a2_45607); ({ const Value t98747[] = {Value(2.0)}; invoke(t98746, NM(145), SITE(64474), t98747, uint32_t(1)); }); }), TX(183), ({ const Value t98748 = Value((y_45606 + 0.35)); ({ const Value t98749[] = {Value(2.0)}; invoke(t98748, NM(145), SITE(64475), t98749, uint32_t(1)); }); }), TX(1751), ({ const Value t98750 = Value(b_45608); ({ const Value t98751[] = {Value(2.0)}; invoke(t98750, NM(145), SITE(64476), t98751, uint32_t(1)); }); }), TX(183), ({ const Value t98752 = Value((y_45606 + 0.32)); ({ const Value t98753[] = {Value(2.0)}; invoke(t98752, NM(145), SITE(64477), t98753, uint32_t(1)); }); }), TX(1501), ({ const Value t98754 = Value((b_45608 + 0.05)); ({ const Value t98755[] = {Value(2.0)}; invoke(t98754, NM(145), SITE(64478), t98755, uint32_t(1)); }); }), TX(183), ({ const Value t98756 = Value((y_45606 + 0.18)); ({ const Value t98757[] = {Value(2.0)}; invoke(t98756, NM(145), SITE(64479), t98757, uint32_t(1)); }); }), TX(183), ({ const Value t98758 = Value(b_45608); ({ const Value t98759[] = {Value(2.0)}; invoke(t98758, NM(145), SITE(64480), t98759, uint32_t(1)); }); }), TX(183), ({ const Value t98760 = Value((y_45606 + 0.04)); ({ const Value t98761[] = {Value(2.0)}; invoke(t98760, NM(145), SITE(64481), t98761, uint32_t(1)); }); }), TX(3404)});
}
// PANES 17674
Value w6784(const Call& c) { (void)c;     Value a2_45612 = c[0]; Value b_45613 = c[1]; Value n3_45614 = c[2]; 
return ({ const Value t98764 = ({ const Value t98762 = global(NM(126), SITE(64482)); ({ const Value t98763[] = {made(SHAPE(9), {add(n3_45614, Value(1.0))}), Value(function(w6785, "", 2, {a2_45612, b_45613, n3_45614}, 2))}; invoke(t98762, NM(127), SITE(64483), t98763, uint32_t(2)); }); }); ({ const Value t98765[] = {TX(26)}; invoke(t98764, NM(42), SITE(64484), t98765, uint32_t(1)); }); });
}
// bell 18717
Value w6835(const Call& c) { (void)c;     Value r_45780 = c[0]; 
Value q2_45781 = Value(0.0);
{ double i_45782 = 0.0;
for (; (i_45782 < 4.0); (i_45782 = (i_45782 + 1.0))) {
(void)(q2_45781 = ({ Value t99222 = q2_45781; add(t99222, call(r_45780, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_45781) - 2.0) * 1.732));
}
// function 19131
Value w6887(const Call& c) { (void)c;   const Value S37_45998 = c.fn->held_()[0]; const Value M6_45999 = c.fn->held_()[1]; const Value T4_45997 = c.fn->held_()[2];  Value o_46007 = c[0]; 
return Value(((((!truthy(get(o_46007, NM(497), SITE(65591))) && !truthy(({ const Value t99886 = S37_45998; ({ const Value t99887[] = {o_46007}; invoke(t99886, NM(10), SITE(65592), t99887, uint32_t(1)); }); }))) && !truthy(({ const Value t99888 = M6_45999; ({ const Value t99889[] = {o_46007}; invoke(t99888, NM(10), SITE(65593), t99889, uint32_t(1)); }); }))) && !equal(get(o_46007, NM(107), SITE(65594)), TX(1826))) && (f6885(o_46007, T4_45997) < 450.0)));
}
// trace 24534
Value w7200(const Call& c) { (void)c;     Value c2_47361 = c[0]; Value l_47362 = c[1]; Value t103425 = c[2]; if (t103425.undef()) t103425 = Value(0.55); Value k_47363 = t103425; 
Value n3_47364 = lengthOf(l_47362, SITE(69205)); double t_47365 = (num(k_47363) / 3.0);
(void)({ const Value t103426 = c2_47361; ({ const Value t103427[] = {element(element(l_47362, 0.0), 0.0), element(element(l_47362, 0.0), 1.0)}; invoke(t103426, NM(139), SITE(69206), t103427, uint32_t(2)); }); });
{ double i_47366 = 0.0;
for (; less(Value(i_47366), n3_47364, 0); (i_47366 = (i_47366 + 1.0))) {
{
Value p_47367 = element(l_47362, Jmod((num(add(Value(i_47366), n3_47364)) - 1.0), num(n3_47364))); Value a2_47368 = element(l_47362, i_47366); Value b_47369 = element(l_47362, Jmod((i_47366 + 1.0), num(n3_47364))); Value q2_47370 = element(l_47362, Jmod((i_47366 + 2.0), num(n3_47364)));
(void)({ const Value t103429 = c2_47361; ({ const Value t103430[] = {({ Value t103432 = element(a2_47368, 0.0); add(t103432, Value((({ Value t103431 = element(b_47369, 0.0); (num(t103431) - num(element(p_47367, 0.0))); }) * t_47365))); }), ({ Value t103434 = element(a2_47368, 1.0); add(t103434, Value((({ Value t103433 = element(b_47369, 1.0); (num(t103433) - num(element(p_47367, 1.0))); }) * t_47365))); }), Value(({ Value t103436 = element(b_47369, 0.0); (num(t103436) - (({ Value t103435 = element(q2_47370, 0.0); (num(t103435) - num(element(a2_47368, 0.0))); }) * t_47365)); })), Value(({ Value t103438 = element(b_47369, 1.0); (num(t103438) - (({ Value t103437 = element(q2_47370, 1.0); (num(t103437) - num(element(a2_47368, 1.0))); }) * t_47365)); })), element(b_47369, 0.0), element(b_47369, 1.0)}; invoke(t103429, NM(334), SITE(69207), t103430, uint32_t(6)); }); });
}
} }
(void)({ const Value t103439 = c2_47361; invoke(t103439, NM(137), SITE(69208), nullptr, uint32_t(0)); });
return undefined;
}
// ease3 26151
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value x_47781 = c[0]; Value a2_47782 = c[1]; Value b_47783 = c[2]; 
(void)(x_47781 = ({ const Value t104251[] = {Value(({ double t104252 = (num(x_47781) - num(a2_47782)); (t104252 / (num(b_47783) - num(a2_47782))); }))}; call(G.clamp4_863, undefined, t104251, uint32_t(1)); }));
return Value(({ double t104254 = ({ Value t104253 = x_47781; (num(t104253) * num(x_47781)); }); (t104254 * (3.0 - (2.0 * num(x_47781)))); }));
}
// lampOn 26889
Value w7348(const Call& c) { (void)c;     Value q2_47893 = c[0]; Value t104711 = c[1]; if (t104711.undef()) t104711 = Value(0.66); Value k_47894 = t104711; 
return listed({Value((num(element(q2_47893, 0.0)) * num(k_47894))), Value(((num(element(q2_47893, 1.0)) * num(k_47894)) * 0.9)), Value(((num(element(q2_47893, 2.0)) * num(k_47894)) * 0.74))});
}
// oddPet 27910
Value w7438(const Call& c) { (void)c;     Value kind3_48247 = c[0]; Value t106107 = c[1]; if (t106107.undef()) t106107 = Value(object()); Value o_48248 = t106107; 
return Value(function(w7439, "", 1, {o_48248, kind3_48247}, 0));
}
// function 32593
static Sleeper g7535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48523 = c[0]; 
Value L2_48524 = get(get(S37_48523, NM(907), SITE(72682)), NM(62), SITE(72683)); Value k_48525 = (equal(L2_48524, TX(10)) ? TX(978) : (equal(L2_48524, TX(57)) ? TX(852) : (equal(L2_48524, TX(58)) ? TX(1009) : (truthy(({ const Value t107878 = S37_48523; ({ const Value t107879[] = {Value(0.5)}; invoke(t107878, NM(571), SITE(72684), t107879, uint32_t(1)); }); })) ? TX(6233) : TX(6234))))); bool walks_48526 = equal(k_48525, TX(1009)); Value n3_48527 = ({ const Value t107880 = S37_48523; ({ const Value t107881[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t107880, NM(887), SITE(72685), t107881, uint32_t(3)); }); }); Value l_48528 = Value(array()); Value c2_48529 = ({ const Value t107882 = S37_48523; ({ const Value t107883[] = {TX(675), get(S37_48523, NM(0), SITE(72686)), get(S37_48523, NM(74), SITE(72687)), Value(30.0)}; invoke(t107882, NM(901), SITE(72688), t107883, uint32_t(4)); }); }); Value side7_48530 = ({ const Value t107884 = S37_48523; ({ const Value t107885[] = {Value((-1.0)), Value(1.0)}; invoke(t107884, NM(887), SITE(72689), t107885, uint32_t(2)); }); });
(void)({ c2_48529; undefined; });
{ double i_48534 = 0.0;
for (; less(Value(i_48534), n3_48527, 0); (i_48534 = (i_48534 + 1.0))) {
(void)({ const Value t107887 = l_48528; ({ const Value t107888[] = {({ const Value t107889 = S37_48523; ({ const Value t107890[] = {k_48525, null, made(SHAPE(1302), {(walks_48526 ? (less(side7_48530, Value(0.0), 1) ? Value(({ double t107891 = (num(element(get(S37_48523, NM(288), SITE(72690)), 0.0)) - 1.0); (t107891 - (i_48534 * 0.6)); })) : ({ Value t107892 = add(element(get(S37_48523, NM(288), SITE(72691)), 1.0), Value(1.0)); add(t107892, Value((i_48534 * 0.6))); })) : Value(({ Value t107893 = get(S37_48523, NM(0), SITE(72692)); (num(t107893) - (num(side7_48530) * (9.0 + (i_48534 * 1.3)))); }))), ({ Value t107896 = get(S37_48523, NM(74), SITE(72693)); add(t107896, ({ const Value t107894 = S37_48523; ({ const Value t107895[] = {Value((-0.3)), Value(0.3)}; invoke(t107894, NM(86), SITE(72694), t107895, uint32_t(2)); }); })); }), (walks_48526 ? Value(0.0) : ({ const Value t107897 = S37_48523; ({ const Value t107898[] = {Value(4.0), Value(6.0)}; invoke(t107897, NM(86), SITE(72695), t107898, uint32_t(2)); }); })), (equal(k_48525, TX(6234)) ? ({ const Value t107899 = S37_48523; ({ const Value t107900[] = {Value(1.15), Value(1.3)}; invoke(t107899, NM(86), SITE(72696), t107900, uint32_t(2)); }); }) : Value(1.0)), side7_48530})}; invoke(t107889, NM(889), SITE(72697), t107890, uint32_t(3)); }); })}; invoke(t107887, NM(5), SITE(72698), t107888, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t107901 = S37_48523; ({ Arr* t107902 = array(1); spread(t107902, ({ const Value t107903 = l_48528; ({ const Value t107904[] = {Value(function(w7536, "", 2, {S37_48523, n3_48527, Value(walks_48526)}, 2))}; invoke(t107903, NM(41), SITE(72699), t107904, uint32_t(1)); }); })); const Value t107902r = invoke(t107901, NM(232), SITE(72700), t107902->a, uint32_t(t107902->n)); keep(t107902); t107902r; }); })});
Value jobs_48531 = ({ const Value t107905 = l_48528; ({ const Value t107906[] = {Value(function(w7538, "", 1, {S37_48523}, 2))}; invoke(t107905, NM(41), SITE(72701), t107906, uint32_t(1)); }); });
Value q2_48532 = ({ const Value t107907 = jobs_48531; ({ const Value t107908[] = {Value(function(w7540, "", 1, {S37_48523}, 2))}; invoke(t107907, NM(41), SITE(72702), t107908, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107909 = S37_48523; ({ const Value t107910[] = {Value(function(w7541, "", 0, {q2_48532, S37_48523}, 2)), Value(40.0)}; invoke(t107909, NM(903), SITE(72703), t107910, uint32_t(2)); }); })});
for (Walk t107911(q2_48532); t107911.next();) { Value j_48542 = t107911.now();
(void)({ const bool t107912 = true; set(j_48542, NM(825), Value(t107912), SITE(72704)); t107912; });
}
Value to_48533 = ({ const Value t107913 = S37_48523; ({ const Value t107914[] = {Value((-1.0)), Value(1.0)}; invoke(t107913, NM(887), SITE(72705), t107914, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107915 = S37_48523; ({ Arr* t107916 = array(1); spread(t107916, ({ const Value t107917 = l_48528; ({ const Value t107918[] = {Value(function(w7543, "", 2, {S37_48523, Value(walks_48526), to_48533}, 2))}; invoke(t107917, NM(41), SITE(72706), t107918, uint32_t(1)); }); })); const Value t107916r = invoke(t107915, NM(232), SITE(72707), t107916->a, uint32_t(t107916->n)); keep(t107916); t107916r; }); })});
co_return undefined;
}
Value w7535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 33720
static Sleeper g7593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_48706 = c[0]; Value t108751 = c[1]; if (t108751.undef()) t108751 = Value(2.0); Value secs_48707 = t108751; Value t108752 = c[2]; if (t108752.undef()) t108752 = Value(object()); Value o_48708 = t108752; 
if (truthy(({ const bool t108753 = !truthy(get(self, NM(404), SITE(73338))); !t108753 ? Value(t108753) : get(get(self, NM(839), SITE(73339)), NM(885), SITE(73340)); }))) {
{
if (truthy(({ const Value t108754 = G.NOAIR_984; ({ const Value t108755[] = {pose3_48706}; invoke(t108754, NM(10), SITE(73341), t108755, uint32_t(1)); }); }))) {
{
(void)(pose3_48706 = TX(47));
(void)(o_48708 = ({ Obj* t108756 = object(2); copyInto(t108756, o_48708); t108756->put(NM(10), ({ 0.0; undefined; })); Value{t108756}; }));
}
} else {
(void)(pose3_48706 = ({ const Value t108758 = ({ Value t108757 = G.SIP_985; element(t108757, pose3_48706); }); truthy(t108758) ? t108758 : pose3_48706; }));
}
}
}
const Value t108759 = o_48708; needObject(t108759); Value dir_48709 = get(t108759, NM(85), SITE(73342)); Value t108760 = get(t108759, NM(929), SITE(73343)); if (t108760.undef()) t108760 = Value(90.0); Value most_48710 = t108760; Value more7_48711 = restOf(t108759, {NM(85), NM(929)});
if ((equal(pose3_48706, TX(656)) && equal(get(o_48708, NM(10), SITE(73344)), TX(671)))) {
(void)({ const Value t108761 = get(self, NM(616), SITE(73345)); ({ const Value t108762[] = {TX(4128), Value((-30.0)), self, Value(0.8)}; invoke(t108761, NM(870), SITE(73346), t108762, uint32_t(4)); }); });
}
if (truthy(dir_48709)) {
(void)({ const Value t108763 = dir_48709; set(self, NM(85), t108763, SITE(73347)); t108763; });
}
if (({ Value t108764 = get(self, NM(84), SITE(73348)); !equal(t108764, pose3_48706); })) {
(void)({ const double t108765 = 0.0; set(self, NM(93), Value(t108765), SITE(73349)); t108765; });
}
(void)({ const Value t108766 = pose3_48706; set(self, NM(84), t108766, SITE(73350)); t108766; });
Value was_48712 = Value(object());
for (Keys t108767(more7_48711); t108767.next();) { Value k_48714 = t108767.now();
{
(void)({ const Value t108768 = element(self, k_48714); put(was_48712, k_48714, t108768); t108768; });
(void)({ const Value t108769 = element(more7_48711, k_48714); put(self, k_48714, t108769); t108769; });
}
}
Value t_48713 = Value(0.0);
while ((equal(Value(kindOf(secs_48707)), TX(96)) ? (!truthy(call(secs_48707, undefined, nullptr, uint32_t(0))) && less(t_48713, most_48710, 0)) : less(t_48713, secs_48707, 0))) {
(void)(t_48713 = ({ Value t108770 = t_48713; add(t108770, (co_await Rest{undefined})); }));
}
(void)({ const Value t108771 = global(NM(2), SITE(73351)); ({ const Value t108772[] = {self, was_48712}; invoke(t108771, NM(400), SITE(73352), t108772, uint32_t(2)); }); });
if (!truthy(get(o_48708, NM(882), SITE(73353)))) {
{
(void)({ const Value t108774 = ({ const Value t108773 = get(self, NM(433), SITE(73354)); truthy(t108773) ? t108773 : TX(48); }); set(self, NM(84), t108774, SITE(73355)); t108774; });
(void)({ const double t108775 = 0.0; set(self, NM(93), Value(t108775), SITE(73356)); t108775; });
}
}
co_return undefined;
}
Value w7593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 34406
Value w7687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_48990 = c[0]; Value only2_48991 = c[1]; 
Value H5_48992 = get(self, NM(1784), SITE(74259)); Value all6_48993 = ({ const Value t109750 = G.PLAYS_936; ({ const Value t109751[] = {Value(function(w7688, "", 1, {r_48990, only2_48991, self}, 2))}; invoke(t109750, NM(4), SITE(74260), t109751, uint32_t(1)); }); }); Value known4_48994 = ({ const Value t109752 = all6_48993; ({ const Value t109753[] = {Value(function(w7690, "", 1, {H5_48992}, 2))}; invoke(t109752, NM(4), SITE(74261), t109753, uint32_t(1)); }); }); Value base9_48995 = (truthy(lengthOf(known4_48994, SITE(74263))) ? ({ Arr* t109754 = array(1); spread(t109754, ({ const Value t109755 = known4_48994; ({ const Value t109756[] = {Value(function(w7691, "", 1, {H5_48992}, 2))}; invoke(t109755, NM(41), SITE(74262), t109756, uint32_t(1)); }); })); const Value t109754r = call(G.min8_973, undefined, t109754->a, uint32_t(t109754->n)); keep(t109754); t109754r; }) : Value(0.0)); Value L2_48996 = ({ const Value t109759 = ({ const Value t109757 = all6_48993; ({ const Value t109758[] = {Value(function(w7692, "", 1, {H5_48992, base9_48995}, 2))}; invoke(t109757, NM(41), SITE(74264), t109758, uint32_t(1)); }); }); ({ const Value t109760[] = {Value(function(w7693, "", 2, {}, 2))}; invoke(t109759, NM(21), SITE(74265), t109760, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_48996, SITE(74266)))) {
return null;
}
Value few_48997 = ({ const Value t109761 = L2_48996; ({ const Value t109762[] = {Value(function(w7694, "", 1, {L2_48996}, 2))}; invoke(t109761, NM(4), SITE(74267), t109762, uint32_t(1)); }); }); Value late_48998 = ({ const Value t109763[] = {({ const Value t109769 = ({ const Value t109767 = ({ const Value t109765 = ({ Arr* t109764 = array(1); spread(t109764, L2_48996); Value{t109764}; }); ({ const Value t109766[] = {Value(function(w7695, "", 1, {}, 2))}; invoke(t109765, NM(4), SITE(74268), t109766, uint32_t(1)); }); }); ({ const Value t109768[] = {Value(function(w7696, "", 2, {}, 2))}; invoke(t109767, NM(21), SITE(74269), t109768, uint32_t(1)); }); }); ({ const Value t109770[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_48996, SITE(74270))) * 0.55)) | i32(0.0)))}; invoke(t109769, NM(187), SITE(74271), t109770, uint32_t(2)); }); })}; construct(global(NM(428), SITE(74272)), t109763, uint32_t(1)); }); Value F6_48999 = ({ const Value t109771 = few_48997; ({ const Value t109772[] = {Value(function(w7697, "", 1, {late_48998}, 2))}; invoke(t109771, NM(4), SITE(74273), t109772, uint32_t(1)); }); }); Value from3_49000 = (truthy(lengthOf(F6_48999, SITE(74274))) ? F6_48999 : few_48997);
Value like_49001 = Value(function(w7698, "like", 1, {self}, 2));
if (!truthy(only2_48991)) {
(void)({ const Value t109773 = from3_49000; ({ const Value t109774[] = {Value(function(w7699, "", 2, {like_49001}, 2))}; invoke(t109773, NM(21), SITE(74275), t109774, uint32_t(1)); }); });
}
{ double n3_49019 = 0.0;
for (; truthy(({ const bool t109776 = (n3_49019 < 6.0); !t109776 ? Value(t109776) : lengthOf(from3_49000, SITE(74276)); })); (n3_49019 = (n3_49019 + 1.0))) {
{
const Value t109782 = listOf(({ const Value t109777 = from3_49000; ({ const Value t109778[] = {Value(double(i32(({ Value t109781 = (truthy(only2_48991) ? ({ const Value t109779 = self; invoke(t109779, NM(1274), SITE(74277), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t109780 = self; invoke(t109780, NM(1274), SITE(74278), nullptr, uint32_t(0)); })), 1.7))); (num(t109781) * num(lengthOf(from3_49000, SITE(74279)))); })) | i32(0.0))), Value(1.0)}; invoke(t109777, NM(284), SITE(74280), t109778, uint32_t(2)); }); })); Value q2_49020 = element(t109782, 0.0); Value spot6_49021 = ({ const Value t109783 = self; ({ const Value t109784[] = {get(q2_49020, NM(571), SITE(74281))}; invoke(t109783, NM(794), SITE(74282), t109784, uint32_t(1)); }); });
if (!truthy(spot6_49021)) {
continue;
}
(void)({ Value t109788 = get(get(q2_49020, NM(571), SITE(74286)), NM(1), SITE(74287)); ({ const Value t109787 = listed({add(element(get(q2_49020, NM(155), SITE(74283)), 0.0), Value(1.0)), ({ const Value t109786 = add(({ const Value t109785 = get(H5_48992, NM(6), SITE(74284)); truthy(t109785) ? t109785 : Value(0.0); }), Value(1.0)); set(H5_48992, NM(6), t109786, SITE(74285)); t109786; })}); put(H5_48992, t109788, t109787); t109787; }); });
(void)({ Value t109790; t109790 = ({ const Value t109791 = self; const Value t109792 = get(t109791, NM(2650), SITE(74288)); if (t109792.none()) goto L109789; ({ const Value t109793[] = {H5_48992}; call(t109792, t109791, t109793, uint32_t(1)); }); }); L109789: t109790; });
return ({ Obj* t109794 = object(2); copyInto(t109794, get(q2_49020, NM(571), SITE(74289))); t109794->put(NM(794), spot6_49021); Value{t109794}; });
}
} }
return null;
}
// pen2 34650
Value w7744(const Call& c) { (void)c;     Value K_49184 = c[0]; Value a2_49185 = c[1]; Value x_49186 = c[2]; Value y_49187 = c[3]; Value m3_49188 = c[4]; Value line8_49189 = c[5]; 
Value c2_49190 = get(K_49184, NM(99), SITE(74655)); Value d_49191 = ({ const Value t110199 = get(a2_49185, NM(85), SITE(74656)); truthy(t110199) ? t110199 : Value(1.0); }); Value X_49192 = Value(function(w7745, "X", 1, {x_49186, m3_49188, d_49191}, 2)); Value Y_49193 = Value(function(w7746, "Y", 1, {y_49187, m3_49188}, 2));
return made(SHAPE(1343), {c2_49190, X_49192, Y_49193, m3_49188, Value(function(w7747, "box", 5, {c2_49190, X_49192, Y_49193, m3_49188, line8_49189, x_49186, d_49191, y_49187}, 0)), Value(function(w7748, "poly", 2, {c2_49190, X_49192, Y_49193, line8_49189, x_49186, m3_49188, d_49191, y_49187}, 0)), Value(function(w7750, "disc", 4, {c2_49190, X_49192, Y_49193, m3_49188, line8_49189, x_49186, d_49191, y_49187}, 0)), Value(function(w7751, "line", 2, {c2_49190, X_49192, Y_49193, m3_49188, x_49186, d_49191, y_49187}, 0)), Value(function(w7753, "oval", 5, {c2_49190, X_49192, Y_49193, m3_49188, x_49186, d_49191, y_49187}, 0))});
}
// foldtable 34802
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value K_49345 = c[0]; Value a2_49346 = c[1]; Value x_49347 = c[2]; Value y_49348 = c[3]; Value m3_49349 = c[4]; Value t_49350 = c[5]; Value line8_49351 = c[6]; 
Value P14_49352 = ({ const Value t110418[] = {K_49345, a2_49346, x_49347, y_49348, m3_49349, line8_49351}; call(G.pen2_997, undefined, t110418, uint32_t(6)); });
(void)({ const Value t110419 = P14_49352; ({ const Value t110420[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t110421[] = {TX(6298)}; call(t_49350, undefined, t110421, uint32_t(1)); })}; invoke(t110419, NM(204), SITE(74761), t110420, uint32_t(5)); }); });
(void)({ const Value t110422 = P14_49352; ({ const Value t110423[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110424[] = {TX(376)}; call(t_49350, undefined, t110424, uint32_t(1)); })}; invoke(t110422, NM(195), SITE(74762), t110423, uint32_t(2)); }); });
(void)({ const Value t110425 = P14_49352; ({ const Value t110426[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t110427[] = {TX(376)}; call(t_49350, undefined, t110427, uint32_t(1)); })}; invoke(t110425, NM(195), SITE(74763), t110426, uint32_t(2)); }); });
for (Walk t110428(listed({listed({Value((-0.3)), TX(6296), Value(0.07)}), listed({Value((-0.08)), TX(412), Value(0.12)}), listed({Value(0.16), TX(68), Value(0.16)})})); t110428.next();) { const Value t110429 = listOf(t110428.now()); Value u_49353 = element(t110429, 0.0); Value q2_49354 = element(t110429, 1.0); Value h4_49355 = element(t110429, 2.0);
(void)({ const Value t110430 = P14_49352; ({ const Value t110431[] = {u_49353, Value(0.7), Value(0.11), h4_49355, ({ const Value t110432[] = {q2_49354}; call(t_49350, undefined, t110432, uint32_t(1)); })}; invoke(t110430, NM(204), SITE(74764), t110431, uint32_t(5)); }); });
}
return undefined;
}
// cone 34868
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_49481 = c[0]; Value a2_49482 = c[1]; Value x_49483 = c[2]; Value y_49484 = c[3]; Value m3_49485 = c[4]; Value t_49486 = c[5]; Value line8_49487 = c[6]; 
return ({ const Value t110542 = ({ const Value t110541[] = {K_49481, a2_49482, x_49483, y_49484, m3_49485, line8_49487}; call(G.pen2_997, undefined, t110541, uint32_t(6)); }); ({ const Value t110543[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t110544[] = {TX(6304)}; call(t_49486, undefined, t110544, uint32_t(1)); })}; invoke(t110542, NM(242), SITE(74807), t110543, uint32_t(2)); }); });
}
// cart 34967
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value K_49602 = c[0]; Value a2_49603 = c[1]; Value x_49604 = c[2]; Value y_49605 = c[3]; Value m3_49606 = c[4]; Value t_49607 = c[5]; Value line8_49608 = c[6]; 
Value P14_49609 = ({ const Value t110724[] = {K_49602, a2_49603, x_49604, y_49605, m3_49606, line8_49608}; call(G.pen2_997, undefined, t110724, uint32_t(6)); }); Value q2_49610 = ({ const Value t110725[] = {({ const Value t110726 = get(a2_49603, NM(121), SITE(74891)); truthy(t110726) ? t110726 : TX(819); })}; call(t_49607, undefined, t110725, uint32_t(1)); });
(void)({ const Value t110727[] = {P14_49609, t_49607, Value((-0.6)), Value(0.24)}; call(G.wheel2_998, undefined, t110727, uint32_t(4)); });
(void)({ const Value t110728[] = {P14_49609, t_49607, Value(0.6), Value(0.24)}; call(G.wheel2_998, undefined, t110728, uint32_t(4)); });
(void)({ const Value t110729 = P14_49609; ({ const Value t110730[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t110731[] = {TX(386)}; call(t_49607, undefined, t110731, uint32_t(1)); })}; invoke(t110729, NM(204), SITE(74892), t110730, uint32_t(5)); }); });
(void)({ const Value t110732 = P14_49609; ({ const Value t110733[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_49610, Value(false)}; invoke(t110732, NM(204), SITE(74893), t110733, uint32_t(6)); }); });
(void)({ const Value t110734 = P14_49609; ({ const Value t110735[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t110736[] = {TX(69)}; call(t_49607, undefined, t110736, uint32_t(1)); })}; invoke(t110734, NM(195), SITE(74894), t110735, uint32_t(2)); }); });
(void)({ const Value t110737 = P14_49609; ({ const Value t110738[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t110739[] = {TX(69)}; call(t_49607, undefined, t110739, uint32_t(1)); })}; invoke(t110737, NM(195), SITE(74895), t110738, uint32_t(2)); }); });
(void)({ const Value t110740 = P14_49609; ({ const Value t110741[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_49610}; invoke(t110740, NM(242), SITE(74896), t110741, uint32_t(2)); }); });
{ double i_49611 = 0.0;
for (; (i_49611 < 4.0); (i_49611 = (i_49611 + 1.0))) {
(void)({ const Value t110743 = P14_49609; ({ const Value t110744[] = {Value(((-0.92) + (i_49611 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t110745[] = {TX(974)}; call(t_49607, undefined, t110745, uint32_t(1)); }), Value(false)}; invoke(t110743, NM(204), SITE(74897), t110744, uint32_t(6)); }); });
} }
{ double i_49612 = 0.0;
for (; (i_49612 < 6.0); (i_49612 = (i_49612 + 1.0))) {
(void)({ const Value t110747 = P14_49609; ({ const Value t110748[] = {Value(((-0.65) + (i_49612 * 0.22))), Value(1.0), Value(0.07), ({ const Value t110749[] = {(truthy(get(a2_49603, NM(880), SITE(74901))) ? ({ Value t110751 = get(a2_49603, NM(880), SITE(74898)); element(t110751, ({ double t110750 = i_49612; Jmod(t110750, num(lengthOf(get(a2_49603, NM(880), SITE(74899)), SITE(74900)))); })); }) : ({ Value t110752 = listed({TX(388), TX(390)}); element(t110752, double(i32(i_49612) & i32(1.0))); }))}; call(t_49607, undefined, t110749, uint32_t(1)); }), Value(false)}; invoke(t110747, NM(207), SITE(74902), t110748, uint32_t(5)); }); });
} }
if (truthy(get(a2_49603, NM(879), SITE(74903)))) {
{
(void)({ const Value t110753 = get(K_49602, NM(99), SITE(74904)); invoke(t110753, NM(54), SITE(74905), nullptr, uint32_t(0)); });
{ double i_49613 = 0.0;
for (; (i_49613 < 4.0); (i_49613 = (i_49613 + 1.0))) {
{
Value u_49614 = ({ Value t110755 = get(K_49602, NM(94), SITE(74906)); f45(t110755, 0.35, i_49613, Value(4.0), undefined); });
(void)({ Value t110757 = get(K_49602, NM(99), SITE(74907)); ({ const double t110756 = (0.28 * (1.0 - num(u_49614))); set(t110757, NM(151), Value(t110756), SITE(74908)); t110756; }); });
(void)({ const Value t110758 = P14_49609; ({ const Value t110759[] = {Value((0.1 + (0.15 * std::sin(({ double t110760 = (num(u_49614) * 6.0); (t110760 + i_49613); }))))), Value((1.1 + (num(u_49614) * 1.1))), Value((0.08 + (0.16 * num(u_49614)))), ({ const Value t110761[] = {TX(6310)}; call(t_49607, undefined, t110761, uint32_t(1)); }), Value(false)}; invoke(t110758, NM(207), SITE(74909), t110759, uint32_t(5)); }); });
}
} }
(void)({ const Value t110762 = get(K_49602, NM(99), SITE(74910)); invoke(t110762, NM(61), SITE(74911), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_49603, NM(60), SITE(74912)))) {
{
(void)({ Value t110767 = get(P14_49609, NM(99), SITE(74914)); ({ const Value t110766 = ({ const Value t110763 = K_49602; ({ const Value t110764[] = {({ const Value t110765[] = {Value(7.0), Value((0.22 * num(m3_49606)))}; call(G.max8_974, undefined, t110765, uint32_t(2)); }), Value(700.0)}; invoke(t110763, NM(247), SITE(74913), t110764, uint32_t(2)); }); }); set(t110767, NM(48), t110766, SITE(74915)); t110766; }); });
(void)({ const Value t110768 = TX(34); set(get(P14_49609, NM(99), SITE(74916)), NM(52), t110768, SITE(74917)); t110768; });
(void)({ Value t110771 = get(P14_49609, NM(99), SITE(74918)); ({ const Value t110770 = ({ const Value t110769[] = {TX(951)}; call(t_49607, undefined, t110769, uint32_t(1)); }); set(t110771, NM(49), t110770, SITE(74919)); t110770; }); });
(void)({ const Value t110772 = get(P14_49609, NM(99), SITE(74920)); ({ const Value t110773[] = {get(a2_49603, NM(60), SITE(74921)), ({ const Value t110774 = P14_49609; ({ const Value t110775[] = {Value(0.0)}; invoke(t110774, NM(76), SITE(74922), t110775, uint32_t(1)); }); }), ({ const Value t110776 = P14_49609; ({ const Value t110777[] = {Value(0.62)}; invoke(t110776, NM(198), SITE(74923), t110777, uint32_t(1)); }); })}; invoke(t110772, NM(53), SITE(74924), t110773, uint32_t(3)); }); });
(void)({ const Value t110778 = TX(35); set(get(P14_49609, NM(99), SITE(74925)), NM(52), t110778, SITE(74926)); t110778; });
}
}
return undefined;
}
// function 37932
Value w7906(const Call& c) { (void)c;   const Value g_50207 = c.fn->held_()[0];  const Value t112203 = listOf(c[0]); Value c2_50208 = element(t112203, 0.0); Value p_50209 = element(t112203, 1.0); 
return ({ const Value t112204 = g_50207; ({ const Value t112205[] = {p_50209, c2_50208}; invoke(t112204, NM(226), SITE(76023), t112205, uint32_t(2)); }); });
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
// by2 43204
Value f8013(Value f3_50626, Value l_50624) { 
return ({ const Value t113081 = l_50624; ({ const Value t113082[] = {f3_50626}; invoke(t113081, NM(4), SITE(76606), t113082, uint32_t(1)); }); });
}
// function 43279
Value w8039(const Call& c) { (void)c;   const Value o_50712 = c.fn->held_()[0]; const Value u_50719 = c.fn->held_()[1];   
return add(add(o_50712, u_50719), Value(0.2));
}
// function 43323
Value w8053(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_50777 = c.fn->held_()[0]; const Value j_50725 = c.fn->held_()[1]; Box* i_50781 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_50782 = c[0]; 
return ({ const Value t113409[] = {get(self, NM(72), SITE(76806)), add(Value(({ double t113410 = (G.SALT_1147 + 100.0); (t113410 + (num(e_50777) * 12.0)); })), q2_50782), j_50725, i_50781->v}; call(G.hash_29, undefined, t113409, uint32_t(4)); });
}
// function 43436
Value w8068(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value soil_50820 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50880 = c[0]; 
double X_50881 = (S03_50729 + ({ Value t113601 = ({ const Value t113600[] = {Value(0.0)}; call(h4_50880, undefined, t113600, uint32_t(1)); }); (num(t113601) * G.CELL7_1145); })); double l_50882 = (2.5 + (9.0 * Jpow(num(({ const Value t113602[] = {Value(1.0)}; call(h4_50880, undefined, t113602, uint32_t(1)); })), 1.5))); double side7_50883 = (less(({ const Value t113603[] = {Value(2.0)}; call(h4_50880, undefined, t113603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_50884 = (0.16 + (0.36 * num(({ const Value t113604[] = {Value(3.0)}; call(h4_50880, undefined, t113604, uint32_t(1)); }))));
if (truthy(f8057(Value(X_50881), Value((X_50881 + l_50882)), free4_50737, N8_50730))) {
(void)({ const Value t113605 = self; ({ const Value t113606[] = {Value(X_50881), Value(l_50882), Value(d_50884), Value(side7_50883), near11_50738, far6_50739, j_50725, ({ const Value t113607[] = {Value(4.0)}; call(h4_50880, undefined, t113607, uint32_t(1)); }), Value(function(w8069, "", 1, {area5_50735, soil_50820, out7_50726}, 2))}; invoke(t113605, NM(2661), SITE(76839), t113606, uint32_t(9)); }); });
}
return undefined;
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
// paper 46750
Value w8266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52179 = c[0]; Value e_52180 = c[1]; Value c2_52181 = c[2]; Value P14_52182 = c[3]; Value t_52183 = c[4]; 
(void)({ const Value t116340 = ({ const Value t116339[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_52182, undefined, t116339, uint32_t(1)); }); set(c2_52181, NM(49), t116340, SITE(78580)); t116340; });
{ double i_52184 = 0.0;
for (; (i_52184 < 3.0); (i_52184 = (i_52184 + 1.0))) {
{
double a2_52185 = ({ double t116342 = (num(t_52183) * (5.0 + i_52184)); (t116342 + (i_52184 * 2.0)); }); double x_52186 = (((-i_52184) * 1.1) + (0.4 * std::sin((a2_52185 * 0.5)))); double y_52187 = (0.5 * std::sin(((a2_52185 * 0.7) + i_52184)));
(void)({ const Value t116343 = c2_52181; invoke(t116343, NM(132), SITE(78581), nullptr, uint32_t(0)); });
(void)({ const Value t116344 = c2_52181; ({ const Value t116345[] = {Value((x_52186 - (0.24 * std::cos(a2_52185)))), Value((y_52187 - 0.15))}; invoke(t116344, NM(139), SITE(78582), t116345, uint32_t(2)); }); });
(void)({ const Value t116346 = c2_52181; ({ const Value t116347[] = {Value((x_52186 + (0.24 * std::cos(a2_52185)))), Value(((y_52187 - 0.15) + (0.2 * std::sin(a2_52185))))}; invoke(t116346, NM(138), SITE(78583), t116347, uint32_t(2)); }); });
(void)({ const Value t116348 = c2_52181; ({ const Value t116349[] = {Value((x_52186 + (0.2 * std::cos(a2_52185)))), Value((y_52187 + 0.2))}; invoke(t116348, NM(138), SITE(78584), t116349, uint32_t(2)); }); });
(void)({ const Value t116350 = c2_52181; ({ const Value t116351[] = {Value((x_52186 - (0.24 * std::cos(a2_52185)))), Value(((y_52187 + 0.16) - (0.2 * std::sin(a2_52185))))}; invoke(t116350, NM(138), SITE(78585), t116351, uint32_t(2)); }); });
(void)({ const Value t116352 = c2_52181; invoke(t116352, NM(137), SITE(78586), nullptr, uint32_t(0)); });
(void)({ const Value t116353 = c2_52181; invoke(t116353, NM(134), SITE(78587), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// gnome 46864
Value w8273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52224 = c[0]; Value e_52225 = c[1]; Value c2_52226 = c[2]; Value P14_52227 = c[3]; Value t_52228 = c[4]; 
(void)({ const Value t116504 = c2_52226; ({ const Value t116505[] = {Value((0.16 * std::sin((num(t_52228) * 1.6))))}; invoke(t116504, NM(526), SITE(78680), t116505, uint32_t(1)); }); });
(void)({ const Value t116506 = self; ({ const Value t116507[] = {c2_52226, P14_52227, Value(0.0), Value(1.25)}; invoke(t116506, NM(2717), SITE(78681), t116507, uint32_t(4)); }); });
return undefined;
}
// draw 46928
Value w8279(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_52244 = c.fn->held_()[0]; const Value y_52249 = c.fn->held_()[1]; const Value x_52250 = c.fn->held_()[2]; const double m3_52251 = num(c.fn->held_()[3]);   
return ({ const Value t116611 = self; ({ const Value t116612[] = {K_52244, y_52249, x_52250, Value(m3_52251)}; invoke(t116611, NM(2718), SITE(78779), t116612, uint32_t(4)); }); });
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
// function 48010
Value w8368(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_52894 = c.fn->held_()[0]; const Value x_52928 = c.fn->held_()[1]; const Value o_52925 = c.fn->held_()[2]; const double m3_52927 = num(c.fn->held_()[3]); const Value PY_52902 = c.fn->held_()[4]; const Value world_52903 = c.fn->held_()[5]; const Value z_52926 = c.fn->held_()[6];   
return ({ const Value t118271 = self; ({ const Value t118272[] = {K_52894, add(x_52928, Value(((({ Value t118273 = get(o_52925, NM(85), SITE(80153)); (num(t118273) * num(get(o_52925, NM(11), SITE(80154)))); }) * 0.46) * m3_52927))), Value((num(x_52928) - ((({ Value t118274 = get(o_52925, NM(85), SITE(80155)); (num(t118274) * num(get(o_52925, NM(11), SITE(80156)))); }) * 0.46) * m3_52927))), ({ const Value t118275[] = {({ const Value t118276 = world_52903; ({ const Value t118277[] = {get(o_52925, NM(81), SITE(80157))}; invoke(t118276, NM(338), SITE(80158), t118277, uint32_t(1)); }); }), z_52926}; call(PY_52902, undefined, t118275, uint32_t(2)); }), Value(m3_52927)}; invoke(t118271, NM(1068), SITE(80159), t118272, uint32_t(5)); }); });
}
// function 49728
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53883 = c[0]; 
return ({ const Value t119933[] = {s2_53883, Value(0.5)}; call(G.branches_1409, undefined, t119933, uint32_t(2)); });
}
// function 55086
Value w8641(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54810 = c.fn->held_()[0];  Value K_54811 = c[0]; Value l_54812 = c[1]; Value T4_54813 = c[2]; 
for (Walk t122381(l_54812); t122381.next();) { Value p_54814 = t122381.now();
{
Value P14_54815 = ({ const Value t122382 = global(NM(2), SITE(82767)); ({ const Value t122383[] = {f89(K_54811, made(SHAPE(29), {get(p_54814, NM(0), SITE(82768)), get(p_54814, NM(33), SITE(82769)), get(T4_54813, NM(191), SITE(82770)), ({ const Value t122384[] = {K_54811, get(T4_54813, NM(74), SITE(82771))}; call(G.near23_1502, undefined, t122384, uint32_t(2)); }), get(T4_54813, NM(196), SITE(82772)), get(T4_54813, NM(97), SITE(82773))}), undefined), made(SHAPE(399), {K_54811})}; invoke(t122382, NM(400), SITE(82774), t122383, uint32_t(2)); }); });
(void)({ const Value t122385[] = {P14_54815, p_54814, T4_54813}; call(f3_54810, undefined, t122385, uint32_t(3)); });
}
}
return undefined;
}
// function 55619
Value w8695(const Call& c) { (void)c;     Value e_54999 = c[0]; 
return Value(less(get(get(e_54999, NM(91), SITE(83031)), NM(338), SITE(83032)), Value(1700.0), 0));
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
// verse 57960
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value K_56125 = c[0]; Value q2_56126 = c[1]; Value T4_56127 = c[2]; 
Value l_56128 = ({ Value t125733 = G.VERSE_1612; element(t125733, ({ Value t125732 = get(q2_56126, NM(78), SITE(84887)); Jmod(num(t125732), num(lengthOf(G.VERSE_1612, SITE(84888)))); })); }); double dir_56129 = 1.0;
{ double j_56130 = 0.0;
for (; (j_56130 < 5.0); (j_56130 = (j_56130 + 1.0))) {
{
Value X_56131 = ({ Value t125735 = get(q2_56126, NM(81), SITE(84889)); add(t125735, Value(((dir_56129 * j_56130) * 17.0))); }); const Value t125738 = listOf(({ const Value t125736 = T4_56127; ({ const Value t125737[] = {X_56131}; invoke(t125736, NM(6), SITE(84890), t125737, uint32_t(1)); }); })); Value x_56132 = element(t125738, 0.0); Value y_56133 = element(t125738, 1.0); Value P14_56134 = ({ const Value t125739[] = {K_56125, x_56132, y_56133, get(T4_56127, NM(191), SITE(84891)), get(T4_56127, NM(196), SITE(84892))}; call(G.pen3_1569, undefined, t125739, uint32_t(5)); }); double w_56135 = Jmax(1.5, (num(lengthOf(element(l_56128, j_56130), SITE(84893))) * 0.22));
if ((less(x_56132, Value((num(get(get(K_56125, NM(204), SITE(84894)), NM(0), SITE(84895))) - 60.0)), 0) || less(x_56132, add(get(K_56125, NM(264), SITE(84896)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t125740[] = {K_56125, P14_56134, Value(0.0), Value(1.6)}; call(G.post_1611, undefined, t125740, uint32_t(4)); });
(void)({ const Value t125741 = P14_56134; ({ const Value t125742[] = {Value(((-w_56135) / 2.0)), Value(1.4), Value(w_56135), Value(0.56), ({ const Value t125743 = T4_56127; ({ const Value t125744[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t125743, NM(134), SITE(84897), t125744, uint32_t(1)); }); })}; invoke(t125741, NM(204), SITE(84898), t125742, uint32_t(5)); }); });
(void)({ const Value t125745 = P14_56134; ({ const Value t125746[] = {element(l_56128, j_56130), Value(0.0), Value(1.57), Value(0.36), ({ const Value t125747 = K_56125; ({ const Value t125748[] = {G.WHITE9_1562, Value((0.5 + (0.45 * num(get(get(K_56125, NM(190), SITE(84899)), NM(223), SITE(84900))))))}; invoke(t125747, NM(188), SITE(84901), t125748, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t125745, NM(60), SITE(84902), t125746, uint32_t(7)); }); });
}
} }
return undefined;
}
// day4 59193
Value w9020(const Call& c) { (void)c;     Value e_56588 = c[0]; 
return Value(less(get(e_56588, NM(179), SITE(85428)), Value(0.6), 0));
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
// lowjets 61830
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value K_57818 = c[0]; Value q2_57819 = c[1]; Value T4_57820 = c[2]; 
double w_57821 = 900.0; double t_57822 = Jmod(({ double t129745 = (num(get(K_57818, NM(94), SITE(87340))) * 150.0); (t129745 + (num(({ const Value t129743 = T4_57820; ({ const Value t129744[] = {Value(1.0)}; invoke(t129743, NM(97), SITE(87341), t129744, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_57823 = (less(({ const Value t129746 = T4_57820; ({ const Value t129747[] = {Value(2.0)}; invoke(t129746, NM(97), SITE(87342), t129747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_57824 = 0.0;
for (; (e_57824 < 2.0); (e_57824 = (e_57824 + 1.0))) {
{
Value X_57825 = ({ Value t129749 = get(q2_57819, NM(81), SITE(87343)); add(t129749, Value((d_57823 * ((t_57822 - w_57821) - (e_57824 * 46.0))))); }); double a2_57826 = std::fabs((num(X_57825) - num(get(q2_57819, NM(81), SITE(87344)))));
if ((a2_57826 > w_57821)) {
continue;
}
const Value t129758 = listOf(listed({({ const Value t129750 = K_57818; ({ const Value t129751[] = {X_57825, get(q2_57819, NM(74), SITE(87345))}; invoke(t129750, NM(260), SITE(87346), t129751, uint32_t(2)); }); }), ({ const Value t129752 = K_57818; ({ const Value t129753[] = {({ Value t129757 = ({ Value t129756 = add(({ const Value t129754 = get(K_57818, NM(62), SITE(87347)); ({ const Value t129755[] = {X_57825, get(q2_57819, NM(74), SITE(87348))}; invoke(t129754, NM(6), SITE(87349), t129755, uint32_t(2)); }); }), Value(46.0)); add(t129756, Value((6.0 * std::sin((num(X_57825) / 160.0))))); }); add(t129757, Value((e_57824 * 7.0))); }), get(q2_57819, NM(74), SITE(87350))}; invoke(t129752, NM(261), SITE(87351), t129753, uint32_t(2)); }); })})); Value x_57827 = element(t129758, 0.0); Value y_57828 = element(t129758, 1.0); Value P14_57829 = ({ Value t129760 = ({ Obj* t129759 = object(3); copyInto(t129759, T4_57820); t129759->put(NM(0), x_57827); t129759->put(NM(33), y_57828); Value{t129759}; }); f89(K_57818, t129760, made(SHAPE(171), {Value(d_57823)})); });
(void)({ const Value t129761 = get(K_57818, NM(99), SITE(87352)); const Value t129763 = get(t129761, NM(151), SITE(87353)); const double t129764 = (num(t129763) * (1.0 - num(({ const Value t129765[] = {Value(a2_57826), Value((w_57821 * 0.8)), Value(w_57821)}; call(G.ease_28, undefined, t129765, uint32_t(3)); })))); set(t129761, NM(151), Value(t129764), SITE(87354)); t129764; });
(void)({ const Value t129766 = P14_57829; ({ const Value t129767[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t129766, NM(203), SITE(87355), t129767, uint32_t(2)); }); });
(void)({ const Value t129768 = P14_57829; ({ const Value t129769[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t129768, NM(203), SITE(87356), t129769, uint32_t(2)); }); });
(void)({ const Value t129770 = P14_57829; ({ const Value t129771[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t129770, NM(203), SITE(87357), t129771, uint32_t(3)); }); });
if (less(get(get(K_57818, NM(190), SITE(87358)), NM(179), SITE(87359)), Value(0.2), 1)) {
{
(void)({ const Value t129772 = P14_57829; ({ const Value t129773[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t129772, NM(217), SITE(87360), t129773, uint32_t(5)); }); });
(void)({ const Value t129774 = P14_57829; ({ const Value t129775[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t129774, NM(217), SITE(87361), t129775, uint32_t(5)); }); });
}
}
(void)({ const Value t129776 = get(K_57818, NM(99), SITE(87362)); const Value t129778 = get(t129776, NM(151), SITE(87363)); const double t129779 = (num(t129778) / Jmax(0.001, (1.0 - num(({ const Value t129780[] = {Value(a2_57826), Value((w_57821 * 0.8)), Value(w_57821)}; call(G.ease_28, undefined, t129780, uint32_t(3)); }))))); set(t129776, NM(151), Value(t129779), SITE(87364)); t129779; });
}
} }
return undefined;
}
// snowboarders 62433
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58182 = c[0]; Value q2_58183 = c[1]; Value T4_58184 = c[2]; 
Value P14_58185 = f89(K_58182, T4_58184, undefined);
(void)({ const Value t130641[] = {K_58182, q2_58183, Value((-5.0)), TX(1913), Value(4.8), ({ Value t130642 = G.PAINT2_1747; element(t130642, Jmod((std::fabs(num(get(q2_58183, NM(78), SITE(87880)))) + 3.0), 7.0)); })}; call(G.lying_1748, undefined, t130641, uint32_t(6)); });
{ double e_58186 = 0.0;
for (; (e_58186 < 3.0); (e_58186 = (e_58186 + 1.0))) {
{
(void)({ const Value t130644[] = {K_58182, q2_58183, Value((e_58186 * 1.6)), made(SHAPE(1445), {Value((truthy(double(i32(e_58186) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t130645 = listed({TX(7070), TX(6281), TX(7071)}); element(t130645, e_58186); })}), Value(e_58186)}; call(G.one4_1743, undefined, t130644, uint32_t(5)); });
(void)({ const Value t130646 = P14_58185; ({ const Value t130647[] = {Value(((e_58186 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t130648 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t130648, e_58186); })}; invoke(t130646, NM(204), SITE(87881), t130647, uint32_t(5)); }); });
}
} }
return undefined;
}
// fever 64404
Value w9502(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132918[] = {Value(6.0), G.fever_1804}; call(G.set5_1792, undefined, t132918, uint32_t(2)); });
}
// each 64756
Value w9545(const Call& c) { (void)c;   const Value K_59355 = c.fn->held_()[0]; const Value l_59359 = c.fn->held_()[1]; const Value T4_59357 = c.fn->held_()[2];  Value j_59362 = c[0]; 
return made(SHAPE(1566), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59355, NM(94), SITE(89285))) * 0.7)), j_59362)))))), Value((equal(element(l_59359, j_59362), TX(1022)) ? (0.86 + (0.22 * num(({ const Value t133148 = T4_59357; ({ const Value t133149[] = {add(Value(20.0), j_59362)}; invoke(t133148, NM(97), SITE(89286), t133149, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t133150 = T4_59357; ({ const Value t133151[] = {add(Value(20.0), j_59362)}; invoke(t133150, NM(97), SITE(89287), t133151, uint32_t(1)); }); }))))))});
}
// r 66444
Value f9723(double n3_60317, Value i_60307) { Globals& G = *now_; 
return ({ const Value t136071[] = {get(i_60307, NM(72), SITE(91225)), Value(n3_60317)}; call(G.hash_29, undefined, t136071, uint32_t(2)); });
}
// function 66724
Value w9765(const Call& c) { (void)c;   const Value S37_60456 = c.fn->held_()[0];  Value x_60458 = c[0]; Value e_60459 = c[1]; 
if (less(({ const Value t136368 = S37_60456; ({ const Value t136369[] = {add(Value(80.0), e_60459)}; invoke(t136368, NM(97), SITE(91417), t136369, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_60460 = (less(({ const Value t136370 = S37_60456; ({ const Value t136371[] = {add(Value(84.0), e_60459)}; invoke(t136370, NM(97), SITE(91418), t136371, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_60461 = ({ const Value t136372 = S37_60456; ({ const Value t136373[] = {add(Value(88.0), e_60459)}; invoke(t136372, NM(97), SITE(91419), t136373, uint32_t(1)); }); });
if (less(w_60461, Value(0.5), 0)) {
(void)({ Value t136375 = get(S37_60456, NM(956), SITE(91420)); Value t136376 = add(get(S37_60456, NM(76), SITE(91421)), x_60458); double t136377 = ({ double t136374 = (num(get(S37_60456, NM(74), SITE(91422))) - 1.0); (t136374 - (0.3 * num(e_60459))); }); Value t136378 = add(Value((num(get(S37_60456, NM(78), SITE(91423))) * 5.0)), e_60459); f2462(t136375, t136376, Value(t136377), t136378, made(SHAPE(2), {TX(48), Value(d_60460)})); });
} else {
(void)({ const Value t136379 = S37_60456; ({ const Value t136380[] = {x_60458, made(SHAPE(1612), {Value((1.0 + (0.3 * num(e_60459)))), Value(d_60460), Value((less(w_60461, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_60461, Value(0.8), 1) ? TX(46) : TX(48))}), add(Value(9.0), e_60459)}; invoke(t136379, NM(96), SITE(91424), t136380, uint32_t(3)); }); });
}
return undefined;
}
// function 67355
Value w9853(const Call& c) { (void)c;   const Value f3_60761 = c.fn->held_()[0];  Value __60762 = c[0]; Value i_60763 = c[1]; 
return ({ const Value t137257[] = {add(i_60763, Value(1.0))}; call(f3_60761, undefined, t137257, uint32_t(1)); });
}
// function 68688
Value w9924(const Call& c) { (void)c;     Value a2_61321 = c[0]; 
return listed({a2_61321, Value(5.8)});
}
// knolls 69915
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value X_62027 = c[0]; Value z_62028 = c[1]; Value base9_62029 = c[2]; Value k_62030 = c[3]; Value sd_62031 = c[4]; 
double G14_62032 = ((num(z_62028) * 0.34) + 150.0); Value a2_62033 = ({ const Value t140742[] = {sd_62031, k_62030, Value((num(X_62027) / G14_62032))}; call(G.noise_30, undefined, t140742, uint32_t(3)); }); Value b_62034 = ({ const Value t140743[] = {sd_62031, add(k_62030, Value(40.0)), Value((num(X_62027) / (G14_62032 * 0.37)))}; call(G.noise_30, undefined, t140743, uint32_t(3)); }); double off3_62035 = Jmax(0.0, (num(z_62028) - 40.0)); double s2_62036 = std::tanh(((num(({ const Value t140744[] = {sd_62031, Value(610.0), Value((num(X_62027) / 2300.0))}; call(G.noise_30, undefined, t140744, uint32_t(3)); })) * 2.0) + 0.5)); double d_62037 = (1.1 - Jhypot((num(a2_62033) * 1.5), 0.3));
if (less(z_62028, Value(60.0), 0)) {
return add(base9_62029, Value(((off3_62035 * 0.09) * s2_62036)));
}
Value hill_62038 = ({ Value t140746 = add(add(base9_62029, Value((((s2_62036 > 0.0) ? ((Jmin(off3_62035, 900.0) * 0.2) * s2_62036) : ((((-Jmin(off3_62035, 260.0)) * 0.24) * (-s2_62036)) + ((Jmax(0.0, (off3_62035 - 420.0)) * 0.16) * num(({ const Value t140745[] = {Value((-s2_62036)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t140745, uint32_t(3)); }))))) * (0.55 + (0.7 * d_62037))))), Value(((Jmin(off3_62035, 1400.0) * 0.05) * d_62037))); add(t140746, Value(((off3_62035 * 0.006) * num(b_62034)))); });
return ({ const Value t140747[] = {hill_62038, ({ Value t140749 = ({ Value t140748 = add(add(base9_62029, Value(190.0)), Value(((560.0 * d_62037) * d_62037))); add(t140748, Value((130.0 * num(b_62034)))); }); add(t140749, Value((less(z_62028, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t140750[] = {Value(std::log(num(z_62028))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t140750, uint32_t(3)); })}; call(G.mix_26, undefined, t140747, uint32_t(3)); });
}
// flowerbeds 70905
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value K_62368 = c[0]; Value i_62369 = c[1]; Value T4_62370 = c[2]; 
const Value t141817 = T4_62370; needObject(t141817); Value r_62371 = get(t141817, NM(97), SITE(94821)); const Value t141818 = K_62368; needObject(t141818); Value c2_62372 = get(t141818, NM(99), SITE(94822)); Value L2_62373 = get(t141818, NM(190), SITE(94823));
{ double j_62374 = 7.0;
for (; (j_62374 >= 0.0); (j_62374 = (j_62374 - 1.0))) {
{
Value z_62375 = ({ Value t141820 = get(i_62369, NM(74), SITE(94824)); add(t141820, Value((j_62374 * 3.4))); }); double m3_62376 = ({ Value t141821 = get(K_62368, NM(154), SITE(94825)); (num(t141821) / num(add(z_62375, get(K_62368, NM(249), SITE(94826))))); }); Value y_62377 = add(({ const Value t141822 = K_62368; ({ const Value t141823[] = {({ Value t141826 = ({ const Value t141824 = get(K_62368, NM(62), SITE(94827)); ({ const Value t141825[] = {get(i_62369, NM(81), SITE(94828)), get(i_62369, NM(74), SITE(94829))}; invoke(t141824, NM(6), SITE(94830), t141825, uint32_t(2)); }); }); add(t141826, Value((j_62374 * 0.8))); }), z_62375}; invoke(t141822, NM(261), SITE(94831), t141823, uint32_t(2)); }); }), Value(1.0)); Value x02_62378 = ({ const Value t141827 = K_62368; ({ const Value t141828[] = {Value(({ double t141830 = (num(get(i_62369, NM(81), SITE(94832))) - 30.0); (t141830 + (3.0 * num(({ const Value t141829[] = {Value(j_62374)}; call(r_62371, undefined, t141829, uint32_t(1)); })))); })), z_62375}; invoke(t141827, NM(260), SITE(94833), t141828, uint32_t(2)); }); }); Value x12_62379 = ({ const Value t141831 = K_62368; ({ const Value t141832[] = {Value(({ Value t141834 = add(get(i_62369, NM(81), SITE(94834)), Value(30.0)); (num(t141834) - (3.0 * num(({ const Value t141833[] = {Value((j_62374 + 9.0))}; call(r_62371, undefined, t141833, uint32_t(1)); })))); })), z_62375}; invoke(t141831, NM(260), SITE(94835), t141832, uint32_t(2)); }); }); double h4_62380 = (1.0 * m3_62376); Value q2_62381 = ({ Value t141836 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t141836, Jmod(num(({ double t141835 = j_62374; add(Value(t141835), get(i_62369, NM(72), SITE(94836))); })), 5.0)); });
(void)({ const Value t141839 = ({ const Value t141837 = T4_62370; ({ const Value t141838[] = {listed({Value(78.0), Value(116.0), Value(56.0)})}; invoke(t141837, NM(197), SITE(94837), t141838, uint32_t(1)); }); }); set(c2_62372, NM(49), t141839, SITE(94838)); t141839; });
(void)({ const Value t141840 = c2_62372; ({ const Value t141841[] = {x02_62378, Value((num(y_62377) - (h4_62380 * 0.8))), Value((num(x12_62379) - num(x02_62378))), Value((h4_62380 * 0.9))}; invoke(t141840, NM(235), SITE(94839), t141841, uint32_t(4)); }); });
(void)({ const Value t141842 = c2_62372; invoke(t141842, NM(132), SITE(94840), nullptr, uint32_t(0)); });
{ double e_62382 = 0.0;
for (; (e_62382 < 46.0); (e_62382 = (e_62382 + 1.0))) {
{
Value x_62383 = ({ const Value t141844[] = {x02_62378, x12_62379, Value((({ double t141846 = e_62382; (t141846 + (0.3 * num(({ const Value t141845[] = {Value(j_62374), Value(e_62382)}; call(G.hash_29, undefined, t141845, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_26, undefined, t141844, uint32_t(3)); });
(void)({ const Value t141847 = c2_62372; ({ const Value t141848[] = {add(x_62383, Value((0.5 * m3_62376))), Value((num(y_62377) - (h4_62380 * 0.85)))}; invoke(t141847, NM(139), SITE(94841), t141848, uint32_t(2)); }); });
(void)({ const Value t141849 = c2_62372; ({ const Value t141850[] = {x_62383, Value((num(y_62377) - (h4_62380 * 0.85))), Value((0.5 * m3_62376)), Value((0.22 * m3_62376)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t141849, NM(133), SITE(94842), t141850, uint32_t(7)); }); });
}
} }
(void)({ const Value t141857 = ({ const Value t141851 = K_62368; ({ const Value t141852[] = {({ const Value t141853 = K_62368; ({ const Value t141854[] = {({ const Value t141855 = L2_62373; ({ const Value t141856[] = {q2_62381}; invoke(t141855, NM(229), SITE(94843), t141856, uint32_t(1)); }); }), get(L2_62373, NM(62), SITE(94844)), Value((0.2 + (0.3 * (1.0 - num(get(L2_62373, NM(223), SITE(94845)))))))}; invoke(t141853, NM(189), SITE(94846), t141854, uint32_t(3)); }); })}; invoke(t141851, NM(188), SITE(94847), t141852, uint32_t(1)); }); }); set(c2_62372, NM(49), t141857, SITE(94848)); t141857; });
(void)({ const Value t141858 = c2_62372; invoke(t141858, NM(134), SITE(94849), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_62373, NM(179), SITE(94850)), Value(0.6), 0)) {
{ double e_62384 = 0.0;
for (; (e_62384 < 3.0); (e_62384 = (e_62384 + 1.0))) {
(void)({ const Value t141860[] = {K_62368, Value(({ double t141861 = (num(get(i_62369, NM(81), SITE(94851))) - 14.0); (t141861 + (e_62384 * 13.0)); })), Value((num(get(i_62369, NM(74), SITE(94852))) - 0.8)), ({ Value t141862 = get(i_62369, NM(72), SITE(94853)); add(t141862, Value(e_62384)); }), made(SHAPE(2), {((e_62384 == 1.0) ? TX(48) : TX(608)), Value((truthy(double(i32(e_62384) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t141860, uint32_t(5)); });
} }
}
return undefined;
}
// at11 71059
Value f10075(double a2_62510, Value z_62511, Value K_62484, Value X_62492, Value H5_62495) { 
return listed({({ const Value t142230 = K_62484; ({ const Value t142231[] = {add(X_62492, Value(a2_62510)), z_62511}; invoke(t142230, NM(260), SITE(95088), t142231, uint32_t(2)); }); }), add(({ const Value t142232 = K_62484; ({ const Value t142233[] = {H5_62495, z_62511}; invoke(t142232, NM(261), SITE(95089), t142233, uint32_t(2)); }); }), Value(1.0))});
}
// tapper 71429
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K_62751 = c[0]; Value q2_62752 = c[1]; Value T4_62753 = c[2]; 
Value f3_62754 = get(T4_62753, NM(134), SITE(95519)); const Value t142926 = K_62751; needObject(t142926); Value L2_62755 = get(t142926, NM(190), SITE(95520)); const Value t142928 = listOf(({ const Value t142927[] = {K_62751, get(q2_62752, NM(81), SITE(95521)), get(q2_62752, NM(74), SITE(95522))}; call(G.foot4_1958, undefined, t142927, uint32_t(3)); })); Value x_62756 = element(t142928, 0.0); Value y_62757 = element(t142928, 1.0); Value m3_62758 = element(t142928, 2.0); Value P14_62759 = ({ const Value t142929[] = {K_62751, x_62756, y_62757, m3_62758, get(T4_62753, NM(196), SITE(95523))}; call(G.pen4_1916, undefined, t142929, uint32_t(5)); });
(void)({ const Value t142930 = K_62751; ({ const Value t142931[] = {get(q2_62752, NM(81), SITE(95524)), get(q2_62752, NM(74), SITE(95525)), ({ Obj* t142932 = object(4); copyInto(t142932, ({ const Value t142933 = K_62751; ({ const Value t142934[] = {get(q2_62752, NM(78), SITE(95526))}; invoke(t142933, NM(323), SITE(95527), t142934, uint32_t(1)); }); })); t142932->put(NM(84), TX(608)); t142932->put(NM(85), Value(1.0)); t142932->put(NM(115), Value(1.0)); Value{t142932}; })}; invoke(t142930, NM(96), SITE(95528), t142931, uint32_t(3)); }); });
(void)({ const Value t142935 = P14_62759; ({ const Value t142936[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t142937[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_62754, undefined, t142937, uint32_t(1)); })}; invoke(t142935, NM(203), SITE(95529), t142936, uint32_t(2)); }); });
(void)({ const Value t142938 = P14_62759; ({ const Value t142939[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t142940[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_62754, undefined, t142940, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_62758))))}; invoke(t142938, NM(205), SITE(95530), t142939, uint32_t(3)); }); });
{ double e_62760 = 0.0;
for (; (e_62760 < 6.0); (e_62760 = (e_62760 + 1.0))) {
(void)({ const Value t142942 = P14_62759; ({ const Value t142943[] = {Value(((-1.7) + (e_62760 * 1.0))), Value(({ double t142946 = (9.9 + (1.5 * std::sin((((e_62760 + 0.5) / 6.0) * M_PI)))); (t142946 + (0.4 * num(({ const Value t142944 = T4_62753; ({ const Value t142945[] = {Value((20.0 + e_62760))}; invoke(t142944, NM(97), SITE(95531), t142945, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t142947 = T4_62753; ({ const Value t142948[] = {Value((30.0 + e_62760))}; invoke(t142947, NM(97), SITE(95532), t142948, uint32_t(1)); }); }))))), ({ const Value t142949[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; call(f3_62754, undefined, t142949, uint32_t(1)); }), Value(false)}; invoke(t142942, NM(207), SITE(95533), t142943, uint32_t(5)); }); });
} }
(void)({ const Value t142950 = P14_62759; ({ const Value t142951[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t142952[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_62754, undefined, t142952, uint32_t(1)); }), Value(1.4)}; invoke(t142950, NM(205), SITE(95534), t142951, uint32_t(3)); }); });
(void)({ const Value t142953 = P14_62759; ({ const Value t142954[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t142955[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_62754, undefined, t142955, uint32_t(1)); })}; invoke(t142953, NM(204), SITE(95535), t142954, uint32_t(5)); }); });
(void)({ const Value t142956 = P14_62759; ({ const Value t142957[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t142958[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_62754, undefined, t142958, uint32_t(1)); })}; invoke(t142956, NM(203), SITE(95536), t142957, uint32_t(2)); }); });
if (less(({ const Value t142959 = T4_62753; ({ const Value t142960[] = {Value(1.0)}; invoke(t142959, NM(97), SITE(95537), t142960, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t142961 = K_62751; ({ const Value t142962[] = {made(SHAPE(415), {TX(1143), Value((num(get(q2_62752, NM(81), SITE(95538))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t142964 = G.BIKES_1969; element(t142964, ({ double t142963 = Jmod(num(get(q2_62752, NM(78), SITE(95539))), 7.0); (t142963 + ((Jmod(num(get(q2_62752, NM(78), SITE(95540))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62752, NM(74), SITE(95541)), ({ const Value t142965[] = {K_62751, q2_62752}; call(G.verge3_2012, undefined, t142965, uint32_t(2)); })}; invoke(t142961, NM(1442), SITE(95542), t142962, uint32_t(3)); }); });
}
if (less(get(L2_62755, NM(179), SITE(95543)), Value(0.01), 1)) {
{
(void)({ const Value t142966[] = {K_62751, ({ const Value t142967 = P14_62759; ({ const Value t142968[] = {Value(0.55)}; invoke(t142967, NM(76), SITE(95544), t142968, uint32_t(1)); }); }), ({ const Value t142969 = P14_62759; ({ const Value t142970[] = {Value(1.3)}; invoke(t142969, NM(198), SITE(95545), t142970, uint32_t(1)); }); }), Value((1.9 * num(m3_62758))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L2_62755, NM(179), SITE(95546)))))}; call(G.glow2_1917, undefined, t142966, uint32_t(6)); });
(void)({ const Value t142971[] = {K_62751, P14_62759, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t142971, uint32_t(6)); });
}
}
return undefined;
}
// roll 71642
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62891 = c[0]; Value k_62892 = c[1]; Value X_62893 = c[2]; Value z_62894 = c[3]; 
return Value(({ double t143298 = ({ double t143296 = (num(({ const Value t143294[] = {sd_62891, k_62892, Value((num(X_62893) / ((num(z_62894) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t143294, uint32_t(3)); })) * 0.6); (t143296 + (num(({ const Value t143295[] = {sd_62891, add(k_62892, Value(40.0)), Value((num(X_62893) / ((num(z_62894) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t143295, uint32_t(3)); })) * 0.28)); }); (t143298 + (num(({ const Value t143297[] = {sd_62891, add(k_62892, Value(80.0)), Value((num(X_62893) / ((num(z_62894) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t143297, uint32_t(3)); })) * 0.12)); }));
}
// X 72079
Value f10140(double a2_63004, Value K_62994, Value i_62995, Value d_62998) { 
return ({ const Value t143443 = K_62994; ({ const Value t143444[] = {({ Value t143445 = get(i_62995, NM(81), SITE(95810)); add(t143445, Value((num(d_62998) * a2_63004))); }), get(i_62995, NM(74), SITE(95811))}; invoke(t143443, NM(260), SITE(95812), t143444, uint32_t(2)); }); });
}
// mesas 73058
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value X_63743 = c[0]; Value z_63744 = c[1]; Value base9_63745 = c[2]; Value k_63746 = c[3]; Value sd_63747 = c[4]; 
Value n3_63748 = ({ const Value t145648[] = {sd_63747, k_63746, X_63743, z_63744}; call(G.roll2_2067, undefined, t145648, uint32_t(4)); }); double off3_63749 = Jmax(0.0, (num(z_63744) - 45.0)); Value low9_63750 = add(add(base9_63745, Value(({ double t145650 = (num(({ const Value t145649[] = {Value(off3_63749), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145649, uint32_t(3)); })) * 1.8); (t145650 * (num(n3_63748) - 0.1)); }))), Value((Jmin(off3_63749, 5000.0) * 0.004)));
if (less(z_63744, Value(1200.0), 0)) {
return low9_63750;
}
Value q2_63751 = ({ Value t145653 = ({ const Value t145651[] = {sd_63747, add(k_63746, Value(300.0)), Value((num(X_63743) / ((num(z_63744) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t145651, uint32_t(3)); }); add(t145653, Value((0.1 * num(({ const Value t145652[] = {sd_63747, add(k_63746, Value(310.0)), Value((num(X_63743) / ((num(z_63744) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t145652, uint32_t(3)); }))))); }); double sheet9_63752 = (less(z_63744, Value(2600.0), 0) ? 120.0 : (less(z_63744, Value(5000.0), 0) ? 190.0 : (less(z_63744, Value(9000.0), 0) ? 330.0 : (less(z_63744, Value(20000.0), 0) ? 560.0 : 900.0)))); double step3_63753 = ({ double t145656 = (0.6 * num(({ const Value t145654[] = {q2_63751, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t145654, uint32_t(3)); }))); (t145656 + (0.4 * num(({ const Value t145655[] = {q2_63751, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t145655, uint32_t(3)); })))); }); Value butte_63754 = ({ const Value t145657[] = {sd_63747, add(k_63746, Value(330.0)), Value((num(X_63743) / ((num(z_63744) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t145657, uint32_t(3)); }); double b2_63755 = ({ double t145660 = (0.52 * num(({ const Value t145658[] = {butte_63754, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t145658, uint32_t(3)); }))); (t145660 + (0.3 * num(({ const Value t145659[] = {butte_63754, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t145659, uint32_t(3)); })))); });
return ({ Value t145661 = add(low9_63750, Value((sheet9_63752 * Jmax(step3_63753, (b2_63755 * 0.8))))); add(t145661, Value(((step3_63753 > 0.98) ? (3.0 * num(n3_63748)) : 0.0))); });
}
// species 73847
Value w10288(const Call& c) { (void)c;     Value r_63843 = c[0]; 
return (less(r_63843, Value(0.44), 0) ? listed({TX(1835), Value(7.0), Value(12.0)}) : (less(r_63843, Value(0.7), 0) ? listed({TX(1836), Value(6.0), Value(10.0)}) : (less(r_63843, Value(0.88), 0) ? listed({TX(7224), Value(9.0), Value(15.0)}) : listed({TX(7233), Value(6.0), Value(10.0)}))));
}
// kind2 74577
Value w10345(const Call& c) { (void)c;     Value K_63980 = c[0]; Value X_63981 = c[1]; 
return get(({ Value t146161 = get(K_63980, NM(344), SITE(97412)); element(t146161, get(({ const Value t146159 = get(K_63980, NM(90), SITE(97413)); ({ const Value t146160[] = {X_63981}; invoke(t146159, NM(64), SITE(97414), t146160, uint32_t(1)); }); }), NM(67), SITE(97415))); }), NM(351), SITE(97416));
}
// room3 74579
Value w10346(const Call& c) { (void)c;     Value K_63982 = c[0]; Value X_63983 = c[1]; Value w_63984 = c[2]; 
return ({ const Value t146166 = ({ const Value t146162 = K_63982; ({ const Value t146163[] = {X_63983, add(Value(9.0), w_63984)}; invoke(t146162, NM(269), SITE(97417), t146163, uint32_t(2)); }); }); !truthy(t146166) ? t146166 : Value(!truthy(({ const Value t146164 = get(K_63982, NM(173), SITE(97418)); ({ const Value t146165[] = {Value(function(w10347, "", 1, {X_63983, w_63984}, 2))}; invoke(t146164, NM(8), SITE(97419), t146165, uint32_t(1)); }); }))); });
}
// royal 75879
Value w10449(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146893[] = {Value(4.0), ({ const Value t146894[] = {G.royal_2161}; call(G.mid3_1941, undefined, t146894, uint32_t(1)); })}; call(G.set6_1924, undefined, t146893, uint32_t(2)); });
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
// watertank 76873
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64855 = c[0]; Value i_64856 = c[1]; Value T4_64857 = c[2]; 
Value P14_64858 = ({ const Value t148477[] = {K_64855, i_64856, T4_64857}; call(G.begin_2153, undefined, t148477, uint32_t(3)); }); Value q2_64859 = ({ const Value t148478 = T4_64857; ({ const Value t148479[] = {(truthy(double(i32(num(get(i_64856, NM(72), SITE(98723)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t148478, NM(197), SITE(98724), t148479, uint32_t(1)); }); }); const Value t148480 = K_64855; needObject(t148480); Value c2_64860 = get(t148480, NM(99), SITE(98725));
(void)({ const Value t148481 = P14_64858; ({ const Value t148482[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t148483 = T4_64857; ({ const Value t148484[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148483, NM(197), SITE(98726), t148484, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_64858, NM(191), SITE(98727))))))}; invoke(t148481, NM(205), SITE(98728), t148482, uint32_t(3)); }); });
(void)({ const Value t148485 = P14_64858; ({ const Value t148486[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_64859}; invoke(t148485, NM(456), SITE(98729), t148486, uint32_t(2)); }); });
(void)({ const Value t148487 = P14_64858; ({ const Value t148488[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_64858, NM(196), SITE(98730)), Value(1.1)}; invoke(t148487, NM(205), SITE(98731), t148488, uint32_t(3)); }); });
(void)({ const Value t148489 = P14_64858; ({ const Value t148490[] = {({ const Value t148493 = ({ const Value t148492 = get(i_64856, NM(18), SITE(98732)); truthy(t148492) ? t148492 : ({ Value t148491 = listed({TX(7478), TX(7479), TX(7480)}); element(t148491, Jmod(num(get(i_64856, NM(72), SITE(98733))), 3.0)); }); }); invoke(t148493, NM(1525), SITE(98734), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t148494 = K_64855; ({ const Value t148495[] = {({ const Value t148496 = K_64855; ({ const Value t148497[] = {({ const Value t148498 = get(K_64855, NM(190), SITE(98735)); ({ const Value t148499[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t148498, NM(229), SITE(98736), t148499, uint32_t(1)); }); }), get(get(K_64855, NM(190), SITE(98737)), NM(62), SITE(98738)), Value(0.1)}; invoke(t148496, NM(189), SITE(98739), t148497, uint32_t(3)); }); })}; invoke(t148494, NM(188), SITE(98740), t148495, uint32_t(1)); }); })}; invoke(t148489, NM(60), SITE(98741), t148490, uint32_t(5)); }); });
if ((Jmod(num(get(i_64856, NM(72), SITE(98742))), 5.0) < 2.0)) {
{
(void)({ const Value t148500 = P14_64858; ({ const Value t148501[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t148502 = T4_64857; ({ const Value t148503[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t148502, NM(197), SITE(98743), t148503, uint32_t(1)); }); })}; invoke(t148500, NM(207), SITE(98744), t148501, uint32_t(4)); }); });
}
}
(void)({ const Value t148504[] = {K_64855, P14_64858, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64855, NM(94), SITE(98745))) * 1.9)))))}; call(G.lampRow_1966, undefined, t148504, uint32_t(5)); });
(void)({ c2_64860; undefined; });
return undefined;
}
// strollers 77226
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65093 = c[0]; Value q2_65094 = c[1]; Value T4_65095 = c[2]; 
const Value t149222 = T4_65095; needObject(t149222); Value r_65096 = get(t149222, NM(97), SITE(99149)); const Value t149226 = listOf(({ const Value t149223[] = {({ Value t149225 = get(K_65093, NM(94), SITE(99150)); add(t149225, Value((num(({ const Value t149224[] = {Value(2.0)}; call(r_65096, undefined, t149224, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2186, undefined, t149223, uint32_t(3)); })); Value at11_65097 = element(t149226, 0.0); Value dir_65098 = element(t149226, 1.0); double u_65099 = (num(at11_65097) * num(dir_65098)); double k_65100 = double(i32(num(get(q2_65094, NM(78), SITE(99151)))) & i32(63.0)); bool onsand_65101 = less(get(q2_65094, NM(74), SITE(99152)), Value(60.0), 1);
if (onsand_65101) {
{
(void)({ const Value t149227[] = {K_65093, ({ Value t149228 = get(q2_65094, NM(81), SITE(99153)); add(t149228, Value((num(dir_65098) * u_65099))); }), get(q2_65094, NM(74), SITE(99154)), Value(k_65100), made(SHAPE(1114), {dir_65098, Value((((num(get(K_65093, NM(94), SITE(99155))) * 1.15) + k_65100) * 4.6))})}; call(G.swim_2160, undefined, t149227, uint32_t(5)); });
(void)({ const Value t149229[] = {K_65093, ({ Value t149230 = add(get(q2_65094, NM(81), SITE(99156)), Value(0.8)); add(t149230, Value((num(dir_65098) * u_65099))); }), Value((num(get(q2_65094, NM(74), SITE(99157))) - 0.2)), Value((k_65100 + 5.0)), made(SHAPE(1662), {dir_65098, Value(0.97), Value(((((num(get(K_65093, NM(94), SITE(99158))) * 1.15) + k_65100) + 5.0) * 4.6))})}; call(G.swim_2160, undefined, t149229, uint32_t(5)); });
}
} else {
{
(void)({ const Value t149231[] = {K_65093, get(q2_65094, NM(81), SITE(99159)), get(q2_65094, NM(74), SITE(99160)), Value(k_65100), dir_65098, Value(u_65099)}; call(G.walk_2159, undefined, t149231, uint32_t(6)); });
(void)({ const Value t149232[] = {K_65093, add(get(q2_65094, NM(81), SITE(99161)), Value(0.8)), Value((num(get(q2_65094, NM(74), SITE(99162))) - 0.2)), Value((k_65100 + 5.0)), dir_65098, Value(u_65099), made(SHAPE(1663), {Value(2.0), TX(7343)})}; call(G.walk_2159, undefined, t149232, uint32_t(7)); });
}
}
if (less(({ const Value t149233[] = {Value(3.0)}; call(r_65096, undefined, t149233, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t149234 = K_65093; ({ const Value t149235[] = {TX(495), ({ Value t149236 = get(q2_65094, NM(81), SITE(99163)); add(t149236, Value((num(dir_65098) * (u_65099 + 1.8)))); }), Value((num(get(q2_65094, NM(74), SITE(99164))) - 0.3)), made(SHAPE(1457), {dir_65098, Value((num(get(K_65093, NM(94), SITE(99165))) * 8.0)), element(listed({TX(1834), TX(7507), TX(6972)}), Jmod(k_65100, 3.0))})}; invoke(t149234, NM(914), SITE(99166), t149235, uint32_t(4)); }); });
}
return undefined;
}
// function 78180
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value i_65652 = c[0]; 
return listed({get(i_65652, NM(81), SITE(100214)), ({ Value t150751 = G.SHORES_2232; element(t150751, get(i_65652, NM(140), SITE(100215))); })});
}
// function 79005
Value w10676(const Call& c) { (void)c;     Value __65905 = c[0]; Value e_65906 = c[1]; 
return listed({Value(((-11.0) + (num(e_65906) * 1.8))), Value(3.3)});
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
// fair2 80409
Value w10821(const Call& c) { (void)c;     Value K_66854 = c[0]; 
return Value((less(get(get(K_66854, NM(91), SITE(102163)), NM(69), SITE(102164)), Value(0.2), 0) && less(get(get(K_66854, NM(190), SITE(102165)), NM(321), SITE(102166)), Value((-6.0)), 1)));
}
// function 81218
Value w10884(const Call& c) { (void)c;     Value e_67001 = c[0]; 
return Value(less(get(e_67001, NM(179), SITE(102330)), Value(0.1), 1));
}
// function 81490
Value w10899(const Call& c) { (void)c;     Value p_67033 = c[0]; 
return add(({ const Value t154715 = Value((std::floor((num(p_67033) * 190.0)) / 100.0)); ({ const Value t154716[] = {Value(2.0)}; invoke(t154715, NM(145), SITE(102379), t154716, uint32_t(1)); }); }), TX(36));
}
// crates 82782
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67728 = c[0]; Value w_67729 = c[1]; Value h4_67730 = c[2]; Value sd_67731 = c[3]; 
{ double i_67732 = 0.0;
for (; (i_67732 < 5.0); (i_67732 = (i_67732 + 1.0))) {
{
double x_67733 = ({ double t156074 = ((-1.4) + (Jmod(i_67732, 3.0) * 0.95)); (t156074 + ((i_67732 > 2.0) ? 0.45 : 0.0)); }); double y_67734 = ((i_67732 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t156075 = B8_67728; ({ const Value t156076[] = {Value(x_67733), Value(y_67734), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t156075, NM(204), SITE(103051), t156076, uint32_t(5)); }); });
{ double k_67735 = 0.0;
for (; (k_67735 < 4.0); (k_67735 = (k_67735 + 1.0))) {
(void)({ const Value t156078 = B8_67728; ({ const Value t156079[] = {Value(((x_67733 + 0.14) + (k_67735 * 0.2))), Value((y_67734 + 0.52)), Value(0.12), ({ const Value t156080[] = {B8_67728, ({ Value t156081 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t156081, double(i32(num(add(Value(i_67732), sd_67731))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2383, undefined, t156080, uint32_t(3)); })}; invoke(t156078, NM(207), SITE(103052), t156079, uint32_t(4)); }); });
} }
}
} }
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
// vine 86615
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68582 = c[0]; Value P14_68583 = c[1]; Value x_68584 = c[2]; Value y_68585 = c[3]; Value l_68586 = c[4]; Value sd_68587 = c[5]; Value mat5_68588 = c[6]; 
const Value t158104 = K_68582; needObject(t158104); Value c2_68589 = get(t158104, NM(99), SITE(104335));
(void)({ const Value t158107 = ({ const Value t158105[] = {({ Value t158106 = G.LEAF4_2537; element(t158106, Jmod(num(sd_68587), 3.0)); })}; call(mat5_68588, undefined, t158105, uint32_t(1)); }); set(c2_68589, NM(49), t158107, SITE(104336)); t158107; });
(void)({ const Value t158108 = c2_68589; invoke(t158108, NM(132), SITE(104337), nullptr, uint32_t(0)); });
{ double e_68590 = 0.0;
for (; ({ double t158110 = e_68590; (t158110 < (num(l_68586) / 0.24)); }); (e_68590 = (e_68590 + 1.0))) {
{
Value u_68591 = add(x_68584, Value((0.12 * std::sin(num(add(Value((e_68590 * 1.3)), sd_68587)))))); double v_68592 = (num(y_68585) - (e_68590 * 0.24)); double r_68593 = (0.15 - (0.02 * double(i32(e_68590) & i32(1.0))));
(void)({ const Value t158111 = c2_68589; ({ const Value t158112[] = {({ Value t158115 = ({ const Value t158113 = P14_68583; ({ const Value t158114[] = {u_68591}; invoke(t158113, NM(76), SITE(104338), t158114, uint32_t(1)); }); }); add(t158115, Value((r_68593 * num(get(P14_68583, NM(191), SITE(104339)))))); }), ({ const Value t158116 = P14_68583; ({ const Value t158117[] = {Value(v_68592)}; invoke(t158116, NM(198), SITE(104340), t158117, uint32_t(1)); }); })}; invoke(t158111, NM(139), SITE(104341), t158112, uint32_t(2)); }); });
(void)({ const Value t158118 = c2_68589; ({ const Value t158119[] = {({ const Value t158120 = P14_68583; ({ const Value t158121[] = {u_68591}; invoke(t158120, NM(76), SITE(104342), t158121, uint32_t(1)); }); }), ({ const Value t158122 = P14_68583; ({ const Value t158123[] = {Value(v_68592)}; invoke(t158122, NM(198), SITE(104343), t158123, uint32_t(1)); }); }), Value((r_68593 * num(get(P14_68583, NM(191), SITE(104344))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158118, NM(146), SITE(104345), t158119, uint32_t(5)); }); });
}
} }
(void)({ const Value t158124 = c2_68589; invoke(t158124, NM(134), SITE(104346), nullptr, uint32_t(0)); });
return undefined;
}
// upTo 88037
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value z_69224 = c[0]; 
{ double i_69225 = 1.0;
for (; ({ double t159854 = i_69225; less(Value(t159854), lengthOf(G.RISE2_2606, SITE(105383)), 0); }); (i_69225 = (i_69225 + 1.0))) {
if (less(z_69224, element(({ Value t159855 = G.RISE2_2606; element(t159855, i_69225); }), 0.0), 2)) {
{
const Value t159857 = listOf(({ Value t159856 = G.RISE2_2606; element(t159856, (i_69225 - 1.0)); })); Value a2_69226 = element(t159857, 0.0); Value p_69227 = element(t159857, 1.0); const Value t159859 = listOf(({ Value t159858 = G.RISE2_2606; element(t159858, i_69225); })); Value b_69228 = element(t159859, 0.0); Value q2_69229 = element(t159859, 1.0);
return ({ const Value t159860[] = {p_69227, q2_69229, Value(Jmax(0.0, ({ double t159861 = (num(z_69224) - num(a2_69226)); (t159861 / (num(b_69228) - num(a2_69226))); })))}; call(G.mix_26, undefined, t159860, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// plate2 88412
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_69369 = c[0]; Value P14_69370 = c[1]; Value a2_69371 = c[2]; Value b_69372 = c[3]; Value w_69373 = c[4]; Value h4_69374 = c[5]; Value t_69375 = c[6]; Value q2_69376 = c[7]; Value t160086 = c[8]; if (t160086.undef()) t160086 = Value(object()); Value o_69377 = t160086; 
Value ink_69378 = ({ const Value t160089 = get(o_69377, NM(196), SITE(105478)); truthy(t160089) ? t160089 : (less(({ Value t160088 = ({ Value t160087 = element(q2_69376, 0.0); add(t160087, element(q2_69376, 1.0)); }); add(t160088, element(q2_69376, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_69379 = ({ const Value t160090 = get(o_69377, NM(171), SITE(105479)); !t160090.none() ? t160090 : Value(1.0); });
if (!equal(get(o_69377, NM(1190), SITE(105480)), Value(0.0))) {
(void)({ const Value t160091[] = {K_69369, P14_69370, a2_69371, b_69372, w_69373, h4_69374, q2_69376, Value(((num(({ const Value t160092 = get(o_69377, NM(1190), SITE(105481)); !t160092.none() ? t160092 : Value(1.0); })) * 0.5) * num(on13_69379)))}; call(G.halo4_2644, undefined, t160091, uint32_t(8)); });
}
(void)({ const Value t160093[] = {Value(function(w11411, "", 0, {P14_69370, a2_69371, b_69372, w_69373, h4_69374, K_69369, q2_69376, on13_69379, o_69377}, 2))}; call(G.plain_308, undefined, t160093, uint32_t(1)); });
if (!truthy(t_69375)) {
return undefined;
}
Value col_69380 = ({ const Value t160094 = K_69369; ({ const Value t160095[] = {({ const Value t160096 = K_69369; ({ const Value t160097[] = {({ const Value t160098 = get(K_69369, NM(190), SITE(105482)); ({ const Value t160099[] = {ink_69378}; invoke(t160098, NM(229), SITE(105483), t160099, uint32_t(1)); }); }), ink_69378, Value((num(({ const Value t160100[] = {K_69369}; call(G.eve3_2639, undefined, t160100, uint32_t(1)); })) * num(on13_69379)))}; invoke(t160096, NM(189), SITE(105484), t160097, uint32_t(3)); }); }), Value(0.97)}; invoke(t160094, NM(188), SITE(105485), t160095, uint32_t(2)); }); });
if (truthy(get(o_69377, NM(730), SITE(105486)))) {
{
Value n3_69381 = lengthOf(({ Arr* t160101 = array(1); spread(t160101, t_69375); Value{t160101}; }), SITE(105487)); double e_69382 = ({ double t160102 = (num(w_69373) * 0.82); Jmin(t160102, ((num(h4_69374) / num(n3_69381)) / 1.1)); });
(void)({ const Value t160103[] = {K_69369, P14_69370, t_69375, add(a2_69371, Value((num(w_69373) / 2.0))), Value(({ Value t160104 = add(b_69372, h4_69374); (num(t160104) - ((num(h4_69374) - ((num(n3_69381) * e_69382) * 1.08)) / 2.0)); })), Value(e_69382), col_69380, get(o_69377, NM(32), SITE(105488))}; call(G.down2_2638, undefined, t160103, uint32_t(8)); });
}
} else {
{
Value n3_69383 = ({ const Value t160106 = ({ Arr* t160105 = array(1); spread(t160105, t_69375); Value{t160105}; }); ({ const Value t160107[] = {Value(function(w11412, "", 2, {}, 2)), Value(0.0)}; invoke(t160106, NM(473), SITE(105489), t160107, uint32_t(2)); }); }); double e_69384 = ({ double t160108 = (num(h4_69374) * 0.74); Jmin(t160108, ((num(w_69373) * 0.92) / num(n3_69383))); });
(void)({ const Value t160109 = P14_69370; ({ const Value t160110[] = {t_69375, add(a2_69371, Value((num(w_69373) / 2.0))), Value((num(add(b_69372, Value((num(h4_69374) / 2.0)))) - (e_69384 * 0.36))), Value(e_69384), col_69380, TX(34), ({ const Value t160111 = get(o_69377, NM(32), SITE(105490)); truthy(t160111) ? t160111 : Value(700.0); })}; invoke(t160109, NM(60), SITE(105491), t160110, uint32_t(7)); }); });
}
}
return undefined;
}
// torii 88485
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_69460 = c[0]; Value P14_69461 = c[1]; Value x_69462 = c[2]; Value h4_69463 = c[3]; Value t160252 = c[4]; if (t160252.undef()) t160252 = G.VERM_2624; Value q2_69464 = t160252; Value t160253 = c[5]; if (t160253.undef()) t160253 = Value(object()); Value o_69465 = t160253; 
Value f3_69466 = ({ const Value t160255 = get(o_69465, NM(134), SITE(105561)); truthy(t160255) ? t160255 : ({ const Value t160254[] = {K_69460}; call(G.near6_1913, undefined, t160254, uint32_t(1)); }); }); Value col_69467 = ({ const Value t160256[] = {q2_69464}; call(f3_69466, undefined, t160256, uint32_t(1)); }); Value dk_69468 = ({ const Value t160257[] = {((equal(get(o_69465, NM(161), SITE(105563)), Value(1.0)) || !truthy(get(o_69465, NM(161), SITE(105564)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_69465, NM(161), SITE(105562)))}; call(f3_69466, undefined, t160257, uint32_t(1)); }); double s2_69469 = (num(h4_69463) * 0.36); double w_69470 = (num(h4_69463) * 0.042); double W6_69471 = (num(h4_69463) * 0.66); double y_69472 = (num(h4_69463) * 0.9); Value P210_69473 = P14_69461;

(void)({ const Value t160258 = P14_69461; ({ const Value t160259[] = {Value(({ double t160260 = (num(x_69462) - s2_69469); (t160260 - (num(h4_69463) * 0.1)); })), Value((num(h4_69463) * 0.7)), Value(((s2_69469 + (num(h4_69463) * 0.1)) * 2.0)), Value((num(h4_69463) * 0.056)), col_69467}; invoke(t160258, NM(204), SITE(105565), t160259, uint32_t(5)); }); });
(void)f11421((-1.0), P210_69473, x_69462, s2_69469, w_69470, y_69472, col_69467);
(void)f11421(1.0, P210_69473, x_69462, s2_69469, w_69470, y_69472, col_69467);
(void)({ const Value t160261 = P14_69461; ({ const Value t160262[] = {Value((num(x_69462) - (num(h4_69463) * 0.03))), Value((num(h4_69463) * 0.75)), Value((num(h4_69463) * 0.06)), Value((num(h4_69463) * 0.14)), col_69467}; invoke(t160261, NM(204), SITE(105566), t160262, uint32_t(5)); }); });
(void)({ const Value t160263 = P14_69461; ({ const Value t160264[] = {Value((num(x_69462) - (W6_69471 * 0.9))), Value((num(h4_69463) * 0.88)), Value((W6_69471 * 1.8)), Value((num(h4_69463) * 0.046)), col_69467}; invoke(t160263, NM(204), SITE(105567), t160264, uint32_t(5)); }); });
(void)({ const Value t160265 = P14_69461; ({ const Value t160266[] = {listed({listed({Value((num(x_69462) - W6_69471)), Value(({ double t160267 = (num(h4_69463) * 0.965); (t160267 + (num(h4_69463) * 0.03)); }))}), listed({Value((num(x_69462) - (W6_69471 * 0.5))), Value((num(h4_69463) * 0.925)), x_69462, Value((num(h4_69463) * 0.925))}), listed({add(x_69462, Value((W6_69471 * 0.5))), Value((num(h4_69463) * 0.925)), add(x_69462, Value(W6_69471)), Value(({ double t160268 = (num(h4_69463) * 0.965); (t160268 + (num(h4_69463) * 0.03)); }))}), listed({add(x_69462, Value((W6_69471 * 1.02))), Value(({ double t160269 = (num(h4_69463) * 1.02); (t160269 + (num(h4_69463) * 0.02)); }))}), listed({add(x_69462, Value((W6_69471 * 0.5))), Value((num(h4_69463) * 0.985)), x_69462, Value((num(h4_69463) * 0.985))}), listed({Value((num(x_69462) - (W6_69471 * 0.5))), Value((num(h4_69463) * 0.985)), Value((num(x_69462) - (W6_69471 * 1.02))), Value(({ double t160270 = (num(h4_69463) * 1.02); (t160270 + (num(h4_69463) * 0.02)); }))})}), (truthy(get(o_69465, NM(858), SITE(105568))) ? col_69467 : dk_69468)}; invoke(t160265, NM(456), SITE(105569), t160266, uint32_t(2)); }); });
if (!truthy(get(o_69465, NM(858), SITE(105570)))) {
for (Walk t160271(listed({Value((-1.0)), Value(1.0)})); t160271.next();) { Value d_69476 = t160271.now();
(void)({ const Value t160272 = P14_69461; ({ const Value t160273[] = {Value((num(add(x_69462, Value((num(d_69476) * s2_69469)))) - (w_69470 * 1.15))), Value(0.0), Value((w_69470 * 2.3)), Value((num(h4_69463) * 0.075)), dk_69468}; invoke(t160272, NM(204), SITE(105571), t160273, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t160274 = get(o_69465, NM(18), SITE(105572)); !truthy(t160274) ? t160274 : Value(((num(h4_69463) * num(get(P14_69461, NM(191), SITE(105573)))) > 34.0)); }))) {
{
(void)({ const Value t160275 = P14_69461; ({ const Value t160276[] = {Value((num(x_69462) - (num(h4_69463) * 0.055))), Value((num(h4_69463) * 0.745)), Value((num(h4_69463) * 0.11)), Value((num(h4_69463) * 0.15)), ({ const Value t160277[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_69466, undefined, t160277, uint32_t(1)); })}; invoke(t160275, NM(204), SITE(105574), t160276, uint32_t(5)); }); });
(void)({ const Value t160278[] = {K_69460, P14_69461, get(o_69465, NM(18), SITE(105575)), x_69462, Value((num(h4_69463) * 0.89)), Value((num(h4_69463) * 0.065)), ({ const Value t160279 = K_69460; ({ const Value t160280[] = {({ const Value t160281 = get(K_69460, NM(190), SITE(105576)); ({ const Value t160282[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t160281, NM(229), SITE(105577), t160282, uint32_t(1)); }); })}; invoke(t160279, NM(188), SITE(105578), t160280, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t160278, uint32_t(7)); });
}
}
if (truthy(get(o_69465, NM(1618), SITE(105579)))) {
(void)({ const Value t160283[] = {K_69460, P14_69461, Value((num(x_69462) - s2_69469)), add(x_69462, Value(s2_69469)), Value((num(h4_69463) * 0.7)), Value((num(h4_69463) * 0.06))}; call(G.rope_2651, undefined, t160283, uint32_t(6)); });
}
return undefined;
}
// high2 88721
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value r_69674 = c[0]; 
(void)(r_69674 = Value(std::fabs(num(r_69674))));
{ double i_69675 = 1.0;
for (; ({ double t160633 = i_69675; less(Value(t160633), lengthOf(G.FUJI_2681, SITE(105695)), 0); }); (i_69675 = (i_69675 + 1.0))) {
if (({ Value t160635 = r_69674; less(t160635, element(({ Value t160634 = G.FUJI_2681; element(t160634, i_69675); }), 0.0), 0); })) {
{
const Value t160637 = listOf(({ Value t160636 = G.FUJI_2681; element(t160636, (i_69675 - 1.0)); })); Value a2_69676 = element(t160637, 0.0); Value h4_69677 = element(t160637, 1.0); const Value t160639 = listOf(({ Value t160638 = G.FUJI_2681; element(t160638, i_69675); })); Value b_69678 = element(t160639, 0.0); Value g_69679 = element(t160639, 1.0);
return ({ const Value t160640[] = {h4_69677, g_69679, Value(({ double t160641 = (num(r_69674) - num(a2_69676)); (t160641 / (num(b_69678) - num(a2_69676))); }))}; call(G.mix_26, undefined, t160640, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// flank2 89175
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_69764 = c[0]; Value P14_69765 = c[1]; Value o_69766 = restArgs(c, 2); 
return ({ const Value t160785[] = {K_69764, P14_69765, Value(function(w11473, "", 2, {o_69766}, 2))}; call(G.under2_1367, undefined, t160785, uint32_t(3)); });
}
// quarter 89829
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_69911 = c[0]; Value P14_69912 = c[1]; Value r_69913 = c[2]; Value i_69914 = c[3]; Value G14_69915 = c[4]; Value X_69916 = c[5]; 
Value u_69917 = ({ const Value t160978[] = {Value(1.0)}; call(r_69913, undefined, t160978, uint32_t(1)); }); double n3_69918 = ((std::fabs(num(i_69914)) * 4.0) + 3.0);
if (less(u_69917, Value(0.07), 0)) {
{
(void)({ const Value t160979[] = {K_69911, P14_69912, r_69913, i_69914, G14_69915, X_69916}; call(G.cornershrineOr_2722, undefined, t160979, uint32_t(6)); });
return undefined;
}
}
if (less(u_69917, Value(0.62), 0)) {
{
(void)({ const Value t160980[] = {K_69911, P14_69912, Value(0.0), Value((num(G14_69915) * 0.5)), Value(n3_69918), X_69916}; call(G.oldshop_2719, undefined, t160980, uint32_t(6)); });
(void)({ const Value t160981[] = {K_69911, P14_69912, Value((num(G14_69915) * 0.5)), Value((num(G14_69915) * 0.5)), Value((n3_69918 + 1.0)), X_69916}; call(G.oldshop_2719, undefined, t160981, uint32_t(6)); });
}
} else {
if (less(u_69917, Value(0.82), 0)) {
{
(void)({ const Value t160982[] = {K_69911, P14_69912, Value(0.0), Value((num(G14_69915) * 0.46)), Value(n3_69918), X_69916, made(SHAPE(1754), {Value((2.0 + double(i32((num(({ const Value t160983[] = {Value(2.0)}; call(r_69913, undefined, t160983, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t160984[] = {Value(3.0)}; call(r_69913, undefined, t160984, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2716, undefined, t160982, uint32_t(7)); });
(void)({ const Value t160985[] = {K_69911, P14_69912, Value((num(G14_69915) * 0.46)), Value((num(G14_69915) * 0.54)), Value((n3_69918 + 1.0)), X_69916}; call(G.oldshop_2719, undefined, t160985, uint32_t(6)); });
}
} else {
(void)({ const Value t160986[] = {K_69911, P14_69912, Value(0.0), G14_69915, Value(n3_69918), X_69916, Value((4.0 + double(i32((num(({ const Value t160987[] = {Value(4.0)}; call(r_69913, undefined, t160987, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160986, uint32_t(7)); });
}
}
return undefined;
}
// cornershrineOr 89866
Value w11506(const Call& c) { (void)c;     Value K_69935 = c[0]; Value P14_69936 = c[1]; Value r_69937 = c[2]; Value i_69938 = c[3]; Value G14_69939 = c[4]; Value X_69940 = c[5]; 
return (less(({ const Value t161003[] = {Value(9.0)}; call(r_69937, undefined, t161003, uint32_t(1)); }), Value(0.7), 0) ? f3323(K_69935, P14_69936, 0.4, (num(G14_69939) - 0.8), std::fabs(num(i_69938))) : f3336(K_69935, P14_69936, 0.3, (num(G14_69939) - 0.6), std::fabs(num(i_69938)), X_69940));
}
// function 90284
Value w11511(const Call& c) { (void)c;   const Value X_69946 = c.fn->held_()[0]; const Value q2_69947 = c.fn->held_()[1]; const Value k_69948 = c.fn->held_()[2];  Value K2_69949 = c[0]; 
return ({ const Value t161010 = ({ const Value t161009 = K2_69949; Value t161008 = get(t161009, NM(1608), SITE(105901)); if (!truthy(t161008)) { t161008 = Value(array()); set(t161009, NM(1608), t161008, SITE(105902)); } t161008; }); ({ const Value t161011[] = {listed({X_69946, q2_69947, k_69948})}; invoke(t161010, NM(5), SITE(105903), t161011, uint32_t(1)); }); });
}
// brackets 90423
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_70010 = c[0]; Value P14_70011 = c[1]; Value x_70012 = c[2]; Value w_70013 = c[3]; Value y_70014 = c[4]; Value h4_70015 = c[5]; Value red_70016 = c[6]; 
Value f3_70017 = ({ const Value t161112[] = {K_70010}; call(G.near6_1913, undefined, t161112, uint32_t(1)); });
(void)({ const Value t161113 = P14_70011; ({ const Value t161114[] = {Value(((num(x_70012) - (num(w_70013) / 2.0)) - 0.5)), y_70014, add(w_70013, Value(1.0)), h4_70015, ({ const Value t161115[] = {(truthy(red_70016) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_70017, undefined, t161115, uint32_t(1)); })}; invoke(t161113, NM(204), SITE(105950), t161114, uint32_t(5)); }); });
if (less(get(P14_70011, NM(191), SITE(105951)), Value(3.0), 0)) {
return undefined;
}
Value l_70018 = Value(array()); double n3_70019 = Jmax(4.0, Jround((num(w_70013) / 1.6)));
{ double e_70020 = 0.0;
for (; (e_70020 <= n3_70019); (e_70020 = (e_70020 + 1.0))) {
{
double a2_70021 = ({ double t161118 = ((num(x_70012) - (num(w_70013) / 2.0)) - 0.3); (t161118 + (({ double t161117 = e_70020; (t161117 * num(add(w_70013, Value(0.6)))); }) / n3_70019)); });
(void)({ const Value t161119 = l_70018; ({ const Value t161120[] = {listed({listed({Value((a2_70021 - 0.34)), add(y_70014, h4_70015)}), listed({Value((a2_70021 - 0.34)), add(y_70014, Value((num(h4_70015) * 0.5)))}), listed({Value(a2_70021), add(y_70014, Value((num(h4_70015) * 0.1)))}), listed({Value((a2_70021 + 0.34)), add(y_70014, Value((num(h4_70015) * 0.5)))}), listed({Value((a2_70021 + 0.34)), add(y_70014, h4_70015)})})}; invoke(t161119, NM(5), SITE(105952), t161120, uint32_t(1)); }); });
}
} }
(void)({ const Value t161121 = P14_70011; ({ const Value t161122[] = {l_70018, ({ const Value t161123[] = {(truthy(red_70016) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_70017, undefined, t161123, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_70011, NM(191), SITE(105953))))))}; invoke(t161121, NM(205), SITE(105954), t161122, uint32_t(3)); }); });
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
// band2 92345
Value w11628(const Call& c) { (void)c;     Value K_70841 = c[0]; Value a2_70842 = c[1]; Value b_70843 = c[2]; Value z_70844 = c[3]; Value h0_70845 = c[4]; Value h1_70846 = c[5]; Value col_70847 = c[6]; 
const Value t163455 = K_70841; needObject(t163455); Value c2_70848 = get(t163455, NM(99), SITE(107157)); Value PX_70849 = get(t163455, NM(260), SITE(107158)); Value PY_70850 = get(t163455, NM(261), SITE(107159)); Value world_70851 = get(t163455, NM(90), SITE(107160));
(void)({ const Value t163456 = c2_70848; invoke(t163456, NM(132), SITE(107161), nullptr, uint32_t(0)); });
{ Value X_70852 = a2_70842;
for (; less(X_70852, b_70843, 2); (void)(X_70852 = add(X_70852, Value(10.0)))) {
(void)({ const Value t163458 = c2_70848; ({ const Value t163459[] = {({ const Value t163460[] = {X_70852, z_70844}; call(PX_70849, undefined, t163460, uint32_t(2)); }), ({ const Value t163461[] = {add(({ const Value t163462 = world_70851; ({ const Value t163463[] = {X_70852}; invoke(t163462, NM(338), SITE(107162), t163463, uint32_t(1)); }); }), h1_70846), z_70844}; call(PY_70850, undefined, t163461, uint32_t(2)); })}; invoke(t163458, NM(138), SITE(107163), t163459, uint32_t(2)); }); });
} }
(void)({ const Value t163464 = c2_70848; ({ const Value t163465[] = {({ const Value t163466[] = {b_70843, z_70844}; call(PX_70849, undefined, t163466, uint32_t(2)); }), ({ const Value t163467[] = {add(({ const Value t163468 = world_70851; ({ const Value t163469[] = {b_70843}; invoke(t163468, NM(338), SITE(107164), t163469, uint32_t(1)); }); }), h1_70846), z_70844}; call(PY_70850, undefined, t163467, uint32_t(2)); })}; invoke(t163464, NM(138), SITE(107165), t163465, uint32_t(2)); }); });
{ Value X_70853 = b_70843;
for (; less(X_70853, a2_70842, 3); (void)(X_70853 = Value((num(X_70853) - 10.0)))) {
(void)({ const Value t163471 = c2_70848; ({ const Value t163472[] = {({ const Value t163473[] = {X_70853, z_70844}; call(PX_70849, undefined, t163473, uint32_t(2)); }), ({ const Value t163474[] = {add(({ const Value t163475 = world_70851; ({ const Value t163476[] = {X_70853}; invoke(t163475, NM(338), SITE(107166), t163476, uint32_t(1)); }); }), h0_70845), z_70844}; call(PY_70850, undefined, t163474, uint32_t(2)); })}; invoke(t163471, NM(138), SITE(107167), t163472, uint32_t(2)); }); });
} }
(void)({ const Value t163477 = c2_70848; ({ const Value t163478[] = {({ const Value t163479[] = {a2_70842, z_70844}; call(PX_70849, undefined, t163479, uint32_t(2)); }), ({ const Value t163480[] = {add(({ const Value t163481 = world_70851; ({ const Value t163482[] = {a2_70842}; invoke(t163481, NM(338), SITE(107168), t163482, uint32_t(1)); }); }), h0_70845), z_70844}; call(PY_70850, undefined, t163480, uint32_t(2)); })}; invoke(t163477, NM(138), SITE(107169), t163478, uint32_t(2)); }); });
(void)({ const Value t163483 = c2_70848; invoke(t163483, NM(137), SITE(107170), nullptr, uint32_t(0)); });
(void)({ const Value t163484 = col_70847; set(c2_70848, NM(49), t163484, SITE(107171)); t163484; });
(void)({ const Value t163485 = c2_70848; invoke(t163485, NM(134), SITE(107172), nullptr, uint32_t(0)); });
return undefined;
}
// spa 92565
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value t_70960 = c[0]; 
return Value(Jmin(1.0, ({ double t163671 = (0.06 + (0.4 * num(({ const Value t163669[] = {t_70960, Value(10.0), Value(2.0)}; call(G.bump_2799, undefined, t163669, uint32_t(3)); })))); (t163671 + (0.9 * num(({ const Value t163670[] = {t_70960, Value(19.0), Value(2.2)}; call(G.bump_2799, undefined, t163670, uint32_t(3)); })))); })));
}
// r 93694
Value f11769(Value n3_71724, Value i_71715) { Globals& G = *now_; 
return ({ const Value t165981[] = {get(i_71715, NM(72), SITE(108590)), n3_71724}; call(G.hash_29, undefined, t165981, uint32_t(2)); });
}
// function 93746
Value w11777(const Call& c) { (void)c;   const Value P14_71755 = c.fn->held_()[0]; const Value K_71750 = c.fn->held_()[1]; const Value T4_71753 = c.fn->held_()[2];  const Value t166075 = listOf(c[0]); Value t_71761 = element(t166075, 0.0); Value p_71762 = element(t166075, 1.0); Value q2_71763 = element(t166075, 2.0); Value e_71764 = c[1]; 
double y_71765 = (4.9 - (num(e_71764) * 1.14));
(void)({ const Value t166076 = P14_71755; ({ const Value t166077[] = {Value((-1.7)), Value(y_71765), Value(3.4), Value(1.06), f11775(listed({Value(24.0), Value(26.0), Value(30.0)}), K_71750, T4_71753)}; invoke(t166076, NM(204), SITE(108645), t166077, uint32_t(5)); }); });
(void)({ const Value t166078 = P14_71755; ({ const Value t166079[] = {t_71761, Value((-1.55)), Value((y_71765 + 0.34)), Value(0.32), ({ const Value t166080 = K_71750; ({ const Value t166081[] = {q2_71763, Value(1.0)}; invoke(t166080, NM(188), SITE(108646), t166081, uint32_t(2)); }); }), TX(35)}; invoke(t166078, NM(60), SITE(108647), t166079, uint32_t(6)); }); });
(void)({ const Value t166082 = P14_71755; ({ const Value t166083[] = {f11776(p_71762), Value(1.55), Value((y_71765 + 0.18)), Value(0.78), ({ const Value t166084 = K_71750; ({ const Value t166085[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t166084, NM(188), SITE(108648), t166085, uint32_t(2)); }); }), TX(32)}; invoke(t166082, NM(60), SITE(108649), t166083, uint32_t(6)); }); });
return undefined;
}
// species 94110
Value w11816(const Call& c) { (void)c;     Value r_71907 = c[0]; 
return (less(r_71907, Value(0.3), 0) ? listed({TX(2187), Value(9.0), Value(17.0)}) : (less(r_71907, Value(0.5), 0) ? listed({TX(2117), Value(8.0), Value(14.0)}) : (less(r_71907, Value(0.66), 0) ? listed({TX(2213), Value(3.0), Value(5.0)}) : (less(r_71907, Value(0.84), 0) ? listed({TX(2170), Value(5.0), Value(8.0)}) : listed({TX(7776), Value(7.0), Value(11.0)})))));
}
// go4 95087
Value w11865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out7_72026 = c.fn->held_()[0]; Box* text2_72029 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_72014 = c.fn->held_()[2]; const double w_72015 = num(c.fn->held_()[3]); const double h4_72016 = num(c.fn->held_()[4]); Box* m3_72007 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_72027 = num(c.fn->held_()[6]); const double oy_72028 = num(c.fn->held_()[7]); const double kx2_72023 = num(c.fn->held_()[8]); const double ky2_72024 = num(c.fn->held_()[9]); const Value at11_72002 = c.fn->held_()[10];  Value time_72064 = c[0]; 
(void)({ const Value t166527 = null; set(self, NM(791), t166527, SITE(108939)); t166527; });
Value t2_72065 = get(self, NM(94), SITE(108940));
if (!equal(time_72064, ({ 0.0; undefined; }))) {
(void)({ const Value t166528 = time_72064; set(self, NM(94), t166528, SITE(108941)); t166528; });
}
(void)({ const Value t166529 = self; ({ const Value t166530[] = {Value(true)}; invoke(t166529, NM(254), SITE(108942), t166530, uint32_t(1)); }); });
Value own8_72066 = ({ const Value t166531 = global(NM(2), SITE(108943)); ({ const Value t166532[] = {out7_72026}; invoke(t166531, NM(1396), SITE(108944), t166532, uint32_t(1)); }); }); Value left_72067 = ({ const Value t166533[] = {get(self, NM(32), SITE(108945))}; call(G.leftHand_2876, undefined, t166533, uint32_t(1)); });
(void)({ const Value t166534 = f11866(TX(7944), text2_72029, left_72067, own8_72066, out7_72026); set(out7_72026, NM(53), t166534, SITE(108946)); t166534; });
(void)({ const Value t166535 = f11866(TX(7945), text2_72029, left_72067, own8_72066, out7_72026); set(out7_72026, NM(1666), t166535, SITE(108947)); t166535; });
{ Finally fin_166536([&] {
(void)eraseName(out7_72026, NM(53));
(void)eraseName(out7_72026, NM(1666));
(void)({ const Value t166537 = self; ({ const Value t166538[] = {Value(false)}; invoke(t166537, NM(254), SITE(108948), t166538, uint32_t(1)); }); });
(void)({ const Value t166539 = t2_72065; set(self, NM(94), t166539, SITE(108949)); t166539; });
});
{
(void)({ const Value t166540[] = {out7_72026, Value(w_72015), Value(h4_72016), m3_72007->v, Value(ox_72027), Value(oy_72028), Value(kx2_72023), Value(ky2_72024), get(at11_72002, NM(2876), SITE(108950))}; call(run9_72014, undefined, t166540, uint32_t(9)); });
}
}
return undefined;
}
// wet6 95603
bool f11904(Value z_72218, double a2_72211, Value b_72212, Value c2_72209) { 
{ double X_72219 = a2_72211;
for (; less(Value(X_72219), b_72212, 2); (void)(X_72219 = (X_72219 + 150.0))) {
{
Value p_72220 = ({ Obj* t166827 = object(2); t166827->put(NM(81), Value(X_72219)); copyInto(t166827, ({ const Value t166828 = get(c2_72209, NM(93), SITE(109192)); ({ const Value t166829[] = {Value(X_72219), Value(object())}; invoke(t166828, NM(949), SITE(109193), t166829, uint32_t(2)); }); })); Value{t166827}; }); Value h4_72221 = ({ const Value t166830 = c2_72209; ({ const Value t166831[] = {Value(X_72219), z_72218}; invoke(t166830, NM(37), SITE(109194), t166831, uint32_t(2)); }); });
(void)({ p_72220; undefined; });
if (!equal(({ const Value t166832 = c2_72209; ({ const Value t166833[] = {Value(X_72219), z_72218, h4_72221}; invoke(t166832, NM(1439), SITE(109195), t166833, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// end 95628
double f11910(Value X_72250, Value l_72243) { 
return ({ Value t166975 = get(l_72243, NM(314), SITE(109285)); (num(t166975) - std::fabs((num(X_72250) - num(get(l_72243, NM(81), SITE(109286)))))); });
}
// closed 96588
Value w12007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72798 = c[0]; Value b_72799 = c[1]; 
return ({ const Value t167700 = ({ const Value t167699[] = {get(self, NM(32), SITE(109812)), a2_72798, b_72799}; call(G.locksNear_2323, undefined, t167699, uint32_t(3)); }); ({ const Value t167701[] = {Value(function(w12008, "", 1, {}, 2))}; invoke(t167700, NM(41), SITE(109813), t167701, uint32_t(1)); }); });
}
// plain 96608
Value w12014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_72814 = c[0]; 
if (truthy(get(t_72814, NM(1348), SITE(109843)))) {
return t_72814;
}
Value q2_72815 = ({ const Value t167720 = ({ const Value t167719 = self; Value t167718 = get(t167719, NM(112), SITE(109844)); if (!truthy(t167718)) { t167718 = construct(global(NM(2899), SITE(109846)), nullptr, uint32_t(0)); set(t167719, NM(112), t167718, SITE(109845)); } t167718; }); ({ const Value t167721[] = {t_72814}; invoke(t167720, NM(147), SITE(109847), t167721, uint32_t(1)); }); });
if (!truthy(q2_72815)) {
(void)({ const Value t167722 = get(self, NM(112), SITE(109848)); ({ const Value t167723[] = {t_72814, (q2_72815 = ({ const Value t167724 = global(NM(2), SITE(109849)); ({ const Value t167725[] = {({ const Value t167726 = global(NM(2), SITE(109850)); ({ const Value t167727[] = {t_72814}; invoke(t167726, NM(1454), SITE(109851), t167727, uint32_t(1)); }); }), made(SHAPE(1799), {Value(array()), Value(Jmod(Jround(num(get(t_72814, NM(81), SITE(109852)))), 3.0))})}; invoke(t167724, NM(400), SITE(109853), t167725, uint32_t(2)); }); }))}; invoke(t167722, NM(150), SITE(109854), t167723, uint32_t(2)); }); });
}
return q2_72815;
}
// function 96685
Value w12030(const Call& c) { (void)c;     Value p_72913 = c[0]; Value q2_72914 = c[1]; 
return Value((num(p_72913) - num(q2_72914)));
}
// function 96685
Value w12031(const Call& c) { (void)c;     Value v_72915 = c[0]; Value i_72916 = c[1]; Value q2_72917 = c[2]; 
return Value((!truthy(i_72916) || ((num(v_72915) - num(element(q2_72917, (num(i_72916) - 1.0)))) > 0.2)));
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
// E2 96852
Value f12085(Value q2_73153, Value pt_73026, Value o_73142, double R3_73143) { 
return Value(function(w12086, "", 2, {pt_73026, q2_73153, o_73142, Value(R3_73143)}, 2));
}
// function 97100
Value w12143(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_73487 = c.fn->held_()[0]; const Value flat9_73488 = c.fn->held_()[1]; const Value X2_73486 = c.fn->held_()[2];  Value K_73489 = c[0]; 
(void)({ const Value t168699 = get(get(K_73489, NM(190), SITE(110388)), NM(179), SITE(110389)); set(self, NM(179), t168699, SITE(110390)); t168699; });
(void)f3082(({ Obj* t168700 = object(2); copyInto(t168700, K_73489); t168700->put(NM(90), ({ Obj* t168701 = object(2); copyInto(t168701, get(K_73489, NM(90), SITE(110391))); t168701->put(NM(338), Value(function(w12144, "height", 0, {g_73487}, 2))); Value{t168701}; })); Value{t168700}; }), flat9_73488, X2_73486, 50.0);
return undefined;
}
// function 97193
Value w12194(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0]; const Value x_73661 = c.fn->held_()[1];  Value f3_73662 = c[0]; 
return Value((num(add(({ const Value t168893[] = {f3_73662}; call(o_73655, undefined, t168893, uint32_t(1)); }), x_73661)) - 0.06));
}
// darkAt 97316
Value w12220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73826 = c[0]; 
Box* d_73827 = box(Value(0.0));
(void)({ const Value t169094 = get(self, NM(92), SITE(110668)); ({ const Value t169095[] = {s2_73826, Value(function(w12221, "", 1, {Value(reinterpret_cast<uint64_t>(d_73827), 0)}, 2))}; invoke(t169094, NM(2873), SITE(110669), t169095, uint32_t(2)); }); });
return d_73827->v;
}
// put 98140
Value w12295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74192 = c[0]; Value uv_74193 = c[1]; Value c2_74194 = c[2]; Value k_74195 = c[3]; Value n3_74196 = c[4]; Value w_74197 = c[5]; 
if (({ double t169687 = (num(add(get(self, NM(86), SITE(111240)), Value(1.0))) * 32.0); less(Value(t169687), get(get(self, NM(169), SITE(111241)), NM(2892), SITE(111242)), 1); })) {
{
Value b_74200 = ({ const Value t169688[] = {Value((num(get(get(self, NM(169), SITE(111243)), NM(2892), SITE(111244))) * 2.0))}; construct(global(NM(1669), SITE(111245)), t169688, uint32_t(1)); });
(void)({ const Value t169690 = ({ const Value t169689[] = {b_74200}; construct(global(NM(1144), SITE(111246)), t169689, uint32_t(1)); }); ({ const Value t169691[] = {get(self, NM(818), SITE(111247))}; invoke(t169690, NM(150), SITE(111248), t169691, uint32_t(1)); }); });
(void)({ const Value t169692 = b_74200; set(self, NM(169), t169692, SITE(111249)); t169692; });
(void)({ const Value t169694 = ({ const Value t169693[] = {b_74200}; construct(global(NM(485), SITE(111250)), t169693, uint32_t(1)); }); set(self, NM(154), t169694, SITE(111251)); t169694; });
(void)({ const Value t169696 = ({ const Value t169695[] = {b_74200}; construct(global(NM(1144), SITE(111252)), t169695, uint32_t(1)); }); set(self, NM(818), t169696, SITE(111253)); t169696; });
}
}
double i_74198 = (num(get(self, NM(86), SITE(111254))) * 8.0); double j_74199 = ((num(get(self, NM(86), SITE(111255))) * 32.0) + 20.0);
(void)({ const Value t169697 = get(self, NM(154), SITE(111256)); ({ const Value t169698[] = {p_74192, Value(i_74198)}; invoke(t169697, NM(150), SITE(111257), t169698, uint32_t(2)); }); });
(void)({ Value t169700 = get(self, NM(154), SITE(111258)); ({ const Value t169699 = element(uv_74193, 0.0); put(t169700, Value((i_74198 + 3.0)), t169699); t169699; }); });
(void)({ Value t169702 = get(self, NM(154), SITE(111259)); ({ const Value t169701 = element(uv_74193, 1.0); put(t169702, Value((i_74198 + 4.0)), t169701); t169701; }); });
{ double e_74201 = 0.0;
for (; (e_74201 < 3.0); (e_74201 = (e_74201 + 1.0))) {
{
(void)({ Value t169706 = get(self, NM(818), SITE(111260)); double t169707 = (j_74199 + e_74201); ({ const Value t169705 = ({ const Value t169704[] = {element(c2_74194, e_74201), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169704, uint32_t(3)); }); put(t169706, Value(t169707), t169705); t169705; }); });
(void)({ Value t169709 = get(self, NM(818), SITE(111261)); double t169710 = ((j_74199 + 4.0) + e_74201); ({ const double t169708 = Jround(((num(element(n3_74196, e_74201)) * 127.0) + 127.5)); put(t169709, Value(t169710), Value(t169708)); t169708; }); });
}
} }
(void)({ const Value t169711 = k_74195; put(get(self, NM(818), SITE(111262)), Value((j_74199 + 3.0)), t169711); t169711; });
(void)({ const double t169712 = 255.0; put(get(self, NM(818), SITE(111263)), Value((j_74199 + 7.0)), Value(t169712)); t169712; });
{ double e_74202 = 0.0;
for (; (e_74202 < 4.0); (e_74202 = (e_74202 + 1.0))) {
(void)({ Value t169716 = get(self, NM(818), SITE(111264)); double t169717 = ((j_74199 + 8.0) + e_74202); ({ const Value t169715 = (truthy(w_74197) ? ({ const Value t169714[] = {element(w_74197, e_74202), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t169714, uint32_t(3)); }) : Value(0.0)); put(t169716, Value(t169717), t169715); t169715; }); });
} }
({ const Value t169718 = self; const Value t169720 = get(t169718, NM(86), SITE(111265)); const double t169721 = (num(t169720) + 1.0); set(t169718, NM(86), Value(t169721), SITE(111266)); t169721; });
return undefined;
}
// function 99776
Value w12365(const Call& c) { (void)c;   const Value m3_74409 = c.fn->held_()[0]; const Value a2_74410 = c.fn->held_()[1]; const Value b_74411 = c.fn->held_()[2];  Value q2_74415 = c[0]; 
return Value((less(({ Value t170209 = get(m3_74409, NM(81), SITE(111527)); add(t170209, element(q2_74415, 0.0)); }), a2_74410, 3) && less(({ Value t170210 = get(m3_74409, NM(81), SITE(111528)); add(t170210, element(q2_74415, 0.0)); }), b_74411, 0)));
}
// function 100526
Value w12467(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74900 = c[0]; 
return Value((({ Value t171293 = X_74897->v; less(t171293, Value((num(get(q2_74900, NM(100), SITE(112477))) - 5.0)), 1); }) && ({ Value t171294 = X_74897->v; less(t171294, add(get(q2_74900, NM(169), SITE(112478)), Value(5.0)), 0); })));
}
// e 101718
Value f12634(Value a2_75888, Value q2_75889, Value x_75881, Value y_75882) { 
return glue({TX(2295), Value((num(x_75881) - num(a2_75888))), TX(25), y_75882, TX(8007), a2_75888, TX(25), q2_75889, TX(6182), Value((2.0 * num(a2_75888))), TX(8008), a2_75888, TX(25), q2_75889, TX(6182), Value(((-2.0) * num(a2_75888))), TX(8009)});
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
// nose 104828
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76369 = c[0]; 
(void)({ Value t175673 = ({ const Value t175672[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t175672, uint32_t(4)); }); f4036(P14_76369, t175673, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175674 = P14_76369; ({ const Value t175675[] = {({ const Value t175676[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3163, undefined, t175676, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t175674, NM(1709), SITE(115287), t175675, uint32_t(4)); }); });
(void)({ const Value t175677 = P14_76369; ({ const Value t175678[] = {TX(1711), ({ const Value t175679[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3161, undefined, t175679, uint32_t(4)); })}; invoke(t175677, NM(217), SITE(115288), t175678, uint32_t(2)); }); });
Value d_76370 = ({ const Value t175680[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175680, uint32_t(7)); });
(void)({ const Value t175681[] = {P14_76369, d_76370, Value(64.0), Value(86.0)}; call(G.hole2_3187, undefined, t175681, uint32_t(4)); });
(void)({ const Value t175682[] = {P14_76369, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1407), Value(0.85), Value(2.2)}; call(G.slats_3186, undefined, t175682, uint32_t(9)); });
(void)({ const Value t175683 = P14_76369; ({ const Value t175684[] = {d_76370, Value(1.1), TX(1407), Value(0.8)}; invoke(t175683, NM(156), SITE(115289), t175684, uint32_t(4)); }); });
(void)({ const Value t175685[] = {P14_76369, ({ const Value t175686[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t175686, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3187, undefined, t175685, uint32_t(4)); });
(void)({ const Value t175687 = P14_76369; ({ const Value t175688[] = {({ const Value t175689[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t175689, uint32_t(4)); }), TX(1408)}; invoke(t175687, NM(169), SITE(115290), t175688, uint32_t(2)); }); });
(void)f4048(P14_76369, 68.0, 36.0, 3.6);
return undefined;
}
// rigbox 105804
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value h4_76550 = c[0]; Value more7_76551 = c[1]; 
return f4050(({ Obj* t176515 = object(9); t176515->put(NM(107), Value(0.2)); t176515->put(NM(418), G.BOX5_3184); t176515->put(NM(93), G.DUAL_3248); t176515->put(NM(625), Value(260.0)); t176515->put(NM(396), Value(80.0)); t176515->put(NM(1108), Value(26.0)); t176515->put(NM(81), ({ const Value t176516[] = {Value(129.5), h4_76550, Value(114.0), Value(2.0)}; call(G.TR2_3243, undefined, t176516, uint32_t(4)); })); t176515->put(NM(507), Value(function(w12887, "nose", 1, {}, 0))); copyInto(t176515, more7_76551); Value{t176515}; }));
}
// back 105823
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76554 = c[0]; 
(void)({ const Value t176519 = P14_76554; ({ const Value t176520[] = {({ const Value t176521[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3162, undefined, t176521, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176519, NM(156), SITE(115550), t176520, uint32_t(4)); }); });
(void)({ const Value t176522[] = {P14_76554, ({ const Value t176523[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3162, undefined, t176523, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one5_3205, undefined, t176522, uint32_t(5)); });
for (Walk t176524(listed({Value(60.0)})); t176524.next();) { Value x_76555 = t176524.now();
(void)({ const Value t176525 = P14_76554; ({ const Value t176526[] = {glue({TX(2295), x_76555, TX(8162), x_76555, TX(8201)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t176525, NM(1709), SITE(115551), t176526, uint32_t(4)); }); });
}
(void)({ const Value t176527[] = {P14_76554}; call(G.bare2_3254, undefined, t176527, uint32_t(1)); });
(void)({ const Value t176528[] = {P14_76554, Value(92.0), Value(390.0)}; call(G.tops_3241, undefined, t176528, uint32_t(3)); });
(void)({ const Value t176529 = P14_76554; ({ const Value t176530[] = {TX(8164), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t176529, NM(156), SITE(115552), t176530, uint32_t(4)); }); });
return undefined;
}
// arm 106372
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76667 = c[0]; Value s2_76668 = c[1]; Value e_76669 = c[2]; Value h4_76670 = c[3]; Value col_76671 = c[4]; Value t177191 = c[5]; if (t177191.undef()) t177191 = Value(10.0); Value w_76672 = t177191; Value t177192 = c[6]; if (t177192.undef()) t177192 = TX(2304); Value glove_76673 = t177192; 
(void)({ const Value t177193 = P14_76667; ({ const Value t177194[] = {glue({TX(2295), element(s2_76668, 0.0), TX(25), element(s2_76668, 1.0), TX(2296), element(e_76669, 0.0), TX(25), element(e_76669, 1.0), TX(2296), element(h4_76670, 0.0), TX(25), element(h4_76670, 1.0)}), w_76672, col_76671, Value(1.0)}; invoke(t177193, NM(1709), SITE(115760), t177194, uint32_t(4)); }); });
(void)({ const Value t177195 = P14_76667; ({ const Value t177196[] = {glue({TX(2295), ({ Value t177197 = element(s2_76668, 0.0); add(t177197, Value((num(w_76672) * 0.2))); }), TX(25), Value((num(element(s2_76668, 1.0)) - 1.0)), TX(2296), ({ Value t177198 = element(e_76669, 0.0); add(t177198, Value((num(w_76672) * 0.2))); }), TX(25), Value((num(element(e_76669, 1.0)) - 1.0)), TX(2296), element(h4_76670, 0.0), TX(25), Value(({ Value t177199 = element(h4_76670, 1.0); (num(t177199) - (num(w_76672) * 0.3)); }))}), Value((num(w_76672) * 0.3)), TX(1408), Value(0.22)}; invoke(t177195, NM(1709), SITE(115761), t177196, uint32_t(4)); }); });
(void)({ const Value t177200 = P14_76667; ({ const Value t177201[] = {({ const Value t177202[] = {element(h4_76670, 0.0), element(h4_76670, 1.0), Value((num(w_76672) * 0.5)), Value((num(w_76672) * 0.46))}; call(G.ov_3163, undefined, t177202, uint32_t(4)); }), glove_76673}; invoke(t177200, NM(169), SITE(115762), t177201, uint32_t(2)); }); });
return undefined;
}
// function 109945
Value w13127(const Call& c) { (void)c;     const Value t183372 = listOf(c[0]); Value x_77515 = element(t183372, 0.0); Value y_77516 = element(t183372, 1.0); Value c2_77517 = element(t183372, 2.0); 
return listed({Value((-num(x_77515))), y_77516, c2_77517});
}
// LIT4 110015
Value w13147(const Call& c) { (void)c;     Value P14_77611 = c[0]; 
return Value((equal(get(get(P14_77611, NM(80), SITE(117887)), NM(180), SITE(117888)), TX(8001)) || less(({ Value t183497; t183497 = ({ const Value t183498 = get(get(P14_77611, NM(80), SITE(117889)), NM(180), SITE(117890)); if (t183498.none()) goto L183496; get(t183498, NM(423), SITE(117891)); }); L183496: t183497; }), Value(0.25), 1)));
}
// bonnet 110508
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77758 = c[0]; 
Value b_77759 = ({ const Value t184503[] = {TX(9449)}; call(G.shut_3318, undefined, t184503, uint32_t(1)); });
(void)({ const Value t184504 = P14_77758; ({ const Value t184505[] = {b_77759, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184504, NM(192), SITE(118241), t184505, uint32_t(4)); }); });
(void)({ const Value t184506 = P14_77758; ({ const Value t184507[] = {({ const Value t184508[] = {TX(9450)}; call(G.run4_3319, undefined, t184508, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184506, NM(156), SITE(118242), t184507, uint32_t(4)); }); });
(void)({ const Value t184509 = P14_77758; ({ const Value t184510[] = {({ const Value t184511[] = {TX(9451)}; call(G.run4_3319, undefined, t184511, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184509, NM(156), SITE(118243), t184510, uint32_t(4)); }); });
(void)({ const Value t184512 = P14_77758; ({ const Value t184513[] = {({ const Value t184514[] = {TX(9452)}; call(G.run4_3319, undefined, t184514, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184512, NM(156), SITE(118244), t184513, uint32_t(4)); }); });
for (Walk t184515(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t184515.next();) { Value y_77760 = t184515.now();
(void)({ const Value t184516 = P14_77758; ({ const Value t184517[] = {glue({TX(9453), y_77760, TX(9454)}), Value(0.45), TX(1408), Value(0.8)}; invoke(t184516, NM(156), SITE(118245), t184517, uint32_t(4)); }); });
}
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
// p 117082
Value f13433(double r_79348, double t_79349, double c2_79344, double s2_79345) { 
return glue({({ const Value t196385 = Value(((r_79348 * c2_79344) - (t_79349 * s2_79345))); ({ const Value t196386[] = {Value(2.0)}; invoke(t196385, NM(145), SITE(122672), t196386, uint32_t(1)); }); }), TX(25), ({ const Value t196387 = Value(((r_79348 * s2_79345) + (t_79349 * c2_79344))); ({ const Value t196388[] = {Value(2.0)}; invoke(t196387, NM(145), SITE(122673), t196388, uint32_t(1)); }); })});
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
// function 120233
Value w13631(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201881; t201881 = ({ const Value t201882 = G.spare2_3507; if (t201882.none()) goto L201880; invoke(t201882, NM(3012), SITE(124770), nullptr, uint32_t(0)); }); L201880: t201881; });
(void)({ Value t201884; t201884 = ({ const Value t201885 = G.spare22_3508; if (t201885.none()) goto L201883; invoke(t201885, NM(3012), SITE(124771), nullptr, uint32_t(0)); }); L201883: t201884; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// function 122369
Value w13821(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_81507 = c.fn->held_()[0]; const Value near11_81560 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2]; const Value O2_81559 = c.fn->held_()[3]; const Value lit6_81541 = c.fn->held_()[4]; const Value ex_81530 = c.fn->held_()[5]; const Value ey_81531 = c.fn->held_()[6]; const Value ez_81532 = c.fn->held_()[7];  Value w2_81621 = c[0]; 
(void)({ const Value t205347 = gl_81507; ({ const Value t205348[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), w2_81621})}; invoke(t205347, NM(150), SITE(127780), t205348, uint32_t(2)); }); });
for (Walk t205349(near11_81560); t205349.next();) { Value q2_81622 = t205349.now();
if ((less(w2_81621, Value(2.0), 0) || ((num(get(q2_81622, NM(81), SITE(127781))) - num(s2_81506)) < 420.0))) {
{
for (Walk t205350(get(q2_81622, NM(413), SITE(127782))); t205350.next();) { Value i_81623 = t205350.now();
if (truthy(({ const Value t205355 = ({ const Value t205354 = ({ Value t205352; t205352 = ({ const Value t205353 = i_81623; if (t205353.none()) goto L205351; get(t205353, NM(191), SITE(127783)); }); L205351: t205352; }); !truthy(t205354) ? t205354 : get(i_81623, NM(93), SITE(127784)); }); !truthy(t205355) ? t205355 : Value(equal(get(get(i_81623, NM(191), SITE(127785)), NM(9), SITE(127786)), TX(2248))); }))) {
{
(void)({ const Value t205356 = gl_81507; ({ const Value t205357[] = {get(i_81623, NM(93), SITE(127787))}; invoke(t205356, NM(887), SITE(127788), t205357, uint32_t(1)); }); });
(void)f13815(i_81623, gl_81507, lit6_81541);
(void)({ const Value t205358 = gl_81507; ({ const Value t205359[] = {TX(2292), f13806(q2_81622, ex_81530, ey_81531, ez_81532)}; invoke(t205358, NM(150), SITE(127789), t205359, uint32_t(2)); }); });
(void)({ const Value t205360 = gl_81507; ({ const Value t205361[] = {get(i_81623, NM(191), SITE(127790))}; invoke(t205360, NM(271), SITE(127791), t205361, uint32_t(1)); }); });
if (truthy(get(i_81623, NM(3057), SITE(127792)))) {
{
(void)({ const Value t205362 = gl_81507; ({ const Value t205363[] = {TX(12612), ({ const Value t205365 = ({ const Value t205364 = get(i_81623, NM(180), SITE(127793)); truthy(t205364) ? t205364 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t205366[] = {Value(function(w13822, "", 2, {lit6_81541}, 2))}; invoke(t205365, NM(41), SITE(127794), t205366, uint32_t(1)); }); })}; invoke(t205362, NM(150), SITE(127795), t205363, uint32_t(2)); }); });
(void)({ const Value t205367 = gl_81507; ({ const Value t205368[] = {get(i_81623, NM(3057), SITE(127796))}; invoke(t205367, NM(271), SITE(127797), t205368, uint32_t(1)); }); });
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
// shade 122689
Value w13855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_81812 = c[0]; Value turn4_81813 = c[1]; Value sh2_81814 = c[2]; Value k_81815 = c[3]; 
Value gl_81816 = get(self, NM(278), SITE(128254)); Value g_81817 = get(gl_81816, NM(192), SITE(128255)); Value l_81818 = get(self, NM(3068), SITE(128256)); double X_81819 = (num(get(sh2_81814, NM(32), SITE(128257))) * 0.66); double Z5_81820 = (num(get(sh2_81814, NM(11), SITE(128258))) * 0.56); Value C3_81821 = listed({Value(0.02), Value(0.022), Value(0.025), k_81815});
double j_81822 = 0.0;
for (Walk t205822(G.CORN2_3595); t205822.next();) { const Value t205823 = listOf(t205822.now()); Value u_81823 = element(t205823, 0.0); Value v_81824 = element(t205823, 1.0);
for (Walk t205824(listed({Value(0.0)})); t205824.next();) { Value q2_81825 = t205824.now();
{
double x_81826 = (num(u_81823) * X_81819); double z_81827 = (num(v_81824) * Z5_81820);
(void)({ q2_81825; undefined; });
(void)({ double t205829 = ({ const double t205827 = j_81822; j_81822 = (t205827 + 1.0); t205827; }); ({ const Value t205828 = ({ Value t205826 = ({ Value t205825 = element(at11_81812, 0.0); add(t205825, Value((num(element(turn4_81813, 0.0)) * x_81826))); }); add(t205826, Value((num(element(turn4_81813, 8.0)) * z_81827))); }); put(l_81818, Value(t205829), t205828); t205828; }); });
(void)({ double t205834 = ({ const double t205832 = j_81822; j_81822 = (t205832 + 1.0); t205832; }); ({ const Value t205833 = ({ Value t205831 = ({ Value t205830 = add(element(at11_81812, 1.0), Value(0.03)); add(t205830, Value((num(element(turn4_81813, 1.0)) * x_81826))); }); add(t205831, Value((num(element(turn4_81813, 9.0)) * z_81827))); }); put(l_81818, Value(t205834), t205833); t205833; }); });
(void)({ double t205839 = ({ const double t205837 = j_81822; j_81822 = (t205837 + 1.0); t205837; }); ({ const Value t205838 = ({ Value t205836 = ({ Value t205835 = element(at11_81812, 2.0); add(t205835, Value((num(element(turn4_81813, 2.0)) * x_81826))); }); add(t205836, Value((num(element(turn4_81813, 10.0)) * z_81827))); }); put(l_81818, Value(t205839), t205838); t205838; }); });
(void)({ const Value t205841 = u_81823; put(l_81818, Value(({ const double t205840 = j_81822; j_81822 = (t205840 + 1.0); t205840; })), t205841); t205841; });
(void)({ const Value t205843 = v_81824; put(l_81818, Value(({ const double t205842 = j_81822; j_81822 = (t205842 + 1.0); t205842; })), t205843); t205843; });
for (Walk t205844(C3_81821); t205844.next();) { Value c2_81828 = t205844.now();
(void)({ const Value t205846 = c2_81828; put(l_81818, Value(({ const double t205845 = j_81822; j_81822 = (t205845 + 1.0); t205845; })), t205846); t205846; });
}
}
}
}
(void)({ const Value t205847 = g_81817; ({ const Value t205848[] = {Value(false)}; invoke(t205847, NM(1677), SITE(128259), t205848, uint32_t(1)); }); });
(void)({ const Value t205849 = gl_81816; ({ const Value t205850[] = {TX(2291)}; invoke(t205849, NM(568), SITE(128260), t205850, uint32_t(1)); }); });
(void)({ const Value t205851 = g_81817; ({ const Value t205852[] = {element(get(get(get(get(gl_81816, NM(571), SITE(128261)), NM(59), SITE(128262)), NM(818), SITE(128263)), NM(6), SITE(128264)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205851, NM(1678), SITE(128265), t205852, uint32_t(4)); }); });
(void)({ const Value t205853 = gl_81816; ({ const Value t205854[] = {TX(2291), l_81818, Value(j_81822)}; invoke(t205853, NM(757), SITE(128266), t205854, uint32_t(3)); }); });
(void)({ const Value t205855 = gl_81816; ({ const Value t205856[] = {TX(2291), l_81818, Value(j_81822)}; invoke(t205855, NM(757), SITE(128267), t205856, uint32_t(3)); }); });
(void)({ const Value t205857 = g_81817; ({ const Value t205858[] = {Value(true)}; invoke(t205857, NM(1677), SITE(128268), t205858, uint32_t(1)); }); });
return undefined;
}
// constructor 123789
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_82456 = c[0]; Value O2_82457 = c[1]; Value s2_82458 = c[2]; Value q2_82459 = c[3]; 
(void)({ const Value t207108 = P14_82456; set(self, NM(601), t207108, SITE(129407)); t207108; });
(void)({ const Value t207109 = O2_82457; set(self, NM(3141), t207109, SITE(129408)); t207109; });
(void)({ const Value t207110 = s2_82458; set(self, NM(81), t207110, SITE(129409)); t207110; });
(void)({ const Value t207111 = q2_82459; set(self, NM(524), t207111, SITE(129410)); t207111; });
const Value t207112 = listOf(get(q2_82459, NM(82), SITE(129411))); Value ue_82460 = element(t207112, 0.0); Value ve_82461 = element(t207112, 1.0); const Value t207113 = listOf(get(q2_82459, NM(161), SITE(129412))); Value uf_82462 = element(t207113, 0.0); Value vf_82463 = element(t207113, 1.0);
(void)({ const Value t207114 = ue_82460; set(self, NM(3142), t207114, SITE(129413)); t207114; });
(void)({ const Value t207116 = ({ const Value t207115 = get(q2_82459, NM(1420), SITE(129414)); truthy(t207115) ? t207115 : Value(84.0); }); set(self, NM(32), t207116, SITE(129415)); t207116; });
(void)({ const double t207118 = (({ double t207117 = G.F4_3637; (t207117 * num(get(self, NM(32), SITE(129416)))); }) / num(ue_82460)); set(self, NM(74), Value(t207118), SITE(129417)); t207118; });
(void)({ const Value t207120 = listed({listed({uf_82462, vf_82463}), listed({ue_82460, ve_82461}), listed({({ const Value t207119 = get(q2_82459, NM(160), SITE(129418)); truthy(t207119) ? t207119 : Value(88.0); }), get(q2_82459, NM(625), SITE(129419))})}); set(self, NM(195), t207120, SITE(129420)); t207120; });
(void)({ const double t207123 = ({ Value t207122 = get(self, NM(74), SITE(129421)); (num(t207122) - (({ double t207121 = G.F4_3637; (t207121 * num(get(self, NM(32), SITE(129422)))); }) / 92.0)); }); set(self, NM(305), Value(t207123), SITE(129423)); t207123; });
(void)({ const Value t207125 = ({ const Value t207124 = get(q2_82459, NM(730), SITE(129424)); truthy(t207124) ? t207124 : glue({ue_82460, TX(25), ve_82461, TX(8391), add(ue_82460, Value(0.8)), TX(25), Value((num(ve_82461) - 2.4)), TX(183), add(ue_82460, Value(0.4)), TX(25), Value((num(ve_82461) - 11.0)), TX(183), Value((num(ue_82460) - 3.0)), TX(25), Value((num(ve_82461) - 20.0)), TX(183), Value((num(ue_82460) - 5.0)), TX(12741)}); }); set(self, NM(730), t207125, SITE(129425)); t207125; });
return self;
}
// function 123889
Value w14001(const Call& c) { (void)c;   const Value w_82565 = c.fn->held_()[0];  const Value t207310 = listOf(c[0]); Value u_82572 = element(t207310, 0.0); Value v_82573 = element(t207310, 1.0); Value c2_82574 = element(t207310, 2.0); 
return listed({add(u_82572, Value((num(w_82565) * 0.85))), Value((num(v_82573) - 0.3)), c2_82574});
}
// S37 123932
Value w14016(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value n3_82640 = c.fn->held_()[0]; const Value w_82637 = c.fn->held_()[1]; const Value h4_82638 = c.fn->held_()[2]; const Value q2_82631 = c.fn->held_()[3]; const Value u_82635 = c.fn->held_()[4]; const Value v_82636 = c.fn->held_()[5];  Value k2_82648 = c[0]; Value t207468 = c[1]; if (t207468.undef()) t207468 = Value(0.0); Value dx_82649 = t207468; Value t207469 = c[2]; if (t207469.undef()) t207469 = Value(0.0); Value dy_82650 = t207469; Value t207470 = c[3]; if (t207470.undef()) t207470 = n3_82640; Value m3_82651 = t207470; 
return ({ const Value t207471 = self; ({ const Value t207472[] = {({ const Value t207473 = m3_82651; ({ const Value t207474[] = {Value(function(w14017, "", 1, {w_82637, k2_82648, h4_82638, q2_82631, u_82635, dx_82649, v_82636, dy_82650}, 2))}; invoke(t207473, NM(41), SITE(129619), t207474, uint32_t(1)); }); })}; invoke(t207471, NM(571), SITE(129620), t207472, uint32_t(1)); }); });
}
// sheet6 125459
Value w14109(const Call& c) { (void)c;      
return ({ const Value t209300 = global(NM(30), SITE(130492)); ({ const Value t209301[] = {TX(303)}; invoke(t209300, NM(591), SITE(130493), t209301, uint32_t(1)); }); });
}
// sack 126011
Value w14176(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack2_3789;
}
// hoist 126050
Value w14210(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_3734;
}
// ink 126169
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83205 = c[0]; Value lw_83206 = c[1]; 
if (!truthy(s2_83205)) {
return undefined;
}
Value x_83207 = get(self, NM(0), SITE(131018));
(void)({ const Value t209883 = (equal(s2_83205, Value(1.0)) ? G.INK5_3704 : s2_83205); set(x_83207, NM(131), t209883, SITE(131019)); t209883; });
(void)({ const Value t209886 = ({ const Value t209884 = self; ({ const Value t209885[] = {lw_83206}; invoke(t209884, NM(32), SITE(131020), t209885, uint32_t(1)); }); }); set(x_83207, NM(135), t209886, SITE(131021)); t209886; });
(void)({ const Value t209887 = x_83207; invoke(t209887, NM(136), SITE(131022), nullptr, uint32_t(0)); });
return undefined;
}
// key 127135
Value w14369(const Call& c) { (void)c;     Value s2_83609 = c[0]; 
return ({ const Value t210962 = listed({TX(13171), Value(Jround(num(get(s2_83609, NM(68), SITE(131637)))))}); invoke(t210962, NM(42), SITE(131638), nullptr, uint32_t(0)); });
}
// hold 127979
Value w14456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83960 = c[0]; Value what_83961 = c[1]; 
if (((((equal(what_83961, TX(675)) || equal(what_83961, TX(46))) || equal(what_83961, TX(1267))) || equal(what_83961, TX(747))) || equal(what_83961, TX(610)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(132078)), TX(675))) {
{
(void)({ const double t211778 = ((num(element(n3_83960, 11.0)) * 0.2) + 0.02); put(n3_83960, Value(11.0), Value(t211778)); t211778; });
(void)({ const double t211779 = (-0.655); put(n3_83960, Value(12.0), Value(t211779)); t211779; });
if (equal(what_83961, TX(49))) {
(void)({ const double t211780 = ((-3.0) * G.D5_3805); put(n3_83960, Value(1.0), Value(t211780)); t211780; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(132079)), TX(2510)) || equal(get(self, NM(10), SITE(132080)), TX(1389)))) {
{
if ((!equal(what_83961, TX(940)) && !equal(what_83961, TX(773)))) {
{
(void)({ const double t211781 = ((num(element(n3_83960, 9.0)) * 0.25) + 0.02); put(n3_83960, Value(9.0), Value(t211781)); t211781; });
(void)({ const double t211782 = (-0.6); put(n3_83960, Value(10.0), Value(t211782)); t211782; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(132081)), TX(2521))) {
{
(void)({ const Value t211783[] = {n3_83960, Value(0.0), TX(900)}; call(G.hand_3846, undefined, t211783, uint32_t(3)); });
(void)({ const Value t211784[] = {n3_83960, Value(1.0), TX(900)}; call(G.hand_3846, undefined, t211784, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 128357
Value w14473(const Call& c) { (void)c;   const double up6_84038 = num(c.fn->held_()[0]);  Value v_84041 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_84041) * up6_84038))) | i32(0.0)));
}
// function 128660
Value w14498(const Call& c) { Globals& G = *now_; (void)c;   const Value coat3_84151 = c.fn->held_()[0];  Value q2_84155 = c[0]; 
return Value(less(({ const Value t212351[] = {element(q2_84155, 0.0), coat3_84151}; call(G.apart3_3852, undefined, t212351, uint32_t(2)); }), Value(125.0), 1));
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
// hole 129610
Value w14548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84642 = c[0]; Value ox_84643 = c[1]; Value y_84644 = c[2]; Value k_84645 = c[3]; 
Value q2_84646 = get(self, NM(841), SITE(134020));
for (Walk t214018(get(q2_84646, NM(156), SITE(134021))); t214018.next();) { Value p_84647 = t214018.now();
(void)({ const Value t214019 = x_84642; ({ const Value t214020[] = {add(ox_84643, Value((num(element(p_84647, 0.0)) * num(k_84645)))), Value((num(y_84644) - (num(element(p_84647, 1.0)) * num(k_84645))))}; invoke(t214019, NM(138), SITE(134022), t214020, uint32_t(2)); }); });
}
{ Value i_84648 = lengthOf(get(q2_84646, NM(97), SITE(134023)), SITE(134024));
for (; truthy(({ const double t214022 = num(i_84648); i_84648 = Value((t214022 - 1.0)); t214022; })); ) {
(void)({ const Value t214023 = x_84642; ({ const Value t214024[] = {add(ox_84643, Value((num(element(({ Value t214025 = get(q2_84646, NM(97), SITE(134025)); element(t214025, i_84648); }), 0.0)) * num(k_84645)))), Value((num(y_84644) - (num(element(({ Value t214026 = get(q2_84646, NM(97), SITE(134026)); element(t214026, i_84648); }), 1.0)) * num(k_84645))))}; invoke(t214023, NM(138), SITE(134027), t214024, uint32_t(2)); }); });
} }
(void)({ const Value t214027 = x_84642; invoke(t214027, NM(137), SITE(134028), nullptr, uint32_t(0)); });
return undefined;
}
// function 131601
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value k_85686 = c[0]; 
return listed({({ const Value t216946 = k_85686; ({ const Value t216947[] = {lengthOf(({ const Value t216948[] = {get(G.D7_3933, NM(907), SITE(136803))}; call(G.pre_3929, undefined, t216948, uint32_t(1)); }), SITE(136804))}; invoke(t216946, NM(187), SITE(136805), t216947, uint32_t(1)); }); }), ({ const Value t216949 = global(NM(3289), SITE(136806)); ({ const Value t216950[] = {k_85686}; invoke(t216949, NM(3290), SITE(136807), t216950, uint32_t(1)); }); })});
}
// function 133078
Value w14886(const Call& c) { (void)c;     Value o_86155 = c[0]; 
return get(o_86155, NM(184), SITE(138720));
}
// function 133435
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value e_86388 = c[0]; 
return Value(({ Value t220361 = ({ const Value t220357[] = {e_86388}; call(G.big2_3984, undefined, t220357, uint32_t(1)); }); (num(t220361) * ({ double t220360 = ({ double t220359 = ({ double t220358 = (0.35 * num(get(e_86388, NM(292), SITE(139530)))); (t220358 + (0.9 * num(get(e_86388, NM(223), SITE(139531))))); }); (t220359 + (0.8 * num(get(e_86388, NM(3415), SITE(139532))))); }); (t220360 + (0.5 * num(get(e_86388, NM(3414), SITE(139533))))); })); }));
}
// run6 133451
Value w15099(const Call& c) { (void)c;     Value a2_86408 = c[0]; Value b_86409 = c[1]; 
return Value(function(w15100, "", 1, {a2_86408, b_86409}, 2));
}
// function 133671
Value w15269(const Call& c) { (void)c;     Value e_86584 = c[0]; 
return Value((equal(get(e_86584, NM(392), SITE(140154)), TX(167)) ? 1.0 : (equal(get(e_86584, NM(392), SITE(140153)), TX(138)) ? 0.5 : 0.0)));
}
// play 134403
Value w15358(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_86920 = c[0]; 
return ({ const Value t222798 = self; ({ const Value t222799[] = {q2_86920}; invoke(t222798, NM(272), SITE(141360), t222799, uint32_t(1)); }); });
}
// function 134840
Value w15408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_87117 = c.fn->held_()[0]; const Value c2_87116 = c.fn->held_()[1]; const Value l_87115 = c.fn->held_()[2]; const Value top2_87114 = c.fn->held_()[3]; const Value dB_87113 = c.fn->held_()[4];  Value buf2_87118 = c[0]; 
if (truthy(({ const Value t223540 = ({ const bool t223539 = !truthy(buf2_87118); t223539 ? Value(t223539) : get(b_87117, NM(1993), SITE(142038)); }); truthy(t223540) ? t223540 : Value(!equal(c2_87116, get(self, NM(3375), SITE(142039)))); }))) {
return undefined;
}
Value s2_87119 = ({ const Value t223541 = c2_87116; invoke(t223541, NM(3399), SITE(142040), nullptr, uint32_t(0)); }); Value f3_87120 = ({ const Value t223542 = c2_87116; invoke(t223542, NM(3395), SITE(142041), nullptr, uint32_t(0)); }); Value g_87121 = ({ const Value t223543 = c2_87116; invoke(t223543, NM(3394), SITE(142042), nullptr, uint32_t(0)); }); const Value t223546 = listOf(({ const Value t223545 = get(({ Value t223544 = get(self, NM(3327), SITE(142043)); element(t223544, element(l_87115, 0.0)); }), NM(905), SITE(142044)); truthy(t223545) ? t223545 : listed({Value(0.0), get(buf2_87118, NM(3403), SITE(142045))}); })); Value u_87122 = element(t223546, 0.0); Value v_87123 = element(t223546, 1.0);
(void)({ const Value t223547 = buf2_87118; set(s2_87119, NM(1626), t223547, SITE(142046)); t223547; });
(void)({ const bool t223548 = true; set(s2_87119, NM(905), Value(t223548), SITE(142047)); t223548; });
(void)({ const Value t223549 = u_87122; set(s2_87119, NM(3408), t223549, SITE(142048)); t223549; });
(void)({ const Value t223550 = v_87123; set(s2_87119, NM(3409), t223550, SITE(142049)); t223550; });
(void)({ const Value t223551 = TX(13482); set(f3_87120, NM(67), t223551, SITE(142050)); t223551; });
(void)({ const Value t223552 = top2_87114; set(get(f3_87120, NM(3396), SITE(142051)), NM(470), t223552, SITE(142052)); t223552; });
(void)({ const double t223553 = 0.5; set(get(f3_87120, NM(1121), SITE(142053)), NM(470), Value(t223553), SITE(142054)); t223553; });
(void)({ const double t223554 = 0.0; set(get(g_87121, NM(590), SITE(142055)), NM(470), Value(t223554), SITE(142056)); t223554; });
(void)({ const Value t223555 = get(g_87121, NM(590), SITE(142057)); ({ const Value t223556[] = {Value(({ double t223559 = (({ Value t223558 = ({ const Value t223557[] = {add(dB_87113, Value(20.0))}; call(G.db2_4008, undefined, t223557, uint32_t(1)); }); (num(t223558) * num(get(self, NM(90), SITE(142058)))); }) / 0.8); (t223559 * num(get(self, NM(2188), SITE(142059)))); })), get(c2_87116, NM(3376), SITE(142060)), Value(0.5)}; invoke(t223555, NM(3378), SITE(142061), t223556, uint32_t(3)); }); });
(void)({ const Value t223560 = s2_87119; ({ const Value t223561[] = {f3_87120}; invoke(t223560, NM(3386), SITE(142062), t223561, uint32_t(1)); }); });
(void)({ const Value t223562 = f3_87120; ({ const Value t223563[] = {g_87121}; invoke(t223562, NM(3386), SITE(142063), t223563, uint32_t(1)); }); });
(void)({ const Value t223564 = g_87121; ({ const Value t223565[] = {get(c2_87116, NM(3384), SITE(142064))}; invoke(t223564, NM(3386), SITE(142065), t223565, uint32_t(1)); }); });
(void)({ const Value t223566 = Value(function(w15409, "", 0, {s2_87119, f3_87120, g_87121}, 2)); set(s2_87119, NM(3406), t223566, SITE(142066)); t223566; });
(void)({ const Value t223567 = s2_87119; ({ const Value t223568[] = {Value(0.0), u_87122}; invoke(t223567, NM(900), SITE(142067), t223568, uint32_t(2)); }); });
(void)({ const Value t223569 = s2_87119; set(b_87117, NM(814), t223569, SITE(142068)); t223569; });
(void)({ const Value t223570 = g_87121; set(b_87117, NM(590), t223570, SITE(142069)); t223570; });
return undefined;
}
// crooked 138598
double f15774(Value v_88813) { Globals& G = *now_; 
return ({ double t228755 = (-G.SLANT_4104); Jmax(t228755, Jmin(G.SLANT_4104, num(v_88813))); });
}
// r3 139525
Value w15826(const Call& c) { (void)c;     Value x_88935 = c[0]; 
return Value((Jround((num(x_88935) * 1000.0)) / 1000.0));
}
// The 139639
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value i_88981 = c[0]; Value lent2_88982 = c[1]; 
return ({ const Value t229197 = ({ const bool t229195 = !truthy(lent2_88982); !t229195 ? Value(t229195) : ({ const Value t229194[] = {i_88981}; call(G.given_4150, undefined, t229194, uint32_t(1)); }); }); truthy(t229197) ? t229197 : add(TX(2759), ({ const Value t229196[] = {i_88981}; call(G.carName_4149, undefined, t229196, uint32_t(1)); })); });
}
// spare3 139990
Value w15923(const Call& c) { (void)c;     Value car3_89124 = c[0]; 
return Value((less(({ const Value t229456 = get(car3_89124, NM(1863), SITE(147795)); truthy(t229456) ? t229456 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t229455 = get(car3_89124, NM(1863), SITE(147794)); truthy(t229455) ? t229455 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 140376
Value w15963(const Call& c) { (void)c;     Value s2_89194 = c[0]; 
return ({ const Value t229604 = get(s2_89194, NM(1363), SITE(147903)); ({ const Value t229605[] = {Value(function(w15964, "", 1, {}, 2))}; invoke(t229604, NM(8), SITE(147904), t229605, uint32_t(1)); }); });
}
// title 140379
Value w15974(const Call& c) { (void)c;      
return TX(13832);
}
// order 140617
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89305 = c[0]; Value i_89306 = c[1]; Value v_89307 = c[2]; 
(void)({ const Value t229871[] = {s2_89305}; call(G.free2_4290, undefined, t229871, uint32_t(1)); });
(void)(i_89306 = Value(num(i_89306)));
(void)({ const Value t229872[] = {({ const Value t229877 = ({ const Value t229873[] = {i_89306}; call(G.forNew_4215, undefined, t229873, uint32_t(1)); }); !truthy(t229877) ? t229877 : Value(({ Value t229876 = get(({ Value t229874 = G.CARS3_4143; element(t229874, i_89306); }), NM(1838), SITE(148127)); less(t229876, ({ const Value t229875[] = {s2_89305}; call(G.tier_4272, undefined, t229875, uint32_t(1)); }), 2); })); }), TX(13896)}; call(G.need2_4289, undefined, t229872, uint32_t(2)); });
(void)({ const Value t229878[] = {Value(less(lengthOf(get(s2_89305, NM(1363), SITE(148128)), SITE(148129)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229878, uint32_t(2)); });
(void)({ const Value t229879[] = {element(({ Value t229880 = G.PAINTS_1068; element(t229880, i_89306); }), v_89307), TX(13897)}; call(G.need2_4289, undefined, t229879, uint32_t(2)); });
Value p_89308 = ({ const Value t229881[] = {s2_89305, i_89306}; call(G.newPrice_4214, undefined, t229881, uint32_t(2)); });
(void)({ const Value t229882[] = {s2_89305, p_89308}; call(G.cash_4292, undefined, t229882, uint32_t(2)); });
(void)f4379(s2_89305, Value((-num(p_89308))), TX(3132));
Value car3_89309 = f4381(s2_89305, i_89306, Value(0.0));
(void)({ const Value t229883 = global(NM(2), SITE(148130)); ({ const Value t229884[] = {car3_89309, made(SHAPE(2239), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_89308, Value(num(v_89307)), add(({ const Value t229885[] = {s2_89305}; call(G.stamp2_4225, undefined, t229885, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(669), {get(({ Value t229886 = G.CARS3_4143; element(t229886, i_89306); }), NM(1115), SITE(148131)), Value(98.0)}), glue({TX(13898), ({ const Value t229887[] = {i_89306}; call(G.carName_4149, undefined, t229887, uint32_t(1)); }), TX(2677), ({ const Value t229889 = get(element(({ Value t229888 = G.PAINTS_1068; element(t229888, i_89306); }), v_89307), NM(86), SITE(148132)); invoke(t229889, NM(1872), SITE(148133), nullptr, uint32_t(0)); }), TX(13899)})})}; invoke(t229883, NM(400), SITE(148134), t229884, uint32_t(2)); }); });
(void)({ const Value t229890 = get(s2_89305, NM(1363), SITE(148135)); ({ const Value t229891[] = {car3_89309}; invoke(t229890, NM(5), SITE(148136), t229891, uint32_t(1)); }); });
(void)({ Value t229894 = get(s2_89305, NM(1815), SITE(148139)); ({ const Value t229893 = add(({ const Value t229892 = get(get(s2_89305, NM(1815), SITE(148137)), NM(1986), SITE(148138)); truthy(t229892) ? t229892 : Value(0.0); }), Value(1.0)); set(t229894, NM(1986), t229893, SITE(148140)); t229893; }); });
(void)({ const Value t229895[] = {s2_89305, glue({TX(13900), ({ const Value t229896[] = {i_89306}; call(G.carName_4149, undefined, t229896, uint32_t(1)); }), TX(3203), ({ const Value t229898 = get(element(({ Value t229897 = G.PAINTS_1068; element(t229897, i_89306); }), v_89307), NM(86), SITE(148141)); invoke(t229898, NM(1872), SITE(148142), nullptr, uint32_t(0)); }), TX(2582), ({ const Value t229899[] = {p_89308}; call(G.money_4132, undefined, t229899, uint32_t(1)); }), TX(13901)})}; call(G.note_4199, undefined, t229895, uint32_t(2)); });
return undefined;
}
// spanner 140688
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89332 = c[0]; Value id_89333 = c[1]; 
(void)({ const Value t229979[] = {s2_89332}; call(G.free2_4290, undefined, t229979, uint32_t(1)); });
Value c2_89334 = ({ const Value t229980[] = {s2_89332, id_89333}; call(G.own7_4226, undefined, t229980, uint32_t(2)); });
(void)({ const Value t229981[] = {({ const Value t229985 = ({ Value t229983; t229983 = ({ const Value t229984 = c2_89334; if (t229984.none()) goto L229982; get(t229984, NM(1804), SITE(148204)); }); L229982: t229983; }); !truthy(t229985) ? t229985 : Value(less(get(get(c2_89334, NM(1804), SITE(148205)), NM(37), SITE(148206)), Value(0.0), 1)); }), TX(13917)}; call(G.need2_4289, undefined, t229981, uint32_t(2)); });
(void)({ const Value t229986[] = {s2_89332}; call(G.evening_4291, undefined, t229986, uint32_t(1)); });
(void)({ const Value t229989 = ({ const Value t229987[] = {({ Value t229988 = get(s2_89332, NM(1862), SITE(148207)); add(t229988, Value(((100.0 - num(get(s2_89332, NM(1862), SITE(148208)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t229987, uint32_t(3)); }); set(s2_89332, NM(1862), t229989, SITE(148209)); t229989; });
(void)({ const Value t229990[] = {c2_89334, Value(0.05)}; call(G.learn_4244, undefined, t229990, uint32_t(2)); });
if (equal(get(get(c2_89334, NM(1804), SITE(148210)), NM(140), SITE(148211)), TX(2562))) {
{
Value x_89335 = ({ const Value t229991 = G.W5_4348; ({ const Value t229992[] = {c2_89334}; invoke(t229991, NM(1795), SITE(148212), t229992, uint32_t(1)); }); }); Value i_89336 = get(c2_89334, NM(78), SITE(148213));
if ((({ const Value t229993 = get(c2_89334, NM(1804), SITE(148214)); const Value t229995 = get(t229993, NM(37), SITE(148215)); const double t229996 = (num(t229995) - 1.0); set(t229993, NM(37), Value(t229996), SITE(148216)); t229996; }) <= 0.0)) {
{
Value bad_89337 = ({ const Value t229997[] = {s2_89332, get(get(c2_89334, NM(1804), SITE(148217)), NM(884), SITE(148218))}; call(G.hit_4139, undefined, t229997, uint32_t(2)); }); Value t_89338 = ({ const Value t229998 = G.W5_4348; ({ const Value t229999[] = {s2_89332, c2_89334, get(get(c2_89334, NM(1804), SITE(148219)), NM(370), SITE(148220)), bad_89337, TX(2701)}; invoke(t229998, NM(1791), SITE(148221), t229999, uint32_t(5)); }); });
(void)({ const Value t230000[] = {s2_89332, t_89338}; call(G.note_4199, undefined, t230000, uint32_t(2)); });
(void)({ const Value t230001[] = {s2_89332, TX(2701), i_89336, ({ const Value t230005 = ({ Value t230003; t230003 = ({ const Value t230004 = x_89335; if (t230004.none()) goto L230002; get(t230004, NM(18), SITE(148222)); }); L230002: t230003; }); truthy(t230005) ? t230005 : TX(2683); }), ({ const Value t230009 = ({ Value t230007; t230007 = ({ const Value t230008 = x_89335; if (t230008.none()) goto L230006; get(t230008, NM(506), SITE(148223)); }); L230006: t230007; }); truthy(t230009) ? t230009 : listed({TX(1091)}); }), Value((3.0 * num(({ const Value t230013 = ({ Value t230011; t230011 = ({ const Value t230012 = x_89335; if (t230012.none()) goto L230010; get(t230012, NM(1849), SITE(148224)); }); L230010: t230011; }); truthy(t230013) ? t230013 : Value(3.0); })))), bad_89337}; call(G.show2_4286, undefined, t230001, uint32_t(7)); });
}
} else {
(void)({ const Value t230014[] = {s2_89332, TX(2701), i_89336, ({ const Value t230018 = ({ Value t230016; t230016 = ({ const Value t230017 = x_89335; if (t230017.none()) goto L230015; get(t230017, NM(18), SITE(148225)); }); L230015: t230016; }); truthy(t230018) ? t230018 : TX(2683); }), ({ const Value t230022 = ({ Value t230020; t230020 = ({ const Value t230021 = x_89335; if (t230021.none()) goto L230019; get(t230021, NM(506), SITE(148226)); }); L230019: t230020; }); truthy(t230022) ? t230022 : listed({TX(1091)}); }), Value(3.0)}; call(G.show2_4286, undefined, t230014, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t230023[] = {s2_89332, TX(2701), get(c2_89334, NM(78), SITE(148227)), ({ const Value t230029 = ({ Value t230025; t230025 = ({ const Value t230027 = ({ Value t230026 = G.JOBS_4283; element(t230026, get(get(c2_89334, NM(1804), SITE(148228)), NM(140), SITE(148229))); }); if (t230027.none()) goto L230024; get(t230027, NM(18), SITE(148230)); }); L230024: t230025; }); truthy(t230029) ? t230029 : get(({ Value t230028 = G.FAULTS_4159; element(t230028, get(get(c2_89334, NM(1804), SITE(148231)), NM(140), SITE(148232))); }), NM(18), SITE(148233)); }), ({ const Value t230031 = ({ Value t230030 = G.BENCH2_4285; element(t230030, get(get(c2_89334, NM(1804), SITE(148234)), NM(140), SITE(148235))); }); truthy(t230031) ? t230031 : listed({TX(2979)}); }), Value(3.0)}; call(G.show2_4286, undefined, t230023, uint32_t(6)); });
if ((({ const Value t230032 = get(c2_89334, NM(1804), SITE(148236)); const Value t230034 = get(t230032, NM(37), SITE(148237)); const double t230035 = (num(t230034) - 1.0); set(t230032, NM(37), Value(t230035), SITE(148238)); t230035; }) <= 0.0)) {
{
Value j_89339 = get(c2_89334, NM(1804), SITE(148239));
(void)({ const Value t230036 = null; set(c2_89334, NM(1804), t230036, SITE(148240)); t230036; });
(void)({ const Value t230037[] = {s2_89332, ({ Value t230040 = ({ const Value t230038[] = {s2_89332, TX(13918), listed({TX(13919), TX(13920), TX(13921), TX(26)})}; call(G.say2_4141, undefined, t230038, uint32_t(3)); }); add(t230040, ({ Value t230039 = get(j_89339, NM(140), SITE(148241)); f4458(s2_89332, c2_89334, t230039, get(j_89339, NM(884), SITE(148242)), TX(2701)); })); })}; call(G.note_4199, undefined, t230037, uint32_t(2)); });
}
}
return undefined;
}
// winterCar 142123
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89589 = c[0]; 
return Value((((less(get(({ Value t230946 = G.CARS3_4143; element(t230946, get(c2_89589, NM(78), SITE(148958))); }), NM(1878), SITE(148959)), Value(100000.0), 0) && !truthy(get(c2_89589, NM(1818), SITE(148960)))) && !truthy(get(c2_89589, NM(1866), SITE(148961)))) && !equal(({ Value t230948; t230948 = ({ const Value t230949 = get(c2_89589, NM(1804), SITE(148962)); if (t230949.none()) goto L230947; get(t230949, NM(140), SITE(148963)); }); L230947: t230948; }), TX(2562))));
}
// function 142330
Value w16202(const Call& c) { (void)c;     Value m3_89654 = c[0]; 
return ({ const Value t231152 = get(m3_89654, NM(1963), SITE(149222)); !t231152.none() ? t231152 : Value(0.0); });
}
// function 142333
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89661 = c[0]; 
return ({ const Value t231167[] = {get(c2_89661, NM(78), SITE(149243))}; call(G.roadable_4209, undefined, t231167, uint32_t(1)); });
}
// function 142492
Value w16313(const Call& c) { Globals& G = *now_; (void)c;     const Value t232189 = listOf(c[0]); Value k_89870 = element(t232189, 0.0); Value v_89871 = element(t232189, 1.0); 
return listed({({ const Value t232190[] = {k_89870}; call(G.cap2_4196, undefined, t232190, uint32_t(1)); }), ({ const Value t232191[] = {v_89871}; call(G.money_4132, undefined, t232191, uint32_t(1)); })});
}
// land 142550
Value w16334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_89906 = ({ Value t232260; t232260 = ({ const Value t232262 = get(({ const Value t232261 = get(self, NM(3283), SITE(150380)); invoke(t232261, NM(3275), SITE(150381), nullptr, uint32_t(0)); }), NM(150), SITE(150382)); if (t232262.none()) goto L232259; get(t232262, NM(62), SITE(150383)); }); L232259: t232260; }); Value l_89907 = ({ const Value t232265 = element(G.LANDS5_4350, v_89906); truthy(t232265) ? t232265 : ({ const Value t232263 = G.LANDS5_4350; ({ const Value t232264[] = {Value(function(w16335, "", 1, {v_89906}, 2))}; invoke(t232263, NM(326), SITE(150384), t232264, uint32_t(1)); }); }); });
return ({ const Value t232266[] = {({ const Value t232270 = ({ Value t232268; t232268 = ({ const Value t232269 = l_89907; if (t232269.none()) goto L232267; get(t232269, NM(1), SITE(150385)); }); L232267: t232268; }); !t232270.none() ? t232270 : v_89906; })}; call(G.landOf3_4257, undefined, t232266, uint32_t(1)); });
}
// off3 142766
Value f16370(Value e_90027, Value d_90028) { 
return (looseEqual(e_90027, null) ? TX(3155) : glue({(less(e_90027, d_90028, 0) ? TX(4406) : TX(4405)), ({ const Value t232623 = Value(std::fabs((num(e_90027) - num(d_90028)))); ({ const Value t232624[] = {Value(3.0)}; invoke(t232623, NM(145), SITE(150898), t232624, uint32_t(1)); }); })}));
}
// blow2 143988
Value w16498(const Call& c) { (void)c;     Value t_90337 = c[0]; Value hits2_90338 = c[1]; Value a2_90339 = c[2]; 
return Value((num(a2_90339) * num(({ const Value t233394 = global(NM(39), SITE(151678)); ({ Arr* t233395 = array(2); t233395->push(Value(1.0)); spread(t233395, ({ const Value t233396 = hits2_90338; ({ const Value t233397[] = {Value(function(w16499, "", 1, {t_90337}, 2))}; invoke(t233396, NM(41), SITE(151679), t233397, uint32_t(1)); }); })); const Value t233395r = invoke(t233394, NM(251), SITE(151680), t233395->a, uint32_t(t233395->n)); keep(t233395); t233395r; }); }))));
}
// function 144873
Value w16628(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90598 = c.fn->held_()[0];  Value p_90599 = c[0]; 
Value d_90600 = ({ const Value t234062 = get(get(c2_90598, NM(81), SITE(152127)), NM(2087), SITE(152128)); truthy(t234062) ? t234062 : construct(global(NM(486), SITE(152129)), nullptr, uint32_t(0)); }); Value lit6_90601 = ({ const Value t234067 = ({ const Value t234066 = ({ const Value t234064 = get(get(c2_90598, NM(81), SITE(152130)), NM(3665), SITE(152131)); truthy(t234064) ? t234064 : Value(less(({ const Value t234063 = d_90600; invoke(t234063, NM(1272), SITE(152132), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t234066) ? t234066 : Value(less(({ const Value t234065 = d_90600; invoke(t234065, NM(1272), SITE(152133), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t234067) ? t234067 : Value((Jmod(num(get(c2_90598, NM(93), SITE(152134))), 40.0) < 26.0)); });
if (truthy(lit6_90601)) {
(void)({ const Value t234068 = p_90599; ({ const Value t234069[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t234068, NM(280), SITE(152135), t234069, uint32_t(6)); }); });
}
(void)({ const Value t234070 = p_90599; ({ const Value t234071[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2275), Value(0.0)}; invoke(t234070, NM(97), SITE(152136), t234071, uint32_t(6)); }); });
if (truthy(lit6_90601)) {
(void)({ const Value t234072 = p_90599; ({ const Value t234073[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_90598, NM(93), SITE(152137))) * 14.0))))), TX(14701), Value(0.0)}; invoke(t234072, NM(586), SITE(152138), t234073, uint32_t(6)); }); });
}
(void)({ const Value t234074 = p_90599; ({ const Value t234075[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4438}; invoke(t234074, NM(80), SITE(152139), t234075, uint32_t(4)); }); });
(void)({ const Value t234076 = p_90599; ({ const Value t234077[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(3974), Value(0.0)}; invoke(t234076, NM(80), SITE(152140), t234077, uint32_t(5)); }); });
double h4_90602 = ({ double t234080 = Jmod(num(({ const Value t234078 = d_90600; invoke(t234078, NM(1272), SITE(152141), nullptr, uint32_t(0)); })), 12.0); (t234080 + (num(({ const Value t234079 = d_90600; invoke(t234079, NM(1273), SITE(152142), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_90603 = (num(({ const Value t234081 = d_90600; invoke(t234081, NM(1273), SITE(152143), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t234082 = p_90599; ({ const Value t234083[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_90602 / 12.0) * num(G.TAU68_4421))) * 0.018))), Value((0.2 + (std::cos(((h4_90602 / 12.0) * num(G.TAU68_4421))) * 0.018)))})}), G.INK11_4425, Value(0.006)}; invoke(t234082, NM(156), SITE(152144), t234083, uint32_t(3)); }); });
(void)({ const Value t234084 = p_90599; ({ const Value t234085[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_90603 * num(G.TAU68_4421))) * 0.029))), Value((0.2 + (std::cos((m3_90603 * num(G.TAU68_4421))) * 0.029)))})}), G.INK11_4425, Value(0.004)}; invoke(t234084, NM(156), SITE(152145), t234085, uint32_t(3)); }); });
if (truthy(get(get(c2_90598, NM(81), SITE(152146)), NM(3666), SITE(152147)))) {
return undefined;
}
if (truthy(lit6_90601)) {
(void)({ const Value t234086 = p_90599; ({ const Value t234087[] = {Value(0.04), Value(0.0), Value(function(w16629, "", 1, {c2_90598}, 2))}; invoke(t234086, NM(404), SITE(152148), t234087, uint32_t(3)); }); });
} else {
{
(void)({ const Value t234088 = p_90599; ({ const Value t234089[] = {TX(14702), TX(13145), Value(0.0)}; invoke(t234088, NM(755), SITE(152149), t234089, uint32_t(3)); }); });
(void)({ const Value t234090 = p_90599; ({ const Value t234091[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(14703), Value(0.0)}; invoke(t234090, NM(97), SITE(152150), t234091, uint32_t(6)); }); });
}
}
return undefined;
}
// DIM 145288
Value w16736(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4497;
}
// things 145302
Value w16750(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4508;
}
// function 146701
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91182 = c[0]; 
const Value t235670 = c2_91182; needObject(t235670); Value P14_91183 = get(t235670, NM(601), SITE(153345)); Value w_91184 = ({ const Value t235671[] = {TX(2701), get(P14_91183, NM(420), SITE(153346))}; construct(G.Way2_4405, t235671, uint32_t(2)); });
(void)({ const Value t235686 = ({ const Value t235684 = ({ const Value t235682 = ({ const Value t235680 = ({ const Value t235678 = ({ const Value t235676 = ({ const Value t235674 = ({ const Value t235672 = w_91184; ({ const Value t235673[] = {Value(1.0)}; invoke(t235672, NM(613), SITE(153347), t235673, uint32_t(1)); }); }); ({ const Value t235675[] = {TX(906), Value(3.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t235674, NM(890), SITE(153348), t235675, uint32_t(3)); }); }); ({ const Value t235677[] = {TX(969), Value(1.6)}; invoke(t235676, NM(890), SITE(153349), t235677, uint32_t(2)); }); }); ({ const Value t235679[] = {TX(906), Value(2.6), made(SHAPE(2365), {TX(4026), TX(3778), made(SHAPE(817), {Value(0.6)})})}; invoke(t235678, NM(890), SITE(153350), t235679, uint32_t(3)); }); }); ({ const Value t235681[] = {TX(907), Value(1.4)}; invoke(t235680, NM(890), SITE(153351), t235681, uint32_t(2)); }); }); ({ const Value t235683[] = {TX(906), Value(2.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t235682, NM(890), SITE(153352), t235683, uint32_t(3)); }); }); ({ const Value t235685[] = {TX(797), Value(1.4)}; invoke(t235684, NM(890), SITE(153353), t235685, uint32_t(2)); }); }); invoke(t235686, NM(82), SITE(153354), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91184, NM(93), SITE(153355)), Value(array()), Value(array()), Value(function(w16895, "at", 1, {w_91184, P14_91183}, 2))});
}
// function 147427
Value w17034(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91534 = c.fn->held_()[0]; const Value o_91539 = c.fn->held_()[1]; const Value dx_91537 = c.fn->held_()[2]; const Value G14_91535 = c.fn->held_()[3]; const Value pitch_91536 = c.fn->held_()[4]; const Value j_91538 = c.fn->held_()[5];  Value p_91540 = c[0]; 
if (truthy(({ const Value t236678 = ({ Value t236676 = G.outside3_3785; element(t236676, get(d_91534, NM(107), SITE(153939))); }); !truthy(t236678) ? t236678 : Value(!truthy(({ const Value t236677 = get(o_91539, NM(896), SITE(153940)); !truthy(t236677) ? t236677 : Value(equal(get(d_91534, NM(107), SITE(153941)), TX(4106))); }))); }))) {
(void)({ const Value t236679 = p_91540; ({ const Value t236680[] = {dx_91537, Value(0.0), Value(function(w17035, "", 1, {d_91534, G14_91535, pitch_91536, j_91538, o_91539}, 2))}; invoke(t236679, NM(404), SITE(153942), t236680, uint32_t(3)); }); });
}
if (equal(get(d_91534, NM(107), SITE(153943)), TX(1268))) {
(void)({ const Value t236681 = p_91540; ({ const Value t236682[] = {dx_91537, get(get(G14_91535, NM(508), SITE(153944)), NM(97), SITE(153945)), Value(function(w17036, "", 1, {G14_91535, j_91538}, 2)), pitch_91536}; invoke(t236681, NM(404), SITE(153946), t236682, uint32_t(4)); }); });
}
return undefined;
}
// function 148959
Value w17145(const Call& c) { (void)c;     Value c2_91842 = c[0]; 
return get(get(c2_91842, NM(398), SITE(154342)), NM(898), SITE(154343));
}
// function 149194
Value w17226(const Call& c) { (void)c;      
return Value(1.0);
}
// get 149661
static Sleeper g17272(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_92168 = c[0]; Value how_92169 = c[1]; 
Value r_92170 = (co_await Wait{({ const Value t238136[] = {({ const Value t238137[] = {u_92168, TX(12602)}; construct(global(NM(3009), SITE(155117)), t238137, uint32_t(2)); })}; call(global(NM(1213), SITE(155116)), undefined, t238136, uint32_t(1)); })});
if (!truthy(get(r_92170, NM(1220), SITE(155118)))) {
throw Thrown{({ const Value t238138[] = {u_92168}; construct(global(NM(1457), SITE(155119)), t238138, uint32_t(1)); })};
}
co_return ({ const Value t238139 = r_92170; const Value t238140 = element(t238139, how_92169); call(t238140, t238139, nullptr, uint32_t(0)); });
}
Value w17272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put5 149669
Value w17279(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_92154 = c.fn->held_()[0]; Box* miss_92165 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_92180 = c[0]; Value b_92181 = c[1]; 
if (truthy(({ const Value t238158 = b_92181; !truthy(t238158) ? t238158 : Value(equal(get(self, NM(1854), SITE(155130)), c2_92154)); }))) {
{
(void)({ const Value t238159 = get(self, NM(3700), SITE(155131)); ({ const Value t238160[] = {k_92180, b_92181}; invoke(t238159, NM(150), SITE(155132), t238160, uint32_t(2)); }); });
(void)({ const Value t238161 = self; ({ const Value t238162[] = {k_92180, b_92181}; invoke(t238161, NM(1983), SITE(155133), t238162, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t238163 = get(self, NM(1970), SITE(155134)); ({ const Value t238164[] = {k_92180}; invoke(t238163, NM(471), SITE(155135), t238164, uint32_t(1)); }); });
(miss_92165->v = Value((num(miss_92165->v) + 1.0)));
}
}
return undefined;
}
// function 150368
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92491 = c[0]; 
(void)({ const Value t239500 = p3_92491; ({ const Value t239501[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t239500, NM(281), SITE(156449), t239501, uint32_t(3)); }); });
(void)({ const Value t239502[] = {p3_92491, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156450)))}; call(G.stand5_3721, undefined, t239502, uint32_t(2)); });
return undefined;
}
// back 150864
Value w17475(const Call& c) { (void)c;     Value p_92750 = c[0]; Value P14_92751 = c[1]; 
return ({ const Value t240161 = p_92750; ({ const Value t240162[] = {Value((num(get(P14_92751, NM(264), SITE(157115))) - 0.42)), Value(0.02), Value(function(w17476, "", 1, {}, 2)), Value(0.18)}; invoke(t240161, NM(404), SITE(157116), t240162, uint32_t(4)); }); });
}
// tap 152307
Value w17688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93467 = c[0]; 
if (!truthy(element(get(self, NM(3730), SITE(158230)), id_93467))) {
return undefined;
}
if (equal(get(self, NM(171), SITE(158231)), id_93467)) {
{
(void)({ const Value t241920 = self; invoke(t241920, NM(1971), SITE(158232), nullptr, uint32_t(0)); });
(void)({ Value t241922; t241922 = ({ const Value t241923 = self; const Value t241924 = get(t241923, NM(69), SITE(158233)); if (t241924.none()) goto L241921; call(t241924, t241923, nullptr, uint32_t(0)); }); L241921: t241922; });
(void)({ const Value t241925 = null; set(self, NM(69), t241925, SITE(158234)); t241925; });
(void)({ const Value t241926 = self; ({ const Value t241927[] = {id_93467}; invoke(t241926, NM(1011), SITE(158235), t241927, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t241928 = self; ({ const Value t241929[] = {id_93467}; invoke(t241928, NM(1430), SITE(158236), t241929, uint32_t(1)); }); });
return undefined;
}
// goal 152529
Value w17709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242220 = self; needObject(t242220); Value w_93529 = get(t242220, NM(32), SITE(158556)); Value L2_93530 = get(t242220, NM(190), SITE(158557)); Value low9_93531 = get(t242220, NM(423), SITE(158558)); Value on13_93532 = get(t242220, NM(171), SITE(158559)); Value t_93533 = get(self, NM(93), SITE(158560)); Value P14_93535 = get(L2_93530, NM(2491), SITE(158561)); Value rest5_93536 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_93532)) {
return rest5_93536;
}
if (truthy(low9_93531)) {
return ({ Obj* t242221 = object(2); copyInto(t242221, rest5_93536); t242221->put(NM(818), Value(1.0)); Value{t242221}; });
}
if ((equal(on13_93532, TX(2785)) && less(t_93533, Value((G.RING2_4826 - 1.1)), 1))) {
{
if (less(t_93533, Value((num(get(G.END_4824, NM(1851), SITE(158562))) - 1.1)), 1)) {
return rest5_93536;
}
Value c2_93542 = get(L2_93530, NM(1089), SITE(158563)); double s2_93543 = ({ double t242222 = (num(w_93529) * 0.6); (t242222 / num(get(c2_93542, NM(32), SITE(158564)))); });
Value g_93544 = ({ Value t242225 = ({ Value t242223 = get(c2_93542, NM(0), SITE(158565)); add(t242223, Value((num(get(c2_93542, NM(32), SITE(158566))) / 2.0))); }); Value t242226 = ({ Value t242224 = get(c2_93542, NM(33), SITE(158567)); add(t242224, Value((num(get(c2_93542, NM(32), SITE(158568))) * 0.71))); }); double t242227 = (num(w_93529) / 2.0); f17710(Value(s2_93543), t242225, t242226, t242227, (num(get(L2_93530, NM(798), SITE(158569))) * 0.53)); });
return ({ Obj* t242228 = object(3); copyInto(t242228, g_93544); t242228->put(NM(0), Value(({ Value t242229 = get(g_93544, NM(0), SITE(158570)); Jmax(num(t242229), (num(w_93529) - (num(w_93529) * s2_93543))); }))); t242228->put(NM(818), Value(1.0)); Value{t242228}; });
}
}
return ({ Obj* t242230 = object(2); copyInto(t242230, ({ Value t242233 = get(L2_93530, NM(5), SITE(158571)); Value t242234 = ({ Value t242231 = get(P14_93535, NM(0), SITE(158572)); add(t242231, Value((num(get(P14_93535, NM(32), SITE(158573))) / 2.0))); }); Value t242235 = ({ Value t242232 = get(P14_93535, NM(33), SITE(158574)); add(t242232, get(P14_93535, NM(155), SITE(158575))); }); double t242236 = (num(w_93529) / 2.0); f17710(t242233, t242234, t242235, t242236, (num(get(L2_93530, NM(798), SITE(158576))) - 16.0)); })); t242230->put(NM(818), Value(1.0)); Value{t242230}; });
}
// function 152559
Value w17715(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_93554 = c.fn->held_()[0]; const Value b_93555 = c.fn->held_()[1];  Value p2_93563 = c[0]; 
return ({ const Value t242267 = q2_93554; ({ const Value t242268[] = {p2_93563, b_93555, get(self, NM(755), SITE(158605))}; invoke(t242267, NM(799), SITE(158606), t242268, uint32_t(3)); }); });
}
// function 153477
Value w17830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_94086 = c.fn->held_()[0]; const Value t_94087 = c.fn->held_()[1];  Value p2_94089 = c[0]; 
(void)({ const Value t243606 = self; ({ const Value t243607[] = {p2_94089}; invoke(t243606, NM(3754), SITE(159682), t243607, uint32_t(1)); }); });
Value v_94090 = element(({ const Value t243608[] = {get(P14_94086, NM(494), SITE(159683)), t_94087}; call(G.last_4859, undefined, t243608, uint32_t(2)); }), 1.0);
(void)({ const Value t243609 = self; ({ const Value t243610[] = {p2_94089, ({ const Value t243611[] = {v_94090}; call(G.heapOf_4857, undefined, t243611, uint32_t(1)); })}; invoke(t243609, NM(1514), SITE(159684), t243610, uint32_t(2)); }); });
(void)({ const Value t243612 = self; ({ const Value t243613[] = {p2_94089, ({ const Value t243614[] = {v_94090}; call(G.heapOf_4857, undefined, t243614, uint32_t(1)); }), ({ const Value t243615 = self; invoke(t243615, NM(967), SITE(159685), nullptr, uint32_t(0)); })}; invoke(t243612, NM(3755), SITE(159686), t243613, uint32_t(3)); }); });
if (truthy(({ const Value t243616 = get(P14_94086, NM(2154), SITE(159687)); !truthy(t243616) ? t243616 : Value(!truthy(get(self, NM(497), SITE(159688)))); }))) {
(void)({ const Value t243617 = self; ({ const Value t243618[] = {p2_94089}; invoke(t243617, NM(2154), SITE(159689), t243618, uint32_t(1)); }); });
}
return undefined;
}
// heardshop 154405
Value w17959(const Call& c) { (void)c;     Value q2_94642 = c[0]; 
return made(SHAPE(2500), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4120), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2686), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(674), Value((-3.0)), Value(0.3)})}), Value(function(w17960, "back", 3, {}, 2)), Value(function(w17963, "live", 2, {q2_94642}, 2))});
}
// live 154509
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value p_94698 = c[0]; Value t_94699 = c[1]; 
Value u_94700 = ({ const Value t245008[] = {t_94699, Value(2.6), Value(3.6)}; call(G.st3_4843, undefined, t245008, uint32_t(3)); }); Value v_94701 = ({ const Value t245009[] = {t_94699, Value(4.0), Value(4.8)}; call(G.st3_4843, undefined, t245009, uint32_t(3)); }); Value x_94702 = ({ const Value t245010[] = {Value(3.05), Value(2.35), u_94700}; call(G.mix37_4888, undefined, t245010, uint32_t(3)); });
(void)({ const Value t245011[] = {p_94698, x_94702, TX(15727), made(SHAPE(2509), {t_94699, Value((less(t_94699, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_94699, Value(2.5), 0) ? made(SHAPE(1233), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_94699, Value(5.0), 0) ? made(SHAPE(1233), {listed({({ const Value t245012[] = {Value(0.3), Value(0.46), v_94701}; call(G.mix37_4888, undefined, t245012, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1244), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t245013[] = {Value((num(t_94699) * 5.0))}; call(G.sin9_4891, undefined, t245013, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t245014[] = {Value((num(t_94699) * 2.0))}; call(G.sin9_4891, undefined, t245014, uint32_t(1)); }))))})))})}; call(G.man2_4896, undefined, t245011, uint32_t(4)); });
(void)({ const Value t245015[] = {p_94698, Value(5.0), Value(0.6)}; call(G.bar2_4913, undefined, t245015, uint32_t(3)); });
(void)({ const Value t245016[] = {p_94698, Value(0.75)}; call(G.till_4914, undefined, t245016, uint32_t(2)); });
if (less(t_94699, Value(2.5), 0)) {
(void)({ const Value t245017[] = {p_94698, Value(3.5), Value(1.09), TX(2505)}; call(G.cup3_4906, undefined, t245017, uint32_t(4)); });
} else {
if (less(t_94699, Value(4.8), 0)) {
(void)({ const Value t245018[] = {p_94698, Value((num(x_94702) - num(({ const Value t245019[] = {Value(0.32), Value(0.48), v_94701}; call(G.mix37_4888, undefined, t245019, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_94701))))), TX(2505)}; call(G.cup3_4906, undefined, t245018, uint32_t(4)); });
}
}
Value c2_94703 = (less(t_94699, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t245020(({ Arr* t245021 = array(2); spread(t245021, c2_94703); t245021->push(Value(1.66)); Value{t245021}; })); t245020.next();) { Value a2_94704 = t245020.now();
(void)({ const Value t245022[] = {p_94698, a2_94704, Value(0.99), TX(2505)}; call(G.cup3_4906, undefined, t245022, uint32_t(4)); });
}
for (Walk t245023(({ Arr* t245024 = array(2); spread(t245024, c2_94703); t245024->push(Value(1.66)); Value{t245024}; })); t245023.next();) { Value a2_94705 = t245023.now();
(void)({ const Value t245025[] = {p_94698, t_94699, a2_94705, Value(1.12)}; call(G.steam2_4904, undefined, t245025, uint32_t(4)); });
}
return undefined;
}
// function 154541
Value w17987(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94712 = c[0]; 
(void)({ const Value t245045 = p2_94712; ({ const Value t245046[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(15678), G.INK21_4886, Value(0.005), Value(0.002)}; invoke(t245045, NM(97), SITE(160429), t245046, uint32_t(8)); }); });
(void)({ const Value t245047 = p2_94712; ({ const Value t245048[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(3993)}; invoke(t245047, NM(571), SITE(160430), t245048, uint32_t(2)); }); });
return undefined;
}
// live 154825
Value w18030(const Call& c) { Globals& G = *now_; (void)c;     Value p_94828 = c[0]; Value t_94829 = c[1]; 
(void)({ const Value t245391 = p_94828; ({ const Value t245392[] = {Value(0.55), Value(0.02), Value(function(w18031, "", 1, {}, 2))}; invoke(t245391, NM(404), SITE(160576), t245392, uint32_t(3)); }); });
Value u_94830 = ({ const Value t245393[] = {t_94829, Value(3.9), Value(4.9)}; call(G.st3_4843, undefined, t245393, uint32_t(3)); }); double x_94831 = 3.35;
(void)({ const Value t245394 = p_94828; ({ const Value t245395[] = {Value(x_94831), Value(0.02), Value(function(w18032, "", 1, {u_94830}, 2))}; invoke(t245394, NM(404), SITE(160577), t245395, uint32_t(3)); }); });
(void)({ const Value t245396[] = {p_94828, t_94829, TX(15772), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_94829, Value(1.5), 0) ? made(SHAPE(1161), {Value((-1.0)), TX(922)}) : made(SHAPE(2516), {Value((-1.0)), made(SHAPE(1244), {listed({({ const Value t245397[] = {Value(0.3), Value(0.2), u_94830}; call(G.mix37_4888, undefined, t245397, uint32_t(3)); }), ({ Value t245399 = ({ const Value t245398[] = {Value((-0.5)), Value((-0.56)), u_94830}; call(G.mix37_4888, undefined, t245398, uint32_t(3)); }); add(t245399, Value((less(t_94829, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t245400[] = {Value(0.3), Value((-0.02)), u_94830}; call(G.mix37_4888, undefined, t245400, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_4897, undefined, t245396, uint32_t(5)); });
return undefined;
}
// function 154854
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94843 = c[0]; 
(void)({ const Value t245453[] = {p2_94843, Value(0.3)}; call(G.boxstand_3719, undefined, t245453, uint32_t(2)); });
return undefined;
}
// function 154993
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94899 = c.fn->held_()[0];  Value x_94903 = c[0]; Value k_94904 = c[1]; 
return ({ double t245653 = (num(k_94904) * 0.84); f589(x_94903, TX(958), Value(0.0), Value(0.0), Value(t245653), made(SHAPE(2522), {t_94899, Value((-1.0)), Value(function(w18062, "tint", 1, {}, 2)), Value(3.0), Value(({ double t245652 = (0.5 * num(({ const Value t245650[] = {t_94899, Value(2.2), Value(3.0)}; call(G.st3_4843, undefined, t245650, uint32_t(3)); }))); (t245652 * (1.0 - num(({ const Value t245651[] = {t_94899, Value(5.0), Value(6.0)}; call(G.st3_4843, undefined, t245651, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 155162
Value w18089(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94971 = c.fn->held_()[0];  Value p2_94973 = c[0]; 
double a2_94974 = ({ double t245880 = (0.16 * num(({ const Value t245879[] = {Value((num(t_94971) * 5.0))}; call(G.sin9_4891, undefined, t245879, uint32_t(1)); }))); (t245880 * (less(t_94971, Value(7.0), 0) ? std::exp(((-(num(t_94971) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t245881 = p2_94973; ({ const Value t245882[] = {Value(0.0), Value(0.0), Value(function(w18090, "", 1, {}, 2)), Value(a2_94974)}; invoke(t245881, NM(404), SITE(160736), t245882, uint32_t(4)); }); });
return undefined;
}
// function 155183
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94978 = c[0]; 
(void)({ const Value t245894 = p2_94978; ({ const Value t245895[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t245894, NM(281), SITE(160742), t245895, uint32_t(4)); }); });
(void)({ const Value t245896 = p2_94978; ({ const Value t245897[] = {Value(0.0), Value(0.0), Value(0.058), TX(3783), G.INK21_4886, Value(0.004)}; invoke(t245896, NM(80), SITE(160743), t245897, uint32_t(6)); }); });
(void)({ const Value t245898 = p2_94978; ({ const Value t245899[] = {Value(0.0), Value(0.0), Value(0.047), TX(15843), G.INK21_4886, Value(0.002)}; invoke(t245898, NM(80), SITE(160744), t245899, uint32_t(6)); }); });
(void)({ const Value t245900 = p2_94978; ({ const Value t245901[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3783), Value(0.013)}; invoke(t245900, NM(146), SITE(160745), t245901, uint32_t(7)); }); });
(void)({ const Value t245902 = p2_94978; ({ const Value t245903[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15844), Value(0.004)}; invoke(t245902, NM(146), SITE(160746), t245903, uint32_t(7)); }); });
return undefined;
}
// pick5 155255
Value w18104(const Call& c) { (void)c;     Value d_95009 = c[0]; 
return (equal(get(d_95009, NM(107), SITE(160783)), TX(2583)) ? add(TX(2583), ({ const Value t245989 = get(d_95009, NM(1204), SITE(160781)); truthy(t245989) ? t245989 : TX(190); })) : get(d_95009, NM(107), SITE(160782)));
}
// function 155318
Value w18120(const Call& c) { (void)c;   const Value E2_95054 = c.fn->held_()[0]; const Value t_95056 = c.fn->held_()[1];  Value p2_95060 = c[0]; 
return ({ const Value t246098 = E2_95054; ({ const Value t246099[] = {p2_95060, t_95056}; invoke(t246098, NM(757), SITE(160921), t246099, uint32_t(2)); }); });
}
// quiet 155472
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(171), SITE(161073)))) {
{
(void)({ const Value t246270 = null; set(self, NM(171), t246270, SITE(161074)); t246270; });
(void)({ Value t246272; t246272 = ({ const Value t246273 = get(self, NM(3283), SITE(161075)); const Value t246274 = get(t246273, NM(1859), SITE(161076)); if (t246274.none()) goto L246271; ({ const Value t246275[] = {null}; call(t246274, t246273, t246275, uint32_t(1)); }); }); L246271: t246272; });
}
}
return undefined;
}
// nosNow 156673
Value w18351(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247872 = call(G.nosOn_5003, undefined, nullptr, uint32_t(0)); !truthy(t247872) ? t247872 : Value(less(get(G.S36_4966, NM(1751), SITE(162723)), Value(0.5), 1)); });
}
// function 157231
Value w18460(const Call& c) { (void)c;     Value l_95576 = c[0]; 
return get(l_95576, NM(18), SITE(163144));
}
// open 157792
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95720 = c[0]; 
if (!truthy(get(G.S36_4966, NM(2198), SITE(163808)))) {
return Value(false);
}
(void)({ const Value t248993 = G.host3_4947; ({ const Value t248994[] = {f5245(TX(2669), ({ const Value t248998 = ({ Value t248996; t248996 = ({ const Value t248997 = get(G.host3_4947, NM(3375), SITE(163809)); if (t248997.none()) goto L248995; get(t248997, NM(3497), SITE(163810)); }); L248995: t248996; }); truthy(t248998) ? t248998 : Value(48000.0); }), undefined)}; invoke(t248993, NM(1351), SITE(163811), t248994, uint32_t(1)); }); });
if (truthy(({ const Value t248999 = G.runs3_5135; ({ const Value t249000[] = {car3_95720, null, Value(true)}; invoke(t248999, NM(1859), SITE(163812), t249000, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t249001 = G.host3_4947; ({ const Value t249002[] = {null}; invoke(t249001, NM(1351), SITE(163813), t249002, uint32_t(1)); }); });
return Value(false);
}
// function 157937
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5032, undefined, nullptr, uint32_t(0));
}
// function 158572
Value w18676(const Call& c) { (void)c;     Value q2_95787 = c[0]; 
return (truthy(({ Value t249304; t249304 = ({ const Value t249305 = get(q2_95787, NM(1441), SITE(164069)); if (t249305.none()) goto L249303; get(t249305, NM(2264), SITE(164070)); }); L249303: t249304; })) ? get(get(get(q2_95787, NM(1441), SITE(164063)), NM(455), SITE(164064)), NM(929), SITE(164065)) : get(get(get(q2_95787, NM(81), SITE(164066)), NM(455), SITE(164067)), NM(929), SITE(164068)));
}
// onmessage 158757
static Sleeper g18697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_95814 = c[0]; 
Value d_95815 = get(e_95814, NM(594), SITE(164205)); double id_95816 = (G.job2_5190 = (G.job2_5190 + 1.0)); Value rpm_95817 = ({ const Value t249427[] = {get(d_95815, NM(1748), SITE(164206)), get(d_95815, NM(1749), SITE(164207)), get(get(d_95815, NM(1983), SITE(164208)), NM(2160), SITE(164209))}; call(G.dynoGrid_109, undefined, t249427, uint32_t(3)); });
(void)({ const Value t249428[] = {get(d_95815, NM(78), SITE(164211)), get(get(d_95815, NM(1983), SITE(164212)), NM(1803), SITE(164213)), get(get(d_95815, NM(1983), SITE(164214)), NM(2160), SITE(164215))}; call(global(NM(3806), SITE(164210)), undefined, t249428, uint32_t(3)); });
Value out7_95818 = made(SHAPE(2573), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_95819 = 0.0;
for (; ({ double t249430 = k_95819; less(Value(t249430), lengthOf(rpm_95817, SITE(164216)), 0); }); (k_95819 = (k_95819 + 1.0))) {
{
Value p_95820 = ({ const Value t249431[] = {element(rpm_95817, k_95819), Value((truthy(k_95819) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3807), SITE(164217)), undefined, t249431, uint32_t(3)); });
(void)({ const Value t249432 = get(out7_95818, NM(28), SITE(164218)); ({ const Value t249433[] = {Value(Jround(num(element(rpm_95817, k_95819))))}; invoke(t249432, NM(5), SITE(164219), t249433, uint32_t(1)); }); });
(void)({ const Value t249434 = get(out7_95818, NM(29), SITE(164220)); ({ const Value t249435[] = {element(p_95820, 0.0)}; invoke(t249434, NM(5), SITE(164221), t249435, uint32_t(1)); }); });
(void)({ const Value t249436 = get(out7_95818, NM(1803), SITE(164222)); ({ const Value t249437[] = {element(p_95820, 1.0)}; invoke(t249436, NM(5), SITE(164223), t249437, uint32_t(1)); }); });
(void)({ const Value t249438 = get(out7_95818, NM(2164), SITE(164224)); ({ const Value t249439[] = {element(p_95820, 2.0)}; invoke(t249438, NM(5), SITE(164225), t249439, uint32_t(1)); }); });
(void)({ const Value t249440[] = {made(SHAPE(2574), {get(d_95815, NM(167), SITE(164227)), get(d_95815, NM(78), SITE(164228)), out7_95818, Value(({ double t249441 = k_95819; (t249441 == (num(lengthOf(rpm_95817, SITE(164229))) - 1.0)); }))})}; call(global(NM(2300), SITE(164226)), undefined, t249440, uint32_t(1)); });
(void)(co_await Wait{({ const Value t249442[] = {Value(function(w18698, "", 1, {}, 2))}; construct(global(NM(1742), SITE(164230)), t249442, uint32_t(1)); })});
if (!(id_95816 == G.job2_5190)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w18697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)w140, "waterface.js:22 function"},
{(const void*)f143, "waterface.js:31 lake"},
{(const void*)f213, "alpsview.js:168 fronts"}, {(const void*)w213, "alpsview.js:168 fronts"},
{(const void*)f217, "alpsview.js:179 H5"},
{(const void*)f251, "road.js:18 road"},
{(const void*)w267, "road.js:105 function"},
{(const void*)f310, "road.js:19 has8"},
{(const void*)w389, "road.js:211 seek"},
{(const void*)w525, "figure.js:195 hose"},
{(const void*)w540, "figure.js:196 club"},
{(const void*)w590, "fauna.js:138 R3"},
{(const void*)f594, "fauna.js:155 body3"},
{(const void*)w624, "fauna.js:218 function"},
{(const void*)f727, "roadstop.js:16 trace3"},
{(const void*)f733, "roadstop.js:29 at11"},
{(const void*)w756, "roadstop.js:54 function"},
{(const void*)w763, "roadstop.js:189 function"},
{(const void*)f778, "restplace.js:36 show3"},
{(const void*)w847, "stationlocal.js:61 function"},
{(const void*)w925, "stationlocal.js:114 function"},
{(const void*)g997, "stationlocal.js:157 function"}, {(const void*)w997, "stationlocal.js:157 function"},
{(const void*)g1093, "stationwild.js:42 function"}, {(const void*)w1093, "stationwild.js:42 function"},
{(const void*)g1133, "stationwild.js:57 function"}, {(const void*)w1133, "stationwild.js:57 function"},
{(const void*)g1156, "stationwild.js:64 function"}, {(const void*)w1156, "stationwild.js:64 function"},
{(const void*)g1278, "stationmoonrest.js:37 function"}, {(const void*)w1278, "stationmoonrest.js:37 function"},
{(const void*)g1294, "stationmoonrest.js:42 function"}, {(const void*)w1294, "stationmoonrest.js:42 function"},
{(const void*)g1332, "stationmoon.js:18 function"}, {(const void*)w1332, "stationmoon.js:18 function"},
{(const void*)w1448, "carlines.js:79 function"},
{(const void*)f1530, "carart.js:1242 f3"},
{(const void*)f1669, "roadpaint.js:16 far6"}, {(const void*)w1669, "roadpaint.js:16 far6"},
{(const void*)w1847, "light.js:121 function"},
{(const void*)f1860, "lightview.js:16 sunLines"},
{(const void*)f1987, "roadview.js:467 shade8"}, {(const void*)w1987, "roadview.js:467 shade8"},
{(const void*)w2025, "roadview.js:563 function"},
{(const void*)w2123, "roadview.js:172 function"},
{(const void*)f2145, "roadview.js:253 blocked"}, {(const void*)w2145, "roadview.js:253 blocked"},
{(const void*)w2213, "roadview.js:742 function"},
{(const void*)w2218, "alpsvillage.js:34 function"},
{(const void*)f2230, "alpsland.js:41 area5"},
{(const void*)w2238, "alpsland.js:67 r"},
{(const void*)w2413, "nevadacity.js:131 function"},
{(const void*)w2484, "africaview.js:91 Y"},
{(const void*)w2577, "asiaview.js:119 function"},
{(const void*)w2589, "asiaview.js:137 function"},
{(const void*)w2624, "asiaview.js:394 function"},
{(const void*)f2634, "asiaplaces.js:41 b"},
{(const void*)f2696, "africaplaces.js:46 vinerows"},
{(const void*)f2715, "africaplaces.js:93 grid2"},
{(const void*)f2725, "africaplaces.js:108 clayhouse"}, {(const void*)w2725, "africaplaces.js:108 clayhouse"},
{(const void*)f2801, "floridaplaces.js:56 H5"},
{(const void*)w2805, "floridaplaces.js:63 function"},
{(const void*)f2809, "floridaplaces.js:71 flush2"},
{(const void*)f2967, "mooncity.js:115 r"},
{(const void*)w2969, "mooncity.js:115 function"},
{(const void*)f2997, "mooncity.js:143 hauliers"},
{(const void*)f3022, "mooncity.js:180 t"},
{(const void*)f3053, "mooncity.js:212 cut3"},
{(const void*)w3073, "mooncity.js:234 function"},
{(const void*)f3177, "dreamview.js:30 at11"},
{(const void*)f3200, "dreamview.js:95 dishOn"},
{(const void*)w3256, "japankit.js:168 function"},
{(const void*)w3297, "japantokyo.js:104 function"},
{(const void*)w3467, "japanroad.js:16 function"},
{(const void*)f3536, "mend.js:16 area5"},
{(const void*)w3613, "form3.js:131 function"},
{(const void*)f3614, "form3.js:132 w"},
{(const void*)f3713, "houses.js:31 street7"},
{(const void*)f3812, "skin.js:10 at11"},
{(const void*)w4052, "traffic.js:152 rear"},
{(const void*)w4179, "crash.js:132 function"},
{(const void*)f4206, "garage.js:5 wide3"},
{(const void*)w4260, "builder.js:66 function"},
{(const void*)w4273, "builder.js:104 function"},
{(const void*)w4288, "builder.js:125 function"},
{(const void*)f4381, "career.js:185 makeCar"}, {(const void*)w4381, "career.js:185 makeCar"},
{(const void*)w4401, "career.js:304 function"},
{(const void*)f4512, "career.js:717 drop2"},
{(const void*)w4651, "shoprudy.js:39 function"},
{(const void*)w4658, "shoprudy.js:40 function"},
{(const void*)w4860, "shophome.js:48 function"},
{(const void*)w4882, "shophome.js:57 function"},
{(const void*)w4889, "shophome.js:63 function"},
{(const void*)w4902, "shophome.js:66 function"},
{(const void*)w4965, "shopshed.js:138 function"},
{(const void*)w5014, "shopshed.js:216 view"},
{(const void*)w5040, "shopshed.js:240 function"},
{(const void*)w5108, "shopshed.js:301 function"},
{(const void*)f5115, "shoppaint.js:29 garage"},
{(const void*)w5142, "shopacts.js:23 function"},
{(const void*)w5159, "shopacts.js:47 function"},
{(const void*)w5280, "shopdeal.js:88 at"},
{(const void*)w5508, "ready.js:19 function"},
{(const void*)w5536, "motion.js:19 lively"},
{(const void*)w5564, "motion.js:120 open10"},
{(const void*)w5592, "draw.js:38 function"},
{(const void*)w5605, "draw.js:82 at"},
{(const void*)w5636, "draw.js:159 function"},
{(const void*)w5643, "draw.js:163 function"},
{(const void*)f5649, "draw.js:167 pos"},
{(const void*)w5806, "dials2.js:299 max"},
{(const void*)w5867, "dials2.js:429 function"},
{(const void*)w5917, "dials.js:95 ticks"},
{(const void*)w5953, "dials.js:171 pos"},
{(const void*)w6066, "dials.js:380 T"},
{(const void*)w6093, "dials.js:411 P"},
{(const void*)w6128, "trains.js:6 n"},
{(const void*)w6245, "germanyview.js:81 river"},
{(const void*)f6316, "germanydom.js:20 on13"},
{(const void*)w6319, "germanydom.js:21 function"},
{(const void*)w6559, "germanysights.js:186 function"},
{(const void*)w6588, "germanyland.js:42 slew"},
{(const void*)w6612, "germanyland.js:65 function"},
{(const void*)w6644, "germanyregions.js:7 dusk"},
{(const void*)w6667, "germanylittles.js:6 stripes"},
{(const void*)f6714, "germanylittles.js:91 pt"},
{(const void*)w6780, "roadcars.js:10 function"},
{(const void*)w6784, "roadcars.js:23 PANES"},
{(const void*)w6835, "roaddrivers.js:70 bell"},
{(const void*)w6887, "roadfast.js:82 function"},
{(const void*)w7200, "wildkin.js:8 trace"},
{(const void*)w7307, "stationroom.js:5 ease3"},
{(const void*)w7348, "roadstop.js:60 lampOn"},
{(const void*)w7438, "stationlocal.js:29 oddPet"},
{(const void*)g7535, "stationplays.js:105 function"}, {(const void*)w7535, "stationplays.js:105 function"},
{(const void*)g7593, "stationlife.js:49 do"}, {(const void*)w7593, "stationlife.js:49 do"},
{(const void*)w7687, "stationlife.js:173 pick"},
{(const void*)w7744, "stationlife.js:239 pen2"},
{(const void*)w7768, "stationlife.js:254 foldtable"},
{(const void*)w7785, "stationlife.js:256 cone"},
{(const void*)w7800, "stationlife.js:259 cart"},
{(const void*)w7906, "paint.js:79 function"},
{(const void*)w7993, "roaddust.js:24 step"},
{(const void*)f8013, "roadage.js:53 by2"},
{(const void*)w8039, "roadage.js:81 function"},
{(const void*)w8053, "roadage.js:91 function"},
{(const void*)w8068, "roadage.js:119 function"},
{(const void*)w8189, "clouds.js:116 begin"},
{(const void*)w8266, "wild.js:65 paper"},
{(const void*)w8273, "wild.js:72 gnome"},
{(const void*)w8279, "wild.js:80 draw"},
{(const void*)w8361, "weatherview.js:89 puddles"},
{(const void*)w8368, "weatherview.js:109 function"},
{(const void*)w8489, "roadview.js:118 function"},
{(const void*)w8641, "alpsland.js:18 function"},
{(const void*)w8695, "alpsregions.js:41 function"},
{(const void*)w8872, "nevadaview.js:231 bigboards"},
{(const void*)w8916, "nevadaview.js:282 verse"},
{(const void*)w9020, "nevadaregions.js:6 day4"},
{(const void*)w9108, "nevadasights.js:44 silvercamp"},
{(const void*)w9250, "nevadalittles.js:44 lowjets"},
{(const void*)w9316, "nevadalittles.js:128 snowboarders"},
{(const void*)w9502, "africaplants.js:32 fever"},
{(const void*)w9545, "africalittles.js:33 each"},
{(const void*)f9723, "africaview.js:154 r"},
{(const void*)w9765, "africamarket.js:6 function"},
{(const void*)w9853, "asiaview.js:33 function"},
{(const void*)w9924, "asiaview.js:271 function"},
{(const void*)w10017, "asiaplaces.js:27 knolls"},
{(const void*)w10059, "asiaplaces.js:191 flowerbeds"},
{(const void*)f10075, "asiaplaces.js:203 at11"},
{(const void*)w10100, "asiaplaces.js:239 tapper"},
{(const void*)w10123, "africaplaces.js:17 roll"},
{(const void*)f10140, "africaplaces.js:116 X"},
{(const void*)w10252, "africa.js:18 mesas"},
{(const void*)w10288, "africa.js:125 species"},
{(const void*)w10345, "asiabazaar.js:40 kind2"},
{(const void*)w10346, "asiabazaar.js:40 room3"},
{(const void*)w10449, "floridaview.js:31 royal"},
{(const void*)w10496, "floridaview.js:168 marina"},
{(const void*)w10518, "floridaview.js:194 watertank"},
{(const void*)w10546, "floridaview.js:228 strollers"},
{(const void*)w10638, "floridaplaces.js:29 function"},
{(const void*)w10676, "floridaplaces.js:165 function"},
{(const void*)w10736, "floridaplaces.js:226 trailerpark"},
{(const void*)w10821, "floridacity.js:26 fair2"},
{(const void*)w10884, "florida.js:89 function"},
{(const void*)w10899, "florida.js:155 function"},
{(const void*)w11041, "moontown.js:64 crates"},
{(const void*)w11230, "moonsights.js:15 printer"},
{(const void*)w11256, "moonstation.js:16 vine"},
{(const void*)w11364, "dream.js:11 upTo"},
{(const void*)w11410, "japankit.js:50 plate2"},
{(const void*)w11420, "japankit.js:73 torii"},
{(const void*)w11455, "japankit.js:119 high2"},
{(const void*)w11472, "japantokyo.js:21 flank2"},
{(const void*)w11499, "japantokyo.js:154 quarter"},
{(const void*)w11506, "japantokyo.js:157 cornershrineOr"},
{(const void*)w11511, "japantokyo.js:216 function"},
{(const void*)w11520, "japantowns.js:14 brackets"},
{(const void*)w11615, "japanplaces.js:87 passhouse"},
{(const void*)w11628, "japanroad.js:12 band2"},
{(const void*)w11654, "japanlittles.js:40 spa"},
{(const void*)f11769, "japancars.js:35 r"},
{(const void*)w11777, "japancars.js:40 function"},
{(const void*)w11816, "japan.js:47 species"},
{(const void*)w11865, "stamps.js:28 go4"},
{(const void*)f11904, "rails.js:19 wet6"},
{(const void*)f11910, "rails.js:28 end"},
{(const void*)w12007, "moon.js:25 closed"},
{(const void*)w12014, "moon.js:30 plain"},
{(const void*)w12030, "moon.js:49 function"},
{(const void*)w12031, "moon.js:49 function"},
{(const void*)w12041, "moon.js:63 bore"},
{(const void*)f12085, "moon.js:89 E2"},
{(const void*)w12143, "moon.js:138 function"},
{(const void*)w12194, "moon.js:149 function"},
{(const void*)w12220, "moon.js:168 darkAt"},
{(const void*)w12295, "form3.js:90 put"},
{(const void*)w12365, "meet.js:49 function"},
{(const void*)w12467, "scene.js:114 function"},
{(const void*)f12634, "pen.js:34 e"},
{(const void*)w12753, "traffic.js:228 nose"},
{(const void*)w12822, "traffic.js:321 nose"},
{(const void*)w12886, "traffic.js:460 rigbox"},
{(const void*)w12889, "traffic.js:464 back"},
{(const void*)w12938, "traffic.js:535 arm"},
{(const void*)w13127, "young.js:11 function"},
{(const void*)w13147, "young.js:29 LIT4"},
{(const void*)w13170, "young.js:188 bonnet"},
{(const void*)w13284, "street.js:376 rear"},
{(const void*)f13433, "cars3.js:398 p"},
{(const void*)w13540, "hoods.js:57 draw"},
{(const void*)w13631, "mirror.js:24 function"},
{(const void*)w13821, "view.js:64 function"},
{(const void*)w13855, "view.js:118 shade"},
{(const void*)w13976, "room.js:17 constructor"},
{(const void*)w14001, "room.js:45 function"},
{(const void*)w14016, "room.js:60 S37"},
{(const void*)w14109, "cab.js:4 sheet6"},
{(const void*)w14176, "shopwrecks.js:1 sack"},
{(const void*)w14210, "shopthings.js:1 hoist"},
{(const void*)w14248, "shopthings.js:24 ink"},
{(const void*)w14369, "shopwrecks.js:72 key"},
{(const void*)w14456, "scene.js:178 hold"},
{(const void*)w14473, "scene.js:258 function"},
{(const void*)w14498, "scene.js:353 function"},
{(const void*)w14525, "scene.js:458 broken"},
{(const void*)w14548, "scene.js:580 hole"},
{(const void*)w14727, "profile.js:17 function"},
{(const void*)w14886, "crowd.js:282 function"},
{(const void*)w15081, "surroundlife.js:197 function"},
{(const void*)w15099, "surroundlife.js:206 run6"},
{(const void*)w15269, "surround.js:166 function"},
{(const void*)w15358, "station.js:37 play"},
{(const void*)w15408, "station.js:142 function"},
{(const void*)f15774, "tilt.js:18 crooked"},
{(const void*)w15826, "career.js:12 r3"},
{(const void*)w15845, "career.js:77 The"},
{(const void*)w15923, "career.js:293 spare3"},
{(const void*)w15963, "career.js:446 ok"},
{(const void*)w15974, "career.js:449 title"},
{(const void*)w16067, "career.js:521 order"},
{(const void*)w16075, "career.js:529 spanner"},
{(const void*)w16170, "career.js:814 winterCar"},
{(const void*)w16202, "career.js:876 function"},
{(const void*)w16209, "career.js:877 function"},
{(const void*)w16313, "career.js:951 function"},
{(const void*)w16334, "careerrun.js:30 land"},
{(const void*)f16370, "careerrun.js:93 off3"},
{(const void*)w16498, "shopway.js:17 blow2"},
{(const void*)w16628, "shopollie.js:110 function"},
{(const void*)w16736, "shopdrive.js:1 DIM"},
{(const void*)w16750, "shopdrive.js:1 things"},
{(const void*)w16894, "shophome.js:134 function"},
{(const void*)w17034, "shopshed.js:154 function"},
{(const void*)w17145, "shoplife.js:30 function"},
{(const void*)w17226, "shoplife.js:57 function"},
{(const void*)g17272, "shopsound.js:30 get"}, {(const void*)w17272, "shopsound.js:30 get"},
{(const void*)w17279, "shopsound.js:31 put5"},
{(const void*)w17379, "shop.js:92 function"},
{(const void*)w17475, "shopdeal.js:47 back"},
{(const void*)w17688, "firstevening.js:45 tap"},
{(const void*)w17709, "firstevening.js:86 goal"},
{(const void*)w17715, "firstevening.js:95 function"},
{(const void*)w17830, "tin.js:91 function"},
{(const void*)w17959, "weekcard.js:97 heardshop"},
{(const void*)w17983, "weekcard.js:109 live"},
{(const void*)w17987, "weekcard.js:112 function"},
{(const void*)w18030, "weekcard.js:140 live"},
{(const void*)w18038, "weekcard.js:143 function"},
{(const void*)w18061, "weekcard.js:163 function"},
{(const void*)w18089, "weekcard.js:179 function"},
{(const void*)w18093, "weekcard.js:182 function"},
{(const void*)w18104, "weekcard.js:189 pick5"},
{(const void*)w18120, "weekcard.js:207 function"},
{(const void*)w18153, "careerview.js:79 quiet"},
{(const void*)w18351, "main.js:194 nosNow"},
{(const void*)w18460, "main.js:291 function"},
{(const void*)w18591, "main.js:407 open"},
{(const void*)w18635, "main.js:429 function"},
{(const void*)w18676, "main.js:565 function"},
{(const void*)g18697, "dyno.worker.js:4 onmessage"}, {(const void*)w18697, "dyno.worker.js:4 onmessage"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
