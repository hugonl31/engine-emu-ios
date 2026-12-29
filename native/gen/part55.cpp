#include "game.hpp"
// function 7771
Value w59(const Call& c) { (void)c;   const Value sh2_6573 = c.fn->held_()[0];  Value u_6575 = c[0]; 
double w_6576 = 0.016;
double y_6577 = Jmax(0.012, num(u_6575));
{ double i_6578 = 0.0;
for (; ({ double t519 = i_6578; less(Value(t519), lengthOf(sh2_6573, SITE(414)), 0); }); (i_6578 = (i_6578 + 1.0))) {
{
const Value t520 = listOf(element(sh2_6573, i_6578)); Value a2_6579 = element(t520, 0.0); Value b_6580 = element(t520, 1.0); const Value t522 = listOf(element(sh2_6573, ({ double t521 = (i_6578 + 1.0); Jmod(t521, num(lengthOf(sh2_6573, SITE(415)))); }))); Value p_6581 = element(t522, 0.0); Value q2_6582 = element(t522, 1.0);
if (({ bool t523 = less(b_6580, Value(y_6577), 2); (t523 == less(q2_6582, Value(y_6577), 2)); })) {
continue;
}
(void)(w_6576 = ({ double t526 = w_6576; Jmax(t526, std::fabs(num(add(a2_6579, Value(({ double t525 = ({ double t524 = (num(p_6581) - num(a2_6579)); (t524 * (y_6577 - num(b_6580))); }); (t525 / (num(q2_6582) - num(b_6580))); })))))); }));
}
} }
return Value(w_6576);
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
// function 16813
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8322 = c.fn->held_()[0]; const Value high4_8349 = c.fn->held_()[1]; const Value taken_8361 = c.fn->held_()[2]; const Value R3_8319 = c.fn->held_()[3]; const Value put5_8363 = c.fn->held_()[4]; const Value r_8320 = c.fn->held_()[5]; const Value c2_8318 = c.fn->held_()[6]; const Value out7_8325 = c.fn->held_()[7]; Box* NAMES12_8255 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_8360 = c.fn->held_()[9]; const Value humps_8347 = c.fn->held_()[10]; const double m3_8338 = num(c.fn->held_()[11]); const Value X_8336 = c.fn->held_()[12]; const Value E2_8344 = c.fn->held_()[13]; const Value H5_8342 = c.fn->held_()[14]; const Value G14_8343 = c.fn->held_()[15];  Value x02_8499 = c[0]; Value i_8500 = c[1]; 
Value x2_8501 = x02_8499; double low9_8502 = 9.0;
{ double q2_8504 = (-8.0);
for (; (q2_8504 <= 8.0); (q2_8504 = (q2_8504 + 1.0))) {
{
Value a2_8505 = ({ const Value t4333[] = {add(x02_8499, Value((q2_8504 * 220.0))), Value(1200.0), Value((num(L2_8322) - 700.0))}; call(G.clamp_25, undefined, t4333, uint32_t(3)); }); double v_8506 = num(({ Value t4338 = ({ const Value t4334 = global(NM(39), SITE(2758)); ({ Arr* t4335 = array(1); spread(t4335, ({ const Value t4336 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4337[] = {Value(function(w274, "", 1, {high4_8349, a2_8505, humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4336, NM(41), SITE(2759), t4337, uint32_t(1)); }); })); const Value t4335r = invoke(t4334, NM(252), SITE(2760), t4335->a, uint32_t(t4335->n)); keep(t4335); t4335r; }); }); add(t4338, Value((std::fabs(q2_8504) * 0.0004))); }));
if ((v_8506 < low9_8502)) {
{
(void)(low9_8502 = v_8506);
(void)(x2_8501 = a2_8505);
}
}
}
} }
if ((low9_8502 > 0.055)) {
{ Box* a2_8508 = box(Value(1200.0));
for (bool t4339 = false;; t4339 = true) { if (t4339) { a2_8508 = box(a2_8508->v); (void)(a2_8508->v = add(a2_8508->v, Value(160.0)));
 } if (!({ Value t4340 = a2_8508->v; less(t4340, Value((num(L2_8322) - 700.0)), 0); })) break;
{
double v_8509 = num(({ Value t4345 = ({ const Value t4341 = global(NM(39), SITE(2761)); ({ Arr* t4342 = array(1); spread(t4342, ({ const Value t4343 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4344[] = {Value(function(w275, "", 1, {high4_8349, Value(reinterpret_cast<uint64_t>(a2_8508), 0), humps_8347, Value(m3_8338), X_8336, E2_8344, H5_8342, G14_8343}, 2))}; invoke(t4343, NM(41), SITE(2762), t4344, uint32_t(1)); }); })); const Value t4342r = invoke(t4341, NM(252), SITE(2763), t4342->a, uint32_t(t4342->n)); keep(t4342); t4342r; }); }); add(t4345, Value((std::fabs((num(a2_8508->v) - num(x02_8499))) * 0.000002))); }));
if (((v_8509 < low9_8502) && !truthy(({ const Value t4346 = taken_8361; ({ const Value t4347[] = {Value(function(w276, "", 1, {Value(reinterpret_cast<uint64_t>(a2_8508), 0)}, 2))}; invoke(t4346, NM(8), SITE(2764), t4347, uint32_t(1)); }); })))) {
{
(void)(low9_8502 = v_8509);
(void)(x2_8501 = a2_8508->v);
}
}
}
} }
}
Value near12_8503 = (truthy(({ const Value t4349 = get(R3_8319, NM(390), SITE(2765)); !truthy(t4349) ? t4349 : Value(({ Value t4348 = x2_8501; less(t4348, Value((num(L2_8322) / 2.0)), 0); })); })) ? TX(175) : TX(26));
(void)({ const Value t4350 = taken_8361; ({ const Value t4351[] = {listed({Value((num(x2_8501) - 1100.0)), add(x2_8501, Value(350.0))})}; invoke(t4350, NM(5), SITE(2766), t4351, uint32_t(1)); }); });
(void)({ Value t4360 = x2_8501; f271(TX(17), t4360, made(SHAPE(52), {f315(r_8320, get(c2_8318, NM(67), SITE(2767)), NAMES12_8255), (equal(get(out7_8325, NM(386), SITE(2771)), TX(161)) ? TX(176) : (truthy(get(R3_8319, NM(453), SITE(2770))) ? TX(177) : (truthy(({ const Value t4354 = get(R3_8319, NM(390), SITE(2768)); truthy(t4354) ? t4354 : ({ const Value t4352 = r_8320; ({ const Value t4353[] = {Value(0.5)}; invoke(t4352, NM(403), SITE(2769), t4353, uint32_t(1)); }); }); })) ? TX(178) : TX(179)))), Value(std::floor((num(call(r_8320, undefined, nullptr, uint32_t(0))) * 1000000.0))), near12_8503, Value((Jround((num(({ double t4359 = ({ double t4356 = (1.68 + (equal(get(out7_8325, NM(386), SITE(2772)), TX(161)) ? 0.22 : 0.0)); (t4356 + (truthy(({ const Value t4355 = get(R3_8319, NM(453), SITE(2773)); truthy(t4355) ? t4355 : get(R3_8319, NM(390), SITE(2774)); })) ? 0.12 : 0.0)); }); add(Value(t4359), ({ const Value t4357 = r_8320; ({ const Value t4358[] = {Value((-0.05)), Value(0.05)}; invoke(t4357, NM(404), SITE(2775), t4358, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_8318, items_8360); });
return undefined;
}
// function 16975
Value w306(const Call& c) { (void)c;     Value a2_8599 = c[0]; Value b_8600 = c[1]; 
return Value(({ Value t4419 = get(a2_8599, NM(0), SITE(2820)); (num(t4419) - num(get(b_8600, NM(0), SITE(2821)))); }));
}
// function 16629
Value w347(const Call& c) { (void)c;   const Value q2_8718 = c.fn->held_()[0];  Value o_8719 = c[0]; 
return Value((({ double t4598 = ({ Value t4597 = get(q2_8718, NM(324), SITE(2968)); (num(t4597) - num(get(o_8719, NM(324), SITE(2969)))); }); (t4598 - num(get(o_8719, NM(190), SITE(2970)))); }) > 120000.0));
}
// driver 18722
Value f448(Value o_9350, Value k_9351, Value T4_9352, Value rnd5_9353) { Globals& G = *now_; 
Value c2_9354 = ({ const Value t5902 = ({ const Value t5901 = element(G.CAN_606, k_9351); truthy(t5901) ? t5901 : ({ Value t5900 = G.CAN_606; element(t5900, get(o_9350, NM(107), SITE(4025))); }); }); truthy(t5902) ? t5902 : get(G.CAN_606, NM(561), SITE(4026)); }); Value heavy_9355 = ({ const Value t5903 = G.HEAVY_607; ({ const Value t5904[] = {k_9351}; invoke(t5903, NM(10), SITE(4027), t5904, uint32_t(1)); }); }); Value O2_9356 = (truthy(heavy_9355) ? get(T4_9352, NM(562), SITE(4028)) : get(T4_9352, NM(454), SITE(4029))); double q2_9357 = Jmax((-2.2), num(({ const Value t5905[] = {rnd5_9353}; call(G.bell_615, undefined, t5905, uint32_t(1)); })));
(void)({ const Value t5906 = element(c2_9354, 0.0); set(o_9350, NM(563), t5906, SITE(4030)); t5906; });
(void)({ const double t5907 = (num(element(c2_9354, 1.0)) / 3.6); set(o_9350, NM(38), Value(t5907), SITE(4031)); t5907; });
(void)({ const double t5913 = (num(({ const Value t5912 = ({ const Value t5911 = ({ Value t5909; t5909 = ({ const Value t5910 = get(T4_9352, NM(564), SITE(4032)); if (t5910.none()) goto L5908; element(t5910, k_9351); }); L5908: t5909; }); truthy(t5911) ? t5911 : element(G.CAP_608, k_9351); }); truthy(t5912) ? t5912 : Value((num(element(c2_9354, 1.0)) * 0.97)); })) / 3.6); set(o_9350, NM(565), Value(t5913), SITE(4033)); t5913; });
(void)({ const Value t5914 = heavy_9355; set(o_9350, NM(562), t5914, SITE(4034)); t5914; });
(void)({ const double t5917 = ({ Value t5916 = get(o_9350, NM(565), SITE(4035)); Jmin(num(t5916), (num(({ Value t5915 = element(c2_9354, 2.0); add(t5915, Value(((num(element(c2_9354, 3.0)) * ((q2_9357 > 0.0) ? 1.12 : 0.9)) * q2_9357))); })) / 3.6)); }); set(o_9350, NM(445), Value(t5917), SITE(4036)); t5917; });
if (truthy(({ const Value t5918 = get(T4_9352, NM(566), SITE(4037)); !truthy(t5918) ? t5918 : Value(!truthy(heavy_9355)); }))) {
(void)({ const double t5921 = ({ Value t5920 = get(o_9350, NM(445), SITE(4038)); Jmax(num(t5920), ({ Value t5919 = get(o_9350, NM(565), SITE(4039)); Jmin(num(t5919), (num(get(T4_9352, NM(566), SITE(4040))) / 3.6)); })); }); set(o_9350, NM(445), Value(t5921), SITE(4041)); t5921; });
}
(void)({ const Value t5926 = ({ const Value t5922[] = {({ Value t5925 = element(O2_9356, 0.0); add(t5925, Value(({ Value t5924 = element(O2_9356, 1.0); (num(t5924) * num(({ const Value t5923[] = {rnd5_9353}; call(G.bell_615, undefined, t5923, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_9356, 2.0)}; call(G.clamp_25, undefined, t5922, uint32_t(3)); }); set(o_9350, NM(454), t5926, SITE(4042)); t5926; });
(void)({ const double t5928 = (truthy(heavy_9355) ? 1.0 : ({ double t5927 = (1.1 + Jmin(1.2, (num(get(o_9350, NM(563), SITE(4043))) / 220.0))); (t5927 + (0.3 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0))))); })); set(o_9350, NM(567), Value(t5928), SITE(4044)); t5928; });
(void)({ const double t5929 = (truthy(heavy_9355) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(568), Value(t5929), SITE(4045)); t5929; });
(void)({ const double t5930 = (truthy(heavy_9355) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(569), Value(t5930), SITE(4046)); t5930; });
(void)({ const double t5931 = (truthy(heavy_9355) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_9353, undefined, nullptr, uint32_t(0)))))); set(o_9350, NM(267), Value(t5931), SITE(4047)); t5931; });
(void)({ const double t5932 = 4.6; set(o_9350, NM(77), Value(t5932), SITE(4048)); t5932; });
return o_9350;
}
// peak 21308
Value f450(Value sd_9366, Value n3_9367, Value i_9368, Value R3_9369, Value dx_9370) { Globals& G = *now_; 
double X_9372 = (Jround((({ Value t5963 = ({ Value t5962 = add(i_9368, Value(0.22)); add(t5962, Value((0.56 * num(f451(0.0, sd_9366, n3_9367, i_9368))))); }); (num(t5963) * num(get(R3_9369, NM(267), SITE(4079)))); }) / num(dx_9370))) * num(dx_9370)); Value kind3_9373 = ((!truthy(get(R3_9369, NM(40), SITE(4082))) && less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.07), 0)) ? TX(301) : ((!truthy(get(R3_9369, NM(40), SITE(4081))) && less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.17), 0)) ? TX(302) : (truthy(({ const Value t5964 = get(R3_9369, NM(40), SITE(4080)); !truthy(t5964) ? t5964 : Value(less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.5), 0)); })) ? TX(152) : TX(26))));
return made(SHAPE(71), {Value(X_9372), ({ Value t5966 = ({ const Value t5965[] = {get(R3_9369, NM(423), SITE(4083)), get(R3_9369, NM(401), SITE(4084)), Value(Jpow(num(f451(1.0, sd_9366, n3_9367, i_9368)), 1.15))}; call(G.mix_26, undefined, t5965, uint32_t(3)); }); add(t5966, Value((equal(kind3_9373, TX(302)) ? 260.0 : 0.0))); }), Value(({ double t5969 = ({ Value t5968 = get(R3_9369, NM(267), SITE(4085)); (num(t5968) * num(({ const Value t5967[] = {Value(0.62), Value(1.02), f451(2.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5967, uint32_t(3)); }))); }); (t5969 * (equal(kind3_9373, TX(302)) ? 0.8 : 1.0)); })), Value(({ double t5972 = ({ Value t5971 = get(R3_9369, NM(267), SITE(4086)); (num(t5971) * num(({ const Value t5970[] = {Value(0.62), Value(1.02), f451(3.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5970, uint32_t(3)); }))); }); (t5972 * (equal(kind3_9373, TX(302)) ? 0.72 : 1.0)); })), (equal(kind3_9373, TX(302)) ? Value(0.72) : (truthy(get(R3_9369, NM(40), SITE(4087))) ? Value(1.5) : ({ const Value t5973[] = {Value(0.82), Value(1.05), f451(4.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5973, uint32_t(3)); }))), kind3_9373, i_9368, f451(5.0, sd_9366, n3_9367, i_9368)});
}
// function 21956
Value w479(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9679 = c[0]; Value i_9680 = c[1]; 
return ({ const Value t6666 = c2_9590; const Value t6667 = element(t6666, (truthy(i_9680) ? TX(87) : TX(88))); ({ const Value t6668[] = {element(q2_9679, 0.0), element(q2_9679, 1.0)}; call(t6667, t6666, t6668, uint32_t(2)); }); });
}
// function 22062
Value w487(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const double R02_9637 = num(c.fn->held_()[2]); const Value skin2_9614 = c.fn->held_()[3]; const Value tint4_9599 = c.fn->held_()[4];   
return f492(kit5_9624, o_9594, R02_9637, skin2_9614, tint4_9599);
}
// skis 22424
Value w535(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
for (Walk t7129(listed({Value(0.0), Value(1.0)})); t7129.next();) { Value e_9784 = t7129.now();
{
double u_9785 = ({ double t7130 = (num(element(S37_9747, 0.0)) - 0.55); (t7130 + (0.05 * num(e_9784))); }); double v_9786 = ({ double t7131 = (num(element(S37_9747, 1.0)) - 0.25); (t7131 - (0.07 * num(e_9784))); });
(void)({ Value t7133 = listed({listed({Value(u_9785), Value(v_9786)}), listed({Value((u_9785 + 1.24)), Value((v_9786 + 0.715))}), listed({Value((u_9785 + 1.36)), Value((v_9786 + 0.84))})}); f495(t7133, 0.05, ({ const Value t7132[] = {(truthy(e_9784) ? TX(362) : TX(363))}; call(tint4_9742, undefined, t7132, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
}
return undefined;
}
// trumpet 22531
Value w562(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7260 = listed({listed({add(element(S37_9747, 0.0), Value(0.14)), add(element(S37_9747, 1.0), Value(0.16))}), listed({add(element(S37_9747, 0.0), Value(0.55)), add(element(S37_9747, 1.0), Value(0.14))})}); f495(t7260, 0.035, ({ const Value t7259[] = {TX(398)}; call(tint4_9742, undefined, t7259, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7261[] = {listed({listed({add(element(S37_9747, 0.0), Value(0.52)), add(element(S37_9747, 1.0), Value(0.15))}), listed({add(element(S37_9747, 0.0), Value(0.66)), add(element(S37_9747, 1.0), Value(0.23))}), listed({add(element(S37_9747, 0.0), Value(0.66)), add(element(S37_9747, 1.0), Value(0.05))})}), ({ const Value t7262[] = {TX(398)}; call(tint4_9742, undefined, t7262, uint32_t(1)); })}; call(area5_9745, undefined, t7261, uint32_t(2)); });
return undefined;
}
// headload 22619
Value w585(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value S37_9747 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3];   
(void)({ const Value t7372[] = {listed({listed({Value((num(element(S37_9747, 0.0)) - 0.26)), add(element(S37_9747, 1.0), Value(0.34))}), listed({add(element(S37_9747, 0.0), Value(0.32)), add(element(S37_9747, 1.0), Value(0.34))}), listed({add(element(S37_9747, 0.0), Value(0.24)), add(element(S37_9747, 1.0), Value(0.52))}), listed({Value((num(element(S37_9747, 0.0)) - 0.18)), add(element(S37_9747, 1.0), Value(0.52))})}), ({ const Value t7373[] = {TX(419)}; call(tint4_9742, undefined, t7373, uint32_t(1)); })}; call(area5_9745, undefined, t7372, uint32_t(2)); });
{ double i_9804 = 0.0;
for (; (i_9804 < 4.0); (i_9804 = (i_9804 + 1.0))) {
(void)({ const Value t7375[] = {Value(({ double t7376 = (num(element(S37_9747, 0.0)) - 0.15); (t7376 + (i_9804 * 0.12)); })), add(element(S37_9747, 1.0), Value(0.55)), Value(0.07), ({ const Value t7377[] = {({ Value t7378 = listed({TX(330), TX(420), TX(412), TX(330)}); element(t7378, i_9804); })}; call(tint4_9742, undefined, t7377, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7375, uint32_t(5)); });
} }
return undefined;
}
// part 25025
Value f662(Value key7_10544, Value box10_10545, Value f3_10546, Box* c2_10497, Value base9_10505, Value fine_10507, Value near11_10506, Value close3_10508, Value al_10509, Box* A3_10521, Value K_10502) { Globals& G = *now_; 
return ({ const Value t10352[] = {c2_10497->v, add(add(add(add(add(key7_10544, TX(583)), base9_10505), fine_10507), near11_10506), close3_10508), box10_10545, Value(function(w663, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10497), 0), al_10509, Value(reinterpret_cast<uint64_t>(A3_10521), 0), K_10502, f3_10546}, 2))}; call(G.still3_708, undefined, t10352, uint32_t(4)); });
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
// function 30640
static Sleeper g1187(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12353 = c.fn->held_()[0]; const Value i_12354 = c.fn->held_()[1]; const Value l_12349 = c.fn->held_()[2]; const Value S37_12347 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18608 = a2_12353; ({ const Value t18609[] = {Value(({ double t18610 = (num(get(G.WC_898, NM(826), SITE(12037))) - 1.1); (t18610 - (num(i_12354) * 0.75)); })), get(G.Z_938, NM(310), SITE(12038))}; invoke(t18608, NM(886), SITE(12039), t18609, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12355 = lengthOf(({ const Value t18612 = l_12349; ({ const Value t18613[] = {Value(function(w1188, "", 1, {a2_12353}, 2))}; invoke(t18612, NM(4), SITE(12040), t18613, uint32_t(1)); }); }), SITE(12041));
if (!truthy(k_12355)) {
break;
}
(void)(co_await Each{({ const Value t18614 = a2_12353; ({ const Value t18615[] = {({ const Value t18616 = S37_12347; ({ const Value t18617[] = {TX(47), TX(689), TX(46), TX(922)}; invoke(t18616, NM(887), SITE(12042), t18617, uint32_t(4)); }); }), ({ const Value t18618 = S37_12347; ({ const Value t18619[] = {Value(2.0), Value(4.0)}; invoke(t18618, NM(86), SITE(12043), t18619, uint32_t(2)); }); })}; invoke(t18614, NM(890), SITE(12044), t18615, uint32_t(2)); }); })});
double to_12356 = (({ double t18620 = (num(get(G.WC_898, NM(826), SITE(12045))) - 1.1); (t18620 - (num(k_12355) * 0.75)); }) + 0.75);
if (((to_12356 - num(get(a2_12353, NM(0), SITE(12046)))) > 0.3)) {
(void)(co_await Each{({ const Value t18621 = a2_12353; ({ const Value t18622[] = {Value(to_12356), get(G.Z_938, NM(310), SITE(12047))}; invoke(t18621, NM(886), SITE(12048), t18622, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t18623[] = {S37_12347, a2_12353, ({ const Value t18624 = S37_12347; ({ const Value t18625[] = {Value(9.0), Value(18.0)}; invoke(t18624, NM(86), SITE(12049), t18625, uint32_t(2)); }); })}; call(G.toilet_5337, undefined, t18623, uint32_t(3)); })});
(void)({ const bool t18626 = true; set(a2_12353, NM(825), Value(t18626), SITE(12050)); t18626; });
(void)({ const Value t18627 = a2_12353; const Value t18629 = get(t18627, NM(0), SITE(12051)); const Value t18630 = add(t18629, Value(0.1)); set(t18627, NM(0), t18630, SITE(12052)); t18630; });
(void)(co_await Each{({ const Value t18631 = a2_12353; ({ const Value t18632[] = {add(get(a2_12353, NM(0), SITE(12053)), Value(0.8)), get(G.Z_938, NM(79), SITE(12054))}; invoke(t18631, NM(886), SITE(12055), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18633 = a2_12353; ({ const Value t18634[] = {Value(1.0)}; invoke(t18633, NM(892), SITE(12056), t18634, uint32_t(1)); }); })});
co_return undefined;
}
Value w1187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31333
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12596 = c[0]; 
Value a2_12597 = ({ const Value t20113 = S37_12596; ({ const Value t20114[] = {TX(665), ({ const Value t20115 = S37_12596; ({ const Value t20116[] = {TX(35), TX(32)}; invoke(t20115, NM(887), SITE(13021), t20116, uint32_t(2)); }); })}; invoke(t20113, NM(888), SITE(13022), t20114, uint32_t(2)); }); });
(void)({ const Value t20117 = ({ 0.0; undefined; }); set(a2_12597, NM(10), t20117, SITE(13023)); t20117; });
(void)(co_await Each{({ const Value t20118 = a2_12597; ({ const Value t20119[] = {({ Value t20122 = get(G.WC_898, NM(826), SITE(13024)); add(t20122, Value((num(({ const Value t20120 = S37_12596; ({ const Value t20121[] = {Value((-1.0)), Value(1.0)}; invoke(t20120, NM(887), SITE(13025), t20121, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_932}; invoke(t20118, NM(886), SITE(13026), t20119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20123[] = {S37_12596, a2_12597}; call(G.toilet_5337, undefined, t20123, uint32_t(2)); })});
if (truthy(({ const Value t20124 = S37_12596; ({ const Value t20125[] = {Value(0.4)}; invoke(t20124, NM(571), SITE(13027), t20125, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20126 = a2_12597; ({ const Value t20127[] = {TX(711), Value(3.0)}; invoke(t20126, NM(890), SITE(13028), t20127, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20128 = a2_12597; ({ const Value t20129[] = {Value(0.0), G.slow_932}; invoke(t20128, NM(892), SITE(13029), t20129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33092
static Sleeper g1344(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12851 = c[0]; 
Value v_12852 = ({ const Value t21734 = S37_12851; ({ const Value t21735[] = {({ Obj* t21736 = object(4); copyInto(t21736, ({ const Value t21737 = S37_12851; ({ const Value t21738[] = {TX(653)}; invoke(t21737, NM(877), SITE(14049), t21738, uint32_t(1)); }); })); t21736->put(NM(115), Value(0.0)); t21736->put(NM(111), Value(0.0)); t21736->put(NM(114), Value(0.0)); Value{t21736}; }), TX(32)}; invoke(t21734, NM(888), SITE(14050), t21735, uint32_t(2)); }); });
(void)({ const double t21739 = 0.82; set(v_12852, NM(107), Value(t21739), SITE(14051)); t21739; });
(void)({ const double t21740 = 1.0; set(v_12852, NM(938), Value(t21740), SITE(14052)); t21740; });
(void)(co_await Each{({ const Value t21741 = v_12852; ({ const Value t21742[] = {add(get(S37_12851, NM(0), SITE(14053)), Value(1.6)), get(S37_12851, NM(74), SITE(14054)), made(SHAPE(169), {Value(0.5)})}; invoke(t21741, NM(886), SITE(14055), t21742, uint32_t(3)); }); })});
(void)({ const double t21743 = (-1.0); set(v_12852, NM(85), Value(t21743), SITE(14056)); t21743; });
Value a2_12853 = ({ const Value t21744 = S37_12851; ({ const Value t21745[] = {TX(660), TX(35), Value(14.1)}; invoke(t21744, NM(888), SITE(14057), t21745, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21746 = S37_12851; ({ const Value t21747[] = {({ const Value t21748 = v_12852; ({ const Value t21749[] = {TX(48), Value(9.0)}; invoke(t21748, NM(890), SITE(14058), t21749, uint32_t(2)); }); }), ({ const Value t21750 = a2_12853; ({ const Value t21751[] = {Value((num(get(S37_12851, NM(0), SITE(14059))) - 3.0)), Value(14.1), G.slow2_948}; invoke(t21750, NM(886), SITE(14060), t21751, uint32_t(3)); }); })}; invoke(t21746, NM(232), SITE(14061), t21747, uint32_t(2)); }); })});
(void)({ const double t21752 = 1.0; set(a2_12853, NM(85), Value(t21752), SITE(14062)); t21752; });
(void)(co_await Each{({ const Value t21753 = a2_12853; ({ const Value t21754[] = {TX(907), Value(1.6)}; invoke(t21753, NM(890), SITE(14063), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = S37_12851; ({ const Value t21756[] = {({ const Value t21757 = v_12852; ({ const Value t21758[] = {TX(771), Value(2.6)}; invoke(t21757, NM(890), SITE(14064), t21758, uint32_t(2)); }); }), ({ const Value t21759 = a2_12853; ({ const Value t21760[] = {TX(47), Value(3.0)}; invoke(t21759, NM(890), SITE(14065), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(232), SITE(14066), t21756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21761 = a2_12853; ({ const Value t21762[] = {TX(940), Value(2.4)}; invoke(t21761, NM(890), SITE(14067), t21762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21763 = v_12852; ({ const Value t21764[] = {TX(889), Value(2.2)}; invoke(t21763, NM(890), SITE(14068), t21764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21765 = a2_12853; ({ const Value t21766[] = {TX(716), Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(46)})}; invoke(t21765, NM(890), SITE(14069), t21766, uint32_t(3)); }); })});
(void)({ const double t21767 = 1.0; set(v_12852, NM(85), Value(t21767), SITE(14070)); t21767; });
(void)(co_await Each{({ const Value t21768 = v_12852; ({ const Value t21769[] = {add(element(get(S37_12851, NM(288), SITE(14071)), 1.0), Value(3.0)), get(S37_12851, NM(74), SITE(14072)), made(SHAPE(169), {Value(0.9)})}; invoke(t21768, NM(886), SITE(14073), t21769, uint32_t(3)); }); })});
(void)({ const bool t21770 = true; set(v_12852, NM(896), Value(t21770), SITE(14074)); t21770; });
(void)(co_await Each{({ const Value t21771 = a2_12853; ({ const Value t21772[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21771, NM(890), SITE(14075), t21772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21773 = a2_12853; ({ const Value t21774[] = {TX(969), Value(2.4)}; invoke(t21773, NM(890), SITE(14076), t21774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21775 = a2_12853; ({ const Value t21776[] = {TX(773), Value(2.0)}; invoke(t21775, NM(890), SITE(14077), t21776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_12853; ({ const Value t21778[] = {Value((-1.0)), G.slow2_948}; invoke(t21777, NM(892), SITE(14078), t21778, uint32_t(2)); }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 41188
Value w1548(const Call& c) { (void)c;     Value t_14229 = c[0]; 
return ({ const Value t24964 = t_14229; invoke(t24964, NM(1025), SITE(16363), nullptr, uint32_t(0)); });
}
// function 41206
Value w1553(const Call& c) { (void)c;     Value f3_14241 = c[0]; 
return get(f3_14241, NM(202), SITE(16388));
}
// ring5 41970
Value f1596(Value a3_14528, Value b_14529, Value ctx_14255) { Globals& G = *now_; 
(void)({ const Value t26129 = ctx_14255; invoke(t26129, NM(132), SITE(17331), nullptr, uint32_t(0)); });
(void)({ const Value t26130 = ctx_14255; ({ const Value t26131[] = {Value(0.0), Value(0.0), a3_14528, Value(0.0), Value(G.TAU21_1091)}; invoke(t26130, NM(146), SITE(17332), t26131, uint32_t(5)); }); });
(void)({ const Value t26132 = ctx_14255; ({ const Value t26133[] = {b_14529, Value(0.0)}; invoke(t26132, NM(139), SITE(17333), t26133, uint32_t(2)); }); });
(void)({ const Value t26134 = ctx_14255; ({ const Value t26135[] = {Value(0.0), Value(0.0), b_14529, Value(0.0), Value(G.TAU21_1091)}; invoke(t26134, NM(146), SITE(17334), t26135, uint32_t(5)); }); });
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
// dim6 50987
Value f1921(Value o_17753, Box* tone3_17186, Value z_17725, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t32956[] = {({ const Value t32957[] = {f2114(z_17725, ({ const Value t32958 = L2_17146->v; ({ const Value t32959[] = {o_17753}; invoke(t32958, NM(229), SITE(21337), t32959, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21338)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21339)))))))}; call(G.mixc_1313, undefined, t32957, uint32_t(3)); })}; call(G.css_1312, undefined, t32956, uint32_t(1)); });
}
// function 51272
Value w1939(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; const Value name_17880 = c.fn->held_()[1]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17905 = c[0]; 
Value T5_17906 = element(l_17879, add(i_17905, Value(3.0))); double w2_17907 = Jmax(0.6, (num(T5_17906) * 0.024));
if (truthy(({ const bool t33446 = less(T5_17906, Value(13.0), 0); t33446 ? Value(t33446) : ({ const Value t33445 = ({ const bool t33444 = !truthy(get(element(l_17879, i_17905), NM(185), SITE(21648))); !t33444 ? Value(t33444) : element(G.STEM_1403, name_17880); }); !truthy(t33445) ? t33445 : Value(!equal(name_17880, TX(91))); }); }))) {
return undefined;
}
Value up6_17908 = (equal(name_17880, TX(91)) ? Value(0.64) : ({ const Value t33447[] = {element(l_17879, i_17905)}; call(G.topOf_1413, undefined, t33447, uint32_t(1)); })); double h5_17909 = ((w2_17907 / 2.0) / num(T5_17906));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33448 = WX_17147->v; ({ const Value t33449[] = {element(l_17879, add(i_17905, Value(1.0))), element(l_17879, add(i_17905, Value(4.0))), name_17880}; invoke(t33448, NM(411), SITE(21649), t33449, uint32_t(3)); }); }));
}
(void)({ const Value t33450[] = {c2_17093->v, ({ const Value t33451 = get(element(l_17879, i_17905), NM(185), SITE(21650)); truthy(t33451) ? t33451 : listed({listed({Value((-h5_17909)), Value(0.0)}), listed({Value((-h5_17909)), up6_17908}), listed({Value(h5_17909), up6_17908}), listed({Value(h5_17909), Value(0.0)})}); }), element(l_17879, add(i_17905, Value(1.0))), element(l_17879, add(i_17905, Value(2.0))), T5_17906}; call(G.poly_1424, undefined, t33450, uint32_t(5)); });
return undefined;
}
// top2 52256
double f2007(Value X_18442, Value q2_18425, Value world_17095) { Globals& G = *now_; 
return (({ double t35113 = ({ Value t35112 = get(q2_18425, NM(401), SITE(22612)); (num(t35112) * num(({ const Value t35110[] = {Value(({ double t35111 = (num(X_18442) - num(get(q2_18425, NM(100), SITE(22613)))); Jmin(t35111, (num(get(q2_18425, NM(169), SITE(22614))) - num(X_18442))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t35110, uint32_t(3)); }))); }); (t35113 * (1.0 + (0.3 * f2006(X_18442, MISSING, world_17095)))); }) + 0.15);
}
Value w2007(const Call& c) { (void)c; const Value q2_18425 = c.fn->held_()[0]; const Value world_17095 = c.fn->held_()[1]; return Value(f2007(c[0], q2_18425, world_17095)); }
// low9 52379
Value f2175(Value i_19370, Value V3_17225, Value N__17227, Value A3_17226, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
Value z_19371 = (less(element(V3_17225, i_19370), Value(1.0), 1) ? element(N__17227, i_19370) : Value((num(element(A3_17226, i_19370)) - 1.0)));
return listed({f2094(add(X02_17221->v, Value((num(i_19370) * dX_17220))), z_19371, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ Value t37042 = element(P14_17224, i_19370); (num(t37042) - num((less(element(V3_17225, i_19370), Value(1.0), 1) ? element(V3_17225, i_19370) : Value(0.0)))); })), z_19371, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 53590
Value w2200(const Call& c) { (void)c;   const Value T5_19493 = c.fn->held_()[0]; const double y_19486 = num(c.fn->held_()[1]); const double up6_19495 = num(c.fn->held_()[2]);  Value a2_19517 = c[0]; 
return ({ const Value t37202 = listed({get(T5_19493, NM(598), SITE(23872)), get(T5_19493, NM(599), SITE(23873))}); ({ const Value t37203[] = {Value(function(w2201, "", 1, {Value(y_19486), Value(up6_19495), a2_19517}, 2))}; invoke(t37202, NM(41), SITE(23874), t37203, uint32_t(1)); }); });
}
// dim6 56547
Value f2251(Value v_19812, Value K_19800, Value L2_19807) { 
return ({ const Value t37867 = K_19800; ({ const Value t37868[] = {({ const Value t37869 = K_19800; ({ const Value t37870[] = {({ const Value t37871 = K_19800; ({ const Value t37872[] = {({ const Value t37873 = L2_19807; ({ const Value t37874[] = {v_19812}; invoke(t37873, NM(229), SITE(24361), t37874, uint32_t(1)); }); }), get(L2_19807, NM(62), SITE(24362)), Value(0.1)}; invoke(t37871, NM(189), SITE(24363), t37872, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_19807, NM(179), SITE(24364)))))}; invoke(t37869, NM(189), SITE(24365), t37870, uint32_t(3)); }); })}; invoke(t37867, NM(188), SITE(24366), t37868, uint32_t(1)); }); });
}
Value w2251(const Call& c) { (void)c; const Value K_19800 = c.fn->held_()[0]; const Value L2_19807 = c.fn->held_()[1]; return Value(f2251(c[0], K_19800, L2_19807)); }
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
// function 65304
Value w2475(const Call& c) { (void)c;   const Value K_21349 = c.fn->held_()[0]; const Value X_21350 = c.fn->held_()[1]; const Value z_21351 = c.fn->held_()[2]; const Value i_21352 = c.fn->held_()[3];   
(void)({ const Value t41178 = K_21349; ({ const Value t41179[] = {Value((num(X_21350) - 2.9)), z_21351, ({ Obj* t41180 = object(3); copyInto(t41180, ({ const Value t41181 = K_21349; ({ const Value t41182[] = {i_21352}; invoke(t41181, NM(323), SITE(26363), t41182, uint32_t(1)); }); })); t41180->put(NM(84), TX(847)); t41180->put(NM(512), TX(1025)); Value{t41180}; })}; invoke(t41178, NM(96), SITE(26364), t41179, uint32_t(3)); }); });
(void)({ const Value t41183 = K_21349; ({ const Value t41184[] = {add(X_21350, Value(3.8)), z_21351, ({ Obj* t41185 = object(4); copyInto(t41185, ({ const Value t41186 = K_21349; ({ const Value t41187[] = {add(i_21352, Value(1.0))}; invoke(t41186, NM(323), SITE(26365), t41187, uint32_t(1)); }); })); t41185->put(NM(10), ((Jmod(num(get(K_21349, NM(94), SITE(26366))), 20.0) < 9.0) ? TX(607) : TX(606))); t41185->put(NM(115), Value(2.0)); t41185->put(NM(116), TX(1834)); Value{t41185}; })}; invoke(t41183, NM(96), SITE(26367), t41184, uint32_t(3)); }); });
return undefined;
}
// function 67966
Value w2596(const Call& c) { (void)c;     Value q2_22299 = c[0]; 
return ({ const Value t43022 = get(q2_22299, NM(1519), SITE(27547)); truthy(t43022) ? t43022 : Value(0.0); });
}
// function 70295
Value w2666(const Call& c) { (void)c;   const double X_22936 = num(c.fn->held_()[0]); const Value wide3_22930 = c.fn->held_()[1];  Value q2_22940 = c[0]; 
return Value(((equal(get(q2_22940, NM(9), SITE(28351)), TX(159)) && less(get(q2_22940, NM(74), SITE(28352)), Value(90.0), 0)) && ({ double t44489 = std::fabs(((X_22936 + 3.2) - num(get(q2_22940, NM(81), SITE(28353))))); less(Value(t44489), ({ const Value t44488 = element(wide3_22930, get(q2_22940, NM(140), SITE(28354))); truthy(t44488) ? t44488 : Value(11.0); }), 0); })));
}
// R3 71738
Value f2693(Value q2_23192, Value world_23186, Value K_23173) { 
return (equal(Value(kindOf(get(q2_23192, NM(1537), SITE(28674)))), TX(96)) ? ({ const Value t45018 = q2_23192; ({ const Value t45019[] = {Value(Jmod(num(({ Value t45020 = get(world_23186, NM(320), SITE(28669)); add(t45020, Value((num(get(get(K_23173, NM(92), SITE(28670)), NM(93), SITE(28671))) / 24.0))); })), 365.0))}; invoke(t45018, NM(1537), SITE(28672), t45019, uint32_t(1)); }); }) : ({ const Value t45021 = get(q2_23192, NM(1537), SITE(28673)); truthy(t45021) ? t45021 : Value(100000.0); }));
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
// function 76076
Value w2752(const Call& c) { (void)c;   const Value c2_23707 = c.fn->held_()[0]; const Value PX_23711 = c.fn->held_()[1]; const double z1_23719 = num(c.fn->held_()[2]); const Value PY_23712 = c.fn->held_()[3]; const Value K_23706 = c.fn->held_()[4]; const Value world_23713 = c.fn->held_()[5];  Value X_23733 = c[0]; Value i_23734 = c[1]; 
return ({ const Value t46160 = c2_23707; const Value t46161 = element(t46160, (truthy(i_23734) ? TX(87) : TX(88))); ({ const Value t46162[] = {({ const Value t46163[] = {X_23733, Value(z1_23719)}; call(PX_23711, undefined, t46163, uint32_t(2)); }), ({ const Value t46164[] = {f2749(X_23733, K_23706, world_23713), Value(z1_23719)}; call(PY_23712, undefined, t46164, uint32_t(2)); })}; call(t46161, t46160, t46162, uint32_t(2)); }); });
}
// scene 83154
Value f2876(Value K_24872, Value Q_24873, Value U2_24874, Value what_24875, double X_24876, double z_24877, Value r_24878, Value i_24879, Value kiosk_24880) { Globals& G = *now_; 
double m3_24881 = ({ Value t48738 = get(K_24872, NM(154), SITE(30784)); (num(t48738) / num(add(Value(z_24877), get(K_24872, NM(249), SITE(30785))))); }); Value P14_24882 = ({ const Value t48739[] = {K_24872, ({ const Value t48740 = K_24872; ({ const Value t48741[] = {Value(X_24876), Value(z_24877)}; invoke(t48740, NM(260), SITE(30786), t48741, uint32_t(2)); }); }), ({ const Value t48742 = K_24872; ({ const Value t48743[] = {add(({ const Value t48744 = Q_24873; ({ const Value t48745[] = {Value(X_24876)}; invoke(t48744, NM(336), SITE(30787), t48745, uint32_t(1)); }); }), Value(0.3)), Value(z_24877)}; invoke(t48742, NM(261), SITE(30788), t48743, uint32_t(2)); }); }), Value(m3_24881), ({ const Value t48746 = K_24872; ({ const Value t48747[] = {({ const Value t48748 = K_24872; ({ const Value t48749[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_24872, NM(190), SITE(30789)), NM(179), SITE(30790))}; invoke(t48748, NM(189), SITE(30791), t48749, uint32_t(3)); }); }), Value(0.6)}; invoke(t48746, NM(188), SITE(30792), t48747, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48739, uint32_t(5)); });
(void)({ const double t48750 = 0.8; set(get(K_24872, NM(99), SITE(30793)), NM(135), Value(t48750), SITE(30794)); t48750; });
Value col_24884 = Value(function(w2878, "col", 1, {K_24872}, 2));
Value E2_24885 = made(SHAPE(443), {K_24872, Q_24873, U2_24874, Value(X_24876), Value(z_24877), r_24878, i_24879, get(K_24872, NM(94), SITE(30795)), get(U2_24874, NM(891), SITE(30796)), Value((less(get(K_24872, NM(68), SITE(30797)), Value(6.8), 1) && less(get(K_24872, NM(68), SITE(30798)), Value(21.2), 0))), Value(m3_24881), P14_24882, col_24884, Value(function(w2880, "who", 2, {K_24872, Value(X_24876), Value(z_24877), Q_24873, i_24879}, 2)), Value(function(w2881, "fig", 3, {K_24872, Value(z_24877), Q_24873, i_24879}, 2)), Value(function(w2882, "put", 5, {U2_24874, Value(X_24876), Value(z_24877)}, 2)), Value(function(w2884, "tree", 5, {U2_24874, Value(X_24876), Value(z_24877)}, 2)), Value(function(w2885, "kiosk", 1, {U2_24874, Value(X_24876), Value(z_24877), kiosk_24880}, 2))});
(void)({ const Value t48751 = G.ITEMS_2404; const Value t48752 = element(t48751, what_24875); ({ const Value t48753[] = {E2_24885}; call(t48752, t48751, t48753, uint32_t(1)); }); });
return undefined;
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
// frame5 86925
Value f3165(double d_26838, double y_26839, double t_26840, Value x_26828, double r_26832) { 
return listed({listed({Value((num(x_26828) - d_26838)), Value(y_26839)}), listed({Value((num(x_26828) - d_26838)), Value((t_26840 - r_26832))}), listed({Value(((num(x_26828) - d_26838) + r_26832)), Value(t_26840)}), listed({Value((num(add(add(x_26828, Value(1.0)), Value(d_26838))) - r_26832)), Value(t_26840)}), listed({add(add(x_26828, Value(1.0)), Value(d_26838)), Value((t_26840 - r_26832))}), listed({add(add(x_26828, Value(1.0)), Value(d_26838)), Value(y_26839)})});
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
// function 90277
Value w3369(const Call& c) { (void)c;     Value q3_28415 = c[0]; 
return Value(((equal(get(q3_28415, NM(351), SITE(35586)), TX(1768)) || equal(get(q3_28415, NM(351), SITE(35587)), TX(2064))) ? 1.0 : 0.0));
}
// function 90607
Value w3404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28617 = c[0]; Value P14_28618 = c[1]; Value r_28619 = c[2]; Value i_28620 = c[3]; Value G14_28621 = c[4]; Value X_28622 = c[5]; 
double n3_28623 = ((std::fabs(num(i_28620)) * 3.0) + 1.0);
if (less(({ const Value t57399[] = {Value(1.0)}; call(r_28619, undefined, t57399, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t57400 = P14_28618; ({ const Value t57401[] = {Value(0.0), Value(0.0), G14_28621, Value(2.0), ({ const Value t57403 = ({ const Value t57402[] = {K2_28617}; call(G.near6_1913, undefined, t57402, uint32_t(1)); }); ({ const Value t57404[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t57403, undefined, t57404, uint32_t(1)); }); })}; invoke(t57400, NM(204), SITE(35848), t57401, uint32_t(5)); }); });
(void)({ const Value t57405 = P14_28618; ({ const Value t57406[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G14_28621) - 0.1)), Value(2.5)}), listed({add(G14_28621, Value(0.2)), Value(2.0)})}), ({ const Value t57408 = ({ const Value t57407[] = {K2_28617}; call(G.near6_1913, undefined, t57407, uint32_t(1)); }); ({ const Value t57409[] = {element(G.TILE5_2731, 0.0)}; call(t57408, undefined, t57409, uint32_t(1)); }); })}; invoke(t57405, NM(203), SITE(35849), t57406, uint32_t(2)); }); });
(void)({ const Value t57410[] = {K2_28617, P14_28618, Value(4.0), Value(6.5), TX(2111), ({ const Value t57411[] = {Value(n3_28623), Value(6.0)}; call(G.mod2_2693, undefined, t57411, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57410, uint32_t(8)); });
(void)({ const Value t57412[] = {K2_28617, P14_28618, Value(9.6), Value(6.0), TX(2150), ({ const Value t57413[] = {Value((n3_28623 + 1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t57413, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57412, uint32_t(8)); });
(void)({ const Value t57414 = P14_28618; ({ const Value t57415[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t57417 = ({ const Value t57416[] = {K2_28617}; call(G.near6_1913, undefined, t57416, uint32_t(1)); }); ({ const Value t57418[] = {element(G.WOOD2_2732, 1.0)}; call(t57417, undefined, t57418, uint32_t(1)); }); })}; invoke(t57414, NM(204), SITE(35850), t57415, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t57419[] = {Value(1.0)}; call(r_28619, undefined, t57419, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3401(K2_28617, P14_28618, 0.4, (num(G14_28621) - 0.8), n3_28623, X_28622);
}
} else {
{
(void)f3395(K2_28617, P14_28618, 0.0, (num(G14_28621) * 0.5), n3_28623, X_28622, undefined);
(void)({ double t57420 = (num(G14_28621) * 0.5); f3395(K2_28617, P14_28618, t57420, (num(G14_28621) * 0.5), (n3_28623 + 1.0), X_28622, undefined); });
}
}
}
return undefined;
}
// function 90733
Value w3411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_28650 = c.fn->held_()[0]; const double a2_28651 = num(c.fn->held_()[1]); const double h4_28661 = num(c.fn->held_()[2]); const double bh_28664 = num(c.fn->held_()[3]); const double w_28652 = num(c.fn->held_()[4]); const Value K_28649 = c.fn->held_()[5]; const double on13_28663 = num(c.fn->held_()[6]);  Value q2_28671 = c[0]; Value e_28672 = c[1]; 
return ({ const Value t57556 = P14_28650; ({ const Value t57557[] = {Value((a2_28651 - 0.1)), Value(((h4_28661 - 0.06) - ((num(add(e_28672, Value(1.0))) * bh_28664) / 3.0))), Value((w_28652 + 0.2)), Value(((bh_28664 / 3.0) + 0.02)), ({ const Value t57558[] = {K_28649, q2_28671, Value(on13_28663)}; call(G.lit4_2641, undefined, t57558, uint32_t(3)); }), Value(false)}; invoke(t57556, NM(204), SITE(35904), t57557, uint32_t(6)); }); });
}
// near11 96068
Value f3546(Value s2_29740, Value sc_29722, Value out7_29726) { 
Value p_29741 = ({ const Value t60161 = sc_29722; ({ const Value t60162[] = {s2_29740, out7_29726}; invoke(t60161, NM(199), SITE(37179), t60162, uint32_t(2)); }); });
return get(p_29741, NM(1630), SITE(37180));
}
// paintBack 96266
Value f3561(Value K0_29913, Value i_29914, Value X_29915) { Globals& G = *now_; 
Value land_29916 = get(get(K0_29913, NM(90), SITE(37270)), NM(62), SITE(37271)); Value zr_29917 = get(i_29914, NM(1633), SITE(37272)); Value z_29918 = get(i_29914, NM(74), SITE(37273)); double m3_29919 = ({ Value t60424 = get(K0_29913, NM(154), SITE(37274)); (num(t60424) / num(add(z_29918, get(K0_29913, NM(249), SITE(37275))))); }); Value x_29920 = ({ const Value t60425 = K0_29913; ({ const Value t60426[] = {X_29915, z_29918}; invoke(t60425, NM(260), SITE(37276), t60426, uint32_t(2)); }); }); double r_29921 = (((num(get(i_29914, NM(736), SITE(37277))) / 2.0) + 70.0) * m3_29919); Value K_29922 = ({ Obj* t60427 = object(6); copyInto(t60427, K0_29913); t60427->put(NM(259), get(i_29914, NM(259), SITE(37278))); t60427->put(NM(1494), Value(true)); t60427->put(NM(1556), Value(less(get(i_29914, NM(77), SITE(37279)), Value(0.0), 1))); t60427->put(NM(204), ({ Obj* t60428 = object(3); copyInto(t60428, get(K0_29913, NM(204), SITE(37280))); t60428->put(NM(0), Value((num(x_29920) - r_29921))); t60428->put(NM(32), Value((2.0 * r_29921))); Value{t60428}; })); t60427->put(NM(264), add(x_29920, Value(r_29921))); Value{t60427}; }); double dx_29923 = ({ double t60429 = (num(get(K_29922, NM(1436), SITE(37281))) * num(zr_29917)); (t60429 / num(get(K_29922, NM(154), SITE(37282)))); }); double i0_29924 = (std::floor(((num(X_29915) - num(get(i_29914, NM(736), SITE(37283)))) / dx_29923)) - 1.0); double N8_29925 = (std::ceil(((2.0 * num(get(i_29914, NM(736), SITE(37284)))) / dx_29923)) + 4.0); Value Y_29926 = ({ const Value t60430[] = {Value((N8_29925 + 2.0))}; construct(global(NM(485), SITE(37285)), t60430, uint32_t(1)); });
{ double e_29927 = 0.0;
for (; (e_29927 < (N8_29925 + 2.0)); (e_29927 = (e_29927 + 1.0))) {
(void)({ double t60437 = e_29927; ({ const Value t60436 = ({ const Value t60432 = K_29922; ({ const Value t60433[] = {({ const Value t60434 = get(K_29922, NM(62), SITE(37286)); ({ const Value t60435[] = {Value(((i0_29924 + e_29927) * dx_29923)), zr_29917}; invoke(t60434, NM(6), SITE(37287), t60435, uint32_t(2)); }); }), zr_29917}; invoke(t60432, NM(261), SITE(37288), t60433, uint32_t(2)); }); }); put(Y_29926, Value(t60437), t60436); t60436; }); });
} }
(void)({ const Value t60440 = ({ const Value t60439 = ({ Value t60438 = G.DRAW_2944; element(t60438, get(land_29916, NM(1), SITE(37289))); }); truthy(t60439) ? t60439 : get(land_29916, NM(454), SITE(37290)); }); ({ const Value t60441[] = {K_29922, ({ const Value t60442 = G.Z4_2945; ({ const Value t60443[] = {zr_29917}; invoke(t60442, NM(328), SITE(37291), t60443, uint32_t(1)); }); }), zr_29917, Value(i0_29924), Value(N8_29925), ({ const Value t60444 = K_29922; ({ const Value t60445[] = {Value((i0_29924 * dx_29923)), zr_29917}; invoke(t60444, NM(260), SITE(37292), t60445, uint32_t(2)); }); }), Value(dx_29923), Value(({ double t60446 = (num(get(K_29922, NM(1436), SITE(37293))) * num(zr_29917)); (t60446 / num(add(zr_29917, get(K_29922, NM(249), SITE(37294))))); })), Y_29926}; call(t60440, undefined, t60441, uint32_t(9)); }); });
return undefined;
}
// function 98260
Value w3626(const Call& c) { (void)c;   const Value p_30231 = c.fn->held_()[0]; const Value q2_30232 = c.fn->held_()[1];  Value y2_30257 = c[0]; 
return listed({y2_30257, Value(f3625(y2_30257, p_30231, q2_30232))});
}
// wall4 98342
Value f3651(Value q2_30353, Value x_30354, Value sx_30355, Value side7_30127, bool tall_30321, Box* B8_30124, Value s2_30112, Value U2_30102, Value c0_30096, Value c1_30097, Box* D9_30125, Box* win3_30322, Box* nc_30325, Box* y02_30323, Box* dy_30324, Box* ex_30119, Box* eb_30120, Value V3_30094, Box* at11_30118, Value card2_30091, double W6_30100, double T4_30101) { Globals& G = *now_; 
Value n3_30356 = f3630(sx_30355, 0.0, 0.0, ex_30119, eb_30120); Value col2_30357 = side7_30127;
if (tall_30321) {
{
Value uv_30358 = Value(function(w3652, "uv", 3, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), s2_30112, U2_30102, sx_30355, c0_30096, c1_30097, card2_30091, Value(W6_30100), Value(T4_30101)}, 2)); double k_30359 = std::ceil(((num(D9_30125->v) / num(get(s2_30112, NM(32), SITE(38332)))) - 0.05));
if ((k_30359 < 2.0)) {
(void)f3633(q2_30353, G.SKIN5_3001, col2_30357, n3_30356, uv_30358, undefined, V3_30094, at11_30118);
} else {
{ double i_30364 = 0.0;
for (; (i_30364 < k_30359); (i_30364 = (i_30364 + 1.0))) {
{
Value b0_30365 = add(B8_30124->v, Value(((num(D9_30125->v) * i_30364) / k_30359))); Value b1_30366 = add(B8_30124->v, Value(((num(D9_30125->v) * (i_30364 + 1.0)) / k_30359))); Value ys_30367 = ({ const Value t61442 = q2_30353; ({ const Value t61443[] = {Value(function(w3653, "", 1, {}, 2))}; invoke(t61442, NM(41), SITE(38333), t61443, uint32_t(1)); }); }); double lo_30368 = num(({ const Value t61444 = global(NM(39), SITE(38334)); ({ Arr* t61445 = array(1); spread(t61445, ys_30367); const Value t61445r = invoke(t61444, NM(251), SITE(38335), t61445->a, uint32_t(t61445->n)); keep(t61445); t61445r; }); })); double hi_30369 = num(({ const Value t61446 = global(NM(39), SITE(38336)); ({ Arr* t61447 = array(1); spread(t61447, ys_30367); const Value t61447r = invoke(t61446, NM(252), SITE(38337), t61447->a, uint32_t(t61447->n)); keep(t61447); t61447r; }); }));
(void)({ Value t61448 = listed({listed({x_30354, Value(lo_30368), b0_30365}), listed({x_30354, Value(lo_30368), b1_30366}), listed({x_30354, Value(hi_30369), b1_30366}), listed({x_30354, Value(hi_30369), b0_30365})}); double t61449 = G.SKIN5_3001; f3633(t61448, t61449, col2_30357, n3_30356, Value(function(w3654, "", 3, {U2_30102, s2_30112, c0_30096, c1_30097, b0_30365, b1_30366, card2_30091, Value(W6_30100), Value(T4_30101)}, 2)), undefined, V3_30094, at11_30118); });
}
} }
}
}
} else {
(void)({ double t61450 = (truthy(win3_30322->v) ? G.WALL4_3002 : G.PLAIN4_3004); Value t61451 = Value(function(w3655, "", 3, {sx_30355, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(reinterpret_cast<uint64_t>(nc_30325), 0), Value(reinterpret_cast<uint64_t>(y02_30323), 0), Value(reinterpret_cast<uint64_t>(dy_30324), 0)}, 2)); f3633(q2_30353, t61450, col2_30357, n3_30356, t61451, win3_30322->v, V3_30094, at11_30118); });
}
return undefined;
}
Value w3651(const Call& c) { (void)c; const Value side7_30127 = c.fn->held_()[0]; const bool tall_30321 = truthy(c.fn->held_()[1]); Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_30112 = c.fn->held_()[3]; const Value U2_30102 = c.fn->held_()[4]; const Value c0_30096 = c.fn->held_()[5]; const Value c1_30097 = c.fn->held_()[6]; Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_30322 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_30325 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_30323 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_30324 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_30094 = c.fn->held_()[14]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card2_30091 = c.fn->held_()[16]; const double W6_30100 = num(c.fn->held_()[17]); const double T4_30101 = num(c.fn->held_()[18]); return Value(f3651(c[0], c[1], c[2], side7_30127, tall_30321, B8_30124, s2_30112, U2_30102, c0_30096, c1_30097, D9_30125, win3_30322, nc_30325, y02_30323, dy_30324, ex_30119, eb_30120, V3_30094, at11_30118, card2_30091, W6_30100, T4_30101)); }
// heading 99609
Value w3766(const Call& c) { (void)c;   const Value a0_31069 = c.fn->held_()[0];   
return a0_31069;
}
// board6 99778
Value f3790(Value text2_31221, Value warn_31222) { 
Value c2_31223 = ({ const Value t62725 = global(NM(30), SITE(39186)); ({ const Value t62726[] = {TX(303)}; invoke(t62725, NM(591), SITE(39187), t62726, uint32_t(1)); }); });
(void)({ const double t62727 = 256.0; set(c2_31223, NM(51), Value(t62727), SITE(39188)); t62727; });
(void)({ const double t62728 = 128.0; set(c2_31223, NM(338), Value(t62728), SITE(39189)); t62728; });
Value x_31224 = ({ const Value t62729 = c2_31223; ({ const Value t62730[] = {TX(304)}; invoke(t62729, NM(592), SITE(39190), t62730, uint32_t(1)); }); });
(void)({ const Value t62731 = (truthy(warn_31222) ? TX(2283) : TX(2284)); set(x_31224, NM(49), t62731, SITE(39191)); t62731; });
(void)({ const Value t62732 = x_31224; ({ const Value t62733[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t62732, NM(235), SITE(39192), t62733, uint32_t(4)); }); });
(void)({ const Value t62734 = TX(2285); set(x_31224, NM(131), t62734, SITE(39193)); t62734; });
(void)({ const double t62735 = 6.0; set(x_31224, NM(135), Value(t62735), SITE(39194)); t62735; });
(void)({ const Value t62736 = x_31224; ({ const Value t62737[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t62736, NM(332), SITE(39195), t62737, uint32_t(4)); }); });
(void)({ const Value t62738 = TX(2286); set(x_31224, NM(49), t62738, SITE(39196)); t62738; });
(void)({ const Value t62739 = TX(2287); set(x_31224, NM(48), t62739, SITE(39197)); t62739; });
(void)({ const Value t62740 = TX(34); set(x_31224, NM(52), t62740, SITE(39198)); t62740; });
(void)({ const Value t62741 = TX(2257); set(x_31224, NM(1665), t62741, SITE(39199)); t62741; });
(void)({ const Value t62742 = x_31224; ({ const Value t62743[] = {text2_31221, Value(128.0), Value(69.0)}; invoke(t62742, NM(53), SITE(39200), t62743, uint32_t(3)); }); });
return c2_31223;
}
Value w3790(const Call& c) { (void)c;  return Value(f3790(c[0], c[1])); }
// ink 102560
bool f3992(double x_32359, double y_32360, Value d_32353, double sideY_31769, double kS_31768, double S37_31760) { 
return less(element(d_32353, ((((Jround(((sideY_31769 - 3.0) - (y_32360 * kS_31768))) * S37_31760) + Jround(((3.0 * kS_31768) + (x_32359 * kS_31768)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// screen3 103510
Value f4056(Value P14_32633, Value v_32634, Value side7_32635, Value o_32636) { Globals& G = *now_; if (missing(o_32636)) o_32636 = Value(object()); 
Value d_32637 = ({ Arr* t65043 = array(1); spread(t65043, v_32634); const Value t65043r = call(G.pan_3164, undefined, t65043->a, uint32_t(t65043->n)); keep(t65043); t65043r; }); Value k_32638 = ({ const Value t65044 = get(o_32636, NM(81), SITE(40440)); truthy(t65044) ? t65044 : Value(0.9); });
(void)({ Value t65048 = element(v_32634, 0.0); Value t65049 = ({ Value t65046 = element(v_32634, 2.0); add(t65046, ({ const Value t65045 = element(v_32634, 6.0); truthy(t65045) ? t65045 : Value(0.0); })); }); f4024(P14_32633, d_32637, t65048, t65049, ({ const Value t65047 = get(o_32636, NM(154), SITE(40441)); !t65047.none() ? t65047 : Value(2.0); })); });
(void)({ const Value t65050[] = {P14_32633, d_32637, Value(function(w4057, "", 0, {o_32636, P14_32633, v_32634, k_32638, side7_32635}, 2))}; call(G.inside7_3169, undefined, t65050, uint32_t(3)); });
if (!equal(get(o_32636, NM(1720), SITE(40442)), Value(0.0))) {
(void)({ const Value t65051[] = {P14_32633, add(element(v_32634, 0.0), Value(1.6)), Value((num(element(v_32634, 1.0)) * 0.96))}; call(G.wipe2_3179, undefined, t65051, uint32_t(3)); });
}
return undefined;
}
// stripes22 106310
Value f4078(Value P14_32771) { Globals& G = *now_; 
Value b_32772 = ({ const Value t65519[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3162, undefined, t65519, uint32_t(5)); });
(void)({ const Value t65520 = P14_32771; ({ const Value t65521[] = {b_32772, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t65520, NM(154), SITE(40629), t65521, uint32_t(2)); }); });
(void)({ const Value t65522[] = {P14_32771, b_32772, Value(function(w4079, "", 0, {P14_32771}, 2))}; call(G.inside7_3169, undefined, t65522, uint32_t(3)); });
(void)({ const Value t65523 = P14_32771; ({ const Value t65524[] = {b_32772, Value(0.5), TX(1408), Value(0.6)}; invoke(t65523, NM(156), SITE(40630), t65524, uint32_t(4)); }); });
return undefined;
}
// function 135499
Value w4232(const Call& c) { (void)c;   const Value said_33730 = c.fn->held_()[0];  Value a2_33754 = c[0]; Value b_33755 = c[1]; 
return Value(({ Value t67636 = f4229(a2_33754, said_33730); (num(t67636) - num(f4229(b_33755, said_33730))); }));
}
// function 139617
Value w4371(const Call& c) { (void)c;     Value d_34238 = c[0]; 
return get(d_34238, NM(1871), SITE(43004));
}
// roadJob 140042
Value f4402(Value s2_34379, Value kind3_34380) { Globals& G = *now_; 
Value wheels2_34381 = ({ const Value t69149 = get(s2_34379, NM(1363), SITE(43259)); ({ const Value t69150[] = {Value(function(w4403, "", 1, {s2_34379}, 2))}; invoke(t69149, NM(4), SITE(43260), t69150, uint32_t(1)); }); });
(void)({ Value t69151 = kind3_34380; if (!truthy(t69151)) { t69151 = (truthy(({ const bool t69153 = less(get(s2_34379, NM(18), SITE(43261)), Value(12.0), 3); !t69153 ? Value(t69153) : ({ const Value t69152[] = {s2_34379, Value(0.4)}; call(G.hit_4139, undefined, t69152, uint32_t(2)); }); })) ? TX(2311) : TX(2290)); kind3_34380 = t69151; } t69151; });
double total2_34382 = (Jround((num(({ const Value t69154[] = {s2_34379, Value(180.0), Value(380.0)}; call(G.between5_4138, undefined, t69154, uint32_t(3)); })) / 10.0)) * 10.0); double km_34383 = Jround((total2_34382 / 32.0)); double k_34384 = ({ double t69156 = (1.0 + (num(get(s2_34379, NM(18), SITE(43262))) / 250.0)); (t69156 * num(({ const Value t69155[] = {s2_34379}; call(G.asked3_4268, undefined, t69155, uint32_t(1)); }))); });
if (equal(kind3_34380, TX(2311))) {
{
Value i_34387 = ({ const Value t69157[] = {s2_34379, ({ const Value t69162 = ({ const Value t69160 = ({ const Value t69158 = global(NM(2), SITE(43263)); ({ const Value t69159[] = {G.CARS3_4143}; invoke(t69158, NM(415), SITE(43264), t69159, uint32_t(1)); }); }); ({ const Value t69161[] = {global(NM(1012), SITE(43265))}; invoke(t69160, NM(41), SITE(43266), t69161, uint32_t(1)); }); }); ({ const Value t69163[] = {Value(function(w4404, "", 1, {s2_34379}, 2))}; invoke(t69162, NM(4), SITE(43267), t69163, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69157, uint32_t(2)); });
return made(SHAPE(678), {Value(({ const Value t69164 = s2_34379; const double t69166 = num(get(t69164, NM(1), SITE(43268))); const double t69167 = (t69166 + 1.0); set(t69164, NM(1), Value(t69167), SITE(43269)); t69166; })), TX(2311), i_34387, ({ const Value t69168[] = {s2_34379, made(SHAPE(679), {i_34387, ({ const Value t69169[] = {Value(Jmin(2500.0, (num(get(element(G.CARS3_4143, i_34387), NM(1878), SITE(43270))) * 0.02)))}; call(G.round52_4133, undefined, t69169, uint32_t(1)); })})}; call(G.lent_4313, undefined, t69168, uint32_t(2)); }), Value(km_34383), Value(total2_34382), ({ const Value t69170[] = {Value(((55.0 + (0.25 * total2_34382)) * k_34384))}; call(G.round52_4133, undefined, t69170, uint32_t(1)); }), ({ const Value t69171[] = {s2_34379, G.OWNERS_4267}; call(G.pick4_4137, undefined, t69171, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_34381, SITE(43271)))) {
return null;
}
Value id_34385 = ({ const Value t69172[] = {s2_34379, ({ const Value t69175 = ({ const Value t69173 = global(NM(2), SITE(43272)); ({ const Value t69174[] = {G.RIVALS_4186}; invoke(t69173, NM(415), SITE(43273), t69174, uint32_t(1)); }); }); ({ const Value t69176[] = {Value(function(w4406, "", 1, {s2_34379}, 2))}; invoke(t69175, NM(4), SITE(43274), t69176, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69172, uint32_t(2)); });
return made(SHAPE(680), {Value(({ const Value t69177 = s2_34379; const double t69179 = num(get(t69177, NM(1), SITE(43275))); const double t69180 = (t69179 + 1.0); set(t69177, NM(1), Value(t69180), SITE(43276)); t69179; })), TX(2290), id_34385, ({ const Value t69181[] = {s2_34379, (truthy(({ const Value t69182 = wheels2_34381; ({ const Value t69183[] = {Value(function(w4407, "", 1, {}, 2))}; invoke(t69182, NM(268), SITE(43277), t69183, uint32_t(1)); }); })) ? G.SMALL6_4266 : G.LOADS2_4265)}; call(G.pick4_4137, undefined, t69181, uint32_t(2)); }), Value(km_34383), Value(total2_34382), ({ const Value t69184[] = {Value(((105.0 + (0.24 * total2_34382)) * k_34384))}; call(G.round52_4133, undefined, t69184, uint32_t(1)); })});
}
// function 142254
Value w4562(const Call& c) { (void)c;     Value __34944 = c[0]; Value k_34945 = c[1]; 
return add(TX(3365), k_34945);
}
// function 143248
Value w4648(const Call& c) { (void)c;     Value p2_35227 = c[0]; 
(void)({ const Value t72193 = p2_35227; ({ const Value t72194[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72193, NM(281), SITE(46079), t72194, uint32_t(3)); }); });
(void)({ const Value t72195 = p2_35227; ({ const Value t72196[] = {Value(0.32), Value(0.0), Value(function(w4649, "", 1, {}, 2))}; invoke(t72195, NM(404), SITE(46080), t72196, uint32_t(3)); }); });
return undefined;
}
// function 144593
Value w4759(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35643 = c[0]; 
(void)({ const Value t73095 = p2_35643; ({ const Value t73096[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3740)}; invoke(t73095, NM(97), SITE(46629), t73096, uint32_t(5)); }); });
(void)({ const Value t73097 = p2_35643; ({ const Value t73098[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3741), Value(0.008)}; invoke(t73097, NM(156), SITE(46630), t73098, uint32_t(3)); }); });
Box* a2_35644 = box(Value(0.07));
(void)({ const Value t73101 = ({ const Value t73099 = G.SIZES_4457; ({ const Value t73100[] = {listed({Value(0.112)})}; invoke(t73099, NM(360), SITE(46631), t73100, uint32_t(1)); }); }); ({ const Value t73102[] = {Value(function(w4760, "", 2, {Value(reinterpret_cast<uint64_t>(a2_35644), 0), p2_35643}, 2))}; invoke(t73101, NM(12), SITE(46632), t73102, uint32_t(1)); }); });
return undefined;
}
// function 144996
Value w4788(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35726 = c[0]; 
return ({ const Value t73311[] = {p3_35726, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t73311, uint32_t(3)); });
}
// hang 145388
Value f4821(Value id_35876, Value f3_35877, Value p_35841, Value X_35836, Value B8_35840, Value k_35835, Value P14_35833) { 
Value q2_35878 = f4820(id_35876, P14_35833);
if (truthy(q2_35878)) {
(void)({ const Value t73634 = p_35841; ({ const Value t73635[] = {({ const Value t73636[] = {get(q2_35878, NM(0), SITE(46926))}; call(X_35836, undefined, t73636, uint32_t(1)); }), Value((num(B8_35840) - (num(get(q2_35878, NM(33), SITE(46927))) * num(k_35835)))), f3_35877}; invoke(t73634, NM(6), SITE(46928), t73635, uint32_t(3)); }); });
}
return undefined;
}
// function 146246
Value w4885(const Call& c) { (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36068 = c[0]; 
(void)({ const Value t74425 = p2_36068; ({ const Value t74426[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(3973)}; invoke(t74425, NM(97), SITE(47318), t74426, uint32_t(5)); }); });
(void)({ const Value t74427 = p2_36068; ({ const Value t74428[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(3974), Value(0.0)}; invoke(t74427, NM(97), SITE(47319), t74428, uint32_t(6)); }); });
(void)({ const Value t74429 = p2_36068; ({ const Value t74430[] = {TX(3975), Value(0.15), Value(0.33), Value(0.055), TX(3778)}; invoke(t74429, NM(93), SITE(47320), t74430, uint32_t(5)); }); });
{ double n3_36069 = 0.0;
for (; (n3_36069 < 6.0); (n3_36069 = (n3_36069 + 1.0))) {
(void)({ const Value t74432 = p2_36068; ({ const Value t74433[] = {listed({listed({Value(0.04), Value((0.28 - (n3_36069 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_36069 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_36069 * 0.035)))})}), TX(3976), Value(0.005)}; invoke(t74432, NM(156), SITE(47321), t74433, uint32_t(3)); }); });
} }
(void)({ const Value t74434 = p2_36068; ({ const Value t74435[] = {(less(get(H5_36004, NM(980), SITE(47323)), Value(1.0), 1) ? add(get(H5_36004, NM(980), SITE(47322)), TX(3977)) : TX(3978)), Value(0.15), Value(0.03), Value(0.05), TX(3956)}; invoke(t74434, NM(93), SITE(47324), t74435, uint32_t(5)); }); });
return undefined;
}
// sink 147588
Value f5002(Value t_36391, double dead2_36386) { Globals& G = *now_; 
return ({ const Value t75286[] = {Value((-0.05)), Value(G.CHIN_4585), Value(Jpow(num(({ const Value t75287[] = {Value((((num(t_36391) - dead2_36386) + 0.2) / 1.1))}; call(G.clamp37_4560, undefined, t75287, uint32_t(1)); })), 2.0))}; call(G.mix24_4559, undefined, t75286, uint32_t(3)); });
}
// function 147753
Value w5066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36577 = c[0]; 
return ({ const Value t75572[] = {p2_36577, Value(0.5)}; call(G.sack2_3789, undefined, t75572, uint32_t(2)); });
}
// paint3 147970
Value f5114(Value c2_36732) { 
Value old2_36733 = ({ const Value t75893 = get(c2_36732, NM(127), SITE(48233)); !t75893.none() ? t75893 : Value(0.0); }); Value wild3_36734 = ({ const bool t75896 = equal(Value(kindOf(get(c2_36732, NM(990), SITE(48234)))), TX(86)); !t75896 ? Value(t75896) : ({ const Value t75894 = get(c2_36732, NM(990), SITE(48235)); ({ const Value t75895[] = {TX(4174)}; invoke(t75894, NM(325), SITE(48236), t75895, uint32_t(1)); }); }); });
return ((equal(get(c2_36732, NM(877), SITE(48237)), TX(2705)) && !truthy(wild3_36734)) ? f5115(c2_36732, old2_36733) : f5123(c2_36732, old2_36733, wild3_36734));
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
// base 463
Value w5520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38210 = c[0]; 
return ({ double t79840 = ({ double t79839 = G.OURS_33; (t79839 + ({ double t79838 = G.LANE_32; (t79838 * num(get(q2_38210, NM(86), SITE(51782)))); })); }); add(Value(t79840), get(q2_38210, NM(1128), SITE(51783))); });
}
// function 1490
Value w5602(const Call& c) { (void)c;   const Value a2_38721 = c.fn->held_()[0]; Box* l_38719 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38722 = c[0]; Value i_38723 = c[1]; 
if (equal(q2_38722, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_38724 = ({ const Value t81011 = element(a2_38721, (num(i_38723) - 1.0)); !t81011.none() ? t81011 : q2_38722; }); Value r_38725 = ({ const Value t81012 = element(a2_38721, add(i_38723, Value(1.0))); !t81012.none() ? t81012 : q2_38722; });
(void)({ Value t81014 = l_38719->v; ({ const double t81013 = (num(add(add(p_38724, Value((2.0 * num(q2_38722)))), r_38725)) / 4.0); put(t81014, i_38723, Value(t81013)); t81013; }); });
return undefined;
}
// function 1608
Value w5623(const Call& c) { (void)c;   const double rows2_38789 = num(c.fn->held_()[0]); Box* row7_38774 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_38794 = c[0]; Value i_38795 = c[1]; 
return ({ Obj* t81159 = object(3); copyInto(t81159, it_38794); t81159->put(NM(199), Value(double(i32((num(i_38795) / rows2_38789)) | i32(0.0)))); t81159->put(NM(33), Value(({ double t81160 = Jmod(num(i_38795), rows2_38789); (t81160 * num(row7_38774->v)); }))); Value{t81159}; });
}
// function 1741
Value w5648(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_38863 = num(c.fn->held_()[0]); const Value t_38856 = c.fn->held_()[1]; const Value cw_38862 = c.fn->held_()[2]; const Value x_38857 = c.fn->held_()[3]; const Value row7_38861 = c.fn->held_()[4]; const Value h4_38859 = c.fn->held_()[5]; const double L2_38860 = num(c.fn->held_()[6]); const Value w_38858 = c.fn->held_()[7]; const double y02_38864 = num(c.fn->held_()[8]);  const Value t81338 = listOf(c[0]); Value k_38887 = element(t81338, 0.0); Value unit2_38888 = element(t81338, 2.0); Value dec_38889 = element(t81338, 3.0); Value top2_38890 = element(t81338, 4.0); Value warn_38891 = element(t81338, 5.0); Value alarm_38892 = element(t81338, 6.0); Value t81339 = element(t81338, 7.0); if (t81339.undef()) t81339 = Value(0.0); Value low9_38893 = t81339; Value t81340 = element(t81338, 8.0); if (t81340.undef()) t81340 = Value(1.0); Value mul_38894 = t81340; Value t81341 = element(t81338, 9.0); if (t81341.undef()) t81341 = Value(0.0); Value plus2_38895 = t81341; Value i_38896 = c[1]; 
const Value t81342 = listOf(f5642(i_38896, row7_38861, cw_38862, h4_38859, ch2_38863, L2_38860, w_38858, y02_38864)); Value px3_38897 = element(t81342, 0.0); Value py2_38898 = element(t81342, 1.0); double y_38899 = (num(add(py2_38898, Value(ch2_38863))) - 9.0); Value v_38900 = add(Value((num(({ const Value t81343 = element(t_38856, k_38887); !t81343.none() ? t81343 : Value(0.0); })) * num(mul_38894))), plus2_38895); double p_38902 = f5649(v_38900, low9_38893, top2_38890, cw_38862); double z_38903 = f5649((less(low9_38893, Value(0.0), 0) ? Value(0.0) : low9_38893), low9_38893, top2_38890, cw_38862); Value c2_38904 = ({ const Value t81344[] = {k_38887, v_38900, warn_38891, alarm_38892}; call(G.worry_150, undefined, t81344, uint32_t(4)); });
(void)({ const Value t81346 = ({ const Value t81345[] = {c2_38904}; call(G.still_146, undefined, t81345, uint32_t(1)); }); set(x_38857, NM(151), t81346, SITE(53114)); t81346; });
(void)({ const Value t81347 = c2_38904; set(x_38857, NM(49), t81347, SITE(53115)); t81347; });
(void)({ const Value t81348 = x_38857; ({ const Value t81349[] = {add(px3_38897, Value(Jmin(p_38902, z_38903))), Value(y_38899), Value(std::fabs((p_38902 - z_38903))), Value(2.0)}; invoke(t81348, NM(235), SITE(53116), t81349, uint32_t(4)); }); });
(void)({ const Value t81350 = get(G.C_113, NM(60), SITE(53117)); set(x_38857, NM(49), t81350, SITE(53118)); t81350; });
(void)({ const Value t81351 = x_38857; ({ const Value t81352[] = {Value((num(add(px3_38897, Value(p_38902))) - 1.0)), Value((y_38899 - 2.0)), Value(2.0), Value(6.0)}; invoke(t81351, NM(235), SITE(53119), t81352, uint32_t(4)); }); });
(void)({ Value t81357 = ({ const Value t81353[] = {({ const Value t81354 = get(self, NM(726), SITE(53120)); ({ const Value t81355[] = {k_38887, v_38900, Value((num(top2_38890) - num(low9_38893))), dec_38889}; invoke(t81354, NM(6), SITE(53121), t81355, uint32_t(4)); }); }), dec_38889}; call(G.fix_115, undefined, t81353, uint32_t(2)); }); Value t81358 = add(px3_38897, Value(1.2)); Value t81359 = ({ const Value t81356[] = {element(get(self, NM(2409), SITE(53122)), i_38896), Value(600.0)}; call(G.F_114, undefined, t81356, uint32_t(2)); }); f19(x_38857, t81357, t81358, Value((y_38899 - 5.0)), t81359, (equal(c2_38904, get(G.C_113, NM(59), SITE(53124))) ? get(G.C_113, NM(60), SITE(53123)) : c2_38904), TX(35)); });
return undefined;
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
// screw 4937
Value w5907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40615 = c[0]; Value py2_40616 = c[1]; Value r_40617 = c[2]; Value t85253 = c[3]; if (t85253.undef()) t85253 = Value(0.6); Value a2_40618 = t85253; 
(void)({ const Value t85254 = self; ({ const Value t85255[] = {px3_40615, py2_40616, r_40617, ({ const Value t85256 = self; ({ const Value t85257[] = {px3_40615, py2_40616, r_40617}; invoke(t85256, NM(2443), SITE(55529), t85257, uint32_t(3)); }); })}; invoke(t85254, NM(207), SITE(55530), t85255, uint32_t(4)); }); });
(void)({ const Value t85258 = self; ({ const Value t85259[] = {TX(5388), Value((num(r_40617) * 0.32)), Value((num(px3_40615) - ((std::cos(num(a2_40618)) * num(r_40617)) * 0.7))), Value((num(py2_40616) - ((std::sin(num(a2_40618)) * num(r_40617)) * 0.7))), add(px3_40615, Value(((std::cos(num(a2_40618)) * num(r_40617)) * 0.7))), add(py2_40616, Value(((std::sin(num(a2_40618)) * num(r_40617)) * 0.7)))}; invoke(t85258, NM(195), SITE(55531), t85259, uint32_t(6)); }); });
return undefined;
}
// back 6201
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value p_41208 = c[0]; Value S37_41209 = c[1]; Value D9_41210 = c[2]; 
(void)({ const Value t87145 = p_41208; ({ const Value t87146[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t87147 = p_41208; ({ const Value t87148[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5722), TX(5723), TX(5724)}; invoke(t87147, NM(1031), SITE(56713), t87148, uint32_t(7)); }); }), TX(5725), Value(1.2)}; invoke(t87145, NM(204), SITE(56714), t87146, uint32_t(8)); }); });
(void)({ const Value t87149 = p_41208; ({ const Value t87150[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5726)}; invoke(t87149, NM(227), SITE(56715), t87150, uint32_t(5)); }); });
(void)({ const Value t87151 = p_41208; ({ const Value t87152[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5726)}; invoke(t87151, NM(227), SITE(56716), t87152, uint32_t(5)); }); });
for (Walk t87153(listed({Value((-1.0)), Value(1.0)})); t87153.next();) { Value m3_41211 = t87153.now();
{ double i_41212 = 0.0;
for (; (i_41212 < 10.0); (i_41212 = (i_41212 + 1.0))) {
{
(void)({ const Value t87155 = p_41208; ({ const Value t87156[] = {Value(((num(m3_41211) * 119.0) - 16.0)), Value(((-45.0) + (i_41212 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5727)}; invoke(t87155, NM(204), SITE(56717), t87156, uint32_t(6)); }); });
(void)({ const Value t87157 = p_41208; ({ const Value t87158[] = {Value(((num(m3_41211) * 119.0) - 15.0)), Value(((-41.0) + (i_41212 * 9.6))), Value(30.0), Value(1.0), TX(5728)}; invoke(t87157, NM(227), SITE(56718), t87158, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t87159 = p_41208; ({ const Value t87160[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t87161 = p_41208; ({ const Value t87162[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t87161, NM(1016), SITE(56719), t87162, uint32_t(3)); }); })}; invoke(t87159, NM(207), SITE(56720), t87160, uint32_t(4)); }); });
(void)({ const Value t87163 = p_41208; ({ const Value t87164[] = {Value(0.0), Value(0.0), Value(91.0), TX(5729)}; invoke(t87163, NM(207), SITE(56721), t87164, uint32_t(4)); }); });
(void)({ const Value t87165 = p_41208; ({ const Value t87166[] = {Value(0.0), Value(0.0), Value(89.0), TX(5730), TX(5731)}; invoke(t87165, NM(650), SITE(56722), t87166, uint32_t(5)); }); });
(void)({ const Value t87167 = p_41208; ({ const Value t87168[] = {S37_41209, Value(87.0), made(SHAPE(1060), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5732), Value(0.0), TX(5732)}), TX(5733)})}; invoke(t87167, NM(2431), SITE(56723), t87168, uint32_t(3)); }); });
(void)({ const Value t87169 = p_41208; ({ const Value t87170[] = {S37_41209, get(S37_41209, NM(1067), SITE(56724)), get(S37_41209, NM(252), SITE(56725)), Value(87.6), Value(2.6), TX(5733)}; invoke(t87169, NM(869), SITE(56726), t87170, uint32_t(6)); }); });
(void)({ const Value t87171 = p_41208; ({ const Value t87172[] = {S37_41209, Value(65.0), Value(15.0), TX(5732), made(SHAPE(1085), {G.THIN_186, Value(1.0)})}; invoke(t87171, NM(2432), SITE(56727), t87172, uint32_t(5)); }); });
(void)({ const Value t87173 = p_41208; ({ const Value t87174[] = {Value(0.0), Value(0.0), Value(46.0), TX(5734)}; invoke(t87173, NM(207), SITE(56728), t87174, uint32_t(4)); }); });
(void)({ const Value t87175 = p_41208; ({ const Value t87176[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5735)}; invoke(t87175, NM(306), SITE(56729), t87176, uint32_t(5)); }); });
(void)({ const Value t87177 = p_41208; ({ const Value t87178[] = {add(TX(5736), get(S37_41209, NM(2433), SITE(56730))), Value(2.0), Value(61.0), Value(7.6), TX(5737), made(SHAPE(1062), {TX(5235), Value(500.0), Value(52.0)})}; invoke(t87177, NM(565), SITE(56731), t87178, uint32_t(6)); }); });
(void)({ const Value t87179 = p_41208; ({ const Value t87180[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5738), TX(5739)}; invoke(t87179, NM(204), SITE(56732), t87180, uint32_t(7)); }); });
(void)({ const Value t87181 = p_41208; ({ const Value t87182[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5740), TX(5739)}; invoke(t87181, NM(204), SITE(56733), t87182, uint32_t(7)); }); });
return undefined;
}
// live 6344
Value w6024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41270 = c[0]; Value S37_41271 = c[1]; Value D9_41272 = c[2]; Value v_41273 = c[3]; 
(void)({ const Value t87349[] = {Value(34.0), Value(function(w6025, "", 2, {v_41273, S37_41271, p_41270, self}, 2))}; call(G.rowOf_198, undefined, t87349, uint32_t(2)); });
double k_41274 = (truthy(get(v_41273, NM(186), SITE(56854))) ? 1.0 : (truthy(get(v_41273, NM(171), SITE(56853))) ? ({ Value t87350 = get(v_41273, NM(1739), SITE(56850)); (num(t87350) / num(get(get(D9_41272, NM(898), SITE(56851)), NM(2165), SITE(56852)))); }) : 0.0));
(void)({ const Value t87351[] = {Value(20.0), Value(function(w6026, "", 2, {Value(k_41274), p_41270, self}, 2))}; call(G.rowOf_198, undefined, t87351, uint32_t(2)); });
(void)({ const Value t87352 = p_41270; ({ const Value t87353[] = {get(v_41273, NM(867), SITE(56855)), Value(38.0), Value(30.0), Value(29.0), TX(5767), TX(5765), made(SHAPE(1053), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t87352, NM(2438), SITE(56856), t87353, uint32_t(7)); }); });
(void)({ const Value t87354 = p_41270; ({ const Value t87355[] = {get(v_41273, NM(2439), SITE(56857)), Value(32.0), Value(55.0), Value(9.0), TX(5763)}; invoke(t87354, NM(60), SITE(56858), t87355, uint32_t(5)); }); });
(void)({ const Value t87356 = p_41270; ({ const Value t87357[] = {get(v_41273, NM(57), SITE(56859)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t87358 = v_41273; ({ const Value t87359[] = {TX(5767), TX(5768)}; invoke(t87358, NM(196), SITE(56860), t87359, uint32_t(2)); }); }), TX(5765), made(SHAPE(1087), {Value(0.2)})}; invoke(t87356, NM(2438), SITE(56861), t87357, uint32_t(7)); }); });
return undefined;
}
// wide3 7188
Value f6115(Value i_41695, Value x_41682) { 
return get(({ const Value t88626 = x_41682; ({ const Value t88627[] = {element(i_41695, 0.0)}; invoke(t88626, NM(50), SITE(57815), t88627, uint32_t(1)); }); }), NM(51), SITE(57816));
}
// lamp8 7216
Value f6119(Value px3_41721, double r_41722, Value c2_41723, Value lit7_41724, Value x_41706, Value y_41715) { Globals& G = *now_; 
if (truthy(lit7_41724)) {
{
(void)({ const double t88671 = 0.22; set(x_41706, NM(151), Value(t88671), SITE(57871)); t88671; });
(void)({ const Value t88672 = c2_41723; set(x_41706, NM(49), t88672, SITE(57872)); t88672; });
(void)({ const Value t88673 = x_41706; invoke(t88673, NM(132), SITE(57873), nullptr, uint32_t(0)); });
(void)({ const Value t88674 = x_41706; ({ const Value t88675[] = {px3_41721, y_41715, Value((r_41722 * 1.7)), Value(0.0), Value(G.TAU3_166)}; invoke(t88674, NM(146), SITE(57874), t88675, uint32_t(5)); }); });
(void)({ const Value t88676 = x_41706; invoke(t88676, NM(134), SITE(57875), nullptr, uint32_t(0)); });
(void)({ const double t88677 = 1.0; set(x_41706, NM(151), Value(t88677), SITE(57876)); t88677; });
}
}
(void)({ const Value t88678 = (truthy(lit7_41724) ? c2_41723 : TX(221)); set(x_41706, NM(49), t88678, SITE(57877)); t88678; });
(void)({ const Value t88679 = x_41706; invoke(t88679, NM(132), SITE(57878), nullptr, uint32_t(0)); });
(void)({ const Value t88680 = x_41706; ({ const Value t88681[] = {px3_41721, y_41715, Value(r_41722), Value(0.0), Value(G.TAU3_166)}; invoke(t88680, NM(146), SITE(57879), t88681, uint32_t(5)); }); });
(void)({ const Value t88682 = x_41706; invoke(t88682, NM(134), SITE(57880), nullptr, uint32_t(0)); });
(void)({ const Value t88683 = (truthy(lit7_41724) ? c2_41723 : TX(4897)); set(x_41706, NM(131), t88683, SITE(57881)); t88683; });
(void)({ const double t88684 = 1.0; set(x_41706, NM(135), Value(t88684), SITE(57882)); t88684; });
(void)({ const Value t88685 = x_41706; invoke(t88685, NM(136), SITE(57883), nullptr, uint32_t(0)); });
return undefined;
}
// glowOf 7272
Value w6121(const Call& c) { Globals& G = *now_; (void)c;     Value w_41739 = c[0]; Value s2_41740 = c[1]; 
Value c2_41741 = ({ const Value t88691 = w_41739; ({ const Value t88692[] = {s2_41740}; invoke(t88691, NM(64), SITE(57884), t88692, uint32_t(1)); }); });
return Value((!truthy(({ Value t88698; t88698 = ({ const Value t88699 = get(c2_41741, NM(65), SITE(57888)); if (t88699.none()) goto L88697; get(t88699, NM(66), SITE(57889)); }); L88697: t88698; })) ? 0.0 : (truthy(({ const Value t88695 = G.LATE3_207; ({ const Value t88696[] = {get(c2_41741, NM(67), SITE(57886))}; invoke(t88695, NM(10), SITE(57887), t88696, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t88694 = ({ Value t88693 = G.MANY2_206; element(t88693, get(c2_41741, NM(67), SITE(57885))); }); !t88694.none() ? t88694 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// function 9040
Value w6210(const Call& c) { (void)c;     Value p_42052 = c[0]; Value q2_42053 = c[1]; 
return Value(({ bool t89164 = equal(get(q2_42053, NM(9), SITE(58238)), TX(1942)); (double(t89164) - double(equal(get(p_42052, NM(9), SITE(58239)), TX(1942)))); }));
}
// mat5 10269
Value f6307(Value q2_42651, Value a2_42652, Value css11_42646, Value mixc12_42647, Value K_42644, Value z_42645, Value L2_42648, double dark4_42649) { if (missing(a2_42652)) a2_42652 = Value(1.0); 
return ({ const Value t90667[] = {({ const Value t90668[] = {({ const Value t90669 = K_42644; ({ const Value t90670[] = {z_42645, ({ const Value t90671 = L2_42648; ({ const Value t90672[] = {q2_42651}; invoke(t90671, NM(229), SITE(59195), t90672, uint32_t(1)); }); })}; invoke(t90669, NM(248), SITE(59196), t90670, uint32_t(2)); }); }), get(L2_42648, NM(62), SITE(59197)), Value(dark4_42649)}; call(mixc12_42647, undefined, t90668, uint32_t(3)); }), a2_42652}; call(css11_42646, undefined, t90667, uint32_t(2)); });
}
Value w6307(const Call& c) { (void)c; const Value css11_42646 = c.fn->held_()[0]; const Value mixc12_42647 = c.fn->held_()[1]; const Value K_42644 = c.fn->held_()[2]; const Value z_42645 = c.fn->held_()[3]; const Value L2_42648 = c.fn->held_()[4]; const double dark4_42649 = num(c.fn->held_()[5]); return Value(f6307(c[0], c[1], css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, dark4_42649)); }
// shape2 10274
Value w6310(const Call& c) { Globals& G = *now_; (void)c;     Value X_42656 = c[0]; Value z_42657 = c[1]; Value base9_42658 = c[2]; Value k_42659 = c[3]; Value sd_42660 = c[4]; Value w_42661 = c[5]; 
Value B8_42662 = ({ const Value t90680[] = {w_42661, X_42656}; call(G.far2_345, undefined, t90680, uint32_t(2)); }); Value q2_42663 = ({ const Value t90681[] = {sd_42660, add(Value(1440.0), k_42659), Value((num(X_42656) / ((num(z_42657) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t90681, uint32_t(3)); }); double up6_42664 = Jmax(0.0, ((num(base9_42658) - G.LEVEL_378) - 5.0));
if (less(z_42657, Value(62.0), 0)) {
return Value((num(base9_42658) - 0.5));
}
if (less(z_42657, Value(80.0), 0)) {
return Value((up6_42664 + ({ double t90682 = (G.LEVEL_378 + 1.4); Jmax(t90682, (Jmin(num(base9_42658), (G.LEVEL_378 + 5.0)) - 2.2)); })));
}
if (less(z_42657, B8_42662, 0)) {
return Value(((up6_42664 + G.LEVEL_378) - 4.0));
}
if (less(z_42657, Value(1000.0), 0)) {
return Value(({ double t90683 = ((up6_42664 + G.LEVEL_378) + 4.0); (t90683 + (0.4 * num(q2_42663))); }));
}
return Value(({ double t90687 = ({ double t90686 = ((up6_42664 + G.LEVEL_378) + 7.0); (t90686 + ({ double t90685 = (less(z_42657, Value(3000.0), 1) ? 34.0 : 7.0); (t90685 * num(add(Value(0.5), ({ const Value t90684[] = {sd_42660, add(Value(1441.0), k_42659), Value((num(X_42656) / ((num(z_42657) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t90684, uint32_t(3)); })))); })); }); (t90687 + (2.0 * num(q2_42663))); }));
}
// function 11271
Value w6382(const Call& c) { (void)c;   const Value c2_43083 = c.fn->held_()[0]; const Value X_43085 = c.fn->held_()[1]; const Value m3_43084 = c.fn->held_()[2]; const Value y_43086 = c.fn->held_()[3];  const Value t91774 = listOf(c[0]); Value a2_43092 = element(t91774, 0.0); Value b_43093 = element(t91774, 1.0); Value e_43094 = c[1]; 
return ({ const Value t91775 = c2_43083; const Value t91776 = element(t91775, (truthy(e_43094) ? TX(87) : TX(88))); ({ const Value t91777[] = {add(X_43085, Value((num(a2_43092) * num(m3_43084)))), Value((num(y_43086) - (num(b_43093) * num(m3_43084))))}; call(t91776, t91775, t91777, uint32_t(2)); }); });
}
// has 14415
Value w6609(const Call& c) { (void)c;     Value R3_44844 = c[0]; 
return get(R3_44844, NM(2482), SITE(63396));
}
// fishvan 15474
Value w6680(const Call& c) { Globals& G = *now_; (void)c;     Value K_45103 = c[0]; Value q2_45104 = c[1]; Value T4_45105 = c[2]; 
Value P14_45106 = f89(K_45103, T4_45105, undefined);
(void)({ const Value t97460 = T4_45105; ({ const Value t97461[] = {get(T4_45105, NM(0), SITE(63709)), get(T4_45105, NM(33), SITE(63710)), Value(3.0)}; invoke(t97460, NM(281), SITE(63711), t97461, uint32_t(3)); }); });
(void)({ const Value t97462 = P14_45106; ({ const Value t97463[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t97462, NM(203), SITE(63712), t97463, uint32_t(2)); }); });
for (Walk t97464(listed({Value((-2.0)), Value(1.9)})); t97464.next();) { Value a2_45107 = t97464.now();
(void)({ const Value t97465 = P14_45106; ({ const Value t97466[] = {a2_45107, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t97465, NM(207), SITE(63713), t97466, uint32_t(4)); }); });
}
(void)({ const Value t97467 = P14_45106; ({ const Value t97468[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t97469 = K_45103; ({ const Value t97470[] = {({ const Value t97471 = K_45103; ({ const Value t97472[] = {({ const Value t97473 = get(K_45103, NM(190), SITE(63714)); ({ const Value t97474[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t97473, NM(229), SITE(63715), t97474, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97475 = get(K_45103, NM(190), SITE(63716)); ({ const Value t97476[] = {({ const Value t97477 = T4_45105; ({ const Value t97478[] = {Value(2.0)}; invoke(t97477, NM(97), SITE(63717), t97478, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97475, NM(171), SITE(63718), t97476, uint32_t(4)); }); }))))}; invoke(t97471, NM(189), SITE(63719), t97472, uint32_t(3)); }); })}; invoke(t97469, NM(188), SITE(63720), t97470, uint32_t(1)); }); })}; invoke(t97467, NM(204), SITE(63721), t97468, uint32_t(5)); }); });
(void)({ const Value t97479[] = {P14_45106, K_45103, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_45104, NM(78), SITE(63722))}; call(G.inside2_504, undefined, t97479, uint32_t(7)); });
(void)({ const Value t97480[] = {P14_45106, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_500, undefined, t97480, uint32_t(9)); });
(void)({ const Value t97481 = P14_45106; ({ const Value t97482[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t97481, NM(204), SITE(63723), t97482, uint32_t(5)); }); });
(void)({ const Value t97483 = P14_45106; ({ const Value t97484[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t97483, NM(204), SITE(63724), t97484, uint32_t(5)); }); });
(void)({ const Value t97485 = P14_45106; ({ const Value t97486[] = {TX(6086), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t97485, NM(60), SITE(63725), t97486, uint32_t(5)); }); });
if ((less(get(get(K_45103, NM(190), SITE(63726)), NM(321), SITE(63727)), Value((-8.0)), 1) && less(get(get(K_45103, NM(91), SITE(63728)), NM(69), SITE(63729)), Value(0.4), 0))) {
{ double e_45108 = 0.0;
for (; (e_45108 < 4.0); (e_45108 = (e_45108 + 1.0))) {
(void)({ const Value t97488[] = {K_45103, q2_45104, Value(((-2.0) + (e_45108 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_45108) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45108 > 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45108)}; call(G.one2_498, undefined, t97488, uint32_t(5)); });
} }
}
return undefined;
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
// function 18553
Value w6833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_45775 = truthy(c.fn->held_()[0]); const Value A3_45761 = c.fn->held_()[1];  Value q2_45778 = c[0]; 
return ({ const Value t99215 = self; ({ const Value t99216[] = {q2_45778, (truthy(({ const bool t99220 = truck3_45775; !t99220 ? Value(t99220) : get(A3_45761, NM(465), SITE(64906)); })) ? Value((less(({ const Value t99217 = self; invoke(t99217, NM(1274), SITE(64903), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_600 : G.DOUBLE_601)) : ({ const Value t99218[] = {get(A3_45761, NM(2499), SITE(64904)), ({ const Value t99219 = self; invoke(t99219, NM(1274), SITE(64905), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99218, uint32_t(2)); })), TX(6149)}; invoke(t99215, NM(2495), SITE(64907), t99216, uint32_t(3)); }); });
}
// function 19062
Value w6872(const Call& c) { (void)c;   Box* x_45947 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_45953 = c[0]; 
return ({ const Value t99724 = ({ const Value t99721 = ({ const Value t99718 = listed({TX(17), TX(41), TX(42), TX(162), TX(160), TX(18), TX(163), TX(97)}); ({ const Value t99719[] = {get(i_45953, NM(9), SITE(65437))}; invoke(t99718, NM(241), SITE(65438), t99719, uint32_t(1)); }); }); !truthy(t99721) ? t99721 : Value(({ Value t99720 = get(i_45953, NM(81), SITE(65439)); less(t99720, add(x_45947->v, Value(330.0)), 0); })); }); !truthy(t99724) ? t99724 : Value(({ Value t99723 = ({ const Value t99722 = get(i_45953, NM(82), SITE(65440)); !t99722.none() ? t99722 : get(i_45953, NM(81), SITE(65441)); }); less(t99723, Value((num(x_45947->v) - 330.0)), 1); })); });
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
// ride 21823
Value w7154(const Call& c) { Globals& G = *now_; (void)c;     Value t_47194 = c[0]; 
return made(SHAPE(1267), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t103167[] = {Value((num(t_47194) * 5.0))}; call(G.cos2_669, undefined, t103167, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t103168[] = {Value((num(t_47194) * 5.0))}; call(G.sin2_668, undefined, t103168, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t103169[] = {Value((num(t_47194) * 5.0))}; call(G.cos2_669, undefined, t103169, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t103170[] = {Value((num(t_47194) * 5.0))}; call(G.sin2_668, undefined, t103170, uint32_t(1)); })))))})})});
}
// bodyOf2 26062
Value w7290(const Call& c) { Globals& G = *now_; (void)c;     Value o_47733 = c[0]; Value mid6_47734 = c[1]; 
return ({ const Value t104140[] = {get(o_47733, NM(81), SITE(69668)), ({ const Value t104141[] = {Value((num(get(o_47733, NM(81), SITE(69669))) - num(mid6_47734))), ({ const Value t104142 = get(o_47733, NM(820), SITE(69670)); !t104142.none() ? t104142 : get(o_47733, NM(818), SITE(69671)); })}; call(G.lat_821, undefined, t104141, uint32_t(2)); }), get(o_47733, NM(11), SITE(69672)), ({ const Value t104143[] = {o_47733}; call(G.width_827, undefined, t104143, uint32_t(1)); }), ({ Value t104147 = ({ const Value t104144 = get(o_47733, NM(819), SITE(69673)); truthy(t104144) ? t104144 : Value(0.0); }); add(t104147, ({ const Value t104145[] = {Value((num(get(o_47733, NM(81), SITE(69674))) - num(mid6_47734))), ({ const Value t104146 = get(o_47733, NM(820), SITE(69675)); !t104146.none() ? t104146 : get(o_47733, NM(818), SITE(69676)); })}; call(G.slope_825, undefined, t104145, uint32_t(2)); })); })}; call(G.box3_828, undefined, t104140, uint32_t(5)); });
}
// glow 26856
Value w7346(const Call& c) { (void)c;   const Value css11_47885 = c.fn->held_()[0]; const Value L2_47887 = c.fn->held_()[1];  Value t104707 = c[0]; if (t104707.undef()) t104707 = Value(1.0); Value al_47891 = t104707; 
return ({ const Value t104708[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_47887, NM(179), SITE(70172))))) * num(al_47891)))}; call(css11_47885, undefined, t104708, uint32_t(2)); });
}
// function 32261
static Sleeper g7506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48442 = c.fn->held_()[0]; const Value b_48443 = c.fn->held_()[1];  
while (!truthy(get(a2_48442, NM(896), SITE(72209)))) {
{
(void)({ const Value t107189 = ({ Value t107188 = get(a2_48442, NM(0), SITE(72210)); add(t107188, Value((num(get(a2_48442, NM(85), SITE(72211))) * 0.6))); }); set(b_48443, NM(0), t107189, SITE(72212)); t107189; });
(void)({ const Value t107190 = get(a2_48442, NM(85), SITE(72213)); set(b_48443, NM(85), t107190, SITE(72214)); t107190; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107191 = true; set(b_48443, NM(896), Value(t107191), SITE(72215)); t107191; });
co_return undefined;
}
Value w7506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp5 33576
Value w7580(const Call& c) { (void)c;     Value x_48656 = c[0]; Value t108575 = c[1]; if (t108575.undef()) t108575 = Value(0.0); Value a2_48657 = t108575; Value t108576 = c[2]; if (t108576.undef()) t108576 = Value(1.0); Value b_48658 = t108576; 
return (less(x_48656, a2_48657, 0) ? a2_48657 : (less(x_48656, b_48658, 1) ? b_48658 : x_48656));
}
// moved 33709
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48704 = c[0]; Value v_48705 = c[1]; 
(void)({ const Value t108739 = add(({ const Value t108738 = get(self, NM(1204), SITE(73323)); truthy(t108738) ? t108738 : Value(0.0); }), q2_48704); set(self, NM(1204), t108739, SITE(73324)); t108739; });
(void)({ const bool t108740 = less(v_48705, Value(2.4), 1); set(self, NM(304), Value(t108740), SITE(73325)); t108740; });
(void)({ const Value t108747 = (truthy(get(self, NM(914), SITE(73333))) ? get(self, NM(1204), SITE(73326)) : Value(({ double t108746 = ({ double t108744 = ({ Value t108743 = get(self, NM(1204), SITE(73327)); (num(t108743) / ({ double t108742 = (truthy(get(self, NM(304), SITE(73328))) ? 1.05 : 0.72); (t108742 * (truthy(({ const Value t108741 = get(get(self, NM(839), SITE(73329)), NM(885), SITE(73330)); !truthy(t108741) ? t108741 : Value(!truthy(get(self, NM(404), SITE(73331)))); })) ? 1.5 : 1.0)); })); }); (t108744 * num(G.PI8_977)); }); (t108746 / num(({ const Value t108745 = get(self, NM(107), SITE(73332)); truthy(t108745) ? t108745 : Value(1.0); }))); }))); set(self, NM(79), t108747, SITE(73334)); t108747; });
return undefined;
}
// half 33975
Value w7617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48807 = c[0]; 
return element(f1387(a2_48807), 0.0);
}
// packets 34732
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value K_49247 = c[0]; Value a2_49248 = c[1]; Value x_49249 = c[2]; Value y_49250 = c[3]; Value m3_49251 = c[4]; Value t_49252 = c[5]; Value line8_49253 = c[6]; 
Value P14_49254 = ({ const Value t110285[] = {K_49247, a2_49248, x_49249, y_49250, m3_49251, line8_49253}; call(G.pen2_997, undefined, t110285, uint32_t(6)); });
(void)({ const Value t110286 = P14_49254; ({ const Value t110287[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t110288[] = {TX(69)}; call(t_49252, undefined, t110288, uint32_t(1)); })}; invoke(t110286, NM(204), SITE(74708), t110287, uint32_t(5)); }); });
for (Walk t110289(listed({listed({Value((-0.16)), TX(1230), Value(0.12)}), listed({Value((-0.03)), TX(1256), Value(0.16)}), listed({Value(0.09), TX(6273), Value(0.1)})})); t110289.next();) { const Value t110290 = listOf(t110289.now()); Value u_49255 = element(t110290, 0.0); Value q2_49256 = element(t110290, 1.0); Value h4_49257 = element(t110290, 2.0);
{
(void)({ const Value t110291 = P14_49254; ({ const Value t110292[] = {listed({listed({u_49255, Value(0.025)}), listed({add(u_49255, Value(0.1)), Value(0.025)}), listed({add(u_49255, Value(0.09)), h4_49257}), listed({add(u_49255, Value(0.01)), h4_49257})}), ({ const Value t110293[] = {q2_49256}; call(t_49252, undefined, t110293, uint32_t(1)); })}; invoke(t110291, NM(242), SITE(74709), t110292, uint32_t(2)); }); });
(void)({ const Value t110294 = P14_49254; ({ const Value t110295[] = {listed({listed({add(u_49255, Value(0.05)), h4_49257}), listed({add(u_49255, Value(0.06)), add(h4_49257, Value(0.07))})}), ({ const Value t110296[] = {TX(323)}; call(t_49252, undefined, t110296, uint32_t(1)); }), Value(0.012)}; invoke(t110294, NM(195), SITE(74710), t110295, uint32_t(3)); }); });
}
}
return undefined;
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
// a2 36238
Value f7845(Value v_49897, double s2_49898, Value f3_49892, Value n3_49894) { if (missing(s2_49898)) s2_49898 = 1.0; 
return ({ const Value t111625[] = {listed({Value(((num(element(v_49897, 0.0)) * num(n3_49894)) * s2_49898)), Value(((num(element(v_49897, 1.0)) * num(n3_49894)) * s2_49898)), Value(((num(element(v_49897, 2.0)) * num(n3_49894)) * s2_49898))})}; call(f3_49892, undefined, t111625, uint32_t(1)); });
}
// function 36298
Value w7851(const Call& c) { Globals& G = *now_; (void)c;   const double s2_49914 = num(c.fn->held_()[0]);  Value q3_49919 = c[0]; 
return Value((((!equal(get(q3_49919, NM(9), SITE(75600)), TX(159)) && !equal(get(q3_49919, NM(9), SITE(75601)), TX(181))) && !equal(get(q3_49919, NM(9), SITE(75602)), TX(163))) || (equal(get(q3_49919, NM(9), SITE(75603)), TX(181)) && (std::fabs(({ double t111676 = (num(get(q3_49919, NM(81), SITE(75604))) - s2_49914); (t111676 + G.SIGN_1025); })) < 40.0))));
}
// cost 36396
double f7862(Value z_50005, Value q2_49992, Value a2_49997, Value b_49998, Value K_49976, double T4_50003) { Globals& G = *now_; 
return ({ double t111884 = ({ double t111882 = ({ double t111879 = ({ double t111876 = std::fabs((num(z_50005) - num(get(q2_49992, NM(74), SITE(75811))))); (t111876 + (equal(z_50005, Value(G.MID_1027)) ? 1.2 : 0.0)); }); (t111879 + ((less(a2_49997, Value(2.4), 0) && (({ double t111878 = (num(z_50005) - G.OURS2_1023); (t111878 * ({ Value t111877 = get(q2_49992, NM(74), SITE(75812)); (num(t111877) - G.OURS2_1023); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111882 + ((less(b_49998, Value(2.4), 0) && (({ double t111881 = (num(z_50005) - G.THEIRS_1024); (t111881 * ({ Value t111880 = get(q2_49992, NM(74), SITE(75813)); (num(t111880) - G.THEIRS_1024); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111884 + (({ double t111883 = std::fabs((num(z_50005) - num(get(q2_49992, NM(74), SITE(75814))))); (t111883 > (num(get(K_49976, NM(304), SITE(75815))) * (T4_50003 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 37840
Value w7895(const Call& c) { (void)c;     Value l_50122 = c[0]; 
return ({ const Value t112075 = l_50122; ({ const Value t112076[] = {Value(function(w7896, "", 1, {}, 2))}; invoke(t112075, NM(41), SITE(75961), t112076, uint32_t(1)); }); });
}
// draw 37860
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value x_50149 = c[0]; Value w_50150 = c[1]; Value h4_50151 = c[2]; Value r_50152 = c[3]; 
(void)({ const Value t112104 = TX(6343); set(x_50149, NM(49), t112104, SITE(75974)); t112104; });
(void)({ const Value t112105 = x_50149; ({ const Value t112106[] = {Value(0.0), Value(0.0), w_50150, h4_50151}; invoke(t112105, NM(235), SITE(75975), t112106, uint32_t(4)); }); });
(void)({ const Value t112107[] = {x_50149, w_50150, h4_50151, r_50152, listed({TX(6344), TX(6345), TX(6346), TX(6347)}), Value(26.0), Value(0.35)}; call(G.cloudy_1070, undefined, t112107, uint32_t(7)); });
{ double i_50153 = 0.0;
for (; (i_50153 < 150.0); (i_50153 = (i_50153 + 1.0))) {
{
Value t_50154 = call(r_50152, undefined, nullptr, uint32_t(0)); double X_50155 = (num(w_50150) * num(t_50154)); double Y_50156 = ({ double t112111 = (num(h4_50151) * (0.62 - (0.3 * num(t_50154)))); (t112111 + ({ double t112110 = ({ double t112109 = (num(h4_50151) * 0.3); (t112109 * (num(call(r_50152, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t112110 * num(call(r_50152, undefined, nullptr, uint32_t(0)))); })); }); double R3_50157 = (num(h4_50151) * (0.05 + (0.16 * num(call(r_50152, undefined, nullptr, uint32_t(0)))))); Value g_50158 = ({ const Value t112112 = x_50149; ({ const Value t112113[] = {Value(X_50155), Value(Y_50156), Value(0.0), Value(X_50155), Value(Y_50156), Value(R3_50157)}; invoke(t112112, NM(236), SITE(75976), t112113, uint32_t(6)); }); });
(void)({ const Value t112114 = g_50158; ({ const Value t112115[] = {Value(0.0), TX(6348)}; invoke(t112114, NM(226), SITE(75977), t112115, uint32_t(2)); }); });
(void)({ const Value t112116 = g_50158; ({ const Value t112117[] = {Value(1.0), TX(6349)}; invoke(t112116, NM(226), SITE(75978), t112117, uint32_t(2)); }); });
(void)({ const Value t112118 = g_50158; set(x_50149, NM(49), t112118, SITE(75979)); t112118; });
(void)({ const Value t112119 = x_50149; ({ const Value t112120[] = {Value((X_50155 - R3_50157)), Value((Y_50156 - R3_50157)), Value((2.0 * R3_50157)), Value((2.0 * R3_50157))}; invoke(t112119, NM(235), SITE(75980), t112120, uint32_t(4)); }); });
}
} }
{ double i_50159 = 0.0;
for (; (i_50159 < 520.0); (i_50159 = (i_50159 + 1.0))) {
{
(void)({ const double t112122 = (0.3 + (0.7 * num(call(r_50152, undefined, nullptr, uint32_t(0))))); set(x_50149, NM(151), Value(t112122), SITE(75981)); t112122; });
(void)({ const Value t112124 = ({ Value t112123 = listed({TX(252), TX(6350), TX(6351)}); element(t112123, Jmod(i_50159, 3.0)); }); set(x_50149, NM(49), t112124, SITE(75982)); t112124; });
double s2_50160 = ((Jpow(num(call(r_50152, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t112125 = x_50149; invoke(t112125, NM(132), SITE(75983), nullptr, uint32_t(0)); });
(void)({ const Value t112126 = x_50149; ({ const Value t112127[] = {Value((num(call(r_50152, undefined, nullptr, uint32_t(0))) * num(w_50150))), Value((num(call(r_50152, undefined, nullptr, uint32_t(0))) * num(h4_50151))), Value(s2_50160), Value(0.0), Value(7.0)}; invoke(t112126, NM(146), SITE(75984), t112127, uint32_t(5)); }); });
(void)({ const Value t112128 = x_50149; invoke(t112128, NM(134), SITE(75985), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112129 = 1.0; set(x_50149, NM(151), Value(t112129), SITE(75986)); t112129; });
return undefined;
}
// mix4 41257
Value w7967(const Call& c) { (void)c;     Value a2_50430 = c[0]; Value b_50431 = c[1]; Value t_50432 = c[2]; 
Value x_50434 = f7968(a2_50430); Value y_50435 = f7968(b_50431);
return add(TX(1325), ({ const Value t112676 = ({ const Value t112674 = x_50434; ({ const Value t112675[] = {Value(function(w7970, "", 2, {y_50435, t_50432}, 2))}; invoke(t112674, NM(41), SITE(76274), t112675, uint32_t(1)); }); }); ({ const Value t112677[] = {TX(26)}; invoke(t112676, NM(42), SITE(76275), t112677, uint32_t(1)); }); }));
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
// function 44688
Value w8150(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51519 = c.fn->held_()[0]; const Value s2_51517 = c.fn->held_()[1]; const Value ph_51515 = c.fn->held_()[2]; const Value s22_51518 = c.fn->held_()[3]; const Value W6_51513 = c.fn->held_()[4];  Value x_51520 = c[0]; Value y_51521 = c[1]; 
double X_51522 = (num(x_51520) - (num(lean5_51519) * (num(y_51521) - 0.5))); Value m3_51523 = ({ const Value t114498[] = {add(Value((X_51522 * 0.55)), s2_51517), Value(({ double t114499 = (num(y_51521) * 0.8); (t114499 + (num(ph_51515) * 0.05)); }))}; call(G.fb_1196, undefined, t114498, uint32_t(2)); }); Value f3_51524 = ({ const Value t114500[] = {add(Value((X_51522 * 1.6)), s22_51518), Value(({ double t114501 = (num(y_51521) * 2.6); (t114501 + (num(ph_51515) * 0.08)); }))}; call(G.fb_1196, undefined, t114500, uint32_t(2)); }); Value g_51525 = ({ const Value t114502[] = {add(Value((X_51522 * 4.2)), s2_51517), Value((num(y_51521) * 5.5))}; call(G.fb_1196, undefined, t114502, uint32_t(2)); }); double u_51526 = (((num(x_51520) / num(W6_51513)) - 0.5) * 2.0); double v_51527 = ((num(y_51521) - 0.48) * 2.0);
(void)(G.A_1198 = ({ const Value t114503[] = {Value(({ double t114505 = ({ double t114504 = (((0.62 - ((0.62 * u_51526) * u_51526)) - ((0.95 * v_51527) * v_51527)) + (1.05 * num(m3_51523))); (t114504 + (0.55 * num(f3_51524))); }); (t114505 + (0.22 * num(g_51525))); })), Value(0.16), Value(0.95)}; call(G.ease_28, undefined, t114503, uint32_t(3)); }));
(void)(G.H2_1199 = Value(({ double t114506 = (0.1 * num(m3_51523)); (t114506 + (0.05 * num(f3_51524))); })));
(void)(G.O_1200 = Value(((0.42 - (0.25 * v_51527)) + (0.3 * num(f3_51524)))));
return undefined;
}
// function 45298
Value w8180(const Call& c) { (void)c;     const Value t114754 = listOf(c[0]); Value z_51736 = element(t114754, 0.0); Value gap3_51737 = element(t114754, 1.0); Value far6_51738 = element(t114754, 2.0); Value i_51739 = c[1]; 
return listed({made(SHAPE(1397), {TX(1597), Value((num(z_51736) * 1.04)), Value((num(gap3_51737) * 1.7)), (truthy(far6_51738) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_51738) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_51739, Value((less(i_51739, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1397), {TX(1598), z_51736, gap3_51737, (truthy(far6_51738) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_51738) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_51739, Value((less(i_51739, Value(4.0), 1) ? 0.75 : 1.0))})});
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
// state 46565
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52092 = c[0]; 
return made(SHAPE(1417), {({ const Value t116036[] = {Value(({ Value t116038 = get(o_52092, NM(1187), SITE(78323)); Jmax(num(t116038), (0.95 * num(({ const Value t116037[] = {get(o_52092, NM(1307), SITE(78324)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t116037, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t116036, uint32_t(1)); }), Value(({ Value t116039 = get(o_52092, NM(69), SITE(78325)); (num(t116039) * (1.0 - num(get(o_52092, NM(856), SITE(78326))))); })), Value(({ Value t116040 = get(o_52092, NM(69), SITE(78327)); (num(t116040) * num(get(o_52092, NM(856), SITE(78328)))); })), Value(less(get(o_52092, NM(70), SITE(78329)), Value(3.0), 0))});
}
// function 47354
Value w8312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52410 = c.fn->held_()[0]; const Value z_52417 = c.fn->held_()[1]; const Value here3_52412 = c.fn->held_()[2]; const double X_52416 = num(c.fn->held_()[3]); const Value S37_52414 = c.fn->held_()[4]; Box* i_52415 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_52418 = ({ Value t117245 = get(K_52410, NM(154), SITE(79281)); (num(t117245) / num(add(z_52417, get(K_52410, NM(249), SITE(79282))))); }); const Value t117246 = K_52410; needObject(t117246); Value c2_52419 = get(t117246, NM(99), SITE(79283));
(void)({ const Value t117247 = c2_52419; invoke(t117247, NM(54), SITE(79284), nullptr, uint32_t(0)); });
(void)({ const Value t117249 = ({ const Value t117248[] = {get(here3_52412, NM(2693), SITE(79285)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t117248, uint32_t(3)); }); set(c2_52419, NM(151), t117249, SITE(79286)); t117249; });
(void)({ const Value t117250 = c2_52419; ({ const Value t117251[] = {({ const Value t117252 = K_52410; ({ const Value t117253[] = {Value(X_52416), z_52417}; invoke(t117252, NM(260), SITE(79287), t117253, uint32_t(2)); }); }), ({ const Value t117254 = K_52410; ({ const Value t117255[] = {({ const Value t117256 = get(self, NM(32), SITE(79288)); ({ const Value t117257[] = {Value(X_52416)}; invoke(t117256, NM(338), SITE(79289), t117257, uint32_t(1)); }); }), z_52417}; invoke(t117254, NM(261), SITE(79290), t117255, uint32_t(2)); }); })}; invoke(t117250, NM(153), SITE(79291), t117251, uint32_t(2)); }); });
(void)({ const Value t117258 = c2_52419; ({ const Value t117259[] = {Value(m3_52418), Value((-m3_52418))}; invoke(t117258, NM(128), SITE(79292), t117259, uint32_t(2)); }); });
(void)({ const double t117260 = (0.9 / m3_52418); set(c2_52419, NM(135), Value(t117260), SITE(79293)); t117260; });
(void)({ const Value t117262 = ({ const Value t117261 = TX(70); set(c2_52419, NM(130), t117261, SITE(79294)); t117261; }); set(c2_52419, NM(129), t117262, SITE(79295)); t117262; });
(void)({ const Value t117263 = get(K_52410, NM(196), SITE(79296)); set(c2_52419, NM(131), t117263, SITE(79297)); t117263; });
(void)({ const Value t117264 = self; ({ const Value t117265[] = {c2_52419, Value(function(w8313, "", 2, {K_52410, z_52417, self}, 2)), ({ const Value t117266[] = {S37_52414, Value(1342.0), i_52415->v}; call(G.hash_29, undefined, t117266, uint32_t(3)); }), Value(1.0)}; invoke(t117264, NM(2066), SITE(79298), t117265, uint32_t(4)); }); });
(void)({ const Value t117267 = c2_52419; invoke(t117267, NM(61), SITE(79299), nullptr, uint32_t(0)); });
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
// fir 49564
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53748 = c[0]; 
Value l_53749 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_53750 = (4.0 + double(i32((num(({ const Value t119752[] = {s2_53748, Value(1.0)}; call(G.hash_29, undefined, t119752, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_53751 = (0.15 + (0.07 * num(({ const Value t119753[] = {s2_53748, Value(2.0)}; call(G.hash_29, undefined, t119753, uint32_t(2)); }))));
{ double i_53752 = 0.0;
for (; (i_53752 < n3_53750); (i_53752 = (i_53752 + 1.0))) {
{
double y_53753 = (0.08 + ((0.92 * i_53752) / n3_53750)); double q2_53754 = ({ double t119756 = (w_53751 * (1.0 - (i_53752 / n3_53750))); (t119756 * (0.9 + (0.25 * num(({ const Value t119755[] = {s2_53748, Value(i_53752), Value(3.0)}; call(G.hash_29, undefined, t119755, uint32_t(3)); }))))); });
(void)({ const Value t119757 = l_53749; ({ const Value t119758[] = {listed({Value((-q2_53754)), Value(y_53753)}), listed({Value(((-q2_53754) * 0.52)), Value((y_53753 + (0.55 / n3_53750)))})}; invoke(t119757, NM(5), SITE(81237), t119758, uint32_t(2)); }); });
}
} }
(void)({ const Value t119759 = l_53749; ({ const Value t119760[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119759, NM(5), SITE(81238), t119760, uint32_t(1)); }); });
{ double i_53755 = (n3_53750 - 1.0);
for (; (i_53755 >= 0.0); (i_53755 = (i_53755 - 1.0))) {
{
double y_53756 = (0.08 + ((0.92 * i_53755) / n3_53750)); double q2_53757 = ({ double t119763 = (w_53751 * (1.0 - (i_53755 / n3_53750))); (t119763 * (0.9 + (0.25 * num(({ const Value t119762[] = {s2_53748, Value(i_53755), Value(4.0)}; call(G.hash_29, undefined, t119762, uint32_t(3)); }))))); });
(void)({ const Value t119764 = l_53749; ({ const Value t119765[] = {listed({Value((q2_53757 * 0.52)), Value((y_53756 + (0.55 / n3_53750)))}), listed({Value(q2_53757), Value(y_53756)})}; invoke(t119764, NM(5), SITE(81239), t119765, uint32_t(2)); }); });
}
} }
(void)({ const Value t119766 = l_53749; ({ const Value t119767[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t119766, NM(5), SITE(81240), t119767, uint32_t(2)); }); });
(void)({ const Value t119768 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_53749, NM(185), t119768, SITE(81241)); t119768; });
return l_53749;
}
// turning 49692
Value w8483(const Call& c) { (void)c;     Value l_53857 = c[0]; 
return ({ const Value t119880 = l_53857; ({ const Value t119881[] = {Value(function(w8484, "", 3, {l_53857}, 2)), Value(0.0)}; invoke(t119880, NM(473), SITE(81283), t119881, uint32_t(2)); }); });
}
// set2 49727
Value w8487(const Call& c) { (void)c;     Value n3_53879 = c[0]; Value f3_53880 = c[1]; 
return ({ const Value t119930 = global(NM(126), SITE(81303)); ({ const Value t119931[] = {made(SHAPE(9), {n3_53879}), Value(function(w8488, "", 2, {f3_53880}, 2))}; invoke(t119930, NM(127), SITE(81304), t119931, uint32_t(2)); }); });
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
// umbrella2 55659
Value w8703(const Call& c) { (void)c;     Value P14_55011 = c[0]; Value a2_55012 = c[1]; Value h4_55013 = c[2]; Value w_55014 = c[3]; Value q2_55015 = c[4]; 
(void)({ const Value t122735 = P14_55011; ({ const Value t122736[] = {listed({listed({listed({a2_55012, Value(0.0)}), listed({a2_55012, h4_55013})})}), get(P14_55011, NM(196), SITE(83048)), Value(1.0)}; invoke(t122735, NM(205), SITE(83049), t122736, uint32_t(3)); }); });
(void)({ const Value t122737 = P14_55011; ({ const Value t122738[] = {listed({listed({Value((num(a2_55012) - num(w_55014))), Value((num(h4_55013) - 0.5))}), listed({Value((num(a2_55012) - (num(w_55014) * 0.5))), Value((num(h4_55013) - 0.05))}), listed({a2_55012, add(h4_55013, Value(0.15))}), listed({add(a2_55012, Value((num(w_55014) * 0.5))), Value((num(h4_55013) - 0.05))}), listed({add(a2_55012, w_55014), Value((num(h4_55013) - 0.5))})}), q2_55015}; invoke(t122737, NM(203), SITE(83050), t122738, uint32_t(2)); }); });
return undefined;
}
// lungolago 55779
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value K_55095 = c[0]; Value q2_55096 = c[1]; Value T4_55097 = c[2]; 
Value P14_55098 = ({ const Value t122887[] = {K_55095, T4_55097}; call(G.Pk_1541, undefined, t122887, uint32_t(2)); });
(void)({ const Value t122888 = P14_55098; ({ const Value t122889[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t122888, NM(204), SITE(83127), t122889, uint32_t(5)); }); });
for (Walk t122890(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t122890.next();) { const Value t122891 = listOf(t122890.now()); Value a2_55099 = element(t122891, 0.0); Value h4_55100 = element(t122891, 1.0);
(void)({ const Value t122892[] = {P14_55098, a2_55099, Value(0.4), h4_55100, Value(double(i32(num(add(get(q2_55096, NM(78), SITE(83128)), a2_55099))) & i32(15.0)))}; call(G.palm_1452, undefined, t122892, uint32_t(5)); });
}
for (Walk t122893(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t122893.next();) { Value a2_55101 = t122893.now();
{
(void)({ const Value t122894 = P14_55098; ({ const Value t122895[] = {Value((num(a2_55101) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t122894, NM(204), SITE(83129), t122895, uint32_t(5)); }); });
(void)({ const Value t122896 = P14_55098; ({ const Value t122897[] = {a2_55101, Value(0.95), Value(1.35), TX(77), Value(double(i32(num(add(a2_55101, Value(9.0)))) | i32(0.0)))}; invoke(t122896, NM(221), SITE(83130), t122897, uint32_t(5)); }); });
if (less(get(K_55095, NM(240), SITE(83131)), Value(0.5), 0)) {
{ double e_55102 = 0.0;
for (; (e_55102 < 7.0); (e_55102 = (e_55102 + 1.0))) {
{
Value v_55103 = ({ const Value t122899[] = {Value(e_55102), add(a2_55101, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t122899, uint32_t(3)); });
(void)({ const Value t122900 = P14_55098; ({ const Value t122901[] = {Value(({ double t122904 = (num(a2_55101) - (0.5 * (1.1 - num(v_55103)))); (t122904 + ({ Value t122903 = ({ const Value t122902[] = {Value(e_55102), add(a2_55101, Value(9.0))}; call(G.hash_29, undefined, t122902, uint32_t(2)); }); (num(t122903) * (1.1 - num(v_55103))); })); })), Value((1.25 + (0.8 * num(v_55103)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t122900, NM(207), SITE(83132), t122901, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t122905[] = {K_55095}; call(G.out3_1533, undefined, t122905, uint32_t(1)); }))) {
{
(void)({ const Value t122906[] = {K_55095, q2_55096, Value((-8.4)), made(SHAPE(1449), {TX(847), Value(1.0), TX(606)})}; call(G.one3_1536, undefined, t122906, uint32_t(4)); });
(void)({ const Value t122907[] = {K_55095, q2_55096, Value((-7.7)), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t122907, uint32_t(5)); });
(void)({ const Value t122908 = K_55095; ({ const Value t122909[] = {({ Obj* t122910 = object(2); copyInto(t122910, q2_55096); t122910->put(NM(81), add(get(q2_55096, NM(81), SITE(83133)), Value(3.0))); Value{t122910}; }), Value(10.0), Value(0.9), ({ const Value t122911 = K_55095; ({ const Value t122912[] = {add(get(q2_55096, NM(78), SITE(83134)), Value(5.0))}; invoke(t122911, NM(323), SITE(83135), t122912, uint32_t(1)); }); }), (less(({ const Value t122913 = T4_55097; ({ const Value t122914[] = {Value(3.0)}; invoke(t122913, NM(97), SITE(83136), t122914, uint32_t(1)); }); }), Value(0.4), 0) ? TX(495) : Value(0.0)), (less(({ const Value t122917 = T4_55097; ({ const Value t122918[] = {Value(4.0)}; invoke(t122917, NM(97), SITE(83139), t122918, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t122915 = K_55095; ({ const Value t122916[] = {add(get(q2_55096, NM(78), SITE(83137)), Value(6.0))}; invoke(t122915, NM(323), SITE(83138), t122916, uint32_t(1)); }); }) : Value(0.0))}; invoke(t122908, NM(1444), SITE(83140), t122909, uint32_t(6)); }); });
}
}
return undefined;
}
// crystals 55987
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value K_55211 = c[0]; Value q2_55212 = c[1]; Value T4_55213 = c[2]; 
Value P14_55214 = f89(K_55211, T4_55213, undefined);
(void)({ const Value t123174[] = {P14_55214, Value((-1.4)), Value(2.8)}; call(G.table4_1538, undefined, t123174, uint32_t(3)); });
{ double e_55215 = 0.0;
for (; (e_55215 < 7.0); (e_55215 = (e_55215 + 1.0))) {
{
double a2_55216 = ((-1.2) + (e_55215 * 0.38)); double h4_55217 = (0.16 + (0.22 * num(({ const Value t123176[] = {get(q2_55212, NM(78), SITE(83291)), Value(e_55215)}; call(G.hash_29, undefined, t123176, uint32_t(2)); }))));
(void)({ const Value t123177 = P14_55214; ({ const Value t123178[] = {listed({listed({Value((a2_55216 - 0.09)), Value(0.8)}), listed({Value((a2_55216 - 0.06)), Value((0.8 + (h4_55217 * 0.7)))}), listed({Value(a2_55216), Value((0.8 + h4_55217))}), listed({Value((a2_55216 + 0.08)), Value((0.8 + (h4_55217 * 0.66)))}), listed({Value((a2_55216 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_55215, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t123177, NM(203), SITE(83292), t123178, uint32_t(2)); }); });
}
} }
(void)({ const Value t123179[] = {P14_55214, TX(6604), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1542, undefined, t123179, uint32_t(7)); });
if (truthy(({ const Value t123180[] = {K_55211}; call(G.out3_1533, undefined, t123180, uint32_t(1)); }))) {
{
(void)({ const Value t123181[] = {K_55211, q2_55212, Value((-2.3)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6049)})}; call(G.one3_1536, undefined, t123181, uint32_t(4)); });
(void)({ const Value t123182[] = {K_55211, q2_55212, Value(2.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one3_1536, undefined, t123182, uint32_t(5)); });
}
}
return undefined;
}
// hexed 56558
Value w8784(const Call& c) { (void)c;     Value h4_55392 = c[0]; 
return ({ const Value t123607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123608[] = {Value(function(w8785, "", 1, {h4_55392}, 2))}; invoke(t123607, NM(41), SITE(83556), t123608, uint32_t(1)); }); });
}
// disc 56600
Value w8796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value m3_55402 = c.fn->held_()[3]; const Value ink_55403 = c.fn->held_()[4]; const Value x_55400 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value a2_55426 = c[0]; Value b_55427 = c[1]; Value r_55428 = c[2]; Value f3_55429 = c[3]; Value s2_55430 = c[4]; 
(void)({ const Value t123658 = c2_55405; invoke(t123658, NM(132), SITE(83591), nullptr, uint32_t(0)); });
(void)({ const Value t123659 = c2_55405; ({ const Value t123660[] = {f8791(a2_55426, x_55400, m3_55402, dir_55404), Value(f8792(b_55427, y_55401, m3_55402)), Value((num(r_55428) * num(m3_55402))), Value(0.0), Value(G.TAU31_1561)}; invoke(t123659, NM(146), SITE(83592), t123660, uint32_t(5)); }); });
if (truthy(f3_55429)) {
{
(void)({ const Value t123661 = f3_55429; set(c2_55405, NM(49), t123661, SITE(83593)); t123661; });
(void)({ const Value t123662 = c2_55405; invoke(t123662, NM(134), SITE(83594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_55430)) {
{
(void)({ const Value t123663 = ink_55403; set(c2_55405, NM(131), t123663, SITE(83595)); t123663; });
(void)({ const Value t123664 = c2_55405; invoke(t123664, NM(136), SITE(83596), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// function 58893
Value w8998(const Call& c) { (void)c;   const Value t_56517 = c.fn->held_()[0]; const double room7_56519 = num(c.fn->held_()[1]); const Value busy3_56520 = c.fn->held_()[2];  const Value t126518 = listOf(c[0]); Value h4_56525 = element(t126518, 0.0); const Value t126519 = listOf(element(t126518, 1.0)); Value what_56526 = element(t126519, 0.0); Value z_56527 = element(t126519, 1.0); Value i_56528 = c[1]; 
Value s2_56529 = ({ Value t126521 = add(get(t_56517, NM(81), SITE(85327)), Value(350.0)); add(t126521, Value((room7_56519 * num(({ Value t126520 = add(i_56528, Value(0.3)); add(t126520, Value((0.4 * num(h4_56525)))); }))))); });
for (Walk t126522(busy3_56520); t126522.next();) { Value q2_56530 = t126522.now();
if ((std::fabs(({ Value t126523 = get(q2_56530, NM(81), SITE(85328)); (num(t126523) - num(s2_56529)); })) < 190.0)) {
(void)(s2_56529 = ({ Value t126525 = get(q2_56530, NM(81), SITE(85329)); add(t126525, Value((({ Value t126524 = s2_56529; less(t126524, get(q2_56530, NM(81), SITE(85330)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1482), {what_56526, z_56527, s2_56529, Value(double(i32((num(h4_56525) * 10000.0)) | i32(0.0))), TX(159)});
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
// shorehouses 61151
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value K_57346 = c[0]; Value i_57347 = c[1]; Value T4_57348 = c[2]; 
Value o_57349 = ({ const Value t128523[] = {K_57346, i_57347, T4_57348, Value(16.0)}; call(G.across_1448, undefined, t128523, uint32_t(4)); });
if (!truthy(o_57349)) {
return undefined;
}
Value P14_57350 = ({ const Value t128524[] = {K_57346, get(o_57349, NM(798), SITE(86583)), made(SHAPE(1143), {Value(Jmax(1.0, (0.9 / num(get(get(o_57349, NM(798), SITE(86584)), NM(191), SITE(86585))))))})}; call(G.kit3_1717, undefined, t128524, uint32_t(3)); });
{ double e_57351 = 0.0;
for (; (e_57351 < 13.0); (e_57351 = (e_57351 + 1.0))) {
(void)({ const Value t128526 = P14_57350; ({ const Value t128527[] = {Value(((-70.0) + (e_57351 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t128528[] = {get(i_57347, NM(72), SITE(86586)), Value(e_57351), Value(8.0)}; call(G.hash_29, undefined, t128528, uint32_t(3)); }))))), TX(90), Value(e_57351)}; invoke(t128526, NM(221), SITE(86587), t128527, uint32_t(5)); }); });
} }
{ double e_57352 = 0.0;
for (; (e_57352 < 4.0); (e_57352 = (e_57352 + 1.0))) {
{
double a2_57353 = ({ double t128531 = ((-58.0) + (e_57352 * 32.0)); (t128531 + (8.0 * num(({ const Value t128530[] = {get(i_57347, NM(72), SITE(86588)), Value(e_57352)}; call(G.hash_29, undefined, t128530, uint32_t(2)); })))); }); double w_57354 = (13.0 + (6.0 * num(({ const Value t128532[] = {get(i_57347, NM(72), SITE(86589)), Value(e_57352), Value(1.0)}; call(G.hash_29, undefined, t128532, uint32_t(3)); })))); Value q2_57355 = ({ Value t128534 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t128534, Jmod(num(({ double t128533 = e_57352; add(Value(t128533), get(i_57347, NM(72), SITE(86590))); })), 4.0)); });
(void)({ const Value t128535 = P14_57350; ({ const Value t128536[] = {Value(a2_57353), Value((-1.0)), Value(w_57354), Value(6.4), Value((w_57354 * 0.36)), q2_57355, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t128535, NM(213), SITE(86591), t128536, uint32_t(8)); }); });
(void)({ const Value t128537 = P14_57350; ({ const Value t128538[] = {listed({listed({Value((a2_57353 + (w_57354 * 0.3))), Value(0.0)}), listed({Value((a2_57353 + (w_57354 * 0.3))), Value(6.0)}), listed({Value((a2_57353 + (w_57354 / 2.0))), Value((6.0 + (w_57354 * 0.2)))}), listed({Value((a2_57353 + (w_57354 * 0.7))), Value(6.0)}), listed({Value((a2_57353 + (w_57354 * 0.7))), Value(0.0)})}), ({ const Value t128539 = K_57346; ({ const Value t128540[] = {({ const Value t128541 = K_57346; ({ const Value t128542[] = {({ const Value t128543 = get(K_57346, NM(190), SITE(86592)); ({ const Value t128544[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t128543, NM(229), SITE(86593), t128544, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t128545 = get(K_57346, NM(190), SITE(86594)); ({ const Value t128546[] = {({ const Value t128547[] = {get(i_57347, NM(72), SITE(86595)), Value(e_57352), Value(5.0)}; call(G.hash_29, undefined, t128547, uint32_t(3)); }), ({ const Value t128548[] = {get(i_57347, NM(72), SITE(86596)), Value(e_57352), Value(6.0)}; call(G.hash_29, undefined, t128548, uint32_t(3)); })}; invoke(t128545, NM(231), SITE(86597), t128546, uint32_t(2)); }); }))))}; invoke(t128541, NM(189), SITE(86598), t128542, uint32_t(3)); }); })}; invoke(t128539, NM(188), SITE(86599), t128540, uint32_t(1)); }); })}; invoke(t128537, NM(203), SITE(86600), t128538, uint32_t(2)); }); });
(void)({ const Value t128549 = P14_57350; ({ const Value t128550[] = {Value((a2_57353 + (w_57354 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128549, NM(204), SITE(86601), t128550, uint32_t(5)); }); });
(void)({ const Value t128551 = P14_57350; ({ const Value t128552[] = {Value(((a2_57353 + (w_57354 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128551, NM(204), SITE(86602), t128552, uint32_t(5)); }); });
}
} }
(void)({ const Value t128553[] = {K_57346, P14_57350, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_273, undefined, t128553, uint32_t(6)); });
return undefined;
}
// function 61545
Value w9209(const Call& c) { (void)c;   const Value K_57597 = c.fn->held_()[0]; const Value i_57598 = c.fn->held_()[1];  Value X_57608 = c[0]; 
return ({ const Value t129263 = get(K_57597, NM(62), SITE(86981)); ({ const Value t129264[] = {X_57608, Value((num(get(i_57598, NM(74), SITE(86982))) - 1.0))}; invoke(t129263, NM(6), SITE(86983), t129264, uint32_t(2)); }); });
}
// showgirls 62031
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value K_57950 = c[0]; Value q2_57951 = c[1]; Value T4_57952 = c[2]; 
if (less(get(get(K_57950, NM(91), SITE(87512)), NM(69), SITE(87513)), Value(0.3), 1)) {
return undefined;
}
Value P14_57953 = f89(K_57950, T4_57952, undefined); Value c2_57954 = ({ Value t130029 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t130029, Jmod(std::fabs(num(get(q2_57951, NM(78), SITE(87514)))), 3.0)); }); double sw_57955 = (0.1 * std::sin((num(get(K_57950, NM(94), SITE(87515))) * 2.0)));
for (Walk t130030(listed({Value((-1.0)), Value(1.0)})); t130030.next();) { Value a2_57956 = t130030.now();
{
{ double e_57957 = 0.0;
for (; (e_57957 < 7.0); (e_57957 = (e_57957 + 1.0))) {
{
double u_57958 = ((-1.3) + ((e_57957 * 2.6) / 6.0));
(void)({ const Value t130032 = P14_57953; ({ const Value t130033[] = {listed({listed({listed({a2_57956, Value(1.4)}), listed({add(a2_57956, Value((std::sin(u_57958) * 0.62))), Value((1.45 + (std::cos(u_57958) * 0.72)))}), listed({add(a2_57956, Value((std::sin(u_57958) * (0.95 + (sw_57955 * 0.3))))), Value((1.35 + (std::cos(u_57958) * 1.1)))})})}), c2_57954, Value(Jmax(2.0, (0.22 * num(get(T4_57952, NM(191), SITE(87516))))))}; invoke(t130032, NM(205), SITE(87517), t130033, uint32_t(3)); }); });
}
} }
(void)({ const Value t130034 = K_57950; ({ const Value t130035[] = {add(get(q2_57951, NM(81), SITE(87518)), a2_57956), get(q2_57951, NM(74), SITE(87519)), ({ Obj* t130036 = object(5); copyInto(t130036, ({ const Value t130037 = K_57950; ({ const Value t130038[] = {add(get(q2_57951, NM(78), SITE(87520)), a2_57956)}; invoke(t130037, NM(323), SITE(87521), t130038, uint32_t(1)); }); })); t130036->put(NM(102), ({ const Value t130039 = K_57950; ({ const Value t130040[] = {c2_57954}; invoke(t130039, NM(188), SITE(87522), t130040, uint32_t(1)); }); })); t130036->put(NM(103), TX(7034)); t130036->put(NM(84), ((std::sin(num(add(Value((num(get(K_57950, NM(94), SITE(87523))) * 0.6)), a2_57956))) > 0.3) ? TX(940) : TX(48))); t130036->put(NM(85), Value((-num(a2_57956)))); Value{t130036}; })}; invoke(t130034, NM(96), SITE(87524), t130035, uint32_t(3)); }); });
(void)({ const Value t130041 = P14_57953; ({ const Value t130042[] = {listed({listed({listed({a2_57956, Value(1.86)}), listed({Value((num(a2_57956) - 0.1)), Value(2.4)})}), listed({listed({a2_57956, Value(1.86)}), listed({add(a2_57956, Value(0.12)), Value(2.42)})}), listed({listed({a2_57956, Value(1.86)}), listed({add(a2_57956, Value(0.02)), Value(2.5)})})}), c2_57954, Value(Jmax(1.6, (0.1 * num(get(T4_57952, NM(191), SITE(87525))))))}; invoke(t130041, NM(205), SITE(87526), t130042, uint32_t(3)); }); });
}
}
(void)({ const Value t130043[] = {K_57950, q2_57951, Value(4.0), made(SHAPE(198), {TX(607), Value((-1.0))}), Value(3.0)}; call(G.one4_1743, undefined, t130043, uint32_t(5)); });
(void)({ const Value t130044[] = {K_57950, q2_57951, Value(0.0), made(SHAPE(1161), {Value(1.0), TX(940)}), Value(4.0)}; call(G.one4_1743, undefined, t130044, uint32_t(5)); });
return undefined;
}
// beehives 62774
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value K_58409 = c[0]; Value q2_58410 = c[1]; Value T4_58411 = c[2]; 
Value P14_58412 = f89(K_58409, T4_58411, undefined);
{ double e_58413 = 0.0;
for (; (e_58413 < 6.0); (e_58413 = (e_58413 + 1.0))) {
{
double a2_58414 = ((-3.4) + (e_58413 * 1.15)); double h4_58415 = (2.0 + double(i32(num(({ double t131180 = (e_58413 * 7.0); add(Value(t131180), get(q2_58410, NM(78), SITE(88209))); }))) & i32(1.0)));
{ double r_58416 = 0.0;
for (; (r_58416 < h4_58415); (r_58416 = (r_58416 + 1.0))) {
(void)({ const Value t131182 = P14_58412; ({ const Value t131183[] = {Value(a2_58414), Value((0.15 + (r_58416 * 0.42))), Value(0.8), Value(0.42), ({ Value t131185 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t131185, Jmod(({ double t131184 = e_58413; (t131184 + r_58416); }), 3.0)); })}; invoke(t131182, NM(204), SITE(88210), t131183, uint32_t(5)); }); });
} }
(void)({ const Value t131186 = P14_58412; ({ const Value t131187[] = {Value((a2_58414 - 0.05)), Value((0.15 + (h4_58415 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t131186, NM(204), SITE(88211), t131187, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t131188[] = {K_58409}; call(G.out4_1740, undefined, t131188, uint32_t(1)); }))) {
{
(void)({ const Value t131189[] = {K_58409, q2_58410, Value(4.6), made(SHAPE(1521), {Value((-1.0)), TX(7104), TX(7104), Value(2.0), TX(7104), TX(608)})}; call(G.one4_1743, undefined, t131189, uint32_t(4)); });
{ double e_58417 = 0.0;
for (; (e_58417 < 8.0); (e_58417 = (e_58417 + 1.0))) {
(void)({ const Value t131191 = P14_58412; ({ const Value t131192[] = {Value(({ double t131195 = ((-2.6) + (5.0 * num(({ const Value t131193[] = {Value(e_58417), Value(2.0)}; call(G.hash_29, undefined, t131193, uint32_t(2)); })))); (t131195 + (0.4 * std::sin(({ double t131194 = (num(get(K_58409, NM(94), SITE(88212))) * 3.0); (t131194 + (e_58417 * 2.0)); })))); })), Value(({ double t131198 = (1.5 + (0.7 * num(({ const Value t131196[] = {Value(e_58417), Value(3.0)}; call(G.hash_29, undefined, t131196, uint32_t(2)); })))); (t131198 + (0.3 * std::sin(({ double t131197 = (num(get(K_58409, NM(94), SITE(88213))) * 4.0); (t131197 + e_58417); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t131191, NM(207), SITE(88214), t131192, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// rimpoint 63363
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value K_58785 = c[0]; Value i_58786 = c[1]; Value T4_58787 = c[2]; 
Value P14_58788 = ({ const Value t132248[] = {K_58785, ({ const Value t132249[] = {K_58785, i_58786, T4_58787}; call(G.atRoad_1761, undefined, t132249, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132248, uint32_t(2)); });
for (Walk t132250(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t132250.next();) { const Value t132251 = listOf(t132250.now()); Value a2_58789 = element(t132251, 0.0); Value h4_58790 = element(t132251, 1.0); Value n3_58791 = element(t132251, 2.0);
(void)({ const Value t132252 = P14_58788; ({ const Value t132253[] = {a2_58789, Value((-0.2)), h4_58790, TX(94), n3_58791}; invoke(t132252, NM(221), SITE(88861), t132253, uint32_t(5)); }); });
}
(void)({ const Value t132254 = P14_58788; ({ const Value t132255[] = {({ Arr* t132256 = array(5); t132256->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t132256->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t132256->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t132256->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t132256, ({ const Value t132257 = global(NM(126), SITE(88862)); ({ const Value t132258[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9413, "", 2, {}, 2))}; invoke(t132257, NM(127), SITE(88863), t132258, uint32_t(2)); }); })); Value{t132256}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_58788, NM(191), SITE(88864))))))}; invoke(t132254, NM(205), SITE(88865), t132255, uint32_t(3)); }); });
(void)({ const Value t132259 = P14_58788; ({ const Value t132260[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t132259, NM(205), SITE(88866), t132260, uint32_t(3)); }); });
(void)({ const Value t132261 = P14_58788; ({ const Value t132262[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t132261, NM(203), SITE(88867), t132262, uint32_t(2)); }); });
(void)({ const Value t132263 = P14_58788; ({ const Value t132264[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132263, NM(203), SITE(88868), t132264, uint32_t(2)); }); });
(void)({ const Value t132265 = P14_58788; ({ const Value t132266[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_58788, NM(196), SITE(88869)), Value(1.2)}; invoke(t132265, NM(205), SITE(88870), t132266, uint32_t(3)); }); });
(void)({ const Value t132267[] = {K_58785, i_58786, Value((num(get(i_58786, NM(74), SITE(88871))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-2.4)), made(SHAPE(1161), {Value(1.0), TX(48)})}), listed({Value(0.6), made(SHAPE(1161), {Value((-1.0)), TX(940)})}), listed({Value(4.6), made(SHAPE(1161), {Value(1.0), TX(608)})}), listed({Value(7.4), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(7092)})}), listed({Value(8.3), made(SHAPE(1492), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1762, undefined, t132267, uint32_t(4)); });
return undefined;
}
// shops 65523
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value K_59943 = c[0]; Value i_59944 = c[1]; Value T4_59945 = c[2]; 
if (!truthy(({ const Value t134762[] = {K_59943, i_59944, Value((-24.0)), Value(26.0)}; call(G.wide2_1857, undefined, t134762, uint32_t(4)); }))) {
return undefined;
}
double x_59946 = (-20.0);
{ Box* e_59947 = box(Value(0.0));
for (bool t134763 = false;; t134763 = true) { if (t134763) { e_59947 = box(e_59947->v); (e_59947->v = Value((num(e_59947->v) + 1.0)));
 } if (!less(e_59947->v, Value(4.0), 0)) break;
{
Value P14_59948 = ({ const Value t134764[] = {K_59943, i_59944, T4_59945, Value(x_59946)}; call(G.at5_1856, undefined, t134764, uint32_t(4)); }); double w_59949 = ({ Value t134765 = Value(function(w9666, "", 1, {i_59944, Value(reinterpret_cast<uint64_t>(e_59947), 0)}, 2)); Value t134766 = get(T4_59945, NM(197), SITE(90321)); f2476(K_59943, P14_59948, t134765, t134766, num(add(Value(7.0), e_59947->v))); });
(void)(x_59946 = ({ double t134769 = x_59946; (t134769 + ((w_59949 + 1.4) + (2.0 * num(({ const Value t134767 = T4_59945; ({ const Value t134768[] = {add(e_59947->v, Value(5.0))}; invoke(t134767, NM(97), SITE(90322), t134768, uint32_t(1)); }); }))))); }));
}
} }
{ double j_59951 = 0.0;
for (; (j_59951 < 5.0); (j_59951 = (j_59951 + 1.0))) {
(void)({ const Value t134771 = K_59943; ({ const Value t134772[] = {Value(({ double t134776 = ({ double t134773 = (num(get(i_59944, NM(81), SITE(90323))) - 17.0); (t134773 + (j_59951 * 8.0)); }); (t134776 + (num(({ const Value t134774 = T4_59945; ({ const Value t134775[] = {Value((30.0 + j_59951))}; invoke(t134774, NM(97), SITE(90324), t134775, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_59944, NM(74), SITE(90325))) - 1.4)), ({ Obj* t134777 = object(3); copyInto(t134777, ({ const Value t134778 = K_59943; ({ const Value t134779[] = {Value(Jmod(num(({ Value t134780 = get(i_59944, NM(72), SITE(90326)); add(t134780, Value(j_59951)); })), 71.0))}; invoke(t134778, NM(323), SITE(90327), t134779, uint32_t(1)); }); })); t134777->put(NM(84), ({ Value t134781 = listed({TX(48), TX(847), TX(46), TX(48), TX(940)}); element(t134781, j_59951); })); t134777->put(NM(85), Value((truthy(double(i32(j_59951) & i32(1.0))) ? (-1.0) : 1.0))); Value{t134777}; })}; invoke(t134771, NM(96), SITE(90328), t134772, uint32_t(3)); }); });
} }
(void)({ const Value t134782 = K_59943; ({ const Value t134783[] = {made(SHAPE(1600), {TX(1270), add(get(i_59944, NM(81), SITE(90329)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6063), Value(0.0), Value(1.0), Value(true), TX(7202)}), Value((num(get(i_59944, NM(74), SITE(90330))) - 2.5)), get(get(K_59943, NM(90), SITE(90331)), NM(338), SITE(90332))}; invoke(t134782, NM(1442), SITE(90333), t134783, uint32_t(3)); }); });
return undefined;
}
// q2 66063
Value f9716(double a2_60295, double h4_60296, double x_60289, double d_60291, double k_60293, double b_60290) { 
return listed({Value((x_60289 + ((a2_60295 * d_60291) * k_60293))), Value((b_60290 + (h4_60296 * k_60293)))});
}
// text 67302
Value w9844(const Call& c) { (void)c;   const Value m3_60681 = c.fn->held_()[0]; const Value K_60678 = c.fn->held_()[1]; const Value c2_60684 = c.fn->held_()[2]; const Value X_60685 = c.fn->held_()[3]; const Value Y_60686 = c.fn->held_()[4]; const Value x_60679 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value t_60715 = c[0]; Value a2_60716 = c[1]; Value b_60717 = c[2]; Value h4_60718 = c[3]; Value col_60719 = c[4]; Value t137153 = c[5]; if (t137153.undef()) t137153 = TX(34); Value al_60720 = t137153; Value t137154 = c[6]; if (t137154.undef()) t137154 = Value(700.0); Value w_60721 = t137154; 
if (((num(h4_60718) * num(m3_60681)) < 3.4)) {
return undefined;
}
(void)({ const Value t137157 = ({ const Value t137155 = K_60678; ({ const Value t137156[] = {Value((num(h4_60718) * num(m3_60681))), w_60721}; invoke(t137155, NM(247), SITE(91889), t137156, uint32_t(2)); }); }); set(c2_60684, NM(48), t137157, SITE(91890)); t137157; });
(void)({ const Value t137158 = al_60720; set(c2_60684, NM(52), t137158, SITE(91891)); t137158; });
(void)({ const Value t137159 = col_60719; set(c2_60684, NM(49), t137159, SITE(91892)); t137159; });
(void)({ const Value t137160 = c2_60684; ({ const Value t137161[] = {t_60715, f9837(a2_60716, x_60679, m3_60681, dir_60683), Value(f9838(b_60717, y_60680, m3_60681))}; invoke(t137160, NM(53), SITE(91893), t137161, uint32_t(3)); }); });
(void)({ const Value t137162 = TX(35); set(c2_60684, NM(52), t137162, SITE(91894)); t137162; });
return undefined;
}
// function 67352
Value w9851(const Call& c) { (void)c;   const Value a2_60756 = c.fn->held_()[0]; const Value b_60757 = c.fn->held_()[1];  Value i_60759 = c[0]; 
return Value((num(({ Value t137254 = element(a2_60756, i_60759); add(t137254, element(b_60757, i_60759)); })) / 2.0));
}
// dogs 69069
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value K_61584 = c[0]; Value q2_61585 = c[1]; Value T4_61586 = c[2]; 
const Value t139587 = T4_61586; needObject(t139587); Value r_61587 = get(t139587, NM(97), SITE(93392)); Value m3_61588 = get(t139587, NM(191), SITE(93393)); double n3_61589 = (1.0 + double(i32((num(({ const Value t139588[] = {Value(1.0)}; call(r_61587, undefined, t139588, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_61590 = ({ const Value t139589[] = {K_61584, get(T4_61586, NM(0), SITE(93394)), get(T4_61586, NM(33), SITE(93395)), m3_61588, get(T4_61586, NM(196), SITE(93396))}; call(G.pen4_1916, undefined, t139589, uint32_t(5)); }); Value f3_61591 = get(T4_61586, NM(134), SITE(93397));
{ double j_61592 = 0.0;
for (; (j_61592 < n3_61589); (j_61592 = (j_61592 + 1.0))) {
{
double u_61593 = Jmod(double(i32(({ double t139592 = (num(({ const Value t139591[] = {Value(8.0)}; call(r_61587, undefined, t139591, uint32_t(1)); })) * 3.0); (t139592 + j_61592); })) | i32(0.0)), 3.0); Value c0_61594 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_61593);
if (less(({ const Value t139593[] = {Value((3.0 + j_61592))}; call(r_61587, undefined, t139593, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_61595 = (j_61592 * 1.6);
(void)({ const Value t139594 = P14_61590; ({ const Value t139595[] = {listed({listed({Value((a2_61595 - 0.5)), Value(0.02)}), listed({Value((a2_61595 - 0.5)), Value(0.34), Value((a2_61595 - 0.1)), Value(0.34)}), listed({Value((a2_61595 + 0.3)), Value(0.32), Value((a2_61595 + 0.38)), Value(0.02)})}), ({ const Value t139596[] = {c0_61594}; call(f3_61591, undefined, t139596, uint32_t(1)); })}; invoke(t139594, NM(456), SITE(93398), t139595, uint32_t(2)); }); });
(void)({ const Value t139597 = P14_61590; ({ const Value t139598[] = {listed({listed({Value((a2_61595 + 0.3)), Value(0.04)}), listed({Value((a2_61595 + 0.4)), Value(0.26), Value((a2_61595 + 0.6)), Value(0.16)}), listed({Value((a2_61595 + 0.74)), Value(0.06)}), listed({Value((a2_61595 + 0.6)), Value(0.0)})}), ({ const Value t139599[] = {c0_61594}; call(f3_61591, undefined, t139599, uint32_t(1)); })}; invoke(t139597, NM(456), SITE(93399), t139598, uint32_t(2)); }); });
(void)({ const Value t139600 = P14_61590; ({ const Value t139601[] = {listed({listed({listed({Value((a2_61595 - 0.48)), Value(0.06)}), listed({Value((a2_61595 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t139602 = (num(get(K_61584, NM(94), SITE(93400))) * 2.0); (t139602 + j_61592); })))))})})}), ({ const Value t139603[] = {c0_61594}; call(f3_61591, undefined, t139603, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_61588))))}; invoke(t139600, NM(205), SITE(93401), t139601, uint32_t(3)); }); });
}
} else {
{
double w_61596 = ({ double t139605 = (num(get(K_61584, NM(94), SITE(93402))) * 0.2); (t139605 + (num(({ const Value t139604[] = {Value(5.0)}; call(r_61587, undefined, t139604, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t139606 = K_61584; ({ const Value t139607[] = {TX(495), ({ Value t139608 = add(get(q2_61585, NM(81), SITE(93403)), Value((std::sin(w_61596) * 3.0))); add(t139608, Value((j_61592 * 1.4))); }), get(q2_61585, NM(74), SITE(93404)), made(SHAPE(383), {Value(((std::cos(w_61596) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_61584, NM(94), SITE(93405))) * 5.0)), element(listed({TX(7274), TX(7275), TX(7276)}), u_61593), Value((num(get(K_61584, NM(94), SITE(93406))) * 5.0))})}; invoke(t139606, NM(914), SITE(93407), t139607, uint32_t(4)); }); });
}
}
}
} }
return undefined;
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
// gatoreyes 77551
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65362 = c[0]; Value q2_65363 = c[1]; Value T4_65364 = c[2]; 
const Value t149963 = K_65362; needObject(t149963); Value c2_65365 = get(t149963, NM(99), SITE(99676)); Value css11_65366 = get(t149963, NM(188), SITE(99677)); Value L2_65367 = get(t149963, NM(190), SITE(99678)); Value lev_65368 = ({ const Value t149964[] = {K_65362, get(q2_65363, NM(81), SITE(99679))}; call(G.lev__2193, undefined, t149964, uint32_t(2)); }); double a2_65369 = ({ Value t149967 = ({ const Value t149965[] = {get(L2_65367, NM(179), SITE(99680)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t149965, uint32_t(3)); }); (num(t149967) * ((std::fabs(({ Value t149966 = get(K_65362, NM(81), SITE(99681)); (num(t149966) - num(get(q2_65363, NM(81), SITE(99682)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_65369 < 0.02)) {
return undefined;
}
{ double j_65370 = 0.0;
for (; (j_65370 < 5.0); (j_65370 = (j_65370 + 1.0))) {
{
double z_65371 = (num(({ Value t149969 = get(q2_65363, NM(74), SITE(99683)); add(t149969, Value((2.0 * j_65370))); })) - 4.0); double X_65372 = ({ double t149972 = (num(get(q2_65363, NM(81), SITE(99684))) - 10.0); (t149972 + (22.0 * num(({ const Value t149970 = T4_65364; ({ const Value t149971[] = {Value(j_65370)}; invoke(t149970, NM(97), SITE(99685), t149971, uint32_t(1)); }); })))); }); double m3_65373 = ({ Value t149973 = get(K_65362, NM(154), SITE(99686)); (num(t149973) / num(add(Value(z_65371), get(K_65362, NM(249), SITE(99687))))); }); Value x_65374 = ({ const Value t149974 = K_65362; ({ const Value t149975[] = {Value(X_65372), Value(z_65371)}; invoke(t149974, NM(260), SITE(99688), t149975, uint32_t(2)); }); }); double y_65375 = (num(({ const Value t149976 = K_65362; ({ const Value t149977[] = {lev_65368, Value(z_65371)}; invoke(t149976, NM(261), SITE(99689), t149977, uint32_t(2)); }); })) - (0.14 * m3_65373)); double dim6_65376 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t149978 = (num(get(K_65362, NM(94), SITE(99690))) * 0.23); (t149978 + (j_65370 * 1.9)); }))) * 6.0))));
for (Walk t149979(listed({Value((-0.13)), Value(0.13)})); t149979.next();) { Value d_65377 = t149979.now();
{
(void)({ const Value t149981 = ({ const Value t149980[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_65369 * dim6_65376))}; call(css11_65366, undefined, t149980, uint32_t(2)); }); set(c2_65365, NM(49), t149981, SITE(99691)); t149981; });
(void)({ const Value t149982 = c2_65365; invoke(t149982, NM(132), SITE(99692), nullptr, uint32_t(0)); });
(void)({ const Value t149983 = c2_65365; ({ const Value t149984[] = {add(x_65374, Value(((num(d_65377) * m3_65373) * 1.4))), Value(y_65375), Value(Jmax(1.0, (0.06 * m3_65373))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149983, NM(146), SITE(99693), t149984, uint32_t(5)); }); });
(void)({ const Value t149985 = c2_65365; invoke(t149985, NM(134), SITE(99694), nullptr, uint32_t(0)); });
}
}
}
} }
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
// ghostwalk 80140
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66715 = c[0]; Value q2_66716 = c[1]; Value T4_66717 = c[2]; 
double dir_66718 = (less(({ const Value t154087 = T4_66717; ({ const Value t154088[] = {Value(1.0)}; invoke(t154087, NM(97), SITE(101976), t154088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154090 = listOf(({ const Value t154089[] = {K_66715, T4_66717, Value(0.7), Value(34.0)}; call(G.pace3_2260, undefined, t154089, uint32_t(4)); })); Value u_66719 = element(t154090, 0.0); Value a2_66720 = element(t154090, 1.0);
(void)({ const Value t154091[] = {K_66715, a2_66720, Value(function(w10790, "", 0, {K_66715, q2_66716, Value(dir_66718), u_66719, T4_66717}, 2))}; call(G.faded2_2261, undefined, t154091, uint32_t(3)); });
return undefined;
}
// row3 81541
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value x_67039 = c[0]; Value n3_67040 = c[1]; Value t154719 = c[2]; if (t154719.undef()) t154719 = Value(G.ROOM9_2313); Value d_67041 = t154719; 
return ({ const Value t154720 = global(NM(126), SITE(102384)); ({ const Value t154721[] = {made(SHAPE(9), {add(n3_67040, Value(1.0))}), Value(function(w10903, "", 2, {x_67039, d_67041}, 2))}; invoke(t154720, NM(127), SITE(102385), t154721, uint32_t(2)); }); });
}
// easel 82775
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67727 = c[0]; 
(void)({ const Value t156063 = B8_67727; ({ const Value t156064[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2397, Value(0.05)}; invoke(t156063, NM(195), SITE(103046), t156064, uint32_t(3)); }); });
(void)({ const Value t156065 = B8_67727; ({ const Value t156066[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2377, Value(0.4)}; invoke(t156065, NM(204), SITE(103047), t156066, uint32_t(6)); }); });
(void)({ const Value t156067 = B8_67727; ({ const Value t156068[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t156067, NM(204), SITE(103048), t156068, uint32_t(6)); }); });
(void)({ const Value t156069 = B8_67727; ({ const Value t156070[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t156069, NM(204), SITE(103049), t156070, uint32_t(6)); }); });
(void)({ const Value t156071 = B8_67727; ({ const Value t156072[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t156071, NM(207), SITE(103050), t156072, uint32_t(4)); }); });
return undefined;
}
// FOUNTAIN 83714
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68027 = c[0]; Value w_68028 = c[1]; 
(void)({ const Value t156716 = B8_68027; ({ const Value t156717[] = {listed({listed({Value(((-num(w_68028)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_68028)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_68028) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_68028) / 2.0)), Value(0.0)})}), element(G.STONE3_2364, 2.0)}; invoke(t156716, NM(203), SITE(103509), t156717, uint32_t(2)); }); });
(void)({ const Value t156718 = B8_68027; ({ const Value t156719[] = {Value(((-num(w_68028)) / 2.0)), Value(0.5), w_68028, Value(0.16), ({ const Value t156720 = B8_68027; ({ const Value t156721[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t156720, NM(171), SITE(103510), t156721, uint32_t(3)); }); }), Value(0.0)}; invoke(t156718, NM(204), SITE(103511), t156719, uint32_t(6)); }); });
(void)({ const Value t156722 = B8_68027; ({ const Value t156723[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2364, 1.0)}; invoke(t156722, NM(203), SITE(103512), t156723, uint32_t(2)); }); });
(void)({ const Value t156724 = B8_68027; ({ const Value t156725[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2364, 1.0)}; invoke(t156724, NM(204), SITE(103513), t156725, uint32_t(5)); }); });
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
// add5 86490
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value name_68557 = c[0]; Value q2_68558 = c[1]; Value can5_68559 = c[2]; 
for (Walk t158056(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t158056.next();) { Value k_68560 = t158056.now();
if (equal(Value(kindOf(element(q2_68558, k_68560))), TX(86))) {
(void)({ const Value t158058 = ({ const Value t158057[] = {element(q2_68558, k_68560)}; call(G.P22_1556, undefined, t158057, uint32_t(1)); }); put(q2_68558, k_68560, t158058); t158058; });
}
}
(void)({ const Value t158060 = G.CARS_574; const Value t158061 = name_68557; Value t158059 = element(t158060, t158061); if (!truthy(t158059)) { t158059 = q2_68558; put(t158060, t158061, t158059); } t158059; });
(void)({ const Value t158063 = G.CAN_606; const Value t158064 = name_68557; Value t158062 = element(t158063, t158064); if (!truthy(t158062)) { t158062 = can5_68559; put(t158063, t158064, t158062); } t158062; });
return undefined;
}
// pickOf 86593
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value i_68564 = c[0]; Value l_68565 = c[1]; Value t158068 = c[2]; if (t158068.undef()) t158068 = Value(0.0); Value n3_68566 = t158068; 
return element(l_68565, std::floor(({ Value t158071 = ({ const Value t158069[] = {({ const Value t158070 = get(i_68564, NM(72), SITE(104321)); truthy(t158070) ? t158070 : Value(1.0); }), add(Value(8800.0), n3_68566)}; call(G.hash_29, undefined, t158069, uint32_t(2)); }); (num(t158071) * num(lengthOf(l_68565, SITE(104322)))); })));
}
// golfer 87757
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_69088 = c[0]; Value q2_69089 = c[1]; Value T4_69090 = c[2]; 
const Value t159511 = K_69088; needObject(t159511); Value c2_69091 = get(t159511, NM(99), SITE(105139)); Value time_69092 = get(t159511, NM(94), SITE(105140)); double C3_69093 = 17.0; double u_69094 = Jmod(num(add(time_69092, Value((40.0 * num(({ const Value t159512 = q2_69089; ({ const Value t159513[] = {Value(1.0)}; invoke(t159512, NM(97), SITE(105141), t159513, uint32_t(1)); }); })))))), C3_69093); Value a2_69095 = ((u_69094 < 1.6) ? Value(2.6) : ((u_69094 < 1.9) ? ({ const Value t159514[] = {Value(2.6), Value((-1.0)), Value(((u_69094 - 1.6) / 0.3))}; call(G.mix_26, undefined, t159514, uint32_t(3)); }) : ((u_69094 < 4.0) ? Value((-1.0)) : ({ const Value t159515[] = {Value((-1.0)), Value(2.6), ({ const Value t159516[] = {Value(u_69094), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t159516, uint32_t(3)); })}; call(G.mix_26, undefined, t159515, uint32_t(3)); })))); double dir_69096 = (less(({ const Value t159517 = q2_69089; ({ const Value t159518[] = {Value(2.0)}; invoke(t159517, NM(97), SITE(105142), t159518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t159519[] = {K_69088, get(q2_69089, NM(81), SITE(105143)), get(q2_69089, NM(74), SITE(105144)), made(SHAPE(1661), {Value(dir_69096), TX(1321), listed({Value((0.42 * std::cos((num(a2_69095) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_69095) - 1.2)))))})})}; call(G.who_2584, undefined, t159519, uint32_t(4)); });
Value P14_69097 = ({ const Value t159520[] = {K_69088, get(T4_69090, NM(0), SITE(105145)), get(T4_69090, NM(33), SITE(105146)), get(T4_69090, NM(191), SITE(105147)), get(T4_69090, NM(196), SITE(105148)), Value(dir_69096)}; call(G.pen4_1916, undefined, t159520, uint32_t(6)); }); Value h4_69098 = listed({Value((0.42 * std::cos((num(a2_69095) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_69095) - 1.2)))))}); Value e_69099 = (less(a2_69095, Value(0.0), 1) ? listed({Value((num(element(h4_69098, 0.0)) - 1.0)), add(element(h4_69098, 1.0), Value(0.5))}) : (((u_69094 < 1.9) || (u_69094 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_69098, 0.0), Value(0.9)), add(element(h4_69098, 1.0), Value(0.6))})));
(void)({ const Value t159521 = P14_69097; ({ const Value t159522[] = {listed({listed({h4_69098, (((u_69094 > 14.0) || (u_69094 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_69099)})}), null, Value(1.0)}; invoke(t159521, NM(205), SITE(105149), t159522, uint32_t(3)); }); });
(void)({ const Value t159525 = ({ const Value t159523 = K_69088; ({ const Value t159524[] = {G.WHITE22_2564, Value(0.95)}; invoke(t159523, NM(188), SITE(105150), t159524, uint32_t(2)); }); }); set(c2_69091, NM(49), t159525, SITE(105151)); t159525; });
if (((u_69094 < 1.8) || (u_69094 > 13.4))) {
(void)({ const Value t159526 = c2_69091; ({ const Value t159527[] = {Value((num(({ const Value t159528 = P14_69097; ({ const Value t159529[] = {Value(0.72)}; invoke(t159528, NM(76), SITE(105152), t159529, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159530 = P14_69097; ({ const Value t159531[] = {Value(0.1)}; invoke(t159530, NM(198), SITE(105153), t159531, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159526, NM(235), SITE(105154), t159527, uint32_t(4)); }); });
} else {
{
double t_69100 = (u_69094 - 1.8); double x_69101 = (0.7 + (11.0 * t_69100)); double y_69102 = ((9.0 * t_69100) - ((0.81 * t_69100) * t_69100));
if ((y_69102 > 0.0)) {
(void)({ const Value t159532 = c2_69091; ({ const Value t159533[] = {Value((num(({ const Value t159534 = P14_69097; ({ const Value t159535[] = {Value(x_69101)}; invoke(t159534, NM(76), SITE(105155), t159535, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159536 = P14_69097; ({ const Value t159537[] = {Value(y_69102)}; invoke(t159536, NM(198), SITE(105156), t159537, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159532, NM(235), SITE(105157), t159533, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159538 = P14_69097; ({ const Value t159539[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t159538, NM(205), SITE(105158), t159539, uint32_t(3)); }); });
(void)({ const Value t159540 = P14_69097; ({ const Value t159541[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t159542 = T4_69090; ({ const Value t159543[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t159542, NM(134), SITE(105159), t159543, uint32_t(1)); }); })}; invoke(t159540, NM(203), SITE(105160), t159541, uint32_t(2)); }); });
return undefined;
}
// bigflag 87772
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value K_69103 = c[0]; Value q2_69104 = c[1]; Value T4_69105 = c[2]; 
Value P14_69106 = ({ const Value t159544[] = {K_69103, T4_69105}; call(G.small7_2575, undefined, t159544, uint32_t(2)); }); Value c2_69107 = ({ Value t159545 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t159545, Jmod(num(get(q2_69104, NM(78), SITE(105161))), 3.0)); });
(void)({ const Value t159546 = P14_69106; ({ const Value t159547[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t159546, NM(205), SITE(105162), t159547, uint32_t(3)); }); });
(void)({ const Value t159548 = P14_69106; ({ const Value t159549[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t159551 = ({ const Value t159550 = get(T4_69105, NM(134), SITE(105163)); truthy(t159550) ? t159550 : Value(function(w11340, "", 1, {K_69103}, 2)); }); ({ const Value t159552[] = {c2_69107}; call(t159551, undefined, t159552, uint32_t(1)); }); })}; invoke(t159548, NM(456), SITE(105164), t159549, uint32_t(2)); }); });
(void)({ const Value t159553 = P14_69106; ({ const Value t159554[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t159555 = K_69103; ({ const Value t159556[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159555, NM(188), SITE(105165), t159556, uint32_t(2)); }); }), Value(false)}; invoke(t159553, NM(207), SITE(105166), t159554, uint32_t(5)); }); });
return undefined;
}
// polar 88048
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value X_69236 = c[0]; Value z_69237 = c[1]; Value base9_69238 = c[2]; Value k_69239 = c[3]; Value sd_69240 = c[4]; 
Value n3_69241 = ({ const Value t159876[] = {sd_69240, k_69239, X_69236, Value(((num(z_69237) * 0.42) + 230.0)), Value(((num(z_69237) * 0.15) + 70.0)), Value(((num(z_69237) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159876, uint32_t(6)); }); double r_69242 = (1.0 - std::fabs(num(({ const Value t159877[] = {sd_69240, add(k_69239, Value(120.0)), Value((num(X_69236) / ((num(z_69237) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t159877, uint32_t(3)); })))); Value far6_69243 = ({ const Value t159878[] = {z_69237, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t159878, uint32_t(3)); });
return Value(({ double t159895 = ({ double t159889 = ({ double t159883 = ({ double t159882 = (num(base9_69238) - 0.5); (t159882 - ({ double t159881 = (11.0 * num(({ const Value t159879[] = {z_69237, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t159879, uint32_t(3)); }))); (t159881 * (1.0 - num(({ const Value t159880[] = {z_69237, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t159880, uint32_t(3)); })))); })); }); (t159883 + (Jmin(5.0, (num(z_69237) * 0.013)) * num(n3_69241))); }); (t159889 + ({ double t159888 = ((({ double t159885 = (1.0 - num(far6_69243)); (t159885 * num(({ const Value t159884[] = {z_69237, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t159884, uint32_t(3)); }))); }) * num(z_69237)) * 0.06); (t159888 * num(({ const Value t159886[] = {({ const Value t159887[] = {sd_69240, add(k_69239, Value(260.0)), Value((num(X_69236) / ((num(z_69237) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t159887, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t159886, uint32_t(3)); }))); })); }); (t159895 + (num(far6_69243) * ({ double t159894 = (num(z_69237) * 0.02); (t159894 + ({ double t159893 = ((num(({ const Value t159890[] = {z_69237}; call(G.upTo_2607, undefined, t159890, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_69242) * r_69242))); (t159893 * num(({ const Value t159891[] = {({ const Value t159892[] = {add(n3_69241, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t159892, uint32_t(3)); })}; call(G.S11_2604, undefined, t159891, uint32_t(1)); }))); })); }))); }));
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
// steamfield 92093
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value K_70666 = c[0]; Value i_70667 = c[1]; Value T4_70668 = c[2]; 
Value P14_70669 = ({ const Value t163012[] = {K_70666, T4_70668}; call(G.at6_2743, undefined, t163012, uint32_t(2)); }); Value f3_70670 = ({ const Value t163013[] = {K_70666}; call(G.near6_1913, undefined, t163013, uint32_t(1)); }); Value s2_70671 = get(i_70667, NM(72), SITE(106934));
(void)({ const Value t163014 = P14_70669; ({ const Value t163015[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t163016[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_70670, undefined, t163016, uint32_t(1)); })}; invoke(t163014, NM(203), SITE(106935), t163015, uint32_t(2)); }); });
{ double e_70672 = 0.0;
for (; (e_70672 < 8.0); (e_70672 = (e_70672 + 1.0))) {
{
double a2_70673 = ((-18.0) + (e_70672 * 5.0));
(void)({ const Value t163018 = P14_70669; ({ const Value t163019[] = {Value(a2_70673), Value(0.5), Value(4.2), Value(0.5), ({ const Value t163020[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_70670, undefined, t163020, uint32_t(1)); })}; invoke(t163018, NM(204), SITE(106936), t163019, uint32_t(5)); }); });
(void)({ const Value t163021 = P14_70669; ({ const Value t163022[] = {Value((a2_70673 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t163023 = K_70666; ({ const Value t163024[] = {({ const Value t163025 = K_70666; ({ const Value t163026[] = {get(get(K_70666, NM(190), SITE(106937)), NM(238), SITE(106938)), ({ const Value t163027 = get(K_70666, NM(190), SITE(106939)); ({ const Value t163028[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t163027, NM(229), SITE(106940), t163028, uint32_t(1)); }); }), Value(0.5)}; invoke(t163025, NM(189), SITE(106941), t163026, uint32_t(3)); }); })}; invoke(t163023, NM(188), SITE(106942), t163024, uint32_t(1)); }); }), Value(false)}; invoke(t163021, NM(204), SITE(106943), t163022, uint32_t(6)); }); });
}
} }
{ double e_70674 = 0.0;
for (; (e_70674 < 6.0); (e_70674 = (e_70674 + 1.0))) {
(void)({ const Value t163030[] = {K_70666, P14_70669, Value(((-17.0) + (e_70674 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_70671, Value((e_70674 * 3.0)))}; call(G.steam_2688, undefined, t163030, uint32_t(8)); });
} }
(void)({ const Value t163031 = P14_70669; ({ const Value t163032[] = {({ Arr* t163033 = array(3); t163033->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t163033->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t163033, ({ const Value t163034 = global(NM(126), SITE(106944)); ({ const Value t163035[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w11606, "", 2, {}, 2))}; invoke(t163034, NM(127), SITE(106945), t163035, uint32_t(2)); }); })); Value{t163033}; }), ({ const Value t163036[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70670, undefined, t163036, uint32_t(1)); }), Value(1.3)}; invoke(t163031, NM(205), SITE(106946), t163032, uint32_t(3)); }); });
for (Walk t163037(listed({Value((-23.0)), Value(23.0)})); t163037.next();) { Value a2_70677 = t163037.now();
(void)({ const Value t163038[] = {K_70666, P14_70669, a2_70677, Value(2.2)}; call(G.lantern_2737, undefined, t163038, uint32_t(4)); });
}
(void)({ const Value t163039[] = {K_70666, P14_70669, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(7838), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(510), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate2_2645, undefined, t163039, uint32_t(9)); });
(void)({ const Value t163040 = P14_70669; ({ const Value t163041[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t163042[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70670, undefined, t163042, uint32_t(1)); }), Value(1.6)}; invoke(t163040, NM(205), SITE(106947), t163041, uint32_t(3)); }); });
if (less(({ const Value t163043[] = {K_70666}; call(G.eve3_2639, undefined, t163043, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t163044[] = {K_70666, P14_70669, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2644, undefined, t163044, uint32_t(8)); });
}
(void)({ const Value t163045[] = {K_70666, get(i_70667, NM(81), SITE(106948)), Value((num(get(i_70667, NM(74), SITE(106949))) - 1.0)), Value(5.0), s2_70671, Value(34.0), made(SHAPE(153), {TX(7839), TX(7839)})}; call(G.crowd_2745, undefined, t163045, uint32_t(7)); });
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
// tetra 92253
Value w11617(const Call& c) { (void)c;     Value P14_70768 = c[0]; Value a2_70769 = c[1]; Value b_70770 = c[2]; Value q2_70771 = c[3]; Value t163328 = c[4]; if (t163328.undef()) t163328 = Value(1.0); Value k_70772 = t163328; 
(void)({ const Value t163329 = P14_70768; ({ const Value t163330[] = {listed({listed({Value((num(a2_70769) - (1.0 * num(k_70772)))), b_70770}), listed({Value((num(a2_70769) - (0.55 * num(k_70772)))), add(b_70770, Value((0.15 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.25 * num(k_70772)))), add(b_70770, Value((0.8 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.28 * num(k_70772)))), add(b_70770, Value((1.6 * num(k_70772))))}), listed({add(a2_70769, Value((0.28 * num(k_70772)))), add(b_70770, Value((1.6 * num(k_70772))))}), listed({add(a2_70769, Value((0.25 * num(k_70772)))), add(b_70770, Value((0.8 * num(k_70772))))}), listed({add(a2_70769, Value((0.55 * num(k_70772)))), add(b_70770, Value((0.15 * num(k_70772))))}), listed({add(a2_70769, Value((1.0 * num(k_70772)))), b_70770}), listed({add(a2_70769, Value((0.8 * num(k_70772)))), Value((num(b_70770) - (0.4 * num(k_70772))))}), listed({a2_70769, add(b_70770, Value((0.1 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.8 * num(k_70772)))), Value((num(b_70770) - (0.4 * num(k_70772))))})}), q2_70771}; invoke(t163329, NM(203), SITE(107084), t163330, uint32_t(2)); }); });
return undefined;
}
// function 94682
Value w11832(const Call& c) { (void)c;     Value r_71923 = c[0]; 
return listed({r_71923, ({ const Value t166227 = get(r_71923, NM(1107), SITE(108682)); !t166227.none() ? t166227 : Value(1.0); })});
}
// free4 96441
bool f11985(Value s2_72679, Value tun_72663, Value bri_72664) { 
return (!truthy(({ const Value t167583 = tun_72663; ({ const Value t167584[] = {Value(function(w11986, "", 1, {s2_72679}, 2))}; invoke(t167583, NM(8), SITE(109706), t167584, uint32_t(1)); }); })) && !truthy(({ const Value t167585 = bri_72664; ({ const Value t167586[] = {Value(function(w11987, "", 1, {s2_72679}, 2))}; invoke(t167585, NM(8), SITE(109707), t167586, uint32_t(1)); }); })));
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
// far 97360
Value w12225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73840 = c[0]; 
Value a2_73841 = ({ const Value t169133 = get(get(self, NM(524), SITE(110711)), NM(100), SITE(110712)); !t169133.none() ? t169133 : get(get(self, NM(524), SITE(110713)), NM(81), SITE(110714)); }); Value b_73842 = ({ const Value t169134 = get(get(self, NM(524), SITE(110715)), NM(169), SITE(110716)); !t169134.none() ? t169134 : get(get(self, NM(524), SITE(110717)), NM(82), SITE(110718)); });
return Value((less(s2_73840, a2_73841, 0) ? (num(a2_73841) - num(s2_73840)) : (less(s2_73840, b_73842, 1) ? (num(s2_73840) - num(b_73842)) : 0.0)));
}
// beside3 98414
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value p_74220 = c[0]; Value l_74221 = c[1]; 
double g_74222 = 1000000000.0; double y02_74223 = 1000000000.0; double y12_74224 = (-1000000000.0);
for (Walk t169750(p_74220); t169750.next();) { Value q2_74225 = t169750.now();
{
(void)(y02_74223 = ({ double t169751 = y02_74223; Jmin(t169751, num(element(q2_74225, 1.0))); }));
(void)(y12_74224 = ({ double t169752 = y12_74224; Jmax(t169752, num(element(q2_74225, 1.0))); }));
}
}
{ double e_74226 = 0.0;
for (; (e_74226 < 4.0); (e_74226 = (e_74226 + 1.0))) {
{
Value s2_74227 = ({ const Value t169754[] = {p_74220, ({ const Value t169755[] = {({ const Value t169756[] = {element(l_74221, 1.0), element(l_74221, 3.0), Value((e_74226 / 3.0))}; call(G.mix_26, undefined, t169756, uint32_t(3)); }), Value((y02_74223 + 0.01)), Value((y12_74224 - 0.01))}; call(G.clamp_25, undefined, t169755, uint32_t(3)); })}; call(G.span5_2980, undefined, t169754, uint32_t(2)); });
if (truthy(s2_74227)) {
(void)(g_74222 = ({ double t169764 = g_74222; Jmin(t169764, ({ double t169763 = ({ double t169759 = ({ Value t169757 = element(s2_74227, 0.0); (num(t169757) - num(element(l_74221, 2.0))); }); Jmax(Jmax(0.0, t169759), ({ Value t169758 = element(l_74221, 0.0); (num(t169758) - num(element(s2_74227, 1.0))); })); }); Jhypot(t169763, ({ double t169762 = ({ double t169760 = y02_74223; (t169760 - num(element(l_74221, 3.0))); }); Jmax(Jmax(0.0, t169762), ({ Value t169761 = element(l_74221, 1.0); (num(t169761) - y12_74224); })); })); })); }));
}
}
} }
return Value(g_74222);
}
// TREE 98867
Value w12316(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3078);
}
// mild 100106
Value w12381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74467 = c[0]; Value d_74468 = c[1]; Value h4_74469 = c[2]; 
Value m3_74470 = get(get(self, NM(32), SITE(111719)), NM(63), SITE(111720)); double k_74471 = (1.0 - num(({ const Value t170410[] = {Value(({ double t170412 = ((num(get(m3_74470, NM(81), SITE(111721))) - 60.0) - num(X_74467)); Jmax(Jmax(t170412, (({ double t170411 = (num(X_74467) - num(get(m3_74470, NM(81), SITE(111722)))); (t170411 - num(get(m3_74470, NM(82), SITE(111723)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t170410, uint32_t(3)); })));
if ((k_74471 <= 0.0)) {
return h4_74469;
}
Value H5_74472 = ({ const Value t170413 = get(self, NM(32), SITE(111724)); ({ const Value t170414[] = {X_74467}; invoke(t170413, NM(338), SITE(111725), t170414, uint32_t(1)); }); }); double r_74473 = ({ double t170415 = (Jmax(0.0, (num(d_74468) - 14.0)) * 0.045); (t170415 + (Jmax(0.0, (num(d_74468) - 130.0)) * 0.22)); });
return ({ const Value t170416[] = {h4_74469, ({ const Value t170417[] = {h4_74469, Value(((num(H5_74472) - r_74473) - 0.06)), add(H5_74472, Value(r_74473))}; call(G.clamp_25, undefined, t170417, uint32_t(3)); }), Value(k_74471)}; call(G.mix_26, undefined, t170416, uint32_t(3)); });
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
// function 100811
Value w12517(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value K_75209 = c[0]; 
return (truthy(get(i_75174, NM(493), SITE(113335))) ? ({ const Value t172056 = K_75209; ({ const Value t172057[] = {get(i_75174, NM(78), SITE(113331))}; invoke(t172056, NM(1331), SITE(113332), t172057, uint32_t(1)); }); }) : ({ const Value t172058 = K_75209; ({ const Value t172059[] = {get(i_75174, NM(78), SITE(113333)), Value(function(w12518, "", 0, {}, 2))}; invoke(t172058, NM(353), SITE(113334), t172059, uint32_t(2)); }); }));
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
// slats 102932
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76045 = c[0]; Value y02_76046 = c[1]; Value y12_76047 = c[2]; Value n3_76048 = c[3]; Value w_76049 = c[4]; Value t173603 = c[5]; if (t173603.undef()) t173603 = w_76049; Value w1_76050 = t173603; Value t173604 = c[6]; if (t173604.undef()) t173604 = TX(2318); Value col_76051 = t173604; Value t173605 = c[7]; if (t173605.undef()) t173605 = Value(0.7); Value a2_76052 = t173605; Value t173606 = c[8]; if (t173606.undef()) t173606 = Value(0.8); Value t_76053 = t173606; 
{ double i_76054 = 0.0;
for (; less(Value(i_76054), n3_76048, 0); (i_76054 = (i_76054 + 1.0))) {
{
Value y_76055 = ({ const Value t173608[] = {y02_76046, y12_76047, Value(((i_76054 + 0.5) / num(n3_76048)))}; call(G.I_3160, undefined, t173608, uint32_t(3)); }); Value x_76056 = ({ const Value t173609[] = {w_76049, w1_76050, Value(((i_76054 + 0.5) / num(n3_76048)))}; call(G.I_3160, undefined, t173609, uint32_t(3)); });
(void)({ const Value t173610 = P14_76045; ({ const Value t173611[] = {glue({TX(2295), ({ const Value t173612[] = {Value((-num(x_76056)))}; call(G.N4_3159, undefined, t173612, uint32_t(1)); }), TX(25), ({ const Value t173613[] = {y_76055}; call(G.N4_3159, undefined, t173613, uint32_t(1)); }), TX(2296), ({ const Value t173614[] = {x_76056}; call(G.N4_3159, undefined, t173614, uint32_t(1)); }), TX(25), ({ const Value t173615[] = {y_76055}; call(G.N4_3159, undefined, t173615, uint32_t(1)); })}), t_76053, col_76051, a2_76052}; invoke(t173610, NM(156), SITE(114712), t173611, uint32_t(4)); }); });
}
} }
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
// function 104295
Value w12776(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76281 = c.fn->held_()[0];   
return ({ const Value t175026 = P14_76281; ({ const Value t175027[] = {({ const Value t175028[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3162, undefined, t175028, uint32_t(4)); }), TX(1408), Value(0.5)}; invoke(t175026, NM(154), SITE(115107), t175027, uint32_t(3)); }); });
}
// lid 105488
Value w12866(const Call& c) { (void)c;     Value P14_76479 = c[0]; 
Value t_76480 = TX(8179);
(void)({ const Value t176206 = P14_76479; ({ const Value t176207[] = {t_76480, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176206, NM(154), SITE(115446), t176207, uint32_t(2)); }); });
(void)({ const Value t176208 = P14_76479; ({ const Value t176209[] = {t_76480, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176208, NM(192), SITE(115447), t176209, uint32_t(4)); }); });
return undefined;
}
// function 105649
Value w12880(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76515 = c.fn->held_()[0];   
(void)({ const Value t176403 = P14_76515; ({ const Value t176404[] = {({ const Value t176405[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3162, undefined, t176405, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t176403, NM(192), SITE(115512), t176404, uint32_t(4)); }); });
(void)({ const Value t176406 = P14_76515; ({ const Value t176407[] = {({ const Value t176408[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3163, undefined, t176408, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t176406, NM(154), SITE(115513), t176407, uint32_t(2)); }); });
(void)({ const Value t176409 = P14_76515; ({ const Value t176410[] = {TX(8196), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t176409, NM(154), SITE(115514), t176410, uint32_t(2)); }); });
(void)({ const Value t176411 = P14_76515; ({ const Value t176412[] = {TX(8197), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t176411, NM(154), SITE(115515), t176412, uint32_t(2)); }); });
for (Walk t176413(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t176413.next();) { const Value t176414 = listOf(t176413.now()); Value y_76518 = element(t176414, 0.0); Value o_76519 = element(t176414, 1.0); Value c2_76520 = element(t176414, 2.0);
{ double i_76521 = (-4.0);
for (; (i_76521 < 5.0); (i_76521 = (i_76521 + 1.0))) {
{
Value x_76522 = add(Value((i_76521 * 34.0)), o_76519);
(void)({ const Value t176416 = P14_76515; ({ const Value t176417[] = {glue({TX(2295), Value((num(x_76522) - 24.0)), TX(25), Value((num(y_76518) - 22.0)), TX(2312), Value((num(x_76522) - 22.0)), TX(25), add(y_76518, Value(10.0)), TX(183), add(x_76522, Value(4.0)), TX(25), add(y_76518, Value(20.0)), TX(183), add(x_76522, Value(14.0)), TX(25), add(y_76518, Value(4.0)), TX(2312), add(x_76522, Value(6.0)), TX(25), add(y_76518, Value(8.0)), TX(183), add(x_76522, Value(2.0)), TX(25), Value((num(y_76518) - 2.0)), TX(183), add(x_76522, Value(22.0)), TX(25), Value((num(y_76518) - 22.0)), TX(2297)}), c2_76520}; invoke(t176416, NM(154), SITE(115516), t176417, uint32_t(2)); }); });
(void)({ const Value t176418 = P14_76515; ({ const Value t176419[] = {glue({TX(2295), Value((num(x_76522) - 23.0)), TX(25), Value((num(y_76518) - 8.0)), TX(2312), Value((num(x_76522) - 18.0)), TX(25), add(y_76518, Value(12.0)), TX(183), add(x_76522, Value(4.0)), TX(25), add(y_76518, Value(18.0)), TX(183), add(x_76522, Value(13.0)), TX(25), add(y_76518, Value(4.0))}), Value(1.8), TX(1551), Value(0.85)}; invoke(t176418, NM(156), SITE(115517), t176419, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// stacks 105738
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76542 = c[0]; Value x_76543 = c[1]; Value y02_76544 = c[2]; Value y12_76545 = c[3]; 
Value d_76546 = ({ const Value t176487[] = {Value((num(x_76543) - 6.4)), y02_76544, add(x_76543, Value(6.4)), y12_76545, Value(2.0)}; call(G.bx_3162, undefined, t176487, uint32_t(5)); });
(void)({ const Value t176488 = P14_76542; ({ const Value t176489[] = {d_76546, TX(1407)}; invoke(t176488, NM(169), SITE(115539), t176489, uint32_t(2)); }); });
(void)({ const Value t176490 = P14_76542; ({ const Value t176491[] = {({ const Value t176492[] = {Value((num(x_76543) - 6.4)), y02_76544, Value((num(x_76543) - 2.6)), y12_76545, Value(1.0)}; call(G.bx_3162, undefined, t176492, uint32_t(5)); }), TX(1408), Value(0.4)}; invoke(t176490, NM(169), SITE(115540), t176491, uint32_t(3)); }); });
(void)({ const Value t176493 = P14_76542; ({ const Value t176494[] = {({ const Value t176495[] = {add(x_76543, Value(3.4)), y02_76544, add(x_76543, Value(6.4)), y12_76545, Value(1.0)}; call(G.bx_3162, undefined, t176495, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t176493, NM(169), SITE(115541), t176494, uint32_t(3)); }); });
(void)({ const Value t176496 = P14_76542; ({ const Value t176497[] = {d_76546, Value(0.5), TX(1408), Value(0.7)}; invoke(t176496, NM(1709), SITE(115542), t176497, uint32_t(4)); }); });
{ Value y_76547 = add(y02_76544, Value(30.0));
for (; ({ Value t176499 = y_76547; less(t176499, add(y02_76544, Value(90.0)), 0); }); (void)(y_76547 = add(y_76547, Value(9.0)))) {
(void)({ const Value t176500 = P14_76542; ({ const Value t176501[] = {glue({TX(2295), Value((num(x_76543) - 4.6)), TX(25), y_76547, TX(2296), add(x_76543, Value(4.6)), TX(25), y_76547}), Value(2.2), TX(1408), Value(0.55)}; invoke(t176500, NM(1709), SITE(115543), t176501, uint32_t(4)); }); });
} }
return undefined;
}
// lid 105926
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76580 = c[0]; 
(void)({ const Value t176643 = P14_76580; ({ const Value t176644[] = {({ const Value t176645[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176645, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t176643, NM(154), SITE(115585), t176644, uint32_t(2)); }); });
return undefined;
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
// bonnet 114410
Value w13339(const Call& c) { (void)c;     Value P14_78636 = c[0]; 
Value d_78637 = TX(10894);
(void)({ const Value t191721 = P14_78636; ({ const Value t191722[] = {d_78637, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191721, NM(192), SITE(120863), t191722, uint32_t(4)); }); });
(void)({ const Value t191723 = P14_78636; ({ const Value t191724[] = {TX(10895), Value(0.8), TX(1400), Value(0.5)}; invoke(t191723, NM(156), SITE(120864), t191724, uint32_t(4)); }); });
(void)({ const Value t191725 = P14_78636; ({ const Value t191726[] = {TX(10896), Value(0.8), TX(1400), Value(0.5)}; invoke(t191725, NM(156), SITE(120865), t191726, uint32_t(4)); }); });
(void)({ const Value t191727 = P14_78636; ({ const Value t191728[] = {TX(10897), Value(0.8), TX(1408), Value(0.9)}; invoke(t191727, NM(156), SITE(120866), t191728, uint32_t(4)); }); });
(void)({ const Value t191729 = P14_78636; ({ const Value t191730[] = {TX(10898), Value(0.8), TX(1408), Value(0.9)}; invoke(t191729, NM(156), SITE(120867), t191730, uint32_t(4)); }); });
return undefined;
}
// bonnet 117471
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79436 = c[0]; 
Value d_79437 = ({ const Value t197033[] = {TX(11931)}; call(G.shut_3318, undefined, t197033, uint32_t(1)); });
(void)({ const Value t197034 = P14_79436; ({ const Value t197035[] = {d_79437}; invoke(t197034, NM(154), SITE(122915), t197035, uint32_t(1)); }); });
(void)({ const Value t197036 = P14_79436; ({ const Value t197037[] = {d_79437, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197036, NM(192), SITE(122916), t197037, uint32_t(4)); }); });
for (Walk t197038(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t197038.next();) { const Value t197039 = listOf(t197038.now()); Value a2_79438 = element(t197039, 0.0); Value b_79439 = element(t197039, 1.0); Value c2_79440 = element(t197039, 2.0); Value e_79441 = element(t197039, 3.0);
{
(void)({ const Value t197040 = P14_79436; ({ const Value t197041[] = {({ const Value t197042[] = {glue({a2_79438, TX(11932), b_79439, TX(11933), e_79441, TX(11934), c2_79440, TX(11935)})}; call(G.shut_3318, undefined, t197042, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197040, NM(154), SITE(122917), t197041, uint32_t(2)); }); });
(void)({ const Value t197043 = P14_79436; ({ const Value t197044[] = {glue({TX(2295), add(a2_79438, Value(2.0)), TX(11936), Value((num(b_79439) - 1.0)), TX(11937), add(a2_79438, Value(3.0)), TX(11938), Value((num(b_79439) - 2.0)), TX(11939)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197043, NM(156), SITE(122918), t197044, uint32_t(4)); }); });
}
}
(void)({ const Value t197045 = P14_79436; ({ const Value t197046[] = {({ const Value t197047[] = {TX(11940)}; call(G.run4_3319, undefined, t197047, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t197045, NM(156), SITE(122919), t197046, uint32_t(4)); }); });
(void)({ const Value t197048 = P14_79436; ({ const Value t197049[] = {({ const Value t197050[] = {Value((-36.0)), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197050, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197048, NM(154), SITE(122920), t197049, uint32_t(3)); }); });
(void)({ const Value t197051 = P14_79436; ({ const Value t197052[] = {({ const Value t197053[] = {Value(87.0), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197053, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197051, NM(154), SITE(122921), t197052, uint32_t(3)); }); });
return undefined;
}
// slits 119291
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79887 = c[0]; Value x_79888 = c[1]; Value y02_79889 = c[2]; Value y12_79890 = c[3]; Value w_79891 = c[4]; Value n3_79892 = c[5]; Value t200569 = c[6]; if (t200569.undef()) t200569 = Value(true); Value both_79893 = t200569; Value t200570 = c[7]; if (t200570.undef()) t200570 = Value(0.0); Value slant_79894 = t200570; 
{ double i_79895 = 0.0;
for (; less(Value(i_79895), n3_79892, 0); (i_79895 = (i_79895 + 1.0))) {
{
Value y_79896 = add(y02_79889, Value(({ double t200573 = ({ double t200572 = (num(y12_79890) - num(y02_79889)); (t200572 * i_79895); }); (t200573 / Jmax(1.0, (num(n3_79892) - 1.0))); }))); Value d_79897 = glue({TX(2295), ({ const Value t200574[] = {Value((num(x_79888) - num(w_79891)))}; call(G.N5_3479, undefined, t200574, uint32_t(1)); }), TX(25), ({ const Value t200575[] = {y_79896}; call(G.N5_3479, undefined, t200575, uint32_t(1)); }), TX(2296), ({ const Value t200576[] = {add(x_79888, w_79891)}; call(G.N5_3479, undefined, t200576, uint32_t(1)); }), TX(25), ({ const Value t200577[] = {add(y_79896, slant_79894)}; call(G.N5_3479, undefined, t200577, uint32_t(1)); }), TX(2296), ({ const Value t200578[] = {Value((num(add(x_79888, w_79891)) - 0.8))}; call(G.N5_3479, undefined, t200578, uint32_t(1)); }), TX(25), ({ const Value t200579[] = {({ Value t200580 = add(y_79896, slant_79894); add(t200580, Value((((num(y12_79890) - num(y02_79889)) / num(n3_79892)) * 0.52))); })}; call(G.N5_3479, undefined, t200579, uint32_t(1)); }), TX(2296), ({ const Value t200581[] = {Value(((num(x_79888) - num(w_79891)) + 0.8))}; call(G.N5_3479, undefined, t200581, uint32_t(1)); }), TX(25), ({ const Value t200582[] = {add(y_79896, Value((((num(y12_79890) - num(y02_79889)) / num(n3_79892)) * 0.52)))}; call(G.N5_3479, undefined, t200582, uint32_t(1)); }), TX(2297)});
if (truthy(both_79893)) { (void)({ const Value t200583 = P14_79887; ({ const Value t200584[] = {d_79897, TX(1408), Value(0.92)}; invoke(t200583, NM(169), SITE(124144), t200584, uint32_t(3)); }); });
 } else { (void)({ const Value t200585 = P14_79887; ({ const Value t200586[] = {d_79897, TX(1408), Value(0.92)}; invoke(t200585, NM(154), SITE(124145), t200586, uint32_t(3)); }); });
 }
}
} }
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
// function 120482
Value w13656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_80435 = c.fn->held_()[0]; const Value m3_80471 = c.fn->held_()[1]; const Value id_80472 = c.fn->held_()[2];   
return ({ const Value t202251 = K_80435; ({ const Value t202252[] = {get(m3_80471, NM(76), SITE(125103)), get(m3_80471, NM(74), SITE(125104)), ({ Obj* t202253 = object(2); copyInto(t202253, ({ const Value t202254[] = {m3_80471, K_80435}; call(G.herdsman_1032, undefined, t202254, uint32_t(2)); })); t202253->put(NM(85), ({ const Value t202260 = ({ Value t202256; t202256 = ({ const Value t202259 = ({ const Value t202257 = get(self, NM(524), SITE(125105)); ({ const Value t202258[] = {id_80472}; invoke(t202257, NM(147), SITE(125106), t202258, uint32_t(1)); }); }); if (t202259.none()) goto L202255; get(t202259, NM(479), SITE(125107)); }); L202255: t202256; }); truthy(t202260) ? t202260 : Value(1.0); })); Value{t202253}; })}; invoke(t202251, NM(96), SITE(125108), t202252, uint32_t(3)); }); });
}
// white 120863
Value w13702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80769 = c[0]; 
Value m3_80770 = ({ Value t202802; t202802 = ({ const Value t202803 = get(get(self, NM(278), SITE(125536)), NM(3025), SITE(125537)); if (t202803.none()) goto L202801; get(t202803, NM(3021), SITE(125538)); }); L202801: t202802; }); Value inn_80771 = ({ const Value t202805 = ({ const Value t202804[] = {get(self, NM(32), SITE(125539)), s2_80769}; call(G.underAt_2339, undefined, t202804, uint32_t(2)); }); !truthy(t202805) ? t202805 : m3_80770; }); Value D9_80772 = (truthy(inn_80771) ? ({ const Value t202806 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202807[] = {Value(function(w13703, "", 1, {m3_80770}, 2))}; invoke(t202806, NM(41), SITE(125540), t202807, uint32_t(1)); }); }) : ({ const Value t202811 = ({ Value t202809; t202809 = ({ const Value t202810 = get(get(self, NM(278), SITE(125541)), NM(3025), SITE(125542)); if (t202810.none()) goto L202808; get(t202810, NM(3026), SITE(125543)); }); L202808: t202809; }); truthy(t202811) ? t202811 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_80773 = Jmax(0.0, (0.46 - num(({ const Value t202812 = global(NM(39), SITE(125544)); ({ Arr* t202813 = array(1); spread(t202813, D9_80772); const Value t202813r = invoke(t202812, NM(252), SITE(125545), t202813->a, uint32_t(t202813->n)); keep(t202813); t202813r; }); }))));
return listed({add(element(D9_80772, 0.0), Value(d_80773)), add(element(D9_80772, 1.0), Value((d_80773 * 0.86))), add(element(D9_80772, 2.0), Value((d_80773 * 0.68)))});
}
// spotOf 121191
Value w13725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_80974 = c[0]; 
bool far6_80975 = less(get(a2_80974, NM(74), SITE(125932)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(125933)), NM(9), SITE(125934)), TX(18))) {
return (far6_80975 ? listed({get(a2_80974, NM(0), SITE(125935)), get(a2_80974, NM(74), SITE(125936))}) : listed({get(a2_80974, NM(0), SITE(125937)), Value((30.0 - num(get(a2_80974, NM(74), SITE(125938)))))}));
}
return (far6_80975 ? listed({Value((-num(get(a2_80974, NM(0), SITE(125939))))), ({ const Value t203339[] = {Value((G.SHOP2_2933 - 0.35)), add(get(a2_80974, NM(74), SITE(125940)), Value(2.9))}; call(G.min11_3546, undefined, t203339, uint32_t(2)); })}) : listed({get(a2_80974, NM(0), SITE(125941)), Value((30.0 - num(get(a2_80974, NM(74), SITE(125942)))))}));
}
// mod3 121832
Value w13769(const Call& c) { (void)c;     Value a2_81288 = c[0]; Value b_81289 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_81288), num(b_81289))), b_81289)), num(b_81289)));
}
// spot 122046
Value w13796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81435 = c[0]; Value r_81436 = c[1]; Value c2_81437 = c[2]; Value a2_81438 = c[3]; Value flat9_81439 = c[4]; 
Value l_81440 = get(self, NM(3067), SITE(127045)); Value i_81441 = get(self, NM(3069), SITE(127046));
if ((({ Value t204540 = add(i_81441, Value(54.0)); less(t204540, lengthOf(l_81440, SITE(127047)), 1); }) || less(a2_81438, Value(0.01), 0))) {
return undefined;
}
Value e_81442 = get(self, NM(772), SITE(127048)); double x_81443 = ({ Value t204541 = element(p_81435, 0.0); (num(t204541) - num(element(e_81442, 0.0))); }); double y_81444 = ({ Value t204542 = element(p_81435, 1.0); (num(t204542) - num(element(e_81442, 1.0))); }); double z_81445 = ({ Value t204543 = element(p_81435, 2.0); (num(t204543) - num(element(e_81442, 2.0))); });
if ((({ double t204544 = (x_81443 * num(element(get(self, NM(2227), SITE(127049)), 0.0))); (t204544 + (z_81445 * num(element(get(self, NM(2227), SITE(127050)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_81446 = (truthy(flat9_81439) ? listed({r_81436, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1438), SITE(127051)), 0.0)) * num(r_81436))), Value(0.0), Value((num(element(get(self, NM(1438), SITE(127052)), 2.0)) * num(r_81436)))})); Value Y_81447 = (truthy(flat9_81439) ? listed({Value(0.0), Value((num(element(flat9_81439, 1.0)) * num(r_81436))), r_81436}) : listed({Value(0.0), r_81436, Value(0.0)}));
if (truthy(flat9_81439)) {
(void)({ const double t204545 = (num(element(flat9_81439, 0.0)) * num(r_81436)); put(X_81446, Value(1.0), Value(t204545)); t204545; });
}
Value j_81448 = i_81441;
for (Walk t204546(G.CORN2_3595); t204546.next();) { const Value t204547 = listOf(t204546.now()); Value u_81449 = element(t204547, 0.0); Value v_81450 = element(t204547, 1.0);
{
(void)({ double t204551 = ({ const double t204549 = num(j_81448); j_81448 = Value((t204549 + 1.0)); t204549; }); ({ const double t204550 = ({ double t204548 = (x_81443 + (num(element(X_81446, 0.0)) * num(u_81449))); (t204548 + (num(element(Y_81447, 0.0)) * num(v_81450))); }); put(l_81440, Value(t204551), Value(t204550)); t204550; }); });
(void)({ double t204555 = ({ const double t204553 = num(j_81448); j_81448 = Value((t204553 + 1.0)); t204553; }); ({ const double t204554 = ({ double t204552 = (y_81444 + (num(element(X_81446, 1.0)) * num(u_81449))); (t204552 + (num(element(Y_81447, 1.0)) * num(v_81450))); }); put(l_81440, Value(t204555), Value(t204554)); t204554; }); });
(void)({ double t204559 = ({ const double t204557 = num(j_81448); j_81448 = Value((t204557 + 1.0)); t204557; }); ({ const double t204558 = ({ double t204556 = (z_81445 + (num(element(X_81446, 2.0)) * num(u_81449))); (t204556 + (num(element(Y_81447, 2.0)) * num(v_81450))); }); put(l_81440, Value(t204559), Value(t204558)); t204558; }); });
(void)({ const Value t204561 = u_81449; put(l_81440, Value(({ const double t204560 = num(j_81448); j_81448 = Value((t204560 + 1.0)); t204560; })), t204561); t204561; });
(void)({ const Value t204563 = v_81450; put(l_81440, Value(({ const double t204562 = num(j_81448); j_81448 = Value((t204562 + 1.0)); t204562; })), t204563); t204563; });
(void)({ double t204566 = ({ const double t204564 = num(j_81448); j_81448 = Value((t204564 + 1.0)); t204564; }); ({ const Value t204565 = element(c2_81437, 0.0); put(l_81440, Value(t204566), t204565); t204565; }); });
(void)({ double t204569 = ({ const double t204567 = num(j_81448); j_81448 = Value((t204567 + 1.0)); t204567; }); ({ const Value t204568 = element(c2_81437, 1.0); put(l_81440, Value(t204569), t204568); t204568; }); });
(void)({ double t204572 = ({ const double t204570 = num(j_81448); j_81448 = Value((t204570 + 1.0)); t204570; }); ({ const Value t204571 = element(c2_81437, 2.0); put(l_81440, Value(t204572), t204571); t204571; }); });
(void)({ const Value t204574 = a2_81438; put(l_81440, Value(({ const double t204573 = num(j_81448); j_81448 = Value((t204573 + 1.0)); t204573; })), t204574); t204574; });
}
}
(void)({ const Value t204575 = j_81448; set(self, NM(3069), t204575, SITE(127053)); t204575; });
return undefined;
}
// on 122892
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value p_81960 = c[0]; Value v_81961 = c[1]; 
(void)f4117(p_81960, 0.0, 0.0, 4.7, ({ Value t206025 = get(v_81961, NM(867), SITE(128405)); (num(t206025) / num(get(v_81961, NM(2924), SITE(128406)))); }), TX(252), TX(5439));
(void)({ const Value t206026 = p_81960; ({ const Value t206027[] = {get(v_81961, NM(867), SITE(128407)), Value(0.0), Value(0.1), Value(2.1), TX(252)}; invoke(t206026, NM(2380), SITE(128408), t206027, uint32_t(5)); }); });
(void)({ const Value t206028 = p_81960; ({ const Value t206029[] = {get(G.U_107, NM(86), SITE(128409)), Value(0.0), Value(2.6), Value(1.05), TX(12666)}; invoke(t206028, NM(3037), SITE(128410), t206029, uint32_t(5)); }); });
return undefined;
}
// function 123577
Value w13956(const Call& c) { (void)c;   const Value v_82330 = c.fn->held_()[0];  Value q2_82333 = c[0]; 
return Value(equal(element(q2_82333, 0.0), v_82330));
}
// function 123583
Value w13958(const Call& c) { (void)c;   const Value e_82342 = c.fn->held_()[0]; const double wd_82340 = num(c.fn->held_()[1]); const double h4_82325 = num(c.fn->held_()[2]);  Value o_82343 = c[0]; 
return Value((({ double t206808 = std::fabs(({ Value t206807 = element(o_82343, 1.0); (num(t206807) - num(element(e_82342, 1.0))); })); (t206808 > ((num(add(element(o_82343, 3.0), Value(wd_82340))) / 2.0) + (h4_82325 * 0.42))); }) || (std::fabs(({ Value t206809 = element(o_82343, 2.0); (num(t206809) - num(element(e_82342, 2.0))); })) > (h4_82325 * 1.14))));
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
// door 124507
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82771 = c[0]; 
(void)({ const Value t208146 = D9_82771; ({ const Value t208147[] = {TX(12835), Value(0.3), G.STITCH_3652, Value(0.75)}; invoke(t208146, NM(156), SITE(129932), t208147, uint32_t(4)); }); });
(void)({ const Value t208148 = D9_82771; ({ const Value t208149[] = {TX(12836), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t208148, NM(154), SITE(129933), t208149, uint32_t(2)); }); });
(void)({ const Value t208150 = D9_82771; ({ const Value t208151[] = {TX(12836), Value(0.4), TX(1408), Value(0.7)}; invoke(t208150, NM(306), SITE(129934), t208151, uint32_t(4)); }); });
(void)({ const Value t208152 = D9_82771; ({ const Value t208153[] = {TX(12837), Value(0.3), G.STITCH_3652, Value(0.6)}; invoke(t208152, NM(156), SITE(129935), t208153, uint32_t(4)); }); });
(void)({ const Value t208154 = D9_82771; ({ const Value t208155[] = {({ const Value t208156 = D9_82771; ({ const Value t208157[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t208156, NM(204), SITE(129936), t208157, uint32_t(5)); }); }), TX(1408)}; invoke(t208154, NM(154), SITE(129937), t208155, uint32_t(2)); }); });
(void)({ const Value t208158 = D9_82771; ({ const Value t208159[] = {TX(12838), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208158, NM(192), SITE(129938), t208159, uint32_t(3)); }); });
(void)({ const Value t208160 = D9_82771; ({ const Value t208161[] = {TX(12839), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t208160, NM(154), SITE(129939), t208161, uint32_t(4)); }); });
(void)({ const Value t208162 = D9_82771; ({ const Value t208163[] = {TX(12840), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t208162, NM(156), SITE(129940), t208163, uint32_t(5)); }); });
return undefined;
}
// door 125023
Value w14088(const Call& c) { (void)c;     Value D9_82877 = c[0]; 
(void)({ const Value t208794 = D9_82877; ({ const Value t208795[] = {TX(12747), Value(0.4), TX(1408), Value(0.7)}; invoke(t208794, NM(156), SITE(130242), t208795, uint32_t(4)); }); });
Value I2_82878 = TX(12926);
(void)({ const Value t208796 = D9_82877; ({ const Value t208797[] = {I2_82878, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t208796, NM(154), SITE(130243), t208797, uint32_t(2)); }); });
(void)({ const Value t208798 = D9_82877; ({ const Value t208799[] = {I2_82878, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t208798, NM(192), SITE(130244), t208799, uint32_t(2)); }); });
(void)({ const Value t208800 = D9_82877; ({ const Value t208801[] = {I2_82878, Value(0.35), TX(1408), Value(0.6)}; invoke(t208800, NM(306), SITE(130245), t208801, uint32_t(4)); }); });
(void)({ const Value t208802 = D9_82877; ({ const Value t208803[] = {({ const Value t208804 = D9_82877; ({ const Value t208805[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t208804, NM(204), SITE(130246), t208805, uint32_t(5)); }); }), TX(1408)}; invoke(t208802, NM(154), SITE(130247), t208803, uint32_t(2)); }); });
(void)({ const Value t208806 = D9_82877; ({ const Value t208807[] = {({ const Value t208808 = D9_82877; ({ const Value t208809[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t208808, NM(204), SITE(130248), t208809, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t208806, NM(154), SITE(130249), t208807, uint32_t(4)); }); });
(void)({ const Value t208810 = D9_82877; ({ const Value t208811[] = {TX(12927), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t208810, NM(154), SITE(130250), t208811, uint32_t(4)); }); });
(void)({ const Value t208812 = D9_82877; ({ const Value t208813[] = {TX(12928), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t208812, NM(156), SITE(130251), t208813, uint32_t(5)); }); });
(void)({ const Value t208814 = D9_82877; ({ const Value t208815[] = {TX(12929), TX(1408), Value(0.9), Value(5.6)}; invoke(t208814, NM(154), SITE(130252), t208815, uint32_t(4)); }); });
(void)({ const Value t208816 = D9_82877; ({ const Value t208817[] = {({ const Value t208818 = D9_82877; ({ const Value t208819[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208818, NM(40), SITE(130253), t208819, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208816, NM(154), SITE(130254), t208817, uint32_t(2)); }); });
(void)({ const Value t208820 = D9_82877; ({ const Value t208821[] = {({ const Value t208822 = D9_82877; ({ const Value t208823[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208822, NM(40), SITE(130255), t208823, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208820, NM(306), SITE(130256), t208821, uint32_t(4)); }); });
{ double k_82879 = (-3.0);
for (; (k_82879 < 4.0); (k_82879 = (k_82879 + 1.0))) {
(void)({ const Value t208825 = D9_82877; ({ const Value t208826[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_82879 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_82879 * 1.3)))})}), Value(0.3), TX(2318), Value(0.35)}; invoke(t208825, NM(156), SITE(130257), t208826, uint32_t(4)); }); });
} }
return undefined;
}
// out7 125555
Value f14133(Value v_83023, Value L2_83005) { 
return ({ const Value t209446 = L2_83005; ({ const Value t209447[] = {v_83023}; invoke(t209446, NM(229), SITE(130617), t209447, uint32_t(1)); }); });
}
Value w14133(const Call& c) { (void)c; const Value L2_83005 = c.fn->held_()[0]; return Value(f14133(c[0], L2_83005)); }
// ease6 125690
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value x_83088 = c[0]; Value a2_83089 = c[1]; Value b_83090 = c[2]; 
(void)(x_83088 = ({ const Value t209631[] = {Value(({ double t209632 = (num(x_83088) - num(a2_83089)); (t209632 / (num(b_83090) - num(a2_83089))); }))}; call(G.clamp13_3681, undefined, t209631, uint32_t(1)); }));
return Value(({ double t209634 = ({ Value t209633 = x_83088; (num(t209633) * num(x_83088)); }); (t209634 * (3.0 - (2.0 * num(x_83088)))); }));
}
// hoistHook 126051
Value w14211(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_3733;
}
// blend 127995
Value w14457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_83962 = c[0]; 
(void)(f3_83962 = ({ const Value t211785[] = {f3_83962}; call(G.ease9_3812, undefined, t211785, uint32_t(1)); }));
Value s2_83963 = get(self, NM(81), SITE(132082)); Value o_83964 = get(self, NM(80), SITE(132083)); Value n3_83965 = get(self, NM(86), SITE(132084));
if (less(f3_83962, Value(1.0), 3)) {
(void)({ const Value t211786 = s2_83963; ({ const Value t211787[] = {n3_83965}; invoke(t211786, NM(150), SITE(132085), t211787, uint32_t(1)); }); });
} else {
{
{ double i_83966 = 0.0;
for (; ({ double t211789 = i_83966; (t211789 < G.N7_3842); }); (i_83966 = (i_83966 + 1.0))) {
(void)({ double t211794 = i_83966; ({ const Value t211793 = ({ Value t211792 = element(o_83964, i_83966); add(t211792, Value(({ double t211791 = ({ Value t211790 = element(n3_83965, i_83966); (num(t211790) - num(element(o_83964, i_83966))); }); (t211791 * num(f3_83962)); }))); }); put(s2_83963, Value(t211794), t211793); t211793; }); });
} }
(void)({ double t211796 = G.N7_3842; ({ const Value t211795 = (less(f3_83962, Value(0.5), 1) ? element(n3_83965, G.N7_3842) : Value(0.0)); put(s2_83963, Value(t211796), t211795); t211795; }); });
}
}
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
// spraying 129071
Value w14527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84375 = c[0]; Value dt_84376 = c[1]; 
Value e_84377 = ({ Value t213325 = get(self, NM(297), SITE(133310)); add(t213325, get(get(self, NM(99), SITE(133311)), NM(1805), SITE(133312))); }); double d_84378 = ((std::cos(num(get(a2_84375, NM(613), SITE(133313)))) < 0.0) ? (-1.0) : 1.0); Value from3_84379 = add(get(a2_84375, NM(0), SITE(133314)), Value((d_84378 * 0.62)));
if ((less(get(a2_84375, NM(93), SITE(133315)), Value(0.4), 2) || less(get(a2_84375, NM(93), SITE(133316)), Value(7.0), 3))) {
return undefined;
}
double high4_84380 = (equal(get(self, NM(9), SITE(133320)), TX(7982)) ? 1.5 : (0.8 - (truthy(get(self, NM(2003), SITE(133319))) ? (num(get(get(self, NM(2003), SITE(133317)), NM(2693), SITE(133318))) * 0.5) : 0.0))); double to_84381 = ((d_84378 > 0.0) ? Jmax(num(add(from3_84379, Value(0.45))), num(e_84377)) : Jmin((num(from3_84379) - 0.45), num(e_84377)));
(void)({ const Value t213326 = listed({from3_84379, Value(1.12), Value(to_84381), Value(high4_84380)}); set(self, NM(1377), t213326, SITE(133321)); t213326; });
{ Value n3_84382 = ({ const Value t213328 = self; ({ const Value t213329[] = {Value(4.0), Value(34.0), dt_84376}; invoke(t213328, NM(2598), SITE(133322), t213329, uint32_t(3)); }); });
for (; truthy(({ const double t213330 = num(n3_84382); n3_84382 = Value((t213330 - 1.0)); t213330; })); ) {
{
Value f3_84383 = (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3051, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t213331 = self; ({ const Value t213332[] = {Value(6.0), ({ Value t213334 = ({ const Value t213333[] = {from3_84379, Value(to_84381), f3_84383}; call(G.mix13_3811, undefined, t213333, uint32_t(3)); }); add(t213334, Value(((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_84383)))); }), ({ Value t213336 = ({ const Value t213335[] = {Value(1.12), Value(high4_84380), f3_84383}; call(G.mix13_3811, undefined, t213335, uint32_t(3)); }); add(t213336, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t213338 = (d_84378 * num(({ const Value t213337[] = {Value(0.2), Value(1.5)}; call(G.between3_3053, undefined, t213337, uint32_t(2)); }))); (t213338 * (1.3 - (num(f3_84383) * 0.5))); })), ({ const Value t213339[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3053, undefined, t213339, uint32_t(2)); }), ({ const Value t213340[] = {Value(0.9), Value(2.2)}; call(G.between3_3053, undefined, t213340, uint32_t(2)); }), ({ const Value t213341[] = {Value(0.35), ({ const Value t213342[] = {Value(0.7), Value(1.3)}; call(G.between3_3053, undefined, t213342, uint32_t(2)); }), f3_84383}; call(G.mix13_3811, undefined, t213341, uint32_t(3)); })}; invoke(t213331, NM(762), SITE(133323), t213332, uint32_t(7)); }); });
}
} }
(void)({ const double t213344 = Jmin(1.0, num(({ Value t213343 = get(self, NM(3192), SITE(133324)); add(t213343, Value((num(dt_84376) / 5.5))); }))); set(self, NM(3192), Value(t213344), SITE(133325)); t213344; });
(void)({ const double t213345 = 1.0; set(self, NM(2106), Value(t213345), SITE(133326)); t213345; });
return undefined;
}
// swapped 129459
Value w14541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84532 = c[0]; Value n3_84533 = c[1]; Value ox_84534 = c[2]; Value y_84535 = c[3]; Value k_84536 = c[4]; Value o_84537 = c[5]; 
if (!truthy(G.WRECKS_3886)) {
{
(void)(G.WRECKS_3886 = Value(1.0));
(void)({ const Value t213831 = ({ const Value t213829 = global(NM(1742), SITE(133817)); ({ const Value t213830[] = {G.shopwrecks_exports_3698}; invoke(t213829, NM(1743), SITE(133818), t213830, uint32_t(1)); }); }); ({ const Value t213832[] = {Value(function(w14542, "", 1, {}, 2))}; invoke(t213831, NM(1224), SITE(133819), t213832, uint32_t(1)); }); });
}
}
if (!truthy(get(G.WRECKS_3886, NM(1747), SITE(133820)))) {
return undefined;
}
Value g_84538 = get(self, NM(2927), SITE(133821));
(void)({ const Value t213835 = ({ const Value t213833 = G.WRECKS_3886; ({ const Value t213834[] = {x_84532, k_84536}; invoke(t213833, NM(1745), SITE(133822), t213834, uint32_t(2)); }); }); ({ const Value t213836[] = {ox_84534, y_84535, Value(function(w14543, "", 1, {n3_84533, g_84538, o_84537, self}, 2))}; invoke(t213835, NM(6), SITE(133823), t213836, uint32_t(3)); }); });
return undefined;
}
// shape10 131068
Value w14657(const Call& c) { (void)c;     Value i_85437 = c[0]; 
return i_85437;
}
// function 131515
Value w14695(const Call& c) { (void)c;     Value c2_85645 = c[0]; 
return Value(equal(get(get(c2_85645, NM(1175), SITE(136705)), NM(3288), SITE(136706)), Value(5.0)));
}
// constructor 131713
Value w14736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85699 = c[0]; Value app_85700 = c[1]; 
(void)({ const Value t217000 = el2_85699; set(self, NM(290), t217000, SITE(136846)); t217000; });
(void)({ const Value t217001 = app_85700; set(self, NM(3283), t217001, SITE(136847)); t217001; });
(void)({ const Value t217002 = TX(13328); set(el2_85699, NM(2214), t217002, SITE(136848)); t217002; });
(void)({ const Value t217003 = get(el2_85699, NM(3296), SITE(136849)); set(self, NM(83), t217003, SITE(136850)); t217003; });
(void)({ const Value t217004 = get(el2_85699, NM(2226), SITE(136851)); set(self, NM(204), t217004, SITE(136852)); t217004; });
(void)({ Value t217006 = get(self, NM(83), SITE(136853)); ({ const Value t217005 = Value(function(w14737, "", 1, {app_85700, self}, 2)); set(t217006, NM(3297), t217005, SITE(136854)); t217005; }); });
(void)({ const Value t217007 = self; invoke(t217007, NM(3298), SITE(136855), nullptr, uint32_t(0)); });
return self;
}
// function 131970
Value w14773(const Call& c) { (void)c;   const Value done2_85801 = c.fn->held_()[0];   
return ({ const Value t217379[] = {Value(true)}; call(done2_85801, undefined, t217379, uint32_t(1)); });
}
// function 133289
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value e_86254 = c[0]; 
return Value(({ double t219427 = (({ Value t219424 = ({ const Value t219421[] = {e_86254, TX(1766), TX(791), TX(13499)}; call(G.at9_3975, undefined, t219421, uint32_t(4)); }); (num(t219424) * num(({ Value t219423 = ({ double t219422 = (0.7 * num(get(e_86254, NM(223), SITE(139094)))); add(Value(t219422), get(e_86254, NM(3415), SITE(139095))); }); add(t219423, Value((0.25 * num(get(e_86254, NM(292), SITE(139096)))))); }))); }) * 0.7); (t219427 * num(add(({ const Value t219425 = e_86254; ({ const Value t219426[] = {Value(50.0), Value(310.0)}; invoke(t219425, NM(368), SITE(139097), t219426, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 133373
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value e_86331 = c[0]; 
return Value(({ double t219932 = ({ Value t219929 = ({ Value t219926 = ({ const Value t219923[] = {e_86331, TX(2212)}; call(G.at9_3975, undefined, t219923, uint32_t(2)); }); add(t219926, Value(({ Value t219925 = get(e_86331, NM(1582), SITE(139335)); (num(t219925) * num(({ const Value t219924[] = {e_86331, TX(1879)}; call(G.at9_3975, undefined, t219924, uint32_t(2)); }))); }))); }); (num(t219929) * num(({ Value t219928 = ({ Value t219927 = get(e_86331, NM(223), SITE(139336)); add(t219927, get(e_86331, NM(3415), SITE(139337))); }); add(t219928, get(e_86331, NM(3414), SITE(139338))); }))); }); (t219932 * num(({ const Value t219930 = e_86331; ({ const Value t219931[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t219930, NM(368), SITE(139339), t219931, uint32_t(3)); }); }))); }));
}
// function 133383
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value e_86340 = c[0]; 
return Value((({ Value t219999 = ({ Value t219997 = ({ const Value t219993 = e_86340; ({ const Value t219994[] = {Value(700.0)}; invoke(t219993, NM(173), SITE(139363), t219994, uint32_t(1)); }); }); add(t219997, Value((0.4 * num(({ const Value t219995 = e_86340; ({ const Value t219996[] = {TX(97)}; invoke(t219995, NM(6), SITE(139364), t219996, uint32_t(1)); }); }))))); }); (num(t219999) * num(({ const Value t219998[] = {e_86340, Value(1.4), Value(3.0)}; call(G.airy_3980, undefined, t219998, uint32_t(3)); }))); }) * 0.5));
}
// function 133416
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value e_86372 = c[0]; 
return Value((({ Value t220284 = ({ const Value t220283[] = {e_86372, TX(148), TX(13489), TX(6068), TX(13546), TX(1618), TX(1942), TX(13527), TX(13514)}; call(G.at9_3975, undefined, t220283, uint32_t(9)); }); (num(t220284) * (equal(get(e_86372, NM(348), SITE(139480)), TX(13514)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 133439
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value e_86395 = c[0]; 
return Value(({ double t220429 = ({ double t220426 = ({ Value t220424 = ({ const Value t220421[] = {e_86395, TX(1729), TX(6502)}; call(G.at9_3975, undefined, t220421, uint32_t(3)); }); (num(t220424) * num(({ const Value t220422 = e_86395; ({ const Value t220423[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t220422, NM(368), SITE(139558), t220423, uint32_t(3)); }); }))); }); (t220426 * num(({ const Value t220425[] = {get(e_86395, NM(70), SITE(139559)), Value(23.0), Value(27.0)}; call(G.up3_3973, undefined, t220425, uint32_t(3)); }))); }); (t220429 * num(({ const Value t220427 = e_86395; ({ const Value t220428[] = {Value(16.0), Value(28.0)}; invoke(t220427, NM(350), SITE(139560), t220428, uint32_t(2)); }); }))); }));
}
// function 133488
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value e_86432 = c[0]; 
return ({ const Value t220499 = ({ const Value t220498[] = {Value(18.0), Value(22.0)}; call(G.run6_3992, undefined, t220498, uint32_t(2)); }); ({ const Value t220500[] = {e_86432}; call(t220499, undefined, t220500, uint32_t(1)); }); });
}
// function 133545
Value w15134(const Call& c) { (void)c;     Value e_86449 = c[0]; 
return Value((({ double t220580 = ({ Value t220577 = ({ const Value t220573 = e_86449; ({ const Value t220574[] = {TX(1708), TX(13486)}; invoke(t220573, NM(6), SITE(139626), t220574, uint32_t(2)); }); }); (num(t220577) * num(({ const Value t220575 = e_86449; ({ const Value t220576[] = {Value((-2.0)), Value(3.0)}; invoke(t220575, NM(350), SITE(139627), t220576, uint32_t(2)); }); }))); }); (t220580 * num(({ const Value t220578 = e_86449; ({ const Value t220579[] = {Value(78.0), Value(265.0)}; invoke(t220578, NM(368), SITE(139628), t220579, uint32_t(2)); }); }))); }) * 0.7));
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
// hum 134831
Value w15407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87112 = c[0]; Value t223527 = c[1]; if (t223527.undef()) t223527 = Value((-44.0)); Value dB_87113 = t223527; Value t223528 = c[2]; if (t223528.undef()) t223528 = Value(3600.0); Value top2_87114 = t223528; 
if ((!truthy(get(self, NM(90), SITE(142026))) || !truthy(get(self, NM(2188), SITE(142027))))) {
return null;
}
if (!truthy(get(self, NM(1765), SITE(142028)))) {
{
if (!truthy(get(self, NM(1854), SITE(142029)))) {
(void)({ const Value t223529 = self; ({ const Value t223530[] = {({ const Value t223531 = get(self, NM(62), SITE(142030)); !t223531.none() ? t223531 : TX(12); })}; invoke(t223529, NM(539), SITE(142031), t223530, uint32_t(1)); }); });
}
return null;
}
}
Value l_87115 = ({ const Value t223532 = self; ({ const Value t223533[] = {k_87112}; invoke(t223532, NM(872), SITE(142032), t223533, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_87115, SITE(142033))) || !truthy(({ const Value t223534 = self; invoke(t223534, NM(757), SITE(142034), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_87116 = get(self, NM(3375), SITE(142035)); Value b_87117 = Value(object());
(void)({ const Value t223537 = ({ const Value t223535 = self; ({ const Value t223536[] = {element(l_87115, 0.0)}; invoke(t223535, NM(3398), SITE(142036), t223536, uint32_t(1)); }); }); ({ const Value t223538[] = {Value(function(w15408, "", 1, {b_87117, c2_87116, l_87115, top2_87114, dB_87113, self}, 2))}; invoke(t223537, NM(1224), SITE(142037), t223538, uint32_t(1)); }); });
return Value(function(w15410, "", 0, {b_87117, self}, 2));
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
// filter 135347
Value f15457(Value type_87353, double f3_87354, Value c2_87322) { 
Value q2_87355 = ({ const Value t224332 = c2_87322; invoke(t224332, NM(3395), SITE(142805), nullptr, uint32_t(0)); });
(void)({ const Value t224333 = type_87353; set(q2_87355, NM(67), t224333, SITE(142806)); t224333; });
(void)({ const double t224334 = f3_87354; set(get(q2_87355, NM(3396), SITE(142807)), NM(470), Value(t224334), SITE(142808)); t224334; });
(void)({ const double t224335 = (-6.0); set(get(q2_87355, NM(1121), SITE(142809)), NM(470), Value(t224335), SITE(142810)); t224335; });
return q2_87355;
}
// function 136791
Value w15608(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const double a2_87987 = num(c.fn->held_()[1]); const Value k_87976 = c.fn->held_()[2]; const double y_87988 = num(c.fn->held_()[3]); const double b_87989 = num(c.fn->held_()[4]); const double shake_87983 = num(c.fn->held_()[5]);   
(void)({ const Value t226214 = x_87974; invoke(t226214, NM(132), SITE(144482), nullptr, uint32_t(0)); });
(void)({ const Value t226215 = x_87974; ({ const Value t226216[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value(y_87988)}; invoke(t226215, NM(139), SITE(144483), t226216, uint32_t(2)); }); });
(void)({ const Value t226217 = x_87974; ({ const Value t226218[] = {Value((b_87989 + (0.1 * num(k_87976)))), Value(((y_87988 + (0.1 * num(k_87976))) + shake_87983)), Value(b_87989), Value((y_87988 - (0.1 * num(k_87976)))), Value(b_87989), Value((y_87988 - (0.75 * num(k_87976))))}; invoke(t226217, NM(334), SITE(144484), t226218, uint32_t(6)); }); });
(void)({ const Value t226219 = x_87974; ({ const Value t226220[] = {Value((b_87989 + (shake_87983 * 0.4))), Value((-9.0))}; invoke(t226219, NM(138), SITE(144485), t226220, uint32_t(2)); }); });
return undefined;
}
// fades 137525
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value len_88411 = c[0]; Value wide3_88412 = c[1]; Value high4_88413 = c[2]; Value t227285 = c[3]; if (t227285.undef()) t227285 = Value(G.WALL5_4071); Value wall4_88414 = t227285; 
return Value((13.8 / ({ double t227289 = ({ double t227288 = ((({ double t227286 = G.C2_4070; (t227286 * (-std::log((1.0 - num(wall4_88414))))); }) * 2.0) / M_PI); (t227288 * ({ double t227287 = (1.0 / num(wide3_88412)); (t227287 + (1.0 / num(high4_88413))); })); }); (t227289 + (G.SPREAD_4072 * Jpow((M_PI / Jmax(20.0, num(len_88411))), 2.0))); })));
}
// constructor 137683
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227471 = false; set(self, NM(171), Value(t227471), SITE(145639)); t227471; });
(void)({ const double t227472 = 0.0; set(self, NM(169), Value(t227472), SITE(145640)); t227472; });
(void)({ const Value t227473 = null; set(self, NM(1205), t227473, SITE(145641)); t227473; });
(void)({ const double t227474 = 0.0; set(self, NM(2379), Value(t227474), SITE(145642)); t227474; });
(void)({ const double t227475 = 0.0; set(self, NM(822), Value(t227475), SITE(145643)); t227475; });
(void)({ const double t227476 = 0.0; set(self, NM(93), Value(t227476), SITE(145644)); t227476; });
return self;
}
// canHave 139667
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value i_88992 = c[0]; 
return ({ const Value t229225 = ({ const Value t229223 = global(NM(2), SITE(147614)); ({ const Value t229224[] = {G.FAULTS_4159}; invoke(t229223, NM(415), SITE(147615), t229224, uint32_t(1)); }); }); ({ const Value t229226[] = {Value(function(w15853, "", 1, {i_88992}, 2))}; invoke(t229225, NM(4), SITE(147616), t229226, uint32_t(1)); }); });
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
// net3 141293
Value w16141(const Call& c) { (void)c;     Value v_89529 = c[0]; 
return (less(v_89529, Value(0.0), 0) ? made(SHAPE(2243), {Value((-num(v_89529))), Value(true)}) : made(SHAPE(2244), {v_89529}));
}
// weekly 141294
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value l_89530 = c[0]; 
return ({ const Value t230847 = get(l_89530, NM(1789), SITE(148859)); truthy(t230847) ? t230847 : ({ const Value t230846[] = {Value(Jround((num(get(l_89530, NM(1205), SITE(148860))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp28_4128, undefined, t230846, uint32_t(3)); }); });
}
// function 142382
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89706 = c[0]; 
return ({ const Value t231423[] = {q2_89706}; call(G.sec4_4134, undefined, t231423, uint32_t(1)); });
}
// function 142446
Value w16278(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1];  Value m3_89808 = c[0]; 
return ({ const Value t231933 = listed({TX(2701), TX(2705), TX(2707)}); ({ const Value t231934[] = {Value(function(w16279, "", 1, {s2_89764, c2_89767, m3_89808}, 2))}; invoke(t231933, NM(41), SITE(150009), t231934, uint32_t(1)); }); });
}
// function 142519
Value w16329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232217 = self; invoke(t232217, NM(2270), SITE(150315), nullptr, uint32_t(0)); });
}
// function 143384
Value w16406(const Call& c) { (void)c;     Value c2_90080 = c[0]; 
return ({ const Value t232754 = c2_90080; ({ const Value t232755[] = {TX(3500), Value(function(w16407, "", 1, {c2_90080}, 2))}; invoke(t232754, NM(2073), SITE(151040), t232755, uint32_t(2)); }); });
}
// function 143393
Value w16414(const Call& c) { (void)c;     Value c2_90090 = c[0]; 
if (equal(get(get(c2_90090, NM(81), SITE(151064)), NM(2028), SITE(151065)), TX(3526))) {
return undefined;
}
(void)({ const Value t232775 = c2_90090; ({ const Value t232776[] = {TX(3505), Value(function(w16415, "", 1, {c2_90090}, 2))}; invoke(t232775, NM(2073), SITE(151066), t232776, uint32_t(2)); }); });
return undefined;
}
// function 143845
Value w16467(const Call& c) { (void)c;   const Value c2_90265 = c.fn->held_()[0];  Value p_90272 = c[0]; 
return ({ const Value t233255 = p_90272; ({ const Value t233256[] = {add(TX(14586), get(get(c2_90265, NM(81), SITE(151524)), NM(3657), SITE(151525))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_90265, NM(2067), SITE(151526)), NM(107), SITE(151527))))), TX(3621)}; invoke(t233255, NM(93), SITE(151528), t233256, uint32_t(5)); }); });
}
// function 143893
Value w16481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90289 = c.fn->held_()[0];  Value p2_90291 = c[0]; 
return ({ const Value t233320[] = {p2_90291, made(SHAPE(2331), {get(c2_90289, NM(93), SITE(151600)), get(get(c2_90289, NM(81), SITE(151601)), NM(2127), SITE(151602))})}; call(G.plant3_3761, undefined, t233320, uint32_t(2)); });
}
// under 144068
Value w16542(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4452;
}
// function 144824
Value w16608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90561 = c.fn->held_()[0];  Value m3_90562 = c[0]; Value n3_90563 = c[1]; 
Value o_90564 = ({ const Value t233984 = ({ Value t233983 = get(c2_90561, NM(81), SITE(152043)); element(t233983, add(TX(1318), n3_90563)); }); !t233984.none() ? t233984 : Value(1.0); }); double a2_90565 = ({ double t233989 = (0.012 * std::sin(({ double t233985 = (num(get(c2_90561, NM(93), SITE(152044))) * 0.9); (t233985 + (num(n3_90563) * 2.0)); }))); (t233989 + (({ Value t233988 = ({ const Value t233987 = ({ Value t233986 = get(c2_90561, NM(81), SITE(152045)); element(t233986, add(TX(2796), n3_90563)); }); truthy(t233987) ? t233987 : Value(0.0); }); (num(t233988) * std::sin((num(get(c2_90561, NM(93), SITE(152046))) * 5.0))); }) * 0.3)); });
(void)({ const Value t233990 = get(c2_90561, NM(571), SITE(152047)); ({ const Value t233991[] = {({ const Value t233992 = c2_90561; ({ const Value t233993[] = {m3_90562}; invoke(t233992, NM(76), SITE(152048), t233993, uint32_t(1)); }); }), Value(({ Value t233995 = get(get(c2_90561, NM(2067), SITE(152049)), NM(799), SITE(152050)); (num(t233995) - ({ double t233994 = (G.HIGH5_4430 - 0.1); (t233994 * num(get(get(c2_90561, NM(2067), SITE(152051)), NM(107), SITE(152052)))); })); })), Value(function(w16609, "", 1, {o_90564, Value(a2_90565)}, 2))}; invoke(t233990, NM(6), SITE(152053), t233991, uint32_t(3)); }); });
return undefined;
}
// function 144862
Value w16623(const Call& c) { (void)c;   const double a2_90581 = num(c.fn->held_()[0]);  Value q2_90593 = c[0]; Value r_90594 = c[1]; 
return Value(({ double t234051 = std::sin(num(add(Value(a2_90581), r_90594))); (t234051 - std::sin(num(add(Value(a2_90581), q2_90593)))); }));
}
// function 146469
Value w16856(const Call& c) { (void)c;   const double u_91081 = num(c.fn->held_()[0]);  Value p_91084 = c[0]; 
return ({ const Value t235390 = p_91084; ({ const Value t235391[] = {Value(0.0), Value(0.0), Value(function(w16857, "", 1, {Value(u_91081)}, 2))}; invoke(t235390, NM(404), SITE(153118), t235391, uint32_t(3)); }); });
}
// function 146490
Value w16863(const Call& c) { (void)c;   const Value c2_91094 = c.fn->held_()[0];  Value p_91095 = c[0]; 
(void)({ const Value t235425 = p_91095; ({ const Value t235426[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14868), Value(1.0), Value(0.02)}; invoke(t235425, NM(97), SITE(153142), t235426, uint32_t(7)); }); });
(void)({ const Value t235427 = p_91095; ({ const Value t235428[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_91094, NM(93), SITE(153143))), 8.0) < 0.14) ? TX(5803) : TX(14869)), Value(0.0)}; invoke(t235427, NM(80), SITE(153144), t235428, uint32_t(5)); }); });
return undefined;
}
// function 146719
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91198 = c[0]; 
const Value t235719 = c2_91198; needObject(t235719); Value P14_91199 = get(t235719, NM(601), SITE(153378)); Value w_91200 = ({ const Value t235720[] = {TX(2701), get(P14_91199, NM(420), SITE(153379))}; construct(G.Way2_4405, t235720, uint32_t(2)); }); double x_91201 = (num(get(P14_91199, NM(99), SITE(153380))) - 0.7);
(void)({ const Value t235723 = ({ const Value t235721 = w_91200; ({ const Value t235722[] = {add(get(P14_91199, NM(156), SITE(153381)), Value(0.1)), Value(1.1)}; invoke(t235721, NM(886), SITE(153382), t235722, uint32_t(2)); }); }); ({ const Value t235724[] = {Value(1.0)}; invoke(t235723, NM(613), SITE(153383), t235724, uint32_t(1)); }); });
Value t0_91202 = get(w_91200, NM(93), SITE(153384));
(void)({ const Value t235741 = ({ const Value t235739 = ({ const Value t235737 = ({ const Value t235735 = ({ const Value t235733 = ({ const Value t235731 = ({ const Value t235729 = ({ const Value t235727 = ({ const Value t235725 = w_91200; ({ const Value t235726[] = {TX(907), Value(1.1)}; invoke(t235725, NM(890), SITE(153385), t235726, uint32_t(2)); }); }); ({ const Value t235728[] = {Value(x_91201), Value(1.2)}; invoke(t235727, NM(886), SITE(153386), t235728, uint32_t(2)); }); }); ({ const Value t235730[] = {Value(1.0)}; invoke(t235729, NM(613), SITE(153387), t235730, uint32_t(1)); }); }); ({ const Value t235732[] = {TX(1096), Value(1.2)}; invoke(t235731, NM(890), SITE(153388), t235732, uint32_t(2)); }); }); ({ const Value t235734[] = {TX(1040), Value(3.8), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t235733, NM(890), SITE(153389), t235734, uint32_t(3)); }); }); ({ const Value t235736[] = {TX(743), Value(1.4)}; invoke(t235735, NM(890), SITE(153390), t235736, uint32_t(2)); }); }); ({ const Value t235738[] = {TX(773), Value(2.0)}; invoke(t235737, NM(890), SITE(153391), t235738, uint32_t(2)); }); }); ({ const Value t235740[] = {get(P14_91199, NM(420), SITE(153392)), Value(1.1)}; invoke(t235739, NM(886), SITE(153393), t235740, uint32_t(2)); }); }); invoke(t235741, NM(82), SITE(153394), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91200, NM(93), SITE(153395)), Value(array()), listed({listed({add(t0_91202, Value((M_PI / 9.0))), TX(14888), Value((-5.0)), Value(0.45)})}), Value(function(w16903, "at", 1, {t0_91202, w_91200, P14_91199}, 2))});
}
// function 147084
Value w16966(const Call& c) { (void)c;   const Value c2_91341 = c.fn->held_()[0];  Value p2_91344 = c[0]; 
(void)({ const Value t236212 = p2_91344; ({ const Value t236213[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(2477), Value(0.012)}; invoke(t236212, NM(156), SITE(153664), t236213, uint32_t(3)); }); });
(void)({ const Value t236214 = p2_91344; ({ const Value t236215[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(2477)}; invoke(t236214, NM(97), SITE(153665), t236215, uint32_t(5)); }); });
(void)({ const Value t236216 = p2_91344; ({ const Value t236217[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(13162), Value(0.0)}; invoke(t236216, NM(80), SITE(153666), t236217, uint32_t(5)); }); });
(void)({ const Value t236218 = p2_91344; ({ const Value t236219[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_91341, NM(93), SITE(153667))) * 23.0)))))}; invoke(t236218, NM(280), SITE(153668), t236219, uint32_t(5)); }); });
return undefined;
}
// has 149360
Value w17246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92082 = c[0]; 
Value c2_92083 = ({ Value t237829; t237829 = element(({ const Value t237830 = get(self, NM(41), SITE(154844)); if (t237830.none()) goto L237828; get(t237830, NM(3327), SITE(154845)); }), id_92082); L237828: t237829; });
return Value((!!truthy(c2_92083) && !!truthy(({ Value t237832 = get(self, NM(3696), SITE(154846)); element(t237832, ({ const Value t237831 = element(c2_92083, 5.0); truthy(t237831) ? t237831 : Value(0.0); })); }))));
}
// back 150164
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238917 = null; set(self, NM(479), t238917, SITE(155893)); t238917; });
return undefined;
}
// due2 150226
Value w17357(const Call& c) { (void)c;      
return Value(0.0);
}
// function 150367
Value w17378(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92489 = c[0]; 
for (Walk t239497(get(G14_92437, NM(2039), SITE(156447))); t239497.next();) { Value m3_92490 = t239497.now();
(void)({ const Value t239498 = p2_92489; ({ const Value t239499[] = {m3_92490, Value(0.0), Value(function(w17379, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239498, NM(404), SITE(156448), t239499, uint32_t(3)); }); });
}
return undefined;
}
// lid5 151071
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value p_92845 = c[0]; Value h4_92846 = c[1]; 
(void)({ const Value t240287 = p_92845; ({ const Value t240288[] = {glue({TX(2295), Value(((-0.17) * num(h4_92846))), TX(15167), Value((0.2 * num(h4_92846))), TX(183), Value((0.17 * num(h4_92846))), TX(6184)}), TX(15168), G.INK16_4733, Value(0.006)}; invoke(t240287, NM(755), SITE(157220), t240288, uint32_t(4)); }); });
(void)({ const Value t240289 = p_92845; ({ const Value t240290[] = {Value(0.0), Value((0.14 * num(h4_92846))), Value((0.03 * num(h4_92846))), TX(14816), G.INK16_4733, Value(0.005)}; invoke(t240289, NM(80), SITE(157221), t240290, uint32_t(6)); }); });
return undefined;
}
// function 151786
Value w17612(const Call& c) { Globals& G = *now_; (void)c;   const Value t_93174 = c.fn->held_()[0]; const double jolt_93181 = num(c.fn->held_()[1]); const Value car3_93177 = c.fn->held_()[2]; const Value c2_93173 = c.fn->held_()[3]; const double u_93178 = num(c.fn->held_()[4]); const Value T4_93175 = c.fn->held_()[5]; const Value L2_93176 = c.fn->held_()[6];  Value p2_93182 = c[0]; 
(void)({ const Value t241139 = p2_93182; ({ const Value t241140[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t241139, NM(281), SITE(157737), t241140, uint32_t(4)); }); });
double door4_93183 = ({ Value t241143 = ({ const Value t241141[] = {t_93174, Value(3.35), Value(3.75)}; call(G.st_4762, undefined, t241141, uint32_t(3)); }); (num(t241143) - num(({ const Value t241142[] = {t_93174, Value((G.SIT2_4784 + 0.1)), Value((G.SIT2_4784 + 0.35))}; call(G.st_4762, undefined, t241142, uint32_t(3)); }))); }); bool sat_93184 = less(t_93174, Value(G.SIT2_4784), 1);
(void)({ const Value t241144[] = {p2_93182, Value(0.0), Value(0.0), Value(function(w17613, "", 2, {Value(jolt_93181), car3_93177, Value(door4_93183), Value(sat_93184), c2_93173}, 2))}; call(G.px2_4769, undefined, t241144, uint32_t(4)); });
if (((u_93178 < 1.0) || less(t_93174, Value(G.PULL_4783), 1))) {
(void)({ const Value t241145[] = {p2_93182, Value((less(t_93174, Value(0.0), 2) ? 0.0 : u_93178)), T4_93175}; call(G.cloth3_4791, undefined, t241145, uint32_t(3)); });
}
(void)({ const Value t241146[] = {p2_93182, c2_93173, Value(false)}; call(G.hens_4794, undefined, t241146, uint32_t(3)); });
if ((less(t_93174, Value(G.SIT2_4784), 0) && less(L2_93176, Value(0.01), 1))) {
{
Value m3_93190 = undefined;
if (less(t_93174, Value(2.75), 0)) {
{
double x_93191 = ((-1.36) - (0.28 * u_93178));
(void)(m3_93190 = made(SHAPE(2461), {Value(x_93191), Value(1.0), (less(t_93174, Value(G.PULL_4783), 0) ? TX(48) : TX(908)), t_93174, Value((-0.04))}));
if ((u_93178 < 0.97)) {
(void)({ Value t241147 = m3_93190; f4698(t241147, Value(((-1.1) - (0.3 * u_93178))), Value(1.04), made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ const Value t241148 = TX(743); set(m3_93190, NM(84), t241148, SITE(157738)); t241148; });
}
}
} else {
(void)(m3_93190 = ({ Value t241149 = listed({listed({Value(2.75), Value((-1.64)), TX(48)}), listed({Value(3.95), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(48), made(SHAPE(171), {Value(1.0)})})}); f4697(t_93174, TX(2783), t241149, made(SHAPE(2462), {Value((-0.06))})); }));
}
if (less(t_93174, Value(3.95), 1)) {
{
Value q2_93192 = ({ const Value t241150[] = {t_93174, Value(3.95), Value(G.SIT2_4784)}; call(G.st_4762, undefined, t241150, uint32_t(3)); });
(void)(m3_93190 = made(SHAPE(2463), {Value((1.05 + (0.2 * num(q2_93192)))), Value(((-0.06) + (0.1 * num(q2_93192)))), Value(1.0), TX(48), made(SHAPE(2464), {({ const Value t241151[] = {Value(0.9), Value(0.62), q2_93192}; call(G.mix31_4760, undefined, t241151, uint32_t(3)); }), Value((0.45 * num(q2_93192))), listed({listed({Value((0.1 + (0.2 * num(q2_93192)))), Value((0.12 * num(q2_93192)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t241152[] = {p2_93182, m3_93190, G.UNCLE_4782, T4_93175}; call(G.who3_4771, undefined, t241152, uint32_t(4)); });
}
}
if (less(L2_93176, Value(1.0), 0)) {
{
(void)({ Value t241154 = get(p2_93182, NM(0), SITE(157739)); ({ const Value t241153 = glue({TX(15284), Value((0.93 * (1.0 - num(L2_93176)))), TX(74)}); set(t241154, NM(49), t241153, SITE(157740)); t241153; }); });
(void)({ const Value t241155 = get(p2_93182, NM(0), SITE(157741)); ({ const Value t241156[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241157 = G.D1_4788; (t241157 - G.D0_4787); })), Value(({ double t241158 = G.DH_4789; (t241158 - G.FLOOR2_4790); }))}; invoke(t241155, NM(235), SITE(157742), t241156, uint32_t(4)); }); });
}
}
return undefined;
}
// shop2 152063
Value f17655(double a2_93356, double w_93357, double h4_93358, Value c2_93359, Value name_93360, Value d_93361, Value p_93352) { 
(void)({ const Value t241662 = p_93352; ({ const Value t241663[] = {Value(a2_93356), Value(0.12), Value(w_93357), Value(h4_93358), c2_93359}; invoke(t241662, NM(97), SITE(158035), t241663, uint32_t(5)); }); });
{ double y_93362 = 3.2;
for (; (y_93362 < (h4_93358 - 0.6)); (void)(y_93362 = (y_93362 + 1.5))) {
{ double q2_93363 = 0.5;
for (; (q2_93363 < (w_93357 - 0.8)); (void)(q2_93363 = (q2_93363 + 1.3))) {
{
(void)({ const Value t241666 = p_93352; ({ const Value t241667[] = {Value(((a2_93356 + q2_93363) - 0.06)), Value((y_93362 - 0.1)), Value(0.92), Value(0.08), TX(15369), Value(0.0)}; invoke(t241666, NM(97), SITE(158036), t241667, uint32_t(6)); }); });
(void)({ const Value t241668 = p_93352; ({ const Value t241669[] = {Value((a2_93356 + q2_93363)), Value(y_93362), Value(0.8), Value(1.05), TX(15223), TX(15378), Value(0.0), Value(0.03)}; invoke(t241668, NM(97), SITE(158037), t241669, uint32_t(8)); }); });
(void)({ const Value t241670 = p_93352; ({ const Value t241671[] = {listed({listed({Value(((a2_93356 + q2_93363) + 0.4)), Value(y_93362)}), listed({Value(((a2_93356 + q2_93363) + 0.4)), Value((y_93362 + 1.05))})}), TX(15361), Value(0.035)}; invoke(t241670, NM(156), SITE(158038), t241671, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t241672 = p_93352; ({ const Value t241673[] = {Value((a2_93356 + 0.25)), Value(2.35), Value((w_93357 - 0.5)), Value(0.42), d_93361}; invoke(t241672, NM(97), SITE(158039), t241673, uint32_t(5)); }); });
(void)({ const Value t241674 = p_93352; ({ const Value t241675[] = {name_93360, Value((a2_93356 + (w_93357 / 2.0))), Value(2.45), Value(0.27), TX(3708)}; invoke(t241674, NM(93), SITE(158040), t241675, uint32_t(5)); }); });
(void)({ const Value t241676 = p_93352; ({ const Value t241677[] = {Value((a2_93356 + 0.35)), Value(0.5), Value((w_93357 - 1.6)), Value(1.75), TX(15379)}; invoke(t241676, NM(97), SITE(158041), t241677, uint32_t(5)); }); });
{ double y_93364 = 0.62;
for (; (y_93364 < 2.2); (void)(y_93364 = (y_93364 + 0.13))) {
(void)({ const Value t241679 = p_93352; ({ const Value t241680[] = {listed({listed({Value((a2_93356 + 0.35)), Value(y_93364)}), listed({Value(((a2_93356 + w_93357) - 1.25)), Value(y_93364)})}), TX(15380), Value(0.016)}; invoke(t241679, NM(156), SITE(158042), t241680, uint32_t(3)); }); });
} }
(void)({ const Value t241681 = p_93352; ({ const Value t241682[] = {Value(((a2_93356 + w_93357) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15381)}; invoke(t241681, NM(97), SITE(158043), t241682, uint32_t(5)); }); });
return undefined;
}
// function 152244
Value w17678(const Call& c) { (void)c;     Value u_93446 = c[0]; 
return listed({Value(({ double t241817 = ((-0.046) + (num(u_93446) * 0.078)); (t241817 + (0.007 * std::sin((num(u_93446) * 31.0)))); })), Value(({ double t241820 = (0.0025 + ({ double t241819 = ({ double t241818 = (0.011 * (1.0 - (0.55 * num(u_93446)))); (t241818 + (less(u_93446, Value(0.16), 0) ? 0.008 : 0.0)); }); (t241819 * std::sin(((num(u_93446) * 31.0) + 1.2))); })); (t241820 + (0.004 * std::sin((num(u_93446) * 9.0)))); }))});
}
// turning 152474
Value w17704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_93505 = get(self, NM(93), SITE(158465));
return ({ const bool t242155 = (equal(get(self, NM(171), SITE(158466)), TX(2783)) && !truthy(get(self, NM(304), SITE(158467)))); !t242155 ? Value(t242155) : ({ const Value t242154 = ({ const Value t242152 = G.TRY2_4785; ({ const Value t242153[] = {Value(function(w17705, "", 1, {t_93505}, 2))}; invoke(t242152, NM(8), SITE(158468), t242153, uint32_t(1)); }); }); truthy(t242154) ? t242154 : Value(less(t_93505, Value(G.START3_4786), 3)); }); });
}
// prepare 152548
Value w17712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_93548 = c[0]; 
for (Walk t242241((truthy(all6_93548) ? listed({TX(1059), TX(644), get(get(self, NM(1094), SITE(158581)), NM(897), SITE(158582))}) : listed({TX(1059), TX(644), TX(15384), TX(2783), TX(2782), TX(2785)}))); t242241.next();) { Value k_93549 = t242241.now();
if (!truthy(element(get(self, NM(3740), SITE(158583)), k_93549))) {
{
(void)({ const Value t242242 = self; ({ const Value t242243[] = {k_93549}; invoke(t242242, NM(3750), SITE(158584), t242243, uint32_t(1)); }); });
if (!truthy(all6_93548)) {
return undefined;
}
}
}
}
return undefined;
}
// hand5 152857
Value f17733(double u_93741, double l_93742, double w_93743, Value c2_93744, double b_93745, Value p2_93733) { Globals& G = *now_; if (missing(b_93745)) b_93745 = 0.0; 
return ({ const Value t242762 = p2_93733; ({ const Value t242763[] = {listed({listed({Value(((-std::sin((u_93741 * num(G.TAU79_4813)))) * b_93745)), Value(((-std::cos((u_93741 * num(G.TAU79_4813)))) * b_93745))}), listed({Value((std::sin((u_93741 * num(G.TAU79_4813))) * l_93742)), Value((std::cos((u_93741 * num(G.TAU79_4813))) * l_93742))})}), c2_93744, Value(w_93743)}; invoke(t242762, NM(156), SITE(159092), t242763, uint32_t(3)); }); });
}
// function 152976
Value w17748(const Call& c) { (void)c;   const Value e_93831 = c.fn->held_()[0]; const Value q2_93829 = c.fn->held_()[1];  Value p_93832 = c[0]; 
return ({ const Value t242966 = p_93832; ({ const Value t242967[] = {Value((-0.078)), Value((-0.045)), Value(function(w17749, "", 1, {e_93831}, 2)), Value((0.1 - (0.05 * num(q2_93829)))), Value(0.0262)}; invoke(t242966, NM(404), SITE(159240), t242967, uint32_t(5)); }); });
}
// heapOf 153136
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value v_93969 = c[0]; 
double n3_93970 = Jmax(0.0, std::floor((num(v_93969) / G.PACK_4844)));
return made(SHAPE(2480), {Value(n3_93970), Value(Jmax(0.0, (num(v_93969) - (n3_93970 * G.PACK_4844)))), v_93969});
}
// function 154820
Value w18029(const Call& c) { (void)c;     Value p2_94827 = c[0]; 
(void)({ const Value t245387 = p2_94827; ({ const Value t245388[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(739), {Value(1.0), Value(1.0)})}; invoke(t245387, NM(898), SITE(160574), t245388, uint32_t(5)); }); });
(void)({ const Value t245389 = p2_94827; ({ const Value t245390[] = {TX(15771), Value(0.0), Value(0.36), Value(0.1), TX(2404)}; invoke(t245389, NM(93), SITE(160575), t245390, uint32_t(5)); }); });
return undefined;
}
// function 155220
Value w18101(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]);  Value p3_95001 = c[0]; 
(void)({ const Value t245966 = p3_95001; ({ const Value t245967[] = {TX(15865), Value((W6_94983 / 2.0)), Value((H5_94984 - 0.064)), Value(0.044), TX(15847)}; invoke(t245966, NM(93), SITE(160771), t245967, uint32_t(5)); }); });
(void)({ const Value t245968 = p3_95001; ({ const Value t245969[] = {Value(0.02), Value((H5_94984 - 0.078)), Value((W6_94983 - 0.04)), Value(0.002), TX(15660), Value(0.0)}; invoke(t245968, NM(97), SITE(160772), t245969, uint32_t(6)); }); });
(void)({ const Value t245970 = p3_95001; ({ const Value t245971[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15866), TX(15660), Value(0.0), Value(0.002)}; invoke(t245970, NM(97), SITE(160773), t245971, uint32_t(8)); }); });
(void)({ const Value t245972 = p3_95001; ({ const Value t245973[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15867), Value(0.0)}; invoke(t245972, NM(571), SITE(160774), t245973, uint32_t(3)); }); });
(void)({ const Value t245974 = p3_95001; ({ const Value t245975[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15868), G.INK21_4886, Value(0.0), Value(0.002)}; invoke(t245974, NM(97), SITE(160775), t245975, uint32_t(8)); }); });
(void)({ const Value t245976 = p3_95001; ({ const Value t245977[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15631), G.INK21_4886, Value(0.002)}; invoke(t245976, NM(571), SITE(160776), t245977, uint32_t(4)); }); });
(void)({ const Value t245978 = p3_95001; ({ const Value t245979[] = {TX(15869), Value(0.165), Value(0.1), Value(0.026), TX(15847)}; invoke(t245978, NM(93), SITE(160777), t245979, uint32_t(5)); }); });
(void)({ const Value t245980[] = {p3_95001, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines_4918, undefined, t245980, uint32_t(5)); });
(void)({ const Value t245981[] = {p3_95001, Value(0.335), Value((H5_94984 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines_4918, undefined, t245981, uint32_t(5)); });
return undefined;
}
// function 155974
Value w18298(const Call& c) { (void)c;   const Value main_95401 = c.fn->held_()[0];  Value c2_95411 = c[0]; 
return Value((!equal(c2_95411, main_95401) && !equal(({ Value t247471; t247471 = ({ const Value t247472 = get(c2_95411, NM(890), SITE(162372)); if (t247472.none()) goto L247470; element(t247472, 0.0); }); L247470: t247471; }), TX(14433))));
}
// live2 156740
Value w18361(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_4966, NM(2184), SITE(162774)), NM(757), SITE(162775))));
}
// function 156773
Value w18369(const Call& c) { (void)c;      
return Value(0.0);
}
// function 157236
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value l_95579 = c[0]; Value n3_95580 = c[1]; 
return glue({TX(16299), n3_95580, TX(4448), (equal(n3_95580, get(G.S36_4966, NM(395), SITE(163171))) ? TX(2241) : TX(26)), TX(15961), get(l_95579, NM(18), SITE(163172)), (truthy(({ const bool t248320 = equal(n3_95580, get(G.S36_4966, NM(395), SITE(163173))); !t248320 ? Value(t248320) : lengthOf(({ const Value t248319[] = {n3_95580, call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248319, uint32_t(2)); }), SITE(163174)); })) ? TX(16300) : TX(26)), TX(16025), get(l_95579, NM(195), SITE(163175)), TX(15978)});
}
// sky 157255
Value w18476(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_95600 = get(G.tour_5129, NM(150), SITE(163260)); bool own8_95601 = ({ Value t248391 = get(q2_95600, NM(383), SITE(163261)); equal(t248391, Value(G.MINE_1263)); });
return glue({(truthy(({ Value t248393; t248393 = get(({ const Value t248394 = get(G.tour_5129, NM(90), SITE(163262)); if (t248394.none()) goto L248392; get(t248394, NM(62), SITE(163263)); }), NM(1308), SITE(163264)); L248392: t248393; })) ? TX(16348) : TX(26)), ({ const Value t248395[] = {TX(16318), TX(16319), G.HOURS2_4093, get(q2_95600, NM(68), SITE(163265)), TX(16349)}; call(G.ask_5098, undefined, t248395, uint32_t(5)); }), (looseEqual(get(G.tour_5129, NM(68), SITE(163268)), null) ? TX(26) : ({ const Value t248396[] = {TX(16350), TX(16351), Value(num(({ const Value t248397 = Value(Jmod(num(get(G.tour_5129, NM(68), SITE(163266))), 24.0)); ({ const Value t248398[] = {Value(1.0)}; invoke(t248397, NM(145), SITE(163267), t248398, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5101, undefined, t248396, uint32_t(4)); })), ({ const Value t248399[] = {TX(16352), TX(16353), G.PACES_4094, get(q2_95600, NM(455), SITE(163269))}; call(G.ask_5098, undefined, t248399, uint32_t(4)); }), ({ const Value t248400[] = {TX(16320), TX(16321), G.SKIES2_4095, get(q2_95600, NM(383), SITE(163270)), ({ const Value t248404 = ({ Value t248402; t248402 = ({ const Value t248403 = get(G.tour_5129, NM(2107), SITE(163271)); if (t248403.none()) goto L248401; get(t248403, NM(195), SITE(163272)); }); L248401: t248402; }); truthy(t248404) ? t248404 : TX(26); })}; call(G.ask_5098, undefined, t248400, uint32_t(5)); }), TX(16323), (own8_95601 ? glue({({ const Value t248405[] = {TX(16354), TX(16355), get(q2_95600, NM(816), SITE(163273)), Value(1.0)}; call(G.slide2_5101, undefined, t248405, uint32_t(4)); }), ({ const Value t248406[] = {TX(16356), TX(16357), get(q2_95600, NM(69), SITE(163274)), Value(1.0), TX(16358)}; call(G.slide2_5101, undefined, t248406, uint32_t(5)); }), ({ const Value t248407[] = {TX(16359), TX(16360), get(q2_95600, NM(1154), SITE(163275)), Value(1.0)}; call(G.slide2_5101, undefined, t248407, uint32_t(4)); }), ({ const Value t248408[] = {TX(16361), TX(16261), get(q2_95600, NM(237), SITE(163276)), Value(1.0)}; call(G.slide2_5101, undefined, t248408, uint32_t(4)); }), ({ const Value t248409[] = {TX(16362), TX(16363), get(q2_95600, NM(1187), SITE(163277)), Value(1.0)}; call(G.slide2_5101, undefined, t248409, uint32_t(4)); })}) : TX(16364)), TX(16323), ({ const Value t248410[] = {TX(16365), TX(16366), ({ const Value t248411 = G.KINDS__1265; ({ const Value t248412[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t248411, NM(41), SITE(163278), t248412, uint32_t(1)); }); }), get(q2_95600, NM(287), SITE(163279)), TX(16367)}; call(G.ask_5098, undefined, t248410, uint32_t(5)); }), ({ const Value t248413[] = {TX(16368), TX(16369), G.SEASONS_4096, get(q2_95600, NM(1309), SITE(163280)), TX(16370)}; call(G.ask_5098, undefined, t248413, uint32_t(5)); })});
}
// anim 157792
Value w18588(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4966, NM(1003), SITE(163805)), NM(2230), SITE(163806));
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w59, "shadows.js:18 function"},
{(const void*)f143, "waterface.js:31 lake"},
{(const void*)f155, "germanyview.js:13 at11"},
{(const void*)f213, "alpsview.js:168 fronts"}, {(const void*)w213, "alpsview.js:168 fronts"},
{(const void*)f251, "road.js:18 road"},
{(const void*)w273, "road.js:124 function"},
{(const void*)w306, "road.js:158 function"},
{(const void*)w347, "road.js:50 function"},
{(const void*)f448, "roaddrivers.js:72 driver"},
{(const void*)f450, "massif.js:7 peak"},
{(const void*)w479, "figure.js:153 function"},
{(const void*)w487, "figure.js:166 function"},
{(const void*)w535, "figure.js:196 skis"},
{(const void*)w562, "figure.js:198 trumpet"},
{(const void*)w585, "figure.js:200 headload"},
{(const void*)f662, "wildkin.js:99 part"},
{(const void*)f691, "stationroom.js:14 near11"},
{(const void*)f725, "roadstop.js:16 near11"}, {(const void*)w725, "roadstop.js:16 near11"},
{(const void*)g1156, "stationwild.js:64 function"}, {(const void*)w1156, "stationwild.js:64 function"},
{(const void*)g1187, "stationrest.js:51 function"}, {(const void*)w1187, "stationrest.js:51 function"},
{(const void*)g1262, "stationmoonrest.js:29 function"}, {(const void*)w1262, "stationmoonrest.js:29 function"},
{(const void*)g1344, "stationmoon.js:23 function"}, {(const void*)w1344, "stationmoon.js:23 function"},
{(const void*)w1438, "africabeasts.js:107 function"},
{(const void*)w1447, "carlines.js:78 function"},
{(const void*)w1457, "carforms.js:385 function"},
{(const void*)w1548, "carart.js:1299 function"},
{(const void*)w1553, "carart.js:1300 function"},
{(const void*)f1596, "carart.js:1411 ring5"},
{(const void*)f1668, "roadpaint.js:16 near11"}, {(const void*)w1668, "roadpaint.js:16 near11"},
{(const void*)f1844, "light.js:117 share6"},
{(const void*)f1921, "roadview.js:349 dim6"},
{(const void*)w1939, "roadview.js:391 function"},
{(const void*)f2007, "roadview.js:503 top2"}, {(const void*)w2007, "roadview.js:503 top2"},
{(const void*)f2175, "roadview.js:524 low9"},
{(const void*)w2200, "roadview.js:707 function"},
{(const void*)f2251, "tow.js:14 dim6"}, {(const void*)w2251, "tow.js:14 dim6"},
{(const void*)w2413, "nevadacity.js:131 function"},
{(const void*)w2416, "nevadacity.js:132 function"},
{(const void*)f2439, "nevadacity.js:160 g"},
{(const void*)w2475, "africalittles.js:107 function"},
{(const void*)w2596, "asiaview.js:147 function"},
{(const void*)w2666, "asiaplaces.js:104 function"},
{(const void*)f2693, "africaplaces.js:41 R3"},
{(const void*)f2696, "africaplaces.js:46 vinerows"},
{(const void*)f2725, "africaplaces.js:108 clayhouse"}, {(const void*)w2725, "africaplaces.js:108 clayhouse"},
{(const void*)w2752, "floridaview.js:92 function"},
{(const void*)f2876, "moontown.js:136 scene"},
{(const void*)f2997, "mooncity.js:143 hauliers"},
{(const void*)f3165, "moonrest.js:19 frame5"},
{(const void*)f3247, "japankit.js:162 dice5"},
{(const void*)w3250, "japankit.js:168 function"},
{(const void*)w3369, "japantokyo.js:214 function"},
{(const void*)w3404, "japantowns.js:39 function"},
{(const void*)w3411, "japansights.js:21 function"},
{(const void*)f3546, "stop.js:15 near11"},
{(const void*)f3561, "backs.js:17 paintBack"},
{(const void*)w3626, "form3.js:137 function"},
{(const void*)f3651, "form3.js:115 wall4"}, {(const void*)w3651, "form3.js:115 wall4"},
{(const void*)w3766, "meet.js:9 heading"},
{(const void*)f3790, "meet.js:50 board6"}, {(const void*)w3790, "meet.js:50 board6"},
{(const void*)f3992, "solid.js:100 ink"},
{(const void*)f4056, "traffic.js:156 screen3"},
{(const void*)f4078, "traffic.js:519 stripes22"},
{(const void*)w4232, "radio.js:24 function"},
{(const void*)w4371, "career.js:71 function"},
{(const void*)f4402, "career.js:326 roadJob"},
{(const void*)w4562, "career.js:841 function"},
{(const void*)w4648, "shoprudy.js:39 function"},
{(const void*)w4759, "shopollie.js:69 function"},
{(const void*)w4788, "shopollie.js:129 function"},
{(const void*)f4821, "shopdrive.js:33 hang"},
{(const void*)w4885, "shophome.js:59 function"},
{(const void*)f5002, "shopshed.js:198 sink"},
{(const void*)w5066, "shopshed.js:263 function"},
{(const void*)f5114, "shoppaint.js:25 paint3"},
{(const void*)w5153, "shopacts.js:39 function"},
{(const void*)w5280, "shopdeal.js:88 at"},
{(const void*)w5299, "shopdeal.js:115 function"},
{(const void*)w5520, "roadshape.js:17 base"},
{(const void*)w5602, "draw.js:78 function"},
{(const void*)w5623, "draw.js:120 function"},
{(const void*)w5648, "draw.js:166 function"},
{(const void*)f5681, "draw.js:234 val"},
{(const void*)w5840, "dials2.js:371 max"},
{(const void*)w5877, "swaps.js:370 function"},
{(const void*)w5907, "dials.js:72 screw"},
{(const void*)w6007, "dials.js:310 back"},
{(const void*)w6024, "dials.js:336 live"},
{(const void*)f6115, "dials.js:475 wide3"},
{(const void*)f6119, "dials.js:482 lamp8"},
{(const void*)w6121, "townfolk.js:13 glowOf"},
{(const void*)w6210, "water.js:64 function"},
{(const void*)f6307, "germanydom.js:6 mat5"}, {(const void*)w6307, "germanydom.js:6 mat5"},
{(const void*)w6310, "germanydom.js:8 shape2"},
{(const void*)w6382, "alpsview.js:41 function"},
{(const void*)w6609, "germanyland.js:64 has"},
{(const void*)w6680, "germanylittles.js:30 fishvan"},
{(const void*)w6781, "roadcars.js:15 function"},
{(const void*)w6801, "roadcars.js:132 hexOf"},
{(const void*)w6832, "roadhorn.js:69 function"},
{(const void*)w6833, "roadhorn.js:69 function"},
{(const void*)w6872, "roadfast.js:67 function"},
{(const void*)w7089, "figure.js:53 brow"},
{(const void*)w7126, "figure.js:90 selfie"},
{(const void*)w7154, "figure.js:118 ride"},
{(const void*)w7290, "roadyard.js:54 bodyOf2"},
{(const void*)w7346, "roadstop.js:47 glow"},
{(const void*)g7506, "stationplays.js:87 function"}, {(const void*)w7506, "stationplays.js:87 function"},
{(const void*)w7580, "stationlife.js:17 clamp5"},
{(const void*)w7591, "stationlife.js:46 moved"},
{(const void*)w7617, "stationlife.js:91 half"},
{(const void*)w7757, "stationlife.js:246 packets"},
{(const void*)w7800, "stationlife.js:259 cart"},
{(const void*)f7845, "africabeasts.js:121 a2"},
{(const void*)w7851, "roadherd.js:17 function"},
{(const void*)f7862, "roadherd.js:47 cost"},
{(const void*)w7895, "paint.js:69 function"},
{(const void*)w7899, "paint.js:75 draw"},
{(const void*)w7967, "carart.js:1321 mix4"},
{(const void*)w7993, "roaddust.js:24 step"},
{(const void*)w8034, "roadage.js:76 function"},
{(const void*)w8051, "roadage.js:90 function"},
{(const void*)w8097, "roadage.js:156 function"},
{(const void*)w8150, "cloudpaint.js:155 function"},
{(const void*)w8180, "clouds.js:85 function"},
{(const void*)w8189, "clouds.js:116 begin"},
{(const void*)w8252, "wild.js:29 state"},
{(const void*)w8312, "wild.js:139 function"},
{(const void*)w8361, "weatherview.js:89 puddles"},
{(const void*)w8451, "roadview.js:54 function"},
{(const void*)w8465, "roadview.js:94 fir"},
{(const void*)w8483, "roadview.js:112 turning"},
{(const void*)w8487, "roadview.js:117 set2"},
{(const void*)w8619, "alpsvillage.js:79 behind2"},
{(const void*)w8703, "alpslittles.js:5 umbrella2"},
{(const void*)w8717, "alpslittles.js:29 lungolago"},
{(const void*)w8737, "alpslittles.js:60 crystals"},
{(const void*)w8784, "tow.js:17 hexed"},
{(const void*)w8796, "nevadaview.js:15 disc"},
{(const void*)w8872, "nevadaview.js:231 bigboards"},
{(const void*)w8998, "nevadaland.js:121 function"},
{(const void*)w9096, "nevadasights.js:29 function"},
{(const void*)w9108, "nevadasights.js:44 silvercamp"},
{(const void*)w9169, "nevadasights.js:117 shorehouses"},
{(const void*)w9209, "nevadasights.js:159 function"},
{(const void*)w9273, "nevadalittles.js:78 showgirls"},
{(const void*)w9358, "nevadalittles.js:176 beehives"},
{(const void*)w9412, "nevadacity.js:88 rimpoint"},
{(const void*)w9665, "africaview.js:33 shops"},
{(const void*)f9716, "africaview.js:80 q2"},
{(const void*)w9844, "asiaview.js:17 text"},
{(const void*)w9851, "asiaview.js:30 function"},
{(const void*)w9953, "asiaview.js:316 dogs"},
{(const void*)w10059, "asiaplaces.js:191 flowerbeds"},
{(const void*)w10100, "asiaplaces.js:239 tapper"},
{(const void*)w10332, "asiabazaar.js:28 helmets"},
{(const void*)w10408, "asia.js:66 species"},
{(const void*)w10496, "floridaview.js:168 marina"},
{(const void*)w10584, "floridaview.js:268 gatoreyes"},
{(const void*)w10736, "floridaplaces.js:226 trailerpark"},
{(const void*)w10789, "floridaplaces.js:282 ghostwalk"},
{(const void*)w10902, "moonlock.js:12 row3"},
{(const void*)w11040, "moontown.js:63 easel"},
{(const void*)w11126, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11230, "moonsights.js:15 printer"},
{(const void*)w11251, "mooncars.js:4 add5"},
{(const void*)w11254, "moonstation.js:6 pickOf"},
{(const void*)w11338, "dreamview.js:141 golfer"},
{(const void*)w11339, "dreamview.js:143 bigflag"},
{(const void*)w11366, "dream.js:14 polar"},
{(const void*)w11420, "japankit.js:73 torii"},
{(const void*)w11605, "japanplaces.js:78 steamfield"},
{(const void*)w11615, "japanplaces.js:87 passhouse"},
{(const void*)w11617, "japanplaces.js:93 tetra"},
{(const void*)w11832, "japan.js:129 function"},
{(const void*)f11985, "close.js:23 free4"},
{(const void*)w12041, "moon.js:63 bore"},
{(const void*)f12083, "moon.js:86 grow3"},
{(const void*)w12139, "moon.js:134 function"},
{(const void*)w12140, "moon.js:134 function"},
{(const void*)w12225, "moon.js:175 far"},
{(const void*)w12303, "form3.js:148 beside3"},
{(const void*)w12316, "meet.js:1 TREE"},
{(const void*)w12381, "scene.js:31 mild"},
{(const void*)f12409, "scene.js:71 inTun"},
{(const void*)f12430, "scene.js:84 W6"},
{(const void*)w12444, "scene.js:95 function"},
{(const void*)w12493, "scene.js:144 function"},
{(const void*)w12517, "scene.js:174 function"},
{(const void*)w12579, "sky.js:6 wrap"},
{(const void*)w12635, "skin.js:6 soft8"},
{(const void*)w12676, "traffic.js:61 slats"},
{(const void*)w12709, "traffic.js:132 over"},
{(const void*)w12753, "traffic.js:228 nose"},
{(const void*)w12776, "traffic.js:263 function"},
{(const void*)w12866, "traffic.js:419 lid"},
{(const void*)w12880, "traffic.js:435 function"},
{(const void*)w12884, "traffic.js:445 stacks"},
{(const void*)w12904, "traffic.js:474 lid"},
{(const void*)w12964, "traffic.js:588 function"},
{(const void*)w12995, "traffic.js:637 lid"},
{(const void*)w13144, "young.js:25 spoke2"},
{(const void*)w13284, "street.js:376 rear"},
{(const void*)w13305, "icons.js:3 function"},
{(const void*)w13339, "icons.js:229 bonnet"},
{(const void*)w13444, "cars2.js:60 bonnet"},
{(const void*)w13515, "hoods.js:15 slits"},
{(const void*)w13540, "hoods.js:57 draw"},
{(const void*)w13656, "herd.js:17 function"},
{(const void*)w13702, "moonview.js:85 white"},
{(const void*)w13725, "yard.js:15 spotOf"},
{(const void*)w13769, "fall.js:5 mod3"},
{(const void*)w13796, "view.js:16 spot"},
{(const void*)w13888, "clocks.js:62 on"},
{(const void*)w13956, "clocks.js:285 function"},
{(const void*)w13958, "clocks.js:287 function"},
{(const void*)f13974, "room.js:12 D9"},
{(const void*)w13980, "room.js:25 function"},
{(const void*)w14018, "room.js:61 function"},
{(const void*)w14053, "eight.js:20 door"},
{(const void*)w14088, "cars3.js:14 door"},
{(const void*)f14133, "cab.js:33 out7"}, {(const void*)w14133, "cab.js:33 out7"},
{(const void*)w14143, "glass.js:3 ease6"},
{(const void*)w14211, "shopthings.js:1 hoistHook"},
{(const void*)w14457, "scene.js:181 blend"},
{(const void*)f14472, "scene.js:257 r"},
{(const void*)w14484, "scene.js:289 pick"},
{(const void*)w14525, "scene.js:458 broken"},
{(const void*)w14527, "scene.js:473 spraying"},
{(const void*)w14541, "scene.js:551 swapped"},
{(const void*)w14657, "strip.js:6 shape10"},
{(const void*)w14695, "order.js:4 function"},
{(const void*)w14736, "garage.js:20 constructor"},
{(const void*)w14773, "garage.js:74 function"},
{(const void*)w14947, "surroundlife.js:55 function"},
{(const void*)w15024, "surroundlife.js:136 function"},
{(const void*)w15033, "surroundlife.js:146 function"},
{(const void*)w15065, "surroundlife.js:179 function"},
{(const void*)w15088, "surroundlife.js:200 function"},
{(const void*)w15122, "surroundlife.js:212 function"},
{(const void*)w15134, "surround.js:42 function"},
{(const void*)w15354, "station.js:37 long"},
{(const void*)w15366, "station.js:47 credits"},
{(const void*)w15375, "station.js:76 function"},
{(const void*)w15407, "station.js:140 hum"},
{(const void*)w15410, "station.js:142 function"},
{(const void*)w15417, "station.js:153 function"},
{(const void*)f15457, "station.js:226 filter"},
{(const void*)w15608, "stage.js:144 function"},
{(const void*)w15665, "echo.js:5 fades"},
{(const void*)w15672, "roadaid.js:40 constructor"},
{(const void*)w15852, "career.js:107 canHave"},
{(const void*)w15997, "career.js:455 text"},
{(const void*)w15999, "career.js:456 title"},
{(const void*)w16071, "career.js:523 function"},
{(const void*)w16075, "career.js:529 spanner"},
{(const void*)w16141, "career.js:600 net3"},
{(const void*)w16142, "career.js:601 weekly"},
{(const void*)w16219, "career.js:902 function"},
{(const void*)w16278, "career.js:930 function"},
{(const void*)w16329, "careerrun.js:18 function"},
{(const void*)w16406, "shoprudy.js:65 function"},
{(const void*)w16414, "shoprudy.js:68 function"},
{(const void*)w16467, "shopmarta.js:33 function"},
{(const void*)w16481, "shopmarta.js:40 function"},
{(const void*)w16542, "shopollie.js:1 under"},
{(const void*)w16608, "shopollie.js:103 function"},
{(const void*)w16623, "shopollie.js:108 function"},
{(const void*)w16856, "shophome.js:94 function"},
{(const void*)w16863, "shophome.js:97 function"},
{(const void*)w16902, "shophome.js:136 function"},
{(const void*)w16966, "shopshed.js:57 function"},
{(const void*)w17246, "shopvoice.js:51 has"},
{(const void*)w17340, "shop.js:56 back"},
{(const void*)w17357, "shop.js:64 due2"},
{(const void*)w17378, "shop.js:92 function"},
{(const void*)w17515, "shopbig.js:7 lid5"},
{(const void*)w17612, "firstplaces.js:79 function"},
{(const void*)f17655, "firstplaces.js:144 shop2"},
{(const void*)w17678, "firstevening.js:29 function"},
{(const void*)w17704, "firstevening.js:75 turning"},
{(const void*)w17712, "firstevening.js:92 prepare"},
{(const void*)f17733, "firstevening.js:143 hand5"},
{(const void*)w17748, "firstevening.js:166 function"},
{(const void*)w17789, "tin.js:14 heapOf"},
{(const void*)w18029, "weekcard.js:139 function"},
{(const void*)w18101, "weekcard.js:185 function"},
{(const void*)w18298, "careerview.js:249 function"},
{(const void*)w18361, "main.js:210 live2"},
{(const void*)w18369, "main.js:214 function"},
{(const void*)w18465, "main.js:296 function"},
{(const void*)w18476, "main.js:302 sky"},
{(const void*)w18588, "main.js:407 anim"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
