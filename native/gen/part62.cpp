#include "game.hpp"
// lake 9369
Value f146(Value K_7849, Value b_7850) { Globals& G = *now_; 
const Value t1758 = K_7849; needObject(t1758); Value c2_7851 = get(t1758, NM(110), SITE(1203)); Value css11_7852 = get(t1758, NM(198), SITE(1204)); Value mixc14_7853 = get(t1758, NM(199), SITE(1205)); Value L3_7854 = get(t1758, NM(154), SITE(1206)); Value PX_7855 = get(t1758, NM(268), SITE(1207)); Value PY_7856 = get(t1758, NM(269), SITE(1208)); Value box10_7857 = get(t1758, NM(212), SITE(1209)); Value right_7858 = get(t1758, NM(272), SITE(1210)); Value f3_7859 = get(t1758, NM(166), SITE(1211)); Value dz_7860 = get(t1758, NM(257), SITE(1212)); Value s2_7861 = get(t1758, NM(64), SITE(1213)); Value time_7862 = get(t1758, NM(105), SITE(1214)); Value here3_7863 = get(t1758, NM(102), SITE(1215)); Value land_7864 = get(t1758, NM(63), SITE(1216)); Value white2_7865 = get(t1758, NM(307), SITE(1217)); Value tone3_7866 = get(t1758, NM(256), SITE(1218)); Value airy2_7867 = get(t1758, NM(264), SITE(1219)); Value frost_7868 = get(t1758, NM(253), SITE(1220)); Value doy_7869 = get(t1758, NM(308), SITE(1221)); Value W8_7870 = get(land_7864, NM(309), SITE(1222)); Value k_7871 = get(b_7850, NM(117), SITE(1223)); Value H6_7872 = get(b_7850, NM(154), SITE(1224));
(void)({ const Value t1760 = b_7850; Value t1759 = get(t1760, NM(310), SITE(1225)); if (!truthy(t1759)) { t1759 = ({ const Value t1761 = Value(function(w147, "", 0, {k_7871, b_7850, W8_7870}, 2)); call(t1761, undefined, nullptr, uint32_t(0)); }); set(t1760, NM(310), t1759, SITE(1226)); } t1759; });
Value P14_7873 = Value(array()); double pad2_7874 = 40.0;
double y02_7875 = 1000000000.0; double y12_7876 = (-1000000000.0);
{
Value T4_7894 = get(b_7850, NM(310), SITE(1227));
double i0_7896 = 0.0; double i1_7897 = (num(lengthOf(T4_7894, SITE(1228))) - 1.0);
while (truthy(({ const Value t1765 = ({ const bool t1763 = ({ double t1762 = i0_7896; (t1762 < i1_7897); }); !t1763 ? Value(t1763) : Value(f148(i0_7896, T4_7894, PX_7855, box10_7857, pad2_7874, right_7858)); }); !truthy(t1765) ? t1765 : Value(({ double t1764 = f148(i0_7896, T4_7894, PX_7855, box10_7857, pad2_7874, right_7858); (t1764 == f148((i0_7896 + 1.0), T4_7894, PX_7855, box10_7857, pad2_7874, right_7858)); })); }))) {
(i0_7896 = (i0_7896 + 1.0));
}
while (truthy(({ const Value t1769 = ({ const bool t1767 = ({ double t1766 = i1_7897; (t1766 > i0_7896); }); !t1767 ? Value(t1767) : Value(f148(i1_7897, T4_7894, PX_7855, box10_7857, pad2_7874, right_7858)); }); !truthy(t1769) ? t1769 : Value(({ double t1768 = f148(i1_7897, T4_7894, PX_7855, box10_7857, pad2_7874, right_7858); (t1768 == f148((i1_7897 - 1.0), T4_7894, PX_7855, box10_7857, pad2_7874, right_7858)); })); }))) {
(i1_7897 = (i1_7897 - 1.0));
}
{ double i_7904 = i0_7896;
for (; ({ double t1771 = i_7904; (t1771 <= i1_7897); }); (i_7904 = (i_7904 + 1.0))) {
{
const Value t1772 = listOf(element(T4_7894, i_7904)); Value X_7905 = element(t1772, 0.0); Value n3_7906 = element(t1772, 1.0); Value q2_7907 = element(t1772, 2.0); Value yn_7908 = ({ const Value t1773[] = {H6_7872, n3_7906}; call(PY_7856, undefined, t1773, uint32_t(2)); }); Value yf_7909 = ({ const Value t1774[] = {H6_7872, q2_7907}; call(PY_7856, undefined, t1774, uint32_t(2)); });
(void)({ const Value t1775 = P14_7873; ({ const Value t1776[] = {listed({({ const Value t1777[] = {X_7905, n3_7906}; call(PX_7855, undefined, t1777, uint32_t(2)); }), yn_7908, ({ const Value t1778[] = {X_7905, q2_7907}; call(PX_7855, undefined, t1778, uint32_t(2)); }), yf_7909, X_7905, n3_7906, q2_7907})}; invoke(t1775, NM(5), SITE(1229), t1776, uint32_t(1)); }); });
if (!truthy(f148(i_7904, T4_7894, PX_7855, box10_7857, pad2_7874, right_7858))) {
{
(void)(y02_7875 = Jmin(y02_7875, num(yf_7909)));
(void)(y12_7876 = Jmax(y12_7876, num(yn_7908)));
}
}
}
} }
}
if ((less(lengthOf(P14_7873, SITE(1230)), Value(2.0), 0) || (({ double t1779 = y12_7876; (t1779 - y02_7875); }) < 0.6))) {
return undefined;
}
if (({ double t1780 = y02_7875; less(Value(t1780), get(K_7849, NM(266), SITE(1231)), 1); })) {
return undefined;
}
Value rough_7877 = ({ const Value t1781[] = {K_7849}; call(G.roughOf_337, undefined, t1781, uint32_t(1)); }); Value run9_7878 = (truthy(get(k_7871, NM(311), SITE(1232))) ? Value((0.55 + (0.45 * num(rough_7877)))) : rough_7877); Value far6_7879 = ({ const Value t1782[] = {get(b_7850, NM(183), SITE(1233))}; call(airy2_7867, undefined, t1782, uint32_t(1)); }); double ice_7880 = ({ double t1787 = ({ Value t1785 = ({ const Value t1783[] = {white2_7865, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t1783, uint32_t(3)); }); (num(t1785) * num(({ const Value t1784[] = {doy_7869}; call(G.winter_336, undefined, t1784, uint32_t(1)); }))); }); (t1787 * (truthy(({ const Value t1786 = get(k_7871, NM(311), SITE(1234)); truthy(t1786) ? t1786 : Value(less(get(b_7850, NM(312), SITE(1235)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_7881 = (num(right_7858) - num(get(box10_7857, NM(0), SITE(1236)))); double mid6_7882 = (num(f3_7859) / num(add(Value(std::sqrt(({ Value t1788 = get(b_7850, NM(183), SITE(1237)); (num(t1788) * num(get(b_7850, NM(312), SITE(1238)))); }))), dz_7860)));

{
Value col_7913 = ({ Value t1789 = made(SHAPE(24), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t1789, get(k_7871, NM(318), SITE(1239))); }); Value wide4_7914 = ({ Value t1790 = made(SHAPE(24), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t1790, get(k_7871, NM(318), SITE(1240))); });
if (truthy(({ const Value t1791 = col_7913; !truthy(t1791) ? t1791 : Value(less(white2_7865, Value(0.6), 0)); }))) {
{
(void)({ const Value t1792 = c2_7851; invoke(t1792, NM(141), SITE(1241), nullptr, uint32_t(0)); });
(void)({ const Value t1793 = P14_7873; ({ const Value t1794[] = {Value(function(w151, "", 2, {wide4_7914, b_7850, c2_7851, PX_7855, PY_7856, H6_7872}, 2))}; invoke(t1793, NM(12), SITE(1242), t1794, uint32_t(1)); }); });
{ Value i_7919 = lengthOf(P14_7873, SITE(1243));
for (; truthy(({ const double t1796 = num(i_7919); i_7919 = Value((t1796 - 1.0)); t1796; })); ) {
{
Value p_7920 = element(P14_7873, i_7919); double q2_7921 = ({ Value t1798 = element(p_7920, 5.0); (num(t1798) * (1.0 - (num(wide4_7914) * (0.7 + (0.5 * num(({ const Value t1797[] = {get(b_7850, NM(92), SITE(1244)), Value(3122.0), Value((num(element(p_7920, 4.0)) / 30.0))}; call(G.noise_30, undefined, t1797, uint32_t(3)); }))))))); });
(void)({ const Value t1799 = c2_7851; ({ const Value t1800[] = {({ const Value t1801[] = {element(p_7920, 4.0), Value(q2_7921)}; call(PX_7855, undefined, t1801, uint32_t(2)); }), ({ const Value t1802[] = {add(H6_7872, Value(0.3)), Value(q2_7921)}; call(PY_7856, undefined, t1802, uint32_t(2)); })}; invoke(t1799, NM(147), SITE(1245), t1800, uint32_t(2)); }); });
}
} }
(void)({ const Value t1803 = c2_7851; invoke(t1803, NM(146), SITE(1246), nullptr, uint32_t(0)); });
(void)({ const Value t1808 = ({ const Value t1804[] = {({ const Value t1805[] = {get(b_7850, NM(183), SITE(1247)), ({ const Value t1806 = L3_7854; ({ const Value t1807[] = {col_7913}; invoke(t1806, NM(237), SITE(1248), t1807, uint32_t(1)); }); })}; call(tone3_7866, undefined, t1805, uint32_t(2)); }), Value(0.92)}; call(css11_7852, undefined, t1804, uint32_t(2)); }); set(c2_7851, NM(49), t1808, SITE(1249)); t1808; });
(void)({ const Value t1809 = c2_7851; invoke(t1809, NM(143), SITE(1250), nullptr, uint32_t(0)); });
}
}
}
Value own8_7884 = ({ const Value t1810 = L3_7854; ({ const Value t1811[] = {get(k_7871, NM(156), SITE(1251))}; invoke(t1810, NM(237), SITE(1252), t1811, uint32_t(1)); }); }); double el2_7885 = (3.0 + (24.0 * num(rough_7877))); Value see3_7887 = (truthy(get(k_7871, NM(320), SITE(1254))) ? Value(0.25) : ({ double t1815 = ({ double t1813 = (0.2 + (0.2 * num(rough_7877))); (t1813 + (0.1 * num(({ const Value t1812[] = {Value(mid6_7882), Value(0.5), Value(3.0)}; call(G.ease_28, undefined, t1812, uint32_t(3)); })))); }); add(Value(t1815), ({ const Value t1814 = get(k_7871, NM(319), SITE(1253)); truthy(t1814) ? t1814 : Value(0.0); })); }));
(void)({ const Value t1816 = c2_7851; invoke(t1816, NM(54), SITE(1255), nullptr, uint32_t(0)); });
(void)f149(c2_7851, P14_7873);
(void)({ const Value t1817 = c2_7851; invoke(t1817, NM(262), SITE(1256), nullptr, uint32_t(0)); });
{
Value g_7926 = ({ const Value t1818 = c2_7851; ({ const Value t1819[] = {get(box10_7857, NM(0), SITE(1257)), Value(0.0), right_7858, Value(0.0)}; invoke(t1818, NM(233), SITE(1258), t1819, uint32_t(4)); }); });
{ double i_7927 = 0.0;
for (; (i_7927 <= 4.0); (i_7927 = (i_7927 + 1.0))) {
{
Value q2_7928 = f153((i_7927 / 4.0), mixc14_7853, L3_7854, own8_7884, see3_7887, far6_7879, w_7881, f3_7859, el2_7885, here3_7863);
if ((ice_7880 > 0.0)) {
(void)(q2_7928 = ({ const Value t1821[] = {q2_7928, ({ const Value t1822[] = {({ const Value t1823[] = {get(L3_7854, NM(63), SITE(1259)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_7854, NM(231), SITE(1260))))))}; call(mixc14_7853, undefined, t1823, uint32_t(3)); }), Value(1.0)}; call(frost_7868, undefined, t1822, uint32_t(2)); }), Value((ice_7880 * 0.94))}; call(mixc14_7853, undefined, t1821, uint32_t(3)); }));
}
(void)({ const Value t1824 = g_7926; ({ const Value t1825[] = {Value((i_7927 / 4.0)), ({ const Value t1826[] = {q2_7928}; call(css11_7852, undefined, t1826, uint32_t(1)); })}; invoke(t1824, NM(234), SITE(1261), t1825, uint32_t(2)); }); });
}
} }
(void)({ const Value t1827 = g_7926; set(c2_7851, NM(49), t1827, SITE(1262)); t1827; });
(void)({ const Value t1828 = c2_7851; ({ const Value t1829[] = {get(box10_7857, NM(0), SITE(1263)), Value((y02_7875 - 1.0)), Value(w_7881), Value((({ double t1830 = y12_7876; (t1830 - y02_7875); }) + 3.0))}; invoke(t1828, NM(243), SITE(1264), t1829, uint32_t(4)); }); });
}
if ((ice_7880 < 0.5)) {
for (Walk t1831(listed({Value(0.38), Value(0.7)})); t1831.next();) { Value u_7929 = t1831.now();
{
(void)({ const Value t1832 = c2_7851; invoke(t1832, NM(141), SITE(1265), nullptr, uint32_t(0)); });
(void)({ const Value t1833 = P14_7873; ({ const Value t1834[] = {Value(function(w154, "", 2, {u_7929, b_7850, c2_7851}, 2))}; invoke(t1833, NM(12), SITE(1266), t1834, uint32_t(1)); }); });
{ Value i_7934 = lengthOf(P14_7873, SITE(1267));
for (; truthy(({ const double t1836 = num(i_7934); i_7934 = Value((t1836 - 1.0)); t1836; })); ) {
(void)({ const Value t1837 = c2_7851; ({ const Value t1838[] = {element(element(P14_7873, i_7934), 0.0), add(element(element(P14_7873, i_7934), 1.0), Value(1.0))}; invoke(t1837, NM(147), SITE(1268), t1838, uint32_t(2)); }); });
} }
(void)({ const Value t1839 = c2_7851; invoke(t1839, NM(146), SITE(1269), nullptr, uint32_t(0)); });
(void)({ const Value t1842 = ({ const Value t1840[] = {({ const Value t1841[] = {get(L3_7854, NM(63), SITE(1270)), own8_7884, Value((0.25 + (0.6 * num(get(L3_7854, NM(231), SITE(1271))))))}; call(mixc14_7853, undefined, t1841, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_7877))))}; call(css11_7852, undefined, t1840, uint32_t(2)); }); set(c2_7851, NM(49), t1842, SITE(1272)); t1842; });
(void)({ const Value t1843 = c2_7851; invoke(t1843, NM(143), SITE(1273), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t1844 = (ice_7880 < 0.9); !t1844 ? Value(t1844) : get(land_7864, NM(303), SITE(1274)); }))) {
{
double keep4_7935 = ({ double t1845 = ((1.0 - ice_7880) * (0.62 - (0.46 * num(rough_7877)))); (t1845 * (1.0 - (0.6 * num(far6_7879)))); });
(void)({ Value t1846 = get(b_7850, NM(312), SITE(1275)); double t1847 = y02_7875; f145(K_7849, H6_7872, t1846, Value(t1847), keep4_7935, own8_7884, get(b_7850, NM(92), SITE(1276))); });
}
}
(void)({ const Value t1848 = c2_7851; invoke(t1848, NM(141), SITE(1277), nullptr, uint32_t(0)); });
(void)({ const Value t1849 = P14_7873; ({ const Value t1850[] = {Value(function(w155, "", 2, {c2_7851}, 2))}; invoke(t1849, NM(12), SITE(1278), t1850, uint32_t(1)); }); });
(void)({ const Value t1853 = ({ const Value t1851[] = {({ const Value t1852[] = {get(L3_7854, NM(63), SITE(1279)), G.BLACK3_334, Value(0.3)}; call(mixc14_7853, undefined, t1852, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far6_7879))) * (1.0 - ice_7880)))}; call(css11_7852, undefined, t1851, uint32_t(2)); }); set(c2_7851, NM(140), t1853, SITE(1280)); t1853; });
(void)({ const Value t1855 = ({ const Value t1854[] = {Value((0.8 * mid6_7882)), Value(0.8), Value(2.2)}; call(G.clamp_25, undefined, t1854, uint32_t(3)); }); set(c2_7851, NM(144), t1855, SITE(1281)); t1855; });
(void)({ const Value t1856 = c2_7851; invoke(t1856, NM(145), SITE(1282), nullptr, uint32_t(0)); });
if ((ice_7880 < 0.5)) {
{
(void)({ const Value t1857[] = {K_7849, made(SHAPE(25), {H6_7872, get(b_7850, NM(183), SITE(1283)), get(b_7850, NM(312), SITE(1284)), Value(double(i32(num(get(b_7850, NM(92), SITE(1285)))) & i32(65535.0))), run9_7878, get(k_7871, NM(156), SITE(1286)), Value((1.0 - (0.6 * num(far6_7879))))})}; call(G.waves_5617, undefined, t1857, uint32_t(2)); });
}
} else {
{
(void)({ const Value t1858 = c2_7851; invoke(t1858, NM(141), SITE(1287), nullptr, uint32_t(0)); });
{ double e_7938 = 0.0;
for (; (e_7938 < 7.0); (e_7938 = (e_7938 + 1.0))) {
{
Value X_7939 = ({ Value t1862 = get(b_7850, NM(64), SITE(1288)); add(t1862, Value(({ double t1861 = ((num(({ const Value t1860[] = {get(b_7850, NM(92), SITE(1289)), Value(3112.0), Value(e_7938)}; call(G.hash_29, undefined, t1860, uint32_t(3)); })) - 0.5) * 1.6); (t1861 * num(get(b_7850, NM(321), SITE(1290)))); }))); }); Value z_7940 = ({ const Value t1863[] = {get(b_7850, NM(183), SITE(1291)), get(b_7850, NM(312), SITE(1292)), Value((0.15 + (0.7 * num(({ const Value t1864[] = {get(b_7850, NM(92), SITE(1293)), Value(3113.0), Value(e_7938)}; call(G.hash_29, undefined, t1864, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1863, uint32_t(3)); }); Value x_7941 = ({ const Value t1865[] = {X_7939, z_7940}; call(PX_7855, undefined, t1865, uint32_t(2)); }); Value y_7942 = ({ const Value t1866[] = {H6_7872, z_7940}; call(PY_7856, undefined, t1866, uint32_t(2)); }); double r_7943 = ({ double t1868 = ((10.0 + (30.0 * num(({ const Value t1867[] = {get(b_7850, NM(92), SITE(1294)), Value(3114.0), Value(e_7938)}; call(G.hash_29, undefined, t1867, uint32_t(3)); })))) * num(f3_7859)); (t1868 / num(add(z_7940, dz_7860))); });
(void)({ const Value t1869 = c2_7851; ({ const Value t1870[] = {add(x_7941, Value(r_7943)), y_7942}; invoke(t1869, NM(148), SITE(1295), t1870, uint32_t(2)); }); });
(void)({ const Value t1871 = c2_7851; ({ const Value t1872[] = {x_7941, y_7942, Value(r_7943), Value(Jmax(1.0, (r_7943 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU8_332)}; invoke(t1871, NM(142), SITE(1296), t1872, uint32_t(7)); }); });
}
} }
(void)({ const Value t1875 = ({ const Value t1873[] = {({ const Value t1874[] = {get(L3_7854, NM(63), SITE(1297)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_7854, NM(231), SITE(1298))))))}; call(mixc14_7853, undefined, t1874, uint32_t(3)); }), Value((0.4 * ice_7880))}; call(css11_7852, undefined, t1873, uint32_t(2)); }); set(c2_7851, NM(49), t1875, SITE(1299)); t1875; });
(void)({ const Value t1876 = c2_7851; invoke(t1876, NM(143), SITE(1300), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1877 = c2_7851; invoke(t1877, NM(61), SITE(1301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1881 = ({ const Value t1880 = ({ const Value t1879 = ({ const Value t1878 = get(k_7871, NM(322), SITE(1302)); !truthy(t1878) ? t1878 : Value((ice_7880 < 0.1)); }); !truthy(t1879) ? t1879 : Value(less(get(L3_7854, NM(189), SITE(1303)), Value(0.9), 0)); }); !truthy(t1880) ? t1880 : Value(less(get(here3_7863, NM(83), SITE(1304)), Value(0.1), 0)); }); !truthy(t1881) ? t1881 : Value(less(rough_7877, Value(0.85), 0)); }))) {
{ double e_7944 = 0.0;
for (; (e_7944 < 3.0); (e_7944 = (e_7944 + 1.0))) {
{
if (less(({ const Value t1883[] = {get(b_7850, NM(92), SITE(1305)), Value(3115.0), Value(e_7944)}; call(G.hash_29, undefined, t1883, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_7945 = ({ Value t1889 = ({ Value t1886 = get(b_7850, NM(64), SITE(1306)); add(t1886, Value(({ double t1885 = ((num(({ const Value t1884[] = {get(b_7850, NM(92), SITE(1307)), Value(3116.0), Value(e_7944)}; call(G.hash_29, undefined, t1884, uint32_t(3)); })) - 0.5) * 1.1); (t1885 * num(get(b_7850, NM(321), SITE(1308)))); }))); }); add(t1889, Value((30.0 * std::sin(({ double t1888 = ({ double t1887 = (num(time_7862) * 0.02); (t1887 * num(add(Value(0.5), rough_7877))); }); (t1888 + (e_7944 * 2.0)); }))))); }); Value S37_7946 = ({ const Value t1890 = W8_7870; ({ const Value t1891[] = {b_7850, X_7945}; invoke(t1890, NM(323), SITE(1309), t1891, uint32_t(2)); }); });
if (!truthy(S37_7946)) {
continue;
}
Value z_7947 = ({ const Value t1892[] = {element(S37_7946, 0.0), element(S37_7946, 1.0), Value((0.3 + (0.4 * num(({ const Value t1893[] = {get(b_7850, NM(92), SITE(1310)), Value(3117.0), Value(e_7944)}; call(G.hash_29, undefined, t1893, uint32_t(3)); })))))}; call(G.mix_26, undefined, t1892, uint32_t(3)); }); Value x_7948 = ({ const Value t1894[] = {X_7945, z_7947}; call(PX_7855, undefined, t1894, uint32_t(2)); }); Value y_7949 = ({ const Value t1895[] = {H6_7872, z_7947}; call(PY_7856, undefined, t1895, uint32_t(2)); }); double q2_7950 = Jmax(3.4, ({ double t1896 = (8.5 * num(f3_7859)); (t1896 / num(add(z_7947, dz_7860))); })); double heel_7951 = ({ double t1897 = (q2_7950 * (0.05 + (0.28 * num(rough_7877)))); (t1897 * (less(get(here3_7863, NM(245), SITE(1311)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_7949, get(K_7849, NM(266), SITE(1312)), 1) || less(x_7948, Value((num(get(box10_7857, NM(0), SITE(1313))) - 20.0)), 0)) || less(x_7948, add(right_7858, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t1900 = ({ const Value t1898[] = {({ const Value t1899[] = {get(L3_7854, NM(63), SITE(1314)), G.WHITE3_333, Value((0.2 + (0.75 * num(get(L3_7854, NM(231), SITE(1315))))))}; call(mixc14_7853, undefined, t1899, uint32_t(3)); }), Value(0.95)}; call(css11_7852, undefined, t1898, uint32_t(2)); }); set(c2_7851, NM(49), t1900, SITE(1316)); t1900; });
(void)({ const Value t1901 = c2_7851; invoke(t1901, NM(141), SITE(1317), nullptr, uint32_t(0)); });
(void)({ const Value t1902 = c2_7851; ({ const Value t1903[] = {x_7948, Value((num(y_7949) - 1.0))}; invoke(t1902, NM(148), SITE(1318), t1903, uint32_t(2)); }); });
(void)({ const Value t1904 = c2_7851; ({ const Value t1905[] = {add(x_7948, Value(heel_7951)), Value((num(y_7949) - (q2_7950 * 1.25)))}; invoke(t1904, NM(147), SITE(1319), t1905, uint32_t(2)); }); });
(void)({ const Value t1906 = c2_7851; ({ const Value t1907[] = {add(x_7948, Value((q2_7950 * 0.5))), Value((num(y_7949) - 1.2))}; invoke(t1906, NM(147), SITE(1320), t1907, uint32_t(2)); }); });
(void)({ const Value t1908 = c2_7851; ({ const Value t1909[] = {Value((num(x_7948) - 0.8)), Value((num(y_7949) - 1.0))}; invoke(t1908, NM(148), SITE(1321), t1909, uint32_t(2)); }); });
(void)({ const Value t1910 = c2_7851; ({ const Value t1911[] = {Value((num(add(x_7948, Value(heel_7951))) - 0.6)), Value((num(y_7949) - q2_7950))}; invoke(t1910, NM(147), SITE(1322), t1911, uint32_t(2)); }); });
(void)({ const Value t1912 = c2_7851; ({ const Value t1913[] = {Value((num(x_7948) - (q2_7950 * 0.34))), Value((num(y_7949) - 1.2))}; invoke(t1912, NM(147), SITE(1323), t1913, uint32_t(2)); }); });
(void)({ const Value t1914 = c2_7851; invoke(t1914, NM(143), SITE(1324), nullptr, uint32_t(0)); });
(void)({ const Value t1919 = ({ const Value t1915[] = {({ const Value t1916[] = {get(L3_7854, NM(63), SITE(1325)), ({ const Value t1917 = L3_7854; ({ const Value t1918[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t1917, NM(237), SITE(1326), t1918, uint32_t(1)); }); }), Value(0.5)}; call(mixc14_7853, undefined, t1916, uint32_t(3)); })}; call(css11_7852, undefined, t1915, uint32_t(1)); }); set(c2_7851, NM(49), t1919, SITE(1327)); t1919; });
(void)({ const Value t1920 = c2_7851; ({ const Value t1921[] = {Value((num(x_7948) - (q2_7950 * 0.42))), Value((num(y_7949) - 1.2)), Value((q2_7950 * 0.92)), Value(1.5)}; invoke(t1920, NM(243), SITE(1328), t1921, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_7871, NM(318), SITE(1329)), TX(102)) && less(get(b_7850, NM(183), SITE(1330)), Value(420.0), 0))) {
{
double m3_7952 = (num(f3_7859) / num(add(get(b_7850, NM(183), SITE(1331)), dz_7860))); Value dry6_7953 = get(K_7849, NM(248), SITE(1332));
(void)({ const Value t1922 = c2_7851; invoke(t1922, NM(141), SITE(1333), nullptr, uint32_t(0)); });
{ double i_7954 = 1.0;
for (; ({ double t1924 = i_7954; less(Value(t1924), lengthOf(P14_7873, SITE(1334)), 0); }); (i_7954 = (i_7954 + 1.0))) {
{
const Value t1925 = listOf(element(P14_7873, (i_7954 - 1.0))); Value xa_7955 = element(t1925, 0.0); Value ya_7956 = element(t1925, 1.0); Value X_7957 = element(t1925, 4.0); const Value t1926 = listOf(element(P14_7873, i_7954)); Value xb_7958 = element(t1926, 0.0); Value yb_7959 = element(t1926, 1.0);
if (less(({ const Value t1927[] = {get(b_7850, NM(92), SITE(1335)), Value(3118.0), Value((num(X_7957) / 26.0))}; call(G.noise_30, undefined, t1927, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_7960 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_7958) - num(xa_7955))) / 2.6)) | i32(0.0))));
{ double e_7961 = 0.0;
for (; (e_7961 < n3_7960); (e_7961 = (e_7961 + 1.0))) {
{
double u_7962 = (num(({ double t1930 = e_7961; add(Value(t1930), ({ const Value t1929[] = {get(b_7850, NM(92), SITE(1336)), Value(3119.0), Value(i_7954), Value(e_7961)}; call(G.hash_29, undefined, t1929, uint32_t(4)); })); })) / n3_7960); Value x_7963 = ({ const Value t1931[] = {xa_7955, xb_7958, Value(u_7962)}; call(G.mix_26, undefined, t1931, uint32_t(3)); }); Value y_7964 = add(({ const Value t1932[] = {ya_7956, yb_7959, Value(u_7962)}; call(G.mix_26, undefined, t1932, uint32_t(3)); }), Value(1.0)); double h4_7965 = ((1.3 + (1.2 * num(({ const Value t1933[] = {get(b_7850, NM(92), SITE(1337)), Value(3120.0), Value(i_7954), Value(e_7961)}; call(G.hash_29, undefined, t1933, uint32_t(4)); })))) * m3_7952); double sway_7966 = ({ double t1936 = ((num(({ const Value t1934 = get(here3_7863, NM(245), SITE(1338)); truthy(t1934) ? t1934 : Value(0.0); })) * (-0.02)) * h4_7965); (t1936 * (1.0 + (0.4 * std::sin(({ double t1935 = (num(time_7862) * 1.7); (t1935 + (num(X_7957) * 0.3)); }))))); });
(void)({ const Value t1937 = c2_7851; ({ const Value t1938[] = {Value((num(x_7963) - 0.6)), y_7964}; invoke(t1937, NM(148), SITE(1339), t1938, uint32_t(2)); }); });
(void)({ const Value t1939 = c2_7851; ({ const Value t1940[] = {add(x_7963, Value(sway_7966)), Value((num(y_7964) - h4_7965))}; invoke(t1939, NM(147), SITE(1340), t1940, uint32_t(2)); }); });
(void)({ const Value t1941 = c2_7851; ({ const Value t1942[] = {add(x_7963, Value(0.7)), y_7964}; invoke(t1941, NM(147), SITE(1341), t1942, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t1949 = ({ const Value t1943[] = {({ const Value t1944[] = {get(b_7850, NM(183), SITE(1342)), ({ const Value t1945[] = {({ const Value t1946 = L3_7854; ({ const Value t1947[] = {({ const Value t1948[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_7953}; call(mixc14_7853, undefined, t1948, uint32_t(3)); })}; invoke(t1946, NM(237), SITE(1343), t1947, uint32_t(1)); }); }), Value(0.5)}; call(frost_7868, undefined, t1945, uint32_t(2)); })}; call(tone3_7866, undefined, t1944, uint32_t(2)); }), Value(0.95)}; call(css11_7852, undefined, t1943, uint32_t(2)); }); set(c2_7851, NM(49), t1949, SITE(1344)); t1949; });
(void)({ const Value t1950 = c2_7851; invoke(t1950, NM(143), SITE(1345), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 10390
Value f179(double a2_8164, Value b_8165, Value world_8143, Value dom_8154, Value c2_8151) { Globals& G = *now_; 
return ({ const Value t2391[] = {get(world_8143, NM(86), SITE(1585)), Value((1820.0 + a2_8164)), (truthy(dom_8154) ? add(Value(7000.0), get(c2_8151, NM(333), SITE(1586))) : Value(double(i32((num(get(c2_8151, NM(78), SITE(1587))) / 100.0)) | i32(0.0)))), b_8165}; call(G.hash_29, undefined, t2391, uint32_t(4)); });
}
// sun 14775
Value f240(Value q2_8674, Value K_8646, Value dim11_8659, Value css11_8652, Value mixc14_8653, Value o_8650, Value L3_8654) { 
return (less(get(K_8646, NM(307), SITE(2306)), Value(0.3), 1) ? f239(listed({Value(222.0), Value(229.0), Value(236.0)}), css11_8652, mixc14_8653, K_8646, o_8650, L3_8654) : ({ const Value t3600[] = {({ const Value t3601[] = {({ const Value t3602 = K_8646; ({ const Value t3603[] = {get(o_8650, NM(88), SITE(2301)), ({ const Value t3604 = L3_8654; ({ const Value t3605[] = {q2_8674}; invoke(t3604, NM(357), SITE(2302), t3605, uint32_t(1)); }); })}; invoke(t3602, NM(256), SITE(2303), t3603, uint32_t(2)); }); }), get(L3_8654, NM(63), SITE(2304)), Value((0.2 + (0.5 * (1.0 - num(get(L3_8654, NM(231), SITE(2305)))))))}; call(mixc14_8653, undefined, t3601, uint32_t(3)); })}; call(css11_8652, undefined, t3600, uint32_t(1)); }));
}
// step4 17470
Value f396(Value s2_9438, Value t_9439, Value at14_8911, Box* find2_8891, Box* sky2_8906, Box* windAt_8909, Box* land_8853, Box* self2_8917, Box* here3_8890, Box* seed2_8851, Box* of3_8905, Box* day0_8859, Box* journeys9_8861, Box* JOURNEYS_8855, Box* N8_8869, Box* chapters_8863, Box* build8_8887, Box* blend3_8895, Box* REG_8854, Box* EDGE6_8894) { if (missing(t_9439)) t_9439 = Value(12.0); 
Value a2_9440 = f324(s2_9438, t_9439, find2_8891, sky2_8906, windAt_8909, land_8853, self2_8917, here3_8890, seed2_8851, of3_8905, day0_8859, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887, blend3_8895, REG_8854, EDGE6_8894);
return listed({get(a2_9440, NM(370), SITE(3233)), get(a2_9440, NM(344), SITE(3234)), get(a2_9440, NM(84), SITE(3235)), ({ const Value t5017 = get(a2_9440, NM(489), SITE(3236)); !t5017.none() ? t5017 : get(a2_9440, NM(468), SITE(3237)); }), get(a2_9440, NM(245), SITE(3238))});
}
Value w396(const Call& c) { (void)c; const Value at14_8911 = c.fn->held_()[0]; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8906 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8909 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_8905 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8859 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8895 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_8894 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f396(c[0], c[1], at14_8911, find2_8891, sky2_8906, windAt_8909, land_8853, self2_8917, here3_8890, seed2_8851, of3_8905, day0_8859, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887, blend3_8895, REG_8854, EDGE6_8894)); }
// box10 18343
Value f450(Value x02_9841, Value x12_9842, double y02_9843, double y12_9844, Value col_9845, double A3_9846, Value al_9830, Value c2_9827, Value T4_9832) { if (missing(A3_9846)) A3_9846 = 1.0; 
(void)({ const double t5845 = (num(al_9830) * A3_9846); set(c2_9827, NM(163), Value(t5845), SITE(3893)); t5845; });
(void)({ const Value t5847 = ({ const Value t5846[] = {col_9845}; call(T4_9832, undefined, t5846, uint32_t(1)); }); set(c2_9827, NM(49), t5847, SITE(3894)); t5847; });
(void)({ const Value t5848 = c2_9827; ({ const Value t5849[] = {x02_9841, Value(y02_9843), Value((num(x12_9842) - num(x02_9841))), Value((y12_9844 - y02_9843))}; invoke(t5848, NM(243), SITE(3895), t5849, uint32_t(4)); }); });
return undefined;
}
// belt2 21961
Value f480(Value h4_10093, double rag_10094, double id_10095, Value col_10096, double holes2_10097, Value bot_10048, Value K_10039, Value c2_10049, double N8_10044, double i0_10043, Value sd_10057, double n3_10040, Value Y_10047, double SP_10046, Value css11_10050, double g_10056, Value x02_10045) { Globals& G = *now_; if (missing(holes2_10097)) holes2_10097 = 0.0; 
double top2_10098 = f475(add(h4_10093, Value(rag_10094)), K_10039, g_10056);
if (less(Value(top2_10098), bot_10048, 3)) {
return undefined;
}
double big3_10099 = Jmax(1.0, (num(get(K_10039, NM(166), SITE(4545))) / 900.0));
Value was_10100 = null;
(void)({ const Value t6628 = c2_10049; invoke(t6628, NM(141), SITE(4546), nullptr, uint32_t(0)); });
(void)({ const Value t6629 = c2_10049; ({ const Value t6630[] = {f476(0.0, x02_10045, SP_10046), bot_10048}; invoke(t6629, NM(148), SITE(4547), t6630, uint32_t(2)); }); });
{ double i_10101 = 0.0;
for (; (i_10101 < N8_10044); (i_10101 = (i_10101 + 1.0))) {
{
double j_10102 = (i0_10043 + i_10101); double l_10103 = f475(Value(({ Value t6638 = ({ Value t6634 = add(h4_10093, Value((rag_10094 * num(({ const Value t6632[] = {sd_10057, Value((id_10095 + n3_10040)), Value((j_10102 / 6.3))}; call(G.noise_30, undefined, t6632, uint32_t(3)); }))))); add(t6634, Value(((rag_10094 * 0.45) * (num(({ const Value t6633[] = {sd_10057, Value(((id_10095 + n3_10040) + 20.0)), Value(j_10102)}; call(G.hash_29, undefined, t6633, uint32_t(3)); })) - 0.5)))); }); (num(t6638) - (truthy(holes2_10097) ? ({ double t6637 = ((1.9 * rag_10094) * (0.6 - num(({ const Value t6635[] = {sd_10057, Value(((id_10095 + n3_10040) + 110.0)), Value((j_10102 / 11.0))}; call(G.noise_30, undefined, t6635, uint32_t(3)); })))); (t6637 + ((0.5 * rag_10094) * num(({ const Value t6636[] = {sd_10057, Value(((id_10095 + n3_10040) + 120.0)), Value(std::floor((j_10102 / 1.7)))}; call(G.hash_29, undefined, t6636, uint32_t(3)); })))); }) : 0.0)); })), K_10039, g_10056); Value gap3_10104 = (truthy(holes2_10097) ? ({ const Value t6639[] = {({ Value t6644 = ({ Value t6642 = ({ const Value t6640[] = {sd_10057, Value(((id_10095 + n3_10040) + 40.0)), Value((j_10102 / 14.0))}; call(G.noise_30, undefined, t6640, uint32_t(3)); }); add(t6642, Value((0.26 * num(({ const Value t6641[] = {sd_10057, Value(((id_10095 + n3_10040) + 60.0)), Value((j_10102 / 2.1))}; call(G.noise_30, undefined, t6641, uint32_t(3)); }))))); }); add(t6644, Value((0.22 * (num(({ const Value t6643[] = {sd_10057, Value(((id_10095 + n3_10040) + 80.0)), Value(j_10102)}; call(G.hash_29, undefined, t6643, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10097 - 0.55)), Value((holes2_10097 + 0.75))}; call(G.ease_28, undefined, t6639, uint32_t(3)); }) : Value(0.0));
double yy_10105 = ({ double t6647 = ({ double t6645 = Jmax(num(element(Y_10047, i_10101)), l_10103); (t6645 + (((num(gap3_10104) * num(gap3_10104)) * 46.0) * big3_10099)); }); (t6647 + ((less(gap3_10104, Value(0.03), 1) && less(gap3_10104, Value(0.8), 0)) ? (5.0 * num(({ const Value t6646[] = {sd_10057, Value(((id_10095 + n3_10040) + 90.0)), Value(j_10102)}; call(G.hash_29, undefined, t6646, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6649 = ({ const double t6648 = holes2_10097; !truthy(t6648) ? Value(t6648) : Value(!equal(was_10100, null)); }); !truthy(t6649) ? t6649 : Value(less(Value(yy_10105), bot_10048, 0)); }))) {
{
double T4_10106 = Jmax(2.0, Jmin(9.0, Jround((SP_10046 / 2.6))));
{ double k_10107 = 1.0;
for (; (k_10107 < T4_10106); (k_10107 = (k_10107 + 1.0))) {
(void)({ const Value t6651 = c2_10049; ({ const Value t6652[] = {({ Value t6653 = f476((i_10101 - 1.0), x02_10045, SP_10046); add(t6653, Value(((SP_10046 * k_10107) / T4_10106))); }), ({ Value t6657 = ({ const Value t6654[] = {was_10100, Value(yy_10105), Value((k_10107 / T4_10106))}; call(G.mix_26, undefined, t6654, uint32_t(3)); }); add(t6657, Value(({ double t6656 = ((truthy(double(i32(k_10107) & i32(1.0))) ? (-1.0) : 0.7) * big3_10099); (t6656 * (0.5 + (1.5 * num(({ const Value t6655[] = {sd_10057, Value(((id_10095 + n3_10040) + 130.0)), Value(j_10102), Value(k_10107)}; call(G.hash_29, undefined, t6655, uint32_t(4)); }))))); }))); })}; invoke(t6651, NM(147), SITE(4548), t6652, uint32_t(2)); }); });
} }
}
}
(void)(was_10100 = Value(yy_10105));
(void)({ const Value t6658 = c2_10049; ({ const Value t6659[] = {f476(i_10101, x02_10045, SP_10046), Value(yy_10105)}; invoke(t6658, NM(147), SITE(4549), t6659, uint32_t(2)); }); });
}
} }
(void)({ const Value t6660 = c2_10049; ({ const Value t6661[] = {f476((N8_10044 - 1.0), x02_10045, SP_10046), bot_10048}; invoke(t6660, NM(147), SITE(4550), t6661, uint32_t(2)); }); });
(void)({ const Value t6663 = ({ const Value t6662[] = {col_10096}; call(css11_10050, undefined, t6662, uint32_t(1)); }); set(c2_10049, NM(49), t6663, SITE(4551)); t6663; });
(void)({ const Value t6664 = c2_10049; invoke(t6664, NM(143), SITE(4552), nullptr, uint32_t(0)); });
return undefined;
}
// patch 22160
Value w484(const Call& c) { Globals& G = *now_; (void)c;     const Value t6680 = c[0]; needObject(t6680); Value Z6_10194 = get(t6680, NM(598), SITE(4556)); Value e_10195 = get(t6680, NM(599), SITE(4557)); Value f3_10196 = get(t6680, NM(166), SITE(4558)); Value dir_10197 = get(t6680, NM(96), SITE(4559)); Value hi_10198 = get(t6680, NM(600), SITE(4560)); Value reach6_10199 = get(t6680, NM(184), SITE(4561)); Value gap3_10200 = get(t6680, NM(275), SITE(4562)); Value edges2_10201 = get(t6680, NM(601), SITE(4563)); Value rough_10202 = get(t6680, NM(19), SITE(4564)); Value steps3_10203 = get(t6680, NM(602), SITE(4565)); Value warm14_10204 = get(t6680, NM(488), SITE(4566)); Value gain2_10205 = get(t6680, NM(603), SITE(4567)); 
double near13_10206 = Jmin(10.0, (num(Z6_10194) - 8.0)); Value key7_10207 = ({ const Value t6683 = ({ const Value t6681 = listed({Value((num(Z6_10194) * 2.0)), Value((num(e_10195) * 10.0)), Value((num(f3_10196) / 8.0)), dir_10197, Value((num(hi_10198) * 5.0)), reach6_10199, Value((num(gap3_10200) * 4.0)), Value((num(element(edges2_10201, 0.0)) * 2.0)), Value((num(element(edges2_10201, 1.0)) * 2.0)), Value((num(rough_10202) * 10.0)), steps3_10203, Value((num(warm14_10204) * 10.0)), Value((num(gain2_10205) * 5.0))}); ({ const Value t6682[] = {get(global(NM(39), SITE(4568)), NM(40), SITE(4569))}; invoke(t6681, NM(41), SITE(4570), t6682, uint32_t(1)); }); }); invoke(t6683, NM(42), SITE(4571), nullptr, uint32_t(0)); });
Value q2_10208 = ({ const Value t6684 = G.have_707; ({ const Value t6685[] = {key7_10207}; invoke(t6684, NM(159), SITE(4572), t6685, uint32_t(1)); }); });
if (truthy(q2_10208)) {
{
(void)({ const Value t6686 = G.have_707; ({ const Value t6687[] = {key7_10207}; invoke(t6686, NM(476), SITE(4573), t6687, uint32_t(1)); }); });
(void)({ const Value t6688 = G.have_707; ({ const Value t6689[] = {key7_10207, q2_10208}; invoke(t6688, NM(162), SITE(4574), t6689, uint32_t(2)); }); });
return q2_10208;
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
double y02_10210 = f485(G.FAR3_705, e_10195, f3_10196, Z6_10194); double y12_10211 = f485((-near13_10206), e_10195, f3_10196, Z6_10194); double x12_10212 = ({ double t6690 = (num(reach6_10199) * num(f3_10196)); (t6690 / (num(Z6_10194) - 3.0)); }); Value cv_10213 = ({ const Value t6691 = global(NM(31), SITE(4575)); ({ const Value t6692[] = {TX(310)}; invoke(t6691, NM(604), SITE(4576), t6692, uint32_t(1)); }); });
(void)({ const double t6693 = G.NX_703; set(cv_10213, NM(51), Value(t6693), SITE(4577)); t6693; });
(void)({ const double t6694 = G.NY_704; set(cv_10213, NM(344), Value(t6694), SITE(4578)); t6694; });
Value x_10214 = ({ const Value t6695 = cv_10213; ({ const Value t6696[] = {TX(311)}; invoke(t6695, NM(605), SITE(4579), t6696, uint32_t(1)); }); }); Value im_10215 = ({ Value t6698; t6698 = ({ const Value t6699 = x_10214; const Value t6700 = get(t6699, NM(606), SITE(4580)); if (t6700.none()) goto L6697; ({ const Value t6701[] = {Value(G.NX_703), Value(G.NY_704)}; call(t6700, t6699, t6701, uint32_t(2)); }); }); L6697: t6698; });
if (!truthy(({ Value t6703; t6703 = ({ const Value t6704 = im_10215; if (t6704.none()) goto L6702; get(t6704, NM(607), SITE(4581)); }); L6702: t6703; }))) {
return null;
}
Value D9_10216 = get(im_10215, NM(607), SITE(4582)); Value tint4_10217 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_10221 = 0.0;
for (; ({ double t6706 = j_10221; (t6706 < G.NY_704); }); (j_10221 = (j_10221 + 1.0))) {
{
double y_10222 = (y02_10210 + ({ double t6707 = ((y12_10211 - y02_10210) * j_10221); (t6707 / (G.NY_704 - 1.0)); })); double z_10223 = (1.0 / ({ double t6708 = (1.0 / num(Z6_10194)); (t6708 + (y_10222 / (num(e_10195) * num(f3_10196)))); })); double u_10224 = (z_10223 - num(Z6_10194)); double side7_10225 = ({ Value t6711 = ({ const Value t6709[] = {Value((G.FAR3_705 - u_10224)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6709, uint32_t(3)); }); (num(t6711) * num(({ const Value t6710[] = {Value((u_10224 + near13_10206)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6710, uint32_t(3)); }))); }); double off3_10226 = ({ double t6712 = (num(element(edges2_10201, 0.0)) - u_10224); Jmax(t6712, (u_10224 - num(element(edges2_10201, 1.0)))); }); double k_10227 = (side7_10225 * (1.0 - ({ double t6714 = (1.0 - num(rough_10202)); (t6714 * num(({ const Value t6713[] = {Value(off3_10226), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6713, uint32_t(3)); }))); })));
{ double i_10228 = 0.0;
for (; ({ double t6716 = i_10228; (t6716 < G.NX_703); }); (i_10228 = (i_10228 + 1.0))) {
{
double s2_10229 = ({ double t6717 = i_10228; (t6717 / (G.NX_703 - 1.0)); }); double X_10230 = ((x12_10212 * s2_10229) * s2_10229); double a2_10231 = ((X_10230 * z_10223) / num(f3_10196)); double b_10232 = ((-u_10224) * num(dir_10197)); double E2_10233 = ({ double t6723 = ({ double t6719 = (num(gain2_10205) * k_10227); (t6719 * (1.0 - num(({ const Value t6718[] = {Value(s2_10229), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6718, uint32_t(3)); })))); }); (t6723 * ({ double t6722 = ({ double t6720 = (1.0 - (0.3 * num(hi_10198))); (t6720 * f482(a2_10231, b_10232, (-0.66), gap3_10200)); }); (t6722 + ({ double t6721 = (0.8 * num(hi_10198)); (t6721 * f483(a2_10231, b_10232, (-0.66), gap3_10200)); })); })); }); double o_10234 = (({ double t6725 = ({ double t6724 = j_10221; (t6724 * G.NX_703); }); (t6725 + i_10228); }) * 4.0);
{ double n3_10235 = 0.0;
for (; (n3_10235 < 3.0); (n3_10235 = (n3_10235 + 1.0))) {
{
double G15_10236 = (1.0 + (E2_10233 * Jpow(num(element(tint4_10217, n3_10235)), ((E2_10233 > 1.0) ? 1.0 : E2_10233))));
(void)({ double t6728 = (o_10234 + n3_10235); ({ const double t6727 = (truthy(steps3_10203) ? (255.0 * (Jpow(G15_10236, (1.0 / num(steps3_10203))) - 1.0)) : (255.0 * (1.0 - (1.0 / G15_10236)))); put(D9_10216, Value(t6728), Value(t6727)); t6727; }); });
}
} }
(void)({ const double t6729 = 255.0; put(D9_10216, Value((o_10234 + 3.0)), Value(t6729)); t6729; });
}
} }
}
} }
(void)({ const Value t6730 = x_10214; ({ const Value t6731[] = {im_10215, Value(0.0), Value(0.0)}; invoke(t6730, NM(608), SITE(4583), t6731, uint32_t(3)); }); });
Value wide4_10218 = ({ const Value t6732 = global(NM(31), SITE(4584)); ({ const Value t6733[] = {TX(310)}; invoke(t6732, NM(604), SITE(4585), t6733, uint32_t(1)); }); });
(void)({ const double t6734 = 320.0; set(wide4_10218, NM(51), Value(t6734), SITE(4586)); t6734; });
(void)({ const double t6735 = G.NY_704; set(wide4_10218, NM(344), Value(t6735), SITE(4587)); t6735; });
Value w_10219 = ({ const Value t6736 = wide4_10218; ({ const Value t6737[] = {TX(311)}; invoke(t6736, NM(605), SITE(4588), t6737, uint32_t(1)); }); });
{ double i_10237 = 0.0;
for (; (i_10237 < 320.0); (i_10237 = (i_10237 + 1.0))) {
{
double s2_10238 = ({ double t6739 = std::sqrt(((i_10237 + 0.5) / 320.0)); (t6739 * (G.NX_703 - 1.0)); });
(void)({ const Value t6740 = w_10219; ({ const Value t6741[] = {cv_10213, ({ const Value t6742[] = {Value(s2_10238), Value(0.0), Value((G.NX_703 - 1.0))}; call(G.clamp_25, undefined, t6742, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_704), Value(i_10237), Value(0.0), Value(1.0), Value(G.NY_704)}; invoke(t6740, NM(164), SITE(4589), t6741, uint32_t(9)); }); });
}
} }
(void)(q2_10208 = made(SHAPE(78), {wide4_10218, Value(0.0), Value(x12_10212), Value(y02_10210), Value(y12_10211)}));
(void)({ const Value t6743 = G.have_707; ({ const Value t6744[] = {key7_10207, q2_10208}; invoke(t6743, NM(162), SITE(4590), t6744, uint32_t(2)); }); });
if (({ Value t6745 = get(G.have_707, NM(160), SITE(4591)); less(t6745, Value(G.KEEP_706), 1); })) {
(void)({ const Value t6746 = G.have_707; ({ const Value t6747[] = {get(({ const Value t6749 = ({ const Value t6748 = G.have_707; invoke(t6748, NM(421), SITE(4592), nullptr, uint32_t(0)); }); invoke(t6749, NM(474), SITE(4593), nullptr, uint32_t(0)); }), NM(475), SITE(4594))}; invoke(t6746, NM(476), SITE(4595), t6747, uint32_t(1)); }); });
}
return q2_10208;
}
// function 22550
Value w500(const Call& c) { (void)c;   const Value c2_10239 = c.fn->held_()[0];  Value q2_10328 = c[0]; Value i_10329 = c[1]; 
return ({ const Value t7042 = c2_10239; const Value t7043 = element(t7042, (truthy(i_10329) ? TX(89) : TX(90))); ({ const Value t7044[] = {element(q2_10328, 0.0), element(q2_10328, 1.0)}; call(t7043, t7042, t7044, uint32_t(2)); }); });
}
// locks2 23859
Value f627(Value l_10696, double len_10697, double gap3_10698, Box* c2_10474) { Globals& G = *now_; 
double n3_10699 = 0.0;
{ double i_10700 = 0.0;
for (; ({ double t8563 = (i_10700 + 1.0); less(Value(t8563), lengthOf(l_10696, SITE(5554)), 0); }); (i_10700 = (i_10700 + 1.0))) {
{
const Value t8564 = listOf(listed({element(l_10696, i_10700), element(l_10696, (i_10700 + 1.0))})); Value a2_10701 = element(t8564, 0.0); Value b_10702 = element(t8564, 1.0); Value k2_10703 = ({ const Value t8565[] = {Value(1.0), Value(Jround((num(({ const Value t8566[] = {Value(({ Value t8567 = element(b_10702, 0.0); (num(t8567) - num(element(a2_10701, 0.0))); })), Value(({ Value t8568 = element(b_10702, 1.0); (num(t8568) - num(element(a2_10701, 1.0))); }))}; call(G.hypot3_736, undefined, t8566, uint32_t(2)); })) / gap3_10698)))}; call(G.max3_732, undefined, t8565, uint32_t(2)); });
{ double e_10704 = 0.0;
for (; less(Value(e_10704), k2_10703, 0); (e_10704 = (e_10704 + 1.0))) {
{
Value x02_10705 = ({ const Value t8570[] = {element(a2_10701, 0.0), element(b_10702, 0.0), Value((e_10704 / num(k2_10703)))}; call(G.mix_26, undefined, t8570, uint32_t(3)); }); Value y02_10706 = ({ const Value t8571[] = {element(a2_10701, 1.0), element(b_10702, 1.0), Value((e_10704 / num(k2_10703)))}; call(G.mix_26, undefined, t8571, uint32_t(3)); }); Value x12_10707 = ({ const Value t8572[] = {element(a2_10701, 0.0), element(b_10702, 0.0), Value(((e_10704 + 1.0) / num(k2_10703)))}; call(G.mix_26, undefined, t8572, uint32_t(3)); }); Value y12_10708 = ({ const Value t8573[] = {element(a2_10701, 1.0), element(b_10702, 1.0), Value(((e_10704 + 1.0) / num(k2_10703)))}; call(G.mix_26, undefined, t8573, uint32_t(3)); }); double h4_10709 = (len_10697 * (0.65 + (0.7 * num(({ const Value t8574[] = {Value(({ const double t8575 = n3_10699; n3_10699 = (t8575 + 1.0); t8575; })), Value(95.0)}; call(G.hash_29, undefined, t8574, uint32_t(2)); }))))); double X_10710 = ((num(add(x02_10705, x12_10707)) / 2.0) - (h4_10709 * 0.25)); Value Y_10711 = ({ const Value t8576[] = {Value(0.015), Value(((num(add(y02_10706, y12_10708)) / 2.0) - h4_10709))}; call(G.max3_732, undefined, t8576, uint32_t(2)); });
(void)({ const Value t8577 = c2_10474->v; ({ const Value t8578[] = {add(x02_10705, Value(((X_10710 - num(x02_10705)) * 0.2))), add(y02_10706, Value(((num(Y_10711) - num(y02_10706)) * 0.6))), Value(X_10710), Y_10711}; invoke(t8577, NM(329), SITE(5555), t8578, uint32_t(4)); }); });
(void)({ const Value t8579 = c2_10474->v; ({ const Value t8580[] = {add(x12_10707, Value(((X_10710 - num(x12_10707)) * 0.6))), add(y12_10708, Value(((num(Y_10711) - num(y12_10708)) * 0.4))), x12_10707, y12_10708}; invoke(t8579, NM(329), SITE(5556), t8580, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// edge5 24692
Value f655(double k_10929, bool fine_10847, Value al_10890, Value c2_10834, Value line8_10851, double lw_10850) { 
if (!fine_10847) {
return undefined;
}
(void)({ const double t9765 = (num(al_10890) * 0.7); set(c2_10834, NM(163), Value(t9765), SITE(6377)); t9765; });
(void)({ const Value t9766 = line8_10851; set(c2_10834, NM(140), t9766, SITE(6378)); t9766; });
(void)({ const double t9767 = (lw_10850 * k_10929); set(c2_10834, NM(144), Value(t9767), SITE(6379)); t9767; });
(void)({ const Value t9768 = c2_10834; invoke(t9768, NM(145), SITE(6380), nullptr, uint32_t(0)); });
(void)({ const Value t9769 = al_10890; set(c2_10834, NM(163), t9769, SITE(6381)); t9769; });
return undefined;
}
// beast 26023
Value f694(Value c2_11295, Value name_11296, Value x_11297, Value y_11298, Value m3_11299_p, Value o_11300) { Globals& G = *now_; Box* m3_11299 = box(m3_11299_p); if (missing(o_11300)) o_11300 = Value(object()); 
if (truthy(element(G.SITS_776, name_11296))) {
return ({ Value t11030 = ({ const Value t11028 = get(o_11300, NM(822), SITE(6984)); truthy(t11028) ? t11028 : element(G.SITS_776, name_11296); }); Value t11031 = m3_11299->v; f610(c2_11295, t11030, x_11297, y_11298, t11031, ({ Obj* t11029 = object(2); copyInto(t11029, o_11300); t11029->put(NM(748), Value(1.0)); Value{t11029}; })); });
}
if (truthy(element(G.KIN_760, name_11296))) {
return f610(c2_11295, name_11296, x_11297, y_11298, m3_11299->v, o_11300);
}
if (truthy(element(G.FOWL_778, name_11296))) {
return f649(c2_11295, name_11296, x_11297, y_11298, m3_11299->v, o_11300);
}
if (truthy(({ const Value t11032 = element(G.WILD_809, name_11296); !truthy(t11032) ? t11032 : Value(!truthy(get(o_11300, NM(622), SITE(6985)))); }))) {
return ({ const Value t11033 = G.WILD_809; const Value t11034 = element(t11033, name_11296); ({ const Value t11035[] = {c2_11295, x_11297, y_11298, m3_11299->v, o_11300}; call(t11034, t11033, t11035, uint32_t(5)); }); });
}
Value q2_11301 = ({ const Value t11036[] = {element(G.BEASTS_813, name_11296)}; call(G.ready2_814, undefined, t11036, uint32_t(1)); });
if (!truthy(q2_11301)) {
return undefined;
}
(void)(m3_11299->v = Value(({ Value t11038 = m3_11299->v; (num(t11038) * num(({ const Value t11037 = get(o_11300, NM(117), SITE(6986)); truthy(t11037) ? t11037 : Value(1.0); }))); })));
double w_11302 = ({ Value t11040 = ({ const Value t11039 = get(o_11300, NM(30), SITE(6987)); truthy(t11039) ? t11039 : Value(0.8); }); (num(t11040) / num(m3_11299->v)); }); bool step4_11303 = ({ Value t11041 = get(o_11300, NM(93), SITE(6988)); !equal(t11041, ({ 0.0; undefined; })); }); bool big3_11304 = (less(m3_11299->v, Value(5.0), 1) && !truthy(get(o_11300, NM(87), SITE(6989))));
(void)({ const Value t11042 = c2_11295; invoke(t11042, NM(54), SITE(6990), nullptr, uint32_t(0)); });
(void)({ const Value t11043 = c2_11295; ({ const Value t11044[] = {x_11297, y_11298}; invoke(t11043, NM(165), SITE(6991), t11044, uint32_t(2)); }); });
if (truthy(get(o_11300, NM(152), SITE(6992)))) {
(void)({ const Value t11045 = c2_11295; ({ const Value t11046[] = {Value((-num(get(o_11300, NM(152), SITE(6993)))))}; invoke(t11045, NM(531), SITE(6994), t11046, uint32_t(1)); }); });
}
(void)({ const Value t11047 = c2_11295; ({ const Value t11048[] = {Value(({ Value t11050 = ({ const Value t11049 = get(o_11300, NM(96), SITE(6995)); truthy(t11049) ? t11049 : Value(1.0); }); (num(t11050) * num(m3_11299->v)); })), Value((-num(m3_11299->v)))}; invoke(t11047, NM(137), SITE(6996), t11048, uint32_t(2)); }); });
(void)({ const Value t11052 = ({ const Value t11051 = TX(72); set(c2_11295, NM(139), t11051, SITE(6997)); t11051; }); set(c2_11295, NM(138), t11052, SITE(6998)); t11052; });
Value al_11305 = get(c2_11295, NM(163), SITE(6999));
if (truthy(({ const Value t11053 = get(o_11300, NM(743), SITE(7000)); !truthy(t11053) ? t11053 : get(q2_11301, NM(113), SITE(7001)); }))) {
(void)({ const Value t11054 = c2_11295; ({ const Value t11055[] = {Value(0.0), Value(((-num(({ const Value t11056 = global(NM(39), SITE(7002)); ({ Arr* t11057 = array(1); spread(t11057, ({ const Value t11058 = get(q2_11301, NM(113), SITE(7003)); ({ const Value t11059[] = {Value(function(w695, "", 1, {}, 2))}; invoke(t11058, NM(41), SITE(7004), t11059, uint32_t(1)); }); })); const Value t11057r = invoke(t11056, NM(259), SITE(7005), t11057->a, uint32_t(t11057->n)); keep(t11057); t11057r; }); }))) * 0.82))}; invoke(t11054, NM(165), SITE(7006), t11055, uint32_t(2)); }); });
}

if (truthy(get(q2_11301, NM(113), SITE(7007)))) {
{ double i_11321 = 0.0;
for (; ({ double t11061 = i_11321; less(Value(t11061), lengthOf(get(q2_11301, NM(113), SITE(7008)), SITE(7009)), 0); }); (void)(i_11321 = (i_11321 + 2.0))) {
(void)f696(i_11321, true, q2_11301, o_11300, c2_11295, m3_11299, step4_11303, big3_11304);
} }
}
if (truthy(get(o_11300, NM(741), SITE(7010)))) {
{
(void)({ const Value t11062 = c2_11295; invoke(t11062, NM(54), SITE(7011), nullptr, uint32_t(0)); });
(void)({ const Value t11063 = c2_11295; ({ const Value t11064[] = {Value(0.2), Value((num(get(q2_11301, NM(407), SITE(7012))) * 0.55))}; invoke(t11063, NM(165), SITE(7013), t11064, uint32_t(2)); }); });
(void)({ const Value t11065 = c2_11295; ({ const Value t11066[] = {Value((0.36 * num(get(o_11300, NM(741), SITE(7014)))))}; invoke(t11065, NM(531), SITE(7015), t11066, uint32_t(1)); }); });
(void)({ const Value t11067 = c2_11295; ({ const Value t11068[] = {Value((-0.2)), Value(((-num(get(q2_11301, NM(407), SITE(7016)))) * 0.55))}; invoke(t11067, NM(165), SITE(7017), t11068, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11301, NM(104), SITE(7018)))) {
{
const Value t11069 = listOf(get(q2_11301, NM(104), SITE(7019))); Value X_11322 = element(t11069, 0.0); Value Y_11323 = element(t11069, 1.0); Value dx_11324 = element(t11069, 2.0); Value dy_11325 = element(t11069, 3.0); Value T4_11326 = element(t11069, 4.0); double s2_11327 = ({ double t11071 = ((std::sin((num(({ const Value t11070 = get(o_11300, NM(733), SITE(7020)); truthy(t11070) ? t11070 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11325))); (t11071 + (truthy(get(o_11300, NM(733), SITE(7021))) ? 0.02 : 0.0)); });
(void)({ const Value t11072 = c2_11295; invoke(t11072, NM(141), SITE(7022), nullptr, uint32_t(0)); });
(void)({ const Value t11073 = c2_11295; ({ const Value t11074[] = {X_11322, Y_11323}; invoke(t11073, NM(148), SITE(7023), t11074, uint32_t(2)); }); });
(void)({ const Value t11075 = c2_11295; ({ const Value t11076[] = {add(X_11322, Value((num(dx_11324) * 1.2))), add(Y_11323, Value((num(dy_11325) * 0.4))), add(add(X_11322, dx_11324), Value(s2_11327)), add(Y_11323, dy_11325)}; invoke(t11075, NM(329), SITE(7024), t11076, uint32_t(4)); }); });
(void)({ const Value t11077 = get(o_11300, NM(143), SITE(7025)); set(c2_11295, NM(140), t11077, SITE(7026)); t11077; });
(void)({ const double t11078 = Jmax(num(T4_11326), (0.9 / num(m3_11299->v))); set(c2_11295, NM(144), Value(t11078), SITE(7027)); t11078; });
(void)({ const Value t11079 = c2_11295; invoke(t11079, NM(145), SITE(7028), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11300, NM(741), SITE(7029)))) {
(void)({ const Value t11080 = c2_11295; invoke(t11080, NM(61), SITE(7030), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11301, NM(113), SITE(7031)))) {
{ double i_11328 = 1.0;
for (; ({ double t11082 = i_11328; less(Value(t11082), lengthOf(get(q2_11301, NM(113), SITE(7032)), SITE(7033)), 0); }); (void)(i_11328 = (i_11328 + 2.0))) {
(void)f696(i_11328, false, q2_11301, o_11300, c2_11295, m3_11299, step4_11303, big3_11304);
} }
}
if (truthy(get(o_11300, NM(741), SITE(7034)))) {
{
(void)({ const Value t11083 = c2_11295; invoke(t11083, NM(54), SITE(7035), nullptr, uint32_t(0)); });
(void)({ const Value t11084 = c2_11295; ({ const Value t11085[] = {Value(0.2), Value((num(get(q2_11301, NM(407), SITE(7036))) * 0.55))}; invoke(t11084, NM(165), SITE(7037), t11085, uint32_t(2)); }); });
(void)({ const Value t11086 = c2_11295; ({ const Value t11087[] = {Value((0.36 * num(get(o_11300, NM(741), SITE(7038)))))}; invoke(t11086, NM(531), SITE(7039), t11087, uint32_t(1)); }); });
(void)({ const Value t11088 = c2_11295; ({ const Value t11089[] = {Value((-0.2)), Value(((-num(get(q2_11301, NM(407), SITE(7040)))) * 0.55))}; invoke(t11088, NM(165), SITE(7041), t11089, uint32_t(2)); }); });
}
}
double dip2_11307 = ({ Value t11092 = ({ const Value t11090 = get(o_11300, NM(740), SITE(7042)); truthy(t11090) ? t11090 : Value(0.0); }); (num(t11092) * num(({ const Value t11091 = get(q2_11301, NM(823), SITE(7043)); truthy(t11091) ? t11091 : Value(0.0); }))); }); double long3_11308 = (1.0 + ({ Value t11095 = ({ const Value t11093 = get(o_11300, NM(740), SITE(7044)); truthy(t11093) ? t11093 : Value(0.0); }); (num(t11095) * num(({ const Value t11094 = get(q2_11301, NM(133), SITE(7045)); truthy(t11094) ? t11094 : Value(0.0); }))); })); double turn5_11309 = ({ double t11099 = ({ double t11098 = (-num(({ const Value t11096 = get(o_11300, NM(740), SITE(7046)); truthy(t11096) ? t11096 : Value(0.0); }))); (t11098 * num(({ const Value t11097 = get(q2_11301, NM(740), SITE(7047)); truthy(t11097) ? t11097 : Value(0.0); }))); }); (t11099 + (step4_11303 ? (std::sin((num(get(o_11300, NM(93), SITE(7048))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11100 = get(o_11300, NM(143), SITE(7049)); set(c2_11295, NM(49), t11100, SITE(7050)); t11100; });
(void)({ const Value t11101 = get(o_11300, NM(204), SITE(7051)); set(c2_11295, NM(140), t11101, SITE(7052)); t11101; });
(void)({ const double t11102 = (w_11302 * 2.0); set(c2_11295, NM(144), Value(t11102), SITE(7053)); t11102; });
if (big3_11304) {
{
(void)({ const double t11103 = (num(al_11305) * 0.7); set(c2_11295, NM(163), Value(t11103), SITE(7054)); t11103; });
(void)({ const Value t11104 = c2_11295; ({ const Value t11105[] = {get(q2_11301, NM(76), SITE(7055))}; invoke(t11104, NM(145), SITE(7056), t11105, uint32_t(1)); }); });
if (truthy(get(q2_11301, NM(167), SITE(7057)))) {
{
(void)({ const Value t11106 = c2_11295; invoke(t11106, NM(54), SITE(7058), nullptr, uint32_t(0)); });
(void)({ const Value t11107 = c2_11295; ({ const Value t11108[] = {element(get(q2_11301, NM(584), SITE(7059)), 0.0), Value((num(element(get(q2_11301, NM(584), SITE(7060)), 1.0)) - dip2_11307))}; invoke(t11107, NM(165), SITE(7061), t11108, uint32_t(2)); }); });
(void)({ const Value t11109 = c2_11295; ({ const Value t11110[] = {Value(1.0), Value(long3_11308)}; invoke(t11109, NM(137), SITE(7062), t11110, uint32_t(2)); }); });
(void)({ const Value t11111 = c2_11295; ({ const Value t11112[] = {Value(turn5_11309)}; invoke(t11111, NM(531), SITE(7063), t11112, uint32_t(1)); }); });
(void)({ const Value t11113 = c2_11295; ({ const Value t11114[] = {get(q2_11301, NM(167), SITE(7064))}; invoke(t11113, NM(145), SITE(7065), t11114, uint32_t(1)); }); });
(void)({ const Value t11115 = c2_11295; invoke(t11115, NM(61), SITE(7066), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11116 = al_11305; set(c2_11295, NM(163), t11116, SITE(7067)); t11116; });
}
}
(void)({ const Value t11117 = c2_11295; ({ const Value t11118[] = {get(q2_11301, NM(76), SITE(7068))}; invoke(t11117, NM(143), SITE(7069), t11118, uint32_t(1)); }); });
if (less(m3_11299->v, Value(16.0), 1)) {
{
(void)({ const Value t11120 = ({ const Value t11119[] = {c2_11295, q2_11301}; call(G.veil_822, undefined, t11119, uint32_t(2)); }); set(c2_11295, NM(49), t11120, SITE(7070)); t11120; });
(void)({ const Value t11121 = c2_11295; ({ const Value t11122[] = {get(q2_11301, NM(76), SITE(7071))}; invoke(t11121, NM(143), SITE(7072), t11122, uint32_t(1)); }); });
}
}
Value see3_11310 = ({ const bool t11124 = (({ Value t11123 = m3_11299->v; (num(t11123) * num(get(q2_11301, NM(407), SITE(7073)))); }) > 9.0); !t11124 ? Value(t11124) : element(G.EYES_818, name_11296); });
if (truthy(({ const Value t11125 = see3_11310; !truthy(t11125) ? t11125 : Value(!truthy(get(q2_11301, NM(167), SITE(7074)))); }))) {
(void)({ const Value t11126[] = {c2_11295, see3_11310, m3_11299->v, o_11300}; call(G.eye_823, undefined, t11126, uint32_t(4)); });
}
if (truthy(get(o_11300, NM(622), SITE(7075)))) {
{
Value e_11329 = get(q2_11301, NM(407), SITE(7076)); bool sits_11330 = !truthy(get(q2_11301, NM(113), SITE(7077))); Value Y_11331 = ({ const Value t11127 = get(q2_11301, NM(513), SITE(7078)); truthy(t11127) ? t11127 : Value((0.8 * num(e_11329))); });
(void)({ const Value t11128 = c2_11295; invoke(t11128, NM(141), SITE(7079), nullptr, uint32_t(0)); });
if (sits_11330) {
{
(void)({ const Value t11129 = c2_11295; ({ const Value t11130[] = {Value(((-0.3) * num(e_11329))), Value((0.5 * num(e_11329)))}; invoke(t11129, NM(148), SITE(7080), t11130, uint32_t(2)); }); });
(void)({ const Value t11131 = c2_11295; ({ const Value t11132[] = {Value(((-0.12) * num(e_11329))), Value((0.74 * num(e_11329)))}; invoke(t11131, NM(147), SITE(7081), t11132, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11133 = c2_11295; ({ const Value t11134[] = {Value(((-0.28) * num(e_11329))), add(Y_11331, Value(0.01))}; invoke(t11133, NM(148), SITE(7082), t11134, uint32_t(2)); }); });
(void)({ const Value t11135 = c2_11295; ({ const Value t11136[] = {Value((0.06 * num(e_11329))), add(Y_11331, Value(0.015))}; invoke(t11135, NM(147), SITE(7083), t11136, uint32_t(2)); }); });
}
}
(void)({ const Value t11137 = get(get(o_11300, NM(622), SITE(7084)), NM(129), SITE(7085)); set(c2_11295, NM(140), t11137, SITE(7086)); t11137; });
(void)({ const double t11139 = ({ double t11138 = ((0.075 * num(e_11329)) + 0.015); Jmax(t11138, (1.2 / num(m3_11299->v))); }); set(c2_11295, NM(144), Value(t11139), SITE(7087)); t11139; });
(void)({ const Value t11140 = c2_11295; invoke(t11140, NM(145), SITE(7088), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11142 = ({ const Value t11141 = get(get(o_11300, NM(622), SITE(7089)), NM(554), SITE(7090)); !truthy(t11141) ? t11141 : Value(big3_11304); }); !truthy(t11142) ? t11142 : Value(!sits_11330); }))) {
{
(void)({ const Value t11143 = c2_11295; invoke(t11143, NM(141), SITE(7091), nullptr, uint32_t(0)); });
(void)({ const Value t11144 = c2_11295; ({ const Value t11145[] = {Value(((-0.4) * num(e_11329))), Value((0.6 * num(e_11329)))}; invoke(t11144, NM(148), SITE(7092), t11145, uint32_t(2)); }); });
(void)({ const Value t11146 = c2_11295; ({ const Value t11147[] = {Value((0.36 * num(e_11329))), Value((0.57 * num(e_11329)))}; invoke(t11146, NM(147), SITE(7093), t11147, uint32_t(2)); }); });
(void)({ const Value t11148 = get(get(o_11300, NM(622), SITE(7094)), NM(554), SITE(7095)); set(c2_11295, NM(140), t11148, SITE(7096)); t11148; });
(void)({ const double t11150 = ({ double t11149 = (0.03 * num(e_11329)); Jmax(t11149, (0.8 / num(m3_11299->v))); }); set(c2_11295, NM(144), Value(t11150), SITE(7097)); t11150; });
(void)({ const Value t11151 = c2_11295; invoke(t11151, NM(145), SITE(7098), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11152 = TX(72); set(c2_11295, NM(139), t11152, SITE(7099)); t11152; });
}
}
if (truthy(({ const Value t11154 = ({ const Value t11153 = get(q2_11301, NM(200), SITE(7100)); !truthy(t11153) ? t11153 : get(o_11300, NM(736), SITE(7101)); }); !truthy(t11154) ? t11154 : Value(!truthy(get(o_11300, NM(622), SITE(7102)))); }))) {
{
(void)({ const Value t11155 = get(o_11300, NM(736), SITE(7103)); set(c2_11295, NM(49), t11155, SITE(7104)); t11155; });
(void)({ const Value t11156 = c2_11295; ({ const Value t11157[] = {get(q2_11301, NM(200), SITE(7105))}; invoke(t11156, NM(143), SITE(7106), t11157, uint32_t(1)); }); });
}
}
(void)({ const double t11158 = w_11302; set(c2_11295, NM(144), Value(t11158), SITE(7107)); t11158; });
if (truthy(({ const Value t11159 = get(q2_11301, NM(824), SITE(7108)); !truthy(t11159) ? t11159 : Value(big3_11304); }))) {
(void)({ const Value t11160 = c2_11295; ({ const Value t11161[] = {get(q2_11301, NM(824), SITE(7109))}; invoke(t11160, NM(145), SITE(7110), t11161, uint32_t(1)); }); });
}
if (truthy(get(q2_11301, NM(775), SITE(7111)))) {
for (Walk t11162(get(q2_11301, NM(775), SITE(7112))); t11162.next();) { const Value t11163 = listOf(t11162.now()); Value X_11332 = element(t11163, 0.0); Value Y_11333 = element(t11163, 1.0); Value R3_11334 = element(t11163, 2.0);
{
if (truthy(({ const Value t11164 = get(o_11300, NM(743), SITE(7113)); !truthy(t11164) ? t11164 : Value(less(Y_11333, Value((num(get(q2_11301, NM(407), SITE(7114))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11165 = c2_11295; invoke(t11165, NM(141), SITE(7115), nullptr, uint32_t(0)); });
(void)({ const Value t11166 = c2_11295; ({ const Value t11167[] = {X_11332, Y_11333, R3_11334, Value(0.0), Value(G.TAU17_810)}; invoke(t11166, NM(158), SITE(7116), t11167, uint32_t(5)); }); });
(void)({ const Value t11168 = get(o_11300, NM(143), SITE(7117)); set(c2_11295, NM(49), t11168, SITE(7118)); t11168; });
(void)({ const Value t11169 = c2_11295; invoke(t11169, NM(143), SITE(7119), nullptr, uint32_t(0)); });
if (big3_11304) {
(void)({ const Value t11170 = c2_11295; invoke(t11170, NM(145), SITE(7120), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11301, NM(167), SITE(7121)))) {
{
(void)({ const Value t11171 = c2_11295; invoke(t11171, NM(54), SITE(7122), nullptr, uint32_t(0)); });
(void)({ const Value t11172 = c2_11295; ({ const Value t11173[] = {element(get(q2_11301, NM(584), SITE(7123)), 0.0), Value((num(element(get(q2_11301, NM(584), SITE(7124)), 1.0)) - dip2_11307))}; invoke(t11172, NM(165), SITE(7125), t11173, uint32_t(2)); }); });
(void)({ const Value t11174 = c2_11295; ({ const Value t11175[] = {Value(1.0), Value(long3_11308)}; invoke(t11174, NM(137), SITE(7126), t11175, uint32_t(2)); }); });
(void)({ const Value t11176 = c2_11295; ({ const Value t11177[] = {Value(turn5_11309)}; invoke(t11176, NM(531), SITE(7127), t11177, uint32_t(1)); }); });
(void)({ const Value t11180 = ({ const Value t11179 = get(o_11300, NM(520), SITE(7128)); truthy(t11179) ? t11179 : (truthy(get(q2_11301, NM(189), SITE(7132))) ? ({ const Value t11178 = get(o_11300, NM(736), SITE(7129)); truthy(t11178) ? t11178 : get(o_11300, NM(143), SITE(7130)); }) : get(o_11300, NM(143), SITE(7131))); }); set(c2_11295, NM(49), t11180, SITE(7133)); t11180; });
(void)({ const Value t11181 = c2_11295; ({ const Value t11182[] = {get(q2_11301, NM(167), SITE(7134))}; invoke(t11181, NM(143), SITE(7135), t11182, uint32_t(1)); }); });
if (truthy(({ const bool t11183 = big3_11304; !t11183 ? Value(t11183) : element(G.FACE2_821, name_11296); }))) {
{
const Value t11184 = listOf(element(G.FACE2_821, name_11296)); Value f3_11335 = element(t11184, 0.0); Value X_11336 = element(t11184, 1.0); Value Y_11337 = element(t11184, 2.0); Value R3_11338 = element(t11184, 3.0);
(void)({ const Value t11185 = TX(607); set(c2_11295, NM(49), t11185, SITE(7136)); t11185; });
(void)({ const Value t11186 = c2_11295; ({ const Value t11187[] = {({ const Value t11189 = f3_11335; Value t11188 = get(t11189, NM(584), SITE(7137)); if (!truthy(t11188)) { t11188 = ({ const Value t11190[] = {get(f3_11335, NM(768), SITE(7139))}; call(G.P6_812, undefined, t11190, uint32_t(1)); }); set(t11189, NM(584), t11188, SITE(7138)); } t11188; })}; invoke(t11186, NM(143), SITE(7140), t11187, uint32_t(1)); }); });
(void)({ const Value t11191 = c2_11295; invoke(t11191, NM(141), SITE(7141), nullptr, uint32_t(0)); });
(void)({ const Value t11192 = c2_11295; ({ const Value t11193[] = {X_11336, Y_11337, R3_11338, Value(0.0), Value(G.TAU17_810)}; invoke(t11192, NM(158), SITE(7142), t11193, uint32_t(5)); }); });
(void)({ const Value t11194 = TX(608); set(c2_11295, NM(49), t11194, SITE(7143)); t11194; });
(void)({ const Value t11195 = c2_11295; invoke(t11195, NM(143), SITE(7144), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11301, NM(766), SITE(7145)))) {
{
(void)({ const double t11196 = Jmax(0.075, (1.5 / num(m3_11299->v))); set(c2_11295, NM(144), Value(t11196), SITE(7146)); t11196; });
(void)({ const Value t11198 = ({ const Value t11197 = get(o_11300, NM(766), SITE(7147)); truthy(t11197) ? t11197 : get(o_11300, NM(204), SITE(7148)); }); set(c2_11295, NM(140), t11198, SITE(7149)); t11198; });
(void)({ const Value t11199 = c2_11295; ({ const Value t11200[] = {get(q2_11301, NM(766), SITE(7150))}; invoke(t11199, NM(145), SITE(7151), t11200, uint32_t(1)); }); });
}
}
if (truthy(see3_11310)) {
(void)({ const Value t11201[] = {c2_11295, see3_11310, m3_11299->v, o_11300}; call(G.eye_823, undefined, t11201, uint32_t(4)); });
}
if (truthy(get(q2_11301, NM(747), SITE(7152)))) {
{
(void)({ const double t11202 = Jmax(w_11302, 0.03); set(c2_11295, NM(144), Value(t11202), SITE(7153)); t11202; });
(void)({ const Value t11204 = ({ const Value t11203 = get(o_11300, NM(766), SITE(7154)); truthy(t11203) ? t11203 : get(o_11300, NM(204), SITE(7155)); }); set(c2_11295, NM(140), t11204, SITE(7156)); t11204; });
(void)({ const Value t11205 = c2_11295; ({ const Value t11206[] = {get(q2_11301, NM(747), SITE(7157))}; invoke(t11205, NM(145), SITE(7158), t11206, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11207 = get(q2_11301, NM(764), SITE(7159)); !truthy(t11207) ? t11207 : get(o_11300, NM(764), SITE(7160)); }))) {
{
(void)({ const Value t11208 = get(o_11300, NM(764), SITE(7161)); set(c2_11295, NM(49), t11208, SITE(7162)); t11208; });
(void)({ const Value t11209 = c2_11295; invoke(t11209, NM(141), SITE(7163), nullptr, uint32_t(0)); });
(void)({ const Value t11210 = c2_11295; ({ const Value t11211[] = {element(get(q2_11301, NM(764), SITE(7164)), 0.0), element(get(q2_11301, NM(764), SITE(7165)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11299->v)))), Value(0.0), Value(G.TAU17_810)}; invoke(t11210, NM(158), SITE(7166), t11211, uint32_t(5)); }); });
(void)({ const Value t11212 = c2_11295; invoke(t11212, NM(143), SITE(7167), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11300, NM(622), SITE(7168)))) {
{
const Value t11217 = listOf(({ const Value t11214 = q2_11301; Value t11213 = get(t11214, NM(825), SITE(7169)); if (!truthy(t11213)) { t11213 = ({ const Value t11215[] = {({ const Value t11216 = get(q2_11301, NM(826), SITE(7171)); truthy(t11216) ? t11216 : TX(26); })}; call(G.dome_815, undefined, t11215, uint32_t(1)); }); set(t11214, NM(825), t11213, SITE(7170)); } t11213; })); Value X_11339 = element(t11217, 0.0); Value Y_11340 = element(t11217, 1.0); Value R3_11341 = element(t11217, 2.0);
(void)({ const Value t11218 = c2_11295; invoke(t11218, NM(141), SITE(7172), nullptr, uint32_t(0)); });
(void)({ const Value t11219 = c2_11295; ({ const Value t11220[] = {X_11339, Y_11340, R3_11341, Value(0.0), Value(G.TAU17_810)}; invoke(t11219, NM(158), SITE(7173), t11220, uint32_t(5)); }); });
(void)({ const Value t11221 = TX(510); set(c2_11295, NM(49), t11221, SITE(7174)); t11221; });
(void)({ const Value t11222 = c2_11295; invoke(t11222, NM(143), SITE(7175), nullptr, uint32_t(0)); });
(void)({ const Value t11223 = TX(318); set(c2_11295, NM(140), t11223, SITE(7176)); t11223; });
(void)({ const double t11224 = Jmax(0.011, (0.8 / num(m3_11299->v))); set(c2_11295, NM(144), Value(t11224), SITE(7177)); t11224; });
(void)({ const Value t11225 = c2_11295; invoke(t11225, NM(145), SITE(7178), nullptr, uint32_t(0)); });
if (big3_11304) {
{
(void)({ const Value t11226 = c2_11295; invoke(t11226, NM(141), SITE(7179), nullptr, uint32_t(0)); });
(void)({ const Value t11227 = c2_11295; ({ const Value t11228[] = {X_11339, Y_11340, Value((num(R3_11341) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11227, NM(158), SITE(7180), t11228, uint32_t(5)); }); });
(void)({ const Value t11229 = TX(319); set(c2_11295, NM(140), t11229, SITE(7181)); t11229; });
(void)({ const double t11230 = Jmax(0.014, (0.9 / num(m3_11299->v))); set(c2_11295, NM(144), Value(t11230), SITE(7182)); t11230; });
(void)({ const Value t11231 = c2_11295; invoke(t11231, NM(145), SITE(7183), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11232 = c2_11295; invoke(t11232, NM(61), SITE(7184), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11300, NM(741), SITE(7185)))) {
(void)({ const Value t11233 = c2_11295; invoke(t11233, NM(61), SITE(7186), nullptr, uint32_t(0)); });
}
(void)({ const Value t11234 = c2_11295; invoke(t11234, NM(61), SITE(7187), nullptr, uint32_t(0)); });
return undefined;
}
Value w694(const Call& c) { (void)c;  return Value(f694(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 27099
Value w728(const Call& c) { (void)c;   const Value o2_11588 = c.fn->held_()[0]; const double k_11589 = num(c.fn->held_()[1]); const Value v_11587 = c.fn->held_()[2]; const Value n3_11571 = c.fn->held_()[3];  Value e_11590 = c[0]; 
return Value(({ double t12129 = ((num(element(o2_11588, e_11590)) * 0.62) * (1.0 - k_11589)); (t12129 + ({ double t12128 = (({ Value t12127 = element(v_11587, e_11590); (num(t12127) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_11590))); }) * k_11589); (t12128 * (0.86 + (0.1 * num(n3_11571)))); })); }));
}
// function 27271
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11564 = c.fn->held_()[0]; const Value p_11569 = c.fn->held_()[1]; const Value css11_11566 = c.fn->held_()[2]; const Value I2_11581 = c.fn->held_()[3]; const Value T4_11559 = c.fn->held_()[4]; const Value n3_11571 = c.fn->held_()[5];   
Value V3_11704 = ({ const Value t12212[] = {add(get(G.IN_912, NM(336), SITE(7798)), Value(0.3))}; call(box10_11564, undefined, t12212, uint32_t(1)); });
for (Walk t12213(listed({Value((-0.62)), Value(0.62)})); t12213.next();) { Value e_11705 = t12213.now();
{
(void)({ const Value t12214 = V3_11704; ({ const Value t12215[] = {Value((num(add(get(p_11569, NM(811), SITE(7799)), e_11705)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f729(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571)}; invoke(t12214, NM(235), SITE(7800), t12215, uint32_t(5)); }); });
(void)({ const Value t12216 = V3_11704; ({ const Value t12217[] = {Value((num(add(get(p_11569, NM(811), SITE(7801)), e_11705)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f729(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_11566, I2_11581, T4_11559, n3_11571), Value(false)}; invoke(t12216, NM(235), SITE(7802), t12217, uint32_t(6)); }); });
}
}
return undefined;
}
// P14 27519
Value f780(Value q2_11901, Value mixc14_11889, Value L3_11890) { Globals& G = *now_; 
Value o_11902 = ({ const Value t12493[] = {({ const Value t12494 = L3_11890; ({ const Value t12495[] = {q2_11901}; invoke(t12494, NM(237), SITE(8005), t12495, uint32_t(1)); }); }), get(L3_11890, NM(63), SITE(8006)), Value(0.12)}; call(mixc14_11889, undefined, t12493, uint32_t(3)); });
return (less(get(L3_11890, NM(189), SITE(8008)), Value(0.01), 1) ? ({ const Value t12496[] = {o_11902, ({ const Value t12497[] = {q2_11901}; call(G.lampOn_920, undefined, t12497, uint32_t(1)); }), Value((0.42 * num(get(L3_11890, NM(189), SITE(8007)))))}; call(mixc14_11889, undefined, t12496, uint32_t(3)); }) : o_11902);
}
Value w780(const Call& c) { (void)c; const Value mixc14_11889 = c.fn->held_()[0]; const Value L3_11890 = c.fn->held_()[1]; return Value(f780(c[0], mixc14_11889, L3_11890)); }
// at14 28121
Value f798(Value X_11994, Value z_11995, Value PX_11971, Value PY_11972, Value world_11967) { 
return listed({({ const Value t12773[] = {X_11994, z_11995}; call(PX_11971, undefined, t12773, uint32_t(2)); }), ({ const Value t12774[] = {({ const Value t12775 = world_11967; ({ const Value t12776[] = {X_11994}; invoke(t12775, NM(344), SITE(8219), t12776, uint32_t(1)); }); }), z_11995}; call(PY_11972, undefined, t12774, uint32_t(2)); })});
}
// function 29618
Value w1014(const Call& c) { (void)c;     Value a2_12576 = c[0]; 
return ({ const Value t15540 = ({ 0.0; undefined; }); set(a2_12576, NM(10), t15540, SITE(9960)); t15540; });
}
// function 29790
static Sleeper g1045(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12641 = c[0]; 
Value a2_12642 = ({ const Value t15953 = S37_12641; ({ const Value t15954[] = {TX(663), TX(35)}; invoke(t15953, NM(902), SITE(10215), t15954, uint32_t(2)); }); });
(void)({ const Value t15955 = TX(1004); set(a2_12642, NM(10), t15955, SITE(10216)); t15955; });
(void)(co_await Each{({ const Value t15956 = a2_12642; ({ const Value t15957[] = {get(S37_12641, NM(0), SITE(10217)), get(S37_12641, NM(88), SITE(10218)), made(SHAPE(175), {Value(0.8)})}; invoke(t15956, NM(900), SITE(10219), t15957, uint32_t(3)); }); })});
(void)({ const double t15958 = 1.0; set(a2_12642, NM(96), Value(t15958), SITE(10220)); t15958; });
Value b_12643 = ({ const Value t15959 = S37_12641; ({ const Value t15960[] = {TX(936), add(get(S37_12641, NM(0), SITE(10221)), Value(0.6)), get(S37_12641, NM(88), SITE(10222))}; invoke(t15959, NM(909), SITE(10223), t15960, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15961 = a2_12642; ({ const Value t15962[] = {TX(1005), Value(2.4)}; invoke(t15961, NM(904), SITE(10224), t15962, uint32_t(2)); }); })});
double t_12644 = 0.0;
while ((t_12644 < 1.0)) {
{
(void)(t_12644 = ({ double t15963 = t_12644; (t15963 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t15964 = b_12643; const Value t15966 = get(t15964, NM(0), SITE(10225)); const Value t15967 = add(t15966, Value(0.06)); set(t15964, NM(0), t15967, SITE(10226)); t15967; });
(void)({ const double t15968 = (9.0 * t_12644); set(b_12643, NM(616), Value(t15968), SITE(10227)); t15968; });
}
}
(void)({ const bool t15969 = true; set(b_12643, NM(910), Value(t15969), SITE(10228)); t15969; });
(void)(co_await Each{({ const Value t15970 = a2_12642; ({ const Value t15971[] = {TX(673), Value(4.0)}; invoke(t15970, NM(904), SITE(10229), t15971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15972 = a2_12642; ({ const Value t15973[] = {TX(782), Value(2.0)}; invoke(t15972, NM(904), SITE(10230), t15973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15974 = a2_12642; ({ const Value t15975[] = {Value((-1.0)), made(SHAPE(175), {Value(0.8)})}; invoke(t15974, NM(906), SITE(10231), t15975, uint32_t(2)); }); })});
co_return undefined;
}
Value w1045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29960
Value w1067(const Call& c) { (void)c;   const Value S37_12688 = c.fn->held_()[0];  Value b_12691 = c[0]; Value i_12692 = c[1]; 
return ({ const Value t16355 = b_12691; ({ const Value t16356[] = {({ Value t16357 = add(get(S37_12688, NM(0), SITE(10448)), Value(1.5)); add(t16357, Value((num(i_12692) * 0.7))); }), get(S37_12688, NM(88), SITE(10449))}; invoke(t16355, NM(900), SITE(10450), t16356, uint32_t(2)); }); });
}
// function 30734
Value w1146(const Call& c) { (void)c;   const Value f3_12885 = c.fn->held_()[0]; const Value S37_12882 = c.fn->held_()[1];  Value b_12891 = c[0]; 
return ({ const Value t18025 = Value(function(w1147, "", 0, {b_12891, f3_12885, S37_12882}, 0)); call(t18025, undefined, nullptr, uint32_t(0)); });
}
// function 30871
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12912 = c[0]; 
Value b_12913 = ({ const Value t18249 = S37_12912; ({ const Value t18250[] = {TX(921), add(get(S37_12912, NM(0), SITE(11793)), Value(0.8)), get(S37_12912, NM(88), SITE(11794))}; invoke(t18249, NM(909), SITE(11795), t18250, uint32_t(3)); }); }); Value k_12914 = ({ const Value t18251 = S37_12912; ({ const Value t18252[] = {TX(1145), null, made(SHAPE(236), {Value((num(element(get(S37_12912, NM(296), SITE(11796)), 0.0)) - 2.0)), Value((num(get(S37_12912, NM(88), SITE(11797))) - 0.05)), Value(2.0)})}; invoke(t18251, NM(903), SITE(11798), t18252, uint32_t(3)); }); }); Value l_12915 = ({ const Value t18253[] = {S37_12912, TX(675), Value(2.0), TX(32)}; call(G.group2_972, undefined, t18253, uint32_t(4)); });
(void)({ const Value t18254 = S37_12912; ({ const Value t18255[] = {({ const Value t18256 = S37_12912; ({ Arr* t18257 = array(1); spread(t18257, ({ const Value t18258 = l_12915; ({ const Value t18259[] = {Value(function(w1166, "", 2, {S37_12912}, 2))}; invoke(t18258, NM(41), SITE(11799), t18259, uint32_t(1)); }); })); const Value t18257r = invoke(t18256, NM(240), SITE(11800), t18257->a, uint32_t(t18257->n)); keep(t18257); t18257r; }); })}; invoke(t18254, NM(291), SITE(11801), t18255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18260 = k_12914; ({ const Value t18261[] = {Value((num(get(S37_12912, NM(0), SITE(11802))) - 0.5)), get(S37_12912, NM(88), SITE(11803)), made(SHAPE(175), {Value(1.2)})}; invoke(t18260, NM(900), SITE(11804), t18261, uint32_t(3)); }); })});
(void)({ const Value t18262 = S37_12912; ({ const Value t18263[] = {TX(977), Value((-10.0)), element(l_12915, 0.0)}; invoke(t18262, NM(884), SITE(11805), t18263, uint32_t(3)); }); });
(void)({ const Value t18264 = S37_12912; ({ const Value t18265[] = {({ const Value t18266 = element(l_12915, 0.0); ({ const Value t18267[] = {TX(611), Value(8.0), made(SHAPE(204), {TX(49), Value((-1.0))})}; invoke(t18266, NM(904), SITE(11806), t18267, uint32_t(3)); }); })}; invoke(t18264, NM(291), SITE(11807), t18265, uint32_t(1)); }); });
(void)({ const Value t18268 = S37_12912; ({ const Value t18269[] = {({ const Value t18270 = element(l_12915, 1.0); ({ const Value t18271[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18270, NM(906), SITE(11808), t18271, uint32_t(2)); }); })}; invoke(t18268, NM(291), SITE(11809), t18269, uint32_t(1)); }); });
(void)({ const Value t18272 = S37_12912; ({ const Value t18273[] = {TX(1136), Value((-8.0)), k_12914}; invoke(t18272, NM(884), SITE(11810), t18273, uint32_t(3)); }); });
(void)({ const Value t18274 = S37_12912; ({ const Value t18275[] = {TX(958), Value((-10.0)), b_12913, Value(0.6)}; invoke(t18274, NM(884), SITE(11811), t18275, uint32_t(4)); }); });
(void)({ const double t18276 = 1.0; set(b_12913, NM(927), Value(t18276), SITE(11812)); t18276; });
(void)({ const double t18277 = 1.0; set(k_12914, NM(740), Value(t18277), SITE(11813)); t18277; });
(void)(co_await Each{({ const Value t18278 = S37_12912; ({ const Value t18279[] = {({ const Value t18280 = S37_12912; ({ const Value t18281[] = {Value(9.0), Value(15.0)}; invoke(t18280, NM(97), SITE(11814), t18281, uint32_t(2)); }); })}; invoke(t18278, NM(837), SITE(11815), t18279, uint32_t(1)); }); })});
(void)({ const double t18282 = 0.0; set(k_12914, NM(740), Value(t18282), SITE(11816)); t18282; });
(void)(co_await Each{({ const Value t18283 = S37_12912; ({ const Value t18284[] = {Value(function(w1167, "", 0, {S37_12912}, 2)), Value(5.0)}; invoke(t18283, NM(917), SITE(11817), t18284, uint32_t(2)); }); })});
(void)({ const Value t18285 = S37_12912; ({ const Value t18286[] = {TX(1136), Value((-8.0)), k_12914}; invoke(t18285, NM(884), SITE(11818), t18286, uint32_t(3)); }); });
(void)({ const Value t18287 = S37_12912; ({ const Value t18288[] = {({ const Value t18289 = element(l_12915, 0.0); ({ const Value t18290[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t18289, NM(906), SITE(11819), t18290, uint32_t(2)); }); })}; invoke(t18287, NM(291), SITE(11820), t18288, uint32_t(1)); }); });
(void)({ const double t18291 = (-1.0); set(k_12914, NM(96), Value(t18291), SITE(11821)); t18291; });
(void)(co_await Each{({ const Value t18292 = k_12914; ({ const Value t18293[] = {Value((num(element(get(S37_12912, NM(296), SITE(11822)), 0.0)) - 3.0)), get(S37_12912, NM(88), SITE(11823)), made(SHAPE(175), {Value(3.0)})}; invoke(t18292, NM(900), SITE(11824), t18293, uint32_t(3)); }); })});
(void)({ const bool t18294 = true; set(k_12914, NM(910), Value(t18294), SITE(11825)); t18294; });
Value m3_12916 = ({ const Value t18295 = S37_12912; ({ const Value t18296[] = {TX(898), TX(32)}; invoke(t18295, NM(902), SITE(11826), t18296, uint32_t(2)); }); });
(void)({ const Value t18297 = TX(617); set(m3_12916, NM(10), t18297, SITE(11827)); t18297; });
(void)(co_await Each{({ const Value t18298 = m3_12916; ({ const Value t18299[] = {add(get(S37_12912, NM(0), SITE(11828)), Value(1.5)), get(S37_12912, NM(88), SITE(11829))}; invoke(t18298, NM(900), SITE(11830), t18299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18300 = m3_12916; ({ const Value t18301[] = {TX(917), Value(2.0)}; invoke(t18300, NM(904), SITE(11831), t18301, uint32_t(2)); }); })});
(void)({ const double t18302 = 0.0; set(b_12913, NM(927), Value(t18302), SITE(11832)); t18302; });
(void)(co_await Each{({ const Value t18303 = m3_12916; ({ const Value t18304[] = {TX(618), Value(5.0)}; invoke(t18303, NM(904), SITE(11833), t18304, uint32_t(2)); }); })});
(void)({ const bool t18305 = true; set(b_12913, NM(910), Value(t18305), SITE(11834)); t18305; });
(void)(co_await Each{({ const Value t18306 = m3_12916; ({ const Value t18307[] = {Value(1.0)}; invoke(t18306, NM(906), SITE(11835), t18307, uint32_t(1)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30971
static Sleeper g1177(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12941 = c[0]; 
Value v_12942 = (co_await Each{({ const Value t18443 = S37_12941; ({ const Value t18444[] = {made(SHAPE(239), {TX(1099), TX(1151)})}; invoke(t18443, NM(912), SITE(11943), t18444, uint32_t(1)); }); })});
if (!truthy(v_12942)) {
co_return undefined;
}
Value l_12943 = Value(array());
{ Box* i_12944 = box(Value(0.0));
for (bool t18445 = false;; t18445 = true) { if (t18445) { i_12944 = box(i_12944->v); (i_12944->v = Value((num(i_12944->v) + 1.0)));
 } if (!less(i_12944->v, Value(7.0), 0)) break;
{
Value a2_12945 = ({ const Value t18446 = S37_12941; ({ const Value t18447[] = {({ const Value t18448 = S37_12941; ({ const Value t18449[] = {({ const Value t18450 = S37_12941; ({ const Value t18451[] = {TX(935), TX(712), TX(709), TX(663), TX(877), TX(662)}; invoke(t18450, NM(901), SITE(11944), t18451, uint32_t(6)); }); })}; invoke(t18448, NM(891), SITE(11945), t18449, uint32_t(1)); }); }), Value(({ Value t18452 = add(get(v_12942, NM(0), SITE(11946)), Value(0.1)); (num(t18452) - (num(i_12944->v) * 0.08)); })), get(v_12942, NM(91), SITE(11947))}; invoke(t18446, NM(427), SITE(11948), t18447, uint32_t(3)); }); });
(void)({ const Value t18453 = l_12943; ({ const Value t18454[] = {a2_12945}; invoke(t18453, NM(5), SITE(11949), t18454, uint32_t(1)); }); });
(void)({ const Value t18455 = S37_12941; ({ const Value t18456[] = {({ const Value t18457 = Value(function(w1178, "", 0, {a2_12945, v_12942, Value(reinterpret_cast<uint64_t>(i_12944), 0), S37_12941}, 0)); call(t18457, undefined, nullptr, uint32_t(0)); })}; invoke(t18455, NM(291), SITE(11950), t18456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18458 = S37_12941; ({ const Value t18459[] = {Value(0.8)}; invoke(t18458, NM(837), SITE(11951), t18459, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18460 = S37_12941; ({ const Value t18461[] = {TX(949), Value((-14.0)), element(l_12943, 1.0)}; invoke(t18460, NM(884), SITE(11952), t18461, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18462 = S37_12941; ({ const Value t18463[] = {Value(17.0)}; invoke(t18462, NM(837), SITE(11953), t18463, uint32_t(1)); }); })});
for (Walk t18464(l_12943); t18464.next();) { Value a2_12946 = t18464.now();
(void)({ const Value t18465 = S37_12941; ({ const Value t18466[] = {({ const Value t18467 = Value(function(w1179, "", 0, {a2_12946, v_12942}, 0)); call(t18467, undefined, nullptr, uint32_t(0)); })}; invoke(t18465, NM(291), SITE(11954), t18466, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18468 = S37_12941; ({ const Value t18469[] = {Value(function(w1180, "", 0, {l_12943}, 2)), Value(20.0)}; invoke(t18468, NM(917), SITE(11955), t18469, uint32_t(2)); }); })});
(void)({ const Value t18470 = v_12942; invoke(t18470, NM(914), SITE(11956), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18471 = S37_12941; ({ const Value t18472[] = {Value(1.2)}; invoke(t18471, NM(837), SITE(11957), t18472, uint32_t(1)); }); })});
(void)({ const Value t18473 = v_12942; invoke(t18473, NM(915), SITE(11958), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31038
Value w1189(const Call& c) { (void)c;   const Value b_12959 = c.fn->held_()[0]; const Value S37_12953 = c.fn->held_()[1];  Value q2_12963 = c[0]; Value i_12964 = c[1]; 
return ({ const Value t18629 = q2_12963; ({ const Value t18630[] = {({ Value t18631 = add(get(b_12959, NM(0), SITE(12064)), Value(0.7)); add(t18631, Value((num(i_12964) * 0.8))); }), get(S37_12953, NM(88), SITE(12065))}; invoke(t18629, NM(900), SITE(12066), t18630, uint32_t(2)); }); });
}
// function 31354
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13053 = c[0]; 
Value l_13054 = ({ const Value t19131 = global(NM(136), SITE(12357)); ({ const Value t19132[] = {made(SHAPE(10), {({ const Value t19133 = S37_13053; ({ const Value t19134[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19133, NM(901), SITE(12358), t19134, uint32_t(3)); }); })}), Value(function(w1221, "", 2, {S37_13053}, 2))}; invoke(t19131, NM(80), SITE(12359), t19132, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19135 = S37_13053; ({ Arr* t19136 = array(1); spread(t19136, ({ const Value t19137 = l_13054; ({ const Value t19138[] = {Value(function(w1222, "", 2, {}, 2))}; invoke(t19137, NM(41), SITE(12360), t19138, uint32_t(1)); }); })); const Value t19136r = invoke(t19135, NM(240), SITE(12361), t19136->a, uint32_t(t19136->n)); keep(t19136); t19136r; }); })});
(void)({ const Value t19139 = l_13054; ({ const Value t19140[] = {Value(function(w1223, "", 2, {}, 2))}; invoke(t19139, NM(12), SITE(12362), t19140, uint32_t(1)); }); });
{ double i_13061 = 0.0;
for (; (i_13061 < 3.0); (i_13061 = (i_13061 + 1.0))) {
{
(void)(co_await Each{({ const Value t19142 = S37_13053; ({ Arr* t19143 = array(1); spread(t19143, ({ const Value t19144 = l_13054; ({ const Value t19145[] = {Value(function(w1224, "", 2, {S37_13053}, 2))}; invoke(t19144, NM(41), SITE(12363), t19145, uint32_t(1)); }); })); const Value t19143r = invoke(t19142, NM(240), SITE(12364), t19143->a, uint32_t(t19143->n)); keep(t19143); t19143r; }); })});
}
} }
(void)(co_await Each{({ const Value t19146 = S37_13053; ({ Arr* t19147 = array(1); spread(t19147, ({ const Value t19148 = l_13054; ({ const Value t19149[] = {Value(function(w1225, "", 1, {}, 2))}; invoke(t19148, NM(41), SITE(12365), t19149, uint32_t(1)); }); })); const Value t19147r = invoke(t19146, NM(240), SITE(12366), t19147->a, uint32_t(t19147->n)); keep(t19147); t19147r; }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31387
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13071 = c[0]; 
Value a2_13072 = ({ const Value t19245 = S37_13071; ({ const Value t19246[] = {({ const Value t19247 = S37_13071; ({ const Value t19248[] = {TX(663), TX(680), TX(709), TX(877)}; invoke(t19247, NM(901), SITE(12421), t19248, uint32_t(4)); }); }), ({ const Value t19249 = S37_13071; ({ const Value t19250[] = {TX(35), TX(32)}; invoke(t19249, NM(901), SITE(12422), t19250, uint32_t(2)); }); })}; invoke(t19245, NM(902), SITE(12423), t19246, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19251 = a2_13072; ({ const Value t19252[] = {get(S37_13071, NM(0), SITE(12424)), get(S37_13071, NM(88), SITE(12425))}; invoke(t19251, NM(900), SITE(12426), t19252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19253 = a2_13072; ({ const Value t19254[] = {TX(173), Value(1.6)}; invoke(t19253, NM(904), SITE(12427), t19254, uint32_t(2)); }); })});
Value b_13073 = ({ const Value t19255 = S37_13071; ({ const Value t19256[] = {TX(930), get(S37_13071, NM(0), SITE(12428)), add(get(S37_13071, NM(88), SITE(12429)), Value(0.1)), made(SHAPE(183), {({ const Value t19257 = S37_13071; ({ const Value t19258[] = {TX(1204), TX(1205), TX(1206)}; invoke(t19257, NM(901), SITE(12430), t19258, uint32_t(3)); }); })})}; invoke(t19255, NM(909), SITE(12431), t19256, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19259 = a2_13072; ({ const Value t19260[] = {TX(620), Value(3.0)}; invoke(t19259, NM(904), SITE(12432), t19260, uint32_t(2)); }); })});
Value t0_13074 = get(S37_13071, NM(104), SITE(12433)); Value T4_13075 = ({ const Value t19261 = S37_13071; ({ const Value t19262[] = {Value(35.0), Value(80.0)}; invoke(t19261, NM(97), SITE(12434), t19262, uint32_t(2)); }); });
while (less(Value((num(get(S37_13071, NM(104), SITE(12435))) - num(t0_13074))), T4_13075, 0)) {
{
(void)(co_await Each{({ const Value t19263 = a2_13072; ({ const Value t19264[] = {TX(1207), Value(8.0)}; invoke(t19263, NM(904), SITE(12436), t19264, uint32_t(2)); }); })});
if (truthy(({ const Value t19265 = S37_13071; ({ const Value t19266[] = {Value(0.6)}; invoke(t19265, NM(584), SITE(12437), t19266, uint32_t(1)); }); }))) {
(void)({ const Value t19267 = S37_13071; ({ const Value t19268[] = {TX(998), Value((-28.0)), a2_13072}; invoke(t19267, NM(884), SITE(12438), t19268, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19269 = a2_13072; ({ const Value t19270[] = {TX(620), Value(2.0)}; invoke(t19269, NM(904), SITE(12439), t19270, uint32_t(2)); }); })});
(void)({ const Value t19271 = a2_13072; ({ const Value t19272[] = {TX(1208), Value((-24.0))}; invoke(t19271, NM(949), SITE(12440), t19272, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19273 = a2_13072; ({ const Value t19274[] = {TX(721), Value(3.3)}; invoke(t19273, NM(904), SITE(12441), t19274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19275 = a2_13072; ({ const Value t19276[] = {TX(173), Value(1.6)}; invoke(t19275, NM(904), SITE(12442), t19276, uint32_t(2)); }); })});
(void)({ const bool t19277 = true; set(b_13073, NM(910), Value(t19277), SITE(12443)); t19277; });
(void)(co_await Each{({ const Value t19278 = a2_13072; invoke(t19278, NM(906), SITE(12444), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31434
static Sleeper g1239(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13095 = c[0]; 
Value a2_13096 = ({ const Value t19365 = S37_13095; ({ const Value t19366[] = {TX(709), TX(35)}; invoke(t19365, NM(902), SITE(12494), t19366, uint32_t(2)); }); }); Value b_13097 = ({ const Value t19367 = S37_13095; ({ const Value t19368[] = {({ const Value t19369 = S37_13095; ({ const Value t19370[] = {TX(709), TX(663)}; invoke(t19369, NM(901), SITE(12495), t19370, uint32_t(2)); }); }), TX(32)}; invoke(t19367, NM(902), SITE(12496), t19368, uint32_t(2)); }); }); Value d_13098 = (truthy(({ const Value t19374 = S37_13095; ({ const Value t19375[] = {Value(0.5)}; invoke(t19374, NM(584), SITE(12498), t19375, uint32_t(1)); }); })) ? ({ const Value t19371 = S37_13095; ({ const Value t19372[] = {({ const Value t19373[] = {S37_13095}; call(G.breed_990, undefined, t19373, uint32_t(1)); }), a2_13096}; invoke(t19371, NM(903), SITE(12497), t19372, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19376 = S37_13095; ({ const Value t19377[] = {({ const Value t19378 = a2_13096; ({ const Value t19379[] = {Value((num(get(S37_13095, NM(0), SITE(12499))) - 3.4)), get(S37_13095, NM(88), SITE(12500))}; invoke(t19378, NM(900), SITE(12501), t19379, uint32_t(2)); }); }), ({ const Value t19380 = b_13097; ({ const Value t19381[] = {add(get(S37_13095, NM(0), SITE(12502)), Value(3.4)), get(S37_13095, NM(88), SITE(12503))}; invoke(t19380, NM(900), SITE(12504), t19381, uint32_t(2)); }); })}; invoke(t19376, NM(240), SITE(12505), t19377, uint32_t(2)); }); })});
(void)({ const double t19382 = 1.0; set(a2_13096, NM(96), Value(t19382), SITE(12506)); t19382; });
(void)({ const double t19383 = (-1.0); set(b_13097, NM(96), Value(t19383), SITE(12507)); t19383; });
Value f3_13099 = ({ const Value t19384 = S37_13095; ({ const Value t19385[] = {TX(1210), add(get(a2_13096, NM(0), SITE(12508)), Value(0.4)), Value((num(get(S37_13095, NM(88), SITE(12509))) - 0.05)), made(SHAPE(241), {Value(1.1)})}; invoke(t19384, NM(909), SITE(12510), t19385, uint32_t(4)); }); });
if (truthy(d_13098)) {
(void)({ const bool t19386 = true; set(d_13098, NM(905), Value(t19386), SITE(12511)); t19386; });
}
{ double i_13100 = 0.0;
for (; ({ double t19390 = i_13100; less(Value(t19390), ({ const Value t19388 = S37_13095; ({ const Value t19389[] = {Value(5.0), Value(7.0)}; invoke(t19388, NM(901), SITE(12512), t19389, uint32_t(2)); }); }), 0); }); (i_13100 = (i_13100 + 1.0))) {
{
const Value t19391 = listOf((truthy(double(i32(i_13100) & i32(1.0))) ? listed({b_13097, a2_13096}) : listed({a2_13096, b_13097}))); Value p_13101 = element(t19391, 0.0); Value q2_13102 = element(t19391, 1.0); Value from3_13103 = ({ Value t19392 = get(p_13101, NM(0), SITE(12513)); add(t19392, Value((num(get(p_13101, NM(96), SITE(12514))) * 0.4))); }); Value to_13104 = ({ Value t19393 = get(q2_13102, NM(0), SITE(12515)); add(t19393, Value((num(get(q2_13102, NM(96), SITE(12516))) * 0.4))); });
(void)({ const Value t19394 = S37_13095; ({ const Value t19395[] = {({ const Value t19396 = p_13101; ({ const Value t19397[] = {TX(926), Value(1.3)}; invoke(t19396, NM(904), SITE(12517), t19397, uint32_t(2)); }); })}; invoke(t19394, NM(291), SITE(12518), t19395, uint32_t(1)); }); });
(void)({ const Value t19398 = TX(1023); set(q2_13102, NM(95), t19398, SITE(12519)); t19398; });
(void)(co_await Each{({ const Value t19399 = S37_13095; ({ const Value t19400[] = {Value(1.0)}; invoke(t19399, NM(837), SITE(12520), t19400, uint32_t(1)); }); })});
double u_13105 = 0.0;
while ((u_13105 < 1.0)) {
{
(void)(u_13105 = Jmin(1.0, ({ double t19401 = u_13105; (t19401 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19403 = add(from3_13103, Value(({ double t19402 = (num(to_13104) - num(from3_13103)); (t19402 * u_13105); }))); set(f3_13099, NM(0), t19403, SITE(12521)); t19403; });
(void)({ const double t19405 = (1.1 + (({ double t19404 = (1.5 * u_13105); (t19404 * (1.0 - u_13105)); }) * 2.0)); set(f3_13099, NM(616), Value(t19405), SITE(12522)); t19405; });
}
}
(void)({ const Value t19406 = TX(51); set(q2_13102, NM(95), t19406, SITE(12523)); t19406; });
if (truthy(d_13098)) {
{
(void)({ const Value t19407 = S37_13095; ({ const Value t19408[] = {({ const Value t19409 = d_13098; ({ const Value t19410[] = {Value((num(to_13104) - (num(get(q2_13102, NM(96), SITE(12524))) * (-0.6)))), Value((num(get(S37_13095, NM(88), SITE(12525))) - 0.1)), made(SHAPE(175), {Value(4.0)})}; invoke(t19409, NM(900), SITE(12526), t19410, uint32_t(3)); }); })}; invoke(t19407, NM(291), SITE(12527), t19408, uint32_t(1)); }); });
if (truthy(({ const Value t19411 = S37_13095; ({ const Value t19412[] = {Value(0.6)}; invoke(t19411, NM(584), SITE(12528), t19412, uint32_t(1)); }); }))) {
(void)({ const Value t19413[] = {S37_13095, d_13098, Value((-18.0))}; call(G.bark_991, undefined, t19413, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19414 = S37_13095; ({ const Value t19415[] = {Value(0.6)}; invoke(t19414, NM(837), SITE(12529), t19415, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19416 = true; set(f3_13099, NM(910), Value(t19416), SITE(12530)); t19416; });
if (truthy(d_13098)) {
(void)({ const bool t19417 = false; set(d_13098, NM(905), Value(t19417), SITE(12531)); t19417; });
}
(void)(co_await Each{({ const Value t19418 = S37_13095; ({ const Value t19419[] = {({ const Value t19420 = a2_13096; ({ const Value t19421[] = {Value((-1.0))}; invoke(t19420, NM(906), SITE(12532), t19421, uint32_t(1)); }); }), ({ const Value t19422 = b_13097; ({ const Value t19423[] = {Value(1.0)}; invoke(t19422, NM(906), SITE(12533), t19423, uint32_t(1)); }); })}; invoke(t19418, NM(240), SITE(12534), t19419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33929
static Sleeper g1400(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13611 = c[0]; 
Value l_13612 = ({ const Value t22561[] = {S37_13611, listed({TX(663), TX(877), TX(935), TX(903)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_998, undefined, t22561, uint32_t(5)); }); Value w_13613 = ({ const Value t22562 = S37_13611; ({ const Value t22563[] = {TX(670), TX(32)}; invoke(t22562, NM(902), SITE(14574), t22563, uint32_t(2)); }); }); Value s2_13614 = ({ const Value t22564 = S37_13611; ({ const Value t22565[] = {TX(1120), add(get(S37_13611, NM(0), SITE(14575)), Value(3.0)), get(S37_13611, NM(88), SITE(14576))}; invoke(t22564, NM(909), SITE(14577), t22565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22566 = S37_13611; ({ Arr* t22567 = array(2); t22567->push(({ const Value t22568 = w_13613; ({ const Value t22569[] = {add(get(S37_13611, NM(0), SITE(14578)), Value(2.6)), get(S37_13611, NM(88), SITE(14579))}; invoke(t22568, NM(900), SITE(14580), t22569, uint32_t(2)); }); })); spread(t22567, ({ const Value t22570 = l_13612; ({ const Value t22571[] = {Value(function(w1401, "", 2, {S37_13611}, 2))}; invoke(t22570, NM(41), SITE(14581), t22571, uint32_t(1)); }); })); const Value t22567r = invoke(t22566, NM(240), SITE(14582), t22567->a, uint32_t(t22567->n)); keep(t22567); t22567r; }); })});
(void)({ const double t22572 = (-1.0); set(w_13613, NM(96), Value(t22572), SITE(14583)); t22572; });
(void)({ const Value t22573 = S37_13611; ({ const Value t22574[] = {TX(1130), Value((-20.0)), s2_13614}; invoke(t22573, NM(884), SITE(14584), t22574, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22575 = w_13613; ({ const Value t22576[] = {TX(781), Value(2.4)}; invoke(t22575, NM(904), SITE(14585), t22576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22577 = S37_13611; ({ Arr* t22578 = array(2); t22578->push(({ const Value t22579 = w_13613; ({ const Value t22580[] = {TX(460), Value(3.0)}; invoke(t22579, NM(904), SITE(14586), t22580, uint32_t(2)); }); })); spread(t22578, ({ const Value t22581 = l_13612; ({ const Value t22582[] = {Value(function(w1402, "", 1, {}, 2))}; invoke(t22581, NM(41), SITE(14587), t22582, uint32_t(1)); }); })); const Value t22578r = invoke(t22577, NM(240), SITE(14588), t22578->a, uint32_t(t22578->n)); keep(t22578); t22578r; }); })});
(void)(co_await Each{({ const Value t22583 = S37_13611; ({ Arr* t22584 = array(2); t22584->push(({ const Value t22585 = w_13613; ({ const Value t22586[] = {TX(911), Value(7.0), made(SHAPE(98), {TX(684)})}; invoke(t22585, NM(904), SITE(14589), t22586, uint32_t(3)); }); })); spread(t22584, ({ const Value t22587 = l_13612; ({ const Value t22588[] = {Value(function(w1403, "", 1, {S37_13611}, 2))}; invoke(t22587, NM(41), SITE(14590), t22588, uint32_t(1)); }); })); const Value t22584r = invoke(t22583, NM(240), SITE(14591), t22584->a, uint32_t(t22584->n)); keep(t22584); t22584r; }); })});
(void)({ const bool t22589 = true; set(s2_13614, NM(910), Value(t22589), SITE(14592)); t22589; });
(void)(co_await Each{({ const Value t22590 = w_13613; ({ const Value t22591[] = {TX(807), Value(1.6)}; invoke(t22590, NM(904), SITE(14593), t22591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22592 = S37_13611; ({ Arr* t22593 = array(1); spread(t22593, ({ const Value t22594 = l_13612; ({ const Value t22595[] = {Value(function(w1404, "", 1, {S37_13611}, 2))}; invoke(t22594, NM(41), SITE(14594), t22595, uint32_t(1)); }); })); const Value t22593r = invoke(t22592, NM(240), SITE(14595), t22593->a, uint32_t(t22593->n)); keep(t22593); t22593r; }); })});
(void)(co_await Each{({ const Value t22596 = S37_13611; ({ Arr* t22597 = array(2); t22597->push(({ const Value t22598 = w_13613; invoke(t22598, NM(426), SITE(14596), nullptr, uint32_t(0)); })); spread(t22597, ({ const Value t22599 = l_13612; ({ const Value t22600[] = {Value(function(w1405, "", 1, {}, 2))}; invoke(t22599, NM(41), SITE(14597), t22600, uint32_t(1)); }); })); const Value t22597r = invoke(t22596, NM(240), SITE(14598), t22597->a, uint32_t(t22597->n)); keep(t22597); t22597r; }); })});
co_return undefined;
}
Value w1400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33978
Value w1415(const Call& c) { (void)c;     Value a2_13636 = c[0]; 
return ({ const Value t22706 = a2_13636; ({ const Value t22707[] = {Value(0.0)}; invoke(t22706, NM(906), SITE(14666), t22707, uint32_t(1)); }); });
}
// function 34234
Value w1438(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13736 = c.fn->held_()[0];  Value n3_13798 = c[0]; 
return Value((less(({ const Value t22982[] = {Value(({ Value t22983 = element(n3_13798, 0.0); (num(t22983) - num(get(a2_13736, NM(0), SITE(14869)))); }))}; call(G.abs6_1004, undefined, t22982, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22984[] = {Value(({ Value t22985 = element(n3_13798, 1.0); (num(t22985) - num(get(a2_13736, NM(88), SITE(14870)))); }))}; call(G.abs6_1004, undefined, t22984, uint32_t(1)); }), Value(0.9), 0)));
}
// draw 35273
Value f1441(Value K_13804, Value a2_13805, Value x_13806, Value y_13807, double m3_13808) { Globals& G = *now_; 
double roof4_13809 = (equal(({ Value t23008; t23008 = ({ const Value t23010 = ({ const Value t23009 = get(K_13804, NM(854), SITE(14886)); if (t23009.none()) goto L23007; get(t23009, NM(911), SITE(14887)); }); if (t23010.none()) goto L23007; get(t23010, NM(9), SITE(14888)); }); L23007: t23008; }), TX(17)) ? ({ double t22997 = ({ Value t22995 = ({ const Value t22992[] = {Value(((17.0 - num(({ const Value t22993[] = {get(a2_13805, NM(0), SITE(14878))}; call(G.abs7_1024, undefined, t22993, uint32_t(1)); }))) / 4.0))}; call(G.clamp5_1028, undefined, t22992, uint32_t(1)); }); (num(t22995) * num(({ const Value t22994[] = {Value(((25.0 - num(get(a2_13805, NM(88), SITE(14879)))) / 2.0))}; call(G.clamp5_1028, undefined, t22994, uint32_t(1)); }))); }); (t22997 * num(({ const Value t22996[] = {Value(((num(get(a2_13805, NM(88), SITE(14880))) - 12.4) / 2.0))}; call(G.clamp5_1028, undefined, t22996, uint32_t(1)); }))); }) : (equal(({ Value t23004; t23004 = ({ const Value t23006 = ({ const Value t23005 = get(K_13804, NM(854), SITE(14883)); if (t23005.none()) goto L23003; get(t23005, NM(911), SITE(14884)); }); if (t23006.none()) goto L23003; get(t23006, NM(9), SITE(14885)); }); L23003: t23004; }), TX(18)) ? (0.15 + ({ double t23002 = (0.65 * num(({ const Value t22998[] = {Value(((num(get(a2_13805, NM(88), SITE(14881))) - 20.0) / 3.0))}; call(G.clamp5_1028, undefined, t22998, uint32_t(1)); }))); (t23002 * num(({ Arr* t22999 = array(1); spread(t22999, ({ const Value t23000 = G.LAMPS_946; ({ const Value t23001[] = {Value(function(w1442, "", 1, {a2_13805}, 2))}; invoke(t23000, NM(41), SITE(14882), t23001, uint32_t(1)); }); })); const Value t22999r = call(G.max8_1023, undefined, t22999->a, uint32_t(t22999->n)); keep(t22999); t22999r; }))); })) : 0.25)); Value tint4_13810 = ({ const Value t23011[] = {K_13804, Value(roof4_13809)}; call(G.toner_1042, undefined, t23011, uint32_t(2)); }); Value line8_13811 = (truthy(get(K_13804, NM(853), SITE(14891))) ? TX(1330) : ({ const Value t23012 = K_13804; ({ const Value t23013[] = {get(K_13804, NM(204), SITE(14889)), Value(0.7)}; invoke(t23012, NM(198), SITE(14890), t23013, uint32_t(2)); }); }));
if (truthy(get(a2_13805, NM(966), SITE(14892)))) {
{
(void)({ const Value t23014 = get(K_13804, NM(110), SITE(14893)); invoke(t23014, NM(54), SITE(14894), nullptr, uint32_t(0)); });
(void)({ const Value t23015 = get(K_13804, NM(110), SITE(14895)); const Value t23017 = get(t23015, NM(163), SITE(14896)); const double t23018 = (num(t23017) * num(({ const Value t23019[] = {get(a2_13805, NM(966), SITE(14897))}; call(G.clamp5_1028, undefined, t23019, uint32_t(1)); }))); set(t23015, NM(163), Value(t23018), SITE(14898)); t23018; });
}
}
if (truthy(get(a2_13805, NM(918), SITE(14899)))) {
{
(void)({ const Value t23026 = ({ const Value t23025 = ({ Value t23024 = G.THINGS_1049; element(t23024, ({ const Value t23023 = ({ const Value t23022 = ({ const Value t23020[] = {K_13804, a2_13805}; call(G.outside_1043, undefined, t23020, uint32_t(2)); }); !truthy(t23022) ? t23022 : ({ Value t23021 = G.PACKS2_1048; element(t23021, get(a2_13805, NM(918), SITE(14900))); }); }); truthy(t23023) ? t23023 : get(a2_13805, NM(918), SITE(14901)); })); }); truthy(t23025) ? t23025 : Value(function(w1443, "", 0, {}, 2)); }); ({ const Value t23027[] = {K_13804, a2_13805, x_13806, y_13807, Value(m3_13808), tint4_13810, line8_13811}; call(t23026, undefined, t23027, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13805, NM(928), SITE(14902)))) {
{
Value B12_13813 = ({ Value t23028 = G.BEASTS_813; element(t23028, get(a2_13805, NM(928), SITE(14903))); }); Value lying5_13814 = get(a2_13805, NM(743), SITE(14904)); Value cloth4_13815 = ({ const bool t23030 = !truthy(get(K_13804, NM(853), SITE(14905))); !t23030 ? Value(t23030) : ({ const Value t23029[] = {K_13804, a2_13805}; call(G.clothes_1044, undefined, t23029, uint32_t(2)); }); });
if (truthy(B12_13813)) {
{
if ((!truthy(get(a2_13805, NM(616), SITE(14906))) && !truthy(get(a2_13805, NM(295), SITE(14907))))) {
(void)({ Value t23035 = x_13806; Value t23036 = y_13807; f1439(K_13804, t23035, t23036, (({ Value t23034 = ({ const Value t23032 = get(B12_13813, NM(271), SITE(14908)); truthy(t23032) ? t23032 : ({ const Value t23031[] = {Value(0.2), Value((num(get(B12_13813, NM(407), SITE(14909))) * 0.7))}; call(G.max8_1023, undefined, t23031, uint32_t(2)); }); }); (num(t23034) * num(({ const Value t23033 = get(a2_13805, NM(117), SITE(14910)); truthy(t23033) ? t23033 : Value(1.0); }))); }) * m3_13808)); });
}
Value o_13816 = made(SHAPE(273), {get(a2_13805, NM(96), SITE(14911)), (({ Value t23043 = get(a2_13805, NM(93), SITE(14920)); equal(t23043, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_13813, NM(279), SITE(14919))) ? get(a2_13805, NM(93), SITE(14912)) : Value(({ double t23042 = ({ Value t23041 = get(a2_13805, NM(93), SITE(14913)); (num(t23041) / num(({ const Value t23040 = ({ const Value t23039 = ({ const Value t23037[] = {get(a2_13805, NM(928), SITE(14914)), get(a2_13805, NM(311), SITE(14915)), get(a2_13805, NM(117), SITE(14916))}; call(G.STRIDE_766, undefined, t23037, uint32_t(3)); }); truthy(t23039) ? t23039 : ({ Value t23038 = G.PACE_1003; element(t23038, get(a2_13805, NM(928), SITE(14917))); }); }); truthy(t23040) ? t23040 : Value((num(get(B12_13813, NM(407), SITE(14918))) * 0.85)); }))); }); (t23042 * G.TAU18_1027); })))), get(a2_13805, NM(1), SITE(14921)), tint4_13810, get(a2_13805, NM(70), SITE(14922)), get(a2_13805, NM(360), SITE(14923)), get(a2_13805, NM(470), SITE(14924)), get(a2_13805, NM(152), SITE(14925)), get(a2_13805, NM(735), SITE(14926)), get(a2_13805, NM(311), SITE(14927)), get(a2_13805, NM(555), SITE(14928)), get(a2_13805, NM(801), SITE(14929)), get(a2_13805, NM(454), SITE(14930)), get(a2_13805, NM(795), SITE(14931)), get(a2_13805, NM(113), SITE(14932)), get(a2_13805, NM(615), SITE(14933)), get(a2_13805, NM(796), SITE(14934)), ({ const Value t23044 = get(a2_13805, NM(740), SITE(14935)); truthy(t23044) ? t23044 : Value(0.0); }), ({ double t23047 = ({ Value t23046 = get(K_13804, NM(105), SITE(14936)); (num(t23046) * num(({ const Value t23045 = get(a2_13805, NM(733), SITE(14937)); truthy(t23045) ? t23045 : Value(5.0); }))); }); add(Value(t23047), get(a2_13805, NM(1), SITE(14938))); }), get(a2_13805, NM(953), SITE(14939)), get(a2_13805, NM(741), SITE(14940)), lying5_13814, get(a2_13805, NM(117), SITE(14941)), get(K_13804, NM(105), SITE(14942)), Value(0.8), line8_13811});
if (truthy(get(a2_13805, NM(967), SITE(14943)))) {
{
(void)({ const Value t23048 = get(K_13804, NM(110), SITE(14944)); invoke(t23048, NM(54), SITE(14945), nullptr, uint32_t(0)); });
(void)({ const Value t23049 = get(K_13804, NM(110), SITE(14946)); ({ const Value t23050[] = {x_13806, y_13807}; invoke(t23049, NM(165), SITE(14947), t23050, uint32_t(2)); }); });
(void)({ const Value t23051 = get(K_13804, NM(110), SITE(14948)); ({ const Value t23052[] = {get(a2_13805, NM(967), SITE(14949))}; invoke(t23051, NM(531), SITE(14950), t23052, uint32_t(1)); }); });
(void)(x_13806 = (y_13807 = Value(0.0)));
}
}
if (truthy(({ const Value t23053 = get(B12_13813, NM(279), SITE(14951)); !truthy(t23053) ? t23053 : Value(!less(get(a2_13805, NM(555), SITE(14952)), Value(0.01), 1)); }))) {
(void)({ const Value t23054 = B12_13813; ({ const Value t23055[] = {get(K_13804, NM(110), SITE(14953)), x_13806, y_13807, Value(m3_13808), ({ Obj* t23056 = object(2); copyInto(t23056, o_13816); t23056->put(NM(256), Value(function(w1444, "tone", 1, {tint4_13810}, 2))); Value{t23056}; })}; invoke(t23054, NM(279), SITE(14954), t23055, uint32_t(5)); }); });
} else {
(void)({ Value t23072 = get(K_13804, NM(110), SITE(14955)); Value t23073 = get(a2_13805, NM(928), SITE(14956)); Value t23074 = x_13806; Value t23075 = y_13807; f694(t23072, t23073, t23074, t23075, Value(m3_13808), ({ Obj* t23057 = object(8); copyInto(t23057, o_13816); copyInto(t23057, (truthy(cloth4_13815) ? made(SHAPE(274), {made(SHAPE(275), {({ const Value t23058[] = {get(cloth4_13815, NM(755), SITE(14957))}; call(tint4_13810, undefined, t23058, uint32_t(1)); }), ({ const Value t23059[] = {get(cloth4_13815, NM(129), SITE(14958))}; call(tint4_13810, undefined, t23059, uint32_t(1)); }), ({ const Value t23061 = get(cloth4_13815, NM(554), SITE(14959)); !truthy(t23061) ? t23061 : ({ const Value t23060[] = {get(cloth4_13815, NM(554), SITE(14960))}; call(tint4_13810, undefined, t23060, uint32_t(1)); }); })})}) : Value(0.0))); t23057->put(NM(143), ({ const Value t23062[] = {(truthy(cloth4_13815) ? get(cloth4_13815, NM(156), SITE(14961)) : get(a2_13805, NM(156), SITE(14962)))}; call(tint4_13810, undefined, t23062, uint32_t(1)); })); t23057->put(NM(289), ({ const Value t23063[] = {({ const Value t23064[] = {(truthy(cloth4_13815) ? get(cloth4_13815, NM(156), SITE(14963)) : get(a2_13805, NM(156), SITE(14964)))}; call(G.dark_1045, undefined, t23064, uint32_t(1)); })}; call(tint4_13810, undefined, t23063, uint32_t(1)); })); t23057->put(NM(736), ({ const Value t23066 = get(a2_13805, NM(736), SITE(14965)); !truthy(t23066) ? t23066 : ({ const Value t23065[] = {get(a2_13805, NM(736), SITE(14966))}; call(tint4_13810, undefined, t23065, uint32_t(1)); }); })); t23057->put(NM(520), (truthy(get(a2_13805, NM(520), SITE(14969))) ? ({ const Value t23067[] = {get(a2_13805, NM(520), SITE(14967))}; call(tint4_13810, undefined, t23067, uint32_t(1)); }) : (truthy(cloth4_13815) ? ({ const Value t23068[] = {get(a2_13805, NM(156), SITE(14968))}; call(tint4_13810, undefined, t23068, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23057->put(NM(766), ({ const Value t23069[] = {TX(463)}; call(tint4_13810, undefined, t23069, uint32_t(1)); })); t23057->put(NM(764), ({ const Value t23071 = get(a2_13805, NM(764), SITE(14970)); !truthy(t23071) ? t23071 : ({ const Value t23070[] = {TX(1331)}; call(tint4_13810, undefined, t23070, uint32_t(1)); }); })); Value{t23057}; })); });
}
if (truthy(get(a2_13805, NM(967), SITE(14971)))) {
(void)({ const Value t23076 = get(K_13804, NM(110), SITE(14972)); invoke(t23076, NM(61), SITE(14973), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13805, NM(616), SITE(14974)))) {
(void)({ Value t23078 = x_13806; Value t23079 = y_13807; f1439(K_13804, t23078, t23079, ((0.35 * m3_13808) * num(({ const Value t23077 = get(a2_13805, NM(117), SITE(14975)); truthy(t23077) ? t23077 : Value(1.0); })))); });
}
Value out9_13819 = ({ const Value t23080[] = {K_13804, a2_13805}; call(G.outside_1043, undefined, t23080, uint32_t(2)); });
(void)({ Value t23084 = get(K_13804, NM(110), SITE(14976)); Value t23085 = x_13806; Value t23086 = y_13807; f486(t23084, t23085, t23086, Value(m3_13808), ({ Obj* t23081 = object(6); copyInto(t23081, a2_13805); copyInto(t23081, ({ const Value t23082[] = {K_13804, a2_13805}; call(G.clothes_1044, undefined, t23082, uint32_t(2)); })); t23081->put(NM(263), tint4_13810); t23081->put(NM(204), line8_13811); t23081->put(NM(105), ({ Value t23083 = get(K_13804, NM(105), SITE(14977)); add(t23083, get(a2_13805, NM(1), SITE(14978))); })); t23081->put(NM(104), get(a2_13805, NM(104), SITE(14979))); Value{t23081}; })); });
if (truthy(({ const Value t23087 = get(a2_13805, NM(81), SITE(14980)); !truthy(t23087) ? t23087 : Value(!truthy(out9_13819)); }))) {
{
const Value t23088 = listOf(get(a2_13805, NM(81), SITE(14981))); Value k_13820 = element(t23088, 0.0); Value dx_13821 = element(t23088, 1.0); Value dy_13822 = element(t23088, 2.0); Value col_13823 = element(t23088, 3.0); double h4_13824 = (num(({ const Value t23089 = get(a2_13805, NM(117), SITE(14982)); truthy(t23089) ? t23089 : Value(1.0); })) * m3_13808);
(void)({ Value t23095 = get(K_13804, NM(110), SITE(14983)); Value t23096 = ({ Value t23090 = x_13806; add(t23090, Value(((num(get(a2_13805, NM(96), SITE(14984))) * num(dx_13821)) * h4_13824))); }); double t23097 = ({ Value t23091 = y_13807; (num(t23091) - (num(dy_13822) * h4_13824)); }); f694(t23095, k_13820, t23096, Value(t23097), Value(m3_13808), made(SHAPE(276), {get(a2_13805, NM(96), SITE(14985)), ({ const Value t23092[] = {({ const Value t23093 = col_13823; truthy(t23093) ? t23093 : TX(372); })}; call(tint4_13810, undefined, t23092, uint32_t(1)); }), ({ const Value t23094[] = {TX(73)}; call(tint4_13810, undefined, t23094, uint32_t(1)); }), line8_13811, Value((num(get(K_13804, NM(105), SITE(14986))) * 4.0)), get(K_13804, NM(105), SITE(14987)), get(a2_13805, NM(1), SITE(14988))})); });
}
}
}
}
}
if (truthy(get(a2_13805, NM(966), SITE(14989)))) {
(void)({ const Value t23098 = get(K_13804, NM(110), SITE(14990)); invoke(t23098, NM(61), SITE(14991), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 37313
Value w1476(const Call& c) { (void)c;     Value a2_14044 = c[0]; Value b_14045 = c[1]; 
return Value(({ Value t23814 = element(element(get(a2_14044, NM(154), SITE(15710)), 0.0), 0.0); (num(t23814) - num(element(element(get(b_14045, NM(154), SITE(15711)), 0.0), 0.0))); }));
}
// function 41755
Value w1561(const Call& c) { (void)c;     Value t_14849 = c[0]; 
return ({ const Value t25255 = t_14849; invoke(t25255, NM(1038), SITE(16523), nullptr, uint32_t(0)); });
}
// function 42066
Value w1603(const Call& c) { (void)c;   const Value p_14952 = c.fn->held_()[0]; const Value tone3_14962 = c.fn->held_()[1]; const Value ctx_14944 = c.fn->held_()[2];  Value c2_15066 = c[0]; Value n3_15067 = c[1]; 
return ({ const Value t25910 = element(p_14952, add(TX(166), n3_15067)); !truthy(t25910) ? t25910 : ({ ({ const Value t25906 = ({ const Value t25905[] = {c2_15066}; call(tone3_14962, undefined, t25905, uint32_t(1)); }); set(ctx_14944, NM(140), t25906, SITE(17093)); t25906; }); ({ const double t25907 = 1.5; set(ctx_14944, NM(144), Value(t25907), SITE(17094)); t25907; }); (({ const Value t25908 = ctx_14944; ({ const Value t25909[] = {element(p_14952, add(TX(166), n3_15067))}; invoke(t25908, NM(145), SITE(17095), t25909, uint32_t(1)); }); })); }); });
}
// wheels2 42977
Value f1638(Value a2_14950, Value wheel5_15008, Value P14_14961, Value lv_14957, Value d_14951, Value o_14949, Value ctx_14944, Value base9_14972, double fin_14958) { 
(void)({ const Value t26931 = get(a2_14950, NM(557), SITE(17850)); ({ const Value t26932[] = {wheel5_15008}; invoke(t26931, NM(12), SITE(17851), t26932, uint32_t(1)); }); });
if (truthy(({ const Value t26934 = ({ const bool t26933 = (!truthy(P14_14961) || !truthy(lv_14957)); t26933 ? Value(t26933) : get(a2_14950, NM(350), SITE(17852)); }); truthy(t26934) ? t26934 : get(d_14951, NM(241), SITE(17853)); }))) {
return undefined;
}
(void)({ const Value t26935 = get(a2_14950, NM(557), SITE(17854)); ({ const Value t26936[] = {Value(function(w1639, "", 2, {o_14949, ctx_14944, base9_14972, Value(fin_14958)}, 2))}; invoke(t26935, NM(12), SITE(17855), t26936, uint32_t(1)); }); });
return undefined;
}
// clean 44536
Value f1665(Value w_15678, Value h4_15679, Value was_15680, Value wasg_15681) { Globals& G = *now_; 
Value t_15682 = call(G.now2_1241, undefined, nullptr, uint32_t(0));
if (truthy(was_15680)) {
(void)f1664(was_15680, wasg_15681);
}
double at14_15683 = (-1.0);
{ double i_15686 = 0.0;
for (; ({ double t27461 = i_15686; less(Value(t27461), lengthOf(G.old_1239, SITE(17959)), 0); }); (i_15686 = (i_15686 + 1.0))) {
{
Value q2_15687 = ({ Value t27462 = G.old_1239; element(t27462, i_15686); });
if (({ double t27463 = (num(t_15682) - num(get(q2_15687, NM(6), SITE(17960)))); (t27463 < G.REST_1236); })) {
break;
}
if ((((at14_15683 < 0.0) && equal(get(get(q2_15687, NM(655), SITE(17961)), NM(51), SITE(17962)), w_15678)) && equal(get(get(q2_15687, NM(655), SITE(17963)), NM(344), SITE(17964)), h4_15679))) {
(void)(at14_15683 = i_15686);
}
}
} }
Value hit2_15684 = ((at14_15683 >= 0.0) ? element(({ const Value t27464 = G.old_1239; ({ const Value t27465[] = {Value(at14_15683), Value(1.0)}; invoke(t27464, NM(292), SITE(17965), t27465, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27469 = lengthOf(G.old_1239, SITE(17966)); !truthy(t27469) ? t27469 : Value((({ double t27466 = (num(t_15682) - num(get(element(G.old_1239, 0.0), NM(6), SITE(17967)))); (t27466 > G.LONG3_1237); }) || (({ Value t27467 = G.held3_1240; less(t27467, Value(G.MOST4_1238), 1); }) && ({ double t27468 = (num(t_15682) - num(get(element(G.old_1239, 0.0), NM(6), SITE(17968)))); (t27468 > G.REST_1236); })))); }))) {
(void)({ const Value t27470[] = {({ const Value t27471 = G.old_1239; invoke(t27471, NM(208), SITE(17969), nullptr, uint32_t(0)); })}; call(G.wipe_1243, undefined, t27470, uint32_t(1)); });
}
if (truthy(hit2_15684)) {
{
(void)(G.held3_1240 = Value(({ Value t27473 = G.held3_1240; (num(t27473) - num(({ const Value t27472[] = {hit2_15684}; call(G.size_1242, undefined, t27472, uint32_t(1)); }))); })));
return hit2_15684;
}
}
Value can5_15685 = ({ const Value t27474 = global(NM(31), SITE(17970)); ({ const Value t27475[] = {TX(310)}; invoke(t27474, NM(604), SITE(17971), t27475, uint32_t(1)); }); });
(void)({ const Value t27476 = w_15678; set(can5_15685, NM(51), t27476, SITE(17972)); t27476; });
(void)({ const Value t27477 = h4_15679; set(can5_15685, NM(344), t27477, SITE(17973)); t27477; });
return made(SHAPE(307), {can5_15685, ({ const Value t27478 = can5_15685; ({ const Value t27479[] = {TX(311)}; invoke(t27478, NM(605), SITE(17974), t27479, uint32_t(1)); }); })});
}
// fromReport 46100
Value f1699(Value d_16279) { Globals& G = *now_; 
Value c2_16280 = ({ Value t28536; t28536 = ({ const Value t28537 = d_16279; if (t28537.none()) goto L28535; get(t28537, NM(1202), SITE(18648)); }); L28535: t28536; });
if (((!truthy(c2_16280) || !truthy(({ const Value t28538 = global(NM(1025), SITE(18649)); ({ const Value t28539[] = {get(c2_16280, NM(1203), SITE(18650))}; invoke(t28538, NM(1204), SITE(18651), t28539, uint32_t(1)); }); }))) || !truthy(({ const Value t28540 = global(NM(1025), SITE(18652)); ({ const Value t28541[] = {get(c2_16280, NM(1205), SITE(18653))}; invoke(t28540, NM(1204), SITE(18654), t28541, uint32_t(1)); }); })))) {
return null;
}
Value k_16281 = get(c2_16280, NM(1205), SITE(18655)); double i_16283 = (num(f1700(get(c2_16280, NM(1206), SITE(18656)))) * 4.0);
Value least_16284 = ({ const Value t28542 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16281); truthy(t28542) ? t28542 : Value(0.0); }); Value rain2_16285 = ({ const Value t28543[] = {Value(Jmax(num(least_16284), ((i_16283 > 0.1) ? Jpow((i_16283 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t28543, uint32_t(1)); }); Value w_16286 = f1700(get(c2_16280, NM(1229), SITE(18657))); Value see3_16287 = (truthy(({ const Value t28544 = global(NM(1025), SITE(18659)); ({ const Value t28545[] = {get(c2_16280, NM(1230), SITE(18660))}; invoke(t28544, NM(1204), SITE(18661), t28545, uint32_t(1)); }); })) ? get(c2_16280, NM(1230), SITE(18658)) : Value(20000.0));
Value fog_16288 = (((equal(k_16281, Value(45.0)) || equal(k_16281, Value(48.0))) || less(see3_16287, Value(1000.0), 0)) ? ({ const Value t28546[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16287)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t28546, uint32_t(1)); }) : Value(((less(see3_16287, Value(5000.0), 0) && less(rain2_16285, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16289 = (num(f1700(get(c2_16280, NM(1231), SITE(18662)))) / 100.0); double lo_16290 = (truthy(({ const Value t28547 = global(NM(1025), SITE(18664)); ({ const Value t28548[] = {get(c2_16280, NM(1232), SITE(18665))}; invoke(t28547, NM(1204), SITE(18666), t28548, uint32_t(1)); }); })) ? (num(get(c2_16280, NM(1232), SITE(18663))) / 100.0) : cc_16289); double mi_16291 = (num(f1700(get(c2_16280, NM(1233), SITE(18667)))) / 100.0); double hi_16292 = (num(f1700(get(c2_16280, NM(1234), SITE(18668)))) / 100.0); double open11_16293 = (1.0 - Jmax(lo_16290, (0.8 * mi_16291)));
return made(SHAPE(322), {Value(lo_16290), Value(mi_16291), Value(hi_16292), ({ const Value t28549[] = {Value(((1.1 * open11_16293) + 0.1))}; call(G.clamp_25, undefined, t28549, uint32_t(1)); }), ({ const Value t28550[] = {Value(((1.15 * open11_16293) + 0.08))}; call(G.clamp_25, undefined, t28550, uint32_t(1)); }), Value(cc_16289), rain2_16285, Value(((equal(k_16281, Value(96.0)) || equal(k_16281, Value(99.0))) ? 0.6 : 0.0)), fog_16288, w_16286, ({ const Value t28551[] = {Value(((num(f1700(get(c2_16280, NM(1241), SITE(18669)))) - num(w_16286)) / 10.0))}; call(G.clamp_25, undefined, t28551, uint32_t(1)); }), Value(({ Value t28552 = f1700(get(c2_16280, NM(1242), SITE(18670))); (num(t28552) * G.RAD5_1283); })), Value((less(k_16281, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16280, NM(1203), SITE(18671)), f1700(get(d_16279, NM(1239), SITE(18672))), (less(see3_16287, Value(1000.0), 0) ? Value(0.1) : ({ const Value t28553[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16287)))) / 2.6))}; call(G.clamp_25, undefined, t28553, uint32_t(1)); })), k_16281});
}
// drawOut 49290
Value f1737(Value x_16474, Value place8_16475, Value X_16476, Value Y_16477, Value k_16478, Value o_16479) { Globals& G = *now_; if (missing(o_16479)) o_16479 = Value(object()); 
Value q2_16480 = element(G.OUT2_1423, place8_16475);
if (!truthy(q2_16480)) {
return undefined;
}
if (!truthy(G.W_1425)) {
{
(void)call(G.fetchOut_1427, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_16481 = element(G.ART_1168, place8_16475);
(void)({ const Value t29076 = x_16474; invoke(t29076, NM(54), SITE(18925), nullptr, uint32_t(0)); });
if (less(get(o_16479, NM(96), SITE(18926)), Value(0.0), 0)) {
{
(void)({ const Value t29077 = x_16474; ({ const Value t29078[] = {X_16476, Value(0.0)}; invoke(t29077, NM(165), SITE(18927), t29078, uint32_t(2)); }); });
(void)({ const Value t29079 = x_16474; ({ const Value t29080[] = {Value((-1.0)), Value(1.0)}; invoke(t29079, NM(137), SITE(18928), t29080, uint32_t(2)); }); });
(void)({ const Value t29081 = x_16474; ({ const Value t29082[] = {Value((-num(X_16476))), Value(0.0)}; invoke(t29081, NM(165), SITE(18929), t29082, uint32_t(2)); }); });
}
}
(void)({ const Value t29085 = ({ const Value t29083 = G.W_1425; ({ const Value t29084[] = {x_16474, k_16478}; invoke(t29083, NM(1259), SITE(18930), t29084, uint32_t(2)); }); }); ({ const Value t29086[] = {X_16476, Y_16477, Value(function(w1738, "", 1, {q2_16480, A3_16481, o_16479}, 2))}; invoke(t29085, NM(6), SITE(18931), t29086, uint32_t(3)); }); });
(void)({ const Value t29087 = x_16474; invoke(t29087, NM(61), SITE(18932), nullptr, uint32_t(0)); });
return undefined;
}
// at14 52381
Value f1936(double i_18279, double N8_18277, Value band5_18276) { Globals& G = *now_; 
double u_18280 = ((i_18279 / N8_18277) * 5.0); double k2_18281 = Jmin(4.0, double(i32(u_18280) | i32(0.0))); Value p_18282 = element(band5_18276, k2_18281); Value n3_18283 = element(band5_18276, (k2_18281 + 1.0));
return listed({({ Value t33116 = element(p_18282, 0.0); add(t33116, Value((({ Value t33115 = element(n3_18283, 0.0); (num(t33115) - num(element(p_18282, 0.0))); }) * (u_18280 - k2_18281)))); }), ({ const Value t33117[] = {({ const Value t33118[] = {element(p_18282, 1.0)}; call(G.hex3_1467, undefined, t33118, uint32_t(1)); }), ({ const Value t33119[] = {element(n3_18283, 1.0)}; call(G.hex3_1467, undefined, t33119, uint32_t(1)); }), Value((u_18280 - k2_18281))}; call(G.mixc_1469, undefined, t33117, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18279 + 0.5)) / (N8_18277 + 1.0))), 0.6))});
}
// grow3 53338
Value f1984(Value i_18673, Value world_17913, Value n3_18656, Value slot_18658, Box* RG_17925, bool close3_18663, Value z_18657, Box* land_17929, Box* blocked_18057, Box* tunnels_18053, Box* stations_18054) { Globals& G = *now_; 
Value r_18674 = ({ const Value t34269[] = {get(world_17913, NM(86), SITE(22065)), add(Value(500.0), n3_18656), i_18673}; call(G.hash_29, undefined, t34269, uint32_t(3)); }); double X_18675 = (num(add(i_18673, Value((0.8 * num(({ const Value t34270[] = {get(world_17913, NM(86), SITE(22066)), add(Value(520.0), n3_18656), i_18673}; call(G.hash_29, undefined, t34270, uint32_t(3)); })))))) * num(slot_18658)); double grove_18676 = ({ double t34273 = (num(({ const Value t34271[] = {get(world_17913, NM(86), SITE(22067)), Value(540.0), Value(((X_18675 / 420.0) + (num(n3_18656) * 7.3)))}; call(G.noise_30, undefined, t34271, uint32_t(3)); })) * 0.5); (t34273 + (num(({ const Value t34272[] = {get(world_17913, NM(86), SITE(22068)), Value(541.0), Value(((X_18675 / 90.0) + (num(n3_18656) * 3.1)))}; call(G.noise_30, undefined, t34272, uint32_t(3)); })) * 0.3)); });
if (less(r_18674, Value(0.99), 1)) {
return null;
}
const Value t34276 = listOf(({ const Value t34274 = world_17913; ({ const Value t34275[] = {Value(X_18675)}; invoke(t34274, NM(379), SITE(22069), t34275, uint32_t(1)); }); })); Value ka_18677 = element(t34276, 0.0); Value kb_18678 = element(t34276, 1.0); Value t_18679 = element(t34276, 2.0); Value mixd_18680 = (truthy(({ const Value t34278 = get(element(RG_17925->v, ka_18677), NM(458), SITE(22070)); truthy(t34278) ? t34278 : get(element(RG_17925->v, kb_18678), NM(458), SITE(22071)); })) ? Value((num(({ const Value t34277[] = {t_18679, Value(0.35), Value(0.5)}; call(G.ease_28, undefined, t34277, uint32_t(3)); })) * 0.5)) : t_18679); Value kind3_18681 = (less(({ const Value t34279[] = {get(world_17913, NM(86), SITE(22072)), add(Value(560.0), n3_18656), i_18673}; call(G.hash_29, undefined, t34279, uint32_t(3)); }), mixd_18680, 0) ? kb_18678 : ka_18677);
Value p_18682 = ({ const Value t34280[] = {get(element(RG_17925->v, ka_18677), NM(873), SITE(22073)), get(element(RG_17925->v, kb_18678), NM(873), SITE(22074)), t_18679}; call(G.mix_26, undefined, t34280, uint32_t(3)); });
(void)(p_18682 = Value(({ Value t34285 = ({ const Value t34281[] = {({ Value t34282 = p_18682; add(t34282, Value((grove_18676 * (truthy(get(element(RG_17925->v, kind3_18681), NM(458), SITE(22075))) ? 0.25 : (less(p_18682, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp_25, undefined, t34281, uint32_t(1)); }); (num(t34285) * (close3_18663 ? (less(z_18657, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34283 = get(element(RG_17925->v, kind3_18681), NM(875), SITE(22076)); truthy(t34283) ? t34283 : Value(0.0); }))))) : (truthy(({ const bool t34284 = less(z_18657, Value(200.0), 1); !t34284 ? Value(t34284) : get(element(RG_17925->v, kind3_18681), NM(1404), SITE(22077)); })) ? 0.55 : 1.0))); })));
if ((less(r_18674, p_18682, 1) || less(r_18674, Value(({ Value t34288 = p_18682; (num(t34288) * num(({ const Value t34286 = land_17929->v; ({ const Value t34287[] = {Value(X_18675), z_18657}; invoke(t34286, NM(350), SITE(22078), t34287, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34291 = less(z_18657, add(f2197(Value(X_18675), world_17913), Value(3.0)), 0); t34291 ? Value(t34291) : ({ const Value t34289 = get(land_17929->v, NM(309), SITE(22079)); ({ const Value t34290[] = {Value(X_18675), z_18657}; invoke(t34289, NM(468), SITE(22080), t34290, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_18683 = Value(false);
Value H6_18684 = element(({ const Value t34292 = land_17929->v; ({ const Value t34293[] = {Value(X_18675), z_18657, add(Value(700.0), n3_18656)}; invoke(t34292, NM(344), SITE(22081), t34293, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34312 = ({ const Value t34306 = ({ const Value t34303 = ({ const Value t34295 = ({ const Value t34294 = get(element(RG_17925->v, ka_18677), NM(439), SITE(22082)); truthy(t34294) ? t34294 : get(element(RG_17925->v, kb_18678), NM(439), SITE(22083)); }); !truthy(t34295) ? t34295 : Value(less(H6_18684, Value((truthy(get(element(RG_17925->v, kind3_18681), NM(1274), SITE(22084))) ? 0.8 : 4.0)), 0)); }); truthy(t34303) ? t34303 : ({ const Value t34302 = ({ Value t34297; t34297 = ({ const Value t34299 = ({ const Value t34298 = get(element(RG_17925->v, ka_18677), NM(400), SITE(22085)); truthy(t34298) ? t34298 : get(element(RG_17925->v, kb_18678), NM(400), SITE(22086)); }); if (t34299.none()) goto L34296; get(t34299, NM(401), SITE(22087)); }); L34296: t34297; }); !truthy(t34302) ? t34302 : Value(less(H6_18684, ({ Value t34301 = get(({ const Value t34300 = get(element(RG_17925->v, ka_18677), NM(400), SITE(22088)); truthy(t34300) ? t34300 : get(element(RG_17925->v, kb_18678), NM(400), SITE(22089)); }), NM(401), SITE(22090)); add(t34301, Value((truthy(get(element(RG_17925->v, kind3_18681), NM(1274), SITE(22091))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34306) ? t34306 : ({ const Value t34305 = ({ const Value t34304 = get(element(RG_17925->v, kind3_18681), NM(161), SITE(22092)); !truthy(t34304) ? t34304 : Value(less(z_18657, element(get(element(RG_17925->v, kind3_18681), NM(161), SITE(22093)), 0.0), 3)); }); !truthy(t34305) ? t34305 : Value(less(z_18657, element(get(element(RG_17925->v, kind3_18681), NM(161), SITE(22094)), 1.0), 2)); }); }); truthy(t34312) ? t34312 : ({ const Value t34311 = ({ const Value t34309 = get(element(RG_17925->v, kind3_18681), NM(1405), SITE(22095)); !truthy(t34309) ? t34309 : Value(less(H6_18684, ({ Value t34308 = get(element(RG_17925->v, kind3_18681), NM(1405), SITE(22096)); add(t34308, Value((90.0 * num(({ const Value t34307[] = {get(world_17913, NM(86), SITE(22097)), Value(546.0), Value((X_18675 / 260.0))}; call(G.noise_30, undefined, t34307, uint32_t(3)); }))))); }), 1)); }); !truthy(t34311) ? t34311 : Value(!truthy((high4_18683 = ({ const Value t34310 = get(element(RG_17925->v, kind3_18681), NM(1406), SITE(22098)); !truthy(t34310) ? t34310 : Value(less(r_18674, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_18683) && !truthy(get(element(RG_17925->v, kind3_18681), NM(1405), SITE(22099)))) && less(H6_18684, Value(1850.0), 1)) && ({ Value t34315 = ({ const Value t34313[] = {get(world_17913, NM(86), SITE(22100)), Value(581.0), i_18673}; call(G.hash_29, undefined, t34313, uint32_t(3)); }); less(t34315, ({ const Value t34314[] = {H6_18684, Value(1800.0), Value(2150.0)}; call(G.ease_28, undefined, t34314, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34316 = land_17929->v; ({ const Value t34317[] = {Value(X_18675), z_18657}; invoke(t34316, NM(278), SITE(22101), t34317, uint32_t(2)); }); }), Value(3.0), 1) && less(z_18657, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34319 = less(z_18657, Value(62.0), 0); !t34319 ? Value(t34319) : ({ const Value t34318 = get(element(RG_17925->v, ka_18677), NM(79), SITE(22102)); truthy(t34318) ? t34318 : get(element(RG_17925->v, kb_18678), NM(79), SITE(22103)); }); }))) {
return null;
}
if (truthy(({ const bool t34323 = less(z_18657, Value(130.0), 0); !t34323 ? Value(t34323) : ({ const bool t34322 = f2205(Value(X_18675), tunnels_18053, stations_18054); t34322 ? Value(t34322) : lengthOf(({ const Value t34320 = world_17913; ({ const Value t34321[] = {Value((X_18675 - 6.0)), Value((X_18675 + 6.0)), TX(189)}; invoke(t34320, NM(73), SITE(22104), t34321, uint32_t(3)); }); }), SITE(22105)); }); }))) {
return null;
}
Value name3_18685 = (truthy(high4_18683) ? listed({TX(97), Value(0.6), Value(2.4)}) : ({ const Value t34324 = element(RG_17925->v, kind3_18681); ({ const Value t34325[] = {({ const Value t34326[] = {get(world_17913, NM(86), SITE(22106)), add(Value(585.0), n3_18656), i_18673}; call(G.hash_29, undefined, t34326, uint32_t(3)); }), (truthy(get(element(RG_17925->v, kind3_18681), NM(458), SITE(22108))) ? ({ const Value t34327[] = {get(world_17913, NM(86), SITE(22107)), Value(545.0), Value((X_18675 / 70000.0))}; call(G.noise_30, undefined, t34327, uint32_t(3)); }) : Value(0.0)), H6_18684}; invoke(t34324, NM(874), SITE(22109), t34325, uint32_t(3)); }); })); const Value t34328 = listOf(name3_18685); Value name_18686 = element(t34328, 0.0); Value lo_18687 = element(t34328, 1.0); Value hi__18688 = element(t34328, 2.0);
return made(SHAPE(382), {Value(X_18675), H6_18684, name_18686, Value(({ double t34331 = (num(({ const Value t34329[] = {lo_18687, hi__18688, ({ const Value t34330[] = {get(world_17913, NM(86), SITE(22110)), Value(595.0), i_18673}; call(G.hash_29, undefined, t34330, uint32_t(3)); })}; call(G.mix_26, undefined, t34329, uint32_t(3)); })) * (close3_18663 ? 0.72 : 1.0)); (t34331 * ((less(H6_18684, Value(1500.0), 1) && !equal(name_18686, TX(97))) ? 0.7 : 1.0)); })), ({ const Value t34332[] = {get(world_17913, NM(86), SITE(22111)), Value(590.0), i_18673}; call(G.hash_29, undefined, t34332, uint32_t(3)); }), Value(double(i32((num(({ const Value t34333[] = {get(world_17913, NM(86), SITE(22112)), Value(596.0), i_18673}; call(G.hash_29, undefined, t34333, uint32_t(3)); })) * 3.0)) | i32(0.0)))});
}
Value w1984(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; const Value n3_18656 = c.fn->held_()[1]; const Value slot_18658 = c.fn->held_()[2]; Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_18663 = truthy(c.fn->held_()[4]); const Value z_18657 = c.fn->held_()[5]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18053 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18054 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1984(c[0], world_17913, n3_18656, slot_18658, RG_17925, close3_18663, z_18657, land_17929, blocked_18057, tunnels_18053, stations_18054)); }
// dim11 54383
Value f2048(Value q2_19204, Value a2_19205, Box* tone3_18008, Value z_19195, Box* L3_17968, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; if (missing(a2_19205)) a2_19205 = Value(0.0); 
return ({ const Value t35760[] = {({ const Value t35761[] = {({ const Value t35762[] = {f2174(z_19195, ({ const Value t35763 = L3_17968->v; ({ const Value t35764[] = {({ const Value t35765[] = {q2_19204}; call(G.hex3_1467, undefined, t35765, uint32_t(1)); })}; invoke(t35763, NM(237), SITE(22943), t35764, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22944)), Value((0.35 * num(get(L3_17968->v, NM(189), SITE(22945)))))}; call(G.mixc_1469, undefined, t35762, uint32_t(3)); }), G.BLACK7_1547, a2_19205}; call(G.mixc_1469, undefined, t35761, uint32_t(3)); })}; call(G.css_1468, undefined, t35760, uint32_t(1)); });
}
Value w2048(const Call& c) { (void)c; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19195 = c.fn->held_()[1]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17914 = c.fn->held_()[5]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2048(c[0], c[1], tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); }
// slipNear 52504
Value f2204(double X_20117, Box* stop2_18055) { Globals& G = *now_; 
return (truthy(({ const Value t38002 = stop2_18055->v; !truthy(t38002) ? t38002 : Value(({ double t38001 = std::fabs((X_20117 - num(get(stop2_18055->v, NM(64), SITE(24237))))); less(Value(t38001), add(get(G.STOP_554, NM(80), SITE(24238)), Value(36.0)), 0); })); })) ? ({ const Value t38000[] = {Value((X_20117 - num(get(stop2_18055->v, NM(64), SITE(24236)))))}; call(G.verge_871, undefined, t38000, uint32_t(1)); }) : Value(99.0));
}
// full 57606
Value f2315(double X_20714, Value items_20678) { 
return ({ const Value t38966 = items_20678; ({ const Value t38967[] = {Value(function(w2316, "", 1, {Value(X_20714)}, 2))}; invoke(t38966, NM(8), SITE(24971), t38967, uint32_t(1)); }); });
}
// X 60471
Value w2379(const Call& c) { (void)c;   const Value P14_21106 = c.fn->held_()[0];  Value q2_21144 = c[0]; 
return ({ const Value t39950 = P14_21106; ({ const Value t39951[] = {q2_21144}; invoke(t39950, NM(90), SITE(25560), t39951, uint32_t(1)); }); });
}
// function 65829
Value w2482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_21887 = c.fn->held_()[0]; const double w_21882 = num(c.fn->held_()[1]); const double a2_21881 = num(c.fn->held_()[2]);  Value K2_21890 = c[0]; Value P15_21891 = c[1]; 
const Value t41366 = K2_21890; needObject(t41366); Value c2_21892 = get(t41366, NM(110), SITE(26410)); Value L5_21893 = get(t41366, NM(154), SITE(26411)); double w92_21894 = (0.9 * num(get(P15_21891, NM(200), SITE(26412)))); double h9_21895 = (1.7 * num(get(P15_21891, NM(200), SITE(26413))));
{ double j_21896 = 0.0;
for (; (j_21896 < 7.0); (j_21896 = (j_21896 + 1.0))) {
{
(void)({ const Value t41368 = c2_21892; invoke(t41368, NM(141), SITE(26414), nullptr, uint32_t(0)); });
{ double e_21897 = Jmod((({ double t41370 = j_21896; (t41370 - Jmod(num(s2_21887), 7.0)); }) + 7.0), 7.0);
for (; (e_21897 < (w_21882 / 1.7)); (void)(e_21897 = (e_21897 + 7.0))) {
(void)({ const Value t41371 = c2_21892; ({ const Value t41372[] = {({ const Value t41373 = P15_21891; ({ const Value t41374[] = {Value(((a2_21881 + 0.5) + (e_21897 * 1.7)))}; invoke(t41373, NM(90), SITE(26415), t41374, uint32_t(1)); }); }), ({ const Value t41375 = P15_21891; ({ const Value t41376[] = {Value(2.0)}; invoke(t41375, NM(207), SITE(26416), t41376, uint32_t(1)); }); }), Value(w92_21894), Value(h9_21895)}; invoke(t41371, NM(235), SITE(26417), t41372, uint32_t(4)); }); });
} }
(void)({ const Value t41384 = ({ const Value t41377 = K2_21890; ({ const Value t41378[] = {({ const Value t41379 = K2_21890; ({ const Value t41380[] = {({ const Value t41381 = L5_21893; ({ const Value t41382[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t41381, NM(237), SITE(26418), t41382, uint32_t(1)); }); }), ({ const Value t41383[] = {K2_21890, Value(j_21896), Value(9.0)}; call(G.hue_1815, undefined, t41383, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_21893, NM(189), SITE(26419))))))}; invoke(t41379, NM(199), SITE(26420), t41380, uint32_t(3)); }); })}; invoke(t41377, NM(198), SITE(26421), t41378, uint32_t(1)); }); }); set(c2_21892, NM(49), t41384, SITE(26422)); t41384; });
(void)({ const Value t41385 = c2_21892; invoke(t41385, NM(143), SITE(26423), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// on13 65997
double f2497(double X_21999, Value K_21982, Value zr_21983) { 
Value w_22000 = get(K_21982, NM(101), SITE(26621)); Value c2_22001 = ({ const Value t41698 = w_22000; ({ const Value t41699[] = {Value(X_21999)}; invoke(t41698, NM(66), SITE(26622), t41699, uint32_t(1)); }); }); Value R3_22002 = ({ Value t41700 = get(K_21982, NM(351), SITE(26623)); element(t41700, get(c2_22001, NM(68), SITE(26624))); });
if (!truthy(get(R3_22002, NM(1519), SITE(26625)))) {
return 0.0;
}
if (less(get(R3_22002, NM(1519), SITE(26626)), zr_21983, 2)) {
return 1.0;
}
if (!truthy(get(R3_22002, NM(393), SITE(26627)))) {
return 0.0;
}
Value CITY2_22003 = listed({TX(15), TX(1907), TX(1891)}); double d_22004 = (truthy(({ const Value t41705 = CITY2_22003; ({ const Value t41706[] = {get(({ const Value t41707 = w_22000; ({ const Value t41708[] = {add(get(c2_22001, NM(65), SITE(26634)), Value(1.0))}; invoke(t41707, NM(66), SITE(26635), t41708, uint32_t(1)); }); }), NM(68), SITE(26636))}; invoke(t41705, NM(249), SITE(26637), t41706, uint32_t(1)); }); })) ? (num(get(c2_22001, NM(65), SITE(26628))) - X_21999) : (truthy(({ const Value t41701 = CITY2_22003; ({ const Value t41702[] = {get(({ const Value t41703 = w_22000; ({ const Value t41704[] = {Value((num(get(c2_22001, NM(78), SITE(26630))) - 1.0))}; invoke(t41703, NM(66), SITE(26631), t41704, uint32_t(1)); }); }), NM(68), SITE(26632))}; invoke(t41701, NM(249), SITE(26633), t41702, uint32_t(1)); }); })) ? (X_21999 - num(get(c2_22001, NM(78), SITE(26629)))) : 1000000000.0));
return (less(Value(d_22004), element(made(SHAPE(427), {Value(5200.0), Value(1700.0)}), zr_21983), 0) ? 1.0 : 0.0);
}
// function 66014
Value w2500(const Call& c) { (void)c;   const double W8_22008 = num(c.fn->held_()[0]); const double H6_22010 = num(c.fn->held_()[1]); const Value r_22006 = c.fn->held_()[2]; Box* g_22005 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21983 = c.fn->held_()[4]; const Value sd_21986 = c.fn->held_()[5];  Value K2_22016 = c[0]; Value P14_22017 = c[1]; 
return ({ Value t41719 = ({ Value t41718 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t41718, double(i32((num(f2498(Value(4.0), sd_21986, zr_21983, g_22005)) * 5.0)) | i32(0.0))); }); f2416(K2_22016, P14_22017, Value(W8_22008), Value(H6_22010), t41719, double(i32(num(add(Value((num(g_22005->v) * 7.0)), zr_21983))) & i32(1023.0)), undefined); });
}
// y 68499
Value f2571(double k_22457, Value V3_22454, double M7_22451) { 
return element(V3_22454, (k_22457 + (2.0 * M7_22451)));
}
// r 69520
Value f2622(Value e_22882, Value world_22869, Value n3_22868, Box* i_22877) { Globals& G = *now_; 
return ({ const Value t43496[] = {get(world_22869, NM(86), SITE(27746)), add(Value((2780.0 + (num(n3_22868) * 31.0))), e_22882), i_22877->v}; call(G.hash_29, undefined, t43496, uint32_t(3)); });
}
Value w2622(const Call& c) { (void)c; const Value world_22869 = c.fn->held_()[0]; const Value n3_22868 = c.fn->held_()[1]; Box* i_22877 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2622(c[0], world_22869, n3_22868, i_22877)); }
// crop 69645
Value f2625(Value d_22885, Value high4_22886) { if (missing(high4_22886)) high4_22886 = Value(0.0); 
(void)(d_22885 = Value(Jmod((Jmod(num(d_22885), 365.0) + 365.0), 365.0)));
Value l_22887 = (truthy(high4_22886) ? listed({listed({Value(142.0), Value(172.0), TX(47)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1968)})}) : listed({listed({Value(12.0), Value(28.0), TX(47)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1968)}), listed({Value(152.0), Value(166.0), TX(47)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1968)}), listed({Value(318.0), Value(365.0), TX(47)})}));
for (Walk t43498(l_22887); t43498.next();) { const Value t43499 = listOf(t43498.now()); Value a2_22888 = element(t43499, 0.0); Value b_22889 = element(t43499, 1.0); Value k_22890 = element(t43499, 2.0);
if ((less(d_22885, a2_22888, 3) && less(d_22885, b_22889, 0))) {
return listed({k_22890, Value(({ double t43500 = (num(d_22885) - num(a2_22888)); (t43500 / (num(b_22889) - num(a2_22888))); }))});
}
}
return listed({TX(1969), Value(0.5)});
}
Value w2625(const Call& c) { (void)c;  return Value(f2625(c[0], c[1])); }
// R3 74042
Value f2765(Value q2_24155, Value world_24149, Value K_24136) { 
return (equal(Value(kindOf(get(q2_24155, NM(1555), SITE(29321)))), TX(98)) ? ({ const Value t46243 = q2_24155; ({ const Value t46244[] = {Value(Jmod(num(({ Value t46245 = get(world_24149, NM(327), SITE(29316)); add(t46245, Value((num(get(get(K_24136, NM(103), SITE(29317)), NM(104), SITE(29318))) / 24.0))); })), 365.0))}; invoke(t46243, NM(1555), SITE(29319), t46244, uint32_t(1)); }); }) : ({ const Value t46246 = get(q2_24155, NM(1555), SITE(29320)); truthy(t46246) ? t46246 : Value(100000.0); }));
}
// blanketman 75079
Value f2804(Value K_24477, Value X_24478, Value z_24479, Value i_24480, Value dir_24481, Value walk4_24482) { Globals& G = *now_; if (missing(dir_24481)) dir_24481 = Value(1.0); 
(void)({ const Value t46925 = K_24477; ({ const Value t46926[] = {X_24478, z_24479, ({ Obj* t46927 = object(3); copyInto(t46927, ({ const Value t46928 = K_24477; ({ const Value t46929[] = {i_24480}; invoke(t46928, NM(330), SITE(29649), t46929, uint32_t(1)); }); })); t46927->put(NM(96), dir_24481); t46927->put(NM(93), walk4_24482); Value{t46927}; })}; invoke(t46925, NM(107), SITE(29650), t46926, uint32_t(3)); }); });
Value q2_24483 = ({ Value t46930 = G.WOOL_2214; element(t46930, Jmod(double(i32(num(i_24480)) & i32(255.0)), 5.0)); }); Value P14_24484 = ({ const Value t46931[] = {K_24477, X_24478, z_24479, dir_24481, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_24483}; call(G.cloth_2212, undefined, t46931, uint32_t(6)); });
if (less(get(P14_24484, NM(200), SITE(29651)), Value(4.0), 1)) {
(void)({ const Value t46932 = P14_24484; ({ const Value t46933[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t46934 = K_24477; ({ const Value t46935[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t46934, NM(198), SITE(29652), t46935, uint32_t(2)); }); }), Value(1.0)}; invoke(t46932, NM(213), SITE(29653), t46933, uint32_t(3)); }); });
}
(void)({ const Value t46936[] = {K_24477, P14_24484, Value(0.02), Value(1.7)}; call(G.strawhat_2213, undefined, t46936, uint32_t(4)); });
return undefined;
}
// airboat 79422
Value f2836(Value K_24883, Value P14_24884, Value mat5_24885, Value seed2_24886, Value run9_24887, bool on13_24888) { Globals& G = *now_; 
const Value t47688 = K_24883; needObject(t47688); Value c2_24889 = get(t47688, NM(110), SITE(30143)); Value css11_24890 = get(t47688, NM(198), SITE(30144)); Value time_24891 = get(t47688, NM(105), SITE(30145));
(void)({ const Value t47689 = P14_24884; ({ const Value t47690[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t47691[] = {({ Value t47692 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t47692, Jmod(num(seed2_24886), 3.0)); })}; call(mat5_24885, undefined, t47691, uint32_t(1)); })}; invoke(t47689, NM(461), SITE(30146), t47690, uint32_t(2)); }); });
(void)({ const Value t47693 = P14_24884; ({ const Value t47694[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t47695[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_24885, undefined, t47695, uint32_t(1)); }), Value(1.2)}; invoke(t47693, NM(213), SITE(30147), t47694, uint32_t(3)); }); });
(void)({ const Value t47696 = P14_24884; ({ const Value t47697[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t47698[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_24885, undefined, t47698, uint32_t(1)); })}; invoke(t47696, NM(212), SITE(30148), t47697, uint32_t(5)); }); });
(void)({ const Value t47699 = c2_24889; invoke(t47699, NM(141), SITE(30149), nullptr, uint32_t(0)); });
(void)({ const Value t47700 = c2_24889; ({ const Value t47701[] = {({ const Value t47702 = P14_24884; ({ const Value t47703[] = {Value((-2.3))}; invoke(t47702, NM(90), SITE(30150), t47703, uint32_t(1)); }); }), ({ const Value t47704 = P14_24884; ({ const Value t47705[] = {Value(1.7)}; invoke(t47704, NM(207), SITE(30151), t47705, uint32_t(1)); }); }), Value((0.26 * num(get(P14_24884, NM(200), SITE(30152))))), Value((1.12 * num(get(P14_24884, NM(200), SITE(30153))))), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47700, NM(142), SITE(30154), t47701, uint32_t(7)); }); });
(void)({ const Value t47706 = get(P14_24884, NM(205), SITE(30155)); set(c2_24889, NM(140), t47706, SITE(30156)); t47706; });
(void)({ const Value t47712 = ({ const Value t47707[] = {({ const Value t47708 = K_24883; ({ const Value t47709[] = {({ const Value t47710 = get(K_24883, NM(154), SITE(30157)); ({ const Value t47711[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t47710, NM(237), SITE(30158), t47711, uint32_t(1)); }); }), get(get(K_24883, NM(154), SITE(30159)), NM(63), SITE(30160)), Value(0.1)}; invoke(t47708, NM(199), SITE(30161), t47709, uint32_t(3)); }); }), Value((on13_24888 ? 0.5 : 0.18))}; call(css11_24890, undefined, t47707, uint32_t(2)); }); set(c2_24889, NM(49), t47712, SITE(30162)); t47712; });
(void)({ const Value t47713 = c2_24889; invoke(t47713, NM(143), SITE(30163), nullptr, uint32_t(0)); });
(void)({ const Value t47714 = c2_24889; invoke(t47714, NM(145), SITE(30164), nullptr, uint32_t(0)); });
if (!on13_24888) {
(void)({ const Value t47715 = P14_24884; ({ const Value t47716[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t47717[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_24885, undefined, t47717, uint32_t(1)); }), Value(1.4)}; invoke(t47715, NM(213), SITE(30165), t47716, uint32_t(3)); }); });
}
(void)({ const Value t47718 = P14_24884; ({ const Value t47719[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t47720[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_24885, undefined, t47720, uint32_t(1)); })}; invoke(t47718, NM(211), SITE(30166), t47719, uint32_t(2)); }); });
if (on13_24888) {
{
(void)({ const Value t47721 = P14_24884; ({ const Value t47722[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t47723[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24885, undefined, t47723, uint32_t(1)); }), Value(false)}; invoke(t47721, NM(215), SITE(30167), t47722, uint32_t(5)); }); });
(void)({ const Value t47724 = P14_24884; ({ const Value t47725[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t47726[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_24885, undefined, t47726, uint32_t(1)); }), Value(false)}; invoke(t47724, NM(212), SITE(30168), t47725, uint32_t(6)); }); });
for (Walk t47727(listed({Value(0.55), Value(0.95)})); t47727.next();) { Value x_24892 = t47727.now();
{
(void)({ const Value t47728 = P14_24884; ({ const Value t47729[] = {x_24892, Value(1.85), Value(0.14), ({ const Value t47730[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_24885, undefined, t47730, uint32_t(1)); }), Value(false)}; invoke(t47728, NM(215), SITE(30169), t47729, uint32_t(5)); }); });
(void)({ const Value t47731 = P14_24884; ({ const Value t47732[] = {Value((num(x_24892) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t47733[] = {({ Value t47734 = G.SHADE_2312; element(t47734, Jmod(num(add(seed2_24886, Value((less(x_24892, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_24885, undefined, t47733, uint32_t(1)); }), Value(false)}; invoke(t47731, NM(212), SITE(30170), t47732, uint32_t(6)); }); });
}
}
(void)({ const Value t47735 = P14_24884; ({ const Value t47736[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t47737[] = {({ const Value t47738 = K_24883; ({ const Value t47739[] = {get(get(K_24883, NM(154), SITE(30171)), NM(246), SITE(30172)), G.WHITE15_2305, Value((0.5 * num(get(get(K_24883, NM(154), SITE(30173)), NM(231), SITE(30174)))))}; invoke(t47738, NM(199), SITE(30175), t47739, uint32_t(3)); }); }), Value(0.5)}; call(css11_24890, undefined, t47737, uint32_t(2)); }), Value(false)}; invoke(t47735, NM(211), SITE(30176), t47736, uint32_t(3)); }); });
}
}
(void)({ run9_24887; undefined; });
(void)({ time_24891; undefined; });
return undefined;
}
// soon2 83974
bool f2928(Value k_25708, Value q2_25652, Value me_25644, Box* A3_25646, bool idle5_25666, double u_25664) { 
double x_25709 = ({ double t49848 = ({ Value t49847 = element(get(q2_25652, NM(1565), SITE(31329)), k_25708); (num(t49847) - num(get(me_25644, NM(64), SITE(31330)))); }); (t49848 * num(get(A3_25646->v, NM(96), SITE(31331)))); });
return ((idle5_25666 && (std::fabs(x_25709) < 60.0)) || ((x_25709 > ((-8.0) - num(get(me_25644, NM(11), SITE(31332))))) && (x_25709 < ((u_25664 * 7.0) + 16.0))));
}
// function 85492
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value k_25860 = c.fn->held_()[0]; const Value w_25863 = c.fn->held_()[1]; const Value h4_25864 = c.fn->held_()[2]; const Value sd_25865 = c.fn->held_()[3];  Value B12_25866 = c[0]; 
return ({ const Value t50012 = G.S10_2561; const Value t50013 = element(t50012, k_25860); ({ const Value t50014[] = {B12_25866, w_25863, h4_25864, sd_25865}; call(t50013, t50012, t50014, uint32_t(4)); }); });
}
// floor6 85679
Value f2972(Value K_26005, Value Q_26006, Value z_26007, Value col_26008, double drop3_26009) { Globals& G = *now_; if (missing(drop3_26009)) drop3_26009 = 0.0; 
if (truthy(get(K_26005, NM(1575), SITE(31656)))) {
return undefined;
}
const Value t50297 = listOf(({ const Value t50296[] = {K_26005, z_26007, Value(4.0)}; call(G.span3_2577, undefined, t50296, uint32_t(3)); })); Value x02_26010 = element(t50297, 0.0); Value x12_26011 = element(t50297, 1.0); double a2_26012 = Jmax(num(x02_26010), (num(({ const Value t50298 = Q_26006; ({ const Value t50299[] = {z_26007}; invoke(t50298, NM(75), SITE(31657), t50299, uint32_t(1)); }); })) - 9.0)); double b_26013 = Jmin(num(x12_26011), num(add(({ const Value t50300 = Q_26006; ({ const Value t50301[] = {z_26007}; invoke(t50300, NM(76), SITE(31658), t50301, uint32_t(1)); }); }), Value(9.0))));
if ((b_26013 <= a2_26012)) {
return undefined;
}
const Value t50302 = K_26005; needObject(t50302); Value c2_26014 = get(t50302, NM(110), SITE(31659)); double G15_26015 = Jmax(6.0, (num(z_26007) * 0.06));
(void)({ const Value t50303 = c2_26014; invoke(t50303, NM(141), SITE(31660), nullptr, uint32_t(0)); });

(void)({ const Value t50304 = c2_26014; ({ const Value t50305[] = {({ const Value t50306 = K_26005; ({ const Value t50307[] = {Value(a2_26012), z_26007}; invoke(t50306, NM(268), SITE(31661), t50307, uint32_t(2)); }); }), f2973(a2_26012, K_26005, Q_26006, drop3_26009, z_26007)}; invoke(t50304, NM(148), SITE(31662), t50305, uint32_t(2)); }); });
{ double X_26019 = (std::ceil((a2_26012 / G15_26015)) * G15_26015);
for (; (X_26019 < b_26013); (void)(X_26019 = (X_26019 + G15_26015))) {
(void)({ const Value t50309 = c2_26014; ({ const Value t50310[] = {({ const Value t50311 = K_26005; ({ const Value t50312[] = {Value(X_26019), z_26007}; invoke(t50311, NM(268), SITE(31663), t50312, uint32_t(2)); }); }), f2973(X_26019, K_26005, Q_26006, drop3_26009, z_26007)}; invoke(t50309, NM(147), SITE(31664), t50310, uint32_t(2)); }); });
} }
(void)({ const Value t50313 = c2_26014; ({ const Value t50314[] = {({ const Value t50315 = K_26005; ({ const Value t50316[] = {Value(b_26013), z_26007}; invoke(t50315, NM(268), SITE(31665), t50316, uint32_t(2)); }); }), f2973(b_26013, K_26005, Q_26006, drop3_26009, z_26007)}; invoke(t50313, NM(147), SITE(31666), t50314, uint32_t(2)); }); });
double zb_26017 = Jmax(37.0, (num(z_26007) * 0.45));
(void)({ const Value t50317 = c2_26014; ({ const Value t50318[] = {({ Value t50323 = ({ const Value t50319 = K_26005; ({ const Value t50320[] = {Value(Jmin(b_26013, num(({ const Value t50321 = Q_26006; ({ const Value t50322[] = {Value(zb_26017)}; invoke(t50321, NM(76), SITE(31667), t50322, uint32_t(1)); }); })))), Value(zb_26017)}; invoke(t50319, NM(268), SITE(31668), t50320, uint32_t(2)); }); }); add(t50323, Value((less(Value(b_26013), x12_26011, 0) ? 0.0 : 60.0))); }), add(get(K_26005, NM(266), SITE(31669)), Value(2.0))}; invoke(t50317, NM(147), SITE(31670), t50318, uint32_t(2)); }); });
(void)({ const Value t50324 = c2_26014; ({ const Value t50325[] = {Value(({ Value t50330 = ({ const Value t50326 = K_26005; ({ const Value t50327[] = {Value(Jmax(a2_26012, num(({ const Value t50328 = Q_26006; ({ const Value t50329[] = {Value(zb_26017)}; invoke(t50328, NM(75), SITE(31671), t50329, uint32_t(1)); }); })))), Value(zb_26017)}; invoke(t50326, NM(268), SITE(31672), t50327, uint32_t(2)); }); }); (num(t50330) - (less(Value(a2_26012), x02_26010, 1) ? 0.0 : 60.0)); })), add(get(K_26005, NM(266), SITE(31673)), Value(2.0))}; invoke(t50324, NM(147), SITE(31674), t50325, uint32_t(2)); }); });
(void)({ const Value t50331 = c2_26014; invoke(t50331, NM(146), SITE(31675), nullptr, uint32_t(0)); });
(void)({ const Value t50334 = (equal(Value(kindOf(col_26008)), TX(88)) ? col_26008 : ({ const Value t50332 = K_26005; ({ const Value t50333[] = {col_26008}; invoke(t50332, NM(198), SITE(31676), t50333, uint32_t(1)); }); })); set(c2_26014, NM(49), t50334, SITE(31677)); t50334; });
(void)({ const Value t50335[] = {Value(function(w2974, "", 0, {c2_26014}, 2))}; call(G.plain_322, undefined, t50335, uint32_t(1)); });
return undefined;
}
// walkers2 85917
Value f2994(Value K_26195, Value Q_26196, double z_26197, double v_26198, double G15_26199, double share6_26200, double key7_26201, Value o_26202) { Globals& G = *now_; if (missing(o_26202)) o_26202 = Value(object()); 
if (truthy(get(K_26195, NM(1575), SITE(31966)))) {
return undefined;
}
const Value t50735 = K_26195; needObject(t50735); Value time_26203 = get(t50735, NM(105), SITE(31967)); const Value t50737 = listOf(({ const Value t50736[] = {K_26195, Value(z_26197), Value(3.0)}; call(G.span3_2577, undefined, t50736, uint32_t(3)); })); Value x02_26204 = element(t50737, 0.0); Value x12_26205 = element(t50737, 1.0); double off3_26206 = (v_26198 * num(time_26203)); double dir_26207 = Jsign(v_26198);
{ Box* i_26208 = box(Value((std::floor(((num(x02_26204) - off3_26206) / G15_26199)) - 1.0)));
for (bool t50738 = false;; t50738 = true) { if (t50738) { i_26208 = box(i_26208->v); (i_26208->v = Value((num(i_26208->v) + 1.0)));
 } if (!({ Value t50739 = i_26208->v; less(t50739, Value((std::ceil(((num(x12_26205) - off3_26206) / G15_26199)) + 1.0)), 2); })) break;
{
Value r_26209 = Value(function(w2995, "r", 1, {Q_26196, Value(key7_26201), Value(reinterpret_cast<uint64_t>(i_26208), 0)}, 2));
if (less(f2995(Value(0.0), Q_26196, key7_26201, i_26208), Value(share6_26200), 1)) {
continue;
}
double X_26210 = ((num(({ Value t50740 = i_26208->v; add(t50740, Value((0.8 * num(f2995(Value(1.0), Q_26196, key7_26201, i_26208))))); })) * G15_26199) + off3_26206); double end_26211 = ({ double t50745 = (X_26210 - num(({ const Value t50741 = Q_26196; ({ const Value t50742[] = {Value(z_26197)}; invoke(t50741, NM(75), SITE(31968), t50742, uint32_t(1)); }); }))); Jmin(t50745, (num(({ const Value t50743 = Q_26196; ({ const Value t50744[] = {Value(z_26197)}; invoke(t50743, NM(76), SITE(31969), t50744, uint32_t(1)); }); })) - X_26210)); }); Value a2_26212 = ({ const Value t50746[] = {Value(end_26211), Value(8.0), Value(18.0)}; call(G.ease_28, undefined, t50746, uint32_t(3)); });
if (less(a2_26212, Value(0.0), 2)) {
continue;
}
double id_26213 = std::floor((num(f2995(Value(2.0), Q_26196, key7_26201, i_26208)) * 1000000.0)); Value L3_26214 = (truthy(get(o_26202, NM(70), SITE(31971))) ? ({ const Value t50747 = o_26202; ({ const Value t50748[] = {Value(id_26213), r_26209}; invoke(t50747, NM(70), SITE(31970), t50748, uint32_t(2)); }); }) : f2985(Value(id_26213))); double w_26215 = ({ double t50751 = ((({ double t50749 = (num(time_26203) * std::fabs(v_26198)); (t50749 + (40.0 * num(f2995(Value(3.0), Q_26196, key7_26201, i_26208)))); }) / 0.72) * M_PI); (t50751 / num(({ const Value t50750 = get(L3_26214, NM(117), SITE(31972)); truthy(t50750) ? t50750 : Value(1.0); }))); }); Value was_26216 = get(get(K_26195, NM(110), SITE(31973)), NM(163), SITE(31974));
(void)({ Value t50753 = get(K_26195, NM(110), SITE(31975)); ({ const double t50752 = (num(was_26216) * num(a2_26212)); set(t50753, NM(163), Value(t50752), SITE(31976)); t50752; }); });
if (({ Value t50755 = f2995(Value(4.0), Q_26196, key7_26201, i_26208); less(t50755, ({ const Value t50754 = get(o_26202, NM(1584), SITE(31977)); !t50754.none() ? t50754 : Value(0.3); }), 0); })) {
{
Value M7_26218 = (truthy(get(o_26202, NM(70), SITE(31979))) ? ({ const Value t50756 = o_26202; ({ const Value t50757[] = {Value((id_26213 + 7.0)), r_26209}; invoke(t50756, NM(70), SITE(31978), t50757, uint32_t(2)); }); }) : f2985(Value((id_26213 + 7.0))));
(void)({ double t50759 = (X_26210 - (dir_26207 * (0.8 + (0.3 * num(f2995(Value(5.0), Q_26196, key7_26201, i_26208)))))); f2988(K_26195, Value(t50759), Value((z_26197 + 0.35)), ({ Obj* t50758 = object(4); copyInto(t50758, M7_26218); t50758->put(NM(93), Value(((w_26215 / 0.97) + 1.0))); t50758->put(NM(96), Value(dir_26207)); t50758->put(NM(1), Value(id_26213)); Value{t50758}; }), MISSING); });
}
}
(void)f2988(K_26195, Value(X_26210), Value(z_26197), ({ Obj* t50760 = object(5); copyInto(t50760, L3_26214); t50760->put(NM(93), Value(w_26215)); t50760->put(NM(96), Value(dir_26207)); t50760->put(NM(1), Value(id_26213)); t50760->put(NM(311), get(o_26202, NM(311), SITE(31980))); Value{t50760}; }), MISSING);
if (({ Value t50762 = f2995(Value(6.0), Q_26196, key7_26201, i_26208); less(t50762, ({ const Value t50761 = get(o_26202, NM(1585), SITE(31981)); !t50761.none() ? t50761 : Value(0.12); }), 0); })) {
(void)f2990(K_26195, (X_26210 + (dir_26207 * 1.3)), (z_26197 - 0.1), dir_26207, w_26215, f2995(Value(7.0), Q_26196, key7_26201, i_26208));
}
(void)({ const Value t50763 = was_26216; set(get(K_26195, NM(110), SITE(31982)), NM(163), t50763, SITE(31983)); t50763; });
}
} }
return undefined;
}
// function 86156
Value w3015(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_26257 = c.fn->held_()[0]; const Value seen2_26265 = c.fn->held_()[1]; const Value at14_26269 = c.fn->held_()[2]; const Value K_26255 = c.fn->held_()[3]; const Value Q_26256 = c.fn->held_()[4]; const Value U2_26270 = c.fn->held_()[5]; const Value thing2_26267 = c.fn->held_()[6]; const Value busy3_26262 = c.fn->held_()[7]; const Value time_26260 = c.fn->held_()[8]; const Value c2_26258 = c.fn->held_()[9]; const Value row7_26268 = c.fn->held_()[10];  Value i_26341 = c[0]; Value r_26342 = c[1]; 
double X_26343 = (num(({ Value t51104 = add(i_26341, Value(0.5)); add(t51104, Value((0.5 * (num(({ const Value t51103[] = {Value(1.0)}; call(r_26342, undefined, t51103, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_26344 = ({ const Value t51105[] = {Value(0.0)}; call(r_26342, undefined, t51105, uint32_t(1)); }); double z_26345 = (52.0 + (3.0 * num(({ const Value t51106[] = {Value(2.0)}; call(r_26342, undefined, t51106, uint32_t(1)); })))); double sd_26346 = std::floor((num(({ const Value t51107[] = {Value(3.0)}; call(r_26342, undefined, t51107, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_26257, NM(419), SITE(32176)))) {
{
double g_26347 = Jmod((Jmod(num(i_26341), 24.0) + 24.0), 24.0); double C5_26348 = (num(add(i_26341, Value(0.5))) * 9.0);
if (truthy(({ const Value t51109 = ({ const Value t51108 = get(st4_26257, NM(356), SITE(32177)); !truthy(t51108) ? t51108 : Value((g_26347 > 9.0)); }); !truthy(t51109) ? t51109 : Value((g_26347 < 13.0)); }))) {
{
if (((g_26347 == 11.0) && f3003(Value(C5_26348), Value(54.0), Value(16.0), K_26255, Q_26256))) {
(void)f3012(Value(54.0), Value(function(w3016, "", 0, {K_26255, Q_26256, U2_26270, st4_26257, Value(C5_26348), r_26342, i_26341}, 2)), row7_26268);
}
return undefined;
}
}
if (truthy(double(i32(num(i_26341)) & i32(1.0)))) {
{
Value own8_26349 = ({ const Value t51110[] = {st4_26257, get(Q_26256, NM(86), SITE(32178)), i_26341}; call(G.landmark_2570, undefined, t51110, uint32_t(3)); });
if (truthy(({ const Value t51112 = ({ const Value t51111 = own8_26349; truthy(t51111) ? t51111 : Value(less(q2_26344, get(st4_26257, NM(14), SITE(32179)), 0)); }); !truthy(t51112) ? t51112 : Value(f3003(Value(C5_26348), Value(z_26345), Value(6.0), K_26255, Q_26256)); }))) {
{
Value it_26350 = ({ const Value t51115 = own8_26349; truthy(t51115) ? t51115 : ({ const Value t51113[] = {st4_26257, ({ const Value t51114[] = {Value(4.0)}; call(r_26342, undefined, t51114, uint32_t(1)); })}; call(G.pickItem_2571, undefined, t51113, uint32_t(2)); }); });
(void)f3012(Value(z_26345), Value(function(w3017, "", 0, {K_26255, Q_26256, U2_26270, it_26350, Value(C5_26348), Value(z_26345), r_26342, i_26341}, 2)), row7_26268);
return undefined;
}
}
}
}
}
}
if (!f3003(Value(X_26343), Value(z_26345), undefined, K_26255, Q_26256)) {
return undefined;
}
if (less(q2_26344, get(st4_26257, NM(873), SITE(32180)), 0)) {
(void)f3012(Value(z_26345), Value(function(w3018, "", 0, {st4_26257, thing2_26267, Value(X_26343), Value(z_26345), Value(sd_26346), seen2_26265, K_26255, Q_26256}, 2)), row7_26268);
} else {
if ((less(q2_26344, add(get(st4_26257, NM(873), SITE(32181)), Value(0.1)), 0) && !equal(get(Q_26256, NM(9), SITE(32182)), TX(1767)))) {
(void)f3012(Value(z_26345), Value(function(w3019, "", 0, {thing2_26267, Value(X_26343), Value(z_26345), Value(sd_26346), seen2_26265, K_26255, Q_26256}, 2)), row7_26268);
} else {
if (truthy(({ const bool t51116 = less(q2_26344, add(get(st4_26257, NM(873), SITE(32183)), Value(0.18)), 0); !t51116 ? Value(t51116) : get(st4_26257, NM(1499), SITE(32184)); }))) {
(void)f3012(Value(z_26345), Value(function(w3020, "", 0, {Value(X_26343), K_26255, Q_26256, Value(z_26345), r_26342, busy3_26262}, 2)), row7_26268);
} else {
if (truthy(({ const bool t51117 = less(q2_26344, add(get(st4_26257, NM(873), SITE(32185)), Value(0.24)), 0); !t51117 ? Value(t51117) : get(st4_26257, NM(1499), SITE(32186)); }))) {
(void)f3012(Value(z_26345), Value(function(w3021, "", 0, {thing2_26267, Value(X_26343), Value(z_26345), Value(sd_26346), seen2_26265, K_26255, Q_26256}, 2)), row7_26268);
} else {
if (truthy(({ const bool t51118 = less(q2_26344, add(get(st4_26257, NM(873), SITE(32187)), Value(0.27)), 0); !t51118 ? Value(t51118) : get(st4_26257, NM(871), SITE(32188)); }))) {
(void)f3012(Value(z_26345), Value(function(w3022, "", 0, {thing2_26267, Value(X_26343), Value(z_26345), busy3_26262, time_26260, r_26342, K_26255, seen2_26265, Q_26256}, 2)), row7_26268);
} else {
if (truthy(({ const bool t51119 = less(q2_26344, add(get(st4_26257, NM(873), SITE(32189)), Value(0.3)), 0); !t51119 ? Value(t51119) : get(st4_26257, NM(871), SITE(32190)); }))) {
(void)f3012(Value(z_26345), Value(function(w3023, "", 0, {thing2_26267, Value(X_26343), Value(z_26345), K_26255, c2_26258, time_26260, Q_26256, seen2_26265}, 2)), row7_26268);
}
}
}
}
}
}
if ((less(({ const Value t51120[] = {Value(20.0)}; call(r_26342, undefined, t51120, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_26256, NM(9), SITE(32191)), TX(1767)))) {
(void)f3012(Value(43.0), Value(function(w3024, "", 0, {seen2_26265, Value(X_26343), thing2_26267, r_26342, busy3_26262, K_26255, i_26341, Q_26256}, 2)), row7_26268);
}
return undefined;
}
// clear2 86953
bool f3111(double X_26887, Value t_26870) { 
return !truthy(({ const Value t52569 = get(t_26870, NM(1316), SITE(32998)); ({ const Value t52570[] = {Value(function(w3112, "", 1, {Value(X_26887)}, 2))}; invoke(t52569, NM(8), SITE(32999), t52570, uint32_t(1)); }); }));
}
// lightOn 87351
Value f3166(Value E2_27172, double az_27173, double el2_27174, Value body3_27175) { Globals& G = *now_; 
Value s2_27176 = ({ const Value t53108 = body3_27175; truthy(t53108) ? t53108 : get(get(E2_27172, NM(295), SITE(33413)), NM(230), SITE(33414)); }); double da_27177 = (num(get(s2_27176, NM(301), SITE(33415))) - az_27173); double x_27178 = (std::cos(num(get(s2_27176, NM(298), SITE(33416)))) * std::sin(da_27177)); double z_27179 = (std::cos(num(get(s2_27176, NM(298), SITE(33417)))) * std::cos(da_27177)); double y_27180 = std::sin(num(get(s2_27176, NM(298), SITE(33418)))); double up6_27181 = ((y_27180 * std::cos(el2_27174)) - (z_27179 * std::sin(el2_27174))); double to_27182 = ((y_27180 * std::sin(el2_27174)) + (z_27179 * std::cos(el2_27174)));
return listed({Value(({ double t53109 = (Jround(((std::atan2((-up6_27181), x_27178) / G.TAU47_2622) * 40.0)) / 40.0); (t53109 * G.TAU47_2622); })), Value((Jround((num(({ const Value t53110[] = {Value(((1.0 - to_27182) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t53110, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// function 88835
Value w3227(const Call& c) { (void)c;   const Value K_27739 = c.fn->held_()[0]; const double a2_27750 = num(c.fn->held_()[1]); const double m3_27746 = num(c.fn->held_()[2]);  Value cc_27751 = c[0]; 
(void)({ const Value t54328 = ({ const Value t54326 = K_27739; ({ const Value t54327[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_27750)))}; invoke(t54326, NM(198), SITE(34111), t54327, uint32_t(2)); }); }); set(cc_27751, NM(140), t54328, SITE(34112)); t54328; });
(void)({ const double t54329 = Jmax(0.05, (1.4 / m3_27746)); set(cc_27751, NM(144), Value(t54329), SITE(34113)); t54329; });
(void)({ const Value t54330 = cc_27751; invoke(t54330, NM(141), SITE(34114), nullptr, uint32_t(0)); });
(void)({ const Value t54331 = cc_27751; ({ const Value t54332[] = {Value((-2.1)), Value(0.6)}; invoke(t54331, NM(148), SITE(34115), t54332, uint32_t(2)); }); });
(void)({ const Value t54333 = cc_27751; ({ const Value t54334[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t54333, NM(329), SITE(34116), t54334, uint32_t(4)); }); });
(void)({ const Value t54335 = cc_27751; invoke(t54335, NM(145), SITE(34117), nullptr, uint32_t(0)); });
return undefined;
}
// r 89454
Value f3249(double q2_27942, Value sd_27905, Value n3_27878, Box* e_27930, Box* i_27929) { Globals& G = *now_; 
return ({ const Value t54868[] = {sd_27905, add(({ double t54869 = (3020.0 + (num(n3_27878) * 4.0)); add(Value(t54869), e_27930->v); }), Value((q2_27942 * 50.0))), i_27929->v}; call(G.hash_29, undefined, t54868, uint32_t(3)); });
}
// path4 91178
Value f3306(Value c2_28298, Value l1_28328, Value r12_28329, Value l2_28330, Value r22_28331, Value ya_28332, Value yb_28333, Value yc_28334, Value yd_28335) { 
(void)({ const Value t55664 = c2_28298; invoke(t55664, NM(141), SITE(34966), nullptr, uint32_t(0)); });
(void)({ const Value t55665 = c2_28298; ({ Arr* t55666 = array(1); spread(t55666, f3305(0.0, 0.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)); const Value t55666r = invoke(t55665, NM(148), SITE(34967), t55666->a, uint32_t(t55666->n)); keep(t55666); t55666r; }); });
(void)({ const Value t55667 = c2_28298; ({ Arr* t55668 = array(1); spread(t55668, f3305(1.0, 0.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)); const Value t55668r = invoke(t55667, NM(147), SITE(34968), t55668->a, uint32_t(t55668->n)); keep(t55668); t55668r; }); });
(void)({ const Value t55669 = c2_28298; ({ Arr* t55670 = array(1); spread(t55670, f3305(1.0, 1.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)); const Value t55670r = invoke(t55669, NM(147), SITE(34969), t55670->a, uint32_t(t55670->n)); keep(t55670); t55670r; }); });
(void)({ const Value t55671 = c2_28298; ({ Arr* t55672 = array(1); spread(t55672, f3305(0.0, 1.0, l1_28328, r12_28329, l2_28330, r22_28331, ya_28332, yb_28333, yc_28334, yd_28335)); const Value t55672r = invoke(t55671, NM(147), SITE(34970), t55672->a, uint32_t(t55672->n)); keep(t55672); t55672r; }); });
(void)({ const Value t55673 = c2_28298; invoke(t55673, NM(146), SITE(34971), nullptr, uint32_t(0)); });
return undefined;
}
// function 91490
Value w3333(const Call& c) { (void)c;     Value q2_28600 = c[0]; 
return Value((equal(get(q2_28600, NM(9), SITE(35234)), TX(165)) && less(get(q2_28600, NM(88), SITE(35235)), Value(90.0), 0)));
}
// function 91711
Value w3352(const Call& c) { (void)c;   const Value c2_28687 = c.fn->held_()[0];   
return ({ const Value t56410 = c2_28687; invoke(t56410, NM(143), SITE(35438), nullptr, uint32_t(0)); });
}
// r 92021
Value f3379(double n4_28978, Value s2_28964) { Globals& G = *now_; 
return ({ const Value t57077[] = {s2_28964, Value(n4_28978), Value(33.0)}; call(G.hash_29, undefined, t57077, uint32_t(3)); });
}
// up6 92287
Value f3419(double d_29173, double H6_29118, Value a0_29141, Value b0_29142) { 
return Value(function(w3420, "", 1, {Value(d_29173), Value(H6_29118), a0_29141, b0_29142}, 2));
}
// free4 92547
Value f3438(double p_29353, Value q2_29354, Value K_29334) { Globals& G = *now_; 
return ({ const Value t58086 = ({ const Value t58083 = ({ const Value t58076 = listed({TX(1896), TX(308), TX(2192), TX(2193), TX(2194), TX(1891)}); ({ const Value t58077[] = {({ Value t58079; t58079 = ({ const Value t58081 = ({ const Value t58080[] = {K_29334, Value(p_29353)}; call(G.lookAt2_2859, undefined, t58080, uint32_t(2)); }); if (t58081.none()) goto L58078; get(t58081, NM(70), SITE(36163)); }); L58078: t58079; })}; invoke(t58076, NM(249), SITE(36164), t58077, uint32_t(1)); }); }); !truthy(t58083) ? t58083 : ({ const Value t58082[] = {K_29334, q2_29354}; call(G.lookAt2_2859, undefined, t58082, uint32_t(2)); }); }); !truthy(t58086) ? t58086 : Value(!truthy(({ const Value t58084 = get(K_29334, NM(183), SITE(36165)); ({ const Value t58085[] = {Value(function(w3439, "", 1, {Value(p_29353), q2_29354}, 2))}; invoke(t58084, NM(8), SITE(36166), t58085, uint32_t(1)); }); }))); });
}
// box10 97869
Value f3626(Value a0_30770, Value a1_30771, double b0_30772, double b1_30773, Value H7_30774, Value R4_30775, Value wall5_30776, Value roof5_30777, Value flat10_30778, Value snow2_30730, Value L3_30720, Value wood4_30755, Value q2_30744, double v_30757, Value side7_30735, Value y02_30746, Value out9_30721) { Globals& G = *now_; 
Value top2_30779 = ({ const Value t61318 = snow2_30730; truthy(t61318) ? t61318 : roof5_30777; }); double m3_30780 = (num(add(a0_30770, a1_30771)) / 2.0); double d_30781 = ((b0_30772 + b1_30773) / 2.0);
(void)({ const Value t61319 = L3_30720; ({ const Value t61320[] = {f3625(a0_30770, b0_30772, Value((-1.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, b0_30772, Value((-1.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, b0_30772, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a0_30770, b0_30772, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3622(wall5_30776, 0.92), Value(3.0)}; invoke(t61319, NM(1606), SITE(37789), t61320, uint32_t(6)); }); });
(void)({ const Value t61321 = L3_30720; ({ const Value t61322[] = {f3625(a0_30770, b1_30773, Value((-1.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a0_30770, b0_30772, Value((-1.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a0_30770, b0_30772, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a0_30770, b1_30773, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3622(wall5_30776, 0.76), Value(3.0)}; invoke(t61321, NM(1606), SITE(37790), t61322, uint32_t(6)); }); });
(void)({ const Value t61323 = L3_30720; ({ const Value t61324[] = {f3625(a1_30771, b0_30772, Value((-1.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, b1_30773, Value((-1.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, b1_30773, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, b0_30772, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3622(wall5_30776, 0.7), Value(3.0)}; invoke(t61323, NM(1606), SITE(37791), t61324, uint32_t(6)); }); });
if (truthy(flat10_30778)) {
{
(void)({ const Value t61325 = L3_30720; ({ const Value t61326[] = {({ double t61327 = (num(a0_30770) - 0.5); f3625(Value(t61327), (b0_30772 - 0.5), Value((num(H7_30774) - 0.1)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61328 = add(a1_30771, Value(0.5)); f3625(t61328, (b0_30772 - 0.5), Value((num(H7_30774) - 0.1)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ double t61329 = (num(a1_30771) - 0.6); f3625(Value(t61329), d_30781, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61330 = add(a0_30770, Value(0.6)); f3625(t61330, d_30781, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), f3622(top2_30779, 1.0), Value(3.0)}; invoke(t61325, NM(1606), SITE(37792), t61326, uint32_t(6)); }); });
(void)({ const Value t61331 = L3_30720; ({ const Value t61332[] = {f3625(Value((num(a0_30770) - 0.5)), b1_30773, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), ({ double t61333 = (num(a0_30770) - 0.5); f3625(Value(t61333), (b0_30772 - 0.5), Value((num(H7_30774) - 0.1)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61334 = add(a0_30770, Value(0.6)); f3625(t61334, d_30781, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61335 = add(a0_30770, Value(0.6)); f3625(t61335, d_30781, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), f3622(top2_30779, 0.84), Value(3.0)}; invoke(t61331, NM(1606), SITE(37793), t61332, uint32_t(6)); }); });
(void)({ const Value t61336 = L3_30720; ({ const Value t61337[] = {({ Value t61338 = add(a1_30771, Value(0.5)); f3625(t61338, (b0_30772 - 0.5), Value((num(H7_30774) - 0.1)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), f3625(add(a1_30771, Value(0.5)), b1_30773, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), ({ double t61339 = (num(a1_30771) - 0.6); f3625(Value(t61339), d_30781, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ double t61340 = (num(a1_30771) - 0.6); f3625(Value(t61340), d_30781, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), f3622(top2_30779, 0.8), Value(3.0)}; invoke(t61336, NM(1606), SITE(37794), t61337, uint32_t(6)); }); });
}
} else {
{
Value g_30783 = f3622(({ const Value t61341 = wood4_30755; truthy(t61341) ? t61341 : wall5_30776; }), 0.9);
(void)({ const Value t61342 = L3_30720; ({ const Value t61343[] = {f3625(a0_30770, b0_30772, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, b0_30772, H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(Value(m3_30780), b0_30772, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(Value(m3_30780), b0_30772, add(H7_30774, R4_30775), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), g_30783, Value(3.0)}; invoke(t61342, NM(1606), SITE(37795), t61343, uint32_t(6)); }); });
if (truthy(wood4_30755)) {
(void)({ const Value t61344 = L3_30720; ({ const Value t61345[] = {f3625(a0_30770, (b0_30772 - 0.05), Value((num(H7_30774) * 0.45)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, (b0_30772 - 0.05), Value((num(H7_30774) * 0.45)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a1_30771, (b0_30772 - 0.05), H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(a0_30770, (b0_30772 - 0.05), H7_30774, q2_30744, v_30757, side7_30735, y02_30746, out9_30721), g_30783, Value(3.0)}; invoke(t61344, NM(1606), SITE(37796), t61345, uint32_t(6)); }); });
}
(void)({ const Value t61346 = L3_30720; ({ const Value t61347[] = {({ double t61348 = (num(a0_30770) - 0.6); f3625(Value(t61348), b1_30773, Value((num(H7_30774) - 0.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ double t61349 = (num(a0_30770) - 0.6); f3625(Value(t61349), (b0_30772 - 0.7), Value((num(H7_30774) - 0.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), f3625(Value(m3_30780), (b0_30772 - 0.7), add(add(H7_30774, R4_30775), Value(0.2)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(Value(m3_30780), b1_30773, add(add(H7_30774, R4_30775), Value(0.2)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3622(top2_30779, 0.98), Value(3.0)}; invoke(t61346, NM(1606), SITE(37797), t61347, uint32_t(6)); }); });
(void)({ const Value t61350 = L3_30720; ({ const Value t61351[] = {({ Value t61352 = add(a1_30771, Value(0.6)); f3625(t61352, (b0_30772 - 0.7), Value((num(H7_30774) - 0.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61353 = add(a1_30771, Value(0.6)); f3625(t61353, b1_30773, Value((num(H7_30774) - 0.5)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), f3625(Value(m3_30780), b1_30773, add(add(H7_30774, R4_30775), Value(0.2)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3625(Value(m3_30780), (b0_30772 - 0.7), add(add(H7_30774, R4_30775), Value(0.2)), q2_30744, v_30757, side7_30735, y02_30746, out9_30721), f3622(top2_30779, 0.86), Value(3.0)}; invoke(t61350, NM(1606), SITE(37798), t61351, uint32_t(6)); }); });
}
}
double N8_30782 = Jmax(1.0, Jround(((num(a1_30771) - num(a0_30770)) / 3.4)));
{ double f3_30784 = 0.0;
for (; ({ double t61355 = f3_30784; (t61355 < (less(H7_30774, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_30784 = (f3_30784 + 1.0))) {
{ double e_30785 = 0.0;
for (; (e_30785 < N8_30782); (e_30785 = (e_30785 + 1.0))) {
{
Value c2_30786 = ({ const Value t61357[] = {a0_30770, a1_30771, Value(((e_30785 + 0.5) / N8_30782))}; call(G.mix_26, undefined, t61357, uint32_t(3)); });
(void)({ const Value t61358 = L3_30720; ({ const Value t61359[] = {({ double t61360 = (num(c2_30786) - 0.5); f3625(Value(t61360), (b0_30772 - 0.08), Value((1.0 + (f3_30784 * 2.7))), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61361 = add(c2_30786, Value(0.5)); f3625(t61361, (b0_30772 - 0.08), Value((1.0 + (f3_30784 * 2.7))), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ Value t61362 = add(c2_30786, Value(0.5)); f3625(t61362, (b0_30772 - 0.08), Value((2.2 + (f3_30784 * 2.7))), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), ({ double t61363 = (num(c2_30786) - 0.5); f3625(Value(t61363), (b0_30772 - 0.08), Value((2.2 + (f3_30784 * 2.7))), q2_30744, v_30757, side7_30735, y02_30746, out9_30721); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t61358, NM(1606), SITE(37799), t61359, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// p0 98627
Value f3659(Value e_31022, Value side7_31017, Value w_30911, Value C5_30913, Value sc_30905, Value m3_30909, Value dir_30910, Value out9_30907) { Globals& G = *now_; 
Value p_31023 = f3648(e_31022, C5_30913, sc_30905, m3_30909, dir_30910, out9_30907); Value g_31024 = (less(side7_31017, Value(0.0), 0) ? get(p_31023, NM(1647), SITE(37969)) : get(p_31023, NM(1648), SITE(37970))); Value d_31025 = ({ const Value t61784[] = {e_31022}; call(G.wing_3097, undefined, t61784, uint32_t(1)); }); double h4_31026 = ({ double t61788 = Jmax((-0.1), ({ Value t61786 = ({ Value t61785 = get(p_31023, NM(64), SITE(37971)); f3643(w_30911, t61785, d_31025, get(p_31023, NM(186), SITE(37972)), side7_31017); }); (num(t61786) - num(get(p_31023, NM(186), SITE(37973)))); })); (t61788 + (0.3 * num(({ const Value t61787[] = {e_31022, Value((-G.RUN2_3088)), Value((-13.0))}; call(G.ease_28, undefined, t61787, uint32_t(3)); })))); });
return made(SHAPE(572), {p_31023, Value((num(side7_31017) * num(add(g_31024, d_31025)))), Value(Jmin(h4_31026, (G.TOP5_3089 + 0.75)))});
}
// function 103765
Value w3864(const Call& c) { (void)c;     Value v_32422 = c[0]; 
return element(v_32422, 1.0);
}
// function 103838
Value w3881(const Call& c) { (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_32300->v;
}
// level2 105362
Value f4017(Value X_33301, Value m3_33294) { Globals& G = *now_; 
return ({ const Value t65719[] = {Value((less(X_33301, get(m3_33294, NM(64), SITE(40778)), 0) ? ((num(get(m3_33294, NM(64), SITE(40775))) - 500.0) - num(X_33301)) : (({ double t65720 = (num(X_33301) - num(get(m3_33294, NM(64), SITE(40776)))); (t65720 - num(get(m3_33294, NM(65), SITE(40777)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t65719, uint32_t(3)); });
}
// dim11 105407
Value f4049(Value c2_33439, double f3_33440) { 
return listed({Value((num(element(c2_33439, 0.0)) * f3_33440)), Value((num(element(c2_33439, 1.0)) * f3_33440)), Value((num(element(c2_33439, 2.0)) * f3_33440))});
}
// wire 105978
Value f4102(Value V3_33811, Value a2_33812, Value b_33813, Value sag_33814, double n3_33815) { Globals& G = *now_; 

{ double e_33821 = 0.0;
for (; (e_33821 < n3_33815); (e_33821 = (e_33821 + 1.0))) {
{
Value p_33822 = f4103((e_33821 / n3_33815), a2_33812, b_33813, sag_33814); Value q2_33823 = f4103(((e_33821 + 1.0) / n3_33815), a2_33812, b_33813, sag_33814);
(void)({ const Value t66705[] = {V3_33811, f4104(p_33822, (-0.26)), f4104(q2_33823, (-0.26)), f4104(q2_33823, 0.26), f4104(p_33822, 0.26), element(G.WIRE_3362, 0.0), Value(0.3), element(G.WIRE_3362, 1.0), Value(0.7)}; call(G.quad_3365, undefined, t66705, uint32_t(9)); });
}
} }
return undefined;
}
// G15 106243
Value f4144(double i2_34088, double y_34089, Value side7_34053, double s0_34047, Value l_34059, Value P14_34042) { 
return listed({Value(f4141(i2_34088, s0_34047, l_34059, P14_34042)), Value((num(side7_34053) * y_34089))});
}
// of3 109082
Value f4322(Value l_35034, Value base9_34837) { 
return Value(function(w4323, "", 1, {base9_34837, l_35034}, 2));
}
// at14 109193
Value f4349(double e_35206, Value r_35207, double x_35208, Value G15_35200, double N8_35202, Value a2_35201) { 
double t_35209 = ((num(({ Value t68799 = element(get(G15_35200, NM(75), SITE(42501)), 0.0); add(t68799, Value(((({ Value t68798 = element(get(G15_35200, NM(75), SITE(42502)), 1.0); (num(t68798) - num(element(get(G15_35200, NM(75), SITE(42503)), 0.0))); }) * e_35206) / N8_35202))); })) * M_PI) / 180.0);
return listed({listed({Value(x_35208), ({ Value t68800 = get(a2_35201, NM(108), SITE(42504)); add(t68800, Value((num(r_35207) * std::sin(t_35209)))); }), ({ Value t68801 = get(a2_35201, NM(0), SITE(42505)); add(t68801, Value((num(r_35207) * std::cos(t_35209)))); })}), listed({Value(0.0), Value(std::sin(t_35209)), Value(std::cos(t_35209))})});
}
// freight 111625
Value f4424(Value P14_35561, Value k_35562, double x_35563, double y_35564, double m3_35565, Value col_35566, bool front6_35567) { Globals& G = *now_; 
Value c2_35568 = get(P14_35561, NM(110), SITE(42791)); Value o_35569 = get(P14_35561, NM(94), SITE(42792)); Value b_35570 = get(P14_35561, NM(117), SITE(42793));
(void)({ const Value t69449 = c2_35568; invoke(t69449, NM(54), SITE(42794), nullptr, uint32_t(0)); });
(void)({ const Value t69450 = c2_35568; ({ const Value t69451[] = {Value(x_35563), Value(y_35564)}; invoke(t69450, NM(165), SITE(42795), t69451, uint32_t(2)); }); });
(void)({ const Value t69452 = c2_35568; ({ const Value t69453[] = {Value(m3_35565), Value(m3_35565)}; invoke(t69452, NM(137), SITE(42796), t69453, uint32_t(2)); }); });
(void)({ const Value t69454 = made(SHAPE(650), {Value(true)}); set(P14_35561, NM(94), t69454, SITE(42797)); t69454; });
(void)({ const Value t69464 = ({ Obj* t69455 = object(6); copyInto(t69455, b_35570); t69455->put(NM(32), col_35566); t69455->put(NM(109), ({ const Value t69456 = col_35566; ({ const Value t69457[] = {Value(function(w4425, "", 1, {}, 2))}; invoke(t69456, NM(41), SITE(42798), t69457, uint32_t(1)); }); })); t69455->put(NM(189), ({ const Value t69458 = col_35566; ({ const Value t69459[] = {Value(function(w4426, "", 1, {}, 2))}; invoke(t69458, NM(41), SITE(42799), t69459, uint32_t(1)); }); })); t69455->put(NM(241), ({ const Value t69460 = col_35566; ({ const Value t69461[] = {Value(function(w4427, "", 1, {}, 2))}; invoke(t69460, NM(41), SITE(42800), t69461, uint32_t(1)); }); })); t69455->put(NM(205), ({ const Value t69462 = col_35566; ({ const Value t69463[] = {Value(function(w4428, "", 1, {}, 2))}; invoke(t69462, NM(41), SITE(42801), t69463, uint32_t(1)); }); })); Value{t69455}; }); set(P14_35561, NM(117), t69464, SITE(42802)); t69464; });
(void)({ const Value t69465 = element(G.KINDS7_3477, k_35562); const Value t69466 = element(t69465, (front6_35567 ? TX(655) : TX(2506))); ({ const Value t69467[] = {P14_35561}; call(t69466, t69465, t69467, uint32_t(1)); }); });
(void)({ const Value t69468 = o_35569; set(P14_35561, NM(94), t69468, SITE(42803)); t69468; });
(void)({ const Value t69469 = b_35570; set(P14_35561, NM(117), t69469, SITE(42804)); t69469; });
(void)({ const Value t69470 = c2_35568; invoke(t69470, NM(61), SITE(42805), nullptr, uint32_t(0)); });
return undefined;
}
// brush 114347
Value f4452(Value P14_35726) { Globals& G = *now_; 
double x_35727 = 82.0;
{ double i_35728 = 0.0;
for (; (i_35728 < 15.0); (i_35728 = (i_35728 + 1.0))) {
{
double a2_35729 = (((i_35728 / 14.0) - 0.5) * 2.0);
(void)({ const Value t70000 = P14_35726; ({ const Value t70001[] = {glue({TX(1626), ({ const Value t70002[] = {Value((x_35727 + (a2_35729 * 9.0)))}; call(G.N4_3448, undefined, t70002, uint32_t(1)); }), TX(2543), ({ const Value t70003[] = {Value((x_35727 + (a2_35729 * 22.0)))}; call(G.N4_3448, undefined, t70003, uint32_t(1)); }), TX(25), ({ const Value t70004[] = {Value((2.0 + ((2.0 * a2_35729) * a2_35729)))}; call(G.N4_3448, undefined, t70004, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_35728) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t70000, NM(1775), SITE(43008), t70001, uint32_t(4)); }); });
}
} }
(void)({ const Value t70005 = P14_35726; ({ const Value t70006[] = {({ const Value t70007[] = {Value(x_35727), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3452, undefined, t70007, uint32_t(4)); }), TX(2503)}; invoke(t70005, NM(76), SITE(43009), t70006, uint32_t(2)); }); });
(void)({ const Value t70008 = P14_35726; ({ const Value t70009[] = {({ const Value t70010[] = {Value(x_35727), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3452, undefined, t70010, uint32_t(4)); }), Value(0.6), TX(1415), Value(0.7)}; invoke(t70008, NM(1775), SITE(43010), t70009, uint32_t(4)); }); });
return undefined;
}
// build6 126653
Value f4466(Value gl_35809, Value q2_35810) { Globals& G = *now_; 
Value out9_35811 = Value(array());

if (({ Value t70141 = get(q2_35810, NM(1378), SITE(43076)); !equal(t70141, ({ 0.0; undefined; })); })) {
{
Value p_35826 = ({ const Value t70144 = get(q2_35810, NM(237), SITE(43077)); truthy(t70144) ? t70144 : ({ const Value t70142[] = {get(q2_35810, NM(1378), SITE(43078)), ({ const Value t70143 = get(q2_35810, NM(1), SITE(43079)); truthy(t70143) ? t70143 : Value(0.0); })}; call(G.other_1129, undefined, t70142, uint32_t(2)); }); }); Value side7_35827 = f4215(made(SHAPE(652), {get(q2_35810, NM(1378), SITE(43080)), p_35826, get(q2_35810, NM(519), SITE(43081))})); Value A3_35828 = ({ Value t70145 = G.ART_1168; element(t70145, get(q2_35810, NM(1378), SITE(43082))); });
(void)({ A3_35828; undefined; });
Value E2_35829 = ({ const Value t70148 = ({ Value t70147 = G.ENDS_3784; element(t70147, ({ const Value t70146[] = {get(q2_35810, NM(1378), SITE(43083))}; call(G.bodyOf_161, undefined, t70146, uint32_t(1)); })); }); truthy(t70148) ? t70148 : f4239(185.0, 132.0, 88.0, undefined); });
(void)({ Value t70154 = ({ const Value t70149[] = {get(p_35826, NM(110), SITE(43084))}; call(G.hex8_3799, undefined, t70149, uint32_t(1)); }); Value t70155 = (truthy(get(p_35826, NM(38), SITE(43088))) ? ({ const Value t70150[] = {get(p_35826, NM(38), SITE(43085))}; call(G.hex8_3799, undefined, t70150, uint32_t(1)); }) : (truthy(get(p_35826, NM(477), SITE(43087))) ? ({ const Value t70151[] = {get(p_35826, NM(477), SITE(43086))}; call(G.hex8_3799, undefined, t70151, uint32_t(1)); }) : null)); f4467(side7_35827, E2_35829, t70154, t70155, made(SHAPE(653), {get(q2_35810, NM(519), SITE(43089)), ({ const Value t70152[] = {({ const Value t70153 = get(q2_35810, NM(906), SITE(43090)); !t70153.none() ? t70153 : get(q2_35810, NM(1378), SITE(43091)); }), get(A3_35828, NM(514), SITE(43092))}; call(G.outOf_3798, undefined, t70152, uint32_t(2)); })}), 0.0, Value(0.0), gl_35809, q2_35810, out9_35811); });
return out9_35811;
}
}
Value K_35813 = ({ Value t70156 = get(q2_35810, NM(9), SITE(43093)); f433(t70156, get(q2_35810, NM(530), SITE(43094))); }); Value names6_35814 = ({ Value t70157 = get(q2_35810, NM(9), SITE(43095)); Value t70158 = get(q2_35810, NM(530), SITE(43096)); f4453(t70157, t70158, get(q2_35810, NM(63), SITE(43097))); }); Value more7_35815 = made(SHAPE(654), {get(q2_35810, NM(538), SITE(43098)), get(q2_35810, NM(542), SITE(43099))}); Value body3_35816 = ({ const Value t70159[] = {get(q2_35810, NM(1070), SITE(43100))}; call(G.hex8_3799, undefined, t70159, uint32_t(1)); }); Value two6_35817 = (truthy(get(q2_35810, NM(1760), SITE(43102))) ? ({ const Value t70160[] = {get(q2_35810, NM(1760), SITE(43101))}; call(G.hex8_3799, undefined, t70160, uint32_t(1)); }) : null);
(void)({ const Value t70161 = get(K_35813, NM(511), SITE(43103)); ({ const Value t70162[] = {Value(function(w4468, "", 2, {q2_35810, K_35813, more7_35815, names6_35814, two6_35817, body3_35816, gl_35809, out9_35811}, 2))}; invoke(t70161, NM(12), SITE(43104), t70162, uint32_t(1)); }); });
return out9_35811;
}
// face4 136448
Value f4539(Value l_36331, double v_36332, Value x_36301, Value P14_36316, Value light4_36307, Value c2_36315) { Globals& G = *now_; 
(void)({ const Value t71044 = x_36301; invoke(t71044, NM(141), SITE(43632), nullptr, uint32_t(0)); });
(void)({ const Value t71045 = l_36331; ({ const Value t71046[] = {Value(function(w4540, "", 2, {x_36301, P14_36316}, 2))}; invoke(t71045, NM(12), SITE(43633), t71046, uint32_t(1)); }); });
(void)({ const Value t71047 = x_36301; invoke(t71047, NM(146), SITE(43634), nullptr, uint32_t(0)); });
(void)({ const Value t71049 = ({ const Value t71048[] = {f4536(v_36332, light4_36307, c2_36315)}; call(G.css7_4113, undefined, t71048, uint32_t(1)); }); set(x_36301, NM(49), t71049, SITE(43635)); t71049; });
(void)({ const Value t71050 = x_36301; invoke(t71050, NM(143), SITE(43636), nullptr, uint32_t(0)); });
(void)({ const Value t71052 = ({ const Value t71051[] = {f4536(v_36332, light4_36307, c2_36315)}; call(G.css7_4113, undefined, t71051, uint32_t(1)); }); set(x_36301, NM(140), t71052, SITE(43637)); t71052; });
(void)({ const double t71053 = 1.0; set(x_36301, NM(144), Value(t71053), SITE(43638)); t71053; });
(void)({ const Value t71054 = x_36301; invoke(t71054, NM(145), SITE(43639), nullptr, uint32_t(0)); });
return undefined;
}
// function 136464
Value w4541(const Call& c) { (void)c;   const Value x_36301 = c.fn->held_()[0]; const Value P14_36316 = c.fn->held_()[1];  Value p_36335 = c[0]; Value n3_36336 = c[1]; 
return ({ const Value t71059 = x_36301; const Value t71060 = element(t71059, (truthy(n3_36336) ? TX(89) : TX(90))); ({ Arr* t71061 = array(1); spread(t71061, ({ Arr* t71062 = array(1); spread(t71062, p_36335); const Value t71062r = call(P14_36316, undefined, t71062->a, uint32_t(t71062->n)); keep(t71062); t71062r; })); const Value t71061r = call(t71060, t71059, t71061->a, uint32_t(t71061->n)); keep(t71061); t71061r; }); });
}
// run9 147377
Value w4765(const Call& c) { (void)c;     Value v_37256 = c[0]; Value a2_37257 = restArgs(c, 1); 
return (equal(Value(kindOf(v_37256)), TX(98)) ? ({ Arr* t72976 = array(1); spread(t72976, a2_37257); const Value t72976r = call(v_37256, undefined, t72976->a, uint32_t(t72976->n)); keep(t72976); t72976r; }) : v_37256);
}
// function 148105
Value w4816(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37441 = c.fn->held_()[0];  Value i2_37450 = c[0]; 
return Value((((equal(get(element(G.CARS4_4412, i2_37450), NM(9), SITE(45736)), TX(2496)) && less(get(element(G.CARS4_4412, i2_37450), NM(1965), SITE(45737)), Value(15000.0), 1)) && ({ Value t73506 = get(element(G.CARS4_4412, i2_37450), NM(1897), SITE(45738)); less(t73506, add(({ const Value t73505[] = {s2_37441}; call(G.tier_4550, undefined, t73505, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t73507 = get(s2_37441, NM(1376), SITE(45739)); ({ const Value t73508[] = {Value(function(w4817, "", 1, {i2_37450}, 2))}; invoke(t73507, NM(8), SITE(45740), t73508, uint32_t(1)); }); }))));
}
// function 149600
Value w4904(const Call& c) { (void)c;   const Value q2_37716 = c.fn->held_()[0];  Value g_37744 = c[0]; 
return Value(!equal(g_37744, get(q2_37716, NM(201), SITE(46782))));
}
// function 150278
Value w4965(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37978 = c.fn->held_()[0];  Value c3_37990 = c[0]; 
return ({ const Value t75806 = ({ const Value t75805[] = {s2_37978, c3_37990}; call(G.ready6_4500, undefined, t75805, uint32_t(2)); }); truthy(t75806) ? t75806 : Value(less(get(c3_37990, NM(1840), SITE(48056)), Value(20.0), 1)); });
}
// giveCoupe 150650
Value f5014(Value s2_38090) { Globals& G = *now_; 
if (truthy(({ const bool t76144 = !truthy(element(G.CARS4_4412, 59.0)); t76144 ? Value(t76144) : get(get(s2_38090, NM(1934), SITE(48381)), NM(2108), SITE(48382)); }))) {
return undefined;
}
(void)({ const double t76145 = 1.0; set(get(s2_38090, NM(1934), SITE(48383)), NM(2108), Value(t76145), SITE(48384)); t76145; });
Value c2_38091 = f4793(s2_38090, Value(59.0), Value(0.0));
(void)({ const Value t76146 = global(NM(2), SITE(48385)); ({ const Value t76147[] = {c2_38091, made(SHAPE(801), {TX(2438), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(737), {TX(2930), Value(88.0)})})}; invoke(t76146, NM(406), SITE(48386), t76147, uint32_t(2)); }); });
(void)({ const Value t76148 = get(s2_38090, NM(1376), SITE(48387)); ({ const Value t76149[] = {c2_38091}; invoke(t76148, NM(5), SITE(48388), t76149, uint32_t(1)); }); });
return undefined;
}
Value w5014(const Call& c) { (void)c;  return Value(f5014(c[0])); }
// function 151405
Value w5052(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38299 = c[0]; 
(void)({ const Value t76623 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t76624[] = {Value(function(w5053, "", 2, {p2_38299, s2_38252}, 2))}; invoke(t76623, NM(12), SITE(48663), t76624, uint32_t(1)); }); });
return undefined;
}
// function 151416
Value w5055(const Call& c) { (void)c;     Value p2_38307 = c[0]; 
(void)({ const Value t76638 = p2_38307; ({ const Value t76639[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3691)}; invoke(t76638, NM(108), SITE(48673), t76639, uint32_t(5)); }); });
for (Walk t76640(listed({Value(0.12), Value(1.1)})); t76640.next();) { Value a2_38308 = t76640.now();
(void)({ const Value t76641 = p2_38307; ({ const Value t76642[] = {listed({listed({a2_38308, Value(0.0)}), listed({a2_38308, Value((-0.16))}), listed({add(a2_38308, Value(0.001)), Value(0.0)})}), TX(1619), Value(0.02)}; invoke(t76641, NM(168), SITE(48674), t76642, uint32_t(3)); }); });
}
return undefined;
}
// function 153215
Value w5217(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38815 = c.fn->held_()[0];  Value p4_38833 = c[0]; 
return ({ const Value t77823[] = {p4_38833, made(SHAPE(845), {t_38815, Value(1.0)})}; call(G.mouse_1388, undefined, t77823, uint32_t(2)); });
}
// at 153232
Value w5219(const Call& c) { Globals& G = *now_; (void)c;   const double y02_38839 = num(c.fn->held_()[0]); const double y12_38840 = num(c.fn->held_()[1]); const Value mx_38841 = c.fn->held_()[2]; const double dir_38842 = num(c.fn->held_()[3]); const Value X_38838 = c.fn->held_()[4]; const double up6_38837 = num(c.fn->held_()[5]); const Value G15_38836 = c.fn->held_()[6]; const bool clu_38843 = truthy(c.fn->held_()[7]);  Value t_38844 = c[0]; 
double down5_38845 = ({ Value t77831 = ({ const Value t77827[] = {t_38844, Value(0.8), Value(1.8)}; call(G.S17_4713, undefined, t77827, uint32_t(3)); }); (num(t77831) * ({ double t77830 = (1.0 - (0.5 * num(({ const Value t77828[] = {t_38844, Value(3.48), Value(3.8)}; call(G.S17_4713, undefined, t77828, uint32_t(3)); })))); (t77830 - (0.5 * num(({ const Value t77829[] = {t_38844, Value(3.9), Value(4.22)}; call(G.S17_4713, undefined, t77829, uint32_t(3)); })))); })); }); Value y_38846 = ({ const Value t77832[] = {Value(y02_38839), Value(y12_38840), Value(down5_38845)}; call(G.mix22_4709, undefined, t77832, uint32_t(3)); }); Value show3_38847 = ({ const Value t77833[] = {t_38844, Value(1.85), Value(3.4)}; call(G.on4_4714, undefined, t77833, uint32_t(3)); }); double nose_38848 = ({ Value t77836 = ({ const Value t77834[] = {t_38844, Value(2.2), Value(2.5)}; call(G.S17_4713, undefined, t77834, uint32_t(3)); }); (num(t77836) * (1.0 - num(({ const Value t77835[] = {t_38844, Value(2.85), Value(3.1)}; call(G.S17_4713, undefined, t77835, uint32_t(3)); })))); }); bool fresh4_38849 = less(t_38844, Value(2.95), 1); Value m3_38850 = ({ Value t77837 = listed({listed({Value(0.0), mx_38841, TX(1409), made(SHAPE(98), {TX(3788)})}), listed({Value(0.85), mx_38841, TX(3938)}), listed({Value(1.85), mx_38841, TX(51)}), listed({Value(3.4), mx_38841, TX(3938)}), listed({Value(4.25), mx_38841, TX(1409), made(SHAPE(98), {TX(3788)})})}); f5117(t_38844, TX(2786), t77837, made(SHAPE(177), {Value(dir_38842)})); }); Value hx7_38851 = add(mx_38841, Value((dir_38842 * num(({ const Value t77838[] = {Value(0.38), Value(0.2), Value(nose_38848)}; call(G.mix22_4709, undefined, t77838, uint32_t(3)); }))))); Value hy2_38852 = ({ const Value t77839[] = {Value(1.36), Value(1.6), Value(nose_38848)}; call(G.mix22_4709, undefined, t77839, uint32_t(3)); });
if ((less(t_38844, Value(0.85), 0) || less(t_38844, Value(4.25), 1))) {
(void)({ double t77841 = (num(X_38838) - (dir_38842 * 0.22)); f5118(m3_38850, Value(t77841), Value((Jmin((y02_38839 + 0.06), 1.9) + (0.035 * num(({ const Value t77840[] = {t_38844, Value((less(t_38844, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4685, undefined, t77840, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_38847)) {
{
(void)({ double t77842 = (num(hy2_38852) - 0.03); f5118(m3_38850, hx7_38851, Value(t77842), made(SHAPE(836), {Value(1.0)})); });
(void)({ const double t77843 = (0.1 + (0.25 * nose_38848)); set(get(m3_38850, NM(614), SITE(49381)), NM(578), Value(t77843), SITE(49382)); t77843; });
(void)({ const double t77844 = (0.06 * nose_38848); set(get(m3_38850, NM(614), SITE(49383)), NM(620), Value(t77844), SITE(49384)); t77844; });
}
} else {
(void)({ double t77845 = (num(X_38838) - (dir_38842 * 0.34)); Value t77846 = add(y_38846, Value(0.14)); f5118(m3_38850, Value(t77845), t77846, made(SHAPE(836), {Value(1.0)})); });
}
}
return made(SHAPE(846), {made(SHAPE(241), {Value(up6_38837)}), Value(up6_38837), listed({m3_38850}), listed({Value(function(w5220, "", 1, {X_38838, y_38846, G15_38836, Value(down5_38845), show3_38847, hx7_38851, Value(dir_38842), hy2_38852, Value(clu_38843), Value(fresh4_38849), Value(nose_38848), t_38844}, 2))})});
}
// function 155849
Value w5441(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39524 = c.fn->held_()[0]; const Value X_39516 = c.fn->held_()[1];  Value p_39538 = c[0]; 
if (less(t_39524, Value(12.0), 1)) {
(void)({ const Value t79852[] = {p_39538, Value(((num(X_39516) - 0.3) - 0.27)), Value((less(t_39524, Value(14.4), 1) ? 1.12 : 1.32)), t_39524}; call(G.baked_4884, undefined, t79852, uint32_t(4)); });
}
return undefined;
}
// x 155943
double f5476(Value t_39654, double hit2_39650) { 
return (less(t_39654, Value(hit2_39650), 0) ? ((-9.5) * Jpow((1.0 - (num(t_39654) / hit2_39650)), 1.5)) : 0.0);
}
// function 156440
Value w5587(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40068 = c.fn->held_()[0];  Value p2_40074 = c[0]; 
return ({ const Value t80832[] = {p2_40074, made(SHAPE(838), {Value(less(t_40068, Value(1.4), 1))})}; call(G.pan_1393, undefined, t80832, uint32_t(2)); });
}
// at 156672
Value w5645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40275 = c.fn->held_()[0]; const Value d_40279 = c.fn->held_()[1]; const Value G15_40278 = c.fn->held_()[2]; const Value far6_40287 = c.fn->held_()[3]; const double y02_40283 = num(c.fn->held_()[4]); const double y12_40284 = num(c.fn->held_()[5]); const double s2_40285 = num(c.fn->held_()[6]); const double away3_40288 = num(c.fn->held_()[7]); const Value mx_40286 = c.fn->held_()[8]; const double F6_40281 = num(c.fn->held_()[9]); const Value X_40282 = c.fn->held_()[10]; const double up6_40280 = num(c.fn->held_()[11]); const Value i1_40276 = c.fn->held_()[12]; const Value i2_40277 = c.fn->held_()[13];  Value t_40290 = c[0]; 
bool old3_40291 = less(t_40290, Value(3.75), 0); Value o_40292 = ({ const Value t81164[] = {t_40290, c2_40275, d_40279, Value(({ Value t81165 = (less(d_40279, Value(0.0), 1) ? get(G15_40278, NM(514), SITE(51302)) : get(G15_40278, NM(512), SITE(51303))); (num(t81165) - (num(d_40279) * 0.5)); }))}; call(G.onlooker_4922, undefined, t81164, uint32_t(4)); }); bool run9_40293 = less(t_40290, Value(10.6), 1); Value turn5_40294 = ({ const Value t81166[] = {t_40290, Value(9.7), Value(10.6)}; call(G.on8_4909, undefined, t81166, uint32_t(3)); });
if (less(t_40290, Value(8.7), 3)) {
return made(SHAPE(969), {made(SHAPE(970), {Value((truthy(turn5_40294) ? (std::sin((num(t_40290) * 24.0)) * 0.018) : (run9_40293 ? ({ double t81167 = (std::sin((num(t_40290) * 61.0)) * 0.012); (t81167 * (1.0 + (2.0 * std::exp(((-(num(t_40290) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40293)}), listed({({ const Value t81168[] = {t_40290, c2_40275, far6_40287, d_40279}; call(G.standBack_4921, undefined, t81168, uint32_t(4)); }), o_40292}), (run9_40293 ? made(SHAPE(755), {Value((num(t_40290) - 10.6))}) : null)});
}
Value y_40295 = (old3_40291 ? ({ const Value t81169[] = {Value(y02_40283), Value(y12_40284), ({ const Value t81170[] = {t_40290, Value(0.9), Value(2.1)}; call(G.S21_4908, undefined, t81170, uint32_t(3)); })}; call(G.mix27_4904, undefined, t81169, uint32_t(3)); }) : ({ const Value t81171[] = {Value(y12_40284), Value(y02_40283), Value((num(({ Value t81176 = ({ Value t81174 = ({ const Value t81172[] = {t_40290, Value(5.14), Value(5.5)}; call(G.S21_4908, undefined, t81172, uint32_t(3)); }); add(t81174, ({ const Value t81173[] = {t_40290, Value(5.6), Value(5.96)}; call(G.S21_4908, undefined, t81173, uint32_t(3)); })); }); add(t81176, ({ const Value t81175[] = {t_40290, Value(6.06), Value(6.42)}; call(G.S21_4908, undefined, t81175, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_4904, undefined, t81171, uint32_t(3)); })); double u_40296 = ((s2_40285 * away3_40288) * num((old3_40291 ? ({ const Value t81177[] = {t_40290, Value(2.3), Value(3.6)}; call(G.S21_4908, undefined, t81177, uint32_t(3)); }) : Value((1.0 - num(({ const Value t81178[] = {t_40290, Value(3.8), Value(5.0)}; call(G.S21_4908, undefined, t81178, uint32_t(3)); }))))))); double jack2_40297 = ((old3_40291 || less(t_40290, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t81179[] = {t_40290, Value(7.9), Value(8.5)}; call(G.S21_4908, undefined, t81179, uint32_t(3)); })) * s2_40285) * 0.5)); bool bolts2_40298 = (old3_40291 ? less(t_40290, Value(0.85), 0) : less(t_40290, Value(6.7), 1)); Value m3_40299 = made(SHAPE(971), {get(c2_40275, NM(891), SITE(51304)), add(add(mx_40286, Value(u_40296)), Value(jack2_40297)), Value((-s2_40285)), t_40290, Value(F6_40281), (bolts2_40298 ? TX(1409) : TX(3938)), (bolts2_40298 ? TX(3788) : ({ 0.0; undefined; }))});
if (bolts2_40298) {
(void)({ Value t81181 = add(X_40282, Value((s2_40285 * 0.24))); f5118(m3_40299, t81181, Value((Jmin((y02_40283 + 0.06), (F6_40281 + 1.9)) + (0.035 * num(({ const Value t81180[] = {t_40290, Value((old3_40291 ? 0.02 : 6.72))}; call(G.swing2_4685, undefined, t81180, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t81182 = add(add(X_40282, Value(u_40296)), Value((s2_40285 * 0.42))); Value t81183 = add(y_40295, Value(0.14)); f5118(m3_40299, t81182, t81183, made(SHAPE(836), {Value(1.0)})); });
}
if (truthy(({ const Value t81186 = ({ const Value t81184[] = {t_40290, Value(2.3), Value(3.6)}; call(G.on8_4909, undefined, t81184, uint32_t(3)); }); truthy(t81186) ? t81186 : ({ const Value t81185[] = {t_40290, Value(3.8), Value(5.0)}; call(G.on8_4909, undefined, t81185, uint32_t(3)); }); }))) {
(void)({ const double t81187 = ((-u_40296) * 4.2); set(m3_40299, NM(93), Value(t81187), SITE(51305)); t81187; });
}
return made(SHAPE(948), {made(SHAPE(241), {Value(up6_40280)}), Value(up6_40280), Value(!truthy(up6_40280)), listed({m3_40299, o_40292}), listed({Value(function(w5646, "", 1, {X_40282, Value(u_40296), Value(jack2_40297), Value(F6_40281), Value(y02_40283), Value(y12_40284), t_40290, y_40295, Value(old3_40291), i1_40276, i2_40277, c2_40275, G15_40278}, 2))})});
}
// function 159238
Value w5708(const Call& c) { (void)c;   const Value g_40598 = c.fn->held_()[0]; const Value G15_40580 = c.fn->held_()[1]; const Value d_40578 = c.fn->held_()[2]; const Value t_40597 = c.fn->held_()[3];  Value p_40606 = c[0]; 
return ({ const Value t81765 = p_40606; ({ const Value t81766[] = {g_40598, Value(0.0), Value(function(w5709, "", 1, {G15_40580, d_40578, t_40597}, 2))}; invoke(t81765, NM(410), SITE(51748), t81766, uint32_t(3)); }); });
}
// go4 161362
Value w5775(const Call& c) { (void)c;   Box* t_40840 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_40832 = c.fn->held_()[1];  Value x_40843 = c[0]; Value y_40844 = c[1]; Value hold4_40845 = c[2]; Value t82169 = c[3]; if (t82169.undef()) t82169 = Value(0.4); Value s2_40846 = t82169; 
(void)(t_40840->v = add(t_40840->v, s2_40846));
(void)({ const Value t82170 = H6_40832; ({ const Value t82171[] = {listed({t_40840->v, x_40843, y_40844, hold4_40845})}; invoke(t82170, NM(5), SITE(52063), t82171, uint32_t(1)); }); });
return undefined;
}
// tryOut 167189
Value f5825() { Globals& G = *now_; 
(void)f5824(undefined);
if (truthy(({ const bool t82738 = (!truthy(get(G.S36_5332, NM(2290), SITE(52603))) || !truthy(get(G.S36_5332, NM(2291), SITE(52604)))); t82738 ? Value(t82738) : get(G.S36_5332, NM(2253), SITE(52605)); }))) {
return undefined;
}
Value t0_41033 = ({ const Value t82739 = global(NM(1010), SITE(52606)); invoke(t82739, NM(921), SITE(52607), nullptr, uint32_t(0)); });
Box* ran2_41034 = box(Value(0.0)); Box* key7_41035 = box(Value(false));
(void)({ const Value t82740 = G.host3_5313; ({ const Value t82741[] = {TX(4596), made(SHAPE(58), {Value(true)})}; invoke(t82740, NM(2269), SITE(52608), t82741, uint32_t(2)); }); });
(void)({ const Value t82742 = G.host3_5313; ({ const Value t82743[] = {TX(2631), made(SHAPE(1029), {Value(72.0), Value(0.0)})}; invoke(t82742, NM(2269), SITE(52609), t82743, uint32_t(2)); }); });
(void)(G.trial_5358 = ({ const Value t82744[] = {Value(function(w5826, "", 0, {t0_41033, Value(reinterpret_cast<uint64_t>(ran2_41034), 0), Value(reinterpret_cast<uint64_t>(key7_41035), 0)}, 2)), Value(60.0)}; call(global(NM(2292), SITE(52610)), undefined, t82744, uint32_t(2)); }));
return undefined;
}
// keepBest 167215
bool f5827(Value t_41039) { Globals& G = *now_; if (missing(t_41039)) t_41039 = get(G.host3_5313, NM(921), SITE(52624)); 
Value r_41040 = get(G.S36_5332, NM(311), SITE(52625));
if (truthy(({ const Value t82759 = ({ const Value t82758 = ({ const Value t82757 = ({ const Value t82756 = ({ const Value t82755 = get(G.S36_5332, NM(2253), SITE(52626)); truthy(t82755) ? t82755 : Value(!truthy(r_41040)); }); truthy(t82756) ? t82756 : Value(looseEqual(get(r_41040, NM(2002), SITE(52627)), null)); }); truthy(t82757) ? t82757 : get(r_41040, NM(468), SITE(52628)); }); truthy(t82758) ? t82758 : get(r_41040, NM(1363), SITE(52629)); }); truthy(t82759) ? t82759 : Value(less(get(t_41039, NM(1729), SITE(52630)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t82760 = true; set(r_41040, NM(1363), Value(t82760), SITE(52631)); t82760; });
Value b_41041 = ({ const Value t82761 = G.store4_4149; ({ const Value t82762[] = {get(r_41040, NM(179), SITE(52632)), null}; invoke(t82761, NM(159), SITE(52633), t82762, uint32_t(2)); }); });
if (truthy(({ const Value t82764 = b_41041; !truthy(t82764) ? t82764 : Value(({ Value t82763 = get(b_41041, NM(2002), SITE(52634)); less(t82763, get(r_41040, NM(2002), SITE(52635)), 2); })); }))) {
return false;
}
(void)({ const Value t82765 = G.store4_4149; ({ const Value t82766[] = {get(r_41040, NM(179), SITE(52636)), made(SHAPE(1036), {get(r_41040, NM(2002), SITE(52637)), get(r_41040, NM(1808), SITE(52638)), get(t_41039, NM(1450), SITE(52639)), get(r_41040, NM(2293), SITE(52640)), get(r_41040, NM(964), SITE(52641)), get(r_41040, NM(28), SITE(52642)), get(r_41040, NM(1813), SITE(52643))})}; invoke(t82765, NM(162), SITE(52644), t82766, uint32_t(2)); }); });
return true;
}
// open 65
Value w5909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t84199 = c[0]; needObject(t84199); Value t84200 = get(t84199, NM(81), SITE(54241)); if (t84200.undef()) t84200 = Value(true); Value on13_41276 = t84200; Value state4_41277 = get(t84199, NM(499), SITE(54242)); Value chips_41278 = get(t84199, NM(2392), SITE(54243)); 
if (!truthy(on13_41276)) {
{ try {
(void)({ Value t84203; t84203 = ({ const Value t84204 = get(self, NM(1911), SITE(54244)); if (t84204.none()) goto L84202; ({ const Value t84205[] = {made(SHAPE(524), {Value(false)})}; invoke(t84204, NM(2393), SITE(54245), t84205, uint32_t(1)); }); }); L84202: t84203; });
}
 catch (Thrown& t84201) { (void)t84201; 
} }
}
(void)({ const Value t84206 = state4_41277; set(self, NM(499), t84206, SITE(54246)); t84206; });
(void)({ const Value t84207 = chips_41278; set(self, NM(2392), t84207, SITE(54247)); t84207; });
if (truthy(get(self, NM(1826), SITE(54248)))) {
return undefined;
}
(void)({ const bool t84208 = true; set(self, NM(1826), Value(t84208), SITE(54249)); t84208; });
(void)({ const Value t84210 = ({ const Value t84209 = on13_41276; !truthy(t84209) ? t84209 : Value(!!truthy(get(self, NM(1181), SITE(54250)))); }); set(self, NM(81), t84210, SITE(54251)); t84210; });

(void)f5910(TX(4867), Value(function(w5913, "", 1, {self}, 2)));
(void)f5910(TX(4813), Value(function(w5914, "", 1, {self}, 2)));
(void)({ const Value t84211[] = {TX(4867), Value(function(w5915, "", 1, {self}, 2))}; call(global(NM(2307), SITE(54252)), undefined, t84211, uint32_t(2)); });
(void)({ const Value t84212[] = {TX(4868), Value(function(w5916, "", 1, {self}, 2))}; call(global(NM(2307), SITE(54253)), undefined, t84212, uint32_t(2)); });
(void)({ const Value t84213 = global(NM(31), SITE(54254)); ({ const Value t84214[] = {TX(4869), Value(function(w5917, "", 0, {self}, 2)), Value(true)}; invoke(t84213, NM(2307), SITE(54255), t84214, uint32_t(3)); }); });
(void)({ const Value t84215 = global(NM(31), SITE(54256)); ({ const Value t84216[] = {TX(4870), Value(function(w5918, "", 0, {self}, 2))}; invoke(t84215, NM(2307), SITE(54257), t84216, uint32_t(2)); }); });
(void)({ const Value t84217[] = {TX(4871), Value(function(w5919, "", 0, {self}, 2))}; call(global(NM(2307), SITE(54258)), undefined, t84217, uint32_t(2)); });
Value gl_41280 = TX(26);
{ try {
Value g_41290 = ({ const Value t84221 = ({ const Value t84219 = global(NM(31), SITE(54259)); ({ const Value t84220[] = {TX(310)}; invoke(t84219, NM(604), SITE(54260), t84220, uint32_t(1)); }); }); ({ const Value t84222[] = {TX(4872)}; invoke(t84221, NM(605), SITE(54261), t84222, uint32_t(1)); }); }); Value e_41291 = ({ const Value t84223 = g_41290; ({ const Value t84224[] = {TX(4873)}; invoke(t84223, NM(2394), SITE(54262), t84224, uint32_t(1)); }); });
(void)(gl_41280 = ({ Value t84229 = add(Value(toStr(({ const Value t84225 = g_41290; ({ const Value t84226[] = {(truthy(e_41291) ? get(e_41291, NM(2395), SITE(54263)) : Value(7937.0))}; invoke(t84225, NM(2396), SITE(54264), t84226, uint32_t(1)); }); }))), TX(4874)); add(t84229, ({ const Value t84227 = g_41290; ({ const Value t84228[] = {Value(3379.0)}; invoke(t84227, NM(2396), SITE(54265), t84228, uint32_t(1)); }); })); }));
(void)({ Value t84231; t84231 = ({ const Value t84234 = ({ const Value t84232 = g_41290; ({ const Value t84233[] = {TX(4875)}; invoke(t84232, NM(2394), SITE(54266), t84233, uint32_t(1)); }); }); if (t84234.none()) goto L84230; invoke(t84234, NM(2397), SITE(54267), nullptr, uint32_t(0)); }); L84230: t84231; });
}
 catch (Thrown& t84218) { (void)t84218; 
(void)(gl_41280 = TX(196));
} }
(void)({ const Value t84235 = self; ({ const Value t84236[] = {TX(2649), made(SHAPE(1055), {get(global(NM(2376), SITE(54268)), NM(2401), SITE(54269)), global(NM(34), SITE(54270)), global(NM(35), SITE(54271)), global(NM(1094), SITE(54272)), get(global(NM(2376), SITE(54273)), NM(2402), SITE(54274)), gl_41280, get(global(NM(2376), SITE(54275)), NM(2403), SITE(54276))})}; invoke(t84235, NM(1985), SITE(54277), t84236, uint32_t(2)); }); });
(void)({ const Value t84242 = ({ const Value t84240 = ({ const Value t84238 = ({ const Value t84237[] = {TX(4876)}; call(global(NM(1190), SITE(54278)), undefined, t84237, uint32_t(1)); }); ({ const Value t84239[] = {Value(function(w5920, "", 1, {}, 2))}; invoke(t84238, NM(1201), SITE(54279), t84239, uint32_t(1)); }); }); ({ const Value t84241[] = {Value(function(w5921, "", 1, {self}, 2))}; invoke(t84240, NM(1201), SITE(54280), t84241, uint32_t(1)); }); }); ({ const Value t84243[] = {Value(function(w5922, "", 0, {}, 2))}; invoke(t84242, NM(2404), SITE(54281), t84243, uint32_t(1)); }); });
return undefined;
}
// function 86
Value w5914(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_41287 = c[0]; 
return ({ const Value t84267 = self; ({ const Value t84268[] = {TX(4813), t_41287}; invoke(t84267, NM(2408), SITE(54293), t84268, uint32_t(2)); }); });
}
// function 87
Value w5915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_41288 = c[0]; 
return ({ const Value t84269 = self; ({ const Value t84270[] = {TX(4877), ({ const Value t84274 = ({ Value t84272; t84272 = ({ const Value t84273 = get(e_41288, NM(2409), SITE(54294)); if (t84273.none()) goto L84271; get(t84273, NM(1471), SITE(54295)); }); L84271: t84272; }); truthy(t84274) ? t84274 : glue({get(e_41288, NM(2405), SITE(54296)), TX(190), get(e_41288, NM(2410), SITE(54297)), TX(103), get(e_41288, NM(2411), SITE(54298))}); })}; invoke(t84269, NM(2408), SITE(54299), t84270, uint32_t(2)); }); });
}
// parts 358
Value w5953(const Call& c) { Globals& G = *now_; (void)c;     Value A3_41382 = c[0]; Value s2_41383 = c[1]; Value key7_41384 = c[2]; 
if (!truthy(A3_41382)) {
return G.START_17;
}
Value M7_41385 = get(A3_41382, NM(1763), SITE(54630)); Value sky2_41386 = get(M7_41385, NM(295), SITE(54631)); double land_41387 = ({ double t84610 = (0.67 * num(({ const Value t84608[] = {get(M7_41385, NM(183), SITE(54632)), Value((num(s2_41383) - 30.0)), add(s2_41383, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t84608, uint32_t(4)); }))); (t84610 + (0.33 * num(({ const Value t84609[] = {get(M7_41385, NM(596), SITE(54633)), Value((num(s2_41383) - 30.0)), add(s2_41383, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t84609, uint32_t(4)); })))); }); bool up6_41388 = less(get(M7_41385, NM(2424), SITE(54634)), Value(0.0), 1);
Value v_41389 = listed({Value((equal(get(M7_41385, NM(2445), SITE(54635)), null) ? 0.0 : 1.0)), Value((up6_41388 ? land_41387 : 0.0)), (up6_41388 ? ({ const Value t84611[] = {get(M7_41385, NM(183), SITE(54636)), Value((num(s2_41383) - 30.0)), add(s2_41383, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t84611, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_41386) ? 0.0 : (truthy(element(get(sky2_41386, NM(117), SITE(54638)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t84612 = get(sky2_41386, NM(2446), SITE(54637)); truthy(t84612) ? t84612 : Value(0.0); })))))), Value((truthy(({ Value t84614; t84614 = ({ const Value t84617 = ({ const Value t84615 = get(M7_41385, NM(1376), SITE(54639)); ({ const Value t84616[] = {key7_41384}; invoke(t84615, NM(159), SITE(54640), t84616, uint32_t(1)); }); }); if (t84617.none()) goto L84613; get(t84617, NM(511), SITE(54641)); }); L84613: t84614; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_41382, NM(30), SITE(54642)), NM(71), SITE(54643)))) {
return ({ const Value t84618 = G.WORDS_16; ({ const Value t84619[] = {Value(function(w5954, "", 2, {v_41389}, 2))}; invoke(t84618, NM(41), SITE(54644), t84619, uint32_t(1)); }); });
}
return ({ const Value t84620 = G.WORDS_16; ({ const Value t84621[] = {Value(function(w5955, "", 2, {v_41389}, 2))}; invoke(t84620, NM(41), SITE(54645), t84621, uint32_t(1)); }); });
}
// function 396
Value w5960(const Call& c) { (void)c;     Value a2_41402 = c[0]; const Value t84684 = listOf(c[1]); Value v_41403 = element(t84684, 1.0); Value g_41404 = element(t84684, 2.0); 
return add(a2_41402, Value((num(v_41403) * num(g_41404))));
}
// constructor 2024
Value w6139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_42320 = c[0]; 
(void)({ const Value t86635 = ({ const Value t86634[] = {el2_42320}; construct(G.Surface_131, t86634, uint32_t(1)); }); set(self, NM(64), t86635, SITE(56387)); t86635; });
return self;
}
// back 2402
Value w6180(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_42360 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42551 = c[0]; Value S37_42552 = c[1]; Value D9_42553 = c[2]; 
Value W8_42554 = TX(5189);
(void)({ const Value t87198 = p_42551; ({ const Value t87199[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(238), TX(5190), Value(1.4)}; invoke(t87198, NM(250), SITE(56734), t87199, uint32_t(5)); }); });
(void)({ const Value t87200 = p_42551; ({ const Value t87201[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3994), TX(5054), Value(1.0)}; invoke(t87200, NM(250), SITE(56735), t87201, uint32_t(5)); }); });
for (Walk t87202(listed({Value((-60.0)), Value(60.0)})); t87202.next();) { Value x_42555 = t87202.now();
(void)({ const Value t87203 = p_42551; ({ const Value t87204[] = {x_42555, Value((-14.0)), Value(58.6), TX(5124), TX(5191)}; invoke(t87203, NM(663), SITE(56736), t87204, uint32_t(5)); }); });
}
for (Walk t87205(get(self, NM(90), SITE(56737))); t87205.next();) { Value x_42556 = t87205.now();
(void)({ const Value t87206 = p_42551; ({ const Value t87207[] = {x_42556, Value(26.0), Value(23.0), TX(5124), TX(5191)}; invoke(t87206, NM(663), SITE(56738), t87207, uint32_t(5)); }); });
}
(void)({ const Value t87208 = p_42551; ({ const Value t87209[] = {S37_42552, Value(56.0), made(SHAPE(1108), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_42554, W8_42554, W8_42554})})}; invoke(t87208, NM(2522), SITE(56739), t87209, uint32_t(3)); }); });
(void)({ const Value t87210 = p_42551; ({ const Value t87211[] = {S37_42552, get(S37_42552, NM(1080), SITE(56740)), get(S37_42552, NM(260), SITE(56741)), Value(53.5), Value(6.0), TX(5192)}; invoke(t87210, NM(883), SITE(56742), t87211, uint32_t(6)); }); });
(void)({ const Value t87212 = p_42551; ({ const Value t87213[] = {S37_42552, Value(39.0), Value(12.0), W8_42554, made(SHAPE(1119), {DIN3_42360})}; invoke(t87212, NM(2523), SITE(56743), t87213, uint32_t(5)); }); });
(void)({ const Value t87214 = p_42551; ({ const Value t87215[] = {add(TX(5093), get(S37_42552, NM(2524), SITE(56744))), Value(60.0), Value((-33.0)), Value(7.4), TX(5193)}; invoke(t87214, NM(570), SITE(56745), t87215, uint32_t(5)); }); });
(void)({ double t87216 = f6147(D9_42553); f6153(p_42551, (-60.0), (-14.0), 61.0, t87216, made(SHAPE(1120), {Value(1.0), W8_42554, Value((-128.0)), Value(128.0)}), figured_42376, LEAN0_42367, U2_42359); });
(void)({ const Value t87217 = p_42551; ({ const Value t87218[] = {get(U2_42359, NM(97), SITE(56746)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5193)}; invoke(t87217, NM(570), SITE(56747), t87218, uint32_t(5)); }); });
{ double i_42557 = 0.0;
for (; (i_42557 <= 10.0); (i_42557 = (i_42557 + 1.0))) {
{
Value a2_42558 = ({ const Value t87220[] = {Value((218.0 - (i_42557 * 7.6)))}; call(clk2_42348, undefined, t87220, uint32_t(1)); }); double c2_42559 = std::cos(num(a2_42558)); double s2_42560 = std::sin(num(a2_42558)); double l_42561 = (truthy(Jmod(i_42557, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t87221 = p_42551; ({ const Value t87222[] = {W8_42554, Value((truthy(Jmod(i_42557, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_42559 * 56.0))), Value(((-14.0) + (s2_42560 * 56.0))), Value((60.0 + (c2_42559 * (56.0 - l_42561)))), Value(((-14.0) + (s2_42560 * (56.0 - l_42561))))}; invoke(t87221, NM(204), SITE(56748), t87222, uint32_t(6)); }); });
}
} }
(void)({ const Value t87223 = p_42551; ({ const Value t87224[] = {TX(4997), Value(60.0), Value(25.0), Value(6.6), TX(5193), made(SHAPE(102), {Value(5.4)})}; invoke(t87223, NM(570), SITE(56749), t87224, uint32_t(6)); }); });
for (Walk t87225(({ const Value t87227 = get(self, NM(90), SITE(56750)); invoke(t87227, NM(3), SITE(56751), nullptr, uint32_t(0)); })); t87225.next();) { const Value t87226 = listOf(t87225.now()); Value i_42562 = element(t87226, 0.0); Value x_42563 = element(t87226, 1.0);
{
{ double k_42564 = 0.0;
for (; (k_42564 <= 4.0); (k_42564 = (k_42564 + 1.0))) {
{
Value w_42565 = ({ const Value t87229[] = {Value(((-56.0) + (k_42564 * 28.0)))}; call(clk2_42348, undefined, t87229, uint32_t(1)); }); double c2_42566 = std::cos(num(w_42565)); double s2_42567 = std::sin(num(w_42565)); bool hot3_42568 = (truthy(i_42562) ? (k_42564 == 4.0) : (k_42564 == 0.0));
(void)({ const Value t87230 = p_42551; ({ const Value t87231[] = {(hot3_42568 ? TX(5192) : (truthy(({ const Value t87232 = i_42562; !truthy(t87232) ? t87232 : Value((k_42564 == 0.0)); })) ? TX(5194) : W8_42554)), Value((truthy(Jmod(k_42564, 4.0)) ? 1.2 : 3.0)), add(x_42563, Value((c2_42566 * 20.0))), Value((26.0 + (s2_42567 * 20.0))), add(x_42563, Value((c2_42566 * 14.5))), Value((26.0 + (s2_42567 * 14.5)))}; invoke(t87230, NM(204), SITE(56752), t87231, uint32_t(6)); }); });
}
} }
(void)({ const Value t87233 = p_42551; ({ const Value t87234[] = {(truthy(i_42562) ? TX(5004) : TX(5001)), x_42563, Value(41.0), Value(7.0), TX(5193), made(SHAPE(102), {Value(5.4)})}; invoke(t87233, NM(570), SITE(56753), t87234, uint32_t(6)); }); });
}
}
(void)({ const Value t87235 = p_42551; ({ const Value t87236[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5195), TX(5196)}; invoke(t87235, NM(212), SITE(56754), t87236, uint32_t(7)); }); });
{ double i_42569 = 0.0;
for (; (i_42569 < 6.0); (i_42569 = (i_42569 + 1.0))) {
(void)({ const Value t87238 = p_42551; ({ const Value t87239[] = {Value((44.0 + (i_42569 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5197), TX(5198), Value(0.8)}; invoke(t87238, NM(212), SITE(56755), t87239, uint32_t(8)); }); });
} }
(void)({ const Value t87240 = p_42551; ({ const Value t87241[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(5199), TX(5200)}; invoke(t87240, NM(212), SITE(56756), t87241, uint32_t(7)); }); });
return undefined;
}
// function 3953
Value w6308(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43487 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value O2_43492 = c.fn->held_()[3]; const Value hub2_43493 = c.fn->held_()[4];  Value f3_43494 = c[0]; Value i_43495 = c[1]; 
const Value t89560 = listOf(element(get(self, NM(1136), SITE(58095)), i_43495)); Value x_43496 = element(t89560, 0.0); Value y_43497 = element(t89560, 1.0);
(void)({ const Value t89561 = p_43487; ({ const Value t89562[] = {x_43496, add(y_43497, Value(9.0)), ({ const Value t89563[] = {Value(((-58.0) + (116.0 * num(({ const Value t89564[] = {f3_43494, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89564, uint32_t(3)); })))))}; call(clk2_42348, undefined, t89563, uint32_t(1)); }), TX(5047), Value(21.0), Value(3.0), O2_43492, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89561, NM(527), SITE(58096), t89562, uint32_t(9)); }); });
(void)({ const Value t89565 = p_43487; ({ const Value t89566[] = {x_43496, add(y_43497, Value(9.0)), Value(5.0), hub2_43493}; invoke(t89565, NM(215), SITE(58097), t89566, uint32_t(4)); }); });
return undefined;
}
// function 4733
Value w6328(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_43628 = c.fn->held_()[0];  Value k_43629 = c[0]; 
return Value((equal(get(element(G.KITS_164, k_43629), NM(911), SITE(58255)), place8_43628) || equal(get(element(G.KITS_164, k_43629), NM(1363), SITE(58256)), place8_43628)));
}
// pos 5901
Value w6432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44274 = c[0]; Value r_44275 = c[1]; 
Value f3_44276 = ({ const Value t91513[] = {Value((num(r_44275) / num(get(S37_44274, NM(260), SITE(59326)))))}; call(G.clamp3_170, undefined, t91513, uint32_t(1)); });
return listed({({ const Value t91514 = self; ({ const Value t91515[] = {f3_44276}; invoke(t91514, NM(90), SITE(59327), t91515, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t91516 = self; ({ const Value t91517[] = {f3_44276}; invoke(t91516, NM(616), SITE(59328), t91517, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// pos 6611
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44583 = c[0]; Value r_44584 = c[1]; 
Value f3_44585 = ({ const Value t92512[] = {Value((num(r_44584) / num(get(S37_44583, NM(260), SITE(59955)))))}; call(G.clamp3_170, undefined, t92512, uint32_t(1)); });
return listed({({ const Value t92513 = self; ({ const Value t92514[] = {f3_44585}; invoke(t92513, NM(90), SITE(59956), t92514, uint32_t(1)); }); }), Value((num(({ const Value t92515 = self; ({ const Value t92516[] = {f3_44585}; invoke(t92515, NM(811), SITE(59957), t92516, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// live 6615
Value w6496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44586 = c[0]; Value S37_44587 = c[1]; Value D9_44588 = c[2]; Value v_44589 = c[3]; 
(void)({ const Value t92517[] = {Value(46.0), Value(function(w6497, "", 2, {v_44589, S37_44587, p_44586, self}, 2))}; call(G.rowOf_201, undefined, t92517, uint32_t(2)); });
(void)({ const Value t92518 = p_44586; ({ const Value t92519[] = {get(v_44589, NM(881), SITE(59958)), Value(24.0), Value(64.0), Value(30.0), TX(6059), TX(6058), made(SHAPE(1110), {Value(3.0), Value(78.0)})}; invoke(t92518, NM(2529), SITE(59959), t92519, uint32_t(7)); }); });
(void)({ const Value t92520 = p_44586; ({ const Value t92521[] = {get(v_44589, NM(2530), SITE(59960)), Value(75.0), Value(73.0), Value(8.6), TX(6055), made(SHAPE(1109), {Value(24.0)})}; invoke(t92520, NM(60), SITE(59961), t92521, uint32_t(6)); }); });
(void)({ const Value t92522 = p_44586; ({ const Value t92523[] = {get(v_44589, NM(57), SITE(59962)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t92524 = v_44589; ({ const Value t92525[] = {TX(6059), TX(6060)}; invoke(t92524, NM(205), SITE(59963), t92525, uint32_t(2)); }); }), TX(6058), made(SHAPE(1109), {Value(32.0)})}; invoke(t92522, NM(2529), SITE(59964), t92523, uint32_t(7)); }); });
Value f3_44590 = (truthy(get(v_44589, NM(81), SITE(59966))) ? ({ const Value t92526[] = {get(v_44589, NM(104), SITE(59965)), D9_44588}; call(G.fuel_183, undefined, t92526, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t92527[] = {Value(6.0), Value(function(w6498, "", 2, {p_44586, f3_44590, v_44589}, 2))}; call(G.rowOf_201, undefined, t92527, uint32_t(2)); });
return undefined;
}
// n 7716
Value w6588(const Call& c) { (void)c;     Value r_45020 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t93672[] = {Value(4.0)}; call(r_45020, undefined, t93672, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// function 9516
Value w6681(const Call& c) { (void)c;   const Value K_45371 = c.fn->held_()[0];  Value q2_45372 = c[0]; 
return ({ const Value t94202 = K_45371; ({ const Value t94203[] = {({ const Value t94204 = K_45371; ({ const Value t94205[] = {({ const Value t94206 = get(K_45371, NM(154), SITE(61327)); ({ const Value t94207[] = {q2_45372}; invoke(t94206, NM(237), SITE(61328), t94207, uint32_t(1)); }); }), get(get(K_45371, NM(154), SITE(61329)), NM(63), SITE(61330)), Value(0.14)}; invoke(t94204, NM(199), SITE(61331), t94205, uint32_t(3)); }); })}; invoke(t94202, NM(198), SITE(61332), t94203, uint32_t(1)); }); });
}
// function 9606
Value w6694(const Call& c) { (void)c;     Value p_45435 = c[0]; Value q2_45436 = c[1]; 
return Value(({ Value t94325 = element(q2_45436, 1.0); (num(t94325) - num(element(p_45435, 1.0))); }));
}
// run2 9828
Value w6706(const Call& c) { (void)c;     Value K_45586 = c[0]; Value P14_45587 = c[1]; Value v_45588 = c[2]; Value ph_45589 = c[3]; Value dir_45590 = c[4]; 
return Value((num(dir_45590) * ({ double t94860 = Jmod(num(add(Value(Jmod(({ double t94859 = (num(get(K_45586, NM(105), SITE(61756))) * num(v_45588)); (t94859 + (num(ph_45589) * num(P14_45587))); }), num(P14_45587))), P14_45587)), num(P14_45587)); (t94860 - (num(P14_45587) / 2.0)); })));
}
// archbridge 10770
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value K_46074 = c[0]; Value i_46075 = c[1]; Value T4_46076 = c[2]; 
Value R3_46077 = ({ const Value t95985[] = {K_46074}; call(G.wet_408, undefined, t95985, uint32_t(1)); });
if ((!truthy(R3_46077) || ({ Value t95988 = ({ const Value t95986 = get(K_46074, NM(63), SITE(62452)); ({ const Value t95987[] = {get(i_46075, NM(64), SITE(62453)), Value(150.0)}; invoke(t95986, NM(6), SITE(62454), t95987, uint32_t(2)); }); }); less(t95988, get(R3_46077, NM(401), SITE(62455)), 1); }))) {
return undefined;
}
const Value t95989 = K_46074; needObject(t95989); Value c2_46078 = get(t95989, NM(110), SITE(62456)); Value L3_46079 = get(t95989, NM(154), SITE(62457)); Value B12_46080 = add(({ const Value t95990[] = {get(K_46074, NM(101), SITE(62458)), get(i_46075, NM(64), SITE(62459))}; call(G.far2_359, undefined, t95990, uint32_t(2)); }), Value(6.0)); double z0_46081 = 80.0; double wide4_46082 = 24.0; Value H6_46083 = add(get(R3_46077, NM(401), SITE(62460)), Value(12.0)); Value mat5_46084 = ({ const Value t95991[] = {K_46074, Value(130.0)}; call(G.matAt_395, undefined, t95991, uint32_t(2)); }); Value steel_46085 = ({ const Value t95992[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_46084, undefined, t95992, uint32_t(1)); }); Value dark4_46086 = ({ const Value t95993[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_46084, undefined, t95993, uint32_t(1)); }); Value stone2_46087 = ({ const Value t95994[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_46084, undefined, t95994, uint32_t(1)); }); Value deckq_46088 = ({ const Value t95995[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_46084, undefined, t95995, uint32_t(1)); }); double x02_46091 = (num(get(i_46075, NM(64), SITE(62461))) - (wide4_46082 / 2.0)); Value x12_46092 = add(get(i_46075, NM(64), SITE(62462)), Value((wide4_46082 / 2.0)));
if ((({ double t95997 = ({ Value t95996 = element(f6806(x12_46092, H6_46083, Value(z0_46081), K_46074), 0.0); Jmax(num(t95996), num(element(f6806(x12_46092, H6_46083, B12_46080, K_46074), 0.0))); }); (t95997 < (num(get(get(K_46074, NM(212), SITE(62463)), NM(0), SITE(62464))) - 60.0)); }) || ({ double t95999 = ({ Value t95998 = element(f6806(Value(x02_46091), H6_46083, Value(z0_46081), K_46074), 0.0); Jmin(num(t95998), num(element(f6806(Value(x02_46091), H6_46083, B12_46080, K_46074), 0.0))); }); less(Value(t95999), add(get(K_46074, NM(272), SITE(62465)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_46093 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_46095 = 14.0;
Value near__46097 = (({ Value t96004 = ({ const Value t96000 = K_46074; ({ const Value t96001[] = {get(i_46075, NM(64), SITE(62466)), Value(130.0)}; invoke(t96000, NM(268), SITE(62467), t96001, uint32_t(2)); }); }); less(t96004, ({ const Value t96002 = K_46074; ({ const Value t96003[] = {get(K_46074, NM(64), SITE(62468)), Value(130.0)}; invoke(t96002, NM(268), SITE(62469), t96003, uint32_t(2)); }); }), 1); }) ? Value(x02_46091) : x12_46092); Value far__46098 = (equal(near__46097, Value(x02_46091)) ? x12_46092 : Value(x02_46091));
for (Walk t96005(listed({element(cut3_46093, 2.0), element(cut3_46093, 1.0)})); t96005.next();) { Value u_46125 = t96005.now();
{
Value z_46126 = f6809(u_46125, z0_46081, B12_46080);
(void)f6807(listed({({ double t96006 = (num(get(R3_46077, NM(401), SITE(62470))) - 1.0); f6806(Value((x02_46091 - 2.0)), Value(t96006), add(z_46126, Value(4.0)), K_46074); }), ({ double t96007 = (num(H6_46083) - 2.0); f6806(Value((x02_46091 - 2.0)), Value(t96007), add(z_46126, Value(4.0)), K_46074); }), ({ Value t96008 = add(x12_46092, Value(2.0)); double t96009 = (num(H6_46083) - 2.0); f6806(t96008, Value(t96009), add(z_46126, Value(4.0)), K_46074); }), ({ Value t96010 = add(x12_46092, Value(2.0)); double t96011 = (num(get(R3_46077, NM(401), SITE(62471))) - 1.0); f6806(t96010, Value(t96011), add(z_46126, Value(4.0)), K_46074); })}), stone2_46087, undefined, c2_46078, K_46074);
(void)({ Value t96017 = listed({({ double t96012 = (num(get(R3_46077, NM(401), SITE(62472))) - 1.0); f6806(near__46097, Value(t96012), Value((num(z_46126) - 4.0)), K_46074); }), ({ double t96013 = (num(H6_46083) - 2.0); f6806(near__46097, Value(t96013), Value((num(z_46126) - 4.0)), K_46074); }), ({ double t96014 = (num(H6_46083) - 2.0); f6806(near__46097, Value(t96014), add(z_46126, Value(4.0)), K_46074); }), ({ double t96015 = (num(get(R3_46077, NM(401), SITE(62473))) - 1.0); f6806(near__46097, Value(t96015), add(z_46126, Value(4.0)), K_46074); })}); f6807(t96017, ({ const Value t96016[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_46084, undefined, t96016, uint32_t(1)); }), undefined, c2_46078, K_46074); });
(void)f6807(listed({({ double t96018 = (num(get(R3_46077, NM(401), SITE(62474))) - 1.0); f6806(Value((x02_46091 - 2.0)), Value(t96018), Value((num(z_46126) - 4.0)), K_46074); }), ({ double t96019 = (num(H6_46083) - 2.0); f6806(Value((x02_46091 - 2.0)), Value(t96019), Value((num(z_46126) - 4.0)), K_46074); }), ({ Value t96020 = add(x12_46092, Value(2.0)); double t96021 = (num(H6_46083) - 2.0); f6806(t96020, Value(t96021), Value((num(z_46126) - 4.0)), K_46074); }), ({ Value t96022 = add(x12_46092, Value(2.0)); double t96023 = (num(get(R3_46077, NM(401), SITE(62475))) - 1.0); f6806(t96022, Value(t96023), Value((num(z_46126) - 4.0)), K_46074); })}), stone2_46087, undefined, c2_46078, K_46074);
}
}
(void)f6810(far__46098, dark4_46086, 1.0, cut3_46093, N8_46095, H6_46083, c2_46078, z0_46081, B12_46080, K_46074);
(void)({ Value t96026 = listed({f6806(Value(x02_46091), Value((num(H6_46083) - 2.0)), Value(z0_46081), K_46074), f6806(Value(x02_46091), Value((num(H6_46083) - 2.0)), B12_46080, K_46074), f6806(x12_46092, Value((num(H6_46083) - 2.0)), B12_46080, K_46074), f6806(x12_46092, Value((num(H6_46083) - 2.0)), Value(z0_46081), K_46074)}); f6807(t96026, ({ const Value t96024 = K_46074; ({ const Value t96025[] = {G.BLACK2_277, Value(0.35)}; invoke(t96024, NM(198), SITE(62476), t96025, uint32_t(2)); }); }), Value(false), c2_46078, K_46074); });
(void)f6807(listed({f6806(near__46097, Value((num(H6_46083) - 2.2)), Value(z0_46081), K_46074), f6806(near__46097, Value((num(H6_46083) - 2.2)), B12_46080, K_46074), f6806(near__46097, H6_46083, B12_46080, K_46074), f6806(near__46097, H6_46083, Value(z0_46081), K_46074)}), deckq_46088, undefined, c2_46078, K_46074);
{
double len_46127 = 70.0; double way2_46128 = ((num(B12_46080) - z0_46081) + (len_46127 * 2.0)); double t_46129 = Jmod(num(({ double t96027 = (num(get(K_46074, NM(105), SITE(62477))) * 9.0); add(Value(t96027), get(i_46075, NM(86), SITE(62478))); })), (way2_46128 * 2.0)); double dir_46130 = ((t_46129 < way2_46128) ? 1.0 : (-1.0)); double a2_46131 = ((dir_46130 > 0.0) ? ((z0_46081 - len_46127) + t_46129) : (num(add(B12_46080, Value(len_46127))) - (t_46129 - way2_46128))); Value za_46132 = ({ const Value t96028[] = {Value(a2_46131), Value(z0_46081), B12_46080}; call(G.clamp_25, undefined, t96028, uint32_t(3)); }); Value zb_46133 = ({ const Value t96029[] = {Value((a2_46131 + len_46127)), Value(z0_46081), B12_46080}; call(G.clamp_25, undefined, t96029, uint32_t(3)); }); Value X_46134 = get(i_46075, NM(64), SITE(62479));
if (((num(zb_46133) - num(za_46132)) > 2.0)) {
{
(void)({ Value t96031 = listed({f6806(X_46134, H6_46083, za_46132, K_46074), f6806(X_46134, add(H6_46083, Value(3.7)), za_46132, K_46074), f6806(X_46134, add(H6_46083, Value(3.7)), zb_46133, K_46074), f6806(X_46134, H6_46083, zb_46133, K_46074)}); f6807(t96031, ({ const Value t96030[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_46084, undefined, t96030, uint32_t(1)); }), undefined, c2_46078, K_46074); });
Value w_46135 = Value(array());
{ Value z_46136 = add(za_46132, Value(3.0));
for (; ({ Value t96033 = z_46136; less(t96033, Value((num(zb_46133) - 3.0)), 0); }); (void)(z_46136 = add(z_46136, Value(6.0)))) {
(void)({ const Value t96034 = w_46135; ({ const Value t96035[] = {listed({({ Value t96036 = add(H6_46083, Value(1.7)); f6806(X_46134, t96036, z_46136, K_46074); }), ({ Value t96037 = add(H6_46083, Value(2.9)); f6806(X_46134, t96037, z_46136, K_46074); }), ({ Value t96038 = add(H6_46083, Value(2.9)); f6806(X_46134, t96038, add(z_46136, Value(4.0)), K_46074); }), ({ Value t96039 = add(H6_46083, Value(1.7)); f6806(X_46134, t96039, add(z_46136, Value(4.0)), K_46074); })})}; invoke(t96034, NM(5), SITE(62480), t96035, uint32_t(1)); }); });
} }
for (Walk t96040(w_46135); t96040.next();) { Value q2_46137 = t96040.now();
(void)f6807(q2_46137, ({ const Value t96041 = K_46074; ({ const Value t96042[] = {({ const Value t96043 = K_46074; ({ const Value t96044[] = {({ const Value t96045 = L3_46079; ({ const Value t96046[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t96045, NM(237), SITE(62481), t96046, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t96047 = L3_46079; ({ const Value t96048[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t96047, NM(81), SITE(62482), t96048, uint32_t(4)); }); }))))}; invoke(t96043, NM(199), SITE(62483), t96044, uint32_t(3)); }); })}; invoke(t96041, NM(198), SITE(62484), t96042, uint32_t(1)); }); }), Value(false), c2_46078, K_46074);
}
}
}
}
(void)f6810(near__46097, steel_46085, 1.4, cut3_46093, N8_46095, H6_46083, c2_46078, z0_46081, B12_46080, K_46074);
if (less(get(L3_46079, NM(189), SITE(62485)), Value(0.02), 1)) {
{ double e_46138 = 0.0;
for (; (e_46138 <= 24.0); (e_46138 = (e_46138 + 1.0))) {
{
Value z_46139 = f6809(Value((e_46138 / 24.0)), z0_46081, B12_46080); const Value t96050 = listOf(f6806(near__46097, add(H6_46083, Value(1.4)), z_46139, K_46074)); Value x_46140 = element(t96050, 0.0); Value y_46141 = element(t96050, 1.0); Value r_46142 = ({ const Value t96051[] = {Value(((70.0 / num(z_46139)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t96051, uint32_t(3)); });
(void)({ const Value t96056 = ({ const Value t96052 = K_46074; ({ const Value t96053[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t96054 = L3_46079; ({ const Value t96055[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t96054, NM(81), SITE(62486), t96055, uint32_t(4)); }); }))))}; invoke(t96052, NM(198), SITE(62487), t96053, uint32_t(2)); }); }); set(c2_46078, NM(49), t96056, SITE(62488)); t96056; });
(void)({ const Value t96057 = c2_46078; ({ const Value t96058[] = {Value((num(x_46140) - (num(r_46142) / 2.0))), Value((num(y_46141) - (num(r_46142) / 2.0))), r_46142, r_46142}; invoke(t96057, NM(243), SITE(62489), t96058, uint32_t(4)); }); });
}
} }
}
double zr_46099 = (z0_46081 - 3.0);
(void)({ Value t96060 = listed({f6806(Value(x02_46091), H6_46083, Value(zr_46099), K_46074), f6806(Value((x02_46091 - 96.0)), add(get(R3_46077, NM(401), SITE(62490)), Value(4.0)), Value(zr_46099), K_46074), f6806(Value((x02_46091 - 96.0)), Value((num(get(R3_46077, NM(401), SITE(62491))) - 1.0)), Value(zr_46099), K_46074), f6806(Value(x02_46091), Value((num(get(R3_46077, NM(401), SITE(62492))) - 1.0)), Value(zr_46099), K_46074)}); f6807(t96060, ({ const Value t96059[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_46084, undefined, t96059, uint32_t(1)); }), undefined, c2_46078, K_46074); });
for (Walk t96061(listed({x12_46092, Value(x02_46091)})); t96061.next();) { Value X_46143 = t96061.now();
{
Value P14_46144 = f92(K_46074, made(SHAPE(31), {({ const Value t96062 = K_46074; ({ const Value t96063[] = {X_46143, Value((z0_46081 - 2.0))}; invoke(t96062, NM(268), SITE(62493), t96063, uint32_t(2)); }); }), ({ const Value t96064 = K_46074; ({ const Value t96065[] = {H6_46083, Value((z0_46081 - 2.0))}; invoke(t96064, NM(269), SITE(62494), t96065, uint32_t(2)); }); }), Value(({ Value t96066 = get(K_46074, NM(166), SITE(62495)); (num(t96066) / num(add(Value((z0_46081 - 2.0)), get(K_46074, NM(257), SITE(62496))))); })), mat5_46084, ({ const Value t96067 = K_46074; ({ const Value t96068[] = {get(K_46074, NM(204), SITE(62497)), Value(0.6)}; invoke(t96067, NM(198), SITE(62498), t96068, uint32_t(2)); }); }), get(T4_46076, NM(108), SITE(62499))}), undefined);
(void)({ const Value t96069 = P14_46144; ({ const Value t96070[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t96069, NM(212), SITE(62500), t96070, uint32_t(5)); }); });
(void)({ const Value t96071 = P14_46144; ({ const Value t96072[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t96073 = P14_46144; ({ const Value t96074[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t96073, NM(217), SITE(62501), t96074, uint32_t(1)); }); })}; invoke(t96071, NM(211), SITE(62502), t96072, uint32_t(2)); }); });
(void)({ const Value t96075 = P14_46144; ({ const Value t96076[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_46075, NM(86), SITE(62503)))) & i32(511.0))), made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t96075, NM(222), SITE(62504), t96076, uint32_t(10)); }); });
}
}
{
Value l_46145 = Value(array());
{ double e_46146 = 0.0;
for (; (e_46146 < 7.0); (e_46146 = (e_46146 + 1.0))) {
{
double a2_46147 = ((x02_46091 - 12.0) - (e_46146 * 11.0)); double h4_46148 = (num(({ const Value t96078[] = {H6_46083, add(get(R3_46077, NM(401), SITE(62505)), Value(4.0)), Value((((e_46146 * 11.0) + 9.0) / 93.0))}; call(G.mix_26, undefined, t96078, uint32_t(3)); })) - 2.4); Value f0_46149 = ({ const Value t96079 = get(K_46074, NM(63), SITE(62506)); ({ const Value t96080[] = {Value(a2_46147), Value(zr_46099)}; invoke(t96079, NM(6), SITE(62507), t96080, uint32_t(2)); }); });
if (((h4_46148 - num(f0_46149)) > 2.6)) {
(void)({ const Value t96081 = l_46145; ({ const Value t96082[] = {listed({Value(a2_46147), f0_46149, Value(h4_46148)})}; invoke(t96081, NM(5), SITE(62508), t96082, uint32_t(1)); }); });
}
}
} }
for (Walk t96083(l_46145); t96083.next();) { const Value t96084 = listOf(t96083.now()); Value a2_46150 = element(t96084, 0.0); Value f0_46151 = element(t96084, 1.0); Value h4_46152 = element(t96084, 2.0);
{
(void)({ const Value t96085 = c2_46078; invoke(t96085, NM(141), SITE(62509), nullptr, uint32_t(0)); });
(void)({ const Value t96086 = c2_46078; ({ Arr* t96087 = array(1); spread(t96087, f6806(Value((num(a2_46150) - 3.4)), f0_46151, Value(zr_46099), K_46074)); const Value t96087r = invoke(t96086, NM(148), SITE(62510), t96087->a, uint32_t(t96087->n)); keep(t96087); t96087r; }); });
(void)({ const Value t96088 = c2_46078; ({ Arr* t96089 = array(1); spread(t96089, ({ double t96090 = (num(a2_46150) - 3.4); f6806(Value(t96090), Value((num(add(f0_46151, h4_46152)) / 2.0)), Value(zr_46099), K_46074); })); const Value t96089r = invoke(t96088, NM(147), SITE(62511), t96089->a, uint32_t(t96089->n)); keep(t96089); t96089r; }); });
(void)({ const Value t96091 = c2_46078; ({ Arr* t96092 = array(2); spread(t96092, f6806(Value((num(a2_46150) - 3.0)), h4_46152, Value(zr_46099), K_46074)); spread(t96092, f6806(a2_46150, h4_46152, Value(zr_46099), K_46074)); const Value t96092r = invoke(t96091, NM(329), SITE(62512), t96092->a, uint32_t(t96092->n)); keep(t96092); t96092r; }); });
(void)({ const Value t96093 = c2_46078; ({ Arr* t96094 = array(2); spread(t96094, f6806(add(a2_46150, Value(3.0)), h4_46152, Value(zr_46099), K_46074)); spread(t96094, ({ Value t96095 = add(a2_46150, Value(3.4)); f6806(t96095, Value((num(add(f0_46151, h4_46152)) / 2.0)), Value(zr_46099), K_46074); })); const Value t96094r = invoke(t96093, NM(329), SITE(62513), t96094->a, uint32_t(t96094->n)); keep(t96094); t96094r; }); });
(void)({ const Value t96096 = c2_46078; ({ Arr* t96097 = array(1); spread(t96097, f6806(add(a2_46150, Value(3.4)), f0_46151, Value(zr_46099), K_46074)); const Value t96097r = invoke(t96096, NM(147), SITE(62514), t96097->a, uint32_t(t96097->n)); keep(t96097); t96097r; }); });
(void)({ const Value t96098 = c2_46078; invoke(t96098, NM(146), SITE(62515), nullptr, uint32_t(0)); });
(void)({ const Value t96100 = ({ const Value t96099[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_46084, undefined, t96099, uint32_t(1)); }); set(c2_46078, NM(49), t96100, SITE(62516)); t96100; });
(void)({ const Value t96101 = c2_46078; invoke(t96101, NM(143), SITE(62517), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// rib 10786
Value f6810(Value X_46109, Value col_46110, double w_46111, Value cut3_46093, double N8_46095, Value H6_46083, Value c2_46078, double z0_46081, Value B12_46080, Value K_46074) { Globals& G = *now_; 
{ double a2_46112 = 0.0;
for (; (a2_46112 < 3.0); (a2_46112 = (a2_46112 + 1.0))) {
{
Value u0_46113 = element(cut3_46093, a2_46112); Value u1_46114 = element(cut3_46093, (a2_46112 + 1.0)); double rise_46115 = ((a2_46112 == 1.0) ? 15.0 : 11.0); Value up6_46116 = Value(array()); Value lo_46117 = Value(array()); Value bars5_46118 = Value(array());
{ double e_46119 = 0.0;
for (; (e_46119 <= N8_46095); (e_46119 = (e_46119 + 1.0))) {
{
double v_46120 = (e_46119 / N8_46095); Value z_46121 = f6809(({ const Value t96123[] = {u0_46113, u1_46114, Value(v_46120)}; call(G.mix_26, undefined, t96123, uint32_t(3)); }), z0_46081, B12_46080); double h4_46122 = (((4.0 * v_46120) * (1.0 - v_46120)) * rise_46115);
(void)({ const Value t96124 = up6_46116; ({ const Value t96125[] = {f6806(X_46109, add(add(H6_46083, Value(h4_46122)), Value(1.6)), z_46121, K_46074)}; invoke(t96124, NM(5), SITE(62530), t96125, uint32_t(1)); }); });
(void)({ const Value t96126 = lo_46117; ({ const Value t96127[] = {f6806(X_46109, Value((num(add(H6_46083, Value((h4_46122 * 0.9)))) - 0.2)), z_46121, K_46074)}; invoke(t96126, NM(5), SITE(62531), t96127, uint32_t(1)); }); });
if (truthy(({ const double t96128 = e_46119; !truthy(t96128) ? Value(t96128) : Value((e_46119 < N8_46095)); }))) {
(void)({ const Value t96129 = bars5_46118; ({ const Value t96130[] = {listed({f6806(X_46109, H6_46083, z_46121, K_46074), f6806(X_46109, add(H6_46083, Value(h4_46122)), z_46121, K_46074)})}; invoke(t96129, NM(5), SITE(62532), t96130, uint32_t(1)); }); });
}
}
} }
(void)f6807(({ Arr* t96131 = array(2); spread(t96131, up6_46116); spread(t96131, ({ const Value t96132 = lo_46117; invoke(t96132, NM(187), SITE(62533), nullptr, uint32_t(0)); })); Value{t96131}; }), col_46110, undefined, c2_46078, K_46074);
(void)({ const Value t96133 = c2_46078; invoke(t96133, NM(141), SITE(62534), nullptr, uint32_t(0)); });
for (Walk t96134(bars5_46118); t96134.next();) { const Value t96135 = listOf(t96134.now()); Value s2_46123 = element(t96135, 0.0); Value t_46124 = element(t96135, 1.0);
{
(void)({ const Value t96136 = c2_46078; ({ Arr* t96137 = array(1); spread(t96137, s2_46123); const Value t96137r = invoke(t96136, NM(148), SITE(62535), t96137->a, uint32_t(t96137->n)); keep(t96137); t96137r; }); });
(void)({ const Value t96138 = c2_46078; ({ Arr* t96139 = array(1); spread(t96139, t_46124); const Value t96139r = invoke(t96138, NM(147), SITE(62536), t96139->a, uint32_t(t96139->n)); keep(t96139); t96139r; }); });
}
}
(void)({ const Value t96140 = col_46110; set(c2_46078, NM(140), t96140, SITE(62537)); t96140; });
(void)({ const double t96141 = w_46111; set(c2_46078, NM(144), Value(t96141), SITE(62538)); t96141; });
(void)({ const Value t96142 = c2_46078; invoke(t96142, NM(145), SITE(62539), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stadium 10954
Value w6815(const Call& c) { Globals& G = *now_; (void)c;     Value K_46224 = c[0]; Value i_46225 = c[1]; Value T4_46226 = c[2]; 
Value P14_46227 = f92(K_46224, T4_46226, made(SHAPE(1199), {Value(1.0)})); double W8_46228 = 104.0; bool day62_46229 = (Jmod(num(({ Value t96365 = get(get(K_46224, NM(101), SITE(62663)), NM(327), SITE(62664)); add(t96365, Value(double(i32((num(get(get(K_46224, NM(103), SITE(62665)), NM(104), SITE(62666))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_46230 = (((day62_46229 && less(get(K_46224, NM(82), SITE(62667)), Value(13.0), 1)) && less(get(K_46224, NM(82), SITE(62668)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_46224, NM(101), SITE(62669)), NM(327), SITE(62670)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_46224, NM(82), SITE(62671)), Value(18.0), 1)) && less(get(K_46224, NM(82), SITE(62672)), Value(23.0), 0))); double on13_46231 = ({ double t96368 = (0.5 * num(get(get(K_46224, NM(154), SITE(62673)), NM(189), SITE(62674)))); Jmax(t96368, num((game_46230 ? ({ const Value t96366 = get(K_46224, NM(154), SITE(62675)); ({ const Value t96367[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t96366, NM(81), SITE(62676), t96367, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t96369(listed({Value(((-W8_46228) + 14.0)), Value((W8_46228 - 14.0))})); t96369.next();) { Value a2_46233 = t96369.now();
(void)f195(K_46224, P14_46227, a2_46233, 66.0, (on13_46231 * 0.9));
}
(void)({ const Value t96370 = P14_46227; ({ const Value t96371[] = {Value((-W8_46228)), Value((-2.0)), Value((2.0 * W8_46228)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t96370, NM(212), SITE(62677), t96371, uint32_t(5)); }); });
(void)({ const Value t96372 = P14_46227; ({ const Value t96373[] = {listed({listed({Value((-W8_46228)), Value(12.0)}), listed({Value(((-W8_46228) - 3.0)), Value(27.0)}), listed({Value((W8_46228 + 3.0)), Value(27.0)}), listed({Value(W8_46228), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t96372, NM(211), SITE(62678), t96373, uint32_t(2)); }); });
(void)({ const Value t96374 = P14_46227; ({ const Value t96375[] = {listed({listed({Value((-W8_46228)), Value(12.0)}), listed({Value(((-W8_46228) - 3.0)), Value(27.0)}), listed({Value((W8_46228 + 3.0)), Value(27.0)}), listed({Value(W8_46228), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t96374, NM(220), SITE(62679), t96375, uint32_t(3)); }); });
Value l_46232 = Value(array());
{ double e_46234 = 1.0;
for (; (e_46234 < 26.0); (e_46234 = (e_46234 + 1.0))) {
(void)({ const Value t96377 = l_46232; ({ const Value t96378[] = {listed({listed({Value(((-W8_46228) + (e_46234 * 8.0))), Value(0.0)}), listed({({ Value t96380 = ({ const Value t96379[] = {Value((-W8_46228)), Value(((-W8_46228) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t96379, uint32_t(3)); }); add(t96380, Value((e_46234 * 8.24))); }), Value(26.0)})})}; invoke(t96377, NM(5), SITE(62680), t96378, uint32_t(1)); }); });
} }
(void)({ const Value t96381 = P14_46227; ({ const Value t96382[] = {l_46232, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_46226, NM(200), SITE(62681))))))}; invoke(t96381, NM(213), SITE(62682), t96382, uint32_t(3)); }); });
(void)({ const Value t96383 = P14_46227; ({ const Value t96384[] = {Value(((-W8_46228) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_46225, NM(86), SITE(62683)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t96383, NM(222), SITE(62684), t96384, uint32_t(10)); }); });
(void)({ const Value t96385 = P14_46227; ({ const Value t96386[] = {listed({listed({Value(((-W8_46228) - 9.0)), Value(27.0)}), listed({Value(((-W8_46228) - 7.0)), Value(30.6)}), listed({Value((W8_46228 + 7.0)), Value(30.6)}), listed({Value((W8_46228 + 9.0)), Value(27.0)})}), ({ const Value t96387 = P14_46227; ({ const Value t96388[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t96387, NM(217), SITE(62685), t96388, uint32_t(1)); }); })}; invoke(t96385, NM(211), SITE(62686), t96386, uint32_t(2)); }); });
(void)({ const Value t96389 = P14_46227; ({ const Value t96390[] = {Value(((-W8_46228) - 9.0)), Value(26.2), Value(((2.0 * W8_46228) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t96389, NM(212), SITE(62687), t96390, uint32_t(6)); }); });
for (Walk t96391(listed({Value(((-W8_46228) - 4.0)), Value((W8_46228 + 4.0))})); t96391.next();) { Value a2_46235 = t96391.now();
(void)f195(K_46224, P14_46227, a2_46235, 72.0, on13_46231);
}
if ((on13_46231 > 0.02)) {
(void)({ const Value t96392 = P14_46227; ({ const Value t96393[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_46231))}; invoke(t96392, NM(227), SITE(62688), t96393, uint32_t(5)); }); });
}
{ double e_46236 = 0.0;
for (; (e_46236 < 7.0); (e_46236 = (e_46236 + 1.0))) {
{
double a2_46237 = ((-84.0) + (e_46236 * 28.0)); double u_46238 = std::sin(({ double t96395 = (num(get(K_46224, NM(105), SITE(62689))) * 2.4); (t96395 + e_46236); }));
(void)({ const Value t96396 = P14_46227; ({ const Value t96397[] = {listed({listed({listed({Value(a2_46237), Value(30.6)}), listed({Value(a2_46237), Value(39.0)})})}), get(P14_46227, NM(205), SITE(62690)), Value(0.9)}; invoke(t96396, NM(213), SITE(62691), t96397, uint32_t(3)); }); });
(void)({ const Value t96398 = P14_46227; ({ const Value t96399[] = {listed({listed({Value(a2_46237), Value(38.8)}), listed({Value((a2_46237 + 2.6)), Value((38.6 + (0.3 * u_46238)))}), listed({Value((a2_46237 + 5.0)), Value((38.8 - (0.3 * u_46238)))}), listed({Value((a2_46237 + 5.0)), Value((35.8 - (0.3 * u_46238)))}), listed({Value((a2_46237 + 2.6)), Value((35.6 + (0.3 * u_46238)))}), listed({Value(a2_46237), Value(35.8)})}), (truthy(double(i32(e_46236) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t96398, NM(211), SITE(62692), t96399, uint32_t(2)); }); });
}
} }
(void)({ const Value t96400 = P14_46227; ({ const Value t96401[] = {TX(6226), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t96400, NM(60), SITE(62693), t96401, uint32_t(5)); }); });
if ((game_46230 || day62_46229)) {
{ double e_46239 = 0.0;
for (; (e_46239 < 30.0); (e_46239 = (e_46239 + 1.0))) {
(void)({ const Value t96403 = K_46224; ({ const Value t96404[] = {Value(({ double t96406 = ({ double t96405 = (num(get(i_46225, NM(64), SITE(62694))) - 80.0); (t96405 + (e_46239 * 5.4)); }); (t96406 + (3.0 * std::sin((e_46239 * 7.0)))); })), Value(({ double t96407 = (num(get(i_46225, NM(88), SITE(62695))) - 5.0); (t96407 - (Jmod(e_46239, 4.0) * 2.0)); })), ({ Obj* t96408 = object(4); copyInto(t96408, ({ const Value t96409 = K_46224; ({ const Value t96410[] = {Value(double(i32(num(({ Value t96411 = get(i_46225, NM(86), SITE(62696)); add(t96411, Value(e_46239)); }))) & i32(4095.0)))}; invoke(t96409, NM(330), SITE(62697), t96410, uint32_t(1)); }); })); t96408->put(NM(112), (truthy(Jmod(e_46239, 3.0)) ? TX(6227) : TX(2082))); t96408->put(NM(96), Value((truthy(double(i32(e_46239) & i32(1.0))) ? 1.0 : (-1.0)))); t96408->put(NM(93), Value(({ double t96412 = (num(get(K_46224, NM(105), SITE(62698))) * 4.6); (t96412 + e_46239); }))); Value{t96408}; })}; invoke(t96403, NM(107), SITE(62699), t96404, uint32_t(3)); }); });
} }
}
for (Walk t96413(listed({Value(((-W8_46228) - 22.0)), Value(((-W8_46228) - 32.0)), Value((W8_46228 + 24.0)), Value((W8_46228 + 34.0))})); t96413.next();) { Value a2_46240 = t96413.now();
(void)({ const Value t96414 = P14_46227; ({ const Value t96415[] = {a2_46240, Value(0.0), Value((13.0 + double(i32(num(a2_46240)) & i32(3.0)))), TX(72), Value(double(i32(num(a2_46240)) & i32(7.0)))}; invoke(t96414, NM(229), SITE(62700), t96415, uint32_t(5)); }); });
}
return undefined;
}
// warm 11034
Value w6818(const Call& c) { (void)c;     Value e_46259 = c[0]; 
return Value(less(get(e_46259, NM(1343), SITE(62770)), Value(0.4), 1));
}
// stags 12028
Value w6891(const Call& c) { (void)c;     Value K_46671 = c[0]; Value q2_46672 = c[1]; 
(void)({ const Value t97509 = K_46671; ({ const Value t97510[] = {q2_46672, TX(1804), made(SHAPE(1212), {Value(5.0), Value(13.0)})}; invoke(t97509, NM(1430), SITE(63488), t97510, uint32_t(3)); }); });
return undefined;
}
// mower 12190
Value w6899(const Call& c) { Globals& G = *now_; (void)c;     Value K_46736 = c[0]; Value q2_46737 = c[1]; Value T4_46738 = c[2]; 
Value a2_46739 = ({ const Value t97746[] = {K_46736, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t97747 = T4_46738; ({ const Value t97748[] = {Value(1.0)}; invoke(t97747, NM(108), SITE(63682), t97748, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t97746, uint32_t(5)); }); Value X_46740 = ({ Value t97749 = get(q2_46737, NM(64), SITE(63683)); add(t97749, get(a2_46739, NM(0), SITE(63684))); }); const Value t97752 = listOf(({ const Value t97750 = T4_46738; ({ const Value t97751[] = {add(X_46740, Value((num(get(a2_46739, NM(96), SITE(63685))) * 1.6)))}; invoke(t97750, NM(6), SITE(63686), t97751, uint32_t(1)); }); })); Value x_46741 = element(t97752, 0.0); Value y_46742 = element(t97752, 1.0); const Value t97753 = K_46736; needObject(t97753); Value c2_46743 = get(t97753, NM(110), SITE(63687)); const Value t97754 = T4_46738; needObject(t97754); Value m3_46744 = get(t97754, NM(200), SITE(63688));
if (less(({ const Value t97755 = T4_46738; ({ const Value t97756[] = {Value(2.0)}; invoke(t97755, NM(108), SITE(63689), t97756, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t97757 = K_46736; ({ const Value t97758[] = {X_46740, get(q2_46737, NM(88), SITE(63690)), ({ Obj* t97759 = object(6); copyInto(t97759, ({ const Value t97760 = K_46736; ({ const Value t97761[] = {get(q2_46737, NM(92), SITE(63691))}; invoke(t97760, NM(330), SITE(63692), t97761, uint32_t(1)); }); })); t97759->put(NM(95), TX(616)); t97759->put(NM(10), TX(925)); t97759->put(NM(125), Value(2.0)); t97759->put(NM(126), TX(6281)); t97759->put(NM(96), get(a2_46739, NM(96), SITE(63693))); Value{t97759}; })}; invoke(t97757, NM(107), SITE(63694), t97758, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t97762 = K_46736; ({ const Value t97763[] = {X_46740, get(q2_46737, NM(88), SITE(63695)), ({ Obj* t97764 = object(4); copyInto(t97764, ({ const Value t97765 = K_46736; ({ const Value t97766[] = {get(q2_46737, NM(92), SITE(63696))}; invoke(t97765, NM(330), SITE(63697), t97766, uint32_t(1)); }); })); t97764->put(NM(93), Value(((num(get(a2_46739, NM(1181), SITE(63698))) / 0.72) * M_PI))); t97764->put(NM(96), get(a2_46739, NM(96), SITE(63699))); t97764->put(NM(125), Value(1.0)); Value{t97764}; })}; invoke(t97762, NM(107), SITE(63700), t97763, uint32_t(3)); }); });
(void)({ const Value t97769 = ({ const Value t97767 = T4_46738; ({ const Value t97768[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t97767, NM(143), SITE(63701), t97768, uint32_t(1)); }); }); set(c2_46743, NM(49), t97769, SITE(63702)); t97769; });
(void)({ const Value t97770 = get(T4_46738, NM(205), SITE(63703)); set(c2_46743, NM(140), t97770, SITE(63704)); t97770; });
(void)({ const double t97771 = 0.8; set(c2_46743, NM(144), Value(t97771), SITE(63705)); t97771; });
(void)({ const Value t97772 = c2_46743; invoke(t97772, NM(141), SITE(63706), nullptr, uint32_t(0)); });
(void)({ const Value t97773 = c2_46743; ({ const Value t97774[] = {Value((num(x_46741) - (0.4 * num(m3_46744)))), Value((num(y_46742) - (0.75 * num(m3_46744)))), Value((0.8 * num(m3_46744))), Value((0.45 * num(m3_46744)))}; invoke(t97773, NM(235), SITE(63707), t97774, uint32_t(4)); }); });
(void)({ const Value t97775 = c2_46743; invoke(t97775, NM(143), SITE(63708), nullptr, uint32_t(0)); });
(void)({ const Value t97776 = c2_46743; invoke(t97776, NM(145), SITE(63709), nullptr, uint32_t(0)); });
(void)({ const Value t97777 = c2_46743; invoke(t97777, NM(141), SITE(63710), nullptr, uint32_t(0)); });
(void)({ const Value t97778 = c2_46743; ({ const Value t97779[] = {x_46741, Value((num(y_46742) - (0.28 * num(m3_46744)))), Value((0.28 * num(m3_46744))), Value(0.0), Value(G.TAU10_421)}; invoke(t97778, NM(158), SITE(63711), t97779, uint32_t(5)); }); });
(void)({ const Value t97780 = TX(6282); set(c2_46743, NM(49), t97780, SITE(63712)); t97780; });
(void)({ const Value t97781 = c2_46743; invoke(t97781, NM(143), SITE(63713), nullptr, uint32_t(0)); });
(void)({ const Value t97782 = c2_46743; invoke(t97782, NM(145), SITE(63714), nullptr, uint32_t(0)); });
(void)({ const Value t97783 = c2_46743; invoke(t97783, NM(141), SITE(63715), nullptr, uint32_t(0)); });
(void)({ const Value t97784 = c2_46743; ({ const Value t97785[] = {Value((num(x_46741) - ((num(get(a2_46739, NM(96), SITE(63716))) * 0.4) * num(m3_46744)))), Value((num(y_46742) - (0.6 * num(m3_46744))))}; invoke(t97784, NM(148), SITE(63717), t97785, uint32_t(2)); }); });
(void)({ const Value t97786 = c2_46743; ({ const Value t97787[] = {Value((num(x_46741) - ((num(get(a2_46739, NM(96), SITE(63718))) * 1.25) * num(m3_46744)))), Value((num(y_46742) - (1.0 * num(m3_46744))))}; invoke(t97786, NM(147), SITE(63719), t97787, uint32_t(2)); }); });
(void)({ const Value t97788 = c2_46743; ({ const Value t97789[] = {add(x_46741, Value(((num(get(a2_46739, NM(96), SITE(63720))) * 0.4) * num(m3_46744)))), Value((num(y_46742) - (0.1 * num(m3_46744))))}; invoke(t97788, NM(148), SITE(63721), t97789, uint32_t(2)); }); });
(void)({ const Value t97790 = c2_46743; ({ const Value t97791[] = {add(x_46741, Value(((num(get(a2_46739, NM(96), SITE(63722))) * 1.1) * num(m3_46744)))), Value((num(y_46742) - (0.1 * num(m3_46744))))}; invoke(t97790, NM(147), SITE(63723), t97791, uint32_t(2)); }); });
(void)({ const Value t97792 = c2_46743; invoke(t97792, NM(145), SITE(63724), nullptr, uint32_t(0)); });
return undefined;
}
// function 13917
Value w6991(const Call& c) { (void)c;   const double n3_47560 = num(c.fn->held_()[0]);  Value e_47568 = c[0]; 
return listed({listed({Value(((((-n3_47560) * 3.8) - 1.0) - (num(e_47568) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_47560) * 3.8) - 1.0) - (num(e_47568) * 3.4))), Value(1.2)})});
}
// function 17601
Value w7233(const Call& c) { (void)c;   const Value c2_48852 = c.fn->held_()[0];  Value q2_48854 = c[0]; Value i_48855 = c[1]; 
return ({ const Value t103643 = c2_48852; const Value t103644 = element(t103643, (truthy(i_48855) ? TX(89) : TX(90))); ({ const Value t103645[] = {element(q2_48854, 0.0), element(q2_48854, 1.0)}; call(t103644, t103643, t103645, uint32_t(2)); }); });
}
// glazed 17715
Value w7234(const Call& c) { (void)c;     Value q2_48856 = c[0]; 
return ({ const Value t103648 = ({ const Value t103646 = get(q2_48856, NM(76), SITE(67456)); !truthy(t103646) ? t103646 : Value(!truthy(get(q2_48856, NM(248), SITE(67457)))); }); !truthy(t103648) ? t103648 : ({ const Value t103647 = get(q2_48856, NM(201), SITE(67458)); truthy(t103647) ? t103647 : get(q2_48856, NM(520), SITE(67459)); }); });
}
// PANES 17986
Value w7247(const Call& c) { (void)c;     Value a2_48889 = c[0]; Value b_48890 = c[1]; Value n3_48891 = c[2]; 
return ({ const Value t103712 = ({ const Value t103710 = global(NM(136), SITE(67480)); ({ const Value t103711[] = {made(SHAPE(10), {add(n3_48891, Value(1.0))}), Value(function(w7248, "", 2, {a2_48889, b_48890, n3_48891}, 2))}; invoke(t103710, NM(80), SITE(67481), t103711, uint32_t(2)); }); }); ({ const Value t103713[] = {TX(26)}; invoke(t103712, NM(42), SITE(67482), t103713, uint32_t(1)); }); });
}
// function 17986
Value w7248(const Call& c) { (void)c;   const Value a2_48889 = c.fn->held_()[0]; const Value b_48890 = c.fn->held_()[1]; const Value n3_48891 = c.fn->held_()[2];  Value __48892 = c[0]; Value i_48893 = c[1]; 
return glue({TX(1626), ({ const Value t103714 = add(a2_48889, Value((((num(b_48890) - num(a2_48889)) * num(i_48893)) / num(n3_48891)))); ({ const Value t103715[] = {Value(2.0)}; invoke(t103714, NM(157), SITE(67483), t103715, uint32_t(1)); }); }), TX(6386)});
}
// function 19354
Value w7333(const Call& c) { (void)c;   const Value s2_49189 = c.fn->held_()[0];  Value o_49216 = c[0]; 
return Value(({ Value t104635 = get(o_49216, NM(64), SITE(68409)); less(t104635, Value((num(s2_49189) - 500.0)), 0); }));
}
// halfOf 20153
Value w7406(const Call& c) { (void)c;     Value o_49612 = c[0]; 
return Value((equal(get(o_49612, NM(117), SITE(69498)), TX(1954)) ? 0.3 : (truthy(({ const Value t105634 = ({ const Value t105632 = regex(TX(6408), ""); ({ const Value t105633[] = {get(o_49612, NM(117), SITE(69495))}; invoke(t105632, NM(196), SITE(69496), t105633, uint32_t(1)); }); }); truthy(t105634) ? t105634 : Value(less(get(o_49612, NM(11), SITE(69497)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_49612, NM(567), SITE(69494))) ? 1.27 : 0.95))));
}
// function 20228
Value w7418(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49667 = c[0]; 
return Value(({ Value t105731 = get(e_49667, NM(529), SITE(69587)); equal(t105731, get(self, NM(811), SITE(69588))); }));
}
// claim 20333
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49749 = c[0]; Value t_49750 = c[1]; Value me_49751 = c[2]; Value W8_49752 = c[3]; 
Value l_49753 = ({ const Value t105864 = self; ({ const Value t105865[] = {o_49749, t_49750, me_49751, W8_49752}; invoke(t105864, NM(73), SITE(69690), t105865, uint32_t(4)); }); }); Value E2_49754 = ({ const Value t105866 = self; ({ const Value t105867[] = {o_49749, W8_49752}; invoke(t105866, NM(1287), SITE(69691), t105867, uint32_t(2)); }); }); Value wrong_49755 = ({ const Value t105868 = l_49753; ({ const Value t105869[] = {Value(function(w7430, "", 1, {o_49749, E2_49754, self}, 2))}; invoke(t105868, NM(4), SITE(69692), t105869, uint32_t(1)); }); });
for (Walk t105870(wrong_49755); t105870.next();) { Value e_49757 = t105870.now();
{
Value rest5_49758 = ({ const Value t105871 = l_49753; ({ const Value t105872[] = {Value(function(w7431, "", 1, {e_49757}, 2))}; invoke(t105871, NM(4), SITE(69693), t105872, uint32_t(1)); }); }); Value r_49759 = ({ const Value t105873 = self; ({ const Value t105874[] = {o_49749, t_49750, me_49751, W8_49752, rest5_49758}; invoke(t105873, NM(332), SITE(69694), t105874, uint32_t(5)); }); });
if (truthy(({ const Value t105876 = ({ const bool t105875 = !truthy(r_49759); t105875 ? Value(t105875) : get(r_49759, NM(2661), SITE(69695)); }); truthy(t105876) ? t105876 : Value(less(get(r_49759, NM(837), SITE(69696)), Value(0.0), 1)); }))) {
continue;
}
Value q2_49760 = get(e_49757, NM(529), SITE(69697)); Value h4_49761 = ({ const Value t105877[] = {o_49749}; call(G.halfOf_675, undefined, t105877, uint32_t(1)); }); Value L3_49762 = ({ const Value t105878 = self; ({ const Value t105879[] = {q2_49760, W8_49752, o_49749}; invoke(t105878, NM(961), SITE(69698), t105879, uint32_t(3)); }); }); Value u_49763 = ({ Value t105881; t105881 = ({ const Value t105882 = self; const Value t105883 = get(t105882, NM(2474), SITE(69699)); if (t105883.none()) goto L105880; ({ const Value t105884[] = {q2_49760}; call(t105883, t105882, t105884, uint32_t(1)); }); }); L105880: t105881; });
if (truthy(u_49763)) {
(void)({ const Value t105885 = L3_49762; ({ const Value t105886[] = {u_49763}; invoke(t105885, NM(5), SITE(69700), t105886, uint32_t(1)); }); });
}
Value m3_49764 = Value(function(w7432, "m3", 1, {r_49759, o_49749, h4_49761, self}, 2)); Value way2_49766 = ({ const Value t105897 = ({ const Value t105893 = ({ const Value t105887 = self; ({ const Value t105888[] = {q2_49760, get(e_49757, NM(1120), SITE(69701)), ({ const Value t105889[] = {Value(1.85)}; call(m3_49764, undefined, t105889, uint32_t(1)); }), W8_49752, f7433(Value(1.85), L3_49762, o_49749, m3_49764, e_49757, W8_49752)}; invoke(t105887, NM(332), SITE(69702), t105888, uint32_t(5)); }); }); truthy(t105893) ? t105893 : ({ const Value t105890 = self; ({ const Value t105891[] = {q2_49760, get(e_49757, NM(1120), SITE(69703)), ({ const Value t105892[] = {Value(1.6)}; call(m3_49764, undefined, t105892, uint32_t(1)); }), W8_49752, f7433(h4_49761, L3_49762, o_49749, m3_49764, e_49757, W8_49752)}; invoke(t105890, NM(13), SITE(69704), t105891, uint32_t(5)); }); }); }); truthy(t105897) ? t105897 : ({ const Value t105894 = self; ({ const Value t105895[] = {q2_49760, get(e_49757, NM(1120), SITE(69705)), ({ const Value t105896[] = {h4_49761}; call(m3_49764, undefined, t105896, uint32_t(1)); }), W8_49752, f7433(h4_49761, L3_49762, o_49749, m3_49764, e_49757, W8_49752)}; invoke(t105894, NM(13), SITE(69706), t105895, uint32_t(5)); }); }); });
if (truthy(({ const Value t105898 = way2_49766; !truthy(t105898) ? t105898 : Value(!less(get(way2_49766, NM(837), SITE(69707)), Value(0.0), 1)); }))) {
return ({ Obj* t105899 = object(4); copyInto(t105899, r_49759); t105899->put(NM(291), q2_49760); t105899->put(NM(484), get(way2_49766, NM(88), SITE(69708))); t105899->put(NM(1181), way2_49766); Value{t105899}; });
}
}
}
return null;
}
// third 21401
Value w7509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50228 = c[0]; Value v_50229 = c[1]; 
bool over21_50230 = less(get(self, NM(906), SITE(71400)), Value(1.6), 1);
bool slow4_50231 = false; bool block6_50232 = false;
for (Walk t107382(get(self, NM(168), SITE(71401))); t107382.next();) { Value q2_50233 = t107382.now();
{
if (truthy(({ const bool t107383 = less(get(q2_50233, NM(96), SITE(71402)), Value(0.0), 0); t107383 ? Value(t107383) : get(q2_50233, NM(502), SITE(71403)); }))) {
continue;
}
double d_50234 = (num(get(q2_50233, NM(64), SITE(71404))) - num(s2_50228)); double g_50235 = (std::fabs(d_50234) - (num(({ Value t107384 = get(q2_50233, NM(11), SITE(71405)); add(t107384, get(self, NM(11), SITE(71406))); })) / 2.0)); double dv2_50236 = ((d_50234 > 0.0) ? (num(v_50229) - num(get(q2_50233, NM(150), SITE(71407)))) : (num(get(q2_50233, NM(150), SITE(71408))) - num(v_50229)));
if (((less(get(q2_50233, NM(6), SITE(71409)), Value(0.5), 1) && less(get(q2_50233, NM(6), SITE(71410)), Value(1.5), 0)) || equal(get(q2_50233, NM(498), SITE(71411)), Value(1.0)))) {
{
if (((((d_50234 > 0.0) && (dv2_50236 > 0.4)) && (g_50235 < Jmax(13.0, (dv2_50236 * 2.8)))) || (less(get(self, NM(906), SITE(71412)), Value(1.2), 1) && (g_50235 < (3.0 + ((d_50234 < 0.0) ? (0.06 * num(v_50229)) : 0.0)))))) {
(void)(slow4_50231 = true);
}
}
}
if ((less(get(q2_50233, NM(6), SITE(71413)), Value(1.45), 1) || equal(get(q2_50233, NM(498), SITE(71414)), Value(2.0)))) {
{
if ((over21_50230 ? (((d_50234 > 0.0) && (dv2_50236 > 0.0)) && ((g_50235 / dv2_50236) < 1.2)) : ((g_50235 < 2.5) || ((dv2_50236 > 0.0) && ((g_50235 / dv2_50236) < ((d_50234 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_50232 = true);
}
}
}
}
}
return Value(((slow4_50231 && !block6_50232) ? 2.0 : 1.0));
}
// work 22240
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value t_50477 = c[0]; 
return made(SHAPE(1318), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t108234[] = {Value((num(t_50477) * 4.0))}; call(G.sin2_709, undefined, t108234, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t108235[] = {Value(((num(t_50477) * 4.0) + 0.5))}; call(G.sin2_709, undefined, t108235, uint32_t(1)); })))))}), Value(0.3)});
}
// board 22419
Value w7641(const Call& c) { (void)c;     Value t_50597 = c[0]; 
return made(SHAPE(601), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// edge 26590
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value d_51108 = c[0]; Value side7_51109 = c[1]; 
return Value((30.0 - num(({ const Value t109362[] = {({ Value t109366 = ({ const Value t109363[] = {d_51108, get(G.STOP_554, NM(835), SITE(72975))}; call(G.lat_868, undefined, t109363, uint32_t(2)); }); add(t109366, Value((2.2 * (({ Value t109365 = ({ const Value t109364[] = {d_51108}; call(G.abs4_855, undefined, t109364, uint32_t(1)); }); less(t109365, Value((num(get(G.STOP_554, NM(80), SITE(72976))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t109367[] = {d_51108, add(get(G.STOP_554, NM(835), SITE(72977)), side7_51109)}; call(G.lat_868, undefined, t109367, uint32_t(2)); })}; call(G.max5_859, undefined, t109362, uint32_t(2)); }))));
}
// P14 27509
Value f7833(Value q2_51296, Value mixc14_51293, Value L3_51294) { Globals& G = *now_; 
Value o_51297 = ({ const Value t109976[] = {({ const Value t109977 = L3_51294; ({ const Value t109978[] = {q2_51296}; invoke(t109977, NM(237), SITE(73503), t109978, uint32_t(1)); }); }), get(L3_51294, NM(63), SITE(73504)), Value(0.12)}; call(mixc14_51293, undefined, t109976, uint32_t(3)); });
return (less(get(L3_51294, NM(189), SITE(73506)), Value(0.01), 1) ? ({ const Value t109979[] = {o_51297, ({ const Value t109980[] = {q2_51296}; call(G.lampOn_920, undefined, t109980, uint32_t(1)); }), Value((0.42 * num(get(L3_51294, NM(189), SITE(73505)))))}; call(mixc14_51293, undefined, t109979, uint32_t(3)); }) : o_51297);
}
Value w7833(const Call& c) { (void)c; const Value mixc14_51293 = c.fn->held_()[0]; const Value L3_51294 = c.fn->held_()[1]; return Value(f7833(c[0], mixc14_51293, L3_51294)); }
// function 27794
Value w7866(const Call& c) { (void)c;   const Value lane3_51397 = c.fn->held_()[0]; const Value us_51403 = c.fn->held_()[1]; const Value ahead2_51399 = c.fn->held_()[2];  Value q2_51417 = c[0]; 
return (equal(lane3_51397, TX(6435)) ? Value(true) : ({ const bool t110448 = (less(q2_51417, add(us_51403, Value(1.0)), 2) && !(equal(q2_51417, us_51403) && less(us_51403, Value(0.0), 1))); t110448 ? Value(t110448) : ahead2_51399; }));
}
// function 27945
Value w7882(const Call& c) { (void)c;   Box* plan8_51487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_51449 = c.fn->held_()[1];  Value t_51510 = c[0]; 
return ({ const Value t110887 = ({ const Value t110884 = get(plan8_51487->v, NM(168), SITE(74344)); ({ const Value t110885[] = {Value(function(w7883, "", 1, {t_51510}, 2))}; invoke(t110884, NM(8), SITE(74345), t110885, uint32_t(1)); }); }); !truthy(t110887) ? t110887 : Value(!({ Value t110886 = get(g_51449, NM(212), SITE(74346)); f712(t110886, get(t_51510, NM(212), SITE(74347)), Value((-0.1)), undefined); })); });
}
// function 28053
Value w7893(const Call& c) { (void)c;   const Value K_51549 = c.fn->held_()[0]; const Value g_51551 = c.fn->held_()[1]; const Value z_51552 = c.fn->held_()[2];   
return ({ const Value t110955 = K_51549; ({ const Value t110956[] = {g_51551, z_51552}; invoke(t110955, NM(1454), SITE(74430), t110956, uint32_t(2)); }); });
}
// function 28628
Value w7934(const Call& c) { (void)c;   const Value S37_51671 = c.fn->held_()[0]; const Value o_51670 = c.fn->held_()[1];  Value a2_51685 = c[0]; 
const Value t111550 = listOf(({ const Value t111547 = S37_51671; ({ const Value t111548[] = {({ const Value t111549 = get(o_51670, NM(945), SITE(74864)); truthy(t111549) ? t111549 : listed({listed({TX(1157), TX(667)}), listed({TX(1000), TX(614)}), listed({TX(1001), ({ 0.0; undefined; })}), listed({TX(857), ({ 0.0; undefined; })}), listed({TX(1157), TX(667)})}); })}; invoke(t111547, NM(901), SITE(74865), t111548, uint32_t(1)); }); })); Value p_51686 = element(t111550, 0.0); Value h4_51687 = element(t111550, 1.0);
return ({ const Value t111551 = a2_51685; ({ const Value t111552[] = {p_51686, ({ const Value t111553 = S37_51671; ({ const Value t111554[] = {Value(4.0), Value(9.0)}; invoke(t111553, NM(97), SITE(74866), t111554, uint32_t(2)); }); }), made(SHAPE(101), {h4_51687, (equal(h4_51687, TX(667)) ? TX(1158) : ({ 0.0; undefined; }))})}; invoke(t111551, NM(904), SITE(74867), t111552, uint32_t(3)); }); });
}
// function 32565
static Sleeper g7968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51766 = c[0]; 
Value a2_51767 = ({ const Value t111793 = S37_51766; ({ const Value t111794[] = {TX(675), ({ const Value t111795 = S37_51766; ({ const Value t111796[] = {TX(35), TX(32)}; invoke(t111795, NM(901), SITE(75048), t111796, uint32_t(2)); }); })}; invoke(t111793, NM(902), SITE(75049), t111794, uint32_t(2)); }); });
if (truthy(({ const Value t111797 = S37_51766; ({ const Value t111798[] = {Value(0.5)}; invoke(t111797, NM(584), SITE(75050), t111798, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t111799 = a2_51767; ({ const Value t111800[] = {get(S37_51766, NM(0), SITE(75051))}; invoke(t111799, NM(900), SITE(75052), t111800, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t111801[] = {S37_51766, a2_51767, ({ const Value t111802 = S37_51766; ({ const Value t111803[] = {Value(3.0), Value(9.0)}; invoke(t111802, NM(97), SITE(75053), t111803, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t111801, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t111804 = a2_51767; ({ const Value t111805[] = {Value((equal(get(a2_51767, NM(80), SITE(75054)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t111804, NM(906), SITE(75055), t111805, uint32_t(1)); }); })});
co_return undefined;
}
Value w7968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32873
static Sleeper g7991(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51843 = c[0]; 
Value s2_51844 = ({ const Value t112359 = S37_51843; ({ const Value t112360[] = {TX(35), TX(32)}; invoke(t112359, NM(901), SITE(75466), t112360, uint32_t(2)); }); }); Value a2_51845 = ({ const Value t112361 = S37_51843; ({ const Value t112362[] = {({ const Value t112363 = S37_51843; ({ const Value t112364[] = {TX(663), TX(877), TX(709)}; invoke(t112363, NM(901), SITE(75467), t112364, uint32_t(3)); }); }), s2_51844}; invoke(t112361, NM(902), SITE(75468), t112362, uint32_t(2)); }); });
(void)({ const double t112365 = 1.0; set(a2_51845, NM(123), Value(t112365), SITE(75469)); t112365; });
(void)({ const double t112366 = 1.0; set(a2_51845, NM(122), Value(t112366), SITE(75470)); t112366; });
(void)({ const Value t112369 = ({ const Value t112367 = S37_51843; ({ const Value t112368[] = {TX(953), TX(954), TX(2175)}; invoke(t112367, NM(901), SITE(75471), t112368, uint32_t(3)); }); }); set(a2_51845, NM(112), t112369, SITE(75472)); t112369; });
(void)({ const Value t112370 = S37_51843; ({ const Value t112371[] = {TX(1153), Value((-26.0)), a2_51845}; invoke(t112370, NM(884), SITE(75473), t112371, uint32_t(3)); }); });
if (truthy(({ const Value t112372 = S37_51843; ({ const Value t112373[] = {Value(0.5)}; invoke(t112372, NM(584), SITE(75474), t112373, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112374 = a2_51845; ({ const Value t112375[] = {get(S37_51843, NM(0), SITE(75475)), get(S37_51843, NM(88), SITE(75476)), made(SHAPE(175), {Value(2.8)})}; invoke(t112374, NM(900), SITE(75477), t112375, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112376 = a2_51845; ({ const Value t112377[] = {({ const Value t112378 = S37_51843; ({ const Value t112379[] = {TX(1031), TX(500), TX(721), TX(756)}; invoke(t112378, NM(901), SITE(75478), t112379, uint32_t(4)); }); }), ({ const Value t112380 = S37_51843; ({ const Value t112381[] = {Value(3.0), Value(6.0)}; invoke(t112380, NM(97), SITE(75479), t112381, uint32_t(2)); }); })}; invoke(t112376, NM(904), SITE(75480), t112377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112382 = a2_51845; ({ const Value t112383[] = {TX(753), Value(3.0)}; invoke(t112382, NM(904), SITE(75481), t112383, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t112384 = a2_51845; ({ const Value t112385[] = {Value((equal(s2_51844, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {Value(2.8)})}; invoke(t112384, NM(906), SITE(75482), t112385, uint32_t(2)); }); })});
co_return undefined;
}
Value w7991(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7991(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33113
static Sleeper g8009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51893 = c[0]; 
Value a2_51894 = ({ const Value t112845 = S37_51893; ({ const Value t112846[] = {TX(663), TX(35)}; invoke(t112845, NM(902), SITE(75798), t112846, uint32_t(2)); }); }); Value b_51895 = ({ const Value t112847 = S37_51893; ({ const Value t112848[] = {TX(877), TX(35)}; invoke(t112847, NM(902), SITE(75799), t112848, uint32_t(2)); }); });
(void)({ const Value t112849 = b_51895; const Value t112851 = get(t112849, NM(0), SITE(75800)); const double t112852 = (num(t112851) - 1.0); set(t112849, NM(0), Value(t112852), SITE(75801)); t112852; });
(void)(co_await Each{({ const Value t112853 = S37_51893; ({ const Value t112854[] = {({ const Value t112855 = a2_51894; ({ const Value t112856[] = {Value((num(get(S37_51893, NM(0), SITE(75802))) - 0.6)), get(S37_51893, NM(88), SITE(75803))}; invoke(t112855, NM(900), SITE(75804), t112856, uint32_t(2)); }); }), ({ const Value t112857 = b_51895; ({ const Value t112858[] = {add(get(S37_51893, NM(0), SITE(75805)), Value(0.6)), get(S37_51893, NM(88), SITE(75806))}; invoke(t112857, NM(900), SITE(75807), t112858, uint32_t(2)); }); })}; invoke(t112853, NM(240), SITE(75808), t112854, uint32_t(2)); }); })});
(void)({ const double t112859 = 1.0; set(a2_51894, NM(96), Value(t112859), SITE(75809)); t112859; });
(void)({ const double t112860 = (-1.0); set(b_51895, NM(96), Value(t112860), SITE(75810)); t112860; });
(void)({ const Value t112861 = S37_51893; ({ const Value t112862[] = {TX(914), Value((-20.0)), a2_51894}; invoke(t112861, NM(884), SITE(75811), t112862, uint32_t(3)); }); });
{ double i_51896 = 0.0;
for (; (i_51896 < 4.0); (i_51896 = (i_51896 + 1.0))) {
(void)(co_await Each{({ const Value t112864 = S37_51893; ({ const Value t112865[] = {({ const Value t112866 = a2_51894; ({ const Value t112867[] = {(truthy(double(i32(i_51896) & i32(1.0))) ? TX(914) : TX(932)), ({ const Value t112868 = S37_51893; ({ const Value t112869[] = {Value(2.0), Value(4.0)}; invoke(t112868, NM(97), SITE(75812), t112869, uint32_t(2)); }); })}; invoke(t112866, NM(904), SITE(75813), t112867, uint32_t(2)); }); }), ({ const Value t112870 = b_51895; ({ const Value t112871[] = {(truthy(double(i32(i_51896) & i32(1.0))) ? TX(753) : TX(914)), ({ const Value t112872 = S37_51893; ({ const Value t112873[] = {Value(2.0), Value(4.0)}; invoke(t112872, NM(97), SITE(75814), t112873, uint32_t(2)); }); })}; invoke(t112870, NM(904), SITE(75815), t112871, uint32_t(2)); }); })}; invoke(t112864, NM(240), SITE(75816), t112865, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t112874 = S37_51893; ({ const Value t112875[] = {Value(0.6)}; invoke(t112874, NM(584), SITE(75817), t112875, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112876 = S37_51893; ({ const Value t112877[] = {({ const Value t112878 = a2_51894; ({ const Value t112879[] = {TX(783), Value(2.4)}; invoke(t112878, NM(904), SITE(75818), t112879, uint32_t(2)); }); }), ({ const Value t112880 = b_51895; ({ const Value t112881[] = {TX(932), Value(2.4), made(SHAPE(177), {Value(1.0)})}; invoke(t112880, NM(904), SITE(75819), t112881, uint32_t(3)); }); })}; invoke(t112876, NM(240), SITE(75820), t112877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112882 = a2_51894; ({ const Value t112883[] = {Value((num(get(b_51895, NM(0), SITE(75821))) - 0.45)), get(S37_51893, NM(88), SITE(75822))}; invoke(t112882, NM(900), SITE(75823), t112883, uint32_t(2)); }); })});
(void)({ const double t112884 = (-1.0); set(b_51895, NM(96), Value(t112884), SITE(75824)); t112884; });
(void)(co_await Each{({ const Value t112885 = S37_51893; ({ const Value t112886[] = {({ const Value t112887 = a2_51894; ({ const Value t112888[] = {TX(1107), Value(3.5)}; invoke(t112887, NM(904), SITE(75825), t112888, uint32_t(2)); }); }), ({ const Value t112889 = b_51895; ({ const Value t112890[] = {TX(1107), Value(3.5)}; invoke(t112889, NM(904), SITE(75826), t112890, uint32_t(2)); }); })}; invoke(t112885, NM(240), SITE(75827), t112886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112891 = S37_51893; ({ const Value t112892[] = {({ const Value t112893 = a2_51894; ({ const Value t112894[] = {Value(1.0)}; invoke(t112893, NM(906), SITE(75828), t112894, uint32_t(1)); }); }), ({ const Value t112895 = b_51895; ({ const Value t112896[] = {Value(1.0)}; invoke(t112895, NM(906), SITE(75829), t112896, uint32_t(1)); }); })}; invoke(t112891, NM(240), SITE(75830), t112892, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t112897 = S37_51893; ({ const Value t112898[] = {({ const Value t112899 = b_51895; ({ const Value t112900[] = {Value(1.0), made(SHAPE(175), {Value(1.9)})}; invoke(t112899, NM(906), SITE(75831), t112900, uint32_t(2)); }); })}; invoke(t112897, NM(291), SITE(75832), t112898, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112901 = a2_51894; ({ const Value t112902[] = {TX(917), Value(2.0)}; invoke(t112901, NM(904), SITE(75833), t112902, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112903 = a2_51894; ({ const Value t112904[] = {TX(753), Value(3.0)}; invoke(t112903, NM(904), SITE(75834), t112904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112905 = a2_51894; ({ const Value t112906[] = {Value(1.0), made(SHAPE(175), {Value(1.8)})}; invoke(t112905, NM(906), SITE(75835), t112906, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 33143
Value w8012(const Call& c) { (void)c;     Value N8_51901 = c[0]; Value P14_51902 = c[1]; 
return Value(true);
}
// n3 35036
double f8170(double a2_52394, double b_52395, Value R3_52385) { 
return (a2_52394 + ((b_52395 - a2_52394) * num(call(R3_52385, undefined, nullptr, uint32_t(0)))));
}
// word 37115
Value w8357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53439 = c[0]; Value far6_53440 = c[1]; 
for (Walk t117185(({ const Value t117186 = get(self, NM(770), SITE(79176)); invoke(t117186, NM(1278), SITE(79177), nullptr, uint32_t(0)); })); t117185.next();) { Value g_53441 = t117185.now();
{
double d_53442 = (({ Value t117187 = get(g_53441, NM(64), SITE(79178)); (num(t117187) - num(get(g_53441, NM(321), SITE(79179)))); }) - num(s2_53439));
if (((d_53442 < (((-num(get(g_53441, NM(321), SITE(79180)))) * 2.0) - 6.0)) || less(Value(d_53442), get(self, NM(184), SITE(79181)), 1))) {
continue;
}
Value N8_53443 = get(get(g_53441, NM(970), SITE(79182)), NM(18), SITE(79183)); Value one8_53444 = get(get(g_53441, NM(970), SITE(79184)), NM(833), SITE(79185));
if ((!truthy(get(g_53441, NM(85), SITE(79186))) && !truthy(get(g_53441, NM(1639), SITE(79187))))) {
{
if (truthy(({ const Value t117188 = get(g_53441, NM(450), SITE(79188)); truthy(t117188) ? t117188 : Value(less(get(g_53441, NM(104), SITE(79189)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t117190 = get(g_53441, NM(450), SITE(79190)); truthy(t117190) ? t117190 : ({ const bool t117189 = !truthy(get(g_53441, NM(85), SITE(79191))); !t117189 ? Value(t117189) : get(g_53441, NM(1948), SITE(79192)); }); }))) {
return (((d_53442 > (-4.0)) && (d_53442 < 60.0)) ? listed({TX(6573), TX(2685)}) : null);
}
if ((d_53442 < 45.0)) {
return ((std::fabs(num(get(self, NM(150), SITE(79195)))) < 2.0) ? listed({(truthy(get(g_53441, NM(1004), SITE(79193))) ? glue({N8_53443, TX(190), (truthy(one8_53444) ? TX(2906) : TX(6574)), TX(6575)}) : glue({N8_53443, TX(6576)})), TX(2685)}) : listed({glue({TX(6577), ({ const Value t117191 = N8_53443; invoke(t117191, NM(1930), SITE(79194), nullptr, uint32_t(0)); }), TX(6578)}), TX(2653)}));
}
return listed({glue({N8_53443, TX(6579), ({ const Value t117192[] = {Value(d_53442)}; call(far6_53440, undefined, t117192, uint32_t(1)); })}), ((d_53442 < ({ double t117194 = (std::fabs(num(get(self, NM(150), SITE(79196)))) * 5.0); (t117194 + (({ Value t117193 = get(self, NM(150), SITE(79197)); (num(t117193) * num(get(self, NM(150), SITE(79198)))); }) / 9.0)); })) ? TX(2653) : TX(4813))});
}
}
return null;
}
// robot 43293
Value w8534(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1390;
}
// perlin 43787
Value w8646(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54337 = c[0]; Value seed2_54338 = c[1]; 
Value g_54339 = ({ const Value t118937[] = {Value(((num(P14_54337) * num(P14_54337)) * 2.0))}; construct(global(NM(490), SITE(80030)), t118937, uint32_t(1)); });
{ double i_54340 = 0.0;
for (; ({ double t118939 = i_54340; (t118939 < (num(P14_54337) * num(P14_54337))); }); (i_54340 = (i_54340 + 1.0))) {
{
double a2_54341 = ({ double t118941 = G.TAU22_1210; (t118941 * num(({ const Value t118940[] = {seed2_54338, P14_54337, Value(i_54340)}; call(G.hash_29, undefined, t118940, uint32_t(3)); }))); });
(void)({ const double t118942 = std::cos(a2_54341); put(g_54339, Value((i_54340 * 2.0)), Value(t118942)); t118942; });
(void)({ const double t118943 = std::sin(a2_54341); put(g_54339, Value(((i_54340 * 2.0) + 1.0)), Value(t118943)); t118943; });
}
} }
return Value(function(w8647, "", 2, {P14_54337, g_54339}, 2));
}
// function 44401
Value w8702(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54888 = c.fn->held_()[0]; const double ca_54886 = num(c.fn->held_()[1]); const double sa_54887 = num(c.fn->held_()[2]); const Value s1_54889 = c.fn->held_()[3]; const Value ph_54883 = c.fn->held_()[4];  Value U2_54890 = c[0]; Value Z6_54891 = c[1]; Value lod_54892 = c[2]; 
double b_54893 = (0.5 * num(({ const Value t119630[] = {add(Value((num(U2_54890) * 0.05)), s0_54888), Value((num(Z6_54891) * 0.05))}; call(G.fb_1220, undefined, t119630, uint32_t(2)); }))); double x_54894 = ({ double t119631 = (num(U2_54890) * ca_54886); (t119631 + (num(Z6_54891) * sa_54887)); }); double y_54895 = (({ double t119632 = ((-num(U2_54890)) * sa_54887); (t119632 + (num(Z6_54891) * ca_54886)); }) + b_54893); Value m3_54896 = ({ const Value t119633[] = {add(Value((x_54894 * 0.05)), s0_54888), ({ Value t119634 = add(Value((y_54895 * 0.15)), s1_54889); add(t119634, Value((num(ph_54883) * 0.003))); })}; call(G.fb_1220, undefined, t119633, uint32_t(2)); }); Value n3_54897 = ({ const Value t119635[] = {add(Value((x_54894 * 0.07)), s1_54889), Value((y_54895 * 0.62))}; call(G.fb_1220, undefined, t119635, uint32_t(2)); }); Value f3_54898 = ({ const Value t119636[] = {Value((x_54894 * 0.16)), add(Value((y_54895 * 1.9)), s0_54888)}; call(G.fb_1220, undefined, t119636, uint32_t(2)); });
(void)(G.A_1222 = ({ const Value t119637[] = {Value(({ double t119639 = (0.46 + (0.75 * num(m3_54896))); (t119639 + (({ double t119638 = (0.42 * num(n3_54897)); (t119638 + (0.26 * num(f3_54898))); }) * num(lod_54892))); }))}; call(G.clamp_25, undefined, t119637, uint32_t(1)); }));
(void)(G.H2_1223 = Value(0.0));
(void)(G.O_1224 = Value((0.25 * (1.0 - num(G.A_1222)))));
return undefined;
}
// clip 48220
Value w8952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56721 = c[0]; Value b_56722 = c[1]; Value w_56723 = c[2]; Value h4_56724 = c[3]; Value f3_56725 = c[4]; Value t124124 = c[5]; if (t124124.undef()) t124124 = Value(0.0); Value r_56726 = t124124; 
Value x_56727 = get(self, NM(0), SITE(83929));
(void)({ const Value t124125 = x_56727; invoke(t124125, NM(54), SITE(83930), nullptr, uint32_t(0)); });
(void)({ const Value t124126 = x_56727; invoke(t124126, NM(141), SITE(83931), nullptr, uint32_t(0)); });
if (truthy(r_56726)) { (void)({ const Value t124127 = x_56727; ({ const Value t124128[] = {a2_56721, b_56722, w_56723, h4_56724, r_56726}; invoke(t124127, NM(1487), SITE(83932), t124128, uint32_t(5)); }); });
 } else { (void)({ const Value t124129 = x_56727; ({ const Value t124130[] = {a2_56721, b_56722, w_56723, h4_56724}; invoke(t124129, NM(235), SITE(83933), t124130, uint32_t(4)); }); });
 }
(void)({ const Value t124131 = x_56727; invoke(t124131, NM(262), SITE(83934), nullptr, uint32_t(0)); });
(void)({ const Value t124132[] = {self}; call(f3_56725, undefined, t124132, uint32_t(1)); });
(void)({ const Value t124133 = x_56727; invoke(t124133, NM(61), SITE(83935), nullptr, uint32_t(0)); });
return undefined;
}
// function 48524
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value p3_56823 = c[0]; 
{ double n3_56824 = 0.0;
for (; (n3_56824 < 4.0); (n3_56824 = (n3_56824 + 1.0))) {
(void)({ const Value t124443 = p3_56823; ({ const Value t124444[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t124445 = n3_56824; (t124445 * G.TAU27_1328); }) / 4.0)) * 0.11)), Value((std::sin((({ double t124446 = n3_56824; (t124446 * G.TAU27_1328); }) / 4.0)) * 0.11))})}), TX(1611), Value(0.02)}; invoke(t124443, NM(168), SITE(84103), t124444, uint32_t(3)); }); });
} }
return undefined;
}
// spanner 48563
Value w8983(const Call& c) { (void)c;     Value p_56835 = c[0]; Value L3_56836 = c[1]; Value t124503 = c[2]; if (t124503.undef()) t124503 = TX(3900); Value c2_56837 = t124503; 
(void)({ const Value t124504 = p_56835; ({ const Value t124505[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_56836) - 0.02))})}), c2_56837, Value(0.016)}; invoke(t124504, NM(168), SITE(84129), t124505, uint32_t(3)); }); });
(void)({ const Value t124506 = p_56835; ({ const Value t124507[] = {Value(0.0), Value((num(L3_56836) - 0.012)), Value(0.02), Value(0.0), c2_56837, Value(0.012)}; invoke(t124506, NM(94), SITE(84130), t124507, uint32_t(6)); }); });
(void)({ const Value t124508 = p_56835; ({ const Value t124509[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_56837, Value(0.013)}; invoke(t124508, NM(158), SITE(84131), t124509, uint32_t(7)); }); });
return undefined;
}
// basket 48748
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value p_56928 = c[0]; Value t124814 = c[1]; if (t124814.undef()) t124814 = Value(object()); Value s2_56929 = t124814; 
(void)({ const Value t124815 = p_56928; ({ const Value t124816[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t124815, NM(289), SITE(84299), t124816, uint32_t(3)); }); });
(void)({ const Value t124817 = p_56928; ({ const Value t124818[] = {TX(6806), ({ const Value t124819 = p_56928; ({ const Value t124820[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(6807)}), listed({Value(1.0), TX(6808)})}; invoke(t124819, NM(201), SITE(84300), t124820, uint32_t(6)); }); })}; invoke(t124817, NM(768), SITE(84301), t124818, uint32_t(2)); }); });
{ double n3_56930 = 0.0;
for (; (n3_56930 < 9.0); (n3_56930 = (n3_56930 + 1.0))) {
(void)({ const Value t124822 = p_56928; ({ const Value t124823[] = {listed({listed({Value((0.06 + (n3_56930 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_56930 * 0.078))), Value(0.15)})}), TX(6809), Value(0.01)}; invoke(t124822, NM(168), SITE(84302), t124823, uint32_t(3)); }); });
} }
(void)({ const Value t124824 = p_56928; ({ const Value t124825[] = {TX(6810), TX(6811), Value(0.0)}; invoke(t124824, NM(768), SITE(84303), t124825, uint32_t(3)); }); });
if (truthy(get(s2_56929, NM(212), SITE(84304)))) {
{
(void)({ const Value t124826 = p_56928; ({ const Value t124827[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1339, Value(0.025)}; invoke(t124826, NM(168), SITE(84305), t124827, uint32_t(3)); }); });
(void)({ const Value t124828 = p_56928; ({ const Value t124829[] = {Value(0.68), Value(0.66), Value(function(w9009, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t124828, NM(410), SITE(84306), t124829, uint32_t(4)); }); });
(void)({ const Value t124830 = p_56928; ({ const Value t124831[] = {TX(6812), Value(0.68), Value(0.665), Value(0.085), TX(6813)}; invoke(t124830, NM(104), SITE(84307), t124831, uint32_t(5)); }); });
(void)({ const Value t124832 = p_56928; ({ const Value t124833[] = {TX(3709), Value(0.68), Value(0.575), Value(0.085), TX(6813)}; invoke(t124832, NM(104), SITE(84308), t124833, uint32_t(5)); }); });
}
}
if (truthy(get(s2_56929, NM(359), SITE(84309)))) {
{
(void)({ const Value t124834 = p_56928; ({ const Value t124835[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1339, Value(0.025)}; invoke(t124834, NM(168), SITE(84310), t124835, uint32_t(3)); }); });
(void)({ const Value t124836 = p_56928; ({ const Value t124837[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(6753)}; invoke(t124836, NM(108), SITE(84311), t124837, uint32_t(5)); }); });
(void)({ const Value t124838 = p_56928; ({ const Value t124839[] = {element(get(s2_56929, NM(359), SITE(84312)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3540)}; invoke(t124838, NM(104), SITE(84313), t124839, uint32_t(5)); }); });
(void)({ const Value t124840 = p_56928; ({ const Value t124841[] = {element(get(s2_56929, NM(359), SITE(84314)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3856)}; invoke(t124840, NM(104), SITE(84315), t124841, uint32_t(5)); }); });
}
}
return undefined;
}
// bears 49580
Value w9095(const Call& c) { (void)c;     Value R3_57159 = c[0]; 
return (truthy(get(R3_57159, NM(1392), SITE(84613))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_57159, NM(458), SITE(84612))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_57159, NM(1406), SITE(84611))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_57159, NM(1391), SITE(84610))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 51842
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57912 = c[0]; 
Value l_57913 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_57914 = 0.0;
for (; (i_57914 < 26.0); (i_57914 = (i_57914 + 1.0))) {
{
double y_57915 = (0.12 + ((0.8 * i_57914) / 26.0)); double d_57916 = (truthy(double(i32(i_57914) & i32(1.0))) ? 1.0 : (-1.0)); double w_57917 = (({ double t126771 = (0.05 + (0.035 * num(({ const Value t126770[] = {s2_57912, Value(i_57914)}; call(G.hash_29, undefined, t126770, uint32_t(2)); })))); (t126771 * std::sin((M_PI * (0.15 + ((0.8 * i_57914) / 26.0))))); }) * 1.3); double u_57918 = (0.13 + (0.05 * num(({ const Value t126772[] = {s2_57912, Value(i_57914), Value(2.0)}; call(G.hash_29, undefined, t126772, uint32_t(3)); }))));
(void)({ const Value t126773 = l_57913; ({ const Value t126774[] = {listed({Value(0.0), Value(y_57915), Value(((d_57916 * w_57917) * 0.7)), Value((y_57915 + (u_57918 * 0.6))), Value(2.0)}), listed({Value(((d_57916 * w_57917) * 0.7)), Value((y_57915 + (u_57918 * 0.6))), Value((d_57916 * w_57917)), Value(Jmin(1.0, (y_57915 + (u_57918 * 1.2)))), Value(1.0)})}; invoke(t126773, NM(5), SITE(85540), t126774, uint32_t(2)); }); });
}
} }
return l_57913;
}
// palm 56121
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value P14_58016 = c[0]; Value a2_58017 = c[1]; Value b_58018 = c[2]; Value h4_58019 = c[3]; Value t127028 = c[4]; if (t127028.undef()) t127028 = Value(0.0); Value n3_58020 = t127028; 
double lean5_58021 = ((num(({ const Value t127029[] = {n3_58020, Value(71.0)}; call(G.hash_29, undefined, t127029, uint32_t(2)); })) - 0.5) * 0.5); Value X_58022 = add(a2_58017, Value(lean5_58021)); Value Y_58023 = add(b_58018, h4_58019); bool near13_58024 = less(get(P14_58016, NM(200), SITE(85695)), Value(3.0), 1); Value bark2_58025 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t127030 = P14_58016; ({ const Value t127031[] = {listed({listed({Value((num(a2_58017) - 0.27)), b_58018}), listed({Value((num(add(a2_58017, Value((lean5_58021 * 0.5)))) - 0.19)), add(b_58018, Value((num(h4_58019) * 0.5)))}), listed({Value((num(X_58022) - 0.17)), Y_58023}), listed({add(X_58022, Value(0.17)), Y_58023}), listed({add(add(a2_58017, Value((lean5_58021 * 0.5))), Value(0.19)), add(b_58018, Value((num(h4_58019) * 0.5)))}), listed({add(a2_58017, Value(0.27)), b_58018})}), bark2_58025, Value(near13_58024)}; invoke(t127030, NM(211), SITE(85696), t127031, uint32_t(3)); }); });
if (less(get(P14_58016, NM(200), SITE(85697)), Value(9.0), 1)) {
(void)({ const Value t127032 = P14_58016; ({ const Value t127033[] = {({ const Value t127034 = global(NM(136), SITE(85698)); ({ const Value t127035[] = {made(SHAPE(10), {Value(double(i32((num(h4_58019) * 2.2)) | i32(0.0)))}), Value(function(w9254, "", 2, {h4_58019, a2_58017, Value(lean5_58021), b_58018}, 2))}; invoke(t127034, NM(80), SITE(85699), t127035, uint32_t(2)); }); }), ({ const Value t127036 = get(P14_58016, NM(970), SITE(85700)); ({ const Value t127037[] = {G.BLACK2_277, Value(0.28)}; invoke(t127036, NM(198), SITE(85701), t127037, uint32_t(2)); }); }), Value(0.8)}; invoke(t127032, NM(213), SITE(85702), t127033, uint32_t(3)); }); });
}

{ double e_58043 = 0.0;
for (; (e_58043 < 8.0); (e_58043 = (e_58043 + 1.0))) {
(void)({ double t127042 = ((-0.2) + ((1.4 * ({ double t127040 = e_58043; (t127040 + (0.5 * num(({ const Value t127039[] = {n3_58020, Value(e_58043), Value(3.0)}; call(G.hash_29, undefined, t127039, uint32_t(3)); })))); })) / 7.5)); double t127043 = (1.7 + (0.35 * num(({ const Value t127041[] = {n3_58020, Value(e_58043)}; call(G.hash_29, undefined, t127041, uint32_t(2)); })))); f9255(t127042, t127043, listed({Value(58.0), Value(84.0), Value(50.0)}), X_58022, Y_58023, P14_58016); });
} }
(void)({ const Value t127044 = P14_58016; ({ const Value t127045[] = {listed({listed({Value((num(X_58022) - 0.18)), Value((num(Y_58023) - 1.05))}), listed({Value((num(X_58022) - 0.42)), Value((num(Y_58023) - 0.3))}), listed({Value((num(X_58022) - 0.3)), add(Y_58023, Value(0.12))}), listed({add(X_58022, Value(0.3)), add(Y_58023, Value(0.12))}), listed({add(X_58022, Value(0.42)), Value((num(Y_58023) - 0.3))}), listed({add(X_58022, Value(0.18)), Value((num(Y_58023) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_58024)}; invoke(t127044, NM(211), SITE(85703), t127045, uint32_t(3)); }); });
{ double e_58044 = 0.0;
for (; (e_58044 < 9.0); (e_58044 = (e_58044 + 1.0))) {
(void)({ double t127050 = ((-0.12) + ((1.24 * ({ double t127048 = e_58044; (t127048 + (0.5 * num(({ const Value t127047[] = {n3_58020, Value(e_58044), Value(4.0)}; call(G.hash_29, undefined, t127047, uint32_t(3)); })))); })) / 8.5)); double t127051 = (1.9 + (0.4 * num(({ const Value t127049[] = {n3_58020, Value(e_58044), Value(1.0)}; call(G.hash_29, undefined, t127049, uint32_t(3)); })))); f9255(t127050, t127051, listed({Value(78.0), Value(108.0), Value(62.0)}), X_58022, Y_58023, P14_58016); });
} }
return undefined;
}
// function 57912
Value w9438(const Call& c) { (void)c;     Value e_59032 = c[0]; 
return Value(less(get(e_59032, NM(307), SITE(87268)), Value(0.5), 1));
}
// heap2 57956
Value w9448(const Call& c) { (void)c;     Value P14_59058 = c[0]; Value a2_59059 = c[1]; Value b_59060 = c[2]; Value n3_59061 = c[3]; Value r_59062 = c[4]; Value cols_59063 = c[5]; 
{ double e_59064 = 0.0;
for (; less(Value(e_59064), n3_59061, 0); (e_59064 = (e_59064 + 1.0))) {
(void)({ const Value t129602 = P14_59058; ({ const Value t129603[] = {({ Value t129604 = add(a2_59059, Value(((Jmod(e_59064, 5.0) * num(r_59062)) * 1.9))); add(t129604, Value(((double(i32((e_59064 / 5.0)) | i32(0.0)) * num(r_59062)) * 0.9))); }), add(b_59060, Value(((double(i32((e_59064 / 5.0)) | i32(0.0)) * num(r_59062)) * 1.6))), r_59062, element(cols_59063, ({ double t129605 = e_59064; Jmod(t129605, num(lengthOf(cols_59063, SITE(87296)))); })), Value(false)}; invoke(t129602, NM(215), SITE(87297), t129603, uint32_t(5)); }); });
} }
return undefined;
}
// disc 58883
Value w9538(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59437 = c.fn->held_()[0]; const Value X_59438 = c.fn->held_()[1]; const Value Y_59439 = c.fn->held_()[2]; const Value m3_59434 = c.fn->held_()[3]; const Value ink_59435 = c.fn->held_()[4]; const Value x_59432 = c.fn->held_()[5]; const Value dir_59436 = c.fn->held_()[6]; const Value y_59433 = c.fn->held_()[7];  Value a2_59458 = c[0]; Value b_59459 = c[1]; Value r_59460 = c[2]; Value f3_59461 = c[3]; Value s2_59462 = c[4]; 
(void)({ const Value t130497 = c2_59437; invoke(t130497, NM(141), SITE(87826), nullptr, uint32_t(0)); });
(void)({ const Value t130498 = c2_59437; ({ const Value t130499[] = {f9533(a2_59458, x_59432, m3_59434, dir_59436), Value(f9534(b_59459, y_59433, m3_59434)), Value((num(r_59460) * num(m3_59434))), Value(0.0), Value(G.TAU33_1723)}; invoke(t130498, NM(158), SITE(87827), t130499, uint32_t(5)); }); });
if (truthy(f3_59461)) {
{
(void)({ const Value t130500 = f3_59461; set(c2_59437, NM(49), t130500, SITE(87828)); t130500; });
(void)({ const Value t130501 = c2_59437; invoke(t130501, NM(143), SITE(87829), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_59462)) {
{
(void)({ const Value t130502 = ink_59435; set(c2_59437, NM(140), t130502, SITE(87830)); t130502; });
(void)({ const Value t130503 = c2_59437; invoke(t130503, NM(145), SITE(87831), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rig 59066
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value name_59616 = c[0]; Value high4_59617 = c[1]; Value box10_59618 = c[2]; Value ribs3_59619 = c[3]; 
(void)({ Value t130735 = G.RIG_1754; ({ const Value t130734 = listed({({ const Value t130732[] = {box10_59618}; call(G.P24_1727, undefined, t130732, uint32_t(1)); }), ({ const Value t130733[] = {ribs3_59619}; call(G.P24_1727, undefined, t130733, uint32_t(1)); })}); put(t130735, name_59616, t130734); t130734; }); });
(void)({ Value t130736 = made(SHAPE(1561), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7123), TX(7124), TX(7125), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1751, TX(7126)}); f2321(name_59616, t130736, made(SHAPE(1562), {Value(3.4), Value((-12.3)), high4_59617, TX(7127), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 60000
Value w9617(const Call& c) { (void)c;   const Value K_59937 = c.fn->held_()[0]; const Value i_59938 = c.fn->held_()[1];  Value X_59946 = c[0]; 
return ({ const Value t132019 = get(K_59937, NM(63), SITE(88714)); ({ const Value t132020[] = {X_59946, Value((num(get(i_59938, NM(88), SITE(88715))) - 2.0))}; invoke(t132019, NM(6), SITE(88716), t132020, uint32_t(2)); }); });
}
// function 60420
Value w9675(const Call& c) { (void)c;   const Value k_60280 = c.fn->held_()[0];  Value q2_60286 = c[0]; 
return Value(equal(q2_60286, k_60280));
}
// sierra 60625
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60326 = c[0]; Value X_60327 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t133080[] = {sd_60326, Value(1428.0), Value((num(X_60327) / 3200.0))}; call(G.noise_30, undefined, t133080, uint32_t(3)); })))));
}
// warm7 61483
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value e_60625 = c[0]; 
return ({ const Value t133471 = ({ const Value t133470[] = {e_60625}; call(G.dry_1842, undefined, t133470, uint32_t(1)); }); !truthy(t133471) ? t133471 : Value(less(get(get(e_60625, NM(102), SITE(89663)), NM(84), SITE(89664)), Value(14.0), 1)); });
}
// function 62046
Value w9796(const Call& c) { (void)c;   const Value K_60701 = c.fn->held_()[0]; const Value k_60702 = c.fn->held_()[1];  Value X_60703 = c[0]; 
return ({ const Value t133578 = get(K_60701, NM(101), SITE(89706)); ({ const Value t133579[] = {X_60703, Value(function(w9797, "", 1, {k_60702}, 2))}; invoke(t133578, NM(274), SITE(89707), t133579, uint32_t(2)); }); });
}
// flyfisher 64652
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62173 = c[0]; Value q2_62174 = c[1]; Value T4_62175 = c[2]; 
Value P14_62176 = f92(K_62173, T4_62175, undefined); double u_62177 = std::sin((num(get(K_62173, NM(105), SITE(92069))) * 1.6)); Value l_62178 = Value(array());
(void)({ const Value t137394[] = {K_62173, P14_62176, Value((-7.0)), Value(7.0), get(q2_62174, NM(92), SITE(92070))}; call(G.creek_1909, undefined, t137394, uint32_t(5)); });
(void)({ const Value t137395[] = {K_62173, q2_62174, Value(0.0), made(SHAPE(1609), {TX(616), Value(1.0), Value(2.0), TX(298), TX(7560)})}; call(G.one4_1906, undefined, t137395, uint32_t(4)); });
(void)({ const Value t137396 = P14_62176; ({ const Value t137397[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_62177))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t137396, NM(213), SITE(92071), t137397, uint32_t(3)); }); });
{ double e_62179 = 0.0;
for (; (e_62179 <= 10.0); (e_62179 = (e_62179 + 1.0))) {
(void)({ const Value t137399 = l_62178; ({ const Value t137400[] = {listed({Value(((1.0 + (0.5 * u_62177)) + ((e_62179 * 0.55) * ((u_62177 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t137401 = (3.4 + ((0.7 * std::sin((e_62179 * 0.5))) * u_62177)); (t137401 - (e_62179 * 0.02)); }))})}; invoke(t137399, NM(5), SITE(92072), t137400, uint32_t(1)); }); });
} }
(void)({ const Value t137402 = P14_62176; ({ const Value t137403[] = {listed({l_62178}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t137402, NM(213), SITE(92073), t137403, uint32_t(3)); }); });
return undefined;
}
// weatherballoon 64791
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value K_62252 = c[0]; Value q2_62253 = c[1]; Value T4_62254 = c[2]; 
Value P14_62255 = f92(K_62252, T4_62254, undefined); double u_62256 = Jmod((num(get(K_62252, NM(105), SITE(92160))) * 0.03), 1.0); double b_62257 = (3.0 + (60.0 * Jpow(num(({ const Value t137575[] = {Value(u_62256), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t137575, uint32_t(3)); })), 1.4))); double a2_62258 = (16.0 * num(({ const Value t137576[] = {Value(u_62256), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t137576, uint32_t(3)); }))); double r_62259 = 1.1;
if ((u_62256 < 0.97)) {
{
(void)({ const Value t137577 = P14_62255; ({ const Value t137578[] = {Value(a2_62258), Value((b_62257 + r_62259)), Value(r_62259), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t137577, NM(215), SITE(92161), t137578, uint32_t(4)); }); });
(void)({ const Value t137579 = P14_62255; ({ const Value t137580[] = {listed({listed({listed({Value(a2_62258), Value(b_62257)}), listed({Value((a2_62258 - 0.2)), Value((b_62257 - 2.2))})})}), get(P14_62255, NM(205), SITE(92162)), Value(0.7)}; invoke(t137579, NM(213), SITE(92163), t137580, uint32_t(3)); }); });
(void)({ const Value t137581 = P14_62255; ({ const Value t137582[] = {Value((a2_62258 - 0.4)), Value((b_62257 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t137581, NM(212), SITE(92164), t137582, uint32_t(5)); }); });
}
}
(void)({ const Value t137583[] = {K_62252, q2_62253, Value((-5.0)), TX(1275), Value(5.4), TX(7488)}; call(G.lying2_1911, undefined, t137583, uint32_t(6)); });
(void)({ const Value t137584[] = {K_62252, q2_62253, Value((-1.4)), made(SHAPE(1246), {Value(1.0), ((u_62256 < 0.25) ? TX(950) : TX(51))})}; call(G.one4_1906, undefined, t137584, uint32_t(4)); });
(void)({ const Value t137585[] = {K_62252, q2_62253, Value(1.4), made(SHAPE(1246), {Value((-1.0)), TX(49)}), Value(1.0)}; call(G.one4_1906, undefined, t137585, uint32_t(5)); });
return undefined;
}
// meerkats 67164
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value K_63511 = c[0]; Value q2_63512 = c[1]; Value T4_63513 = c[2]; 
Value P14_63514 = ({ const Value t140184[] = {K_63511, q2_63512, T4_63513}; call(G.straight2_1999, undefined, t140184, uint32_t(3)); }); Value n3_63515 = ({ const Value t140185[] = {T4_63513, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2000, undefined, t140185, uint32_t(4)); });
(void)({ const Value t140186 = P14_63514; ({ const Value t140187[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t140188 = T4_63513; ({ const Value t140189[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t140188, NM(143), SITE(93635), t140189, uint32_t(1)); }); })}; invoke(t140186, NM(211), SITE(93636), t140187, uint32_t(2)); }); });
{ double j_63516 = 0.0;
for (; less(Value(j_63516), n3_63515, 0); (j_63516 = (j_63516 + 1.0))) {
(void)({ const Value t140191 = K_63511; ({ const Value t140192[] = {TX(875), Value(({ double t140196 = ({ double t140193 = (num(get(q2_63512, NM(64), SITE(93637))) - 1.2); (t140193 + ((j_63516 * 2.6) / num(n3_63515))); }); (t140196 + (0.2 * num(({ const Value t140194 = T4_63513; ({ const Value t140195[] = {Value((20.0 + j_63516))}; invoke(t140194, NM(108), SITE(93638), t140195, uint32_t(1)); }); })))); })), get(q2_63512, NM(88), SITE(93639)), made(SHAPE(1679), {Value(((std::sin(({ double t140197 = (num(get(K_63511, NM(105), SITE(93640))) * 0.7); (t140197 + (j_63516 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t140198 = P14_63514; ({ const Value t140199[] = {Value((0.12 + (0.1 * double(i32(j_63516) & i32(1.0)))))}; invoke(t140198, NM(207), SITE(93641), t140199, uint32_t(1)); }); }), Value(1.15)})}; invoke(t140191, NM(928), SITE(93642), t140192, uint32_t(4)); }); });
} }
return undefined;
}
// function 67192
Value w10325(const Call& c) { (void)c;   const Value c2_63537 = c.fn->held_()[0];  const Value t140262 = listOf(c[0]); Value x_63546 = element(t140262, 0.0); Value y_63547 = element(t140262, 1.0); Value j_63548 = c[1]; 
return ({ const Value t140263 = c2_63537; const Value t140264 = element(t140263, (truthy(j_63548) ? TX(89) : TX(90))); ({ const Value t140265[] = {x_63546, y_63547}; call(t140264, t140263, t140265, uint32_t(2)); }); });
}
// area 69548
Value w10580(const Call& c) { (void)c;   const Value c2_64717 = c.fn->held_()[0]; const Value X_64718 = c.fn->held_()[1]; const Value Y_64719 = c.fn->held_()[2]; const Value ink_64715 = c.fn->held_()[3]; const Value x_64712 = c.fn->held_()[4]; const Value m3_64714 = c.fn->held_()[5]; const Value dir_64716 = c.fn->held_()[6]; const Value y_64713 = c.fn->held_()[7];  Value l_64722 = c[0]; Value f3_64723 = c[1]; Value t143948 = c[2]; if (t143948.undef()) t143948 = Value(true); Value s2_64724 = t143948; 
(void)({ const Value t143949 = c2_64717; invoke(t143949, NM(141), SITE(96087), nullptr, uint32_t(0)); });
{ double i_64725 = 0.0;
for (; ({ double t143951 = i_64725; less(Value(t143951), lengthOf(l_64722, SITE(96088)), 0); }); (i_64725 = (i_64725 + 1.0))) {
(void)({ const Value t143952 = c2_64717; const Value t143953 = element(t143952, (truthy(i_64725) ? TX(89) : TX(90))); ({ const Value t143954[] = {f10578(element(element(l_64722, i_64725), 0.0), x_64712, m3_64714, dir_64716), Value(f10579(element(element(l_64722, i_64725), 1.0), y_64713, m3_64714))}; call(t143953, t143952, t143954, uint32_t(2)); }); });
} }
(void)({ const Value t143955 = c2_64717; invoke(t143955, NM(146), SITE(96089), nullptr, uint32_t(0)); });
if (truthy(f3_64723)) {
{
(void)({ const Value t143956 = f3_64723; set(c2_64717, NM(49), t143956, SITE(96090)); t143956; });
(void)({ const Value t143957 = c2_64717; invoke(t143957, NM(143), SITE(96091), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_64724)) {
{
(void)({ const Value t143958 = ink_64715; set(c2_64717, NM(140), t143958, SITE(96092)); t143958; });
(void)({ const Value t143959 = c2_64717; invoke(t143959, NM(145), SITE(96093), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// buddha 70732
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65165 = c[0]; Value i_65166 = c[1]; Value T4_65167 = c[2]; 
const Value t144911 = T4_65167; needObject(t144911); Value r_65168 = get(t144911, NM(108), SITE(96647)); double m3_65169 = (num(get(T4_65167, NM(200), SITE(96648))) * 1.5); Value P14_65170 = ({ const Value t144912[] = {K_65165, get(T4_65167, NM(90), SITE(96649)), add(get(T4_65167, NM(33), SITE(96650)), Value(2.0)), Value(m3_65169), get(T4_65167, NM(204), SITE(96651))}; call(G.pen5_2079, undefined, t144912, uint32_t(5)); }); Value q2_65171 = ({ const Value t144913 = T4_65167; ({ const Value t144914[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t144913, NM(206), SITE(96652), t144914, uint32_t(1)); }); }); const Value t144915 = K_65165; needObject(t144915); Value c2_65172 = get(t144915, NM(110), SITE(96653));
(void)({ const double t144916 = 0.9; set(c2_65172, NM(144), Value(t144916), SITE(96654)); t144916; });
(void)({ const Value t144917 = P14_65170; ({ const Value t144918[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t144919 = T4_65167; ({ const Value t144920[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t144919, NM(206), SITE(96655), t144920, uint32_t(1)); }); })}; invoke(t144917, NM(212), SITE(96656), t144918, uint32_t(5)); }); });
(void)({ const Value t144921 = P14_65170; ({ const Value t144922[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_65171}; invoke(t144921, NM(461), SITE(96657), t144922, uint32_t(2)); }); });
{
Value curls_65173 = ({ const Value t144923 = T4_65167; ({ const Value t144924[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t144923, NM(206), SITE(96658), t144924, uint32_t(1)); }); }); Value dk_65174 = ({ const Value t144925 = K_65165; ({ const Value t144926[] = {G.BLACK11_2071, Value(0.34)}; invoke(t144925, NM(198), SITE(96659), t144926, uint32_t(2)); }); });
(void)({ const Value t144927 = P14_65170; ({ const Value t144928[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_65173}; invoke(t144927, NM(461), SITE(96660), t144928, uint32_t(2)); }); });
for (Walk t144929(listed({Value((-1.0)), Value(1.0)})); t144929.next();) { Value d_65175 = t144929.now();
{
(void)({ const Value t144930 = P14_65170; ({ const Value t144931[] = {listed({listed({Value((num(d_65175) * 2.6)), Value(23.9)}), listed({Value((num(d_65175) * 3.2)), Value(23.4), Value((num(d_65175) * 2.95)), Value(21.2)}), listed({Value((num(d_65175) * 2.6)), Value(20.6), Value((num(d_65175) * 2.45)), Value(21.6)})}), q2_65171}; invoke(t144930, NM(461), SITE(96661), t144931, uint32_t(2)); }); });
if ((m3_65169 > 1.2)) {
(void)({ const Value t144932 = P14_65170; ({ const Value t144933[] = {listed({listed({Value((num(d_65175) * 0.55)), Value(23.1)}), listed({Value((num(d_65175) * 1.15)), Value(22.7), Value((num(d_65175) * 1.8)), Value(23.2)})}), null, dk_65174}; invoke(t144932, NM(461), SITE(96662), t144933, uint32_t(3)); }); });
}
if ((m3_65169 > 1.2)) {
(void)({ const Value t144934 = P14_65170; ({ const Value t144935[] = {listed({listed({Value((num(d_65175) * 0.4)), Value(23.8)}), listed({Value((num(d_65175) * 1.1)), Value(24.4), Value((num(d_65175) * 1.95)), Value(23.8)})}), null, dk_65174}; invoke(t144934, NM(461), SITE(96663), t144935, uint32_t(3)); }); });
}
}
}
if ((m3_65169 > 1.2)) {
{
(void)({ const Value t144936 = P14_65170; ({ const Value t144937[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_65174}; invoke(t144936, NM(461), SITE(96664), t144937, uint32_t(3)); }); });
(void)({ const Value t144938 = P14_65170; ({ const Value t144939[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_65174, Value(0.8)}; invoke(t144938, NM(213), SITE(96665), t144939, uint32_t(3)); }); });
}
}
}
if ((m3_65169 > 0.7)) {
(void)({ const Value t144940 = P14_65170; ({ const Value t144941[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t144942 = K_65165; ({ const Value t144943[] = {G.BLACK11_2071, Value(0.28)}; invoke(t144942, NM(198), SITE(96666), t144943, uint32_t(2)); }); }), Value(0.8)}; invoke(t144940, NM(213), SITE(96667), t144941, uint32_t(3)); }); });
}
if (less(get(get(K_65165, NM(154), SITE(96668)), NM(189), SITE(96669)), Value(0.01), 1)) {
{
(void)({ const Value t144944[] = {K_65165, ({ const Value t144945 = P14_65170; ({ const Value t144946[] = {Value(0.0)}; invoke(t144945, NM(90), SITE(96670), t144946, uint32_t(1)); }); }), ({ const Value t144947 = P14_65170; ({ const Value t144948[] = {Value(15.0)}; invoke(t144947, NM(207), SITE(96671), t144948, uint32_t(1)); }); }), Value((20.0 * m3_65169)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_65165, NM(154), SITE(96672)), NM(189), SITE(96673)))))}; call(G.glow2_2080, undefined, t144944, uint32_t(6)); });
(void)({ const Value t144951 = ({ const Value t144949 = K_65165; ({ const Value t144950[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_65165, NM(154), SITE(96674)), NM(189), SITE(96675)))))}; invoke(t144949, NM(198), SITE(96676), t144950, uint32_t(2)); }); }); set(c2_65172, NM(49), t144951, SITE(96677)); t144951; });
(void)({ const Value t144952 = c2_65172; ({ const Value t144953[] = {({ const Value t144954 = P14_65170; ({ const Value t144955[] = {Value((-6.0))}; invoke(t144954, NM(90), SITE(96678), t144955, uint32_t(1)); }); }), ({ const Value t144956 = P14_65170; ({ const Value t144957[] = {Value(26.0)}; invoke(t144956, NM(207), SITE(96679), t144957, uint32_t(1)); }); }), Value((12.0 * m3_65169)), Value((22.0 * m3_65169))}; invoke(t144952, NM(243), SITE(96680), t144953, uint32_t(4)); }); });
}
}
(void)({ r_65168; undefined; });
return undefined;
}
// islandferry 72955
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_66210 = c[0]; Value i_66211 = c[1]; Value T4_66212 = c[2]; 
const Value t148015 = T4_66212; needObject(t148015); Value r_66213 = get(t148015, NM(108), SITE(98702)); const Value t148019 = listOf(({ const Value t148016[] = {({ Value t148018 = get(K_66210, NM(105), SITE(98703)); add(t148018, Value((400.0 * num(({ const Value t148017[] = {Value(2.0)}; call(r_66213, undefined, t148017, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1875, undefined, t148016, uint32_t(4)); })); Value u_66214 = element(t148019, 0.0); Value off3_66215 = element(t148019, 1.0); Value h4_66216 = element(t148019, 2.0); Value z_66217 = add(get(i_66211, NM(88), SITE(98704)), off3_66215); double m3_66218 = ({ Value t148020 = get(K_66210, NM(166), SITE(98705)); (num(t148020) / num(add(z_66217, get(K_66210, NM(257), SITE(98706))))); }); Value x_66219 = ({ const Value t148021 = K_66210; ({ const Value t148022[] = {add(get(i_66211, NM(64), SITE(98707)), u_66214), z_66217}; invoke(t148021, NM(268), SITE(98708), t148022, uint32_t(2)); }); }); Value y_66220 = ({ const Value t148023 = K_66210; ({ const Value t148024[] = {Value(0.0), z_66217}; invoke(t148023, NM(269), SITE(98709), t148024, uint32_t(2)); }); }); Value P14_66221 = ({ const Value t148025[] = {K_66210, x_66219, y_66220, Value(m3_66218), get(T4_66212, NM(204), SITE(98710)), ({ const Value t148026[] = {h4_66216, Value(0.28)}; call(G.broad_1876, undefined, t148026, uint32_t(2)); })}; call(G.pen5_2079, undefined, t148025, uint32_t(6)); }); const Value t148027 = K_66210; needObject(t148027); Value c2_66222 = get(t148027, NM(110), SITE(98711)); Value L3_66223 = get(t148027, NM(154), SITE(98712));
if ((less(x_66219, Value((num(get(get(K_66210, NM(212), SITE(98713)), NM(0), SITE(98714))) - (30.0 * m3_66218))), 0) || less(x_66219, add(get(K_66210, NM(272), SITE(98715)), Value((30.0 * m3_66218))), 1))) {
return undefined;
}
(void)({ const Value t148028 = c2_66222; invoke(t148028, NM(54), SITE(98716), nullptr, uint32_t(0)); });
(void)({ const double t148029 = 0.9; set(c2_66222, NM(144), Value(t148029), SITE(98717)); t148029; });
(void)({ const Value t148030[] = {K_66210, x_66219, y_66220, Value((34.0 * m3_66218)), Value((2.6 * m3_66218)), Value(0.24)}; call(G.mirrorOf_2126, undefined, t148030, uint32_t(6)); });
(void)({ const Value t148031 = P14_66221; ({ const Value t148032[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t148033 = T4_66212; ({ const Value t148034[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t148033, NM(206), SITE(98718), t148034, uint32_t(1)); }); })}; invoke(t148031, NM(461), SITE(98719), t148032, uint32_t(2)); }); });
(void)({ const Value t148035 = P14_66221; ({ const Value t148036[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t148037 = T4_66212; ({ const Value t148038[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t148037, NM(206), SITE(98720), t148038, uint32_t(1)); }); })}; invoke(t148035, NM(212), SITE(98721), t148036, uint32_t(5)); }); });
(void)({ const Value t148039 = P14_66221; ({ const Value t148040[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t148041 = T4_66212; ({ const Value t148042[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t148041, NM(206), SITE(98722), t148042, uint32_t(1)); }); })}; invoke(t148039, NM(212), SITE(98723), t148040, uint32_t(5)); }); });
(void)({ const Value t148043 = P14_66221; ({ const Value t148044[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t148045 = T4_66212; ({ const Value t148046[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t148045, NM(206), SITE(98724), t148046, uint32_t(1)); }); })}; invoke(t148043, NM(211), SITE(98725), t148044, uint32_t(2)); }); });
(void)({ const Value t148047 = P14_66221; ({ const Value t148048[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t148049 = T4_66212; ({ const Value t148050[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t148049, NM(206), SITE(98726), t148050, uint32_t(1)); }); })}; invoke(t148047, NM(212), SITE(98727), t148048, uint32_t(5)); }); });
{ double e_66224 = 0.0;
for (; (e_66224 < 10.0); (e_66224 = (e_66224 + 1.0))) {
{
(void)({ const Value t148052 = P14_66221; ({ const Value t148053[] = {Value(((-14.0) + (e_66224 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t148054[] = {K_66210, ({ const Value t148055[] = {Value((20.0 + e_66224))}; call(r_66213, undefined, t148055, uint32_t(1)); })}; call(G.pane3_2078, undefined, t148054, uint32_t(2)); }), Value(false)}; invoke(t148052, NM(212), SITE(98728), t148053, uint32_t(6)); }); });
if ((e_66224 < 8.0)) {
(void)({ const Value t148056 = P14_66221; ({ const Value t148057[] = {Value(((-12.4) + (e_66224 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t148058[] = {K_66210, ({ const Value t148059[] = {Value((30.0 + e_66224))}; call(r_66213, undefined, t148059, uint32_t(1)); })}; call(G.pane3_2078, undefined, t148058, uint32_t(2)); }), Value(false)}; invoke(t148056, NM(212), SITE(98729), t148057, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t148060 = P14_66221; ({ const Value t148061[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t148062 = T4_66212; ({ const Value t148063[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t148062, NM(206), SITE(98730), t148063, uint32_t(1)); }); })}; invoke(t148060, NM(212), SITE(98731), t148061, uint32_t(5)); }); });
(void)({ const Value t148064 = P14_66221; ({ const Value t148065[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_66212, NM(204), SITE(98732)), Value(0.9)}; invoke(t148064, NM(213), SITE(98733), t148065, uint32_t(3)); }); });
{ double e_66225 = 0.0;
for (; (e_66225 < 4.0); (e_66225 = (e_66225 + 1.0))) {
{
Value v_66226 = ({ Value t148067 = get(K_66210, NM(105), SITE(98734)); f47(t148067, 0.16, e_66225, Value(4.0), undefined); });
(void)({ Value t148074 = ({ const Value t148068 = P14_66221; ({ const Value t148069[] = {Value(((-7.0) - (num(v_66226) * 9.0)))}; invoke(t148068, NM(90), SITE(98735), t148069, uint32_t(1)); }); }); Value t148075 = ({ const Value t148070 = P14_66221; ({ const Value t148071[] = {Value((10.6 + (num(v_66226) * 3.0)))}; invoke(t148070, NM(207), SITE(98736), t148071, uint32_t(1)); }); }); double t148076 = ((0.5 + (1.8 * num(v_66226))) * m3_66218); Value t148077 = ({ const Value t148072 = K_66210; ({ const Value t148073[] = {get(L3_66223, NM(246), SITE(98737)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t148072, NM(199), SITE(98738), t148073, uint32_t(3)); }); }); double t148078 = (0.4 * (1.0 - num(v_66226))); f55(c2_66222, t148074, t148075, t148076, t148077, Value(t148078), Value(e_66225)); });
}
} }
(void)({ const Value t148079 = P14_66221; ({ const Value t148080[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t148081 = K_66210; ({ const Value t148082[] = {({ const Value t148083 = K_66210; ({ const Value t148084[] = {get(L3_66223, NM(204), SITE(98739)), G.WHITE13_2145, Value((0.4 * num(get(L3_66223, NM(231), SITE(98740)))))}; invoke(t148083, NM(199), SITE(98741), t148084, uint32_t(3)); }); }), Value(0.5)}; invoke(t148081, NM(198), SITE(98742), t148082, uint32_t(2)); }); }), Value(1.0)}; invoke(t148079, NM(213), SITE(98743), t148080, uint32_t(3)); }); });
if (less(get(L3_66223, NM(189), SITE(98744)), Value(0.01), 1)) {
{
(void)({ const Value t148085[] = {K_66210, P14_66221, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_2146, Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t148085, uint32_t(6)); });
}
}
(void)({ const Value t148086 = c2_66222; invoke(t148086, NM(61), SITE(98745), nullptr, uint32_t(0)); });
return undefined;
}
// hallgate 73011
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value K_66248 = c[0]; Value i_66249 = c[1]; Value T4_66250 = c[2]; 
Value P14_66251 = ({ const Value t148161[] = {K_66248, i_66249, T4_66250}; call(G.PT_2151, undefined, t148161, uint32_t(3)); }); const Value t148162 = T4_66250; needObject(t148162); Value r_66252 = get(t148162, NM(108), SITE(98790)); Value wall4_66253 = ({ const Value t148163 = T4_66250; ({ const Value t148164[] = {({ Value t148166 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t148166, double(i32((num(({ const Value t148165[] = {Value(1.0)}; call(r_66252, undefined, t148165, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t148163, NM(206), SITE(98791), t148164, uint32_t(1)); }); }); Value green4_66254 = ({ const Value t148167 = T4_66250; ({ const Value t148168[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t148167, NM(206), SITE(98792), t148168, uint32_t(1)); }); }); Value pale2_66255 = ({ const Value t148169 = T4_66250; ({ const Value t148170[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t148169, NM(206), SITE(98793), t148170, uint32_t(1)); }); }); Value dk_66256 = ({ const Value t148171 = K_66248; ({ const Value t148172[] = {({ const Value t148173 = K_66248; ({ const Value t148174[] = {({ const Value t148175 = get(K_66248, NM(154), SITE(98794)); ({ const Value t148176[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t148175, NM(237), SITE(98795), t148176, uint32_t(1)); }); }), G.WARM12_2146, Value((0.5 * num(get(get(K_66248, NM(154), SITE(98796)), NM(189), SITE(98797)))))}; invoke(t148173, NM(199), SITE(98798), t148174, uint32_t(3)); }); })}; invoke(t148171, NM(198), SITE(98799), t148172, uint32_t(1)); }); });
(void)({ const Value t148177 = P14_66251; ({ const Value t148178[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t148179 = T4_66250; ({ const Value t148180[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t148179, NM(206), SITE(98800), t148180, uint32_t(1)); }); })}; invoke(t148177, NM(212), SITE(98801), t148178, uint32_t(5)); }); });
(void)({ const Value t148181 = P14_66251; ({ const Value t148182[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_66253}; invoke(t148181, NM(212), SITE(98802), t148182, uint32_t(5)); }); });
(void)({ const Value t148183 = P14_66251; ({ const Value t148184[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_66253}; invoke(t148183, NM(212), SITE(98803), t148184, uint32_t(5)); }); });
for (Walk t148185(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t148185.next();) { const Value t148186 = listOf(t148185.now()); Value a2_66258 = element(t148186, 0.0); Value w_66259 = element(t148186, 1.0); Value h4_66260 = element(t148186, 2.0);
{
(void)({ const Value t148187 = P14_66251; ({ const Value t148188[] = {listed({listed({Value((num(a2_66258) - num(w_66259))), Value(0.5)}), listed({Value((num(a2_66258) - num(w_66259))), Value((num(h4_66260) - 0.8))}), listed({Value((num(a2_66258) - num(w_66259))), h4_66260, a2_66258, add(h4_66260, Value(0.1))}), listed({add(a2_66258, w_66259), h4_66260, add(a2_66258, w_66259), Value((num(h4_66260) - 0.8))}), listed({add(a2_66258, w_66259), Value(0.5)})}), dk_66256}; invoke(t148187, NM(461), SITE(98804), t148188, uint32_t(2)); }); });
(void)({ const Value t148189 = P14_66251; ({ const Value t148190[] = {listed({listed({Value(((num(a2_66258) - num(w_66259)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_66258) - num(w_66259)) - 0.3)), Value((num(h4_66260) - 0.7))}), listed({Value(((num(a2_66258) - num(w_66259)) - 0.2)), add(h4_66260, Value(0.5)), a2_66258, add(h4_66260, Value(0.6))}), listed({add(add(a2_66258, w_66259), Value(0.2)), add(h4_66260, Value(0.5)), add(add(a2_66258, w_66259), Value(0.3)), Value((num(h4_66260) - 0.7))}), listed({add(add(a2_66258, w_66259), Value(0.3)), Value(0.5)})}), null, pale2_66255}; invoke(t148189, NM(461), SITE(98805), t148190, uint32_t(3)); }); });
}
}

(void)f10781((-7.6), 4.6, 5.3, 1.5, P14_66251, green4_66254, T4_66250);
(void)f10781(7.6, 4.6, 5.3, 1.5, P14_66251, green4_66254, T4_66250);
(void)f10781(0.0, 6.2, 7.5, 2.0, P14_66251, green4_66254, T4_66250);
(void)({ const Value t148191 = P14_66251; ({ const Value t148192[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t148193 = T4_66250; ({ const Value t148194[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t148193, NM(206), SITE(98806), t148194, uint32_t(1)); }); })}; invoke(t148191, NM(212), SITE(98807), t148192, uint32_t(5)); }); });
(void)({ const Value t148195 = P14_66251; ({ const Value t148196[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t148197 = T4_66250; ({ const Value t148198[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t148197, NM(206), SITE(98808), t148198, uint32_t(1)); }); }), Value(false)}; invoke(t148195, NM(212), SITE(98809), t148196, uint32_t(6)); }); });
for (Walk t148199(listed({Value((-3.4)), Value(3.4)})); t148199.next();) { Value a2_66266 = t148199.now();
(void)({ const Value t148200[] = {K_66248, P14_66251, a2_66266, Value(3.6), get(G.NEON3_2074, NM(1080), SITE(98810)), Value(0.5)}; call(G.silk_2169, undefined, t148200, uint32_t(6)); });
}
for (Walk t148201(listed({Value((-1.0)), Value(1.0)})); t148201.next();) { Value d_66267 = t148201.now();
{
(void)({ const Value t148202 = P14_66251; ({ const Value t148203[] = {({ const Value t148204[] = {add(get(i_66249, NM(86), SITE(98811)), d_66267), Value((num(d_66267) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2093, undefined, t148204, uint32_t(7)); }), ({ const Value t148205 = T4_66250; ({ const Value t148206[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t148205, NM(206), SITE(98812), t148206, uint32_t(1)); }); })}; invoke(t148202, NM(211), SITE(98813), t148203, uint32_t(2)); }); });
(void)({ const Value t148207 = P14_66251; ({ const Value t148208[] = {listed({listed({listed({Value((num(d_66267) * 14.4)), Value(0.0)}), listed({Value((num(d_66267) * 14.4)), Value(1.4)})})}), ({ const Value t148209 = T4_66250; ({ const Value t148210[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t148209, NM(206), SITE(98814), t148210, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_66250, NM(200), SITE(98815))))))}; invoke(t148207, NM(213), SITE(98816), t148208, uint32_t(3)); }); });
}
}
return undefined;
}
// function 74720
Value w10914(const Call& c) { (void)c;   const Value K_67272 = c.fn->held_()[0]; const Value i_67273 = c.fn->held_()[1];   
{ double e_67283 = 0.0;
for (; (e_67283 < 10.0); (e_67283 = (e_67283 + 1.0))) {
(void)({ double t151073 = ({ double t151069 = ({ double t151067 = (num(get(i_67273, NM(64), SITE(100474))) - 28.0); (t151067 + (e_67283 * 6.0)); }); (t151069 + (1.6 * std::sin(({ double t151068 = (num(get(K_67272, NM(105), SITE(100475))) * 0.13); (t151068 + (e_67283 * 2.0)); })))); }); double t151074 = (num(get(i_67273, NM(88), SITE(100476))) - 1.6); Value t151075 = ({ Value t151070 = get(i_67273, NM(86), SITE(100477)); add(t151070, Value(e_67283)); }); double t151076 = ((std::cos(({ double t151071 = (num(get(K_67272, NM(105), SITE(100478))) * 0.13); (t151071 + (e_67283 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2803(K_67272, Value(t151073), Value(t151074), t151075, Value(t151076), (truthy(Jmod(e_67283, 3.0)) ? Value(({ double t151072 = (num(get(K_67272, NM(105), SITE(100479))) * 2.2); (t151072 + e_67283); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t151077 = K_67272; ({ const Value t151078[] = {TX(7692), add(get(i_67273, NM(64), SITE(100480)), Value(33.0)), Value((num(get(i_67273, NM(88), SITE(100481))) - 1.0)), made(SHAPE(1736), {Value((-1.0)), get(K_67272, NM(105), SITE(100482)), TX(7829)})}; invoke(t151077, NM(928), SITE(100483), t151078, uint32_t(4)); }); });
(void)({ const Value t151079 = K_67272; ({ const Value t151080[] = {TX(7692), add(get(i_67273, NM(64), SITE(100484)), Value(35.6)), Value((num(get(i_67273, NM(88), SITE(100485))) - 0.6)), made(SHAPE(1737), {Value(1.0), add(get(K_67272, NM(105), SITE(100486)), Value(2.0)), TX(7830), Value(0.8)})}; invoke(t151079, NM(928), SITE(100487), t151080, uint32_t(4)); }); });
return undefined;
}
// herders 75120
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_67563 = c[0]; Value q2_67564 = c[1]; Value T4_67565 = c[2]; 
double dir_67566 = (less(({ const Value t151996 = T4_67565; ({ const Value t151997[] = {Value(1.0)}; invoke(t151996, NM(108), SITE(101047), t151997, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t151999 = listOf(({ const Value t151998[] = {K_67563, T4_67565, Value(0.8), Value(36.0)}; call(G.pace2_2215, undefined, t151998, uint32_t(4)); })); Value u_67567 = element(t151999, 0.0); Value a2_67568 = element(t151999, 1.0); double n3_67569 = (5.0 + double(i32((num(({ const Value t152000 = T4_67565; ({ const Value t152001[] = {Value(2.0)}; invoke(t152000, NM(108), SITE(101048), t152001, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t152002[] = {K_67563, a2_67568, Value(function(w10955, "", 0, {Value(n3_67569), K_67563, q2_67564, Value(dir_67566), u_67567}, 2))}; call(G.faded_2216, undefined, t152002, uint32_t(3)); });
return undefined;
}
// by 75340
Value w10981(const Call& c) { (void)c;     Value dry6_67738 = c[0]; Value wet6_67739 = c[1]; Value t152453 = c[2]; if (t152453.undef()) t152453 = Value(1.0); Value most_67740 = t152453; 
return Value(function(w10982, "", 1, {dry6_67738, wet6_67739, most_67740}, 2));
}
// roll2 75347
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67748 = c[0]; Value k_67749 = c[1]; Value X_67750 = c[2]; Value z_67751 = c[3]; 
return Value(({ double t152464 = ({ double t152462 = (num(({ const Value t152460[] = {sd_67748, k_67749, Value((num(X_67750) / ((num(z_67751) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t152460, uint32_t(3)); })) * 0.6); (t152462 + (num(({ const Value t152461[] = {sd_67748, add(k_67749, Value(40.0)), Value((num(X_67750) / ((num(z_67751) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t152461, uint32_t(3)); })) * 0.28)); }); (t152464 + (num(({ const Value t152463[] = {sd_67748, add(k_67749, Value(80.0)), Value((num(X_67750) / ((num(z_67751) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t152463, uint32_t(3)); })) * 0.12)); }));
}
// seaoats 78170
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68412 = c[0]; 
Value m3_68413 = Value(array());
{ double i_68414 = 0.0;
for (; (i_68414 < 9.0); (i_68414 = (i_68414 + 1.0))) {
{
double a2_68415 = ({ double t153720 = ((-0.6) + ((1.2 * i_68414) / 8.0)); (t153720 + (0.1 * (num(({ const Value t153719[] = {s2_68412, Value(i_68414)}; call(G.hash_29, undefined, t153719, uint32_t(2)); })) - 0.5))); }); double L3_68416 = (0.5 + (0.2 * num(({ const Value t153721[] = {s2_68412, Value(i_68414), Value(2.0)}; call(G.hash_29, undefined, t153721, uint32_t(3)); })))); double x_68417 = (std::sin(a2_68415) * L3_68416); double y_68418 = (std::cos(a2_68415) * L3_68416);
(void)({ const Value t153722 = m3_68413; ({ const Value t153723[] = {listed({listed({Value(((a2_68415 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_68417 * 0.55) - 0.006)), Value((y_68418 * 0.7))}), listed({Value((x_68417 * 1.3)), Value((y_68418 * 0.86))}), listed({Value(((x_68417 * 0.55) + 0.01)), Value((y_68418 * 0.68))}), listed({Value(((a2_68415 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t153722, NM(5), SITE(102019), t153723, uint32_t(1)); }); });
if (truthy(Jmod(i_68414, 2.0))) {
{
double h4_68419 = (0.78 + (0.2 * num(({ const Value t153724[] = {s2_68412, Value(i_68414), Value(4.0)}; call(G.hash_29, undefined, t153724, uint32_t(3)); })))); double q2_68420 = (a2_68415 * 0.5);
(void)({ const Value t153725 = m3_68413; ({ const Value t153726[] = {({ const Value t153727[] = {Value((a2_68415 * 0.05)), Value(0.0), Value((q2_68420 * 0.9)), Value(h4_68419), Value(0.004)}; call(G.stick3_2090, undefined, t153727, uint32_t(5)); }), ({ const Value t153728[] = {Value(({ double t153729 = (num(s2_68412) * 3.0); (t153729 + i_68414); })), Value(((q2_68420 * 0.9) + 0.05)), Value((h4_68419 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2093, undefined, t153728, uint32_t(7)); })}; invoke(t153725, NM(5), SITE(102020), t153726, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t153730[] = {m3_68413}; call(G.many3_2089, undefined, t153730, uint32_t(1)); });
}
// soft4 78182
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value f3_68421 = c[0]; 
return ({ const Value t153731 = global(NM(2), SITE(102021)); ({ const Value t153732[] = {({ const Value t153733[] = {Value(5.0), f3_68421}; call(G.set6_2087, undefined, t153733, uint32_t(2)); }), made(SHAPE(841), {Value(true)})}; invoke(t153731, NM(406), SITE(102022), t153732, uint32_t(2)); }); });
}
// grid 80442
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_69629 = c[0]; Value P14_69630 = c[1]; Value a2_69631 = c[2]; Value y_69632 = c[3]; Value w_69633 = c[4]; Value h4_69634 = c[5]; Value n3_69635 = c[6]; Value fl_69636 = c[7]; Value col_69637 = c[8]; Value s2_69638 = c[9]; Value t157504 = c[10]; if (t157504.undef()) t157504 = Value(0.68); Value u_69639 = t157504; Value t157505 = c[11]; if (t157505.undef()) t157505 = Value(0.56); Value v_69640 = t157505; 
Value g_69641 = Value(object()); const Value t157506 = K_69629; needObject(t157506); Value L3_69642 = get(t157506, NM(154), SITE(104400)); Value c2_69643 = get(t157506, NM(110), SITE(104401));
{ double e_69644 = 0.0;
for (; less(Value(e_69644), fl_69636, 0); (e_69644 = (e_69644 + 1.0))) {
{ double k_69645 = 0.0;
for (; less(Value(k_69645), n3_69635, 0); (k_69645 = (k_69645 + 1.0))) {
(void)({ const Value t157513 = ({ const Value t157510 = g_69641; const Value t157511 = Value(std::floor((num(({ const Value t157512[] = {s2_69638, Value(e_69644), Value(k_69645)}; call(G.hash_29, undefined, t157512, uint32_t(3)); })) * 6.0))); Value t157509 = element(t157510, t157511); if (!truthy(t157509)) { t157509 = Value(array()); put(t157510, t157511, t157509); } t157509; }); ({ const Value t157514[] = {listed({add(a2_69631, Value(((({ double t157515 = k_69645; (t157515 + ((1.0 - num(u_69639)) / 2.0)); }) * num(w_69633)) / num(n3_69635)))), add(y_69632, Value((((e_69644 + 0.24) * num(h4_69634)) / num(fl_69636))))})}; invoke(t157513, NM(5), SITE(104402), t157514, uint32_t(1)); }); });
} }
} }
for (Keys t157516(g_69641); t157516.next();) { Value key7_69646 = t157516.now();
{
(void)({ const Value t157517 = c2_69643; invoke(t157517, NM(141), SITE(104403), nullptr, uint32_t(0)); });
for (Walk t157518(element(g_69641, key7_69646)); t157518.next();) { const Value t157519 = listOf(t157518.now()); Value x_69647 = element(t157519, 0.0); Value b_69648 = element(t157519, 1.0);
(void)({ const Value t157520 = c2_69643; ({ const Value t157521[] = {({ const Value t157522 = P14_69630; ({ const Value t157523[] = {x_69647}; invoke(t157522, NM(90), SITE(104404), t157523, uint32_t(1)); }); }), ({ const Value t157524 = P14_69630; ({ const Value t157525[] = {add(b_69648, Value(((num(h4_69634) / num(fl_69636)) * num(v_69640))))}; invoke(t157524, NM(207), SITE(104405), t157525, uint32_t(1)); }); }), Value(({ double t157526 = ((num(w_69633) / num(n3_69635)) * num(u_69639)); (t157526 * num(get(P14_69630, NM(200), SITE(104406)))); })), Value(({ double t157527 = ((num(h4_69634) / num(fl_69636)) * num(v_69640)); (t157527 * num(get(P14_69630, NM(200), SITE(104407)))); }))}; invoke(t157520, NM(235), SITE(104408), t157521, uint32_t(4)); }); });
}
(void)({ const Value t157538 = ({ const Value t157528 = K_69629; ({ const Value t157529[] = {({ const Value t157530 = K_69629; ({ const Value t157531[] = {({ const Value t157532 = K_69629; ({ const Value t157533[] = {({ const Value t157534 = L3_69642; ({ const Value t157535[] = {col_69637}; invoke(t157534, NM(237), SITE(104409), t157535, uint32_t(1)); }); }), get(L3_69642, NM(246), SITE(104410)), Value((0.16 + (0.05 * num(key7_69646))))}; invoke(t157532, NM(199), SITE(104411), t157533, uint32_t(3)); }); }), ((Jmod(num(key7_69646), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2373), Value((0.9 * num(({ const Value t157536 = L3_69642; ({ const Value t157537[] = {Value(((num(key7_69646) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_69646))))}; invoke(t157536, NM(239), SITE(104412), t157537, uint32_t(2)); }); }))))}; invoke(t157530, NM(199), SITE(104413), t157531, uint32_t(3)); }); })}; invoke(t157528, NM(198), SITE(104414), t157529, uint32_t(1)); }); }); set(c2_69643, NM(49), t157538, SITE(104415)); t157538; });
(void)({ const Value t157539 = c2_69643; invoke(t157539, NM(143), SITE(104416), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81735
Value w11450(const Call& c) { (void)c;   const double H6_70224 = num(c.fn->held_()[0]);  Value __70227 = c[0]; Value e_70228 = c[1]; 
return listed({listed({Value((-num(f11449((num(e_70228) * 5.0), H6_70224)))), Value((num(e_70228) * 5.0))}), listed({f11449(((num(e_70228) * 5.0) + 5.0), H6_70224), Value(((num(e_70228) * 5.0) + 5.0))})});
}
// function 82704
Value w11553(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70863 = c.fn->held_()[0];  Value i_70865 = c[0]; Value X_70866 = c[1]; Value m3_70867 = c[2]; 
double b_70868 = std::floor(({ Value t161200 = add(X_70866, Value(18.0)); (num(t161200) / G.BLOCK_2435); })); Value kind3_70869 = ({ const Value t161201[] = {get(get(K_70863, NM(101), SITE(106353)), NM(86), SITE(106354)), Value(b_70868)}; call(G.kindOf4_2437, undefined, t161201, uint32_t(2)); });
if (((((!truthy(({ const Value t161202[] = {K_70863, add(X_70866, Value(18.0))}; call(G.isCity_2439, undefined, t161202, uint32_t(2)); })) || !truthy(({ const Value t161203[] = {K_70863, add(X_70866, Value(18.0)), Value(130.0)}; call(G.inTown_2438, undefined, t161203, uint32_t(3)); }))) || equal(kind3_70869, TX(8102))) || ({ Value t161204 = f11554(1.0, K_70863, i_70865); less(t161204, Value((equal(kind3_70869, TX(85)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t161205[] = {K_70863, add(X_70866, Value(18.0)), Value(10.0)}; call(G.free_2441, undefined, t161205, uint32_t(3)); })))) {
return undefined;
}
double w_70871 = (17.0 + (10.0 * num(f11554(2.0, K_70863, i_70865))));
(void)({ const double t161206 = 0.9; set(get(K_70863, NM(110), SITE(106355)), NM(144), Value(t161206), SITE(106356)); t161206; });
(void)({ Value t161219 = ({ const Value t161207[] = {K_70863, ({ const Value t161208 = K_70863; ({ const Value t161209[] = {add(X_70866, Value((4.0 * num(f11554(3.0, K_70863, i_70865))))), Value(88.0)}; invoke(t161208, NM(268), SITE(106357), t161209, uint32_t(2)); }); }), add(({ const Value t161210 = K_70863; ({ const Value t161211[] = {({ const Value t161212 = get(K_70863, NM(63), SITE(106358)); ({ const Value t161213[] = {add(X_70866, Value(18.0)), Value(88.0)}; invoke(t161212, NM(6), SITE(106359), t161213, uint32_t(2)); }); }), Value(88.0)}; invoke(t161210, NM(269), SITE(106360), t161211, uint32_t(2)); }); }), Value(1.0)), m3_70867, ({ const Value t161214 = K_70863; ({ const Value t161215[] = {({ const Value t161216 = K_70863; ({ const Value t161217[] = {get(K_70863, NM(204), SITE(106361)), get(get(K_70863, NM(154), SITE(106362)), NM(246), SITE(106363)), Value(0.12)}; invoke(t161216, NM(199), SITE(106364), t161217, uint32_t(3)); }); }), Value(0.6)}; invoke(t161214, NM(198), SITE(106365), t161215, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t161207, uint32_t(5)); }); double t161220 = double(i32(num(i_70865)) & i32(4095.0)); f2908(K_70863, t161219, t161220, w_70871, (8.0 + double(i32(({ double t161218 = Jpow(num(f11554(4.0, K_70863, i_70865)), 1.3); (t161218 * (equal(kind3_70869, TX(85)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 83484
Value w11619(const Call& c) { (void)c;     Value r_71028 = c[0]; 
return (less(r_71028, Value(0.5), 0) ? listed({TX(2035), Value(9.0), Value(14.0)}) : (less(r_71028, Value(0.84), 0) ? listed({TX(2044), Value(6.0), Value(11.0)}) : listed({TX(2034), Value(9.0), Value(13.0)})));
}
// function 84760
Value w11746(const Call& c) { (void)c;     Value p_71578 = c[0]; 
return element(p_71578, 1.0);
}
// s2 87227
double f11894(Value X_72139, Value sum5_72134) { 
return (num(sum5_72134) - num(X_72139));
}
Value w11894(const Call& c) { (void)c; const Value sum5_72134 = c.fn->held_()[0]; return Value(f11894(c[0], sum5_72134)); }
// begin2 89374
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_72825 = c[0]; Value i_72826 = c[1]; Value T4_72827 = c[2]; 
(void)({ const double t165614 = 0.9; set(get(K_72825, NM(110), SITE(108919)), NM(144), Value(t165614), SITE(108920)); t165614; });
return ({ const Value t165615[] = {K_72825, get(T4_72827, NM(90), SITE(108921)), add(get(T4_72827, NM(33), SITE(108922)), Value(1.0)), get(T4_72827, NM(200), SITE(108923)), get(T4_72827, NM(204), SITE(108924))}; call(G.pen5_2079, undefined, t165615, uint32_t(5)); });
}
// function 89686
Value w12045(const Call& c) { (void)c;   const Value K_72866 = c.fn->held_()[0];  Value q2_72870 = c[0]; 
return ({ const Value t165666 = K_72866; ({ const Value t165667[] = {({ const Value t165668 = get(K_72866, NM(154), SITE(108968)); ({ const Value t165669[] = {q2_72870}; invoke(t165668, NM(237), SITE(108969), t165669, uint32_t(1)); }); }), get(get(K_72866, NM(154), SITE(108970)), NM(63), SITE(108971)), Value((0.3 * num(get(get(K_72866, NM(154), SITE(108972)), NM(189), SITE(108973)))))}; invoke(t165666, NM(199), SITE(108974), t165667, uint32_t(3)); }); });
}
// function 90294
Value w12097(const Call& c) { (void)c;     Value s2_73234 = c[0]; 
return f3292(add(s2_73234, Value(60.0)), 1.05);
}
// upTo 90348
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value z_73256 = c[0]; 
{ double i_73257 = 1.0;
for (; ({ double t166700 = i_73257; less(Value(t166700), lengthOf(G.RISE2_2769, SITE(109610)), 0); }); (i_73257 = (i_73257 + 1.0))) {
if (less(z_73256, element(({ Value t166701 = G.RISE2_2769; element(t166701, i_73257); }), 0.0), 2)) {
{
const Value t166703 = listOf(({ Value t166702 = G.RISE2_2769; element(t166702, (i_73257 - 1.0)); })); Value a2_73258 = element(t166703, 0.0); Value p_73259 = element(t166703, 1.0); const Value t166705 = listOf(({ Value t166704 = G.RISE2_2769; element(t166704, i_73257); })); Value b_73260 = element(t166705, 0.0); Value q2_73261 = element(t166705, 1.0);
return ({ const Value t166706[] = {p_73259, q2_73261, Value(Jmax(0.0, ({ double t166707 = (num(z_73256) - num(a2_73258)); (t166707 / (num(b_73260) - num(a2_73258))); })))}; call(G.mix_26, undefined, t166706, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// one8 95231
Value f12427(Value X_75224, Value d_75225, Value u_75226, Value K_75219, Value q2_75220, bool still11_75222, Value T4_75221) { Globals& G = *now_; 
(void)({ Value t171260 = get(q2_75220, NM(88), SITE(111911)); Value t171261 = get(q2_75220, NM(92), SITE(111912)); f3552(K_75219, X_75224, t171260, t171261, made(SHAPE(1862), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_75225, (still11_75222 ? ({ 0.0; undefined; }) : ({ const Value t171259[] = {u_75226}; call(G.step3_2952, undefined, t171259, uint32_t(1)); })), made(SHAPE(157), {Value(2.0), TX(8371), TX(925)})})); });
Value P14_75227 = ({ const Value t171262[] = {K_75219, ({ const Value t171263 = K_75219; ({ const Value t171264[] = {X_75224, get(q2_75220, NM(88), SITE(111913))}; invoke(t171263, NM(268), SITE(111914), t171264, uint32_t(2)); }); }), ({ const Value t171265 = K_75219; ({ const Value t171266[] = {({ const Value t171267 = get(K_75219, NM(101), SITE(111915)); ({ const Value t171268[] = {X_75224}; invoke(t171267, NM(344), SITE(111916), t171268, uint32_t(1)); }); }), get(q2_75220, NM(88), SITE(111917))}; invoke(t171265, NM(269), SITE(111918), t171266, uint32_t(2)); }); }), get(T4_75221, NM(200), SITE(111919)), get(T4_75221, NM(205), SITE(111920)), d_75225}; call(G.pen6_2793, undefined, t171262, uint32_t(6)); });
(void)({ const Value t171269 = P14_75227; ({ const Value t171270[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t171272 = ({ const Value t171271[] = {K_75219}; call(G.near6_2076, undefined, t171271, uint32_t(1)); }); ({ const Value t171273[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t171272, undefined, t171273, uint32_t(1)); }); })}; invoke(t171269, NM(211), SITE(111921), t171270, uint32_t(2)); }); });
if (still11_75222) {
(void)({ const Value t171274 = P14_75227; ({ const Value t171275[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t171277 = ({ const Value t171276[] = {K_75219}; call(G.near6_2076, undefined, t171276, uint32_t(1)); }); ({ const Value t171278[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t171277, undefined, t171278, uint32_t(1)); }); }), Value(false)}; invoke(t171274, NM(215), SITE(111922), t171275, uint32_t(5)); }); });
}
return undefined;
}
Value w12427(const Call& c) { (void)c; const Value K_75219 = c.fn->held_()[0]; const Value q2_75220 = c.fn->held_()[1]; const bool still11_75222 = truthy(c.fn->held_()[2]); const Value T4_75221 = c.fn->held_()[3]; return Value(f12427(c[0], c[1], c[2], K_75219, q2_75220, still11_75222, T4_75221)); }
// steamvent 95778
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value K_75639 = c[0]; Value q2_75640 = c[1]; Value T4_75641 = c[2]; 
Value P14_75642 = ({ const Value t172480[] = {K_75639, T4_75641}; call(G.at7_2947, undefined, t172480, uint32_t(2)); }); Value f3_75643 = ({ const Value t172481[] = {K_75639}; call(G.near6_2076, undefined, t172481, uint32_t(1)); });
(void)({ const Value t172482 = T4_75641; ({ const Value t172483[] = {get(T4_75641, NM(0), SITE(112607)), get(T4_75641, NM(33), SITE(112608)), Value(0.8)}; invoke(t172482, NM(289), SITE(112609), t172483, uint32_t(3)); }); });
(void)({ const Value t172484 = P14_75642; ({ const Value t172485[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t172486[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_75643, undefined, t172486, uint32_t(1)); })}; invoke(t172484, NM(212), SITE(112610), t172485, uint32_t(5)); }); });
(void)({ const Value t172487 = P14_75642; ({ const Value t172488[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t172489[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_75643, undefined, t172489, uint32_t(1)); }), Value(2.2)}; invoke(t172487, NM(213), SITE(112611), t172488, uint32_t(3)); }); });
{ double e_75644 = 0.0;
for (; (e_75644 < 3.0); (e_75644 = (e_75644 + 1.0))) {
(void)({ const Value t172491 = P14_75642; ({ const Value t172492[] = {Value(((-0.6) + (e_75644 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t172493[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_75643, undefined, t172493, uint32_t(1)); }), Value(false)}; invoke(t172491, NM(212), SITE(112612), t172492, uint32_t(6)); }); });
} }
(void)({ const Value t172494[] = {K_75639, P14_75642, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_75640, NM(92), SITE(112613))}; call(G.steam_2851, undefined, t172494, uint32_t(8)); });
return undefined;
}
// species 96754
Value w12566(const Call& c) { (void)c;     Value r_75946 = c[0]; 
return (less(r_75946, Value(0.5), 0) ? listed({TX(2315), Value(12.0), Value(22.0)}) : (less(r_75946, Value(0.7), 0) ? listed({TX(2278), Value(5.0), Value(8.0)}) : (less(r_75946, Value(0.86), 0) ? listed({TX(2298), Value(5.0), Value(8.0)}) : listed({TX(2341), Value(3.0), Value(5.0)}))));
}
// clip 97488
Value w12617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_76138 = c[0]; 
for (Walk t173462(({ Arr* t173463 = array(2); t173463->push(get(self, NM(70), SITE(113208))); spread(t173463, ({ const Value t173467 = ({ Value t173465; t173465 = ({ const Value t173466 = get(self, NM(2384), SITE(113209)); if (t173466.none()) goto L173464; invoke(t173466, NM(1278), SITE(113210), nullptr, uint32_t(0)); }); L173464: t173465; }); truthy(t173467) ? t173467 : Value(array()); })); Value{t173463}; })); t173462.next();) { Value c2_76139 = t173462.now();
if (truthy(on13_76138)) {
(void)({ const Value t173468 = Value(function(w12618, "", 0, {}, 2)); set(c2_76139, NM(262), t173468, SITE(113211)); t173468; });
} else {
(void)eraseName(c2_76139, NM(262));
}
}
return undefined;
}
// steps 99836
Value w12783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77174 = c[0]; Value w_77175 = c[1]; Value d_77176 = c[2]; Value rows3_77177 = c[3]; Value t175210 = c[4]; if (t175210.undef()) t175210 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_77178 = t175210; 
(void)({ const Value t175211 = self; ({ const Value t175212[] = {add(X_77174, Value((num(w_77175) / 2.0))), d_77176}; invoke(t175211, NM(6), SITE(114231), t175212, uint32_t(2)); }); });
{ double r_77181 = 0.0;
for (; less(Value(r_77181), rows3_77177, 0); (r_77181 = (r_77181 + 1.0))) {
{
double y2_77182 = (0.55 + (r_77181 * 0.42)); Value e2_77183 = add(d_77176, Value((r_77181 * 0.8)));
(void)({ const Value t175214 = self; ({ const Value t175215[] = {X_77174, add(X_77174, w_77175), Value((y2_77182 - 0.09)), Value(y2_77182), e2_77183, c2_77178}; invoke(t175214, NM(317), SITE(114232), t175215, uint32_t(6)); }); });
(void)({ const Value t175216 = self; ({ const Value t175217[] = {X_77174, add(X_77174, w_77175), e2_77183, add(e2_77183, Value(0.34)), Value(y2_77182), Value(y2_77182), ({ const Value t175218[] = {c2_77178, Value(1.08)}; call(G.dim5_3137, undefined, t175218, uint32_t(2)); })}; invoke(t175216, NM(397), SITE(114233), t175217, uint32_t(7)); }); });
(void)({ const Value t175219 = self; ({ const Value t175220[] = {X_77174, add(X_77174, w_77175), Value((y2_77182 - 0.42)), Value((y2_77182 - 0.09)), add(e2_77183, Value(0.3)), ({ const Value t175221[] = {get(G.C2_3138, NM(189), SITE(114234)), Value(1.15)}; call(G.dim5_3137, undefined, t175221, uint32_t(2)); })}; invoke(t175219, NM(317), SITE(114235), t175220, uint32_t(6)); }); });
(void)({ const Value t175222 = self; ({ const Value t175223[] = {add(X_77174, Value(0.2)), Value((num(add(X_77174, w_77175)) - 0.2)), add(e2_77183, Value(0.16)), Value(y2_77182)}; invoke(t175222, NM(2979), SITE(114236), t175223, uint32_t(4)); }); });
}
} }
double y_77179 = (0.55 + ((num(rows3_77177) - 1.0) * 0.42)); Value e_77180 = add(d_77176, Value((num(rows3_77177) * 0.8)));
{ double i_77184 = 0.0;
for (; (i_77184 <= 3.0); (i_77184 = (i_77184 + 1.0))) {
{
Value q2_77185 = add(X_77174, Value(((num(w_77175) * i_77184) / 3.0)));
(void)({ const Value t175225 = self; ({ const Value t175226[] = {Value((num(q2_77185) - 0.03)), Value(0.0), d_77176, add(q2_77185, Value(0.03)), Value(y_77179), e_77180, Value(0.05), get(G.C2_3138, NM(1672), SITE(114237))}; invoke(t175225, NM(550), SITE(114238), t175226, uint32_t(8)); }); });
(void)({ const Value t175227 = self; ({ const Value t175228[] = {q2_77185, e_77180, Value(0.0), Value((y_77179 + 1.0)), Value(0.06), get(G.C2_3138, NM(1672), SITE(114239))}; invoke(t175227, NM(440), SITE(114240), t175228, uint32_t(6)); }); });
}
} }
(void)({ const Value t175229 = self; ({ const Value t175230[] = {X_77174, add(X_77174, w_77175), Value((y_77179 + 0.95)), Value((y_77179 + 1.0)), e_77180, get(G.C2_3138, NM(1672), SITE(114241))}; invoke(t175229, NM(317), SITE(114242), t175230, uint32_t(6)); }); });
(void)({ const Value t175231 = self; ({ const Value t175232[] = {X_77174, add(X_77174, w_77175), Value((y_77179 + 0.5)), Value((y_77179 + 0.54)), e_77180, get(G.C2_3138, NM(1672), SITE(114243))}; invoke(t175231, NM(317), SITE(114244), t175232, uint32_t(6)); }); });
return undefined;
}
// see3 101879
Value f12918(Value q2_77865, Box* see3_77860, Box* W8_77859) { 
if (truthy(get(q2_77865, NM(194), SITE(115289)))) {
return ({ const Value t177192 = get(q2_77865, NM(194), SITE(115290)); ({ const Value t177193[] = {see3_77860->v}; invoke(t177192, NM(12), SITE(115291), t177193, uint32_t(1)); }); });
}
for (Walk t177194(q2_77865); t177194.next();) { Value p_77866 = t177194.now();
(void)(W8_77859->v = Value(({ Value t177195 = W8_77859->v; double t177196 = (std::fabs(num(element(p_77866, 0.0))) * 2.2); Jmax(Jmax(num(t177195), t177196), (num(element(p_77866, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w12918(const Call& c) { (void)c; Box* see3_77860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_77859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f12918(c[0], see3_77860, W8_77859)); }
// function 102252
Value w12992(const Call& c) { (void)c;   const Value fine_78205 = c.fn->held_()[0];  Value f3_78225 = c[0]; 
return f12982(f3_78225, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_78205);
}
// at14 102506
Value f13062(double i_78595, double j_78596, double nu_78543, Value pts3_78554, double nv_78544, Value d_78527, Value F6_78530, Value pt_78531, Value G15_78542, Value out9_78535) { 
double n3_78597 = ((Jmod(i_78595, nu_78543) * 10.0) + j_78596);
Value p_78598 = ({ const Value t178363 = pts3_78554; ({ const Value t178364[] = {Value(n3_78597)}; invoke(t178363, NM(159), SITE(115992), t178364, uint32_t(1)); }); });
if (!truthy(p_78598)) {
(void)({ const Value t178365 = pts3_78554; ({ const Value t178366[] = {Value(n3_78597), (p_78598 = f13055(Jmod(i_78595, nu_78543), j_78596, nu_78543, nv_78544, d_78527, F6_78530, pt_78531, G15_78542, out9_78535))}; invoke(t178365, NM(162), SITE(115993), t178366, uint32_t(2)); }); });
}
return p_78598;
}
// function 102697
Value w13131(const Call& c) { (void)c;   const Value o_78896 = c.fn->held_()[0];  Value f3_78899 = c[0]; 
return add(({ const Value t178686[] = {f3_78899}; call(o_78896, undefined, t178686, uint32_t(1)); }), Value(0.8));
}
// r 102939
Value f13174(double n4_79115, Value sd_79105, Value side7_79109, Box* i_79110) { Globals& G = *now_; 
return ({ const Value t179033[] = {sd_79105, add(Value(7801.0), side7_79109), i_79110->v, Value(n4_79115)}; call(G.hash_29, undefined, t179033, uint32_t(4)); });
}
// function 103131
Value w13199(const Call& c) { (void)c;   const Value D9_79242 = c.fn->held_()[0];  Value __79262 = c[0]; Value i_79263 = c[1]; 
return ({ Value t179252 = add(TX(8512), i_79263); f13195(t179252, 1.5, 0.0, 0.52, 50.0, f13197(1.5, 0.52, add(TX(8513), add(i_79263, Value(1.0))), undefined), undefined, D9_79242); });
}
// sh 106036
Value w13329(const Call& c) { (void)c;     Value c2_79733 = c[0]; Value k_79734 = c[1]; 
return ({ const Value t180248 = c2_79733; ({ const Value t180249[] = {Value(function(w13330, "", 1, {k_79734}, 2))}; invoke(t180248, NM(41), SITE(117450), t180249, uint32_t(1)); }); });
}
// function 106654
Value w13397(const Call& c) { (void)c;     Value i_80019 = c[0]; 
return Value((equal(get(i_80019, NM(9), SITE(118220)), TX(17)) || (equal(get(i_80019, NM(9), SITE(118221)), TX(18)) && ({ Value t181094 = get(i_80019, NM(86), SITE(118222)); !equal(t181094, ({ 0.0; undefined; })); }))));
}
// function 106798
Value w13425(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79981 = c.fn->held_()[0]; const Value sm_80083 = c.fn->held_()[1];  Value v_80133 = c[0]; 
return Value((num(v_80133) * (0.93 + (0.1 * num(({ const Value t181208[] = {get(w_79981, NM(86), SITE(118352)), Value(83.0), Value(double(i32(num(sm_80083)) | i32(0.0)))}; call(G.hash_29, undefined, t181208, uint32_t(3)); }))))));
}
// function 106855
Value w13450(const Call& c) { (void)c;   const Value X2_80184 = c.fn->held_()[0]; const Value r_80185 = c.fn->held_()[1];  Value q2_80188 = c[0]; 
return Value((less(X2_80184, Value((num(get(q2_80188, NM(64), SITE(118406))) - num(r_80185))), 1) && less(X2_80184, add(get(q2_80188, NM(65), SITE(118407)), r_80185), 0)));
}
// function 106875
Value w13455(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80200 = c.fn->held_()[0];  Value i_80201 = c[0]; 
double d_80202 = std::fabs(({ Value t181254 = get(p_80200, NM(64), SITE(118415)); (num(t181254) - num(get(i_80201, NM(64), SITE(118416)))); }));
return Value((((d_80202 > 103.0) && less(Value(d_80202), add(get(G.STOP_554, NM(80), SITE(118417)), Value(20.0)), 0)) && ({ double t181257 = (({ Value t181256 = ({ const Value t181255[] = {Value(d_80202)}; call(G.slip_555, undefined, t181255, uint32_t(1)); }); (num(t181256) * num(get(G.YARD_863, NM(750), SITE(118418)))); }) - 1.75); less(Value(t181257), add(get(p_80200, NM(1651), SITE(118419)), Value(1.0)), 0); })));
}
// seaOf 106926
Value w13467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80239 = c[0]; 
Value W8_80240 = get(get(get(self, NM(30), SITE(118506)), NM(63), SITE(118507)), NM(309), SITE(118508)); const Value t181322 = listOf(({ const Value t181320 = get(self, NM(30), SITE(118509)); ({ const Value t181321[] = {s2_80239}; invoke(t181320, NM(379), SITE(118510), t181321, uint32_t(1)); }); })); Value a2_80241 = element(t181322, 0.0); Value b_80242 = element(t181322, 1.0);
return (truthy(W8_80240) ? ({ const Value t181325 = ({ const Value t181324 = ({ const Value t181323 = element(W8_80240, a2_80241); truthy(t181323) ? t181323 : element(W8_80240, b_80242); }); truthy(t181324) ? t181324 : element(W8_80240, TX(26)); }); truthy(t181325) ? t181325 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// function 107187
Value w13523(const Call& c) { (void)c;   const Value X_80554 = c.fn->held_()[0];  Value q3_80580 = c[0]; 
return Value((less(X_80554, add(get(q3_80580, NM(64), SITE(118970)), Value(60.0)), 1) && less(X_80554, Value((num(get(q3_80580, NM(65), SITE(118971))) - 60.0)), 0)));
}
// function 107204
Value w13524(const Call& c) { (void)c;     Value q2_80590 = c[0]; 
return ({ const Value t181950 = get(q2_80590, NM(880), SITE(118972)); truthy(t181950) ? t181950 : Value(0.0); });
}
// relight 107357
Value w13547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4093(self);
for (Walk t182277(({ const Value t182278 = get(self, NM(183), SITE(119310)); invoke(t182278, NM(1278), SITE(119311), nullptr, uint32_t(0)); })); t182277.next();) { Value q2_80771 = t182277.now();
for (Walk t182279(get(q2_80771, NM(419), SITE(119312))); t182279.next();) { Value i_80772 = t182279.now();
if (truthy(get(i_80772, NM(840), SITE(119313)))) {
(void)({ const Value t182283 = ({ const bool t182282 = !equal(get(i_80772, NM(9), SITE(119314)), TX(655)); t182282 ? Value(t182282) : ({ const Value t182280 = get(self, NM(299), SITE(119315)); ({ const Value t182281[] = {i_80772}; invoke(t182280, NM(2320), SITE(119316), t182281, uint32_t(1)); }); }); }); set(i_80772, NM(365), t182283, SITE(119317)); t182283; });
}
}
}
for (Walk t182284(({ const Value t182285 = get(self, NM(434), SITE(119318)); invoke(t182285, NM(1278), SITE(119319), nullptr, uint32_t(0)); })); t182284.next();) { Value q2_80773 = t182284.now();
if (truthy(get(q2_80773, NM(840), SITE(119320)))) {
(void)({ const bool t182286 = true; set(q2_80773, NM(365), Value(t182286), SITE(119321)); t182286; });
}
}
return undefined;
}
// terrace 107570
Value w13574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_80944 = c[0]; Value out9_80945 = c[1]; 
Value c2_80946 = get(i_80944, NM(1698), SITE(119926)); Value L3_80947 = ({ const Value t182700[] = {Value(60.0)}; construct(G.Heap_3411, t182700, uint32_t(1)); }); Value sg_80948 = get(i_80944, NM(91), SITE(119927)); Value F6_80949 = get(i_80944, NM(173), SITE(119928)); double x02_80950 = (num(({ Value t182701 = get(i_80944, NM(373), SITE(119929)); add(t182701, get(c2_80946, NM(304), SITE(119930))); })) - 0.5); Value x12_80951 = add(({ Value t182702 = get(i_80944, NM(373), SITE(119931)); add(t182702, get(c2_80946, NM(610), SITE(119932))); }), Value(0.5)); Value p0_80952 = ({ const Value t182703 = self; ({ const Value t182704[] = {get(i_80944, NM(90), SITE(119933)), out9_80945}; invoke(t182703, NM(156), SITE(119934), t182704, uint32_t(2)); }); }); Value C5_80953 = ({ const Value t182705 = self; ({ const Value t182706[] = {get(({ const Value t182707 = self; ({ const Value t182708[] = {get(i_80944, NM(90), SITE(119935)), ({ const Value t182709 = self; ({ const Value t182710[] = {p0_80952, get(i_80944, NM(373), SITE(119936))}; invoke(t182709, NM(2973), SITE(119937), t182710, uint32_t(2)); }); }), F6_80949, sg_80948}; invoke(t182707, NM(1678), SITE(119938), t182708, uint32_t(4)); }); }), NM(110), SITE(119939))}; invoke(t182705, NM(253), SITE(119940), t182706, uint32_t(1)); }); });
Value land_80955 = Value(function(w13576, "land", 2, {out9_80945, sg_80948, self}, 2)); Value pt_80956 = Value(function(w13577, "pt", 3, {out9_80945, self}, 2)); Value W8_80957 = Value(function(w13578, "W8", 2, {}, 2));
double n3_80959 = 6.0; double near13_80960 = (num(get(i_80944, NM(90), SITE(119941))) - 1.6); Value far6_80961 = add(get(i_80944, NM(90), SITE(119942)), Value(7.0));
{ double e_80987 = 0.0;
for (; (e_80987 < n3_80959); (e_80987 = (e_80987 + 1.0))) {
{
Value a2_80988 = ({ const Value t182712[] = {Value(x02_80950), x12_80951, Value((e_80987 / n3_80959))}; call(G.mix_26, undefined, t182712, uint32_t(3)); }); Value b_80989 = ({ const Value t182713[] = {Value(x02_80950), x12_80951, Value(((e_80987 + 1.0) / n3_80959))}; call(G.mix_26, undefined, t182713, uint32_t(3)); });
(void)({ Value t182714 = listed({Value(near13_80960), a2_80988, F6_80949}); Value t182715 = listed({Value(near13_80960), b_80989, F6_80949}); Value t182716 = listed({far6_80961, b_80989, F6_80949}); f13579(t182714, t182715, t182716, listed({far6_80961, a2_80988, F6_80949}), 1.03, L3_80947, pt_80956, C5_80953, W8_80957); });
(void)({ Value t182717 = f13581(Value(near13_80960), a2_80988, (-1.0), Value(0.0), F6_80949, land_80955); Value t182718 = f13581(Value(near13_80960), b_80989, (-1.0), Value(0.0), F6_80949, land_80955); Value t182719 = listed({Value(near13_80960), b_80989, F6_80949}); f13579(t182717, t182718, t182719, listed({Value(near13_80960), a2_80988, F6_80949}), 0.9, L3_80947, pt_80956, C5_80953, W8_80957); });
}
} }
for (Walk t182720(listed({listed({Value(x02_80950), Value((-1.0))}), listed({x12_80951, Value(1.0)})})); t182720.next();) { const Value t182721 = listOf(t182720.now()); Value x_80990 = element(t182721, 0.0); Value d_80991 = element(t182721, 1.0);
{
Value a2_80992 = f13581(Value(near13_80960), x_80990, 0.0, d_80991, F6_80949, land_80955); Value b_80993 = f13581(far6_80961, x_80990, 0.0, d_80991, F6_80949, land_80955);
(void)({ Value t182722 = listed({far6_80961, x_80990, F6_80949}); Value t182723 = listed({Value(near13_80960), x_80990, F6_80949}); f13579(a2_80992, b_80993, t182722, t182723, (less(d_80991, Value(0.0), 0) ? 0.84 : 0.98), L3_80947, pt_80956, C5_80953, W8_80957); });
Value q2_80994 = f13581(Value(near13_80960), x_80990, (-1.0), Value(0.0), F6_80949, land_80955);
(void)({ Value t182724 = listed({Value(near13_80960), x_80990, F6_80949}); f13579(q2_80994, a2_80992, t182724, listed({Value(near13_80960), x_80990, F6_80949}), 0.88, L3_80947, pt_80956, C5_80953, W8_80957); });
}
}
(void)({ const Value t182728 = ({ const Value t182725 = get(self, NM(286), SITE(119943)); ({ const Value t182726[] = {TX(1746), ({ const Value t182727 = L3_80947; invoke(t182727, NM(607), SITE(119944), nullptr, uint32_t(0)); })}; invoke(t182725, NM(1702), SITE(119945), t182726, uint32_t(2)); }); }); set(i_80944, NM(221), t182728, SITE(119946)); t182728; });
return undefined;
}
// function 110237
Value w13762(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81780 = c.fn->held_()[0];   
return ({ const Value t184735 = P14_81780; ({ const Value t184736[] = {({ const Value t184737[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3451, undefined, t184737, uint32_t(4)); }), TX(1415), Value(0.55)}; invoke(t184735, NM(166), SITE(121359), t184736, uint32_t(3)); }); });
}
// back 111130
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81931 = c[0]; 
Value g_81932 = ({ const Value t185848[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t185848, uint32_t(7)); });
(void)({ const Value t185849[] = {P14_81931, g_81932, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3494, undefined, t185849, uint32_t(5)); });
(void)({ const Value t185850 = P14_81931; ({ const Value t185851[] = {TX(8671), Value(2.0), TX(1415), Value(0.9)}; invoke(t185850, NM(168), SITE(121665), t185851, uint32_t(4)); }); });
(void)({ const Value t185852[] = {P14_81931, g_81932, Value(function(w13826, "", 0, {P14_81931}, 2))}; call(G.inside9_3458, undefined, t185852, uint32_t(3)); });
(void)({ const Value t185853 = P14_81931; ({ const Value t185854[] = {({ const Value t185855[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3451, undefined, t185855, uint32_t(5)); }), Value(0.9), TX(2484), Value(0.7)}; invoke(t185853, NM(168), SITE(121666), t185854, uint32_t(4)); }); });
(void)({ const Value t185856[] = {P14_81931, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3514, undefined, t185856, uint32_t(6)); });
(void)({ const Value t185857[] = {P14_81931, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3514, undefined, t185857, uint32_t(6)); });
(void)({ const Value t185858 = P14_81931; ({ const Value t185859[] = {TX(8672), Value(0.5), TX(2484), Value(0.5)}; invoke(t185858, NM(168), SITE(121667), t185859, uint32_t(4)); }); });
(void)({ const Value t185860[] = {P14_81931, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8645), Value(true), Value(1.4), TX(2489)}; call(G.lam_6332, undefined, t185860, uint32_t(6)); });
(void)({ const Value t185861[] = {P14_81931, Value(54.0), Value(74.0), TX(2489), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6335, undefined, t185861, uint32_t(7)); });
(void)({ const Value t185862[] = {P14_81931, Value(122.0), TX(1813)}; call(G.plate4_6336, undefined, t185862, uint32_t(3)); });
(void)({ const Value t185863 = P14_81931; ({ const Value t185864[] = {({ const Value t185865[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3451, undefined, t185865, uint32_t(5)); }), TX(22)}; invoke(t185863, NM(76), SITE(121668), t185864, uint32_t(2)); }); });
(void)({ const Value t185866[] = {P14_81931, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3495, undefined, t185866, uint32_t(6)); });
(void)({ const Value t185867[] = {P14_81931, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3466, undefined, t185867, uint32_t(4)); });
return undefined;
}
// nose 112272
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82119 = c[0]; 
Value f3_82120 = ({ const Value t186927[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3450, undefined, t186927, uint32_t(4)); });
(void)({ const Value t186928 = P14_82119; ({ const Value t186929[] = {f3_82120, TX(2503)}; invoke(t186928, NM(166), SITE(121977), t186929, uint32_t(2)); }); });
(void)({ const Value t186930 = P14_82119; ({ const Value t186931[] = {f3_82120, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t186930, NM(201), SITE(121978), t186931, uint32_t(4)); }); });
(void)({ const Value t186932 = P14_82119; ({ const Value t186933[] = {TX(8733), Value(5.0), TX(2534), Value(0.8)}; invoke(t186932, NM(168), SITE(121979), t186933, uint32_t(4)); }); });
(void)f4434(P14_82119, made(SHAPE(2008), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2534), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2521), listed({Value(46.0), Value(98.0), TX(1437)}), ({ const Value t186934[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3536, undefined, t186934, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t186935[] = {P14_82119, Value(58.0), TX(2500), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6336, undefined, t186935, uint32_t(5)); });
(void)({ const Value t186936[] = {P14_82119, Value(92.0), Value(274.0), TX(1417)}; call(G.tops_3530, undefined, t186936, uint32_t(4)); });
return undefined;
}
// vannose 112629
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82199 = c[0]; 
(void)({ const Value t187291 = P14_82199; ({ const Value t187292[] = {({ const Value t187293[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3451, undefined, t187293, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t187291, NM(166), SITE(122089), t187292, uint32_t(3)); }); });
(void)({ const Value t187294[] = {P14_82199, ({ const Value t187295[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3453, undefined, t187295, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3494, undefined, t187294, uint32_t(5)); });
(void)({ const Value t187296 = P14_82199; ({ const Value t187297[] = {TX(8749), Value(2.6), TX(1415), Value(1.0)}; invoke(t187296, NM(1775), SITE(122090), t187297, uint32_t(4)); }); });
Value d_82200 = ({ const Value t187298[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t187298, uint32_t(7)); });
(void)({ const Value t187299 = P14_82199; ({ const Value t187300[] = {d_82200, Value(0.7), TX(2484), Value(0.7)}; invoke(t187299, NM(168), SITE(122091), t187300, uint32_t(4)); }); });
(void)({ const Value t187301 = P14_82199; ({ const Value t187302[] = {d_82200, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1415), Value(0.16)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t187301, NM(201), SITE(122092), t187302, uint32_t(4)); }); });
(void)({ const Value t187303 = P14_82199; ({ const Value t187304[] = {({ const Value t187305[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3451, undefined, t187305, uint32_t(5)); }), TX(2489)}; invoke(t187303, NM(76), SITE(122093), t187304, uint32_t(2)); }); });
(void)({ const Value t187306 = P14_82199; ({ const Value t187307[] = {({ const Value t187308[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3451, undefined, t187308, uint32_t(5)); }), TX(1579)}; invoke(t187306, NM(76), SITE(122094), t187307, uint32_t(2)); }); });
(void)({ const Value t187309 = P14_82199; ({ const Value t187310[] = {({ const Value t187311[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3451, undefined, t187311, uint32_t(5)); }), TX(1579)}; invoke(t187309, NM(76), SITE(122095), t187310, uint32_t(2)); }); });
(void)({ const Value t187312[] = {P14_82199}; call(G.drawbar_3547, undefined, t187312, uint32_t(1)); });
return undefined;
}
// face 112932
Value w13968(const Call& c) { (void)c;     Value P14_82252 = c[0]; 
(void)({ const Value t187679 = P14_82252; ({ const Value t187680[] = {TX(8773), TX(2534), Value(0.9)}; invoke(t187679, NM(166), SITE(122212), t187680, uint32_t(3)); }); });
return undefined;
}
// nose 113476
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82367 = c[0]; 
Value c2_82368 = ({ const Value t188473[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3450, undefined, t188473, uint32_t(6)); });
(void)({ const Value t188474 = P14_82367; ({ const Value t188475[] = {({ const Value t188476[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3450, undefined, t188476, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188474, NM(166), SITE(122494), t188475, uint32_t(2)); }); });
(void)({ const Value t188477 = P14_82367; ({ const Value t188478[] = {c2_82368, TX(1437)}; invoke(t188477, NM(166), SITE(122495), t188478, uint32_t(2)); }); });
(void)({ const Value t188479 = P14_82367; ({ const Value t188480[] = {c2_82368, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3459, Value(0.0)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t188479, NM(201), SITE(122496), t188480, uint32_t(4)); }); });
(void)({ const Value t188481 = P14_82367; ({ const Value t188482[] = {c2_82368, Value(0.6), TX(2484), Value(0.7)}; invoke(t188481, NM(168), SITE(122497), t188482, uint32_t(4)); }); });
(void)({ Value t188483 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4418(P14_82367, t188483, TX(32), made(SHAPE(1993), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_82369 = ({ const Value t188484[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3453, undefined, t188484, uint32_t(7)); });
(void)({ const Value t188485 = P14_82367; ({ const Value t188486[] = {h4_82369, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(0.3), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t188485, NM(201), SITE(122498), t188486, uint32_t(4)); }); });
(void)({ const Value t188487 = P14_82367; ({ const Value t188488[] = {h4_82369, Value(0.5), TX(2484), Value(0.6)}; invoke(t188487, NM(168), SITE(122499), t188488, uint32_t(4)); }); });
(void)({ Value t188490 = ({ const Value t188489[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3450, undefined, t188489, uint32_t(4)); }); f4398(P14_82367, t188490, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t188491 = P14_82367; ({ const Value t188492[] = {TX(1839), ({ const Value t188493[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3450, undefined, t188493, uint32_t(4)); })}; invoke(t188491, NM(225), SITE(122500), t188492, uint32_t(2)); }); });
Value g_82370 = ({ const Value t188494[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3453, undefined, t188494, uint32_t(5)); });
(void)({ const Value t188495[] = {P14_82367, g_82370, Value(63.0), Value(78.0)}; call(G.hole2_3476, undefined, t188495, uint32_t(4)); });
(void)({ const Value t188496[] = {P14_82367, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1414), Value(0.9), Value(1.8)}; call(G.slats_3475, undefined, t188496, uint32_t(9)); });
(void)({ const Value t188497 = P14_82367; ({ const Value t188498[] = {g_82370, Value(1.0), TX(1414), Value(0.9)}; invoke(t188497, NM(168), SITE(122501), t188498, uint32_t(4)); }); });
(void)({ const Value t188499[] = {P14_82367, Value(40.0), Value(56.0), TX(1414), Value(87.0), Value(82.0)}; call(G.bump2_6335, undefined, t188499, uint32_t(6)); });
(void)({ const Value t188500[] = {P14_82367, Value(48.0), TX(16)}; call(G.plate4_6336, undefined, t188500, uint32_t(3)); });
(void)({ const Value t188501 = P14_82367; ({ const Value t188502[] = {({ const Value t188503[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3451, undefined, t188503, uint32_t(5)); }), TX(2534)}; invoke(t188501, NM(166), SITE(122502), t188502, uint32_t(2)); }); });
(void)({ const Value t188504 = P14_82367; ({ const Value t188505[] = {({ const Value t188506[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3451, undefined, t188506, uint32_t(5)); }), TX(1437)}; invoke(t188504, NM(166), SITE(122503), t188505, uint32_t(2)); }); });
return undefined;
}
// dash 115068
Value w14110(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82695 = c[0]; 
(void)({ const Value t190794 = P14_82695; ({ const Value t190795[] = {({ const Value t190796[] = {TX(9212)}; call(G.s_3580, undefined, t190796, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t190794, NM(166), SITE(123247), t190795, uint32_t(2)); }); });
(void)({ const Value t190797 = P14_82695; ({ const Value t190798[] = {({ const Value t190799[] = {TX(9213)}; call(G.s_3580, undefined, t190799, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t190797, NM(201), SITE(123248), t190798, uint32_t(4)); }); });
(void)({ const Value t190800 = P14_82695; ({ const Value t190801[] = {({ const Value t190802[] = {TX(9214)}; call(G.s_3580, undefined, t190802, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t190800, NM(168), SITE(123249), t190801, uint32_t(4)); }); });
(void)({ const Value t190803 = P14_82695; ({ const Value t190804[] = {({ const Value t190805[] = {TX(9215)}; call(G.s_3580, undefined, t190805, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t190803, NM(168), SITE(123250), t190804, uint32_t(4)); }); });
(void)({ const Value t190806 = P14_82695; ({ const Value t190807[] = {({ const Value t190808[] = {TX(9216)}; call(G.s_3580, undefined, t190808, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t190806, NM(168), SITE(123251), t190807, uint32_t(4)); }); });
(void)({ const Value t190809 = P14_82695; ({ const Value t190810[] = {({ const Value t190811[] = {TX(9217)}; call(G.s_3580, undefined, t190811, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t190809, NM(168), SITE(123252), t190810, uint32_t(4)); }); });
(void)({ const Value t190812 = P14_82695; ({ const Value t190813[] = {({ const Value t190814[] = {TX(9218)}; call(G.s_3580, undefined, t190814, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t190812, NM(166), SITE(123253), t190813, uint32_t(2)); }); });
for (Walk t190815(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t190815.next();) { const Value t190816 = listOf(t190815.now()); Value x_82697 = element(t190816, 0.0); Value y_82698 = element(t190816, 1.0); Value t190817 = element(t190816, 2.0); if (t190817.undef()) t190817 = Value(1.0); Value z_82699 = t190817;
{

Value A3_82701 = f14111(TX(9219), x_82697, z_82699, y_82698);
(void)({ const Value t190818 = P14_82695; ({ const Value t190819[] = {A3_82701, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190818, NM(166), SITE(123254), t190819, uint32_t(2)); }); });
(void)({ const Value t190820 = P14_82695; ({ const Value t190821[] = {A3_82701, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t190820, NM(201), SITE(123255), t190821, uint32_t(4)); }); });
Value C5_82702 = f14111(TX(9220), x_82697, z_82699, y_82698);
(void)({ const Value t190822 = P14_82695; ({ const Value t190823[] = {C5_82702, TX(1415)}; invoke(t190822, NM(166), SITE(123256), t190823, uint32_t(2)); }); });
(void)({ const Value t190824 = P14_82695; ({ const Value t190825[] = {C5_82702, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t190824, NM(168), SITE(123257), t190825, uint32_t(4)); }); });
{ double i_82708 = 0.0;
for (; (i_82708 < 4.0); (i_82708 = (i_82708 + 1.0))) {
(void)({ const Value t190827 = P14_82695; ({ const Value t190828[] = {glue({TX(1626), Value((num(x_82697) - (((i_82708 > 2.0) ? 8.2 : 9.0) * num(z_82699)))), TX(25), Value((num(y_82698) - ((28.0 + (i_82708 * 1.9)) * num(z_82699)))), TX(8967), add(x_82697, Value((((i_82708 > 2.0) ? 8.2 : 9.0) * num(z_82699))))}), Value((0.5 * num(z_82699))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t190827, NM(168), SITE(123258), t190828, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t190829 = P14_82695; ({ const Value t190830[] = {({ const Value t190831[] = {TX(9221)}; call(G.s_3580, undefined, t190831, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t190829, NM(166), SITE(123259), t190830, uint32_t(2)); }); });
(void)({ const Value t190832 = P14_82695; ({ const Value t190833[] = {({ const Value t190834[] = {TX(9222)}; call(G.s_3580, undefined, t190834, uint32_t(1)); }), TX(1415)}; invoke(t190832, NM(166), SITE(123260), t190833, uint32_t(2)); }); });
for (Walk t190835(listed({Value(60.4), Value(68.0), Value(75.6)})); t190835.next();) { Value x_82709 = t190835.now();
(void)({ const Value t190836 = P14_82695; ({ const Value t190837[] = {glue({TX(1626), Value((num(x_82709) - 2.4)), TX(9223), add(x_82709, Value(2.4)), TX(9224)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t190836, NM(168), SITE(123261), t190837, uint32_t(4)); }); });
}
(void)({ const Value t190838 = P14_82695; ({ const Value t190839[] = {({ const Value t190840[] = {TX(9225)}; call(G.s_3580, undefined, t190840, uint32_t(1)); }), TX(1415)}; invoke(t190838, NM(166), SITE(123262), t190839, uint32_t(2)); }); });
{ double i_82710 = 0.0;
for (; (i_82710 < 7.0); (i_82710 = (i_82710 + 1.0))) {
{
(void)({ const Value t190842 = P14_82695; ({ const Value t190843[] = {({ const Value t190844[] = {Value((53.4 + (i_82710 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3584, undefined, t190844, uint32_t(5)); }), ((i_82710 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2502))}; invoke(t190842, NM(166), SITE(123263), t190843, uint32_t(2)); }); });
(void)({ const Value t190845 = P14_82695; ({ const Value t190846[] = {({ const Value t190847[] = {Value((53.4 + (i_82710 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3584, undefined, t190847, uint32_t(5)); }), TX(1415), Value(0.35)}; invoke(t190845, NM(166), SITE(123264), t190846, uint32_t(3)); }); });
}
} }
{ double i_82711 = 0.0;
for (; (i_82711 < 5.0); (i_82711 = (i_82711 + 1.0))) {
{
(void)({ const Value t190849 = P14_82695; ({ const Value t190850[] = {({ const Value t190851[] = {Value(((-62.0) + (i_82711 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3584, undefined, t190851, uint32_t(5)); }), TX(1415)}; invoke(t190849, NM(166), SITE(123265), t190850, uint32_t(2)); }); });
(void)({ const Value t190852 = P14_82695; ({ const Value t190853[] = {({ const Value t190854[] = {Value(((-62.0) + (i_82711 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3584, undefined, t190854, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t190852, NM(168), SITE(123266), t190853, uint32_t(4)); }); });
}
} }
Value H6_82696 = ({ const Value t190855[] = {TX(9226)}; call(G.m_3581, undefined, t190855, uint32_t(1)); });
(void)({ const Value t190856 = P14_82695; ({ const Value t190857[] = {H6_82696, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t190856, NM(166), SITE(123267), t190857, uint32_t(2)); }); });
(void)({ const Value t190858 = P14_82695; ({ const Value t190859[] = {H6_82696, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t190858, NM(201), SITE(123268), t190859, uint32_t(4)); }); });
(void)({ const Value t190860 = P14_82695; ({ const Value t190861[] = {H6_82696, Value(0.35), TX(1415), Value(0.7)}; invoke(t190860, NM(168), SITE(123269), t190861, uint32_t(4)); }); });
(void)({ const Value t190862 = P14_82695; ({ const Value t190863[] = {({ const Value t190864[] = {TX(9227)}; call(G.m_3581, undefined, t190864, uint32_t(1)); }), TX(1415)}; invoke(t190862, NM(166), SITE(123270), t190863, uint32_t(2)); }); });
(void)({ const Value t190865 = P14_82695; ({ const Value t190866[] = {({ const Value t190867[] = {TX(9228)}; call(G.s_3580, undefined, t190867, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t190865, NM(1775), SITE(123271), t190866, uint32_t(4)); }); });
(void)({ const Value t190868 = P14_82695; ({ const Value t190869[] = {({ const Value t190870[] = {TX(9229)}; call(G.m_3581, undefined, t190870, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t190868, NM(166), SITE(123272), t190869, uint32_t(2)); }); });
(void)({ const Value t190871 = P14_82695; ({ const Value t190872[] = {({ const Value t190873[] = {TX(9141)}; call(G.s_3580, undefined, t190873, uint32_t(1)); }), TX(1415)}; invoke(t190871, NM(166), SITE(123273), t190872, uint32_t(2)); }); });
(void)({ const Value t190874 = P14_82695; ({ const Value t190875[] = {({ const Value t190876[] = {TX(9230)}; call(G.s_3580, undefined, t190876, uint32_t(1)); }), TX(1415)}; invoke(t190874, NM(166), SITE(123274), t190875, uint32_t(2)); }); });
(void)({ const Value t190877 = P14_82695; ({ const Value t190878[] = {({ const Value t190879[] = {TX(9231)}; call(G.s_3580, undefined, t190879, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t190877, NM(166), SITE(123275), t190878, uint32_t(2)); }); });
return undefined;
}
// draw 115585
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82841 = c[0]; 
(void)({ const Value t191911 = P14_82841; ({ const Value t191912[] = {({ const Value t191913[] = {TX(9442)}; call(G.s_3580, undefined, t191913, uint32_t(1)); }), TX(1415), Value(0.0)}; invoke(t191911, NM(76), SITE(123627), t191912, uint32_t(3)); }); });
(void)({ const Value t191914 = P14_82841; ({ const Value t191915[] = {({ const Value t191916[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3583, undefined, t191916, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t191914, NM(168), SITE(123628), t191915, uint32_t(4)); }); });
(void)({ const Value t191917 = P14_82841; ({ const Value t191918[] = {({ const Value t191919[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3583, undefined, t191919, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t191917, NM(168), SITE(123629), t191918, uint32_t(4)); }); });
(void)({ const Value t191920 = P14_82841; ({ const Value t191921[] = {({ const Value t191922[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3583, undefined, t191922, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t191920, NM(168), SITE(123630), t191921, uint32_t(4)); }); });
(void)({ const Value t191923 = P14_82841; ({ const Value t191924[] = {({ const Value t191925[] = {TX(9443)}; call(G.s_3580, undefined, t191925, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t191923, NM(76), SITE(123631), t191924, uint32_t(2)); }); });
(void)({ const Value t191926 = P14_82841; ({ const Value t191927[] = {({ const Value t191928[] = {TX(9444)}; call(G.m_3581, undefined, t191928, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t191926, NM(166), SITE(123632), t191927, uint32_t(2)); }); });
(void)({ const Value t191929 = P14_82841; ({ const Value t191930[] = {({ const Value t191931[] = {TX(9445)}; call(G.m_3581, undefined, t191931, uint32_t(1)); }), TX(1415)}; invoke(t191929, NM(166), SITE(123633), t191930, uint32_t(2)); }); });
(void)({ const Value t191932 = P14_82841; ({ const Value t191933[] = {({ const Value t191934[] = {TX(9446)}; call(G.s_3580, undefined, t191934, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t191932, NM(1775), SITE(123634), t191933, uint32_t(4)); }); });
Value H6_82842 = ({ const Value t191935[] = {TX(9447)}; call(G.m_3581, undefined, t191935, uint32_t(1)); });
(void)({ const Value t191936 = P14_82841; ({ const Value t191937[] = {H6_82842, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t191936, NM(166), SITE(123635), t191937, uint32_t(2)); }); });
(void)({ const Value t191938 = P14_82841; ({ const Value t191939[] = {H6_82842, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t191938, NM(201), SITE(123636), t191939, uint32_t(4)); }); });
(void)({ const Value t191940 = P14_82841; ({ const Value t191941[] = {H6_82842, Value(0.35), TX(1415), Value(0.8)}; invoke(t191940, NM(168), SITE(123637), t191941, uint32_t(4)); }); });
(void)({ const Value t191942 = P14_82841; ({ const Value t191943[] = {({ const Value t191944[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3583, undefined, t191944, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t191942, NM(168), SITE(123638), t191943, uint32_t(4)); }); });
return undefined;
}
// rear 116291
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83017 = c[0]; 
Value B12_83018 = ({ const Value t193278[] = {G.S42_3597, TX(9676)}; call(G.hull4_3582, undefined, t193278, uint32_t(2)); });
(void)({ const Value t193279 = P14_83017; ({ const Value t193280[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t193279, NM(518), SITE(124120), t193280, uint32_t(3)); }); });
(void)({ const Value t193281 = P14_83017; ({ const Value t193282[] = {({ const Value t193283[] = {TX(9677)}; call(G.m_3581, undefined, t193283, uint32_t(1)); }), TX(1415)}; invoke(t193281, NM(166), SITE(124121), t193282, uint32_t(2)); }); });
(void)({ const Value t193284 = P14_83017; ({ const Value t193285[] = {B12_83018}; invoke(t193284, NM(166), SITE(124122), t193285, uint32_t(1)); }); });
(void)({ const Value t193286[] = {P14_83017, B12_83018, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3585, undefined, t193286, uint32_t(6)); });
(void)({ const Value t193287 = P14_83017; ({ const Value t193288[] = {({ const Value t193289[] = {TX(9678)}; call(G.s_3580, undefined, t193289, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(0.6), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t193287, NM(1776), SITE(124123), t193288, uint32_t(4)); }); });
Value G15_83019 = ({ const Value t193290[] = {TX(9679)}; call(G.m_3581, undefined, t193290, uint32_t(1)); });
(void)({ const Value t193291 = P14_83017; ({ const Value t193292[] = {G15_83019, TX(1415)}; invoke(t193291, NM(166), SITE(124124), t193292, uint32_t(2)); }); });
(void)({ const Value t193293 = P14_83017; ({ const Value t193294[] = {({ const Value t193295[] = {TX(9680)}; call(G.m_3581, undefined, t193295, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t193293, NM(201), SITE(124125), t193294, uint32_t(4)); }); });
(void)({ const Value t193296 = P14_83017; ({ const Value t193297[] = {TX(1412), ({ const Value t193298[] = {TX(9681)}; call(G.m_3581, undefined, t193298, uint32_t(1)); }), TX(8564)}; invoke(t193296, NM(225), SITE(124126), t193297, uint32_t(3)); }); });
(void)({ const Value t193299 = P14_83017; ({ const Value t193300[] = {({ const Value t193301[] = {TX(9682)}; call(G.s_3580, undefined, t193301, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.18)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t193299, NM(1776), SITE(124127), t193300, uint32_t(4)); }); });
Value H6_83020 = ({ const Value t193302[] = {TX(9683)}; call(G.s_3580, undefined, t193302, uint32_t(1)); });
(void)({ const Value t193303 = P14_83017; ({ const Value t193304[] = {H6_83020}; invoke(t193303, NM(76), SITE(124128), t193304, uint32_t(1)); }); });
(void)({ const Value t193305 = P14_83017; ({ const Value t193306[] = {H6_83020, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.4), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.95)})})}; invoke(t193305, NM(1776), SITE(124129), t193306, uint32_t(4)); }); });
(void)({ const Value t193307 = P14_83017; ({ const Value t193308[] = {H6_83020, Value(0.35), TX(2484), Value(0.4)}; invoke(t193307, NM(1775), SITE(124130), t193308, uint32_t(4)); }); });
Value L3_83021 = ({ const Value t193309[] = {TX(9684)}; call(G.m_3581, undefined, t193309, uint32_t(1)); });
(void)({ const Value t193310 = P14_83017; ({ const Value t193311[] = {L3_83021}; invoke(t193310, NM(166), SITE(124131), t193311, uint32_t(1)); }); });
(void)({ const Value t193312 = P14_83017; ({ const Value t193313[] = {L3_83021, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(0.45), TX(1407), Value(0.55)}), listed({Value(0.72), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t193312, NM(201), SITE(124132), t193313, uint32_t(4)); }); });
(void)({ const Value t193314 = P14_83017; ({ const Value t193315[] = {({ const Value t193316[] = {TX(9685)}; call(G.s_3580, undefined, t193316, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t193314, NM(168), SITE(124133), t193315, uint32_t(4)); }); });
(void)({ const Value t193317 = P14_83017; ({ const Value t193318[] = {TX(9686), Value(0.4), TX(2484), Value(0.8)}; invoke(t193317, NM(1775), SITE(124134), t193318, uint32_t(4)); }); });
(void)({ const Value t193319 = P14_83017; ({ const Value t193320[] = {({ const Value t193321[] = {TX(9687)}; call(G.s_3580, undefined, t193321, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t193319, NM(168), SITE(124135), t193320, uint32_t(4)); }); });
for (Walk t193322(listed({listed({Value(73.6), Value(80.6), TX(1839)}), listed({Value(58.4), Value(81.8), TX(2514)})})); t193322.next();) { const Value t193323 = listOf(t193322.now()); Value x_83029 = element(t193323, 0.0); Value y_83030 = element(t193323, 1.0); Value k_83031 = element(t193323, 2.0);
{
(void)({ const Value t193324 = P14_83017; ({ const Value t193325[] = {({ const Value t193326[] = {x_83029, y_83030, Value(7.0)}; call(G.ring3_3583, undefined, t193326, uint32_t(3)); }), TX(1415)}; invoke(t193324, NM(76), SITE(124136), t193325, uint32_t(2)); }); });
(void)({ const Value t193327 = P14_83017; ({ const Value t193328[] = {TX(23), ({ const Value t193329[] = {x_83029, y_83030, Value(6.3)}; call(G.ring3_3583, undefined, t193329, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t193327, NM(225), SITE(124137), t193328, uint32_t(3)); }); });
(void)({ const Value t193330 = P14_83017; ({ const Value t193331[] = {({ const Value t193332[] = {x_83029, y_83030, Value(5.5)}; call(G.ring3_3583, undefined, t193332, uint32_t(3)); }), Value(0.5), listed({Value(176.0), Value(44.0), Value(40.0)}), Value(0.7)}; invoke(t193330, NM(1775), SITE(124138), t193331, uint32_t(4)); }); });
(void)({ const Value t193333 = P14_83017; ({ const Value t193334[] = {({ const Value t193335[] = {x_83029, y_83030, Value(4.6)}; call(G.ring3_3583, undefined, t193335, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t193333, NM(76), SITE(124139), t193334, uint32_t(2)); }); });
(void)({ const Value t193336 = P14_83017; ({ const Value t193337[] = {k_83031, ({ const Value t193338[] = {x_83029, y_83030, Value(3.0)}; call(G.ring3_3583, undefined, t193338, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t193336, NM(225), SITE(124140), t193337, uint32_t(3)); }); });
(void)({ const Value t193339 = P14_83017; ({ const Value t193340[] = {({ const Value t193341[] = {x_83029, y_83030, Value(4.3)}; call(G.ring3_3583, undefined, t193341, uint32_t(3)); }), Value((num(y_83030) - 4.3)), add(y_83030, Value(4.3)), listed({listed({Value(0.0), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t193339, NM(1776), SITE(124141), t193340, uint32_t(4)); }); });
(void)({ const Value t193342 = P14_83017; ({ const Value t193343[] = {({ const Value t193344[] = {x_83029, y_83030, Value(3.0)}; call(G.ring3_3583, undefined, t193344, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t193342, NM(1775), SITE(124142), t193343, uint32_t(4)); }); });
}
}
(void)({ const Value t193345 = P14_83017; ({ const Value t193346[] = {({ const Value t193347[] = {TX(9688)}; call(G.m_3581, undefined, t193347, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1346), Value(0.16)}), listed({Value(0.45), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t193345, NM(201), SITE(124143), t193346, uint32_t(4)); }); });
Value U2_83022 = ({ const Value t193348[] = {TX(9689)}; call(G.m_3581, undefined, t193348, uint32_t(1)); });
(void)({ const Value t193349 = P14_83017; ({ const Value t193350[] = {U2_83022, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(0.55), TX(1407), Value(0.16)}), listed({Value(0.86), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.34)})})}; invoke(t193349, NM(201), SITE(124144), t193350, uint32_t(4)); }); });
(void)({ const Value t193351 = P14_83017; ({ const Value t193352[] = {({ const Value t193353[] = {TX(9690)}; call(G.s_3580, undefined, t193353, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193351, NM(1775), SITE(124145), t193352, uint32_t(4)); }); });
(void)({ const Value t193354 = P14_83017; ({ const Value t193355[] = {({ const Value t193356[] = {TX(9691)}; call(G.s_3580, undefined, t193356, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.75)}; invoke(t193354, NM(1775), SITE(124146), t193355, uint32_t(4)); }); });
Value K_83023 = ({ const Value t193357[] = {TX(9692)}; call(G.s_3580, undefined, t193357, uint32_t(1)); });
(void)({ const Value t193358 = P14_83017; ({ const Value t193359[] = {K_83023, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.7), TX(1407), Value(0.34)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; invoke(t193358, NM(1776), SITE(124147), t193359, uint32_t(4)); }); });
(void)({ const Value t193360 = P14_83017; ({ const Value t193361[] = {({ const Value t193362[] = {TX(9693)}; call(G.s_3580, undefined, t193362, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.7)}; invoke(t193360, NM(168), SITE(124148), t193361, uint32_t(4)); }); });
(void)({ const Value t193363 = P14_83017; ({ const Value t193364[] = {({ const Value t193365[] = {TX(9694)}; call(G.s_3580, undefined, t193365, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.3)}; invoke(t193363, NM(1775), SITE(124149), t193364, uint32_t(4)); }); });
(void)({ const Value t193366 = P14_83017; ({ const Value t193367[] = {({ const Value t193368[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3584, undefined, t193368, uint32_t(5)); }), TX(1579), Value(0.7)}; invoke(t193366, NM(76), SITE(124150), t193367, uint32_t(3)); }); });
(void)({ const Value t193369 = P14_83017; ({ const Value t193370[] = {({ const Value t193371[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3583, undefined, t193371, uint32_t(3)); }), TX(1415)}; invoke(t193369, NM(166), SITE(124151), t193370, uint32_t(2)); }); });
(void)({ const Value t193372 = P14_83017; ({ const Value t193373[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t193372, NM(547), SITE(124152), t193373, uint32_t(4)); }); });
for (Walk t193374(listed({Value(43.0), Value(70.0)})); t193374.next();) { Value x_83032 = t193374.now();
(void)({ const Value t193375 = P14_83017; ({ const Value t193376[] = {({ const Value t193377[] = {x_83032, Value((less(x_83032, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3583, undefined, t193377, uint32_t(3)); }), Value(0.25), TX(2484), Value(0.7)}; invoke(t193375, NM(1775), SITE(124153), t193376, uint32_t(4)); }); });
}
Value V3_83024 = ({ const Value t193378[] = {TX(9695)}; call(G.s_3580, undefined, t193378, uint32_t(1)); });
(void)({ const Value t193379 = P14_83017; ({ const Value t193380[] = {V3_83024, TX(1415)}; invoke(t193379, NM(76), SITE(124154), t193380, uint32_t(2)); }); });
{ double y_83033 = 45.4; double q2_83034 = 0.0;
for (; (y_83033 < 70.0); (void)(y_83033 = (y_83033 + 1.15)), (q2_83034 = (q2_83034 + 1.0))) {
{ double x_83035 = (78.0 + (Jmod(q2_83034, 2.0) * 0.75));
for (; (x_83035 < 87.0); (void)(x_83035 = (x_83035 + 1.5))) {
if ((({ double t193383 = x_83035; (t193383 > (78.0 + ((y_83033 - 50.0) * 0.21))); }) && ({ double t193384 = x_83035; (t193384 < (87.4 - ((y_83033 - 45.0) * 0.15))); }))) {
(void)({ const Value t193385 = P14_83017; ({ const Value t193386[] = {({ const Value t193387[] = {Value(x_83035), Value(y_83033), Value(0.42)}; call(G.ring3_3583, undefined, t193387, uint32_t(3)); }), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t193385, NM(76), SITE(124155), t193386, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t193388 = P14_83017; ({ const Value t193389[] = {V3_83024, Value(0.35), TX(2484), Value(0.7)}; invoke(t193388, NM(1775), SITE(124156), t193389, uint32_t(4)); }); });
(void)({ const Value t193390 = P14_83017; ({ const Value t193391[] = {({ const Value t193392[] = {TX(9696)}; call(G.m_3581, undefined, t193392, uint32_t(1)); }), TX(1415)}; invoke(t193390, NM(166), SITE(124157), t193391, uint32_t(2)); }); });
Value D9_83025 = ({ const Value t193393[] = {TX(9697)}; call(G.m_3581, undefined, t193393, uint32_t(1)); });
(void)({ const Value t193394 = P14_83017; ({ const Value t193395[] = {D9_83025, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t193394, NM(166), SITE(124158), t193395, uint32_t(2)); }); });
(void)({ const Value t193396 = P14_83017; ({ const Value t193397[] = {D9_83025, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.8), TX(1415), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t193396, NM(201), SITE(124159), t193397, uint32_t(4)); }); });
Value J4_83026 = ({ const Value t193398[] = {TX(9698)}; call(G.m_3581, undefined, t193398, uint32_t(1)); });
(void)({ const Value t193399 = P14_83017; ({ const Value t193400[] = {J4_83026}; invoke(t193399, NM(166), SITE(124160), t193400, uint32_t(1)); }); });
(void)({ const Value t193401 = P14_83017; ({ const Value t193402[] = {J4_83026, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.7), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t193401, NM(201), SITE(124161), t193402, uint32_t(4)); }); });
(void)({ const Value t193403 = P14_83017; ({ const Value t193404[] = {J4_83026, Value(0.3), TX(2484), Value(0.6)}; invoke(t193403, NM(168), SITE(124162), t193404, uint32_t(4)); }); });
(void)({ const Value t193405 = P14_83017; ({ const Value t193406[] = {({ const Value t193407[] = {TX(9699)}; call(G.s_3580, undefined, t193407, uint32_t(1)); })}; invoke(t193405, NM(76), SITE(124163), t193406, uint32_t(1)); }); });
(void)({ const Value t193408 = P14_83017; ({ const Value t193409[] = {({ const Value t193410[] = {TX(9699)}; call(G.s_3580, undefined, t193410, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(1.0), TX(1407), Value(0.35)})})}; invoke(t193408, NM(1776), SITE(124164), t193409, uint32_t(4)); }); });
(void)({ const Value t193411 = P14_83017; ({ const Value t193412[] = {({ const Value t193413[] = {TX(9699)}; call(G.s_3580, undefined, t193413, uint32_t(1)); }), Value(0.25), TX(2484), Value(0.6)}; invoke(t193411, NM(1775), SITE(124165), t193412, uint32_t(4)); }); });
(void)({ const Value t193414 = P14_83017; ({ const Value t193415[] = {({ const Value t193416[] = {TX(9700)}; call(G.s_3580, undefined, t193416, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t193414, NM(76), SITE(124166), t193415, uint32_t(2)); }); });
Value E2_83027 = ({ const Value t193417[] = {TX(9701)}; call(G.s_3580, undefined, t193417, uint32_t(1)); });
(void)({ const Value t193418 = P14_83017; ({ const Value t193419[] = {E2_83027, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t193418, NM(76), SITE(124167), t193419, uint32_t(2)); }); });
(void)({ const Value t193420 = P14_83017; ({ const Value t193421[] = {E2_83027, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.4), TX(1415), Value(0.1)}), listed({Value(0.8), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.55)})})}; invoke(t193420, NM(1776), SITE(124168), t193421, uint32_t(4)); }); });
(void)({ const Value t193422 = P14_83017; ({ const Value t193423[] = {E2_83027, Value(0.4), TX(1415), Value(0.7)}; invoke(t193422, NM(1775), SITE(124169), t193423, uint32_t(4)); }); });
(void)({ const Value t193424 = P14_83017; ({ const Value t193425[] = {({ const Value t193426[] = {TX(9702)}; call(G.s_3580, undefined, t193426, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t193424, NM(76), SITE(124170), t193425, uint32_t(2)); }); });
Value O2_83028 = ({ const Value t193427[] = {TX(9703)}; call(G.s_3580, undefined, t193427, uint32_t(1)); });
(void)({ const Value t193428 = P14_83017; ({ const Value t193429[] = {O2_83028, TX(1415)}; invoke(t193428, NM(76), SITE(124171), t193429, uint32_t(2)); }); });
{ double y_83036 = 29.2; double q2_83037 = 0.0;
for (; (y_83036 < 41.6); (void)(y_83036 = (y_83036 + 0.95)), (q2_83037 = (q2_83037 + 1.0))) {
{ double x_83038 = (54.6 + (Jmod(q2_83037, 2.0) * 0.6));
for (; (x_83038 < 80.0); (void)(x_83038 = (x_83038 + 1.2))) {
if ((({ double t193432 = x_83038; (t193432 > (54.0 + (Jmax(0.0, (35.0 - y_83036)) * 0.85))); }) && ({ double t193433 = x_83038; (t193433 < (79.6 - (Jmax(0.0, (34.0 - y_83036)) * 1.1))); }))) {
(void)({ const Value t193434 = P14_83017; ({ const Value t193435[] = {({ const Value t193436[] = {Value(x_83038), Value(y_83036), Value(0.3)}; call(G.ring3_3583, undefined, t193436, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t193434, NM(76), SITE(124172), t193435, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t193437 = P14_83017; ({ const Value t193438[] = {O2_83028, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t193437, NM(1775), SITE(124173), t193438, uint32_t(4)); }); });
for (Walk t193439(listed({Value(73.8), Value(61.8)})); t193439.next();) { Value x_83039 = t193439.now();
{
(void)({ const Value t193440 = P14_83017; ({ const Value t193441[] = {x_83039, Value(35.4), Value(5.3)}; invoke(t193440, NM(722), SITE(124174), t193441, uint32_t(3)); }); });
(void)({ const Value t193442 = P14_83017; ({ const Value t193443[] = {({ const Value t193444[] = {x_83039, Value(35.4), Value(5.0)}; call(G.ring3_3583, undefined, t193444, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.9)}; invoke(t193442, NM(1775), SITE(124175), t193443, uint32_t(4)); }); });
(void)({ const Value t193445 = P14_83017; ({ const Value t193446[] = {({ const Value t193447[] = {x_83039, Value(35.4), Value(4.2)}; call(G.ring3_3583, undefined, t193447, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t193445, NM(1776), SITE(124176), t193446, uint32_t(4)); }); });
}
}
(void)({ const Value t193448 = P14_83017; ({ const Value t193449[] = {({ const Value t193450[] = {TX(9704)}; call(G.s_3580, undefined, t193450, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193448, NM(1775), SITE(124177), t193449, uint32_t(4)); }); });
return undefined;
}
// function 116661
Value w14185(const Call& c) { (void)c;   const Value a2_83221 = c.fn->held_()[0]; const Value n3_83228 = c.fn->held_()[1];  Value p_83234 = c[0]; Value i_83235 = c[1]; 
Value q2_83236 = element(a2_83221, Jmax(0.0, (num(i_83235) - 1.0))); Value v_83237 = element(a2_83221, ({ double t194062 = (num(n3_83228) - 1.0); Jmin(t194062, num(add(i_83235, Value(1.0)))); })); double l_83238 = ({ const double t194066 = ({ double t194065 = ({ Value t194063 = element(v_83237, 0.0); (num(t194063) - num(element(q2_83236, 0.0))); }); Jhypot(t194065, ({ Value t194064 = element(v_83237, 1.0); (num(t194064) - num(element(q2_83236, 1.0))); })); }); truthy(t194066) ? t194066 : 1.0; });
return listed({Value((({ Value t194067 = element(v_83237, 0.0); (num(t194067) - num(element(q2_83236, 0.0))); }) / l_83238)), Value((({ Value t194068 = element(v_83237, 1.0); (num(t194068) - num(element(q2_83236, 1.0))); }) / l_83238))});
}
// function 117867
Value w14229(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83462 = c.fn->held_()[0];   
(void)({ const Value t196624[] = {P14_83462, ({ const Value t196625[] = {G.U60f_3650}; call(G.half2_3605, undefined, t196625, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3612, undefined, t196624, uint32_t(6)); });
(void)({ const Value t196626[] = {P14_83462, ({ const Value t196627[] = {TX(10307)}; call(G.half2_3605, undefined, t196627, uint32_t(1)); }), ({ const Value t196628[] = {TX(10308)}; call(G.half2_3605, undefined, t196628, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3614, undefined, t196626, uint32_t(5)); });
(void)({ const Value t196629 = P14_83462; ({ const Value t196630[] = {({ const Value t196631[] = {TX(10309)}; call(G.shut_3607, undefined, t196631, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t196629, NM(76), SITE(125232), t196630, uint32_t(3)); }); });
(void)({ const Value t196632 = P14_83462; ({ const Value t196633[] = {({ const Value t196634[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3610, undefined, t196634, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t196632, NM(166), SITE(125233), t196633, uint32_t(3)); }); });
(void)({ const Value t196635 = P14_83462; ({ const Value t196636[] = {({ const Value t196637[] = {TX(10310)}; call(G.run4_3608, undefined, t196637, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t196635, NM(168), SITE(125234), t196636, uint32_t(4)); }); });
(void)({ const Value t196638 = P14_83462; ({ const Value t196639[] = {({ const Value t196640[] = {TX(10311)}; call(G.run4_3608, undefined, t196640, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t196638, NM(168), SITE(125235), t196639, uint32_t(4)); }); });
(void)({ const Value t196641 = P14_83462; ({ const Value t196642[] = {({ const Value t196643[] = {TX(10312)}; call(G.half2_3605, undefined, t196643, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1346), Value(0.46)}), listed({Value(0.5), TX(1346), Value(0.24)}), listed({Value(1.0), TX(1407), Value(0.08)})})}; invoke(t196641, NM(201), SITE(125236), t196642, uint32_t(4)); }); });
(void)({ const Value t196644 = P14_83462; ({ const Value t196645[] = {({ const Value t196646[] = {TX(10313)}; call(G.run4_3608, undefined, t196646, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.75)}; invoke(t196644, NM(1775), SITE(125237), t196645, uint32_t(4)); }); });
(void)({ const Value t196647 = P14_83462; ({ const Value t196648[] = {({ const Value t196649[] = {TX(10314)}; call(G.run4_3608, undefined, t196649, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.42)}; invoke(t196647, NM(1775), SITE(125238), t196648, uint32_t(4)); }); });
(void)({ const Value t196650 = P14_83462; ({ const Value t196651[] = {({ const Value t196652[] = {TX(10315)}; call(G.shut_3607, undefined, t196652, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.34)})})}; invoke(t196650, NM(1776), SITE(125239), t196651, uint32_t(4)); }); });
(void)({ const Value t196653 = P14_83462; ({ const Value t196654[] = {({ const Value t196655[] = {TX(10316)}; call(G.shut_3607, undefined, t196655, uint32_t(1)); }), TX(1415)}; invoke(t196653, NM(76), SITE(125240), t196654, uint32_t(2)); }); });
(void)({ const Value t196656 = P14_83462; ({ const Value t196657[] = {({ const Value t196658[] = {TX(10317)}; call(G.half2_3605, undefined, t196658, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196656, NM(166), SITE(125241), t196657, uint32_t(2)); }); });
for (Walk t196659(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t196659.next();) { Value y_83463 = t196659.now();
(void)({ const Value t196660 = P14_83462; ({ const Value t196661[] = {glue({TX(10318), y_83463, TX(10319)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t196660, NM(168), SITE(125242), t196661, uint32_t(4)); }); });
}
(void)({ const Value t196662 = P14_83462; ({ const Value t196663[] = {TX(173), ({ const Value t196664[] = {TX(10320)}; call(G.shut_3607, undefined, t196664, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t196662, NM(225), SITE(125243), t196663, uint32_t(3)); }); });
(void)({ const Value t196665 = P14_83462; ({ const Value t196666[] = {TX(1839), ({ const Value t196667[] = {TX(10321)}; call(G.shut_3607, undefined, t196667, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t196665, NM(225), SITE(125244), t196666, uint32_t(3)); }); });
for (Walk t196668(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t196668.next();) { const Value t196669 = listOf(t196668.now()); Value x_83464 = element(t196669, 0.0); Value r_83465 = element(t196669, 1.0);
{
(void)({ const Value t196670 = P14_83462; ({ const Value t196671[] = {({ const Value t196672[] = {x_83464, Value(61.0), r_83465}; call(G.ov2_3609, undefined, t196672, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t196670, NM(76), SITE(125245), t196671, uint32_t(2)); }); });
(void)({ const Value t196673 = P14_83462; ({ const Value t196674[] = {({ const Value t196675[] = {x_83464, Value(61.0), Value((num(r_83465) * 0.6))}; call(G.ov2_3609, undefined, t196675, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t196673, NM(76), SITE(125246), t196674, uint32_t(3)); }); });
(void)({ const Value t196676 = P14_83462; ({ const Value t196677[] = {({ const Value t196678[] = {x_83464, Value(61.0), r_83465}; call(G.ov2_3609, undefined, t196678, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t196676, NM(1775), SITE(125247), t196677, uint32_t(4)); }); });
}
}
(void)({ const Value t196679 = P14_83462; ({ const Value t196680[] = {({ const Value t196681[] = {TX(10322)}; call(G.shut_3607, undefined, t196681, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t196679, NM(1776), SITE(125248), t196680, uint32_t(4)); }); });
(void)({ const Value t196682 = P14_83462; ({ const Value t196683[] = {({ const Value t196684[] = {TX(10323)}; call(G.half2_3605, undefined, t196684, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t196682, NM(201), SITE(125249), t196683, uint32_t(4)); }); });
(void)({ const Value t196685 = P14_83462; ({ const Value t196686[] = {({ const Value t196687[] = {TX(10324)}; call(G.arch2_3606, undefined, t196687, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t196685, NM(168), SITE(125250), t196686, uint32_t(4)); }); });
(void)({ const Value t196688 = P14_83462; ({ const Value t196689[] = {({ const Value t196690[] = {TX(10325)}; call(G.arch2_3606, undefined, t196690, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.45)}; invoke(t196688, NM(168), SITE(125251), t196689, uint32_t(4)); }); });
return undefined;
}
// front 118698
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83603 = c[0]; 
(void)({ const Value t198246[] = {P14_83603, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3623, undefined, t198246, uint32_t(2)); });
(void)({ const Value t198247[] = {P14_83603, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198247, uint32_t(3)); });
(void)({ const Value t198248 = P14_83603; ({ const Value t198249[] = {({ const Value t198250[] = {TX(10589)}; call(G.half2_3605, undefined, t198250, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198248, NM(166), SITE(125766), t198249, uint32_t(2)); }); });
(void)({ const Value t198251 = P14_83603; ({ const Value t198252[] = {TX(10590), Value(2.0), TX(2502), Value(1.0)}; invoke(t198251, NM(1775), SITE(125767), t198252, uint32_t(4)); }); });
Value e_83604 = ({ const Value t198253[] = {TX(10591)}; call(G.shut_3607, undefined, t198253, uint32_t(1)); });
(void)({ const Value t198254 = P14_83603; ({ const Value t198255[] = {e_83604, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t198254, NM(166), SITE(125768), t198255, uint32_t(2)); }); });
(void)({ const Value t198256 = P14_83603; ({ const Value t198257[] = {e_83604, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t198256, NM(201), SITE(125769), t198257, uint32_t(4)); }); });
(void)({ const Value t198258 = P14_83603; ({ const Value t198259[] = {TX(10592), Value(2.6), TX(1437), Value(1.0)}; invoke(t198258, NM(1775), SITE(125770), t198259, uint32_t(4)); }); });
(void)({ const Value t198260[] = {P14_83603, ({ const Value t198261[] = {TX(10593)}; call(G.half2_3605, undefined, t198261, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3624, undefined, t198260, uint32_t(4)); });
Value t_83605 = ({ const Value t198262[] = {TX(10594)}; call(G.half2_3605, undefined, t198262, uint32_t(1)); });
(void)({ const Value t198263 = P14_83603; ({ const Value t198264[] = {t_83605}; invoke(t198263, NM(166), SITE(125771), t198264, uint32_t(1)); }); });
(void)({ const Value t198265 = P14_83603; ({ const Value t198266[] = {t_83605, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.5), TX(1749), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t198265, NM(201), SITE(125772), t198266, uint32_t(4)); }); });
(void)({ const Value t198267 = P14_83603; ({ const Value t198268[] = {t_83605, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.2), TX(1749), Value(0.0)}), listed({Value(0.8), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t198267, NM(1774), SITE(125773), t198268, uint32_t(4)); }); });
(void)({ const Value t198269 = P14_83603; ({ const Value t198270[] = {t_83605, Value(0.4), TX(2484), Value(0.7)}; invoke(t198269, NM(168), SITE(125774), t198270, uint32_t(4)); }); });
(void)({ const Value t198271 = P14_83603; ({ const Value t198272[] = {({ const Value t198273[] = {TX(10595)}; call(G.shut_3607, undefined, t198273, uint32_t(1)); }), TX(1415)}; invoke(t198271, NM(76), SITE(125775), t198272, uint32_t(2)); }); });
for (Walk t198274(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t198274.next();) { Value y_83608 = t198274.now();
(void)({ const Value t198275 = P14_83603; ({ const Value t198276[] = {glue({TX(8697), y_83608, TX(10596)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t198275, NM(1775), SITE(125776), t198276, uint32_t(4)); }); });
}
(void)({ const Value t198277[] = {P14_83603, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3623, undefined, t198277, uint32_t(2)); });
(void)({ const Value t198278[] = {P14_83603, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3626, undefined, t198278, uint32_t(4)); });
(void)({ const Value t198279[] = {P14_83603, ({ const Value t198280[] = {TX(10597)}; call(G.run4_3608, undefined, t198280, uint32_t(1)); }), Value(2.1), TX(2502)}; call(G.tube6_3631, undefined, t198279, uint32_t(4)); });
(void)({ const Value t198281 = P14_83603; ({ const Value t198282[] = {TX(10598), Value(1.4), TX(2502), Value(1.0)}; invoke(t198281, NM(168), SITE(125777), t198282, uint32_t(4)); }); });
(void)({ const Value t198283 = P14_83603; ({ const Value t198284[] = {({ const Value t198285[] = {TX(10578)}; call(G.run4_3608, undefined, t198285, uint32_t(1)); }), Value(0.9), TX(2502), Value(1.0)}; invoke(t198283, NM(1775), SITE(125778), t198284, uint32_t(4)); }); });
(void)({ const Value t198286[] = {P14_83603, TX(10577), Value(3.4), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t198286, uint32_t(5)); });
(void)({ const Value t198287[] = {P14_83603, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t198287, uint32_t(3)); });
for (Walk t198288(listed({listed({TX(10599), Value(3.6), TX(2502)}), listed({TX(10600), Value(4.4), TX(2521)}), listed({TX(10601), Value(6.0), ({ const Value t198290[] = {P14_83603}; call(G.second_3632, undefined, t198290, uint32_t(1)); })})})); t198288.next();) { const Value t198289 = listOf(t198288.now()); Value d_83609 = element(t198289, 0.0); Value w_83610 = element(t198289, 1.0); Value q2_83611 = element(t198289, 2.0);
{
(void)({ const Value t198291 = P14_83603; ({ const Value t198292[] = {d_83609, add(w_83610, Value(0.5)), TX(1415), Value(0.7)}; invoke(t198291, NM(1775), SITE(125779), t198292, uint32_t(4)); }); });
(void)({ const Value t198293 = P14_83603; ({ const Value t198294[] = {d_83609, w_83610, q2_83611, Value(1.0)}; invoke(t198293, NM(1775), SITE(125780), t198294, uint32_t(4)); }); });
(void)({ const Value t198295 = P14_83603; ({ const Value t198296[] = {d_83609, Value((num(w_83610) * 0.25)), TX(1558), Value(0.25)}; invoke(t198295, NM(1775), SITE(125781), t198296, uint32_t(4)); }); });
}
}
{ double y_83612 = 56.0;
for (; (y_83612 < 88.0); (void)(y_83612 = (y_83612 + 2.4))) {
(void)({ const Value t198298 = P14_83603; ({ const Value t198299[] = {glue({TX(10602), ({ const Value t198300[] = {Value(y_83612)}; call(G.R_3601, undefined, t198300, uint32_t(1)); }), TX(10603)}), Value(0.5), TX(1415), Value(0.5)}; invoke(t198298, NM(1775), SITE(125782), t198299, uint32_t(4)); }); });
} }
(void)({ const Value t198301 = P14_83603; ({ const Value t198302[] = {({ const Value t198303[] = {TX(10604)}; call(G.shut_3607, undefined, t198303, uint32_t(1)); }), ({ const Value t198304[] = {P14_83603}; call(G.second_3632, undefined, t198304, uint32_t(1)); })}; invoke(t198301, NM(76), SITE(125783), t198302, uint32_t(2)); }); });
(void)({ const Value t198305[] = {P14_83603, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3630, undefined, t198305, uint32_t(4)); });
(void)({ const Value t198306 = P14_83603; ({ const Value t198307[] = {({ const Value t198308[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3610, undefined, t198308, uint32_t(5)); }), TX(2502)}; invoke(t198306, NM(166), SITE(125784), t198307, uint32_t(2)); }); });
(void)({ const Value t198309 = P14_83603; ({ const Value t198310[] = {({ const Value t198311[] = {TX(10605)}; call(G.shut_3607, undefined, t198311, uint32_t(1)); }), TX(2489)}; invoke(t198309, NM(166), SITE(125785), t198310, uint32_t(2)); }); });
(void)({ const Value t198312 = P14_83603; ({ const Value t198313[] = {({ const Value t198314[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3609, undefined, t198314, uint32_t(3)); }), TX(2502)}; invoke(t198312, NM(76), SITE(125786), t198313, uint32_t(2)); }); });
Value g_83606 = ({ const Value t198315[] = {TX(10606)}; call(G.half2_3605, undefined, t198315, uint32_t(1)); });
(void)({ const Value t198316 = P14_83603; ({ const Value t198317[] = {g_83606}; invoke(t198316, NM(166), SITE(125787), t198317, uint32_t(1)); }); });
(void)({ const Value t198318 = P14_83603; ({ const Value t198319[] = {g_83606, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.22), TX(1749), Value(0.5)}), listed({Value(0.28), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t198318, NM(201), SITE(125788), t198319, uint32_t(4)); }); });
(void)({ const Value t198320 = P14_83603; ({ const Value t198321[] = {g_83606, Value(0.4), TX(2484), Value(0.75)}; invoke(t198320, NM(168), SITE(125789), t198321, uint32_t(4)); }); });
Value m3_83607 = ({ const Value t198322[] = {TX(10607)}; call(G.half2_3605, undefined, t198322, uint32_t(1)); });
(void)({ const Value t198323 = P14_83603; ({ const Value t198324[] = {m3_83607}; invoke(t198323, NM(166), SITE(125790), t198324, uint32_t(1)); }); });
(void)({ const Value t198325 = P14_83603; ({ const Value t198326[] = {m3_83607, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.45), TX(1749), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t198325, NM(201), SITE(125791), t198326, uint32_t(4)); }); });
(void)({ const Value t198327 = P14_83603; ({ const Value t198328[] = {m3_83607, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.25), TX(1749), Value(0.0)}), listed({Value(0.75), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t198327, NM(1774), SITE(125792), t198328, uint32_t(4)); }); });
(void)({ const Value t198329 = P14_83603; ({ const Value t198330[] = {m3_83607, Value(0.45), TX(2484), Value(0.75)}; invoke(t198329, NM(168), SITE(125793), t198330, uint32_t(4)); }); });
(void)({ const Value t198331 = P14_83603; ({ const Value t198332[] = {({ const Value t198333[] = {TX(10608)}; call(G.half2_3605, undefined, t198333, uint32_t(1)); }), TX(1415)}; invoke(t198331, NM(166), SITE(125794), t198332, uint32_t(2)); }); });
(void)({ const Value t198334 = P14_83603; ({ const Value t198335[] = {TX(173), ({ const Value t198336[] = {TX(10609)}; call(G.shut_3607, undefined, t198336, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t198334, NM(225), SITE(125795), t198335, uint32_t(3)); }); });
(void)({ const Value t198337 = P14_83603; ({ const Value t198338[] = {({ const Value t198339[] = {TX(10610)}; call(G.half2_3605, undefined, t198339, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t198337, NM(201), SITE(125796), t198338, uint32_t(4)); }); });
for (Walk t198340(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t198340.next();) { Value x_83613 = t198340.now();
(void)({ const Value t198341 = P14_83603; ({ const Value t198342[] = {glue({TX(1626), x_83613, TX(10611)}), Value(0.25), TX(2489), Value(0.4)}; invoke(t198341, NM(168), SITE(125797), t198342, uint32_t(4)); }); });
}
return undefined;
}
// function 118982
Value w14270(const Call& c) { (void)c;   const Value w_83671 = c.fn->held_()[0]; const Value p_83665 = c.fn->held_()[1];  Value j_83672 = c[0]; 
return Value((Jround((num(({ const Value t198741 = w_83671; ({ const Value t198742[] = {Value(function(w14271, "", 3, {p_83665, j_83672}, 2)), Value(0.0)}; invoke(t198741, NM(478), SITE(125937), t198742, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// dash 120854
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84202 = c[0]; 
(void)({ const Value t201901[] = {P14_84202, TX(11349), Value((-28.0)), Value((-15.4))}; call(G.lid3_3702, undefined, t201901, uint32_t(4)); });
(void)({ const Value t201902 = P14_84202; ({ const Value t201903[] = {TX(11350), TX(1415)}; invoke(t201902, NM(166), SITE(127195), t201903, uint32_t(2)); }); });
(void)({ const Value t201904 = P14_84202; ({ const Value t201905[] = {TX(11351), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t201904, NM(201), SITE(127196), t201905, uint32_t(4)); }); });
(void)({ const Value t201906 = P14_84202; ({ const Value t201907[] = {TX(11352), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t201906, NM(166), SITE(127197), t201907, uint32_t(2)); }); });
(void)({ const Value t201908 = P14_84202; ({ const Value t201909[] = {({ const Value t201910[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3690, undefined, t201910, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t201908, NM(166), SITE(127198), t201909, uint32_t(2)); }); });
(void)({ const Value t201911 = P14_84202; ({ const Value t201912[] = {({ const Value t201913[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3690, undefined, t201913, uint32_t(5)); }), TX(1415)}; invoke(t201911, NM(166), SITE(127199), t201912, uint32_t(2)); }); });
(void)({ const Value t201914 = P14_84202; ({ const Value t201915[] = {({ const Value t201916[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3690, undefined, t201916, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t201914, NM(166), SITE(127200), t201915, uint32_t(2)); }); });
{ double i_84203 = 0.0;
for (; (i_84203 < 9.0); (i_84203 = (i_84203 + 1.0))) {
(void)({ const Value t201918 = P14_84202; ({ const Value t201919[] = {({ const Value t201920[] = {Value((34.0 + (Jmod(i_84203, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_84203 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3690, undefined, t201920, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t201918, NM(166), SITE(127201), t201919, uint32_t(2)); }); });
} }
(void)({ const Value t201921[] = {P14_84202, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t201921, uint32_t(7)); });
(void)({ const Value t201922[] = {P14_84202, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t201922, uint32_t(7)); });
(void)({ const Value t201923 = P14_84202; ({ const Value t201924[] = {TX(11353), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201923, NM(166), SITE(127202), t201924, uint32_t(2)); }); });
(void)({ const Value t201925 = P14_84202; ({ const Value t201926[] = {TX(11354), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t201925, NM(168), SITE(127203), t201926, uint32_t(4)); }); });
(void)({ const Value t201927 = P14_84202; ({ const Value t201928[] = {({ const Value t201929[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3690, undefined, t201929, uint32_t(5)); }), TX(1415)}; invoke(t201927, NM(166), SITE(127204), t201928, uint32_t(2)); }); });
for (Walk t201930(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t201930.next();) { Value x_84204 = t201930.now();
(void)({ const Value t201931 = P14_84202; ({ const Value t201932[] = {({ const Value t201933[] = {x_84204, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3690, undefined, t201933, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t201931, NM(166), SITE(127205), t201932, uint32_t(2)); }); });
}
(void)({ const Value t201934[] = {P14_84202, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3699, undefined, t201934, uint32_t(7)); });
(void)({ const Value t201935 = P14_84202; ({ const Value t201936[] = {TX(11355), Value(0.5), TX(1415), Value(0.8)}; invoke(t201935, NM(168), SITE(127206), t201936, uint32_t(4)); }); });
(void)({ const Value t201937[] = {P14_84202, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3700, undefined, t201937, uint32_t(4)); });
(void)({ const Value t201938 = P14_84202; ({ const Value t201939[] = {TX(11356), Value(0.5), TX(1415), Value(0.8)}; invoke(t201938, NM(168), SITE(127207), t201939, uint32_t(4)); }); });
(void)({ const Value t201940[] = {P14_84202, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3699, undefined, t201940, uint32_t(7)); });
(void)({ const Value t201941 = P14_84202; ({ const Value t201942[] = {TX(11357), Value(0.5), TX(1415), Value(0.7)}; invoke(t201941, NM(168), SITE(127208), t201942, uint32_t(4)); }); });
(void)({ const Value t201943[] = {P14_84202, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3703, undefined, t201943, uint32_t(5)); });
return undefined;
}
// front 124885
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85182 = c[0]; 
(void)({ const Value t209178 = P14_85182; ({ const Value t209179[] = {({ const Value t209180[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3610, undefined, t209180, uint32_t(4)); }), TX(1415)}; invoke(t209178, NM(166), SITE(129932), t209179, uint32_t(2)); }); });
(void)({ const Value t209181 = P14_85182; ({ const Value t209182[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t209181, NM(518), SITE(129933), t209182, uint32_t(3)); }); });
(void)({ const Value t209183[] = {P14_85182, ({ const Value t209184[] = {G.E52f_3754}; call(G.half2_3605, undefined, t209184, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3612, undefined, t209183, uint32_t(6)); });
(void)({ const Value t209185[] = {P14_85182, ({ const Value t209186[] = {TX(12766)}; call(G.half2_3605, undefined, t209186, uint32_t(1)); }), ({ const Value t209187[] = {TX(12767)}; call(G.half2_3605, undefined, t209187, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3614, undefined, t209185, uint32_t(5)); });
for (Walk t209188(listed({Value(33.0), Value((-33.0))})); t209188.next();) { Value x_85188 = t209188.now();
(void)({ const Value t209189 = P14_85182; ({ const Value t209190[] = {({ const Value t209191[] = {glue({Value((num(x_85188) - 10.0)), TX(12768), Value((num(x_85188) - 9.0)), TX(11610), Value((num(x_85188) - 5.0)), TX(12769), add(x_85188, Value(5.0)), TX(12769), add(x_85188, Value(9.0)), TX(11610), add(x_85188, Value(10.0)), TX(12770)})}; call(G.shut_3607, undefined, t209191, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t209189, NM(166), SITE(129934), t209190, uint32_t(3)); }); });
}
(void)({ const Value t209192 = P14_85182; ({ const Value t209193[] = {({ const Value t209194[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3610, undefined, t209194, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t209192, NM(166), SITE(129935), t209193, uint32_t(3)); }); });
(void)({ const Value t209195 = P14_85182; ({ const Value t209196[] = {({ const Value t209197[] = {TX(12771)}; call(G.run4_3608, undefined, t209197, uint32_t(1)); }), Value(1.3), TX(1415), Value(0.95)}; invoke(t209195, NM(168), SITE(129936), t209196, uint32_t(4)); }); });
(void)({ const Value t209198 = P14_85182; ({ const Value t209199[] = {({ const Value t209200[] = {TX(12772)}; call(G.run4_3608, undefined, t209200, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.95)}; invoke(t209198, NM(168), SITE(129937), t209199, uint32_t(4)); }); });
(void)({ const Value t209201 = P14_85182; ({ const Value t209202[] = {({ const Value t209203[] = {TX(12773)}; call(G.half2_3605, undefined, t209203, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(0.5), TX(1346), Value(0.26)}), listed({Value(1.0), TX(1346), Value(0.46)})})}; invoke(t209201, NM(201), SITE(129938), t209202, uint32_t(4)); }); });
(void)({ const Value t209204 = P14_85182; ({ const Value t209205[] = {({ const Value t209206[] = {TX(12774)}; call(G.half2_3605, undefined, t209206, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1407), Value(0.02)}), listed({Value(1.0), TX(1407), Value(0.16)})})}; invoke(t209204, NM(201), SITE(129939), t209205, uint32_t(4)); }); });
(void)({ const Value t209207 = P14_85182; ({ const Value t209208[] = {({ const Value t209209[] = {TX(12775)}; call(G.run4_3608, undefined, t209209, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t209207, NM(1775), SITE(129940), t209208, uint32_t(4)); }); });
(void)({ const Value t209210 = P14_85182; ({ const Value t209211[] = {({ const Value t209212[] = {TX(12776)}; call(G.shut_3607, undefined, t209212, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t209210, NM(1776), SITE(129941), t209211, uint32_t(4)); }); });
(void)({ const Value t209213 = P14_85182; ({ const Value t209214[] = {({ const Value t209215[] = {TX(12777)}; call(G.run4_3608, undefined, t209215, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t209213, NM(1775), SITE(129942), t209214, uint32_t(4)); }); });
(void)({ const Value t209216 = P14_85182; ({ const Value t209217[] = {({ const Value t209218[] = {TX(12778)}; call(G.run4_3608, undefined, t209218, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t209216, NM(168), SITE(129943), t209217, uint32_t(4)); }); });
Value D9_85183 = ({ const Value t209219[] = {TX(12779)}; call(G.shut_3607, undefined, t209219, uint32_t(1)); });
if (truthy(({ const Value t209220[] = {P14_85182}; call(G.LIT4_3620, undefined, t209220, uint32_t(1)); }))) {
{
(void)({ const Value t209221 = P14_85182; ({ const Value t209222[] = {D9_85183, TX(1415)}; invoke(t209221, NM(76), SITE(129944), t209222, uint32_t(2)); }); });
(void)({ const Value t209223 = P14_85182; ({ const Value t209224[] = {({ const Value t209225[] = {TX(12780)}; call(G.shut_3607, undefined, t209225, uint32_t(1)); })}; invoke(t209223, NM(76), SITE(129945), t209224, uint32_t(1)); }); });
(void)({ const Value t209226 = P14_85182; ({ const Value t209227[] = {({ const Value t209228[] = {TX(12780)}; call(G.shut_3607, undefined, t209228, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t209226, NM(1775), SITE(129946), t209227, uint32_t(4)); }); });
(void)({ const Value t209229 = P14_85182; ({ const Value t209230[] = {({ const Value t209231[] = {TX(12781)}; call(G.shut_3607, undefined, t209231, uint32_t(1)); }), TX(1415)}; invoke(t209229, NM(76), SITE(129947), t209230, uint32_t(2)); }); });
for (Walk t209232(listed({Value(56.6), Value(72.0)})); t209232.next();) { Value x_85189 = t209232.now();
{
(void)({ const Value t209233 = P14_85182; ({ const Value t209234[] = {({ const Value t209235[] = {x_85189, Value(73.2), Value(5.0)}; call(G.ov2_3609, undefined, t209235, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t209233, NM(76), SITE(129948), t209234, uint32_t(2)); }); });
(void)({ const Value t209236 = P14_85182; ({ const Value t209237[] = {TX(173), ({ const Value t209238[] = {x_85189, Value(73.2), Value(4.3)}; call(G.ov2_3609, undefined, t209238, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t209236, NM(225), SITE(129949), t209237, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t209239 = P14_85182; ({ const Value t209240[] = {D9_85183, Value(0.45), TX(2484), Value(0.85)}; invoke(t209239, NM(1775), SITE(129950), t209240, uint32_t(4)); }); });
(void)({ const Value t209241 = P14_85182; ({ const Value t209242[] = {D9_85183, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t209241, NM(1776), SITE(129951), t209242, uint32_t(4)); }); });
}
}
Value L3_85184 = ({ const Value t209243[] = {TX(12782)}; call(G.shut_3607, undefined, t209243, uint32_t(1)); });
(void)({ const Value t209244 = P14_85182; ({ const Value t209245[] = {L3_85184, TX(1415)}; invoke(t209244, NM(76), SITE(129952), t209245, uint32_t(2)); }); });
Value G15_85185 = ({ const Value t209246[] = {TX(12783)}; call(G.shut_3607, undefined, t209246, uint32_t(1)); });
(void)({ const Value t209247 = P14_85182; ({ const Value t209248[] = {G15_85185, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t209247, NM(76), SITE(129953), t209248, uint32_t(2)); }); });
(void)({ const Value t209249 = P14_85182; ({ const Value t209250[] = {TX(8540), ({ const Value t209251[] = {TX(12784)}; call(G.shut_3607, undefined, t209251, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t209249, NM(225), SITE(129954), t209250, uint32_t(3)); }); });
(void)({ const Value t209252 = P14_85182; ({ const Value t209253[] = {TX(1839), ({ const Value t209254[] = {TX(12785)}; call(G.shut_3607, undefined, t209254, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t209252, NM(225), SITE(129955), t209253, uint32_t(3)); }); });
{ double x_85190 = 53.0;
for (; (x_85190 < 80.0); (void)(x_85190 = (x_85190 + 2.2))) {
(void)({ const Value t209256 = P14_85182; ({ const Value t209257[] = {glue({TX(1626), Value(x_85190), TX(12786)}), Value(0.22), TX(1415), Value(0.25)}; invoke(t209256, NM(1775), SITE(129956), t209257, uint32_t(4)); }); });
} }
(void)({ const Value t209258 = P14_85182; ({ const Value t209259[] = {G15_85185, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1415), Value(0.1)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.35)})})}; invoke(t209258, NM(1776), SITE(129957), t209259, uint32_t(4)); }); });
Value N8_85186 = ({ const Value t209260[] = {TX(12787)}; call(G.half2_3605, undefined, t209260, uint32_t(1)); });
(void)({ const Value t209261 = P14_85182; ({ const Value t209262[] = {N8_85186, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.45), TX(1346), Value(0.0)}), listed({Value(0.85), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t209261, NM(201), SITE(129958), t209262, uint32_t(4)); }); });
(void)({ const Value t209263 = P14_85182; ({ const Value t209264[] = {({ const Value t209265[] = {TX(12788)}; call(G.half2_3605, undefined, t209265, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t209263, NM(168), SITE(129959), t209264, uint32_t(4)); }); });
(void)({ const Value t209266 = P14_85182; ({ const Value t209267[] = {({ const Value t209268[] = {TX(12789)}; call(G.half2_3605, undefined, t209268, uint32_t(1)); }), TX(1749)}; invoke(t209266, NM(166), SITE(129960), t209267, uint32_t(2)); }); });
(void)({ const Value t209269 = P14_85182; ({ const Value t209270[] = {({ const Value t209271[] = {TX(12789)}; call(G.half2_3605, undefined, t209271, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.55)})})}; invoke(t209269, NM(201), SITE(129961), t209270, uint32_t(4)); }); });
(void)({ const Value t209272 = P14_85182; ({ const Value t209273[] = {({ const Value t209274[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3610, undefined, t209274, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t209272, NM(76), SITE(129962), t209273, uint32_t(2)); }); });
{ double x_85191 = 7.0;
for (; (x_85191 < 31.0); (void)(x_85191 = (x_85191 + 2.0))) {
(void)({ const Value t209276 = P14_85182; ({ const Value t209277[] = {glue({TX(1626), Value(x_85191), TX(12790)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t209276, NM(1775), SITE(129963), t209277, uint32_t(4)); }); });
} }
(void)({ const Value t209278 = P14_85182; ({ const Value t209279[] = {({ const Value t209280[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3610, undefined, t209280, uint32_t(5)); }), Value(0.5), TX(1437), Value(0.7)}; invoke(t209278, NM(1775), SITE(129964), t209279, uint32_t(4)); }); });
(void)({ const Value t209281 = P14_85182; ({ const Value t209282[] = {({ const Value t209283[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3610, undefined, t209283, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t209281, NM(76), SITE(129965), t209282, uint32_t(2)); }); });
(void)({ const Value t209284 = P14_85182; ({ const Value t209285[] = {TX(1576), ({ const Value t209286[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3610, undefined, t209286, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t209284, NM(225), SITE(129966), t209285, uint32_t(3)); }); });
Value lip_85187 = ({ const Value t209287[] = {TX(12791)}; call(G.half2_3605, undefined, t209287, uint32_t(1)); });
(void)({ const Value t209288 = P14_85182; ({ const Value t209289[] = {lip_85187}; invoke(t209288, NM(166), SITE(129967), t209289, uint32_t(1)); }); });
(void)({ const Value t209290 = P14_85182; ({ const Value t209291[] = {lip_85187, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.6), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t209290, NM(201), SITE(129968), t209291, uint32_t(4)); }); });
(void)({ const Value t209292 = P14_85182; ({ const Value t209293[] = {({ const Value t209294[] = {TX(12792)}; call(G.half2_3605, undefined, t209294, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t209292, NM(168), SITE(129969), t209293, uint32_t(4)); }); });
(void)({ const Value t209295 = P14_85182; ({ const Value t209296[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t209295, NM(547), SITE(129970), t209296, uint32_t(4)); }); });
(void)({ const Value t209297 = P14_85182; ({ const Value t209298[] = {({ const Value t209299[] = {TX(12793)}; call(G.shut_3607, undefined, t209299, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.7), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t209297, NM(1776), SITE(129971), t209298, uint32_t(4)); }); });
(void)({ const Value t209300 = P14_85182; ({ const Value t209301[] = {({ const Value t209302[] = {TX(12794)}; call(G.run4_3608, undefined, t209302, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.5)}; invoke(t209300, NM(1775), SITE(129972), t209301, uint32_t(4)); }); });
return undefined;
}
// two5 125864
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85492 = c[0]; Value y02_85493 = c[1]; Value x12_85494 = c[2]; Value y12_85495 = c[3]; Value t211039 = c[4]; if (t211039.undef()) t211039 = Value(0.0); Value b_85496 = t211039; 
return glue({TX(1626), ({ const Value t211040[] = {x02_85492}; call(G.N5_3766, undefined, t211040, uint32_t(1)); }), TX(25), ({ const Value t211041[] = {y02_85493}; call(G.N5_3766, undefined, t211041, uint32_t(1)); }), TX(8542), ({ const Value t211042[] = {add(Value((num(add(x02_85492, x12_85494)) / 2.0)), b_85496)}; call(G.N5_3766, undefined, t211042, uint32_t(1)); }), TX(25), ({ const Value t211043[] = {Value((num(add(y02_85493, y12_85495)) / 2.0))}; call(G.N5_3766, undefined, t211043, uint32_t(1)); }), TX(190), ({ const Value t211044[] = {x12_85494}; call(G.N5_3766, undefined, t211044, uint32_t(1)); }), TX(25), ({ const Value t211045[] = {y12_85495}; call(G.N5_3766, undefined, t211045, uint32_t(1)); })});
}
// draw 125936
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85546 = c[0]; Value L3_85547 = c[1]; Value X_85548 = c[2]; 
const Value t211182 = listOf(({ const Value t211181[] = {P14_85546, L3_85547, X_85548, made(SHAPE(2025), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3770, undefined, t211181, uint32_t(4)); })); Value x_85549 = element(t211182, 0.0); Value y_85550 = element(t211182, 1.0);
Value d_85551 = ({ const Value t211183[] = {Value(((-num(x_85549)) * 0.62)), Value((num(y_85550) - 48.0)), Value((num(x_85549) * 0.62)), Value((num(y_85550) - 31.0)), Value(2.0)}; call(G.box8_3775, undefined, t211183, uint32_t(5)); });
(void)({ const Value t211184 = P14_85546; ({ const Value t211185[] = {d_85551, TX(1415), Value(0.94)}; invoke(t211184, NM(166), SITE(130605), t211185, uint32_t(3)); }); });
{ double i_85552 = 0.0;
for (; (i_85552 < 4.0); (i_85552 = (i_85552 + 1.0))) {
(void)({ const Value t211187 = P14_85546; ({ const Value t211188[] = {glue({TX(1626), ({ const Value t211189[] = {Value(((-num(x_85549)) * 0.6))}; call(G.N5_3766, undefined, t211189, uint32_t(1)); }), TX(25), ({ const Value t211190[] = {Value(({ double t211191 = (num(y_85550) - 45.6); (t211191 + (i_85552 * 4.0)); }))}; call(G.N5_3766, undefined, t211190, uint32_t(1)); }), TX(2481), ({ const Value t211192[] = {Value((num(x_85549) * 0.6))}; call(G.N5_3766, undefined, t211192, uint32_t(1)); }), TX(25), ({ const Value t211193[] = {Value(({ double t211194 = (num(y_85550) - 45.6); (t211194 + (i_85552 * 4.0)); }))}; call(G.N5_3766, undefined, t211193, uint32_t(1)); })}), Value(1.1), TX(1437), Value(0.8)}; invoke(t211187, NM(168), SITE(130606), t211188, uint32_t(4)); }); });
} }
(void)({ const Value t211195[] = {P14_85546, Value((num(x_85549) * 0.55)), Value((num(y_85550) * 0.2)), Value((num(y_85550) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3774, undefined, t211195, uint32_t(7)); });
for (Walk t211196(listed({Value(0.8)})); t211196.next();) { Value e_85553 = t211196.now();
{
(void)({ const Value t211197 = P14_85546; ({ const Value t211198[] = {({ const Value t211199[] = {Value(((num(x_85549) * num(e_85553)) - 2.0)), Value((num(y_85550) - 9.0)), Value(((num(x_85549) * num(e_85553)) + 2.0)), Value((num(y_85550) - 5.0)), Value(1.9)}; call(G.box8_3775, undefined, t211199, uint32_t(5)); }), TX(1414)}; invoke(t211197, NM(76), SITE(130607), t211198, uint32_t(2)); }); });
(void)({ const Value t211200 = P14_85546; ({ const Value t211201[] = {glue({TX(1626), ({ const Value t211202[] = {Value(((num(x_85549) * num(e_85553)) - 1.4))}; call(G.N5_3766, undefined, t211202, uint32_t(1)); }), TX(25), ({ const Value t211203[] = {Value((num(y_85550) - 7.0))}; call(G.N5_3766, undefined, t211203, uint32_t(1)); }), TX(13088)}), Value(0.5), TX(1415), Value(0.9)}; invoke(t211200, NM(1775), SITE(130608), t211201, uint32_t(4)); }); });
}
}
(void)({ const Value t211204[] = {P14_85546, ({ const Value t211205[] = {Value((num(x_85549) * 0.8)), Value(0.0), Value((num(x_85549) * 0.78)), Value((num(y_85550) - 12.0))}; call(G.two5_3778, undefined, t211205, uint32_t(4)); }), Value(0.18)}; call(G.fold_3772, undefined, t211204, uint32_t(3)); });
return undefined;
}
// D9 126026
Value f14573(double m3_85610, double w_85611, Value L3_85605) { Globals& G = *now_; 
return glue({TX(1626), ({ const Value t211361[] = {Value((m3_85610 - w_85611))}; call(G.N5_3766, undefined, t211361, uint32_t(1)); }), TX(25), ({ const Value t211362[] = {Value((num(L3_85605) - 31.0))}; call(G.N5_3766, undefined, t211362, uint32_t(1)); }), TX(2481), ({ const Value t211363[] = {Value((m3_85610 + w_85611))}; call(G.N5_3766, undefined, t211363, uint32_t(1)); }), TX(25), ({ const Value t211364[] = {Value((num(L3_85605) - 31.0))}; call(G.N5_3766, undefined, t211364, uint32_t(1)); }), TX(8542), ({ const Value t211365[] = {Value((m3_85610 + w_85611))}; call(G.N5_3766, undefined, t211365, uint32_t(1)); }), TX(25), ({ const Value t211366[] = {Value((num(L3_85605) - 20.0))}; call(G.N5_3766, undefined, t211366, uint32_t(1)); }), TX(190), ({ const Value t211367[] = {Value(m3_85610)}; call(G.N5_3766, undefined, t211367, uint32_t(1)); }), TX(25), ({ const Value t211368[] = {Value((num(L3_85605) - 19.0))}; call(G.N5_3766, undefined, t211368, uint32_t(1)); }), TX(8542), ({ const Value t211369[] = {Value((m3_85610 - w_85611))}; call(G.N5_3766, undefined, t211369, uint32_t(1)); }), TX(25), ({ const Value t211370[] = {Value((num(L3_85605) - 20.0))}; call(G.N5_3766, undefined, t211370, uint32_t(1)); }), TX(190), ({ const Value t211371[] = {Value((m3_85610 - w_85611))}; call(G.N5_3766, undefined, t211371, uint32_t(1)); }), TX(25), ({ const Value t211372[] = {Value((num(L3_85605) - 31.0))}; call(G.N5_3766, undefined, t211372, uint32_t(1)); }), TX(2482)});
}
// function 126404
Value w14616(const Call& c) { (void)c;   const Value b_85835 = c.fn->held_()[0]; const Value k_85836 = c.fn->held_()[1];  Value v_85837 = c[0]; Value i_85838 = c[1]; 
return add(v_85837, Value((num(element(b_85835, i_85838)) * num(k_85836))));
}
// function 126514
Value w14656(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_85970 = c.fn->held_()[0];  Value z_85978 = c[0]; 
return ({ const Value t212160[] = {Value(47.0), Value((num(({ const Value t212161[] = {z_85978}; call(top2_85970, undefined, t212161, uint32_t(1)); })) - 6.0)), add(({ const Value t212162[] = {z_85978}; call(top2_85970, undefined, t212162, uint32_t(1)); }), Value(4.2)), z_85978, Value(0.12)}; call(G.rounded_3796, undefined, t212160, uint32_t(5)); });
}
// one 127072
Value w14723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t212693 = listOf(c[0]); Value what_86207 = element(t212693, 0.0); Value a2_86208 = element(t212693, 1.0); Value b_86209 = element(t212693, 2.0); Value c2_86210 = element(t212693, 3.0); Value d_86211 = element(t212693, 4.0); Value e_86212 = element(t212693, 5.0); Value f3_86213 = element(t212693, 6.0); 
const Value t212694 = self; needObject(t212694); Value gl_86214 = get(t212694, NM(286), SITE(131409)); Value o_86215 = get(t212694, NM(94), SITE(131410));
{ const Value t212695 = what_86207; int t212696 = -1; if (t212696 < 0 && equal(t212695, TX(1395))) t212696 = 0; if (t212696 < 0 && equal(t212695, TX(13108))) t212696 = 1; if (t212696 < 0 && equal(t212695, TX(648))) t212696 = 2; if (t212696 < 0 && equal(t212695, TX(13109))) t212696 = 3; if (t212696 < 0 && equal(t212695, TX(4589))) t212696 = 4; if (t212696 < 0 && equal(t212695, TX(3673))) t212696 = 5; if (t212696 < 0 && equal(t212695, TX(13110))) t212696 = 6; if (t212696 < 0 && equal(t212695, TX(1259))) t212696 = 7; if (t212696 < 0 && equal(t212695, TX(13111))) t212696 = 8; if (t212696 < 0 && equal(t212695, TX(2496))) t212696 = 9; if (t212696 < 0 && equal(t212695, TX(13112))) t212696 = 10; if (t212696 < 0 && equal(t212695, TX(13114))) t212696 = 11; if (t212696 < 0 && equal(t212695, TX(13116))) t212696 = 12; if (t212696 < 0 && equal(t212695, TX(4836))) t212696 = 13; if (t212696 < 0 && equal(t212695, TX(2468))) t212696 = 14; if (t212696 < 0 && equal(t212695, TX(13117))) t212696 = 15; if (t212696 < 0 && equal(t212695, TX(13115))) t212696 = 16; switch (t212696) {
case 0: {
(void)({ const Value t212697 = o_86215; ({ const Value t212698[] = {a2_86208, ({ const Value t212699 = gl_86214; ({ const Value t212700[] = {b_86209, c2_86210}; invoke(t212699, NM(1702), SITE(131411), t212700, uint32_t(2)); }); })}; invoke(t212697, NM(162), SITE(131412), t212698, uint32_t(2)); }); });
return get(c2_86210, NM(3004), SITE(131413));
}
case 1: {
(void)({ const Value t212701 = o_86215; ({ const Value t212702[] = {a2_86208, ({ const Value t212703 = gl_86214; ({ const Value t212704[] = {b_86209, c2_86210, d_86211}; invoke(t212703, NM(1303), SITE(131414), t212704, uint32_t(3)); }); })}; invoke(t212701, NM(162), SITE(131415), t212702, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t212705 = gl_86214; ({ const Value t212706[] = {({ const Value t212707 = o_86215; ({ const Value t212708[] = {a2_86208}; invoke(t212707, NM(159), SITE(131416), t212708, uint32_t(1)); }); }), b_86209, c2_86210, d_86211, e_86212, f3_86213}; invoke(t212705, NM(2832), SITE(131417), t212706, uint32_t(6)); }); });
return get(b_86209, NM(3004), SITE(131418));
}
case 3: {
(void)({ const Value t212709 = gl_86214; ({ const Value t212710[] = {({ const Value t212711 = o_86215; ({ const Value t212712[] = {a2_86208}; invoke(t212711, NM(159), SITE(131419), t212712, uint32_t(1)); }); })}; invoke(t212709, NM(2966), SITE(131420), t212710, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t212713 = get(self, NM(1625), SITE(131421)); ({ const Value t212714[] = {listed({({ const Value t212715 = global(NM(1010), SITE(131422)); invoke(t212715, NM(921), SITE(131423), nullptr, uint32_t(0)); }), what_86207, ({ const Value t212716 = o_86215; ({ const Value t212717[] = {a2_86208}; invoke(t212716, NM(159), SITE(131424), t212717, uint32_t(1)); }); })})}; invoke(t212713, NM(5), SITE(131425), t212714, uint32_t(1)); }); });
(void)({ const Value t212718 = o_86215; ({ const Value t212719[] = {a2_86208}; invoke(t212718, NM(476), SITE(131426), t212719, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t212720 = a2_86208; set(self, NM(2445), t212720, SITE(131427)); t212720; });
return Value(0.0);
}
case 7: {
(void)({ Value t212722; t212722 = ({ const Value t212723 = get(self, NM(295), SITE(131428)); if (t212723.none()) goto L212721; ({ const Value t212724[] = {a2_86208, b_86209}; invoke(t212723, NM(2051), SITE(131429), t212724, uint32_t(2)); }); }); L212721: t212722; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t212725 = get(self, NM(295), SITE(131430)); !truthy(t212725) ? t212725 : Value(equal(a2_86208, get(get(self, NM(295), SITE(131431)), NM(2610), SITE(131432)))); }))) {
(void)({ Value t212728 = get(self, NM(295), SITE(131435)); ({ const double t212727 = Jmax(num(({ const Value t212726 = get(get(self, NM(295), SITE(131433)), NM(2446), SITE(131434)); truthy(t212726) ? t212726 : Value(0.0); })), num(b_86209)); set(t212728, NM(2446), Value(t212727), SITE(131436)); t212727; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_86216 = ({ const Value t212729 = get(self, NM(1376), SITE(131437)); ({ const Value t212730[] = {a2_86208}; invoke(t212729, NM(159), SITE(131438), t212730, uint32_t(1)); }); });
if (truthy(q2_86216)) {
(void)({ const Value t212734 = ({ const Value t212732 = ({ const Value t212731 = b_86209; truthy(t212731) ? t212731 : Value(array()); }); ({ const Value t212733[] = {Value(function(w14724, "", 1, {o_86215}, 2))}; invoke(t212732, NM(41), SITE(131439), t212733, uint32_t(1)); }); }); set(q2_86216, NM(511), t212734, SITE(131440)); t212734; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t212735 = global(NM(2228), SITE(131441)); ({ const Value t212736[] = {TX(8536), a2_86208}; invoke(t212735, NM(58), SITE(131442), t212736, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_86208, get(self, NM(2424), SITE(131443)))) {
(void)({ const Value t212737 = element(self, b_86209); ({ const Value t212738[] = {c2_86210, ({ Obj* t212739 = object(8); copyInto(t212739, d_86211); t212739->put(NM(117), c2_86210); t212739->put(NM(63), ({ const Value t212740 = o_86215; ({ const Value t212741[] = {get(d_86211, NM(63), SITE(131444))}; invoke(t212740, NM(159), SITE(131445), t212741, uint32_t(1)); }); })); t212739->put(NM(391), ({ const Value t212742 = o_86215; ({ const Value t212743[] = {get(d_86211, NM(391), SITE(131446))}; invoke(t212742, NM(159), SITE(131447), t212743, uint32_t(1)); }); })); t212739->put(NM(2348), ({ const Value t212744 = o_86215; ({ const Value t212745[] = {get(d_86211, NM(2348), SITE(131448))}; invoke(t212744, NM(159), SITE(131449), t212745, uint32_t(1)); }); })); t212739->put(NM(873), ({ const Value t212746 = o_86215; ({ const Value t212747[] = {get(d_86211, NM(873), SITE(131450))}; invoke(t212746, NM(159), SITE(131451), t212747, uint32_t(1)); }); })); t212739->put(NM(3051), ({ const Value t212748 = o_86215; ({ const Value t212749[] = {get(d_86211, NM(3051), SITE(131452))}; invoke(t212748, NM(159), SITE(131453), t212749, uint32_t(1)); }); })); t212739->put(NM(419), ({ const Value t212755 = ({ Value t212751; t212751 = ({ const Value t212754 = ({ const Value t212752 = element(self, b_86209); ({ const Value t212753[] = {c2_86210}; invoke(t212752, NM(159), SITE(131454), t212753, uint32_t(1)); }); }); if (t212754.none()) goto L212750; get(t212754, NM(1255), SITE(131455)); }); L212750: t212751; }); truthy(t212755) ? t212755 : Value(array()); })); Value{t212739}; })}; invoke(t212737, NM(162), SITE(131456), t212738, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_86220 = ({ const bool t212758 = equal(a2_86208, get(self, NM(2424), SITE(131457))); !t212758 ? Value(t212758) : ({ const Value t212756 = element(self, b_86209); ({ const Value t212757[] = {c2_86210}; invoke(t212756, NM(159), SITE(131458), t212757, uint32_t(1)); }); }); });
if (truthy(({ const Value t212765 = ({ const Value t212759 = q2_86220; !truthy(t212759) ? t212759 : Value(equal(b_86209, TX(4388))); }); !truthy(t212765) ? t212765 : Value(({ Value t212764 = get(q2_86220, NM(64), SITE(131459)); less(t212764, add(({ const Value t212763 = ({ Value t212761; t212761 = ({ const Value t212762 = get(self, NM(1253), SITE(131460)); if (t212762.none()) goto L212760; get(t212762, NM(64), SITE(131461)); }); L212760: t212761; }); truthy(t212763) ? t212763 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t212766 = true; set(q2_86220, NM(365), Value(t212766), SITE(131462)); t212766; });
} else {
if (truthy(q2_86220)) {
(void)({ const Value t212767 = element(self, b_86209); ({ const Value t212768[] = {c2_86210}; invoke(t212767, NM(476), SITE(131463), t212768, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_86221 = ({ const bool t212771 = equal(a2_86208, get(self, NM(2424), SITE(131464))); !t212771 ? Value(t212771) : ({ const Value t212769 = get(self, NM(183), SITE(131465)); ({ const Value t212770[] = {b_86209}; invoke(t212769, NM(159), SITE(131466), t212770, uint32_t(1)); }); }); });
if (truthy(q2_86221)) {
{
(void)({ const Value t212774 = ({ const Value t212772 = o_86215; ({ const Value t212773[] = {c2_86210}; invoke(t212772, NM(159), SITE(131467), t212773, uint32_t(1)); }); }); set(q2_86221, NM(814), t212774, SITE(131468)); t212774; });
(void)({ const Value t212777 = ({ const Value t212775 = o_86215; ({ const Value t212776[] = {d_86211}; invoke(t212775, NM(159), SITE(131469), t212776, uint32_t(1)); }); }); set(q2_86221, NM(3138), t212777, SITE(131470)); t212777; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_86222 = ({ const bool t212780 = equal(a2_86208, get(self, NM(2424), SITE(131471))); !t212780 ? Value(t212780) : ({ const Value t212778 = get(self, NM(183), SITE(131472)); ({ const Value t212779[] = {b_86209}; invoke(t212778, NM(159), SITE(131473), t212779, uint32_t(1)); }); }); });
if (truthy(q2_86222)) {
{
(void)({ const Value t212783 = ({ const Value t212781 = o_86215; ({ const Value t212782[] = {c2_86210}; invoke(t212781, NM(159), SITE(131474), t212782, uint32_t(1)); }); }); set(q2_86222, NM(1720), t212783, SITE(131475)); t212783; });
(void)({ const Value t212786 = ({ const Value t212784 = o_86215; ({ const Value t212785[] = {d_86211}; invoke(t212784, NM(159), SITE(131476), t212785, uint32_t(1)); }); }); set(q2_86222, NM(3139), t212786, SITE(131477)); t212786; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_86223 = ({ const bool t212789 = equal(a2_86208, get(self, NM(2424), SITE(131478))); !t212789 ? Value(t212789) : ({ const Value t212787 = element(self, b_86209); ({ const Value t212788[] = {c2_86210}; invoke(t212787, NM(159), SITE(131479), t212788, uint32_t(1)); }); }); });
if (truthy(q2_86223)) {
(void)({ Value t212806 = get(q2_86223, NM(419), SITE(131494)); ({ const Value t212805 = (truthy(({ Value t212803; t212803 = ({ const Value t212804 = e_86212; if (t212804.none()) goto L212802; get(t212804, NM(770), SITE(131493)); }); L212802: t212803; })) ? e_86212 : ({ const Value t212801 = e_86212; !truthy(t212801) ? t212801 : ({ Obj* t212790 = object(7); t212790->put(NM(200), ({ const Value t212791 = o_86215; ({ const Value t212792[] = {get(e_86212, NM(200), SITE(131480))}; invoke(t212791, NM(159), SITE(131481), t212792, uint32_t(1)); }); })); t212790->put(NM(423), ({ const Value t212793 = o_86215; ({ const Value t212794[] = {get(e_86212, NM(423), SITE(131482))}; invoke(t212793, NM(159), SITE(131483), t212794, uint32_t(1)); }); })); t212790->put(NM(1017), ({ const Value t212795 = o_86215; ({ const Value t212796[] = {get(e_86212, NM(1017), SITE(131484))}; invoke(t212795, NM(159), SITE(131485), t212796, uint32_t(1)); }); })); t212790->put(NM(104), ({ const Value t212797 = o_86215; ({ const Value t212798[] = {get(e_86212, NM(104), SITE(131486))}; invoke(t212797, NM(159), SITE(131487), t212798, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_86212, NM(3076), SITE(131488))) ? TX(13122) : TX(146))); t212790->put(k_, ({ const Value t212799 = o_86215; ({ const Value t212800[] = {get(e_86212, NM(221), SITE(131489))}; invoke(t212799, NM(159), SITE(131490), t212800, uint32_t(1)); }); })); } t212790->put(NM(90), get(e_86212, NM(90), SITE(131491))); t212790->put(NM(190), get(e_86212, NM(190), SITE(131492))); Value{t212790}; }); })); put(t212806, d_86211, t212805); t212805; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_86208, get(self, NM(2424), SITE(131495)))) {
{
Value q2_86224 = c2_86210; Value m3_86225 = (truthy(get(q2_86224, NM(960), SITE(131512))) ? ({ const Value t212807 = o_86215; ({ const Value t212808[] = {get(q2_86224, NM(200), SITE(131496))}; invoke(t212807, NM(159), SITE(131497), t212808, uint32_t(1)); }); }) : ({ const Value t212809 = gl_86214; ({ const Value t212810[] = {TX(2406), ({ const Value t212811[] = {listed({get(q2_86224, NM(304), SITE(131498)), get(q2_86224, NM(611), SITE(131499)), Value(0.0), Value(0.0), Value(1.0), get(q2_86224, NM(610), SITE(131500)), get(q2_86224, NM(611), SITE(131501)), Value(0.0), Value(1.0), Value(1.0), get(q2_86224, NM(610), SITE(131502)), get(q2_86224, NM(612), SITE(131503)), Value(0.0), Value(1.0), Value(0.0), get(q2_86224, NM(304), SITE(131504)), get(q2_86224, NM(611), SITE(131505)), Value(0.0), Value(0.0), Value(1.0), get(q2_86224, NM(610), SITE(131506)), get(q2_86224, NM(612), SITE(131507)), Value(0.0), Value(1.0), Value(0.0), get(q2_86224, NM(304), SITE(131508)), get(q2_86224, NM(612), SITE(131509)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(490), SITE(131510)), t212811, uint32_t(1)); })}; invoke(t212809, NM(1702), SITE(131511), t212810, uint32_t(2)); }); }));
Value was_86226 = ({ const Value t212812 = get(self, NM(312), SITE(131513)); ({ const Value t212813[] = {b_86209}; invoke(t212812, NM(159), SITE(131514), t212813, uint32_t(1)); }); });
if (truthy(({ const Value t212814 = was_86226; !truthy(t212814) ? t212814 : Value(!truthy(get(was_86226, NM(960), SITE(131515)))); }))) {
(void)({ const Value t212815 = gl_86214; ({ const Value t212816[] = {get(was_86226, NM(200), SITE(131516))}; invoke(t212815, NM(450), SITE(131517), t212816, uint32_t(1)); }); });
}
(void)({ const Value t212817 = get(self, NM(312), SITE(131518)); ({ const Value t212818[] = {b_86209, ({ Obj* t212819 = object(4); copyInto(t212819, q2_86224); t212819->put(NM(104), ({ const Value t212820 = o_86215; ({ const Value t212821[] = {get(q2_86224, NM(104), SITE(131519))}; invoke(t212820, NM(159), SITE(131520), t212821, uint32_t(1)); }); })); t212819->put(NM(423), ({ const Value t212822 = o_86215; ({ const Value t212823[] = {get(q2_86224, NM(423), SITE(131521))}; invoke(t212822, NM(159), SITE(131522), t212823, uint32_t(1)); }); })); t212819->put(NM(200), m3_86225); Value{t212819}; })}; invoke(t212817, NM(162), SITE(131523), t212818, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 127669
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value e_86560 = c[0]; 
return ({ Value t213590 = G.BOARD2_2678; element(t213590, get(e_86560, NM(117), SITE(132147))); });
}
// function 128674
Value w14858(const Call& c) { (void)c;     Box* s2_87113 = box(c[0]); 
return Value(function(w14859, "", 0, {Value(reinterpret_cast<uint64_t>(s2_87113), 0)}, 2));
}
// function 128803
Value w14872(const Call& c) { (void)c;     Value s2_87222 = c[0]; 
return Value((num(s2_87222) - std::floor(num(s2_87222))));
}
// P14 128926
Value f14896(Value o_87260, Value L3_87255, double k__87256) { 
return ({ const Value t215407 = ({ const Value t215405 = L3_87255; ({ const Value t215406[] = {o_87260}; invoke(t215405, NM(237), SITE(133743), t215406, uint32_t(1)); }); }); ({ const Value t215408[] = {Value(function(w14897, "", 2, {Value(k__87256), L3_87255, o_87260}, 2))}; invoke(t215407, NM(41), SITE(133744), t215408, uint32_t(1)); }); });
}
// set 130266
Value w15041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_88024 = c[0]; Value spec_88025 = c[1]; Value t217359 = c[2]; if (t217359.undef()) t217359 = Value(1.0); Value limiter_88026 = t217359; Value C5_88027 = c[3]; 
Value key7_88028 = ({ const Value t217366 = listed({car3_88024, ({ Value t217361; t217361 = ({ const Value t217362 = spec_88025; if (t217362.none()) goto L217360; get(t217362, NM(1811), SITE(135477)); }); L217360: t217361; }), limiter_88026, ({ Value t217364; t217364 = ({ const Value t217365 = spec_88025; if (t217365.none()) goto L217363; get(t217365, NM(2261), SITE(135478)); }); L217363: t217364; })}); invoke(t217366, NM(42), SITE(135479), nullptr, uint32_t(0)); });
if (equal(key7_88028, get(self, NM(179), SITE(135480)))) {
return undefined;
}
(void)({ const Value t217367 = key7_88028; set(self, NM(179), t217367, SITE(135481)); t217367; });
(void)({ const Value t217368 = car3_88024; set(self, NM(912), t217368, SITE(135482)); t217368; });
(void)({ const Value t217370 = ({ const Value t217369 = spec_88025; truthy(t217369) ? t217369 : Value(object()); }); set(self, NM(2155), t217370, SITE(135483)); t217370; });
Value red_88029 = ({ const Value t217375 = ({ const Value t217374 = ({ Value t217372; t217372 = ({ const Value t217373 = spec_88025; if (t217373.none()) goto L217371; get(t217373, NM(1811), SITE(135484)); }); L217371: t217372; }); truthy(t217374) ? t217374 : Value(6500.0); }); set(self, NM(1080), t217375, SITE(135485)); t217375; });
(void)({ const double t217376 = 1.0; set(self, NM(1255), Value(t217376), SITE(135486)); t217376; });
(void)({ const double t217377 = 0.0; set(self, NM(582), Value(t217377), SITE(135487)); t217377; });
(void)({ const Value t217379 = ({ const Value t217378[] = {car3_88024}; call(G.norm2_3937, undefined, t217378, uint32_t(1)); }); set(self, NM(154), t217379, SITE(135488)); t217379; });
if (truthy(get(self, NM(74), SITE(135489)))) {
{
Value D9_88030 = ({ const Value t217380 = self; ({ const Value t217381[] = {car3_88024, C5_88027}; invoke(t217380, NM(74), SITE(135490), t217381, uint32_t(2)); }); }); Value n3_88031 = get(D9_88030, NM(895), SITE(135491)); Value gone2_88032 = element(get(self, NM(154), SITE(135492)), n3_88031); Value small10_88033 = ({ const Value t217382 = get(self, NM(154), SITE(135493)); ({ const Value t217383[] = {Value(function(w15042, "", 1, {gone2_88032}, 2))}; invoke(t217382, NM(480), SITE(135494), t217383, uint32_t(1)); }); });
if ((equal(({ Value t217385; t217385 = ({ const Value t217386 = gone2_88032; if (t217386.none()) goto L217384; get(t217386, NM(117), SITE(135495)); }); L217384: t217385; }), TX(4973)) && less(small10_88033, Value(0.0), 3))) {
{
const Value t217387 = element(get(self, NM(154), SITE(135496)), small10_88033); needObject(t217387); Value x_88035 = get(t217387, NM(0), SITE(135497)); Value y_88036 = get(t217387, NM(33), SITE(135498)); Value Y_88037 = get(t217387, NM(207), SITE(135499)); Value r_88038 = get(t217387, NM(108), SITE(135500));
(void)({ Value t217390 = get(self, NM(154), SITE(135503)); ({ const Value t217389 = ({ Obj* t217388 = object(8); copyInto(t217388, gone2_88032); t217388->put(NM(0), x_88035); t217388->put(NM(33), y_88036); t217388->put(NM(207), Y_88037); t217388->put(NM(108), r_88038); t217388->put(NM(3034), listed({element(get(gone2_88032, NM(3034), SITE(135501)), 0.0), Value(40.0), element(get(gone2_88032, NM(3034), SITE(135502)), 2.0), Value(40.0)})); t217388->put(NM(2552), Value(0.0)); t217388->put(NM(723), Value(0.0)); Value{t217388}; }); put(t217390, small10_88033, t217389); t217389; }); });
}
}
(void)({ const Value t217393 = ({ const Value t217391 = get(self, NM(154), SITE(135504)); ({ const Value t217392[] = {Value(function(w15043, "", 2, {n3_88031, D9_88030}, 2))}; invoke(t217391, NM(4), SITE(135505), t217392, uint32_t(1)); }); }); set(self, NM(154), t217393, SITE(135506)); t217393; });
}
}
(void)({ const Value t217396 = ({ const Value t217394 = get(self, NM(154), SITE(135507)); ({ const Value t217395[] = {Value(function(w15044, "", 1, {}, 2))}; invoke(t217394, NM(8), SITE(135508), t217395, uint32_t(1)); }); }); set(self, NM(190), t217396, SITE(135509)); t217396; });
(void)({ const double t217397 = (std::ceil(((num(red_88029) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t217397), SITE(135510)); t217397; });
for (Walk t217398(get(self, NM(154), SITE(135511))); t217398.next();) { Value c2_88042 = t217398.now();
{
(void)({ const double t217400 = ({ const double t217399 = 0.0; set(c2_88042, NM(965), Value(t217399), SITE(135512)); t217399; }); set(c2_88042, NM(3240), Value(t217400), SITE(135513)); t217400; });
if (equal(get(c2_88042, NM(117), SITE(135514)), TX(4972))) {
{
Value top2_88043 = get(c2_88042, NM(260), SITE(135515)); Value major_88044 = ({ const Value t217401 = get(c2_88042, NM(2542), SITE(135516)); truthy(t217401) ? t217401 : Value(1000.0); });
double need3_88045 = ((num(red_88029) * Jmax(1.0, Jmin(num(limiter_88026), 1.2))) * 1.015);
if (less(Value(need3_88045), top2_88043, 1)) {
{
(void)(top2_88043 = Value(({ double t217402 = std::ceil(((need3_88045 * 1.02) / num(major_88044))); (t217402 * num(major_88044)); })));
(void)({ const Value t217403 = null; set(c2_88042, NM(310), t217403, SITE(135517)); t217403; });
}
}
if (less(red_88029, Value((num(top2_88043) * 0.5)), 0)) {
(void)(top2_88043 = Value(({ double t217406 = (num(major_88044) * 2.0); Jmax(t217406, ({ double t217405 = std::ceil(({ double t217404 = (num(red_88029) * 1.3); (t217404 / num(major_88044)); })); (t217405 * num(major_88044)); })); })));
}
while ((({ Value t217407 = top2_88043; (num(t217407) / num(major_88044)); }) > 17.0)) {
(void)(major_88044 = Value((num(major_88044) * 2.0)));
}
(void)({ const Value t217408 = global(NM(2), SITE(135518)); ({ const Value t217409[] = {c2_88042, made(SHAPE(2102), {top2_88043, Value(0.0), major_88044, ({ const Value t217410 = get(c2_88042, NM(2524), SITE(135519)); truthy(t217410) ? t217410 : Value(1000.0); }), red_88029})}; invoke(t217408, NM(406), SITE(135520), t217409, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t217411 = self; invoke(t217411, NM(845), SITE(135521), nullptr, uint32_t(0)); });
return undefined;
}
// door 131532
Value w15166(const Call& c) { (void)c;     Value D9_88685 = c[0]; 
(void)({ const Value t219239 = D9_88685; ({ const Value t219240[] = {TX(13362), Value(0.4), TX(1415), Value(0.7)}; invoke(t219239, NM(168), SITE(136779), t219240, uint32_t(4)); }); });
(void)({ const Value t219241 = D9_88685; ({ const Value t219242[] = {TX(13363), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219241, NM(166), SITE(136780), t219242, uint32_t(2)); }); });
(void)({ const Value t219243 = D9_88685; ({ const Value t219244[] = {TX(13363), listed({listed({Value(0.0), TX(1558), Value(0.08)}), listed({Value(0.5), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t219243, NM(201), SITE(136781), t219244, uint32_t(2)); }); });
(void)({ const Value t219245 = D9_88685; ({ const Value t219246[] = {TX(13363), Value(0.4), TX(1415), Value(0.75)}; invoke(t219245, NM(313), SITE(136782), t219246, uint32_t(4)); }); });
(void)({ const Value t219247 = D9_88685; ({ const Value t219248[] = {TX(13364), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t219247, NM(166), SITE(136783), t219248, uint32_t(4)); }); });
(void)({ const Value t219249 = D9_88685; ({ const Value t219250[] = {TX(13365), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t219249, NM(166), SITE(136784), t219250, uint32_t(4)); }); });
(void)({ const Value t219251 = D9_88685; ({ const Value t219252[] = {TX(13366), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t219251, NM(168), SITE(136785), t219252, uint32_t(5)); }); });
(void)({ const Value t219253 = D9_88685; ({ const Value t219254[] = {TX(13367), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t219253, NM(168), SITE(136786), t219254, uint32_t(5)); }); });
(void)({ const Value t219255 = D9_88685; ({ const Value t219256[] = {({ const Value t219257 = D9_88685; ({ const Value t219258[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t219257, NM(40), SITE(136787), t219258, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t219255, NM(166), SITE(136788), t219256, uint32_t(2)); }); });
for (Walk t219259(listed({Value(2.0), Value(3.6)})); t219259.next();) { Value r_88686 = t219259.now();
(void)({ const Value t219260 = D9_88685; ({ const Value t219261[] = {({ const Value t219262 = D9_88685; ({ const Value t219263[] = {Value(15.0), Value(24.6), r_88686}; invoke(t219262, NM(40), SITE(136789), t219263, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t219260, NM(313), SITE(136790), t219261, uint32_t(4)); }); });
}
(void)({ const Value t219264 = D9_88685; ({ const Value t219265[] = {TX(13368), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219264, NM(166), SITE(136791), t219265, uint32_t(2)); }); });
(void)({ const Value t219266 = D9_88685; ({ const Value t219267[] = {TX(13368), Value(0.35), TX(1415), Value(0.8)}; invoke(t219266, NM(313), SITE(136792), t219267, uint32_t(4)); }); });
return undefined;
}
// sip 133469
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value o_89291 = c[0]; Value u_89292 = c[1]; 
double s2_89293 = ({ Value t221279 = ({ const Value t221277[] = {Value(((Jmod(num(u_89292), 6.0) - 2.0) * 2.0))}; call(G.ease9_4028, undefined, t221277, uint32_t(1)); }); (num(t221279) * (1.0 - num(({ const Value t221278[] = {Value(((Jmod(num(u_89292), 6.0) - 3.6) * 2.0))}; call(G.ease9_4028, undefined, t221278, uint32_t(1)); })))); });
(void)({ const Value t221280[] = {o_89291, Value(G.STAND2_4045), Value((2.0 - (4.0 * s2_89293))), Value((4.0 - (16.0 * s2_89293))), TX(753), TX(2096)}; call(G.pose2_4061, undefined, t221280, uint32_t(6)); });
(void)({ const Value t221282 = ({ const Value t221281[] = {Value(0.24), Value(0.13), Value(s2_89293)}; call(G.mix13_4027, undefined, t221281, uint32_t(3)); }); put(o_89291, Value(11.0), t221282); t221282; });
(void)({ const Value t221284 = ({ const Value t221283[] = {Value((-0.3)), Value(0.06), Value(s2_89293)}; call(G.mix13_4027, undefined, t221283, uint32_t(3)); }); put(o_89291, Value(12.0), t221284); t221284; });
return undefined;
}
// clip 134057
Value w15355(const Call& c) { (void)c;     Value x_89416 = c[0]; Value keys3_89417 = c[1]; Value first3_89418 = c[2]; 
return made(SHAPE(2123), {TX(13529), x_89416, keys3_89417, get(element(keys3_89417, (num(lengthOf(keys3_89417, SITE(138260))) - 1.0)), NM(104), SITE(138261)), first3_89418});
}
// wreck 135193
Value w15430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89941 = c[0]; Value ox_89942 = c[1]; Value y_89943 = c[2]; Value k_89944 = c[3]; Value c2_89945 = c[4]; Value o_89946 = c[5]; 
if (less(get(c2_89945, NM(104), SITE(139988)), Value(2.6), 0)) {
{
(void)({ const Value t223643 = self; ({ const Value t223644[] = {x_89941, ox_89942, y_89943, k_89944, c2_89945, o_89946}; invoke(t223643, NM(1797), SITE(139989), t223644, uint32_t(6)); }); });
return undefined;
}
}
Value g_89947 = get(self, NM(3037), SITE(139990)); Value q2_89948 = ({ const Value t223646 = get(({ const Value t223645 = x_89941; invoke(t223645, NM(1311), SITE(139991), nullptr, uint32_t(0)); }), NM(75), SITE(139992)); truthy(t223646) ? t223646 : Value(1.0); }); double W8_89949 = std::ceil(((({ Value t223647 = get(g_89947, NM(512), SITE(139993)); (num(t223647) - num(get(g_89947, NM(514), SITE(139994)))); }) + 1.0) * num(k_89944))); double H6_89950 = std::ceil((num(add(get(g_89947, NM(407), SITE(139995)), Value(1.0))) * num(k_89944)));
Value p_89951 = get(self, NM(2822), SITE(139996));
if (!truthy(p_89951)) {
{
(void)(p_89951 = ({ const Value t223650 = ({ const Value t223648 = global(NM(31), SITE(139997)); ({ const Value t223649[] = {TX(310)}; invoke(t223648, NM(604), SITE(139998), t223649, uint32_t(1)); }); }); set(self, NM(2822), t223650, SITE(139999)); t223650; }));
(void)({ const double t223651 = 0.0; set(p_89951, NM(117), Value(t223651), SITE(140000)); t223651; });
}
}
if ((((std::fabs(((num(get(p_89951, NM(117), SITE(140001))) / num(k_89944)) - 1.0)) > 0.004) || !equal(get(p_89951, NM(529), SITE(140002)), q2_89948)) || !equal(get(p_89951, NM(274), SITE(140003)), c2_89945))) {
{
(void)({ Value t223653 = p_89951; ({ const double t223652 = (W8_89949 * num(q2_89948)); set(t223653, NM(51), Value(t223652), SITE(140004)); t223652; }); });
(void)({ Value t223655 = p_89951; ({ const double t223654 = (H6_89950 * num(q2_89948)); set(t223655, NM(344), Value(t223654), SITE(140005)); t223654; }); });
(void)({ const Value t223656 = k_89944; set(p_89951, NM(117), t223656, SITE(140006)); t223656; });
(void)({ const Value t223657 = q2_89948; set(p_89951, NM(529), t223657, SITE(140007)); t223657; });
(void)({ const Value t223658 = c2_89945; set(p_89951, NM(274), t223658, SITE(140008)); t223658; });
Value z_89952 = ({ const Value t223659 = p_89951; ({ const Value t223660[] = {TX(311)}; invoke(t223659, NM(605), SITE(140009), t223660, uint32_t(1)); }); });
(void)({ const Value t223661 = z_89952; ({ const Value t223662[] = {q2_89948, q2_89948}; invoke(t223661, NM(137), SITE(140010), t223662, uint32_t(2)); }); });
(void)({ const Value t223663 = self; ({ const Value t223664[] = {z_89952, Value(((0.5 - num(get(g_89947, NM(514), SITE(140011)))) * num(k_89944))), Value((H6_89950 - 4.0)), k_89944, c2_89945, o_89946}; invoke(t223663, NM(1797), SITE(140012), t223664, uint32_t(6)); }); });
}
}
(void)({ const Value t223665 = x_89941; ({ const Value t223666[] = {p_89951, Value((Jround(((num(ox_89942) - ((0.5 - num(get(g_89947, NM(514), SITE(140013)))) * num(k_89944))) * num(q2_89948))) / num(q2_89948))), Value((Jround((((num(y_89943) - H6_89950) + 4.0) * num(q2_89948))) / num(q2_89948))), Value((num(get(p_89951, NM(51), SITE(140014))) / num(q2_89948))), Value((num(get(p_89951, NM(344), SITE(140015))) / num(q2_89948)))}; invoke(t223665, NM(164), SITE(140016), t223666, uint32_t(5)); }); });
return undefined;
}
// flames 135834
Value w15468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90281 = c[0]; Value v_90282 = c[1]; 
(void)({ Value t224544 = ({ const Value t224537 = v_90282; ({ const Value t224538[] = {({ Value t224539 = get(self, NM(304), SITE(140759)); add(t224539, get(get(self, NM(110), SITE(140760)), NM(1865), SITE(140761))); })}; invoke(t224537, NM(90), SITE(140762), t224538, uint32_t(1)); }); }); double t224545 = ({ Value t224542 = get(v_90282, NM(33), SITE(140763)); (num(t224542) - ({ double t224541 = ({ double t224540 = (truthy(get(self, NM(1932), SITE(140766))) ? (0.55 - (0.3 * num(get(get(self, NM(1932), SITE(140764)), NM(2776), SITE(140765))))) : 0.62); (t224540 * num(get(get(self, NM(3037), SITE(140767)), NM(407), SITE(140768)))); }); (t224541 * num(get(v_90282, NM(117), SITE(140769)))); })); }); Value t224546 = get(v_90282, NM(117), SITE(140770)); Value t224547 = get(self, NM(1188), SITE(140771)); Value t224548 = get(self, NM(105), SITE(140772)); double t224549 = (num(get(self, NM(245), SITE(140773))) * 0.35); f3987(x_90281, t224544, t224545, t224546, t224547, t224548, t224549, 1.0, ({ const Value t224543 = get(self, NM(150), SITE(140774)); truthy(t224543) ? t224543 : Value(0.0); })); });
return undefined;
}
// up 136626
Value w15528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90748 = c[0]; Value box10_90749 = c[1]; 
Value cv_90750 = get(get(self, NM(1370), SITE(141751)), NM(609), SITE(141752)); Value key7_90751 = glue({get(box10_90749, NM(0), SITE(141753)), TX(25), get(box10_90749, NM(33), SITE(141754)), TX(25), get(box10_90749, NM(30), SITE(141755)), TX(25), get(box10_90749, NM(167), SITE(141756)), TX(25), global(NM(34), SITE(141757)), TX(25), global(NM(35), SITE(141758)), TX(25), get(get(self, NM(1370), SITE(141759)), NM(37), SITE(141760))});
if (!equal(get(cv_90750, NM(3382), SITE(141761)), el2_90748)) {
{
(void)({ const Value t225625 = el2_90748; ({ const Value t225626[] = {cv_90750}; invoke(t225625, NM(1298), SITE(141762), t225626, uint32_t(1)); }); });
(void)({ const Value t225627 = cv_90750; set(self, NM(2232), t225627, SITE(141763)); t225627; });
(void)({ const Value t225628 = TX(26); set(self, NM(2776), t225628, SITE(141764)); t225628; });
}
}
if (truthy(({ const bool t225633 = equal(key7_90751, get(self, NM(2776), SITE(141765))); !t225633 ? Value(t225633) : Value(Jmod(({ const Value t225629 = self; const Value t225631 = get(t225629, NM(3383), SITE(141766)); const double t225632 = (num(t225631) + 1.0); set(t225629, NM(3383), Value(t225632), SITE(141767)); t225632; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t225634 = key7_90751; set(self, NM(2776), t225634, SITE(141768)); t225634; });
(void)({ const double t225635 = 0.0; set(self, NM(3383), Value(t225635), SITE(141769)); t225635; });
Value S37_90752 = get(cv_90750, NM(46), SITE(141770)); Value set7_90753 = Value(function(w15529, "set7", 2, {S37_90752, self}, 2)); Value c2_90754 = ({ const Value t225636[] = {el2_90748}; call(global(NM(2370), SITE(141771)), undefined, t225636, uint32_t(1)); }); bool stay_90755 = equal(get(c2_90754, NM(3384), SITE(141772)), TX(13576)); Value r_90756 = ({ const bool t225638 = stay_90755; !t225638 ? Value(t225638) : ({ const Value t225637 = el2_90748; invoke(t225637, NM(36), SITE(141773), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t225640; t225640 = ({ const Value t225641 = get(self, NM(2906), SITE(141774)); if (t225641.none()) goto L225639; get(t225641, NM(609), SITE(141775)); }); L225639: t225640; }), cv_90750)) {
(void)({ const Value t225642 = made(SHAPE(2152), {cv_90750}); set(self, NM(2906), t225642, SITE(141776)); t225642; });
}
(void)({ Value t225644 = get(cv_90750, NM(2316), SITE(141778)); ({ const Value t225643 = get(el2_90748, NM(1), SITE(141777)); set(t225644, NM(81), t225643, SITE(141779)); t225643; }); });
if ((equal(get(c2_90754, NM(3384), SITE(141780)), TX(13577)) && !equal(get(get(el2_90748, NM(46), SITE(141781)), NM(3385), SITE(141782)), TX(33)))) {
{
(void)({ const Value t225645 = TX(33); set(get(el2_90748, NM(46), SITE(141783)), NM(3385), t225645, SITE(141784)); t225645; });
(void)({ const Value t225646 = el2_90748; set(self, NM(459), t225646, SITE(141785)); t225646; });
}
}
(void)({ const Value t225647[] = {TX(13578), (stay_90755 ? TX(13576) : TX(13579))}; call(set7_90753, undefined, t225647, uint32_t(2)); });
(void)({ const Value t225648[] = {TX(13580), get(c2_90754, NM(3385), SITE(141786))}; call(set7_90753, undefined, t225648, uint32_t(2)); });
(void)({ const Value t225649[] = {TX(13581), TX(196)}; call(set7_90753, undefined, t225649, uint32_t(2)); });
(void)({ const Value t225650[] = {TX(35), add(({ Value t225651 = (stay_90755 ? get(r_90756, NM(37), SITE(141787)) : get(el2_90748, NM(3386), SITE(141788))); add(t225651, get(box10_90749, NM(0), SITE(141789))); }), TX(31))}; call(set7_90753, undefined, t225650, uint32_t(2)); });
(void)({ const Value t225652[] = {TX(4983), add(({ Value t225653 = (stay_90755 ? get(r_90756, NM(38), SITE(141790)) : get(el2_90748, NM(3387), SITE(141791))); add(t225653, get(box10_90749, NM(33), SITE(141792))); }), TX(31))}; call(set7_90753, undefined, t225652, uint32_t(2)); });
(void)({ const Value t225654[] = {TX(4906), add(get(box10_90749, NM(30), SITE(141793)), TX(31))}; call(set7_90753, undefined, t225654, uint32_t(2)); });
(void)({ const Value t225655[] = {TX(4907), add(get(box10_90749, NM(167), SITE(141794)), TX(31))}; call(set7_90753, undefined, t225655, uint32_t(2)); });
(void)({ const Value t225656[] = {TX(13582), (truthy(get(get(self, NM(1370), SITE(141795)), NM(37), SITE(141796))) ? TX(13583) : TX(196))}; call(set7_90753, undefined, t225656, uint32_t(2)); });
return undefined;
}
// function 137276
Value w15599(const Call& c) { (void)c;     Value c2_91101 = c[0]; 
return Value(equal(get(get(c2_91101, NM(1151), SITE(142963)), NM(3408), SITE(142964)), Value(12.0)));
}
// doused 138421
Value w15724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_91395 = get(self, NM(921), SITE(144067));
if (truthy(({ const Value t227879 = get(n3_91395, NM(2356), SITE(144068)); truthy(t227879) ? t227879 : Value((!truthy(get(n3_91395, NM(1188), SITE(144069))) && !truthy(get(get(n3_91395, NM(2295), SITE(144070)), NM(1188), SITE(144071))))); }))) {
return undefined;
}
(void)({ const bool t227880 = true; set(n3_91395, NM(2356), Value(t227880), SITE(144072)); t227880; });
(void)({ const bool t227881 = false; set(n3_91395, NM(1188), Value(t227881), SITE(144073)); t227881; });
(void)({ const Value t227882 = null; set(n3_91395, NM(3483), t227882, SITE(144074)); t227882; });
if ((less(get(self, NM(2083), SITE(144075)), Value(0.0), 1) && !truthy(get(n3_91395, NM(1998), SITE(144076))))) {
{
(void)({ const double t227883 = Jmin(num(get(self, NM(2083), SITE(144077))), 0.5); set(self, NM(2083), Value(t227883), SITE(144078)); t227883; });
(void)({ const double t227884 = Jmin(num(get(self, NM(1427), SITE(144079))), 3.0); set(self, NM(1427), Value(t227884), SITE(144080)); t227884; });
return ({ const Value t227885 = self; ({ const Value t227886[] = {Value(0.8), Value(3.0), listed({TX(13766), TX(13761)}), made(SHAPE(2198), {Value(0.15), Value(0.8)})}; invoke(t227885, NM(3467), SITE(144081), t227886, uint32_t(4)); }); });
}
}
double w_91396 = (truthy(({ const Value t227891 = ({ const Value t227887 = get(self, NM(1342), SITE(144082)); ({ const Value t227888[] = {Value(function(w15725, "", 1, {self}, 2))}; invoke(t227887, NM(8), SITE(144083), t227888, uint32_t(1)); }); }); truthy(t227891) ? t227891 : ({ const Value t227889 = get(self, NM(424), SITE(144084)); ({ const Value t227890[] = {Value(function(w15726, "", 1, {}, 2))}; invoke(t227889, NM(8), SITE(144085), t227890, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t227892 = self; ({ const Value t227893[] = {Value(0.2)}; invoke(t227892, NM(3217), SITE(144086), t227893, uint32_t(1)); }); });
(void)({ const Value t227896 = ({ const Value t227894 = get(self, NM(424), SITE(144087)); ({ const Value t227895[] = {Value(function(w15727, "", 1, {}, 2))}; invoke(t227894, NM(4), SITE(144088), t227895, uint32_t(1)); }); }); set(self, NM(424), t227896, SITE(144089)); t227896; });
(void)({ const Value t227897 = self; ({ const Value t227898[] = {Value(3.0), listed({TX(965), TX(965), TX(13774)}), made(SHAPE(2198), {Value(0.6), Value(w_91396)})}; invoke(t227897, NM(2668), SITE(144090), t227898, uint32_t(3)); }); });
(void)({ const Value t227899 = self; ({ const Value t227900[] = {Value((num(get(self, NM(1023), SITE(144091))) * 0.5)), Value(2.0), listed({TX(1211), TX(13760)}), made(SHAPE(2195), {Value((w_91396 + 2.0))})}; invoke(t227899, NM(3467), SITE(144092), t227900, uint32_t(4)); }); });
return undefined;
}
// function 139176
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value e_91767 = c[0]; 
return Value((({ double t229655 = ({ Value t229652 = ({ const Value t229649[] = {e_91767, TX(13815), TX(13812), TX(168), TX(13816)}; call(G.at12_4200, undefined, t229649, uint32_t(5)); }); (num(t229652) * num(({ Value t229651 = ({ Value t229650 = get(e_91767, NM(300), SITE(145485)); add(t229650, Value((0.7 * num(get(e_91767, NM(3535), SITE(145486)))))); }); add(t229651, Value((truthy(get(e_91767, NM(1310), SITE(145488))) ? (0.4 * num(get(e_91767, NM(231), SITE(145487)))) : 0.0))); }))); }); (t229655 * num(({ const Value t229653 = e_91767; ({ const Value t229654[] = {Value(95.0), Value(300.0)}; invoke(t229653, NM(374), SITE(145489), t229654, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139299
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value e_91882 = c[0]; 
return Value(({ Value t230416 = ({ const Value t230414[] = {e_91882}; call(G.eve5_4216, undefined, t230414, uint32_t(1)); }); (num(t230416) * num(({ const Value t230415[] = {e_91882}; call(G.dry5_4214, undefined, t230415, uint32_t(1)); }))); }));
}
// function 139313
Value w16020(const Call& c) { (void)c;     Value e_91891 = c[0]; 
return Value(1.0);
}
// function 139446
Value w16101(const Call& c) { (void)c;     Value e_91977 = c[0]; 
return Value(({ Value t230946 = ({ const Value t230942 = e_91977; ({ const Value t230943[] = {TX(1888)}; invoke(t230942, NM(6), SITE(146108), t230943, uint32_t(1)); }); }); (num(t230946) * num(({ Value t230945 = ({ Value t230944 = get(e_91977, NM(3535), SITE(146109)); add(t230944, get(e_91977, NM(300), SITE(146110))); }); add(t230945, Value((0.5 * num(get(e_91977, NM(231), SITE(146111)))))); }))); }));
}
// set 140244
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232747 = c[0]; if (t232747.undef()) t232747 = Value(object()); const Value t232748 = t232747; needObject(t232748); Value music_92396 = get(t232748, NM(2285), SITE(147617)); Value world_92397 = get(t232748, NM(101), SITE(147618)); Value mic_92398 = get(t232748, NM(705), SITE(147619)); Value volume_92399 = get(t232748, NM(2283), SITE(147620)); 
if (!looseEqual(music_92396, null)) {
(void)({ const Value t232750 = ({ const Value t232749[] = {Value(num(music_92396)), Value(0.0), Value(2.0)}; call(G.lim5_4232, undefined, t232749, uint32_t(3)); }); set(self, NM(2285), t232750, SITE(147621)); t232750; });
}
if (!looseEqual(world_92397, null)) {
(void)({ const Value t232752 = ({ const Value t232751[] = {Value(num(world_92397)), Value(0.0), Value(1.6)}; call(G.lim5_4232, undefined, t232751, uint32_t(3)); }); set(self, NM(101), t232752, SITE(147622)); t232752; });
}
if (!looseEqual(volume_92399, null)) {
(void)({ const Value t232754 = ({ const Value t232753[] = {Value(num(volume_92399)), Value(0.0), Value(1.6)}; call(G.lim5_4232, undefined, t232753, uint32_t(3)); }); set(self, NM(2283), t232754, SITE(147623)); t232754; });
}
if (!looseEqual(mic_92398, null)) {
(void)({ const double t232755 = double(i32(num(mic_92398)) | i32(0.0)); set(self, NM(705), Value(t232755), SITE(147624)); t232755; });
}
if (!truthy(get(self, NM(2285), SITE(147625)))) {
(void)({ const Value t232756 = self; ({ const Value t232757[] = {Value(0.2)}; invoke(t232756, NM(3584), SITE(147626), t232757, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(101), SITE(147627)))) {
{
for (Walk t232758(({ Arr* t232759 = array(1); spread(t232759, get(self, NM(1342), SITE(147628))); Value{t232759}; })); t232758.next();) { Value v_92400 = t232758.now();
(void)({ const Value t232760 = self; ({ const Value t232761[] = {v_92400, Value(0.15)}; invoke(t232760, NM(895), SITE(147629), t232761, uint32_t(2)); }); });
}
(void)({ const Value t232762 = Value(array()); set(self, NM(424), t232762, SITE(147630)); t232762; });
}
}
return undefined;
}
// function 140608
Value w16303(const Call& c) { (void)c;   const Value H6_92536 = c.fn->held_()[0];  Value k2_92551 = c[0]; 
return element(element(H6_92536, k2_92551), 0.0);
}
// chain 140773
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_92615 = get(get(self, NM(167), SITE(148431)), NM(1942), SITE(148432));
if (equal(c2_92615, get(self, NM(1942), SITE(148433)))) {
{
if (({ Value t233616 = get(self, NM(3599), SITE(148434)); !equal(t233616, get(self, NM(63), SITE(148435))); })) {
(void)({ const Value t233617 = self; invoke(t233617, NM(1790), SITE(148436), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t233618 = c2_92615; set(self, NM(1942), t233618, SITE(148437)); t233618; });
(void)({ const Value t233619 = Value(object()); set(self, NM(261), t233619, SITE(148438)); t233619; });
for (Walk t233620(get(self, NM(1342), SITE(148439))); t233620.next();) { Value v_92621 = t233620.now();
(void)({ const Value t233621 = null; set(v_92621, NM(603), t233621, SITE(148440)); t233621; });
}
Value m3_92616 = get(self, NM(921), SITE(148441));
if (truthy(({ Value t233623; t233623 = ({ const Value t233624 = m3_92616; if (t233624.none()) goto L233622; get(t233624, NM(603), SITE(148442)); }); L233622: t233623; }))) {
{
(void)({ const bool t233625 = true; set(m3_92616, NM(2077), Value(t233625), SITE(148443)); t233625; });
(void)({ const Value t233630 = made(SHAPE(2261), {get(m3_92616, NM(117), SITE(148444)), ({ const Value t233626[] = {Value(({ Value t233628 = ({ Value t233627 = get(m3_92616, NM(6), SITE(148445)); add(t233627, get(self, NM(104), SITE(148446))); }); (num(t233628) - num(get(m3_92616, NM(3596), SITE(148447)))); })), Value(0.0), Value((num(get(({ Value t233629 = get(self, NM(3579), SITE(148448)); element(t233629, get(m3_92616, NM(117), SITE(148449))); }), NM(64), SITE(148450))) - 6.0))}; call(G.lim5_4232, undefined, t233626, uint32_t(3)); }), Value(true)}); set(self, NM(921), t233630, SITE(148451)); t233630; });
}
}

(void)({ const Value t233631 = f16334(Value(0.0), c2_92615); set(self, NM(906), t233631, SITE(148452)); t233631; });
Value top2_92620 = ({ const Value t233632 = c2_92615; invoke(t233632, NM(3507), SITE(148453), nullptr, uint32_t(0)); });
(void)({ const double t233633 = (-10.0); set(get(top2_92620, NM(3508), SITE(148454)), NM(475), Value(t233633), SITE(148455)); t233633; });
(void)({ const double t233634 = 8.0; set(get(top2_92620, NM(639), SITE(148456)), NM(475), Value(t233634), SITE(148457)); t233634; });
(void)({ const double t233635 = 8.0; set(get(top2_92620, NM(1812), SITE(148458)), NM(475), Value(t233635), SITE(148459)); t233635; });
(void)({ const double t233636 = 0.004; set(get(top2_92620, NM(3509), SITE(148460)), NM(475), Value(t233636), SITE(148461)); t233636; });
(void)({ const double t233637 = 0.2; set(get(top2_92620, NM(3510), SITE(148462)), NM(475), Value(t233637), SITE(148463)); t233637; });
(void)({ const Value t233638 = f16335(TX(13783), Value(16000.0), undefined, c2_92615); set(self, NM(256), t233638, SITE(148464)); t233638; });
(void)({ const Value t233639 = get(self, NM(256), SITE(148465)); ({ const Value t233640[] = {top2_92620}; invoke(t233639, NM(3506), SITE(148466), t233640, uint32_t(1)); }); });
(void)({ const Value t233641 = top2_92620; ({ const Value t233642[] = {get(self, NM(906), SITE(148467))}; invoke(t233641, NM(3506), SITE(148468), t233642, uint32_t(1)); }); });
(void)({ const Value t233643 = get(self, NM(906), SITE(148469)); ({ const Value t233644[] = {get(c2_92615, NM(3504), SITE(148470))}; invoke(t233643, NM(3506), SITE(148471), t233644, uint32_t(1)); }); });
(void)({ const Value t233645 = f16334(Value(1.0), c2_92615); set(self, NM(2095), t233645, SITE(148472)); t233645; });
(void)({ const Value t233646 = get(self, NM(2095), SITE(148473)); ({ const Value t233647[] = {get(self, NM(256), SITE(148474))}; invoke(t233646, NM(3506), SITE(148475), t233647, uint32_t(1)); }); });
(void)({ const Value t233648 = f16334(Value(1.0), c2_92615); set(self, NM(766), t233648, SITE(148476)); t233648; });
(void)({ const Value t233649 = f16335(TX(13903), Value(560.0), Value(2.4), c2_92615); set(self, NM(3600), t233649, SITE(148477)); t233649; });
(void)({ const double t233650 = 5.0; set(get(get(self, NM(3600), SITE(148478)), NM(603), SITE(148479)), NM(475), Value(t233650), SITE(148480)); t233650; });
(void)({ const Value t233651 = f16335(TX(13903), Value(2700.0), Value(2.0), c2_92615); set(self, NM(3601), t233651, SITE(148481)); t233651; });
(void)({ const double t233652 = 7.0; set(get(get(self, NM(3601), SITE(148482)), NM(603), SITE(148483)), NM(475), Value(t233652), SITE(148484)); t233652; });
(void)({ const Value t233653 = f16335(TX(13904), Value(8000.0), Value(1.6), c2_92615); set(self, NM(3602), t233653, SITE(148485)); t233653; });
(void)({ const Value t233654 = f16334(Value(0.16), c2_92615); set(self, NM(3603), t233654, SITE(148486)); t233654; });
(void)({ const Value t233655 = f16335(TX(13784), Value(300.0), Value(0.8), c2_92615); set(self, NM(3604), t233655, SITE(148487)); t233655; });
(void)({ const Value t233656 = f16335(TX(13784), Value(240.0), undefined, c2_92615); set(self, NM(3605), t233656, SITE(148488)); t233656; });
(void)({ const Value t233658 = ({ const Value t233657 = c2_92615; invoke(t233657, NM(3606), SITE(148489), nullptr, uint32_t(0)); }); set(self, NM(1289), t233658, SITE(148490)); t233658; });
(void)({ const Value t233659 = f16335(TX(13903), Value(1300.0), Value(0.9), c2_92615); set(self, NM(3607), t233659, SITE(148491)); t233659; });
(void)({ const Value t233660 = f16335(TX(13783), Value(4500.0), Value(0.8), c2_92615); set(self, NM(3608), t233660, SITE(148492)); t233660; });
(void)({ const Value t233661 = f16335(TX(13783), Value(5200.0), undefined, c2_92615); set(self, NM(3609), t233661, SITE(148493)); t233661; });
(void)({ const Value t233662 = f16334(Value(1.0), c2_92615); set(self, NM(1038), t233662, SITE(148494)); t233662; });
(void)({ const Value t233663 = f16334(Value(0.0), c2_92615); set(self, NM(350), t233663, SITE(148495)); t233663; });
(void)({ const Value t233664 = f16334(Value(0.16), c2_92615); set(self, NM(3549), t233664, SITE(148496)); t233664; });
(void)({ const Value t233665 = get(self, NM(766), SITE(148497)); ({ const Value t233666[] = {get(self, NM(3604), SITE(148498))}; invoke(t233665, NM(3506), SITE(148499), t233666, uint32_t(1)); }); });
(void)({ const Value t233667 = get(self, NM(3604), SITE(148500)); ({ const Value t233668[] = {get(self, NM(1289), SITE(148501))}; invoke(t233667, NM(3506), SITE(148502), t233668, uint32_t(1)); }); });
(void)({ const Value t233669 = get(self, NM(1289), SITE(148503)); ({ const Value t233670[] = {get(self, NM(3605), SITE(148504))}; invoke(t233669, NM(3506), SITE(148505), t233670, uint32_t(1)); }); });
(void)({ const Value t233671 = get(self, NM(3605), SITE(148506)); ({ const Value t233672[] = {get(self, NM(3600), SITE(148507))}; invoke(t233671, NM(3506), SITE(148508), t233672, uint32_t(1)); }); });
(void)({ const Value t233673 = get(self, NM(3600), SITE(148509)); ({ const Value t233674[] = {get(self, NM(3607), SITE(148510))}; invoke(t233673, NM(3506), SITE(148511), t233674, uint32_t(1)); }); });
(void)({ const Value t233675 = get(self, NM(3607), SITE(148512)); ({ const Value t233676[] = {get(self, NM(3601), SITE(148513))}; invoke(t233675, NM(3506), SITE(148514), t233676, uint32_t(1)); }); });
(void)({ const Value t233677 = get(self, NM(3601), SITE(148515)); ({ const Value t233678[] = {get(self, NM(3608), SITE(148516))}; invoke(t233677, NM(3506), SITE(148517), t233678, uint32_t(1)); }); });
(void)({ const Value t233679 = get(self, NM(3608), SITE(148518)); ({ const Value t233680[] = {get(self, NM(3609), SITE(148519))}; invoke(t233679, NM(3506), SITE(148520), t233680, uint32_t(1)); }); });
(void)({ const Value t233681 = get(self, NM(3609), SITE(148521)); ({ const Value t233682[] = {get(self, NM(1038), SITE(148522))}; invoke(t233681, NM(3506), SITE(148523), t233682, uint32_t(1)); }); });
(void)({ const Value t233683 = get(self, NM(3607), SITE(148524)); ({ const Value t233684[] = {get(self, NM(3602), SITE(148525))}; invoke(t233683, NM(3506), SITE(148526), t233684, uint32_t(1)); }); });
(void)({ const Value t233685 = get(self, NM(3602), SITE(148527)); ({ const Value t233686[] = {get(self, NM(3603), SITE(148528))}; invoke(t233685, NM(3506), SITE(148529), t233686, uint32_t(1)); }); });
(void)({ const Value t233687 = get(self, NM(3603), SITE(148530)); ({ const Value t233688[] = {get(self, NM(1038), SITE(148531))}; invoke(t233687, NM(3506), SITE(148532), t233688, uint32_t(1)); }); });
(void)({ const Value t233689 = get(self, NM(1038), SITE(148533)); ({ const Value t233690[] = {get(self, NM(350), SITE(148534))}; invoke(t233689, NM(3506), SITE(148535), t233690, uint32_t(1)); }); });
(void)({ const Value t233691 = get(self, NM(350), SITE(148536)); ({ const Value t233692[] = {get(self, NM(256), SITE(148537))}; invoke(t233691, NM(3506), SITE(148538), t233692, uint32_t(1)); }); });
for (Walk t233693(G.ABOVE_4241); t233693.next();) { const Value t233694 = listOf(t233693.now()); Value s2_92630 = element(t233694, 0.0); Value g_92631 = element(t233694, 1.0); Value side7_92632 = element(t233694, 2.0); Value dull_92633 = element(t233694, 3.0);
{
Value d_92634 = f16336(s2_92630, c2_92615); Value l_92635 = f16335(TX(13783), dull_92633, undefined, c2_92615); Value e_92636 = f16334(g_92631, c2_92615);
(void)({ const Value t233695 = get(self, NM(3609), SITE(148539)); ({ const Value t233696[] = {d_92634}; invoke(t233695, NM(3506), SITE(148540), t233696, uint32_t(1)); }); });
(void)({ const Value t233697 = d_92634; ({ const Value t233698[] = {l_92635}; invoke(t233697, NM(3506), SITE(148541), t233698, uint32_t(1)); }); });
(void)({ const Value t233699 = l_92635; ({ const Value t233700[] = {e_92636}; invoke(t233699, NM(3506), SITE(148542), t233700, uint32_t(1)); }); });
Value end_92637 = e_92636;
if (truthy(get(c2_92615, NM(3524), SITE(148543)))) {
{
(void)(end_92637 = ({ const Value t233701 = c2_92615; invoke(t233701, NM(3524), SITE(148544), nullptr, uint32_t(0)); }));
(void)({ const Value t233702 = side7_92632; set(get(end_92637, NM(720), SITE(148545)), NM(475), t233702, SITE(148546)); t233702; });
(void)({ const Value t233703 = e_92636; ({ const Value t233704[] = {end_92637}; invoke(t233703, NM(3506), SITE(148547), t233704, uint32_t(1)); }); });
}
}
(void)({ const Value t233705 = end_92637; ({ const Value t233706[] = {get(self, NM(3549), SITE(148548))}; invoke(t233705, NM(3506), SITE(148549), t233706, uint32_t(1)); }); });
}
}
(void)({ const Value t233707 = get(self, NM(3549), SITE(148550)); ({ const Value t233708[] = {get(self, NM(1038), SITE(148551))}; invoke(t233707, NM(3506), SITE(148552), t233708, uint32_t(1)); }); });
(void)({ const Value t233709 = self; invoke(t233709, NM(1790), SITE(148553), nullptr, uint32_t(0)); });
return undefined;
}
// function 141643
Value w16422(const Call& c) { (void)c;   Box* i_93021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t234925 = listOf(c[0]); Value c2_93022 = element(t234925, 1.0); 
return Value(({ Value t234927 = ({ const Value t234926 = element(c2_93022, 5.0); truthy(t234926) ? t234926 : Value(0.0); }); equal(t234927, i_93021->v); }));
}
// function 141757
Value w16452(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_93081 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_93099 = c[0]; 
return (equal(Value(kindOf(w_93099)), TX(1737)) ? w_93099 : (truthy(get(w_93099, NM(2587), SITE(149828))) ? ({ const Value t235147 = self; ({ const Value t235148[] = {who4_93081->v, w_93099}; invoke(t235147, NM(1181), SITE(149826), t235148, uint32_t(2)); }); }) : ({ const Value t235149 = self; ({ const Value t235150[] = {who4_93081->v, w_93099}; invoke(t235149, NM(901), SITE(149827), t235150, uint32_t(2)); }); })));
}
// reply 141802
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_93128 = c[0]; Value t235232 = c[1]; if (t235232.undef()) t235232 = Value(0.5); Value chance_93129 = t235232; 
Value l_93130 = ({ const Value t235233 = global(NM(2), SITE(149889)); ({ const Value t235234[] = {get(self, NM(921), SITE(149890))}; invoke(t235233, NM(421), SITE(149891), t235234, uint32_t(1)); }); });
if (((less(lengthOf(l_93130, SITE(149892)), Value(2.0), 0) || !truthy(get(get(self, NM(162), SITE(149893)), NM(2233), SITE(149894)))) || ({ Value t235237 = ({ const Value t235235 = self; invoke(t235235, NM(1251), SITE(149895), nullptr, uint32_t(0)); }); less(t235237, Value((num(chance_93129) * num(element(({ Value t235236 = G.CHANCE_4263; element(t235236, get(get(self, NM(162), SITE(149896)), NM(2233), SITE(149897))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_93131 = (equal(get(self, NM(891), SITE(149898)), TX(1482)) ? TX(1749) : TX(1482)); Value c2_93132 = ({ const Value t235238 = self; ({ const Value t235239[] = {who4_93131, g_93128}; invoke(t235238, NM(901), SITE(149899), t235239, uint32_t(2)); }); });
return (truthy(c2_93132) ? ({ const Value t235240 = self; ({ const Value t235241[] = {listed({Value(0.18), c2_93132}), Value(false), who4_93131}; invoke(t235240, NM(871), SITE(149900), t235241, uint32_t(3)); }); }) : Value(false));
}
// one8 142648
Value w16536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_93488 = c.fn->held_()[0]; const Value X_93479 = c.fn->held_()[1]; const Value o_93487 = c.fn->held_()[2]; const Value g_93480 = c.fn->held_()[3]; const Value k_93478 = c.fn->held_()[4]; const Value x_93477 = c.fn->held_()[5];  Value a2_93490 = c[0]; Value ya_93491 = c[1]; Value b_93492 = c[2]; Value far6_93493 = c[3]; 
double way2_93494 = (Jsign((num(a2_93490) - num(b_93492))) * num(u_93488)); double L3_93495 = Jhypot((num(a2_93490) - num(b_93492)), num(ya_93491)); double sag_93496 = ((way2_93494 < 0.0) ? std::sqrt(((0.375 * L3_93495) * (0.0015 - way2_93494))) : (0.024 * std::exp(((-way2_93494) * 90.0)))); Value tight2_93497 = ({ const Value t236327[] = {Value((way2_93494 / 0.05))}; call(G.clamp22_4275, undefined, t236327, uint32_t(1)); }); double hum2_93498 = ({ double t236329 = (num(tight2_93497) * 0.8); (t236329 * std::sin(({ double t236328 = (num(get(self, NM(105), SITE(150854))) * 173.0); (t236328 + (num(b_93492) * 9.0)); }))); }); Value xa_93499 = ({ const Value t236330[] = {add(a2_93490, o_93487)}; call(X_93479, undefined, t236330, uint32_t(1)); }); double y02_93500 = (num(g_93480) - (num(ya_93491) * num(k_93478))); Value xb_93501 = ({ const Value t236331[] = {b_93492}; call(X_93479, undefined, t236331, uint32_t(1)); }); double mx_93502 = (num(add(xa_93499, xb_93501)) / 2.0); double my_93503 = ({ Value t236333 = add(g_93480, Value(1.2)); Jmin(num(t236333), (({ double t236332 = (num(add(Value(y02_93500), g_93480)) / 2.0); (t236332 + ((2.0 * sag_93496) * num(k_93478))); }) + hum2_93498)); }); double q2_93504 = (((way2_93494 < 0.0) && less(Value(my_93503), g_93480, 1)) ? 1.1 : 1.0);
for (Walk t236334(listed({listed({TX(13958), Value((truthy(far6_93493) ? 2.4 : 3.2))}), listed({(truthy(far6_93493) ? TX(13959) : (less(tight2_93497, Value(0.5), 1) ? TX(13960) : TX(13961))), Value(((truthy(far6_93493) ? 1.2 : 1.8) * q2_93504))})})); t236334.next();) { const Value t236335 = listOf(t236334.now()); Value c2_93509 = element(t236335, 0.0); Value l_93510 = element(t236335, 1.0);
{
(void)({ const Value t236336 = c2_93509; set(x_93477, NM(140), t236336, SITE(150855)); t236336; });
(void)({ const Value t236337 = l_93510; set(x_93477, NM(144), t236337, SITE(150856)); t236337; });
(void)({ const Value t236338 = x_93477; invoke(t236338, NM(141), SITE(150857), nullptr, uint32_t(0)); });
(void)({ const Value t236339 = x_93477; ({ const Value t236340[] = {xa_93499, Value(y02_93500)}; invoke(t236339, NM(148), SITE(150858), t236340, uint32_t(2)); }); });
(void)({ const Value t236341 = x_93477; ({ const Value t236342[] = {Value(mx_93502), Value(my_93503), xb_93501, Value((num(g_93480) - 1.5))}; invoke(t236341, NM(329), SITE(150859), t236342, uint32_t(4)); }); });
(void)({ const Value t236343 = x_93477; invoke(t236343, NM(145), SITE(150860), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_93493)) {
return undefined;
}
double f3_93505 = 0.7; double h4_93506 = (1.0 - f3_93505); double rx_93507 = ({ double t236344 = (((h4_93506 * h4_93506) * num(xa_93499)) + (((2.0 * h4_93506) * f3_93505) * mx_93502)); (t236344 + ((f3_93505 * f3_93505) * num(xb_93501))); }); double ry_93508 = ((((h4_93506 * h4_93506) * y02_93500) + (((2.0 * h4_93506) * f3_93505) * my_93503)) + ((f3_93505 * f3_93505) * (num(g_93480) - 1.5)));
(void)({ const Value t236345 = x_93477; invoke(t236345, NM(54), SITE(150861), nullptr, uint32_t(0)); });
(void)({ const Value t236346 = x_93477; ({ const Value t236347[] = {Value(rx_93507), Value(ry_93508)}; invoke(t236346, NM(165), SITE(150862), t236347, uint32_t(2)); }); });
(void)({ const Value t236348 = x_93477; ({ const Value t236349[] = {Value(({ double t236351 = ((h4_93506 * (my_93503 - y02_93500)) + (f3_93505 * ((num(g_93480) - 1.5) - my_93503))); std::atan2(t236351, ({ double t236350 = (h4_93506 * (mx_93502 - num(xa_93499))); (t236350 + (f3_93505 * (num(xb_93501) - mx_93502))); })); }))}; invoke(t236348, NM(531), SITE(150863), t236349, uint32_t(1)); }); });
(void)({ const Value t236352 = TX(13557); set(x_93477, NM(49), t236352, SITE(150864)); t236352; });
(void)({ const Value t236353 = G.INK8_4278; set(x_93477, NM(140), t236353, SITE(150865)); t236353; });
(void)({ const double t236354 = 0.7; set(x_93477, NM(144), Value(t236354), SITE(150866)); t236354; });
(void)({ const Value t236355 = x_93477; invoke(t236355, NM(141), SITE(150867), nullptr, uint32_t(0)); });
(void)({ const Value t236356 = x_93477; ({ const Value t236357[] = {Value(((-0.08) * num(k_93478))), Value(((-0.055) * num(k_93478))), Value((0.16 * num(k_93478))), Value((0.1 * num(k_93478)))}; invoke(t236356, NM(235), SITE(150868), t236357, uint32_t(4)); }); });
(void)({ const Value t236358 = x_93477; invoke(t236358, NM(143), SITE(150869), nullptr, uint32_t(0)); });
(void)({ const Value t236359 = x_93477; invoke(t236359, NM(145), SITE(150870), nullptr, uint32_t(0)); });
(void)({ const Value t236360 = x_93477; invoke(t236360, NM(61), SITE(150871), nullptr, uint32_t(0)); });
(void)({ const Value t236361 = TX(13945); set(x_93477, NM(140), t236361, SITE(150872)); t236361; });
(void)({ const double t236362 = 1.4; set(x_93477, NM(144), Value(t236362), SITE(150873)); t236362; });
(void)({ const Value t236363 = x_93477; invoke(t236363, NM(141), SITE(150874), nullptr, uint32_t(0)); });
(void)({ const Value t236364 = x_93477; ({ const Value t236365[] = {xb_93501, Value((num(g_93480) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_93478)))), Value(M_PI), Value(G.TAU65_4276)}; invoke(t236364, NM(158), SITE(150875), t236365, uint32_t(5)); }); });
(void)({ const Value t236366 = x_93477; invoke(t236366, NM(145), SITE(150876), nullptr, uint32_t(0)); });
return undefined;
}
// function 143201
Value w16572(const Call& c) { (void)c;     Value v_93700 = c[0]; 
return ({ const Value t237113 = ({ const Value t237111 = Value(num(v_93700)); ({ const Value t237112[] = {Value(16.0)}; invoke(t237111, NM(968), SITE(151488), t237112, uint32_t(1)); }); }); ({ const Value t237114[] = {Value(2.0), TX(33)}; invoke(t237113, NM(969), SITE(151489), t237114, uint32_t(2)); }); });
}
// dark 143265
Value w16588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(970), SITE(151568))) ? less(get(get(self, NM(970), SITE(151566)), NM(190), SITE(151567)), Value(0.3), 1) : true));
}
// slow 143283
Value w16591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_93735 = c[0]; Value i_93736 = c[1]; 
Value h4_93737 = get(self, NM(102), SITE(151582)); Value dry6_93738 = get(self, NM(326), SITE(151583));
return ({ const Value t237215[] = {g_93735, get(self, NM(342), SITE(151584)), made(SHAPE(2313), {i_93736, (truthy(dry6_93738) ? null : Value(function(w16592, "", 1, {self}, 2))), (truthy(dry6_93738) ? Value(0.0) : ({ const Value t237216 = get(h4_93737, NM(245), SITE(151585)); truthy(t237216) ? t237216 : Value(0.0); })), (truthy(dry6_93738) ? Value(0.0) : ({ const Value t237217 = get(h4_93737, NM(1803), SITE(151586)); truthy(t237217) ? t237217 : Value(0.0); }))})}; call(G.slowed_6398, undefined, t237215, uint32_t(3)); });
}
// tar 143348
Value w16597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_93801 = c[0]; Value as_93802 = c[1]; Value need3_93803 = c[2]; Value snow2_93804 = c[3]; Value soil_93805 = c[4]; 
Value h4_93806 = get(self, NM(102), SITE(151757)); Value own8_93807 = ({ Value t237380; t237380 = ({ const Value t237381 = get(K_93801, NM(1716), SITE(151758)); if (t237381.none()) goto L237379; get(t237381, NM(1416), SITE(151759)); }); L237379: t237380; }); double gy_93808 = ({ double t237383 = ({ double t237382 = (num(element(as_93802, 0.0)) * 0.3); (t237382 + (num(element(as_93802, 1.0)) * 0.59)); }); (t237383 + (num(element(as_93802, 2.0)) * 0.11)); });
(void)({ const Value t237390 = ({ const Value t237384[] = {({ const Value t237385[] = {({ const Value t237386[] = {as_93802, listed({Value(gy_93808), Value(gy_93808), Value((gy_93808 * 1.03))}), Value((truthy(own8_93807) ? 0.0 : 0.6))}; call(G.mixc_1469, undefined, t237386, uint32_t(3)); }), (truthy(own8_93807) ? ({ const Value t237387 = own8_93807; ({ const Value t237388[] = {Value(function(w16598, "", 1, {}, 2))}; invoke(t237387, NM(41), SITE(151760), t237388, uint32_t(1)); }); }) : listed({Value(50.0), Value(54.0), Value(58.0)})), Value((0.55 * num(need3_93803)))}; call(G.mixc_1469, undefined, t237385, uint32_t(3)); }), snow2_93804, Value((0.8 * num(({ const Value t237389[] = {get(h4_93806, NM(2782), SITE(151761)), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t237389, uint32_t(3)); }))))}; call(G.mixc_1469, undefined, t237384, uint32_t(3)); }); set(self, NM(1287), t237390, SITE(151762)); t237390; });
(void)({ const Value t237393 = ({ const Value t237391[] = {({ const Value t237392[] = {get(self, NM(1287), SITE(151763)), G.WHITE28_4290, Value((0.1 + (0.06 * num(get(get(K_93801, NM(154), SITE(151764)), NM(231), SITE(151765))))))}; call(G.mixc_1469, undefined, t237392, uint32_t(3)); }), Value(0.8)}; call(G.css_1468, undefined, t237391, uint32_t(2)); }); set(self, NM(936), t237393, SITE(151766)); t237393; });
(void)({ const Value t237396 = ({ const Value t237394[] = {({ const Value t237395[] = {soil_93805, G.WHITE28_4290, Value(0.08)}; call(G.mixc_1469, undefined, t237395, uint32_t(3)); }), Value(0.8)}; call(G.css_1468, undefined, t237394, uint32_t(2)); }); set(self, NM(3647), t237396, SITE(151767)); t237396; });
return undefined;
}
// function 143951
Value w16678(const Call& c) { (void)c;   const Value T4_94322 = c.fn->held_()[0]; const Value v_94323 = c.fn->held_()[1];  Value o_94326 = c[0]; 
return Value(((((less(get(o_94326, NM(96), SITE(152612)), Value(0.0), 1) && !truthy(get(o_94326, NM(502), SITE(152613)))) && ({ Value t238407 = get(o_94326, NM(6), SITE(152614)); less(t238407, Value((num(get(T4_94322, NM(906), SITE(152615))) - 0.2)), 0); })) && ({ double t238410 = ({ Value t238408 = get(o_94326, NM(64), SITE(152616)); (num(t238408) - num(get(T4_94322, NM(64), SITE(152617)))); }); (t238410 > (((-num(({ Value t238409 = get(o_94326, NM(11), SITE(152618)); add(t238409, get(T4_94322, NM(11), SITE(152619))); }))) / 2.0) - 0.5)); })) && ({ double t238414 = ({ Value t238411 = get(o_94326, NM(64), SITE(152620)); (num(t238411) - num(get(T4_94322, NM(64), SITE(152621)))); }); (t238414 < ({ double t238413 = ((num(({ Value t238412 = get(o_94326, NM(11), SITE(152622)); add(t238412, get(T4_94322, NM(11), SITE(152623))); })) / 2.0) + 0.5); (t238413 + (Jmax(0.0, (num(v_94323) - num(get(o_94326, NM(150), SITE(152624))))) * 1.2)); })); })));
}
// partsOf2 145979
Value w16869(const Call& c) { Globals& G = *now_; (void)c;     Value k_95048 = c[0]; 
return ({ const Value t240877 = get(element(G.KITS_164, k_95048), NM(602), SITE(155299)); ({ const Value t240878[] = {Value(function(w16870, "", 2, {}, 2)), Value(0.0)}; invoke(t240877, NM(478), SITE(155300), t240878, uint32_t(2)); }); });
}
// lines 146597
Value w16914(const Call& c) { (void)c;      
return listed({listed({TX(1383), TX(14274)}), listed({TX(26), TX(14275)}), listed({TX(3058), TX(14276), TX(14277)}), listed({TX(1383), TX(2192)}), listed({TX(2436), TX(14278), TX(14279)}), listed({TX(3058), TX(14280), TX(14277)}), listed({TX(3058), TX(14281), TX(13244)}), listed({TX(3058), TX(14282), TX(13244)}), listed({TX(2436), TX(14283), TX(14142)}), listed({TX(3058), TX(14284), TX(14285)}), listed({TX(3058), TX(14286), TX(14287)})});
}
// only 146642
Value w16928(const Call& c) { (void)c;     Value x_95105 = c[0]; 
return Value(!truthy(get(x_95105, NM(239), SITE(155343))));
}
// none 146714
Value w16949(const Call& c) { (void)c;      
return TX(14410);
}
// tease 146968
Value w17031(const Call& c) { (void)c;      
return TX(14728);
}
// lines 147264
Value w17106(const Call& c) { (void)c;      
return listed({listed({TX(3433), TX(15062), TX(14164)}), listed({TX(15063), TX(15064), TX(15065)}), listed({TX(26), TX(15066)}), listed({TX(15063), TX(15067), TX(15068)})});
}
// lines 147273
Value w17110(const Call& c) { (void)c;     Value x_95283 = c[0]; 
return listed({listed({TX(26), TX(15072)}), listed({TX(2437), TX(15073), TX(14170)}), listed({TX(14139), TX(15074), TX(14260)}), listed({TX(2876), TX(15075), TX(14164)}), listed({TX(26), (truthy(({ const Value t241041 = get(get(x_95283, NM(166), SITE(155604)), NM(1952), SITE(155605)); !truthy(t241041) ? t241041 : Value(!equal(get(get(get(x_95283, NM(64), SITE(155606)), NM(1934), SITE(155607)), NM(65), SITE(155608)), TX(2868))); })) ? TX(15076) : TX(15077))}), listed({TX(2786), TX(15078), TX(2367)}), listed({TX(26), (truthy(get(get(x_95283, NM(166), SITE(155609)), NM(504), SITE(155610))) ? TX(15079) : TX(15080))})});
}
// function 148056
Value w17263(const Call& c) { (void)c;     Value q2_95545 = c[0]; 
return get(q2_95545, NM(505), SITE(155933));
}
// function 148451
Value w17334(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95620 = c.fn->held_()[0];  Value c2_95621 = c[0]; 
return ({ const Value t241607 = ({ const Value t241606[] = {s2_95620, c2_95621}; call(G.fit_4559, undefined, t241606, uint32_t(2)); }); !truthy(t241607) ? t241607 : Value(!truthy(get(c2_95621, NM(1869), SITE(156046)))); });
}
// need2 148568
Value w17367(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_95645 = c[0]; Value why_95646 = c[1]; 
return ({ const Value t241644 = ok2_95645; truthy(t241644) ? t241644 : ({ const Value t241643[] = {why_95646}; call(G.stop_4566, undefined, t241643, uint32_t(1)); }); });
}
// trial 149280
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95899 = c[0]; 
Value e_95900 = get(s2_95899, NM(1985), SITE(156883));
(void)({ const Value t242731[] = {({ const Value t242733 = ({ const Value t242732 = e_95900; !truthy(t242732) ? t242732 : Value(equal(get(e_95900, NM(1731), SITE(156884)), TX(3202))); }); !truthy(t242733) ? t242733 : Value(less(get(e_95900, NM(2040), SITE(156885)), Value(0.0), 1)); }), TX(15357)}; call(G.need2_4567, undefined, t242731, uint32_t(2)); });
(void)({ const Value t242734 = TX(3224); set(e_95900, NM(1001), t242734, SITE(156886)); t242734; });
(void)({ const Value t242735 = TX(502); set(e_95900, NM(1731), t242735, SITE(156887)); t242735; });
return undefined;
}
// price 149369
Value w17463(const Call& c) { (void)c;      
return Value(750.0);
}
// gapText 150004
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value m3_95998 = c[0]; Value t_95999 = c[1]; Value e_96000 = c[2]; 
double v_96001 = (truthy(get(t_95999, NM(1808), SITE(157105))) ? (num(get(t_95999, NM(1808), SITE(157101))) / 3.6) : (truthy(get(t_95999, NM(2002), SITE(157104))) ? ({ double t242962 = (1.45 * num(({ Value t242961 = G.DISTM_4605; element(t242961, get(e_96000, NM(1321), SITE(157102))); }))); (t242962 / num(get(t_95999, NM(2002), SITE(157103)))); }) : 40.0)); double cm_96002 = Jround(((num(m3_95998) * v_96001) * 100.0));
return ((cm_96002 < 6.0) ? TX(15375) : ((cm_96002 < 100.0) ? glue({Value(cm_96002), TX(15376)}) : TX(15377)));
}
// RANK 150380
Value w17517(const Call& c) { (void)c;     Value q2_96031 = c[0]; 
return (truthy(get(q2_96031, NM(1431), SITE(157172))) ? Value(3.0) : (equal(get(q2_96031, NM(179), SITE(157171)), TX(3117)) ? Value(12.0) : (truthy(get(q2_96031, NM(201), SITE(157170))) ? Value(9.0) : ({ const Value t243028 = ({ Value t243027 = made(SHAPE(2396), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t243027, get(q2_96031, NM(9), SITE(157169))); }); !t243028.none() ? t243028 : Value(0.0); }))));
}
// one8 150596
Value f17626(Value v_96247, Value n3_96248, Value c2_96244, Value now4_96245, Value s2_96242) { Globals& G = *now_; 
return ({ const Value t244052[] = {n3_96248, listed({TX(757), get(c2_96244, NM(1), SITE(158248)), v_96247}), made(SHAPE(2446), {({ const Value t244053[] = {get(c2_96244, NM(92), SITE(158249)), v_96247}; call(G.sprayPrice_4482, undefined, t244053, uint32_t(2)); }), v_96247, (equal(v_96247, now4_96245) ? TX(15186) : (truthy(({ const Value t244056 = get(c2_96244, NM(1864), SITE(158250)); truthy(t244056) ? t244056 : Value(({ Value t244055 = get(c2_96244, NM(906), SITE(158251)); less(t244055, ({ const Value t244054[] = {s2_96242}; call(G.stamp2_4502, undefined, t244054, uint32_t(1)); }), 1); })); })) ? TX(2710) : TX(26)))})}; call(G.ch_4625, undefined, t244052, uint32_t(3)); });
}
// function 152994
Value w17955(const Call& c) { (void)c;     Value c2_96998 = c[0]; 
return ({ const Value t246088 = c2_96998; ({ const Value t246089[] = {TX(3798), Value(function(w17956, "", 1, {c2_96998}, 2))}; invoke(t246088, NM(2156), SITE(160287), t246089, uint32_t(2)); }); });
}
// function 153013
Value w17959(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97011 = c.fn->held_()[0];  Value p_97012 = c[0]; 
Value d_97013 = ({ const Value t246127[] = {Value(({ double t246129 = num(({ const Value t246128 = get(get(c2_97011, NM(64), SITE(160330)), NM(2170), SITE(160331)); truthy(t246128) ? t246128 : construct(global(NM(491), SITE(160332)), nullptr, uint32_t(0)); })); (t246129 + (truthy(get(get(c2_97011, NM(64), SITE(160333)), NM(272), SITE(160334))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(491), SITE(160335)), t246127, uint32_t(1)); }); double a2_97014 = (std::sin((num(get(c2_97011, NM(104), SITE(160336))) * M_PI)) * 0.16); Value m3_97015 = ({ Value t246132 = ({ const Value t246130 = d_97013; invoke(t246130, NM(1250), SITE(160337), nullptr, uint32_t(0)); }); add(t246132, Value((num(({ const Value t246131 = d_97013; invoke(t246131, NM(3639), SITE(160338), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t246133 = p_97012; ({ const Value t246134[] = {Value(0.21), Value(0.36), Value(function(w17961, "", 1, {}, 2)), Value(a2_97014)}; invoke(t246133, NM(410), SITE(160339), t246134, uint32_t(4)); }); });
{ double n3_97021 = 0.0;
for (; (n3_97021 < 12.0); (n3_97021 = (n3_97021 + 1.0))) {
(void)({ const Value t246136 = p_97012; ({ const Value t246137[] = {listed({listed({Value((0.21 + (std::sin((({ double t246138 = n3_97021; (t246138 * num(G.TAU71_4707)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t246139 = n3_97021; (t246139 * num(G.TAU71_4707)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t246140 = n3_97021; (t246140 * num(G.TAU71_4707)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t246141 = n3_97021; (t246141 * num(G.TAU71_4707)); }) / 12.0)) * 0.146)))})}), G.INK11_4711, Value((truthy(Jmod(n3_97021, 3.0)) ? 0.006 : 0.012))}; invoke(t246136, NM(168), SITE(160340), t246137, uint32_t(3)); }); });
} }
(void)f17960((({ double t246143 = Jmod(num(({ const Value t246142 = d_97013; invoke(t246142, NM(1249), SITE(160341), nullptr, uint32_t(0)); })), 12.0); (t246143 + (num(m3_97015) / 60.0)); }) / 12.0), 0.085, 0.014, p_97012);
(void)f17960((num(m3_97015) / 60.0), 0.13, 0.009, p_97012);
(void)({ const Value t246144 = p_97012; ({ const Value t246145[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4711, Value(0.0)}; invoke(t246144, NM(94), SITE(160342), t246145, uint32_t(5)); }); });
(void)({ const Value t246146 = p_97012; ({ const Value t246147[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3854), TX(3855), Value(0.004)}; invoke(t246146, NM(108), SITE(160343), t246147, uint32_t(7)); }); });
(void)({ const Value t246148 = p_97012; ({ const Value t246149[] = {(truthy(get(get(c2_97011, NM(64), SITE(160344)), NM(272), SITE(160345))) ? TX(15999) : TX(16000)), Value(0.21), Value((-0.057)), Value(0.028), TX(3856)}; invoke(t246148, NM(104), SITE(160346), t246149, uint32_t(5)); }); });
return undefined;
}
// things16 153149
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_97123 = c[0]; 
Value V3_97124 = get(shop2_97123, NM(2150), SITE(160543)); Value P14_97125 = get(shop2_97123, NM(424), SITE(160544)); Value s2_97126 = ({ const Value t246359 = get(shop2_97123, NM(162), SITE(160545)); truthy(t246359) ? t246359 : Value(object()); }); Value l_97127 = listed({made(SHAPE(2486), {TX(16021), ({ const Value t246360 = V3_97124; ({ const Value t246361[] = {Value((num(get(P14_97125, NM(2145), SITE(160546))) - 0.36))}; invoke(t246360, NM(90), SITE(160547), t246361, uint32_t(1)); }); }), ({ Value t246362 = get(V3_97124, NM(33), SITE(160548)); add(t246362, Value((0.14 * num(get(V3_97124, NM(117), SITE(160549)))))); }), Value((0.74 * num(get(V3_97124, NM(117), SITE(160550))))), Value((0.4 * num(get(V3_97124, NM(117), SITE(160551)))))}), made(SHAPE(2486), {TX(788), ({ const Value t246363 = V3_97124; ({ const Value t246364[] = {Value((num(get(P14_97125, NM(2099), SITE(160552))) - 0.8))}; invoke(t246363, NM(90), SITE(160553), t246364, uint32_t(1)); }); }), Value(({ Value t246366 = get(V3_97124, NM(67), SITE(160554)); (num(t246366) - ({ double t246365 = (G.HIGH5_4716 - 0.3); (t246365 * num(get(V3_97124, NM(117), SITE(160555)))); })); })), Value((1.6 * num(get(V3_97124, NM(117), SITE(160556))))), Value((0.4 * num(get(V3_97124, NM(117), SITE(160557)))))})});
(void)({ const Value t246367 = get(P14_97125, NM(226), SITE(160558)); ({ const Value t246368[] = {Value(function(w17997, "", 2, {l_97127, V3_97124}, 2))}; invoke(t246367, NM(12), SITE(160559), t246368, uint32_t(1)); }); });
if (truthy(({ const bool t246369 = equal(get(s2_97126, NM(2154), SITE(160560)), TX(1100)); !t246369 ? Value(t246369) : get(s2_97126, NM(1712), SITE(160561)); }))) {
(void)({ const Value t246370 = l_97127; ({ const Value t246371[] = {made(SHAPE(2486), {TX(901), ({ const Value t246372 = V3_97124; ({ const Value t246373[] = {Value((num(element(get(s2_97126, NM(1712), SITE(160562)), 0.0)) - 0.28))}; invoke(t246372, NM(90), SITE(160563), t246373, uint32_t(1)); }); }), Value(({ Value t246376 = get(V3_97124, NM(33), SITE(160564)); (num(t246376) - ({ Value t246375 = add(({ Value t246374 = element(get(s2_97126, NM(1712), SITE(160565)), 1.0); add(t246374, Value(G.DECK3_4720)); }), Value(0.3)); (num(t246375) * num(get(V3_97124, NM(117), SITE(160566)))); })); })), Value((0.56 * num(get(V3_97124, NM(117), SITE(160567))))), Value((0.34 * num(get(V3_97124, NM(117), SITE(160568)))))})}; invoke(t246370, NM(5), SITE(160569), t246371, uint32_t(1)); }); });
}
return l_97127;
}
// function 153324
Value w18018(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97180 = c[0]; 
return ({ const Value t246465[] = {p2_97180, made(SHAPE(568), {TX(3929)})}; call(G.mug_1372, undefined, t246465, uint32_t(2)); });
}
// mixc 153500
Value w18101(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc13_4785;
}
// function 155302
Value w18324(const Call& c) { (void)c;     Value p2_97813 = c[0]; 
return ({ const Value t248412 = p2_97813; ({ const Value t248413[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4311), Value(0.0)}; invoke(t248412, NM(584), SITE(161996), t248413, uint32_t(3)); }); });
}
// play 155542
Value w18385(const Call& c) { (void)c;   const Value d_97991 = c.fn->held_()[0];  Value c2_97992 = c[0]; 
return f5517(c2_97992, d_97991);
}
// function 156693
Value w18438(const Call& c) { Globals& G = *now_; (void)c;     Value t_98159 = c[0]; 
return Value((num(t_98159) - G.HALF7_4923));
}
// function 157386
Value w18570(const Call& c) { (void)c;      
return Value(1.0);
}
// clock3 157699
Value w18612(const Call& c) { (void)c;      
return Value((num(({ const Value t250201 = global(NM(1010), SITE(163321)); invoke(t250201, NM(921), SITE(163322), nullptr, uint32_t(0)); })) / 1000.0));
}
// lim8 157727
Value w18615(const Call& c) { (void)c;     Value v_98600 = c[0]; Value t250204 = c[1]; if (t250204.undef()) t250204 = Value(0.0); Value a2_98601 = t250204; Value t250205 = c[2]; if (t250205.undef()) t250205 = Value(1.0); Value b_98602 = t250205; 
return (less(v_98600, a2_98601, 0) ? a2_98601 : (less(v_98600, b_98602, 1) ? b_98602 : v_98600));
}
// function 157897
Value w18638(const Call& c) { (void)c;      
return null;
}
// out 157923
Value w18644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98671 = c[0]; 
if (!equal(({ Value t250402; t250402 = ({ const Value t250403 = get(self, NM(1943), SITE(163479)); if (t250403.none()) goto L250401; get(t250403, NM(3505), SITE(163480)); }); L250401: t250402; }), c2_98671)) {
{
(void)({ const Value t250405 = ({ const Value t250404 = c2_98671; invoke(t250404, NM(3514), SITE(163481), nullptr, uint32_t(0)); }); set(self, NM(1943), t250405, SITE(163482)); t250405; });
(void)({ const Value t250406 = get(self, NM(1943), SITE(163483)); ({ const Value t250407[] = {get(c2_98671, NM(3504), SITE(163484))}; invoke(t250406, NM(3506), SITE(163485), t250407, uint32_t(1)); }); });
(void)({ const Value t250408 = Value(object()); set(self, NM(1316), t250408, SITE(163486)); t250408; });
(void)({ Value t250411 = get(get(self, NM(1943), SITE(163489)), NM(603), SITE(163490)); ({ const double t250410 = ({ Value t250409 = get(self, NM(603), SITE(163487)); (num(t250409) * num(get(self, NM(3592), SITE(163488)))); }); set(t250411, NM(475), Value(t250410), SITE(163491)); t250410; }); });
}
}
Value kind3_98672 = ({ const Value t250412[] = {get(self, NM(398), SITE(163492))}; call(G.echoOf_4953, undefined, t250412, uint32_t(1)); });
Value h4_98673 = element(get(self, NM(1316), SITE(163493)), kind3_98672);
if (!truthy(h4_98673)) {
{
(void)(h4_98673 = ({ Value t250415 = get(self, NM(1316), SITE(163495)); ({ const Value t250414 = made(SHAPE(2561), {({ const Value t250413 = c2_98671; invoke(t250413, NM(3514), SITE(163494), nullptr, uint32_t(0)); })}); put(t250415, kind3_98672, t250414); t250414; }); }));
(void)({ const Value t250416 = get(h4_98673, NM(326), SITE(163496)); ({ const Value t250417[] = {get(self, NM(1943), SITE(163497))}; invoke(t250416, NM(3506), SITE(163498), t250417, uint32_t(1)); }); });
if (truthy(get(c2_98671, NM(3620), SITE(163499)))) {
{
Value I2_98674 = f5665(kind3_98672, get(c2_98671, NM(3617), SITE(163500)), undefined); Value b_98675 = ({ const Value t250418 = c2_98671; ({ const Value t250419[] = {Value(2.0), lengthOf(element(I2_98674, 0.0), SITE(163501)), get(c2_98671, NM(3617), SITE(163502))}; invoke(t250418, NM(3618), SITE(163503), t250419, uint32_t(3)); }); }); Value v_98676 = ({ const Value t250420 = c2_98671; invoke(t250420, NM(3620), SITE(163504), nullptr, uint32_t(0)); }); Value f3_98677 = ({ Value t250423 = h4_98673; ({ const Value t250422 = ({ const Value t250421 = c2_98671; invoke(t250421, NM(3515), SITE(163505), nullptr, uint32_t(0)); }); set(t250423, NM(468), t250422, SITE(163506)); t250422; }); });
double m3_98678 = Jround((num(get(c2_98671, NM(3617), SITE(163507))) / 12000.0));
Box* e_98679 = box(Value(0.0));
(void)({ const Value t250424 = I2_98674; ({ const Value t250425[] = {Value(function(w18645, "", 2, {b_98675, Value(m3_98678), Value(reinterpret_cast<uint64_t>(e_98679), 0)}, 2))}; invoke(t250424, NM(12), SITE(163508), t250425, uint32_t(1)); }); });
(void)({ const bool t250426 = false; set(v_98676, NM(3621), Value(t250426), SITE(163509)); t250426; });
(void)({ const Value t250427 = b_98675; set(v_98676, NM(1644), t250427, SITE(163510)); t250427; });
(void)({ const Value t250428 = TX(13784); set(f3_98677, NM(68), t250428, SITE(163511)); t250428; });
(void)({ const double t250429 = 160.0; set(get(f3_98677, NM(3516), SITE(163512)), NM(475), Value(t250429), SITE(163513)); t250429; });
(void)({ const Value t250430 = f3_98677; ({ const Value t250431[] = {v_98676}; invoke(t250430, NM(3506), SITE(163514), t250431, uint32_t(1)); }); });
(void)({ const Value t250432 = v_98676; ({ const Value t250433[] = {get(h4_98673, NM(326), SITE(163515))}; invoke(t250432, NM(3506), SITE(163516), t250433, uint32_t(1)); }); });
(void)({ Value t250435 = get(get(h4_98673, NM(326), SITE(163517)), NM(603), SITE(163518)); ({ const double t250434 = (1.0 / std::sqrt(num(add(Value(1.0), e_98679->v)))); set(t250435, NM(475), Value(t250434), SITE(163519)); t250434; }); });
}
}
}
}
return h4_98673;
}
// function 158713
Value w18756(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99043 = c.fn->held_()[0];  Value p2_99050 = c[0]; 
(void)({ const Value t251867[] = {p2_99050, TX(13944)}; call(G.brick_1397, undefined, t251867, uint32_t(2)); });
(void)({ const Value t251868 = p2_99050; ({ const Value t251869[] = {Value(0.04), Value(0.065), Value(function(w18757, "", 1, {}, 2))}; invoke(t251868, NM(410), SITE(164999), t251869, uint32_t(3)); }); });
double f3_99051 = Jmod(num(t_99043), 6.0);
if ((f3_99051 < 0.5)) {
{
(void)({ const Value t251870 = p2_99050; ({ const Value t251871[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16410), Value(0.008)}; invoke(t251870, NM(168), SITE(165000), t251871, uint32_t(3)); }); });
(void)({ const Value t251872 = p2_99050; ({ const Value t251873[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16410), Value(0.008)}; invoke(t251872, NM(168), SITE(165001), t251873, uint32_t(3)); }); });
}
}
return undefined;
}
// function 158724
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value p3_99054 = c[0]; 
return ({ const Value t251878[] = {p3_99054, TX(16411)}; call(G.brick_1397, undefined, t251878, uint32_t(2)); });
}
// function 158825
Value w18785(const Call& c) { (void)c;   const Value c2_99090 = c.fn->held_()[0];  Value q2_99096 = c[0]; 
return Value(({ Value t252044 = get(q2_99096, NM(92), SITE(165144)); equal(t252044, get(c2_99090, NM(92), SITE(165145))); }));
}
// function 159052
Value w18827(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_99208 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_99209 = c[0]; 
(void)({ const Value t252324 = p2_99209; ({ const Value t252325[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t252326 = listed({TX(3996), TX(1613), TX(3997), TX(3708)}); element(t252326, n3_99208->v); }), G.INK15_4993, Value(0.01)}; invoke(t252324, NM(108), SITE(165419), t252325, uint32_t(7)); }); });
(void)({ const Value t252327 = p2_99209; ({ const Value t252328[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3973), Value(0.0)}; invoke(t252327, NM(108), SITE(165420), t252328, uint32_t(6)); }); });
return undefined;
}
// cam 159895
Value w18958(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99590 = c[0]; 
return made(SHAPE(191), {Value((0.62 + (0.1 * std::sin((num(get(c2_99590, NM(811), SITE(165965))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t253144[] = {get(c2_99590, NM(104), SITE(165966)), Value(4.2), Value(9.0)}; call(G.st_5048, undefined, t253144, uint32_t(3)); })))))});
}
// function 160160
Value w18998(const Call& c) { (void)c;   const Value a2_99776 = c.fn->held_()[0];  Value p2_99780 = c[0]; 
for (Walk t253632(listed({Value((-0.6)), Value(0.6)})); t253632.next();) { Value s2_99781 = t253632.now();
(void)({ const Value t253633 = p2_99780; ({ const Value t253634[] = {add(a2_99776, s2_99781), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t253633, NM(288), SITE(166224), t253634, uint32_t(6)); }); });
}
return undefined;
}
// function 160165
Value w19000(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_99768 = c.fn->held_()[0];  Value v_99783 = c[0]; Value i_99784 = c[1]; 
return Value(double(i32(num(({ const Value t253637[] = {Value((num(v_99783) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_99784)))), v_99783, G15_99768}; call(G.mix34_5046, undefined, t253637, uint32_t(3)); }))) | i32(0.0)));
}
// function 160426
Value w19030(const Call& c) { Globals& G = *now_; (void)c;   Box* was_99896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_99898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_99890 = c.fn->held_()[2]; const Value len_99897 = c.fn->held_()[3]; Box* tip2_99899 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_99902 = c[0]; Value i_99903 = c[1]; 
if (!truthy(q2_99902)) {
{
(void)(was_99896->v = null);
return undefined;
}
}
if (truthy(({ const bool t253982 = less(left_99898->v, Value(0.0), 2); !t253982 ? Value(t253982) : i_99903; }))) {
return undefined;
}
if (!truthy(was_99896->v)) {
(void)({ const Value t253983 = get(p_99890, NM(0), SITE(166453)); ({ Arr* t253984 = array(1); spread(t253984, q2_99902); const Value t253984r = invoke(t253983, NM(148), SITE(166454), t253984->a, uint32_t(t253984->n)); keep(t253984); t253984r; }); });
} else {
{
double v_99904 = Jmin(1.0, ({ Value t253986 = left_99898->v; (num(t253986) / num(({ const Value t253985 = element(len_99897, i_99903); truthy(t253985) ? t253985 : Value(1e-9); }))); })); Value e_99905 = listed({({ const Value t253987[] = {element(was_99896->v, 0.0), element(q2_99902, 0.0), Value(v_99904)}; call(G.mix35_5102, undefined, t253987, uint32_t(3)); }), ({ const Value t253988[] = {element(was_99896->v, 1.0), element(q2_99902, 1.0), Value(v_99904)}; call(G.mix35_5102, undefined, t253988, uint32_t(3)); })});
(void)({ const Value t253989 = get(p_99890, NM(0), SITE(166455)); ({ Arr* t253990 = array(1); spread(t253990, e_99905); const Value t253990r = invoke(t253989, NM(147), SITE(166456), t253990->a, uint32_t(t253990->n)); keep(t253990); t253990r; }); });
(void)(left_99898->v = Value(({ Value t253991 = left_99898->v; (num(t253991) - num(element(len_99897, i_99903))); })));
(void)(tip2_99899->v = e_99905);
}
}
(void)(was_99896->v = q2_99902);
return undefined;
}
// show 160540
Value w19046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99933 = c[0]; 
Value s2_99934 = get(self, NM(1107), SITE(166575));
if (equal(get(s2_99934, NM(911), SITE(166576)), p_99933)) {
return undefined;
}
(void)({ const Value t254131 = (less(get(s2_99934, NM(562), SITE(166579)), Value(0.5), 1) ? get(s2_99934, NM(911), SITE(166577)) : get(s2_99934, NM(365), SITE(166578))); set(s2_99934, NM(365), t254131, SITE(166580)); t254131; });
(void)({ const Value t254132 = get(self, NM(3876), SITE(166581)); set(s2_99934, NM(3877), t254132, SITE(166582)); t254132; });
(void)({ const Value t254133 = p_99933; set(s2_99934, NM(911), t254133, SITE(166583)); t254133; });
(void)({ const double t254134 = (truthy(get(self, NM(502), SITE(166584))) ? 1.0 : 0.0); set(s2_99934, NM(562), Value(t254134), SITE(166585)); t254134; });
(void)({ const Value t254135 = null; set(self, NM(3876), t254135, SITE(166586)); t254135; });
return undefined;
}
// at14 161302
Value f19139(double v_100422, Value x02_100398, Value x12_100400, Value y02_100399, Value y12_100401) { Globals& G = *now_; 
return listed({({ const Value t255364[] = {x02_100398, x12_100400, Value(v_100422)}; call(G.mix35_5102, undefined, t255364, uint32_t(3)); }), ({ const Value t255365[] = {y02_100399, y12_100401, Value(v_100422)}; call(G.mix35_5102, undefined, t255365, uint32_t(3)); })});
}
// last 161416
Value w19152(const Call& c) { (void)c;     Value l_100447 = c[0]; Value t_100448 = c[1]; 
Value q2_100449 = element(l_100447, 0.0);
for (Walk t255399(l_100447); t255399.next();) { Value e_100450 = t255399.now();
if (less(element(e_100450, 0.0), t_100448, 2)) {
(void)(q2_100449 = e_100450);
}
}
return q2_100449;
}
// function 162498
Value w19294(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_101065 = truthy(c.fn->held_()[0]); const double hit2_101067 = num(c.fn->held_()[1]); const Value on13_101066 = c.fn->held_()[2];  Value p2_101068 = c[0]; 
(void)({ const Value t256979 = p2_101068; ({ const Value t256980[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17004)}; invoke(t256979, NM(108), SITE(168638), t256980, uint32_t(5)); }); });
for (Walk t256981(listed({Value(0.1), Value(1.36)})); t256981.next();) { Value a2_101069 = t256981.now();
(void)({ const Value t256982 = p2_101068; ({ const Value t256983[] = {a2_101069, Value(0.0), Value(0.05), Value(0.72), TX(1619)}; invoke(t256982, NM(108), SITE(168639), t256983, uint32_t(5)); }); });
}
(void)({ const Value t256984 = p2_101068; ({ const Value t256985[] = {Value(0.5), Value(0.77), Value(function(w19295, "", 1, {Value(dead2_101065), Value(hit2_101067), on13_101066}, 2))}; invoke(t256984, NM(410), SITE(168640), t256985, uint32_t(3)); }); });
(void)({ const Value t256986 = p2_101068; ({ const Value t256987[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(5985), G.INK21_5172, Value(0.006)}; invoke(t256986, NM(108), SITE(168641), t256987, uint32_t(7)); }); });
(void)({ const Value t256988 = p2_101068; ({ const Value t256989[] = {Value(1.28), Value(0.77), Value(function(w19297, "", 1, {}, 2))}; invoke(t256988, NM(410), SITE(168642), t256989, uint32_t(3)); }); });
return undefined;
}
// throw 162527
Value w19298(const Call& c) { (void)c;     Value q2_101073 = c[0]; 
return made(SHAPE(2639), {Value(9.4), Value(8.0), listed({TX(3202), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4259), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(684), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6564), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4450), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w19299, "live", 2, {q2_101073}, 2))});
}
// live 162698
Value w19335(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101143 = c.fn->held_()[0]; const double a2_101147 = num(c.fn->held_()[1]); const Value b_101148 = c.fn->held_()[2]; const Value la_101144 = c.fn->held_()[3];  Value p_101154 = c[0]; Value t_101155 = c[1]; 
(void)({ const Value t257166[] = {p_101154, get(q2_101143, NM(827), SITE(168720)), Value(a2_101147)}; call(G.auto_5186, undefined, t257166, uint32_t(3)); });
(void)({ const Value t257167[] = {p_101154, get(q2_101143, NM(3125), SITE(168721)), b_101148}; call(G.auto_5186, undefined, t257167, uint32_t(3)); });
double u_101156 = (less(t_101155, Value(3.2), 0) ? (-1.0) : (less(t_101155, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_101155, Value(1.8), 0)) {
(void)({ const Value t257168[] = {p_101154, t_101155, get(q2_101143, NM(1), SITE(168722)), listed({listed({Value(0.0), add(la_101144, Value(2.9))}), listed({Value(1.8), add(la_101144, Value(1.7))})})}; call(G.walk3_5183, undefined, t257168, uint32_t(4)); });
} else {
(void)({ const Value t257169[] = {p_101154, add(la_101144, Value(1.7)), get(q2_101143, NM(1), SITE(168723)), ({ Obj* t257170 = object(4); t257170->put(NM(104), t_101155); t257170->put(NM(96), Value(u_101156)); t257170->put(NM(95), (less(t_101155, Value(4.6), 0) ? TX(753) : TX(460))); copyInto(t257170, (less(t_101155, Value(4.6), 1) ? made(SHAPE(863), {made(SHAPE(912), {listed({({ const Value t257171[] = {Value(0.1), Value(0.52), ({ const Value t257172[] = {t_101155, Value(4.6), Value(5.0)}; call(G.st3_5129, undefined, t257172, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257171, uint32_t(3)); }), ({ const Value t257173[] = {Value((-0.4)), Value((-0.02)), ({ const Value t257174[] = {t_101155, Value(4.6), Value(5.0)}; call(G.st3_5129, undefined, t257174, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257173, uint32_t(3)); })})})}) : Value(0.0))); Value{t257170}; })}; call(G.man2_5182, undefined, t257169, uint32_t(4)); });
}
return undefined;
}
// pcar 162769
Value w19345(const Call& c) { (void)c;     Value q2_101181 = c[0]; 
return made(SHAPE(2649), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4277), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(458), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(458), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(458), Value((-6.0)), Value(0.4)})}), Value(function(w19346, "back", 3, {}, 2)), Value(function(w19347, "live", 2, {q2_101181}, 0))});
}
// back 163005
Value w19381(const Call& c) { Globals& G = *now_; (void)c;     Value p_101277 = c[0]; Value w_101278 = c[1]; Value h4_101279 = c[2]; 
(void)({ const Value t257517[] = {p_101277, Value((-0.1)), add(w_101278, Value(0.2)), h4_101279, TX(17061)}; call(G.block5_5194, undefined, t257517, uint32_t(5)); });
(void)({ const Value t257518 = p_101277; ({ const Value t257519[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17062), G.INK21_5172}; invoke(t257518, NM(108), SITE(168866), t257519, uint32_t(6)); }); });
(void)({ const Value t257520 = p_101277; ({ const Value t257521[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17063), Value(0.0)}; invoke(t257520, NM(108), SITE(168867), t257521, uint32_t(6)); }); });
for (Walk t257522(listed({Value(0.86), Value(1.32)})); t257522.next();) { Value y_101280 = t257522.now();
{
(void)({ const Value t257523 = p_101277; ({ const Value t257524[] = {Value(0.2), y_101280, Value(2.9), Value(0.04), TX(17064)}; invoke(t257523, NM(108), SITE(168868), t257524, uint32_t(5)); }); });
for (Walk t257525(listed({Value(0.4), Value(2.8)})); t257525.next();) { Value a2_101281 = t257525.now();
(void)({ const Value t257526 = p_101277; ({ const Value t257527[] = {listed({listed({a2_101281, y_101280}), listed({add(a2_101281, Value(0.04)), y_101280}), listed({add(a2_101281, Value(0.04)), Value((num(y_101280) - 0.14))})}), TX(6741)}; invoke(t257526, NM(584), SITE(168869), t257527, uint32_t(2)); }); });
}
}
}
{ double i_101282 = 0.0;
for (; (i_101282 < 17.0); (i_101282 = (i_101282 + 1.0))) {
{
double r_101283 = ((i_101282 > 8.0) ? 1.0 : 0.0); double a2_101284 = (0.28 + ((i_101282 - (r_101283 * 9.0)) * (truthy(r_101283) ? 0.35 : 0.31))); double H6_101285 = (0.17 + (0.07 * num(({ const Value t257529[] = {Value(2.0), Value(i_101282)}; call(G.hash_29, undefined, t257529, uint32_t(2)); })))); double y_101286 = (truthy(r_101283) ? 1.36 : 0.9);
(void)({ const Value t257530 = p_101277; ({ const Value t257531[] = {Value(a2_101284), Value(y_101286), Value(0.19), Value(H6_101285), ({ const Value t257532 = p_101277; ({ const Value t257533[] = {Value(a2_101284), Value(0.0), Value((a2_101284 + 0.19)), Value(0.0), listed({Value(0.0), TX(5210)}), listed({Value(0.35), ({ Value t257535 = listed({TX(16935), TX(17065), TX(17066), TX(17067), TX(17068)}); element(t257535, double(i32((num(({ const Value t257534[] = {Value(i_101282), Value(6.0)}; call(G.hash_29, undefined, t257534, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17069)})}; invoke(t257532, NM(201), SITE(168870), t257533, uint32_t(7)); }); }), G.INK21_5172, Value(0.012)}; invoke(t257530, NM(108), SITE(168871), t257531, uint32_t(7)); }); });
(void)({ const Value t257536 = p_101277; ({ const Value t257537[] = {Value((a2_101284 + 0.02)), Value((y_101286 + (H6_101285 * 0.32))), Value(0.15), Value((H6_101285 * 0.34)), TX(17070), Value(0.0)}; invoke(t257536, NM(108), SITE(168872), t257537, uint32_t(6)); }); });
(void)({ const Value t257538 = p_101277; ({ const Value t257539[] = {Value((a2_101284 - 0.005)), Value(((y_101286 + H6_101285) - 0.03)), Value(0.2), Value(0.035), TX(4019), G.INK21_5172, Value(0.008)}; invoke(t257538, NM(108), SITE(168873), t257539, uint32_t(7)); }); });
}
} }
(void)({ const Value t257540 = p_101277; ({ const Value t257541[] = {Value(3.45), Value(0.95), Value(function(w19382, "", 1, {}, 2))}; invoke(t257540, NM(410), SITE(168874), t257541, uint32_t(3)); }); });
(void)({ const Value t257542[] = {p_101277, w_101278, TX(17071), Value(0.08)}; call(G.tarmac2_5193, undefined, t257542, uint32_t(4)); });
(void)({ const Value t257543 = p_101277; ({ const Value t257544[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(6741), G.INK21_5172}; invoke(t257543, NM(108), SITE(168875), t257544, uint32_t(6)); }); });
(void)({ const Value t257545 = p_101277; ({ const Value t257546[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17072), Value(0.0)}; invoke(t257545, NM(108), SITE(168876), t257546, uint32_t(6)); }); });
(void)({ const Value t257547 = p_101277; ({ const Value t257548[] = {Value(5.2), Value(0.98), Value(function(w19384, "", 1, {}, 2))}; invoke(t257547, NM(410), SITE(168877), t257548, uint32_t(3)); }); });
return undefined;
}
// back 163387
Value w19447(const Call& c) { Globals& G = *now_; (void)c;     Value p_101440 = c[0]; 
(void)({ const Value t258059[] = {p_101440, Value(1.5), Value(0.42)}; call(G.board8_5202, undefined, t258059, uint32_t(3)); });
(void)({ const Value t258060 = p_101440; ({ const Value t258061[] = {Value(0.115), Value(0.3), Value(function(w19448, "", 1, {}, 2))}; invoke(t258060, NM(410), SITE(169047), t258061, uint32_t(3)); }); });
return undefined;
}
// function 163869
Value w19496(const Call& c) { (void)c;   const Value a2_101630 = c.fn->held_()[0]; const Value h4_101633 = c.fn->held_()[1]; const Value b_101631 = c.fn->held_()[2]; const Value y_101632 = c.fn->held_()[3];  Value p2_101635 = c[0]; 
(void)({ const Value t258431 = TX(17213); set(get(p2_101635, NM(0), SITE(169293)), NM(140), t258431, SITE(169294)); t258431; });
(void)({ Value t258435 = get(p2_101635, NM(0), SITE(169296)); ({ const Value t258434 = ({ const Value t258432 = p2_101635; ({ const Value t258433[] = {Value(0.008)}; invoke(t258432, NM(30), SITE(169295), t258433, uint32_t(1)); }); }); set(t258435, NM(144), t258434, SITE(169297)); t258434; }); });
(void)({ const Value t258436 = get(p2_101635, NM(0), SITE(169298)); invoke(t258436, NM(141), SITE(169299), nullptr, uint32_t(0)); });
{ double x_101636 = (num(a2_101630) - num(h4_101633));
for (; less(Value(x_101636), b_101631, 0); (void)(x_101636 = (x_101636 + 0.11))) {
{
(void)({ const Value t258438 = get(p2_101635, NM(0), SITE(169300)); ({ const Value t258439[] = {Value(x_101636), y_101632}; invoke(t258438, NM(148), SITE(169301), t258439, uint32_t(2)); }); });
(void)({ const Value t258440 = get(p2_101635, NM(0), SITE(169302)); ({ const Value t258441[] = {add(Value(x_101636), h4_101633), add(y_101632, h4_101633)}; invoke(t258440, NM(147), SITE(169303), t258441, uint32_t(2)); }); });
(void)({ const Value t258442 = get(p2_101635, NM(0), SITE(169304)); ({ const Value t258443[] = {add(Value(x_101636), h4_101633), y_101632}; invoke(t258442, NM(148), SITE(169305), t258443, uint32_t(2)); }); });
(void)({ const Value t258444 = get(p2_101635, NM(0), SITE(169306)); ({ const Value t258445[] = {Value(x_101636), add(y_101632, h4_101633)}; invoke(t258444, NM(147), SITE(169307), t258445, uint32_t(2)); }); });
}
} }
(void)({ const Value t258446 = get(p2_101635, NM(0), SITE(169308)); invoke(t258446, NM(145), SITE(169309), nullptr, uint32_t(0)); });
return undefined;
}
// back 164134
Value w19543(const Call& c) { Globals& G = *now_; (void)c;   const Value o_101802 = c.fn->held_()[0];  Value p_101803 = c[0]; Value w_101804 = c[1]; Value h4_101805 = c[2]; 
(void)({ const Value t258833[] = {p_101803, w_101804, h4_101805, ({ Obj* t258834 = object(4); t258834->put(NM(171), Value(1.0)); t258834->put(NM(2247), Value(0.8)); t258834->put(NM(2248), Value(0.2)); copyInto(t258834, o_101802); Value{t258834}; })}; call(G.strip3_5259, undefined, t258833, uint32_t(4)); });
(void)({ const Value t258835[] = {p_101803, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1016), {get(o_101802, NM(365), SITE(169511))})}; call(G.rail2_5237, undefined, t258835, uint32_t(5)); });
(void)({ const Value t258836[] = {p_101803, Value(4.15), Value(0.42)}; call(G.eye3_5238, undefined, t258836, uint32_t(3)); });
(void)({ const Value t258837[] = {p_101803, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5239, undefined, t258837, uint32_t(4)); });
(void)({ const Value t258838[] = {p_101803, w_101804, Value(0.06), TX(17277), TX(17278), Value(70.0)}; call(G.grass2_5232, undefined, t258838, uint32_t(6)); });
return undefined;
}
// function 164320
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101887 = c[0]; 
return ({ const Value t259117[] = {p2_101887, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5248, undefined, t259117, uint32_t(4)); });
}
// live 164856
Value w19670(const Call& c) { Globals& G = *now_; (void)c;     Value p_102095 = c[0]; Value t_102096 = c[1]; Value q2_102097 = c[2]; 
if (truthy(get(q2_102097, NM(827), SITE(169917)))) {
(void)({ const Value t259825[] = {p_102095, get(q2_102097, NM(827), SITE(169918)), Value(5.2), Value(1.0), made(SHAPE(811), {Value(1.0)})}; call(G.auto_5186, undefined, t259825, uint32_t(5)); });
}
(void)({ const Value t259826 = q2_102097; ({ const Value t259827[] = {p_102095, t_102096, TX(3433), Value(2.4), made(SHAPE(547), {TX(932)})}; invoke(t259826, NM(1927), SITE(169919), t259827, uint32_t(5)); }); });
double y_102098 = (2.1 + (0.1 * num(({ const Value t259828[] = {Value((num(t_102096) * 0.5))}; call(G.sin11_5227, undefined, t259828, uint32_t(1)); }))));
(void)({ const Value t259829 = p_102095; ({ const Value t259830[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_102098 + 0.2))})}), TX(4336), Value(0.015)}; invoke(t259829, NM(168), SITE(169920), t259830, uint32_t(3)); }); });
(void)({ const Value t259831 = p_102095; ({ const Value t259832[] = {Value(4.78), Value(y_102098), Value(0.24), Value(0.2), TX(3928)}; invoke(t259831, NM(108), SITE(169921), t259832, uint32_t(5)); }); });
return undefined;
}
// tapehands 165096
Value w19713(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102231 = c[0]; 
return ({ const Value t260107[] = {Value(0.86), Value(0.0), Value(function(w19714, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3793), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17438), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w19715, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260107, uint32_t(4)); });
}
// cross 165451
Value w19791(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102477 = c[0]; 
return ({ const Value t260729[] = {Value(0.9), Value(0.0), Value(function(w19792, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3793), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17407), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w19793, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260729, uint32_t(4)); });
}
// function 165509
Value w19803(const Call& c) { Globals& G = *now_; (void)c;     Value p_102517 = c[0]; Value w_102518 = c[1]; Value h4_102519 = c[2]; 
(void)({ const Value t260818[] = {p_102517, Value((-0.1)), add(w_102518, Value(0.2)), add(h4_102519, Value(0.2)), TX(17618), TX(481), Value(0.13), Value(0.28)}; call(G.block5_5194, undefined, t260818, uint32_t(8)); });
(void)({ const Value t260819 = p_102517; ({ const Value t260820[] = {Value(1.1), Value((num(h4_102519) * 0.1)), Value(0.5), Value((num(h4_102519) * 0.5)), TX(16513), G.INK22_5224, Value(0.03)}; invoke(t260819, NM(108), SITE(170392), t260820, uint32_t(7)); }); });
(void)({ const Value t260821 = p_102517; ({ const Value t260822[] = {Value(1.35), Value((num(h4_102519) * 0.4)), Value(0.08), TX(17243), G.INK22_5224, Value(0.004)}; invoke(t260821, NM(94), SITE(170393), t260822, uint32_t(6)); }); });
(void)({ const Value t260823 = p_102517; ({ const Value t260824[] = {listed({listed({Value(1.35), Value((num(h4_102519) * 0.4))}), listed({Value(1.39), Value(((num(h4_102519) * 0.4) + 0.04))})}), TX(5210), Value(0.008)}; invoke(t260823, NM(168), SITE(170394), t260824, uint32_t(3)); }); });
return undefined;
}
// function 166544
Value w19975(const Call& c) { (void)c;   const Value c2_102914 = c.fn->held_()[0];  Value x_102919 = c[0]; 
return Value(({ Value t262217 = get(x_102919, NM(1), SITE(171612)); equal(t262217, get(c2_102914, NM(1864), SITE(171613))); }));
}
// function 166658
Value w19999(const Call& c) { (void)c;     Value q2_102974 = c[0]; 
return element(q2_102974, 1.0);
}
// function 166706
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103012 = c[0]; 
return ({ Obj* t262534 = object(2); copyInto(t262534, f20015(get(q2_103012, NM(912), SITE(171991)))); t262534->put(NM(457), ({ const Value t262535[] = {get(q2_103012, NM(497), SITE(171992))}; call(G.___5298, undefined, t262535, uint32_t(1)); })); Value{t262534}; });
}
// function 166767
Value w20053(const Call& c) { (void)c;   const Value main_103059 = c.fn->held_()[0]; const Value home2_103062 = c.fn->held_()[1];  Value c2_103083 = c[0]; 
return Value((!equal(c2_103083, main_103059) && !equal(c2_103083, home2_103062)));
}
// function 166809
Value w20069(const Call& c) { (void)c;     Value q2_103134 = c[0]; 
return glue({TX(17913), get(q2_103134, NM(6), SITE(172373)), TX(17914)});
}
// function 166843
Value w20091(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_103178 = c[0]; 
return ({ const Value t263041 = self; ({ const Value t263042[] = {add(TX(17945), get(g_103178, NM(1888), SITE(172516))), get(g_103178, NM(1888), SITE(172517)), Value(toStr(lengthOf(get(g_103178, NM(73), SITE(172518)), SITE(172519)))), TX(26), Value(function(w20092, "", 0, {g_103178}, 2))}; invoke(t263041, NM(3914), SITE(172520), t263042, uint32_t(5)); }); });
}
// function 167141
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value t_103241 = c[0]; Value sec7_103242 = c[1]; Value who4_103243 = c[2]; 
Value e_103244 = ({ const Value t263342[] = {TX(17986)}; call(G.__5305, undefined, t263342, uint32_t(1)); });
(void)({ const Value t263343[] = {G.capT_5354}; call(global(NM(1196), SITE(172830)), undefined, t263343, uint32_t(1)); });
(void)({ const bool t263344 = !truthy(t_103241); set(e_103244, NM(933), Value(t263344), SITE(172831)); t263344; });
if (!truthy(t_103241)) {
return undefined;
}
(void)({ const Value t263345 = t_103241; set(e_103244, NM(2267), t263345, SITE(172832)); t263345; });
if (truthy(who4_103243)) {
{
Value b_103245 = ({ const Value t263346 = global(NM(31), SITE(172833)); ({ const Value t263347[] = {TX(563)}; invoke(t263346, NM(604), SITE(172834), t263347, uint32_t(1)); }); });
(void)({ const Value t263348 = who4_103243; set(b_103245, NM(2267), t263348, SITE(172835)); t263348; });
(void)({ const Value t263349 = e_103244; ({ const Value t263350[] = {b_103245, TX(190)}; invoke(t263349, NM(3921), SITE(172836), t263350, uint32_t(2)); }); });
}
}
(void)(G.capT_5354 = ({ const Value t263351[] = {Value(function(w20139, "", 0, {e_103244}, 2)), Value((num(sec7_103242) * 1000.0))}; call(global(NM(1012), SITE(172837)), undefined, t263351, uint32_t(2)); }));
return undefined;
}
// bUp 167906
Value w20217(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t263843 = G.cranking_5426; !truthy(t263843) ? t263843 : Value(!truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t263844[] = {Value(false)}; call(G.crank6_5427, undefined, t263844, uint32_t(1)); });
}
if (truthy(G.spraying_5381)) {
(void)f5846(Value(false));
}
return undefined;
}
// function 168622
Value w20380(const Call& c) { (void)c;      
return f5854(TX(2877), undefined);
}
// anim 168778
Value w20398(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5332, NM(1016), SITE(174198)), NM(2322), SITE(174199));
}
// site 168802
Value w20410(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5332, NM(1716), SITE(174211));
}
// still 169623
Value w20506(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5332, NM(1016), SITE(174525)), NM(2322), SITE(174526))));
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f146, "waterface.js:31 lake"},
{(const void*)f179, "germanchurches.js:49 h4"},
{(const void*)f240, "germanyland.js:84 sun"},
{(const void*)f396, "road.js:206 step4"}, {(const void*)w396, "road.js:206 step4"},
{(const void*)f450, "roadcars.js:119 box10"},
{(const void*)f480, "massif.js:26 belt2"},
{(const void*)w484, "lampmap.js:14 patch"},
{(const void*)w500, "figure.js:156 function"},
{(const void*)f627, "fauna.js:185 locks2"},
{(const void*)f655, "fauna.js:280 edge5"},
{(const void*)f694, "roadbeasts.js:42 beast"}, {(const void*)w694, "roadbeasts.js:42 beast"},
{(const void*)w728, "stationroom.js:73 function"},
{(const void*)w749, "stationroom.js:99 function"},
{(const void*)f780, "roadstop.js:51 P14"}, {(const void*)w780, "roadstop.js:51 P14"},
{(const void*)f798, "restplace.js:20 at14"},
{(const void*)w1014, "stationlocal.js:147 function"},
{(const void*)g1045, "stationlocal.js:169 function"}, {(const void*)w1045, "stationlocal.js:169 function"},
{(const void*)w1067, "stationwild.js:19 function"},
{(const void*)w1146, "stationwild.js:55 function"},
{(const void*)g1165, "stationwild.js:59 function"}, {(const void*)w1165, "stationwild.js:59 function"},
{(const void*)g1177, "stationwild.js:62 function"}, {(const void*)w1177, "stationwild.js:62 function"},
{(const void*)w1189, "stationwild.js:64 function"},
{(const void*)g1220, "stationrest.js:54 function"}, {(const void*)w1220, "stationrest.js:54 function"},
{(const void*)g1229, "stationrest.js:57 function"}, {(const void*)w1229, "stationrest.js:57 function"},
{(const void*)g1239, "stationrest.js:60 function"}, {(const void*)w1239, "stationrest.js:60 function"},
{(const void*)g1400, "stationmoon.js:33 function"}, {(const void*)w1400, "stationmoon.js:33 function"},
{(const void*)w1415, "stationmoon.js:35 function"},
{(const void*)w1438, "stationway.js:58 function"},
{(const void*)f1441, "stationlife.js:228 draw"},
{(const void*)w1476, "carlines.js:78 function"},
{(const void*)w1561, "carart.js:1275 function"},
{(const void*)w1603, "carart.js:1354 function"},
{(const void*)f1638, "carart.js:1445 wheels2"},
{(const void*)f1665, "leaf.js:8 clean"},
{(const void*)f1699, "weather.js:168 fromReport"},
{(const void*)f1737, "outside.js:15 drawOut"},
{(const void*)f1936, "roadview.js:236 at14"},
{(const void*)f1984, "roadview.js:390 grow3"}, {(const void*)w1984, "roadview.js:390 grow3"},
{(const void*)f2048, "roadview.js:506 dim11"}, {(const void*)w2048, "roadview.js:506 dim11"},
{(const void*)f2204, "roadview.js:261 slipNear"},
{(const void*)f2315, "alpsland.js:68 full"},
{(const void*)w2379, "nevadaview.js:321 X"},
{(const void*)w2482, "nevadacity.js:126 function"},
{(const void*)f2497, "nevadacity.js:153 on13"},
{(const void*)w2500, "nevadacity.js:154 function"},
{(const void*)f2571, "africaview.js:120 y"},
{(const void*)f2622, "africamarket.js:91 r"}, {(const void*)w2622, "africamarket.js:91 r"},
{(const void*)f2625, "asiaview.js:28 crop"}, {(const void*)w2625, "asiaview.js:28 crop"},
{(const void*)f2765, "africaplaces.js:41 R3"},
{(const void*)f2804, "africaplaces.js:195 blanketman"},
{(const void*)f2836, "floridaview.js:216 airboat"},
{(const void*)f2928, "moonlock.js:49 soon2"},
{(const void*)w2952, "moontown.js:142 function"},
{(const void*)f2972, "mooncity.js:42 floor6"},
{(const void*)f2994, "mooncity.js:70 walkers2"},
{(const void*)w3015, "mooncity.js:107 function"},
{(const void*)f3111, "mooncity.js:199 clear2"},
{(const void*)f3166, "moonsky.js:35 lightOn"},
{(const void*)w3227, "mooncars.js:30 function"},
{(const void*)f3249, "dreamview.js:36 r"},
{(const void*)f3306, "japankit.js:144 path4"},
{(const void*)w3333, "japantokyo.js:13 function"},
{(const void*)w3352, "japantokyo.js:62 function"},
{(const void*)f3379, "japantokyo.js:135 r"},
{(const void*)f3419, "japantokyo.js:176 up6"},
{(const void*)f3438, "japantokyo.js:214 free4"},
{(const void*)f3626, "coarse.js:80 box10"},
{(const void*)f3659, "portal.js:53 p0"},
{(const void*)w3864, "form3.js:137 function"},
{(const void*)w3881, "form3.js:112 function"},
{(const void*)f4017, "meet.js:8 level2"},
{(const void*)f4049, "meet.js:17 dim11"},
{(const void*)f4102, "lines.js:17 wire"},
{(const void*)f4144, "cliffs.js:14 G15"},
{(const void*)f4322, "solid.js:72 of3"},
{(const void*)f4349, "solid.js:100 at14"},
{(const void*)f4424, "traffic.js:350 freight"},
{(const void*)f4452, "traffic.js:678 brush"},
{(const void*)f4466, "fleet.js:7 build6"},
{(const void*)f4539, "crash.js:131 face4"},
{(const void*)w4541, "crash.js:132 function"},
{(const void*)w4765, "story.js:534 run9"},
{(const void*)w4816, "career.js:337 function"},
{(const void*)w4904, "career.js:684 function"},
{(const void*)w4965, "career.js:845 function"},
{(const void*)f5014, "career.js:994 giveCoupe"}, {(const void*)w5014, "career.js:994 giveCoupe"},
{(const void*)w5052, "shoprudy.js:33 function"},
{(const void*)w5055, "shoprudy.js:34 function"},
{(const void*)w5217, "shopollie.js:132 function"},
{(const void*)w5219, "shopollie.js:141 at"},
{(const void*)w5441, "shopshed.js:219 function"},
{(const void*)f5476, "shopshed.js:258 x"},
{(const void*)w5587, "shopacts.js:56 function"},
{(const void*)w5645, "shopacts.js:158 at"},
{(const void*)w5708, "shopdeal.js:100 function"},
{(const void*)w5775, "tin.js:23 go4"},
{(const void*)f5825, "main.js:97 tryOut"},
{(const void*)f5827, "main.js:105 keepBest"},
{(const void*)w5909, "report.js:14 open"},
{(const void*)w5914, "report.js:17 function"},
{(const void*)w5915, "report.js:17 function"},
{(const void*)w5953, "ready.js:8 parts"},
{(const void*)w5960, "ready.js:19 function"},
{(const void*)w6139, "draw.js:248 constructor"},
{(const void*)w6180, "dials2.js:75 back"},
{(const void*)w6308, "dials2.js:406 function"},
{(const void*)w6328, "swaps.js:420 function"},
{(const void*)w6432, "dials.js:247 pos"},
{(const void*)w6495, "dials.js:360 pos"},
{(const void*)w6496, "dials.js:361 live"},
{(const void*)w6588, "trains.js:6 n"},
{(const void*)w6681, "germanyview.js:5 function"},
{(const void*)w6694, "germanyview.js:29 function"},
{(const void*)w6706, "germanyview.js:81 run2"},
{(const void*)w6805, "germanydom.js:65 archbridge"},
{(const void*)f6810, "germanydom.js:67 rib"},
{(const void*)w6815, "germanydom.js:90 stadium"},
{(const void*)w6818, "germanydom.js:101 warm"},
{(const void*)w6891, "alpsview.js:124 stags"},
{(const void*)w6899, "alpsview.js:132 mower"},
{(const void*)w6991, "germanysights.js:112 function"},
{(const void*)w7233, "roadfine.js:6 function"},
{(const void*)w7234, "roadfine.js:26 glazed"},
{(const void*)w7247, "roadcars.js:23 PANES"},
{(const void*)w7248, "roadcars.js:23 function"},
{(const void*)w7333, "roadfast.js:63 function"},
{(const void*)w7406, "roadroom.js:8 halfOf"},
{(const void*)w7418, "roadroom.js:32 function"},
{(const void*)w7429, "roadroom.js:56 claim"},
{(const void*)w7509, "traffic.js:92 third"},
{(const void*)w7544, "figure.js:26 work"},
{(const void*)w7641, "figure.js:124 board"},
{(const void*)w7767, "roadyard.js:13 edge"},
{(const void*)f7833, "roadstop.js:47 P14"}, {(const void*)w7833, "roadstop.js:47 P14"},
{(const void*)w7866, "roadstop.js:128 function"},
{(const void*)w7882, "roadstop.js:162 function"},
{(const void*)w7893, "roadstop.js:183 function"},
{(const void*)w7934, "stationlocal.js:36 function"},
{(const void*)g7968, "stationplays.js:68 function"}, {(const void*)w7968, "stationplays.js:68 function"},
{(const void*)g7991, "stationplays.js:85 function"}, {(const void*)w7991, "stationplays.js:85 function"},
{(const void*)g8009, "stationplays.js:97 function"}, {(const void*)w8009, "stationplays.js:97 function"},
{(const void*)w8012, "stationplays.js:99 when"},
{(const void*)f8170, "stationlife.js:164 n3"},
{(const void*)w8357, "roadherd.js:58 word"},
{(const void*)w8534, "shopthings.js:1 robot"},
{(const void*)w8646, "cloudpaint.js:10 perlin"},
{(const void*)w8702, "cloudpaint.js:178 function"},
{(const void*)w8952, "shopthings.js:38 clip"},
{(const void*)w8979, "shopthings.js:95 function"},
{(const void*)w8983, "shopthings.js:102 spanner"},
{(const void*)w9008, "shopthings.js:121 basket"},
{(const void*)w9095, "groundwork.js:6 bears"},
{(const void*)w9231, "roadview.js:125 function"},
{(const void*)w9253, "alpssights.js:12 palm"},
{(const void*)w9438, "alpsregions.js:44 function"},
{(const void*)w9448, "alpslittles.js:8 heap2"},
{(const void*)w9538, "nevadaview.js:15 disc"},
{(const void*)w9571, "nevadaview.js:61 rig"},
{(const void*)w9617, "nevadaview.js:235 function"},
{(const void*)w9675, "nevadaview.js:311 function"},
{(const void*)w9688, "nevadaland.js:4 sierra"},
{(const void*)w9765, "nevadaregions.js:6 warm7"},
{(const void*)w9796, "nevadacanyon.js:29 function"},
{(const void*)w10049, "nevadalittles.js:120 flyfisher"},
{(const void*)w10066, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10319, "africalittles.js:52 meerkats"},
{(const void*)w10325, "africalittles.js:56 function"},
{(const void*)w10580, "asiaview.js:12 area"},
{(const void*)w10650, "asiaview.js:233 buddha"},
{(const void*)w10775, "asiaplaces.js:166 islandferry"},
{(const void*)w10780, "asiaplaces.js:170 hallgate"},
{(const void*)w10914, "africaplaces.js:152 function"},
{(const void*)w10954, "africaplaces.js:203 herders"},
{(const void*)w10981, "africa.js:8 by"},
{(const void*)w10989, "africa.js:12 roll2"},
{(const void*)w11186, "floridaview.js:29 seaoats"},
{(const void*)w11187, "floridaview.js:30 soft4"},
{(const void*)w11371, "floridaplaces.js:16 grid"},
{(const void*)w11450, "floridaplaces.js:206 function"},
{(const void*)w11553, "floridacity.js:23 function"},
{(const void*)w11619, "florida.js:83 species"},
{(const void*)w11746, "moontown.js:16 function"},
{(const void*)f11894, "mooncity.js:240 s2"}, {(const void*)w11894, "mooncity.js:240 s2"},
{(const void*)w12028, "dreamview.js:8 begin2"},
{(const void*)w12045, "dreamview.js:93 function"},
{(const void*)w12097, "dreamview.js:186 function"},
{(const void*)w12104, "dream.js:11 upTo"},
{(const void*)f12427, "japanlittles.js:79 one8"}, {(const void*)w12427, "japanlittles.js:79 one8"},
{(const void*)w12492, "japanlittles.js:143 steamvent"},
{(const void*)w12566, "japan.js:80 species"},
{(const void*)w12617, "stamps.js:37 clip"},
{(const void*)w12783, "sites.js:118 steps"},
{(const void*)f12918, "close.js:19 see3"}, {(const void*)w12918, "close.js:19 see3"},
{(const void*)w12992, "moon.js:67 function"},
{(const void*)f13062, "moon.js:118 at14"},
{(const void*)w13131, "moon.js:149 function"},
{(const void*)f13174, "moon.js:190 r"},
{(const void*)w13199, "moon.js:223 function"},
{(const void*)w13329, "tokyo.js:4 sh"},
{(const void*)w13397, "scene.js:76 function"},
{(const void*)w13425, "scene.js:90 function"},
{(const void*)w13450, "scene.js:103 function"},
{(const void*)w13455, "scene.js:107 function"},
{(const void*)w13467, "scene.js:113 seaOf"},
{(const void*)w13523, "scene.js:167 function"},
{(const void*)w13524, "scene.js:172 function"},
{(const void*)w13547, "scene.js:209 relight"},
{(const void*)w13574, "scene.js:242 terrace"},
{(const void*)w13762, "traffic.js:172 function"},
{(const void*)w13825, "traffic.js:279 back"},
{(const void*)w13913, "traffic.js:431 nose"},
{(const void*)w13946, "traffic.js:487 vannose"},
{(const void*)w13968, "traffic.js:515 face"},
{(const void*)w13996, "traffic.js:581 nose"},
{(const void*)w14110, "eight.js:271 dash"},
{(const void*)w14127, "eight.js:439 draw"},
{(const void*)w14147, "v12.js:15 rear"},
{(const void*)w14185, "young.js:32 function"},
{(const void*)w14229, "young.js:459 function"},
{(const void*)w14258, "young.js:701 front"},
{(const void*)w14270, "street.js:5 function"},
{(const void*)w14368, "icons.js:158 dash"},
{(const void*)w14507, "cars2.js:356 front"},
{(const void*)w14551, "hoods.js:21 two5"},
{(const void*)w14561, "hoods.js:39 draw"},
{(const void*)f14573, "hoods.js:57 D9"},
{(const void*)w14616, "out.js:6 function"},
{(const void*)w14656, "out.js:43 function"},
{(const void*)w14723, "mirror.js:29 one"},
{(const void*)w14791, "moonview.js:75 function"},
{(const void*)w14858, "fall.js:5 function"},
{(const void*)w14872, "fall.js:36 function"},
{(const void*)f14896, "view.js:13 P14"},
{(const void*)w15041, "clocks.js:221 set"},
{(const void*)w15166, "eight.js:30 door"},
{(const void*)w15320, "scene.js:139 sip"},
{(const void*)w15355, "scene.js:250 clip"},
{(const void*)w15430, "scene.js:556 wreck"},
{(const void*)w15468, "scene.js:663 flames"},
{(const void*)w15528, "ride.js:20 up"},
{(const void*)w15599, "order.js:4 function"},
{(const void*)w15724, "crowd.js:137 doused"},
{(const void*)w15899, "surroundlife.js:102 function"},
{(const void*)w16011, "surroundlife.js:209 function"},
{(const void*)w16020, "surroundlife.js:210 function"},
{(const void*)w16101, "surround.js:104 function"},
{(const void*)w16270, "station.js:40 set"},
{(const void*)w16303, "station.js:127 function"},
{(const void*)w16333, "station.js:160 chain"},
{(const void*)w16422, "announcer.js:55 function"},
{(const void*)w16452, "announcer.js:85 function"},
{(const void*)w16468, "announcer.js:97 reply"},
{(const void*)w16536, "stage.js:133 one8"},
{(const void*)w16572, "venue.js:41 function"},
{(const void*)w16588, "venue.js:63 dark"},
{(const void*)w16591, "venue.js:69 slow"},
{(const void*)w16597, "venue.js:85 tar"},
{(const void*)w16678, "roaddock.js:14 function"},
{(const void*)w16869, "builder.js:10 partsOf2"},
{(const void*)w16914, "story.js:100 lines"},
{(const void*)w16928, "story.js:126 only"},
{(const void*)w16949, "story.js:163 none"},
{(const void*)w17031, "story.js:311 tease"},
{(const void*)w17106, "story.js:440 lines"},
{(const void*)w17110, "story.js:445 lines"},
{(const void*)w17263, "career.js:306 function"},
{(const void*)w17334, "career.js:468 function"},
{(const void*)w17367, "career.js:515 need2"},
{(const void*)w17452, "career.js:596 trial"},
{(const void*)w17463, "career.js:609 price"},
{(const void*)w17502, "career.js:778 gapText"},
{(const void*)w17517, "career.js:865 RANK"},
{(const void*)f17626, "career.js:968 one8"},
{(const void*)w17955, "shopollie.js:100 function"},
{(const void*)w17959, "shopollie.js:102 function"},
{(const void*)w17996, "shopollie.js:125 things16"},
{(const void*)w18018, "shopollie.js:177 function"},
{(const void*)w18101, "shopdrive.js:1 mixc"},
{(const void*)w18324, "shopshed.js:58 function"},
{(const void*)w18385, "shopshed.js:116 play"},
{(const void*)w18438, "shopacts.js:169 function"},
{(const void*)w18570, "shoplife.js:55 function"},
{(const void*)w18612, "shopvoice.js:75 clock3"},
{(const void*)w18615, "shopsound.js:5 lim8"},
{(const void*)w18638, "shopsound.js:33 function"},
{(const void*)w18644, "shopsound.js:39 out"},
{(const void*)w18756, "shop.js:112 function"},
{(const void*)w18759, "shop.js:112 function"},
{(const void*)w18785, "shopview.js:26 function"},
{(const void*)w18827, "shopdeal.js:42 function"},
{(const void*)w18958, "firstplaces.js:61 cam"},
{(const void*)w18998, "firstplaces.js:121 function"},
{(const void*)w19000, "firstplaces.js:122 function"},
{(const void*)w19030, "firstevening.js:28 function"},
{(const void*)w19046, "firstevening.js:50 show"},
{(const void*)f19139, "firstevening.js:188 at14"},
{(const void*)w19152, "tin.js:34 last"},
{(const void*)w19294, "weekcard.js:81 function"},
{(const void*)w19298, "weekcard.js:84 throw"},
{(const void*)w19335, "weekcard.js:107 live"},
{(const void*)w19345, "weekcard.js:114 pcar"},
{(const void*)w19381, "weekcard.js:139 back"},
{(const void*)w19447, "weekcard.js:182 back"},
{(const void*)w19496, "storyart.js:28 function"},
{(const void*)w19543, "storyart.js:70 back"},
{(const void*)w19576, "storyart.js:90 function"},
{(const void*)w19670, "storyart.js:132 live"},
{(const void*)w19713, "storyart.js:163 tapehands"},
{(const void*)w19791, "storyart.js:190 cross"},
{(const void*)w19803, "storyart.js:193 function"},
{(const void*)w19975, "careerview.js:118 function"},
{(const void*)w19999, "careerview.js:145 function"},
{(const void*)w20017, "careerview.js:168 function"},
{(const void*)w20053, "careerview.js:199 function"},
{(const void*)w20069, "careerview.js:228 function"},
{(const void*)w20091, "careerview.js:245 function"},
{(const void*)w20138, "main.js:88 function"},
{(const void*)w20217, "main.js:248 bUp"},
{(const void*)w20380, "main.js:393 function"},
{(const void*)w20398, "main.js:421 anim"},
{(const void*)w20410, "main.js:425 site"},
{(const void*)w20506, "main.js:593 still"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
