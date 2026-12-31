#include "game.hpp"
// lake 12183
Value f193(Value K_9055, Value b_9056) { Globals& G = *now_; 
const Value t2181 = K_9055; needObject(t2181); Value c2_9057 = get(t2181, NM(160), SITE(1466)); Value css12_9058 = get(t2181, NM(263), SITE(1467)); Value mixc17_9059 = get(t2181, NM(264), SITE(1468)); Value L3_9060 = get(t2181, NM(192), SITE(1469)); Value PX_9061 = get(t2181, NM(323), SITE(1470)); Value PY_9062 = get(t2181, NM(324), SITE(1471)); Value box10_9063 = get(t2181, NM(113), SITE(1472)); Value right_9064 = get(t2181, NM(327), SITE(1473)); Value f3_9065 = get(t2181, NM(202), SITE(1474)); Value dz_9066 = get(t2181, NM(314), SITE(1475)); Value s2_9067 = get(t2181, NM(78), SITE(1476)); Value time_9068 = get(t2181, NM(154), SITE(1477)); Value here3_9069 = get(t2181, NM(151), SITE(1478)); Value land2_9070 = get(t2181, NM(79), SITE(1479)); Value white2_9071 = get(t2181, NM(358), SITE(1480)); Value tone3_9072 = get(t2181, NM(313), SITE(1481)); Value airy2_9073 = get(t2181, NM(319), SITE(1482)); Value frost_9074 = get(t2181, NM(310), SITE(1483)); Value doy_9075 = get(t2181, NM(359), SITE(1484)); Value W9_9076 = get(land2_9070, NM(360), SITE(1485)); Value k_9077 = get(b_9056, NM(164), SITE(1486)); Value H6_9078 = get(b_9056, NM(192), SITE(1487));
(void)({ const Value t2183 = b_9056; Value t2182 = get(t2183, NM(361), SITE(1488)); if (!truthy(t2182)) { t2182 = ({ const Value t2184 = Value(function(w194, "", 0, {k_9077, b_9056, W9_9076}, 2)); call(t2184, undefined, nullptr, uint32_t(0)); }); set(t2183, NM(361), t2182, SITE(1489)); } t2182; });
Value P15_9079 = Value(array()); double pad3_9080 = 40.0;
double y02_9081 = 1000000000.0; double y12_9082 = (-1000000000.0);
{
Value T5_9100 = get(b_9056, NM(361), SITE(1490));
double i0_9102 = 0.0; double i1_9103 = (num(lengthOf(T5_9100, SITE(1491))) - 1.0);
while (truthy(({ const Value t2188 = ({ const bool t2186 = ({ double t2185 = i0_9102; (t2185 < i1_9103); }); !t2186 ? Value(t2186) : Value(f195(i0_9102, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); }); !truthy(t2188) ? t2188 : Value(({ double t2187 = f195(i0_9102, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064); (t2187 == f195((i0_9102 + 1.0), T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); })); }))) {
(i0_9102 = (i0_9102 + 1.0));
}
while (truthy(({ const Value t2192 = ({ const bool t2190 = ({ double t2189 = i1_9103; (t2189 > i0_9102); }); !t2190 ? Value(t2190) : Value(f195(i1_9103, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); }); !truthy(t2192) ? t2192 : Value(({ double t2191 = f195(i1_9103, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064); (t2191 == f195((i1_9103 - 1.0), T5_9100, PX_9061, box10_9063, pad3_9080, right_9064)); })); }))) {
(i1_9103 = (i1_9103 - 1.0));
}
{ double i_9110 = i0_9102;
for (; ({ double t2194 = i_9110; (t2194 <= i1_9103); }); (i_9110 = (i_9110 + 1.0))) {
{
const Value t2195 = listOf(element(T5_9100, i_9110)); Value X_9111 = element(t2195, 0.0); Value n3_9112 = element(t2195, 1.0); Value q2_9113 = element(t2195, 2.0); Value yn_9114 = ({ const Value t2196[] = {H6_9078, n3_9112}; call(PY_9062, undefined, t2196, uint32_t(2)); }); Value yf_9115 = ({ const Value t2197[] = {H6_9078, q2_9113}; call(PY_9062, undefined, t2197, uint32_t(2)); });
(void)({ const Value t2198 = P15_9079; ({ const Value t2199[] = {listed({({ const Value t2200[] = {X_9111, n3_9112}; call(PX_9061, undefined, t2200, uint32_t(2)); }), yn_9114, ({ const Value t2201[] = {X_9111, q2_9113}; call(PX_9061, undefined, t2201, uint32_t(2)); }), yf_9115, X_9111, n3_9112, q2_9113})}; invoke(t2198, NM(2), SITE(1492), t2199, uint32_t(1)); }); });
if (!truthy(f195(i_9110, T5_9100, PX_9061, box10_9063, pad3_9080, right_9064))) {
{
(void)(y02_9081 = Jmin(y02_9081, num(yf_9115)));
(void)(y12_9082 = Jmax(y12_9082, num(yn_9114)));
}
}
}
} }
}
if ((less(lengthOf(P15_9079, SITE(1493)), Value(2.0), 0) || (({ double t2202 = y12_9082; (t2202 - y02_9081); }) < 0.6))) {
return undefined;
}
if (({ double t2203 = y02_9081; less(Value(t2203), get(K_9055, NM(321), SITE(1494)), 1); })) {
return undefined;
}
Value rough_9083 = ({ const Value t2204[] = {K_9055}; call(G.roughOf_521, undefined, t2204, uint32_t(1)); }); Value run9_9084 = (truthy(get(k_9077, NM(362), SITE(1495))) ? Value((0.55 + (0.45 * num(rough_9083)))) : rough_9083); Value far7_9085 = ({ const Value t2205[] = {get(b_9056, NM(218), SITE(1496))}; call(airy2_9073, undefined, t2205, uint32_t(1)); }); double ice_9086 = ({ double t2210 = ({ Value t2208 = ({ const Value t2206[] = {white2_9071, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t2206, uint32_t(3)); }); (num(t2208) * num(({ const Value t2207[] = {doy_9075}; call(G.winter_520, undefined, t2207, uint32_t(1)); }))); }); (t2210 * (truthy(({ const Value t2209 = get(k_9077, NM(362), SITE(1497)); truthy(t2209) ? t2209 : Value(less(get(b_9056, NM(363), SITE(1498)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_9087 = (num(right_9064) - num(get(box10_9063, NM(7), SITE(1499)))); double mid5_9088 = (num(f3_9065) / num(add(Value(std::sqrt(({ Value t2211 = get(b_9056, NM(218), SITE(1500)); (num(t2211) * num(get(b_9056, NM(363), SITE(1501)))); }))), dz_9066)));

{
Value col_9119 = ({ Value t2212 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2212, get(k_9077, NM(368), SITE(1502))); }); Value wide4_9120 = ({ Value t2213 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2213, get(k_9077, NM(368), SITE(1503))); });
if (truthy(({ const Value t2214 = col_9119; !truthy(t2214) ? t2214 : Value(less(white2_9071, Value(0.6), 0)); }))) {
{
(void)({ const Value t2215 = c2_9057; invoke(t2215, NM(180), SITE(1504), nullptr, uint32_t(0)); });
(void)({ const Value t2216 = P15_9079; ({ const Value t2217[] = {Value(function(w198, "", 2, {wide4_9120, b_9056, c2_9057, PX_9061, PY_9062, H6_9078}, 2))}; invoke(t2216, NM(21), SITE(1505), t2217, uint32_t(1)); }); });
{ Value i_9125 = lengthOf(P15_9079, SITE(1506));
for (; truthy(({ const double t2219 = num(i_9125); i_9125 = Value((t2219 - 1.0)); t2219; })); ) {
{
Value p_9126 = element(P15_9079, i_9125); double q2_9127 = ({ Value t2221 = element(p_9126, 5.0); (num(t2221) * (1.0 - (num(wide4_9120) * (0.7 + (0.5 * num(({ const Value t2220[] = {get(b_9056, NM(141), SITE(1507)), Value(3122.0), Value((num(element(p_9126, 4.0)) / 30.0))}; call(G.noise_261, undefined, t2220, uint32_t(3)); }))))))); });
(void)({ const Value t2222 = c2_9057; ({ const Value t2223[] = {({ const Value t2224[] = {element(p_9126, 4.0), Value(q2_9127)}; call(PX_9061, undefined, t2224, uint32_t(2)); }), ({ const Value t2225[] = {add(H6_9078, Value(0.3)), Value(q2_9127)}; call(PY_9062, undefined, t2225, uint32_t(2)); })}; invoke(t2222, NM(186), SITE(1508), t2223, uint32_t(2)); }); });
}
} }
(void)({ const Value t2226 = c2_9057; invoke(t2226, NM(185), SITE(1509), nullptr, uint32_t(0)); });
(void)({ const Value t2231 = ({ const Value t2227[] = {({ const Value t2228[] = {get(b_9056, NM(218), SITE(1510)), ({ const Value t2229 = L3_9060; ({ const Value t2230[] = {col_9119}; invoke(t2229, NM(297), SITE(1511), t2230, uint32_t(1)); }); })}; call(tone3_9072, undefined, t2228, uint32_t(2)); }), Value(0.92)}; call(css12_9058, undefined, t2227, uint32_t(2)); }); set(c2_9057, NM(27), t2231, SITE(1512)); t2231; });
(void)({ const Value t2232 = c2_9057; invoke(t2232, NM(182), SITE(1513), nullptr, uint32_t(0)); });
}
}
}
Value own9_9090 = ({ const Value t2233 = L3_9060; ({ const Value t2234[] = {get(k_9077, NM(194), SITE(1514))}; invoke(t2233, NM(297), SITE(1515), t2234, uint32_t(1)); }); }); double el2_9091 = (3.0 + (24.0 * num(rough_9083))); Value see3_9093 = (truthy(get(k_9077, NM(370), SITE(1517))) ? Value(0.25) : ({ double t2238 = ({ double t2236 = (0.2 + (0.2 * num(rough_9083))); (t2236 + (0.1 * num(({ const Value t2235[] = {Value(mid5_9088), Value(0.5), Value(3.0)}; call(G.ease_259, undefined, t2235, uint32_t(3)); })))); }); add(Value(t2238), ({ const Value t2237 = get(k_9077, NM(369), SITE(1516)); truthy(t2237) ? t2237 : Value(0.0); })); }));
(void)({ const Value t2239 = c2_9057; invoke(t2239, NM(35), SITE(1518), nullptr, uint32_t(0)); });
(void)f196(c2_9057, P15_9079);
(void)({ const Value t2240 = c2_9057; invoke(t2240, NM(317), SITE(1519), nullptr, uint32_t(0)); });
{
Value g_9132 = ({ const Value t2241 = c2_9057; ({ const Value t2242[] = {get(box10_9063, NM(7), SITE(1520)), Value(0.0), right_9064, Value(0.0)}; invoke(t2241, NM(295), SITE(1521), t2242, uint32_t(4)); }); });
{ double i_9133 = 0.0;
for (; (i_9133 <= 4.0); (i_9133 = (i_9133 + 1.0))) {
{
Value q2_9134 = f200((i_9133 / 4.0), mixc17_9059, L3_9060, own9_9090, see3_9093, far7_9085, w_9087, f3_9065, el2_9091, here3_9069);
if ((ice_9086 > 0.0)) {
(void)(q2_9134 = ({ const Value t2244[] = {q2_9134, ({ const Value t2245[] = {({ const Value t2246[] = {get(L3_9060, NM(79), SITE(1522)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_9060, NM(293), SITE(1523))))))}; call(mixc17_9059, undefined, t2246, uint32_t(3)); }), Value(1.0)}; call(frost_9074, undefined, t2245, uint32_t(2)); }), Value((ice_9086 * 0.94))}; call(mixc17_9059, undefined, t2244, uint32_t(3)); }));
}
(void)({ const Value t2247 = g_9132; ({ const Value t2248[] = {Value((i_9133 / 4.0)), ({ const Value t2249[] = {q2_9134}; call(css12_9058, undefined, t2249, uint32_t(1)); })}; invoke(t2247, NM(45), SITE(1524), t2248, uint32_t(2)); }); });
}
} }
(void)({ const Value t2250 = g_9132; set(c2_9057, NM(27), t2250, SITE(1525)); t2250; });
(void)({ const Value t2251 = c2_9057; ({ const Value t2252[] = {get(box10_9063, NM(7), SITE(1526)), Value((y02_9081 - 1.0)), Value(w_9087), Value((({ double t2253 = y12_9082; (t2253 - y02_9081); }) + 3.0))}; invoke(t2251, NM(46), SITE(1527), t2252, uint32_t(4)); }); });
}
if ((ice_9086 < 0.5)) {
for (Walk t2254(listed({Value(0.38), Value(0.7)})); t2254.next();) { Value u_9135 = t2254.now();
{
(void)({ const Value t2255 = c2_9057; invoke(t2255, NM(180), SITE(1528), nullptr, uint32_t(0)); });
(void)({ const Value t2256 = P15_9079; ({ const Value t2257[] = {Value(function(w201, "", 2, {u_9135, b_9056, c2_9057}, 2))}; invoke(t2256, NM(21), SITE(1529), t2257, uint32_t(1)); }); });
{ Value i_9140 = lengthOf(P15_9079, SITE(1530));
for (; truthy(({ const double t2259 = num(i_9140); i_9140 = Value((t2259 - 1.0)); t2259; })); ) {
(void)({ const Value t2260 = c2_9057; ({ const Value t2261[] = {element(element(P15_9079, i_9140), 0.0), add(element(element(P15_9079, i_9140), 1.0), Value(1.0))}; invoke(t2260, NM(186), SITE(1531), t2261, uint32_t(2)); }); });
} }
(void)({ const Value t2262 = c2_9057; invoke(t2262, NM(185), SITE(1532), nullptr, uint32_t(0)); });
(void)({ const Value t2265 = ({ const Value t2263[] = {({ const Value t2264[] = {get(L3_9060, NM(79), SITE(1533)), own9_9090, Value((0.25 + (0.6 * num(get(L3_9060, NM(293), SITE(1534))))))}; call(mixc17_9059, undefined, t2264, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_9083))))}; call(css12_9058, undefined, t2263, uint32_t(2)); }); set(c2_9057, NM(27), t2265, SITE(1535)); t2265; });
(void)({ const Value t2266 = c2_9057; invoke(t2266, NM(182), SITE(1536), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2267 = (ice_9086 < 0.9); !t2267 ? Value(t2267) : get(land2_9070, NM(355), SITE(1537)); }))) {
{
double keep4_9141 = ({ double t2268 = ((1.0 - ice_9086) * (0.62 - (0.46 * num(rough_9083)))); (t2268 * (1.0 - (0.6 * num(far7_9085)))); });
(void)({ Value t2269 = get(b_9056, NM(363), SITE(1538)); double t2270 = y02_9081; f192(K_9055, H6_9078, t2269, Value(t2270), keep4_9141, own9_9090, get(b_9056, NM(141), SITE(1539))); });
}
}
(void)({ const Value t2271 = c2_9057; invoke(t2271, NM(180), SITE(1540), nullptr, uint32_t(0)); });
(void)({ const Value t2272 = P15_9079; ({ const Value t2273[] = {Value(function(w202, "", 2, {c2_9057}, 2))}; invoke(t2272, NM(21), SITE(1541), t2273, uint32_t(1)); }); });
(void)({ const Value t2276 = ({ const Value t2274[] = {({ const Value t2275[] = {get(L3_9060, NM(79), SITE(1542)), G.BLACK3_518, Value(0.3)}; call(mixc17_9059, undefined, t2275, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_9085))) * (1.0 - ice_9086)))}; call(css12_9058, undefined, t2274, uint32_t(2)); }); set(c2_9057, NM(179), t2276, SITE(1543)); t2276; });
(void)({ const Value t2278 = ({ const Value t2277[] = {Value((0.8 * mid5_9088)), Value(0.8), Value(2.2)}; call(G.clamp4_256, undefined, t2277, uint32_t(3)); }); set(c2_9057, NM(183), t2278, SITE(1544)); t2278; });
(void)({ const Value t2279 = c2_9057; invoke(t2279, NM(184), SITE(1545), nullptr, uint32_t(0)); });
if ((ice_9086 < 0.5)) {
{
(void)({ const Value t2280[] = {K_9055, made(SHAPE(29), {H6_9078, get(b_9056, NM(218), SITE(1546)), get(b_9056, NM(363), SITE(1547)), Value(double(i32(num(get(b_9056, NM(141), SITE(1548)))) & i32(65535.0))), run9_9084, get(k_9077, NM(194), SITE(1549)), Value((1.0 - (0.6 * num(far7_9085))))})}; call(G.waves_6457, undefined, t2280, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2281 = c2_9057; invoke(t2281, NM(180), SITE(1550), nullptr, uint32_t(0)); });
{ double e_9144 = 0.0;
for (; (e_9144 < 7.0); (e_9144 = (e_9144 + 1.0))) {
{
Value X_9145 = ({ Value t2285 = get(b_9056, NM(78), SITE(1551)); add(t2285, Value(({ double t2284 = ((num(({ const Value t2283[] = {get(b_9056, NM(141), SITE(1552)), Value(3112.0), Value(e_9144)}; call(G.hash_260, undefined, t2283, uint32_t(3)); })) - 0.5) * 1.6); (t2284 * num(get(b_9056, NM(371), SITE(1553)))); }))); }); Value z_9146 = ({ const Value t2286[] = {get(b_9056, NM(218), SITE(1554)), get(b_9056, NM(363), SITE(1555)), Value((0.15 + (0.7 * num(({ const Value t2287[] = {get(b_9056, NM(141), SITE(1556)), Value(3113.0), Value(e_9144)}; call(G.hash_260, undefined, t2287, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t2286, uint32_t(3)); }); Value x_9147 = ({ const Value t2288[] = {X_9145, z_9146}; call(PX_9061, undefined, t2288, uint32_t(2)); }); Value y_9148 = ({ const Value t2289[] = {H6_9078, z_9146}; call(PY_9062, undefined, t2289, uint32_t(2)); }); double r_9149 = ({ double t2291 = ((10.0 + (30.0 * num(({ const Value t2290[] = {get(b_9056, NM(141), SITE(1557)), Value(3114.0), Value(e_9144)}; call(G.hash_260, undefined, t2290, uint32_t(3)); })))) * num(f3_9065)); (t2291 / num(add(z_9146, dz_9066))); });
(void)({ const Value t2292 = c2_9057; ({ const Value t2293[] = {add(x_9147, Value(r_9149)), y_9148}; invoke(t2292, NM(187), SITE(1558), t2293, uint32_t(2)); }); });
(void)({ const Value t2294 = c2_9057; ({ const Value t2295[] = {x_9147, y_9148, Value(r_9149), Value(Jmax(1.0, (r_9149 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_516)}; invoke(t2294, NM(181), SITE(1559), t2295, uint32_t(7)); }); });
}
} }
(void)({ const Value t2298 = ({ const Value t2296[] = {({ const Value t2297[] = {get(L3_9060, NM(79), SITE(1560)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_9060, NM(293), SITE(1561))))))}; call(mixc17_9059, undefined, t2297, uint32_t(3)); }), Value((0.4 * ice_9086))}; call(css12_9058, undefined, t2296, uint32_t(2)); }); set(c2_9057, NM(27), t2298, SITE(1562)); t2298; });
(void)({ const Value t2299 = c2_9057; invoke(t2299, NM(182), SITE(1563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2300 = c2_9057; invoke(t2300, NM(40), SITE(1564), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2304 = ({ const Value t2303 = ({ const Value t2302 = ({ const Value t2301 = get(k_9077, NM(372), SITE(1565)); !truthy(t2301) ? t2301 : Value((ice_9086 < 0.1)); }); !truthy(t2302) ? t2302 : Value(less(get(L3_9060, NM(224), SITE(1566)), Value(0.9), 0)); }); !truthy(t2303) ? t2303 : Value(less(get(here3_9069, NM(134), SITE(1567)), Value(0.1), 0)); }); !truthy(t2304) ? t2304 : Value(less(rough_9083, Value(0.85), 0)); }))) {
{ double e_9150 = 0.0;
for (; (e_9150 < 3.0); (e_9150 = (e_9150 + 1.0))) {
{
if (less(({ const Value t2306[] = {get(b_9056, NM(141), SITE(1568)), Value(3115.0), Value(e_9150)}; call(G.hash_260, undefined, t2306, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_9151 = ({ Value t2312 = ({ Value t2309 = get(b_9056, NM(78), SITE(1569)); add(t2309, Value(({ double t2308 = ((num(({ const Value t2307[] = {get(b_9056, NM(141), SITE(1570)), Value(3116.0), Value(e_9150)}; call(G.hash_260, undefined, t2307, uint32_t(3)); })) - 0.5) * 1.1); (t2308 * num(get(b_9056, NM(371), SITE(1571)))); }))); }); add(t2312, Value((30.0 * std::sin(({ double t2311 = ({ double t2310 = (num(time_9068) * 0.02); (t2310 * num(add(Value(0.5), rough_9083))); }); (t2311 + (e_9150 * 2.0)); }))))); }); Value S37_9152 = ({ const Value t2313 = W9_9076; ({ const Value t2314[] = {b_9056, X_9151}; invoke(t2313, NM(373), SITE(1572), t2314, uint32_t(2)); }); });
if (!truthy(S37_9152)) {
continue;
}
Value z_9153 = ({ const Value t2315[] = {element(S37_9152, 0.0), element(S37_9152, 1.0), Value((0.3 + (0.4 * num(({ const Value t2316[] = {get(b_9056, NM(141), SITE(1573)), Value(3117.0), Value(e_9150)}; call(G.hash_260, undefined, t2316, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t2315, uint32_t(3)); }); Value x_9154 = ({ const Value t2317[] = {X_9151, z_9153}; call(PX_9061, undefined, t2317, uint32_t(2)); }); Value y_9155 = ({ const Value t2318[] = {H6_9078, z_9153}; call(PY_9062, undefined, t2318, uint32_t(2)); }); double q2_9156 = Jmax(3.4, ({ double t2319 = (8.5 * num(f3_9065)); (t2319 / num(add(z_9153, dz_9066))); })); double heel_9157 = ({ double t2320 = (q2_9156 * (0.05 + (0.28 * num(rough_9083)))); (t2320 * (less(get(here3_9069, NM(302), SITE(1574)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_9155, get(K_9055, NM(321), SITE(1575)), 1) || less(x_9154, Value((num(get(box10_9063, NM(7), SITE(1576))) - 20.0)), 0)) || less(x_9154, add(right_9064, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2323 = ({ const Value t2321[] = {({ const Value t2322[] = {get(L3_9060, NM(79), SITE(1577)), G.WHITE3_517, Value((0.2 + (0.75 * num(get(L3_9060, NM(293), SITE(1578))))))}; call(mixc17_9059, undefined, t2322, uint32_t(3)); }), Value(0.95)}; call(css12_9058, undefined, t2321, uint32_t(2)); }); set(c2_9057, NM(27), t2323, SITE(1579)); t2323; });
(void)({ const Value t2324 = c2_9057; invoke(t2324, NM(180), SITE(1580), nullptr, uint32_t(0)); });
(void)({ const Value t2325 = c2_9057; ({ const Value t2326[] = {x_9154, Value((num(y_9155) - 1.0))}; invoke(t2325, NM(187), SITE(1581), t2326, uint32_t(2)); }); });
(void)({ const Value t2327 = c2_9057; ({ const Value t2328[] = {add(x_9154, Value(heel_9157)), Value((num(y_9155) - (q2_9156 * 1.25)))}; invoke(t2327, NM(186), SITE(1582), t2328, uint32_t(2)); }); });
(void)({ const Value t2329 = c2_9057; ({ const Value t2330[] = {add(x_9154, Value((q2_9156 * 0.5))), Value((num(y_9155) - 1.2))}; invoke(t2329, NM(186), SITE(1583), t2330, uint32_t(2)); }); });
(void)({ const Value t2331 = c2_9057; ({ const Value t2332[] = {Value((num(x_9154) - 0.8)), Value((num(y_9155) - 1.0))}; invoke(t2331, NM(187), SITE(1584), t2332, uint32_t(2)); }); });
(void)({ const Value t2333 = c2_9057; ({ const Value t2334[] = {Value((num(add(x_9154, Value(heel_9157))) - 0.6)), Value((num(y_9155) - q2_9156))}; invoke(t2333, NM(186), SITE(1585), t2334, uint32_t(2)); }); });
(void)({ const Value t2335 = c2_9057; ({ const Value t2336[] = {Value((num(x_9154) - (q2_9156 * 0.34))), Value((num(y_9155) - 1.2))}; invoke(t2335, NM(186), SITE(1586), t2336, uint32_t(2)); }); });
(void)({ const Value t2337 = c2_9057; invoke(t2337, NM(182), SITE(1587), nullptr, uint32_t(0)); });
(void)({ const Value t2342 = ({ const Value t2338[] = {({ const Value t2339[] = {get(L3_9060, NM(79), SITE(1588)), ({ const Value t2340 = L3_9060; ({ const Value t2341[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2340, NM(297), SITE(1589), t2341, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_9059, undefined, t2339, uint32_t(3)); })}; call(css12_9058, undefined, t2338, uint32_t(1)); }); set(c2_9057, NM(27), t2342, SITE(1590)); t2342; });
(void)({ const Value t2343 = c2_9057; ({ const Value t2344[] = {Value((num(x_9154) - (q2_9156 * 0.42))), Value((num(y_9155) - 1.2)), Value((q2_9156 * 0.92)), Value(1.5)}; invoke(t2343, NM(46), SITE(1591), t2344, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_9077, NM(368), SITE(1592)), TX(128)) && less(get(b_9056, NM(218), SITE(1593)), Value(420.0), 0))) {
{
double m3_9158 = (num(f3_9065) / num(add(get(b_9056, NM(218), SITE(1594)), dz_9066))); Value dry6_9159 = get(K_9055, NM(305), SITE(1595));
(void)({ const Value t2345 = c2_9057; invoke(t2345, NM(180), SITE(1596), nullptr, uint32_t(0)); });
{ double i_9160 = 1.0;
for (; ({ double t2347 = i_9160; less(Value(t2347), lengthOf(P15_9079, SITE(1597)), 0); }); (i_9160 = (i_9160 + 1.0))) {
{
const Value t2348 = listOf(element(P15_9079, (i_9160 - 1.0))); Value xa_9161 = element(t2348, 0.0); Value ya_9162 = element(t2348, 1.0); Value X_9163 = element(t2348, 4.0); const Value t2349 = listOf(element(P15_9079, i_9160)); Value xb_9164 = element(t2349, 0.0); Value yb_9165 = element(t2349, 1.0);
if (less(({ const Value t2350[] = {get(b_9056, NM(141), SITE(1598)), Value(3118.0), Value((num(X_9163) / 26.0))}; call(G.noise_261, undefined, t2350, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_9166 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_9164) - num(xa_9161))) / 2.6)) | i32(0.0))));
{ double e_9167 = 0.0;
for (; (e_9167 < n3_9166); (e_9167 = (e_9167 + 1.0))) {
{
double u_9168 = (num(({ double t2353 = e_9167; add(Value(t2353), ({ const Value t2352[] = {get(b_9056, NM(141), SITE(1599)), Value(3119.0), Value(i_9160), Value(e_9167)}; call(G.hash_260, undefined, t2352, uint32_t(4)); })); })) / n3_9166); Value x_9169 = ({ const Value t2354[] = {xa_9161, xb_9164, Value(u_9168)}; call(G.mix3_257, undefined, t2354, uint32_t(3)); }); Value y_9170 = add(({ const Value t2355[] = {ya_9162, yb_9165, Value(u_9168)}; call(G.mix3_257, undefined, t2355, uint32_t(3)); }), Value(1.0)); double h4_9171 = ((1.3 + (1.2 * num(({ const Value t2356[] = {get(b_9056, NM(141), SITE(1600)), Value(3120.0), Value(i_9160), Value(e_9167)}; call(G.hash_260, undefined, t2356, uint32_t(4)); })))) * m3_9158); double sway2_9172 = ({ double t2359 = ((num(({ const Value t2357 = get(here3_9069, NM(302), SITE(1601)); truthy(t2357) ? t2357 : Value(0.0); })) * (-0.02)) * h4_9171); (t2359 * (1.0 + (0.4 * std::sin(({ double t2358 = (num(time_9068) * 1.7); (t2358 + (num(X_9163) * 0.3)); }))))); });
(void)({ const Value t2360 = c2_9057; ({ const Value t2361[] = {Value((num(x_9169) - 0.6)), y_9170}; invoke(t2360, NM(187), SITE(1602), t2361, uint32_t(2)); }); });
(void)({ const Value t2362 = c2_9057; ({ const Value t2363[] = {add(x_9169, Value(sway2_9172)), Value((num(y_9170) - h4_9171))}; invoke(t2362, NM(186), SITE(1603), t2363, uint32_t(2)); }); });
(void)({ const Value t2364 = c2_9057; ({ const Value t2365[] = {add(x_9169, Value(0.7)), y_9170}; invoke(t2364, NM(186), SITE(1604), t2365, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2372 = ({ const Value t2366[] = {({ const Value t2367[] = {get(b_9056, NM(218), SITE(1605)), ({ const Value t2368[] = {({ const Value t2369 = L3_9060; ({ const Value t2370[] = {({ const Value t2371[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_9159}; call(mixc17_9059, undefined, t2371, uint32_t(3)); })}; invoke(t2369, NM(297), SITE(1606), t2370, uint32_t(1)); }); }), Value(0.5)}; call(frost_9074, undefined, t2368, uint32_t(2)); })}; call(tone3_9072, undefined, t2367, uint32_t(2)); }), Value(0.95)}; call(css12_9058, undefined, t2366, uint32_t(2)); }); set(c2_9057, NM(27), t2372, SITE(1607)); t2372; });
(void)({ const Value t2373 = c2_9057; invoke(t2373, NM(182), SITE(1608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12271
Value w202(const Call& c) { (void)c;   const Value c2_9057 = c.fn->held_()[0];  Value p_9142 = c[0]; Value i_9143 = c[1]; 
return ({ const Value t2421 = c2_9057; const Value t2422 = element(t2421, (truthy(i_9143) ? TX(116) : TX(117))); ({ const Value t2423[] = {element(p_9142, 2.0), element(p_9142, 3.0)}; call(t2422, t2421, t2423, uint32_t(2)); }); });
}
// vines 12860
Value f219(Value K_9299, Value q2_9300, Value T5_9301) { Globals& G = *now_; 
const Value t2660 = K_9299; needObject(t2660); Value c2_9302 = get(t2660, NM(160), SITE(1764)); Value L3_9303 = get(t2660, NM(192), SITE(1765)); Value css12_9304 = get(t2660, NM(263), SITE(1766)); Value mixc17_9305 = get(t2660, NM(264), SITE(1767)); const Value t2661 = T5_9301; needObject(t2661); Value m3_9306 = get(t2661, NM(265), SITE(1768)); Value X_9307 = get(t2661, NM(114), SITE(1769)); Value z_9308 = get(t2661, NM(139), SITE(1770)); Value r_9309 = get(t2661, NM(158), SITE(1771)); double doy_9310 = Jmod(num(({ Value t2662 = get(get(K_9299, NM(150), SITE(1772)), NM(377), SITE(1773)); add(t2662, Value((num(get(get(K_9299, NM(152), SITE(1774)), NM(153), SITE(1775))) / 24.0))); })), 365.0); Value leaf4_9311 = ({ const Value t2667 = ({ const Value t2664 = ({ const Value t2663[] = {Value(doy_9310)}; call(G.VINES_539, undefined, t2663, uint32_t(1)); }); ({ const Value t2665[] = {Value(double(i32((num(({ const Value t2666[] = {Value(1.0)}; call(r_9309, undefined, t2666, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2664, undefined, t2665, uint32_t(1)); }); }); ({ const Value t2668[] = {Value(function(w220, "", 2, {}, 2))}; invoke(t2667, NM(16), SITE(1776), t2668, uint32_t(1)); }); }); double n3_9312 = (14.0 + double(i32((num(({ const Value t2669[] = {Value(2.0)}; call(r_9309, undefined, t2669, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_9313 = ((doy_9310 < 118.0) || (doy_9310 > 322.0)); bool pick6_9314 = ((((doy_9310 > 262.0) && (doy_9310 < 296.0)) && less(get(get(K_9299, NM(192), SITE(1777)), NM(378), SITE(1778)), Value((-0.5)), 1)) && less(get(get(K_9299, NM(151), SITE(1779)), NM(134), SITE(1780)), Value(0.2), 0));
for (Walk t2670(listed({Value(3.0), Value(0.0)})); t2670.next();) { Value d_9317 = t2670.now();
{

(void)({ const Value t2671 = c2_9302; invoke(t2671, NM(180), SITE(1781), nullptr, uint32_t(0)); });
{ double e_9324 = 0.0;
for (; (e_9324 <= n3_9312); (e_9324 = (e_9324 + 1.0))) {
{
double a2_9325 = ((e_9324 - (n3_9312 / 2.0)) * 1.9);
(void)({ const Value t2673 = c2_9302; ({ const Value t2674[] = {f222(a2_9325, T5_9301, X_9307), Value(f221(a2_9325, T5_9301, X_9307, d_9317, m3_9306))}; invoke(t2673, NM(187), SITE(1782), t2674, uint32_t(2)); }); });
(void)({ const Value t2675 = c2_9302; ({ const Value t2676[] = {f222(a2_9325, T5_9301, X_9307), Value(({ double t2677 = f221(a2_9325, T5_9301, X_9307, d_9317, m3_9306); (t2677 - (1.9 * num(m3_9306))); }))}; invoke(t2675, NM(186), SITE(1783), t2676, uint32_t(2)); }); });
}
} }
(void)({ const Value t2680 = ({ const Value t2678 = T5_9301; ({ const Value t2679[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2678, NM(182), SITE(1784), t2679, uint32_t(1)); }); }); set(c2_9302, NM(179), t2680, SITE(1785)); t2680; });
(void)({ const double t2681 = Jmax(0.8, (0.09 * num(m3_9306))); set(c2_9302, NM(183), Value(t2681), SITE(1786)); t2681; });
(void)({ const Value t2682 = c2_9302; invoke(t2682, NM(184), SITE(1787), nullptr, uint32_t(0)); });
(void)({ const Value t2683 = c2_9302; invoke(t2683, NM(180), SITE(1788), nullptr, uint32_t(0)); });
{ double e_9326 = 0.0;
for (; (e_9326 < (n3_9312 * 2.0)); (e_9326 = (e_9326 + 1.0))) {
{
double a2_9327 = ((((e_9326 / 2.0) - (n3_9312 / 2.0)) + 0.25) * 1.9); double u_9328 = (0.16 * (num(({ const Value t2685[] = {Value(e_9326), get(q2_9300, NM(141), SITE(1789)), d_9317}; call(G.hash_260, undefined, t2685, uint32_t(3)); })) - 0.5));
(void)({ const Value t2686 = c2_9302; ({ const Value t2687[] = {f222(a2_9327, T5_9301, X_9307), Value(f221(a2_9327, T5_9301, X_9307, d_9317, m3_9306))}; invoke(t2686, NM(187), SITE(1790), t2687, uint32_t(2)); }); });
(void)({ const Value t2688 = c2_9302; ({ const Value t2689[] = {f222((a2_9327 + (u_9328 * 2.0)), T5_9301, X_9307), Value(({ double t2690 = f221(a2_9327, T5_9301, X_9307, d_9317, m3_9306); (t2690 - (0.4 * num(m3_9306))); })), f222((a2_9327 + u_9328), T5_9301, X_9307), Value(({ double t2691 = f221(a2_9327, T5_9301, X_9307, d_9317, m3_9306); (t2691 - (0.85 * num(m3_9306))); }))}; invoke(t2688, NM(243), SITE(1791), t2689, uint32_t(4)); }); });
}
} }
(void)({ const Value t2694 = ({ const Value t2692 = T5_9301; ({ const Value t2693[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2692, NM(182), SITE(1792), t2693, uint32_t(1)); }); }); set(c2_9302, NM(179), t2694, SITE(1793)); t2694; });
(void)({ const double t2695 = Jmax(0.7, (0.06 * num(m3_9306))); set(c2_9302, NM(183), Value(t2695), SITE(1794)); t2695; });
(void)({ const Value t2696 = c2_9302; invoke(t2696, NM(184), SITE(1795), nullptr, uint32_t(0)); });
(void)({ const Value t2697 = c2_9302; invoke(t2697, NM(180), SITE(1796), nullptr, uint32_t(0)); });
double a0_9320 = (((-n3_9312) / 2.0) * 1.9); double a1_9321 = ((n3_9312 / 2.0) * 1.9);
if (bare6_9313) {
{
{ double a2_9329 = a0_9320;
for (; (a2_9329 < a1_9321); (void)(a2_9329 = (a2_9329 + 0.63))) {
{
(void)({ const Value t2699 = c2_9302; ({ const Value t2700[] = {f222(a2_9329, T5_9301, X_9307), Value(({ double t2701 = f221(a2_9329, T5_9301, X_9307, d_9317, m3_9306); (t2701 - (0.8 * num(m3_9306))); }))}; invoke(t2699, NM(187), SITE(1797), t2700, uint32_t(2)); }); });
(void)({ const Value t2702 = c2_9302; ({ const Value t2703[] = {({ Value t2704 = f222(a2_9329, T5_9301, X_9307); add(t2704, Value((0.2 * num(m3_9306)))); }), Value(({ double t2705 = f221(a2_9329, T5_9301, X_9307, d_9317, m3_9306); (t2705 - (1.3 * num(m3_9306))); })), ({ Value t2707 = f222(a2_9329, T5_9301, X_9307); add(t2707, Value(((num(({ const Value t2706[] = {Value(double(i32((a2_9329 * 9.0)) | i32(0.0))), d_9317}; call(G.hash_260, undefined, t2706, uint32_t(2)); })) - 0.3) * num(m3_9306)))); }), Value(({ double t2708 = f221(a2_9329, T5_9301, X_9307, d_9317, m3_9306); (t2708 - (1.75 * num(m3_9306))); }))}; invoke(t2702, NM(243), SITE(1798), t2703, uint32_t(4)); }); });
}
} }
(void)({ const Value t2711 = ({ const Value t2709 = T5_9301; ({ const Value t2710[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2709, NM(182), SITE(1799), t2710, uint32_t(1)); }); }); set(c2_9302, NM(179), t2711, SITE(1800)); t2711; });
(void)({ const double t2712 = 0.8; set(c2_9302, NM(183), Value(t2712), SITE(1801)); t2712; });
(void)({ const Value t2713 = c2_9302; invoke(t2713, NM(184), SITE(1802), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_9330 = 0.0;
for (; (e_9330 < n3_9312); (e_9330 = (e_9330 + 1.0))) {
{
double s2_9331 = ({ double t2716 = ({ double t2715 = (num(get(q2_9300, NM(141), SITE(1803))) * 40.0); (t2715 + e_9330); }); (t2716 + (num(d_9317) * 7.0)); }); double a2_9332 = ({ double t2718 = (((e_9330 - (n3_9312 / 2.0)) + 0.5) * 1.9); (t2718 + (0.3 * (num(({ const Value t2717[] = {Value(s2_9331), Value(1.0)}; call(G.hash_260, undefined, t2717, uint32_t(2)); })) - 0.5))); }); double w_9333 = (1.12 + (0.3 * num(({ const Value t2719[] = {Value(s2_9331), Value(2.0)}; call(G.hash_260, undefined, t2719, uint32_t(2)); })))); Value X02_9334 = f222(a2_9332, T5_9301, X_9307); double Y02_9335 = f221(a2_9332, T5_9301, X_9307, d_9317, m3_9306); double up6_9336 = (1.65 + (0.35 * num(({ const Value t2720[] = {Value(s2_9331), Value(3.0)}; call(G.hash_260, undefined, t2720, uint32_t(2)); })))); double lo_9337 = (0.42 + (0.2 * num(({ const Value t2721[] = {Value(s2_9331), Value(4.0)}; call(G.hash_260, undefined, t2721, uint32_t(2)); }))));
{ double v_9338 = 0.0;
for (; (v_9338 <= 11.0); (v_9338 = (v_9338 + 1.0))) {
{
double u_9339 = ({ double t2723 = (v_9338 / 11.0); (t2723 * G.TAU10_526); }); double r4_9340 = (0.88 + (0.26 * num(({ const Value t2724[] = {Value(s2_9331), Value(Jmod(v_9338, 11.0)), Value(5.0)}; call(G.hash_260, undefined, t2724, uint32_t(3)); }))));
(void)({ const Value t2725 = c2_9302; const Value t2726 = element(t2725, (truthy(v_9338) ? TX(116) : TX(117))); ({ const Value t2727[] = {add(X02_9334, Value((((std::cos(u_9339) * w_9333) * r4_9340) * num(m3_9306)))), Value((Y02_9335 - ((((up6_9336 + lo_9337) / 2.0) + (((std::sin(u_9339) * (up6_9336 - lo_9337)) / 2.0) * r4_9340)) * num(m3_9306))))}; call(t2726, t2725, t2727, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2738 = ({ const Value t2728[] = {({ const Value t2729[] = {({ const Value t2730 = K_9299; ({ const Value t2731[] = {z_9308, ({ const Value t2732 = K_9299; ({ const Value t2733[] = {({ const Value t2734 = L3_9303; ({ const Value t2735[] = {({ const Value t2736 = leaf4_9311; ({ const Value t2737[] = {Value(function(w223, "", 1, {d_9317}, 2))}; invoke(t2736, NM(16), SITE(1804), t2737, uint32_t(1)); }); })}; invoke(t2734, NM(297), SITE(1805), t2735, uint32_t(1)); }); })}; invoke(t2732, NM(310), SITE(1806), t2733, uint32_t(1)); }); })}; invoke(t2730, NM(313), SITE(1807), t2731, uint32_t(2)); }); }), get(L3_9303, NM(79), SITE(1808)), Value((0.35 * num(get(L3_9303, NM(224), SITE(1809)))))}; call(mixc17_9305, undefined, t2729, uint32_t(3)); })}; call(css12_9304, undefined, t2728, uint32_t(1)); }); set(c2_9302, NM(27), t2738, SITE(1810)); t2738; });
(void)({ const Value t2739 = c2_9302; invoke(t2739, NM(182), SITE(1811), nullptr, uint32_t(0)); });
if (!truthy(d_9317)) {
for (Walk t2740(listed({listed({G.BLACK4_529, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2740.next();) { const Value t2741 = listOf(t2740.now()); Value w__9342 = element(t2741, 0.0); Value k_9343 = element(t2741, 1.0);
{
(void)({ const Value t2742 = c2_9302; invoke(t2742, NM(180), SITE(1812), nullptr, uint32_t(0)); });
{ double e_9344 = 0.0;
for (; (e_9344 < (n3_9312 * 4.0)); (e_9344 = (e_9344 + 1.0))) {
{
double a2_9345 = ({ double t2745 = (((e_9344 / 4.0) - (n3_9312 / 2.0)) * 1.9); (t2745 + (0.3 * num(({ const Value t2744[] = {get(q2_9300, NM(141), SITE(1813)), Value(e_9344), Value((num(k_9343) * 90.0))}; call(G.hash_260, undefined, t2744, uint32_t(3)); })))); }); double b_9346 = ({ double t2747 = (equal(w__9342, G.BLACK4_529) ? 0.55 : 0.95); (t2747 + (0.8 * num(({ const Value t2746[] = {get(q2_9300, NM(141), SITE(1814)), Value(e_9344), Value((8.0 + (num(k_9343) * 10.0)))}; call(G.hash_260, undefined, t2746, uint32_t(3)); })))); }); double s2_9347 = ((0.12 + (0.1 * num(({ const Value t2748[] = {Value(e_9344), get(q2_9300, NM(141), SITE(1815))}; call(G.hash_260, undefined, t2748, uint32_t(2)); })))) * num(m3_9306));
(void)({ const Value t2749 = c2_9302; ({ const Value t2750[] = {Value((num(f222(a2_9345, T5_9301, X_9307)) - s2_9347)), Value(({ double t2751 = f221(a2_9345, T5_9301, X_9307, d_9317, m3_9306); (t2751 - (b_9346 * num(m3_9306))); }))}; invoke(t2749, NM(187), SITE(1816), t2750, uint32_t(2)); }); });
(void)({ const Value t2752 = c2_9302; ({ const Value t2753[] = {f222(a2_9345, T5_9301, X_9307), Value((({ double t2754 = f221(a2_9345, T5_9301, X_9307, d_9317, m3_9306); (t2754 - (b_9346 * num(m3_9306))); }) - (s2_9347 * 1.2))), add(f222(a2_9345, T5_9301, X_9307), Value(s2_9347)), Value((({ double t2755 = f221(a2_9345, T5_9301, X_9307, d_9317, m3_9306); (t2755 - (b_9346 * num(m3_9306))); }) + (s2_9347 * 0.1)))}; invoke(t2752, NM(243), SITE(1817), t2753, uint32_t(4)); }); });
}
} }
(void)({ const Value t2762 = ({ const Value t2756[] = {({ const Value t2757[] = {({ const Value t2758 = K_9299; ({ const Value t2759[] = {z_9308, ({ const Value t2760 = L3_9303; ({ const Value t2761[] = {leaf4_9311}; invoke(t2760, NM(297), SITE(1818), t2761, uint32_t(1)); }); })}; invoke(t2758, NM(313), SITE(1819), t2759, uint32_t(2)); }); }), w__9342, Value(0.5)}; call(mixc17_9305, undefined, t2757, uint32_t(3)); }), Value((num(k_9343) * 1.6))}; call(css12_9304, undefined, t2756, uint32_t(2)); }); set(c2_9302, NM(179), t2762, SITE(1820)); t2762; });
(void)({ const double t2763 = Jmax(0.8, (0.05 * num(m3_9306))); set(c2_9302, NM(183), Value(t2763), SITE(1821)); t2763; });
(void)({ const Value t2764 = c2_9302; invoke(t2764, NM(184), SITE(1822), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2765 = d_9317; !truthy(t2765) ? t2765 : Value(pick6_9314); }))) {
{ double e_9348 = 0.0;
for (; (e_9348 < 3.0); (e_9348 = (e_9348 + 1.0))) {
(void)({ const Value t2767 = K_9299; ({ const Value t2768[] = {Value(({ double t2771 = ({ double t2769 = (num(X_9307) - 8.0); (t2769 + (e_9348 * 6.5)); }); (t2771 + (num(({ const Value t2770[] = {Value((4.0 + e_9348))}; call(r_9309, undefined, t2770, uint32_t(1)); })) * 2.0)); })), z_9308, ({ Obj* t2772 = object(4); copyInto(t2772, ({ const Value t2773 = K_9299; ({ const Value t2774[] = {Value(({ double t2775 = (num(get(q2_9300, NM(141), SITE(1823))) * 5.0); (t2775 + e_9348); }))}; invoke(t2773, NM(379), SITE(1824), t2774, uint32_t(1)); }); })); t2772->put(NM(144), TX(70)); t2772->put(NM(145), Value((truthy(double(i32(e_9348) & i32(1.0))) ? 1.0 : (-1.0)))); t2772->put(NM(58), ((e_9348 == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t2772}; })}; invoke(t2767, NM(157), SITE(1825), t2768, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// wordOf 14053
Value f243(Value w_9475, Value i_9476, Value accent_9477) { Globals& G = *now_; 
Value land2_9478 = get(get(w_9475, NM(79), SITE(1970)), NM(50), SITE(1971)); Value k_9479 = ({ const Value t3034[] = {land2_9478, i_9476}; call(G.kindOf_641, undefined, t3034, uint32_t(2)); }); Value own9_9480 = element(G.SLABWORD_658, k_9479); Value t_9481 = ({ const Value t3042 = ({ Value t3036; t3036 = ({ const Value t3037 = own9_9480; if (t3037.none()) goto L3035; get(t3037, NM(153), SITE(1972)); }); L3035: t3036; }); truthy(t3042) ? t3042 : (equal(land2_9478, TX(43)) ? get(i_9476, NM(65), SITE(1973)) : (equal(land2_9478, TX(146)) ? ({ const Value t3038[] = {i_9476}; call(G.larkOf_653, undefined, t3038, uint32_t(1)); }) : (equal(k_9479, TX(145)) ? TX(133) : (equal(k_9479, TX(144)) ? G.NDEGE_660 : (equal(land2_9478, TX(35)) ? ({ Value t3040 = G.GAS_657; element(t3040, Jmod(num(({ const Value t3039 = get(i_9476, NM(137), SITE(1974)); truthy(t3039) ? t3039 : Value(0.0); })), 4.0)); }) : (equal(land2_9478, TX(36)) ? (equal(k_9479, TX(141)) ? TX(134) : (equal(k_9479, TX(98)) ? TX(135) : (equal(get(i_9476, NM(122), SITE(1975)), TX(140)) ? TX(136) : (equal(k_9479, TX(139)) ? TX(137) : TX(138))))) : ((equal(land2_9478, TX(79)) || equal(k_9479, TX(143))) ? ({ const Value t3041[] = {w_9475, get(i_9476, NM(78), SITE(1976)), TX(41)}; call(G.wordAt_343, undefined, t3041, uint32_t(3)); }) : ((equal(land2_9478, TX(34)) && !equal(k_9479, TX(142))) ? TX(133) : TX(2))))))))); });
if (truthy(({ const bool t3043 = !truthy(t_9481); t3043 ? Value(t3043) : get(get(w_9475, NM(79), SITE(1977)), NM(385), SITE(1978)); }))) {
return null;
}
double h4_9482 = (truthy(own9_9480) ? 0.84 : (equal(land2_9478, TX(43)) ? 1.1 : (equal(k_9479, TX(143)) ? 0.94 : 0.8)));
Value look7_9483 = (truthy(own9_9480) ? ({ Obj* t3044 = object(2); copyInto(t3044, own9_9480); t3044->put(NM(153), ({ 0.0; undefined; })); Value{t3044}; }) : (equal(k_9479, TX(144)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_9479, TX(149)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_9477, 0.0)) * 0.55)), Value((num(element(accent_9477, 1.0)) * 0.55)), Value((num(element(accent_9477, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_9479, TX(139)) || equal(k_9479, TX(148))) ? made(SHAPE(34), {G.CREAM2_621, accent_9477, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9478, TX(43)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_9479, TX(143)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_9479, TX(145)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_9478, TX(35)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_9479, TX(98)) ? made(SHAPE(32), {accent_9477, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9478, TX(34)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_9479, TX(147)) ? G.LARK_614 : accent_9477), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t3045 = object(5); t3045->put(NM(153), t_9481); t3045->put(NM(203), Value(h4_9482)); t3045->put(NM(4), Value(Jmax((h4_9482 * 1.8), Jmin(9.0, (((({ Value t3047 = ({ const Value t3046[] = {t_9481}; call(G.wideOf_351, undefined, t3046, uint32_t(1)); }); (num(t3047) * (equal(land2_9478, TX(146)) ? 1.95 : 1.0)); }) * h4_9482) * 0.82) + (h4_9482 * 0.9)))))); copyInto(t3045, look7_9483); t3045->put(NM(153), t_9481); Value{t3045}; });
}
// chemist 14467
Value f246(Value K_9491, Value P15_9492) { Globals& G = *now_; 
const Value t3071 = K_9491; needObject(t3071); Value L3_9493 = get(t3071, NM(192), SITE(2014)); Value stone3_9494 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_9495 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t3072 = P15_9492; ({ const Value t3073[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t3072, NM(113), SITE(2015), t3073, uint32_t(5)); }); });
(void)({ const Value t3074 = P15_9492; ({ const Value t3075[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_9494, Value(false)}; invoke(t3074, NM(113), SITE(2016), t3075, uint32_t(6)); }); });
(void)({ const Value t3076 = P15_9492; ({ const Value t3077[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_9495, Value(false)}; invoke(t3076, NM(113), SITE(2017), t3077, uint32_t(6)); }); });
(void)({ const Value t3078 = P15_9492; ({ const Value t3079[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t3078, NM(113), SITE(2018), t3079, uint32_t(5)); }); });
(void)({ const Value t3080 = P15_9492; ({ const Value t3081[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t3080, NM(275), SITE(2019), t3081, uint32_t(2)); }); });
for (Walk t3082(listed({Value((-3.1)), Value(3.1)})); t3082.next();) { Value x_9498 = t3082.now();
{
(void)({ const Value t3083 = P15_9492; ({ const Value t3084[] = {Value((num(x_9498) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_9495, Value(false)}; invoke(t3083, NM(113), SITE(2020), t3084, uint32_t(6)); }); });
(void)({ const Value t3085 = P15_9492; ({ const Value t3086[] = {Value((num(x_9498) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f247(0.4, K_9491, L3_9493)}; invoke(t3085, NM(113), SITE(2021), t3086, uint32_t(5)); }); });
(void)({ const Value t3087 = P15_9492; ({ const Value t3088[] = {Value((num(x_9498) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_9495, Value(false)}; invoke(t3087, NM(113), SITE(2022), t3088, uint32_t(6)); }); });
(void)({ const Value t3089 = P15_9492; ({ const Value t3090[] = {Value((num(x_9498) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_9495, Value(false)}; invoke(t3089, NM(113), SITE(2023), t3090, uint32_t(6)); }); });
(void)({ const Value t3091 = P15_9492; ({ const Value t3092[] = {Value((num(x_9498) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_9495, Value(false)}; invoke(t3091, NM(113), SITE(2024), t3092, uint32_t(6)); }); });
}
}
(void)({ const Value t3093 = P15_9492; ({ const Value t3094[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_9495, Value(false)}; invoke(t3093, NM(113), SITE(2025), t3094, uint32_t(6)); }); });
(void)({ const Value t3095 = P15_9492; ({ const Value t3096[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t3095, NM(113), SITE(2026), t3096, uint32_t(5)); }); });
(void)({ const Value t3097 = P15_9492; ({ const Value t3098[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_9495, Value(false)}; invoke(t3097, NM(113), SITE(2027), t3098, uint32_t(6)); }); });
for (Walk t3099(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t3099.next();) { Value x_9499 = t3099.now();
{
(void)({ const Value t3100 = P15_9492; ({ const Value t3101[] = {Value((num(x_9499) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_9495, Value(false)}; invoke(t3100, NM(113), SITE(2028), t3101, uint32_t(6)); }); });
(void)({ const Value t3102 = P15_9492; ({ const Value t3103[] = {Value((num(x_9499) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f247((0.35 + (0.04 * num(x_9499))), K_9491, L3_9493)}; invoke(t3102, NM(113), SITE(2029), t3103, uint32_t(5)); }); });
}
}
(void)({ const Value t3104 = P15_9492; ({ const Value t3105[] = {TX(150), Value(0.0), Value(5.72), Value(0.82), ({ const Value t3106 = K_9491; ({ const Value t3107[] = {({ const Value t3108 = K_9491; ({ const Value t3109[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L3_9493, NM(224), SITE(2030))}; invoke(t3108, NM(264), SITE(2031), t3109, uint32_t(3)); }); })}; invoke(t3106, NM(263), SITE(2032), t3107, uint32_t(1)); }); })}; invoke(t3104, NM(39), SITE(2033), t3105, uint32_t(5)); }); });
(void)({ const Value t3110 = P15_9492; ({ const Value t3111[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t3110, NM(287), SITE(2034), t3111, uint32_t(6)); }); });
(void)({ const Value t3112 = P15_9492; ({ const Value t3113[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_9494}; invoke(t3112, NM(275), SITE(2035), t3113, uint32_t(2)); }); });
(void)({ const Value t3114 = P15_9492; ({ const Value t3115[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t3114, NM(113), SITE(2036), t3115, uint32_t(5)); }); });
(void)({ const Value t3116 = P15_9492; ({ const Value t3117[] = {({ Arr* t3118 = array(2); t3118->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t3118, ({ const Value t3119 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t3120[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3119, NM(16), SITE(2037), t3120, uint32_t(1)); }); })); Value{t3118}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_9492, NM(265), SITE(2038))))))}; invoke(t3116, NM(276), SITE(2039), t3117, uint32_t(3)); }); });
for (Walk t3121(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t3121.next();) { Value x_9502 = t3121.now();
{
(void)({ const Value t3122 = P15_9492; ({ const Value t3123[] = {x_9502, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t3122, NM(262), SITE(2040), t3123, uint32_t(5)); }); });
(void)({ const Value t3124 = P15_9492; ({ const Value t3125[] = {add(x_9502, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t3124, NM(262), SITE(2041), t3125, uint32_t(5)); }); });
}
}
(void)({ const Value t3126 = P15_9492; ({ const Value t3127[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t3126, NM(113), SITE(2042), t3127, uint32_t(6)); }); });
(void)({ const Value t3128 = P15_9492; ({ const Value t3129[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_673}; invoke(t3128, NM(113), SITE(2043), t3129, uint32_t(5)); }); });
(void)({ const Value t3130 = P15_9492; ({ const Value t3131[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t3130, NM(113), SITE(2044), t3131, uint32_t(5)); }); });
(void)({ const Value t3132 = P15_9492; ({ const Value t3133[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t3132, NM(113), SITE(2045), t3133, uint32_t(6)); }); });
(void)({ const Value t3134 = P15_9492; ({ const Value t3135[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t3134, NM(275), SITE(2046), t3135, uint32_t(2)); }); });
return undefined;
}
// function 18415
Value w308(const Call& c) { (void)c;     Value v_10024 = c[0]; 
return Value((num(v_10024) * 0.85));
}
// plain11 20496
Value f336(Value x2_10288, double m3_10194, Value X_10192, Value E2_10200, Value H6_10198, Value G17_10199) { Globals& G = *now_; 
double a2_10289 = 0.0; double b_10290 = m3_10194;
while ((({ double t5069 = b_10290; (t5069 - a2_10289); }) > 1.0)) {
{
double q2_10296 = double(i32(({ double t5070 = a2_10289; (t5070 + b_10290); })) >> (u32(1.0) & 31));
if (less(element(X_10192, q2_10296), x2_10288, 2)) {
(void)(a2_10289 = q2_10296);
} else {
(void)(b_10290 = q2_10296);
}
}
}
double i_10291 = (truthy(({ const Value t5074 = element(E2_10200, a2_10289); !truthy(t5074) ? t5074 : Value(less(x2_10288, ({ Value t5073 = element(X_10192, a2_10289); add(t5073, element(E2_10200, a2_10289)); }), 0)); })) ? a2_10289 : (truthy(({ const Value t5072 = element(E2_10200, b_10290); !truthy(t5072) ? t5072 : Value(less(x2_10288, Value(({ Value t5071 = element(X_10192, b_10290); (num(t5071) - num(element(E2_10200, b_10290))); })), 1)); })) ? b_10290 : (-1.0)));
if ((i_10291 < 0.0)) {
return listed({({ Value t5076 = element(H6_10198, a2_10289); add(t5076, Value(({ Value t5075 = element(G17_10199, a2_10289); (num(t5075) * (num(x2_10288) - num(element(X_10192, a2_10289)))); }))); }), element(G17_10199, a2_10289), Value(0.0)});
}
Value e_10292 = element(E2_10200, i_10291); Value t_10293 = ({ const Value t5077[] = {Value(({ Value t5078 = add(Value((num(x2_10288) - num(element(X_10192, i_10291)))), e_10292); (num(t5078) / (2.0 * num(e_10292))); }))}; call(G.clamp4_256, undefined, t5077, uint32_t(1)); }); Value g0_10294 = element(G17_10199, (i_10291 - 1.0)); double dg_10295 = (num(element(G17_10199, i_10291)) - num(g0_10294));
return listed({Value(({ double t5083 = ({ double t5080 = ({ Value t5079 = element(H6_10198, i_10291); (num(t5079) - (num(g0_10294) * num(e_10292))); }); (t5080 + (((num(g0_10294) * 2.0) * num(e_10292)) * num(t_10293))); }); (t5083 + ({ double t5082 = ((dg_10295 * 2.0) * num(e_10292)); (t5082 * num(({ const Value t5081[] = {t_10293}; call(G.area2_797, undefined, t5081, uint32_t(1)); }))); })); })), add(g0_10294, Value((dg_10295 * num(({ const Value t5084[] = {t_10293}; call(G.S2_258, undefined, t5084, uint32_t(1)); }))))), Value(({ double t5086 = ({ double t5085 = ((dg_10295 * 6.0) * num(t_10293)); (t5085 * (1.0 - num(t_10293))); }); (t5086 / (2.0 * num(e_10292))); }))});
}
// function 20621
Value w355(const Call& c) { (void)c;   Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10384 = c[0]; 
return Value(({ Value t5194 = get(q2_10384, NM(7), SITE(3285)); less(t5194, top3_10187->v, 0); }));
}
// function 20391
Value w419(const Call& c) { (void)c;   Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10593 = c[0]; 
return f393(c2_10593, TX(207), REG_10108);
}
// drawn2 20398
Value f427(Value j_10605, Value key7_10606, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { Globals& G = *now_; 
if (truthy(({ const Value t5436 = ({ const Value t5433 = G.ONE_430; ({ const Value t5434[] = {key7_10606}; invoke(t5433, NM(58), SITE(3484), t5434, uint32_t(1)); }); }); !truthy(t5436) ? t5436 : Value(Jmod((Jmod(num(add(j_10605, Value(std::floor((num(({ const Value t5435[] = {seed2_10105->v, Value(61.0), f421(key7_10606)}; call(G.hash_260, undefined, t5435, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_10607 = f424(j_10605, key7_10606, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105);
return (truthy(lengthOf(l_10607, SITE(3486))) ? element(l_10607, std::floor(({ Value t5438 = ({ const Value t5437[] = {seed2_10105->v, Value(62.0), j_10605, f421(key7_10606)}; call(G.hash_260, undefined, t5437, uint32_t(4)); }); (num(t5438) * num(lengthOf(l_10607, SITE(3485)))); }))) : null);
}
// trace 25753
Value f563(Value p_11608, Value str_11609, Value ax2_11610, Value voids_11611) { Globals& G = *now_; 
for (Walk t6997(({ const Value t6998 = str_11609; ({ const Value t6999[] = {TX(322)}; invoke(t6998, NM(20), SITE(4412), t6999, uint32_t(1)); }); })); t6997.next();) { Value part2_11612 = t6997.now();
{
Value w_11613 = ({ const Value t7001 = ({ const Value t7000 = part2_11612; invoke(t7000, NM(611), SITE(4413), nullptr, uint32_t(0)); }); ({ const Value t7002[] = {regex(TX(323), "")}; invoke(t7001, NM(20), SITE(4414), t7002, uint32_t(1)); }); });
if (!truthy(element(w_11613, 0.0))) {
continue;
}
if (equal(element(w_11613, 0.0), TX(324))) {
{
{ double i_11620 = 1.0;
for (; ({ double t7004 = i_11620; less(Value(t7004), lengthOf(w_11613, SITE(4415)), 0); }); (i_11620 = (i_11620 + 1.0))) {
{
if (equal(element(w_11613, i_11620), TX(324))) {
continue;
}
const Value t7006 = listOf(({ const Value t7005[] = {element(w_11613, i_11620)}; call(G.num3_951, undefined, t7005, uint32_t(1)); })); Value x_11621 = element(t7006, 0.0); Value y_11622 = element(t7006, 1.0); Value r_11623 = element(t7006, 2.0);
(void)({ const Value t7007 = p_11608; ({ const Value t7008[] = {add(x_11621, r_11623), y_11622}; invoke(t7007, NM(187), SITE(4416), t7008, uint32_t(2)); }); });
(void)({ const Value t7009 = p_11608; ({ const Value t7010[] = {x_11621, y_11622, r_11623, Value(0.0), Value(G.TAU12_942)}; invoke(t7009, NM(196), SITE(4417), t7010, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_11613, 0.0), TX(325))) {
{
{ double i_11624 = 1.0;
for (; ({ double t7012 = i_11624; less(Value(t7012), lengthOf(w_11613, SITE(4418)), 0); }); (i_11624 = (i_11624 + 1.0))) {
{
const Value t7014 = listOf(({ const Value t7013[] = {element(w_11613, i_11624)}; call(G.num3_951, undefined, t7013, uint32_t(1)); })); Value x_11625 = element(t7014, 0.0); Value y_11626 = element(t7014, 1.0); Value W9_11627 = element(t7014, 2.0); Value H6_11628 = element(t7014, 3.0); Value t7015 = element(t7014, 4.0); if (t7015.undef()) t7015 = Value(0.0); Value R5_11629 = t7015; Value t7016 = element(t7014, 5.0); if (t7016.undef()) t7016 = Value(0.0); Value deg_11630 = t7016; double a2_11631 = ((num(deg_11630) * G.TAU12_942) / 360.0); double c2_11632 = std::cos(a2_11631); double d_11633 = std::sin(a2_11631); double q2_11634 = ({ double t7017 = (num(W9_11627) / 2.0); Jmin(Jmin(num(R5_11629), t7017), (num(H6_11628) / 2.0)); });
for (Walk t7018(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t7018.next();) { const Value t7019 = listOf(t7018.now()); Value k_11638 = element(t7019, 0.0); Value sx_11639 = element(t7019, 1.0); Value sy_11640 = element(t7019, 2.0);
{
double u_11641 = (num(sx_11639) * ((num(W9_11627) / 2.0) - q2_11634)); double v_11642 = (num(sy_11640) * ((num(H6_11628) / 2.0) - q2_11634)); const Value t7020 = listOf(f564(u_11641, v_11642, x_11625, c2_11632, d_11633, y_11626)); Value X_11643 = element(t7020, 0.0); Value Y_11644 = element(t7020, 1.0); double b_11645 = (a2_11631 + (({ double t7021 = (num(k_11638) - 1.0); (t7021 * G.TAU12_942); }) / 4.0));
if (!truthy(k_11638)) {
(void)({ const Value t7022 = p_11608; ({ const Value t7023[] = {add(X_11643, Value((q2_11634 * std::cos(b_11645)))), add(Y_11644, Value((q2_11634 * std::sin(b_11645))))}; invoke(t7022, NM(187), SITE(4419), t7023, uint32_t(2)); }); });
}
if (truthy(q2_11634)) {
(void)({ const Value t7024 = p_11608; ({ const Value t7025[] = {X_11643, Y_11644, Value(q2_11634), Value(b_11645), Value((b_11645 + (G.TAU12_942 / 4.0)))}; invoke(t7024, NM(196), SITE(4420), t7025, uint32_t(5)); }); });
} else {
(void)({ const Value t7026 = p_11608; ({ const Value t7027[] = {X_11643, Y_11644}; invoke(t7026, NM(186), SITE(4421), t7027, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7028 = p_11608; invoke(t7028, NM(185), SITE(4422), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_11614 = Value(array()); Box* open11_11615 = box(Value(false));
bool close3_11616 = equal(element(w_11613, (num(lengthOf(w_11613, SITE(4423))) - 1.0)), TX(326));
if (close3_11616) {
(void)({ const Value t7029 = w_11613; invoke(t7029, NM(223), SITE(4424), nullptr, uint32_t(0)); });
}
Value items_11617 = ({ const Value t7030 = w_11613; ({ const Value t7031[] = {Value(function(w565, "", 1, {ax2_11610}, 2))}; invoke(t7030, NM(16), SITE(4425), t7031, uint32_t(1)); }); });
(void)({ const Value t7032 = items_11617; ({ const Value t7033[] = {Value(function(w566, "", 2, {items_11617}, 2))}; invoke(t7032, NM(21), SITE(4426), t7033, uint32_t(1)); }); });
Value go4_11618 = Value(function(w567, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_11615), 0), p_11608}, 2));

if (!truthy(({ const Value t7034 = items_11617; ({ const Value t7035[] = {Value(function(w572, "", 1, {}, 2))}; invoke(t7034, NM(56), SITE(4427), t7035, uint32_t(1)); }); }))) {
{
(void)f568(items_11617, Value(close3_11616), go4_11618, p_11608);
if (close3_11616) {
(void)({ const Value t7036 = p_11608; invoke(t7036, NM(185), SITE(4428), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t7037(items_11617); t7037.next();) { Value t_11699 = t7037.now();
if (truthy(get(t_11699, NM(571), SITE(4429)))) {
{
double s2_11700 = std::sqrt(({ double t7040 = ({ Value t7038 = get(t_11699, NM(121), SITE(4430)); (num(t7038) * num(get(t_11699, NM(121), SITE(4431)))); }); (t7040 - Jpow(({ Value t7039 = get(t_11699, NM(126), SITE(4432)); (num(t7039) - num(get(t_11699, NM(612), SITE(4433)))); }), 2.0)); })); double e_11701 = std::sqrt(({ double t7043 = ({ Value t7041 = get(t_11699, NM(121), SITE(4434)); (num(t7041) * num(get(t_11699, NM(121), SITE(4435)))); }); (t7043 - Jpow(({ Value t7042 = get(t_11699, NM(127), SITE(4436)); (num(t7042) - num(get(t_11699, NM(612), SITE(4437)))); }), 2.0)); })); double a0_11702 = std::atan2(({ Value t7044 = get(t_11699, NM(126), SITE(4438)); (num(t7044) - num(get(t_11699, NM(612), SITE(4439)))); }), s2_11700); double a1_11703 = ({ double t7047 = std::atan2(({ Value t7045 = get(t_11699, NM(127), SITE(4440)); (num(t7045) - num(get(t_11699, NM(612), SITE(4441)))); }), (-e_11701)); (t7047 + (({ Value t7046 = get(t_11699, NM(127), SITE(4442)); less(t7046, get(t_11699, NM(612), SITE(4443)), 0); }) ? G.TAU12_942 : 0.0)); });
(void)({ const Value t7048 = run9_11614; ({ const Value t7049[] = {made(SHAPE(90), {add(get(t_11699, NM(613), SITE(4444)), Value(s2_11700)), get(t_11699, NM(126), SITE(4445)), Value(1.0)})}; invoke(t7048, NM(2), SITE(4446), t7049, uint32_t(1)); }); });
(void)f568(run9_11614, undefined, go4_11618, p_11608);
(void)({ const Value t7050 = p_11608; ({ const Value t7051[] = {get(t_11699, NM(613), SITE(4447)), get(t_11699, NM(612), SITE(4448)), get(t_11699, NM(121), SITE(4449)), Value(a0_11702), Value(a1_11703), Value(false)}; invoke(t7050, NM(196), SITE(4450), t7051, uint32_t(6)); }); });
(void)(run9_11614 = listed({made(SHAPE(90), {Value((num(get(t_11699, NM(613), SITE(4451))) - e_11701)), get(t_11699, NM(127), SITE(4452)), Value(1.0)})}));
if (truthy(voids_11611)) {
{
Value j_11704 = ({ const Value t7052 = items_11617; ({ const Value t7053[] = {t_11699}; invoke(t7052, NM(383), SITE(4453), t7053, uint32_t(1)); }); }); Value f3_11705 = ({ const Value t7055 = element(items_11617, (num(j_11704) - 1.0)); truthy(t7055) ? t7055 : ({ const bool t7054 = close3_11616; !t7054 ? Value(t7054) : element(items_11617, (num(lengthOf(items_11617, SITE(4454))) - 1.0)); }); }); Value g_11706 = ({ const Value t7057 = element(items_11617, add(j_11704, Value(1.0))); truthy(t7057) ? t7057 : ({ const bool t7056 = close3_11616; !t7056 ? Value(t7056) : element(items_11617, 0.0); }); });
if (truthy(f573(f3_11705, add(get(t_11699, NM(613), SITE(4455)), Value(s2_11700))))) {
{
(void)({ const Value t7058 = voids_11611; ({ const Value t7059[] = {get(f3_11705, NM(7), SITE(4456)), get(f3_11705, NM(8), SITE(4457))}; invoke(t7058, NM(187), SITE(4458), t7059, uint32_t(2)); }); });
(void)({ const Value t7060 = voids_11611; ({ const Value t7061[] = {add(get(t_11699, NM(613), SITE(4459)), Value(s2_11700)), get(t_11699, NM(126), SITE(4460))}; invoke(t7060, NM(186), SITE(4461), t7061, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7062 = voids_11611; ({ const Value t7063[] = {add(get(t_11699, NM(613), SITE(4462)), Value(s2_11700)), get(t_11699, NM(126), SITE(4463))}; invoke(t7062, NM(187), SITE(4464), t7063, uint32_t(2)); }); });
}
(void)({ const Value t7064 = voids_11611; ({ const Value t7065[] = {get(t_11699, NM(613), SITE(4465)), get(t_11699, NM(612), SITE(4466)), get(t_11699, NM(121), SITE(4467)), Value(a0_11702), Value(a1_11703), Value(false)}; invoke(t7064, NM(196), SITE(4468), t7065, uint32_t(6)); }); });
if (truthy(f573(g_11706, Value((num(get(t_11699, NM(613), SITE(4469))) - e_11701))))) {
(void)({ const Value t7066 = voids_11611; ({ const Value t7067[] = {get(g_11706, NM(7), SITE(4470)), get(g_11706, NM(8), SITE(4471))}; invoke(t7066, NM(186), SITE(4472), t7067, uint32_t(2)); }); });
}
(void)({ const Value t7068 = voids_11611; invoke(t7068, NM(185), SITE(4473), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t7069 = run9_11614; ({ const Value t7070[] = {t_11699}; invoke(t7069, NM(2), SITE(4474), t7070, uint32_t(1)); }); });
}
}
(void)f568(run9_11614, undefined, go4_11618, p_11608);
if (close3_11616) {
(void)({ const Value t7071 = p_11608; invoke(t7071, NM(185), SITE(4475), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// at15 28136
Value f707(Value x_12604, Value s2_12584, Value dir_12585, Value mid5_12588) { 
return add(s2_12584, Value((num(dir_12585) * (num(x_12604) - num(mid5_12588)))));
}
// patch2 33002
Value w761(const Call& c) { Globals& G = *now_; (void)c;     const Value t10977 = c[0]; needObject(t10977); Value Z6_13114 = get(t10977, NM(787), SITE(7480)); Value e_13115 = get(t10977, NM(247), SITE(7481)); Value f3_13116 = get(t10977, NM(202), SITE(7482)); Value dir_13117 = get(t10977, NM(145), SITE(7483)); Value hi_13118 = get(t10977, NM(609), SITE(7484)); Value reach8_13119 = get(t10977, NM(219), SITE(7485)); Value gap3_13120 = get(t10977, NM(330), SITE(7486)); Value edges2_13121 = get(t10977, NM(788), SITE(7487)); Value rough_13122 = get(t10977, NM(66), SITE(7488)); Value steps3_13123 = get(t10977, NM(789), SITE(7489)); Value warm16_13124 = get(t10977, NM(538), SITE(7490)); Value gain2_13125 = get(t10977, NM(790), SITE(7491)); 
double near13_13126 = Jmin(10.0, (num(Z6_13114) - 8.0)); Value key7_13127 = ({ const Value t10980 = ({ const Value t10978 = listed({Value((num(Z6_13114) * 2.0)), Value((num(e_13115) * 10.0)), Value((num(f3_13116) / 8.0)), dir_13117, Value((num(hi_13118) * 5.0)), reach8_13119, Value((num(gap3_13120) * 4.0)), Value((num(element(edges2_13121, 0.0)) * 2.0)), Value((num(element(edges2_13121, 1.0)) * 2.0)), Value((num(rough_13122) * 10.0)), steps3_13123, Value((num(warm16_13124) * 10.0)), Value((num(gain2_13125) * 5.0))}); ({ const Value t10979[] = {get(global(NM(14), SITE(7492)), NM(15), SITE(7493))}; invoke(t10978, NM(16), SITE(7494), t10979, uint32_t(1)); }); }); invoke(t10980, NM(17), SITE(7495), nullptr, uint32_t(0)); });
Value q2_13128 = ({ const Value t10981 = G.have_1190; ({ const Value t10982[] = {key7_13127}; invoke(t10981, NM(197), SITE(7496), t10982, uint32_t(1)); }); });
if (truthy(q2_13128)) {
{
(void)({ const Value t10983 = G.have_1190; ({ const Value t10984[] = {key7_13127}; invoke(t10983, NM(528), SITE(7497), t10984, uint32_t(1)); }); });
(void)({ const Value t10985 = G.have_1190; ({ const Value t10986[] = {key7_13127, q2_13128}; invoke(t10985, NM(200), SITE(7498), t10986, uint32_t(2)); }); });
return q2_13128;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_13130 = f762(G.FAR3_1188, e_13115, f3_13116, Z6_13114); double y12_13131 = f762((-near13_13126), e_13115, f3_13116, Z6_13114); double x12_13132 = ({ double t10987 = (num(reach8_13119) * num(f3_13116)); (t10987 / (num(Z6_13114) - 3.0)); }); Value cv_13133 = ({ const Value t10988 = global(NM(5), SITE(7499)); ({ const Value t10989[] = {TX(19)}; invoke(t10988, NM(41), SITE(7500), t10989, uint32_t(1)); }); });
(void)({ const double t10990 = G.NX_1186; set(cv_13133, NM(29), Value(t10990), SITE(7501)); t10990; });
(void)({ const double t10991 = G.NY_1187; set(cv_13133, NM(42), Value(t10991), SITE(7502)); t10991; });
Value x_13134 = ({ const Value t10992 = cv_13133; ({ const Value t10993[] = {TX(20)}; invoke(t10992, NM(43), SITE(7503), t10993, uint32_t(1)); }); }); Value im_13135 = ({ Value t10995; t10995 = ({ const Value t10996 = x_13134; const Value t10997 = get(t10996, NM(791), SITE(7504)); if (t10997.none()) goto L10994; ({ const Value t10998[] = {Value(G.NX_1186), Value(G.NY_1187)}; call(t10997, t10996, t10998, uint32_t(2)); }); }); L10994: t10995; });
if (!truthy(({ Value t11000; t11000 = ({ const Value t11001 = im_13135; if (t11001.none()) goto L10999; get(t11001, NM(587), SITE(7505)); }); L10999: t11000; }))) {
return null;
}
Value D10_13136 = get(im_13135, NM(587), SITE(7506)); Value tint4_13137 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_13141 = 0.0;
for (; ({ double t11003 = j_13141; (t11003 < G.NY_1187); }); (j_13141 = (j_13141 + 1.0))) {
{
double y_13142 = (y02_13130 + ({ double t11004 = ((y12_13131 - y02_13130) * j_13141); (t11004 / (G.NY_1187 - 1.0)); })); double z_13143 = (1.0 / ({ double t11005 = (1.0 / num(Z6_13114)); (t11005 + (y_13142 / (num(e_13115) * num(f3_13116)))); })); double u_13144 = (z_13143 - num(Z6_13114)); double side7_13145 = ({ Value t11008 = ({ const Value t11006[] = {Value((G.FAR3_1188 - u_13144)), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t11006, uint32_t(3)); }); (num(t11008) * num(({ const Value t11007[] = {Value((u_13144 + near13_13126)), Value(0.0), Value(2.5)}; call(G.ease_259, undefined, t11007, uint32_t(3)); }))); }); double off3_13146 = ({ double t11009 = (num(element(edges2_13121, 0.0)) - u_13144); Jmax(t11009, (u_13144 - num(element(edges2_13121, 1.0)))); }); double k_13147 = (side7_13145 * (1.0 - ({ double t11011 = (1.0 - num(rough_13122)); (t11011 * num(({ const Value t11010[] = {Value(off3_13146), Value((-0.3)), Value(0.8)}; call(G.ease_259, undefined, t11010, uint32_t(3)); }))); })));
{ double i_13148 = 0.0;
for (; ({ double t11013 = i_13148; (t11013 < G.NX_1186); }); (i_13148 = (i_13148 + 1.0))) {
{
double s2_13149 = ({ double t11014 = i_13148; (t11014 / (G.NX_1186 - 1.0)); }); double X_13150 = ((x12_13132 * s2_13149) * s2_13149); double a2_13151 = ((X_13150 * z_13143) / num(f3_13116)); double b_13152 = ((-u_13144) * num(dir_13117)); double E2_13153 = ({ double t11020 = ({ double t11016 = (num(gain2_13125) * k_13147); (t11016 * (1.0 - num(({ const Value t11015[] = {Value(s2_13149), Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t11015, uint32_t(3)); })))); }); (t11020 * ({ double t11019 = ({ double t11017 = (1.0 - (0.3 * num(hi_13118))); (t11017 * f759(a2_13151, b_13152, (-0.66), gap3_13120)); }); (t11019 + ({ double t11018 = (0.8 * num(hi_13118)); (t11018 * f760(a2_13151, b_13152, (-0.66), gap3_13120)); })); })); }); double o_13154 = (({ double t11022 = ({ double t11021 = j_13141; (t11021 * G.NX_1186); }); (t11022 + i_13148); }) * 4.0);
{ double n3_13155 = 0.0;
for (; (n3_13155 < 3.0); (n3_13155 = (n3_13155 + 1.0))) {
{
double G17_13156 = (1.0 + (E2_13153 * Jpow(num(element(tint4_13137, n3_13155)), ((E2_13153 > 1.0) ? 1.0 : E2_13153))));
(void)({ double t11025 = (o_13154 + n3_13155); ({ const double t11024 = (truthy(steps3_13123) ? (255.0 * (Jpow(G17_13156, (1.0 / num(steps3_13123))) - 1.0)) : (255.0 * (1.0 - (1.0 / G17_13156)))); put(D10_13136, Value(t11025), Value(t11024)); t11024; }); });
}
} }
(void)({ const double t11026 = 255.0; put(D10_13136, Value((o_13154 + 3.0)), Value(t11026)); t11026; });
}
} }
}
} }
(void)({ const Value t11027 = x_13134; ({ const Value t11028[] = {im_13135, Value(0.0), Value(0.0)}; invoke(t11027, NM(593), SITE(7507), t11028, uint32_t(3)); }); });
Value wide4_13138 = ({ const Value t11029 = global(NM(5), SITE(7508)); ({ const Value t11030[] = {TX(19)}; invoke(t11029, NM(41), SITE(7509), t11030, uint32_t(1)); }); });
(void)({ const double t11031 = 320.0; set(wide4_13138, NM(29), Value(t11031), SITE(7510)); t11031; });
(void)({ const double t11032 = G.NY_1187; set(wide4_13138, NM(42), Value(t11032), SITE(7511)); t11032; });
Value w_13139 = ({ const Value t11033 = wide4_13138; ({ const Value t11034[] = {TX(20)}; invoke(t11033, NM(43), SITE(7512), t11034, uint32_t(1)); }); });
{ double i_13157 = 0.0;
for (; (i_13157 < 320.0); (i_13157 = (i_13157 + 1.0))) {
{
double s2_13158 = ({ double t11036 = std::sqrt(((i_13157 + 0.5) / 320.0)); (t11036 * (G.NX_1186 - 1.0)); });
(void)({ const Value t11037 = w_13139; ({ const Value t11038[] = {cv_13133, ({ const Value t11039[] = {Value(s2_13158), Value(0.0), Value((G.NX_1186 - 1.0))}; call(G.clamp4_256, undefined, t11039, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1187), Value(i_13157), Value(0.0), Value(1.0), Value(G.NY_1187)}; invoke(t11037, NM(47), SITE(7513), t11038, uint32_t(9)); }); });
}
} }
(void)(q2_13128 = made(SHAPE(118), {wide4_13138, Value(0.0), Value(x12_13132), Value(y02_13130), Value(y12_13131)}));
(void)({ const Value t11040 = G.have_1190; ({ const Value t11041[] = {key7_13127, q2_13128}; invoke(t11040, NM(200), SITE(7514), t11041, uint32_t(2)); }); });
if (({ Value t11042 = get(G.have_1190, NM(198), SITE(7515)); less(t11042, Value(G.KEEP_1189), 1); })) {
(void)({ const Value t11043 = G.have_1190; ({ const Value t11044[] = {get(({ const Value t11046 = ({ const Value t11045 = G.have_1190; invoke(t11045, NM(469), SITE(7516), nullptr, uint32_t(0)); }); invoke(t11046, NM(526), SITE(7517), nullptr, uint32_t(0)); }), NM(527), SITE(7518))}; invoke(t11043, NM(528), SITE(7519), t11044, uint32_t(1)); }); });
}
return q2_13128;
}
// guitar 34070
Value w863(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value L3_13323 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
Value a2_13387 = listed({add(element(S37_13332, 0.0), Value(0.02)), Value((num(element(S37_13332, 1.0)) - 0.42))}); Value b_13388 = L3_13323;
(void)({ Value t12023 = listed({a2_13387, listed({add(element(b_13388, 0.0), Value(0.16)), add(element(b_13388, 1.0), Value(0.08))})}); f796(t12023, 0.05, ({ const Value t12022[] = {TX(740)}; call(tint4_13327, undefined, t12022, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12024[] = {add(element(a2_13387, 0.0), Value(0.02)), add(element(a2_13387, 1.0), Value(0.0)), Value(0.17), ({ const Value t12025[] = {({ const Value t12026 = get(o_13333, NM(171), SITE(8088)); truthy(t12026) ? t12026 : TX(741); })}; call(tint4_13327, undefined, t12025, uint32_t(1)); })}; call(disc_13331, undefined, t12024, uint32_t(4)); });
(void)({ const Value t12027[] = {add(element(a2_13387, 0.0), Value(0.17)), add(element(a2_13387, 1.0), Value(0.06)), Value(0.125), ({ const Value t12028[] = {({ const Value t12029 = get(o_13333, NM(171), SITE(8089)); truthy(t12029) ? t12029 : TX(741); })}; call(tint4_13327, undefined, t12028, uint32_t(1)); })}; call(disc_13331, undefined, t12027, uint32_t(4)); });
(void)({ const Value t12030[] = {add(element(a2_13387, 0.0), Value(0.11)), add(element(a2_13387, 1.0), Value(0.04)), Value(0.045), ({ const Value t12031[] = {TX(742)}; call(tint4_13327, undefined, t12031, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12030, uint32_t(5)); });
return undefined;
}
// fiddle 34083
Value w865(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value L3_13323 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value x_13335 = c.fn->held_()[4]; const Value y_13336 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value c2_13324 = c.fn->held_()[7]; const Value w_13325 = c.fn->held_()[8];   
Value a2_13392 = listed({add(element(S37_13332, 0.0), Value(0.1)), add(element(S37_13332, 1.0), Value(0.07))});
(void)({ Value t12048 = listed({a2_13392, listed({add(element(L3_13323, 0.0), Value(0.1)), add(element(L3_13323, 1.0), Value(0.02))})}); f796(t12048, 0.03, ({ const Value t12047[] = {TX(742)}; call(tint4_13327, undefined, t12047, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12049[] = {add(element(a2_13392, 0.0), Value(0.06)), element(a2_13392, 1.0), Value(0.08), ({ const Value t12050[] = {TX(745)}; call(tint4_13327, undefined, t12050, uint32_t(1)); })}; call(disc_13331, undefined, t12049, uint32_t(4)); });
(void)({ const Value t12051[] = {add(element(a2_13392, 0.0), Value(0.17)), Value((num(element(a2_13392, 1.0)) - 0.005)), Value(0.065), ({ const Value t12052[] = {TX(745)}; call(tint4_13327, undefined, t12052, uint32_t(1)); })}; call(disc_13331, undefined, t12051, uint32_t(4)); });
(void)({ Value t12054 = listed({listed({Value((num(x_13335) - 0.1)), Value((num(y_13336) - 0.3))}), listed({add(x_13335, Value(0.08)), add(y_13336, Value(0.3))})}); f796(t12054, 0.014, ({ const Value t12053[] = {TX(746)}; call(tint4_13327, undefined, t12053, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// function 39697
Value w1105(const Call& c) { (void)c;   const Value c2_15039 = c.fn->held_()[0];   
return ({ const Value t17497 = c2_15039; invoke(t17497, NM(182), SITE(11445), nullptr, uint32_t(0)); });
}
// function 39752
Value w1117(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value warm16_15111 = c.fn->held_()[2]; const Value i_15094 = c.fn->held_()[3];  Value K2_15133 = c[0]; Value B13_15134 = c[1]; 
return ({ const Value t17569 = ({ const Value t17568 = get(look7_15105, NM(473), SITE(11494)); truthy(t17568) ? t17568 : G.house_6607; }); ({ const Value t17570[] = {K2_15133, B13_15134, look7_15105, P15_15106, warm16_15111, i_15094, G.WC_1448}; call(t17569, undefined, t17570, uint32_t(7)); }); });
}
// function 39796
Value w1131(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0]; const Value r_15107 = c.fn->held_()[1]; const Value i_15094 = c.fn->held_()[2];  Value q2_15162 = c[0]; Value e_15163 = c[1]; 
return ({ const Value t17652 = ({ Value t17651 = get(K_15093, NM(400), SITE(11526)); element(t17651, get(K_15093, NM(401), SITE(11527))); }); ({ const Value t17653[] = {Value(Jmod(num(add(q2_15162, f1109(Value(40.0), i_15094))), 1.0)), Value(0.0), ({ const Value t17654 = get(i_15094, NM(455), SITE(11528)); !t17654.none() ? t17654 : Value(200.0); })}; invoke(t17652, NM(1039), SITE(11529), t17653, uint32_t(3)); }); });
}
// shade2 39954
Value f1147(Value B13_15273, Value look7_15274, Value P15_15275, Value x_15276, double front6_15277) { Globals& G = *now_; 
for (Walk t17889((truthy(front6_15277) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t17889.next();) { Value q2_15278 = t17889.now();
(void)({ const Value t17890 = B13_15273; ({ const Value t17891[] = {Value((num(add(x_15276, q2_15278)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t17892[] = {({ const Value t17893 = get(look7_15274, NM(785), SITE(11691)); ({ const Value t17894[] = {Value(function(w1148, "", 1, {}, 2))}; invoke(t17893, NM(16), SITE(11692), t17894, uint32_t(1)); }); })}; call(P15_15275, undefined, t17892, uint32_t(1)); })}; invoke(t17890, NM(245), SITE(11693), t17891, uint32_t(5)); }); });
}
if (!truthy(front6_15277)) {
return undefined;
}
(void)({ const Value t17895[] = {B13_15273, ({ Obj* t17896 = object(2); copyInto(t17896, look7_15274); t17896->put(NM(57), get(look7_15274, NM(341), SITE(11694))); Value{t17896}; }), P15_15275, Value((num(x_15276) - 1.8)), add(x_15276, Value(1.8)), Value(2.4), Value((equal(get(look7_15274, NM(341), SITE(11695)), TX(989)) ? 1.05 : 0.7))}; call(G.lid_1465, undefined, t17895, uint32_t(7)); });
return undefined;
}
// function 40384
Value w1176(const Call& c) { (void)c;   const Value l_15374 = c.fn->held_()[0];  Value a2_15377 = c[0]; Value i_15378 = c[1]; 
return Value(({ const double t18553 = (less(i_15378, Value((num(lengthOf(l_15374, SITE(12003))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_15377, NM(145), Value(t18553), SITE(12004)); t18553; }));
}
// when 40885
Value w1262(const Call& c) { (void)c;     Value N8_15551 = c[0]; 
return Value((less(get(N8_15551, NM(133), SITE(12706)), Value(5.4), 1) && less(get(N8_15551, NM(133), SITE(12707)), Value(7.5), 0)));
}
// function 40990
Value w1289(const Call& c) { (void)c;     Value c2_15603 = c[0]; 
return Value(({ const double t19832 = 0.0; set(c2_15603, NM(916), Value(t19832), SITE(12890)); t19832; }));
}
// function 41317
static Sleeper g1347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_15321 = c.fn->held_()[0]; Value S37_15723 = c[0]; 
Value a2_15724 = ({ const Value t20609 = S37_15723; ({ const Value t20610[] = {TX(996), TX(13)}; invoke(t20609, NM(1064), SITE(13405), t20610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20611[] = {S37_15723, a2_15724, get(S37_15723, NM(7), SITE(13406))}; call(moonhop_15321, undefined, t20611, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20612 = a2_15724; ({ const Value t20613[] = {TX(1291), Value(3.0)}; invoke(t20612, NM(1066), SITE(13407), t20613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20614[] = {S37_15723, a2_15724, add(element(get(S37_15723, NM(348), SITE(13408)), 1.0), Value(2.0))}; call(moonhop_15321, undefined, t20614, uint32_t(3)); })});
(void)({ const bool t20615 = true; set(a2_15724, NM(1070), Value(t20615), SITE(13409)); t20615; });
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41923
Value w1428(const Call& c) { (void)c;   const Value outside5_15887 = c.fn->held_()[0];   
return get(outside5_15887, NM(1004), SITE(14323));
}
// function 42906
Value w1529(const Call& c) { (void)c;     Value a2_16154 = c[0]; 
return ({ const Value t23848 = a2_16154; ({ const Value t23849[] = {Value((-1.0))}; invoke(t23848, NM(581), SITE(15579), t23849, uint32_t(1)); }); });
}
// function 43625
Value w1609(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16401 = c[0]; 
return ({ const Value t25467 = a2_16401; ({ const Value t25468[] = {Value(0.0), G.slow2_1487}; invoke(t25467, NM(581), SITE(16617), t25468, uint32_t(2)); }); });
}
// function 43636
static Sleeper g1611(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16405 = c[0]; 
Value a2_16406 = ({ const Value t25493 = S37_16405; ({ const Value t25494[] = {({ const Value t25495 = S37_16405; ({ const Value t25496[] = {TX(996), TX(1012), TX(1042), TX(1219)}; invoke(t25495, NM(1063), SITE(16632), t25496, uint32_t(4)); }); }), ({ const Value t25497 = S37_16405; ({ const Value t25498[] = {TX(13), TX(9)}; invoke(t25497, NM(1063), SITE(16633), t25498, uint32_t(2)); }); })}; invoke(t25493, NM(1064), SITE(16634), t25494, uint32_t(2)); }); });
(void)({ const Value t25499 = ({ 0.0; undefined; }); set(a2_16406, NM(58), t25499, SITE(16635)); t25499; });
(void)(co_await Each{({ const Value t25500 = a2_16406; ({ const Value t25501[] = {get(S37_16405, NM(7), SITE(16636)), get(S37_16405, NM(139), SITE(16637)), G.slow2_1487}; invoke(t25500, NM(1062), SITE(16638), t25501, uint32_t(3)); }); })});
Value b_16407 = ({ const Value t25502 = S37_16405; ({ const Value t25503[] = {TX(1271), get(S37_16405, NM(7), SITE(16639)), add(get(S37_16405, NM(139), SITE(16640)), Value(0.1)), made(SHAPE(238), {({ const Value t25504 = S37_16405; ({ const Value t25505[] = {TX(1608), TX(682), TX(1609)}; invoke(t25504, NM(1063), SITE(16641), t25505, uint32_t(3)); }); })})}; invoke(t25502, NM(684), SITE(16642), t25503, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25506 = a2_16406; ({ const Value t25507[] = {TX(212), Value(1.8)}; invoke(t25506, NM(1066), SITE(16643), t25507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25508 = a2_16406; ({ const Value t25509[] = {TX(955), Value(5.0)}; invoke(t25508, NM(1066), SITE(16644), t25509, uint32_t(2)); }); })});
Value t0_16408 = get(S37_16405, NM(153), SITE(16645)); Value T5_16409 = ({ const Value t25510 = S37_16405; ({ const Value t25511[] = {Value(30.0), Value(60.0)}; invoke(t25510, NM(146), SITE(16646), t25511, uint32_t(2)); }); });
while (less(Value((num(get(S37_16405, NM(153), SITE(16647))) - num(t0_16408))), T5_16409, 0)) {
(void)(co_await Each{({ const Value t25512 = a2_16406; ({ const Value t25513[] = {TX(1546), Value(8.0)}; invoke(t25512, NM(1066), SITE(16648), t25513, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25514 = a2_16406; ({ const Value t25515[] = {TX(955), Value(3.0)}; invoke(t25514, NM(1066), SITE(16649), t25515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25516 = a2_16406; ({ const Value t25517[] = {TX(1055), Value(3.3)}; invoke(t25516, NM(1066), SITE(16650), t25517, uint32_t(2)); }); })});
(void)({ const bool t25518 = true; set(b_16407, NM(1070), Value(t25518), SITE(16651)); t25518; });
(void)(co_await Each{({ const Value t25519 = a2_16406; ({ const Value t25520[] = {Value(0.0), G.slow2_1487}; invoke(t25519, NM(581), SITE(16652), t25520, uint32_t(2)); }); })});
co_return undefined;
}
Value w1611(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1611(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45476
Value w1699(const Call& c) { (void)c;     Value a2_16690 = c[0]; 
(void)({ const Value t27213 = ({ 0.0; undefined; }); set(a2_16690, NM(58), t27213, SITE(17775)); t27213; });
(void)({ const Value t27214 = a2_16690; const Value t27216 = get(t27214, NM(7), SITE(17776)); const double t27217 = (num(t27216) - 1.4); set(t27214, NM(7), Value(t27217), SITE(17777)); t27217; });
return undefined;
}
// leg3 48200
Value f1758(Value l_17025, Value c2_16974) { 
(void)({ const Value t28070 = c2_16974; invoke(t28070, NM(180), SITE(18487), nullptr, uint32_t(0)); });
for (Walk t28071(l_17025); t28071.next();) { const Value t28072 = listOf(t28071.now()); Value a2_17026 = element(t28072, 0.0); Value b_17027 = element(t28072, 1.0); Value t_17028 = element(t28072, 2.0);
(void)({ const Value t28073 = c2_16974; ({ const Value t28074[] = {Value((num(a2_17026) - (num(t_17028) / 2.0))), b_17027}; invoke(t28073, NM(186), SITE(18488), t28074, uint32_t(2)); }); });
}
{ double i_17029 = (num(lengthOf(l_17025, SITE(18489))) - 1.0);
for (; (i_17029 >= 0.0); (i_17029 = (i_17029 - 1.0))) {
(void)({ const Value t28076 = c2_16974; ({ const Value t28077[] = {({ Value t28078 = element(element(l_17025, i_17029), 0.0); add(t28078, Value((num(element(element(l_17025, i_17029), 2.0)) / 2.0))); }), element(element(l_17025, i_17029), 1.0)}; invoke(t28076, NM(186), SITE(18490), t28077, uint32_t(2)); }); });
} }
(void)({ const Value t28079 = c2_16974; invoke(t28079, NM(185), SITE(18491), nullptr, uint32_t(0)); });
return undefined;
}
// put7 51196
Value f1823(Value r_17930, Value kind3_17931, double id_17932, double seed2_17933, Value z_17934, double m3_17935, Value X_17936, Value ww_17937, Value hh_17938, Value alt_17939, double come_17940, Value op_17941, Value p_17942, Value plane2_17943, Value t1_17944, Value f3_17865, Value yh_17864, Value dz_17866, Value box10_17861, double soon2_17884, Value right_17862, Value here3_17870, double clear2_17877, Value L3_17860, Value H6_17873, Value K_17858, Value cx_17875, Value stay_17879, Value rain2_17878, Value carX_17872, Box* SPOT2_17893, Box* drawn2_17888, Value time_17869, Value c2_17859) { Globals& G = *now_; 
Value W9_17945 = undefined; Value T5_17946 = undefined; Value y02_17947 = undefined; Value grow3_17948 = Value(1.0);
if (truthy(plane2_17943)) {
{
(void)(W9_17945 = plane2_17943);
(void)(T5_17946 = Value(((num(t1_17944) - num(element(get(r_17930, NM(153), SITE(19571)), 0.0))) * num(f3_17865))));
(void)(y02_17947 = Value((num(yh_17864) - (num(element(get(r_17930, NM(153), SITE(19572)), 0.0)) * num(f3_17865)))));
}
} else {
{
(void)(grow3_17948 = (truthy(get(r_17930, NM(1229), SITE(19573))) ? Value(1.0) : ({ const Value t29901[] = {Value(0.62), Value(1.0), Value(come_17940)}; call(G.mix3_257, undefined, t29901, uint32_t(3)); })));
(void)(W9_17945 = Value((num(ww_17937) * m3_17935)));
(void)(T5_17946 = Value((num(W9_17945) * num(hh_17938))));
(void)(y02_17947 = Value((num(yh_17864) - ({ double t29902 = (num(alt_17939) * num(f3_17865)); (t29902 / num(add(z_17934, dz_17866))); }))));
}
}
double W1_17949 = ({ Value t29903 = W9_17945; (num(t29903) * num(grow3_17948)); }); double T1_17950 = ({ Value t29904 = T5_17946; (num(t29904) * num(grow3_17948)); }); double x02_17951 = (num(X_17936) - (W1_17949 / 2.0)); Value x12_17952 = add(X_17936, Value((W1_17949 / 2.0)));
if ((less(x12_17952, Value((num(get(box10_17861, NM(7), SITE(19574))) - soon2_17884)), 0) || less(Value(x02_17951), add(right_17862, Value(soon2_17884)), 1))) {
return undefined;
}
if ((less(Value((num(y02_17947) - T1_17950)), yh_17864, 1) || ({ Value t29905 = y02_17947; less(t29905, Value((num(get(box10_17861, NM(8), SITE(19575))) - 4.0)), 0); }))) {
return undefined;
}
bool great2_17953 = (equal(kind3_17931, TX(1677)) || equal(kind3_17931, TX(1682))); Value res_17954 = ({ const Value t29906 = get(r_17930, NM(1236), SITE(19576)); truthy(t29906) ? t29906 : Value((equal(element(G.KIN2_1684, kind3_17931), TX(1688)) ? 1.7 : (truthy(plane2_17943) ? 0.95 : 1.25))); }); Value cw_17955 = ({ const Value t29907[] = {Value((num(W9_17945) * num(res_17954))), Value((equal(kind3_17931, TX(1689)) ? 1024.0 : (truthy(plane2_17943) ? 576.0 : 512.0)))}; call(G.side2_1686, undefined, t29907, uint32_t(2)); }); Value ch2_17956 = ({ const Value t29908[] = {Value(({ double t29909 = (num(T5_17946) * num(res_17954)); (t29909 * (num(cw_17955) / Jmax(1.0, (num(W9_17945) * num(res_17954))))); })), Value(384.0)}; call(G.side2_1686, undefined, t29908, uint32_t(2)); }); double seen2_17957 = ({ double t29911 = Jmax(0.02, (Jmin(num(x12_17952), num(right_17862)) - Jmax(x02_17951, num(get(box10_17861, NM(7), SITE(19577)))))); (t29911 * Jmin(T1_17950, ({ Value t29910 = y02_17947; (num(t29910) - num(get(box10_17861, NM(8), SITE(19578)))); }))); });
Value tm_17958 = ({ const Value t29912[] = {Value(({ double t29913 = ((num(y02_17947) - (T1_17950 * 0.5)) - num(yh_17864)); (t29913 / (-num(f3_17865))); })), Value(0.02), Value(0.9)}; call(G.clamp4_256, undefined, t29912, uint32_t(3)); }); double far7_17959 = (1.0 - std::exp(({ double t29915 = (-num(z_17934)); (t29915 / Jmax(3000.0, (num(({ const Value t29914 = get(here3_17870, NM(205), SITE(19579)); truthy(t29914) ? t29914 : Value(40000.0); })) * 1.9))); })));
double al_17960 = ({ double t29921 = ({ double t29918 = ((num(op_17941) * num((truthy(({ const Value t29917 = plane2_17943; truthy(t29917) ? t29917 : get(r_17930, NM(1229), SITE(19580)); })) ? Value(come_17940) : ({ const Value t29916[] = {Value(come_17940), Value(0.0), Value(0.55)}; call(G.ease_259, undefined, t29916, uint32_t(3)); })))) * clear2_17877); (t29918 * (1.0 - ((great2_17953 ? 0.12 : (equal(kind3_17931, TX(1687)) ? 0.0 : (equal(element(G.KIN2_1684, kind3_17931), TX(1690)) ? 0.1 : (equal(element(G.KIN2_1684, kind3_17931), TX(1688)) ? 0.24 : 0.45)))) * far7_17959))); }); (t29921 * (equal(kind3_17931, TX(1687)) ? 1.0 : (truthy(({ const Value t29920 = get(r_17930, NM(1229), SITE(19583)); !truthy(t29920) ? t29920 : Value(less(get(L3_17860, NM(352), SITE(19584)), Value(0.0), 1)); })) ? (1.0 - ({ double t29919 = (0.45 * num(get(L3_17860, NM(352), SITE(19581)))); (t29919 * (1.0 - num(get(L3_17860, NM(351), SITE(19582))))); })) : 1.0))); });
Value q2_17961 = ({ const Value t29922 = H6_17873; ({ const Value t29923[] = {Value(id_17932), kind3_17931, cw_17955, ch2_17956, Value(seed2_17933), p_17942, Value(((seen2_17957 > 0.0) ? seen2_17957 : 0.01)), made(SHAPE(345), {L3_17860, K_17858, Value(al_17960), ({ const Value t29924[] = {Value(((num(X_17936) - num(cx_17875)) / num(f3_17865))), Value((-(truthy(stay_17879) ? 3.0 : 1.2))), Value((truthy(stay_17879) ? 3.0 : 1.2))}; call(G.clamp4_256, undefined, t29924, uint32_t(3)); }), tm_17958, get(r_17930, NM(1229), SITE(19585)), (truthy(get(r_17930, NM(1229), SITE(19586))) ? Value(0.0) : ({ const Value t29925[] = {Value(({ double t29927 = (0.9 * num(({ const Value t29926[] = {rain2_17878, Value(0.04), Value(0.4)}; call(G.ease_259, undefined, t29926, uint32_t(3)); }))); (t29927 + (equal(kind3_17931, TX(1677)) ? 0.1 : 0.0)); }))}; call(G.clamp4_256, undefined, t29925, uint32_t(1)); })), ({ const Value t29928[] = {Value(({ double t29929 = ((great2_17953 ? 0.42 : (equal(element(G.KIN2_1684, kind3_17931), TX(1690)) ? 0.34 : (equal(element(G.KIN2_1684, kind3_17931), TX(1688)) ? 0.46 : 0.62))) * far7_17959); (t29929 * (truthy(get(r_17930, NM(1229), SITE(19587))) ? 0.7 : 1.0)); }))}; call(G.clamp4_256, undefined, t29928, uint32_t(1)); })})}; invoke(t29922, NM(197), SITE(19588), t29923, uint32_t(8)); }); });
if (((!truthy(q2_17961) || less(x12_17952, get(box10_17861, NM(7), SITE(19589)), 0)) || less(Value(x02_17951), right_17862, 1))) {
return undefined;
}
if ((al_17960 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t29933 = ({ Value t29931; t29931 = ({ const Value t29932 = stay_17879; if (t29932.none()) goto L29930; get(t29932, NM(75), SITE(19590)); }); L29930: t29931; }); !truthy(t29933) ? t29933 : Value(!truthy(plane2_17943)); }))) {
{
(void)({ const Value t29934 = get(stay_17879, NM(75), SITE(19591)); ({ const Value t29935[] = {made(SHAPE(346), {Value(id_17932), q2_17961, Value(((num(X_17936) - num(carX_17872)) / num(f3_17865))), add(z_17934, dz_17866), alt_17939, Value((num(ww_17937) * num(grow3_17948))), Value(({ double t29936 = (num(ww_17937) * num(hh_17938)); (t29936 * num(grow3_17948)); })), Value(al_17960), get(SPOT2_17893->v, NM(254), SITE(19592)), get(SPOT2_17893->v, NM(189), SITE(19593)), Value(equal(kind3_17931, TX(1677)))})}; invoke(t29934, NM(2), SITE(19594), t29935, uint32_t(1)); }); });
(void)({ const Value t29937 = get(H6_17873, NM(709), SITE(19595)); ({ const Value t29938[] = {listed({q2_17961, Value(x02_17951), Value((num(y02_17947) - T1_17950)), Value(W1_17949), Value(T1_17950), Value(al_17960)})}; invoke(t29937, NM(2), SITE(19596), t29938, uint32_t(1)); }); });
if (great2_17953) {
(void)({ const Value t29939 = get(H6_17873, NM(1227), SITE(19597)); ({ const Value t29940[] = {listed({kind3_17931, Value(x02_17951), Value(W1_17949), Value(al_17960)})}; invoke(t29939, NM(2), SITE(19598), t29940, uint32_t(1)); }); });
}
(drawn2_17888->v = Value((num(drawn2_17888->v) + 1.0)));
return undefined;
}
}
Value on13_17962 = ({ const Value t29941[] = {Value(((num(time_17869) - num(get(q2_17961, NM(1239), SITE(19599)))) / 1.4))}; call(G.clamp4_256, undefined, t29941, uint32_t(1)); });
if (truthy(({ const Value t29942 = get(q2_17961, NM(1240), SITE(19600)); !truthy(t29942) ? t29942 : Value(less(on13_17962, Value(1.0), 3)); }))) {
{
(void)({ const Value t29943 = H6_17873; ({ const Value t29944[] = {get(q2_17961, NM(1240), SITE(19601))}; invoke(t29943, NM(499), SITE(19602), t29944, uint32_t(1)); }); });
(void)({ const Value t29945 = null; set(q2_17961, NM(1240), t29945, SITE(19603)); t29945; });
}
}
if (truthy(({ Value t29947; t29947 = ({ const Value t29948 = get(q2_17961, NM(1240), SITE(19604)); if (t29948.none()) goto L29946; get(t29948, NM(831), SITE(19605)); }); L29946: t29947; }))) {
{
(void)({ const double t29950 = (al_17960 * (1.0 - num(({ const Value t29949[] = {on13_17962, Value(0.45), Value(1.0)}; call(G.ease_259, undefined, t29949, uint32_t(3)); })))); set(c2_17859, NM(30), Value(t29950), SITE(19606)); t29950; });
double t_17965 = f1824(get(q2_17961, NM(1240), SITE(19607)), plane2_17943, r_17930, f3_17865, T1_17950);
(void)({ const Value t29951 = c2_17859; ({ const Value t29952[] = {get(get(q2_17961, NM(1240), SITE(19608)), NM(831), SITE(19609)), Value(x02_17951), Value((num(y02_17947) - t_17965)), Value(W1_17949), Value(t_17965)}; invoke(t29951, NM(47), SITE(19610), t29952, uint32_t(5)); }); });
}
}
(void)({ const double t29954 = (al_17960 * num(({ const Value t29953[] = {on13_17962, Value(0.0), Value((truthy(get(q2_17961, NM(1240), SITE(19611))) ? 0.55 : 1.0))}; call(G.ease_259, undefined, t29953, uint32_t(3)); }))); set(c2_17859, NM(30), Value(t29954), SITE(19612)); t29954; });
{
double t_17966 = f1824(q2_17961, plane2_17943, r_17930, f3_17865, T1_17950);
(void)({ const Value t29955 = c2_17859; ({ const Value t29956[] = {get(q2_17961, NM(831), SITE(19613)), Value(x02_17951), Value((num(y02_17947) - t_17966)), Value(W1_17949), Value(t_17966)}; invoke(t29955, NM(47), SITE(19614), t29956, uint32_t(5)); }); });
}
(drawn2_17888->v = Value((num(drawn2_17888->v) + 1.0)));
if (!equal(element(G.KIN2_1684, kind3_17931), TX(1691))) {
(void)({ const Value t29957 = get(H6_17873, NM(709), SITE(19615)); ({ const Value t29958[] = {listed({q2_17961, Value(x02_17951), Value(({ Value t29959 = y02_17947; (num(t29959) - f1824(q2_17961, plane2_17943, r_17930, f3_17865, T1_17950)); })), Value(W1_17949), Value(f1824(q2_17961, plane2_17943, r_17930, f3_17865, T1_17950)), Value(al_17960)})}; invoke(t29957, NM(2), SITE(19616), t29958, uint32_t(1)); }); });
}
if (great2_17953) {
(void)({ const Value t29960 = get(H6_17873, NM(1227), SITE(19617)); ({ const Value t29961[] = {listed({kind3_17931, Value(x02_17951), Value(W1_17949), Value(al_17960)})}; invoke(t29960, NM(2), SITE(19618), t29961, uint32_t(1)); }); });
}
if (equal(kind3_17931, TX(1677))) {
(void)f1830(K_17858, H6_17873, q2_17961, Jmod(id_17932, 100000.0), x02_17951, (num(y02_17947) - T1_17950), W1_17949, T1_17950, al_17960);
}
return undefined;
}
// n3 52109
Value f1843(Value x_18191) { 
return (truthy(({ const Value t30210 = global(NM(597), SITE(19831)); ({ const Value t30211[] = {x_18191}; invoke(t30210, NM(1258), SITE(19832), t30211, uint32_t(1)); }); })) ? x_18191 : Value(0.0));
}
// grow3 55703
Value f1917(double i_18694, Value sd_18675, double n3_18647, Value G17_18674, Value world_18657, Value RG_18665, Value z_18648, Value z2_18649, Value land2_18658, Value seaNow_18672, Value rill_18673) { Globals& G = *now_; 
double X_18695 = (num(add(Value(i_18694), ({ const Value t31308[] = {sd_18675, Value((1200.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31308, uint32_t(3)); }))) * num(G17_18674)); const Value t31311 = listOf(({ const Value t31309 = world_18657; ({ const Value t31310[] = {Value(X_18695)}; invoke(t31309, NM(427), SITE(20357), t31310, uint32_t(1)); }); })); Value ka_18696 = element(t31311, 0.0); Value kb_18697 = element(t31311, 1.0); Value t_18698 = element(t31311, 2.0); Value R5_18699 = element(RG_18665, (less(({ const Value t31312[] = {sd_18675, Value((1220.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31312, uint32_t(3)); }), t_18698, 0) ? kb_18697 : ka_18696));
if (truthy(({ const Value t31313 = get(R5_18699, NM(130), SITE(20358)); truthy(t31313) ? t31313 : get(R5_18699, NM(1019), SITE(20359)); }))) {
return null;
}
double u_18700 = (0.06 + (0.88 * num(({ const Value t31314[] = {sd_18675, Value((1240.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31314, uint32_t(3)); })))); Value zz_18701 = ({ const Value t31315[] = {z_18648, z2_18649, Value(u_18700)}; call(G.mix3_257, undefined, t31315, uint32_t(3)); });
if (truthy(({ const Value t31320 = ({ const Value t31316 = get(land2_18658, NM(360), SITE(20360)); ({ const Value t31317[] = {Value(X_18695), zz_18701}; invoke(t31316, NM(520), SITE(20361), t31317, uint32_t(2)); }); }); truthy(t31320) ? t31320 : Value(less(({ const Value t31318 = land2_18658; ({ const Value t31319[] = {Value(X_18695), zz_18701}; invoke(t31318, NM(333), SITE(20362), t31319, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_18703 = ({ const Value t31321 = land2_18658; ({ const Value t31322[] = {Value(X_18695), z_18648}; invoke(t31321, NM(54), SITE(20363), t31322, uint32_t(2)); }); }); Value h22_18704 = f1918(X_18695, z2_18649, world_18657, land2_18658);
if (truthy(({ const Value t31325 = ({ const Value t31323 = seaNow_18672; !truthy(t31323) ? t31323 : Value((Jmin(num(h1_18703), num(h22_18704)) < 2.0)); }); truthy(t31325) ? t31325 : ({ const Value t31324 = rill_18673; !truthy(t31324) ? t31324 : Value(less(Value(Jmin(num(h1_18703), num(h22_18704))), add(rill_18673, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_18705 = ({ const Value t31326[] = {R5_18699}; call(G.bears_1866, undefined, t31326, uint32_t(1)); }); Value r_18706 = ({ const Value t31327[] = {sd_18675, Value((1260.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31327, uint32_t(3)); }); Value k_18707 = (less(r_18706, element(q2_18705, 0.0), 0) ? TX(257) : (less(r_18706, ({ Value t31333 = element(q2_18705, 0.0); add(t31333, element(q2_18705, 1.0)); }), 0) ? TX(98) : (less(r_18706, ({ Value t31332 = ({ Value t31331 = element(q2_18705, 0.0); add(t31331, element(q2_18705, 1.0)); }); add(t31332, element(q2_18705, 2.0)); }), 0) ? TX(1828) : (less(r_18706, ({ Value t31330 = ({ Value t31329 = ({ Value t31328 = element(q2_18705, 0.0); add(t31328, element(q2_18705, 1.0)); }); add(t31329, element(q2_18705, 2.0)); }); add(t31330, element(q2_18705, 3.0)); }), 0) ? TX(185) : null)))); double W9_18708 = (5.0 + (15.0 * Jpow(num(({ const Value t31334[] = {sd_18675, Value((1280.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31334, uint32_t(3)); })), 2.0))); Value e_18709 = ({ const Value t31335 = land2_18658; ({ const Value t31336[] = {Value((X_18695 + W9_18708)), z_18648}; invoke(t31335, NM(54), SITE(20364), t31336, uint32_t(2)); }); }); Value e2_18710 = f1918((X_18695 + W9_18708), z2_18649, world_18657, land2_18658);
return made(SHAPE(363), {Value(X_18695), Value(u_18700), zz_18701, listed({h1_18703, h22_18704}), listed({e_18709, e2_18710}), k_18707, Value(W9_18708), Value((less(({ const Value t31337[] = {sd_18675, Value(1300.0), Value(((X_18695 / 60.0) + (n3_18647 * 5.0)))}; call(G.noise_261, undefined, t31337, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t31338[] = {sd_18675, Value((1310.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31338, uint32_t(3)); }), Value(i_18694)});
}
// function 55784
Value w1926(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18764 = c[0]; Value x_18765 = c[1]; Value y_18766 = c[2]; Value k_18767 = c[3]; 
if (equal(get(p_18764, NM(164), SITE(20414)), TX(98))) {
(void)f1925(p_18764, x_18765, y_18766, k_18767, 0.0, c2_18651);
}
return undefined;
}
// rim1 56393
double f1983(Value q2_19136) { 
return (28.35 - (Jmin(0.0, num(get(q2_19136, NM(1344), SITE(20901)))) * 0.9));
}
Value w1983(const Call& c) { (void)c;  return Value(f1983(c[0])); }
// finely 57160
Value f2065(Value T5_19653, Value into2_19654, double W9_19655, double H6_19656) { Globals& G = *now_; 
Value row7_19657 = ({ const Value t33029[] = {Value((G.TX_1927 * 3.0))}; construct(global(NM(540), SITE(21261)), t33029, uint32_t(1)); }); double S37_19659 = 8.0; double C6_19660 = (std::ceil((W9_19655 / S37_19659)) + 1.0); Value at15_19661 = Value(array()); Value a2_19662 = ({ const Value t33030[] = {Value((C6_19660 * 3.0))}; construct(global(NM(540), SITE(21262)), t33030, uint32_t(1)); });
{ double k_19668 = 0.0;
for (; (k_19668 < C6_19660); (k_19668 = (k_19668 + 1.0))) {
(void)({ const Value t33032 = at15_19661; ({ const Value t33033[] = {({ double t33036 = ({ double t33035 = (G.TX_1927 - 1.0); Jmin(t33035, ({ double t33034 = (((k_19668 * S37_19659) + 0.5) / W9_19655); (t33034 * (G.TX_1927 - 1.0)); })); }); f2066(t33036, G.TX_1927); })}; invoke(t33032, NM(2), SITE(21263), t33033, uint32_t(1)); }); });
} }
{ double y_19669 = 0.0;
for (; (y_19669 < H6_19656); (y_19669 = (y_19669 + 1.0))) {
{
const Value t33040 = listOf(({ double t33039 = ({ double t33038 = ((y_19669 + 0.5) / H6_19656); (t33038 * (G.TY_1928 - 1.0)); }); f2066(t33039, G.TY_1928); })); Value i_19670 = element(t33040, 0.0); Value p_19671 = element(t33040, 1.0); Value q2_19672 = element(t33040, 2.0); Value r_19673 = element(t33040, 3.0); Value s2_19674 = element(t33040, 4.0); double o0_19675 = (({ double t33041 = Jmax(0.0, (num(i_19670) - 1.0)); (t33041 * G.TX_1927); }) * 4.0); double o1_19676 = ((num(i_19670) * G.TX_1927) * 4.0); double o2_19677 = (({ Value t33042 = add(i_19670, Value(1.0)); (num(t33042) * G.TX_1927); }) * 4.0); double o3_19678 = (({ double t33044 = ({ double t33043 = (G.TY_1928 - 1.0); Jmin(t33043, num(add(i_19670, Value(2.0)))); }); (t33044 * G.TX_1927); }) * 4.0);
{ double x_19681 = 0.0; double n3_19682 = 0.0;
for (; ({ double t33046 = x_19681; (t33046 < G.TX_1927); }); (x_19681 = (x_19681 + 1.0))) {
{ double e_19683 = 0.0;
for (; (e_19683 < 3.0); (e_19683 = (e_19683 + 1.0)), (n3_19682 = (n3_19682 + 1.0))) {
{
double j_19684 = ({ double t33048 = (x_19681 * 4.0); (t33048 + e_19683); });
(void)({ double t33053 = n3_19682; ({ const double t33052 = ({ double t33051 = ({ double t33050 = ({ double t33049 = (num(p_19671) * num(element(T5_19653, (o0_19675 + j_19684)))); (t33049 + (num(q2_19672) * num(element(T5_19653, (o1_19676 + j_19684))))); }); (t33050 + (num(r_19673) * num(element(T5_19653, (o2_19677 + j_19684))))); }); (t33051 + (num(s2_19674) * num(element(T5_19653, (o3_19678 + j_19684))))); }); put(row7_19657, Value(t33053), Value(t33052)); t33052; }); });
}
} }
} }
{ double k_19685 = 0.0;
for (; (k_19685 < C6_19660); (k_19685 = (k_19685 + 1.0))) {
{
const Value t33055 = listOf(element(at15_19661, k_19685)); Value i2_19686 = element(t33055, 0.0); Value p2_19687 = element(t33055, 1.0); Value q3_19688 = element(t33055, 2.0); Value r4_19689 = element(t33055, 3.0); Value s3_19690 = element(t33055, 4.0); double b0_19691 = (Jmax(0.0, (num(i2_19686) - 1.0)) * 3.0); double b1_19692 = (num(i2_19686) * 3.0); double b2_19693 = (b1_19692 + 3.0); double b3_19694 = (({ double t33056 = (G.TX_1927 - 1.0); Jmin(t33056, num(add(i2_19686, Value(2.0)))); }) * 3.0);
{ double e_19695 = 0.0;
for (; (e_19695 < 3.0); (e_19695 = (e_19695 + 1.0))) {
(void)({ double t33063 = ({ double t33061 = (k_19685 * 3.0); (t33061 + e_19695); }); ({ const double t33062 = ({ double t33060 = ({ double t33059 = ({ double t33058 = (num(p2_19687) * num(element(row7_19657, (b0_19691 + e_19695)))); (t33058 + (num(q3_19688) * num(element(row7_19657, (b1_19692 + e_19695))))); }); (t33059 + (num(r4_19689) * num(element(row7_19657, (b2_19693 + e_19695))))); }); (t33060 + (num(s3_19690) * num(element(row7_19657, (b3_19694 + e_19695))))); }); put(a2_19662, Value(t33063), Value(t33062)); t33062; }); });
} }
}
} }
double o_19679 = ((y_19669 * W9_19655) * 4.0); double g_19680 = double(i32(double(u32(Jimul((y_19669 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_19696 = 0.0; double x_19697 = 0.0;
for (; (x_19697 < W9_19655); (k_19696 = (k_19696 + 1.0))) {
{
Value R5_19698 = element(a2_19662, (k_19696 * 3.0)); Value G17_19699 = element(a2_19662, ((k_19696 * 3.0) + 1.0)); Value B13_19700 = element(a2_19662, ((k_19696 * 3.0) + 2.0));
double dR_19701 = (({ Value t33065 = element(a2_19662, ((k_19696 * 3.0) + 3.0)); (num(t33065) - num(R5_19698)); }) / S37_19659); double dG_19702 = (({ Value t33066 = element(a2_19662, ((k_19696 * 3.0) + 4.0)); (num(t33066) - num(G17_19699)); }) / S37_19659); double dB_19703 = (({ Value t33067 = element(a2_19662, ((k_19696 * 3.0) + 5.0)); (num(t33067) - num(B13_19700)); }) / S37_19659);
{ double n3_19704 = Jmin(S37_19659, (W9_19655 - x_19697));
for (; (n3_19704 > 0.0); (n3_19704 = (n3_19704 - 1.0)), (x_19697 = (x_19697 + 1.0)), (void)(o_19679 = (o_19679 + 4.0))) {
{
(void)({ double t33072 = o_19679; ({ const double t33071 = (num(({ Value t33070 = R5_19698; add(t33070, ({ Value t33069 = G.GRAIN_263; element(t33069, g_19680); })); })) - 0.5); put(into2_19654, Value(t33072), Value(t33071)); t33071; }); });
(void)({ double t33076 = (o_19679 + 1.0); ({ const double t33075 = (num(({ Value t33074 = G17_19699; add(t33074, ({ Value t33073 = G.GRAIN_263; element(t33073, double(i32((g_19680 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19654, Value(t33076), Value(t33075)); t33075; }); });
(void)({ double t33080 = (o_19679 + 2.0); ({ const double t33079 = (num(({ Value t33078 = B13_19700; add(t33078, ({ Value t33077 = G.GRAIN_263; element(t33077, double(i32((g_19680 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19654, Value(t33080), Value(t33079)); t33079; }); });
(void)({ const double t33081 = 255.0; put(into2_19654, Value((o_19679 + 3.0)), Value(t33081)); t33081; });
(void)(g_19680 = double(i32((g_19680 + 1.0)) & i32(8191.0)));
(void)(R5_19698 = add(R5_19698, Value(dR_19701)));
(void)(G17_19699 = add(G17_19699, Value(dG_19702)));
(void)(B13_19700 = add(B13_19700, Value(dB_19703)));
}
} }
}
} }
}
} }
return undefined;
}
// glint 57502
Value f2074(Value K_19840, Value x_19841, double y_19842, double m3_19843, Value a2_19844) { 
const Value t33289 = K_19840; needObject(t33289); Value c2_19845 = get(t33289, NM(160), SITE(21445)); Value css12_19846 = get(t33289, NM(263), SITE(21446)); Value LAMP9_19847 = get(t33289, NM(1367), SITE(21447)); Value WHITE34_19848 = get(t33289, NM(1162), SITE(21448)); double dim15_19849 = (1.0 - (0.6 * num(({ const Value t33290 = get(K_19840, NM(1368), SITE(21449)); truthy(t33290) ? t33290 : Value(0.0); })))); double r_19850 = ((1.5 * m3_19843) * (0.6 + (0.4 * dim15_19849))); Value g_19851 = ({ const Value t33291 = c2_19845; ({ const Value t33292[] = {x_19841, Value(y_19842), Value(0.0), x_19841, Value(y_19842), Value(r_19850)}; invoke(t33291, NM(44), SITE(21450), t33292, uint32_t(6)); }); });
(void)({ const Value t33293 = g_19851; ({ const Value t33294[] = {Value(0.0), ({ const Value t33295[] = {WHITE34_19848, Value((0.95 * num(a2_19844)))}; call(css12_19846, undefined, t33295, uint32_t(2)); })}; invoke(t33293, NM(45), SITE(21451), t33294, uint32_t(2)); }); });
(void)({ const Value t33296 = g_19851; ({ const Value t33297[] = {Value(0.14), ({ const Value t33298[] = {LAMP9_19847, Value(((0.6 * num(a2_19844)) * dim15_19849))}; call(css12_19846, undefined, t33298, uint32_t(2)); })}; invoke(t33296, NM(45), SITE(21452), t33297, uint32_t(2)); }); });
(void)({ const Value t33299 = g_19851; ({ const Value t33300[] = {Value(0.5), ({ const Value t33301[] = {LAMP9_19847, Value(((0.12 * num(a2_19844)) * dim15_19849))}; call(css12_19846, undefined, t33301, uint32_t(2)); })}; invoke(t33299, NM(45), SITE(21453), t33300, uint32_t(2)); }); });
(void)({ const Value t33302 = g_19851; ({ const Value t33303[] = {Value(1.0), ({ const Value t33304[] = {LAMP9_19847, Value(0.0)}; call(css12_19846, undefined, t33304, uint32_t(2)); })}; invoke(t33302, NM(45), SITE(21454), t33303, uint32_t(2)); }); });
(void)({ const Value t33305 = g_19851; set(c2_19845, NM(27), t33305, SITE(21455)); t33305; });
(void)({ const Value t33306 = c2_19845; ({ const Value t33307[] = {Value((num(x_19841) - r_19850)), Value((y_19842 - r_19850)), Value((2.0 * r_19850)), Value((2.0 * r_19850))}; invoke(t33306, NM(46), SITE(21456), t33307, uint32_t(4)); }); });
return undefined;
}
// at15 59220
Value f2108(Value S37_20405, Value T6_20406, Value v2_20407) { Globals& G = *now_; 
return listed({({ const Value t35277[] = {element(S37_20405, 0.0), element(T6_20406, 0.0), v2_20407}; call(G.mix3_257, undefined, t35277, uint32_t(3)); }), ({ const Value t35278[] = {element(S37_20405, 1.0), element(T6_20406, 1.0), v2_20407}; call(G.mix3_257, undefined, t35278, uint32_t(3)); })});
}
// down5 59329
Value f2119(Value j_20503, double u_20504, double i0_20427, double dx_20426, Value way3_20478, Value from3_20433, Value world_19902, double n3_20424, Value x02_20429, Box* SP_20002, Box* PX_19936, Value z2_20441, Value Y2_20430, Box* PY_19937, Value R5_20434, Box* land2_19918, Box* f3_19921, Value z_20425, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double X_20505 = (num(add(Value(i0_20427), j_20503)) * dx_20426); Value own10_20506 = ({ const Value t35487[] = {Value(f2116(X_20505, j_20503, way3_20478, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, dx_20426, z_20425, z2_20441, R22_20443, dx2_20442, world_19902)), Value(0.12), Value((num(from3_20433) * 0.8))}; call(G.ease_259, undefined, t35487, uint32_t(3)); }); double k2_20507 = ({ double t35490 = ({ double t35488 = (u_20504 * num(own10_20506)); (t35488 * (0.62 + (0.38 * num(f2118(X_20505, G17_20485, way3_20478, R5_20434, land2_19918, n3_20424, f3_19921, dx_20426, z_20425, z2_20441, R22_20443, dx2_20442, world_19902))))); }); (t35490 * (1.0 + (0.22 * num(({ const Value t35489[] = {get(world_19902, NM(137), SITE(22905)), Value((1747.0 + n3_20424)), Value((X_20505 / 7.0))}; call(G.noise_261, undefined, t35489, uint32_t(3)); }))))); });
return listed({({ const Value t35491[] = {add(x02_20429, Value((num(j_20503) * num(SP_20002->v)))), f2364(Value(X_20505), z2_20441, carX_19931, s2_19923, f3_19921, dz_19913), Value(k2_20507)}; call(G.mix3_257, undefined, t35491, uint32_t(3)); }), ({ const Value t35492[] = {element(Y2_20430, j_20503), Value(({ Value t35493 = element(Y2_20430, j_20503); Jmax(num(t35493), f2365(f2113(X_20505, R22_20443, land2_19918, n3_20424, f3_19921, dx2_20442, world_19902), z2_20441, yh_19933, H0_19930, f3_19921, dz_19913)); })), Value(k2_20507)}; call(G.mix3_257, undefined, t35492, uint32_t(3)); })});
}
// lo 59510
Value f2140(double X_20646, Box* land2_19918, double n3_20630, Box* f3_19921, double dx2_20641) { 
return ({ Value t35776 = get(element(get(land2_19918->v, NM(775), SITE(23065)), (n3_20630 + 1.0)), NM(203), SITE(23066)); element(t35776, ({ const Value t35774 = land2_19918->v; ({ const Value t35775[] = {Value((n3_20630 + 1.0)), f3_19921->v, Value(Jround((X_20646 / dx2_20641)))}; invoke(t35774, NM(1417), SITE(23067), t35775, uint32_t(3)); }); })); });
}
// function 59774
Value w2169(const Call& c) { (void)c;     Value R6_20864 = c[0]; 
return get(R6_20864, NM(117), SITE(23278));
}
// more8 62101
Value f2331(Value art2_22048, Box* c2_19900, Value o_22025, Box* PX_19936, Value z_22026, Box* PY_19937, Value H6_22027, double m3_22029, Box* L3_19957, Box* time_19915, Value ink2_22034, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, double kin5_22030, Box* tone3_20000, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { 
return ({ Value t39647 = c2_19900->v; Value t39648 = f2364(get(o_22025, NM(78), SITE(25334)), z_22026, carX_19931, s2_19923, f3_19921, dz_19913); double t39649 = f2365(({ const Value t39643[] = {get(o_22025, NM(78), SITE(25335))}; call(H6_22027, undefined, t39643, uint32_t(1)); }), z_22026, yh_19933, H0_19930, f3_19921, dz_19913); double t39650 = std::atan((({ Value t39646 = ({ const Value t39644[] = {add(get(o_22025, NM(78), SITE(25336)), Value(1.0))}; call(H6_22027, undefined, t39644, uint32_t(1)); }); (num(t39646) - num(({ const Value t39645[] = {Value((num(get(o_22025, NM(78), SITE(25337))) - 1.0))}; call(H6_22027, undefined, t39645, uint32_t(1)); }))); }) / 2.0)); Value t39651 = get(L3_19957->v, NM(224), SITE(25338)); f726(t39647, o_22025, t39648, t39649, m3_22029, t39650, t39651, time_19915->v, art2_22048, ink2_22034, Value(function(w2332, "", 1, {Value(kin5_22030), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_22026, Value(reinterpret_cast<uint64_t>(L3_19957), 0), o_22025, Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2))); });
}
// part2 58315
Value f2369(Value q2_22339, Box* RG_19914, Box* ra_19952, Box* rt_19954, Box* rb_19953) { 
return ({ double t40294 = (truthy(element(element(RG_19914->v, ra_19952->v), q2_22339)) ? (1.0 - num(rt_19954->v)) : 0.0); add(Value(t40294), (truthy(element(element(RG_19914->v, rb_19953->v), q2_22339)) ? rt_19954->v : Value(0.0))); });
}
// keep4 58375
Value f2398(Value key7_22392, Value x_22393, Value y_22394, Value m3_22395, Value b_22396, Value paint4_22397, Value mk_22398, Value STILL2_20009, Box* c2_19900, Value still__20010, Value box10_19901, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* right_19935, Value world_19902, Box* land2_19918, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* f3_19921, Box* k_19920, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { 

return (truthy(STILL2_20009) ? ({ const Value t40372 = STILL2_20009; ({ const Value t40373[] = {c2_19900->v, key7_22392, x_22393, y_22394, m3_22395, b_22396, still__20010, Value(function(w2400, "", 1, {st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), paint4_22397, mk_22398}, 2)), Value(function(w2401, "", 1, {mk_22398, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2)), Value(((num(y_22394) - num(get(box10_19901, NM(8), SITE(25716)))) / num(m3_22395)))}; invoke(t40372, NM(334), SITE(25717), t40373, uint32_t(10)); }); }) : f2399(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), paint4_22397, mk_22398));
}
Value w2398(const Call& c) { (void)c; const Value STILL2_20009 = c.fn->held_()[0]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__20010 = c.fn->held_()[2]; const Value box10_19901 = c.fn->held_()[3]; const Value st4_19903 = c.fn->held_()[4]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19902 = c.fn->held_()[13]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2398(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_20009, c2_19900, still__20010, box10_19901, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// function 59145
Value w2445(const Call& c) { (void)c;   Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22556 = c.fn->held_()[1];  Value X_22643 = c[0]; 
return ({ const Value t40656 = land2_19918->v; ({ const Value t40657[] = {X_22643, z_22556}; invoke(t40656, NM(54), SITE(25900), t40657, uint32_t(2)); }); });
}
// on 65705
Value f2544(Value K_23157, Value o_23158, Value z_23159, Value H6_23160, double n3_23161, Value draw4_23162) { 
const Value t41594 = K_23157; needObject(t41594); Value c2_23163 = get(t41594, NM(160), SITE(26607)); Value L3_23164 = get(t41594, NM(192), SITE(26608)); Value l_23165 = ({ Value t41596 = get(o_23158, NM(164), SITE(26609)); Value t41597 = ({ const Value t41595 = get(o_23158, NM(727), SITE(26610)); truthy(t41595) ? t41595 : TX(2); }); Value t41598 = get(o_23158, NM(78), SITE(26611)); f706(t41596, t41597, t41598, get(o_23158, NM(145), SITE(26612)), H6_23160); }); Value p_23166 = element(l_23165, n3_23161);
if (!truthy(p_23166)) {
return undefined;
}
double m3_23167 = ({ Value t41599 = get(K_23157, NM(202), SITE(26613)); (num(t41599) / num(add(z_23159, get(K_23157, NM(314), SITE(26614))))); }); Value dim15_23168 = Value(function(w2545, "dim15", 1, {K_23157, L3_23164}, 2));
(void)({ const Value t41600 = c2_23163; invoke(t41600, NM(35), SITE(26615), nullptr, uint32_t(0)); });
(void)({ const Value t41601 = c2_23163; ({ const Value t41602[] = {({ const Value t41603 = K_23157; ({ const Value t41604[] = {get(p_23166, NM(114), SITE(26616)), z_23159}; invoke(t41603, NM(323), SITE(26617), t41604, uint32_t(2)); }); }), ({ const Value t41605 = K_23157; ({ const Value t41606[] = {get(p_23166, NM(203), SITE(26618)), z_23159}; invoke(t41605, NM(324), SITE(26619), t41606, uint32_t(2)); }); })}; invoke(t41601, NM(201), SITE(26620), t41602, uint32_t(2)); }); });
(void)({ const Value t41607 = c2_23163; ({ const Value t41608[] = {Value((-num(get(p_23166, NM(126), SITE(26621)))))}; invoke(t41607, NM(650), SITE(26622), t41608, uint32_t(1)); }); });
(void)({ const Value t41609 = c2_23163; ({ const Value t41610[] = {Value((num(get(o_23158, NM(145), SITE(26623))) * m3_23167)), Value((-m3_23167))}; invoke(t41609, NM(176), SITE(26624), t41610, uint32_t(2)); }); });
(void)({ const Value t41611 = TX(91); set(c2_23163, NM(177), t41611, SITE(26625)); t41611; });
(void)({ const Value t41614 = ({ const Value t41612 = K_23157; ({ const Value t41613[] = {get(K_23157, NM(49), SITE(26626)), Value(0.8)}; invoke(t41612, NM(263), SITE(26627), t41613, uint32_t(2)); }); }); set(c2_23163, NM(179), t41614, SITE(26628)); t41614; });
(void)({ const double t41615 = (0.9 / m3_23167); set(c2_23163, NM(183), Value(t41615), SITE(26629)); t41615; });
(void)({ const Value t41616[] = {c2_23163, dim15_23168, (truthy(n3_23161) ? element(get(get(element(l_23165, 0.0), NM(726), SITE(26630)), NM(463), SITE(26631)), 0.0) : Value(0.0)), get(p_23166, NM(726), SITE(26632))}; call(draw4_23162, undefined, t41616, uint32_t(4)); });
(void)({ const Value t41617 = c2_23163; invoke(t41617, NM(40), SITE(26633), nullptr, uint32_t(0)); });
return undefined;
}
// function 68363
Value w2684(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24120 = c.fn->held_()[0];  Value P15_24121 = c[0]; Value r_24122 = c[1]; Value i_24123 = c[2]; Value X_24124 = c[3]; Value Q6_24125 = c[4]; Value K2_24126 = c[5]; Value on13_24127 = c[6]; 
Value k_24128 = ({ const Value t43598[] = {Value(0.0)}; call(r_24122, undefined, t43598, uint32_t(1)); }); double s2_24129 = double(i32(num(i_24123)) & i32(1023.0));
if (less(k_24128, Value(0.74), 0)) {
{
(void)({ const Value t43599 = P15_24121; ({ const Value t43600[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t43601[] = {Value(1.0)}; call(r_24122, undefined, t43601, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t43599, NM(275), SITE(27805), t43600, uint32_t(3)); }); });
(void)({ const Value t43602 = P15_24121; ({ const Value t43603[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t43602, NM(275), SITE(27806), t43603, uint32_t(3)); }); });
(void)({ const Value t43604 = get(get(P15_24121, NM(1130), SITE(27807)), NM(160), SITE(27808)); invoke(t43604, NM(35), SITE(27809), nullptr, uint32_t(0)); });
(void)({ Value t43608 = ({ const Value t43605 = global(NM(51), SITE(27810)); ({ const Value t43606[] = {P15_24121, Value(object())}; invoke(t43605, NM(454), SITE(27811), t43606, uint32_t(2)); }); }); f2677(t43608, 19.5, s2_24129, less(({ const Value t43607[] = {Value(2.0)}; call(r_24122, undefined, t43607, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t43609 = get(get(P15_24121, NM(1130), SITE(27812)), NM(160), SITE(27813)); invoke(t43609, NM(40), SITE(27814), nullptr, uint32_t(0)); });
if (less(({ const Value t43610[] = {Value(3.0)}; call(r_24122, undefined, t43610, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43611[] = {P15_24121, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t43612[] = {Value(4.0)}; call(r_24122, undefined, t43612, uint32_t(1)); }))))), Value(double(i32(s2_24129) & i32(15.0)))}; call(G.palm2_2043, undefined, t43611, uint32_t(5)); });
} else {
if (less(({ const Value t43613[] = {Value(3.0)}; call(r_24122, undefined, t43613, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t43614 = P15_24121; ({ const Value t43615[] = {Value(20.2), Value(0.0), Value(4.6), TX(91), Value(s2_24129)}; invoke(t43614, NM(291), SITE(27815), t43615, uint32_t(5)); }); });
}
}
{ double e_24130 = 0.0;
for (; (e_24130 < 3.0); (e_24130 = (e_24130 + 1.0))) {
if (less(({ const Value t43617[] = {Value((10.0 + e_24130))}; call(r_24122, undefined, t43617, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t43618 = P15_24121; ({ const Value t43619[] = {Value((3.2 + (e_24130 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t43620[] = {Value((14.0 + e_24130))}; call(r_24122, undefined, t43620, uint32_t(1)); }))))), TX(97), Value(e_24130)}; invoke(t43618, NM(291), SITE(27816), t43619, uint32_t(5)); }); });
}
} }
if (less(({ const Value t43621[] = {Value(7.0)}; call(r_24122, undefined, t43621, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t43622 = P15_24121; ({ const Value t43623[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_24121, NM(269), SITE(27817)), Value(1.0)}; invoke(t43622, NM(276), SITE(27818), t43623, uint32_t(3)); }); });
(void)({ const Value t43624 = P15_24121; ({ const Value t43625[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t43624, NM(113), SITE(27819), t43625, uint32_t(5)); }); });
(void)({ const Value t43626 = P15_24121; ({ const Value t43627[] = {TX(2013), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t43626, NM(39), SITE(27820), t43627, uint32_t(5)); }); });
}
}
if (less(({ const Value t43628[] = {K2_24126}; call(G.doyOf_468, undefined, t43628, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_24131 = 0.0;
for (; (e_24131 < 14.0); (e_24131 = (e_24131 + 1.0))) {
(void)({ const Value t43630 = P15_24121; ({ const Value t43631[] = {Value(e_24131), Value((3.1 + (less(({ const Value t43632[] = {Value(3.0)}; call(r_24122, undefined, t43632, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t43633 = G.HUES2_2250; element(t43633, Jmod(e_24131, 7.0)); })}; invoke(t43630, NM(287), SITE(27821), t43631, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_24128, Value(0.9), 0)) {
{
(void)({ const Value t43634 = P15_24121; ({ const Value t43635[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t43634, NM(113), SITE(27822), t43635, uint32_t(5)); }); });
(void)({ const Value t43636 = P15_24121; ({ const Value t43637[] = {({ const Value t43638 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t43639[] = {Value(function(w2685, "", 1, {}, 2))}; invoke(t43638, NM(16), SITE(27823), t43639, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t43636, NM(276), SITE(27824), t43637, uint32_t(3)); }); });
for (Walk t43640(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t43640.next();) { Value a2_24133 = t43640.now();
(void)({ const Value t43641 = P15_24121; ({ const Value t43642[] = {a2_24133, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t43641, NM(113), SITE(27825), t43642, uint32_t(5)); }); });
}
{ double e_24134 = 0.0;
for (; (e_24134 < 4.0); (e_24134 = (e_24134 + 1.0))) {
(void)({ const Value t43644 = P15_24121; ({ const Value t43645[] = {Value((2.0 + (e_24134 * 5.0))), Value(0.0), Value(1.2), TX(97), Value(e_24134)}; invoke(t43644, NM(291), SITE(27826), t43645, uint32_t(5)); }); });
} }
(void)({ const Value t43646[] = {P15_24121, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_24129) & i32(15.0)))}; call(G.palm2_2043, undefined, t43646, uint32_t(5)); });
(void)({ const Value t43647[] = {P15_24121, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_24129 + 4.0)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43647, uint32_t(5)); });
(void)({ const Value t43648 = P15_24121; ({ const Value t43649[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2271, Jmod(s2_24129, 5.0)), element(G.ROOFS3_2272, Jmod(s2_24129, 4.0)), Value(2.0), Value(0.5)}; invoke(t43648, NM(96), SITE(27827), t43649, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t43650 = P15_24121; ({ const Value t43651[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t43650, NM(113), SITE(27828), t43651, uint32_t(5)); }); });
(void)({ const Value t43652 = P15_24121; ({ const Value t43653[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t43652, NM(113), SITE(27829), t43653, uint32_t(6)); }); });
(void)({ const Value t43654 = P15_24121; ({ const Value t43655[] = {element(listed({TX(2014), TX(2015), TX(2016), TX(2017)}), double(i32(s2_24129) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t43654, NM(39), SITE(27830), t43655, uint32_t(5)); }); });
(void)({ const Value t43656 = P15_24121; ({ const Value t43657[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_460, Value(0.3)}; invoke(t43656, NM(289), SITE(27831), t43657, uint32_t(5)); }); });
(void)({ const Value t43658[] = {P15_24121, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_24129) & i32(15.0)))}; call(G.palm2_2043, undefined, t43658, uint32_t(5)); });
(void)({ const Value t43659[] = {P15_24121, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_24129 + 6.0)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43659, uint32_t(5)); });
{ double e_24135 = 0.0;
for (; (e_24135 < 3.0); (e_24135 = (e_24135 + 1.0))) {
(void)({ const Value t43661 = P15_24121; ({ const Value t43662[] = {Value((17.0 + (e_24135 * 1.4))), Value(0.0), Value(1.0), TX(97), Value(e_24135)}; invoke(t43661, NM(291), SITE(27832), t43662, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_24120; undefined; });
(void)({ Q6_24125; undefined; });
(void)({ X_24124; undefined; });
return undefined;
}
// function 72812
Value w2710(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24326 = num(c.fn->held_()[0]); const double h4_24328 = num(c.fn->held_()[1]); const double w_24327 = num(c.fn->held_()[2]); const Value C6_24329 = c.fn->held_()[3];  Value K2_24348 = c[0]; Value P16_24349 = c[1]; 
(void)({ const Value t44068[] = {K2_24348, P16_24349, listed({listed({Value(a2_24326), Value(0.0)}), listed({Value(a2_24326), Value(h4_24328)}), listed({Value((a2_24326 + w_24327)), Value(h4_24328)}), listed({Value((a2_24326 + w_24327)), Value(0.0)})}), C6_24329, Value(0.34)}; call(G.wash3_2364, undefined, t44068, uint32_t(5)); });
(void)({ const Value t44069 = P16_24349; ({ const Value t44070[] = {Value((a2_24326 + (w_24327 / 2.0))), Value(2.0), Value((w_24327 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t44069, NM(289), SITE(28097), t44070, uint32_t(5)); }); });
return undefined;
}
// part2 75519
Value f2800(double a2_24937, double b_24938, Value N8_24883, Value T_2_24921) { Globals& G = *now_; 
return (((b_24938 < 0.0) || less(Value(b_24938), N8_24883, 3)) ? Value(0.0) : ({ const Value t45510[] = {Value(({ double t45513 = (num(f2798(a2_24937, T_2_24921)) - 0.84); (t45513 / ({ const double t45512 = ({ Value t45511 = f2798(a2_24937, T_2_24921); (num(t45511) - num(f2798(b_24938, T_2_24921))); }); truthy(t45512) ? t45512 : 1.0; })); }))}; call(G.clamp4_256, undefined, t45510, uint32_t(1)); }));
}
// function 76394
Value w2837(const Call& c) { (void)c;     Value v_25252 = c[0]; 
return Value((num(v_25252) * 0.8));
}
// function 79534
Value w2959(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26241 = num(c.fn->held_()[0]); const double b_26242 = num(c.fn->held_()[1]); const double h4_26243 = num(c.fn->held_()[2]);  Value __26247 = c[0]; Value e_26248 = c[1]; 
return listed({listed({({ const Value t48254[] = {Value(a2_26241), Value(b_26242), Value((num(add(e_26248, Value(1.0))) / 9.0))}; call(G.mix3_257, undefined, t48254, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t48255[] = {Value(a2_26241), Value(b_26242), Value((num(add(e_26248, Value(1.0))) / 9.0))}; call(G.mix3_257, undefined, t48255, uint32_t(3)); }), Value((h4_26243 + 0.1))})});
}
// town2 79603
Value f2963(double X_26289, Value K_26267) { Globals& G = *now_; 
return ({ const Value t48309[] = {K_26267, Value(X_26289)}; call(G.homeAt_374, undefined, t48309, uint32_t(2)); });
}
// function 79606
Value w2965(const Call& c) { (void)c;   const double X_26291 = num(c.fn->held_()[0]); const Value wide4_26286 = c.fn->held_()[1];  Value q2_26295 = c[0]; 
return Value(((equal(get(q2_26295, NM(57), SITE(30609)), TX(204)) && less(get(q2_26295, NM(139), SITE(30610)), Value(90.0), 0)) && ({ double t48312 = std::fabs(((X_26291 + 3.2) - num(get(q2_26295, NM(78), SITE(30611))))); less(Value(t48312), ({ const Value t48311 = element(wide4_26286, get(q2_26295, NM(116), SITE(30612))); truthy(t48311) ? t48311 : Value(11.0); }), 0); })));
}
// r 93011
Value f3228(double i_28656, double sd_28645) { Globals& G = *now_; 
return ({ const Value t53525[] = {Value(sd_28645), Value(80.0), Value(i_28656)}; call(G.hash_260, undefined, t53525, uint32_t(3)); });
}
// cells3 93134
Value f3235(Value z_28700, Value G17_28701, Value f__28702, Value K_28678, Value Q6_28679) { Globals& G = *now_; 
const Value t53650 = listOf(({ const Value t53649[] = {K_28678, z_28700, G17_28701}; call(G.span3_3019, undefined, t53649, uint32_t(3)); })); Value x02_28703 = element(t53650, 0.0); Value x12_28704 = element(t53650, 1.0);
{ Box* i_28705 = box(Value(std::floor((num(x02_28703) / num(G17_28701)))));
for (bool t53651 = false;; t53651 = true) { if (t53651) { i_28705 = box(i_28705->v); (i_28705->v = Value((num(i_28705->v) + 1.0)));
 } if (!({ Value t53652 = i_28705->v; less(t53652, Value(std::ceil((num(x12_28704) / num(G17_28701)))), 2); })) break;
(void)({ const Value t53653[] = {i_28705->v, Value(function(w3236, "", 1, {Q6_28679, z_28700, Value(reinterpret_cast<uint64_t>(i_28705), 0)}, 2))}; call(f__28702, undefined, t53653, uint32_t(2)); });
} }
return undefined;
}
Value w3235(const Call& c) { (void)c; const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; return Value(f3235(c[0], c[1], c[2], K_28678, Q6_28679)); }
// cyclists 93294
Value f3266(Value K_28794, Value Q6_28795, double z_28796, Value v_28797, Value G17_28798, double share9_28799, Value key7_28800) { Globals& G = *now_; 
if (truthy(get(K_28794, NM(1632), SITE(33855)))) {
return undefined;
}
double off3_28801 = (num(v_28797) * num(get(K_28794, NM(154), SITE(33856)))); const Value t53845 = listOf(({ const Value t53844[] = {K_28794, Value(z_28796), Value(4.0)}; call(G.span3_3019, undefined, t53844, uint32_t(3)); })); Value x02_28802 = element(t53845, 0.0); Value x12_28803 = element(t53845, 1.0);
{ Box* i_28804 = box(Value((std::floor(((num(x02_28802) - off3_28801) / num(G17_28798))) - 1.0)));
for (bool t53846 = false;; t53846 = true) { if (t53846) { i_28804 = box(i_28804->v); (i_28804->v = Value((num(i_28804->v) + 1.0)));
 } if (!({ Value t53847 = i_28804->v; less(t53847, Value(std::ceil(((num(x12_28803) - off3_28801) / num(G17_28798)))), 2); })) break;
{

if (less(f3267(0.0, Q6_28795, key7_28800, i_28804), Value(share9_28799), 1)) {
continue;
}
double X_28806 = ((num(({ Value t53848 = i_28804->v; add(t53848, Value((0.7 * num(f3267(1.0, Q6_28795, key7_28800, i_28804))))); })) * num(G17_28798)) + off3_28801);
if ((less(Value(X_28806), add(({ const Value t53849 = Q6_28795; ({ const Value t53850[] = {Value(z_28796)}; invoke(t53849, NM(126), SITE(33857), t53850, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28806 > (num(({ const Value t53851 = Q6_28795; ({ const Value t53852[] = {Value(z_28796)}; invoke(t53851, NM(127), SITE(33858), t53852, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t53853 = K_28794; ({ const Value t53854[] = {made(SHAPE(504), {TX(2048), Value(Jmod(std::fabs(num(i_28804->v)), 7.0)), Value(X_28806), Value(Jsign(num(v_28797))), Value(std::fabs(num(v_28797))), Value(1.8), ({ Value t53855 = listed({TX(2207), TX(2208), TX(2209), TX(2210)}); element(t53855, Jmod(std::fabs(num(i_28804->v)), 4.0)); }), Value(std::fabs(X_28806)), Value(0.0), Value(true)}), Value(z_28796), Value(function(w3268, "", 1, {Q6_28795}, 2))}; invoke(t53853, NM(1513), SITE(33859), t53854, uint32_t(3)); }); });
double m3_28807 = ({ Value t53856 = get(K_28794, NM(202), SITE(33860)); (num(t53856) / num(add(Value(z_28796), get(K_28794, NM(314), SITE(33861))))); }); double n3_28808 = (0.74 * num(get(get(K_28794, NM(192), SITE(33862)), NM(224), SITE(33863))));
(void)({ Value t53866 = ({ const Value t53857[] = {K_28794, ({ const Value t53858 = K_28794; ({ const Value t53859[] = {Value(X_28806), Value(z_28796)}; invoke(t53858, NM(323), SITE(33864), t53859, uint32_t(2)); }); }), ({ const Value t53860 = K_28794; ({ const Value t53861[] = {add(({ const Value t53862 = Q6_28795; ({ const Value t53863[] = {Value(X_28806)}; invoke(t53862, NM(392), SITE(33865), t53863, uint32_t(1)); }); }), Value(0.3)), Value(z_28796)}; invoke(t53860, NM(324), SITE(33866), t53861, uint32_t(2)); }); }), Value(m3_28807), ({ const Value t53864 = K_28794; ({ const Value t53865[] = {get(K_28794, NM(49), SITE(33867)), Value(0.6)}; invoke(t53864, NM(263), SITE(33868), t53865, uint32_t(2)); }); }), Value(Jsign(num(v_28797)))}; call(G.pen5_2513, undefined, t53857, uint32_t(6)); }); Value t53867 = f3216(Value(std::floor((num(f3267(2.0, Q6_28795, key7_28800, i_28804)) * 1000000.0)))); f2742(t53866, std::fabs(X_28806), t53867, Value(function(w3269, "", 1, {K_28794, Value(n3_28808)}, 2)), undefined); });
}
} }
return undefined;
}
// PY 94306
Value w3376(const Call& c) { (void)c;     Value h4_29516 = c[0]; 
return Value((-num(h4_29516)));
}
// G17 95147
Value f3421(Value X2_29934, Value K_29921) { 
return ({ const Value t56438 = get(K_29921, NM(150), SITE(35443)); ({ const Value t56439[] = {X2_29934}; invoke(t56438, NM(42), SITE(35444), t56439, uint32_t(1)); }); });
}
// curio 96334
Value f3467(Value K_30243, Value B13_30244, Value P15_30245, Value r_30246) { 
double kind3_30247 = std::floor((num(({ const Value t57187[] = {Value(33.0)}; call(r_30246, undefined, t57187, uint32_t(1)); })) * 4.0)); const Value t57188 = K_30243; needObject(t57188); Value c2_30248 = get(t57188, NM(160), SITE(35853)); Value time_30249 = get(t57188, NM(154), SITE(35854)); Value m3_30250 = get(B13_30244, NM(265), SITE(35855)); Value steel_30251 = ({ const Value t57189[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_30245, undefined, t57189, uint32_t(1)); });
if ((kind3_30247 == 0.0)) {
{
double a2_30252 = (0.42 * std::sin((num(time_30249) * 0.62)));
(void)({ const Value t57190 = B13_30244; ({ const Value t57191[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_30250)))), Value(1.0), steel_30251}; invoke(t57190, NM(276), SITE(35856), t57191, uint32_t(4)); }); });
for (Walk t57192(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t57192.next();) { const Value t57193 = listOf(t57192.now()); Value x_30253 = element(t57193, 0.0); Value k_30254 = element(t57193, 1.0); Value q2_30255 = element(t57193, 2.0);
{
Value X_30256 = add(x_30253, Value((4.5 * std::sin((a2_30252 * num(k_30254)))))); double Y_30257 = (5.2 - (4.5 * std::cos((a2_30252 * num(k_30254)))));
(void)({ const Value t57194 = B13_30244; ({ const Value t57195[] = {listed({listed({listed({Value((num(x_30253) - 0.2)), Value(5.2)}), listed({Value((num(X_30256) - 0.2)), Value(Y_30257)})}), listed({listed({add(x_30253, Value(0.2)), Value(5.2)}), listed({add(X_30256, Value(0.2)), Value(Y_30257)})})}), Value(1.0), Value(0.8)}; invoke(t57194, NM(276), SITE(35857), t57195, uint32_t(3)); }); });
(void)({ const Value t57196 = B13_30244; ({ const Value t57197[] = {listed({listed({Value((num(X_30256) - 0.3)), Value((Y_30257 + 0.34))}), listed({Value((num(X_30256) - 0.26)), Value((Y_30257 - 0.06))}), listed({add(X_30256, Value(0.26)), Value((Y_30257 - 0.06))}), listed({add(X_30256, Value(0.3)), Value((Y_30257 + 0.34))}), listed({add(X_30256, Value(0.2)), Value((Y_30257 + 0.06))}), listed({Value((num(X_30256) - 0.2)), Value((Y_30257 + 0.06))})}), ({ const Value t57198[] = {q2_30255}; call(P15_30245, undefined, t57198, uint32_t(1)); })}; invoke(t57196, NM(307), SITE(35858), t57197, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_30247 == 1.0)) {
{
(void)({ const Value t57199 = B13_30244; ({ const Value t57200[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t57201[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_30245, undefined, t57201, uint32_t(1)); })}; invoke(t57199, NM(307), SITE(35859), t57200, uint32_t(2)); }); });
(void)({ const Value t57202 = B13_30244; ({ const Value t57203[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_30250)))), Value(1.0), steel_30251}; invoke(t57202, NM(276), SITE(35860), t57203, uint32_t(4)); }); });
(void)({ const Value t57204 = B13_30244; ({ const Value t57205[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t57206[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_30245, undefined, t57206, uint32_t(1)); })}; invoke(t57204, NM(307), SITE(35861), t57205, uint32_t(2)); }); });
(void)({ const Value t57207 = B13_30244; ({ const Value t57208[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t57207, NM(276), SITE(35862), t57208, uint32_t(3)); }); });
(void)({ const Value t57209 = B13_30244; ({ const Value t57210[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t57211[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_30245, undefined, t57211, uint32_t(1)); })}; invoke(t57209, NM(307), SITE(35863), t57210, uint32_t(2)); }); });
(void)({ const Value t57212 = B13_30244; ({ const Value t57213[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_30250)))), Value(0.95), ({ const Value t57214[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_30245, undefined, t57214, uint32_t(1)); })}; invoke(t57212, NM(276), SITE(35864), t57213, uint32_t(4)); }); });
for (Walk t57215(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t57215.next();) { Value x_30258 = t57215.now();
(void)({ const Value t57216 = B13_30244; ({ const Value t57217[] = {Value((num(x_30258) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_30251}; invoke(t57216, NM(245), SITE(35865), t57217, uint32_t(5)); }); });
}
(void)({ const Value t57218 = B13_30244; ({ const Value t57219[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t57220[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_30245, undefined, t57220, uint32_t(1)); })}; invoke(t57218, NM(245), SITE(35866), t57219, uint32_t(5)); }); });
}
} else {
if ((kind3_30247 == 2.0)) {
{
Value l_30259 = Value(array());
{ Box* q2_30260 = box(Value(0.0));
for (bool t57221 = false;; t57221 = true) { if (t57221) { q2_30260 = box(q2_30260->v); (q2_30260->v = Value((num(q2_30260->v) + 1.0)));
 } if (!less(q2_30260->v, Value(7.0), 0)) break;
(void)({ const Value t57222 = l_30259; ({ const Value t57223[] = {({ const Value t57224 = global(NM(175), SITE(35867)); ({ const Value t57225[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3468, "", 2, {Value(reinterpret_cast<uint64_t>(q2_30260), 0)}, 2))}; invoke(t57224, NM(131), SITE(35868), t57225, uint32_t(2)); }); })}; invoke(t57222, NM(2), SITE(35869), t57223, uint32_t(1)); }); });
} }
(void)({ const Value t57226 = B13_30244; ({ const Value t57227[] = {l_30259, Value(0.8), Value(0.4)}; invoke(t57226, NM(276), SITE(35870), t57227, uint32_t(3)); }); });
for (Walk t57228(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t57228.next();) { const Value t57229 = listOf(t57228.now()); Value x_30263 = element(t57229, 0.0); Value w_30264 = element(t57229, 1.0); Value h4_30265 = element(t57229, 2.0);
{
(void)({ const Value t57230 = B13_30244; ({ const Value t57231[] = {listed({listed({Value((num(x_30263) - (num(w_30264) * 0.5))), Value(0.0)}), listed({Value((num(x_30263) - (num(w_30264) * 0.46))), Value((num(h4_30265) * 0.55))}), listed({Value((num(x_30263) - (num(w_30264) * 0.1))), h4_30265}), listed({add(x_30263, Value((num(w_30264) * 0.3))), Value((num(h4_30265) * 0.86))}), listed({add(x_30263, Value((num(w_30264) * 0.52))), Value((num(h4_30265) * 0.3))}), listed({add(x_30263, Value((num(w_30264) * 0.5))), Value(0.0)})}), ({ const Value t57232[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_30245, undefined, t57232, uint32_t(1)); })}; invoke(t57230, NM(307), SITE(35871), t57231, uint32_t(2)); }); });
(void)({ const Value t57233 = B13_30244; ({ const Value t57234[] = {listed({listed({listed({Value((num(x_30263) - (num(w_30264) * 0.1))), h4_30265}), listed({add(x_30263, Value((num(w_30264) * 0.04))), Value((num(h4_30265) * 0.5))}), listed({Value((num(x_30263) - (num(w_30264) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t57233, NM(276), SITE(35872), t57234, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t57235 = B13_30244; ({ const Value t57236[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t57237[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_30245, undefined, t57237, uint32_t(1)); })}; invoke(t57235, NM(307), SITE(35873), t57236, uint32_t(2)); }); });
(void)({ const Value t57238 = B13_30244; ({ const Value t57239[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t57240[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_30245, undefined, t57240, uint32_t(1)); })}; invoke(t57238, NM(307), SITE(35874), t57239, uint32_t(2)); }); });
(void)({ const Value t57241 = c2_30248; invoke(t57241, NM(180), SITE(35875), nullptr, uint32_t(0)); });
(void)({ const Value t57242 = c2_30248; ({ const Value t57243[] = {({ const Value t57244 = B13_30244; ({ const Value t57245[] = {Value((-18.9))}; invoke(t57244, NM(114), SITE(35876), t57245, uint32_t(1)); }); }), ({ const Value t57246 = B13_30244; ({ const Value t57247[] = {Value(3.8), Value((-18.9))}; invoke(t57246, NM(271), SITE(35877), t57247, uint32_t(2)); }); }), Value((0.62 * num(m3_30250))), Value(0.0), Value(7.0)}; invoke(t57242, NM(196), SITE(35878), t57243, uint32_t(5)); }); });
(void)({ const Value t57251 = ({ const Value t57248 = K_30243; ({ const Value t57249[] = {({ const Value t57250[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_30245, undefined, t57250, uint32_t(1)); })}; invoke(t57248, NM(263), SITE(35879), t57249, uint32_t(1)); }); }); set(c2_30248, NM(27), t57251, SITE(35880)); t57251; });
(void)({ const Value t57252 = c2_30248; invoke(t57252, NM(182), SITE(35881), nullptr, uint32_t(0)); });
(void)({ const Value t57255 = ({ const Value t57253 = K_30243; ({ const Value t57254[] = {get(K_30243, NM(49), SITE(35882)), Value(0.6)}; invoke(t57253, NM(263), SITE(35883), t57254, uint32_t(2)); }); }); set(c2_30248, NM(179), t57255, SITE(35884)); t57255; });
(void)({ const Value t57256 = c2_30248; invoke(t57256, NM(184), SITE(35885), nullptr, uint32_t(0)); });
(void)({ const Value t57257 = B13_30244; ({ const Value t57258[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t57259[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_30245, undefined, t57259, uint32_t(1)); }), Value(false)}; invoke(t57257, NM(307), SITE(35886), t57258, uint32_t(3)); }); });
(void)({ const Value t57260 = B13_30244; ({ const Value t57261[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t57262[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_30245, undefined, t57262, uint32_t(1)); }), Value(false)}; invoke(t57260, NM(307), SITE(35887), t57261, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3467(const Call& c) { (void)c;  return Value(f3467(c[0], c[1], c[2], c[3])); }
// function 96355
Value w3468(const Call& c) { (void)c;   Box* q2_30260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __30261 = c[0]; Value e_30262 = c[1]; 
return listed({Value(((-24.6) + (num(e_30262) * 0.54))), Value(({ double t57264 = (0.02 + (num(q2_30260->v) * 0.035)); (t57264 + (0.012 * std::sin(num(({ double t57263 = (num(e_30262) * 0.9); add(Value(t57263), q2_30260->v); }))))); }))});
}
// rock 97055
Value f3504(Value K_30553, Value x_30554, double y_30555, double R5_30556, Value sd_30557, double a2_30558, Value col_30559, Value ink2_30560) { Globals& G = *now_; 
const Value t57820 = K_30553; needObject(t57820); Value c2_30561 = get(t57820, NM(160), SITE(36279)); Value css12_30562 = get(t57820, NM(263), SITE(36280)); Value mixc17_30563 = get(t57820, NM(264), SITE(36281)); Value L3_30564 = get(t57820, NM(192), SITE(36282)); Value l_30565 = ({ const Value t57821[] = {sd_30557, Value(9.0), Value(1.0)}; call(G.pts_3197, undefined, t57821, uint32_t(3)); }); double C6_30566 = std::cos(a2_30558); double S37_30567 = std::sin(a2_30558); Value q2_30568 = ({ const Value t57822 = l_30565; ({ const Value t57823[] = {Value(function(w3505, "", 1, {x_30554, Value(C6_30566), Value(S37_30567), Value(R5_30556), Value(y_30555)}, 2))}; invoke(t57822, NM(16), SITE(36283), t57823, uint32_t(1)); }); });
(void)({ const Value t57824 = c2_30561; invoke(t57824, NM(180), SITE(36284), nullptr, uint32_t(0)); });
(void)({ const Value t57825 = q2_30568; ({ const Value t57826[] = {Value(function(w3506, "", 2, {c2_30561}, 2))}; invoke(t57825, NM(21), SITE(36285), t57826, uint32_t(1)); }); });
(void)({ const Value t57827 = c2_30561; invoke(t57827, NM(185), SITE(36286), nullptr, uint32_t(0)); });
(void)({ const Value t57829 = ({ const Value t57828[] = {col_30559}; call(css12_30562, undefined, t57828, uint32_t(1)); }); set(c2_30561, NM(27), t57829, SITE(36287)); t57829; });
(void)({ const Value t57830 = c2_30561; invoke(t57830, NM(182), SITE(36288), nullptr, uint32_t(0)); });
if ((R5_30556 > 3.0)) {
{
(void)({ const Value t57831 = c2_30561; invoke(t57831, NM(35), SITE(36289), nullptr, uint32_t(0)); });
(void)({ const Value t57832 = c2_30561; invoke(t57832, NM(317), SITE(36290), nullptr, uint32_t(0)); });
Value s2_30573 = ({ const Value t57833 = get(L3_30564, NM(115), SITE(36291)); truthy(t57833) ? t57833 : Value(0.5); });
(void)({ const Value t57834 = c2_30561; invoke(t57834, NM(180), SITE(36292), nullptr, uint32_t(0)); });
(void)({ const Value t57835 = c2_30561; ({ const Value t57836[] = {Value((num(x_30554) - ((num(s2_30573) * R5_30556) * 0.9))), Value((y_30555 + (R5_30556 * 0.55))), Value((R5_30556 * 1.05)), Value((R5_30556 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57835, NM(181), SITE(36293), t57836, uint32_t(7)); }); });
(void)({ const Value t57839 = ({ const Value t57837[] = {({ const Value t57838[] = {col_30559, G.BLACK19_3167, Value(0.6)}; call(mixc17_30563, undefined, t57838, uint32_t(3)); }), Value(0.62)}; call(css12_30562, undefined, t57837, uint32_t(2)); }); set(c2_30561, NM(27), t57839, SITE(36294)); t57839; });
(void)({ const Value t57840 = c2_30561; invoke(t57840, NM(182), SITE(36295), nullptr, uint32_t(0)); });
if ((R5_30556 > 9.0)) {
{
(void)({ const Value t57843 = ({ const Value t57841[] = {({ const Value t57842[] = {col_30559, G.BLACK19_3167, Value(0.5)}; call(mixc17_30563, undefined, t57842, uint32_t(3)); }), Value(0.6)}; call(css12_30562, undefined, t57841, uint32_t(2)); }); set(c2_30561, NM(179), t57843, SITE(36296)); t57843; });
(void)({ const double t57844 = 0.8; set(c2_30561, NM(183), Value(t57844), SITE(36297)); t57844; });
{ double e_30574 = 0.0;
for (; (e_30574 < 4.0); (e_30574 = (e_30574 + 1.0))) {
{
double u_30575 = ((num(({ const Value t57846[] = {sd_30557, Value(e_30574), Value(5.0)}; call(G.hash_260, undefined, t57846, uint32_t(3)); })) - 0.5) * 1.1); double v_30576 = ((num(({ const Value t57847[] = {sd_30557, Value(e_30574), Value(6.0)}; call(G.hash_260, undefined, t57847, uint32_t(3)); })) - 0.5) * 1.1); double r_30577 = ((0.08 + (0.12 * num(({ const Value t57848[] = {sd_30557, Value(e_30574), Value(7.0)}; call(G.hash_260, undefined, t57848, uint32_t(3)); })))) * R5_30556);
(void)({ const Value t57849 = c2_30561; invoke(t57849, NM(180), SITE(36298), nullptr, uint32_t(0)); });
(void)({ const Value t57850 = c2_30561; ({ const Value t57851[] = {add(x_30554, Value((((u_30575 * C6_30566) - (v_30576 * S37_30567)) * R5_30556))), Value((y_30555 + (((u_30575 * S37_30567) + (v_30576 * C6_30566)) * R5_30556))), Value(r_30577), Value((r_30577 * 0.8)), Value(a2_30558), Value(0.0), Value(G.TAU52_3164)}; invoke(t57850, NM(181), SITE(36299), t57851, uint32_t(7)); }); });
(void)({ const Value t57852 = c2_30561; invoke(t57852, NM(184), SITE(36300), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t57853 = c2_30561; invoke(t57853, NM(40), SITE(36301), nullptr, uint32_t(0)); });
(void)({ const Value t57854 = c2_30561; invoke(t57854, NM(180), SITE(36302), nullptr, uint32_t(0)); });
(void)({ const Value t57855 = q2_30568; ({ const Value t57856[] = {Value(function(w3507, "", 2, {c2_30561}, 2))}; invoke(t57855, NM(21), SITE(36303), t57856, uint32_t(1)); }); });
(void)({ const Value t57857 = c2_30561; invoke(t57857, NM(185), SITE(36304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57858 = ink2_30560; set(c2_30561, NM(179), t57858, SITE(36305)); t57858; });
(void)({ const double t57859 = 0.8; set(c2_30561, NM(183), Value(t57859), SITE(36306)); t57859; });
(void)({ const Value t57860 = c2_30561; invoke(t57860, NM(184), SITE(36307), nullptr, uint32_t(0)); });
return undefined;
}
// posthouse 99934
Value f3705(Value K_31987, Value P15_31988, double a2_31989, double w_31990, double s2_31991, Value X_31992) { Globals& G = *now_; 
Value f3_31993 = ({ const Value t61160[] = {K_31987}; call(G.near6_2510, undefined, t61160, uint32_t(1)); }); Value wood4_31995 = ({ const Value t61161[] = {({ Value t61162 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t61162, double(i32((num(f3706(1.0, s2_31991)) * 3.0)) | i32(0.0))); })}; call(f3_31993, undefined, t61161, uint32_t(1)); }); Value t_31996 = ({ const Value t61163[] = {K_31987}; call(G.hourOf_3231, undefined, t61163, uint32_t(1)); }); bool open11_31997 = (less(t_31996, Value(7.5), 1) && less(t_31996, Value(20.0), 0)); double y12_31998 = 2.75; double y2_31999 = 5.3;
(void)({ const Value t61164 = P15_31988; ({ const Value t61165[] = {Value((a2_31989 + 0.3)), Value(0.0), Value((w_31990 - 0.6)), Value(y12_31998), ({ const Value t61166[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_31993, undefined, t61166, uint32_t(1)); })}; invoke(t61164, NM(113), SITE(38053), t61165, uint32_t(5)); }); });
(void)({ const Value t61167[] = {K_31987, P15_31988, Value((a2_31989 + 0.5)), Value(0.3), Value((w_31990 * 0.4)), Value(2.05), wood4_31995, Value(s2_31991)}; call(G.lattice2_3342, undefined, t61167, uint32_t(8)); });
if ((open11_31997 && less(f3706(2.0, s2_31991), Value(0.7), 0))) {
{
(void)({ const Value t61168 = P15_31988; ({ const Value t61169[] = {Value((a2_31989 + (w_31990 * 0.5))), Value(0.1), Value((w_31990 * 0.4)), Value(2.2), ({ const Value t61170 = K_31987; ({ const Value t61171[] = {({ const Value t61172 = K_31987; ({ const Value t61173[] = {({ const Value t61174 = get(K_31987, NM(192), SITE(38054)); ({ const Value t61175[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t61174, NM(297), SITE(38055), t61175, uint32_t(1)); }); }), G.WARM24_3223, Value(((0.8 * num(({ const Value t61176[] = {K_31987}; call(G.eve3_3242, undefined, t61176, uint32_t(1)); }))) + 0.1))}; invoke(t61172, NM(264), SITE(38056), t61173, uint32_t(3)); }); })}; invoke(t61170, NM(263), SITE(38057), t61171, uint32_t(1)); }); })}; invoke(t61168, NM(113), SITE(38058), t61169, uint32_t(5)); }); });
{ double e_32002 = 0.0;
for (; (e_32002 < 4.0); (e_32002 = (e_32002 + 1.0))) {
(void)({ const Value t61178 = P15_31988; ({ const Value t61179[] = {Value(((a2_31989 + (w_31990 * 0.52)) + ((e_32002 * w_31990) * 0.09))), Value(0.1), Value((w_31990 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t61180[] = {Value(s2_31991), Value(e_32002)}; call(G.hash_260, undefined, t61180, uint32_t(2)); }))))), ({ const Value t61181[] = {({ Value t61182 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t61182, e_32002); })}; call(f3_31993, undefined, t61181, uint32_t(1)); }), Value(false)}; invoke(t61178, NM(113), SITE(38059), t61179, uint32_t(6)); }); });
} }
(void)({ const Value t61183[] = {K_31987, P15_31988, Value((a2_31989 + (w_31990 * 0.5))), Value(2.4), Value((w_31990 * 0.4)), Value(0.7), ({ Value t61184 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t61184, double(i32((num(f3706(3.0, s2_31991)) * 3.0)) | i32(0.0))); }), ({ const Value t61185[] = {listed({TX(2290), TX(2348), TX(2347), TX(2349), TX(2350), TX(2351)}), Value(s2_31991)}; call(G.turnOf_3294, undefined, t61185, uint32_t(2)); })}; call(G.noren_3256, undefined, t61183, uint32_t(8)); });
}
} else {
(void)({ const Value t61186[] = {K_31987, P15_31988, Value((a2_31989 + (w_31990 * 0.5))), Value(0.3), Value((w_31990 * 0.4)), Value(2.05), Value(5.0), Value(s2_31991), wood4_31995}; call(G.shoji_3341, undefined, t61186, uint32_t(9)); });
}
(void)({ const Value t61187 = P15_31988; ({ const Value t61188[] = {Value((a2_31989 - 0.1)), Value(y12_31998), Value((w_31990 + 0.2)), Value((y2_31999 - y12_31998)), ({ const Value t61189[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_31993, undefined, t61189, uint32_t(1)); })}; invoke(t61187, NM(113), SITE(38060), t61188, uint32_t(5)); }); });
(void)({ const Value t61190 = P15_31988; ({ const Value t61191[] = {Value((a2_31989 - 0.2)), Value((y12_31998 - 0.1)), Value((w_31990 + 0.4)), Value(0.24), wood4_31995}; invoke(t61190, NM(113), SITE(38061), t61191, uint32_t(5)); }); });
(void)({ const Value t61192[] = {K_31987, P15_31988, Value((a2_31989 + 0.2)), Value((y12_31998 + 0.5)), Value((w_31990 - 0.4)), Value(1.35), wood4_31995, Value((s2_31991 + 3.0)), Value(0.22)}; call(G.lattice2_3342, undefined, t61192, uint32_t(9)); });
(void)({ const Value t61193 = P15_31988; ({ const Value t61194[] = {listed({listed({listed({Value((a2_31989 - 0.15)), Value((y12_31998 + 0.55))}), listed({Value(((a2_31989 + w_31990) + 0.15)), Value((y12_31998 + 0.55))})})}), wood4_31995, Value(1.6)}; invoke(t61193, NM(276), SITE(38062), t61194, uint32_t(3)); }); });
Value top3_32000 = ({ const Value t61195[] = {({ const Value t61196 = K_31987; ({ const Value t61197[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3706(5.0, s2_31991), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t61196, NM(264), SITE(38063), t61197, uint32_t(3)); }); })}; call(f3_31993, undefined, t61195, uint32_t(1)); });
(void)({ const Value t61198[] = {K_31987, P15_31988, Value((a2_31989 + (w_31990 / 2.0))), Value(w_31990), Value(y2_31999), Value(1.8), top3_32000, made(SHAPE(576), {TX(190), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3251, undefined, t61198, uint32_t(8)); });
if ((less(f3706(5.0, s2_31991), Value(0.5), 0) && less(get(P15_31988, NM(265), SITE(38064)), Value(4.0), 1))) {
{ double e_32003 = 0.0;
for (; (e_32003 < 10.0); (e_32003 = (e_32003 + 1.0))) {
(void)({ const Value t61200 = P15_31988; ({ const Value t61201[] = {({ const Value t61202[] = {Value((s2_31991 + e_32003)), Value((a2_31989 + (w_31990 * (0.06 + (0.098 * e_32003))))), Value(((y2_31999 + 0.45) + (0.62 * double(i32(e_32003) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2527, undefined, t61202, uint32_t(7)); }), ({ const Value t61203[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_31993, undefined, t61203, uint32_t(1)); }), Value(false)}; invoke(t61200, NM(275), SITE(38065), t61201, uint32_t(3)); }); });
} }
}
if (less(f3706(6.0, s2_31991), Value(0.8), 0)) {
{
(void)({ const Value t61204 = P15_31988; ({ const Value t61205[] = {Value((a2_31989 + (w_31990 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t61206 = K_31987; ({ const Value t61207[] = {({ const Value t61208 = K_31987; ({ const Value t61209[] = {({ const Value t61210 = get(K_31987, NM(192), SITE(38066)); ({ const Value t61211[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t61210, NM(297), SITE(38067), t61211, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t61212[] = {K_31987}; call(G.eve3_3242, undefined, t61212, uint32_t(1)); })}; invoke(t61208, NM(264), SITE(38068), t61209, uint32_t(3)); }); })}; invoke(t61206, NM(263), SITE(38069), t61207, uint32_t(1)); }); })}; invoke(t61204, NM(113), SITE(38070), t61205, uint32_t(5)); }); });
(void)({ const Value t61213[] = {K_31987, P15_31988, ({ const Value t61214[] = {listed({TX(2352), TX(2348), TX(2353)}), f3706(7.0, s2_31991)}; call(G.pickOf3_3297, undefined, t61214, uint32_t(2)); }), Value(((a2_31989 + (w_31990 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t61215 = K_31987; ({ const Value t61216[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t61215, NM(263), SITE(38071), t61216, uint32_t(1)); }); })}; call(G.down2_3241, undefined, t61213, uint32_t(7)); });
if (less(({ const Value t61217[] = {K_31987}; call(G.eve3_3242, undefined, t61217, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61218[] = {K_31987, ({ const Value t61219 = P15_31988; ({ const Value t61220[] = {Value((a2_31989 + (w_31990 * 0.48)))}; invoke(t61219, NM(114), SITE(38072), t61220, uint32_t(1)); }); }), ({ const Value t61221 = P15_31988; ({ const Value t61222[] = {Value(1.9)}; invoke(t61221, NM(271), SITE(38073), t61222, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31988, NM(265), SITE(38074))))), G.WARM24_3223, Value((0.45 * num(({ const Value t61223[] = {K_31987}; call(G.eve3_3242, undefined, t61223, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t61218, uint32_t(6)); });
}
}
}
if (less(f3706(8.0, s2_31991), Value(0.3), 0)) {
{
(void)({ const Value t61224 = P15_31988; ({ const Value t61225[] = {Value((a2_31989 + (w_31990 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t61226[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_31993, undefined, t61226, uint32_t(1)); })}; invoke(t61224, NM(113), SITE(38075), t61225, uint32_t(5)); }); });
{ double e_32004 = 0.0;
for (; (e_32004 < 4.0); (e_32004 = (e_32004 + 1.0))) {
(void)({ const Value t61228 = P15_31988; ({ const Value t61229[] = {({ const Value t61230[] = {Value(((s2_31991 * 3.0) + e_32004)), Value((((a2_31989 + (w_31990 * 0.1)) + 0.2) + (e_32004 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2527, undefined, t61230, uint32_t(7)); }), ({ const Value t61231[] = {(truthy(double(i32(e_32004) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_31993, undefined, t61231, uint32_t(1)); }), Value(false)}; invoke(t61228, NM(275), SITE(38076), t61229, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// nakamise 100363
Value f3733(Value K_32219, Value i_32220, Value T5_32221) { Globals& G = *now_; 
Value P15_32222 = ({ const Value t61902[] = {K_32219, T5_32221}; call(G.at7_3349, undefined, t61902, uint32_t(2)); }); Value f3_32223 = ({ const Value t61903[] = {K_32219}; call(G.near6_2510, undefined, t61903, uint32_t(1)); }); const Value t61904 = K_32219; needObject(t61904); Value L3_32224 = get(t61904, NM(192), SITE(38345)); Value s2_32225 = get(i_32220, NM(137), SITE(38346)); double n3_32226 = 6.0; double w_32227 = 3.6; Value GOODS4_32228 = listed({listed({TX(2389), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2390), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2391), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2392), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2393), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2394), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2395), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2396), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_32229 = ({ const Value t61905[] = {K_32219}; call(G.hourOf_3231, undefined, t61905, uint32_t(1)); }); bool open11_32230 = (less(t_32229, Value(9.0), 1) && less(t_32229, Value(19.5), 0));
{ double e_32231 = 0.0;
for (; (e_32231 < n3_32226); (e_32231 = (e_32231 + 1.0))) {
{
double a2_32232 = ((e_32231 - (n3_32226 / 2.0)) * w_32227); const Value t61908 = listOf(element(GOODS4_32228, ({ const Value t61907[] = {add(s2_32225, Value(e_32231)), Value(8.0)}; call(G.mod2_3296, undefined, t61907, uint32_t(2)); }))); Value name_32233 = element(t61908, 0.0); Value q2_32234 = element(t61908, 1.0);
(void)({ const Value t61909 = P15_32222; ({ const Value t61910[] = {Value(a2_32232), Value(0.0), Value(w_32227), Value(4.4), ({ const Value t61911[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_32223, undefined, t61911, uint32_t(1)); })}; invoke(t61909, NM(113), SITE(38347), t61910, uint32_t(5)); }); });
if (open11_32230) {
{
(void)({ const Value t61912 = P15_32222; ({ const Value t61913[] = {Value((a2_32232 + 0.25)), Value(0.0), Value((w_32227 - 0.5)), Value(2.6), ({ const Value t61914 = K_32219; ({ const Value t61915[] = {({ const Value t61916 = K_32219; ({ const Value t61917[] = {({ const Value t61918 = L3_32224; ({ const Value t61919[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61918, NM(297), SITE(38348), t61919, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61920[] = {K_32219}; call(G.eve3_3242, undefined, t61920, uint32_t(1)); })))))}; invoke(t61916, NM(264), SITE(38349), t61917, uint32_t(3)); }); })}; invoke(t61914, NM(263), SITE(38350), t61915, uint32_t(1)); }); })}; invoke(t61912, NM(113), SITE(38351), t61913, uint32_t(5)); }); });
{ double k_32235 = 0.0;
for (; (k_32235 < 10.0); (k_32235 = (k_32235 + 1.0))) {
(void)({ const Value t61922 = P15_32222; ({ const Value t61923[] = {Value(((a2_32232 + 0.35) + (Jmod(k_32235, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_32235 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61924[] = {({ const Value t61925 = K_32219; ({ const Value t61926[] = {q2_32234, ({ Value t61929 = G.BAND_3229; element(t61929, ({ const Value t61927[] = {Value(({ double t61928 = k_32235; (t61928 + e_32231); })), Value(8.0)}; call(G.mod2_3296, undefined, t61927, uint32_t(2)); })); }), Value(0.35)}; invoke(t61925, NM(264), SITE(38352), t61926, uint32_t(3)); }); })}; call(f3_32223, undefined, t61924, uint32_t(1)); }), Value(false)}; invoke(t61922, NM(113), SITE(38353), t61923, uint32_t(6)); }); });
} }
(void)({ const Value t61930 = P15_32222; ({ const Value t61931[] = {Value((a2_32232 + 0.2)), Value(0.1), Value((w_32227 - 0.4)), Value(0.5), ({ const Value t61932[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_32223, undefined, t61932, uint32_t(1)); })}; invoke(t61930, NM(113), SITE(38354), t61931, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61933 = P15_32222; ({ const Value t61934[] = {Value((a2_32232 + 0.2)), Value(0.0), Value((w_32227 - 0.4)), Value(2.7), ({ const Value t61935[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32223, undefined, t61935, uint32_t(1)); })}; invoke(t61933, NM(113), SITE(38355), t61934, uint32_t(5)); }); });
(void)({ const Value t61936 = P15_32222; ({ const Value t61937[] = {({ const Value t61938 = global(NM(175), SITE(38356)); ({ const Value t61939[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3734, "", 2, {Value(a2_32232), Value(w_32227)}, 2))}; invoke(t61938, NM(131), SITE(38357), t61939, uint32_t(2)); }); }), ({ const Value t61940[] = {K_32219, Value(0.2)}; call(G.shade7_3250, undefined, t61940, uint32_t(2)); }), Value(0.8)}; invoke(t61936, NM(276), SITE(38358), t61937, uint32_t(3)); }); });
}
}
(void)({ const Value t61941[] = {K_32219, P15_32222, Value((a2_32232 + 0.2)), Value(2.8), Value((w_32227 - 0.4)), Value(0.8), name_32233, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value((open11_32230 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3248, undefined, t61941, uint32_t(9)); });
(void)({ const Value t61942 = P15_32222; ({ const Value t61943[] = {listed({listed({Value((a2_32232 - 0.1)), Value(4.3)}), listed({Value((a2_32232 + 0.2)), Value(5.1)}), listed({Value(((a2_32232 + w_32227) - 0.2)), Value(5.1)}), listed({Value(((a2_32232 + w_32227) + 0.1)), Value(4.3)})}), ({ const Value t61944[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_32223, undefined, t61944, uint32_t(1)); })}; invoke(t61942, NM(275), SITE(38359), t61943, uint32_t(2)); }); });
(void)({ const Value t61945[] = {K_32219, P15_32222, Value((a2_32232 + (w_32227 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3255, undefined, t61945, uint32_t(7)); });
}
} }
if (open11_32230) {
{ double e_32238 = 0.0;
for (; (e_32238 < 5.0); (e_32238 = (e_32238 + 1.0))) {
(void)({ const Value t61947[] = {K_32219, get(i_32220, NM(78), SITE(38360)), Value((num(get(i_32220, NM(139), SITE(38361))) - 0.7)), Value(({ double t61948 = (num(s2_32225) * 11.0); (t61948 + e_32238); })), Value(26.0), Value((0.6 + (0.1 * e_32238))), (truthy(Jmod(e_32238, 2.0)) ? Value(object()) : made(SHAPE(207), {({ Value t61949 = listed({TX(2397), TX(2398), TX(2399)}); element(t61949, Jmod(e_32238, 3.0)); }), ({ Value t61950 = listed({TX(2397), TX(2398), TX(2399)}); element(t61950, Jmod(e_32238, 3.0)); })}))}; call(G.goes_3353, undefined, t61947, uint32_t(7)); });
} }
}
return undefined;
}
Value w3733(const Call& c) { (void)c;  return Value(f3733(c[0], c[1], c[2])); }
// ferriswheel 100545
Value f3745(Value K_32361, Value i_32362, Value T5_32363) { Globals& G = *now_; 
Value P15_32364 = ({ const Value t62319[] = {K_32361, T5_32363}; call(G.at7_3349, undefined, t62319, uint32_t(2)); }); const Value t62320 = K_32361; needObject(t62320); Value c2_32365 = get(t62320, NM(160), SITE(38521)); Value L3_32366 = get(t62320, NM(192), SITE(38522)); double R5_32367 = 50.0; double cy_32368 = 62.0; Value q2_32369 = ({ const Value t62321 = T5_32363; ({ const Value t62322[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62321, NM(270), SITE(38523), t62322, uint32_t(1)); }); }); double a0_32370 = (({ double t62323 = (num(get(K_32361, NM(154), SITE(38524))) * 0.0065); (t62323 * G.TAU53_3221); }) / 6.0); Value n3_32371 = ({ const Value t62324[] = {K_32361}; call(G.eve3_3242, undefined, t62324, uint32_t(1)); }); double W9_32372 = Jmax(1.0, (0.5 * num(get(P15_32364, NM(265), SITE(38525)))));
(void)({ const Value t62325[] = {K_32361, P15_32364, Value(78.0), T5_32363, get(i_32362, NM(137), SITE(38526))}; call(G.quay3_3362, undefined, t62325, uint32_t(5)); });
(void)({ const Value t62326 = P15_32364; ({ const Value t62327[] = {listed({listed({listed({Value(0.0), Value(cy_32368)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32368)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32368)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_32368)}), listed({Value(15.0), Value(0.0)})})}), q2_32369, Value(Jmax(1.4, (1.6 * num(get(P15_32364, NM(265), SITE(38527))))))}; invoke(t62326, NM(276), SITE(38528), t62327, uint32_t(3)); }); });
(void)({ const Value t62328 = c2_32365; invoke(t62328, NM(180), SITE(38529), nullptr, uint32_t(0)); });
(void)({ const Value t62329 = c2_32365; ({ const Value t62330[] = {({ const Value t62331 = P15_32364; ({ const Value t62332[] = {Value(0.0)}; invoke(t62331, NM(114), SITE(38530), t62332, uint32_t(1)); }); }), ({ const Value t62333 = P15_32364; ({ const Value t62334[] = {Value(cy_32368)}; invoke(t62333, NM(271), SITE(38531), t62334, uint32_t(1)); }); }), Value((R5_32367 * num(get(P15_32364, NM(265), SITE(38532))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t62329, NM(196), SITE(38533), t62330, uint32_t(5)); }); });
(void)({ const Value t62335 = c2_32365; ({ const Value t62336[] = {({ const Value t62337 = P15_32364; ({ const Value t62338[] = {Value((R5_32367 * 0.93))}; invoke(t62337, NM(114), SITE(38534), t62338, uint32_t(1)); }); }), ({ const Value t62339 = P15_32364; ({ const Value t62340[] = {Value(cy_32368)}; invoke(t62339, NM(271), SITE(38535), t62340, uint32_t(1)); }); })}; invoke(t62335, NM(187), SITE(38536), t62336, uint32_t(2)); }); });
(void)({ const Value t62341 = c2_32365; ({ const Value t62342[] = {({ const Value t62343 = P15_32364; ({ const Value t62344[] = {Value(0.0)}; invoke(t62343, NM(114), SITE(38537), t62344, uint32_t(1)); }); }), ({ const Value t62345 = P15_32364; ({ const Value t62346[] = {Value(cy_32368)}; invoke(t62345, NM(271), SITE(38538), t62346, uint32_t(1)); }); }), Value(((R5_32367 * 0.93) * num(get(P15_32364, NM(265), SITE(38539))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t62341, NM(196), SITE(38540), t62342, uint32_t(5)); }); });
{ double e_32373 = 0.0;
for (; (e_32373 < 24.0); (e_32373 = (e_32373 + 1.0))) {
{
double a2_32374 = (a0_32370 + (({ double t62348 = e_32373; (t62348 * G.TAU53_3221); }) / 24.0));
(void)({ const Value t62349 = c2_32365; ({ const Value t62350[] = {({ const Value t62351 = P15_32364; ({ const Value t62352[] = {Value(0.0)}; invoke(t62351, NM(114), SITE(38541), t62352, uint32_t(1)); }); }), ({ const Value t62353 = P15_32364; ({ const Value t62354[] = {Value(cy_32368)}; invoke(t62353, NM(271), SITE(38542), t62354, uint32_t(1)); }); })}; invoke(t62349, NM(187), SITE(38543), t62350, uint32_t(2)); }); });
(void)({ const Value t62355 = c2_32365; ({ const Value t62356[] = {({ const Value t62357 = P15_32364; ({ const Value t62358[] = {Value((std::cos(a2_32374) * R5_32367))}; invoke(t62357, NM(114), SITE(38544), t62358, uint32_t(1)); }); }), ({ const Value t62359 = P15_32364; ({ const Value t62360[] = {Value((cy_32368 + (std::sin(a2_32374) * R5_32367)))}; invoke(t62359, NM(271), SITE(38545), t62360, uint32_t(1)); }); })}; invoke(t62355, NM(186), SITE(38546), t62356, uint32_t(2)); }); });
}
} }
(void)({ const Value t62361 = q2_32369; set(c2_32365, NM(179), t62361, SITE(38547)); t62361; });
(void)({ const double t62362 = (W9_32372 * 0.9); set(c2_32365, NM(183), Value(t62362), SITE(38548)); t62362; });
(void)({ const Value t62363 = c2_32365; invoke(t62363, NM(184), SITE(38549), nullptr, uint32_t(0)); });
{ double e_32375 = 0.0;
for (; (e_32375 < 72.0); (e_32375 = (e_32375 + 1.0))) {
{
double a2_32376 = (a0_32370 + (({ double t62365 = e_32375; (t62365 * G.TAU53_3221); }) / 72.0));
(void)({ const Value t62366 = P15_32364; ({ const Value t62367[] = {Value((std::cos(a2_32376) * (R5_32367 + 2.0))), Value(((cy_32368 + (std::sin(a2_32376) * (R5_32367 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62368 = T5_32363; ({ const Value t62369[] = {({ Value t62370 = G.BAND_3229; element(t62370, Jmod(e_32375, 6.0)); })}; invoke(t62368, NM(270), SITE(38550), t62369, uint32_t(1)); }); }), Value(false)}; invoke(t62366, NM(262), SITE(38551), t62367, uint32_t(5)); }); });
}
} }
if (less(n3_32371, Value(0.05), 1)) {
{
double k_32377 = std::floor((num(get(K_32361, NM(154), SITE(38552))) / 5.0)); Value cols3_32378 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62371 = c2_32365; invoke(t62371, NM(35), SITE(38553), nullptr, uint32_t(0)); });
(void)({ const Value t62372 = TX(623); set(c2_32365, NM(238), t62372, SITE(38554)); t62372; });
{ double ring7_32379 = 1.0;
for (; (ring7_32379 <= 6.0); (ring7_32379 = (ring7_32379 + 1.0))) {
{
(void)({ const Value t62374 = c2_32365; invoke(t62374, NM(180), SITE(38555), nullptr, uint32_t(0)); });
{ double e_32380 = 0.0;
for (; (e_32380 < 48.0); (e_32380 = (e_32380 + 1.0))) {
{
double a2_32381 = (a0_32370 + (({ double t62376 = e_32380; (t62376 * G.TAU53_3221); }) / 48.0)); double rr2_32382 = ((R5_32367 * ring7_32379) / 6.0);
(void)({ const Value t62377 = c2_32365; ({ const Value t62378[] = {Value((num(({ const Value t62379 = P15_32364; ({ const Value t62380[] = {Value((std::cos(a2_32381) * rr2_32382))}; invoke(t62379, NM(114), SITE(38556), t62380, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62381 = P15_32364; ({ const Value t62382[] = {Value((cy_32368 + (std::sin(a2_32381) * rr2_32382)))}; invoke(t62381, NM(271), SITE(38557), t62382, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62377, NM(245), SITE(38558), t62378, uint32_t(4)); }); });
}
} }
(void)({ const Value t62389 = ({ const Value t62383 = K_32361; ({ const Value t62384[] = {({ const Value t62385 = K_32361; ({ const Value t62386[] = {element(cols3_32378, Jmod((k_32377 + ring7_32379), 5.0)), element(cols3_32378, Jmod(((k_32377 + ring7_32379) + 1.0), 5.0)), ({ const Value t62387[] = {Value(Jmod((num(get(K_32361, NM(154), SITE(38559))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t62387, uint32_t(3)); })}; invoke(t62385, NM(264), SITE(38560), t62386, uint32_t(3)); }); }), Value((num(n3_32371) * (0.55 + (0.4 * std::sin(({ double t62388 = (num(get(K_32361, NM(154), SITE(38561))) * 1.4); (t62388 - (ring7_32379 * 0.9)); }))))))}; invoke(t62383, NM(263), SITE(38562), t62384, uint32_t(2)); }); }); set(c2_32365, NM(27), t62389, SITE(38563)); t62389; });
(void)({ const Value t62390 = c2_32365; invoke(t62390, NM(182), SITE(38564), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62391 = c2_32365; invoke(t62391, NM(40), SITE(38565), nullptr, uint32_t(0)); });
(void)({ const Value t62392[] = {K_32361, ({ const Value t62393 = P15_32364; ({ const Value t62394[] = {Value(0.0)}; invoke(t62393, NM(114), SITE(38566), t62394, uint32_t(1)); }); }), ({ const Value t62395 = P15_32364; ({ const Value t62396[] = {Value(cy_32368)}; invoke(t62395, NM(271), SITE(38567), t62396, uint32_t(1)); }); }), Value(((R5_32367 * 1.2) * num(get(P15_32364, NM(265), SITE(38568))))), element(cols3_32378, Jmod(k_32377, 5.0)), Value((0.3 * num(n3_32371)))}; call(G.glow3_2514, undefined, t62392, uint32_t(6)); });
}
}
(void)({ const Value t62397 = P15_32364; ({ const Value t62398[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62399 = T5_32363; ({ const Value t62400[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62399, NM(270), SITE(38569), t62400, uint32_t(1)); }); })}; invoke(t62397, NM(113), SITE(38570), t62398, uint32_t(5)); }); });
return undefined;
}
Value w3745(const Call& c) { (void)c;  return Value(f3745(c[0], c[1], c[2])); }
// farm 100732
Value f3761(Value K_32493, Value P15_32494, double x_32495, Value s2_32496, Value o_32497) { Globals& G = *now_; if (missing(o_32497)) o_32497 = Value(object()); 
Value f3_32498 = ({ const Value t62805[] = {K_32493}; call(G.near6_2510, undefined, t62805, uint32_t(1)); }); Value tile_32500 = ({ const Value t62806[] = {({ Value t62808 = G.TILE5_3337; element(t62808, ({ const Value t62807[] = {s2_32496, Value(3.0)}; call(G.mod2_3296, undefined, t62807, uint32_t(2)); })); })}; call(f3_32498, undefined, t62806, uint32_t(1)); }); Value wood4_32501 = ({ const Value t62809[] = {({ Value t62811 = G.WOOD4_3338; element(t62811, ({ const Value t62810[] = {add(s2_32496, Value(1.0)), Value(3.0)}; call(G.mod2_3296, undefined, t62810, uint32_t(2)); })); })}; call(f3_32498, undefined, t62809, uint32_t(1)); }); double w_32502 = 15.0;
(void)({ const Value t62812 = P15_32494; ({ const Value t62813[] = {Value((x_32495 - (w_32502 / 2.0))), Value(0.0), Value(w_32502), Value(3.4), ({ const Value t62814[] = {G.PLASTER4_3339}; call(f3_32498, undefined, t62814, uint32_t(1)); })}; invoke(t62812, NM(113), SITE(38798), t62813, uint32_t(5)); }); });
(void)({ const Value t62815[] = {K_32493, P15_32494, Value((x_32495 - (w_32502 * 0.44))), Value(0.7), Value((w_32502 * 0.42)), Value(1.9), Value(6.0), s2_32496, wood4_32501}; call(G.shoji_3341, undefined, t62815, uint32_t(9)); });
(void)({ const Value t62816[] = {K_32493, P15_32494, Value((x_32495 + (w_32502 * 0.04))), Value(0.7), Value((w_32502 * 0.26)), Value(1.9), Value(4.0), add(s2_32496, Value(1.0)), wood4_32501}; call(G.shoji_3341, undefined, t62816, uint32_t(9)); });
(void)({ const Value t62817 = P15_32494; ({ const Value t62818[] = {Value((x_32495 + (w_32502 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_32501}; invoke(t62817, NM(113), SITE(38799), t62818, uint32_t(5)); }); });
(void)({ const Value t62819 = P15_32494; ({ const Value t62820[] = {Value((x_32495 - (w_32502 / 2.0))), Value(0.0), Value(w_32502), Value(0.6), wood4_32501, Value(false)}; invoke(t62819, NM(113), SITE(38800), t62820, uint32_t(6)); }); });
(void)({ const Value t62821[] = {K_32493, P15_32494, Value(x_32495), Value(w_32502), Value(3.3), Value(2.2), tile_32500, made(SHAPE(590), {Value(1.3), TX(195), Value(false)})}; call(G.roof2_3251, undefined, t62821, uint32_t(8)); });
(void)({ const Value t62822 = P15_32494; ({ const Value t62823[] = {Value((x_32495 - (w_32502 * 0.27))), Value(4.9), Value((w_32502 * 0.54)), Value(1.7), ({ const Value t62824[] = {G.PLASTER4_3339}; call(f3_32498, undefined, t62824, uint32_t(1)); })}; invoke(t62822, NM(113), SITE(38801), t62823, uint32_t(5)); }); });
(void)({ const Value t62825[] = {K_32493, P15_32494, Value((x_32495 - (w_32502 * 0.22))), Value(5.2), Value((w_32502 * 0.44)), Value(1.1), Value(6.0), add(s2_32496, Value(2.0)), wood4_32501}; call(G.shoji_3341, undefined, t62825, uint32_t(9)); });
(void)({ const Value t62826[] = {K_32493, P15_32494, Value(x_32495), Value((w_32502 * 0.54)), Value(6.5), Value(2.4), tile_32500, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3251, undefined, t62826, uint32_t(8)); });
(void)({ const Value t62827[] = {K_32493, P15_32494, Value((x_32495 + (w_32502 * 0.72))), Value(6.0), add(s2_32496, Value(1.0))}; call(G.storehouse_3348, undefined, t62827, uint32_t(5)); });
(void)({ const Value t62828 = P15_32494; ({ const Value t62829[] = {Value(((x_32495 - w_32502) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62830[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_32498, undefined, t62830, uint32_t(1)); })}; invoke(t62828, NM(113), SITE(38802), t62829, uint32_t(5)); }); });
(void)({ const Value t62831 = P15_32494; ({ const Value t62832[] = {Value(((x_32495 - w_32502) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62833[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_32498, undefined, t62833, uint32_t(1)); })}; invoke(t62831, NM(113), SITE(38803), t62832, uint32_t(5)); }); });
(void)({ const Value t62834 = P15_32494; ({ const Value t62835[] = {listed({listed({Value(((x_32495 - w_32502) - 3.6)), Value(3.1)}), listed({Value(((x_32495 - w_32502) - 3.0)), Value(4.2)}), listed({Value(((x_32495 - w_32502) + 5.0)), Value(4.4)}), listed({Value(((x_32495 - w_32502) + 5.6)), Value(3.1)})}), ({ const Value t62836[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_32498, undefined, t62836, uint32_t(1)); })}; invoke(t62834, NM(275), SITE(38804), t62835, uint32_t(2)); }); });
(void)({ const Value t62837[] = {K_32493, P15_32494, Value((x_32495 - (w_32502 * 0.56))), Value(4.4), TX(2427), ({ const Value t62838[] = {s2_32496, Value(6.0)}; call(G.mod2_3296, undefined, t62838, uint32_t(2)); })}; call(G.grow2_3283, undefined, t62837, uint32_t(6)); });
(void)({ const Value t62839[] = {K_32493, P15_32494, Value((x_32495 + (w_32502 * 1.24))), Value(5.4), TX(2326), ({ const Value t62840[] = {add(s2_32496, Value(2.0)), Value(6.0)}; call(G.mod2_3296, undefined, t62840, uint32_t(2)); })}; call(G.grow2_3283, undefined, t62839, uint32_t(6)); });
if (truthy(({ const Value t62845 = ({ const bool t62844 = !equal(get(o_32497, NM(1690), SITE(38805)), Value(false)); !t62844 ? Value(t62844) : ({ const Value t62841 = G.WHEN_3235; ({ const Value t62842[] = {({ const Value t62843[] = {K_32493}; call(G.dayOf2_3230, undefined, t62843, uint32_t(1)); })}; invoke(t62841, NM(1690), SITE(38806), t62842, uint32_t(1)); }); }); }); !truthy(t62845) ? t62845 : Value(less(f3762(5.0, s2_32496), Value(0.55), 0)); }))) {
(void)f3763(K_32493, P15_32494, (x_32495 - (w_32502 * 0.8)), 11.0, s2_32496);
}
return undefined;
}
// function 105188
Value w3858(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value q2_33397 = c[0]; 
return Value(((X_33380 > (num(get(q2_33397, NM(78), SITE(39632))) - 14.0)) && less(Value(X_33380), add(get(q2_33397, NM(76), SITE(39633)), Value(14.0)), 0)));
}
// function 105200
Value w3862(const Call& c) { (void)c;   const Value r_33379 = c.fn->held_()[0]; Box* m3_33401 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33365 = c.fn->held_()[2]; Box* i_33378 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33374 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33376 = c.fn->held_()[5];  Value e_33406 = c[0]; 
return f3857(add(e_33406, Value((60.0 * num(m3_33401->v)))), sd_33365, i_33378, j_33374, side7_33376);
}
// function 105679
Value w3948(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0]; const Value tiled2_33991 = c.fn->held_()[1]; const double j_33976 = num(c.fn->held_()[2]); const Value c2_33989 = c.fn->held_()[3];  Value e_33996 = c[0]; 
return ({ const Value t65452[] = {({ const Value t65453 = sc_33970; ({ const Value t65454[] = {f3945(e_33996, tiled2_33991, j_33976, c2_33989), Value(0.6)}; invoke(t65453, NM(310), SITE(40437), t65454, uint32_t(2)); }); }), get(get(e_33996, NM(1130), SITE(40438)), NM(659), SITE(40439))}; call(G.dim3_3536, undefined, t65452, uint32_t(2)); });
}
// at15 106133
Value f4010(Value p_34250, Value d_34251, Value a2_34242, Value m3_34244, Value S37_34241) { if (missing(d_34251)) d_34251 = Value(0.0); 
return ({ const Value t65838[] = {add(m3_34244, element(p_34250, 0.0)), element(p_34250, 1.0), add(({ const Value t65839 = S37_34241; ({ const Value t65840[] = {element(p_34250, 1.0)}; invoke(t65839, NM(203), SITE(40822), t65840, uint32_t(1)); }); }), d_34251)}; call(a2_34242, undefined, t65838, uint32_t(3)); });
}
// function 106572
Value w4046(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34554 = c[0]; 
return add(f4042(p2_34554), Value(0.4));
}
// function 107214
Value w4086(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34858 = c.fn->held_()[0]; const double m3_34853 = num(c.fn->held_()[1]);  Value h4_34861 = c[0]; 
return Value((equal(get(h4_34861, NM(115), SITE(41462)), e_34858) && ({ double t67140 = std::fabs((num(get(h4_34861, NM(114), SITE(41463))) - m3_34853)); less(Value(t67140), get(({ const Value t67139[] = {h4_34861}; call(G.niche_364, undefined, t67139, uint32_t(1)); }), NM(371), SITE(41464)), 0); })));
}
// function 107543
Value w4115(const Call& c) { (void)c;   const double f3_35172 = num(c.fn->held_()[0]);  Value e_35173 = c[0]; 
return Value((num(e_35173) * f3_35172));
}
// dim15 110473
Value f4238(Value c2_36121, double k_36122) { 
return listed({Value((num(element(c2_36121, 0.0)) * k_36122)), Value((num(element(c2_36121, 1.0)) * k_36122)), Value((num(element(c2_36121, 2.0)) * k_36122))});
}
// function 110682
Value w4252(const Call& c) { (void)c;     Value q2_36276 = c[0]; 
return Value(equal(Value(kindOf(element(q2_36276, 0.0))), TX(112)));
}
// go4 112637
Value f4287(Value s2_36453) { 
if (truthy(get(s2_36453, NM(1785), SITE(43045)))) {
return get(s2_36453, NM(1785), SITE(43046));
}
Value u_36454 = get(s2_36453, NM(1019), SITE(43047)); Value d_36455 = (truthy(u_36454) ? (equal(get(u_36454, NM(1777), SITE(43049)), TX(2490)) ? f4287(u_36454) : get(u_36454, NM(127), SITE(43048))) : Value(0.0));
(void)({ const Value t69534 = ({ const Value t69533 = d_36455; truthy(t69533) ? t69533 : Value(1e-9); }); set(s2_36453, NM(1785), t69534, SITE(43050)); t69534; });
(void)({ const Value t69535 = s2_36453; const Value t69537 = get(t69535, NM(127), SITE(43051)); const Value t69538 = add(t69537, d_36455); set(t69535, NM(127), t69538, SITE(43052)); t69538; });
return get(s2_36453, NM(1785), SITE(43053));
}
// faces2 112786
Value f4304(Value f3_36502, Value card4_36503, Value put7_36504, Value tone3_36505, Value V5_36506, Value cut3_36507) { Globals& G = *now_; if (missing(V5_36506)) V5_36506 = construct(G.Walls_3809, nullptr, uint32_t(0)); if (missing(cut3_36507)) cut3_36507 = null; 
Value c0_36508 = (truthy(cut3_36507) ? element(cut3_36507, 0.0) : Value((-1000000000.0))); Value c1_36509 = (truthy(cut3_36507) ? element(cut3_36507, 1.0) : Value(1000000000.0));
double W9_36512 = ({ Value t69610 = get(card4_36503, NM(256), SITE(43099)); (num(t69610) - num(get(card4_36503, NM(255), SITE(43100)))); }); double T5_36513 = ({ Value t69611 = get(card4_36503, NM(258), SITE(43101)); (num(t69611) - num(get(card4_36503, NM(257), SITE(43102)))); }); Value U2_36514 = Value(function(w4309, "U2", 2, {card4_36503, Value(W9_36512), Value(T5_36513)}, 2));
for (Walk t69612(get(f3_36502, NM(204), SITE(43103))); t69612.next();) { Value s2_36524 = t69612.now();
{
Box* at15_36530 = box();
Box* ex_36531 = box();
Box* eb_36532 = box();
Box* col_36535 = box();
Box* B13_36536 = box();
Box* D10_36537 = box();
Box* over23_36542 = box();
Value roof5_36525 = Value(function(w4310, "roof5", 2, {c0_36508, c1_36509, s2_36524, Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(col_36535), 0), tone3_36505, Value(reinterpret_cast<uint64_t>(over23_36542), 0), cut3_36507, card4_36503, Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), U2_36514, V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0), f3_36502}, 0)); Value hull32_36526 = Value(function(w4320, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), s2_36524, Value(reinterpret_cast<uint64_t>(col_36535), 0), U2_36514, Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0)}, 0)); Value ring7_36527 = Value(function(w4326, "ring7", 4, {s2_36524, Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0)}, 0)); Value round14_36528 = Value(function(w4328, "round14", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), tone3_36505, U2_36514, card4_36503, V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0), Value(W9_36512), Value(T5_36513), Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0)}, 0));
if ((less(get(s2_36524, NM(255), SITE(43104)), c1_36509, 3) || less(get(s2_36524, NM(256), SITE(43105)), c0_36508, 2))) {
continue;
}
Value P15_36529 = ({ const Value t69613[] = {s2_36524}; call(put7_36504, undefined, t69613, uint32_t(1)); });
if (!truthy(P15_36529)) {
continue;
}
const Value t69614 = P15_36529; needObject(t69614); at15_36530->v = get(t69614, NM(54), SITE(43106)); ex_36531->v = get(t69614, NM(1787), SITE(43107)); eb_36532->v = get(t69614, NM(1788), SITE(43108)); col_36535->v = ({ const Value t69619 = f4341(s2_36524, card4_36503, tone3_36505); truthy(t69619) ? t69619 : (truthy(get(tone3_36505, NM(352), SITE(43115))) ? get(tone3_36505, NM(367), SITE(43109)) : ({ const Value t69615 = tone3_36505; ({ const Value t69616[] = {({ Value t69617 = get(s2_36524, NM(255), SITE(43110)); add(t69617, Value((0.12 * num(get(s2_36524, NM(4), SITE(43111)))))); }), ({ Value t69618 = get(s2_36524, NM(257), SITE(43112)); add(t69618, Value((0.4 * num(get(s2_36524, NM(203), SITE(43113)))))); })}; invoke(t69615, NM(1063), SITE(43114), t69616, uint32_t(2)); }); })); }); B13_36536->v = get(s2_36524, NM(127), SITE(43116)); D10_36537->v = get(s2_36524, NM(1006), SITE(43117)); Value r_36538 = get(s2_36524, NM(279), SITE(43118)); Value side7_36539 = ({ const Value t69620[] = {s2_36524, col_36535->v, tone3_36505}; call(G.flank3_3813, undefined, t69620, uint32_t(3)); }); Value rc_36540 = (truthy(r_36538) ? ({ const Value t69625 = f4341(r_36538, card4_36503, tone3_36505); truthy(t69625) ? t69625 : ({ const Value t69621 = tone3_36505; ({ const Value t69622[] = {Value((num(({ Value t69623 = get(r_36538, NM(255), SITE(43119)); add(t69623, get(r_36538, NM(256), SITE(43120))); })) / 2.0)), ({ Value t69624 = get(r_36538, NM(257), SITE(43121)); add(t69624, Value((0.3 * num(get(r_36538, NM(203), SITE(43122)))))); })}; invoke(t69621, NM(1063), SITE(43123), t69622, uint32_t(2)); }); }); }) : ({ const Value t69635 = ({ Value t69627; t69627 = ({ const Value t69628 = get(s2_36524, NM(1205), SITE(43124)); if (t69628.none()) goto L69626; get(t69628, NM(160), SITE(43125)); }); L69626: t69627; }); truthy(t69635) ? t69635 : (truthy(({ const Value t69634 = ({ const Value t69630 = get(s2_36524, NM(1783), SITE(43127)); !truthy(t69630) ? t69630 : get(tone3_36505, NM(1685), SITE(43128)); }); !truthy(t69634) ? t69634 : Value(({ Value t69633 = ({ const Value t69631[] = {col_36535->v}; call(G.lum_3792, undefined, t69631, uint32_t(1)); }); less(t69633, Value((1.3 * num(({ const Value t69632[] = {get(tone3_36505, NM(1685), SITE(43129))}; call(G.lum_3792, undefined, t69632, uint32_t(1)); })))), 1); })); })) ? get(tone3_36505, NM(1685), SITE(43126)) : ({ const Value t69629[] = {col_36535->v, Value(0.72)}; call(G.dark3_3820, undefined, t69629, uint32_t(2)); })); }));

over23_36542->v = Value(array());

if (truthy(({ const Value t69636 = cut3_36507; !truthy(t69636) ? t69636 : Value(!equal(get(s2_36524, NM(57), SITE(43130)), TX(2491))); }))) {
{
double m3_36726 = (num(({ Value t69637 = get(s2_36524, NM(255), SITE(43131)); add(t69637, get(s2_36524, NM(256), SITE(43132))); })) / 2.0);
if ((less(Value(m3_36726), c0_36508, 0) || less(Value(m3_36726), c1_36509, 3))) {
continue;
}
}
}
if (equal(get(s2_36524, NM(57), SITE(43133)), TX(1937))) {
{
(void)({ const Value t69638[] = {get(s2_36524, NM(254), SITE(43134)), s2_36524, get(s2_36524, NM(285), SITE(43135))}; call(round14_36528, undefined, t69638, uint32_t(3)); });
if (truthy(get(P15_36529, NM(1057), SITE(43136)))) {
{
Value g_36727 = ({ const Value t69639[] = {get(s2_36524, NM(254), SITE(43137)), add(get(s2_36524, NM(257), SITE(43138)), Value(0.1))}; call(G.span5_3789, undefined, t69639, uint32_t(2)); });
if (truthy(g_36727)) {
(void)({ const Value t69640[] = {Value(({ Value t69641 = element(g_36727, 1.0); (num(t69641) - num(element(g_36727, 0.0))); })), Value(({ Value t69642 = get(s2_36524, NM(257), SITE(43139)); (num(t69642) - num(get(P15_36529, NM(1057), SITE(43140)))); })), get(s2_36524, NM(257), SITE(43141)), (truthy(get(P15_36529, NM(365), SITE(43145))) ? ({ const Value t69643[] = {({ const Value t69644 = get(s2_36524, NM(160), SITE(43142)); truthy(t69644) ? t69644 : get(tone3_36505, NM(1038), SITE(43143)); }), Value(0.8)}; call(G.dark3_3820, undefined, t69643, uint32_t(2)); }) : get(tone3_36505, NM(1038), SITE(43144)))}; call(ring7_36527, undefined, t69640, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_36524, NM(57), SITE(43146)), TX(2492))) {
(void)call(hull32_36526, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_36524, NM(57), SITE(43147)), TX(957))) {
{
Value g_36728 = ({ const Value t69645[] = {({ const double t69647 = (({ Value t69646 = get(s2_36524, NM(4), SITE(43148)); (num(t69646) - num(get(s2_36524, NM(13), SITE(43149)))); }) / 2.0); truthy(t69647) ? Value(t69647) : get(s2_36524, NM(4), SITE(43150)); }), Value(0.0), Value((num(D10_36537->v) / 2.0))}; call(G.clamp4_256, undefined, t69645, uint32_t(3)); });
(void)({ const Value t69648[] = {({ Obj* t69649 = object(4); copyInto(t69649, s2_36524); t69649->put(NM(215), Value(({ Value t69650 = get(s2_36524, NM(215), SITE(43151)); Jmax(num(t69650), (0.36 * num(get(s2_36524, NM(203), SITE(43152))))); }))); t69649->put(NM(1772), Value(({ Value t69651 = get(s2_36524, NM(1772), SITE(43153)); Jmax(num(t69651), (0.36 * num(get(s2_36524, NM(203), SITE(43154))))); }))); t69649->put(NM(653), g_36728); Value{t69649}; }), null}; call(roof5_36525, undefined, t69648, uint32_t(2)); });
Value e_36729 = ({ const Value t69654 = ({ const Value t69652 = f4305(get(s2_36524, NM(254), SITE(43155)), cut3_36507, c0_36508, c1_36509); !truthy(t69652) ? t69652 : Value(less(get(P15_36529, NM(1057), SITE(43156)), Value(0.3), 1)); }); !truthy(t69654) ? t69654 : ({ const Value t69653[] = {get(s2_36524, NM(254), SITE(43157)), add(get(s2_36524, NM(257), SITE(43158)), Value(0.15))}; call(G.span5_3789, undefined, t69653, uint32_t(2)); }); });
if (truthy(e_36729)) {
{
Value d_36730 = get(P15_36529, NM(1057), SITE(43159)); double w_36731 = (0.8 * num(d_36730)); Value y12_36732 = add(get(s2_36524, NM(257), SITE(43160)), Value(0.05)); double y_36733 = (num(y12_36732) - num(d_36730)); Value c2_36734 = ({ const Value t69655 = get(tone3_36505, NM(273), SITE(43161)); truthy(t69655) ? t69655 : col_36535->v; }); double k_36735 = 0.62; double h4_36736 = 0.78; Value l_36737 = listed({listed({element(e_36729, 0.0), B13_36536->v}), listed({element(e_36729, 1.0), B13_36536->v}), listed({element(e_36729, 1.0), add(B13_36536->v, D10_36537->v)}), listed({element(e_36729, 0.0), add(B13_36536->v, D10_36537->v)})}); Value o_36738 = listed({listed({Value((num(element(e_36729, 0.0)) - w_36731)), Value((num(B13_36536->v) - w_36731))}), listed({add(element(e_36729, 1.0), Value(w_36731)), Value((num(B13_36536->v) - w_36731))}), listed({add(element(e_36729, 1.0), Value(w_36731)), add(add(B13_36536->v, D10_36537->v), Value(w_36731))}), listed({Value((num(element(e_36729, 0.0)) - w_36731)), add(add(B13_36536->v, D10_36537->v), Value(w_36731))})}); Value N8_36739 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_36740 = box(Value(0.0));
for (bool t69656 = false;; t69656 = true) { if (t69656) { i_36740 = box(i_36740->v); (i_36740->v = Value((num(i_36740->v) + 1.0)));
 } if (!less(i_36740->v, Value(4.0), 0)) break;
{
double j_36741 = Jmod(num(add(i_36740->v, Value(1.0))), 4.0);
(void)({ Value t69658 = listed({listed({element(element(l_36737, i_36740->v), 0.0), y12_36732, element(element(l_36737, i_36740->v), 1.0)}), listed({element(element(l_36737, j_36741), 0.0), y12_36732, element(element(l_36737, j_36741), 1.0)}), listed({element(element(o_36738, j_36741), 0.0), Value(y_36733), element(element(o_36738, j_36741), 1.0)}), listed({element(element(o_36738, i_36740->v), 0.0), Value(y_36733), element(element(o_36738, i_36740->v), 1.0)})}); double t69659 = G.ROOF6_3816; Value t69660 = ({ double t69657 = (num(element(element(N8_36739, i_36740->v), 0.0)) * h4_36736); f4339(Value(t69657), k_36735, (num(element(element(N8_36739, i_36740->v), 1.0)) * h4_36736), ex_36531, eb_36532); }); f4342(t69658, t69659, c2_36734, t69660, Value(function(w4346, "", 3, {Value(reinterpret_cast<uint64_t>(i_36740), 0)}, 2)), undefined, V5_36506, at15_36530); });
}
} }
}
}
}
} else {
{
Box* blind_36757 = box();
Value p0_36745 = f4305(get(s2_36524, NM(254), SITE(43162)), cut3_36507, c0_36508, c1_36509);
if (!truthy(p0_36745)) {
continue;
}
Value p_36746 = ({ const Value t69661[] = {p0_36745}; call(G.ccw_3803, undefined, t69661, uint32_t(1)); });
if (!truthy(get(s2_36524, NM(1783), SITE(43163)))) {
(void)({ Value t69663 = Value(function(w4347, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36536), 0)}, 2)); Value t69664 = f4339(Value(0.0), 0.0, (-1.0), ex_36531, eb_36532); f4344(p0_36745, t69663, t69664, ({ const Value t69662 = get(s2_36524, NM(160), SITE(43164)); truthy(t69662) ? t69662 : col_36535->v; }), U2_36514, over23_36542, s2_36524, f3_36502, V5_36506, at15_36530); });
}
for (Walk t69665(({ const Value t69666[] = {p_36746}; call(G.pieces2_3807, undefined, t69666, uint32_t(1)); })); t69665.next();) { Value e2_36759 = t69665.now();
(void)({ Value t69670 = ({ const Value t69667 = e2_36759; ({ const Value t69668[] = {Value(function(w4348, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0)}, 2))}; invoke(t69667, NM(16), SITE(43165), t69668, uint32_t(1)); }); }); double t69671 = G.PLAIN5_3817; Value t69672 = ({ const Value t69669[] = {col_36535->v, Value(0.9)}; call(G.dark3_3820, undefined, t69669, uint32_t(2)); }); f4342(t69670, t69671, t69672, f4339(Value(0.0), 0.0, 1.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
Value e_36747 = get(s2_36524, NM(284), SITE(43166)); bool tall2_36748 = (equal(get(s2_36524, NM(1777), SITE(43167)), TX(1863)) || (!truthy(get(s2_36524, NM(138), SITE(43168))) && (((less(get(s2_36524, NM(986), SITE(43169)), Value(2.0), 1) && less(get(s2_36524, NM(4), SITE(43170)), Value(4.0), 1)) && less(D10_36537->v, Value(3.0), 1)) || (((((!truthy(r_36538) && !truthy(get(s2_36524, NM(1205), SITE(43171)))) && ({ Value t69673 = get(s2_36524, NM(13), SITE(43172)); less(t69673, Value((0.8 * num(get(s2_36524, NM(479), SITE(43173))))), 1); })) && ((less(lengthOf(e_36747, SITE(43174)), Value(9.0), 1) || (less(get(s2_36524, NM(203), SITE(43175)), Value(14.0), 1) && less(get(s2_36524, NM(1620), SITE(43176)), Value(6.0), 1))) || (less(get(s2_36524, NM(203), SITE(43177)), Value(30.0), 1) && less(get(s2_36524, NM(4), SITE(43178)), Value(10.0), 1)))) && less(get(s2_36524, NM(4), SITE(43179)), Value(4.0), 1)) && !truthy(({ const Value t69674 = get(f3_36502, NM(204), SITE(43180)); ({ const Value t69675[] = {Value(function(w4349, "", 1, {s2_36524, Value(reinterpret_cast<uint64_t>(B13_36536), 0)}, 2))}; invoke(t69674, NM(56), SITE(43181), t69675, uint32_t(1)); }); }))))));
const Value t69676 = (((!tall2_36748 && less(lengthOf(e_36747, SITE(43182)), Value(1.0), 1)) && less(D10_36537->v, Value(3.0), 1)) ? f4291(s2_36524, D10_36537->v) : G.BARE4_3811); needObject(t69676); Value win3_36749 = get(t69676, NM(299), SITE(43183)); Value y02_36750 = get(t69676, NM(257), SITE(43184)); Value dy_36751 = get(t69676, NM(268), SITE(43185)); Value nc_36752 = get(t69676, NM(1786), SITE(43186));
Value mute_36753 = Value(array());
if (tall2_36748) {
{
for (Walk t69677(({ const Value t69679 = get(f3_36502, NM(261), SITE(43187)); truthy(t69679) ? t69679 : Value(array()); })); t69677.next();) { const Value t69678 = listOf(t69677.now()); Value x_36762 = element(t69678, 0.0); Value y_36763 = element(t69678, 1.0); Value h4_36764 = element(t69678, 2.0);
if ((((less(x_36762, Value((num(get(s2_36524, NM(255), SITE(43188))) - 0.2)), 1) && less(x_36762, add(get(s2_36524, NM(256), SITE(43189)), Value(0.2)), 0)) && less(y_36763, Value((num(get(s2_36524, NM(257), SITE(43190))) - 0.2)), 1)) && less(y_36763, add(get(s2_36524, NM(258), SITE(43191)), Value(0.2)), 0))) {
(void)({ const Value t69680 = mute_36753; ({ const Value t69681[] = {listed({Value((less(y_36763, add(get(s2_36524, NM(257), SITE(43192)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_36763) - (1.1 * num(h4_36764))) - 0.15))), add(add(y_36763, Value((1.1 * num(h4_36764)))), Value(0.15))})}; invoke(t69680, NM(2), SITE(43193), t69681, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t69682 = mute_36753; ({ const Value t69683[] = {Value(function(w4350, "", 2, {}, 2))}; invoke(t69682, NM(68), SITE(43194), t69683, uint32_t(1)); }); });

Value wall5_36755 = Value(function(w4352, "wall5", 3, {side7_36539, mute_36753, Value(reinterpret_cast<uint64_t>(blind_36757), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(reinterpret_cast<uint64_t>(ex_36531), 0), Value(reinterpret_cast<uint64_t>(eb_36532), 0), Value(tall2_36748), Value(reinterpret_cast<uint64_t>(B13_36536), 0), s2_36524, U2_36514, c0_36508, c1_36509, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, Value(reinterpret_cast<uint64_t>(at15_36530), 0), f3_36502, tone3_36505, card4_36503, Value(W9_36512), Value(T5_36513)}, 2));

blind_36757->v = Value((((((((((((!truthy(win3_36749) && !tall2_36748) && !truthy(get(s2_36524, NM(1783), SITE(43195)))) && !truthy(get(P15_36529, NM(365), SITE(43196)))) && less(get(s2_36524, NM(1620), SITE(43197)), Value(3.0), 1)) && less(get(s2_36524, NM(257), SITE(43198)), Value(1.0), 0)) && less(get(s2_36524, NM(203), SITE(43199)), Value(2.6), 1)) && less(get(s2_36524, NM(203), SITE(43200)), Value(8.5), 0)) && less(get(s2_36524, NM(4), SITE(43201)), Value(4.0), 1)) && less(get(s2_36524, NM(4), SITE(43202)), Value(30.0), 0)) && less(D10_36537->v, Value(5.0), 1)) && less(D10_36537->v, Value(30.0), 0)));
{ double i_36839 = 0.0;
for (; ({ double t69685 = i_36839; less(Value(t69685), lengthOf(p_36746, SITE(43203)), 0); }); (i_36839 = (i_36839 + 1.0))) {
{
Value a2_36840 = element(p_36746, i_36839); Value b_36841 = element(p_36746, ({ double t69686 = (i_36839 + 1.0); Jmod(t69686, num(lengthOf(p_36746, SITE(43204)))); })); double dx_36842 = ({ Value t69687 = element(b_36841, 0.0); (num(t69687) - num(element(a2_36840, 0.0))); }); double dy__36843 = ({ Value t69688 = element(b_36841, 1.0); (num(t69688) - num(element(a2_36840, 1.0))); }); double g_36844 = Jhypot(dx_36842, dy__36843);
if (truthy(({ const bool t69689 = (g_36844 < 0.03); t69689 ? Value(t69689) : f4308(a2_36840, b_36841, cut3_36507, c0_36508, c1_36509); }))) {
continue;
}
double nx_36845 = (dy__36843 / g_36844); double ny_36846 = ((-dx_36842) / g_36844); Value q2_36847 = listed({listed({element(a2_36840, 0.0), element(a2_36840, 1.0), B13_36536->v}), listed({element(a2_36840, 0.0), element(a2_36840, 1.0), add(B13_36536->v, D10_36537->v)}), listed({element(b_36841, 0.0), element(b_36841, 1.0), add(B13_36536->v, D10_36537->v)}), listed({element(b_36841, 0.0), element(b_36841, 1.0), B13_36536->v})});
if (less(({ const Value t69690[] = {Value(nx_36845)}; call(G.abs10_3787, undefined, t69690, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_36848 = (truthy(({ const Value t69698 = ({ const Value t69696 = ({ const Value t69694 = ({ const Value t69692 = r_36538; !truthy(t69692) ? t69692 : Value(!equal(get(r_36538, NM(57), SITE(43207)), TX(1937))); }); !truthy(t69694) ? t69694 : Value(({ Value t69693 = get(r_36538, NM(653), SITE(43208)); equal(t69693, ({ 0.0; undefined; })); })); }); !truthy(t69696) ? t69696 : Value(({ Value t69695 = get(r_36538, NM(257), SITE(43209)); less(t69695, add(get(s2_36524, NM(257), SITE(43210)), Value(1.0)), 1); })); }); !truthy(t69698) ? t69698 : ({ const Value t69697[] = {r_36538, Value((nx_36845 > 0.0))}; call(G.hips_3821, undefined, t69697, uint32_t(2)); }); })) ? f4351(q2_36847, Value(({ Value t69691 = get(s2_36524, NM(258), SITE(43205)); Jmin(num(t69691), num(add(get(r_36538, NM(257), SITE(43206)), Value(0.02)))); })), (-1.0)) : q2_36847);
if (truthy(e2_36848)) {
(void)f4352(e2_36848, element(a2_36840, 0.0), Value(Jsign(nx_36845)), side7_36539, mute_36753, blind_36757, D10_36537, ex_36531, eb_36532, tall2_36748, B13_36536, s2_36524, U2_36514, c0_36508, c1_36509, win3_36749, nc_36752, y02_36750, dy_36751, V5_36506, at15_36530, f3_36502, tone3_36505, card4_36503, W9_36512, T5_36513);
}
}
} else {
if ((ny_36846 < 0.0)) {
{
if ((less(({ const Value t69699[] = {Value(nx_36845)}; call(G.abs10_3787, undefined, t69699, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_36524, NM(257), SITE(43211)), Value(1.4), 1) && !truthy(get(s2_36524, NM(1019), SITE(43212)))))) {
(void)({ double t69701 = G.PLAIN5_3817; Value t69702 = ({ const Value t69700[] = {col_36535->v, Value(0.5)}; call(G.dark3_3820, undefined, t69700, uint32_t(2)); }); f4342(q2_36847, t69701, t69702, f4339(Value(nx_36845), ny_36846, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
} else {
if (truthy(({ const Value t69703 = r_36538; !truthy(t69703) ? t69703 : Value((ny_36846 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_36524, NM(1205), SITE(43213)))) {
continue;
} else {
(void)({ double t69706 = ((ny_36846 > 0.97) ? G.PLAIN5_3817 : G.ROOF6_3816); Value t69707 = ({ const Value t69705 = get(tone3_36505, NM(273), SITE(43214)); truthy(t69705) ? t69705 : ((ny_36846 > 0.97) ? (less(get(s2_36524, NM(4), SITE(43216)), Value(2.0), 0) ? ({ const Value t69704[] = {col_36535->v, Value(0.8)}; call(G.dark3_3820, undefined, t69704, uint32_t(2)); }) : get(tone3_36505, NM(573), SITE(43215))) : rc_36540); }); Value t69708 = f4339(Value(nx_36845), ny_36846, 0.0, ex_36531, eb_36532); f4342(q2_36847, t69706, t69707, t69708, Value(function(w4367, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0)}, 2)), undefined, V5_36506, at15_36530); });
}
}
}
}
}
} }
if (truthy(get(s2_36524, NM(1205), SITE(43217)))) {
{
Value t_36852 = get(s2_36524, NM(1205), SITE(43218)); double o_36853 = 0.45; double xm_36855 = (num(({ Value t69709 = get(s2_36524, NM(255), SITE(43219)); add(t69709, get(s2_36524, NM(256), SITE(43220))); })) / 2.0); Value top3_36856 = get(t_36852, NM(258), SITE(43221)); Value C6_36857 = ({ const Value t69710 = get(tone3_36505, NM(273), SITE(43222)); truthy(t69710) ? t69710 : rc_36540; });
Value ax2_36858 = Value(xm_36855);
for (Walk t69711(get(t_36852, NM(254), SITE(43223))); t69711.next();) { Value q2_36864 = t69711.now();
if (({ Value t69712 = element(q2_36864, 1.0); less(t69712, Value((num(top3_36856) - 0.02)), 1); })) {
(void)(ax2_36858 = element(q2_36864, 0.0));
}
}
Value ax0_36859 = ax2_36858;
for (Walk t69713(listed({listed({get(t_36852, NM(255), SITE(43224)), Value((-1.0))}), listed({get(t_36852, NM(256), SITE(43225)), Value(1.0)})})); t69713.next();) { const Value t69714 = listOf(t69713.now()); Value xx_36865 = element(t69714, 0.0); Value sx_36866 = element(t69714, 1.0);
{
Box* x_36867 = box(xx_36865); Value ax3_36868 = ax0_36859; Value top4_36869 = get(t_36852, NM(258), SITE(43226)); Box* y_36870 = box(Value(f4368(x_36867->v, true, t_36852)));

if ((less(Value(({ Value t69715 = x_36867->v; Jmax(num(t69715), num(ax3_36868)); })), c0_36508, 2) || less(Value(({ Value t69716 = x_36867->v; Jmin(num(t69716), num(ax3_36868)); })), c1_36509, 3))) {
continue;
}
{
Value v_36876 = ({ const Value t69717[] = {ax3_36868, c0_36508, c1_36509}; call(G.clamp4_256, undefined, t69717, uint32_t(3)); }); Value w_36877 = ({ const Value t69718[] = {x_36867->v, c0_36508, c1_36509}; call(G.clamp4_256, undefined, t69718, uint32_t(3)); });
(void)(top4_36869 = f4369(v_36876, xx_36865, t_36852, ax0_36859));
(void)(y_36870->v = f4369(w_36877, xx_36865, t_36852, ax0_36859));
(void)(ax3_36868 = v_36876);
(void)(x_36867->v = w_36877);
}
double g_36872 = ({ const double t69722 = ({ double t69721 = ({ Value t69719 = top4_36869; (num(t69719) - num(y_36870->v)); }); Jhypot(t69721, ({ Value t69720 = ax3_36868; (num(t69720) - num(x_36867->v)); })); }); truthy(t69722) ? t69722 : 1.0; }); Value n3_36873 = ({ double t69726 = ((num(sx_36866) * ({ Value t69723 = top4_36869; (num(t69723) - num(y_36870->v)); })) / g_36872); f4339(Value(t69726), (num(({ const Value t69724[] = {Value(({ Value t69725 = ax3_36868; (num(t69725) - num(x_36867->v)); }))}; call(G.abs10_3787, undefined, t69724, uint32_t(1)); })) / g_36872), 0.0, ex_36531, eb_36532); }); double th2_36874 = 0.22;
(void)({ Value t69727 = listed({listed({x_36867->v, y_36870->v, Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, y_36870->v, add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, top4_36869, add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, top4_36869, Value((num(B13_36536->v) - o_36853))})}); double t69728 = G.ROOF6_3816; f4342(t69727, t69728, C6_36857, n3_36873, Value(function(w4370, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(x_36867), 0), Value(reinterpret_cast<uint64_t>(y_36870), 0)}, 2)), undefined, V5_36506, at15_36530); });
(void)({ Value t69730 = listed({listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, Value((num(top4_36869) - th2_36874)), add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({ax3_36868, Value((num(top4_36869) - th2_36874)), Value((num(B13_36536->v) - o_36853))})}); double t69731 = G.PLAIN5_3817; Value t69732 = ({ const Value t69729[] = {rc_36540, Value(0.5)}; call(G.dark3_3820, undefined, t69729, uint32_t(2)); }); f4342(t69730, t69731, t69732, f4339(Value(0.0), (-1.0), 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
(void)({ Value t69734 = listed({listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, y_36870->v, Value((num(B13_36536->v) - o_36853))}), listed({x_36867->v, y_36870->v, add(add(B13_36536->v, D10_36537->v), Value(o_36853))}), listed({x_36867->v, Value((num(y_36870->v) - th2_36874)), add(add(B13_36536->v, D10_36537->v), Value(o_36853))})}); double t69735 = G.PLAIN5_3817; Value t69736 = ({ const Value t69733[] = {rc_36540, Value(0.8)}; call(G.dark3_3820, undefined, t69733, uint32_t(2)); }); f4342(t69734, t69735, t69736, f4339(sx_36866, 0.0, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
{
Value q2_36881 = f4305(get(t_36852, NM(254), SITE(43227)), cut3_36507, c0_36508, c1_36509);
if (truthy(q2_36881)) {
(void)({ Value t69737 = Value(function(w4371, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(o_36853)}, 2)); f4344(q2_36881, t69737, f4339(Value(0.0), 0.0, (-1.0), ex_36531, eb_36532), rc_36540, U2_36514, over23_36542, s2_36524, f3_36502, V5_36506, at15_36530); });
}
}
if ((less(get(t_36852, NM(255), SITE(43228)), c0_36508, 1) && less(get(t_36852, NM(256), SITE(43229)), c1_36509, 0))) {
(void)({ Value t69741 = ({ const Value t69739 = ({ const Value t69738[] = {listed({listed({get(t_36852, NM(255), SITE(43230)), Value(f4368(get(t_36852, NM(255), SITE(43231)), true, t_36852))}), listed({ax2_36858, top3_36856}), listed({get(t_36852, NM(256), SITE(43232)), Value(f4368(get(t_36852, NM(256), SITE(43233)), true, t_36852))}), listed({ax2_36858, Value((num(top3_36856) - 0.3))})})}; call(G.ccw_3803, undefined, t69738, uint32_t(1)); }); ({ const Value t69740[] = {Value(function(w4372, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36536), 0), Value(reinterpret_cast<uint64_t>(D10_36537), 0), Value(o_36853)}, 2))}; invoke(t69739, NM(16), SITE(43234), t69740, uint32_t(1)); }); }); double t69742 = G.PLAIN5_3817; f4342(t69741, t69742, rc_36540, f4339(Value(0.0), 0.0, 1.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
}
if (truthy(r_36538)) {
(void)({ const Value t69743[] = {r_36538, wall5_36755}; call(roof5_36525, undefined, t69743, uint32_t(2)); });
}
if (less(get(P15_36529, NM(1057), SITE(43235)), Value(0.05), 1)) {
{
Value y12_36883 = add(get(s2_36524, NM(257), SITE(43236)), Value(0.02)); double y_36884 = (num(y12_36883) - num(get(P15_36529, NM(1057), SITE(43237)))); Value c2_36885 = (truthy(get(P15_36529, NM(365), SITE(43241))) ? ({ const Value t69744[] = {({ const Value t69745 = get(s2_36524, NM(160), SITE(43238)); truthy(t69745) ? t69745 : get(tone3_36505, NM(1038), SITE(43239)); }), Value(0.8)}; call(G.dark3_3820, undefined, t69744, uint32_t(2)); }) : get(tone3_36505, NM(1038), SITE(43240))); Value g_36886 = ({ const Value t69748 = ({ const Value t69747 = ({ const Value t69746[] = {get(s2_36524, NM(254), SITE(43242)), add(get(s2_36524, NM(257), SITE(43243)), Value(0.15))}; call(G.span5_3789, undefined, t69746, uint32_t(2)); }); truthy(t69747) ? t69747 : listed({get(s2_36524, NM(255), SITE(43244)), get(s2_36524, NM(256), SITE(43245))}); }); ({ const Value t69749[] = {Value(function(w4373, "", 1, {c0_36508, c1_36509}, 2))}; invoke(t69748, NM(16), SITE(43246), t69749, uint32_t(1)); }); });
(void)({ Value t69750 = listed({listed({element(g_36886, 0.0), Value(y_36884), B13_36536->v}), listed({element(g_36886, 1.0), Value(y_36884), B13_36536->v}), listed({element(g_36886, 1.0), y12_36883, B13_36536->v}), listed({element(g_36886, 0.0), y12_36883, B13_36536->v})}); double t69751 = G.PLAIN5_3817; f4342(t69750, t69751, c2_36885, f4339(Value(0.0), 0.0, (-1.0), ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
for (Walk t69752(listed({listed({element(g_36886, 0.0), Value((-1.0))}), listed({element(g_36886, 1.0), Value(1.0)})})); t69752.next();) { const Value t69753 = listOf(t69752.now()); Value x_36888 = element(t69753, 0.0); Value sx_36889 = element(t69753, 1.0);
if ((less(x_36888, c0_36508, 1) && less(x_36888, c1_36509, 0))) {
(void)({ Value t69754 = listed({listed({x_36888, Value(y_36884), B13_36536->v}), listed({x_36888, Value(y_36884), add(B13_36536->v, D10_36537->v)}), listed({x_36888, y12_36883, add(B13_36536->v, D10_36537->v)}), listed({x_36888, y12_36883, B13_36536->v})}); double t69755 = G.PLAIN5_3817; f4342(t69754, t69755, c2_36885, f4339(sx_36889, 0.0, 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
(void)({ Value t69756 = listed({listed({element(g_36886, 0.0), Value(y_36884), add(B13_36536->v, D10_36537->v)}), listed({element(g_36886, 1.0), Value(y_36884), add(B13_36536->v, D10_36537->v)}), listed({element(g_36886, 1.0), y12_36883, add(B13_36536->v, D10_36537->v)}), listed({element(g_36886, 0.0), y12_36883, add(B13_36536->v, D10_36537->v)})}); double t69757 = G.PLAIN5_3817; f4342(t69756, t69757, c2_36885, f4339(Value(0.0), 0.0, 1.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
}
}
}
}
}
if (truthy(({ const Value t69758 = r_36538; !truthy(t69758) ? t69758 : Value(equal(get(r_36538, NM(57), SITE(43247)), TX(1937))); }))) {
{
(void)({ const double t69759 = 0.0; set(over23_36542->v, NM(55), Value(t69759), SITE(43248)); t69759; });
(void)({ const Value t69760[] = {get(r_36538, NM(254), SITE(43249)), r_36538, Value(false)}; call(round14_36528, undefined, t69760, uint32_t(3)); });
}
}
}
}
return V5_36506;
}
// uv 112981
Value f4357(Value a2_36798, Value y_36799, Value b_36800, Box* B13_36536, Value s2_36524, Value U2_36514, Value sx_36793, Value c0_36508, Value c1_36509, Value card4_36503, double W9_36512, double T5_36513) { 
double t_36801 = ({ double t70041 = (num(b_36800) - num(B13_36536->v)); Jmod(t70041, (2.0 * num(get(s2_36524, NM(4), SITE(43432))))); });
if (({ double t70042 = t_36801; less(Value(t70042), get(s2_36524, NM(4), SITE(43433)), 1); })) {
(void)(t_36801 = ({ double t70043 = (2.0 * num(get(s2_36524, NM(4), SITE(43434)))); (t70043 - t_36801); }));
}
return f4309(((less(sx_36793, Value(0.0), 1) ? less(get(s2_36524, NM(255), SITE(43437)), c0_36508, 0) : less(get(s2_36524, NM(256), SITE(43438)), c1_36509, 2)) ? Value(({ Value t70044 = get(s2_36524, NM(256), SITE(43435)); (num(t70044) - t_36801); })) : ({ Value t70045 = get(s2_36524, NM(255), SITE(43436)); add(t70045, Value(t_36801)); })), y_36799, card4_36503, W9_36512, T5_36513);
}
Value w4357(const Call& c) { (void)c; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_36524 = c.fn->held_()[1]; const Value U2_36514 = c.fn->held_()[2]; const Value sx_36793 = c.fn->held_()[3]; const Value c0_36508 = c.fn->held_()[4]; const Value c1_36509 = c.fn->held_()[5]; const Value card4_36503 = c.fn->held_()[6]; const double W9_36512 = num(c.fn->held_()[7]); const double T5_36513 = num(c.fn->held_()[8]); return Value(f4357(c[0], c[1], c[2], B13_36536, s2_36524, U2_36514, sx_36793, c0_36508, c1_36509, card4_36503, W9_36512, T5_36513)); }
// function 113051
Value w4373(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36508 = c.fn->held_()[0]; const Value c1_36509 = c.fn->held_()[1];  Value v_36887 = c[0]; 
return ({ const Value t70101[] = {v_36887, c0_36508, c1_36509}; call(G.clamp4_256, undefined, t70101, uint32_t(3)); });
}
// at15 115129
Value f4571(Value u_38145, Value v_38146, Value p_38136, Value e_38137, Value X_38138, double w_38139, double m3_38135) { Globals& G = *now_; 
return listed({Value(({ double t72481 = ({ Value t72480 = element(p_38136, 0.0); (num(t72480) - num(element(e_38137, 0.0))); }); (t72481 + ((num(element(X_38138, 0.0)) * num(u_38145)) * w_38139)); })), Value((({ double t72483 = ({ Value t72482 = element(p_38136, 1.0); (num(t72482) - num(element(e_38137, 1.0))); }); (t72483 + (num(v_38146) * G.TALL7_3918)); }) - (6.0 / m3_38135))), Value(({ double t72485 = ({ Value t72484 = element(p_38136, 2.0); (num(t72484) - num(element(e_38137, 2.0))); }); (t72485 + ((num(element(X_38138, 2.0)) * num(u_38145)) * w_38139)); })), Value((0.5 + (num(u_38145) * 0.5))), Value((1.0 - num(v_38146)))});
}
// relit 115214
Value f4580(Value sc_38189) { Globals& G = *now_; 
Value st4_38190 = get(sc_38189, NM(152), SITE(45221)); Value c2_38191 = ({ const Value t72537 = st4_38190; Value t72536 = get(t72537, NM(1838), SITE(45222)); if (!truthy(t72536)) { t72536 = ({ const Value t72538 = global(NM(5), SITE(45224)); ({ const Value t72539[] = {TX(19)}; invoke(t72538, NM(41), SITE(45225), t72539, uint32_t(1)); }); }); set(t72537, NM(1838), t72536, SITE(45223)); } t72536; }); double x02_38192 = (G.W6_3921 * 0.575); double u_38193 = (G.H4_3922 / 46.0);
if (!truthy(get(st4_38190, NM(1839), SITE(45226)))) {
return undefined;
}
(void)({ const double t72540 = G.W6_3921; set(c2_38191, NM(29), Value(t72540), SITE(45227)); t72540; });
(void)({ const double t72541 = G.H4_3922; set(c2_38191, NM(42), Value(t72541), SITE(45228)); t72541; });
Value g_38196 = ({ const Value t72542 = c2_38191; ({ const Value t72543[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t72542, NM(43), SITE(45229), t72543, uint32_t(2)); }); });
Box* wood4_38197 = box(TX(2)); Box* steel_38198 = box(TX(2));
(void)({ const Value t72544 = st4_38190; ({ const Value t72545[] = {({ const Value t72547 = ({ const Value t72546 = get(st4_38190, NM(54), SITE(45230)); !t72546.none() ? t72546 : get(sc_38189, NM(129), SITE(45231)); }); !t72547.none() ? t72547 : Value(0.0); }), Value(function(w4583, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_38197), 0), Value(reinterpret_cast<uint64_t>(steel_38198), 0)}, 2))}; invoke(t72544, NM(1840), SITE(45232), t72545, uint32_t(2)); }); });
(void)({ const Value t72548 = wood4_38197->v; set(g_38196, NM(27), t72548, SITE(45233)); t72548; });
(void)({ const Value t72549 = g_38196; ({ const Value t72550[] = {Value(0.0), Value(((G.H4_3922 / 2.0) - 24.0)), Value((G.W6_3921 * 0.12)), Value(48.0)}; invoke(t72549, NM(46), SITE(45234), t72550, uint32_t(4)); }); });
(void)({ const Value t72551 = steel_38198->v; set(g_38196, NM(179), t72551, SITE(45235)); t72551; });
(void)({ const double t72552 = 2.0; set(g_38196, NM(183), Value(t72552), SITE(45236)); t72552; });
(void)({ const Value t72553 = g_38196; invoke(t72553, NM(180), SITE(45237), nullptr, uint32_t(0)); });
Value line9_38199 = Value(function(w4585, "line9", 0, {g_38196, Value(x02_38192), Value(u_38193)}, 2));
(void)({ const Value t72554[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line9_38199, undefined, t72554, uint32_t(5)); });
for (Walk t72555(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t72555.next();) { const Value t72556 = listOf(t72555.now()); Value y_38210 = element(t72556, 0.0); Value q2_38211 = element(t72556, 1.0);
{
(void)({ const Value t72557[] = {listed({Value((-num(q2_38211))), y_38210}), listed({q2_38211, y_38210})}; call(line9_38199, undefined, t72557, uint32_t(2)); });
(void)({ const Value t72558[] = {listed({Value((-num(q2_38211))), y_38210}), listed({Value(0.0), add(y_38210, Value(2.2))}), listed({q2_38211, y_38210})}; call(line9_38199, undefined, t72558, uint32_t(3)); });
}
}
{ double e_38212 = 0.0;
for (; (e_38212 < 4.0); (e_38212 = (e_38212 + 1.0))) {
{
double a2_38213 = (e_38212 * 7.4); double b_38214 = (a2_38213 + 7.4);
(void)({ const Value t72560[] = {listed({Value((-f4587(a2_38213))), Value(a2_38213)}), listed({Value(f4587(b_38214)), Value(b_38214)})}; call(line9_38199, undefined, t72560, uint32_t(2)); });
(void)({ const Value t72561[] = {listed({Value(f4587(a2_38213)), Value(a2_38213)}), listed({Value((-f4587(b_38214))), Value(b_38214)})}; call(line9_38199, undefined, t72561, uint32_t(2)); });
}
} }
(void)({ const Value t72562 = g_38196; invoke(t72562, NM(184), SITE(45238), nullptr, uint32_t(0)); });
(void)({ const Value t72563 = get(sc_38189, NM(339), SITE(45239)); ({ const Value t72564[] = {get(st4_38190, NM(1839), SITE(45240)), c2_38191}; invoke(t72563, NM(182), SITE(45241), t72564, uint32_t(2)); }); });
return undefined;
}
// bare6 118618
double f4682(Value i_38783, Value p_38784, Value least_38785, Value D10_38762) { if (missing(least_38785)) least_38785 = Value(0.16); 
if (less(element(D10_38762, add(i_38783, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_38786 = element(D10_38762, i_38783); Value v_38787 = element(D10_38762, add(i_38783, Value(1.0))); Value w_38788 = element(D10_38762, add(i_38783, Value(2.0))); double k_38789 = ({ double t73427 = ({ double t73426 = ({ double t73425 = (num(u_38786) * num(element(p_38784, 0.0))); (t73425 + (num(v_38787) * num(element(p_38784, 1.0)))); }); (t73426 + (num(w_38788) * num(element(p_38784, 2.0)))); }); (t73427 / num(element(p_38784, 3.0))); });
if (less(Value(k_38789), least_38785, 2)) {
return 0.0;
}
double a2_38790 = (num(u_38786) - (k_38789 * num(element(p_38784, 0.0)))); double b_38791 = (num(v_38787) - (k_38789 * num(element(p_38784, 1.0)))); double g_38792 = (num(w_38788) - (k_38789 * num(element(p_38784, 2.0)))); double r_38793 = (((a2_38790 * a2_38790) + (b_38791 * b_38791)) + (g_38792 * g_38792)); double far7_38794 = (less(least_38785, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_38784, 4.0)) * 0.2))); double near13_38795 = (far7_38794 * 0.52);
return ((r_38793 >= (far7_38794 * far7_38794)) ? 0.0 : ((less(Value(k_38789), add(least_38785, Value(0.16)), 3) ? 1.0 : ((k_38789 - num(least_38785)) / 0.16)) * ((r_38793 <= (near13_38795 * near13_38795)) ? 1.0 : ((far7_38794 - std::sqrt(r_38793)) / (far7_38794 - near13_38795)))));
}
// function 118736
Value w4700(const Call& c) { (void)c;     Value v_38910 = c[0]; 
return Value((-num(v_38910)));
}
// lid7 119133
Value f4765(double z_39261, Value E2_39069, Value Ol_39089, Value len2_39081) { Globals& G = *now_; 
return (truthy(({ const Value t74637 = get(E2_39069, NM(1182), SITE(46449)); !truthy(t74637) ? t74637 : Value(less(Value(z_39261), element(({ const Value t74635 = get(E2_39069, NM(1182), SITE(46450)); ({ const Value t74636[] = {Value((-1.0))}; invoke(t74635, NM(54), SITE(46451), t74636, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t74634[] = {get(E2_39069, NM(1182), SITE(46448)), Value(z_39261)}; call(G.line4_4018, undefined, t74634, uint32_t(2)); }) : f4754(Value(z_39261), Ol_39089, len2_39081));
}
// function 119349
Value w4818(const Call& c) { (void)c;   const Value base10_39317 = c.fn->held_()[0];  Value __39515 = c[0]; Value i_39516 = c[1]; 
return add(base10_39317, i_39516);
}
// on13 119378
Value f4827(Value z_39549, double x_39550, Value n3_39328, Value m3_39329, double M7_39323, Value ring7_39327) { Globals& G = *now_; 
double i_39551 = 0.0;
while ((({ double t74944 = i_39551; (t74944 < (num(n3_39328) - 2.0)); }) && less(f4799(Value((i_39551 + 1.0)), ring7_39327), z_39549, 0))) {
(i_39551 = (i_39551 + 1.0));
}
Value u_39552 = ({ const Value t74945[] = {Value(({ double t74947 = (num(z_39549) - num(f4799(Value(i_39551), ring7_39327))); (t74947 / ({ Value t74946 = f4799(Value((i_39551 + 1.0)), ring7_39327); (num(t74946) - num(f4799(Value(i_39551), ring7_39327))); })); }))}; call(G.clamp4_256, undefined, t74945, uint32_t(1)); });
return add(({ const Value t74948[] = {f4828(element(ring7_39327, i_39551), m3_39329, M7_39323, x_39550), f4828(element(ring7_39327, (i_39551 + 1.0)), m3_39329, M7_39323, x_39550), u_39552}; call(G.mix3_257, undefined, t74948, uint32_t(3)); }), Value(0.5));
}
// function 119473
Value w4848(const Call& c) { (void)c;   const Value p_39648 = c.fn->held_()[0]; const double X_39650 = num(c.fn->held_()[1]); const Value w1_39652 = c.fn->held_()[2]; const double kS_39083 = num(c.fn->held_()[3]); const double S37_39075 = num(c.fn->held_()[4]); const double sideY_39084 = num(c.fn->held_()[5]); const double TT_39077 = num(c.fn->held_()[6]);  Value v_39697 = c[0]; 
return (truthy(get(p_39648, NM(664), SITE(46626))) ? ({ Value t75034 = element(v_39697, 2.0); f4768(t75034, ({ Value t75033 = get(p_39648, NM(664), SITE(46624)); add(t75033, Value(({ double t75032 = ((num(element(v_39697, 0.0)) - X_39650) / num(w1_39652)); (t75032 * num(({ const Value t75031 = get(p_39648, NM(248), SITE(46625)); truthy(t75031) ? t75031 : Value(0.0); }))); }))); }), kS_39083, S37_39075, sideY_39084, TT_39077); }) : listed({Value(0.0), Value(0.0)}));
}
// folk2 120290
Value f4923(Value P15_40143, Value x_40144, Value y_40145, double s2_40146, Value coat3_40147, Value skin3_40148, Value hair_40149, Value face5_40150) { Globals& G = *now_; if (missing(s2_40146)) s2_40146 = 1.0; if (missing(coat3_40147)) coat3_40147 = TX(2581); if (missing(skin3_40148)) skin3_40148 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_40149)) hair_40149 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face5_40150)) face5_40150 = Value(false); 
if (truthy(get(get(P15_40143, NM(143), SITE(46815)), NM(720), SITE(46816)))) {
return undefined;
}
Value d_40151 = glue({TX(260), ({ const Value t75432[] = {Value((num(x_40144) - (22.0 * s2_40146)))}; call(G.N4_4022, undefined, t75432, uint32_t(1)); }), TX(1), ({ const Value t75433[] = {Value((num(y_40145) - (38.0 * s2_40146)))}; call(G.N4_4022, undefined, t75433, uint32_t(1)); }), TX(2599), ({ const Value t75434[] = {Value((num(x_40144) - (23.0 * s2_40146)))}; call(G.N4_4022, undefined, t75434, uint32_t(1)); }), TX(1), ({ const Value t75435[] = {Value((num(y_40145) - (20.0 * s2_40146)))}; call(G.N4_4022, undefined, t75435, uint32_t(1)); }), TX(231), ({ const Value t75436[] = {Value((num(x_40144) - (12.0 * s2_40146)))}; call(G.N4_4022, undefined, t75436, uint32_t(1)); }), TX(1), ({ const Value t75437[] = {Value((num(y_40145) - (16.0 * s2_40146)))}; call(G.N4_4022, undefined, t75437, uint32_t(1)); }), TX(231), x_40144, TX(1), ({ const Value t75438[] = {Value((num(y_40145) - (15.0 * s2_40146)))}; call(G.N4_4022, undefined, t75438, uint32_t(1)); }), TX(2599), ({ const Value t75439[] = {add(x_40144, Value((12.0 * s2_40146)))}; call(G.N4_4022, undefined, t75439, uint32_t(1)); }), TX(1), ({ const Value t75440[] = {Value((num(y_40145) - (16.0 * s2_40146)))}; call(G.N4_4022, undefined, t75440, uint32_t(1)); }), TX(231), ({ const Value t75441[] = {add(x_40144, Value((23.0 * s2_40146)))}; call(G.N4_4022, undefined, t75441, uint32_t(1)); }), TX(1), ({ const Value t75442[] = {Value((num(y_40145) - (20.0 * s2_40146)))}; call(G.N4_4022, undefined, t75442, uint32_t(1)); }), TX(231), ({ const Value t75443[] = {add(x_40144, Value((22.0 * s2_40146)))}; call(G.N4_4022, undefined, t75443, uint32_t(1)); }), TX(1), ({ const Value t75444[] = {Value((num(y_40145) - (38.0 * s2_40146)))}; call(G.N4_4022, undefined, t75444, uint32_t(1)); }), TX(262)});
(void)({ const Value t75445 = P15_40143; ({ const Value t75446[] = {d_40151, coat3_40147}; invoke(t75445, NM(202), SITE(46817), t75446, uint32_t(2)); }); });
(void)({ const Value t75447 = P15_40143; ({ const Value t75448[] = {d_40151, Value((num(y_40145) - (38.0 * s2_40146))), Value((num(y_40145) - (14.0 * s2_40146))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t75447, NM(266), SITE(46818), t75448, uint32_t(4)); }); });
(void)({ const Value t75449 = P15_40143; ({ const Value t75450[] = {({ const Value t75451[] = {Value((num(x_40144) - (4.0 * s2_40146))), Value((num(y_40145) - (18.0 * s2_40146))), add(x_40144, Value((4.0 * s2_40146))), Value((num(y_40145) - (8.0 * s2_40146))), Value(2.0)}; call(G.bx2_4025, undefined, t75451, uint32_t(5)); }), skin3_40148}; invoke(t75449, NM(202), SITE(46819), t75450, uint32_t(2)); }); });
(void)({ const Value t75452 = P15_40143; ({ const Value t75453[] = {({ const Value t75454[] = {x_40144, y_40145, Value((8.0 * s2_40146)), Value((10.6 * s2_40146))}; call(G.ov2_4026, undefined, t75454, uint32_t(4)); }), (truthy(face5_40150) ? skin3_40148 : hair_40149)}; invoke(t75452, NM(202), SITE(46820), t75453, uint32_t(2)); }); });
if (truthy(face5_40150)) {
(void)({ const Value t75455 = P15_40143; ({ const Value t75456[] = {glue({TX(260), ({ const Value t75457[] = {Value((num(x_40144) - (8.4 * s2_40146)))}; call(G.N4_4022, undefined, t75457, uint32_t(1)); }), TX(1), ({ const Value t75458[] = {add(y_40145, Value((1.0 * s2_40146)))}; call(G.N4_4022, undefined, t75458, uint32_t(1)); }), TX(2599), ({ const Value t75459[] = {Value((num(x_40144) - (9.0 * s2_40146)))}; call(G.N4_4022, undefined, t75459, uint32_t(1)); }), TX(1), ({ const Value t75460[] = {add(y_40145, Value((14.0 * s2_40146)))}; call(G.N4_4022, undefined, t75460, uint32_t(1)); }), TX(231), ({ const Value t75461[] = {add(x_40144, Value((9.0 * s2_40146)))}; call(G.N4_4022, undefined, t75461, uint32_t(1)); }), TX(1), ({ const Value t75462[] = {add(y_40145, Value((14.0 * s2_40146)))}; call(G.N4_4022, undefined, t75462, uint32_t(1)); }), TX(231), ({ const Value t75463[] = {add(x_40144, Value((8.4 * s2_40146)))}; call(G.N4_4022, undefined, t75463, uint32_t(1)); }), TX(1), ({ const Value t75464[] = {add(y_40145, Value((1.0 * s2_40146)))}; call(G.N4_4022, undefined, t75464, uint32_t(1)); }), TX(2599), ({ const Value t75465[] = {add(x_40144, Value((5.0 * s2_40146)))}; call(G.N4_4022, undefined, t75465, uint32_t(1)); }), TX(1), ({ const Value t75466[] = {add(y_40145, Value((6.0 * s2_40146)))}; call(G.N4_4022, undefined, t75466, uint32_t(1)); }), TX(231), ({ const Value t75467[] = {Value((num(x_40144) - (5.0 * s2_40146)))}; call(G.N4_4022, undefined, t75467, uint32_t(1)); }), TX(1), ({ const Value t75468[] = {add(y_40145, Value((6.0 * s2_40146)))}; call(G.N4_4022, undefined, t75468, uint32_t(1)); }), TX(231), ({ const Value t75469[] = {Value((num(x_40144) - (8.4 * s2_40146)))}; call(G.N4_4022, undefined, t75469, uint32_t(1)); }), TX(1), ({ const Value t75470[] = {add(y_40145, Value((1.0 * s2_40146)))}; call(G.N4_4022, undefined, t75470, uint32_t(1)); }), TX(262)}), hair_40149}; invoke(t75455, NM(202), SITE(46821), t75456, uint32_t(2)); }); });
} else {
(void)({ const Value t75471 = P15_40143; ({ const Value t75472[] = {({ const Value t75473[] = {x_40144, Value((num(y_40145) - (8.6 * s2_40146))), Value((4.6 * s2_40146)), Value((3.0 * s2_40146))}; call(G.ov2_4026, undefined, t75473, uint32_t(4)); }), skin3_40148}; invoke(t75471, NM(202), SITE(46822), t75472, uint32_t(2)); }); });
}
return undefined;
}
// out10 137553
Value f4981(Value l_40490, Value all6_40491, Value span7_40492) { 
return made(SHAPE(708), {l_40490, glue({TX(2668), all6_40491, TX(2669)}), Value(function(w4982, "of", 1, {span7_40492}, 2))});
}
// strip5 143531
Value f5056(Value r_41047, Value w_41048, double a0_41049, double a1_41050, Value fill_41051, double side7_41052, double inner2_41053, Value x_41017, Value P15_41025, Value B13_41020) { if (missing(side7_41052)) side7_41052 = 1.0; if (missing(inner2_41053)) inner2_41053 = 0.0; 
(void)({ const Value t77654 = x_41017; invoke(t77654, NM(180), SITE(48144), nullptr, uint32_t(0)); });
{ double a2_41054 = a0_41049;
for (; (a2_41054 <= (a1_41050 + 0.1)); (void)(a2_41054 = (a2_41054 + 4.0))) {
{
const Value t77656 = listOf(f5055(r_41047, a2_41054, B13_41020)); Value h4_41055 = element(t77656, 0.0); Value z_41056 = element(t77656, 1.0);
(void)({ const Value t77657 = x_41017; ({ Arr* t77658 = array(1); spread(t77658, ({ const Value t77659[] = {Value((side7_41052 * num(w_41048))), h4_41055, z_41056}; call(P15_41025, undefined, t77659, uint32_t(3)); })); const Value t77658r = invoke(t77657, NM(186), SITE(48145), t77658->a, uint32_t(t77658->n)); keep(t77658); t77658r; }); });
}
} }
{ double a2_41057 = a1_41050;
for (; (a2_41057 >= (a0_41049 - 0.1)); (void)(a2_41057 = (a2_41057 - 4.0))) {
{
const Value t77661 = listOf(f5055(r_41047, a2_41057, B13_41020)); Value h4_41058 = element(t77661, 0.0); Value z_41059 = element(t77661, 1.0);
(void)({ const Value t77662 = x_41017; ({ Arr* t77663 = array(1); spread(t77663, ({ const Value t77664[] = {Value(((side7_41052 * inner2_41053) - num((truthy(inner2_41053) ? Value(0.0) : w_41048)))), h4_41058, z_41059}; call(P15_41025, undefined, t77664, uint32_t(3)); })); const Value t77663r = invoke(t77662, NM(186), SITE(48146), t77663->a, uint32_t(t77663->n)); keep(t77663); t77663r; }); });
}
} }
(void)({ const Value t77665 = x_41017; invoke(t77665, NM(185), SITE(48147), nullptr, uint32_t(0)); });
(void)({ const Value t77666 = fill_41051; set(x_41017, NM(27), t77666, SITE(48148)); t77666; });
(void)({ const Value t77667 = x_41017; invoke(t77667, NM(182), SITE(48149), nullptr, uint32_t(0)); });
return undefined;
}
// order2 148352
Value f5099(Value cars6_41452, Value by3_41453) { Globals& G = *now_; if (missing(by3_41453)) by3_41453 = TX(2781); 
Value fun_41454 = Value(function(w5100, "fun", 1, {}, 2)); Value l_41455 = ({ const Value t78398 = cars6_41452; ({ const Value t78399[] = {Value(function(w5101, "", 1, {fun_41454}, 2))}; invoke(t78398, NM(53), SITE(48602), t78399, uint32_t(1)); }); }); Value last4_41456 = made(SHAPE(720), {G.FUN_4764, ({ const Value t78402 = ({ const Value t78400 = cars6_41452; ({ const Value t78401[] = {fun_41454}; invoke(t78400, NM(53), SITE(48603), t78401, uint32_t(1)); }); }); ({ const Value t78403[] = {Value(function(w5102, "", 2, {}, 2))}; invoke(t78402, NM(68), SITE(48604), t78403, uint32_t(1)); }); })});
if (equal(by3_41453, TX(2782))) {
return ({ const Value t78406 = listed({made(SHAPE(720), {TX(2), ({ const Value t78404 = l_41455; ({ const Value t78405[] = {f5103(TX(2782))}; invoke(t78404, NM(68), SITE(48605), t78405, uint32_t(1)); }); })}), last4_41456}); ({ const Value t78407[] = {Value(function(w5105, "", 1, {}, 2))}; invoke(t78406, NM(53), SITE(48606), t78407, uint32_t(1)); }); });
}
if (equal(by3_41453, TX(2783))) {
{
Value g_41466 = Value(object());
for (Walk t78408(({ const Value t78409 = l_41455; ({ const Value t78410[] = {f5103(TX(2783))}; invoke(t78409, NM(68), SITE(48607), t78410, uint32_t(1)); }); })); t78408.next();) { Value c2_41467 = t78408.now();
(void)({ const Value t78414 = ({ const Value t78412 = g_41466; const Value t78413 = glue({Value((std::floor((num(get(c2_41467, NM(422), SITE(48608))) / 10.0)) * 10.0)), TX(372)}); Value t78411 = element(t78412, t78413); if (!truthy(t78411)) { t78411 = Value(array()); put(t78412, t78413, t78411); } t78411; }); ({ const Value t78415[] = {c2_41467}; invoke(t78414, NM(2), SITE(48609), t78415, uint32_t(1)); }); });
}
return ({ const Value t78421 = ({ Arr* t78416 = array(2); spread(t78416, ({ const Value t78419 = ({ const Value t78417 = global(NM(51), SITE(48610)); ({ const Value t78418[] = {g_41466}; invoke(t78417, NM(52), SITE(48611), t78418, uint32_t(1)); }); }); ({ const Value t78420[] = {Value(function(w5106, "", 1, {}, 2))}; invoke(t78419, NM(16), SITE(48612), t78420, uint32_t(1)); }); })); t78416->push(last4_41456); Value{t78416}; }); ({ const Value t78422[] = {Value(function(w5107, "", 1, {}, 2))}; invoke(t78421, NM(53), SITE(48613), t78422, uint32_t(1)); }); });
}
}
return ({ const Value t78428 = ({ Arr* t78423 = array(2); spread(t78423, ({ const Value t78426 = ({ const Value t78424 = G.NAMES9_4763; ({ const Value t78425[] = {Value(0.0), Value((-1.0))}; invoke(t78424, NM(232), SITE(48614), t78425, uint32_t(2)); }); }); ({ const Value t78427[] = {Value(function(w5108, "", 1, {l_41455}, 2))}; invoke(t78426, NM(16), SITE(48615), t78427, uint32_t(1)); }); })); t78423->push(last4_41456); Value{t78423}; }); ({ const Value t78429[] = {Value(function(w5110, "", 1, {}, 2))}; invoke(t78428, NM(53), SITE(48616), t78429, uint32_t(1)); }); });
}
// function 149036
Value w5134(const Call& c) { (void)c;   const Value finish2_41605 = c.fn->held_()[0];  Value p2_41612 = c[0]; 
return Value(less(p2_41612, finish2_41605, 3));
}
// keeps 159953
Value w5323(const Call& c) { (void)c;   Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1];  Value s2_42333 = c[0]; Value id_42334 = c[1]; 
return Value(((equal(id_42334, TX(3032)) && (f5307(s2_42333, D10_42196) > 2.0)) && ({ double t80251 = f5307(s2_42333, D10_42196); less(Value(t80251), add(({ const Value t80250 = ({ Value t80248; t80248 = ({ const Value t80249 = get(get(s2_42333, NM(2062), SITE(50282)), NM(474), SITE(50283)); if (t80249.none()) goto L80247; get(t80249, NM(2073), SITE(50284)); }); L80247: t80248; }); !t80250.none() ? t80250 : Value(11.0); }), Value(1.0)), 0); })));
}
// q2 160256
Value f5341(Value wear5_42389, Value s2_42387) { Globals& G = *now_; 
return ({ const Value t80451[] = {Value(({ double t80453 = (100.0 - (num(wear5_42389) * num(({ const Value t80452[] = {s2_42387, Value(35.0), Value(85.0)}; call(G.between5_5065, undefined, t80452, uint32_t(3)); })))); (t80453 - (5.0 * f5326(s2_42387))); })), Value(12.0), Value(97.0)}; call(G.clamp31_5055, undefined, t80451, uint32_t(3)); });
}
// pjob 160579
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42503 = c.fn->held_()[0];   
return (equal(get(get(q2_42503, NM(382), SITE(50724)), NM(164), SITE(50725)), TX(2596)) ? glue({get(get(q2_42503, NM(382), SITE(50711)), NM(696), SITE(50712)), TX(3154), ({ const Value t80806[] = {get(get(q2_42503, NM(382), SITE(50713)), NM(141), SITE(50714))}; call(G.a_5088, undefined, t80806, uint32_t(1)); }), TX(3155), ({ const Value t80807[] = {get(get(q2_42503, NM(382), SITE(50715)), NM(1007), SITE(50716))}; call(G.money_5059, undefined, t80807, uint32_t(1)); }), TX(3156)}) : glue({get(({ Value t80808 = G.RIVALS_5123; element(t80808, get(get(q2_42503, NM(382), SITE(50717)), NM(1821), SITE(50718))); }), NM(146), SITE(50719)), TX(3157), get(get(q2_42503, NM(382), SITE(50720)), NM(116), SITE(50721)), TX(3158), ({ const Value t80809[] = {get(get(q2_42503, NM(382), SITE(50722)), NM(1007), SITE(50723))}; call(G.money_5059, undefined, t80809, uint32_t(1)); }), TX(2873)}));
}
// function 160638
Value w5385(const Call& c) { (void)c;   const Value did_42522 = c.fn->held_()[0];  Value w_42561 = c[0]; 
return ({ const Value t81055 = did_42522; ({ const Value t81056[] = {w_42561}; invoke(t81055, NM(306), SITE(50951), t81056, uint32_t(1)); }); });
}
// driveOffers 160826
Value f5412(Value s2_42643) { Globals& G = *now_; 
if ((less(get(s2_42643, NM(65), SITE(51131)), Value(30.0), 0) || !truthy(({ const Value t81267[] = {s2_42643, Value((0.22 + (num(get(s2_42643, NM(65), SITE(51132))) / 300.0)))}; call(G.hit_5066, undefined, t81267, uint32_t(2)); })))) {
return Value(array());
}
Value sat_42644 = ({ const Value t81268[] = {get(s2_42643, NM(1981), SITE(51133))}; call(G.SATURDAY_5115, undefined, t81268, uint32_t(1)); }); Value o_42645 = Value(array());
if (truthy(({ const Value t81269 = sat_42644; ({ const Value t81270[] = {TX(3236)}; invoke(t81269, NM(306), SITE(51134), t81270, uint32_t(1)); }); }))) {
(void)({ const Value t81271 = o_42645; ({ Arr* t81272 = array(3); spread(t81272, (less(get(s2_42643, NM(65), SITE(51135)), Value(45.0), 3) ? listed({made(SHAPE(823), {({ const Value t81273[] = {s2_42643, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5064, undefined, t81273, uint32_t(2)); }), TX(3237), TX(3238)})}) : Value(array()))); spread(t81272, (less(get(s2_42643, NM(65), SITE(51136)), Value(38.0), 3) ? listed({made(SHAPE(823), {Value(1.0), TX(2526), TX(3239)})}) : Value(array()))); t81272->push(made(SHAPE(823), {Value(7.0), TX(3240), TX(3241)})); const Value t81272r = invoke(t81271, NM(2), SITE(51137), t81272->a, uint32_t(t81272->n)); keep(t81272); t81272r; }); });
}
if (truthy(({ const Value t81276 = ({ const Value t81274 = sat_42644; ({ const Value t81275[] = {TX(856)}; invoke(t81274, NM(306), SITE(51138), t81275, uint32_t(1)); }); }); !truthy(t81276) ? t81276 : Value(less(get(s2_42643, NM(65), SITE(51139)), Value(40.0), 3)); }))) {
(void)({ const Value t81277 = o_42645; ({ const Value t81278[] = {made(SHAPE(823), {Value(1.0), TX(2526), TX(3242)}), made(SHAPE(823), {Value(13.0), TX(2528), TX(3242)})}; invoke(t81277, NM(2), SITE(51140), t81278, uint32_t(2)); }); });
}
Value d_42646 = ({ const Value t81279[] = {s2_42643, (truthy(lengthOf(o_42645, SITE(51141))) ? o_42645 : listed({null}))}; call(G.pick4_5064, undefined, t81279, uint32_t(2)); });
if ((!truthy(d_42646) || ({ Value t81282 = get(({ Value t81280 = get(s2_42643, NM(2029), SITE(51142)); element(t81280, get(d_42646, NM(1821), SITE(51143))); }), NM(581), SITE(51144)); less(t81282, ({ const Value t81281[] = {s2_42643}; call(G.stamp2_5173, undefined, t81281, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t81283 = object(3); copyInto(t81283, d_42646); t81283->put(NM(61), Value(0.4)); t81283->put(NM(2106), ({ const Value t81284[] = {Value(Jmin(2500.0, (num(get(({ Value t81285 = G.CARS4_5070; element(t81285, get(d_42646, NM(141), SITE(51145))); }), NM(2094), SITE(51146))) * 0.03)))}; call(G.round52_5060, undefined, t81284, uint32_t(1)); })); Value{t81283}; })});
}
// run7 161866
Value w5432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42723 = c[0]; Value name_42724 = c[1]; Value x_42725 = restArgs(c, 2); 
if (!truthy(element(G.A2_5250, name_42724))) {
(void)({ const Value t81494[] = {add(TX(3291), name_42724)}; call(G.stop_5245, undefined, t81494, uint32_t(1)); });
}
(void)({ const Value t81495 = Value(array()); set(s2_42723, NM(2125), t81495, SITE(51340)); t81495; });
(void)eraseName(s2_42723, NM(585));
(void)({ const Value t81496 = G.A2_5250; const Value t81497 = element(t81496, name_42724); ({ Arr* t81498 = array(2); t81498->push(s2_42723); spread(t81498, x_42725); const Value t81498r = call(t81497, t81496, t81498->a, uint32_t(t81498->n)); keep(t81498); t81498r; }); });
return s2_42723;
}
// nextRun 162198
Value f5480(Value s2_42876) { Globals& G = *now_; 
Value e_42877 = get(s2_42876, NM(2113), SITE(51969));
if ((!truthy(e_42877) || !equal(get(e_42877, NM(1820), SITE(51970)), TX(840)))) {
return null;
}
Value car3_42878 = ({ const Value t82115[] = {s2_42876}; call(G.carOf_5270, undefined, t82115, uint32_t(1)); }); Value race_42879 = ({ const bool t82116 = equal(get(e_42877, NM(1158), SITE(51971)), TX(3097)); !t82116 ? Value(t82116) : get(e_42877, NM(2178), SITE(51972)); }); Value t_42880 = (truthy(race_42879) ? get(e_42877, NM(2061), SITE(51973)) : null); double w_42881 = (truthy(({ const Value t82118 = race_42879; !truthy(t82118) ? t82118 : get(e_42877, NM(2131), SITE(51976)); })) ? ({ Value t82117 = get(e_42877, NM(2132), SITE(51974)); Jmax(num(t82117), num(get(t_42880, NM(2132), SITE(51975)))); }) : 0.0);
return ({ Obj* t82119 = object(23); t82119->put(NM(57), get(e_42877, NM(57), SITE(51977))); t82119->put(NM(293), ({ const Value t82120[] = {s2_42876}; call(G.dayOf3_5304, undefined, t82120, uint32_t(1)); })); t82119->put(NM(1071), made(SHAPE(845), {({ const Value t82121 = get(e_42877, NM(1486), SITE(51978)); truthy(t82121) ? t82121 : TX(2); }), ({ const Value t82122 = get(e_42877, NM(1810), SITE(51979)); truthy(t82122) ? t82122 : (truthy(get(e_42877, NM(1486), SITE(51983))) ? null : (equal(get(e_42877, NM(57), SITE(51982)), TX(3297)) ? TX(3405) : (equal(get(e_42877, NM(57), SITE(51981)), TX(3327)) ? (equal(get(e_42877, NM(214), SITE(51980)), TX(3352)) ? TX(2099) : TX(3405)) : TX(3406)))); })})); copyInto(t82119, (truthy(({ const Value t82123[] = {s2_42876, e_42877, get(e_42877, NM(1374), SITE(51984))}; call(G.flat9_5164, undefined, t82123, uint32_t(3)); })) ? made(SHAPE(650), {Value(400.0)}) : Value(object()))); t82119->put(NM(696), (((!truthy(get(e_42877, NM(1486), SITE(51987))) && !truthy(get(e_42877, NM(1810), SITE(51988)))) && !truthy(({ const Value t82127 = listed({TX(3297), TX(3327)}); ({ const Value t82128[] = {get(e_42877, NM(57), SITE(51989))}; invoke(t82127, NM(306), SITE(51990), t82128, uint32_t(1)); }); }))) ? ({ const Value t82124 = G.TALE_5326; ({ const Value t82125[] = {s2_42876, made(SHAPE(846), {({ const Value t82126[] = {s2_42876}; call(G.dayOf3_5304, undefined, t82126, uint32_t(1)); }), (truthy(race_42879) ? get(e_42877, NM(2178), SITE(51985)) : TX(2))})}; invoke(t82124, NM(2069), SITE(51986), t82125, uint32_t(2)); }); }) : TX(2))); t82119->put(NM(347), ({ Obj* t82129 = object(5); copyInto(t82129, ({ const Value t82130[] = {e_42877}; call(G.skyAt_5265, undefined, t82130, uint32_t(1)); })); t82129->put(NM(293), ({ const Value t82131[] = {get(s2_42876, NM(1981), SITE(51991)), ({ const Value t82134 = ({ Value t82133 = made(SHAPE(847), {Value(4.0), Value(5.0), Value(6.0)}); element(t82133, ({ const Value t82132[] = {s2_42876}; call(G.dayOf3_5304, undefined, t82132, uint32_t(1)); })); }); truthy(t82134) ? t82134 : Value(0.0); })}; call(G.yearDay_5022, undefined, t82131, uint32_t(2)); })); t82129->put(NM(137), ({ const Value t82135[] = {s2_42876}; call(G.landSeed_5266, undefined, t82135, uint32_t(1)); })); t82129->put(NM(1060), Value(std::floor((num(({ const Value t82136[] = {({ const Value t82137 = get(s2_42876, NM(137), SITE(51992)); truthy(t82137) ? t82137 : Value(1.0); }), ({ const Value t82138[] = {s2_42876}; call(G.stamp2_5173, undefined, t82138, uint32_t(1)); }), lengthOf(get(e_42877, NM(214), SITE(51993)), SITE(51994)), Value(5.0)}; call(G.hash_260, undefined, t82136, uint32_t(4)); })) * 1000000.0)))); t82129->put(NM(54), Value(1.0)); Value{t82129}; })); t82119->put(NM(2206), Value(!!truthy(get(e_42877, NM(520), SITE(51995))))); t82119->put(NM(2091), Value(({ Value t82142 = ({ const Value t82139[] = {get(car3_42878, NM(141), SITE(51996)), get(e_42877, NM(1374), SITE(51997)), ({ const Value t82140[] = {e_42877}; call(G.groundOf_5160, undefined, t82140, uint32_t(1)); })}; call(G.over20_5159, undefined, t82139, uint32_t(3)); }); (num(t82142) * num(({ const Value t82141[] = {s2_42876, e_42877, get(car3_42878, NM(141), SITE(51998)), get(e_42877, NM(1374), SITE(51999))}; call(G.flatK_5165, undefined, t82141, uint32_t(4)); }))); }))); t82119->put(NM(1158), get(e_42877, NM(1158), SITE(52000))); t82119->put(NM(1374), get(e_42877, NM(1374), SITE(52001))); t82119->put(NM(291), (truthy(get(e_42877, NM(1802), SITE(52002))) ? TX(3407) : TX(980))); t82119->put(NM(1072), f5471(s2_42876, car3_42878)); t82119->put(NM(2132), (truthy(({ const Value t82143 = get(e_42877, NM(2131), SITE(52004)); !truthy(t82143) ? t82143 : race_42879; })) ? get(e_42877, NM(2132), SITE(52003)) : null)); t82119->put(NM(449), get(s2_42876, NM(449), SITE(52005))); t82119->put(NM(486), Value(!truthy(lengthOf(get(e_42877, NM(1993), SITE(52006)), SITE(52007))))); t82119->put(NM(2207), Value((truthy(get(e_42877, NM(1361), SITE(52009))) ? (truthy(get(e_42877, NM(2189), SITE(52008))) ? 30.0 : 12.0) : 45.0))); t82119->put(NM(2208), Value(!truthy(get(e_42877, NM(2181), SITE(52010))))); t82119->put(NM(237), f5475(s2_42876)); t82119->put(NM(2131), get(e_42877, NM(2131), SITE(52011))); t82119->put(NM(572), Value(!!truthy(get(e_42877, NM(572), SITE(52012))))); t82119->put(NM(1069), get(e_42877, NM(1069), SITE(52013))); t82119->put(NM(1001), (truthy(race_42879) ? made(SHAPE(848), {({ const Value t82144[] = {Value((truthy(get(e_42877, NM(2131), SITE(52016))) ? (w_42881 - num(get(e_42877, NM(2132), SITE(52014)))) : Jmax(0.0, (-num(get(e_42877, NM(1069), SITE(52015)))))))}; call(G.r2_5056, undefined, t82144, uint32_t(1)); }), ({ const Value t82145[] = {Value((truthy(get(e_42877, NM(2131), SITE(52019))) ? (w_42881 - num(get(t_42880, NM(2132), SITE(52017)))) : Jmax(0.0, num(get(e_42877, NM(1069), SITE(52018))))))}; call(G.r2_5056, undefined, t82145, uint32_t(1)); })}) : made(SHAPE(848), {Value(0.0), Value(0.0)}))); t82119->put(NM(2061), (truthy(race_42879) ? made(SHAPE(849), {get(e_42877, NM(2178), SITE(52020)), (truthy(get(e_42877, NM(2186), SITE(52023))) ? ({ const Value t82146[] = {get(e_42877, NM(2186), SITE(52021))}; call(G.carName_5076, undefined, t82146, uint32_t(1)); }) : ({ const Value t82147[] = {s2_42876, get(e_42877, NM(2178), SITE(52022))}; call(G.nameOf_5179, undefined, t82147, uint32_t(2)); })), get(t_42880, NM(141), SITE(52024)), get(t_42880, NM(1508), SITE(52025)), get(t_42880, NM(2130), SITE(52026)), get(t_42880, NM(2132), SITE(52027)), (truthy(get(t_42880, NM(2130), SITE(52036))) ? ({ const Value t82148[] = {Value(({ double t82156 = ({ double t82154 = ({ Value t82151 = get(t_42880, NM(2130), SITE(52028)); (num(t82151) / num(({ Value t82150 = get(({ Value t82149 = G.T4_5075; element(t82149, get(t_42880, NM(141), SITE(52029))); }), NM(1938), SITE(52030)); element(t82150, get(e_42877, NM(1374), SITE(52031))); }))); }); (t82154 / num(({ const Value t82152[] = {get(t_42880, NM(141), SITE(52032)), get(e_42877, NM(1374), SITE(52033)), ({ const Value t82153[] = {e_42877}; call(G.groundOf_5160, undefined, t82153, uint32_t(1)); })}; call(G.over20_5159, undefined, t82152, uint32_t(3)); }))); }); (t82156 / num(({ const Value t82155[] = {s2_42876, e_42877, get(t_42880, NM(141), SITE(52034)), get(e_42877, NM(1374), SITE(52035))}; call(G.flatK_5165, undefined, t82155, uint32_t(4)); }))); }))}; call(G.r3_5057, undefined, t82148, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t82119}; });
}
// function 163195
Value w5575(const Call& c) { (void)c;     Value l_43179 = c[0]; 
return get(l_43179, NM(1072), SITE(53456));
}
// function 163927
Value w5604(const Call& c) { (void)c;     Value p2_43376 = c[0]; 
for (Walk t84007(listed({Value(0.15), Value(0.85)})); t84007.next();) { Value a2_43377 = t84007.now();
(void)({ const Value t84008 = p2_43376; ({ const Value t84009[] = {add(a2_43377, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1723), Value(0.02)}; invoke(t84008, NM(143), SITE(53721), t84009, uint32_t(6)); }); });
}
(void)({ const Value t84010 = p2_43376; ({ const Value t84011[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3893), Value(0.025)}; invoke(t84010, NM(204), SITE(53722), t84011, uint32_t(3)); }); });
(void)({ const Value t84012 = p2_43376; ({ const Value t84013[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3893), Value(0.025)}; invoke(t84012, NM(204), SITE(53723), t84013, uint32_t(3)); }); });
(void)({ const Value t84014 = p2_43376; ({ const Value t84015[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3893), Value(0.025)}; invoke(t84014, NM(204), SITE(53724), t84015, uint32_t(3)); }); });
return undefined;
}
// function 164541
Value w5664(const Call& c) { (void)c;     Value q2_43544 = c[0]; 
return listed({get(q2_43544, NM(50), SITE(53969)), q2_43544});
}
// function 165508
Value w5758(const Call& c) { Globals& G = *now_; (void)c;   const double w_43853 = num(c.fn->held_()[0]); const double h4_43854 = num(c.fn->held_()[1]); const Value lo_43861 = c.fn->held_()[2]; const Value up6_43860 = c.fn->held_()[3]; const Value wet7_43858 = c.fn->held_()[4]; const Value z_43862 = c.fn->held_()[5]; const Value t_43856 = c.fn->held_()[6]; const Value s2_43855 = c.fn->held_()[7]; const Value d_43857 = c.fn->held_()[8];  Value p2_43867 = c[0]; 
(void)({ const Value t85090 = p2_43867; ({ const Value t85091[] = {Value(0.0), Value(0.0), Value(w_43853), Value(h4_43854), ({ const Value t85092 = p2_43867; ({ const Value t85093[] = {Value(0.0), Value((h4_43854 * 0.3)), Value(0.0), Value(h4_43854), listed({Value(0.0), ({ const Value t85094[] = {lo_43861}; call(G.css10_5445, undefined, t85094, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85095[] = {up6_43860}; call(G.css10_5445, undefined, t85095, uint32_t(1)); })})}; invoke(t85092, NM(266), SITE(54361), t85093, uint32_t(6)); }); }), Value(0.0)}; invoke(t85090, NM(158), SITE(54362), t85091, uint32_t(6)); }); });
(void)({ const Value t85096 = p2_43867; ({ const Value t85097[] = {glue({TX(4128), Value((h4_43854 * 0.34)), TX(462), Value((w_43853 * 0.4)), TX(231), Value((h4_43854 * 0.52)), TX(231), Value(w_43853), TX(231), Value((h4_43854 * 0.36)), TX(4129)}), f5754((equal(wet7_43858, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_43857), Value(0.0)}; invoke(t85096, NM(248), SITE(54363), t85097, uint32_t(3)); }); });
(void)({ const Value t85098 = p2_43867; ({ const Value t85099[] = {glue({TX(4128), Value((h4_43854 * 0.25)), TX(462), Value((w_43853 * 0.6)), TX(231), Value((h4_43854 * 0.33)), TX(231), Value(w_43853), TX(231), Value((h4_43854 * 0.22)), TX(4129)}), f5754((equal(wet7_43858, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_43862, TX(4130)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_43857), Value(0.0)}; invoke(t85098, NM(248), SITE(54364), t85099, uint32_t(3)); }); });
(void)({ const Value t85100 = p2_43867; ({ const Value t85101[] = {Value((w_43853 * 0.72)), Value((h4_43854 * 0.2)), Value(function(w5759, "", 1, {z_43862, t_43856, d_43857}, 2))}; invoke(t85100, NM(458), SITE(54365), t85101, uint32_t(3)); }); });
(void)({ const Value t85102 = p2_43867; ({ const Value t85103[] = {listed({listed({Value(0.0), Value((h4_43854 * 0.47))}), listed({Value((w_43853 * 0.62)), Value((h4_43854 * 0.46))})}), f5754(listed({Value(200.0), Value(200.0), Value(196.0)}), d_43857), Value(0.006)}; invoke(t85102, NM(204), SITE(54366), t85103, uint32_t(3)); }); });
if (!truthy(wet7_43858)) {
(void)({ const Value t85104 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t85105[] = {Value(function(w5760, "", 2, {p2_43867, Value(h4_43854), t_43856, d_43857}, 2))}; invoke(t85104, NM(21), SITE(54367), t85105, uint32_t(1)); }); });
}
(void)({ const Value t85106 = p2_43867; ({ const Value t85107[] = {({ const Value t85108[] = {Value((w_43853 * 0.1)), Value((w_43853 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_43856) * 0.11)))))}; call(G.mix22_5402, undefined, t85108, uint32_t(3)); }), Value((h4_43854 * 0.1)), Value(function(w5762, "", 1, {t_43856, d_43857}, 2)), Value(0.0), Value(((std::cos((num(t_43856) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t85106, NM(458), SITE(54368), t85107, uint32_t(6)); }); });
if (({ Value t85109 = get(s2_43855, NM(2279), SITE(54369)); !equal(t85109, ({ 0.0; undefined; })); })) {
{
double u_43880 = (Jmod(num(t_43856), 26.0) / 9.0);
if ((u_43880 < 1.0)) {
(void)({ const Value t85110 = p2_43867; ({ const Value t85111[] = {({ const Value t85112[] = {Value((-0.2)), Value((w_43853 + 0.2)), Value(u_43880)}; call(G.mix22_5402, undefined, t85112, uint32_t(3)); }), Value(((h4_43854 * 0.8) + (0.03 * std::sin((num(t_43856) * 1.3))))), Value(function(w5763, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_43856) * 3.0))))}; invoke(t85110, NM(458), SITE(54370), t85111, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t85113 = get(s2_43855, NM(2280), SITE(54371)); !truthy(t85113) ? t85113 : Value(!equal(wet7_43858, Value(1.0))); }))) {
(void)({ const Value t85114 = p2_43867; ({ const Value t85115[] = {Value((w_43853 * 0.3)), Value((h4_43854 * 0.15)), Value(function(w5764, "", 1, {}, 2))}; invoke(t85114, NM(458), SITE(54372), t85115, uint32_t(3)); }); });
}
if ((less(d_43857, Value(0.35), 0) && !truthy(wet7_43858))) {
{ double n3_43885 = 0.0;
for (; (n3_43885 < 8.0); (n3_43885 = (n3_43885 + 1.0))) {
(void)({ const Value t85117 = p2_43867; ({ const Value t85118[] = {Value(((Jmod((n3_43885 * 37.0), 100.0) / 100.0) * w_43853)), Value((h4_43854 * (0.6 + (Jmod((n3_43885 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3843), Value(((0.35 - num(d_43857)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t85117, NM(158), SITE(54373), t85118, uint32_t(6)); }); });
} }
}
if (equal(wet7_43858, Value(1.0))) {
{ double n3_43886 = 0.0;
for (; (n3_43886 < 30.0); (n3_43886 = (n3_43886 + 1.0))) {
{
double a2_43887 = ((Jmod((n3_43886 * 61.0), 100.0) / 100.0) * w_43853); double b_43888 = (h4_43854 - Jmod(({ double t85120 = ((Jmod((n3_43886 * 37.0), 100.0) / 100.0) * h4_43854); (t85120 + (num(t_43856) * 2.6)); }), h4_43854));
(void)({ const Value t85121 = p2_43867; ({ const Value t85122[] = {listed({listed({Value(a2_43887), Value(b_43888)}), listed({Value((a2_43887 - 0.008)), Value((b_43888 - 0.05))})}), TX(3845), Value(0.004)}; invoke(t85121, NM(204), SITE(54374), t85122, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43858, Value(2.0))) {
{ double n3_43889 = 0.0;
for (; (n3_43889 < 30.0); (n3_43889 = (n3_43889 + 1.0))) {
(void)({ const Value t85124 = p2_43867; ({ const Value t85125[] = {Value(Jmod(({ double t85127 = ((Jmod((n3_43889 * 61.0), 100.0) / 100.0) * w_43853); (t85127 + (0.03 * std::sin(({ double t85126 = (num(t_43856) * 0.8); (t85126 + n3_43889); })))); }), w_43853)), Value((h4_43854 - Jmod(({ double t85128 = ((Jmod((n3_43889 * 37.0), 100.0) / 100.0) * h4_43854); (t85128 + (num(t_43856) * 0.22)); }), h4_43854))), Value(0.012), Value(0.012), TX(3846), Value(0.0)}; invoke(t85124, NM(158), SITE(54375), t85125, uint32_t(6)); }); });
} }
}
if (equal(wet7_43858, Value(3.0))) {
(void)({ const Value t85129 = p2_43867; ({ const Value t85130[] = {Value(0.0), Value(0.0), Value(w_43853), Value(h4_43854), ({ const Value t85131[] = {({ const Value t85132[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43857}; call(G.mixc15_5444, undefined, t85132, uint32_t(3)); }), Value(0.6)}; call(G.css10_5445, undefined, t85131, uint32_t(2)); }), Value(0.0)}; invoke(t85129, NM(158), SITE(54376), t85130, uint32_t(6)); }); });
}
return undefined;
}
// function 167119
Value w5893(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44297 = c[0]; 
return ({ const Value t86492[] = {p2_44297, Value(object())}; call(G.compressor_1793, undefined, t86492, uint32_t(2)); });
}
// silence 168373
Value f5990(Value c2_44590, Value d_44591) { 
const Value t87205 = c2_44590; needObject(t87205); Value P15_44592 = get(t87205, NM(794), SITE(55505)); Value G17_44593 = get(t87205, NM(452), SITE(55506)); bool v_44594 = equal(get(d_44591, NM(164), SITE(55507)), TX(4447)); Value X_44595 = ({ Value t87206 = get(G17_44593, NM(716), SITE(55508)); add(t87206, Value((equal(get(d_44591, NM(164), SITE(55509)), TX(2655)) ? 0.95 : 0.45))); }); bool hall5_44596 = equal(get(c2_44590, NM(446), SITE(55510)), TX(2958)); double len2_44597 = 7.5; bool mute_44598 = (v_44594 || equal(get(d_44591, NM(164), SITE(55511)), TX(2655)));
return made(SHAPE(950), {Value(len2_44597), Value((mute_44598 ? 0.0 : (len2_44597 - 0.1))), (mute_44598 ? null : listed({Value(0.62)})), (equal(get(d_44591, NM(164), SITE(55515)), TX(4461)) ? listed({Value((num(add(add(Value((num(get(G17_44593, NM(665), SITE(55512))) - 1.1)), X_44595), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_44596 ? listed({Value((num(add(add(get(G17_44593, NM(665), SITE(55513)), X_44595), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G17_44593, NM(665), SITE(55514)), X_44595), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5991, "at", 1, {X_44595, Value(v_44594), d_44591, G17_44593}, 2))});
}
// at 168540
Value w6055(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value G17_44773 = c.fn->held_()[1]; const double hit3_44774 = num(c.fn->held_()[2]); const Value d_44778 = c.fn->held_()[3];  Value t_44782 = c[0]; 
double dx_44783 = f6052(t_44782, hit3_44774); Value a2_44784 = ({ Value t87503 = listed({listed({Value(0.0), add(get(P15_44772, NM(327), SITE(55727)), Value(0.4)), TX(70)}), listed({Value(3.0), add(get(P15_44772, NM(327), SITE(55728)), Value(0.4)), TX(70)}), listed({Value(5.4), add(get(G17_44773, NM(716), SITE(55729)), Value(0.85)), TX(1086)}), listed({Value(8.0), add(get(G17_44773, NM(716), SITE(55730)), Value(0.85)), TX(1258)})}); f5679(t_44782, TX(2694), t87503, made(SHAPE(231), {Value((-1.0))})); }); Value b_44785 = ({ Value t87504 = listed({listed({Value(0.0), add(get(P15_44772, NM(327), SITE(55731)), Value(1.1)), TX(70)}), listed({Value(3.4), add(get(P15_44772, NM(327), SITE(55732)), Value(1.1)), TX(70)}), listed({Value(6.2), add(get(G17_44773, NM(716), SITE(55733)), Value(1.45)), TX(4431)})}); f5679(t_44782, TX(4486), t87504, made(SHAPE(231), {Value((-1.0))})); }); Value r_44786 = ({ Value t87505 = listed({listed({Value(0.0), Value((num(get(P15_44772, NM(12), SITE(55734))) - 0.6)), TX(70)}), listed({Value(5.8), Value((num(get(P15_44772, NM(12), SITE(55735))) - 0.6)), TX(70)}), listed({Value(7.2), Value((num(get(G17_44773, NM(665), SITE(55736))) - 1.35)), TX(1086)})}); f5679(t_44782, TX(2848), t87505, made(SHAPE(231), {Value(1.0)})); }); double q2_44787 = (1.0 - std::exp(((-Jmax(0.0, (num(t_44782) - hit3_44774))) * 2.4)));
Value w_44788 = ({ const Value t87506[] = {Value(((num(t_44782) - hit3_44774) / 0.9))}; call(G.clamp40_5539, undefined, t87506, uint32_t(1)); });
return made(SHAPE(967), {made(SHAPE(973), {Value(dx_44783), Value(({ double t87507 = ((-0.09) * num(w_44788)); (t87507 * (1.0 - num(w_44788))); })), Value((dx_44783 / 0.4)), Value((dx_44783 / 0.4)), Value(0.0), Value(false), Value((less(t_44782, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t87510 = listed({({ const Value t87508 = d_44778; ({ const Value t87509[] = {t_44782}; invoke(t87508, NM(54), SITE(55737), t87509, uint32_t(1)); }); }), a2_44784, b_44785, r_44786}); ({ const Value t87511[] = {Value(function(w6056, "", 1, {P15_44772}, 2))}; invoke(t87510, NM(53), SITE(55738), t87511, uint32_t(1)); }); }), listed({Value(function(w6057, "", 1, {P15_44772, t_44782, Value(hit3_44774)}, 2))}), listed({Value(function(w6058, "", 1, {P15_44772, t_44782, Value(dx_44783), G17_44773, Value(hit3_44774), Value(q2_44787)}, 2))}), Value(function(w6061, "fx", 2, {Value(hit3_44774), t_44782}, 2))});
}
// function 168745
Value w6101(const Call& c) { (void)c;     Value p2_44950 = c[0]; 
return ({ const Value t87828 = p2_44950; ({ const Value t87829[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(665), Value(0.6)}; invoke(t87828, NM(158), SITE(55962), t87829, uint32_t(6)); }); });
}
// function 169023
Value w6156(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_45181 = num(c.fn->held_()[0]); const double L3_45182 = num(c.fn->held_()[1]); const double pump_45176 = num(c.fn->held_()[2]); const Value i_45185 = c.fn->held_()[3]; const Value y_45174 = c.fn->held_()[4]; const Value s2_45186 = c.fn->held_()[5]; const Value G17_45173 = c.fn->held_()[6];  Value p2_45187 = c[0]; 
Value e_45188 = ({ const Value t88259[] = {p2_45187, made(SHAPE(1019), {Value(arm3_45181), Value(L3_45182), Value(pump_45176)})}; call(G.hoist_1790, undefined, t88259, uint32_t(2)); });
if (!equal(i_45185, ({ 0.0; undefined; }))) {
{
(void)({ const Value t88260[] = {p2_45187, e_45188, listed({element(e_45188, 0.0), add(add(y_45174, ({ const Value t88261 = get(s2_45186, NM(221), SITE(56190)); !t88261.none() ? t88261 : get(G17_45173, NM(221), SITE(56191)); })), Value(0.12))})}; call(G.chain_1791, undefined, t88260, uint32_t(3)); });
const Value t88263 = listOf(({ const Value t88262[] = {i_45185}; call(G.engineSize_1784, undefined, t88262, uint32_t(1)); })); Value W9_45189 = element(t88263, 0.0);
(void)({ const Value t88264[] = {p2_45187, listed({element(e_45188, 0.0), add(add(y_45174, ({ const Value t88265 = get(s2_45186, NM(221), SITE(56192)); !t88265.none() ? t88265 : get(G17_45173, NM(221), SITE(56193)); })), Value(0.12))}), listed({Value(({ Value t88266 = element(e_45188, 0.0); (num(t88266) - (num(W9_45189) * 0.28)); })), Value((num(add(y_45174, ({ const Value t88267 = get(s2_45186, NM(221), SITE(56194)); !t88267.none() ? t88267 : get(G17_45173, NM(221), SITE(56195)); }))) - 0.02))})}; call(G.chain_1791, undefined, t88264, uint32_t(3)); });
(void)({ const Value t88268[] = {p2_45187, listed({element(e_45188, 0.0), add(add(y_45174, ({ const Value t88269 = get(s2_45186, NM(221), SITE(56196)); !t88269.none() ? t88269 : get(G17_45173, NM(221), SITE(56197)); })), Value(0.12))}), listed({({ Value t88270 = element(e_45188, 0.0); add(t88270, Value((num(W9_45189) * 0.28))); }), Value((num(add(y_45174, ({ const Value t88271 = get(s2_45186, NM(221), SITE(56198)); !t88271.none() ? t88271 : get(G17_45173, NM(221), SITE(56199)); }))) - 0.02))})}; call(G.chain_1791, undefined, t88268, uint32_t(3)); });
}
}
return undefined;
}
// at 169053
Value w6162(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_45210 = truthy(c.fn->held_()[0]); const double y02_45212 = num(c.fn->held_()[1]); const double y12_45213 = num(c.fn->held_()[2]); const Value what_45205 = c.fn->held_()[3]; const Value c2_45204 = c.fn->held_()[4]; const Value mx_45214 = c.fn->held_()[5]; const double dir_45215 = num(c.fn->held_()[6]); const double F7_45209 = num(c.fn->held_()[7]); const Value X_45211 = c.fn->held_()[8]; const double up6_45208 = num(c.fn->held_()[9]); const bool lift6_45207 = truthy(c.fn->held_()[10]); const Value G17_45206 = c.fn->held_()[11];  Value t_45217 = c[0]; 
double down5_45218 = ({ Value t88305 = ({ const Value t88301[] = {t_45217, Value(0.8), Value(1.9)}; call(G.S21_5601, undefined, t88301, uint32_t(3)); }); (num(t88305) * (1.0 - (engine3_45210 ? 0.0 : ({ double t88304 = (0.5 * num(({ const Value t88302[] = {t_45217, Value(3.34), Value(3.66)}; call(G.S21_5601, undefined, t88302, uint32_t(3)); }))); (t88304 + (0.5 * num(({ const Value t88303[] = {t_45217, Value(3.78), Value(4.12)}; call(G.S21_5601, undefined, t88303, uint32_t(3)); })))); })))); }); Value y_45219 = ({ const Value t88306[] = {Value(y02_45212), Value(y12_45213), Value(down5_45218)}; call(G.mix27_5597, undefined, t88306, uint32_t(3)); }); Value show4_45220 = ({ const bool t88308 = equal(what_45205, TX(2801)); !t88308 ? Value(t88308) : ({ const Value t88307[] = {t_45217, Value(1.95), Value(3.25)}; call(G.on8_5602, undefined, t88307, uint32_t(3)); }); }); bool fresh4_45221 = less(t_45217, Value(2.6), 1); Value m3_45222 = ({ Value t88309 = get(c2_45204, NM(696), SITE(56227)); Value t88310 = listed({listed({Value(0.0), mx_45214, TX(358), made(SHAPE(140), {TX(4002)})}), listed({Value(0.85), mx_45214, TX(4152)}), listed({Value((equal(what_45205, TX(2801)) ? 1.95 : 2.2)), mx_45214, TX(70), made(SHAPE(140), {TX(1104)})}), listed({Value(3.3), mx_45214, TX(4152)}), listed({Value(4.2), mx_45214, (engine3_45210 ? TX(1086) : TX(358)), (engine3_45210 ? Value(object()) : made(SHAPE(140), {TX(4002)}))})}); f5679(t_45217, t88309, t88310, made(SHAPE(1011), {Value(dir_45215), Value(F7_45209)})); });
if ((engine3_45210 && less(t_45217, Value(4.2), 1))) {
} else {
if ((less(t_45217, Value(0.85), 0) || less(t_45217, Value(4.2), 1))) {
{
double e_45223 = (Jmin((y02_45212 + 0.06), (F7_45209 + 1.9)) + (0.035 * num(({ const Value t88311[] = {t_45217, Value((less(t_45217, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5378, undefined, t88311, uint32_t(2)); }))));
(void)f5680(m3_45222, Value((num(X_45211) - (dir_45215 * 0.22))), Value(e_45223), undefined);
}
} else {
if (!truthy(show4_45220)) {
(void)({ double t88312 = (num(X_45211) - (dir_45215 * (engine3_45210 ? 0.42 : 0.34))); Value t88313 = add(y_45219, Value(0.14)); f5680(m3_45222, Value(t88312), t88313, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)f5680(m3_45222, add(mx_45214, Value((dir_45215 * 0.34))), Value((F7_45209 + 1.42)), undefined);
(void)({ const Value t88314 = null; set(m3_45222, NM(58), t88314, SITE(56228)); t88314; });
}
}
}
}
return made(SHAPE(1021), {made(SHAPE(1022), {Value(up6_45208), Value(0.0)}), Value((lift6_45207 ? up6_45208 : 0.0)), Value(!lift6_45207), Value(array()), listed({m3_45222}), listed({Value(function(w6163, "", 1, {X_45211, Value(F7_45209), y_45219, Value(engine3_45210), G17_45206, Value(down5_45218), show4_45220, mx_45214, Value(dir_45215), Value(fresh4_45221)}, 2))})});
}
// at 169218
Value w6203(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45345 = num(c.fn->held_()[0]); const Value clear2_45346 = c.fn->held_()[1]; const Value c2_45340 = c.fn->held_()[2]; const Value G17_45341 = c.fn->held_()[3]; const Value H1_45344 = c.fn->held_()[4]; const Value H22_45348 = c.fn->held_()[5]; const Value d_45347 = c.fn->held_()[6]; const Value far7_45349 = c.fn->held_()[7]; const Value i1_45342 = c.fn->held_()[8]; const Value i2_45343 = c.fn->held_()[9];  Value t_45356 = c[0]; 
bool a2_45357 = less(t_45356, Value(3.75), 0); Value y_45358 = (a2_45357 ? ({ const Value t88533[] = {Value(y02_45345), clear2_45346, ({ const Value t88534[] = {t_45356, Value(0.3), Value(2.1)}; call(G.S21_5601, undefined, t88534, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88533, uint32_t(3)); }) : ({ const Value t88535[] = {clear2_45346, Value(y02_45345), ({ const Value t88536[] = {t_45356, Value(5.4), Value(7.0)}; call(G.S21_5601, undefined, t88536, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88535, uint32_t(3)); })); double dx_45359 = (a2_45357 ? (1.9 * num(({ const Value t88537[] = {t_45356, Value(2.3), Value(4.0)}; call(G.S21_5601, undefined, t88537, uint32_t(3)); }))) : (less(t_45356, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t88538[] = {t_45356, Value(3.6), Value(5.3)}; call(G.S21_5601, undefined, t88538, uint32_t(3)); })))) : (1.9 * num(({ const Value t88539[] = {t_45356, Value(7.4), Value(9.0)}; call(G.S21_5601, undefined, t88539, uint32_t(3)); }))))); Value h4_45360 = ({ Value t88544 = ({ Obj* t88540 = object(2); copyInto(t88540, G17_45341); t88540->put(NM(221), (a2_45357 ? H1_45344 : H22_45348)); Value{t88540}; }); f6154(c2_45340, t88544, y_45358, dx_45359, (truthy(({ const Value t88543 = ({ const Value t88541[] = {t_45356, Value(0.2), Value(2.1)}; call(G.on8_5602, undefined, t88541, uint32_t(3)); }); truthy(t88543) ? t88543 : ({ const Value t88542[] = {t_45356, Value(5.4), Value(7.0)}; call(G.on8_5602, undefined, t88542, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_45356) * 9.0)))) : 0.0)); }); Value stay_45361 = ({ Value t88545 = get(h4_45360, NM(114), SITE(56361)); add(t88545, Value((num(d_45347) * 0.66))); }); bool run9_45362 = less(t_45356, Value(10.6), 1); Value turn6_45363 = ({ const Value t88546[] = {t_45356, Value(9.7), Value(10.6)}; call(G.on8_5602, undefined, t88546, uint32_t(3)); });
Value m3_45364 = undefined;
if (less(t_45356, Value(8.7), 0)) {
{
(void)(m3_45364 = made(SHAPE(898), {get(c2_45340, NM(696), SITE(56362)), stay_45361, Value((-num(d_45347))), t_45356, (truthy(({ const Value t88549 = ({ const Value t88547[] = {t_45356, Value(0.2), Value(2.1)}; call(G.on8_5602, undefined, t88547, uint32_t(3)); }); truthy(t88549) ? t88549 : ({ const Value t88548[] = {t_45356, Value(5.4), Value(7.0)}; call(G.on8_5602, undefined, t88548, uint32_t(3)); }); })) ? TX(238) : TX(1260))}));
if (equal(get(m3_45364, NM(144), SITE(56363)), TX(238))) {
(void)({ Value t88551 = m3_45364; Value t88552 = ({ Value t88550 = get(h4_45360, NM(114), SITE(56364)); add(t88550, Value((num(d_45347) * 0.42))); }); f5680(t88551, t88552, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45356) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t88554 = ({ const Value t88553[] = {t_45356, Value(2.3), Value(5.3)}; call(G.on8_5602, undefined, t88553, uint32_t(3)); }); truthy(t88554) ? t88554 : Value(less(t_45356, Value(7.4), 1)); }))) {
(void)({ Value t88556 = m3_45364; ({ const double t88555 = (((-num(d_45347)) * dx_45359) * 4.0); set(t88556, NM(142), Value(t88555), SITE(56365)); t88555; }); });
}
}
}
}
if (less(t_45356, Value(8.7), 3)) {
(void)(m3_45364 = ({ const Value t88557[] = {t_45356, c2_45340, far7_45349, d_45347}; call(G.standBack_5614, undefined, t88557, uint32_t(4)); }));
}
Value o_45365 = ({ const Value t88558[] = {t_45356, c2_45340, d_45347}; call(G.onlooker_5615, undefined, t88558, uint32_t(3)); });
double pulse_45366 = (truthy(turn6_45363) ? (std::sin((num(t_45356) * 24.0)) * 0.018) : (run9_45362 ? ({ double t88559 = (std::sin((num(t_45356) * 61.0)) * 0.012); (t88559 * (1.0 + (2.0 * std::exp(((-(num(t_45356) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t88560 = object(7); t88560->put(NM(1072), made(SHAPE(917), {Value(less(t_45356, Value(8.7), 0)), Value(less(t_45356, Value(7.15), 0)), Value(pulse_45366), Value(run9_45362)})); t88560->put(NM(2289), Value(less(t_45356, Value(8.7), 0))); t88560->put(NM(1483), listed({TX(1119)})); t88560->put(NM(2265), listed({m3_45364, o_45365})); { const Name k_ = nameOf(((std::fabs(dx_45359) > 1.25) ? TX(986) : TX(362))); t88560->put(k_, (less(t_45356, Value(8.7), 0) ? listed({Value(function(w6204, "", 1, {h4_45360, Value(a2_45357), i1_45342, t_45356, i2_45343, H1_45344, H22_45348, c2_45340, G17_45341}, 2))}) : Value(array()))); } t88560->put(NM(2317), Value(true)); t88560->put(NM(290), (run9_45362 ? made(SHAPE(814), {Value((num(t_45356) - 10.6))}) : null)); Value{t88560}; });
}
// newRun 180158
Value f6390() { Globals& G = *now_; 
(void)f6389(undefined);
(void)({ Value t90222 = G.S36_6039; ({ const Value t90221 = ({ Value t90219; t90219 = ({ const Value t90220 = G.place8_6042; if (t90220.none()) goto L90218; get(t90220, NM(392), SITE(57764)); }); L90218: t90219; }); set(t90222, NM(1443), t90221, SITE(57765)); t90221; }); });
(void)({ const bool t90223 = false; set(G.S36_6039, NM(1785), Value(t90223), SITE(57766)); t90223; });
(void)({ Value t90226 = G.S36_6039; ({ const Value t90225 = made(SHAPE(1104), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t90224[] = {get(G.S36_6039, NM(141), SITE(57767))}; call(G.bestKey_6045, undefined, t90224, uint32_t(1)); })}); set(t90226, NM(362), t90225, SITE(57768)); t90225; }); });
(void)f6395(false);
(void)({ const Value t90227[] = {TX(2)}; call(G.say4_7562, undefined, t90227, uint32_t(1)); });
(void)f6391();
(void)({ Value t90229 = G.S36_6039; ({ const Value t90228 = Value(object()); set(t90229, NM(2409), t90228, SITE(57769)); t90228; }); });
Value k_46136 = ({ const Value t90230[] = {get(G.S36_6039, NM(141), SITE(57770))}; call(G.track2_6044, undefined, t90230, uint32_t(1)); });
(void)({ const Value t90231 = G.stand7_6022; ({ const Value t90232[] = {made(SHAPE(1105), {get(G.S36_6039, NM(141), SITE(57771)), get(k_46136, NM(1763), SITE(57772)), ({ Value t90233 = get(k_46136, NM(1763), SITE(57773)); add(t90233, get(k_46136, NM(1940), SITE(57774))); })})}; invoke(t90231, NM(2067), SITE(57775), t90232, uint32_t(1)); }); });
(void)({ const Value t90234 = G.stand7_6022; ({ const Value t90235[] = {TX(4816)}; invoke(t90234, NM(132), SITE(57776), t90235, uint32_t(1)); }); });
return undefined;
}
// at15 180616
Value f6405(Value e_46219, Value el2_46212, Value key7_46213, Box* box10_46215, Value set8_46216) { Globals& G = *now_; 
Value r_46220 = ({ const Value t90486 = el2_46212; invoke(t90486, NM(11), SITE(58034), nullptr, uint32_t(0)); }); Value z_46221 = call(G.over22_6096, undefined, nullptr, uint32_t(0));
if (truthy(z_46221)) {
{
double d_46225 = ({ Value t90487 = global(NM(10), SITE(58035)); (num(t90487) - num(get(e_46219, NM(2421), SITE(58036)))); });
if (equal(key7_46213, TX(4883))) {
(void)f6409(Value(less(Value(d_46225), add((truthy(box10_46215->v) ? Value(({ double t90489 = ({ Value t90488 = global(NM(10), SITE(58037)); (num(t90488) - num(get(r_46220, NM(13), SITE(58038)))); }); Jmax(t90489, num(get(z_46221, NM(13), SITE(58039)))); })) : get(z_46221, NM(13), SITE(58040))), Value(14.0)), 1)));
}
(void)f6404(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_46225), get(z_46221, NM(209), SITE(58045)), 0) ? ({ double t90492 = ({ double t90490 = G.FIRST5_6095; (t90490 * (d_46225 - G.LOW16_6091)); }); (t90492 / ({ Value t90491 = get(z_46221, NM(209), SITE(58041)); (num(t90491) - G.LOW16_6091); })); }) : ({ double t90497 = G.FIRST5_6095; (t90497 + ({ double t90496 = ({ double t90493 = (1.0 - G.FIRST5_6095); (t90493 * (d_46225 - num(get(z_46221, NM(209), SITE(58042))))); }); (t90496 / ({ double t90495 = ({ Value t90494 = get(z_46221, NM(13), SITE(58043)); (num(t90494) - num(get(z_46221, NM(209), SITE(58044)))); }); (t90495 - G.TOP12_6090); })); })); }))))), key7_46213, el2_46212);
return undefined;
}
}
Value low9_46222 = call(G.unseen_6094, undefined, nullptr, uint32_t(0)); Value y12_46223 = (truthy(low9_46222) ? Value(({ Value t90498 = global(NM(10), SITE(58046)); (num(t90498) - G.LOW16_6091); })) : get(r_46220, NM(1949), SITE(58047))); Value h4_46224 = (truthy(low9_46222) ? Value(({ Value t90499 = call(G.far6_6093, undefined, nullptr, uint32_t(0)); (num(t90499) - G.LOW16_6091); })) : get(r_46220, NM(42), SITE(58048)));
if (equal(key7_46213, TX(4883))) {
(void)f6409(Value(({ Value t90501 = get(e_46219, NM(2421), SITE(58049)); less(t90501, Value(((truthy(box10_46215->v) ? ({ Value t90500 = get(r_46220, NM(13), SITE(58050)); Jmin(num(t90500), (num(y12_46223) - num(h4_46224))); }) : (num(y12_46223) - num(h4_46224))) - 14.0)), 0); })));
}
(void)f6404(Value(Jmax(0.06, Jmin(1.0, ({ double t90502 = (num(y12_46223) - num(get(e_46219, NM(2421), SITE(58051)))); (t90502 / (num(h4_46224) - G.TOP12_6090)); })))), key7_46213, el2_46212);
return undefined;
}
// few 698
Value w6560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92600 = ({ const Value t92597 = ({ const bool t92595 = (equal(get(G.HUD_66, NM(249), SITE(60340)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(60341)), Value(2.0))); !t92595 ? Value(t92595) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92597) ? t92597 : ({ const Value t92596 = get(G.upright_62, NM(2429), SITE(60342)); truthy(t92596) ? t92596 : get(G.low_63, NM(2429), SITE(60343)); }); }); !truthy(t92600) ? t92600 : Value(!truthy(({ const Value t92598 = get(get(global(NM(5), SITE(60344)), NM(6), SITE(60345)), NM(18), SITE(60346)); ({ const Value t92599[] = {TX(4885)}; invoke(t92598, NM(2414), SITE(60347), t92599, uint32_t(1)); }); }))); });
}
// function 1548
Value w6696(const Call& c) { (void)c;   const Value p_47320 = c.fn->held_()[0];  Value f3_47325 = c[0]; Value i_47326 = c[1]; 
return ({ const Value t93890 = p_47320; ({ const Value t93891[] = {Value(((num(i_47326) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_47325, TX(5274)}; invoke(t93890, NM(2588), SITE(61439), t93891, uint32_t(7)); }); });
}
// live 2990
Value w6807(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47196 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value press3_47199 = c.fn->held_()[4]; const Value fuel2_47198 = c.fn->held_()[5]; const Value clk2_47192 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_48108 = c[0]; Value S37_48109 = c[1]; Value D10_48110 = c[2]; Value v_48111 = c[3]; 
Value t_48112 = get(v_48111, NM(153), SITE(62693)); Value N8_48113 = TX(5754); Value hub2_48114 = TX(565);
(void)({ const Value t96048 = listed({({ const Value t96042[] = {t_48112}; call(oilT2_47196, undefined, t96042, uint32_t(1)); }), ({ const Value t96043[] = {t_48112}; call(water5_47197, undefined, t96043, uint32_t(1)); }), ({ const Value t96044[] = {t_48112}; call(oilP2_47195, undefined, t96044, uint32_t(1)); }), ({ const Value t96045[] = {({ const Value t96046[] = {t_48112, D10_48110}; call(press3_47199, undefined, t96046, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47194, undefined, t96045, uint32_t(3)); }), ({ const Value t96047[] = {t_48112, D10_48110}; call(fuel2_47198, undefined, t96047, uint32_t(2)); })}); ({ const Value t96049[] = {Value(function(w6808, "", 2, {p_48108, clk2_47192, clamp54_47194, N8_48113, hub2_48114, self}, 2))}; invoke(t96048, NM(21), SITE(62694), t96049, uint32_t(1)); }); });
(void)({ const Value t96055 = listed({listed({TX(5569), ({ const Value t96050 = get(v_48111, NM(132), SITE(62695)); !truthy(t96050) ? t96050 : Value(!truthy(get(t_48112, NM(2391), SITE(62696)))); })}), listed({TX(5569), ({ const Value t96053 = ({ const Value t96051 = get(v_48111, NM(132), SITE(62697)); !truthy(t96051) ? t96051 : get(t_48112, NM(2391), SITE(62698)); }); !truthy(t96053) ? t96053 : Value(less(({ const Value t96052 = get(t_48112, NM(2541), SITE(62699)); truthy(t96052) ? t96052 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96054 = get(v_48111, NM(132), SITE(62700)); !truthy(t96054) ? t96054 : Value(!!truthy(get(t_48112, NM(2542), SITE(62701)))); })}), listed({TX(5569), Value(!!truthy(get(t_48112, NM(681), SITE(62702))))})}); ({ const Value t96056[] = {Value(function(w6809, "", 2, {p_48108}, 2))}; invoke(t96055, NM(21), SITE(62703), t96056, uint32_t(1)); }); });
(void)f6680(p_48108, get(v_48111, NM(1045), SITE(62704)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96057 = p_48108; ({ const Value t96058[] = {get(v_48111, NM(38), SITE(62705)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t96059 = v_48111; ({ const Value t96060[] = {TX(5508), TX(5695)}; invoke(t96059, NM(269), SITE(62706), t96060, uint32_t(2)); }); }), ({ Obj* t96061 = object(2); copyInto(t96061, SANS3_47206); t96061->put(NM(2433), Value(15.0)); Value{t96061}; })}; invoke(t96057, NM(2582), SITE(62707), t96058, uint32_t(6)); }); });
for (Walk t96062(listed({listed({Value((-58.0)), ({ const Value t96064[] = {Value(((-125.0) + (250.0 * num(f6685(v_48111, f6681(D10_48110, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96064, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t96065 = p_48108; ({ const Value t96066[] = {S37_48109, get(v_48111, NM(0), SITE(62708))}; invoke(t96065, NM(1425), SITE(62709), t96066, uint32_t(2)); }); })})})); t96062.next();) { const Value t96063 = listOf(t96062.now()); Value X_48126 = element(t96063, 0.0); Value w_48127 = element(t96063, 1.0);
{
(void)({ const Value t96067 = p_48108; ({ const Value t96068[] = {X_48126, Value(4.0), w_48127, TX(5273), Value(51.0), Value(2.8), N8_48113, Value(0.0)}; invoke(t96067, NM(681), SITE(62710), t96068, uint32_t(8)); }); });
(void)({ const Value t96069 = p_48108; ({ const Value t96070[] = {X_48126, Value(4.0), Value(9.6), hub2_48114}; invoke(t96069, NM(262), SITE(62711), t96070, uint32_t(4)); }); });
(void)({ const Value t96071 = p_48108; ({ const Value t96072[] = {X_48126, Value(4.0), Value(9.6), Value(0.9), TX(5755)}; invoke(t96071, NM(48), SITE(62712), t96072, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3297
Value w6838(const Call& c) { (void)c;   const Value p_48306 = c.fn->held_()[0];  const Value t96538 = listOf(c[0]); Value c2_48317 = element(t96538, 0.0); Value on13_48318 = element(t96538, 1.0); Value i_48319 = c[1]; 
return ({ const Value t96539 = p_48306; ({ const Value t96540[] = {Value((-4.6)), Value((6.0 + (num(i_48319) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_48318) ? c2_48317 : TX(5806))}; invoke(t96539, NM(113), SITE(62972), t96540, uint32_t(6)); }); });
}
// snail 4250
Value w6880(const Call& c) { (void)c;     Value p_48564 = c[0]; Value x_48565 = c[1]; Value y_48566 = c[2]; Value h4_48567 = c[3]; Value c2_48568 = c[4]; Value w_48569 = c[5]; 
double q2_48570 = (num(h4_48567) / 2.0);
(void)({ const Value t97028 = p_48564; ({ const Value t97029[] = {Value((num(x_48565) - (q2_48570 * 0.2))), add(y_48566, Value((q2_48570 * 0.15))), Value((q2_48570 * 0.72)), w_48569, c2_48568}; invoke(t97028, NM(48), SITE(63258), t97029, uint32_t(5)); }); });
(void)({ const Value t97030 = p_48564; ({ const Value t97031[] = {Value((num(x_48565) - (q2_48570 * 0.2))), add(y_48566, Value((q2_48570 * 0.15))), Value((q2_48570 * 0.22)), c2_48568}; invoke(t97030, NM(262), SITE(63259), t97031, uint32_t(4)); }); });
(void)({ const Value t97032 = p_48564; ({ const Value t97033[] = {c2_48568, w_48569, Value((num(x_48565) - (q2_48570 * 0.2))), Value((num(y_48566) - (q2_48570 * 0.57))), add(x_48565, Value(q2_48570)), Value((num(y_48566) - (q2_48570 * 0.57))), add(x_48565, Value(q2_48570)), add(y_48566, Value((q2_48570 * 0.05))), add(x_48565, Value((q2_48570 * 0.5))), add(y_48566, Value((q2_48570 * 0.05)))}; invoke(t97032, NM(49), SITE(63260), t97033, uint32_t(10)); }); });
return undefined;
}
// back 6419
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49725 = c[0]; Value S37_49726 = c[1]; 
(void)({ const Value t100164 = p_49725; ({ const Value t100165[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5492), TX(6137), Value(1.4)}; invoke(t100164, NM(307), SITE(65300), t100165, uint32_t(5)); }); });
(void)({ const Value t100166 = p_49725; ({ const Value t100167[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6329), TX(6330)}; invoke(t100166, NM(113), SITE(65301), t100167, uint32_t(7)); }); });
(void)({ const Value t100168 = p_49725; ({ const Value t100169[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6329), TX(6330)}; invoke(t100168, NM(113), SITE(65302), t100169, uint32_t(7)); }); });
{ double i_49730 = 0.0;
for (; (i_49730 < 5.0); (i_49730 = (i_49730 + 1.0))) {
(void)({ const Value t100171 = p_49725; ({ const Value t100172[] = {TX(6331), Value(1.0), Value((-134.0)), Value((34.0 - (i_49730 * 24.0))), Value(22.0), Value((34.0 - (i_49730 * 24.0)))}; invoke(t100171, NM(49), SITE(65303), t100172, uint32_t(6)); }); });
} }
(void)({ const Value t100173[] = {Value(36.0), Value(function(w7100, "", 2, {p_49725, S37_49726, self}, 2))}; call(G.rowOf_167, undefined, t100173, uint32_t(2)); });
double n3_49727 = ({ Value t100174 = get(S37_49726, NM(251), SITE(65304)); (num(t100174) / num(get(S37_49726, NM(2605), SITE(65305)))); }); Value e_49728 = ({ const Value t100175 = p_49725; ({ const Value t100176[] = {S37_49726, Value((152.0 / n3_49727)), Value(9.6)}; invoke(t100175, NM(331), SITE(65306), t100176, uint32_t(3)); }); });
{ Value i_49733 = Value(0.0);
for (; less(i_49733, Value(n3_49727), 2); (void)(i_49733 = add(i_49733, e_49728))) {
(void)({ const Value t100178 = p_49725; ({ const Value t100179[] = {Value(({ double t100181 = ({ Value t100180 = i_49733; (num(t100180) * num(get(S37_49726, NM(2605), SITE(65307)))); }); (t100181 / num(get(S37_49726, NM(2585), SITE(65308)))); })), ({ const Value t100182[] = {({ const Value t100183 = self; ({ const Value t100184[] = {Value((num(i_49733) / n3_49727))}; invoke(t100183, NM(114), SITE(65309), t100184, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_128, undefined, t100182, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t100186 = ({ Value t100185 = i_49733; (num(t100185) * num(get(S37_49726, NM(2605), SITE(65310)))); }); less(Value(t100186), get(S37_49726, NM(24), SITE(65311)), 3); }) ? TX(6332) : TX(6333)), ({ Obj* t100187 = object(2); copyInto(t100187, G.SQUARE_161); t100187->put(NM(153), Value(0.13)); Value{t100187}; })}; invoke(t100178, NM(2582), SITE(65312), t100179, uint32_t(6)); }); });
} }
Value x_49729 = get(p_49725, NM(7), SITE(65313));
(void)({ const Value t100188 = TX(6333); set(x_49729, NM(179), t100188, SITE(65314)); t100188; });
(void)({ const double t100189 = 1.4; set(x_49729, NM(183), Value(t100189), SITE(65315)); t100189; });
(void)({ const Value t100190 = x_49729; invoke(t100190, NM(180), SITE(65316), nullptr, uint32_t(0)); });
{ double i_49734 = 0.0;
for (; (i_49734 <= 40.0); (i_49734 = (i_49734 + 1.0))) {
(void)({ const Value t100192 = x_49729; ({ const Value t100193[] = {({ const Value t100194 = self; ({ const Value t100195[] = {Value((i_49734 / 40.0))}; invoke(t100194, NM(114), SITE(65317), t100195, uint32_t(1)); }); }), Value((num(({ const Value t100196 = self; ({ const Value t100197[] = {Value((i_49734 / 40.0))}; invoke(t100196, NM(562), SITE(65318), t100197, uint32_t(1)); }); })) - 3.0))}; invoke(t100192, NM(186), SITE(65319), t100193, uint32_t(2)); }); });
} }
(void)({ const Value t100198 = x_49729; invoke(t100198, NM(184), SITE(65320), nullptr, uint32_t(0)); });
(void)({ const Value t100199 = p_49725; ({ const Value t100200[] = {add(TX(5517), get(S37_49726, NM(2585), SITE(65321))), Value((-56.0)), Value(64.0), Value(7.8), TX(4232)}; invoke(t100199, NM(109), SITE(65322), t100200, uint32_t(5)); }); });
(void)({ const Value t100201 = p_49725; ({ const Value t100202[] = {TX(5468), Value(90.0), Value(62.0), Value(7.8), TX(4232)}; invoke(t100201, NM(109), SITE(65323), t100202, uint32_t(5)); }); });
(void)({ const Value t100203 = p_49725; ({ const Value t100204[] = {TX(6330), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t100203, NM(49), SITE(65324), t100204, uint32_t(6)); }); });
return undefined;
}
// back 6566
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49790 = c[0]; Value S37_49791 = c[1]; Value D10_49792 = c[2]; 
(void)({ const Value t100382 = p_49790; ({ const Value t100383[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t100384 = p_49790; ({ const Value t100385[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100384, NM(601), SITE(65444), t100385, uint32_t(3)); }); })}; invoke(t100382, NM(113), SITE(65445), t100383, uint32_t(6)); }); });
(void)({ const Value t100386 = p_49790; ({ const Value t100387[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5435)}; invoke(t100386, NM(113), SITE(65446), t100387, uint32_t(6)); }); });
(void)({ const Value t100388 = p_49790; ({ const Value t100389[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6359), TX(6360), Value(9.0)}; invoke(t100388, NM(785), SITE(65447), t100389, uint32_t(8)); }); });
(void)({ const Value t100390 = p_49790; ({ const Value t100391[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6361), TX(6362), Value(1.2)}; invoke(t100390, NM(113), SITE(65448), t100391, uint32_t(8)); }); });
(void)({ const Value t100392[] = {Value(38.0), Value(function(w7116, "", 2, {p_49790, S37_49791, self}, 2))}; call(G.rowOf_167, undefined, t100392, uint32_t(2)); });
double n3_49793 = ({ Value t100393 = get(S37_49791, NM(251), SITE(65449)); (num(t100393) / num(get(S37_49791, NM(2605), SITE(65450)))); }); Value e_49794 = ({ const Value t100394 = p_49790; ({ const Value t100395[] = {S37_49791, Value((280.0 / n3_49793)), Value(8.0), Value(0.85)}; invoke(t100394, NM(331), SITE(65451), t100395, uint32_t(4)); }); });
{ Value i_49797 = Value(0.0);
for (; less(i_49797, Value(n3_49793), 2); (void)(i_49797 = add(i_49797, e_49794))) {
(void)({ const Value t100397 = p_49790; ({ const Value t100398[] = {Value(toStr(Value(({ double t100400 = ({ Value t100399 = i_49797; (num(t100399) * num(get(S37_49791, NM(2605), SITE(65452)))); }); (t100400 / num(get(S37_49791, NM(2585), SITE(65453)))); })))), ({ const Value t100401[] = {({ const Value t100402 = self; ({ const Value t100403[] = {Value((num(i_49797) / n3_49793))}; invoke(t100402, NM(114), SITE(65454), t100403, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_128, undefined, t100401, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t100405 = ({ Value t100404 = i_49797; (num(t100404) * num(get(S37_49791, NM(2605), SITE(65455)))); }); less(Value(t100405), get(S37_49791, NM(24), SITE(65456)), 3); }) ? TX(6351) : TX(6363)), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t100397, NM(39), SITE(65457), t100398, uint32_t(6)); }); });
} }
(void)({ const Value t100406 = p_49790; ({ const Value t100407[] = {TX(6364), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t100406, NM(49), SITE(65458), t100407, uint32_t(6)); }); });
(void)({ const Value t100408 = p_49790; ({ const Value t100409[] = {TX(6364), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t100408, NM(49), SITE(65459), t100409, uint32_t(6)); }); });
{ double i_49798 = 0.0;
for (; (i_49798 < 7.0); (i_49798 = (i_49798 + 1.0))) {
(void)({ const Value t100411 = p_49790; ({ const Value t100412[] = {Value(((-138.0) + (i_49798 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t100413 = p_49790; ({ const Value t100414[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6365), TX(6069)}; invoke(t100413, NM(618), SITE(65460), t100414, uint32_t(6)); }); }), TX(5671)}; invoke(t100411, NM(113), SITE(65461), t100412, uint32_t(7)); }); });
} }
return undefined;
}
// fits3 7242
double f7177(Value s3_50160, Value x_50150, double room8_50157) { Globals& G = *now_; 
(void)({ const Value t101349 = ({ const Value t101348[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t101348, uint32_t(2)); }); set(x_50150, NM(26), t101349, SITE(66442)); t101349; });
return Jmin(13.0, ((13.0 * room8_50157) / num(get(({ const Value t101350 = x_50150; ({ const Value t101351[] = {s3_50160}; invoke(t101350, NM(28), SITE(66443), t101351, uint32_t(1)); }); }), NM(29), SITE(66444)))));
}
// function 8668
Value w7359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_50915 = c[0]; 
if (!truthy(get(r_50915, NM(1251), SITE(68124)))) {
throw Thrown{get(r_50915, NM(2704), SITE(68125))};
}
(void)({ const double t103139 = 0.0; set(self, NM(2644), Value(t103139), SITE(68126)); t103139; });
return undefined;
}
// function 8800
Value w7377(const Call& c) { (void)c;     Value a2_50961 = c[0]; const Value t103283 = listOf(c[1]); Value v_50962 = element(t103283, 1.0); Value g_50963 = element(t103283, 2.0); 
return add(a2_50961, Value((num(v_50962) * num(g_50963))));
}
// flush 11550
Value w7551(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_488) {
{
(void)(G.held_488 = false);
(void)({ const Value t104698 = get(G.P2_472, NM(186), SITE(69284)); ({ const Value t104699[] = {G.c_474, G.px_491, G.py_492}; invoke(t104698, NM(237), SITE(69285), t104699, uint32_t(3)); }); });
(void)(G.ax_489 = G.px_491);
(void)(G.ay_490 = G.py_492);
}
}
return undefined;
}
// setTransform 11749
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51870 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104773 = get(G.P2_472, NM(568), SITE(69339)); ({ const Value t104774[] = {self, l_51870}; invoke(t104773, NM(239), SITE(69340), t104774, uint32_t(2)); }); });
return undefined;
}
// pane 12355
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_52055 = c[0]; Value h4_52056 = c[1]; 
return ({ const Value t105102 = K_52055; ({ const Value t105103[] = {({ const Value t105104 = K_52055; ({ const Value t105105[] = {({ const Value t105106 = K_52055; ({ const Value t105107[] = {({ const Value t105108 = get(K_52055, NM(192), SITE(69643)); ({ const Value t105109[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t105108, NM(297), SITE(69644), t105109, uint32_t(1)); }); }), get(get(K_52055, NM(192), SITE(69645)), NM(79), SITE(69646)), Value(0.3)}; invoke(t105106, NM(264), SITE(69647), t105107, uint32_t(3)); }); }), G.WARM5_528, Value((0.92 * num(({ const Value t105110 = get(K_52055, NM(192), SITE(69648)); ({ const Value t105111[] = {h4_52056, Value(Jmod((num(h4_52056) * 7.31), 1.0))}; invoke(t105110, NM(299), SITE(69649), t105111, uint32_t(2)); }); }))))}; invoke(t105104, NM(264), SITE(69650), t105105, uint32_t(3)); }); })}; invoke(t105102, NM(263), SITE(69651), t105103, uint32_t(1)); }); });
}
// topSide 14033
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52969 = c[0]; Value i_52970 = c[1]; 
Value k_52971 = ({ const Value t107490[] = {land2_52969, i_52970}; call(G.kindOf_641, undefined, t107490, uint32_t(2)); }); Value S37_52972 = element(G.SLABS_606, k_52971);
return (truthy(S37_52972) ? Value(function(w7789, "", 0, {S37_52972}, 2)) : (equal(k_52971, TX(145)) ? Value(function(w7790, "", 1, {}, 2)) : (equal(k_52971, TX(144)) ? Value(function(w7791, "", 1, {}, 2)) : (equal(k_52971, TX(149)) ? Value(function(w7792, "", 0, {}, 2)) : (equal(k_52971, TX(139)) ? Value(function(w7793, "", 0, {}, 2)) : (equal(k_52971, TX(148)) ? Value(function(w7794, "", 0, {}, 2)) : null))))));
}
// function 14347
Value w7840(const Call& c) { (void)c;   const Value x_53227 = c.fn->held_()[0];  Value y_53228 = c[0]; Value n3_53229 = c[1]; 
return listed({listed({listed({x_53227, y_53228}), listed({add(x_53227, Value(0.9)), add(y_53228, Value(0.03))})}), listed({listed({add(x_53227, Value((truthy(double(i32(num(n3_53229)) & i32(1.0))) ? 0.32 : 0.58))), y_53228}), listed({add(x_53227, Value((truthy(double(i32(num(n3_53229)) & i32(1.0))) ? 0.34 : 0.56))), add(y_53228, Value(0.42))})})});
}
// foot8 14918
double f7886(double X_53471, Value K_53440, Value z_53448) { 
return (num(({ const Value t108877 = get(K_53440, NM(79), SITE(72067)); ({ const Value t108878[] = {Value(X_53471), z_53448}; invoke(t108877, NM(54), SITE(72068), t108878, uint32_t(2)); }); })) - 1.0);
}
// sleigh 15759
Value w7949(const Call& c) { Globals& G = *now_; (void)c;     Value K_53877 = c[0]; Value q2_53878 = c[1]; Value T5_53879 = c[2]; 
Value a2_53880 = ({ const Value t110012[] = {K_53877, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t110013 = T5_53879; ({ const Value t110014[] = {Value(1.0)}; invoke(t110013, NM(158), SITE(72885), t110014, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110012, uint32_t(5)); }); Value X_53881 = ({ Value t110015 = get(q2_53878, NM(78), SITE(72886)); add(t110015, get(a2_53880, NM(7), SITE(72887))); }); Value d_53882 = get(a2_53880, NM(145), SITE(72888)); const Value t110016 = K_53877; needObject(t110016); Value c2_53883 = get(t110016, NM(160), SITE(72889)); const Value t110017 = T5_53879; needObject(t110017); Value m3_53884 = get(t110017, NM(265), SITE(72890)); const Value t110020 = listOf(({ const Value t110018 = T5_53879; ({ const Value t110019[] = {Value((num(X_53881) - (num(d_53882) * 3.2)))}; invoke(t110018, NM(54), SITE(72891), t110019, uint32_t(1)); }); })); Value x_53885 = element(t110020, 0.0); Value y_53886 = element(t110020, 1.0);
(void)({ const Value t110021 = K_53877; ({ const Value t110022[] = {TX(1309), X_53881, get(q2_53878, NM(139), SITE(72892)), made(SHAPE(427), {d_53882, Value((num(get(a2_53880, NM(111), SITE(72893))) * 1.6)), TX(6662), get(K_53877, NM(154), SITE(72894))})}; invoke(t110021, NM(1087), SITE(72895), t110022, uint32_t(4)); }); });
(void)({ const Value t110023 = c2_53883; invoke(t110023, NM(35), SITE(72896), nullptr, uint32_t(0)); });
(void)({ const Value t110024 = c2_53883; invoke(t110024, NM(180), SITE(72897), nullptr, uint32_t(0)); });
(void)({ const Value t110025 = c2_53883; ({ const Value t110026[] = {Value((num(x_53885) - (4.0 * num(m3_53884)))), Value((num(y_53886) - (4.0 * num(m3_53884)))), Value((8.0 * num(m3_53884))), Value((3.5 * num(m3_53884)))}; invoke(t110025, NM(245), SITE(72898), t110026, uint32_t(4)); }); });
(void)({ const Value t110027 = c2_53883; invoke(t110027, NM(317), SITE(72899), nullptr, uint32_t(0)); });
for (Walk t110028(listed({Value((-0.7)), Value(0.5)})); t110028.next();) { Value e_53887 = t110028.now();
(void)({ const Value t110029 = K_53877; ({ const Value t110030[] = {Value((num(X_53881) - (num(d_53882) * (3.2 - num(e_53887))))), get(q2_53878, NM(139), SITE(72900)), ({ Obj* t110031 = object(6); copyInto(t110031, ({ const Value t110032 = K_53877; ({ const Value t110033[] = {({ Value t110034 = get(q2_53878, NM(141), SITE(72901)); add(t110034, Value((less(e_53887, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t110032, NM(379), SITE(72902), t110033, uint32_t(1)); }); })); t110031->put(NM(144), TX(1197)); t110031->put(NM(145), d_53882); t110031->put(NM(104), Value(3.0)); t110031->put(NM(105), ({ Value t110035 = G.HATS_693; element(t110035, (less(e_53887, Value(0.0), 1) ? 1.0 : 3.0)); })); t110031->put(NM(164), Value(0.95)); Value{t110031}; })}; invoke(t110029, NM(157), SITE(72903), t110030, uint32_t(3)); }); });
}
(void)({ const Value t110036 = c2_53883; invoke(t110036, NM(40), SITE(72904), nullptr, uint32_t(0)); });
(void)({ const Value t110037 = get(T5_53879, NM(269), SITE(72905)); set(c2_53883, NM(179), t110037, SITE(72906)); t110037; });
(void)({ const double t110038 = 1.0; set(c2_53883, NM(183), Value(t110038), SITE(72907)); t110038; });
(void)({ const Value t110041 = ({ const Value t110039 = T5_53879; ({ const Value t110040[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t110039, NM(182), SITE(72908), t110040, uint32_t(1)); }); }); set(c2_53883, NM(27), t110041, SITE(72909)); t110041; });
(void)({ const Value t110042 = c2_53883; invoke(t110042, NM(180), SITE(72910), nullptr, uint32_t(0)); });
(void)({ const Value t110043 = c2_53883; ({ const Value t110044[] = {Value((num(x_53885) - ((num(d_53882) * 1.5) * num(m3_53884)))), Value((num(y_53886) - (1.3 * num(m3_53884))))}; invoke(t110043, NM(187), SITE(72911), t110044, uint32_t(2)); }); });
(void)({ const Value t110045 = c2_53883; ({ const Value t110046[] = {Value((num(x_53885) - ((num(d_53882) * 1.4) * num(m3_53884)))), Value((num(y_53886) - (0.35 * num(m3_53884)))), x_53885, Value((num(y_53886) - (0.4 * num(m3_53884))))}; invoke(t110045, NM(243), SITE(72912), t110046, uint32_t(4)); }); });
(void)({ const Value t110047 = c2_53883; ({ const Value t110048[] = {add(x_53885, Value(((num(d_53882) * 1.1) * num(m3_53884)))), Value((num(y_53886) - (0.45 * num(m3_53884))))}; invoke(t110047, NM(186), SITE(72913), t110048, uint32_t(2)); }); });
(void)({ const Value t110049 = c2_53883; ({ const Value t110050[] = {add(x_53885, Value(((num(d_53882) * 1.3) * num(m3_53884)))), Value((num(y_53886) - (1.05 * num(m3_53884))))}; invoke(t110049, NM(186), SITE(72914), t110050, uint32_t(2)); }); });
(void)({ const Value t110051 = c2_53883; ({ const Value t110052[] = {add(x_53885, Value(((num(d_53882) * 0.4) * num(m3_53884)))), Value((num(y_53886) - (0.8 * num(m3_53884))))}; invoke(t110051, NM(186), SITE(72915), t110052, uint32_t(2)); }); });
(void)({ const Value t110053 = c2_53883; ({ const Value t110054[] = {Value((num(x_53885) - ((num(d_53882) * 0.6) * num(m3_53884)))), Value((num(y_53886) - (0.8 * num(m3_53884))))}; invoke(t110053, NM(186), SITE(72916), t110054, uint32_t(2)); }); });
(void)({ const Value t110055 = c2_53883; invoke(t110055, NM(185), SITE(72917), nullptr, uint32_t(0)); });
(void)({ const Value t110056 = c2_53883; invoke(t110056, NM(182), SITE(72918), nullptr, uint32_t(0)); });
(void)({ const Value t110057 = c2_53883; invoke(t110057, NM(184), SITE(72919), nullptr, uint32_t(0)); });
(void)({ const Value t110058 = c2_53883; invoke(t110058, NM(180), SITE(72920), nullptr, uint32_t(0)); });
(void)({ const Value t110059 = c2_53883; ({ const Value t110060[] = {Value((num(x_53885) - ((num(d_53882) * 1.5) * num(m3_53884)))), y_53886}; invoke(t110059, NM(187), SITE(72921), t110060, uint32_t(2)); }); });
(void)({ const Value t110061 = c2_53883; ({ const Value t110062[] = {add(x_53885, Value(((num(d_53882) * 1.3) * num(m3_53884)))), y_53886}; invoke(t110061, NM(186), SITE(72922), t110062, uint32_t(2)); }); });
(void)({ const Value t110063 = c2_53883; ({ const Value t110064[] = {add(x_53885, Value(((num(d_53882) * 1.8) * num(m3_53884)))), Value((num(y_53886) - (0.1 * num(m3_53884)))), add(x_53885, Value(((num(d_53882) * 1.7) * num(m3_53884)))), Value((num(y_53886) - (0.6 * num(m3_53884))))}; invoke(t110063, NM(243), SITE(72923), t110064, uint32_t(4)); }); });
for (Walk t110065(listed({Value((-0.9)), Value(0.7)})); t110065.next();) { Value e_53888 = t110065.now();
{
(void)({ const Value t110066 = c2_53883; ({ const Value t110067[] = {add(x_53885, Value(((num(d_53882) * num(e_53888)) * num(m3_53884)))), y_53886}; invoke(t110066, NM(187), SITE(72924), t110067, uint32_t(2)); }); });
(void)({ const Value t110068 = c2_53883; ({ const Value t110069[] = {add(x_53885, Value(((num(d_53882) * num(e_53888)) * num(m3_53884)))), Value((num(y_53886) - (0.45 * num(m3_53884))))}; invoke(t110068, NM(186), SITE(72925), t110069, uint32_t(2)); }); });
}
}
(void)({ const Value t110070 = c2_53883; ({ const Value t110071[] = {add(x_53885, Value(((num(d_53882) * 1.2) * num(m3_53884)))), Value((num(y_53886) - (0.6 * num(m3_53884))))}; invoke(t110070, NM(187), SITE(72926), t110071, uint32_t(2)); }); });
(void)({ const Value t110072 = c2_53883; ({ const Value t110073[] = {add(x_53885, Value(((num(d_53882) * 3.6) * num(m3_53884)))), Value((num(y_53886) - (1.05 * num(m3_53884))))}; invoke(t110072, NM(186), SITE(72927), t110073, uint32_t(2)); }); });
(void)({ const Value t110074 = c2_53883; invoke(t110074, NM(184), SITE(72928), nullptr, uint32_t(0)); });
return undefined;
}
// forester 16075
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value K_54019 = c[0]; Value q2_54020 = c[1]; Value T5_54021 = c[2]; 
(void)({ const Value t110604 = G.littles2_695; ({ const Value t110605[] = {K_54019, q2_54020, T5_54021}; invoke(t110604, NM(2732), SITE(73333), t110605, uint32_t(3)); }); });
const Value t110606 = K_54019; needObject(t110606); Value c2_54022 = get(t110606, NM(160), SITE(73334)); const Value t110607 = T5_54021; needObject(t110607); Value m3_54023 = get(t110607, NM(265), SITE(73335));
{ double j_54024 = 0.0;
for (; (j_54024 < 4.0); (j_54024 = (j_54024 + 1.0))) {
{
const Value t110612 = listOf(({ const Value t110609 = T5_54021; ({ const Value t110610[] = {({ Value t110611 = add(get(q2_54020, NM(78), SITE(73336)), Value(5.0)); add(t110611, Value((Jmod(j_54024, 3.0) * 0.2))); })}; invoke(t110609, NM(54), SITE(73337), t110610, uint32_t(1)); }); })); Value x_54025 = element(t110612, 0.0); Value y_54026 = element(t110612, 1.0);
(void)({ const Value t110615 = ({ const Value t110613 = T5_54021; ({ const Value t110614[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t110613, NM(182), SITE(73338), t110614, uint32_t(1)); }); }); set(c2_54022, NM(179), t110615, SITE(73339)); t110615; });
(void)({ const double t110616 = Jmax(1.4, (0.34 * num(m3_54023))); set(c2_54022, NM(183), Value(t110616), SITE(73340)); t110616; });
(void)({ const Value t110617 = c2_54022; invoke(t110617, NM(180), SITE(73341), nullptr, uint32_t(0)); });
(void)({ const Value t110618 = c2_54022; ({ const Value t110619[] = {x_54025, Value((num(y_54026) - ((0.2 + (j_54024 * 0.34)) * num(m3_54023))))}; invoke(t110618, NM(187), SITE(73342), t110619, uint32_t(2)); }); });
(void)({ const Value t110620 = c2_54022; ({ const Value t110621[] = {add(x_54025, Value((6.0 * num(m3_54023)))), Value((num(y_54026) - ((0.2 + (j_54024 * 0.34)) * num(m3_54023))))}; invoke(t110620, NM(186), SITE(73343), t110621, uint32_t(2)); }); });
(void)({ const Value t110622 = c2_54022; invoke(t110622, NM(184), SITE(73344), nullptr, uint32_t(0)); });
(void)({ const Value t110625 = ({ const Value t110623 = T5_54021; ({ const Value t110624[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t110623, NM(182), SITE(73345), t110624, uint32_t(1)); }); }); set(c2_54022, NM(27), t110625, SITE(73346)); t110625; });
(void)({ const Value t110626 = get(T5_54021, NM(269), SITE(73347)); set(c2_54022, NM(179), t110626, SITE(73348)); t110626; });
(void)({ const double t110627 = 0.6; set(c2_54022, NM(183), Value(t110627), SITE(73349)); t110627; });
(void)({ const Value t110628 = c2_54022; invoke(t110628, NM(180), SITE(73350), nullptr, uint32_t(0)); });
(void)({ const Value t110629 = c2_54022; ({ const Value t110630[] = {x_54025, Value((num(y_54026) - ((0.2 + (j_54024 * 0.34)) * num(m3_54023)))), Value((0.1 * num(m3_54023))), Value((0.17 * num(m3_54023))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110629, NM(181), SITE(73351), t110630, uint32_t(7)); }); });
(void)({ const Value t110631 = c2_54022; invoke(t110631, NM(182), SITE(73352), nullptr, uint32_t(0)); });
(void)({ const Value t110632 = c2_54022; invoke(t110632, NM(184), SITE(73353), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110633 = K_54019; ({ const Value t110634[] = {add(get(q2_54020, NM(78), SITE(73354)), Value(4.2)), get(q2_54020, NM(139), SITE(73355)), made(SHAPE(1313), {TX(6686), TX(6687), Value(1.0), TX(6688), TX(951), Value(1.0)})}; invoke(t110633, NM(157), SITE(73356), t110634, uint32_t(3)); }); });
return undefined;
}
// snowpoles 16109
Value w7968(const Call& c) { (void)c;     Value K_54035 = c[0]; Value q2_54036 = c[1]; Value T5_54037 = c[2]; 
const Value t110652 = K_54035; needObject(t110652); Value c2_54038 = get(t110652, NM(160), SITE(73372)); const Value t110653 = T5_54037; needObject(t110653); Value m3_54039 = get(t110653, NM(265), SITE(73373));
{ double j_54040 = 0.0;
for (; (j_54040 < 12.0); (j_54040 = (j_54040 + 1.0))) {
{
const Value t110658 = listOf(({ const Value t110655 = T5_54037; ({ const Value t110656[] = {({ Value t110657 = get(q2_54036, NM(78), SITE(73374)); add(t110657, Value(((j_54040 - 6.0) * 12.0))); })}; invoke(t110655, NM(54), SITE(73375), t110656, uint32_t(1)); }); })); Value x_54041 = element(t110658, 0.0); Value y_54042 = element(t110658, 1.0);
(void)({ const double t110659 = Jmax(1.2, (0.09 * num(m3_54039))); set(c2_54038, NM(183), Value(t110659), SITE(73376)); t110659; });
{ double e_54043 = 0.0;
for (; (e_54043 < 5.0); (e_54043 = (e_54043 + 1.0))) {
{
(void)({ const Value t110663 = ({ const Value t110661 = T5_54037; ({ const Value t110662[] = {(truthy(double(i32(e_54043) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t110661, NM(182), SITE(73377), t110662, uint32_t(1)); }); }); set(c2_54038, NM(179), t110663, SITE(73378)); t110663; });
(void)({ const Value t110664 = c2_54038; invoke(t110664, NM(180), SITE(73379), nullptr, uint32_t(0)); });
(void)({ const Value t110665 = c2_54038; ({ const Value t110666[] = {x_54041, Value((num(y_54042) - ((e_54043 * 0.6) * num(m3_54039))))}; invoke(t110665, NM(187), SITE(73380), t110666, uint32_t(2)); }); });
(void)({ const Value t110667 = c2_54038; ({ const Value t110668[] = {x_54041, Value((num(y_54042) - (((e_54043 + 1.0) * 0.6) * num(m3_54039))))}; invoke(t110667, NM(186), SITE(73381), t110668, uint32_t(2)); }); });
(void)({ const Value t110669 = c2_54038; invoke(t110669, NM(184), SITE(73382), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// cooling 16647
Value w7994(const Call& c) { Globals& G = *now_; (void)c;     Value K_54237 = c[0]; Value i_54238 = c[1]; Value T5_54239 = c[2]; 
Value P15_54240 = f139(K_54237, T5_54239, made(SHAPE(231), {Value((less(({ const Value t111199 = T5_54239; ({ const Value t111200[] = {Value(1.0)}; invoke(t111199, NM(158), SITE(73758), t111200, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_54241 = (2.0 + double(i32((num(({ const Value t111201 = T5_54239; ({ const Value t111202[] = {Value(2.0)}; invoke(t111201, NM(158), SITE(73759), t111202, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t111203 = P15_54240; ({ const Value t111204[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t111203, NM(113), SITE(73760), t111204, uint32_t(5)); }); });
(void)({ const Value t111205 = P15_54240; ({ const Value t111206[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t111205, NM(281), SITE(73761), t111206, uint32_t(5)); }); });
(void)({ const Value t111207 = P15_54240; ({ const Value t111208[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t111207, NM(113), SITE(73762), t111208, uint32_t(5)); }); });
(void)({ const Value t111209 = P15_54240; ({ const Value t111210[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_54238, NM(137), SITE(73763)), made(SHAPE(1293), {Value(0.4)})}; invoke(t111209, NM(284), SITE(73764), t111210, uint32_t(10)); }); });
(void)({ const Value t111211[] = {P15_54240, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_710, undefined, t111211, uint32_t(4)); });
{ double e_54242 = 0.0;
for (; (e_54242 < n3_54241); (e_54242 = (e_54242 + 1.0))) {
(void)({ const Value t111213[] = {P15_54240, Value(((-46.0) - (e_54242 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t111214 = T5_54239; ({ const Value t111215[] = {Value(3.0)}; invoke(t111214, NM(158), SITE(73765), t111215, uint32_t(1)); }); }))))), ({ Value t111216 = get(i_54238, NM(137), SITE(73766)); add(t111216, Value(e_54242)); }), Value(0.5)}; call(G.cooling_709, undefined, t111213, uint32_t(6)); });
} }
(void)({ const Value t111217 = P15_54240; ({ const Value t111218[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t111217, NM(277), SITE(73767), t111218, uint32_t(6)); }); });
(void)({ const Value t111219 = P15_54240; ({ const Value t111220[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t111219, NM(275), SITE(73768), t111220, uint32_t(2)); }); });
return undefined;
}
// settlement 16659
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value K_54243 = c[0]; Value i_54244 = c[1]; Value T5_54245 = c[2]; 
double n3_54246 = (4.0 + double(i32((num(({ const Value t111221 = T5_54245; ({ const Value t111222[] = {Value(1.0)}; invoke(t111221, NM(158), SITE(73769), t111222, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_54247 = double(i32((num(({ const Value t111223 = T5_54245; ({ const Value t111224[] = {Value(2.0)}; invoke(t111223, NM(158), SITE(73770), t111224, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_54248 = 0.0;
for (; (e_54248 < n3_54246); (e_54248 = (e_54248 + 1.0))) {
{
Value P15_54249 = f139(K_54243, T5_54245, made(SHAPE(1326), {Value(((e_54248 - (n3_54246 / 2.0)) * 16.5)), Value(1.0)})); Value s2_54250 = ({ Value t111226 = get(i_54244, NM(137), SITE(73771)); add(t111226, Value((e_54248 * 7.0))); }); Value wall5_54251 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_54247);
(void)({ const Value t111227 = P15_54249; ({ const Value t111228[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall5_54251, G.TILE_464, Value(1.6)}; invoke(t111227, NM(96), SITE(73772), t111228, uint32_t(8)); }); });
(void)({ const Value t111229 = P15_54249; ({ const Value t111230[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_54247) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall5_54251)}; invoke(t111229, NM(275), SITE(73773), t111230, uint32_t(2)); }); });
(void)({ const Value t111231 = P15_54249; ({ const Value t111232[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_54250, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t111231, NM(284), SITE(73774), t111232, uint32_t(10)); }); });
(void)({ const Value t111233 = P15_54249; ({ const Value t111234[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_54250, Value(1.0))}; invoke(t111233, NM(284), SITE(73775), t111234, uint32_t(9)); }); });
(void)({ const Value t111235 = P15_54249; ({ const Value t111236[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t111235, NM(113), SITE(73776), t111236, uint32_t(5)); }); });
(void)({ const Value t111237 = P15_54249; ({ const Value t111238[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t111237, NM(113), SITE(73777), t111238, uint32_t(5)); }); });
if ((less(({ const Value t111239[] = {s2_54250, Value(3.0)}; call(G.hash_260, undefined, t111239, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_54243, NM(273), SITE(73778))))) {
(void)({ const Value t111240 = P15_54249; ({ const Value t111241[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t111242[] = {get(get(K_54243, NM(151), SITE(73779)), NM(135), SITE(73780)), Value(14.0), Value(6.0)}; call(G.ease_259, undefined, t111242, uint32_t(3)); })))), Value(5.0)}; invoke(t111240, NM(290), SITE(73781), t111241, uint32_t(7)); }); });
}
if (less(get(T5_54245, NM(265), SITE(73782)), Value(1.6), 1)) {
(void)({ const Value t111243 = P15_54249; ({ const Value t111244[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t111243, NM(275), SITE(73783), t111244, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 17724
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value K_54844 = c[0]; Value i_54845 = c[1]; Value T5_54846 = c[2]; 
Value g_54847 = ({ const Value t113183 = K_54844; ({ const Value t113184[] = {Value(0.3), get(T5_54846, NM(265), SITE(74942))}; invoke(t113183, NM(34), SITE(74943), t113184, uint32_t(2)); }); }); Value P15_54848 = f139(K_54844, T5_54846, made(SHAPE(850), {g_54847})); double n3_54849 = 22.0;
for (Walk t113185(listed({Value(1.0), Value(0.0)})); t113185.next();) { Value back5_54850 = t113185.now();
{ double e_54851 = 0.0;
for (; (e_54851 < n3_54849); (e_54851 = (e_54851 + 1.0))) {
{
double a2_54852 = ({ double t113189 = ((e_54851 - (n3_54849 / 2.0)) * 25.0); (t113189 + (12.0 * num(({ const Value t113187 = T5_54846; ({ const Value t113188[] = {add(Value(1.0), back5_54850), Value(e_54851)}; invoke(t113187, NM(158), SITE(74944), t113188, uint32_t(2)); }); })))); }); double mid5_54853 = std::exp((-Jpow(((e_54851 - (n3_54849 * 0.45)) / 5.0), 2.0))); double h4_54854 = (truthy(back5_54850) ? ({ double t113194 = (26.0 + ((58.0 * mid5_54853) * num(({ const Value t113190 = T5_54846; ({ const Value t113191[] = {Value(3.0), Value(e_54851)}; invoke(t113190, NM(158), SITE(74945), t113191, uint32_t(2)); }); })))); (t113194 + (8.0 * num(({ const Value t113192 = T5_54846; ({ const Value t113193[] = {Value(4.0), Value(e_54851)}; invoke(t113192, NM(158), SITE(74946), t113193, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t113195 = T5_54846; ({ const Value t113196[] = {Value(5.0), Value(e_54851)}; invoke(t113195, NM(158), SITE(74947), t113196, uint32_t(2)); }); }))))); double w_54855 = (13.0 + (11.0 * num(({ const Value t113197 = T5_54846; ({ const Value t113198[] = {add(Value(6.0), back5_54850), Value(e_54851)}; invoke(t113197, NM(158), SITE(74948), t113198, uint32_t(2)); }); })))); Value q2_54856 = ({ Value t113201 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t113201, double(i32((num(({ const Value t113199 = T5_54846; ({ const Value t113200[] = {add(Value(8.0), back5_54850), Value(e_54851)}; invoke(t113199, NM(158), SITE(74949), t113200, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t113202 = T5_54846; ({ const Value t113203[] = {add(Value(10.0), back5_54850), Value(e_54851)}; invoke(t113202, NM(158), SITE(74950), t113203, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t113204 = P15_54848; ({ const Value t113205[] = {Value(a2_54852), Value((-4.0)), Value(w_54855), Value((h4_54854 + 4.0)), q2_54856}; invoke(t113204, NM(113), SITE(74951), t113205, uint32_t(5)); }); });
if ((!truthy(back5_54850) && less(({ const Value t113206 = T5_54846; ({ const Value t113207[] = {Value(12.0), Value(e_54851)}; invoke(t113206, NM(158), SITE(74952), t113207, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t113208 = P15_54848; ({ const Value t113209[] = {listed({listed({Value((a2_54852 - 0.5)), Value((h4_54854 - 0.2))}), listed({Value((a2_54852 + 3.0)), Value((h4_54854 + 5.0))}), listed({Value(((a2_54852 + w_54855) - 3.0)), Value((h4_54854 + 5.0))}), listed({Value(((a2_54852 + w_54855) + 0.5)), Value((h4_54854 - 0.2))})}), ({ const Value t113210 = P15_54848; ({ const Value t113211[] = {G.TILE_464}; invoke(t113210, NM(279), SITE(74953), t113211, uint32_t(1)); }); })}; invoke(t113208, NM(275), SITE(74954), t113209, uint32_t(2)); }); });
} else {
(void)({ const Value t113212 = P15_54848; ({ const Value t113213[] = {Value((a2_54852 + (w_54855 * 0.3))), Value(h4_54854), Value((w_54855 * 0.3)), Value(2.6), q2_54856, Value(false)}; invoke(t113212, NM(113), SITE(74955), t113213, uint32_t(6)); }); });
}
(void)({ const Value t113214 = P15_54848; ({ const Value t113215[] = {Value((a2_54852 + 1.6)), Value(2.0), Value(std::floor(((w_54855 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_54854 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t113217 = ({ Value t113216 = get(i_54845, NM(137), SITE(74956)); add(t113216, Value(e_54851)); }); add(t113217, Value((num(back5_54850) * 40.0))); }), made(SHAPE(1293), {Value(0.94)})}; invoke(t113214, NM(284), SITE(74957), t113215, uint32_t(10)); }); });
if (truthy(({ const Value t113218 = back5_54850; !truthy(t113218) ? t113218 : Value((h4_54854 > 58.0)); }))) {
(void)({ const Value t113219 = P15_54848; ({ const Value t113220[] = {Value((a2_54852 + (w_54855 / 2.0))), Value((h4_54854 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113219, NM(287), SITE(74958), t113220, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t113221 = P15_54848; ({ const Value t113222[] = {Value((-58.0)), Value(function(w8063, "", 0, {K_54844, T5_54846, g_54847, i_54845}, 2))}; invoke(t113221, NM(272), SITE(74959), t113222, uint32_t(2)); }); });
return undefined;
}
// function 17832
Value w8080(const Call& c) { (void)c;     Value __54955 = c[0]; Value s2_54956 = c[1]; 
return ({ const Value t113381 = global(NM(175), SITE(75003)); ({ const Value t113382[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w8081, "", 2, {s2_54956}, 2))}; invoke(t113381, NM(131), SITE(75004), t113382, uint32_t(2)); }); });
}
// function 26329
Value w8437(const Call& c) { (void)c;   const Value h4_56544 = c.fn->held_()[0];  Value n3_56545 = c[0]; 
return ({ const Value t116753[] = {({ const Value t116754 = h4_56544; ({ const Value t116755[] = {n3_56545, add(n3_56545, Value(2.0))}; invoke(t116754, NM(232), SITE(76980), t116755, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(76979)), undefined, t116753, uint32_t(2)); });
}
// PANES 28069
Value w8484(const Call& c) { (void)c;     Value a2_56664 = c[0]; Value b_56665 = c[1]; Value n3_56666 = c[2]; 
return ({ const Value t117006 = ({ const Value t117004 = global(NM(175), SITE(77090)); ({ const Value t117005[] = {made(SHAPE(12), {add(n3_56666, Value(1.0))}), Value(function(w8485, "", 2, {a2_56664, b_56665, n3_56666}, 2))}; invoke(t117004, NM(131), SITE(77091), t117005, uint32_t(2)); }); }); ({ const Value t117007[] = {TX(2)}; invoke(t117006, NM(17), SITE(77092), t117007, uint32_t(1)); }); });
}
// farm 28121
Value w8489(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1035, NM(2750), SITE(77100)), get(G.TOW_1036, NM(2751), SITE(77101))});
}
// function 28904
Value w8522(const Call& c) { (void)c;   const Value s2_56797 = c.fn->held_()[0]; const Value T5_56796 = c.fn->held_()[1]; const Value me_56798 = c.fn->held_()[2];  Value o2_56801 = c[0]; 
return Value(((((((less(get(o2_56801, NM(145), SITE(77422)), Value(0.0), 1) && !truthy(get(o2_56801, NM(553), SITE(77423)))) && !truthy(get(o2_56801, NM(743), SITE(77424)))) && !truthy(get(o2_56801, NM(2769), SITE(77425)))) && ({ Value t117389 = get(o2_56801, NM(78), SITE(77426)); less(t117389, add(s2_56797, Value(3.0)), 1); })) && ({ double t117390 = (num(get(o2_56801, NM(78), SITE(77427))) - num(s2_56797)); (t117390 < (70.0 + (Jmax(0.0, num(get(T5_56796, NM(188), SITE(77428)))) * 1.6))); })) && (std::fabs((num(get(o2_56801, NM(54), SITE(77429))) - num(me_56798))) < 0.6)));
}
// function 29587
Value w8575(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_57005 = c[0]; 
return Value(({ Value t117936 = get(o_57005, NM(78), SITE(78020)); less(t117936, Value((num(s2_56978) - 500.0)), 0); }));
}
// function 29607
Value w8577(const Call& c) { (void)c;   Box* x_57013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_57019 = c[0]; 
return ({ const Value t117973 = ({ const Value t117970 = ({ const Value t117967 = listed({TX(41), TX(65), TX(48), TX(207), TX(205), TX(42), TX(208), TX(61)}); ({ const Value t117968[] = {get(i_57019, NM(57), SITE(78046))}; invoke(t117967, NM(306), SITE(78047), t117968, uint32_t(1)); }); }); !truthy(t117970) ? t117970 : Value(({ Value t117969 = get(i_57019, NM(78), SITE(78048)); less(t117969, add(x_57013->v, Value(330.0)), 0); })); }); !truthy(t117973) ? t117973 : Value(({ Value t117972 = ({ const Value t117971 = get(i_57019, NM(76), SITE(78049)); !t117971.none() ? t117971 : get(i_57019, NM(78), SITE(78050)); }); less(t117972, Value((num(x_57013->v) - 330.0)), 1); })); });
}
// function 29882
Value w8612(const Call& c) { (void)c;     Value i_57184 = c[0]; 
return Value(((equal(get(i_57184, NM(57), SITE(78528)), TX(41)) || equal(get(i_57184, NM(57), SITE(78529)), TX(42))) || equal(get(i_57184, NM(57), SITE(78530)), TX(205))));
}
// slide 30417
Value w8653(const Call& c) { (void)c;     Value o_57409 = c[0]; 
return Value(Jmin(1.25, ({ Value t118978 = get(o_57409, NM(188), SITE(79145)); (num(t118978) * (less(get(o_57409, NM(59), SITE(79147)), Value(5.6), 1) ? Jmax(0.045, (0.6 / num(get(o_57409, NM(59), SITE(79146))))) : 0.107)); })));
}
// dirt 30583
Value w8676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57535 = c[0]; Value t_57536 = c[1]; Value me_57537 = c[2]; Value W9_57538 = c[3]; Value t119196 = c[4]; if (t119196.undef()) t119196 = ({ const Value t119197 = self; ({ const Value t119198[] = {o_57535, t_57536, me_57537, W9_57538}; invoke(t119197, NM(75), SITE(79321), t119198, uint32_t(4)); }); }); Value list5_57539 = t119196; 
Value E2_57540 = ({ const Value t119199 = self; ({ const Value t119200[] = {o_57535, W9_57538}; invoke(t119199, NM(1342), SITE(79322), t119200, uint32_t(2)); }); }); Value h4_57541 = ({ const Value t119201[] = {o_57535}; call(G.halfOf_1136, undefined, t119201, uint32_t(1)); }); Value z0_57542 = ({ const Value t119202 = self; ({ const Value t119203[] = {o_57535}; invoke(t119202, NM(139), SITE(79323), t119203, uint32_t(1)); }); });
Value best2_57543 = null;
for (Walk t119204(listed({Value(1.0), Value((-1.0))})); t119204.next();) { Value side7_57544 = t119204.now();
{
if (truthy(({ const Value t119205 = get(E2_57540, NM(535), SITE(79324)); !truthy(t119205) ? t119205 : Value(!equal(side7_57544, get(o_57535, NM(145), SITE(79325)))); }))) {
continue;
}
Value end_57545 = ({ const Value t119206 = self; ({ const Value t119207[] = {o_57535, side7_57544}; invoke(t119206, NM(208), SITE(79326), t119207, uint32_t(2)); }); });
for (Walk t119208(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1138)})); t119208.next();) { Value air_57546 = t119208.now();
{
Value want_57547 = (less(side7_57544, Value(0.0), 1) ? Value(((num(get(me_57537, NM(126), SITE(79327))) - num(h4_57541)) - num(air_57546))) : add(add(get(me_57537, NM(127), SITE(79328)), h4_57541), air_57546)); double z_57548 = (less(side7_57544, Value(0.0), 1) ? Jmin(num(want_57547), num(add(get(E2_57540, NM(608), SITE(79329)), h4_57541))) : Jmax(num(want_57547), (num(get(E2_57540, NM(609), SITE(79330))) - num(h4_57541))));
if ((less(side7_57544, Value(0.0), 1) ? less(Value(z_57548), end_57545, 0) : less(Value(z_57548), end_57545, 1))) {
continue;
}
Value slack_57549 = ({ const Value t119209 = self; ({ const Value t119210[] = {o_57535, z0_57542, Value(z_57548), h4_57541, list5_57539, Value(Jmin(num(air_57546), G.GAP_1137))}; invoke(t119209, NM(231), SITE(79331), t119210, uint32_t(6)); }); });
if (truthy(({ const bool t119213 = equal(slack_57549, null); t119213 ? Value(t119213) : ({ const Value t119211 = self; ({ const Value t119212[] = {o_57535, Value(z_57548), get(E2_57540, NM(620), SITE(79332))}; invoke(t119211, NM(2832), SITE(79333), t119212, uint32_t(3)); }); }); }))) {
continue;
}
Value u_57550 = ({ Value t119216 = ({ const Value t119214 = self; ({ const Value t119215[] = {o_57535, Value((z_57548 - num(z0_57542)))}; invoke(t119214, NM(2593), SITE(79334), t119215, uint32_t(2)); }); }); add(t119216, Value((!equal(side7_57544, get(o_57535, NM(145), SITE(79335))) ? 1.0 : 0.0))); });
if ((!truthy(best2_57543) || less(u_57550, get(best2_57543, NM(569), SITE(79336)), 0))) {
(void)(best2_57543 = made(SHAPE(1419), {Value(z_57548), slack_57549, u_57550, Value(true), Value(!equal(side7_57544, get(o_57535, NM(145), SITE(79337)))), get(self, NM(486), SITE(79338))}));
}
break;
}
}
}
}
return best2_57543;
}
// way 31084
Value w8726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57807 = c[0]; Value t_57808 = c[1]; Value me_57809 = c[2]; Value W9_57810 = c[3]; Value t119903 = c[4]; if (t119903.undef()) t119903 = Value(false); Value ask2_57811 = t119903; 
Value S37_57812 = get(self, NM(766), SITE(80048));
(void)({ const Value t119904 = (less(get(o_57807, NM(145), SITE(80049)), Value(0.0), 1) ? o_57807 : null); set(S37_57812, NM(322), t119904, SITE(80050)); t119904; });
Value r_57813 = ({ const Value t119905 = self; ({ const Value t119906[] = {o_57807, t_57808, me_57809, W9_57810, ask2_57811}; invoke(t119905, NM(2849), SITE(80051), t119906, uint32_t(5)); }); });
(void)({ const Value t119907 = null; set(S37_57812, NM(322), t119907, SITE(80052)); t119907; });
return r_57813;
}
// cross 33059
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value t_58568 = c[0]; 
return made(SHAPE(1441), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t122558[] = {Value((num(t_58568) * 0.6))}; call(G.sin2_1192, undefined, t122558, uint32_t(1)); }))))});
}
// shove 33195
Value w8901(const Call& c) { (void)c;     Value t_58657 = c[0]; 
return made(SHAPE(1466), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// furry 36103
Value w8991(const Call& c) { Globals& G = *now_; (void)c;     Value l_58880 = c[0]; Value i_58881 = c[1]; Value j_58882 = c[2]; Value len2_58883 = c[3]; Value gap3_58884 = c[4]; 
Value s2_58885 = Value(array());
{ double n3_58886 = 0.0;
for (; ({ double t123069 = n3_58886; less(Value(t123069), lengthOf(l_58880, SITE(83212)), 0); }); (n3_58886 = (n3_58886 + 1.0))) {
{
Value a2_58887 = element(l_58880, n3_58886); Value b_58888 = element(l_58880, ({ double t123070 = (n3_58886 + 1.0); Jmod(t123070, num(lengthOf(l_58880, SITE(83213)))); }));
if ((less(Value(n3_58886), i_58881, 0) || less(Value(n3_58886), j_58882, 3))) {
{
(void)({ const Value t123071 = s2_58885; ({ const Value t123072[] = {glue({TX(1973), element(a2_58887, 0.0), TX(231), element(a2_58887, 1.0)})}; invoke(t123071, NM(2), SITE(83214), t123072, uint32_t(1)); }); });
continue;
}
}
double d_58889 = ({ double t123075 = ({ Value t123073 = element(b_58888, 0.0); (num(t123073) - num(element(a2_58887, 0.0))); }); Jhypot(t123075, ({ Value t123074 = element(b_58888, 1.0); (num(t123074) - num(element(a2_58887, 1.0))); })); }); Value k_58890 = ({ const Value t123076[] = {Value(1.0), Value(Jround((d_58889 / num(gap3_58884))))}; call(G.max4_1268, undefined, t123076, uint32_t(2)); }); double u_58891 = (({ Value t123077 = element(b_58888, 0.0); (num(t123077) - num(element(a2_58887, 0.0))); }) / d_58889); double v_58892 = (({ Value t123078 = element(b_58888, 1.0); (num(t123078) - num(element(a2_58887, 1.0))); }) / d_58889);
{ double e_58893 = 0.0;
for (; less(Value(e_58893), k_58890, 0); (e_58893 = (e_58893 + 1.0))) {
{
Value x_58894 = ({ const Value t123080[] = {element(a2_58887, 0.0), element(b_58888, 0.0), Value((e_58893 / num(k_58890)))}; call(G.mix3_257, undefined, t123080, uint32_t(3)); }); Value y_58895 = ({ const Value t123081[] = {element(a2_58887, 1.0), element(b_58888, 1.0), Value((e_58893 / num(k_58890)))}; call(G.mix3_257, undefined, t123081, uint32_t(3)); }); double h4_58896 = (num(len2_58883) * (0.7 + (0.6 * num(({ const Value t123082[] = {Value(n3_58886), Value(e_58893), Value(5.0)}; call(G.hash_260, undefined, t123082, uint32_t(3)); }))))); double r_58897 = (d_58889 / num(k_58890));
(void)({ const Value t123083 = s2_58885; ({ const Value t123084[] = {glue({TX(1973), ({ const Value t123085 = x_58894; ({ const Value t123086[] = {Value(4.0)}; invoke(t123085, NM(195), SITE(83215), t123086, uint32_t(1)); }); }), TX(231), ({ const Value t123087 = y_58895; ({ const Value t123088[] = {Value(4.0)}; invoke(t123087, NM(195), SITE(83216), t123088, uint32_t(1)); }); }), TX(462), ({ const Value t123089 = Value((num(add(x_58894, Value(((u_58891 * r_58897) * 0.5)))) - ((v_58892 * h4_58896) * 0.6))); ({ const Value t123090[] = {Value(4.0)}; invoke(t123089, NM(195), SITE(83217), t123090, uint32_t(1)); }); }), TX(231), ({ const Value t123091 = add(add(y_58895, Value(((v_58892 * r_58897) * 0.5))), Value(((u_58891 * h4_58896) * 0.6))); ({ const Value t123092[] = {Value(4.0)}; invoke(t123091, NM(195), SITE(83218), t123092, uint32_t(1)); }); }), TX(231), ({ const Value t123093 = Value((num(add(x_58894, Value(((u_58891 * r_58897) * 1.15)))) - (v_58892 * h4_58896))); ({ const Value t123094[] = {Value(4.0)}; invoke(t123093, NM(195), SITE(83219), t123094, uint32_t(1)); }); }), TX(231), ({ const Value t123095 = add(add(y_58895, Value(((v_58892 * r_58897) * 1.15))), Value((u_58891 * h4_58896))); ({ const Value t123096[] = {Value(4.0)}; invoke(t123095, NM(195), SITE(83220), t123096, uint32_t(1)); }); })})}; invoke(t123083, NM(2), SITE(83221), t123084, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(260), ({ const Value t123099 = ({ const Value t123097 = s2_58885; ({ const Value t123098[] = {TX(2)}; invoke(t123097, NM(17), SITE(83222), t123098, uint32_t(1)); }); }); ({ const Value t123100[] = {Value(1.0)}; invoke(t123099, NM(232), SITE(83223), t123100, uint32_t(1)); }); })), TX(3766));
}
// tracks 37469
Value w9054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59153 = c[0]; 
Value R5_59154 = get(({ const Value t123579 = get(self, NM(4), SITE(83562)); ({ const Value t123580[] = {X_59153}; invoke(t123579, NM(118), SITE(83563), t123580, uint32_t(1)); }); }), NM(121), SITE(83564));
return Value(!!truthy(({ Value t123582; t123582 = ({ const Value t123583 = get(R5_59154, NM(93), SITE(83565)); if (t123583.none()) goto L123581; ({ const Value t123584[] = {Value(function(w9055, "", 1, {self}, 2))}; invoke(t123583, NM(56), SITE(83566), t123584, uint32_t(1)); }); }); L123581: t123582; })));
}
// function 37471
Value w9055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59155 = c[0]; 
return ({ const Value t123587 = element(q2_59155, 2.0); !truthy(t123587) ? t123587 : ({ const Value t123585 = self; ({ const Value t123586[] = {element(q2_59155, 0.0)}; invoke(t123585, NM(1429), SITE(83567), t123586, uint32_t(1)); }); }); });
}
// locked 37843
Value w9109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1015), SITE(83814)), NM(1061), SITE(83815))) ? ({ const Value t123934 = ({ const Value t123933 = get(self, NM(1015), SITE(83811)); invoke(t123933, NM(300), SITE(83812), nullptr, uint32_t(0)); }); ({ const Value t123935[] = {Value(function(w9110, "", 1, {}, 2))}; invoke(t123934, NM(53), SITE(83813), t123935, uint32_t(1)); }); }) : Value(array()));
}
// function 37858
Value w9119(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59341 = c[0]; 
return Value(!truthy(({ const Value t123977 = ({ const Value t123976 = get(self, NM(1015), SITE(83878)); invoke(t123976, NM(300), SITE(83879), nullptr, uint32_t(0)); }); ({ const Value t123978[] = {Value(function(w9120, "", 1, {q2_59341}, 2))}; invoke(t123977, NM(56), SITE(83880), t123978, uint32_t(1)); }); })));
}
// scare 37949
Value w9124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_59367 = c[0]; 
(void)({ const Value t124111 = secs2_59367; set(self, NM(2900), t124111, SITE(84001)); t124111; });
return undefined;
}
// function 39598
Value w9245(const Call& c) { (void)c;   const Value K_59959 = c.fn->held_()[0]; const Value g_59961 = c.fn->held_()[1]; const Value z_59962 = c.fn->held_()[2]; const double k_59963 = num(c.fn->held_()[3]);   
Value X_59965 = ({ const Value t126181 = K_59959; ({ const Value t126182[] = {get(g_59961, NM(78), SITE(85494)), z_59962}; invoke(t126181, NM(323), SITE(85495), t126182, uint32_t(2)); }); });
(void)({ const Value t126183 = get(K_59959, NM(160), SITE(85496)); invoke(t126183, NM(35), SITE(85497), nullptr, uint32_t(0)); });
(void)({ const Value t126184 = get(K_59959, NM(160), SITE(85498)); ({ const Value t126185[] = {X_59965, Value(0.0)}; invoke(t126184, NM(201), SITE(85499), t126185, uint32_t(2)); }); });
(void)({ const Value t126186 = get(K_59959, NM(160), SITE(85500)); ({ const Value t126187[] = {Value(k_59963), Value(1.0)}; invoke(t126186, NM(176), SITE(85501), t126187, uint32_t(2)); }); });
(void)({ const Value t126188 = get(K_59959, NM(160), SITE(85502)); ({ const Value t126189[] = {Value((-num(X_59965))), Value(0.0)}; invoke(t126188, NM(201), SITE(85503), t126189, uint32_t(2)); }); });
(void)({ const Value t126190 = K_59959; ({ const Value t126191[] = {g_59961, z_59962}; invoke(t126190, NM(1512), SITE(85504), t126191, uint32_t(2)); }); });
(void)({ const Value t126192 = get(K_59959, NM(160), SITE(85505)); invoke(t126192, NM(40), SITE(85506), nullptr, uint32_t(0)); });
return undefined;
}
// function 40026
static Sleeper g9266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60019 = c.fn->held_()[0]; const Value i_60037 = c.fn->held_()[1]; const Value c2_60036 = c.fn->held_()[2]; const Value s2_60021 = c.fn->held_()[3]; const Value scared_60027 = c.fn->held_()[4]; const Value v_60025 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t126396 = S37_60019; ({ const Value t126397[] = {Value((num(i_60037) * 0.25))}; invoke(t126396, NM(1001), SITE(85656), t126397, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t126398 = c2_60036; ({ const Value t126399[] = {(less(s2_60021, Value(0.0), 1) ? add(element(get(S37_60019, NM(348), SITE(85657)), 1.0), Value(2.0)) : Value((num(element(get(S37_60019, NM(348), SITE(85658)), 0.0)) - 2.0))), get(c2_60036, NM(139), SITE(85659)), made(SHAPE(229), {(truthy(scared_60027) ? Value((num(v_60025) * 3.2)) : v_60025)})}; invoke(t126398, NM(1062), SITE(85660), t126399, uint32_t(3)); }); })});
(void)({ const bool t126400 = true; set(c2_60036, NM(1070), Value(t126400), SITE(85661)); t126400; });
co_return undefined;
}
Value w9266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44723
static Sleeper g9367(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60318 = c[0]; 
if (!truthy(get(S37_60318, NM(994), SITE(86944)))) {
co_return undefined;
}
Value a2_60319 = ({ const Value t128194 = S37_60318; ({ const Value t128195[] = {({ const Value t128196 = S37_60318; ({ const Value t128197[] = {TX(996), TX(1042), TX(40), TX(1276), TX(1219)}; invoke(t128196, NM(1063), SITE(86945), t128197, uint32_t(5)); }); }), ({ const Value t128198 = S37_60318; ({ const Value t128199[] = {TX(13), TX(9)}; invoke(t128198, NM(1063), SITE(86946), t128199, uint32_t(2)); }); })}; invoke(t128194, NM(1064), SITE(86947), t128195, uint32_t(2)); }); }); Value m3_60320 = get(S37_60318, NM(994), SITE(86948)); Value F7_60321 = add(({ Value t128200 = get(m3_60320, NM(7), SITE(86949)); add(t128200, Value((num(get(m3_60320, NM(59), SITE(86950))) / 2.0))); }), Value(0.9)); double B13_60322 = (({ Value t128201 = get(m3_60320, NM(7), SITE(86951)); (num(t128201) - (num(get(m3_60320, NM(59), SITE(86952))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t128202 = a2_60319; ({ const Value t128203[] = {Value(B13_60322), get(G.Z_1493, NM(218), SITE(86953))}; invoke(t128202, NM(1062), SITE(86954), t128203, uint32_t(2)); }); })});
(void)({ const double t128204 = 1.0; set(a2_60319, NM(145), Value(t128204), SITE(86955)); t128204; });
(void)(co_await Each{({ const Value t128205 = a2_60319; ({ const Value t128206[] = {TX(1086), Value(2.5)}; invoke(t128205, NM(1066), SITE(86956), t128206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128207 = a2_60319; ({ const Value t128208[] = {({ Value t128211 = get(m3_60320, NM(7), SITE(86957)); add(t128211, ({ const Value t128209 = S37_60318; ({ const Value t128210[] = {Value((-0.6)), Value(0.6)}; invoke(t128209, NM(146), SITE(86958), t128210, uint32_t(2)); }); })); }), get(G.Z_1493, NM(218), SITE(86959)), made(SHAPE(229), {Value(0.7)})}; invoke(t128207, NM(1062), SITE(86960), t128208, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128212 = a2_60319; ({ const Value t128213[] = {({ const Value t128214 = S37_60318; ({ const Value t128215[] = {TX(212), TX(946), TX(1112)}; invoke(t128214, NM(1063), SITE(86961), t128215, uint32_t(3)); }); }), Value(3.0), made(SHAPE(140), {(truthy(({ const Value t128216 = S37_60318; ({ const Value t128217[] = {Value(0.5)}; invoke(t128216, NM(254), SITE(86962), t128217, uint32_t(1)); }); })) ? TX(950) : ({ 0.0; undefined; }))})}; invoke(t128212, NM(1066), SITE(86963), t128213, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128218 = a2_60319; ({ const Value t128219[] = {F7_60321, get(G.Z_1493, NM(218), SITE(86964)), made(SHAPE(229), {Value(0.8)})}; invoke(t128218, NM(1062), SITE(86965), t128219, uint32_t(3)); }); })});
(void)({ const double t128220 = (-1.0); set(a2_60319, NM(145), Value(t128220), SITE(86966)); t128220; });
(void)(co_await Each{({ const Value t128221 = a2_60319; ({ const Value t128222[] = {({ const Value t128223 = S37_60318; ({ const Value t128224[] = {TX(1138), TX(946), TX(1086)}; invoke(t128223, NM(1063), SITE(86967), t128224, uint32_t(3)); }); }), Value(2.6), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128221, NM(1066), SITE(86968), t128222, uint32_t(3)); }); })});
Value t_60323 = Value(0.0);

while ((less(t_60323, Value(6.0), 0) && !f9368(S37_60318))) {
(void)(t_60323 = ({ Value t128225 = t_60323; add(t128225, (co_await Rest{undefined})); }));
}
if (f9368(S37_60318)) {
{
(void)({ const Value t128226 = S37_60318; ({ const Value t128227[] = {TX(1113), Value((-20.0)), a2_60319}; invoke(t128226, NM(1048), SITE(86969), t128227, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128228 = a2_60319; ({ const Value t128229[] = {TX(1113), Value(3.0)}; invoke(t128228, NM(1066), SITE(86970), t128229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128230 = a2_60319; ({ const Value t128231[] = {TX(1138), Value(2.0)}; invoke(t128230, NM(1066), SITE(86971), t128231, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t128232 = S37_60318; ({ const Value t128233[] = {Value(0.3)}; invoke(t128232, NM(254), SITE(86972), t128233, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128234 = a2_60319; ({ const Value t128235[] = {TX(1114), Value(2.4)}; invoke(t128234, NM(1066), SITE(86973), t128235, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t128236 = a2_60319; invoke(t128236, NM(581), SITE(86974), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44964
static Sleeper g9396(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60400 = c[0]; 
Value a2_60401 = ({ const Value t128683 = S37_60400; ({ const Value t128684[] = {TX(1319), ({ const Value t128685 = S37_60400; ({ const Value t128686[] = {TX(13), TX(9)}; invoke(t128685, NM(1063), SITE(87290), t128686, uint32_t(2)); }); })}; invoke(t128683, NM(1064), SITE(87291), t128684, uint32_t(2)); }); });
(void)({ const Value t128687 = TX(838); set(a2_60401, NM(58), t128687, SITE(87292)); t128687; });
(void)(co_await Each{({ const Value t128688 = a2_60401; ({ const Value t128689[] = {Value((num(get(S37_60400, NM(7), SITE(87293))) - 1.0)), get(S37_60400, NM(139), SITE(87294))}; invoke(t128688, NM(1062), SITE(87295), t128689, uint32_t(2)); }); })});
Value t_60402 = ({ const Value t128690 = S37_60400; ({ const Value t128691[] = {TX(6987), add(get(S37_60400, NM(7), SITE(87296)), Value(0.4)), get(S37_60400, NM(139), SITE(87297))}; invoke(t128690, NM(684), SITE(87298), t128691, uint32_t(3)); }); });
(void)({ const Value t128692 = ({ 0.0; undefined; }); set(a2_60401, NM(58), t128692, SITE(87299)); t128692; });
{ double i_60403 = 0.0;
for (; (i_60403 < 4.0); (i_60403 = (i_60403 + 1.0))) {
{
(void)(co_await Each{({ const Value t128694 = a2_60401; ({ const Value t128695[] = {TX(1446), ({ const Value t128696 = S37_60400; ({ const Value t128697[] = {Value(4.0), Value(7.0)}; invoke(t128696, NM(146), SITE(87300), t128697, uint32_t(2)); }); }), made(SHAPE(257), {TX(1457), Value(1.0)})}; invoke(t128694, NM(1066), SITE(87301), t128695, uint32_t(3)); }); })});
(void)({ const Value t128698 = S37_60400; ({ const Value t128699[] = {({ const Value t128700 = S37_60400; ({ const Value t128701[] = {TX(4008), TX(2176), TX(2937), TX(1540)}; invoke(t128700, NM(1063), SITE(87302), t128701, uint32_t(4)); }); }), Value((-20.0)), a2_60401}; invoke(t128698, NM(1048), SITE(87303), t128699, uint32_t(3)); }); });
if (truthy(({ const Value t128702 = S37_60400; ({ const Value t128703[] = {Value(0.3)}; invoke(t128702, NM(254), SITE(87304), t128703, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128704 = a2_60401; ({ const Value t128705[] = {TX(1006), Value(2.5)}; invoke(t128704, NM(1066), SITE(87305), t128705, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t128706 = a2_60401; ({ const Value t128707[] = {TX(1111), Value(1.4)}; invoke(t128706, NM(1066), SITE(87306), t128707, uint32_t(2)); }); })});
(void)({ const bool t128708 = true; set(t_60402, NM(1070), Value(t128708), SITE(87307)); t128708; });
(void)({ const Value t128709 = TX(6987); set(a2_60401, NM(58), t128709, SITE(87308)); t128709; });
(void)({ const Value t128710 = TX(1252); set(a2_60401, NM(487), t128710, SITE(87309)); t128710; });
(void)(co_await Each{({ const Value t128711 = a2_60401; invoke(t128711, NM(581), SITE(87310), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45134
static Sleeper g9414(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60446 = c[0]; 
Value s2_60447 = ({ const Value t129044 = S37_60446; ({ const Value t129045[] = {TX(13), TX(9)}; invoke(t129044, NM(1063), SITE(87543), t129045, uint32_t(2)); }); }); Value a2_60448 = ({ const Value t129046 = S37_60446; ({ const Value t129047[] = {({ const Value t129048 = S37_60446; ({ const Value t129049[] = {TX(1245), TX(1219), TX(996)}; invoke(t129048, NM(1063), SITE(87544), t129049, uint32_t(3)); }); }), s2_60447}; invoke(t129046, NM(1064), SITE(87545), t129047, uint32_t(2)); }); });
(void)({ const Value t129050 = TX(183); set(a2_60448, NM(58), t129050, SITE(87546)); t129050; });
(void)({ const Value t129053 = ({ const Value t129051 = S37_60446; ({ const Value t129052[] = {TX(1188), TX(83), TX(6986)}; invoke(t129051, NM(1063), SITE(87547), t129052, uint32_t(3)); }); }); set(a2_60448, NM(171), t129053, SITE(87548)); t129053; });
(void)(co_await Each{({ const Value t129054 = a2_60448; ({ const Value t129055[] = {get(S37_60446, NM(7), SITE(87549)), get(S37_60446, NM(139), SITE(87550))}; invoke(t129054, NM(1062), SITE(87551), t129055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129056 = a2_60448; ({ const Value t129057[] = {TX(68), Value(6.0), made(SHAPE(140), {TX(68)})}; invoke(t129056, NM(1066), SITE(87552), t129057, uint32_t(3)); }); })});
if (truthy(({ const Value t129058 = S37_60446; ({ const Value t129059[] = {Value(0.3)}; invoke(t129058, NM(254), SITE(87553), t129059, uint32_t(1)); }); }))) {
{
Value c2_60449 = ({ const Value t129060 = S37_60446; ({ const Value t129061[] = {TX(183), add(get(S37_60446, NM(7), SITE(87554)), Value(0.4)), get(S37_60446, NM(139), SITE(87555))}; invoke(t129060, NM(684), SITE(87556), t129061, uint32_t(3)); }); });
(void)({ const Value t129062 = S37_60446; ({ const Value t129063[] = {TX(1316), Value((-18.0)), c2_60449}; invoke(t129062, NM(1048), SITE(87557), t129063, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t129064 = a2_60448; ({ const Value t129065[] = {TX(1259), Value(1.6), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t129064, NM(1066), SITE(87558), t129065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t129066 = a2_60448; ({ const Value t129067[] = {TX(1112), Value(4.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t129066, NM(1066), SITE(87559), t129067, uint32_t(3)); }); })});
(void)({ const bool t129068 = true; set(c2_60449, NM(1070), Value(t129068), SITE(87560)); t129068; });
}
}
(void)(co_await Each{({ const Value t129069 = a2_60448; ({ const Value t129070[] = {Value((equal(s2_60447, TX(13)) ? 1.0 : (-1.0)))}; invoke(t129069, NM(581), SITE(87561), t129070, uint32_t(1)); }); })});
co_return undefined;
}
Value w9414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 46602
Value w9518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_60789 = get(self, NM(577), SITE(88629)); Value H6_60790 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_60791 = Jmod(num(({ const Value t130223 = get(N8_60789, NM(133), SITE(88630)); !t130223.none() ? t130223 : Value(13.0); })), 24.0); Value i_60792 = ({ const Value t130224 = H6_60790; ({ const Value t130225[] = {Value(function(w9519, "", 1, {Value(h4_60791)}, 2))}; invoke(t130224, NM(471), SITE(88631), t130225, uint32_t(1)); }); }); const Value t130226 = listOf(element(H6_60790, (num(i_60792) - 1.0))); Value a2_60793 = element(t130226, 0.0); Value p_60794 = element(t130226, 1.0); const Value t130227 = listOf(element(H6_60790, i_60792)); Value b_60795 = element(t130227, 0.0); Value q2_60796 = element(t130227, 1.0); double c2_60797 = (Jmod((num(({ const Value t130231 = ({ Value t130229; t130229 = ({ const Value t130230 = get(self, NM(1071), SITE(88632)); if (t130230.none()) goto L130228; get(t130230, NM(137), SITE(88633)); }); L130228: t130229; }); truthy(t130231) ? t130231 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t130232[] = {Value(({ double t130239 = (({ Value t130237 = add(p_60794, Value(({ double t130234 = ({ double t130233 = (num(q2_60796) - num(p_60794)); (t130233 * (h4_60791 - num(a2_60793))); }); (t130234 / (num(b_60795) - num(a2_60793))); }))); (num(t130237) * num(({ const Value t130236 = ({ Value t130235 = made(SHAPE(1542), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t130235, get(N8_60789, NM(79), SITE(88634))); }); truthy(t130236) ? t130236 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_60797))); (t130239 * (truthy(({ const bool t130238 = less(get(N8_60789, NM(134), SITE(88635)), Value(0.3), 1); t130238 ? Value(t130238) : get(N8_60789, NM(273), SITE(88636)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_1536, undefined, t130232, uint32_t(3)); });
}
// function 46686
Value w9539(const Call& c) { (void)c;     Value q2_60851 = c[0]; 
return element(get(q2_60851, NM(203), SITE(88808)), 1.0);
}
// function 46686
Value w9540(const Call& c) { (void)c;     Value a2_60852 = c[0]; Value b_60853 = c[1]; 
return Value(({ Value t130420 = element(get(b_60853, NM(203), SITE(88809)), 1.0); (num(t130420) - num(element(get(a2_60852, NM(203), SITE(88810)), 1.0))); }));
}
// function 46861
Value w9577(const Call& c) { (void)c;   const Value K_61001 = c.fn->held_()[0]; const Value a2_60999 = c.fn->held_()[1]; const Value X_61002 = c.fn->held_()[2]; const double m3_61003 = num(c.fn->held_()[3]);   
return ({ Value t130735 = ({ const Value t130727 = K_61001; ({ const Value t130728[] = {X_61002, get(a2_60999, NM(139), SITE(89081))}; invoke(t130727, NM(323), SITE(89082), t130728, uint32_t(2)); }); }); f1747(K_61001, a2_60999, t130735, ({ const Value t130729 = K_61001; ({ const Value t130730[] = {({ Value t130734 = ({ const Value t130731 = get(K_61001, NM(150), SITE(89083)); ({ const Value t130732[] = {X_61002}; invoke(t130731, NM(42), SITE(89084), t130732, uint32_t(1)); }); }); add(t130734, ({ const Value t130733 = get(a2_60999, NM(664), SITE(89085)); truthy(t130733) ? t130733 : Value(0.0); })); }), get(a2_60999, NM(139), SITE(89086))}; invoke(t130729, NM(324), SITE(89087), t130730, uint32_t(2)); }); }), m3_61003); });
}
// P9 47829
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value t_61689 = c[0]; 
return (truthy(({ const Value t132176 = t_61689; !truthy(t132176) ? t132176 : Value(G.DOM6_1565); })) ? ({ const Value t132175[] = {t_61689}; construct(global(NM(397), SITE(90023)), t132175, uint32_t(1)); }) : t_61689);
}
// function 51621
Value w10025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t135001 = listOf(c[0]); Value k2_63267 = element(t135001, 0.0); Value w_63268 = element(t135001, 1.0); 
return listed({k2_63267, Value((num(w_63268) * num(({ const Value t135002 = self; ({ const Value t135003[] = {k2_63267}; invoke(t135002, NM(2823), SITE(91610), t135003, uint32_t(1)); }); }))))});
}
// winter 52057
Value w10052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t135794 = c[0]; if (t135794.undef()) t135794 = get(self, NM(153), SITE(92308)); Value t_63462 = t135794; 
double d_63463 = Jmod(num(({ Value t135795 = get(get(self, NM(150), SITE(92309)), NM(377), SITE(92310)); add(t135795, Value((num(t_63462) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t135800 = ({ const Value t135799 = ({ const Value t135798 = ({ const Value t135797 = get(get(self, NM(79), SITE(92311)), NM(2993), SITE(92312)); !t135797.none() ? t135797 : ({ Value t135796 = G.WINTER_1710; element(t135796, get(get(self, NM(79), SITE(92313)), NM(50), SITE(92314))); }); }); !truthy(t135798) ? t135798 : Value(((d_63463 > 288.0) || (d_63463 < 105.0))); }); truthy(t135799) ? t135799 : Value(equal(get(self, NM(577), SITE(92315)), TX(7102))); }); truthy(t135800) ? t135800 : Value(equal(get(self, NM(577), SITE(92316)), TX(7093))); })) ? 1.0 : 0.0));
}
// function 53727
Value w10189(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_64325 = c.fn->held_()[0]; const Value x_64359 = c.fn->held_()[1]; const Value o_64356 = c.fn->held_()[2]; const double m3_64358 = num(c.fn->held_()[3]); const Value PY_64333 = c.fn->held_()[4]; const Value world_64334 = c.fn->held_()[5]; const Value z_64357 = c.fn->held_()[6];   
return ({ const Value t138176 = self; ({ const Value t138177[] = {K_64325, add(x_64359, Value(((({ Value t138178 = get(o_64356, NM(145), SITE(94265)); (num(t138178) * num(get(o_64356, NM(59), SITE(94266)))); }) * 0.46) * m3_64358))), Value((num(x_64359) - ((({ Value t138179 = get(o_64356, NM(145), SITE(94267)); (num(t138179) * num(get(o_64356, NM(59), SITE(94268)))); }) * 0.46) * m3_64358))), ({ const Value t138180[] = {({ const Value t138181 = world_64334; ({ const Value t138182[] = {get(o_64356, NM(78), SITE(94269))}; invoke(t138181, NM(42), SITE(94270), t138182, uint32_t(1)); }); }), z_64357}; call(PY_64333, undefined, t138180, uint32_t(2)); }), Value(m3_64358)}; invoke(t138176, NM(670), SITE(94271), t138177, uint32_t(5)); }); });
}
// fade 54345
Value w10238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64943 = c[0]; Value f3_64944 = c[1]; 
if (less(a2_64943, Value(0.005), 0)) {
return undefined;
}
Value x_64945 = get(self, NM(7), SITE(94982)); Value was_64946 = get(x_64945, NM(30), SITE(94983));
(void)({ const double t139063 = (num(was_64946) * Jmin(1.0, num(a2_64943))); set(x_64945, NM(30), Value(t139063), SITE(94984)); t139063; });
(void)({ const Value t139064[] = {self}; call(f3_64944, undefined, t139064, uint32_t(1)); });
(void)({ const Value t139065 = was_64946; set(x_64945, NM(30), t139065, SITE(94985)); t139065; });
return undefined;
}
// torquecase 54949
Value w10306(const Call& c) { (void)c;     Value p_65186 = c[0]; Value t139887 = c[1]; if (t139887.undef()) t139887 = Value(object()); Value s2_65187 = t139887; 
(void)({ const Value t139888 = p_65186; ({ const Value t139889[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3979), Value(1.0), Value(0.012)}; invoke(t139888, NM(158), SITE(95433), t139889, uint32_t(7)); }); });
if (truthy(get(s2_65187, NM(399), SITE(95434)))) {
{
(void)({ const Value t139890 = p_65186; ({ const Value t139891[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(699)}; invoke(t139890, NM(158), SITE(95435), t139891, uint32_t(5)); }); });
(void)({ const Value t139892 = p_65186; ({ const Value t139893[] = {Value(0.0), Value(0.055), Value(function(w10307, "", 1, {}, 2)), Value(1.2)}; invoke(t139892, NM(458), SITE(95436), t139893, uint32_t(4)); }); });
}
}
if (!equal(get(s2_65187, NM(458), SITE(95437)), Value(0.0))) {
(void)({ const Value t139894 = p_65186; ({ const Value t139895[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3828), Value(0.022)}; invoke(t139894, NM(204), SITE(95438), t139895, uint32_t(3)); }); });
}
return undefined;
}
// topOf 58141
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value l_66231 = c[0]; 
Value y_66232 = ({ const Value t141926 = G.TOPS3_1999; ({ const Value t141927[] = {l_66231}; invoke(t141926, NM(197), SITE(96707), t141927, uint32_t(1)); }); });
if (({ Value t141928 = y_66232; equal(t141928, ({ 0.0; undefined; })); })) {
{
(void)(y_66232 = Value(1.0));
for (Walk t141929(({ const Value t141930 = get(l_66231, NM(229), SITE(96708)); truthy(t141930) ? t141930 : Value(array()); })); t141929.next();) { Value q2_66233 = t141929.now();
if (less(lengthOf(q2_66233, SITE(96709)), Value(5.0), 1)) {
{ double i_66234 = 0.0;
for (; ({ double t141932 = i_66234; less(Value(t141932), lengthOf(q2_66233, SITE(96710)), 0); }); (i_66234 = (i_66234 + 1.0))) {
{
Value a2_66235 = element(q2_66233, i_66234); Value b_66236 = element(q2_66233, ({ double t141933 = (i_66234 + 1.0); Jmod(t141933, num(lengthOf(q2_66233, SITE(96711)))); }));
if (({ bool t141934 = less(element(a2_66235, 0.0), Value(0.0), 2); !(t141934 == less(element(b_66236, 0.0), Value(0.0), 2)); })) {
{
Value v_66237 = ({ Value t141939 = element(a2_66235, 1.0); add(t141939, Value(({ double t141938 = ({ double t141936 = ({ Value t141935 = element(b_66236, 1.0); (num(t141935) - num(element(a2_66235, 1.0))); }); (t141936 * (0.0 - num(element(a2_66235, 0.0)))); }); (t141938 / ({ Value t141937 = element(b_66236, 0.0); (num(t141937) - num(element(a2_66235, 0.0))); })); }))); });
if (less(v_66237, Value(0.1), 1)) {
(void)(y_66232 = Value(Jmin(num(y_66232), num(v_66237))));
}
}
}
}
} }
}
}
(void)({ const Value t141940 = G.TOPS3_1999; ({ const Value t141941[] = {l_66231, (y_66232 = (less(y_66232, Value(1.0), 0) ? add(y_66232, Value(0.015)) : Value(0.42)))}; invoke(t141940, NM(200), SITE(96712), t141941, uint32_t(2)); }); });
}
}
return y_66232;
}
// function 63837
Value w10633(const Call& c) { (void)c;     Value a2_66973 = c[0]; Value b_66974 = c[1]; 
return Value(({ Value t143921 = element(b_66974, 0.0); (num(t143921) - num(element(a2_66973, 0.0))); }));
}
// bigboards 66842
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_68302 = c[0]; Value i_68303 = c[1]; Value T5_68304 = c[2]; 
const Value t147180 = T5_68304; needObject(t147180); Value r_68305 = get(t147180, NM(158), SITE(99853)); Value P15_68306 = ({ const Value t147181[] = {K_68302, get(T5_68304, NM(114), SITE(99854)), add(get(T5_68304, NM(8), SITE(99855)), Value(1.0)), get(T5_68304, NM(265), SITE(99856)), get(T5_68304, NM(49), SITE(99857))}; call(G.pen4_2165, undefined, t147181, uint32_t(5)); }); Value mat5_68307 = ({ const Value t147182[] = {K_68302}; call(G.near5_2163, undefined, t147182, uint32_t(1)); }); Value l_68308 = get(get(get(get(K_68302, NM(150), SITE(99858)), NM(79), SITE(99859)), NM(1474), SITE(99860)), NM(3070), SITE(99861));
(void)({ const double t147183 = 1.0; set(get(K_68302, NM(160), SITE(99862)), NM(183), Value(t147183), SITE(99863)); t147183; });
{ double j_68309 = 0.0;
for (; (j_68309 < 3.0); (j_68309 = (j_68309 + 1.0))) {
{
double a2_68310 = ((-30.0) + (j_68309 * 28.0)); Value col_68311 = ({ Value t147186 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t147186, double(i32((num(({ const Value t147185[] = {Value(j_68309)}; call(r_68305, undefined, t147185, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_68312 = less(({ Value t147187 = element(col_68311, 0.0); add(t147187, element(col_68311, 1.0)); }), Value(330.0), 1); Value t_68313 = element(l_68308, ({ Value t147189 = ({ Value t147188 = get(i_68303, NM(137), SITE(99864)); add(t147188, Value((j_68309 * 3.0))); }); Jmod(num(t147189), num(lengthOf(l_68308, SITE(99865)))); })); bool old3_68314 = less(({ const Value t147190[] = {Value((10.0 + j_68309))}; call(r_68305, undefined, t147190, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t147191 = P15_68306; ({ const Value t147192[] = {listed({listed({listed({Value((a2_68310 - 4.0)), Value(0.0)}), listed({Value((a2_68310 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_68310 + 4.0)), Value(0.0)}), listed({Value((a2_68310 + 4.0)), Value(3.0)})})}), ({ const Value t147193[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_68307, undefined, t147193, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T5_68304, NM(265), SITE(99866))))))}; invoke(t147191, NM(276), SITE(99867), t147192, uint32_t(3)); }); });
(void)({ const Value t147194 = P15_68306; ({ const Value t147195[] = {Value((a2_68310 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t147196[] = {(old3_68314 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_68311)}; call(mat5_68307, undefined, t147196, uint32_t(1)); })}; invoke(t147194, NM(113), SITE(99868), t147195, uint32_t(5)); }); });
if (old3_68314) {
{
(void)({ const Value t147197 = P15_68306; ({ const Value t147198[] = {listed({listed({Value((a2_68310 - 8.0)), Value(3.0)}), listed({Value((a2_68310 - 8.0)), Value(6.0)}), listed({Value((a2_68310 - 5.0)), Value(5.2)}), listed({Value((a2_68310 - 4.4)), Value(3.0)})}), ({ const Value t147199[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_68307, undefined, t147199, uint32_t(1)); }), Value(false)}; invoke(t147197, NM(275), SITE(99869), t147198, uint32_t(3)); }); });
(void)({ const Value t147200 = P15_68306; ({ const Value t147201[] = {TX(7577), Value(a2_68310), Value(5.1), Value(1.3), ({ const Value t147202 = K_68302; ({ const Value t147203[] = {G.BLACK8_2160, Value(0.4)}; invoke(t147202, NM(263), SITE(99870), t147203, uint32_t(2)); }); })}; invoke(t147200, NM(39), SITE(99871), t147201, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t147204 = P15_68306; ({ const Value t147205[] = {t_68313, Value(a2_68310), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_68313, SITE(99872)))))), ({ const Value t147206 = K_68302; ({ const Value t147207[] = {(lightc_68312 ? G.BLACK8_2160 : G.WHITE10_2158), Value(0.9)}; invoke(t147206, NM(263), SITE(99873), t147207, uint32_t(2)); }); })}; invoke(t147204, NM(39), SITE(99874), t147205, uint32_t(5)); }); });
if (less(({ const Value t147208[] = {Value((20.0 + j_68309))}; call(r_68305, undefined, t147208, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147209 = P15_68306; ({ const Value t147210[] = {({ Value t147212 = listed({TX(7578), TX(7579), TX(1917)}); element(t147212, double(i32((num(({ const Value t147211[] = {Value((30.0 + j_68309))}; call(r_68305, undefined, t147211, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_68310), Value(3.6), Value(0.85), ({ const Value t147213 = K_68302; ({ const Value t147214[] = {(lightc_68312 ? G.BLACK8_2160 : G.WHITE10_2158), Value(0.7)}; invoke(t147213, NM(263), SITE(99875), t147214, uint32_t(2)); }); })}; invoke(t147209, NM(39), SITE(99876), t147210, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_68302, NM(192), SITE(99877)), NM(224), SITE(99878)), Value(0.01), 1)) {
for (Walk t147215(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t147215.next();) { Value e_68315 = t147215.now();
{
(void)({ Value t147219 = get(K_68302, NM(160), SITE(99882)); ({ const Value t147218 = ({ const Value t147216 = K_68302; ({ const Value t147217[] = {G.WARM11_2159, get(get(K_68302, NM(192), SITE(99879)), NM(224), SITE(99880))}; invoke(t147216, NM(263), SITE(99881), t147217, uint32_t(2)); }); }); set(t147219, NM(27), t147218, SITE(99883)); t147218; }); });
(void)({ const Value t147220 = get(K_68302, NM(160), SITE(99884)); ({ const Value t147221[] = {({ const Value t147222 = P15_68306; ({ const Value t147223[] = {add(Value(a2_68310), e_68315)}; invoke(t147222, NM(114), SITE(99885), t147223, uint32_t(1)); }); }), ({ const Value t147224 = P15_68306; ({ const Value t147225[] = {Value(2.7)}; invoke(t147224, NM(271), SITE(99886), t147225, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t147220, NM(46), SITE(99887), t147221, uint32_t(4)); }); });
(void)({ const Value t147226[] = {K_68302, ({ const Value t147227 = P15_68306; ({ const Value t147228[] = {add(Value(a2_68310), e_68315)}; invoke(t147227, NM(114), SITE(99888), t147228, uint32_t(1)); }); }), ({ const Value t147229 = P15_68306; ({ const Value t147230[] = {Value(3.6)}; invoke(t147229, NM(271), SITE(99889), t147230, uint32_t(1)); }); }), Value((3.4 * num(get(T5_68304, NM(265), SITE(99890))))), G.WARM11_2159, Value((0.3 * num(get(get(K_68302, NM(192), SITE(99891)), NM(224), SITE(99892)))))}; call(G.glow2_2166, undefined, t147226, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 70940
Value w11284(const Call& c) { (void)c;   const Value q2_70161 = c.fn->held_()[0]; const Value K_70160 = c.fn->held_()[1];  Value X_70168 = c[0]; 
return (less(get(q2_70161, NM(139), SITE(102682)), Value(52.0), 0) ? ({ const Value t151736 = get(K_70160, NM(150), SITE(102677)); ({ const Value t151737[] = {X_70168}; invoke(t151736, NM(42), SITE(102678), t151737, uint32_t(1)); }); }) : ({ const Value t151738 = get(K_70160, NM(79), SITE(102679)); ({ const Value t151739[] = {X_70168, get(q2_70161, NM(139), SITE(102680))}; invoke(t151738, NM(54), SITE(102681), t151739, uint32_t(2)); }); }));
}
// lala 73659
Value w11557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155129[] = {Value(6.0), G.palm3_2406}; call(G.set6_2392, undefined, t155129, uint32_t(2)); });
}
// window2 73688
Value w11570(const Call& c) { Globals& G = *now_; (void)c;     Value K_71661 = c[0]; Value P15_71662 = c[1]; Value x_71663 = c[2]; Value y_71664 = c[3]; Value w_71665 = c[4]; Value h4_71666 = c[5]; Value col_71667 = c[6]; Value s2_71668 = c[7]; Value lit7_71669 = c[8]; Value line9_71670 = c[9]; 
(void)({ const Value t155152 = P15_71662; ({ const Value t155153[] = {x_71663, y_71664, w_71665, h4_71666, col_71667, line9_71670}; invoke(t155152, NM(113), SITE(104677), t155153, uint32_t(6)); }); });
double a2_71671 = (less(lit7_71669, Value(0.0), 1) ? (num(lit7_71669) * num(({ const Value t155154 = get(K_71661, NM(192), SITE(104678)); ({ const Value t155155[] = {({ const Value t155156[] = {s2_71668, Value(773.0)}; call(G.hash_260, undefined, t155156, uint32_t(2)); }), ({ const Value t155157[] = {s2_71668, Value(774.0)}; call(G.hash_260, undefined, t155157, uint32_t(2)); })}; invoke(t155154, NM(299), SITE(104679), t155155, uint32_t(2)); }); }))) : 0.0);
if ((a2_71671 > 0.01)) {
(void)({ const Value t155158 = P15_71662; ({ const Value t155159[] = {x_71663, y_71664, w_71665, h4_71666, ({ const Value t155160 = K_71661; ({ const Value t155161[] = {G.WARM12_2425, Value((0.92 * a2_71671))}; invoke(t155160, NM(263), SITE(104680), t155161, uint32_t(2)); }); }), Value(false)}; invoke(t155158, NM(113), SITE(104681), t155159, uint32_t(6)); }); });
}
return undefined;
}
// each 74025
Value w11605(const Call& c) { (void)c;     Value j_71826 = c[0]; 
return made(SHAPE(1785), {Value(true), Value((truthy(j_71826) ? 0.5 : 1.0))});
}
// angler 74453
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K_72172 = c[0]; Value q2_72173 = c[1]; Value T5_72174 = c[2]; 
Value P15_72175 = ({ const Value t156401[] = {K_72172, q2_72173, T5_72174}; call(G.straight2_2436, undefined, t156401, uint32_t(3)); });
(void)({ const Value t156402[] = {K_72172, q2_72173, made(SHAPE(1801), {TX(1614), Value((num(get(q2_72173, NM(78), SITE(105434))) - 5.0)), Value(5.4), TX(7924)})}; call(G.van_2450, undefined, t156402, uint32_t(3)); });
{ double j_72176 = 0.0;
for (; (j_72176 < 2.0); (j_72176 = (j_72176 + 1.0))) {
{
(void)({ const Value t156404 = K_72172; ({ const Value t156405[] = {({ Value t156406 = get(q2_72173, NM(78), SITE(105435)); add(t156406, Value((j_72176 * 2.4))); }), get(q2_72173, NM(139), SITE(105436)), ({ Obj* t156407 = object(3); copyInto(t156407, ({ const Value t156408 = K_72172; ({ const Value t156409[] = {({ Value t156410 = get(q2_72173, NM(141), SITE(105437)); add(t156410, Value(j_72176)); })}; invoke(t156408, NM(379), SITE(105438), t156409, uint32_t(1)); }); })); t156407->put(NM(104), Value(1.0)); t156407->put(NM(144), TX(107)); Value{t156407}; })}; invoke(t156404, NM(157), SITE(105439), t156405, uint32_t(3)); }); });
(void)({ const Value t156411 = P15_72175; ({ const Value t156412[] = {listed({listed({listed({Value(((j_72176 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_72176 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_72176)))}), listed({Value(((j_72176 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_72176)))})})}), get(T5_72174, NM(269), SITE(105440)), Value(1.0)}; invoke(t156411, NM(276), SITE(105441), t156412, uint32_t(3)); }); });
}
} }
(void)({ const Value t156413 = P15_72175; ({ const Value t156414[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t156415 = T5_72174; ({ const Value t156416[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t156415, NM(182), SITE(105442), t156416, uint32_t(1)); }); })}; invoke(t156413, NM(113), SITE(105443), t156414, uint32_t(5)); }); });
return undefined;
}
// function 74734
Value w11712(const Call& c) { (void)c;   const Value T5_72359 = c.fn->held_()[0]; const Value K_72357 = c.fn->held_()[1]; const Value i_72358 = c.fn->held_()[2];   
return f11710(listed({listed({TX(8096), Value((-20.0)), Value(1.0)}), listed({TX(8096), Value((-15.0)), Value(1.0)}), listed({TX(1482), Value(20.0), Value((-1.0))}), listed({TX(1428), Value(32.0), Value((-1.0))})}), T5_72359, K_72357, i_72358);
}
// function 75832
Value w11792(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72840 = c.fn->held_()[0]; const Value g_72839 = c.fn->held_()[1];  Value k_72853 = c[0]; Value j_72854 = c[1]; Value t_72855 = c[2]; 
(void)({ const Value t158515[] = {k_72853, j_72854, t_72855, w_72840}; call(G.bank3_2478, undefined, t158515, uint32_t(4)); });
(void)({ const Value t158516[] = {k_72853, j_72854, t_72855}; call(g_72839, undefined, t158516, uint32_t(3)); });
return undefined;
}
// tube4 76601
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_73193 = c[0]; Value P15_73194 = c[1]; Value l_73195 = c[2]; Value col_73196 = c[3]; Value t159457 = c[4]; if (t159457.undef()) t159457 = Value(1.3); Value w_73197 = t159457; Value t159458 = c[5]; if (t159458.undef()) t159458 = Value(1.0); Value on13_73198 = t159458; 
for (Walk t159459(l_73195); t159459.next();) { Value q2_73201 = t159459.now();
(void)({ const Value t159460[] = {get(K_73193, NM(160), SITE(107440)), ({ const Value t159461 = q2_73201; ({ const Value t159462[] = {Value(function(w11902, "", 1, {P15_73194}, 2))}; invoke(t159461, NM(16), SITE(107441), t159462, uint32_t(1)); }); })}; call(G.strung_457, undefined, t159460, uint32_t(2)); });
}
double n3_73199 = (num(get(get(K_73193, NM(192), SITE(107442)), NM(224), SITE(107443))) * num(on13_73198)); Value b_73200 = ({ const Value t159463[] = {Value(n3_73199), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t159463, uint32_t(3)); });
if ((n3_73199 > 0.02)) {
(void)({ const Value t159464 = P15_73194; ({ const Value t159465[] = {l_73195, ({ const Value t159466 = K_73193; ({ const Value t159467[] = {col_73196, Value((0.26 * n3_73199))}; invoke(t159466, NM(263), SITE(107444), t159467, uint32_t(2)); }); }), Value((num(w_73197) * 3.4))}; invoke(t159464, NM(276), SITE(107445), t159465, uint32_t(3)); }); });
}
(void)({ const Value t159468 = P15_73194; ({ const Value t159469[] = {l_73195, ({ const Value t159470 = K_73193; ({ const Value t159471[] = {({ const Value t159472 = K_73193; ({ const Value t159473[] = {({ const Value t159474 = K_73193; ({ const Value t159475[] = {({ const Value t159476 = get(K_73193, NM(192), SITE(107446)); ({ const Value t159477[] = {col_73196}; invoke(t159476, NM(297), SITE(107447), t159477, uint32_t(1)); }); }), get(get(K_73193, NM(192), SITE(107448)), NM(79), SITE(107449)), Value(0.28)}; invoke(t159474, NM(264), SITE(107450), t159475, uint32_t(3)); }); }), ({ const Value t159478 = K_73193; ({ const Value t159479[] = {col_73196, G.WHITE13_2503, Value(0.35)}; invoke(t159478, NM(264), SITE(107451), t159479, uint32_t(3)); }); }), b_73200}; invoke(t159472, NM(264), SITE(107452), t159473, uint32_t(3)); }); }), Value((1.0 - ((num(b_73200) * 0.65) * (1.0 - n3_73199))))}; invoke(t159470, NM(263), SITE(107453), t159471, uint32_t(2)); }); }), w_73197}; invoke(t159468, NM(276), SITE(107454), t159469, uint32_t(3)); }); });
return undefined;
}
// bigmarket 78103
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73927 = c[0]; Value i_73928 = c[1]; Value T5_73929 = c[2]; 
const Value t161378 = T5_73929; needObject(t161378); Value r_73930 = get(t161378, NM(158), SITE(108589)); Value P15_73931 = ({ const Value t161379[] = {K_73927, i_73928, T5_73929, Value(22.0)}; call(G.street2_2567, undefined, t161379, uint32_t(4)); }); Value mat5_73932 = ({ const Value t161380[] = {K_73927}; call(G.near6_2510, undefined, t161380, uint32_t(1)); }); const Value t161381 = K_73927; needObject(t161381); Value c2_73933 = get(t161381, NM(160), SITE(108590)); Value L3_73934 = get(t161381, NM(192), SITE(108591));
(void)({ const double t161382 = 0.9; set(c2_73933, NM(183), Value(t161382), SITE(108592)); t161382; });
(void)({ const Value t161383 = P15_73931; ({ const Value t161384[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t161385[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_73932, undefined, t161385, uint32_t(1)); })}; invoke(t161383, NM(513), SITE(108593), t161384, uint32_t(2)); }); });
(void)({ const Value t161386 = P15_73931; ({ const Value t161387[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t161388 = K_73927; ({ const Value t161389[] = {({ const Value t161390 = K_73927; ({ const Value t161391[] = {({ const Value t161392 = L3_73934; ({ const Value t161393[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t161392, NM(297), SITE(108594), t161393, uint32_t(1)); }); }), G.WARM14_2504, Value((0.5 * num(get(L3_73934, NM(224), SITE(108595)))))}; invoke(t161390, NM(264), SITE(108596), t161391, uint32_t(3)); }); })}; invoke(t161388, NM(263), SITE(108597), t161389, uint32_t(1)); }); })}; invoke(t161386, NM(113), SITE(108598), t161387, uint32_t(5)); }); });
{ double e_73935 = 0.0;
for (; (e_73935 < 9.0); (e_73935 = (e_73935 + 1.0))) {
(void)({ const Value t161395 = P15_73931; ({ const Value t161396[] = {Value(((-18.0) + (e_73935 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t161397[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_73932, undefined, t161397, uint32_t(1)); })}; invoke(t161395, NM(113), SITE(108599), t161396, uint32_t(5)); }); });
} }
(void)({ const Value t161398 = P15_73931; ({ const Value t161399[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t161400[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_73932, undefined, t161400, uint32_t(1)); })}; invoke(t161398, NM(113), SITE(108600), t161399, uint32_t(5)); }); });
(void)({ const Value t161401 = P15_73931; ({ const Value t161402[] = {({ const Value t161404 = ({ const Value t161403[] = {get(K_73927, NM(150), SITE(108601)), get(i_73928, NM(78), SITE(108602)), TX(3704)}; call(G.wordAt_343, undefined, t161403, uint32_t(3)); }); truthy(t161404) ? t161404 : TX(8184); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t161405 = K_73927; ({ const Value t161406[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t161405, NM(263), SITE(108603), t161406, uint32_t(2)); }); })}; invoke(t161401, NM(39), SITE(108604), t161402, uint32_t(5)); }); });
{ double e_73936 = 0.0;
for (; (e_73936 < 8.0); (e_73936 = (e_73936 + 1.0))) {
{
double a2_73937 = ((-17.0) + (e_73936 * 4.4)); Value q2_73938 = ({ const Value t161408[] = {({ Value t161409 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t161409, Jmod(e_73936, 4.0)); })}; call(mat5_73932, undefined, t161408, uint32_t(1)); });
(void)({ const Value t161410 = P15_73931; ({ const Value t161411[] = {listed({listed({Value(a2_73937), Value(2.6)}), listed({Value((a2_73937 + 0.5)), Value(3.3)}), listed({Value((a2_73937 + 3.3)), Value(3.3)}), listed({Value((a2_73937 + 3.8)), Value(2.6)})}), q2_73938}; invoke(t161410, NM(275), SITE(108605), t161411, uint32_t(2)); }); });
(void)({ const Value t161412 = P15_73931; ({ const Value t161413[] = {Value((a2_73937 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t161414[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_73932, undefined, t161414, uint32_t(1)); })}; invoke(t161412, NM(113), SITE(108606), t161413, uint32_t(5)); }); });
{ double k_73939 = 0.0;
for (; (k_73939 < 5.0); (k_73939 = (k_73939 + 1.0))) {
(void)({ const Value t161416 = P15_73931; ({ const Value t161417[] = {Value(((a2_73937 + 0.7) + (k_73939 * 0.55))), Value(0.95), Value(0.26), ({ const Value t161418[] = {({ Value t161420 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t161420, Jmod(({ double t161419 = e_73936; (t161419 + k_73939); }), 4.0)); })}; call(mat5_73932, undefined, t161418, uint32_t(1)); }), Value(false)}; invoke(t161416, NM(262), SITE(108607), t161417, uint32_t(5)); }); });
} }
if (less(get(L3_73934, NM(224), SITE(108608)), Value(0.01), 1)) {
(void)({ const Value t161421[] = {K_73927, P15_73931, listed({listed({Value((a2_73937 + 1.8)), Value(2.5)})}), G.WARM14_2504, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t161421, uint32_t(6)); });
}
}
} }
{ double e_73940 = 0.0;
for (; (e_73940 < 5.0); (e_73940 = (e_73940 + 1.0))) {
(void)({ const Value t161423[] = {K_73927, Value(({ double t161426 = ({ double t161424 = (num(get(i_73928, NM(78), SITE(108609))) - 15.0); (t161424 + (e_73940 * 7.0)); }); (t161426 + (2.0 * num(({ const Value t161425[] = {Value(e_73940)}; call(r_73930, undefined, t161425, uint32_t(1)); })))); })), Value((num(get(i_73928, NM(139), SITE(108610))) - 1.6)), Value(({ double t161427 = Jmod(num(get(i_73928, NM(137), SITE(108611))), 50.0); (t161427 + e_73940); })), made(SHAPE(235), {Value((truthy(double(i32(e_73940) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_73940, 2.0)) ? ({ 0.0; undefined; }) : TX(949))})}; call(G.farmer_2562, undefined, t161423, uint32_t(5)); });
} }
return undefined;
}
// function 78176
Value w12012(const Call& c) { (void)c;     Value a2_73990 = c[0]; 
return listed({a2_73990, Value(7.0)});
}
// basketwomen 78643
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_74344 = c[0]; Value q2_74345 = c[1]; Value T5_74346 = c[2]; 
bool java_74347 = equal(({ const Value t162556[] = {get(K_74344, NM(150), SITE(109415)), get(q2_74345, NM(78), SITE(109416))}; call(G.peopleAt_338, undefined, t162556, uint32_t(2)); }), TX(1171)); double n3_74348 = (2.0 + double(i32((num(({ const Value t162557 = T5_74346; ({ const Value t162558[] = {Value(1.0)}; invoke(t162557, NM(158), SITE(109417), t162558, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74349 = (less(({ const Value t162559 = T5_74346; ({ const Value t162560[] = {Value(2.0)}; invoke(t162559, NM(158), SITE(109418), t162560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74350 = (Jmod(num(({ Value t162563 = get(K_74344, NM(154), SITE(109419)); add(t162563, Value((num(({ const Value t162561 = T5_74346; ({ const Value t162562[] = {Value(3.0)}; invoke(t162561, NM(158), SITE(109420), t162562, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_74351 = 0.0;
for (; (j_74351 < n3_74348); (j_74351 = (j_74351 + 1.0))) {
{
Value X_74352 = ({ Value t162565 = get(q2_74345, NM(78), SITE(109421)); add(t162565, Value((dir_74349 * (u_74350 - (j_74351 * 1.7))))); }); double k_74353 = ((j_74351 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t162566 = K_74344; ({ const Value t162567[] = {X_74352, get(q2_74345, NM(139), SITE(109422)), ({ Obj* t162568 = object(6); copyInto(t162568, ({ const Value t162569 = K_74344; ({ const Value t162570[] = {({ Value t162571 = get(q2_74345, NM(141), SITE(109423)); add(t162571, Value(j_74351)); })}; invoke(t162569, NM(379), SITE(109424), t162570, uint32_t(1)); }); })); t162568->put(NM(92), ({ Value t162572 = (java_74347 ? listed({TX(8219), TX(8220), TX(8221)}) : listed({TX(8222), TX(8223), TX(8224)})); element(t162572, Jmod(j_74351, 3.0)); })); t162568->put(NM(98), TX(8225)); t162568->put(NM(142), Value(((u_74350 * 4.0) + j_74351))); t162568->put(NM(145), Value(dir_74349)); t162568->put(NM(164), Value(k_74353)); Value{t162568}; })}; invoke(t162566, NM(157), SITE(109425), t162567, uint32_t(3)); }); });
const Value t162574 = listOf(({ const Value t162573[] = {K_74344, X_74352, get(q2_74345, NM(139), SITE(109426))}; call(G.foot4_2560, undefined, t162573, uint32_t(3)); })); Value x_74354 = element(t162574, 0.0); Value y_74355 = element(t162574, 1.0); Value m3_74356 = element(t162574, 2.0); Value P15_74357 = ({ const Value t162575[] = {K_74344, x_74354, y_74355, Value((num(m3_74356) * k_74353)), get(T5_74346, NM(269), SITE(109427)), Value(dir_74349)}; call(G.pen5_2513, undefined, t162575, uint32_t(6)); }); Value f3_74358 = get(T5_74346, NM(182), SITE(109428));
if (less(m3_74356, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162576 = P15_74357; ({ const Value t162577[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t162578[] = {(java_74347 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_74358, undefined, t162578, uint32_t(1)); })}; invoke(t162576, NM(275), SITE(109429), t162577, uint32_t(2)); }); });
if (!java_74347) {
(void)({ const Value t162579 = P15_74357; ({ const Value t162580[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t162581[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_74358, undefined, t162581, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_74356))))}; invoke(t162579, NM(276), SITE(109430), t162580, uint32_t(3)); }); });
}
(void)({ const Value t162582 = P15_74357; ({ const Value t162583[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t162584[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_74358, undefined, t162584, uint32_t(1)); })}; invoke(t162582, NM(275), SITE(109431), t162583, uint32_t(2)); }); });
(void)({ const Value t162585 = P15_74357; ({ const Value t162586[] = {({ const Value t162587[] = {({ Value t162588 = get(q2_74345, NM(141), SITE(109432)); add(t162588, Value(j_74351)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t162587, uint32_t(7)); }), ({ const Value t162589[] = {(truthy(double(i32(j_74351) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_74358, undefined, t162589, uint32_t(1)); })}; invoke(t162585, NM(275), SITE(109433), t162586, uint32_t(2)); }); });
(void)({ const Value t162590 = P15_74357; ({ const Value t162591[] = {(java_74347 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t162592[] = {(java_74347 ? ({ Value t162593 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t162593, Jmod(j_74351, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_74358, undefined, t162592, uint32_t(1)); })}; invoke(t162590, NM(275), SITE(109434), t162591, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 80007
Value w12112(const Call& c) { (void)c;     Value __74750 = c[0]; Value e_74751 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_74751) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_74751) * 1.36))), Value(7.9)})});
}
// roof5 80028
Value f12114(double a2_74768, double w_74769, double y_74770, double h4_74771, Value P15_74758, Value green4_74761, Value T5_74757) { 
(void)({ const Value t163759 = P15_74758; ({ const Value t163760[] = {listed({listed({Value((a2_74768 - w_74769)), Value((y_74770 + 0.5))}), listed({Value((a2_74768 - (w_74769 * 0.9))), Value(y_74770), Value((a2_74768 - (w_74769 * 0.74))), Value((y_74770 + h4_74771))}), listed({Value((a2_74768 + (w_74769 * 0.74))), Value((y_74770 + h4_74771))}), listed({Value((a2_74768 + (w_74769 * 0.9))), Value(y_74770), Value((a2_74768 + w_74769)), Value((y_74770 + 0.5))}), listed({Value((a2_74768 + (w_74769 * 0.88))), Value((y_74770 - 0.3))}), listed({Value((a2_74768 - (w_74769 * 0.88))), Value((y_74770 - 0.3))})}), green4_74761}; invoke(t163759, NM(513), SITE(110160), t163760, uint32_t(2)); }); });
for (Walk t163761(listed({Value((-1.0)), Value(1.0)})); t163761.next();) { Value d_74772 = t163761.now();
(void)({ const Value t163762 = P15_74758; ({ const Value t163763[] = {listed({listed({Value((a2_74768 + ((num(d_74772) * w_74769) * 0.7))), Value((y_74770 + h4_74771))}), listed({Value((a2_74768 + ((num(d_74772) * w_74769) * 0.5))), Value(((y_74770 + h4_74771) + 1.2)), Value((a2_74768 + ((num(d_74772) * w_74769) * 0.3))), Value(((y_74770 + h4_74771) + 0.5))}), listed({Value((a2_74768 + ((num(d_74772) * w_74769) * 0.16))), Value((y_74770 + h4_74771)), Value((a2_74768 + ((num(d_74772) * w_74769) * 0.1))), Value(((y_74770 + h4_74771) + 0.7))})}), null, ({ const Value t163764 = T5_74757; ({ const Value t163765[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t163764, NM(270), SITE(110161), t163765, uint32_t(1)); }); })}; invoke(t163762, NM(513), SITE(110162), t163763, uint32_t(3)); }); });
}
(void)({ const Value t163766 = P15_74758; ({ const Value t163767[] = {Value(a2_74768), Value(((y_74770 + h4_74771) + 0.7)), Value(0.32), ({ const Value t163768 = T5_74757; ({ const Value t163769[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t163768, NM(270), SITE(110163), t163769, uint32_t(1)); }); })}; invoke(t163766, NM(262), SITE(110164), t163767, uint32_t(4)); }); });
return undefined;
}
// g 80507
Value f12157(Value e_75132, Value i_75123, Value P15_75127, Value T5_75124) { Globals& G = *now_; 
Value a2_75133 = e_75132; double h4_75134 = (5.4 + (2.0 * num(({ const Value t164895[] = {get(i_75123, NM(137), SITE(110811)), Value(double(i32((num(e_75132) * 3.0)) | i32(0.0)))}; call(G.hash_260, undefined, t164895, uint32_t(2)); }))));
{ double q2_75135 = 0.0;
for (; (q2_75135 < 7.0); (q2_75135 = (q2_75135 + 1.0))) {
{
double u_75136 = (((q2_75135 / 6.0) * 2.0) - 0.93);
(void)({ const Value t164897 = P15_75127; ({ const Value t164898[] = {({ const Value t164900 = ({ const Value t164899[] = {a2_75133, Value(0.0), Value(((M_PI / 2.0) - (u_75136 * 0.75))), Value(h4_75134), Value((0.4 + (1.2 * std::fabs(u_75136)))), Value(0.62), Value(4.0)}; call(G.frond_2528, undefined, t164899, uint32_t(7)); }); ({ const Value t164901[] = {Value(function(w12158, "", 1, {}, 2))}; invoke(t164900, NM(16), SITE(110812), t164901, uint32_t(1)); }); }), ({ const Value t164902 = T5_75124; ({ const Value t164903[] = {(truthy(double(i32(q2_75135) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t164902, NM(270), SITE(110813), t164903, uint32_t(1)); }); }), Value(false)}; invoke(t164897, NM(275), SITE(110814), t164898, uint32_t(3)); }); });
}
} }
return undefined;
}
// day11 82400
Value w12319(const Call& c) { (void)c;     Value e_76257 = c[0]; 
return Value(less(get(e_76257, NM(224), SITE(112720)), Value(0.6), 0));
}
// species 83006
Value w12359(const Call& c) { (void)c;     Value r_76385 = c[0]; 
return (less(r_76385, Value(0.74), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76385, Value(0.84), 0) ? listed({TX(2051), Value(4.0), Value(8.0)}) : (less(r_76385, Value(0.92), 0) ? listed({TX(8157), Value(3.0), Value(6.0)}) : listed({TX(124), Value(0.5), Value(1.8)}))));
}
// function 84189
Value w12453(const Call& c) { (void)c;     Value e_76674 = c[0]; 
return Value(less(get(e_76674, NM(224), SITE(113196)), Value(0.4), 0));
}
// ridge5 84205
Value w12461(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76687 = c[0]; Value k_76688 = c[1]; Value X_76689 = c[2]; Value a2_76690 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t168968[] = {sd_76687, k_76688, Value((num(X_76689) / num(a2_76690)))}; call(G.noise_261, undefined, t168968, uint32_t(3)); })), 0.16)));
}
// vn 84257
Value w12473(const Call& c) { (void)c;     Value k_76755 = c[0]; 
return listed({listed({TX(8298), TX(8299), TX(8300), TX(8301), TX(8302), TX(8303), TX(8304), TX(8305), TX(8306), TX(8307), TX(8308)}), (equal(k_76755, TX(1982)) ? listed({TX(8309), TX(8310), TX(8311), TX(8312), TX(8313), TX(8314)}) : ((equal(k_76755, TX(8327)) || equal(k_76755, TX(207))) ? listed({TX(8315), TX(8316), TX(8317), TX(8318), TX(8319)}) : (equal(k_76755, TX(8326)) ? listed({TX(8320), TX(8321), TX(8322), TX(8323)}) : listed({TX(8324), TX(8325), TX(8321), TX(8323), TX(8322)}))))});
}
// snow 84283
Value w12481(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 85043
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value K0_76785 = c[0]; 
Value K_76786 = ({ const Value t169054[] = {K0_76785}; call(G.onPavement_2480, undefined, t169054, uint32_t(1)); }); Value t_76787 = ({ const Value t169055 = get(K_76786, NM(218), SITE(113218)); ({ const Value t169056[] = {Value(function(w12504, "", 1, {K_76786}, 2))}; invoke(t169055, NM(381), SITE(113219), t169056, uint32_t(1)); }); }); Value look7_76788 = ({ const Value t169061 = t_76787; !truthy(t169061) ? t169061 : get(({ Value t169060 = get(K_76786, NM(400), SITE(113220)); element(t169060, get(({ const Value t169057 = get(K_76786, NM(150), SITE(113221)); ({ const Value t169058[] = {Value((num(({ Value t169059 = get(t_76787, NM(78), SITE(113222)); add(t169059, get(t_76787, NM(76), SITE(113223))); })) / 2.0))}; invoke(t169057, NM(118), SITE(113224), t169058, uint32_t(1)); }); }), NM(120), SITE(113225))); }), NM(122), SITE(113226)); });
if ((equal(look7_76788, TX(2062)) || equal(look7_76788, TX(8281)))) {
(void)({ const Value t169062[] = {K_76786, look7_76788}; call(G.fronts10_2711, undefined, t169062, uint32_t(2)); });
} else {
(void)({ const Value t169063 = G.more4_2617; ({ const Value t169064[] = {K_76786}; invoke(t169063, NM(1405), SITE(113227), t169064, uint32_t(1)); }); });
}
return undefined;
}
// function 85056
Value w12507(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76795 = c.fn->held_()[0];  Value K_76796 = c[0]; Value i_76797 = c[1]; Value T5_76798 = c[2]; 
if ((({ Value t169084 = ({ const Value t169078 = get(K_76796, NM(79), SITE(113247)); ({ const Value t169079[] = {Value((num(get(i_76797, NM(78), SITE(113248))) - 14.0)), get(i_76797, NM(139), SITE(113249))}; invoke(t169078, NM(54), SITE(113250), t169079, uint32_t(2)); }); }); Value t169085 = ({ const Value t169080 = get(K_76796, NM(79), SITE(113251)); ({ const Value t169081[] = {get(i_76797, NM(78), SITE(113252)), get(i_76797, NM(139), SITE(113253))}; invoke(t169080, NM(54), SITE(113254), t169081, uint32_t(2)); }); }); Jmin(Jmin(num(t169084), num(t169085)), num(({ const Value t169082 = get(K_76796, NM(79), SITE(113255)); ({ const Value t169083[] = {add(get(i_76797, NM(78), SITE(113256)), Value(14.0)), get(i_76797, NM(139), SITE(113257))}; invoke(t169082, NM(54), SITE(113258), t169083, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t169086 = f3_76795; ({ const Value t169087[] = {get(G.asia_2744, NM(1399), SITE(113259)), K_76796, i_76797, T5_76798}; invoke(t169086, NM(237), SITE(113260), t169087, uint32_t(4)); }); });
}
return undefined;
}
// volley 86567
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K_77615 = c[0]; Value q2_77616 = c[1]; Value T5_77617 = c[2]; 
Value P15_77618 = ({ const Value t171570[] = {K_77615, T5_77617}; call(G.small6_2759, undefined, t171570, uint32_t(2)); }); Value t_77619 = get(K_77615, NM(154), SITE(114683)); double u_77620 = Jmod((num(t_77619) * 0.55), 1.0); double side7_77621 = double(i32(std::floor((num(t_77619) * 0.55))) & i32(1.0)); Value x_77622 = ({ const Value t171571[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_77621) ? (1.0 - u_77620) : u_77620))}; call(G.mix3_257, undefined, t171571, uint32_t(3)); }); double y_77623 = (2.0 + (((5.4 * u_77620) * (1.0 - u_77620)) * 1.6));
(void)({ const Value t171572 = P15_77618; ({ const Value t171573[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t171574 = T5_77617; ({ const Value t171575[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t171574, NM(182), SITE(114684), t171575, uint32_t(1)); }); }), Value(1.4)}; invoke(t171572, NM(276), SITE(114685), t171573, uint32_t(3)); }); });
(void)({ const Value t171576 = P15_77618; ({ const Value t171577[] = {({ Arr* t171578 = array(2); spread(t171578, ({ const Value t171579 = global(NM(175), SITE(114686)); ({ const Value t171580[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12624, "", 2, {}, 2))}; invoke(t171579, NM(131), SITE(114687), t171580, uint32_t(2)); }); })); spread(t171578, ({ const Value t171581 = global(NM(175), SITE(114688)); ({ const Value t171582[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12625, "", 2, {}, 2))}; invoke(t171581, NM(131), SITE(114689), t171582, uint32_t(2)); }); })); Value{t171578}; }), ({ const Value t171583 = T5_77617; ({ const Value t171584[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t171583, NM(182), SITE(114690), t171584, uint32_t(1)); }); }), Value(0.7)}; invoke(t171576, NM(276), SITE(114691), t171577, uint32_t(3)); }); });
(void)({ const Value t171585 = P15_77618; ({ const Value t171586[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t171587 = T5_77617; ({ const Value t171588[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t171587, NM(182), SITE(114692), t171588, uint32_t(1)); }); }), Value(1.6)}; invoke(t171585, NM(276), SITE(114693), t171586, uint32_t(3)); }); });
for (Walk t171589(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t171589.next();) { const Value t171590 = listOf(t171589.now()); Value a2_77628 = element(t171590, 0.0); Value d_77629 = element(t171590, 1.0);
{
bool hot3_77630 = (std::fabs((num(a2_77628) - num(x_77622))) < 1.6);
(void)({ const Value t171591[] = {K_77615, ({ Value t171592 = add(get(q2_77616, NM(78), SITE(114694)), a2_77628); add(t171592, Value((0.3 * std::sin(num(add(Value((num(t_77619) * 1.3)), a2_77628)))))); }), get(q2_77616, NM(139), SITE(114695)), Value(({ double t171593 = (double(i32((num(a2_77628) * 10.0)) | i32(0.0)) + 80.0); (t171593 + double(i32(num(get(q2_77616, NM(141), SITE(114696)))) & i32(7.0))); })), made(SHAPE(1874), {d_77629, TX(70), (hot3_77630 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_77620)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2765, undefined, t171591, uint32_t(5)); });
}
}
(void)({ const Value t171594 = P15_77618; ({ const Value t171595[] = {x_77622, Value(y_77623), Value(0.15), ({ const Value t171596 = T5_77617; ({ const Value t171597[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t171596, NM(182), SITE(114697), t171597, uint32_t(1)); }); })}; invoke(t171594, NM(262), SITE(114698), t171595, uint32_t(4)); }); });
return undefined;
}
// regions8 89924
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value base10_79463 = c[0]; Value deco_79464 = c[1]; 
return made(SHAPE(1892), {({ Obj* t177011 = object(42); copyInto(t177011, base10_79463); t177011->put(NM(65), TX(8559)); t177011->put(NM(1454), listed({Value(150.0), Value(140.0), Value(126.0)})); t177011->put(NM(449), Value(5.4)); t177011->put(NM(71), Value(4000.0)); t177011->put(NM(504), Value(0.4)); t177011->put(NM(424), listed({Value(360.0), Value(480.0)})); t177011->put(NM(505), Value(0.3)); t177011->put(NM(251), Value(3.0)); t177011->put(NM(442), Value(60.0)); t177011->put(NM(443), Value(28.0)); t177011->put(NM(158), listed({Value(900.0), Value(3400.0)})); t177011->put(NM(464), Value(0.75)); t177011->put(NM(468), Value(5.0)); t177011->put(NM(302), Value(3.0)); t177011->put(NM(439), listed({TX(61)})); t177011->put(NM(130), Value(true)); t177011->put(NM(61), Value(2.2)); t177011->put(NM(512), Value(9.0)); t177011->put(NM(750), TX(188)); t177011->put(NM(493), Value(false)); t177011->put(NM(486), listed({Value(900.0), Value(1300.0)})); t177011->put(NM(488), Value(true)); t177011->put(NM(3118), Value(true)); t177011->put(NM(448), made(SHAPE(1111), {Value(0.0)})); t177011->put(NM(450), Value(4.0)); t177011->put(NM(490), Value(false)); t177011->put(NM(491), Value(true)); t177011->put(NM(1882), G.city_2878); t177011->put(NM(478), Value(array())); t177011->put(NM(1330), Value(0.0)); t177011->put(NM(3119), Value(1.0)); t177011->put(NM(484), listed({listed({TX(8560), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8561), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8562), Value(1900.0), Value(4200.0)}), listed({TX(8563), Value(330.0), Value(520.0)}), listed({TX(7415), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8564), Value(420.0), Value(800.0)}), listed({TX(8565), Value(380.0), Value(700.0)})})); t177011->put(NM(392), listed({Value(156.0), Value(150.0), Value(118.0)})); t177011->put(NM(998), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t177011->put(NM(79), listed({Value(0.002), Value(8.0)})); t177011->put(NM(250), Value(0.0)); t177011->put(NM(117), Value(0.0)); t177011->put(NM(1039), get(deco_79464, NM(1039), SITE(117842))); t177011->put(NM(522), listed({listed({TX(6601), Value(5.0)}), listed({TX(8566), Value(3.0)}), listed({TX(7063), Value(0.8)}), listed({TX(6602), Value(1.0)}), listed({TX(7673), Value(0.5)})})); t177011->put(NM(93), listed({listed({TX(8567), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2894}), listed({TX(1140), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2894}), listed({TX(8568), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2894}), listed({TX(8569), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12917, "", 1, {}, 2))}), listed({TX(8570), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2893}), listed({TX(8571), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8572), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8573), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2893}), listed({TX(8574), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t177011->put(NM(1469), listed({listed({TX(8575), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8576), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t177011}; })});
}
// span 93383
Value w13221(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// a 93383
Value w13225(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// add5 95873
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value name_81105 = c[0]; Value q2_81106 = c[1]; Value can5_81107 = c[2]; 
for (Walk t180462(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t180462.next();) { Value k_81108 = t180462.now();
if (equal(Value(kindOf(element(q2_81106, k_81108))), TX(112))) {
(void)({ const Value t180464 = ({ const Value t180463[] = {element(q2_81106, k_81108)}; call(G.P23_2152, undefined, t180463, uint32_t(1)); }); put(q2_81106, k_81108, t180464); t180464; });
}
}
(void)({ const Value t180466 = G.CARS_1035; const Value t180467 = name_81105; Value t180465 = element(t180466, t180467); if (!truthy(t180465)) { t180465 = q2_81106; put(t180466, t180467, t180465); } t180465; });
(void)({ const Value t180469 = G.CAN_1067; const Value t180470 = name_81105; Value t180468 = element(t180469, t180470); if (!truthy(t180468)) { t180468 = can5_81107; put(t180469, t180470, t180468); } t180468; });
return undefined;
}
// leaves2 95940
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K_81115 = c[0]; Value P15_81116 = c[1]; Value x02_81117 = c[2]; Value x12_81118 = c[3]; Value y_81119 = c[4]; Value h4_81120 = c[5]; Value sd_81121 = c[6]; Value mat5_81122 = c[7]; Value t180478 = c[8]; if (t180478.undef()) t180478 = Value(0.0); Value n3_81123 = t180478; 
const Value t180479 = K_81115; needObject(t180479); Value c2_81124 = get(t180479, NM(160), SITE(119889));
(void)({ Value t180480 = n3_81123; if (!truthy(t180480)) { t180480 = Value(Jround((((num(x12_81118) - num(x02_81117)) / num(h4_81120)) * 1.7))); n3_81123 = t180480; } t180480; });
{ double e_81125 = 0.0;
for (; (e_81125 < 3.0); (e_81125 = (e_81125 + 1.0))) {
{
(void)({ const Value t180482 = c2_81124; invoke(t180482, NM(180), SITE(119890), nullptr, uint32_t(0)); });
{ double i_81126 = e_81125;
for (; ({ double t180484 = i_81126; less(Value(t180484), n3_81123, 0); }); (void)(i_81126 = (i_81126 + 3.0))) {
{
Value X_81127 = ({ const Value t180485[] = {x02_81117, x12_81118, Value(({ double t180488 = ({ double t180487 = i_81126; (t180487 + (0.5 * num(({ const Value t180486[] = {sd_81121, Value(i_81126)}; call(G.hash_260, undefined, t180486, uint32_t(2)); })))); }); (t180488 / num(n3_81123)); }))}; call(G.mix3_257, undefined, t180485, uint32_t(3)); }); double r_81128 = (num(h4_81120) * (0.4 + (0.35 * num(({ const Value t180489[] = {sd_81121, Value(i_81126), Value(1.0)}; call(G.hash_260, undefined, t180489, uint32_t(3)); }))))); Value Y_81129 = ({ Value t180492 = add(y_81119, Value((r_81128 * 0.55))); add(t180492, Value(({ double t180491 = (num(h4_81120) * 0.5); (t180491 * num(({ const Value t180490[] = {sd_81121, Value(i_81126), Value(2.0)}; call(G.hash_260, undefined, t180490, uint32_t(3)); }))); }))); });
(void)({ const Value t180493 = c2_81124; ({ const Value t180494[] = {({ Value t180497 = ({ const Value t180495 = P15_81116; ({ const Value t180496[] = {X_81127}; invoke(t180495, NM(114), SITE(119891), t180496, uint32_t(1)); }); }); add(t180497, Value((r_81128 * num(get(P15_81116, NM(265), SITE(119892)))))); }), ({ const Value t180498 = P15_81116; ({ const Value t180499[] = {Y_81129}; invoke(t180498, NM(271), SITE(119893), t180499, uint32_t(1)); }); })}; invoke(t180493, NM(187), SITE(119894), t180494, uint32_t(2)); }); });
(void)({ const Value t180500 = c2_81124; ({ const Value t180501[] = {({ const Value t180502 = P15_81116; ({ const Value t180503[] = {X_81127}; invoke(t180502, NM(114), SITE(119895), t180503, uint32_t(1)); }); }), ({ const Value t180504 = P15_81116; ({ const Value t180505[] = {Y_81129}; invoke(t180504, NM(271), SITE(119896), t180505, uint32_t(1)); }); }), Value((r_81128 * num(get(P15_81116, NM(265), SITE(119897))))), Value(0.0), Value(G.TAU51_3131)}; invoke(t180500, NM(196), SITE(119898), t180501, uint32_t(5)); }); });
}
} }
(void)({ const Value t180508 = ({ const Value t180506[] = {({ Value t180507 = G.LEAF4_3139; element(t180507, e_81125); })}; call(mat5_81122, undefined, t180506, uint32_t(1)); }); set(c2_81124, NM(27), t180508, SITE(119899)); t180508; });
(void)({ const Value t180509 = c2_81124; invoke(t180509, NM(182), SITE(119900), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mat5 96209
Value f13358(Value q2_81289, Value K_81282, Value T5_81285) { 
return ({ const Value t181089 = K_81282; ({ const Value t181090[] = {({ const Value t181091 = T5_81285; ({ const Value t181092[] = {q2_81289}; invoke(t181091, NM(794), SITE(120200), t181092, uint32_t(1)); }); })}; invoke(t181089, NM(263), SITE(120201), t181090, uint32_t(1)); }); });
}
Value w13358(const Call& c) { (void)c; const Value K_81282 = c.fn->held_()[0]; const Value T5_81285 = c.fn->held_()[1]; return Value(f13358(c[0], K_81282, T5_81285)); }
// dish 97184
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K_81692 = c[0]; Value q2_81693 = c[1]; Value T5_81694 = c[2]; 
Value P15_81695 = ({ const Value t182068[] = {K_81692, T5_81694}; call(G.small8_3177, undefined, t182068, uint32_t(2)); }); Value mat5_81696 = get(T5_81694, NM(182), SITE(120826));
(void)({ const Value t182069 = T5_81694; ({ const Value t182070[] = {get(T5_81694, NM(7), SITE(120827)), get(T5_81694, NM(8), SITE(120828)), Value(2.4)}; invoke(t182069, NM(341), SITE(120829), t182070, uint32_t(3)); }); });
(void)({ double t182075 = (0.5 + (0.5 * num(({ const Value t182071 = q2_81693; ({ const Value t182072[] = {Value(1.0)}; invoke(t182071, NM(158), SITE(120830), t182072, uint32_t(1)); }); })))); Value t182076 = ({ const Value t182073[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81696, undefined, t182073, uint32_t(1)); }); f3499(K_81692, P15_81695, 0.0, Value(3.6), Value(2.5), Value(t182075), t182076, ({ const Value t182074[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_81696, undefined, t182074, uint32_t(1)); })); });
(void)({ const Value t182077 = P15_81695; ({ const Value t182078[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t182079[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_81696, undefined, t182079, uint32_t(1)); })}; invoke(t182077, NM(113), SITE(120831), t182078, uint32_t(5)); }); });
(void)({ const Value t182080[] = {K_81692, P15_81695, Value((-2.6)), Value(1.4), G.MINT2_3172, Value(((Jmod(num(({ Value t182081 = get(K_81692, NM(154), SITE(120832)); add(t182081, get(q2_81693, NM(141), SITE(120833))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3195, undefined, t182080, uint32_t(6)); });
return undefined;
}
// drill 97191
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K_81697 = c[0]; Value q2_81698 = c[1]; Value T5_81699 = c[2]; 
Value P15_81700 = ({ const Value t182082[] = {K_81697, T5_81699}; call(G.small8_3177, undefined, t182082, uint32_t(2)); }); Value f3_81701 = get(T5_81699, NM(182), SITE(120834)); double a2_81702 = (num(get(K_81697, NM(154), SITE(120835))) * 6.0);
(void)({ const Value t182083 = T5_81699; ({ const Value t182084[] = {get(T5_81699, NM(7), SITE(120836)), get(T5_81699, NM(8), SITE(120837)), Value(3.0)}; invoke(t182083, NM(341), SITE(120838), t182084, uint32_t(3)); }); });
(void)({ const Value t182085 = P15_81700; ({ const Value t182086[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t182085, NM(276), SITE(120839), t182086, uint32_t(3)); }); });
(void)({ const Value t182087 = P15_81700; ({ const Value t182088[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t182087, NM(276), SITE(120840), t182088, uint32_t(3)); }); });
(void)({ const Value t182089 = P15_81700; ({ const Value t182090[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_81697, NM(154), SITE(120841))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t182091[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_81701, undefined, t182091, uint32_t(1)); })}; invoke(t182089, NM(113), SITE(120842), t182090, uint32_t(5)); }); });
(void)({ const Value t182092 = P15_81700; ({ const Value t182093[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_81702))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_81702))), Value(1.3)})})}), null, Value(1.2)}; invoke(t182092, NM(276), SITE(120843), t182093, uint32_t(3)); }); });
(void)({ const Value t182094 = P15_81700; ({ const Value t182095[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t182096[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_81701, undefined, t182096, uint32_t(1)); })}; invoke(t182094, NM(513), SITE(120844), t182095, uint32_t(2)); }); });
(void)({ const Value t182097[] = {K_81697, Value((num(get(q2_81698, NM(78), SITE(120845))) - 3.2)), get(q2_81698, NM(139), SITE(120846)), made(SHAPE(1940), {Value(1.0), TX(951), element(G.HUE2_3185, 2.0)})}; call(G.who_3186, undefined, t182097, uint32_t(4)); });
return undefined;
}
// function 99667
Value w13600(const Call& c) { (void)c;   const Value X_82515 = c.fn->held_()[0]; const Value q2_82516 = c.fn->held_()[1]; const Value k_82517 = c.fn->held_()[2];  Value K2_82518 = c[0]; 
return ({ const Value t183445 = ({ const Value t183444 = K2_82518; Value t183443 = get(t183444, NM(1679), SITE(121470)); if (!truthy(t183443)) { t183443 = Value(array()); set(t183444, NM(1679), t183443, SITE(121471)); } t183443; }); ({ const Value t183446[] = {listed({X_82515, q2_82516, k_82517})}; invoke(t183445, NM(2), SITE(121472), t183446, uint32_t(1)); }); });
}
// goes 100076
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K_82636 = c[0]; Value X_82637 = c[1]; Value z_82638 = c[2]; Value seed2_82639 = c[3]; Value len2_82640 = c[4]; Value v_82641 = c[5]; Value t183659 = c[6]; if (t183659.undef()) t183659 = Value(object()); Value o_82642 = t183659; Value f3_82643 = c[7]; 
double dir_82644 = (less(({ const Value t183660[] = {seed2_82639, Value(31.0)}; call(G.hash_260, undefined, t183660, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t183663 = listOf(({ const Value t183661[] = {get(K_82636, NM(154), SITE(121574)), v_82641, len2_82640, Value((num(({ const Value t183662[] = {seed2_82639, Value(32.0)}; call(G.hash_260, undefined, t183662, uint32_t(2)); })) * num(len2_82640))), Value(4.0)}; call(G.way_3293, undefined, t183661, uint32_t(5)); })); Value u_82645 = element(t183663, 0.0); Value a2_82646 = element(t183663, 1.0); Value k_82647 = ({ const Value t183664 = K_82636; ({ const Value t183665[] = {seed2_82639}; invoke(t183664, NM(379), SITE(121575), t183665, uint32_t(1)); }); });
if (less(a2_82646, Value(0.02), 0)) {
return undefined;
}
Value c2_82648 = get(K_82636, NM(160), SITE(121576)); Value g_82649 = get(c2_82648, NM(30), SITE(121577));
(void)({ const double t183666 = (num(g_82649) * num(a2_82646)); set(c2_82648, NM(30), Value(t183666), SITE(121578)); t183666; });
if (truthy(f3_82643)) {
(void)({ const Value t183667[] = {add(X_82637, Value((dir_82644 * num(u_82645)))), Value(dir_82644), u_82645}; call(f3_82643, undefined, t183667, uint32_t(3)); });
} else {
(void)({ const Value t183668 = K_82636; ({ const Value t183669[] = {add(X_82637, Value((dir_82644 * num(u_82645)))), z_82638, ({ Obj* t183670 = object(4); copyInto(t183670, k_82647); t183670->put(NM(145), Value(dir_82644)); t183670->put(NM(142), Value(((num(u_82645) / 0.72) * M_PI))); copyInto(t183670, o_82642); Value{t183670}; })}; invoke(t183668, NM(157), SITE(121579), t183669, uint32_t(3)); }); });
}
(void)({ const Value t183671 = g_82649; set(c2_82648, NM(30), t183671, SITE(121580)); t183671; });
return undefined;
}
// function 101519
Value w13699(const Call& c) { (void)c;     Value __83269 = c[0]; Value e_83270 = c[1]; 
return listed({Value(((-13.0) + ((num(e_83270) * 13.0) / 6.0))), Value(f13698(Value(((-13.0) + ((num(e_83270) * 13.0) / 6.0)))))});
}
// manju 102512
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value K_83925 = c[0]; Value q2_83926 = c[1]; Value T5_83927 = c[2]; 
Value P15_83928 = ({ const Value t187381[] = {K_83925, T5_83927}; call(G.at8_3388, undefined, t187381, uint32_t(2)); }); Value f3_83929 = ({ const Value t187382[] = {K_83925}; call(G.near6_2510, undefined, t187382, uint32_t(1)); });
(void)({ const Value t187383 = T5_83927; ({ const Value t187384[] = {get(T5_83927, NM(7), SITE(123576)), get(T5_83927, NM(8), SITE(123577)), Value(1.7)}; invoke(t187383, NM(341), SITE(123578), t187384, uint32_t(3)); }); });
(void)({ const Value t187385[] = {K_83925, P15_83928, Value(2.6), TX(8854), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_83926, NM(141), SITE(123579))}; call(G.stand4_3395, undefined, t187385, uint32_t(7)); });
{ double e_83930 = 0.0;
for (; (e_83930 < 3.0); (e_83930 = (e_83930 + 1.0))) {
(void)({ const Value t187387 = P15_83928; ({ const Value t187388[] = {Value((-0.9)), Value((0.86 + (e_83930 * 0.26))), Value(0.9), Value(0.24), ({ const Value t187389[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_83929, undefined, t187389, uint32_t(1)); })}; invoke(t187387, NM(113), SITE(123580), t187388, uint32_t(5)); }); });
} }
(void)({ const Value t187390[] = {K_83925, P15_83928, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_83926, NM(141), SITE(123581))}; call(G.steam_3291, undefined, t187390, uint32_t(8)); });
(void)({ const Value t187391 = K_83925; ({ const Value t187392[] = {add(get(q2_83926, NM(78), SITE(123582)), Value(0.7)), add(get(q2_83926, NM(139), SITE(123583)), Value(0.3)), ({ Obj* t187393 = object(4); copyInto(t187393, ({ const Value t187394 = K_83925; ({ const Value t187395[] = {get(q2_83926, NM(141), SITE(123584))}; invoke(t187394, NM(379), SITE(123585), t187395, uint32_t(1)); }); })); t187393->put(NM(92), TX(8820)); t187393->put(NM(104), Value(1.0)); t187393->put(NM(105), TX(2172)); Value{t187393}; })}; invoke(t187391, NM(157), SITE(123586), t187392, uint32_t(3)); }); });
if (less(({ const Value t187396 = T5_83927; ({ const Value t187397[] = {Value(1.0)}; invoke(t187396, NM(158), SITE(123587), t187397, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t187398 = (num(get(q2_83926, NM(78), SITE(123588))) - 1.9); double t187399 = (num(get(q2_83926, NM(139), SITE(123589))) - 0.2); Value t187400 = add(get(q2_83926, NM(141), SITE(123590)), Value(3.0)); f3782(K_83925, Value(t187398), Value(t187399), t187400, made(SHAPE(1985), {Value(1.0)})); });
}
return undefined;
}
// with 104319
Value w13948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84620 = c[0]; Value w_84621 = c[1]; Value h4_84622 = c[2]; Value st4_84623 = c[3]; Value f3_84624 = c[4]; 
return ({ Value t188971 = made(SHAPE(1990), {Value(0.0), Value(0.0), w_84621, h4_84622}); Value t188972 = get(self, NM(4), SITE(124476)); f2082(c2_84620, t188971, t188972, ({ Obj* t188969 = object(9); t188969->put(NM(54), Value(0.5)); t188969->put(NM(188), Value(0.0)); t188969->put(NM(748), Value(0.0)); t188969->put(NM(73), Value(0.0)); t188969->put(NM(154), get(self, NM(154), SITE(124477))); t188969->put(NM(153), ({ const Value t188970 = get(self, NM(133), SITE(124478)); !t188970.none() ? t188970 : Value(13.0); })); t188969->put(NM(479), Value(0.8)); copyInto(t188969, st4_84623); t188969->put(NM(1379), f3_84624); Value{t188969}; })); });
}
// function 104598
Value w13988(const Call& c) { (void)c;   const Value W9_84809 = c.fn->held_()[0];  Value v2_84815 = c[0]; Value i_84816 = c[1]; 
return Value(Jmin(255.0, ({ double t189314 = (num(v2_84815) * 255.0); (t189314 / Jmax(40.0, num(element(W9_84809, i_84816)))); })));
}
// dim2 105261
Value w14016(const Call& c) { (void)c;     Value c2_84890 = c[0]; Value k_84891 = c[1]; 
return listed({Value((num(element(c2_84890, 0.0)) * num(k_84891))), Value((num(element(c2_84890, 1.0)) * num(k_84891))), Value((num(element(c2_84890, 2.0)) * num(k_84891)))});
}
// ground 106679
Value w14127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85489 = c[0]; Value lat2_85490 = c[1]; 
Value c2_85491 = get(self, NM(160), SITE(125346)); Value p_85492 = ({ Obj* t190291 = object(4); t190291->put(NM(78), X_85489); t190291->put(NM(221), ({ const Value t190292 = get(c2_85491, NM(4), SITE(125347)); ({ const Value t190293[] = {X_85489}; invoke(t190292, NM(42), SITE(125348), t190293, uint32_t(1)); }); })); t190291->put(NM(1698), Value((num(({ const Value t190294[] = {({ const Value t190295 = get(c2_85491, NM(4), SITE(125349)); ({ const Value t190296[] = {X_85489}; invoke(t190295, NM(147), SITE(125350), t190296, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t190294, uint32_t(1)); })) - 30.0))); copyInto(t190291, ({ const Value t190297 = get(c2_85491, NM(153), SITE(125351)); ({ const Value t190298[] = {X_85489, Value(object())}; invoke(t190297, NM(1123), SITE(125352), t190298, uint32_t(2)); }); })); Value{t190291}; }); Value h4_85493 = ({ const Value t190299 = c2_85491; ({ const Value t190300[] = {p_85492, Value((-1.0)), Value((-num(lat2_85490))), X_85489}; invoke(t190299, NM(1203), SITE(125353), t190300, uint32_t(4)); }); }); Value w_85494 = ({ const Value t190301 = c2_85491; ({ const Value t190302[] = {X_85489, ({ const Value t190303 = c2_85491; ({ const Value t190304[] = {p_85492, lat2_85490}; invoke(t190303, NM(1707), SITE(125354), t190304, uint32_t(2)); }); }), h4_85493}; invoke(t190301, NM(1509), SITE(125355), t190302, uint32_t(3)); }); });
return (equal(w_85494, null) ? h4_85493 : Value(Jmax(num(h4_85493), num(w_85494))));
}
// pole 107864
Value w14191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85870 = c[0]; Value d_85871 = c[1]; Value y02_85872 = c[2]; Value y12_85873 = c[3]; Value w_85874 = c[4]; Value c2_85875 = c[5]; 
(void)({ const Value t190739 = self; ({ const Value t190740[] = {Value((num(X_85870) - (num(w_85874) / 2.0))), add(X_85870, Value((num(w_85874) / 2.0))), y02_85872, y12_85873, d_85871, c2_85875}; invoke(t190739, NM(367), SITE(125649), t190740, uint32_t(6)); }); });
(void)({ const Value t190741 = self; ({ const Value t190742[] = {X_85870, Value((num(d_85871) - (num(w_85874) / 2.0))), add(d_85871, Value((num(w_85874) / 2.0))), y02_85872, y12_85873, ({ const Value t190743[] = {c2_85875, Value(0.8)}; call(G.dim8_3669, undefined, t190743, uint32_t(2)); })}; invoke(t190741, NM(115), SITE(125650), t190742, uint32_t(6)); }); });
return undefined;
}
// turn 108117
Value w14221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_86090 = c[0]; Value X_86091 = c[1]; Value d_86092 = c[2]; Value a2_86093 = c[3]; 
double u_86094 = std::cos(num(a2_86093)); double v_86095 = std::sin(num(a2_86093));
{ Value i_86096 = i0_86090;
for (; ({ Value t191157 = i_86096; less(t191157, lengthOf(get(self, NM(202), SITE(125866)), SITE(125867)), 0); }); (i_86096 = Value((num(i_86096) + 1.0)))) {
{
Value f3_86097 = ({ Value t191158 = get(self, NM(202), SITE(125868)); element(t191158, i_86096); });
(void)({ const Value t191161 = ({ const Value t191159 = get(f3_86097, NM(254), SITE(125869)); ({ const Value t191160[] = {Value(function(w14222, "", 1, {X_86091, Value(u_86094), d_86092, Value(v_86095)}, 2))}; invoke(t191159, NM(16), SITE(125870), t191160, uint32_t(1)); }); }); set(f3_86097, NM(254), t191161, SITE(125871)); t191161; });
(void)({ const Value t191166 = ({ const Value t191162 = global(NM(14), SITE(125872)); ({ Arr* t191163 = array(1); spread(t191163, ({ const Value t191164 = get(f3_86097, NM(254), SITE(125873)); ({ const Value t191165[] = {Value(function(w14223, "", 1, {}, 2))}; invoke(t191164, NM(16), SITE(125874), t191165, uint32_t(1)); }); })); const Value t191163r = invoke(t191162, NM(252), SITE(125875), t191163->a, uint32_t(t191163->n)); keep(t191163); t191163r; }); }); set(f3_86097, NM(248), t191166, SITE(125876)); t191166; });
}
} }
return undefined;
}
// up 109128
Value w14309(const Call& c) { (void)c;      
return TX(8929);
}
// free4 109185
bool f14313(Value a2_86763, Value b_86764, Value g_86756) { 
return !(less(a2_86763, add(element(g_86756, 1.0), Value(0.8)), 0) && less(b_86764, Value((num(element(g_86756, 0.0)) - 0.6)), 1));
}
// function 109299
Value w14326(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1];  Value a2_86802 = c[0]; 
return ({ const Value t193109 = K_86744; ({ const Value t193110[] = {a2_86802, Value(3.2), ({ const Value t193111 = K_86744; ({ const Value t193112[] = {SHEET4_86752}; invoke(t193111, NM(1063), SITE(126776), t193112, uint32_t(1)); }); })}; invoke(t193109, NM(1591), SITE(126777), t193110, uint32_t(3)); }); });
}
// over18 110572
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value w_87017 = c[0]; Value i_87018 = c[1]; 
Value R5_87019 = (truthy(({ const Value t193579[] = {w_87017, i_87018}; call(G.inIndia_650, undefined, t193579, uint32_t(2)); })) ? G.FLAT2_3743 : ({ const Value t193578 = ({ Value t193577 = G.ROOFS5_3742; element(t193577, get(get(w_87017, NM(79), SITE(127067)), NM(50), SITE(127068))); }); truthy(t193578) ? t193578 : G.FLAT2_3743; }));
return ({ Value t193580 = get(get(w_87017, NM(79), SITE(127069)), NM(50), SITE(127070)); bool t193581 = equal(element(R5_87019, 0.0), TX(435)); f4025(t193580, i_87018, t193581, equal(element(R5_87019, 0.0), TX(190))); });
}
// near 111034
Value w14425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87254 = c[0]; Value b_87255 = c[1]; 
Value w_87256 = get(self, NM(4), SITE(127424)); Value T5_87257 = construct(global(NM(483), SITE(127425)), nullptr, uint32_t(0));
for (Walk t194048(listed({a2_87254, b_87255})); t194048.next();) { Value s2_87261 = t194048.now();
{
Value t2_87262 = get(({ const Value t194049 = w_87256; ({ const Value t194050[] = {s2_87261}; invoke(t194049, NM(118), SITE(127426), t194050, uint32_t(1)); }); }), NM(1019), SITE(127427));
if (truthy(({ const Value t194054 = ({ const Value t194052 = t2_87262; !truthy(t194052) ? t194052 : Value(({ Value t194051 = get(t2_87262, NM(76), SITE(127428)); less(t194051, Value((num(a2_87254) - 60.0)), 1); })); }); !truthy(t194054) ? t194054 : Value(({ Value t194053 = get(t2_87262, NM(78), SITE(127429)); less(t194053, add(b_87255, Value(60.0)), 0); })); }))) {
(void)({ const Value t194055 = T5_87257; ({ const Value t194056[] = {t2_87262}; invoke(t194055, NM(241), SITE(127430), t194056, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T5_87257, NM(198), SITE(127431)))) {
{
for (Walk t194057(({ const Value t194058 = w_87256; ({ const Value t194059[] = {Value((num(a2_87254) - 60.0)), add(b_87255, Value(60.0)), TX(48)}; invoke(t194058, NM(75), SITE(127432), t194059, uint32_t(3)); }); })); t194057.next();) { Value t2_87263 = t194057.now();
if ((({ Value t194060 = get(t2_87263, NM(76), SITE(127433)); less(t194060, Value((num(a2_87254) - 60.0)), 1); }) && ({ Value t194061 = get(t2_87263, NM(78), SITE(127434)); less(t194061, add(b_87255, Value(60.0)), 0); }))) {
(void)({ const Value t194062 = T5_87257; ({ const Value t194063[] = {({ const Value t194064 = self; ({ const Value t194065[] = {t2_87263}; invoke(t194064, NM(138), SITE(127435), t194065, uint32_t(1)); }); })}; invoke(t194062, NM(241), SITE(127436), t194063, uint32_t(1)); }); });
}
}
}
}
Value domes2_87258 = ({ const Value t194067 = ({ const Value t194066[] = {w_87256, Value((num(a2_87254) - 60.0)), add(b_87255, Value(60.0))}; call(G.domesNear_2955, undefined, t194066, uint32_t(3)); }); ({ const Value t194068[] = {Value(function(w14426, "", 1, {a2_87254, b_87255}, 2))}; invoke(t194067, NM(53), SITE(127437), t194068, uint32_t(1)); }); }); Value locks2_87259 = ({ const Value t194069[] = {w_87256, Value((num(a2_87254) - 20.0)), add(b_87255, Value(20.0))}; call(G.locksNear_2928, undefined, t194069, uint32_t(3)); });
if (((!truthy(get(T5_87257, NM(198), SITE(127438))) && !truthy(lengthOf(domes2_87258, SITE(127439)))) && !truthy(lengthOf(locks2_87259, SITE(127440))))) {
return null;
}
Value t_87260 = ({ const Value t194071 = element(({ Arr* t194070 = array(1); spread(t194070, T5_87257); Value{t194070}; }), 0.0); truthy(t194071) ? t194071 : null; });
return made(SHAPE(2036), {t_87260, (truthy(t_87260) ? ({ const Value t194072 = get(t_87260, NM(77), SITE(127441)); ({ const Value t194073[] = {Value(function(w14427, "", 1, {a2_87254, b_87255}, 2))}; invoke(t194072, NM(53), SITE(127442), t194073, uint32_t(1)); }); }) : Value(array())), domes2_87258, locks2_87259});
}
// function 111055
Value w14432(const Call& c) { (void)c;   const Value s2_87269 = c.fn->held_()[0];  Value h4_87272 = c[0]; 
return Value((less(s2_87269, add(get(h4_87272, NM(126), SITE(127467)), Value(3.0)), 1) && less(s2_87269, Value((num(get(h4_87272, NM(127), SITE(127468))) - 1.0)), 0)));
}
// glowed 111221
Value f14468(Value f3_87466, Value q2_87467, Value fine_87454) { Globals& G = *now_; 
return ({ const Value t194435[] = {q2_87467, Value(({ double t194436 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_87466, NM(78), SITE(127704))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t194436 + (truthy(fine_87454) ? 0.0 : 0.1)); }))}; call(G.dim10_3767, undefined, t194435, uint32_t(2)); });
}
// top3 111353
Value f14503(Value o_87634, Value P15_87625) { Globals& G = *now_; 
{ double i_87635 = 1.0;
for (; ({ double t194732 = (i_87635 + 2.0); less(Value(t194732), lengthOf(P15_87625, SITE(127815)), 0); }); (i_87635 = (i_87635 + 1.0))) {
if (((less(o_87634, Value((num(element(element(P15_87625, i_87635), 0.0)) - 0.000001)), 3) && less(o_87634, add(element(element(P15_87625, (i_87635 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t194733 = element(element(P15_87625, (i_87635 + 1.0)), 0.0); less(t194733, element(element(P15_87625, i_87635), 0.0), 1); }))) {
return ({ const Value t194734[] = {element(element(P15_87625, i_87635), 1.0), element(element(P15_87625, (i_87635 + 1.0)), 1.0), Value(({ double t194736 = (num(o_87634) - num(element(element(P15_87625, i_87635), 0.0))); (t194736 / ({ Value t194735 = element(element(P15_87625, (i_87635 + 1.0)), 0.0); (num(t194735) - num(element(element(P15_87625, i_87635), 0.0))); })); }))}; call(G.mix3_257, undefined, t194734, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 111639
Value w14566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_88025 = c.fn->held_()[0]; const Value flat11_88026 = c.fn->held_()[1]; const Value X2_88024 = c.fn->held_()[2];  Value K_88028 = c[0]; 
(void)({ const Value t195191 = get(get(K_88028, NM(192), SITE(128088)), NM(224), SITE(128089)); set(self, NM(224), t195191, SITE(128090)); t195191; });
(void)f3382(({ Obj* t195192 = object(2); copyInto(t195192, K_88028); t195192->put(NM(150), ({ Obj* t195193 = object(2); copyInto(t195193, get(K_88028, NM(150), SITE(128091))); t195193->put(NM(42), Value(function(w14567, "height", 0, {g_88025}, 2))); Value{t195193}; })); Value{t195192}; }), flat11_88026, X2_88024, 50.0);
return undefined;
}
// function 111707
Value w14604(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88154 = c[0]; 
return add(({ const Value t195352[] = {f3_88154}; call(o_88144, undefined, t195352, uint32_t(1)); }), e_88152);
}
// function 111735
Value w14615(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0];  Value f3_88198 = c[0]; 
return add(({ const Value t195382[] = {f3_88198}; call(o_88195, undefined, t195382, uint32_t(1)); }), Value(0.8));
}
// middle2 112572
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value p_88698 = c[0]; 
double a2_88699 = 0.0; double x_88700 = 0.0;
{ double i_88701 = 0.0; double j_88702 = (num(lengthOf(p_88698, SITE(128900))) - 1.0);
for (; ({ double t196111 = i_88701; less(Value(t196111), lengthOf(p_88698, SITE(128901)), 0); }); (void)(j_88702 = ({ const double t196109 = i_88701; i_88701 = (t196109 + 1.0); t196109; }))) {
{
double k_88703 = ({ double t196114 = ({ Value t196112 = element(element(p_88698, j_88702), 0.0); (num(t196112) * num(element(element(p_88698, i_88701), 1.0))); }); (t196114 - ({ Value t196113 = element(element(p_88698, i_88701), 0.0); (num(t196113) * num(element(element(p_88698, j_88702), 1.0))); })); });
(void)(a2_88699 = (a2_88699 + k_88703));
(void)(x_88700 = ({ double t196116 = x_88700; (t196116 + (num(({ Value t196115 = element(element(p_88698, j_88702), 0.0); add(t196115, element(element(p_88698, i_88701), 0.0)); })) * k_88703)); }));
}
} }
return (less(({ const Value t196118[] = {Value(a2_88699)}; call(G.abs10_3787, undefined, t196118, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_88698, 0.0), 0.0) : Value(({ double t196117 = (x_88700 / 3.0); (t196117 / a2_88699); })));
}
// hang 115253
Value w14817(const Call& c) { (void)c;     Value sc_89043 = c[0]; Value out10_89044 = c[1]; Value V5_89045 = c[2]; 
if (truthy(lengthOf(V5_89045, SITE(129481)))) {
(void)({ const Value t196969 = get(out10_89044, NM(467), SITE(129482)); ({ const Value t196970[] = {made(SHAPE(2064), {TX(840), get(out10_89044, NM(78), SITE(129483)), Value(true), Value(true), ({ const Value t196971 = get(sc_89043, NM(339), SITE(129484)); ({ const Value t196972[] = {TX(2495), ({ const Value t196973[] = {V5_89045}; construct(global(NM(540), SITE(129485)), t196973, uint32_t(1)); })}; invoke(t196971, NM(1797), SITE(129486), t196972, uint32_t(2)); }); }), made(SHAPE(2047), {f4588(sc_89043), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w14818, "free", 0, {}, 0))})})}; invoke(t196969, NM(2), SITE(129487), t196970, uint32_t(1)); }); });
}
return undefined;
}
// marks 116056
Value w14894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_89355 = c[0]; Value len2_89356 = c[1]; Value fine_89357 = c[2]; 
Value w_89358 = get(self, NM(4), SITE(129989)); Value M7_89359 = ({ Value t197629; t197629 = ({ const Value t197630 = get(self, NM(351), SITE(129990)); if (t197630.none()) goto L197628; ({ const Value t197631[] = {S03_89355, add(S03_89355, len2_89356)}; invoke(t197630, NM(218), SITE(129991), t197631, uint32_t(2)); }); }); L197628: t197629; }); Value more8_89360 = (truthy(M7_89359) ? ({ const Value t197634 = ({ const Value t197632 = w_89358; ({ const Value t197633[] = {Value((num(S03_89355) - 5.0)), add(add(S03_89355, len2_89356), Value(5.0)), TX(48)}; invoke(t197632, NM(75), SITE(129992), t197633, uint32_t(3)); }); }); ({ const Value t197635[] = {Value(function(w14895, "", 1, {}, 2))}; invoke(t197634, NM(501), SITE(129993), t197635, uint32_t(1)); }); }) : f4054(w_89358, S03_89355, add(S03_89355, len2_89356)));
(void)({ const Value t197636 = more8_89360; ({ Arr* t197637 = array(1); spread(t197637, ({ Value t197638 = get(self, NM(79), SITE(129994)); f3883(w_89358, t197638, S03_89355, add(S03_89355, len2_89356), fine_89357); })); const Value t197637r = invoke(t197636, NM(2), SITE(129995), t197637->a, uint32_t(t197637->n)); keep(t197637); t197637r; }); });
if (truthy(({ const Value t197640 = ({ const Value t197639 = fine_89357; !truthy(t197639) ? t197639 : Value(!truthy(M7_89359)); }); !truthy(t197640) ? t197640 : Value(!truthy(get(w_89358, NM(123), SITE(129996)))); }))) {
for (Walk t197641(({ const Value t197642 = get(self, NM(79), SITE(129997)); ({ const Value t197643[] = {Value((num(S03_89355) - 30.0)), add(add(S03_89355, len2_89356), Value(30.0))}; invoke(t197642, NM(1394), SITE(129998), t197643, uint32_t(2)); }); })); t197641.next();) { Value q2_89362 = t197641.now();
for (Walk t197644(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t197644.next();) { Value e_89363 = t197644.now();
(void)({ const Value t197645 = more8_89360; ({ const Value t197646[] = {add(get(q2_89362, NM(126), SITE(129999)), e_89363), Value((num(get(q2_89362, NM(127), SITE(130000))) - num(e_89363)))}; invoke(t197645, NM(2), SITE(130001), t197646, uint32_t(2)); }); });
}
}
}
return more8_89360;
}
// function 116375
Value w14942(const Call& c) { (void)c;   const Value s2_89703 = c.fn->held_()[0];  Value i_89704 = c[0]; 
return Value((less(s2_89703, get(i_89704, NM(78), SITE(130845)), 1) && less(s2_89703, get(i_89704, NM(76), SITE(130846)), 0)));
}
// U2 116568
Value f14974(Value q2_89865) { 
return listed({element(get(q2_89865, NM(254), SITE(131042)), 0.0), add(element(get(q2_89865, NM(254), SITE(131043)), 1.0), Value(0.7)), element(get(q2_89865, NM(254), SITE(131044)), 2.0)});
}
// dim15 116861
Value f15033(Value c2_90078, double k_90079) { 
return listed({Value((num(element(c2_90078, 0.0)) * k_90079)), Value((num(element(c2_90078, 1.0)) * k_90079)), Value((num(element(c2_90078, 2.0)) * k_90079))});
}
// function 117171
Value w15095(const Call& c) { (void)c;   const double X_90467 = num(c.fn->held_()[0]);  Value q3_90490 = c[0]; 
return Value(((X_90467 > (num(get(q3_90490, NM(78), SITE(131885))) - 14.0)) && less(Value(X_90467), add(get(q3_90490, NM(76), SITE(131886)), Value(14.0)), 0)));
}
// W9 117695
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value X_90908 = c[0]; Value o_90909 = c[1]; 
return listed({({ const Value t200811[] = {X_90908}; call(G.toFro3_3986, undefined, t200811, uint32_t(1)); }), o_90909});
}
// quad2 117695
Value f15157(Value a2_90910, Value b_90911, Value d_90912, Value e_90913, double k_90914, Value L3_90883, Value pt_90892, Value C6_90889, Value W9_90893) { 
return ({ const Value t200812 = L3_90883; ({ const Value t200813[] = {({ Arr* t200814 = array(1); spread(t200814, a2_90910); const Value t200814r = call(pt_90892, undefined, t200814->a, uint32_t(t200814->n)); keep(t200814); t200814r; }), ({ Arr* t200815 = array(1); spread(t200815, b_90911); const Value t200815r = call(pt_90892, undefined, t200815->a, uint32_t(t200815->n)); keep(t200815); t200815r; }), ({ Arr* t200816 = array(1); spread(t200816, d_90912); const Value t200816r = call(pt_90892, undefined, t200816->a, uint32_t(t200816->n)); keep(t200816); t200816r; }), ({ Arr* t200817 = array(1); spread(t200817, e_90913); const Value t200817r = call(pt_90892, undefined, t200817->a, uint32_t(t200817->n)); keep(t200817); t200817r; }), ({ const Value t200818 = C6_90889; ({ const Value t200819[] = {Value(function(w15158, "", 1, {Value(k_90914)}, 2))}; invoke(t200818, NM(16), SITE(133131), t200819, uint32_t(1)); }); }), Value(0.0), ({ Arr* t200820 = array(1); spread(t200820, a2_90910); const Value t200820r = call(W9_90893, undefined, t200820->a, uint32_t(t200820->n)); keep(t200820); t200820r; }), ({ Arr* t200821 = array(1); spread(t200821, b_90911); const Value t200821r = call(W9_90893, undefined, t200821->a, uint32_t(t200821->n)); keep(t200821); t200821r; }), ({ Arr* t200822 = array(1); spread(t200822, d_90912); const Value t200822r = call(W9_90893, undefined, t200822->a, uint32_t(t200822->n)); keep(t200822); t200822r; }), ({ Arr* t200823 = array(1); spread(t200823, e_90913); const Value t200823r = call(W9_90893, undefined, t200823->a, uint32_t(t200823->n)); keep(t200823); t200823r; })}; invoke(t200812, NM(1663), SITE(133132), t200813, uint32_t(10)); }); });
}
// function 118561
Value w15261(const Call& c) { (void)c;   const Value r_91491 = c.fn->held_()[0]; Box* l_91490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_91493 = c.fn->held_()[2];  Value __91495 = c[0]; Value i_91496 = c[1]; 
double a2_91497 = Jmax(0.0, (num(i_91496) - num(r_91491))); double b_91498 = ({ Value t202196 = lengthOf(l_91490->v, SITE(134451)); Jmin(num(t202196), num(add(add(i_91496, r_91491), Value(1.0)))); });
return Value((({ Value t202197 = element(s2_91493, b_91498); (num(t202197) - num(element(s2_91493, a2_91497))); }) / (b_91498 - a2_91497)));
}
// function 119774
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91588 = c.fn->held_()[0]; const Value o_91589 = c.fn->held_()[1];  Value q2_91590 = c[0]; Value i_91591 = c[1]; 
if (((!truthy(element(q2_91590, 2.0)) || !truthy(i_91591)) || equal(i_91591, Value((num(lengthOf(p_91588, SITE(134489))) - 1.0))))) {
return ({ const Value t202295 = o_91589; ({ const Value t202296[] = {listed({element(q2_91590, 0.0), element(q2_91590, 1.0)})}; invoke(t202295, NM(2), SITE(134490), t202296, uint32_t(1)); }); });
}
Value a2_91593 = f15287(element(p_91588, (num(i_91591) - 1.0)), q2_91590); Value b_91594 = f15287(element(p_91588, add(i_91591, Value(1.0))), q2_91590);
if ((equal(i_91591, Value((num(lengthOf(p_91588, SITE(134491))) - 2.0))) && !truthy(element(element(p_91588, add(i_91591, Value(1.0))), 0.0)))) {
{
Value h4_91598 = element(element(p_91588, add(i_91591, Value(1.0))), 1.0);
{ double t_91601 = 0.0;
for (; (t_91601 < 1.01); (void)(t_91601 = (t_91601 + 0.2))) {
(void)({ const Value t202298 = o_91589; ({ const Value t202299[] = {listed({({ const Value t202300[] = {Value(({ double t202307 = ({ double t202304 = ({ Value t202301 = element(a2_91593, 0.0); (num(t202301) * Jpow((1.0 - t_91601), 2.0)); }); (t202304 + ({ double t202303 = ({ double t202302 = (2.0 * num(element(q2_91590, 0.0))); (t202302 * t_91601); }); (t202303 * (1.0 - t_91601)); })); }); (t202307 + ({ double t202306 = ({ Value t202305 = element(b_91594, 0.0); (num(t202305) * t_91601); }); (t202306 * t_91601); })); }))}; call(G.N4_4022, undefined, t202300, uint32_t(1)); }), ({ const Value t202308[] = {Value(({ double t202315 = ({ double t202312 = ({ Value t202309 = element(a2_91593, 1.0); (num(t202309) * Jpow((1.0 - t_91601), 2.0)); }); (t202312 + ({ double t202311 = ({ double t202310 = (2.0 * num(element(q2_91590, 1.0))); (t202310 * t_91601); }); (t202311 * (1.0 - t_91601)); })); }); (t202315 + ({ double t202314 = ({ Value t202313 = element(b_91594, 1.0); (num(t202313) * t_91601); }); (t202314 * t_91601); })); }))}; call(G.N4_4022, undefined, t202308, uint32_t(1)); })})}; invoke(t202298, NM(2), SITE(134492), t202299, uint32_t(1)); }); });
} }
const Value t202316 = listOf(element(o_91589, (num(lengthOf(o_91589, SITE(134493))) - 1.0))); Value x_91599 = element(t202316, 0.0); Value y_91600 = element(t202316, 1.0);
for (Walk t202317(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t202317.next();) { Value t_91602 = t202317.now();
(void)({ const Value t202318 = o_91589; ({ const Value t202319[] = {listed({({ const Value t202320[] = {Value((num(x_91599) * num(t_91602)))}; call(G.N4_4022, undefined, t202320, uint32_t(1)); }), ({ const Value t202321[] = {Value((num(h4_91598) - (((num(h4_91598) - num(y_91600)) * num(t_91602)) * num(t_91602))))}; call(G.N4_4022, undefined, t202321, uint32_t(1)); })})}; invoke(t202318, NM(2), SITE(134494), t202319, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_91603 = 0.0;
for (; (t_91603 < 1.01); (void)(t_91603 = (t_91603 + 0.2))) {
(void)({ const Value t202323 = o_91589; ({ const Value t202324[] = {listed({({ const Value t202325[] = {Value(({ double t202332 = ({ double t202329 = ({ Value t202326 = element(a2_91593, 0.0); (num(t202326) * Jpow((1.0 - t_91603), 2.0)); }); (t202329 + ({ double t202328 = ({ double t202327 = (2.0 * num(element(q2_91590, 0.0))); (t202327 * t_91603); }); (t202328 * (1.0 - t_91603)); })); }); (t202332 + ({ double t202331 = ({ Value t202330 = element(b_91594, 0.0); (num(t202330) * t_91603); }); (t202331 * t_91603); })); }))}; call(G.N4_4022, undefined, t202325, uint32_t(1)); }), ({ const Value t202333[] = {Value(({ double t202340 = ({ double t202337 = ({ Value t202334 = element(a2_91593, 1.0); (num(t202334) * Jpow((1.0 - t_91603), 2.0)); }); (t202337 + ({ double t202336 = ({ double t202335 = (2.0 * num(element(q2_91590, 1.0))); (t202335 * t_91603); }); (t202336 * (1.0 - t_91603)); })); }); (t202340 + ({ double t202339 = ({ Value t202338 = element(b_91594, 1.0); (num(t202338) * t_91603); }); (t202339 * t_91603); })); }))}; call(G.N4_4022, undefined, t202333, uint32_t(1)); })})}; invoke(t202323, NM(2), SITE(134495), t202324, uint32_t(1)); }); });
} }
return undefined;
}
// nose 120192
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91681 = c[0]; 
(void)({ Value t202599 = ({ const Value t202598[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4024, undefined, t202598, uint32_t(4)); }); f4912(P15_91681, t202599, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202600 = P15_91681; ({ const Value t202601[] = {({ const Value t202602[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4026, undefined, t202602, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t202600, NM(570), SITE(134584), t202601, uint32_t(4)); }); });
(void)({ const Value t202603 = P15_91681; ({ const Value t202604[] = {TX(1937), ({ const Value t202605[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4024, undefined, t202605, uint32_t(4)); })}; invoke(t202603, NM(287), SITE(134585), t202604, uint32_t(2)); }); });
Value d_91682 = ({ const Value t202606[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202606, uint32_t(7)); });
(void)({ const Value t202607[] = {P15_91681, d_91682, Value(56.0), Value(69.0)}; call(G.hole2_4050, undefined, t202607, uint32_t(4)); });
(void)({ const Value t202608[] = {P15_91681, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2603), Value(0.8)}; call(G.slats_4049, undefined, t202608, uint32_t(8)); });
(void)({ const Value t202609 = P15_91681; ({ const Value t202610[] = {d_91682, Value(1.1), TX(2619), Value(0.8)}; invoke(t202609, NM(204), SITE(134586), t202610, uint32_t(4)); }); });
(void)({ const Value t202611[] = {P15_91681, ({ const Value t202612[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t202612, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4050, undefined, t202611, uint32_t(4)); });
(void)({ const Value t202613 = P15_91681; ({ const Value t202614[] = {({ const Value t202615[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4026, undefined, t202615, uint32_t(4)); }), TX(242)}; invoke(t202613, NM(127), SITE(134587), t202614, uint32_t(2)); }); });
(void)f4922(P15_91681, 70.0, 32.0, 3.5);
return undefined;
}
// nose 120800
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91798 = c[0]; 
Value roof5_91799 = ({ const Value t203202[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t203202, uint32_t(7)); });
(void)({ const Value t203203 = P15_91798; ({ const Value t203204[] = {roof5_91799, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t203203, NM(266), SITE(134767), t203204, uint32_t(4)); }); });
(void)({ const Value t203205[] = {P15_91798, ({ const Value t203206[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t203206, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_4068, undefined, t203205, uint32_t(5)); });
Value c2_91800 = ({ const Value t203207[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4024, undefined, t203207, uint32_t(8)); });
(void)({ const Value t203208 = P15_91798; ({ const Value t203209[] = {TX(9075), Value(1.4), TX(242), Value(0.35)}; invoke(t203208, NM(570), SITE(134768), t203209, uint32_t(4)); }); });
(void)({ const Value t203210 = P15_91798; ({ const Value t203211[] = {c2_91800, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.3), G.SH_4033, Value(0.0)})})}; invoke(t203210, NM(266), SITE(134769), t203211, uint32_t(4)); }); });
(void)f4930(P15_91798, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t203212 = P15_91798; ({ const Value t203213[] = {({ const Value t203214[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203214, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203212, NM(266), SITE(134770), t203213, uint32_t(4)); }); });
(void)({ const Value t203215[] = {P15_91798, TX(9076), TX(9077)}; call(G.line5_4048, undefined, t203215, uint32_t(3)); });
(void)({ const Value t203216[] = {P15_91798, Value(90.0)}; call(G.vanface_4078, undefined, t203216, uint32_t(2)); });
(void)({ const Value t203217[] = {P15_91798, ({ const Value t203218[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203218, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4050, undefined, t203217, uint32_t(4)); });
(void)({ const Value t203219[] = {P15_91798, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2619), Value(0.7), Value(1.2)}; call(G.slats_4049, undefined, t203219, uint32_t(9)); });
(void)({ const Value t203220[] = {P15_91798, Value(38.0), Value(70.0), TX(2581), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203220, uint32_t(7)); });
(void)({ const Value t203221[] = {P15_91798, Value(56.0), TX(2597)}; call(G.plate5_7256, undefined, t203221, uint32_t(3)); });
return undefined;
}
// discs 120869
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91809 = c[0]; Value x_91810 = c[1]; Value r_91811 = c[2]; Value l_91812 = c[3]; Value t203274 = c[4]; if (t203274.undef()) t203274 = TX(2581); Value rim4_91813 = t203274; 
for (Walk t203275(l_91812); t203275.next();) { const Value t203276 = listOf(t203275.now()); Value k_91814 = element(t203276, 0.0); Value y_91815 = element(t203276, 1.0);
{
(void)({ const Value t203277 = P15_91809; ({ const Value t203278[] = {({ const Value t203279[] = {x_91810, y_91815, add(r_91811, Value(1.3))}; call(G.ov2_4026, undefined, t203279, uint32_t(3)); }), rim4_91813}; invoke(t203277, NM(127), SITE(134783), t203278, uint32_t(2)); }); });
(void)({ const Value t203280 = P15_91809; ({ const Value t203281[] = {k_91814, ({ const Value t203282[] = {x_91810, y_91815, r_91811}; call(G.ov2_4026, undefined, t203282, uint32_t(3)); })}; invoke(t203280, NM(287), SITE(134784), t203281, uint32_t(2)); }); });
if (truthy(({ const Value t203283[] = {P15_91809}; call(G.dim12_4034, undefined, t203283, uint32_t(1)); }))) {
(void)({ const Value t203284 = P15_91809; ({ const Value t203285[] = {({ const Value t203286[] = {x_91810, y_91815, r_91811}; call(G.ov2_4026, undefined, t203286, uint32_t(3)); }), Value((num(y_91815) - num(r_91811))), add(y_91815, r_91811), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t203284, NM(1869), SITE(134785), t203285, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 121138
Value w15385(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91857 = c.fn->held_()[0];   
(void)({ const Value t203671 = P15_91857; ({ const Value t203672[] = {({ const Value t203673[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx2_4025, undefined, t203673, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t203671, NM(202), SITE(134893), t203672, uint32_t(2)); }); });
(void)({ const Value t203674 = P15_91857; ({ const Value t203675[] = {({ const Value t203676[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx2_4025, undefined, t203676, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t203674, NM(202), SITE(134894), t203675, uint32_t(3)); }); });
return undefined;
}
// back 121547
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91925 = c[0]; 
(void)({ const Value t204119 = P15_91925; ({ const Value t204120[] = {({ const Value t204121[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx2_4025, undefined, t204121, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204119, NM(202), SITE(135024), t204120, uint32_t(2)); }); });
(void)({ const Value t204122 = P15_91925; ({ const Value t204123[] = {({ const Value t204124[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx2_4025, undefined, t204124, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t204122, NM(202), SITE(135025), t204123, uint32_t(3)); }); });
(void)({ const Value t204125[] = {P15_91925, ({ const Value t204126[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx2_4025, undefined, t204126, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_4068, undefined, t204125, uint32_t(5)); });
(void)({ const Value t204127 = P15_91925; ({ const Value t204128[] = {({ const Value t204129[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx2_4025, undefined, t204129, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.6)}; invoke(t204127, NM(204), SITE(135026), t204128, uint32_t(4)); }); });
(void)({ const Value t204130[] = {P15_91925, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_4088, undefined, t204130, uint32_t(6)); });
(void)({ const Value t204131 = P15_91925; ({ const Value t204132[] = {({ const Value t204133[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx2_4025, undefined, t204133, uint32_t(5)); }), TX(2581)}; invoke(t204131, NM(202), SITE(135027), t204132, uint32_t(2)); }); });
(void)({ const Value t204134[] = {P15_91925, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9128), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t204134, uint32_t(6)); });
(void)({ const Value t204135 = P15_91925; ({ const Value t204136[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t204135, NM(631), SITE(135028), t204136, uint32_t(4)); }); });
(void)({ const Value t204137 = P15_91925; ({ const Value t204138[] = {({ const Value t204139[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx2_4025, undefined, t204139, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204137, NM(202), SITE(135029), t204138, uint32_t(2)); }); });
(void)({ const Value t204140[] = {P15_91925, Value(38.0), Value(58.0), TX(2581), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7255, undefined, t204140, uint32_t(7)); });
(void)({ const Value t204141 = P15_91925; ({ const Value t204142[] = {({ const Value t204143[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx2_4025, undefined, t204143, uint32_t(5)); }), TX(46)}; invoke(t204141, NM(127), SITE(135030), t204142, uint32_t(2)); }); });
(void)({ const Value t204144 = P15_91925; ({ const Value t204145[] = {TX(362), ({ const Value t204146[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx2_4025, undefined, t204146, uint32_t(5)); })}; invoke(t204144, NM(287), SITE(135031), t204145, uint32_t(2)); }); });
(void)({ const Value t204147[] = {P15_91925, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_4040, undefined, t204147, uint32_t(4)); });
return undefined;
}
// back 122005
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92002 = c[0]; 
(void)({ const Value t204562 = P15_92002; ({ const Value t204563[] = {({ const Value t204564[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4025, undefined, t204564, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.12), TX(263), Value(0.1)}), listed({Value(0.3), TX(242), Value(0.04)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.7), TX(263), Value(0.08)}), listed({Value(0.9), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t204562, NM(1868), SITE(135140), t204563, uint32_t(4)); }); });
(void)f4932(P15_92002, 121.0, 122.0, 390.0, made(SHAPE(2126), {listed({Value(30.0), Value(74.0)})}));
{ double y_92003 = 140.0;
for (; (y_92003 < 380.0); (void)(y_92003 = (y_92003 + 22.0))) {
(void)({ const Value t204566 = P15_92002; ({ const Value t204567[] = {glue({TX(9145), Value(y_92003), TX(9146), Value((y_92003 - 3.0))}), Value(1.6), TX(2581), Value(0.8)}; invoke(t204566, NM(570), SITE(135141), t204567, uint32_t(4)); }); });
} }
(void)f4933(P15_92002, 118.0, undefined);
(void)({ const Value t204568[] = {P15_92002, Value(128.0)}; call(G.sheets_4102, undefined, t204568, uint32_t(2)); });
(void)({ const Value t204569[] = {P15_92002, Value(118.0), Value(393.4)}; call(G.tops_4104, undefined, t204569, uint32_t(3)); });
(void)({ const Value t204570[] = {P15_92002, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_4103, undefined, t204570, uint32_t(4)); });
return undefined;
}
// back 122136
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92023 = c[0]; 
(void)f4942(P15_92023, 1.0);
(void)({ const Value t204711[] = {P15_92023, Value(100.0), Value(125.0)}; call(G.deck3_4109, undefined, t204711, uint32_t(3)); });
for (Walk t204712(listed({Value(58.0)})); t204712.next();) { Value x_92024 = t204712.now();
{
Value r_92025 = ({ const Value t204713[] = {listed({Value((num(x_92024) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_92024, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_92024, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_92024) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_4024, undefined, t204713, uint32_t(4)); });
(void)({ const Value t204714 = P15_92023; ({ const Value t204715[] = {r_92025, Value(5.0), TX(2581), Value(1.0)}; invoke(t204714, NM(570), SITE(135188), t204715, uint32_t(4)); }); });
{ double y_92026 = 128.0;
for (; (y_92026 < 194.0); (void)(y_92026 = (y_92026 + 11.0))) {
(void)({ const Value t204717 = P15_92023; ({ const Value t204718[] = {glue({TX(260), Value((num(x_92024) - 31.0)), TX(1), Value(y_92026), TX(241), add(x_92024, Value(31.0)), TX(1), Value(y_92026)}), Value(3.4), TX(2581), Value(1.0)}; invoke(t204717, NM(570), SITE(135189), t204718, uint32_t(4)); }); });
} }
(void)({ const Value t204719 = P15_92023; ({ const Value t204720[] = {r_92025, Value(0.8), TX(2603), Value(0.5)}; invoke(t204719, NM(570), SITE(135190), t204720, uint32_t(4)); }); });
}
}
(void)({ const Value t204721 = P15_92023; ({ const Value t204722[] = {({ const Value t204723[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx2_4025, undefined, t204723, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t204721, NM(127), SITE(135191), t204722, uint32_t(2)); }); });
{ double i_92027 = 0.0;
for (; (i_92027 < 4.0); (i_92027 = (i_92027 + 1.0))) {
(void)({ const Value t204725 = P15_92023; ({ const Value t204726[] = {({ const Value t204727[] = {listed({Value(110.0), Value((130.0 + (i_92027 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_92027 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_92027 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_92027 * 13.0)))})}; call(G.pp_4024, undefined, t204727, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t204725, NM(127), SITE(135192), t204726, uint32_t(2)); }); });
} }
(void)f4933(P15_92023, 104.0, made(SHAPE(2128), {Value(0.0)}));
return undefined;
}
// face 122308
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92039 = c[0]; 
(void)({ const Value t204754 = P15_92039; ({ const Value t204755[] = {({ const Value t204756[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx2_4025, undefined, t204756, uint32_t(4)); }), TX(242), Value(0.12)}; invoke(t204754, NM(202), SITE(135198), t204755, uint32_t(3)); }); });
return undefined;
}
// back 122602
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92099 = c[0]; 
(void)({ const Value t205087 = P15_92099; ({ const Value t205088[] = {({ const Value t205089[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov2_4026, undefined, t205089, uint32_t(4)); }), Value(1.0), TX(2576), Value(0.5)}; invoke(t205087, NM(204), SITE(135305), t205088, uint32_t(4)); }); });
(void)({ const Value t205090 = P15_92099; ({ const Value t205091[] = {({ const Value t205092[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov2_4026, undefined, t205092, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t205090, NM(202), SITE(135306), t205091, uint32_t(2)); }); });
Value f3_92100 = ({ const Value t205093[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_4024, undefined, t205093, uint32_t(4)); });
(void)({ const Value t205094 = P15_92099; ({ const Value t205095[] = {f3_92100, TX(2603)}; invoke(t205094, NM(202), SITE(135307), t205095, uint32_t(2)); }); });
(void)({ const Value t205096 = P15_92099; ({ const Value t205097[] = {f3_92100, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t205096, NM(266), SITE(135308), t205097, uint32_t(4)); }); });
(void)({ const Value t205098 = P15_92099; ({ const Value t205099[] = {f3_92100, Value(0.8), TX(242), Value(0.7)}; invoke(t205098, NM(204), SITE(135309), t205099, uint32_t(4)); }); });
(void)({ const Value t205100 = P15_92099; ({ const Value t205101[] = {({ const Value t205102[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx2_4025, undefined, t205102, uint32_t(5)); }), TX(2602)}; invoke(t205100, NM(202), SITE(135310), t205101, uint32_t(2)); }); });
(void)({ const Value t205103 = P15_92099; ({ const Value t205104[] = {TX(9185), Value(6.0), TX(2632), Value(1.0)}; invoke(t205103, NM(570), SITE(135311), t205104, uint32_t(4)); }); });
(void)({ const Value t205105 = P15_92099; ({ const Value t205106[] = {TX(9185), Value(0.8), TX(242), Value(0.5)}; invoke(t205105, NM(570), SITE(135312), t205106, uint32_t(4)); }); });
(void)({ const Value t205107 = P15_92099; ({ const Value t205108[] = {TX(9186), Value(4.0), TX(2632), Value(1.0)}; invoke(t205107, NM(570), SITE(135313), t205108, uint32_t(4)); }); });
Value g_92101 = ({ const Value t205109[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_4024, undefined, t205109, uint32_t(4)); });
(void)({ const Value t205110 = P15_92099; ({ const Value t205111[] = {g_92101, TX(2602)}; invoke(t205110, NM(202), SITE(135314), t205111, uint32_t(2)); }); });
(void)({ const Value t205112 = P15_92099; ({ const Value t205113[] = {g_92101, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t205112, NM(266), SITE(135315), t205113, uint32_t(4)); }); });
(void)({ const Value t205114 = P15_92099; ({ const Value t205115[] = {g_92101, Value(0.8), TX(242), Value(0.7)}; invoke(t205114, NM(204), SITE(135316), t205115, uint32_t(4)); }); });
Value h4_92102 = ({ const Value t205116[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_4024, undefined, t205116, uint32_t(4)); });
(void)({ const Value t205117 = P15_92099; ({ const Value t205118[] = {h4_92102, TX(2603)}; invoke(t205117, NM(202), SITE(135317), t205118, uint32_t(2)); }); });
(void)({ const Value t205119 = P15_92099; ({ const Value t205120[] = {h4_92102, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205119, NM(266), SITE(135318), t205120, uint32_t(4)); }); });
(void)({ const Value t205121 = P15_92099; ({ const Value t205122[] = {h4_92102, Value(0.8), TX(242), Value(0.7)}; invoke(t205121, NM(204), SITE(135319), t205122, uint32_t(4)); }); });
(void)({ const Value t205123[] = {P15_92099, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2602)}; call(G.rungs_4069, undefined, t205123, uint32_t(7)); });
(void)f4946(P15_92099, 98.0, made(SHAPE(2137), {TX(644), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// function 122965
Value w15527(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92181 = c.fn->held_()[0];   
(void)({ const Value t205485 = P15_92181; ({ const Value t205486[] = {({ const Value t205487[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_4024, undefined, t205487, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t205485, NM(127), SITE(135431), t205486, uint32_t(3)); }); });
return undefined;
}
// wire3 123882
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92367 = c[0]; Value x_92368 = c[1]; Value r_92369 = c[2]; Value w_92370 = c[3]; 
Value d_92371 = ({ const Value t206730[] = {Value((num(x_92368) - (num(w_92370) / 2.0))), Value(0.0), add(x_92368, Value((num(w_92370) / 2.0))), Value((2.0 * num(r_92369))), Value((num(w_92370) * 0.3))}; call(G.bx2_4025, undefined, t206730, uint32_t(5)); });
(void)({ const Value t206731 = P15_92367; ({ const Value t206732[] = {d_92371, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206731, NM(127), SITE(135905), t206732, uint32_t(2)); }); });
(void)({ const Value t206733 = P15_92367; ({ const Value t206734[] = {d_92371, Value(0.0), Value((2.0 * num(r_92369))), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206733, NM(1869), SITE(135906), t206734, uint32_t(4)); }); });
{ double i_92372 = 0.0;
for (; (i_92372 < 9.0); (i_92372 = (i_92372 + 1.0))) {
{
Value y_92373 = ({ const Value t206736[] = {Value(2.0), Value(((2.0 * num(r_92369)) - 6.0)), Value((i_92372 / 8.0))}; call(G.I_4023, undefined, t206736, uint32_t(3)); });
(void)({ const Value t206737 = P15_92367; ({ const Value t206738[] = {glue({TX(260), Value(((num(x_92368) - (num(w_92370) / 2.0)) + 1.0)), TX(1), ({ const Value t206739[] = {y_92373}; call(G.N4_4022, undefined, t206739, uint32_t(1)); }), TX(241), x_92368, TX(1), ({ const Value t206740[] = {add(y_92373, Value(5.0))}; call(G.N4_4022, undefined, t206740, uint32_t(1)); }), TX(241), Value((num(add(x_92368, Value((num(w_92370) / 2.0)))) - 1.0)), TX(1), ({ const Value t206741[] = {y_92373}; call(G.N4_4022, undefined, t206741, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t206737, NM(570), SITE(135907), t206738, uint32_t(4)); }); });
}
} }
(void)({ const Value t206742 = P15_92367; ({ const Value t206743[] = {d_92371, Value(0.7), TX(242), Value(0.8)}; invoke(t206742, NM(570), SITE(135908), t206743, uint32_t(4)); }); });
return undefined;
}
// function 124548
Value w15639(const Call& c) { (void)c;   const Value P15_92498 = c.fn->held_()[0];   
return f4947(P15_92498, 134.0, 144.0, 70.0);
}
// draw 125111
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92629 = c[0]; 
Value R5_92630 = ({ const Value t208332[] = {TX(9513)}; call(G.m_4157, undefined, t208332, uint32_t(1)); });
(void)({ const Value t208333 = P15_92629; ({ const Value t208334[] = {R5_92630, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t208333, NM(204), SITE(136415), t208334, uint32_t(4)); }); });
(void)({ const Value t208335 = P15_92629; ({ const Value t208336[] = {R5_92630, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t208335, NM(204), SITE(136416), t208336, uint32_t(4)); }); });
(void)({ const Value t208337 = P15_92629; ({ const Value t208338[] = {({ const Value t208339[] = {TX(9514)}; call(G.s_4156, undefined, t208339, uint32_t(1)); }), Value(3.5), TX(2581), Value(1.0)}; invoke(t208337, NM(204), SITE(136417), t208338, uint32_t(4)); }); });
(void)({ const Value t208340 = P15_92629; ({ const Value t208341[] = {({ const Value t208342[] = {TX(9515)}; call(G.s_4156, undefined, t208342, uint32_t(1)); }), TX(242)}; invoke(t208340, NM(202), SITE(136418), t208341, uint32_t(2)); }); });
{ double i_92632 = (-2.0);
for (; (i_92632 < 3.0); (i_92632 = (i_92632 + 1.0))) {
(void)({ const Value t208344 = P15_92629; ({ const Value t208345[] = {({ const Value t208346[] = {Value((i_92632 * 2.6)), Value((20.6 - (std::fabs(i_92632) * 0.2))), Value(0.5)}; call(G.ring4_4159, undefined, t208346, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t208344, NM(202), SITE(136419), t208345, uint32_t(3)); }); });
} }
(void)({ const Value t208347 = P15_92629; ({ const Value t208348[] = {({ const Value t208349[] = {TX(9516)}; call(G.s_4156, undefined, t208349, uint32_t(1)); }), TX(2581)}; invoke(t208347, NM(127), SITE(136420), t208348, uint32_t(2)); }); });
(void)({ const Value t208350 = P15_92629; ({ const Value t208351[] = {({ const Value t208352[] = {TX(9517)}; call(G.s_4156, undefined, t208352, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t208350, NM(202), SITE(136421), t208351, uint32_t(2)); }); });
(void)({ const Value t208353 = P15_92629; ({ const Value t208354[] = {TX(9518), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t208353, NM(204), SITE(136422), t208354, uint32_t(4)); }); });
Value H6_92631 = ({ const Value t208355[] = {TX(9519)}; call(G.m_4157, undefined, t208355, uint32_t(1)); });
(void)({ const Value t208356 = P15_92629; ({ const Value t208357[] = {H6_92631, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t208356, NM(202), SITE(136423), t208357, uint32_t(2)); }); });
(void)({ const Value t208358 = P15_92629; ({ const Value t208359[] = {H6_92631, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t208358, NM(266), SITE(136424), t208359, uint32_t(4)); }); });
(void)({ const Value t208360 = P15_92629; ({ const Value t208361[] = {H6_92631, Value(0.35), TX(242), Value(0.8)}; invoke(t208360, NM(204), SITE(136425), t208361, uint32_t(4)); }); });
(void)({ const Value t208362 = P15_92629; ({ const Value t208363[] = {({ const Value t208364[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring4_4159, undefined, t208364, uint32_t(3)); }), TX(242)}; invoke(t208362, NM(202), SITE(136426), t208363, uint32_t(2)); }); });
(void)({ const Value t208365 = P15_92629; ({ const Value t208366[] = {({ const Value t208367[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring4_4159, undefined, t208367, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t208365, NM(202), SITE(136427), t208366, uint32_t(3)); }); });
(void)({ const Value t208368 = P15_92629; ({ const Value t208369[] = {({ const Value t208370[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4159, undefined, t208370, uint32_t(3)); }), TX(46)}; invoke(t208368, NM(202), SITE(136428), t208369, uint32_t(2)); }); });
(void)({ const Value t208371 = P15_92629; ({ const Value t208372[] = {({ const Value t208373[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring4_4159, undefined, t208373, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208371, NM(204), SITE(136429), t208372, uint32_t(4)); }); });
(void)({ const Value t208374 = P15_92629; ({ const Value t208375[] = {({ const Value t208376[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring4_4159, undefined, t208376, uint32_t(3)); }), TX(242)}; invoke(t208374, NM(202), SITE(136430), t208375, uint32_t(2)); }); });
(void)({ const Value t208377 = P15_92629; ({ const Value t208378[] = {({ const Value t208379[] = {TX(9520)}; call(G.s_4156, undefined, t208379, uint32_t(1)); }), TX(46)}; invoke(t208377, NM(202), SITE(136431), t208378, uint32_t(2)); }); });
(void)({ const Value t208380 = P15_92629; ({ const Value t208381[] = {({ const Value t208382[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_4160, undefined, t208382, uint32_t(5)); }), TX(242)}; invoke(t208380, NM(127), SITE(136432), t208381, uint32_t(2)); }); });
(void)({ const Value t208383 = P15_92629; ({ const Value t208384[] = {({ const Value t208385[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring4_4159, undefined, t208385, uint32_t(3)); }), TX(2603)}; invoke(t208383, NM(202), SITE(136433), t208384, uint32_t(2)); }); });
return undefined;
}
// knob2 126353
Value f15720(double x_92935, double y_92936, Value c2_92937, double r_92938, Value P15_92928) { Globals& G = *now_; if (missing(r_92938)) r_92938 = 1.7; 
(void)({ const Value t210936 = P15_92928; ({ const Value t210937[] = {({ const Value t210938[] = {Value(x_92935), Value(y_92936), Value(r_92938)}; call(G.ring4_4159, undefined, t210938, uint32_t(3)); }), c2_92937}; invoke(t210936, NM(202), SITE(137325), t210937, uint32_t(2)); }); });
(void)({ const Value t210939 = P15_92928; ({ const Value t210940[] = {({ const Value t210941[] = {Value(x_92935), Value(y_92936), Value((r_92938 * 0.55))}; call(G.ring4_4159, undefined, t210941, uint32_t(3)); }), TX(242)}; invoke(t210939, NM(202), SITE(137326), t210940, uint32_t(2)); }); });
(void)({ const Value t210942 = P15_92928; ({ const Value t210943[] = {glue({TX(260), Value(x_92935), TX(1), Value(y_92936), TX(241), Value((x_92935 - (r_92938 * 0.5))), TX(1), Value((y_92936 + (r_92938 * 0.75)))}), Value(0.35), TX(263), Value(0.9)}; invoke(t210942, NM(204), SITE(137327), t210943, uint32_t(4)); }); });
return undefined;
}
// front 128710
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93536 = c[0]; 
(void)({ const Value t215747 = P15_93536; ({ const Value t215748[] = {({ const Value t215749[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_4186, undefined, t215749, uint32_t(5)); }), TX(242)}; invoke(t215747, NM(127), SITE(138935), t215748, uint32_t(2)); }); });
(void)({ const Value t215750 = P15_93536; ({ const Value t215751[] = {TX(10912), Value(0.4), TX(363), Value(0.6)}; invoke(t215750, NM(570), SITE(138936), t215751, uint32_t(4)); }); });
(void)({ const Value t215752 = P15_93536; ({ const Value t215753[] = {({ const Value t215754[] = {TX(10913)}; call(G.shut_4183, undefined, t215754, uint32_t(1)); }), TX(363)}; invoke(t215752, NM(202), SITE(138937), t215753, uint32_t(2)); }); });
(void)({ const Value t215755 = P15_93536; ({ const Value t215756[] = {({ const Value t215757[] = {TX(10913)}; call(G.shut_4183, undefined, t215757, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t215755, NM(266), SITE(138938), t215756, uint32_t(4)); }); });
(void)({ const Value t215758 = P15_93536; ({ const Value t215759[] = {({ const Value t215760[] = {TX(10914)}; call(G.half2_4181, undefined, t215760, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215758, NM(202), SITE(138939), t215759, uint32_t(2)); }); });
(void)({ const Value t215761 = P15_93536; ({ const Value t215762[] = {({ const Value t215763[] = {TX(10915)}; call(G.shut_4183, undefined, t215763, uint32_t(1)); }), TX(363)}; invoke(t215761, NM(202), SITE(138940), t215762, uint32_t(2)); }); });
(void)({ const Value t215764 = P15_93536; ({ const Value t215765[] = {({ const Value t215766[] = {TX(10915)}; call(G.shut_4183, undefined, t215766, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215764, NM(266), SITE(138941), t215765, uint32_t(4)); }); });
(void)({ const Value t215767[] = {P15_93536, ({ const Value t215768[] = {TX(10916)}; call(G.half2_4181, undefined, t215768, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_4200, undefined, t215767, uint32_t(4)); });
(void)({ const Value t215769 = P15_93536; ({ const Value t215770[] = {TX(10917), Value(0.5), TX(242), Value(0.6)}; invoke(t215769, NM(204), SITE(138942), t215770, uint32_t(4)); }); });
(void)({ const Value t215771[] = {P15_93536, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t215771, uint32_t(2)); });
(void)({ const Value t215772[] = {P15_93536, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215772, uint32_t(3)); });
(void)({ const Value t215773[] = {P15_93536, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t215773, uint32_t(2)); });
(void)({ const Value t215774[] = {P15_93536, Value(143.0), Value(1.0)}; call(G.hat3_4202, undefined, t215774, uint32_t(3)); });
{ double y_93540 = 46.0;
for (; (y_93540 < 68.0); (void)(y_93540 = (y_93540 + 2.4))) {
(void)({ const Value t215776 = P15_93536; ({ const Value t215777[] = {glue({TX(10918), ({ const Value t215778[] = {Value(y_93540)}; call(G.R_4177, undefined, t215778, uint32_t(1)); }), TX(10919)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t215776, NM(204), SITE(138943), t215777, uint32_t(4)); }); });
} }
(void)({ const Value t215779 = P15_93536; ({ const Value t215780[] = {({ const Value t215781[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4186, undefined, t215781, uint32_t(5)); }), TX(363)}; invoke(t215779, NM(202), SITE(138944), t215780, uint32_t(2)); }); });
(void)({ const Value t215782 = P15_93536; ({ const Value t215783[] = {({ const Value t215784[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_4186, undefined, t215784, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t215782, NM(266), SITE(138945), t215783, uint32_t(4)); }); });
(void)({ const Value t215785 = P15_93536; ({ const Value t215786[] = {TX(10920), Value(2.4), TX(242), Value(1.0)}; invoke(t215785, NM(570), SITE(138946), t215786, uint32_t(4)); }); });
Value t_93537 = ({ const Value t215787[] = {TX(10921)}; call(G.half2_4181, undefined, t215787, uint32_t(1)); });
(void)({ const Value t215788 = P15_93536; ({ const Value t215789[] = {t_93537}; invoke(t215788, NM(202), SITE(138947), t215789, uint32_t(1)); }); });
(void)({ const Value t215790 = P15_93536; ({ const Value t215791[] = {t_93537, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t215790, NM(266), SITE(138948), t215791, uint32_t(4)); }); });
(void)({ const Value t215792 = P15_93536; ({ const Value t215793[] = {t_93537, Value(0.4), TX(2576), Value(0.7)}; invoke(t215792, NM(204), SITE(138949), t215793, uint32_t(4)); }); });
(void)({ const Value t215794[] = {P15_93536, ({ const Value t215795[] = {TX(10922)}; call(G.run4_4184, undefined, t215795, uint32_t(1)); }), Value(2.5), TX(363)}; call(G.tube6_4207, undefined, t215794, uint32_t(4)); });
(void)({ const Value t215796 = P15_93536; ({ const Value t215797[] = {TX(10890), Value(0.9), TX(363), Value(1.0)}; invoke(t215796, NM(570), SITE(138950), t215797, uint32_t(4)); }); });
(void)({ const Value t215798 = P15_93536; ({ const Value t215799[] = {({ const Value t215800[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4185, undefined, t215800, uint32_t(4)); }), TX(363)}; invoke(t215798, NM(127), SITE(138951), t215799, uint32_t(2)); }); });
(void)({ const Value t215801 = P15_93536; ({ const Value t215802[] = {({ const Value t215803[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4185, undefined, t215803, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215801, NM(1869), SITE(138952), t215802, uint32_t(4)); }); });
(void)({ const Value t215804[] = {P15_93536, TX(10923), Value(3.8), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215804, uint32_t(5)); });
(void)({ const Value t215805[] = {P15_93536, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215805, uint32_t(3)); });
(void)({ const Value t215806[] = {P15_93536, Value(32.0), Value(13.0)}; call(G.tread_4206, undefined, t215806, uint32_t(3)); });
(void)({ const Value t215807 = P15_93536; ({ const Value t215808[] = {TX(10924), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215807, NM(570), SITE(138953), t215808, uint32_t(4)); }); });
Value g_93538 = ({ const Value t215809[] = {TX(10925)}; call(G.half2_4181, undefined, t215809, uint32_t(1)); });
(void)({ const Value t215810 = P15_93536; ({ const Value t215811[] = {({ const Value t215812[] = {TX(10926)}; call(G.shut_4183, undefined, t215812, uint32_t(1)); }), TX(356)}; invoke(t215810, NM(127), SITE(138954), t215811, uint32_t(2)); }); });
(void)({ const Value t215813 = P15_93536; ({ const Value t215814[] = {g_93538}; invoke(t215813, NM(202), SITE(138955), t215814, uint32_t(1)); }); });
(void)({ const Value t215815 = P15_93536; ({ const Value t215816[] = {g_93538, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215815, NM(266), SITE(138956), t215816, uint32_t(4)); }); });
(void)({ const Value t215817 = P15_93536; ({ const Value t215818[] = {g_93538, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.25), TX(1850), Value(0.0)}), listed({Value(0.45), TX(289), Value(0.4)}), listed({Value(0.6), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t215817, NM(1868), SITE(138957), t215818, uint32_t(4)); }); });
(void)({ const Value t215819 = P15_93536; ({ const Value t215820[] = {g_93538, Value(0.4), TX(2576), Value(0.8)}; invoke(t215819, NM(204), SITE(138958), t215820, uint32_t(4)); }); });
(void)({ const Value t215821 = P15_93536; ({ const Value t215822[] = {({ const Value t215823[] = {TX(10927)}; call(G.run4_4184, undefined, t215823, uint32_t(1)); }), Value(0.8), TX(363), Value(1.0)}; invoke(t215821, NM(570), SITE(138959), t215822, uint32_t(4)); }); });
for (Walk t215824(listed({listed({TX(10928), Value(5.0)}), listed({TX(10929), Value(6.8)})})); t215824.next();) { const Value t215825 = listOf(t215824.now()); Value d_93541 = element(t215825, 0.0); Value w_93542 = element(t215825, 1.0);
{
(void)({ const Value t215826 = P15_93536; ({ const Value t215827[] = {d_93541, add(w_93542, Value(0.5)), TX(242), Value(0.6)}; invoke(t215826, NM(570), SITE(138960), t215827, uint32_t(4)); }); });
(void)({ const Value t215828 = P15_93536; ({ const Value t215829[] = {d_93541, w_93542, TX(2602), Value(1.0)}; invoke(t215828, NM(570), SITE(138961), t215829, uint32_t(4)); }); });
(void)({ const Value t215830 = P15_93536; ({ const Value t215831[] = {d_93541, Value((num(w_93542) * 0.5)), TX(363), Value(1.0)}; invoke(t215830, NM(570), SITE(138962), t215831, uint32_t(4)); }); });
(void)({ const Value t215832 = P15_93536; ({ const Value t215833[] = {d_93541, Value((num(w_93542) * 0.16)), TX(263), Value(0.8)}; invoke(t215832, NM(570), SITE(138963), t215833, uint32_t(4)); }); });
}
}
(void)({ const Value t215834 = P15_93536; ({ const Value t215835[] = {({ const Value t215836[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4185, undefined, t215836, uint32_t(3)); }), TX(363)}; invoke(t215834, NM(127), SITE(138964), t215835, uint32_t(2)); }); });
(void)({ const Value t215837 = P15_93536; ({ const Value t215838[] = {({ const Value t215839[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov3_4185, undefined, t215839, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215837, NM(570), SITE(138965), t215838, uint32_t(4)); }); });
(void)({ const Value t215840 = P15_93536; ({ const Value t215841[] = {({ const Value t215842[] = {TX(10930)}; call(G.run4_4184, undefined, t215842, uint32_t(1)); }), Value(1.8), TX(363), Value(1.0)}; invoke(t215840, NM(570), SITE(138966), t215841, uint32_t(4)); }); });

(void)f15829(18.4, 83.4, 6.2, TX(8999), listed({Value(150.0), Value(158.0), Value(162.0)}), P15_93536);
(void)f15829(25.6, 77.6, 3.6, TX(1937), listed({Value(206.0), Value(120.0), Value(40.0)}), P15_93536);
(void)({ const Value t215843 = P15_93536; ({ const Value t215844[] = {({ const Value t215845[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4185, undefined, t215845, uint32_t(3)); }), TX(363)}; invoke(t215843, NM(202), SITE(138967), t215844, uint32_t(2)); }); });
(void)({ const Value t215846 = P15_93536; ({ const Value t215847[] = {({ const Value t215848[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4185, undefined, t215848, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215846, NM(266), SITE(138968), t215847, uint32_t(4)); }); });
(void)({ const Value t215849 = P15_93536; ({ const Value t215850[] = {({ const Value t215851[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov3_4185, undefined, t215851, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215849, NM(204), SITE(138969), t215850, uint32_t(4)); }); });
(void)({ const Value t215852 = P15_93536; ({ const Value t215853[] = {TX(212), glue({TX(10931)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t215852, NM(287), SITE(138970), t215853, uint32_t(3)); }); });
(void)({ const Value t215854 = P15_93536; ({ const Value t215855[] = {({ const Value t215856[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov3_4185, undefined, t215856, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215854, NM(266), SITE(138971), t215855, uint32_t(4)); }); });
for (Walk t215857(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t215857.next();) { Value x_93549 = t215857.now();
(void)({ const Value t215858 = P15_93536; ({ const Value t215859[] = {glue({TX(260), x_93549, TX(1), ({ const Value t215860[] = {Value((93.4 - std::sqrt((74.0 - (num(x_93549) * num(x_93549))))))}; call(G.R_4177, undefined, t215860, uint32_t(1)); }), TX(9759), ({ const Value t215861[] = {Value((93.4 + std::sqrt((74.0 - (num(x_93549) * num(x_93549))))))}; call(G.R_4177, undefined, t215861, uint32_t(1)); })}), Value(0.25), TX(2581), Value(0.4)}; invoke(t215858, NM(204), SITE(138972), t215859, uint32_t(4)); }); });
}
return undefined;
}
// shell3 130857
Value w15926(const Call& c) { (void)c;     Value P15_94072 = c[0]; Value d_94073 = c[1]; Value hw_94074 = c[2]; Value h4_94075 = c[3]; Value t219397 = c[4]; if (t219397.undef()) t219397 = Value(object()); const Value t219398 = t219397; needObject(t219398); Value t219399 = get(t219398, NM(247), SITE(140330)); if (t219399.undef()) t219399 = Value(0.16); Value e_94076 = t219399; Value t219400 = get(t219398, NM(115), SITE(140331)); if (t219400.undef()) t219400 = Value(0.5); Value side7_94077 = t219400; Value t219401 = get(t219398, NM(608), SITE(140332)); if (t219401.undef()) t219401 = Value(0.42); Value lo_94078 = t219401; Value t219402 = get(t219398, NM(13), SITE(140333)); if (t219402.undef()) t219402 = Value(0.28); Value top3_94079 = t219402; 
(void)({ const Value t219403 = P15_94072; ({ const Value t219404[] = {d_94073}; invoke(t219403, NM(202), SITE(140334), t219404, uint32_t(1)); }); });
(void)({ const Value t219405 = P15_94072; ({ const Value t219406[] = {d_94073, Value((-num(hw_94074))), hw_94074, listed({listed({Value(0.0), TX(1850), side7_94077}), listed({e_94076, TX(1850), Value(0.0)}), listed({Value((1.0 - num(e_94076))), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), side7_94077})})}; invoke(t219405, NM(1868), SITE(140335), t219406, uint32_t(4)); }); });
(void)({ const Value t219407 = P15_94072; ({ const Value t219408[] = {d_94073, Value(0.0), Value((num(h4_94075) * num(lo_94078))), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.0)})})}; invoke(t219407, NM(266), SITE(140336), t219408, uint32_t(4)); }); });
(void)({ const Value t219409 = P15_94072; ({ const Value t219410[] = {d_94073, Value((num(h4_94075) * 0.5)), h4_94075, listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), top3_94079})})}; invoke(t219409, NM(266), SITE(140337), t219410, uint32_t(4)); }); });
(void)({ const Value t219411 = P15_94072; ({ const Value t219412[] = {d_94073, Value(0.5), TX(2576), Value(0.5)}; invoke(t219411, NM(204), SITE(140338), t219412, uint32_t(4)); }); });
return undefined;
}
// draw 131841
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94311 = c[0]; 
Value c2_94312 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15973(TX(12010), P15_94311, c2_94312);
(void)f15973(TX(12011), P15_94311, c2_94312);
(void)({ const Value t221154 = P15_94311; ({ const Value t221155[] = {TX(12012), Value(1.8), c2_94312, Value(1.0)}; invoke(t221154, NM(570), SITE(141004), t221155, uint32_t(4)); }); });
(void)({ const Value t221156[] = {P15_94311, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4277, undefined, t221156, uint32_t(5)); });
(void)({ const Value t221157 = P15_94311; ({ const Value t221158[] = {({ const Value t221159[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4267, undefined, t221159, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221157, NM(202), SITE(141005), t221158, uint32_t(2)); }); });
(void)({ const Value t221160 = P15_94311; ({ const Value t221161[] = {({ const Value t221162[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4267, undefined, t221162, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t221160, NM(266), SITE(141006), t221161, uint32_t(4)); }); });
(void)({ const Value t221163 = P15_94311; ({ const Value t221164[] = {({ const Value t221165[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4267, undefined, t221165, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t221163, NM(204), SITE(141007), t221164, uint32_t(4)); }); });
{ double i_94315 = 0.0;
for (; (i_94315 < 6.0); (i_94315 = (i_94315 + 1.0))) {
{
double q2_94316 = (((30.0 + (i_94315 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t221167 = P15_94311; ({ const Value t221168[] = {({ const Value t221169[] = {Value((std::cos(q2_94316) * 5.0)), Value((std::sin(q2_94316) * 5.0)), Value(0.65)}; call(G.el_4267, undefined, t221169, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t221167, NM(202), SITE(141008), t221168, uint32_t(2)); }); });
}
} }
(void)({ const Value t221170 = P15_94311; ({ const Value t221171[] = {({ const Value t221172[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4267, undefined, t221172, uint32_t(3)); }), TX(242)}; invoke(t221170, NM(202), SITE(141009), t221171, uint32_t(2)); }); });
(void)({ const Value t221173 = P15_94311; ({ const Value t221174[] = {({ const Value t221175[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4267, undefined, t221175, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221173, NM(204), SITE(141010), t221174, uint32_t(4)); }); });
return undefined;
}
// oct 132669
Value w16006(const Call& c) { (void)c;     Value x_94521 = c[0]; Value y_94522 = c[1]; Value w_94523 = c[2]; Value h4_94524 = c[3]; Value c2_94525 = c[4]; 
return glue({TX(260), add(Value((num(x_94521) - (num(w_94523) / 2.0))), c2_94525), TX(1), Value((num(y_94522) - (num(h4_94524) / 2.0))), TX(2577), Value((num(w_94523) - (2.0 * num(c2_94525)))), TX(2622), c2_94525, TX(1), c2_94525, TX(2578), Value((num(h4_94524) - (2.0 * num(c2_94525)))), TX(2622), Value((-num(c2_94525))), TX(1), c2_94525, TX(2577), Value(((2.0 * num(c2_94525)) - num(w_94523))), TX(2622), Value((-num(c2_94525))), TX(1), Value((-num(c2_94525))), TX(2578), Value(((2.0 * num(c2_94525)) - num(h4_94524))), TX(262)});
}
// rear 132711
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94561 = c[0]; 
Value D10_94562 = ({ const Value t222517[] = {G.B36_4298}; call(G.sym_4232, undefined, t222517, uint32_t(1)); });
(void)({ const Value t222518 = P15_94561; ({ const Value t222519[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t222518, NM(719), SITE(141543), t222519, uint32_t(3)); }); });
(void)({ const Value t222520[] = {P15_94561, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4238, undefined, t222520, uint32_t(4)); });
(void)({ const Value t222521 = P15_94561; ({ const Value t222522[] = {({ const Value t222523[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4235, undefined, t222523, uint32_t(5)); }), TX(2602)}; invoke(t222521, NM(127), SITE(141544), t222522, uint32_t(2)); }); });
(void)({ const Value t222524 = P15_94561; ({ const Value t222525[] = {({ const Value t222526[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_4235, undefined, t222526, uint32_t(5)); }), TX(242)}; invoke(t222524, NM(127), SITE(141545), t222525, uint32_t(2)); }); });
(void)({ const Value t222527 = P15_94561; ({ const Value t222528[] = {({ const Value t222529[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4235, undefined, t222529, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t222527, NM(570), SITE(141546), t222528, uint32_t(4)); }); });
(void)({ const Value t222530 = P15_94561; ({ const Value t222531[] = {D10_94562}; invoke(t222530, NM(202), SITE(141547), t222531, uint32_t(1)); }); });
(void)({ const Value t222532[] = {P15_94561, D10_94562, Value(97.3), Value(40.0), Value(135.1)}; call(G.round12_4236, undefined, t222532, uint32_t(5)); });
Value W9_94563 = TX(12263);
(void)({ const Value t222533 = P15_94561; ({ const Value t222534[] = {TX(12264), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t222533, NM(1869), SITE(141548), t222534, uint32_t(4)); }); });
(void)({ const Value t222535 = P15_94561; ({ const Value t222536[] = {TX(12265), Value(0.6), TX(356), Value(0.55)}; invoke(t222535, NM(570), SITE(141549), t222536, uint32_t(4)); }); });
(void)({ const Value t222537[] = {P15_94561, W9_94563, TX(12266), Value(101.0), Value(125.0)}; call(G.pane7_4239, undefined, t222537, uint32_t(5)); });
(void)({ const Value t222538 = P15_94561; ({ const Value t222539[] = {W9_94563, Value(1.0), TX(363), Value(0.95)}; invoke(t222538, NM(204), SITE(141550), t222539, uint32_t(4)); }); });
(void)({ const Value t222540 = P15_94561; ({ const Value t222541[] = {W9_94563, Value(0.3), TX(2576), Value(0.45)}; invoke(t222540, NM(204), SITE(141551), t222541, uint32_t(4)); }); });
Value L3_94564 = TX(12267);
(void)({ const Value t222542 = P15_94561; ({ const Value t222543[] = {L3_94564, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t222542, NM(266), SITE(141552), t222543, uint32_t(4)); }); });
(void)({ const Value t222544 = P15_94561; ({ const Value t222545[] = {TX(12268), Value(0.5), TX(2576), Value(0.85)}; invoke(t222544, NM(570), SITE(141553), t222545, uint32_t(4)); }); });
(void)({ const Value t222546 = P15_94561; ({ const Value t222547[] = {TX(12269), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t222546, NM(266), SITE(141554), t222547, uint32_t(4)); }); });
Value cap4_94565 = TX(12270);
(void)({ const Value t222548 = P15_94561; ({ const Value t222549[] = {cap4_94565, TX(363)}; invoke(t222548, NM(202), SITE(141555), t222549, uint32_t(2)); }); });
(void)({ const Value t222550 = P15_94561; ({ const Value t222551[] = {cap4_94565, Value(0.4), TX(2576), Value(0.7)}; invoke(t222550, NM(204), SITE(141556), t222551, uint32_t(4)); }); });
(void)({ const Value t222552 = P15_94561; ({ const Value t222553[] = {TX(12271), Value(0.5), TX(2603), Value(0.8)}; invoke(t222552, NM(204), SITE(141557), t222553, uint32_t(4)); }); });

(void)({ const Value t222554 = P15_94561; ({ const Value t222555[] = {f16012(1.0), TX(363)}; invoke(t222554, NM(202), SITE(141558), t222555, uint32_t(2)); }); });
(void)({ const Value t222556 = P15_94561; ({ const Value t222557[] = {f16012(1.1), Value(0.35), TX(2576), Value(0.7)}; invoke(t222556, NM(204), SITE(141559), t222557, uint32_t(4)); }); });
(void)({ const Value t222558 = P15_94561; ({ const Value t222559[] = {f16012(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t222558, NM(202), SITE(141560), t222559, uint32_t(2)); }); });
(void)({ const Value t222560 = P15_94561; ({ const Value t222561[] = {f16012(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.72), TX(242), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222560, NM(266), SITE(141561), t222561, uint32_t(4)); }); });

(void)({ const Value t222562 = P15_94561; ({ const Value t222563[] = {f16013(0.9), TX(363)}; invoke(t222562, NM(127), SITE(141562), t222563, uint32_t(2)); }); });
(void)({ const Value t222564 = P15_94561; ({ const Value t222565[] = {f16013(1.0), Value(0.3), TX(2576), Value(0.8)}; invoke(t222564, NM(570), SITE(141563), t222565, uint32_t(4)); }); });
(void)({ const Value t222566 = P15_94561; ({ const Value t222567[] = {f16013(0.1), TX(242)}; invoke(t222566, NM(127), SITE(141564), t222567, uint32_t(2)); }); });
(void)({ const Value t222568 = P15_94561; ({ const Value t222569[] = {TX(47), f16013((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t222568, NM(287), SITE(141565), t222569, uint32_t(3)); }); });
(void)({ const Value t222570 = P15_94561; ({ const Value t222571[] = {TX(12272), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t222570, NM(570), SITE(141566), t222571, uint32_t(4)); }); });
{ double x_94572 = 18.0;
for (; (x_94572 < 80.0); (void)(x_94572 = (x_94572 + 2.4))) {
(void)({ const Value t222573 = P15_94561; ({ const Value t222574[] = {glue({TX(260), Value(x_94572), TX(11496), Value(x_94572), TX(12273)}), Value(0.2), TX(8997), Value(0.5)}; invoke(t222573, NM(570), SITE(141567), t222574, uint32_t(4)); }); });
} }
(void)({ const Value t222575 = P15_94561; ({ const Value t222576[] = {({ const Value t222577[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4234, undefined, t222577, uint32_t(3)); }), TX(2619)}; invoke(t222575, NM(202), SITE(141568), t222576, uint32_t(2)); }); });
(void)({ const Value t222578 = P15_94561; ({ const Value t222579[] = {({ const Value t222580[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4234, undefined, t222580, uint32_t(3)); }), TX(242)}; invoke(t222578, NM(202), SITE(141569), t222579, uint32_t(2)); }); });
Value V5_94568 = ({ const Value t222581[] = {TX(12274)}; call(G.sym_4232, undefined, t222581, uint32_t(1)); });
(void)({ const Value t222582 = P15_94561; ({ const Value t222583[] = {V5_94568, TX(387)}; invoke(t222582, NM(202), SITE(141570), t222583, uint32_t(2)); }); });
(void)({ const Value t222584 = P15_94561; ({ const Value t222585[] = {V5_94568, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222584, NM(266), SITE(141571), t222585, uint32_t(4)); }); });
(void)({ const Value t222586 = P15_94561; ({ const Value t222587[] = {({ const Value t222588[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4234, undefined, t222588, uint32_t(4)); }), TX(363)}; invoke(t222586, NM(127), SITE(141572), t222587, uint32_t(2)); }); });
(void)({ const Value t222589 = P15_94561; ({ const Value t222590[] = {({ const Value t222591[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4234, undefined, t222591, uint32_t(4)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t222589, NM(570), SITE(141573), t222590, uint32_t(4)); }); });
(void)({ const Value t222592 = P15_94561; ({ const Value t222593[] = {({ const Value t222594[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4234, undefined, t222594, uint32_t(4)); }), TX(2603)}; invoke(t222592, NM(127), SITE(141574), t222593, uint32_t(2)); }); });
(void)({ const Value t222595 = P15_94561; ({ const Value t222596[] = {TX(2595), ({ const Value t222597[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4234, undefined, t222597, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t222595, NM(287), SITE(141575), t222596, uint32_t(3)); }); });
Value M7_94569 = ({ const Value t222598[] = {TX(12275)}; call(G.sym_4232, undefined, t222598, uint32_t(1)); });
(void)({ const Value t222599 = P15_94561; ({ const Value t222600[] = {M7_94569, TX(363)}; invoke(t222599, NM(202), SITE(141576), t222600, uint32_t(2)); }); });
(void)({ const Value t222601 = P15_94561; ({ const Value t222602[] = {M7_94569, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.2), TX(2603), Value(0.7)}), listed({Value(0.42), TX(2576), Value(0.4)}), listed({Value(0.56), TX(2603), Value(0.3)}), listed({Value(0.66), TX(263), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222601, NM(266), SITE(141577), t222602, uint32_t(4)); }); });
(void)({ const Value t222603 = P15_94561; ({ const Value t222604[] = {M7_94569, Value(0.4), TX(2576), Value(0.8)}; invoke(t222603, NM(204), SITE(141578), t222604, uint32_t(4)); }); });
(void)({ const Value t222605 = P15_94561; ({ const Value t222606[] = {TX(12276), Value(0.4), TX(2576), Value(0.45)}; invoke(t222605, NM(570), SITE(141579), t222606, uint32_t(4)); }); });
(void)({ const Value t222607 = P15_94561; ({ const Value t222608[] = {({ const Value t222609[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4235, undefined, t222609, uint32_t(5)); }), TX(242)}; invoke(t222607, NM(202), SITE(141580), t222608, uint32_t(2)); }); });
(void)({ const Value t222610 = P15_94561; ({ const Value t222611[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t222610, NM(631), SITE(141581), t222611, uint32_t(4)); }); });
(void)({ const Value t222612 = P15_94561; ({ const Value t222613[] = {TX(12277), TX(363)}; invoke(t222612, NM(127), SITE(141582), t222613, uint32_t(2)); }); });
(void)({ const Value t222614 = P15_94561; ({ const Value t222615[] = {TX(12278), Value(0.4), TX(2576), Value(0.7)}; invoke(t222614, NM(570), SITE(141583), t222615, uint32_t(4)); }); });
(void)({ const Value t222616 = P15_94561; ({ const Value t222617[] = {TX(12279), Value(0.5), TX(2603), Value(0.7)}; invoke(t222616, NM(570), SITE(141584), t222617, uint32_t(4)); }); });
return undefined;
}
// F7 132734
Value f16012(double d_94570) { Globals& G = *now_; 
return ({ const Value t222618[] = {glue({TX(2598), Value((67.4 - d_94570)), TX(12280), Value((67.4 - d_94570)), TX(12281), Value((67.2 - d_94570)), TX(12282), Value((65.4 - d_94570)), TX(12283), Value((65.2 - d_94570)), TX(12284), Value((65.4 - d_94570)), TX(2599), Value((86.0 + d_94570)), TX(1), Value((65.6 - d_94570)), TX(231), Value((88.6 + d_94570)), TX(12285), Value((89.0 + d_94570)), TX(9062), Value((89.2 + d_94570)), TX(12286), Value((89.0 + d_94570)), TX(1), Value((82.6 + d_94570)), TX(231), Value((87.4 + d_94570)), TX(1), Value((83.6 + d_94570)), TX(12287), Value((83.7 + d_94570)), TX(11336), Value((84.3 + d_94570)), TX(9183), Value((84.4 + d_94570)), TX(2627), Value((84.4 + d_94570))})}; call(G.sym_4232, undefined, t222618, uint32_t(1)); });
}
// rear 135164
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95160 = c[0]; 
(void)({ const Value t227030 = P15_95160; ({ const Value t227031[] = {({ const Value t227032[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_4186, undefined, t227032, uint32_t(4)); }), TX(242)}; invoke(t227030, NM(202), SITE(143219), t227031, uint32_t(2)); }); });
(void)({ const Value t227033 = P15_95160; ({ const Value t227034[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t227033, NM(719), SITE(143220), t227034, uint32_t(3)); }); });
(void)({ const Value t227035[] = {P15_95160, ({ const Value t227036[] = {G.E52r_4335}; call(G.half2_4181, undefined, t227036, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4188, undefined, t227035, uint32_t(6)); });
Value V5_95161 = ({ const Value t227037[] = {TX(13148)}; call(G.half2_4181, undefined, t227037, uint32_t(1)); });
(void)({ const Value t227038 = P15_95160; ({ const Value t227039[] = {V5_95161, TX(242)}; invoke(t227038, NM(202), SITE(143221), t227039, uint32_t(2)); }); });
(void)({ const Value t227040 = P15_95160; ({ const Value t227041[] = {({ const Value t227042[] = {TX(13149)}; call(G.half2_4181, undefined, t227042, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t227040, NM(266), SITE(143222), t227041, uint32_t(4)); }); });
(void)({ const Value t227043 = P15_95160; ({ const Value t227044[] = {({ const Value t227045[] = {TX(13150)}; call(G.half2_4181, undefined, t227045, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227043, NM(202), SITE(143223), t227044, uint32_t(2)); }); });
for (Walk t227046(listed({Value(92.8), Value(93.8)})); t227046.next();) { Value y_95166 = t227046.now();
(void)({ const Value t227047 = P15_95160; ({ const Value t227048[] = {glue({TX(13151), y_95166, TX(13152)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227047, NM(204), SITE(143224), t227048, uint32_t(4)); }); });
}
(void)({ const Value t227049 = P15_95160; ({ const Value t227050[] = {({ const Value t227051[] = {TX(13153)}; call(G.shut_4183, undefined, t227051, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t227049, NM(1869), SITE(143225), t227050, uint32_t(4)); }); });
(void)({ const Value t227052 = P15_95160; ({ const Value t227053[] = {({ const Value t227054[] = {TX(13154)}; call(G.run4_4184, undefined, t227054, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t227052, NM(570), SITE(143226), t227053, uint32_t(4)); }); });
(void)({ const Value t227055 = P15_95160; ({ const Value t227056[] = {({ const Value t227057[] = {TX(13155)}; call(G.half2_4181, undefined, t227057, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(289), Value(0.45)}), listed({Value(0.45), TX(289), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t227055, NM(266), SITE(143227), t227056, uint32_t(4)); }); });
for (Walk t227058(listed({Value(1.0)})); t227058.next();) { Value k_95167 = t227058.now();
{
Value d_95168 = ({ const Value t227059[] = {TX(13156)}; call(G.shut_4183, undefined, t227059, uint32_t(1)); });
(void)({ const Value t227060 = P15_95160; ({ const Value t227061[] = {d_95168}; invoke(t227060, NM(127), SITE(143228), t227061, uint32_t(1)); }); });
(void)({ const Value t227062 = P15_95160; ({ const Value t227063[] = {d_95168, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t227062, NM(1869), SITE(143229), t227063, uint32_t(4)); }); });
(void)({ const Value t227064 = P15_95160; ({ const Value t227065[] = {d_95168, Value(0.35), TX(2576), Value(0.6)}; invoke(t227064, NM(570), SITE(143230), t227065, uint32_t(4)); }); });
(void)({ k_95167; undefined; });
}
}
(void)({ const Value t227066 = P15_95160; ({ const Value t227067[] = {({ const Value t227068[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_4186, undefined, t227068, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227066, NM(202), SITE(143231), t227067, uint32_t(2)); }); });
for (Walk t227069(listed({Value(88.0), Value(89.4), Value(90.8)})); t227069.next();) { Value y_95169 = t227069.now();
(void)({ const Value t227070 = P15_95160; ({ const Value t227071[] = {glue({TX(13157), y_95169, TX(13158)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t227070, NM(204), SITE(143232), t227071, uint32_t(4)); }); });
}
Value K_95162 = ({ const Value t227072[] = {TX(13159)}; call(G.shut_4183, undefined, t227072, uint32_t(1)); });
(void)({ const Value t227073 = P15_95160; ({ const Value t227074[] = {K_95162, TX(242)}; invoke(t227073, NM(127), SITE(143233), t227074, uint32_t(2)); }); });
{ double i_95170 = 1.0;
for (; (i_95170 < 6.0); (i_95170 = (i_95170 + 1.0))) {
(void)({ const Value t227076 = P15_95160; ({ const Value t227077[] = {glue({TX(260), Value(((85.0 - (i_95170 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_95170 * 1.5))), TX(241), Value((60.0 - (i_95170 * 0.5))), TX(1), Value((85.6 + (i_95170 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t227076, NM(570), SITE(143234), t227077, uint32_t(4)); }); });
} }
(void)({ const Value t227078 = P15_95160; ({ const Value t227079[] = {K_95162, Value(0.4), TX(2576), Value(0.6)}; invoke(t227078, NM(570), SITE(143235), t227079, uint32_t(4)); }); });
(void)({ const Value t227080 = P15_95160; ({ const Value t227081[] = {({ const Value t227082[] = {TX(13160)}; call(G.shut_4183, undefined, t227082, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t227080, NM(1869), SITE(143236), t227081, uint32_t(4)); }); });
(void)({ const Value t227083 = P15_95160; ({ const Value t227084[] = {({ const Value t227085[] = {TX(13161)}; call(G.half2_4181, undefined, t227085, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t227083, NM(204), SITE(143237), t227084, uint32_t(4)); }); });
Value A3_95163 = ({ const Value t227086[] = {TX(13162)}; call(G.shut_4183, undefined, t227086, uint32_t(1)); });
(void)({ const Value t227087 = P15_95160; ({ const Value t227088[] = {A3_95163, TX(242)}; invoke(t227087, NM(127), SITE(143238), t227088, uint32_t(2)); }); });
Value B13_95164 = ({ const Value t227089[] = {TX(13163)}; call(G.shut_4183, undefined, t227089, uint32_t(1)); });
(void)({ const Value t227090 = P15_95160; ({ const Value t227091[] = {B13_95164, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t227090, NM(127), SITE(143239), t227091, uint32_t(2)); }); });
(void)({ const Value t227092 = P15_95160; ({ const Value t227093[] = {B13_95164, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227092, NM(1869), SITE(143240), t227093, uint32_t(4)); }); });
{ double y_95171 = 56.0;
for (; (y_95171 < 77.0); (void)(y_95171 = (y_95171 + 1.4))) {
(void)({ const Value t227095 = P15_95160; ({ const Value t227096[] = {glue({TX(13164), Value(y_95171), TX(9422), Value(((y_95171 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(242), Value(0.3)}; invoke(t227095, NM(570), SITE(143241), t227096, uint32_t(4)); }); });
} }
(void)({ const Value t227097 = P15_95160; ({ const Value t227098[] = {TX(1937), ({ const Value t227099[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227099, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t227097, NM(287), SITE(143242), t227098, uint32_t(3)); }); });
(void)({ const Value t227100 = P15_95160; ({ const Value t227101[] = {TX(47), ({ const Value t227102[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227102, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t227100, NM(287), SITE(143243), t227101, uint32_t(3)); }); });
(void)({ const Value t227103 = P15_95160; ({ const Value t227104[] = {TX(2595), ({ const Value t227105[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_4186, undefined, t227105, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t227103, NM(287), SITE(143244), t227104, uint32_t(3)); }); });
(void)({ const Value t227106 = P15_95160; ({ const Value t227107[] = {({ const Value t227108[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_4186, undefined, t227108, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t227106, NM(127), SITE(143245), t227107, uint32_t(2)); }); });
(void)({ const Value t227109 = P15_95160; ({ const Value t227110[] = {({ const Value t227111[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_4186, undefined, t227111, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t227109, NM(127), SITE(143246), t227110, uint32_t(2)); }); });
for (Walk t227112(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t227112.next();) { const Value t227113 = listOf(t227112.now()); Value x_95172 = element(t227113, 0.0); Value w_95173 = element(t227113, 1.0);
{
(void)({ const Value t227114 = P15_95160; ({ const Value t227115[] = {({ const Value t227116[] = {x_95172, Value(62.2), w_95173, Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227116, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227114, NM(570), SITE(143247), t227115, uint32_t(4)); }); });
(void)({ const Value t227117 = P15_95160; ({ const Value t227118[] = {({ const Value t227119[] = {x_95172, Value(62.2), w_95173, Value(8.8), Value(0.5)}; call(G.box6_4186, undefined, t227119, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.7), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227117, NM(1869), SITE(143248), t227118, uint32_t(4)); }); });
{ double q2_95174 = 1.0;
for (; (q2_95174 < 5.0); (q2_95174 = (q2_95174 + 1.0))) {
(void)({ const Value t227121 = P15_95160; ({ const Value t227122[] = {glue({TX(260), add(x_95172, Value(((q2_95174 * num(w_95173)) / 5.0))), TX(13165)}), Value(0.2), TX(242), Value(0.3)}; invoke(t227121, NM(570), SITE(143249), t227122, uint32_t(4)); }); });
} }
}
}
Value C6_95165 = ({ const Value t227123[] = {TX(13166)}; call(G.half2_4181, undefined, t227123, uint32_t(1)); });
(void)({ const Value t227124 = P15_95160; ({ const Value t227125[] = {C6_95165, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(356), Value(0.16)}), listed({Value(0.7), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t227124, NM(266), SITE(143250), t227125, uint32_t(4)); }); });
(void)({ const Value t227126 = P15_95160; ({ const Value t227127[] = {C6_95165, Value(0.45), TX(2576), Value(0.7)}; invoke(t227126, NM(204), SITE(143251), t227127, uint32_t(4)); }); });
(void)({ const Value t227128 = P15_95160; ({ const Value t227129[] = {({ const Value t227130[] = {TX(13167)}; call(G.shut_4183, undefined, t227130, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1850), Value(0.65)}), listed({Value(0.6), TX(356), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t227128, NM(1869), SITE(143252), t227129, uint32_t(4)); }); });
(void)({ const Value t227131 = P15_95160; ({ const Value t227132[] = {({ const Value t227133[] = {TX(13168)}; call(G.shut_4183, undefined, t227133, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t227131, NM(1869), SITE(143253), t227132, uint32_t(4)); }); });
(void)({ const Value t227134 = P15_95160; ({ const Value t227135[] = {({ const Value t227136[] = {TX(13169)}; call(G.run4_4184, undefined, t227136, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.55)}; invoke(t227134, NM(570), SITE(143254), t227135, uint32_t(4)); }); });
(void)({ const Value t227137 = P15_95160; ({ const Value t227138[] = {({ const Value t227139[] = {TX(13170)}; call(G.half2_4181, undefined, t227139, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227137, NM(202), SITE(143255), t227138, uint32_t(2)); }); });
(void)({ const Value t227140 = P15_95160; ({ const Value t227141[] = {({ const Value t227142[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_4186, undefined, t227142, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227140, NM(202), SITE(143256), t227141, uint32_t(2)); }); });
{ double x_95175 = (-18.0);
for (; (x_95175 < 19.0); (void)(x_95175 = (x_95175 + 2.0))) {
(void)({ const Value t227144 = P15_95160; ({ const Value t227145[] = {glue({TX(260), Value(x_95175), TX(13171)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t227144, NM(204), SITE(143257), t227145, uint32_t(4)); }); });
} }
(void)({ const Value t227146 = P15_95160; ({ const Value t227147[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t227146, NM(631), SITE(143258), t227147, uint32_t(4)); }); });
(void)({ const Value t227148 = P15_95160; ({ const Value t227149[] = {({ const Value t227150[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t227150, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227148, NM(202), SITE(143259), t227149, uint32_t(2)); }); });
(void)({ const Value t227151 = P15_95160; ({ const Value t227152[] = {({ const Value t227153[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t227153, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t227151, NM(204), SITE(143260), t227152, uint32_t(4)); }); });
(void)({ const Value t227154 = P15_95160; ({ const Value t227155[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t227154, NM(898), SITE(143261), t227155, uint32_t(3)); }); });
(void)({ const Value t227156 = P15_95160; ({ const Value t227157[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t227156, NM(898), SITE(143262), t227157, uint32_t(3)); }); });
return undefined;
}
// box 136835
Value w16239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_95937 = c[0]; Value x12_95938 = c[1]; Value y02_95939 = c[2]; Value y12_95940 = c[3]; Value z0_95941 = c[4]; Value z1_95942 = c[5]; Value col_95943 = c[6]; 

(void)({ const Value t229983 = self; ({ const Value t229984[] = {listed({f16240(z0_95941, x02_95937, y02_95939, x12_95938, y12_95940), f16240(z1_95942, x02_95937, y02_95939, x12_95938, y12_95940)}), col_95943}; invoke(t229983, NM(3346), SITE(144127), t229984, uint32_t(2)); }); });
return undefined;
}
// sh2 137807
Value w16365(const Call& c) { (void)c;     Value c2_96406 = c[0]; Value k_96407 = c[1]; 
return ({ const Value t231149 = c2_96406; ({ const Value t231150[] = {Value(function(w16366, "", 1, {k_96407}, 2))}; invoke(t231149, NM(16), SITE(145227), t231150, uint32_t(1)); }); });
}
// tunnel 137951
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96538 = c[0]; 
Value w_96539 = get(self, NM(4), SITE(145367));
for (Walk t231341(listed({s2_96538, add(s2_96538, Value(700.0)), add(s2_96538, Value(1800.0)), add(s2_96538, Value(3200.0))})); t231341.next();) { Value q2_96540 = t231341.now();
{
Value t_96541 = get(({ const Value t231342 = w_96539; ({ const Value t231343[] = {q2_96540}; invoke(t231342, NM(118), SITE(145368), t231343, uint32_t(1)); }); }), NM(1019), SITE(145369));
if (truthy(({ const Value t231347 = ({ const Value t231345 = t_96541; !truthy(t231345) ? t231345 : Value(({ Value t231344 = get(t_96541, NM(76), SITE(145370)); less(t231344, Value((num(s2_96538) - 60.0)), 1); })); }); !truthy(t231347) ? t231347 : Value(({ Value t231346 = get(t_96541, NM(78), SITE(145371)); less(t231346, add(s2_96538, Value(6400.0)), 0); })); }))) {
return t_96541;
}
}
}
return null;
}
// axle 138995
Value w16452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97042 = c[0]; Value s2_97043 = c[1]; Value o_97044 = c[2]; Value want_97045 = c[3]; Value dt_97046 = c[4]; 
Value P15_97047 = get(self, NM(794), SITE(146443));
Value i_97048 = element(get(self, NM(132), SITE(146444)), a2_97042);
if ((less(i_97048, Value(0.0), 3) && (std::fabs(({ Value t232650 = add(s2_97043, Value(G.FOOT2_4467)); (num(t232650) - num(element(P15_97047, (({ Value t232649 = i_97048; (num(t232649) * G.RP_4466); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_97048 = Value(({ const double t232651 = (-1.0); put(get(self, NM(132), SITE(146445)), a2_97042, Value(t232651)); t232651; })));
(void)({ const double t232652 = 0.0; put(get(self, NM(248), SITE(146446)), a2_97042, Value(t232652)); t232652; });
}
}
if (less(i_97048, Value(0.0), 0)) {
{
if (less(want_97045, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t232653 = 0.0; put(get(self, NM(248), SITE(146447)), a2_97042, Value(t232653)); t232653; });
(void)(i_97048 = ({ Value t232657 = get(self, NM(132), SITE(146449)); ({ const Value t232656 = ({ const Value t232654 = self; ({ const Value t232655[] = {a2_97042, Value((num(s2_97043) - G.FOOT2_4467)), o_97044, Value(0.0)}; invoke(t232654, NM(477), SITE(146448), t232655, uint32_t(4)); }); }); put(t232657, a2_97042, t232656); t232656; }); }));
}
}
double j_97049 = ({ Value t232658 = i_97048; (num(t232658) * G.RP_4466); }); Value at15_97050 = add(s2_97043, Value(G.FOOT2_4467)); double way3_97051 = std::fabs((num(at15_97050) - num(element(P15_97047, (j_97049 + 3.0)))));
if ((less(want_97045, Value(0.05), 0) && (way3_97051 < 0.0001))) {
{
(void)({ const double t232659 = (-1.0); put(get(self, NM(132), SITE(146450)), a2_97042, Value(t232659)); t232659; });
return undefined;
}
}
Value d_97052 = element(get(self, NM(248), SITE(146451)), a2_97042);
(void)(d_97052 = ({ Value t232661 = d_97052; add(t232661, Value(({ double t232660 = (num(want_97045) - num(d_97052)); (t232660 * (1.0 - std::exp((((-way3_97051) * 2.2) - (less(want_97045, d_97052, 1) ? (num(dt_97046) * 1.8) : 0.0))))); }))); }));
(void)({ Value t232663 = get(self, NM(248), SITE(146452)); ({ const Value t232662 = d_97052; put(t232663, a2_97042, t232662); t232662; }); });
bool back5_97053 = ((({ double t232665 = (num(at15_97050) - num(element(P15_97047, (j_97049 + 3.0)))); (t232665 * ({ Value t232664 = element(P15_97047, (j_97049 + 3.0)); (num(t232664) - num(element(P15_97047, j_97049))); })); }) < (-0.000001)) && (way3_97051 > 0.02));
Value k_97054 = i_97048;
if (back5_97053) {
(void)(k_97054 = ({ Value t232669 = get(self, NM(132), SITE(146454)); ({ const Value t232668 = ({ const Value t232666 = self; ({ const Value t232667[] = {a2_97042, i_97048}; invoke(t232666, NM(526), SITE(146453), t232667, uint32_t(2)); }); }); put(t232669, a2_97042, t232668); t232668; }); }));
}
{
double q2_97055 = ({ Value t232670 = k_97054; (num(t232670) * G.RP_4466); });
(void)({ const Value t232671 = at15_97050; put(P15_97047, Value((q2_97055 + 3.0)), t232671); t232671; });
(void)({ const Value t232672 = o_97044; put(P15_97047, Value((q2_97055 + 4.0)), t232672); t232672; });
(void)({ const Value t232673 = d_97052; put(P15_97047, Value((q2_97055 + 5.0)), t232673); t232673; });
(void)({ const Value t232674 = get(self, NM(154), SITE(146455)); put(P15_97047, Value((q2_97055 + 7.0)), t232674); t232674; });
(void)({ Value t232680 = get(self, NM(561), SITE(146458)); Value t232681 = k_97054; ({ const double t232679 = ({ const Value t232675 = self; const Value t232677 = get(t232675, NM(1379), SITE(146456)); const double t232678 = (num(t232677) + 1.0); set(t232675, NM(1379), Value(t232678), SITE(146457)); t232678; }); put(t232680, t232681, Value(t232679)); t232679; }); });
(void)({ const double t232682 = Jmax(num(get(self, NM(1311), SITE(146459))), num(at15_97050)); set(self, NM(1311), Value(t232682), SITE(146460)); t232682; });
double len2_97056 = std::fabs((num(at15_97050) - num(element(P15_97047, q2_97055))));
if ((less(want_97045, Value(0.05), 0) && less(d_97052, Value(0.02), 0))) {
{
(void)({ const double t232683 = (-1.0); put(get(self, NM(132), SITE(146461)), a2_97042, Value(t232683)); t232683; });
return undefined;
}
}
if ((((len2_97056 > 3.0) || ((len2_97056 > 0.3) && (std::fabs(({ Value t232684 = d_97052; (num(t232684) - num(element(P15_97047, (q2_97055 + 2.0)))); })) > 0.12))) || ((len2_97056 > 0.6) && (std::fabs((num(o_97044) - num(element(P15_97047, (q2_97055 + 1.0))))) > 0.1)))) {
(void)({ Value t232688 = get(self, NM(132), SITE(146463)); ({ const Value t232687 = ({ const Value t232685 = self; ({ const Value t232686[] = {a2_97042, k_97054}; invoke(t232685, NM(526), SITE(146462), t232686, uint32_t(2)); }); }); put(t232688, a2_97042, t232687); t232687; }); });
}
}
return undefined;
}
// place 139410
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97134 = c[0]; Value K_97135 = c[1]; Value s2_97136 = c[2]; Value own9_97137 = c[3]; 
Value w_97138 = get(A3_97134, NM(4), SITE(146685)); Value t_97139 = get(A3_97134, NM(1471), SITE(146686)); Value l_97140 = get(self, NM(204), SITE(146687)); Value tail3_97141 = ({ const Value t232944 = self; Value t232943 = get(t232944, NM(665), SITE(146688)); if (!truthy(t232943)) { t232943 = Value(array()); set(t232944, NM(665), t232943, SITE(146689)); } t232943; });
(void)({ const double t232946 = ({ const double t232945 = 0.0; set(tail3_97141, NM(55), Value(t232945), SITE(146690)); t232945; }); set(l_97140, NM(55), Value(t232946), SITE(146691)); t232946; });
Value land2_97142 = get(get(w_97138, NM(79), SITE(146692)), NM(50), SITE(146693)); Value H6_97143 = Value(function(w16470, "H6", 1, {w_97138}, 2));
Value rolls_97144 = Value(function(w16471, "rolls", 1, {self}, 2));
for (Walk t232947(get(get(self, NM(562), SITE(146694)), NM(204), SITE(146695))); t232947.next();) { Value o_97150 = t232947.now();
{
double d_97151 = (num(get(o_97150, NM(78), SITE(146696))) - num(s2_97136));
if (((d_97151 < (-G.TAIL_4513)) || (d_97151 > 1500.0))) {
continue;
}
bool past_97152 = (d_97151 < (-14.0));
if ((past_97152 && !(less(get(o_97150, NM(145), SITE(146697)), Value(0.0), 1) && less(get(o_97150, NM(3406), SITE(146698)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t232948[] = {o_97150}; call(rolls_97144, undefined, t232948, uint32_t(1)); });
const Value t232950 = listOf(({ const Value t232949[] = {o_97150, land2_97142}; call(G.keyOf_4512, undefined, t232949, uint32_t(2)); })); Value key7_97153 = element(t232950, 0.0); Value spec2_97154 = element(t232950, 1.0);
Value parts4_97155 = ({ const Value t232951 = get(A3_97134, NM(1731), SITE(146699)); ({ const Value t232952[] = {key7_97153, spec2_97154}; invoke(t232951, NM(1072), SITE(146700), t232952, uint32_t(2)); }); });
if (!truthy(parts4_97155)) {
continue;
}
Value aside6_97156 = ({ double t232959 = (-(num(({ const Value t232953 = w_97138; ({ const Value t232954[] = {get(o_97150, NM(78), SITE(146701)), get(o_97150, NM(54), SITE(146702)), get(o_97150, NM(145), SITE(146703))}; invoke(t232953, NM(139), SITE(146704), t232954, uint32_t(3)); }); })) - 30.0)); add(Value(t232959), ({ const Value t232958 = ({ Value t232956; t232956 = get(({ const Value t232957 = get(o_97150, NM(1478), SITE(146705)); if (t232957.none()) goto L232955; get(t232957, NM(254), SITE(146706)); }), NM(115), SITE(146707)); L232955: t232956; }); truthy(t232958) ? t232958 : Value(0.0); })); }); Value bad_97157 = ({ Value t232961; t232961 = ({ const Value t232962 = get(o_97150, NM(1478), SITE(146708)); if (t232962.none()) goto L232960; get(t232962, NM(254), SITE(146709)); }); L232960: t232961; }); Value own__97158 = ({ const Value t232964 = o_97150; Value t232963 = get(t232964, NM(3407), SITE(146710)); if (!truthy(t232963)) { t232963 = Value(object()); set(t232964, NM(3407), t232963, SITE(146711)); } t232963; }); Value st4_97159 = ({ const Value t232965[] = {o_97150, Value(function(w16472, "", 0, {o_97150, H6_97143}, 2))}; call(G.sure_4511, undefined, t232965, uint32_t(2)); });
if (!truthy(st4_97159)) {
continue;
}
if (({ Value t232966 = get(own__97158, NM(154), SITE(146712)); !equal(t232966, get(self, NM(154), SITE(146713))); })) {
{
(void)({ const Value t232967 = get(self, NM(154), SITE(146714)); set(own__97158, NM(154), t232967, SITE(146715)); t232967; });
(void)({ Value t232983 = get(o_97150, NM(78), SITE(146716)); Value t232984 = get(o_97150, NM(145), SITE(146717)); double t232985 = (0.28 * num(get(element(parts4_97155, 0.0), NM(59), SITE(146718)))); Value t232986 = get(self, NM(2481), SITE(146719)); double t232987 = ({ double t232972 = ({ double t232971 = Jpow(num(({ const Value t232968 = get(o_97150, NM(188), SITE(146720)); truthy(t232968) ? t232968 : Value(0.0); })), 2.0); (t232971 * num(get(({ const Value t232969 = t_97139; ({ const Value t232970[] = {get(o_97150, NM(78), SITE(146721)), Value(object())}; invoke(t232969, NM(54), SITE(146722), t232970, uint32_t(2)); }); }), NM(164), SITE(146723)))); }); (t232972 * num(get(o_97150, NM(145), SITE(146724)))); }); Value t232988 = ({ const Value t232973 = get(o_97150, NM(126), SITE(146725)); truthy(t232973) ? t232973 : Value(0.0); }); Value t232989 = (truthy(get(o_97150, NM(1433), SITE(146730))) ? ({ const Value t232974 = G.BIKES2_4507; ({ const Value t232975[] = {get(o_97150, NM(164), SITE(146726))}; invoke(t232974, NM(58), SITE(146727), t232975, uint32_t(1)); }); }) : ({ const Value t232976 = G.TWO_4508; ({ const Value t232977[] = {get(o_97150, NM(164), SITE(146728))}; invoke(t232976, NM(58), SITE(146729), t232977, uint32_t(1)); }); })); Value t232990 = element(parts4_97155, 1.0); f741(own__97158, t232983, aside6_97156, t232984, t232985, t232986, t232987, t232988, t232989, t232990, (truthy((truthy(get(o_97150, NM(1433), SITE(146736))) ? ({ const Value t232979 = G.BIKES2_4507; ({ const Value t232980[] = {get(o_97150, NM(164), SITE(146732))}; invoke(t232979, NM(58), SITE(146733), t232980, uint32_t(1)); }); }) : ({ const Value t232981 = G.TWO_4508; ({ const Value t232982[] = {get(o_97150, NM(164), SITE(146734))}; invoke(t232981, NM(58), SITE(146735), t232982, uint32_t(1)); }); }))) ? ({ const Value t232978 = get(o_97150, NM(558), SITE(146731)); truthy(t232978) ? t232978 : Value(0.0); }) : null)); });
if (truthy(get(o_97150, NM(2828), SITE(146737)))) {
{
if (truthy(get(own__97158, NM(465), SITE(146738)))) {
(void)({ const Value t232991 = get(own__97158, NM(465), SITE(146739)); const Value t232993 = get(t232991, NM(559), SITE(146740)); const Value t232994 = add(t232993, Value(({ double t232995 = (0.8 * num(get(o_97150, NM(2828), SITE(146741)))); (t232995 * num(get(o_97150, NM(145), SITE(146742)))); }))); set(t232991, NM(559), t232994, SITE(146743)); t232994; });
} else {
(void)({ const Value t232996 = own__97158; const Value t232998 = get(t232996, NM(565), SITE(146744)); const Value t232999 = add(t232998, Value(({ double t233000 = (0.09 * num(get(o_97150, NM(2828), SITE(146745)))); (t233000 * num(get(o_97150, NM(145), SITE(146746)))); }))); set(t232996, NM(565), t232999, SITE(146747)); t232999; });
}
(void)({ const double t233001 = 0.0; set(o_97150, NM(2828), Value(t233001), SITE(146748)); t233001; });
}
}
Value g_97160 = get(o_97150, NM(773), SITE(146749));
if (truthy(({ const Value t233003 = g_97160; !truthy(t233003) ? t233003 : Value(({ Value t233002 = get(g_97160, NM(54), SITE(146750)); equal(t233002, get(get(self, NM(562), SITE(146751)), NM(154), SITE(146752))); })); }))) {
{
(void)({ const Value t233004 = get(g_97160, NM(767), SITE(146753)); set(own__97158, NM(767), t233004, SITE(146754)); t233004; });
(void)({ const Value t233005 = get(g_97160, NM(768), SITE(146755)); set(own__97158, NM(768), t233005, SITE(146756)); t233005; });
(void)({ const Value t233006 = get(g_97160, NM(665), SITE(146757)); set(own__97158, NM(665), t233006, SITE(146758)); t233006; });
}
}
}
}
(void)({ const Value t233007 = parts4_97155; ({ const Value t233008[] = {Value(function(w16473, "", 2, {st4_97159, o_97150, t_97139, aside6_97156, own__97158, Value(past_97152), tail3_97141, l_97140, s2_97136, bad_97157}, 2))}; invoke(t233007, NM(21), SITE(146759), t233008, uint32_t(1)); }); });
}
}
Value G17_97145 = (truthy(({ const bool t233010 = ({ Value t233009 = get(get(self, NM(562), SITE(146762)), NM(204), SITE(146763)); equal(t233009, ({ 0.0; undefined; })); }); t233010 ? Value(t233010) : get(w_97138, NM(123), SITE(146764)); })) ? null : get(get(K_97135, NM(79), SITE(146760)), NM(1439), SITE(146761))); Value here3_97146 = ({ const Value t233015 = G17_97145; !truthy(t233015) ? t233015 : ({ const Value t233013 = ({ const Value t233011 = w_97138; ({ const Value t233012[] = {Value((num(s2_97136) - 260.0)), add(s2_97136, Value(900.0))}; invoke(t233011, NM(75), SITE(146765), t233012, uint32_t(2)); }); }); ({ const Value t233014[] = {Value(function(w16474, "", 1, {}, 2))}; invoke(t233013, NM(53), SITE(146766), t233014, uint32_t(1)); }); }); });
if (truthy(here3_97146)) {
for (Walk t233016(here3_97146); t233016.next();) { Value i_97169 = t233016.now();
for (Walk t233017(({ Arr* t233018 = array(2); spread(t233018, f4251(w_97138, i_97169)); spread(t233018, (equal(get(G17_97145, NM(141), SITE(146768)), i_97169) ? get(G17_97145, NM(204), SITE(146767)) : Value(array()))); Value{t233018}; })); t233017.next();) { Value o_97170 = t233017.now();
{
double d_97171 = (num(get(o_97170, NM(78), SITE(146769))) - num(s2_97136));
if (((d_97171 < (-14.0)) || (d_97171 > 900.0))) {
continue;
}
(void)({ const Value t233019[] = {o_97170}; call(rolls_97144, undefined, t233019, uint32_t(1)); });
if (truthy(({ const Value t233022 = get(o_97170, NM(3401), SITE(146770)); !truthy(t233022) ? t233022 : Value(({ Value t233021 = get(o_97170, NM(3408), SITE(146771)); !equal(t233021, ({ const Value t233020[] = {o_97170}; call(G.nobody_4388, undefined, t233020, uint32_t(1)); })); })); }))) {
{
Value k_97178 = ({ const Value t233023[] = {o_97170, land2_97142}; call(G.specOf_4389, undefined, t233023, uint32_t(2)); });
if (truthy(({ const Value t233024 = get(A3_97134, NM(1731), SITE(146772)); ({ Arr* t233025 = array(1); spread(t233025, k_97178); const Value t233025r = invoke(t233024, NM(1072), SITE(146773), t233025->a, uint32_t(t233025->n)); keep(t233025); t233025r; }); }))) {
{
(void)({ const Value t233026 = k_97178; set(o_97170, NM(3401), t233026, SITE(146774)); t233026; });
(void)({ const Value t233028 = ({ const Value t233027[] = {o_97170}; call(G.nobody_4388, undefined, t233027, uint32_t(1)); }); set(o_97170, NM(3408), t233028, SITE(146775)); t233028; });
}
}
}
} else {
if (!truthy(get(o_97170, NM(3401), SITE(146776)))) {
(void)({ const Value t233030 = ({ const Value t233029[] = {o_97170}; call(G.nobody_4388, undefined, t233029, uint32_t(1)); }); set(o_97170, NM(3408), t233030, SITE(146777)); t233030; });
}
}
const Value t233034 = listOf(({ const Value t233032 = o_97170; Value t233031 = get(t233032, NM(3401), SITE(146778)); if (!truthy(t233031)) { t233031 = ({ const Value t233033[] = {o_97170, land2_97142}; call(G.specOf_4389, undefined, t233033, uint32_t(2)); }); set(t233032, NM(3401), t233031, SITE(146779)); } t233031; })); Value key7_97172 = element(t233034, 0.0); Value spec2_97173 = element(t233034, 1.0); Value parts4_97174 = ({ const Value t233035 = get(A3_97134, NM(1731), SITE(146780)); ({ const Value t233036[] = {key7_97172, spec2_97173}; invoke(t233035, NM(1072), SITE(146781), t233036, uint32_t(2)); }); });
if (!truthy(parts4_97174)) {
continue;
}
bool still12_97175 = ((less(get(o_97170, NM(706), SITE(146782)), Value(20.0), 1) && equal(get(o_97170, NM(153), SITE(146783)), Value(99.0))) && !truthy(get(o_97170, NM(2905), SITE(146784)))); Value st4_97176 = ({ const Value t233037[] = {o_97170, Value(function(w16475, "", 0, {o_97170, H6_97143}, 2))}; call(G.sure_4511, undefined, t233037, uint32_t(2)); }); Value lie2_97177 = (still12_97175 ? Value(0.0) : ({ const Value t233038[] = {Value(({ Value t233039 = get(o_97170, NM(78), SITE(146785)); (num(t233039) - num(get(i_97169, NM(78), SITE(146786)))); })), get(o_97170, NM(706), SITE(146787))}; call(G.slope_1357, undefined, t233038, uint32_t(2)); }));
if (truthy(st4_97176)) {
(void)({ const Value t233040 = parts4_97174; ({ const Value t233041[] = {Value(function(w16476, "", 2, {st4_97176, Value(still12_97175), o_97170, t_97139, i_97169, l_97140, s2_97136, H6_97143, lie2_97177, w_97138}, 2))}; invoke(t233040, NM(21), SITE(146788), t233041, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_97138, NM(123), SITE(146789)))) {
(void)({ const Value t233042 = self; ({ const Value t233043[] = {A3_97134, K_97135, s2_97136, H6_97143}; invoke(t233042, NM(1400), SITE(146790), t233043, uint32_t(4)); }); });
}
(void)({ const Value t233044 = l_97140; ({ const Value t233045[] = {Value(function(w16477, "", 2, {}, 2))}; invoke(t233044, NM(68), SITE(146791), t233045, uint32_t(1)); }); });
if (truthy(own9_97137)) {
{
Value W9_97187 = get(own9_97137, NM(1478), SITE(146792)); Value b_97188 = ({ Value t233047; t233047 = ({ const Value t233048 = W9_97187; if (t233048.none()) goto L233046; get(t233048, NM(254), SITE(146793)); }); L233046: t233047; }); Value gone2_97189 = (truthy(({ const Value t233057 = ({ const Value t233056 = ({ const Value t233055 = W9_97187; !truthy(t233055) ? t233055 : ({ Value t233053; t233053 = ({ const Value t233054 = get(W9_97187, NM(539), SITE(146798)); if (t233054.none()) goto L233052; get(t233054, NM(2060), SITE(146799)); }); L233052: t233053; }); }); !truthy(t233056) ? t233056 : get(get(W9_97187, NM(539), SITE(146800)), NM(1692), SITE(146801)); }); !truthy(t233057) ? t233057 : Value(equal(get(get(W9_97187, NM(160), SITE(146802)), NM(57), SITE(146803)), TX(1555))); })) ? ({ const Value t233049 = get(A3_97134, NM(1731), SITE(146794)); ({ const Value t233050[] = {add(get(own9_97137, NM(214), SITE(146795)), TX(331)), ({ Obj* t233051 = object(2); copyInto(t233051, get(own9_97137, NM(2285), SITE(146796))); t233051->put(NM(720), Value(true)); Value{t233051}; })}; invoke(t233049, NM(1072), SITE(146797), t233050, uint32_t(2)); }); }) : null); Value left_97190 = (truthy(({ const Value t233064 = get(own9_97137, NM(1486), SITE(146808)); !truthy(t233064) ? t233064 : ({ const Value t233063 = get(({ Value t233061 = G.ART_971; element(t233061, get(get(own9_97137, NM(2285), SITE(146809)), NM(1433), SITE(146810))); }), NM(399), SITE(146811)); truthy(t233063) ? t233063 : get(({ Value t233062 = G.ART_971; element(t233062, get(get(own9_97137, NM(2285), SITE(146812)), NM(1433), SITE(146813))); }), NM(657), SITE(146814)); }); })) ? ({ const Value t233058 = get(A3_97134, NM(1731), SITE(146804)); ({ const Value t233059[] = {add(get(own9_97137, NM(214), SITE(146805)), TX(331)), ({ Obj* t233060 = object(2); copyInto(t233060, get(own9_97137, NM(2285), SITE(146806))); t233060->put(NM(720), Value(true)); Value{t233060}; })}; invoke(t233058, NM(1072), SITE(146807), t233059, uint32_t(2)); }); }) : null); Value parts4_97191 = ({ const Value t233068 = ({ const Value t233065 = gone2_97189; truthy(t233065) ? t233065 : left_97190; }); truthy(t233068) ? t233068 : ({ const Value t233066 = get(A3_97134, NM(1731), SITE(146815)); ({ const Value t233067[] = {get(own9_97137, NM(214), SITE(146816)), get(own9_97137, NM(2285), SITE(146817))}; invoke(t233066, NM(1072), SITE(146818), t233067, uint32_t(2)); }); }); });
if (truthy(({ const Value t233070 = ({ const Value t233069 = W9_97187; !truthy(t233069) ? t233069 : Value(equal(get(get(W9_97187, NM(160), SITE(146819)), NM(57), SITE(146820)), TX(1555))); }); !truthy(t233070) ? t233070 : get(own9_97137, NM(2675), SITE(146821)); }))) {
(void)({ const Value t233071 = get(A3_97134, NM(1731), SITE(146822)); ({ const Value t233072[] = {add(get(own9_97137, NM(214), SITE(146823)), TX(331)), ({ Obj* t233073 = object(2); copyInto(t233073, get(own9_97137, NM(2285), SITE(146824))); t233073->put(NM(720), Value(true)); Value{t233073}; })}; invoke(t233071, NM(1072), SITE(146825), t233072, uint32_t(2)); }); });
}
Value at15_97192 = ({ const Value t233074 = t_97139; ({ const Value t233075[] = {s2_97136, Value(object())}; invoke(t233074, NM(54), SITE(146826), t233075, uint32_t(2)); }); }); double g_97193 = std::atan((({ Value t233076 = f16470(add(s2_97136, Value(1.5)), w_97138); (num(t233076) - num(f16470(Value((num(s2_97136) - 1.5)), w_97138))); }) / 3.0));
(void)({ const Value t233129 = ({ const Value t233128 = parts4_97191; !truthy(t233128) ? t233128 : made(SHAPE(2218), {null, element(parts4_97191, 0.0), Value(0.0), ({ Value t233078; t233078 = ({ const Value t233079 = W9_97187; if (t233079.none()) goto L233077; ({ const Value t233080[] = {element(parts4_97191, 0.0)}; invoke(t233079, NM(3409), SITE(146827), t233080, uint32_t(1)); }); }); L233077: t233078; }), ({ Value t233087 = get(at15_97192, NM(7), SITE(146828)); add(t233087, Value(({ double t233086 = std::cos(num(get(at15_97192, NM(126), SITE(146829)))); (t233086 * num(({ Value t233085 = get(self, NM(115), SITE(146830)); add(t233085, ({ const Value t233084 = ({ Value t233082; t233082 = ({ const Value t233083 = b_97188; if (t233083.none()) goto L233081; get(t233083, NM(115), SITE(146831)); }); L233081: t233082; }); truthy(t233084) ? t233084 : Value(0.0); })); }))); }))); }), ({ Value t233095 = ({ Value t233094 = ({ Value t233089 = get(at15_97192, NM(8), SITE(146832)); add(t233089, ({ const Value t233088 = get(own9_97137, NM(664), SITE(146833)); truthy(t233088) ? t233088 : Value(0.0); })); }); add(t233094, ({ const Value t233093 = ({ Value t233091; t233091 = ({ const Value t233092 = b_97188; if (t233092.none()) goto L233090; get(t233092, NM(664), SITE(146834)); }); L233090: t233091; }); truthy(t233093) ? t233093 : Value(0.0); })); }); add(t233095, get(self, NM(3403), SITE(146835))); }), ({ Value t233102 = get(at15_97192, NM(139), SITE(146836)); add(t233102, Value(({ double t233101 = std::sin(num(get(at15_97192, NM(126), SITE(146837)))); (t233101 * num(({ Value t233100 = get(self, NM(115), SITE(146838)); add(t233100, ({ const Value t233099 = ({ Value t233097; t233097 = ({ const Value t233098 = b_97188; if (t233098.none()) goto L233096; get(t233098, NM(115), SITE(146839)); }); L233096: t233097; }); truthy(t233099) ? t233099 : Value(0.0); })); }))); }))); }), ({ Value t233110 = ({ Value t233105 = ({ Value t233103 = get(at15_97192, NM(126), SITE(146840)); add(t233103, get(self, NM(391), SITE(146841))); }); add(t233105, ({ const Value t233104 = get(own9_97137, NM(2072), SITE(146842)); truthy(t233104) ? t233104 : Value(0.0); })); }); add(t233110, ({ const Value t233109 = ({ Value t233107; t233107 = ({ const Value t233108 = b_97188; if (t233108.none()) goto L233106; get(t233108, NM(767), SITE(146843)); }); L233106: t233107; }); truthy(t233109) ? t233109 : Value(0.0); })); }), ({ Value t233117 = ({ Value t233112 = add(Value(g_97193), get(self, NM(769), SITE(146844))); add(t233112, ({ const Value t233111 = get(own9_97137, NM(190), SITE(146845)); truthy(t233111) ? t233111 : Value(0.0); })); }); add(t233117, ({ const Value t233116 = ({ Value t233114; t233114 = ({ const Value t233115 = b_97188; if (t233115.none()) goto L233113; get(t233115, NM(190), SITE(146846)); }); L233113: t233114; }); truthy(t233116) ? t233116 : Value(0.0); })); }), ({ Value t233125 = ({ Value t233120 = ({ Value t233118 = get(self, NM(565), SITE(146847)); add(t233118, get(self, NM(3402), SITE(146848))); }); add(t233120, ({ const Value t233119 = get(own9_97137, NM(565), SITE(146849)); truthy(t233119) ? t233119 : Value(0.0); })); }); add(t233125, ({ const Value t233124 = ({ Value t233122; t233122 = ({ const Value t233123 = b_97188; if (t233123.none()) goto L233121; get(t233123, NM(565), SITE(146850)); }); L233121: t233122; }); truthy(t233124) ? t233124 : Value(0.0); })); }), ({ const Value t233126 = get(own9_97137, NM(666), SITE(146851)); truthy(t233126) ? t233126 : Value(0.0); }), Value(!!truthy(get(own9_97137, NM(653), SITE(146852)))), ({ const Value t233127 = get(own9_97137, NM(225), SITE(146853)); truthy(t233127) ? t233127 : Value(0.0); })}); }); set(self, NM(994), t233129, SITE(146854)); t233129; });
}
} else {
(void)({ const Value t233130 = null; set(self, NM(994), t233130, SITE(146855)); t233130; });
}
(void)({ const Value t233131 = get(A3_97134, NM(1731), SITE(146856)); invoke(t233131, NM(2296), SITE(146857), nullptr, uint32_t(0)); });
return undefined;
}
// beam2 139517
Value w16486(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_97223 = c.fn->held_()[0]; const Value K_97224 = c.fn->held_()[1]; const Value L3_97225 = c.fn->held_()[2];  Value o_97227 = c[0]; 
return ({ const Value t233276 = self; ({ const Value t233277[] = {o_97227, A3_97223, K_97224, L3_97225}; invoke(t233276, NM(277), SITE(147043), t233277, uint32_t(4)); }); });
}
// function 140152
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK12_4545;
}
// function 141075
Value w16627(const Call& c) { (void)c;     Value l2_98084 = c[0]; 
return Value((equal(get(l2_98084, NM(57), SITE(149159)), TX(212)) || equal(get(l2_98084, NM(57), SITE(149160)), TX(435))));
}
// farSpot 141190
Value w16640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98187 = c[0]; Value e_98188 = c[1]; 
Value T5_98189 = get(self, NM(1471), SITE(149227));
if ((!equal(get(q2_98187, NM(132), SITE(149228)), T5_98189) || ({ Value t235841 = get(q2_98187, NM(129), SITE(149229)); !equal(t235841, get(T5_98189, NM(129), SITE(149230))); }))) {
{
Value p_98190 = ({ const Value t235842 = T5_98189; ({ const Value t235843[] = {get(q2_98187, NM(114), SITE(149231)), Value(object())}; invoke(t235842, NM(54), SITE(149232), t235843, uint32_t(2)); }); }); Value l_98191 = ({ const Value t235844[] = {({ const Value t235845 = T5_98189; ({ const Value t235846[] = {get(q2_98187, NM(114), SITE(149233)), Value(object())}; invoke(t235845, NM(1123), SITE(149234), t235846, uint32_t(2)); }); }), Value((30.0 - num(get(q2_98187, NM(139), SITE(149235)))))}; call(G.bow2_3475, undefined, t235844, uint32_t(2)); });
(void)({ const Value t235847 = T5_98189; set(q2_98187, NM(132), t235847, SITE(149236)); t235847; });
(void)({ const Value t235848 = get(T5_98189, NM(129), SITE(149237)); set(q2_98187, NM(129), t235848, SITE(149238)); t235848; });
(void)({ const Value t235849 = get(p_98190, NM(126), SITE(149239)); set(q2_98187, NM(126), t235849, SITE(149240)); t235849; });
(void)({ const Value t235851 = ({ Value t235850 = get(p_98190, NM(7), SITE(149241)); add(t235850, Value((std::cos(num(get(p_98190, NM(126), SITE(149242)))) * num(l_98191)))); }); set(q2_98187, NM(7), t235851, SITE(149243)); t235851; });
(void)({ const Value t235853 = ({ Value t235852 = get(p_98190, NM(139), SITE(149244)); add(t235852, Value((std::sin(num(get(p_98190, NM(126), SITE(149245)))) * num(l_98191)))); }); set(q2_98187, NM(1326), t235853, SITE(149246)); t235853; });
if (truthy(get(q2_98187, NM(573), SITE(149247)))) {
{
double R5_98192 = Jmax(400.0, (({ Value t235854 = get(q2_98187, NM(256), SITE(149248)); (num(t235854) - num(get(q2_98187, NM(255), SITE(149249)))); }) * 0.4)); Value A3_98193 = ({ const Value t235855 = T5_98189; ({ const Value t235856[] = {Value((num(get(q2_98187, NM(114), SITE(149250))) - R5_98192)), Value(object())}; invoke(t235855, NM(54), SITE(149251), t235856, uint32_t(2)); }); }); Value B13_98194 = ({ const Value t235857 = T5_98189; ({ const Value t235858[] = {add(get(q2_98187, NM(114), SITE(149252)), Value(R5_98192)), Value(object())}; invoke(t235857, NM(54), SITE(149253), t235858, uint32_t(2)); }); }); double a2_98195 = ({ const double t235862 = ({ double t235861 = ({ Value t235859 = get(B13_98194, NM(7), SITE(149254)); (num(t235859) - num(get(A3_98193, NM(7), SITE(149255)))); }); std::atan2(t235861, ({ Value t235860 = get(A3_98193, NM(139), SITE(149256)); (num(t235860) - num(get(B13_98194, NM(139), SITE(149257)))); })); }); set(q2_98187, NM(126), Value(t235862), SITE(149258)); t235862; });
double far7_98196 = 0.0;
{ double e2_98198 = (-1.0);
for (; (e2_98198 <= 1.0); (void)(e2_98198 = (e2_98198 + 0.1))) {
{
Value w_98199 = ({ const Value t235864 = T5_98189; ({ const Value t235865[] = {({ Value t235866 = get(q2_98187, NM(114), SITE(149259)); add(t235866, Value((e2_98198 * R5_98192))); }), Value(object())}; invoke(t235864, NM(54), SITE(149260), t235865, uint32_t(2)); }); });
(void)(far7_98196 = ({ double t235870 = far7_98196; Jmin(t235870, ({ double t235869 = (({ Value t235867 = get(w_98199, NM(7), SITE(149261)); (num(t235867) - num(get(p_98190, NM(7), SITE(149262)))); }) * std::cos(a2_98195)); (t235869 + (({ Value t235868 = get(w_98199, NM(139), SITE(149263)); (num(t235868) - num(get(p_98190, NM(139), SITE(149264)))); }) * std::sin(a2_98195))); })); }));
}
} }
double o_98197 = ({ double t235871 = (30.0 - num(get(q2_98187, NM(139), SITE(149265)))); Jmin(t235871, (far7_98196 - 300.0)); });
(void)({ const Value t235872 = add(get(p_98190, NM(7), SITE(149266)), Value((std::cos(a2_98195) * o_98197))); set(q2_98187, NM(7), t235872, SITE(149267)); t235872; });
(void)({ const Value t235873 = add(get(p_98190, NM(139), SITE(149268)), Value((std::sin(a2_98195) * o_98197))); set(q2_98187, NM(1326), t235873, SITE(149269)); t235873; });
}
}
}
}
return listed({Value(({ Value t235874 = get(q2_98187, NM(7), SITE(149270)); (num(t235874) - num(element(e_98188, 0.0))); })), Value(({ Value t235875 = get(q2_98187, NM(221), SITE(149271)); (num(t235875) - num(element(e_98188, 1.0))); })), Value(({ Value t235876 = get(q2_98187, NM(1326), SITE(149272)); (num(t235876) - num(element(e_98188, 2.0))); }))});
}
// function 141277
Value w16653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235966 = listOf(c[0]); Value u_98251 = element(t235966, 0.0); Value v_98252 = element(t235966, 1.0); Value c2_98253 = element(t235966, 2.0); 
return listed({Value((num(u_98251) * num(get(self, NM(78), SITE(149309))))), v_98252, c2_98253});
}
// box 141318
Value w16664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_98303 = c[0]; Value h0_98304 = c[1]; Value b1_98305 = c[2]; Value h1_98306 = c[3]; Value t236039 = c[4]; if (t236039.undef()) t236039 = Value(1.0); Value r_98307 = t236039; 
double x_98308 = Jmin(num(r_98307), ((num(b1_98305) - num(b0_98303)) / 2.01)); double y_98309 = Jmin(num(r_98307), ((num(h1_98306) - num(h0_98304)) / 2.01));
return ({ const Value t236040 = listed({listed({add(b0_98303, Value(x_98308)), h0_98304}), listed({Value((num(b1_98305) - x_98308)), h0_98304}), listed({Value((num(b1_98305) - (x_98308 * 0.29))), add(h0_98304, Value((y_98309 * 0.29)))}), listed({b1_98305, add(h0_98304, Value(y_98309))}), listed({b1_98305, Value((num(h1_98306) - y_98309))}), listed({Value((num(b1_98305) - (x_98308 * 0.29))), Value((num(h1_98306) - (y_98309 * 0.29)))}), listed({Value((num(b1_98305) - x_98308)), h1_98306}), listed({add(b0_98303, Value(x_98308)), h1_98306}), listed({add(b0_98303, Value((x_98308 * 0.29))), Value((num(h1_98306) - (y_98309 * 0.29)))}), listed({b0_98303, Value((num(h1_98306) - y_98309))}), listed({b0_98303, add(h0_98304, Value(y_98309))}), listed({add(b0_98303, Value((x_98308 * 0.29))), add(h0_98304, Value((y_98309 * 0.29)))})}); ({ const Value t236041[] = {Value(function(w16665, "", 2, {}, 2))}; invoke(t236040, NM(16), SITE(149340), t236041, uint32_t(1)); }); });
}
// seatOf 143061
Value w16805(const Call& c) { (void)c;     Value P15_98808 = c[0]; Value i_98809 = c[1]; 
Value h4_98810 = element(made(SHAPE(2248), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_98809);
if (!truthy(h4_98810)) {
return undefined;
}
const Value t238265 = listOf(h4_98810); Value w_98811 = element(t238265, 0.0); Value y_98812 = element(t238265, 1.0);
(void)({ const Value t238266 = P15_98808; ({ const Value t238267[] = {glue({TX(260), Value((-num(w_98811))), TX(1), y_98812, TX(2599), Value(((-num(w_98811)) * 0.6)), TX(1), add(y_98812, Value(1.6)), TX(231), Value((num(w_98811) * 0.6)), TX(1), add(y_98812, Value(1.6)), TX(231), w_98811, TX(1), y_98812, TX(241), add(w_98811, Value(3.0)), TX(13838), Value(((-num(w_98811)) - 3.0)), TX(13839)}), y_98812, Value((num(y_98812) - 14.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t238266, NM(266), SITE(150480), t238267, uint32_t(4)); }); });
return undefined;
}
// mix12 143371
Value w16832(const Call& c) { (void)c;     Value a2_98973 = c[0]; Value b_98974 = c[1]; Value t_98975 = c[2]; 
return ({ const Value t238810 = a2_98973; ({ const Value t238811[] = {Value(function(w16833, "", 2, {b_98974, t_98975}, 2))}; invoke(t238810, NM(16), SITE(151066), t238811, uint32_t(1)); }); });
}
// constructor 146583
Value w17057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242687 = ({ Obj* t242686 = object(1); copyInto(t242686, G.REST2_4728); Value{t242686}; }); set(self, NM(254), t242687, SITE(154165)); t242687; });
(void)({ const double t242688 = (-1.0); set(self, NM(153), Value(t242688), SITE(154166)); t242688; });
(void)({ const Value t242689 = TX(2); set(self, NM(57), t242689, SITE(154167)); t242689; });
(void)({ const Value t242690 = null; set(self, NM(539), t242690, SITE(154168)); t242690; });
(void)({ const Value t242692 = ({ const Value t242691[] = {Value(340.0)}; construct(global(NM(540), SITE(154169)), t242691, uint32_t(1)); }); set(self, NM(549), t242692, SITE(154170)); t242692; });
(void)({ const bool t242693 = false; set(self, NM(511), Value(t242693), SITE(154171)); t242693; });
(void)({ const Value t242694 = Value(array()); set(self, NM(3598), t242694, SITE(154172)); t242694; });
(void)({ const double t242695 = 0.0; set(self, NM(1241), Value(t242695), SITE(154173)); t242695; });
(void)({ const double t242696 = 0.0; set(self, NM(705), Value(t242696), SITE(154174)); t242696; });
(void)({ const Value t242697 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(137), t242697, SITE(154175)); t242697; });
return self;
}
// clamp22 147567
Value w17138(const Call& c) { (void)c;     Value x_100898 = c[0]; Value t244145 = c[1]; if (t244145.undef()) t244145 = Value(0.0); Value a2_100899 = t244145; Value t244146 = c[2]; if (t244146.undef()) t244146 = Value(1.0); Value b_100900 = t244146; 
return (less(x_100898, a2_100899, 0) ? a2_100899 : (less(x_100898, b_100900, 1) ? b_100900 : x_100898));
}
// function 148345
Value w17192(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101223 = c[0]; 
return Value(!truthy(({ const Value t245335 = G.GONE_4759; ({ const Value t245336[] = {get(c2_101223, NM(141), SITE(156784))}; invoke(t245335, NM(58), SITE(156785), t245336, uint32_t(1)); }); })));
}
// may 149779
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101626 = c[0]; Value t246970 = c[1]; if (t246970.undef()) t246970 = Value(0.0); Value pri_101627 = t246970; 
Value k_101628 = element(G.KIND12_4814, g_101626);
return ({ const Value t246976 = ({ const Value t246973 = ({ const Value t246971 = k_101628; !truthy(t246971) ? t246971 : element(get(self, NM(1543), SITE(158345)), g_101626); }); !truthy(t246973) ? t246973 : Value(({ Value t246972 = get(self, NM(595), SITE(158346)); less(t246972, element(k_101628, 2.0), 3); })); }); !truthy(t246976) ? t246976 : Value((less(pri_101627, Value(1.0), 1) || ({ Value t246975 = get(self, NM(153), SITE(158347)); less(t246975, ({ const Value t246974 = element(get(self, NM(487), SITE(158348)), g_101626); !t246974.none() ? t246974 : Value((-1.0)); }), 3); }))); });
}
// function 150177
Value w17427(const Call& c) { Globals& G = *now_; (void)c;     Value e_101825 = c[0]; 
return Value(({ double t247742 = ({ Value t247739 = ({ Value t247735 = ({ const Value t247734[] = {e_101825, TX(2097), TX(14142), TX(198)}; call(G.at13_4830, undefined, t247734, uint32_t(4)); }); add(t247735, Value((0.7 * num(get(e_101825, NM(1657), SITE(159077)))))); }); (num(t247739) * num(({ Value t247738 = ({ const Value t247736 = e_101825; ({ const Value t247737[] = {Value((-7.0)), Value(0.0)}; invoke(t247736, NM(405), SITE(159078), t247737, uint32_t(2)); }); }); add(t247738, Value((0.3 * num(get(e_101825, NM(352), SITE(159079)))))); }))); }); (t247742 * num(({ const Value t247740 = e_101825; ({ const Value t247741[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t247740, NM(422), SITE(159080), t247741, uint32_t(3)); }); }))); }));
}
// function 150208
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value e_101855 = c[0]; 
return Value((({ Value t247992 = ({ const Value t247989[] = {e_101855, TX(1988), TX(1987), TX(1132)}; call(G.at13_4830, undefined, t247989, uint32_t(4)); }); (num(t247992) * num(({ const Value t247990 = e_101855; ({ const Value t247991[] = {Value(0.0), Value(5.0)}; invoke(t247990, NM(405), SITE(159206), t247991, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150240
Value w17486(const Call& c) { Globals& G = *now_; (void)c;     Value e_101884 = c[0]; 
return Value(({ Value t248184 = ({ const Value t248182[] = {e_101884, TX(207), TX(1982), TX(14158), TX(8133)}; call(G.at13_4830, undefined, t248182, uint32_t(5)); }); (num(t248184) * num(({ Value t248183 = get(e_101884, NM(352), SITE(159294)); add(t248183, Value((0.3 * num(get(e_101884, NM(3774), SITE(159295)))))); }))); }));
}
// function 150307
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value e_101945 = c[0]; 
return Value((({ double t248608 = ({ Value t248606 = ({ Value t248604 = ({ const Value t248600 = e_101945; ({ const Value t248601[] = {Value(1800.0)}; invoke(t248600, NM(218), SITE(159491), t248601, uint32_t(1)); }); }); add(t248604, Value((0.5 * num(({ const Value t248602 = e_101945; ({ const Value t248603[] = {TX(61)}; invoke(t248602, NM(54), SITE(159492), t248603, uint32_t(1)); }); }))))); }); (num(t248606) * num(({ const Value t248605[] = {e_101945}; call(G.work_4833, undefined, t248605, uint32_t(1)); }))); }); (t248608 * num(({ const Value t248607[] = {get(e_101945, NM(135), SITE(159493)), Value((-4.0)), Value(3.0)}; call(G.up3_4828, undefined, t248607, uint32_t(3)); }))); }) * 0.3));
}
// function 150524
Value w17701(const Call& c) { (void)c;     Value e_102107 = c[0]; 
return Value((({ Value t249558 = get(e_102107, NM(352), SITE(159956)); (num(t249558) * num(({ Value t249557 = ({ const Value t249553 = e_102107; ({ const Value t249554[] = {TX(97), TX(1982)}; invoke(t249553, NM(54), SITE(159957), t249554, uint32_t(2)); }); }); add(t249557, Value((0.4 * num(({ const Value t249555 = e_102107; ({ const Value t249556[] = {TX(1831)}; invoke(t249555, NM(54), SITE(159958), t249556, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 150585
Value w17762(const Call& c) { Globals& G = *now_; (void)c;     Value e_102168 = c[0]; 
return Value(({ double t249990 = ({ double t249987 = ({ Value t249984 = ({ const Value t249981[] = {get(e_102168, NM(135), SITE(160198)), Value(25.0), Value(31.0)}; call(G.up4_4850, undefined, t249981, uint32_t(3)); }); (num(t249984) * num(({ const Value t249982 = e_102168; ({ const Value t249983[] = {Value(15.0), Value(28.0)}; invoke(t249982, NM(405), SITE(160199), t249983, uint32_t(2)); }); }))); }); (t249987 * num(({ const Value t249985 = e_102168; ({ const Value t249986[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t249985, NM(422), SITE(160200), t249986, uint32_t(3)); }); }))); }); (t249990 * num(({ const Value t249988 = e_102168; ({ const Value t249989[] = {TX(97), TX(1982), TX(1934)}; invoke(t249988, NM(54), SITE(160201), t249989, uint32_t(3)); }); }))); }));
}
// function 150586
Value w17766(const Call& c) { (void)c;     Value e_102172 = c[0]; 
return Value(({ double t250013 = ({ Value t250010 = ({ const Value t250006 = e_102172; ({ const Value t250007[] = {Value(2.0), Value(10.0)}; invoke(t250006, NM(405), SITE(160211), t250007, uint32_t(2)); }); }); (num(t250010) * num(({ const Value t250008 = e_102172; ({ const Value t250009[] = {TX(8377)}; invoke(t250008, NM(54), SITE(160212), t250009, uint32_t(1)); }); }))); }); (t250013 * num(({ const Value t250011 = e_102172; ({ const Value t250012[] = {Value(38.0)}; invoke(t250011, NM(71), SITE(160213), t250012, uint32_t(1)); }); }))); }));
}
// cast 150806
Value w17802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102260 = c[0]; 
Value e_102261 = get(self, NM(247), SITE(160573)); Value t_102262 = get(self, NM(153), SITE(160574)); Value far7_102263 = Value(function(w17803, "far7", 1, {self}, 2));
(void)({ const Value t250450 = ({ const Value t250448 = get(self, NM(942), SITE(160575)); ({ const Value t250449[] = {Value(function(w17804, "", 1, {far7_102263, t_102262, self}, 2))}; invoke(t250448, NM(53), SITE(160576), t250449, uint32_t(1)); }); }); set(self, NM(942), t250450, SITE(160577)); t250450; });
double rich_102264 = (less(get(e_102261, NM(134), SITE(160581)), Value(0.25), 1) ? 2.0 : (less(get(e_102261, NM(352), SITE(160580)), Value(0.5), 1) ? 3.0 : ((less(get(e_102261, NM(3773), SITE(160578)), Value(0.5), 1) || less(get(e_102261, NM(3774), SITE(160579)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_102265 = Jround(({ double t250459 = ({ double t250458 = (rich_102264 * (truthy(({ const Value t250456 = ({ const Value t250455 = ({ const Value t250454 = ({ const Value t250453 = ({ const Value t250451 = e_102261; ({ const Value t250452[] = {Value(70.0), Value(200.0)}; invoke(t250451, NM(422), SITE(160582), t250452, uint32_t(2)); }); }); truthy(t250453) ? t250453 : Value(equal(get(e_102261, NM(79), SITE(160583)), TX(62))); }); truthy(t250454) ? t250454 : Value(equal(get(e_102261, NM(79), SITE(160584)), TX(2476))); }); truthy(t250455) ? t250455 : Value(equal(get(e_102261, NM(79), SITE(160585)), TX(146))); }); truthy(t250456) ? t250456 : Value(equal(get(e_102261, NM(79), SITE(160586)), TX(34))); })) ? 1.25 : 0.9)); (t250458 * (truthy(({ const Value t250457 = get(e_102261, NM(1794), SITE(160587)); !truthy(t250457) ? t250457 : Value(less(get(e_102261, NM(135), SITE(160588)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t250459 * (1.0 - (0.65 * num(get(e_102261, NM(720), SITE(160589)))))); }));
(void)({ const double t250460 = want_102265; set(self, NM(2384), Value(t250460), SITE(160590)); t250460; });
if (((less(lengthOf(get(self, NM(942), SITE(160591)), SITE(160592)), Value(want_102265), 3) || less(t_102262, get(self, NM(526), SITE(160593)), 0)) || less(kmh_102260, Value(62.0), 1))) {
return undefined;
}
Value W9_102266 = Value(array());
Value sum5_102267 = Value(0.0);
Value busy3_102268 = ({ const bool t250463 = less(t_102262, get(self, NM(3781), SITE(160594)), 0); t250463 ? Value(t250463) : ({ const Value t250461 = get(self, NM(942), SITE(160595)); ({ const Value t250462[] = {Value(function(w17805, "", 1, {}, 2))}; invoke(t250461, NM(56), SITE(160596), t250462, uint32_t(1)); }); }); });
for (Keys t250464(G.VOX_4856); t250464.next();) { Value v_102273 = t250464.now();
{
Value V5_102274 = element(G.VOX_4856, v_102273);
if (truthy(({ const Value t250466 = get(element(V5_102274, 7.0), NM(3794), SITE(160597)); truthy(t250466) ? t250466 : ({ const Value t250465 = get(element(V5_102274, 7.0), NM(1995), SITE(160598)); !truthy(t250465) ? t250465 : busy3_102268; }); }))) {
continue;
}
Value n3_102275 = lengthOf(({ const Value t250467 = get(self, NM(942), SITE(160599)); ({ const Value t250468[] = {Value(function(w17806, "", 1, {v_102273}, 2))}; invoke(t250467, NM(53), SITE(160600), t250468, uint32_t(1)); }); }), SITE(160601));
if (less(n3_102275, ({ const Value t250469 = get(element(V5_102274, 7.0), NM(3), SITE(160602)); !t250469.none() ? t250469 : Value(2.0); }), 3)) {
continue;
}
Value w_102276 = ({ const Value t250470 = self; ({ const Value t250471[] = {v_102273}; invoke(t250470, NM(1969), SITE(160603), t250471, uint32_t(1)); }); });
if (!truthy(w_102276)) {
continue;
}
double ago_102277 = (num(t_102262) - num(({ const Value t250474 = ({ const Value t250472 = get(self, NM(12), SITE(160604)); ({ const Value t250473[] = {v_102273}; invoke(t250472, NM(197), SITE(160605), t250473, uint32_t(1)); }); }); !t250474.none() ? t250474 : Value((-1000000000.0)); })));
if (truthy(({ const Value t250477 = ({ const Value t250475 = get(element(V5_102274, 7.0), NM(1469), SITE(160606)); !truthy(t250475) ? t250475 : Value(less(Value(ago_102277), get(element(V5_102274, 7.0), NM(1469), SITE(160607)), 0)); }); truthy(t250477) ? t250477 : ({ const Value t250476 = get(element(V5_102274, 7.0), NM(1469), SITE(160608)); !truthy(t250476) ? t250476 : Value(less(t_102262, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_102276 = Value(({ Value t250479 = w_102276; (num(t250479) * (0.06 + (0.94 * num(({ const Value t250478[] = {Value((ago_102277 / 260.0))}; call(G.lim4_4849, undefined, t250478, uint32_t(1)); }))))); })));
(void)(w_102276 = Value(({ Value t250480 = w_102276; (num(t250480) * (truthy(n3_102275) ? (truthy(get(element(V5_102274, 7.0), NM(3797), SITE(160609))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t250481 = W9_102266; ({ const Value t250482[] = {listed({v_102273, w_102276})}; invoke(t250481, NM(2), SITE(160610), t250482, uint32_t(1)); }); });
(void)(sum5_102267 = ({ Value t250483 = sum5_102267; add(t250483, w_102276); }));
}
}
(void)({ const Value t250485 = add(t_102262, Value((less(lengthOf(get(self, NM(942), SITE(160612)), SITE(160613)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t250484 = self; invoke(t250484, NM(1305), SITE(160611), nullptr, uint32_t(0)); }))))))); set(self, NM(526), t250485, SITE(160614)); t250485; });
if (less(sum5_102267, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t250488 = ({ Value t250487 = ({ const Value t250486 = self; invoke(t250486, NM(1305), SITE(160615), nullptr, uint32_t(0)); }); less(t250487, Value((num(sum5_102267) * 1.6)), 1); }); !t250488 ? Value(t250488) : lengthOf(get(self, NM(942), SITE(160616)), SITE(160617)); }))) {
return undefined;
}
double q2_102269 = ({ Value t250490 = ({ const Value t250489 = self; invoke(t250489, NM(1305), SITE(160618), nullptr, uint32_t(0)); }); (num(t250490) * num(sum5_102267)); });
for (Walk t250491(W9_102266); t250491.next();) { const Value t250492 = listOf(t250491.now()); Value v_102279 = element(t250492, 0.0); Value w_102280 = element(t250492, 1.0);
if (((q2_102269 = (q2_102269 - num(w_102280))) <= 0.0)) {
{
(void)({ const Value t250493 = self; ({ const Value t250494[] = {v_102279}; invoke(t250493, NM(17), SITE(160619), t250494, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 151831
Value w17928(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102737 = c.fn->held_()[0];  Value x_102740 = c[0]; 
if (!truthy(x_102740)) {
(void)({ const Value t252214 = get(self, NM(3035), SITE(162265)); ({ const Value t252215[] = {id_102737}; invoke(t252214, NM(528), SITE(162266), t252215, uint32_t(1)); }); });
}
return x_102740;
}
// n3 152235
Value f17961(double k_102914, double p_102915, Value t_102905) { Globals& G = *now_; 
return ({ const Value t252838[] = {Value(83.0), Value(k_102914), Value((num(t_102905) / p_102915))}; call(G.noise_261, undefined, t252838, uint32_t(3)); });
}
// function 154033
Value w18174(const Call& c) { (void)c;   const Value b_103751 = c.fn->held_()[0]; const Value x_103742 = c.fn->held_()[1]; const Value k_103743 = c.fn->held_()[2];  Value h4_103776 = c[0]; Value n3_103777 = c[1]; 
for (Walk t255405(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t255405.next();) { const Value t255406 = listOf(t255405.now()); Value part2_103778 = element(t255406, 0.0); Value al_103779 = element(t255406, 1.0);
{
(void)({ const Value t255408 = glue({TX(14317), Value(({ double t255407 = (num(al_103779) * num(add(n3_103777, Value(1.0)))); (t255407 * (0.85 - (0.3 * num(b_103751)))); })), TX(22)}); set(x_103742, NM(179), t255408, SITE(165022)); t255408; });
(void)({ const double t255409 = Jmax(0.7, (0.013 * num(k_103743))); set(x_103742, NM(183), Value(t255409), SITE(165023)); t255409; });
(void)({ const Value t255410 = x_103742; invoke(t255410, NM(180), SITE(165024), nullptr, uint32_t(0)); });
{ double i_103780 = 0.0;
for (; ({ double t255412 = i_103780; less(Value(t255412), lengthOf(h4_103776, SITE(165025)), 0); }); (void)(i_103780 = (i_103780 + 4.0))) {
{
const Value t255413 = listOf(listed({element(h4_103776, i_103780), element(h4_103776, (i_103780 + 1.0)), element(h4_103776, (i_103780 + 2.0)), element(h4_103776, (i_103780 + 3.0))})); Value a2_103781 = element(t255413, 0.0); Value c2_103782 = element(t255413, 1.0); Value w_103783 = element(t255413, 2.0); Value d_103784 = element(t255413, 3.0); double o_103785 = ((1.0 - num(part2_103778)) / 2.0);
(void)({ const Value t255414 = x_103742; ({ const Value t255415[] = {add(a2_103781, Value((num(w_103783) * o_103785))), Value((num(c2_103782) - (num(d_103784) * o_103785)))}; invoke(t255414, NM(187), SITE(165026), t255415, uint32_t(2)); }); });
(void)({ const Value t255416 = x_103742; ({ const Value t255417[] = {add(a2_103781, Value((num(w_103783) * num(add(Value(o_103785), part2_103778))))), Value((num(c2_103782) - (num(d_103784) * num(add(Value(o_103785), part2_103778)))))}; invoke(t255416, NM(186), SITE(165027), t255417, uint32_t(2)); }); });
}
} }
(void)({ const Value t255418 = x_103742; invoke(t255418, NM(184), SITE(165028), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154214
Value w18183(const Call& c) { (void)c;   const Value h4_103853 = c.fn->held_()[0];  Value i_103854 = c[0]; 
return ({ const Value t255665[] = {({ const Value t255666 = h4_103853; ({ const Value t255667[] = {i_103854, add(i_103854, Value(2.0))}; invoke(t255666, NM(232), SITE(165252), t255667, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(165251)), undefined, t255665, uint32_t(2)); });
}
// heading 154380
Value w18208(const Call& c) { (void)c;   const Value a2_103909 = c.fn->held_()[0];   
return a2_103909;
}
// function 154695
Value w18249(const Call& c) { (void)c;     Value f3_104168 = c[0]; 
return Value(less(get(f3_104168, NM(248), SITE(165999)), Value((-0.2)), 1));
}
// function 154736
Value w18262(const Call& c) { (void)c;   const Value I2_104197 = c.fn->held_()[0]; const Value hz_104191 = c.fn->held_()[1]; const Value L3_104179 = c.fn->held_()[2]; const Value lit7_104182 = c.fn->held_()[3]; const double warm16_104194 = num(c.fn->held_()[4]); const Value cover3_104192 = c.fn->held_()[5]; const Value snow2_104185 = c.fn->held_()[6]; const Value here3_104180 = c.fn->held_()[7];  Value q2_104237 = c[0]; Value k_104238 = c[1]; Value t_104239 = c[2]; 
return f18258(q2_104237, 0.0, k_104238, t_104239, I2_104197, hz_104191, L3_104179, lit7_104182, warm16_104194, cover3_104192, snow2_104185, here3_104180);
}
// function 155124
Value w18312(const Call& c) { (void)c;   const Value T5_104544 = c.fn->held_()[0]; const Value v_104545 = c.fn->held_()[1];  Value o_104548 = c[0]; 
return Value(((((less(get(o_104548, NM(145), SITE(166600)), Value(0.0), 1) && !truthy(get(o_104548, NM(553), SITE(166601)))) && ({ Value t257237 = get(o_104548, NM(54), SITE(166602)); less(t257237, Value((num(get(T5_104544, NM(581), SITE(166603))) - 0.2)), 0); })) && ({ double t257240 = ({ Value t257238 = get(o_104548, NM(78), SITE(166604)); (num(t257238) - num(get(T5_104544, NM(78), SITE(166605)))); }); (t257240 > (((-num(({ Value t257239 = get(o_104548, NM(59), SITE(166606)); add(t257239, get(T5_104544, NM(59), SITE(166607))); }))) / 2.0) - 0.5)); })) && ({ double t257244 = ({ Value t257241 = get(o_104548, NM(78), SITE(166608)); (num(t257241) - num(get(T5_104544, NM(78), SITE(166609)))); }); (t257244 < ({ double t257243 = ((num(({ Value t257242 = get(o_104548, NM(59), SITE(166610)); add(t257242, get(T5_104544, NM(59), SITE(166611))); })) / 2.0) + 0.5); (t257243 + (Jmax(0.0, (num(v_104545) - num(get(o_104548, NM(188), SITE(166612))))) * 1.2)); })); })));
}
// news 155953
Value w18372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t258276 = ({ Value t258275 = get(get(self, NM(200), SITE(167724)), NM(437), SITE(167725)); equal(t258275, Value(G.LIVE2_1697)); }); !t258276 ? Value(t258276) : get(self, NM(2315), SITE(167726)); }))) {
{
Value w_104823 = get(self, NM(2315), SITE(167727));
(void)({ Value t258277 = get(w_104823, NM(1071), SITE(167728)); f1841(t258277, Value(function(w18373, "", 1, {w_104823}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 157947
Value w18585(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_105743 = c[0]; Value i_105744 = c[1]; 
if (less(v_105743, Value((-0.9)), 0)) {
(void)({ const double t261114 = (-1.0); put(get(self, NM(487), SITE(170788)), i_105744, Value(t261114)); t261114; });
}
return undefined;
}
// told2 158844
Value w18627(const Call& c) { (void)c;     Value x_105854 = c[0]; 
return Value(equal(get(get(x_105854, NM(248), SITE(171046)), NM(2073), SITE(171047)), TX(3029)));
}
// act 159209
Value w18737(const Call& c) { (void)c;     Value x_105955 = c[0]; 
(void)({ const double t261465 = 1.0; set(get(x_105955, NM(202), SITE(171149)), NM(2080), Value(t261465), SITE(171150)); t261465; });
return undefined;
}
// none 159636
Value w18860(const Call& c) { (void)c;      
return TX(15508);
}
// tease 159653
Value w18867(const Call& c) { (void)c;      
return TX(15524);
}
// function 159736
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value x_106108 = c[0]; 
return ({ const Value t261593 = ({ const Value t261591[] = {x_106108}; call(G.open8_5048, undefined, t261591, uint32_t(1)); }); truthy(t261593) ? t261593 : ({ const Value t261592[] = {x_106108}; call(G.night9_5049, undefined, t261592, uint32_t(1)); }); });
}
// function 159739
Value w18901(const Call& c) { (void)c;     Value x_106113 = c[0]; 
return Value((less(get(x_106113, NM(146), SITE(171413)), Value(9.0), 1) && less(get(x_106113, NM(146), SITE(171414)), Value(19.0), 0)));
}
// function 160339
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_106284 = c.fn->held_()[0]; const Value ground5_106285 = c.fn->held_()[1]; const Value car3_106283 = c.fn->held_()[2];  Value l_106286 = c[0]; 
return Value((((equal(get(l_106286, NM(248), SITE(171574)), dist_106284) && !truthy(get(l_106286, NM(146), SITE(171575)))) && equal(({ const Value t261857 = get(l_106286, NM(266), SITE(171576)); truthy(t261857) ? t261857 : TX(2); }), ground5_106285)) && ({ Value t261859 = get(l_106286, NM(78), SITE(171577)); equal(t261859, ({ const Value t261858[] = {car3_106283}; call(G.setting_5156, undefined, t261858, uint32_t(1)); })); })));
}
// function 160490
Value w19042(const Call& c) { (void)c;   const Value s2_106377 = c.fn->held_()[0]; const Value car3_106378 = c.fn->held_()[1]; const Value x_106379 = c.fn->held_()[2];  Value h4_106383 = c[0]; 
return f5423(s2_106377, car3_106378, get(x_106379, NM(202), SITE(171702)), h4_106383);
}
// function 160490
Value w19044(const Call& c) { (void)c;     Value q2_106385 = c[0]; 
return get(q2_106385, NM(555), SITE(171705));
}
// jobName 160547
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value j_106401 = c[0]; 
return (equal(get(j_106401, NM(164), SITE(171733)), TX(2596)) ? glue({TX(15587), ({ const Value t262104[] = {get(j_106401, NM(141), SITE(171729))}; call(G.a_5088, undefined, t262104, uint32_t(1)); })}) : glue({TX(15588), get(j_106401, NM(116), SITE(171730)), TX(3193), ({ const Value t262105[] = {get(({ Value t262106 = G.RIVALS_5123; element(t262106, get(j_106401, NM(1821), SITE(171731))); }), NM(146), SITE(171732))}; call(G.short_5219, undefined, t262105, uint32_t(1)); })}));
}
// function 160842
Value w19083(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_106442 = c.fn->held_()[0];  Value id2_106445 = c[0]; 
return ({ const Value t262164 = get(element(G.RIVALS_5123, id2_106445), NM(2136), SITE(171795)); ({ const Value t262165[] = {cls_106442}; invoke(t262164, NM(306), SITE(171796), t262165, uint32_t(1)); }); });
}
// function 160919
Value w19133(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106483 = c.fn->held_()[0];  Value c2_106484 = c[0]; 
return ({ const Value t262233[] = {s2_106483, c2_106484}; call(G.fit2_5238, undefined, t262233, uint32_t(2)); });
}
// ok 160926
Value w19162(const Call& c) { (void)c;     Value s2_106501 = c[0]; 
return ({ const bool t262270 = ((!truthy(get(s2_106501, NM(2103), SITE(171888))) && !truthy(get(s2_106501, NM(2104), SITE(171889)))) && less(get(s2_106501, NM(2036), SITE(171890)), Value(0.0), 1)); !t262270 ? Value(t262270) : ({ const Value t262268 = get(s2_106501, NM(1431), SITE(171891)); ({ const Value t262269[] = {Value(function(w19163, "", 1, {s2_106501}, 2))}; invoke(t262268, NM(56), SITE(171892), t262269, uint32_t(1)); }); }); });
}
// function 161463
Value w19232(const Call& c) { (void)c;   const Value keep4_106696 = c.fn->held_()[0];  Value c2_106700 = c[0]; 
return ({ const Value t263001 = get(c2_106700, NM(2165), SITE(172392)); truthy(t263001) ? t263001 : Value((equal(c2_106700, keep4_106696) && (f5342(keep4_106696) < 1500.0))); });
}
// function 163004
Value w19366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106991 = c[0]; 
return ({ const Value t263943[] = {glue({TX(15957), ({ const Value t263944[] = {get(c2_106991, NM(141), SITE(173283))}; call(G.the_5080, undefined, t263944, uint32_t(1)); })}), listed({TX(2937), get(c2_106991, NM(50), SITE(173284))}), made(SHAPE(2575), {glue({get(get(c2_106991, NM(1995), SITE(173285)), NM(12), SITE(173286)), TX(3020), (less(get(get(c2_106991, NM(1995), SITE(173287)), NM(12), SITE(173288)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2935)}), Value(1.0)})}; call(G.ch_5316, undefined, t263943, uint32_t(3)); });
}
// function 163071
Value w19388(const Call& c) { (void)c;     Value x_107060 = c[0]; 
return element(get(x_107060, NM(2031), SITE(173713)), 0.0);
}
// slip 163079
Value w19399(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107072 = c[0]; 
Value p_107073 = get(s2_107072, NM(2072), SITE(173727));
if (truthy(get(p_107073, NM(439), SITE(173728)))) {
return made(SHAPE(2600), {TX(2820), get(p_107073, NM(65), SITE(173729)), ({ const Value t264394 = ({ const Value t264392 = ({ Arr* t264388 = array(2); t264388->push(({ Value t264390; t264390 = ({ const Value t264391 = get(p_107073, NM(2157), SITE(173730)); if (t264391.none()) goto L264389; get(t264391, NM(153), SITE(173731)); }); L264389: t264390; })); spread(t264388, get(p_107073, NM(276), SITE(173732))); Value{t264388}; }); ({ const Value t264393[] = {global(NM(531), SITE(173733))}; invoke(t264392, NM(53), SITE(173734), t264393, uint32_t(1)); }); }); ({ const Value t264395[] = {TX(231)}; invoke(t264394, NM(17), SITE(173735), t264395, uint32_t(1)); }); }), (looseEqual(get(p_107073, NM(2051), SITE(173738)), null) ? null : made(SHAPE(2601), {get(p_107073, NM(2051), SITE(173736)), get(p_107073, NM(2156), SITE(173737))})), ({ Arr* t264396 = array(4); t264396->push(listed({TX(16135), ({ const Value t264397[] = {get(p_107073, NM(363), SITE(173739))}; call(G.kms_5314, undefined, t264397, uint32_t(1)); })})); spread(t264396, (truthy(get(p_107073, NM(329), SITE(173744))) ? listed({listed({TX(16136), ({ const Value t264398[] = {get(p_107073, NM(329), SITE(173740))}; call(G.kms_5314, undefined, t264398, uint32_t(1)); })})}) : (({ Value t264400 = get(p_107073, NM(111), SITE(173742)); less(t264400, add(get(p_107073, NM(363), SITE(173743)), Value(0.5)), 1); }) ? listed({listed({TX(16137), ({ const Value t264399[] = {get(p_107073, NM(111), SITE(173741))}; call(G.kms_5314, undefined, t264399, uint32_t(1)); })})}) : Value(array())))); spread(t264396, ({ const Value t264402 = ({ const Value t264401 = get(p_107073, NM(2125), SITE(173745)); truthy(t264401) ? t264401 : Value(array()); }); ({ const Value t264403[] = {Value(function(w19400, "", 1, {}, 2))}; invoke(t264402, NM(16), SITE(173746), t264403, uint32_t(1)); }); })); spread(t264396, (truthy(({ const Value t264406 = get(p_107073, NM(2012), SITE(173750)); !truthy(t264406) ? t264406 : Value(!looseEqual(get(p_107073, NM(2051), SITE(173751)), null)); })) ? listed({listed({TX(16130), ({ const Value t264404[] = {get(p_107073, NM(2012), SITE(173747))}; call(G.kms_5314, undefined, t264404, uint32_t(1)); })}), listed({TX(16138), (truthy(get(p_107073, NM(705), SITE(173749))) ? add(TX(4863), ({ const Value t264405[] = {get(p_107073, NM(705), SITE(173748))}; call(G.money_5059, undefined, t264405, uint32_t(1)); })) : TX(16139))})}) : Value(array()))); Value{t264396}; }), get(p_107073, NM(1254), SITE(173752)), ({ const Value t264407 = G.ROADDO_5200; ({ const Value t264408[] = {Value(function(w19401, "", 1, {p_107073}, 2))}; invoke(t264407, NM(16), SITE(173753), t264408, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(2), TX(2), listed({({ const Value t264409[] = {(truthy(get(p_107073, NM(2076), SITE(173754))) ? TX(16140) : TX(16141)), listed({TX(2490)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5316, undefined, t264409, uint32_t(3)); })})})})});
}
return made(SHAPE(2602), {TX(2820), (truthy(get(p_107073, NM(2201), SITE(173756))) ? TX(16142) : get(p_107073, NM(65), SITE(173755))), ({ const Value t264413 = ({ const Value t264411 = ({ Arr* t264410 = array(2); t264410->push(get(p_107073, NM(2211), SITE(173757))); spread(t264410, get(p_107073, NM(1791), SITE(173758))); Value{t264410}; }); ({ const Value t264412[] = {global(NM(531), SITE(173759))}; invoke(t264411, NM(53), SITE(173760), t264412, uint32_t(1)); }); }); ({ const Value t264414[] = {TX(231)}; invoke(t264413, NM(17), SITE(173761), t264414, uint32_t(1)); }); }), ({ Arr* t264415 = array(2); spread(t264415, ({ const Value t264417 = ({ const Value t264416 = get(p_107073, NM(2125), SITE(173762)); truthy(t264416) ? t264416 : Value(array()); }); ({ const Value t264418[] = {Value(function(w19402, "", 1, {}, 2))}; invoke(t264417, NM(16), SITE(173763), t264418, uint32_t(1)); }); })); spread(t264415, (less(({ Value t264424; t264424 = ({ const Value t264425 = get(p_107073, NM(2125), SITE(173766)); if (t264425.none()) goto L264423; lengthOf(t264425, SITE(173767)); }); L264423: t264424; }), Value(1.0), 1) ? listed({listed({TX(16143), ({ const Value t264419[] = {({ const Value t264420[] = {({ const Value t264421 = get(p_107073, NM(2125), SITE(173764)); ({ const Value t264422[] = {Value(function(w19403, "", 1, {}, 2))}; invoke(t264421, NM(16), SITE(173765), t264422, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t264420, uint32_t(1)); })}; call(G.plus_5138, undefined, t264419, uint32_t(1)); })})}) : Value(array()))); Value{t264415}; }), get(p_107073, NM(1993), SITE(173768)), listed({made(SHAPE(751), {TX(2), ({ const Value t264431 = ({ Value t264427; t264427 = ({ const Value t264430 = ({ const Value t264428 = get(s2_107072, NM(2114), SITE(173769)); ({ const Value t264429[] = {Value((-1.0))}; invoke(t264428, NM(54), SITE(173770), t264429, uint32_t(1)); }); }); if (t264430.none()) goto L264426; get(t264430, NM(153), SITE(173771)); }); L264426: t264427; }); truthy(t264431) ? t264431 : TX(2); }), listed({({ const Value t264432[] = {TX(16141), listed({TX(2490)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5316, undefined, t264432, uint32_t(3)); })})})})});
}
// pass 163337
Value w19527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107312 = c[0]; Value res_107313 = c[1]; 
(void)({ const bool t265356 = true; set(r_107312, NM(2409), Value(t265356), SITE(174735)); t265356; });
(void)({ const Value t265359 = ({ const Value t265357 = r_107312; ({ const Value t265358[] = {res_107313}; invoke(t265357, NM(1004), SITE(174736), t265358, uint32_t(1)); }); }); set(r_107312, NM(1254), t265359, SITE(174737)); t265359; });
return undefined;
}
// plan 163592
Value w19569(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_7424;
}
// function 164655
Value w19663(const Call& c) { (void)c;   const Value c2_107675 = c.fn->held_()[0];  Value p_107676 = c[0]; 
return ({ Value t266373 = get(c2_107675, NM(153), SITE(175893)); f5678(p_107676, t266373, get(c2_107675, NM(78), SITE(175894))); });
}
// function 164847
Value w19733(const Call& c) { (void)c;   const Value x_107764 = c.fn->held_()[0]; const Value d_107765 = c.fn->held_()[1];  Value p_107766 = c[0]; 
return ({ const Value t266511 = p_107766; ({ const Value t266512[] = {Value((num(x_107764) - (num(d_107765) * 0.78))), Value(0.0), Value(function(w19734, "", 1, {}, 2)), Value(0.0), d_107765, Value(1.0)}; invoke(t266511, NM(458), SITE(176038), t266512, uint32_t(6)); }); });
}
// fits 164999
Value w19746(const Call& c) { (void)c;     Value G17_107793 = c[0]; 
return get(G17_107793, NM(1072), SITE(176048));
}
// function 165637
Value w19812(const Call& c) { (void)c;     Value c2_107986 = c[0]; 
return ({ const Value t267115 = get(c2_107986, NM(254), SITE(176415)); ({ const Value t267116[] = {({ const Value t267117 = c2_107986; ({ const Value t267118[] = {get(get(c2_107986, NM(794), SITE(176416)), NM(2276), SITE(176417))}; invoke(t267117, NM(114), SITE(176418), t267118, uint32_t(1)); }); }), ({ Value t267119 = get(get(c2_107986, NM(561), SITE(176419)), NM(8), SITE(176420)); add(t267119, Value((0.47 * num(get(get(c2_107986, NM(561), SITE(176421)), NM(164), SITE(176422)))))); }), Value(function(w19813, "", 1, {c2_107986}, 2))}; invoke(t267115, NM(54), SITE(176423), t267116, uint32_t(3)); }); });
}
// function 166009
Value w19889(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166074
Value w19939(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108200 = c.fn->held_()[0]; const Value u_108201 = c.fn->held_()[1];  Value q2_108202 = c[0]; Value i_108203 = c[1]; 
return Value(double(i32(num(({ const Value t267663[] = {q2_108202, element(b_108200, i_108203), u_108201}; call(G.mix23_5471, undefined, t267663, uint32_t(3)); }))) | i32(0.0)));
}
// function 166789
Value w20008(const Call& c) { (void)c;   Box* n3_108384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_108385 = c[0]; 
return ({ const Value t268240 = p2_108385; ({ const Value t268241[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_108384->v)) & i32(1.0))) ? TX(16693) : TX(4050)), Value(0.017)}; invoke(t268240, NM(204), SITE(177260), t268241, uint32_t(3)); }); });
}
// inside10 167180
Value w20021(const Call& c) { (void)c;     Value f3_108432 = c[0]; 
return Value(function(w20022, "", 1, {f3_108432}, 2));
}
// function 167183
Value w20023(const Call& c) { (void)c;     const Value t268367 = listOf(c[0]); Value k_108434 = element(t268367, 0.0); const Value t268368 = listOf(element(t268367, 1.0)); Value l_108435 = element(t268368, 0.0); Value f3_108436 = element(t268368, 1.0); 
return listed({add(TX(16720), k_108434), listed({l_108435, Value(function(w20024, "", 1, {f3_108436}, 2))})});
}
// function 167261
Value w20050(const Call& c) { (void)c;   const Value c2_108485 = c.fn->held_()[0]; const double u_108486 = num(c.fn->held_()[1]);  Value p_108488 = c[0]; 
return ({ const Value t268496 = p_108488; ({ const Value t268497[] = {Value(0.0), Value(0.0), Value(function(w20051, "", 1, {c2_108485}, 2)), Value((num(get(c2_108485, NM(153), SITE(177461))) * ((u_108486 < 0.7) ? 2.0 : 0.0)))}; invoke(t268496, NM(458), SITE(177462), t268497, uint32_t(4)); }); });
}
// fell 168102
Value w20207(const Call& c) { Globals& G = *now_; (void)c;     Value d_108912 = c[0]; 
return made(SHAPE(2692), {glue({(equal(get(d_108912, NM(164), SITE(178224)), TX(4447)) ? TX(16860) : ({ const Value t269712 = get(({ Value t269711 = G.DOOMED_123; element(t269711, get(d_108912, NM(164), SITE(178221))); }), NM(101), SITE(178222)); ({ const Value t269713[] = {regex(TX(16861), ""), TX(463)}; invoke(t269712, NM(1573), SITE(178223), t269713, uint32_t(2)); }); })), TX(16862)}), (equal(get(d_108912, NM(2089), SITE(178228)), TX(2976)) ? listed({({ Obj* t269714 = object(6); copyInto(t269714, d_108912); t269714->put(NM(446), TX(2273)); t269714->put(NM(1071), TX(3406)); t269714->put(NM(133), ({ const Value t269715 = get(d_108912, NM(133), SITE(178225)); !t269715.none() ? t269715 : Value(14.0); })); t269714->put(NM(520), Value(0.0)); t269714->put(NM(1037), Value(function(w20208, "play", 1, {d_108912}, 2))); Value{t269714}; })}) : (equal(get(d_108912, NM(2089), SITE(178227)), TX(2859)) ? listed({({ Obj* t269716 = object(6); copyInto(t269716, d_108912); t269716->put(NM(446), TX(2273)); t269716->put(NM(1071), TX(16863)); t269716->put(NM(133), Value(15.0)); t269716->put(NM(520), Value(0.0)); t269716->put(NM(1037), Value(function(w20209, "play", 1, {d_108912}, 2))); Value{t269716}; })}) : listed({({ Obj* t269717 = object(5); copyInto(t269717, d_108912); t269717->put(NM(446), (equal(get(d_108912, NM(2089), SITE(178226)), TX(2805)) ? TX(2958) : TX(2273))); t269717->put(NM(1071), TX(3387)); t269717->put(NM(133), Value(15.0)); t269717->put(NM(1037), Value(function(w20210, "play", 1, {d_108912}, 2))); Value{t269717}; })})))});
}
// where 169599
Value f20288(Value t_109123, double hole5_109120, Value a2_109119) { Globals& G = *now_; 
return ({ const Value t270011[] = {Value(hole5_109120), a2_109119, (less(t_109123, Value(4.0), 0) ? ({ const Value t270012[] = {Value((num(t_109123) / 4.0))}; call(G.clamp43_5624, undefined, t270012, uint32_t(1)); }) : Value((less(t_109123, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t270013[] = {Value(((num(t_109123) - 7.0) / 5.0))}; call(G.clamp43_5624, undefined, t270013, uint32_t(1)); }))))))}; call(G.mix28_5625, undefined, t270011, uint32_t(3)); });
}
// function 169875
Value w20374(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_109366 = c.fn->held_()[0]; const double a2_109360 = num(c.fn->held_()[1]);  Value p_109367 = c[0]; 
bool low9_109368 = (equal(get(m3_109366, NM(144), SITE(178936)), TX(1112)) && ({ Value t270658 = get(m3_109366, NM(142), SITE(178937)); equal(t270658, ({ 0.0; undefined; })); })); Value hx7_109369 = ({ Value t270660 = get(m3_109366, NM(7), SITE(178938)); add(t270660, Value(((low9_109368 ? 0.3 : 0.02) * num(({ const Value t270659 = get(m3_109366, NM(145), SITE(178939)); truthy(t270659) ? t270659 : Value(1.0); }))))); }); double hy2_109370 = (low9_109368 ? 0.4 : 0.82);
(void)({ const Value t270661 = p_109367; ({ const Value t270662[] = {listed({listed({Value((a2_109360 + 0.02)), Value(0.34)}), listed({({ const Value t270663[] = {Value(a2_109360), hx7_109369, Value(0.5)}; call(G.mix28_5625, undefined, t270663, uint32_t(3)); }), Value(({ Value t270665 = ({ const Value t270664[] = {Value(0.34), Value(hy2_109370), Value(0.5)}; call(G.mix28_5625, undefined, t270664, uint32_t(3)); }); (num(t270665) - Jmin(0.05, ((num(hx7_109369) - a2_109360) * 0.02))); }))}), listed({hx7_109369, Value(hy2_109370)})}), TX(3981), Value(0.018)}; invoke(t270661, NM(204), SITE(178940), t270662, uint32_t(3)); }); });
(void)({ const Value t270666 = p_109367; ({ const Value t270667[] = {Value((num(hx7_109369) - 0.035)), Value((hy2_109370 - 0.03)), Value(0.07), Value(0.065), TX(2702), Value(1.0), Value(0.01)}; invoke(t270666, NM(158), SITE(178941), t270667, uint32_t(7)); }); });
(void)({ const Value t270668 = p_109367; ({ const Value t270669[] = {Value((a2_109360 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2702)}; invoke(t270668, NM(158), SITE(178942), t270669, uint32_t(5)); }); });
return undefined;
}
// at 169888
Value w20376(const Call& c) { (void)c;   const Value w_109374 = c.fn->held_()[0]; const Value SHUT2_109376 = c.fn->held_()[1]; const Value t0_109375 = c.fn->held_()[2]; const Value x_109373 = c.fn->held_()[3];  Value t_109377 = c[0]; 
Value m3_109378 = ({ const Value t270683 = w_109374; ({ const Value t270684[] = {t_109377}; invoke(t270683, NM(54), SITE(178957), t270684, uint32_t(1)); }); }); bool shut3_109379 = less(t_109377, SHUT2_109376, 3);
if ((equal(get(m3_109378, NM(144), SITE(178958)), TX(1111)) && less(t_109377, add(t0_109375, Value(1.0)), 0))) {
(void)({ const Value t270685 = TX(3106); set(m3_109378, NM(58), t270685, SITE(178959)); t270685; });
}
return made(SHAPE(2726), {m3_109378, Value(shut3_109379), listed({Value(function(w20377, "", 1, {x_109373, t_109377, t0_109375, Value(shut3_109379)}, 2))})});
}
// function 171246
Value w20578(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109939 = c[0]; 
return ({ const Value t272676 = p_109939; ({ const Value t272677[] = {get(get(self, NM(2190), SITE(180895)), NM(2032), SITE(180896)), Value(0.0), Value(0.0), Value(0.085), TX(16966)}; invoke(t272676, NM(153), SITE(180897), t272677, uint32_t(5)); }); });
}
// function 171613
Value w20657(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_110138 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_110139 = c[0]; 
(void)({ const Value t273217 = p2_110139; ({ const Value t273218[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t273219 = listed({TX(4209), TX(1717), TX(4210), TX(3922)}); element(t273219, n3_110138->v); }), G.INK15_5686, Value(0.01)}; invoke(t273217, NM(158), SITE(181419), t273218, uint32_t(7)); }); });
(void)({ const Value t273220 = p2_110139; ({ const Value t273221[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4186), Value(0.0)}; invoke(t273220, NM(158), SITE(181420), t273221, uint32_t(6)); }); });
return undefined;
}
// back 171634
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value p_110146 = c[0]; Value P15_110147 = c[1]; 
double x_110148 = (num(get(P15_110147, NM(327), SITE(181432))) - 0.95);
(void)({ const Value t273240[] = {p_110146, Value(x_110148), Value(0.02), Value(0.5), Value(0.42), TX(17010)}; call(G.carton_5694, undefined, t273240, uint32_t(6)); });
(void)({ const Value t273241[] = {p_110146, Value((x_110148 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17011)}; call(G.carton_5694, undefined, t273241, uint32_t(6)); });
(void)({ const Value t273242[] = {p_110146, Value((x_110148 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17012)}; call(G.carton_5694, undefined, t273242, uint32_t(6)); });
(void)({ const Value t273243 = p_110146; ({ const Value t273244[] = {Value((x_110148 + 0.16)), Value(0.78), Value(function(w20663, "", 1, {}, 2))}; invoke(t273243, NM(458), SITE(181433), t273244, uint32_t(3)); }); });
return undefined;
}
// function 171992
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const double w_110273 = num(c.fn->held_()[0]); const double l_110272 = num(c.fn->held_()[1]);  Value p3_110274 = c[0]; 
return ({ const Value t273465 = p3_110274; ({ const Value t273466[] = {Value(0.0), Value(((-w_110273) / 2.0)), Value(l_110272), Value(w_110273), TX(4211), G.INK16_5712, Value((w_110273 / 2.0))}; invoke(t273465, NM(158), SITE(181586), t273466, uint32_t(7)); }); });
}
// kept15 172249
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value store5_110362 = c[0]; Value s2_110363 = c[1]; Value l_110364 = c[2]; 
return ({ const Value t273798 = ({ Value t273797 = ({ const Value t273794 = store5_110362; ({ const Value t273795[] = {TX(4688), Value(object())}; invoke(t273794, NM(197), SITE(181882), t273795, uint32_t(2)); }); }); element(t273797, ({ const Value t273796[] = {s2_110363, l_110364}; call(G.line7_5736, undefined, t273796, uint32_t(2)); })); }); truthy(t273798) ? t273798 : Value(array()); });
}
// smoke4 172270
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value p_110386 = c[0]; Value a2_110387 = c[1]; Value b_110388 = c[2]; Value r_110389 = c[3]; Value col_110390 = c[4]; Value al_110391 = c[5]; Value n3_110392 = c[6]; 
return ({ const Value t273813[] = {p_110386, a2_110387, b_110388, Value(function(w20767, "", 2, {r_110389, col_110390, al_110391, n3_110392}, 2))}; call(G.px2_5750, undefined, t273813, uint32_t(4)); });
}
// function 172567
Value w20800(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_110585 = num(c.fn->held_()[0]); const Value car3_110581 = c.fn->held_()[1]; const double door4_110587 = num(c.fn->held_()[2]); const bool sat_110588 = truthy(c.fn->held_()[3]); const Value c2_110577 = c.fn->held_()[4];  Value x_110589 = c[0]; Value k_110590 = c[1]; 
double f3_110591 = Jmax(1.0, (52.0 / num(k_110590))); double K_110592 = (num(k_110590) * f3_110591);
(void)({ const Value t274253 = x_110589; ({ const Value t274254[] = {Value(0.0), Value(((-jolt_110585) * num(k_110590)))}; invoke(t274253, NM(201), SITE(182079), t274254, uint32_t(2)); }); });
(void)({ const Value t274255 = x_110589; ({ const Value t274256[] = {Value((1.0 / f3_110591)), Value((1.0 / f3_110591))}; invoke(t274255, NM(176), SITE(182080), t274256, uint32_t(2)); }); });
(void)({ const Value t274257 = car3_110581; ({ const Value t274258[] = {x_110589, made(SHAPE(2304), {Value(function(w20801, "X", 1, {Value(K_110592)}, 2)), Value(0.0), Value(K_110592), Value((60.0 * K_110592)), Value((12.0 * K_110592))}), made(SHAPE(2784), {({ const Value t274259[] = {Value(door4_110587)}; call(G.clamp48_5740, undefined, t274259, uint32_t(1)); }), Value(sat_110588), get(c2_110577, NM(132), SITE(182081))})}; invoke(t274257, NM(334), SITE(182082), t274258, uint32_t(3)); }); });
return undefined;
}
// function 172996
Value w20862(const Call& c) { Globals& G = *now_; (void)c;   Box* was_110837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_110839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_110831 = c.fn->held_()[2]; const Value len2_110838 = c.fn->held_()[3]; Box* tip2_110840 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_110843 = c[0]; Value i_110844 = c[1]; 
if (!truthy(q2_110843)) {
{
(void)(was_110837->v = null);
return undefined;
}
}
if (truthy(({ const bool t274892 = less(left_110839->v, Value(0.0), 2); !t274892 ? Value(t274892) : i_110844; }))) {
return undefined;
}
if (!truthy(was_110837->v)) {
(void)({ const Value t274893 = get(p_110831, NM(7), SITE(182473)); ({ Arr* t274894 = array(1); spread(t274894, q2_110843); const Value t274894r = invoke(t274893, NM(187), SITE(182474), t274894->a, uint32_t(t274894->n)); keep(t274894); t274894r; }); });
} else {
{
double v_110845 = Jmin(1.0, ({ Value t274896 = left_110839->v; (num(t274896) / num(({ const Value t274895 = element(len2_110838, i_110844); truthy(t274895) ? t274895 : Value(1e-9); }))); })); Value e_110846 = listed({({ const Value t274897[] = {element(was_110837->v, 0.0), element(q2_110843, 0.0), Value(v_110845)}; call(G.mix35_5797, undefined, t274897, uint32_t(3)); }), ({ const Value t274898[] = {element(was_110837->v, 1.0), element(q2_110843, 1.0), Value(v_110845)}; call(G.mix35_5797, undefined, t274898, uint32_t(3)); })});
(void)({ const Value t274899 = get(p_110831, NM(7), SITE(182475)); ({ Arr* t274900 = array(1); spread(t274900, e_110846); const Value t274900r = invoke(t274899, NM(186), SITE(182476), t274900->a, uint32_t(t274900->n)); keep(t274900); t274900r; }); });
(void)(left_110839->v = Value(({ Value t274901 = left_110839->v; (num(t274901) - num(element(len2_110838, i_110844))); })));
(void)(tip2_110840->v = e_110846);
}
}
(void)(was_110837->v = q2_110843);
return undefined;
}
// function 173741
Value w20933(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_111216 = c.fn->held_()[0]; const double H6_111223 = num(c.fn->held_()[1]);  Value p2_111224 = c[0]; 
Value A3_111225 = (truthy(low9_111216) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t276033 = p2_111224; ({ Arr* t276034 = array(6); t276034->push(Value((0.05 * H6_111223))); t276034->push(Value(0.05)); t276034->push(Value(0.026)); spread(t276034, A3_111225); t276034->push(G.INK18_5795); t276034->push(Value(0.016)); const Value t276034r = invoke(t276033, NM(196), SITE(183569), t276034->a, uint32_t(t276034->n)); keep(t276034); t276034r; }); });
(void)({ const Value t276035 = p2_111224; ({ Arr* t276036 = array(6); t276036->push(Value((0.05 * H6_111223))); t276036->push(Value(0.05)); t276036->push(Value(0.026)); spread(t276036, A3_111225); t276036->push(TX(17325)); t276036->push(Value(0.01)); const Value t276036r = invoke(t276035, NM(196), SITE(183570), t276036->a, uint32_t(t276036->n)); keep(t276036); t276036r; }); });
(void)({ const Value t276037 = p2_111224; ({ const Value t276038[] = {TX(17326), ({ const Value t276039 = p2_111224; ({ const Value t276040[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17327)}), listed({Value(0.45), TX(17328)}), listed({Value(1.0), TX(17329)})}; invoke(t276039, NM(266), SITE(183571), t276040, uint32_t(7)); }); })}; invoke(t276037, NM(248), SITE(183572), t276038, uint32_t(2)); }); });
(void)({ const Value t276041 = p2_111224; ({ const Value t276042[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17330)}; invoke(t276041, NM(247), SITE(183573), t276042, uint32_t(5)); }); });
(void)({ const Value t276043 = p2_111224; ({ const Value t276044[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17331), Value(0.0)}; invoke(t276043, NM(247), SITE(183574), t276044, uint32_t(6)); }); });
return undefined;
}
// P15 173882
Value w20972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111368 = c[0]; 
return ({ const Value t276298 = self; ({ Arr* t276299 = array(2); t276299->push(Value(2.0)); spread(t276299, v_111368); const Value t276299r = invoke(t276298, NM(975), SITE(183697), t276299->a, uint32_t(t276299->n)); keep(t276299); t276299r; }); });
}
// sheets 174095
Value w20998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_111417 = c[0]; Value low9_111418 = c[1]; 
double d_111419 = Jmin(2.0, num(({ const Value t276437 = get(self, NM(2661), SITE(183821)); truthy(t276437) ? t276437 : Value(1.0); }))); Value w_111420 = get(self, NM(4), SITE(183822)); double h4_111421 = Jround((num(w_111420) * num(high4_111417)));
(void)({ Value t276439 = get(self, NM(160), SITE(183823)); ({ const double t276438 = Jround((num(w_111420) * d_111419)); set(t276439, NM(29), Value(t276438), SITE(183824)); t276438; }); });
(void)({ const double t276440 = Jround((h4_111421 * d_111419)); set(get(self, NM(160), SITE(183825)), NM(42), Value(t276440), SITE(183826)); t276440; });
(void)({ const double t276441 = (num(w_111420) * d_111419); set(self, NM(164), Value(t276441), SITE(183827)); t276441; });
(void)({ const double t276443 = ({ Value t276442 = get(get(self, NM(160), SITE(183828)), NM(42), SITE(183829)); (num(t276442) - (num(low9_111418) * num(get(self, NM(164), SITE(183830))))); }); set(self, NM(257), Value(t276443), SITE(183831)); t276443; });
(void)({ const Value t276444 = f20999(w_111420, d_111419, h4_111421); set(self, NM(119), t276444, SITE(183832)); t276444; });
(void)({ const Value t276445 = f20999(w_111420, d_111419, h4_111421); set(self, NM(242), t276445, SITE(183833)); t276445; });
return listed({get(self, NM(119), SITE(183834)), get(self, NM(242), SITE(183835)), Value(d_111419)});
}
// count 174190
Value w21009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_111466 = c[0]; 
Value v_111467 = (truthy(get(self, NM(1067), SITE(183934))) ? element(({ const Value t276568[] = {get(get(self, NM(794), SITE(183929)), NM(2182), SITE(183930)), get(self, NM(153), SITE(183931))}; call(G.last2_5841, undefined, t276568, uint32_t(2)); }), 1.0) : get(get(self, NM(248), SITE(183932)), NM(577), SITE(183933)));
if (truthy(({ const Value t276570 = ({ const Value t276569 = fresh4_111466; truthy(t276569) ? t276569 : Value(!equal(v_111467, get(self, NM(2409), SITE(183935)))); }); truthy(t276570) ? t276570 : Value(!truthy(get(self, NM(1067), SITE(183936)))); }))) {
(void)({ Value t276572; t276572 = ({ const Value t276573 = get(self, NM(3636), SITE(183937)); const Value t276574 = get(t276573, NM(1888), SITE(183938)); if (t276574.none()) goto L276571; ({ const Value t276575[] = {({ const Value t276576 = v_111467; set(self, NM(2409), t276576, SITE(183939)); t276576; })}; call(t276574, t276573, t276575, uint32_t(1)); }); }); L276571: t276572; });
}
return undefined;
}
// function 174606
Value w21067(const Call& c) { (void)c;     Value q2_111714 = c[0]; 
return Value((less(element(q2_111714, 0.0), Value(0.0), 1) && less(element(q2_111714, 0.0), Value(2.2), 0)));
}
// smoke5 174810
Value w21092(const Call& c) { Globals& G = *now_; (void)c;     Value p_111836 = c[0]; Value t_111837 = c[1]; Value a2_111838 = c[2]; Value y_111839 = c[3]; Value n3_111840 = c[4]; Value rate_111841 = c[5]; Value size2_111842 = c[6]; Value col_111843 = c[7]; Value al_111844 = c[8]; Value t277472 = c[9]; if (t277472.undef()) t277472 = Value(0.4); Value way3_111845 = t277472; Value t277473 = c[10]; if (t277473.undef()) t277473 = Value(0.5); Value up6_111846 = t277473; Value t277474 = c[11]; if (t277474.undef()) t277474 = Value(3.0); Value seed2_111847 = t277474; 
return ({ const Value t277475[] = {p_111836, a2_111838, y_111839, Value(function(w21093, "", 2, {n3_111840, t_111837, rate_111841, seed2_111847, way3_111845, up6_111846, size2_111842, col_111843, al_111844}, 2))}; call(G.px2_5750, undefined, t277475, uint32_t(4)); });
}
// starter 175059
Value w21123(const Call& c) { (void)c;     Value q2_112005 = c[0]; 
return made(SHAPE(2806), {Value(10.5), Value(8.4), listed({TX(3387), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(953), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(953), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(953), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4444), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1550), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4660), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w21124, "back", 1, {}, 2)), Value(function(w21125, "live", 2, {}, 2))});
}
// throw 175128
Value w21133(const Call& c) { (void)c;     Value q2_112025 = c[0]; 
return made(SHAPE(2811), {Value(9.4), Value(8.0), listed({TX(3387), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4470), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1016), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(7065), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4660), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w21134, "live", 2, {q2_112025}, 2))});
}
// function 175237
Value w21155(const Call& c) { (void)c;   const Value q2_112057 = c.fn->held_()[0];  Value p3_112068 = c[0]; 
return ({ Value t278075 = get(get(q2_112057, NM(994), SITE(184761)), NM(141), SITE(184762)); f1863(p3_112068, t278075, made(SHAPE(894), {Value(1.0)})); });
}
// function 175846
Value w21258(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112339 = c[0]; 
(void)({ const Value t278836 = p2_112339; ({ const Value t278837[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17273), G.INK21_5868}; invoke(t278836, NM(158), SITE(185049), t278837, uint32_t(6)); }); });
(void)({ const Value t278838 = p2_112339; ({ const Value t278839[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4138), Value(0.0)}; invoke(t278838, NM(158), SITE(185050), t278839, uint32_t(6)); }); });
(void)({ const Value t278840[] = {p2_112339, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines4_5902, undefined, t278840, uint32_t(5)); });
{ double i_112340 = 0.0;
for (; (i_112340 < 12.0); (i_112340 = (i_112340 + 1.0))) {
(void)({ const Value t278842 = p2_112339; ({ const Value t278843[] = {Value((0.05 + (Jmod(i_112340, 4.0) * 0.085))), Value((0.06 + (double(i32((i_112340 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17682), Value(0.0)}; invoke(t278842, NM(158), SITE(185051), t278843, uint32_t(6)); }); });
} }
return undefined;
}
// function 175990
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112398 = c[0]; 
(void)({ const Value t279032 = p2_112398; ({ const Value t279033[] = {TX(17700), TX(17701), G.INK21_5868, Value(0.01)}; invoke(t279032, NM(248), SITE(185120), t279033, uint32_t(4)); }); });
(void)({ const Value t279034 = p2_112398; ({ const Value t279035[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t279034, NM(158), SITE(185121), t279035, uint32_t(7)); }); });
(void)({ const Value t279036 = p2_112398; ({ const Value t279037[] = {Value(0.04), Value(0.06), Value(0.03), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t279036, NM(143), SITE(185122), t279037, uint32_t(6)); }); });
return undefined;
}
// count 176106
Value w21303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t279178 = get(self, NM(113), SITE(185192)); ({ const bool t279177 = !truthy(get(self, NM(1067), SITE(185191))); set(t279178, NM(2458), Value(t279177), SITE(185193)); t279177; }); });
return undefined;
}
// function 177787
Value w21549(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_113188 = c.fn->held_()[0]; const Value t_113187 = c.fn->held_()[1];  Value p2_113189 = c[0]; 
(void)({ const Value t281160 = p2_113189; ({ const Value t281161[] = {TX(18058), TX(670), G.INK22_5923, Value(0.0042)}; invoke(t281160, NM(248), SITE(186168), t281161, uint32_t(4)); }); });
(void)({ const Value t281162 = p2_113189; ({ const Value t281163[] = {TX(18059), TX(5616), G.INK22_5923, Value(0.003)}; invoke(t281162, NM(248), SITE(186169), t281163, uint32_t(4)); }); });
(void)({ const Value t281164 = p2_113189; ({ const Value t281165[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18060), Value(0.012)}; invoke(t281164, NM(204), SITE(186170), t281165, uint32_t(3)); }); });
(void)({ const Value t281166 = p2_113189; ({ const Value t281167[] = {TX(18061), TX(17804), Value(0.0)}; invoke(t281166, NM(248), SITE(186171), t281167, uint32_t(3)); }); });
if (truthy(wet7_113188)) {
{ double i_113190 = 0.0;
for (; (i_113190 < 9.0); (i_113190 = (i_113190 + 1.0))) {
{
double u_113191 = Jmod(num(({ double t281170 = (num(t_113187) * 0.35); add(Value(t281170), ({ const Value t281169[] = {Value(i_113190), Value(3.0)}; call(G.hash_260, undefined, t281169, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281171 = p2_113189; ({ const Value t281172[] = {Value(((-0.12) + (0.27 * num(({ const Value t281173[] = {Value(i_113190), Value(1.0)}; call(G.hash_260, undefined, t281173, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_113191))), Value(0.004), Value(0.009), TX(18062), Value(0.0)}; invoke(t281171, NM(247), SITE(186172), t281172, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// info 179509
Value w21880(const Call& c) { (void)c;   const Value all6_114057 = c.fn->held_()[0];  Value i_114061 = c[0]; 
return ({ const Value t283845 = all6_114057; ({ const Value t283846[] = {Value(function(w21881, "", 1, {i_114061}, 2))}; invoke(t283845, NM(381), SITE(188276), t283846, uint32_t(1)); }); });
}
// function 179567
Value w21914(const Call& c) { (void)c;   const Value q2_114129 = c.fn->held_()[0];  Value a2_114132 = c[0]; Value c2_114133 = c[1]; 
return (({ double t284162 = std::fabs((num(get(c2_114133, NM(2132), SITE(188587))) - num(q2_114129))); (t284162 < (std::fabs((num(get(a2_114132, NM(2132), SITE(188588))) - num(q2_114129))) - 1e-9)); }) ? c2_114133 : a2_114132);
}
// table 179656
Value w21959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114237 = c[0]; 
return made(SHAPE(2968), {TX(3721), listed({TX(2964)}), glue({TX(18426), ({ const Value t284409[] = {get(v_114237, NM(39), SITE(188861))}; call(G.h3_5999, undefined, t284409, uint32_t(1)); }), TX(2722), ({ const Value t284412 = ({ const Value t284410 = get(v_114237, NM(1583), SITE(188862)); ({ const Value t284411[] = {Value(function(w21960, "", 1, {}, 2))}; invoke(t284410, NM(16), SITE(188863), t284411, uint32_t(1)); }); }); ({ const Value t284413[] = {TX(2)}; invoke(t284412, NM(17), SITE(188864), t284413, uint32_t(1)); }); }), ({ const Value t284416 = ({ const Value t284414 = get(v_114237, NM(2034), SITE(188865)); ({ const Value t284415[] = {Value(function(w21962, "", 1, {self}, 2))}; invoke(t284414, NM(16), SITE(188866), t284415, uint32_t(1)); }); }); ({ const Value t284417[] = {TX(2)}; invoke(t284416, NM(17), SITE(188867), t284417, uint32_t(1)); }); })})});
}
// burnHow 180013
Value w22022(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t284843 = get(get(G.S36_6039, NM(1072), SITE(189271)), NM(684), SITE(189272)); truthy(t284843) ? t284843 : Value(!truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_6039, NM(141), SITE(189270)), Value(22.0)) ? TX(18611) : (truthy(({ const Value t284840 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t284841[] = {({ const Value t284842[] = {get(G.S36_6039, NM(141), SITE(189268))}; call(G.bodyOf_119, undefined, t284842, uint32_t(1)); })}; invoke(t284840, NM(306), SITE(189269), t284841, uint32_t(1)); }); })) ? TX(18612) : TX(18613))));
}
// paced 180175
Value w22042(const Call& c) { (void)c;     Value g_114367 = c[0]; Value k_114368 = c[1]; 
return (equal(k_114368, Value(1.0)) ? g_114367 : ({ const Value t284905 = global(NM(175), SITE(189347)); ({ const Value t284906[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_114367, SITE(189348))) - 1.0) / num(k_114368))) + 1.0))}), Value(function(w22043, "", 2, {g_114367, k_114368}, 2))}; invoke(t284905, NM(131), SITE(189349), t284906, uint32_t(2)); }); }));
}
// downDown 181177
Value w22148(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6196 = ({ const Value t285689 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t285689) ? t285689 : Value(!truthy(({ const Value t285688 = get(G.S36_6039, NM(1812), SITE(190074)); !truthy(t285688) ? t285688 : Value(equal(get(get(G.host3_6020, NM(577), SITE(190075)), NM(38), SITE(190076)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6196)) {
return call(G.down4_6194, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285690 = true; set(G.S36_6039, NM(1785), Value(t285690), SITE(190077)); t285690; });
(void)(G.byDown_6122 = 1.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// untag 181760
Value w22314(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286538[] = {G.tagT_6299}; call(global(NM(1250), SITE(190826)), undefined, t286538, uint32_t(1)); });
(void)({ const bool t286539 = true; set(G.TAG2_6298, NM(1093), Value(t286539), SITE(190827)); t286539; });
return undefined;
}
// rules 181867
Value w22340(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114756 = get(({ Value t286669 = G.LEVELS3_4411; element(t286669, get(G.S36_6039, NM(449), SITE(190915))); }), NM(200), SITE(190916));
return ({ const Value t286672 = ({ const Value t286670 = global(NM(51), SITE(190917)); ({ const Value t286671[] = {l_114756}; invoke(t286670, NM(469), SITE(190918), t286671, uint32_t(1)); }); }); ({ const Value t286673[] = {Value(function(w22341, "", 1, {l_114756}, 2))}; invoke(t286672, NM(331), SITE(190919), t286673, uint32_t(1)); }); });
}
// display 181870
Value w22349(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286711 = ({ const bool t286706 = (((((((((({ Value t286703 = get(get(G.tour_6330, NM(200), SITE(190951)), NM(425), SITE(190952)); equal(t286703, get(G.TOUR_4963, NM(425), SITE(190953))); }) && !truthy(get(get(G.S36_6039, NM(585), SITE(190954)), NM(1009), SITE(190955)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190956)), NM(138), SITE(190957)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190958)), NM(2132), SITE(190959)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190960)), NM(242), SITE(190961)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190962)), NM(115), SITE(190963)))) && equal(get(get(G.S36_6039, NM(585), SITE(190964)), NM(2435), SITE(190965)), Value(2.0))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190966)), NM(65), SITE(190967)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190968)), NM(4183), SITE(190969)))) && !truthy(get(get(G.S36_6039, NM(585), SITE(190970)), NM(4182), SITE(190971)))); !t286706 ? Value(t286706) : ({ const Value t286704 = G.TOUCH_6312; ({ const Value t286705[] = {Value(function(w22350, "", 1, {}, 2))}; invoke(t286704, NM(331), SITE(190972), t286705, uint32_t(1)); }); }); }); !truthy(t286711) ? t286711 : ({ const Value t286709 = ({ const Value t286707 = global(NM(51), SITE(190973)); ({ const Value t286708[] = {G.SPEED2_299}; invoke(t286707, NM(469), SITE(190974), t286708, uint32_t(1)); }); }); ({ const Value t286710[] = {Value(function(w22351, "", 1, {}, 2))}; invoke(t286709, NM(331), SITE(190975), t286710, uint32_t(1)); }); }); });
}
// function 182199
Value w22382(const Call& c) { (void)c;      
return f6419(TX(4481), undefined);
}
// function 183476
Value w22527(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287559 = get(G.S36_6039, NM(1072), SITE(191719)); !truthy(t287559) ? t287559 : Value(!truthy(get(global(NM(5), SITE(191720)), NM(1093), SITE(191721)))); }))) {
(void)({ const Value t287560 = G.pad2_6356; ({ const Value t287561[] = {Value(0.008)}; invoke(t287560, NM(4204), SITE(191722), t287561, uint32_t(1)); }); });
}
return undefined;
}
// wake5 183574
Value w22540(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6393) {
{
(void)(G.on12_6393 = true);
(void)({ const Value t287601[] = {G.go3_6399, Value(0.0)}; call(global(NM(579), SITE(191752)), undefined, t287601, uint32_t(2)); });
}
}
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f193, "waterface.js:31 lake"},
{(const void*)w202, "waterface.js:47 function"},
{(const void*)f219, "germanyview.js:119 vines"},
{(const void*)f243, "pumproofs.js:48 wordOf"},
{(const void*)f246, "germanystation.js:116 chemist"},
{(const void*)w308, "germanyland.js:130 function"},
{(const void*)f336, "road.js:86 plain11"},
{(const void*)w355, "road.js:133 function"},
{(const void*)w419, "road.js:43 function"},
{(const void*)f427, "road.js:49 drawn2"},
{(const void*)f563, "carart.js:1178 trace"},
{(const void*)f707, "roadcars.js:75 at15"},
{(const void*)w761, "lampmap.js:14 patch2"},
{(const void*)w863, "figure.js:213 guitar"},
{(const void*)w865, "figure.js:213 fiddle"},
{(const void*)w1105, "restplace.js:25 function"},
{(const void*)w1117, "restplace.js:42 function"},
{(const void*)w1131, "restplace.js:52 function"},
{(const void*)f1147, "restplace.js:83 shade2"},
{(const void*)w1176, "stationlocal.js:61 function"},
{(const void*)w1262, "stationlocal.js:123 when"},
{(const void*)w1289, "stationlocal.js:128 function"},
{(const void*)g1347, "stationlocal.js:169 function"}, {(const void*)w1347, "stationlocal.js:169 function"},
{(const void*)w1428, "stationwild.js:42 function"},
{(const void*)w1529, "stationrest.js:54 function"},
{(const void*)w1609, "stationmoonrest.js:35 function"},
{(const void*)g1611, "stationmoonrest.js:37 function"}, {(const void*)w1611, "stationmoonrest.js:37 function"},
{(const void*)w1699, "stationmoon.js:31 function"},
{(const void*)f1758, "africabeasts.js:93 leg3"},
{(const void*)f1823, "clouds.js:195 put7"},
{(const void*)f1843, "weather.js:240 n3"},
{(const void*)f1917, "groundwork.js:11 grow3"},
{(const void*)w1926, "groundwork.js:22 function"},
{(const void*)f1983, "roadpaint.js:68 rim1"}, {(const void*)w1983, "roadpaint.js:68 rim1"},
{(const void*)f2065, "light.js:166 finely"},
{(const void*)f2074, "lightview.js:30 glint"},
{(const void*)f2108, "roadview.js:367 at15"},
{(const void*)f2119, "roadview.js:380 down5"},
{(const void*)f2140, "roadview.js:403 lo"},
{(const void*)w2169, "roadview.js:447 function"},
{(const void*)f2331, "roadview.js:762 more8"},
{(const void*)f2369, "roadview.js:197 part2"},
{(const void*)f2398, "roadview.js:217 keep4"}, {(const void*)w2398, "roadview.js:217 keep4"},
{(const void*)w2445, "roadview.js:345 function"},
{(const void*)f2544, "tow.js:13 on"},
{(const void*)w2684, "nevadaland.js:174 function"},
{(const void*)w2710, "nevadacity.js:127 function"},
{(const void*)f2800, "africaview.js:126 part2"},
{(const void*)w2837, "africamarket.js:63 function"},
{(const void*)w2959, "asiaplaces.js:89 function"},
{(const void*)f2963, "asiaplaces.js:103 town2"},
{(const void*)w2965, "asiaplaces.js:104 function"},
{(const void*)f3228, "mooncity.js:79 r"},
{(const void*)f3235, "mooncity.js:95 cells3"}, {(const void*)w3235, "mooncity.js:95 cells3"},
{(const void*)f3266, "mooncity.js:115 cyclists"},
{(const void*)w3376, "mooncity.js:247 PY"},
{(const void*)f3421, "moonlockview.js:67 G17"},
{(const void*)f3467, "moonrest.js:37 curio"}, {(const void*)w3467, "moonrest.js:37 curio"},
{(const void*)w3468, "moonrest.js:40 function"},
{(const void*)f3504, "dreamview.js:131 rock"},
{(const void*)f3705, "japantowns.js:31 posthouse"},
{(const void*)f3733, "japansights.js:55 nakamise"}, {(const void*)w3733, "japansights.js:55 nakamise"},
{(const void*)f3745, "japansights.js:79 ferriswheel"}, {(const void*)w3745, "japansights.js:79 ferriswheel"},
{(const void*)f3761, "japanplaces.js:8 farm"},
{(const void*)w3858, "gorge.js:56 function"},
{(const void*)w3862, "gorge.js:59 function"},
{(const void*)w3948, "earth.js:74 function"},
{(const void*)f4010, "roofs.js:80 at15"},
{(const void*)w4046, "gallery.js:17 function"},
{(const void*)w4086, "borewall.js:16 function"},
{(const void*)w4115, "fans.js:31 function"},
{(const void*)f4238, "stop.js:35 dim15"},
{(const void*)w4252, "stop.js:85 function"},
{(const void*)f4287, "form3.js:84 go4"},
{(const void*)f4304, "form3.js:112 faces2"},
{(const void*)f4357, "form3.js:134 uv"}, {(const void*)w4357, "form3.js:134 uv"},
{(const void*)w4373, "form3.js:139 function"},
{(const void*)f4571, "meet.js:120 at15"},
{(const void*)f4580, "lines.js:6 relit"},
{(const void*)f4682, "skin.js:20 bare6"},
{(const void*)w4700, "skin.js:32 function"},
{(const void*)f4765, "solid.js:53 lid7"},
{(const void*)w4818, "solid.js:78 function"},
{(const void*)f4827, "solid.js:83 on13"},
{(const void*)w4848, "solid.js:101 function"},
{(const void*)f4923, "traffic.js:109 folk2"},
{(const void*)f4981, "rows.js:7 out10"},
{(const void*)f5056, "fork.js:15 strip5"},
{(const void*)f5099, "order.js:9 order2"},
{(const void*)w5134, "rival.js:23 function"},
{(const void*)w5323, "story.js:588 keeps"},
{(const void*)f5341, "career.js:196 q2"},
{(const void*)w5375, "career.js:363 pjob"},
{(const void*)w5385, "career.js:382 function"},
{(const void*)f5412, "career.js:447 driveOffers"},
{(const void*)w5432, "career.js:651 run7"},
{(const void*)f5480, "career.js:761 nextRun"},
{(const void*)w5575, "career.js:1058 function"},
{(const void*)w5604, "shoprudy.js:25 function"},
{(const void*)w5664, "shopmarta.js:13 function"},
{(const void*)w5758, "shopollie.js:89 function"},
{(const void*)w5893, "shophome.js:70 function"},
{(const void*)f5990, "shopshed.js:206 silence"},
{(const void*)w6055, "shopshed.js:269 at"},
{(const void*)w6101, "shoppaint.js:32 function"},
{(const void*)w6156, "shopacts.js:62 function"},
{(const void*)w6162, "shopacts.js:73 at"},
{(const void*)w6203, "shopacts.js:147 at"},
{(const void*)f6390, "main.js:108 newRun"},
{(const void*)f6405, "main.js:214 at15"},
{(const void*)w6560, "draw.js:185 few"},
{(const void*)w6696, "dials2.js:29 function"},
{(const void*)w6807, "dials2.js:327 live"},
{(const void*)w6838, "dials2.js:389 function"},
{(const void*)w6880, "dials.js:32 snail"},
{(const void*)w7099, "dials.js:424 back"},
{(const void*)w7115, "dials.js:442 back"},
{(const void*)f7177, "dials.js:600 fits3"},
{(const void*)w7359, "report.js:47 function"},
{(const void*)w7377, "ready.js:21 function"},
{(const void*)w7551, "form.js:10 flush"},
{(const void*)w7572, "form.js:44 setTransform"},
{(const void*)w7618, "germanyview.js:7 pane"},
{(const void*)w7788, "pumproofs.js:40 topSide"},
{(const void*)w7840, "germanystation.js:71 function"},
{(const void*)f7886, "alpsview.js:54 foot8"},
{(const void*)w7949, "alpsview.js:146 sleigh"},
{(const void*)w7966, "alpsview.js:162 forester"},
{(const void*)w7968, "alpsview.js:164 snowpoles"},
{(const void*)w7994, "germanysights.js:37 cooling"},
{(const void*)w7995, "germanysights.js:39 settlement"},
{(const void*)w8062, "germanysights.js:175 function"},
{(const void*)w8080, "germanyland.js:25 function"},
{(const void*)w8437, "carart.js:1332 function"},
{(const void*)w8484, "roadcars.js:23 PANES"},
{(const void*)w8489, "roadcars.js:68 farm"},
{(const void*)w8522, "roadhorn.js:56 function"},
{(const void*)w8575, "roadfast.js:63 function"},
{(const void*)w8577, "roadfast.js:67 function"},
{(const void*)w8612, "roadclose.js:49 function"},
{(const void*)w8653, "roadroom.js:10 slide"},
{(const void*)w8676, "roadroom.js:54 dirt"},
{(const void*)w8726, "roadhand.js:94 way"},
{(const void*)w8836, "figure.js:12 cross"},
{(const void*)w8901, "figure.js:79 shove"},
{(const void*)w8991, "wildkin.js:11 furry"},
{(const void*)w9054, "roadside.js:78 tracks"},
{(const void*)w9055, "roadside.js:78 function"},
{(const void*)w9109, "stationroom.js:23 locked"},
{(const void*)w9119, "stationroom.js:26 function"},
{(const void*)w9124, "stationroom.js:42 scare"},
{(const void*)w9245, "roadstop.js:185 function"},
{(const void*)g9266, "stationlocal.js:11 function"}, {(const void*)w9266, "stationlocal.js:11 function"},
{(const void*)g9367, "stationplays.js:105 function"}, {(const void*)w9367, "stationplays.js:105 function"},
{(const void*)g9396, "stationplays.js:120 function"}, {(const void*)w9396, "stationplays.js:120 function"},
{(const void*)g9414, "stationplays.js:132 function"}, {(const void*)w9414, "stationplays.js:132 function"},
{(const void*)w9518, "stationlife.js:156 pace"},
{(const void*)w9539, "stationlife.js:178 function"},
{(const void*)w9540, "stationlife.js:178 function"},
{(const void*)w9577, "stationlife.js:220 function"},
{(const void*)w9682, "africabeasts.js:5 P9"},
{(const void*)w10025, "weather.js:90 function"},
{(const void*)w10052, "weather.js:217 winter"},
{(const void*)w10189, "weatherview.js:117 function"},
{(const void*)w10238, "shopthings.js:39 fade"},
{(const void*)w10306, "shopthings.js:134 torquecase"},
{(const void*)w10524, "roadview.js:155 topOf"},
{(const void*)w10633, "alpsvillage.js:24 function"},
{(const void*)w10921, "nevadaview.js:234 bigboards"},
{(const void*)w11284, "nevadalittles.js:19 function"},
{(const void*)w11557, "africaplants.js:32 lala"},
{(const void*)w11570, "africahouses.js:7 window2"},
{(const void*)w11605, "africalittles.js:36 each"},
{(const void*)w11678, "africalittles.js:93 angler"},
{(const void*)w11712, "africaview.js:30 function"},
{(const void*)w11792, "stalls.js:15 function"},
{(const void*)w11901, "asiaview.js:19 tube4"},
{(const void*)w12006, "asiaview.js:294 bigmarket"},
{(const void*)w12012, "asiaview.js:297 function"},
{(const void*)w12050, "asiaview.js:361 basketwomen"},
{(const void*)w12112, "asiaplaces.js:168 function"},
{(const void*)f12114, "asiaplaces.js:170 roof5"},
{(const void*)f12157, "asiaplaces.js:214 g"},
{(const void*)w12319, "africa.js:9 day11"},
{(const void*)w12359, "africa.js:102 species"},
{(const void*)w12453, "asiabazaar.js:81 function"},
{(const void*)w12461, "asia.js:7 ridge5"},
{(const void*)w12473, "asia.js:31 vn"},
{(const void*)w12481, "asia.js:39 snow"},
{(const void*)w12503, "asia.js:151 function"},
{(const void*)w12507, "asia.js:156 function"},
{(const void*)w12623, "floridaview.js:229 volley"},
{(const void*)w12916, "floridacity.js:58 regions8"},
{(const void*)w13221, "mooncity.js:127 span"},
{(const void*)w13225, "mooncity.js:127 a"},
{(const void*)w13333, "mooncars.js:4 add5"},
{(const void*)w13337, "moonstation.js:15 leaves2"},
{(const void*)f13358, "moonstation.js:72 mat5"}, {(const void*)w13358, "moonstation.js:72 mat5"},
{(const void*)w13427, "dreamview.js:155 dish"},
{(const void*)w13428, "dreamview.js:156 drill"},
{(const void*)w13600, "japantokyo.js:224 function"},
{(const void*)w13619, "japansights.js:11 goes"},
{(const void*)w13699, "japanplaces.js:81 function"},
{(const void*)w13800, "japanlittles.js:103 manju"},
{(const void*)w13948, "stamps.js:13 with"},
{(const void*)w13988, "stamps.js:57 function"},
{(const void*)w14016, "bridges.js:5 dim2"},
{(const void*)w14127, "rails.js:22 ground"},
{(const void*)w14191, "sites.js:30 pole"},
{(const void*)w14221, "sites.js:71 turn"},
{(const void*)w14309, "sites.js:206 up"},
{(const void*)f14313, "sites.js:214 free4"},
{(const void*)w14326, "sites.js:230 function"},
{(const void*)w14374, "stop.js:59 over18"},
{(const void*)w14425, "moon.js:23 near"},
{(const void*)w14432, "moon.js:26 function"},
{(const void*)f14468, "moon.js:69 glowed"},
{(const void*)f14503, "moon.js:96 top3"},
{(const void*)w14566, "moon.js:150 function"},
{(const void*)w14604, "moon.js:158 function"},
{(const void*)w14615, "moon.js:161 function"},
{(const void*)w14710, "form3.js:71 middle2"},
{(const void*)w14817, "lines.js:14 hang"},
{(const void*)w14894, "scene.js:102 marks"},
{(const void*)w14942, "scene.js:180 function"},
{(const void*)f14974, "scene.js:199 U2"},
{(const void*)f15033, "scene.js:257 dim15"},
{(const void*)w15095, "scene.js:320 function"},
{(const void*)w15156, "scene.js:407 W9"},
{(const void*)f15157, "scene.js:407 quad2"},
{(const void*)w15261, "skin.js:6 function"},
{(const void*)w15286, "traffic.js:15 function"},
{(const void*)w15316, "traffic.js:96 nose"},
{(const void*)w15363, "traffic.js:191 nose"},
{(const void*)w15367, "traffic.js:207 discs"},
{(const void*)w15385, "traffic.js:236 function"},
{(const void*)w15415, "traffic.js:283 back"},
{(const void*)w15453, "traffic.js:354 back"},
{(const void*)w15465, "traffic.js:370 back"},
{(const void*)w15471, "traffic.js:399 face"},
{(const void*)w15494, "traffic.js:429 back"},
{(const void*)w15527, "traffic.js:483 function"},
{(const void*)w15581, "traffic.js:587 wire3"},
{(const void*)w15639, "traffic.js:664 function"},
{(const void*)w15682, "eight.js:158 draw"},
{(const void*)f15720, "eight.js:577 knob2"},
{(const void*)w15828, "young.js:621 front"},
{(const void*)w15926, "icons.js:9 shell3"},
{(const void*)w15972, "icons.js:441 draw"},
{(const void*)w16006, "cars3.js:14 oct"},
{(const void*)w16011, "cars3.js:42 rear"},
{(const void*)f16012, "cars3.js:54 F7"},
{(const void*)w16094, "cars2.js:336 rear"},
{(const void*)w16239, "out.js:26 box"},
{(const void*)w16365, "moonview.js:5 sh2"},
{(const void*)w16388, "moonview.js:52 tunnel"},
{(const void*)w16452, "rubber.js:12 axle"},
{(const void*)w16469, "others.js:37 place"},
{(const void*)w16486, "others.js:58 beam2"},
{(const void*)w16526, "hall.js:9 function"},
{(const void*)w16627, "view.js:163 function"},
{(const void*)w16640, "view.js:187 farSpot"},
{(const void*)w16653, "room.js:25 function"},
{(const void*)w16664, "room.js:34 box"},
{(const void*)w16805, "cab.js:35 seatOf"},
{(const void*)w16832, "glass.js:3 mix12"},
{(const void*)w17057, "crash.js:12 constructor"},
{(const void*)w17138, "strip.js:4 clamp22"},
{(const void*)w17192, "order.js:3 function"},
{(const void*)w17355, "crowd.js:228 may"},
{(const void*)w17427, "surroundlife.js:25 function"},
{(const void*)w17457, "surroundlife.js:56 function"},
{(const void*)w17486, "surroundlife.js:87 function"},
{(const void*)w17547, "surroundlife.js:152 function"},
{(const void*)w17701, "surround.js:102 function"},
{(const void*)w17762, "surround.js:163 function"},
{(const void*)w17766, "surround.js:164 function"},
{(const void*)w17802, "surround.js:215 cast"},
{(const void*)w17928, "station.js:153 function"},
{(const void*)f17961, "station.js:218 n3"},
{(const void*)w18174, "stage.js:157 function"},
{(const void*)w18183, "venue.js:7 function"},
{(const void*)w18208, "venue.js:54 heading"},
{(const void*)w18249, "venue.js:119 function"},
{(const void*)w18262, "venue.js:127 function"},
{(const void*)w18312, "roaddock.js:16 function"},
{(const void*)w18372, "tour.js:50 news"},
{(const void*)w18585, "pad.js:41 function"},
{(const void*)w18627, "story.js:24 told2"},
{(const void*)w18737, "story.js:235 act"},
{(const void*)w18860, "story.js:432 none"},
{(const void*)w18867, "story.js:440 tease"},
{(const void*)w18896, "story.js:507 function"},
{(const void*)w18901, "story.js:510 function"},
{(const void*)w18991, "career.js:238 function"},
{(const void*)w19042, "career.js:320 function"},
{(const void*)w19044, "career.js:320 function"},
{(const void*)w19053, "career.js:355 jobName"},
{(const void*)w19083, "career.js:461 function"},
{(const void*)w19133, "career.js:496 function"},
{(const void*)w19162, "career.js:503 ok"},
{(const void*)w19232, "career.js:591 function"},
{(const void*)w19366, "career.js:967 function"},
{(const void*)w19388, "career.js:1000 function"},
{(const void*)w19399, "career.js:1006 slip"},
{(const void*)w19527, "careerrun.js:52 pass"},
{(const void*)w19569, "shoprudy.js:1 plan"},
{(const void*)w19663, "shopmarta.js:39 function"},
{(const void*)w19733, "shopunder.js:8 function"},
{(const void*)w19746, "shopollie.js:12 fits"},
{(const void*)w19812, "shopollie.js:110 function"},
{(const void*)w19889, "shopollie.js:191 function"},
{(const void*)w19939, "shopdrive.js:6 function"},
{(const void*)w20008, "shophome.js:36 function"},
{(const void*)w20021, "shophome.js:85 inside10"},
{(const void*)w20023, "shophome.js:85 function"},
{(const void*)w20050, "shophome.js:98 function"},
{(const void*)w20207, "shopshed.js:114 fell"},
{(const void*)f20288, "shoplife.js:20 where"},
{(const void*)w20374, "shoplife.js:44 function"},
{(const void*)w20376, "shoplife.js:45 at"},
{(const void*)w20578, "shop.js:106 function"},
{(const void*)w20657, "shopdeal.js:42 function"},
{(const void*)w20662, "shopdeal.js:48 back"},
{(const void*)w20712, "shopbig.js:57 function"},
{(const void*)w20757, "shopfilm.js:59 kept15"},
{(const void*)w20766, "firstplaces.js:13 smoke4"},
{(const void*)w20800, "firstplaces.js:80 function"},
{(const void*)w20862, "firstevening.js:28 function"},
{(const void*)w20933, "firstevening.js:163 function"},
{(const void*)w20972, "firstevening.js:189 P15"},
{(const void*)w20998, "tin.js:54 sheets"},
{(const void*)w21009, "tin.js:73 count"},
{(const void*)w21067, "lastweek.js:66 function"},
{(const void*)w21092, "weekcard.js:30 smoke5"},
{(const void*)w21123, "weekcard.js:76 starter"},
{(const void*)w21133, "weekcard.js:87 throw"},
{(const void*)w21155, "weekcard.js:102 function"},
{(const void*)w21258, "weekcard.js:173 function"},
{(const void*)w21281, "weekcard.js:186 function"},
{(const void*)w21303, "weekcard.js:201 count"},
{(const void*)w21549, "storyart.js:166 function"},
{(const void*)w21880, "careerview.js:171 info"},
{(const void*)w21914, "careerview.js:201 function"},
{(const void*)w21959, "careerview.js:252 table"},
{(const void*)w22022, "main.js:79 burnHow"},
{(const void*)w22042, "main.js:111 paced"},
{(const void*)w22148, "main.js:294 downDown"},
{(const void*)w22314, "main.js:434 untag"},
{(const void*)w22340, "main.js:452 rules"},
{(const void*)w22349, "main.js:452 display"},
{(const void*)w22382, "main.js:495 function"},
{(const void*)w22527, "main.js:721 function"},
{(const void*)w22540, "makerwork.js:4 wake5"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
