#include "game.hpp"
// function 10201
Value w95(const Call& c) { (void)c;   const Value cx_8054 = c.fn->held_()[0]; const Value cy_8055 = c.fn->held_()[1]; Box* y02_8039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8035 = c.fn->held_()[3];  const Value t1002 = listOf(c[0]); Value x_8057 = element(t1002, 0.0); Value y_8058 = element(t1002, 1.0); 
{ double q2_8059 = 1.0;
for (; (q2_8059 > 0.3); (void)(q2_8059 = (q2_8059 - 0.22))) {
{
Value u_8060 = add(cx_8054, Value(({ double t1004 = (num(x_8057) - num(cx_8054)); (t1004 * q2_8059); }))); Value v_8061 = add(cy_8055, Value(({ double t1005 = (num(y_8058) - num(cy_8055)); (t1005 * q2_8059); })));
if (truthy(f91(u_8060, v_8061, y02_8039, leafy_8035))) {
return listed({u_8060, v_8061});
}
}
} }
return listed({cx_8054, cy_8055});
}
// lake 11666
Value f182(Value K_8833, Value b_8834) { Globals& G = *now_; 
const Value t2111 = K_8833; needObject(t2111); Value c2_8835 = get(t2111, NM(154), SITE(1416)); Value css12_8836 = get(t2111, NM(248), SITE(1417)); Value mixc17_8837 = get(t2111, NM(249), SITE(1418)); Value L3_8838 = get(t2111, NM(186), SITE(1419)); Value PX_8839 = get(t2111, NM(311), SITE(1420)); Value PY_8840 = get(t2111, NM(312), SITE(1421)); Value box10_8841 = get(t2111, NM(107), SITE(1422)); Value right_8842 = get(t2111, NM(315), SITE(1423)); Value f3_8843 = get(t2111, NM(196), SITE(1424)); Value dz_8844 = get(t2111, NM(300), SITE(1425)); Value s2_8845 = get(t2111, NM(77), SITE(1426)); Value time_8846 = get(t2111, NM(148), SITE(1427)); Value here3_8847 = get(t2111, NM(145), SITE(1428)); Value land2_8848 = get(t2111, NM(78), SITE(1429)); Value white2_8849 = get(t2111, NM(347), SITE(1430)); Value tone3_8850 = get(t2111, NM(299), SITE(1431)); Value airy2_8851 = get(t2111, NM(307), SITE(1432)); Value frost_8852 = get(t2111, NM(296), SITE(1433)); Value doy_8853 = get(t2111, NM(348), SITE(1434)); Value W9_8854 = get(land2_8848, NM(349), SITE(1435)); Value k_8855 = get(b_8834, NM(158), SITE(1436)); Value H6_8856 = get(b_8834, NM(186), SITE(1437));
(void)({ const Value t2113 = b_8834; Value t2112 = get(t2113, NM(350), SITE(1438)); if (!truthy(t2112)) { t2112 = ({ const Value t2114 = Value(function(w183, "", 0, {k_8855, b_8834, W9_8854}, 2)); call(t2114, undefined, nullptr, uint32_t(0)); }); set(t2113, NM(350), t2112, SITE(1439)); } t2112; });
Value P15_8857 = Value(array()); double pad3_8858 = 40.0;
double y02_8859 = 1000000000.0; double y12_8860 = (-1000000000.0);
{
Value T5_8878 = get(b_8834, NM(350), SITE(1440));
double i0_8880 = 0.0; double i1_8881 = (num(lengthOf(T5_8878, SITE(1441))) - 1.0);
while (truthy(({ const Value t2118 = ({ const bool t2116 = ({ double t2115 = i0_8880; (t2115 < i1_8881); }); !t2116 ? Value(t2116) : Value(f184(i0_8880, T5_8878, PX_8839, box10_8841, pad3_8858, right_8842)); }); !truthy(t2118) ? t2118 : Value(({ double t2117 = f184(i0_8880, T5_8878, PX_8839, box10_8841, pad3_8858, right_8842); (t2117 == f184((i0_8880 + 1.0), T5_8878, PX_8839, box10_8841, pad3_8858, right_8842)); })); }))) {
(i0_8880 = (i0_8880 + 1.0));
}
while (truthy(({ const Value t2122 = ({ const bool t2120 = ({ double t2119 = i1_8881; (t2119 > i0_8880); }); !t2120 ? Value(t2120) : Value(f184(i1_8881, T5_8878, PX_8839, box10_8841, pad3_8858, right_8842)); }); !truthy(t2122) ? t2122 : Value(({ double t2121 = f184(i1_8881, T5_8878, PX_8839, box10_8841, pad3_8858, right_8842); (t2121 == f184((i1_8881 - 1.0), T5_8878, PX_8839, box10_8841, pad3_8858, right_8842)); })); }))) {
(i1_8881 = (i1_8881 - 1.0));
}
{ double i_8888 = i0_8880;
for (; ({ double t2124 = i_8888; (t2124 <= i1_8881); }); (i_8888 = (i_8888 + 1.0))) {
{
const Value t2125 = listOf(element(T5_8878, i_8888)); Value X_8889 = element(t2125, 0.0); Value n3_8890 = element(t2125, 1.0); Value q2_8891 = element(t2125, 2.0); Value yn_8892 = ({ const Value t2126[] = {H6_8856, n3_8890}; call(PY_8840, undefined, t2126, uint32_t(2)); }); Value yf_8893 = ({ const Value t2127[] = {H6_8856, q2_8891}; call(PY_8840, undefined, t2127, uint32_t(2)); });
(void)({ const Value t2128 = P15_8857; ({ const Value t2129[] = {listed({({ const Value t2130[] = {X_8889, n3_8890}; call(PX_8839, undefined, t2130, uint32_t(2)); }), yn_8892, ({ const Value t2131[] = {X_8889, q2_8891}; call(PX_8839, undefined, t2131, uint32_t(2)); }), yf_8893, X_8889, n3_8890, q2_8891})}; invoke(t2128, NM(2), SITE(1442), t2129, uint32_t(1)); }); });
if (!truthy(f184(i_8888, T5_8878, PX_8839, box10_8841, pad3_8858, right_8842))) {
{
(void)(y02_8859 = Jmin(y02_8859, num(yf_8893)));
(void)(y12_8860 = Jmax(y12_8860, num(yn_8892)));
}
}
}
} }
}
if ((less(lengthOf(P15_8857, SITE(1443)), Value(2.0), 0) || (({ double t2132 = y12_8860; (t2132 - y02_8859); }) < 0.6))) {
return undefined;
}
if (({ double t2133 = y02_8859; less(Value(t2133), get(K_8833, NM(309), SITE(1444)), 1); })) {
return undefined;
}
Value rough_8861 = ({ const Value t2134[] = {K_8833}; call(G.roughOf_483, undefined, t2134, uint32_t(1)); }); Value run9_8862 = (truthy(get(k_8855, NM(351), SITE(1445))) ? Value((0.55 + (0.45 * num(rough_8861)))) : rough_8861); Value far7_8863 = ({ const Value t2135[] = {get(b_8834, NM(212), SITE(1446))}; call(airy2_8851, undefined, t2135, uint32_t(1)); }); double ice_8864 = ({ double t2140 = ({ Value t2138 = ({ const Value t2136[] = {white2_8849, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t2136, uint32_t(3)); }); (num(t2138) * num(({ const Value t2137[] = {doy_8853}; call(G.winter_482, undefined, t2137, uint32_t(1)); }))); }); (t2140 * (truthy(({ const Value t2139 = get(k_8855, NM(351), SITE(1447)); truthy(t2139) ? t2139 : Value(less(get(b_8834, NM(352), SITE(1448)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_8865 = (num(right_8842) - num(get(box10_8841, NM(7), SITE(1449)))); double mid5_8866 = (num(f3_8843) / num(add(Value(std::sqrt(({ Value t2141 = get(b_8834, NM(212), SITE(1450)); (num(t2141) * num(get(b_8834, NM(352), SITE(1451)))); }))), dz_8844)));

{
Value col_8897 = ({ Value t2142 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2142, get(k_8855, NM(357), SITE(1452))); }); Value wide4_8898 = ({ Value t2143 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2143, get(k_8855, NM(357), SITE(1453))); });
if (truthy(({ const Value t2144 = col_8897; !truthy(t2144) ? t2144 : Value(less(white2_8849, Value(0.6), 0)); }))) {
{
(void)({ const Value t2145 = c2_8835; invoke(t2145, NM(174), SITE(1454), nullptr, uint32_t(0)); });
(void)({ const Value t2146 = P15_8857; ({ const Value t2147[] = {Value(function(w187, "", 2, {wide4_8898, b_8834, c2_8835, PX_8839, PY_8840, H6_8856}, 2))}; invoke(t2146, NM(21), SITE(1455), t2147, uint32_t(1)); }); });
{ Value i_8903 = lengthOf(P15_8857, SITE(1456));
for (; truthy(({ const double t2149 = num(i_8903); i_8903 = Value((t2149 - 1.0)); t2149; })); ) {
{
Value p_8904 = element(P15_8857, i_8903); double q2_8905 = ({ Value t2151 = element(p_8904, 5.0); (num(t2151) * (1.0 - (num(wide4_8898) * (0.7 + (0.5 * num(({ const Value t2150[] = {get(b_8834, NM(135), SITE(1457)), Value(3122.0), Value((num(element(p_8904, 4.0)) / 30.0))}; call(G.noise_229, undefined, t2150, uint32_t(3)); }))))))); });
(void)({ const Value t2152 = c2_8835; ({ const Value t2153[] = {({ const Value t2154[] = {element(p_8904, 4.0), Value(q2_8905)}; call(PX_8839, undefined, t2154, uint32_t(2)); }), ({ const Value t2155[] = {add(H6_8856, Value(0.3)), Value(q2_8905)}; call(PY_8840, undefined, t2155, uint32_t(2)); })}; invoke(t2152, NM(180), SITE(1458), t2153, uint32_t(2)); }); });
}
} }
(void)({ const Value t2156 = c2_8835; invoke(t2156, NM(179), SITE(1459), nullptr, uint32_t(0)); });
(void)({ const Value t2161 = ({ const Value t2157[] = {({ const Value t2158[] = {get(b_8834, NM(212), SITE(1460)), ({ const Value t2159 = L3_8838; ({ const Value t2160[] = {col_8897}; invoke(t2159, NM(282), SITE(1461), t2160, uint32_t(1)); }); })}; call(tone3_8850, undefined, t2158, uint32_t(2)); }), Value(0.92)}; call(css12_8836, undefined, t2157, uint32_t(2)); }); set(c2_8835, NM(25), t2161, SITE(1462)); t2161; });
(void)({ const Value t2162 = c2_8835; invoke(t2162, NM(176), SITE(1463), nullptr, uint32_t(0)); });
}
}
}
Value own9_8868 = ({ const Value t2163 = L3_8838; ({ const Value t2164[] = {get(k_8855, NM(188), SITE(1464))}; invoke(t2163, NM(282), SITE(1465), t2164, uint32_t(1)); }); }); double el2_8869 = (3.0 + (24.0 * num(rough_8861))); Value see3_8871 = (truthy(get(k_8855, NM(359), SITE(1467))) ? Value(0.25) : ({ double t2168 = ({ double t2166 = (0.2 + (0.2 * num(rough_8861))); (t2166 + (0.1 * num(({ const Value t2165[] = {Value(mid5_8866), Value(0.5), Value(3.0)}; call(G.ease_227, undefined, t2165, uint32_t(3)); })))); }); add(Value(t2168), ({ const Value t2167 = get(k_8855, NM(358), SITE(1466)); truthy(t2167) ? t2167 : Value(0.0); })); }));
(void)({ const Value t2169 = c2_8835; invoke(t2169, NM(31), SITE(1468), nullptr, uint32_t(0)); });
(void)f185(c2_8835, P15_8857);
(void)({ const Value t2170 = c2_8835; invoke(t2170, NM(305), SITE(1469), nullptr, uint32_t(0)); });
{
Value g_8910 = ({ const Value t2171 = c2_8835; ({ const Value t2172[] = {get(box10_8841, NM(7), SITE(1470)), Value(0.0), right_8842, Value(0.0)}; invoke(t2171, NM(280), SITE(1471), t2172, uint32_t(4)); }); });
{ double i_8911 = 0.0;
for (; (i_8911 <= 4.0); (i_8911 = (i_8911 + 1.0))) {
{
Value q2_8912 = f189((i_8911 / 4.0), mixc17_8837, L3_8838, own9_8868, see3_8871, far7_8863, w_8865, f3_8843, el2_8869, here3_8847);
if ((ice_8864 > 0.0)) {
(void)(q2_8912 = ({ const Value t2174[] = {q2_8912, ({ const Value t2175[] = {({ const Value t2176[] = {get(L3_8838, NM(78), SITE(1472)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_8838, NM(278), SITE(1473))))))}; call(mixc17_8837, undefined, t2176, uint32_t(3)); }), Value(1.0)}; call(frost_8852, undefined, t2175, uint32_t(2)); }), Value((ice_8864 * 0.94))}; call(mixc17_8837, undefined, t2174, uint32_t(3)); }));
}
(void)({ const Value t2177 = g_8910; ({ const Value t2178[] = {Value((i_8911 / 4.0)), ({ const Value t2179[] = {q2_8912}; call(css12_8836, undefined, t2179, uint32_t(1)); })}; invoke(t2177, NM(43), SITE(1474), t2178, uint32_t(2)); }); });
}
} }
(void)({ const Value t2180 = g_8910; set(c2_8835, NM(25), t2180, SITE(1475)); t2180; });
(void)({ const Value t2181 = c2_8835; ({ const Value t2182[] = {get(box10_8841, NM(7), SITE(1476)), Value((y02_8859 - 1.0)), Value(w_8865), Value((({ double t2183 = y12_8860; (t2183 - y02_8859); }) + 3.0))}; invoke(t2181, NM(44), SITE(1477), t2182, uint32_t(4)); }); });
}
if ((ice_8864 < 0.5)) {
for (Walk t2184(listed({Value(0.38), Value(0.7)})); t2184.next();) { Value u_8913 = t2184.now();
{
(void)({ const Value t2185 = c2_8835; invoke(t2185, NM(174), SITE(1478), nullptr, uint32_t(0)); });
(void)({ const Value t2186 = P15_8857; ({ const Value t2187[] = {Value(function(w190, "", 2, {u_8913, b_8834, c2_8835}, 2))}; invoke(t2186, NM(21), SITE(1479), t2187, uint32_t(1)); }); });
{ Value i_8918 = lengthOf(P15_8857, SITE(1480));
for (; truthy(({ const double t2189 = num(i_8918); i_8918 = Value((t2189 - 1.0)); t2189; })); ) {
(void)({ const Value t2190 = c2_8835; ({ const Value t2191[] = {element(element(P15_8857, i_8918), 0.0), add(element(element(P15_8857, i_8918), 1.0), Value(1.0))}; invoke(t2190, NM(180), SITE(1481), t2191, uint32_t(2)); }); });
} }
(void)({ const Value t2192 = c2_8835; invoke(t2192, NM(179), SITE(1482), nullptr, uint32_t(0)); });
(void)({ const Value t2195 = ({ const Value t2193[] = {({ const Value t2194[] = {get(L3_8838, NM(78), SITE(1483)), own9_8868, Value((0.25 + (0.6 * num(get(L3_8838, NM(278), SITE(1484))))))}; call(mixc17_8837, undefined, t2194, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_8861))))}; call(css12_8836, undefined, t2193, uint32_t(2)); }); set(c2_8835, NM(25), t2195, SITE(1485)); t2195; });
(void)({ const Value t2196 = c2_8835; invoke(t2196, NM(176), SITE(1486), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2197 = (ice_8864 < 0.9); !t2197 ? Value(t2197) : get(land2_8848, NM(344), SITE(1487)); }))) {
{
double keep4_8919 = ({ double t2198 = ((1.0 - ice_8864) * (0.62 - (0.46 * num(rough_8861)))); (t2198 * (1.0 - (0.6 * num(far7_8863)))); });
(void)({ Value t2199 = get(b_8834, NM(352), SITE(1488)); double t2200 = y02_8859; f181(K_8833, H6_8856, t2199, Value(t2200), keep4_8919, own9_8868, get(b_8834, NM(135), SITE(1489))); });
}
}
(void)({ const Value t2201 = c2_8835; invoke(t2201, NM(174), SITE(1490), nullptr, uint32_t(0)); });
(void)({ const Value t2202 = P15_8857; ({ const Value t2203[] = {Value(function(w191, "", 2, {c2_8835}, 2))}; invoke(t2202, NM(21), SITE(1491), t2203, uint32_t(1)); }); });
(void)({ const Value t2206 = ({ const Value t2204[] = {({ const Value t2205[] = {get(L3_8838, NM(78), SITE(1492)), G.BLACK3_480, Value(0.3)}; call(mixc17_8837, undefined, t2205, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_8863))) * (1.0 - ice_8864)))}; call(css12_8836, undefined, t2204, uint32_t(2)); }); set(c2_8835, NM(173), t2206, SITE(1493)); t2206; });
(void)({ const Value t2208 = ({ const Value t2207[] = {Value((0.8 * mid5_8866)), Value(0.8), Value(2.2)}; call(G.clamp4_224, undefined, t2207, uint32_t(3)); }); set(c2_8835, NM(177), t2208, SITE(1494)); t2208; });
(void)({ const Value t2209 = c2_8835; invoke(t2209, NM(178), SITE(1495), nullptr, uint32_t(0)); });
if ((ice_8864 < 0.5)) {
{
(void)({ const Value t2210[] = {K_8833, made(SHAPE(29), {H6_8856, get(b_8834, NM(212), SITE(1496)), get(b_8834, NM(352), SITE(1497)), Value(double(i32(num(get(b_8834, NM(135), SITE(1498)))) & i32(65535.0))), run9_8862, get(k_8855, NM(188), SITE(1499)), Value((1.0 - (0.6 * num(far7_8863))))})}; call(G.waves_6289, undefined, t2210, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2211 = c2_8835; invoke(t2211, NM(174), SITE(1500), nullptr, uint32_t(0)); });
{ double e_8922 = 0.0;
for (; (e_8922 < 7.0); (e_8922 = (e_8922 + 1.0))) {
{
Value X_8923 = ({ Value t2215 = get(b_8834, NM(77), SITE(1501)); add(t2215, Value(({ double t2214 = ((num(({ const Value t2213[] = {get(b_8834, NM(135), SITE(1502)), Value(3112.0), Value(e_8922)}; call(G.hash_228, undefined, t2213, uint32_t(3)); })) - 0.5) * 1.6); (t2214 * num(get(b_8834, NM(360), SITE(1503)))); }))); }); Value z_8924 = ({ const Value t2216[] = {get(b_8834, NM(212), SITE(1504)), get(b_8834, NM(352), SITE(1505)), Value((0.15 + (0.7 * num(({ const Value t2217[] = {get(b_8834, NM(135), SITE(1506)), Value(3113.0), Value(e_8922)}; call(G.hash_228, undefined, t2217, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t2216, uint32_t(3)); }); Value x_8925 = ({ const Value t2218[] = {X_8923, z_8924}; call(PX_8839, undefined, t2218, uint32_t(2)); }); Value y_8926 = ({ const Value t2219[] = {H6_8856, z_8924}; call(PY_8840, undefined, t2219, uint32_t(2)); }); double r_8927 = ({ double t2221 = ((10.0 + (30.0 * num(({ const Value t2220[] = {get(b_8834, NM(135), SITE(1507)), Value(3114.0), Value(e_8922)}; call(G.hash_228, undefined, t2220, uint32_t(3)); })))) * num(f3_8843)); (t2221 / num(add(z_8924, dz_8844))); });
(void)({ const Value t2222 = c2_8835; ({ const Value t2223[] = {add(x_8925, Value(r_8927)), y_8926}; invoke(t2222, NM(181), SITE(1508), t2223, uint32_t(2)); }); });
(void)({ const Value t2224 = c2_8835; ({ const Value t2225[] = {x_8925, y_8926, Value(r_8927), Value(Jmax(1.0, (r_8927 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_478)}; invoke(t2224, NM(175), SITE(1509), t2225, uint32_t(7)); }); });
}
} }
(void)({ const Value t2228 = ({ const Value t2226[] = {({ const Value t2227[] = {get(L3_8838, NM(78), SITE(1510)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_8838, NM(278), SITE(1511))))))}; call(mixc17_8837, undefined, t2227, uint32_t(3)); }), Value((0.4 * ice_8864))}; call(css12_8836, undefined, t2226, uint32_t(2)); }); set(c2_8835, NM(25), t2228, SITE(1512)); t2228; });
(void)({ const Value t2229 = c2_8835; invoke(t2229, NM(176), SITE(1513), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2230 = c2_8835; invoke(t2230, NM(38), SITE(1514), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2234 = ({ const Value t2233 = ({ const Value t2232 = ({ const Value t2231 = get(k_8855, NM(361), SITE(1515)); !truthy(t2231) ? t2231 : Value((ice_8864 < 0.1)); }); !truthy(t2232) ? t2232 : Value(less(get(L3_8838, NM(218), SITE(1516)), Value(0.9), 0)); }); !truthy(t2233) ? t2233 : Value(less(get(here3_8847, NM(128), SITE(1517)), Value(0.1), 0)); }); !truthy(t2234) ? t2234 : Value(less(rough_8861, Value(0.85), 0)); }))) {
{ double e_8928 = 0.0;
for (; (e_8928 < 3.0); (e_8928 = (e_8928 + 1.0))) {
{
if (less(({ const Value t2236[] = {get(b_8834, NM(135), SITE(1518)), Value(3115.0), Value(e_8928)}; call(G.hash_228, undefined, t2236, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_8929 = ({ Value t2242 = ({ Value t2239 = get(b_8834, NM(77), SITE(1519)); add(t2239, Value(({ double t2238 = ((num(({ const Value t2237[] = {get(b_8834, NM(135), SITE(1520)), Value(3116.0), Value(e_8928)}; call(G.hash_228, undefined, t2237, uint32_t(3)); })) - 0.5) * 1.1); (t2238 * num(get(b_8834, NM(360), SITE(1521)))); }))); }); add(t2242, Value((30.0 * std::sin(({ double t2241 = ({ double t2240 = (num(time_8846) * 0.02); (t2240 * num(add(Value(0.5), rough_8861))); }); (t2241 + (e_8928 * 2.0)); }))))); }); Value S37_8930 = ({ const Value t2243 = W9_8854; ({ const Value t2244[] = {b_8834, X_8929}; invoke(t2243, NM(362), SITE(1522), t2244, uint32_t(2)); }); });
if (!truthy(S37_8930)) {
continue;
}
Value z_8931 = ({ const Value t2245[] = {element(S37_8930, 0.0), element(S37_8930, 1.0), Value((0.3 + (0.4 * num(({ const Value t2246[] = {get(b_8834, NM(135), SITE(1523)), Value(3117.0), Value(e_8928)}; call(G.hash_228, undefined, t2246, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t2245, uint32_t(3)); }); Value x_8932 = ({ const Value t2247[] = {X_8929, z_8931}; call(PX_8839, undefined, t2247, uint32_t(2)); }); Value y_8933 = ({ const Value t2248[] = {H6_8856, z_8931}; call(PY_8840, undefined, t2248, uint32_t(2)); }); double q2_8934 = Jmax(3.4, ({ double t2249 = (8.5 * num(f3_8843)); (t2249 / num(add(z_8931, dz_8844))); })); double heel_8935 = ({ double t2250 = (q2_8934 * (0.05 + (0.28 * num(rough_8861)))); (t2250 * (less(get(here3_8847, NM(288), SITE(1524)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_8933, get(K_8833, NM(309), SITE(1525)), 1) || less(x_8932, Value((num(get(box10_8841, NM(7), SITE(1526))) - 20.0)), 0)) || less(x_8932, add(right_8842, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2253 = ({ const Value t2251[] = {({ const Value t2252[] = {get(L3_8838, NM(78), SITE(1527)), G.WHITE3_479, Value((0.2 + (0.75 * num(get(L3_8838, NM(278), SITE(1528))))))}; call(mixc17_8837, undefined, t2252, uint32_t(3)); }), Value(0.95)}; call(css12_8836, undefined, t2251, uint32_t(2)); }); set(c2_8835, NM(25), t2253, SITE(1529)); t2253; });
(void)({ const Value t2254 = c2_8835; invoke(t2254, NM(174), SITE(1530), nullptr, uint32_t(0)); });
(void)({ const Value t2255 = c2_8835; ({ const Value t2256[] = {x_8932, Value((num(y_8933) - 1.0))}; invoke(t2255, NM(181), SITE(1531), t2256, uint32_t(2)); }); });
(void)({ const Value t2257 = c2_8835; ({ const Value t2258[] = {add(x_8932, Value(heel_8935)), Value((num(y_8933) - (q2_8934 * 1.25)))}; invoke(t2257, NM(180), SITE(1532), t2258, uint32_t(2)); }); });
(void)({ const Value t2259 = c2_8835; ({ const Value t2260[] = {add(x_8932, Value((q2_8934 * 0.5))), Value((num(y_8933) - 1.2))}; invoke(t2259, NM(180), SITE(1533), t2260, uint32_t(2)); }); });
(void)({ const Value t2261 = c2_8835; ({ const Value t2262[] = {Value((num(x_8932) - 0.8)), Value((num(y_8933) - 1.0))}; invoke(t2261, NM(181), SITE(1534), t2262, uint32_t(2)); }); });
(void)({ const Value t2263 = c2_8835; ({ const Value t2264[] = {Value((num(add(x_8932, Value(heel_8935))) - 0.6)), Value((num(y_8933) - q2_8934))}; invoke(t2263, NM(180), SITE(1535), t2264, uint32_t(2)); }); });
(void)({ const Value t2265 = c2_8835; ({ const Value t2266[] = {Value((num(x_8932) - (q2_8934 * 0.34))), Value((num(y_8933) - 1.2))}; invoke(t2265, NM(180), SITE(1536), t2266, uint32_t(2)); }); });
(void)({ const Value t2267 = c2_8835; invoke(t2267, NM(176), SITE(1537), nullptr, uint32_t(0)); });
(void)({ const Value t2272 = ({ const Value t2268[] = {({ const Value t2269[] = {get(L3_8838, NM(78), SITE(1538)), ({ const Value t2270 = L3_8838; ({ const Value t2271[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2270, NM(282), SITE(1539), t2271, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_8837, undefined, t2269, uint32_t(3)); })}; call(css12_8836, undefined, t2268, uint32_t(1)); }); set(c2_8835, NM(25), t2272, SITE(1540)); t2272; });
(void)({ const Value t2273 = c2_8835; ({ const Value t2274[] = {Value((num(x_8932) - (q2_8934 * 0.42))), Value((num(y_8933) - 1.2)), Value((q2_8934 * 0.92)), Value(1.5)}; invoke(t2273, NM(44), SITE(1541), t2274, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_8855, NM(357), SITE(1542)), TX(118)) && less(get(b_8834, NM(212), SITE(1543)), Value(420.0), 0))) {
{
double m3_8936 = (num(f3_8843) / num(add(get(b_8834, NM(212), SITE(1544)), dz_8844))); Value dry6_8937 = get(K_8833, NM(291), SITE(1545));
(void)({ const Value t2275 = c2_8835; invoke(t2275, NM(174), SITE(1546), nullptr, uint32_t(0)); });
{ double i_8938 = 1.0;
for (; ({ double t2277 = i_8938; less(Value(t2277), lengthOf(P15_8857, SITE(1547)), 0); }); (i_8938 = (i_8938 + 1.0))) {
{
const Value t2278 = listOf(element(P15_8857, (i_8938 - 1.0))); Value xa_8939 = element(t2278, 0.0); Value ya_8940 = element(t2278, 1.0); Value X_8941 = element(t2278, 4.0); const Value t2279 = listOf(element(P15_8857, i_8938)); Value xb_8942 = element(t2279, 0.0); Value yb_8943 = element(t2279, 1.0);
if (less(({ const Value t2280[] = {get(b_8834, NM(135), SITE(1548)), Value(3118.0), Value((num(X_8941) / 26.0))}; call(G.noise_229, undefined, t2280, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_8944 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_8942) - num(xa_8939))) / 2.6)) | i32(0.0))));
{ double e_8945 = 0.0;
for (; (e_8945 < n3_8944); (e_8945 = (e_8945 + 1.0))) {
{
double u_8946 = (num(({ double t2283 = e_8945; add(Value(t2283), ({ const Value t2282[] = {get(b_8834, NM(135), SITE(1549)), Value(3119.0), Value(i_8938), Value(e_8945)}; call(G.hash_228, undefined, t2282, uint32_t(4)); })); })) / n3_8944); Value x_8947 = ({ const Value t2284[] = {xa_8939, xb_8942, Value(u_8946)}; call(G.mix3_225, undefined, t2284, uint32_t(3)); }); Value y_8948 = add(({ const Value t2285[] = {ya_8940, yb_8943, Value(u_8946)}; call(G.mix3_225, undefined, t2285, uint32_t(3)); }), Value(1.0)); double h4_8949 = ((1.3 + (1.2 * num(({ const Value t2286[] = {get(b_8834, NM(135), SITE(1550)), Value(3120.0), Value(i_8938), Value(e_8945)}; call(G.hash_228, undefined, t2286, uint32_t(4)); })))) * m3_8936); double sway2_8950 = ({ double t2289 = ((num(({ const Value t2287 = get(here3_8847, NM(288), SITE(1551)); truthy(t2287) ? t2287 : Value(0.0); })) * (-0.02)) * h4_8949); (t2289 * (1.0 + (0.4 * std::sin(({ double t2288 = (num(time_8846) * 1.7); (t2288 + (num(X_8941) * 0.3)); }))))); });
(void)({ const Value t2290 = c2_8835; ({ const Value t2291[] = {Value((num(x_8947) - 0.6)), y_8948}; invoke(t2290, NM(181), SITE(1552), t2291, uint32_t(2)); }); });
(void)({ const Value t2292 = c2_8835; ({ const Value t2293[] = {add(x_8947, Value(sway2_8950)), Value((num(y_8948) - h4_8949))}; invoke(t2292, NM(180), SITE(1553), t2293, uint32_t(2)); }); });
(void)({ const Value t2294 = c2_8835; ({ const Value t2295[] = {add(x_8947, Value(0.7)), y_8948}; invoke(t2294, NM(180), SITE(1554), t2295, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2302 = ({ const Value t2296[] = {({ const Value t2297[] = {get(b_8834, NM(212), SITE(1555)), ({ const Value t2298[] = {({ const Value t2299 = L3_8838; ({ const Value t2300[] = {({ const Value t2301[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_8937}; call(mixc17_8837, undefined, t2301, uint32_t(3)); })}; invoke(t2299, NM(282), SITE(1556), t2300, uint32_t(1)); }); }), Value(0.5)}; call(frost_8852, undefined, t2298, uint32_t(2)); })}; call(tone3_8850, undefined, t2297, uint32_t(2)); }), Value(0.95)}; call(css12_8836, undefined, t2296, uint32_t(2)); }); set(c2_8835, NM(25), t2302, SITE(1557)); t2302; });
(void)({ const Value t2303 = c2_8835; invoke(t2303, NM(176), SITE(1558), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12272
Value w200(const Call& c) { (void)c;     Value p_9028 = c[0]; 
return element(p_9028, 4.0);
}
// h4 17672
Value f280(double q2_9680, Value sd_9663, Value o_9658) { Globals& G = *now_; 
return ({ const Value t4040[] = {sd_9663, Value((763.0 + q2_9680)), get(o_9658, NM(135), SITE(2580)), get(o_9658, NM(140), SITE(2581))}; call(G.hash_228, undefined, t4040, uint32_t(4)); });
}
// function 19843
Value w382(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10294 = c.fn->held_()[1];  const Value t5261 = listOf(c[0]); Value km_10300 = element(t5261, 1.0); Value i_10301 = c[1]; 
return Value((num(km_10300) * num(({ const Value t5262[] = {Value(0.78), Value(1.28), ({ const Value t5263[] = {seed2_9883->v, Value(21.0), j_10294, i_10301}; call(G.hash_228, undefined, t5263, uint32_t(4)); })}; call(G.mix3_225, undefined, t5262, uint32_t(3)); }))));
}
// function 20375
Value w443(const Call& c) { (void)c;     Value R4_10476 = c[0]; 
return get(R4_10476, NM(288), SITE(3560));
}
// function 20485
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10552 = c.fn->held_()[0]; const Value E2_10553 = c.fn->held_()[1]; const double e_10544 = num(c.fn->held_()[2]); const double lst_10547 = num(c.fn->held_()[3]); const double lat2_10527 = num(c.fn->held_()[4]);  const Value t5563 = listOf(c[0]); Value name_10566 = element(t5563, 0.0); Value col_10567 = element(t5563, 1.0); Value mag_10568 = element(t5563, 2.0); Value o_10569 = tail(t5563, 3); 
Value p_10570 = ({ const Value t5564[] = {o_10569}; call(orbit_10552, undefined, t5564, uint32_t(1)); }); double x_10571 = ({ Value t5565 = element(p_10570, 0.0); (num(t5565) - num(element(E2_10553, 0.0))); }); double y__10572 = ({ Value t5566 = element(p_10570, 1.0); (num(t5566) - num(element(E2_10553, 1.0))); }); Value z_10573 = element(p_10570, 2.0); double far7_10574 = Jhypot({x_10571, y__10572, num(z_10573)}); double l_10575 = std::atan2(y__10572, x_10571); double b_10576 = std::asin((num(z_10573) / far7_10574)); double pr_10577 = std::atan2(((std::sin(l_10575) * std::cos(e_10544)) - (std::tan(b_10576) * std::sin(e_10544))), std::cos(l_10575)); double pd_10578 = std::asin(((std::sin(b_10576) * std::cos(e_10544)) + ((std::cos(b_10576) * std::sin(e_10544)) * std::sin(l_10575))));
return ({ Obj* t5567 = object(4); t5567->put(NM(64), name_10566); t5567->put(NM(188), col_10567); t5567->put(NM(534), (equal(name_10566, TX(225)) ? mag_10568 : add(mag_10568, Value((5.0 * std::log10((num(element(p_10570, 3.0)) * far7_10574))))))); copyInto(t5567, ({ const Value t5568[] = {Value((lst_10547 - pr_10577)), Value(pd_10578), Value(lat2_10527)}; call(G.altaz_772, undefined, t5568, uint32_t(3)); })); Value{t5567}; });
}
// follow 20716
Value f471(Value g_10661, double want_10662, Value dt_10663, double most_10664) { Globals& G = *now_; if (missing(most_10664)) most_10664 = (72.0 * G.D_800); 
double A3_10665 = (most_10664 * 7.0);
(void)({ const Value t5736 = g_10661; Value t5735 = get(t5736, NM(547), SITE(3752)); if (!truthy(t5735)) { t5735 = Value(0.0); set(t5736, NM(547), t5735, SITE(3753)); } t5735; });
{ double left_10666 = Jmin(num(dt_10663), 0.1);
for (; (left_10666 > 1e-9); ) {
{
double h4_10667 = Jmin(left_10666, (1.0 / 120.0));
(void)(left_10666 = (left_10666 - h4_10667));
double e_10668 = (want_10662 - num(get(g_10661, NM(553), SITE(3754)))); double u_10669 = (num(({ const Value t5738[] = {Value((8.0 * e_10668)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t5738, uint32_t(3)); })) * Jmin(Jmin(most_10664, std::sqrt((A3_10665 * std::fabs(e_10668)))), (((9.0 * std::fabs(e_10668)) / Jmax(std::fabs((8.0 * e_10668)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_10668))))));
(void)({ const Value t5739 = g_10661; const Value t5741 = get(t5739, NM(547), SITE(3755)); const Value t5742 = add(t5741, ({ const Value t5743[] = {Value((u_10669 - num(get(g_10661, NM(547), SITE(3756))))), Value(((-A3_10665) * h4_10667)), Value((A3_10665 * h4_10667))}; call(G.clamp4_224, undefined, t5743, uint32_t(3)); })); set(t5739, NM(547), t5742, SITE(3757)); t5742; });
(void)({ const Value t5744 = g_10661; const Value t5746 = get(t5744, NM(553), SITE(3758)); const Value t5747 = add(t5746, Value((num(get(g_10661, NM(547), SITE(3759))) * h4_10667))); set(t5744, NM(553), t5747, SITE(3760)); t5747; });
}
} }
return undefined;
}
// basket 27132
Value w646(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value disc_11576 = c.fn->held_()[4];   
(void)({ const Value t8489[] = {listed({listed({Value((num(x_11580) - 0.16)), add(y_11581, Value(0.04))}), listed({add(x_11580, Value(0.2)), add(y_11581, Value(0.04))}), listed({add(x_11580, Value(0.14)), Value((num(y_11581) - 0.14))}), listed({Value((num(x_11580) - 0.1)), Value((num(y_11581) - 0.14))})}), ({ const Value t8490[] = {TX(447)}; call(tint4_11572, undefined, t8490, uint32_t(1)); })}; call(area5_11575, undefined, t8489, uint32_t(2)); });
for (Walk t8491(listed({listed({Value((-0.08)), TX(448)}), listed({Value(0.02), TX(449)}), listed({Value(0.12), TX(450)})})); t8491.next();) { const Value t8492 = listOf(t8491.now()); Value a2_11630 = element(t8492, 0.0); Value q2_11631 = element(t8492, 1.0);
(void)({ const Value t8493[] = {add(x_11580, a2_11630), add(y_11581, Value(0.07)), Value(0.055), ({ const Value t8494[] = {q2_11631}; call(tint4_11572, undefined, t8494, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8493, uint32_t(5)); });
}
return undefined;
}
// part2 29374
Value f742(Value key7_12308, Value box10_12309, Value f3_12310, Box* c2_12231, Value q2_12236, Value base10_12241, Value fine_12244, Value near13_12243, Value close3_12245, Value al_12246, Box* A3_12266, Value K_12238) { Globals& G = *now_; 
return ({ const Value t11280[] = {c2_12231->v, add(add(add(add(add(key7_12308, (truthy(get(q2_12236, NM(809), SITE(7326))) ? TX(621) : TX(622))), base10_12241), fine_12244), near13_12243), close3_12245), box10_12309, Value(function(w743, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12231), 0), al_12246, Value(reinterpret_cast<uint64_t>(A3_12266), 0), K_12238, f3_12310}, 2))}; call(G.still4_1048, undefined, t11280, uint32_t(4)); });
}
// run9 29780
Value f756(double off3_12440, double a2_12441, double b_12442, double x02_12443, double x12_12444, double lift6_12445, double f3_12419, double big3_12420) { Globals& G = *now_; 
double u_12446 = Jmod((Jmod((f3_12419 - off3_12440), 1.0) + 1.0), 1.0);
if (((u_12446 >= a2_12441) && (u_12446 < b_12442))) {
return listed({Value((num(({ const Value t11844[] = {Value(x02_12443), Value(x12_12444), Value(((u_12446 - a2_12441) / (b_12442 - a2_12441)))}; call(G.mix3_225, undefined, t11844, uint32_t(3)); })) * big3_12420)), Value(0.0), Value(((u_12446 - a2_12441) / (b_12442 - a2_12441)))});
}
double v_12447 = (((u_12446 < a2_12441) ? ((u_12446 + 1.0) - b_12442) : (u_12446 - b_12442)) / ((1.0 - b_12442) + a2_12441)); double e_12448 = ((v_12447 * v_12447) * (3.0 - (2.0 * v_12447)));
return listed({Value((num(({ const Value t11845[] = {Value(x12_12444), Value(x02_12443), Value(e_12448)}; call(G.mix3_225, undefined, t11845, uint32_t(3)); })) * big3_12420)), Value(((lift6_12445 * num(({ const Value t11846[] = {Value((v_12447 * num(G.PI5_1085)))}; call(G.sin4_1080, undefined, t11846, uint32_t(1)); }))) * big3_12420)), Value((1.0 - v_12447))});
}
// function 32104
Value w870(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13195 = c.fn->held_()[0]; const Value i_13191 = c.fn->held_()[1]; const Value K_13190 = c.fn->held_()[2]; const Value T5_13208 = c.fn->held_()[3]; const Value live3_13193 = c.fn->held_()[4]; const Value box10_13204 = c.fn->held_()[5];  Value B13_13213 = c[0]; 
Value R4_13214 = ({ const Value t13646[] = {world_13195, i_13191}; call(G.roomOf_1243, undefined, t13646, uint32_t(2)); });
if (truthy(R4_13214)) {
(void)({ const Value t13647[] = {K_13190, B13_13213, T5_13208, R4_13214, made(SHAPE(113), {({ const Value t13648 = get(i_13191, NM(131), SITE(8866)); truthy(t13648) ? t13648 : Value(1.0); }), ({ Value t13650; t13650 = ({ const Value t13651 = live3_13193; if (t13651.none()) goto L13649; get(t13651, NM(435), SITE(8867)); }); L13649: t13650; }), ({ const Value t13655 = ({ Value t13653; t13653 = ({ const Value t13654 = live3_13193; if (t13654.none()) goto L13652; invoke(t13654, NM(908), SITE(8868), nullptr, uint32_t(0)); }); L13652: t13653; }); truthy(t13655) ? t13655 : Value(array()); }), box10_13204})}; call(G.drawRoom_6395, undefined, t13647, uint32_t(5)); });
}
return undefined;
}
// function 32982
Value w928(const Call& c) { (void)c;     Value v_13503 = c[0]; 
return Value((num(v_13503) * 0.82));
}
// function 33388
static Sleeper g951(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13600 = c[0]; 
Value v_13601 = (co_await Each{({ const Value t14845 = S37_13600; ({ const Value t14846[] = {made(SHAPE(215), {TX(988), TX(348), Value((num(({ const Value t14847 = get(get(S37_13600, NM(956), SITE(9542)), NM(886), SITE(9543)); !t14847.none() ? t14847 : Value(0.0); })) - 5.0))})}; invoke(t14845, NM(957), SITE(9544), t14846, uint32_t(1)); }); })});
if (!truthy(v_13601)) {
co_return undefined;
}
Value a2_13602 = ({ const Value t14848 = v_13601; ({ const Value t14849[] = {TX(715)}; invoke(t14848, NM(951), SITE(9545), t14849, uint32_t(1)); }); }); Value b_13603 = ({ const Value t14850 = v_13601; ({ const Value t14851[] = {TX(943), Value(0.8)}; invoke(t14850, NM(951), SITE(9546), t14851, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14852 = S37_13600; ({ const Value t14853[] = {({ const Value t14854 = a2_13602; ({ const Value t14855[] = {Value((num(get(v_13601, NM(562), SITE(9547))) - 0.7)), get(v_13601, NM(109), SITE(9548))}; invoke(t14854, NM(945), SITE(9549), t14855, uint32_t(2)); }); }), ({ const Value t14856 = b_13603; ({ const Value t14857[] = {add(get(v_13601, NM(376), SITE(9550)), Value(0.8)), get(v_13601, NM(109), SITE(9551))}; invoke(t14856, NM(945), SITE(9552), t14857, uint32_t(2)); }); })}; invoke(t14852, NM(285), SITE(9553), t14853, uint32_t(2)); }); })});
(void)({ const double t14858 = 1.0; set(a2_13602, NM(139), Value(t14858), SITE(9554)); t14858; });
(void)({ const double t14859 = (-1.0); set(b_13603, NM(139), Value(t14859), SITE(9555)); t14859; });
(void)(co_await Each{({ const Value t14860 = S37_13600; ({ const Value t14861[] = {({ const Value t14862 = a2_13602; ({ const Value t14863[] = {TX(834), Value(6.0)}; invoke(t14862, NM(949), SITE(9556), t14863, uint32_t(2)); }); }), ({ const Value t14864 = b_13603; ({ const Value t14865[] = {TX(735), Value(6.0), made(SHAPE(118), {TX(826)})}; invoke(t14864, NM(949), SITE(9557), t14865, uint32_t(3)); }); })}; invoke(t14860, NM(285), SITE(9558), t14861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14866 = S37_13600; ({ const Value t14867[] = {({ const Value t14868 = a2_13602; ({ const Value t14869[] = {TX(807), Value(3.0)}; invoke(t14868, NM(949), SITE(9559), t14869, uint32_t(2)); }); }), ({ const Value t14870 = b_13603; ({ const Value t14871[] = {TX(511), Value(3.0)}; invoke(t14870, NM(949), SITE(9560), t14871, uint32_t(2)); }); })}; invoke(t14866, NM(285), SITE(9561), t14867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14872 = a2_13602; ({ const Value t14873[] = {TX(202), Value(4.0)}; invoke(t14872, NM(949), SITE(9562), t14873, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14874[] = {S37_13600, a2_13602, b_13603, Value(8.0)}; call(G.chat_6438, undefined, t14874, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14875 = S37_13600; ({ const Value t14876[] = {({ const Value t14877 = v_13601; ({ const Value t14878[] = {a2_13602}; invoke(t14877, NM(958), SITE(9563), t14878, uint32_t(1)); }); }), ({ const Value t14879 = v_13601; ({ const Value t14880[] = {b_13603, Value(0.6)}; invoke(t14879, NM(958), SITE(9564), t14880, uint32_t(2)); }); })}; invoke(t14875, NM(285), SITE(9565), t14876, uint32_t(2)); }); })});
(void)({ const Value t14881 = v_13601; invoke(t14881, NM(959), SITE(9566), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14882 = S37_13600; ({ const Value t14883[] = {Value(1.5)}; invoke(t14882, NM(881), SITE(9567), t14883, uint32_t(1)); }); })});
(void)({ const Value t14884 = v_13601; invoke(t14884, NM(960), SITE(9568), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33603
Value w998(const Call& c) { (void)c;   const Value c2_13684 = c.fn->held_()[0];   
return ({ const Value t15353 = c2_13684; ({ const Value t15354[] = {Value(function(w999, "", 1, {}, 2))}; invoke(t15353, NM(319), SITE(9876), t15354, uint32_t(1)); }); });
}
// function 33880
static Sleeper g1039(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13781 = c[0]; 
Value a2_13782 = ({ const Value t15904 = S37_13781; ({ const Value t15905[] = {TX(943), TX(12)}; invoke(t15904, NM(947), SITE(10258), t15905, uint32_t(2)); }); }); Value b_13783 = ({ const Value t15906 = S37_13781; ({ const Value t15907[] = {({ const Value t15908 = S37_13781; ({ const Value t15909[] = {TX(1000), TX(765), TX(715)}; invoke(t15908, NM(946), SITE(10259), t15909, uint32_t(3)); }); }), TX(12)}; invoke(t15906, NM(947), SITE(10260), t15907, uint32_t(2)); }); });
(void)({ const Value t15910 = b_13783; const Value t15912 = get(t15910, NM(7), SITE(10261)); const double t15913 = (num(t15912) - 0.8); set(t15910, NM(7), Value(t15913), SITE(10262)); t15913; });
(void)(co_await Each{({ const Value t15914 = S37_13781; ({ const Value t15915[] = {({ const Value t15916 = a2_13782; ({ const Value t15917[] = {Value((num(get(S37_13781, NM(7), SITE(10263))) - 0.4)), get(S37_13781, NM(133), SITE(10264))}; invoke(t15916, NM(945), SITE(10265), t15917, uint32_t(2)); }); }), ({ const Value t15918 = b_13783; ({ const Value t15919[] = {add(get(S37_13781, NM(7), SITE(10266)), Value(0.3)), get(S37_13781, NM(133), SITE(10267))}; invoke(t15918, NM(945), SITE(10268), t15919, uint32_t(2)); }); })}; invoke(t15914, NM(285), SITE(10269), t15915, uint32_t(2)); }); })});
(void)({ const double t15920 = 1.0; set(a2_13782, NM(139), Value(t15920), SITE(10270)); t15920; });
(void)({ const double t15921 = 1.0; set(b_13783, NM(139), Value(t15921), SITE(10271)); t15921; });
(void)(co_await Each{({ const Value t15922 = S37_13781; ({ const Value t15923[] = {({ const Value t15924 = a2_13782; ({ const Value t15925[] = {TX(735), Value(6.0)}; invoke(t15924, NM(949), SITE(10272), t15925, uint32_t(2)); }); }), ({ const Value t15926 = b_13783; ({ const Value t15927[] = {TX(837), Value(6.0)}; invoke(t15926, NM(949), SITE(10273), t15927, uint32_t(2)); }); })}; invoke(t15922, NM(285), SITE(10274), t15923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15928 = S37_13781; ({ const Value t15929[] = {({ const Value t15930 = b_13783; ({ const Value t15931[] = {TX(1072), Value(2.0)}; invoke(t15930, NM(949), SITE(10275), t15931, uint32_t(2)); }); }), ({ const Value t15932 = a2_13782; ({ const Value t15933[] = {TX(776), Value(2.0)}; invoke(t15932, NM(949), SITE(10276), t15933, uint32_t(2)); }); })}; invoke(t15928, NM(285), SITE(10277), t15929, uint32_t(2)); }); })});
(void)({ const Value t15934 = S37_13781; ({ const Value t15935[] = {TX(1072), Value((-18.0)), b_13783}; invoke(t15934, NM(930), SITE(10278), t15935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15936 = S37_13781; ({ const Value t15937[] = {({ const Value t15938 = a2_13782; ({ const Value t15939[] = {Value(1.0)}; invoke(t15938, NM(951), SITE(10279), t15939, uint32_t(1)); }); }), ({ const Value t15940 = b_13783; ({ const Value t15941[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t15940, NM(951), SITE(10280), t15941, uint32_t(2)); }); })}; invoke(t15936, NM(285), SITE(10281), t15937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1039(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1039(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34887
Value w1192(const Call& c) { (void)c;   const Value S37_14111 = c.fn->held_()[0];  Value r_14120 = c[0]; 
return Value(({ const double t18208 = (truthy(({ const Value t18206 = S37_14111; ({ const Value t18207[] = {Value(0.8)}; invoke(t18206, NM(236), SITE(11814), t18207, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_14120, NM(790), Value(t18208), SITE(11815)); t18208; }));
}
// function 35403
Value w1246(const Call& c) { (void)c;   const Value S37_14229 = c.fn->held_()[0];  Value a2_14235 = c[0]; 
return ({ const Value t19257 = Value(function(w1247, "", 0, {S37_14229, a2_14235}, 0)); call(t19257, undefined, nullptr, uint32_t(0)); });
}
// function 36236
static Sleeper g1347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14491 = c[0]; 
Value a2_14492 = ({ const Value t20926 = S37_14491; ({ const Value t20927[] = {({ const Value t20928 = S37_14491; ({ const Value t20929[] = {TX(715), TX(39)}; invoke(t20928, NM(946), SITE(13632), t20929, uint32_t(2)); }); }), TX(12)}; invoke(t20926, NM(947), SITE(13633), t20927, uint32_t(2)); }); }); Value b_14493 = ({ const Value t20930 = S37_14491; ({ const Value t20931[] = {TX(855), get(S37_14491, NM(7), SITE(13634)), get(S37_14491, NM(133), SITE(13635)), made(SHAPE(223), {Value(1.1)})}; invoke(t20930, NM(954), SITE(13636), t20931, uint32_t(4)); }); });
(void)({ const bool t20932 = true; set(b_14493, NM(979), Value(t20932), SITE(13637)); t20932; });
(void)({ const double t20933 = 0.8; set(a2_14492, NM(160), Value(t20933), SITE(13638)); t20933; });
(void)(co_await Each{({ const Value t20934 = a2_14492; ({ const Value t20935[] = {Value((num(get(S37_14491, NM(7), SITE(13639))) - 0.8)), get(S37_14491, NM(133), SITE(13640))}; invoke(t20934, NM(945), SITE(13641), t20935, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20936 = a2_14492; ({ const Value t20937[] = {TX(202), Value(2.0)}; invoke(t20936, NM(949), SITE(13642), t20937, uint32_t(2)); }); })});
(void)({ const bool t20938 = false; set(b_14493, NM(979), Value(t20938), SITE(13643)); t20938; });
(void)({ const Value t20939 = S37_14491; ({ const Value t20940[] = {TX(1039), Value((-20.0)), b_14493}; invoke(t20939, NM(930), SITE(13644), t20940, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20941 = a2_14492; ({ const Value t20942[] = {TX(389), Value(3.0)}; invoke(t20941, NM(949), SITE(13645), t20942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20943 = a2_14492; ({ const Value t20944[] = {get(S37_14491, NM(7), SITE(13646)), get(S37_14491, NM(133), SITE(13647))}; invoke(t20943, NM(945), SITE(13648), t20944, uint32_t(2)); }); })});
(void)({ const double t20946 = ({ const double t20945 = 1.0; set(a2_14492, NM(88), Value(t20945), SITE(13649)); t20945; }); set(a2_14492, NM(95), Value(t20946), SITE(13650)); t20946; });
(void)(co_await Each{({ const Value t20947 = a2_14492; ({ const Value t20948[] = {TX(670), ({ const Value t20949 = S37_14491; ({ const Value t20950[] = {Value(16.0), Value(28.0)}; invoke(t20949, NM(140), SITE(13651), t20950, uint32_t(2)); }); }), made(SHAPE(284), {Value(1.0)})}; invoke(t20947, NM(949), SITE(13652), t20948, uint32_t(3)); }); })});
(void)({ const Value t20951 = a2_14492; ({ const Value t20952[] = {TX(1261), Value((-20.0))}; invoke(t20951, NM(994), SITE(13653), t20952, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20953 = a2_14492; ({ const Value t20954[] = {TX(670), Value(8.0)}; invoke(t20953, NM(949), SITE(13654), t20954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20955 = a2_14492; ({ const Value t20956[] = {TX(751), Value(1.4)}; invoke(t20955, NM(949), SITE(13655), t20956, uint32_t(2)); }); })});
(void)({ const bool t20957 = true; set(b_14493, NM(955), Value(t20957), SITE(13656)); t20957; });
(void)(co_await Each{({ const Value t20958 = a2_14492; ({ const Value t20959[] = {Value((-1.0))}; invoke(t20958, NM(951), SITE(13657), t20959, uint32_t(1)); }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36633
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14629 = c[0]; 
Value a2_14630 = ({ const Value t21755 = S37_14629; ({ const Value t21756[] = {({ const Value t21757 = S37_14629; ({ const Value t21758[] = {TX(715), TX(943), TX(722), TX(762)}; invoke(t21757, NM(946), SITE(14173), t21758, uint32_t(4)); }); }), ({ const Value t21759 = S37_14629; ({ const Value t21760[] = {TX(12), TX(9)}; invoke(t21759, NM(946), SITE(14174), t21760, uint32_t(2)); }); })}; invoke(t21755, NM(947), SITE(14175), t21756, uint32_t(2)); }); }); Value k_14631 = (truthy(({ const Value t21763 = S37_14629; ({ const Value t21764[] = {Value(0.4)}; invoke(t21763, NM(236), SITE(14177), t21764, uint32_t(1)); }); })) ? ({ const Value t21761 = S37_14629; ({ const Value t21762[] = {TX(1000), TX(12)}; invoke(t21761, NM(947), SITE(14176), t21762, uint32_t(2)); }); }) : null);
(void)({ const Value t21765 = ({ 0.0; undefined; }); set(a2_14630, NM(57), t21765, SITE(14178)); t21765; });
if (truthy(k_14631)) {
{
(void)({ const Value t21766 = ({ 0.0; undefined; }); set(k_14631, NM(57), t21766, SITE(14179)); t21766; });
(void)({ const Value t21767 = S37_14629; ({ const Value t21768[] = {({ const Value t21769 = k_14631; ({ const Value t21770[] = {add(get(G.WC_1262, NM(121), SITE(14180)), Value(2.2)), Value(23.9), G.slow2_1301}; invoke(t21769, NM(945), SITE(14181), t21770, uint32_t(3)); }); })}; invoke(t21767, NM(332), SITE(14182), t21768, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21771 = a2_14630; ({ const Value t21772[] = {add(get(G.WC_1262, NM(121), SITE(14183)), Value(1.25)), Value(24.2), G.slow2_1301}; invoke(t21771, NM(945), SITE(14184), t21772, uint32_t(3)); }); })});
(void)({ const double t21773 = (-1.0); set(a2_14630, NM(139), Value(t21773), SITE(14185)); t21773; });
(void)(co_await Each{({ const Value t21774 = a2_14630; ({ const Value t21775[] = {TX(202), Value(2.0)}; invoke(t21774, NM(949), SITE(14186), t21775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21776 = a2_14630; ({ const Value t21777[] = {TX(976), ({ const Value t21778 = S37_14629; ({ const Value t21779[] = {Value(6.0), Value(10.0)}; invoke(t21778, NM(140), SITE(14187), t21779, uint32_t(2)); }); })}; invoke(t21776, NM(949), SITE(14188), t21777, uint32_t(2)); }); })});
(void)({ const Value t21780 = S37_14629; ({ const Value t21781[] = {TX(1185), Value((-22.0)), a2_14630}; invoke(t21780, NM(930), SITE(14189), t21781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21782 = a2_14630; ({ const Value t21783[] = {TX(861), Value(1.4)}; invoke(t21782, NM(949), SITE(14190), t21783, uint32_t(2)); }); })});
if (truthy(k_14631)) {
{
(void)(co_await Each{({ const Value t21784 = k_14631; ({ const Value t21785[] = {add(get(G.WC_1262, NM(121), SITE(14191)), Value(1.6)), Value(24.1), G.slow2_1301}; invoke(t21784, NM(945), SITE(14192), t21785, uint32_t(3)); }); })});
(void)({ const double t21786 = (-1.0); set(k_14631, NM(139), Value(t21786), SITE(14193)); t21786; });
(void)(co_await Each{({ const Value t21787 = S37_14629; ({ const Value t21788[] = {({ const Value t21789 = a2_14630; ({ const Value t21790[] = {TX(833), Value(5.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21789, NM(949), SITE(14194), t21790, uint32_t(3)); }); }), ({ const Value t21791 = k_14631; ({ const Value t21792[] = {TX(64), Value(5.0)}; invoke(t21791, NM(949), SITE(14195), t21792, uint32_t(2)); }); })}; invoke(t21787, NM(285), SITE(14196), t21788, uint32_t(2)); }); })});
(void)({ const Value t21793 = S37_14629; ({ const Value t21794[] = {TX(1185), Value((-22.0)), k_14631}; invoke(t21793, NM(930), SITE(14197), t21794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21795 = k_14631; ({ const Value t21796[] = {TX(1006), Value(1.4)}; invoke(t21795, NM(949), SITE(14198), t21796, uint32_t(2)); }); })});
(void)({ const Value t21797 = S37_14629; ({ const Value t21798[] = {({ const Value t21799 = k_14631; ({ const Value t21800[] = {Value(1.0), G.slow2_1301}; invoke(t21799, NM(951), SITE(14199), t21800, uint32_t(2)); }); })}; invoke(t21797, NM(332), SITE(14200), t21798, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21801 = a2_14630; ({ const Value t21802[] = {Value(1.0), G.slow2_1301}; invoke(t21801, NM(951), SITE(14201), t21802, uint32_t(2)); }); })});
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36660
Value w1389(const Call& c) { (void)c;   const Value S37_14632 = c.fn->held_()[0];  Value a2_14639 = c[0]; Value k_14640 = c[1]; 
return ({ const Value t21825 = a2_14639; ({ const Value t21826[] = {({ const Value t21827 = S37_14632; ({ const Value t21828[] = {TX(725), TX(511), TX(807), TX(982)}; invoke(t21827, NM(946), SITE(14212), t21828, uint32_t(4)); }); }), ({ const Value t21829 = S37_14632; ({ const Value t21830[] = {Value(3.0), Value(6.0)}; invoke(t21829, NM(140), SITE(14213), t21830, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(k_14640) ? ({ 0.0; undefined; }) : ({ const Value t21831 = S37_14632; ({ const Value t21832[] = {({ 0.0; undefined; }), TX(1265)}; invoke(t21831, NM(946), SITE(14214), t21832, uint32_t(2)); }); }))})}; invoke(t21825, NM(949), SITE(14215), t21826, uint32_t(3)); }); });
}
// bound 38231
static Sleeper g1433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14800 = c[0]; Value a2_14801 = c[1]; Value x_14802 = c[2]; Value t22896 = c[3]; if (t22896.undef()) t22896 = Value(0.34); Value high4_14803 = t22896; 
double d_14804 = (less(x_14802, get(a2_14801, NM(7), SITE(14915)), 1) ? 1.0 : (-1.0));
(void)({ const double t22897 = d_14804; set(a2_14801, NM(139), Value(t22897), SITE(14916)); t22897; });
while ((((num(x_14802) - num(get(a2_14801, NM(7), SITE(14917)))) * d_14804) > 0.05)) {
{
{ double n3_14809 = 0.0;
for (; truthy(({ const bool t22902 = (n3_14809 < 600.0); !t22902 ? Value(t22902) : ({ const Value t22899 = get(S37_14800, NM(896), SITE(14918)); ({ const Value t22900[] = {({ Value t22901 = get(a2_14801, NM(7), SITE(14919)); add(t22901, Value((d_14804 * Jmin(1.8, (std::fabs((num(x_14802) - num(get(a2_14801, NM(7), SITE(14920))))) + 0.3))))); }), get(a2_14801, NM(133), SITE(14921)), get(a2_14801, NM(7), SITE(14922)), get(a2_14801, NM(133), SITE(14923))}; invoke(t22899, NM(968), SITE(14924), t22900, uint32_t(4)); }); }); })); (n3_14809 = (n3_14809 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14805 = 0.0;
Value x02_14806 = get(a2_14801, NM(7), SITE(14925)); double w_14807 = Jmin(1.5, std::fabs((num(x_14802) - num(x02_14806)))); double T5_14808 = (2.0 * std::sqrt(((2.0 * num(high4_14803)) / 1.62)));
(void)({ const Value t22903 = TX(1006); set(a2_14801, NM(138), t22903, SITE(14926)); t22903; });
while ((t_14805 < 1.0)) {
{
(void)(t_14805 = Jmin(1.0, ({ double t22904 = t_14805; (t22904 + (num((co_await Rest{undefined})) / T5_14808)); })));
(void)({ const Value t22905 = add(x02_14806, Value(((d_14804 * w_14807) * t_14805))); set(a2_14801, NM(7), t22905, SITE(14927)); t22905; });
(void)({ const double t22908 = ({ double t22907 = ({ double t22906 = (4.0 * num(high4_14803)); (t22906 * t_14805); }); (t22907 * (1.0 - t_14805)); }); set(a2_14801, NM(665), Value(t22908), SITE(14928)); t22908; });
}
}
(void)({ const double t22909 = 0.0; set(a2_14801, NM(665), Value(t22909), SITE(14929)); t22909; });
(void)({ const Value t22910 = TX(65); set(a2_14801, NM(138), t22910, SITE(14930)); t22910; });
(void)(co_await Each{({ const Value t22911 = S37_14800; ({ const Value t22912[] = {Value(0.16)}; invoke(t22911, NM(881), SITE(14931), t22912, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38617
Value w1501(const Call& c) { (void)c;   const Value S37_14972 = c.fn->held_()[0];  Value a2_14974 = c[0]; Value i_14975 = c[1]; 
return ({ const Value t23878 = a2_14974; ({ const Value t23879[] = {Value(({ double t23880 = (num(get(S37_14972, NM(7), SITE(15557))) - 2.0); (t23880 + (num(i_14975) * 1.3)); })), get(S37_14972, NM(133), SITE(15558))}; invoke(t23878, NM(945), SITE(15559), t23879, uint32_t(2)); }); });
}
// shape4 49359
static Sleeper g1761(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_17040 = c[0]; Value w_17041 = c[1]; Value h4_17042 = c[2]; Value seed2_17043 = c[3]; Value t28770 = c[4]; if (t28770.undef()) t28770 = Value(0.0); Value ph_17044 = t28770; Value t28771 = c[5]; if (t28771.undef()) t28771 = Value(object()); Value p_17045 = t28771; Value t28772 = c[6]; if (t28772.undef()) t28772 = ({ const Value t28773[] = {Value(((num(w_17041) * num(h4_17042)) * 4.0))}; construct(global(NM(1165), SITE(19009)), t28773, uint32_t(1)); }); Value out10_17046 = t28772; 
(void)(co_await Each{call(G.tiles_6488, undefined, nullptr, uint32_t(0))});
double W9_17047 = (num(w_17041) / num(h4_17042)); Value z_17048 = ({ const Value t28774[] = {Value((num(w_17041) * num(h4_17042)))}; construct(global(NM(528), SITE(19010)), t28774, uint32_t(1)); }); Value flat11_17049 = (truthy(element(G.BILL_1573, kind3_17040)) ? ({ const Value t28775[] = {Value((num(w_17041) * num(h4_17042)))}; construct(global(NM(528), SITE(19011)), t28775, uint32_t(1)); }) : null); Value plane2_17050 = element(G.PLANE2_1575, kind3_17040);
Value f3_17051 = undefined;
(void)(G.F__1567 = Value(1.0));
if (truthy(element(G.BILL_1573, kind3_17040))) {
{
const Value t28780 = listOf(({ const Value t28776 = G.BILL_1573; const Value t28777 = element(t28776, kind3_17040); ({ const Value t28778[] = {Value(W9_17047), seed2_17043, ({ const Value t28779[] = {seed2_17043, Value(30.0)}; call(G.dice3_1568, undefined, t28779, uint32_t(2)); }), p_17045}; call(t28777, t28776, t28778, uint32_t(4)); }); })); Value l_17053 = element(t28780, 0.0); Value how_17054 = element(t28780, 1.0); Value look7_17055 = element(t28780, 2.0); Value skin__17056 = ({ const Value t28781[] = {(co_await Each{({ const Value t28782[] = {w_17041, h4_17042, seed2_17043, ph_17044, l_17053, how_17054}; call(G.billow_6490, undefined, t28782, uint32_t(6)); })}), seed2_17043, ph_17044, look7_17055}; call(G.skin_1570, undefined, t28781, uint32_t(4)); }); Value q2_17057 = (equal(kind3_17040, TX(1644)) ? ({ const Value t28783[] = {skin__17056, Value(W9_17047), seed2_17043, ph_17044, p_17045, look7_17055}; call(G.anvil_6493, undefined, t28783, uint32_t(6)); }) : skin__17056); double e_17058 = (equal(kind3_17040, TX(1644)) ? 0.03 : (0.05 * Jmin(1.0, W9_17047)));
(void)(f3_17051 = Value(function(w1762, "f3", 3, {q2_17057, Value(W9_17047), Value(e_17058)}, 2)));
}
} else {
if (truthy(plane2_17050)) {
{
Value q2_17062 = ({ const Value t28784[] = {seed2_17043, ph_17044, ({ const Value t28785[] = {seed2_17043, Value(23.0)}; call(G.dice3_1568, undefined, t28785, uint32_t(2)); }), p_17045}; call(plane2_17050, undefined, t28784, uint32_t(4)); }); const Value t28786 = p_17045; needObject(t28786); Value t28787 = get(t28786, NM(1166), SITE(19012)); if (t28787.undef()) t28787 = Value(0.05); Value t0_17063 = t28787; Value t28788 = get(t28786, NM(1167), SITE(19013)); if (t28788.undef()) t28788 = Value(0.8); Value t1_17064 = t28788; Value t28789 = get(t28786, NM(314), SITE(19014)); if (t28789.undef()) t28789 = Value(1.0); Value wide4_17065 = t28789; Value t28790 = get(t28786, NM(192), SITE(19015)); if (t28790.undef()) t28790 = Value(1.0); Value size2_17066 = t28790; Value t28791 = get(t28786, NM(521), SITE(19016)); if (t28791.undef()) t28791 = Value(0.22); Value ends4_17067 = t28791;
(void)(f3_17051 = Value(function(w1763, "f3", 2, {t0_17063, t1_17064, Value(W9_17047), size2_17066, q2_17062, wide4_17065, seed2_17043, ends4_17067, p_17045}, 2)));
}
} else {
{
Value q2_17076 = ({ const Value t28792 = G.KIND10_1574; const Value t28793 = element(t28792, kind3_17040); ({ const Value t28794[] = {Value(W9_17047), seed2_17043, ph_17044, p_17045}; call(t28793, t28792, t28794, uint32_t(4)); }); }); double e_17077 = (equal(kind3_17040, TX(1644)) ? 0.04 : (0.09 * Jmin(1.0, (W9_17047 / 2.0))));
(void)(f3_17051 = Value(function(w1764, "f3", 2, {q2_17076, Value(W9_17047), Value(e_17077), kind3_17040}, 2)));
}
}
}
{ double j_17080 = 0.0;
for (; less(Value(j_17080), h4_17042, 0); (j_17080 = (j_17080 + 1.0))) {
{
double y_17081 = (1.0 - ((j_17080 + 0.5) / num(h4_17042))); double o_17082 = (j_17080 * num(w_17041));
{ double i_17083 = 0.0;
for (; less(Value(i_17083), w_17041, 0); (i_17083 = (i_17083 + 1.0))) {
{
(void)({ const Value t28797[] = {Value(((i_17083 + 0.5) / num(h4_17042))), Value(y_17081), Value((o_17082 + i_17083))}; call(f3_17051, undefined, t28797, uint32_t(3)); });
double q2_17084 = ((o_17082 + i_17083) * 4.0); Value n3_17085 = ({ Value t28799 = G.GRAIN_231; element(t28799, double(i32(({ double t28798 = ((o_17082 + i_17083) * 7.0); (t28798 + (j_17080 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28801 = add(Value((num(({ const Value t28800[] = {G.A_1564}; call(G.clamp4_224, undefined, t28800, uint32_t(1)); })) * 254.9)), n3_17085); put(out10_17046, Value(q2_17084), t28801); t28801; });
(void)({ const Value t28806 = ({ double t28805 = (num(({ const Value t28802[] = {G.O_1566}; call(G.clamp4_224, undefined, t28802, uint32_t(1)); })) * 254.9); add(Value(t28805), ({ Value t28804 = G.GRAIN_231; element(t28804, double(i32((({ double t28803 = ((o_17082 + i_17083) * 7.0); (t28803 + (j_17080 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_17046, Value((q2_17084 + 3.0)), t28806); t28806; });
(void)({ double t28808 = (o_17082 + i_17083); ({ const Value t28807 = G.H2_1565; put(z_17048, Value(t28808), t28807); t28807; }); });
if (truthy(flat11_17049)) {
(void)({ double t28810 = (o_17082 + i_17083); ({ const Value t28809 = G.F__1567; put(flat11_17049, Value(t28810), t28809); t28809; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1573, kind3_17040)) ? Value((num(w_17041) * 0.6)) : w_17041)});
}
} }
double k_17052 = (num(h4_17042) * num(({ const Value t28811 = get(p_17045, NM(1168), SITE(19017)); !t28811.none() ? t28811 : Value(0.3); })));
{ double j_17086 = 0.0;
for (; less(Value(j_17086), h4_17042, 0); (j_17086 = (j_17086 + 1.0))) {
{
double o_17087 = (j_17086 * num(w_17041)); double a2_17088 = (truthy(j_17086) ? (-num(w_17041)) : 0.0); Value b_17089 = (({ double t28813 = j_17086; (t28813 < (num(h4_17042) - 1.0)); }) ? w_17041 : Value(0.0));
{ double i_17090 = 0.0;
for (; less(Value(i_17090), w_17041, 0); (i_17090 = (i_17090 + 1.0))) {
{
double q2_17091 = (o_17087 + i_17090); double K_17092 = (truthy(flat11_17049) ? (k_17052 * num(element(flat11_17049, q2_17091))) : k_17052); double dx_17093 = (({ Value t28816 = element(z_17048, (q2_17091 + (({ double t28815 = i_17090; (t28815 < (num(w_17041) - 1.0)); }) ? 1.0 : 0.0))); (num(t28816) - num(element(z_17048, (q2_17091 - (truthy(i_17090) ? 1.0 : 0.0))))); }) * K_17092); double dy_17094 = (({ Value t28817 = element(z_17048, (q2_17091 + a2_17088)); (num(t28817) - num(element(z_17048, add(Value(q2_17091), b_17089)))); }) * K_17092); double l_17095 = (1.0 / std::sqrt(((1.0 + (dx_17093 * dx_17093)) + (dy_17094 * dy_17094))));
(void)({ const double t28818 = (128.0 - ((dx_17093 * l_17095) * 127.0)); put(out10_17046, Value(((q2_17091 * 4.0) + 1.0)), Value(t28818)); t28818; });
(void)({ const double t28819 = (128.0 - ((dy_17094 * l_17095) * 127.0)); put(out10_17046, Value(((q2_17091 * 4.0) + 2.0)), Value(t28819)); t28819; });
}
} }
(void)(co_await Rest{Value((num(w_17041) * 0.25))});
}
} }
co_return out10_17046;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// small11 49858
double f1776(double a2_17410, double b_17411, Value seed2_17397, Value r_17398, double i_17399, Box* n3_17403) { 
return (a2_17410 / (1.0 - (f1775(0.0, 1.0, seed2_17397, r_17398, i_17399, n3_17403) * (1.0 - (a2_17410 / b_17411)))));
}
// go4 55419
Value f1980(Value b_18735, Box* a2_18733, Value R4_18538, Value zw_18704, Value at15_18564, Value Q5_18551, Value X02_18553, Value dX_18555, Value M7_18552) { Globals& G = *now_; 
if ((!equal(a2_18733->v, null) && ((num(b_18735) - num(a2_18733->v)) > 2.0))) {
{ double k2_18736 = std::floor((num(a2_18733->v) / 24.0));
for (; less(Value((k2_18736 * 24.0)), b_18735, 0); (k2_18736 = (k2_18736 + 1.0))) {
(void)({ const Value t31789 = R4_18538; ({ const Value t31790[] = {Value(({ Value t31791 = a2_18733->v; Jmax(num(t31791), (k2_18736 * 24.0)); })), Value(Jmin(num(b_18735), ((k2_18736 * 24.0) + 24.2))), Value(f1979(f1926(({ const Value t31792[] = {Value(((k2_18736 * 24.0) + 12.0)), a2_18733->v, b_18735}; call(G.clamp11_1797, undefined, t31792, uint32_t(3)); }), Q5_18551, X02_18553, dX_18555, M7_18552))), Value(0.78), Value(1.0)}; invoke(t31789, NM(523), SITE(20783), t31790, uint32_t(5)); }); });
} }
}
(void)(a2_18733->v = null);
return undefined;
}
// laneSign 55542
Value f1994(Value K_18846, Value e_18847, Value board10_18848, Value txt_18849, Value z_18850) { Globals& G = *now_; 
const Value t31960 = K_18846; needObject(t31960); Value c2_18851 = get(t31960, NM(154), SITE(20924)); Value css12_18852 = get(t31960, NM(248), SITE(20925)); Value mixc17_18853 = get(t31960, NM(249), SITE(20926)); Value L3_18854 = get(t31960, NM(186), SITE(20927)); Value WHITE34_18855 = get(t31960, NM(1051), SITE(20928)); Value PX_18856 = get(t31960, NM(311), SITE(20929)); Value box10_18857 = get(t31960, NM(107), SITE(20930)); Value right_18858 = get(t31960, NM(315), SITE(20931)); bool US3_18859 = equal(get(get(get(K_18846, NM(144), SITE(20932)), NM(78), SITE(20933)), NM(1336), SITE(20934)), TX(350)); double A3_18860 = ({ Value t31961 = get(e_18847, NM(125), SITE(20935)); Jmax(num(t31961), num(get(e_18847, NM(522), SITE(20936)))); }); bool less2_18861 = ({ Value t31962 = get(e_18847, NM(522), SITE(20937)); less(t31962, get(e_18847, NM(125), SITE(20938)), 0); }); bool miles_18862 = equal(get(get(K_18846, NM(146), SITE(20939)), NM(890), SITE(20940)), TX(699));
for (Walk t31963((less2_18861 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t31963.next();) { Value d_18863 = t31963.now();
{
double X_18864 = (num(get(e_18847, NM(77), SITE(20941))) - num(d_18863)); Value x_18865 = ({ const Value t31964[] = {Value(X_18864), z_18850}; call(PX_18856, undefined, t31964, uint32_t(2)); });
if ((less(x_18865, Value((num(get(box10_18857, NM(7), SITE(20942))) - 60.0)), 0) || less(x_18865, add(right_18858, Value(60.0)), 1))) {
continue;
}
Value lum2_18866 = ({ const Value t31965[] = {Value(({ double t31967 = (0.55 + (0.45 * (1.0 - num(get(L3_18854, NM(341), SITE(20943)))))); (t31967 + (0.4 * num(({ const Value t31966 = get(K_18846, NM(1337), SITE(20944)); truthy(t31966) ? t31966 : Value(0.0); })))); }))}; call(G.clamp11_1797, undefined, t31965, uint32_t(1)); }); const Value t31973 = listOf(({ const Value t31968[] = {Value(X_18864), z_18850, Value(1.8), Value((US3_18859 ? 12.0 : 28.0)), Value((US3_18859 ? 12.0 : 34.0)), ({ const Value t31969[] = {(US3_18859 ? ({ const Value t31970[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18866}; call(mixc17_18853, undefined, t31970, uint32_t(3)); }) : ({ const Value t31971[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_18866}; call(mixc17_18853, undefined, t31971, uint32_t(3)); }))}; call(css12_18852, undefined, t31969, uint32_t(1)); }), ({ const Value t31972[] = {(US3_18859 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE34_18855), Value(0.85)}; call(css12_18852, undefined, t31972, uint32_t(2)); })}; call(board10_18848, undefined, t31968, uint32_t(7)); })); Value cx_18867 = element(t31973, 0.0); Value cy_18868 = element(t31973, 1.0); Value ink_18869 = ({ const Value t31974[] = {(US3_18859 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE34_18855), Value(0.95)}; call(css12_18852, undefined, t31974, uint32_t(2)); }); double w_18870 = (US3_18859 ? 5.0 : 6.0); double top3_18871 = (num(cy_18868) - (US3_18859 ? 9.0 : 13.0)); Value bot_18872 = add(cy_18868, Value((US3_18859 ? 9.0 : 7.0)));
if (US3_18859) {
{
(void)({ const Value t31975 = c2_18851; invoke(t31975, NM(174), SITE(20945), nullptr, uint32_t(0)); });
for (Walk t31976(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t31976.next();) { const Value t31977 = listOf(t31976.now()); Value i_18873 = element(t31977, 0.0); Value j_18874 = element(t31977, 1.0);
(void)({ const Value t31978 = c2_18851; ({ const Value t31979[] = {add(cx_18867, Value((num(i_18873) * 17.5))), add(cy_18868, Value((num(j_18874) * 17.5)))}; invoke(t31978, NM(180), SITE(20946), t31979, uint32_t(2)); }); });
}
(void)({ const Value t31980 = c2_18851; invoke(t31980, NM(179), SITE(20947), nullptr, uint32_t(0)); });
(void)({ const Value t31983 = ({ const Value t31981[] = {({ const Value t31982[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_18866}; call(mixc17_18853, undefined, t31982, uint32_t(3)); })}; call(css12_18852, undefined, t31981, uint32_t(1)); }); set(c2_18851, NM(25), t31983, SITE(20948)); t31983; });
(void)({ const Value t31984 = c2_18851; invoke(t31984, NM(176), SITE(20949), nullptr, uint32_t(0)); });
(void)({ const Value t31986 = ({ const Value t31985[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_18852, undefined, t31985, uint32_t(2)); }); set(c2_18851, NM(173), t31986, SITE(20950)); t31986; });
(void)({ const double t31987 = 1.0; set(c2_18851, NM(177), Value(t31987), SITE(20951)); t31987; });
(void)({ const Value t31988 = c2_18851; invoke(t31988, NM(178), SITE(20952), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31989 = ink_18869; set(c2_18851, NM(173), t31989, SITE(20953)); t31989; });
(void)({ const double t31990 = 1.7; set(c2_18851, NM(177), Value(t31990), SITE(20954)); t31990; });
(void)({ const Value t31991 = c2_18851; invoke(t31991, NM(174), SITE(20955), nullptr, uint32_t(0)); });
{ double l_18875 = 0.0;
for (; (l_18875 < A3_18860); (l_18875 = (l_18875 + 1.0))) {
{
Value x02_18876 = add(cx_18867, Value(((l_18875 - ((A3_18860 - 1.0) / 2.0)) * w_18870))); bool gone2_18877 = (l_18875 == 0.0);
if (!gone2_18877) {
{
(void)({ const Value t31993 = c2_18851; ({ const Value t31994[] = {x02_18876, bot_18872}; invoke(t31993, NM(181), SITE(20956), t31994, uint32_t(2)); }); });
(void)({ const Value t31995 = c2_18851; ({ const Value t31996[] = {x02_18876, Value(top3_18871)}; invoke(t31995, NM(180), SITE(20957), t31996, uint32_t(2)); }); });
(void)({ const Value t31997 = c2_18851; ({ const Value t31998[] = {Value((num(x02_18876) - 2.0)), Value((top3_18871 + 3.0))}; invoke(t31997, NM(181), SITE(20958), t31998, uint32_t(2)); }); });
(void)({ const Value t31999 = c2_18851; ({ const Value t32000[] = {x02_18876, Value(top3_18871)}; invoke(t31999, NM(180), SITE(20959), t32000, uint32_t(2)); }); });
(void)({ const Value t32001 = c2_18851; ({ const Value t32002[] = {add(x02_18876, Value(2.0)), Value((top3_18871 + 3.0))}; invoke(t32001, NM(180), SITE(20960), t32002, uint32_t(2)); }); });
}
} else {
if (less2_18861) {
{
(void)({ const Value t32003 = c2_18851; ({ const Value t32004[] = {x02_18876, bot_18872}; invoke(t32003, NM(181), SITE(20961), t32004, uint32_t(2)); }); });
(void)({ const Value t32005 = c2_18851; ({ const Value t32006[] = {x02_18876, cy_18868}; invoke(t32005, NM(180), SITE(20962), t32006, uint32_t(2)); }); });
(void)({ const Value t32007 = c2_18851; ({ const Value t32008[] = {add(x02_18876, Value((w_18870 * 0.8))), Value((num(cy_18868) - 4.0))}; invoke(t32007, NM(180), SITE(20963), t32008, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t32009 = c2_18851; ({ const Value t32010[] = {add(x02_18876, Value((w_18870 * 0.8))), Value((num(bot_18872) - 3.0))}; invoke(t32009, NM(181), SITE(20964), t32010, uint32_t(2)); }); });
(void)({ const Value t32011 = c2_18851; ({ const Value t32012[] = {x02_18876, cy_18868}; invoke(t32011, NM(180), SITE(20965), t32012, uint32_t(2)); }); });
(void)({ const Value t32013 = c2_18851; ({ const Value t32014[] = {x02_18876, Value(top3_18871)}; invoke(t32013, NM(180), SITE(20966), t32014, uint32_t(2)); }); });
(void)({ const Value t32015 = c2_18851; ({ const Value t32016[] = {Value((num(x02_18876) - 2.0)), Value((top3_18871 + 3.0))}; invoke(t32015, NM(181), SITE(20967), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18851; ({ const Value t32018[] = {x02_18876, Value(top3_18871)}; invoke(t32017, NM(180), SITE(20968), t32018, uint32_t(2)); }); });
(void)({ const Value t32019 = c2_18851; ({ const Value t32020[] = {add(x02_18876, Value(2.0)), Value((top3_18871 + 3.0))}; invoke(t32019, NM(180), SITE(20969), t32020, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t32021 = c2_18851; invoke(t32021, NM(178), SITE(20970), nullptr, uint32_t(0)); });
if (!US3_18859) {
(void)({ const Value t32022[] = {(less2_18861 ? (miles_18862 ? (equal(d_18863, Value(400.0)) ? TX(1807) : TX(1808)) : add(d_18863, TX(1809))) : TX(2)), cx_18867, add(cy_18868, Value(14.4)), ({ const Value t32023[] = {WHITE34_18855, Value(0.95)}; call(css12_18852, undefined, t32023, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_18849, undefined, t32022, uint32_t(6)); });
}
(void)({ const double t32024 = 1.0; set(c2_18851, NM(45), Value(t32024), SITE(20971)); t32024; });
}
}
return undefined;
}
// function 56009
Value w2015(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_18949 = c.fn->held_()[0]; const Value own__18947 = c.fn->held_()[1]; const Value sun9_18910 = c.fn->held_()[2]; const Value sun2_18909 = c.fn->held_()[3]; const Value L3_18918 = c.fn->held_()[4]; const Value az_18886 = c.fn->held_()[5]; const Value angle_18880 = c.fn->held_()[6]; const Value el2_18882 = c.fn->held_()[7]; const double fog_18898 = num(c.fn->held_()[8]); const Value deck4_18920 = c.fn->held_()[9]; const Value rain2_18888 = c.fn->held_()[10]; const double low9_18899 = num(c.fn->held_()[11]); const double cw_18952 = num(c.fn->held_()[12]); const Value mood_18927 = c.fn->held_()[13]; const Value half5_18883 = c.fn->held_()[14]; const double D10_18879 = num(c.fn->held_()[15]);  Value x_19133 = c[0]; Value ve_19134 = c[1]; Value lay3_19135 = c[2]; 
(void)f2000(x_19133, one9_18949, 0.0, own__18947, az_18886, angle_18880, D10_18879);
Value s2_19136 = f2001(0.0, ({ const Value t32634[] = {ve_19134, Value(0.5), Value(45.0)}; call(G.clamp4_224, undefined, t32634, uint32_t(3)); }), one9_18949); Value src_19137 = (truthy(lay3_19135) ? sun9_18910 : sun2_18909); Value F6_19138 = element(get(L3_18918, NM(1232), SITE(21094)), lay3_19135);
double da_19139 = ({ double t32636 = std::fabs((num(az_18886) - num(({ const Value t32635[] = {x_19133}; call(angle_18880, undefined, t32635, uint32_t(1)); })))); Jmod(t32636, G.TAU32_1817); });
if ((da_19139 > M_PI)) {
(void)(da_19139 = ({ double t32637 = G.TAU32_1817; (t32637 - da_19139); }));
}
double c2_19140 = (0.5 + (0.5 * std::cos(da_19139))); double k_19141 = (num(F6_19138) * (0.24 + ((0.76 * c2_19140) * c2_19140))); Value day_2_19142 = ({ const Value t32638[] = {el2_18882, Value(1.0), Value(12.0)}; call(G.ease_227, undefined, t32638, uint32_t(3)); }); Value a1_19143 = ({ const Value t32639[] = {element(src_19137, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_224, undefined, t32639, uint32_t(3)); }); Value b1_19144 = ({ const Value t32640[] = {element(src_19137, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_224, undefined, t32640, uint32_t(3)); }); double fl_19145 = (1.0 - fog_18898);
double dusk4_19146 = (1.0 - num(day_2_19142)); Value under14_19147 = listed({Value(({ Value t32645 = ({ Value t32644 = element(s2_19136, 0.0); add(t32644, Value(((({ double t32643 = ({ double t32641 = (0.045 * num(day_2_19142)); (t32641 * (1.0 - (0.9 * num(deck4_18920)))); }); (t32643 - (((0.055 * dusk4_19146) * (1.0 - k_19141)) * num(({ const Value t32642[] = {el2_18882, Value((-7.0)), Value((-2.0))}; call(G.ease_227, undefined, t32642, uint32_t(3)); })))); }) + (0.075 * k_19141)) * fl_19145))); }); (num(t32645) - (0.05 * num(rain2_18888))); })), ({ const Value t32646[] = {Value((num(element(s2_19136, 1.0)) * 0.5)), Value((num(a1_19143) * 0.6)), Value(((0.72 * k_19141) * fl_19145))}; call(G.mix3_225, undefined, t32646, uint32_t(3)); }), ({ const Value t32647[] = {Value(((num(element(s2_19136, 2.0)) * 0.5) - 0.004)), Value((num(b1_19144) * 0.56)), Value(((0.7 * k_19141) * fl_19145))}; call(G.mix3_225, undefined, t32647, uint32_t(3)); })}); Value rim4_19148 = listed({({ Value t32650 = element(s2_19136, 0.0); add(t32650, Value((({ double t32649 = (({ double t32648 = (0.115 * num(day_2_19142)); (t32648 * (1.0 - (0.55 * num(deck4_18920)))); }) + (0.135 * k_19141)); (t32649 + (0.02 * num(get(L3_18918, NM(340), SITE(21095))))); }) * fl_19145))); }), ({ const Value t32651[] = {Value((num(element(s2_19136, 1.0)) * 0.4)), Value((num(a1_19143) * 0.7)), Value((((0.82 * k_19141) * fl_19145) + (((0.25 * num(day_2_19142)) * low9_18899) * fl_19145)))}; call(G.mix3_225, undefined, t32651, uint32_t(3)); }), ({ const Value t32652[] = {Value((num(element(s2_19136, 2.0)) * 0.35)), Value((num(b1_19144) * 0.76)), Value((((0.82 * k_19141) * fl_19145) + (((0.25 * num(day_2_19142)) * low9_18899) * fl_19145)))}; call(G.mix3_225, undefined, t32652, uint32_t(3)); })});
if ((cw_18952 < 0.01)) {
return listed({({ Arr* t32653 = array(1); spread(t32653, under14_19147); const Value t32653r = call(G.rgb5_1827, undefined, t32653->a, uint32_t(t32653->n)); keep(t32653); t32653r; }), ({ Arr* t32654 = array(1); spread(t32654, rim4_19148); const Value t32654r = call(G.rgb5_1827, undefined, t32654->a, uint32_t(t32654->n)); keep(t32654); t32654r; })});
}
double hu_19149 = (({ Value t32659 = ({ Value t32657 = ({ const Value t32655[] = {Value(4.0), Value((truthy(lay3_19135) ? 54.0 : 62.0)), ({ const Value t32656[] = {el2_18882, Value((truthy(lay3_19135) ? (-5.0) : (-3.0))), Value((truthy(lay3_19135) ? 3.0 : 4.0))}; call(G.ease_227, undefined, t32656, uint32_t(3)); })}; call(G.mix3_225, undefined, t32655, uint32_t(3)); }); add(t32657, Value((8.0 * num(mood_18927)))); }); (num(t32659) - (12.0 * num(({ const Value t32658[] = {Value((-num(half5_18883))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t32658, uint32_t(3)); })))); }) * D10_18879); double C6_19150 = ((0.05 + (0.088 * k_19141)) * (truthy(lay3_19135) ? 0.82 : 1.0)); double g_19151 = (cw_18952 * num(({ const Value t32660[] = {Value(k_19141), Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t32660, uint32_t(3)); }))); double l0_19152 = ((Jmax(num(element(s2_19136, 0.0)), 0.3) - 0.13) + (0.05 * k_19141)); Value l1_19153 = ({ const Value t32661[] = {element(s2_19136, 0.0), Value(Jmin(0.82, ({ Value t32663 = add(element(s2_19136, 0.0), Value(0.2)); Jmax(num(t32663), (0.6 + (0.1 * num(({ const Value t32662[] = {el2_18882, Value((-3.0)), Value(3.0)}; call(G.ease_227, undefined, t32662, uint32_t(3)); }))))); }))), Value(k_19141)}; call(G.mix3_225, undefined, t32661, uint32_t(3)); });
return listed({({ const Value t32664[] = {({ const Value t32665[] = {element(under14_19147, 0.0), Value(l0_19152), Value(g_19151)}; call(G.mix3_225, undefined, t32665, uint32_t(3)); }), ({ const Value t32666[] = {element(under14_19147, 1.0), Value(((num(element(s2_19136, 1.0)) * 0.5) + 0.012)), Value(g_19151)}; call(G.mix3_225, undefined, t32666, uint32_t(3)); }), ({ const Value t32667[] = {element(under14_19147, 2.0), Value(((num(element(s2_19136, 2.0)) * 0.35) - 0.022)), Value(g_19151)}; call(G.mix3_225, undefined, t32667, uint32_t(3)); })}; call(G.rgb5_1827, undefined, t32664, uint32_t(3)); }), ({ const Value t32668[] = {({ const Value t32669[] = {element(rim4_19148, 0.0), l1_19153, Value(g_19151)}; call(G.mix3_225, undefined, t32669, uint32_t(3)); }), ({ const Value t32670[] = {element(rim4_19148, 1.0), Value((C6_19150 * std::cos(hu_19149))), Value(g_19151)}; call(G.mix3_225, undefined, t32670, uint32_t(3)); }), ({ const Value t32671[] = {element(rim4_19148, 2.0), Value((C6_19150 * std::sin(hu_19149))), Value(g_19151)}; call(G.mix3_225, undefined, t32671, uint32_t(3)); })}; call(G.rgb5_1827, undefined, t32668, uint32_t(3)); })});
}
// R4 57507
Value f2040(double n3_19720, Value world_19414, Box* i_19698) { Globals& G = *now_; 
return ({ const Value t34509[] = {get(world_19414, NM(131), SITE(22434)), Value((912.0 + n3_19720)), i_19698->v}; call(G.hash_228, undefined, t34509, uint32_t(3)); });
}
// function 58306
Value w2078(const Call& c) { (void)c;   const double lit7_19995 = num(c.fn->held_()[0]);  Value v2_20059 = c[0]; 
return Value((num(v2_20059) * lit7_19995));
}
// lay3 58866
Value f2132(Value n3_20446, Value z_20447, Box* CASTS_19473, Box* c2_19412, Box* ROW6_19474, Box* L3_19469, Box* SUN2_19471, Box* SOFT9_19472, Box* PX_19448, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_19473->v, SITE(23222)))) {
return undefined;
}
Value next3_20448 = ({ const Value t36084 = ({ Value t36083 = G.Z3_1884; element(t36083, add(n3_20446, Value(1.0))); }); !t36084.none() ? t36084 : Value((-1000000000.0)); }); Value far7_20449 = ({ const Value t36085 = CASTS_19473->v; ({ const Value t36086[] = {Value(function(w2133, "", 1, {}, 2))}; invoke(t36085, NM(55), SITE(23223), t36086, uint32_t(1)); }); });
if (truthy(far7_20449)) {
{
(void)({ const Value t36087 = c2_19412->v; invoke(t36087, NM(31), SITE(23224), nullptr, uint32_t(0)); });
(void)({ const Value t36088 = c2_19412->v; invoke(t36088, NM(174), SITE(23225), nullptr, uint32_t(0)); });
Value T6_20453 = get(ROW6_19474->v, NM(13), SITE(23226));
(void)call(T6_20453, undefined, nullptr, uint32_t(0));
(void)({ const Value t36089 = c2_19412->v; invoke(t36089, NM(305), SITE(23227), nullptr, uint32_t(0)); });
}
}
Value N8_20450 = ({ const Value t36090 = CASTS_19473->v; ({ const Value t36091[] = {Value(function(w2134, "", 2, {}, 2)), Value(1.0)}; invoke(t36090, NM(459), SITE(23228), t36091, uint32_t(2)); }); });
(void)({ Value t36105 = c2_19412->v; ({ const Value t36104 = ({ const Value t36092[] = {({ const Value t36093[] = {({ const Value t36094[] = {G.BLACK7_1894, G.SKYDARK_1895, get(L3_19469->v, NM(278), SITE(23229))}; call(G.mixc2_1816, undefined, t36094, uint32_t(3)); }), get(L3_19469->v, NM(78), SITE(23230)), Value((0.3 * num(get(L3_19469->v, NM(1349), SITE(23231)))))}; call(G.mixc2_1816, undefined, t36093, uint32_t(3)); }), ({ const Value t36095[] = {Value(({ double t36103 = ({ double t36102 = ({ double t36098 = (0.3 + (0.16 * num(get(L3_19469->v, NM(1349), SITE(23232))))); (t36098 * ({ double t36097 = (0.8 * num(get(L3_19469->v, NM(1349), SITE(23233)))); Jmax(t36097, ({ double t36096 = (num(get(L3_19469->v, NM(277), SITE(23234))) * 1.5); Jmin(t36096, (0.25 + (0.75 * num(get(L3_19469->v, NM(277), SITE(23235)))))); })); })); }); (t36102 * num(({ const Value t36099[] = {Value(0.62), Value(1.0), Value(({ Value t36101 = get(SUN2_19471->v, NM(198), SITE(23236)); (num(t36101) / num(({ const Value t36100 = get(get(L3_19469->v, NM(1065), SITE(23237)), NM(58), SITE(23238)); truthy(t36100) ? t36100 : Value(1.0); }))); }))}; call(G.mix3_225, undefined, t36099, uint32_t(3)); }))); }); (t36103 * num(get(SOFT9_19472->v, NM(32), SITE(23239)))); })), N8_20450}; call(G.each_387, undefined, t36095, uint32_t(2)); })}; call(G.css2_1815, undefined, t36092, uint32_t(2)); }); set(t36105, NM(25), t36104, SITE(23240)); t36104; }); });
{ double e_20456 = 0.0;
for (; less(Value(e_20456), N8_20450, 0); (e_20456 = (e_20456 + 1.0))) {
{
(void)({ const Value t36107 = c2_19412->v; invoke(t36107, NM(174), SITE(23241), nullptr, uint32_t(0)); });
for (Walk t36108(CASTS_19473->v); t36108.next();) { Value o_20457 = t36108.now();
{
Value q2_20458 = ({ Value t36110 = get(o_20457, NM(214), SITE(23242)); element(t36110, (equal(N8_20450, lengthOf(get(o_20457, NM(214), SITE(23245)), SITE(23246))) ? e_20456 : double(i32((({ double t36109 = e_20456; (t36109 * num(lengthOf(get(o_20457, NM(214), SITE(23243)), SITE(23244)))); }) / num(N8_20450))) | i32(0.0)))); });
{ double i_20459 = 0.0;
for (; ({ double t36112 = i_20459; less(Value(t36112), lengthOf(q2_20458, SITE(23247)), 0); }); (void)(i_20459 = (i_20459 + 3.0))) {
{
Value x_20460 = ({ Value t36113 = element(q2_20458, i_20459); f2318(t36113, element(q2_20458, (i_20459 + 2.0)), carX_19443, s2_19435, f3_19433, dz_19425); }); double y_20461 = (({ Value t36114 = element(q2_20458, (i_20459 + 1.0)); f2319(t36114, element(q2_20458, (i_20459 + 2.0)), yh_19445, H0_19442, f3_19433, dz_19425); }) + 0.8);
if (truthy(i_20459)) { (void)({ const Value t36115 = c2_19412->v; ({ const Value t36116[] = {x_20460, Value(y_20461)}; invoke(t36115, NM(180), SITE(23248), t36116, uint32_t(2)); }); });
 } else { (void)({ const Value t36117 = c2_19412->v; ({ const Value t36118[] = {x_20460, Value(y_20461)}; invoke(t36117, NM(181), SITE(23249), t36118, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36119 = c2_19412->v; invoke(t36119, NM(179), SITE(23250), nullptr, uint32_t(0)); });
(void)({ const Value t36120 = n3_20446; set(o_20457, NM(1404), t36120, SITE(23251)); t36120; });
}
}
(void)({ const Value t36121 = c2_19412->v; invoke(t36121, NM(176), SITE(23252), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_20449)) {
(void)({ const Value t36122 = c2_19412->v; invoke(t36122, NM(38), SITE(23253), nullptr, uint32_t(0)); });
}
double k2_20451 = 0.0;
for (Walk t36123(CASTS_19473->v); t36123.next();) { Value q2_20462 = t36123.now();
if (less(get(q2_20462, NM(75), SITE(23254)), next3_20448, 0)) {
(void)({ const Value t36125 = q2_20462; put(CASTS_19473->v, Value(({ const double t36124 = k2_20451; k2_20451 = (t36124 + 1.0); t36124; })), t36125); t36125; });
}
}
(void)({ const double t36126 = k2_20451; set(CASTS_19473->v, NM(54), Value(t36126), SITE(23255)); t36126; });
return undefined;
}
// trees3 58896
Value f2135(Value n3_20463, Value z_20464, Box* f3_19433, Box* dz_19425, Box* s2_19435, Box* carX_19443, Value box10_19413, Box* right_19447, Box* smear_19513, Box* WX_19470, Box* land2_19430, Value world_19414, Box* RG_19426, Box* blocked_19562, Value st4_19415, Box* PX_19448, Box* PY_19449, Box* bot_19446, Box* bare6_19460, Box* GOLDS_19498, Box* L3_19469, Box* SUN2_19471, Box* SOFT9_19472, Box* onGround_19475, Box* seaNow_19537, Box* CASTS_19473, Box* LEAFS2_19497, Box* autumn2_19459, Box* c2_19412, Box* tone3_19512, Box* frost_19502, Box* ground5_19505, Box* mo_19419, Box* airy2_19510, Box* sunD_19453, Box* white2_19463, Box* line8_19508, Box* yh_19445, Box* H0_19442, Box* ROW6_19474, Box* snowy7_19501, Box* here3_19440, Box* tunnels_19558, Box* stations_19559, Box* sunX_19454, Box* w_19417) { Globals& G = *now_; 
Value slot_20465 = element(G.SLOT_1924, n3_20463); double m3_20466 = (num(f3_19433->v) / num(add(z_20464, dz_19425->v))); double a2_20467 = std::floor(({ double t36128 = ((num(s2_19435->v) - (((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(23259)))) + 40.0) / m3_20466)) / num(slot_20465)); (t36128 - (14.0 / num(slot_20465))); })); double b_20468 = std::ceil(({ double t36129 = (num(add(s2_19435->v, Value((((num(right_19447->v) - num(carX_19443->v)) + 40.0) / m3_20466)))) / num(slot_20465)); (t36129 + (14.0 / num(slot_20465))); })); double blur3_20469 = (num(smear_19513->v) * m3_20466); bool close3_20470 = less(z_20464, Value(100.0), 0); Value sets2_20471 = ({ const Value t36131 = G.drawRoad_6553; Value t36130 = get(t36131, NM(1442), SITE(23260)); if (!truthy(t36130)) { t36130 = construct(global(NM(412), SITE(23262)), nullptr, uint32_t(0)); set(t36131, NM(1442), t36130, SITE(23261)); } t36130; }); Value strip5_20472 = (truthy(WX_19470->v) ? get(WX_19470->v, NM(1196), SITE(23263)) : Value(0.0)); Value bald_20473 = ({ const Value t36133 = G.drawRoad_6553; Value t36132 = get(t36133, NM(696), SITE(23264)); if (!truthy(t36132)) { t36132 = construct(global(NM(412), SITE(23266)), nullptr, uint32_t(0)); set(t36133, NM(696), t36132, SITE(23265)); } t36132; });
for (Walk t36134(({ const Value t36135 = sets2_20471; invoke(t36135, NM(1319), SITE(23267), nullptr, uint32_t(0)); })); t36134.next();) { Value q2_20478 = t36134.now();
(void)({ const double t36136 = 0.0; set(q2_20478, NM(54), Value(t36136), SITE(23268)); t36136; });
}
for (Walk t36137(({ const Value t36138 = bald_20473; invoke(t36138, NM(1319), SITE(23269), nullptr, uint32_t(0)); })); t36137.next();) { Value q2_20479 = t36137.now();
(void)({ const double t36139 = 0.0; set(q2_20479, NM(54), Value(t36139), SITE(23270)); t36139; });
}
bool any2_20474 = false;
Value wood4_20475 = element(({ const Value t36141 = land2_19430->v; Value t36140 = get(t36141, NM(926), SITE(23271)); if (!truthy(t36140)) { t36140 = ({ const Value t36142 = G.Z3_1884; ({ const Value t36143[] = {Value(function(w2136, "", 0, {}, 2))}; invoke(t36142, NM(16), SITE(23273), t36143, uint32_t(1)); }); }); set(t36141, NM(926), t36140, SITE(23272)); } t36140; }), n3_20463); Value grow3_20476 = Value(function(w2137, "grow3", 1, {world_19414, n3_20463, slot_20465, Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(close3_20470), z_20464, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(blocked_19562), 0), Value(reinterpret_cast<uint64_t>(tunnels_19558), 0), Value(reinterpret_cast<uint64_t>(stations_19559), 0)}, 2));
if (truthy(get(st4_19415, NM(1443), SITE(23274)))) {
return grow3_20476;
}
{ double i_20496 = a2_20467;
for (; (i_20496 <= b_20468); (i_20496 = (i_20496 + 1.0))) {
{
double at15_20497 = double(i32(i_20496) & i32(511.0));
if (({ Value t36145 = element(get(wood4_20475, NM(135), SITE(23275)), at15_20497); !equal(t36145, Value(i_20496)); })) {
{
(void)({ Value t36147 = get(wood4_20475, NM(135), SITE(23276)); ({ const double t36146 = i_20496; put(t36147, Value(at15_20497), Value(t36146)); t36146; }); });
(void)({ Value t36149 = get(wood4_20475, NM(182), SITE(23277)); ({ const Value t36148 = f2137(Value(i_20496), world_19414, n3_20463, slot_20465, RG_19426, close3_20470, z_20464, land2_19430, blocked_19562, tunnels_19558, stations_19559); put(t36149, Value(at15_20497), t36148); t36148; }); });
}
}
Value o_20498 = element(get(wood4_20475, NM(182), SITE(23278)), at15_20497);
if (!truthy(o_20498)) {
continue;
}
if (!equal(get(o_20498, NM(196), SITE(23279)), f3_19433->v)) {
{
(void)({ const Value t36150 = f3_19433->v; set(o_20498, NM(196), t36150, SITE(23280)); t36150; });
(void)({ const double t36155 = ({ Value t36154 = get(o_20498, NM(215), SITE(23281)); Jmin(num(t36154), num(({ const Value t36151 = land2_19430->v; ({ const Value t36152[] = {n3_20463, f3_19433->v, Value(({ double t36153 = (num(get(o_20498, NM(108), SITE(23282))) * num(f3_19433->v)); (t36153 / (G.STEP7_1885 * num(z_20464))); }))}; invoke(t36151, NM(1401), SITE(23283), t36152, uint32_t(3)); }); }))); }); set(o_20498, NM(203), Value(t36155), SITE(23284)); t36155; });
}
}
const Value t36156 = o_20498; needObject(t36156); Value X_20499 = get(t36156, NM(108), SITE(23285)); Value name_20500 = get(t36156, NM(64), SITE(23286)); Value j_20501 = get(t36156, NM(371), SITE(23287)); Value H6_20502 = get(o_20498, NM(203), SITE(23288)); double tall2_20503 = (num(get(o_20498, NM(444), SITE(23289))) * m3_20466); Value l_20504 = ({ const Value t36159 = ({ const bool t36158 = (tall2_20503 > 40.0); !t36158 ? Value(t36158) : ({ Value t36157 = G.SHAPES2_1921; element(t36157, add(name_20500, TX(108))); }); }); truthy(t36159) ? t36159 : element(G.SHAPES2_1921, name_20500); }); Value sh3_20505 = element(l_20504, std::floor(({ Value t36160 = get(o_20498, NM(946), SITE(23290)); (num(t36160) * num(lengthOf(l_20504, SITE(23291)))); }))); Value px3_20506 = f2318(X_20499, z_20464, carX_19443, s2_19435, f3_19433, dz_19425); double py2_20507 = (f2319(H6_20502, z_20464, yh_19445, H0_19442, f3_19433, dz_19425) + 1.5);
if (((less(Value((py2_20507 - tall2_20503)), bot_19446->v, 1) || less(px3_20506, Value((num(get(box10_19413, NM(7), SITE(23292))) - tall2_20503)), 0)) || less(px3_20506, add(right_19447->v, Value(tall2_20503)), 1))) {
continue;
}
Value lost2_20508 = (truthy(({ const Value t36164 = ({ const bool t36163 = (less(strip5_20472, Value(0.0), 1) && less(bare6_19460->v, Value(0.5), 2)); !t36163 ? Value(t36163) : element(GOLDS_19498->v, name_20500); }); !truthy(t36164) ? t36164 : Value(!equal(name_20500, TX(92))); })) ? ({ const Value t36161[] = {Value(((num(strip5_20472) - (0.8 * num(({ const Value t36162[] = {get(world_19414, NM(131), SITE(23293)), Value(598.0), Value(i_20496)}; call(G.hash_228, undefined, t36162, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_224, undefined, t36161, uint32_t(1)); }) : Value(0.0)); double b2_20509 = (less(lost2_20508, Value(0.0), 1) ? Jround((num(lost2_20508) * 10.0)) : 0.0);
(void)(any2_20474 = true);
if (truthy(({ const double t36165 = b2_20509; !truthy(t36165) ? Value(t36165) : Value(less(z_20464, Value(500.0), 0)); }))) {
{
Value q3_20512 = ({ const Value t36166 = bald_20473; ({ const Value t36167[] = {name_20500}; invoke(t36166, NM(191), SITE(23294), t36167, uint32_t(1)); }); });
if (!truthy(q3_20512)) {
(void)({ const Value t36168 = bald_20473; ({ const Value t36169[] = {name_20500, (q3_20512 = Value(array()))}; invoke(t36168, NM(194), SITE(23295), t36169, uint32_t(2)); }); });
}
(void)({ const Value t36170 = q3_20512; ({ const Value t36171[] = {sh3_20505, px3_20506, Value(py2_20507), Value(tall2_20503), Value(i_20496)}; invoke(t36170, NM(2), SITE(23296), t36171, uint32_t(5)); }); });
}
}
if (((b2_20509 > 9.0) && less(z_20464, Value(500.0), 0))) {
continue;
}
Value key7_20510 = add(name_20500, ({ const Value t36172 = global(NM(1444), SITE(23297)); ({ const Value t36173[] = {add(add(Value(48.0), j_20501), Value((3.0 * b2_20509)))}; invoke(t36172, NM(1445), SITE(23298), t36173, uint32_t(1)); }); }));
Value q2_20511 = ({ const Value t36174 = sets2_20471; ({ const Value t36175[] = {key7_20510}; invoke(t36174, NM(191), SITE(23299), t36175, uint32_t(1)); }); });
if (!truthy(q2_20511)) {
(void)({ const Value t36176 = sets2_20471; ({ const Value t36177[] = {key7_20510, (q2_20511 = Value(array()))}; invoke(t36176, NM(194), SITE(23300), t36177, uint32_t(2)); }); });
}
(void)({ const Value t36178 = q2_20511; ({ const Value t36179[] = {({ const Value t36184 = ({ const Value t36183 = ({ const bool t36181 = less(Value(tall2_20503), ({ const Value t36180 = get(sh3_20505, NM(1446), SITE(23301)); truthy(t36180) ? t36180 : Value(11.0); }), 0); !t36181 ? Value(t36181) : get(sh3_20505, NM(352), SITE(23302)); }); truthy(t36183) ? t36183 : ({ const bool t36182 = (tall2_20503 < 62.0); !t36182 ? Value(t36182) : get(sh3_20505, NM(580), SITE(23303)); }); }); truthy(t36184) ? t36184 : sh3_20505; }), px3_20506, Value(py2_20507), Value(tall2_20503), Value(i_20496)}; invoke(t36178, NM(2), SITE(23304), t36179, uint32_t(5)); }); });
}
} }
if (!any2_20474) {
return f2132(n3_20463, z_20464, CASTS_19473, c2_19412, ROW6_19474, L3_19469, SUN2_19471, SOFT9_19472, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
Value stems_20477 = get(get(world_19414, NM(78), SITE(23305)), NM(925), SITE(23306));
if (((less(get(L3_19469->v, NM(277), SITE(23307)), Value(0.02), 1) && less(z_20464, Value(700.0), 0)) && !truthy(get(st4_19415, NM(1365), SITE(23308))))) {
for (Walk t36185(({ const Value t36186 = sets2_20471; invoke(t36186, NM(1319), SITE(23309), nullptr, uint32_t(0)); })); t36185.next();) { Value l_20513 = t36185.now();
{ double i_20514 = 0.0;
for (; ({ double t36188 = i_20514; less(Value(t36188), lengthOf(l_20513, SITE(23310)), 0); }); (void)(i_20514 = (i_20514 + 5.0))) {
{
Value T6_20515 = element(l_20513, (i_20514 + 3.0)); Value o_20516 = ({ Value t36189 = get(wood4_20475, NM(182), SITE(23311)); element(t36189, double(i32(num(element(l_20513, (i_20514 + 4.0)))) & i32(511.0))); });
if (less(T6_20515, Value(3.0), 1)) {
{
Value k2_20517 = ({ Value t36193 = f74(element(l_20513, i_20514)); double t36194 = (7.0 - num(dz_19425->v)); double t36195 = (truthy(({ const Value t36190 = seaNow_19537->v; !truthy(t36190) ? t36190 : Value(less(z_20464, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f80(SUN2_19471->v, SOFT9_19472->v, o_20516, onGround_19475->v, z_20464, T6_20515, m3_20466, t36193, t36194, t36195, (truthy(({ const Value t36192 = ({ const bool t36191 = less(bare6_19460->v, Value(0.5), 1); !t36191 ? Value(t36191) : element(GOLDS_19498->v, get(o_20516, NM(64), SITE(23312))); }); !truthy(t36192) ? t36192 : Value(!equal(get(o_20516, NM(64), SITE(23313)), TX(92))); })) ? 0.55 : 1.0)); });
(void)({ const Value t36196 = CASTS_19473->v; ({ const Value t36197[] = {made(SHAPE(17), {get(k2_20517, NM(214), SITE(23314)), get(k2_20517, NM(75), SITE(23315))})}; invoke(t36196, NM(2), SITE(23316), t36197, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2132(n3_20463, z_20464, CASTS_19473, c2_19412, ROW6_19474, L3_19469, SUN2_19471, SOFT9_19472, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
for (Walk t36198(bald_20473); t36198.next();) { const Value t36199 = listOf(t36198.now()); Value name_20518 = element(t36199, 0.0); Value l_20519 = element(t36199, 1.0);
if (truthy(lengthOf(l_20519, SITE(23317)))) {
(void)f2160(l_20519, name_20518, z_20464, blur3_20469, tone3_19512, L3_19469, c2_19412, WX_19470, frost_19502, ground5_19505, snowy7_19501, white2_19463, airy2_19510, st4_19415, here3_19440);
}
}
for (Walk t36200(sets2_20471); t36200.next();) { const Value t36201 = listOf(t36200.now()); Value key7_20520 = element(t36201, 0.0); Value l_20521 = element(t36201, 1.0);
{
if (!truthy(lengthOf(l_20521, SITE(23318)))) {
continue;
}
Value name_20522 = ({ const Value t36202 = key7_20520; ({ const Value t36203[] = {Value(0.0), Value((-1.0))}; invoke(t36202, NM(226), SITE(23319), t36203, uint32_t(2)); }); }); double code_20523 = (num(({ const Value t36204 = key7_20520; ({ const Value t36205[] = {Value((num(lengthOf(key7_20520, SITE(23320))) - 1.0))}; invoke(t36204, NM(166), SITE(23321), t36205, uint32_t(1)); }); })) - 48.0); double j_20524 = Jmod(code_20523, 3.0); double thin2_20525 = (1.0 - (double(i32((code_20523 / 3.0)) | i32(0.0)) * (less(z_20464, Value(500.0), 0) ? 0.1 : 0.07))); Value g_20526 = element(GOLDS_19498->v, name_20522); Value base10_20527 = ({ const Value t36206 = element(LEAFS2_19497->v, name_20522); truthy(t36206) ? t36206 : get(LEAFS2_19497->v, NM(15), SITE(23322)); }); Value naked_20528 = ({ const Value t36215 = ({ const Value t36214 = g_20526; !truthy(t36214) ? t36214 : ({ const bool t36213 = less(bare6_19460->v, Value(0.5), 1); t36213 ? Value(t36213) : ({ const Value t36212 = get(get(world_19414, NM(78), SITE(23323)), NM(1367), SITE(23324)); !truthy(t36212) ? t36212 : Value((({ Value t36211 = ({ const Value t36207 = global(NM(14), SITE(23325)); ({ Arr* t36208 = array(1); spread(t36208, base10_20527); const Value t36208r = invoke(t36207, NM(303), SITE(23326), t36208->a, uint32_t(t36208->n)); keep(t36208); t36208r; }); }); (num(t36211) - num(({ const Value t36209 = global(NM(14), SITE(23327)); ({ Arr* t36210 = array(1); spread(t36210, base10_20527); const Value t36210r = invoke(t36209, NM(302), SITE(23328), t36210->a, uint32_t(t36210->n)); keep(t36210); t36210r; }); }))); }) < 32.0)); }); }); }); !truthy(t36215) ? t36215 : Value(!equal(name_20522, TX(92))); }); Value leaf4_20529 = (truthy(g_20526) ? ({ const Value t36216[] = {({ const Value t36217[] = {base10_20527, g_20526, Value((num(autumn2_19459->v) * (0.35 + (0.32 * j_20524))))}; call(G.mixc2_1816, undefined, t36217, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_19460->v) * 0.8))}; call(G.mixc2_1816, undefined, t36216, uint32_t(3)); }) : base10_20527); double u_20530 = (0.86 + (0.14 * j_20524)); Value day17_20531 = ({ const Value t36218 = L3_19469->v; ({ const Value t36219[] = {listed({Value((num(element(leaf4_20529, 0.0)) * u_20530)), Value((num(element(leaf4_20529, 1.0)) * u_20530)), Value((num(element(leaf4_20529, 2.0)) * u_20530))})}; invoke(t36218, NM(282), SITE(23329), t36219, uint32_t(1)); }); });
if (truthy(({ const Value t36220 = naked_20528; !truthy(t36220) ? t36220 : Value(less(z_20464, Value(500.0), 0)); }))) {
{
(void)f2160(l_20521, name_20522, z_20464, blur3_20469, tone3_19512, L3_19469, c2_19412, WX_19470, frost_19502, ground5_19505, snowy7_19501, white2_19463, airy2_19510, st4_19415, here3_19440);
continue;
}
}
(void)({ const double t36221 = thin2_20525; set(c2_19412->v, NM(45), Value(t36221), SITE(23330)); t36221; });
Value paint4_20532 = ({ const Value t36222[] = {f2339(z_20464, f2335((truthy(naked_20528) ? ({ const Value t36223[] = {day17_20531, ground5_19505->v, Value(0.35)}; call(G.mixc2_1816, undefined, t36223, uint32_t(3)); }) : day17_20531), Value(0.45), snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23331)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23332))))))}; call(G.mixc2_1816, undefined, t36222, uint32_t(3)); }); Value soft9_20533 = (truthy(({ const Value t36226 = mo_19419->v; !truthy(t36226) ? t36226 : Value(less(z_20464, Value(200.0), 0)); })) ? ({ const Value t36224 = mo_19419->v; ({ const Value t36225[] = {Value(m3_20466)}; invoke(t36224, NM(882), SITE(23333), t36225, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_20533, Value(1.5), 1)) {
{
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36227 = WX_19470->v; ({ const Value t36228[] = {carX_19443->v, Value(0.0), name_20522}; invoke(t36227, NM(454), SITE(23334), t36228, uint32_t(3)); }); }));
}
(void)({ const Value t36229[] = {c2_19412->v, G.css2_1815, G.poly_1931, l_20521, soft9_20533, paint4_20532, name_20522}; call(G.soften_282, undefined, t36229, uint32_t(7)); });
}
} else {
{
double tk_20534 = ((less(z_20464, Value(1200.0), 0) && (blur3_20469 < 12.0)) ? ({ double t36230 = (num(get(L3_19469->v, NM(1349), SITE(23335))) * (1.0 - (blur3_20469 / 12.0))); (t36230 * (1.0 - (0.6 * f2337(z_20464, st4_19415, here3_19440)))); }) : 0.0); bool own10_20535 = less(z_20464, Value(1200.0), 0);
if ((tk_20534 > 0.02)) {
{
(void)f2138(0.0, undefined, c2_19412, l_20521, tk_20534, WX_19470, name_20522, blur3_20469, sunX_19454, w_19417);
(void)({ Value t36237 = c2_19412->v; ({ const Value t36236 = ({ const Value t36231[] = {({ const Value t36232[] = {paint4_20532, ({ const Value t36233[] = {({ const Value t36234 = L3_19469->v; ({ const Value t36235[] = {leaf4_20529}; invoke(t36234, NM(219), SITE(23336), t36235, uint32_t(1)); }); }), get(L3_19469->v, NM(246), SITE(23337)), Value(0.68)}; call(G.mixc2_1816, undefined, t36233, uint32_t(3)); }), Value((0.25 + (0.72 * tk_20534)))}; call(G.mixc2_1816, undefined, t36232, uint32_t(3)); })}; call(G.css2_1815, undefined, t36231, uint32_t(1)); }); set(t36237, NM(25), t36236, SITE(23338)); t36236; }); });
(void)({ const Value t36238[] = {Value(function(w2139, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t36238, uint32_t(1)); });
}
}
(void)({ Value t36243 = c2_19412->v; ({ const Value t36242 = ({ const Value t36239[] = {((tk_20534 > 0.002) ? ({ const Value t36240[] = {paint4_20532, get(L3_19469->v, NM(78), SITE(23339)), Value(((0.5 * tk_20534) * (1.0 - num(({ const Value t36241[] = {Value(std::fabs(num(sunD_19453->v))), Value(0.5), Value(1.4)}; call(G.ease_227, undefined, t36241, uint32_t(3)); })))))}; call(G.mixc2_1816, undefined, t36240, uint32_t(3)); }) : paint4_20532)}; call(G.css2_1815, undefined, t36239, uint32_t(1)); }); set(t36243, NM(25), t36242, SITE(23340)); t36242; }); });
(void)f2138(1.0, Value(!own10_20535), c2_19412, l_20521, tk_20534, WX_19470, name_20522, blur3_20469, sunX_19454, w_19417);
(void)({ const Value t36244[] = {Value(function(w2140, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t36244, uint32_t(1)); });
if (own10_20535) {
{
(void)f2138(2.0, undefined, c2_19412, l_20521, tk_20534, WX_19470, name_20522, blur3_20469, sunX_19454, w_19417);
if (((less(z_20464, Value(700.0), 0) && !truthy(({ const Value t36245 = get(element(l_20521, 0.0), NM(651), SITE(23341)); !truthy(t36245) ? t36245 : Value(less(soft9_20533, Value(1.5), 2)); }))) && !truthy(({ Value t36247; t36247 = ({ const Value t36248 = stems_20477; if (t36248.none()) goto L36246; element(t36248, name_20522); }); L36246: t36247; })))) {
(void)f2138(1.0, undefined, c2_19412, l_20521, tk_20534, WX_19470, name_20522, blur3_20469, sunX_19454, w_19417);
}
}
}
}
}
if (truthy(({ const bool t36249 = ((less(white2_19463->v, Value(0.2), 1) && less(z_20464, Value(300.0), 0)) && (blur3_20469 < 14.0)); !t36249 ? Value(t36249) : get(element(l_20521, 0.0), NM(258), SITE(23342)); }))) {
{
(void)({ Value t36254 = c2_19412->v; ({ const Value t36253 = ({ const Value t36250[] = {({ const Value t36251[] = {get(L3_19469->v, NM(78), SITE(23343)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t36252 = (0.2 + (0.16 * num(get(L3_19469->v, NM(340), SITE(23344))))); (t36252 + (0.64 * num(get(L3_19469->v, NM(278), SITE(23345))))); }))}; call(G.mixc2_1816, undefined, t36251, uint32_t(3)); }), Value((0.85 * num(white2_19463->v)))}; call(G.css2_1815, undefined, t36250, uint32_t(2)); }); set(t36254, NM(25), t36253, SITE(23346)); t36253; }); });
(void)f2144(l_20521, Value(function(w2141, "", 1, {l_20521, Value(reinterpret_cast<uint64_t>(WX_19470), 0), name_20522, Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2)), undefined, c2_19412);
}
}
if (truthy(({ const Value t36256 = ({ const Value t36255 = get(element(l_20521, 0.0), NM(651), SITE(23347)); !truthy(t36255) ? t36255 : Value(less(z_20464, Value(900.0), 0)); }); !truthy(t36256) ? t36256 : Value(less(soft9_20533, Value(1.5), 2)); }))) {
{
(void)({ Value t36267 = c2_19412->v; ({ const Value t36266 = ({ const Value t36257[] = {({ const Value t36258[] = {f2339(z_20464, ({ const Value t36259 = L3_19469->v; ({ const Value t36260[] = {({ const Value t36264 = ({ Value t36262; t36262 = ({ const Value t36263 = get(get(world_19414, NM(78), SITE(23348)), NM(926), SITE(23349)); if (t36263.none()) goto L36261; element(t36263, name_20522); }); L36261: t36262; }); truthy(t36264) ? t36264 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t36259, NM(282), SITE(23350), t36260, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23351)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23352))))))}; call(G.mixc2_1816, undefined, t36258, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t36265[] = {Value((blur3_20469 / 20.0))}; call(G.clamp4_224, undefined, t36265, uint32_t(1)); })))))}; call(G.css2_1815, undefined, t36257, uint32_t(2)); }); set(t36267, NM(25), t36266, SITE(23353)); t36266; }); });
(void)({ Value t36271 = Value(function(w2142, "", 1, {l_20521, Value(reinterpret_cast<uint64_t>(WX_19470), 0), name_20522, Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(blur3_20469)}, 2)); f2144(l_20521, t36271, Value((less(z_20464, Value(700.0), 0) && !truthy(({ Value t36269; t36269 = ({ const Value t36270 = stems_20477; if (t36270.none()) goto L36268; element(t36270, name_20522); }); L36268: t36269; })))), c2_19412); });
}
}
if (truthy(({ const Value t36276 = ({ const Value t36275 = ({ Value t36273; t36273 = ({ const Value t36274 = stems_20477; if (t36274.none()) goto L36272; element(t36274, name_20522); }); L36272: t36273; }); !truthy(t36275) ? t36275 : Value(less(z_20464, Value(500.0), 0)); }); !truthy(t36276) ? t36276 : Value(less((less(soft9_20533, Value(1.5), 1) ? soft9_20533 : Value(blur3_20469)), Value(14.0), 0)); }))) {
{
(void)({ Value t36282 = c2_19412->v; ({ const Value t36281 = ({ const Value t36277[] = {({ const Value t36278[] = {f2339(z_20464, f2335(({ const Value t36279 = L3_19469->v; ({ const Value t36280[] = {element(stems_20477, name_20522)}; invoke(t36279, NM(282), SITE(23354), t36280, uint32_t(1)); }); }), Value(0.3), snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23355)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23356))))))}; call(G.mixc2_1816, undefined, t36278, uint32_t(3)); })}; call(G.css2_1815, undefined, t36277, uint32_t(1)); }); set(t36282, NM(25), t36281, SITE(23357)); t36281; }); });
(void)f2144(l_20521, Value(function(w2143, "", 1, {l_20521, name_20522, Value(reinterpret_cast<uint64_t>(WX_19470), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2)), Value(1.0), c2_19412);
}
}
if (less(z_20464, Value(700.0), 0)) {
{
(void)({ Value t36288 = c2_19412->v; ({ const Value t36287 = ({ const Value t36283[] = {({ const Value t36284[] = {line8_19508->v, day17_20531, Value((0.3 * num(get(L3_19469->v, NM(278), SITE(23358)))))}; call(G.mixc2_1816, undefined, t36284, uint32_t(3)); }), Value(({ double t36286 = ((close3_20470 ? 0.42 : 0.3) * (1.0 - num(({ const Value t36285[] = {Value(((less(soft9_20533, Value(1.5), 1) ? (num(soft9_20533) * 1.6) : blur3_20469) / 16.0))}; call(G.clamp4_224, undefined, t36285, uint32_t(1)); })))); (t36286 * (1.0 - f2337(z_20464, st4_19415, here3_19440))); }))}; call(G.css2_1815, undefined, t36283, uint32_t(2)); }); set(t36288, NM(173), t36287, SITE(23359)); t36287; }); });
(void)({ const double t36289 = 0.8; set(c2_19412->v, NM(177), Value(t36289), SITE(23360)); t36289; });
(void)({ const Value t36290 = c2_19412->v; invoke(t36290, NM(178), SITE(23361), nullptr, uint32_t(0)); });
}
}
if (((less(z_20464, Value(480.0), 0) && less(soft9_20533, Value(1.5), 2)) && (blur3_20469 < 20.0))) {
(void)f2147(l_20521, name_20522, paint4_20532, leaf4_20529, z_20464, (1.0 - num(({ const Value t36291[] = {Value(((blur3_20469 - 5.0) / 15.0))}; call(G.clamp4_224, undefined, t36291, uint32_t(1)); }))), c2_19412, L3_19469, airy2_19510, WX_19470, st4_19415, here3_19440);
}
if ((((less(z_20464, Value(100.0), 0) && less(({ Value t36292 = get(L3_19469->v, NM(297), SITE(23362)); add(t36292, get(L3_19469->v, NM(277), SITE(23363))); }), Value(0.02), 1)) && (blur3_20469 < 9.0)) && (((equal(name_20522, TX(86)) || equal(name_20522, TX(1823))) || equal(name_20522, TX(92))) || equal(name_20522, TX(114))))) {
{
(void)({ const Value t36293 = c2_19412->v; invoke(t36293, NM(174), SITE(23364), nullptr, uint32_t(0)); });
{ double i_20552 = 0.0;
for (; ({ double t36295 = i_20552; less(Value(t36295), lengthOf(l_20521, SITE(23365)), 0); }); (void)(i_20552 = (i_20552 + 5.0))) {
{
Value T6_20553 = element(l_20521, (i_20552 + 3.0));
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36296 = WX_19470->v; ({ const Value t36297[] = {element(l_20521, (i_20552 + 1.0)), element(l_20521, (i_20552 + 4.0)), name_20522}; invoke(t36296, NM(454), SITE(23366), t36297, uint32_t(3)); }); }));
}
(void)({ const Value t36298[] = {c2_19412->v, element(l_20521, i_20552), ({ Value t36300 = element(l_20521, (i_20552 + 1.0)); add(t36300, Value(({ double t36299 = (num(T6_20553) * 0.055); (t36299 * num(get(L3_19469->v, NM(109), SITE(23367)))); }))); }), Value(({ Value t36301 = element(l_20521, (i_20552 + 2.0)); (num(t36301) - (num(T6_20553) * 0.27)); })), Value((num(T6_20553) * 0.66)), Value(0.92)}; call(G.poly_1931, undefined, t36298, uint32_t(6)); });
}
} }
(void)({ Value t36308 = c2_19412->v; ({ const Value t36307 = ({ const Value t36302[] = {({ const Value t36303[] = {({ const Value t36304 = L3_19469->v; ({ const Value t36305[] = {leaf4_20529}; invoke(t36304, NM(219), SITE(23368), t36305, uint32_t(1)); }); }), get(L3_19469->v, NM(246), SITE(23369)), Value(0.16)}; call(G.mixc2_1816, undefined, t36303, uint32_t(3)); }), Value(((0.4 * ({ Value t36306 = get(L3_19469->v, NM(277), SITE(23370)); Jmax(num(t36306), (0.6 * num(get(L3_19469->v, NM(297), SITE(23371))))); })) * (1.0 - (blur3_20469 / 9.0))))}; call(G.css2_1815, undefined, t36302, uint32_t(2)); }); set(t36308, NM(25), t36307, SITE(23372)); t36307; }); });
(void)({ const Value t36309 = c2_19412->v; invoke(t36309, NM(176), SITE(23373), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1930 = Value(0.0));
(void)({ const double t36310 = 1.0; set(c2_19412->v, NM(45), Value(t36310), SITE(23374)); t36310; });
return undefined;
}
Value w2135(const Call& c) { (void)c; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19413 = c.fn->held_()[4]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19414 = c.fn->held_()[9]; Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_19562 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_19415 = c.fn->held_()[12]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_19498 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_19471 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT9_19472 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_19475 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_19473 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_19497 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_19453 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_19474 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_19501 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_19558 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_19559 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2135(c[0], c[1], f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, smear_19513, WX_19470, land2_19430, world_19414, RG_19426, blocked_19562, st4_19415, PX_19448, PY_19449, bot_19446, bare6_19460, GOLDS_19498, L3_19469, SUN2_19471, SOFT9_19472, onGround_19475, seaNow_19537, CASTS_19473, LEAFS2_19497, autumn2_19459, c2_19412, tone3_19512, frost_19502, ground5_19505, mo_19419, airy2_19510, sunD_19453, white2_19463, line8_19508, yh_19445, H0_19442, ROW6_19474, snowy7_19501, here3_19440, tunnels_19558, stations_19559, sunX_19454, w_19417)); }
// W9 59189
double f2165(double y_20685) { 
return (3.4 - ((2.7 * y_20685) / 30.0));
}
// function 59221
Value w2170(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_20696 = c.fn->held_()[1]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19415 = c.fn->held_()[5]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_20717 = c[0]; 
return ({ const Value t37261[] = {({ const Value t37262[] = {({ Value t37265 = get(i_20696, NM(133), SITE(23931)); f2339(t37265, ({ const Value t37263 = L3_19469->v; ({ const Value t37264[] = {q2_20717}; invoke(t37263, NM(394), SITE(23932), t37264, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); }), get(L3_19469->v, NM(78), SITE(23933)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23934))))))}; call(G.mixc2_1816, undefined, t37262, uint32_t(3)); })}; call(G.css2_1815, undefined, t37261, uint32_t(1)); });
}
// function 59719
Value w2185(const Call& c) { (void)c;     Value q2_20885 = c[0]; Value r_20886 = c[1]; 
return add(q2_20885, element(r_20886, 1.0));
}
// dim15 59967
Value f2203(Value q2_21024, Value a2_21025, Box* tone3_19512, Value z_21015, Box* L3_19469, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(a2_21025)) a2_21025 = Value(0.0); 
return ({ const Value t37831[] = {({ const Value t37832[] = {({ const Value t37833[] = {f2339(z_21015, ({ const Value t37834 = L3_19469->v; ({ const Value t37835[] = {({ const Value t37836[] = {q2_21024}; call(G.hex3_1814, undefined, t37836, uint32_t(1)); })}; invoke(t37834, NM(282), SITE(24272), t37835, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(24273)), Value((0.35 * num(get(L3_19469->v, NM(218), SITE(24274)))))}; call(G.mixc2_1816, undefined, t37833, uint32_t(3)); }), G.BLACK7_1894, a2_21025}; call(G.mixc2_1816, undefined, t37832, uint32_t(3)); })}; call(G.css2_1815, undefined, t37831, uint32_t(1)); });
}
Value w2203(const Call& c) { (void)c; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21015 = c.fn->held_()[1]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19415 = c.fn->held_()[5]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2203(c[0], c[1], tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); }
// function 60068
Value w2216(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21117 = c[0]; Value i_21118 = c[1]; 
return ({ const Value t38103 = c2_19412->v; const Value t38104 = element(t38103, (truthy(i_21118) ? TX(106) : TX(107))); ({ const Value t38105[] = {element(p_21117, 0.0), Value(({ Value t38106 = element(p_21117, 1.0); (num(t38106) - num(element(p_21117, 2.0))); }))}; call(t38104, t38103, t38105, uint32_t(2)); }); });
}
// at15 60384
Value f2229(Value X_21180, Box* PX_19448, Value zf_21172, Box* PY_19449, Value world_19414, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 
return listed({f2318(X_21180, ({ const Value t38249[] = {X_21180}; call(zf_21172, undefined, t38249, uint32_t(1)); }), carX_19443, s2_19435, f3_19433, dz_19425), Value(({ Value t38253 = ({ const Value t38250 = world_19414; ({ const Value t38251[] = {X_21180}; invoke(t38250, NM(40), SITE(24504), t38251, uint32_t(1)); }); }); f2319(t38253, ({ const Value t38252[] = {X_21180}; call(zf_21172, undefined, t38252, uint32_t(1)); }), yh_19445, H0_19442, f3_19433, dz_19425); }))});
}
// function 57231
Value w2324(const Call& c) { Globals& G = *now_; (void)c;     Value d_21852 = c[0]; 
return Value((num(d_21852) - ({ double t39945 = G.TAU34_1878; (t39945 * Jround((num(d_21852) / G.TAU34_1878))); })));
}
// function 60178
Value w2409(const Call& c) { (void)c;   Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19546 = num(c.fn->held_()[2]); const Value N__19553 = c.fn->held_()[3]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_19550 = c.fn->held_()[5]; const Value V4_19551 = c.fn->held_()[6]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_22197 = c[0]; Value k2_22198 = c[1]; 
Value x_22199 = ({ Value t40336 = add(X02_19547->v, Value((num(i_22197) * dX_19546))); f2318(t40336, element(N__19553, i_22197), carX_19443, s2_19435, f3_19433, dz_19425); }); double y_22200 = ({ double t40339 = ({ double t40338 = ({ Value t40337 = element(P15_19550, i_22197); (num(t40337) - num(element(V4_19551, i_22197))); }); (t40338 + (less(element(V4_19551, i_22197), Value(1.0), 1) ? 0.0 : 0.02)); }); f2319(Value(t40339), element(N__19553, i_22197), yh_19445, H0_19442, f3_19433, dz_19425); });
if (truthy(k2_22198)) { (void)({ const Value t40340 = c2_19412->v; ({ const Value t40341[] = {x_22199, Value(y_22200)}; invoke(t40340, NM(180), SITE(25744), t40341, uint32_t(2)); }); });
 } else { (void)({ const Value t40342 = c2_19412->v; ({ const Value t40343[] = {x_22199, Value(y_22200)}; invoke(t40342, NM(181), SITE(25745), t40343, uint32_t(2)); }); });
 }
return undefined;
}
// function 65126
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const double X_22945 = num(c.fn->held_()[0]);  Value q2_22946 = c[0]; Value i_22947 = c[1]; 
return Value(Jmin(num(q2_22946), num(({ const Value t41740[] = {Value(({ double t41742 = (num(get(i_22947, NM(77), SITE(26777))) - X_22945); Jmax(t41742, (X_22945 - num(({ const Value t41741 = get(i_22947, NM(75), SITE(26778)); truthy(t41741) ? t41741 : get(i_22947, NM(77), SITE(26779)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_227, undefined, t41740, uint32_t(3)); }))));
}
// y 66606
Value f2571(Value X_23198, Value zz_23199, Value K_23173, Value land2_23181) { 
return ({ const Value t42371 = K_23173; ({ const Value t42372[] = {(less(zz_23199, Value(60.0), 0) ? ({ const Value t42373 = get(K_23173, NM(144), SITE(27126)); ({ const Value t42374[] = {X_23198}; invoke(t42373, NM(40), SITE(27127), t42374, uint32_t(1)); }); }) : ({ const Value t42375 = land2_23181; ({ const Value t42376[] = {X_23198, zz_23199}; invoke(t42375, NM(53), SITE(27128), t42376, uint32_t(2)); }); })), zz_23199}; invoke(t42371, NM(312), SITE(27129), t42372, uint32_t(2)); }); });
}
// dumps 66734
Value f2586(Value K_23348, Value n3_23349, Value z_23350, Value i0_23351, Value N8_23352, Value x02_23353, Value dx_23354) { Globals& G = *now_; 
const Value t42584 = K_23348; needObject(t42584); Value c2_23355 = get(t42584, NM(154), SITE(27264)); Value css12_23356 = get(t42584, NM(248), SITE(27265)); Value L3_23357 = get(t42584, NM(186), SITE(27266)); Value mixc17_23358 = get(t42584, NM(249), SITE(27267)); Value sd_23359 = get(get(K_23348, NM(144), SITE(27268)), NM(131), SITE(27269)); double G17_23360 = (num(z_23350) * 1.3); double m3_23361 = ({ Value t42585 = get(K_23348, NM(196), SITE(27270)); (num(t42585) / num(add(z_23350, get(K_23348, NM(300), SITE(27271))))); }); Value on13_23362 = ({ const Value t42586[] = {K_23348, TX(1952)}; call(G.share2_2147, undefined, t42586, uint32_t(2)); });
{ Box* g_23363 = box(Value((std::floor(((num(i0_23351) * num(dx_23354)) / G17_23360)) - 1.0)));
for (bool t42587 = false;; t42587 = true) { if (t42587) { g_23363 = box(g_23363->v); (g_23363->v = Value((num(g_23363->v) + 1.0)));
 } if (!({ Value t42588 = g_23363->v; less(t42588, Value(std::ceil(((num(add(i0_23351, N8_23352)) * num(dx_23354)) / G17_23360))), 2); })) break;
{
double X_23365 = (num(({ Value t42589 = add(g_23363->v, Value(0.3)); add(t42589, Value((0.4 * num(f2587(1.0, sd_23359, g_23363, n3_23349))))); })) * G17_23360);
if ((less(f2587(0.0, sd_23359, g_23363, n3_23349), Value(0.62), 1) || less(({ const Value t42590[] = {Value(X_23365)}; call(on13_23362, undefined, t42590, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_23366 = (num(z_23350) * (0.24 + (0.2 * num(f2587(2.0, sd_23359, g_23363, n3_23349))))); Value x_23367 = ({ const Value t42591 = K_23348; ({ const Value t42592[] = {Value(X_23365), z_23350}; invoke(t42591, NM(311), SITE(27272), t42592, uint32_t(2)); }); }); Value y_23368 = ({ const Value t42593 = K_23348; ({ const Value t42594[] = {({ const Value t42595 = get(K_23348, NM(78), SITE(27273)); ({ const Value t42596[] = {Value(X_23365), z_23350}; invoke(t42595, NM(53), SITE(27274), t42596, uint32_t(2)); }); }), z_23350}; invoke(t42593, NM(312), SITE(27275), t42594, uint32_t(2)); }); }); double h4_23369 = ({ double t42597 = (less(z_23350, Value(1000.0), 1) ? 66.0 : 34.0); (t42597 * (0.7 + (0.6 * num(f2587(3.0, sd_23359, g_23363, n3_23349))))); }); double k_23370 = 3.0; Value q2_23371 = ({ Value t42598 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t42598, double(i32((num(f2587(4.0, sd_23359, g_23363, n3_23349)) * 4.0)) | i32(0.0))); });
if ((({ Value t42599 = add(x_23367, Value((w_23366 * m3_23361))); less(t42599, get(get(K_23348, NM(107), SITE(27276)), NM(7), SITE(27277)), 0); }) || ({ double t42600 = (num(x_23367) - (w_23366 * m3_23361)); less(Value(t42600), get(K_23348, NM(315), SITE(27278)), 1); }))) {
continue;
}
{ Box* e_23373 = box(Value(0.0));
for (bool t42601 = false;; t42601 = true) { if (t42601) { e_23373 = box(e_23373->v); (e_23373->v = Value((num(e_23373->v) + 1.0)));
 } if (!less(e_23373->v, Value(k_23370), 0)) break;
{
double a2_23374 = (w_23366 * (1.0 - (0.16 * num(e_23373->v)))); double b0_23375 = ((h4_23369 * num(e_23373->v)) / k_23370); double b1_23376 = ((h4_23369 * num(add(e_23373->v, Value(1.0)))) / k_23370); double s2_23377 = ((b1_23376 - b0_23375) * 1.35);
(void)({ const Value t42602 = c2_23355; invoke(t42602, NM(174), SITE(27279), nullptr, uint32_t(0)); });
for (Walk t42603(listed({listed({Value(((-a2_23374) - (truthy(e_23373->v) ? 0.0 : 60.0))), Value((truthy(e_23373->v) ? b0_23375 : (-60.0)))}), listed({Value((-a2_23374)), Value(b0_23375)}), listed({Value(((-a2_23374) + s2_23377)), Value(b1_23376)}), listed({Value((a2_23374 - s2_23377)), Value(b1_23376)}), listed({Value(a2_23374), Value(b0_23375)}), listed({Value((a2_23374 + (truthy(e_23373->v) ? 0.0 : 60.0))), Value((truthy(e_23373->v) ? b0_23375 : (-60.0)))})})); t42603.next();) { const Value t42604 = listOf(t42603.now()); Value u_23379 = element(t42604, 0.0); Value v_23380 = element(t42604, 1.0);
(void)({ const Value t42605 = c2_23355; ({ const Value t42606[] = {add(x_23367, Value((num(u_23379) * m3_23361))), Value((num(y_23368) - (num(v_23380) * m3_23361)))}; invoke(t42605, NM(180), SITE(27280), t42606, uint32_t(2)); }); });
}
(void)({ const Value t42607 = c2_23355; invoke(t42607, NM(179), SITE(27281), nullptr, uint32_t(0)); });
Value col_23378 = ({ const Value t42608 = K_23348; ({ const Value t42609[] = {z_23350, ({ const Value t42610 = K_23348; ({ const Value t42611[] = {({ const Value t42612 = L3_23357; ({ const Value t42613[] = {({ const Value t42614 = q2_23371; ({ const Value t42615[] = {Value(function(w2588, "", 1, {Value(reinterpret_cast<uint64_t>(e_23373), 0)}, 2))}; invoke(t42614, NM(16), SITE(27282), t42615, uint32_t(1)); }); })}; invoke(t42612, NM(282), SITE(27283), t42613, uint32_t(1)); }); }), Value(0.7)}; invoke(t42610, NM(296), SITE(27284), t42611, uint32_t(2)); }); })}; invoke(t42608, NM(299), SITE(27285), t42609, uint32_t(2)); }); });
(void)({ const Value t42617 = ({ const Value t42616[] = {col_23378}; call(css12_23356, undefined, t42616, uint32_t(1)); }); set(c2_23355, NM(25), t42617, SITE(27286)); t42617; });
(void)({ const Value t42618 = c2_23355; invoke(t42618, NM(176), SITE(27287), nullptr, uint32_t(0)); });
(void)({ const Value t42619 = c2_23355; invoke(t42619, NM(174), SITE(27288), nullptr, uint32_t(0)); });
(void)({ const Value t42620 = c2_23355; ({ const Value t42621[] = {add(x_23367, Value((((-a2_23374) + s2_23377) * m3_23361))), Value((num(y_23368) - (b1_23376 * m3_23361)))}; invoke(t42620, NM(181), SITE(27289), t42621, uint32_t(2)); }); });
(void)({ const Value t42622 = c2_23355; ({ const Value t42623[] = {add(x_23367, Value(((a2_23374 - s2_23377) * m3_23361))), Value((num(y_23368) - (b1_23376 * m3_23361)))}; invoke(t42622, NM(180), SITE(27290), t42623, uint32_t(2)); }); });
(void)({ const Value t42626 = ({ const Value t42624[] = {({ const Value t42625[] = {col_23378, get(L3_23357, NM(78), SITE(27291)), Value(0.4)}; call(mixc17_23358, undefined, t42625, uint32_t(3)); }), Value(0.7)}; call(css12_23356, undefined, t42624, uint32_t(2)); }); set(c2_23355, NM(173), t42626, SITE(27292)); t42626; });
(void)({ const double t42627 = 0.8; set(c2_23355, NM(177), Value(t42627), SITE(27293)); t42627; });
(void)({ const Value t42628 = c2_23355; invoke(t42628, NM(178), SITE(27294), nullptr, uint32_t(0)); });
if (((h4_23369 * m3_23361) > 24.0)) {
{
(void)({ const Value t42629 = c2_23355; invoke(t42629, NM(174), SITE(27295), nullptr, uint32_t(0)); });
{ double j_23382 = 0.0;
for (; (j_23382 < 9.0); (j_23382 = (j_23382 + 1.0))) {
{
double u_23383 = (((-a2_23374) + s2_23377) + (((num(({ double t42632 = j_23382; add(Value(t42632), ({ const Value t42631[] = {sd_23359, g_23363->v, Value(j_23382)}; call(G.hash_228, undefined, t42631, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_23374 - s2_23377)));
(void)({ const Value t42633 = c2_23355; ({ const Value t42634[] = {add(x_23367, Value((u_23383 * m3_23361))), Value((num(y_23368) - (b1_23376 * m3_23361)))}; invoke(t42633, NM(181), SITE(27296), t42634, uint32_t(2)); }); });
(void)({ const Value t42635 = c2_23355; ({ const Value t42636[] = {add(x_23367, Value(((u_23383 + 4.0) * m3_23361))), Value((num(y_23368) - ((b0_23375 + 2.0) * m3_23361)))}; invoke(t42635, NM(180), SITE(27297), t42636, uint32_t(2)); }); });
}
} }
(void)({ const Value t42639 = ({ const Value t42637[] = {({ const Value t42638[] = {col_23378, get(L3_23357, NM(78), SITE(27298)), Value(0.45)}; call(mixc17_23358, undefined, t42638, uint32_t(3)); }), Value(0.3)}; call(css12_23356, undefined, t42637, uint32_t(2)); }); set(c2_23355, NM(173), t42639, SITE(27299)); t42639; });
(void)({ const Value t42640 = c2_23355; invoke(t42640, NM(178), SITE(27300), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// r 66894
Value f2597(double n3_23431, double s2_23421) { Globals& G = *now_; 
return ({ const Value t42796[] = {Value(s2_23421), Value(n3_23431)}; call(G.hash_228, undefined, t42796, uint32_t(2)); });
}
// great 66988
Value f2603(Value K_23470, Value zr_23471) { Globals& G = *now_; 
if (truthy(get(K_23470, NM(404), SITE(27373)))) {
return undefined;
}
for (Walk t42806(get(K_23470, NM(212), SITE(27374))); t42806.next();) { Value t_23472 = t42806.now();
if ((equal(get(t_23472, NM(56), SITE(27375)), TX(56)) && !truthy(get(t_23472, NM(119), SITE(27376))))) {
for (Walk t42807(({ const Value t42808[] = {K_23470, t_23472}; call(G.greats_2174, undefined, t42808, uint32_t(2)); })); t42807.next();) { Value q2_23473 = t42807.now();
{
if ((equal(zr_23471, Value(480.0)) ? less(get(q2_23473, NM(133), SITE(27377)), Value(260.0), 0) : less(get(q2_23473, NM(133), SITE(27378)), Value(260.0), 3))) {
continue;
}
double m3_23474 = ({ Value t42810 = get(K_23470, NM(196), SITE(27379)); (num(t42810) / num(({ Value t42809 = get(q2_23473, NM(133), SITE(27380)); add(t42809, get(K_23470, NM(300), SITE(27381))); }))); }); Value X_23475 = ({ const Value t42811 = K_23470; ({ const Value t42812[] = {get(q2_23473, NM(77), SITE(27382)), get(q2_23473, NM(133), SITE(27383))}; invoke(t42811, NM(311), SITE(27384), t42812, uint32_t(2)); }); }); double wide4_23476 = (num(add(({ Value t42813 = G.HALF2_2172; element(t42813, get(q2_23473, NM(110), SITE(27385))); }), Value(20.0))) * m3_23474);
if ((less(X_23475, Value((num(get(get(K_23470, NM(107), SITE(27386)), NM(7), SITE(27387))) - wide4_23476)), 0) || less(X_23475, add(get(K_23470, NM(315), SITE(27388)), Value(wide4_23476)), 1))) {
continue;
}
(void)({ const Value t42814 = get(get(get(K_23470, NM(144), SITE(27389)), NM(78), SITE(27390)), NM(1385), SITE(27391)); const Value t42815 = element(t42814, get(q2_23473, NM(110), SITE(27392))); ({ const Value t42816[] = {K_23470, q2_23473, made(SHAPE(38), {X_23475, add(({ const Value t42817 = K_23470; ({ const Value t42818[] = {({ const Value t42819 = get(K_23470, NM(78), SITE(27393)); ({ const Value t42820[] = {get(q2_23473, NM(77), SITE(27394)), get(q2_23473, NM(133), SITE(27395))}; invoke(t42819, NM(53), SITE(27396), t42820, uint32_t(2)); }); }), get(q2_23473, NM(133), SITE(27397))}; invoke(t42817, NM(312), SITE(27398), t42818, uint32_t(2)); }); }), Value(1.0)), Value(m3_23474), ({ const Value t42821[] = {K_23470, get(q2_23473, NM(133), SITE(27399))}; call(G.near23_2012, undefined, t42821, uint32_t(2)); }), ({ const Value t42822 = K_23470; ({ const Value t42823[] = {({ const Value t42824 = K_23470; ({ const Value t42825[] = {get(K_23470, NM(48), SITE(27400)), get(get(K_23470, NM(186), SITE(27401)), NM(289), SITE(27402)), ({ const Value t42826 = K_23470; ({ const Value t42827[] = {get(q2_23473, NM(133), SITE(27403))}; invoke(t42826, NM(307), SITE(27404), t42827, uint32_t(1)); }); })}; invoke(t42824, NM(249), SITE(27405), t42825, uint32_t(3)); }); }), Value(0.7)}; invoke(t42822, NM(248), SITE(27406), t42823, uint32_t(2)); }); }), Value(function(w2604, "r", 1, {q2_23473}, 2))})}; call(t42815, t42814, t42816, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// shop 74181
double f2729(Value K_24263, Value P15_24264, Value r_24265, Value mat5_24266, Value id_24267, Value X_24268) { Globals& G = *now_; 
Value k_24269 = ({ const Value t44659[] = {Value(1.0)}; call(r_24265, undefined, t44659, uint32_t(1)); }); Value lit7_24270 = get(get(K_24263, NM(186), SITE(28511)), NM(218), SITE(28512)); Value col_24271 = ({ Value t44661 = G.STRONG_2343; element(t44661, double(i32((num(({ const Value t44660[] = {Value(2.0)}; call(r_24265, undefined, t44660, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_24272 = ({ Value t44663 = G.STRONG_2343; element(t44663, double(i32((num(({ const Value t44662[] = {Value(3.0)}; call(r_24265, undefined, t44662, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_24273 = ({ const Value t44664[] = {({ const Value t44666 = ({ const Value t44665[] = {get(K_24263, NM(144), SITE(28513)), X_24268, TX(2025)}; call(G.wordAt_307, undefined, t44665, uint32_t(3)); }); truthy(t44666) ? t44666 : listed({TX(2026)}); }), id_24267}; call(G.pickOf_309, undefined, t44664, uint32_t(2)); }); bool all6_24274 = less(get(P15_24264, NM(250), SITE(28514)), Value(4.0), 1); double W9_24276 = (less(k_24269, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t44667[] = {Value(5.0)}; call(r_24265, undefined, t44667, uint32_t(1)); })))));
if (less(k_24269, Value(0.2), 0)) {
{
(void)({ const Value t44668 = P15_24264; ({ const Value t44669[] = {Value(0.0), Value(0.15), Value(W9_24276), Value(2.5), ({ const Value t44670[] = {col_24271}; call(mat5_24266, undefined, t44670, uint32_t(1)); })}; invoke(t44668, NM(107), SITE(28515), t44669, uint32_t(5)); }); });
if (all6_24274) {
(void)({ const Value t44671 = P15_24264; ({ const Value t44672[] = {({ const Value t44673 = global(NM(169), SITE(28516)); ({ const Value t44674[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2734, "", 2, {}, 2))}; invoke(t44673, NM(125), SITE(28517), t44674, uint32_t(2)); }); }), ({ const Value t44675 = K_24263; ({ const Value t44676[] = {G.BLACK9_2342, Value(0.14)}; invoke(t44675, NM(248), SITE(28518), t44676, uint32_t(2)); }); }), Value(0.7)}; invoke(t44671, NM(261), SITE(28519), t44672, uint32_t(3)); }); });
}
(void)f2732(0.6, 2.6, 1.05, 1.1, P15_24264, K_24263, r_24265, lit7_24270, all6_24274);
(void)({ const Value t44677 = P15_24264; ({ const Value t44678[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t44679[] = {col2_24272}; call(mat5_24266, undefined, t44679, uint32_t(1)); })}; invoke(t44677, NM(260), SITE(28520), t44678, uint32_t(2)); }); });
(void)f2733(4.2, P15_24264, mat5_24266, col_24271);
(void)({ const Value t44680 = P15_24264; ({ const Value t44681[] = {Value(0.0), Value(2.65), Value(W9_24276), Value(0.75), ({ const Value t44682[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_24266, undefined, t44682, uint32_t(1)); })}; invoke(t44680, NM(107), SITE(28521), t44681, uint32_t(5)); }); });
(void)({ const Value t44683 = P15_24264; ({ const Value t44684[] = {word4_24273, Value((W9_24276 / 2.0)), Value(2.82), ({ const Value t44685[] = {word4_24273, Value((W9_24276 * 0.9)), Value(0.56)}; call(G.fitOf_316, undefined, t44685, uint32_t(3)); }), ({ const Value t44686 = K_24263; ({ const Value t44687[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t44686, NM(248), SITE(28522), t44687, uint32_t(2)); }); })}; invoke(t44683, NM(37), SITE(28523), t44684, uint32_t(5)); }); });
}
} else {
if (less(k_24269, Value(0.62), 0)) {
{
double H6_24291 = 3.1; double top3_24292 = (4.5 + (0.5 * num(({ const Value t44688[] = {Value(6.0)}; call(r_24265, undefined, t44688, uint32_t(1)); })))); Value step4_24293 = ({ const Value t44689[] = {Value(7.0)}; call(r_24265, undefined, t44689, uint32_t(1)); });
(void)({ const Value t44690 = P15_24264; ({ const Value t44691[] = {Value(0.0), Value(0.0), Value(W9_24276), Value(H6_24291), ({ const Value t44692[] = {col_24271}; call(mat5_24266, undefined, t44692, uint32_t(1)); })}; invoke(t44690, NM(107), SITE(28524), t44691, uint32_t(5)); }); });
(void)({ const Value t44693 = P15_24264; ({ const Value t44694[] = {(less(step4_24293, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_24291)}), listed({Value(0.0), Value((top3_24292 - 0.5))}), listed({Value((W9_24276 * 0.25)), Value((top3_24292 - 0.5))}), listed({Value((W9_24276 * 0.25)), Value(top3_24292)}), listed({Value((W9_24276 * 0.75)), Value(top3_24292)}), listed({Value((W9_24276 * 0.75)), Value((top3_24292 - 0.5))}), listed({Value(W9_24276), Value((top3_24292 - 0.5))}), listed({Value(W9_24276), Value(H6_24291)})}) : (less(step4_24293, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_24291)}), listed({Value(0.0), Value((top3_24292 - 0.3))}), listed({Value(W9_24276), Value((top3_24292 - 0.3))}), listed({Value(W9_24276), Value(H6_24291)})}) : listed({listed({Value(0.0), Value(H6_24291)}), listed({Value(0.0), Value((top3_24292 - 0.6))}), listed({Value((W9_24276 / 2.0)), Value((top3_24292 + 0.3))}), listed({Value(W9_24276), Value((top3_24292 - 0.6))}), listed({Value(W9_24276), Value(H6_24291)})}))), ({ const Value t44695[] = {col_24271}; call(mat5_24266, undefined, t44695, uint32_t(1)); })}; invoke(t44693, NM(260), SITE(28525), t44694, uint32_t(2)); }); });
(void)({ const Value t44696 = P15_24264; ({ const Value t44697[] = {Value(0.0), Value(0.0), Value(W9_24276), Value(0.6), ({ const Value t44698[] = {col2_24272}; call(mat5_24266, undefined, t44698, uint32_t(1)); }), Value(false)}; invoke(t44696, NM(107), SITE(28526), t44697, uint32_t(6)); }); });
(void)f2732(0.7, (W9_24276 * 0.42), MISSING, MISSING, P15_24264, K_24263, r_24265, lit7_24270, all6_24274);
(void)f2733((W9_24276 * 0.62), P15_24264, mat5_24266, col_24271);
(void)({ const Value t44699 = P15_24264; ({ const Value t44700[] = {Value((W9_24276 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t44701[] = {K_24263, ({ const Value t44702[] = {Value(11.0)}; call(r_24265, undefined, t44702, uint32_t(1)); })}; call(G.pane2_2080, undefined, t44701, uint32_t(2)); })}; invoke(t44699, NM(107), SITE(28527), t44700, uint32_t(5)); }); });
(void)f2731((H6_24291 + 0.35), 0.8, col_24271, P15_24264, word4_24273, W9_24276, K_24263, lit7_24270);
if (less(({ const Value t44703[] = {Value(8.0)}; call(r_24265, undefined, t44703, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t44704 = P15_24264; ({ const Value t44705[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_24276), Value(3.0)}), listed({Value((W9_24276 + 0.3)), Value(2.55)})}), ({ const Value t44706[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_24266, undefined, t44706, uint32_t(1)); })}; invoke(t44704, NM(260), SITE(28528), t44705, uint32_t(2)); }); });
(void)({ const Value t44707 = P15_24264; ({ const Value t44708[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_24276 * 0.5)), Value(0.0)}), listed({Value((W9_24276 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_24276), Value(0.0)}), listed({Value(W9_24276), Value(2.6)})})}), ({ const Value t44709[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_24266, undefined, t44709, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_24264, NM(250), SITE(28529))))))}; invoke(t44707, NM(261), SITE(28530), t44708, uint32_t(3)); }); });
}
}
if (less(lit7_24270, Value(0.25), 1)) {
(void)({ const Value t44710[] = {K_24263, ({ const Value t44711 = P15_24264; ({ const Value t44712[] = {Value((W9_24276 * 0.35))}; invoke(t44711, NM(108), SITE(28531), t44712, uint32_t(1)); }); }), ({ const Value t44713 = P15_24264; ({ const Value t44714[] = {Value(2.3)}; invoke(t44713, NM(256), SITE(28532), t44714, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24264, NM(250), SITE(28533))))), G.WARM12_2341, Value((0.3 * num(lit7_24270)))}; call(G.glow2_2082, undefined, t44710, uint32_t(6)); });
}
}
} else {
if (less(k_24269, Value(0.8), 0)) {
{
(void)({ const Value t44715[] = {K_24263, P15_24264, mat5_24266, Value(((num(id_24267) * 7.0) + 3.0)), made(SHAPE(461), {Value(W9_24276), Value(2.8), col_24271, ({ const Value t44716[] = {K_24263}; call(G.lampOn2_2370, undefined, t44716, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6606, undefined, t44715, uint32_t(5)); });
if (less(({ const Value t44717[] = {Value(8.0)}; call(r_24265, undefined, t44717, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t44718 = P15_24264; ({ const Value t44719[] = {Value((W9_24276 * 0.2)), Value(3.1), Value((W9_24276 * 0.6)), Value(0.7), ({ const Value t44720[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_24266, undefined, t44720, uint32_t(1)); })}; invoke(t44718, NM(107), SITE(28534), t44719, uint32_t(5)); }); });
(void)({ const Value t44721 = P15_24264; ({ const Value t44722[] = {word4_24273, Value((W9_24276 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_24276 * 0.56) / num(lengthOf(word4_24273, SITE(28535)))) * 1.7))), ({ const Value t44723 = K_24263; ({ const Value t44724[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t44723, NM(248), SITE(28536), t44724, uint32_t(2)); }); })}; invoke(t44721, NM(37), SITE(28537), t44722, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_24294 = 6.2; Value wall5_24295 = ({ const Value t44725[] = {col_24271}; call(mat5_24266, undefined, t44725, uint32_t(1)); });
(void)({ const Value t44726 = P15_24264; ({ const Value t44727[] = {Value(0.0), Value(0.0), Value(W9_24276), Value(H6_24294), wall5_24295}; invoke(t44726, NM(107), SITE(28538), t44727, uint32_t(5)); }); });
(void)({ const Value t44728 = P15_24264; ({ const Value t44729[] = {Value((-0.3)), Value(3.0), Value((W9_24276 + 0.6)), Value(0.3), ({ const Value t44730[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24266, undefined, t44730, uint32_t(1)); })}; invoke(t44728, NM(107), SITE(28539), t44729, uint32_t(5)); }); });
(void)({ const Value t44731 = P15_24264; ({ const Value t44732[] = {Value((-0.2)), Value(H6_24294), Value((W9_24276 + 0.4)), Value(0.4), ({ const Value t44733[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24266, undefined, t44733, uint32_t(1)); })}; invoke(t44731, NM(107), SITE(28540), t44732, uint32_t(5)); }); });
{ double e_24296 = 0.0;
for (; (e_24296 < 3.0); (e_24296 = (e_24296 + 1.0))) {
(void)({ const Value t44735 = P15_24264; ({ const Value t44736[] = {Value((W9_24276 * (0.12 + (0.29 * e_24296)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t44737[] = {K_24263, ({ const Value t44738[] = {Value((12.0 + e_24296))}; call(r_24265, undefined, t44738, uint32_t(1)); })}; call(G.pane2_2080, undefined, t44737, uint32_t(2)); })}; invoke(t44735, NM(107), SITE(28541), t44736, uint32_t(5)); }); });
} }
if (all6_24274) {
{
(void)({ const Value t44739 = P15_24264; ({ const Value t44740[] = {({ Arr* t44741 = array(2); t44741->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_24276 + 0.2)), Value(4.2)})})); spread(t44741, ({ const Value t44742 = global(NM(169), SITE(28542)); ({ const Value t44743[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2735, "", 2, {Value(W9_24276)}, 2))}; invoke(t44742, NM(125), SITE(28543), t44743, uint32_t(2)); }); })); Value{t44741}; }), ({ const Value t44744[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_24266, undefined, t44744, uint32_t(1)); }), Value(1.0)}; invoke(t44739, NM(261), SITE(28544), t44740, uint32_t(3)); }); });
(void)({ const Value t44745 = P15_24264; ({ const Value t44746[] = {listed({listed({listed({Value((W9_24276 * 0.2)), Value((H6_24294 + 0.4))}), listed({Value((W9_24276 * 0.2)), Value((H6_24294 + 1.6))})}), listed({listed({Value((W9_24276 * 0.7)), Value((H6_24294 + 0.4))}), listed({Value((W9_24276 * 0.7)), Value((H6_24294 + 1.3))})})}), get(K_24263, NM(254), SITE(28545)), Value(0.8)}; invoke(t44745, NM(261), SITE(28546), t44746, uint32_t(3)); }); });
}
}
(void)f2732(0.6, (W9_24276 * 0.5), MISSING, MISSING, P15_24264, K_24263, r_24265, lit7_24270, all6_24274);
(void)f2733((W9_24276 * 0.7), P15_24264, mat5_24266, col_24271);
(void)f2731(2.5, 0.5, col_24271, P15_24264, word4_24273, W9_24276, K_24263, lit7_24270);
(void)f2705(K_24263, ({ Obj* t44747 = object(5); copyInto(t44747, P15_24264); t44747->put(NM(108), Value(function(w2736, "X", 1, {P15_24264}, 2))); t44747->put(NM(256), Value(function(w2737, "Y", 1, {P15_24264, Value(H6_24294)}, 2))); t44747->put(NM(107), get(P15_24264, NM(107), SITE(28547))); t44747->put(NM(260), get(P15_24264, NM(260), SITE(28548))); Value{t44747}; }), mat5_24266, (W9_24276 * 0.8), 0.0);
}
}
}
}
return W9_24276;
}
// function 74769
Value w2773(const Call& c) { (void)c;   const Value K_24608 = c.fn->held_()[0]; const double i_24611 = num(c.fn->held_()[1]); const Value o_24612 = c.fn->held_()[2]; const Value S37_24622 = c.fn->held_()[3]; const Value X_24609 = c.fn->held_()[4]; const Value z_24610 = c.fn->held_()[5];  Value x_24638 = c[0]; Value t45423 = c[1]; if (t45423.undef()) t45423 = Value(object()); Value q2_24639 = t45423; Value t45424 = c[2]; if (t45424.undef()) t45424 = Value(0.0); Value e_24640 = t45424; 
Value lk_24641 = ({ Obj* t45425 = object(2); copyInto(t45425, ({ const Value t45426 = K_24608; ({ const Value t45427[] = {Value(double(i32(num(add(Value((i_24611 * 3.0)), e_24640))) & i32(8191.0)))}; invoke(t45426, NM(368), SITE(29010), t45427, uint32_t(1)); }); })); copyInto(t45425, q2_24639); Value{t45425}; });
if (truthy(get(o_24612, NM(151), SITE(29011)))) { (void)({ const Value t45428 = o_24612; ({ const Value t45429[] = {S37_24622, x_24638, lk_24641, e_24640}; invoke(t45428, NM(151), SITE(29012), t45429, uint32_t(4)); }); });
 } else { (void)({ const Value t45430 = K_24608; ({ const Value t45431[] = {add(X_24609, x_24638), Value((num(z_24610) - num(({ const Value t45432 = get(q2_24639, NM(212), SITE(29013)); truthy(t45432) ? t45432 : Value(0.5); })))), lk_24641}; invoke(t45430, NM(151), SITE(29014), t45431, uint32_t(3)); }); });
 }
return undefined;
}
// function 76203
Value w2854(const Call& c) { (void)c;     Value q2_25249 = c[0]; 
return Value((truthy(get(q2_25249, NM(1316), SITE(29779))) ? 1.0 : 0.0));
}
// at15 77794
Value f2877(double e_25443, double id_25406, Value time_25405) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t47125[] = {Value(id_25406), Value(e_25443)}; call(G.hash_228, undefined, t47125, uint32_t(2)); })) - 0.5)))), Value(({ double t47127 = (num(add(Value(2.35), ({ const Value t47126[] = {Value(id_25406), Value(e_25443), Value(2.0)}; call(G.hash_228, undefined, t47126, uint32_t(3)); }))) - 0.3); (t47127 + (0.03 * std::sin(((num(time_25405) * 4.0) + e_25443)))); }))});
}
// block4 78539
Value f2920(Value K_25872, Value P15_25873, Value r_25874, Value mat5_25875, double i_25876, double W9_25877, double X_25878) { Globals& G = *now_; 
const Value t48044 = K_25872; needObject(t48044); Value L3_25879 = get(t48044, NM(186), SITE(30510)); Value c2_25880 = get(t48044, NM(154), SITE(30511)); Value u_25881 = ({ const Value t48045[] = {Value(1.0)}; call(r_25874, undefined, t48045, uint32_t(1)); }); bool big3_25882 = less(get(P15_25873, NM(250), SITE(30512)), Value(4.0), 1);


if (less(u_25881, Value(0.3), 0)) {
{
double fl_25912 = (7.0 + double(i32((num(({ const Value t48046[] = {Value(2.0)}; call(r_25874, undefined, t48046, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_25913 = 3.05; double top3_25914 = (3.8 + (fl_25912 * h4_25913)); double w_25915 = (17.0 + (5.0 * num(({ const Value t48047[] = {Value(3.0)}; call(r_25874, undefined, t48047, uint32_t(1)); })))); double n3_25916 = (4.0 + double(i32((num(({ const Value t48048[] = {Value(4.0)}; call(r_25874, undefined, t48048, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall5_25917 = ({ const Value t48049[] = {({ Value t48051 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t48051, double(i32((num(({ const Value t48050[] = {Value(5.0)}; call(r_25874, undefined, t48050, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25875, undefined, t48049, uint32_t(1)); }); Value rim4_25918 = ({ const Value t48052[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_25875, undefined, t48052, uint32_t(1)); });
(void)({ const Value t48053 = P15_25873; ({ const Value t48054[] = {Value(1.0), Value(0.0), Value(w_25915), Value(top3_25914), wall5_25917}; invoke(t48053, NM(107), SITE(30513), t48054, uint32_t(5)); }); });
(void)f2922(1.0, w_25915, MISSING, i_25876, P15_25873, K_25872, L3_25879, big3_25882, X_25878);
(void)f2921(1.0, 3.8, w_25915, (fl_25912 * h4_25913), n3_25916, fl_25912, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_25876, c2_25880, P15_25873, K_25872, L3_25879);
Value l_25919 = Value(array()); Value ac_25920 = Value(array());
{ double e_25921 = 0.0;
for (; (e_25921 < fl_25912); (e_25921 = (e_25921 + 1.0))) {
{ double k_25922 = 0.0;
for (; (k_25922 < n3_25916); (k_25922 = (k_25922 + 1.0))) {
{
double a2_25923 = (1.0 + ((w_25915 * (k_25922 + 0.08)) / n3_25916)); double y_25924 = (3.8 + (e_25921 * h4_25913));
(void)({ const Value t48057 = l_25919; ({ const Value t48058[] = {listed({listed({Value(a2_25923), Value((y_25924 + 1.0))}), listed({Value((a2_25923 + ((w_25915 / n3_25916) * 0.84))), Value((y_25924 + 1.0))})}), listed({listed({Value(a2_25923), Value((y_25924 + 0.1))}), listed({Value((a2_25923 + ((w_25915 / n3_25916) * 0.84))), Value((y_25924 + 0.1))})})}; invoke(t48057, NM(2), SITE(30514), t48058, uint32_t(2)); }); });
if (less(({ const Value t48059[] = {Value(i_25876), Value(e_25921), Value((k_25922 + 20.0))}; call(G.hash_228, undefined, t48059, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48060 = ac_25920; ({ const Value t48061[] = {listed({Value((a2_25923 + ((w_25915 / n3_25916) * 0.7))), Value((y_25924 + 0.12))})}; invoke(t48060, NM(2), SITE(30515), t48061, uint32_t(1)); }); });
}
if ((big3_25882 && less(({ const Value t48062[] = {Value(i_25876), Value(e_25921), Value((k_25922 + 40.0))}; call(G.hash_228, undefined, t48062, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t48063 = P15_25873; ({ const Value t48064[] = {Value((a2_25923 + 0.3)), Value((y_25924 + 0.3)), Value(1.2), Value(0.8), ({ const Value t48065[] = {({ Value t48067 = G.FRUIT3_2486; element(t48067, Jmod(({ double t48066 = e_25921; (t48066 + k_25922); }), 5.0)); })}; call(mat5_25875, undefined, t48065, uint32_t(1)); }), Value(false)}; invoke(t48063, NM(107), SITE(30516), t48064, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t48068 = P15_25873; ({ const Value t48069[] = {l_25919, rim4_25918, Value(1.0)}; invoke(t48068, NM(261), SITE(30517), t48069, uint32_t(3)); }); });
(void)({ const Value t48070 = c2_25880; invoke(t48070, NM(174), SITE(30518), nullptr, uint32_t(0)); });
for (Walk t48071(ac_25920); t48071.next();) { const Value t48072 = listOf(t48071.now()); Value a2_25925 = element(t48072, 0.0); Value y_25926 = element(t48072, 1.0);
(void)({ const Value t48073 = c2_25880; ({ const Value t48074[] = {({ const Value t48075 = P15_25873; ({ const Value t48076[] = {a2_25925}; invoke(t48075, NM(108), SITE(30519), t48076, uint32_t(1)); }); }), ({ const Value t48077 = P15_25873; ({ const Value t48078[] = {add(y_25926, Value(0.6))}; invoke(t48077, NM(256), SITE(30520), t48078, uint32_t(1)); }); }), Value((0.85 * num(get(P15_25873, NM(250), SITE(30521))))), Value((0.6 * num(get(P15_25873, NM(250), SITE(30522)))))}; invoke(t48073, NM(229), SITE(30523), t48074, uint32_t(4)); }); });
}
(void)({ const Value t48080 = ({ const Value t48079[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_25875, undefined, t48079, uint32_t(1)); }); set(c2_25880, NM(25), t48080, SITE(30524)); t48080; });
(void)({ const Value t48081 = c2_25880; invoke(t48081, NM(176), SITE(30525), nullptr, uint32_t(0)); });
(void)({ const Value t48082 = P15_25873; ({ const Value t48083[] = {Value(2.4), Value(top3_25914), Value(3.0), Value(2.2), ({ const Value t48084[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_25875, undefined, t48084, uint32_t(1)); })}; invoke(t48082, NM(107), SITE(30526), t48083, uint32_t(5)); }); });
(void)({ const Value t48085 = P15_25873; ({ const Value t48086[] = {Value((w_25915 - 3.4)), Value(top3_25914), Value(2.4), Value(1.4), wall5_25917}; invoke(t48085, NM(107), SITE(30527), t48086, uint32_t(5)); }); });
if (less(({ const Value t48087[] = {Value(6.0)}; call(r_25874, undefined, t48087, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t48088 = P15_25873; ({ const Value t48089[] = {listed({listed({listed({Value((w_25915 - 2.0)), Value((top3_25914 + 1.4))}), listed({Value((w_25915 - 2.0)), Value((top3_25914 + 6.0))})})}), ({ const Value t48090[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25875, undefined, t48090, uint32_t(1)); }), Value(1.2)}; invoke(t48088, NM(261), SITE(30528), t48089, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_25881, Value(0.52), 0)) {
{
double fl_25927 = (15.0 + double(i32((num(({ const Value t48091[] = {Value(2.0)}; call(r_25874, undefined, t48091, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_25928 = (7.0 + (fl_25927 * 3.6)); double w_25929 = (16.0 + (4.0 * num(({ const Value t48092[] = {Value(3.0)}; call(r_25874, undefined, t48092, uint32_t(1)); })))); double a2_25930 = (2.0 + (2.0 * num(({ const Value t48093[] = {Value(4.0)}; call(r_25874, undefined, t48093, uint32_t(1)); })))); Value glass3_25931 = ({ const Value t48094[] = {({ Value t48096 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t48096, double(i32((num(({ const Value t48095[] = {Value(5.0)}; call(r_25874, undefined, t48095, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25875, undefined, t48094, uint32_t(1)); }); Value q2_25932 = ({ Value t48099 = G.NEON3_2424; element(t48099, ({ Value t48098 = G.COLS3_2425; element(t48098, double(i32((num(({ const Value t48097[] = {Value(7.0)}; call(r_25874, undefined, t48097, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t48100 = P15_25873; ({ const Value t48101[] = {Value((a2_25930 - 1.6)), Value(0.0), Value((w_25929 + 3.2)), Value(7.0), ({ const Value t48102[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_25875, undefined, t48102, uint32_t(1)); })}; invoke(t48100, NM(107), SITE(30529), t48101, uint32_t(5)); }); });
(void)f2922((a2_25930 - 1.4), (w_25929 + 2.8), 4.4, i_25876, P15_25873, K_25872, L3_25879, big3_25882, X_25878);
(void)({ const Value t48103 = P15_25873; ({ const Value t48104[] = {Value(a2_25930), Value(7.0), Value(w_25929), Value((top3_25928 - 7.0)), glass3_25931}; invoke(t48103, NM(107), SITE(30530), t48104, uint32_t(5)); }); });
(void)f2921(a2_25930, 7.0, w_25929, (top3_25928 - 7.0), 6.0, fl_25927, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_25876, c2_25880, P15_25873, K_25872, L3_25879);
(void)({ const Value t48105 = P15_25873; ({ const Value t48106[] = {({ const Value t48107 = global(NM(169), SITE(30531)); ({ const Value t48108[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2923, "", 2, {Value(a2_25930), Value(w_25929), Value(top3_25928)}, 2))}; invoke(t48107, NM(125), SITE(30532), t48108, uint32_t(2)); }); }), ({ const Value t48109 = K_25872; ({ const Value t48110[] = {get(K_25872, NM(48), SITE(30533)), Value(0.28)}; invoke(t48109, NM(248), SITE(30534), t48110, uint32_t(2)); }); }), Value(0.7)}; invoke(t48105, NM(261), SITE(30535), t48106, uint32_t(3)); }); });
if (less(({ const Value t48111[] = {Value(6.0)}; call(r_25874, undefined, t48111, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48112 = P15_25873; ({ const Value t48113[] = {listed({listed({Value(a2_25930), Value(top3_25928)}), listed({Value(a2_25930), Value((top3_25928 + 7.0))}), listed({Value((a2_25930 + (w_25929 * 0.6))), Value(top3_25928)})}), glass3_25931}; invoke(t48112, NM(260), SITE(30536), t48113, uint32_t(2)); }); });
} else {
(void)({ const Value t48114 = P15_25873; ({ const Value t48115[] = {Value((a2_25930 + (w_25929 * 0.2))), Value(top3_25928), Value((w_25929 * 0.6)), Value(5.0), glass3_25931}; invoke(t48114, NM(107), SITE(30537), t48115, uint32_t(5)); }); });
}
(void)({ const Value t48116[] = {K_25872, P15_25873, listed({listed({listed({Value(a2_25930), Value(7.0)}), listed({Value(a2_25930), Value(top3_25928)}), listed({Value((a2_25930 + w_25929)), Value(top3_25928)}), listed({Value((a2_25930 + w_25929)), Value(7.0)})})}), q2_25932, Value(1.4)}; call(G.tube4_2431, undefined, t48116, uint32_t(5)); });
if (less(get(L3_25879, NM(218), SITE(30538)), Value(0.01), 1)) {
{
(void)({ const Value t48119 = ({ const Value t48117 = K_25872; ({ const Value t48118[] = {G.RED12_2503, get(L3_25879, NM(218), SITE(30539))}; invoke(t48117, NM(248), SITE(30540), t48118, uint32_t(2)); }); }); set(c2_25880, NM(25), t48119, SITE(30541)); t48119; });
(void)({ const Value t48120 = c2_25880; ({ const Value t48121[] = {Value((num(({ const Value t48122 = P15_25873; ({ const Value t48123[] = {Value((a2_25930 + (w_25929 / 2.0)))}; invoke(t48122, NM(108), SITE(30542), t48123, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t48124 = P15_25873; ({ const Value t48125[] = {Value((top3_25928 + 7.4))}; invoke(t48124, NM(256), SITE(30543), t48125, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t48120, NM(44), SITE(30544), t48121, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_25881, Value(0.66), 0)) {
{
double top3_25935 = 21.0; Value wall5_25936 = ({ const Value t48126[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_25875, undefined, t48126, uint32_t(1)); });
(void)({ const Value t48127 = P15_25873; ({ const Value t48128[] = {Value(0.0), Value(0.0), Value((W9_25877 - 2.0)), Value(top3_25935), wall5_25936}; invoke(t48127, NM(107), SITE(30545), t48128, uint32_t(5)); }); });
(void)f2921(12.0, 5.4, (W9_25877 - 15.0), (top3_25935 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_25876, c2_25880, P15_25873, K_25872, L3_25879);
(void)({ const Value t48129 = P15_25873; ({ const Value t48130[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t48131[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_25875, undefined, t48131, uint32_t(1)); })}; invoke(t48129, NM(107), SITE(30546), t48130, uint32_t(5)); }); });
(void)({ const Value t48132[] = {K_25872, P15_25873, Value(function(w2924, "", 2, {Value(i_25876)}, 2))}; call(G.alive_1869, undefined, t48132, uint32_t(3)); });
(void)f2922(0.0, (W9_25877 - 2.0), 4.6, i_25876, P15_25873, K_25872, L3_25879, big3_25882, X_25878);
(void)({ const Value t48133 = P15_25873; ({ const Value t48134[] = {Value((-0.2)), Value(top3_25935), Value((W9_25877 - 1.6)), Value(0.7), ({ const Value t48135[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_25875, undefined, t48135, uint32_t(1)); })}; invoke(t48133, NM(107), SITE(30547), t48134, uint32_t(5)); }); });
for (Walk t48136(listed({Value(2.0), Value(9.0), Value(16.0)})); t48136.next();) { Value a2_25950 = t48136.now();
(void)({ const Value t48137[] = {K_25872, P15_25873, a2_25950, Value(7.5), Value((2.0 + double(i32(num(a2_25950)) & i32(3.0)))), ({ const Value t48138[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_25875, undefined, t48138, uint32_t(1)); })}; call(G.plant4_2478, undefined, t48137, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_25881, Value(0.94), 0)) {
{
{ Box* e_25951 = box(Value(0.0));
for (bool t48139 = false;; t48139 = true) { if (t48139) { e_25951 = box(e_25951->v); (e_25951->v = Value((num(e_25951->v) + 1.0)));
 } if (!less(e_25951->v, Value(4.0), 0)) break;
{
double G17_25952 = 5.2; Value rr2_25953 = Value(function(w2925, "rr2", 1, {K_25872, Value(i_25876), Value(reinterpret_cast<uint64_t>(e_25951), 0)}, 2));
if (less(f2925(Value(0.0), K_25872, i_25876, e_25951), Value(0.95), 1)) {
continue;
}
(void)({ Value t48145 = ({ const Value t48140[] = {K_25872, ({ const Value t48141 = P15_25873; ({ const Value t48142[] = {Value(((num(e_25951->v) * G17_25952) + 0.4))}; invoke(t48141, NM(108), SITE(30548), t48142, uint32_t(1)); }); }), ({ const Value t48143 = P15_25873; ({ const Value t48144[] = {Value(0.0)}; invoke(t48143, NM(256), SITE(30549), t48144, uint32_t(1)); }); }), get(P15_25873, NM(250), SITE(30550)), get(P15_25873, NM(254), SITE(30551))}; call(G.pen5_2429, undefined, t48140, uint32_t(5)); }); Value t48146 = add(Value((i_25876 * 5.0)), e_25951->v); f2881(K_25872, t48145, rr2_25953, mat5_25875, t48146, G17_25952, Value(((X_25878 + (num(e_25951->v) * G17_25952)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t48147[] = {Value(8.0)}; call(r_25874, undefined, t48147, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48148 = P15_25873; ({ const Value t48149[] = {Value(2.0), Value(0.0), Value((W9_25877 - 5.0)), Value(1.1), ({ const Value t48150[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_25875, undefined, t48150, uint32_t(1)); })}; invoke(t48148, NM(107), SITE(30552), t48149, uint32_t(5)); }); });
(void)({ const Value t48151[] = {K_25872, P15_25873, Value(3.0), Value(12.0), Value(3.0), ({ const Value t48152[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_25875, undefined, t48152, uint32_t(1)); })}; call(G.plant4_2478, undefined, t48151, uint32_t(6)); });
(void)({ const Value t48153 = P15_25873; ({ const Value t48154[] = {({ const Value t48155[] = {Value(double(i32(i_25876) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2443, undefined, t48155, uint32_t(7)); }), ({ const Value t48156[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_25875, undefined, t48156, uint32_t(1)); })}; invoke(t48153, NM(260), SITE(30553), t48154, uint32_t(2)); }); });
(void)({ const Value t48157 = P15_25873; ({ const Value t48158[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t48159[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_25875, undefined, t48159, uint32_t(1)); })}; invoke(t48157, NM(260), SITE(30554), t48158, uint32_t(2)); }); });
(void)({ const Value t48160 = P15_25873; ({ const Value t48161[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t48162[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_25875, undefined, t48162, uint32_t(1)); })}; invoke(t48160, NM(107), SITE(30555), t48161, uint32_t(5)); }); });
(void)({ const Value t48163 = P15_25873; ({ const Value t48164[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t48165[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_25875, undefined, t48165, uint32_t(1)); })}; invoke(t48163, NM(501), SITE(30556), t48164, uint32_t(2)); }); });
(void)({ const Value t48166[] = {K_25872, P15_25873, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2424, NM(1126), SITE(30557)), Value(1.0), Value(1.6)}; call(G.lampRow_2484, undefined, t48166, uint32_t(6)); });
}
} else {
{
double fl_25955 = (8.0 + double(i32((num(({ const Value t48167[] = {Value(9.0)}; call(r_25874, undefined, t48167, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t48168 = P15_25873; ({ const Value t48169[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_25955 * 3.3)), ({ const Value t48170[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_25875, undefined, t48170, uint32_t(1)); })}; invoke(t48168, NM(107), SITE(30558), t48169, uint32_t(5)); }); });
(void)({ const Value t48171 = P15_25873; ({ const Value t48172[] = {({ const Value t48175 = ({ const Value t48173 = global(NM(169), SITE(30559)); ({ const Value t48174[] = {made(SHAPE(12), {Value(fl_25955)}), Value(function(w2926, "", 2, {}, 2))}; invoke(t48173, NM(125), SITE(30560), t48174, uint32_t(2)); }); }); ({ const Value t48176[] = {({ const Value t48177 = global(NM(169), SITE(30561)); ({ const Value t48178[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2927, "", 2, {Value(fl_25955)}, 2))}; invoke(t48177, NM(125), SITE(30562), t48178, uint32_t(2)); }); })}; invoke(t48175, NM(402), SITE(30563), t48176, uint32_t(1)); }); }), ({ const Value t48179[] = {K_25872, Value(0.28)}; call(G.shade5_2505, undefined, t48179, uint32_t(2)); }), Value(0.7)}; invoke(t48171, NM(261), SITE(30564), t48172, uint32_t(3)); }); });
(void)({ const Value t48180 = P15_25873; ({ const Value t48181[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_25955 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_25955 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_25955 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_25955 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_25955 * 3.3) + 11.0))})})}), ({ const Value t48182[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_25875, undefined, t48182, uint32_t(1)); }), Value(1.6)}; invoke(t48180, NM(261), SITE(30565), t48181, uint32_t(3)); }); });
if (less(get(L3_25879, NM(218), SITE(30566)), Value(0.01), 1)) {
(void)({ const Value t48183[] = {K_25872, P15_25873, listed({listed({Value(22.0), Value(((fl_25955 * 3.3) + 14.0))})}), G.RED12_2503, Value(1.0), Value(1.0)}; call(G.lampRow_2484, undefined, t48183, uint32_t(6)); });
}
}
}
return undefined;
}
// tower4 88621
Value f3091(Value K_27504, Value P15_27505, double i_27506, double w_27507, double fl_27508) { Globals& G = *now_; 
const Value t51525 = K_27504; needObject(t51525); Value c2_27509 = get(t51525, NM(154), SITE(32379)); Value L3_27510 = get(t51525, NM(186), SITE(32380)); Value mat5_27512 = ({ const Value t51526[] = {K_27504}; call(G.near6_2426, undefined, t51526, uint32_t(1)); }); double F6_27513 = 3.25; double form2_27514 = double(i32((num(f3092(1.0, i_27506)) * 4.0)) | i32(0.0)); double y02_27515 = 8.0; double H6_27516 = (y02_27515 + (fl_27508 * F6_27513)); Value wall5_27517 = ({ const Value t51527[] = {((form2_27514 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t51528 = G.PASTEL_2666; element(t51528, double(i32((num(f3092(2.0, i_27506)) * 8.0)) | i32(0.0))); }))}; call(mat5_27512, undefined, t51527, uint32_t(1)); }); Value pale2_27518 = ({ const Value t51529[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27512, undefined, t51529, uint32_t(1)); }); Value glassy_27519 = ({ const Value t51530 = K_27504; ({ const Value t51531[] = {({ const Value t51532 = K_27504; ({ const Value t51533[] = {({ const Value t51534 = K_27504; ({ const Value t51535[] = {({ const Value t51536 = L3_27510; ({ const Value t51537[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t51536, NM(282), SITE(32381), t51537, uint32_t(1)); }); }), get(L3_27510, NM(289), SITE(32382)), Value(0.28)}; invoke(t51534, NM(249), SITE(32383), t51535, uint32_t(3)); }); }), get(L3_27510, NM(78), SITE(32384)), Value(0.1)}; invoke(t51532, NM(249), SITE(32385), t51533, uint32_t(3)); }); })}; invoke(t51530, NM(248), SITE(32386), t51531, uint32_t(1)); }); }); Value col_27520 = ({ Value t51539 = G.NEON3_2424; element(t51539, ({ Value t51538 = listed({TX(2107), TX(2109), TX(2108), TX(2110)}); element(t51538, double(i32((num(f3092(3.0, i_27506)) * 4.0)) | i32(0.0))); })); }); bool big3_27521 = less(get(P15_27505, NM(250), SITE(32387)), Value(2.4), 1);
(void)({ const Value t51540 = P15_27505; ({ const Value t51541[] = {Value((-1.6)), Value((-1.5)), Value((w_27507 + 3.2)), Value((y02_27515 + 1.5)), ({ const Value t51542[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_27512, undefined, t51542, uint32_t(1)); })}; invoke(t51540, NM(107), SITE(32388), t51541, uint32_t(5)); }); });
(void)({ const Value t51543 = P15_27505; ({ const Value t51544[] = {Value(0.6), Value(0.4), Value((w_27507 - 1.2)), Value(4.0), ({ const Value t51545 = K_27504; ({ const Value t51546[] = {({ const Value t51547 = K_27504; ({ const Value t51548[] = {({ const Value t51549 = L3_27510; ({ const Value t51550[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t51549, NM(282), SITE(32389), t51550, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t51551 = L3_27510; ({ const Value t51552[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51551, NM(126), SITE(32390), t51552, uint32_t(4)); }); }))))}; invoke(t51547, NM(249), SITE(32391), t51548, uint32_t(3)); }); })}; invoke(t51545, NM(248), SITE(32392), t51546, uint32_t(1)); }); })}; invoke(t51543, NM(107), SITE(32393), t51544, uint32_t(5)); }); });
(void)f271(K_27504, P15_27505, Value(0.6), 0.4, (w_27507 - 1.2), 4.0, Value(i_27506), ({ const Value t51553 = L3_27510; ({ const Value t51554[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51553, NM(126), SITE(32394), t51554, uint32_t(4)); }); }));
(void)({ const Value t51555 = P15_27505; ({ const Value t51556[] = {Value((-2.0)), Value((y02_27515 - 0.7)), Value((w_27507 + 4.0)), Value(0.9), pale2_27518}; invoke(t51555, NM(107), SITE(32395), t51556, uint32_t(5)); }); });
for (Walk t51557(listed({Value(0.06), Value(0.5), Value(0.94)})); t51557.next();) { Value e_27523 = t51557.now();
(void)({ Value t51564 = ({ const Value t51558[] = {K_27504, ({ const Value t51559 = P15_27505; ({ const Value t51560[] = {Value(0.0)}; invoke(t51559, NM(108), SITE(32396), t51560, uint32_t(1)); }); }), ({ const Value t51561 = P15_27505; ({ const Value t51562[] = {Value(y02_27515)}; invoke(t51561, NM(256), SITE(32397), t51562, uint32_t(1)); }); }), get(P15_27505, NM(250), SITE(32398)), get(P15_27505, NM(254), SITE(32399))}; call(G.pen5_2429, undefined, t51558, uint32_t(5)); }); double t51565 = (w_27507 * num(e_27523)); double t51566 = double(i32((i_27506 + (num(e_27523) * 9.0))) | i32(0.0)); f3015(K_27504, t51564, Value(t51565), Value(5.4), Value(t51566), ({ const Value t51563[] = {G.LEAF3_2789}; call(mat5_27512, undefined, t51563, uint32_t(1)); }), undefined); });
}
(void)({ const Value t51567 = P15_27505; ({ const Value t51568[] = {Value(0.0), Value(y02_27515), Value(w_27507), Value((H6_27516 - y02_27515)), wall5_27517}; invoke(t51567, NM(107), SITE(32400), t51568, uint32_t(5)); }); });
(void)({ const Value t51569 = P15_27505; ({ const Value t51570[] = {Value((w_27507 * 0.04)), Value(y02_27515), Value((w_27507 * 0.92)), Value((H6_27516 - y02_27515)), glassy_27519, Value(false)}; invoke(t51569, NM(107), SITE(32401), t51570, uint32_t(6)); }); });
if (less(get(L3_27510, NM(218), SITE(32402)), Value(0.01), 1)) {
{ double g_27524 = 0.0;
for (; (g_27524 < 7.0); (g_27524 = (g_27524 + 1.0))) {
{
Value on13_27525 = ({ const Value t51572 = L3_27510; ({ const Value t51573[] = {({ const Value t51574[] = {Value(i_27506), Value(g_27524), Value(5.0)}; call(G.hash_228, undefined, t51574, uint32_t(3)); }), ({ const Value t51575[] = {Value(i_27506), Value(g_27524), Value(6.0)}; call(G.hash_228, undefined, t51575, uint32_t(3)); })}; invoke(t51572, NM(284), SITE(32403), t51573, uint32_t(2)); }); });
if (less(on13_27525, Value(0.03), 0)) {
continue;
}
(void)({ const Value t51576 = c2_27509; invoke(t51576, NM(174), SITE(32404), nullptr, uint32_t(0)); });
double n3_27526 = 6.0;
{ double f3_27527 = 0.0;
for (; (f3_27527 < fl_27508); (f3_27527 = (f3_27527 + 1.0))) {
{ double e_27528 = 0.0;
for (; (e_27528 < n3_27526); (e_27528 = (e_27528 + 1.0))) {
if (({ double t51580 = double(i32((num(({ const Value t51579[] = {Value(i_27506), Value(f3_27527), Value(e_27528)}; call(G.hash_228, undefined, t51579, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t51580 == g_27524); })) {
(void)({ const Value t51581 = c2_27509; ({ const Value t51582[] = {({ const Value t51583 = P15_27505; ({ const Value t51584[] = {Value((w_27507 * (0.06 + ((e_27528 * 0.9) / n3_27526))))}; invoke(t51583, NM(108), SITE(32405), t51584, uint32_t(1)); }); }), ({ const Value t51585 = P15_27505; ({ const Value t51586[] = {Value(((y02_27515 + (f3_27527 * F6_27513)) + 2.7))}; invoke(t51585, NM(256), SITE(32406), t51586, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_27507 * 0.11) * num(get(P15_27505, NM(250), SITE(32407)))))), Value(Jmax(1.1, (2.0 * num(get(P15_27505, NM(250), SITE(32408))))))}; invoke(t51581, NM(229), SITE(32409), t51582, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t51589 = ({ const Value t51587 = K_27504; ({ const Value t51588[] = {((g_27524 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_2788), Value((0.84 * num(on13_27525)))}; invoke(t51587, NM(248), SITE(32410), t51588, uint32_t(2)); }); }); set(c2_27509, NM(25), t51589, SITE(32411)); t51589; });
(void)({ const Value t51590 = c2_27509; invoke(t51590, NM(176), SITE(32412), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t51591 = c2_27509; invoke(t51591, NM(174), SITE(32413), nullptr, uint32_t(0)); });
{ double f3_27529 = 0.0;
for (; (f3_27529 <= fl_27508); (f3_27529 = (f3_27529 + 1.0))) {
{
Value y_27530 = ({ const Value t51593 = P15_27505; ({ const Value t51594[] = {Value((y02_27515 + (f3_27529 * F6_27513)))}; invoke(t51593, NM(256), SITE(32414), t51594, uint32_t(1)); }); }); double q2_27531 = ({ double t51595 = (f3_27529 * 0.42); (t51595 + (num(f3092(4.0, i_27506)) * 6.0)); }); double a2_27532 = ((form2_27514 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_27531))))) : ((form2_27514 == 1.0) ? (-0.3) : ((form2_27514 == 2.0) ? (truthy(Jmod(double(i32(f3_27529) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_27533 = ((form2_27514 == 0.0) ? ((w_27507 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_27531 + 2.4)))))) : ((form2_27514 == 1.0) ? (w_27507 + 0.3) : ((form2_27514 == 2.0) ? (truthy(Jmod(double(i32(f3_27529) >> (u32(2.0) & 31)), 2.0)) ? (w_27507 + 0.2) : (w_27507 + 1.6)) : (w_27507 + 1.2))));
(void)({ const Value t51596 = c2_27509; ({ const Value t51597[] = {({ const Value t51598 = P15_27505; ({ const Value t51599[] = {Value(a2_27532)}; invoke(t51598, NM(108), SITE(32415), t51599, uint32_t(1)); }); }), y_27530}; invoke(t51596, NM(181), SITE(32416), t51597, uint32_t(2)); }); });
(void)({ const Value t51600 = c2_27509; ({ const Value t51601[] = {({ const Value t51602 = P15_27505; ({ const Value t51603[] = {Value(b_27533)}; invoke(t51602, NM(108), SITE(32417), t51603, uint32_t(1)); }); }), y_27530}; invoke(t51600, NM(180), SITE(32418), t51601, uint32_t(2)); }); });
}
} }
(void)({ const Value t51604 = pale2_27518; set(c2_27509, NM(173), t51604, SITE(32419)); t51604; });
(void)({ const double t51605 = Jmax(1.1, (0.5 * num(get(P15_27505, NM(250), SITE(32420))))); set(c2_27509, NM(177), Value(t51605), SITE(32421)); t51605; });
(void)({ const Value t51606 = c2_27509; invoke(t51606, NM(178), SITE(32422), nullptr, uint32_t(0)); });
if (big3_27521) {
{
(void)({ const double t51607 = 0.7; set(c2_27509, NM(177), Value(t51607), SITE(32423)); t51607; });
(void)({ const Value t51610 = ({ const Value t51608 = K_27504; ({ const Value t51609[] = {get(K_27504, NM(48), SITE(32424)), Value(0.3)}; invoke(t51608, NM(248), SITE(32425), t51609, uint32_t(2)); }); }); set(c2_27509, NM(173), t51610, SITE(32426)); t51610; });
(void)({ const Value t51611 = c2_27509; invoke(t51611, NM(174), SITE(32427), nullptr, uint32_t(0)); });
{ double f3_27534 = 0.0;
for (; (f3_27534 < fl_27508); (f3_27534 = (f3_27534 + 1.0))) {
{
Value y_27535 = ({ const Value t51613 = P15_27505; ({ const Value t51614[] = {Value(((y02_27515 + (f3_27534 * F6_27513)) + 1.15))}; invoke(t51613, NM(256), SITE(32428), t51614, uint32_t(1)); }); });
(void)({ const Value t51615 = c2_27509; ({ const Value t51616[] = {({ const Value t51617 = P15_27505; ({ const Value t51618[] = {Value((-0.2))}; invoke(t51617, NM(108), SITE(32429), t51618, uint32_t(1)); }); }), y_27535}; invoke(t51615, NM(181), SITE(32430), t51616, uint32_t(2)); }); });
(void)({ const Value t51619 = c2_27509; ({ const Value t51620[] = {({ const Value t51621 = P15_27505; ({ const Value t51622[] = {Value((w_27507 * 0.3))}; invoke(t51621, NM(108), SITE(32431), t51622, uint32_t(1)); }); }), y_27535}; invoke(t51619, NM(180), SITE(32432), t51620, uint32_t(2)); }); });
(void)({ const Value t51623 = c2_27509; ({ const Value t51624[] = {({ const Value t51625 = P15_27505; ({ const Value t51626[] = {Value((w_27507 * 0.68))}; invoke(t51625, NM(108), SITE(32433), t51626, uint32_t(1)); }); }), y_27535}; invoke(t51623, NM(181), SITE(32434), t51624, uint32_t(2)); }); });
(void)({ const Value t51627 = c2_27509; ({ const Value t51628[] = {({ const Value t51629 = P15_27505; ({ const Value t51630[] = {Value((w_27507 + 0.2))}; invoke(t51629, NM(108), SITE(32435), t51630, uint32_t(1)); }); }), y_27535}; invoke(t51627, NM(180), SITE(32436), t51628, uint32_t(2)); }); });
}
} }
(void)({ const Value t51631 = c2_27509; invoke(t51631, NM(178), SITE(32437), nullptr, uint32_t(0)); });
}
}
if (!(form2_27514 == 1.0)) {
(void)({ const Value t51632 = P15_27505; ({ const Value t51633[] = {Value((w_27507 * 0.44)), Value(y02_27515), Value((w_27507 * 0.1)), Value(((H6_27516 - y02_27515) + 2.0)), wall5_27517}; invoke(t51632, NM(107), SITE(32438), t51633, uint32_t(5)); }); });
}
if ((form2_27514 == 1.0)) {
{
(void)({ const Value t51634 = P15_27505; ({ const Value t51635[] = {listed({listed({Value(0.0), Value(H6_27516)}), listed({Value((w_27507 * 0.2)), Value((H6_27516 + 3.4))}), listed({Value(w_27507), Value((H6_27516 + 6.4))}), listed({Value(w_27507), Value(H6_27516)})}), wall5_27517}; invoke(t51634, NM(260), SITE(32439), t51635, uint32_t(2)); }); });
(void)({ const Value t51636 = P15_27505; ({ const Value t51637[] = {listed({listed({Value((w_27507 * 0.08)), Value((H6_27516 + 0.5))}), listed({Value((w_27507 * 0.22)), Value((H6_27516 + 2.8))}), listed({Value((w_27507 * 0.94)), Value((H6_27516 + 5.4))}), listed({Value((w_27507 * 0.94)), Value((H6_27516 + 0.5))})}), glassy_27519}; invoke(t51636, NM(260), SITE(32440), t51637, uint32_t(2)); }); });
}
} else {
if ((form2_27514 == 3.0)) {
{ double e_27536 = 0.0;
for (; (e_27536 < 3.0); (e_27536 = (e_27536 + 1.0))) {
(void)({ const Value t51639 = P15_27505; ({ const Value t51640[] = {Value((w_27507 * (0.12 + (0.1 * e_27536)))), Value((H6_27516 + (e_27536 * 3.0))), Value((w_27507 * (0.76 - (0.2 * e_27536)))), Value(3.0), (truthy(double(i32(e_27536) & i32(1.0))) ? pale2_27518 : wall5_27517)}; invoke(t51639, NM(107), SITE(32441), t51640, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51641 = P15_27505; ({ const Value t51642[] = {Value((w_27507 * 0.2)), Value(H6_27516), Value((w_27507 * 0.6)), Value(4.4), pale2_27518}; invoke(t51641, NM(107), SITE(32442), t51642, uint32_t(5)); }); });
}
}
if (less(get(L3_27510, NM(218), SITE(32443)), Value(0.01), 1)) {
{
(void)({ const Value t51643[] = {K_27504, P15_27505, ((form2_27514 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_27516 + 0.3))}), listed({Value((w_27507 * 0.2)), Value((H6_27516 + 3.7))}), listed({Value(w_27507), Value((H6_27516 + 6.7))})})}) : listed({listed({listed({Value((w_27507 * 0.1)), Value((H6_27516 + 0.4))}), listed({Value((w_27507 * 0.9)), Value((H6_27516 + 0.4))})}), listed({listed({Value((w_27507 * 0.44)), Value(y02_27515)}), listed({Value((w_27507 * 0.44)), Value(H6_27516)})})})), col_27520, Value(1.3), ({ const Value t51644 = L3_27510; ({ const Value t51645[] = {f3092(7.0, i_27506), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51644, NM(126), SITE(32444), t51645, uint32_t(4)); }); })}; call(G.tube4_2431, undefined, t51643, uint32_t(6)); });
(void)({ const Value t51646 = P15_27505; ({ const Value t51647[] = {Value((w_27507 * 0.5)), Value((H6_27516 + ((form2_27514 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t51648 = K_27504; ({ const Value t51649[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_27510, NM(218), SITE(32445))}; invoke(t51648, NM(248), SITE(32446), t51649, uint32_t(2)); }); }), Value(false)}; invoke(t51646, NM(246), SITE(32447), t51647, uint32_t(5)); }); });
}
}
return undefined;
}
// function 92310
Value w3238(const Call& c) { (void)c;   const Value K_28424 = c.fn->held_()[0]; const Value Q5_28425 = c.fn->held_()[1]; const Value U2_28426 = c.fn->held_()[2]; const double X_28434 = num(c.fn->held_()[3]); const Value r_28433 = c.fn->held_()[4];   
return f3247(K_28424, Q5_28425, U2_28426, Value(X_28434), ({ const Value t53764[] = {Value(3.0)}; call(r_28433, undefined, t53764, uint32_t(1)); }));
}
// before 93248
Value w3339(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_29111 = c.fn->held_()[0]; const double v_29108 = num(c.fn->held_()[1]);  Value q2_29112 = c[0]; 
return ({ Obj* t55400 = object(13); copyInto(t55400, q2_29112); t55400->put(NM(454), ({ 0.0; undefined; })); t55400->put(NM(1647), get(q2_29112, NM(339), SITE(34862))); t55400->put(NM(339), ({ const Value t55401[] = {({ const Value t55402[] = {Value((-12.0)), Value(Jmax(num(get(q2_29112, NM(339), SITE(34863))), 34.0)), ({ const Value t55403[] = {get(q2_29112, NM(339), SITE(34864)), Value((-1.5)), Value(1.1)}; call(G.ease_227, undefined, t55403, uint32_t(3)); })}; call(G.mix3_225, undefined, t55402, uint32_t(3)); }), sun_29111, Value(v_29108)}; call(G.mix3_225, undefined, t55401, uint32_t(3)); })); t55400->put(NM(201), Value((0.9 * v_29108))); t55400->put(NM(382), Value(0.1)); t55400->put(NM(128), Value(0.0)); t55400->put(NM(508), Value(0.0)); t55400->put(NM(1175), Value(0.0)); t55400->put(NM(204), Value(0.0)); t55400->put(NM(444), Value(0.0)); t55400->put(NM(340), ({ const Value t55404[] = {Value(Jmax(num(({ const Value t55405 = get(q2_29112, NM(340), SITE(34865)); truthy(t55405) ? t55405 : Value(0.0); })), 0.85)), Value(0.7), Value(v_29108)}; call(G.mix3_225, undefined, t55404, uint32_t(3)); })); t55400->put(NM(199), get(q2_29112, NM(199), SITE(34866))); Value{t55400}; });
}
// paint 94360
Value w3403(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29708 = c.fn->held_()[0]; const double sd_29710 = num(c.fn->held_()[1]); const Value q2_29700 = c.fn->held_()[2]; Box* i_29702 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B13_29711 = c[0]; 
(void)({ const Value t56673 = G.PANEL_3021; const Value t56674 = element(t56673, k_29708); ({ const Value t56675[] = {B13_29711, Value(12.0), Value(G.H3_3002), Value(sd_29710)}; call(t56674, t56673, t56675, uint32_t(4)); }); });
if ((equal(k_29708, TX(2229)) || equal(k_29708, TX(2228)))) {
(void)({ const Value t56676[] = {B13_29711, Value(function(w3404, "", 1, {q2_29700, Value(reinterpret_cast<uint64_t>(i_29702), 0), k_29708}, 2))}; call(G.onto3_3031, undefined, t56676, uint32_t(2)); });
}
return undefined;
}
// function 94830
Value w3413(const Call& c) { (void)c;   const Value K_29734 = c.fn->held_()[0]; const Value L3_29739 = c.fn->held_()[1];  Value cc_29747 = c[0]; 
(void)({ const Value t56744 = ({ const Value t56742 = K_29734; ({ const Value t56743[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_29739, NM(218), SITE(35660)))))}; invoke(t56742, NM(248), SITE(35661), t56743, uint32_t(2)); }); }); set(cc_29747, NM(25), t56744, SITE(35662)); t56744; });
for (Walk t56745(listed({Value((-1.9)), Value((-0.9))})); t56745.next();) { Value x_29748 = t56745.now();
{
(void)({ const Value t56746 = cc_29747; invoke(t56746, NM(174), SITE(35663), nullptr, uint32_t(0)); });
(void)({ const Value t56747 = cc_29747; ({ const Value t56748[] = {x_29748, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t56747, NM(190), SITE(35664), t56748, uint32_t(5)); }); });
(void)({ const Value t56749 = cc_29747; invoke(t56749, NM(176), SITE(35665), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// suit 95375
Value f3426(Value K_29847, Value x_29848, Value y_29849, double m3_29850, Value o_29851) { Globals& G = *now_; if (missing(o_29851)) o_29851 = Value(object()); 
double id_29852 = std::fabs(std::floor(num(({ const Value t57053 = get(o_29851, NM(49), SITE(35831)); truthy(t57053) ? t57053 : Value(0.0); })))); bool she_29853 = less(({ const Value t57054[] = {Value(id_29852), Value(8131.0)}; call(G.hash_228, undefined, t57054, uint32_t(2)); }), Value(0.5), 0); const Value t57057 = listOf(({ Value t57056 = G.PERSON_3098; element(t57056, std::floor((6.0 * num(({ const Value t57055[] = {Value(id_29852), Value(8132.0)}; call(G.hash_228, undefined, t57055, uint32_t(2)); }))))); })); Value hair_29854 = element(t57057, 0.0); Value skin3_29855 = element(t57057, 1.0); Value base10_29856 = made(SHAPE(540), {hair_29854, skin3_29855, Value(she_29853), ({ const Value t57058 = get(o_29851, NM(158), SITE(35832)); truthy(t57058) ? t57058 : Value((she_29853 ? 0.95 : 1.02)); }), Value(((she_29853 && less(({ const Value t57059[] = {Value(id_29852), Value(8133.0)}; call(G.hash_228, undefined, t57059, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_29853 && less(({ const Value t57060[] = {Value(id_29852), Value(8133.0)}; call(G.hash_228, undefined, t57060, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_29853 && less(({ const Value t57061[] = {Value(id_29852), Value(8134.0)}; call(G.hash_228, undefined, t57061, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t57062 = K_29847; needObject(t57062); Value c2_29857 = get(t57062, NM(154), SITE(35833)); Value t_29858 = add(get(K_29847, NM(148), SITE(35834)), Value(Jmod(id_29852, 50.0)));
(void)({ const Value t57063 = c2_29857; invoke(t57063, NM(31), SITE(35835), nullptr, uint32_t(0)); });
if (truthy(get(o_29851, NM(669), SITE(35836)))) {
{
(void)({ const Value t57064 = c2_29857; ({ const Value t57065[] = {x_29848, y_29849}; invoke(t57064, NM(195), SITE(35837), t57065, uint32_t(2)); }); });
(void)({ const Value t57066 = c2_29857; ({ const Value t57067[] = {Value(({ double t57069 = (-num(get(o_29851, NM(669), SITE(35838)))); (t57069 * num(({ const Value t57068 = get(o_29851, NM(139), SITE(35839)); truthy(t57068) ? t57068 : Value(1.0); }))); }))}; invoke(t57066, NM(583), SITE(35840), t57067, uint32_t(1)); }); });
(void)(x_29848 = (y_29849 = Value(0.0)));
}
}
(void)({ Value t57082 = x_29848; double t57083 = ({ Value t57071 = y_29849; (num(t57071) - (num(({ const Value t57070 = get(o_29851, NM(665), SITE(35841)); truthy(t57070) ? t57070 : Value(0.0); })) * m3_29850)); }); f547(c2_29857, t57082, Value(t57083), Value(m3_29850), ({ Obj* t57072 = object(13); copyInto(t57072, base10_29856); copyInto(t57072, f784(Value(id_29852), base10_29856)); t57072->put(NM(139), ({ const Value t57073 = get(o_29851, NM(139), SITE(35842)); truthy(t57073) ? t57073 : Value(1.0); })); t57072->put(NM(138), ({ const Value t57076 = ({ const Value t57075 = ({ Value t57074 = G.POSE_3099; element(t57074, get(o_29851, NM(138), SITE(35843))); }); truthy(t57075) ? t57075 : get(o_29851, NM(138), SITE(35844)); }); truthy(t57076) ? t57076 : (truthy(Jmod(id_29852, 3.0)) ? TX(64) : TX(807)); })); t57072->put(NM(136), get(o_29851, NM(413), SITE(35845))); t57072->put(NM(569), get(o_29851, NM(569), SITE(35846))); t57072->put(NM(518), get(o_29851, NM(518), SITE(35847))); t57072->put(NM(329), (truthy(get(o_29851, NM(569), SITE(35850))) ? Value(0.0) : get(get(K_29847, NM(186), SITE(35848)), NM(218), SITE(35849)))); t57072->put(NM(674), (less(get(get(K_29847, NM(186), SITE(35851)), NM(218), SITE(35852)), Value(0.02), 1) ? Value(function(w3427, "", 1, {K_29847}, 2)) : null)); t57072->put(NM(306), ({ const Value t57078 = get(o_29851, NM(299), SITE(35853)); truthy(t57078) ? t57078 : ({ const Value t57077[] = {K_29847}; call(G.tone__3100, undefined, t57077, uint32_t(1)); }); })); t57072->put(NM(48), ({ const Value t57081 = get(o_29851, NM(48), SITE(35854)); truthy(t57081) ? t57081 : ({ const Value t57079 = K_29847; ({ const Value t57080[] = {get(K_29847, NM(48), SITE(35855)), Value(0.8)}; invoke(t57079, NM(248), SITE(35856), t57080, uint32_t(2)); }); }); })); t57072->put(NM(148), t_29858); t57072->put(NM(147), t_29858); Value{t57072}; })); });
(void)({ const Value t57084 = c2_29857; invoke(t57084, NM(38), SITE(35857), nullptr, uint32_t(0)); });
return undefined;
}
// function 95571
Value w3447(const Call& c) { (void)c;   const Value X_30029 = c.fn->held_()[0];  Value b_30045 = c[0]; 
return Value(((equal(get(b_30045, NM(56), SITE(36095)), TX(60)) && less(X_30029, Value((num(get(b_30045, NM(77), SITE(36096))) - 3.0)), 1)) && less(X_30029, add(get(b_30045, NM(75), SITE(36097)), Value(3.0)), 0)));
}
// hi 97179
Value f3488(double X_30329, Value dx_30306, Value i0_30303, Value N8_30304, Value Y_30308) { Globals& G = *now_; 
Value u_30330 = ({ const Value t58079[] = {Value(((X_30329 / num(dx_30306)) - num(i0_30303))), Value(0.0), Value((num(N8_30304) - 1.001))}; call(G.clamp4_224, undefined, t58079, uint32_t(3)); }); double j_30331 = double(i32(num(u_30330)) | i32(0.0));
return ({ const Value t58080[] = {element(Y_30308, j_30331), element(Y_30308, (j_30331 + 1.0)), Value((num(u_30330) - j_30331))}; call(G.mix3_225, undefined, t58080, uint32_t(3)); });
}
// cornershrine 98094
Value f3582(Value K_31043, Value P15_31044, double a2_31045, double w_31046, double s2_31047) { Globals& G = *now_; 
Value f3_31048 = ({ const Value t59613[] = {K_31043}; call(G.near6_2426, undefined, t59613, uint32_t(1)); }); const Value t59614 = K_31043; needObject(t59614); Value L3_31049 = get(t59614, NM(186), SITE(37313));
(void)({ const Value t59615 = P15_31044; ({ const Value t59616[] = {Value(a2_31045), Value(0.0), Value(w_31046), Value(0.25), ({ const Value t59617[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_31048, undefined, t59617, uint32_t(1)); })}; invoke(t59615, NM(107), SITE(37314), t59616, uint32_t(5)); }); });
(void)({ const Value t59618[] = {K_31043, P15_31044, Value(((a2_31045 + w_31046) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t59619[] = {Value(s2_31047), Value(1.0)}; call(G.hash_228, undefined, t59619, uint32_t(2)); }))))), TX(2288), ({ const Value t59620[] = {Value(s2_31047), Value(6.0)}; call(G.mod2_3213, undefined, t59620, uint32_t(2)); })}; call(G.grow2_3200, undefined, t59618, uint32_t(6)); });
(void)({ const Value t59621 = P15_31044; ({ const Value t59622[] = {Value((a2_31045 + (w_31046 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t59623[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_31048, undefined, t59623, uint32_t(1)); })}; invoke(t59621, NM(107), SITE(37315), t59622, uint32_t(5)); }); });
(void)({ const Value t59624 = P15_31044; ({ const Value t59625[] = {Value(((a2_31045 + (w_31046 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t59626 = K_31043; ({ const Value t59627[] = {({ const Value t59628 = K_31043; ({ const Value t59629[] = {({ const Value t59630 = L3_31049; ({ const Value t59631[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t59630, NM(282), SITE(37316), t59631, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t59632[] = {K_31043}; call(G.eve3_3159, undefined, t59632, uint32_t(1)); }))))}; invoke(t59628, NM(249), SITE(37317), t59629, uint32_t(3)); }); })}; invoke(t59626, NM(248), SITE(37318), t59627, uint32_t(1)); }); })}; invoke(t59624, NM(107), SITE(37319), t59625, uint32_t(5)); }); });
(void)({ const Value t59633[] = {K_31043, P15_31044, Value(((a2_31045 + (w_31046 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t59634[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_31048, undefined, t59634, uint32_t(1)); }), made(SHAPE(564), {Value(0.8)})}; call(G.roof2_3168, undefined, t59633, uint32_t(8)); });
(void)({ const Value t59635[] = {K_31043, P15_31044, Value((a2_31045 + (w_31046 * 0.3))), Value(3.6), G.VERM_3144, made(SHAPE(54), {TX(2289)})}; call(G.torii_3170, undefined, t59635, uint32_t(6)); });
for (Walk t59636(listed({Value(1.2), Value((w_31046 * 0.56))})); t59636.next();) { Value d_31050 = t59636.now();
{
(void)({ const Value t59637 = P15_31044; ({ const Value t59638[] = {Value((num(add(Value(a2_31045), d_31050)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t59639[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_31048, undefined, t59639, uint32_t(1)); })}; invoke(t59637, NM(107), SITE(37320), t59638, uint32_t(5)); }); });
(void)({ const Value t59640 = P15_31044; ({ const Value t59641[] = {listed({listed({Value((num(add(Value(a2_31045), d_31050)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_31045), d_31050)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_31045), d_31050)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_31045), d_31050), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_31045), d_31050), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_31045), d_31050), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_31045), d_31050), Value(0.26)), Value(1.0)})}), ({ const Value t59642[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_31048, undefined, t59642, uint32_t(1)); })}; invoke(t59640, NM(260), SITE(37321), t59641, uint32_t(2)); }); });
}
}
{ double e_31051 = 0.0;
for (; (e_31051 < 5.0); (e_31051 = (e_31051 + 1.0))) {
(void)({ const Value t59644[] = {K_31043, P15_31044, Value(((a2_31045 + 0.8) + ((e_31051 * (w_31046 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_31051) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3172, undefined, t59644, uint32_t(8)); });
} }
(void)({ const Value t59645 = P15_31044; ({ const Value t59646[] = {listed({listed({listed({Value(a2_31045), Value(0.0)}), listed({Value(a2_31045), Value(1.1)}), listed({Value((a2_31045 + (w_31046 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_31045 + w_31046)), Value(0.0)}), listed({Value((a2_31045 + w_31046)), Value(1.1)})})}), ({ const Value t59647[] = {G.VERM_3144}; call(f3_31048, undefined, t59647, uint32_t(1)); }), Value(1.4)}; invoke(t59645, NM(261), SITE(37322), t59646, uint32_t(3)); }); });
return undefined;
}
// function 98569
Value w3630(const Call& c) { (void)c;   const Value c2_31347 = c.fn->held_()[0];  Value v_31382 = c[0]; Value e_31383 = c[1]; 
return ({ const Value t60534 = c2_31347; const Value t60535 = element(t60534, (truthy(e_31383) ? TX(106) : TX(107))); ({ const Value t60536[] = {element(v_31382, 0.0), element(v_31382, 1.0)}; call(t60535, t60534, t60536, uint32_t(2)); }); });
}
// shrine2 98841
Value f3657(Value K_31531, Value P15_31532, double x_31533, double w_31534, Value o_31535) { Globals& G = *now_; if (missing(o_31535)) o_31535 = Value(object()); 
Value f3_31536 = ({ const Value t60859[] = {K_31531}; call(G.near6_2426, undefined, t60859, uint32_t(1)); }); Value s2_31537 = ({ const Value t60860 = get(o_31535, NM(77), SITE(37961)); truthy(t60860) ? t60860 : Value(1.0); }); Value red_31538 = get(o_31535, NM(1126), SITE(37962)); Value wood4_31539 = ({ const Value t60861[] = {(truthy(red_31538) ? G.VERM_3144 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_31536, undefined, t60861, uint32_t(1)); }); Value top3_31540 = ({ const Value t60862[] = {({ const Value t60865 = get(o_31535, NM(264), SITE(37963)); truthy(t60865) ? t60865 : ({ Value t60864 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3257, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t60864, ({ const Value t60863[] = {s2_31537, Value(3.0)}; call(G.mod2_3213, undefined, t60863, uint32_t(2)); })); }); })}; call(f3_31536, undefined, t60862, uint32_t(1)); }); double h4_31541 = (w_31534 * 0.3);
(void)({ const Value t60866 = P15_31532; ({ const Value t60867[] = {Value(((x_31533 - (w_31534 / 2.0)) - 0.6)), Value(0.0), Value((w_31534 + 1.2)), Value(0.8), ({ const Value t60868[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31536, undefined, t60868, uint32_t(1)); })}; invoke(t60866, NM(107), SITE(37964), t60867, uint32_t(5)); }); });
(void)({ const Value t60869 = P15_31532; ({ const Value t60870[] = {listed({listed({Value((x_31533 - (w_31534 * 0.18))), Value(0.0)}), listed({Value((x_31533 - (w_31534 * 0.16))), Value(0.8)}), listed({Value((x_31533 + (w_31534 * 0.16))), Value(0.8)}), listed({Value((x_31533 + (w_31534 * 0.18))), Value(0.0)})}), ({ const Value t60871[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_31536, undefined, t60871, uint32_t(1)); })}; invoke(t60869, NM(260), SITE(37965), t60870, uint32_t(2)); }); });
(void)({ const Value t60872[] = {K_31531, P15_31532, Value(x_31533), Value(w_31534), Value(0.8), Value(h4_31541), Value(5.0), red_31538, s2_31537}; call(G.bays_3262, undefined, t60872, uint32_t(9)); });
(void)({ const Value t60873[] = {K_31531, P15_31532, Value(x_31533), Value(w_31534), Value((h4_31541 + 0.8)), Value((w_31534 * 0.32)), top3_31540, made(SHAPE(573), {TX(180), Value((w_31534 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3168, undefined, t60873, uint32_t(8)); });
(void)({ const Value t60874[] = {K_31531, P15_31532, Value(x_31533), Value((w_31534 * 0.52)), Value(((h4_31541 + 0.8) + (w_31534 * 0.32))), wood4_31539, Value((w_31534 * 0.07))}; call(G.chigi_3169, undefined, t60874, uint32_t(7)); });
(void)({ const Value t60875 = P15_31532; ({ const Value t60876[] = {listed({listed({Value((x_31533 - (w_31534 * 0.24))), Value((h4_31541 + 1.0))}), listed({Value((x_31533 - (w_31534 * 0.02))), Value(((h4_31541 + 1.0) + (w_31534 * 0.12)))}), listed({Value(x_31533), Value(((h4_31541 + 1.1) + (w_31534 * 0.13)))}), listed({Value((x_31533 + (w_31534 * 0.02))), Value(((h4_31541 + 1.0) + (w_31534 * 0.12)))}), listed({Value((x_31533 + (w_31534 * 0.24))), Value((h4_31541 + 1.0))})}), top3_31540}; invoke(t60875, NM(260), SITE(37966), t60876, uint32_t(2)); }); });
(void)({ const Value t60877[] = {K_31531, P15_31532, Value((x_31533 - (w_31534 * 0.2))), Value((x_31533 + (w_31534 * 0.2))), Value((h4_31541 + 0.9)), Value(0.5)}; call(G.rope_3171, undefined, t60877, uint32_t(6)); });
(void)({ const Value t60878 = P15_31532; ({ const Value t60879[] = {Value((x_31533 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t60880[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_31536, undefined, t60880, uint32_t(1)); })}; invoke(t60878, NM(107), SITE(37967), t60879, uint32_t(5)); }); });
(void)({ const Value t60881 = P15_31532; ({ const Value t60882[] = {listed({listed({listed({Value(x_31533), Value((h4_31541 + 0.8))}), listed({Value((x_31533 + (0.04 * std::sin(num(get(K_31531, NM(148), SITE(37968))))))), Value(1.8)})})}), ({ const Value t60883[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_31536, undefined, t60883, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_31532, NM(250), SITE(37969))))))}; invoke(t60881, NM(261), SITE(37970), t60882, uint32_t(3)); }); });
if (!equal(get(o_31535, NM(1629), SITE(37971)), Value(false))) {
{
(void)({ const Value t60884[] = {K_31531, P15_31532, Value((x_31533 - (w_31534 * 0.62))), Value(1.0)}; call(G.komainu_3261, undefined, t60884, uint32_t(4)); });
(void)({ const Value t60885[] = {K_31531, P15_31532, Value((x_31533 + (w_31534 * 0.62))), Value((-1.0))}; call(G.komainu_3261, undefined, t60885, uint32_t(4)); });
}
}
return undefined;
}
// bathhouse 98986
Value f3671(Value K_31632, Value P15_31633, double x_31634, double w_31635, Value s2_31636) { Globals& G = *now_; 
Value f3_31637 = ({ const Value t61118[] = {K_31632}; call(G.near6_2426, undefined, t61118, uint32_t(1)); }); Value wood4_31638 = ({ const Value t61119[] = {element(G.WOOD4_3255, 1.0)}; call(f3_31637, undefined, t61119, uint32_t(1)); }); Value tile_31639 = ({ const Value t61120[] = {({ Value t61122 = G.TILE5_3254; element(t61122, ({ const Value t61121[] = {s2_31636, Value(3.0)}; call(G.mod2_3213, undefined, t61121, uint32_t(2)); })); })}; call(f3_31637, undefined, t61120, uint32_t(1)); });
(void)({ const Value t61123 = P15_31633; ({ const Value t61124[] = {listed({listed({listed({Value((x_31634 + (w_31635 * 0.4))), Value(4.0)}), listed({Value((x_31634 + (w_31635 * 0.4))), Value(19.0)})})}), ({ const Value t61125[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_31637, undefined, t61125, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_31633, NM(250), SITE(38038))))))}; invoke(t61123, NM(261), SITE(38039), t61124, uint32_t(3)); }); });
(void)({ const Value t61126 = P15_31633; ({ const Value t61127[] = {TX(2325), Value((x_31634 + (w_31635 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t61126, NM(37), SITE(38040), t61127, uint32_t(5)); }); });
(void)({ const Value t61128 = P15_31633; ({ const Value t61129[] = {Value((x_31634 - (w_31635 / 2.0))), Value(0.0), Value(w_31635), Value(3.6), ({ const Value t61130[] = {G.PLASTER4_3256}; call(f3_31637, undefined, t61130, uint32_t(1)); })}; invoke(t61128, NM(107), SITE(38041), t61129, uint32_t(5)); }); });
(void)({ const Value t61131[] = {K_31632, P15_31633, Value((x_31634 - (w_31635 * 0.44))), Value(0.8), Value((w_31635 * 0.22)), Value(1.8), Value(3.0), s2_31636, wood4_31638}; call(G.shoji_3258, undefined, t61131, uint32_t(9)); });
(void)({ const Value t61132[] = {K_31632, P15_31633, Value((x_31634 + (w_31635 * 0.22))), Value(0.8), Value((w_31635 * 0.22)), Value(1.8), Value(3.0), add(s2_31636, Value(1.0)), wood4_31638}; call(G.shoji_3258, undefined, t61132, uint32_t(9)); });
(void)({ const Value t61133[] = {K_31632, P15_31633, Value(x_31634), Value(w_31635), Value(3.5), Value(2.8), tile_31639, made(SHAPE(564), {Value(1.0)})}; call(G.roof2_3168, undefined, t61133, uint32_t(8)); });
double y_31640 = 3.2;
(void)({ const Value t61134 = P15_31633; ({ const Value t61135[] = {Value((x_31634 - (w_31635 * 0.2))), Value(0.0), Value((w_31635 * 0.4)), Value(2.7), ({ const Value t61136 = K_31632; ({ const Value t61137[] = {({ const Value t61138 = K_31632; ({ const Value t61139[] = {({ const Value t61140 = get(K_31632, NM(186), SITE(38042)); ({ const Value t61141[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t61140, NM(282), SITE(38043), t61141, uint32_t(1)); }); }), G.WARM24_3140, Value((0.85 * num(({ const Value t61142[] = {K_31632}; call(G.eve3_3159, undefined, t61142, uint32_t(1)); }))))}; invoke(t61138, NM(249), SITE(38044), t61139, uint32_t(3)); }); })}; invoke(t61136, NM(248), SITE(38045), t61137, uint32_t(1)); }); })}; invoke(t61134, NM(107), SITE(38046), t61135, uint32_t(5)); }); });
(void)({ const Value t61143 = P15_31633; ({ const Value t61144[] = {listed({listed({Value((x_31634 - (w_31635 * 0.3))), Value(y_31640)}), listed({Value((x_31634 - (w_31635 * 0.2))), Value(y_31640), Value((x_31634 - (w_31635 * 0.1))), Value((y_31640 + 1.0))}), listed({Value(x_31634), Value((y_31640 + 2.0)), Value((x_31634 + (w_31635 * 0.1))), Value((y_31640 + 1.0))}), listed({Value((x_31634 + (w_31635 * 0.2))), Value(y_31640), Value((x_31634 + (w_31635 * 0.3))), Value(y_31640)}), listed({Value((x_31634 + (w_31635 * 0.2))), Value((y_31640 - 0.6)), Value((x_31634 + (w_31635 * 0.1))), Value((y_31640 + 0.4))}), listed({Value(x_31634), Value((y_31640 + 1.0)), Value((x_31634 - (w_31635 * 0.1))), Value((y_31640 + 0.4))}), listed({Value((x_31634 - (w_31635 * 0.2))), Value((y_31640 - 0.6)), Value((x_31634 - (w_31635 * 0.3))), Value(y_31640)})}), tile_31639}; invoke(t61143, NM(501), SITE(38047), t61144, uint32_t(2)); }); });
(void)({ const Value t61145[] = {K_31632, P15_31633, Value((x_31634 - (w_31635 * 0.19))), Value(2.8), Value((w_31635 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2336)}; call(G.noren_3173, undefined, t61145, uint32_t(8)); });
(void)({ const Value t61146[] = {K_31632, P15_31633, Value((x_31634 + (w_31635 * 0.01))), Value(2.8), Value((w_31635 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2337)}; call(G.noren_3173, undefined, t61146, uint32_t(8)); });
(void)({ const Value t61147[] = {K_31632, P15_31633, Value((x_31634 + (w_31635 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_31636}; call(G.steam_3208, undefined, t61147, uint32_t(8)); });
return undefined;
}
// tunnelmouth 99237
Value f3683(Value K_31742, Value i_31743, Value T5_31744) { Globals& G = *now_; 
Value P15_31745 = ({ const Value t61530[] = {K_31742, T5_31744}; call(G.at7_3266, undefined, t61530, uint32_t(2)); }); Value f3_31746 = ({ const Value t61531[] = {K_31742}; call(G.near6_2426, undefined, t61531, uint32_t(1)); }); const Value t61532 = K_31742; needObject(t61532); Value L3_31747 = get(t61532, NM(186), SITE(38223)); Value n3_31748 = ({ const Value t61533[] = {K_31742}; call(G.eve3_3159, undefined, t61533, uint32_t(1)); });
(void)({ const Value t61534 = P15_31745; ({ const Value t61535[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t61536 = K_31742; ({ const Value t61537[] = {({ const Value t61538 = K_31742; ({ const Value t61539[] = {({ const Value t61540 = K_31742; ({ const Value t61541[] = {({ const Value t61542 = L3_31747; ({ const Value t61543[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t61542, NM(282), SITE(38224), t61543, uint32_t(1)); }); }), get(L3_31747, NM(289), SITE(38225)), Value(0.3)}; invoke(t61540, NM(249), SITE(38226), t61541, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_31748)))}; invoke(t61538, NM(249), SITE(38227), t61539, uint32_t(3)); }); }), Value(0.9)}; invoke(t61536, NM(248), SITE(38228), t61537, uint32_t(2)); }); })}; invoke(t61534, NM(107), SITE(38229), t61535, uint32_t(5)); }); });
(void)({ const Value t61544 = P15_31745; ({ const Value t61545[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t61546 = K_31742; ({ const Value t61547[] = {({ const Value t61548 = K_31742; ({ const Value t61549[] = {({ const Value t61550 = L3_31747; ({ const Value t61551[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t61550, NM(282), SITE(38230), t61551, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_31748))))}; invoke(t61548, NM(249), SITE(38231), t61549, uint32_t(3)); }); })}; invoke(t61546, NM(248), SITE(38232), t61547, uint32_t(1)); }); })}; invoke(t61544, NM(107), SITE(38233), t61545, uint32_t(5)); }); });
(void)({ const Value t61552 = P15_31745; ({ const Value t61553[] = {({ const Value t61554 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t61555[] = {Value(function(w3684, "", 1, {}, 2))}; invoke(t61554, NM(16), SITE(38234), t61555, uint32_t(1)); }); }), ({ const Value t61556[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_31746, undefined, t61556, uint32_t(1)); }), Value(1.0)}; invoke(t61552, NM(261), SITE(38235), t61553, uint32_t(3)); }); });
(void)({ const Value t61557 = P15_31745; ({ const Value t61558[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t61559[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_31746, undefined, t61559, uint32_t(1)); })}; invoke(t61557, NM(107), SITE(38236), t61558, uint32_t(5)); }); });
(void)({ const Value t61560[] = {K_31742, P15_31745, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2346), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate4_3165, undefined, t61560, uint32_t(9)); });
(void)({ const Value t61561[] = {K_31742, P15_31745, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2347), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3272, undefined, t61561, uint32_t(8)); });
Value t_31749 = ({ const Value t61562[] = {K_31742}; call(G.hourOf_3148, undefined, t61562, uint32_t(1)); });
if ((less(t_31749, Value(5.5), 1) || less(t_31749, Value(0.5), 0))) {
{ double e_31751 = 0.0;
for (; (e_31751 < 3.0); (e_31751 = (e_31751 + 1.0))) {
(void)({ const Value t61564[] = {K_31742, add(get(i_31743, NM(77), SITE(38237)), Value(3.0)), Value((num(get(i_31743, NM(133), SITE(38238))) - 0.5)), Value(({ double t61565 = (num(get(i_31743, NM(131), SITE(38239))) * 5.0); (t61565 + e_31751); })), Value(26.0), Value(1.2)}; call(G.goes_3270, undefined, t61564, uint32_t(6)); });
} }
}
(void)({ const Value t61566[] = {K_31742, P15_31745, Value((-8.0)), Value(6.5), TX(2288), ({ const Value t61567[] = {get(i_31743, NM(131), SITE(38240)), Value(6.0)}; call(G.mod2_3213, undefined, t61567, uint32_t(2)); })}; call(G.grow2_3200, undefined, t61566, uint32_t(6)); });
return undefined;
}
Value w3683(const Call& c) { (void)c;  return Value(f3683(c[0], c[1], c[2])); }
// card 104109
Value f3824(Value out10_32999, Value all6_33000, Value st4_33001, Value p_33002, Value side7_33003, Value o_33004, Value X_33005, Value h4_33006, double hx7_33007, double hd_33008, Value name_33009, double high4_33010, Value sunk_33011, Value r_33012, double i_33013, Value look7_33014, Value cross5_33015, Value fill_33016) { Globals& G = *now_; if (missing(cross5_33015)) cross5_33015 = Value(0.0); if (missing(fill_33016)) fill_33016 = Value(false); 
Value c2_33017 = ({ const Value t64201 = st4_33001; ({ const Value t64202[] = {name_33009, Value(std::floor((num(({ const Value t64203[] = {Value(6.0)}; call(r_33012, undefined, t64203, uint32_t(1)); })) * 4.0))), Value(double(i32(i_33013) & i32(1.0))), look7_33014}; invoke(t64201, NM(276), SITE(39599), t64202, uint32_t(4)); }); });
if (!truthy(c2_33017)) {
return undefined;
}
double half5_33018 = ((high4_33010 * 0.5) / num(get(c2_33017, NM(192), SITE(39600)))); Value lb_33019 = ({ const Value t64204[] = {p_33002, Value((num(side7_33003) * num(o_33004)))}; call(G.bow2_3389, undefined, t64204, uint32_t(2)); }); Value x_33020 = ({ Value t64205 = get(p_33002, NM(7), SITE(39601)); add(t64205, Value((num(get(p_33002, NM(154), SITE(39602))) * num(lb_33019)))); }); Value zq_33021 = ({ Value t64206 = get(p_33002, NM(133), SITE(39603)); add(t64206, Value((num(get(p_33002, NM(140), SITE(39604))) * num(lb_33019)))); }); double y02_33022 = ({ double t64208 = (({ double t64207 = (num(h4_33006) - num(get(out10_32999, NM(8), SITE(39605)))); (t64207 - ((high4_33010 * 0.06) / num(get(c2_33017, NM(192), SITE(39606))))); }) - 0.15); (t64208 - (num(sunk_33011) * high4_33010)); }); double y12_33023 = (y02_33022 + (high4_33010 / num(get(c2_33017, NM(192), SITE(39607))))); bool f3_33024 = less(({ const Value t64209[] = {Value(7.0)}; call(r_33012, undefined, t64209, uint32_t(1)); }), Value(0.5), 0); Value U2_33025 = ({ Value t64210 = get(c2_33017, NM(878), SITE(39608)); add(t64210, Value((truthy(fill_33016) ? 2.0 : 0.0))); }); Value u0_33026 = add(U2_33025, Value((f3_33024 ? 0.001 : 0.124))); Value u1_33027 = add(U2_33025, Value((f3_33024 ? 0.124 : 0.001))); Value v0_33028 = add(get(c2_33017, NM(182), SITE(39609)), Value(0.124)); Value v1_33029 = add(get(c2_33017, NM(182), SITE(39610)), Value(0.001)); double ec_33030 = ({ double t64213 = ({ Value t64211 = get(p_33002, NM(154), SITE(39611)); (num(t64211) * G.COS_3415); }); (t64213 - ({ double t64212 = (num(side7_33003) * num(get(p_33002, NM(140), SITE(39612)))); (t64212 * G.SIN_3416); })); }); double en_33031 = ({ double t64216 = ({ Value t64214 = get(p_33002, NM(140), SITE(39613)); (num(t64214) * G.COS_3415); }); (t64216 + ({ double t64215 = (num(side7_33003) * num(get(p_33002, NM(154), SITE(39614)))); (t64215 * G.SIN_3416); })); }); double tl_33032 = ({ const double t64217 = Jhypot(hx7_33007, hd_33008); truthy(t64217) ? t64217 : 1.0; }); double kc_33033 = (({ double t64218 = ((num(side7_33003) * num(get(p_33002, NM(154), SITE(39615)))) * hx7_33007); (t64218 - (num(get(p_33002, NM(140), SITE(39616))) * hd_33008)); }) / tl_33032); double kn_33034 = (({ double t64219 = ((num(side7_33003) * num(get(p_33002, NM(140), SITE(39617)))) * hx7_33007); (t64219 + (num(get(p_33002, NM(154), SITE(39618))) * hd_33008)); }) / tl_33032); double ks_33035 = ((((kc_33033 * ec_33030) + (kn_33034 * en_33031)) < 0.0) ? (-0.8) : 0.8); double kl_33036 = ({ const double t64220 = Jhypot((ec_33030 + (ks_33035 * kc_33033)), (en_33031 + (ks_33035 * kn_33034))); truthy(t64220) ? t64220 : 1.0; }); double tc__33037 = ((ec_33030 + (ks_33035 * kc_33033)) / kl_33036); double tn__33038 = ((en_33031 + (ks_33035 * kn_33034)) / kl_33036); double tc_33039 = (truthy(cross5_33015) ? (-tn__33038) : tc__33037); double tn_33040 = (truthy(cross5_33015) ? tc__33037 : tn__33038); Value A3_33041 = listed({Value((num(x_33020) - (tc_33039 * half5_33018))), Value(y02_33022), Value((num(zq_33021) - (tn_33040 * half5_33018)))}); Value B13_33042 = listed({add(x_33020, Value((tc_33039 * half5_33018))), Value(y02_33022), add(zq_33021, Value((tn_33040 * half5_33018)))});
(void)({ const Value t64222 = add(({ const Value t64221 = get(out10_32999, NM(1696), SITE(39619)); truthy(t64221) ? t64221 : Value(0.0); }), Value(1.0)); set(out10_32999, NM(1696), t64222, SITE(39620)); t64222; });
(void)({ const Value t64223 = all6_33000; ({ const Value t64224[] = {listed({X_33005, ({ Arr* t64225 = array(24); spread(t64225, A3_33041); t64225->push(u0_33026); t64225->push(v0_33028); spread(t64225, B13_33042); t64225->push(u1_33027); t64225->push(v0_33028); t64225->push(element(B13_33042, 0.0)); t64225->push(Value(y12_33023)); t64225->push(element(B13_33042, 2.0)); t64225->push(u1_33027); t64225->push(v1_33029); spread(t64225, A3_33041); t64225->push(u0_33026); t64225->push(v0_33028); t64225->push(element(B13_33042, 0.0)); t64225->push(Value(y12_33023)); t64225->push(element(B13_33042, 2.0)); t64225->push(u1_33027); t64225->push(v1_33029); t64225->push(element(A3_33041, 0.0)); t64225->push(Value(y12_33023)); t64225->push(element(A3_33041, 2.0)); t64225->push(u0_33026); t64225->push(v1_33029); Value{t64225}; }), fill_33016})}; invoke(t64223, NM(2), SITE(39621), t64224, uint32_t(1)); }); });
return undefined;
}
// inside8 104532
double f3892(Value F6_33531, Value e_33532) { Globals& G = *now_; 
Value n3_33533 = get(F6_33531, NM(1404), SITE(40211)); Value a2_33534 = ({ const Value t65078 = ({ Value t65077 = G.ROWS_3_3402; element(t65077, add(n3_33533, Value(1.0))); }); !t65078.none() ? t65078 : Value(0.0); }); Value b_33535 = element(G.ROWS_3_3402, n3_33533);
return ({ double t65081 = ({ Value t65079 = get(e_33532, NM(77), SITE(40212)); (num(t65079) - num(get(F6_33531, NM(198), SITE(40213)))); }); double t65082 = ({ Value t65080 = get(F6_33531, NM(152), SITE(40214)); (num(t65080) - num(get(e_33532, NM(77), SITE(40215)))); }); double t65083 = (num(get(e_33532, NM(133), SITE(40216))) - Jmax(57.0, num(a2_33534))); Jmin(Jmin(Jmin(t65081, t65082), t65083), (num(b_33535) - num(get(e_33532, NM(133), SITE(40217))))); });
}
// at15 105017
Value f3967(Value p_33828, Value d_33829, Value a2_33820, Value m3_33822, Value S37_33819) { if (missing(d_33829)) d_33829 = Value(0.0); 
return ({ const Value t65603[] = {add(m3_33822, element(p_33828, 0.0)), element(p_33828, 1.0), add(({ const Value t65604 = S37_33819; ({ const Value t65605[] = {element(p_33828, 1.0)}; invoke(t65604, NM(197), SITE(40747), t65605, uint32_t(1)); }); }), d_33829)}; call(a2_33820, undefined, t65603, uint32_t(3)); });
}
// on13 108881
Value f4139(Value s2_35196, Value o_35197, Value P15_35179, double S03_35181, double step4_35186, Value at15_35180) { Globals& G = *now_; 
Value i_35198 = ({ const Value t67730[] = {Value(0.0), ({ const Value t67731[] = {Value((num(lengthOf(P15_35179, SITE(41726))) - 2.0)), ({ const Value t67732[] = {Value(((num(s2_35196) - S03_35181) / step4_35186))}; call(G.floor7_3602, undefined, t67732, uint32_t(1)); })}; call(G.min10_3600, undefined, t67731, uint32_t(2)); })}; call(G.max10_3601, undefined, t67730, uint32_t(2)); }); double u_35199 = ((num(s2_35196) - num(get(element(P15_35179, i_35198), NM(77), SITE(41727)))) / step4_35186); Value a2_35200 = ({ const Value t67733[] = {element(P15_35179, i_35198), Value((-num(o_35197))), get(element(P15_35179, i_35198), NM(215), SITE(41728))}; call(at15_35180, undefined, t67733, uint32_t(3)); }); Value b_35201 = ({ const Value t67734[] = {element(P15_35179, add(i_35198, Value(1.0))), Value((-num(o_35197))), get(element(P15_35179, add(i_35198, Value(1.0))), NM(215), SITE(41729))}; call(at15_35180, undefined, t67734, uint32_t(3)); });
return listed({({ Value t67736 = element(a2_35200, 0.0); add(t67736, Value((({ Value t67735 = element(b_35201, 0.0); (num(t67735) - num(element(a2_35200, 0.0))); }) * u_35199))); }), ({ Value t67738 = element(a2_35200, 1.0); add(t67738, Value((({ Value t67737 = element(b_35201, 1.0); (num(t67737) - num(element(a2_35200, 1.0))); }) * u_35199))); }), ({ Value t67740 = element(a2_35200, 2.0); add(t67740, Value((({ Value t67739 = element(b_35201, 2.0); (num(t67739) - num(element(a2_35200, 2.0))); }) * u_35199))); })});
}
// function 108899
Value w4148(const Call& c) { (void)c;   const Value q2_35231 = c.fn->held_()[0]; const Value r_35232 = c.fn->held_()[1];  Value v_35235 = c[0]; 
return Value((({ double t67789 = (num(element(q2_35231, 1.0)) - num(v_35235)); (t67789 * (num(element(r_35232, 1.0)) - num(v_35235))); }) < 0.0));
}
// function 109115
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const double cap4_35408 = num(c.fn->held_()[0]); const Value wide4_35397 = c.fn->held_()[1]; const Value sd_35385 = c.fn->held_()[2]; const Value X_35395 = c.fn->held_()[3]; const Value e_35398 = c.fn->held_()[4]; const double n3_35399 = num(c.fn->held_()[5]); const Value sc_35378 = c.fn->held_()[6]; const Value at15_35383 = c.fn->held_()[7]; const Value p_35394 = c.fn->held_()[8]; const Value side7_35390 = c.fn->held_()[9]; const Value H6_35406 = c.fn->held_()[10]; const double k_35407 = num(c.fn->held_()[11]); const double up6_35409 = num(c.fn->held_()[12]); const double away3_35404 = num(c.fn->held_()[13]); const double lit7_35411 = num(c.fn->held_()[14]); const Value more7_35412 = c.fn->held_()[15];  const Value t67981 = listOf(c[0]); Value h4_35413 = element(t67981, 0.0); Value out10_35414 = element(t67981, 1.0); Value light5_35415 = element(t67981, 2.0); Value col_35416 = element(t67981, 3.0); Value air_35417 = element(t67981, 4.0); Value j_35418 = c[1]; 
double v_35419 = ({ double t67984 = (num(h4_35413) - (less(j_35418, Value(2.0), 0) ? cap4_35408 : 0.0)); (t67984 + (truthy(j_35418) ? ({ double t67983 = (num(wide4_35397) * 17.0); (t67983 * num(({ const Value t67982[] = {sd_35385, add(Value(2020.0), j_35418), Value((num(X_35395) / 140.0))}; call(G.noise_229, undefined, t67982, uint32_t(3)); }))); }) : 0.0)); }); double o_35420 = ({ double t67989 = ({ double t67986 = (num(e_35398) - (num(out10_35414) * (0.7 + (0.6 * n3_35399)))); (t67986 - ((190.0 * n3_35399) * num(({ const Value t67985[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_35418) / 7.0)))}; call(G.mix3_225, undefined, t67985, uint32_t(3)); })))); }); (t67989 - ((less(j_35418, Value(1.0), 1) && less(j_35418, Value(9.0), 0)) ? ({ double t67988 = (num(wide4_35397) * 24.0); (t67988 * num(({ const Value t67987[] = {sd_35385, add(Value(2010.0), j_35418), Value((num(X_35395) / 210.0))}; call(G.noise_229, undefined, t67987, uint32_t(3)); }))); }) : 0.0)); }); Value c2_35421 = ({ const Value t67990 = sc_35378; ({ const Value t67991[] = {col_35416, Value((truthy(double(i32(num(j_35418)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t67990, NM(296), SITE(41836), t67991, uint32_t(2)); }); }); double tone3_35422 = (1.0 + (0.16 * num(({ const Value t67992[] = {sd_35385, add(Value(2040.0), j_35418), Value((num(X_35395) / 330.0))}; call(G.noise_229, undefined, t67992, uint32_t(3)); }))));
Value g_35423 = ({ const Value t67993[] = {p_35394, Value((num(side7_35390) * o_35420)), Value((num(add(H6_35406, Value((((v_35419 - G.EYE4_3620) * k_35407) * up6_35409)))) - ((1.0 - up6_35409) * 420.0)))}; call(at15_35383, undefined, t67993, uint32_t(3)); });
return made(SHAPE(623), {((away3_35404 > 1.0) ? listed({({ Value t67994 = element(g_35423, 0.0); add(t67994, Value(((num(get(p_35394, NM(154), SITE(41837))) * num(side7_35390)) * away3_35404))); }), element(g_35423, 1.0), ({ Value t67995 = element(g_35423, 2.0); add(t67995, Value(((num(get(p_35394, NM(140), SITE(41838))) * num(side7_35390)) * away3_35404))); })}) : g_35423), ({ const Value t67996 = c2_35421; ({ const Value t67997[] = {Value(function(w4171, "", 2, {Value(lit7_35411), light5_35415, Value(tone3_35422), air_35417, more7_35412}, 2))}; invoke(t67996, NM(16), SITE(41839), t67997, uint32_t(1)); }); }), listed({({ const Value t67998[] = {X_35395}; call(G.toFro2_3625, undefined, t67998, uint32_t(1)); }), Value((v_35419 * 0.9))})});
}
// canopy3 109349
Value f4192(Value s2_35670, Value o_35671, Value g_35672, Value R4_35659, Value W9_35660, Value box10_35657, double IN3_35665, Value L3_35650, Value a2_35654, Value roof5_35663, Value sc_35651, Value flat11_35656, Value top3_35664) { 
Value y_35673 = add(g_35672, Value(2.4)); Value pole2_35674 = (truthy(get(R4_35659, NM(922), SITE(42041))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4194(W9_35660, 0.8));
for (Walk t68366(listed({Value((-1.5)), Value(1.5)})); t68366.next();) { Value x2_35682 = t68366.now();
for (Walk t68367(listed({Value((-1.02)), Value(1.02)})); t68367.next();) { Value z2_35683 = t68367.now();
(void)({ const Value t68368[] = {Value((num(add(s2_35670, x2_35682)) - 0.05)), add(add(s2_35670, x2_35682), Value(0.05)), Value((num(add(o_35671, z2_35683)) - 0.05)), add(add(o_35671, z2_35683), Value(0.05)), Value((num(g_35672) - IN3_35665)), y_35673, pole2_35674}; call(box10_35657, undefined, t68368, uint32_t(7)); });
}
}
if (truthy(get(R4_35659, NM(922), SITE(42042)))) {
{
double N8_35684 = 6.0; Value c2_35686 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_35688 = 0.0;
for (; (e2_35688 < N8_35684); (e2_35688 = (e2_35688 + 1.0))) {
{
double u_35689 = (((e2_35688 / N8_35684) * 2.0) - 1.0); double v_35690 = ((((e2_35688 + 1.0) / N8_35684) * 2.0) - 1.0); Value s0_35691 = add(s2_35670, Value((u_35689 * 1.95))); Value s1_35692 = add(s2_35670, Value((v_35690 * 1.95))); Value q0_35693 = f4193(u_35689, g_35672); Value q1_35694 = f4193(v_35690, g_35672); double k_35695 = (0.9 + (0.1 * double(i32(e2_35688) & i32(1.0))));
(void)({ const Value t68370 = L3_35650; ({ const Value t68371[] = {({ const Value t68372[] = {s0_35691, Value((num(o_35671) - 1.25)), add(q0_35693, Value(0.36))}; call(a2_35654, undefined, t68372, uint32_t(3)); }), ({ const Value t68373[] = {s0_35691, add(o_35671, Value(1.25)), add(q0_35693, Value(0.36))}; call(a2_35654, undefined, t68373, uint32_t(3)); }), ({ const Value t68374[] = {s1_35692, add(o_35671, Value(1.25)), add(q1_35694, Value(0.36))}; call(a2_35654, undefined, t68374, uint32_t(3)); }), ({ const Value t68375[] = {s1_35692, Value((num(o_35671) - 1.25)), add(q1_35694, Value(0.36))}; call(a2_35654, undefined, t68375, uint32_t(3)); }), f4194(c2_35686, (k_35695 * 1.08)), Value(3.0)}; invoke(t68370, NM(1650), SITE(42043), t68371, uint32_t(6)); }); });
(void)({ const Value t68376 = L3_35650; ({ const Value t68377[] = {({ const Value t68378[] = {s1_35692, Value((num(o_35671) - 1.25)), q1_35694}; call(a2_35654, undefined, t68378, uint32_t(3)); }), ({ const Value t68379[] = {s1_35692, add(o_35671, Value(1.25)), q1_35694}; call(a2_35654, undefined, t68379, uint32_t(3)); }), ({ const Value t68380[] = {s0_35691, add(o_35671, Value(1.25)), q0_35693}; call(a2_35654, undefined, t68380, uint32_t(3)); }), ({ const Value t68381[] = {s0_35691, Value((num(o_35671) - 1.25)), q0_35693}; call(a2_35654, undefined, t68381, uint32_t(3)); }), f4194(c2_35686, 0.5), Value(3.0)}; invoke(t68376, NM(1650), SITE(42044), t68377, uint32_t(6)); }); });
for (Walk t68382(listed({Value((-1.25)), Value(1.25)})); t68382.next();) { Value z2_35696 = t68382.now();
(void)({ const Value t68383 = L3_35650; ({ const Value t68384[] = {({ const Value t68385[] = {s1_35692, add(o_35671, z2_35696), q1_35694}; call(a2_35654, undefined, t68385, uint32_t(3)); }), ({ const Value t68386[] = {s0_35691, add(o_35671, z2_35696), q0_35693}; call(a2_35654, undefined, t68386, uint32_t(3)); }), ({ const Value t68387[] = {s0_35691, add(o_35671, z2_35696), add(q0_35693, Value(0.36))}; call(a2_35654, undefined, t68387, uint32_t(3)); }), ({ const Value t68388[] = {s1_35692, add(o_35671, z2_35696), add(q1_35694, Value(0.36))}; call(a2_35654, undefined, t68388, uint32_t(3)); }), f4194(c2_35686, (k_35695 * 0.86)), Value(3.0)}; invoke(t68383, NM(1650), SITE(42045), t68384, uint32_t(6)); }); });
}
}
} }
for (Walk t68389(listed({Value((-1.95)), Value(1.95)})); t68389.next();) { Value x2_35697 = t68389.now();
(void)({ const Value t68390 = L3_35650; ({ const Value t68391[] = {({ const Value t68392[] = {add(s2_35670, x2_35697), Value((num(o_35671) - 1.25)), f4193(1.0, g_35672)}; call(a2_35654, undefined, t68392, uint32_t(3)); }), ({ const Value t68393[] = {add(s2_35670, x2_35697), add(o_35671, Value(1.25)), f4193(1.0, g_35672)}; call(a2_35654, undefined, t68393, uint32_t(3)); }), ({ const Value t68394[] = {add(s2_35670, x2_35697), add(o_35671, Value(1.25)), add(f4193(1.0, g_35672), Value(0.36))}; call(a2_35654, undefined, t68394, uint32_t(3)); }), ({ const Value t68395[] = {add(s2_35670, x2_35697), Value((num(o_35671) - 1.25)), add(f4193(1.0, g_35672), Value(0.36))}; call(a2_35654, undefined, t68395, uint32_t(3)); }), f4194(c2_35686, 0.8), Value(3.0)}; invoke(t68390, NM(1650), SITE(42046), t68391, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R4_35659, NM(330), SITE(42047)), TX(184))) {
{
(void)({ const Value t68396[] = {Value((num(s2_35670) - 2.15)), add(s2_35670, Value(2.15)), Value((num(o_35671) - 1.3)), add(o_35671, Value(1.3)), y_35673, add(y_35673, Value(0.2)), roof5_35663}; call(box10_35657, undefined, t68396, uint32_t(7)); });
if (less(get(sc_35651, NM(347), SITE(42048)), Value(0.2), 1)) {
(void)({ const Value t68397[] = {Value((num(s2_35670) - 2.15)), add(s2_35670, Value(2.15)), Value((num(o_35671) - 1.3)), add(o_35671, Value(1.3)), top3_35664, add(y_35673, Value(0.22))}; call(flat11_35656, undefined, t68397, uint32_t(6)); });
}
return undefined;
}
}
double x_35675 = 2.3; double z_35676 = 1.4; double th2_35677 = (equal(get(R4_35659, NM(330), SITE(42049)), TX(708)) ? 0.16 : 0.08); double h4_35678 = (equal(get(R4_35659, NM(330), SITE(42050)), TX(708)) ? 1.05 : 0.72); double r_35679 = (equal(get(R4_35659, NM(330), SITE(42051)), TX(708)) ? 0.7 : 1.6); Value e_35680 = add(y_35673, Value(th2_35677)); Value t_35681 = add(e_35680, Value(h4_35678));
(void)({ const Value t68398[] = {Value((num(s2_35670) - x_35675)), add(s2_35670, Value(x_35675)), Value((num(o_35671) - z_35676)), add(o_35671, Value(z_35676)), y_35673, e_35680, f4194(roof5_35663, 0.62)}; call(box10_35657, undefined, t68398, uint32_t(7)); });
(void)({ const Value t68399 = L3_35650; ({ const Value t68400[] = {({ const Value t68401[] = {add(s2_35670, Value(x_35675)), Value((num(o_35671) - z_35676)), e_35680}; call(a2_35654, undefined, t68401, uint32_t(3)); }), ({ const Value t68402[] = {Value((num(s2_35670) - x_35675)), Value((num(o_35671) - z_35676)), e_35680}; call(a2_35654, undefined, t68402, uint32_t(3)); }), ({ const Value t68403[] = {Value((num(s2_35670) - r_35679)), o_35671, t_35681}; call(a2_35654, undefined, t68403, uint32_t(3)); }), ({ const Value t68404[] = {add(s2_35670, Value(r_35679)), o_35671, t_35681}; call(a2_35654, undefined, t68404, uint32_t(3)); }), top3_35664, Value(3.0)}; invoke(t68399, NM(1650), SITE(42052), t68400, uint32_t(6)); }); });
(void)({ const Value t68405 = L3_35650; ({ const Value t68406[] = {({ const Value t68407[] = {Value((num(s2_35670) - x_35675)), add(o_35671, Value(z_35676)), e_35680}; call(a2_35654, undefined, t68407, uint32_t(3)); }), ({ const Value t68408[] = {add(s2_35670, Value(x_35675)), add(o_35671, Value(z_35676)), e_35680}; call(a2_35654, undefined, t68408, uint32_t(3)); }), ({ const Value t68409[] = {add(s2_35670, Value(r_35679)), o_35671, t_35681}; call(a2_35654, undefined, t68409, uint32_t(3)); }), ({ const Value t68410[] = {Value((num(s2_35670) - r_35679)), o_35671, t_35681}; call(a2_35654, undefined, t68410, uint32_t(3)); }), f4194(top3_35664, 0.82), Value(3.0)}; invoke(t68405, NM(1650), SITE(42053), t68406, uint32_t(6)); }); });
for (Walk t68411(listed({Value((-1.0)), Value(1.0)})); t68411.next();) { Value k_35698 = t68411.now();
(void)({ const Value t68412 = L3_35650; ({ const Value t68413[] = {({ const Value t68414[] = {add(s2_35670, Value((num(k_35698) * x_35675))), Value((num(o_35671) - z_35676)), e_35680}; call(a2_35654, undefined, t68414, uint32_t(3)); }), ({ const Value t68415[] = {add(s2_35670, Value((num(k_35698) * x_35675))), add(o_35671, Value(z_35676)), e_35680}; call(a2_35654, undefined, t68415, uint32_t(3)); }), ({ const Value t68416[] = {add(s2_35670, Value((num(k_35698) * r_35679))), o_35671, t_35681}; call(a2_35654, undefined, t68416, uint32_t(3)); }), ({ const Value t68417[] = {add(s2_35670, Value((num(k_35698) * r_35679))), o_35671, t_35681}; call(a2_35654, undefined, t68417, uint32_t(3)); }), f4194(top3_35664, 0.9), Value(3.0)}; invoke(t68412, NM(1650), SITE(42054), t68413, uint32_t(6)); }); });
}
if (equal(get(R4_35659, NM(330), SITE(42055)), TX(668))) {
(void)({ const Value t68418[] = {Value(((num(s2_35670) - r_35679) - 0.15)), add(add(s2_35670, Value(r_35679)), Value(0.15)), Value((num(o_35671) - 0.09)), add(o_35671, Value(0.09)), Value((num(t_35681) - 0.05)), add(t_35681, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_35657, undefined, t68418, uint32_t(7)); });
}
return undefined;
}
// rest2 111439
Value f4237(Value s2_36010) { Globals& G = *now_; 
Value u_36011 = get(s2_36010, NM(900), SITE(42850));
if ((equal(get(u_36011, NM(1767), SITE(42851)), TX(2461)) && !truthy(get(u_36011, NM(194), SITE(42852))))) {
(void)f4237(u_36011);
}
(void)({ const bool t69241 = true; set(s2_36010, NM(194), Value(t69241), SITE(42853)); t69241; });
bool small11_36012 = (less(get(s2_36010, NM(4), SITE(42854)), Value(1.7), 0) && !truthy(get(s2_36010, NM(264), SITE(42855)))); Value mid5_36013 = ({ Value t69242 = get(u_36011, NM(121), SITE(42856)); add(t69242, Value((num(get(u_36011, NM(887), SITE(42857))) / 2.0))); });
if (small11_36012) {
{
(void)({ const double t69243 = Jmin(num(get(s2_36010, NM(4), SITE(42858))), 1.2); set(s2_36010, NM(887), Value(t69243), SITE(42859)); t69243; });
(void)({ const Value t69249 = ({ const Value t69244[] = {({ const Value t69245[] = {u_36011, Value(({ Value t69246 = add(get(s2_36010, NM(239), SITE(42860)), Value(0.3)); Jmin(num(t69246), num((truthy(get(u_36011, NM(264), SITE(42863))) ? get(get(u_36011, NM(264), SITE(42861)), NM(240), SITE(42862)) : Value(0.0)))); }))}; call(G.lean2_3706, undefined, t69245, uint32_t(2)); }), get(u_36011, NM(121), SITE(42864)), Value(({ Value t69248 = ({ Value t69247 = get(u_36011, NM(121), SITE(42865)); add(t69247, get(u_36011, NM(887), SITE(42866))); }); (num(t69248) - num(get(s2_36010, NM(887), SITE(42867)))); }))}; call(G.clamp4_224, undefined, t69244, uint32_t(3)); }); set(s2_36010, NM(121), t69249, SITE(42868)); t69249; });
if (truthy(({ const Value t69251 = get(u_36011, NM(264), SITE(42869)); !truthy(t69251) ? t69251 : Value(({ Value t69250 = get(s2_36010, NM(239), SITE(42870)); less(t69250, Value((num(get(get(u_36011, NM(264), SITE(42871)), NM(240), SITE(42872))) - 0.8)), 1); })); }))) {
(void)({ const double t69252 = (num(mid5_36013) - (num(get(s2_36010, NM(887), SITE(42873))) / 2.0)); set(s2_36010, NM(121), Value(t69252), SITE(42874)); t69252; });
}
if (!truthy(get(u_36011, NM(264), SITE(42875)))) {
(void)({ const double t69253 = (num(mid5_36013) - (num(get(s2_36010, NM(887), SITE(42876))) / 2.0)); set(s2_36010, NM(121), Value(t69253), SITE(42877)); t69253; });
}
return undefined;
}
}
if (truthy(({ const Value t69258 = ({ const Value t69257 = ({ const Value t69255 = get(u_36011, NM(264), SITE(42878)); !truthy(t69255) ? t69255 : Value(({ Value t69254 = get(s2_36010, NM(239), SITE(42879)); less(t69254, Value((num(get(get(u_36011, NM(264), SITE(42880)), NM(240), SITE(42881))) - 0.3)), 0); })); }); !truthy(t69257) ? t69257 : Value(({ Value t69256 = get(s2_36010, NM(4), SITE(42882)); less(t69256, Value((0.7 * num(get(u_36011, NM(4), SITE(42883))))), 0); })); }); !truthy(t69258) ? t69258 : Value(!equal(get(get(u_36011, NM(264), SITE(42884)), NM(56), SITE(42885)), TX(1905))); }))) {
{
(void)({ const double t69261 = ({ Value t69260 = get(u_36011, NM(121), SITE(42886)); Jmax(num(t69260), num(({ const Value t69259[] = {u_36011, get(s2_36010, NM(239), SITE(42887))}; call(G.lean2_3706, undefined, t69259, uint32_t(2)); }))); }); set(s2_36010, NM(121), Value(t69261), SITE(42888)); t69261; });
(void)({ const double t69262 = Jmax(0.5, (num(mid5_36013) - num(get(s2_36010, NM(121), SITE(42889))))); set(s2_36010, NM(887), Value(t69262), SITE(42890)); t69262; });
(void)({ const bool t69263 = true; set(s2_36010, NM(1774), Value(t69263), SITE(42891)); t69263; });
return undefined;
}
}
if (({ Value t69264 = get(s2_36010, NM(4), SITE(42892)); less(t69264, Value((0.82 * num(get(u_36011, NM(4), SITE(42893))))), 0); })) {
{
(void)({ const double t69267 = ({ Value t69266 = get(s2_36010, NM(887), SITE(42894)); Jmin(num(t69266), ({ Value t69265 = get(u_36011, NM(887), SITE(42895)); (num(t69265) * (less(get(s2_36010, NM(4), SITE(42896)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_36010, NM(887), Value(t69267), SITE(42897)); t69267; });
(void)({ const double t69268 = (num(mid5_36013) - (num(get(s2_36010, NM(887), SITE(42898))) / 2.0)); set(s2_36010, NM(121), Value(t69268), SITE(42899)); t69268; });
}
} else {
{
(void)({ const Value t69269 = get(u_36011, NM(887), SITE(42900)); set(s2_36010, NM(887), t69269, SITE(42901)); t69269; });
(void)({ const Value t69270 = get(u_36011, NM(121), SITE(42902)); set(s2_36010, NM(121), t69270, SITE(42903)); t69270; });
}
}
return undefined;
}
// bb 111640
double f4253(Value y_36108, Box* B13_36079, Box* D10_36080, Value o_36094, Value r4_36088, Value rise_36095, Value rear2_36097) { Globals& G = *now_; 
return ({ Value t69620 = add(add(B13_36079->v, D10_36080->v), o_36094); (num(t69620) - (num(({ const Value t69619[] = {Value(((num(y_36108) - num(get(r4_36088, NM(239), SITE(43222)))) / num(rise_36095)))}; call(G.clamp4_224, undefined, t69619, uint32_t(1)); })) * num(rear2_36097))); });
}
Value w4253(const Call& c) { (void)c; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_36094 = c.fn->held_()[2]; const Value r4_36088 = c.fn->held_()[3]; const Value rise_36095 = c.fn->held_()[4]; const Value rear2_36097 = c.fn->held_()[5]; return Value(f4253(c[0], B13_36079, D10_36080, o_36094, r4_36088, rise_36095, rear2_36097)); }
// function 111648
Value w4257(const Call& c) { (void)c;     Value a2_36114 = c[0]; Value b_36115 = c[1]; 
return Value((num(a2_36114) - num(b_36115)));
}
// function 111658
Value w4260(const Call& c) { (void)c;   const Value r4_36088 = c.fn->held_()[0]; const double g_36100 = num(c.fn->held_()[1]); const Value rise_36095 = c.fn->held_()[2];  Value x_36134 = c[0]; Value y_36135 = c[1]; Value b2_36136 = c[2]; 
return listed({b2_36136, Value((((num(y_36135) - num(get(r4_36088, NM(239), SITE(43230)))) * g_36100) / num(rise_36095)))});
}
// function 111779
Value w4288(const Call& c) { (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_36079->v;
}
// function 111947
Value w4336(const Call& c) { (void)c;     Value e_36496 = c[0]; 
return element(e_36496, 1.0);
}
// r 112030
double f4345(Value z_36568, Value card4_36530, double k_36536, double q2_36542) { 
return Jround((((num(get(card4_36530, NM(240), SITE(43642))) - num(z_36568)) * k_36536) / q2_36542));
}
// U2 112404
double f4398(Value x_36915, Value c2_36903) { 
return ({ double t70564 = (num(x_36915) - num(get(c2_36903, NM(237), SITE(44002)))); (t70564 / ({ Value t70563 = get(c2_36903, NM(238), SITE(44003)); (num(t70563) - num(get(c2_36903, NM(237), SITE(44004)))); })); });
}
// heading 113461
Value w4447(const Call& c) { (void)c;   const Value a0_37226 = c.fn->held_()[0];   
return a0_37226;
}
// state4 114144
double f4539(double i_37826, double i0_37813, double i1_37814, Value list5_37812, double G17_37808) { Globals& G = *now_; 
return (((i_37826 < i0_37813) || (i_37826 >= i1_37814)) ? 0.0 : (truthy(({ const Value t72435[] = {list5_37812, Value(((i_37826 + 0.5) * G17_37808)), Value(13.0)}; call(G.clear_341, undefined, t72435, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 117291
Value w4608(const Call& c) { (void)c;   const Value from3_38210 = c.fn->held_()[0]; const Value len2_38209 = c.fn->held_()[1]; const Value corner4_38214 = c.fn->held_()[2]; const Value turn5_38218 = c.fn->held_()[3]; const Value W9_38206 = c.fn->held_()[4]; const double reach7_38217 = num(c.fn->held_()[5]); const Value X_38207 = c.fn->held_()[6];  Value y_38242 = c[0]; 
return f4605(y_38242, (-1.0), from3_38210, len2_38209, corner4_38214, turn5_38218, W9_38206, reach7_38217, X_38207);
}
// f3 117582
Value f4670(double i2_38563, double H6_38535, Value top3_38538, double k_38533, Value d_38536, double W9_38534) { 
double y_38564 = Jround(((H6_38535 - 2.0) - (num(element(top3_38538, i2_38563)) * k_38533)));
return ({ Value t73300 = element(top3_38538, i2_38563); add(t73300, Value((({ double t73299 = (f4671(y_38564, H6_38535, d_38536, W9_38534, i2_38563) - 1.0); (t73299 + f4671((y_38564 - 1.0), H6_38535, d_38536, W9_38534, i2_38563)); }) / k_38533))); });
}
// function 117876
Value w4718(const Call& c) { (void)c;     Value p_38877 = c[0]; Value q2_38878 = c[1]; 
return Value((num(p_38877) - num(q2_38878)));
}
// out_ 118287
Value w4805(const Call& c) { (void)c;     Value a2_39374 = c[0]; Value b_39375 = c[1]; Value d_39376 = c[2]; Value n4_39377 = c[3]; 
Value e_39378 = ({ const Value t74732 = b_39375; ({ const Value t74733[] = {Value(function(w4806, "", 2, {a2_39374}, 2))}; invoke(t74732, NM(16), SITE(46449), t74733, uint32_t(1)); }); }); Value f3_39379 = ({ const Value t74734 = d_39376; ({ const Value t74735[] = {Value(function(w4807, "", 2, {a2_39374}, 2))}; invoke(t74734, NM(16), SITE(46450), t74735, uint32_t(1)); }); });
return Value((({ double t74749 = ({ double t74744 = ({ double t74739 = ({ double t74738 = ({ Value t74736 = element(e_39378, 1.0); (num(t74736) * num(element(f3_39379, 2.0))); }); (t74738 - ({ Value t74737 = element(e_39378, 2.0); (num(t74737) * num(element(f3_39379, 1.0))); })); }); (t74739 * num(element(n4_39377, 0.0))); }); (t74744 + ({ double t74743 = ({ double t74742 = ({ Value t74740 = element(e_39378, 2.0); (num(t74740) * num(element(f3_39379, 0.0))); }); (t74742 - ({ Value t74741 = element(e_39378, 0.0); (num(t74741) * num(element(f3_39379, 2.0))); })); }); (t74743 * num(element(n4_39377, 1.0))); })); }); (t74749 + ({ double t74748 = ({ double t74747 = ({ Value t74745 = element(e_39378, 0.0); (num(t74745) * num(element(f3_39379, 1.0))); }); (t74747 - ({ Value t74746 = element(e_39378, 1.0); (num(t74746) * num(element(f3_39379, 0.0))); })); }); (t74748 * num(element(n4_39377, 2.0))); })); }) >= 0.0));
}
// m4 118333
Value f4819(Value p_39464, Value s2_39459) { 
return listed({Value((num(s2_39459) * num(element(p_39464, 0.0)))), element(p_39464, 1.0), element(p_39464, 2.0)});
}
Value w4819(const Call& c) { (void)c; const Value s2_39459 = c.fn->held_()[0]; return Value(f4819(c[0], s2_39459)); }
// piece2 137956
Value f4958(Value a2_40216, Value b_40217, Value mid5_40218, Value half5_40219, Value ya_40220, Value yb_40221, Value c0_40222, Value c1_40223, Value c2_40224, Value da_40225, Value db5_40226, Value lat2_40227, Value q2_40228, Value T5_40199, Value E2_40200, Box* n3_40201) { Globals& G = *now_; 
(void)({ const Value t76524 = T5_40199; ({ const Value t76525[] = {a2_40216, G.Q3_4372}; invoke(t76524, NM(53), SITE(47308), t76525, uint32_t(2)); }); });
(void)({ const Value t76526 = T5_40199; ({ const Value t76527[] = {b_40217, G.R2_4373}; invoke(t76526, NM(53), SITE(47309), t76527, uint32_t(2)); }); });
for (Walk t76528(G.CORNER3_4381); t76528.next();) { const Value t76529 = listOf(t76528.now()); Value e_40229 = element(t76529, 0.0); Value k_40230 = element(t76529, 1.0);
(void)({ Value t76530 = (truthy(e_40229) ? G.R2_4373 : G.Q3_4372); Value t76531 = add(mid5_40218, Value((num(k_40230) * num(half5_40219)))); Value t76532 = (truthy(e_40229) ? yb_40221 : ya_40220); double t76533 = (num(k_40230) * num(half5_40219)); double t76534 = (num((truthy(e_40229) ? b_40217 : a2_40216)) - num(lat2_40227)); f4957(t76530, t76531, t76532, t76533, t76534, c0_40222, c1_40223, c2_40224, (truthy(e_40229) ? db5_40226 : da_40225), q2_40228, E2_40200, n3_40201); });
}
return undefined;
}
// lit7 138546
Value f4965(Value v_40323, Value k_40321) { 
return ({ const Value t76723 = v_40323; ({ const Value t76724[] = {Value(function(w4966, "", 2, {k_40321}, 2))}; invoke(t76723, NM(16), SITE(47509), t76724, uint32_t(1)); }); });
}
// bar3 138745
Value f4979(Value Z6_40405, Value H6_40406, double a2_40407, Value b_40408, Value Y_40375, Value x_40361, Value X_40374, Value G17_40370, double F6_40371, Value R4_40363, double h4_40372, double hand7_40366, double off3_40373) { 
double n3_40409 = (((num(b_40408) - a2_40407) > 9.0) ? 3.0 : 1.0);
{ double i_40410 = 0.0;
for (; (i_40410 < n3_40409); (i_40410 = (i_40410 + 1.0))) {
{
double p_40411 = (a2_40407 * ({ double t76996 = (num(b_40408) / a2_40407); Jpow(t76996, (i_40410 / n3_40409)); })); double q2_40412 = (a2_40407 * ({ double t76997 = (num(b_40408) / a2_40407); Jpow(t76997, ((i_40410 + 1.0) / n3_40409)); })); Value y02_40413 = f4976(Value(p_40411), G17_40370, F6_40371, R4_40363, h4_40372); Value y12_40414 = f4976(Value(q2_40412), G17_40370, F6_40371, R4_40363, h4_40372);
(void)({ const Value t76998 = x_40361; ({ const Value t76999[] = {f4975(Value((num(Z6_40405) - num(H6_40406))), Value(p_40411), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), y02_40413}; invoke(t76998, NM(181), SITE(47727), t76999, uint32_t(2)); }); });
(void)({ const Value t77000 = x_40361; ({ const Value t77001[] = {f4975(add(Z6_40405, H6_40406), Value(p_40411), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), y02_40413}; invoke(t77000, NM(180), SITE(47728), t77001, uint32_t(2)); }); });
(void)({ const Value t77002 = x_40361; ({ const Value t77003[] = {f4975(add(Z6_40405, H6_40406), Value(q2_40412), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), y12_40414}; invoke(t77002, NM(180), SITE(47729), t77003, uint32_t(2)); }); });
(void)({ const Value t77004 = x_40361; ({ const Value t77005[] = {f4975(Value((num(Z6_40405) - num(H6_40406))), Value(q2_40412), G17_40370, F6_40371, hand7_40366, R4_40363, off3_40373), y12_40414}; invoke(t77004, NM(180), SITE(47730), t77005, uint32_t(2)); }); });
(void)({ const Value t77006 = x_40361; invoke(t77006, NM(179), SITE(47731), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 146960
Value w5051(const Call& c) { (void)c;   const Value l_40926 = c.fn->held_()[0];  Value head6_40942 = c[0]; 
return made(SHAPE(718), {head6_40942, ({ const Value t78025 = ({ const Value t78023 = l_40926; ({ const Value t78024[] = {Value(function(w5052, "", 1, {head6_40942}, 2))}; invoke(t78023, NM(52), SITE(48356), t78024, uint32_t(1)); }); }); ({ const Value t78026[] = {f5046(TX(2755))}; invoke(t78025, NM(67), SITE(48357), t78026, uint32_t(1)); }); })});
}
// function 157155
Value w5151(const Call& c) { (void)c;     Value n3_41475 = c[0]; Value x2_41476 = c[1]; 
return add(n3_41475, get(x2_41476, NM(2021), SITE(49279)));
}
// othersRun 160483
Value f5408(Value s2_42291, Value e_42292, Value mine5_42293) { Globals& G = *now_; 
Value l_42294 = get(e_42292, NM(2164), SITE(51508)); Value next3_42295 = Value(array());
{ double k_42296 = 0.0;
for (; ({ double t81537 = k_42296; less(Value(t81537), lengthOf(l_42294, SITE(51509)), 0); }); (void)(k_42296 = (k_42296 + 2.0))) {
{
Value x_42297 = element(l_42294, k_42296); Value y_42298 = element(l_42294, (k_42296 + 1.0));
if ((equal(x_42297, TX(2925)) || equal(y_42298, TX(2925)))) {
{
(void)({ const Value t81538 = next3_42295; ({ const Value t81539[] = {mine5_42293}; invoke(t81538, NM(2), SITE(51510), t81539, uint32_t(1)); }); });
continue;
}
}
Value w_42299 = (truthy(y_42298) ? f5412(s2_42291, e_42292, x_42297, y_42298) : x_42297);
if (equal(get(e_42292, NM(56), SITE(51511)), TX(569))) {
(void)({ const Value t81540[] = {s2_42291, e_42292, w_42299, Value(10.0)}; call(G.gain_5165, undefined, t81540, uint32_t(4)); });
}
(void)({ const Value t81541 = next3_42295; ({ const Value t81542[] = {w_42299}; invoke(t81541, NM(2), SITE(51512), t81542, uint32_t(1)); }); });
}
} }
return next3_42295;
}
// function 160967
Value w5441(const Call& c) { (void)c;     Value x_42464 = c[0]; 
return ({ const Value t82403 = regex(TX(3545), ""); ({ const Value t82404[] = {x_42464}; invoke(t82403, NM(225), SITE(52484), t82404, uint32_t(1)); }); });
}
// function 162128
Value w5534(const Call& c) { (void)c;   const Value d_42735 = c.fn->held_()[0];  Value q2_42747 = c[0]; 
return Value(double(i32((num(q2_42747) * (0.22 + (0.78 * num(d_42735))))) | i32(0.0)));
}
// function 162345
Value w5565(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42877 = c[0]; 
return ({ const Value t83643[] = {p2_42877}; call(G.extinguisher_1727, undefined, t83643, uint32_t(1)); });
}
// function 162368
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42884 = c[0]; 
return ({ const Value t83673[] = {p2_42884, made(SHAPE(883), {get(s2_42816, NM(2239), SITE(53500))})}; call(G.drum_1723, undefined, t83673, uint32_t(2)); });
}
// function 164132
Value w5718(const Call& c) { (void)c;     Value p2_43393 = c[0]; 
return ({ const Value t84804 = p2_43393; ({ const Value t84805[] = {Value(0.98), Value(0.735), Value(function(w5719, "", 1, {}, 2))}; invoke(t84804, NM(447), SITE(54175), t84805, uint32_t(3)); }); });
}
// hang2 164512
Value f5746(Value id_43534, Value f3_43535, Value p_43499, Value X_43494, Value B13_43498, Value k_43493, Value P15_43491) { 
Value q2_43536 = f5745(id_43534, P15_43491);
if (truthy(q2_43536)) {
(void)({ const Value t85115 = p_43499; ({ const Value t85116[] = {({ const Value t85117[] = {get(q2_43536, NM(7), SITE(54349))}; call(X_43494, undefined, t85117, uint32_t(1)); }), Value((num(B13_43498) - (num(get(q2_43536, NM(8), SITE(54350))) * num(k_43493)))), f3_43535}; invoke(t85115, NM(53), SITE(54351), t85116, uint32_t(3)); }); });
}
return undefined;
}
// function 165432
Value w5825(const Call& c) { (void)c;     Value p3_43748 = c[0]; 
(void)({ const Value t86003 = p3_43748; ({ const Value t86004[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4088), Value(1.0), Value(0.008)}; invoke(t86003, NM(152), SITE(54788), t86004, uint32_t(7)); }); });
(void)({ const Value t86005 = p3_43748; ({ const Value t86006[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1676), Value(1.0), Value(0.008)}; invoke(t86005, NM(152), SITE(54789), t86006, uint32_t(7)); }); });
(void)({ const Value t86007 = p3_43748; ({ const Value t86008[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4323), Value(0.0)}; invoke(t86007, NM(152), SITE(54790), t86008, uint32_t(6)); }); });
return undefined;
}
// function 165955
Value w5858(const Call& c) { Globals& G = *now_; (void)c;     Value i_43838 = c[0]; 
return listed({Value((std::cos(((num(i_43838) * num(G.TAU75_5423)) / 6.0)) * 0.007)), Value((std::sin(((num(i_43838) * num(G.TAU75_5423)) / 6.0)) * 0.007))});
}
// function 166502
Value w5881(const Call& c) { (void)c;     Value p2_43908 = c[0]; 
(void)({ const Value t86464 = p2_43908; ({ const Value t86465[] = {TX(4410), TX(4401)}; invoke(t86464, NM(232), SITE(55023), t86465, uint32_t(2)); }); });
return undefined;
}
// function 166975
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44320 = c[0]; 
(void)({ const Value t87206 = p2_44320; ({ const Value t87207[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU75_5423, TX(3895), Value(0.007)}; invoke(t87206, NM(190), SITE(55534), t87207, uint32_t(7)); }); });
(void)({ const Value t87208 = p2_44320; ({ const Value t87209[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1712), Value(0.012)}; invoke(t87208, NM(198), SITE(55535), t87209, uint32_t(3)); }); });
return undefined;
}
// blower 167431
Value f6111(Value c2_44700) { Globals& G = *now_; 
const Value t87913 = c2_44700; needObject(t87913); Value G17_44701 = get(t87913, NM(441), SITE(55967)); Value d_44702 = ({ const Value t87914[] = {G17_44701}; call(G.side6_5490, undefined, t87914, uint32_t(1)); }); Value mx_44703 = ({ Value t87916 = ({ const Value t87915[] = {G17_44701}; call(G.lean4_5491, undefined, t87915, uint32_t(1)); }); add(t87916, Value((num(d_44702) * 0.1))); }); double gx_44704 = (num(mx_44703) - (num(d_44702) * 0.5));
return made(SHAPE(889), {TX(2772), listed({Value((num(mx_44703) - (num(d_44702) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_44700, NM(936), SITE(55968)), TX(2772)})}), ({ Arr* t87917 = array(4); t87917->push(listed({Value(0.08), TX(4553)})); t87917->push(listed({Value(0.38), TX(3975)})); spread(t87917, ({ const Value t87918[] = {({ const Value t87919[] = {Value(3.25), Value(4.0)}; call(G.backs2_5261, undefined, t87919, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87918, uint32_t(2)); })); t87917->push(listed({Value(4.43), TX(4547)})); Value{t87917}; }), Value(function(w6112, "at", 1, {G17_44701, c2_44700, mx_44703, d_44702, Value(gx_44704)}, 0))});
}
Value w6111(const Call& c) { (void)c;  return Value(f6111(c[0])); }
// function 167441
Value w6113(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44705 = c.fn->held_()[0]; const Value hx7_44712 = c.fn->held_()[1]; const Value hy2_44711 = c.fn->held_()[2];  Value p_44713 = c[0]; 
if (truthy(({ const Value t87936[] = {t_44705, Value(0.75), Value(3.12)}; call(G.on8_5484, undefined, t87936, uint32_t(3)); }))) {
(void)({ const Value t87937 = p_44713; ({ const Value t87938[] = {Value((num(hx7_44712) - 0.02)), Value((num(hy2_44711) - 0.05)), Value(function(w6114, "", 1, {t_44705}, 2)), Value((less(t_44705, Value(2.1), 0) ? ({ double t87940 = (0.14 * std::sin((num(t_44705) * 16.0))); (t87940 * num(({ const Value t87939[] = {t_44705, Value(1.2), Value(1.4)}; call(G.S21_5483, undefined, t87939, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t87941[] = {t_44705, Value(2.05), Value(2.3)}; call(G.on8_5484, undefined, t87941, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_44705) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t87937, NM(447), SITE(55973), t87938, uint32_t(6)); }); });
}
return undefined;
}
// rub 167514
Value f6133(Value c2_44773) { 
const Value t88045 = c2_44773; needObject(t88045); Value G17_44774 = get(t88045, NM(441), SITE(56028)); Value bike2_44775 = get(G17_44774, NM(87), SITE(56029)); Value X_44776 = (truthy(bike2_44775) ? add(get(G17_44774, NM(1980), SITE(56030)), Value(0.12)) : Value((({ Value t88046 = get(get(G17_44774, NM(376), SITE(56031)), NM(7), SITE(56032)); (num(t88046) - num(get(get(G17_44774, NM(376), SITE(56033)), NM(152), SITE(56034)))); }) - 0.3))); double y_44777 = (truthy(bike2_44775) ? (num(get(G17_44774, NM(444), SITE(56035))) * 0.62) : Jmax(0.42, num(add(get(G17_44774, NM(557), SITE(56036)), Value(0.3))))); double mx_44778 = (num(X_44776) - 0.62);
return made(SHAPE(889), {TX(499), listed({X_44776, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_44773, NM(936), SITE(56037)), TX(3979)})}), listed({listed({Value(0.0), TX(4561), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6134, "at", 1, {c2_44773, Value(mx_44778), X_44776, Value(y_44777)}, 0))});
}
// function 170250
Value w6243(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45258 = c.fn->held_()[0]; const Value Y_45257 = c.fn->held_()[1]; const double h4_45242 = num(c.fn->held_()[2]); const bool open11_45267 = truthy(c.fn->held_()[3]); const bool first3_45240 = truthy(c.fn->held_()[4]); const double g_45261 = num(c.fn->held_()[5]); const double land2_45265 = num(c.fn->held_()[6]); const double ly2_45266 = num(c.fn->held_()[7]); const Value t_45251 = c.fn->held_()[8]; const Value P15_45238 = c.fn->held_()[9];  Value p_45269 = c[0]; 
(void)({ const Value t88901 = p_45269; ({ const Value t88902[] = {X_45258, Y_45257, Value(function(w6244, "", 1, {Value(h4_45242), Value(open11_45267), Value(first3_45240)}, 2))}; invoke(t88901, NM(447), SITE(56663), t88902, uint32_t(3)); }); });
if (open11_45267) {
(void)({ const Value t88903 = p_45269; ({ const Value t88904[] = {((g_45261 < land2_45265) ? add(X_45258, Value((0.5 * g_45261))) : ({ Value t88906 = add(X_45258, Value((0.5 * land2_45265))); add(t88906, Value((0.22 * num(({ const Value t88905[] = {Value(((g_45261 - land2_45265) / 0.6))}; call(G.clamp46_5591, undefined, t88905, uint32_t(1)); }))))); })), Value(ly2_45266), Value(function(w6245, "", 1, {Value(h4_45242)}, 2)), Value(((g_45261 < land2_45265) ? (g_45261 * 5.0) : (land2_45265 * 5.0)))}; invoke(t88903, NM(447), SITE(56664), t88904, uint32_t(4)); }); });
}
if (!first3_45240) {
{ Box* n3_45272 = box(Value(0.0));
for (bool t88907 = false;; t88907 = true) { if (t88907) { n3_45272 = box(n3_45272->v); (n3_45272->v = Value((num(n3_45272->v) + 1.0)));
 } if (!less(n3_45272->v, Value(34.0), 0)) break;
{
double s2_45273 = ({ double t88908 = (num(t_45251) - 2.6); (t88908 - (Jmod(num(n3_45272->v), 9.0) * 0.16)); });
if ((s2_45273 < 0.0)) {
continue;
}
double yy_45274 = (3.1 - (s2_45273 * (0.55 + (Jmod(num(n3_45272->v), 5.0) * 0.1))));
if ((yy_45274 > 0.02)) {
(void)({ const Value t88909 = p_45269; ({ const Value t88910[] = {Value(({ double t88912 = ({ double t88911 = (num(get(P15_45238, NM(152), SITE(56665))) - 0.8); (t88911 + ((Jmod((num(n3_45272->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t88912 + (0.1 * std::sin(num(add(Value((s2_45273 * 3.0)), n3_45272->v))))); })), Value(yy_45274), Value(function(w6246, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45272), 0)}, 2)), add(Value((s2_45273 * 4.0)), n3_45272->v)}; invoke(t88909, NM(447), SITE(56666), t88910, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 170251
Value w6244(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45242 = num(c.fn->held_()[0]); const bool open11_45267 = truthy(c.fn->held_()[1]); const bool first3_45240 = truthy(c.fn->held_()[2]);  Value p2_45270 = c[0]; 
return ({ const Value t88913[] = {p2_45270, Value(h4_45242), made(SHAPE(1065), {Value(open11_45267), (first3_45240 ? TX(4640) : TX(4641))})}; call(G.trophy_5599, undefined, t88913, uint32_t(3)); });
}
// at 170265
Value w6249(const Call& c) { Globals& G = *now_; (void)c;   const double run9_45284 = num(c.fn->held_()[0]); const Value d_45279 = c.fn->held_()[1];  Value t_45285 = c[0]; 
return made(SHAPE(1067), {Value(1.0), Value(array()), made(SHAPE(1061), {(less(t_45285, Value(run9_45284), 0) ? ({ const Value t88921[] = {Value(({ Value t88922 = get(d_45279, NM(2115), SITE(56672)); (num(t88922) * Jmin(1.0, (num(t_45285) / run9_45284))); }))}; call(G.sec6_5603, undefined, t88921, uint32_t(1)); }) : (truthy(({ const Value t88924[] = {Value(Jmod((num(t_45285) - run9_45284), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5596, undefined, t88924, uint32_t(3)); })) ? TX(2) : ({ const Value t88923[] = {get(d_45279, NM(2115), SITE(56673))}; call(G.sec6_5603, undefined, t88923, uint32_t(1)); }))), Value((less(t_45285, Value(run9_45284), 1) ? 1.0 : 0.0))})});
}
// crease 174742
Value f6296(double x_45510, Value y_45511, Value p_45493) { 
return ({ const Value t89430 = p_45493; ({ const Value t89431[] = {listed({listed({Value(x_45510), Value((num(y_45511) - 0.006))}), listed({Value((x_45510 + 0.004)), add(y_45511, Value(0.006))})}), TX(4752), Value(0.0022)}; invoke(t89430, NM(198), SITE(57102), t89431, uint32_t(3)); }); });
}
// back 176065
Value w6306(const Call& c) { Globals& G = *now_; (void)c;     Value p_45537 = c[0]; Value w_45538 = c[1]; Value h4_45539 = c[2]; 
(void)({ const Value t89496[] = {p_45537, w_45538, h4_45539, made(SHAPE(1084), {listed({TX(4770), TX(4771)}), listed({TX(4772), TX(4773)}), TX(4774), TX(4775), Value(1.0), Value(0.34), TX(4776)})}; call(G.strip3_5842, undefined, t89496, uint32_t(4)); });
(void)({ const Value t89497 = p_45537; ({ const Value t89498[] = {Value((-0.1)), Value(0.36), add(w_45538, Value(0.2)), Value(0.16), TX(4777), Value(0.0)}; invoke(t89497, NM(152), SITE(57127), t89498, uint32_t(6)); }); });
return undefined;
}
// look6 179840
Value f6360() { Globals& G = *now_; 
(void)({ const Value t90221 = get(G.body2_5895, NM(18), SITE(57927)); ({ const Value t90222[] = {TX(4785), Value(!truthy(get(get(G.S36_5921, NM(1064), SITE(57928)), NM(64), SITE(57929))))}; invoke(t90221, NM(19), SITE(57930), t90222, uint32_t(2)); }); });
(void)({ const Value t90223[] = {get(G.S36_5921, NM(1064), SITE(57931))}; call(G.speedSet_272, undefined, t90223, uint32_t(1)); });
(void)({ const Value t90224 = get(G.strip4_5913, NM(2052), SITE(57932)); ({ const Value t90225[] = {made(SHAPE(1109), {get(get(G.S36_5921, NM(1064), SITE(57933)), NM(2423), SITE(57934))})}; invoke(t90224, NM(2424), SITE(57935), t90225, uint32_t(1)); }); });
(void)({ const Value t90226 = get(G.tour_6167, NM(2052), SITE(57936)); ({ const Value t90227[] = {made(SHAPE(1109), {get(get(G.S36_5921, NM(1064), SITE(57937)), NM(2423), SITE(57938))})}; invoke(t90226, NM(2424), SITE(57939), t90227, uint32_t(1)); }); });
(void)({ const Value t90228 = get(G.stage_5914, NM(2052), SITE(57940)); ({ const Value t90229[] = {made(SHAPE(1109), {get(get(G.S36_5921, NM(1064), SITE(57941)), NM(2423), SITE(57942))})}; invoke(t90228, NM(2424), SITE(57943), t90229, uint32_t(1)); }); });
(void)({ const Value t90230 = G.U_21; ({ const Value t90231[] = {get(get(G.S36_5921, NM(1064), SITE(57944)), NM(890), SITE(57945)), ({ Value t90232 = G.cars5_5899; element(t90232, get(G.S36_5921, NM(135), SITE(57946))); })}; invoke(t90230, NM(194), SITE(57947), t90231, uint32_t(2)); }); });
(void)({ Value t90234 = G.tach_5907; ({ const bool t90233 = !!truthy(get(get(G.S36_5921, NM(1064), SITE(57948)), NM(132), SITE(57949))); set(t90234, NM(132), Value(t90233), SITE(57950)); t90233; }); });
(void)({ Value t90241 = G.tach_5907; ({ const Value t90240 = ({ const Value t90239 = ({ Value t90236; t90236 = ({ const Value t90238 = ({ Value t90237 = G.EXTRA_140; element(t90237, (num(get(get(G.S36_5921, NM(1064), SITE(57951)), NM(2117), SITE(57952))) - 1.0)); }); if (t90238.none()) goto L90235; get(t90238, NM(49), SITE(57953)); }); L90235: t90236; }); truthy(t90239) ? t90239 : null; }); set(t90241, NM(592), t90240, SITE(57954)); t90240; }); });
(void)({ const Value t90242 = get(G.body2_5895, NM(18), SITE(57955)); ({ const Value t90243[] = {TX(4872), Value(!!truthy(get(get(G.S36_5921, NM(2416), SITE(57956)), NM(12), SITE(57957))))}; invoke(t90242, NM(19), SITE(57958), t90243, uint32_t(2)); }); });
(void)({ const Value t90244 = get(G.body2_5895, NM(18), SITE(57959)); ({ const Value t90245[] = {TX(721), Value(!!truthy(get(get(G.S36_5921, NM(2416), SITE(57960)), NM(212), SITE(57961))))}; invoke(t90244, NM(19), SITE(57962), t90245, uint32_t(2)); }); });
(void)({ Value t90247 = get(G.body2_5895, NM(2418), SITE(57965)); ({ const Value t90246 = get(get(G.S36_5921, NM(2416), SITE(57963)), NM(444), SITE(57964)); set(t90247, NM(444), t90246, SITE(57966)); t90246; }); });
(void)({ Value t90249 = G.mini_5909; ({ const Value t90248 = call(G.sideWant_6110, undefined, nullptr, uint32_t(0)); set(t90249, NM(2370), t90248, SITE(57967)); t90248; }); });
(void)({ const Value t90250 = get(G.body2_5895, NM(22), SITE(57968)); ({ const Value t90251[] = {TX(4873), ({ Value t90252 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t90252, get(get(G.S36_5921, NM(2416), SITE(57969)), NM(192), SITE(57970))); })}; invoke(t90250, NM(23), SITE(57971), t90251, uint32_t(2)); }); });
(void)({ const Value t90253 = get(G.body2_5895, NM(22), SITE(57972)); ({ const Value t90254[] = {TX(4874), ({ Value t90255 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t90255, get(get(G.S36_5921, NM(2416), SITE(57973)), NM(314), SITE(57974))); })}; invoke(t90253, NM(23), SITE(57975), t90254, uint32_t(2)); }); });
(void)({ Value t90257 = get(G.body2_5895, NM(2418), SITE(57978)); ({ const Value t90256 = get(get(G.S36_5921, NM(2416), SITE(57976)), NM(314), SITE(57977)); set(t90257, NM(314), t90256, SITE(57979)); t90256; }); });
(void)({ Value t90259 = get(G.body2_5895, NM(2418), SITE(57982)); ({ const Value t90258 = get(get(G.S36_5921, NM(2416), SITE(57980)), NM(192), SITE(57981)); set(t90259, NM(192), t90258, SITE(57983)); t90258; }); });
if (truthy(get(G.S36_5921, NM(957), SITE(57984)))) {
{
for (Walk t90260(listed({G.tach_5907, G.mini_5909, G.chan_5908, G.traces2_5910})); t90260.next();) { Value g_45722 = t90260.now();
(void)({ const Value t90261 = g_45722; ({ const Value t90262[] = {get(G.S36_5921, NM(957), SITE(57985)), get(get(get(G.S36_5921, NM(957), SITE(57986)), NM(2180), SITE(57987)), NM(1907), SITE(57988))}; invoke(t90261, NM(2371), SITE(57989), t90262, uint32_t(2)); }); });
}
(void)({ Value t90264 = G.chan_5908; ({ const Value t90263 = (truthy(get(get(G.mini_5909, NM(77), SITE(57991)), NM(4), SITE(57992))) ? get(G.mini_5909, NM(458), SITE(57990)) : null); set(t90264, NM(2372), t90263, SITE(57993)); t90263; }); });
}
}
return undefined;
}
Value w6360(const Call& c) { (void)c;  return Value(f6360()); }
// vmax 1111
Value f6567(Value D10_46441, Value TOP13_46419, Value bodyOf3_46409) { 
Value own9_46442 = ({ const Value t92740 = element(TOP13_46419, ({ const Value t92739[] = {get(get(D10_46441, NM(957), SITE(60548)), NM(135), SITE(60549))}; call(bodyOf3_46409, undefined, t92739, uint32_t(1)); })); truthy(t92740) ? t92740 : Value(0.0); }); Value v_46443 = ({ const Value t92741 = get(get(D10_46441, NM(957), SITE(60550)), NM(2367), SITE(60551)); truthy(t92741) ? t92741 : Value(200.0); });
return (truthy(({ const Value t92742 = own9_46442; !truthy(t92742) ? t92742 : Value(less(v_46443, Value((num(own9_46442) * 1.02)), 2)); })) ? own9_46442 : Value((std::ceil(((num(v_46443) * 1.12) / 20.0)) * 20.0)));
}
// function 1327
Value w6592(const Call& c) { (void)c;   const Value p_46574 = c.fn->held_()[0]; const Value names6_46576 = c.fn->held_()[1];  const Value t93052 = listOf(c[0]); Value x_46577 = element(t93052, 0.0); Value y_46578 = element(t93052, 1.0); Value i_46579 = c[1]; 
(void)({ const Value t93053 = p_46574; ({ const Value t93054[] = {x_46577, y_46578, Value(22.5), TX(5237)}; invoke(t93053, NM(246), SITE(60735), t93054, uint32_t(4)); }); });
(void)({ const Value t93055 = p_46574; ({ const Value t93056[] = {x_46577, y_46578, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1167), {Value(4.0), element(names6_46576, i_46579), TX(5296), Value(1.3), TX(5284), Value(6.8), Value(0.56)})}; invoke(t93055, NM(87), SITE(60736), t93056, uint32_t(6)); }); });
return undefined;
}
// path 4166
Value w6790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47967 = c[0]; Value t96316 = c[1]; if (t96316.undef()) t96316 = Value(0.0); Value r_47968 = t96316; 
Value x_47969 = get(self, NM(7), SITE(62660)); double n3_47970 = (num(lengthOf(q2_47967, SITE(62661))) / 2.0);
(void)({ const Value t96317 = x_47969; invoke(t96317, NM(174), SITE(62662), nullptr, uint32_t(0)); });
if (!truthy(r_47968)) {
{
{ double i_47971 = 0.0;
for (; (i_47971 < n3_47970); (i_47971 = (i_47971 + 1.0))) {
(void)({ const Value t96319 = x_47969; ({ const Value t96320[] = {element(q2_47967, (i_47971 * 2.0)), element(q2_47967, ((i_47971 * 2.0) + 1.0))}; invoke(t96319, NM(180), SITE(62663), t96320, uint32_t(2)); }); });
} }
(void)({ const Value t96321 = x_47969; invoke(t96321, NM(179), SITE(62664), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t96322 = x_47969; ({ const Value t96323[] = {Value((num(({ Value t96324 = element(q2_47967, 0.0); add(t96324, element(q2_47967, ((n3_47970 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t96325 = element(q2_47967, 1.0); add(t96325, element(q2_47967, ((n3_47970 * 2.0) - 1.0))); })) / 2.0))}; invoke(t96322, NM(181), SITE(62665), t96323, uint32_t(2)); }); });
{ double i_47972 = 0.0;
for (; (i_47972 < n3_47970); (i_47972 = (i_47972 + 1.0))) {
{
double j_47973 = Jmod((i_47972 + 1.0), n3_47970);
(void)({ const Value t96327 = x_47969; ({ const Value t96328[] = {element(q2_47967, (i_47972 * 2.0)), element(q2_47967, ((i_47972 * 2.0) + 1.0)), Value((num(({ Value t96329 = element(q2_47967, (i_47972 * 2.0)); add(t96329, element(q2_47967, (j_47973 * 2.0))); })) / 2.0)), Value((num(({ Value t96330 = element(q2_47967, ((i_47972 * 2.0) + 1.0)); add(t96330, element(q2_47967, ((j_47973 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t96331 = global(NM(169), SITE(62666)); ({ const Value t96332[] = {r_47968}; invoke(t96331, NM(1492), SITE(62667), t96332, uint32_t(1)); }); })) ? element(r_47968, i_47972) : r_47968)}; invoke(t96327, NM(2588), SITE(62668), t96328, uint32_t(5)); }); });
}
} }
(void)({ const Value t96333 = x_47969; invoke(t96333, NM(179), SITE(62669), nullptr, uint32_t(0)); });
return undefined;
}
// M 6954
Value w7081(const Call& c) { (void)c;     Value x_49376 = c[0]; Value y_49377 = c[1]; Value r_49378 = c[2]; Value o_49379 = c[3]; 
return ({ Obj* t100323 = object(5); t100323->put(NM(158), TX(5148)); t100323->put(NM(7), x_49376); t100323->put(NM(8), y_49377); t100323->put(NM(152), r_49378); copyInto(t100323, o_49379); Value{t100323}; });
}
// S 6956
Value w7083(const Call& c) { (void)c;     Value k_49384 = c[0]; Value x_49385 = c[1]; Value y_49386 = c[2]; Value r_49387 = c[3]; Value o_49388 = c[4]; 
return ({ Obj* t100325 = object(5); t100325->put(NM(158), k_49384); t100325->put(NM(7), x_49385); t100325->put(NM(8), y_49386); t100325->put(NM(152), r_49387); copyInto(t100325, o_49388); Value{t100325}; });
}
// now 8007
Value w7196(const Call& c) { (void)c;      
return ({ const Value t101596 = global(NM(1058), SITE(66761)); invoke(t101596, NM(966), SITE(66762), nullptr, uint32_t(0)); });
}
// fault 8104
Value w7219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49996 = c[0]; Value t_49997 = c[1]; 
(void)(t_49997 = ({ const Value t101735 = Value(toStr(t_49997)); ({ const Value t101736[] = {Value(0.0), Value(900.0)}; invoke(t101735, NM(226), SITE(66887), t101736, uint32_t(2)); }); }));
Value id_49998 = ({ const Value t101737 = t_49997; ({ const Value t101738[] = {Value(0.0), Value(120.0)}; invoke(t101737, NM(226), SITE(66888), t101738, uint32_t(2)); }); }); Value n3_49999 = add(({ const Value t101741 = ({ const Value t101739 = get(self, NM(2396), SITE(66889)); ({ const Value t101740[] = {id_49998}; invoke(t101739, NM(191), SITE(66890), t101740, uint32_t(1)); }); }); truthy(t101741) ? t101741 : Value(0.0); }), Value(1.0));
(void)({ const Value t101742 = get(self, NM(2396), SITE(66891)); ({ const Value t101743[] = {id_49998, n3_49999}; invoke(t101742, NM(194), SITE(66892), t101743, uint32_t(2)); }); });
if ((((equal(n3_49999, Value(1.0)) || equal(n3_49999, Value(10.0))) || equal(n3_49999, Value(100.0))) || equal(n3_49999, Value(1000.0)))) {
(void)({ const Value t101744 = self; ({ const Value t101745[] = {k_49996, made(SHAPE(1250), {n3_49999, t_49997})}; invoke(t101744, NM(2098), SITE(66893), t101745, uint32_t(2)); }); });
}
return undefined;
}
// function 8238
Value w7236(const Call& c) { (void)c;     Value q2_50057 = c[0]; 
return ({ const Value t101971 = global(NM(2653), SITE(67125)); ({ const Value t101972[] = {q2_50057}; invoke(t101971, NM(2654), SITE(67126), t101972, uint32_t(1)); }); });
}
// ec 9207
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value p_50654 = c[0]; 
return ({ const Value t103125[] = {Value((Jround((num(p_50654) * 168.6)) * 10.0)), TX(1)}; call(G.dots_303, undefined, t103125, uint32_t(2)); });
}
// wake 12126
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value K_51378 = c[0]; Value x_51379 = c[1]; Value y_51380 = c[2]; Value m3_51381 = c[3]; Value dir_51382 = c[4]; Value n3_51383 = c[5]; 
const Value t104549 = K_51378; needObject(t104549); Value c2_51384 = get(t104549, NM(154), SITE(69048));
(void)({ const Value t104550 = c2_51384; invoke(t104550, NM(174), SITE(69049), nullptr, uint32_t(0)); });
{ double e_51385 = 0.0;
for (; (e_51385 < 3.0); (e_51385 = (e_51385 + 1.0))) {
{
(void)({ const Value t104552 = c2_51384; ({ const Value t104553[] = {x_51379, add(y_51380, Value((e_51385 * 0.9)))}; invoke(t104552, NM(181), SITE(69050), t104553, uint32_t(2)); }); });
(void)({ const Value t104554 = c2_51384; ({ const Value t104555[] = {Value((num(x_51379) - ({ double t104556 = ((num(dir_51382) * num(n3_51383)) * num(m3_51381)); (t104556 * (1.0 - (e_51385 * 0.25))); }))), ({ Value t104557 = add(y_51380, Value(0.6)); add(t104557, Value((e_51385 * 1.5))); })}; invoke(t104554, NM(180), SITE(69051), t104555, uint32_t(2)); }); });
}
} }
(void)({ const Value t104562 = ({ const Value t104558 = K_51378; ({ const Value t104559[] = {({ const Value t104560 = K_51378; ({ const Value t104561[] = {get(get(K_51378, NM(186), SITE(69052)), NM(48), SITE(69053)), G.WHITE4_489, Value((0.5 * num(get(get(K_51378, NM(186), SITE(69054)), NM(278), SITE(69055)))))}; invoke(t104560, NM(249), SITE(69056), t104561, uint32_t(3)); }); }), Value(0.4)}; invoke(t104558, NM(248), SITE(69057), t104559, uint32_t(2)); }); }); set(c2_51384, NM(173), t104562, SITE(69058)); t104562; });
(void)({ const double t104563 = 0.8; set(c2_51384, NM(177), Value(t104563), SITE(69059)); t104563; });
(void)({ const Value t104564 = c2_51384; invoke(t104564, NM(178), SITE(69060), nullptr, uint32_t(0)); });
return undefined;
}
// over 12154
Value w7518(const Call& c) { (void)c;     Value terrace4_51414 = c[0]; 
return Value(function(w7519, "", 9, {terrace4_51414}, 2));
}
// function 12164
Value w7521(const Call& c) { (void)c;   const double X_51452 = num(c.fn->held_()[0]);  Value q2_51454 = c[0]; 
return Value(((equal(get(q2_51454, NM(56), SITE(69197)), TX(56)) && (X_51452 > (num(get(q2_51454, NM(77), SITE(69198))) - 40.0))) && less(Value(X_51452), add(get(q2_51454, NM(75), SITE(69199)), Value(40.0)), 0)));
}
// tri 12450
Value w7539(const Call& c) { (void)c;     Value P15_51552 = c[0]; Value a2_51553 = c[1]; Value b_51554 = c[2]; Value w_51555 = c[3]; Value h4_51556 = c[4]; Value q2_51557 = c[5]; Value t104866 = c[6]; if (t104866.undef()) t104866 = Value(0.5); Value ov3_51558 = t104866; 
return ({ const Value t104867 = P15_51552; ({ const Value t104868[] = {listed({listed({Value((num(a2_51553) - num(ov3_51558))), Value((num(b_51554) - 0.3))}), listed({add(a2_51553, Value((num(w_51555) / 2.0))), add(b_51554, h4_51556)}), listed({add(add(a2_51553, w_51555), ov3_51558), Value((num(b_51554) - 0.3))})}), ({ const Value t104869 = P15_51552; ({ const Value t104870[] = {q2_51557}; invoke(t104869, NM(264), SITE(69288), t104870, uint32_t(1)); }); })}; invoke(t104867, NM(260), SITE(69289), t104868, uint32_t(2)); }); });
}
// function 12712
Value w7565(const Call& c) { (void)c;   const Value l_51689 = c.fn->held_()[0]; const double at15_51690 = num(c.fn->held_()[1]);  Value __51694 = c[0]; Value e_51695 = c[1]; 
return element(l_51689, ({ Value t105280 = add(Value(at15_51690), e_51695); Jmod(num(t105280), num(lengthOf(l_51689, SITE(69471)))); }));
}
// age2 12712
Value f7566(Value k2_51696, Value used_51683) { 
return ({ const Value t105281 = used_51683; ({ const Value t105282[] = {k2_51696}; invoke(t105281, NM(1061), SITE(69472), t105282, uint32_t(1)); }); });
}
// rect 13605
Value w7681(const Call& c) { (void)c;   const Value B13_52127 = c.fn->held_()[0]; const Value y_52144 = c.fn->held_()[1];  Value x_52175 = c[0]; Value u_52176 = c[1]; Value w_52177 = c[2]; Value h4_52178 = c[3]; Value f3_52179 = c[4]; Value s2_52180 = c[5]; 
return ({ const Value t106486 = B13_52127; ({ const Value t106487[] = {Value((3.0 + (num(x_52175) * 1.5))), ({ Value t106488 = add(y_52144, Value(0.2)); add(t106488, Value((num(u_52176) * 1.5))); }), Value((num(w_52177) * 1.5)), Value((num(h4_52178) * 1.5)), f3_52179, s2_52180}; invoke(t106486, NM(229), SITE(70271), t106487, uint32_t(6)); }); });
}
// alphut 14303
Value w7748(const Call& c) { Globals& G = *now_; (void)c;     Value K_52520 = c[0]; Value i_52521 = c[1]; Value T5_52522 = c[2]; 
Value w_52523 = ({ const Value t107425[] = {K_52520, get(T5_52522, NM(108), SITE(70857)), add(get(T5_52522, NM(8), SITE(70858)), Value(1.0)), get(T5_52522, NM(250), SITE(70859)), get(i_52521, NM(131), SITE(70860)), get(T5_52522, NM(255), SITE(70861)), Value(less(({ const Value t107426 = T5_52522; ({ const Value t107427[] = {Value(1.0)}; invoke(t107426, NM(152), SITE(70862), t107427, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_649, undefined, t107425, uint32_t(7)); });
if (less(({ const Value t107428 = T5_52522; ({ const Value t107429[] = {Value(2.0)}; invoke(t107428, NM(152), SITE(70863), t107429, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t107430[] = {K_52520, ({ Value t107432 = get(T5_52522, NM(108), SITE(70864)); add(t107432, Value(({ Value t107431 = add(w_52523, Value(5.0)); (num(t107431) * num(get(T5_52522, NM(250), SITE(70865)))); }))); }), add(get(T5_52522, NM(8), SITE(70866)), Value(1.0)), Value((num(get(T5_52522, NM(250), SITE(70867))) * 0.8)), add(get(i_52521, NM(131), SITE(70868)), Value(3.0)), get(T5_52522, NM(255), SITE(70869)), Value(less(({ const Value t107433 = T5_52522; ({ const Value t107434[] = {Value(1.0)}; invoke(t107433, NM(152), SITE(70870), t107434, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_649, undefined, t107430, uint32_t(7)); });
}
if (less(({ const Value t107435 = T5_52522; ({ const Value t107436[] = {Value(3.0)}; invoke(t107435, NM(152), SITE(70871), t107436, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t107437[] = {K_52520, ({ Value t107439 = get(T5_52522, NM(108), SITE(70872)); add(t107439, Value(({ double t107438 = (num(w_52523) * 0.7); (t107438 * num(get(T5_52522, NM(250), SITE(70873)))); }))); }), Value(({ Value t107440 = get(T5_52522, NM(8), SITE(70874)); (num(t107440) - (4.6 * num(get(T5_52522, NM(250), SITE(70875))))); })), get(T5_52522, NM(250), SITE(70876)), ({ const Value t107441 = T5_52522; ({ const Value t107442[] = {Value(4.0)}; invoke(t107441, NM(152), SITE(70877), t107442, uint32_t(1)); }); })}; call(G.smoke_648, undefined, t107437, uint32_t(5)); });
}
if ((less(({ const Value t107443 = T5_52522; ({ const Value t107444[] = {Value(5.0)}; invoke(t107443, NM(152), SITE(70878), t107444, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T5_52522, NM(250), SITE(70879)), Value(0.8), 1))) {
(void)({ double t107446 = ({ Value t107445 = get(T5_52522, NM(108), SITE(70880)); (num(t107445) - (2.5 * num(get(T5_52522, NM(250), SITE(70881))))); }); Value t107447 = get(T5_52522, NM(8), SITE(70882)); Value t107448 = get(T5_52522, NM(250), SITE(70883)); f238(K_52520, Value(t107446), t107447, t107448, 6.0, get(i_52521, NM(131), SITE(70884))); });
}
return undefined;
}
// afloat 16014
Value w7860(const Call& c) { Globals& G = *now_; (void)c;     Value K_53290 = c[0]; Value i_53291 = c[1]; Value T5_53292 = c[2]; Value v_53293 = c[3]; Value way3_53294 = c[4]; Value t109827 = c[5]; if (t109827.undef()) t109827 = get(i_53291, NM(133), SITE(72642)); Value z_53295 = t109827; 
Value R4_53296 = ({ const Value t109828[] = {K_53290}; call(G.river2_669, undefined, t109828, uint32_t(1)); });
if (!truthy(R4_53296)) {
return null;
}
double dir_53297 = (less(({ const Value t109829 = T5_53292; ({ const Value t109830[] = {Value(2.0)}; invoke(t109829, NM(152), SITE(72643), t109830, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53298 = ({ Value t109834 = get(i_53291, NM(77), SITE(72644)); add(t109834, (truthy(v_53293) ? ({ const Value t109831[] = {K_53290, way3_53294, v_53293, ({ const Value t109832 = T5_53292; ({ const Value t109833[] = {Value(3.0)}; invoke(t109832, NM(152), SITE(72645), t109833, uint32_t(1)); }); }), Value(dir_53297)}; call(G.run_428, undefined, t109831, uint32_t(5)); }) : Value(0.0))); }); double m3_53299 = ({ Value t109835 = get(K_53290, NM(196), SITE(72646)); (num(t109835) / num(add(z_53295, get(K_53290, NM(300), SITE(72647))))); }); Value X_53300 = ({ const Value t109836 = K_53290; ({ const Value t109837[] = {x_53298, z_53295}; invoke(t109836, NM(311), SITE(72648), t109837, uint32_t(2)); }); });
Value deep4_53301 = ({ const Value t109838[] = {Value(({ Value t109841 = get(R4_53296, NM(438), SITE(72649)); (num(t109841) - num(({ const Value t109839 = get(K_53290, NM(78), SITE(72650)); ({ const Value t109840[] = {x_53298, z_53295}; invoke(t109839, NM(53), SITE(72651), t109840, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_227, undefined, t109838, uint32_t(3)); });
if (less(deep4_53301, Value(0.03), 0)) {
return null;
}
(void)({ const Value t109842 = get(K_53290, NM(154), SITE(72652)); const Value t109844 = get(t109842, NM(45), SITE(72653)); const double t109845 = (num(t109844) * num(deep4_53301)); set(t109842, NM(45), Value(t109845), SITE(72654)); t109845; });
return made(SHAPE(1312), {Value(dir_53297), X_53300, ({ const Value t109846 = K_53290; ({ const Value t109847[] = {get(R4_53296, NM(438), SITE(72655)), z_53295}; invoke(t109846, NM(312), SITE(72656), t109847, uint32_t(2)); }); }), Value(m3_53299), ({ Obj* t109848 = object(4); copyInto(t109848, T5_53292); t109848->put(NM(108), X_53300); t109848->put(NM(8), ({ const Value t109849 = K_53290; ({ const Value t109850[] = {get(R4_53296, NM(438), SITE(72657)), z_53295}; invoke(t109849, NM(312), SITE(72658), t109850, uint32_t(2)); }); })); t109848->put(NM(250), Value(m3_53299)); Value{t109848}; })});
}
// slew 17534
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54234 = c[0]; Value r_54235 = c[1]; Value s2_54236 = c[2]; 
for (Walk t112580(listed({Value((-30.0)), Value(6.0)})); t112580.next();) { Value a2_54237 = t112580.now();
{
double d_54238 = (less(({ const Value t112581[] = {s2_54236, a2_54237}; call(G.hash_228, undefined, t112581, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_54239 = ({ Value t112583 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t112583, double(i32((num(({ const Value t112582[] = {Value(2.0)}; call(r_54235, undefined, t112582, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_54240 = (0.9 + (0.25 * num(({ const Value t112584[] = {s2_54236, a2_54237, Value(1.0)}; call(G.hash_228, undefined, t112584, uint32_t(3)); }))));
(void)({ const Value t112585 = P15_54234; ({ const Value t112586[] = {listed({listed({listed({Value((num(a2_54237) - 4.0)), Value(0.0)}), listed({Value((num(a2_54237) - 2.0)), Value(14.0)})}), listed({listed({add(a2_54237, Value(4.0)), Value(0.0)}), listed({add(a2_54237, Value(2.0)), Value(14.0)})})}), q2_54239, Value(Jmax(1.2, (1.2 * num(get(P15_54234, NM(250), SITE(74261))))))}; invoke(t112585, NM(261), SITE(74262), t112586, uint32_t(3)); }); });
(void)({ const Value t112587 = P15_54234; ({ const Value t112588[] = {Value((num(a2_54237) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_54239}; invoke(t112587, NM(107), SITE(74263), t112588, uint32_t(5)); }); });
(void)({ const Value t112589 = P15_54234; ({ const Value t112590[] = {listed({listed({add(a2_54237, Value((d_54238 * 3.0))), Value(19.0)}), listed({add(a2_54237, Value((d_54238 * (3.0 + (30.0 * std::cos(u_54240)))))), Value((19.0 + (34.0 * std::sin(u_54240))))})}), listed({listed({add(a2_54237, Value((d_54238 * 5.0))), Value(17.0)}), listed({add(a2_54237, Value((d_54238 * (3.6 + (30.0 * std::cos(u_54240)))))), Value((18.0 + (34.0 * std::sin(u_54240))))})}), Value(7.0), q2_54239, Value(0.8)}; invoke(t112589, NM(271), SITE(74264), t112590, uint32_t(5)); }); });
(void)({ const Value t112591 = P15_54234; ({ const Value t112592[] = {listed({listed({listed({add(a2_54237, Value((d_54238 * (3.0 + (30.0 * std::cos(u_54240)))))), Value((19.0 + (34.0 * std::sin(u_54240))))}), listed({add(a2_54237, Value((d_54238 * (3.0 + (30.0 * std::cos(u_54240)))))), Value(11.0)})})}), get(P15_54234, NM(254), SITE(74265)), Value(0.8)}; invoke(t112591, NM(261), SITE(74266), t112592, uint32_t(3)); }); });
}
}
(void)({ const Value t112593 = P15_54234; ({ const Value t112594[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t112593, NM(90), SITE(74267), t112594, uint32_t(8)); }); });
(void)({ const Value t112595 = P15_54234; ({ const Value t112596[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_54236, made(SHAPE(458), {Value(0.5)})}; invoke(t112595, NM(269), SITE(74268), t112596, uint32_t(10)); }); });
return undefined;
}
// function 17632
Value w7993(const Call& c) { (void)c;   const Value c2_54333 = c.fn->held_()[0];  const Value t112788 = listOf(c[0]); Value x_54338 = element(t112788, 0.0); Value y_54339 = element(t112788, 1.0); Value e_54340 = c[1]; 
return ({ const Value t112789 = c2_54333; const Value t112790 = element(t112789, (truthy(e_54340) ? TX(106) : TX(107))); ({ const Value t112791[] = {x_54338, y_54339}; call(t112790, t112789, t112791, uint32_t(2)); }); });
}
// out 18604
Value w8048(const Call& c) { (void)c;     Value K_54501 = c[0]; 
return Value((less(get(get(K_54501, NM(186), SITE(74610)), NM(367), SITE(74611)), Value((-4.0)), 1) && less(get(get(K_54501, NM(145), SITE(74612)), NM(128), SITE(74613)), Value(0.3), 0)));
}
// glazed 20881
Value w8175(const Call& c) { (void)c;     Value q2_55161 = c[0]; 
return ({ const Value t114631 = ({ const Value t114629 = get(q2_55161, NM(121), SITE(75520)); !truthy(t114629) ? t114629 : Value(!truthy(get(q2_55161, NM(291), SITE(75521)))); }); !truthy(t114631) ? t114631 : ({ const Value t114630 = get(q2_55161, NM(251), SITE(75522)); truthy(t114630) ? t114630 : get(q2_55161, NM(570), SITE(75523)); }); });
}
// figureAt 22402
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value w_55384 = c[0]; Value s2_55385 = c[1]; 
return (equal(({ const Value t115178[] = {w_55384, s2_55385}; call(G.kitAt_905, undefined, t115178, uint32_t(2)); }), TX(353)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// dress 22497
Value w8261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55420 = c[0]; Value k0_55421 = c[1]; Value e_55422 = c[2]; Value q2_55423 = c[3]; 
Value D10_55424 = ({ const Value t115287 = get(q2_55423, NM(1469), SITE(76115)); truthy(t115287) ? t115287 : Value(object()); });
(void)({ const Value t115289 = ({ const Value t115288 = element(G.VOICE_896, k0_55421); truthy(t115288) ? t115288 : Value(0.0); }); set(o_55420, NM(930), t115289, SITE(76116)); t115289; });
(void)({ const double t115290 = 760.0; set(o_55420, NM(352), Value(t115290), SITE(76117)); t115290; });
(void)({ const Value t115296 = ({ const Value t115291[] = {Value((num(({ const Value t115295 = ({ Value t115293; t115293 = ({ const Value t115294 = element(G.CAN_888, k0_55421); if (t115294.none()) goto L115292; element(t115294, 0.0); }); L115292: t115293; }); truthy(t115295) ? t115295 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_224, undefined, t115291, uint32_t(3)); }); set(o_55420, NM(2779), t115296, SITE(76118)); t115296; });
(void)({ const double t115297 = 2.8; set(o_55420, NM(626), Value(t115297), SITE(76119)); t115297; });
(void)({ const double t115298 = 0.95; set(o_55420, NM(318), Value(t115298), SITE(76120)); t115298; });
(void)({ const double t115299 = 6.0; set(o_55420, NM(109), Value(t115299), SITE(76121)); t115299; });
(void)({ const Value t115303 = ({ Value t115302 = element(e_55422, 2.0); element(t115302, std::floor(({ Value t115301 = ({ const Value t115300 = self; invoke(t115300, NM(1295), SITE(76122), nullptr, uint32_t(0)); }); (num(t115301) * num(lengthOf(element(e_55422, 2.0), SITE(76123)))); }))); }); set(o_55420, NM(282), t115303, SITE(76124)); t115303; });
(void)({ const bool t115304 = true; set(o_55420, NM(1486), Value(t115304), SITE(76125)); t115304; });
if (({ Value t115307 = ({ const Value t115305 = self; invoke(t115305, NM(1295), SITE(76126), nullptr, uint32_t(0)); }); less(t115307, ({ const Value t115306 = get(D10_55424, NM(604), SITE(76127)); truthy(t115306) ? t115306 : Value(0.0); }), 0); })) {
(void)({ const Value t115311 = ({ Value t115310 = get(q2_55423, NM(2780), SITE(76128)); element(t115310, std::floor(({ Value t115309 = ({ const Value t115308 = self; invoke(t115308, NM(1295), SITE(76129), nullptr, uint32_t(0)); }); (num(t115309) * num(lengthOf(get(q2_55423, NM(2780), SITE(76130)), SITE(76131)))); }))); }); set(o_55420, NM(604), t115311, SITE(76132)); t115311; });
}
if (({ Value t115314 = ({ const Value t115312 = self; invoke(t115312, NM(1295), SITE(76133), nullptr, uint32_t(0)); }); less(t115314, ({ const Value t115313 = get(D10_55424, NM(606), SITE(76134)); truthy(t115313) ? t115313 : Value(0.0); }), 0); })) {
(void)({ const double t115316 = (1.0 + std::floor((num(({ const Value t115315 = self; invoke(t115315, NM(1295), SITE(76135), nullptr, uint32_t(0)); })) * 3.0))); set(o_55420, NM(606), Value(t115316), SITE(76136)); t115316; });
}
if ((({ Value t115319 = ({ const Value t115317 = self; invoke(t115317, NM(1295), SITE(76137), nullptr, uint32_t(0)); }); less(t115319, ({ const Value t115318 = get(D10_55424, NM(608), SITE(76138)); truthy(t115318) ? t115318 : Value(0.0); }), 0); }) && !truthy(({ const Value t115320 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t115321[] = {k0_55421}; invoke(t115320, NM(292), SITE(76139), t115321, uint32_t(1)); }); })))) {
(void)({ const bool t115322 = true; set(o_55420, NM(608), Value(t115322), SITE(76140)); t115322; });
}
if ((((({ Value t115325 = ({ const Value t115323 = self; invoke(t115323, NM(1295), SITE(76141), nullptr, uint32_t(0)); }); less(t115325, ({ const Value t115324 = get(D10_55424, NM(2781), SITE(76142)); truthy(t115324) ? t115324 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_55421)), TX(1805))) && !equal(k0_55421, Value(12.0))) && !equal(k0_55421, Value(1.0)))) {
(void)({ const bool t115326 = true; set(o_55420, NM(607), Value(t115326), SITE(76143)); t115326; });
}
return undefined;
}
// slide 23525
Value w8357(const Call& c) { (void)c;     Value o_55939 = c[0]; 
return Value(Jmin(1.25, ({ Value t116667 = get(o_55939, NM(182), SITE(77599)); (num(t116667) * (less(get(o_55939, NM(58), SITE(77601)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_55939, NM(58), SITE(77600))))) : 0.107)); })));
}
// ridden 23567
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55967 = c[0]; Value d_55968 = c[1]; Value dz_55969 = c[2]; Value a2_55970 = c[3]; 
double m3_55971 = (num(dz_55969) * num(get(o_55967, NM(139), SITE(77628))));
return ((std::fabs(m3_55971) < 0.02) ? Value(0.0) : add(f470(f469(o_55967, m3_55971, a2_55970, ({ Value t116725 = ({ const Value t116722 = self; ({ const Value t116723[] = {o_55967}; invoke(t116722, NM(1614), SITE(77629), t116723, uint32_t(1)); }); }); Jmin(num(t116725), num(({ const Value t116724[] = {o_55967}; call(G.slide_963, undefined, t116724, uint32_t(1)); }))); })), d_55968, m3_55971), Value(0.06)));
}
// side 24480
Value w8445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56463 = c[0]; Value c2_56464 = c[1]; 
return ({ const Value t118039[] = {({ Value t118046 = ({ const Value t118040 = self; ({ const Value t118041[] = {c2_56464}; invoke(t118040, NM(53), SITE(78981), t118041, uint32_t(1)); }); }); add(t118046, Value((num(({ Value t118045 = ({ Value t118044 = ({ const Value t118042[] = {c2_56464}; call(G.halfOf_957, undefined, t118042, uint32_t(1)); }); add(t118044, ({ const Value t118043[] = {o_56463}; call(G.halfOf_957, undefined, t118043, uint32_t(1)); })); }); add(t118045, Value((truthy(get(o_56463, NM(620), SITE(78982))) ? G.NEARER_974 : G.BESIDE_973))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_224, undefined, t118039, uint32_t(3)); });
}
// fits 24761
Value w8475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56607 = c[0]; 
for (Walk t118527(get(self, NM(198), SITE(79456))); t118527.next();) { Value q2_56608 = t118527.now();
if ((((({ Value t118528 = get(q2_56608, NM(139), SITE(79457)); equal(t118528, get(o_56607, NM(139), SITE(79458))); }) && !truthy(get(q2_56608, NM(541), SITE(79459)))) && ((std::fabs(({ Value t118529 = get(q2_56608, NM(53), SITE(79460)); (num(t118529) - num(get(o_56607, NM(53), SITE(79461)))); })) < 0.7) || (std::fabs(({ Value t118531 = ({ const Value t118530 = get(q2_56608, NM(522), SITE(79462)); !t118530.none() ? t118530 : get(q2_56608, NM(53), SITE(79463)); }); (num(t118531) - num(get(o_56607, NM(53), SITE(79464)))); })) < 0.3))) && !truthy(({ const Value t118533 = get(q2_56608, NM(163), SITE(79465)); !truthy(t118533) ? t118533 : Value(({ Value t118532 = get(q2_56608, NM(163), SITE(79466)); equal(t118532, get(o_56607, NM(163), SITE(79467))); })); })))) {
{
double d_56609 = ({ double t118535 = ({ Value t118534 = get(q2_56608, NM(77), SITE(79468)); (num(t118534) - num(get(o_56607, NM(77), SITE(79469)))); }); (t118535 * num(get(o_56607, NM(139), SITE(79470)))); }); double g_56610 = (std::fabs(d_56609) - (num(({ Value t118536 = get(q2_56608, NM(58), SITE(79471)); add(t118536, get(o_56607, NM(58), SITE(79472))); })) / 2.0)); double dv3_56611 = ((d_56609 > 0.0) ? ({ Value t118537 = get(o_56607, NM(182), SITE(79473)); (num(t118537) - num(get(q2_56608, NM(182), SITE(79474)))); }) : ({ Value t118538 = get(q2_56608, NM(182), SITE(79475)); (num(t118538) - num(get(o_56607, NM(182), SITE(79476)))); }));
if ((g_56610 < ((9.0 + (0.5 * ({ Value t118539 = get(o_56607, NM(182), SITE(79477)); Jmin(num(t118539), num(get(q2_56608, NM(182), SITE(79478)))); }))) + ((dv3_56611 > 0.0) ? ((dv3_56611 * dv3_56611) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 25639
Value w8516(const Call& c) { (void)c;   const Value o_56949 = c.fn->held_()[0]; const Value end_56974 = c.fn->held_()[1];  Value h4_56981 = c[0]; 
return Value((({ Value t120008 = get(h4_56981, NM(77), SITE(81299)); less(t120008, Value((num(get(o_56949, NM(77), SITE(81300))) - 10.0)), 1); }) && ({ Value t120009 = get(h4_56981, NM(77), SITE(81301)); less(t120009, add(end_56974, Value(60.0)), 0); })));
}
// pot 31433
Value w8842(const Call& c) { (void)c;     Value B13_57942 = c[0]; Value T5_57943 = c[1]; Value x_57944 = c[2]; Value w_57945 = c[3]; Value c2_57946 = c[4]; Value f3_57947 = c[5]; 
(void)({ const Value t122009 = B13_57942; ({ const Value t122010[] = {x_57944, Value(0.0), w_57945, Value(((0.5 * num(w_57945)) + 0.14)), ({ const Value t122011 = T5_57943; ({ const Value t122012[] = {c2_57946}; invoke(t122011, NM(663), SITE(82609), t122012, uint32_t(1)); }); })}; invoke(t122009, NM(229), SITE(82610), t122010, uint32_t(5)); }); });
{ double e_57948 = 0.0;
for (; (e_57948 < 6.0); (e_57948 = (e_57948 + 1.0))) {
(void)({ const Value t122014 = B13_57942; ({ const Value t122015[] = {add(x_57944, Value((num(w_57945) * (0.1 + (e_57948 * 0.16))))), Value(({ double t122016 = ((0.6 * num(w_57945)) + 0.22); (t122016 + (0.1 * double(i32(e_57948) & i32(1.0)))); })), Value(((0.2 * num(w_57945)) + 0.02)), ({ const Value t122017 = T5_57943; ({ const Value t122018[] = {(truthy(Jmod(e_57948, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_57947)}; invoke(t122017, NM(663), SITE(82611), t122018, uint32_t(1)); }); })}; invoke(t122014, NM(246), SITE(82612), t122015, uint32_t(4)); }); });
} }
return undefined;
}
// beside5 32405
Value w8918(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_58315 = c.fn->held_()[0]; const Value l_58321 = c.fn->held_()[1];  Value x_58336 = c[0]; 
return ({ const Value t123299 = get(self, NM(198), SITE(83321)); ({ const Value t123300[] = {Value(function(w8919, "", 1, {x_58336, len2_58315, l_58321}, 2))}; invoke(t123299, NM(55), SITE(83322), t123300, uint32_t(1)); }); });
}
// function 37212
static Sleeper g9021(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58688 = c[0]; 
Value a2_58689 = ({ const Value t124675 = S37_58688; ({ const Value t124676[] = {TX(727), ({ const Value t124677 = S37_58688; ({ const Value t124678[] = {TX(12), TX(9)}; invoke(t124677, NM(946), SITE(84550), t124678, uint32_t(2)); }); })}; invoke(t124675, NM(947), SITE(84551), t124676, uint32_t(2)); }); });
if (truthy(({ const Value t124679 = S37_58688; ({ const Value t124680[] = {Value(0.5)}; invoke(t124679, NM(236), SITE(84552), t124680, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124681 = a2_58689; ({ const Value t124682[] = {get(S37_58688, NM(7), SITE(84553))}; invoke(t124681, NM(945), SITE(84554), t124682, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t124683[] = {S37_58688, a2_58689, ({ const Value t124684 = S37_58688; ({ const Value t124685[] = {Value(3.0), Value(9.0)}; invoke(t124684, NM(140), SITE(84555), t124685, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t124683, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t124686 = a2_58689; ({ const Value t124687[] = {Value((equal(get(a2_58689, NM(125), SITE(84556)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t124686, NM(951), SITE(84557), t124687, uint32_t(1)); }); })});
co_return undefined;
}
Value w9021(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9021(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37350
static Sleeper g9033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58724 = c[0]; 
Value o_58725 = ({ const Value t124925 = S37_58724; ({ const Value t124926[] = {TX(727), ({ const Value t124927 = S37_58724; ({ const Value t124928[] = {TX(12), TX(9)}; invoke(t124927, NM(946), SITE(84728), t124928, uint32_t(2)); }); })}; invoke(t124925, NM(947), SITE(84729), t124926, uint32_t(2)); }); }); Value d_58726 = ({ const Value t124929 = S37_58724; ({ const Value t124930[] = {({ const Value t124931[] = {S37_58724}; call(G.breed_1310, undefined, t124931, uint32_t(1)); }), o_58725}; invoke(t124929, NM(948), SITE(84730), t124930, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124932 = o_58725; ({ const Value t124933[] = {Value(({ Value t124934 = get(S37_58724, NM(7), SITE(84731)); (num(t124934) - num(get(o_58725, NM(139), SITE(84732)))); })), get(S37_58724, NM(133), SITE(84733))}; invoke(t124932, NM(945), SITE(84734), t124933, uint32_t(2)); }); })});
(void)({ const Value t124937 = ({ const Value t124935 = S37_58724; ({ const Value t124936[] = {TX(63), TX(64), TX(807)}; invoke(t124935, NM(946), SITE(84735), t124936, uint32_t(3)); }); }); set(o_58725, NM(138), t124937, SITE(84736)); t124937; });
(void)({ const Value t124938 = (equal(get(o_58725, NM(138), SITE(84737)), TX(63)) ? TX(63) : ({ 0.0; undefined; })); set(o_58725, NM(57), t124938, SITE(84738)); t124938; });
(void)(co_await Each{({ const Value t124939[] = {S37_58724, d_58726, ({ const Value t124940 = S37_58724; ({ const Value t124941[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t124940, NM(946), SITE(84739), t124941, uint32_t(3)); }); })}; call(G.sniff_6432, undefined, t124939, uint32_t(3)); })});
(void)(co_await Each{({ const Value t124942[] = {S37_58724, d_58726}; call(G.pee_6433, undefined, t124942, uint32_t(2)); })});
if (truthy(({ const Value t124943 = S37_58724; ({ const Value t124944[] = {Value(0.3)}; invoke(t124943, NM(236), SITE(84740), t124944, uint32_t(1)); }); }))) {
{
(void)({ const bool t124945 = true; set(d_58726, NM(950), Value(t124945), SITE(84741)); t124945; });
(void)(co_await Each{({ const Value t124946 = d_58726; ({ const Value t124947[] = {TX(65), Value(0.5)}; invoke(t124946, NM(949), SITE(84742), t124947, uint32_t(2)); }); })});
(void)({ const double t124948 = (-num(get(d_58726, NM(139), SITE(84743)))); set(d_58726, NM(139), Value(t124948), SITE(84744)); t124948; });
(void)({ const Value t124949 = S37_58724; ({ const Value t124950[] = {TX(1844), get(d_58726, NM(7), SITE(84745)), get(d_58726, NM(133), SITE(84746)), made(SHAPE(990), {Value(1.0)})}; invoke(t124949, NM(954), SITE(84747), t124950, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t124951 = S37_58724; ({ const Value t124952[] = {Value(1.2)}; invoke(t124951, NM(881), SITE(84748), t124952, uint32_t(1)); }); })});
(void)({ const bool t124953 = false; set(d_58726, NM(950), Value(t124953), SITE(84749)); t124953; });
}
}
(void)({ const Value t124954 = TX(65); set(o_58725, NM(138), t124954, SITE(84750)); t124954; });
(void)({ const Value t124955 = ({ 0.0; undefined; }); set(o_58725, NM(57), t124955, SITE(84751)); t124955; });
(void)(co_await Each{({ const Value t124956 = o_58725; ({ const Value t124957[] = {Value((equal(get(o_58725, NM(125), SITE(84752)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t124956, NM(951), SITE(84753), t124957, uint32_t(1)); }); })});
co_return undefined;
}
Value w9033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37955
static Sleeper g9088(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58887 = c[0]; 
Value a2_58888 = ({ const Value t126163 = S37_58887; ({ const Value t126164[] = {TX(727)}; invoke(t126163, NM(947), SITE(85599), t126164, uint32_t(1)); }); });
(void)({ const Value t126165 = TX(77); set(a2_58888, NM(57), t126165, SITE(85600)); t126165; });
(void)({ const Value t126168 = ({ const Value t126166 = S37_58887; ({ const Value t126167[] = {TX(78), TX(6830), TX(431), TX(6831)}; invoke(t126166, NM(946), SITE(85601), t126167, uint32_t(4)); }); }); set(a2_58888, NM(165), t126168, SITE(85602)); t126168; });
(void)({ const Value t126169 = TX(976); set(a2_58888, NM(476), t126169, SITE(85603)); t126169; });
(void)(co_await Each{({ const Value t126170 = a2_58888; ({ const Value t126171[] = {get(S37_58887, NM(7), SITE(85604)), get(S37_58887, NM(133), SITE(85605))}; invoke(t126170, NM(945), SITE(85606), t126171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126172 = a2_58888; ({ const Value t126173[] = {({ const Value t126174 = S37_58887; ({ const Value t126175[] = {TX(64), TX(976)}; invoke(t126174, NM(946), SITE(85607), t126175, uint32_t(2)); }); }), ({ const Value t126176 = S37_58887; ({ const Value t126177[] = {Value(6.0), Value(14.0)}; invoke(t126176, NM(140), SITE(85608), t126177, uint32_t(2)); }); })}; invoke(t126172, NM(949), SITE(85609), t126173, uint32_t(2)); }); })});
if (truthy(({ const bool t126180 = less(get(get(S37_58887, NM(966), SITE(85610)), NM(288), SITE(85611)), Value(9.0), 1); !t126180 ? Value(t126180) : ({ const Value t126178 = S37_58887; ({ const Value t126179[] = {Value(0.5)}; invoke(t126178, NM(236), SITE(85612), t126179, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t126181 = a2_58888; ({ const Value t126182[] = {TX(984), Value(3.0)}; invoke(t126181, NM(949), SITE(85613), t126182, uint32_t(2)); }); })});
(void)({ const Value t126183 = ({ 0.0; undefined; }); set(a2_58888, NM(57), t126183, SITE(85614)); t126183; });
(void)({ const Value t126184 = S37_58887; ({ const Value t126185[] = {TX(1042), Value((-20.0)), a2_58888}; invoke(t126184, NM(930), SITE(85615), t126185, uint32_t(3)); }); });
(void)({ const double t126186 = 0.0; set(a2_58888, NM(476), Value(t126186), SITE(85616)); t126186; });
(void)(co_await Each{({ const Value t126187 = a2_58888; ({ const Value t126188[] = {TX(983), Value(1.5)}; invoke(t126187, NM(949), SITE(85617), t126188, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126189 = a2_58888; ({ const Value t126190[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t126189, NM(951), SITE(85618), t126190, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t126191 = a2_58888; invoke(t126191, NM(951), SITE(85619), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step4 38993
static Sleeper g9130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59037 = c[0]; Value z_59038 = c[1]; 
while (less(({ const Value t126894[] = {Value((num(get(a2_59037, NM(133), SITE(86148))) - num(z_59038)))}; call(G.abs7_1346, undefined, t126894, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_59039 = ({ const Value t126895[] = {({ const Value t126896[] = {Value((num(get(a2_59037, NM(133), SITE(86149))) - num(z_59038)))}; call(G.abs7_1346, undefined, t126896, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1344, undefined, t126895, uint32_t(2)); });
(void)({ const Value t126897 = a2_59037; const Value t126899 = get(t126897, NM(133), SITE(86150)); const Value t126900 = add(t126899, Value((Jsign((num(z_59038) - num(get(a2_59037, NM(133), SITE(86151))))) * num(q2_59039)))); set(t126897, NM(133), t126900, SITE(86152)); t126900; });
(void)({ const Value t126901 = a2_59037; ({ const Value t126902[] = {q2_59039, Value(0.9)}; invoke(t126901, NM(1775), SITE(86153), t126902, uint32_t(2)); }); });
}
}
(void)({ const Value t126903 = a2_59037; invoke(t126903, NM(541), SITE(86154), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 39119
Value w9142(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_59075 = c.fn->held_()[0];  Value dt_59088 = c[0]; 
(void)({ const Value t127073 = self; const Value t127075 = get(t127073, NM(847), SITE(86309)); const Value t127076 = add(t127075, Value(({ double t127080 = ({ double t127079 = ({ double t127077 = (num(dt_59088) * G.TAU19_1349); (t127077 * num(get(q2_59075, NM(2523), SITE(86310)))); }); (t127079 / Jpow(num(({ const Value t127078 = get(self, NM(158), SITE(86311)); truthy(t127078) ? t127078 : Value(1.0); })), 0.5)); }); (t127080 * (less(get(self, NM(492), SITE(86312)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t127073, NM(847), t127076, SITE(86313)); t127076; });
return undefined;
}
// function 39772
Value w9244(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_59386 = c[0]; 
return Value(((!truthy(get(t_59386, NM(1531), SITE(87278))) && ({ Value t128102 = get(t_59386, NM(7), SITE(87279)); less(t128102, Value((num(element(get(self, NM(337), SITE(87280)), 0.0)) - 1.0)), 1); })) && ({ Value t128103 = get(t_59386, NM(7), SITE(87281)); less(t128103, add(element(get(self, NM(337), SITE(87282)), 1.0), Value(1.0)), 0); })));
}
// lane 39824
Value w9253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59423 = c[0]; 
Value M7_59424 = get(self, NM(2496), SITE(87344));
return (({ Value t128157 = ({ const Value t128156[] = {Value((num(x_59423) - num(get(M7_59424, NM(7), SITE(87348)))))}; call(G.abs7_1346, undefined, t128156, uint32_t(1)); }); less(t128157, Value((num(get(M7_59424, NM(58), SITE(87349))) / 2.0)), 0); }) ? get(M7_59424, NM(133), SITE(87345)) : Value((30.0 - ({ double t128155 = ({ double t128152 = (30.0 - num(get(M7_59424, NM(133), SITE(87346)))); (t128152 * num(({ const Value t128151[] = {x_59423, Value(14.1)}; call(G.lat_1167, undefined, t128151, uint32_t(2)); }))); }); (t128155 / num(({ const Value t128153[] = {Value(1.0), ({ const Value t128154[] = {get(M7_59424, NM(7), SITE(87347)), Value(14.1)}; call(G.lat_1167, undefined, t128154, uint32_t(2)); })}; call(G.max8_1345, undefined, t128153, uint32_t(2)); }))); }))));
}
// hit2 39830
Value f9255(Value g_59431, Value u_59432, Value w_59433, Value P15_59429) { Globals& G = *now_; 
return ({ const Value t128188[] = {g_59431, add(u_59432, P15_59429), w_59433, Value(((num(({ const Value t128189[] = {g_59431}; call(G.width_1173, undefined, t128189, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_59431, NM(880), SITE(87375)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1362, undefined, t128188, uint32_t(5)); });
}
// function 39995
Value w9288(const Call& c) { (void)c;     Value v_59537 = c[0]; 
return ({ const Value t128448 = ({ const Value t128446 = Value(Jround((num(v_59537) * 0.62))); ({ const Value t128447[] = {Value(16.0)}; invoke(t128446, NM(1014), SITE(87576), t128447, uint32_t(1)); }); }); ({ const Value t128449[] = {Value(2.0), TX(10)}; invoke(t128448, NM(1015), SITE(87577), t128449, uint32_t(2)); }); });
}
// bag 40200
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value K_59768 = c[0]; Value a2_59769 = c[1]; Value x_59770 = c[2]; Value y_59771 = c[3]; Value m3_59772 = c[4]; Value t_59773 = c[5]; Value line8_59774 = c[6]; 
return ({ const Value t128740 = ({ const Value t128739[] = {K_59768, a2_59769, x_59770, y_59771, m3_59772, line8_59774}; call(G.pen2_1368, undefined, t128739, uint32_t(6)); }); ({ const Value t128741[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t128742[] = {({ const Value t128743 = get(a2_59769, NM(165), SITE(87710)); truthy(t128743) ? t128743 : TX(405); })}; call(t_59773, undefined, t128742, uint32_t(1)); })}; invoke(t128740, NM(107), SITE(87711), t128741, uint32_t(5)); }); });
}
// function 43442
Value w9456(const Call& c) { (void)c;   const Value g_60584 = c.fn->held_()[0];  const Value t130488 = listOf(c[0]); Value c2_60585 = element(t130488, 0.0); Value p_60586 = element(t130488, 1.0); 
return ({ const Value t130489 = g_60584; ({ const Value t130490[] = {p_60586, c2_60585}; invoke(t130489, NM(43), SITE(88964), t130490, uint32_t(2)); }); });
}
// function 46793
Value w9538(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_60836 = c.fn->held_()[0];   
Value v_60837 = ({ const Value t131066 = ({ const Value t131064 = h4_60836; ({ const Value t131065[] = {regex(TX(1497), "gi")}; invoke(t131064, NM(1075), SITE(89276), t131065, uint32_t(1)); }); }); ({ const Value t131067[] = {Value(function(w9539, "", 1, {}, 2))}; invoke(t131066, NM(16), SITE(89277), t131067, uint32_t(1)); }); }); double t_60838 = num(({ const Value t131070 = ({ const Value t131068 = global(NM(14), SITE(89278)); ({ Arr* t131069 = array(1); spread(t131069, v_60837); const Value t131069r = invoke(t131068, NM(303), SITE(89279), t131069->a, uint32_t(t131069->n)); keep(t131069); t131069r; }); }); truthy(t131070) ? t131070 : Value(1.0); })); double sat_60839 = (1.0 - (num(({ const Value t131071 = global(NM(14), SITE(89280)); ({ Arr* t131072 = array(1); spread(t131072, v_60837); const Value t131072r = invoke(t131071, NM(302), SITE(89281), t131072->a, uint32_t(t131072->n)); keep(t131072); t131072r; }); })) / t_60838));
return ({ const Value t131073[] = {add(TX(1395), ({ const Value t131076 = ({ const Value t131074 = v_60837; ({ const Value t131075[] = {Value(function(w9540, "", 1, {Value(t_60838)}, 2))}; invoke(t131074, NM(16), SITE(89282), t131075, uint32_t(1)); }); }); ({ const Value t131077[] = {TX(2)}; invoke(t131076, NM(17), SITE(89283), t131077, uint32_t(1)); }); })), TX(288), Value((1.0 - (0.52 * sat_60839)))}; call(G.mix5_1502, undefined, t131073, uint32_t(3)); });
}
// field 48142
Value w9558(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1765;
}
// skin 48912
Value w9748(const Call& c) { Globals& G = *now_; (void)c;     const Value t132111 = c[0]; needObject(t132111); Value S37_61431 = get(t132111, NM(631), SITE(89706)); Value Z6_61432 = get(t132111, NM(653), SITE(89707)); Value C6_61433 = get(t132111, NM(555), SITE(89708)); Value seed2_61434 = c[1]; Value ph_61435 = c[2]; const Value t132112 = c[3]; needObject(t132112); Value t132113 = get(t132112, NM(203), SITE(89709)); if (t132113.undef()) t132113 = Value(0.06); Value foot8_61436 = t132113; Value t132114 = get(t132112, NM(1306), SITE(89710)); if (t132114.undef()) t132114 = Value(1.0); Value crisp_61437 = t132114; Value t132115 = get(t132112, NM(2152), SITE(89711)); if (t132115.undef()) t132115 = Value(0.0); Value torn_61438 = t132115; Value t132116 = get(t132112, NM(218), SITE(89712)); if (t132116.undef()) t132116 = Value(0.5); Value dark5_61439 = t132116; Value t132117 = get(t132112, NM(444), SITE(89713)); if (t132117.undef()) t132117 = Value(0.5); Value high4_61440 = t132117; Value t132118 = get(t132112, NM(113), SITE(89714)); if (t132118.undef()) t132118 = Value(0.024); Value base10_61441 = t132118; Value t132119 = get(t132112, NM(509), SITE(89715)); if (t132119.undef()) t132119 = Value(0.0); Value hazy2_61442 = t132119; 
Value ox_61443 = ({ const Value t132120[] = {seed2_61434, Value(1.0)}; call(G.hash_228, undefined, t132120, uint32_t(2)); }); Value oy_61444 = ({ Value t132122 = ({ const Value t132121[] = {seed2_61434, Value(2.0)}; call(G.hash_228, undefined, t132121, uint32_t(2)); }); add(t132122, Value((num(ph_61435) * 0.012))); });
return Value(function(w9749, "", 3, {S37_61431, ox_61443, oy_61444, foot8_61436, torn_61438, crisp_61437, base10_61441, hazy2_61442, Z6_61432, dark5_61439, high4_61440, C6_61433}, 2));
}
// wipe 49446
Value w9799(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61977 = c[0]; 
(void)(G.held2_1582 = Value(({ Value t132827 = G.held2_1582; (num(t132827) - num(({ const Value t132826[] = {q2_61977}; call(G.size_1584, undefined, t132826, uint32_t(1)); }))); })));
(void)({ Value t132830 = get(q2_61977, NM(705), SITE(89739)); ({ const double t132829 = ({ const double t132828 = 0.0; set(get(q2_61977, NM(705), SITE(89737)), NM(40), Value(t132828), SITE(89738)); t132828; }); set(t132830, NM(27), Value(t132829), SITE(89740)); t132829; }); });
return undefined;
}
// winter 51131
Value w9873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134262 = c[0]; if (t134262.undef()) t134262 = get(self, NM(147), SITE(91126)); Value t_62383 = t134262; 
double d_62384 = Jmod(num(({ Value t134263 = get(get(self, NM(144), SITE(91127)), NM(366), SITE(91128)); add(t134263, Value((num(t_62383) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t134268 = ({ const Value t134267 = ({ const Value t134266 = ({ const Value t134265 = get(get(self, NM(78), SITE(91129)), NM(2975), SITE(91130)); !t134265.none() ? t134265 : ({ Value t134264 = G.WINTER_1639; element(t134264, get(get(self, NM(78), SITE(91131)), NM(49), SITE(91132))); }); }); !truthy(t134266) ? t134266 : Value(((d_62384 > 288.0) || (d_62384 < 105.0))); }); truthy(t134267) ? t134267 : Value(equal(get(self, NM(966), SITE(91133)), TX(7034))); }); truthy(t134268) ? t134268 : Value(equal(get(self, NM(966), SITE(91134)), TX(7025))); })) ? 1.0 : 0.0));
}
// when 51244
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62410 = c[0]; 
return ({ const Value t134342[] = {get(q2_62410, NM(146), SITE(91195)), Value(0.7), Value(0.95)}; call(G.ease_227, undefined, t134342, uint32_t(3)); });
}
// function 51828
Value w9934(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_62587 = c.fn->held_()[0]; const Value P15_62592 = c.fn->held_()[1]; const Value h4_62594 = c.fn->held_()[2];   
return ({ const Value t135221 = self; ({ const Value t135222[] = {c2_62587, P15_62592, ({ const Value t135223[] = {Value(7.0)}; call(h4_62594, undefined, t135223, uint32_t(1)); }), Value(0.0)}; invoke(t135221, NM(2266), SITE(91836), t135222, uint32_t(4)); }); });
}
// flood 52643
Value w10004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63176 = c[0]; Value R4_63177 = c[1]; 
const Value t136421 = K_63176; needObject(t136421); Value c2_63178 = get(t136421, NM(154), SITE(92880)); Value css12_63179 = get(t136421, NM(248), SITE(92881)); Value mixc17_63180 = get(t136421, NM(249), SITE(92882)); Value L3_63181 = get(t136421, NM(186), SITE(92883)); Value PX_63182 = get(t136421, NM(311), SITE(92884)); Value PY_63183 = get(t136421, NM(312), SITE(92885)); Value world_63184 = get(t136421, NM(144), SITE(92886)); Value f3_63185 = get(t136421, NM(196), SITE(92887)); Value dz_63186 = get(t136421, NM(300), SITE(92888)); Value WHITE34_63187 = get(t136421, NM(1051), SITE(92889)); Value time_63188 = get(t136421, NM(148), SITE(92890)); Value l_63189 = ({ const Value t136424 = ({ const Value t136422 = get(self, NM(799), SITE(92891)); ({ const Value t136423[] = {Value((num(get(K_63176, NM(142), SITE(92892))) - 90.0)), add(get(K_63176, NM(143), SITE(92893)), Value(90.0))}; invoke(t136422, NM(1878), SITE(92894), t136423, uint32_t(2)); }); }); set(self, NM(1877), t136424, SITE(92895)); t136424; });
if (!truthy(lengthOf(l_63189, SITE(92896)))) {
return undefined;
}
for (Walk t136425(l_63189); t136425.next();) { Value q2_63190 = t136425.now();
{
if ((({ Value t136426 = get(q2_63190, NM(522), SITE(92897)); less(t136426, get(K_63176, NM(142), SITE(92898)), 0); }) || ({ Value t136427 = get(q2_63190, NM(125), SITE(92899)); less(t136427, get(K_63176, NM(143), SITE(92900)), 1); }))) {
continue;
}
Value back5_63191 = add(get(R4_63177, NM(1498), SITE(92901)), Value(9.0)); double low9_63192 = 23.0; Value y02_63193 = ({ const Value t136428[] = {get(q2_63190, NM(13), SITE(92902)), back5_63191}; call(PY_63183, undefined, t136428, uint32_t(2)); }); Value y12_63194 = ({ const Value t136429[] = {get(q2_63190, NM(13), SITE(92903)), Value(low9_63192)}; call(PY_63183, undefined, t136429, uint32_t(2)); }); Value g_63195 = ({ const Value t136430 = c2_63178; ({ const Value t136431[] = {Value(0.0), y02_63193, Value(0.0), y12_63194}; invoke(t136430, NM(280), SITE(92904), t136431, uint32_t(4)); }); }); Value mud_63196 = ({ const Value t136432[] = {({ const Value t136433 = L3_63181; ({ const Value t136434[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t136433, NM(282), SITE(92905), t136434, uint32_t(1)); }); }), get(L3_63181, NM(289), SITE(92906)), Value(0.3)}; call(mixc17_63180, undefined, t136432, uint32_t(3)); });
(void)({ const Value t136435 = g_63195; ({ const Value t136436[] = {Value(0.0), ({ const Value t136437[] = {({ const Value t136438[] = {get(L3_63181, NM(289), SITE(92907)), WHITE34_63187, Value((0.12 * num(get(L3_63181, NM(278), SITE(92908)))))}; call(mixc17_63180, undefined, t136438, uint32_t(3)); }), Value(0.95)}; call(css12_63179, undefined, t136437, uint32_t(2)); })}; invoke(t136435, NM(43), SITE(92909), t136436, uint32_t(2)); }); });
(void)({ const Value t136439 = g_63195; ({ const Value t136440[] = {Value(0.45), ({ const Value t136441[] = {({ const Value t136442[] = {mud_63196, get(L3_63181, NM(289), SITE(92910)), Value(0.45)}; call(mixc17_63180, undefined, t136442, uint32_t(3)); }), Value(0.94)}; call(css12_63179, undefined, t136441, uint32_t(2)); })}; invoke(t136439, NM(43), SITE(92911), t136440, uint32_t(2)); }); });
(void)({ const Value t136443 = g_63195; ({ const Value t136444[] = {Value(0.66), ({ const Value t136445[] = {mud_63196, Value(0.88)}; call(css12_63179, undefined, t136445, uint32_t(2)); })}; invoke(t136443, NM(43), SITE(92912), t136444, uint32_t(2)); }); });
(void)({ const Value t136446 = g_63195; ({ const Value t136447[] = {Value(1.0), ({ const Value t136448[] = {mud_63196, Value(0.0)}; call(css12_63179, undefined, t136448, uint32_t(2)); })}; invoke(t136446, NM(43), SITE(92913), t136447, uint32_t(2)); }); });
Value a2_63197 = get(q2_63190, NM(125), SITE(92914)); Value b_63198 = get(q2_63190, NM(522), SITE(92915)); double e_63199 = 5.0;
(void)({ const Value t136449 = c2_63178; invoke(t136449, NM(174), SITE(92916), nullptr, uint32_t(0)); });
(void)({ const Value t136450 = c2_63178; ({ const Value t136451[] = {({ const Value t136452[] = {a2_63197, Value(32.0)}; call(PX_63182, undefined, t136452, uint32_t(2)); }), ({ const Value t136453[] = {get(q2_63190, NM(13), SITE(92917)), Value(32.0)}; call(PY_63183, undefined, t136453, uint32_t(2)); })}; invoke(t136450, NM(181), SITE(92918), t136451, uint32_t(2)); }); });
(void)({ const Value t136454 = c2_63178; ({ const Value t136455[] = {({ const Value t136456[] = {add(a2_63197, Value(e_63199)), back5_63191}; call(PX_63182, undefined, t136456, uint32_t(2)); }), y02_63193, ({ const Value t136457[] = {add(a2_63197, Value((e_63199 * 3.0))), back5_63191}; call(PX_63182, undefined, t136457, uint32_t(2)); }), y02_63193}; invoke(t136454, NM(227), SITE(92919), t136455, uint32_t(4)); }); });
(void)({ const Value t136458 = c2_63178; ({ const Value t136459[] = {({ const Value t136460[] = {Value((num(b_63198) - (e_63199 * 3.0))), back5_63191}; call(PX_63182, undefined, t136460, uint32_t(2)); }), y02_63193}; invoke(t136458, NM(180), SITE(92920), t136459, uint32_t(2)); }); });
(void)({ const Value t136461 = c2_63178; ({ const Value t136462[] = {({ const Value t136463[] = {Value((num(b_63198) - e_63199)), back5_63191}; call(PX_63182, undefined, t136463, uint32_t(2)); }), y02_63193, ({ const Value t136464[] = {b_63198, Value(32.0)}; call(PX_63182, undefined, t136464, uint32_t(2)); }), ({ const Value t136465[] = {get(q2_63190, NM(13), SITE(92921)), Value(32.0)}; call(PY_63183, undefined, t136465, uint32_t(2)); })}; invoke(t136461, NM(227), SITE(92922), t136462, uint32_t(4)); }); });
(void)({ const Value t136466 = c2_63178; ({ const Value t136467[] = {({ const Value t136468[] = {Value((num(b_63198) - e_63199)), Value(low9_63192)}; call(PX_63182, undefined, t136468, uint32_t(2)); }), y12_63194, ({ const Value t136469[] = {Value((num(b_63198) - (e_63199 * 3.0))), Value(low9_63192)}; call(PX_63182, undefined, t136469, uint32_t(2)); }), y12_63194}; invoke(t136466, NM(227), SITE(92923), t136467, uint32_t(4)); }); });
(void)({ const Value t136470 = c2_63178; ({ const Value t136471[] = {({ const Value t136472[] = {add(a2_63197, Value((e_63199 * 3.0))), Value(low9_63192)}; call(PX_63182, undefined, t136472, uint32_t(2)); }), y12_63194}; invoke(t136470, NM(180), SITE(92924), t136471, uint32_t(2)); }); });
(void)({ const Value t136473 = c2_63178; ({ const Value t136474[] = {({ const Value t136475[] = {add(a2_63197, Value(e_63199)), Value(low9_63192)}; call(PX_63182, undefined, t136475, uint32_t(2)); }), y12_63194, ({ const Value t136476[] = {a2_63197, Value(32.0)}; call(PX_63182, undefined, t136476, uint32_t(2)); }), ({ const Value t136477[] = {get(q2_63190, NM(13), SITE(92925)), Value(32.0)}; call(PY_63183, undefined, t136477, uint32_t(2)); })}; invoke(t136473, NM(227), SITE(92926), t136474, uint32_t(4)); }); });
(void)({ const Value t136478 = g_63195; set(c2_63178, NM(25), t136478, SITE(92927)); t136478; });
(void)({ const Value t136479 = c2_63178; invoke(t136479, NM(176), SITE(92928), nullptr, uint32_t(0)); });
(void)({ const Value t136480 = c2_63178; invoke(t136480, NM(174), SITE(92929), nullptr, uint32_t(0)); });
{ double i_63200 = 0.0;
for (; (i_63200 < 26.0); (i_63200 = (i_63200 + 1.0))) {
{
Value z_63201 = ({ const Value t136482[] = {Value((low9_63192 + 1.0)), Value((num(back5_63191) - 1.0)), ({ const Value t136483[] = {Value(5.0), Value(i_63200)}; call(G.hash_228, undefined, t136483, uint32_t(2)); })}; call(G.mix3_225, undefined, t136482, uint32_t(3)); }); Value X_63202 = ({ Value t136487 = ({ const Value t136484[] = {add(a2_63197, Value(6.0)), Value((num(b_63198) - 6.0)), ({ const Value t136485[] = {Value(6.0), Value(i_63200)}; call(G.hash_228, undefined, t136485, uint32_t(2)); })}; call(G.mix3_225, undefined, t136484, uint32_t(3)); }); add(t136487, Value((std::sin(({ double t136486 = (num(time_63188) * 0.7); (t136486 + i_63200); })) * 0.8))); }); double w_63203 = ({ double t136489 = ((0.5 + (1.4 * num(({ const Value t136488[] = {Value(7.0), Value(i_63200)}; call(G.hash_228, undefined, t136488, uint32_t(2)); })))) * num(f3_63185)); (t136489 / num(add(z_63201, dz_63186))); }); Value x_63204 = ({ const Value t136490[] = {X_63202, z_63201}; call(PX_63182, undefined, t136490, uint32_t(2)); }); Value y_63205 = ({ const Value t136491[] = {get(q2_63190, NM(13), SITE(92930)), z_63201}; call(PY_63183, undefined, t136491, uint32_t(2)); });
(void)({ const Value t136492 = c2_63178; ({ const Value t136493[] = {Value((num(x_63204) - w_63203)), y_63205}; invoke(t136492, NM(181), SITE(92931), t136493, uint32_t(2)); }); });
(void)({ const Value t136494 = c2_63178; ({ const Value t136495[] = {x_63204, Value((num(y_63205) - 0.9)), add(x_63204, Value(w_63203)), y_63205}; invoke(t136494, NM(227), SITE(92932), t136495, uint32_t(4)); }); });
}
} }
(void)({ const Value t136498 = ({ const Value t136496[] = {({ const Value t136497[] = {get(L3_63181, NM(289), SITE(92933)), WHITE34_63187, Value(0.5)}; call(mixc17_63180, undefined, t136497, uint32_t(3)); }), Value(0.4)}; call(css12_63179, undefined, t136496, uint32_t(2)); }); set(c2_63178, NM(173), t136498, SITE(92934)); t136498; });
(void)({ const double t136499 = 0.8; set(c2_63178, NM(177), Value(t136499), SITE(92935)); t136499; });
(void)({ const Value t136500 = c2_63178; invoke(t136500, NM(178), SITE(92936), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mix6 53103
Value w10031(const Call& c) { (void)c;     Value a2_63715 = c[0]; Value b_63716 = c[1]; Value u_63717 = c[2]; 
return add(a2_63715, Value(((num(b_63716) - num(a2_63715)) * num(u_63717))));
}
// glow 53294
Value w10054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63818 = c[0]; Value b_63819 = c[1]; Value r_63820 = c[2]; Value c2_63821 = c[3]; Value al_63822 = c[4]; Value t137455 = c[5]; if (t137455.undef()) t137455 = r_63820; Value q2_63823 = t137455; 
(void)f1813(get(self, NM(7), SITE(93736)), a2_63818, b_63819, r_63820, q2_63823, c2_63821, al_63822);
return undefined;
}
// engineSize 53417
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value place9_63883 = c[0]; 
Value i_63884 = ({ const Value t137616[] = {place9_63883}; call(G.engineOf_92, undefined, t137616, uint32_t(1)); }); const Value t137618 = listOf(({ const Value t137617 = element(G.ENGINES_1700, i_63884); truthy(t137617) ? t137617 : listed({Value(4.0), TX(1672)}); })); Value n3_63885 = element(t137618, 0.0); Value k_63886 = element(t137618, 1.0); Value across3_63887 = element(t137618, 2.0); Value bank7_63888 = ((equal(k_63886, TX(1673)) || equal(k_63886, TX(1674))) ? Value((num(n3_63885) / 2.0)) : n3_63885);
return (truthy(({ const Value t137619 = across3_63887; !truthy(t137619) ? t137619 : Value(equal(k_63886, TX(1672))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_63886, TX(1692)) ? listed({Value((0.26 + (0.13 * num(n3_63885)))), Value(0.46)}) : (equal(k_63886, TX(1674)) ? listed({Value((0.3 + (0.12 * num(bank7_63888)))), Value(0.4)}) : (equal(k_63886, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_63886, TX(1673)) ? listed({Value((truthy(across3_63887) ? 0.5 : (0.26 + (0.115 * num(bank7_63888))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_63888)))), Value(0.6)}))))));
}
// bench 53638
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value p_63939 = c[0]; Value t137826 = c[1]; if (t137826.undef()) t137826 = Value(object()); Value s2_63940 = t137826; 
(void)({ const Value t137827 = p_63939; ({ const Value t137828[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t137827, NM(330), SITE(93939), t137828, uint32_t(3)); }); });
for (Walk t137829(listed({Value(0.06), Value(1.46)})); t137829.next();) { Value a2_63941 = t137829.now();
(void)({ const Value t137830 = p_63939; ({ const Value t137831[] = {a2_63941, Value(0.0), Value(0.08), Value(0.8), G.OLD_1688}; invoke(t137830, NM(152), SITE(93940), t137831, uint32_t(5)); }); });
}
(void)({ const Value t137832 = p_63939; ({ const Value t137833[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7104)}; invoke(t137832, NM(152), SITE(93941), t137833, uint32_t(5)); }); });
(void)({ const Value t137834 = p_63939; ({ const Value t137835[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t137836 = p_63939; ({ const Value t137837[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7105)}), listed({Value(1.0), TX(4279)})}; invoke(t137836, NM(251), SITE(93942), t137837, uint32_t(6)); }); })}; invoke(t137834, NM(152), SITE(93943), t137835, uint32_t(5)); }); });
for (Walk t137838(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t137838.next();) { const Value t137839 = listOf(t137838.now()); Value a2_63942 = element(t137839, 0.0); Value b_63943 = element(t137839, 1.0);
(void)({ const Value t137840 = p_63939; ({ const Value t137841[] = {listed({listed({a2_63942, Value(0.868)}), listed({b_63943, Value(0.866)})}), TX(7106), Value(0.012)}; invoke(t137840, NM(198), SITE(93944), t137841, uint32_t(3)); }); });
}
(void)({ const Value t137842 = p_63939; ({ const Value t137843[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3878)}; invoke(t137842, NM(152), SITE(93945), t137843, uint32_t(5)); }); });
(void)({ const Value t137844 = p_63939; ({ const Value t137845[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1690}; invoke(t137844, NM(137), SITE(93946), t137845, uint32_t(4)); }); });
return undefined;
}
// spanner 53648
Value w10087(const Call& c) { (void)c;     Value p_63944 = c[0]; Value L3_63945 = c[1]; Value t137846 = c[2]; if (t137846.undef()) t137846 = TX(4087); Value c2_63946 = t137846; 
(void)({ const Value t137847 = p_63944; ({ const Value t137848[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_63945) - 0.02))})}), c2_63946, Value(0.016)}; invoke(t137847, NM(198), SITE(93947), t137848, uint32_t(3)); }); });
(void)({ const Value t137849 = p_63944; ({ const Value t137850[] = {Value(0.0), Value((num(L3_63945) - 0.012)), Value(0.02), Value(0.0), c2_63946, Value(0.012)}; invoke(t137849, NM(137), SITE(93948), t137850, uint32_t(6)); }); });
(void)({ const Value t137851 = p_63944; ({ const Value t137852[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_63946, Value(0.013)}; invoke(t137851, NM(190), SITE(93949), t137852, uint32_t(7)); }); });
return undefined;
}
// function 53880
Value w10117(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64042 = c.fn->held_()[0]; const Value f3_64043 = c.fn->held_()[1]; const Value d_64044 = c.fn->held_()[2]; const Value w_64045 = c.fn->held_()[3];  Value p2_64056 = c[0]; 
return ({ const Value t138229[] = {p2_64056, s2_64042, f3_64043, d_64044, w_64045}; call(G.head2_1735, undefined, t138229, uint32_t(5)); });
}
// tarCol 55017
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value K_64465 = c[0]; Value q2_64466 = c[1]; 
return ({ const Value t139065[] = {K_64465, q2_64466, Value((0.1 + (0.06 * (1.0 - num(get(get(K_64465, NM(186), SITE(94728)), NM(341), SITE(94729)))))))}; call(G.mixc__1801, undefined, t139065, uint32_t(3)); });
}
// function 55716
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value r_64583 = c[0]; 
Value o_64584 = Value(array());
{ double i_64585 = 1.0;
for (; ({ double t139245 = i_64585; less(Value(t139245), lengthOf(r_64583, SITE(94776)), 0); }); (void)(i_64585 = (i_64585 + 3.0))) {
(void)({ const Value t139246 = o_64584; ({ const Value t139247[] = {element(r_64583, i_64585), Value(({ Value t139249 = element(r_64583, (i_64585 + 1.0)); (num(t139249) * std::cos(({ Value t139248 = element(r_64583, (i_64585 + 2.0)); (num(t139248) * G.RAD6_1818); }))); })), Value(({ Value t139251 = element(r_64583, (i_64585 + 1.0)); (num(t139251) * std::sin(({ Value t139250 = element(r_64583, (i_64585 + 2.0)); (num(t139250) * G.RAD6_1818); }))); }))}; invoke(t139246, NM(2), SITE(94777), t139247, uint32_t(3)); }); });
} }
return o_64584;
}
// at 56854
Value w10312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64937 = c[0]; Value z_64938 = c[1]; 
if (({ Value t140067 = get(self, NM(438), SITE(95337)); !equal(t140067, ({ 0.0; undefined; })); })) {
return get(self, NM(438), SITE(95338));
}
double n3_64939 = 0.0;
while ((({ double t140068 = n3_64939; (t140068 < (num(lengthOf(G.Z3_1884, SITE(95339))) - 1.0)); }) && less(({ Value t140069 = G.Z3_1884; element(t140069, (n3_64939 + 1.0)); }), z_64938, 3))) {
(n3_64939 = (n3_64939 + 1.0));
}
double u_64940 = (({ double t140075 = (n3_64939 + 1.0); less(Value(t140075), lengthOf(G.Z3_1884, SITE(95340)), 0); }) ? ({ double t140074 = (num(z_64938) - num(({ Value t140070 = G.Z3_1884; element(t140070, n3_64939); }))); (t140074 / ({ Value t140073 = ({ Value t140071 = G.Z3_1884; element(t140071, (n3_64939 + 1.0)); }); (num(t140073) - num(({ Value t140072 = G.Z3_1884; element(t140072, n3_64939); }))); })); }) : 0.0); Value a2_64941 = element(({ const Value t140076 = self; ({ const Value t140077[] = {X_64937, ({ Value t140078 = G.Z3_1884; element(t140078, n3_64939); }), Value((700.0 + n3_64939))}; invoke(t140076, NM(40), SITE(95341), t140077, uint32_t(3)); }); }), 0.0);
return ((u_64940 > 0.01) ? ({ const Value t140079[] = {a2_64941, element(({ const Value t140080 = self; ({ const Value t140081[] = {X_64937, ({ Value t140082 = G.Z3_1884; element(t140082, (n3_64939 + 1.0)); }), Value((701.0 + n3_64939))}; invoke(t140080, NM(40), SITE(95342), t140081, uint32_t(3)); }); }), 0.0), Value(u_64940)}; call(G.mix3_225, undefined, t140079, uint32_t(3)); }) : a2_64941);
}
// lakeferry 61986
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value K_65348 = c[0]; Value i_65349 = c[1]; Value T5_65350 = c[2]; 
for (Walk t140867(listed({Value(0.0), Value(1.0)})); t140867.next();) { Value e_65351 = t140867.now();
{
(void)({ const Value t140868 = get(K_65348, NM(154), SITE(95746)); invoke(t140868, NM(31), SITE(95747), nullptr, uint32_t(0)); });
Value A3_65352 = ({ const Value t140869[] = {K_65348, i_65349, ({ Obj* t140870 = object(2); copyInto(t140870, T5_65350); t140870->put(NM(152), Value(function(w10378, "r", 1, {T5_65350, e_65351}, 2))); Value{t140870}; }), Value((truthy(e_65351) ? 5.0 : 5.4)), Value(680.0), Value(({ double t140871 = Jmax(150.0, num(get(i_65349, NM(133), SITE(95748)))); (t140871 + (num(e_65351) * 34.0)); }))}; call(G.afloat2_1959, undefined, t140869, uint32_t(6)); });
if (truthy(A3_65352)) {
{
Value P15_65354 = ({ Value t140873 = get(A3_65352, NM(550), SITE(95749)); f128(K_65348, t140873, made(SHAPE(209), {Value(({ Value t140872 = get(A3_65352, NM(139), SITE(95750)); (num(t140872) * (truthy(e_65351) ? (-1.0) : 1.0)); }))})); }); Value w_65355 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_65351)) {
{
(void)({ const Value t140874 = P15_65354; ({ const Value t140875[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t140874, NM(260), SITE(95751), t140875, uint32_t(2)); }); });
(void)({ const Value t140876 = P15_65354; ({ const Value t140877[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t140876, NM(261), SITE(95752), t140877, uint32_t(3)); }); });
(void)({ const Value t140878 = P15_65354; ({ const Value t140879[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_65355}; invoke(t140878, NM(260), SITE(95753), t140879, uint32_t(2)); }); });
(void)({ const Value t140880 = P15_65354; ({ const Value t140881[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_65349, NM(131), SITE(95754)), Value(4.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t140880, NM(269), SITE(95755), t140881, uint32_t(10)); }); });
(void)({ const Value t140882 = get(K_65348, NM(154), SITE(95756)); invoke(t140882, NM(38), SITE(95757), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t140883[] = {K_65348, P15_65354, Value((-26.0)), Value(40.0)}; call(G.wake3_1960, undefined, t140883, uint32_t(4)); });
(void)({ const Value t140884 = P15_65354; ({ const Value t140885[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_65355}; invoke(t140884, NM(260), SITE(95758), t140885, uint32_t(2)); }); });
(void)({ const Value t140886 = P15_65354; ({ const Value t140887[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_65352, NM(250), SITE(95759))))))}; invoke(t140886, NM(261), SITE(95760), t140887, uint32_t(3)); }); });
(void)({ const Value t140888 = P15_65354; ({ const Value t140889[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_65355}; invoke(t140888, NM(107), SITE(95761), t140889, uint32_t(5)); }); });
(void)({ const Value t140890 = P15_65354; ({ const Value t140891[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_65349, NM(131), SITE(95762)), made(SHAPE(453), {Value(1.0)})}; invoke(t140890, NM(269), SITE(95763), t140891, uint32_t(10)); }); });
(void)({ const Value t140892 = P15_65354; ({ const Value t140893[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_65355}; invoke(t140892, NM(107), SITE(95764), t140893, uint32_t(5)); }); });
(void)({ const Value t140894 = P15_65354; ({ const Value t140895[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_65349, NM(131), SITE(95765)), Value(1.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t140894, NM(269), SITE(95766), t140895, uint32_t(10)); }); });
(void)({ const Value t140896 = P15_65354; ({ const Value t140897[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_65355}; invoke(t140896, NM(260), SITE(95767), t140897, uint32_t(2)); }); });
(void)({ const Value t140898 = P15_65354; ({ const Value t140899[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t140898, NM(107), SITE(95768), t140899, uint32_t(5)); }); });
(void)({ const Value t140900 = P15_65354; ({ const Value t140901[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_65354, NM(254), SITE(95769)), Value(0.9)}; invoke(t140900, NM(261), SITE(95770), t140901, uint32_t(3)); }); });
if ((less(get(get(K_65348, NM(186), SITE(95771)), NM(367), SITE(95772)), Value((-2.0)), 1) && less(get(get(K_65348, NM(145), SITE(95773)), NM(128), SITE(95774)), Value(0.2), 0))) {
{ double q2_65356 = 0.0;
for (; (q2_65356 < 8.0); (q2_65356 = (q2_65356 + 1.0))) {
(void)({ const Value t140903 = P15_65354; ({ const Value t140904[] = {Value(((-16.0) + (q2_65356 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t140905 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t140905, Jmod(q2_65356, 3.0)); }), Value(false)}; invoke(t140903, NM(107), SITE(95775), t140904, uint32_t(6)); }); });
} }
}
(void)({ const Value t140906[] = {K_65348, P15_65354, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_433, undefined, t140906, uint32_t(5)); });
}
}
(void)({ const Value t140907 = get(K_65348, NM(154), SITE(95776)); invoke(t140907, NM(38), SITE(95777), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fivetowers 62185
Value w10390(const Call& c) { Globals& G = *now_; (void)c;     Value K_65454 = c[0]; Value i_65455 = c[1]; Value T5_65456 = c[2]; 
Value g_65457 = ({ const Value t141219 = K_65454; ({ const Value t141220[] = {Value(0.42), get(T5_65456, NM(250), SITE(95972)), Value(2.2)}; invoke(t141219, NM(30), SITE(95973), t141220, uint32_t(3)); }); }); Value P15_65458 = f128(K_65454, T5_65456, made(SHAPE(1321), {g_65457, Value((less(({ const Value t141221 = T5_65456; ({ const Value t141222[] = {Value(1.0)}; invoke(t141221, NM(152), SITE(95974), t141222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t141223[] = {K_65454, P15_65458, Value(190.0), Value(24.0), get(i_65455, NM(131), SITE(95975))}; call(G.scree_1967, undefined, t141223, uint32_t(5)); });
for (Walk t141224(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t141224.next();) { const Value t141225 = listOf(t141224.now()); Value a2_65459 = element(t141225, 0.0); Value w_65460 = element(t141225, 1.0); Value h4_65461 = element(t141225, 2.0);
(void)({ const Value t141226[] = {K_65454, P15_65458, a2_65459, Value((num(w_65460) * (0.9 + (0.3 * num(({ const Value t141227 = T5_65456; ({ const Value t141228[] = {Value(4.0), a2_65459}; invoke(t141227, NM(152), SITE(95976), t141228, uint32_t(2)); }); })))))), Value((num(h4_65461) * (0.85 + (0.3 * num(({ const Value t141229 = T5_65456; ({ const Value t141230[] = {Value(5.0), a2_65459}; invoke(t141229, NM(152), SITE(95977), t141230, uint32_t(2)); }); })))))), add(get(i_65455, NM(131), SITE(95978)), a2_65459)}; call(G.tower2_1966, undefined, t141226, uint32_t(6)); });
}
(void)({ const Value t141231[] = {K_65454, P15_65458, Value(185.0), Value(15.0), add(get(i_65455, NM(131), SITE(95979)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1967, undefined, t141231, uint32_t(6)); });
return undefined;
}
// function 62679
Value w10438(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_65791 = c.fn->held_()[0];  Value K_65792 = c[0]; Value n3_65793 = c[1]; Value z_65794 = c[2]; Value i0_65795 = c[3]; Value N8_65796 = c[4]; Value x02_65797 = c[5]; Value dx_65798 = c[6]; Value SP_65799 = c[7]; Value Y_65800 = c[8]; 
(void)({ const Value t142152[] = {K_65792, n3_65793, z_65794, i0_65795, N8_65796, x02_65797, dx_65798, SP_65799, Y_65800}; call(first3_65791, undefined, t142152, uint32_t(9)); });
if (((!truthy(get(({ Value t142153 = get(K_65792, NM(389), SITE(96570)); element(t142153, get(K_65792, NM(390), SITE(96571))); }), NM(1534), SITE(96572))) && !truthy(get(({ Value t142154 = get(K_65792, NM(389), SITE(96573)); element(t142154, get(K_65792, NM(392), SITE(96574))); }), NM(1534), SITE(96575)))) || !truthy(element(G.rows2_1980, z_65794)))) {
return undefined;
}
for (Walk t142155(element(G.rows2_1980, z_65794)); t142155.next();) { Value zz_65801 = t142155.now();
(void)f162(K_65792, made(SHAPE(452), {zz_65801, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_65801, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_65801), Value(10.0), Value(true), Value(function(w10439, "has", 1, {}, 2)), Value(function(w10440, "draw", 3, {}, 2))}));
}
return undefined;
}
// watertrough 63865
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_66393 = c[0]; Value q2_66394 = c[1]; Value T5_66395 = c[2]; 
Value P15_66396 = f128(K_66393, T5_66395, undefined); double t_66397 = (num(get(K_66393, NM(148), SITE(97363))) * 1.6);
Value l_66398 = Value(array());
{ double e_66399 = 0.0;
for (; (e_66399 < 8.0); (e_66399 = (e_66399 + 1.0))) {
(void)({ const Value t143427 = l_66398; ({ const Value t143428[] = {listed({listed({Value(((-10.0) + (e_66399 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_66399 * 2.8))), Value((1.5 - (e_66399 * 0.09)))})})}; invoke(t143427, NM(2), SITE(97364), t143428, uint32_t(1)); }); });
} }
(void)({ const Value t143429 = P15_66396; ({ const Value t143430[] = {l_66398, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t143429, NM(261), SITE(97365), t143430, uint32_t(3)); }); });
(void)({ const Value t143431 = P15_66396; ({ const Value t143432[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t143431, NM(260), SITE(97366), t143432, uint32_t(2)); }); });
if (less(get(get(K_66393, NM(145), SITE(97367)), NM(129), SITE(97368)), Value(1.0), 1)) {
{
(void)({ const Value t143433 = P15_66396; ({ const Value t143434[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t143435 = K_66393; ({ const Value t143436[] = {({ const Value t143437 = K_66393; ({ const Value t143438[] = {get(get(K_66393, NM(186), SITE(97369)), NM(289), SITE(97370)), G.WHITE2_421, Value(0.5)}; invoke(t143437, NM(249), SITE(97371), t143438, uint32_t(3)); }); }), Value(0.85)}; invoke(t143435, NM(248), SITE(97372), t143436, uint32_t(2)); }); }), Value(1.3)}; invoke(t143433, NM(261), SITE(97373), t143434, uint32_t(3)); }); });
(void)({ const Value t143439 = P15_66396; ({ const Value t143440[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t143441 = K_66393; ({ const Value t143442[] = {({ const Value t143443 = K_66393; ({ const Value t143444[] = {get(get(K_66393, NM(186), SITE(97374)), NM(289), SITE(97375)), G.WHITE2_421, Value(0.5)}; invoke(t143443, NM(249), SITE(97376), t143444, uint32_t(3)); }); }), Value(0.85)}; invoke(t143441, NM(248), SITE(97377), t143442, uint32_t(2)); }); }), Value(1.4)}; invoke(t143439, NM(261), SITE(97378), t143440, uint32_t(3)); }); });
}
}
(void)({ const Value t143445 = P15_66396; ({ const Value t143446[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t143445, NM(246), SITE(97379), t143446, uint32_t(4)); }); });
(void)({ const Value t143447 = P15_66396; ({ const Value t143448[] = {({ const Value t143449 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143450[] = {Value(function(w10580, "", 1, {Value(t_66397)}, 2))}; invoke(t143449, NM(16), SITE(97380), t143450, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t143447, NM(261), SITE(97381), t143448, uint32_t(3)); }); });
if (truthy(({ const Value t143451[] = {K_66393}; call(G.out4_2045, undefined, t143451, uint32_t(1)); }))) {
(void)({ const Value t143452 = K_66393; ({ const Value t143453[] = {({ Obj* t143454 = object(2); copyInto(t143454, q2_66394); t143454->put(NM(77), Value((num(get(q2_66394, NM(77), SITE(97382))) - 4.0))); Value{t143454}; }), Value(14.0), Value(1.1), ({ Obj* t143455 = object(2); copyInto(t143455, ({ const Value t143456 = K_66393; ({ const Value t143457[] = {get(q2_66394, NM(135), SITE(97383))}; invoke(t143456, NM(368), SITE(97384), t143457, uint32_t(1)); }); })); t143455->put(NM(57), TX(76)); Value{t143455}; })}; invoke(t143452, NM(1503), SITE(97385), t143453, uint32_t(4)); }); });
}
return undefined;
}
// glow2 64646
Value w10657(const Call& c) { (void)c;     Value K_66708 = c[0]; Value x_66709 = c[1]; Value y_66710 = c[2]; Value r_66711 = c[3]; Value col_66712 = c[4]; Value a2_66713 = c[5]; 
if (less(a2_66713, Value(0.02), 0)) {
return undefined;
}
const Value t144127 = K_66708; needObject(t144127); Value c2_66714 = get(t144127, NM(154), SITE(97798)); Value g_66715 = ({ const Value t144128 = c2_66714; ({ const Value t144129[] = {x_66709, y_66710, Value(0.0), x_66709, y_66710, r_66711}; invoke(t144128, NM(42), SITE(97799), t144129, uint32_t(6)); }); });
(void)({ const Value t144130 = g_66715; ({ const Value t144131[] = {Value(0.0), ({ const Value t144132 = K_66708; ({ const Value t144133[] = {col_66712, a2_66713}; invoke(t144132, NM(248), SITE(97800), t144133, uint32_t(2)); }); })}; invoke(t144130, NM(43), SITE(97801), t144131, uint32_t(2)); }); });
(void)({ const Value t144134 = g_66715; ({ const Value t144135[] = {Value(0.4), ({ const Value t144136 = K_66708; ({ const Value t144137[] = {col_66712, Value((num(a2_66713) * 0.34))}; invoke(t144136, NM(248), SITE(97802), t144137, uint32_t(2)); }); })}; invoke(t144134, NM(43), SITE(97803), t144135, uint32_t(2)); }); });
(void)({ const Value t144138 = g_66715; ({ const Value t144139[] = {Value(1.0), ({ const Value t144140 = K_66708; ({ const Value t144141[] = {col_66712, Value(0.0)}; invoke(t144140, NM(248), SITE(97804), t144141, uint32_t(2)); }); })}; invoke(t144138, NM(43), SITE(97805), t144139, uint32_t(2)); }); });
(void)({ const Value t144142 = g_66715; set(c2_66714, NM(25), t144142, SITE(97806)); t144142; });
(void)({ const Value t144143 = c2_66714; ({ const Value t144144[] = {Value((num(x_66709) - num(r_66711))), Value((num(y_66710) - num(r_66711))), Value((num(r_66711) * 2.0)), Value((num(r_66711) * 2.0))}; invoke(t144143, NM(44), SITE(97807), t144144, uint32_t(4)); }); });
return undefined;
}
// creosote 64792
Value w10678(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144330[] = {Value(6.0), G.creosote_2098}; call(G.set4_2086, undefined, t144330, uint32_t(2)); });
}
// function 65280
Value w10702(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66906 = c.fn->held_()[0]; const Value i_66907 = c.fn->held_()[1];   
return ({ const Value t144551[] = {K_66906, i_66907, Value(3.4), Value((num(get(i_66907, NM(133), SITE(98008))) - 4.5)), Value(Jmod(num(get(i_66907, NM(131), SITE(98009))), 89.0)), made(SHAPE(1669), {TX(65), TX(664)})}; call(G.people2_2115, undefined, t144551, uint32_t(6)); });
}
// feather 66501
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67726 = c[0]; 
Value l_67727 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_67728 = 0.0;
for (; (e_67728 <= 14.0); (e_67728 = (e_67728 + 1.0))) {
{
double u_67729 = (e_67728 / 14.0);
(void)({ const Value t146880 = l_67727; ({ const Value t146881[] = {listed({Value(((u_67729 - 0.5) * 1.1)), Value(({ double t146883 = ((0.55 + (0.45 * std::sin((M_PI * u_67729)))) * (truthy(double(i32(e_67728) & i32(1.0))) ? 1.0 : 0.8)); (t146883 * (0.85 + (0.25 * num(({ const Value t146882[] = {s2_67726, Value(e_67728)}; call(G.hash_228, undefined, t146882, uint32_t(2)); }))))); }))})}; invoke(t146880, NM(2), SITE(99479), t146881, uint32_t(1)); }); });
}
} }
(void)({ const Value t146884 = l_67727; ({ const Value t146885[] = {listed({Value(0.3), Value(0.0)})}; invoke(t146884, NM(2), SITE(99480), t146885, uint32_t(1)); }); });
return l_67727;
}
// ridge3 67806
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67921 = c[0]; Value k_67922 = c[1]; Value x_67923 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t147203[] = {sd_67921, k_67922, x_67923}; call(G.noise_229, undefined, t147203, uint32_t(3)); })))));
}
// fossilhall 69519
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value K_68825 = c[0]; Value i_68826 = c[1]; Value T5_68827 = c[2]; 
Value P15_68828 = ({ const Value t149556[] = {K_68825, T5_68827}; call(G.kit3_2233, undefined, t149556, uint32_t(2)); }); Value q2_68829 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t149557 = P15_68828; ({ const Value t149558[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_68829}; invoke(t149557, NM(107), SITE(101058), t149558, uint32_t(5)); }); });
(void)({ const Value t149559 = P15_68828; ({ const Value t149560[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t149559, NM(107), SITE(101059), t149560, uint32_t(5)); }); });
(void)({ const Value t149561 = P15_68828; ({ const Value t149562[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t149563 = K_68825; ({ const Value t149564[] = {({ const Value t149565 = K_68825; ({ const Value t149566[] = {({ const Value t149567 = get(K_68825, NM(186), SITE(101060)); ({ const Value t149568[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t149567, NM(282), SITE(101061), t149568, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t149569 = get(K_68825, NM(186), SITE(101062)); ({ const Value t149570[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t149569, NM(126), SITE(101063), t149570, uint32_t(4)); }); }))))}; invoke(t149565, NM(249), SITE(101064), t149566, uint32_t(3)); }); })}; invoke(t149563, NM(248), SITE(101065), t149564, uint32_t(1)); }); })}; invoke(t149561, NM(260), SITE(101066), t149562, uint32_t(2)); }); });
(void)({ const Value t149571 = P15_68828; ({ const Value t149572[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t149571, NM(107), SITE(101067), t149572, uint32_t(5)); }); });
Value b_68830 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t149573 = P15_68828; ({ const Value t149574[] = {({ Arr* t149575 = array(4); t149575->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t149575->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t149575->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t149575, ({ const Value t149576 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t149577[] = {Value(function(w11055, "", 1, {}, 2))}; invoke(t149576, NM(16), SITE(101068), t149577, uint32_t(1)); }); })); Value{t149575}; }), b_68830, Value(Jmax(1.4, (0.3 * num(get(P15_68828, NM(250), SITE(101069))))))}; invoke(t149573, NM(261), SITE(101070), t149574, uint32_t(3)); }); });
(void)({ const Value t149578 = P15_68828; ({ const Value t149579[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_68830, Value(false)}; invoke(t149578, NM(260), SITE(101071), t149579, uint32_t(3)); }); });
(void)({ const Value t149580 = P15_68828; ({ const Value t149581[] = {({ const Value t149582 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t149583[] = {Value(function(w11056, "", 1, {}, 2))}; invoke(t149582, NM(16), SITE(101072), t149583, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t149580, NM(261), SITE(101073), t149581, uint32_t(3)); }); });
(void)({ const Value t149584 = P15_68828; ({ const Value t149585[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_68826, NM(131), SITE(101074))}; invoke(t149584, NM(269), SITE(101075), t149585, uint32_t(9)); }); });
(void)({ const Value t149586 = P15_68828; ({ const Value t149587[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t149586, NM(107), SITE(101076), t149587, uint32_t(5)); }); });
(void)({ const Value t149588 = P15_68828; ({ const Value t149589[] = {TX(7860), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t149588, NM(37), SITE(101077), t149589, uint32_t(5)); }); });
(void)({ const Value t149590 = P15_68828; ({ const Value t149591[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t149590, NM(261), SITE(101078), t149591, uint32_t(3)); }); });
(void)({ const Value t149592 = P15_68828; ({ const Value t149593[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t149592, NM(260), SITE(101079), t149593, uint32_t(2)); }); });
(void)({ const Value t149594 = K_68825; ({ const Value t149595[] = {made(SHAPE(460), {TX(7846), Value((num(get(i_68826, NM(77), SITE(101080))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7847), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68826, NM(133), SITE(101081))) - 1.0)), Value(function(w11057, "", 1, {K_68825, i_68826}, 2))}; invoke(t149594, NM(1501), SITE(101082), t149595, uint32_t(3)); }); });
(void)({ const Value t149596[] = {K_68825, i_68826, Value((num(get(i_68826, NM(133), SITE(101083))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1700), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1700), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1700), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1645), {Value((-1.0)), Value(2.0), TX(340)})})})}; call(G.people3_2239, undefined, t149596, uint32_t(4)); });
return undefined;
}
// function 71250
Value w11257(const Call& c) { (void)c;     const Value t152417 = listOf(c[0]); Value a2_69956 = element(t152417, 0.0); Value b_69957 = element(t152417, 1.0); 
return listed({Value((-num(a2_69956))), b_69957});
}
// function 71390
Value w11265(const Call& c) { (void)c;   const Value K_69981 = c.fn->held_()[0]; const Value i_69982 = c.fn->held_()[1];  const Value t152671 = listOf(c[0]); Value a2_70041 = element(t152671, 0.0); Value o_70042 = element(t152671, 1.0); Value e_70043 = c[1]; 
return ({ const Value t152672 = K_69981; ({ const Value t152673[] = {add(get(i_69982, NM(77), SITE(103014)), a2_70041), Value(({ double t152674 = (num(get(i_69982, NM(133), SITE(103015))) - 1.5); (t152674 + (Jmod(num(e_70043), 3.0) * 0.7)); })), ({ Obj* t152675 = object(2); copyInto(t152675, ({ const Value t152676 = K_69981; ({ const Value t152677[] = {({ Value t152678 = get(i_69982, NM(131), SITE(103016)); add(t152678, Value((num(e_70043) * 5.0))); })}; invoke(t152676, NM(368), SITE(103017), t152677, uint32_t(1)); }); })); copyInto(t152675, o_70042); Value{t152675}; })}; invoke(t152672, NM(151), SITE(103018), t152673, uint32_t(3)); }); });
}
// function 72296
Value w11312(const Call& c) { (void)c;     Value p_70258 = c[0]; 
return add(({ const Value t153174 = Value((std::floor((num(p_70258) * 190.0)) / 100.0)); ({ const Value t153175[] = {Value(2.0)}; invoke(t153174, NM(189), SITE(103343), t153175, uint32_t(1)); }); }), TX(13));
}
// show 72535
Value w11376(const Call& c) { (void)c;     Value K_70507 = c[0]; Value a2_70508 = c[1]; Value f3_70509 = c[2]; 
if (less(a2_70508, Value(0.01), 0)) {
return undefined;
}
const Value t153489 = K_70507; needObject(t153489); Value c2_70510 = get(t153489, NM(154), SITE(103407)); Value o_70511 = get(c2_70510, NM(45), SITE(103408));
(void)({ const double t153490 = (num(o_70511) * num(a2_70508)); set(c2_70510, NM(45), Value(t153490), SITE(103409)); t153490; });
(void)call(f3_70509, undefined, nullptr, uint32_t(0));
(void)({ const Value t153491 = o_70511; set(c2_70510, NM(45), t153491, SITE(103410)); t153491; });
return undefined;
}
// zebras 72858
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70651 = c[0]; Value q2_70652 = c[1]; Value T5_70653 = c[2]; 
(void)f2712(K_70651, q2_70652, T5_70653, TX(1399), ({ const Value t153681[] = {T5_70653, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2353, undefined, t153681, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// farm 73704
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71283 = c[0]; Value i_71284 = c[1]; Value T5_71285 = c[2]; 
if (!truthy(({ const Value t155460[] = {K_71283, i_71284, Value((-50.0)), Value(50.0)}; call(G.wide2_2373, undefined, t155460, uint32_t(4)); }))) {
return undefined;
}
Value white2_71286 = ({ const Value t155461 = T5_71285; ({ const Value t155462[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t155461, NM(255), SITE(104670), t155462, uint32_t(1)); }); }); Value th2_71287 = ({ const Value t155463 = T5_71285; ({ const Value t155464[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t155463, NM(255), SITE(104671), t155464, uint32_t(1)); }); }); Value lit7_71288 = ({ const Value t155465[] = {K_71283, get(i_71284, NM(131), SITE(104672))}; call(G.inside6_2371, undefined, t155465, uint32_t(2)); }); Value P15_71289 = ({ const Value t155466[] = {K_71283, i_71284, T5_71285}; call(G.at6_2372, undefined, t155466, uint32_t(3)); });
for (Walk t155467(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t155467.next();) { const Value t155468 = listOf(t155467.now()); Value a2_71291 = element(t155468, 0.0); Value h4_71292 = element(t155468, 1.0);
(void)({ Value t155469 = add(get(i_71284, NM(77), SITE(104673)), a2_71291); Value t155470 = add(get(i_71284, NM(133), SITE(104674)), Value(3.0)); Value t155471 = add(get(i_71284, NM(131), SITE(104675)), a2_71291); f2711(K_71283, TX(8075), t155469, t155470, h4_71292, t155471, get(T5_71285, NM(255), SITE(104676)), undefined, undefined); });
}
(void)({ const Value t155472 = P15_71289; ({ const Value t155473[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_71287}; invoke(t155472, NM(260), SITE(104677), t155473, uint32_t(2)); }); });
(void)({ const Value t155474 = P15_71289; ({ const Value t155475[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_71286}; invoke(t155474, NM(107), SITE(104678), t155475, uint32_t(5)); }); });
for (Walk t155476(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t155476.next();) { Value x_71293 = t155476.now();
{
double c2_71294 = (truthy(x_71293) ? 0.8 : 1.15);
(void)({ const Value t155477 = P15_71289; ({ const Value t155478[] = {listed({listed({Value((num(x_71293) - (2.6 * c2_71294))), Value(3.0)}), listed({Value((num(x_71293) - (2.5 * c2_71294))), Value(4.0)}), listed({Value((num(x_71293) - (1.9 * c2_71294))), Value(4.3)}), listed({Value((num(x_71293) - (1.8 * c2_71294))), Value(5.4)}), listed({Value((num(x_71293) - (1.1 * c2_71294))), Value(5.7)}), listed({Value((num(x_71293) - (0.8 * c2_71294))), Value(6.8)}), listed({x_71293, Value(7.3)}), listed({add(x_71293, Value((0.8 * c2_71294))), Value(6.8)}), listed({add(x_71293, Value((1.1 * c2_71294))), Value(5.7)}), listed({add(x_71293, Value((1.8 * c2_71294))), Value(5.4)}), listed({add(x_71293, Value((1.9 * c2_71294))), Value(4.3)}), listed({add(x_71293, Value((2.5 * c2_71294))), Value(4.0)}), listed({add(x_71293, Value((2.6 * c2_71294))), Value(3.0)})}), white2_71286}; invoke(t155477, NM(260), SITE(104679), t155478, uint32_t(2)); }); });
(void)({ const Value t155479 = P15_71289; ({ const Value t155480[] = {Value((num(x_71293) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t155481 = K_71283; ({ const Value t155482[] = {({ const Value t155483 = K_71283; ({ const Value t155484[] = {({ const Value t155485 = get(K_71283, NM(186), SITE(104680)); ({ const Value t155486[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t155485, NM(282), SITE(104681), t155486, uint32_t(1)); }); }), G.WARM12_2341, lit7_71288}; invoke(t155483, NM(249), SITE(104682), t155484, uint32_t(3)); }); })}; invoke(t155481, NM(248), SITE(104683), t155482, uint32_t(1)); }); })}; invoke(t155479, NM(107), SITE(104684), t155480, uint32_t(5)); }); });
}
}
for (Walk t155487(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t155487.next();) { Value x_71295 = t155487.now();
(void)({ const Value t155488 = P15_71289; ({ const Value t155489[] = {x_71295, Value(0.9), Value(1.1), Value(1.6), ({ const Value t155490 = K_71283; ({ const Value t155491[] = {({ const Value t155492 = K_71283; ({ const Value t155493[] = {({ const Value t155494 = get(K_71283, NM(186), SITE(104685)); ({ const Value t155495[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t155494, NM(282), SITE(104686), t155495, uint32_t(1)); }); }), G.WARM12_2341, Value((less(({ const Value t155496 = T5_71285; ({ const Value t155497[] = {add(x_71295, Value(40.0))}; invoke(t155496, NM(152), SITE(104687), t155497, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit7_71288)) : 0.0))}; invoke(t155492, NM(249), SITE(104688), t155493, uint32_t(3)); }); })}; invoke(t155490, NM(248), SITE(104689), t155491, uint32_t(1)); }); })}; invoke(t155488, NM(107), SITE(104690), t155489, uint32_t(5)); }); });
}
(void)({ const Value t155498 = P15_71289; ({ const Value t155499[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t155500 = T5_71285; ({ const Value t155501[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t155500, NM(255), SITE(104691), t155501, uint32_t(1)); }); })}; invoke(t155498, NM(107), SITE(104692), t155499, uint32_t(5)); }); });
(void)({ const Value t155502 = P15_71289; ({ const Value t155503[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t155504 = T5_71285; ({ const Value t155505[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t155504, NM(255), SITE(104693), t155505, uint32_t(1)); }); })}; invoke(t155502, NM(107), SITE(104694), t155503, uint32_t(5)); }); });
Value Q5_71290 = ({ const Value t155506[] = {K_71283, i_71284, T5_71285, Value(42.0)}; call(G.at6_2372, undefined, t155506, uint32_t(4)); });
(void)({ const Value t155507[] = {K_71283, Q5_71290, get(T5_71285, NM(255), SITE(104695)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2375, undefined, t155507, uint32_t(5)); });
(void)({ const Value t155508[] = {K_71283, Q5_71290, get(T5_71285, NM(255), SITE(104696)), Value(2.6), Value(7.0)}; call(G.dam_2376, undefined, t155508, uint32_t(5)); });
{ double j_71296 = 0.0;
for (; (j_71296 < 6.0); (j_71296 = (j_71296 + 1.0))) {
(void)({ const Value t155510 = K_71283; ({ const Value t155511[] = {TX(1288), Value(({ double t155512 = (num(get(i_71284, NM(77), SITE(104697))) - 44.0); (t155512 + (j_71296 * 2.4)); })), Value((num(get(i_71284, NM(133), SITE(104698))) - 2.0)), made(SHAPE(1802), {Value((truthy(double(i32(j_71296) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8071), TX(8071)})}; invoke(t155510, NM(973), SITE(104699), t155511, uint32_t(4)); }); });
} }
(void)({ const Value t155513 = K_71283; ({ const Value t155514[] = {made(SHAPE(460), {TX(1338), add(get(i_71284, NM(77), SITE(104700)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_71284, NM(133), SITE(104701))) - 2.0)), get(get(K_71283, NM(144), SITE(104702)), NM(40), SITE(104703))}; invoke(t155513, NM(1501), SITE(104704), t155514, uint32_t(3)); }); });
return undefined;
}
// mokoro 73796
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value K_71342 = c[0]; Value i_71343 = c[1]; Value T5_71344 = c[2]; 
if (!truthy(({ const Value t155676[] = {K_71342, i_71343, Value((-160.0)), Value(160.0)}; call(G.wide2_2373, undefined, t155676, uint32_t(4)); }))) {
return undefined;
}
double u_71345 = Jmod(num(({ double t155679 = ((num(get(K_71342, NM(148), SITE(104806))) * 0.9) / 300.0); add(Value(t155679), ({ const Value t155677 = T5_71344; ({ const Value t155678[] = {Value(1.0)}; invoke(t155677, NM(152), SITE(104807), t155678, uint32_t(1)); }); })); })), 2.0); double a2_71346 = ((((u_71345 < 1.0) ? u_71345 : (2.0 - u_71345)) * 300.0) - 150.0); double d_71347 = ((u_71345 < 1.0) ? 1.0 : (-1.0)); Value x_71348 = ({ const Value t155680 = K_71342; ({ const Value t155681[] = {add(get(i_71343, NM(77), SITE(104808)), Value(a2_71346)), get(i_71343, NM(133), SITE(104809))}; invoke(t155680, NM(311), SITE(104810), t155681, uint32_t(2)); }); }); double y_71349 = ({ Value t155684 = ({ const Value t155682 = K_71342; ({ const Value t155683[] = {Value(G.RIVER2_2381), get(i_71343, NM(133), SITE(104811))}; invoke(t155682, NM(312), SITE(104812), t155683, uint32_t(2)); }); }); (num(t155684) - (0.3 * std::sin((num(get(K_71342, NM(148), SITE(104813))) * 1.4)))); }); Value P15_71350 = ({ const Value t155685[] = {K_71342, x_71348, Value(y_71349), get(T5_71344, NM(250), SITE(104814)), get(T5_71344, NM(48), SITE(104815)), Value(d_71347)}; call(G.pen4_2081, undefined, t155685, uint32_t(6)); });
(void)({ const Value t155686[] = {K_71342, x_71348, Value((y_71349 + 2.0)), Value((4.0 * num(get(T5_71344, NM(250), SITE(104816))))), Value(2.0)}; call(G.ripple_2379, undefined, t155686, uint32_t(5)); });
double sway2_71351 = (std::sin((num(get(K_71342, NM(148), SITE(104817))) * 0.9)) * 0.5);
Value Q5_71352 = ({ const Value t155687[] = {K_71342, Value((num(add(get(i_71343, NM(77), SITE(104818)), Value(a2_71346))) - (d_71347 * 2.0))), get(i_71343, NM(133), SITE(104819)), get(T5_71344, NM(48), SITE(104820)), Value(d_71347), Value((y_71349 - (0.2 * num(get(T5_71344, NM(250), SITE(104821))))))}; call(G.spot_2346, undefined, t155687, uint32_t(6)); });
(void)({ const Value t155688 = K_71342; ({ const Value t155689[] = {get(K_71342, NM(154), SITE(104822)), ({ const Value t155690 = Q5_71352; ({ const Value t155691[] = {Value(0.0)}; invoke(t155690, NM(108), SITE(104823), t155691, uint32_t(1)); }); }), ({ const Value t155692 = Q5_71352; ({ const Value t155693[] = {Value(0.0)}; invoke(t155692, NM(256), SITE(104824), t155693, uint32_t(1)); }); }), get(T5_71344, NM(250), SITE(104825)), ({ Obj* t155694 = object(5); copyInto(t155694, ({ const Value t155695 = K_71342; ({ const Value t155696[] = {Value(Jmod(num(get(i_71343, NM(131), SITE(104826))), 37.0))}; invoke(t155695, NM(368), SITE(104827), t155696, uint32_t(1)); }); })); t155694->put(NM(139), Value(d_71347)); t155694->put(NM(48), get(T5_71344, NM(48), SITE(104828))); t155694->put(NM(148), get(K_71342, NM(148), SITE(104829))); t155694->put(NM(138), TX(666)); Value{t155694}; })}; invoke(t155688, NM(1511), SITE(104830), t155689, uint32_t(5)); }); });
Value S37_71353 = ({ const Value t155697[] = {K_71342, add(add(get(i_71343, NM(77), SITE(104831)), Value(a2_71346)), Value((d_71347 * 0.8))), get(i_71343, NM(133), SITE(104832)), get(T5_71344, NM(48), SITE(104833)), Value(d_71347), Value((y_71349 - (0.12 * num(get(T5_71344, NM(250), SITE(104834))))))}; call(G.spot_2346, undefined, t155697, uint32_t(6)); });
(void)({ const Value t155698 = K_71342; ({ const Value t155699[] = {get(K_71342, NM(154), SITE(104835)), ({ const Value t155700 = S37_71353; ({ const Value t155701[] = {Value(0.0)}; invoke(t155700, NM(108), SITE(104836), t155701, uint32_t(1)); }); }), ({ const Value t155702 = S37_71353; ({ const Value t155703[] = {Value(0.0)}; invoke(t155702, NM(256), SITE(104837), t155703, uint32_t(1)); }); }), get(T5_71344, NM(250), SITE(104838)), ({ Obj* t155704 = object(5); copyInto(t155704, ({ const Value t155705 = K_71342; ({ const Value t155706[] = {Value(Jmod(num(get(i_71343, NM(131), SITE(104839))), 41.0))}; invoke(t155705, NM(368), SITE(104840), t155706, uint32_t(1)); }); })); t155704->put(NM(139), Value(d_71347)); t155704->put(NM(48), get(T5_71344, NM(48), SITE(104841))); t155704->put(NM(148), get(K_71342, NM(148), SITE(104842))); t155704->put(NM(138), TX(921)); Value{t155704}; })}; invoke(t155698, NM(1511), SITE(104843), t155699, uint32_t(5)); }); });
(void)({ const Value t155707 = P15_71350; ({ const Value t155708[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_71351)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_71351 * 0.4))), Value(0.0)})})}), get(T5_71344, NM(48), SITE(104844)), Value(Jmax(0.8, (0.07 * num(get(T5_71344, NM(250), SITE(104845))))))}; invoke(t155707, NM(261), SITE(104846), t155708, uint32_t(3)); }); });
(void)({ const Value t155709 = P15_71350; ({ const Value t155710[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t155711 = T5_71344; ({ const Value t155712[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t155711, NM(255), SITE(104847), t155712, uint32_t(1)); }); })}; invoke(t155709, NM(260), SITE(104848), t155710, uint32_t(2)); }); });
return undefined;
}
// function 76615
Value w11784(const Call& c) { Globals& G = *now_; (void)c;   const double a2_72476 = num(c.fn->held_()[0]); const double w_72477 = num(c.fn->held_()[1]); const double y_72479 = num(c.fn->held_()[2]); const double up6_72478 = num(c.fn->held_()[3]);  Value u_72483 = c[0]; 
return listed({listed({({ const Value t158707[] = {Value((a2_72476 - 1.4)), Value(((a2_72476 + w_72477) + 1.4)), u_72483}; call(G.mix3_225, undefined, t158707, uint32_t(3)); }), Value(((y_72479 + up6_72478) + 1.4))}), listed({({ const Value t158708[] = {Value((a2_72476 + 1.1)), Value(((a2_72476 + w_72477) - 1.1)), u_72483}; call(G.mix3_225, undefined, t158708, uint32_t(3)); }), Value(((y_72479 + up6_72478) + 4.8))})});
}
// P02 79855
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_74257 = c[0]; Value T5_74258 = c[1]; Value t163990 = c[2]; if (t163990.undef()) t163990 = Value(1.0); Value dir_74259 = t163990; Value t163991 = c[3]; if (t163991.undef()) t163991 = Value(1.0); Value up6_74260 = t163991; 
(void)({ const double t163992 = 0.9; set(get(K_74257, NM(154), SITE(110053)), NM(177), Value(t163992), SITE(110054)); t163992; });
return ({ const Value t163993[] = {K_74257, get(T5_74258, NM(108), SITE(110055)), add(get(T5_74258, NM(8), SITE(110056)), up6_74260), get(T5_74258, NM(250), SITE(110057)), get(T5_74258, NM(48), SITE(110058)), dir_74259}; call(G.pen5_2429, undefined, t163993, uint32_t(6)); });
}
// runners 81101
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value K_74927 = c[0]; Value q2_74928 = c[1]; Value T5_74929 = c[2]; 
double dir_74930 = (less(({ const Value t165916 = T5_74929; ({ const Value t165917[] = {Value(1.0)}; invoke(t165916, NM(152), SITE(111143), t165917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165919 = listOf(({ const Value t165918[] = {K_74927, T5_74929, Value(4.6), Value(38.0)}; call(G.pace2_2570, undefined, t165918, uint32_t(4)); })); Value u_74931 = element(t165919, 0.0); Value a2_74932 = element(t165919, 1.0); double n3_74933 = (4.0 + double(i32((num(({ const Value t165920 = T5_74929; ({ const Value t165921[] = {Value(2.0)}; invoke(t165920, NM(152), SITE(111144), t165921, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_74934 = listed({TX(8193), TX(8194), TX(8195), TX(8196), TX(8080)});
(void)({ const Value t165922[] = {K_74927, a2_74932, Value(function(w12098, "", 0, {Value(n3_74933), K_74927, q2_74928, Value(dir_74930), u_74931, S37_74934}, 2))}; call(G.faded_2571, undefined, t165922, uint32_t(3)); });
return undefined;
}
// function 82818
Value w12218(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_75347 = c.fn->held_()[0]; const Value K_75349 = c.fn->held_()[1]; const Value S37_75346 = c.fn->held_()[2]; const Value cane2_75350 = c.fn->held_()[3]; const Value mat5_75348 = c.fn->held_()[4];   
{ double e_75351 = 0.0;
for (; (e_75351 < 3.0); (e_75351 = (e_75351 + 1.0))) {
{
double x_75352 = ((-1.7) + (e_75351 * 1.4));
(void)({ const Value t166844 = P15_75347; ({ const Value t166845[] = {listed({listed({Value((x_75352 - 0.6)), Value(0.0)}), listed({Value((x_75352 - 0.56)), Value(0.42)}), listed({Value((x_75352 - 0.28)), Value(0.72)}), listed({Value((x_75352 + 0.28)), Value(0.72)}), listed({Value((x_75352 + 0.56)), Value(0.42)}), listed({Value((x_75352 + 0.6)), Value(0.0)})}), ({ const Value t166846 = K_75349; ({ const Value t166847[] = {({ const Value t166848 = get(K_75349, NM(186), SITE(111673)); ({ const Value t166849[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t166848, NM(282), SITE(111674), t166849, uint32_t(1)); }); }), Value(0.3)}; invoke(t166846, NM(248), SITE(111675), t166847, uint32_t(2)); }); })}; invoke(t166844, NM(260), SITE(111676), t166845, uint32_t(2)); }); });
(void)({ const Value t166850 = K_75349; ({ const Value t166851[] = {TX(1084), Value((num(add(get(S37_75346, NM(108), SITE(111677)), Value(x_75352))) - 0.1)), get(S37_75346, NM(133), SITE(111678)), made(SHAPE(1791), {Value((truthy(double(i32(e_75351) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t166852 = (num(get(K_75349, NM(148), SITE(111679))) * 1.6); (t166852 + (e_75351 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t166854 = listed({TX(8046), TX(51), TX(8211)}); element(t166854, Jmod(num(({ double t166853 = e_75351; add(Value(t166853), get(S37_75346, NM(135), SITE(111680))); })), 3.0)); })})}; invoke(t166850, NM(973), SITE(111681), t166851, uint32_t(4)); }); });
(void)({ const Value t166855 = P15_75347; ({ const Value t166856[] = {({ const Value t166859 = ({ const Value t166857 = global(NM(169), SITE(111682)); ({ const Value t166858[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12219, "", 2, {Value(x_75352)}, 2))}; invoke(t166857, NM(125), SITE(111683), t166858, uint32_t(2)); }); }); ({ const Value t166860[] = {listed({listed({listed({Value((x_75352 - 0.58)), Value(0.3)}), listed({Value((x_75352 + 0.58)), Value(0.3)})})})}; invoke(t166859, NM(402), SITE(111684), t166860, uint32_t(1)); }); }), cane2_75350, Value(1.0)}; invoke(t166855, NM(261), SITE(111685), t166856, uint32_t(3)); }); });
}
} }
(void)({ const Value t166861 = P15_75347; ({ const Value t166862[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t166863[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_75348, undefined, t166863, uint32_t(1)); })}; invoke(t166861, NM(107), SITE(111686), t166862, uint32_t(5)); }); });
(void)({ const Value t166864[] = {K_75349, add(get(S37_75346, NM(108), SITE(111687)), Value(2.7)), add(get(S37_75346, NM(133), SITE(111688)), Value(0.2)), Value(double(i32(num(get(S37_75346, NM(135), SITE(111689)))) & i32(4095.0))), made(SHAPE(1335), {Value((-1.0)), TX(921)})}; call(G.farmer_2477, undefined, t166864, uint32_t(5)); });
return undefined;
}
// palmetto 84126
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75753 = c[0]; 
Value m3_75754 = Value(array());
{ double i_75755 = 0.0;
for (; (i_75755 < 6.0); (i_75755 = (i_75755 + 1.0))) {
{
Value a2_75756 = ({ Value t167602 = ({ const Value t167600[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_75755 / 5.0))}; call(G.mix3_225, undefined, t167600, uint32_t(3)); }); add(t167602, Value((0.2 * (num(({ const Value t167601[] = {s2_75753, Value(i_75755)}; call(G.hash_228, undefined, t167601, uint32_t(2)); })) - 0.5)))); }); double L3_75757 = (0.5 + (0.24 * num(({ const Value t167603[] = {s2_75753, Value(i_75755), Value(2.0)}; call(G.hash_228, undefined, t167603, uint32_t(3)); })))); double x_75758 = ((std::cos(num(a2_75756)) * L3_75757) * 0.9); double y_75759 = (std::sin(num(a2_75756)) * L3_75757); Value fan3_75760 = listed({listed({Value((x_75758 * 0.9)), Value((y_75759 * 0.9))})});
(void)({ const Value t167604 = m3_75754; ({ const Value t167605[] = {({ const Value t167606[] = {Value(0.0), Value(0.0), Value(x_75758), Value(y_75759), Value(0.012), Value(0.008)}; call(G.stick3_2440, undefined, t167606, uint32_t(6)); })}; invoke(t167604, NM(2), SITE(112099), t167605, uint32_t(1)); }); });
{ double e_75761 = 0.0;
for (; (e_75761 <= 8.0); (e_75761 = (e_75761 + 1.0))) {
{
Value b_75762 = add(a2_75756, Value(((e_75761 - 4.0) * 0.32))); double r_75763 = (truthy(double(i32(e_75761) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t167608 = fan3_75760; ({ const Value t167609[] = {listed({Value((x_75758 + (std::cos(num(b_75762)) * r_75763))), Value(Jmax(0.01, (y_75759 + ((std::sin(num(b_75762)) * r_75763) * 0.9))))})}; invoke(t167608, NM(2), SITE(112100), t167609, uint32_t(1)); }); });
}
} }
(void)({ const Value t167610 = m3_75754; ({ const Value t167611[] = {fan3_75760}; invoke(t167610, NM(2), SITE(112101), t167611, uint32_t(1)); }); });
}
} }
return ({ const Value t167612[] = {m3_75754}; call(G.many3_2439, undefined, t167612, uint32_t(1)); });
}
// panthersign 85848
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value K_76772 = c[0]; Value q2_76773 = c[1]; Value T5_76774 = c[2]; 
Value P15_76775 = ({ const Value t170736[] = {K_76772, T5_76774}; call(G.small6_2674, undefined, t170736, uint32_t(2)); });
(void)({ const Value t170737 = P15_76775; ({ const Value t170738[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t170739 = T5_76774; ({ const Value t170740[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t170739, NM(176), SITE(114004), t170740, uint32_t(1)); }); }), Value(1.7)}; invoke(t170737, NM(261), SITE(114005), t170738, uint32_t(3)); }); });
(void)({ const Value t170741 = P15_76775; ({ const Value t170742[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t170743 = T5_76774; ({ const Value t170744[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t170743, NM(176), SITE(114006), t170744, uint32_t(1)); }); })}; invoke(t170741, NM(260), SITE(114007), t170742, uint32_t(2)); }); });
(void)({ const Value t170745 = P15_76775; ({ const Value t170746[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t170747 = K_76772; ({ const Value t170748[] = {G.BLACK14_2664, Value(0.9)}; invoke(t170747, NM(248), SITE(114008), t170748, uint32_t(2)); }); }), Value(false)}; invoke(t170745, NM(501), SITE(114009), t170746, uint32_t(3)); }); });
(void)({ const Value t170749 = P15_76775; ({ const Value t170750[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t170751 = T5_76774; ({ const Value t170752[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t170751, NM(176), SITE(114010), t170752, uint32_t(1)); }); })}; invoke(t170749, NM(107), SITE(114011), t170750, uint32_t(5)); }); });
(void)({ const Value t170753 = P15_76775; ({ const Value t170754[] = {TX(8427), Value(0.0), Value(1.14), Value(0.24), ({ const Value t170755 = K_76772; ({ const Value t170756[] = {G.BLACK14_2664}; invoke(t170755, NM(248), SITE(114012), t170756, uint32_t(1)); }); })}; invoke(t170753, NM(37), SITE(114013), t170754, uint32_t(5)); }); });
return undefined;
}
// function 86398
Value w12514(const Call& c) { (void)c;   const Value K_76969 = c.fn->held_()[0]; const Value i_76971 = c.fn->held_()[1];  Value u_76976 = c[0]; 
return ({ const Value t171368 = get(K_76969, NM(78), SITE(114451)); ({ const Value t171369[] = {add(get(i_76971, NM(77), SITE(114452)), u_76976), get(i_76971, NM(133), SITE(114453))}; invoke(t171368, NM(53), SITE(114454), t171369, uint32_t(2)); }); });
}
// blackbear 88458
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K_78135 = c[0]; Value q2_78136 = c[1]; Value T5_78137 = c[2]; 
double dir_78138 = (less(({ const Value t174901 = T5_78137; ({ const Value t174902[] = {Value(1.0)}; invoke(t174901, NM(152), SITE(116320), t174902, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174904 = listOf(({ const Value t174903[] = {K_78135, T5_78137, Value(0.7), Value(26.0)}; call(G.pace3_2780, undefined, t174903, uint32_t(4)); })); Value u_78139 = element(t174904, 0.0); Value a2_78140 = element(t174904, 1.0); Value f3_78141 = get(T5_78137, NM(176), SITE(116321));
(void)({ const Value t174905[] = {K_78135, a2_78140, Value(function(w12682, "", 0, {K_78135, q2_78136, Value(dir_78138), u_78139, T5_78137, f3_78141}, 2))}; call(G.faded2_2781, undefined, t174905, uint32_t(3)); });
return undefined;
}
// r 88675
Value f12700(double n3_78228, Value K_78219, Value i_78221) { Globals& G = *now_; 
return ({ const Value t175105[] = {get(get(K_78219, NM(144), SITE(116433)), NM(131), SITE(116434)), Value((2720.0 + n3_78228)), i_78221}; call(G.hash_228, undefined, t175105, uint32_t(3)); });
}
// function 89296
Value w12756(const Call& c) { (void)c;     Value e_78375 = c[0]; 
return Value(less(get(get(e_78375, NM(145), SITE(116608)), NM(128), SITE(116609)), Value(0.3), 0));
}
// function 89872
Value w12802(const Call& c) { (void)c;      
return construct(global(NM(472), SITE(116727)), nullptr, uint32_t(0));
}
// lampOf 90176
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value w_78541 = c[0]; Value s2_78542 = c[1]; 
Value t_78543 = get(({ const Value t175626[] = {w_78541, s2_78542}; call(G.chapter_2858, undefined, t175626, uint32_t(2)); }), NM(900), SITE(116822));
if (!truthy(t_78543)) {
return Value(0.0);
}
double v_78544 = 0.1;
for (Walk t175627(get(t_78543, NM(76), SITE(116823))); t175627.next();) { Value h4_78545 = t175627.now();
(void)(v_78544 = ({ double t175633 = v_78544; Jmax(t175633, num(({ const Value t175628[] = {Value(0.1), ({ Value t175629 = G.LAMP5_2866; element(t175629, get(h4_78545, NM(56), SITE(116824))); }), Value(({ Value t175632 = ({ const Value t175630[] = {Value((num(s2_78542) - num(get(h4_78545, NM(120), SITE(116825))))), Value((-30.0)), Value(170.0)}; call(G.ease_227, undefined, t175630, uint32_t(3)); }); (num(t175632) * num(({ const Value t175631[] = {Value((num(get(h4_78545, NM(121), SITE(116826))) - num(s2_78542))), Value((-30.0)), Value(170.0)}; call(G.ease_227, undefined, t175631, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t175628, uint32_t(3)); }))); }));
}
return Value(v_78544);
}
// line 90982
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79079 = c[0]; Value w_79080 = c[1]; 
for (Walk t176669(listed({Value((-1.0)), Value(1.0)})); t176669.next();) { Value s2_79081 = t176669.now();
{
(void)({ const Value t176670 = B13_79079; ({ const Value t176671[] = {listed({listed({Value(((num(s2_79081) * num(w_79080)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_79081) * num(w_79080)) / 2.0)), Value(2.1)})}), G.POST2_2917, Value(0.1)}; invoke(t176670, NM(48), SITE(117289), t176671, uint32_t(3)); }); });
(void)({ const Value t176672 = B13_79079; ({ const Value t176673[] = {listed({listed({Value((((num(s2_79081) * num(w_79080)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_79081) * num(w_79080)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_2917, Value(0.08)}; invoke(t176672, NM(48), SITE(117290), t176673, uint32_t(3)); }); });
}
}
(void)({ const Value t176674 = B13_79079; ({ const Value t176675[] = {listed({listed({Value(((-num(w_79080)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_79080) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t176674, NM(48), SITE(117291), t176675, uint32_t(3)); }); });
return undefined;
}
// parasol 91104
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79140 = c[0]; Value w_79141 = c[1]; Value h4_79142 = c[2]; Value sd_79143 = c[3]; 
Value q2_79144 = ({ Value t176857 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t176857, Jmod(num(sd_79143), 3.0)); });
(void)({ const Value t176858 = B13_79140; ({ const Value t176859[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE18_2897, Value(0.06)}; invoke(t176858, NM(48), SITE(117364), t176859, uint32_t(3)); }); });
(void)({ const Value t176860 = B13_79140; ({ const Value t176861[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_79144}; invoke(t176860, NM(260), SITE(117365), t176861, uint32_t(2)); }); });
(void)({ const Value t176862 = B13_79140; ({ const Value t176863[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t176862, NM(260), SITE(117366), t176863, uint32_t(3)); }); });
(void)({ const Value t176864 = B13_79140; ({ const Value t176865[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t176864, NM(107), SITE(117367), t176865, uint32_t(6)); }); });
return undefined;
}
// lawn 91237
Value w12952(const Call& c) { (void)c;     Value E2_79218 = c[0]; 
if (less(get(E2_79218, NM(950), SITE(117513)), Value(0.25), 0)) {
return undefined;
}
Value p_79219 = listed({TX(670), TX(982), TX(1270), TX(670), TX(8605)});
{ double k_79220 = 0.0;
for (; (k_79220 < 4.0); (k_79220 = (k_79220 + 1.0))) {
if (less(({ const Value t177060 = E2_79218; ({ const Value t177061[] = {Value((5.0 + k_79220))}; invoke(t177060, NM(152), SITE(117514), t177061, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t177062 = E2_79218; ({ const Value t177063[] = {Value((1.0 + k_79220)), Value(((-2.4) + (k_79220 * 1.5))), made(SHAPE(1898), {element(p_79219, Jmod((({ double t177064 = k_79220; (t177064 + Jmod(num(get(E2_79218, NM(135), SITE(117515))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_79220) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t177062, NM(936), SITE(117516), t177063, uint32_t(3)); }); });
}
} }
return undefined;
}
// PLANTER 91986
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79407 = c[0]; Value w_79408 = c[1]; Value h4_79409 = c[2]; Value sd_79410 = c[3]; 
(void)({ const Value t177425 = B13_79407; ({ const Value t177426[] = {Value(((-num(w_79408)) / 2.0)), Value(0.0), w_79408, Value(0.5), element(G.STONE3_2884, 2.0)}; invoke(t177425, NM(107), SITE(117792), t177426, uint32_t(5)); }); });
(void)({ const Value t177427 = B13_79407; ({ const Value t177428[] = {Value(((-num(w_79408)) / 2.0)), Value(0.5), w_79408, h4_79409, sd_79410, Value(1.1)}; invoke(t177427, NM(71), SITE(117793), t177428, uint32_t(6)); }); });
Value c2_79411 = get(B13_79407, NM(154), SITE(117794));
(void)({ const Value t177429 = c2_79411; invoke(t177429, NM(174), SITE(117795), nullptr, uint32_t(0)); });
{ double i_79412 = 0.0;
for (; ({ double t177431 = i_79412; (t177431 < (num(w_79408) * 4.0)); }); (i_79412 = (i_79412 + 1.0))) {
{
double x_79413 = ({ double t177433 = ((-num(w_79408)) / 2.0); (t177433 + (num(w_79408) * num(({ const Value t177432[] = {sd_79410, Value(i_79412)}; call(G.hash_228, undefined, t177432, uint32_t(2)); })))); }); double y_79414 = (0.6 + (num(h4_79409) * num(({ const Value t177434[] = {sd_79410, Value(i_79412), Value(2.0)}; call(G.hash_228, undefined, t177434, uint32_t(3)); }))));
(void)({ const Value t177435 = c2_79411; ({ const Value t177436[] = {Value((x_79413 + 0.09)), Value(y_79414)}; invoke(t177435, NM(181), SITE(117796), t177436, uint32_t(2)); }); });
(void)({ const Value t177437 = c2_79411; ({ const Value t177438[] = {Value(x_79413), Value(y_79414), Value(0.09), Value(0.0), Value(G.TAU48_2930)}; invoke(t177437, NM(190), SITE(117797), t177438, uint32_t(5)); }); });
}
} }
(void)({ const Value t177442 = ({ const Value t177439 = B13_79407; ({ const Value t177440[] = {({ Value t177441 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t177441, double(i32(num(sd_79410)) & i32(3.0))); })}; invoke(t177439, NM(581), SITE(117798), t177440, uint32_t(1)); }); }); set(c2_79411, NM(25), t177442, SITE(117799)); t177442; });
(void)({ const Value t177443 = c2_79411; invoke(t177443, NM(176), SITE(117800), nullptr, uint32_t(0)); });
return undefined;
}
// s2 93207
double f13041(Value X_79496, Value sum5_79491) { 
return (num(sum5_79491) - num(X_79496));
}
Value w13041(const Call& c) { (void)c; const Value sum5_79491 = c.fn->held_()[0]; return Value(f13041(c[0], sum5_79491)); }
// lockFolk 94369
Value w13104(const Call& c) { (void)c;     Value q2_79713 = c[0]; 
Value l_79714 = Value(array());
{ Box* i_79715 = box(Value(0.0));
for (bool t178072 = false;; t178072 = true) { if (t178072) { i_79715 = box(i_79715->v); (i_79715->v = Value((num(i_79715->v) + 1.0)));
 } if (!({ Value t178073 = i_79715->v; less(t178073, get(q2_79713, NM(1610), SITE(118149)), 0); })) break;
(void)({ const Value t178074 = f3395(q2_79713, num(i_79715->v)); ({ const Value t178075[] = {Value(function(w13105, "", 2, {l_79714, Value(reinterpret_cast<uint64_t>(i_79715), 0)}, 2))}; invoke(t178074, NM(21), SITE(118150), t178075, uint32_t(1)); }); });
} }
return l_79714;
}
// shop 95158
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value K_80115 = c[0]; Value i_80116 = c[1]; Value B13_80117 = c[2]; Value T5_80118 = c[3]; 
(void)({ const double t179391 = 1.0; set(get(K_80115, NM(154), SITE(118915)), NM(177), Value(t179391), SITE(118916)); t179391; });
Value P15_80119 = ({ const Value t179392[] = {K_80115, ({ const Value t179393 = B13_80117; ({ const Value t179394[] = {Value(0.0)}; invoke(t179393, NM(108), SITE(118917), t179394, uint32_t(1)); }); }), ({ const Value t179395 = B13_80117; ({ const Value t179396[] = {Value(0.0)}; invoke(t179395, NM(256), SITE(118918), t179396, uint32_t(1)); }); }), get(B13_80117, NM(250), SITE(118919)), get(T5_80118, NM(254), SITE(118920))}; call(G.pen5_2429, undefined, t179392, uint32_t(5)); }); Value mat5_80120 = Value(function(w13160, "mat5", 1, {K_80115, T5_80118}, 2));
(void)({ const Value t179397 = Value(function(w13161, "", 1, {T5_80118}, 2)); set(mat5_80120, NM(1654), t179397, SITE(118921)); t179397; });
(void)({ const Value t179398 = G.SHOP_3066; const Value t179399 = element(t179398, ({ const Value t179400[] = {i_80116}; call(G.kindOf6_3059, undefined, t179400, uint32_t(1)); })); ({ const Value t179401[] = {K_80115, i_80116, B13_80117, T5_80118, P15_80119, mat5_80120}; call(t179399, t179398, t179401, uint32_t(6)); }); });
return undefined;
}
// fireworks 96636
Value w13279(const Call& c) { (void)c;     Value d_80694 = c[0]; 
return Value((less(d_80694, Value(200.0), 1) && less(d_80694, Value(244.0), 0)));
}
// function 96841
Value w13313(const Call& c) { Globals& G = *now_; (void)c;   const Value o_80897 = c.fn->held_()[0];  Value K2_80898 = c[0]; Value P16_80899 = c[1]; 
return ({ Arr* t181088 = array(3); t181088->push(K2_80898); t181088->push(P16_80899); spread(t181088, o_80897); const Value t181088r = call(G.curtain_3174, undefined, t181088->a, uint32_t(t181088->n)); keep(t181088); t181088r; });
}
// function 98746
Value w13411(const Call& c) { (void)c;   const double a2_81410 = num(c.fn->held_()[0]); const double W9_81408 = num(c.fn->held_()[1]); const Value b_81400 = c.fn->held_()[2]; const Value h4_81401 = c.fn->held_()[3];  Value __81412 = c[0]; Value i_81413 = c[1]; 
return listed({listed({Value(((a2_81410 + 0.2) + ((num(i_81413) * (W9_81408 - 0.4)) / 4.0))), add(b_81400, Value((num(h4_81401) * 0.36)))}), listed({Value(((a2_81410 + 0.2) + ((num(i_81413) * (W9_81408 - 0.4)) / 4.0))), add(b_81400, Value((num(h4_81401) * 0.7)))})});
}
// function 100469
Value w13503(const Call& c) { (void)c;     Value __82106 = c[0]; Value e_82107 = c[1]; 
return listed({Value(((-13.0) + ((num(e_82107) * 13.0) / 6.0))), Value(f13502(Value(((-13.0) + ((num(e_82107) * 13.0) / 6.0)))))});
}
// band2 100676
Value w13521(const Call& c) { (void)c;     Value K_82247 = c[0]; Value a2_82248 = c[1]; Value b_82249 = c[2]; Value z_82250 = c[3]; Value h0_82251 = c[4]; Value h1_82252 = c[5]; Value col_82253 = c[6]; 
const Value t184219 = K_82247; needObject(t184219); Value c2_82254 = get(t184219, NM(154), SITE(121457)); Value PX_82255 = get(t184219, NM(311), SITE(121458)); Value PY_82256 = get(t184219, NM(312), SITE(121459)); Value world_82257 = get(t184219, NM(144), SITE(121460));
(void)({ const Value t184220 = c2_82254; invoke(t184220, NM(174), SITE(121461), nullptr, uint32_t(0)); });
{ Value X_82258 = a2_82248;
for (; less(X_82258, b_82249, 2); (void)(X_82258 = add(X_82258, Value(10.0)))) {
(void)({ const Value t184222 = c2_82254; ({ const Value t184223[] = {({ const Value t184224[] = {X_82258, z_82250}; call(PX_82255, undefined, t184224, uint32_t(2)); }), ({ const Value t184225[] = {add(({ const Value t184226 = world_82257; ({ const Value t184227[] = {X_82258}; invoke(t184226, NM(40), SITE(121462), t184227, uint32_t(1)); }); }), h1_82252), z_82250}; call(PY_82256, undefined, t184225, uint32_t(2)); })}; invoke(t184222, NM(180), SITE(121463), t184223, uint32_t(2)); }); });
} }
(void)({ const Value t184228 = c2_82254; ({ const Value t184229[] = {({ const Value t184230[] = {b_82249, z_82250}; call(PX_82255, undefined, t184230, uint32_t(2)); }), ({ const Value t184231[] = {add(({ const Value t184232 = world_82257; ({ const Value t184233[] = {b_82249}; invoke(t184232, NM(40), SITE(121464), t184233, uint32_t(1)); }); }), h1_82252), z_82250}; call(PY_82256, undefined, t184231, uint32_t(2)); })}; invoke(t184228, NM(180), SITE(121465), t184229, uint32_t(2)); }); });
{ Value X_82259 = b_82249;
for (; less(X_82259, a2_82248, 3); (void)(X_82259 = Value((num(X_82259) - 10.0)))) {
(void)({ const Value t184235 = c2_82254; ({ const Value t184236[] = {({ const Value t184237[] = {X_82259, z_82250}; call(PX_82255, undefined, t184237, uint32_t(2)); }), ({ const Value t184238[] = {add(({ const Value t184239 = world_82257; ({ const Value t184240[] = {X_82259}; invoke(t184239, NM(40), SITE(121466), t184240, uint32_t(1)); }); }), h0_82251), z_82250}; call(PY_82256, undefined, t184238, uint32_t(2)); })}; invoke(t184235, NM(180), SITE(121467), t184236, uint32_t(2)); }); });
} }
(void)({ const Value t184241 = c2_82254; ({ const Value t184242[] = {({ const Value t184243[] = {a2_82248, z_82250}; call(PX_82255, undefined, t184243, uint32_t(2)); }), ({ const Value t184244[] = {add(({ const Value t184245 = world_82257; ({ const Value t184246[] = {a2_82248}; invoke(t184245, NM(40), SITE(121468), t184246, uint32_t(1)); }); }), h0_82251), z_82250}; call(PY_82256, undefined, t184244, uint32_t(2)); })}; invoke(t184241, NM(180), SITE(121469), t184242, uint32_t(2)); }); });
(void)({ const Value t184247 = c2_82254; invoke(t184247, NM(179), SITE(121470), nullptr, uint32_t(0)); });
(void)({ const Value t184248 = col_82253; set(c2_82254, NM(25), t184248, SITE(121471)); t184248; });
(void)({ const Value t184249 = c2_82254; invoke(t184249, NM(176), SITE(121472), nullptr, uint32_t(0)); });
return undefined;
}
// spa 100896
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value t_82366 = c[0]; 
return Value(Jmin(1.0, ({ double t184435 = (0.06 + (0.4 * num(({ const Value t184433[] = {t_82366, Value(10.0), Value(2.0)}; call(G.bump_3322, undefined, t184433, uint32_t(3)); })))); (t184435 + (0.9 * num(({ const Value t184434[] = {t_82366, Value(19.0), Value(2.2)}; call(G.bump_3322, undefined, t184434, uint32_t(3)); })))); })));
}
// scarecrow 101139
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value K_82510 = c[0]; Value q2_82511 = c[1]; Value T5_82512 = c[2]; 
Value P15_82513 = ({ const Value t184961[] = {K_82510, T5_82512}; call(G.at8_3305, undefined, t184961, uint32_t(2)); }); Value f3_82514 = ({ const Value t184962[] = {K_82510}; call(G.near6_2426, undefined, t184962, uint32_t(1)); });
(void)({ const Value t184963 = P15_82513; ({ const Value t184964[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t184965[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_82514, undefined, t184965, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_82513, NM(250), SITE(121880))))))}; invoke(t184963, NM(261), SITE(121881), t184964, uint32_t(3)); }); });
(void)({ const Value t184966 = P15_82513; ({ const Value t184967[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t184968[] = {({ Value t184969 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t184969, double(i32(Jmod(num(get(q2_82511, NM(135), SITE(121882))), 3.0)) | i32(0.0))); })}; call(f3_82514, undefined, t184968, uint32_t(1)); })}; invoke(t184966, NM(260), SITE(121883), t184967, uint32_t(2)); }); });
(void)({ const Value t184970 = P15_82513; ({ const Value t184971[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t184972[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_82514, undefined, t184972, uint32_t(1)); })}; invoke(t184970, NM(246), SITE(121884), t184971, uint32_t(4)); }); });
(void)({ const Value t184973 = P15_82513; ({ const Value t184974[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t184975[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_82514, undefined, t184975, uint32_t(1)); })}; invoke(t184973, NM(260), SITE(121885), t184974, uint32_t(2)); }); });
if (less(get(P15_82513, NM(250), SITE(121886)), Value(9.0), 1)) {
(void)({ const Value t184976 = P15_82513; ({ const Value t184977[] = {TX(8756), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t184976, NM(37), SITE(121887), t184977, uint32_t(5)); }); });
}
{ double e_82515 = 0.0;
for (; (e_82515 < 5.0); (e_82515 = (e_82515 + 1.0))) {
{
double a2_82516 = (3.0 + (e_82515 * 1.2));
(void)({ const Value t184979 = P15_82513; ({ const Value t184980[] = {listed({listed({listed({Value(a2_82516), Value(0.0)}), listed({Value(a2_82516), Value(0.9)})})}), ({ const Value t184981[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_82514, undefined, t184981, uint32_t(1)); }), Value(1.0)}; invoke(t184979, NM(261), SITE(121888), t184980, uint32_t(3)); }); });
double s2_82517 = std::sin(({ double t184982 = (num(get(K_82510, NM(148), SITE(121889))) * 6.0); (t184982 + e_82515); }));
(void)({ const Value t184983 = P15_82513; ({ const Value t184984[] = {listed({listed({listed({Value(a2_82516), Value(0.9)}), listed({Value((a2_82516 + 0.5)), Value((0.8 + (0.06 * s2_82517)))})})}), ({ const Value t184985 = K_82510; ({ const Value t184986[] = {({ const Value t184987 = K_82510; ({ const Value t184988[] = {({ const Value t184989 = get(K_82510, NM(186), SITE(121890)); ({ const Value t184990[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t184989, NM(282), SITE(121891), t184990, uint32_t(1)); }); }), G.WHITE24_3139, Value((0.3 + ((0.3 * s2_82517) * s2_82517)))}; invoke(t184987, NM(249), SITE(121892), t184988, uint32_t(3)); }); })}; invoke(t184985, NM(248), SITE(121893), t184986, uint32_t(1)); }); }), Value(1.2)}; invoke(t184983, NM(261), SITE(121894), t184984, uint32_t(3)); }); });
}
} }
return undefined;
}
// deliveryman 101356
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value K_82693 = c[0]; Value q2_82694 = c[1]; Value T5_82695 = c[2]; 
(void)({ const Value t185433[] = {K_82693, get(q2_82694, NM(77), SITE(122155)), get(q2_82694, NM(133), SITE(122156)), get(q2_82694, NM(135), SITE(122157)), Value(36.0), Value(1.3), Value(object()), Value(function(w13594, "", 3, {K_82693, q2_82694, T5_82695}, 2))}; call(G.goes_3270, undefined, t185433, uint32_t(8)); });
return undefined;
}
// ama 101614
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value K_82869 = c[0]; Value q2_82870 = c[1]; Value T5_82871 = c[2]; 
Value P15_82872 = ({ const Value t186035[] = {K_82869, T5_82871}; call(G.at8_3305, undefined, t186035, uint32_t(2)); }); Value f3_82873 = ({ const Value t186036[] = {K_82869}; call(G.near6_2426, undefined, t186036, uint32_t(1)); });
(void)({ const Value t186037 = T5_82871; ({ const Value t186038[] = {get(T5_82871, NM(7), SITE(122535)), get(T5_82871, NM(8), SITE(122536)), Value(2.0)}; invoke(t186037, NM(330), SITE(122537), t186038, uint32_t(3)); }); });
(void)({ const Value t186039[] = {K_82869, P15_82872, Value(0.0), get(q2_82870, NM(135), SITE(122538))}; call(G.fire3_3291, undefined, t186039, uint32_t(4)); });
for (Walk t186040(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t186040.next();) { const Value t186041 = listOf(t186040.now()); Value a2_82874 = element(t186041, 0.0); Value d_82875 = element(t186041, 1.0);
(void)({ const Value t186042 = K_82869; ({ const Value t186043[] = {add(get(q2_82870, NM(77), SITE(122539)), a2_82874), get(q2_82870, NM(133), SITE(122540)), ({ Obj* t186044 = object(7); copyInto(t186044, ({ const Value t186045 = K_82869; ({ const Value t186046[] = {Value(double(i32(num(({ Value t186047 = get(q2_82870, NM(135), SITE(122541)); add(t186047, Value((num(a2_82874) * 10.0))); }))) | i32(0.0)))}; invoke(t186045, NM(368), SITE(122542), t186046, uint32_t(1)); }); })); t186044->put(NM(86), TX(7957)); t186044->put(NM(92), TX(7957)); t186044->put(NM(156), TX(7957)); t186044->put(NM(138), TX(921)); t186044->put(NM(567), TX(985)); t186044->put(NM(139), d_82875); Value{t186044}; })}; invoke(t186042, NM(151), SITE(122543), t186043, uint32_t(3)); }); });
}
(void)({ const Value t186048 = P15_82872; ({ const Value t186049[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t186050[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_82873, undefined, t186050, uint32_t(1)); })}; invoke(t186048, NM(107), SITE(122544), t186049, uint32_t(5)); }); });
(void)({ const Value t186051 = P15_82872; ({ const Value t186052[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t186053[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_82873, undefined, t186053, uint32_t(1)); })}; invoke(t186051, NM(246), SITE(122545), t186052, uint32_t(4)); }); });
(void)({ const Value t186054[] = {K_82869, P15_82872, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_82870, NM(135), SITE(122546)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3208, undefined, t186054, uint32_t(9)); });
return undefined;
}
// netpile 101632
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K_82886 = c[0]; Value q2_82887 = c[1]; Value T5_82888 = c[2]; 
Value P15_82889 = ({ const Value t186068[] = {K_82886, T5_82888}; call(G.at8_3305, undefined, t186068, uint32_t(2)); }); Value f3_82890 = ({ const Value t186069[] = {K_82886}; call(G.near6_2426, undefined, t186069, uint32_t(1)); });
(void)({ const Value t186070 = T5_82888; ({ const Value t186071[] = {get(T5_82888, NM(7), SITE(122552)), get(T5_82888, NM(8), SITE(122553)), Value(1.6)}; invoke(t186070, NM(330), SITE(122554), t186071, uint32_t(3)); }); });
(void)({ const Value t186072 = P15_82889; ({ const Value t186073[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t186074[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_82890, undefined, t186074, uint32_t(1)); })}; invoke(t186072, NM(501), SITE(122555), t186073, uint32_t(2)); }); });
(void)({ const Value t186075 = P15_82889; ({ const Value t186076[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t186077[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_82890, undefined, t186077, uint32_t(1)); }), Value(0.8)}; invoke(t186075, NM(261), SITE(122556), t186076, uint32_t(3)); }); });
{ double e_82891 = 0.0;
for (; (e_82891 < 5.0); (e_82891 = (e_82891 + 1.0))) {
(void)({ const Value t186079 = P15_82889; ({ const Value t186080[] = {Value(((-1.0) + (e_82891 * 0.5))), Value((0.5 + (0.2 * double(i32(e_82891) & i32(1.0))))), Value(0.13), ({ const Value t186081[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_82890, undefined, t186081, uint32_t(1)); }), Value(false)}; invoke(t186079, NM(246), SITE(122557), t186080, uint32_t(5)); }); });
} }
{ double e_82892 = 0.0;
for (; (e_82892 < 3.0); (e_82892 = (e_82892 + 1.0))) {
(void)({ const Value t186083 = P15_82889; ({ const Value t186084[] = {Value((1.8 + (e_82892 * 0.1))), Value((e_82892 * 0.3)), Value(0.8), Value(0.28), ({ const Value t186085[] = {({ Value t186086 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t186086, e_82892); })}; call(f3_82890, undefined, t186085, uint32_t(1)); })}; invoke(t186083, NM(107), SITE(122558), t186084, uint32_t(5)); }); });
} }
(void)({ const Value t186087 = P15_82889; ({ const Value t186088[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t186089[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_82890, undefined, t186089, uint32_t(1)); })}; invoke(t186087, NM(246), SITE(122559), t186088, uint32_t(4)); }); });
return undefined;
}
// deers 101709
Value w13630(const Call& c) { (void)c;     Value K_82938 = c[0]; Value q2_82939 = c[1]; Value T5_82940 = c[2]; 
double n3_82941 = (2.0 + double(i32((num(({ const Value t186231 = T5_82940; ({ const Value t186232[] = {Value(1.0)}; invoke(t186231, NM(152), SITE(122614), t186232, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_82942 = 0.0;
for (; (j_82942 < n3_82941); (j_82942 = (j_82942 + 1.0))) {
(void)({ const Value t186234 = K_82938; ({ const Value t186235[] = {TX(8804), ({ Value t186239 = ({ Value t186236 = get(q2_82939, NM(77), SITE(122615)); add(t186236, Value(((j_82942 - (n3_82941 / 2.0)) * 2.0))); }); add(t186239, ({ const Value t186237 = T5_82940; ({ const Value t186238[] = {Value((3.0 + j_82942))}; invoke(t186237, NM(152), SITE(122616), t186238, uint32_t(1)); }); })); }), Value(({ Value t186240 = get(q2_82939, NM(133), SITE(122617)); (num(t186240) - (0.6 * double(i32(j_82942) & i32(1.0)))); })), made(SHAPE(1972), {Value((less(({ const Value t186241 = T5_82940; ({ const Value t186242[] = {Value((8.0 + j_82942))}; invoke(t186241, NM(152), SITE(122618), t186242, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186243 = (num(get(K_82938, NM(148), SITE(122619))) * 0.23); (t186243 + (j_82942 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8805), TX(8806), Value(((j_82942 == (n3_82941 - 1.0)) ? 0.7 : 1.0)), Value(({ double t186244 = (num(get(K_82938, NM(148), SITE(122620))) * 3.0); (t186244 + j_82942); }))})}; invoke(t186234, NM(973), SITE(122621), t186235, uint32_t(4)); }); });
} }
return undefined;
}
// with 103223
Value w13749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83433 = c[0]; Value w_83434 = c[1]; Value h4_83435 = c[2]; Value st4_83436 = c[3]; Value f3_83437 = c[4]; 
return ({ Value t187239 = made(SHAPE(1976), {Value(0.0), Value(0.0), w_83434, h4_83435}); Value t187240 = get(self, NM(4), SITE(123181)); f2036(c2_83433, t187239, t187240, ({ Obj* t187237 = object(9); t187237->put(NM(53), Value(0.5)); t187237->put(NM(182), Value(0.0)); t187237->put(NM(613), Value(0.0)); t187237->put(NM(72), Value(0.0)); t187237->put(NM(148), get(self, NM(148), SITE(123182))); t187237->put(NM(147), ({ const Value t187238 = get(self, NM(127), SITE(123183)); !t187238.none() ? t187238 : Value(13.0); })); t187237->put(NM(468), Value(0.8)); copyInto(t187237, st4_83436); t187237->put(NM(1365), f3_83437); Value{t187237}; })); });
}
// frost 104795
Value f13843(Value q2_83810, Value sc_83793) { 
return ({ const Value t187846 = sc_83793; ({ const Value t187847[] = {q2_83810}; invoke(t187846, NM(296), SITE(123645), t187847, uint32_t(1)); }); });
}
// g 105005
Value f13873(Value p_84096, Value q2_84097, Value L3_84053, Value a2_84055, Value m3_84057, Value c0_84066) { Globals& G = *now_; 
return ({ const Value t188326 = L3_84053; ({ const Value t188327[] = {({ const Value t188328[] = {add(m3_84057, element(p_84096, 0.0)), element(p_84096, 1.0), add(c0_84066, Value(1.36))}; call(a2_84055, undefined, t188328, uint32_t(3)); }), ({ const Value t188329[] = {add(m3_84057, element(q2_84097, 0.0)), element(q2_84097, 1.0), add(c0_84066, Value(1.36))}; call(a2_84055, undefined, t188329, uint32_t(3)); }), ({ const Value t188330[] = {add(m3_84057, element(q2_84097, 0.0)), element(q2_84097, 1.0), add(c0_84066, Value(1.58))}; call(a2_84055, undefined, t188330, uint32_t(3)); }), ({ const Value t188331[] = {add(m3_84057, element(p_84096, 0.0)), element(p_84096, 1.0), add(c0_84066, Value(1.58))}; call(a2_84055, undefined, t188331, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3479)}; invoke(t188326, NM(1650), SITE(123879), t188327, uint32_t(6)); }); });
}
// styleOf 105911
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value w_84574 = c[0]; Value t_84575 = c[1]; 
Value id_84576 = get(get(w_84574, NM(78), SITE(124247)), NM(49), SITE(124248)); bool big3_84577 = less(get(({ const Value t188913 = w_84574; ({ const Value t188914[] = {get(t_84575, NM(77), SITE(124249))}; invoke(t188913, NM(141), SITE(124250), t188914, uint32_t(1)); }); }), NM(523), SITE(124251)), Value(0.5), 1);
return (equal(id_84576, TX(136)) ? get(G.BUILD2_3542, NM(1334), SITE(124252)) : (equal(id_84576, TX(34)) ? get(G.BUILD2_3542, NM(3162), SITE(124253)) : (equal(id_84576, TX(57)) ? get(G.BUILD2_3542, NM(2878), SITE(124254)) : (equal(id_84576, TX(74)) ? get(G.BUILD2_3542, NM(3163), SITE(124255)) : (big3_84577 ? get(G.BUILD2_3542, NM(3163), SITE(124256)) : (equal(id_84576, TX(42)) ? (less(({ const Value t188915[] = {get(w_84574, NM(131), SITE(124259)), Value(1210.0), Value(double(i32(num(get(t_84575, NM(77), SITE(124260)))) | i32(0.0)))}; call(G.hash_228, undefined, t188915, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD2_3542, NM(3067), SITE(124257)) : get(G.BUILD2_3542, NM(3163), SITE(124258))) : (less(({ const Value t188916[] = {get(w_84574, NM(131), SITE(124263)), Value(1210.0), Value(double(i32(num(get(t_84575, NM(77), SITE(124264)))) | i32(0.0)))}; call(G.hash_228, undefined, t188916, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD2_3542, NM(2719), SITE(124261)) : get(G.BUILD2_3542, NM(3163), SITE(124262)))))))));
}
// tyres 107501
Value w14054(const Call& c) { (void)c;   const Value lime_85233 = c.fn->held_()[0]; const Value K_85229 = c.fn->held_()[1]; const Value a2_85230 = c.fn->held_()[2]; const Value b_85231 = c.fn->held_()[3]; const Value g_85232 = c.fn->held_()[4]; const Value S37_85235 = c.fn->held_()[5];  Value A3_85281 = c[0]; Value B13_85282 = c[1]; 
return f14047(A3_85281, B13_85282, 0.74, Value(function(w14055, "", 3, {lime_85233, K_85229}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// rope 107544
Value w14062(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value lime_85233 = c.fn->held_()[1]; const Value a2_85230 = c.fn->held_()[2]; const Value b_85231 = c.fn->held_()[3]; const Value g_85232 = c.fn->held_()[4]; const Value S37_85235 = c.fn->held_()[5]; const Value bam_85234 = c.fn->held_()[6];  Value A3_85320 = c[0]; Value B13_85321 = c[1]; 
return f14047(A3_85320, B13_85321, 4.2, Value(function(w14063, "", 3, {K_85229, lime_85233, bam_85234}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// a2 107630
Value f14077(double i_85395) { 
return listed({Value(std::sin(((i_85395 * M_PI) / 8.0))), Value(std::cos(((i_85395 * M_PI) / 8.0)))});
}
// r 109656
double f14176(double i_85852, Value p_85848) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t191993[] = {p_85848, Value(i_85852), Value(32.0)}; call(G.hash_228, undefined, t191993, uint32_t(3)); }))));
}
// function 110106
Value w14263(const Call& c) { (void)c;     Value f3_86270 = c[0]; 
return add(get(f3_86270, NM(1704), SITE(126378)), Value(1.4));
}
// lp 110416
Value f14328(Value a3_86697, Value b2_86698, Value t_86699) { Globals& G = *now_; 
return listed({({ const Value t193312[] = {element(a3_86697, 0.0), element(b2_86698, 0.0), t_86699}; call(G.mix3_225, undefined, t193312, uint32_t(3)); }), ({ const Value t193313[] = {element(a3_86697, 1.0), element(b2_86698, 1.0), t_86699}; call(G.mix3_225, undefined, t193313, uint32_t(3)); }), ({ const Value t193314[] = {element(a3_86697, 2.0), element(b2_86698, 2.0), t_86699}; call(G.mix3_225, undefined, t193314, uint32_t(3)); })});
}
// function 110796
Value w14434(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q5_87167 = c.fn->held_()[0]; const Value D10_87161 = c.fn->held_()[1]; const Value side7_87166 = c.fn->held_()[2];  Value what_87168 = c[0]; Value e_87169 = c[1]; 
if (truthy(({ const Value t193944 = ({ const bool t193943 = !equal(what_87168, TX(2150)); t193943 ? Value(t193943) : get(e_87169, NM(793), SITE(127176)); }); truthy(t193944) ? t193944 : Value(less(get(e_87169, NM(133), SITE(127177)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_87170 = ({ const Value t193945 = Q5_87167; ({ const Value t193946[] = {get(e_87169, NM(108), SITE(127178))}; invoke(t193945, NM(77), SITE(127179), t193946, uint32_t(1)); }); }); double k_87171 = std::floor((num(s2_87170) / G.CHUNK_3668));
Value d_87172 = ({ const Value t193947 = D10_87161; ({ const Value t193948[] = {get(e_87169, NM(208), SITE(127180))}; invoke(t193947, NM(191), SITE(127181), t193948, uint32_t(1)); }); });
if (!truthy(d_87172)) {
(void)({ const Value t193949 = D10_87161; ({ const Value t193950[] = {get(e_87169, NM(208), SITE(127182)), (d_87172 = made(SHAPE(2031), {get(e_87169, NM(208), SITE(127183)), get(e_87169, NM(4), SITE(127184)), get(e_87169, NM(1084), SITE(127185)), get(e_87169, NM(654), SITE(127186)), get(e_87169, NM(133), SITE(127187)), get(e_87169, NM(282), SITE(127188)), element(({ const Value t193951 = get(e_87169, NM(208), SITE(127189)); ({ const Value t193952[] = {TX(529)}; invoke(t193951, NM(20), SITE(127190), t193952, uint32_t(1)); }); }), 0.0)}))}; invoke(t193949, NM(194), SITE(127191), t193950, uint32_t(2)); }); });
}
(void)({ Value t193955 = d_87172; ({ const double t193954 = ({ Value t193953 = get(d_87172, NM(133), SITE(127192)); Jmin(num(t193953), num(get(e_87169, NM(133), SITE(127193)))); }); set(t193955, NM(133), Value(t193954), SITE(127194)); t193954; }); });
Value l_87173 = ({ const Value t193956 = get(self, NM(936), SITE(127195)); ({ const Value t193957[] = {Value(k_87171)}; invoke(t193956, NM(191), SITE(127196), t193957, uint32_t(1)); }); });
if (!truthy(l_87173)) {
(void)({ const Value t193958 = get(self, NM(936), SITE(127197)); ({ const Value t193959[] = {Value(k_87171), (l_87173 = Value(array()))}; invoke(t193958, NM(194), SITE(127198), t193959, uint32_t(2)); }); });
}
(void)({ const Value t193960 = l_87173; ({ const Value t193961[] = {made(SHAPE(2032), {d_87172, s2_87170, get(e_87169, NM(133), SITE(127199)), get(e_87169, NM(197), SITE(127200)), side7_87166, get(e_87169, NM(1013), SITE(127201))})}; invoke(t193960, NM(2), SITE(127202), t193961, uint32_t(1)); }); });
return undefined;
}
// measure 110851
Value w14440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87195 = c[0]; 
Value W9_87196 = get(d_87195, NM(4), SITE(127234)); double H6_87197 = ({ Value t193993 = get(d_87195, NM(654), SITE(127235)); (num(t193993) - num(get(d_87195, NM(1084), SITE(127236)))); }); double q2_87198 = Jmin(4.0, (110.0 / Jmax(num(W9_87196), H6_87197))); Value c2_87199 = get(get(self, NM(1324), SITE(127237)), NM(154), SITE(127238)); double w_87200 = Jmax(2.0, std::ceil((num(W9_87196) * q2_87198))); double h4_87201 = Jmax(2.0, std::ceil((H6_87197 * q2_87198)));
(void)({ const double t193994 = w_87200; set(get(c2_87199, NM(1523), SITE(127239)), NM(27), Value(t193994), SITE(127240)); t193994; });
(void)({ const double t193995 = h4_87201; set(get(c2_87199, NM(1523), SITE(127241)), NM(40), Value(t193995), SITE(127242)); t193995; });
(void)({ const Value t193996 = c2_87199; ({ const Value t193997[] = {Value(q2_87198), Value(0.0), Value(0.0), Value((-q2_87198)), Value((w_87200 / 2.0)), Value((h4_87201 + (num(get(d_87195, NM(1084), SITE(127243))) * q2_87198)))}; invoke(t193996, NM(1069), SITE(127244), t193997, uint32_t(6)); }); });
{ try {
(void)({ const Value t193999 = d_87195; ({ const Value t194000[] = {({ const Value t194001[] = {c2_87199, Value(0.0), Value((1.0 / q2_87198))}; construct(G.Brush_2887, t194001, uint32_t(3)); })}; invoke(t193999, NM(282), SITE(127245), t194000, uint32_t(1)); }); });
}
 catch (Thrown& t193998) { (void)t193998; Value e_87212 = t193998.v;
(void)({ const Value t194002 = global(NM(2338), SITE(127246)); ({ const Value t194003[] = {TX(8892), get(d_87195, NM(208), SITE(127247)), get(e_87212, NM(2652), SITE(127248))}; invoke(t194002, NM(36), SITE(127249), t194003, uint32_t(3)); }); });
return undefined;
} }
Value p_87202 = ({ const Value t194004[] = {get(get(({ const Value t194005 = c2_87199; ({ const Value t194006[] = {Value(0.0), Value(0.0), Value(w_87200), Value(h4_87201)}; invoke(t194005, NM(1070), SITE(127250), t194006, uint32_t(4)); }); }), NM(659), SITE(127251)), NM(1685), SITE(127252))}; construct(global(NM(1686), SITE(127253)), t194004, uint32_t(1)); });
double x02_87203 = w_87200; double x12_87204 = (-1.0); double y02_87205 = h4_87201; double y12_87206 = (-1.0);
Value rows4_87207 = Value(array());
{ double y_87213 = 0.0;
for (; (y_87213 < h4_87201); (y_87213 = (y_87213 + 1.0))) {
{
double a2_87214 = w_87200; double b_87215 = (-1.0); double n3_87216 = 0.0;
{ double x_87217 = 0.0; double i_87218 = (y_87213 * w_87200);
for (; (x_87217 < w_87200); (x_87217 = (x_87217 + 1.0)), (i_87218 = (i_87218 + 1.0))) {
{
double v_87219 = double(u32(num(element(p_87202, i_87218))) >> (u32(24.0) & 31));
if ((v_87219 > 20.0)) {
{
if (({ double t194009 = x_87217; (t194009 < x02_87203); })) {
(void)(x02_87203 = x_87217);
}
if (({ double t194010 = x_87217; (t194010 > x12_87204); })) {
(void)(x12_87204 = x_87217);
}
if (({ double t194011 = y_87213; (t194011 < y02_87205); })) {
(void)(y02_87205 = y_87213);
}
if (({ double t194012 = y_87213; (t194012 > y12_87206); })) {
(void)(y12_87206 = y_87213);
}
}
}
if ((v_87219 > 150.0)) {
{
if (({ double t194013 = x_87217; (t194013 < a2_87214); })) {
(void)(a2_87214 = x_87217);
}
if (({ double t194014 = x_87217; (t194014 > b_87215); })) {
(void)(b_87215 = x_87217);
}
(n3_87216 = (n3_87216 + 1.0));
}
}
}
} }
(void)({ const Value t194015 = rows4_87207; ({ const Value t194016[] = {listed({Value(a2_87214), Value(b_87215), Value(n3_87216)})}; invoke(t194015, NM(2), SITE(127254), t194016, uint32_t(1)); }); });
}
} }
if ((x12_87204 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t194017 = G.GLOWS_3683; ({ const Value t194018[] = {get(d_87195, NM(208), SITE(127255))}; invoke(t194017, NM(225), SITE(127256), t194018, uint32_t(1)); }); }))) {
{
double m3_87222 = (5.0 * q2_87198);
(void)(x02_87203 = Jmax(1.0, (x02_87203 - m3_87222)));
(void)(x12_87204 = Jmin((w_87200 - 2.0), (x12_87204 + m3_87222)));
(void)(y02_87205 = Jmax(1.0, (y02_87205 - m3_87222)));
}
}
(void)({ const Value t194023 = listed({Value(({ double t194019 = ((-num(W9_87196)) / 2.0); Jmax(t194019, f14441(Value((x02_87203 - 1.0)), w_87200, q2_87198)); })), Value(({ Value t194020 = get(d_87195, NM(1084), SITE(127257)); Jmax(num(t194020), num(f14442((y12_87206 + 2.0), h4_87201, q2_87198, d_87195))); })), Value(({ double t194021 = (num(W9_87196) / 2.0); Jmin(t194021, f14441(Value((x12_87204 + 2.0)), w_87200, q2_87198)); })), Value(({ Value t194022 = get(d_87195, NM(654), SITE(127258)); Jmin(num(t194022), num(f14442((y02_87205 - 1.0), h4_87201, q2_87198, d_87195))); }))}); set(d_87195, NM(107), t194023, SITE(127259)); t194023; });
if (!truthy(({ const Value t194024 = G.BOX4_3682; ({ const Value t194025[] = {get(d_87195, NM(56), SITE(127260))}; invoke(t194024, NM(57), SITE(127261), t194025, uint32_t(1)); }); }))) {
return undefined;
}
Value l_87210 = Value(array());
Value cur_87211 = null;
{ double y_87223 = (h4_87201 - 1.0);
for (; (y_87223 >= 0.0); (y_87223 = (y_87223 - 1.0))) {
{
const Value t194027 = listOf(element(rows4_87207, y_87223)); Value a2_87224 = element(t194027, 0.0); Value b_87225 = element(t194027, 1.0); Value n3_87226 = element(t194027, 2.0);
if ((((((num(b_87225) - num(a2_87224)) < ((2.0 / q2_87198) * q2_87198)) && less(b_87225, a2_87224, 0)) || ((((num(b_87225) - num(a2_87224)) + 1.0) / q2_87198) < 3.0)) || less(n3_87226, Value(((num(b_87225) - num(a2_87224)) * 0.55)), 0))) {
{
(void)(cur_87211 = null);
continue;
}
}
double L3_87227 = f14441(a2_87224, w_87200, q2_87198); double R4_87228 = f14441(add(b_87225, Value(1.0)), w_87200, q2_87198);
if (truthy(({ const Value t194029 = ({ const Value t194028 = cur_87211; !truthy(t194028) ? t194028 : Value((std::fabs((L3_87227 - num(element(cur_87211, 2.0)))) < (1.1 + (1.0 / q2_87198)))); }); !truthy(t194029) ? t194029 : Value((std::fabs((R4_87228 - num(element(cur_87211, 3.0)))) < (1.1 + (1.0 / q2_87198)))); }))) {
(void)({ Value t194031 = cur_87211; ({ const Value t194030 = f14442(y_87223, h4_87201, q2_87198, d_87195); put(t194031, Value(1.0), t194030); t194030; }); });
} else {
(void)({ const Value t194032 = l_87210; ({ const Value t194033[] = {(cur_87211 = listed({f14442((y_87223 + 1.0), h4_87201, q2_87198, d_87195), f14442(y_87223, h4_87201, q2_87198, d_87195), Value(L3_87227), Value(R4_87228)}))}; invoke(t194032, NM(2), SITE(127262), t194033, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t194038 = ({ const Value t194036 = ({ const Value t194034 = l_87210; ({ const Value t194035[] = {Value(function(w14443, "", 1, {}, 2))}; invoke(t194034, NM(52), SITE(127263), t194035, uint32_t(1)); }); }); ({ const Value t194037[] = {Value(0.0), Value(14.0)}; invoke(t194036, NM(226), SITE(127264), t194037, uint32_t(2)); }); }); set(d_87195, NM(1852), t194038, SITE(127265)); t194038; });
return undefined;
}
// add10 111013
Value f14459(Value key7_87320, double w_87321, double lo_87322, double hi_87323, double want_87324, Value paint4_87325, Value sun_87326, Value D10_87316) { if (missing(sun_87326)) sun_87326 = Value(false); 
if (!truthy(({ const Value t194197 = D10_87316; ({ const Value t194198[] = {key7_87320}; invoke(t194197, NM(57), SITE(127430), t194198, uint32_t(1)); }); }))) {
(void)({ const Value t194199 = D10_87316; ({ const Value t194200[] = {key7_87320, made(SHAPE(2034), {key7_87320, Value(w_87321), Value(lo_87322), Value(hi_87323), Value(30.0), Value(want_87324), paint4_87325, TX(184), sun_87326})}; invoke(t194199, NM(194), SITE(127431), t194200, uint32_t(2)); }); });
}
return undefined;
}
// chute 112455
Value w14532(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7054;
}
// function 114280
Value w14610(const Call& c) { (void)c;   const double mid5_87849 = num(c.fn->held_()[0]);  Value K_87851 = c[0]; 
return f3541(K_87851, mid5_87849, 800.0);
}
// span7 115134
Value w14720(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_88364 = c.fn->held_()[0]; const Value w_88351 = c.fn->held_()[1]; const Value fine_88350 = c.fn->held_()[2]; const Value D10_88349 = c.fn->held_()[3]; const Value side7_88416 = c.fn->held_()[4]; const Value lines5_88379 = c.fn->held_()[5]; const Value at15_88378 = c.fn->held_()[6]; const Value k_88346 = c.fn->held_()[7]; const Value seen2_88380 = c.fn->held_()[8]; const Value oy_88356 = c.fn->held_()[9];  Value p_88424 = c[0]; 
Value l_88425 = Value(array()); Value cut3_88426 = (truthy(M7_88364) ? null : ({ const Value t196742[] = {w_88351, get(p_88424, NM(77), SITE(129444))}; call(G.front4_3539, undefined, t196742, uint32_t(2)); })); Value dale_88427 = ({ const Value t196743[] = {w_88351, get(p_88424, NM(77), SITE(129445))}; call(G.at9_3447, undefined, t196743, uint32_t(2)); }); Value Q5_88428 = (truthy(fine_88350) ? ({ const Value t196744 = self; ({ const Value t196745[] = {get(p_88424, NM(77), SITE(129446)), D10_88349}; invoke(t196744, NM(3258), SITE(129447), t196745, uint32_t(2)); }); }) : null);
double j__88429 = 0.0;
for (Walk t196746(D10_88349); t196746.next();) { Value d0_88431 = t196746.now();
{
Value d_88432 = ((equal(d0_88431, Value(1.7)) && !equal(cut3_88426, null)) ? ({ const Value t196747[] = {cut3_88426}; call(G.wing_3538, undefined, t196747, uint32_t(1)); }) : d0_88431);
Value e_88433 = (less(side7_88416, Value(0.0), 0) ? get(p_88424, NM(1688), SITE(129448)) : get(p_88424, NM(1689), SITE(129449))); Value z_88434 = ({ const Value t196748 = self; ({ const Value t196749[] = {p_88424, Value((num(side7_88416) * num(add(e_88433, d_88432))))}; invoke(t196748, NM(1697), SITE(129450), t196749, uint32_t(2)); }); });
Value h4_88435 = (truthy(({ const bool t196753 = (less(d_88432, Value(0.6), 0) && !truthy(dale_88427)); !t196753 ? Value(t196753) : ({ const Value t196752 = M7_88364; truthy(t196752) ? t196752 : Value(!truthy(get(p_88424, NM(1700), SITE(129453)))); }); })) ? Value((num(get(p_88424, NM(215), SITE(129451))) - 0.02)) : ({ const Value t196750 = self; ({ const Value t196751[] = {Q5_88428, side7_88416, Value(j__88429), p_88424, add(e_88433, d_88432), z_88434}; invoke(t196750, NM(1142), SITE(129452), t196751, uint32_t(6)); }); })); Value wet7_88436 = null;
(j__88429 = (j__88429 + 1.0));
if (({ Value t196754 = h4_88435; less(t196754, Value((num(get(p_88424, NM(215), SITE(129454))) - 890.0)), 0); })) {
(void)(h4_88435 = Value((num(get(p_88424, NM(215), SITE(129455))) - 890.0)));
}
if (less(side7_88416, Value(0.0), 0)) {
{
(void)(wet7_88436 = ({ const Value t196755 = self; ({ const Value t196756[] = {get(p_88424, NM(77), SITE(129456)), z_88434, h4_88435, Value(true)}; invoke(t196755, NM(1497), SITE(129457), t196756, uint32_t(4)); }); }));
if (truthy(({ const bool t196758 = (!equal(wet7_88436, null) && less(z_88434, Value(90.0), 0)); !t196758 ? Value(t196758) : ({ const Value t196757[] = {w_88351, get(p_88424, NM(77), SITE(129458))}; call(G.ditch_3848, undefined, t196757, uint32_t(2)); }); }))) {
(void)(wet7_88436 = null);
}
if (!equal(wet7_88436, null)) {
(void)(h4_88435 = wet7_88436);
}
}
} else {
if ((!truthy(M7_88364) && less(({ const Value t196759 = get(self, NM(78), SITE(129459)); ({ const Value t196760[] = {get(p_88424, NM(77), SITE(129460)), z_88434, Value(1.0)}; invoke(t196759, NM(321), SITE(129461), t196760, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_88436 = ({ const Value t196761 = self; ({ const Value t196762[] = {get(p_88424, NM(77), SITE(129462)), z_88434, h4_88435, Value(true)}; invoke(t196761, NM(1497), SITE(129463), t196762, uint32_t(4)); }); }));
if (!equal(wet7_88436, null)) {
(void)(h4_88435 = wet7_88436);
}
}
}
}
if (truthy(({ const Value t196763 = get(p_88424, NM(1700), SITE(129464)); !truthy(t196763) ? t196763 : M7_88364; }))) {
{
(void)(h4_88435 = ({ const Value t196764 = get(self, NM(340), SITE(129465)); ({ const Value t196765[] = {M7_88364, p_88424, z_88434, d_88432, h4_88435}; invoke(t196764, NM(1371), SITE(129466), t196765, uint32_t(5)); }); }));
(void)(wet7_88436 = null);
}
} else {
if (truthy(({ const Value t196766 = get(p_88424, NM(1700), SITE(129467)); !truthy(t196766) ? t196766 : Value(less(d_88432, Value(60.0), 0)); }))) {
(void)(wet7_88436 = null);
} else {
if (truthy(({ const Value t196767 = M7_88364; !truthy(t196767) ? t196767 : Value(less(d_88432, Value(0.4), 1)); }))) {
{
(void)(h4_88435 = ({ const Value t196768 = get(self, NM(340), SITE(129468)); ({ const Value t196769[] = {M7_88364, p_88424, d_88432, h4_88435}; invoke(t196768, NM(397), SITE(129469), t196769, uint32_t(4)); }); }));
for (Walk t196770(get(M7_88364, NM(3194), SITE(129470))); t196770.next();) { Value q2_88440 = t196770.now();
if (({ double t196774 = ({ double t196773 = ({ Value t196771 = get(p_88424, NM(77), SITE(129471)); (num(t196771) - num(get(q2_88440, NM(1088), SITE(129472)))); }); Jhypot(t196773, ({ Value t196772 = (less(side7_88416, Value(0.0), 0) ? z_88434 : Value((63.7 - num(z_88434)))); (num(t196772) - num(get(q2_88440, NM(1646), SITE(129473)))); })); }); (t196774 < (num(get(q2_88440, NM(115), SITE(129474))) - 5.0)); })) {
(void)(h4_88435 = Value((({ Value t196775 = h4_88435; Jmin(num(t196775), num(get(p_88424, NM(215), SITE(129475)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_88437 = ((((equal(wet7_88436, null) && !truthy(get(w_88351, NM(117), SITE(129483)))) && less(z_88434, Value(78.0), 1)) && !(less(side7_88416, Value(0.0), 0) && !equal(({ const Value t196782 = self; ({ const Value t196783[] = {get(p_88424, NM(77), SITE(129484)), z_88434, h4_88435}; invoke(t196782, NM(1497), SITE(129485), t196783, uint32_t(3)); }); }), null))) ? ({ Value t196781 = ({ const Value t196776 = self; ({ const Value t196777[] = {get(p_88424, NM(77), SITE(129476)), z_88434, h4_88435, side7_88416}; invoke(t196776, NM(926), SITE(129477), t196777, uint32_t(4)); }); }); (num(t196781) * (less(side7_88416, Value(0.0), 0) ? ({ double t196780 = f14719(get(p_88424, NM(77), SITE(129478)), z_88434, seen2_88380); (t196780 * num((truthy(lengthOf(lines5_88379, SITE(129482))) ? ({ const Value t196778 = get(self, NM(1096), SITE(129479)); ({ const Value t196779[] = {lines5_88379, get(p_88424, NM(77), SITE(129480)), z_88434}; invoke(t196778, NM(291), SITE(129481), t196779, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_88437 > 0.0) && !truthy(M7_88364))) {
(void)(wo2_88437 = ({ double t196790 = wo2_88437; (t196790 * (1.0 - num(({ const Value t196784[] = {Value(({ Value t196789 = ({ const Value t196785 = get(self, NM(78), SITE(129486)); ({ const Value t196786[] = {Value((num(get(p_88424, NM(77), SITE(129487))) - 9.0)), z_88434, side7_88416}; invoke(t196785, NM(321), SITE(129488), t196786, uint32_t(3)); }); }); Jmax(num(t196789), num(({ const Value t196787 = get(self, NM(78), SITE(129489)); ({ const Value t196788[] = {add(get(p_88424, NM(77), SITE(129490)), Value(9.0)), z_88434, side7_88416}; invoke(t196787, NM(321), SITE(129491), t196788, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_227, undefined, t196784, uint32_t(3)); })))); }));
}
if ((wo2_88437 > 0.0)) {
(void)(h4_88435 = ({ Value t196793 = h4_88435; add(t196793, Value(({ double t196792 = wo2_88437; (t196792 * (6.5 + (7.0 * num(({ const Value t196791[] = {get(w_88351, NM(131), SITE(129492)), Value(78.0), Value(Jround(num(get(p_88424, NM(77), SITE(129493))))), Value(double(i32(num(z_88434)) | i32(0.0)))}; call(G.hash_228, undefined, t196791, uint32_t(4)); }))))); }))); }));
}
Value G17_88438 = ((equal(D10_88349, G.DALED_3866) && less(d_88432, Value(420.0), 0)) ? ({ const Value t196794 = self; ({ const Value t196795[] = {Q5_88428, side7_88416, Value((j__88429 - 1.0)), get(p_88424, NM(77), SITE(129494)), z_88434, d_88432}; invoke(t196794, NM(868), SITE(129495), t196795, uint32_t(6)); }); }) : null); Value v_88439 = (truthy(G17_88438) ? element(G17_88438, 0.0) : (equal(D10_88349, G.DALED_3866) ? ({ const Value t196796 = get(self, NM(78), SITE(129496)); ({ const Value t196797[] = {get(p_88424, NM(77), SITE(129497)), z_88434, side7_88416}; invoke(t196796, NM(321), SITE(129498), t196797, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t196798 = l_88425; ({ const Value t196799[] = {made(SHAPE(2059), {({ double t196800 = (num(side7_88416) * num(add(e_88433, d_88432))); f14715(p_88424, Value(t196800), h4_88435, oy_88356); }), h4_88435, wet7_88436, z_88434, d_88432, get(p_88424, NM(77), SITE(129499)), Value(wo2_88437), v_88439, (truthy(G17_88438) ? element(G17_88438, 5.0) : Value(0.0)), G17_88438})}; invoke(t196798, NM(2), SITE(129500), t196799, uint32_t(1)); }); });
if ((equal(d0_88431, Value(1.7)) && !equal(cut3_88426, null))) {
{
Value q2_88441 = element(l_88425, (num(lengthOf(l_88425, SITE(129501))) - 1.0));
(void)({ const Value t196803 = ({ Obj* t196801 = object(3); copyInto(t196801, q2_88441); t196801->put(NM(197), Value((num(get(p_88424, NM(215), SITE(129502))) - 0.04))); t196801->put(NM(236), ({ double t196802 = (num(side7_88416) * num(add(e_88433, d_88432))); f14715(p_88424, Value(t196802), Value((num(get(p_88424, NM(215), SITE(129503))) - 0.04)), oy_88356); })); Value{t196801}; }); set(q2_88441, NM(468), t196803, SITE(129504)); t196803; });
}
}
}
}
Value m__88430 = (equal(D10_88349, G.DALED_3866) ? ({ const Value t196804 = self; ({ const Value t196805[] = {get(p_88424, NM(77), SITE(129505)), k_88346}; invoke(t196804, NM(1890), SITE(129506), t196805, uint32_t(2)); }); }) : Value(0.0));
if (less(m__88430, Value(0.0), 1)) {
{
{ double j_88442 = 0.0;
for (; ({ double t196807 = j_88442; less(Value(t196807), lengthOf(D10_88349, SITE(129507)), 0); }); (j_88442 = (j_88442 + 1.0))) {
if (truthy(({ Value t196808 = G.MORE_3867; element(t196808, j_88442); }))) {
{
const Value t196810 = listOf(({ Value t196809 = G.MORE_3867; element(t196809, j_88442); })); Value i0_88443 = element(t196810, 0.0); Value i1_88444 = element(t196810, 1.0); Value u_88445 = element(t196810, 2.0); Value a2_88446 = element(l_88425, i0_88443); Value b_88447 = element(l_88425, i1_88444); Value q2_88448 = element(l_88425, j_88442);
if ((less(m__88430, Value(1.0), 0) && ((!equal(get(q2_88448, NM(508), SITE(129508)), null) || !equal(get(a2_88446, NM(508), SITE(129509)), null)) || !equal(get(b_88447, NM(508), SITE(129510)), null)))) {
continue;
}
(void)({ const Value t196813 = ({ const Value t196811[] = {get(q2_88448, NM(197), SITE(129511)), ({ const Value t196812[] = {get(a2_88446, NM(197), SITE(129512)), get(b_88447, NM(197), SITE(129513)), u_88445}; call(G.mix3_225, undefined, t196812, uint32_t(3)); }), m__88430}; call(G.mix3_225, undefined, t196811, uint32_t(3)); }); set(q2_88448, NM(197), t196813, SITE(129514)); t196813; });
(void)({ const Value t196816 = ({ const Value t196814 = get(q2_88448, NM(236), SITE(129515)); ({ const Value t196815[] = {Value(function(w14721, "", 2, {a2_88446, b_88447, u_88445, m__88430}, 2))}; invoke(t196814, NM(16), SITE(129516), t196815, uint32_t(1)); }); }); set(q2_88448, NM(236), t196816, SITE(129517)); t196816; });
(void)({ const Value t196819 = ({ const Value t196817[] = {get(q2_88448, NM(1091), SITE(129518)), ({ const Value t196818[] = {get(a2_88446, NM(1091), SITE(129519)), get(b_88447, NM(1091), SITE(129520)), u_88445}; call(G.mix3_225, undefined, t196818, uint32_t(3)); }), m__88430}; call(G.mix3_225, undefined, t196817, uint32_t(3)); }); set(q2_88448, NM(1091), t196819, SITE(129521)); t196819; });
if (equal(m__88430, Value(1.0))) {
(void)({ const Value t196820 = ((equal(get(a2_88446, NM(508), SITE(129523)), null) || equal(get(b_88447, NM(508), SITE(129524)), null)) ? null : get(a2_88446, NM(508), SITE(129522))); set(q2_88448, NM(508), t196820, SITE(129525)); t196820; });
}
}
}
} }
}
}
(void)({ Value t196822 = (less(side7_88416, Value(0.0), 0) ? TX(6768) : TX(8919)); ({ const Value t196821 = get(element(l_88425, 0.0), NM(197), SITE(129526)); put(p_88424, t196822, t196821); t196821; }); });
(void)({ Value t196824 = (less(side7_88416, Value(0.0), 0) ? TX(8920) : TX(8921)); ({ const bool t196823 = !equal(get(element(l_88425, 0.0), NM(508), SITE(129527)), null); put(p_88424, t196824, Value(t196823)); t196823; }); });
return l_88425;
}
// function 115444
Value w14773(const Call& c) { (void)c;   const Value p_88656 = c.fn->held_()[0];  Value q2_88661 = c[0]; 
return Value((std::fabs(({ Value t196972 = get(q2_88661, NM(77), SITE(129714)); (num(t196972) - num(get(p_88656, NM(77), SITE(129715)))); })) < 45.0));
}
// U2 115581
Value f14796(Value q2_88753, Box* h4_88739) { 
return listed({element(q2_88753, 0.0), ({ Value t197140 = element(q2_88753, 1.0); add(t197140, h4_88739->v); }), element(q2_88753, 2.0)});
}
// function 115738
Value w14834(const Call& c) { (void)c;   Box* X_88940 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_88941 = c[0]; 
return Value((({ Value t197574 = add(X_88940->v, Value(1.8)); less(t197574, get(q2_88941, NM(77), SITE(130188)), 1); }) && ({ Value t197575 = X_88940->v; less(t197575, add(get(q2_88941, NM(75), SITE(130189)), Value(0.1)), 0); })));
}
// function 116132
Value w14894(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];   
return Value(({ Value t198584 = get(i_89304, NM(109), SITE(131315)); (num(t198584) * (num(get(i_89304, NM(133), SITE(131316))) - 30.0)); }));
}
// run9 116407
double f14918(double d_89576) { 
return (1.0 + (d_89576 * 1.5));
}
// at15 116508
Value w14936(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_89715 = num(c.fn->held_()[0]); const Value i_89698 = c.fn->held_()[1]; const double ca_89705 = num(c.fn->held_()[2]); const Value out10_89699 = c.fn->held_()[3]; const Value o_89717 = c.fn->held_()[4]; const double sa_89706 = num(c.fn->held_()[5]); const Value p_89716 = c.fn->held_()[6]; const Value down5_89719 = c.fn->held_()[7]; const double rise_89718 = num(c.fn->held_()[8]);  Value x_89727 = c[0]; Value e_89728 = c[1]; 
Value q2_89729 = ({ const Value t199068 = self; ({ const Value t199069[] = {Value((X_89715 - ((num(get(i_89698, NM(109), SITE(131836))) * num(x_89727)) * ca_89705))), out10_89699}; invoke(t199068, NM(188), SITE(131837), t199069, uint32_t(2)); }); }); Value l_89730 = ({ const Value t199070[] = {q2_89729, add(o_89717, Value((num(x_89727) * sa_89706)))}; call(G.bow2_3389, undefined, t199070, uint32_t(2)); });
(void)({ const Value t199075 = ({ Value t199074 = ({ const Value t199071 = self; ({ const Value t199072[] = {q2_89729, add(o_89717, Value((num(x_89727) * sa_89706)))}; invoke(t199071, NM(2231), SITE(131838), t199072, uint32_t(2)); }); }); add(t199074, Value(Jmin(0.0, ({ Value t199073 = get(q2_89729, NM(215), SITE(131839)); (num(t199073) - num(get(p_89716, NM(215), SITE(131840)))); })))); }); put(down5_89719, e_89728, t199075); t199075; });
return listed({({ Value t199076 = get(q2_89729, NM(7), SITE(131841)); add(t199076, Value((num(get(q2_89729, NM(154), SITE(131842))) * num(l_89730)))); }), Value((({ double t199077 = (num(get(p_89716, NM(215), SITE(131843))) - 0.12); (t199077 - num(get(out10_89699, NM(8), SITE(131844)))); }) - rise_89718)), ({ Value t199078 = get(q2_89729, NM(133), SITE(131845)); add(t199078, Value((num(get(q2_89729, NM(140), SITE(131846))) * num(l_89730)))); })});
}
// function 117261
Value w15024(const Call& c) { (void)c;   const Value r_90165 = c.fn->held_()[0]; Box* l_90164 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_90167 = c.fn->held_()[2];  Value __90169 = c[0]; Value i_90170 = c[1]; 
double a2_90171 = Jmax(0.0, (num(i_90170) - num(r_90165))); double b_90172 = ({ Value t200230 = lengthOf(l_90164->v, SITE(132965)); Jmin(num(t200230), num(add(add(i_90170, r_90165), Value(1.0)))); });
return Value((({ Value t200231 = element(s2_90167, b_90172); (num(t200231) - num(element(s2_90167, a2_90171))); }) / (b_90172 - a2_90171)));
}
// back 119547
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90478 = c[0]; 
for (Walk t201265(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t201265.next();) { const Value t201266 = listOf(t201265.now()); Value y_90479 = element(t201266, 0.0); Value x_90480 = element(t201266, 1.0);
(void)({ const Value t201267 = P15_90478; ({ const Value t201268[] = {({ const Value t201269[] = {Value((num(x_90480) - 4.0)), y_90479, add(x_90480, Value(3.0)), add(y_90479, Value(6.0)), Value(1.4)}; call(G.bx_3923, undefined, t201269, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t201267, NM(121), SITE(133287), t201268, uint32_t(3)); }); });
}
(void)({ const Value t201270 = P15_90478; ({ const Value t201271[] = {TX(9015), Value(0.9), TX(2550), Value(0.9)}; invoke(t201270, NM(198), SITE(133288), t201271, uint32_t(4)); }); });
(void)({ const Value t201272 = P15_90478; ({ const Value t201273[] = {TX(9016), Value(0.6), TX(2550), Value(0.7)}; invoke(t201272, NM(1855), SITE(133289), t201273, uint32_t(4)); }); });
(void)({ const Value t201274[] = {P15_90478, ({ const Value t201275[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3922, undefined, t201275, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3965, undefined, t201274, uint32_t(5)); });
(void)({ const Value t201276 = P15_90478; ({ const Value t201277[] = {({ const Value t201278[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3922, undefined, t201278, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t201276, NM(1856), SITE(133290), t201277, uint32_t(4)); }); });
(void)({ const Value t201279[] = {P15_90478, Value(36.0), Value(57.0), TX(2555), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_7079, undefined, t201279, uint32_t(7)); });
(void)({ const Value t201280[] = {P15_90478, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(9003), Value(true), Value(1.6)}; call(G.lam_7076, undefined, t201280, uint32_t(5)); });
(void)({ const Value t201281 = P15_90478; ({ const Value t201282[] = {({ const Value t201283[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3923, undefined, t201283, uint32_t(5)); }), TX(2555)}; invoke(t201281, NM(196), SITE(133291), t201282, uint32_t(2)); }); });
(void)({ const Value t201284 = P15_90478; ({ const Value t201285[] = {({ const Value t201286[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3923, undefined, t201286, uint32_t(5)); }), TX(1470), Value(0.6)}; invoke(t201284, NM(196), SITE(133292), t201285, uint32_t(3)); }); });
(void)({ const Value t201287[] = {P15_90478, Value(96.0), TX(2572), Value((-31.0))}; call(G.plate5_7080, undefined, t201287, uint32_t(4)); });
(void)({ const Value t201288[] = {P15_90478, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3967, undefined, t201288, uint32_t(6)); });
(void)({ const Value t201289 = P15_90478; ({ const Value t201290[] = {TX(1475), ({ const Value t201291[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3923, undefined, t201291, uint32_t(5)); })}; invoke(t201289, NM(272), SITE(133293), t201290, uint32_t(2)); }); });
(void)({ const Value t201292[] = {P15_90478, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201292, uint32_t(4)); });
return undefined;
}
// function 121020
Value w15240(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_90712 = c.fn->held_()[0]; const Value x12_90713 = c.fn->held_()[1]; const Value y02_90714 = c.fn->held_()[2]; const Value y12_90715 = c.fn->held_()[3]; const Value r_90716 = c.fn->held_()[4];  Value P15_90717 = c[0]; 
Value m3_90718 = ({ const Value t202814[] = {x02_90712, x12_90713, Value(0.74)}; call(G.I_3921, undefined, t202814, uint32_t(3)); }); Value d_90719 = ({ const Value t202815[] = {x02_90712, y02_90714, m3_90718, y12_90715, r_90716}; call(G.bx_3923, undefined, t202815, uint32_t(5)); });
(void)({ const Value t202816 = P15_90717; ({ const Value t202817[] = {({ const Value t202818[] = {Value((num(x02_90712) - 2.0)), Value((num(y02_90714) - 2.0)), add(x12_90713, Value(2.0)), add(y12_90715, Value(2.0)), add(r_90716, Value(1.0))}; call(G.bx_3923, undefined, t202818, uint32_t(5)); }), TX(1477)}; invoke(t202816, NM(121), SITE(133713), t202817, uint32_t(2)); }); });
(void)({ Value t202821 = ({ const Value t202819[] = {x02_90712, m3_90718, Value(0.3)}; call(G.I_3921, undefined, t202819, uint32_t(3)); }); Value t202822 = ({ const Value t202820[] = {y02_90714, y12_90715, Value(0.5)}; call(G.I_3921, undefined, t202820, uint32_t(3)); }); double t202823 = ((num(y12_90715) - num(y02_90714)) * 0.32); f4855(P15_90717, d_90719, y02_90714, y12_90715, t202821, t202822, t202823, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202824 = P15_90717; ({ const Value t202825[] = {({ const Value t202826[] = {({ const Value t202827[] = {x02_90712, m3_90718, Value(0.74)}; call(G.I_3921, undefined, t202827, uint32_t(3)); }), ({ const Value t202828[] = {y02_90714, y12_90715, Value(0.5)}; call(G.I_3921, undefined, t202828, uint32_t(3)); }), Value(((num(y12_90715) - num(y02_90714)) * 0.26))}; call(G.ov_3924, undefined, t202826, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t202824, NM(1855), SITE(133714), t202825, uint32_t(4)); }); });
(void)({ const Value t202829 = P15_90717; ({ const Value t202830[] = {TX(1905), ({ const Value t202831[] = {add(m3_90718, Value(1.0)), y02_90714, x12_90713, y12_90715, r_90716}; call(G.bx_3923, undefined, t202831, uint32_t(5)); })}; invoke(t202829, NM(272), SITE(133715), t202830, uint32_t(2)); }); });
return undefined;
}
// lid 121244
Value w15254(const Call& c) { (void)c;     Value P15_90753 = c[0]; 
Value t_90754 = TX(9110);
(void)({ const Value t203059 = P15_90753; ({ const Value t203060[] = {t_90754, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t203059, NM(196), SITE(133790), t203060, uint32_t(2)); }); });
(void)({ const Value t203061 = P15_90753; ({ const Value t203062[] = {t_90754, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t203061, NM(251), SITE(133791), t203062, uint32_t(4)); }); });
return undefined;
}
// first 122458
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91012 = c[0]; Value back5_91013 = c[1]; 
Value r_91014 = ({ const Value t204554[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3922, undefined, t204554, uint32_t(6)); });
(void)({ const Value t204555 = P15_91012; ({ const Value t204556[] = {({ const Value t204557[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3922, undefined, t204557, uint32_t(4)); }), (truthy(back5_91013) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t204555, NM(196), SITE(134285), t204556, uint32_t(3)); }); });
if (truthy(back5_91013)) {
{
(void)({ const Value t204558 = P15_91012; ({ const Value t204559[] = {({ const Value t204560[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3923, undefined, t204560, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t204558, NM(196), SITE(134286), t204559, uint32_t(2)); }); });
(void)({ const Value t204561 = P15_91012; ({ const Value t204562[] = {({ const Value t204563[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3923, undefined, t204563, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t204561, NM(251), SITE(134287), t204562, uint32_t(4)); }); });
(void)({ const Value t204564[] = {P15_91012, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_4036, undefined, t204564, uint32_t(2)); });
(void)({ const Value t204565 = P15_91012; ({ const Value t204566[] = {({ const Value t204567[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3922, undefined, t204567, uint32_t(4)); }), TX(2607)}; invoke(t204565, NM(196), SITE(134288), t204566, uint32_t(2)); }); });
(void)({ const Value t204568 = P15_91012; ({ const Value t204569[] = {({ const Value t204570[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3922, undefined, t204570, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t204568, NM(251), SITE(134289), t204569, uint32_t(4)); }); });
{ double x_91015 = 0.0;
for (; (x_91015 < 60.0); (void)(x_91015 = (x_91015 + 12.0))) {
(void)({ const Value t204572 = P15_91012; ({ const Value t204573[] = {glue({TX(1694), Value(x_91015), TX(9211), Value(x_91015), TX(9212)}), Value(0.6), TX(1477), Value(0.4)}; invoke(t204572, NM(1855), SITE(134290), t204573, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t204574 = P15_91012; ({ const Value t204575[] = {({ const Value t204576[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3923, undefined, t204576, uint32_t(5)); }), TX(1476)}; invoke(t204574, NM(121), SITE(134291), t204575, uint32_t(2)); }); });
(void)({ const Value t204577 = P15_91012; ({ const Value t204578[] = {TX(9213), Value(0.9), TX(1477), Value(0.45)}; invoke(t204577, NM(1855), SITE(134292), t204578, uint32_t(4)); }); });
(void)({ const Value t204579 = P15_91012; ({ const Value t204580[] = {r_91014, TX(1499)}; invoke(t204579, NM(196), SITE(134293), t204580, uint32_t(2)); }); });
(void)({ const Value t204581 = P15_91012; ({ const Value t204582[] = {r_91014, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.5), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204581, NM(251), SITE(134294), t204582, uint32_t(4)); }); });
(void)({ const Value t204583 = P15_91012; ({ const Value t204584[] = {r_91014, Value(0.6), TX(2550), Value(0.7)}; invoke(t204583, NM(198), SITE(134295), t204584, uint32_t(4)); }); });
{ double x_91016 = 0.0;
for (; (x_91016 < 62.0); (void)(x_91016 = (x_91016 + 9.0))) {
(void)({ const Value t204586 = P15_91012; ({ const Value t204587[] = {glue({TX(1694), Value(x_91016), TX(9214), Value((x_91016 + 4.5)), TX(9215), Value((((x_91016 + 9.0) > 63.0) ? 63.0 : (x_91016 + 9.0))), TX(9216)}), Value(1.2), TX(2607), Value(1.0)}; invoke(t204586, NM(1855), SITE(134296), t204587, uint32_t(4)); }); });
} }
(void)({ const Value t204588 = P15_91012; ({ const Value t204589[] = {({ const Value t204590[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3923, undefined, t204590, uint32_t(5)); }), TX(2607)}; invoke(t204588, NM(196), SITE(134297), t204589, uint32_t(2)); }); });
(void)({ const Value t204591 = P15_91012; ({ const Value t204592[] = {({ const Value t204593[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3923, undefined, t204593, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t204591, NM(196), SITE(134298), t204592, uint32_t(2)); }); });
(void)({ const Value t204594 = P15_91012; ({ const Value t204595[] = {({ const Value t204596[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3923, undefined, t204596, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t204594, NM(196), SITE(134299), t204595, uint32_t(3)); }); });
if (!truthy(back5_91013)) {
(void)({ const Value t204597[] = {P15_91012, Value(24.0), Value(12.0)}; call(G.tyre_4024, undefined, t204597, uint32_t(3)); });
}
return undefined;
}
// bonnet 124631
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91491 = c[0]; 
Value d_91492 = ({ const Value t208069[] = {TX(9814)}; call(G.s_4052, undefined, t208069, uint32_t(1)); });
(void)({ const Value t208070 = P15_91491; ({ const Value t208071[] = {d_91492}; invoke(t208070, NM(196), SITE(135452), t208071, uint32_t(1)); }); });
(void)({ const Value t208072 = P15_91491; ({ const Value t208073[] = {d_91492, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t208072, NM(251), SITE(135453), t208073, uint32_t(4)); }); });
(void)({ const Value t208074 = P15_91491; ({ const Value t208075[] = {({ const Value t208076[] = {TX(9815)}; call(G.s_4052, undefined, t208076, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t208074, NM(198), SITE(135454), t208075, uint32_t(4)); }); });
return undefined;
}
// rear 124913
Value w15486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91554 = c[0]; 
Value B13_91555 = ({ const Value t208650[] = {G.S52_4065, TX(9904)}; call(G.hull4_4054, undefined, t208650, uint32_t(2)); });
(void)({ const Value t208651 = P15_91554; ({ const Value t208652[] = {({ const Value t208653[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_4056, undefined, t208653, uint32_t(5)); }), TX(1470)}; invoke(t208651, NM(121), SITE(135657), t208652, uint32_t(2)); }); });
(void)({ const Value t208654 = P15_91554; ({ const Value t208655[] = {({ const Value t208656[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4055, undefined, t208656, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t208654, NM(196), SITE(135658), t208655, uint32_t(2)); }); });
(void)({ const Value t208657 = P15_91554; ({ const Value t208658[] = {B13_91555}; invoke(t208657, NM(196), SITE(135659), t208658, uint32_t(1)); }); });
(void)({ const Value t208659[] = {P15_91554, B13_91555, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round11_4057, undefined, t208659, uint32_t(6)); });
(void)({ const Value t208660 = P15_91554; ({ const Value t208661[] = {({ const Value t208662[] = {TX(9905)}; call(G.s_4052, undefined, t208662, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208660, NM(1856), SITE(135660), t208661, uint32_t(4)); }); });
(void)({ const Value t208663 = P15_91554; ({ const Value t208664[] = {({ const Value t208665[] = {TX(9906)}; call(G.s_4052, undefined, t208665, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.5), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.04)})})}; invoke(t208663, NM(1856), SITE(135661), t208664, uint32_t(4)); }); });
(void)({ const Value t208666 = P15_91554; ({ const Value t208667[] = {({ const Value t208668[] = {TX(9907)}; call(G.m_4053, undefined, t208668, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208666, NM(251), SITE(135662), t208667, uint32_t(4)); }); });
(void)({ const Value t208669 = P15_91554; ({ const Value t208670[] = {({ const Value t208671[] = {TX(9908)}; call(G.s_4052, undefined, t208671, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t208669, NM(1855), SITE(135663), t208670, uint32_t(4)); }); });
(void)({ const Value t208672 = P15_91554; ({ const Value t208673[] = {({ const Value t208674[] = {TX(9909)}; call(G.s_4052, undefined, t208674, uint32_t(1)); })}; invoke(t208672, NM(121), SITE(135664), t208673, uint32_t(1)); }); });
(void)({ const Value t208675 = P15_91554; ({ const Value t208676[] = {({ const Value t208677[] = {TX(9909)}; call(G.s_4052, undefined, t208677, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t208675, NM(1856), SITE(135665), t208676, uint32_t(4)); }); });
(void)({ const Value t208678 = P15_91554; ({ const Value t208679[] = {({ const Value t208680[] = {TX(9909)}; call(G.s_4052, undefined, t208680, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t208678, NM(1855), SITE(135666), t208679, uint32_t(4)); }); });
(void)({ const Value t208681 = P15_91554; ({ const Value t208682[] = {({ const Value t208683[] = {TX(9910)}; call(G.s_4052, undefined, t208683, uint32_t(1)); })}; invoke(t208681, NM(121), SITE(135667), t208682, uint32_t(1)); }); });
(void)({ const Value t208684 = P15_91554; ({ const Value t208685[] = {({ const Value t208686[] = {TX(9910)}; call(G.s_4052, undefined, t208686, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t208684, NM(1855), SITE(135668), t208685, uint32_t(4)); }); });
(void)({ const Value t208687 = P15_91554; ({ const Value t208688[] = {TX(9911), Value(0.8), TX(1470), Value(1.0)}; invoke(t208687, NM(1855), SITE(135669), t208688, uint32_t(4)); }); });
(void)({ const Value t208689 = P15_91554; ({ const Value t208690[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t208689, NM(772), SITE(135670), t208690, uint32_t(4)); }); });
(void)({ const Value t208691 = P15_91554; ({ const Value t208692[] = {({ const Value t208693[] = {TX(9912)}; call(G.m_4053, undefined, t208693, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t208691, NM(196), SITE(135671), t208692, uint32_t(2)); }); });
(void)({ const Value t208694 = P15_91554; ({ const Value t208695[] = {({ const Value t208696[] = {TX(9912)}; call(G.m_4053, undefined, t208696, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t208694, NM(251), SITE(135672), t208695, uint32_t(4)); }); });
for (Walk t208697(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t208697.next();) { const Value t208698 = listOf(t208697.now()); Value a2_91559 = element(t208698, 0.0); Value b_91560 = element(t208698, 1.0); Value c2_91561 = element(t208698, 2.0); Value d_91562 = element(t208698, 3.0); Value w_91563 = element(t208698, 4.0);
{
(void)({ const Value t208699 = P15_91554; ({ const Value t208700[] = {glue({TX(1694), a2_91559, TX(1), b_91560, TX(2547), c2_91561, TX(1), d_91562}), w_91563, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t208699, NM(1855), SITE(135673), t208700, uint32_t(4)); }); });
(void)({ const Value t208701 = P15_91554; ({ const Value t208702[] = {glue({TX(1694), a2_91559, TX(1), add(b_91560, Value((num(w_91563) * 0.25))), TX(2547), c2_91561, TX(1), add(d_91562, Value((num(w_91563) * 0.25)))}), Value((num(w_91563) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t208701, NM(1855), SITE(135674), t208702, uint32_t(4)); }); });
}
}
(void)({ const Value t208703 = P15_91554; ({ const Value t208704[] = {({ const Value t208705[] = {TX(9913)}; call(G.m_4053, undefined, t208705, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208703, NM(196), SITE(135675), t208704, uint32_t(2)); }); });
(void)({ const Value t208706 = P15_91554; ({ const Value t208707[] = {({ const Value t208708[] = {TX(9914)}; call(G.m_4053, undefined, t208708, uint32_t(1)); }), TX(1477)}; invoke(t208706, NM(196), SITE(135676), t208707, uint32_t(2)); }); });
(void)({ const Value t208709 = P15_91554; ({ const Value t208710[] = {({ const Value t208711[] = {TX(9915)}; call(G.s_4052, undefined, t208711, uint32_t(1)); }), TX(1477)}; invoke(t208709, NM(121), SITE(135677), t208710, uint32_t(2)); }); });
for (Walk t208712(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t208712.next();) { const Value t208713 = listOf(t208712.now()); Value x_91564 = element(t208713, 0.0); Value y_91565 = element(t208713, 1.0);
{
(void)({ const Value t208714 = P15_91554; ({ const Value t208715[] = {glue({TX(1694), x_91564, TX(1), Value((less(x_91564, Value(10.0), 0) ? 6.0 : 13.0)), TX(2547), x_91564, TX(1), y_91565}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t208714, NM(1855), SITE(135678), t208715, uint32_t(4)); }); });
}
}
(void)({ const Value t208716 = P15_91554; ({ const Value t208717[] = {({ const Value t208718[] = {TX(9916)}; call(G.s_4052, undefined, t208718, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t208716, NM(198), SITE(135679), t208717, uint32_t(4)); }); });
(void)({ const Value t208719 = P15_91554; ({ const Value t208720[] = {({ const Value t208721[] = {TX(9917)}; call(G.m_4053, undefined, t208721, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208719, NM(196), SITE(135680), t208720, uint32_t(2)); }); });
(void)({ const Value t208722 = P15_91554; ({ const Value t208723[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t208722, NM(568), SITE(135681), t208723, uint32_t(3)); }); });
(void)({ const Value t208724 = P15_91554; ({ const Value t208725[] = {({ const Value t208726[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_4056, undefined, t208726, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t208724, NM(1856), SITE(135682), t208725, uint32_t(4)); }); });
(void)({ const Value t208727 = P15_91554; ({ const Value t208728[] = {({ const Value t208729[] = {TX(9918)}; call(G.m_4053, undefined, t208729, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208727, NM(196), SITE(135683), t208728, uint32_t(2)); }); });
(void)({ const Value t208730 = P15_91554; ({ const Value t208731[] = {({ const Value t208732[] = {TX(9918)}; call(G.m_4053, undefined, t208732, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t208730, NM(251), SITE(135684), t208731, uint32_t(4)); }); });
Value E2_91556 = ({ const Value t208733[] = {TX(9919)}; call(G.s_4052, undefined, t208733, uint32_t(1)); }); Value F6_91557 = ({ const Value t208734[] = {TX(9920)}; call(G.m_4053, undefined, t208734, uint32_t(1)); }); Value G17_91558 = ({ const Value t208735[] = {TX(9921)}; call(G.m_4053, undefined, t208735, uint32_t(1)); });
if (!truthy(get(get(P15_91554, NM(137), SITE(135685)), NM(1006), SITE(135686)))) {
{
(void)({ const Value t208736 = P15_91554; ({ const Value t208737[] = {G17_91558, TX(1628)}; invoke(t208736, NM(196), SITE(135687), t208737, uint32_t(2)); }); });
(void)({ const Value t208738 = P15_91554; ({ const Value t208739[] = {G17_91558, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.22)})})}; invoke(t208738, NM(251), SITE(135688), t208739, uint32_t(4)); }); });
(void)({ const Value t208740 = P15_91554; ({ const Value t208741[] = {({ const Value t208742[] = {TX(9922)}; call(G.m_4053, undefined, t208742, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208740, NM(196), SITE(135689), t208741, uint32_t(2)); }); });
(void)({ const Value t208743 = P15_91554; ({ const Value t208744[] = {F6_91557, TX(1628)}; invoke(t208743, NM(196), SITE(135690), t208744, uint32_t(2)); }); });
(void)({ const Value t208745 = P15_91554; ({ const Value t208746[] = {F6_91557, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(1.0), TX(1477), Value(0.02)})})}; invoke(t208745, NM(251), SITE(135691), t208746, uint32_t(4)); }); });
(void)({ const Value t208747 = P15_91554; ({ const Value t208748[] = {TX(9923), Value(0.4), TX(2550), Value(0.6)}; invoke(t208747, NM(198), SITE(135692), t208748, uint32_t(4)); }); });
(void)({ const Value t208749 = P15_91554; ({ const Value t208750[] = {E2_91556}; invoke(t208749, NM(121), SITE(135693), t208750, uint32_t(1)); }); });
(void)({ const Value t208751 = P15_91554; ({ const Value t208752[] = {E2_91556, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208751, NM(1856), SITE(135694), t208752, uint32_t(4)); }); });
(void)({ const Value t208753 = P15_91554; ({ const Value t208754[] = {E2_91556, Value(0.3), TX(2550), Value(0.7)}; invoke(t208753, NM(1855), SITE(135695), t208754, uint32_t(4)); }); });
}
}
(void)({ const Value t208755 = P15_91554; ({ const Value t208756[] = {({ const Value t208757[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_4056, undefined, t208757, uint32_t(5)); }), TX(1477)}; invoke(t208755, NM(196), SITE(135696), t208756, uint32_t(2)); }); });
(void)({ const Value t208758 = P15_91554; ({ const Value t208759[] = {TX(1475), ({ const Value t208760[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_4056, undefined, t208760, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t208758, NM(272), SITE(135697), t208759, uint32_t(3)); }); });
{ double y_91566 = 47.2;
for (; (y_91566 < 51.0); (void)(y_91566 = (y_91566 + 1.1))) {
{ double x_91567 = (-4.0);
for (; (x_91567 < 4.2); (void)(x_91567 = (x_91567 + 1.1))) {
(void)({ const Value t208763 = P15_91554; ({ const Value t208764[] = {({ const Value t208765[] = {Value(x_91567), Value(y_91566), Value(0.32)}; call(G.ring4_4055, undefined, t208765, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t208763, NM(196), SITE(135698), t208764, uint32_t(3)); }); });
} }
} }
(void)({ const Value t208766 = P15_91554; ({ const Value t208767[] = {({ const Value t208768[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_4056, undefined, t208768, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208766, NM(196), SITE(135699), t208767, uint32_t(2)); }); });
return undefined;
}
// dash 126240
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92019 = c[0]; 
(void)({ const Value t211287 = P15_92019; ({ const Value t211288[] = {({ const Value t211289[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_4082, undefined, t211289, uint32_t(5)); }), TX(1477)}; invoke(t211287, NM(196), SITE(136566), t211288, uint32_t(2)); }); });
(void)({ const Value t211290 = P15_92019; ({ const Value t211291[] = {({ const Value t211292[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_4082, undefined, t211292, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t211290, NM(251), SITE(136567), t211291, uint32_t(4)); }); });
(void)({ const Value t211293 = P15_92019; ({ const Value t211294[] = {({ const Value t211295[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_4082, undefined, t211295, uint32_t(4)); }), TX(1477)}; invoke(t211293, NM(196), SITE(136568), t211294, uint32_t(2)); }); });
Value d_92020 = ({ const Value t211296[] = {TX(10371)}; call(G.shut_4079, undefined, t211296, uint32_t(1)); });
(void)({ const Value t211297 = P15_92019; ({ const Value t211298[] = {d_92020, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t211297, NM(196), SITE(136569), t211298, uint32_t(2)); }); });
(void)({ const Value t211299 = P15_92019; ({ const Value t211300[] = {d_92020, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t211299, NM(251), SITE(136570), t211300, uint32_t(4)); }); });
(void)({ const Value t211301 = P15_92019; ({ const Value t211302[] = {({ const Value t211303[] = {TX(10372)}; call(G.run4_4080, undefined, t211303, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t211301, NM(198), SITE(136571), t211302, uint32_t(4)); }); });
(void)({ const Value t211304 = P15_92019; ({ const Value t211305[] = {({ const Value t211306[] = {TX(10373)}; call(G.shut_4079, undefined, t211306, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t211304, NM(251), SITE(136572), t211305, uint32_t(4)); }); });
(void)({ const Value t211307 = P15_92019; ({ const Value t211308[] = {({ const Value t211309[] = {TX(10374)}; call(G.run4_4080, undefined, t211309, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211307, NM(198), SITE(136573), t211308, uint32_t(4)); }); });
(void)({ const Value t211310 = P15_92019; ({ const Value t211311[] = {({ const Value t211312[] = {TX(10375)}; call(G.shut_4079, undefined, t211312, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t211310, NM(251), SITE(136574), t211311, uint32_t(4)); }); });
(void)({ const Value t211313 = P15_92019; ({ const Value t211314[] = {({ const Value t211315[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4082, undefined, t211315, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211313, NM(196), SITE(136575), t211314, uint32_t(2)); }); });
(void)({ const Value t211316 = P15_92019; ({ const Value t211317[] = {({ const Value t211318[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4082, undefined, t211318, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211316, NM(198), SITE(136576), t211317, uint32_t(4)); }); });
(void)({ const Value t211319 = P15_92019; ({ const Value t211320[] = {({ const Value t211321[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_4082, undefined, t211321, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t211319, NM(196), SITE(136577), t211320, uint32_t(2)); }); });
Value G17_92021 = ({ const Value t211322[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_4082, undefined, t211322, uint32_t(5)); });
(void)({ const Value t211323 = P15_92019; ({ const Value t211324[] = {G17_92021, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t211323, NM(196), SITE(136578), t211324, uint32_t(2)); }); });
(void)({ const Value t211325 = P15_92019; ({ const Value t211326[] = {G17_92021, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t211325, NM(251), SITE(136579), t211326, uint32_t(4)); }); });
(void)({ const Value t211327 = P15_92019; ({ const Value t211328[] = {G17_92021, Value(0.3), TX(1477), Value(0.7)}; invoke(t211327, NM(198), SITE(136580), t211328, uint32_t(4)); }); });
for (Walk t211329(listed({Value((-1.0)), Value(1.0)})); t211329.next();) { Value k_92022 = t211329.now();
for (Walk t211330(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t211330.next();) { const Value t211331 = listOf(t211330.now()); Value x_92023 = element(t211331, 0.0); Value y_92024 = element(t211331, 1.0); Value c2_92025 = element(t211331, 2.0);
{
(void)({ const Value t211332 = P15_92019; ({ const Value t211333[] = {({ const Value t211334[] = {Value((1.0 + (num(k_92022) * num(x_92023)))), y_92024, Value(1.05)}; call(G.ov2_4081, undefined, t211334, uint32_t(3)); }), c2_92025}; invoke(t211332, NM(196), SITE(136581), t211333, uint32_t(2)); }); });
(void)({ const Value t211335 = P15_92019; ({ const Value t211336[] = {({ const Value t211337[] = {Value((1.0 + (num(k_92022) * num(x_92023)))), y_92024, Value(1.05)}; call(G.ov2_4081, undefined, t211337, uint32_t(3)); }), Value(0.2), TX(1477), Value(0.7)}; invoke(t211335, NM(198), SITE(136582), t211336, uint32_t(4)); }); });
}
}
}
(void)({ const Value t211338[] = {P15_92019, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4090, undefined, t211338, uint32_t(7)); });
(void)({ const Value t211339 = P15_92019; ({ const Value t211340[] = {({ const Value t211341[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_4082, undefined, t211341, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211339, NM(196), SITE(136583), t211340, uint32_t(2)); }); });
(void)({ const Value t211342 = P15_92019; ({ const Value t211343[] = {({ const Value t211344[] = {TX(10376)}; call(G.shut_4079, undefined, t211344, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t211342, NM(251), SITE(136584), t211343, uint32_t(4)); }); });
(void)({ const Value t211345 = P15_92019; ({ const Value t211346[] = {TX(10377), Value(0.4), TX(1477), Value(0.8)}; invoke(t211345, NM(198), SITE(136585), t211346, uint32_t(4)); }); });
(void)({ const Value t211347 = P15_92019; ({ const Value t211348[] = {TX(10378), Value(0.4), TX(1477), Value(0.8)}; invoke(t211347, NM(198), SITE(136586), t211348, uint32_t(4)); }); });
(void)({ const Value t211349 = P15_92019; ({ const Value t211350[] = {({ const Value t211351[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4082, undefined, t211351, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t211349, NM(196), SITE(136587), t211350, uint32_t(2)); }); });
(void)({ const Value t211352 = P15_92019; ({ const Value t211353[] = {({ const Value t211354[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4082, undefined, t211354, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t211352, NM(198), SITE(136588), t211353, uint32_t(4)); }); });
(void)({ const Value t211355 = P15_92019; ({ const Value t211356[] = {({ const Value t211357[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_4082, undefined, t211357, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t211355, NM(198), SITE(136589), t211356, uint32_t(4)); }); });
(void)({ const Value t211358 = P15_92019; ({ const Value t211359[] = {TX(10379), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t211358, NM(198), SITE(136590), t211359, uint32_t(4)); }); });
{ double i_92026 = 0.0;
for (; (i_92026 < 4.0); (i_92026 = (i_92026 + 1.0))) {
for (Walk t211361(listed({Value(44.4), Value(49.0)})); t211361.next();) { Value x_92027 = t211361.now();
{
Value y_92028 = ({ const Value t211362[] = {Value(((-22.6) - (i_92026 * 1.55)))}; call(G.R_4073, undefined, t211362, uint32_t(1)); });
(void)({ const Value t211363 = P15_92019; ({ const Value t211364[] = {({ const Value t211365[] = {Value((num(x_92027) - 1.0)), Value((num(y_92028) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_4082, undefined, t211365, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t211363, NM(196), SITE(136591), t211364, uint32_t(3)); }); });
(void)({ const Value t211366 = P15_92019; ({ const Value t211367[] = {({ const Value t211368[] = {add(x_92027, Value(1.7)), y_92028, Value(0.25)}; call(G.ov2_4081, undefined, t211368, uint32_t(3)); }), (truthy(i_92026) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t211366, NM(196), SITE(136592), t211367, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t211369 = P15_92019; ({ const Value t211370[] = {({ const Value t211371[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4082, undefined, t211371, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t211369, NM(196), SITE(136593), t211370, uint32_t(2)); }); });
(void)({ const Value t211372 = P15_92019; ({ const Value t211373[] = {({ const Value t211374[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4082, undefined, t211374, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t211372, NM(251), SITE(136594), t211373, uint32_t(4)); }); });
(void)({ const Value t211375 = P15_92019; ({ const Value t211376[] = {({ const Value t211377[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4082, undefined, t211377, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t211375, NM(198), SITE(136595), t211376, uint32_t(4)); }); });
(void)({ const Value t211378 = P15_92019; ({ const Value t211379[] = {({ const Value t211380[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4082, undefined, t211380, uint32_t(5)); }), TX(1477)}; invoke(t211378, NM(196), SITE(136596), t211379, uint32_t(2)); }); });
(void)({ const Value t211381 = P15_92019; ({ const Value t211382[] = {({ const Value t211383[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4082, undefined, t211383, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t211381, NM(198), SITE(136597), t211382, uint32_t(4)); }); });
(void)({ const Value t211384 = P15_92019; ({ const Value t211385[] = {({ const Value t211386[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_4082, undefined, t211386, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t211384, NM(196), SITE(136598), t211385, uint32_t(3)); }); });
(void)({ const Value t211387 = P15_92019; ({ const Value t211388[] = {({ const Value t211389[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_4081, undefined, t211389, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t211387, NM(196), SITE(136599), t211388, uint32_t(2)); }); });
(void)({ const Value t211390 = P15_92019; ({ const Value t211391[] = {({ const Value t211392[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_4081, undefined, t211392, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t211390, NM(196), SITE(136600), t211391, uint32_t(2)); }); });
{ double i_92029 = 0.0;
for (; (i_92029 < 5.0); (i_92029 = (i_92029 + 1.0))) {
(void)({ const Value t211394 = P15_92019; ({ const Value t211395[] = {({ const Value t211396[] = {Value((39.7 + (i_92029 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_4082, undefined, t211396, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t211394, NM(196), SITE(136601), t211395, uint32_t(2)); }); });
} }
{ double i_92030 = 0.0;
for (; (i_92030 < 5.0); (i_92030 = (i_92030 + 1.0))) {
{
(void)({ const Value t211398 = P15_92019; ({ const Value t211399[] = {({ const Value t211400[] = {Value((35.2 + (i_92030 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_4082, undefined, t211400, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t211398, NM(196), SITE(136602), t211399, uint32_t(2)); }); });
(void)({ const Value t211401 = P15_92019; ({ const Value t211402[] = {glue({TX(1694), Value((36.1 + (i_92030 * 3.75))), TX(10380)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t211401, NM(198), SITE(136603), t211402, uint32_t(4)); }); });
}
} }
(void)({ const Value t211403 = P15_92019; ({ const Value t211404[] = {({ const Value t211405[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_4082, undefined, t211405, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t211403, NM(196), SITE(136604), t211404, uint32_t(2)); }); });
for (Walk t211406(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t211406.next();) { const Value t211407 = listOf(t211406.now()); Value y_92031 = element(t211407, 0.0); Value x_92032 = element(t211407, 1.0); Value c2_92033 = element(t211407, 2.0);
{
(void)({ const Value t211408 = P15_92019; ({ const Value t211409[] = {glue({TX(10381), y_92031, TX(10382)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t211408, NM(198), SITE(136605), t211409, uint32_t(3)); }); });
(void)({ const Value t211410 = P15_92019; ({ const Value t211411[] = {({ const Value t211412[] = {x_92032, Value((num(y_92031) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_4082, undefined, t211412, uint32_t(5)); }), c2_92033, Value(0.85)}; invoke(t211410, NM(196), SITE(136606), t211411, uint32_t(3)); }); });
}
}
(void)({ const Value t211413 = P15_92019; ({ const Value t211414[] = {({ const Value t211415[] = {TX(10383)}; call(G.shut_4079, undefined, t211415, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t211413, NM(196), SITE(136607), t211414, uint32_t(2)); }); });
(void)({ const Value t211416 = P15_92019; ({ const Value t211417[] = {({ const Value t211418[] = {TX(10384)}; call(G.shut_4079, undefined, t211418, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t211416, NM(196), SITE(136608), t211417, uint32_t(2)); }); });
(void)({ const Value t211419 = P15_92019; ({ const Value t211420[] = {TX(10385), Value(1.3), TX(2576)}; invoke(t211419, NM(198), SITE(136609), t211420, uint32_t(3)); }); });
(void)({ const Value t211421 = P15_92019; ({ const Value t211422[] = {({ const Value t211423[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_4081, undefined, t211423, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211421, NM(196), SITE(136610), t211422, uint32_t(2)); }); });
(void)({ const Value t211424 = P15_92019; ({ const Value t211425[] = {({ const Value t211426[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_4081, undefined, t211426, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.24)})})}; invoke(t211424, NM(251), SITE(136611), t211425, uint32_t(4)); }); });
return undefined;
}
// draw 128025
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92308 = c[0]; 
(void)({ const Value t214941 = P15_92308; ({ const Value t214942[] = {TX(11057), Value(1.6), TX(1477), Value(1.0)}; invoke(t214941, NM(1855), SITE(137773), t214942, uint32_t(4)); }); });
(void)({ const Value t214943 = P15_92308; ({ const Value t214944[] = {({ const Value t214945[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_4081, undefined, t214945, uint32_t(4)); }), TX(1477)}; invoke(t214943, NM(121), SITE(137774), t214944, uint32_t(2)); }); });
(void)({ const Value t214946 = P15_92308; ({ const Value t214947[] = {({ const Value t214948[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_4081, undefined, t214948, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t214946, NM(582), SITE(137775), t214947, uint32_t(4)); }); });
(void)({ const Value t214949[] = {P15_92308, ({ const Value t214950[] = {TX(11058)}; call(G.run4_4080, undefined, t214950, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_4103, undefined, t214949, uint32_t(5)); });
(void)({ const Value t214951[] = {P15_92308, ({ const Value t214952[] = {TX(11059)}; call(G.run4_4080, undefined, t214952, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4103, undefined, t214951, uint32_t(5)); });
(void)({ const Value t214953 = P15_92308; ({ const Value t214954[] = {({ const Value t214955[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_4082, undefined, t214955, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214953, NM(121), SITE(137776), t214954, uint32_t(2)); }); });
(void)({ const Value t214956 = P15_92308; ({ const Value t214957[] = {({ const Value t214958[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_4081, undefined, t214958, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t214956, NM(121), SITE(137777), t214957, uint32_t(3)); }); });
(void)({ const Value t214959 = P15_92308; ({ const Value t214960[] = {({ const Value t214961[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_4082, undefined, t214961, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214959, NM(121), SITE(137778), t214960, uint32_t(2)); }); });
(void)({ const Value t214962[] = {P15_92308, TX(11060), Value(5.4), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214962, uint32_t(5)); });
return undefined;
}
// draw 128449
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92454 = c[0]; 
Value o_92455 = ({ const Value t215571[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t215571, uint32_t(3)); });
(void)({ const Value t215572 = P15_92454; ({ const Value t215573[] = {o_92455, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t215572, NM(198), SITE(138024), t215573, uint32_t(4)); }); });
(void)({ const Value t215574 = P15_92454; ({ const Value t215575[] = {({ const Value t215576[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4130, undefined, t215576, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t215574, NM(198), SITE(138025), t215575, uint32_t(4)); }); });
(void)({ const Value t215577 = P15_92454; ({ const Value t215578[] = {({ const Value t215579[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_4130, undefined, t215579, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t215577, NM(198), SITE(138026), t215578, uint32_t(4)); }); });
(void)({ const Value t215580 = P15_92454; ({ const Value t215581[] = {TX(11188), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t215580, NM(121), SITE(138027), t215581, uint32_t(2)); }); });
(void)({ const Value t215582 = P15_92454; ({ const Value t215583[] = {TX(11189), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t215582, NM(196), SITE(138028), t215583, uint32_t(2)); }); });
Value H6_92456 = TX(11190);
(void)({ const Value t215584 = P15_92454; ({ const Value t215585[] = {H6_92456, TX(2555)}; invoke(t215584, NM(196), SITE(138029), t215585, uint32_t(2)); }); });
(void)({ const Value t215586 = P15_92454; ({ const Value t215587[] = {H6_92456, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t215586, NM(251), SITE(138030), t215587, uint32_t(4)); }); });
(void)({ const Value t215588 = P15_92454; ({ const Value t215589[] = {H6_92456, Value(0.4), TX(1477), Value(0.8)}; invoke(t215588, NM(198), SITE(138031), t215589, uint32_t(4)); }); });
(void)({ const Value t215590 = P15_92454; ({ const Value t215591[] = {({ const Value t215592[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4130, undefined, t215592, uint32_t(3)); }), TX(1477)}; invoke(t215590, NM(196), SITE(138032), t215591, uint32_t(2)); }); });
(void)({ const Value t215593 = P15_92454; ({ const Value t215594[] = {({ const Value t215595[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_4130, undefined, t215595, uint32_t(3)); }), Value(0.35), TX(2577), Value(0.7)}; invoke(t215593, NM(198), SITE(138033), t215594, uint32_t(4)); }); });
return undefined;
}
// front 129478
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92658 = c[0]; 
Value D10_92659 = ({ const Value t217333[] = {G.F23_4155}; call(G.sym_4128, undefined, t217333, uint32_t(1)); }); Value T5_92660 = (truthy(get(get(P15_92658, NM(137), SITE(138738)), NM(1086), SITE(138739))) ? TX(2607) : TX(1499));
(void)({ const Value t217334 = P15_92658; ({ const Value t217335[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t217334, NM(568), SITE(138740), t217335, uint32_t(3)); }); });
Value W9_92662 = TX(11588);
(void)({ const Value t217336 = P15_92658; ({ const Value t217337[] = {W9_92662, TX(1499)}; invoke(t217336, NM(196), SITE(138741), t217337, uint32_t(2)); }); });
(void)({ const Value t217338 = P15_92658; ({ const Value t217339[] = {W9_92662, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.6), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t217338, NM(251), SITE(138742), t217339, uint32_t(4)); }); });
(void)({ const Value t217340 = P15_92658; ({ const Value t217341[] = {W9_92662, Value(0.4), TX(2550), Value(0.7)}; invoke(t217340, NM(198), SITE(138743), t217341, uint32_t(4)); }); });
(void)({ const Value t217342 = P15_92658; ({ const Value t217343[] = {D10_92659, T5_92660}; invoke(t217342, NM(196), SITE(138744), t217343, uint32_t(2)); }); });
(void)f15683(D10_92659, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_92658);
(void)({ const Value t217344 = P15_92658; ({ const Value t217345[] = {TX(11589), TX(1499)}; invoke(t217344, NM(121), SITE(138745), t217345, uint32_t(2)); }); });
(void)({ const Value t217346 = P15_92658; ({ const Value t217347[] = {TX(11589), TX(1470), Value(0.35)}; invoke(t217346, NM(121), SITE(138746), t217347, uint32_t(3)); }); });
Value S37_92663 = TX(11590);
(void)({ const Value t217348 = P15_92658; ({ const Value t217349[] = {TX(11591), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t217348, NM(121), SITE(138747), t217349, uint32_t(2)); }); });
(void)({ const Value t217350[] = {P15_92658, S37_92663, TX(11592), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_4135, undefined, t217350, uint32_t(6)); });
Value V4_92664 = TX(11593);
(void)({ const Value t217351 = P15_92658; ({ const Value t217352[] = {V4_92664, TX(1499)}; invoke(t217351, NM(196), SITE(138748), t217352, uint32_t(2)); }); });
(void)({ const Value t217353 = P15_92658; ({ const Value t217354[] = {V4_92664, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t217353, NM(251), SITE(138749), t217354, uint32_t(4)); }); });
(void)({ const Value t217355 = P15_92658; ({ const Value t217356[] = {TX(11594), Value(0.8), TX(1477), Value(1.0)}; invoke(t217355, NM(198), SITE(138750), t217356, uint32_t(4)); }); });
(void)({ const Value t217357 = P15_92658; ({ const Value t217358[] = {TX(11595), Value(0.8), TX(1477), Value(0.9)}; invoke(t217357, NM(1855), SITE(138751), t217358, uint32_t(4)); }); });
for (Walk t217359(listed({Value(16.0), Value(34.0)})); t217359.next();) { Value x_92676 = t217359.now();
(void)({ const Value t217360 = P15_92658; ({ const Value t217361[] = {({ const Value t217362[] = {x_92676, Value((less(x_92676, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_4131, undefined, t217362, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t217360, NM(121), SITE(138752), t217361, uint32_t(3)); }); });
}
Value N8_92665 = TX(11596);
(void)({ const Value t217363 = P15_92658; ({ const Value t217364[] = {N8_92665, TX(1499)}; invoke(t217363, NM(196), SITE(138753), t217364, uint32_t(2)); }); });
(void)({ const Value t217365 = P15_92658; ({ const Value t217366[] = {N8_92665, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.4), TX(1470), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217365, NM(251), SITE(138754), t217366, uint32_t(4)); }); });
(void)({ const Value t217367 = P15_92658; ({ const Value t217368[] = {TX(11597), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217367, NM(196), SITE(138755), t217368, uint32_t(2)); }); });
for (Walk t217369(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t217369.next();) { const Value t217370 = listOf(t217369.now()); Value x_92677 = element(t217370, 0.0); Value y_92678 = element(t217370, 1.0); Value u_92679 = element(t217370, 2.0); Value v_92680 = element(t217370, 3.0); Value n3_92681 = element(t217370, 4.0);
{ double i_92682 = 0.0;
for (; less(Value(i_92682), n3_92681, 0); (i_92682 = (i_92682 + 1.0))) {
{
double q2_92683 = (i_92682 / num(n3_92681)); double z_92684 = ((i_92682 + 0.62) / num(n3_92681));
(void)({ const Value t217372 = P15_92658; ({ const Value t217373[] = {glue({TX(1694), add(x_92677, Value(((num(u_92679) - num(x_92677)) * q2_92683))), TX(1), add(y_92678, Value(((num(v_92680) - num(y_92678)) * q2_92683))), TX(2547), add(x_92677, Value(((num(u_92679) - num(x_92677)) * z_92684))), TX(1), add(y_92678, Value(((num(v_92680) - num(y_92678)) * z_92684)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t217372, NM(1855), SITE(138756), t217373, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t217374 = P15_92658; ({ const Value t217375[] = {TX(11598), Value(0.5), TX(1477), Value(0.35)}; invoke(t217374, NM(1855), SITE(138757), t217375, uint32_t(4)); }); });
(void)f15683(TX(11599), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_92658);
(void)({ const Value t217376 = P15_92658; ({ const Value t217377[] = {TX(11600), TX(1477), Value(0.85)}; invoke(t217376, NM(121), SITE(138758), t217377, uint32_t(3)); }); });
Value L3_92666 = TX(11601);
(void)({ const Value t217378 = P15_92658; ({ const Value t217379[] = {L3_92666, TX(1477)}; invoke(t217378, NM(121), SITE(138759), t217379, uint32_t(2)); }); });
(void)({ const Value t217380 = P15_92658; ({ const Value t217381[] = {TX(11602), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t217380, NM(121), SITE(138760), t217381, uint32_t(2)); }); });
(void)({ const Value t217382 = P15_92658; ({ const Value t217383[] = {TX(11602), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1628), Value(0.14)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t217382, NM(1856), SITE(138761), t217383, uint32_t(4)); }); });
for (Walk t217384(listed({Value(73.0), Value(88.4)})); t217384.next();) { Value x_92685 = t217384.now();
{
(void)({ const Value t217385 = P15_92658; ({ const Value t217386[] = {({ const Value t217387[] = {x_92685, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4130, undefined, t217387, uint32_t(4)); }), TX(2577)}; invoke(t217385, NM(121), SITE(138762), t217386, uint32_t(2)); }); });
(void)({ const Value t217388 = P15_92658; ({ const Value t217389[] = {TX(202), ({ const Value t217390[] = {x_92685, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4130, undefined, t217390, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t217388, NM(272), SITE(138763), t217389, uint32_t(3)); }); });
(void)({ const Value t217391 = P15_92658; ({ const Value t217392[] = {glue({TX(1694), Value((num(x_92685) - 3.0)), TX(1), Value(31.2), TX(11603), x_92685, TX(11604), add(x_92685, Value(3.0)), TX(11605)}), Value(0.25), TX(2577), Value(0.6)}; invoke(t217391, NM(1855), SITE(138764), t217392, uint32_t(4)); }); });
}
}
(void)({ const Value t217393 = P15_92658; ({ const Value t217394[] = {TX(1905), ({ const Value t217395[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4130, undefined, t217395, uint32_t(4)); })}; invoke(t217393, NM(272), SITE(138765), t217394, uint32_t(2)); }); });
(void)({ const Value t217396 = P15_92658; ({ const Value t217397[] = {L3_92666, Value(0.4), TX(1477), Value(0.8)}; invoke(t217396, NM(1855), SITE(138766), t217397, uint32_t(4)); }); });
for (Walk t217398(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t217398.next();) { const Value t217399 = listOf(t217398.now()); Value x_92686 = element(t217399, 0.0); Value y_92687 = element(t217399, 1.0);
(void)({ const Value t217400 = P15_92658; ({ const Value t217401[] = {({ const Value t217402[] = {x_92686, y_92687, Value(0.7)}; call(G.ell_4130, undefined, t217402, uint32_t(3)); }), TX(2594)}; invoke(t217400, NM(121), SITE(138767), t217401, uint32_t(2)); }); });
}
Value M7_92667 = TX(11606);
(void)({ const Value t217403 = P15_92658; ({ const Value t217404[] = {M7_92667, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t217403, NM(196), SITE(138768), t217404, uint32_t(2)); }); });
(void)({ const Value t217405 = P15_92658; ({ const Value t217406[] = {M7_92667, Value(0.4), TX(1477), Value(0.8)}; invoke(t217405, NM(198), SITE(138769), t217406, uint32_t(4)); }); });
(void)({ const Value t217407 = P15_92658; ({ const Value t217408[] = {TX(11607), TX(1477)}; invoke(t217407, NM(121), SITE(138770), t217408, uint32_t(2)); }); });
for (Walk t217409(listed({Value(11.6), Value(14.0)})); t217409.next();) { Value y_92688 = t217409.now();
(void)({ const Value t217410 = P15_92658; ({ const Value t217411[] = {glue({TX(11608), y_92688, TX(11609), add(y_92688, Value(0.3))}), Value(0.3), TX(2577), Value(0.5)}; invoke(t217410, NM(1855), SITE(138771), t217411, uint32_t(4)); }); });
}
(void)({ const Value t217412 = P15_92658; ({ const Value t217413[] = {TX(11610), TX(1477)}; invoke(t217412, NM(196), SITE(138772), t217413, uint32_t(2)); }); });
(void)({ const Value t217414 = P15_92658; ({ const Value t217415[] = {TX(11611), Value(0.4), TX(2577), Value(0.6)}; invoke(t217414, NM(198), SITE(138773), t217415, uint32_t(4)); }); });
(void)({ const Value t217416 = P15_92658; ({ const Value t217417[] = {TX(11612), TX(1499)}; invoke(t217416, NM(121), SITE(138774), t217417, uint32_t(2)); }); });
(void)({ const Value t217418 = P15_92658; ({ const Value t217419[] = {TX(11613), TX(1470), Value(0.5)}; invoke(t217418, NM(121), SITE(138775), t217419, uint32_t(3)); }); });
Value G17_92668 = TX(11614);
(void)({ const Value t217420 = P15_92658; ({ const Value t217421[] = {G17_92668, TX(1499)}; invoke(t217420, NM(121), SITE(138776), t217421, uint32_t(2)); }); });
(void)({ const Value t217422 = P15_92658; ({ const Value t217423[] = {G17_92668, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t217422, NM(1856), SITE(138777), t217423, uint32_t(4)); }); });
(void)({ const Value t217424 = P15_92658; ({ const Value t217425[] = {G17_92668, Value(0.35), TX(2550), Value(0.6)}; invoke(t217424, NM(1855), SITE(138778), t217425, uint32_t(4)); }); });
return undefined;
}
// dash 129553
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92693 = c[0]; 
Value H6_92694 = TX(11623);
(void)({ const Value t217456 = P15_92693; ({ const Value t217457[] = {H6_92694, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217456, NM(196), SITE(138792), t217457, uint32_t(2)); }); });
(void)({ const Value t217458 = P15_92693; ({ const Value t217459[] = {H6_92694, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t217458, NM(251), SITE(138793), t217459, uint32_t(4)); }); });
(void)({ const Value t217460 = P15_92693; ({ const Value t217461[] = {TX(11624), Value(0.4), TX(1477), Value(0.8)}; invoke(t217460, NM(198), SITE(138794), t217461, uint32_t(4)); }); });
Value F6_92695 = TX(11625);
(void)({ const Value t217462 = P15_92693; ({ const Value t217463[] = {F6_92695, TX(1477)}; invoke(t217462, NM(196), SITE(138795), t217463, uint32_t(2)); }); });
(void)({ const Value t217464 = P15_92693; ({ const Value t217465[] = {F6_92695, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t217464, NM(198), SITE(138796), t217465, uint32_t(4)); }); });
for (Walk t217466(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t217466.next();) { const Value t217467 = listOf(t217466.now()); Value y_92697 = element(t217467, 0.0); Value c2_92698 = element(t217467, 1.0);
{
(void)({ const Value t217468 = P15_92693; ({ const Value t217469[] = {({ const Value t217470[] = {Value((-14.0)), y_92697, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_4131, undefined, t217470, uint32_t(5)); }), TX(2555)}; invoke(t217468, NM(196), SITE(138797), t217469, uint32_t(2)); }); });
(void)({ const Value t217471 = P15_92693; ({ const Value t217472[] = {({ const Value t217473[] = {Value((-14.0)), y_92697, Value(0.8)}; call(G.ell_4130, undefined, t217473, uint32_t(3)); }), c2_92698}; invoke(t217471, NM(196), SITE(138798), t217472, uint32_t(2)); }); });
}
}
for (Walk t217474(listed({Value((-22.0)), Value((-26.0))})); t217474.next();) { Value y_92699 = t217474.now();
{
(void)({ const Value t217475 = P15_92693; ({ const Value t217476[] = {({ const Value t217477[] = {Value(14.0), y_92699, Value(1.1)}; call(G.ell_4130, undefined, t217477, uint32_t(3)); }), TX(45)}; invoke(t217475, NM(196), SITE(138799), t217476, uint32_t(2)); }); });
(void)({ const Value t217478 = P15_92693; ({ const Value t217479[] = {({ const Value t217480[] = {Value(14.0), y_92699, Value(1.1)}; call(G.ell_4130, undefined, t217480, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t217478, NM(198), SITE(138800), t217479, uint32_t(4)); }); });
}
}
Value Q5_92696 = TX(11626);
(void)({ const Value t217481 = P15_92693; ({ const Value t217482[] = {Q5_92696, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t217481, NM(196), SITE(138801), t217482, uint32_t(2)); }); });
(void)({ const Value t217483 = P15_92693; ({ const Value t217484[] = {Q5_92696, Value(0.6), TX(1477), Value(0.8)}; invoke(t217483, NM(198), SITE(138802), t217484, uint32_t(4)); }); });
(void)({ const Value t217485 = P15_92693; ({ const Value t217486[] = {({ const Value t217487[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_4131, undefined, t217487, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t217485, NM(196), SITE(138803), t217486, uint32_t(2)); }); });
{ double i_92700 = 0.0;
for (; (i_92700 < 5.0); (i_92700 = (i_92700 + 1.0))) {
{
(void)({ const Value t217489 = P15_92693; ({ const Value t217490[] = {({ const Value t217491[] = {Value((-56.2)), Value(((-26.4) - (i_92700 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4131, undefined, t217491, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t217489, NM(196), SITE(138804), t217490, uint32_t(2)); }); });
(void)({ const Value t217492 = P15_92693; ({ const Value t217493[] = {({ const Value t217494[] = {Value((-53.8)), Value(((-26.4) - (i_92700 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_4131, undefined, t217494, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t217492, NM(196), SITE(138805), t217493, uint32_t(2)); }); });
}
} }
for (Walk t217495(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t217495.next();) { Value x_92701 = t217495.now();
for (Walk t217496(listed({Value((-26.6)), Value((-30.6))})); t217496.next();) { Value y_92702 = t217496.now();
{
(void)({ const Value t217497 = P15_92693; ({ const Value t217498[] = {({ const Value t217499[] = {x_92701, y_92702, Value(1.0)}; call(G.ell_4130, undefined, t217499, uint32_t(3)); }), TX(1477)}; invoke(t217497, NM(196), SITE(138806), t217498, uint32_t(2)); }); });
(void)({ const Value t217500 = P15_92693; ({ const Value t217501[] = {glue({TX(1694), x_92701, TX(1), y_92702, TX(11627)}), Value(0.6), TX(2594), Value(0.9)}; invoke(t217500, NM(198), SITE(138807), t217501, uint32_t(4)); }); });
}
}
}
for (Walk t217502(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t217502.next();) { const Value t217503 = listOf(t217502.now()); Value x_92703 = element(t217503, 0.0); Value y_92704 = element(t217503, 1.0);
{
(void)({ const Value t217504 = P15_92693; ({ const Value t217505[] = {({ const Value t217506[] = {x_92703, y_92704, Value(1.9)}; call(G.ell_4130, undefined, t217506, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t217504, NM(196), SITE(138808), t217505, uint32_t(2)); }); });
(void)({ const Value t217507 = P15_92693; ({ const Value t217508[] = {({ const Value t217509[] = {x_92703, y_92704, Value(1.2)}; call(G.ell_4130, undefined, t217509, uint32_t(3)); }), TX(1477)}; invoke(t217507, NM(196), SITE(138809), t217508, uint32_t(2)); }); });
}
}
(void)({ const Value t217510 = P15_92693; ({ const Value t217511[] = {({ const Value t217512[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4130, undefined, t217512, uint32_t(3)); }), TX(45)}; invoke(t217510, NM(196), SITE(138810), t217511, uint32_t(2)); }); });
(void)({ const Value t217513 = P15_92693; ({ const Value t217514[] = {({ const Value t217515[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_4131, undefined, t217515, uint32_t(5)); }), TX(45)}; invoke(t217513, NM(196), SITE(138811), t217514, uint32_t(2)); }); });
(void)({ const Value t217516 = P15_92693; ({ const Value t217517[] = {({ const Value t217518[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_4131, undefined, t217518, uint32_t(5)); }), TX(45)}; invoke(t217516, NM(196), SITE(138812), t217517, uint32_t(2)); }); });
(void)({ const Value t217519 = P15_92693; ({ const Value t217520[] = {({ const Value t217521[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4130, undefined, t217521, uint32_t(3)); }), TX(45)}; invoke(t217519, NM(196), SITE(138813), t217520, uint32_t(2)); }); });
(void)({ const Value t217522 = P15_92693; ({ const Value t217523[] = {TX(11628), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217522, NM(196), SITE(138814), t217523, uint32_t(2)); }); });
(void)({ const Value t217524 = P15_92693; ({ const Value t217525[] = {TX(11629), Value(1.6), TX(2594), Value(0.9)}; invoke(t217524, NM(198), SITE(138815), t217525, uint32_t(4)); }); });
(void)({ const Value t217526 = P15_92693; ({ const Value t217527[] = {({ const Value t217528[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_4131, undefined, t217528, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t217526, NM(196), SITE(138816), t217527, uint32_t(2)); }); });
(void)({ const Value t217529[] = {P15_92693, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4136, undefined, t217529, uint32_t(5)); });
return undefined;
}
// vent5 129678
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92791 = c[0]; Value x_92792 = c[1]; Value y_92793 = c[2]; Value w_92794 = c[3]; Value h4_92795 = c[4]; Value t217679 = c[5]; if (t217679.undef()) t217679 = Value(4.0); Value n3_92796 = t217679; Value t217680 = c[6]; if (t217680.undef()) t217680 = Value(0.0); Value up6_92797 = t217680; 
(void)({ const Value t217681 = P15_92791; ({ const Value t217682[] = {({ const Value t217683[] = {x_92792, y_92793, w_92794, h4_92795, Value(0.8)}; call(G.rr_4162, undefined, t217683, uint32_t(5)); }), TX(1477)}; invoke(t217681, NM(196), SITE(138874), t217682, uint32_t(2)); }); });
{ double i_92798 = 1.0;
for (; less(Value(i_92798), n3_92796, 2); (i_92798 = (i_92798 + 1.0))) {
(void)({ const Value t217685 = P15_92791; ({ const Value t217686[] = {glue({TX(1694), add(x_92792, Value(0.9)), TX(1), add(y_92793, Value(({ double t217687 = (num(h4_92795) * i_92798); (t217687 / num(add(n3_92796, Value(1.0)))); }))), TX(2547), Value((num(add(x_92792, w_92794)) - 0.9)), TX(1), add(y_92793, Value(({ double t217688 = (num(h4_92795) * i_92798); (t217688 / num(add(n3_92796, Value(1.0)))); })))}), Value(((num(h4_92795) / num(add(n3_92796, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t217685, NM(198), SITE(138875), t217686, uint32_t(4)); }); });
} }
if (truthy(up6_92797)) {
(void)({ const Value t217689 = P15_92791; ({ const Value t217690[] = {glue({TX(1694), add(x_92792, Value((num(w_92794) / 2.0))), TX(1), add(y_92793, Value(0.5)), TX(2547), add(x_92792, Value((num(w_92794) / 2.0))), TX(1), Value((num(add(y_92793, h4_92795)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t217689, NM(198), SITE(138876), t217690, uint32_t(4)); }); });
}
(void)({ const Value t217691 = P15_92791; ({ const Value t217692[] = {({ const Value t217693[] = {x_92792, y_92793, w_92794, h4_92795, Value(0.8)}; call(G.rr_4162, undefined, t217693, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t217691, NM(198), SITE(138877), t217692, uint32_t(4)); }); });
return undefined;
}
// dash 130963
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93069 = c[0]; 
(void)({ const Value t219923[] = {P15_93069, TX(12091), Value((-28.0)), Value((-16.2))}; call(G.lid3_4174, undefined, t219923, uint32_t(4)); });
(void)({ const Value t219924 = P15_93069; ({ const Value t219925[] = {TX(12092), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t219924, NM(196), SITE(139739), t219925, uint32_t(2)); }); });
(void)({ const Value t219926 = P15_93069; ({ const Value t219927[] = {TX(12093), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t219926, NM(196), SITE(139740), t219927, uint32_t(2)); }); });
(void)({ const Value t219928 = P15_93069; ({ const Value t219929[] = {TX(12094), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t219928, NM(198), SITE(139741), t219929, uint32_t(4)); }); });
(void)({ const Value t219930 = P15_93069; ({ const Value t219931[] = {TX(12095), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t219930, NM(198), SITE(139742), t219931, uint32_t(4)); }); });
Value c2_93070 = TX(12096);
(void)({ const Value t219932 = P15_93069; ({ const Value t219933[] = {c2_93070, TX(1477)}; invoke(t219932, NM(196), SITE(139743), t219933, uint32_t(2)); }); });
(void)({ const Value t219934 = P15_93069; ({ const Value t219935[] = {c2_93070, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t219934, NM(251), SITE(139744), t219935, uint32_t(4)); }); });
(void)({ const Value t219936 = P15_93069; ({ const Value t219937[] = {c2_93070, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t219936, NM(198), SITE(139745), t219937, uint32_t(4)); }); });
(void)({ const Value t219938 = P15_93069; ({ const Value t219939[] = {({ const Value t219940[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4162, undefined, t219940, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219938, NM(196), SITE(139746), t219939, uint32_t(2)); }); });
for (Walk t219941(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t219941.next();) { Value x_93071 = t219941.now();
(void)({ const Value t219942 = P15_93069; ({ const Value t219943[] = {({ const Value t219944[] = {Value((num(x_93071) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4162, undefined, t219944, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t219942, NM(196), SITE(139747), t219943, uint32_t(2)); }); });
}
(void)({ const Value t219945[] = {P15_93069, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t219945, uint32_t(7)); });
(void)({ const Value t219946[] = {P15_93069, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4172, undefined, t219946, uint32_t(4)); });
(void)({ const Value t219947[] = {P15_93069, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t219947, uint32_t(7)); });
(void)({ const Value t219948[] = {P15_93069, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t219948, uint32_t(7)); });
(void)({ const Value t219949[] = {P15_93069, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t219949, uint32_t(7)); });
(void)({ const Value t219950 = P15_93069; ({ const Value t219951[] = {TX(12097), Value(0.4), TX(1477), Value(0.7)}; invoke(t219950, NM(198), SITE(139748), t219951, uint32_t(4)); }); });
(void)({ const Value t219952 = P15_93069; ({ const Value t219953[] = {({ const Value t219954[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4162, undefined, t219954, uint32_t(5)); }), TX(1477)}; invoke(t219952, NM(196), SITE(139749), t219953, uint32_t(2)); }); });
(void)({ const Value t219955 = P15_93069; ({ const Value t219956[] = {({ const Value t219957[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4163, undefined, t219957, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t219955, NM(196), SITE(139750), t219956, uint32_t(2)); }); });
(void)({ const Value t219958 = P15_93069; ({ const Value t219959[] = {({ const Value t219960[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4162, undefined, t219960, uint32_t(5)); }), TX(1477)}; invoke(t219958, NM(196), SITE(139751), t219959, uint32_t(2)); }); });
(void)({ const Value t219961 = P15_93069; ({ const Value t219962[] = {TX(12098), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t219961, NM(196), SITE(139752), t219962, uint32_t(2)); }); });
(void)({ const Value t219963 = P15_93069; ({ const Value t219964[] = {TX(12099), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t219963, NM(198), SITE(139753), t219964, uint32_t(4)); }); });
for (Walk t219965(listed({Value(37.0), Value(46.4), Value(55.8)})); t219965.next();) { Value x_93072 = t219965.now();
{
(void)({ const Value t219966 = P15_93069; ({ const Value t219967[] = {({ const Value t219968[] = {x_93072, Value((-46.6)), Value(3.3)}; call(G.el_4163, undefined, t219968, uint32_t(3)); }), TX(1477)}; invoke(t219966, NM(196), SITE(139754), t219967, uint32_t(2)); }); });
(void)({ const Value t219969 = P15_93069; ({ const Value t219970[] = {({ const Value t219971[] = {x_93072, Value((-46.6)), Value(3.3)}; call(G.el_4163, undefined, t219971, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t219969, NM(198), SITE(139755), t219970, uint32_t(4)); }); });
(void)({ const Value t219972 = P15_93069; ({ const Value t219973[] = {({ const Value t219974[] = {Value((num(x_93072) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4162, undefined, t219974, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t219972, NM(196), SITE(139756), t219973, uint32_t(2)); }); });
}
}
(void)({ const Value t219975[] = {P15_93069, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4175, undefined, t219975, uint32_t(5)); });
return undefined;
}
// bonnet 133195
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93697 = c[0]; 
Value d_93698 = ({ const Value t223753[] = {TX(12836)}; call(G.shut_4079, undefined, t223753, uint32_t(1)); });
(void)({ const Value t223754 = P15_93697; ({ const Value t223755[] = {d_93698}; invoke(t223754, NM(196), SITE(141228), t223755, uint32_t(1)); }); });
(void)({ const Value t223756 = P15_93697; ({ const Value t223757[] = {d_93698, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.5), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t223756, NM(251), SITE(141229), t223757, uint32_t(4)); }); });
for (Walk t223758(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t223758.next();) { const Value t223759 = listOf(t223758.now()); Value a2_93699 = element(t223759, 0.0); Value b_93700 = element(t223759, 1.0); Value c2_93701 = element(t223759, 2.0); Value e_93702 = element(t223759, 3.0);
{
(void)({ const Value t223760 = P15_93697; ({ const Value t223761[] = {({ const Value t223762[] = {glue({a2_93699, TX(12837), b_93700, TX(12838), e_93702, TX(12839), c2_93701, TX(12840)})}; call(G.shut_4079, undefined, t223762, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223760, NM(196), SITE(141230), t223761, uint32_t(2)); }); });
(void)({ const Value t223763 = P15_93697; ({ const Value t223764[] = {glue({TX(1694), add(a2_93699, Value(2.0)), TX(12841), Value((num(b_93700) - 1.0)), TX(12842), add(a2_93699, Value(3.0)), TX(12843), Value((num(b_93700) - 2.0)), TX(12844)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223763, NM(198), SITE(141231), t223764, uint32_t(4)); }); });
}
}
(void)({ const Value t223765 = P15_93697; ({ const Value t223766[] = {({ const Value t223767[] = {TX(12845)}; call(G.run4_4080, undefined, t223767, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.5)}; invoke(t223765, NM(198), SITE(141232), t223766, uint32_t(4)); }); });
return undefined;
}
// draw 133766
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93794 = c[0]; 
(void)({ const Value t224940[] = {P15_93794, Value(3.8), Value(25.0)}; call(G.stalks_4091, undefined, t224940, uint32_t(3)); });
Value c2_93795 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t224941(listed({Value((-1.0)), Value(1.0)})); t224941.next();) { Value k_93797 = t224941.now();
{
(void)({ const Value t224942[] = {P15_93794, listed({listed({Value((num(k_93797) * 6.0)), Value(2.6)}), listed({Value((num(k_93797) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_93795}; call(G.spoke2_4089, undefined, t224942, uint32_t(5)); });
(void)({ const Value t224943[] = {P15_93794, listed({listed({Value((num(k_93797) * 6.0)), Value((-5.0))}), listed({Value((num(k_93797) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_93795}; call(G.spoke2_4089, undefined, t224943, uint32_t(5)); });
}
}
(void)({ const Value t224944[] = {P15_93794, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4088, undefined, t224944, uint32_t(4)); });
Value h4_93796 = ({ const Value t224945[] = {TX(13078)}; call(G.half2_4077, undefined, t224945, uint32_t(1)); });
(void)({ const Value t224946 = P15_93794; ({ const Value t224947[] = {h4_93796, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t224946, NM(251), SITE(141631), t224947, uint32_t(4)); }); });
(void)({ const Value t224948 = P15_93794; ({ const Value t224949[] = {h4_93796, Value(0.45), TX(1477), Value(0.8)}; invoke(t224948, NM(198), SITE(141632), t224949, uint32_t(4)); }); });
(void)({ const Value t224950 = P15_93794; ({ const Value t224951[] = {({ const Value t224952[] = {TX(13079)}; call(G.arch2_4078, undefined, t224952, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.55)}; invoke(t224950, NM(198), SITE(141633), t224951, uint32_t(4)); }); });
return undefined;
}
// draw 135124
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94264 = c[0]; Value L3_94265 = c[1]; Value X_94266 = c[2]; 
const Value t227515 = listOf(({ const Value t227514[] = {P15_94264, L3_94265, X_94266, made(SHAPE(2139), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4251, undefined, t227514, uint32_t(4)); })); Value x_94267 = element(t227515, 0.0); Value y_94268 = element(t227515, 1.0);
for (Walk t227516(listed({Value(1.0), Value((-1.0))})); t227516.next();) { Value s2_94269 = t227516.now();
(void)({ const Value t227517[] = {P15_94264, listed({listed({Value((num(s2_94269) * 15.6)), Value((num(y_94268) * 0.56))}), listed({Value((num(s2_94269) * 26.0)), Value((num(y_94268) * 0.84))}), listed({Value((num(s2_94269) * 5.0)), Value((num(y_94268) * 0.84))}), listed({Value((num(s2_94269) * 13.6)), Value((num(y_94268) * 0.56))})}), made(SHAPE(2143), {Value(1.0), Value(1.7)})}; call(G.hole3_4255, undefined, t227517, uint32_t(3)); });
}
(void)({ const Value t227518[] = {P15_94264, listed({listed({Value((-7.0)), Value((num(y_94268) * 0.52))}), listed({Value(7.0), Value((num(y_94268) * 0.52))}), listed({Value(1.0), Value((num(y_94268) * 0.74))}), listed({Value((-1.0)), Value((num(y_94268) * 0.74))})}), made(SHAPE(2143), {Value(1.0), Value(1.7)})}; call(G.hole3_4255, undefined, t227518, uint32_t(3)); });
(void)({ const Value t227519[] = {P15_94264, listed({listed({Value(15.0), Value((num(y_94268) * 0.08))}), listed({Value(42.0), Value((num(y_94268) * 0.08))}), listed({Value(42.0), Value((num(y_94268) * 0.19))}), listed({Value(15.0), Value((num(y_94268) * 0.19))})}), made(SHAPE(2144), {Value(1.7)})}; call(G.hole3_4255, undefined, t227519, uint32_t(3)); });
(void)({ const Value t227520[] = {P15_94264, listed({listed({Value(42.0), Value((num(y_94268) * 0.905))}), listed({Value(66.0), Value((num(y_94268) * 0.905))}), listed({Value(66.0), Value((num(y_94268) * 0.955))}), listed({Value(42.0), Value((num(y_94268) * 0.955))})}), made(SHAPE(2143), {Value(1.0), Value(1.7)})}; call(G.hole3_4255, undefined, t227520, uint32_t(3)); });
(void)({ const Value t227521[] = {P15_94264, Value((num(x_94267) * 0.55)), Value((num(y_94268) * 0.34)), Value((num(y_94268) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4256, undefined, t227521, uint32_t(8)); });
for (Walk t227522(listed({Value(0.8)})); t227522.next();) { Value e_94270 = t227522.now();
{
(void)({ const Value t227523 = P15_94264; ({ const Value t227524[] = {({ const Value t227525[] = {Value(((num(x_94267) * num(e_94270)) - 2.0)), Value((num(y_94268) - 9.0)), Value(((num(x_94267) * num(e_94270)) + 2.0)), Value((num(y_94268) - 5.0)), Value(1.9)}; call(G.box8_4257, undefined, t227525, uint32_t(5)); }), TX(1476)}; invoke(t227523, NM(121), SITE(142512), t227524, uint32_t(2)); }); });
(void)({ const Value t227526 = P15_94264; ({ const Value t227527[] = {glue({TX(1694), ({ const Value t227528[] = {Value(((num(x_94267) * num(e_94270)) - 1.4))}; call(G.N5_4247, undefined, t227528, uint32_t(1)); }), TX(1), ({ const Value t227529[] = {Value((num(y_94268) - 7.0))}; call(G.N5_4247, undefined, t227529, uint32_t(1)); }), TX(13477)}), Value(0.5), TX(1477), Value(0.9)}; invoke(t227526, NM(1855), SITE(142513), t227527, uint32_t(4)); }); });
}
}
(void)({ const Value t227530[] = {P15_94264, ({ const Value t227531[] = {Value((num(x_94267) * 0.8)), Value(0.0), Value((num(x_94267) * 0.78)), Value((num(y_94268) - 12.0))}; call(G.two7_4260, undefined, t227531, uint32_t(4)); }), Value(0.18)}; call(G.fold_4253, undefined, t227530, uint32_t(3)); });
return undefined;
}
// function 135638
Value w16008(const Call& c) { (void)c;     Value v_94618 = c[0]; 
return Value((num(v_94618) / 2.0));
}
// function 136429
Value w16109(const Call& c) { Globals& G = *now_; (void)c;   const Value r_94975 = c.fn->held_()[0];  const Value t229150 = listOf(c[0]); Value k_94977 = element(t229150, 0.0); Value n3_94978 = element(t229150, 3.0); 
return listed({n3_94978, (truthy(({ const Value t229152 = listed({TX(1165), TX(13514), TX(3138)}); ({ const Value t229153[] = {k_94977}; invoke(t229152, NM(292), SITE(143478), t229153, uint32_t(1)); }); })) ? ({ Value t229151 = G.DAMAGE_4300; element(t229151, element(r_94975, k_94977)); }) : (equal(k_94977, TX(40)) ? Value((1.0 - num(element(r_94975, k_94977)))) : element(r_94975, k_94977)))});
}
// step 137222
Value w16192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95520 = c[0]; Value K_95521 = c[1]; Value st4_95522 = c[2]; 
(void)({ const Value t230376 = get(get(A3_95520, NM(1007), SITE(144431)), NM(109), SITE(144432)); set(self, NM(1786), t230376, SITE(144433)); t230376; });
Value w_95523 = get(A3_95520, NM(4), SITE(144434)); Value land2_95524 = get(K_95521, NM(78), SITE(144435)); Value L3_95525 = get(K_95521, NM(186), SITE(144436)); Value here3_95526 = get(K_95521, NM(145), SITE(144437)); Value s2_95527 = get(st4_95522, NM(77), SITE(144438)); Value off3_95528 = ({ const Value t230377 = get(st4_95522, NM(879), SITE(144439)); truthy(t230377) ? t230377 : Value(0.0); }); Value v_95529 = ({ const Value t230378[] = {({ const Value t230379 = get(st4_95522, NM(182), SITE(144440)); truthy(t230379) ? t230379 : Value(0.0); })}; call(G.abs11_4333, undefined, t230378, uint32_t(1)); }); Value i_95530 = ({ Value t230381; t230381 = ({ const Value t230382 = get(st4_95522, NM(457), SITE(144441)); if (t230382.none()) goto L230380; get(t230382, NM(540), SITE(144442)); }); L230380: t230381; }); Value at15_95531 = (truthy(({ const Value t230384 = i_95530; !truthy(t230384) ? t230384 : Value(less(({ const Value t230383[] = {Value((num(get(i_95530, NM(77), SITE(144443))) - num(s2_95527)))}; call(G.abs11_4333, undefined, t230383, uint32_t(1)); }), Value(300.0), 0)); })) ? i_95530 : null); bool stand8_95532 = ((!!truthy(at15_95531) && less(v_95529, Value(0.3), 0)) && less(off3_95528, Value(9.0), 1)); Value len2_95533 = ({ const Value t230385 = get(st4_95522, NM(58), SITE(144444)); truthy(t230385) ? t230385 : Value(4.5); }); bool rest5_95534 = equal(({ Value t230387; t230387 = ({ const Value t230388 = at15_95531; if (t230388.none()) goto L230386; get(t230388, NM(56), SITE(144445)); }); L230386: t230387; }), TX(41));
if (!truthy(get(land2_95524, NM(896), SITE(144446)))) {
return undefined;
}
bool air_95535 = (!!truthy(at15_95531) && !!truthy(({ Value t230390; t230390 = ({ const Value t230391 = get(w_95523, NM(78), SITE(144447)); const Value t230392 = get(t230391, NM(374), SITE(144448)); if (t230392.none()) goto L230389; ({ const Value t230393[] = {w_95523, get(at15_95531, NM(77), SITE(144449))}; call(t230392, t230391, t230393, uint32_t(2)); }); }); L230389: t230390; })));
if (truthy(({ const Value t230398 = at15_95531; !truthy(t230398) ? t230398 : Value(({ Value t230397 = ({ Value t230395; t230395 = ({ const Value t230396 = get(self, NM(853), SITE(144450)); if (t230396.none()) goto L230394; get(t230396, NM(77), SITE(144451)); }); L230394: t230395; }); !equal(t230397, get(at15_95531, NM(77), SITE(144452))); })); }))) {
(void)({ const Value t230402 = made(SHAPE(2190), {get(at15_95531, NM(77), SITE(144453)), (rest5_95534 ? TX(41) : TX(40)), get(at15_95531, NM(131), SITE(144454)), (rest5_95534 ? get(G.WC_1262, NM(886), SITE(144455)) : ({ const Value t230399[] = {w_95523, at15_95531}; call(G.doorOf_1249, undefined, t230399, uint32_t(2)); })), (rest5_95534 ? null : ({ const Value t230400[] = {w_95523, at15_95531}; call(G.roomOf_1243, undefined, t230400, uint32_t(2)); })), ({ const Value t230401[] = {get(get(w_95523, NM(78), SITE(144456)), NM(49), SITE(144457)), at15_95531, Value(true)}; call(G.roofTop_1248, undefined, t230401, uint32_t(3)); })}); set(self, NM(853), t230402, SITE(144458)); t230402; });
}
(void)({ const Value t230403 = get(land2_95524, NM(896), SITE(144459)); ({ const Value t230404[] = {made(SHAPE(397), {({ 0.0; undefined; }), Value(0.0), ({ const Value t230405 = get(st4_95522, NM(148), SITE(144460)); truthy(t230405) ? t230405 : Value(0.0); }), ({ const Value t230406 = get(st4_95522, NM(182), SITE(144461)); truthy(t230406) ? t230406 : Value(0.0); }), Value(stand8_95532), listed({Value((-30.0)), Value(30.0)}), ({ const Value t230407 = at15_95531; !truthy(t230407) ? t230407 : get(self, NM(853), SITE(144462)); }), (truthy(({ const Value t230408 = at15_95531; !truthy(t230408) ? t230408 : Value(less(off3_95528, Value(8.0), 1)); })) ? made(SHAPE(399), {Value((num(s2_95527) - num(get(at15_95531, NM(77), SITE(144463))))), Value((30.0 - num(off3_95528))), len2_95533}) : null), made(SHAPE(400), {get(get(w_95523, NM(78), SITE(144464)), NM(49), SITE(144465)), Value(air_95535), (air_95535 ? Value(21.0) : get(here3_95526, NM(129), SITE(144466))), (less(get(here3_95526, NM(258), SITE(144468)), Value(0.1), 1) ? Value(0.0) : get(here3_95526, NM(128), SITE(144467))), Value((less(get(here3_95526, NM(258), SITE(144469)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_95521, NM(347), SITE(144470)), get(L3_95525, NM(218), SITE(144471)), Value(Jmod(num(({ const Value t230409 = get(st4_95522, NM(147), SITE(144472)); !t230409.none() ? t230409 : Value(13.0); })), 24.0)), ({ const Value t230414 = ({ const Value t230413 = ({ Value t230411; t230411 = ({ const Value t230412 = get(here3_95526, NM(288), SITE(144473)); if (t230412.none()) goto L230410; get(t230412, NM(927), SITE(144474)); }); L230410: t230411; }); !t230413.none() ? t230413 : get(here3_95526, NM(288), SITE(144475)); }); !t230414.none() ? t230414 : Value(3.0); }), ({ const Value t230415 = get(here3_95526, NM(1192), SITE(144476)); truthy(t230415) ? t230415 : Value(0.0); }), get(K_95521, NM(348), SITE(144477)), ({ const Value t230416 = get(st4_95522, NM(974), SITE(144478)); truthy(t230416) ? t230416 : Value(0.0); }), Value(!!truthy(get(st4_95522, NM(815), SITE(144479)))), get(L3_95525, NM(277), SITE(144480))})})}; invoke(t230403, NM(413), SITE(144481), t230404, uint32_t(1)); }); });
(void)({ const Value t230417 = at15_95531; set(self, NM(53), t230417, SITE(144482)); t230417; });
(void)({ const bool t230418 = stand8_95532; set(self, NM(145), Value(t230418), SITE(144483)); t230418; });
return undefined;
}
// function 138865
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value o_96189 = c[0]; 
return ({ const Value t232108[] = {o_96189, Value(0.7)}; call(G.put5_4430, undefined, t232108, uint32_t(2)); });
}
// facing 139702
Value w16382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_96673 = c[0]; Value turn5_96674 = c[1]; Value who4_96675 = c[2]; 
double c2_96676 = ({ double t233695 = std::fabs(({ double t233690 = ({ Value t233688 = element(turn5_96674, 8.0); (num(t233688) * num(element(at15_96673, 0.0))); }); (t233690 + ({ Value t233689 = element(turn5_96674, 10.0); (num(t233689) * num(element(at15_96673, 2.0))); })); })); (t233695 / ({ const double t233694 = ({ double t233693 = ({ Value t233691 = element(turn5_96674, 8.0); Jhypot(num(t233691), num(element(turn5_96674, 10.0))); }); (t233693 * ({ Value t233692 = element(at15_96673, 0.0); Jhypot(num(t233692), num(element(at15_96673, 2.0))); })); }); truthy(t233694) ? t233694 : 1.0; })); });
if (!truthy(who4_96675)) {
return ({ const Value t233696[] = {Value(c2_96676), Value(0.77), Value(0.82)}; call(G.ease_227, undefined, t233696, uint32_t(3)); });
}
Value t_96677 = ({ const Value t233697 = get(get(self, NM(1007), SITE(147378)), NM(148), SITE(147379)); truthy(t233697) ? t233697 : Value(0.0); }); Value w_96678 = ({ const Value t233699 = who4_96675; Value t233698 = get(t233699, NM(3430), SITE(147380)); if (!truthy(t233698)) { t233698 = made(SHAPE(2227), {Value(0.0), Value(0.0), Value((-9.0)), Value((-9.0))}); set(t233699, NM(3430), t233698, SITE(147381)); } t233698; }); double d_96679 = (num(t_96677) - num(get(w_96678, NM(147), SITE(147382))));
if (((d_96679 < 0.0) || (d_96679 > 0.6))) {
{
(void)({ const double t233701 = ({ const double t233700 = ((c2_96676 > 0.79) ? 1.0 : 0.0); set(w_96678, NM(182), Value(t233700), SITE(147383)); t233700; }); set(w_96678, NM(522), Value(t233701), SITE(147384)); t233701; });
(void)({ const double t233702 = (-9.0); set(w_96678, NM(53), Value(t233702), SITE(147385)); t233702; });
}
} else {
if (truthy(d_96679)) {
{
Value to_96680 = ((c2_96676 > 0.87) ? Value(1.0) : ((c2_96676 < 0.7) ? Value(0.0) : get(w_96678, NM(522), SITE(147386))));
if ((!equal(to_96680, get(w_96678, NM(522), SITE(147387))) && (((((num(t_96677) - num(get(w_96678, NM(53), SITE(147388)))) > 1.2) || less(t_96677, get(w_96678, NM(53), SITE(147389)), 0)) || (c2_96676 > 0.96)) || (c2_96676 < 0.3)))) {
{
(void)({ const Value t233703 = to_96680; set(w_96678, NM(522), t233703, SITE(147390)); t233703; });
(void)({ const Value t233704 = t_96677; set(w_96678, NM(53), t233704, SITE(147391)); t233704; });
}
}
(void)({ const Value t233705 = w_96678; const Value t233707 = get(t233705, NM(182), SITE(147392)); const Value t233708 = add(t233707, ({ const Value t233709[] = {Value(({ Value t233710 = get(w_96678, NM(522), SITE(147393)); (num(t233710) - num(get(w_96678, NM(182), SITE(147394)))); })), Value(((-d_96679) / 0.15)), Value((d_96679 / 0.15))}; call(G.clamp4_224, undefined, t233709, uint32_t(3)); })); set(t233705, NM(182), t233708, SITE(147395)); t233708; });
}
}
}
(void)({ const Value t233711 = t_96677; set(w_96678, NM(147), t233711, SITE(147396)); t233711; });
return get(w_96678, NM(182), SITE(147397));
}
// function 140011
Value w16433(const Call& c) { (void)c;   const Value w_96956 = c.fn->held_()[0];  const Value t234265 = listOf(c[0]); Value u_96963 = element(t234265, 0.0); Value v_96964 = element(t234265, 1.0); Value c2_96965 = element(t234265, 2.0); 
return listed({add(u_96963, Value((num(w_96956) * 0.85))), Value((num(v_96964) - 0.3)), c2_96965});
}
// function 140812
Value w16492(const Call& c) { (void)c;   const double m3_97196 = num(c.fn->held_()[0]);  const Value t235350 = listOf(c[0]); Value u_97199 = element(t235350, 0.0); Value v_97200 = element(t235350, 1.0); Value c2_97201 = element(t235350, 2.0); 
return listed({add(u_97199, Value(m3_97196)), v_97200, c2_97201});
}
// door 141275
Value w16522(const Call& c) { (void)c;     Value D10_97296 = c[0]; 
Value I2_97297 = TX(13783);
(void)({ const Value t235919 = D10_97296; ({ const Value t235920[] = {I2_97297, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t235919, NM(196), SITE(148599), t235920, uint32_t(2)); }); });
(void)({ const Value t235921 = D10_97296; ({ const Value t235922[] = {I2_97297, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t235921, NM(251), SITE(148600), t235922, uint32_t(2)); }); });
(void)({ const Value t235923 = D10_97296; ({ const Value t235924[] = {TX(13784), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t235923, NM(198), SITE(148601), t235924, uint32_t(4)); }); });
(void)({ const Value t235925 = D10_97296; ({ const Value t235926[] = {TX(13785), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t235925, NM(196), SITE(148602), t235926, uint32_t(4)); }); });
(void)({ const Value t235927 = D10_97296; ({ const Value t235928[] = {TX(13786), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t235927, NM(198), SITE(148603), t235928, uint32_t(5)); }); });
(void)({ const Value t235929 = D10_97296; ({ const Value t235930[] = {TX(13787), TX(1477), Value(1.0), Value(1.0)}; invoke(t235929, NM(196), SITE(148604), t235930, uint32_t(4)); }); });
(void)({ const Value t235931 = D10_97296; ({ const Value t235932[] = {TX(13788), Value(0.8), TX(2594), Value(0.9), Value(2.0)}; invoke(t235931, NM(198), SITE(148605), t235932, uint32_t(5)); }); });
(void)({ const Value t235933 = D10_97296; ({ const Value t235934[] = {({ const Value t235935 = D10_97296; ({ const Value t235936[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t235935, NM(15), SITE(148606), t235936, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t235933, NM(196), SITE(148607), t235934, uint32_t(4)); }); });
(void)({ const Value t235937 = D10_97296; ({ const Value t235938[] = {({ const Value t235939 = D10_97296; ({ const Value t235940[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t235939, NM(15), SITE(148608), t235940, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.4), Value(2.0)}; invoke(t235937, NM(47), SITE(148609), t235938, uint32_t(5)); }); });
return undefined;
}
// scratch 142703
Value w16649(const Call& c) { Globals& G = *now_; (void)c;     Value o_97848 = c[0]; Value u_97849 = c[1]; 
(void)({ const Value t237394[] = {o_97848, Value(G.STAND2_4551), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t237395[] = {u_97849}; call(G.ease9_4531, undefined, t237395, uint32_t(1)); }))))), TX(807), TX(825)}; call(G.pose2_4567, undefined, t237394, uint32_t(6)); });
(void)({ const Value t237396 = o_97848; const Value t237397 = Value(11.0); const Value t237398 = element(t237396, t237397); const Value t237399 = add(t237398, Value(({ double t237401 = (0.025 * std::sin((num(u_97849) * 19.0))); (t237401 * num(({ const Value t237400[] = {Value(((num(u_97849) * 3.0) - 0.8))}; call(G.ease9_4531, undefined, t237400, uint32_t(1)); }))); }))); put(t237396, t237397, t237399); t237399; });
(void)({ const Value t237402 = o_97848; const Value t237403 = Value(12.0); const Value t237404 = element(t237402, t237403); const Value t237405 = add(t237404, Value((0.02 * std::cos((num(u_97849) * 19.0))))); put(t237402, t237403, t237405); t237405; });
return undefined;
}
// kick 142783
Value w16664(const Call& c) { Globals& G = *now_; (void)c;     Value o_97888 = c[0]; Value u_97889 = c[1]; 
(void)({ const Value t237505[] = {o_97888, Value(G.STAND2_4551), Value(0.0), Value(14.0), TX(2153), TX(2153)}; call(G.pose2_4567, undefined, t237505, uint32_t(6)); });
double b_97890 = ({ Value t237508 = ({ const Value t237506[] = {Value((num(u_97889) * 3.4))}; call(G.ease9_4531, undefined, t237506, uint32_t(1)); }); (num(t237508) * (1.0 - num(({ const Value t237507[] = {Value(((num(u_97889) * 6.0) - 2.4))}; call(G.ease9_4531, undefined, t237507, uint32_t(1)); })))); }); double f3_97891 = ({ Value t237511 = ({ const Value t237509[] = {Value(((num(u_97889) * 6.0) - 2.4))}; call(G.ease9_4531, undefined, t237509, uint32_t(1)); }); (num(t237511) * (1.0 - num(({ const Value t237510[] = {Value(((num(u_97889) * 3.0) - 2.0))}; call(G.ease9_4531, undefined, t237510, uint32_t(1)); })))); });
(void)({ const double t237512 = (((6.0 * b_97890) - (9.0 * f3_97891)) * G.D6_4525); put(o_97888, Value(1.0), Value(t237512)); t237512; });
(void)({ const double t237513 = (((-0.34) * b_97890) + (0.5 * f3_97891)); put(o_97888, Value(6.0), Value(t237513)); t237513; });
(void)({ const double t237514 = ((G.AN_4547 + (0.2 * b_97890)) + (0.2 * f3_97891)); put(o_97888, Value(7.0), Value(t237514)); t237514; });
(void)({ const double t237515 = ((((-42.0) * b_97890) + (14.0 * f3_97891)) * G.D6_4525); put(o_97888, Value(8.0), Value(t237515)); t237515; });
(void)({ const double t237516 = (0.05 + (0.22 * f3_97891)); put(o_97888, Value(9.0), Value(t237516)); t237516; });
(void)({ const double t237517 = (0.03 - (0.2 * f3_97891)); put(o_97888, Value(11.0), Value(t237517)); t237517; });
return undefined;
}
// helmOff 142857
Value w16674(const Call& c) { Globals& G = *now_; (void)c;     Value o_97917 = c[0]; Value u_97918 = c[1]; Value d_97919 = c[2]; 
Value s2_97920 = ({ const Value t237594[] = {Value(((num(u_97918) / num(d_97919)) * 2.0))}; call(G.ease9_4531, undefined, t237594, uint32_t(1)); }); Value e_97921 = ({ const Value t237595[] = {Value((((num(u_97918) / num(d_97919)) * 2.0) - 1.0))}; call(G.ease9_4531, undefined, t237595, uint32_t(1)); });
(void)({ const Value t237596[] = {o_97917, Value(G.STAND2_4551), Value((4.0 * (1.0 - num(e_97921)))), Value(({ double t237597 = (12.0 * num(s2_97920)); (t237597 * (1.0 - num(e_97921))); })), TX(46), TX(46)}; call(G.pose2_4567, undefined, t237596, uint32_t(6)); });
{ double h4_97922 = 9.0;
for (; (h4_97922 < 13.0); (void)(h4_97922 = (h4_97922 + 2.0))) {
{
(void)({ double t237601 = h4_97922; ({ const Value t237600 = ({ const Value t237599[] = {element(o_97917, h4_97922), Value(0.24), e_97921}; call(G.mix13_4530, undefined, t237599, uint32_t(3)); }); put(o_97917, Value(t237601), t237600); t237600; }); });
(void)({ double t237605 = (h4_97922 + 1.0); ({ const Value t237604 = ({ const Value t237602[] = {({ Value t237603 = element(o_97917, (h4_97922 + 1.0)); add(t237603, Value((0.08 * num(s2_97920)))); }), Value((-0.3)), e_97921}; call(G.mix13_4530, undefined, t237602, uint32_t(3)); }); put(o_97917, Value(t237605), t237604); t237604; }); });
}
} }
return undefined;
}
// fetchCap 143838
Value w16741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98241 = c[0]; 
Value i_98242 = (truthy(get(self, NM(2045), SITE(150657))) ? get(get(self, NM(2045), SITE(150655)), NM(103), SITE(150656)) : Value((-1.0))); Value x_98243 = (less(i_98242, Value(0.0), 3) ? element(get(self, NM(826), SITE(150658)), i_98242) : Value(NAN)); Value more7_98244 = ((std::fabs((num(x_98243) - num(get(s2_98241, NM(7), SITE(150660))))) < 14.0) ? listed({({ const Value t238727[] = {add(x_98243, Value((less(x_98243, get(s2_98241, NM(7), SITE(150659)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4582, undefined, t238727, uint32_t(1)); }), ({ const Value t238728[] = {TX(1338), Value(1.2)}; call(G.act_4586, undefined, t238728, uint32_t(2)); }), ({ const Value t238729[] = {Value(function(w16742, "", 1, {i_98242, self}, 2))}; call(G.call2_4587, undefined, t238729, uint32_t(1)); }), ({ const Value t238730[] = {Value(90.0), Value(0.4)}; call(G.turn4_4585, undefined, t238730, uint32_t(2)); }), ({ const Value t238731[] = {TX(200), Value(1.2)}; call(G.act_4586, undefined, t238731, uint32_t(2)); }), ({ const Value t238732[] = {Value(180.0), Value(0.4)}; call(G.turn4_4585, undefined, t238732, uint32_t(2)); })}) : listed({({ const Value t238733[] = {Value(90.0), Value(0.4)}; call(G.turn4_4585, undefined, t238733, uint32_t(2)); }), ({ const Value t238734[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238734, uint32_t(2)); }), ({ const Value t238735[] = {Value(180.0), Value(0.4)}; call(G.turn4_4585, undefined, t238735, uint32_t(2)); })}));
(void)({ const Value t238736 = get(s2_98241, NM(581), SITE(150661)); ({ Arr* t238737 = array(3); t238737->push(add(get(s2_98241, NM(158), SITE(150662)), Value(1.0))); t238737->push(Value(0.0)); spread(t238737, more7_98244); const Value t238737r = invoke(t238736, NM(333), SITE(150663), t238737->a, uint32_t(t238737->n)); keep(t238737); t238737r; }); });
return undefined;
}
// X 144873
Value f16795(Value m3_98795, Value ox_98766, Value k_98768) { 
return add(ox_98766, Value((num(m3_98795) * num(k_98768))));
}
// wide 146096
Value w16884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99428 = c[0]; Value box10_99429 = c[1]; Value q2_99430 = c[2]; 
double more7_99431 = (truthy(get(q2_99430, NM(1834), SITE(153645))) ? 0.5 : 1.0); double base10_99432 = (truthy(get(q2_99430, NM(2035), SITE(153646))) ? 0.33 : 0.29); Value C6_99433 = ({ const bool t242019 = equal(get(q2_99430, NM(1366), SITE(153647)), Value(2.0)); !t242019 ? Value(t242019) : ({ Value t242017; t242017 = ({ const Value t242018 = element(G.ENDS_4266, i_99428); if (t242018.none()) goto L242016; get(t242018, NM(1477), SITE(153648)); }); L242016: t242017; }); });
if (!truthy(C6_99433)) {
return Value((base10_99432 + (more7_99431 * (equal(get(q2_99430, NM(1366), SITE(153653)), Value(0.0)) ? (truthy(get(q2_99430, NM(2035), SITE(153649))) ? 0.11 : 0.025) : (truthy(({ const bool t242021 = equal(get(q2_99430, NM(1366), SITE(153652)), Value(1.0)); !t242021 ? Value(t242021) : ({ const Value t242020[] = {i_99428}; call(G.lensOf_4511, undefined, t242020, uint32_t(1)); }); })) ? (truthy(get(q2_99430, NM(2035), SITE(153650))) ? 0.09 : 0.07) : (truthy(get(q2_99430, NM(2035), SITE(153651))) ? 0.17 : 0.13))))));
}
return ({ const Value t242022[] = {Value(({ double t242026 = (-num(({ const Value t242023 = G.Cab_4495; ({ const Value t242024[] = {i_99428, box10_99429, ({ const Value t242025[] = {box10_99429}; call(G.scaleOf_4622, undefined, t242025, uint32_t(1)); }), q2_99430}; invoke(t242023, NM(3589), SITE(153654), t242024, uint32_t(4)); }); }))); (t242026 / num(get(box10_99429, NM(197), SITE(153655)))); })), Value(base10_99432), Value((truthy(get(q2_99430, NM(2035), SITE(153656))) ? 0.48 : 0.42))}; call(G.clamp21_4620, undefined, t242022, uint32_t(3)); });
}
// function 147334
Value w17030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_99928 = c.fn->held_()[0]; const Value t_99934 = c.fn->held_()[1];  Value e_99966 = c[0]; 
Value u_99967 = ({ const Value t243858 = get(e_99966, NM(3624), SITE(155511)); ({ const Value t243859[] = {TX(14053)}; invoke(t243858, NM(3625), SITE(155512), t243859, uint32_t(1)); }); });
if (truthy(u_99967)) {
{
(void)({ const Value t243860 = get(self, NM(3602), SITE(155513)); ({ const Value t243861[] = {i_99928, Value(num(get(get(u_99967, NM(2418), SITE(155514)), NM(1018), SITE(155515))))}; invoke(t243860, NM(282), SITE(155516), t243861, uint32_t(2)); }); });
(void)({ const Value t243864 = ({ const Value t243862 = get(self, NM(107), SITE(155517)); ({ const Value t243863[] = {TX(14053)}; invoke(t243862, NM(2428), SITE(155518), t243863, uint32_t(1)); }); }); ({ const Value t243865[] = {Value(function(w17031, "", 1, {u_99967}, 2))}; invoke(t243864, NM(21), SITE(155519), t243865, uint32_t(1)); }); });
(void)({ Value t243870 = ({ const Value t243867 = get(self, NM(107), SITE(155521)); ({ const Value t243868[] = {TX(14054)}; invoke(t243867, NM(2425), SITE(155522), t243868, uint32_t(1)); }); }); ({ const Value t243869 = get(({ const Value t243866[] = {i_99928}; call(G.worn_1452, undefined, t243866, uint32_t(1)); }), NM(140), SITE(155520)); set(t243870, NM(2373), t243869, SITE(155523)); t243869; }); });
(void)({ const Value t243871 = self; invoke(t243871, NM(109), SITE(155524), nullptr, uint32_t(0)); });
Value c3_99970 = ({ const Value t243872 = get(self, NM(74), SITE(155525)); ({ const Value t243873[] = {glue({TX(14055), i_99928, TX(14056)})}; invoke(t243872, NM(2425), SITE(155526), t243873, uint32_t(1)); }); });
if (truthy(c3_99970)) {
(void)f5057(c3_99970, i_99928, made(SHAPE(725), {Value(17.0), get(G.C_30, NM(37), SITE(155527))}));
}
return undefined;
}
}
Value k_99968 = ({ Value t243875; t243875 = ({ const Value t243876 = get(get(e_99966, NM(3624), SITE(155528)), NM(2418), SITE(155529)); if (t243876.none()) goto L243874; get(t243876, NM(147), SITE(155530)); }); L243874: t243875; });
if (!looseEqual(k_99968, null)) {
{
(void)({ const double t243877 = num(k_99968); set(t_99934, NM(779), Value(t243877), SITE(155531)); t243877; });
(void)({ const Value t243878 = self; invoke(t243878, NM(31), SITE(155532), nullptr, uint32_t(0)); });
(void)({ const Value t243881 = ({ const Value t243879 = get(self, NM(107), SITE(155533)); ({ const Value t243880[] = {TX(14057)}; invoke(t243879, NM(2428), SITE(155534), t243880, uint32_t(1)); }); }); ({ const Value t243882[] = {Value(function(w17032, "", 1, {k_99968}, 2))}; invoke(t243881, NM(21), SITE(155535), t243882, uint32_t(1)); }); });
(void)({ Value t243886 = ({ const Value t243883 = get(self, NM(107), SITE(155536)); ({ const Value t243884[] = {TX(14058)}; invoke(t243883, NM(2425), SITE(155537), t243884, uint32_t(1)); }); }); ({ const Value t243885 = element(element(G.TYRES_4671, k_99968), 1.0); set(t243886, NM(2373), t243885, SITE(155538)); t243885; }); });
return undefined;
}
}
Value x_99969 = ({ Value t243888; t243888 = get(({ const Value t243892 = ({ const Value t243889 = get(e_99966, NM(3624), SITE(155539)); const Value t243890 = get(t243889, NM(3625), SITE(155540)); if (t243890.none()) goto L243887; ({ const Value t243891[] = {TX(14059)}; call(t243890, t243889, t243891, uint32_t(1)); }); }); if (t243892.none()) goto L243887; get(t243892, NM(2418), SITE(155541)); }), NM(7), SITE(155542)); L243887: t243888; });
if (!truthy(x_99969)) {
return undefined;
}
if (equal(x_99969, TX(8894))) {
return ({ const Value t243893 = self; invoke(t243893, NM(3641), SITE(155543), nullptr, uint32_t(0)); });
}
if (equal(x_99969, TX(14060))) {
return ({ Value t243895; t243895 = ({ const Value t243898 = ({ const Value t243896 = get(self, NM(107), SITE(155544)); ({ const Value t243897[] = {TX(14061)}; invoke(t243896, NM(2425), SITE(155545), t243897, uint32_t(1)); }); }); if (t243898.none()) goto L243894; ({ const Value t243899[] = {made(SHAPE(2317), {TX(2795), TX(14062)})}; invoke(t243898, NM(3633), SITE(155546), t243899, uint32_t(1)); }); }); L243894: t243895; });
}
if (((equal(x_99969, TX(2243)) || equal(x_99969, TX(2832))) || equal(x_99969, TX(38)))) {
(void)({ const Value t243900 = get(self, NM(3602), SITE(155547)); ({ const Value t243901[] = {x_99969}; invoke(t243900, NM(945), SITE(155548), t243901, uint32_t(1)); }); });
}
if (equal(x_99969, TX(14063))) {
{
(void)({ const Value t243902 = get(self, NM(3602), SITE(155549)); invoke(t243902, NM(2309), SITE(155550), nullptr, uint32_t(0)); });
(void)({ const Value t243903 = TX(14064); set(get(e_99966, NM(3624), SITE(155551)), NM(2373), t243903, SITE(155552)); t243903; });
}
}
if (equal(x_99969, TX(4844))) {
{
(void)({ const Value t243904 = get(get(self, NM(3602), SITE(155553)), NM(1543), SITE(155554)); ({ const Value t243905[] = {add(TX(14065), i_99928), null}; invoke(t243904, NM(194), SITE(155555), t243905, uint32_t(2)); }); });
(void)({ const Value t243906 = get(get(self, NM(3602), SITE(155556)), NM(1543), SITE(155557)); ({ const Value t243907[] = {add(TX(13960), i_99928), null}; invoke(t243906, NM(194), SITE(155558), t243907, uint32_t(2)); }); });
(void)({ const Value t243908 = get(self, NM(3602), SITE(155559)); invoke(t243908, NM(3628), SITE(155560), nullptr, uint32_t(0)); });
(void)({ const Value t243909 = self; ({ const Value t243910[] = {i_99928}; invoke(t243909, NM(388), SITE(155561), t243910, uint32_t(1)); }); });
}
}
if (equal(x_99969, TX(3019))) {
(void)({ const Value t243911 = get(self, NM(3602), SITE(155562)); ({ const Value t243912[] = {TX(3019)}; invoke(t243911, NM(3643), SITE(155563), t243912, uint32_t(1)); }); });
}
return undefined;
}
// function 147392
Value w17035(const Call& c) { (void)c;   const Value done2_99979 = c.fn->held_()[0];  Value e_99981 = c[0]; 
if ((equal(get(e_99981, NM(208), SITE(155591)), TX(14070)) && !truthy(get(e_99981, NM(3647), SITE(155592))))) {
{
(void)({ const Value t243937 = e_99981; invoke(t243937, NM(2413), SITE(155593), nullptr, uint32_t(0)); });
(void)({ const Value t243938[] = {Value(true)}; call(done2_99979, undefined, t243938, uint32_t(1)); });
}
} else {
if (equal(get(e_99981, NM(208), SITE(155594)), TX(14071))) {
{
(void)({ const Value t243939 = e_99981; invoke(t243939, NM(3648), SITE(155595), nullptr, uint32_t(0)); });
(void)({ const Value t243940[] = {Value(false)}; call(done2_99979, undefined, t243940, uint32_t(1)); });
}
}
}
return undefined;
}
// o 147444
Value w17043(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_100013 = c[0]; Value v_100014 = c[1]; 
Value e_100015 = ({ const Value t244042 = get(self, NM(107), SITE(155724)); ({ const Value t244043[] = {glue({TX(14083), k_100013, TX(14084)})}; invoke(t244042, NM(2425), SITE(155725), t244043, uint32_t(1)); }); });
if (truthy(e_100015)) {
(void)({ const Value t244044 = v_100014; set(e_100015, NM(2373), t244044, SITE(155726)); t244044; });
}
return undefined;
}
// paved2 147476
Value w17048(const Call& c) { (void)c;     Value t244062 = c[0]; if (t244062.undef()) t244062 = Value(object()); Value o_100021 = t244062; 
return ({ Obj* t244063 = object(9); t244063->put(NM(900), Value(0.0)); t244063->put(NM(308), Value(0.0)); t244063->put(NM(3651), Value((-1.0))); t244063->put(NM(1921), Value(1000000000.0)); t244063->put(NM(672), Value(1.0)); t244063->put(NM(1920), Value(0.0)); t244063->put(NM(435), Value(1.0)); t244063->put(NM(208), TX(2)); copyInto(t244063, o_100021); Value{t244063}; });
}
// expect 147718
Value w17062(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100065 = c[0]; 
return ({ const bool t244113 = ({ Value t244111 = get(c2_100065, NM(2698), SITE(155788)); less(t244111, Value(G.RUN4_4692), 0); }); !t244113 ? Value(t244113) : Value(({ Value t244112 = get(get(get(c2_100065, NM(966), SITE(155789)), NM(2396), SITE(155790)), NM(959), SITE(155791)); double(i32(num(t244112)) | i32(num(get(get(c2_100065, NM(966), SITE(155792)), NM(2133), SITE(155793))))); })); });
}
// function 148773
Value w17191(const Call& c) { Globals& G = *now_; (void)c;     Value e_100421 = c[0]; 
return Value(({ double t245807 = ({ double t245806 = ({ double t245804 = ({ Value t245801 = ({ const Value t245799[] = {e_100421, TX(14122), TX(14125)}; call(G.at13_4714, undefined, t245799, uint32_t(3)); }); (num(t245801) * num(({ Value t245800 = get(e_100421, NM(341), SITE(157337)); add(t245800, Value((0.7 * num(get(e_100421, NM(3740), SITE(157338)))))); }))); }); (t245804 * num(({ const Value t245802 = e_100421; ({ const Value t245803[] = {Value(105.0), Value(190.0)}; invoke(t245802, NM(411), SITE(157339), t245803, uint32_t(2)); }); }))); }); (t245806 * num(({ const Value t245805[] = {get(e_100421, NM(129), SITE(157340)), Value(8.0), Value(13.0)}; call(G.up3_4712, undefined, t245805, uint32_t(3)); }))); }); (t245807 * (truthy(get(e_100421, NM(1351), SITE(157341))) ? 1.5 : 0.9)); }));
}
// function 148828
Value w17242(const Call& c) { Globals& G = *now_; (void)c;     Value e_100472 = c[0]; 
return Value(({ double t246199 = ({ Value t246196 = ({ const Value t246193[] = {e_100472, TX(14138), TX(1950), TX(14139)}; call(G.at13_4714, undefined, t246193, uint32_t(4)); }); (num(t246196) * num(({ const Value t246194 = e_100472; ({ const Value t246195[] = {Value((-2.0)), Value(3.0)}; invoke(t246194, NM(394), SITE(157526), t246195, uint32_t(2)); }); }))); }); (t246199 * num((equal(get(e_100472, NM(393), SITE(157528)), TX(14139)) ? Value(0.7) : ({ const Value t246197 = e_100472; ({ const Value t246198[] = {Value(275.0), Value(105.0)}; invoke(t246197, NM(411), SITE(157527), t246198, uint32_t(2)); }); })))); }));
}
// function 148861
Value w17273(const Call& c) { (void)c;     Value e_100503 = c[0]; 
return Value((({ Value t246377 = ({ const Value t246373 = e_100503; ({ const Value t246374[] = {TX(56), TX(204), TX(3378)}; invoke(t246373, NM(53), SITE(157617), t246374, uint32_t(3)); }); }); (num(t246377) * num(({ const Value t246375 = e_100503; ({ const Value t246376[] = {Value((-1.0)), Value(4.0)}; invoke(t246375, NM(394), SITE(157618), t246376, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148914
Value w17322(const Call& c) { Globals& G = *now_; (void)c;     Value e_100552 = c[0]; 
return Value((({ double t246795 = ({ Value t246793 = ({ const Value t246791[] = {e_100552, TX(178), TX(122), TX(14166), TX(14137), TX(14165), TX(1958)}; call(G.at13_4714, undefined, t246791, uint32_t(7)); }); (num(t246793) * num(({ const Value t246792[] = {e_100552, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4715, undefined, t246792, uint32_t(4)); }))); }); (t246795 * num(({ const Value t246794[] = {e_100552}; call(G.mild_4718, undefined, t246794, uint32_t(1)); }))); }) * 0.4));
}
// function 148991
Value w17387(const Call& c) { (void)c;     Value e_100620 = c[0]; 
return Value(1.0);
}
// function 149088
Value w17435(const Call& c) { (void)c;     Value e_100673 = c[0]; 
return Value((({ double t247422 = ({ bool t247419 = equal(get(e_100673, NM(393), SITE(158109)), TX(6792)); (double(t247419) * num(({ const Value t247417 = e_100673; ({ const Value t247418[] = {Value((-3.0)), Value(2.0)}; invoke(t247417, NM(394), SITE(158110), t247418, uint32_t(2)); }); }))); }); (t247422 * num(({ const Value t247420 = e_100673; ({ const Value t247421[] = {Value(105.0), Value(245.0)}; invoke(t247420, NM(411), SITE(158111), t247421, uint32_t(2)); }); }))); }) * 1.2));
}
// function 149138
Value w17482(const Call& c) { (void)c;     Value e_100720 = c[0]; 
return Value((({ Value t247707 = ({ Value t247705 = ({ const Value t247701 = e_100720; ({ const Value t247702[] = {TX(61)}; invoke(t247701, NM(53), SITE(158273), t247702, uint32_t(1)); }); }); add(t247705, Value((0.4 * num(({ const Value t247703 = e_100720; ({ const Value t247704[] = {TX(222)}; invoke(t247703, NM(53), SITE(158274), t247704, uint32_t(1)); }); }))))); }); (num(t247707) * num(({ Value t247706 = get(e_100720, NM(278), SITE(158275)); add(t247706, Value((0.5 * num(get(e_100720, NM(3740), SITE(158276)))))); }))); }) * 0.8));
}
// function 149155
Value w17497(const Call& c) { (void)c;     Value e_100735 = c[0]; 
return Value((({ double t247824 = ({ Value t247822 = ({ const Value t247820 = e_100735; ({ const Value t247821[] = {TX(56)}; invoke(t247820, NM(53), SITE(158336), t247821, uint32_t(1)); }); }); (num(t247822) * double(!equal(get(e_100735, NM(393), SITE(158337)), TX(14152)))); }); (t247824 * num(({ Value t247823 = get(e_100735, NM(278), SITE(158338)); add(t247823, get(e_100735, NM(3740), SITE(158339))); }))); }) * 0.8));
}
// at 149274
Value w17546(const Call& c) { (void)c;   const Value tags_100793 = c.fn->held_()[0];  Value t_100804 = restArgs(c, 0); 
return Value((truthy(({ const Value t248293 = t_100804; ({ const Value t248294[] = {Value(function(w17547, "", 1, {tags_100793}, 2))}; invoke(t248293, NM(55), SITE(158638), t248294, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 151221
Value w17762(const Call& c) { (void)c;     Value id_101682 = c[0]; 
return ({ const Value t251361 = id_101682; ({ const Value t251362[] = {add(({ const Value t251363 = id_101682; ({ const Value t251364[] = {TX(2846)}; invoke(t251363, NM(1061), SITE(161586), t251364, uint32_t(1)); }); }), Value(1.0))}; invoke(t251361, NM(226), SITE(161587), t251362, uint32_t(1)); }); });
}
// function 151462
Value w17828(const Call& c) { (void)c;     Value w_101864 = c[0]; 
return get(w_101864, NM(2741), SITE(162007));
}
// deep3 153926
Value w18087(const Call& c) { (void)c;     Value q2_103225 = c[0]; 
return Value((less(q2_103225, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_103225)) / 16.0)))) : (0.35 * std::exp((num(q2_103225) / 9.0)))));
}
// step 154242
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255910 = c[0]; needObject(t255910); Value world_103322 = get(t255910, NM(144), SITE(165490)); Value here3_103323 = get(t255910, NM(145), SITE(165491)); Value pos_103324 = get(t255910, NM(1806), SITE(165492)); Value v_103325 = get(t255910, NM(182), SITE(165493)); Value t255911 = get(t255910, NM(376), SITE(165494)); if (t255911.undef()) t255911 = Value(1.3); Value front6_103326 = t255911; Value t255912 = get(t255910, NM(2468), SITE(165495)); if (t255912.undef()) t255912 = Value(0.016); Value dt_103327 = t255912; Value T5_103328 = get(t255910, NM(613), SITE(165496)); Value t255913 = get(t255910, NM(347), SITE(165497)); if (t255913.undef()) t255913 = Value(0.0); Value white2_103329 = t255913; Value t255914 = get(t255910, NM(508), SITE(165498)); if (t255914.undef()) t255914 = Value(0.0); Value wet7_103330 = t255914; Value t255915 = get(t255910, NM(879), SITE(165499)); if (t255915.undef()) t255915 = Value(false); Value off3_103331 = t255915; Value t255916 = get(t255910, NM(104), SITE(165500)); if (t255916.undef()) t255916 = null; Value exit_103332 = t255916; Value send2_103333 = c[1]; 
if ((Jmod(num(get(self, NM(140), SITE(165501))), 240.0) == 239.0)) {
(void)({ const Value t255917 = Value(object()); set(self, NM(2102), t255917, SITE(165502)); t255917; });
}
Value say6_103334 = Value(function(w18108, "say6", 2, {send2_103333, self}, 2)); Value made4_103335 = get(here3_103323, NM(66), SITE(165503)); bool slabs2_103336 = (equal(made4_103335, TX(32)) && ({ Value t255918 = get(here3_103323, NM(504), SITE(165504)); !equal(t255918, ({ 0.0; undefined; })); })); Value away3_103337 = ({ const Value t255919 = off3_103331; truthy(t255919) ? t255919 : Value((less(get(T5_103328, NM(951), SITE(165505)), Value((-0.6)), 0) && (std::fabs(num(v_103325)) < 3.0))); });
(void)({ const Value t255920[] = {Value(110.0), (slabs2_103336 ? Value(1.0) : ({ const Value t255921 = element(G.GROUND_4841, made4_103335); !t255921.none() ? t255921 : Value(0.0); }))}; call(say6_103334, undefined, t255920, uint32_t(2)); });
Value at15_103338 = add(pos_103324, front6_103326); bool calm2_103339 = (((((!slabs2_103336 && !truthy(away3_103337)) && less(white2_103329, Value(0.4), 0)) && !equal(made4_103335, TX(28))) && !equal(made4_103335, TX(217))) && (std::fabs(num(v_103325)) > 2.0));
if (((({ Value t255922 = get(self, NM(202), SITE(165506)); !equal(t255922, ({ 0.0; undefined; })); }) && less(at15_103338, get(self, NM(202), SITE(165507)), 3)) && !truthy(get(self, NM(883), SITE(165508))))) {
(void)({ const bool t255924 = ({ const bool t255923 = true; set(self, NM(308), Value(t255923), SITE(165509)); t255923; }); set(self, NM(883), Value(t255924), SITE(165510)); t255924; });
}
if ((({ Value t255925 = get(self, NM(202), SITE(165511)); !equal(t255925, ({ 0.0; undefined; })); }) && ((less(at15_103338, add(get(self, NM(202), SITE(165512)), Value(14.0)), 1) || less(at15_103338, Value((num(get(self, NM(202), SITE(165513))) - 60.0)), 0)) || !calm2_103339))) {
(void)({ const Value t255926 = ({ 0.0; undefined; }); set(self, NM(202), t255926, SITE(165514)); t255926; });
}
if ((((calm2_103339 && ({ Value t255927 = get(self, NM(202), SITE(165515)); equal(t255927, ({ 0.0; undefined; })); })) && less(v_103325, Value(0.0), 1)) && !less(get(self, NM(476), SITE(165516)), Value(0.0), 1))) {
{
Value e_103349 = element(({ const Value t255929 = ({ const Value t255928[] = {world_103322}; call(G.ageOf_1549, undefined, t255928, uint32_t(1)); }); ({ const Value t255930[] = {add(at15_103338, Value(1.0)), ({ Value t255931 = add(at15_103338, Value(4.0)); add(t255931, Value((num(v_103325) * 0.2))); })}; invoke(t255929, NM(3092), SITE(165517), t255930, uint32_t(2)); }); }), 0.0);
if (!equal(e_103349, ({ 0.0; undefined; }))) {
{
(void)({ const Value t255932 = e_103349; set(self, NM(202), t255932, SITE(165518)); t255932; });
(void)({ const bool t255933 = false; set(self, NM(883), Value(t255933), SITE(165519)); t255933; });
(void)({ const double t255934 = 9.0; set(self, NM(476), Value(t255934), SITE(165520)); t255934; });
(void)({ const Value t255935[] = {Value(111.0), Value(40.0)}; call(say6_103334, undefined, t255935, uint32_t(2)); });
(void)({ const Value t255936[] = {Value(112.0), Value((num(e_103349) - num(at15_103338)))}; call(send2_103333, undefined, t255936, uint32_t(2)); });
}
}
}
}
(void)({ const double t255938 = Jmax(0.0, (num(({ const Value t255937 = get(self, NM(476), SITE(165521)); truthy(t255937) ? t255937 : Value(0.0); })) - num(dt_103327))); set(self, NM(476), Value(t255938), SITE(165522)); t255938; });
(void)({ const Value t255939[] = {Value(111.0), Value((slabs2_103336 ? G.JOINT2_4844 : (({ Value t255940 = get(self, NM(202), SITE(165523)); !equal(t255940, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_103334, undefined, t255939, uint32_t(2)); });
if ((slabs2_103336 && (({ Value t255941 = get(self, NM(504), SITE(165524)); !equal(t255941, get(here3_103323, NM(504), SITE(165525))); }) || (Jmod(num(get(self, NM(140), SITE(165526))), 90.0) == 0.0)))) {
{
double x_103350 = ({ Value t255942 = add(pos_103324, front6_103326); (num(t255942) - num(get(here3_103323, NM(504), SITE(165527)))); });
(void)({ const Value t255943[] = {Value(112.0), Value(({ double t255946 = G.JOINT2_4844; (t255946 - ({ double t255945 = ({ double t255944 = Jmod(x_103350, G.JOINT2_4844); (t255944 + G.JOINT2_4844); }); Jmod(t255945, G.JOINT2_4844); })); }))}; call(send2_103333, undefined, t255943, uint32_t(2)); });
}
}
{
Value j_103351 = (slabs2_103336 ? Value(std::floor(({ double t255948 = ({ Value t255947 = add(pos_103324, front6_103326); (num(t255947) - num(get(here3_103323, NM(504), SITE(165528)))); }); (t255948 / G.JOINT2_4844); }))) : ({ 0.0; undefined; }));
if (((!equal(j_103351, ({ 0.0; undefined; })) && ({ Value t255949 = get(self, NM(1139), SITE(165529)); !equal(t255949, ({ 0.0; undefined; })); })) && !equal(j_103351, get(self, NM(1139), SITE(165530))))) {
(void)({ const bool t255950 = true; set(self, NM(308), Value(t255950), SITE(165531)); t255950; });
}
(void)({ const Value t255951 = j_103351; set(self, NM(1139), t255951, SITE(165532)); t255951; });
}
(void)({ const Value t255952 = (slabs2_103336 ? get(here3_103323, NM(504), SITE(165533)) : ({ 0.0; undefined; })); set(self, NM(504), t255952, SITE(165534)); t255952; });
({ const Value t255953 = self; const Value t255955 = get(t255953, NM(140), SITE(165535)); const double t255956 = (num(t255955) + 1.0); set(t255953, NM(140), Value(t255956), SITE(165536)); t255956; });
Value wide4_103340 = (truthy(({ const Value t255957 = away3_103337; !truthy(t255957) ? t255957 : exit_103332; })) ? get(exit_103332, NM(1313), SITE(165537)) : Value(0.0)); Value out10_103341 = (less(wide4_103340, Value(0.0), 1) ? wide4_103340 : (truthy(({ const Value t255964 = ({ const Value t255963 = away3_103337; truthy(t255963) ? t255963 : get(here3_103323, NM(505), SITE(165540)); }); truthy(t255964) ? t255964 : get(here3_103323, NM(471), SITE(165541)); })) ? Value(0.0) : ({ const Value t255958[] = {Value((num(({ const Value t255962 = ({ Value t255960; t255960 = ({ const Value t255961 = get(T5_103328, NM(859), SITE(165538)); if (t255961.none()) goto L255959; get(t255961, NM(1315), SITE(165539)); }); L255959: t255960; }); truthy(t255962) ? t255962 : Value(0.0); })) / 0.9))}; call(G.clamp26_4843, undefined, t255958, uint32_t(1)); }))); Value kind3_103342 = (less(out10_103341, Value(0.0), 1) ? ({ const Value t255965[] = {world_103322, pos_103324, made(SHAPE(1622), {white2_103329, wet7_103330})}; call(G.verge2_6528, undefined, t255965, uint32_t(3)); }) : get(self, NM(56), SITE(165542)));
if (less(out10_103341, Value(0.0), 1)) {
{
(void)({ const Value t255966 = kind3_103342; set(self, NM(56), t255966, SITE(165543)); t255966; });
(void)({ const Value t255967[] = {Value(113.0), ({ const Value t255968 = element(G.BESIDE4_4842, kind3_103342); !t255968.none() ? t255968 : Value(4.0); })}; call(say6_103334, undefined, t255967, uint32_t(2)); });
}
}
(void)({ const Value t255969[] = {Value(114.0), Value((Jround((num(out10_103341) * 20.0)) / 20.0))}; call(say6_103334, undefined, t255969, uint32_t(2)); });
Value across3_103343 = (truthy(({ const Value t255971 = exit_103332; !truthy(t255971) ? t255971 : Value((std::fabs(num(get(exit_103332, NM(636), SITE(165546)))) > 0.5)); })) ? get(exit_103332, NM(636), SITE(165544)) : (truthy(away3_103337) ? Value(0.0) : ({ const Value t255970 = get(T5_103328, NM(2812), SITE(165545)); truthy(t255970) ? t255970 : Value(0.0); }))); double a2_103344 = ((std::fabs(num(v_103325)) < 8.0) ? 0.0 : std::fabs(num(across3_103343)));
(void)({ const Value t255972[] = {Value(115.0), Value(((a2_103344 < 2.0) ? 0.0 : (Jround((a2_103344 * 4.0)) / 4.0)))}; call(say6_103334, undefined, t255972, uint32_t(2)); });
{
Value to_103352 = ({ const Value t255973[] = {Value((num((truthy(({ const Value t255975 = exit_103332; !truthy(t255975) ? t255975 : Value((std::fabs(num(get(exit_103332, NM(636), SITE(165549)))) > 0.5)); })) ? get(exit_103332, NM(636), SITE(165547)) : Value((truthy(away3_103337) ? 0.0 : (-num(({ const Value t255974 = get(T5_103328, NM(2812), SITE(165548)); truthy(t255974) ? t255974 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp26_4843, undefined, t255973, uint32_t(3)); });
{ double q2_103353 = Jmin(0.1, num(dt_103327));
for (; (q2_103353 > 0.0); (void)(q2_103353 = (q2_103353 - 0.008))) {
{
double h4_103354 = Jmin(0.008, q2_103353);
(void)({ const Value t255977 = self; const Value t255979 = get(t255977, NM(3870), SITE(165550)); const Value t255980 = add(t255979, Value((({ double t255981 = (110.0 * (num(to_103352) - num(get(self, NM(669), SITE(165551))))); (t255981 - (9.0 * num(get(self, NM(3870), SITE(165552))))); }) * h4_103354))); set(t255977, NM(3870), t255980, SITE(165553)); t255980; });
(void)({ const Value t255982 = self; const Value t255984 = get(t255982, NM(669), SITE(165554)); const Value t255985 = add(t255984, Value((num(get(self, NM(3870), SITE(165555))) * h4_103354))); set(t255982, NM(669), t255985, SITE(165556)); t255985; });
}
} }
}
(void)({ const Value t255988 = ({ const Value t255986[] = {Value(({ double t255987 = (num(out10_103341) * ((equal(kind3_103342, TX(1797)) || equal(kind3_103342, TX(1795))) ? 0.6 : 1.0)); (t255987 + ((equal(made4_103335, TX(28)) || equal(made4_103335, TX(217))) ? 0.3 : 0.0)); }))}; call(G.clamp26_4843, undefined, t255986, uint32_t(1)); }); set(self, NM(2277), t255988, SITE(165557)); t255988; });
return self;
}
// say6 154244
Value w18108(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_103333 = c.fn->held_()[0];  Value k_103345 = c[0]; Value x_103346 = c[1]; Value t255989 = c[2]; if (t255989.undef()) t255989 = Value(0.0); Value near13_103347 = t255989; 
Value w_103348 = element(get(self, NM(2102), SITE(165558)), k_103345);
if (((equal(w_103348, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_103348) - num(x_103346)))), near13_103347, 1)) || (equal(x_103346, Value(0.0)) && !equal(w_103348, Value(0.0))))) {
{
(void)({ const Value t255990 = x_103346; put(get(self, NM(2102), SITE(165559)), k_103345, t255990); t255990; });
(void)({ const Value t255991[] = {k_103345, x_103346}; call(send2_103333, undefined, t255991, uint32_t(2)); });
}
}
return undefined;
}
// cut 154650
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(951), SITE(166081)))) {
(void)({ const Value t256379 = get(self, NM(896), SITE(166082)); ({ const Value t256380[] = {get(self, NM(951), SITE(166083))}; invoke(t256379, NM(75), SITE(166084), t256380, uint32_t(1)); }); });
}
return undefined;
}
// event 154688
Value w18159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_103452 = c[0]; Value a2_103453 = c[1]; Value b_103454 = c[2]; 
(void)({ const Value t256427 = get(self, NM(2052), SITE(166133)); ({ const Value t256428[] = {e_103452, a2_103453, b_103454}; invoke(t256427, NM(2098), SITE(166134), t256428, uint32_t(3)); }); });
(void)({ const Value t256429 = get(self, NM(1362), SITE(166135)); ({ const Value t256430[] = {e_103452, a2_103453, b_103454}; invoke(t256429, NM(2098), SITE(166136), t256430, uint32_t(3)); }); });
return undefined;
}
// low 154988
Value w18181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103570 = c[0]; Value w_103571 = c[1]; Value y_103572 = c[2]; Value H6_103573 = c[3]; 
Value B13_103574 = get(get(global(NM(5), SITE(166849)), NM(6), SITE(166850)), NM(18), SITE(166851)); Value on13_103575 = ({ const Value t256987 = ({ const Value t256986 = get(f3_103570, NM(314), SITE(166852)); !truthy(t256986) ? t256986 : Value(equal(get(get(self, NM(194), SITE(166853)), NM(414), SITE(166854)), Value(1.0))); }); !truthy(t256987) ? t256987 : Value(less(get(G.HUD_63, NM(233), SITE(166855)), Value(2.0), 0)); }); double end_103576 = (truthy(get(f3_103570, NM(388), SITE(166858))) ? (num(get(f3_103570, NM(580), SITE(166856))) - 12.0) : (num(get(f3_103570, NM(198), SITE(166857))) - 22.0)); Value cab3_103577 = ({ const Value t256988 = B13_103574; ({ const Value t256989[] = {TX(4865)}; invoke(t256988, NM(2401), SITE(166859), t256989, uint32_t(1)); }); }); double h4_103578 = (truthy(get(self, NM(1750), SITE(166860))) ? 44.0 : 40.0); double top3_103579 = ((num(y_103572) - (truthy(({ const Value t256991 = self; ({ const Value t256992[] = {f3_103570}; invoke(t256991, NM(2372), SITE(166862), t256992, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t256990 = get(f3_103570, NM(388), SITE(166861)); !truthy(t256990) ? t256990 : Value(!truthy(cab3_103577)); })) ? 33.0 : 15.0))) - h4_103578);
if (!truthy(get(f3_103570, NM(314), SITE(166863)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_103580 = (num(w_103571) - num(get(f3_103570, NM(152), SITE(166864)))); Value l_103581 = (truthy(cab3_103577) ? ({ const Value t256996 = ({ Value t256994; t256994 = ({ const Value t256995 = get(f3_103570, NM(3904), SITE(166865)); if (t256995.none()) goto L256993; get(t256995, NM(12), SITE(166866)); }); L256993: t256994; }); !t256996.none() ? t256996 : get(f3_103570, NM(198), SITE(166867)); }) : get(f3_103570, NM(198), SITE(166868)));
const Value t257000 = listOf((truthy(({ const Value t256999 = cab3_103577; !truthy(t256999) ? t256999 : get(self, NM(1500), SITE(166871)); })) ? ({ const Value t256997 = get(self, NM(1500), SITE(166869)); ({ const Value t256998[] = {made(SHAPE(560), {w_103571, H6_103573})}; invoke(t256997, NM(2193), SITE(166870), t256998, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_103582 = element(t257000, 0.0); Value b_103583 = element(t257000, 1.0); double left_103584 = (Jmin((num(a2_103582) - 12.0), end_103576) - num(l_103581)); double right_103585 = (e_103580 - ({ Value t257001 = (truthy(get(f3_103570, NM(388), SITE(166873))) ? get(f3_103570, NM(198), SITE(166872)) : Value((num(w_103571) * 0.66))); Jmax(num(t257001), num(add(b_103583, Value(12.0)))); })); bool R4_103586 = ((left_103584 < 76.0) || ((left_103584 < 130.0) && (right_103585 > (left_103584 * 1.25))));
Value side7_103587 = (truthy(get(f3_103570, NM(388), SITE(166875))) ? get(f3_103570, NM(198), SITE(166874)) : Value((num(w_103571) * 0.66))); Value from3_103588 = side7_103587; Value x_103589 = (truthy(cab3_103577) ? (R4_103586 ? Value(Jmax(num(side7_103587), num(add(b_103583, Value(12.0))))) : l_103581) : from3_103588); double W9_103590 = ((truthy(({ const Value t257002 = cab3_103577; !truthy(t257002) ? t257002 : Value(!R4_103586); })) ? Jmin((num(a2_103582) - 12.0), end_103576) : e_103580) - num(x_103589));
(void)({ const Value t257007 = (less(get(G.HUD_63, NM(233), SITE(166885)), Value(2.0), 1) ? (truthy(get(f3_103570, NM(388), SITE(166880))) ? ({ const Value t257003 = self; ({ const Value t257004[] = {get(f3_103570, NM(198), SITE(166876)), Value(e_103580), Value((num(H6_103573) - 12.0)), get(f3_103570, NM(580), SITE(166877))}; invoke(t257003, NM(48), SITE(166878), t257004, uint32_t(4)); }); }) : made(SHAPE(2296), {Value((num(w_103571) * 0.25)), Value((num(w_103571) * 0.5)), Value((num(H6_103573) - num(get(f3_103570, NM(994), SITE(166879)))))})) : ({ const Value t257005 = self; ({ const Value t257006[] = {get(f3_103570, NM(198), SITE(166881)), Value(e_103580), Value((num(H6_103573) - num(get(f3_103570, NM(994), SITE(166882))))), get(f3_103570, NM(580), SITE(166883))}; invoke(t257005, NM(48), SITE(166884), t257006, uint32_t(4)); }); })); set(self, NM(853), t257007, SITE(166886)); t257007; });
(void)({ Value t257008 = get(self, NM(853), SITE(166887)); f2(t257008, get(get(self, NM(77), SITE(166888)), NM(339), SITE(166889))); });
return (truthy(on13_103575) ? made(SHAPE(1976), {x_103589, Value(top3_103579), Value(W9_103590), Value(h4_103578)}) : null);
}
// function 156327
Value w18327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104252 = c[0]; Value i_104253 = c[1]; 
if (less(v_104252, Value((-0.9)), 0)) {
(void)({ const double t258831 = (-1.0); put(get(self, NM(476), SITE(168659)), i_104253, Value(t258831)); t258831; });
}
return undefined;
}
// step 156548
Value w18354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104322 = c[0]; Value dt_104323 = c[1]; Value t259009 = c[2]; if (t259009.undef()) t259009 = Value(object()); const Value t259010 = t259009; needObject(t259010); Value t259011 = get(t259010, NM(126), SITE(168815)); if (t259011.undef()) t259011 = Value(true); Value on13_104324 = t259011; Value t259012 = get(t259010, NM(428), SITE(168816)); if (t259012.undef()) t259012 = null; Value road6_104325 = t259012; 
(void)({ const Value t259013 = self; const Value t259015 = get(t259013, NM(550), SITE(168817)); const Value t259016 = add(t259015, dt_104323); set(t259013, NM(550), t259016, SITE(168818)); t259016; });
if ((!truthy(get(get(self, NM(768), SITE(168819)), NM(126), SITE(168820))) || !truthy(get(self, NM(1420), SITE(168821))))) {
{
(void)({ const Value t259017 = null; set(self, NM(35), t259017, SITE(168822)); t259017; });
return ({ const Value t259018 = self; ({ const Value t259019[] = {Value(0.0), Value(0.0)}; invoke(t259018, NM(2374), SITE(168823), t259019, uint32_t(2)); }); });
}
}
Value s2_104326 = Value(0.0); Value w_104327 = Value(0.0);
if (truthy(({ const Value t259020 = on13_104324; !truthy(t259020) ? t259020 : t_104322; }))) {
{
double g_104328 = Jround(num(({ const Value t259021 = get(t_104322, NM(35), SITE(168824)); truthy(t259021) ? t259021 : Value(0.0); })));
if ((((!equal(get(self, NM(35), SITE(168825)), null) && !equal(Value(g_104328), get(self, NM(35), SITE(168826)))) && !(g_104328 == 0.0)) && less(get(t_104322, NM(2378), SITE(168827)), Value(0.0), 1))) {
{
double hard_104331 = ({ Value t259028 = ({ const Value t259022[] = {Value(({ Value t259025 = ({ const Value t259023 = get(t_104322, NM(0), SITE(168828)); truthy(t259023) ? t259023 : Value(0.0); }); (num(t259025) / num(({ const Value t259024 = get(t_104322, NM(1906), SITE(168829)); truthy(t259024) ? t259024 : Value(7000.0); }))); }))}; call(G.clamp30_4899, undefined, t259022, uint32_t(1)); }); (num(t259028) * (0.4 + (0.6 * num(({ const Value t259026[] = {({ const Value t259027 = get(t_104322, NM(574), SITE(168830)); truthy(t259027) ? t259027 : Value(0.0); })}; call(G.clamp30_4899, undefined, t259026, uint32_t(1)); }))))); });
(void)({ const Value t259029 = self; ({ const Value t259030[] = {Value((55.0 + (40.0 * hard_104331))), Value((0.22 + (0.5 * hard_104331))), Value((0.15 + (0.3 * hard_104331)))}; invoke(t259029, NM(883), SITE(168831), t259030, uint32_t(3)); }); });
}
}
(void)({ const double t259031 = g_104328; set(self, NM(35), Value(t259031), SITE(168832)); t259031; });
bool go4_104329 = (equal(get(t_104322, NM(1807), SITE(168833)), Value(2.0)) && !equal(get(self, NM(1807), SITE(168834)), Value(2.0)));
(void)({ const Value t259032 = get(t_104322, NM(1807), SITE(168835)); set(self, NM(1807), t259032, SITE(168836)); t259032; });
if (go4_104329) {
(void)({ const Value t259033 = self; ({ const Value t259034[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t259033, NM(883), SITE(168837), t259034, uint32_t(3)); }); });
}
(void)({ const Value t259035 = ({ const Value t259037 = self; ({ const Value t259038[] = {t_104322, dt_104323, road6_104325}; invoke(t259037, NM(3952), SITE(168838), t259038, uint32_t(3)); }); }); const Value t259036 = listOf(t259035); s2_104326 = element(t259036, 0.0); w_104327 = element(t259036, 1.0); t259035; });
(void)({ const Value t259041 = (less(({ Value t259040 = s2_104326; add(t259040, w_104327); }), Value(0.1), 1) ? add(get(self, NM(90), SITE(168839)), dt_104323) : Value(Jmax(0.0, ({ Value t259039 = get(self, NM(90), SITE(168840)); (num(t259039) - (num(dt_104323) * 2.0)); })))); set(self, NM(90), t259041, SITE(168841)); t259041; });
double k_104330 = (1.0 - (0.45 * num(({ const Value t259042[] = {Value(((num(get(self, NM(90), SITE(168842))) - 1.5) / 3.0))}; call(G.clamp30_4899, undefined, t259042, uint32_t(1)); }))));
(void)(s2_104326 = Value((num(s2_104326) * k_104330)));
(void)(w_104327 = Value((num(w_104327) * k_104330)));
}
} else {
(void)({ const Value t259043 = null; set(self, NM(35), t259043, SITE(168843)); t259043; });
}
(void)({ const Value t259046 = ({ const Value t259044 = get(self, NM(1884), SITE(168844)); ({ const Value t259045[] = {Value(function(w18355, "", 1, {self}, 2))}; invoke(t259044, NM(52), SITE(168845), t259045, uint32_t(1)); }); }); set(self, NM(1884), t259046, SITE(168846)); t259046; });
for (Walk t259047(get(self, NM(1884), SITE(168847))); t259047.next();) { Value h4_104333 = t259047.now();
if (({ Value t259048 = get(h4_104333, NM(120), SITE(168848)); less(t259048, get(self, NM(550), SITE(168849)), 2); })) {
{
(void)(s2_104326 = Value(({ Value t259049 = s2_104326; Jmax(num(t259049), num(get(h4_104333, NM(77), SITE(168850)))); })));
(void)(w_104327 = Value(({ Value t259050 = w_104327; Jmax(num(t259050), num(get(h4_104333, NM(4), SITE(168851)))); })));
}
}
}
(void)({ const Value t259051 = self; ({ const Value t259052[] = {({ const Value t259053[] = {Value(({ Value t259054 = s2_104326; (num(t259054) * num(get(self, NM(1420), SITE(168852)))); }))}; call(G.clamp30_4899, undefined, t259053, uint32_t(1)); }), ({ const Value t259055[] = {Value(({ Value t259056 = w_104327; (num(t259056) * num(get(self, NM(1420), SITE(168853)))); }))}; call(G.clamp30_4899, undefined, t259055, uint32_t(1)); })}; invoke(t259051, NM(2374), SITE(168854), t259052, uint32_t(2)); }); });
return undefined;
}
// lines 157689
Value w18522(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15130)}), listed({TX(3018), TX(15131), TX(15132)}), listed({TX(1446), TX(15133)}), listed({TX(3018), TX(15134), TX(6452)}), listed({TX(3018), TX(15135), TX(6452)}), listed({TX(3018), TX(15136), TX(15137)})});
}
// with 157711
Value w18528(const Call& c) { (void)c;      
return made(SHAPE(2509), {TX(15161)});
}
// only 157825
Value w18553(const Call& c) { (void)c;     Value x_104526 = c[0]; 
return Value(equal(get(get(x_104526, NM(196), SITE(169070)), NM(463), SITE(169071)), TX(2441)));
}
// function 158105
Value w18647(const Call& c) { (void)c;     Value x_104619 = c[0]; 
return Value(!truthy(({ Value t259286; t259286 = ({ const Value t259287 = get(x_104619, NM(196), SITE(169259)); if (t259287.none()) goto L259285; get(t259287, NM(2065), SITE(169260)); }); L259285: t259286; })));
}
// foreign 158443
Value w18674(const Call& c) { (void)c;     Value e_104680 = c[0]; Value car3_104681 = c[1]; 
return Value(!!truthy(({ const Value t259354 = ({ const Value t259353 = get(car3_104681, NM(2015), SITE(169282)); truthy(t259353) ? t259353 : ({ Value t259351; t259351 = ({ const Value t259352 = e_104680; if (t259352.none()) goto L259350; get(t259352, NM(60), SITE(169283)); }); L259350: t259351; }); }); truthy(t259354) ? t259354 : Value(!less(get(car3_104681, NM(49), SITE(169284)), Value(0.0), 3)); })));
}
// function 158596
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     const Value t259445 = listOf(c[0]); Value k_104727 = element(t259445, 0.0); Value v_104728 = element(t259445, 1.0); 
return glue({({ const Value t259446[] = {k_104727}; call(G.cap3_5015, undefined, t259446, uint32_t(1)); }), TX(220), ({ const Value t259447[] = {v_104728}; call(G.plus_5020, undefined, t259447, uint32_t(1)); })});
}
// function 158818
Value w18762(const Call& c) { (void)c;     Value h4_104855 = c[0]; 
return ({ const bool t259658 = less(get(h4_104855, NM(140), SITE(169488)), Value(0.0), 1); !t259658 ? Value(t259658) : get(h4_104855, NM(64), SITE(169489)); });
}
// advert 158842
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104870 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t259701[] = {car3_104870}; call(G.told3_5078, undefined, t259701, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t259702[] = {car3_104870}; call(G.told3_5078, undefined, t259702, uint32_t(1)); })))))});
}
// ok 159266
Value w18837(const Call& c) { (void)c;      
return Value(true);
}
// function 159286
Value w18904(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105002 = c.fn->held_()[0];  Value c2_105003 = c[0]; 
return ({ const bool t259963 = ({ Value t259961 = get(c2_105003, NM(49), SITE(169731)); equal(t259961, ({ Value t259958; t259958 = ({ const Value t259960 = ({ const Value t259959 = get(s2_105002, NM(798), SITE(169732)); if (t259959.none()) goto L259957; get(t259959, NM(251), SITE(169733)); }); if (t259960.none()) goto L259957; get(t259960, NM(957), SITE(169734)); }); L259957: t259958; })); }); !t259963 ? Value(t259963) : ({ const Value t259962[] = {s2_105002, c2_105003}; call(G.fit_5120, undefined, t259962, uint32_t(2)); }); });
}
// enter 160080
Value w18995(const Call& c) { (void)c;     Value s2_105256 = c[0]; Value key7_105257 = c[1]; Value ref_105258 = c[2]; Value t261024 = c[3]; if (t261024.undef()) t261024 = Value(0.0); Value cover3_105259 = t261024; 
(void)f5391(s2_105256, key7_105257, ref_105258, num(cover3_105259));
return undefined;
}
// oneIn 160867
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value p_105386 = c[0]; 
double n3_105387 = Jmax(2.0, Jround((1.0 / num(p_105386))));
return glue({TX(15866), ({ const Value t261326 = element(G.WORD2_5170, n3_105387); truthy(t261326) ? t261326 : ((n3_105387 < 18.0) ? TX(15867) : ((n3_105387 < 30.0) ? TX(15868) : TX(3324))); })});
}
// dials 161202
Value w19065(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105405 = c[0]; Value c2_105406 = c[1]; 
Value l_105407 = ({ const Value t261365[] = {c2_105406}; call(G.tuneLimits_5167, undefined, t261365, uint32_t(1)); }); Value o_105408 = Value(array());
for (Walk t261366(listed({listed({TX(4557), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4980)}), listed({TX(4943), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5103)})})); t261366.next();) { const Value t261367 = listOf(t261366.now()); Value k_105409 = element(t261367, 0.0); Value list5_105410 = element(t261367, 1.0); Value name_105411 = element(t261367, 2.0);
if (({ Value t261368 = element(element(l_105407, k_105409), 1.0); less(t261368, Value((equal(k_105409, TX(4557)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t261369(list5_105410); t261369.next();) { Value v_105412 = t261369.now();
if (!equal(({ const Value t261373 = ({ Value t261371; t261371 = ({ const Value t261372 = get(c2_105406, NM(194), SITE(170817)); if (t261372.none()) goto L261370; element(t261372, k_105409); }); L261370: t261371; }); !t261373.none() ? t261373 : Value((equal(k_105409, TX(4557)) ? 0.0 : 1.0)); }), v_105412)) {
(void)({ const Value t261374 = o_105408; ({ const Value t261375[] = {({ const Value t261376[] = {glue({name_105411, TX(220), ((equal(k_105409, TX(4557)) && !truthy(v_105412)) ? TX(3279) : add(Value(Jround((num(v_105412) * 100.0))), TX(4856)))}), listed({TX(2777), get(c2_105406, NM(49), SITE(170818)), k_105409, v_105412}), made(SHAPE(751), {(equal(k_105409, TX(4557)) ? (less(v_105412, Value(0.2), 1) ? TX(15880) : (truthy(v_105412) ? TX(15881) : TX(2))) : (less(v_105412, Value(1.1), 1) ? TX(15882) : TX(2)))})}; call(G.ch_5198, undefined, t261376, uint32_t(3)); })}; invoke(t261374, NM(2), SITE(170819), t261375, uint32_t(1)); }); });
}
}
}
}
}
return o_105408;
}
// road 161425
Value w19124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105544 = c[0]; Value id_105545 = c[1]; 
Value cars6_105546 = ({ const Value t261966 = get(s2_105544, NM(1417), SITE(171490)); ({ const Value t261967[] = {Value(function(w19125, "", 1, {}, 2))}; invoke(t261966, NM(52), SITE(171491), t261967, uint32_t(1)); }); }); Value c2_105547 = ({ const Value t261975 = ({ const Value t261974 = ({ const Value t261968 = cars6_105546; ({ const Value t261969[] = {Value(function(w19126, "", 1, {id_105545}, 2))}; invoke(t261968, NM(370), SITE(171492), t261969, uint32_t(1)); }); }); truthy(t261974) ? t261974 : element(({ const Value t261972 = ({ const Value t261970 = cars6_105546; ({ const Value t261971[] = {Value(function(w19127, "", 1, {s2_105544}, 2))}; invoke(t261970, NM(52), SITE(171493), t261971, uint32_t(1)); }); }); ({ const Value t261973[] = {Value(function(w19128, "", 2, {}, 2))}; invoke(t261972, NM(67), SITE(171494), t261973, uint32_t(1)); }); }), 0.0); }); truthy(t261975) ? t261975 : element(cars6_105546, 0.0); }); Value g_105548 = Value(array()); Value no_105549 = (truthy(get(s2_105544, NM(2021), SITE(171495))) ? TX(2) : TX(2970)); Value stand8_105550 = (!truthy(c2_105547) ? TX(16090) : (({ Value t261978 = get(c2_105547, NM(951), SITE(171497)); less(t261978, ({ const Value t261977[] = {s2_105544}; call(G.stamp2_5055, undefined, t261977, uint32_t(1)); }), 1); }) ? TX(2911) : (truthy(get(c2_105547, NM(1979), SITE(171496))) ? TX(3339) : (truthy(({ const Value t261976[] = {s2_105544, c2_105547}; call(G.ready6_5053, undefined, t261976, uint32_t(2)); })) ? TX(2) : TX(2990)))));
for (Walk t261979(get(s2_105544, NM(428), SITE(171498))); t261979.next();) { Value j_105559 = t261979.now();
{
Value bulky_105560 = ({ const Value t261985 = ({ const Value t261982 = ({ const bool t261980 = equal(get(j_105559, NM(158), SITE(171499)), TX(2536)); !t261980 ? Value(t261980) : c2_105547; }); !truthy(t261982) ? t261982 : Value(equal(get(({ Value t261981 = G.CARS4_4952; element(t261981, get(c2_105547, NM(135), SITE(171500))); }), NM(56), SITE(171501)), TX(1279))); }); !truthy(t261985) ? t261985 : ({ const Value t261983 = G.LOADS2_5096; ({ const Value t261984[] = {get(j_105559, NM(110), SITE(171502))}; invoke(t261983, NM(292), SITE(171503), t261984, uint32_t(1)); }); }); });
(void)({ const Value t261986 = g_105548; ({ const Value t261987[] = {made(SHAPE(746), {TX(2), listed({made(SHAPE(2577), {({ const Value t261988[] = {j_105559}; call(G.jobName_5102, undefined, t261988, uint32_t(1)); }), (equal(get(j_105559, NM(158), SITE(171505)), TX(2570)) ? Value(0.0) : ({ Value t261990; t261990 = ({ const Value t261991 = c2_105547; if (t261991.none()) goto L261989; get(t261991, NM(49), SITE(171504)); }); L261989: t261990; })), get(j_105559, NM(49), SITE(171506)), get(j_105559, NM(888), SITE(171507)), Value(1.0), Value(false), glue({({ const Value t261992[] = {get(j_105559, NM(2123), SITE(171508))}; call(G.kms_5196, undefined, t261992, uint32_t(1)); }), TX(16091), ({ const Value t261993[] = {get(j_105559, NM(1526), SITE(171509))}; call(G.kms_5196, undefined, t261993, uint32_t(1)); }), TX(16092), (equal(get(j_105559, NM(158), SITE(171512)), TX(2570)) ? glue({TX(16093), ({ const Value t261994[] = {get(get(j_105559, NM(957), SITE(171510)), NM(2091), SITE(171511))}; call(G.money_4941, undefined, t261994, uint32_t(1)); }), TX(16094)}) : TX(16095))}), ({ const Value t261996 = no_105549; truthy(t261996) ? t261996 : (equal(get(j_105559, NM(158), SITE(171513)), TX(2570)) ? TX(2) : ({ const Value t261995 = stand8_105550; truthy(t261995) ? t261995 : (truthy(bulky_105560) ? TX(16096) : TX(2)); })); })})})})}; invoke(t261986, NM(2), SITE(171514), t261987, uint32_t(1)); }); });
}
}
Value doit_105551 = ({ const Value t261999 = ({ const Value t261997 = g_105548; ({ const Value t261998[] = {Value(function(w19129, "", 1, {}, 2))}; invoke(t261997, NM(16), SITE(171515), t261998, uint32_t(1)); }); }); ({ const Value t262000[] = {Value(function(w19130, "", 1, {}, 2))}; invoke(t261999, NM(370), SITE(171516), t262000, uint32_t(1)); }); });
if (truthy(doit_105551)) {
(void)({ const bool t262001 = true; set(doit_105551, NM(2025), Value(t262001), SITE(171517)); t262001; });
}
Value look7_105552 = (truthy(c2_105547) ? ({ const Value t262002 = get(c2_105547, NM(1976), SITE(171518)); ({ const Value t262003[] = {Value(function(w19131, "", 1, {}, 2))}; invoke(t262002, NM(52), SITE(171519), t262003, uint32_t(1)); }); }) : Value(array())); Value how_105553 = ({ const Value t262008 = ({ Arr* t262004 = array(1); spread(t262004, ({ const Value t262005[] = {({ const Value t262006 = look7_105552; ({ const Value t262007[] = {Value(function(w19132, "", 1, {}, 2))}; invoke(t262006, NM(490), SITE(171520), t262007, uint32_t(1)); }); })}; construct(global(NM(472), SITE(171521)), t262005, uint32_t(1)); })); Value{t262004}; }); ({ const Value t262009[] = {Value(function(w19133, "", 1, {}, 2))}; invoke(t262008, NM(16), SITE(171522), t262009, uint32_t(1)); }); });
if (truthy(lengthOf(look7_105552, SITE(171523)))) {
(void)({ const Value t262010 = g_105548; ({ const Value t262011[] = {made(SHAPE(749), {TX(16097), ({ Value t262018 = ({ const Value t262014 = ({ const Value t262012 = look7_105552; ({ const Value t262013[] = {Value(function(w19135, "", 1, {s2_105544, c2_105547}, 2))}; invoke(t262012, NM(16), SITE(171524), t262013, uint32_t(1)); }); }); ({ const Value t262015[] = {TX(220)}; invoke(t262014, NM(17), SITE(171525), t262015, uint32_t(1)); }); }); add(t262018, (truthy(lengthOf(how_105553, SITE(171527))) ? glue({TX(16098), ({ const Value t262016 = how_105553; ({ const Value t262017[] = {TX(2726)}; invoke(t262016, NM(17), SITE(171526), t262017, uint32_t(1)); }); }), TX(2846)}) : TX(2))); }), Value(array())})}; invoke(t262010, NM(2), SITE(171528), t262011, uint32_t(1)); }); });
}
if (truthy(({ const Value t262019 = c2_105547; !truthy(t262019) ? t262019 : Value(less(get(c2_105547, NM(1526), SITE(171529)), Value(800.0), 0)); }))) {
(void)({ const Value t262020 = g_105548; ({ const Value t262021[] = {made(SHAPE(749), {TX(16099), glue({({ const Value t262022[] = {Value((800.0 - num(get(c2_105547, NM(1526), SITE(171530)))))}; call(G.kms_5196, undefined, t262022, uint32_t(1)); }), TX(16100), ({ const Value t262023[] = {get(c2_105547, NM(135), SITE(171531)), TX(16101), TX(16102)}; call(G.by2_4969, undefined, t262023, uint32_t(3)); }), TX(16103)}), Value(array())})}; invoke(t262020, NM(2), SITE(171532), t262021, uint32_t(1)); }); });
}
(void)({ const Value t262024 = g_105548; ({ const Value t262025[] = {made(SHAPE(746), {TX(2), ({ Arr* t262026 = array(2); t262026->push(made(SHAPE(2578), {(truthy(doit_105551) ? TX(16104) : TX(16105)), ({ Value t262028; t262028 = ({ const Value t262029 = c2_105547; if (t262029.none()) goto L262027; get(t262029, NM(49), SITE(171533)); }); L262027: t262028; }), Value(!truthy(doit_105551)), Value(1.0), (truthy(({ const Value t262033 = c2_105547; !truthy(t262033) ? t262033 : Value(!truthy(stand8_105550)); })) ? glue({TX(16106), Value(G.STAND3_5092), TX(16107), ({ const Value t262030[] = {Value(250.0)}; call(G.kms_5196, undefined, t262030, uint32_t(1)); }), TX(16108), ({ const Value t262031[] = {({ const Value t262032[] = {s2_105544, c2_105547, Value(250.0), G.here_5113}; call(G.fuelBill_5095, undefined, t262032, uint32_t(4)); })}; call(G.money_4941, undefined, t262031, uint32_t(1)); }), TX(16109)}) : TX(2)), ({ const Value t262034 = no_105549; truthy(t262034) ? t262034 : stand8_105550; })})); spread(t262026, ({ const Value t262037 = ({ const Value t262035 = cars6_105546; ({ const Value t262036[] = {Value(function(w19136, "", 1, {c2_105547}, 2))}; invoke(t262035, NM(52), SITE(171534), t262036, uint32_t(1)); }); }); ({ const Value t262038[] = {Value(function(w19137, "", 1, {}, 2))}; invoke(t262037, NM(16), SITE(171535), t262038, uint32_t(1)); }); })); Value{t262026}; })})}; invoke(t262024, NM(2), SITE(171536), t262025, uint32_t(1)); }); });
return made(SHAPE(2579), {TX(2832), ({ Value t262040; t262040 = ({ const Value t262041 = c2_105547; if (t262041.none()) goto L262039; get(t262041, NM(135), SITE(171537)); }); L262039: t262040; }), (truthy(c2_105547) ? ({ const Value t262042[] = {c2_105547}; call(G.coatOf_5031, undefined, t262042, uint32_t(1)); }) : Value(0.0)), (truthy(c2_105547) ? made(SHAPE(67), {({ const Value t262043 = get(c2_105547, NM(2036), SITE(171538)); truthy(t262043) ? t262043 : Value(0.0); })}) : null), TX(2945), (truthy(c2_105547) ? ({ const Value t262044[] = {get(c2_105547, NM(135), SITE(171539))}; call(G.ours2_4961, undefined, t262044, uint32_t(1)); }) : TX(2)), (truthy(c2_105547) ? glue({TX(16110), Value(G.STAND3_5092), TX(2846)}) : TX(16111)), ({ Arr* t262045 = array(2); t262045->push(listed({TX(16112), glue({TX(15533), ({ const Value t262047 = ({ const Value t262046[] = {s2_105544, G.here_5113}; call(G.fuelPrice_5089, undefined, t262046, uint32_t(2)); }); ({ const Value t262048[] = {Value(2.0)}; invoke(t262047, NM(189), SITE(171540), t262048, uint32_t(1)); }); }), TX(16113)})})); spread(t262045, (truthy(c2_105547) ? listed({listed({TX(16114), ({ const Value t262049[] = {({ const Value t262050 = get(c2_105547, NM(1996), SITE(171541)); truthy(t262050) ? t262050 : Value(0.0); })}; call(G.kms_5196, undefined, t262049, uint32_t(1)); })}), listed({TX(2738), add(Value(Jround(num(get(get(c2_105547, NM(1745), SITE(171542)), NM(12), SITE(171543))))), TX(4856))}), listed({TX(16115), (truthy(get(c2_105547, NM(1086), SITE(171545))) ? glue({get(c2_105547, NM(1086), SITE(171544)), TX(16116)}) : TX(16117))})}) : Value(array()))); Value{t262045}; }), g_105548, (truthy(c2_105547) ? ({ const Value t262051 = G.ROADDO_5082; ({ const Value t262052[] = {Value(function(w19138, "", 1, {look7_105552}, 2))}; invoke(t262051, NM(16), SITE(171546), t262052, uint32_t(1)); }); }) : Value(array())), listed({TX(2937)})});
}
// function 161468
Value w19171(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value t_105629 = c[0]; Value n3_105630 = c[1]; 
return ({ const Value t262474[] = {glue({({ const Value t262475[] = {get(c2_105602, NM(135), SITE(171942)), get(t_105629, NM(56), SITE(171943))}; call(G.tyreName_4972, undefined, t262475, uint32_t(2)); }), TX(16221)}), listed({TX(2787), get(c2_105602, NM(49), SITE(171944)), n3_105630}), made(SHAPE(751), {glue({Value(Jround(num(get(t_105629, NM(12), SITE(171945))))), TX(16222)})})}; call(G.ch_5198, undefined, t262474, uint32_t(3)); });
}
// startWord 161591
Value w19250(const Call& c) { (void)c;     Value rt_105760 = c[0]; Value pro2_105761 = c[1]; 
Value s2_105762 = ({ const Value t262863 = Value(std::fabs(num(rt_105760))); ({ const Value t262864[] = {Value(2.0)}; invoke(t262863, NM(189), SITE(172357), t262864, uint32_t(1)); }); }); Value when2_105763 = (truthy(pro2_105761) ? TX(16345) : TX(16346));
return (less(rt_105760, Value((-0.25)), 0) ? glue({s2_105762, TX(16347), when2_105763, TX(2846)}) : (less(rt_105760, Value((-0.05)), 0) ? glue({s2_105762, TX(16348)}) : (less(rt_105760, Value(0.0), 0) ? TX(16349) : (less(rt_105760, Value(0.06), 0) ? TX(16350) : (less(rt_105760, Value(0.2), 0) ? TX(2) : (less(rt_105760, Value(0.4), 0) ? glue({TX(16351), when2_105763, TX(16352)}) : (less(rt_105760, Value(1.2), 0) ? glue({TX(16353), s2_105762, TX(16354), when2_105763, TX(2846)}) : glue({s2_105762, TX(16355), when2_105763, TX(2846)}))))))));
}
// side5 164151
Value w19574(const Call& c) { (void)c;     Value G17_106571 = c[0]; 
return Value((truthy(get(G17_106571, NM(582), SITE(174418))) ? (-1.0) : 1.0));
}
// function 164812
Value w19695(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106736 = c.fn->held_()[0];  Value p2_106739 = c[0]; 
return ({ const Value t265447[] = {p2_106739, made(SHAPE(919), {q2_106736})}; call(G.mug_1720, undefined, t265447, uint32_t(2)); });
}
// function 164950
Value w19721(const Call& c) { (void)c;   Box* s2_106821 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_106821->v = Value(Jmod((num(s2_106821->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 165606
Value w19786(const Call& c) { (void)c;     Value c2_106981 = c[0]; 
return ({ const Value t266156 = c2_106981; ({ const Value t266157[] = {TX(1136), Value(function(w19787, "", 1, {c2_106981}, 2))}; invoke(t266156, NM(2272), SITE(175265), t266157, uint32_t(2)); }); });
}
// function 165751
Value w19802(const Call& c) { (void)c;     Value q2_107021 = c[0]; 
return Value((equal(element(q2_107021, 2.0), TX(2795)) || equal(element(q2_107021, 2.0), TX(4127))));
}
// standing3 166555
Value w19964(const Call& c) { Globals& G = *now_; (void)c;     Value k_107434 = c[0]; Value G17_107435 = c[1]; Value dead2_107436 = c[2]; 
Value d_107437 = made(SHAPE(166), {k_107434}); Value at15_107438 = (truthy(dead2_107436) ? ({ const Value t267434[] = {d_107437, G17_107435}; call(G.wrecked_5460, undefined, t267434, uint32_t(2)); }) : ({ const Value t267435[] = {d_107437}; call(G.low7_5447, undefined, t267435, uint32_t(1)); })); const Value t267436 = at15_107438; needObject(t267436); Value hood_107439 = get(t267436, NM(1304), SITE(176093)); Value car3_107440 = restOf(t267436, {NM(1304)});
return made(SHAPE(2676), {car3_107440, listed({({ const Value t267437[] = {d_107437, G17_107435, ({ const Value t267438 = get(at15_107438, NM(184), SITE(176094)); truthy(t267438) ? t267438 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2677), {dead2_107436, Value((truthy(dead2_107436) ? 0.25 : 0.0))})}; call(G.ghost_5450, undefined, t267437, uint32_t(6)); })})});
}
// function 166637
Value w19971(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107457 = c[0]; 
(void)({ const Value t267479 = p3_107457; ({ const Value t267480[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4484), G.INK14_5424, Value(0.06)}; invoke(t267479, NM(152), SITE(176114), t267480, uint32_t(7)); }); });
(void)({ const Value t267481 = p3_107457; ({ const Value t267482[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1761)}; invoke(t267481, NM(152), SITE(176115), t267482, uint32_t(5)); }); });
(void)({ const Value t267483 = p3_107457; ({ const Value t267484[] = {TX(16859), Value(0.0), TX(1761), Value(0.022)}; invoke(t267483, NM(232), SITE(176116), t267484, uint32_t(4)); }); });
(void)({ const Value t267485 = p3_107457; ({ const Value t267486[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4436), G.INK14_5424, Value(0.004)}; invoke(t267485, NM(152), SITE(176117), t267486, uint32_t(7)); }); });
(void)({ const Value t267487 = p3_107457; ({ const Value t267488[] = {TX(16860), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1761)}; invoke(t267487, NM(147), SITE(176118), t267488, uint32_t(5)); }); });
return undefined;
}
// function 168015
Value w20047(const Call& c) { (void)c;   const Value x_107663 = c.fn->held_()[0];  Value p_107669 = c[0]; 
return ({ const Value t267812 = p_107669; ({ const Value t267813[] = {Value((num(x_107663) - 0.5)), Value(0.0), Value(function(w20048, "", 1, {}, 2))}; invoke(t267812, NM(447), SITE(176339), t267813, uint32_t(3)); }); });
}
// function 168170
Value w20095(const Call& c) { (void)c;   const Value u_107806 = c.fn->held_()[0]; const Value t_107803 = c.fn->held_()[1];  Value p_107807 = c[0]; 
return ({ const Value t268161 = p_107807; ({ const Value t268162[] = {u_107806, Value(0.0), Value(function(w20096, "", 1, {t_107803}, 2))}; invoke(t268161, NM(447), SITE(176629), t268162, uint32_t(3)); }); });
}
// function 168225
Value w20112(const Call& c) { (void)c;     Value c2_107857 = c[0]; 
return get(get(c2_107857, NM(441), SITE(176754)), NM(957), SITE(176755));
}
// function 168313
Value w20146(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168491
Value w20173(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_107973 = c.fn->held_()[0];  Value k_107976 = c[0]; 
return ({ const Value t268600 = ({ const Value t268598 = self; ({ const Value t268599[] = {k_107976}; invoke(t268598, NM(57), SITE(176995), t268599, uint32_t(1)); }); }); !truthy(t268600) ? t268600 : Value(!equal(k_107976, element(get(self, NM(1297), SITE(176996)), id_107973))); });
}
// stop 168611
Value w20181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268767 = null; set(self, NM(1668), t268767, SITE(177147)); t268767; });
for (Walk t268768(({ Arr* t268769 = array(1); spread(t268769, ({ const Value t268770 = get(self, NM(126), SITE(177148)); invoke(t268770, NM(458), SITE(177149), nullptr, uint32_t(0)); })); Value{t268769}; })); t268768.next();) { Value w_108026 = t268768.now();
(void)({ const Value t268771 = self; ({ const Value t268772[] = {w_108026}; invoke(t268771, NM(2433), SITE(177150), t268772, uint32_t(1)); }); });
}
return undefined;
}
// function 169254
Value w20257(const Call& c) { (void)c;   const Value q2_108235 = c.fn->held_()[0]; const Value now4_108232 = c.fn->held_()[1];   
return Value(({ Value t269635 = element(q2_108235, 4.0); (num(t269635) - num(call(now4_108232, undefined, nullptr, uint32_t(0)))); }));
}
// function 169322
Value w20275(const Call& c) { (void)c;   const double m3_108259 = num(c.fn->held_()[0]);  Value q2_108264 = c[0]; 
return Value(less(element(q2_108264, 2.0), Value(m3_108259), 0));
}
// function 169360
Value w20283(const Call& c) { (void)c;      
return Value(0.02);
}
// function 169395
Value w20288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_108307 = c[0]; 
return ({ const Value t269940 = ({ Value t269938; t269938 = ({ const Value t269939 = element(get(self, NM(1349), SITE(178322)), id_108307); if (t269939.none()) goto L269937; get(t269939, NM(140), SITE(178323)); }); L269937: t269938; }); truthy(t269940) ? t269940 : Value(0.0); });
}
// function 170024
Value w20412(const Call& c) { (void)c;   const Value c2_108659 = c.fn->held_()[0];  Value p_108673 = c[0]; 
Value G17_108674 = get(c2_108659, NM(441), SITE(179304));
for (Walk t270970(listed({get(G17_108674, NM(562), SITE(179305)), get(G17_108674, NM(376), SITE(179306))})); t270970.next();) { Value w_108675 = t270970.now();
{ double n3_108676 = 0.0;
for (; (n3_108676 < 22.0); (n3_108676 = (n3_108676 + 1.0))) {
{
double a2_108677 = ({ double t270974 = ({ Value t270972 = get(w_108675, NM(7), SITE(179307)); (num(t270972) - (num(get(w_108675, NM(152), SITE(179308))) * 1.15)); }); (t270974 + ((({ double t270973 = n3_108676; (t270973 * num(get(w_108675, NM(152), SITE(179309)))); }) * 2.3) / 21.0)); }); double h4_108678 = (0.1 + (0.16 * std::fabs(std::sin((n3_108676 * 7.3)))));
(void)({ const Value t270975 = p_108673; ({ const Value t270976[] = {listed({listed({Value(a2_108677), Value(0.0)}), listed({Value((a2_108677 + (0.03 * std::sin((n3_108676 * 5.0))))), Value(h4_108678)})}), (truthy(Jmod(n3_108676, 3.0)) ? TX(17003) : TX(17004)), Value(0.012)}; invoke(t270975, NM(198), SITE(179310), t270976, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// play 170385
Value w20467(const Call& c) { (void)c;   const Value d_108805 = c.fn->held_()[0];  Value c2_108806 = c[0]; 
return f6255(c2_108806, d_108805);
}
// function 171309
Value w20596(const Call& c) { (void)c;     Value p2_109324 = c[0]; 
(void)({ const Value t272558 = p2_109324; ({ const Value t272559[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t272558, NM(329), SITE(180297), t272559, uint32_t(5)); }); });
(void)({ const Value t272560 = p2_109324; ({ const Value t272561[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t272560, NM(329), SITE(180298), t272561, uint32_t(6)); }); });
(void)({ const Value t272562 = p2_109324; ({ const Value t272563[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t272562, NM(329), SITE(180299), t272563, uint32_t(5)); }); });
return undefined;
}
// function 172743
Value w20781(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_110073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_110074 = c[0]; 
return ({ const Value t274599 = self; ({ const Value t274600[] = {p2_110074, i_110073->v}; invoke(t274599, NM(845), SITE(182016), t274600, uint32_t(2)); }); });
}
// live 173460
Value w20869(const Call& c) { Globals& G = *now_; (void)c;     Value p_110516 = c[0]; Value t_110517 = c[1]; 
bool dead2_110518 = less(t_110517, Value(1.9), 1); Value on13_110519 = ({ const Value t275611[] = {Value((1.0 - ((num(t_110517) - 1.9) * 6.0)))}; call(G.clamp52_5751, undefined, t275611, uint32_t(1)); }); double hit2_110520 = ({ double t275612 = (1.0 - (std::fabs((num(t_110517) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t275612), (1.0 - (std::fabs((num(t_110517) - 4.37)) * 9.0))); });
(void)({ const Value t275613[] = {p_110516, Value(3.95), TX(2667), made(SHAPE(2789), {t_110517, Value((-1.0)), (less(t_110517, Value(5.0), 0) ? TX(997) : TX(982)), (less(t_110517, Value(5.0), 0) ? Value(0.0) : TX(736))})}; call(G.man2_5760, undefined, t275613, uint32_t(4)); });
(void)({ const Value t275614[] = {p_110516, Value(1.55), TX(17544), made(SHAPE(2790), {TX(4118), TX(17545), TX(16606), Value(1.0), TX(17546), TX(16605), G.L_5758, t_110517, TX(666), (less(t_110517, Value(3.2), 0) ? made(SHAPE(1413), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t275615[] = {Value((num(t_110517) * 13.0))}; call(G.sin9_5755, undefined, t275615, uint32_t(1)); }))) * (dead2_110518 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_110517, Value(4.9), 0) ? made(SHAPE(1413), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_110520)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1413), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t275616[] = {Value((num(t_110517) * 9.0))}; call(G.sin9_5755, undefined, t275616, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5760, undefined, t275614, uint32_t(4)); });
(void)({ const Value t275617 = p_110516; ({ const Value t275618[] = {Value(1.85), Value(0.0), Value(function(w20870, "", 1, {Value(dead2_110518), Value(hit2_110520), on13_110519}, 2))}; invoke(t275617, NM(447), SITE(182538), t275618, uint32_t(3)); }); });
if (dead2_110518) {
(void)({ const Value t275619[] = {p_110516, t_110517, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t275620[] = {Value(((num(t_110517) - 1.9) * 2.0))}; call(G.clamp52_5751, undefined, t275620, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5767, undefined, t275619, uint32_t(11)); });
}
return undefined;
}
// tip 173513
Value w20877(const Call& c) { (void)c;     Value q2_110531 = c[0]; 
return made(SHAPE(2794), {TX(701), Value(9.6), Value(8.0), listed({TX(3360), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4449), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4449), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4449), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4449), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4634), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w20878, "live", 2, {q2_110531}, 2))});
}
// function 173591
Value w20893(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_110565 = c[0]; 
return ({ const Value t275757[] = {p3_110565, Value((0.16 + (0.022 * num(i_110564->v))))}; call(G.spanner_1718, undefined, t275757, uint32_t(2)); });
}
// oil 173887
Value w20943(const Call& c) { (void)c;     Value q2_110697 = c[0]; 
return made(SHAPE(2791), {Value(10.2), Value(8.6), listed({TX(3379), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4418), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1040), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4561), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4440), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20944, "live", 2, {q2_110697}, 2))});
}
// back 174140
Value w20987(const Call& c) { Globals& G = *now_; (void)c;     Value p_110799 = c[0]; Value w_110800 = c[1]; Value h4_110801 = c[2]; 
(void)({ const Value t276412[] = {p_110799, Value((-0.1)), add(w_110800, Value(0.2)), h4_110801, TX(17643), TX(17644), Value(0.11), Value(0.34)}; call(G.block6_5772, undefined, t276412, uint32_t(8)); });
(void)({ const Value t276413 = p_110799; ({ const Value t276414[] = {Value((-0.1)), Value(0.0), add(w_110800, Value(0.2)), Value(0.42), TX(16820), Value(0.0)}; invoke(t276413, NM(152), SITE(182857), t276414, uint32_t(6)); }); });
for (Walk t276415(listed({Value(2.3), Value(4.6), Value(6.9)})); t276415.next();) { Value a2_110802 = t276415.now();
{
(void)({ const Value t276416 = p_110799; ({ const Value t276417[] = {Value((num(a2_110802) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4159)}; invoke(t276416, NM(152), SITE(182858), t276417, uint32_t(5)); }); });
{ double i_110803 = 0.0;
for (; (i_110803 < 3.0); (i_110803 = (i_110803 + 1.0))) {
(void)({ const Value t276419 = p_110799; ({ const Value t276420[] = {add(a2_110802, Value((i_110803 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t276421 = p_110799; ({ const Value t276422[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17645)}), listed({Value(1.0), TX(1775)})}; invoke(t276421, NM(251), SITE(182859), t276422, uint32_t(6)); }); }), G.INK21_5750}; invoke(t276419, NM(152), SITE(182860), t276420, uint32_t(6)); }); });
} }
{ Box* i_110804 = box(Value(0.0));
for (bool t276423 = false;; t276423 = true) { if (t276423) { i_110804 = box(i_110804->v); (i_110804->v = Value((num(i_110804->v) + 1.0)));
 } if (!less(i_110804->v, Value(4.0), 0)) break;
(void)({ const Value t276424 = p_110799; ({ const Value t276425[] = {({ Value t276426 = add(a2_110802, Value(0.14)); add(t276426, Value((num(i_110804->v) * 0.42))); }), Value(1.36), Value(function(w20988, "", 1, {Value(reinterpret_cast<uint64_t>(i_110804), 0), a2_110802}, 2))}; invoke(t276424, NM(447), SITE(182861), t276425, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t276427 = p_110799; ({ const Value t276428[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17646), G.INK21_5750}; invoke(t276427, NM(152), SITE(182862), t276428, uint32_t(6)); }); });
(void)({ const Value t276429 = p_110799; ({ const Value t276430[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17647), G.INK21_5750}; invoke(t276429, NM(152), SITE(182863), t276430, uint32_t(6)); }); });
(void)({ const Value t276431 = p_110799; ({ const Value t276432[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17647), G.INK21_5750}; invoke(t276431, NM(152), SITE(182864), t276432, uint32_t(6)); }); });
(void)({ const Value t276433 = p_110799; ({ const Value t276434[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5750, Value(0.02)}; invoke(t276433, NM(198), SITE(182865), t276434, uint32_t(3)); }); });
(void)({ const Value t276435[] = {p_110799, w_110800, TX(17648), Value(0.3)}; call(G.tarmac2_5771, undefined, t276435, uint32_t(4)); });
(void)({ const Value t276436 = p_110799; ({ const Value t276437[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17649), Value(0.04)}; invoke(t276436, NM(190), SITE(182866), t276437, uint32_t(7)); }); });
return undefined;
}
// live 174270
Value w21010(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110856 = c.fn->held_()[0];  Value p_110863 = c[0]; Value t_110864 = c[1]; 
Value u_110865 = ({ const Value t276611[] = {t_110864, Value(0.3), Value(1.2)}; call(G.st3_5707, undefined, t276611, uint32_t(3)); });
(void)({ const Value t276612[] = {p_110863, get(q2_110856, NM(872), SITE(182921)), Value((6.6 + (num(({ const Value t276613[] = {get(q2_110856, NM(872), SITE(182922))}; call(G.long3_5762, undefined, t276613, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5764, undefined, t276612, uint32_t(4)); });
if (equal(get(q2_110856, NM(1531), SITE(182923)), TX(2821))) {
(void)({ const Value t276614[] = {p_110863, t_110864, TX(2821), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t276615 = object(2); t276615->put(NM(138), TX(997)); copyInto(t276615, (less(t_110864, Value(4.6), 1) ? made(SHAPE(925), {made(SHAPE(1416), {listed({({ const Value t276616[] = {Value(0.2), Value(0.4), ({ const Value t276617[] = {t_110864, Value(4.6), Value(5.1)}; call(G.st3_5707, undefined, t276617, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276616, uint32_t(3)); }), ({ const Value t276618[] = {Value((-0.22)), Value((-0.14)), ({ const Value t276619[] = {t_110864, Value(4.6), Value(5.1)}; call(G.st3_5707, undefined, t276619, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276618, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t276620[] = {Value((num(t_110864) * 3.0))}; call(G.sin9_5755, undefined, t276620, uint32_t(1)); }))))})}) : Value(0.0))); Value{t276615}; })}; call(G.walk4_5761, undefined, t276614, uint32_t(5)); });
} else {
(void)({ const Value t276621[] = {p_110863, t_110864, TX(2840), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(577), {TX(62)})}; call(G.walk4_5761, undefined, t276621, uint32_t(5)); });
}
(void)({ const Value t276622[] = {p_110863, Value(4.45), TX(2925), made(SHAPE(2789), {add(t_110864, Value(2.0)), Value((-1.0)), (less(t_110864, Value(4.0), 0) ? TX(65) : TX(997)), (less(t_110864, Value(4.0), 0) ? TX(826) : Value(0.0))})}; call(G.man2_5760, undefined, t276622, uint32_t(4)); });
return undefined;
}
// over 175555
Value w21197(const Call& c) { (void)c;     Value p_111435 = c[0]; 
return ({ const Value t278115 = p_111435; ({ const Value t278116[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t278115, NM(329), SITE(183684), t278116, uint32_t(5)); }); });
}
// live 175806
Value w21241(const Call& c) { Globals& G = *now_; (void)c;     Value p_111543 = c[0]; Value t_111544 = c[1]; Value q2_111545 = c[2]; 
(void)({ const Value t278437 = p_111543; ({ const Value t278438[] = {Value(4.1), Value((-0.05)), Value(function(w21242, "", 1, {}, 2))}; invoke(t278437, NM(447), SITE(183811), t278438, uint32_t(3)); }); });
(void)({ const Value t278439 = q2_111545; ({ const Value t278440[] = {p_111543, t_111544, TX(2497), Value(4.1), made(SHAPE(2871), {TX(982), TX(736), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t278439, NM(2040), SITE(183812), t278440, uint32_t(6)); }); });
(void)({ const Value t278441 = q2_111545; ({ const Value t278442[] = {p_111543, t_111544, TX(14587), Value(2.0), made(SHAPE(2872), {TX(997), Value((truthy(get(q2_111545, NM(946), SITE(183813))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t278441, NM(2040), SITE(183814), t278442, uint32_t(6)); }); });
(void)({ const Value t278443 = q2_111545; ({ const Value t278444[] = {p_111543, t_111544, TX(15244), Value(0.65), made(SHAPE(577), {TX(807)}), Value((-0.1))}; invoke(t278443, NM(2040), SITE(183815), t278444, uint32_t(6)); }); });
(void)({ const Value t278445 = q2_111545; ({ const Value t278446[] = {p_111543, t_111544, TX(3366), Value(1.3), made(SHAPE(577), {TX(997)}), Value((-0.14))}; invoke(t278445, NM(2040), SITE(183816), t278446, uint32_t(6)); }); });
(void)({ const Value t278447 = q2_111545; ({ const Value t278448[] = {p_111543, t_111544, TX(14752), Value(2.8), made(SHAPE(1080), {TX(997), Value(1.0)}), Value((-0.08))}; invoke(t278447, NM(2040), SITE(183817), t278448, uint32_t(6)); }); });
(void)({ const Value t278449 = q2_111545; ({ const Value t278450[] = {p_111543, t_111544, TX(14756), Value(3.35), (truthy(({ const Value t278451 = get(q2_111545, NM(145), SITE(183818)); ({ const Value t278452[] = {TX(3020)}; invoke(t278451, NM(57), SITE(183819), t278452, uint32_t(1)); }); })) ? made(SHAPE(1655), {Value((-1.0)), TX(982), TX(736)}) : made(SHAPE(1335), {Value(1.0), TX(64)})), Value((-0.14))}; invoke(t278449, NM(2040), SITE(183820), t278450, uint32_t(6)); }); });
Value held6_111546 = ({ const Value t278453 = get(q2_111545, NM(145), SITE(183821)); ({ const Value t278454[] = {TX(14801)}; invoke(t278453, NM(57), SITE(183822), t278454, uint32_t(1)); }); });
(void)({ const Value t278455 = q2_111545; ({ const Value t278456[] = {p_111543, t_111544, TX(2499), Value(6.25), made(SHAPE(1090), {Value((truthy(({ const bool t278461 = ({ Value t278460 = ({ Value t278458; t278458 = ({ const Value t278459 = get(q2_111545, NM(475), SITE(183823)); if (t278459.none()) goto L278457; get(t278459, NM(2049), SITE(183824)); }); L278457: t278458; }); !equal(t278460, ({ 0.0; undefined; })); }); t278461 ? Value(t278461) : held6_111546; })) ? 1.0 : (-1.0))), (truthy(held6_111546) ? TX(976) : TX(997)), Value(1.0)}), Value((-0.1))}; invoke(t278455, NM(2040), SITE(183825), t278456, uint32_t(6)); }); });
(void)({ const Value t278462 = q2_111545; ({ const Value t278463[] = {p_111543, t_111544, TX(2498), Value((truthy(held6_111546) ? 7.15 : 7.35)), made(SHAPE(2873), {Value((-1.0)), (truthy(held6_111546) ? TX(976) : TX(64)), Value(9.2)}), Value((-0.12))}; invoke(t278462, NM(2040), SITE(183826), t278463, uint32_t(6)); }); });
if (truthy(held6_111546)) {
{
(void)({ const Value t278464 = p_111543; ({ const Value t278465[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1712), G.INK22_5805, Value(0.01)}; invoke(t278464, NM(152), SITE(183827), t278465, uint32_t(7)); }); });
(void)({ const Value t278466 = p_111543; ({ const Value t278467[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1712), G.INK22_5805, Value(0.01)}; invoke(t278466, NM(152), SITE(183828), t278467, uint32_t(7)); }); });
}
}
return undefined;
}
// function 176304
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value p_111802 = c[0]; Value w_111803 = c[1]; Value h4_111804 = c[2]; 
(void)({ const Value t279101[] = {p_111802, w_111803, h4_111804, TX(17918), TX(18103)}; call(G.night10_5769, undefined, t279101, uint32_t(5)); });
(void)({ const Value t279102 = p_111802; ({ const Value t279103[] = {Value((-0.1)), Value((-0.1)), add(w_111803, Value(0.2)), Value((num(h4_111804) * 0.3)), TX(17008), Value(0.0)}; invoke(t279102, NM(152), SITE(184127), t279103, uint32_t(6)); }); });
{ double i_111805 = 0.0;
for (; (i_111805 < 40.0); (i_111805 = (i_111805 + 1.0))) {
(void)({ const Value t279105 = p_111802; ({ const Value t279106[] = {listed({listed({Value((num(({ const Value t279107[] = {Value(1.0), Value(i_111805)}; call(G.hash_228, undefined, t279107, uint32_t(2)); })) * num(w_111803))), Value((-0.02))}), listed({Value(((num(({ const Value t279108[] = {Value(1.0), Value(i_111805)}; call(G.hash_228, undefined, t279108, uint32_t(2)); })) * num(w_111803)) + 0.02)), Value((num(h4_111804) * (0.15 + (0.2 * num(({ const Value t279109[] = {Value(2.0), Value(i_111805)}; call(G.hash_228, undefined, t279109, uint32_t(2)); }))))))})}), (truthy(Jmod(i_111805, 2.0)) ? TX(18104) : TX(18105)), Value(0.005)}; invoke(t279105, NM(198), SITE(184128), t279106, uint32_t(3)); }); });
} }
(void)({ const Value t279110 = p_111802; ({ const Value t279111[] = {Value((-0.1)), Value((num(h4_111804) * 0.24)), add(w_111803, Value(0.2)), Value((num(h4_111804) * 0.56)), ({ const Value t279112 = p_111802; ({ const Value t279113[] = {Value(0.0), Value((num(h4_111804) * 0.24)), Value(0.0), Value((num(h4_111804) * 0.8)), listed({Value(0.0), TX(4766)}), listed({Value(0.3), TX(4765)}), listed({Value(0.5), TX(18106)}), listed({Value(0.7), TX(4765)}), listed({Value(1.0), TX(4764)})}; invoke(t279112, NM(251), SITE(184129), t279113, uint32_t(9)); }); }), G.INK22_5805, Value(0.0), Value(0.003)}; invoke(t279110, NM(152), SITE(184130), t279111, uint32_t(8)); }); });
{ double i_111806 = 0.0;
for (; (i_111806 < 60.0); (i_111806 = (i_111806 + 1.0))) {
(void)({ const Value t279115 = p_111802; ({ const Value t279116[] = {Value((num(({ const Value t279117[] = {Value(i_111806), Value(3.0)}; call(G.hash_228, undefined, t279117, uint32_t(2)); })) * num(w_111803))), Value((num(h4_111804) * (0.27 + (0.5 * num(({ const Value t279118[] = {Value(i_111806), Value(4.0)}; call(G.hash_228, undefined, t279118, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t279119[] = {Value(i_111806), Value(5.0)}; call(G.hash_228, undefined, t279119, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t279120[] = {Value(i_111806), Value(6.0)}; call(G.hash_228, undefined, t279120, uint32_t(2)); }))))), (truthy(Jmod(i_111806, 3.0)) ? TX(18107) : TX(17759)), Value(0.0)}; invoke(t279115, NM(231), SITE(184131), t279116, uint32_t(6)); }); });
} }
(void)({ const Value t279121 = p_111802; ({ const Value t279122[] = {Value(0.47), Value((num(h4_111804) * 0.52)), Value(0.06), Value(0.045), TX(18108), Value(0.0)}; invoke(t279121, NM(231), SITE(184132), t279122, uint32_t(6)); }); });
(void)({ const Value t279123 = p_111802; ({ const Value t279124[] = {listed({listed({Value(0.44), Value(((num(h4_111804) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_111804) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_111804) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_111804) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_111804) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_111804) * 0.52) - 0.016))})}), TX(18109), TX(18110), Value(0.004)}; invoke(t279123, NM(236), SITE(184133), t279124, uint32_t(4)); }); });
return undefined;
}
// live 176466
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value p_111914 = c[0]; Value t_111915 = c[1]; Value q3_111916 = c[2]; 
double y_111917 = 0.16; double v_111918 = (truthy(get(q3_111916, NM(541), SITE(184262))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_111915) / 7.0))))); double spin_111919 = (less(t_111915, Value(7.0), 0) ? ({ double t279408 = (9.0 * num(t_111915)); (t279408 - (((9.0 * num(t_111915)) * num(t_111915)) / 14.0)); }) : 31.5);
(void)({ const Value t279409 = p_111914; ({ const Value t279410[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t279409, NM(330), SITE(184263), t279410, uint32_t(4)); }); });
(void)({ const Value t279411 = p_111914; ({ const Value t279412[] = {Value(0.98), Value((y_111917 - 0.04)), Value(function(w21362, "", 1, {Value(spin_111919)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t279411, NM(447), SITE(184264), t279412, uint32_t(6)); }); });
{ double i_111921 = 0.0;
for (; (i_111921 < 9.0); (i_111921 = (i_111921 + 1.0))) {
{
double a2_111922 = (0.2 + (i_111921 * 0.2));
(void)({ const Value t279414 = p_111914; ({ const Value t279415[] = {listed({listed({Value(a2_111922), Value((-0.05))}), listed({Value(((a2_111922 + 0.03) + (0.01 * num(({ const Value t279416[] = {add(t_111915, Value(i_111921))}; call(G.sin11_5808, undefined, t279416, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t279417[] = {Value(i_111921), Value(2.0)}; call(G.hash_228, undefined, t279417, uint32_t(2)); })))))})}), (truthy(Jmod(i_111921, 2.0)) ? TX(18157) : TX(18152)), Value(0.012)}; invoke(t279414, NM(198), SITE(184265), t279415, uint32_t(3)); }); });
}
} }
return undefined;
}
// coatIn 177344
Value w21520(const Call& c) { (void)c;     Value v_112375 = c[0]; 
return (truthy(({ const Value t280709 = regex(TX(6448), ""); ({ const Value t280710[] = {v_112375}; invoke(t280709, NM(225), SITE(185216), t280710, uint32_t(1)); }); })) ? Value(num(v_112375)) : v_112375);
}
// aDown 179441
Value w21869(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6057 = (truthy(call(G.off2_6055, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5921, NM(1047), SITE(187839)), TX(38)) && equal(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6057 == 4.0)) {
(void)({ const Value t283302[] = {Value(!less(get(get(G.host3_5902, NM(966), SITE(187840)), NM(1420), SITE(187841)), Value(0.0), 1))}; call(G.power_6056, undefined, t283302, uint32_t(1)); });
}
if ((G.holdA_6057 == 1.0)) {
{
if ((equal(get(get(G.host3_5902, NM(966), SITE(187842)), NM(35), SITE(187843)), Value(0.0)) && less(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t283303 = G.host3_5902; ({ const Value t283304[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t283303, NM(2374), SITE(187844), t283304, uint32_t(2)); }); });
}
(void)({ const Value t283305 = G.host3_5902; ({ const Value t283306[] = {TX(2777), made(SHAPE(1094), {Value(6.0), Value(1.0)})}; invoke(t283305, NM(2374), SITE(187845), t283306, uint32_t(2)); }); });
(void)({ const Value t283307 = G.pa_5903; ({ const Value t283308[] = {Value(0.0), Value(0.8), TX(14110)}; invoke(t283307, NM(994), SITE(187846), t283308, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t283310 = (G.holdA_6057 == 3.0); !t283310 ? Value(t283310) : ({ const Value t283309[] = {get(G.host3_5902, NM(966), SITE(187847))}; call(G.isHand_6058, undefined, t283309, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6057 = 5.0);
(void)call(G.handDown_6025, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6057 == 3.0) && !equal(get(G.S36_5921, NM(1047), SITE(187848)), TX(38))) && (({ Value t283312 = ({ const Value t283311 = global(NM(1058), SITE(187849)); invoke(t283311, NM(966), SITE(187850), nullptr, uint32_t(0)); }); (num(t283312) - num(G.handAt_6011)); }) > 600.0))) {
(void)({ const Value t283313[] = {Value(false)}; call(G.power_6056, undefined, t283313, uint32_t(1)); });
}
}
return undefined;
}
// function 179592
Value w21911(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283435 = get(G.S36_5921, NM(1834), SITE(187961)); truthy(t283435) ? t283435 : f6368(TX(213), undefined); });
}
// function 179594
Value w21912(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6324();
if (equal(get(G.S36_5921, NM(1047), SITE(187962)), TX(38))) {
(void)f6344();
}
return undefined;
}
// function 180039
Value w22024(const Call& c) { Globals& G = *now_; (void)c;     Value k_113159 = c[0]; 
return Value(({ Value t284079 = element(get(G.tour_6167, NM(194), SITE(188586)), k_113159); equal(t284079, element(G.TOUR_4846, k_113159)); }));
}
// function 180266
Value w22054(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6161 = Value(0.0));
if (truthy(({ const Value t284375 = G.sheet9_6118; !truthy(t284375) ? t284375 : Value(!equal(G.sheet9_6118, TX(3019))); }))) {
(void)f6361(G.sheet9_6118, Value(true));
}
return undefined;
}
// car 180411
Value w22068(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5921, NM(135), SITE(188888));
}
// function 180684
Value w22162(const Call& c) { (void)c;      
return f6375();
}
// function 181267
Value w22187(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4294, undefined, nullptr, uint32_t(0));
for (Walk t284769(listed({get(G.tour_6167, NM(144), SITE(189223)), get(G.tour_6167, NM(113), SITE(189224))})); t284769.next();) { Value w_113295 = t284769.now();
if (truthy(w_113295)) {
(void)({ Value t284771; t284771 = ({ const Value t284773 = get(({ const Value t284772[] = {w_113295}; call(G.liveOf_1929, undefined, t284772, uint32_t(1)); }), NM(1372), SITE(189225)); if (t284773.none()) goto L284770; invoke(t284773, NM(193), SITE(189226), nullptr, uint32_t(0)); }); L284770: t284771; });
}
}
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w95, "leafwork.js:18 function"},
{(const void*)f182, "waterface.js:31 lake"},
{(const void*)w200, "germanyview.js:107 function"},
{(const void*)f280, "germanyland.js:83 h4"},
{(const void*)w382, "road.js:27 function"},
{(const void*)w443, "road.js:199 function"},
{(const void*)w463, "road.js:234 function"},
{(const void*)f471, "roadlean.js:38 follow"},
{(const void*)w646, "figure.js:212 basket"},
{(const void*)f742, "wildkin.js:55 part2"},
{(const void*)f756, "wildkin.js:118 run9"},
{(const void*)w870, "roadstop.js:53 function"},
{(const void*)w928, "restplace.js:76 function"},
{(const void*)g951, "stationlocal.js:57 function"}, {(const void*)w951, "stationlocal.js:57 function"},
{(const void*)w998, "stationlocal.js:81 function"},
{(const void*)g1039, "stationlocal.js:112 function"}, {(const void*)w1039, "stationlocal.js:112 function"},
{(const void*)w1192, "stationwild.js:33 function"},
{(const void*)w1246, "stationwild.js:56 function"},
{(const void*)g1347, "stationrest.js:68 function"}, {(const void*)w1347, "stationrest.js:68 function"},
{(const void*)g1385, "stationmoonrest.js:31 function"}, {(const void*)w1385, "stationmoonrest.js:31 function"},
{(const void*)w1389, "stationmoonrest.js:32 function"},
{(const void*)g1433, "stationmoon.js:9 bound"}, {(const void*)w1433, "stationmoon.js:9 bound"},
{(const void*)w1501, "stationmoon.js:35 function"},
{(const void*)g1761, "cloudpaint.js:188 shape4"}, {(const void*)w1761, "cloudpaint.js:188 shape4"},
{(const void*)f1776, "clouds.js:100 small11"},
{(const void*)f1980, "roadpaint.js:88 go4"},
{(const void*)f1994, "roadpaint.js:116 laneSign"},
{(const void*)w2015, "light.js:134 function"},
{(const void*)f2040, "roadview.js:251 R4"},
{(const void*)w2078, "roadview.js:387 function"},
{(const void*)f2132, "roadview.js:468 lay3"},
{(const void*)f2135, "roadview.js:472 trees3"}, {(const void*)w2135, "roadview.js:472 trees3"},
{(const void*)f2165, "roadview.js:518 W9"},
{(const void*)w2170, "roadview.js:526 function"},
{(const void*)w2185, "roadview.js:563 function"},
{(const void*)f2203, "roadview.js:593 dim15"}, {(const void*)w2203, "roadview.js:593 dim15"},
{(const void*)w2216, "roadview.js:616 function"},
{(const void*)f2229, "roadview.js:670 at15"},
{(const void*)w2324, "roadview.js:198 function"},
{(const void*)w2409, "roadview.js:638 function"},
{(const void*)w2534, "nevadaview.js:131 function"},
{(const void*)f2571, "nevadaland.js:53 y"},
{(const void*)f2586, "nevadaland.js:71 dumps"},
{(const void*)f2597, "nevadaland.js:108 r"},
{(const void*)f2603, "nevadaland.js:126 great"},
{(const void*)f2729, "africaview.js:86 shop"},
{(const void*)w2773, "stalls.js:31 function"},
{(const void*)w2854, "asiaview.js:162 function"},
{(const void*)f2877, "asiaview.js:396 at15"},
{(const void*)f2920, "asiaplaces.js:110 block4"},
{(const void*)f3091, "floridacity.js:12 tower4"},
{(const void*)w3238, "mooncity.js:129 function"},
{(const void*)w3339, "moonsky.js:11 before"},
{(const void*)w3403, "moonlockview.js:121 paint"},
{(const void*)w3413, "mooncars.js:31 function"},
{(const void*)f3426, "dreamview.js:16 suit"},
{(const void*)w3447, "dreamview.js:57 function"},
{(const void*)f3488, "japankit.js:141 hi"},
{(const void*)f3582, "japantokyo.js:144 cornershrine"},
{(const void*)w3630, "japantokyo.js:217 function"},
{(const void*)f3657, "japantowns.js:25 shrine2"},
{(const void*)f3671, "japantowns.js:45 bathhouse"},
{(const void*)f3683, "japansights.js:44 tunnelmouth"}, {(const void*)w3683, "japansights.js:44 tunnelmouth"},
{(const void*)f3824, "gorge.js:65 card"},
{(const void*)f3892, "earth.js:55 inside8"},
{(const void*)f3967, "roofs.js:77 at15"},
{(const void*)f4139, "mend.js:14 on13"},
{(const void*)w4148, "mend.js:19 function"},
{(const void*)w4170, "canyon.js:28 function"},
{(const void*)f4192, "stop.js:40 canopy3"},
{(const void*)f4237, "form3.js:74 rest2"},
{(const void*)f4253, "form3.js:137 bb"}, {(const void*)w4253, "form3.js:137 bb"},
{(const void*)w4257, "form3.js:139 function"},
{(const void*)w4260, "form3.js:140 function"},
{(const void*)w4288, "form3.js:120 function"},
{(const void*)w4336, "form3.js:171 function"},
{(const void*)f4345, "form3.js:192 r"},
{(const void*)f4398, "houses.js:52 U2"},
{(const void*)w4447, "meet.js:10 heading"},
{(const void*)f4539, "tokyo.js:15 state4"},
{(const void*)w4608, "skin.js:11 function"},
{(const void*)f4670, "solid.js:20 f3"},
{(const void*)w4718, "solid.js:61 function"},
{(const void*)w4805, "solid.js:130 out_"},
{(const void*)f4819, "solid.js:137 m4"}, {(const void*)w4819, "solid.js:137 m4"},
{(const void*)f4958, "pools.js:10 piece2"},
{(const void*)f4965, "rear.js:27 lit7"},
{(const void*)f4979, "rear.js:64 bar3"},
{(const void*)w5051, "order.js:13 function"},
{(const void*)w5151, "builder.js:127 function"},
{(const void*)f5408, "career.js:734 othersRun"},
{(const void*)w5441, "career.js:839 function"},
{(const void*)w5534, "shopyard.js:7 function"},
{(const void*)w5565, "shoprudy.js:35 function"},
{(const void*)w5572, "shoprudy.js:39 function"},
{(const void*)w5718, "shopollie.js:132 function"},
{(const void*)f5746, "shopdrive.js:34 hang2"},
{(const void*)w5825, "shophome.js:64 function"},
{(const void*)w5858, "shopshed.js:17 function"},
{(const void*)w5881, "shopshed.js:130 function"},
{(const void*)w6021, "shopshed.js:287 function"},
{(const void*)f6111, "shopacts.js:80 blower"}, {(const void*)w6111, "shopacts.js:80 blower"},
{(const void*)w6113, "shopacts.js:84 function"},
{(const void*)f6133, "shopacts.js:119 rub"},
{(const void*)w6243, "shopbig.js:34 function"},
{(const void*)w6244, "shopbig.js:34 function"},
{(const void*)w6249, "shopbig.js:39 at"},
{(const void*)f6296, "storynear.js:89 crease"},
{(const void*)w6306, "storyart.js:153 back"},
{(const void*)f6360, "main.js:339 look6"}, {(const void*)w6360, "main.js:339 look6"},
{(const void*)f6567, "dials2.js:9 vmax"},
{(const void*)w6592, "dials2.js:56 function"},
{(const void*)w6790, "dials.js:83 path"},
{(const void*)w7081, "clocks.js:27 M"},
{(const void*)w7083, "clocks.js:27 S"},
{(const void*)w7196, "report.js:6 now"},
{(const void*)w7219, "report.js:23 fault"},
{(const void*)w7236, "report.js:46 function"},
{(const void*)w7343, "peoples.js:19 ec"},
{(const void*)w7509, "germanyview.js:82 wake"},
{(const void*)w7518, "germanyview.js:88 over"},
{(const void*)w7521, "germanyview.js:89 function"},
{(const void*)w7539, "germanchurches.js:6 tri"},
{(const void*)w7565, "germanchurches.js:62 function"},
{(const void*)f7566, "germanchurches.js:62 age2"},
{(const void*)w7681, "pumproofs.js:70 rect"},
{(const void*)w7748, "alpsview.js:40 alphut"},
{(const void*)w7860, "germanysights.js:11 afloat"},
{(const void*)w7969, "germanyland.js:47 slew"},
{(const void*)w7993, "germanyland.js:70 function"},
{(const void*)w8048, "germanylittles.js:4 out"},
{(const void*)w8175, "roadfine.js:26 glazed"},
{(const void*)w8247, "roadkit.js:72 figureAt"},
{(const void*)w8261, "roadfast.js:26 dress"},
{(const void*)w8357, "roadroom.js:10 slide"},
{(const void*)w8366, "roadroom.js:22 ridden"},
{(const void*)w8445, "roadround.js:10 side"},
{(const void*)w8475, "traffic.js:47 fits"},
{(const void*)w8516, "traffic.js:214 function"},
{(const void*)w8842, "stationkinds.js:24 pot"},
{(const void*)w8918, "roadstop.js:130 beside5"},
{(const void*)g9021, "stationplays.js:74 function"}, {(const void*)w9021, "stationplays.js:74 function"},
{(const void*)g9033, "stationplays.js:84 function"}, {(const void*)w9033, "stationplays.js:84 function"},
{(const void*)g9088, "stationplays.js:114 function"}, {(const void*)w9088, "stationplays.js:114 function"},
{(const void*)g9130, "stationlife.js:45 step4"}, {(const void*)w9130, "stationlife.js:45 step4"},
{(const void*)w9142, "stationlife.js:61 flap"},
{(const void*)w9244, "stationlife.js:185 function"},
{(const void*)w9253, "stationlife.js:200 lane"},
{(const void*)f9255, "stationlife.js:201 hit2"},
{(const void*)w9288, "stationlife.js:242 function"},
{(const void*)w9321, "stationlife.js:263 bag"},
{(const void*)w9456, "paint.js:82 function"},
{(const void*)w9538, "carart.js:1336 function"},
{(const void*)w9558, "shopwrecks.js:1 field"},
{(const void*)w9748, "cloudpaint.js:63 skin"},
{(const void*)w9799, "leaf.js:5 wipe"},
{(const void*)w9873, "weather.js:204 winter"},
{(const void*)w9888, "wild.js:19 when"},
{(const void*)w9934, "wild.js:96 function"},
{(const void*)w10004, "weatherview.js:98 flood"},
{(const void*)w10031, "shopthings.js:5 mix6"},
{(const void*)w10054, "shopthings.js:36 glow"},
{(const void*)w10071, "shopthings.js:69 engineSize"},
{(const void*)w10086, "shopthings.js:100 bench"},
{(const void*)w10087, "shopthings.js:102 spanner"},
{(const void*)w10117, "shopthings.js:128 function"},
{(const void*)w10225, "roadpaint.js:13 tarCol"},
{(const void*)w10249, "light.js:47 function"},
{(const void*)w10312, "roadview.js:123 at"},
{(const void*)w10377, "alpssights.js:35 lakeferry"},
{(const void*)w10390, "alpssights.js:53 fivetowers"},
{(const void*)w10438, "alpsvillage.js:16 function"},
{(const void*)w10579, "alpslittles.js:38 watertrough"},
{(const void*)w10657, "nevadaview.js:18 glow2"},
{(const void*)w10678, "nevadaview.js:42 creosote"},
{(const void*)w10702, "nevadaview.js:167 function"},
{(const void*)w10836, "nevadaland.js:30 feather"},
{(const void*)w10907, "nevadacanyon.js:10 ridge3"},
{(const void*)w11054, "nevadasights.js:146 fossilhall"},
{(const void*)w11257, "nevadacity.js:51 function"},
{(const void*)w11265, "nevadacity.js:72 function"},
{(const void*)w11312, "nevada.js:92 function"},
{(const void*)w11376, "africahouses.js:6 show"},
{(const void*)w11402, "africalittles.js:31 zebras"},
{(const void*)w11534, "africaview.js:43 farm"},
{(const void*)w11543, "africaview.js:52 mokoro"},
{(const void*)w11784, "asiaview.js:239 function"},
{(const void*)w11995, "africaplaces.js:7 P02"},
{(const void*)w12097, "africaplaces.js:209 runners"},
{(const void*)w12218, "asiabazaar.js:32 function"},
{(const void*)w12331, "floridaview.js:27 palmetto"},
{(const void*)w12472, "floridaview.js:273 panthersign"},
{(const void*)w12514, "floridaplaces.js:11 function"},
{(const void*)w12681, "floridaplaces.js:290 blackbear"},
{(const void*)f12700, "floridacity.js:23 r"},
{(const void*)w12756, "florida.js:68 function"},
{(const void*)w12802, "moonlock.js:28 function"},
{(const void*)w12823, "moonplace.js:39 lampOf"},
{(const void*)w12915, "moontown.js:53 line"},
{(const void*)w12933, "moontown.js:69 parasol"},
{(const void*)w12952, "moontown.js:95 lawn"},
{(const void*)w13011, "mooncity.js:87 PLANTER"},
{(const void*)f13041, "mooncity.js:240 s2"}, {(const void*)w13041, "mooncity.js:240 s2"},
{(const void*)w13104, "moonlockview.js:123 lockFolk"},
{(const void*)w13159, "moonstation.js:71 shop"},
{(const void*)w13279, "japankit.js:16 fireworks"},
{(const void*)w13313, "japankit.js:84 function"},
{(const void*)w13411, "japantowns.js:12 function"},
{(const void*)w13503, "japanplaces.js:81 function"},
{(const void*)w13521, "japanroad.js:12 band2"},
{(const void*)w13547, "japanlittles.js:40 spa"},
{(const void*)w13569, "japanlittles.js:69 scarecrow"},
{(const void*)w13593, "japanlittles.js:91 deliveryman"},
{(const void*)w13620, "japanlittles.js:119 ama"},
{(const void*)w13622, "japanlittles.js:121 netpile"},
{(const void*)w13630, "japanlittles.js:130 deers"},
{(const void*)w13749, "stamps.js:13 with"},
{(const void*)f13843, "roofs.js:13 frost"},
{(const void*)f13873, "roofs.js:71 g"},
{(const void*)w13951, "portal.js:28 styleOf"},
{(const void*)w14054, "sites.js:141 tyres"},
{(const void*)w14062, "sites.js:145 rope"},
{(const void*)f14077, "sites.js:165 a2"},
{(const void*)f14176, "close.js:17 r"},
{(const void*)w14263, "moon.js:74 function"},
{(const void*)f14328, "moon.js:133 lp"},
{(const void*)w14434, "moon.js:194 function"},
{(const void*)w14440, "moon.js:205 measure"},
{(const void*)f14459, "moon.js:234 add10"},
{(const void*)w14532, "meet.js:1 chute"},
{(const void*)w14610, "skyline.js:10 function"},
{(const void*)w14720, "scene.js:167 span7"},
{(const void*)w14773, "scene.js:205 function"},
{(const void*)f14796, "scene.js:232 U2"},
{(const void*)w14834, "scene.js:260 function"},
{(const void*)w14894, "scene.js:337 function"},
{(const void*)f14918, "scene.js:381 run9"},
{(const void*)w14936, "scene.js:405 at15"},
{(const void*)w15024, "skin.js:6 function"},
{(const void*)w15128, "traffic.js:196 back"},
{(const void*)w15240, "traffic.js:391 function"},
{(const void*)w15254, "traffic.js:419 lid"},
{(const void*)w15343, "traffic.js:571 first"},
{(const void*)w15477, "eight.js:423 bonnet"},
{(const void*)w15486, "eight.js:517 rear"},
{(const void*)w15556, "young.js:187 dash"},
{(const void*)w15618, "young.js:761 draw"},
{(const void*)w15644, "street.js:157 draw"},
{(const void*)w15682, "street.js:504 front"},
{(const void*)w15686, "street.js:532 dash"},
{(const void*)w15705, "icons.js:25 vent5"},
{(const void*)w15754, "icons.js:565 dash"},
{(const void*)w15835, "cars2.js:60 bonnet"},
{(const void*)w15859, "cars2.js:261 draw"},
{(const void*)w15930, "hoods.js:46 draw"},
{(const void*)w16008, "out.js:22 function"},
{(const void*)w16109, "rules.js:49 function"},
{(const void*)w16192, "yard.js:8 step"},
{(const void*)w16295, "hall.js:10 function"},
{(const void*)w16382, "view.js:137 facing"},
{(const void*)w16433, "room.js:45 function"},
{(const void*)w16492, "eight.js:75 function"},
{(const void*)w16522, "cars3.js:38 door"},
{(const void*)w16649, "scene.js:129 scratch"},
{(const void*)w16664, "scene.js:144 kick"},
{(const void*)w16674, "scene.js:154 helmOff"},
{(const void*)w16741, "scene.js:407 fetchCap"},
{(const void*)f16795, "scene.js:623 X"},
{(const void*)w16884, "ride.js:40 wide"},
{(const void*)w17030, "garage.js:66 function"},
{(const void*)w17035, "garage.js:72 function"},
{(const void*)w17043, "garage.js:81 o"},
{(const void*)w17048, "ground.js:6 paved2"},
{(const void*)w17062, "crowd.js:28 expect"},
{(const void*)w17191, "surroundlife.js:29 function"},
{(const void*)w17242, "surroundlife.js:83 function"},
{(const void*)w17273, "surroundlife.js:115 function"},
{(const void*)w17322, "surroundlife.js:167 function"},
{(const void*)w17387, "surroundlife.js:211 function"},
{(const void*)w17435, "surround.js:75 function"},
{(const void*)w17482, "surround.js:124 function"},
{(const void*)w17497, "surround.js:140 function"},
{(const void*)w17546, "surround.js:186 at"},
{(const void*)w17762, "announcer.js:24 function"},
{(const void*)w17828, "announcer.js:91 function"},
{(const void*)w18087, "echo.js:8 deep3"},
{(const void*)w18107, "roadfeel.js:9 step"},
{(const void*)w18108, "roadfeel.js:11 say6"},
{(const void*)w18154, "tour.js:81 cut"},
{(const void*)w18159, "tour.js:89 event"},
{(const void*)w18181, "tour.js:164 low"},
{(const void*)w18327, "pad.js:41 function"},
{(const void*)w18354, "rumble.js:28 step"},
{(const void*)w18522, "story.js:301 lines"},
{(const void*)w18528, "story.js:312 with"},
{(const void*)w18553, "story.js:353 only"},
{(const void*)w18647, "story.js:516 function"},
{(const void*)w18674, "career.js:79 foreign"},
{(const void*)w18705, "career.js:190 function"},
{(const void*)w18762, "career.js:298 function"},
{(const void*)w18776, "career.js:315 advert"},
{(const void*)w18837, "career.js:486 ok"},
{(const void*)w18904, "career.js:503 function"},
{(const void*)w18995, "career.js:622 enter"},
{(const void*)w19055, "career.js:815 oneIn"},
{(const void*)w19065, "career.js:890 dials"},
{(const void*)w19124, "career.js:998 road"},
{(const void*)w19171, "career.js:1017 function"},
{(const void*)w19250, "careerrun.js:11 startWord"},
{(const void*)w19574, "shopollie.js:138 side5"},
{(const void*)w19695, "shopdrive.js:60 function"},
{(const void*)w19721, "shophome.js:5 function"},
{(const void*)w19786, "shophome.js:96 function"},
{(const void*)w19802, "shophome.js:122 function"},
{(const void*)w19964, "shopshed.js:158 standing3"},
{(const void*)w19971, "shopshed.js:177 function"},
{(const void*)w20047, "shoplife.js:23 function"},
{(const void*)w20095, "shoplife.js:37 function"},
{(const void*)w20112, "shoplife.js:43 function"},
{(const void*)w20146, "shoplife.js:57 function"},
{(const void*)w20173, "shopvoice.js:53 function"},
{(const void*)w20181, "shopvoice.js:71 stop"},
{(const void*)w20257, "shop.js:47 function"},
{(const void*)w20275, "shop.js:59 function"},
{(const void*)w20283, "shop.js:64 function"},
{(const void*)w20288, "shop.js:73 function"},
{(const void*)w20412, "shopdeal.js:55 function"},
{(const void*)w20467, "shopbig.js:67 play"},
{(const void*)w20596, "firstplaces.js:163 function"},
{(const void*)w20781, "tin.js:115 function"},
{(const void*)w20869, "weekcard.js:82 live"},
{(const void*)w20877, "weekcard.js:90 tip"},
{(const void*)w20893, "weekcard.js:101 function"},
{(const void*)w20943, "weekcard.js:134 oil"},
{(const void*)w20987, "weekcard.js:164 back"},
{(const void*)w21010, "weekcard.js:179 live"},
{(const void*)w21197, "storyart.js:116 over"},
{(const void*)w21241, "storyart.js:135 live"},
{(const void*)w21327, "storyart.js:185 function"},
{(const void*)w21361, "storyart.js:195 live"},
{(const void*)w21520, "careerview.js:8 coatIn"},
{(const void*)w21869, "main.js:286 aDown"},
{(const void*)w21911, "main.js:301 function"},
{(const void*)w21912, "main.js:301 function"},
{(const void*)w22024, "main.js:413 function"},
{(const void*)w22054, "main.js:440 function"},
{(const void*)w22068, "main.js:466 car"},
{(const void*)w22162, "main.js:504 function"},
{(const void*)w22187, "main.js:627 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
