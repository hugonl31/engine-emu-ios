#include "game.hpp"
// lake 12204
Value f193(Value K2_9605, Value b_9606) { Globals& G = *now_; 
const Value t2181 = K2_9605; needObject(t2181); Value c2_9607 = get(t2181, NM(160), SITE(1466)); Value css12_9608 = get(t2181, NM(263), SITE(1467)); Value mixc17_9609 = get(t2181, NM(264), SITE(1468)); Value L5_9610 = get(t2181, NM(192), SITE(1469)); Value PX_9611 = get(t2181, NM(323), SITE(1470)); Value PY_9612 = get(t2181, NM(324), SITE(1471)); Value box11_9613 = get(t2181, NM(113), SITE(1472)); Value right2_9614 = get(t2181, NM(327), SITE(1473)); Value f3_9615 = get(t2181, NM(202), SITE(1474)); Value dz_9616 = get(t2181, NM(314), SITE(1475)); Value s2_9617 = get(t2181, NM(78), SITE(1476)); Value time_9618 = get(t2181, NM(154), SITE(1477)); Value here3_9619 = get(t2181, NM(151), SITE(1478)); Value land2_9620 = get(t2181, NM(79), SITE(1479)); Value white2_9621 = get(t2181, NM(358), SITE(1480)); Value tone3_9622 = get(t2181, NM(313), SITE(1481)); Value airy2_9623 = get(t2181, NM(319), SITE(1482)); Value frost_9624 = get(t2181, NM(310), SITE(1483)); Value doy_9625 = get(t2181, NM(359), SITE(1484)); Value W9_9626 = get(land2_9620, NM(360), SITE(1485)); Value k_9627 = get(b_9606, NM(164), SITE(1486)); Value H6_9628 = get(b_9606, NM(192), SITE(1487));
(void)({ const Value t2183 = b_9606; Value t2182 = get(t2183, NM(361), SITE(1488)); if (!truthy(t2182)) { t2182 = ({ const Value t2184 = Value(function(w194, "", 0, {k_9627, b_9606, W9_9626}, 2)); call(t2184, undefined, nullptr, uint32_t(0)); }); set(t2183, NM(361), t2182, SITE(1489)); } t2182; });
Value P15_9629 = Value(array()); double pad3_9630 = 40.0;
double y02_9631 = 1000000000.0; double y12_9632 = (-1000000000.0);
{
Value T6_9650 = get(b_9606, NM(361), SITE(1490));
double i0_9652 = 0.0; double i1_9653 = (num(lengthOf(T6_9650, SITE(1491))) - 1.0);
while (truthy(({ const Value t2188 = ({ const bool t2186 = ({ double t2185 = i0_9652; (t2185 < i1_9653); }); !t2186 ? Value(t2186) : Value(f195(i0_9652, T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614)); }); !truthy(t2188) ? t2188 : Value(({ double t2187 = f195(i0_9652, T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614); (t2187 == f195((i0_9652 + 1.0), T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614)); })); }))) {
(i0_9652 = (i0_9652 + 1.0));
}
while (truthy(({ const Value t2192 = ({ const bool t2190 = ({ double t2189 = i1_9653; (t2189 > i0_9652); }); !t2190 ? Value(t2190) : Value(f195(i1_9653, T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614)); }); !truthy(t2192) ? t2192 : Value(({ double t2191 = f195(i1_9653, T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614); (t2191 == f195((i1_9653 - 1.0), T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614)); })); }))) {
(i1_9653 = (i1_9653 - 1.0));
}
{ double i_9660 = i0_9652;
for (; ({ double t2194 = i_9660; (t2194 <= i1_9653); }); (i_9660 = (i_9660 + 1.0))) {
{
const Value t2195 = listOf(element(T6_9650, i_9660)); Value X_9661 = element(t2195, 0.0); Value n3_9662 = element(t2195, 1.0); Value q2_9663 = element(t2195, 2.0); Value yn_9664 = ({ const Value t2196[] = {H6_9628, n3_9662}; call(PY_9612, undefined, t2196, uint32_t(2)); }); Value yf_9665 = ({ const Value t2197[] = {H6_9628, q2_9663}; call(PY_9612, undefined, t2197, uint32_t(2)); });
(void)({ const Value t2198 = P15_9629; ({ const Value t2199[] = {listed({({ const Value t2200[] = {X_9661, n3_9662}; call(PX_9611, undefined, t2200, uint32_t(2)); }), yn_9664, ({ const Value t2201[] = {X_9661, q2_9663}; call(PX_9611, undefined, t2201, uint32_t(2)); }), yf_9665, X_9661, n3_9662, q2_9663})}; invoke(t2198, NM(2), SITE(1492), t2199, uint32_t(1)); }); });
if (!truthy(f195(i_9660, T6_9650, PX_9611, box11_9613, pad3_9630, right2_9614))) {
{
(void)(y02_9631 = Jmin(y02_9631, num(yf_9665)));
(void)(y12_9632 = Jmax(y12_9632, num(yn_9664)));
}
}
}
} }
}
if ((less(lengthOf(P15_9629, SITE(1493)), Value(2.0), 0) || (({ double t2202 = y12_9632; (t2202 - y02_9631); }) < 0.6))) {
return undefined;
}
if (({ double t2203 = y02_9631; less(Value(t2203), get(K2_9605, NM(321), SITE(1494)), 1); })) {
return undefined;
}
Value rough_9633 = ({ const Value t2204[] = {K2_9605}; call(G.roughOf_527, undefined, t2204, uint32_t(1)); }); Value run9_9634 = (truthy(get(k_9627, NM(362), SITE(1495))) ? Value((0.55 + (0.45 * num(rough_9633)))) : rough_9633); Value far8_9635 = ({ const Value t2205[] = {get(b_9606, NM(218), SITE(1496))}; call(airy2_9623, undefined, t2205, uint32_t(1)); }); double ice_9636 = ({ double t2210 = ({ Value t2208 = ({ const Value t2206[] = {white2_9621, Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t2206, uint32_t(3)); }); (num(t2208) * num(({ const Value t2207[] = {doy_9625}; call(G.winter_526, undefined, t2207, uint32_t(1)); }))); }); (t2210 * (truthy(({ const Value t2209 = get(k_9627, NM(362), SITE(1497)); truthy(t2209) ? t2209 : Value(less(get(b_9606, NM(363), SITE(1498)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_9637 = (num(right2_9614) - num(get(box11_9613, NM(7), SITE(1499)))); double mid5_9638 = (num(f3_9615) / num(add(Value(std::sqrt(({ Value t2211 = get(b_9606, NM(218), SITE(1500)); (num(t2211) * num(get(b_9606, NM(363), SITE(1501)))); }))), dz_9616)));

{
Value col_9669 = ({ Value t2212 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2212, get(k_9627, NM(368), SITE(1502))); }); Value wide4_9670 = ({ Value t2213 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2213, get(k_9627, NM(368), SITE(1503))); });
if (truthy(({ const Value t2214 = col_9669; !truthy(t2214) ? t2214 : Value(less(white2_9621, Value(0.6), 0)); }))) {
{
(void)({ const Value t2215 = c2_9607; invoke(t2215, NM(180), SITE(1504), nullptr, uint32_t(0)); });
(void)({ const Value t2216 = P15_9629; ({ const Value t2217[] = {Value(function(w198, "", 2, {wide4_9670, b_9606, c2_9607, PX_9611, PY_9612, H6_9628}, 2))}; invoke(t2216, NM(21), SITE(1505), t2217, uint32_t(1)); }); });
{ Value i_9675 = lengthOf(P15_9629, SITE(1506));
for (; truthy(({ const double t2219 = num(i_9675); i_9675 = Value((t2219 - 1.0)); t2219; })); ) {
{
Value p_9676 = element(P15_9629, i_9675); double q2_9677 = ({ Value t2221 = element(p_9676, 5.0); (num(t2221) * (1.0 - (num(wide4_9670) * (0.7 + (0.5 * num(({ const Value t2220[] = {get(b_9606, NM(141), SITE(1507)), Value(3122.0), Value((num(element(p_9676, 4.0)) / 30.0))}; call(G.noise_265, undefined, t2220, uint32_t(3)); }))))))); });
(void)({ const Value t2222 = c2_9607; ({ const Value t2223[] = {({ const Value t2224[] = {element(p_9676, 4.0), Value(q2_9677)}; call(PX_9611, undefined, t2224, uint32_t(2)); }), ({ const Value t2225[] = {add(H6_9628, Value(0.3)), Value(q2_9677)}; call(PY_9612, undefined, t2225, uint32_t(2)); })}; invoke(t2222, NM(186), SITE(1508), t2223, uint32_t(2)); }); });
}
} }
(void)({ const Value t2226 = c2_9607; invoke(t2226, NM(185), SITE(1509), nullptr, uint32_t(0)); });
(void)({ const Value t2231 = ({ const Value t2227[] = {({ const Value t2228[] = {get(b_9606, NM(218), SITE(1510)), ({ const Value t2229 = L5_9610; ({ const Value t2230[] = {col_9669}; invoke(t2229, NM(297), SITE(1511), t2230, uint32_t(1)); }); })}; call(tone3_9622, undefined, t2228, uint32_t(2)); }), Value(0.92)}; call(css12_9608, undefined, t2227, uint32_t(2)); }); set(c2_9607, NM(27), t2231, SITE(1512)); t2231; });
(void)({ const Value t2232 = c2_9607; invoke(t2232, NM(182), SITE(1513), nullptr, uint32_t(0)); });
}
}
}
Value own9_9640 = ({ const Value t2233 = L5_9610; ({ const Value t2234[] = {get(k_9627, NM(194), SITE(1514))}; invoke(t2233, NM(297), SITE(1515), t2234, uint32_t(1)); }); }); double el2_9641 = (3.0 + (24.0 * num(rough_9633))); Value see3_9643 = (truthy(get(k_9627, NM(370), SITE(1517))) ? Value(0.25) : ({ double t2238 = ({ double t2236 = (0.2 + (0.2 * num(rough_9633))); (t2236 + (0.1 * num(({ const Value t2235[] = {Value(mid5_9638), Value(0.5), Value(3.0)}; call(G.ease_263, undefined, t2235, uint32_t(3)); })))); }); add(Value(t2238), ({ const Value t2237 = get(k_9627, NM(369), SITE(1516)); truthy(t2237) ? t2237 : Value(0.0); })); }));
(void)({ const Value t2239 = c2_9607; invoke(t2239, NM(35), SITE(1518), nullptr, uint32_t(0)); });
(void)f196(c2_9607, P15_9629);
(void)({ const Value t2240 = c2_9607; invoke(t2240, NM(317), SITE(1519), nullptr, uint32_t(0)); });
{
Value g_9682 = ({ const Value t2241 = c2_9607; ({ const Value t2242[] = {get(box11_9613, NM(7), SITE(1520)), Value(0.0), right2_9614, Value(0.0)}; invoke(t2241, NM(295), SITE(1521), t2242, uint32_t(4)); }); });
{ double i_9683 = 0.0;
for (; (i_9683 <= 4.0); (i_9683 = (i_9683 + 1.0))) {
{
Value q2_9684 = f200((i_9683 / 4.0), mixc17_9609, L5_9610, own9_9640, see3_9643, far8_9635, w_9637, f3_9615, el2_9641, here3_9619);
if ((ice_9636 > 0.0)) {
(void)(q2_9684 = ({ const Value t2244[] = {q2_9684, ({ const Value t2245[] = {({ const Value t2246[] = {get(L5_9610, NM(79), SITE(1522)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_9610, NM(293), SITE(1523))))))}; call(mixc17_9609, undefined, t2246, uint32_t(3)); }), Value(1.0)}; call(frost_9624, undefined, t2245, uint32_t(2)); }), Value((ice_9636 * 0.94))}; call(mixc17_9609, undefined, t2244, uint32_t(3)); }));
}
(void)({ const Value t2247 = g_9682; ({ const Value t2248[] = {Value((i_9683 / 4.0)), ({ const Value t2249[] = {q2_9684}; call(css12_9608, undefined, t2249, uint32_t(1)); })}; invoke(t2247, NM(45), SITE(1524), t2248, uint32_t(2)); }); });
}
} }
(void)({ const Value t2250 = g_9682; set(c2_9607, NM(27), t2250, SITE(1525)); t2250; });
(void)({ const Value t2251 = c2_9607; ({ const Value t2252[] = {get(box11_9613, NM(7), SITE(1526)), Value((y02_9631 - 1.0)), Value(w_9637), Value((({ double t2253 = y12_9632; (t2253 - y02_9631); }) + 3.0))}; invoke(t2251, NM(46), SITE(1527), t2252, uint32_t(4)); }); });
}
if ((ice_9636 < 0.5)) {
for (Walk t2254(listed({Value(0.38), Value(0.7)})); t2254.next();) { Value u_9685 = t2254.now();
{
(void)({ const Value t2255 = c2_9607; invoke(t2255, NM(180), SITE(1528), nullptr, uint32_t(0)); });
(void)({ const Value t2256 = P15_9629; ({ const Value t2257[] = {Value(function(w201, "", 2, {u_9685, b_9606, c2_9607}, 2))}; invoke(t2256, NM(21), SITE(1529), t2257, uint32_t(1)); }); });
{ Value i_9690 = lengthOf(P15_9629, SITE(1530));
for (; truthy(({ const double t2259 = num(i_9690); i_9690 = Value((t2259 - 1.0)); t2259; })); ) {
(void)({ const Value t2260 = c2_9607; ({ const Value t2261[] = {element(element(P15_9629, i_9690), 0.0), add(element(element(P15_9629, i_9690), 1.0), Value(1.0))}; invoke(t2260, NM(186), SITE(1531), t2261, uint32_t(2)); }); });
} }
(void)({ const Value t2262 = c2_9607; invoke(t2262, NM(185), SITE(1532), nullptr, uint32_t(0)); });
(void)({ const Value t2265 = ({ const Value t2263[] = {({ const Value t2264[] = {get(L5_9610, NM(79), SITE(1533)), own9_9640, Value((0.25 + (0.6 * num(get(L5_9610, NM(293), SITE(1534))))))}; call(mixc17_9609, undefined, t2264, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_9633))))}; call(css12_9608, undefined, t2263, uint32_t(2)); }); set(c2_9607, NM(27), t2265, SITE(1535)); t2265; });
(void)({ const Value t2266 = c2_9607; invoke(t2266, NM(182), SITE(1536), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2267 = (ice_9636 < 0.9); !t2267 ? Value(t2267) : get(land2_9620, NM(355), SITE(1537)); }))) {
{
double keep4_9691 = ({ double t2268 = ((1.0 - ice_9636) * (0.62 - (0.46 * num(rough_9633)))); (t2268 * (1.0 - (0.6 * num(far8_9635)))); });
(void)({ Value t2269 = get(b_9606, NM(363), SITE(1538)); double t2270 = y02_9631; f192(K2_9605, H6_9628, t2269, Value(t2270), keep4_9691, own9_9640, get(b_9606, NM(141), SITE(1539))); });
}
}
(void)({ const Value t2271 = c2_9607; invoke(t2271, NM(180), SITE(1540), nullptr, uint32_t(0)); });
(void)({ const Value t2272 = P15_9629; ({ const Value t2273[] = {Value(function(w202, "", 2, {c2_9607}, 2))}; invoke(t2272, NM(21), SITE(1541), t2273, uint32_t(1)); }); });
(void)({ const Value t2276 = ({ const Value t2274[] = {({ const Value t2275[] = {get(L5_9610, NM(79), SITE(1542)), G.BLACK3_524, Value(0.3)}; call(mixc17_9609, undefined, t2275, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_9635))) * (1.0 - ice_9636)))}; call(css12_9608, undefined, t2274, uint32_t(2)); }); set(c2_9607, NM(179), t2276, SITE(1543)); t2276; });
(void)({ const Value t2278 = ({ const Value t2277[] = {Value((0.8 * mid5_9638)), Value(0.8), Value(2.2)}; call(G.clamp4_260, undefined, t2277, uint32_t(3)); }); set(c2_9607, NM(183), t2278, SITE(1544)); t2278; });
(void)({ const Value t2279 = c2_9607; invoke(t2279, NM(184), SITE(1545), nullptr, uint32_t(0)); });
if ((ice_9636 < 0.5)) {
{
(void)({ const Value t2280[] = {K2_9605, made(SHAPE(29), {H6_9628, get(b_9606, NM(218), SITE(1546)), get(b_9606, NM(363), SITE(1547)), Value(double(i32(num(get(b_9606, NM(141), SITE(1548)))) & i32(65535.0))), run9_9634, get(k_9627, NM(194), SITE(1549)), Value((1.0 - (0.6 * num(far8_9635))))})}; call(G.waves_6948, undefined, t2280, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2281 = c2_9607; invoke(t2281, NM(180), SITE(1550), nullptr, uint32_t(0)); });
{ double e_9694 = 0.0;
for (; (e_9694 < 7.0); (e_9694 = (e_9694 + 1.0))) {
{
Value X_9695 = ({ Value t2285 = get(b_9606, NM(78), SITE(1551)); add(t2285, Value(({ double t2284 = ((num(({ const Value t2283[] = {get(b_9606, NM(141), SITE(1552)), Value(3112.0), Value(e_9694)}; call(G.hash_264, undefined, t2283, uint32_t(3)); })) - 0.5) * 1.6); (t2284 * num(get(b_9606, NM(371), SITE(1553)))); }))); }); Value z_9696 = ({ const Value t2286[] = {get(b_9606, NM(218), SITE(1554)), get(b_9606, NM(363), SITE(1555)), Value((0.15 + (0.7 * num(({ const Value t2287[] = {get(b_9606, NM(141), SITE(1556)), Value(3113.0), Value(e_9694)}; call(G.hash_264, undefined, t2287, uint32_t(3)); })))))}; call(G.mix3_261, undefined, t2286, uint32_t(3)); }); Value x_9697 = ({ const Value t2288[] = {X_9695, z_9696}; call(PX_9611, undefined, t2288, uint32_t(2)); }); Value y_9698 = ({ const Value t2289[] = {H6_9628, z_9696}; call(PY_9612, undefined, t2289, uint32_t(2)); }); double r_9699 = ({ double t2291 = ((10.0 + (30.0 * num(({ const Value t2290[] = {get(b_9606, NM(141), SITE(1557)), Value(3114.0), Value(e_9694)}; call(G.hash_264, undefined, t2290, uint32_t(3)); })))) * num(f3_9615)); (t2291 / num(add(z_9696, dz_9616))); });
(void)({ const Value t2292 = c2_9607; ({ const Value t2293[] = {add(x_9697, Value(r_9699)), y_9698}; invoke(t2292, NM(187), SITE(1558), t2293, uint32_t(2)); }); });
(void)({ const Value t2294 = c2_9607; ({ const Value t2295[] = {x_9697, y_9698, Value(r_9699), Value(Jmax(1.0, (r_9699 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_522)}; invoke(t2294, NM(181), SITE(1559), t2295, uint32_t(7)); }); });
}
} }
(void)({ const Value t2298 = ({ const Value t2296[] = {({ const Value t2297[] = {get(L5_9610, NM(79), SITE(1560)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_9610, NM(293), SITE(1561))))))}; call(mixc17_9609, undefined, t2297, uint32_t(3)); }), Value((0.4 * ice_9636))}; call(css12_9608, undefined, t2296, uint32_t(2)); }); set(c2_9607, NM(27), t2298, SITE(1562)); t2298; });
(void)({ const Value t2299 = c2_9607; invoke(t2299, NM(182), SITE(1563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2300 = c2_9607; invoke(t2300, NM(40), SITE(1564), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2304 = ({ const Value t2303 = ({ const Value t2302 = ({ const Value t2301 = get(k_9627, NM(372), SITE(1565)); !truthy(t2301) ? t2301 : Value((ice_9636 < 0.1)); }); !truthy(t2302) ? t2302 : Value(less(get(L5_9610, NM(224), SITE(1566)), Value(0.9), 0)); }); !truthy(t2303) ? t2303 : Value(less(get(here3_9619, NM(134), SITE(1567)), Value(0.1), 0)); }); !truthy(t2304) ? t2304 : Value(less(rough_9633, Value(0.85), 0)); }))) {
{ double e_9700 = 0.0;
for (; (e_9700 < 3.0); (e_9700 = (e_9700 + 1.0))) {
{
if (less(({ const Value t2306[] = {get(b_9606, NM(141), SITE(1568)), Value(3115.0), Value(e_9700)}; call(G.hash_264, undefined, t2306, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_9701 = ({ Value t2312 = ({ Value t2309 = get(b_9606, NM(78), SITE(1569)); add(t2309, Value(({ double t2308 = ((num(({ const Value t2307[] = {get(b_9606, NM(141), SITE(1570)), Value(3116.0), Value(e_9700)}; call(G.hash_264, undefined, t2307, uint32_t(3)); })) - 0.5) * 1.1); (t2308 * num(get(b_9606, NM(371), SITE(1571)))); }))); }); add(t2312, Value((30.0 * std::sin(({ double t2311 = ({ double t2310 = (num(time_9618) * 0.02); (t2310 * num(add(Value(0.5), rough_9633))); }); (t2311 + (e_9700 * 2.0)); }))))); }); Value S37_9702 = ({ const Value t2313 = W9_9626; ({ const Value t2314[] = {b_9606, X_9701}; invoke(t2313, NM(373), SITE(1572), t2314, uint32_t(2)); }); });
if (!truthy(S37_9702)) {
continue;
}
Value z_9703 = ({ const Value t2315[] = {element(S37_9702, 0.0), element(S37_9702, 1.0), Value((0.3 + (0.4 * num(({ const Value t2316[] = {get(b_9606, NM(141), SITE(1573)), Value(3117.0), Value(e_9700)}; call(G.hash_264, undefined, t2316, uint32_t(3)); })))))}; call(G.mix3_261, undefined, t2315, uint32_t(3)); }); Value x_9704 = ({ const Value t2317[] = {X_9701, z_9703}; call(PX_9611, undefined, t2317, uint32_t(2)); }); Value y_9705 = ({ const Value t2318[] = {H6_9628, z_9703}; call(PY_9612, undefined, t2318, uint32_t(2)); }); double q2_9706 = Jmax(3.4, ({ double t2319 = (8.5 * num(f3_9615)); (t2319 / num(add(z_9703, dz_9616))); })); double heel_9707 = ({ double t2320 = (q2_9706 * (0.05 + (0.28 * num(rough_9633)))); (t2320 * (less(get(here3_9619, NM(302), SITE(1574)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_9705, get(K2_9605, NM(321), SITE(1575)), 1) || less(x_9704, Value((num(get(box11_9613, NM(7), SITE(1576))) - 20.0)), 0)) || less(x_9704, add(right2_9614, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2323 = ({ const Value t2321[] = {({ const Value t2322[] = {get(L5_9610, NM(79), SITE(1577)), G.WHITE3_523, Value((0.2 + (0.75 * num(get(L5_9610, NM(293), SITE(1578))))))}; call(mixc17_9609, undefined, t2322, uint32_t(3)); }), Value(0.95)}; call(css12_9608, undefined, t2321, uint32_t(2)); }); set(c2_9607, NM(27), t2323, SITE(1579)); t2323; });
(void)({ const Value t2324 = c2_9607; invoke(t2324, NM(180), SITE(1580), nullptr, uint32_t(0)); });
(void)({ const Value t2325 = c2_9607; ({ const Value t2326[] = {x_9704, Value((num(y_9705) - 1.0))}; invoke(t2325, NM(187), SITE(1581), t2326, uint32_t(2)); }); });
(void)({ const Value t2327 = c2_9607; ({ const Value t2328[] = {add(x_9704, Value(heel_9707)), Value((num(y_9705) - (q2_9706 * 1.25)))}; invoke(t2327, NM(186), SITE(1582), t2328, uint32_t(2)); }); });
(void)({ const Value t2329 = c2_9607; ({ const Value t2330[] = {add(x_9704, Value((q2_9706 * 0.5))), Value((num(y_9705) - 1.2))}; invoke(t2329, NM(186), SITE(1583), t2330, uint32_t(2)); }); });
(void)({ const Value t2331 = c2_9607; ({ const Value t2332[] = {Value((num(x_9704) - 0.8)), Value((num(y_9705) - 1.0))}; invoke(t2331, NM(187), SITE(1584), t2332, uint32_t(2)); }); });
(void)({ const Value t2333 = c2_9607; ({ const Value t2334[] = {Value((num(add(x_9704, Value(heel_9707))) - 0.6)), Value((num(y_9705) - q2_9706))}; invoke(t2333, NM(186), SITE(1585), t2334, uint32_t(2)); }); });
(void)({ const Value t2335 = c2_9607; ({ const Value t2336[] = {Value((num(x_9704) - (q2_9706 * 0.34))), Value((num(y_9705) - 1.2))}; invoke(t2335, NM(186), SITE(1586), t2336, uint32_t(2)); }); });
(void)({ const Value t2337 = c2_9607; invoke(t2337, NM(182), SITE(1587), nullptr, uint32_t(0)); });
(void)({ const Value t2342 = ({ const Value t2338[] = {({ const Value t2339[] = {get(L5_9610, NM(79), SITE(1588)), ({ const Value t2340 = L5_9610; ({ const Value t2341[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2340, NM(297), SITE(1589), t2341, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_9609, undefined, t2339, uint32_t(3)); })}; call(css12_9608, undefined, t2338, uint32_t(1)); }); set(c2_9607, NM(27), t2342, SITE(1590)); t2342; });
(void)({ const Value t2343 = c2_9607; ({ const Value t2344[] = {Value((num(x_9704) - (q2_9706 * 0.42))), Value((num(y_9705) - 1.2)), Value((q2_9706 * 0.92)), Value(1.5)}; invoke(t2343, NM(46), SITE(1591), t2344, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_9627, NM(368), SITE(1592)), TX(128)) && less(get(b_9606, NM(218), SITE(1593)), Value(420.0), 0))) {
{
double m3_9708 = (num(f3_9615) / num(add(get(b_9606, NM(218), SITE(1594)), dz_9616))); Value dry6_9709 = get(K2_9605, NM(305), SITE(1595));
(void)({ const Value t2345 = c2_9607; invoke(t2345, NM(180), SITE(1596), nullptr, uint32_t(0)); });
{ double i_9710 = 1.0;
for (; ({ double t2347 = i_9710; less(Value(t2347), lengthOf(P15_9629, SITE(1597)), 0); }); (i_9710 = (i_9710 + 1.0))) {
{
const Value t2348 = listOf(element(P15_9629, (i_9710 - 1.0))); Value xa_9711 = element(t2348, 0.0); Value ya_9712 = element(t2348, 1.0); Value X_9713 = element(t2348, 4.0); const Value t2349 = listOf(element(P15_9629, i_9710)); Value xb_9714 = element(t2349, 0.0); Value yb_9715 = element(t2349, 1.0);
if (less(({ const Value t2350[] = {get(b_9606, NM(141), SITE(1598)), Value(3118.0), Value((num(X_9713) / 26.0))}; call(G.noise_265, undefined, t2350, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_9716 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_9714) - num(xa_9711))) / 2.6)) | i32(0.0))));
{ double e_9717 = 0.0;
for (; (e_9717 < n3_9716); (e_9717 = (e_9717 + 1.0))) {
{
double u_9718 = (num(({ double t2353 = e_9717; add(Value(t2353), ({ const Value t2352[] = {get(b_9606, NM(141), SITE(1599)), Value(3119.0), Value(i_9710), Value(e_9717)}; call(G.hash_264, undefined, t2352, uint32_t(4)); })); })) / n3_9716); Value x_9719 = ({ const Value t2354[] = {xa_9711, xb_9714, Value(u_9718)}; call(G.mix3_261, undefined, t2354, uint32_t(3)); }); Value y_9720 = add(({ const Value t2355[] = {ya_9712, yb_9715, Value(u_9718)}; call(G.mix3_261, undefined, t2355, uint32_t(3)); }), Value(1.0)); double h4_9721 = ((1.3 + (1.2 * num(({ const Value t2356[] = {get(b_9606, NM(141), SITE(1600)), Value(3120.0), Value(i_9710), Value(e_9717)}; call(G.hash_264, undefined, t2356, uint32_t(4)); })))) * m3_9708); double sway2_9722 = ({ double t2359 = ((num(({ const Value t2357 = get(here3_9619, NM(302), SITE(1601)); truthy(t2357) ? t2357 : Value(0.0); })) * (-0.02)) * h4_9721); (t2359 * (1.0 + (0.4 * std::sin(({ double t2358 = (num(time_9618) * 1.7); (t2358 + (num(X_9713) * 0.3)); }))))); });
(void)({ const Value t2360 = c2_9607; ({ const Value t2361[] = {Value((num(x_9719) - 0.6)), y_9720}; invoke(t2360, NM(187), SITE(1602), t2361, uint32_t(2)); }); });
(void)({ const Value t2362 = c2_9607; ({ const Value t2363[] = {add(x_9719, Value(sway2_9722)), Value((num(y_9720) - h4_9721))}; invoke(t2362, NM(186), SITE(1603), t2363, uint32_t(2)); }); });
(void)({ const Value t2364 = c2_9607; ({ const Value t2365[] = {add(x_9719, Value(0.7)), y_9720}; invoke(t2364, NM(186), SITE(1604), t2365, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2372 = ({ const Value t2366[] = {({ const Value t2367[] = {get(b_9606, NM(218), SITE(1605)), ({ const Value t2368[] = {({ const Value t2369 = L5_9610; ({ const Value t2370[] = {({ const Value t2371[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_9709}; call(mixc17_9609, undefined, t2371, uint32_t(3)); })}; invoke(t2369, NM(297), SITE(1606), t2370, uint32_t(1)); }); }), Value(0.5)}; call(frost_9624, undefined, t2368, uint32_t(2)); })}; call(tone3_9622, undefined, t2367, uint32_t(2)); }), Value(0.95)}; call(css12_9608, undefined, t2366, uint32_t(2)); }); set(c2_9607, NM(27), t2372, SITE(1607)); t2372; });
(void)({ const Value t2373 = c2_9607; invoke(t2373, NM(182), SITE(1608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12810
Value w211(const Call& c) { (void)c;     Value p_9800 = c[0]; 
return element(p_9800, 4.0);
}
// ride 15340
Value f261(Value K2_10165, Value i_10166, Value T6_10167, double chair4_10168) { Globals& G = *now_; 
const Value t3473 = K2_10165; needObject(t3473); Value c2_10169 = get(t3473, NM(160), SITE(2250)); Value css12_10170 = get(t3473, NM(263), SITE(2251)); Value L5_10171 = get(t3473, NM(192), SITE(2252)); const Value t3474 = T6_10167; needObject(t3474); Value m3_10172 = get(t3474, NM(265), SITE(2253)); Value X_10173 = get(t3474, NM(114), SITE(2254)); Value y_10174 = get(t3474, NM(8), SITE(2255)); Value r_10175 = get(t3474, NM(158), SITE(2256)); double d_10176 = (less(({ const Value t3475[] = {Value(1.0)}; call(r_10175, undefined, t3475, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_10177 = 5.0; double W9_10178 = 430.0; double H6_10179 = (95.0 + (55.0 * num(({ const Value t3476[] = {Value(2.0)}; call(r_10175, undefined, t3476, uint32_t(1)); })))); bool stop2_10181 = less(get(L5_10171, NM(378), SITE(2257)), Value((-4.0)), 0); Value ti_10182 = ({ const Value t3477 = K2_10165; ({ const Value t3478[] = {TX(152), Value((stop2_10181 ? 0.0 : 1.0))}; invoke(t3477, NM(391), SITE(2258), t3478, uint32_t(2)); }); });
Value base11_10185 = ({ const Value t3479 = K2_10165; ({ const Value t3480[] = {Value((num(({ const Value t3481 = get(K2_10165, NM(79), SITE(2259)); ({ const Value t3482[] = {get(i_10166, NM(78), SITE(2260)), get(i_10166, NM(139), SITE(2261))}; invoke(t3481, NM(54), SITE(2262), t3482, uint32_t(2)); }); })) - 14.0)), get(i_10166, NM(139), SITE(2263))}; invoke(t3479, NM(324), SITE(2264), t3480, uint32_t(2)); }); });
(void)({ const Value t3483 = c2_10169; invoke(t3483, NM(180), SITE(2265), nullptr, uint32_t(0)); });
(void)f264((-0.02), 2.5, Value(function(w265, "", 0, {}, 2)), c2_10169, X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179, i_10166);
(void)({ const Value t3484 = c2_10169; ({ const Value t3485[] = {add(X_10173, Value((((d_10176 * W9_10178) * 2.5) * num(m3_10172)))), base11_10185}; invoke(t3484, NM(186), SITE(2266), t3485, uint32_t(2)); }); });
(void)({ const Value t3486 = c2_10169; ({ const Value t3487[] = {Value((num(X_10173) - (((d_10176 * W9_10178) * 0.02) * num(m3_10172)))), base11_10185}; invoke(t3486, NM(186), SITE(2267), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = c2_10169; invoke(t3488, NM(185), SITE(2268), nullptr, uint32_t(0)); });
(void)({ const Value t3492 = ({ const Value t3489[] = {({ const Value t3490 = K2_10165; ({ const Value t3491[] = {get(K2_10165, NM(392), SITE(2269)), get(L5_10171, NM(303), SITE(2270)), get(T6_10167, NM(393), SITE(2271))}; invoke(t3490, NM(264), SITE(2272), t3491, uint32_t(3)); }); })}; call(css12_10170, undefined, t3489, uint32_t(1)); }); set(c2_10169, NM(27), t3492, SITE(2273)); t3492; });
(void)({ const Value t3493 = c2_10169; invoke(t3493, NM(182), SITE(2274), nullptr, uint32_t(0)); });
(void)({ const Value t3494 = get(T6_10167, NM(49), SITE(2275)); set(c2_10169, NM(179), t3494, SITE(2276)); t3494; });
(void)({ const double t3495 = 0.7; set(c2_10169, NM(183), Value(t3495), SITE(2277)); t3495; });
(void)({ const Value t3496 = c2_10169; invoke(t3496, NM(184), SITE(2278), nullptr, uint32_t(0)); });
Value wood5_10186 = ({ const Value t3497 = T6_10167; ({ const Value t3498[] = {(less(get(K2_10165, NM(358), SITE(2279)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3497, NM(270), SITE(2280), t3498, uint32_t(1)); }); });
(void)({ const Value t3499 = wood5_10186; set(c2_10169, NM(27), t3499, SITE(2281)); t3499; });
(void)({ const Value t3500 = c2_10169; invoke(t3500, NM(180), SITE(2282), nullptr, uint32_t(0)); });
{ double e_10197 = 0.0;
for (; (e_10197 < 70.0); (e_10197 = (e_10197 + 1.0))) {
{
double u_10198 = (0.1 + (2.1 * num(({ const Value t3502[] = {Value(31.0), Value(e_10197)}; call(r_10175, undefined, t3502, uint32_t(2)); })))); double v_10199 = ((u_10198 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3503[] = {Value(32.0), Value(e_10197)}; call(r_10175, undefined, t3503, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3504[] = {Value(32.0), Value(e_10197)}; call(r_10175, undefined, t3504, uint32_t(2)); }))))); double hh_10200 = (11.0 + (8.0 * num(({ const Value t3505[] = {Value(33.0), Value(e_10197)}; call(r_10175, undefined, t3505, uint32_t(2)); })))); Value x_10201 = add(X_10173, Value((((d_10176 * W9_10178) * u_10198) * num(m3_10172)))); double yy_10202 = (num(y_10174) - ((f263(u_10198, H6_10179, i_10166) * v_10199) * num(m3_10172)));
if ((((f263(u_10198, H6_10179, i_10166) * (1.0 - v_10199)) < 14.0) && (u_10198 < 1.05))) {
continue;
}
(void)({ const Value t3506 = c2_10169; ({ const Value t3507[] = {Value((num(x_10201) - ((hh_10200 * 0.2) * num(m3_10172)))), Value(yy_10202)}; invoke(t3506, NM(187), SITE(2283), t3507, uint32_t(2)); }); });
(void)({ const Value t3508 = c2_10169; ({ const Value t3509[] = {x_10201, Value((yy_10202 - (hh_10200 * num(m3_10172))))}; invoke(t3508, NM(186), SITE(2284), t3509, uint32_t(2)); }); });
(void)({ const Value t3510 = c2_10169; ({ const Value t3511[] = {add(x_10201, Value(((hh_10200 * 0.2) * num(m3_10172)))), Value(yy_10202)}; invoke(t3510, NM(186), SITE(2285), t3511, uint32_t(2)); }); });
}
} }
(void)({ const Value t3512 = c2_10169; invoke(t3512, NM(182), SITE(2286), nullptr, uint32_t(0)); });
(void)({ const Value t3513 = get(T6_10167, NM(49), SITE(2287)); set(c2_10169, NM(179), t3513, SITE(2288)); t3513; });
(void)({ const double t3514 = 0.7; set(c2_10169, NM(183), Value(t3514), SITE(2289)); t3514; });
(void)({ const Value t3515 = c2_10169; invoke(t3515, NM(180), SITE(2290), nullptr, uint32_t(0)); });
{ double e_10203 = 0.0;
for (; (e_10203 < n3_10177); (e_10203 = (e_10203 + 1.0))) {
{
Value a2_10204 = f262((e_10203 / n3_10177), X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179); Value b_10205 = f262(((e_10203 + 1.0) / n3_10177), X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179);
for (Walk t3517(listed({Value(0.0), Value((2.2 * num(m3_10172)))})); t3517.next();) { Value o_10206 = t3517.now();
{
(void)({ const Value t3518 = c2_10169; ({ const Value t3519[] = {element(a2_10204, 0.0), add(element(a2_10204, 1.0), o_10206)}; invoke(t3518, NM(187), SITE(2291), t3519, uint32_t(2)); }); });
(void)({ const Value t3520 = c2_10169; ({ const Value t3521[] = {Value((num(({ Value t3522 = element(a2_10204, 0.0); add(t3522, element(b_10205, 0.0)); })) / 2.0)), add(Value(({ double t3524 = (num(({ Value t3523 = element(a2_10204, 1.0); add(t3523, element(b_10205, 1.0)); })) / 2.0); (t3524 + (5.0 * num(m3_10172))); })), o_10206), element(b_10205, 0.0), add(element(b_10205, 1.0), o_10206)}; invoke(t3520, NM(243), SITE(2292), t3521, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3525 = c2_10169; invoke(t3525, NM(184), SITE(2293), nullptr, uint32_t(0)); });
(void)({ const double t3526 = Jmax(1.0, (0.8 * num(m3_10172))); set(c2_10169, NM(183), Value(t3526), SITE(2294)); t3526; });
(void)({ const Value t3527 = c2_10169; invoke(t3527, NM(180), SITE(2295), nullptr, uint32_t(0)); });
{ double e_10207 = 1.0;
for (; (e_10207 <= n3_10177); (e_10207 = (e_10207 + 1.0))) {
{
Value a2_10208 = f262((e_10207 / n3_10177), X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179);
(void)({ const Value t3529 = c2_10169; ({ const Value t3530[] = {element(a2_10208, 0.0), ({ Value t3531 = element(a2_10208, 1.0); add(t3531, Value((12.5 * num(m3_10172)))); })}; invoke(t3529, NM(187), SITE(2296), t3530, uint32_t(2)); }); });
(void)({ const Value t3532 = c2_10169; ({ const Value t3533[] = {element(a2_10208, 0.0), Value((num(element(a2_10208, 1.0)) - num(m3_10172)))}; invoke(t3532, NM(186), SITE(2297), t3533, uint32_t(2)); }); });
(void)({ const Value t3534 = c2_10169; ({ const Value t3535[] = {Value(({ Value t3536 = element(a2_10208, 0.0); (num(t3536) - (2.2 * num(m3_10172))); })), Value(({ Value t3537 = element(a2_10208, 1.0); (num(t3537) - (0.6 * num(m3_10172))); }))}; invoke(t3534, NM(187), SITE(2298), t3535, uint32_t(2)); }); });
(void)({ const Value t3538 = c2_10169; ({ const Value t3539[] = {({ Value t3540 = element(a2_10208, 0.0); add(t3540, Value((2.2 * num(m3_10172)))); }), Value(({ Value t3541 = element(a2_10208, 1.0); (num(t3541) - (0.6 * num(m3_10172))); }))}; invoke(t3538, NM(186), SITE(2299), t3539, uint32_t(2)); }); });
}
} }
(void)({ const Value t3542 = c2_10169; invoke(t3542, NM(184), SITE(2300), nullptr, uint32_t(0)); });
Value col_10187 = ({ const Value t3543 = T6_10167; ({ const Value t3544[] = {({ Value t3547 = ({ const Value t3545 = listed({TX(153), TX(154), TX(155), TX(156)}); ({ const Value t3546[] = {G.hex_690}; invoke(t3545, NM(16), SITE(2301), t3546, uint32_t(1)); }); }); element(t3547, Jmod(num(get(i_10166, NM(137), SITE(2302))), 4.0)); })}; invoke(t3543, NM(270), SITE(2303), t3544, uint32_t(1)); }); }); double N9_10188 = 11.0;
{ double j_10209 = 0.0;
for (; (j_10209 < (N9_10188 * 2.0)); (j_10209 = (j_10209 + 1.0))) {
{
bool back6_10210 = (j_10209 >= N9_10188); double t_10211 = Jmod(({ double t3549 = ((num(ti_10182) * 5.0) / W9_10178); (t3549 + (Jmod(j_10209, N9_10188) / N9_10188)); }), 1.0); double q2_10212 = (back6_10210 ? (1.0 - t_10211) : t_10211); double e_10213 = Jmin((n3_10177 - 1.0), double(i32((q2_10212 * n3_10177)) | i32(0.0))); double g_10214 = ((q2_10212 * n3_10177) - e_10213); Value a2_10215 = f262((e_10213 / n3_10177), X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179); Value b_10216 = f262(((e_10213 + 1.0) / n3_10177), X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179); double x_10217 = ({ double t3552 = ({ double t3551 = (Jpow((1.0 - g_10214), 2.0) * num(element(a2_10215, 0.0))); (t3551 + ((((2.0 * g_10214) * (1.0 - g_10214)) * num(({ Value t3550 = element(a2_10215, 0.0); add(t3550, element(b_10216, 0.0)); }))) / 2.0)); }); (t3552 + ((g_10214 * g_10214) * num(element(b_10216, 0.0)))); }); double yy_10218 = ({ double t3557 = ({ double t3556 = ({ double t3555 = (Jpow((1.0 - g_10214), 2.0) * num(element(a2_10215, 1.0))); (t3555 + (((2.0 * g_10214) * (1.0 - g_10214)) * ({ double t3554 = (num(({ Value t3553 = element(a2_10215, 1.0); add(t3553, element(b_10216, 1.0)); })) / 2.0); (t3554 + (5.0 * num(m3_10172))); }))); }); (t3556 + ((g_10214 * g_10214) * num(element(b_10216, 1.0)))); }); (t3557 + (back6_10210 ? (2.2 * num(m3_10172)) : 0.0)); }); double k_10219 = Jmax(num(m3_10172), 0.8);
if (((x_10217 < (num(get(get(K2_10165, NM(113), SITE(2304)), NM(7), SITE(2305))) - 5.0)) || less(Value(x_10217), add(get(K2_10165, NM(327), SITE(2306)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3558 = 0.7; set(c2_10169, NM(183), Value(t3558), SITE(2307)); t3558; });
(void)({ const Value t3559 = get(T6_10167, NM(49), SITE(2308)); set(c2_10169, NM(179), t3559, SITE(2309)); t3559; });
(void)({ const Value t3560 = c2_10169; invoke(t3560, NM(180), SITE(2310), nullptr, uint32_t(0)); });
(void)({ const Value t3561 = c2_10169; ({ const Value t3562[] = {Value(x_10217), Value(yy_10218)}; invoke(t3561, NM(187), SITE(2311), t3562, uint32_t(2)); }); });
(void)({ const Value t3563 = c2_10169; ({ const Value t3564[] = {Value(x_10217), Value((yy_10218 + (1.6 * k_10219)))}; invoke(t3563, NM(186), SITE(2312), t3564, uint32_t(2)); }); });
(void)({ const Value t3565 = c2_10169; invoke(t3565, NM(184), SITE(2313), nullptr, uint32_t(0)); });
if (truthy(chair4_10168)) {
{
(void)({ const Value t3566 = c2_10169; invoke(t3566, NM(180), SITE(2314), nullptr, uint32_t(0)); });
(void)({ const Value t3567 = c2_10169; ({ const Value t3568[] = {Value((x_10217 - (1.2 * k_10219))), Value((yy_10218 + (1.6 * k_10219)))}; invoke(t3567, NM(187), SITE(2315), t3568, uint32_t(2)); }); });
(void)({ const Value t3569 = c2_10169; ({ const Value t3570[] = {Value((x_10217 - (1.2 * k_10219))), Value((yy_10218 + (2.9 * k_10219)))}; invoke(t3569, NM(186), SITE(2316), t3570, uint32_t(2)); }); });
(void)({ const Value t3571 = c2_10169; ({ const Value t3572[] = {Value((x_10217 + (1.0 * k_10219))), Value((yy_10218 + (2.9 * k_10219)))}; invoke(t3571, NM(186), SITE(2317), t3572, uint32_t(2)); }); });
(void)({ const Value t3573 = c2_10169; invoke(t3573, NM(184), SITE(2318), nullptr, uint32_t(0)); });
if (((!back6_10210 && less(get(K2_10165, NM(358), SITE(2319)), Value(0.3), 1)) || less(({ const Value t3574[] = {Value(5.0), Value(j_10209)}; call(r_10175, undefined, t3574, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3575 = col_10187; set(c2_10169, NM(27), t3575, SITE(2320)); t3575; });
(void)({ const Value t3576 = c2_10169; ({ const Value t3577[] = {Value((x_10217 - (0.8 * k_10219))), Value((yy_10218 + (1.7 * k_10219))), Value((1.3 * k_10219)), Value((1.2 * k_10219))}; invoke(t3576, NM(46), SITE(2321), t3577, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3578 = col_10187; set(c2_10169, NM(27), t3578, SITE(2322)); t3578; });
(void)({ const Value t3579 = c2_10169; invoke(t3579, NM(180), SITE(2323), nullptr, uint32_t(0)); });
(void)({ const Value t3580 = c2_10169; ({ const Value t3581[] = {Value((x_10217 - (1.1 * k_10219))), Value((yy_10218 + (1.6 * k_10219))), Value((2.2 * k_10219)), Value((2.1 * k_10219))}; invoke(t3580, NM(245), SITE(2324), t3581, uint32_t(4)); }); });
(void)({ const Value t3582 = c2_10169; invoke(t3582, NM(182), SITE(2325), nullptr, uint32_t(0)); });
(void)({ const Value t3583 = c2_10169; invoke(t3583, NM(184), SITE(2326), nullptr, uint32_t(0)); });
(void)({ const Value t3588 = ({ const Value t3584[] = {({ const Value t3585[] = {K2_10165, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3586 = L5_10171; ({ const Value t3587[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3586, NM(132), SITE(2327), t3587, uint32_t(4)); }); }))))}; call(G.lamp_691, undefined, t3585, uint32_t(3)); })}; call(css12_10170, undefined, t3584, uint32_t(1)); }); set(c2_10169, NM(27), t3588, SITE(2328)); t3588; });
(void)({ const Value t3589 = c2_10169; ({ const Value t3590[] = {Value((x_10217 - (0.8 * k_10219))), Value((yy_10218 + (1.9 * k_10219))), Value((1.6 * k_10219)), Value((0.8 * k_10219))}; invoke(t3589, NM(46), SITE(2329), t3590, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_10220 = f262(1.0, X_10173, d_10176, W9_10178, m3_10172, y_10174, H6_10179); Value at18_10221 = Value(function(w266, "at18", 2, {a2_10220, Value(d_10176), m3_10172}, 2));
(void)({ const Value t3591 = get(T6_10167, NM(49), SITE(2330)); set(c2_10169, NM(179), t3591, SITE(2331)); t3591; });
(void)({ const double t3592 = 0.8; set(c2_10169, NM(183), Value(t3592), SITE(2332)); t3592; });
(void)({ Value t3595 = listed({listed({Value((-3.0)), Value(f267((-3.0), a2_10220, y_10174, W9_10178, m3_10172, H6_10179, i_10166))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f267(19.0, a2_10220, y_10174, W9_10178, m3_10172, H6_10179, i_10166))}), listed({Value(8.0), Value(f267(8.0, a2_10220, y_10174, W9_10178, m3_10172, H6_10179, i_10166))})}); f268(t3595, ({ const Value t3593 = T6_10167; ({ const Value t3594[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3593, NM(270), SITE(2333), t3594, uint32_t(1)); }); }), c2_10169, at18_10221); });
(void)({ const Value t3596 = c2_10169; invoke(t3596, NM(184), SITE(2334), nullptr, uint32_t(0)); });
(void)({ Value t3599 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f268(t3599, ({ const Value t3597 = T6_10167; ({ const Value t3598[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3597, NM(270), SITE(2335), t3598, uint32_t(1)); }); }), c2_10169, at18_10221); });
(void)({ Value t3602 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f268(t3602, ({ const Value t3600 = T6_10167; ({ const Value t3601[] = {(less(get(K2_10165, NM(358), SITE(2336)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3600, NM(270), SITE(2337), t3601, uint32_t(1)); }); }), c2_10169, at18_10221); });
(void)({ const Value t3603 = c2_10169; invoke(t3603, NM(184), SITE(2338), nullptr, uint32_t(0)); });
(void)({ const Value t3608 = ({ const Value t3604[] = {({ const Value t3605[] = {K2_10165, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3606 = L5_10171; ({ const Value t3607[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3606, NM(132), SITE(2339), t3607, uint32_t(4)); }); }))))}; call(G.lamp_691, undefined, t3605, uint32_t(3)); })}; call(css12_10170, undefined, t3604, uint32_t(1)); }); set(c2_10169, NM(27), t3608, SITE(2340)); t3608; });
{ double e_10230 = 0.0;
for (; (e_10230 < 4.0); (e_10230 = (e_10230 + 1.0))) {
{
Value p_10231 = ({ const Value t3610[] = {Value(((d_10176 > 0.0) ? (4.4 + (e_10230 * 3.5)) : (6.9 + (e_10230 * 3.5)))), Value((-1.0))}; call(at18_10221, undefined, t3610, uint32_t(2)); });
(void)({ const Value t3611 = c2_10169; ({ const Value t3612[] = {element(p_10231, 0.0), element(p_10231, 1.0), Value((2.5 * num(m3_10172))), Value((2.2 * num(m3_10172)))}; invoke(t3611, NM(46), SITE(2341), t3612, uint32_t(4)); }); });
}
} }
}
double w_10189 = 15.0;
(void)({ const Value t3613 = get(T6_10167, NM(49), SITE(2342)); set(c2_10169, NM(179), t3613, SITE(2343)); t3613; });
(void)({ const double t3614 = 0.8; set(c2_10169, NM(183), Value(t3614), SITE(2344)); t3614; });
(void)({ const Value t3615 = c2_10169; invoke(t3615, NM(180), SITE(2345), nullptr, uint32_t(0)); });
(void)({ const Value t3616 = c2_10169; ({ const Value t3617[] = {Value((num(X_10173) - ((d_10176 * w_10189) * num(m3_10172)))), add(y_10174, Value(1.0))}; invoke(t3616, NM(187), SITE(2346), t3617, uint32_t(2)); }); });
(void)({ const Value t3618 = c2_10169; ({ const Value t3619[] = {Value((num(X_10173) - ((d_10176 * w_10189) * num(m3_10172)))), Value((num(y_10174) - (7.0 * num(m3_10172))))}; invoke(t3618, NM(186), SITE(2347), t3619, uint32_t(2)); }); });
(void)({ const Value t3620 = c2_10169; ({ const Value t3621[] = {add(X_10173, Value(((d_10176 * 4.0) * num(m3_10172)))), Value((num(y_10174) - (12.0 * num(m3_10172))))}; invoke(t3620, NM(186), SITE(2348), t3621, uint32_t(2)); }); });
(void)({ const Value t3622 = c2_10169; ({ const Value t3623[] = {add(X_10173, Value(((d_10176 * 4.0) * num(m3_10172)))), add(y_10174, Value(1.0))}; invoke(t3622, NM(186), SITE(2349), t3623, uint32_t(2)); }); });
(void)({ const Value t3624 = c2_10169; invoke(t3624, NM(185), SITE(2350), nullptr, uint32_t(0)); });
(void)({ const Value t3627 = ({ const Value t3625 = T6_10167; ({ const Value t3626[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3625, NM(270), SITE(2351), t3626, uint32_t(1)); }); }); set(c2_10169, NM(27), t3627, SITE(2352)); t3627; });
(void)({ const Value t3628 = c2_10169; invoke(t3628, NM(182), SITE(2353), nullptr, uint32_t(0)); });
(void)({ const Value t3629 = c2_10169; invoke(t3629, NM(184), SITE(2354), nullptr, uint32_t(0)); });
(void)({ const Value t3634 = ({ const Value t3630[] = {({ const Value t3631[] = {K2_10165, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3632 = L5_10171; ({ const Value t3633[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3632, NM(132), SITE(2355), t3633, uint32_t(4)); }); }))))}; call(G.lamp_691, undefined, t3631, uint32_t(3)); })}; call(css12_10170, undefined, t3630, uint32_t(1)); }); set(c2_10169, NM(27), t3634, SITE(2356)); t3634; });
(void)({ const Value t3635 = c2_10169; ({ const Value t3636[] = {Value(({ double t3637 = (num(X_10173) - ((d_10176 * (w_10189 - 2.0)) * num(m3_10172))); Jmin(t3637, (num(X_10173) - ((d_10176 * 2.0) * num(m3_10172)))); })), Value((num(y_10174) - (5.0 * num(m3_10172)))), Value(((w_10189 - 4.0) * num(m3_10172))), Value((2.6 * num(m3_10172)))}; invoke(t3635, NM(46), SITE(2357), t3636, uint32_t(4)); }); });
return undefined;
}
// ess 20385
Value w330(const Call& c) { (void)c;   const Value d_10646 = c.fn->held_()[0]; Box* over24_10658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F7_10651 = c.fn->held_()[2]; Box* x_10655 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_10657 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_10654 = num(c.fn->held_()[5]); const Value arcs_10652 = c.fn->held_()[6]; Box* psi_10656 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_10647 = c.fn->held_()[8]; const Value turn7_10648 = c.fn->held_()[9]; const Value calm2_10653 = c.fn->held_()[10];   
double n3_10694 = (truthy(({ const Value t4595 = d_10646; ({ const Value t4596[] = {Value(0.4)}; invoke(t4595, NM(424), SITE(2919), t4596, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_10695 = 0.0;
for (; ((i_10695 < n3_10694) && !truthy(over24_10658->v)); (i_10695 = (i_10695 + 1.0))) {
{
(void)({ double t4599 = ({ Value t4598 = f326(0.72, 1.12, d_10646); (num(t4598) * num(get(F7_10651, NM(433), SITE(2920)))); }); Value t4600 = f326(0.5, 0.95, d_10646); f324(t4599, t4600, (truthy(i_10695) ? (-1.0) : 0.0), F7_10651, side8_10657, d_10646, x_10655, stop2_10654, over24_10658, arcs_10652, psi_10656, L5_10647, turn7_10648, calm2_10653); });
(void)(x_10655->v = ({ Value t4603 = x_10655->v; add(t4603, ({ const Value t4601 = d_10646; ({ const Value t4602[] = {Value(0.0), Value(28.0)}; invoke(t4601, NM(419), SITE(2921), t4602, uint32_t(2)); }); })); }));
}
} }
(void)f327(get(F7_10651, NM(330), SITE(2922)), d_10646, x_10655);
return undefined;
}
// function 20745
Value w373(const Call& c) { (void)c;   const Value c2_10775 = c.fn->held_()[0]; Box* owners_10733 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_11007 = c[0]; 
return f447(c2_10775, element(q2_11007, 0.0), owners_10733, seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710);
}
// open_ 20749
Value f376(Value sights9_10829, Value seen2_10828, Box* x2_11011, Value was_10830, Value put__10831) { 
Value l_11018 = ({ const Value t5294 = sights9_10829; ({ const Value t5295[] = {Value(function(w377, "", 1, {seen2_10828, Value(reinterpret_cast<uint64_t>(x2_11011), 0), put__10831}, 2))}; invoke(t5294, NM(53), SITE(3346), t5295, uint32_t(1)); }); }); Value n4_11019 = ({ const Value t5296 = l_11018; ({ const Value t5297[] = {Value(function(w378, "", 1, {was_10830}, 2))}; invoke(t5296, NM(53), SITE(3347), t5297, uint32_t(1)); }); });
return (truthy(lengthOf(n4_11019, SITE(3348))) ? n4_11019 : l_11018);
}
// next3 20469
Value f420(Value c2_11165, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
return (({ Value t5458 = add(get(c2_11165, NM(141), SITE(3487)), Value(1.0)); less(t5458, lengthOf(f413(get(c2_11165, NM(382), SITE(3488)), journeys9_10716, JOURNEYS_10710, seed2_10706), SITE(3489)), 0); }) ? ({ Value t5457 = f413(get(c2_11165, NM(382), SITE(3484)), journeys9_10716, JOURNEYS_10710, seed2_10706); element(t5457, add(get(c2_11165, NM(141), SITE(3485)), Value(1.0))); }) : element(f413(add(get(c2_11165, NM(382), SITE(3486)), Value(1.0)), journeys9_10716, JOURNEYS_10710, seed2_10706), 0.0));
}
// lanesEach 21087
Value w488(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10754 = c.fn->held_()[0]; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_11367 = c[0]; 
return ({ const Value t5727[] = {f456(s2_11367, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742, land2_10708, REG_10709), Value(1.0)}; call(G.lanesOf_280, undefined, t5727, uint32_t(2)); });
}
// wires 21087
Value w489(const Call& c) { (void)c;   Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_11368 = c[0]; 
Value c2_11369 = f450(s2_11368, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double x_11370 = (num(s2_11368) - num(get(c2_11369, NM(129), SITE(3716))));
return ({ const Value t5730 = ({ const Value t5728 = get(c2_11369, NM(452), SITE(3717)); ({ const Value t5729[] = {Value(function(w490, "", 1, {Value(x_11370)}, 2))}; invoke(t5728, NM(381), SITE(3718), t5729, uint32_t(1)); }); }); truthy(t5730) ? t5730 : null; });
}
// edge7 23346
Value f570(Value p_12130, Value o_12126, Value c2_12123) { 
if (!truthy(get(o_12126, NM(582), SITE(4331)))) {
{
(void)({ const Value t6858 = get(o_12126, NM(49), SITE(4332)); set(c2_12123, NM(179), t6858, SITE(4333)); t6858; });
(void)({ const double t6859 = (num(get(o_12126, NM(4), SITE(4334))) * 2.0); set(c2_12123, NM(183), Value(t6859), SITE(4335)); t6859; });
(void)({ const Value t6860 = c2_12123; ({ const Value t6861[] = {p_12130}; invoke(t6860, NM(184), SITE(4336), t6861, uint32_t(1)); }); });
}
}
return undefined;
}
// wheelMesh 23452
Value w580(const Call& c) { Globals& G = *now_; (void)c;     Value c2_12209 = c[0]; Value r_12210 = c[1]; Value tilt2_12211 = c[2]; Value k_12212 = c[3]; Value face7_12213 = c[4]; 
double t_12214 = (num(tilt2_12211) * G.rad2_944); Value up6_12215 = listed({Value(std::sin(t_12214)), Value(std::cos(t_12214)), Value(0.0)}); Value ax2_12216 = listed({Value(std::cos(t_12214)), Value((-std::sin(t_12214))), Value(0.0)});
{ double i_12222 = 0.0;
for (; (i_12222 < 18.0); (i_12222 = (i_12222 + 1.0))) {
{ double j_12223 = 0.0;
for (; (j_12223 < 5.0); (j_12223 = (j_12223 + 1.0))) {
{
double A3_12224 = ((i_12222 / 9.0) * M_PI); double B13_12225 = (((i_12222 + 1.0) / 9.0) * M_PI); double u_12226 = ((j_12223 / 2.5) * M_PI); double v_12227 = (((j_12223 + 1.0) / 2.5) * M_PI); Value p_12228 = f581(A3_12224, 0.0, u_12226, up6_12215, c2_12209, r_12210, ax2_12216); Value q2_12229 = f581(B13_12225, 0.0, u_12226, up6_12215, c2_12209, r_12210, ax2_12216); Value s2_12230 = f581(B13_12225, 0.0, v_12227, up6_12215, c2_12209, r_12210, ax2_12216); Value w_12231 = f581(A3_12224, 0.0, v_12227, up6_12215, c2_12209, r_12210, ax2_12216);
(void)({ const Value t6937[] = {element(p_12228, 0.0), element(q2_12229, 0.0), element(s2_12230, 0.0), element(p_12228, 1.0), element(q2_12229, 1.0), element(s2_12230, 1.0), k_12212}; call(face7_12213, undefined, t6937, uint32_t(7)); });
(void)({ const Value t6938[] = {element(p_12228, 0.0), element(s2_12230, 0.0), element(w_12231, 0.0), element(p_12228, 1.0), element(s2_12230, 1.0), element(w_12231, 1.0), k_12212}; call(face7_12213, undefined, t6938, uint32_t(7)); });
}
} }
} }
(void)f574(listed({({ const Value t6939[] = {({ const Value t6940[] = {c2_12209, listed({Value(0.0), Value(0.0), Value((-num(r_12210)))})}; call(G.add_945, undefined, t6940, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_955, undefined, t6939, uint32_t(3)); }), ({ const Value t6941[] = {c2_12209, Value(2.6), Value(5.0)}; call(G.st_955, undefined, t6941, uint32_t(3)); }), ({ const Value t6942[] = {({ const Value t6943[] = {c2_12209, listed({Value(0.0), Value(0.0), r_12210})}; call(G.add_945, undefined, t6943, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_955, undefined, t6942, uint32_t(3)); })}), k_12212, face7_12213, Value(6.0), undefined, undefined);
return undefined;
}
// dir 26675
double f654(Value i_12763, Value q2_12748) { 
Value a2_12764 = element(q2_12748, Jmax(0.0, (num(i_12763) - 1.0))); Value b_12765 = element(q2_12748, ({ double t7955 = (num(lengthOf(q2_12748, SITE(5003))) - 1.0); Jmin(t7955, num(add(i_12763, Value(1.0)))); }));
return ({ double t7958 = ({ Value t7956 = element(b_12765, 1.0); (num(t7956) - num(element(a2_12764, 1.0))); }); std::atan2(t7958, ({ Value t7957 = element(b_12765, 0.0); (num(t7957) - num(element(a2_12764, 0.0))); })); });
}
// of4 26749
Value f669(Value k_12818, Value F7_12816) { 
return ({ const Value t8083 = ({ const Value t8081 = F7_12816; ({ const Value t8082[] = {Value(function(w670, "", 1, {k_12818}, 2))}; invoke(t8081, NM(53), SITE(5112), t8082, uint32_t(1)); }); }); ({ const Value t8084[] = {Value(function(w671, "", 1, {}, 2))}; invoke(t8083, NM(16), SITE(5113), t8084, uint32_t(1)); }); });
}
// function 26750
Value w672(const Call& c) { (void)c;     Value f3_12821 = c[0]; 
return Value((!equal(get(f3_12821, NM(57), SITE(5116)), TX(388)) && !equal(get(f3_12821, NM(57), SITE(5117)), TX(389))));
}
// ticket 35450
Value w910(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12471 = (num(y_14212) - 0.02); f847(x_14211, Value(t12471), 0.08, 0.13, ({ const Value t12470[] = {TX(763)}; call(tint4_14203, undefined, t12470, uint32_t(1)); }), undefined, area5_14206); });
}
// mic 35451
Value w911(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ Value t12473 = listed({listed({x_14211, Value((num(y_14212) - 0.06))}), listed({add(x_14211, Value(0.02)), add(y_14212, Value(0.05))})}); f848(t12473, 0.03, ({ const Value t12472[] = {TX(84)}; call(tint4_14203, undefined, t12472, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12474[] = {add(x_14211, Value(0.02)), add(y_14212, Value(0.08)), Value(0.035), ({ const Value t12475[] = {TX(90)}; call(tint4_14203, undefined, t12475, uint32_t(1)); })}; call(disc_14207, undefined, t12474, uint32_t(4)); });
return undefined;
}
// headload 35572
Value w941(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value S37_14208 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3];   
(void)({ const Value t12638[] = {listed({listed({Value((num(element(S37_14208, 0.0)) - 0.26)), add(element(S37_14208, 1.0), Value(0.34))}), listed({add(element(S37_14208, 0.0), Value(0.32)), add(element(S37_14208, 1.0), Value(0.34))}), listed({add(element(S37_14208, 0.0), Value(0.24)), add(element(S37_14208, 1.0), Value(0.52))}), listed({Value((num(element(S37_14208, 0.0)) - 0.18)), add(element(S37_14208, 1.0), Value(0.52))})}), ({ const Value t12639[] = {TX(796)}; call(tint4_14203, undefined, t12639, uint32_t(1)); })}; call(area5_14206, undefined, t12638, uint32_t(2)); });
{ double i_14272 = 0.0;
for (; (i_14272 < 4.0); (i_14272 = (i_14272 + 1.0))) {
(void)({ const Value t12641[] = {Value(({ double t12642 = (num(element(S37_14208, 0.0)) - 0.15); (t12642 + (i_14272 * 0.12)); })), add(element(S37_14208, 1.0), Value(0.55)), Value(0.07), ({ const Value t12643[] = {({ Value t12644 = listed({TX(709), TX(797), TX(790), TX(709)}); element(t12644, i_14272); })}; call(tint4_14203, undefined, t12643, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12641, uint32_t(5)); });
} }
return undefined;
}
// limb2 35748
Value f944(Value c2_14275, Value p_14276, Value w_14277) { Globals& G = *now_; 
Value n3_14278 = lengthOf(p_14276, SITE(8382)); Value L5_14279 = Value(array()); Value R5_14280 = Value(array());
{ double i_14283 = 0.0;
for (; less(Value(i_14283), n3_14278, 0); (i_14283 = (i_14283 + 1.0))) {
{
Value a2_14284 = element(p_14276, ({ const Value t12654[] = {Value(0.0), Value((i_14283 - 1.0))}; call(G.max3_1324, undefined, t12654, uint32_t(2)); })); Value b_14285 = element(p_14276, ({ const Value t12655[] = {Value((num(n3_14278) - 1.0)), Value((i_14283 + 1.0))}; call(G.min3_1323, undefined, t12655, uint32_t(2)); })); Value d_14286 = ({ const Value t12659 = ({ const Value t12656[] = {Value(({ Value t12657 = element(b_14285, 0.0); (num(t12657) - num(element(a2_14284, 0.0))); })), Value(({ Value t12658 = element(b_14285, 1.0); (num(t12658) - num(element(a2_14284, 1.0))); }))}; call(G.hypot3_1328, undefined, t12656, uint32_t(2)); }); truthy(t12659) ? t12659 : Value(0.000001); }); double u_14287 = ({ double t12661 = ((-({ Value t12660 = element(b_14285, 1.0); (num(t12660) - num(element(a2_14284, 1.0))); })) / num(d_14286)); (t12661 * num(element(w_14277, i_14283))); }); double v_14288 = ({ double t12663 = (({ Value t12662 = element(b_14285, 0.0); (num(t12662) - num(element(a2_14284, 0.0))); }) / num(d_14286)); (t12663 * num(element(w_14277, i_14283))); });
(void)({ const Value t12664 = L5_14279; ({ const Value t12665[] = {listed({add(element(element(p_14276, i_14283), 0.0), Value(u_14287)), add(element(element(p_14276, i_14283), 1.0), Value(v_14288))})}; invoke(t12664, NM(2), SITE(8383), t12665, uint32_t(1)); }); });
(void)({ const Value t12666 = R5_14280; ({ const Value t12667[] = {listed({Value((num(element(element(p_14276, i_14283), 0.0)) - u_14287)), Value((num(element(element(p_14276, i_14283), 1.0)) - v_14288))})}; invoke(t12666, NM(2), SITE(8384), t12667, uint32_t(1)); }); });
}
} }
Value q2_14281 = ({ Arr* t12668 = array(2); spread(t12668, L5_14279); spread(t12668, ({ const Value t12669 = R5_14280; invoke(t12669, NM(222), SITE(8385), nullptr, uint32_t(0)); })); Value{t12668}; }); Value k_14282 = lengthOf(q2_14281, SITE(8386));
(void)({ const Value t12670 = c2_14275; ({ const Value t12671[] = {Value((num(({ Value t12672 = element(element(q2_14281, 0.0), 0.0); add(t12672, element(element(q2_14281, (num(k_14282) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t12673 = element(element(q2_14281, 0.0), 1.0); add(t12673, element(element(q2_14281, (num(k_14282) - 1.0)), 1.0)); })) / 2.0))}; invoke(t12670, NM(187), SITE(8387), t12671, uint32_t(2)); }); });
{ double i_14289 = 0.0;
for (; less(Value(i_14289), k_14282, 0); (i_14289 = (i_14289 + 1.0))) {
{
Value a2_14290 = element(q2_14281, i_14289); Value b_14291 = element(q2_14281, Jmod((i_14289 + 1.0), num(k_14282)));
(void)({ const Value t12675 = c2_14275; ({ const Value t12676[] = {element(a2_14290, 0.0), element(a2_14290, 1.0), Value((num(({ Value t12677 = element(a2_14290, 0.0); add(t12677, element(b_14291, 0.0)); })) / 2.0)), Value((num(({ Value t12678 = element(a2_14290, 1.0); add(t12678, element(b_14291, 1.0)); })) / 2.0))}; invoke(t12675, NM(243), SITE(8388), t12676, uint32_t(4)); }); });
}
} }
(void)({ const Value t12679 = c2_14275; invoke(t12679, NM(185), SITE(8389), nullptr, uint32_t(0)); });
return undefined;
}
// ear 35973
Value f952(Value e_14433, bool far8_14434, Value sg_14435, Value base12_14436, Value hcol_14318, double flick22_14328, double flick3_14327, Value face7_14366, Value ha_14360, bool step5_14306, double ph_14332, Value eat_14331, Box* c2_14292, bool near14_14308, Value al_14330, Value line10_14311, double lw_14310, double hs_14357) { Globals& G = *now_; if (missing(sg_14435)) sg_14435 = Value(1.0); if (missing(base12_14436)) base12_14436 = hcol_14318; 
const Value t13148 = listOf(e_14433); Value X_14437 = element(t13148, 0.0); Value Y_14438 = element(t13148, 1.0); Value l_14439 = element(t13148, 2.0); Value w_14440 = element(t13148, 3.0); Value a2_14441 = element(t13148, 4.0); Value t_14442 = element(t13148, 5.0);
(void)(a2_14441 = ({ Value t13153 = a2_14441; add(t13153, Value(({ double t13152 = ({ double t13151 = (((far8_14434 ? (-0.22) : 0.0) + ((far8_14434 ? flick22_14328 : flick3_14327) * 0.5)) - (((!equal(t_14442, TX(826)) && !equal(t_14442, TX(827))) && !truthy(face7_14366)) ? (num(ha_14360) * 0.8) : 0.0)); (t13151 + ((equal(t_14442, TX(826)) && !truthy(face7_14366)) ? ({ double t13150 = (-num(ha_14360)); (t13150 + (step5_14306 ? (0.22 * num(({ const Value t13149[] = {Value(((ph_14332 * G.TAU17_1320) * 2.0))}; call(G.sin3_1321, undefined, t13149, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t13152 + (truthy(eat_14331) ? 0.0 : 0.0)); }))); }));
double dx_14443 = (num(({ const Value t13154[] = {a2_14441}; call(G.cos3_1322, undefined, t13154, uint32_t(1)); })) * num(sg_14435)); Value dy_14444 = ({ const Value t13155[] = {a2_14441}; call(G.sin3_1321, undefined, t13155, uint32_t(1)); }); double nx_14445 = ((-num(dy_14444)) * num(w_14440)); double ny_14446 = (dx_14443 * num(w_14440));
(void)(X_14437 = ({ Value t13156 = X_14437; add(t13156, Value(((far8_14434 && !truthy(face7_14366)) ? 0.035 : 0.0))); }));
(void)({ const Value t13157 = c2_14292->v; invoke(t13157, NM(180), SITE(8642), nullptr, uint32_t(0)); });
if (equal(t_14442, TX(827))) {
{
(void)({ const Value t13158 = c2_14292->v; ({ const Value t13159[] = {({ Value t13160 = X_14437; add(t13160, Value(((dx_14443 * num(l_14439)) * 0.5))); }), add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.5))), w_14440, Value((num(l_14439) * 0.62)), Value((std::atan2(num(dy_14444), dx_14443) - (num(G.PI4_1330) / 2.0))), Value(0.0), Value(G.TAU17_1320)}; invoke(t13158, NM(181), SITE(8643), t13159, uint32_t(7)); }); });
}
} else {
if (equal(t_14442, TX(91))) {
(void)({ const Value t13161 = c2_14292->v; ({ const Value t13162[] = {({ Value t13163 = X_14437; add(t13163, Value(((dx_14443 * num(l_14439)) * 0.35))); }), add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.35))), Value((num(l_14439) * 0.62)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13161, NM(196), SITE(8644), t13162, uint32_t(5)); }); });
} else {
{
(void)({ const Value t13164 = c2_14292->v; ({ const Value t13165[] = {Value((num(X_14437) - (nx_14445 * 0.7))), Value((num(Y_14438) - (ny_14446 * 0.7)))}; invoke(t13164, NM(187), SITE(8645), t13165, uint32_t(2)); }); });
(void)({ const Value t13166 = c2_14292->v; ({ const Value t13167[] = {Value(({ Value t13169 = ({ Value t13168 = X_14437; add(t13168, Value(((dx_14443 * num(l_14439)) * 0.5))); }); (num(t13169) - (nx_14445 * (equal(t_14442, TX(828)) ? 0.9 : 1.25))); })), Value(({ Value t13170 = add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.5))); (num(t13170) - (ny_14446 * (equal(t_14442, TX(828)) ? 0.9 : 1.25))); })), ({ Value t13171 = X_14437; add(t13171, Value((dx_14443 * num(l_14439)))); }), add(Y_14438, Value((num(dy_14444) * num(l_14439))))}; invoke(t13166, NM(243), SITE(8646), t13167, uint32_t(4)); }); });
(void)({ const Value t13172 = c2_14292->v; ({ const Value t13173[] = {({ Value t13175 = ({ Value t13174 = X_14437; add(t13174, Value(((dx_14443 * num(l_14439)) * 0.5))); }); add(t13175, Value((nx_14445 * (equal(t_14442, TX(828)) ? 0.9 : 1.25)))); }), ({ Value t13176 = add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.5))); add(t13176, Value((ny_14446 * (equal(t_14442, TX(828)) ? 0.9 : 1.25)))); }), add(X_14437, Value((nx_14445 * 0.7))), add(Y_14438, Value((ny_14446 * 0.7)))}; invoke(t13172, NM(243), SITE(8647), t13173, uint32_t(4)); }); });
(void)({ const Value t13177 = c2_14292->v; invoke(t13177, NM(185), SITE(8648), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t13180 = c2_14292->v; ({ const Value t13179 = (far8_14434 ? ({ const Value t13178[] = {base12_14436, TX(829), Value(0.28)}; call(G.blend3_1335, undefined, t13178, uint32_t(3)); }) : base12_14436); set(t13180, NM(27), t13179, SITE(8649)); t13179; }); });
(void)({ const Value t13181 = c2_14292->v; invoke(t13181, NM(182), SITE(8650), nullptr, uint32_t(0)); });
if (near14_14308) {
{
(void)({ Value t13183 = c2_14292->v; ({ const double t13182 = (num(al_14330) * 0.5); set(t13183, NM(30), Value(t13182), SITE(8651)); t13182; }); });
(void)({ const Value t13184 = line10_14311; set(c2_14292->v, NM(179), t13184, SITE(8652)); t13184; });
(void)({ const double t13185 = (lw_14310 / hs_14357); set(c2_14292->v, NM(183), Value(t13185), SITE(8653)); t13185; });
(void)({ const Value t13186 = c2_14292->v; invoke(t13186, NM(184), SITE(8654), nullptr, uint32_t(0)); });
(void)({ const Value t13187 = al_14330; set(c2_14292->v, NM(30), t13187, SITE(8655)); t13187; });
}
}
if (((near14_14308 && !far8_14434) && (equal(t_14442, TX(99)) || equal(t_14442, TX(828))))) {
{
(void)({ const Value t13188 = c2_14292->v; invoke(t13188, NM(180), SITE(8656), nullptr, uint32_t(0)); });
(void)({ const Value t13189 = c2_14292->v; ({ const Value t13190[] = {({ Value t13191 = X_14437; add(t13191, Value(((dx_14443 * num(l_14439)) * 0.18))); }), add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.18)))}; invoke(t13189, NM(187), SITE(8657), t13190, uint32_t(2)); }); });
(void)({ const Value t13192 = c2_14292->v; ({ const Value t13193[] = {add(({ Value t13194 = X_14437; add(t13194, Value(((dx_14443 * num(l_14439)) * 0.5))); }), Value((nx_14445 * 0.55))), add(add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.5))), Value((ny_14446 * 0.55))), ({ Value t13195 = X_14437; add(t13195, Value(((dx_14443 * num(l_14439)) * 0.84))); }), add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.84)))}; invoke(t13192, NM(243), SITE(8658), t13193, uint32_t(4)); }); });
(void)({ const Value t13196 = c2_14292->v; ({ const Value t13197[] = {Value((num(({ Value t13198 = X_14437; add(t13198, Value(((dx_14443 * num(l_14439)) * 0.5))); })) - (nx_14445 * 0.4))), Value((num(add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.5)))) - (ny_14446 * 0.4))), ({ Value t13199 = X_14437; add(t13199, Value(((dx_14443 * num(l_14439)) * 0.18))); }), add(Y_14438, Value(((num(dy_14444) * num(l_14439)) * 0.18)))}; invoke(t13196, NM(243), SITE(8659), t13197, uint32_t(4)); }); });
(void)({ Value t13202 = c2_14292->v; ({ const Value t13201 = ({ const Value t13200[] = {base12_14436, TX(830), Value(0.45)}; call(G.blend3_1335, undefined, t13200, uint32_t(3)); }); set(t13202, NM(27), t13201, SITE(8660)); t13201; }); });
(void)({ const Value t13203 = c2_14292->v; invoke(t13203, NM(182), SITE(8661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37702
Value w1011(const Call& c) { (void)c;   Box* c2_14862 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14877 = c.fn->held_()[1]; Box* A3_14897 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_14869 = c.fn->held_()[3]; const Value f3_14941 = c.fn->held_()[4];  Value g_14942 = c[0]; 
Value k_14943 = c2_14862->v;
(void)(A3_14897->v = (equal(g_14942, c2_14862->v) ? al_14877 : Value(1.0)));
(void)(c2_14862->v = g_14942);
(void)({ const Value t15278 = K2_14869; ({ const Value t15279[] = {g_14942}; invoke(t15278, NM(132), SITE(9943), t15279, uint32_t(1)); }); });
(void)call(f3_14941, undefined, nullptr, uint32_t(0));
(void)(c2_14862->v = k_14943);
(void)({ const Value t15280 = K2_14869; ({ const Value t15281[] = {k_14943}; invoke(t15280, NM(132), SITE(9944), t15281, uint32_t(1)); }); });
return undefined;
}
// function 38392
Value w1030(const Call& c) { (void)c;     Value l_15129 = c[0]; 
return element(l_15129, 1.0);
}
// mirrorRow 38694
double f1042(Value w_15234, Value l_15235, Value X_15236, Value z_15237, Value moon3_15238) { Globals& G = *now_; 
Value B13_15239 = ({ const Value t16267 = w_15234; ({ const Value t16268[] = {X_15236}; invoke(t16267, NM(444), SITE(10585), t16268, uint32_t(1)); }); }); double z1_15240 = Jmax(53.0, num(z_15237)); double r_15241 = Jmin((z1_15240 * 0.5), 2600.0); Value base11_15242 = ((z1_15240 < 100.0) ? ({ const Value t16269 = w_15234; ({ const Value t16270[] = {X_15236}; invoke(t16269, NM(42), SITE(10586), t16270, uint32_t(1)); }); }) : Value((num(({ Value t16278 = ({ Value t16275 = ({ const Value t16271 = w_15234; ({ const Value t16272[] = {Value((num(X_15236) - r_15241))}; invoke(t16271, NM(42), SITE(10587), t16272, uint32_t(1)); }); }); add(t16275, ({ const Value t16273 = w_15234; ({ const Value t16274[] = {add(X_15236, Value(r_15241))}; invoke(t16273, NM(42), SITE(10588), t16274, uint32_t(1)); }); })); }); add(t16278, Value((2.0 * num(({ const Value t16276 = w_15234; ({ const Value t16277[] = {X_15236}; invoke(t16276, NM(42), SITE(10589), t16277, uint32_t(1)); }); }))))); })) / 4.0))); double k_15243 = ((z1_15240 > 100.0) ? 706.0 : 711.0); Value X2_15244 = (truthy(moon3_15238) ? X_15236 : add(X_15236, Value(40000.0)));
Value h4_15245 = ({ const Value t16279 = l_15235; ({ const Value t16280[] = {element(B13_15239, 0.0), X2_15244, Value(z1_15240), base11_15242, Value(k_15243)}; invoke(t16279, NM(802), SITE(10590), t16280, uint32_t(5)); }); });
if (less(element(B13_15239, 2.0), Value(0.002), 1)) {
(void)(h4_15245 = ({ const Value t16281[] = {h4_15245, ({ const Value t16282 = l_15235; ({ const Value t16283[] = {element(B13_15239, 1.0), X2_15244, Value(z1_15240), base11_15242, Value(k_15243)}; invoke(t16282, NM(802), SITE(10591), t16283, uint32_t(5)); }); }), element(B13_15239, 2.0)}; call(G.mix3_261, undefined, t16281, uint32_t(3)); }));
}
Value R5_15246 = ({ Value t16284 = get(l_15235, NM(400), SITE(10592)); element(t16284, element(B13_15239, 0.0)); }); Value Q6_15247 = ({ Value t16285 = get(l_15235, NM(400), SITE(10593)); element(t16285, element(B13_15239, 1.0)); });
if (truthy(({ const Value t16286 = get(R5_15246, NM(497), SITE(10594)); truthy(t16286) ? t16286 : get(Q6_15247, NM(497), SITE(10595)); }))) {
(void)(h4_15245 = Value(Jmax(num(h4_15245), (1.5 + (z1_15240 * 0.012)))));
}
return ({ double t16292 = ({ Value t16289 = h4_15245; Jmin(num(t16289), num(add(add(({ const Value t16287 = w_15234; ({ const Value t16288[] = {X_15236}; invoke(t16287, NM(42), SITE(10596), t16288, uint32_t(1)); }); }), Value(5.0)), Value(((z1_15240 - 45.0) * 0.85))))); }); (t16292 - num(({ const Value t16290 = l_15235; ({ const Value t16291[] = {X_15236, Value(z1_15240), Value(1.0)}; invoke(t16290, NM(333), SITE(10597), t16291, uint32_t(3)); }); }))); });
}
// side8 39258
Value f1054(double s3_15357, Value R5_15337, Value D10_15341) { Globals& G = *now_; 
Value e_15358 = Value(0.0);
for (Walk t16552(get(R5_15337, NM(299), SITE(10780))); t16552.next();) { const Value t16553 = listOf(t16552.now()); Value x2_15359 = element(t16553, 0.0); Value w_15360 = element(t16553, 2.0);
if (((s3_15357 < 0.0) ? less(x2_15359, D10_15341, 0) : less(add(x2_15359, w_15360), D10_15341, 1))) {
(void)(e_15358 = ({ const Value t16554[] = {e_15358, Value(((s3_15357 < 0.0) ? (num(D10_15341) - num(x2_15359)) : (num(add(x2_15359, w_15360)) - num(D10_15341))))}; call(G.max6_1504, undefined, t16554, uint32_t(2)); }));
}
}
return e_15358;
}
// far8 40336
Value f1108(Value X_15691, Value i_15667) { Globals& G = *now_; 
double d_15692 = std::fabs((num(X_15691) - num(get(i_15667, NM(78), SITE(11319)))));
return ({ const Value t17392[] = {Value(25.3), ({ const Value t17393[] = {Value(d_15692)}; call(G.fork_1462, undefined, t17393, uint32_t(1)); }), ({ const Value t17394[] = {Value(d_15692), Value(54.0), Value(74.0)}; call(G.ease_263, undefined, t17394, uint32_t(3)); })}; call(G.mix3_261, undefined, t17392, uint32_t(3)); });
}
Value w1108(const Call& c) { (void)c; const Value i_15667 = c.fn->held_()[0]; return Value(f1108(c[0], i_15667)); }
// function 41819
Value w1221(const Call& c) { (void)c;   const Value S37_16234 = c.fn->held_()[0];  Value a2_16237 = c[0]; Value i_16238 = c[1]; 
return ({ const Value t18901 = a2_16237; ({ const Value t18902[] = {Value(({ Value t18903 = get(S37_16234, NM(7), SITE(12195)); (num(t18903) - (num(i_16238) * 0.9)); })), get(S37_16234, NM(139), SITE(12196)), made(SHAPE(258), {Value(1.7)})}; invoke(t18901, NM(1089), SITE(12197), t18902, uint32_t(3)); }); });
}
// function 42751
Value w1386(const Call& c) { (void)c;   const Value S37_16575 = c.fn->held_()[0];  Value a2_16577 = c[0]; Value i_16578 = c[1]; 
return ({ const Value t20952 = a2_16577; ({ const Value t20953[] = {({ Value t20954 = get(S37_16575, NM(7), SITE(13608)); add(t20954, Value((1.4 * (num(i_16578) - 1.0)))); }), ({ Value t20955 = get(S37_16575, NM(139), SITE(13609)); add(t20955, Value((0.06 * Jmod(num(i_16578), 2.0)))); })}; invoke(t20952, NM(1089), SITE(13610), t20953, uint32_t(2)); }); });
}
// function 42772
Value w1395(const Call& c) { (void)c;   const Value S37_16588 = c.fn->held_()[0];  Value a2_16592 = c[0]; Value i_16593 = c[1]; 
return ({ const Value t21031 = a2_16592; ({ const Value t21032[] = {element(listed({TX(1313), TX(1026), TX(1025)}), i_16593), ({ const Value t21033 = S37_16588; ({ const Value t21034[] = {Value(9.0), Value(14.0)}; invoke(t21033, NM(146), SITE(13652), t21034, uint32_t(2)); }); }), made(SHAPE(169), {element(listed({TX(901), TX(1027), TX(1044)}), i_16593)})}; invoke(t21031, NM(1093), SITE(13653), t21032, uint32_t(3)); }); });
}
// function 42937
Value w1416(const Call& c) { (void)c;     Value a2_16642 = c[0]; 
return ({ const Value t21383 = a2_16642; ({ const Value t21384[] = {TX(1332), Value(3.0)}; invoke(t21383, NM(1093), SITE(13859), t21384, uint32_t(2)); }); });
}
// function 43037
static Sleeper g1434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16674 = c[0]; 
Value c2_16675 = TX(1480); Value a2_16676 = ({ const Value t21617 = S37_16674; ({ const Value t21618[] = {made(SHAPE(309), {c2_16675, c2_16675, c2_16675, c2_16675, Value(2.0), c2_16675, c2_16675, TX(1023)}), TX(13)}; invoke(t21617, NM(1091), SITE(14013), t21618, uint32_t(2)); }); }); Value h4_16677 = ({ const Value t21619 = S37_16674; ({ const Value t21620[] = {TX(263), add(get(S37_16674, NM(7), SITE(14014)), Value(0.8)), Value((num(get(S37_16674, NM(139), SITE(14015))) - 0.06))}; invoke(t21619, NM(719), SITE(14016), t21620, uint32_t(3)); }); }); Value b_16678 = ({ const Value t21621 = S37_16674; ({ const Value t21622[] = {TX(60), get(S37_16674, NM(7), SITE(14017)), add(get(S37_16674, NM(139), SITE(14018)), Value(0.02))}; invoke(t21621, NM(719), SITE(14019), t21622, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21623 = a2_16676; ({ const Value t21624[] = {get(S37_16674, NM(7), SITE(14020)), get(S37_16674, NM(139), SITE(14021))}; invoke(t21623, NM(1089), SITE(14022), t21624, uint32_t(2)); }); })});
(void)({ const double t21625 = 0.32; set(a2_16676, NM(614), Value(t21625), SITE(14023)); t21625; });
(void)({ const Value t21627 = ({ const Value t21626 = TX(1279); set(a2_16676, NM(144), t21626, SITE(14024)); t21626; }); set(a2_16676, NM(496), t21627, SITE(14025)); t21627; });
{ double i_16679 = 0.0;
for (; (i_16679 < 3.0); (i_16679 = (i_16679 + 1.0))) {
{
Value q2_16680 = ({ const Value t21629 = S37_16674; ({ const Value t21630[] = {TX(1035), ({ const Value t21631 = S37_16674; ({ const Value t21632[] = {TX(13), TX(9)}; invoke(t21631, NM(1090), SITE(14026), t21632, uint32_t(2)); }); })}; invoke(t21629, NM(1091), SITE(14027), t21630, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21633 = q2_16680; ({ const Value t21634[] = {add(get(S37_16674, NM(7), SITE(14028)), Value(1.3)), get(S37_16674, NM(139), SITE(14029))}; invoke(t21633, NM(1089), SITE(14030), t21634, uint32_t(2)); }); })});
(void)({ const double t21635 = (-1.0); set(q2_16680, NM(145), Value(t21635), SITE(14031)); t21635; });
(void)(co_await Each{({ const Value t21636 = q2_16680; ({ const Value t21637[] = {TX(1113), Value(3.0)}; invoke(t21636, NM(1093), SITE(14032), t21637, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21638 = q2_16680; ({ const Value t21639[] = {TX(216), Value(1.0)}; invoke(t21638, NM(1093), SITE(14033), t21639, uint32_t(2)); }); })});
(void)({ const Value t21640 = S37_16674; ({ const Value t21641[] = {TX(1309), Value((-22.0)), q2_16680}; invoke(t21640, NM(1075), SITE(14034), t21641, uint32_t(3)); }); });
(void)({ const Value t21643 = ({ const Value t21642 = TX(1268); set(a2_16676, NM(496), t21642, SITE(14035)); t21642; }); set(a2_16676, NM(144), t21643, SITE(14036)); t21643; });
if (truthy(({ const Value t21644 = S37_16674; ({ const Value t21645[] = {Value(0.5)}; invoke(t21644, NM(254), SITE(14037), t21645, uint32_t(1)); }); }))) {
{
(void)({ const Value t21646 = S37_16674; ({ const Value t21647[] = {TX(1344), Value((-16.0)), q2_16680}; invoke(t21646, NM(1075), SITE(14038), t21647, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21648 = q2_16680; ({ const Value t21649[] = {TX(1286), Value(1.6)}; invoke(t21648, NM(1093), SITE(14039), t21649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21650 = q2_16680; ({ const Value t21651[] = {TX(1083), Value(1.8)}; invoke(t21650, NM(1093), SITE(14040), t21651, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21652 = S37_16674; ({ const Value t21653[] = {Value(2.4)}; invoke(t21652, NM(1030), SITE(14041), t21653, uint32_t(1)); }); })});
}
(void)({ const Value t21657 = ({ const Value t21656 = ({ const Value t21654 = S37_16674; ({ const Value t21655[] = {TX(1279), TX(828), TX(1317)}; invoke(t21654, NM(1090), SITE(14042), t21655, uint32_t(3)); }); }); set(a2_16676, NM(496), t21656, SITE(14043)); t21656; }); set(a2_16676, NM(144), t21657, SITE(14044)); t21657; });
(void)({ const Value t21658 = S37_16674; ({ const Value t21659[] = {({ const Value t21660 = q2_16680; invoke(t21660, NM(590), SITE(14045), nullptr, uint32_t(0)); })}; invoke(t21658, NM(343), SITE(14046), t21659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21661 = S37_16674; ({ const Value t21662[] = {({ const Value t21663 = S37_16674; ({ const Value t21664[] = {Value(2.0), Value(5.0)}; invoke(t21663, NM(146), SITE(14047), t21664, uint32_t(2)); }); })}; invoke(t21661, NM(1030), SITE(14048), t21662, uint32_t(1)); }); })});
}
} }
(void)({ const double t21665 = 0.0; set(a2_16676, NM(496), Value(t21665), SITE(14049)); t21665; });
(void)({ const double t21666 = 0.0; set(a2_16676, NM(614), Value(t21666), SITE(14050)); t21666; });
(void)({ const bool t21668 = ({ const bool t21667 = true; set(h4_16677, NM(1097), Value(t21667), SITE(14051)); t21667; }); set(b_16678, NM(1097), Value(t21668), SITE(14052)); t21668; });
(void)(co_await Each{({ const Value t21669 = a2_16676; ({ const Value t21670[] = {TX(1411), Value(3.0)}; invoke(t21669, NM(1093), SITE(14053), t21670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21671 = a2_16676; ({ const Value t21672[] = {Value((-1.0))}; invoke(t21671, NM(590), SITE(14054), t21672, uint32_t(1)); }); })});
co_return undefined;
}
Value w1434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43065
static Sleeper g1435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16681 = c[0]; 
Value a2_16682 = ({ const Value t21673 = S37_16681; ({ const Value t21674[] = {({ Obj* t21675 = object(8); copyInto(t21675, ({ const Value t21676 = S37_16681; ({ const Value t21677[] = {TX(1023)}; invoke(t21676, NM(731), SITE(14055), t21677, uint32_t(1)); }); })); t21675->put(NM(841), TX(1330)); t21675->put(NM(92), TX(1481)); t21675->put(NM(98), TX(1481)); t21675->put(NM(849), TX(681)); t21675->put(NM(101), Value(0.0)); t21675->put(NM(94), Value(0.0)); t21675->put(NM(104), Value(0.0)); Value{t21675}; }), TX(254)}; invoke(t21673, NM(1091), SITE(14056), t21674, uint32_t(2)); }); });
(void)({ const Value t21678 = TX(977); set(a2_16682, NM(58), t21678, SITE(14057)); t21678; });
(void)(co_await Each{({ const Value t21679 = a2_16682; ({ const Value t21680[] = {get(S37_16681, NM(7), SITE(14058)), get(S37_16681, NM(139), SITE(14059))}; invoke(t21679, NM(1089), SITE(14060), t21680, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21681 = a2_16682; ({ const Value t21682[] = {TX(1025), Value(6.0), made(SHAPE(169), {TX(977)})}; invoke(t21681, NM(1093), SITE(14061), t21682, uint32_t(3)); }); })});
(void)({ const Value t21683 = ({ 0.0; undefined; }); set(a2_16682, NM(58), t21683, SITE(14062)); t21683; });
Value k_16683 = ({ const Value t21684 = S37_16681; ({ const Value t21685[] = {TX(1303), TX(9)}; invoke(t21684, NM(1091), SITE(14063), t21685, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21686 = k_16683; ({ const Value t21687[] = {add(get(S37_16681, NM(7), SITE(14064)), Value(1.0)), get(S37_16681, NM(139), SITE(14065)), made(SHAPE(269), {Value(true)})}; invoke(t21686, NM(1089), SITE(14066), t21687, uint32_t(3)); }); })});
(void)({ const double t21688 = 1.0; set(a2_16682, NM(145), Value(t21688), SITE(14067)); t21688; });
(void)(co_await Each{({ const Value t21689 = S37_16681; ({ const Value t21690[] = {({ const Value t21691 = k_16683; ({ const Value t21692[] = {TX(1286), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t21691, NM(1093), SITE(14068), t21692, uint32_t(3)); }); }), ({ const Value t21693 = a2_16682; ({ const Value t21694[] = {TX(1113), Value(2.6)}; invoke(t21693, NM(1093), SITE(14069), t21694, uint32_t(2)); }); })}; invoke(t21689, NM(300), SITE(14070), t21690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21695 = S37_16681; ({ const Value t21696[] = {({ const Value t21697 = a2_16682; ({ const Value t21698[] = {TX(376), Value(3.0)}; invoke(t21697, NM(1093), SITE(14071), t21698, uint32_t(2)); }); }), ({ const Value t21699 = k_16683; ({ const Value t21700[] = {TX(376), Value(3.0)}; invoke(t21699, NM(1093), SITE(14072), t21700, uint32_t(2)); }); })}; invoke(t21695, NM(300), SITE(14073), t21696, uint32_t(2)); }); })});
(void)({ const Value t21701 = S37_16681; ({ const Value t21702[] = {TX(1316), Value((-16.0)), k_16683}; invoke(t21701, NM(1075), SITE(14074), t21702, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21703 = S37_16681; ({ const Value t21704[] = {({ const Value t21705 = k_16683; ({ const Value t21706[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t21705, NM(590), SITE(14075), t21706, uint32_t(2)); }); }), ({ const Value t21707 = a2_16682; ({ const Value t21708[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t21707, NM(590), SITE(14076), t21708, uint32_t(2)); }); })}; invoke(t21703, NM(300), SITE(14077), t21704, uint32_t(2)); }); })});
co_return undefined;
}
Value w1435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43295
Value w1458(const Call& c) { (void)c;   const Value S37_16741 = c.fn->held_()[0];  Value r_16747 = c[0]; Value i_16748 = c[1]; 
return ({ const Value t22197 = r_16747; ({ const Value t22198[] = {Value(({ double t22199 = (num(get(S37_16741, NM(7), SITE(14426))) - 0.3); (t22199 - (num(i_16748) * 0.5)); })), Value((num(get(S37_16741, NM(139), SITE(14427))) - 0.06)), made(SHAPE(258), {Value(1.0)})}; invoke(t22197, NM(1089), SITE(14428), t22198, uint32_t(3)); }); });
}
// function 43400
Value w1479(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_16756 = c.fn->held_()[0];  Value a2_16784 = c[0]; Value i_16785 = c[1]; 
return ({ const Value t22442 = a2_16784; ({ const Value t22443[] = {Value(({ double t22444 = (num(D10_16756) - 3.0); (t22444 - (num(i_16785) * 0.8)); })), get(G.Z_1607, NM(142), SITE(14597)), made(SHAPE(269), {Value(true)})}; invoke(t22442, NM(1089), SITE(14598), t22443, uint32_t(3)); }); });
}
// function 45045
static Sleeper g1652(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17259 = c[0]; 
Value a2_17260 = ({ const Value t25749 = S37_17259; ({ const Value t25750[] = {({ const Value t25751 = S37_17259; ({ const Value t25752[] = {TX(1023), TX(1246), TX(1030), TX(1069)}; invoke(t25751, NM(1090), SITE(16788), t25752, uint32_t(4)); }); }), ({ const Value t25753 = S37_17259; ({ const Value t25754[] = {TX(13), TX(9)}; invoke(t25753, NM(1090), SITE(16789), t25754, uint32_t(2)); }); })}; invoke(t25749, NM(1091), SITE(16790), t25750, uint32_t(2)); }); }); Value k_17261 = (truthy(({ const Value t25757 = S37_17259; ({ const Value t25758[] = {Value(0.4)}; invoke(t25757, NM(254), SITE(16792), t25758, uint32_t(1)); }); })) ? ({ const Value t25755 = S37_17259; ({ const Value t25756[] = {TX(1303), TX(13)}; invoke(t25755, NM(1091), SITE(16791), t25756, uint32_t(2)); }); }) : null);
(void)({ const Value t25759 = ({ 0.0; undefined; }); set(a2_17260, NM(58), t25759, SITE(16793)); t25759; });
if (truthy(k_17261)) {
{
(void)({ const Value t25760 = ({ 0.0; undefined; }); set(k_17261, NM(58), t25760, SITE(16794)); t25760; });
(void)({ const Value t25761 = S37_17259; ({ const Value t25762[] = {({ const Value t25763 = k_17261; ({ const Value t25764[] = {add(get(G.WC_1563, NM(127), SITE(16795)), Value(2.2)), Value(23.9), G.slow2_1601}; invoke(t25763, NM(1089), SITE(16796), t25764, uint32_t(3)); }); })}; invoke(t25761, NM(343), SITE(16797), t25762, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25765 = a2_17260; ({ const Value t25766[] = {add(get(G.WC_1563, NM(127), SITE(16798)), Value(1.25)), Value(24.2), G.slow2_1601}; invoke(t25765, NM(1089), SITE(16799), t25766, uint32_t(3)); }); })});
(void)({ const double t25767 = (-1.0); set(a2_17260, NM(145), Value(t25767), SITE(16800)); t25767; });
(void)(co_await Each{({ const Value t25768 = a2_17260; ({ const Value t25769[] = {TX(216), Value(2.0)}; invoke(t25768, NM(1093), SITE(16801), t25769, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25770 = a2_17260; ({ const Value t25771[] = {TX(1279), ({ const Value t25772 = S37_17259; ({ const Value t25773[] = {Value(6.0), Value(10.0)}; invoke(t25772, NM(146), SITE(16802), t25773, uint32_t(2)); }); })}; invoke(t25770, NM(1093), SITE(16803), t25771, uint32_t(2)); }); })});
(void)({ const Value t25774 = S37_17259; ({ const Value t25775[] = {TX(1487), Value((-22.0)), a2_17260}; invoke(t25774, NM(1075), SITE(16804), t25775, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25776 = a2_17260; ({ const Value t25777[] = {TX(1165), Value(1.4)}; invoke(t25776, NM(1093), SITE(16805), t25777, uint32_t(2)); }); })});
if (truthy(k_17261)) {
{
(void)(co_await Each{({ const Value t25778 = k_17261; ({ const Value t25779[] = {add(get(G.WC_1563, NM(127), SITE(16806)), Value(1.6)), Value(24.1), G.slow2_1601}; invoke(t25778, NM(1089), SITE(16807), t25779, uint32_t(3)); }); })});
(void)({ const double t25780 = (-1.0); set(k_17261, NM(145), Value(t25780), SITE(16808)); t25780; });
(void)(co_await Each{({ const Value t25781 = S37_17259; ({ const Value t25782[] = {({ const Value t25783 = a2_17260; ({ const Value t25784[] = {TX(1138), Value(5.0), made(SHAPE(260), {Value(1.0)})}; invoke(t25783, NM(1093), SITE(16809), t25784, uint32_t(3)); }); }), ({ const Value t25785 = k_17261; ({ const Value t25786[] = {TX(69), Value(5.0)}; invoke(t25785, NM(1093), SITE(16810), t25786, uint32_t(2)); }); })}; invoke(t25781, NM(300), SITE(16811), t25782, uint32_t(2)); }); })});
(void)({ const Value t25787 = S37_17259; ({ const Value t25788[] = {TX(1487), Value((-22.0)), k_17261}; invoke(t25787, NM(1075), SITE(16812), t25788, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25789 = k_17261; ({ const Value t25790[] = {TX(1308), Value(1.4)}; invoke(t25789, NM(1093), SITE(16813), t25790, uint32_t(2)); }); })});
(void)({ const Value t25791 = S37_17259; ({ const Value t25792[] = {({ const Value t25793 = k_17261; ({ const Value t25794[] = {Value(1.0), G.slow2_1601}; invoke(t25793, NM(590), SITE(16814), t25794, uint32_t(2)); }); })}; invoke(t25791, NM(343), SITE(16815), t25792, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25795 = a2_17260; ({ const Value t25796[] = {Value(1.0), G.slow2_1601}; invoke(t25795, NM(590), SITE(16816), t25796, uint32_t(2)); }); })});
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46962
Value w1755(const Call& c) { (void)c;   const Value S37_17564 = c.fn->held_()[0];  Value a2_17573 = c[0]; 
return ({ const Value t27695 = a2_17573; ({ const Value t27696[] = {({ const Value t27697 = S37_17564; ({ const Value t27698[] = {TX(974), TX(1033), TX(828)}; invoke(t27697, NM(1090), SITE(18059), t27698, uint32_t(3)); }); }), Value(3.0), made(SHAPE(169), {TX(978)})}; invoke(t27695, NM(1093), SITE(18060), t27696, uint32_t(3)); }); });
}
// tone 48396
Value w1802(const Call& c) { (void)c;   const Value tint4_17785 = c.fn->held_()[0];  Value v_17792 = c[0]; 
return ({ const Value t28283[] = {add(TX(1692), ({ const Value t28286 = ({ const Value t28284 = v_17792; ({ const Value t28285[] = {Value(function(w1803, "", 1, {}, 2))}; invoke(t28284, NM(16), SITE(18512), t28285, uint32_t(1)); }); }); ({ const Value t28287[] = {TX(2)}; invoke(t28286, NM(17), SITE(18513), t28287, uint32_t(1)); }); }))}; call(tint4_17785, undefined, t28283, uint32_t(1)); });
}
// mean 51973
double f1861(double i_18573, double j_18574, double r__18526, Value Q6_18525) { Globals& G = *now_; 
double a3_18575 = Jmax(0.0, (i_18573 - r__18526)); double b_18576 = Jmin(G.GW_1774, ((i_18573 + r__18526) + 1.0)); double e_18577 = Jmax(0.0, (j_18574 - r__18526)); double g_18578 = Jmin(G.GH_1775, ((j_18574 + r__18526) + 1.0)); double W_2_18579 = (G.GW_1774 + 1.0);
return (num(({ double t30011 = ({ double t30010 = ({ Value t30009 = element(Q6_18525, ((g_18578 * W_2_18579) + b_18576)); (num(t30009) - num(element(Q6_18525, ((e_18577 * W_2_18579) + b_18576)))); }); (t30010 - num(element(Q6_18525, ((g_18578 * W_2_18579) + a3_18575)))); }); add(Value(t30011), element(Q6_18525, ((e_18577 * W_2_18579) + a3_18575))); })) / ((b_18576 - a3_18575) * (g_18578 - e_18577)));
}
// function 58129
Value w2011(const Call& c) { Globals& G = *now_; (void)c;   const double l_19900 = num(c.fn->held_()[0]);   
return Value((G.LANE_268 * l_19900));
}
// strong 58224
double f2031(Value p_20043) { 
return (0.36 + (0.64 * num(p_20043)));
}
// function 58335
Value w2063(const Call& c) { (void)c;     Value q2_20140 = c[0]; 
return Value((f2061(q2_20140) && f2059(q2_20140)));
}
// function 58356
Value w2073(const Call& c) { (void)c;     Value q2_20166 = c[0]; 
return Value(less(get(q2_20166, NM(544), SITE(21403)), Value(0.3), 1));
}
// dk 59493
Value f2139(Value v_20901, double f3_20902) { 
return ({ const Value t34143 = v_20901; ({ const Value t34144[] = {Value(function(w2140, "", 1, {Value(f3_20902)}, 2))}; invoke(t34143, NM(16), SITE(22028), t34144, uint32_t(1)); }); });
}
// along4 61680
Value f2166(Value o_21077, double f3_21078, double w_21079, Value out10_21055, Value a2_21052, Value b_21053) { if (missing(f3_21078)) f3_21078 = 0.66; if (missing(w_21079)) w_21079 = 0.05; 
return ({ const Value t34443 = out10_21055; ({ const Value t34444[] = {made(SHAPE(412), {listed({listed({Value((std::floor((num(a2_21052) / 50.0)) * 50.0)), o_21077}), listed({Value((std::ceil((num(b_21053) / 50.0)) * 50.0)), o_21077})}), Value(w_21079), listed({Value(f3_21078), Value(f3_21078), Value(f3_21078)})})}; invoke(t34443, NM(2), SITE(22166), t34444, uint32_t(1)); }); });
}
// lean_ 64035
double f2280(double X_22255, Value i_22256, Value way5_22257, Value R5_22196, Box* land2_21679, double n3_22186, Box* f3_21682, double i0_22189, double dx_22188, Value z_22187, Value z2_22203, Value R22_22205, double dx2_22204, Value world_21663) { Globals& G = *now_; 
double a3_22258 = ((({ Value t37294 = ({ Value t37290 = get(R5_22196, NM(203), SITE(23874)); element(t37290, ({ const Value t37288 = land2_21679->v; ({ const Value t37289[] = {Value(n3_22186), f3_21682->v, add(add(Value(i0_22189), i_22256), Value(1.0))}; invoke(t37288, NM(1436), SITE(23875), t37289, uint32_t(3)); }); })); }); (num(t37294) - num(({ Value t37293 = get(R5_22196, NM(203), SITE(23876)); element(t37293, ({ const Value t37291 = land2_21679->v; ({ const Value t37292[] = {Value(n3_22186), f3_21682->v, Value((num(add(Value(i0_22189), i_22256)) - 1.0))}; invoke(t37291, NM(1436), SITE(23877), t37292, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22188)) * num(way5_22257)); double t_22259 = ({ double t37301 = Jmax(0.0, ({ double t37299 = ({ Value t37298 = ({ Value t37297 = get(R5_22196, NM(203), SITE(23878)); element(t37297, ({ const Value t37295 = land2_21679->v; ({ const Value t37296[] = {Value(n3_22186), f3_21682->v, add(Value(i0_22189), i_22256)}; invoke(t37295, NM(1436), SITE(23879), t37296, uint32_t(3)); }); })); }); (num(t37298) - num(f2277(X_22255, R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663))); }); (t37299 / Jmax(4.0, (num(z_22187) - num(z2_22203)))); })); (t37301 * (1.0 + (0.9 * num(({ const Value t37300[] = {Value((num(z_22187) - num(z2_22203))), Value(12.0), Value(55.0)}; call(G.ease_263, undefined, t37300, uint32_t(3)); }))))); });
return ((a3_22258 < 0.0) ? 0.0 : Jhypot(a3_22258, t_22259));
}
// glareLow 64137
Value f2291(double q2_22321, Box* inTunnel_21778, Box* L5_21718, Box* w_21666, Box* yh_21694, Box* here3_21689, Box* sunX_21703, Value box11_21662, Box* c2_21661, Box* bot_21695) { Globals& G = *now_; 
if (truthy(({ const Value t37367 = inTunnel_21778->v; truthy(t37367) ? t37367 : Value(less(get(L5_21718->v, NM(1402), SITE(23901)), Value(0.02), 0)); }))) {
return undefined;
}
double R5_22322 = (num(w_21666->v) * 0.74); double Y02_22323 = (num(yh_21694->v) - 6.0); double A4_22324 = ({ double t37371 = ({ double t37368 = ((0.3 * q2_22321) * num(get(L5_21718->v, NM(1402), SITE(23902)))); (t37368 * (1.0 - (0.5 * num(get(here3_21689->v, NM(207), SITE(23903)))))); }); (t37371 * (1.0 - num(({ const Value t37369[] = {Value(std::fabs(({ double t37370 = (num(sunX_21703->v) - num(get(box11_21662, NM(7), SITE(23904)))); (t37370 - (num(w_21666->v) / 2.0)); }))), Value((num(w_21666->v) * 0.5)), Value((num(w_21666->v) * 1.1))}; call(G.ease_263, undefined, t37369, uint32_t(3)); })))); });
if ((A4_22324 < 0.006)) {
return undefined;
}
Value g_22325 = ({ const Value t37372 = c2_21661->v; ({ const Value t37373[] = {sunX_21703->v, Value(Y02_22323), Value(0.0), sunX_21703->v, Value(Y02_22323), Value(R5_22322)}; invoke(t37372, NM(44), SITE(23905), t37373, uint32_t(6)); }); });
for (Walk t37374(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t37374.next();) { const Value t37375 = listOf(t37374.now()); Value u_22327 = element(t37375, 0.0); Value e_22328 = element(t37375, 1.0);
(void)({ const Value t37376 = g_22325; ({ const Value t37377[] = {u_22327, ({ const Value t37378[] = {get(L5_21718->v, NM(262), SITE(23906)), Value((A4_22324 * num(e_22328)))}; call(G.css2_2023, undefined, t37378, uint32_t(2)); })}; invoke(t37376, NM(45), SITE(23907), t37377, uint32_t(2)); }); });
}
(void)({ const Value t37379 = g_22325; set(c2_21661->v, NM(27), t37379, SITE(23908)); t37379; });
double y02_22326 = Jmax(num(get(box11_21662, NM(8), SITE(23909))), (Y02_22323 - R5_22322));
(void)({ const Value t37380 = c2_21661->v; ({ const Value t37381[] = {get(box11_21662, NM(7), SITE(23910)), Value(y02_22326), w_21666->v, Value((Jmin(num(bot_21695->v), (Y02_22323 + R5_22322)) - y02_22326))}; invoke(t37380, NM(46), SITE(23911), t37381, uint32_t(4)); }); });
return undefined;
}
// clod 64164
Value f2294(Box* RG_21675, Box* rt_21715, Box* ra_21713, Box* rb_21714, Value world_21663, Box* frost_21751, Box* L5_21718, Box* dry6_21752, Box* now4_21743, Box* bare6_21709, Box* carX_21692, Value rill_21742, Box* ground7_21754, Box* rock3_21755, Box* here3_21689, Box* autumn2_21708, Box* doy_21707, Box* snowy7_21750, Box* white2_21712) { Globals& G = *now_; 
Value R5_22345 = element(RG_21675->v, (less(rt_21715->v, Value(0.5), 0) ? ra_21713->v : rb_21714->v)); Value id_22346 = (less(rt_21715->v, Value(0.5), 0) ? ra_21713->v : rb_21714->v); Value so_22347 = ({ const Value t37409[] = {get(get(world_21663, NM(79), SITE(23930)), NM(50), SITE(23931)), id_22346}; call(G.soilOf2_1987, undefined, t37409, uint32_t(2)); }); Value leaf4_22348 = f2545(({ const Value t37410 = L5_21718->v; ({ const Value t37411[] = {f2546(({ const Value t37412 = f2541(get(R5_22345, NM(1520), SITE(23932)), doy_21707); truthy(t37412) ? t37412 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_21663, bare6_21709, doy_21707, here3_21689)}; invoke(t37410, NM(297), SITE(23933), t37411, uint32_t(1)); }); }), undefined, snowy7_21750, white2_21712); double warm16_22349 = (1.0 - num(bare6_21709->v));
return made(SHAPE(457), {carX_21692->v, rill_21742, ground7_21754->v, f2545(rock3_21755->v, Value(0.3), snowy7_21750, white2_21712), f2545(({ const Value t37413 = L5_21718->v; ({ const Value t37414[] = {({ const Value t37417 = so_22347; truthy(t37417) ? t37417 : (truthy(({ const Value t37416 = ({ const Value t37415 = get(R5_22345, NM(518), SITE(23935)); truthy(t37415) ? t37415 : get(R5_22345, NM(1521), SITE(23936)); }); truthy(t37416) ? t37416 : get(R5_22345, NM(1351), SITE(23937)); })) ? get(R5_22345, NM(365), SITE(23934)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t37413, NM(297), SITE(23938), t37414, uint32_t(1)); }); }), Value(0.4), snowy7_21750, white2_21712), ({ const Value t37418[] = {leaf4_22348, ground7_21754->v, Value(0.3)}; call(G.mixc2_2024, undefined, t37418, uint32_t(3)); }), (truthy(({ const Value t37419 = get(R5_22345, NM(518), SITE(23939)); truthy(t37419) ? t37419 : get(R5_22345, NM(1521), SITE(23940)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R5_22345, NM(518), SITE(23942))) ? 0.55 : (truthy(get(R5_22345, NM(1351), SITE(23941))) ? 0.3 : 0.62))), ({ const Value t37420[] = {Value((num(({ const Value t37421 = get(here3_21689->v, NM(345), SITE(23943)); truthy(t37421) ? t37421 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_260, undefined, t37420, uint32_t(3)); }), ((((warm16_22349 > 0.3) && less(autumn2_21708->v, Value(0.7), 0)) && !truthy(get(R5_22345, NM(1351), SITE(23945)))) ? (truthy(get(R5_22345, NM(518), SITE(23944))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// p 64198
Value f2299(double d_22381, Value z_22382, Value H6_22383, Box* PX_21697, Value X_22375, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 
return listed({f2528(add(X_22375, Value(d_22381)), z_22382, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(H6_22383, z_22382, yh_21694, H0_21691, f3_21682, dz_21674))});
}
// headland 64326
Value f2310(double n3_22468, Value z_22469, double dx_22470, double i0_22471, double N9_22472, Value x02_22473, Box* B13_21822, Box* Y_21821, Value RIM3_21825, Box* RG_21675, Box* ra_21713, Box* rb_21714, Value world_21663, Box* c2_21661, Box* SP_21763, Box* airy2_21759, Box* time_21676, Box* L5_21718, Box* f3_21682, Box* dz_21674, Box* tone3_21761, Box* rock3_21755, Value J4_21823, Box* ground7_21754, Value st6_21664, Box* here3_21689) { 
double m3_22474 = (num(f3_21682->v) / num(add(z_22469, dz_21674->v))); Value r_22475 = f2549(z_22469, rock3_21755->v, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689);
double a2_22476 = (-1.0);
{ double i_22496 = 0.0;
for (; (i_22496 <= N9_22472); (i_22496 = (i_22496 + 1.0))) {
{
bool on13_22497 = (((i_22496 < N9_22472) && (({ Value t37689 = element(B13_21822->v, i_22496); (num(t37689) - num(element(Y_21821->v, i_22496))); }) > 3.0)) && !truthy(element(J4_21823, i_22496)));
if ((on13_22497 && (a2_22476 < 0.0))) {
(void)(a2_22476 = i_22496);
}
if ((!on13_22497 && (a2_22476 >= 0.0))) {
{
(void)({ double t37690 = a2_22476; f2311(t37690, (i_22496 - 1.0), m3_22474, B13_21822, Y_21821, RIM3_21825, RG_21675, ra_21713, rb_21714, world_21663, n3_22468, i0_22471, c2_21661, x02_22473, SP_21763, r_22475, z_22469, airy2_21759, time_21676, L5_21718, st6_21664, here3_21689); });
(void)(a2_22476 = (-1.0));
}
}
}
} }
return undefined;
}
// function 64938
Value w2366(const Call& c) { (void)c;     Value w2_22875 = c[0]; 
return get(w2_22875, NM(224), SITE(24635));
}
// on13 64970
Value f2373(double X_22915, Value world_21663, bool pole2_22902, Value st6_21664) { 
Value q2_22916 = ({ const Value t38788 = world_21663; ({ const Value t38789[] = {Value(X_22915)}; invoke(t38788, NM(452), SITE(24693), t38789, uint32_t(1)); }); });
return ({ const Value t38793 = ({ const Value t38790 = q2_22916; !truthy(t38790) ? t38790 : Value(equal(get(q2_22916, NM(498), SITE(24694)), Value(pole2_22902))); }); !truthy(t38793) ? t38793 : Value(!truthy(get(({ const Value t38791 = world_21663; ({ const Value t38792[] = {Value(X_22915), get(st6_21664, NM(153), SITE(24695))}; invoke(t38791, NM(54), SITE(24696), t38792, uint32_t(2)); }); }), NM(491), SITE(24697)))); });
}
// sag 65406
Value f2387(Value A4_23076, Value B14_23077, double d_23078, double u_23079, double m3_22947) { 
double q2_23080 = (1.0 - u_23079); double e_23081 = ((num(({ Value t39474 = element(A4_23076, 1.0); add(t39474, element(B14_23077, 1.0)); })) / 2.0) + (d_23078 * m3_22947));
return listed({({ Value t39476 = element(A4_23076, 0.0); add(t39476, Value((({ Value t39475 = element(B14_23077, 0.0); (num(t39475) - num(element(A4_23076, 0.0))); }) * u_23079))); }), Value(({ double t39477 = (((q2_23080 * q2_23080) * num(element(A4_23076, 1.0))) + (((2.0 * q2_23080) * u_23079) * e_23081)); (t39477 + ((u_23079 * u_23079) * num(element(B14_23077, 1.0)))); }))});
}
// side8 67018
Value f2515(Value X_23922, double e_23923, Box* c2_21661, Value box11_21662, Box* right2_21696, double y_23920, Box* PX_21697, Value zt_23918, Box* PY_21698, Value world_21663, double zl_23919, Box* bot_21695, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 
(void)({ const Value t42050 = c2_21661->v; ({ const Value t42051[] = {((e_23923 < 0.0) ? Value((num(get(box11_21662, NM(7), SITE(26623))) - 9.0)) : add(right2_21696->v, Value(9.0))), Value(y_23920)}; invoke(t42050, NM(187), SITE(26624), t42051, uint32_t(2)); }); });
(void)({ const Value t42052 = c2_21661->v; ({ const Value t42053[] = {f2528(X_23922, zt_23918, carX_21692, s2_21684, f3_21682, dz_21674), Value(y_23920)}; invoke(t42052, NM(186), SITE(26625), t42053, uint32_t(2)); }); });
(void)({ const Value t42054 = c2_21661->v; ({ const Value t42055[] = {f2528(X_23922, zt_23918, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t42056 = world_21663; ({ const Value t42057[] = {X_23922}; invoke(t42056, NM(42), SITE(26626), t42057, uint32_t(1)); }); }), zt_23918, yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t42054, NM(186), SITE(26627), t42055, uint32_t(2)); }); });
(void)({ const Value t42058 = c2_21661->v; ({ const Value t42059[] = {f2528(X_23922, Value(zl_23919), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t42060 = world_21663; ({ const Value t42061[] = {X_23922}; invoke(t42060, NM(42), SITE(26628), t42061, uint32_t(1)); }); }), Value(zl_23919), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t42058, NM(186), SITE(26629), t42059, uint32_t(2)); }); });
(void)({ const Value t42062 = c2_21661->v; ({ const Value t42063[] = {f2528(X_23922, Value(zl_23919), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(9.0))}; invoke(t42062, NM(186), SITE(26630), t42063, uint32_t(2)); }); });
(void)({ const Value t42064 = c2_21661->v; ({ const Value t42065[] = {((e_23923 < 0.0) ? Value((num(get(box11_21662, NM(7), SITE(26631))) - 9.0)) : add(right2_21696->v, Value(9.0))), add(bot_21695->v, Value(9.0))}; invoke(t42064, NM(186), SITE(26632), t42065, uint32_t(2)); }); });
(void)({ const Value t42066 = c2_21661->v; invoke(t42066, NM(185), SITE(26633), nullptr, uint32_t(0)); });
return undefined;
}
// isSea 63045
bool f2543(Value q2_24114, Box* RG_21675) { 
return !!truthy(get(element(RG_21675->v, q2_24114), NM(497), SITE(26661)));
}
// function 67446
Value w2657(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value x_24616 = c.fn->held_()[1]; const double a2_24621 = num(c.fn->held_()[2]); const Value b_24622 = c.fn->held_()[3]; const Value w_24618 = c.fn->held_()[4]; const double base11_24637 = num(c.fn->held_()[5]); Box* lo_24632 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_24636 = num(c.fn->held_()[7]); const Value h4_24619 = c.fn->held_()[8]; const Value air_24634 = c.fn->held_()[9];  Value q2_24673 = c[0]; Value i_24674 = c[1]; 
return ({ const Value t42950 = c2_24612; const Value t42951 = element(t42950, (truthy(i_24674) ? TX(116) : TX(117))); ({ const Value t42952[] = {f2653(element(q2_24673, 0.0), x_24616, a2_24621, b_24622, w_24618), Value(f2654(element(q2_24673, 1.0), base11_24637, lo_24632, span7_24636, h4_24619, air_24634))}; call(t42951, t42950, t42952, uint32_t(2)); }); });
}
// function 73077
Value w2847(const Call& c) { (void)c;     Value v_25881 = c[0]; 
return Value((num(v_25881) * 0.8));
}
// function 73112
Value w2851(const Call& c) { (void)c;     Value b_25897 = c[0]; 
return listed({listed({Value(0.0), b_25897}), listed({Value(21.0), b_25897})});
}
// win3 78467
Value f2915(double a2_26337, double n3_26338, Value K2_26322, Value P15_26323, Value x_26326, Value mat5_26324, Value s2_26325, Value lit8_26331) { Globals& G = *now_; 
(void)({ const Value t46481[] = {K2_26322, P15_26323, add(x_26326, Value(a2_26337)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t46482[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_26324, undefined, t46482, uint32_t(1)); }), Value(((num(s2_26325) * 3.0) + n3_26338)), lit8_26331, ({ const Value t46483[] = {P15_26323}; call(G.all2_2625, undefined, t46483, uint32_t(1)); })}; call(G.window2_2616, undefined, t46481, uint32_t(10)); });
if (truthy(({ const Value t46484[] = {P15_26323}; call(G.all2_2625, undefined, t46484, uint32_t(1)); }))) {
(void)({ const Value t46485 = P15_26323; ({ const Value t46486[] = {listed({listed({listed({add(add(x_26326, Value(a2_26337)), Value(0.55)), Value(1.0)}), listed({add(add(x_26326, Value(a2_26337)), Value(0.55)), Value(1.95)})})}), ({ const Value t46487 = K2_26322; ({ const Value t46488[] = {G.BLACK10_2620, Value(0.4)}; invoke(t46487, NM(263), SITE(29441), t46488, uint32_t(2)); }); }), Value(0.6)}; invoke(t46485, NM(276), SITE(29442), t46486, uint32_t(3)); }); });
}
return undefined;
}
// function 78485
Value w2916(const Call& c) { (void)c;   const Value x_26326 = c.fn->held_()[0]; const Value w_26327 = c.fn->held_()[1]; const Value h4_26328 = c.fn->held_()[2];  Value a2_26341 = c[0]; 
return listed({listed({add(x_26326, Value((num(a2_26341) * num(w_26327)))), Value(0.0)}), listed({add(x_26326, Value((num(a2_26341) * num(w_26327)))), Value((num(h4_26328) - 0.3))})});
}
// function 80188
Value w2961(const Call& c) { (void)c;   const Value c2_26596 = c.fn->held_()[0];  const Value t47150 = listOf(c[0]); Value x_26632 = element(t47150, 0.0); Value y_26633 = element(t47150, 1.0); Value e_26634 = c[1]; 
return ({ const Value t47151 = c2_26596; const Value t47152 = element(t47151, (truthy(e_26634) ? TX(116) : TX(117))); ({ const Value t47153[] = {x_26632, y_26633}; call(t47152, t47151, t47153, uint32_t(2)); }); });
}
// sack2 80690
Value f2991(Value S37_26921, double x_26922, Value col_26923, double w_26924, double h4_26925) { if (missing(w_26924)) w_26924 = 0.62; if (missing(h4_26925)) h4_26925 = 0.62; 
const Value t47668 = S37_26921; needObject(t47668); Value P15_26926 = get(t47668, NM(832), SITE(30174)); Value mat5_26927 = get(t47668, NM(270), SITE(30175));
(void)({ const Value t47669 = P15_26926; ({ const Value t47670[] = {listed({listed({Value((x_26922 - (w_26924 * 0.42))), Value(0.0)}), listed({Value((x_26922 - (w_26924 / 2.0))), Value((h4_26925 * 0.5))}), listed({Value((x_26922 - (w_26924 * 0.46))), Value(h4_26925)}), listed({Value((x_26922 + (w_26924 * 0.46))), Value(h4_26925)}), listed({Value((x_26922 + (w_26924 / 2.0))), Value((h4_26925 * 0.5))}), listed({Value((x_26922 + (w_26924 * 0.42))), Value(0.0)})}), ({ const Value t47671[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_26927, undefined, t47671, uint32_t(1)); })}; invoke(t47669, NM(275), SITE(30176), t47670, uint32_t(2)); }); });
(void)({ const Value t47672 = P15_26926; ({ const Value t47673[] = {listed({listed({Value((x_26922 - (w_26924 * 0.5))), Value((h4_26925 - 0.03))}), listed({Value((x_26922 - (w_26924 * 0.46))), Value((h4_26925 + 0.09))}), listed({Value((x_26922 + (w_26924 * 0.46))), Value((h4_26925 + 0.09))}), listed({Value((x_26922 + (w_26924 * 0.5))), Value((h4_26925 - 0.03))})}), ({ const Value t47674[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_26927, undefined, t47674, uint32_t(1)); })}; invoke(t47672, NM(275), SITE(30177), t47673, uint32_t(2)); }); });
(void)f2988(S37_26921, x_26922, (h4_26925 + 0.07), (w_26924 * 0.84), 0.2, col_26923, 3.0, MISSING);
return undefined;
}
// function 80722
Value w2997(const Call& c) { (void)c;   const Value n3_26975 = c.fn->held_()[0];  Value q2_26985 = c[0]; 
return ({ const double t47766 = Jmod(num(n3_26975), num(q2_26985)); truthy(t47766) ? Value(t47766) : Value(equal(q2_26985, Value(1.0))); });
}
// function 81167
Value w3007(const Call& c) { (void)c;   const Value w_26995 = c.fn->held_()[0];  Value a2_27031 = c[0]; 
return listed({listed({Value((num(a2_27031) * num(w_26995))), Value(0.1)}), listed({Value((num(a2_27031) * num(w_26995))), Value(2.7)})});
}
// railway 84494
Value f3139(Value K2_28159, Value t_28160) { Globals& G = *now_; 
const Value t50394 = K2_28159; needObject(t50394); Value c2_28161 = get(t50394, NM(160), SITE(31712)); Value L5_28162 = get(t50394, NM(192), SITE(31713)); Value css12_28163 = get(t50394, NM(263), SITE(31714)); Value world_28164 = get(t50394, NM(150), SITE(31715)); Value PX_28165 = get(t50394, NM(323), SITE(31716)); Value PY_28166 = get(t50394, NM(324), SITE(31717)); Value f3_28167 = get(t50394, NM(202), SITE(31718)); Value dz_28168 = get(t50394, NM(314), SITE(31719)); Value time_28169 = get(t50394, NM(154), SITE(31720)); double z_28170 = 57.0; double m3_28171 = (num(f3_28167) / num(add(Value(z_28170), dz_28168))); Value a2_28172 = add(get(t_28160, NM(78), SITE(31721)), Value(170.0)); double b_28173 = (num(get(t_28160, NM(76), SITE(31722))) - 190.0); double len3_28174 = (b_28173 - num(a2_28172)); Value mat5_28175 = ({ const Value t50395[] = {K2_28159}; call(G.near6_2704, undefined, t50395, uint32_t(1)); }); Value ink2_28176 = ({ const Value t50396 = K2_28159; ({ const Value t50397[] = {get(K2_28159, NM(49), SITE(31723)), Value(0.7)}; invoke(t50396, NM(263), SITE(31724), t50397, uint32_t(2)); }); }); Value con_28177 = ({ const Value t50398[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_28175, undefined, t50398, uint32_t(1)); }); Value dk_28178 = ({ const Value t50399[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_28175, undefined, t50399, uint32_t(1)); }); double x02_28180 = Jmax(num(a2_28172), (num(get(K2_28159, NM(148), SITE(31725))) - 40.0)); double x12_28181 = Jmin(b_28173, num(add(get(K2_28159, NM(149), SITE(31726)), Value(40.0))));
if ((x12_28181 < x02_28180)) {
return undefined;
}
(void)({ const double t50400 = 0.9; set(c2_28161, NM(183), Value(t50400), SITE(31727)); t50400; });
{ double i_28189 = std::ceil(((x02_28180 - 30.0) / 30.0));
for (; (i_28189 <= ((x12_28181 + 30.0) / 30.0)); (i_28189 = (i_28189 + 1.0))) {
{
double X_28190 = (i_28189 * 30.0);
if ((less(Value(X_28190), a2_28172, 0) || (X_28190 > b_28173))) {
continue;
}
Value P15_28191 = ({ const Value t50402[] = {K2_28159, ({ const Value t50403[] = {Value(X_28190), Value(z_28170)}; call(PX_28165, undefined, t50403, uint32_t(2)); }), add(({ const Value t50404[] = {({ const Value t50405 = world_28164; ({ const Value t50406[] = {Value(X_28190)}; invoke(t50405, NM(42), SITE(31728), t50406, uint32_t(1)); }); }), Value(z_28170)}; call(PY_28166, undefined, t50404, uint32_t(2)); }), Value(1.0)), Value(m3_28171), ink2_28176}; call(G.pen5_2707, undefined, t50402, uint32_t(5)); });
(void)({ const Value t50407 = P15_28191; ({ const Value t50408[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2805 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2805 - 1.6))}), listed({Value(2.6), Value((G.DECK_2805 - 1.6))}), listed({Value(0.8), Value((G.DECK_2805 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_28177}; invoke(t50407, NM(275), SITE(31729), t50408, uint32_t(2)); }); });
if (less(({ const Value t50409[] = {get(world_28164, NM(137), SITE(31730)), Value(2470.0), Value(i_28189)}; call(G.hash_264, undefined, t50409, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t50410 = P15_28191; ({ const Value t50411[] = {({ const Value t50412[] = {Value(double(i32(i_28189) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2721, undefined, t50412, uint32_t(7)); }), ({ const Value t50413[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_28175, undefined, t50413, uint32_t(1)); }), Value(false)}; invoke(t50410, NM(275), SITE(31731), t50411, uint32_t(3)); }); });
}
}
} }
double n3_28182 = 4.0; double car3_28183 = 21.6; double cycle_28184 = (2.0 * ((len3_28174 / 14.0) + 26.0)); double way4_28185 = ((len3_28174 - 90.0) / 14.0);
for (Walk t50414(listed({Value(0.0), Value(1.0)})); t50414.next();) { Value k2_28192 = t50414.now();
{
double u_28193 = Jmod((Jmod(num(add(time_28169, Value(((num(k2_28192) * cycle_28184) * 0.47)))), cycle_28184) + cycle_28184), cycle_28184); double half6_28194 = (cycle_28184 / 2.0); double v_28195 = ((u_28193 < half6_28194) ? u_28193 : (u_28193 - half6_28194)); double dir_28196 = ((u_28193 < half6_28194) ? 1.0 : (-1.0)); Value p_28197 = ({ const Value t50415[] = {Value(v_28195), Value(13.0), Value((13.0 + way4_28185))}; call(G.ease_263, undefined, t50415, uint32_t(3)); }); Value X_28198 = ({ Value t50416 = add(a2_28172, Value(45.0)); add(t50416, Value((num(((dir_28196 > 0.0) ? p_28197 : Value((1.0 - num(p_28197))))) * (len3_28174 - 90.0)))); }); Value q2_28199 = (truthy(k2_28192) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_28200 = 0.0;
for (; (e_28200 < n3_28182); (e_28200 = (e_28200 + 1.0))) {
{
Value Xc_28201 = add(X_28198, Value(((dir_28196 * (1.5 - e_28200)) * (car3_28183 + 0.5)))); Value x_28202 = ({ const Value t50418[] = {Xc_28201, Value(z_28170)}; call(PX_28165, undefined, t50418, uint32_t(2)); });
if ((less(x_28202, Value((num(get(get(K2_28159, NM(113), SITE(31732)), NM(7), SITE(31733))) - (car3_28183 * m3_28171))), 0) || less(x_28202, add(get(K2_28159, NM(327), SITE(31734)), Value((car3_28183 * m3_28171))), 1))) {
continue;
}
Value P15_28203 = ({ const Value t50419[] = {K2_28159, x_28202, Value(({ double t50420 = f3140(Xc_28201, PY_28166, world_28164, z_28170, m3_28171); (t50420 - ((0.5 + (num(k2_28192) * 0.2)) * m3_28171)); })), Value(m3_28171), ink2_28176, Value(dir_28196)}; call(G.pen5_2707, undefined, t50419, uint32_t(6)); });
(void)({ const Value t50421 = P15_28203; ({ const Value t50422[] = {Value(((-car3_28183) / 2.0)), Value(0.3), Value(car3_28183), Value(3.1), ({ const Value t50423[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_28175, undefined, t50423, uint32_t(1)); })}; invoke(t50421, NM(113), SITE(31735), t50422, uint32_t(5)); }); });
(void)({ const Value t50424 = P15_28203; ({ const Value t50425[] = {Value(((-car3_28183) / 2.0)), Value(0.5), Value(car3_28183), Value(0.5), ({ const Value t50426[] = {q2_28199}; call(mat5_28175, undefined, t50426, uint32_t(1)); }), Value(false)}; invoke(t50424, NM(113), SITE(31736), t50425, uint32_t(6)); }); });
if (!truthy(e_28200)) {
(void)({ const Value t50427 = P15_28203; ({ const Value t50428[] = {listed({listed({Value(((car3_28183 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_28183 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_28183 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_28183 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t50429[] = {q2_28199}; call(mat5_28175, undefined, t50429, uint32_t(1)); })}; invoke(t50427, NM(275), SITE(31737), t50428, uint32_t(2)); }); });
}
Value w_28204 = ({ const Value t50430 = K2_28159; ({ const Value t50431[] = {({ const Value t50432 = K2_28159; ({ const Value t50433[] = {({ const Value t50434 = L5_28162; ({ const Value t50435[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t50434, NM(297), SITE(31738), t50435, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_28162, NM(224), SITE(31739)))))}; invoke(t50432, NM(264), SITE(31740), t50433, uint32_t(3)); }); })}; invoke(t50430, NM(263), SITE(31741), t50431, uint32_t(1)); }); });
(void)({ const Value t50436 = c2_28161; invoke(t50436, NM(180), SITE(31742), nullptr, uint32_t(0)); });
{ double j_28205 = 0.0;
for (; (j_28205 < 7.0); (j_28205 = (j_28205 + 1.0))) {
(void)({ const Value t50438 = c2_28161; ({ const Value t50439[] = {Value((num(({ const Value t50440 = P15_28203; ({ const Value t50441[] = {Value(((((-car3_28183) / 2.0) + 1.0) + (j_28205 * 2.9)))}; invoke(t50440, NM(114), SITE(31743), t50441, uint32_t(1)); }); })) - ((dir_28196 < 0.0) ? (2.1 * m3_28171) : 0.0))), ({ const Value t50442 = P15_28203; ({ const Value t50443[] = {Value(2.8)}; invoke(t50442, NM(271), SITE(31744), t50443, uint32_t(1)); }); }), Value((2.1 * m3_28171)), Value((1.35 * m3_28171))}; invoke(t50438, NM(245), SITE(31745), t50439, uint32_t(4)); }); });
} }
(void)({ const Value t50444 = w_28204; set(c2_28161, NM(27), t50444, SITE(31746)); t50444; });
(void)({ const Value t50445 = c2_28161; invoke(t50445, NM(182), SITE(31747), nullptr, uint32_t(0)); });
if ((less(get(L5_28162, NM(224), SITE(31748)), Value(0.01), 1) && !truthy(e_28200))) {
(void)({ const Value t50446[] = {K2_28159, ({ const Value t50447 = P15_28203; ({ const Value t50448[] = {Value((car3_28183 / 2.0))}; invoke(t50447, NM(114), SITE(31749), t50448, uint32_t(1)); }); }), ({ const Value t50449 = P15_28203; ({ const Value t50450[] = {Value(1.0)}; invoke(t50449, NM(271), SITE(31750), t50450, uint32_t(1)); }); }), Value((3.0 * m3_28171)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_28162, NM(224), SITE(31751)))))}; call(G.glow3_2708, undefined, t50446, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t50451 = c2_28161; invoke(t50451, NM(180), SITE(31752), nullptr, uint32_t(0)); });
Value l_28186 = Value(array());
{ double X_28206 = x02_28180;
for (; (X_28206 < x12_28181); (void)(X_28206 = (X_28206 + 12.0))) {
(void)({ const Value t50453 = l_28186; ({ const Value t50454[] = {Value(X_28206)}; invoke(t50453, NM(2), SITE(31753), t50454, uint32_t(1)); }); });
} }
(void)({ const Value t50455 = l_28186; ({ const Value t50456[] = {Value(x12_28181)}; invoke(t50455, NM(2), SITE(31754), t50456, uint32_t(1)); }); });
(void)({ const Value t50457 = l_28186; ({ const Value t50458[] = {Value(function(w3141, "", 2, {c2_28161, PX_28165, Value(z_28170), Value(m3_28171), PY_28166, world_28164}, 2))}; invoke(t50457, NM(21), SITE(31755), t50458, uint32_t(1)); }); });
for (Walk t50459(({ const Value t50461 = ({ const Value t50460 = l_28186; invoke(t50460, NM(232), SITE(31756), nullptr, uint32_t(0)); }); invoke(t50461, NM(222), SITE(31757), nullptr, uint32_t(0)); })); t50459.next();) { Value X_28209 = t50459.now();
(void)({ const Value t50462 = c2_28161; ({ const Value t50463[] = {({ const Value t50464[] = {X_28209, Value(z_28170)}; call(PX_28165, undefined, t50464, uint32_t(2)); }), Value((f3140(X_28209, PY_28166, world_28164, z_28170, m3_28171) + (1.7 * m3_28171)))}; invoke(t50462, NM(186), SITE(31758), t50463, uint32_t(2)); }); });
}
(void)({ const Value t50465 = c2_28161; invoke(t50465, NM(185), SITE(31759), nullptr, uint32_t(0)); });
(void)({ const Value t50466 = con_28177; set(c2_28161, NM(27), t50466, SITE(31760)); t50466; });
(void)({ const Value t50467 = c2_28161; invoke(t50467, NM(182), SITE(31761), nullptr, uint32_t(0)); });
(void)({ const Value t50468 = ink2_28176; set(c2_28161, NM(179), t50468, SITE(31762)); t50468; });
(void)({ const Value t50469 = c2_28161; invoke(t50469, NM(184), SITE(31763), nullptr, uint32_t(0)); });
(void)({ const Value t50470 = c2_28161; invoke(t50470, NM(180), SITE(31764), nullptr, uint32_t(0)); });
(void)({ const Value t50471 = l_28186; ({ const Value t50472[] = {Value(function(w3142, "", 2, {c2_28161, PX_28165, Value(z_28170), Value(m3_28171), PY_28166, world_28164}, 2))}; invoke(t50471, NM(21), SITE(31765), t50472, uint32_t(1)); }); });
(void)({ const Value t50474 = ({ const Value t50473[] = {K2_28159, Value(0.3)}; call(G.shade6_2784, undefined, t50473, uint32_t(2)); }); set(c2_28161, NM(179), t50474, SITE(31766)); t50474; });
(void)({ const Value t50475 = c2_28161; invoke(t50475, NM(184), SITE(31767), nullptr, uint32_t(0)); });
double k_28187 = Jmax(2.0, (Jround((len3_28174 / 1100.0)) + 1.0));
{ double i_28212 = 0.0;
for (; (i_28212 < k_28187); (i_28212 = (i_28212 + 1.0))) {
{
Value X_28213 = ({ Value t50478 = add(a2_28172, Value((G.STOPS_2806 / 2.0))); add(t50478, Value((({ double t50477 = (len3_28174 - G.STOPS_2806); (t50477 * i_28212); }) / (k_28187 - 1.0)))); }); Value x_28214 = ({ const Value t50479[] = {X_28213, Value(z_28170)}; call(PX_28165, undefined, t50479, uint32_t(2)); }); double h4_28215 = (G.STOPS_2806 / 2.0);
if ((less(x_28214, Value((num(get(get(K2_28159, NM(113), SITE(31768)), NM(7), SITE(31769))) - (h4_28215 * m3_28171))), 0) || less(x_28214, add(get(K2_28159, NM(327), SITE(31770)), Value((h4_28215 * m3_28171))), 1))) {
continue;
}
Value P15_28216 = ({ const Value t50480[] = {K2_28159, x_28214, ({ const Value t50481[] = {({ const Value t50482 = world_28164; ({ const Value t50483[] = {X_28213}; invoke(t50482, NM(42), SITE(31771), t50483, uint32_t(1)); }); }), Value(z_28170)}; call(PY_28166, undefined, t50481, uint32_t(2)); }), Value(m3_28171), ink2_28176}; call(G.pen5_2707, undefined, t50480, uint32_t(5)); }); double D10_28217 = G.DECK_2805;
(void)({ const Value t50484 = P15_28216; ({ const Value t50485[] = {Value((-h4_28215)), Value((D10_28217 - 1.8)), Value(G.STOPS_2806), Value(3.0), ({ const Value t50486[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_28175, undefined, t50486, uint32_t(1)); })}; invoke(t50484, NM(113), SITE(31772), t50485, uint32_t(5)); }); });
(void)({ const Value t50487 = P15_28216; ({ const Value t50488[] = {listed({listed({Value(((-h4_28215) - 1.0)), Value((D10_28217 + 5.4))}), listed({Value(((-h4_28215) * 0.5)), Value((D10_28217 + 7.6)), Value(0.0), Value((D10_28217 + 7.6))}), listed({Value((h4_28215 * 0.5)), Value((D10_28217 + 7.6)), Value((h4_28215 + 1.0)), Value((D10_28217 + 5.4))}), listed({Value((h4_28215 * 0.5)), Value((D10_28217 + 6.7)), Value(0.0), Value((D10_28217 + 6.7))}), listed({Value(((-h4_28215) * 0.5)), Value((D10_28217 + 6.7)), Value(((-h4_28215) - 1.0)), Value((D10_28217 + 5.4))})}), ({ const Value t50489[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_28175, undefined, t50489, uint32_t(1)); })}; invoke(t50487, NM(522), SITE(31773), t50488, uint32_t(2)); }); });
(void)({ const Value t50490 = P15_28216; ({ const Value t50491[] = {({ const Value t50492 = global(NM(175), SITE(31774)); ({ const Value t50493[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3143, "", 2, {Value(h4_28215), Value(D10_28217)}, 2))}; invoke(t50492, NM(131), SITE(31775), t50493, uint32_t(2)); }); }), ({ const Value t50494[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_28175, undefined, t50494, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_28171)))}; invoke(t50490, NM(276), SITE(31776), t50491, uint32_t(3)); }); });
(void)({ const Value t50495 = P15_28216; ({ const Value t50496[] = {Value((-6.0)), Value((D10_28217 - 0.9)), Value(12.0), Value(1.4), ({ const Value t50497[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_28175, undefined, t50497, uint32_t(1)); })}; invoke(t50495, NM(113), SITE(31777), t50496, uint32_t(5)); }); });
(void)({ const Value t50498 = P15_28216; ({ const Value t50499[] = {({ Value t50501 = listed({TX(2153), TX(2154), TX(2155), TX(2156), TX(2157)}); element(t50501, Jmod(({ double t50500 = i_28212; (t50500 + std::floor((num(get(t_28160, NM(78), SITE(31778))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_28217 - 0.62)), Value(0.85), ({ const Value t50502[] = {G.WHITE16_2779, Value(0.95)}; call(css12_28163, undefined, t50502, uint32_t(2)); })}; invoke(t50498, NM(39), SITE(31779), t50499, uint32_t(5)); }); });
for (Walk t50503(listed({Value((-1.0)), Value(1.0)})); t50503.next();) { Value d_28220 = t50503.now();
{
(void)({ const Value t50504 = P15_28216; ({ const Value t50505[] = {listed({listed({Value(((num(d_28220) * h4_28215) * 0.72)), Value((D10_28217 - 1.8))}), listed({Value((num(d_28220) * ((h4_28215 * 0.72) + 2.4))), Value((D10_28217 - 1.8))}), listed({Value((num(d_28220) * ((h4_28215 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_28220) * ((h4_28215 * 0.72) - 12.4))), Value(0.0)})}), dk_28178}; invoke(t50504, NM(275), SITE(31780), t50505, uint32_t(2)); }); });
}
}
if (less(get(L5_28162, NM(224), SITE(31781)), Value(0.01), 1)) {
(void)({ const Value t50506[] = {K2_28159, P15_28216, ({ const Value t50507 = global(NM(175), SITE(31782)); ({ const Value t50508[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w3144, "", 2, {Value(h4_28215), Value(D10_28217)}, 2))}; invoke(t50507, NM(131), SITE(31783), t50508, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2763, undefined, t50506, uint32_t(6)); });
}
{ double e_28223 = 0.0;
for (; (e_28223 < 5.0); (e_28223 = (e_28223 + 1.0))) {
if (less(({ const Value t50510[] = {Value(i_28212), Value(e_28223), Value(double(i32(num(get(t_28160, NM(78), SITE(31784)))) | i32(0.0)))}; call(G.hash_264, undefined, t50510, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t50511 = P15_28216; ({ const Value t50512[] = {listed({listed({listed({Value((((-h4_28215) + 8.0) + (e_28223 * 10.0))), Value((D10_28217 + 1.2))}), listed({Value((((-h4_28215) + 8.0) + (e_28223 * 10.0))), Value((D10_28217 + 2.4))})})}), ({ const Value t50513[] = {({ Value t50514 = G.FRUIT3_2765; element(t50514, e_28223); })}; call(mat5_28175, undefined, t50513, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_28171)))}; invoke(t50511, NM(276), SITE(31785), t50512, uint32_t(3)); }); });
(void)({ const Value t50515 = P15_28216; ({ const Value t50516[] = {Value((((-h4_28215) + 8.0) + (e_28223 * 10.0))), Value((D10_28217 + 2.6)), Value(0.14), ({ const Value t50517[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_28175, undefined, t50517, uint32_t(1)); }), Value(false)}; invoke(t50515, NM(262), SITE(31786), t50516, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 85808
Value w3157(const Call& c) { (void)c;   const Value world_28307 = c.fn->held_()[0]; const Value K2_28294 = c.fn->held_()[1];  Value q2_28323 = c[0]; 
return Value((less(f3156(q2_28323, world_28307, K2_28294), Value(6000.0), 0) ? 1.0 : 0.0));
}
// dress3 91866
Value f3231(Value K2_29076, Value o_29077, Value z_29078, Value H6_29079) { Globals& G = *now_; 
if ((f2712(K2_29076, o_29077, z_29078, H6_29079) || !truthy(({ const Value t52221 = G.DRESSED2_3000; ({ const Value t52222[] = {get(o_29077, NM(164), SITE(32783))}; invoke(t52221, NM(58), SITE(32784), t52222, uint32_t(1)); }); })))) {
return undefined;
}
const Value t52223 = K2_29076; needObject(t52223); Value L5_29080 = get(t52223, NM(192), SITE(32785)); double id_29081 = std::fabs(num(({ const Value t52224 = get(o_29077, NM(50), SITE(32786)); truthy(t52224) ? t52224 : Value(0.0); })));
if (equal(get(o_29077, NM(164), SITE(32787)), TX(2189))) {
(void)f3232(1.0, Value(function(w3235, "", 3, {Value(id_29081)}, 2)), K2_29076, o_29077, z_29078, H6_29079);
} else {
if (equal(get(o_29077, NM(164), SITE(32788)), TX(2190))) {
(void)f3232(1.0, Value(function(w3236, "", 3, {}, 2)), K2_29076, o_29077, z_29078, H6_29079);
} else {
(void)f3232(0.0, Value(function(w3237, "", 3, {o_29077, Value(id_29081), L5_29080, z_29078, K2_29076}, 2)), K2_29076, o_29077, z_29078, H6_29079);
}
}
return undefined;
}
Value w3231(const Call& c) { (void)c;  return Value(f3231(c[0], c[1], c[2], c[3])); }
// function 91870
Value w3234(const Call& c) { (void)c;   const Value dim15_29086 = c.fn->held_()[0]; const Value c2_29085 = c.fn->held_()[1];  Value p_29089 = c[0]; Value v_29090 = c[1]; Value t52228 = c[2]; if (t52228.undef()) t52228 = Value(true); Value s2_29091 = t52228; 
(void)({ const Value t52230 = ({ const Value t52229[] = {v_29090}; call(dim15_29086, undefined, t52229, uint32_t(1)); }); set(c2_29085, NM(27), t52230, SITE(32790)); t52230; });
(void)({ const Value t52231 = c2_29085; ({ const Value t52232[] = {p_29089}; invoke(t52231, NM(182), SITE(32791), t52232, uint32_t(1)); }); });
if (truthy(s2_29091)) {
(void)({ const Value t52233 = c2_29085; ({ const Value t52234[] = {p_29089}; invoke(t52233, NM(184), SITE(32792), t52234, uint32_t(1)); }); });
}
return undefined;
}
// function 92033
Value w3256(const Call& c) { (void)c;   const double y_29244 = num(c.fn->held_()[0]);  Value x_29245 = c[0]; 
return listed({listed({x_29245, Value(y_29244)}), listed({x_29245, Value((y_29244 + 2.9))})});
}
// down5 95838
bool f3327(Value k_29919, Box* S37_29836) { 
return ((equal(element(get(S37_29836->v, NM(143), SITE(33960)), k_29919), Value(0.0)) && equal(element(get(S37_29836->v, NM(188), SITE(33961)), k_29919), Value(0.0))) && !truthy(element(get(S37_29836->v, NM(328), SITE(33962)), k_29919)));
}
// floor6 97494
Value f3368(Value K2_30194, Value Q6_30195, Value z_30196, Value col_30197, double drop4_30198) { Globals& G = *now_; if (missing(drop4_30198)) drop4_30198 = 0.0; 
if (truthy(get(K2_30194, NM(1701), SITE(34281)))) {
return undefined;
}
const Value t54796 = listOf(({ const Value t54795[] = {K2_30194, z_30196, Value(4.0)}; call(G.span3_3213, undefined, t54795, uint32_t(3)); })); Value x02_30199 = element(t54796, 0.0); Value x12_30200 = element(t54796, 1.0); double a2_30201 = Jmax(num(x02_30199), (num(({ const Value t54797 = Q6_30195; ({ const Value t54798[] = {z_30196}; invoke(t54797, NM(126), SITE(34282), t54798, uint32_t(1)); }); })) - 9.0)); double b_30202 = Jmin(num(x12_30200), num(add(({ const Value t54799 = Q6_30195; ({ const Value t54800[] = {z_30196}; invoke(t54799, NM(127), SITE(34283), t54800, uint32_t(1)); }); }), Value(9.0))));
if ((b_30202 <= a2_30201)) {
return undefined;
}
const Value t54801 = K2_30194; needObject(t54801); Value c2_30203 = get(t54801, NM(160), SITE(34284)); double G21_30204 = Jmax(6.0, (num(z_30196) * 0.06));
(void)({ const Value t54802 = c2_30203; invoke(t54802, NM(180), SITE(34285), nullptr, uint32_t(0)); });

(void)({ const Value t54803 = c2_30203; ({ const Value t54804[] = {({ const Value t54805 = K2_30194; ({ const Value t54806[] = {Value(a2_30201), z_30196}; invoke(t54805, NM(323), SITE(34286), t54806, uint32_t(2)); }); }), f3369(a2_30201, K2_30194, Q6_30195, drop4_30198, z_30196)}; invoke(t54803, NM(187), SITE(34287), t54804, uint32_t(2)); }); });
{ double X_30208 = (std::ceil((a2_30201 / G21_30204)) * G21_30204);
for (; (X_30208 < b_30202); (void)(X_30208 = (X_30208 + G21_30204))) {
(void)({ const Value t54808 = c2_30203; ({ const Value t54809[] = {({ const Value t54810 = K2_30194; ({ const Value t54811[] = {Value(X_30208), z_30196}; invoke(t54810, NM(323), SITE(34288), t54811, uint32_t(2)); }); }), f3369(X_30208, K2_30194, Q6_30195, drop4_30198, z_30196)}; invoke(t54808, NM(186), SITE(34289), t54809, uint32_t(2)); }); });
} }
(void)({ const Value t54812 = c2_30203; ({ const Value t54813[] = {({ const Value t54814 = K2_30194; ({ const Value t54815[] = {Value(b_30202), z_30196}; invoke(t54814, NM(323), SITE(34290), t54815, uint32_t(2)); }); }), f3369(b_30202, K2_30194, Q6_30195, drop4_30198, z_30196)}; invoke(t54812, NM(186), SITE(34291), t54813, uint32_t(2)); }); });
double zb_30206 = Jmax(37.0, (num(z_30196) * 0.45));
(void)({ const Value t54816 = c2_30203; ({ const Value t54817[] = {({ Value t54822 = ({ const Value t54818 = K2_30194; ({ const Value t54819[] = {Value(Jmin(b_30202, num(({ const Value t54820 = Q6_30195; ({ const Value t54821[] = {Value(zb_30206)}; invoke(t54820, NM(127), SITE(34292), t54821, uint32_t(1)); }); })))), Value(zb_30206)}; invoke(t54818, NM(323), SITE(34293), t54819, uint32_t(2)); }); }); add(t54822, Value((less(Value(b_30202), x12_30200, 0) ? 0.0 : 60.0))); }), add(get(K2_30194, NM(321), SITE(34294)), Value(2.0))}; invoke(t54816, NM(186), SITE(34295), t54817, uint32_t(2)); }); });
(void)({ const Value t54823 = c2_30203; ({ const Value t54824[] = {Value(({ Value t54829 = ({ const Value t54825 = K2_30194; ({ const Value t54826[] = {Value(Jmax(a2_30201, num(({ const Value t54827 = Q6_30195; ({ const Value t54828[] = {Value(zb_30206)}; invoke(t54827, NM(126), SITE(34296), t54828, uint32_t(1)); }); })))), Value(zb_30206)}; invoke(t54825, NM(323), SITE(34297), t54826, uint32_t(2)); }); }); (num(t54829) - (less(Value(a2_30201), x02_30199, 1) ? 0.0 : 60.0)); })), add(get(K2_30194, NM(321), SITE(34298)), Value(2.0))}; invoke(t54823, NM(186), SITE(34299), t54824, uint32_t(2)); }); });
(void)({ const Value t54830 = c2_30203; invoke(t54830, NM(185), SITE(34300), nullptr, uint32_t(0)); });
(void)({ const Value t54833 = (equal(Value(kindOf(col_30197)), TX(112)) ? col_30197 : ({ const Value t54831 = K2_30194; ({ const Value t54832[] = {col_30197}; invoke(t54831, NM(263), SITE(34301), t54832, uint32_t(1)); }); })); set(c2_30203, NM(27), t54833, SITE(34302)); t54833; });
(void)({ const Value t54834[] = {Value(function(w3370, "", 0, {c2_30203}, 2))}; call(G.plain_512, undefined, t54834, uint32_t(1)); });
return undefined;
}
// function 98000
Value w3417(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_30456 = c.fn->held_()[0]; const double X_30532 = num(c.fn->held_()[1]); const double z_30534 = num(c.fn->held_()[2]); const double sd_30535 = num(c.fn->held_()[3]); const Value seen2_30454 = c.fn->held_()[4]; const Value K2_30444 = c.fn->held_()[5]; const Value Q6_30445 = c.fn->held_()[6];   
return f3402(TX(2248), Value(X_30532), Value(z_30534), Value(3.0), Value(3.0), Value(Jmod(sd_30535, 3.0)), G.KIOSK_3237, seen2_30454, K2_30444, Q6_30445);
}
// function 98105
Value w3442(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_30611 = c.fn->held_()[0]; const double z_30613 = num(c.fn->held_()[1]); const Value Q6_30612 = c.fn->held_()[2]; const Value U2_30614 = c.fn->held_()[3];   
const Value t55777 = K2_30611; needObject(t55777); Value c2_30615 = get(t55777, NM(160), SITE(34899)); const Value t55779 = listOf(({ const Value t55778[] = {K2_30611, Value(z_30613), Value(3.0)}; call(G.span3_3213, undefined, t55778, uint32_t(3)); })); Value x02_30616 = element(t55779, 0.0); Value x12_30617 = element(t55779, 1.0); double a2_30618 = Jmax(num(x02_30616), num(({ const Value t55780 = Q6_30612; ({ const Value t55781[] = {Value(z_30613)}; invoke(t55780, NM(126), SITE(34900), t55781, uint32_t(1)); }); }))); double b_30619 = Jmin(num(x12_30617), num(({ const Value t55782 = Q6_30612; ({ const Value t55783[] = {Value(z_30613)}; invoke(t55782, NM(127), SITE(34901), t55783, uint32_t(1)); }); })));
if ((b_30619 <= a2_30618)) {
return undefined;
}
(void)({ const Value t55784 = c2_30615; invoke(t55784, NM(180), SITE(34902), nullptr, uint32_t(0)); });
{ double X_30620 = (std::ceil((a2_30618 / 2.4)) * 2.4);
for (; (X_30620 < b_30619); (void)(X_30620 = (X_30620 + 2.4))) {
{
(void)({ const Value t55786 = c2_30615; ({ const Value t55787[] = {({ const Value t55788 = K2_30611; ({ const Value t55789[] = {Value(X_30620), Value(z_30613)}; invoke(t55788, NM(323), SITE(34903), t55789, uint32_t(2)); }); }), ({ const Value t55790 = K2_30611; ({ const Value t55791[] = {add(({ const Value t55792 = Q6_30612; ({ const Value t55793[] = {Value(X_30620)}; invoke(t55792, NM(392), SITE(34904), t55793, uint32_t(1)); }); }), Value(0.3)), Value(z_30613)}; invoke(t55790, NM(324), SITE(34905), t55791, uint32_t(2)); }); })}; invoke(t55786, NM(187), SITE(34906), t55787, uint32_t(2)); }); });
(void)({ const Value t55794 = c2_30615; ({ const Value t55795[] = {({ const Value t55796 = K2_30611; ({ const Value t55797[] = {Value(X_30620), Value(z_30613)}; invoke(t55796, NM(323), SITE(34907), t55797, uint32_t(2)); }); }), ({ const Value t55798 = K2_30611; ({ const Value t55799[] = {add(({ const Value t55800 = Q6_30612; ({ const Value t55801[] = {Value(X_30620)}; invoke(t55800, NM(392), SITE(34908), t55801, uint32_t(1)); }); }), Value(1.4)), Value(z_30613)}; invoke(t55798, NM(324), SITE(34909), t55799, uint32_t(2)); }); })}; invoke(t55794, NM(186), SITE(34910), t55795, uint32_t(2)); }); });
}
} }
for (Walk t55802(listed({Value(0.85), Value(1.4)})); t55802.next();) { Value h4_30621 = t55802.now();
{
(void)({ const Value t55803 = c2_30615; ({ const Value t55804[] = {({ const Value t55805 = K2_30611; ({ const Value t55806[] = {Value(a2_30618), Value(z_30613)}; invoke(t55805, NM(323), SITE(34911), t55806, uint32_t(2)); }); }), ({ const Value t55807 = K2_30611; ({ const Value t55808[] = {add(({ const Value t55809 = Q6_30612; ({ const Value t55810[] = {Value(a2_30618)}; invoke(t55809, NM(392), SITE(34912), t55810, uint32_t(1)); }); }), h4_30621), Value(z_30613)}; invoke(t55807, NM(324), SITE(34913), t55808, uint32_t(2)); }); })}; invoke(t55803, NM(187), SITE(34914), t55804, uint32_t(2)); }); });
{ double X_30622 = (std::ceil((a2_30618 / 12.0)) * 12.0);
for (; (X_30622 < b_30619); (void)(X_30622 = (X_30622 + 12.0))) {
(void)({ const Value t55812 = c2_30615; ({ const Value t55813[] = {({ const Value t55814 = K2_30611; ({ const Value t55815[] = {Value(X_30622), Value(z_30613)}; invoke(t55814, NM(323), SITE(34915), t55815, uint32_t(2)); }); }), ({ const Value t55816 = K2_30611; ({ const Value t55817[] = {add(({ const Value t55818 = Q6_30612; ({ const Value t55819[] = {Value(X_30622)}; invoke(t55818, NM(392), SITE(34916), t55819, uint32_t(1)); }); }), h4_30621), Value(z_30613)}; invoke(t55816, NM(324), SITE(34917), t55817, uint32_t(2)); }); })}; invoke(t55812, NM(186), SITE(34918), t55813, uint32_t(2)); }); });
} }
(void)({ const Value t55820 = c2_30615; ({ const Value t55821[] = {({ const Value t55822 = K2_30611; ({ const Value t55823[] = {Value(b_30619), Value(z_30613)}; invoke(t55822, NM(323), SITE(34919), t55823, uint32_t(2)); }); }), ({ const Value t55824 = K2_30611; ({ const Value t55825[] = {add(({ const Value t55826 = Q6_30612; ({ const Value t55827[] = {Value(b_30619)}; invoke(t55826, NM(392), SITE(34920), t55827, uint32_t(1)); }); }), h4_30621), Value(z_30613)}; invoke(t55824, NM(324), SITE(34921), t55825, uint32_t(2)); }); })}; invoke(t55820, NM(186), SITE(34922), t55821, uint32_t(2)); }); });
}
}
(void)({ const Value t55832 = ({ const Value t55828 = K2_30611; ({ const Value t55829[] = {({ const Value t55830 = U2_30614; ({ const Value t55831[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t55830, NM(832), SITE(34923), t55831, uint32_t(1)); }); }), Value(0.85)}; invoke(t55828, NM(263), SITE(34924), t55829, uint32_t(2)); }); }); set(c2_30615, NM(179), t55832, SITE(34925)); t55832; });
(void)({ const double t55833 = 1.0; set(c2_30615, NM(183), Value(t55833), SITE(34926)); t55833; });
(void)({ const Value t55834 = c2_30615; invoke(t55834, NM(184), SITE(34927), nullptr, uint32_t(0)); });
return undefined;
}
// ripples 98601
Value f3489(Value K2_30940, Value Q6_30941) { Globals& G = *now_; 
if (truthy(get(K2_30940, NM(1701), SITE(35393)))) {
return undefined;
}
const Value t56699 = K2_30940; needObject(t56699); Value c2_30942 = get(t56699, NM(160), SITE(35394)); Value l_30943 = Value(array());
{ double i_30944 = 0.0;
for (; (i_30944 < 46.0); (i_30944 = (i_30944 + 1.0))) {
{
double z_30945 = (66.0 * Jpow(6.6, num(({ const Value t56701[] = {Value(9.0), Value(i_30944)}; call(G.hash_264, undefined, t56701, uint32_t(2)); })))); double G21_30946 = (z_30945 * 1.5); double n3_30947 = std::floor((num(({ Value t56703 = get(K2_30940, NM(78), SITE(35395)); add(t56703, Value(((num(({ const Value t56702[] = {Value(8.0), Value(i_30944)}; call(G.hash_264, undefined, t56702, uint32_t(2)); })) - 0.5) * G21_30946))); })) / G21_30946)); double X_30948 = ({ double t56708 = (num(({ Value t56706 = add(Value(n3_30947), ({ const Value t56704[] = {Value(7.0), Value(i_30944)}; call(G.hash_264, undefined, t56704, uint32_t(2)); })); add(t56706, Value(((num(({ const Value t56705[] = {Value(6.0), Value(i_30944), Value(n3_30947)}; call(G.hash_264, undefined, t56705, uint32_t(3)); })) - 0.5) * 0.5))); })) * G21_30946); (t56708 + ((std::sin(({ double t56707 = (num(get(K2_30940, NM(154), SITE(35396))) * 0.4); (t56707 + i_30944); })) * z_30945) * 0.01)); });
if ((less(Value(X_30948), add(({ const Value t56709 = Q6_30941; ({ const Value t56710[] = {Value(z_30945)}; invoke(t56709, NM(126), SITE(35397), t56710, uint32_t(1)); }); }), Value(6.0)), 0) || (X_30948 > (num(({ const Value t56711 = Q6_30941; ({ const Value t56712[] = {Value(z_30945)}; invoke(t56711, NM(127), SITE(35398), t56712, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t56713 = l_30943; ({ const Value t56714[] = {listed({({ const Value t56715 = K2_30940; ({ const Value t56716[] = {Value(X_30948), Value(z_30945)}; invoke(t56715, NM(323), SITE(35399), t56716, uint32_t(2)); }); }), ({ const Value t56717 = K2_30940; ({ const Value t56718[] = {Value(({ Value t56721 = ({ const Value t56719 = Q6_30941; ({ const Value t56720[] = {Value(X_30948)}; invoke(t56719, NM(392), SITE(35400), t56720, uint32_t(1)); }); }); (num(t56721) - G.DEEP2_3249); })), Value(z_30945)}; invoke(t56717, NM(324), SITE(35401), t56718, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t56722[] = {Value(5.0), Value(i_30944)}; call(G.hash_264, undefined, t56722, uint32_t(2)); })))))})}; invoke(t56713, NM(2), SITE(35402), t56714, uint32_t(1)); }); });
}
} }
(void)({ const Value t56727 = ({ const Value t56723 = K2_30940; ({ const Value t56724[] = {({ const Value t56725 = K2_30940; ({ const Value t56726[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM20_3156, Value((0.4 * num(get(get(K2_30940, NM(192), SITE(35403)), NM(224), SITE(35404)))))}; invoke(t56725, NM(264), SITE(35405), t56726, uint32_t(3)); }); }), Value(0.22)}; invoke(t56723, NM(263), SITE(35406), t56724, uint32_t(2)); }); }); set(c2_30942, NM(27), t56727, SITE(35407)); t56727; });
for (Walk t56728(l_30943); t56728.next();) { const Value t56729 = listOf(t56728.now()); Value x_30949 = element(t56729, 0.0); Value y_30950 = element(t56729, 1.0); Value w_30951 = element(t56729, 2.0);
(void)({ const Value t56730 = c2_30942; ({ const Value t56731[] = {Value((num(x_30949) - (num(w_30951) / 2.0))), y_30950, w_30951, Value(0.9)}; invoke(t56730, NM(46), SITE(35408), t56731, uint32_t(4)); }); });
}
return undefined;
}
// after 99084
Value w3551(const Call& c) { Globals& G = *now_; (void)c;   const double v_31307 = num(c.fn->held_()[0]); const double d_31308 = num(c.fn->held_()[1]);  Value L5_31312 = c[0]; Value q2_31313 = c[1]; 
(void)({ const double t57504 = 1.0; set(L5_31312, NM(1462), Value(t57504), SITE(35950)); t57504; });
{
double up6_31316 = (num(({ const Value t57505[] = {get(q2_31313, NM(1728), SITE(35951)), Value((-0.9)), Value(1.0)}; call(G.ease_263, undefined, t57505, uint32_t(3)); })) * (1.0 - v_31307)); double e_31317 = ({ double t57506 = Jmax(num(get(q2_31313, NM(1728), SITE(35952))), 2.6); (t57506 * G.RAD8_3259); }); double len3_31318 = Jmin(16.0, (1.0 / std::tan(e_31317)));
(void)({ const Value t57509 = made(SHAPE(402), {Value(((-std::sin(num(({ const Value t57507 = get(q2_31313, NM(353), SITE(35953)); !t57507.none() ? t57507 : Value(1.4); })))) * len3_31318)), Value(((-std::cos(num(({ const Value t57508 = get(q2_31313, NM(353), SITE(35954)); !t57508.none() ? t57508 : Value(1.4); })))) * len3_31318)), Value(len3_31318), Value(0.95)}); set(L5_31312, NM(595), t57509, SITE(35955)); t57509; });
(void)({ const double t57510 = up6_31316; set(L5_31312, NM(311), Value(t57510), SITE(35956)); t57510; });
(void)({ const double t57512 = (up6_31316 * (1.0 - num(({ const Value t57511[] = {get(q2_31313, NM(1728), SITE(35957)), Value(6.0), Value(46.0)}; call(G.ease_263, undefined, t57511, uint32_t(3)); })))); set(L5_31312, NM(488), Value(t57512), SITE(35958)); t57512; });
}
Value T6_31314 = get(L5_31312, NM(1397), SITE(35959));
{ double r_31319 = 0.0;
for (; ({ double t57514 = r_31319; less(Value(t57514), get(L5_31312, NM(1399), SITE(35960)), 0); }); (r_31319 = (r_31319 + 1.0))) {
{
Value c2_31320 = ({ const Value t57515[] = {Value(((1.0 - ({ double t57516 = r_31319; (t57516 / (num(get(L5_31312, NM(1399), SITE(35961))) - 1.0)); })) * 0.48))}; call(G.space_3263, undefined, t57515, uint32_t(1)); });
{ double k_31321 = 0.0;
for (; ({ double t57518 = k_31321; less(Value(t57518), get(L5_31312, NM(1398), SITE(35962)), 0); }); (k_31321 = (k_31321 + 1.0))) {
{
double o_31322 = (({ double t57520 = ({ double t57519 = r_31319; (t57519 * num(get(L5_31312, NM(1398), SITE(35963)))); }); (t57520 + k_31321); }) * 4.0);
(void)({ const Value t57521 = element(c2_31320, 0.0); put(T6_31314, Value(o_31322), t57521); t57521; });
(void)({ const Value t57522 = element(c2_31320, 1.0); put(T6_31314, Value((o_31322 + 1.0)), t57522); t57522; });
(void)({ const Value t57523 = element(c2_31320, 2.0); put(T6_31314, Value((o_31322 + 2.0)), t57523); t57523; });
}
} }
}
} }
(void)({ const Value t57525 = ({ const Value t57524[] = {Value(0.005)}; call(G.space_3263, undefined, t57524, uint32_t(1)); }); set(L5_31312, NM(303), t57525, SITE(35964)); t57525; });
(void)({ const Value t57527 = ({ const Value t57526[] = {Value(0.37)}; call(G.space_3263, undefined, t57526, uint32_t(1)); }); set(L5_31312, NM(13), t57527, SITE(35965)); t57527; });
(void)({ const Value t57529 = ({ const Value t57528[] = {Value(1.0)}; call(G.space_3263, undefined, t57528, uint32_t(1)); }); set(L5_31312, NM(520), t57529, SITE(35966)); t57529; });
(void)({ const Value t57530 = Value(function(w3552, "", 0, {}, 2)); set(L5_31312, NM(374), t57530, SITE(35967)); t57530; });
(void)({ const Value t57531 = Value(function(w3553, "", 2, {}, 2)); set(L5_31312, NM(347), t57531, SITE(35968)); t57531; });
Value cl_31315 = get(L5_31312, NM(207), SITE(35969));
(void)({ const Value t57532 = Value(function(w3554, "", 3, {cl_31315}, 2)); set(L5_31312, NM(207), t57532, SITE(35970)); t57532; });
(void)({ const double t57533 = 0.0; set(L5_31312, NM(821), Value(t57533), SITE(35971)); t57533; });
(void)({ const double t57534 = 0.0; set(L5_31312, NM(1402), Value(t57534), SITE(35972)); t57534; });
(void)({ const Value t57536 = ({ const Value t57535[] = {Value(0.01)}; call(G.space_3263, undefined, t57535, uint32_t(1)); }); set(L5_31312, NM(363), t57536, SITE(35973)); t57536; });
if (truthy(get(L5_31312, NM(1401), SITE(35974)))) {
(void)({ const Value t57537 = Value(function(w3556, "", 0, {}, 2)); set(L5_31312, NM(1401), t57537, SITE(35975)); t57537; });
}
(void)({ const Value t57538 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_31312, NM(262), t57538, SITE(35976)); t57538; });
(void)({ const Value t57540 = ({ const Value t57539[] = {get(L5_31312, NM(79), SITE(35977)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_31312, NM(293), SITE(35978))))) * (1.0 - v_31307)))}; call(G.mixc2_2024, undefined, t57539, uint32_t(3)); }); set(L5_31312, NM(79), t57540, SITE(35979)); t57540; });
if ((v_31307 > 0.0)) {
(void)({ const Value t57542 = ({ const Value t57541[] = {get(L5_31312, NM(79), SITE(35980)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_31307) * (1.0 - d_31308)))}; call(G.mixc2_2024, undefined, t57541, uint32_t(3)); }); set(L5_31312, NM(79), t57542, SITE(35981)); t57542; });
}
(void)({ const Value t57543 = L5_31312; const Value t57545 = get(t57543, NM(227), SITE(35982)); const double t57546 = (num(t57545) * 0.4); set(t57543, NM(227), Value(t57546), SITE(35983)); t57546; });
(void)({ const Value t57547 = L5_31312; const Value t57549 = get(t57547, NM(292), SITE(35984)); const double t57550 = (num(t57549) * (1.0 - v_31307)); set(t57547, NM(292), Value(t57550), SITE(35985)); t57550; });
(void)({ const Value t57551 = listed({Value(0.0), Value(0.0)}); set(L5_31312, NM(1282), t57551, SITE(35986)); t57551; });
return undefined;
}
// function 103855
Value w3783(const Call& c) { (void)c;     Value v_33204 = c[0]; 
return Value((num(v_33204) * 0.68));
}
// function 109544
Value w3960(const Call& c) { (void)c;   const double n3_34539 = num(c.fn->held_()[0]); const Value top3_34536 = c.fn->held_()[1];  Value __34548 = c[0]; Value i_34549 = c[1]; 
double v_34550 = 1000000000.0;
{ Value e_34551 = i_34549;
for (; ({ Value t65306 = e_34551; less(t65306, add(i_34549, Value(n3_34539)), 0); }); (e_34551 = Value((num(e_34551) + 1.0)))) {
(void)(v_34550 = ({ double t65308 = v_34550; Jmin(t65308, num(element(top3_34536, ({ Value t65307 = e_34551; Jmin(num(t65307), (num(lengthOf(top3_34536, SITE(40127))) - 1.0)); })))); }));
} }
return Value(v_34550);
}
// function 110632
Value w4136(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35810 = c[0]; 
return ({ const Value t67338[] = {sc_35736, get(e_35810, NM(1157), SITE(41488))}; call(G.A__3759, undefined, t67338, uint32_t(2)); });
}
// vapour 111388
Value f4199(Value A3_36216, Value st6_36217, Value light5_36218) { Globals& G = *now_; 
Value l_36219 = Value(array()); Value e_36220 = get(A3_36216, NM(633), SITE(41934)); Value s2_36221 = get(st6_36217, NM(78), SITE(41935)); Value time_36222 = ({ const Value t67923 = get(st6_36217, NM(154), SITE(41936)); truthy(t67923) ? t67923 : Value(0.0); });
for (Walk t67924(({ const Value t67925 = get(get(A3_36216, NM(1795), SITE(41937)), NM(218), SITE(41938)); invoke(t67925, NM(1374), SITE(41939), nullptr, uint32_t(0)); })); t67924.next();) { Value q2_36229 = t67924.now();
if ((({ Value t67926 = get(q2_36229, NM(78), SITE(41940)); less(t67926, Value((num(s2_36221) - 130.0)), 1); }) && ({ Value t67927 = get(q2_36229, NM(78), SITE(41941)); less(t67927, add(s2_36221, Value(1500.0)), 0); }))) {
{
for (Walk t67928(get(q2_36229, NM(418), SITE(41942))); t67928.next();) { Value i_36230 = t67928.now();
if (truthy(({ Value t67930; t67930 = ({ const Value t67931 = i_36230; if (t67931.none()) goto L67929; get(t67931, NM(1796), SITE(41943)); }); L67929: t67930; }))) {
for (Walk t67932(get(i_36230, NM(1796), SITE(41944))); t67932.next();) { Value p_36231 = t67932.now();
{
double x_36232 = ({ Value t67934 = ({ Value t67933 = element(p_36231, 0.0); add(t67933, get(q2_36229, NM(7), SITE(41945))); }); (num(t67934) - num(element(e_36220, 0.0))); }); double z_36233 = ({ Value t67936 = ({ Value t67935 = element(p_36231, 2.0); add(t67935, get(q2_36229, NM(139), SITE(41946))); }); (num(t67936) - num(element(e_36220, 2.0))); }); double d_36234 = Jhypot(x_36232, z_36233);
Value far8_36235 = ({ const Value t67937[] = {p_36231}; call(G.FAR7_3806, undefined, t67937, uint32_t(1)); });
if ((less(Value(d_36234), far8_36235, 0) && ({ double t67939 = ({ double t67938 = (x_36232 * num(element(get(A3_36216, NM(1797), SITE(41947)), 0.0))); (t67938 + (z_36233 * num(element(get(A3_36216, NM(1797), SITE(41948)), 2.0)))); }); (t67939 > (-num(element(p_36231, 7.0)))); }))) {
(void)({ const Value t67940 = l_36219; ({ const Value t67941[] = {listed({Value((d_36234 / num(far8_36235))), Value(x_36232), Value(({ Value t67943 = ({ Value t67942 = element(p_36231, 1.0); add(t67942, get(q2_36229, NM(8), SITE(41949))); }); (num(t67943) - num(element(e_36220, 1.0))); })), Value(z_36233), p_36231, get(i_36230, NM(225), SITE(41950)), Value(d_36234)})}; invoke(t67940, NM(2), SITE(41951), t67941, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t67944 = 0.0; set(A3_36216, NM(1798), Value(t67944), SITE(41952)); t67944; });
if (!truthy(lengthOf(l_36219, SITE(41953)))) {
return undefined;
}
(void)({ const Value t67945 = l_36219; ({ const Value t67946[] = {Value(function(w4200, "", 2, {}, 2))}; invoke(t67945, NM(68), SITE(41954), t67946, uint32_t(1)); }); });
double n3_36223 = 0.0; double k_36224 = 0.0;
{ for (; (({ double t67948 = k_36224; less(Value(t67948), lengthOf(l_36219, SITE(41955)), 0); }) && ({ double t67949 = n3_36223; (t67949 < G.MOST11_3805); })); (k_36224 = (k_36224 + 1.0))) {
(void)(n3_36223 = ({ double t67950 = n3_36223; (t67950 + (less(element(element(l_36219, k_36224), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t67951 = k_36224; set(l_36219, NM(55), Value(t67951), SITE(41956)); t67951; });
Value g_36225 = get(get(A3_36216, NM(339), SITE(41957)), NM(266), SITE(41958)); Value X_36226 = get(A3_36216, NM(1578), SITE(41959)); Value b_36227 = ({ const Value t67953 = A3_36216; Value t67952 = get(t67953, NM(1799), SITE(41960)); if (!truthy(t67952)) { t67952 = ({ const Value t67954[] = {Value(((9.0 * 6.0) * (G.MOST11_3805 + 8.0)))}; construct(global(NM(549), SITE(41962)), t67954, uint32_t(1)); }); set(t67953, NM(1799), t67952, SITE(41961)); } t67952; });
double j_36228 = 0.0;
{ Value i_36238 = lengthOf(l_36219, SITE(41963));
for (; truthy(({ const double t67956 = num(i_36238); i_36238 = Value((t67956 - 1.0)); t67956; })); ) {
{
const Value t67957 = listOf(element(l_36219, i_36238)); Value part3_36239 = element(t67957, 0.0); Value x_36240 = element(t67957, 1.0); Value y_36241 = element(t67957, 2.0); Value z_36242 = element(t67957, 3.0); Value p_36243 = element(t67957, 4.0); Value lit8_36244 = element(t67957, 5.0); Value d_36245 = element(t67957, 6.0); double N9_36246 = (less(d_36245, Value(90.0), 0) ? 8.0 : 5.0); double dx_36247 = ({ Value t67958 = element(p_36243, 3.0); (num(t67958) - num(element(p_36243, 0.0))); }); double dy_36248 = ({ Value t67959 = element(p_36243, 4.0); (num(t67959) - num(element(p_36243, 1.0))); }); double dz_36249 = ({ Value t67960 = element(p_36243, 5.0); (num(t67960) - num(element(p_36243, 2.0))); }); double long4_36250 = Jhypot({dx_36247, dy_36248, dz_36249}); double seed2_36251 = std::fabs(Jround(({ double t67961 = (num(element(p_36243, 0.0)) * 7.0); (t67961 + (num(element(p_36243, 2.0)) * 13.0)); }))); double rate_36252 = ((1.1 + (0.5 * num(({ const Value t67962[] = {Value(seed2_36251), Value(1.0)}; call(G.hash_264, undefined, t67962, uint32_t(2)); })))) / Jmax(2.2, long4_36250)); double near14_36253 = (1.0 - num(({ const Value t67963[] = {part3_36239, Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t67963, uint32_t(3)); }))); Value was_36254 = (truthy(({ const Value t67966 = lit8_36244; !truthy(t67966) ? t67966 : Value(less(element(lit8_36244, 0.0), Value(0.0), 3)); })) ? ({ const Value t67964 = light5_36218; ({ const Value t67965[] = {Value(function(w4201, "", 2, {lit8_36244}, 2))}; invoke(t67964, NM(16), SITE(41964), t67965, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_36257 = 0.0;
for (; (o_36257 < N9_36246); (o_36257 = (o_36257 + 1.0))) {
{
double u_36258 = Jmod(num(({ double t67972 = ({ double t67970 = (num(time_36222) * rate_36252); (t67970 + (({ double t67969 = o_36257; (t67969 + (0.5 * num(({ const Value t67968[] = {Value(seed2_36251), Value(2.0), Value(o_36257)}; call(G.hash_264, undefined, t67968, uint32_t(3)); })))); }) / N9_36246)); }); add(Value(t67972), ({ const Value t67971[] = {Value(seed2_36251), Value(3.0)}; call(G.hash_264, undefined, t67971, uint32_t(2)); })); })), 1.0); Value r_36259 = ({ const Value t67973[] = {element(p_36243, 6.0), element(p_36243, 7.0), Value(Jpow(u_36258, 0.8))}; call(G.mix3_261, undefined, t67973, uint32_t(3)); }); double a2_36260 = ({ double t67978 = (({ double t67976 = ((num(({ const Value t67974[] = {Value((num(element(p_36243, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_260, undefined, t67974, uint32_t(3)); })) * Jpow((8.0 / N9_36246), 0.5)) * Jpow((1.0 - u_36258), 1.4)); (t67976 * num(({ const Value t67975[] = {Value(u_36258), Value(0.0), Value(0.14)}; call(G.ease_263, undefined, t67975, uint32_t(3)); }))); }) * near14_36253); (t67978 * num(({ const Value t67977[] = {d_36245, Value(0.8), Value(3.4)}; call(G.ease_263, undefined, t67977, uint32_t(3)); }))); });
if ((a2_36260 < 0.006)) {
continue;
}
double w_36261 = ((((0.22 * long4_36250) * u_36258) * std::sin((({ double t67979 = ((u_36258 * 4.0) + (num(time_36222) * 0.5)); (t67979 + (o_36257 * 2.4)); }) + seed2_36251))) * 0.4); Value cx_36262 = ({ Value t67980 = add(x_36240, Value((dx_36247 * Jpow(u_36258, 1.4)))); add(t67980, Value((num(element(X_36226, 0.0)) * w_36261))); }); Value cy_36263 = add(y_36241, Value((dy_36248 * u_36258))); Value cz_36264 = ({ Value t67981 = add(z_36242, Value((dz_36249 * Jpow(u_36258, 1.4)))); add(t67981, Value((num(element(X_36226, 2.0)) * w_36261))); });
for (Walk t67982(G.CORNER_3804); t67982.next();) { const Value t67983 = listOf(t67982.now()); Value U2_36265 = element(t67983, 0.0); Value V5_36266 = element(t67983, 1.0);
{
(void)({ double t67986 = ({ const double t67984 = j_36228; j_36228 = (t67984 + 1.0); t67984; }); ({ const Value t67985 = add(cx_36262, Value(((num(element(X_36226, 0.0)) * num(U2_36265)) * num(r_36259)))); put(b_36227, Value(t67986), t67985); t67985; }); });
(void)({ double t67989 = ({ const double t67987 = j_36228; j_36228 = (t67987 + 1.0); t67987; }); ({ const Value t67988 = add(cy_36263, Value((num(V5_36266) * num(r_36259)))); put(b_36227, Value(t67989), t67988); t67988; }); });
(void)({ double t67992 = ({ const double t67990 = j_36228; j_36228 = (t67990 + 1.0); t67990; }); ({ const Value t67991 = add(cz_36264, Value(((num(element(X_36226, 2.0)) * num(U2_36265)) * num(r_36259)))); put(b_36227, Value(t67992), t67991); t67991; }); });
(void)({ const Value t67994 = U2_36265; put(b_36227, Value(({ const double t67993 = j_36228; j_36228 = (t67993 + 1.0); t67993; })), t67994); t67994; });
(void)({ const Value t67996 = V5_36266; put(b_36227, Value(({ const double t67995 = j_36228; j_36228 = (t67995 + 1.0); t67995; })), t67996); t67996; });
{ double c2_36267 = 0.0;
for (; (c2_36267 < 3.0); (c2_36267 = (c2_36267 + 1.0))) {
(void)({ double t68002 = ({ const double t68000 = j_36228; j_36228 = (t68000 + 1.0); t68000; }); ({ const double t68001 = Jmin(1.2, ({ double t67999 = (num(({ Value t67998 = element(p_36243, 8.0); element(t67998, c2_36267); })) / 255.0); (t67999 * num(element(was_36254, c2_36267))); })); put(b_36227, Value(t68002), Value(t68001)); t68001; }); });
} }
(void)({ const double t68004 = a2_36260; put(b_36227, Value(({ const double t68003 = j_36228; j_36228 = (t68003 + 1.0); t68003; })), Value(t68004)); t68004; });
}
}
}
} }
}
} }
(void)({ const double t68005 = (j_36228 / 54.0); set(A3_36216, NM(1798), Value(t68005), SITE(41965)); t68005; });
if (!truthy(j_36228)) {
return undefined;
}
(void)({ const Value t68006 = g_36225; ({ const Value t68007[] = {get(g_36225, NM(1800), SITE(41966))}; invoke(t68006, NM(1801), SITE(41967), t68007, uint32_t(1)); }); });
(void)({ const Value t68008 = g_36225; ({ const Value t68009[] = {Value(false)}; invoke(t68008, NM(1802), SITE(41968), t68009, uint32_t(1)); }); });
(void)({ const Value t68010 = get(A3_36216, NM(339), SITE(41969)); ({ const Value t68011[] = {TX(2512)}; invoke(t68010, NM(797), SITE(41970), t68011, uint32_t(1)); }); });
(void)({ const Value t68012 = g_36225; ({ const Value t68013[] = {element(get(get(get(get(get(A3_36216, NM(339), SITE(41971)), NM(254), SITE(41972)), NM(581), SITE(41973)), NM(578), SITE(41974)), NM(54), SITE(41975)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68012, NM(1803), SITE(41976), t68013, uint32_t(4)); }); });
(void)({ const Value t68014 = get(A3_36216, NM(339), SITE(41977)); ({ const Value t68015[] = {TX(2512), b_36227, Value(j_36228)}; invoke(t68014, NM(975), SITE(41978), t68015, uint32_t(3)); }); });
(void)({ const Value t68016 = g_36225; ({ const Value t68017[] = {Value(true)}; invoke(t68016, NM(1802), SITE(41979), t68017, uint32_t(1)); }); });
return undefined;
}
// wx 112119
double f4249(Value s2_36596, Value t_36539, Value K2_36543) { 
return ({ double t68945 = Jmod((num(s2_36596) - num(get(t_36539, NM(78), SITE(42408)))), 3600.0); (t68945 + (truthy(get(K2_36543, NM(66), SITE(42409))) ? 10000.0 : 1.0)); });
}
// temples 112702
Value f4315(Value sc_37157, Value L5_37158, double S03_37159, Value len3_37160, Value line10_37161, Value at18_37162) { Globals& G = *now_; 
Value w_37163 = get(sc_37157, NM(4), SITE(42633)); Value sd_37164 = get(w_37163, NM(137), SITE(42634)); Value snow2_37165 = get(sc_37157, NM(358), SITE(42635));
for (Walk t69353(listed({Value((-1.0)), Value(1.0)})); t69353.next();) { Value side8_37166 = t69353.now();
{ double i_37167 = std::floor(({ double t69355 = (S03_37159 - G.CELL14_3882); (t69355 / G.CELL14_3882); }));
for (; ({ double t69357 = ({ double t69356 = i_37167; (t69356 * G.CELL14_3882); }); less(Value(t69357), add(Value(S03_37159), len3_37160), 0); }); (i_37167 = (i_37167 + 1.0))) {
{
double n3_37168 = ({ double t69358 = i_37167; (t69358 + (less(side8_37166, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_37170 = ({ double t69360 = ({ double t69359 = (i_37167 + 0.1); (t69359 + (0.8 * num(f4316(1.0, undefined, sd_37164, n3_37168)))); }); (t69360 * G.CELL14_3882); });
if (((((X_37170 < S03_37159) || less(Value(X_37170), add(Value(S03_37159), len3_37160), 3)) || less(f4316(0.0, undefined, sd_37164, n3_37168), Value(0.66), 1)) || less(({ const Value t69361[] = {w_37163, Value(X_37170)}; call(G.rimAt_3889, undefined, t69361, uint32_t(2)); }), Value(0.9), 0))) {
continue;
}
Value p_37171 = ({ const Value t69362[] = {Value(X_37170)}; call(line10_37161, undefined, t69362, uint32_t(1)); }); double o_37172 = (640.0 + (230.0 * num(f4316(2.0, undefined, sd_37164, n3_37168)))); double v_37173 = std::fabs(num(({ const Value t69363[] = {p_37171, Value((num(side8_37166) * o_37172))}; call(G.bow2_3681, undefined, t69363, uint32_t(2)); }))); double k_37174 = ((0.17 * v_37173) / 760.0); Value q__37175 = ({ Value t69370 = ({ Value t69366 = ({ Value t69365 = get(p_37171, NM(7), SITE(42636)); add(t69365, element(({ const Value t69364[] = {p_37171, Value((num(side8_37166) * v_37173))}; call(G.aside_3678, undefined, t69364, uint32_t(2)); }), 0.0)); }); add(t69366, get(sc_37157, NM(1815), SITE(42637))); }); f4307(sc_37157, t69370, ({ Value t69369 = ({ Value t69368 = get(p_37171, NM(139), SITE(42638)); add(t69368, element(({ const Value t69367[] = {p_37171, Value((num(side8_37166) * v_37173))}; call(G.aside_3678, undefined, t69367, uint32_t(2)); }), 1.0)); }); add(t69369, get(sc_37157, NM(1816), SITE(42639))); }), Value(X_37170), v_37173); }); Value H6_37176 = get(q__37175, NM(203), SITE(42640));
if (less(get(q__37175, NM(158), SITE(42641)), Value(0.9), 0)) {
continue;
}
bool pale2_37177 = less(f4316(3.0, undefined, sd_37164, n3_37168), Value(0.5), 0); double first4_37178 = (pale2_37177 ? 0.0 : 3.0); double top3_37179 = (pale2_37177 ? (2200.0 - (60.0 * num(f4316(4.0, undefined, sd_37164, n3_37168)))) : (1960.0 - (70.0 * num(f4316(4.0, undefined, sd_37164, n3_37168))))); double wide4_37180 = ((pale2_37177 ? 26.0 : 60.0) + (50.0 * num(f4316(5.0, undefined, sd_37164, n3_37168)))); double long4_37181 = (1.0 + (0.9 * num(f4316(6.0, undefined, sd_37164, n3_37168)))); double size2_37182 = (v_37173 / 760.0); double turn7_37183 = (num(f4316(7.0, undefined, sd_37164, n3_37168)) * 3.14); Value rings4_37184 = Value(array());
{ Box* j_37187 = box(Value(first4_37178));
for (bool t69371 = false;; t69371 = true) { if (t69371) { j_37187 = box(j_37187->v); (j_37187->v = Value((num(j_37187->v) + 1.0)));
 } if (!({ Value t69372 = j_37187->v; less(t69372, lengthOf(G.BEDS_3885, SITE(42642)), 0); })) break;
{
double h4_37188 = (equal(j_37187->v, Value(first4_37178)) ? top3_37179 : ({ double t69374 = (top3_37179 - (8.0 * (num(j_37187->v) - first4_37178))); Jmin(t69374, num(element(({ Value t69373 = G.BEDS_3885; element(t69373, j_37187->v); }), 0.0))); })); double out10_37189 = (wide4_37180 + (({ Value t69376 = element(({ Value t69375 = G.BEDS_3885; element(t69375, j_37187->v); }), 1.0); (num(t69376) - num(element(element(G.BEDS_3885, first4_37178), 1.0))); }) * 0.62));
(void)({ const Value t69377 = rings4_37184; ({ const Value t69378[] = {({ const Value t69379 = global(NM(175), SITE(42643)); ({ const Value t69380[] = {made(SHAPE(12), {Value(G.SIDES2_3883)}), Value(function(w4317, "", 2, {Value(out10_37189), Value(size2_37182), Value(long4_37181), H6_37176, Value(h4_37188), Value(k_37174), Value(turn7_37183), at18_37162, p_37171, side8_37166, Value(o_37172), sc_37157, Value(n3_37168), Value(reinterpret_cast<uint64_t>(j_37187), 0), sd_37164}, 2))}; invoke(t69379, NM(131), SITE(42644), t69380, uint32_t(2)); }); })}; invoke(t69377, NM(2), SITE(42645), t69378, uint32_t(1)); }); });
}
} }
{ double j_37200 = 0.0;
for (; ({ double t69382 = (j_37200 + 1.0); less(Value(t69382), lengthOf(rings4_37184, SITE(42646)), 0); }); (j_37200 = (j_37200 + 1.0))) {
{ double c2_37201 = 0.0;
for (; ({ double t69384 = c2_37201; (t69384 < G.SIDES2_3883); }); (c2_37201 = (c2_37201 + 1.0))) {
{
double e_37202 = ({ double t69385 = (c2_37201 + 1.0); Jmod(t69385, G.SIDES2_3883); }); double flat12_37203 = double(i32((j_37200 + first4_37178)) & i32(1.0)); Value q2_37204 = listed({listed({Value(j_37200), Value(c2_37201), Value(0.0)}), listed({Value(j_37200), Value(e_37202), Value(1.0)}), listed({Value((j_37200 + 1.0)), Value(e_37202), Value(1.0)}), listed({Value(j_37200), Value(c2_37201), Value(0.0)}), listed({Value((j_37200 + 1.0)), Value(e_37202), Value(1.0)}), listed({Value((j_37200 + 1.0)), Value(c2_37201), Value(0.0)})});
for (Walk t69386(q2_37204); t69386.next();) { const Value t69387 = listOf(t69386.now()); Value y_37205 = element(t69387, 0.0); Value x_37206 = element(t69387, 1.0); Value last4_37207 = element(t69387, 2.0);
{
Value g_37208 = element(element(rings4_37184, y_37205), x_37206); double s2_37209 = (0.76 + ({ double t69388 = (0.3 * num(get(g_37208, NM(153), SITE(42647)))); (t69388 / (std::fabs(num(get(g_37208, NM(153), SITE(42648)))) + 40.0)); }));
(void)({ const Value t69389 = L5_37158; ({ const Value t69390[] = {get(g_37208, NM(254), SITE(42649)), ({ const Value t69391[] = {sc_37157, Value((s2_37209 * num(get(g_37208, NM(127), SITE(42650))))), Value((truthy(flat12_37203) ? 0.8 : 0.15))}; call(G.grey_3891, undefined, t69391, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t69392 = last4_37207; !truthy(t69392) ? t69392 : Value((e_37202 == 0.0)); })) ? add(get(g_37208, NM(4), SITE(42651)), Value(565.0)) : get(g_37208, NM(4), SITE(42652))), get(g_37208, NM(188), SITE(42653)), G.WHITE29_3892, Value((less(snow2_37165, Value(0.02), 1) ? (1.0 - (num(snow2_37165) * (truthy(flat12_37203) ? 0.62 : 0.2))) : 1.0))}; invoke(t69389, NM(486), SITE(42654), t69390, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 115471
Value w4467(const Call& c) { (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_38172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_38175 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_38183 = c[0]; Value h4_38184 = c[1]; Value b_38185 = c[2]; 
return listed({Value((num(b_38185) - num(B13_37841->v))), Value(({ double t71239 = (num(a2_38183) - num(x_38172->v)); Jhypot(t71239, (num(h4_38184) - num(y_38175->v))); }))});
}
// places2 117183
Value f4614(Value S37_39043, Value E2_39041, double a2_39030, Value b_39031, Value L5_39026, Value F7_39042, bool home2_39044, Value m3_39028, Value sc_39025, Value S03_39029, Value seats3_39045, Value out10_39027, Value cache2_39032) { Globals& G = *now_; 
if (truthy(get(S37_39043, NM(279), SITE(45478)))) {
(void)f4615(S37_39043, E2_39041, a2_39030, b_39031, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
}
Value wide4_39050 = ({ const Value t72994 = get(S37_39043, NM(326), SITE(45479)); truthy(t72994) ? t72994 : Value(12.1); });
{ double X_39066 = a2_39030;
for (; less(Value(X_39066), b_39031, 0); (void)(X_39066 = (X_39066 + 20.0))) {
if ((({ double t72996 = X_39066; less(Value(t72996), add(E2_39041, Value(40.0)), 0); }) && ({ double t72997 = X_39066; (t72997 > ((-G.BACK4_4061) - 20.0)); }))) {
for (Walk t72998(listed({Value((-1.0)), Value(1.0)})); t72998.next();) { Value s2_39067 = t72998.now();
{
double o_39068 = (less(s2_39067, Value(0.0), 0) ? G.EL2_4056 : G.ER2_4057);
(void)({ double t72999 = X_39066; double t73000 = (X_39066 + 20.0); double t73001 = (o_39068 + (num(s2_39067) * (truthy(get(S37_39043, NM(279), SITE(45480))) ? 17.2 : 12.2))); f4637(Value(t72999), Value(t73000), o_39068, Value(t73001), Value((-0.005)), f4616(X_39066, S37_39043, sc_39025), 0.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
}
} }
(void)({ wide4_39050; undefined; });
for (Walk t73002(listed({Value((-1.0)), Value(1.0)})); t73002.next();) { Value s2_39069 = t73002.now();
{ Box* n3_39070 = box(Value(std::floor(((a2_39030 - 45.0) / G.G14_4064))));
for (bool t73003 = false;; t73003 = true) { if (t73003) { n3_39070 = box(n3_39070->v); (n3_39070->v = Value((num(n3_39070->v) + 1.0)));
 } if (!less(Value((({ Value t73004 = n3_39070->v; (num(t73004) * G.G14_4064); }) - 10.0)), b_39031, 0)) break;
{
Value K2_39071 = f2160(S37_39043, n3_39070->v, s2_39069, F7_39042, 1.0);
if (truthy(({ const bool t73005 = home2_39044; !t73005 ? Value(t73005) : get(m3_39028, NM(731), SITE(45481)); }))) {
{
if ((less(s2_39069, Value(0.0), 0) && equal(n3_39070->v, Value(1.0)))) {
{
(void)({ const Value t73008 = ({ const Value t73006 = get(K2_39071, NM(202), SITE(45482)); ({ const Value t73007[] = {Value(function(w4617, "", 1, {}, 2))}; invoke(t73006, NM(53), SITE(45483), t73007, uint32_t(1)); }); }); set(K2_39071, NM(202), t73008, SITE(45484)); t73008; });
(void)({ const double t73009 = 0.0; set(get(K2_39071, NM(157), SITE(45485)), NM(55), Value(t73009), SITE(45486)); t73009; });
}
}
(void)f4575(K2_39071, f4574(m3_39028, get(m3_39028, NM(731), SITE(45487))));
}
}
Value low9_39073 = construct(global(NM(439), SITE(45488)), nullptr, uint32_t(0));
for (Walk t73010(get(K2_39071, NM(202), SITE(45489))); t73010.next();) { Value f3_39082 = t73010.now();
{
double X_39083 = (num(({ Value t73011 = element(element(get(f3_39082, NM(254), SITE(45490)), 0.0), 0.0); add(t73011, element(element(get(f3_39082, NM(254), SITE(45491)), 2.0), 0.0)); })) / 2.0);
if (!f4634(Value(X_39083), a2_39030, b_39031)) {
continue;
}
Value y_39084 = f4619(get(f3_39082, NM(266), SITE(45492)), S37_39043, low9_39073, a2_39030, b_39031, sc_39025, s2_39069, S03_39029, cache2_39032, out10_39027); Value q2_39085 = ({ const Value t73012 = get(f3_39082, NM(254), SITE(45493)); ({ const Value t73013[] = {Value(function(w4620, "", 1, {y_39084, s2_39069, out10_39027, cache2_39032, sc_39025, S03_39029}, 2))}; invoke(t73012, NM(16), SITE(45494), t73013, uint32_t(1)); }); });
(void)({ const Value t73014 = L5_39026; ({ const Value t73015[] = {element(q2_39085, 0.0), element(q2_39085, 1.0), element(q2_39085, 2.0), element(q2_39085, 3.0), (truthy(get(f3_39082, NM(153), SITE(45503))) ? f4635(get(f3_39082, NM(160), SITE(45495)), sc_39025) : (((equal(get(f3_39082, NM(164), SITE(45498)), Value(2.0)) && (std::fabs(({ Value t73018 = element(element(get(f3_39082, NM(254), SITE(45499)), 1.0), 0.0); (num(t73018) - num(element(element(get(f3_39082, NM(254), SITE(45500)), 0.0), 0.0))); })) > 0.5)) && (({ Value t73019 = element(element(get(f3_39082, NM(254), SITE(45501)), 2.0), 1.0); (num(t73019) - num(element(element(get(f3_39082, NM(254), SITE(45502)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t73016 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t73017[] = {Value(function(w4621, "", 1, {f3_39082}, 2))}; invoke(t73016, NM(16), SITE(45496), t73017, uint32_t(1)); }); }) : get(f3_39082, NM(160), SITE(45497)))), get(f3_39082, NM(164), SITE(45504))}; invoke(t73014, NM(1437), SITE(45505), t73015, uint32_t(6)); }); });
}
}
(void)({ const Value t73020 = get(K2_39071, NM(157), SITE(45506)); ({ const Value t73021[] = {Value(function(w4622, "", 1, {seats3_39045, Value(a2_39030), b_39031, s2_39069, S37_39043, low9_39073, sc_39025, S03_39029, cache2_39032, out10_39027}, 2))}; invoke(t73020, NM(21), SITE(45507), t73021, uint32_t(1)); }); });
(void)({ const Value t73022 = get(K2_39071, NM(288), SITE(45508)); ({ const Value t73023[] = {Value(function(w4623, "", 2, {S37_39043, out10_39027, Value(reinterpret_cast<uint64_t>(n3_39070), 0), s2_39069, Value(a2_39030), b_39031, cache2_39032, sc_39025, S03_39029}, 2))}; invoke(t73022, NM(21), SITE(45509), t73023, uint32_t(1)); }); });
}
} }
}
{
double n3_39097 = 0.0;
for (Walk t73024(f2161(S37_39043, Value(a2_39030), Value(Jmin(num(b_39031), num(E2_39041))), F7_39042)); t73024.next();) { Value q2_39098 = t73024.now();
if (truthy(({ const Value t73027 = ({ const Value t73025 = get(q2_39098, NM(160), SITE(45510)); !truthy(t73025) ? t73025 : Value(f4634(element(element(get(q2_39098, NM(254), SITE(45511)), 0.0), 0.0), a2_39030, b_39031)); }); !truthy(t73027) ? t73027 : Value(({ Value t73026 = element(element(get(q2_39098, NM(254), SITE(45512)), 1.0), 0.0); less(t73026, Value((-G.BACK4_4061)), 1); })); }))) {
{
double h4_39099 = (truthy(get(q2_39098, NM(139), SITE(45514))) ? (0.01 + (0.004 * num(get(q2_39098, NM(139), SITE(45513))))) : (0.008 + (0.004 * Jmod(({ const double t73028 = n3_39097; n3_39097 = (t73028 + 1.0); t73028; }), 3.0))));
(void)({ const Value t73029 = L5_39026; ({ Arr* t73030 = array(3); spread(t73030, ({ const Value t73031 = get(q2_39098, NM(254), SITE(45515)); ({ const Value t73032[] = {Value(function(w4624, "", 2, {Value(h4_39099), q2_39098, out10_39027, cache2_39032, sc_39025, S03_39029}, 2))}; invoke(t73031, NM(16), SITE(45516), t73032, uint32_t(1)); }); })); t73030->push(f4635(get(q2_39098, NM(160), SITE(45517)), sc_39025)); t73030->push(Value(0.0)); const Value t73030r = invoke(t73029, NM(1437), SITE(45518), t73030->a, uint32_t(t73030->n)); keep(t73030); t73030r; }); });
}
}
}
}
if (equal(get(S37_39043, NM(67), SITE(45519)), Value(1.0))) {
{
Value lime_39103 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t73033(listed({Value((G.EL2_4056 + 0.2)), Value((G.ER2_4057 - 0.2)), Value(G.MID2_4062)})); t73033.next();) { Value o_39104 = t73033.now();
{ double X_39105 = (std::ceil((a2_39030 / 5.0)) * 5.0);
for (; less(Value(X_39105), b_39031, 0); (void)(X_39105 = (X_39105 + 5.0))) {
if ((({ double t73035 = X_39105; (t73035 > (-G.BACK4_4061)); }) && less(Value(X_39105), E2_39041, 0))) {
(void)({ double t73037 = X_39105; double t73038 = ({ double t73036 = X_39105; (t73036 + (equal(o_39104, Value(G.MID2_4062)) ? 2.4 : 5.0)); }); double t73039 = (num(o_39104) - 0.05); f4637(Value(t73037), Value(t73038), t73039, add(o_39104, Value(0.05)), Value(0.012), lime_39103, 3.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
} }
}
if (f4634(Value(0.0), a2_39030, b_39031)) {
{
(void)({ double t73040 = (G.EL2_4056 + 0.2); f4637(Value((-0.1)), Value(0.1), t73040, Value((G.ER2_4057 - 0.2)), Value(0.014), lime_39103, 3.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t73041 = (G.EL2_4056 + 0.2); f4637(Value((-0.4)), Value((-0.34)), t73041, Value((G.ER2_4057 - 0.2)), Value(0.014), lime_39103, 3.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
if (f4634(F7_39042, a2_39030, b_39031)) {
{ double i_39106 = 0.0;
for (; (i_39106 < 16.0); (i_39106 = (i_39106 + 1.0))) {
for (Walk t73043(listed({Value(0.0), Value(1.0)})); t73043.next();) { Value j_39107 = t73043.now();
(void)({ Value t73046 = add(F7_39042, Value((num(j_39107) * 0.6))); Value t73047 = add(add(F7_39042, Value((num(j_39107) * 0.6))), Value(0.6)); double t73048 = ({ double t73044 = (G.EL2_4056 + 0.2); (t73044 + (i_39106 * 0.62)); }); double t73049 = (({ double t73045 = (G.EL2_4056 + 0.2); (t73045 + (i_39106 * 0.62)); }) + 0.62); f4637(t73046, t73047, t73048, Value(t73049), Value(0.014), (truthy(double(i32(num(add(Value(i_39106), j_39107))) & i32(1.0))) ? lime_39103 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
} }
}
}
}
return undefined;
}
// function 117524
Value w4662(const Call& c) { (void)c;   const Value H6_39402 = c.fn->held_()[0]; const double o0_39404 = num(c.fn->held_()[1]); const Value A3_39398 = c.fn->held_()[2]; const Value m3_39400 = c.fn->held_()[3]; const Value e_39403 = c.fn->held_()[4];  Value q2_39410 = c[0]; Value i_39411 = c[1]; 
(void)({ const Value t73484 = H6_39402; ({ Arr* t73485 = array(3); spread(t73485, ({ const Value t73486 = q2_39410; ({ const Value t73487[] = {Value(function(w4663, "", 1, {i_39411, Value(o0_39404), A3_39398, m3_39400, e_39403}, 2))}; invoke(t73486, NM(16), SITE(45801), t73487, uint32_t(1)); }); })); t73485->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t73485->push(Value(3.0)); const Value t73485r = invoke(t73484, NM(1437), SITE(45802), t73485->a, uint32_t(t73485->n)); keep(t73485); t73485r; }); });
(void)({ const Value t73488 = H6_39402; ({ Arr* t73489 = array(3); spread(t73489, ({ const Value t73490 = q2_39410; ({ const Value t73491[] = {Value(function(w4664, "", 1, {Value(o0_39404), i_39411, A3_39398, m3_39400, e_39403}, 2))}; invoke(t73490, NM(16), SITE(45803), t73491, uint32_t(1)); }); })); t73489->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t73489->push(Value(3.0)); const Value t73489r = invoke(t73488, NM(1437), SITE(45804), t73489->a, uint32_t(t73489->n)); keep(t73489); t73489r; }); });
return undefined;
}
// P15 117626
Value f4675(Value o_39485, Value g_39486, Value w_39483) { 
return listed({({ Value t73673 = element(o_39485, 0.0); add(t73673, Value((num(element(w_39483, 0.0)) * num(g_39486)))); }), element(o_39485, 1.0), ({ Value t73674 = element(o_39485, 2.0); add(t73674, Value((num(element(w_39483, 2.0)) * num(g_39486)))); })});
}
// function 117653
Value w4680(const Call& c) { (void)c;   Box* wood5_39502 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_39503 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_39507 = c[0]; 
const Value t73706 = K2_39507; needObject(t73706); Value L5_39508 = get(t73706, NM(192), SITE(45968));
(void)(wood5_39502->v = f4681(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_39507, L5_39508));
(void)(steel_39503->v = f4681(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_39507, L5_39508));
return Value(1.0);
}
// q2 117654
Value f4681(Value v_39510, Value K2_39507, Value L5_39508) { 
return ({ const Value t73707 = K2_39507; ({ const Value t73708[] = {({ const Value t73709 = K2_39507; ({ const Value t73710[] = {({ const Value t73711 = L5_39508; ({ const Value t73712[] = {v_39510}; invoke(t73711, NM(297), SITE(45969), t73712, uint32_t(1)); }); }), get(L5_39508, NM(79), SITE(45970)), Value((0.5 * (1.0 - num(get(L5_39508, NM(293), SITE(45971))))))}; invoke(t73709, NM(264), SITE(45972), t73710, uint32_t(3)); }); })}; invoke(t73707, NM(263), SITE(45973), t73708, uint32_t(1)); }); });
}
// tone3 117964
Value f4731(double i2_39824, double j_39825, double ledge_39826, Value l_39774, Value sd_39761, double z_39770, Value N9_39808, double i0_39803, Value ga_39812, Value gb_39813, Value c2_39806) { Globals& G = *now_; 
Value s2_39827 = get(element(l_39774, i2_39824), NM(78), SITE(46239)); Value p_39828 = ({ const Value t74110 = element(l_39774, (i2_39824 - 1.0)); truthy(t74110) ? t74110 : element(l_39774, i2_39824); }); Value q2_39829 = ({ const Value t74111 = element(l_39774, (i2_39824 + 1.0)); truthy(t74111) ? t74111 : element(l_39774, i2_39824); }); double turn7_39830 = ({ double t74114 = ({ Value t74112 = element(get(q2_39829, NM(143), SITE(46240)), j_39825); (num(t74112) - num(element(get(p_39828, NM(143), SITE(46241)), j_39825))); }); (t74114 / Jmax(6.0, ({ Value t74113 = get(q2_39829, NM(78), SITE(46242)); (num(t74113) - num(get(p_39828, NM(78), SITE(46243)))); }))); }); double k_39831 = (num(({ double t74120 = ({ double t74118 = ({ double t74117 = (0.95 + (0.13 * num(({ const Value t74115[] = {sd_39761, Value(1619.0), Value(((num(s2_39827) / 41.0) + (j_39825 * 0.8))), Value((z_39770 + (j_39825 * 0.9)))}; call(G.noise2_266, undefined, t74115, uint32_t(4)); })))); (t74117 + (0.05 * num(({ const Value t74116[] = {sd_39761, Value(1623.0), Value(((num(s2_39827) / 12.0) + (j_39825 * 3.0)))}; call(G.noise_265, undefined, t74116, uint32_t(3)); })))); }); (t74118 + ((0.06 * j_39825) / num(N9_39808))); }); add(Value(t74120), ({ const Value t74119[] = {Value((turn7_39830 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_260, undefined, t74119, uint32_t(3)); })); })) * (truthy(ledge_39826) ? 1.1 : 1.0)); Value u_39832 = (truthy(ledge_39826) ? ({ const Value t74121[] = {Value((0.24 + (0.5 * num(({ const Value t74122[] = {sd_39761, Value(1622.0), Value((num(s2_39827) / 26.0)), Value(j_39825)}; call(G.noise2_266, undefined, t74122, uint32_t(4)); })))))}; call(G.clamp4_260, undefined, t74121, uint32_t(1)); }) : Value(0.0)); Value g_39833 = ((i2_39824 == i0_39803) ? ga_39812 : gb_39813);
return listed({Value((num(({ Value t74124 = element(c2_39806, 0.0); add(t74124, Value((({ Value t74123 = element(g_39833, 0.0); (num(t74123) - num(element(c2_39806, 0.0))); }) * num(u_39832)))); })) * k_39831)), Value((num(({ Value t74126 = element(c2_39806, 1.0); add(t74126, Value((({ Value t74125 = element(g_39833, 1.0); (num(t74125) - num(element(c2_39806, 1.0))); }) * num(u_39832)))); })) * k_39831)), Value((num(({ Value t74128 = element(c2_39806, 2.0); add(t74128, Value((({ Value t74127 = element(g_39833, 2.0); (num(t74127) - num(element(c2_39806, 2.0))); }) * num(u_39832)))); })) * k_39831))});
}
// function 118053
Value w4738(const Call& c) { Globals& G = *now_; (void)c;   const double sun_39883 = num(c.fn->held_()[0]); const Value seed2_39865 = c.fn->held_()[1]; Box* e_39880 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_39881 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_39886 = c[0]; 
return Value(({ double t74236 = (num(v_39886) * sun_39883); (t74236 * (0.94 + (0.12 * num(({ const Value t74235[] = {seed2_39865, add(Value(30.0), e_39880->v), i_39881->v}; call(G.hash_264, undefined, t74235, uint32_t(3)); }))))); }));
}
// function 121179
Value w4785(const Call& c) { Globals& G = *now_; (void)c;   const Value l_40120 = c.fn->held_()[0]; const Value have2_40122 = c.fn->held_()[1]; const double r_40121 = num(c.fn->held_()[2]);  Value e_40126 = c[0]; 
Box* h4_40127 = box(Value(0.0));
return ({ const Value t74586[] = {({ const Value t74587 = l_40120; ({ const Value t74588[] = {Value(function(w4786, "", 2, {Value(reinterpret_cast<uint64_t>(h4_40127), 0), have2_40122, l_40120, e_40126}, 2))}; invoke(t74587, NM(16), SITE(46466), t74588, uint32_t(1)); }); }), Value(r_40121)}; call(G.blur2_4182, undefined, t74586, uint32_t(2)); });
}
// function 121319
Value w4803(const Call& c) { (void)c;     Value v_40273 = c[0]; 
return v_40273;
}
// function 121752
Value w4877(const Call& c) { (void)c;   const Value u_40700 = c.fn->held_()[0];  Value v_40701 = c[0]; 
return Value((std::fabs((num(v_40701) - num(u_40700))) > 0.003));
}
// us_ 121838
Value f4902(Value i_40786, Value ring7_40660) { 
return element(element(element(ring7_40660, i_40786), 0.0), 2.0);
}
// metal 122184
Value f4974(double t_41237, Value T6_41223, double S37_40398, double N9_41224, double TT_40400) { 
return listed({Value(((equal(get(T6_41223, NM(164), SITE(47463)), Value(6.0)) ? 71.0 : 58.0) / S37_40398)), Value((((S37_40398 - 6.0) - (std::sin((((t_41237 / N9_41224) * 2.0) * M_PI)) * 5.0)) / TT_40400))});
}
// taxi 124878
Value f5052(Value P15_41574) { Globals& G = *now_; 
Value d_41575 = ({ const Value t76892[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t76892, uint32_t(7)); });
(void)({ const Value t76893 = P15_41574; ({ const Value t76894[] = {({ const Value t76895[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_4223, undefined, t76895, uint32_t(5)); }), TX(2634)}; invoke(t76893, NM(202), SITE(47724), t76894, uint32_t(2)); }); });
(void)({ const Value t76896 = P15_41574; ({ const Value t76897[] = {d_41575, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t76896, NM(202), SITE(47725), t76897, uint32_t(2)); }); });
(void)({ const Value t76898 = P15_41574; ({ const Value t76899[] = {d_41575, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t76898, NM(266), SITE(47726), t76899, uint32_t(4)); }); });
(void)({ const Value t76900 = P15_41574; ({ const Value t76901[] = {({ const Value t76902[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_4223, undefined, t76902, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t76900, NM(202), SITE(47727), t76901, uint32_t(2)); }); });
(void)({ const Value t76903 = P15_41574; ({ const Value t76904[] = {d_41575, Value(0.5), TX(246), Value(0.6)}; invoke(t76903, NM(204), SITE(47728), t76904, uint32_t(4)); }); });
return undefined;
}
// stripes2 125695
Value f5068(Value P15_41678, double y02_41679, double y12_41680, double w_41681) { Globals& G = *now_; if (missing(w_41681)) w_41681 = 114.0; 
(void)({ const Value t77196[] = {P15_41678, ({ const Value t77197[] = {Value((-w_41681)), Value(y02_41679), Value(w_41681), Value(y12_41680)}; call(G.bx3_4223, undefined, t77197, uint32_t(4)); }), Value(function(w5069, "", 0, {P15_41678, Value(w_41681), Value(y02_41679), Value(y12_41680)}, 2))}; call(G.inside9_4230, undefined, t77196, uint32_t(3)); });
return undefined;
}
// y 147562
double f5194(double u_42691, double bow4_42684) { 
return ((-bow4_42684) * (1.0 - ((4.0 * u_42691) * u_42691)));
}
// function 150107
Value w5200(const Call& c) { (void)c;   const double v_42746 = num(c.fn->held_()[0]);  Value n3_42747 = c[0]; 
return Value((num(n3_42747) * v_42746));
}
// t 151902
double f5248(double d_42979, Value g_42975) { 
Value k_42980 = ({ const Value t79984 = g_42975; ({ const Value t79985[] = {Value(function(w5249, "", 1, {Value(d_42979)}, 2))}; invoke(t79984, NM(480), SITE(49644), t79985, uint32_t(1)); }); });
return (less(k_42980, Value(1.0), 0) ? NAN : ((num(k_42980) - ({ double t79987 = (num(element(g_42975, k_42980)) - d_42979); (t79987 / Jmax(0.000001, ({ Value t79986 = element(g_42975, k_42980); (num(t79986) - num(element(g_42975, (num(k_42980) - 1.0)))); }))); })) / 10.0));
}
// next3 164675
Value f5418(Value c2_43994) { Globals& G = *now_; 
return ({ const Value t81739 = get(({ Value t81738 = G.KITS_126; element(t81738, get(get(c2_43994, NM(487), SITE(51244)), NM(164), SITE(51245))); }), NM(827), SITE(51246)); ({ const Value t81740[] = {Value(function(w5419, "", 1, {c2_43994}, 2))}; invoke(t81739, NM(381), SITE(51247), t81740, uint32_t(1)); }); });
}
// target 164676
Value f5422(Value k_43999, Value keep4_44000) { Globals& G = *now_; 
return (truthy(keep4_44000) ? get(element(G.KITS_126, k_43999), NM(1272), SITE(51257)) : get(element(G.KITS_126, k_43999), NM(1098), SITE(51258)));
}
// dream 164905
Value w5462(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_43757 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_43759 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_44103 = c[0]; Value id_44104 = c[1]; Value who3_44105 = c[2]; 
(void)({ const Value t82066[] = {s2_44103}; call(free4_43779, undefined, t82066, uint32_t(1)); });
Value c2_44106 = ({ const Value t82067[] = {s2_44103, id_44104}; call(own9_43754->v, undefined, t82067, uint32_t(2)); }); Value k_44107 = ({ const Value t82068 = c2_44106; !truthy(t82068) ? t82068 : f5428(s2_44103, c2_44106, die2_43759); });
(void)({ const Value t82069[] = {({ const Value t82070 = k_44107; !truthy(t82070) ? t82070 : f5417(s2_44103, c2_44106, stamp3_43753); }), TX(3147)}; call(need3_43750, undefined, t82069, uint32_t(2)); });
(void)({ const Value t82071[] = {element(get(element(G.DOOMED_127, k_44107), NM(1247), SITE(51528)), who3_44105), TX(3178)}; call(need3_43750, undefined, t82071, uint32_t(2)); });
Value d_44108 = ({ const Value t82073 = get(s2_44103, NM(2102), SITE(51531)); Value t82072 = get(t82073, NM(2105), SITE(51529)); if (!truthy(t82072)) { t82072 = made(SHAPE(838), {k_44107, get(c2_44106, NM(50), SITE(51532)), TX(64), Value(array()), Value(0.0)}); set(t82073, NM(2105), t82072, SITE(51530)); } t82072; });
(void)({ const Value t82074[] = {Value((equal(get(d_44108, NM(1600), SITE(51533)), TX(64)) && !truthy(({ const Value t82075 = get(d_44108, NM(2137), SITE(51534)); ({ const Value t82076[] = {who3_44105}; invoke(t82075, NM(306), SITE(51535), t82076, uint32_t(1)); }); })))), TX(3179)}; call(need3_43750, undefined, t82074, uint32_t(2)); });
(void)({ const Value t82077 = get(d_44108, NM(2137), SITE(51536)); ({ const Value t82078[] = {who3_44105}; invoke(t82077, NM(2), SITE(51537), t82078, uint32_t(1)); }); });
if (less(lengthOf(get(d_44108, NM(2137), SITE(51538)), SITE(51539)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t82079 = TX(3030); set(d_44108, NM(1600), t82079, SITE(51540)); t82079; });
(void)({ const Value t82083 = ({ Value t82082 = add(({ const Value t82080[] = {s2_44103}; call(stamp3_43753->v, undefined, t82080, uint32_t(1)); }), Value(3.0)); add(t82082, Value(std::floor(num(({ const Value t82081[] = {s2_44103, Value(0.0), Value(4.0)}; call(between6_43757->v, undefined, t82081, uint32_t(3)); }))))); }); set(d_44108, NM(54), t82083, SITE(51541)); t82083; });
(void)({ const Value t82084[] = {s2_44103, glue({TX(3180), get(element(G.DOOMED_127, k_44107), NM(101), SITE(51542)), TX(3181)})}; call(note2_43746->v, undefined, t82084, uint32_t(2)); });
return undefined;
}
// function 166464
Value w5561(const Call& c) { (void)c;     Value q2_44447 = c[0]; 
return made(SHAPE(864), {({ const Value t82788 = get(q2_44447, NM(50), SITE(52253)); truthy(t82788) ? t82788 : TX(2); }), get(q2_44447, NM(65), SITE(52254)), ({ const Value t82789 = get(q2_44447, NM(1099), SITE(52255)); truthy(t82789) ? t82789 : TX(2); }), get(q2_44447, NM(1098), SITE(52256)), ({ const Value t82790 = get(q2_44447, NM(154), SITE(52257)); !t82790.none() ? t82790 : null; }), ({ const Value t82791 = get(q2_44447, NM(590), SITE(52258)); truthy(t82791) ? t82791 : TX(2); }), Value(!!truthy(get(q2_44447, NM(1023), SITE(52259))))});
}
// function 167061
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_44627 = c.fn->held_()[0];  Value f4_44631 = c[0]; 
return ({ const Value t83329 = ({ const Value t83327 = ({ const Value t83324 = element(G.BEGINS_5491, f4_44631); !truthy(t83324) ? t83324 : Value(!truthy(({ const Value t83323[] = {car3_44627, f4_44631}; call(G.has8_5534, undefined, t83323, uint32_t(2)); }))); }); !truthy(t83327) ? t83327 : Value(({ Value t83326 = element(car3_44627, ({ Value t83325 = G.FIELD5_5492; element(t83325, get(element(G.FAULTS_5485, f4_44631), NM(1895), SITE(52704))); })); less(t83326, element(G.BEGINS_5491, f4_44631), 0); })); }); !truthy(t83329) ? t83329 : Value(less(element(car3_44627, ({ Value t83328 = G.FIELD5_5492; element(t83328, get(element(G.FAULTS_5485, f4_44631), NM(1895), SITE(52705))); })), Value(0.0), 1)); });
}
// function 167115
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44645 = c.fn->held_()[0]; const Value now4_44647 = c.fn->held_()[1]; const Value car3_44646 = c.fn->held_()[2];  Value id2_44654 = c[0]; 
return Value((((!truthy(({ const Value t83435 = get(s2_44645, NM(2110), SITE(52782)); ({ const Value t83436[] = {Value(function(w5621, "", 1, {id2_44654}, 2))}; invoke(t83435, NM(56), SITE(52783), t83436, uint32_t(1)); }); })) && less(get(element(get(s2_44645, NM(2125), SITE(52784)), id2_44654), NM(2246), SITE(52785)), now4_44647, 2)) && less(get(element(get(s2_44645, NM(2125), SITE(52786)), id2_44654), NM(2193), SITE(52787)), Value(50.0), 3)) && (std::fabs(({ double t83439 = ({ Value t83438 = element(get(({ Value t83437 = G.T5_5468; element(t83437, get(element(G.RIVALS_5516, id2_44654), NM(141), SITE(52788))); }), NM(1989), SITE(52789)), 0.0); (num(t83438) * num(get(element(G.RIVALS_5516, id2_44654), NM(742), SITE(52790)))); }); (t83439 - f5594(car3_44646, Value(0.0), undefined)); })) < 1.6)));
}
// function 169489
Value w5788(const Call& c) { (void)c;   const Value s2_45242 = c.fn->held_()[0];  Value k_45263 = c[0]; 
return f5686(s2_45242, k_45263);
}
// function 169492
Value w5798(const Call& c) { (void)c;     Value x_45277 = c[0]; Value y_45278 = c[1]; 
return Value(({ const double t86086 = ({ bool t86084 = !!truthy(get(x_45277, NM(742), SITE(55413))); (double(t86084) - double(!!truthy(get(y_45278, NM(742), SITE(55414))))); }); truthy(t86086) ? t86086 : ({ Value t86085 = get(y_45278, NM(2354), SITE(55415)); (num(t86085) - num(get(x_45277, NM(2354), SITE(55416)))); }); }));
}
// plan4 170488
Value f5849(Value i_45471, Value wide4_45472, Value G21_45473) { Globals& G = *now_; if (missing(wide4_45472)) wide4_45472 = Value(0.0); 
Value A3_45474 = element(G.ART_1027, i_45471); double c2_45475 = (num(({ Value t86543 = get(A3_45474, NM(703), SITE(55749)); add(t86543, get(A3_45474, NM(752), SITE(55750))); })) / 2.0); double h4_45476 = Jmax(1.95, (num(lengthOf(A3_45474, SITE(55751))) / 2.0)); double l_45477 = ((c2_45475 - h4_45476) - 0.22); double r_45478 = ((c2_45475 + h4_45476) + 0.2); Value W9_45479 = Value(array());
(void)f5850(TX(1959), (l_45477 - 1.66), 0.0, TX(1897), undefined, W9_45479);
(void)f5850(TX(4054), (l_45477 - 1.42), 0.155, TX(1959), undefined, W9_45479);
(void)f5850(TX(4055), (l_45477 - 0.52), 0.88, TX(1959), undefined, W9_45479);
(void)f5850(TX(4056), (l_45477 - 1.6), 0.88, TX(1959), undefined, W9_45479);
(void)f5850(TX(4057), (l_45477 - 1.2), 0.88, TX(1959), undefined, W9_45479);
(void)f5850(TX(4058), (l_45477 - 0.98), 0.88, TX(1959), made(SHAPE(274), {listed({Value(0.36), Value(0.15)})}), W9_45479);
(void)f5850(TX(4059), (l_45477 - 1.62), 1.3, TX(1435), undefined, W9_45479);
(void)f5850(TX(4060), (c2_45475 - 2.2), 1.62, TX(1435), undefined, W9_45479);
(void)f5850(TX(4061), (c2_45475 - 0.68), 1.7, TX(1435), undefined, W9_45479);
(void)f5850(TX(1583), (c2_45475 - 0.08), 2.28, TX(1435), undefined, W9_45479);
(void)f5850(TX(4062), (c2_45475 - 0.02), 1.78, TX(1435), made(SHAPE(274), {listed({Value(0.62), Value(0.36)})}), W9_45479);
(void)f5850(TX(182), (c2_45475 + 0.92), 2.02, TX(1435), undefined, W9_45479);
(void)f5850(TX(4063), (c2_45475 + 0.96), 2.05, TX(182), made(SHAPE(274), {listed({Value(0.42), Value(0.27)})}), W9_45479);
(void)f5850(TX(4064), (c2_45475 + 1.44), 2.05, TX(182), made(SHAPE(274), {listed({Value(0.62), Value(0.2)})}), W9_45479);
(void)f5850(TX(4065), (c2_45475 + 1.12), 1.52, TX(1435), made(SHAPE(274), {listed({Value(0.38), Value(0.38)})}), W9_45479);
(void)f5850(TX(4066), (c2_45475 + 1.72), 1.52, TX(1435), made(SHAPE(274), {listed({Value(0.42), Value(0.3)})}), W9_45479);
(void)f5850(TX(1008), r_45478, 0.0, TX(1897), undefined, W9_45479);
(void)f5850(TX(4067), (r_45478 - 0.01), 0.88, TX(1008), undefined, W9_45479);
(void)f5850(TX(1146), (r_45478 + 0.1), 2.2, TX(1435), undefined, W9_45479);
(void)f5850(TX(4068), (r_45478 + 0.78), 1.12, TX(1435), undefined, W9_45479);
(void)f5850(TX(4069), (r_45478 + 0.74), 1.0, TX(1435), made(SHAPE(274), {listed({Value(0.34), Value(0.03)})}), W9_45479);
(void)f5850(TX(4070), (r_45478 + 0.87), 1.03, TX(4069), made(SHAPE(274), {listed({Value(0.082), Value(0.095)})}), W9_45479);
(void)f5850(TX(4071), (r_45478 + 0.68), 0.0, TX(1897), undefined, W9_45479);
(void)f5850(TX(2289), (r_45478 + 1.5), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.65), Value(0.41)})}), W9_45479);
(void)f5850(TX(4072), (r_45478 + 1.55), 0.41, TX(2289), undefined, W9_45479);
(void)f5850(TX(4073), (r_45478 + 1.97), 0.41, TX(2289), made(SHAPE(962), {TX(1044)}), W9_45479);
(void)f5850(TX(4074), (r_45478 + 1.44), 1.1, TX(1435), undefined, W9_45479);
if (less(wide4_45472, Value(0.7), 1)) {
{
(void)f5850(TX(4075), (l_45477 - 2.42), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.65), Value(1.03)})}), W9_45479);
(void)f5850(TX(4076), (l_45477 - 2.36), 1.55, TX(1435), made(SHAPE(274), {listed({Value(0.52), Value(0.72)})}), W9_45479);
}
}
if (less(wide4_45472, Value(1.6), 1)) {
(void)f5850(TX(4077), (r_45478 + 2.5), 0.0, TX(1897), undefined, W9_45479);
}
if (less(wide4_45472, Value(2.6), 1)) {
(void)f5850(TX(254), (r_45478 + 2.95), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.92), Value(2.05)})}), W9_45479);
}
return made(SHAPE(963), {W9_45479, ({ const Value t86544 = global(NM(51), SITE(55752)); ({ const Value t86545[] = {({ const Value t86546 = W9_45479; ({ const Value t86547[] = {Value(function(w5851, "", 1, {}, 2))}; invoke(t86546, NM(16), SITE(55753), t86547, uint32_t(1)); }); })}; invoke(t86544, NM(1344), SITE(55754), t86545, uint32_t(1)); }); }), Value(l_45477), Value(r_45478), Value(c2_45475), listed({Value(Jmin((c2_45475 - 1.65), (truthy(({ const Value t86551 = ({ Value t86549; t86549 = ({ const Value t86550 = G21_45473; if (t86550.none()) goto L86548; get(t86550, NM(1442), SITE(55756)); }); L86548: t86549; }); !truthy(t86551) ? t86551 : get(G21_45473, NM(1099), SITE(55757)); })) ? (num(get(G21_45473, NM(2093), SITE(55755))) - 0.75) : 9000000000.0))), Value(Jmax((c2_45475 + 1.65), num((truthy(({ const Value t86555 = ({ Value t86553; t86553 = ({ const Value t86554 = G21_45473; if (t86554.none()) goto L86552; get(t86554, NM(1442), SITE(55759)); }); L86552: t86553; }); !truthy(t86555) ? t86555 : get(G21_45473, NM(1099), SITE(55760)); })) ? add(get(G21_45473, NM(2093), SITE(55758)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_45475 - 1.35)), Value((c2_45475 + 1.15))}), Value((r_45478 + 0.4))});
}
Value w5849(const Call& c) { (void)c;  return Value(f5849(c[0], c[1], c[2])); }
// hang2 170598
Value f5857(Value id_45528, Value f3_45529, Value o_45530, Value p_45499, Value X_45494, Value B13_45498, Value k_45493, Value P15_45491) { if (missing(o_45530)) o_45530 = Value(object()); 
Value q2_45531 = f5856(id_45528, P15_45491);
if (truthy(q2_45531)) {
(void)({ const Value t86674 = p_45499; ({ const Value t86675[] = {({ const Value t86676[] = {get(q2_45531, NM(7), SITE(55829))}; call(X_45494, undefined, t86676, uint32_t(1)); }), Value((num(B13_45498) - (num(get(q2_45531, NM(8), SITE(55830))) * num(k_45493)))), f3_45529, o_45530}; invoke(t86674, NM(54), SITE(55831), t86675, uint32_t(4)); }); });
}
return undefined;
}
// function 170605
Value w5863(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p5_45537 = c[0]; 
return f5828(p5_45537, get(s2_45492, NM(2362), SITE(55839)), undefined);
}
// function 171919
Value w5977(const Call& c) { (void)c;   const Value f3_45935 = c.fn->held_()[0]; const double rot_45936 = num(c.fn->held_()[1]); const double sc_45937 = num(c.fn->held_()[2]);  Value p2_45938 = c[0]; 
return ({ const Value t87518 = p2_45938; ({ const Value t87519[] = {Value(0.0), Value(0.0), f3_45935, Value(rot_45936), Value(sc_45937)}; invoke(t87518, NM(419), SITE(56360), t87519, uint32_t(5)); }); });
}
// function 171935
Value w5983(const Call& c) { (void)c;     Value p2_45951 = c[0]; 
(void)({ const Value t87537 = p2_45951; ({ const Value t87538[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4262)}; invoke(t87537, NM(158), SITE(56370), t87538, uint32_t(5)); }); });
(void)({ const Value t87539 = p2_45951; ({ const Value t87540[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4263)}; invoke(t87539, NM(158), SITE(56371), t87540, uint32_t(5)); }); });
return undefined;
}
// function 171946
Value w5986(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45892 = c.fn->held_()[0];  Value p2_45955 = c[0]; 
(void)({ const Value t87555 = p2_45955; ({ const Value t87556[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4269)}; invoke(t87555, NM(158), SITE(56379), t87556, uint32_t(5)); }); });
{ double r_45956 = 0.0;
for (; (r_45956 < 4.0); (r_45956 = (r_45956 + 1.0))) {
{ double c2_45957 = 0.0;
for (; (c2_45957 < 6.0); (c2_45957 = (c2_45957 + 1.0))) {
{
double n3_45958 = ({ double t87559 = (r_45956 * 6.0); (t87559 + c2_45957); }); double a2_45959 = (0.01 + (c2_45957 * 0.198)); double b_45960 = (0.5 - (r_45956 * 0.163)); bool out10_45961 = equal(Value(n3_45958), ({ const Value t87560 = get(s2_45892, NM(399), SITE(56380)); !t87560.none() ? t87560 : Value(9.0); }));
(void)({ const Value t87561 = p2_45955; ({ const Value t87562[] = {Value(a2_45959), Value(b_45960), Value(0.186), Value(0.15), ({ const Value t87563 = p2_45955; ({ const Value t87564[] = {Value(0.0), Value(b_45960), Value(0.0), Value((b_45960 + 0.15)), listed({Value(0.0), TX(4270)}), listed({Value(1.0), TX(4271)})}; invoke(t87563, NM(266), SITE(56381), t87564, uint32_t(6)); }); })}; invoke(t87561, NM(158), SITE(56382), t87562, uint32_t(5)); }); });
(void)({ const Value t87565 = p2_45955; ({ const Value t87566[] = {Value((a2_45959 + 0.025)), Value((b_45960 + 0.075)), Value(0.136), Value(0.048), TX(4272), TX(4273), Value(0.005)}; invoke(t87565, NM(158), SITE(56383), t87566, uint32_t(7)); }); });
(void)({ const Value t87567 = p2_45955; ({ const Value t87568[] = {element(G.LABEL_5830, n3_45958), Value((a2_45959 + 0.093)), Value((b_45960 + 0.087)), Value((less(lengthOf(element(G.LABEL_5830, n3_45958), SITE(56384)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4274)}; invoke(t87567, NM(153), SITE(56385), t87568, uint32_t(5)); }); });
(void)({ const Value t87569 = p2_45955; ({ const Value t87570[] = {Value((a2_45959 + 0.093)), Value((b_45960 + 0.035)), Value(0.012), G.BRASS_5812}; invoke(t87569, NM(143), SITE(56386), t87570, uint32_t(4)); }); });
if (out10_45961) {
{
(void)({ const Value t87571 = p2_45955; ({ const Value t87572[] = {Value((a2_45959 - 0.006)), Value((b_45960 - 0.012)), Value(0.198), Value(0.03), TX(4275)}; invoke(t87571, NM(158), SITE(56387), t87572, uint32_t(5)); }); });
(void)({ const Value t87573 = p2_45955; ({ const Value t87574[] = {Value(a2_45959), Value((b_45960 + 0.138)), Value(0.186), Value(0.02), TX(4276), Value(0.0)}; invoke(t87573, NM(158), SITE(56388), t87574, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 173715
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_46422 = c.fn->held_()[0];  Value p3_46423 = c[0]; 
return ({ const Value t89074[] = {p3_46423, L5_46422}; call(G.spanner_1921, undefined, t89074, uint32_t(2)); });
}
// function 173764
Value w6144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46444 = c[0]; 
return ({ const Value t89150[] = {p2_46444, Value(object())}; call(G.compressor_1916, undefined, t89150, uint32_t(2)); });
}
// function 174804
Value w6194(const Call& c) { (void)c;   const Value X_46587 = c.fn->held_()[0]; const double y02_46588 = num(c.fn->held_()[1]);  Value p_46596 = c[0]; 
return ({ const Value t89598 = p_46596; ({ const Value t89599[] = {X_46587, Value(y02_46588), Value(function(w6195, "", 1, {}, 2))}; invoke(t89598, NM(419), SITE(57419), t89599, uint32_t(3)); }); });
}
// view 174864
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double t1_46619 = num(c.fn->held_()[0]); const Value P15_46617 = c.fn->held_()[1];  Value t_46631 = c[0]; 
return (less(t_46631, Value(t1_46619), 0) ? listed({({ const Value t89700[] = {Value((num(get(P15_46617, NM(160), SITE(57475))) - 1.4)), Value((num(get(P15_46617, NM(160), SITE(57476))) - 0.3)), ({ const Value t89701[] = {t_46631, Value(2.0), Value(t1_46619)}; call(G.S19_5938, undefined, t89701, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89700, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_46617, NM(160), SITE(57477))) - 0.2)), Value(1.15), Value(1.35)}));
}
// smells 175061
Value f6255(Value c2_46779, Value d_46780) { Globals& G = *now_; 
const Value t89918 = c2_46779; needObject(t89918); Value P15_46781 = get(t89918, NM(832), SITE(57641)); Value G21_46782 = get(t89918, NM(468), SITE(57642)); double dies_46784 = 1.8; double len3_46785 = 11.5; Value X_46786 = add(get(G21_46782, NM(752), SITE(57643)), Value(0.75)); Value pitch_46787 = get(({ const Value t89919[] = {d_46780}; call(G.low7_5960, undefined, t89919, uint32_t(1)); }), NM(190), SITE(57644));
return made(SHAPE(1028), {Value(len3_46785), listed({Value(0.6)}), Value(dies_46784), Value(array()), Value(function(w6257, "view", 1, {P15_46781}, 2)), listed({listed({Value(8.6), TX(4609), TX(4677)})}), listed({listed({Value(dies_46784), TX(359), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1484)})}), Value(function(w6258, "at", 1, {G21_46782, X_46786, P15_46781, d_46780, Value(dies_46784), pitch_46787, Value(len3_46785)}, 0))});
}
Value w6255(const Call& c) { (void)c;  return Value(f6255(c[0], c[1])); }
// function 175539
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     Value n4_47209 = c[0]; 
return listed({Value((0.02 + (num(n4_47209) * G.NUT_5998))), TX(4767)});
}
// at 175610
Value w6391(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47278 = num(c.fn->held_()[0]); const Value c2_47270 = c.fn->held_()[1]; const Value wx_47279 = c.fn->held_()[2]; const double dir_47280 = num(c.fn->held_()[3]); const double F7_47277 = num(c.fn->held_()[4]); const Value ex_47274 = c.fn->held_()[5]; const double y02_47281 = num(c.fn->held_()[6]); const double up6_47276 = num(c.fn->held_()[7]); const bool lift6_47275 = truthy(c.fn->held_()[8]); const double mouth2_47282 = num(c.fn->held_()[9]); const Value mx_47273 = c.fn->held_()[10]; const Value d_47272 = c.fn->held_()[11]; const Value G21_47271 = c.fn->held_()[12];  Value t_47284 = c[0]; 
if (less(t_47284, Value(cut3_47278), 0)) {
{
double run9_47290 = ({ Value t90831 = ({ const Value t90829[] = {t_47284, Value(0.6), Value(0.75)}; call(G.S21_5996, undefined, t90829, uint32_t(3)); }); (num(t90831) * (1.0 - (0.55 * num(({ const Value t90830[] = {t_47284, Value(1.5), Value(cut3_47278)}; call(G.S21_5996, undefined, t90830, uint32_t(3)); }))))); }); Value m4_47291 = ({ Value t90832 = get(c2_47270, NM(731), SITE(58258)); Value t90833 = listed({listed({Value(0.0), wx_47279, TX(373), made(SHAPE(169), {TX(4206)})}), listed({Value(0.9), wx_47279, TX(70), made(SHAPE(169), {TX(1131)})})}); f5930(t_47284, t90832, t90833, made(SHAPE(1093), {Value(dir_47280), Value(F7_47277)})); });
if (less(t_47284, Value(0.9), 0)) {
(void)({ double t90835 = (num(ex_47274) - (dir_47280 * 0.12)); f5931(m4_47291, Value(t90835), Value((Jmin(y02_47281, (F7_47277 + 1.92)) + (0.03 * num(({ const Value t90834[] = {Value(Jmin(num(t_47284), 0.6)), Value(0.02)}; call(G.swing2_5773, undefined, t90834, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1094), {made(SHAPE(323), {Value(up6_47276)}), Value(up6_47276), Value(!lift6_47275), listed({m4_47291}), listed({Value(function(w6392, "", 1, {ex_47274, Value(F7_47277), Value(lift6_47275), t_47284, Value(run9_47290), Value(y02_47281), Value(mouth2_47282)}, 2))})});
}
}
double u_47285 = (num(t_47284) - cut3_47278); Value m3_47286 = ({ Value t90836 = get(c2_47270, NM(731), SITE(58259)); Value t90837 = listed({listed({Value(0.0), mx_47273, TX(4356)})}); f5930(Value(u_47285), t90836, t90837, made(SHAPE(260), {Value((-num(d_47272)))})); }); double tilt2_47287 = ({ Value t90840 = ({ const Value t90838[] = {Value(u_47285), Value(0.25), Value(0.6)}; call(G.S21_5996, undefined, t90838, uint32_t(3)); }); (num(t90840) * (1.0 - num(({ const Value t90839[] = {Value(u_47285), Value(1.7), Value(2.0)}; call(G.S21_5996, undefined, t90839, uint32_t(3)); })))); }); double hx7_47288 = (num(mx_47273) - (num(d_47272) * 0.42)); Value hy2_47289 = ({ const Value t90841[] = {Value(1.18), add(get(G21_47271, NM(2369), SITE(58260)), Value(0.34)), ({ const Value t90842[] = {Value(u_47285), Value(0.1), Value(0.4)}; call(G.S21_5996, undefined, t90842, uint32_t(3)); })}; call(G.mix27_5992, undefined, t90841, uint32_t(3)); });
(void)f5931(m3_47286, Value(hx7_47288), hy2_47289, made(SHAPE(1069), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1095), {made(SHAPE(1096), {Value((1.0 - num(({ const Value t90843[] = {Value(u_47285), Value(1.9), Value(2.2)}; call(G.S21_5996, undefined, t90843, uint32_t(3)); }))))}), listed({m3_47286}), listed({Value(function(w6395, "", 1, {Value(hx7_47288), hy2_47289, c2_47270, Value(tilt2_47287), d_47272, G21_47271}, 2))})});
}
// small10 175639
Value f6397(Value c2_47300, Value what_47301) { Globals& G = *now_; 
const Value t90870 = c2_47300; needObject(t90870); Value G21_47302 = get(t90870, NM(468), SITE(58273)); Value ex_47303 = get(G21_47302, NM(2093), SITE(58274)); double y_47304 = 0.42; Value mx_47305 = add(ex_47303, Value(0.62)); bool big4_47306 = equal(what_47301, TX(1467)); Value part3_47307 = element(made(SHAPE(1097), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_47301);
return made(SHAPE(973), {what_47301, listed({add(ex_47303, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_47300, NM(731), SITE(58275)), ((big4_47306 && equal(get(c2_47300, NM(731), SITE(58276)), TX(3121))) ? TX(4779) : what_47301)})}), ({ Arr* t90871 = array(3); spread(t90871, ({ const Value t90872[] = {({ const Value t90873[] = {Value(0.02), Value(0.9)}; call(G.backs2_5774, undefined, t90873, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90872, uint32_t(2)); })); spread(t90871, (equal(what_47301, TX(4204)) ? listed({listed({Value(1.0), TX(4774), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t90871, (big4_47306 ? listed({listed({Value(2.13), TX(4213), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t90874[] = {({ const Value t90875[] = {Value(3.62), Value(4.6)}; call(G.backs2_5774, undefined, t90875, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t90874, uint32_t(2)); }))); Value{t90871}; }), Value(function(w6398, "at", 1, {Value(big4_47306), c2_47300, mx_47305, ex_47303, Value(y_47304), what_47301, G21_47302}, 0))});
}
// function 178462
Value w6531(const Call& c) { (void)c;   const Value n3_47851 = c.fn->held_()[0];  Value c2_47864 = c[0]; 
return Value(!truthy(({ const Value t91896 = get(n3_47851, NM(1503), SITE(58977)); ({ const Value t91897[] = {Value(function(w6532, "", 1, {c2_47864}, 2))}; invoke(t91896, NM(56), SITE(58978), t91897, uint32_t(1)); }); })));
}
// function 178534
Value w6550(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47927 = c.fn->held_()[0];  Value a3_47944 = c[0]; 
return ({ const Value t91972[] = {t_47927, a3_47944, add(a3_47944, Value(0.16))}; call(G.on11_6109, undefined, t91972, uint32_t(3)); });
}
// function 178559
Value w6562(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47972 = c.fn->held_()[0]; const double B13_47969 = num(c.fn->held_()[1]); const Value a2_47966 = c.fn->held_()[2];  Value p_47976 = c[0]; 
double u_47977 = ((num(t_47972) - B13_47969) - 0.5);
if (truthy(({ const Value t92010[] = {Value(u_47977), Value(0.0), Value(1.2)}; call(G.on11_6109, undefined, t92010, uint32_t(3)); }))) {
{ double n3_47978 = 0.0;
for (; (n3_47978 < 6.0); (n3_47978 = (n3_47978 + 1.0))) {
(void)({ const Value t92012 = p_47976; ({ const Value t92013[] = {({ Value t92014 = add(a2_47966, Value(0.6)); add(t92014, Value((((n3_47978 - 2.5) * 0.05) * (1.0 + (u_47977 * 2.0))))); }), Value(((1.2 + (u_47977 * 0.12)) + (0.02 * Jmod(n3_47978, 3.0)))), Value((0.02 + (0.03 * u_47977))), glue({TX(4873), Value((0.35 * (1.0 - (u_47977 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t92012, NM(143), SITE(59057), t92013, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 542
Value w6812(const Call& c) { Globals& G = *now_; (void)c;     const Value t95365 = listOf(c[0]); Value n3_48790 = element(t95365, 0.0); Value l_48791 = element(t95365, 1.0); 
return listed({n3_48790, ({ const Value t95366 = l_48791; ({ const Value t95367[] = {G.read_61}; invoke(t95366, NM(16), SITE(62546), t95367, uint32_t(1)); }); })});
}
// draw 1071
Value w6905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49143 = c[0]; 
(void)({ Value t96095 = G.HUD_70; ({ const Value t96094 = Value(array()); set(t96095, NM(2196), t96094, SITE(63231)); t96094; }); });
if (truthy(({ const Value t96096 = get(self, NM(1099), SITE(63232)); !truthy(t96096) ? t96096 : call(G.few_81, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t96097 = self; ({ const Value t96098[] = {t_49143}; invoke(t96097, NM(759), SITE(63233), t96098, uint32_t(1)); }); });
}
(void)({ const Value t96099 = TX(2); set(self, NM(2654), t96099, SITE(63234)); t96099; });
Value x_49144 = ({ const Value t96100 = get(self, NM(78), SITE(63235)); invoke(t96100, NM(1249), SITE(63236), nullptr, uint32_t(0)); });
if (truthy(({ const bool t96104 = (!truthy(x_49144) || !truthy(get(self, NM(160), SITE(63237)))); t96104 ? Value(t96104) : ({ const Value t96103 = ({ const Value t96101 = get(G.HUD_70, NM(249), SITE(63238)); !truthy(t96101) ? t96101 : Value(!truthy(get(self, NM(725), SITE(63239)))); }); !truthy(t96103) ? t96103 : Value(!truthy(({ const Value t96102 = get(G.EYE_109, NM(440), SITE(63240)); !truthy(t96102) ? t96102 : get(G.low_67, NM(2535), SITE(63241)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t96105 = get(self, NM(725), SITE(63242)); truthy(t96105) ? t96105 : get(G.low_67, NM(2535), SITE(63243)); }))) {
return ({ const Value t96106 = self; ({ const Value t96107[] = {x_49144, t_49143}; invoke(t96106, NM(276), SITE(63244), t96107, uint32_t(2)); }); });
}
Value all6_49145 = ({ const Value t96108 = self; ({ const Value t96109[] = {Value(99.0)}; invoke(t96108, NM(745), SITE(63245), t96109, uint32_t(1)); }); });
if (!equal(get(self, NM(1250), SITE(63246)), all6_49145)) {
{
(void)({ const Value t96110 = all6_49145; set(self, NM(1250), t96110, SITE(63247)); t96110; });
(void)({ const bool t96111 = true; set(get(self, NM(78), SITE(63248)), NM(2536), Value(t96111), SITE(63249)); t96111; });
}
}
(void)({ Value t96115 = G.HUD_70; ({ const Value t96114 = ({ const Value t96112 = all6_49145; ({ const Value t96113[] = {Value(function(w6906, "", 1, {}, 2))}; invoke(t96112, NM(16), SITE(63250), t96113, uint32_t(1)); }); }); set(t96115, NM(2196), t96114, SITE(63251)); t96114; }); });
const Value t96116 = get(self, NM(78), SITE(63252)); needObject(t96116); Value w_49146 = get(t96116, NM(4), SITE(63253)); Value h4_49147 = get(t96116, NM(203), SITE(63254)); double L5_49148 = std::ceil((num(lengthOf(all6_49145, SITE(63255))) / 2.0)); Value row8_49149 = ({ const Value t96117 = get(self, NM(1436), SITE(63256)); !truthy(t96117) ? t96117 : lengthOf(all6_49145, SITE(63257)); }); Value cw_49150 = (truthy(row8_49149) ? Value(((num(w_49146) - (14.0 * (num(row8_49149) - 1.0))) / num(row8_49149))) : ({ const Value t96118[] = {w_49146}; call(G.flank_105, undefined, t96118, uint32_t(1)); })); double ch2_49151 = (truthy(row8_49149) ? 62.0 : Jmin(66.0, (num(h4_49147) / 4.0))); double y02_49152 = ((num(h4_49147) - (ch2_49151 * 4.0)) / 2.0); double fs_49154 = Jmin(Jmin(25.0, (ch2_49151 * 0.42)), Jmax(13.0, ((ch2_49151 - 31.0) / 0.82))); double foot8_49155 = ((!truthy(row8_49149) && (ch2_49151 < 39.0)) ? 6.5 : 9.0); double over24_49156 = ((foot8_49155 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t96119 = get(get(self, NM(78), SITE(63258)), NM(2536), SITE(63259)); truthy(t96119) ? t96119 : Value(!truthy(get(self, NM(2655), SITE(63260)))); }))) {
{
(void)({ const Value t96121 = ({ const Value t96120[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t96120, uint32_t(2)); }); set(x_49144, NM(26), t96121, SITE(63261)); t96121; });
double n3_49159 = (num(get(({ const Value t96122 = x_49144; ({ const Value t96123[] = {TX(10)}; invoke(t96122, NM(28), SITE(63262), t96123, uint32_t(1)); }); }), NM(29), SITE(63263))) / 100.0); double dot4_49160 = (num(get(({ const Value t96124 = x_49144; ({ const Value t96125[] = {TX(2852)}; invoke(t96124, NM(28), SITE(63264), t96125, uint32_t(1)); }); }), NM(29), SITE(63265))) / 100.0); double minus_49161 = (num(get(({ const Value t96126 = x_49144; ({ const Value t96127[] = {TX(5056)}; invoke(t96126, NM(28), SITE(63266), t96127, uint32_t(1)); }); }), NM(29), SITE(63267))) / 100.0);
(void)({ const Value t96129 = ({ const Value t96128[] = {Value(12.0)}; call(G.F_31, undefined, t96128, uint32_t(1)); }); set(x_49144, NM(26), t96129, SITE(63268)); t96129; });
(void)({ const Value t96132 = ({ const Value t96130 = all6_49145; ({ const Value t96131[] = {Value(function(w6908, "", 1, {Value(dot4_49160), Value(minus_49161), Value(n3_49159), Value(fs_49154), cw_49150, x_49144}, 2))}; invoke(t96130, NM(16), SITE(63269), t96131, uint32_t(1)); }); }); set(self, NM(2655), t96132, SITE(63270)); t96132; });
}
}
(void)({ const Value t96133 = get(self, NM(78), SITE(63271)); ({ const Value t96134[] = {Value(function(w6911, "", 1, {all6_49145, Value(ch2_49151), Value(foot8_49155), Value(fs_49154), Value(over24_49156), cw_49150, row8_49149, h4_49147, Value(L5_49148), w_49146, Value(y02_49152)}, 2))}; invoke(t96133, NM(1915), SITE(63272), t96134, uint32_t(1)); }); });
if (truthy(get(G.EYE_109, NM(132), SITE(63273)))) {
{
(void)({ const Value t96135 = TX(2523); set(x_49144, NM(238), t96135, SITE(63274)); t96135; });
(void)({ const Value t96136 = glue({TX(5397), Value((0.3 * num(get(G.EYE_109, NM(132), SITE(63275))))), TX(22)}); set(x_49144, NM(27), t96136, SITE(63276)); t96136; });
(void)({ const Value t96137 = all6_49145; ({ const Value t96138[] = {Value(function(w6913, "", 2, {x_49144, cw_49150, Value(ch2_49151), row8_49149, h4_49147, Value(L5_49148), w_49146, Value(y02_49152)}, 2))}; invoke(t96137, NM(21), SITE(63277), t96138, uint32_t(1)); }); });
(void)({ const Value t96139 = TX(110); set(x_49144, NM(238), t96139, SITE(63278)); t96139; });
}
}
(void)({ const Value t96140 = all6_49145; ({ const Value t96141[] = {Value(function(w6914, "", 2, {Value(ch2_49151), Value(foot8_49155), t_49143, cw_49150, x_49144, row8_49149, h4_49147, Value(L5_49148), w_49146, Value(y02_49152), self}, 2))}; invoke(t96140, NM(21), SITE(63279), t96141, uint32_t(1)); }); });
(void)({ const double t96142 = 1.0; set(x_49144, NM(30), Value(t96142), SITE(63280)); t96142; });
return undefined;
}
// live 2185
Value w7018(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value TAU89_49436 = c.fn->held_()[4]; const Value clk2_49426 = c.fn->held_()[5]; const Value SOFT10_49444 = c.fn->held_()[6]; const Value TOP16_49448 = c.fn->held_()[7]; const Value bodyOf3_49438 = c.fn->held_()[8]; const Value U2_49437 = c.fn->held_()[9];  Value p_49826 = c[0]; Value S37_49827 = c[1]; Value D10_49828 = c[2]; Value v_49829 = c[3]; 
Value t_49830 = get(v_49829, NM(153), SITE(64357)); Value N9_49831 = TX(5717); Value d_49832 = construct(global(NM(550), SITE(64358)), nullptr, uint32_t(0));
(void)({ const Value t97739 = listed({({ const Value t97735[] = {t_49830, D10_49828}; call(fuel2_49432, undefined, t97735, uint32_t(2)); }), ({ const Value t97736[] = {t_49830}; call(water5_49431, undefined, t97736, uint32_t(1)); }), ({ const Value t97737[] = {t_49830}; call(oilP2_49429, undefined, t97737, uint32_t(1)); }), ({ const Value t97738[] = {Value((truthy(get(t_49830, NM(2498), SITE(64360))) ? 0.56 : (truthy(get(v_49829, NM(132), SITE(64359))) ? 0.36 : 0.5)))}; call(clamp63_49428, undefined, t97738, uint32_t(1)); })}); ({ const Value t97740[] = {Value(function(w7019, "", 2, {p_49826, N9_49831, self}, 2))}; invoke(t97739, NM(21), SITE(64361), t97740, uint32_t(1)); }); });
double h4_49833 = ({ double t97743 = Jmod(num(({ const Value t97741 = d_49832; invoke(t97741, NM(1345), SITE(64362), nullptr, uint32_t(0)); })), 12.0); (t97743 + (num(({ const Value t97742 = d_49832; invoke(t97742, NM(1346), SITE(64363), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_49834 = ({ const Value t97744 = d_49832; invoke(t97744, NM(1346), SITE(64364), nullptr, uint32_t(0)); });
(void)({ const Value t97745 = p_49826; ({ const Value t97746[] = {Value((-110.0)), Value(2.0), Value((((h4_49833 / 12.0) * num(TAU89_49436)) - (M_PI / 2.0))), TX(5471), Value(14.0), Value(2.4), TX(5718), Value(0.0)}; invoke(t97745, NM(1508), SITE(64365), t97746, uint32_t(8)); }); });
(void)({ const Value t97747 = p_49826; ({ const Value t97748[] = {Value((-110.0)), Value(2.0), Value((((num(m3_49834) / 60.0) * num(TAU89_49436)) - (M_PI / 2.0))), TX(5471), Value(21.0), Value(1.8), TX(5718), Value(0.0)}; invoke(t97747, NM(1508), SITE(64366), t97748, uint32_t(8)); }); });
(void)({ const Value t97749 = p_49826; ({ const Value t97750[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5719)}; invoke(t97749, NM(262), SITE(64367), t97750, uint32_t(4)); }); });
{
Value a2_49837 = ({ const Value t97751 = p_49826; ({ const Value t97752[] = {S37_49827, get(v_49829, NM(0), SITE(64368))}; invoke(t97751, NM(1497), SITE(64369), t97752, uint32_t(2)); }); }); double c2_49838 = std::cos(num(a2_49837)); double s2_49839 = std::sin(num(a2_49837));
(void)({ const Value t97753 = p_49826; ({ const Value t97754[] = {TX(5720), Value(4.6), Value(((-110.0) + (c2_49838 * 34.0))), Value((2.0 + (s2_49839 * 34.0))), Value(((-110.0) + (c2_49838 * 50.0))), Value((2.0 + (s2_49839 * 50.0)))}; invoke(t97753, NM(49), SITE(64370), t97754, uint32_t(6)); }); });
(void)({ const Value t97755 = p_49826; ({ const Value t97756[] = {TX(5720), Value(3.0), Value(((-110.0) + (c2_49838 * 48.0))), Value((2.0 + (s2_49839 * 48.0))), Value(((-110.0) + (c2_49838 * 64.0))), Value((2.0 + (s2_49839 * 64.0)))}; invoke(t97755, NM(49), SITE(64371), t97756, uint32_t(6)); }); });
}
(void)f6961(p_49826, get(v_49829, NM(1072), SITE(64372)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ Value t97759 = get(v_49829, NM(38), SITE(64373)); f6961(p_49826, t97759, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t97757 = v_49829; ({ const Value t97758[] = {TX(5449), TX(5470)}; invoke(t97757, NM(269), SITE(64374), t97758, uint32_t(2)); }); }), undefined, SOFT10_49444); });
(void)({ const Value t97760 = p_49826; ({ const Value t97761[] = {Value(26.0), Value(2.0), ({ const Value t97762[] = {Value(((-130.0) + (260.0 * num(f6966(v_49829, f6962(D10_49828, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97762, uint32_t(1)); }), TX(5471), Value(52.0), Value(4.0), N9_49831, Value(9.0)}; invoke(t97760, NM(1508), SITE(64375), t97761, uint32_t(8)); }); });
(void)({ const Value t97763 = p_49826; ({ const Value t97764[] = {Value(26.0), Value(2.0), Value(7.0), TX(5473)}; invoke(t97763, NM(262), SITE(64376), t97764, uint32_t(4)); }); });
(void)({ const Value t97765 = p_49826; ({ const Value t97766[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5474)}; invoke(t97765, NM(48), SITE(64377), t97766, uint32_t(5)); }); });
return undefined;
}
// function 2301
Value w7029(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49890 = c.fn->held_()[0]; const Value N9_49895 = c.fn->held_()[1];  Value f3_49899 = c[0]; Value i_49900 = c[1]; 
return ({ const Value t97917 = p_49890; ({ const Value t97918[] = {element(element(get(self, NM(1216), SITE(64466)), i_49900), 0.0), element(element(get(self, NM(1216), SITE(64467)), i_49900), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_49899, N9_49895}; invoke(t97917, NM(2693), SITE(64468), t97918, uint32_t(7)); }); });
}
// back 2863
Value w7076(const Call& c) { (void)c; Value self = c.self;  const Value U2_49437 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value SANS3_49440 = c.fn->held_()[2];  Value p_50251 = c[0]; Value S37_50252 = c[1]; Value D10_50253 = c[2]; 
Value Y_50254 = TX(5893); Value A3_50255 = TX(5894); Value W9_50256 = TX(2589);
(void)({ const Value t98744 = p_50251; ({ const Value t98745[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t98746 = p_50251; ({ const Value t98747[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5628), TX(5895), TX(5896)}; invoke(t98746, NM(658), SITE(64952), t98747, uint32_t(7)); }); }), TX(5529), Value(1.2)}; invoke(t98744, NM(113), SITE(64953), t98745, uint32_t(8)); }); });
for (Walk t98748(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t98748.next();) { const Value t98749 = listOf(t98748.now()); Value a2_50263 = element(t98749, 0.0); Value b_50264 = element(t98749, 1.0);
(void)({ const Value t98750 = p_50251; ({ const Value t98751[] = {a2_50263, b_50264, Value(3.8), add(a2_50263, b_50264)}; invoke(t98750, NM(2699), SITE(64954), t98751, uint32_t(4)); }); });
}
(void)({ const Value t98752 = p_50251; ({ const Value t98753[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t98754 = p_50251; ({ const Value t98755[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5897), TX(5579)}; invoke(t98754, NM(658), SITE(64955), t98755, uint32_t(6)); }); })}; invoke(t98752, NM(262), SITE(64956), t98753, uint32_t(4)); }); });
(void)({ const Value t98756 = p_50251; ({ const Value t98757[] = {Value(76.0), Value(2.0), Value(91.0), TX(5538)}; invoke(t98756, NM(262), SITE(64957), t98757, uint32_t(4)); }); });
(void)({ const Value t98758 = p_50251; ({ const Value t98759[] = {Value(76.0), Value(2.0), Value(88.0), TX(5453), TX(5824)}; invoke(t98758, NM(873), SITE(64958), t98759, uint32_t(5)); }); });
(void)({ const Value t98760 = p_50251; ({ const Value t98761[] = {S37_50252, get(S37_50252, NM(24), SITE(64959)), get(S37_50252, NM(251), SITE(64960)), Value(84.0), Value(5.0), TX(5898)}; invoke(t98760, NM(1074), SITE(64961), t98761, uint32_t(6)); }); });
(void)({ const Value t98762 = p_50251; ({ const Value t98763[] = {S37_50252, Value(84.0), made(SHAPE(1287), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_50254, Y_50254, TX(5899)}), Value(5.0), TX(5729)})}; invoke(t98762, NM(2688), SITE(64962), t98763, uint32_t(3)); }); });
(void)({ const Value t98764 = p_50251; ({ const Value t98765[] = {S37_50252, Value(60.0), Value(17.0), Y_50254, made(SHAPE(1259), {made(SHAPE(1232), {Value(0.56), Value(0.14), Value(1.0)}), TX(5826)})}; invoke(t98764, NM(2689), SITE(64963), t98765, uint32_t(5)); }); });
(void)({ const Value t98766 = p_50251; ({ const Value t98767[] = {add(TX(5518), get(S37_50252, NM(2690), SITE(64964))), Value(76.0), Value((-26.0)), Value(7.0), TX(5900), made(SHAPE(1262), {Value(54.0)})}; invoke(t98766, NM(109), SITE(64965), t98767, uint32_t(6)); }); });
(void)({ const Value t98768 = p_50251; ({ const Value t98769[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5901), TX(5902), Value(1.0)}; invoke(t98768, NM(299), SITE(64966), t98769, uint32_t(8)); }); });
if (!truthy(get(p_50251, NM(2298), SITE(64967)))) {
(void)({ const Value t98770 = p_50251; ({ const Value t98771[] = {get(U2_49437, NM(146), SITE(64968)), Value(100.0), Value(62.0), Value(6.4), TX(5903), made(SHAPE(173), {Value(5.0)})}; invoke(t98770, NM(109), SITE(64969), t98771, uint32_t(6)); }); });
}
(void)({ const Value t98772 = p_50251; ({ const Value t98773[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t98774 = p_50251; ({ const Value t98775[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5897), TX(5579)}; invoke(t98774, NM(658), SITE(64970), t98775, uint32_t(6)); }); })}; invoke(t98772, NM(262), SITE(64971), t98773, uint32_t(4)); }); });
(void)({ const Value t98776 = p_50251; ({ const Value t98777[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5538)}; invoke(t98776, NM(262), SITE(64972), t98777, uint32_t(4)); }); });
(void)({ const Value t98778 = p_50251; ({ const Value t98779[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5453), TX(5824)}; invoke(t98778, NM(873), SITE(64973), t98779, uint32_t(5)); }); });
{ double k_50265 = 0.0;
for (; (k_50265 <= 20.0); (k_50265 = (k_50265 + 1.0))) {
{
Value w_50266 = ({ const Value t98781[] = {Value(((-60.0) + (12.0 * k_50265)))}; call(clk2_49426, undefined, t98781, uint32_t(1)); }); double c2_50267 = std::cos(num(w_50266)); double s2_50268 = std::sin(num(w_50266)); bool b_50269 = (Jmod(k_50265, 5.0) == 0.0);
(void)({ const Value t98782 = p_50251; ({ const Value t98783[] = {((k_50265 > 13.0) ? TX(5898) : A3_50255), Value((b_50269 ? 2.8 : 1.2)), Value(((-120.0) + (c2_50267 * 49.0))), Value(((-30.0) + (s2_50268 * 49.0))), Value(((-120.0) + (c2_50267 * (b_50269 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_50268 * (b_50269 ? 40.0 : 44.0))))}; invoke(t98782, NM(49), SITE(64974), t98783, uint32_t(6)); }); });
if (b_50269) {
(void)({ const Value t98784 = p_50251; ({ const Value t98785[] = {({ Value t98786 = listed({TX(10), TX(5904), TX(4869), TX(5905), TX(5906)}); element(t98786, (k_50265 / 5.0)); }), Value(((-120.0) + (c2_50267 * 29.0))), Value(((-30.0) + (s2_50268 * 29.0))), Value(11.0), A3_50255, ({ Obj* t98787 = object(2); copyInto(t98787, SANS3_49440); t98787->put(NM(1912), Value(20.0)); Value{t98787}; })}; invoke(t98784, NM(2687), SITE(64975), t98785, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t98788 = p_50251; ({ const Value t98789[] = {TX(3327), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5907)}; invoke(t98788, NM(109), SITE(64976), t98789, uint32_t(5)); }); });
for (Walk t98790(listed({listed({Value((-150.0)), Value(5.0), TX(5429)}), listed({Value((-92.0)), Value(5.0), TX(5908)})})); t98790.next();) { const Value t98791 = listOf(t98790.now()); Value x_50270 = element(t98791, 0.0); Value n3_50271 = element(t98791, 1.0); Value l_50272 = element(t98791, 2.0);
{
(void)({ const Value t98792 = p_50251; ({ const Value t98793[] = {x_50270, Value(62.0), Value(27.0), ({ const Value t98794 = p_50251; ({ const Value t98795[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5897), TX(5579)}; invoke(t98794, NM(658), SITE(64977), t98795, uint32_t(6)); }); })}; invoke(t98792, NM(262), SITE(64978), t98793, uint32_t(4)); }); });
(void)({ const Value t98796 = p_50251; ({ const Value t98797[] = {x_50270, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1291), {n3_50271, l_50272, W9_50256, TX(5478), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t98796, NM(93), SITE(64979), t98797, uint32_t(6)); }); });
}
}
(void)({ const Value t98798 = p_50251; ({ const Value t98799[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5901), TX(5902), Value(1.0)}; invoke(t98798, NM(113), SITE(64980), t98799, uint32_t(8)); }); });
(void)f7077(TX(5909), Value((-44.0)), Value((-42.0)), 38.0, p_50251);
for (Walk t98800(get(self, NM(192), SITE(64981))); t98800.next();) { const Value t98801 = listOf(t98800.now()); Value x_50273 = element(t98801, 0.0); Value y_50274 = element(t98801, 1.0); Value s2_50275 = element(t98801, 3.0);
(void)f7077(s2_50275, x_50273, add(y_50274, Value(15.4)), 38.0, p_50251);
}
(void)({ const Value t98802 = p_50251; ({ const Value t98803[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5901), TX(5902), Value(1.0)}; invoke(t98802, NM(113), SITE(64982), t98803, uint32_t(8)); }); });
return undefined;
}
// back 3050
Value w7092(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_50363 = c[0]; Value S37_50364 = c[1]; Value D10_50365 = c[2]; 
Value W9_50366 = TX(5954); Value st6_50367 = made(SHAPE(1232), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t99047 = p_50363; ({ const Value t99048[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t99049 = p_50363; ({ const Value t99050[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5955), TX(5820), TX(5896)}; invoke(t99049, NM(658), SITE(65128), t99050, uint32_t(7)); }); }), TX(5824), Value(1.4)}; invoke(t99047, NM(307), SITE(65129), t99048, uint32_t(5)); }); });
(void)({ const Value t99051 = get(p_50363, NM(7), SITE(65130)); ({ const Value t99052[] = {listed({Value(3.0), Value(2.4)})}; invoke(t99051, NM(744), SITE(65131), t99052, uint32_t(1)); }); });
(void)({ const Value t99053 = TX(5956); set(get(p_50363, NM(7), SITE(65132)), NM(179), t99053, SITE(65133)); t99053; });
(void)({ const double t99054 = 0.8; set(get(p_50363, NM(7), SITE(65134)), NM(183), Value(t99054), SITE(65135)); t99054; });
(void)({ const Value t99055 = get(p_50363, NM(7), SITE(65136)); ({ const Value t99056[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t99055, NM(389), SITE(65137), t99056, uint32_t(4)); }); });
(void)({ const Value t99057 = get(p_50363, NM(7), SITE(65138)); ({ const Value t99058[] = {Value(array())}; invoke(t99057, NM(744), SITE(65139), t99058, uint32_t(1)); }); });
(void)({ const Value t99059 = p_50363; ({ const Value t99060[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5461), TX(5957), Value(1.0)}; invoke(t99059, NM(113), SITE(65140), t99060, uint32_t(8)); }); });
for (Walk t99061(({ Arr* t99063 = array(3); t99063->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t99063->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t99063, ({ const Value t99064 = get(self, NM(1216), SITE(65141)); ({ const Value t99065[] = {Value(function(w7093, "", 1, {}, 2))}; invoke(t99064, NM(16), SITE(65142), t99065, uint32_t(1)); }); })); Value{t99063}; })); t99061.next();) { const Value t99062 = listOf(t99061.now()); Value x_50369 = element(t99062, 0.0); Value y_50370 = element(t99062, 1.0); Value r_50371 = element(t99062, 2.0);
{
(void)({ const Value t99066 = p_50363; ({ const Value t99067[] = {x_50369, y_50370, r_50371, Value(1.4), TX(5958)}; invoke(t99066, NM(48), SITE(65143), t99067, uint32_t(5)); }); });
(void)({ const Value t99068 = p_50363; ({ const Value t99069[] = {x_50369, y_50370, Value((num(r_50371) - 1.0)), TX(5707)}; invoke(t99068, NM(262), SITE(65144), t99069, uint32_t(4)); }); });
}
}
(void)({ const Value t99070 = p_50363; ({ const Value t99071[] = {S37_50364, Value((num(get(S37_50364, NM(24), SITE(65145))) - 500.0)), get(S37_50364, NM(24), SITE(65146)), Value(50.4), Value(4.0), TX(5959)}; invoke(t99070, NM(1074), SITE(65147), t99071, uint32_t(6)); }); });
(void)({ const Value t99072 = p_50363; ({ const Value t99073[] = {S37_50364, get(S37_50364, NM(24), SITE(65148)), get(S37_50364, NM(251), SITE(65149)), Value(50.4), Value(4.0), TX(5885)}; invoke(t99072, NM(1074), SITE(65150), t99073, uint32_t(6)); }); });
(void)({ const Value t99074 = p_50363; ({ const Value t99075[] = {S37_50364, Value(53.0), made(SHAPE(1287), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_50366, W9_50366, TX(5950)}), Value(5.0), TX(5729)})}; invoke(t99074, NM(2688), SITE(65151), t99075, uint32_t(3)); }); });
(void)({ const Value t99076 = p_50363; ({ const Value t99077[] = {S37_50364, Value(36.0), Value(8.4), W9_50366, made(SHAPE(1259), {({ Obj* t99078 = object(2); copyInto(t99078, st6_50367); t99078->put(NM(4), Value(0.6)); Value{t99078}; }), TX(5729)})}; invoke(t99076, NM(2689), SITE(65152), t99077, uint32_t(5)); }); });
(void)({ const Value t99079 = p_50363; ({ const Value t99080[] = {add(add(TX(5468), get(S37_50364, NM(2690), SITE(65153))), TX(5960)), Value(57.0), Value(32.0), Value(6.0), TX(5884), made(SHAPE(1262), {Value(40.0)})}; invoke(t99079, NM(109), SITE(65154), t99080, uint32_t(6)); }); });
(void)({ const Value t99081[] = {p_50363, Value((-57.0)), Value(14.0), Value(53.0), f6962(D10_50365, TOP16_49448, bodyOf3_49438), made(SHAPE(1286), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_50367, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_49456, undefined, t99081, uint32_t(6)); });
(void)({ const Value t99082 = p_50363; ({ const Value t99083[] = {get(U2_49437, NM(146), SITE(65155)), Value((-57.0)), Value(32.0), Value(6.4), TX(5884)}; invoke(t99082, NM(109), SITE(65156), t99083, uint32_t(5)); }); });
for (Walk t99084(({ const Value t99087 = get(self, NM(1216), SITE(65157)); invoke(t99087, NM(52), SITE(65158), nullptr, uint32_t(0)); })); t99084.next();) { const Value t99085 = listOf(t99084.now()); Value i_50372 = element(t99085, 0.0); const Value t99086 = listOf(element(t99085, 1.0)); Value X_50373 = element(t99086, 0.0); Value y_50374 = element(t99086, 1.0); Value n3_50375 = element(t99086, 2.0); Value a2_50376 = element(t99086, 3.0); Value b_50377 = element(t99086, 4.0); Value r_50378 = element(t99086, 5.0);
{
double f3_50379 = (num(r_50378) / 26.0);
{ double k_50380 = 0.0;
for (; (k_50380 <= 8.0); (k_50380 = (k_50380 + 1.0))) {
{
Value w_50381 = ({ const Value t99089[] = {Value(((-120.0) + (30.0 * k_50380)))}; call(clk2_49426, undefined, t99089, uint32_t(1)); }); double c2_50382 = std::cos(num(w_50381)); double s2_50383 = std::sin(num(w_50381)); bool q2_50384 = (Jmod(k_50380, 4.0) == 0.0);
(void)({ const Value t99090 = p_50363; ({ const Value t99091[] = {(((equal(i_50372, Value(1.0)) || equal(i_50372, Value(3.0))) ? (k_50380 == 8.0) : (k_50380 == 0.0)) ? TX(5888) : W9_50366), Value((q2_50384 ? 1.9 : 1.0)), add(X_50373, Value((c2_50382 * num(r_50378)))), add(y_50374, Value((s2_50383 * num(r_50378)))), add(X_50373, Value(((c2_50382 * (q2_50384 ? 20.0 : 22.6)) * f3_50379))), add(y_50374, Value(((s2_50383 * (q2_50384 ? 20.0 : 22.6)) * f3_50379)))}; invoke(t99090, NM(49), SITE(65159), t99091, uint32_t(6)); }); });
}
} }
if (equal(a2_50376, TX(2034))) {
{
(void)({ const Value t99092 = p_50363; ({ const Value t99093[] = {a2_50376, Value((num(X_50373) - 13.6)), add(y_50374, Value(11.0)), Value(7.0), W9_50366, made(SHAPE(173), {Value(5.0)})}; invoke(t99092, NM(109), SITE(65160), t99093, uint32_t(6)); }); });
(void)({ const Value t99094 = p_50363; ({ const Value t99095[] = {b_50377, add(X_50373, Value(13.6)), add(y_50374, Value(11.0)), Value(7.0), W9_50366, made(SHAPE(173), {Value(5.0)})}; invoke(t99094, NM(109), SITE(65161), t99095, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t99096 = p_50363; ({ const Value t99097[] = {a2_50376, Value((num(X_50373) - (13.6 * f3_50379))), add(y_50374, Value((14.0 * f3_50379))), Value(6.0), W9_50366, made(SHAPE(1278), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_50379))})}; invoke(t99096, NM(2687), SITE(65162), t99097, uint32_t(6)); }); });
(void)({ const Value t99098 = p_50363; ({ const Value t99099[] = {b_50377, add(X_50373, Value((13.6 * f3_50379))), add(y_50374, Value((14.0 * f3_50379))), Value(6.0), W9_50366, made(SHAPE(1278), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_50379))})}; invoke(t99098, NM(2687), SITE(65163), t99099, uint32_t(6)); }); });
}
}
(void)({ const Value t99100 = p_50363; ({ const Value t99101[] = {({ const Value t99102 = n3_50375; truthy(t99102) ? t99102 : TX(4111); }), X_50373, add(y_50374, Value((21.5 * f3_50379))), Value(5.0), TX(5884), made(SHAPE(1277), {Value(22.0), Value(4.0)})}; invoke(t99100, NM(109), SITE(65164), t99101, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4577
Value w7189(const Call& c) { (void)c;   const Value g_51020 = c.fn->held_()[0]; const Value s2_51019 = c.fn->held_()[1];  Value c2_51021 = c[0]; Value i_51022 = c[1]; 
return ({ const Value t100349 = g_51020; ({ const Value t100350[] = {Value((num(i_51022) / (num(lengthOf(s2_51019, SITE(65918))) - 1.0))), c2_51021}; invoke(t100349, NM(45), SITE(65919), t100350, uint32_t(2)); }); });
}
// box 4837
Value w7228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_51239 = c[0]; Value t_51240 = c[1]; Value w_51241 = c[2]; Value h4_51242 = c[3]; Value r_51243 = c[4]; Value c2_51244 = c[5]; Value e_51245 = c[6]; Value ew_51246 = c[7]; 
if (truthy(({ const Value t100741 = get(self, NM(36), SITE(66180)); !truthy(t100741) ? t100741 : ({ const Value t100739 = self; ({ const Value t100740[] = {add(l_51239, Value((num(w_51241) / 2.0))), add(t_51240, Value((num(h4_51242) / 2.0)))}; invoke(t100739, NM(520), SITE(66181), t100740, uint32_t(2)); }); }); }))) {
(void)({ const Value t100742[] = {l_51239, t_51240, w_51241, h4_51242, r_51243, c2_51244, e_51245, ew_51246}; call(superGet(HOMECLASS, NM(113), false, self), self, t100742, uint32_t(8)); });
} else {
if (truthy(({ const Value t100743 = c2_51244; !truthy(t100743) ? t100743 : Value(equal(get(self, NM(890), SITE(66182)), c2_51244)); }))) {
(void)({ const Value t100744[] = {l_51239, t_51240, w_51241, h4_51242, r_51243, ({ const Value t100748 = get(self, NM(202), SITE(66183)); truthy(t100748) ? t100748 : ({ const Value t100745[] = {({ const Value t100746[] = {TX(5691), ({ const Value t100747 = get(self, NM(146), SITE(66184)); truthy(t100747) ? t100747 : TX(6076); }), Value(0.5)}; call(G.toward_148, undefined, t100746, uint32_t(3)); }), TX(453), Value(0.25)}; call(G.toward_148, undefined, t100745, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(113), false, self), self, t100744, uint32_t(6)); });
} else {
if (truthy(({ const Value t100756 = ({ const Value t100749 = c2_51244; !truthy(t100749) ? t100749 : Value(equal(get(self, NM(2712), SITE(66185)), c2_51244)); }); truthy(t100756) ? t100756 : ({ const bool t100755 = equal(Value(kindOf(c2_51244)), TX(112)); !t100755 ? Value(t100755) : ({ const Value t100754 = ({ const Value t100750 = self; ({ const Value t100751[] = {c2_51244}; invoke(t100750, NM(1726), SITE(66186), t100751, uint32_t(1)); }); }); truthy(t100754) ? t100754 : Value((less(get(({ const Value t100752[] = {c2_51244}; call(G.hue_145, undefined, t100752, uint32_t(1)); }), NM(78), SITE(66187)), Value(0.6), 1) && less(get(({ const Value t100753[] = {c2_51244}; call(G.hue_145, undefined, t100753, uint32_t(1)); }), NM(204), SITE(66188)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t100757[] = {l_51239, t_51240, w_51241, h4_51242, r_51243, c2_51244}; call(superGet(HOMECLASS, NM(113), false, self), self, t100757, uint32_t(6)); });
} else {
{
(void)({ const Value t100758 = get(self, NM(7), SITE(66189)); invoke(t100758, NM(180), SITE(66190), nullptr, uint32_t(0)); });
(void)({ const Value t100759 = get(self, NM(7), SITE(66191)); ({ const Value t100760[] = {l_51239, t_51240, w_51241, h4_51242}; invoke(t100759, NM(245), SITE(66192), t100760, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// lin 4854
Value w7232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_51257 = c[0]; Value y02_51258 = c[1]; Value x12_51259 = c[2]; Value y12_51260 = c[3]; Value s2_51261 = restArgs(c, 4); 
Value g_51262 = ({ Arr* t100771 = array(5); t100771->push(x02_51257); t100771->push(y02_51258); t100771->push(x12_51259); t100771->push(y12_51260); spread(t100771, s2_51261); const Value t100771r = call(superGet(HOMECLASS, NM(658), false, self), self, t100771->a, uint32_t(t100771->n)); keep(t100771); t100771r; });
Value h4_51263 = ({ const Value t100772[] = {element(s2_51261, 0.0)}; call(G.hue_145, undefined, t100772, uint32_t(1)); });
if (truthy(({ const Value t100773 = self; ({ const Value t100774[] = {element(s2_51261, 0.0)}; invoke(t100773, NM(1726), SITE(66198), t100774, uint32_t(1)); }); }))) {
(void)({ const Value t100775 = g_51262; set(self, NM(2712), t100775, SITE(66199)); t100775; });
} else {
if ((less(get(h4_51263, NM(204), SITE(66200)), Value(0.9), 1) && (({ Value t100776 = get(h4_51263, NM(158), SITE(66201)); (num(t100776) - num(get(h4_51263, NM(127), SITE(66202)))); }) > 6.0))) {
(void)({ const Value t100777 = g_51262; set(self, NM(890), t100777, SITE(66203)); t100777; });
}
}
return g_51262;
}
// live 5673
Value w7300(const Call& c) { Globals& G = *now_; (void)c;     Value p_51590 = c[0]; Value S37_51591 = c[1]; Value D10_51592 = c[2]; Value v_51593 = c[3]; 
(void)({ const Value t102035 = p_51590; ({ const Value t102036[] = {get(v_51593, NM(38), SITE(67001)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t102037 = v_51593; ({ const Value t102038[] = {TX(6318), TX(6328)}; invoke(t102037, NM(269), SITE(67002), t102038, uint32_t(2)); }); }), ({ Obj* t102039 = object(2); copyInto(t102039, G.AIR2_167); t102039->put(NM(1912), Value(15.0)); Value{t102039}; })}; invoke(t102035, NM(2687), SITE(67003), t102036, uint32_t(6)); }); });
(void)({ const Value t102040 = p_51590; ({ const Value t102041[] = {get(v_51593, NM(1072), SITE(67004)), Value(10.0), Value(58.6), Value(11.0), TX(6318), ({ Obj* t102042 = object(2); copyInto(t102042, G.AIR2_167); t102042->put(NM(1912), Value(34.0)); Value{t102042}; })}; invoke(t102040, NM(2687), SITE(67005), t102041, uint32_t(6)); }); });
(void)({ const Value t102043 = p_51590; ({ const Value t102044[] = {get(v_51593, NM(2695), SITE(67006)), Value(10.0), Value(69.4), Value(5.6), TX(6319), made(SHAPE(1264), {Value(1.0), Value(34.0)})}; invoke(t102043, NM(39), SITE(67007), t102044, uint32_t(6)); }); });
(void)({ const Value t102045 = p_51590; ({ const Value t102046[] = {Value(0.0), Value(0.0), ({ const Value t102047 = p_51590; ({ const Value t102048[] = {S37_51591, get(v_51593, NM(0), SITE(67008))}; invoke(t102047, NM(1497), SITE(67009), t102048, uint32_t(2)); }); }), TX(5547), Value(72.0), Value(7.0), TX(6329), Value(15.0)}; invoke(t102045, NM(1508), SITE(67010), t102046, uint32_t(8)); }); });
(void)({ const Value t102049 = p_51590; ({ const Value t102050[] = {Value(0.0), Value(0.0), Value(7.0), TX(6330)}; invoke(t102049, NM(262), SITE(67011), t102050, uint32_t(4)); }); });
(void)({ const Value t102051 = p_51590; ({ const Value t102052[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6331)}; invoke(t102051, NM(48), SITE(67012), t102052, uint32_t(5)); }); });
return undefined;
}
// pos 6129
Value w7340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51806 = c[0]; Value r_51807 = c[1]; 
Value f3_51808 = ({ const Value t102679[] = {Value((num(r_51807) / num(get(S37_51806, NM(251), SITE(67413)))))}; call(G.clamp2_132, undefined, t102679, uint32_t(1)); });
return listed({add(({ const Value t102680 = self; ({ const Value t102681[] = {f3_51808}; invoke(t102680, NM(114), SITE(67414), t102681, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t102682 = self; ({ const Value t102683[] = {f3_51808}; invoke(t102682, NM(271), SITE(67415), t102683, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 7882
Value w7528(const Call& c) { (void)c;     Value c2_52667 = c[0]; 
return ({ Value t104780 = get(c2_52667, NM(7), SITE(69223)); add(t104780, f7526(c2_52667)); });
}
// at18 8205
Value w7580(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_52851 = c.fn->held_()[0]; Box* h4_52873 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_52863 = num(c.fn->held_()[2]); const Value r_52856 = c.fn->held_()[3]; const Value X_52854 = c.fn->held_()[4]; const Value Y_52855 = c.fn->held_()[5]; const Value far8_52876 = c.fn->held_()[6];  Value v_52898 = c[0]; 
Value s2_52899 = Value(toStr(Value(Jround((num(v_52898) / num(get(c2_52851, NM(2696), SITE(69771)))))))); Value a2_52900 = ({ const Value t105344 = self; ({ const Value t105345[] = {c2_52851, v_52898}; invoke(t105344, NM(2595), SITE(69772), t105345, uint32_t(2)); }); }); double C7_52901 = std::cos(num(a2_52900)); double q2_52902 = std::sin(num(a2_52900)); double wd_52903 = f7579(s2_52899, far8_52876, c2_52851, h4_52873); double ext_52904 = Jmin(((wd_52903 / 2.0) / Jmax(0.001, std::fabs(C7_52901))), ((num(h4_52873->v) / 2.0) / Jmax(0.001, std::fabs(q2_52902)))); double R5_52905 = ({ double t105347 = (ro_52863 - (num(r_52856) * 0.165)); (t105347 - num(({ const Value t105346[] = {Value(ext_52904), Value((Jhypot(wd_52903, num(h4_52873->v)) / 2.0)), Value(0.35)}; call(G.mix2_185, undefined, t105346, uint32_t(3)); }))); });
return listed({s2_52899, add(X_52854, Value((C7_52901 * R5_52905))), add(Y_52855, Value((q2_52902 * R5_52905))), Value(wd_52903), v_52898});
}
// function 10882
Value w7820(const Call& c) { (void)c;   const Value f3_53984 = c.fn->held_()[0];  Value i_53986 = c[0]; 
return ({ const Value t107587[] = {({ const Value t107588 = f3_53984; ({ const Value t107589[] = {i_53986, add(i_53986, Value(2.0))}; invoke(t107588, NM(232), SITE(71647), t107589, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(71646)), undefined, t107587, uint32_t(2)); });
}
// shores 12035
Value w7879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_54196 = c[0]; Value X_54197 = c[1]; Value t107899 = c[2]; if (t107899.undef()) t107899 = Value(false); Value on13_54198 = t107899; 
double u_54199 = ({ double t107900 = (num(X_54197) - num(get(b_54196, NM(78), SITE(71915)))); (t107900 / num(get(b_54196, NM(371), SITE(71916)))); }); double a2_54200 = Jmin(1.0, std::fabs(u_54199));
if (((a2_54200 >= 1.0) && !truthy(on13_54198))) {
return null;
}
Value sd_54201 = get(get(self, NM(4), SITE(71917)), NM(137), SITE(71918)); double n3_54202 = double(i32(num(get(b_54196, NM(141), SITE(71919)))) & i32(65535.0));
if (truthy(get(get(b_54196, NM(164), SITE(71920)), NM(362), SITE(71921)))) {
{
double away3_54207 = (1.0 + (4.5 * Jpow(num(({ const Value t107901[] = {Value(a2_54200), Value(0.55), Value(1.0)}; call(G.ease_263, undefined, t107901, uint32_t(3)); })), 2.0))); double bend4_54208 = (truthy(get(get(b_54196, NM(164), SITE(71924)), NM(475), SITE(71925))) ? 1.0 : ({ double t107904 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t107902[] = {sd_54201, Value((2640.0 + n3_54202)), Value((num(X_54197) / (num(get(b_54196, NM(218), SITE(71922))) * 1.9)))}; call(G.noise_265, undefined, t107902, uint32_t(3)); }))))); (t107904 + (0.05 * num(({ const Value t107903[] = {sd_54201, Value((2641.0 + n3_54202)), Value((num(X_54197) / (num(get(b_54196, NM(218), SITE(71923))) * 0.5)))}; call(G.noise_265, undefined, t107903, uint32_t(3)); })))); })); double z_54209 = ((num(get(b_54196, NM(218), SITE(71926))) * away3_54207) * bend4_54208);
return listed({Value(z_54209), Value((z_54209 + ({ double t107909 = ({ double t107907 = ({ Value t107905 = get(b_54196, NM(363), SITE(71927)); (num(t107905) - num(get(b_54196, NM(218), SITE(71928)))); }); (t107907 * (truthy(get(get(b_54196, NM(164), SITE(71930)), NM(475), SITE(71931))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t107906[] = {sd_54201, Value((2642.0 + n3_54202)), Value((num(X_54197) / (num(get(b_54196, NM(218), SITE(71929))) * 0.8)))}; call(G.noise_265, undefined, t107906, uint32_t(3)); })))))); }); (t107909 * (1.0 - num(({ const Value t107908[] = {Value(a2_54200), Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t107908, uint32_t(3)); })))); })))});
}
}
double v_54203 = (truthy(get(get(b_54196, NM(164), SITE(71932)), NM(475), SITE(71933))) ? (1.0 - num(({ const Value t107910[] = {Value(a2_54200), Value(0.86), Value(1.0)}; call(G.ease_263, undefined, t107910, uint32_t(3)); }))) : Jpow((1.0 - (a2_54200 * a2_54200)), 0.42)); double s1_54204 = (90.0 + (num(get(b_54196, NM(218), SITE(71934))) * 0.5)); double p_54205 = (v_54203 * num(({ const Value t107911[] = {Value(({ double t107914 = (0.86 + (0.14 * num(({ const Value t107912[] = {sd_54201, Value((2643.0 + n3_54202)), Value((num(X_54197) / s1_54204))}; call(G.noise_265, undefined, t107912, uint32_t(3)); })))); (t107914 - (0.05 * std::fabs(num(({ const Value t107913[] = {sd_54201, Value((2645.0 + n3_54202)), Value(((num(X_54197) / s1_54204) * 3.3))}; call(G.noise_265, undefined, t107913, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_260, undefined, t107911, uint32_t(3)); }))); double q2_54206 = (v_54203 * num(({ const Value t107915[] = {Value(({ double t107918 = (0.8 + (0.24 * num(({ const Value t107916[] = {sd_54201, Value((2644.0 + n3_54202)), Value((num(X_54197) / (s1_54204 * 1.3)))}; call(G.noise_265, undefined, t107916, uint32_t(3)); })))); (t107918 + (0.07 * num(({ const Value t107917[] = {sd_54201, Value((2646.0 + n3_54202)), Value(((num(X_54197) / s1_54204) * 3.1))}; call(G.noise_265, undefined, t107917, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_260, undefined, t107915, uint32_t(3)); })));
return listed({Value(({ Value t107920 = get(b_54196, NM(433), SITE(71935)); (num(t107920) * std::exp(({ double t107919 = (-num(get(b_54196, NM(121), SITE(71936)))); (t107919 * (truthy(get(get(b_54196, NM(164), SITE(71937)), NM(475), SITE(71938))) ? v_54203 : p_54205)); }))); })), Value(({ Value t107922 = get(b_54196, NM(433), SITE(71939)); (num(t107922) * std::exp(({ Value t107921 = get(b_54196, NM(121), SITE(71940)); (num(t107921) * (truthy(get(get(b_54196, NM(164), SITE(71941)), NM(475), SITE(71942))) ? v_54203 : q2_54206)); }))); }))});
}
// burg 12454
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54322 = c[0]; Value i_54323 = c[1]; Value T6_54324 = c[2]; 
const Value t108133 = T6_54324; needObject(t108133); Value r_54325 = get(t108133, NM(158), SITE(72096)); double m3_54326 = (Jmax(num(get(T6_54324, NM(265), SITE(72097))), 0.4) * 1.45); double flip4_54327 = (less(({ const Value t108134[] = {Value(1.0)}; call(r_54325, undefined, t108134, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_54328 = ({ const Value t108135[] = {K2_54322, get(T6_54324, NM(114), SITE(72098)), add(get(T6_54324, NM(8), SITE(72099)), Value(3.0)), Value(m3_54326), get(T6_54324, NM(49), SITE(72100)), Value(flip4_54327)}; call(G.pen_537, undefined, t108135, uint32_t(6)); }); Value stone3_54329 = listed({({ const Value t108136 = T6_54324; ({ const Value t108137[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t108136, NM(270), SITE(72101), t108137, uint32_t(1)); }); }), ({ const Value t108138 = K2_54322; ({ const Value t108139[] = {G.WARM5_534, Value((0.32 * num(({ const Value t108140 = get(K2_54322, NM(192), SITE(72102)); ({ const Value t108141[] = {({ const Value t108142[] = {Value(8.0)}; call(r_54325, undefined, t108142, uint32_t(1)); })}; invoke(t108140, NM(294), SITE(72103), t108141, uint32_t(1)); }); }))))}; invoke(t108138, NM(263), SITE(72104), t108139, uint32_t(2)); }); })}); Value slate_54330 = (less(get(K2_54322, NM(358), SITE(72107)), Value(0.4), 1) ? ({ const Value t108143 = T6_54324; ({ const Value t108144[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t108143, NM(270), SITE(72105), t108144, uint32_t(1)); }); }) : ({ const Value t108145 = T6_54324; ({ const Value t108146[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t108145, NM(270), SITE(72106), t108146, uint32_t(1)); }); }));
(void)({ const double t108147 = 0.8; set(get(K2_54322, NM(160), SITE(72108)), NM(183), Value(t108147), SITE(72109)); t108147; });
(void)({ const Value t108148 = P15_54328; ({ const Value t108149[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_54324, NM(1368), SITE(72110))}; invoke(t108148, NM(275), SITE(72111), t108149, uint32_t(2)); }); });
(void)({ const Value t108150 = P15_54328; ({ const Value t108151[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_54329}; invoke(t108150, NM(275), SITE(72112), t108151, uint32_t(2)); }); });
(void)({ const Value t108152 = P15_54328; ({ const Value t108153[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_54329}; invoke(t108152, NM(113), SITE(72113), t108153, uint32_t(5)); }); });
(void)({ const Value t108154 = P15_54328; ({ const Value t108155[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_54330}; invoke(t108154, NM(275), SITE(72114), t108155, uint32_t(2)); }); });
(void)({ const Value t108156 = P15_54328; ({ const Value t108157[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_54329}; invoke(t108156, NM(113), SITE(72115), t108157, uint32_t(5)); }); });
(void)({ const Value t108158 = P15_54328; ({ const Value t108159[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_54330}; invoke(t108158, NM(275), SITE(72116), t108159, uint32_t(2)); }); });
(void)({ const Value t108160 = P15_54328; ({ const Value t108161[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_54329}; invoke(t108160, NM(113), SITE(72117), t108161, uint32_t(5)); }); });
for (Walk t108162(listed({Value((-9.3)), Value(0.6)})); t108162.next();) { Value a2_54331 = t108162.now();
{
(void)({ const Value t108163 = P15_54328; ({ const Value t108164[] = {a2_54331, Value(29.0), Value(3.2), Value(6.5), stone3_54329}; invoke(t108163, NM(113), SITE(72118), t108164, uint32_t(5)); }); });
(void)({ const Value t108165 = P15_54328; ({ const Value t108166[] = {listed({listed({Value((num(a2_54331) - 0.4)), Value(35.5)}), listed({add(a2_54331, Value(1.6)), Value(42.5)}), listed({add(a2_54331, Value(3.6)), Value(35.5)})}), slate_54330}; invoke(t108165, NM(275), SITE(72119), t108166, uint32_t(2)); }); });
}
}
(void)({ const Value t108167 = P15_54328; ({ const Value t108168[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_54330}; invoke(t108167, NM(275), SITE(72120), t108168, uint32_t(2)); }); });
(void)({ const Value t108169 = P15_54328; ({ const Value t108170[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_54329}; invoke(t108169, NM(113), SITE(72121), t108170, uint32_t(5)); }); });
(void)({ const Value t108171 = P15_54328; ({ const Value t108172[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_54330}; invoke(t108171, NM(275), SITE(72122), t108172, uint32_t(2)); }); });
(void)({ Value t108185 = get(K2_54322, NM(160), SITE(72132)); ({ const Value t108184 = ({ const Value t108173 = K2_54322; ({ const Value t108174[] = {({ const Value t108175 = K2_54322; ({ const Value t108176[] = {({ const Value t108177 = K2_54322; ({ const Value t108178[] = {({ const Value t108179 = get(K2_54322, NM(192), SITE(72123)); ({ const Value t108180[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t108179, NM(297), SITE(72124), t108180, uint32_t(1)); }); }), get(get(K2_54322, NM(192), SITE(72125)), NM(79), SITE(72126)), Value(0.4)}; invoke(t108177, NM(264), SITE(72127), t108178, uint32_t(3)); }); }), G.WARM5_534, Value((0.8 * num(({ const Value t108181 = get(K2_54322, NM(192), SITE(72128)); ({ const Value t108182[] = {({ const Value t108183[] = {Value(9.0)}; call(r_54325, undefined, t108183, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t108181, NM(132), SITE(72129), t108182, uint32_t(4)); }); }))))}; invoke(t108175, NM(264), SITE(72130), t108176, uint32_t(3)); }); })}; invoke(t108173, NM(263), SITE(72131), t108174, uint32_t(1)); }); }); set(t108185, NM(27), t108184, SITE(72133)); t108184; }); });
for (Walk t108186(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t108186.next();) { const Value t108187 = listOf(t108186.now()); Value a2_54332 = element(t108187, 0.0); Value b_54333 = element(t108187, 1.0);
(void)({ const Value t108188 = get(K2_54322, NM(160), SITE(72134)); ({ const Value t108189[] = {({ const Value t108190 = P15_54328; ({ const Value t108191[] = {a2_54332}; invoke(t108190, NM(114), SITE(72135), t108191, uint32_t(1)); }); }), ({ const Value t108192 = P15_54328; ({ const Value t108193[] = {b_54333}; invoke(t108192, NM(271), SITE(72136), t108193, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_54326))), Value(Jmax(1.1, (1.5 * m3_54326)))}; invoke(t108188, NM(46), SITE(72137), t108189, uint32_t(4)); }); });
}
return undefined;
}
// draw 13179
Value w7965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54745 = c[0]; Value r_54746 = c[1]; Value s2_54747 = c[2]; 
(void)({ const Value t109306 = P15_54745; ({ const Value t109307[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_556}; invoke(t109306, NM(285), SITE(72819), t109307, uint32_t(5)); }); });
(void)({ const Value t109308 = P15_54745; ({ const Value t109309[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t109310 = P15_54745; ({ const Value t109311[] = {G.COPPER_558}; invoke(t109310, NM(279), SITE(72820), t109311, uint32_t(1)); }); })}; invoke(t109308, NM(275), SITE(72821), t109309, uint32_t(2)); }); });
(void)({ const Value t109312 = P15_54745; ({ const Value t109313[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_54747, made(SHAPE(497), {Value(1.0), Value(0.3)})}; invoke(t109312, NM(284), SITE(72822), t109313, uint32_t(10)); }); });
(void)({ const Value t109314 = P15_54745; ({ const Value t109315[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_556}; invoke(t109314, NM(285), SITE(72823), t109315, uint32_t(5)); }); });
(void)({ const Value t109316 = P15_54745; ({ const Value t109317[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_54747, Value(1.0)), made(SHAPE(497), {Value(1.0), Value(0.3)})}; invoke(t109316, NM(284), SITE(72824), t109317, uint32_t(10)); }); });
Value l_54748 = Value(array());
{ double e_54749 = 0.0;
for (; (e_54749 <= 10.0); (e_54749 = (e_54749 + 1.0))) {
{
double t_54750 = (M_PI * (1.0 - (e_54749 / 10.0)));
(void)({ const Value t109319 = l_54748; ({ const Value t109320[] = {listed({Value((20.0 + (12.5 * std::cos(t_54750)))), Value((24.3 + (7.6 * std::sin(t_54750))))})}; invoke(t109319, NM(2), SITE(72825), t109320, uint32_t(1)); }); });
}
} }
(void)({ const Value t109321 = P15_54745; ({ const Value t109322[] = {l_54748, ({ const Value t109323 = P15_54745; ({ const Value t109324[] = {G.COPPER_558}; invoke(t109323, NM(279), SITE(72826), t109324, uint32_t(1)); }); })}; invoke(t109321, NM(275), SITE(72827), t109322, uint32_t(2)); }); });
(void)({ const Value t109325 = P15_54745; ({ const Value t109326[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_556}; invoke(t109325, NM(113), SITE(72828), t109326, uint32_t(5)); }); });
(void)({ const Value t109327[] = {P15_54745, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_558, Value(0.2)}; call(G.tri_562, undefined, t109327, uint32_t(7)); });
(void)({ const Value t109328[] = {P15_54745, Value(20.0), Value(36.0)}; call(G.cross_564, undefined, t109328, uint32_t(3)); });
(void)({ const Value t109329 = P15_54745; ({ const Value t109330[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_556}; invoke(t109329, NM(113), SITE(72829), t109330, uint32_t(5)); }); });
(void)({ const Value t109331 = P15_54745; ({ const Value t109332[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_556}; invoke(t109331, NM(275), SITE(72830), t109332, uint32_t(2)); }); });
for (Walk t109333(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t109333.next();) { Value a2_54751 = t109333.now();
(void)({ const Value t109334 = P15_54745; ({ const Value t109335[] = {a2_54751, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t109334, NM(285), SITE(72831), t109335, uint32_t(5)); }); });
}
(void)({ const Value t109336 = P15_54745; ({ const Value t109337[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t109336, NM(113), SITE(72832), t109337, uint32_t(5)); }); });
return undefined;
}
// brickOf 13996
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value i_55156 = c[0]; 
return (truthy(({ const Value t110340 = G.LOWLAND_622; ({ const Value t110341[] = {get(i_55156, NM(404), SITE(73510))}; invoke(t110340, NM(58), SITE(73511), t110341, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// florida 14020
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value i_55171 = c[0]; 
return (equal(get(i_55171, NM(122), SITE(73536)), TX(140)) ? TX(2) : ({ const Value t110371 = ({ const Value t110370[] = {i_55171, listed({listed({TX(6825), G.BAIT_641}), listed({TX(142), G.SEA_642})})}; call(G.second2_645, undefined, t110370, uint32_t(2)); }); truthy(t110371) ? t110371 : TX(2); }));
}
// function 14368
Value w8120(const Call& c) { (void)c;     Value __55454 = c[0]; Value e_55455 = c[1]; 
return listed({listed({Value(({ double t111175 = ((-8.6) + (num(e_55455) * 0.76)); (t111175 + (0.14 * Jmod(num(e_55455), 3.0))); })), Value((truthy(double(i32(num(e_55455)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t111176 = ((-8.55) + (num(e_55455) * 0.76)); (t111176 + (0.1 * Jmod(num(e_55455), 4.0))); })), Value((truthy(double(i32(num(e_55455)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// hex 14537
Value w8142(const Call& c) { (void)c;     Value s2_55538 = c[0]; 
return ({ const Value t111418 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t111419[] = {Value(function(w8143, "", 1, {s2_55538}, 2))}; invoke(t111418, NM(16), SITE(74159), t111419, uint32_t(1)); }); });
}
// near22 18134
Value w8386(const Call& c) { (void)c;     Value K2_57374 = c[0]; Value z_57375 = c[1]; 
const Value t116788 = K2_57374; needObject(t116788); Value css12_57376 = get(t116788, NM(263), SITE(77717)); Value mixc17_57377 = get(t116788, NM(264), SITE(77718)); Value L5_57378 = get(t116788, NM(192), SITE(77719)); double dark5_57379 = (0.5 * (1.0 - num(get(L5_57378, NM(293), SITE(77720))))); Value mat5_57380 = Value(function(w8387, "mat5", 1, {css12_57376, mixc17_57377, K2_57374, z_57375, L5_57378, Value(dark5_57379)}, 2));
(void)({ const Value t116789 = Value(function(w8388, "", 1, {K2_57374, mat5_57380, css12_57376, mixc17_57377, z_57375, L5_57378, Value(dark5_57379)}, 2)); set(mat5_57380, NM(292), t116789, SITE(77721)); t116789; });
return mat5_57380;
}
// face2 23545
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value x_58732 = c[0]; Value y_58733 = c[1]; 
return listed({listed({({ const Value t119560[] = {Value((num(x_58732) - 2.6)), add(y_58733, Value(2.4)), Value(8.7)}; call(G.st2_976, undefined, t119560, uint32_t(3)); }), ({ const Value t119561[] = {add(x_58732, Value(0.7)), add(y_58733, Value(3.0)), Value(8.3)}; call(G.st2_976, undefined, t119561, uint32_t(3)); })}), listed({({ const Value t119562[] = {add(x_58732, Value(1.0)), Value((num(y_58733) - 1.4)), Value(7.6)}; call(G.st2_976, undefined, t119562, uint32_t(3)); }), ({ const Value t119563[] = {add(x_58732, Value(4.4)), Value((num(y_58733) - 7.4)), Value(4.1)}; call(G.st2_976, undefined, t119563, uint32_t(3)); })}), listed({({ const Value t119564[] = {Value((num(x_58732) - 3.0)), Value((num(y_58733) - 2.0)), Value(7.0)}; call(G.st2_976, undefined, t119564, uint32_t(3)); }), ({ const Value t119565[] = {Value((num(x_58732) - 2.6)), Value((num(y_58733) - 8.0)), Value(5.4)}; call(G.st2_976, undefined, t119565, uint32_t(3)); })}), listed({({ const Value t119566[] = {add(x_58732, Value(6.6)), add(y_58733, Value(0.6)), Value(2.4)}; call(G.st2_976, undefined, t119566, uint32_t(3)); }), ({ const Value t119567[] = {add(x_58732, Value(9.4)), Value((num(y_58733) - 2.0)), Value(1.5)}; call(G.st2_976, undefined, t119567, uint32_t(3)); })})});
}
// function 23587
Value w8734(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58782 = c.fn->held_()[0]; const Value bare6_58783 = c.fn->held_()[1];   
return ({ const Value t119657[] = {S37_58782, bare6_58783}; call(G.side2_980, undefined, t119657, uint32_t(2)); });
}
// rgb3 26851
Value w8804(const Call& c) { (void)c;     Value h4_58982 = c[0]; 
return ({ const Value t120137 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t120138[] = {Value(function(w8805, "", 1, {h4_58982}, 2))}; invoke(t120137, NM(16), SITE(79654), t120138, uint32_t(1)); }); });
}
// way 31937
Value w9122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60425 = c[0]; Value t_60426 = c[1]; Value me_60427 = c[2]; Value W9_60428 = c[3]; Value t123720 = c[4]; if (t123720.undef()) t123720 = Value(false); Value ask2_60429 = t123720; 
Value S37_60430 = get(self, NM(804), SITE(83169));
(void)({ const Value t123721 = (less(get(o_60425, NM(145), SITE(83170)), Value(0.0), 1) ? o_60425 : null); set(S37_60430, NM(322), t123721, SITE(83171)); t123721; });
(void)({ const Value t123724 = ({ const Value t123722 = self; ({ const Value t123723[] = {o_60425}; invoke(t123722, NM(2968), SITE(83172), t123723, uint32_t(1)); }); }); set(S37_60430, NM(125), t123724, SITE(83173)); t123724; });
Value r_60431 = ({ const Value t123725 = self; ({ const Value t123726[] = {o_60425, t_60426, me_60427, W9_60428, ask2_60429}; invoke(t123725, NM(2969), SITE(83174), t123726, uint32_t(5)); }); });
(void)({ const Value t123727 = null; set(S37_60430, NM(322), t123727, SITE(83175)); t123727; });
(void)({ const bool t123728 = false; set(S37_60430, NM(125), Value(t123728), SITE(83176)); t123728; });
return r_60431;
}
// fresh 32391
Value w9149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t124404 = G.GONE_1243; set(self, NM(12), Value(t124404), SITE(83900)); t124404; });
(void)({ const Value t124405 = null; set(self, NM(8), t124405, SITE(83901)); t124405; });
(void)({ const double t124406 = 0.0; set(self, NM(578), Value(t124406), SITE(83902)); t124406; });
(void)({ const bool t124407 = false; set(self, NM(1116), Value(t124407), SITE(83903)); t124407; });
return undefined;
}
// room 32675
Value w9171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60754 = c[0]; 
return ({ double t124842 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(571), SITE(84373)), NM(188), SITE(84374))))))); add(Value(t124842), ({ const Value t124836 = self; ({ const Value t124837[] = {o_60754, ({ const Value t124838[] = {Value(({ Value t124841 = ({ const Value t124839 = self; ({ const Value t124840[] = {o_60754}; invoke(t124839, NM(1284), SITE(84375), t124840, uint32_t(1)); }); }); (num(t124841) - num(get(o_60754, NM(54), SITE(84376)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_260, undefined, t124838, uint32_t(3)); })}; invoke(t124836, NM(362), SITE(84377), t124837, uint32_t(2)); }); })); });
}
// aside 33068
Value w9212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60916 = c[0]; 
return Value(Jmax(0.0, ({ double t125339 = (Jmin(0.47, num(({ const Value t125336 = self; ({ const Value t125337[] = {o_60916}; invoke(t125336, NM(1402), SITE(84853), t125337, uint32_t(1)); }); }))) + 0.03); (t125339 - std::fabs(({ double t125338 = Jmax(0.0, num(get(self, NM(590), SITE(84854)))); (t125338 - num(get(o_60916, NM(54), SITE(84855)))); }))); })));
}
// dome 38312
Value w9445(const Call& c) { (void)c;     Value s2_61747 = c[0]; 
Value n3_61748 = ({ const Value t127590 = ({ const Value t127589 = ({ const Value t127587 = s2_61747; ({ const Value t127588[] = {regex(TX(7133), "g")}; invoke(t127587, NM(641), SITE(87146), t127588, uint32_t(1)); }); }); truthy(t127589) ? t127589 : Value(array()); }); ({ const Value t127591[] = {global(NM(640), SITE(87147))}; invoke(t127590, NM(16), SITE(87148), t127591, uint32_t(1)); }); }); Value l_61749 = Value(array());
{ double i_61754 = 0.0;
for (; ({ double t127593 = (i_61754 + 1.0); less(Value(t127593), lengthOf(n3_61748, SITE(87149)), 0); }); (void)(i_61754 = (i_61754 + 2.0))) {
if (less(element(n3_61748, (i_61754 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t127594 = l_61749; ({ const Value t127595[] = {listed({element(n3_61748, i_61754), element(n3_61748, (i_61754 + 1.0))})}; invoke(t127594, NM(2), SITE(87150), t127595, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_61749, SITE(87151)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_61750 = ({ const Value t127596 = l_61749; ({ const Value t127597[] = {Value(function(w9446, "", 1, {}, 2))}; invoke(t127596, NM(16), SITE(87152), t127597, uint32_t(1)); }); }); Value b_61751 = ({ const Value t127598 = l_61749; ({ const Value t127599[] = {Value(function(w9447, "", 1, {}, 2))}; invoke(t127598, NM(16), SITE(87153), t127599, uint32_t(1)); }); }); double X_61752 = (num(({ Value t127604 = ({ const Value t127600 = global(NM(14), SITE(87154)); ({ Arr* t127601 = array(1); spread(t127601, a2_61750); const Value t127601r = invoke(t127600, NM(252), SITE(87155), t127601->a, uint32_t(t127601->n)); keep(t127601); t127601r; }); }); add(t127604, ({ const Value t127602 = global(NM(14), SITE(87156)); ({ Arr* t127603 = array(1); spread(t127603, a2_61750); const Value t127603r = invoke(t127602, NM(251), SITE(87157), t127603->a, uint32_t(t127603->n)); keep(t127603); t127603r; }); })); })) / 2.0); double Y_61753 = (num(({ Value t127609 = ({ const Value t127605 = global(NM(14), SITE(87158)); ({ Arr* t127606 = array(1); spread(t127606, b_61751); const Value t127606r = invoke(t127605, NM(252), SITE(87159), t127606->a, uint32_t(t127606->n)); keep(t127606); t127606r; }); }); add(t127609, ({ const Value t127607 = global(NM(14), SITE(87160)); ({ Arr* t127608 = array(1); spread(t127608, b_61751); const Value t127608r = invoke(t127607, NM(251), SITE(87161), t127608->a, uint32_t(t127608->n)); keep(t127608); t127608r; }); })); })) / 2.0);
return listed({Value(X_61752), Value(Y_61753), Value(((num(({ const Value t127610 = global(NM(14), SITE(87162)); ({ Arr* t127611 = array(1); spread(t127611, ({ const Value t127612 = l_61749; ({ const Value t127613[] = {Value(function(w9448, "", 1, {Value(X_61752), Value(Y_61753)}, 2))}; invoke(t127612, NM(16), SITE(87163), t127613, uint32_t(1)); }); })); const Value t127611r = invoke(t127610, NM(251), SITE(87164), t127611->a, uint32_t(t127611->n)); keep(t127611); t127611r; }); })) * 0.9) + 0.012))});
}
// choice 38978
Value w9510(const Call& c) { (void)c;     Value kind3_62033 = c[0]; 
return (equal(kind3_62033, TX(42)) ? listed({TX(17), TX(7128), TX(479)}) : listed({TX(1291), TX(1465), TX(7128), TX(479)}));
}
// lat 38983
Value w9515(const Call& c) { Globals& G = *now_; (void)c;     Value d_62039 = c[0]; Value u_62040 = c[1]; 
return Value(({ double t128180 = ({ Value t128176 = ({ const Value t128174[] = {d_62039}; call(G.slip_829, undefined, t128174, uint32_t(1)); }); (num(t128176) * num(({ const Value t128175[] = {u_62040, get(G.STOP_824, NM(742), SITE(87560))}; call(G.min5_1452, undefined, t128175, uint32_t(2)); }))); }); (t128180 + ({ Value t128179 = ({ const Value t128177[] = {Value(0.0), Value((num(u_62040) - num(get(G.STOP_824, NM(742), SITE(87561)))))}; call(G.max5_1453, undefined, t128177, uint32_t(2)); }); (num(t128179) * num(({ const Value t128178[] = {d_62039}; call(G.beside_1464, undefined, t128178, uint32_t(1)); }))); })); }));
}
// gap 40842
Value w9677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_62701 = c[0]; Value U2_62702 = c[1]; 
Value y_62703 = ({ const Value t130283[] = {Value(({ Value t130284 = get(g_62701, NM(78), SITE(88990)); (num(t130284) - num(get(get(self, NM(141), SITE(88991)), NM(78), SITE(88992)))); })), U2_62702}; call(G.lat_1465, undefined, t130283, uint32_t(2)); });
for (Walk t130285(({ Arr* t130286 = array(2); spread(t130286, get(self, NM(204), SITE(88993))); t130286->push(get(self, NM(1023), SITE(88994))); Value{t130286}; })); t130285.next();) { Value o_62704 = t130285.now();
if (truthy(({ const Value t130290 = ({ const Value t130288 = ({ const Value t130287 = o_62704; !truthy(t130287) ? t130287 : Value(!equal(o_62704, g_62701)); }); !truthy(t130288) ? t130288 : Value((std::fabs(num(get(o_62704, NM(188), SITE(88995)))) > 0.4)); }); !truthy(t130290) ? t130290 : Value(({ Value t130289 = get(o_62704, NM(78), SITE(88996)); less(t130289, add(get(g_62701, NM(78), SITE(88997)), Value(1.0)), 0); })); }))) {
{
double w_62705 = ((num(({ Value t130293 = ({ const Value t130291[] = {o_62704}; call(G.width_1471, undefined, t130291, uint32_t(1)); }); add(t130293, ({ const Value t130292[] = {g_62701}; call(G.width_1471, undefined, t130292, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_62706 = ({ const Value t130294[] = {Value(({ Value t130295 = get(o_62704, NM(78), SITE(88998)); (num(t130295) - num(get(get(self, NM(141), SITE(88999)), NM(78), SITE(89000)))); })), get(o_62704, NM(742), SITE(89001))}; call(G.lat_1465, undefined, t130294, uint32_t(2)); });
if (truthy(({ const Value t130305 = ({ const bool t130300 = (std::fabs((num(oy_62706) - num(y_62703))) < w_62705); t130300 ? Value(t130300) : ({ const Value t130299 = get(o_62704, NM(543), SITE(89002)); !truthy(t130299) ? t130299 : Value((std::fabs((num(({ const Value t130296[] = {Value(({ Value t130297 = get(g_62701, NM(78), SITE(89003)); (num(t130297) - num(get(get(self, NM(141), SITE(89004)), NM(78), SITE(89005)))); })), ({ Value t130298 = G.YARD_1457; element(t130298, get(o_62704, NM(543), SITE(89006))); })}; call(G.lat_1465, undefined, t130296, uint32_t(2)); })) - num(y_62703))) < w_62705)); }); }); !truthy(t130305) ? t130305 : Value(({ double t130304 = ({ double t130303 = ({ Value t130301 = get(g_62701, NM(78), SITE(89007)); (num(t130301) - num(get(o_62704, NM(78), SITE(89008)))); }); (t130303 - (num(({ Value t130302 = get(g_62701, NM(59), SITE(89009)); add(t130302, get(o_62704, NM(59), SITE(89010))); })) / 2.0)); }); (t130304 < ((num(get(o_62704, NM(188), SITE(89011))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 41528
static Sleeper g9717(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_62885 = c.fn->held_()[0]; const Value o_62886 = c.fn->held_()[1]; Value S37_62887 = c[0]; 
Value s2_62888 = ({ const Value t130940 = S37_62887; ({ const Value t130941[] = {Value((-1.0)), Value(1.0)}; invoke(t130940, NM(1090), SITE(89669), t130941, uint32_t(2)); }); }); Value X_62889 = ({ const Value t130942 = Value(function(w9718, "", 1, {S37_62887}, 2)); ({ const Value t130943[] = {Value(({ Value t130953 = ({ const Value t130947 = ({ Value t130945; t130945 = ({ const Value t130946 = get(get(S37_62887, NM(1098), SITE(89670)), NM(219), SITE(89671)); if (t130946.none()) goto L130944; element(t130946, 0.0); }); L130944: t130945; }); !t130947.none() ? t130947 : Value((-12.0)); }); Jmax(num(t130953), ({ Value t130952 = ({ const Value t130951 = ({ Value t130949; t130949 = ({ const Value t130950 = get(get(S37_62887, NM(1098), SITE(89672)), NM(219), SITE(89673)); if (t130950.none()) goto L130948; element(t130950, 1.0); }); L130948: t130949; }); !t130951.none() ? t130951 : Value(12.0); }); Jmin(num(t130952), num(get(S37_62887, NM(7), SITE(89674)))); })); }))}; call(t130942, undefined, t130943, uint32_t(1)); }); }); Value y_62890 = ({ const Value t130959 = ({ Value t130955; t130955 = ({ const Value t130956 = get(S37_62887, NM(1098), SITE(89675)); const Value t130957 = get(t130956, NM(279), SITE(89676)); if (t130957.none()) goto L130954; ({ const Value t130958[] = {X_62889}; call(t130957, t130956, t130958, uint32_t(1)); }); }); L130954: t130955; }); !t130959.none() ? t130959 : Value(5.45); }); Value b_62891 = ({ const Value t130960 = S37_62887; ({ const Value t130961[] = {kind3_62885, null, made(SHAPE(1635), {Value((num(X_62889) - (num(s2_62888) * 15.0))), Value(14.25), add(y_62890, ({ const Value t130962 = S37_62887; ({ const Value t130963[] = {Value(2.5), Value(6.0)}; invoke(t130962, NM(146), SITE(89677), t130963, uint32_t(2)); }); })), s2_62888, ({ const Value t130964 = get(o_62886, NM(164), SITE(89678)); truthy(t130964) ? t130964 : Value(1.0); }), Value(0.02)})}; invoke(t130960, NM(1092), SITE(89679), t130961, uint32_t(3)); }); });
(void)({ const bool t130965 = true; set(S37_62887, NM(326), Value(t130965), SITE(89680)); t130965; });
(void)(co_await Each{({ const Value t130966 = b_62891; ({ const Value t130967[] = {X_62889, y_62890, made(SHAPE(331), {Value(true)})}; invoke(t130966, NM(1108), SITE(89681), t130967, uint32_t(3)); }); })});
Value T6_62892 = ({ const Value t130968 = S37_62887; ({ const Value t130969[] = {Value(18.0), Value(55.0)}; invoke(t130968, NM(146), SITE(89682), t130969, uint32_t(2)); }); });
{ double t_62894 = 0.0;
for (; less(Value(t_62894), T6_62892, 0); (void)(t_62894 = (t_62894 + 4.0))) {
{
if ((t_62894 > 13.0)) {
(void)({ const bool t130971 = false; set(S37_62887, NM(326), Value(t130971), SITE(89683)); t130971; });
}
if (truthy(({ const Value t130974 = ({ const Value t130972 = S37_62887; ({ const Value t130973[] = {Value(0.35)}; invoke(t130972, NM(254), SITE(89684), t130973, uint32_t(1)); }); }); !truthy(t130974) ? t130974 : get(o_62886, NM(1075), SITE(89685)); }))) {
(void)({ const Value t130975 = S37_62887; ({ const Value t130976[] = {({ const Value t130977 = S37_62887; ({ const Value t130978[] = {get(o_62886, NM(1075), SITE(89686))}; invoke(t130977, NM(1090), SITE(89687), t130978, uint32_t(1)); }); }), ({ const Value t130979 = get(o_62886, NM(1076), SITE(89688)); truthy(t130979) ? t130979 : Value((-16.0)); }), b_62891}; invoke(t130975, NM(1075), SITE(89689), t130976, uint32_t(3)); }); });
}
if (truthy(({ const Value t130980 = S37_62887; ({ const Value t130981[] = {Value(0.3)}; invoke(t130980, NM(254), SITE(89690), t130981, uint32_t(1)); }); }))) {
(void)({ const double t130982 = (-num(get(b_62891, NM(145), SITE(89691)))); set(b_62891, NM(145), Value(t130982), SITE(89692)); t130982; });
}
(void)({ const double t130985 = (truthy(({ const Value t130983 = S37_62887; ({ const Value t130984[] = {Value(0.3)}; invoke(t130983, NM(254), SITE(89693), t130984, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_62891, NM(950), Value(t130985), SITE(89694)); t130985; });
(void)(co_await Each{({ const Value t130986 = S37_62887; ({ const Value t130987[] = {({ const Value t130988 = S37_62887; ({ const Value t130989[] = {Value(2.0), Value(5.0)}; invoke(t130988, NM(146), SITE(89695), t130989, uint32_t(2)); }); })}; invoke(t130986, NM(1030), SITE(89696), t130987, uint32_t(1)); }); })});
if (truthy(({ const Value t130990 = get(get(S37_62887, NM(586), SITE(89697)), NM(972), SITE(89698)); truthy(t130990) ? t130990 : Value(less(get(get(S37_62887, NM(586), SITE(89699)), NM(1115), SITE(89700)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t130991 = S37_62887; ({ const Value t130992[] = {Value(0.06)}; invoke(t130991, NM(254), SITE(89701), t130992, uint32_t(1)); }); }))) {
(void)({ const Value t130993 = S37_62887; ({ const Value t130994[] = {TX(1353), get(b_62891, NM(7), SITE(89702)), Value(14.0), Value(60.0), made(SHAPE(274), {Value(0.08)})}; invoke(t130993, NM(1102), SITE(89703), t130994, uint32_t(5)); }); });
}
}
} }
(void)({ const double t130995 = 0.0; set(b_62891, NM(950), Value(t130995), SITE(89704)); t130995; });
(void)(co_await Each{({ const Value t130996 = b_62891; ({ const Value t130997[] = {({ Value t131000 = get(b_62891, NM(7), SITE(89705)); add(t131000, Value((num(({ const Value t130998 = S37_62887; ({ const Value t130999[] = {Value((-1.0)), Value(1.0)}; invoke(t130998, NM(1090), SITE(89706), t130999, uint32_t(2)); }); })) * 17.0))); }), add(y_62890, ({ const Value t131001 = S37_62887; ({ const Value t131002[] = {Value(3.0), Value(7.0)}; invoke(t131001, NM(146), SITE(89707), t131002, uint32_t(2)); }); })), made(SHAPE(332), {Value(false)})}; invoke(t130996, NM(1108), SITE(89708), t130997, uint32_t(3)); }); })});
(void)({ const bool t131003 = true; set(b_62891, NM(1097), Value(t131003), SITE(89709)); t131003; });
co_return undefined;
}
Value w9717(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9717(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46339
Value w9832(const Call& c) { (void)c;   const Value S37_63199 = c.fn->held_()[0];  Value g_63216 = c[0]; 
return ({ const Value t133026 = S37_63199; ({ const Value t133027[] = {g_63216}; invoke(t133026, NM(343), SITE(91159), t133027, uint32_t(1)); }); });
}
// function 48036
Value w9956(const Call& c) { (void)c;     Value t2_63622 = c[0]; 
return Value(!truthy(get(t2_63622, NM(1612), SITE(92576))));
}
// way 48283
Value w10012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_63796 = box(c[0]); Box* z0_63797 = box(c[1]); Value x12_63798 = c[2]; Value z1_63799 = c[3]; Value a2_63800 = c[4]; Value into2_63801 = c[5]; 
Value R5_63802 = get(self, NM(430), SITE(93022));
if (truthy(({ const Value t135146 = R5_63802; !truthy(t135146) ? t135146 : ({ const Value t135145 = ({ Value t135143; t135143 = ({ const Value t135144 = a2_63800; if (t135144.none()) goto L135142; get(t135144, NM(419), SITE(93023)); }); L135142: t135143; }); truthy(t135145) ? t135145 : into2_63801; }); }))) {
{
Value D10_63810 = get(get(self, NM(1098), SITE(93024)), NM(1034), SITE(93025));
if (truthy(({ const Value t135147 = get(a2_63800, NM(419), SITE(93026)); !truthy(t135147) ? t135147 : into2_63801; }))) {
return ({ const Value t135148 = R5_63802; ({ const Value t135149[] = {x02_63796->v, z0_63797->v, x12_63798, z1_63799}; invoke(t135148, NM(274), SITE(93027), t135149, uint32_t(4)); }); });
}
if (truthy(get(a2_63800, NM(419), SITE(93028)))) {
return ({ Arr* t135150 = array(3); spread(t135150, ({ const Value t135151 = R5_63802; ({ const Value t135152[] = {x02_63796->v, z0_63797->v, D10_63810, get(G.IN_1512, NM(387), SITE(93029))}; invoke(t135151, NM(274), SITE(93030), t135152, uint32_t(4)); }); })); t135150->push(listed({D10_63810, Value(24.35)})); spread(t135150, ({ const Value t135153 = self; ({ const Value t135154[] = {D10_63810, Value(24.35), x12_63798, z1_63799}; invoke(t135153, NM(111), SITE(93031), t135154, uint32_t(4)); }); })); Value{t135150}; });
}
return ({ Arr* t135155 = array(3); spread(t135155, ({ const Value t135156 = self; ({ const Value t135157[] = {x02_63796->v, z0_63797->v, D10_63810, Value(24.35)}; invoke(t135156, NM(111), SITE(93032), t135157, uint32_t(4)); }); })); t135155->push(listed({D10_63810, get(G.IN_1512, NM(387), SITE(93033)), Value(true)})); spread(t135155, ({ const Value t135158 = R5_63802; ({ const Value t135159[] = {D10_63810, get(G.IN_1512, NM(387), SITE(93034)), x12_63798, z1_63799}; invoke(t135158, NM(274), SITE(93035), t135159, uint32_t(4)); }); })); Value{t135155}; });
}
}
Value B13_63803 = Value(array());
if (truthy(get(self, NM(1023), SITE(93036)))) {
(void)({ const Value t135160 = B13_63803; ({ const Value t135161[] = {listed({get(get(self, NM(1023), SITE(93037)), NM(139), SITE(93038)), Value((({ Value t135162 = get(get(self, NM(1023), SITE(93039)), NM(7), SITE(93040)); (num(t135162) - (num(get(get(self, NM(1023), SITE(93041)), NM(59), SITE(93042))) / 2.0)); }) - 0.5)), add(({ Value t135163 = get(get(self, NM(1023), SITE(93043)), NM(7), SITE(93044)); add(t135163, Value((num(get(get(self, NM(1023), SITE(93045)), NM(59), SITE(93046))) / 2.0))); }), Value(0.5))})}; invoke(t135160, NM(2), SITE(93047), t135161, uint32_t(1)); }); });
}
for (Walk t135164(get(get(self, NM(1512), SITE(93048)), NM(204), SITE(93049))); t135164.next();) { Value g_63811 = t135164.now();
if (((less(get(g_63811, NM(153), SITE(93050)), Value(0.0), 3) && !truthy(get(g_63811, NM(1097), SITE(93051)))) || less(get(g_63811, NM(188), SITE(93052)), Value(0.1), 0))) {
(void)({ const Value t135165 = B13_63803; ({ const Value t135166[] = {listed({Value((30.0 - num(get(g_63811, NM(742), SITE(93053))))), Value((({ double t135168 = ({ Value t135167 = get(g_63811, NM(78), SITE(93054)); (num(t135167) - num(get(get(self, NM(1098), SITE(93055)), NM(78), SITE(93056)))); }); (t135168 - (num(get(g_63811, NM(59), SITE(93057))) / 2.0)); }) - 0.45)), Value((({ double t135170 = ({ Value t135169 = get(g_63811, NM(78), SITE(93058)); (num(t135169) - num(get(get(self, NM(1098), SITE(93059)), NM(78), SITE(93060)))); }); (t135170 + (num(get(g_63811, NM(59), SITE(93061))) / 2.0)); }) + 0.45)), ({ const Value t135171[] = {Value(1.28), Value(((num(({ const Value t135172[] = {g_63811}; call(G.width_1471, undefined, t135172, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1645, undefined, t135171, uint32_t(2)); })})}; invoke(t135165, NM(2), SITE(93062), t135166, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1098), SITE(93063)), NM(367), SITE(93064)))) {
(void)({ const Value t135173 = B13_63803; ({ const Value t135174[] = {get(get(self, NM(1098), SITE(93065)), NM(367), SITE(93066))}; invoke(t135173, NM(2), SITE(93067), t135174, uint32_t(1)); }); });
}
{ double i_63812 = 0.0;
for (; ({ double t135176 = i_63812; less(Value(t135176), lengthOf(B13_63803, SITE(93068)), 0); }); (i_63812 = (i_63812 + 1.0))) {
{ double j_63813 = 0.0;
for (; ({ double t135178 = j_63813; less(Value(t135178), lengthOf(B13_63803, SITE(93069)), 0); }); (j_63813 = (j_63813 + 1.0))) {
{
Value p_63814 = element(B13_63803, i_63812); Value q2_63815 = element(B13_63803, j_63813);
if (((((({ double t135179 = i_63812; !(t135179 == j_63813); }) && less(({ const Value t135180[] = {Value(({ Value t135181 = element(p_63814, 0.0); (num(t135181) - num(element(q2_63815, 0.0))); }))}; call(G.abs7_1646, undefined, t135180, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t135182 = element(p_63814, 1.0); less(t135182, add(element(q2_63815, 2.0), Value(0.1)), 0); })) && ({ Value t135183 = element(q2_63815, 1.0); less(t135183, add(element(p_63814, 2.0), Value(0.1)), 0); })) && (({ Value t135184 = element(p_63814, 1.0); !equal(t135184, element(q2_63815, 1.0)); }) || ({ Value t135185 = element(p_63814, 2.0); !equal(t135185, element(q2_63815, 2.0)); })))) {
{
(void)({ double t135192 = i_63812; ({ const Value t135191 = listed({element(p_63814, 0.0), ({ const Value t135186[] = {element(p_63814, 1.0), element(q2_63815, 1.0)}; call(G.min8_1644, undefined, t135186, uint32_t(2)); }), ({ const Value t135187[] = {element(p_63814, 2.0), element(q2_63815, 2.0)}; call(G.max8_1645, undefined, t135187, uint32_t(2)); }), ({ const Value t135188[] = {({ const Value t135189 = element(p_63814, 3.0); truthy(t135189) ? t135189 : Value(1.28); }), ({ const Value t135190 = element(q2_63815, 3.0); truthy(t135190) ? t135190 : Value(1.28); })}; call(G.max8_1645, undefined, t135188, uint32_t(2)); })}); put(B13_63803, Value(t135192), t135191); t135191; }); });
(void)({ double t135194 = j_63813; ({ const Value t135193 = listed({element(q2_63815, 0.0), element(element(B13_63803, i_63812), 1.0), element(element(B13_63803, i_63812), 2.0), element(element(B13_63803, i_63812), 3.0)}); put(B13_63803, Value(t135194), t135193); t135193; }); });
(void)(i_63812 = (-1.0));
break;
}
}
}
} }
} }
Value out10_63804 = Value(array()); Value beside7_63805 = ({ const Value t135195 = B13_63803; ({ const Value t135196[] = {Value(function(w10013, "", 1, {Value(reinterpret_cast<uint64_t>(z0_63797), 0), Value(reinterpret_cast<uint64_t>(x02_63796), 0)}, 2))}; invoke(t135195, NM(381), SITE(93070), t135196, uint32_t(1)); }); }); Value nose2_63806 = (truthy(beside7_63805) ? null : ({ const Value t135197 = B13_63803; ({ const Value t135198[] = {Value(function(w10014, "", 1, {Value(reinterpret_cast<uint64_t>(z0_63797), 0), Value(reinterpret_cast<uint64_t>(x02_63796), 0), x12_63798}, 2))}; invoke(t135197, NM(381), SITE(93071), t135198, uint32_t(1)); }); }));
if (truthy(beside7_63805)) {
{
(void)(z0_63797->v = ({ Value t135203 = element(beside7_63805, 0.0); add(t135203, Value(({ double t135202 = ({ const double t135200 = Jsign(({ Value t135199 = z0_63797->v; (num(t135199) - num(element(beside7_63805, 0.0))); })); truthy(t135200) ? t135200 : 1.0; }); (t135202 * num(add(({ const Value t135201 = element(beside7_63805, 3.0); truthy(t135201) ? t135201 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t135204 = out10_63804; ({ const Value t135205[] = {listed({x02_63796->v, z0_63797->v})}; invoke(t135204, NM(2), SITE(93072), t135205, uint32_t(1)); }); });
}
}
if (truthy(nose2_63806)) {
{
const Value t135206 = listOf(nose2_63806); Value zb_63822 = element(t135206, 0.0); Value a3_63823 = element(t135206, 1.0); Value b_63824 = element(t135206, 2.0); Value t135207 = element(t135206, 3.0); if (t135207.undef()) t135207 = Value(1.28); Value h4_63825 = t135207; Value e_63826 = (less(x02_63796->v, a3_63823, 2) ? ({ const Value t135208[] = {x02_63796->v, a3_63823}; call(G.min8_1644, undefined, t135208, uint32_t(2)); }) : ({ const Value t135209[] = {x02_63796->v, b_63824}; call(G.max8_1645, undefined, t135209, uint32_t(2)); })); double sg_63827 = ({ const double t135210 = Jsign((num(z1_63799) - num(zb_63822))); truthy(t135210) ? t135210 : 1.0; });
(void)({ const Value t135211 = out10_63804; ({ const Value t135212[] = {listed({e_63826, add(zb_63822, Value((sg_63827 * num(h4_63825))))})}; invoke(t135211, NM(2), SITE(93073), t135212, uint32_t(1)); }); });
(void)(x02_63796->v = e_63826);
(void)(z0_63797->v = add(zb_63822, Value((sg_63827 * num(h4_63825)))));
}
}
Value cross6_63807 = ({ const Value t135215 = ({ const Value t135213 = B13_63803; ({ const Value t135214[] = {Value(function(w10015, "", 1, {Value(reinterpret_cast<uint64_t>(z0_63797), 0), z1_63799}, 2))}; invoke(t135213, NM(53), SITE(93074), t135214, uint32_t(1)); }); }); ({ const Value t135216[] = {Value(function(w10016, "", 2, {Value(reinterpret_cast<uint64_t>(z0_63797), 0)}, 2))}; invoke(t135215, NM(68), SITE(93075), t135216, uint32_t(1)); }); });
Box* x_63808 = box(x02_63796->v); Box* z_63809 = box(z0_63797->v);
for (Walk t135217(cross6_63807); t135217.next();) { const Value t135218 = listOf(t135217.now()); Value zb_63831 = element(t135218, 0.0); Value a3_63832 = element(t135218, 1.0); Value b_63833 = element(t135218, 2.0); Value t135219 = element(t135218, 3.0); if (t135219.undef()) t135219 = Value(1.28); Value h4_63834 = t135219;
{
Value U2_63836 = f10017(Value((num(zb_63831) - 0.65)), x_63808, x12_63798, z_63809, z1_63799); Value V5_63837 = f10017(add(zb_63831, Value(0.65)), x_63808, x12_63798, z_63809, z1_63799);
if ((less(({ const Value t135220[] = {U2_63836, V5_63837}; call(G.max8_1645, undefined, t135220, uint32_t(2)); }), a3_63832, 1) && less(({ const Value t135221[] = {U2_63836, V5_63837}; call(G.min8_1644, undefined, t135221, uint32_t(2)); }), b_63833, 0))) {
{
Value e_63839 = (({ Value t135228 = ({ Value t135224 = ({ const Value t135222[] = {Value((num(x_63808->v) - num(a3_63832)))}; call(G.abs7_1646, undefined, t135222, uint32_t(1)); }); add(t135224, ({ const Value t135223[] = {Value((num(x12_63798) - num(a3_63832)))}; call(G.abs7_1646, undefined, t135223, uint32_t(1)); })); }); less(t135228, ({ Value t135227 = ({ const Value t135225[] = {Value((num(x_63808->v) - num(b_63833)))}; call(G.abs7_1646, undefined, t135225, uint32_t(1)); }); add(t135227, ({ const Value t135226[] = {Value((num(x12_63798) - num(b_63833)))}; call(G.abs7_1646, undefined, t135226, uint32_t(1)); })); }), 0); }) ? a3_63832 : b_63833); double sg_63840 = Jsign((num(z1_63799) - num(z0_63797->v)));
(void)({ const Value t135229 = out10_63804; ({ const Value t135230[] = {listed({e_63839, Value((num(zb_63831) - (sg_63840 * num(h4_63834))))}), listed({e_63839, add(zb_63831, Value((sg_63840 * num(h4_63834))))})}; invoke(t135229, NM(2), SITE(93076), t135230, uint32_t(2)); }); });
(void)(x_63808->v = e_63839);
(void)(z_63809->v = add(zb_63831, Value((sg_63840 * num(h4_63834)))));
}
}
}
}
(void)({ const Value t135231 = out10_63804; ({ const Value t135232[] = {listed({x12_63798, z1_63799})}; invoke(t135231, NM(2), SITE(93077), t135232, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1098), SITE(93078)), NM(57), SITE(93079)), TX(42)) && !truthy(get(self, NM(447), SITE(93080)))) ? ({ Value t135233 = x02_63796->v; f1779(t135233, z0_63797->v, out10_63804); }) : out10_63804);
}
// function 48333
Value w10020(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_63843 = c[0]; 
return ({ const Value t135259 = self; ({ const Value t135260[] = {a2_63843}; invoke(t135259, NM(802), SITE(93088), t135260, uint32_t(1)); }); });
}
// stone 48486
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63923 = c[0]; Value a2_63924 = c[1]; Value x_63925 = c[2]; Value y_63926 = c[3]; Value m3_63927 = c[4]; Value t_63928 = c[5]; Value line10_63929 = c[6]; 
Value P15_63930 = ({ const Value t135431[] = {K2_63923, a2_63924, x_63925, y_63926, m3_63927, line10_63929}; call(G.pen2_1668, undefined, t135431, uint32_t(6)); }); Value k_63931 = ({ const Value t135432 = get(a2_63924, NM(198), SITE(93226)); truthy(t135432) ? t135432 : Value(1.0); });
if (truthy(get(a2_63924, NM(225), SITE(93227)))) {
{
Value g_63932 = ({ const Value t135433 = get(K2_63923, NM(160), SITE(93228)); ({ const Value t135434[] = {x_63925, Value((num(y_63926) - (0.08 * num(m3_63927)))), Value(0.0), x_63925, Value((num(y_63926) - (0.08 * num(m3_63927)))), Value((0.9 * num(m3_63927)))}; invoke(t135433, NM(44), SITE(93229), t135434, uint32_t(6)); }); });
(void)({ const Value t135435 = g_63932; ({ const Value t135436[] = {Value(0.0), TX(7232)}; invoke(t135435, NM(45), SITE(93230), t135436, uint32_t(2)); }); });
(void)({ const Value t135437 = g_63932; ({ const Value t135438[] = {Value(1.0), TX(7233)}; invoke(t135437, NM(45), SITE(93231), t135438, uint32_t(2)); }); });
(void)({ const Value t135439 = g_63932; set(get(K2_63923, NM(160), SITE(93232)), NM(27), t135439, SITE(93233)); t135439; });
(void)({ const Value t135440 = get(K2_63923, NM(160), SITE(93234)); ({ const Value t135441[] = {Value((num(x_63925) - (0.9 * num(m3_63927)))), Value((num(y_63926) - num(m3_63927))), Value((1.8 * num(m3_63927))), Value((1.8 * num(m3_63927)))}; invoke(t135440, NM(46), SITE(93235), t135441, uint32_t(4)); }); });
}
}
(void)({ const Value t135442 = P15_63930; ({ const Value t135443[] = {listed({listed({Value(((-0.17) * num(k_63931))), Value(0.0)}), listed({Value(((-0.19) * num(k_63931))), Value(0.1)}), listed({Value(((-0.09) * num(k_63931))), Value(0.19)}), listed({Value((0.1 * num(k_63931))), Value(0.18)}), listed({Value((0.18 * num(k_63931))), Value(0.09)}), listed({Value((0.15 * num(k_63931))), Value(0.0)})}), (truthy(get(a2_63924, NM(225), SITE(93237))) ? TX(7234) : ({ const Value t135444[] = {({ const Value t135445 = get(a2_63924, NM(171), SITE(93236)); truthy(t135445) ? t135445 : TX(7235); })}; call(t_63928, undefined, t135444, uint32_t(1)); }))}; invoke(t135442, NM(307), SITE(93238), t135443, uint32_t(2)); }); });
return undefined;
}
// pram 48696
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64256 = c[0]; Value a2_64257 = c[1]; Value x_64258 = c[2]; Value y_64259 = c[3]; Value m3_64260 = c[4]; Value t_64261 = c[5]; Value line10_64262 = c[6]; 
Value P15_64263 = ({ const Value t135816[] = {K2_64256, a2_64257, x_64258, y_64259, m3_64260, line10_64262}; call(G.pen2_1668, undefined, t135816, uint32_t(6)); });
(void)({ const Value t135817[] = {P15_64263, t_64261, Value((-0.26)), Value(0.13)}; call(G.wheel3_1669, undefined, t135817, uint32_t(4)); });
(void)({ const Value t135818[] = {P15_64263, t_64261, Value(0.26), Value(0.13)}; call(G.wheel3_1669, undefined, t135818, uint32_t(4)); });
(void)({ const Value t135819 = P15_64263; ({ const Value t135820[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t135821[] = {({ const Value t135822 = get(a2_64257, NM(171), SITE(93383)); truthy(t135822) ? t135822 : TX(7193); })}; call(t_64261, undefined, t135821, uint32_t(1)); })}; invoke(t135819, NM(307), SITE(93384), t135820, uint32_t(2)); }); });
(void)({ const Value t135823 = P15_64263; ({ const Value t135824[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t135825[] = {TX(90)}; call(t_64261, undefined, t135825, uint32_t(1)); }), Value(0.03)}; invoke(t135823, NM(49), SITE(93385), t135824, uint32_t(3)); }); });
(void)({ const Value t135826 = get(P15_64263, NM(160), SITE(93386)); invoke(t135826, NM(180), SITE(93387), nullptr, uint32_t(0)); });
(void)({ const Value t135827 = get(P15_64263, NM(160), SITE(93388)); ({ const Value t135828[] = {({ const Value t135829 = P15_64263; ({ const Value t135830[] = {Value(0.1)}; invoke(t135829, NM(114), SITE(93389), t135830, uint32_t(1)); }); }), ({ const Value t135831 = P15_64263; ({ const Value t135832[] = {Value(0.7)}; invoke(t135831, NM(271), SITE(93390), t135832, uint32_t(1)); }); }), Value((0.28 * num(m3_64260))), (less(get(a2_64257, NM(145), SITE(93391)), Value(0.0), 1) ? Value(((-num(G.PI8_1648)) / 2.0)) : G.PI8_1648), Value((less(get(a2_64257, NM(145), SITE(93392)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1648) * 1.5)))}; invoke(t135827, NM(196), SITE(93393), t135828, uint32_t(5)); }); });
(void)({ const Value t135833 = get(P15_64263, NM(160), SITE(93394)); ({ const Value t135834[] = {({ const Value t135835 = P15_64263; ({ const Value t135836[] = {Value(0.1)}; invoke(t135835, NM(114), SITE(93395), t135836, uint32_t(1)); }); }), ({ const Value t135837 = P15_64263; ({ const Value t135838[] = {Value(0.7)}; invoke(t135837, NM(271), SITE(93396), t135838, uint32_t(1)); }); })}; invoke(t135833, NM(186), SITE(93397), t135834, uint32_t(2)); }); });
(void)({ Value t135842 = get(P15_64263, NM(160), SITE(93399)); ({ const Value t135841 = ({ const Value t135839[] = {({ const Value t135840 = get(a2_64257, NM(171), SITE(93398)); truthy(t135840) ? t135840 : TX(7193); })}; call(t_64261, undefined, t135839, uint32_t(1)); }); set(t135842, NM(27), t135841, SITE(93400)); t135841; }); });
(void)({ const Value t135843 = get(P15_64263, NM(160), SITE(93401)); invoke(t135843, NM(182), SITE(93402), nullptr, uint32_t(0)); });
return undefined;
}
// tent 48862
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64420 = c[0]; Value a2_64421 = c[1]; Value x_64422 = c[2]; Value y_64423 = c[3]; Value m3_64424 = c[4]; Value t_64425 = c[5]; Value line10_64426 = c[6]; 
return ({ const Value t136111 = ({ const Value t136110[] = {K2_64420, a2_64421, x_64422, y_64423, m3_64424, line10_64426}; call(G.pen2_1668, undefined, t136110, uint32_t(6)); }); ({ const Value t136112[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t136113[] = {({ const Value t136114 = get(a2_64421, NM(171), SITE(93560)); truthy(t136114) ? t136114 : TX(7276); })}; call(t_64425, undefined, t136113, uint32_t(1)); })}; invoke(t136111, NM(307), SITE(93561), t136112, uint32_t(2)); }); });
}
// pizza 50502
Value w10227(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1925;
}
// function 50706
Value w10280(const Call& c) { (void)c;   const Value o_64849 = c.fn->held_()[0]; const Value u_64856 = c.fn->held_()[1];   
return add(add(o_64849, u_64856), Value(0.2));
}
// area5 50727
Value f10286(Value p_64893, Value f3_64894, Value o_64895, Value out10_64863) { Globals& G = *now_; if (missing(o_64895)) o_64895 = Value(object()); 
Value a2_64896 = Value(1000000000000.0); Value b_64897 = Value((-1000000000000.0));
for (Walk t137470(p_64893); t137470.next();) { Value q2_64898 = t137470.now();
{
(void)(a2_64896 = ({ const Value t137471[] = {a2_64896, element(q2_64898, 0.0)}; call(G.min9_1715, undefined, t137471, uint32_t(2)); }));
(void)(b_64897 = ({ const Value t137472[] = {b_64897, element(q2_64898, 0.0)}; call(G.max9_1716, undefined, t137472, uint32_t(2)); }));
}
}
(void)({ const Value t137473 = out10_64863; ({ const Value t137474[] = {({ Obj* t137475 = object(8); t137475->put(NM(153), TX(1859)); t137475->put(NM(254), p_64893); t137475->put(NM(202), (equal(Value(kindOf(f3_64894)), TX(1863)) ? listed({f3_64894, f3_64894, f3_64894}) : f3_64894)); t137475->put(NM(126), a2_64896); t137475->put(NM(127), b_64897); t137475->put(NM(227), Value(0.0)); t137475->put(NM(488), Value(0.0)); copyInto(t137475, o_64895); Value{t137475}; })}; invoke(t137473, NM(2), SITE(94671), t137474, uint32_t(1)); }); });
return undefined;
}
Value w10286(const Call& c) { (void)c; const Value out10_64863 = c.fn->held_()[0]; return Value(f10286(c[0], c[1], c[2], out10_64863)); }
// function 51559
Value w10392(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65598 = c.fn->held_()[0]; const Value ph_65595 = c.fn->held_()[1]; const Value C7_65599 = c.fn->held_()[2]; const Value P15_65597 = c.fn->held_()[3]; const double turn7_65600 = num(c.fn->held_()[4]); const Value W9_65593 = c.fn->held_()[5];  Value x_65602 = c[0]; Value y_65603 = c[1]; 
Value m3_65604 = ({ const Value t138611[] = {add(Value((num(x_65602) * 0.4)), s2_65598), Value(({ double t138612 = (num(y_65603) * 0.4); (t138612 + (num(ph_65595) * 0.01)); }))}; call(G.fb_1746, undefined, t138611, uint32_t(2)); }); Value f3_65605 = ({ const Value t138613[] = {Value((num(x_65602) * 1.3)), add(Value((num(y_65603) * 1.3)), s2_65598)}; call(G.fb_1746, undefined, t138613, uint32_t(2)); }); Value f22_65606 = ({ const Value t138614[] = {Value((num(x_65602) * 3.2)), add(Value((num(y_65603) * 3.2)), s2_65598)}; call(G.fb_1746, undefined, t138614, uint32_t(2)); });
Value X_65607 = add(x_65602, Value((0.03 * num(m3_65604)))); Value Y_65608 = add(y_65603, Value((0.015 * num(f3_65605))));
for (Walk t138615(C7_65599); t138615.next();) { const Value t138616 = listOf(t138615.now()); Value cx_65612 = element(t138616, 0.0); Value cy_65613 = element(t138616, 1.0); Value k_65614 = element(t138616, 2.0);
{
double dx_65615 = (num(X_65607) - num(cx_65612)); double dy_65616 = ((num(Y_65608) - num(cy_65613)) * 1.1); double d2_65617 = (((dx_65615 * dx_65615) + (dy_65616 * dy_65616)) / (((num(P15_65597) * num(P15_65597)) * 0.1) * num(k_65614)));
if ((d2_65617 < 6.0)) {
{
double a2_65618 = (((-turn7_65600) * num(k_65614)) * std::exp((-d2_65617))); double ca_65619 = std::cos(a2_65618); double sa_65620 = std::sin(a2_65618);
(void)(X_65607 = Value((num(add(cx_65612, Value((dx_65615 * ca_65619)))) - (dy_65616 * sa_65620))));
(void)(Y_65608 = add(cy_65613, Value((((dx_65615 * sa_65620) + (dy_65616 * ca_65619)) / 1.1))));
}
}
}
}
Value e_65609 = ({ const Value t138617[] = {Value(({ double t138618 = Jmin(num(x_65602), (num(W9_65593) - num(x_65602))); (t138618 / (num(W9_65593) * 0.2)); }))}; call(G.clamp4_260, undefined, t138617, uint32_t(1)); }); double d_65610 = ({ double t138621 = ({ double t138620 = (({ double t138619 = (0.54 + (0.05 * num(m3_65604))); (t138619 - num(Y_65608)); }) * 5.0); (t138620 + (0.35 * num(f3_65605))); }); (t138621 + (0.2 * num(f22_65606))); }); double b_65611 = ({ double t138622 = (0.2 + (0.08 * num(m3_65604))); (t138622 + (0.03 * num(f3_65605))); });
(void)(G.A_1748 = Value(({ double t138629 = ({ double t138627 = ({ Value t138625 = ({ const Value t138623[] = {Value(d_65610), Value((-0.1)), Value(0.6)}; call(G.ease_263, undefined, t138623, uint32_t(3)); }); (num(t138625) * num(({ const Value t138624[] = {y_65603, Value((b_65611 - 0.07)), Value((b_65611 + 0.09))}; call(G.ease_263, undefined, t138624, uint32_t(3)); }))); }); (t138627 * num(({ const Value t138626[] = {e_65609}; call(G.S5_1737, undefined, t138626, uint32_t(1)); }))); }); (t138629 * num(({ const Value t138628[] = {Value((0.95 + (0.5 * num(m3_65604))))}; call(G.clamp4_260, undefined, t138628, uint32_t(1)); }))); })));
(void)(G.H2_1749 = Value(({ double t138633 = ({ double t138631 = (0.1 * num(({ const Value t138630[] = {Value(d_65610), Value(0.0), Value(1.6)}; call(G.ease_263, undefined, t138630, uint32_t(3)); }))); (t138631 + (0.02 * num(f3_65605))); }); (t138633 + (0.012 * num(({ const Value t138632[] = {Value((num(x_65602) * 0.8)), Value((num(y_65603) * 0.8))}; call(G.wo_1747, undefined, t138632, uint32_t(2)); })))); })));
(void)(G.O_1750 = ({ const Value t138634[] = {Value(({ double t138636 = (0.62 - (1.0 * (num(y_65603) - 0.2))); (t138636 + (0.22 * num(({ const Value t138635[] = {Value(d_65610), Value(0.5), Value(2.4)}; call(G.ease_263, undefined, t138635, uint32_t(3)); })))); }))}; call(G.clamp4_260, undefined, t138634, uint32_t(1)); }));
return undefined;
}
// function 51655
Value w10404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65745 = c.fn->held_()[0]; const Value ph_65744 = c.fn->held_()[1]; const Value s22_65746 = c.fn->held_()[2]; const Value W9_65742 = c.fn->held_()[3];  Value x_65747 = c[0]; Value y_65748 = c[1]; 
Value m3_65749 = ({ const Value t138769[] = {add(Value((num(x_65747) * 0.24)), s2_65745), Value(({ double t138770 = (num(y_65748) * 0.3); (t138770 + (num(ph_65744) * 0.02)); }))}; call(G.fb_1746, undefined, t138769, uint32_t(2)); }); Value f3_65750 = ({ const Value t138771[] = {add(Value((num(x_65747) * 0.7)), s22_65746), Value(({ double t138772 = (num(y_65748) * 1.1); (t138772 + (num(ph_65744) * 0.03)); }))}; call(G.fb_1746, undefined, t138771, uint32_t(2)); }); double u_65751 = (((num(x_65747) / num(W9_65742)) - 0.5) * 2.0); double top3_65752 = ({ double t138773 = ((0.72 - ((0.45 * u_65751) * u_65751)) * (0.78 + (0.75 * num(m3_65749)))); (t138773 + (0.1 * num(f3_65750))); });
(void)(G.A_1748 = Value(({ double t138779 = ({ double t138778 = ({ double t138776 = (1.0 - num(({ const Value t138774[] = {y_65748, Value((top3_65752 * 0.35)), Value((top3_65752 + 0.1))}; call(G.ease_263, undefined, t138774, uint32_t(3)); }))); (t138776 * num(({ const Value t138775[] = {y_65748, Value((-0.02)), Value(0.16)}; call(G.ease_263, undefined, t138775, uint32_t(3)); }))); }); (t138778 * (1.0 - num(({ const Value t138777[] = {Value((std::fabs(u_65751) + (0.3 * num(m3_65749)))), Value(0.5), Value(1.0)}; call(G.ease_263, undefined, t138777, uint32_t(3)); })))); }); (t138779 * (0.82 + (0.5 * num(f3_65750)))); })));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value(({ double t138780 = (0.3 * (1.0 - num(y_65748))); (t138780 + (0.1 * num(f3_65750))); })));
return undefined;
}
// function 51751
Value w10420(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65896 = c.fn->held_()[0]; const Value s1_65897 = c.fn->held_()[1]; const double sa_65894 = num(c.fn->held_()[2]); const double ca_65893 = num(c.fn->held_()[3]); const Value k_65895 = c.fn->held_()[4]; const Value s2_65889 = c.fn->held_()[5]; const Value ph_65890 = c.fn->held_()[6]; const double feather2_65898 = num(c.fn->held_()[7]);  Value U2_65899 = c[0]; Value Z6_65900 = c[1]; Value lod_65901 = c[2]; 
Value m3_65902 = ({ const Value t138932[] = {add(Value((num(U2_65899) * 0.1)), s0_65896), add(Value((num(Z6_65900) * 0.1)), s1_65897)}; call(G.fb_1746, undefined, t138932, uint32_t(2)); }); Value m22_65903 = ({ const Value t138933[] = {add(Value((num(U2_65899) * 0.5)), s1_65897), add(Value((num(Z6_65900) * 0.3)), s0_65896)}; call(G.fb_1746, undefined, t138933, uint32_t(2)); }); double y_65904 = ({ double t138934 = (num(U2_65899) * sa_65894); (t138934 + (num(Z6_65900) * ca_65893)); }); double x_65905 = (({ double t138936 = ({ double t138935 = (num(U2_65899) * ca_65893); (t138935 - (num(Z6_65900) * sa_65894)); }); (t138936 + (0.07 * num(m3_65902))); }) * num(k_65895));
double q2_65906 = 0.0;
{ double j_65907 = (-1.0);
for (; (j_65907 < 2.0); (j_65907 = (j_65907 + 1.0))) {
{
double i_65908 = (std::floor(x_65905) + j_65907); Value on13_65909 = ({ const Value t138938[] = {s2_65889, Value(31.0), Value(i_65908)}; call(G.hash_264, undefined, t138938, uint32_t(3)); });
if (less(on13_65909, Value(0.1), 0)) {
continue;
}
double e_65910 = (((x_65905 - i_65908) - 0.5) - (0.3 * (num(({ const Value t138939[] = {s2_65889, Value(33.0), Value(i_65908)}; call(G.hash_264, undefined, t138939, uint32_t(3)); })) - 0.5))); double wd_65911 = (0.13 + (0.15 * num(({ const Value t138940[] = {s2_65889, Value(32.0), Value(i_65908)}; call(G.hash_264, undefined, t138940, uint32_t(3)); })))); Value sh3_65912 = ({ Value t138943 = ({ const Value t138941[] = {Value((((y_65904 * 0.15) + (num(on13_65909) * 7.7)) + (0.12 * e_65910))), Value(({ double t138942 = (num(on13_65909) * 3.3); (t138942 + (num(ph_65890) * 0.003)); }))}; call(G.fb_1746, undefined, t138941, uint32_t(2)); }); add(t138943, Value((0.35 * num(m22_65903)))); }); Value bar4_65913 = ({ const Value t138944[] = {Value((((y_65904 + ((feather2_65898 * e_65910) * 0.7)) * 0.95) + (num(on13_65909) * 5.0))), add(Value((x_65905 * 0.1)), s1_65897)}; call(G.fb_1746, undefined, t138944, uint32_t(2)); }); Value th2_65914 = ({ const Value t138945[] = {add(Value(((y_65904 + ((feather2_65898 * e_65910) * 1.2)) * 2.3)), on13_65909), add(Value((e_65910 * 0.3)), s0_65896)}; call(G.fb_1746, undefined, t138945, uint32_t(2)); }); double v_65915 = ((e_65910 + (0.1 * num(m22_65903))) / wd_65911);
(void)(q2_65906 = ({ double t138951 = q2_65906; (t138951 + ({ double t138950 = (std::exp((((-v_65915) * v_65915) * 1.1)) * num(({ const Value t138946[] = {sh3_65912, Value((-0.55)), Value(0.12)}; call(G.ease_263, undefined, t138946, uint32_t(3)); }))); (t138950 * num(({ const Value t138947[] = {Value(({ double t138949 = (0.62 + (num(({ const Value t138948[] = {Value(0.15), Value(0.85), lod_65901}; call(G.mix3_261, undefined, t138948, uint32_t(3)); })) * num(bar4_65913))); (t138949 + ((0.6 * num(th2_65914)) * num(lod_65901))); }))}; call(G.clamp4_260, undefined, t138947, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1748 = Value((1.0 - std::exp(((-1.5) * q2_65906)))));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.2 * (1.0 - num(G.A_1748)))));
return undefined;
}
// function 52341
Value w10442(const Call& c) { (void)c;     Value a2_65983 = c[0]; Value q2_65984 = c[1]; 
return Value(double(i32(num(({ double t139074 = (num(a2_65983) * 31.0); add(Value(t139074), ({ const Value t139072 = q2_65984; ({ const Value t139073[] = {Value(0.0)}; invoke(t139072, NM(172), SITE(94988), t139073, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// put 53312
Value w10475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_66181 = c[0]; Value t139778 = c[1]; if (t139778.undef()) t139778 = Value(false); Value at18_66182 = t139778; 
(void)({ const Value t139779 = (truthy(element(G.WEATHERS_1819, choice2_66181)) ? choice2_66181 : Value(0.0)); set(self, NM(3102), t139779, SITE(95776)); t139779; });
(void)({ const double t139780 = (truthy(at18_66182) ? 0.0 : 90.0); set(self, NM(1256), Value(t139780), SITE(95777)); t139780; });
if (({ Value t139781 = get(self, NM(3102), SITE(95778)); equal(t139781, Value(G.RANDOM_1821)); })) {
{
(void)({ const double t139782 = 0.0; set(self, NM(3109), Value(t139782), SITE(95779)); t139782; });
(void)({ const double t139783 = 3.0; set(self, NM(535), Value(t139783), SITE(95780)); t139783; });
if (truthy(at18_66182)) {
(void)({ const Value t139784 = self; ({ const Value t139785[] = {TX(7301), Value(0.0)}; invoke(t139784, NM(391), SITE(95781), t139785, uint32_t(2)); }); });
}
(void)({ const double t139786 = (truthy(at18_66182) ? 1.0 : 20.0); set(self, NM(3110), Value(t139786), SITE(95782)); t139786; });
return undefined;
}
}
(void)({ const Value t139787 = self; ({ const Value t139788[] = {(({ Value t139790 = get(self, NM(3102), SITE(95785)); equal(t139790, Value(G.LIVE2_1820)); }) ? (truthy(get(self, NM(975), SITE(95783))) ? TX(7302) : TX(3512)) : ({ Value t139789 = G.WEATHERS_1819; element(t139789, get(self, NM(3102), SITE(95784))); })), Value((truthy(at18_66182) ? 0.0 : 9.0))}; invoke(t139787, NM(391), SITE(95786), t139788, uint32_t(2)); }); });
if (!truthy(at18_66182)) {
(void)({ const Value t139792 = add(({ const Value t139791 = get(self, NM(3089), SITE(95787)); truthy(t139791) ? t139791 : Value(0.0); }), Value(1.0)); set(self, NM(3089), t139792, SITE(95788)); t139792; });
}
return undefined;
}
// edge7 53823
double f10514(double dir_66404, Value w_66389, Box* d_66391, Value top3_66392) { 
double x_66405 = 0.0;
while (((x_66405 < 110.0) && less(({ const Value t140640 = w_66389; ({ const Value t140641[] = {({ Value t140642 = get(d_66391->v, NM(78), SITE(96552)); add(t140642, Value((dir_66404 * x_66405))); })}; invoke(t140640, NM(42), SITE(96553), t140641, uint32_t(1)); }); }), top3_66392, 0))) {
(void)(x_66405 = (x_66405 + 2.0));
}
return x_66405;
}
// function 54446
Value w10571(const Call& c) { (void)c;   const Value P15_66633 = c.fn->held_()[0]; const bool west_66637 = truthy(c.fn->held_()[1]); const Value h4_66635 = c.fn->held_()[2]; const Value c2_66628 = c.fn->held_()[3]; const bool white2_66643 = truthy(c.fn->held_()[4]); const Value snow2_66644 = c.fn->held_()[5]; const Value L5_66630 = c.fn->held_()[6]; const Value K2_66624 = c.fn->held_()[7];   
Value wall6_66656 = ({ const Value t141420[] = {(west_66637 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t141422 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t141422, double(i32((num(({ const Value t141421[] = {Value(1.0)}; call(h4_66635, undefined, t141421, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_66633, undefined, t141420, uint32_t(1)); });
(void)({ const Value t141423 = wall6_66656; set(c2_66628, NM(27), t141423, SITE(97166)); t141423; });
if (west_66637) {
{
(void)({ const Value t141424 = c2_66628; invoke(t141424, NM(180), SITE(97167), nullptr, uint32_t(0)); });
(void)({ const Value t141425 = c2_66628; ({ const Value t141426[] = {Value((-3.4)), Value(0.5)}; invoke(t141425, NM(187), SITE(97168), t141426, uint32_t(2)); }); });
(void)({ const Value t141427 = c2_66628; ({ const Value t141428[] = {Value((-3.4)), Value(2.3)}; invoke(t141427, NM(186), SITE(97169), t141428, uint32_t(2)); }); });
(void)({ const Value t141429 = c2_66628; ({ const Value t141430[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t141429, NM(243), SITE(97170), t141430, uint32_t(4)); }); });
(void)({ const Value t141431 = c2_66628; ({ const Value t141432[] = {Value(2.7), Value(2.8)}; invoke(t141431, NM(186), SITE(97171), t141432, uint32_t(2)); }); });
(void)({ const Value t141433 = c2_66628; ({ const Value t141434[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t141433, NM(243), SITE(97172), t141434, uint32_t(4)); }); });
(void)({ const Value t141435 = c2_66628; ({ const Value t141436[] = {Value(3.4), Value(0.5)}; invoke(t141435, NM(186), SITE(97173), t141436, uint32_t(2)); }); });
(void)({ const Value t141437 = c2_66628; invoke(t141437, NM(185), SITE(97174), nullptr, uint32_t(0)); });
(void)({ const Value t141438 = c2_66628; invoke(t141438, NM(182), SITE(97175), nullptr, uint32_t(0)); });
(void)({ const Value t141439 = c2_66628; invoke(t141439, NM(184), SITE(97176), nullptr, uint32_t(0)); });
(void)({ const Value t141441 = ({ const Value t141440[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_66633, undefined, t141440, uint32_t(1)); }); set(c2_66628, NM(27), t141441, SITE(97177)); t141441; });
(void)({ const Value t141442 = c2_66628; ({ const Value t141443[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t141442, NM(46), SITE(97178), t141443, uint32_t(4)); }); });
(void)({ const Value t141444 = c2_66628; ({ const Value t141445[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t141444, NM(46), SITE(97179), t141445, uint32_t(4)); }); });
(void)({ const Value t141446 = c2_66628; ({ const Value t141447[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t141446, NM(389), SITE(97180), t141447, uint32_t(4)); }); });
if (white2_66643) {
{
(void)({ const Value t141448 = snow2_66644; set(c2_66628, NM(27), t141448, SITE(97181)); t141448; });
(void)({ const Value t141449 = c2_66628; ({ const Value t141450[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t141449, NM(46), SITE(97182), t141450, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t141451 = c2_66628; invoke(t141451, NM(180), SITE(97183), nullptr, uint32_t(0)); });
(void)({ const Value t141452 = c2_66628; ({ const Value t141453[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t141452, NM(245), SITE(97184), t141453, uint32_t(4)); }); });
(void)({ const Value t141454 = c2_66628; invoke(t141454, NM(182), SITE(97185), nullptr, uint32_t(0)); });
(void)({ const Value t141455 = c2_66628; invoke(t141455, NM(184), SITE(97186), nullptr, uint32_t(0)); });
(void)({ const Value t141457 = ({ const Value t141456[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_66633, undefined, t141456, uint32_t(1)); }); set(c2_66628, NM(27), t141457, SITE(97187)); t141457; });
(void)({ const Value t141458 = c2_66628; invoke(t141458, NM(180), SITE(97188), nullptr, uint32_t(0)); });
(void)({ const Value t141459 = c2_66628; ({ const Value t141460[] = {Value((-2.0)), Value(2.05)}; invoke(t141459, NM(187), SITE(97189), t141460, uint32_t(2)); }); });
(void)({ const Value t141461 = c2_66628; ({ const Value t141462[] = {Value(0.0), Value(3.1)}; invoke(t141461, NM(186), SITE(97190), t141462, uint32_t(2)); }); });
(void)({ const Value t141463 = c2_66628; ({ const Value t141464[] = {Value(2.0), Value(2.05)}; invoke(t141463, NM(186), SITE(97191), t141464, uint32_t(2)); }); });
(void)({ const Value t141465 = c2_66628; invoke(t141465, NM(185), SITE(97192), nullptr, uint32_t(0)); });
(void)({ const Value t141466 = c2_66628; invoke(t141466, NM(182), SITE(97193), nullptr, uint32_t(0)); });
(void)({ const Value t141467 = snow2_66644; set(c2_66628, NM(27), t141467, SITE(97194)); t141467; });
(void)({ const Value t141468 = c2_66628; invoke(t141468, NM(182), SITE(97195), nullptr, uint32_t(0)); });
(void)({ const Value t141469 = c2_66628; invoke(t141469, NM(184), SITE(97196), nullptr, uint32_t(0)); });
(void)({ const Value t141474 = ((less(get(L5_66630, NM(224), SITE(97199)), Value(0.4), 1) && less(({ const Value t141473[] = {Value(2.0)}; call(h4_66635, undefined, t141473, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t141470 = K2_66624; ({ const Value t141471[] = {get(K2_66624, NM(824), SITE(97197)), Value(0.9)}; invoke(t141470, NM(263), SITE(97198), t141471, uint32_t(2)); }); }) : ({ const Value t141472[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_66633, undefined, t141472, uint32_t(1)); })); set(c2_66628, NM(27), t141474, SITE(97200)); t141474; });
(void)({ const Value t141475 = c2_66628; ({ const Value t141476[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t141475, NM(46), SITE(97201), t141476, uint32_t(4)); }); });
(void)({ const Value t141477 = c2_66628; ({ const Value t141478[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t141477, NM(389), SITE(97202), t141478, uint32_t(4)); }); });
(void)({ const Value t141479 = c2_66628; ({ const Value t141480[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t141479, NM(389), SITE(97203), t141480, uint32_t(4)); }); });
}
}
return undefined;
}
// function 54914
Value w10605(const Call& c) { (void)c;   const double tip2_66826 = num(c.fn->held_()[0]); const double H6_66823 = num(c.fn->held_()[1]); const double N9_66833 = num(c.fn->held_()[2]);  Value __66846 = c[0]; Value i_66847 = c[1]; 
return Value((tip2_66826 + ((H6_66823 - tip2_66826) * Jpow((num(i_66847) / N9_66833), 1.35))));
}
// flood 55446
Value w10650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67229 = c[0]; Value R5_67230 = c[1]; 
const Value t142875 = K2_67229; needObject(t142875); Value c2_67231 = get(t142875, NM(160), SITE(98364)); Value css12_67232 = get(t142875, NM(263), SITE(98365)); Value mixc17_67233 = get(t142875, NM(264), SITE(98366)); Value L5_67234 = get(t142875, NM(192), SITE(98367)); Value PX_67235 = get(t142875, NM(323), SITE(98368)); Value PY_67236 = get(t142875, NM(324), SITE(98369)); Value world_67237 = get(t142875, NM(150), SITE(98370)); Value f3_67238 = get(t142875, NM(202), SITE(98371)); Value dz_67239 = get(t142875, NM(314), SITE(98372)); Value WHITE36_67240 = get(t142875, NM(1187), SITE(98373)); Value time_67241 = get(t142875, NM(154), SITE(98374)); Value l_67242 = ({ const Value t142878 = ({ const Value t142876 = get(self, NM(957), SITE(98375)); ({ const Value t142877[] = {Value((num(get(K2_67229, NM(148), SITE(98376))) - 90.0)), add(get(K2_67229, NM(149), SITE(98377)), Value(90.0))}; invoke(t142876, NM(1946), SITE(98378), t142877, uint32_t(2)); }); }); set(self, NM(1945), t142878, SITE(98379)); t142878; });
if (!truthy(lengthOf(l_67242, SITE(98380)))) {
return undefined;
}
for (Walk t142879(l_67242); t142879.next();) { Value q2_67243 = t142879.now();
{
if ((({ Value t142880 = get(q2_67243, NM(543), SITE(98381)); less(t142880, get(K2_67229, NM(148), SITE(98382)), 0); }) || ({ Value t142881 = get(q2_67243, NM(131), SITE(98383)); less(t142881, get(K2_67229, NM(149), SITE(98384)), 1); }))) {
continue;
}
Value back6_67244 = add(get(R5_67230, NM(1580), SITE(98385)), Value(9.0)); double low9_67245 = 23.0; Value y02_67246 = ({ const Value t142882[] = {get(q2_67243, NM(13), SITE(98386)), back6_67244}; call(PY_67236, undefined, t142882, uint32_t(2)); }); Value y12_67247 = ({ const Value t142883[] = {get(q2_67243, NM(13), SITE(98387)), Value(low9_67245)}; call(PY_67236, undefined, t142883, uint32_t(2)); }); Value g_67248 = ({ const Value t142884 = c2_67231; ({ const Value t142885[] = {Value(0.0), y02_67246, Value(0.0), y12_67247}; invoke(t142884, NM(295), SITE(98388), t142885, uint32_t(4)); }); }); Value mud_67249 = ({ const Value t142886[] = {({ const Value t142887 = L5_67234; ({ const Value t142888[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t142887, NM(297), SITE(98389), t142888, uint32_t(1)); }); }), get(L5_67234, NM(303), SITE(98390)), Value(0.3)}; call(mixc17_67233, undefined, t142886, uint32_t(3)); });
(void)({ const Value t142889 = g_67248; ({ const Value t142890[] = {Value(0.0), ({ const Value t142891[] = {({ const Value t142892[] = {get(L5_67234, NM(303), SITE(98391)), WHITE36_67240, Value((0.12 * num(get(L5_67234, NM(293), SITE(98392)))))}; call(mixc17_67233, undefined, t142892, uint32_t(3)); }), Value(0.95)}; call(css12_67232, undefined, t142891, uint32_t(2)); })}; invoke(t142889, NM(45), SITE(98393), t142890, uint32_t(2)); }); });
(void)({ const Value t142893 = g_67248; ({ const Value t142894[] = {Value(0.45), ({ const Value t142895[] = {({ const Value t142896[] = {mud_67249, get(L5_67234, NM(303), SITE(98394)), Value(0.45)}; call(mixc17_67233, undefined, t142896, uint32_t(3)); }), Value(0.94)}; call(css12_67232, undefined, t142895, uint32_t(2)); })}; invoke(t142893, NM(45), SITE(98395), t142894, uint32_t(2)); }); });
(void)({ const Value t142897 = g_67248; ({ const Value t142898[] = {Value(0.66), ({ const Value t142899[] = {mud_67249, Value(0.88)}; call(css12_67232, undefined, t142899, uint32_t(2)); })}; invoke(t142897, NM(45), SITE(98396), t142898, uint32_t(2)); }); });
(void)({ const Value t142900 = g_67248; ({ const Value t142901[] = {Value(1.0), ({ const Value t142902[] = {mud_67249, Value(0.0)}; call(css12_67232, undefined, t142902, uint32_t(2)); })}; invoke(t142900, NM(45), SITE(98397), t142901, uint32_t(2)); }); });
Value a2_67250 = get(q2_67243, NM(131), SITE(98398)); Value b_67251 = get(q2_67243, NM(543), SITE(98399)); double e_67252 = 5.0;
(void)({ const Value t142903 = c2_67231; invoke(t142903, NM(180), SITE(98400), nullptr, uint32_t(0)); });
(void)({ const Value t142904 = c2_67231; ({ const Value t142905[] = {({ const Value t142906[] = {a2_67250, Value(32.0)}; call(PX_67235, undefined, t142906, uint32_t(2)); }), ({ const Value t142907[] = {get(q2_67243, NM(13), SITE(98401)), Value(32.0)}; call(PY_67236, undefined, t142907, uint32_t(2)); })}; invoke(t142904, NM(187), SITE(98402), t142905, uint32_t(2)); }); });
(void)({ const Value t142908 = c2_67231; ({ const Value t142909[] = {({ const Value t142910[] = {add(a2_67250, Value(e_67252)), back6_67244}; call(PX_67235, undefined, t142910, uint32_t(2)); }), y02_67246, ({ const Value t142911[] = {add(a2_67250, Value((e_67252 * 3.0))), back6_67244}; call(PX_67235, undefined, t142911, uint32_t(2)); }), y02_67246}; invoke(t142908, NM(243), SITE(98403), t142909, uint32_t(4)); }); });
(void)({ const Value t142912 = c2_67231; ({ const Value t142913[] = {({ const Value t142914[] = {Value((num(b_67251) - (e_67252 * 3.0))), back6_67244}; call(PX_67235, undefined, t142914, uint32_t(2)); }), y02_67246}; invoke(t142912, NM(186), SITE(98404), t142913, uint32_t(2)); }); });
(void)({ const Value t142915 = c2_67231; ({ const Value t142916[] = {({ const Value t142917[] = {Value((num(b_67251) - e_67252)), back6_67244}; call(PX_67235, undefined, t142917, uint32_t(2)); }), y02_67246, ({ const Value t142918[] = {b_67251, Value(32.0)}; call(PX_67235, undefined, t142918, uint32_t(2)); }), ({ const Value t142919[] = {get(q2_67243, NM(13), SITE(98405)), Value(32.0)}; call(PY_67236, undefined, t142919, uint32_t(2)); })}; invoke(t142915, NM(243), SITE(98406), t142916, uint32_t(4)); }); });
(void)({ const Value t142920 = c2_67231; ({ const Value t142921[] = {({ const Value t142922[] = {Value((num(b_67251) - e_67252)), Value(low9_67245)}; call(PX_67235, undefined, t142922, uint32_t(2)); }), y12_67247, ({ const Value t142923[] = {Value((num(b_67251) - (e_67252 * 3.0))), Value(low9_67245)}; call(PX_67235, undefined, t142923, uint32_t(2)); }), y12_67247}; invoke(t142920, NM(243), SITE(98407), t142921, uint32_t(4)); }); });
(void)({ const Value t142924 = c2_67231; ({ const Value t142925[] = {({ const Value t142926[] = {add(a2_67250, Value((e_67252 * 3.0))), Value(low9_67245)}; call(PX_67235, undefined, t142926, uint32_t(2)); }), y12_67247}; invoke(t142924, NM(186), SITE(98408), t142925, uint32_t(2)); }); });
(void)({ const Value t142927 = c2_67231; ({ const Value t142928[] = {({ const Value t142929[] = {add(a2_67250, Value(e_67252)), Value(low9_67245)}; call(PX_67235, undefined, t142929, uint32_t(2)); }), y12_67247, ({ const Value t142930[] = {a2_67250, Value(32.0)}; call(PX_67235, undefined, t142930, uint32_t(2)); }), ({ const Value t142931[] = {get(q2_67243, NM(13), SITE(98409)), Value(32.0)}; call(PY_67236, undefined, t142931, uint32_t(2)); })}; invoke(t142927, NM(243), SITE(98410), t142928, uint32_t(4)); }); });
(void)({ const Value t142932 = g_67248; set(c2_67231, NM(27), t142932, SITE(98411)); t142932; });
(void)({ const Value t142933 = c2_67231; invoke(t142933, NM(182), SITE(98412), nullptr, uint32_t(0)); });
(void)({ const Value t142934 = c2_67231; invoke(t142934, NM(180), SITE(98413), nullptr, uint32_t(0)); });
{ double i_67253 = 0.0;
for (; (i_67253 < 26.0); (i_67253 = (i_67253 + 1.0))) {
{
Value z_67254 = ({ const Value t142936[] = {Value((low9_67245 + 1.0)), Value((num(back6_67244) - 1.0)), ({ const Value t142937[] = {Value(5.0), Value(i_67253)}; call(G.hash_264, undefined, t142937, uint32_t(2)); })}; call(G.mix3_261, undefined, t142936, uint32_t(3)); }); Value X_67255 = ({ Value t142941 = ({ const Value t142938[] = {add(a2_67250, Value(6.0)), Value((num(b_67251) - 6.0)), ({ const Value t142939[] = {Value(6.0), Value(i_67253)}; call(G.hash_264, undefined, t142939, uint32_t(2)); })}; call(G.mix3_261, undefined, t142938, uint32_t(3)); }); add(t142941, Value((std::sin(({ double t142940 = (num(time_67241) * 0.7); (t142940 + i_67253); })) * 0.8))); }); double w_67256 = ({ double t142943 = ((0.5 + (1.4 * num(({ const Value t142942[] = {Value(7.0), Value(i_67253)}; call(G.hash_264, undefined, t142942, uint32_t(2)); })))) * num(f3_67238)); (t142943 / num(add(z_67254, dz_67239))); }); Value x_67257 = ({ const Value t142944[] = {X_67255, z_67254}; call(PX_67235, undefined, t142944, uint32_t(2)); }); Value y_67258 = ({ const Value t142945[] = {get(q2_67243, NM(13), SITE(98414)), z_67254}; call(PY_67236, undefined, t142945, uint32_t(2)); });
(void)({ const Value t142946 = c2_67231; ({ const Value t142947[] = {Value((num(x_67257) - w_67256)), y_67258}; invoke(t142946, NM(187), SITE(98415), t142947, uint32_t(2)); }); });
(void)({ const Value t142948 = c2_67231; ({ const Value t142949[] = {x_67257, Value((num(y_67258) - 0.9)), add(x_67257, Value(w_67256)), y_67258}; invoke(t142948, NM(243), SITE(98416), t142949, uint32_t(4)); }); });
}
} }
(void)({ const Value t142952 = ({ const Value t142950[] = {({ const Value t142951[] = {get(L5_67234, NM(303), SITE(98417)), WHITE36_67240, Value(0.5)}; call(mixc17_67233, undefined, t142951, uint32_t(3)); }), Value(0.4)}; call(css12_67232, undefined, t142950, uint32_t(2)); }); set(c2_67231, NM(179), t142952, SITE(98418)); t142952; });
(void)({ const double t142953 = 0.8; set(c2_67231, NM(183), Value(t142953), SITE(98419)); t142953; });
(void)({ const Value t142954 = c2_67231; invoke(t142954, NM(184), SITE(98420), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57036
Value w10820(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_68249 = truthy(c.fn->held_()[0]);  Value p3_68260 = c[0]; 
(void)({ const Value t145023 = p3_68260; ({ const Value t145024[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1747), Value(0.03)}; invoke(t145023, NM(204), SITE(99851), t145024, uint32_t(3)); }); });
(void)({ const Value t145025 = p3_68260; ({ const Value t145026[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1747), Value(0.03)}; invoke(t145025, NM(204), SITE(99852), t145026, uint32_t(3)); }); });
(void)({ const Value t145027 = p3_68260; ({ const Value t145028[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10817(TX(7567), TX(7568), late3_68249), G.INK5_1952, Value(0.01)}; invoke(t145027, NM(158), SITE(99853), t145028, uint32_t(7)); }); });
(void)({ const Value t145029 = p3_68260; ({ const Value t145030[] = {TX(7569), Value(0.0), Value(0.89), Value(0.25), TX(7570)}; invoke(t145029, NM(153), SITE(99854), t145030, uint32_t(5)); }); });
return undefined;
}
// step_ 57786
Value w10867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68459 = c[0]; Value T6_68460 = c[1]; const Value t145399 = c[2]; needObject(t145399); Value own9_68461 = get(t145399, NM(125), SITE(100051)); Value vel_68462 = get(t145399, NM(1515), SITE(100052)); Value zMe_68463 = get(t145399, NM(1514), SITE(100053)); Value len3_68464 = get(t145399, NM(59), SITE(100054)); Value off3_68465 = get(t145399, NM(742), SITE(100055)); Value white2_68466 = get(t145399, NM(358), SITE(100056)); Value t145400 = get(t145399, NM(421), SITE(100057)); if (t145400.undef()) t145400 = Value(0.0); Value hard_68467 = t145400; Value t145401 = get(t145399, NM(505), SITE(100058)); if (t145401.undef()) t145401 = Value(0.0); Value cross6_68468 = t145401; 
Value t_68469 = get(K2_68459, NM(154), SITE(100059)); double dt_68470 = (equal(get(self, NM(153), SITE(100061)), null) ? 0.0 : (num(t_68469) - num(get(self, NM(153), SITE(100060)))));
(void)({ const Value t145402 = t_68469; set(self, NM(153), t145402, SITE(100062)); t145402; });
if (((dt_68470 < 0.0) || (dt_68470 > 0.4))) {
{
(void)({ const double t145403 = 0.0; set(get(self, NM(204), SITE(100063)), NM(55), Value(t145403), SITE(100064)); t145403; });
(void)({ const Value t145404 = get(self, NM(2928), SITE(100065)); invoke(t145404, NM(199), SITE(100066), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_68470)) {
return undefined;
}
const Value t145405 = K2_68459; needObject(t145405); Value world_68471 = get(t145405, NM(150), SITE(100067)); Value here3_68472 = get(t145405, NM(151), SITE(100068)); Value land2_68473 = get(world_68471, NM(79), SITE(100069)); Value wet7_68474 = ({ const Value t145406 = get(here3_68472, NM(529), SITE(100070)); truthy(t145406) ? t145406 : Value(0.0); }); Value wind_68475 = ({ const Value t145411 = ({ const Value t145410 = ({ Value t145408; t145408 = ({ const Value t145409 = get(here3_68472, NM(302), SITE(100071)); if (t145409.none()) goto L145407; get(t145409, NM(1072), SITE(100072)); }); L145407: t145408; }); !t145410.none() ? t145410 : get(here3_68472, NM(302), SITE(100073)); }); !t145411.none() ? t145411 : Value(0.0); });
if (truthy(({ const Value t145415 = ({ Value t145413; t145413 = ({ const Value t145414 = get(T6_68460, NM(1508), SITE(100074)); if (t145414.none()) goto L145412; get(t145414, NM(2953), SITE(100075)); }); L145412: t145413; }); !truthy(t145415) ? t145415 : Value((std::fabs(num(vel_68462)) > 3.0)); }))) {
{
Value q2_68479 = ({ const Value t145418 = ({ const Value t145416 = get(self, NM(2928), SITE(100076)); ({ const Value t145417[] = {TX(4789)}; invoke(t145416, NM(197), SITE(100077), t145417, uint32_t(1)); }); }); truthy(t145418) ? t145418 : listed({Value(0.0), Value(0.0)}); });
(void)({ const Value t145419 = q2_68479; const Value t145420 = Value(0.0); const Value t145421 = element(t145419, t145420); const Value t145422 = add(t145421, Value((dt_68470 * Jmin(70.0, (22.0 + (1.6 * std::fabs(num(vel_68462)))))))); put(t145419, t145420, t145422); t145422; });
{ for (; less(element(q2_68479, 0.0), Value(0.0), 1); (void)({ const Value t145423 = q2_68479; const Value t145424 = Value(0.0); const Value t145425 = element(t145423, t145424); const double t145426 = (num(t145425) - num(add(Value(0.5), ({ const Value t145427 = self; invoke(t145427, NM(1347), SITE(100078), nullptr, uint32_t(0)); })))); put(t145423, t145424, Value(t145426)); t145426; })) {
if (({ Value t145429 = lengthOf(get(self, NM(204), SITE(100079)), SITE(100080)); less(t145429, Value(G.MOST8_1996), 0); })) {
(void)({ const Value t145430 = get(self, NM(204), SITE(100081)); ({ const Value t145431[] = {made(SHAPE(1764), {add(own9_68461, Value((((num(({ const Value t145432 = self; invoke(t145432, NM(1347), SITE(100082), nullptr, uint32_t(0)); })) - 0.6) * num(len3_68464)) * 0.8))), add(zMe_68463, Value(0.92)), Value((0.35 + (0.4 * num(({ const Value t145433 = self; invoke(t145433, NM(1347), SITE(100083), nullptr, uint32_t(0)); }))))), Value((num(vel_68462) * (0.25 + (0.6 * num(({ const Value t145434 = self; invoke(t145434, NM(1347), SITE(100084), nullptr, uint32_t(0)); })))))), Value(((-0.5) + (2.6 * num(({ const Value t145435 = self; invoke(t145435, NM(1347), SITE(100085), nullptr, uint32_t(0)); }))))), Value(0.0), Value((0.2 + (0.35 * num(({ const Value t145436 = self; invoke(t145436, NM(1347), SITE(100086), nullptr, uint32_t(0)); }))))), Value(true), TX(7597), listed({Value(255.0), Value(190.0), Value(96.0)}), Value((0.018 + (0.02 * num(({ const Value t145437 = self; invoke(t145437, NM(1347), SITE(100087), nullptr, uint32_t(0)); }))))), Value(0.0), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t145430, NM(2), SITE(100088), t145431, uint32_t(1)); }); });
}
} }
(void)({ const Value t145438 = get(self, NM(2928), SITE(100089)); ({ const Value t145439[] = {TX(4789), q2_68479}; invoke(t145438, NM(200), SITE(100090), t145439, uint32_t(2)); }); });
}
}
bool air_68476 = !truthy(({ const Value t145442 = get(land2_68473, NM(385), SITE(100091)); !truthy(t145442) ? t145442 : Value(!truthy(({ const Value t145440 = land2_68473; ({ const Value t145441[] = {world_68471, own9_68461}; invoke(t145440, NM(385), SITE(100092), t145441, uint32_t(2)); }); }))); })); double G21_68477 = (air_68476 ? 9.81 : 1.62);
(void)({ const double t145443 = 0.0; set(self, NM(421), Value(t145443), SITE(100093)); t145443; });
{ Value i_68480 = lengthOf(get(self, NM(204), SITE(100094)), SITE(100095));
for (; truthy(({ const double t145445 = num(i_68480); i_68480 = Value((t145445 - 1.0)); t145445; })); ) {
{
Value p_68481 = ({ Value t145446 = get(self, NM(204), SITE(100096)); element(t145446, i_68480); });
(void)({ const Value t145447 = p_68481; const Value t145449 = get(t145447, NM(153), SITE(100097)); const Value t145450 = add(t145449, Value(dt_68470)); set(t145447, NM(153), t145450, SITE(100098)); t145450; });
if (truthy(get(p_68481, NM(421), SITE(100099)))) {
({ const Value t145451 = self; const Value t145453 = get(t145451, NM(421), SITE(100100)); const double t145454 = (num(t145453) + 1.0); set(t145451, NM(421), Value(t145454), SITE(100101)); t145454; });
} else {
if (equal(get(p_68481, NM(57), SITE(100102)), TX(2727))) {
(void)({ const Value t145455 = p_68481; const Value t145457 = get(t145455, NM(139), SITE(100103)); const double t145458 = (num(t145457) - (({ double t145459 = (num(cross6_68468) * 0.6); (t145459 * Jmin(1.0, num(get(p_68481, NM(153), SITE(100104))))); }) * dt_68470)); set(t145455, NM(139), Value(t145458), SITE(100105)); t145458; });
}
}
if (({ Value t145460 = get(p_68481, NM(153), SITE(100106)); less(t145460, get(p_68481, NM(76), SITE(100107)), 1); })) {
{
(void)({ Value t145464 = get(self, NM(204), SITE(100110)); Value t145465 = i_68480; ({ const Value t145463 = ({ const Value t145461 = get(self, NM(204), SITE(100108)); ({ const Value t145462[] = {Value((-1.0))}; invoke(t145461, NM(54), SITE(100109), t145462, uint32_t(1)); }); }); put(t145464, t145465, t145463); t145463; }); });
(void)({ const Value t145466 = get(self, NM(204), SITE(100111)); invoke(t145466, NM(223), SITE(100112), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_68481, NM(421), SITE(100113)))) {
{
(void)({ const Value t145467 = p_68481; const Value t145469 = get(t145467, NM(8), SITE(100114)); const double t145470 = (num(t145469) - (G21_68477 * dt_68470)); set(t145467, NM(8), Value(t145470), SITE(100115)); t145470; });
if (air_68476) {
(void)({ const Value t145471 = p_68481; const Value t145473 = get(t145471, NM(7), SITE(100116)); const double t145474 = (num(t145473) * std::exp(((-dt_68470) * 0.7))); set(t145471, NM(7), Value(t145474), SITE(100117)); t145474; });
}
(void)({ const Value t145475 = p_68481; const Value t145477 = get(t145475, NM(114), SITE(100118)); const Value t145478 = add(t145477, Value((num(get(p_68481, NM(7), SITE(100119))) * dt_68470))); set(t145475, NM(114), t145478, SITE(100120)); t145478; });
(void)({ const Value t145479 = p_68481; const Value t145481 = get(t145479, NM(203), SITE(100121)); const Value t145482 = add(t145481, Value((num(get(p_68481, NM(8), SITE(100122))) * dt_68470))); set(t145479, NM(203), t145482, SITE(100123)); t145482; });
if (less(get(p_68481, NM(203), SITE(100124)), Value(0.0), 2)) {
{
(void)({ Value t145486 = get(self, NM(204), SITE(100127)); Value t145487 = i_68480; ({ const Value t145485 = ({ const Value t145483 = get(self, NM(204), SITE(100125)); ({ const Value t145484[] = {Value((-1.0))}; invoke(t145483, NM(54), SITE(100126), t145484, uint32_t(1)); }); }); put(t145486, t145487, t145485); t145485; }); });
(void)({ const Value t145488 = get(self, NM(204), SITE(100128)); invoke(t145488, NM(223), SITE(100129), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_68482 = std::exp(((-dt_68470) * 2.6)); double w_68483 = ({ double t145490 = (num(wind_68475) * 0.8); (t145490 * num(({ const Value t145489[] = {Value((num(get(p_68481, NM(203), SITE(100130))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1992, undefined, t145489, uint32_t(3)); }))); });
(void)({ const double t145491 = (w_68483 + ((num(get(p_68481, NM(7), SITE(100131))) - w_68483) * e_68482)); set(p_68481, NM(7), Value(t145491), SITE(100132)); t145491; });
(void)({ const Value t145492 = p_68481; const Value t145494 = get(t145492, NM(8), SITE(100133)); const double t145495 = (num(t145494) * std::exp(((-dt_68470) * 2.2))); set(t145492, NM(8), Value(t145495), SITE(100134)); t145495; });
(void)({ const Value t145496 = p_68481; const Value t145498 = get(t145496, NM(114), SITE(100135)); const Value t145499 = add(t145498, Value((num(get(p_68481, NM(7), SITE(100136))) * dt_68470))); set(t145496, NM(114), t145499, SITE(100137)); t145499; });
(void)({ const Value t145500 = p_68481; const Value t145502 = get(t145500, NM(203), SITE(100138)); const Value t145503 = add(t145502, Value((num(get(p_68481, NM(8), SITE(100139))) * dt_68470))); set(t145500, NM(203), t145503, SITE(100140)); t145503; });
(void)({ const Value t145504 = p_68481; const Value t145506 = get(t145504, NM(158), SITE(100141)); const Value t145507 = add(t145506, Value((truthy(get(p_68481, NM(1529), SITE(100147))) ? ((({ Value t145509 = get(p_68481, NM(1529), SITE(100142)); (num(t145509) * Jmax(0.0, (1.0 - ({ Value t145508 = get(p_68481, NM(158), SITE(100143)); (num(t145508) / num(get(p_68481, NM(34), SITE(100144)))); })))); }) + 0.12) * dt_68470) : ({ double t145510 = (dt_68470 * (0.95 + (0.8 * num(get(p_68481, NM(266), SITE(100145)))))); (t145510 * std::exp(((-num(get(p_68481, NM(153), SITE(100146)))) * 0.9))); })))); set(t145504, NM(158), t145507, SITE(100148)); t145507; });
}
}
}
} }
if (truthy(({ const Value t145511 = get(here3_68472, NM(491), SITE(100149)); !truthy(t145511) ? t145511 : Value(!truthy(white2_68466)); }))) {
return undefined;
}
Value cars6_68478 = ({ Arr* t145512 = array(2); spread(t145512, get(T6_68460, NM(204), SITE(100150))); t145512->push(null); Value{t145512}; });
for (Walk t145513(cars6_68478); t145513.next();) { Value o_68484 = t145513.now();
{
if (truthy(({ const Value t145516 = o_68484; !truthy(t145516) ? t145516 : ({ const Value t145515 = ({ const Value t145514 = get(o_68484, NM(562), SITE(100151)); truthy(t145514) ? t145514 : Value((std::fabs((num(get(o_68484, NM(78), SITE(100152))) - num(own9_68461))) > 70.0)); }); truthy(t145515) ? t145515 : Value(equal(get(o_68484, NM(164), SITE(100153)), TX(2110))); }); }))) {
continue;
}
Value from3_68485 = lengthOf(get(self, NM(204), SITE(100154)), SITE(100155)); Value v_68486 = (truthy(o_68484) ? Value(({ Value t145517 = get(o_68484, NM(188), SITE(100156)); (num(t145517) * num(get(o_68484, NM(145), SITE(100157)))); })) : vel_68462); double a2_68487 = std::fabs(num(v_68486));
if (!(a2_68487 >= 3.0)) {
continue;
}
Value s2_68488 = (truthy(o_68484) ? get(o_68484, NM(78), SITE(100158)) : own9_68461); double dir_68489 = Jsign(num(v_68486)); Value L5_68490 = (truthy(o_68484) ? ({ const Value t145518 = get(o_68484, NM(59), SITE(100159)); truthy(t145518) ? t145518 : Value(4.5); }) : len3_68464); Value out10_68491 = (truthy(o_68484) ? ({ const Value t145519 = get(o_68484, NM(1370), SITE(100160)); truthy(t145519) ? t145519 : Value(0.0); }) : get(get(T6_68460, NM(1010), SITE(100161)), NM(1370), SITE(100162))); Value z_68492 = (truthy(o_68484) ? ({ const Value t145520 = world_68471; ({ const Value t145521[] = {get(o_68484, NM(78), SITE(100163)), get(o_68484, NM(54), SITE(100164)), get(o_68484, NM(145), SITE(100165))}; invoke(t145520, NM(139), SITE(100166), t145521, uint32_t(3)); }); }) : zMe_68463); Value id_68493 = ({ const Value t145522 = o_68484; truthy(t145522) ? t145522 : self; }); Value on13_68494 = (truthy(({ Value t145526; t145526 = ({ const Value t145527 = get(world_68471, NM(1856), SITE(100168)); if (t145527.none()) goto L145525; get(t145527, NM(67), SITE(100169)); }); L145525: t145526; })) ? TX(29) : ({ const Value t145523 = world_68471; ({ const Value t145524[] = {s2_68488}; invoke(t145523, NM(67), SITE(100167), t145524, uint32_t(1)); }); })); bool red_68495 = (equal(on13_68494, TX(231)) && equal(get(land2_68473, NM(50), SITE(100170)), TX(62))); Value made5_68496 = (red_68495 ? TX(29) : on13_68494); bool two10_68497 = less(L5_68490, Value(2.6), 0); double side8_68498 = (truthy(o_68484) ? (less(get(o_68484, NM(145), SITE(100171)), Value(0.0), 0) ? 1.0 : (-1.0)) : (less(get(T6_68460, NM(590), SITE(100172)), Value(0.5), 1) ? 1.0 : (-1.0))); double ds_68499 = (a2_68487 * dt_68470); double rear2_68500 = (num(s2_68488) - ((dir_68489 * num(L5_68490)) * 0.32)); Value front6_68501 = add(s2_68488, Value(((dir_68489 * num(L5_68490)) * 0.28)));
if ((less(out10_68491, Value(0.08), 1) && (!truthy(off3_68465) || !truthy(o_68484)))) {
{
Value kind3_68502 = ({ const Value t145528[] = {world_68471, s2_68488, made(SHAPE(1767), {white2_68466, wet7_68474})}; call(G.verge2_7209, undefined, t145528, uint32_t(3)); }); Value col_68503 = ({ const Value t145529 = self; ({ const Value t145530[] = {K2_68459, kind3_68502, s2_68488}; invoke(t145529, NM(297), SITE(100173), t145530, uint32_t(3)); }); }); bool four4_68504 = (!two10_68497 && less(out10_68491, Value(1.4), 1)); Value red2_68505 = ({ const bool t145535 = equal(kind3_68502, TX(1856)); t145535 ? Value(t145535) : ({ const bool t145534 = equal(kind3_68502, TX(1020)); !t145534 ? Value(t145534) : ({ const bool t145533 = equal(get(land2_68473, NM(50), SITE(100174)), TX(62)); t145533 ? Value(t145533) : get(({ const Value t145531 = world_68471; ({ const Value t145532[] = {s2_68488}; invoke(t145531, NM(450), SITE(100175), t145532, uint32_t(1)); }); }), NM(518), SITE(100176)); }); }); }); double dry6_68506 = (equal(kind3_68502, TX(1853)) ? 1.0 : (1.0 - num(({ const Value t145536[] = {Value(((num(wet7_68474) - 0.08) / 0.3))}; call(G.clamp10_1992, undefined, t145536, uint32_t(1)); })))); double force_68507 = ({ double t145541 = (({ double t145539 = (num((truthy(red2_68505) ? get(G.LOOSE_1999, NM(1355), SITE(100177)) : ({ const Value t145537 = element(G.LOOSE_1999, kind3_68502); truthy(t145537) ? t145537 : Value(0.0); }))) * dry6_68506); (t145539 * num(({ const Value t145538[] = {Value(a2_68487), Value(4.5), Value(26.0)}; call(G.ease6_1993, undefined, t145538, uint32_t(3)); }))); }) * (two10_68497 ? 0.4 : (four4_68504 ? 1.0 : 0.6))); (t145541 * num(({ const Value t145540[] = {Value((num(out10_68491) * 6.0))}; call(G.clamp10_1992, undefined, t145540, uint32_t(1)); }))); }); Value thrown_68508 = ({ const Value t145549 = ({ const bool t145545 = !truthy(o_68484); !t145545 ? Value(t145545) : ({ Value t145543; t145543 = ({ const Value t145544 = get(T6_68460, NM(1508), SITE(100178)); if (t145544.none()) goto L145542; get(t145544, NM(2003), SITE(100179)); }); L145542: t145543; }); }); !truthy(t145549) ? t145549 : ({ Value t145547; t145547 = ({ const Value t145548 = get(T6_68460, NM(66), SITE(100180)); if (t145548.none()) goto L145546; get(t145548, NM(421), SITE(100181)); }); L145546: t145547; }); }); double much2_68509 = ({ Value t145552 = ({ const Value t145550[] = {Value((num(out10_68491) * 1.6))}; call(G.clamp10_1992, undefined, t145550, uint32_t(1)); }); (num(t145552) * num(({ const Value t145551[] = {Value((17.0 / a2_68487)), Value(0.4), Value(1.0)}; call(G.clamp10_1992, undefined, t145551, uint32_t(3)); }))); });
if (truthy(force_68507)) {
(void)({ const Value t145553 = self; ({ const Value t145554[] = {id_68493, Value(rear2_68500), (four4_68504 ? z_68492 : add(z_68492, Value((side8_68498 * 0.8)))), v_68486, Value(ds_68499), Value(force_68507), (truthy(red2_68505) ? ({ const Value t145555 = self; ({ const Value t145556[] = {K2_68459, s2_68488}; invoke(t145555, NM(393), SITE(100182), t145556, uint32_t(2)); }); }) : ({ const Value t145557 = self; ({ const Value t145558[] = {K2_68459, kind3_68502, col_68503}; invoke(t145557, NM(631), SITE(100183), t145558, uint32_t(3)); }); })), Value(dir_68489), Value((four4_68504 ? 0.78 : 0.08))}; invoke(t145553, NM(2044), SITE(100184), t145554, uint32_t(9)); }); });
}
if (equal(kind3_68502, TX(1854))) {
(void)({ const Value t145559 = self; ({ const Value t145560[] = {id_68493, Value(rear2_68500), (four4_68504 ? z_68492 : add(z_68492, Value((side8_68498 * 0.8)))), v_68486, Value(ds_68499), Value(({ double t145563 = (num(({ const Value t145561[] = {Value(a2_68487), Value(7.0), Value(30.0)}; call(G.ease6_1993, undefined, t145561, uint32_t(3)); })) * (two10_68497 ? 0.4 : (four4_68504 ? 1.0 : 0.6))); (t145563 * num(({ const Value t145562[] = {Value((num(out10_68491) * 6.0))}; call(G.clamp10_1992, undefined, t145562, uint32_t(1)); }))); })), ({ const Value t145564 = K2_68459; ({ const Value t145565[] = {col_68503, get(get(K2_68459, NM(192), SITE(100185)), NM(303), SITE(100186)), Value(0.5)}; invoke(t145564, NM(264), SITE(100187), t145565, uint32_t(3)); }); }), Value(dir_68489), Value((four4_68504 ? 0.78 : 0.08)), Value(true)}; invoke(t145559, NM(2044), SITE(100188), t145560, uint32_t(10)); }); });
}
if (truthy(thrown_68508)) {
{
Value c2_68511 = (truthy(({ const Value t145572 = get(T6_68460, NM(531), SITE(100194)); !truthy(t145572) ? t145572 : Value((dry6_68506 < 0.5)); })) ? ({ const Value t145566 = K2_68459; ({ const Value t145567[] = {col_68503, get(get(K2_68459, NM(192), SITE(100189)), NM(303), SITE(100190)), Value(0.5)}; invoke(t145566, NM(264), SITE(100191), t145567, uint32_t(3)); }); }) : (truthy(red2_68505) ? ({ const Value t145568 = self; ({ const Value t145569[] = {K2_68459, s2_68488}; invoke(t145568, NM(393), SITE(100192), t145569, uint32_t(2)); }); }) : ({ const Value t145570 = self; ({ const Value t145571[] = {K2_68459, kind3_68502, col_68503}; invoke(t145570, NM(631), SITE(100193), t145571, uint32_t(3)); }); })));
(void)({ const Value t145573 = self; ({ const Value t145574[] = {Value(rear2_68500), z_68492, v_68486, c2_68511, Value(dir_68489), Value((equal(kind3_68502, TX(1854)) ? 0.5 : (0.55 + (0.45 * dry6_68506))))}; invoke(t145573, NM(2205), SITE(100195), t145574, uint32_t(6)); }); });
(void)({ const Value t145575 = self; ({ const Value t145576[] = {front6_68501, z_68492, v_68486, c2_68511, Value(dir_68489), Value(0.5)}; invoke(t145575, NM(2205), SITE(100196), t145576, uint32_t(6)); }); });
}
}
double less2_68510 = ((force_68507 > 0.05) ? 0.25 : 1.0);
(void)({ const Value t145577 = self; ({ const Value t145578[] = {id_68493, kind3_68502, Value(rear2_68500), add(z_68492, Value((side8_68498 * 0.8))), v_68486, Value(ds_68499), Value(much2_68509), col_68503, Value(dir_68489), Value(less2_68510)}; invoke(t145577, NM(574), SITE(100197), t145578, uint32_t(10)); }); });
if (!two10_68497) {
(void)({ const Value t145579 = self; ({ const Value t145580[] = {(truthy(o_68484) ? get(o_68484, NM(50), SITE(100198)) : TX(344)), kind3_68502, front6_68501, add(z_68492, Value((side8_68498 * 0.8))), v_68486, Value((ds_68499 * 0.5)), Value(much2_68509), col_68503, Value(dir_68489), Value(less2_68510)}; invoke(t145579, NM(574), SITE(100199), t145580, uint32_t(10)); }); });
}
if (((!truthy(o_68484) && !two10_68497) && less(({ Value t145582; t145582 = ({ const Value t145583 = get(T6_68460, NM(66), SITE(100200)); if (t145583.none()) goto L145581; get(t145583, NM(590), SITE(100201)); }); L145581: t145582; }), Value(1.2), 1))) {
(void)({ const Value t145584 = self; ({ const Value t145585[] = {TX(2967), kind3_68502, Value(rear2_68500), Value((num(z_68492) - (side8_68498 * 0.8))), v_68486, Value(ds_68499), Value(({ double t145587 = (num(get(get(T6_68460, NM(66), SITE(100202)), NM(590), SITE(100203))) - 1.0); (t145587 * num(({ const Value t145586[] = {Value((17.0 / a2_68487)), Value(0.4), Value(1.0)}; call(G.clamp10_1992, undefined, t145586, uint32_t(3)); }))); })), col_68503, Value(dir_68489), Value(less2_68510)}; invoke(t145584, NM(574), SITE(100204), t145585, uint32_t(10)); }); });
}
}
} else {
if ((((((equal(made5_68496, TX(29)) && !truthy(off3_68465)) && equal(({ Value t145589; t145589 = ({ const Value t145590 = get(world_68471, NM(1856), SITE(100205)); if (t145590.none()) goto L145588; get(t145590, NM(67), SITE(100206)); }); L145588: t145589; }), Value(1.0))) && air_68476) && less(white2_68466, Value(0.3), 0)) && !less(wet7_68474, Value(0.3), 1))) {
{
double wide4_68512 = (two10_68497 ? 0.05 : (less(L5_68490, Value(7.0), 1) ? 1.05 : 0.78)); Value col_68513 = ({ const Value t145591 = self; ({ const Value t145592[] = {K2_68459}; invoke(t145591, NM(207), SITE(100207), t145592, uint32_t(1)); }); }); double m3_68514 = ({ double t145595 = (1.0 - (0.6 * num(({ const Value t145593[] = {Value((num(wet7_68474) / 0.3))}; call(G.clamp10_1992, undefined, t145593, uint32_t(1)); })))); (t145595 * (truthy(o_68484) ? 1.0 : (1.0 + (0.5 * num(({ const Value t145594[] = {Value(((std::fabs(num(hard_68467)) - 3.0) / 6.0))}; call(G.clamp10_1992, undefined, t145594, uint32_t(1)); })))))); });
(void)({ const Value t145596 = self; ({ const Value t145597[] = {(truthy(o_68484) ? get(o_68484, NM(50), SITE(100208)) : TX(986)), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value(m3_68514), col_68513, Value(dir_68489), Value(wide4_68512)}; invoke(t145596, NM(3172), SITE(100209), t145597, uint32_t(9)); }); });
if (!two10_68497) {
(void)({ const Value t145598 = self; ({ const Value t145599[] = {add((truthy(o_68484) ? get(o_68484, NM(50), SITE(100210)) : TX(986)), TX(344)), front6_68501, z_68492, v_68486, Value(ds_68499), Value((m3_68514 * 0.35)), col_68513, Value(dir_68489), Value(wide4_68512), Value(1.0)}; invoke(t145598, NM(3172), SITE(100211), t145599, uint32_t(10)); }); });
}
(void)({ const Value t145600 = self; ({ const Value t145601[] = {id_68493, TX(1856), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value(0.35), ({ const Value t145602 = self; ({ const Value t145603[] = {K2_68459, s2_68488}; invoke(t145602, NM(1368), SITE(100212), t145603, uint32_t(2)); }); }), Value(dir_68489)}; invoke(t145600, NM(574), SITE(100213), t145601, uint32_t(9)); }); });
}
} else {
if ((((red_68495 && !truthy(off3_68465)) && less(white2_68466, Value(0.3), 0)) && !less(wet7_68474, Value(0.3), 1))) {
{
double wide4_68515 = (two10_68497 ? 0.05 : (less(L5_68490, Value(7.0), 1) ? 1.05 : 0.78)); Value col_68516 = ({ const Value t145604 = self; ({ const Value t145605[] = {K2_68459, s2_68488}; invoke(t145604, NM(393), SITE(100214), t145605, uint32_t(2)); }); }); double m3_68517 = ({ double t145606 = (less(L5_68490, Value(7.0), 1) ? 0.62 : 0.42); (t145606 * (1.0 - (2.6 * num(wet7_68474)))); });
(void)({ const Value t145607 = self; ({ const Value t145608[] = {(truthy(o_68484) ? get(o_68484, NM(50), SITE(100215)) : TX(986)), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value(m3_68517), col_68516, Value(dir_68489), Value(wide4_68515)}; invoke(t145607, NM(3172), SITE(100216), t145608, uint32_t(9)); }); });
(void)({ const Value t145609 = self; ({ const Value t145610[] = {id_68493, TX(1856), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value(0.3), col_68516, Value(dir_68489)}; invoke(t145609, NM(574), SITE(100217), t145610, uint32_t(9)); }); });
}
} else {
if ((equal(made5_68496, TX(29)) && !truthy(off3_68465))) {
{
Value Q6_68518 = ({ const Value t145612 = ({ Value t145611 = G.DIRT_291; element(t145611, get(land2_68473, NM(50), SITE(100218))); }); truthy(t145612) ? t145612 : made(SHAPE(1768), {Value(1.0)}); }); bool moon3_68519 = !air_68476; Value kind3_68520 = (moon3_68519 ? TX(536) : (less(white2_68466, Value(0.3), 1) ? TX(1853) : (less(wet7_68474, Value(0.3), 1) ? TX(1854) : TX(1856)))); Value col_68521 = ((moon3_68519 || equal(kind3_68520, TX(1853))) ? ({ const Value t145613 = self; ({ const Value t145614[] = {K2_68459, kind3_68520, s2_68488}; invoke(t145613, NM(297), SITE(100219), t145614, uint32_t(3)); }); }) : ({ const Value t145615 = self; ({ const Value t145616[] = {K2_68459, s2_68488}; invoke(t145615, NM(1368), SITE(100220), t145616, uint32_t(2)); }); }));
(void)({ const Value t145617 = self; ({ const Value t145618[] = {id_68493, kind3_68520, Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value(({ double t145623 = (equal(kind3_68520, TX(1856)) ? (truthy(({ Value t145620; t145620 = ({ const Value t145621 = get(world_68471, NM(1856), SITE(100222)); if (t145621.none()) goto L145619; get(t145621, NM(67), SITE(100223)); }); L145619: t145620; })) ? 1.0 : (0.3 * num(get(Q6_68518, NM(857), SITE(100221))))) : 0.24); (t145623 * (1.0 - (0.6 * num(({ const Value t145622[] = {wet7_68474}; call(G.clamp10_1992, undefined, t145622, uint32_t(1)); }))))); })), col_68521, Value(dir_68489)}; invoke(t145617, NM(574), SITE(100224), t145618, uint32_t(9)); }); });
}
} else {
if ((((equal(made5_68496, TX(231)) && !truthy(off3_68465)) && less(white2_68466, Value(0.3), 0)) && less(wet7_68474, Value(0.3), 0))) {
(void)({ const Value t145624 = self; ({ const Value t145625[] = {id_68493, TX(231), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value((0.16 * (1.0 - (3.0 * num(wet7_68474))))), ({ const Value t145626 = self; ({ const Value t145627[] = {K2_68459}; invoke(t145626, NM(1066), SITE(100225), t145627, uint32_t(1)); }); }), Value(dir_68489)}; invoke(t145624, NM(574), SITE(100226), t145625, uint32_t(9)); }); });
}
}
}
}
}
if ((((((!truthy(o_68484) && less(wet7_68474, Value(0.3), 1)) && less(out10_68491, Value(0.08), 0)) && air_68476) && less(get(here3_68472, NM(135), SITE(100227)), Value((-1.0)), 1)) && less(white2_68466, Value(0.3), 0))) {
(void)({ const Value t145628 = self; ({ const Value t145629[] = {TX(2238), TX(1117), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value((0.75 * num(wet7_68474))), ({ const Value t145630 = K2_68459; ({ const Value t145631[] = {get(get(K2_68459, NM(192), SITE(100228)), NM(303), SITE(100229)), get(K2_68459, NM(1187), SITE(100230)), Value(0.3)}; invoke(t145630, NM(264), SITE(100231), t145631, uint32_t(3)); }); }), Value(dir_68489)}; invoke(t145628, NM(574), SITE(100232), t145629, uint32_t(9)); }); });
}
if ((truthy(o_68484) ? ((less(get(o_68484, NM(2097), SITE(100233)), Value(0.0), 1) && less(get(o_68484, NM(188), SITE(100234)), Value(9.0), 1)) && less(get(o_68484, NM(704), SITE(100235)), Value(0.5), 1)) : ((std::fabs(num(get(T6_68460, NM(2937), SITE(100236)))) > 7.5) || (std::fabs(num(hard_68467)) > 8.2)))) {
{
if (((((less(out10_68491, Value(0.08), 0) && !equal(made5_68496, TX(29))) && !equal(made5_68496, TX(231))) && less(wet7_68474, Value(0.3), 0)) && air_68476)) {
(void)({ const Value t145632 = self; ({ const Value t145633[] = {(truthy(o_68484) ? get(o_68484, NM(50), SITE(100237)) : TX(1871)), TX(1114), Value(rear2_68500), z_68492, v_68486, Value(ds_68499), Value(0.28), ({ const Value t145634 = K2_68459; ({ const Value t145635[] = {({ const Value t145636 = get(K2_68459, NM(192), SITE(100238)); ({ const Value t145637[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t145636, NM(297), SITE(100239), t145637, uint32_t(1)); }); }), get(get(K2_68459, NM(192), SITE(100240)), NM(303), SITE(100241)), Value(0.3)}; invoke(t145634, NM(264), SITE(100242), t145635, uint32_t(3)); }); }), Value(dir_68489)}; invoke(t145632, NM(574), SITE(100243), t145633, uint32_t(9)); }); });
}
}
}
if (less(lengthOf(get(self, NM(204), SITE(100244)), SITE(100245)), from3_68485, 1)) {
{
Value red2_68522 = ({ const Value t145641 = ({ const Value t145638[] = {land2_68473, ({ const Value t145639 = world_68471; ({ const Value t145640[] = {s2_68488}; invoke(t145639, NM(450), SITE(100246), t145640, uint32_t(1)); }); })}; call(G.soilOf_292, undefined, t145638, uint32_t(2)); }); ({ const Value t145642[] = {Value(function(w10868, "", 2, {}, 2))}; invoke(t145641, NM(16), SITE(100247), t145642, uint32_t(1)); }); }); Value at18_68523 = (less(out10_68491, Value(0.08), 1) ? ({ const Value t145643[] = {world_68471, s2_68488, made(SHAPE(1767), {white2_68466, wet7_68474})}; call(G.verge2_7209, undefined, t145643, uint32_t(3)); }) : (equal(made5_68496, TX(231)) ? TX(231) : TX(2)));
{ Value i_68526 = from3_68485;
for (; ({ Value t145645 = i_68526; less(t145645, lengthOf(get(self, NM(204), SITE(100248)), SITE(100249)), 0); }); (i_68526 = Value((num(i_68526) + 1.0)))) {
{
Value p_68527 = ({ Value t145646 = get(self, NM(204), SITE(100250)); element(t145646, i_68526); });
(void)({ const Value t145648 = p_68527; Value t145647 = get(t145648, NM(1731), SITE(100251)); if (!truthy(t145647)) { t145647 = (truthy(({ const Value t145657 = ({ Value t145656 = G.RAW2_1998; element(t145656, get(p_68527, NM(57), SITE(100257))); }); !truthy(t145657) ? t145657 : Value(!equal(get(p_68527, NM(57), SITE(100258)), TX(1020))); })) ? ({ Value t145649 = G.RAW2_1998; element(t145649, get(p_68527, NM(57), SITE(100253))); }) : (truthy(({ const Value t145655 = ({ const Value t145650 = at18_68523; !truthy(t145650) ? t145650 : Value(!equal(at18_68523, TX(1856))); }); !truthy(t145655) ? t145655 : Value(!truthy(({ const bool t145654 = equal(at18_68523, TX(1020)); !t145654 ? Value(t145654) : ({ const bool t145653 = equal(get(land2_68473, NM(50), SITE(100254)), TX(62)); t145653 ? Value(t145653) : get(({ const Value t145651 = world_68471; ({ const Value t145652[] = {s2_68488}; invoke(t145651, NM(450), SITE(100255), t145652, uint32_t(1)); }); }), NM(518), SITE(100256)); }); }))); })) ? element(G.RAW2_1998, at18_68523) : red2_68522)); set(t145648, NM(1731), t145647, SITE(100252)); } t145647; });
}
} }
}
}
}
}
return undefined;
}
// M7 62434
Value f11129(double k_70064, double sg_70057, Value e_70062) { 
return add(add(Value((1730.0 + sg_70057)), e_70062), Value(k_70064));
}
// function 62688
Value w11154(const Call& c) { (void)c;   const double X_70240 = num(c.fn->held_()[0]); const double half6_70244 = num(c.fn->held_()[1]);  Value b2_70246 = c[0]; 
return Value((less(get(b2_70246, NM(218), SITE(102458)), Value(1300.0), 0) && ({ double t149656 = std::fabs((num(get(b2_70246, NM(78), SITE(102459))) - X_70240)); less(Value(t149656), add(get(b2_70246, NM(371), SITE(102460)), Value(half6_70244)), 0); })));
}
// cactus 62795
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70327 = c[0]; 
double a2_70328 = (0.3 + (0.2 * num(({ const Value t149762[] = {s2_70327, Value(1.0)}; call(G.hash_264, undefined, t149762, uint32_t(2)); })))); double b_70329 = (0.4 + (0.2 * num(({ const Value t149763[] = {s2_70327, Value(2.0)}; call(G.hash_264, undefined, t149763, uint32_t(2)); })))); double w_70330 = 0.045;
return listed({listed({Value((-w_70330)), Value(0.0)}), listed({Value((-w_70330)), Value(a2_70328)}), listed({Value((-0.2)), Value(a2_70328)}), listed({Value((-0.2)), Value((a2_70328 + 0.3))}), listed({Value((-0.13)), Value((a2_70328 + 0.3))}), listed({Value((-0.13)), Value((a2_70328 + 0.08))}), listed({Value((-w_70330)), Value((a2_70328 + 0.08))}), listed({Value((-w_70330)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_70330), Value(0.97)}), listed({Value(w_70330), Value((b_70329 + 0.08))}), listed({Value(0.14), Value((b_70329 + 0.08))}), listed({Value(0.14), Value((b_70329 + 0.24))}), listed({Value(0.21), Value((b_70329 + 0.24))}), listed({Value(0.21), Value(b_70329)}), listed({Value(w_70330), Value(b_70329)}), listed({Value(w_70330), Value(0.0)})});
}
// function 68266
Value w11247(const Call& c) { (void)c;     Value __70912 = c[0]; Value e_70913 = c[1]; 
return listed({Value(((-134.0) + (num(e_70913) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_70913)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// at18 68323
Value f11251(double u_70950, Value i_70936, double z1_70943, Value K2_70935, Value s0_70942, double dir_70938) { 
double z_70951 = ({ Value t151427 = get(i_70936, NM(139), SITE(103456)); (num(t151427) * Jpow((z1_70943 / num(get(i_70936, NM(139), SITE(103457)))), u_70950)); }); double m3_70952 = ({ Value t151428 = get(K2_70935, NM(202), SITE(103458)); (num(t151428) / num(add(Value(z_70951), get(K2_70935, NM(314), SITE(103459))))); }); Value a2_70953 = add(s0_70942, Value((dir_70938 * (13.0 + (0.42 * (z_70951 - num(get(i_70936, NM(139), SITE(103460)))))))));
return made(SHAPE(1803), {Value(m3_70952), ({ const Value t151429 = K2_70935; ({ const Value t151430[] = {a2_70953, Value(z_70951)}; invoke(t151429, NM(323), SITE(103461), t151430, uint32_t(2)); }); }), ({ const Value t151431 = K2_70935; ({ const Value t151432[] = {({ const Value t151433 = get(K2_70935, NM(79), SITE(103462)); ({ const Value t151434[] = {a2_70953, Value(z_70951)}; invoke(t151433, NM(54), SITE(103463), t151434, uint32_t(2)); }); }), Value(z_70951)}; invoke(t151431, NM(324), SITE(103464), t151432, uint32_t(2)); }); })});
}
// has 68529
Value w11278(const Call& c) { (void)c;     Value R5_71090 = c[0]; 
return get(R5_71090, NM(1615), SITE(103646));
}
// behind2 68835
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71247 = c[0]; 
for (Walk t152196(get(K2_71247, NM(218), SITE(103949))); t152196.next();) { Value i_71248 = t152196.now();
if (equal(get(i_71248, NM(57), SITE(103950)), TX(204))) {
{
if (equal(get(i_71248, NM(116), SITE(103951)), TX(7650))) {
(void)({ const Value t152197[] = {K2_71247, i_71248, Value(7.0), Value(100.0)}; call(G.lift_2263, undefined, t152197, uint32_t(4)); });
}
}
}
}
return undefined;
}
// r 69798
Value f11427(double a2_71730, double b_71731, double t_71726, double up6_71725) { 
return listed({Value(((0.5 + (a2_71730 * std::cos(t_71726))) - (b_71731 * std::sin(t_71726)))), Value(((up6_71725 + ((a2_71730 * std::sin(t_71726)) * 0.8)) + ((b_71731 * std::cos(t_71726)) * 0.8)))});
}
// function 69920
Value w11441(const Call& c) { (void)c;   const Value K2_71798 = c.fn->held_()[0]; const Value q2_71799 = c.fn->held_()[1];  Value X_71801 = c[0]; 
return ({ const Value t153210 = get(K2_71798, NM(79), SITE(104582)); ({ const Value t153211[] = {X_71801, get(q2_71799, NM(139), SITE(104583))}; invoke(t153210, NM(54), SITE(104584), t153211, uint32_t(2)); }); });
}
// bikers 69924
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71803 = c[0]; Value q2_71804 = c[1]; Value T6_71805 = c[2]; 
if (truthy(({ const bool t153214 = !truthy(({ const Value t153212[] = {K2_71803}; call(G.out4_2323, undefined, t153212, uint32_t(1)); })); t153214 ? Value(t153214) : ({ const Value t153213[] = {K2_71803}; call(G.snowy3_2325, undefined, t153213, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_71806 = f139(K2_71803, T6_71805, undefined);
{ double e_71807 = 0.0;
for (; (e_71807 < 3.0); (e_71807 = (e_71807 + 1.0))) {
{
double a2_71808 = ((-4.0) + (e_71807 * 2.1));
for (Walk t153216(listed({Value((-0.55)), Value(0.55)})); t153216.next();) { Value b_71809 = t153216.now();
(void)({ const Value t153217 = P15_71806; ({ const Value t153218[] = {add(Value(a2_71808), b_71809), Value(0.37), Value(0.36), null}; invoke(t153217, NM(262), SITE(104585), t153218, uint32_t(4)); }); });
}
(void)({ const Value t153219 = P15_71806; ({ const Value t153220[] = {listed({listed({listed({Value((a2_71808 - 0.55)), Value(0.37)}), listed({Value((a2_71808 - 0.15)), Value(0.85)}), listed({Value((a2_71808 + 0.38)), Value(0.85)}), listed({Value(a2_71808), Value(0.4)}), listed({Value((a2_71808 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_71808 + 0.55)), Value(0.37)}), listed({Value((a2_71808 + 0.36)), Value(1.02)}), listed({Value((a2_71808 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_71808), Value(0.4)}), listed({Value((a2_71808 - 0.22)), Value(1.0)})})}), ({ Value t153221 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t153221, e_71807); }), Value(1.3)}; invoke(t153219, NM(276), SITE(104586), t153220, uint32_t(3)); }); });
(void)({ const Value t153222[] = {K2_71803, q2_71804, Value((a2_71808 + 0.1)), made(SHAPE(1816), {Value(1.0), Value(1.0), ({ Value t153223 = listed({TX(6855), TX(7793), TX(7774)}); element(t153223, e_71807); }), TX(81)}), Value(e_71807)}; call(G.one3_2326, undefined, t153222, uint32_t(5)); });
}
} }
(void)({ const Value t153224[] = {K2_71803, q2_71804, Value(3.0), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(1.0), TX(7798)}), Value(5.0)}; call(G.one3_2326, undefined, t153224, uint32_t(5)); });
return undefined;
}
// P24 70456
Value w11486(const Call& c) { (void)c;     Value t_71960 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_71960 : ({ const Value t153613[] = {t_71960}; construct(global(NM(397), SITE(104828)), t153613, uint32_t(1)); }));
}
// prickly 70660
Value w11524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153892[] = {Value(6.0), G.prickly_2372}; call(G.set4_2364, undefined, t153892, uint32_t(2)); });
}
// shown 71069
Value w11537(const Call& c) { (void)c;     Value K2_72177 = c[0]; Value a2_72178 = c[1]; Value draw4_72179 = c[2]; 
if (less(a2_72178, Value(0.015), 0)) {
return undefined;
}
Value was_72180 = get(get(K2_72177, NM(160), SITE(104977)), NM(30), SITE(104978));
(void)({ Value t153936 = get(K2_72177, NM(160), SITE(104979)); ({ const double t153935 = (num(was_72180) * num(a2_72178)); set(t153936, NM(30), Value(t153935), SITE(104980)); t153935; }); });
(void)call(draw4_72179, undefined, nullptr, uint32_t(0));
(void)({ const Value t153937 = was_72180; set(get(K2_72177, NM(160), SITE(104981)), NM(30), t153937, SITE(104982)); t153937; });
return undefined;
}
// shoetree 71924
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72751 = c[0]; Value q2_72752 = c[1]; Value T6_72753 = c[2]; 
Value P15_72754 = ({ const Value t155940[] = {K2_72751, q2_72752, T6_72753}; call(G.straight_2396, undefined, t155940, uint32_t(3)); }); const Value t155941 = K2_72751; needObject(t155941); Value c2_72755 = get(t155941, NM(160), SITE(106298)); Value wood5_72756 = ({ const Value t155942 = T6_72753; ({ const Value t155943[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t155942, NM(182), SITE(106299), t155943, uint32_t(1)); }); });
(void)({ const Value t155944 = T6_72753; ({ const Value t155945[] = {get(T6_72753, NM(7), SITE(106300)), get(T6_72753, NM(8), SITE(106301)), Value(3.4)}; invoke(t155944, NM(341), SITE(106302), t155945, uint32_t(3)); }); });
Value B13_72757 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t155946 = TX(91); set(c2_72755, NM(178), t155946, SITE(106303)); t155946; });
(void)({ const Value t155947 = P15_72754; ({ const Value t155948[] = {listed({({ const Value t155949 = element(B13_72757, 0.0); ({ const Value t155950[] = {Value(0.0), Value(3.0)}; invoke(t155949, NM(232), SITE(106304), t155950, uint32_t(2)); }); })}), wood5_72756, Value(Jmax(3.0, (0.5 * num(get(T6_72753, NM(265), SITE(106305))))))}; invoke(t155947, NM(276), SITE(106306), t155948, uint32_t(3)); }); });
(void)({ const Value t155951 = P15_72754; ({ const Value t155952[] = {B13_72757, wood5_72756, Value(Jmax(1.5, (0.16 * num(get(T6_72753, NM(265), SITE(106307))))))}; invoke(t155951, NM(276), SITE(106308), t155952, uint32_t(3)); }); });
(void)({ const Value t155953 = TX(335); set(c2_72755, NM(178), t155953, SITE(106309)); t155953; });
{ double j_72758 = 0.0;
for (; (j_72758 < 34.0); (j_72758 = (j_72758 + 1.0))) {
{
Value b_72759 = element(B13_72757, Jmod(j_72758, 7.0)); double e_72760 = double(i32((1.0 + ({ Value t155957 = ({ const Value t155955 = T6_72753; ({ const Value t155956[] = {Value((10.0 + j_72758))}; invoke(t155955, NM(158), SITE(106310), t155956, uint32_t(1)); }); }); (num(t155957) * (num(lengthOf(b_72759, SITE(106311))) - 1.0)); }))) | i32(0.0)); Value u_72761 = ({ const Value t155958 = T6_72753; ({ const Value t155959[] = {Value((50.0 + j_72758))}; invoke(t155958, NM(158), SITE(106312), t155959, uint32_t(1)); }); }); Value a2_72762 = ({ const Value t155960[] = {element(element(b_72759, (e_72760 - 1.0)), 0.0), element(({ const Value t155961 = element(b_72759, e_72760); truthy(t155961) ? t155961 : element(b_72759, (e_72760 - 1.0)); }), 0.0), u_72761}; call(G.mix3_261, undefined, t155960, uint32_t(3)); }); Value h4_72763 = ({ const Value t155962[] = {element(element(b_72759, (e_72760 - 1.0)), 1.0), element(({ const Value t155963 = element(b_72759, e_72760); truthy(t155963) ? t155963 : element(b_72759, (e_72760 - 1.0)); }), 1.0), u_72761}; call(G.mix3_261, undefined, t155962, uint32_t(3)); }); double l_72764 = (0.25 + (0.5 * num(({ const Value t155964 = T6_72753; ({ const Value t155965[] = {Value((90.0 + j_72758))}; invoke(t155964, NM(158), SITE(106313), t155965, uint32_t(1)); }); }))));
if (less(h4_72763, Value(1.8), 0)) {
continue;
}
double sw_72765 = (0.06 * std::sin(({ double t155966 = (num(get(K2_72751, NM(154), SITE(106314))) * 1.3); (t155966 + j_72758); })));
(void)({ const Value t155967 = P15_72754; ({ const Value t155968[] = {listed({listed({listed({a2_72762, h4_72763}), listed({add(a2_72762, Value(sw_72765)), Value((num(h4_72763) - l_72764))})})}), ({ const Value t155969 = K2_72751; ({ const Value t155970[] = {G.BLACK9_2354, Value(0.4)}; invoke(t155969, NM(263), SITE(106315), t155970, uint32_t(2)); }); }), Value(0.6)}; invoke(t155967, NM(276), SITE(106316), t155968, uint32_t(3)); }); });
(void)({ const Value t155971 = P15_72754; ({ const Value t155972[] = {listed({listed({Value((num(add(a2_72762, Value(sw_72765))) - 0.07)), Value((num(h4_72763) - l_72764))}), listed({Value((num(add(a2_72762, Value(sw_72765))) - 0.07)), Value(((num(h4_72763) - l_72764) - 0.2))}), listed({add(add(a2_72762, Value(sw_72765)), Value(0.22)), Value(((num(h4_72763) - l_72764) - 0.2))}), listed({add(add(a2_72762, Value(sw_72765)), Value(0.2)), Value(((num(h4_72763) - l_72764) - 0.12))}), listed({add(add(a2_72762, Value(sw_72765)), Value(0.06)), Value((num(h4_72763) - l_72764))})}), ({ const Value t155973 = T6_72753; ({ const Value t155974[] = {({ Value t155977 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t155977, double(i32((num(({ const Value t155975 = T6_72753; ({ const Value t155976[] = {Value((130.0 + j_72758))}; invoke(t155975, NM(158), SITE(106317), t155976, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t155973, NM(182), SITE(106318), t155974, uint32_t(1)); }); }), Value(false)}; invoke(t155971, NM(275), SITE(106319), t155972, uint32_t(3)); }); });
}
} }
return undefined;
}
// hue2 72719
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73059 = c[0]; Value k_73060 = c[1]; Value t156514 = c[2]; if (t156514.undef()) t156514 = Value(26.0); Value slow5_73061 = t156514; 
double u_73062 = ({ double t156515 = (num(get(K2_73059, NM(154), SITE(106571))) / num(slow5_73061)); (t156515 + (num(k_73060) * 3.7)); }); double i_73063 = std::floor(u_73062); Value t_73064 = ({ const Value t156516[] = {Value((u_73062 - i_73063)), Value(0.55), Value(1.0)}; call(G.ease_263, undefined, t156516, uint32_t(3)); });
return ({ const Value t156517 = K2_73059; ({ const Value t156518[] = {({ Value t156519 = G.HUES2_2444; element(t156519, Jmod((Jmod(num(add(Value((i_73063 * 3.0)), k_73060)), 7.0) + 7.0), 7.0)); }), ({ Value t156520 = G.HUES2_2444; element(t156520, Jmod((Jmod(num(add(Value(((i_73063 + 1.0) * 3.0)), k_73060)), 7.0) + 7.0), 7.0)); }), t_73064}; invoke(t156517, NM(264), SITE(106572), t156518, uint32_t(3)); }); });
}
// share4 73720
Value w11756(const Call& c) { (void)c;     Value K2_73259 = c[0]; Value k_73260 = c[1]; 
return Value(function(w11757, "", 1, {K2_73259, k_73260}, 2));
}
// of4 74592
Value f11831(Value a2_73672) { Globals& G = *now_; 
return ({ const Value t157771[] = {Value(Jround((num(add(a2_73672, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_260, undefined, t157771, uint32_t(3)); });
}
// school 74700
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73736 = c[0]; Value i_73737 = c[1]; Value T6_73738 = c[2]; 
Value P15_73739 = ({ const Value t157934[] = {K2_73736, T6_73738}; call(G.kit3_2511, undefined, t157934, uint32_t(2)); }); Value W9_73740 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t157935 = P15_73739; ({ const Value t157936[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_73740}; invoke(t157935, NM(113), SITE(107429), t157936, uint32_t(5)); }); });
(void)({ const Value t157937 = P15_73739; ({ const Value t157938[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_73737, NM(137), SITE(107430))}; invoke(t157937, NM(284), SITE(107431), t157938, uint32_t(9)); }); });
(void)({ const Value t157939 = P15_73739; ({ const Value t157940[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t157939, NM(113), SITE(107432), t157940, uint32_t(5)); }); });
(void)({ const Value t157941 = P15_73739; ({ const Value t157942[] = {TX(8167), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t157941, NM(39), SITE(107433), t157942, uint32_t(5)); }); });
(void)({ const Value t157943 = P15_73739; ({ const Value t157944[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t157943, NM(276), SITE(107434), t157944, uint32_t(3)); }); });
(void)({ const Value t157945 = P15_73739; ({ const Value t157946[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_73736, NM(154), SITE(107435))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t157945, NM(275), SITE(107436), t157946, uint32_t(2)); }); });
(void)({ const Value t157947 = P15_73739; ({ const Value t157948[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t157949 = K2_73736; ({ const Value t157950[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t157949, NM(310), SITE(107437), t157950, uint32_t(2)); }); })}; invoke(t157947, NM(275), SITE(107438), t157948, uint32_t(2)); }); });
(void)({ const Value t157951 = P15_73739; ({ const Value t157952[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t157951, NM(276), SITE(107439), t157952, uint32_t(3)); }); });
for (Walk t157953(listed({Value(9.0), Value(53.0)})); t157953.next();) { Value a2_73741 = t157953.now();
{
(void)({ const Value t157954 = P15_73739; ({ const Value t157955[] = {listed({listed({listed({a2_73741, Value(0.0)}), listed({a2_73741, Value(21.0)})})}), get(P15_73739, NM(269), SITE(107440)), Value(1.3)}; invoke(t157954, NM(276), SITE(107441), t157955, uint32_t(3)); }); });
(void)({ const Value t157956 = P15_73739; ({ const Value t157957[] = {Value((num(a2_73741) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t157956, NM(113), SITE(107442), t157957, uint32_t(5)); }); });
{ double e_73742 = 0.0;
for (; (e_73742 < 4.0); (e_73742 = (e_73742 + 1.0))) {
(void)({ const Value t157959 = P15_73739; ({ const Value t157960[] = {Value(({ double t157961 = (num(a2_73741) - 1.5); (t157961 + e_73742); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t157959, NM(287), SITE(107443), t157960, uint32_t(6)); }); });
} }
(void)({ const Value t157962 = P15_73739; ({ const Value t157963[] = {a2_73741, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t157962, NM(289), SITE(107444), t157963, uint32_t(6)); }); });
}
}
(void)({ const Value t157964 = P15_73739; ({ const Value t157965[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t157964, NM(113), SITE(107445), t157965, uint32_t(5)); }); });
(void)({ const Value t157966 = P15_73739; ({ const Value t157967[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t157966, NM(113), SITE(107446), t157967, uint32_t(5)); }); });
(void)({ const Value t157968 = P15_73739; ({ const Value t157969[] = {TX(8168), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t157968, NM(39), SITE(107447), t157969, uint32_t(5)); }); });
(void)({ const Value t157970 = K2_73736; ({ const Value t157971[] = {made(SHAPE(507), {TX(8169), Value((num(get(i_73737, NM(78), SITE(107448))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(8170), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_73737, NM(139), SITE(107449))) - 1.0)), Value(function(w11840, "", 1, {K2_73736, i_73737}, 2))}; invoke(t157970, NM(1583), SITE(107450), t157971, uint32_t(3)); }); });
(void)({ const Value t157972[] = {K2_73736, i_73737, Value((num(get(i_73737, NM(139), SITE(107451))) - 1.0)), listed({listed({Value((num(get(P15_73739, NM(145), SITE(107452))) * 24.0)), made(SHAPE(1863), {Value(1.0), Value(1.0), Value((num(get(K2_73736, NM(154), SITE(107453))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_73739, NM(145), SITE(107454))) * 31.0)), made(SHAPE(1863), {Value(1.0), Value((-1.0)), Value(((num(get(K2_73736, NM(154), SITE(107455))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1864), {Value(1.0), TX(81), Value(0.84)})})})}; call(G.people3_2517, undefined, t157972, uint32_t(4)); });
return undefined;
}
// houseboats 74822
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73793 = c[0]; Value i_73794 = c[1]; Value T6_73795 = c[2]; 
Value o_73796 = ({ const Value t158142[] = {K2_73793, i_73794, T6_73795, Value(0.8), Value(400.0)}; call(G.afloat2_2234, undefined, t158142, uint32_t(5)); });
if (!truthy(o_73796)) {
return undefined;
}
Value P15_73797 = ({ const Value t158143[] = {K2_73793, get(o_73796, NM(571), SITE(107565)), made(SHAPE(1801), {get(o_73796, NM(145), SITE(107566)), Value(Jmax(1.0, (2.1 / num(get(o_73796, NM(265), SITE(107567))))))})}; call(G.kit3_2511, undefined, t158143, uint32_t(3)); }); Value q2_73798 = ({ Value t158144 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t158144, Jmod(num(get(i_73794, NM(137), SITE(107568))), 3.0)); });
(void)({ const Value t158145 = P15_73797; ({ const Value t158146[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t158145, NM(275), SITE(107569), t158146, uint32_t(2)); }); });
(void)({ const Value t158147 = P15_73797; ({ const Value t158148[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t158147, NM(113), SITE(107570), t158148, uint32_t(5)); }); });
(void)({ const Value t158149 = P15_73797; ({ const Value t158150[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_73794, NM(137), SITE(107571)), made(SHAPE(505), {Value(0.9)})}; invoke(t158149, NM(284), SITE(107572), t158150, uint32_t(10)); }); });
(void)({ const Value t158151 = P15_73797; ({ const Value t158152[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_73798}; invoke(t158151, NM(113), SITE(107573), t158152, uint32_t(5)); }); });
(void)({ const Value t158153 = P15_73797; ({ const Value t158154[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_73797, NM(269), SITE(107574)), Value(0.9)}; invoke(t158153, NM(276), SITE(107575), t158154, uint32_t(3)); }); });
(void)({ const Value t158155 = P15_73797; ({ const Value t158156[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_73798}; invoke(t158155, NM(275), SITE(107576), t158156, uint32_t(2)); }); });
(void)({ const Value t158157 = P15_73797; ({ const Value t158158[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_73797, NM(265), SITE(107577))))))}; invoke(t158157, NM(276), SITE(107578), t158158, uint32_t(3)); }); });
if (truthy(({ const Value t158159[] = {K2_73793}; call(G.day6_2512, undefined, t158159, uint32_t(1)); }))) {
{ double e_73799 = 0.0;
for (; (e_73799 < 3.0); (e_73799 = (e_73799 + 1.0))) {
(void)({ const Value t158161 = P15_73797; ({ const Value t158162[] = {listed({listed({listed({Value(((-7.0) + (e_73799 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_73799 * 4.0))), Value(5.4)})})}), ({ Value t158163 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t158163, e_73799); }), Value(Jmax(1.6, (0.4 * num(get(P15_73797, NM(265), SITE(107579))))))}; invoke(t158161, NM(276), SITE(107580), t158162, uint32_t(3)); }); });
} }
}
(void)({ const Value t158164 = P15_73797; ({ const Value t158165[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_73797, NM(269), SITE(107581)), Value(0.9)}; invoke(t158164, NM(276), SITE(107582), t158165, uint32_t(3)); }); });
(void)({ const Value t158166[] = {K2_73793, P15_73797, Value((-11.0)), Value(14.0)}; call(G.wake3_2235, undefined, t158166, uint32_t(4)); });
(void)({ const Value t158167[] = {K2_73793, P15_73797, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_477, undefined, t158167, uint32_t(5)); });
(void)({ const double t158168 = 1.0; set(get(K2_73793, NM(160), SITE(107583)), NM(30), Value(t158168), SITE(107584)); t158168; });
return undefined;
}
// function 74924
Value w11857(const Call& c) { (void)c;   const Value K2_73826 = c.fn->held_()[0]; const Value P15_73829 = c.fn->held_()[1];  const Value t158310 = listOf(c[0]); Value a2_73845 = element(t158310, 0.0); Value b_73846 = element(t158310, 1.0); Value e_73847 = c[1]; 
return ({ const Value t158311 = get(K2_73826, NM(160), SITE(107677)); const Value t158312 = element(t158311, (truthy(e_73847) ? TX(116) : TX(117))); ({ const Value t158313[] = {({ const Value t158314 = P15_73829; ({ const Value t158315[] = {a2_73845}; invoke(t158314, NM(114), SITE(107678), t158315, uint32_t(1)); }); }), ({ const Value t158316 = P15_73829; ({ const Value t158317[] = {b_73846}; invoke(t158316, NM(271), SITE(107679), t158317, uint32_t(1)); }); })}; call(t158312, t158311, t158313, uint32_t(2)); }); });
}
// function 75410
Value w11903(const Call& c) { (void)c;   const Value K2_74135 = c.fn->held_()[0]; const Value i_74136 = c.fn->held_()[1];  Value X_74143 = c[0]; 
return ({ const Value t159174 = get(K2_74135, NM(79), SITE(108169)); ({ const Value t159175[] = {X_74143, Value((num(get(i_74136, NM(139), SITE(108170))) - 1.0))}; invoke(t159174, NM(54), SITE(108171), t159175, uint32_t(2)); }); });
}
// function 76287
Value w12007(const Call& c) { (void)c;     Value a2_74711 = c[0]; 
return listed({listed({a2_74711, Value(0.0)}), listed({Value((num(a2_74711) - 0.1)), Value(1.3)})});
}
// haultruck 76512
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74857 = c[0]; Value q2_74858 = c[1]; Value T6_74859 = c[2]; 
Value P15_74860 = f139(K2_74857, T6_74859, made(SHAPE(260), {Value((less(({ const Value t160910 = T6_74859; ({ const Value t160911[] = {Value(1.0)}; invoke(t160910, NM(158), SITE(109282), t160911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t160912 = T6_74859; ({ const Value t160913[] = {get(T6_74859, NM(7), SITE(109283)), get(T6_74859, NM(8), SITE(109284)), Value(7.0)}; invoke(t160912, NM(341), SITE(109285), t160913, uint32_t(3)); }); });
(void)f2869(P15_74860, Value(0.0), 0.0, 1.0, less(({ const Value t160914 = T6_74859; ({ const Value t160915[] = {Value(2.0)}; invoke(t160914, NM(158), SITE(109286), t160915, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t160916[] = {K2_74857}; call(G.out5_2534, undefined, t160916, uint32_t(1)); }))) {
{
(void)({ const Value t160917[] = {K2_74857, q2_74858, Value((8.4 * num(get(P15_74860, NM(145), SITE(109287))))), made(SHAPE(1910), {Value((-num(get(P15_74860, NM(145), SITE(109288))))), Value(4.0), TX(8260), TX(8261)})}; call(G.one4_2537, undefined, t160917, uint32_t(4)); });
if (less(({ const Value t160918 = T6_74859; ({ const Value t160919[] = {Value(3.0)}; invoke(t160918, NM(158), SITE(109289), t160919, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t160920[] = {K2_74857, q2_74858, Value((9.4 * num(get(P15_74860, NM(145), SITE(109290))))), made(SHAPE(1912), {Value((-num(get(P15_74860, NM(145), SITE(109291))))), Value(4.0), TX(8173), TX(8262), TX(68)}), Value(1.0)}; call(G.one4_2537, undefined, t160920, uint32_t(5)); });
}
}
}
return undefined;
}
// cranes 76694
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74983 = c[0]; Value q2_74984 = c[1]; Value T6_74985 = c[2]; 
Value doy_74986 = ({ const Value t161212[] = {K2_74983}; call(G.doyOf_474, undefined, t161212, uint32_t(1)); }); double n3_74987 = ((less(doy_74986, Value(260.0), 1) || less(doy_74986, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_74988 = 0.0;
for (; (e_74988 < n3_74987); (e_74988 = (e_74988 + 1.0))) {
{
Value X_74989 = ({ Value t161217 = ({ Value t161214 = get(q2_74984, NM(78), SITE(109470)); add(t161214, Value(((e_74988 - (n3_74987 / 2.0)) * 3.0))); }); add(t161217, Value((2.0 * num(({ const Value t161215 = T6_74985; ({ const Value t161216[] = {Value(e_74988)}; invoke(t161215, NM(158), SITE(109471), t161216, uint32_t(1)); }); }))))); }); const Value t161220 = listOf(({ const Value t161218 = T6_74985; ({ const Value t161219[] = {X_74989}; invoke(t161218, NM(54), SITE(109472), t161219, uint32_t(1)); }); })); Value x_74990 = element(t161220, 0.0); Value y_74991 = element(t161220, 1.0); Value P15_74992 = ({ Value t161224 = ({ Obj* t161221 = object(3); copyInto(t161221, T6_74985); t161221->put(NM(7), x_74990); t161221->put(NM(8), y_74991); Value{t161221}; }); f139(K2_74983, t161224, made(SHAPE(260), {Value((less(({ const Value t161222 = T6_74985; ({ const Value t161223[] = {Value((e_74988 + 20.0))}; invoke(t161222, NM(158), SITE(109473), t161223, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_74993 = ((std::sin(({ double t161225 = (num(get(K2_74983, NM(154), SITE(109474))) * 0.3); (t161225 + (e_74988 * 2.2)); })) > 0.2) && !(e_74988 == 1.0));
(void)({ const Value t161226 = P15_74992; ({ const Value t161227[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t161226, NM(276), SITE(109475), t161227, uint32_t(3)); }); });
(void)({ const Value t161228 = P15_74992; ({ const Value t161229[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t161228, NM(278), SITE(109476), t161229, uint32_t(5)); }); });
(void)({ const Value t161230 = P15_74992; ({ const Value t161231[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t161230, NM(275), SITE(109477), t161231, uint32_t(2)); }); });
if (eat_74993) {
{
(void)({ const Value t161232 = P15_74992; ({ const Value t161233[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t161232, NM(276), SITE(109478), t161233, uint32_t(3)); }); });
(void)({ const Value t161234 = P15_74992; ({ const Value t161235[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t161234, NM(262), SITE(109479), t161235, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t161236 = P15_74992; ({ const Value t161237[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t161236, NM(276), SITE(109480), t161237, uint32_t(3)); }); });
(void)({ const Value t161238 = P15_74992; ({ const Value t161239[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t161238, NM(262), SITE(109481), t161239, uint32_t(5)); }); });
(void)({ const Value t161240 = P15_74992; ({ const Value t161241[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t161240, NM(276), SITE(109482), t161241, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 78019
Value w12153(const Call& c) { (void)c;     Value r_75561 = c[0]; 
return (less(r_75561, Value(0.4), 0) ? listed({TX(7943), Value(0.8), Value(2.0)}) : (less(r_75561, Value(0.6), 0) ? listed({TX(7945), Value(0.6), Value(1.4)}) : (less(r_75561, Value(0.74), 0) ? listed({TX(8306), Value(2.2), Value(4.0)}) : (less(r_75561, Value(0.86), 0) ? listed({TX(7944), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// gum 78402
Value w12210(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163058[] = {Value(6.0), G.gum_2599}; call(G.set6_2586, undefined, t163058, uint32_t(2)); });
}
// function 79137
Value w12326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_76325 = c.fn->held_()[0]; Box* e_76328 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_76331 = c[0]; 
return ({ const Value t164186[] = {({ const Value t164189 = ({ Value t164188 = G.CLOTH4_2632; element(t164188, Jmod(num(({ Value t164187 = get(q2_76325, NM(141), SITE(111171)); add(t164187, e_76328->v); })), 8.0)); }); ({ const Value t164190[] = {n3_76331, add(n3_76331, Value(2.0))}; invoke(t164189, NM(232), SITE(111172), t164190, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(111170)), undefined, t164186, uint32_t(2)); });
}
// function 79395
Value w12354(const Call& c) { (void)c;     Value a2_76499 = c[0]; Value b_76500 = c[1]; 
return Value(({ Value t164616 = element(b_76500, 1.0); (num(t164616) - num(element(a2_76499, 1.0))); }));
}
// function 79450
Value w12362(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_76524 = c.fn->held_()[0]; const Value i_76525 = c.fn->held_()[1]; const Value T6_76526 = c.fn->held_()[2]; const double n3_76527 = num(c.fn->held_()[3]);   
Value F7_76543 = ({ const Value t164733[] = {K2_76524, i_76525, T6_76526, Value((f12360(1.0, n3_76527, T6_76526) + 3.6))}; call(G.at8_2650, undefined, t164733, uint32_t(4)); });
(void)f2922(K2_76524, F7_76543, 0.0, 0.9);
(void)({ const Value t164734 = K2_76524; ({ const Value t164735[] = {add(({ Value t164736 = get(i_76525, NM(78), SITE(111518)); add(t164736, Value(f12360(1.0, n3_76527, T6_76526))); }), Value(5.0)), Value((num(get(i_76525, NM(139), SITE(111519))) - 1.0)), ({ Obj* t164737 = object(4); copyInto(t164737, ({ const Value t164738 = K2_76524; ({ const Value t164739[] = {Value(Jmod(num(get(i_76525, NM(137), SITE(111520))), 83.0))}; invoke(t164738, NM(379), SITE(111521), t164739, uint32_t(1)); }); })); t164737->put(NM(144), TX(1224)); t164737->put(NM(756), TX(2117)); t164737->put(NM(145), Value((-1.0))); Value{t164737}; })}; invoke(t164734, NM(157), SITE(111522), t164735, uint32_t(3)); }); });
(void)({ const Value t164740 = K2_76524; ({ const Value t164741[] = {add(({ Value t164742 = get(i_76525, NM(78), SITE(111523)); add(t164742, Value(f12360(1.0, n3_76527, T6_76526))); }), Value(2.2)), Value((num(get(i_76525, NM(139), SITE(111524))) - 1.0)), ({ Obj* t164743 = object(3); copyInto(t164743, ({ const Value t164744 = K2_76524; ({ const Value t164745[] = {Value(Jmod(num(get(i_76525, NM(137), SITE(111525))), 79.0))}; invoke(t164744, NM(379), SITE(111526), t164745, uint32_t(1)); }); })); t164743->put(NM(144), TX(1224)); t164743->put(NM(756), TX(2117)); Value{t164743}; })}; invoke(t164740, NM(157), SITE(111527), t164741, uint32_t(3)); }); });
(void)({ const Value t164746[] = {K2_76524, F7_76543, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2626, undefined, t164746, uint32_t(6)); });
return undefined;
}
// windpump 79563
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76609 = c[0]; Value i_76610 = c[1]; Value T6_76611 = c[2]; 
if (!truthy(({ const Value t164989[] = {K2_76609, i_76610, Value((-16.0)), Value(16.0)}; call(G.wide2_2651, undefined, t164989, uint32_t(4)); }))) {
return undefined;
}
Value P15_76612 = ({ const Value t164990[] = {K2_76609, i_76610, T6_76611}; call(G.at8_2650, undefined, t164990, uint32_t(3)); });
(void)({ const Value t164991[] = {K2_76609, P15_76612, get(T6_76611, NM(270), SITE(111712)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t164992 = T6_76611; ({ const Value t164993[] = {Value(1.0)}; invoke(t164992, NM(158), SITE(111713), t164993, uint32_t(1)); }); })))))}; call(G.pumpWheel_2653, undefined, t164991, uint32_t(5)); });
(void)({ const Value t164994[] = {K2_76609, P15_76612, get(T6_76611, NM(270), SITE(111714)), Value(2.4), Value(7.0)}; call(G.dam_2654, undefined, t164994, uint32_t(5)); });
(void)({ const Value t164995 = P15_76612; ({ const Value t164996[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_76611, NM(49), SITE(111715)), Value(1.4)}; invoke(t164995, NM(276), SITE(111716), t164996, uint32_t(3)); }); });
(void)({ const Value t164997 = P15_76612; ({ const Value t164998[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t164999 = T6_76611; ({ const Value t165000[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t164999, NM(270), SITE(111717), t165000, uint32_t(1)); }); })}; invoke(t164997, NM(113), SITE(111718), t164998, uint32_t(5)); }); });
Value k_76613 = (equal(get(get(K2_76609, NM(151), SITE(111719)), NM(404), SITE(111720)), TX(8393)) ? TX(1589) : TX(1514));
(void)({ const Value t165001[] = {K2_76609, ({ const Value t165002[] = {K2_76609, get(i_76610, NM(137), SITE(111721)), Value((-2.0))}; call(G.day10_2613, undefined, t165002, uint32_t(3)); }), Value(function(w12380, "", 0, {K2_76609, k_76613, i_76610}, 2))}; call(G.show_2615, undefined, t165001, uint32_t(3)); });
(void)({ Value t165003 = add(get(i_76610, NM(78), SITE(111722)), Value(12.0)); Value t165004 = get(i_76610, NM(139), SITE(111723)); Value t165005 = get(i_76610, NM(137), SITE(111724)); f2923(K2_76609, TX(2175), t165003, t165004, Value(5.0), t165005, get(T6_76611, NM(270), SITE(111725)), undefined, undefined); });
return undefined;
}
// pinnacles 79942
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76834 = c[0]; Value i_76835 = c[1]; Value T6_76836 = c[2]; 
if (!truthy(({ const Value t165791[] = {K2_76834, i_76835, Value((-200.0)), Value(200.0)}; call(G.wide2_2651, undefined, t165791, uint32_t(4)); }))) {
return undefined;
}
Value P15_76837 = ({ const Value t165792[] = {K2_76834, i_76835, T6_76836}; call(G.at8_2650, undefined, t165792, uint32_t(3)); }); Value rock3_76838 = ({ const Value t165793 = T6_76836; ({ const Value t165794[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t165793, NM(270), SITE(112290), t165794, uint32_t(1)); }); }); Value veg_76839 = ({ const Value t165795 = T6_76836; ({ const Value t165796[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t165795, NM(270), SITE(112291), t165796, uint32_t(1)); }); });
{ double e_76840 = 0.0;
for (; (e_76840 < 5.0); (e_76840 = (e_76840 + 1.0))) {
{
double x_76841 = ({ double t165800 = ((e_76840 - 2.0) * 62.0); (t165800 + (20.0 * num(({ const Value t165798 = T6_76836; ({ const Value t165799[] = {Value(e_76840)}; invoke(t165798, NM(158), SITE(112292), t165799, uint32_t(1)); }); })))); }); double h4_76842 = (80.0 + (110.0 * num(({ const Value t165801 = T6_76836; ({ const Value t165802[] = {Value((e_76840 + 5.0))}; invoke(t165801, NM(158), SITE(112293), t165802, uint32_t(1)); }); })))); double w_76843 = (22.0 + (14.0 * num(({ const Value t165803 = T6_76836; ({ const Value t165804[] = {Value((e_76840 + 10.0))}; invoke(t165803, NM(158), SITE(112294), t165804, uint32_t(1)); }); }))));
(void)({ const Value t165805 = P15_76837; ({ const Value t165806[] = {listed({listed({Value((x_76841 - (w_76843 * 1.9))), Value((-8.0))}), listed({Value((x_76841 - w_76843)), Value((h4_76842 * 0.34))}), listed({Value((x_76841 - (w_76843 * 0.8))), Value((h4_76842 * 0.7))}), listed({Value((x_76841 - (w_76843 * 0.46))), Value((h4_76842 * 0.93))}), listed({Value((x_76841 + (w_76843 * 0.1))), Value(h4_76842)}), listed({Value((x_76841 + (w_76843 * 0.56))), Value((h4_76842 * 0.9))}), listed({Value((x_76841 + (w_76843 * 0.8))), Value((h4_76842 * 0.62))}), listed({Value((x_76841 + (w_76843 * 1.1))), Value((h4_76842 * 0.3))}), listed({Value((x_76841 + (w_76843 * 2.0))), Value((-8.0))})}), rock3_76838}; invoke(t165805, NM(275), SITE(112295), t165806, uint32_t(2)); }); });
(void)({ const Value t165807 = P15_76837; ({ const Value t165808[] = {listed({listed({Value((x_76841 + (w_76843 * 0.1))), Value(h4_76842)}), listed({Value((x_76841 + (w_76843 * 0.56))), Value((h4_76842 * 0.9))}), listed({Value((x_76841 + (w_76843 * 0.8))), Value((h4_76842 * 0.62))}), listed({Value((x_76841 + (w_76843 * 1.1))), Value((h4_76842 * 0.3))}), listed({Value((x_76841 + (w_76843 * 0.5))), Value((h4_76842 * 0.3))}), listed({Value((x_76841 + (w_76843 * 0.3))), Value((h4_76842 * 0.66))})}), ({ const Value t165809[] = {K2_76834}; call(G.SKIRT_2647, undefined, t165809, uint32_t(1)); }), Value(false)}; invoke(t165807, NM(275), SITE(112296), t165808, uint32_t(3)); }); });
(void)({ const Value t165810 = P15_76837; ({ const Value t165811[] = {({ const Value t165812 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t165813[] = {Value(function(w12413, "", 1, {Value(x_76841), Value(w_76843), Value(h4_76842)}, 2))}; invoke(t165812, NM(16), SITE(112297), t165813, uint32_t(1)); }); }), ({ const Value t165814[] = {K2_76834}; call(G.SKIRT_2647, undefined, t165814, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_76837, NM(265), SITE(112298))))))}; invoke(t165810, NM(276), SITE(112299), t165811, uint32_t(3)); }); });
(void)({ const Value t165815 = P15_76837; ({ const Value t165816[] = {listed({listed({Value((x_76841 - (w_76843 * 1.9))), Value((-8.0))}), listed({Value((x_76841 - (w_76843 * 1.1))), Value((h4_76842 * 0.3))}), listed({Value((x_76841 - (w_76843 * 0.3))), Value((h4_76842 * 0.2))}), listed({Value((x_76841 + (w_76843 * 0.4))), Value((h4_76842 * 0.32))}), listed({Value((x_76841 + (w_76843 * 1.1))), Value((h4_76842 * 0.26))}), listed({Value((x_76841 + (w_76843 * 2.0))), Value((-8.0))})}), veg_76839, Value(false)}; invoke(t165815, NM(275), SITE(112300), t165816, uint32_t(3)); }); });
(void)({ const Value t165817 = P15_76837; ({ const Value t165818[] = {listed({listed({Value((x_76841 - (w_76843 * 0.5))), Value((h4_76842 * 0.9))}), listed({Value((x_76841 - (w_76843 * 0.1))), Value((h4_76842 * 1.03))}), listed({Value((x_76841 + (w_76843 * 0.4))), Value((h4_76842 * 0.98))}), listed({Value((x_76841 + (w_76843 * 0.5))), Value((h4_76842 * 0.9))})}), veg_76839, Value(false)}; invoke(t165817, NM(275), SITE(112301), t165818, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81127
Value w12532(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77283 = c.fn->held_()[0];  Value K2_77284 = c[0]; Value q2_77285 = c[1]; Value T6_77286 = c[2]; 
double n3_77287 = (1.0 + double(i32(({ Value t167165 = ({ const Value t167163 = T6_77286; ({ const Value t167164[] = {Value(1.0)}; invoke(t167163, NM(158), SITE(113112), t167164, uint32_t(1)); }); }); (num(t167165) * (less(lengthOf(l_77283, SITE(113113)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_77288 = double(i32(({ Value t167168 = ({ const Value t167166 = T6_77286; ({ const Value t167167[] = {Value(2.0)}; invoke(t167166, NM(158), SITE(113114), t167167, uint32_t(1)); }); }); (num(t167168) * num(lengthOf(l_77283, SITE(113115)))); })) | i32(0.0));
{ double e_77289 = 0.0;
for (; (e_77289 < n3_77287); (e_77289 = (e_77289 + 1.0))) {
(void)({ const Value t167170 = G.draw2_2688; const Value t167171 = element(t167170, element(l_77283, ({ double t167172 = (k_77288 + e_77289); Jmod(t167172, num(lengthOf(l_77283, SITE(113116)))); }))); ({ const Value t167173[] = {({ Value t167176 = ({ Value t167174 = get(q2_77285, NM(78), SITE(113117)); add(t167174, Value(((e_77289 - ((n3_77287 - 1.0) / 2.0)) * 5.6))); }); Value t167177 = get(q2_77285, NM(139), SITE(113118)); double t167178 = double(i32(({ double t167175 = (num(get(q2_77285, NM(141), SITE(113119))) * 5.0); (t167175 + (e_77289 * 3.0)); })) & i32(65535.0)); f2978(K2_77284, t167176, t167177, t167178, made(SHAPE(1987), {Value((-1.0))})); })}; call(t167171, t167170, t167173, uint32_t(1)); }); });
} }
return undefined;
}
// jungle 81480
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77517 = c[0]; 
double lean5_77518 = ((num(({ const Value t167597[] = {s2_77517, Value(1.0)}; call(G.hash_264, undefined, t167597, uint32_t(2)); })) - 0.5) * 0.16); Value m3_77519 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f12577(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_77519, s2_77517, lean5_77518);
(void)f12577(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_77519, s2_77517, lean5_77518);
(void)f12577(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_77519, s2_77517, lean5_77518);
(void)f12577(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_77519, s2_77517, lean5_77518);
if (less(({ const Value t167598[] = {s2_77517, Value(2.0)}; call(G.hash_264, undefined, t167598, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t167599 = m3_77519; ({ const Value t167600[] = {({ const Value t167601[] = {Value((num(s2_77517) * 5.0)), Value(((lean5_77518 * 0.6) + ((num(({ const Value t167602[] = {s2_77517, Value(3.0)}; call(G.hash_264, undefined, t167602, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2721, undefined, t167601, uint32_t(7)); })}; invoke(t167599, NM(2), SITE(113348), t167600, uint32_t(1)); }); });
}
Value bark2_77521 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_77522 = Value(array());
{ double i_77532 = 0.0;
for (; (i_77532 < 3.0); (i_77532 = (i_77532 + 1.0))) {
{
double x_77533 = ((num(({ const Value t167604[] = {s2_77517, Value((30.0 + i_77532))}; call(G.hash_264, undefined, t167604, uint32_t(2)); })) - 0.5) * 0.56); double y02_77534 = 0.42;
(void)({ const Value t167605 = ropes_77522; ({ const Value t167606[] = {({ const Value t167607[] = {Value(x_77533), Value(y02_77534), Value((x_77533 + (0.02 * (num(({ const Value t167608[] = {s2_77517, Value((40.0 + i_77532))}; call(G.hash_264, undefined, t167608, uint32_t(2)); })) - 0.5)))), Value(((y02_77534 - 0.1) - (0.2 * num(({ const Value t167609[] = {s2_77517, Value((50.0 + i_77532))}; call(G.hash_264, undefined, t167609, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2718, undefined, t167607, uint32_t(5)); })}; invoke(t167605, NM(2), SITE(113349), t167606, uint32_t(1)); }); });
}
} }
Value g_77523 = ({ const Value t167610[] = {({ Arr* t167611 = array(2); spread(t167611, m3_77519); spread(t167611, ropes_77522); Value{t167611}; })}; call(G.many3_2717, undefined, t167610, uint32_t(1)); });
(void)({ const Value t167613 = ({ const Value t167612[] = {m3_77519}; call(G.many3_2717, undefined, t167612, uint32_t(1)); }); set(g_77523, NM(1921), t167613, SITE(113350)); t167613; });
(void)({ const Value t167615 = ({ const Value t167614 = bark2_77521; set(get(g_77523, NM(1921), SITE(113351)), NM(230), t167614, SITE(113352)); t167614; }); set(g_77523, NM(230), t167615, SITE(113353)); t167615; });
(void)({ const double t167616 = 24.0; set(g_77523, NM(1532), Value(t167616), SITE(113354)); t167616; });
(void)({ const Value t167617 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_77523, NM(363), t167617, SITE(113355)); t167617; });
return g_77523;
}
// add4 81619
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value name_77612 = c[0]; Value q2_77613 = c[1]; 
for (Walk t167781(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t167781.next();) { Value k_77614 = t167781.now();
if (equal(Value(kindOf(element(q2_77613, k_77614))), TX(112))) {
(void)({ const Value t167783 = ({ const Value t167782[] = {element(q2_77613, k_77614)}; call(G.P26_2700, undefined, t167782, uint32_t(1)); }); put(q2_77613, k_77614, t167783); t167783; });
}
}
(void)({ const Value t167785 = G.CARS_1108; const Value t167786 = name_77612; Value t167784 = element(t167785, t167786); if (!truthy(t167784)) { t167784 = q2_77613; put(t167785, t167786, t167784); } t167784; });
return undefined;
}
// underlorry 83143
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78331 = c[0]; Value q2_78332 = c[1]; Value T6_78333 = c[2]; 
const Value t169961 = T6_78333; needObject(t169961); Value r_78334 = get(t169961, NM(158), SITE(114831)); Value m3_78335 = get(t169961, NM(265), SITE(114832)); Value P15_78336 = ({ const Value t169962[] = {K2_78331, get(T6_78333, NM(7), SITE(114833)), get(T6_78333, NM(8), SITE(114834)), m3_78335, get(T6_78333, NM(269), SITE(114835))}; call(G.pen5_2707, undefined, t169962, uint32_t(5)); }); Value f3_78337 = get(T6_78333, NM(182), SITE(114836)); Value H6_78338 = (less(get(q2_78332, NM(139), SITE(114839)), Value(52.0), 0) ? get(get(K2_78331, NM(150), SITE(114837)), NM(42), SITE(114838)) : Value(function(w12685, "", 1, {K2_78331, q2_78332}, 2)));
(void)({ const Value t169963 = K2_78331; ({ const Value t169964[] = {made(SHAPE(1991), {TX(2141), get(q2_78332, NM(141), SITE(114840)), get(q2_78332, NM(78), SITE(114841)), Value(1.0), Value(0.0), Value(8.3), ({ Value t169965 = listed({TX(8436), TX(8447), TX(8448), TX(8449)}); element(t169965, double(i32(num(get(q2_78332, NM(141), SITE(114842)))) & i32(3.0))); }), TX(8450), Value(0.0), Value(1.0), Value(true)}), get(q2_78332, NM(139), SITE(114843)), H6_78338}; invoke(t169963, NM(1583), SITE(114844), t169964, uint32_t(3)); }); });
double sw_78339 = (0.05 * std::sin((num(get(K2_78331, NM(154), SITE(114845))) * 0.8)));
(void)({ const Value t169966 = P15_78336; ({ const Value t169967[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_78339)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_78339)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t169968[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_78337, undefined, t169968, uint32_t(1)); })}; invoke(t169966, NM(522), SITE(114846), t169967, uint32_t(2)); }); });
(void)({ const Value t169969 = P15_78336; ({ const Value t169970[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_78339), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t169971[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_78337, undefined, t169971, uint32_t(1)); })}; invoke(t169969, NM(522), SITE(114847), t169970, uint32_t(3)); }); });
(void)({ const Value t169972 = P15_78336; ({ const Value t169973[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t169974[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_78337, undefined, t169974, uint32_t(1)); })}; invoke(t169972, NM(262), SITE(114848), t169973, uint32_t(4)); }); });
(void)({ const Value t169975 = P15_78336; ({ const Value t169976[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t169977[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_78337, undefined, t169977, uint32_t(1)); })}; invoke(t169975, NM(275), SITE(114849), t169976, uint32_t(2)); }); });
if (less(({ const Value t169978[] = {Value(1.0)}; call(r_78334, undefined, t169978, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t169979 = K2_78331; ({ const Value t169980[] = {Value((num(get(q2_78332, NM(78), SITE(114850))) - 5.6)), get(q2_78332, NM(139), SITE(114851)), ({ Obj* t169981 = object(3); copyInto(t169981, ({ const Value t169982 = K2_78331; ({ const Value t169983[] = {get(q2_78332, NM(141), SITE(114852))}; invoke(t169982, NM(379), SITE(114853), t169983, uint32_t(1)); }); })); t169981->put(NM(144), TX(1224)); t169981->put(NM(756), TX(1401)); Value{t169981}; })}; invoke(t169979, NM(157), SITE(114854), t169980, uint32_t(3)); }); });
}
return undefined;
}
// buffaloking 83199
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78385 = c[0]; Value q2_78386 = c[1]; Value T6_78387 = c[2]; 
(void)({ const Value t170086 = K2_78385; ({ const Value t170087[] = {TX(1463), get(q2_78386, NM(78), SITE(114918)), get(q2_78386, NM(139), SITE(114919)), made(SHAPE(1994), {Value(1.0), Value(0.1), TX(8461), get(K2_78385, NM(154), SITE(114920)), TX(8462)})}; invoke(t170086, NM(1114), SITE(114921), t170087, uint32_t(4)); }); });
Value P15_78388 = ({ const Value t170088[] = {K2_78385, get(T6_78387, NM(7), SITE(114922)), get(T6_78387, NM(8), SITE(114923)), get(T6_78387, NM(265), SITE(114924)), get(T6_78387, NM(269), SITE(114925))}; call(G.pen5_2707, undefined, t170088, uint32_t(5)); });
(void)({ const Value t170089 = P15_78388; ({ const Value t170090[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t170091 = T6_78387; ({ const Value t170092[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t170091, NM(182), SITE(114926), t170092, uint32_t(1)); }); })}; invoke(t170089, NM(522), SITE(114927), t170090, uint32_t(2)); }); });
(void)({ const Value t170093 = P15_78388; ({ const Value t170094[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t170095 = T6_78387; ({ const Value t170096[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t170095, NM(182), SITE(114928), t170096, uint32_t(1)); }); })}; invoke(t170093, NM(522), SITE(114929), t170094, uint32_t(3)); }); });
{ double e_78389 = 0.0;
for (; (e_78389 < 5.0); (e_78389 = (e_78389 + 1.0))) {
(void)({ const Value t170098 = K2_78385; ({ const Value t170099[] = {({ Value t170101 = get(q2_78386, NM(78), SITE(114930)); add(t170101, ({ Value t170100 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t170100, e_78389); })); }), Value((num(get(q2_78386, NM(139), SITE(114931))) - 0.5)), ({ Obj* t170102 = object(5); copyInto(t170102, ({ const Value t170103 = K2_78385; ({ const Value t170104[] = {({ Value t170105 = get(q2_78386, NM(141), SITE(114932)); add(t170105, Value(e_78389)); })}; invoke(t170103, NM(379), SITE(114933), t170104, uint32_t(1)); }); })); t170102->put(NM(145), Value(((e_78389 < 2.0) ? 1.0 : (-1.0)))); t170102->put(NM(144), ((e_78389 == 3.0) ? TX(70) : TX(1317))); t170102->put(NM(58), ((e_78389 == 3.0) ? TX(978) : ({ 0.0; undefined; }))); t170102->put(NM(164), Value(((e_78389 == 4.0) ? 0.66 : 1.0))); Value{t170102}; })}; invoke(t170098, NM(157), SITE(114934), t170099, uint32_t(3)); }); });
} }
return undefined;
}
// ricedry 83257
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78431 = c[0]; Value q2_78432 = c[1]; Value T6_78433 = c[2]; 
double z_78434 = (num(get(K2_78431, NM(1580), SITE(115021))) - 0.2); const Value t170223 = K2_78431; needObject(t170223); Value c2_78435 = get(t170223, NM(160), SITE(115022)); Value css12_78436 = get(t170223, NM(263), SITE(115023)); double w_78437 = (7.0 + (5.0 * num(({ const Value t170224 = T6_78433; ({ const Value t170225[] = {Value(1.0)}; invoke(t170224, NM(158), SITE(115024), t170225, uint32_t(1)); }); })))); double a2_78438 = (num(get(q2_78432, NM(78), SITE(115025))) - w_78437); Value b_78439 = add(get(q2_78432, NM(78), SITE(115026)), Value(w_78437));
(void)({ const Value t170226 = c2_78435; invoke(t170226, NM(180), SITE(115027), nullptr, uint32_t(0)); });
{ double e_78442 = 0.0;
for (; (e_78442 <= 10.0); (e_78442 = (e_78442 + 1.0))) {
{
Value X_78443 = ({ const Value t170228[] = {Value(a2_78438), b_78439, Value((e_78442 / 10.0))}; call(G.mix3_261, undefined, t170228, uint32_t(3)); });
(void)({ const Value t170229 = c2_78435; ({ const Value t170230[] = {({ const Value t170231 = K2_78431; ({ const Value t170232[] = {X_78443, Value((z_78434 + 2.2))}; invoke(t170231, NM(323), SITE(115028), t170232, uint32_t(2)); }); }), ({ const Value t170233 = K2_78431; ({ const Value t170234[] = {f12695(X_78443, K2_78431), Value((z_78434 + 2.2))}; invoke(t170233, NM(324), SITE(115029), t170234, uint32_t(2)); }); })}; invoke(t170229, NM(186), SITE(115030), t170230, uint32_t(2)); }); });
}
} }
{ double e_78444 = 10.0;
for (; (e_78444 >= 0.0); (e_78444 = (e_78444 - 1.0))) {
{
Value X_78445 = ({ const Value t170236[] = {Value(a2_78438), b_78439, Value((e_78444 / 10.0))}; call(G.mix3_261, undefined, t170236, uint32_t(3)); });
(void)({ const Value t170237 = c2_78435; ({ const Value t170238[] = {({ const Value t170239 = K2_78431; ({ const Value t170240[] = {X_78445, Value(z_78434)}; invoke(t170239, NM(323), SITE(115031), t170240, uint32_t(2)); }); }), ({ const Value t170241 = K2_78431; ({ const Value t170242[] = {f12695(X_78445, K2_78431), Value(z_78434)}; invoke(t170241, NM(324), SITE(115032), t170242, uint32_t(2)); }); })}; invoke(t170237, NM(186), SITE(115033), t170238, uint32_t(2)); }); });
}
} }
(void)({ const Value t170243 = c2_78435; invoke(t170243, NM(185), SITE(115034), nullptr, uint32_t(0)); });
(void)({ const Value t170249 = ({ const Value t170244[] = {({ const Value t170245 = K2_78431; ({ const Value t170246[] = {({ const Value t170247 = get(K2_78431, NM(192), SITE(115035)); ({ const Value t170248[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t170247, NM(297), SITE(115036), t170248, uint32_t(1)); }); }), get(get(K2_78431, NM(192), SITE(115037)), NM(79), SITE(115038)), Value(0.08)}; invoke(t170245, NM(264), SITE(115039), t170246, uint32_t(3)); }); })}; call(css12_78436, undefined, t170244, uint32_t(1)); }); set(c2_78435, NM(27), t170249, SITE(115040)); t170249; });
(void)({ const Value t170250 = c2_78435; invoke(t170250, NM(182), SITE(115041), nullptr, uint32_t(0)); });
(void)({ const Value t170252 = ({ const Value t170251[] = {get(K2_78431, NM(49), SITE(115042)), Value(0.4)}; call(css12_78436, undefined, t170251, uint32_t(2)); }); set(c2_78435, NM(179), t170252, SITE(115043)); t170252; });
(void)({ const double t170253 = 0.8; set(c2_78435, NM(183), Value(t170253), SITE(115044)); t170253; });
(void)({ const Value t170254 = c2_78435; invoke(t170254, NM(184), SITE(115045), nullptr, uint32_t(0)); });
(void)({ const Value t170255 = c2_78435; invoke(t170255, NM(180), SITE(115046), nullptr, uint32_t(0)); });
{ double e_78446 = 1.0;
for (; (e_78446 < 6.0); (e_78446 = (e_78446 + 1.0))) {
{
double zz_78447 = (z_78434 + ((2.2 * e_78446) / 6.0));
(void)({ const Value t170257 = c2_78435; ({ const Value t170258[] = {({ const Value t170259 = K2_78431; ({ const Value t170260[] = {Value((a2_78438 + 0.4)), Value(zz_78447)}; invoke(t170259, NM(323), SITE(115047), t170260, uint32_t(2)); }); }), ({ const Value t170261 = K2_78431; ({ const Value t170262[] = {f12695(Value(a2_78438), K2_78431), Value(zz_78447)}; invoke(t170261, NM(324), SITE(115048), t170262, uint32_t(2)); }); })}; invoke(t170257, NM(187), SITE(115049), t170258, uint32_t(2)); }); });
(void)({ const Value t170263 = c2_78435; ({ const Value t170264[] = {({ const Value t170265 = K2_78431; ({ const Value t170266[] = {Value((num(b_78439) - 0.4)), Value(zz_78447)}; invoke(t170265, NM(323), SITE(115050), t170266, uint32_t(2)); }); }), ({ const Value t170267 = K2_78431; ({ const Value t170268[] = {f12695(b_78439, K2_78431), Value(zz_78447)}; invoke(t170267, NM(324), SITE(115051), t170268, uint32_t(2)); }); })}; invoke(t170263, NM(186), SITE(115052), t170264, uint32_t(2)); }); });
}
} }
(void)({ const Value t170272 = ({ const Value t170269[] = {({ const Value t170270 = get(K2_78431, NM(192), SITE(115053)); ({ const Value t170271[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t170270, NM(297), SITE(115054), t170271, uint32_t(1)); }); }), Value(0.5)}; call(css12_78436, undefined, t170269, uint32_t(2)); }); set(c2_78435, NM(179), t170272, SITE(115055)); t170272; });
(void)({ const double t170273 = 0.7; set(c2_78435, NM(183), Value(t170273), SITE(115056)); t170273; });
(void)({ const Value t170274 = c2_78435; invoke(t170274, NM(184), SITE(115057), nullptr, uint32_t(0)); });
(void)({ const Value t170275[] = {K2_78431, ({ Value t170276 = get(q2_78432, NM(78), SITE(115058)); add(t170276, Value(((w_78437 - 1.0) * std::sin((num(get(K2_78431, NM(154), SITE(115059))) * 0.08))))); }), Value((z_78434 + 1.4)), get(q2_78432, NM(141), SITE(115060)), made(SHAPE(1996), {Value((num(get(K2_78431, NM(154), SITE(115061))) * 1.8)), Value(((std::cos((num(get(K2_78431, NM(154), SITE(115062))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(980)})}; call(G.farmer_2756, undefined, t170275, uint32_t(5)); });
return undefined;
}
// coneAt 83964
Value w12744(const Call& c) { (void)c;     Value d_78741 = c[0]; Value h4_78742 = c[1]; Value n3_78743 = c[2]; 
return Value(({ double t171049 = (num(h4_78742) * (less(d_78741, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_78741)))) : ({ double t171048 = std::exp(((-(num(d_78741) - 300.0)) / 1750.0)); (t171048 * (1.0 - (0.05 * num(n3_78743)))); }))); (t171049 - (num(h4_78742) * 0.05)); }));
}
// function 84574
Value w12753(const Call& c) { (void)c;   const Value K2_78813 = c.fn->held_()[0];  Value q2_78816 = c[0]; 
return Value(((equal(get(q2_78816, NM(57), SITE(115656)), TX(61)) && ({ double t171147 = (num(get(q2_78816, NM(78), SITE(115657))) - 700.0); less(Value(t171147), get(K2_78813, NM(78), SITE(115658)), 0); })) && ({ Value t171148 = add(get(q2_78816, NM(76), SITE(115659)), Value(700.0)); less(t171148, get(K2_78813, NM(78), SITE(115660)), 1); })));
}
// function 85071
Value w12798(const Call& c) { (void)c;   const double a2_79183 = num(c.fn->held_()[0]); const double w2_79184 = num(c.fn->held_()[1]); const double y2_79185 = num(c.fn->held_()[2]);  Value __79188 = c[0]; Value e_79189 = c[1]; 
return listed({Value(((a2_79183 - w2_79184) + ((num(e_79189) * w2_79184) / 12.0))), Value((y2_79185 - (truthy(double(i32(num(e_79189)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// shadow2 85700
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79617 = c[0]; Value P15_79618 = c[1]; Value l_79619 = c[2]; Value t173608 = c[3]; if (t173608.undef()) t173608 = Value(0.13); Value a2_79620 = t173608; 
if (less(get(get(K2_79617, NM(192), SITE(117165)), NM(292), SITE(117166)), Value(0.05), 1)) {
(void)({ const Value t173609 = P15_79618; ({ const Value t173610[] = {({ const Value t173611 = l_79619; ({ const Value t173612[] = {Value(function(w12850, "", 1, {K2_79617, P15_79618}, 2))}; invoke(t173611, NM(16), SITE(117167), t173612, uint32_t(1)); }); }), ({ const Value t173613[] = {K2_79617, Value((num(a2_79620) * num(get(get(K2_79617, NM(192), SITE(117168)), NM(292), SITE(117169)))))}; call(G.shade7_2823, undefined, t173613, uint32_t(2)); }), Value(false)}; invoke(t173609, NM(275), SITE(117170), t173610, uint32_t(3)); }); });
}
return undefined;
}
// function 86853
Value w12936(const Call& c) { (void)c;   const Value K2_80208 = c.fn->held_()[0]; const Value i_80209 = c.fn->held_()[1]; const Value P15_80211 = c.fn->held_()[2];   
(void)({ const Value t175395 = K2_80208; ({ const Value t175396[] = {TX(1335), ({ Value t175397 = get(i_80209, NM(78), SITE(118138)); add(t175397, Value((num(get(P15_80211, NM(145), SITE(118139))) * 13.0))); }), Value((num(get(i_80209, NM(139), SITE(118140))) - 0.5)), made(SHAPE(2014), {Value(1.0), get(K2_80208, NM(154), SITE(118141)), TX(8495), Value(0.86)})}; invoke(t175395, NM(1114), SITE(118142), t175396, uint32_t(4)); }); });
(void)({ const Value t175398 = K2_80208; ({ const Value t175399[] = {TX(1335), ({ Value t175400 = get(i_80209, NM(78), SITE(118143)); add(t175400, Value((num(get(P15_80211, NM(145), SITE(118144))) * 16.6))); }), Value((num(get(i_80209, NM(139), SITE(118145))) - 0.5)), made(SHAPE(2015), {Value((-1.0)), add(get(K2_80208, NM(154), SITE(118146)), Value(2.0)), TX(6933), Value(0.86), Value(0.7)})}; invoke(t175398, NM(1114), SITE(118147), t175399, uint32_t(4)); }); });
(void)({ double t175402 = ({ Value t175401 = get(i_80209, NM(78), SITE(118148)); (num(t175401) - (num(get(P15_80211, NM(145), SITE(118149))) * 4.0)); }); double t175403 = (num(get(i_80209, NM(139), SITE(118150))) - 1.0); Value t175404 = get(i_80209, NM(137), SITE(118151)); f3198(K2_80208, Value(t175402), Value(t175403), t175404, get(P15_80211, NM(145), SITE(118152)), undefined); });
(void)({ double t175406 = ({ Value t175405 = get(i_80209, NM(78), SITE(118153)); (num(t175405) - (num(get(P15_80211, NM(145), SITE(118154))) * 5.4)); }); double t175407 = (num(get(i_80209, NM(139), SITE(118155))) - 1.0); Value t175408 = add(get(i_80209, NM(137), SITE(118156)), Value(1.0)); f3198(K2_80208, Value(t175406), Value(t175407), t175408, Value((-num(get(P15_80211, NM(145), SITE(118157))))), undefined); });
return undefined;
}
// rgb6 87146
Value w12970(const Call& c) { (void)c;     Value a2_80437 = c[0]; Value b_80438 = c[1]; Value t_80439 = c[2]; 
return ({ const Value t175950 = a2_80437; ({ const Value t175951[] = {Value(function(w12971, "", 2, {b_80438, t_80439}, 2))}; invoke(t175950, NM(16), SITE(118543), t175951, uint32_t(1)); }); });
}
// species 87383
Value w13002(const Call& c) { (void)c;     Value r_80562 = c[0]; 
return (less(r_80562, Value(0.22), 0) ? listed({TX(2113), Value(5.0), Value(11.0)}) : (less(r_80562, Value(0.4), 0) ? listed({TX(2175), Value(2.0), Value(4.6)}) : (less(r_80562, Value(0.92), 0) ? listed({TX(261), Value(0.5), Value(1.2)}) : listed({TX(1955), Value(0.7), Value(1.6)}))));
}
// species 89722
Value w13155(const Call& c) { (void)c;     Value r_80968 = c[0]; 
return (less(r_80968, Value(0.5), 0) ? listed({TX(7921), Value(7.0), Value(12.0)}) : listed({TX(8632), Value(7.0), Value(12.0)}));
}
// share5 90041
Value w13200(const Call& c) { (void)c;     Value K2_81142 = c[0]; Value X_81143 = c[1]; Value k_81144 = c[2]; 
return ({ const Value t177275 = get(K2_81142, NM(150), SITE(119208)); ({ const Value t177276[] = {X_81143, Value(function(w13201, "", 1, {k_81144}, 2))}; invoke(t177275, NM(329), SITE(119209), t177276, uint32_t(2)); }); });
}
// s2 92933
Value f13394(double x_82521, double y_82522, double lean5_82517) { 
return listed({Value((x_82521 + (y_82522 * lean5_82517))), Value(y_82522)});
}
// function 93028
Value w13401(const Call& c) { (void)c;     Value __82587 = c[0]; Value e_82588 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_82588) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_82588) * 3.4)))})});
}
// glades 94740
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value X_83688 = c[0]; Value z_83689 = c[1]; Value base11_83690 = c[2]; Value k_83691 = c[3]; Value sd_83692 = c[4]; 
Value q2_83693 = ({ const Value t184977[] = {sd_83692, add(Value(1440.0), k_83691), Value((num(X_83688) / ((num(z_83689) * 0.22) + 90.0)))}; call(G.noise_265, undefined, t184977, uint32_t(3)); }); double up6_83694 = Jmax(0.0, (num(base11_83690) - 5.5));
if (less(z_83689, Value(58.0), 0)) {
return Value(({ double t184978 = ((G.CANAL_3095 + 1.0) + up6_83694); Jmax(t184978, ((num(base11_83690) - 1.0) - (up6_83694 * 0.2))); }));
}
if (less(z_83689, Value(78.0), 0)) {
return Value(((G.CANAL_3095 + up6_83694) - 1.5));
}
return Value(({ double t184981 = (({ double t184980 = G.CANAL_3095; (t184980 + (up6_83694 * num(({ const Value t184979[] = {z_83689, Value(700.0), Value(90.0)}; call(G.ease_263, undefined, t184979, uint32_t(3)); })))); }) + 0.5); (t184981 + (0.22 * num(q2_83693))); }));
}
// flow 97388
Value w13833(const Call& c) { (void)c;     Value t_84678 = c[0]; Value v_84679 = c[1]; Value len3_84680 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_84678) * num(v_84679)), num(len3_84680))), len3_84680)), num(len3_84680)));
}
// half6 97421
double f13847(Value z_84723, Value d_84721) { 
return std::sqrt(Jmax(0.0, ({ double t186979 = ({ Value t186978 = get(d_84721, NM(121), SITE(124844)); (num(t186978) * num(get(d_84721, NM(121), SITE(124845)))); }); (t186979 - Jpow((num(z_84723) - num(get(d_84721, NM(1727), SITE(124846)))), 2.0)); })));
}
// css32 97812
Value w13859(const Call& c) { (void)c;     Value q2_84748 = c[0]; 
return glue({TX(1892), Value(double(i32(num(element(q2_84748, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_84748, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_84748, 2.0))) | i32(0.0))), TX(22)});
}
// open5 98759
Value w13886(const Call& c) { (void)c;     Value K2_84831 = c[0]; Value t_84832 = c[1]; 
return ({ const bool t187183 = !!truthy(get(t_84832, NM(77), SITE(124993))); !t187183 ? Value(t187183) : ({ const Value t187181 = get(t_84832, NM(77), SITE(124994)); ({ const Value t187182[] = {Value(function(w13887, "", 1, {K2_84831}, 2))}; invoke(t187181, NM(56), SITE(124995), t187182, uint32_t(1)); }); }); });
}
// space 99070
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value y_84859 = c[0]; 
return ({ const Value t187217[] = {G.LOW8_3261, G.TOP5_3260, ({ const Value t187218[] = {y_84859, Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t187218, uint32_t(3)); })}; call(G.mixc2_2024, undefined, t187217, uint32_t(3)); });
}
// dot2 99332
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84875 = c[0]; Value x_84876 = c[1]; Value y_84877 = c[2]; Value r_84878 = c[3]; Value col_84879 = c[4]; Value a2_84880 = c[5]; 
(void)({ const Value t187243 = ({ const Value t187242[] = {col_84879, a2_84880}; call(G.css2_2023, undefined, t187242, uint32_t(2)); }); set(c2_84875, NM(27), t187243, SITE(125050)); t187243; });
(void)({ const Value t187244 = c2_84875; invoke(t187244, NM(180), SITE(125051), nullptr, uint32_t(0)); });
(void)({ const Value t187245 = c2_84875; ({ const Value t187246[] = {x_84876, y_84877, r_84878, Value(0.0), Value(G.TAU50_3258)}; invoke(t187245, NM(196), SITE(125052), t187246, uint32_t(5)); }); });
(void)({ const Value t187247 = c2_84875; invoke(t187247, NM(182), SITE(125053), nullptr, uint32_t(0)); });
return undefined;
}
// surveyor 100547
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85259 = c[0]; Value q2_85260 = c[1]; Value T6_85261 = c[2]; 
Value P15_85262 = ({ const Value t188277[] = {K2_85259, T6_85261}; call(G.small8_3371, undefined, t188277, uint32_t(2)); });
(void)({ const Value t188278 = P15_85262; ({ const Value t188279[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t188278, NM(276), SITE(125628), t188279, uint32_t(3)); }); });
(void)({ const Value t188280 = P15_85262; ({ const Value t188281[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t188282 = T6_85261; ({ const Value t188283[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t188282, NM(182), SITE(125629), t188283, uint32_t(1)); }); })}; invoke(t188280, NM(113), SITE(125630), t188281, uint32_t(5)); }); });
(void)({ const Value t188284[] = {K2_85259, Value((num(get(q2_85260, NM(78), SITE(125631))) - 0.9)), get(q2_85260, NM(139), SITE(125632)), made(SHAPE(2096), {Value(1.0), TX(979), ({ Value t188285 = G.HUE3_3379; element(t188285, double(i32(num(get(q2_85260, NM(141), SITE(125633)))) & i32(3.0))); })})}; call(G.who_3380, undefined, t188284, uint32_t(4)); });
(void)({ const Value t188286[] = {K2_85259, add(get(q2_85260, NM(78), SITE(125634)), Value(13.0)), get(q2_85260, NM(139), SITE(125635)), made(SHAPE(2097), {Value((-1.0)), ({ Value t188287 = G.HUE3_3379; element(t188287, double(i32(num(add(get(q2_85260, NM(141), SITE(125636)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3380, undefined, t188286, uint32_t(4)); });
(void)({ const Value t188288 = P15_85262; ({ const Value t188289[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t188290 = T6_85261; ({ const Value t188291[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t188290, NM(182), SITE(125637), t188291, uint32_t(1)); }); }), Value(1.6)}; invoke(t188288, NM(276), SITE(125638), t188289, uint32_t(3)); }); });
return undefined;
}
// H6 100858
double f14002(Value u_85412) { 
return (5.1 + (0.7 * num(u_85412)));
}
Value w14002(const Call& c) { (void)c;  return Value(f14002(c[0])); }
// greenhouse 101753
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85763 = c[0]; Value i_85764 = c[1]; Value T6_85765 = c[2]; 
Value P15_85766 = ({ const Value t189693[] = {K2_85763, i_85764, T6_85765}; call(G.begin2_3370, undefined, t189693, uint32_t(3)); }); Value mat5_85767 = ({ const Value t189694[] = {K2_85763, T6_85765}; call(G.matOf_3387, undefined, t189694, uint32_t(2)); }); Value k_85768 = get(get(K2_85763, NM(192), SITE(126430)), NM(224), SITE(126431));
for (Walk t189695(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t189695.next();) { const Value t189696 = listOf(t189695.now()); Value x_85769 = element(t189696, 0.0); Value R5_85770 = element(t189696, 1.0);
(void)f3660(K2_85763, P15_85766, x_85769, R5_85770, made(SHAPE(2109), {mat5_85767, add(get(i_85764, NM(137), SITE(126432)), x_85769), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t189697 = P15_85766; ({ const Value t189698[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t189699[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_85767, undefined, t189699, uint32_t(1)); })}; invoke(t189697, NM(113), SITE(126433), t189698, uint32_t(5)); }); });
(void)({ const Value t189700 = P15_85766; ({ const Value t189701[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t189702[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_85767, undefined, t189702, uint32_t(1)); }), Value(true)}; invoke(t189700, NM(262), SITE(126434), t189701, uint32_t(5)); }); });
(void)({ const Value t189703 = P15_85766; ({ const Value t189704[] = {TX(8977), Value(30.0), Value(1.6), Value(1.3), ({ const Value t189705 = K2_85763; ({ const Value t189706[] = {({ const Value t189707 = K2_85763; ({ const Value t189708[] = {({ const Value t189709 = mat5_85767; ({ const Value t189710[] = {G.WHITE25_3360}; invoke(t189709, NM(1731), SITE(126435), t189710, uint32_t(1)); }); }), G.MINT2_3366, Value((0.7 * num(k_85768)))}; invoke(t189707, NM(264), SITE(126436), t189708, uint32_t(3)); }); }), Value(0.95)}; invoke(t189705, NM(263), SITE(126437), t189706, uint32_t(2)); }); })}; invoke(t189703, NM(39), SITE(126438), t189704, uint32_t(5)); }); });
(void)({ const Value t189711[] = {K2_85763, add(get(i_85764, NM(78), SITE(126439)), Value(24.0)), Value((num(get(i_85764, NM(139), SITE(126440))) - 2.0)), made(SHAPE(2096), {Value((-1.0)), TX(979), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3380, undefined, t189711, uint32_t(4)); });
return undefined;
}
// oldrover 101878
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85847 = c[0]; Value q2_85848 = c[1]; 
(void)({ const Value t189903 = K2_85847; ({ const Value t189904[] = {made(SHAPE(549), {TX(2334), get(q2_85848, NM(141), SITE(126568)), get(q2_85848, NM(78), SITE(126569)), Value((less(({ const Value t189905 = q2_85848; ({ const Value t189906[] = {Value(1.0)}; invoke(t189905, NM(158), SITE(126570), t189906, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8968), Value(0.0), Value(1.0), Value(true)}), get(q2_85848, NM(139), SITE(126571)), Value(function(w14079, "", 1, {q2_85848, K2_85847}, 2))}; invoke(t189903, NM(1583), SITE(126572), t189904, uint32_t(3)); }); });
if (less(({ const Value t189907 = q2_85848; ({ const Value t189908[] = {Value(2.0)}; invoke(t189907, NM(158), SITE(126573), t189908, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t189909[] = {K2_85847, add(get(q2_85848, NM(78), SITE(126574)), Value(3.4)), get(q2_85848, NM(139), SITE(126575)), made(SHAPE(1442), {Value((-1.0)), TX(979)})}; call(G.who_3380, undefined, t189909, uint32_t(4)); });
}
return undefined;
}
// robot 101913
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85866 = c[0]; Value q2_85867 = c[1]; Value T6_85868 = c[2]; 
const Value t189963 = listOf(({ const Value t189959[] = {({ Value t189962 = get(K2_85866, NM(154), SITE(126618)); add(t189962, Value((200.0 * num(({ const Value t189960 = q2_85867; ({ const Value t189961[] = {Value(1.0)}; invoke(t189960, NM(158), SITE(126619), t189961, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3373, undefined, t189959, uint32_t(3)); })); Value u_85869 = element(t189963, 0.0); Value dir_85870 = element(t189963, 1.0); Value X_85871 = add(get(q2_85867, NM(78), SITE(126620)), u_85869); Value m3_85872 = get(T6_85868, NM(265), SITE(126621)); Value x_85873 = ({ const Value t189964 = K2_85866; ({ const Value t189965[] = {X_85871, get(q2_85867, NM(139), SITE(126622))}; invoke(t189964, NM(323), SITE(126623), t189965, uint32_t(2)); }); }); Value y_85874 = add(({ const Value t189966 = K2_85866; ({ const Value t189967[] = {(less(get(q2_85867, NM(139), SITE(126629)), Value(52.0), 0) ? ({ const Value t189968 = get(K2_85866, NM(150), SITE(126624)); ({ const Value t189969[] = {X_85871}; invoke(t189968, NM(42), SITE(126625), t189969, uint32_t(1)); }); }) : ({ const Value t189970 = get(K2_85866, NM(79), SITE(126626)); ({ const Value t189971[] = {X_85871, get(q2_85867, NM(139), SITE(126627))}; invoke(t189970, NM(54), SITE(126628), t189971, uint32_t(2)); }); })), get(q2_85867, NM(139), SITE(126630))}; invoke(t189966, NM(324), SITE(126631), t189967, uint32_t(2)); }); }), Value(1.0)); Value P15_85875 = ({ const Value t189972[] = {K2_85866, x_85873, y_85874, m3_85872, get(T6_85868, NM(269), SITE(126632)), dir_85870}; call(G.pen5_2707, undefined, t189972, uint32_t(6)); }); Value f3_85876 = get(T6_85868, NM(182), SITE(126633)); bool hi_85877 = (std::fabs((num(X_85871) - num(get(K2_85866, NM(78), SITE(126634))))) < 16.0); Value t_85878 = get(K2_85866, NM(154), SITE(126635));
(void)({ const double t189973 = 0.9; set(get(K2_85866, NM(160), SITE(126636)), NM(183), Value(t189973), SITE(126637)); t189973; });
(void)({ const Value t189974 = T6_85868; ({ const Value t189975[] = {x_85873, y_85874, Value(0.8)}; invoke(t189974, NM(341), SITE(126638), t189975, uint32_t(3)); }); });
for (Walk t189976(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t189976.next();) { Value e_85880 = t189976.now();
(void)({ const Value t189977 = P15_85875; ({ const Value t189978[] = {e_85880, Value(0.17), Value(0.17), ({ const Value t189979[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_85876, undefined, t189979, uint32_t(1)); }), Value(true)}; invoke(t189977, NM(262), SITE(126639), t189978, uint32_t(5)); }); });
}
(void)({ const Value t189980 = P15_85875; ({ const Value t189981[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t189982[] = {({ Value t189983 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t189983, Jmod(num(get(q2_85867, NM(141), SITE(126640))), 3.0)); })}; call(f3_85876, undefined, t189982, uint32_t(1)); })}; invoke(t189980, NM(522), SITE(126641), t189981, uint32_t(2)); }); });
(void)({ const Value t189984 = P15_85875; ({ const Value t189985[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t189984, NM(276), SITE(126642), t189985, uint32_t(3)); }); });
(void)({ const Value t189986 = P15_85875; ({ const Value t189987[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t189988[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_85876, undefined, t189988, uint32_t(1)); })}; invoke(t189986, NM(113), SITE(126643), t189987, uint32_t(5)); }); });
double w_85879 = (std::sin(num(({ double t189989 = (num(t_85878) * 0.7); add(Value(t189989), get(q2_85867, NM(141), SITE(126644))); }))) * 0.06);
(void)({ const Value t189990 = P15_85875; ({ const Value t189991[] = {Value((0.1 + w_85879)), Value(1.63), Value(0.08), ({ const Value t189992 = K2_85866; ({ const Value t189993[] = {G.CYAN2_3362, Value(0.95)}; invoke(t189992, NM(263), SITE(126645), t189993, uint32_t(2)); }); }), Value(false)}; invoke(t189990, NM(262), SITE(126646), t189991, uint32_t(5)); }); });
(void)({ const Value t189994 = P15_85875; ({ const Value t189995[] = {Value((0.3 + w_85879)), Value(1.63), Value(0.08), ({ const Value t189996 = K2_85866; ({ const Value t189997[] = {G.CYAN2_3362, Value(0.95)}; invoke(t189996, NM(263), SITE(126647), t189997, uint32_t(2)); }); }), Value(false)}; invoke(t189994, NM(262), SITE(126648), t189995, uint32_t(5)); }); });
(void)({ const Value t189998 = P15_85875; ({ const Value t189999[] = {listed({(hi_85877 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_85878) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t189998, NM(276), SITE(126649), t189999, uint32_t(3)); }); });
return undefined;
}
// office 103852
Value w14230(const Call& c) { Globals& G = *now_; (void)c;     Value l_86638 = restArgs(c, 0); 
return ({ Arr* t191315 = array(3); t191315->push(TX(8999)); t191315->push(G.office__7554); spread(t191315, l_86638); const Value t191315r = call(G.whole_3494, undefined, t191315->a, uint32_t(t191315->n)); keep(t191315); t191315r; });
}
// goldhall 106163
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87384 = c[0]; Value i_87385 = c[1]; Value T6_87386 = c[2]; 
Value P15_87387 = ({ const Value t193248[] = {K2_87384, T6_87386}; call(G.at9_3543, undefined, t193248, uint32_t(2)); }); Value f3_87388 = ({ const Value t193249[] = {K2_87384}; call(G.near6_2704, undefined, t193249, uint32_t(1)); }); Value gold2_87389 = ({ const Value t193250[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_87388, undefined, t193250, uint32_t(1)); }); Value dk_87390 = ({ const Value t193251[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_87388, undefined, t193251, uint32_t(1)); }); Value top3_87391 = ({ const Value t193252[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_87388, undefined, t193252, uint32_t(1)); }); double w_87392 = 14.0;
(void)({ const Value t193253 = P15_87387; ({ const Value t193254[] = {({ const Value t193255 = global(NM(175), SITE(128265)); ({ const Value t193256[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w14342, "", 2, {}, 2))}; invoke(t193255, NM(131), SITE(128266), t193256, uint32_t(2)); }); }), ({ const Value t193257 = K2_87384; ({ const Value t193258[] = {({ const Value t193259 = K2_87384; ({ const Value t193260[] = {get(get(K2_87384, NM(192), SITE(128267)), NM(303), SITE(128268)), ({ const Value t193261 = get(K2_87384, NM(192), SITE(128269)); ({ const Value t193262[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t193261, NM(297), SITE(128270), t193262, uint32_t(1)); }); }), Value(0.42)}; invoke(t193259, NM(264), SITE(128271), t193260, uint32_t(3)); }); })}; invoke(t193257, NM(263), SITE(128272), t193258, uint32_t(1)); }); }), Value(false)}; invoke(t193253, NM(275), SITE(128273), t193254, uint32_t(3)); }); });
(void)({ const Value t193263[] = {K2_87384, P15_87387, listed({listed({Value((-22.0)), Value(15.0), TX(2461)}), listed({Value((-16.0)), Value(13.0), TX(8983)}), listed({Value(14.0), Value(14.0), TX(2461)}), listed({Value(21.0), Value(11.0), TX(2425)}), listed({Value(26.0), Value(13.0), TX(2386)})}), get(i_87385, NM(137), SITE(128274))}; call(G.trees_3548, undefined, t193263, uint32_t(4)); });
(void)({ const Value t193264 = P15_87387; ({ const Value t193265[] = {Value((((-w_87392) / 2.0) - 0.7)), Value((-0.1)), Value((w_87392 + 1.4)), Value(0.5), ({ const Value t193266[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_87388, undefined, t193266, uint32_t(1)); })}; invoke(t193264, NM(113), SITE(128275), t193265, uint32_t(5)); }); });
(void)({ const Value t193267 = P15_87387; ({ const Value t193268[] = {Value(((-w_87392) / 2.0)), Value(0.4), Value(w_87392), Value(3.4), ({ const Value t193269[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_87388, undefined, t193269, uint32_t(1)); })}; invoke(t193267, NM(113), SITE(128276), t193268, uint32_t(5)); }); });
(void)({ const Value t193270 = P15_87387; ({ const Value t193271[] = {({ const Value t193272 = global(NM(175), SITE(128277)); ({ const Value t193273[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w14343, "", 2, {Value(w_87392)}, 2))}; invoke(t193272, NM(131), SITE(128278), t193273, uint32_t(2)); }); }), ({ const Value t193274[] = {element(G.WOOD4_3532, 1.0)}; call(f3_87388, undefined, t193274, uint32_t(1)); }), Value(1.6)}; invoke(t193270, NM(276), SITE(128279), t193271, uint32_t(3)); }); });
(void)({ const Value t193275 = P15_87387; ({ const Value t193276[] = {Value((((-w_87392) / 2.0) - 1.2)), Value(3.8), Value((w_87392 + 2.4)), Value(0.3), gold2_87389, Value(false)}; invoke(t193275, NM(113), SITE(128280), t193276, uint32_t(6)); }); });
(void)({ const Value t193277 = P15_87387; ({ const Value t193278[] = {Value(((-w_87392) / 2.0)), Value(4.1), Value(w_87392), Value(3.0), gold2_87389}; invoke(t193277, NM(113), SITE(128281), t193278, uint32_t(5)); }); });
(void)({ const Value t193279 = P15_87387; ({ const Value t193280[] = {({ const Value t193281 = global(NM(175), SITE(128282)); ({ const Value t193282[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w14344, "", 2, {Value(w_87392)}, 2))}; invoke(t193281, NM(131), SITE(128283), t193282, uint32_t(2)); }); }), dk_87390, Value(1.2)}; invoke(t193279, NM(276), SITE(128284), t193280, uint32_t(3)); }); });
(void)({ const Value t193283 = P15_87387; ({ const Value t193284[] = {listed({listed({listed({Value((((-w_87392) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_87392 / 2.0) + 1.2)), Value(4.9)})})}), dk_87390, Value(1.0)}; invoke(t193283, NM(276), SITE(128285), t193284, uint32_t(3)); }); });
(void)({ const Value t193285[] = {K2_87384, P15_87387, Value(0.0), Value(w_87392), Value(7.0), Value(1.7), top3_87391, made(SHAPE(617), {TX(195), Value(2.0), Value(0.6)})}; call(G.roof2_3445, undefined, t193285, uint32_t(8)); });
(void)({ const Value t193286 = P15_87387; ({ const Value t193287[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_87389}; invoke(t193286, NM(113), SITE(128286), t193287, uint32_t(5)); }); });
(void)({ const Value t193288 = P15_87387; ({ const Value t193289[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_87390, Value(1.0)}; invoke(t193288, NM(276), SITE(128287), t193289, uint32_t(3)); }); });
(void)({ const Value t193290[] = {K2_87384, P15_87387, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_87391, made(SHAPE(617), {TX(195), Value(1.7), Value(0.5)})}; call(G.roof2_3445, undefined, t193290, uint32_t(8)); });
(void)({ const Value t193291 = P15_87387; ({ const Value t193292[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_87389}; invoke(t193291, NM(275), SITE(128288), t193292, uint32_t(2)); }); });
(void)({ const Value t193293[] = {K2_87384, ({ const Value t193294[] = {K2_87384, ({ const Value t193295 = P15_87387; ({ const Value t193296[] = {Value(0.0)}; invoke(t193295, NM(114), SITE(128289), t193296, uint32_t(1)); }); }), ({ const Value t193297 = P15_87387; ({ const Value t193298[] = {Value((-0.4))}; invoke(t193297, NM(271), SITE(128290), t193298, uint32_t(1)); }); }), get(P15_87387, NM(265), SITE(128291)), get(T6_87386, NM(49), SITE(128292))}; call(G.pen6_3427, undefined, t193294, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3565, undefined, t193293, uint32_t(5)); });
if (less(({ const Value t193299[] = {K2_87384}; call(G.eve3_3436, undefined, t193299, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t193300[] = {K2_87384, P15_87387, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3441, undefined, t193300, uint32_t(8)); });
}
return undefined;
}
// fieldshrine 106966
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87892 = c[0]; Value q2_87893 = c[1]; Value T6_87894 = c[2]; 
Value P15_87895 = ({ const Value t194637[] = {K2_87892, T6_87894}; call(G.at10_3582, undefined, t194637, uint32_t(2)); }); Value f3_87896 = ({ const Value t194638[] = {K2_87892}; call(G.near6_2704, undefined, t194638, uint32_t(1)); });
(void)({ const Value t194639[] = {K2_87892, P15_87895, Value((-1.6)), Value(8.0), TX(2393), ({ const Value t194640[] = {get(q2_87893, NM(141), SITE(129005)), Value(6.0)}; call(G.mod2_3490, undefined, t194640, uint32_t(2)); })}; call(G.grow2_3477, undefined, t194639, uint32_t(6)); });
(void)({ const Value t194641[] = {K2_87892, P15_87895, Value(2.4), Value(6.0), TX(8983), ({ const Value t194642[] = {add(get(q2_87893, NM(141), SITE(129006)), Value(1.0)), Value(6.0)}; call(G.mod2_3490, undefined, t194642, uint32_t(2)); })}; call(G.grow2_3477, undefined, t194641, uint32_t(6)); });
(void)({ const Value t194643[] = {K2_87892, P15_87895, Value((-0.6)), Value(2.4), G.VERM_3421, Value(object())}; call(G.torii_3447, undefined, t194643, uint32_t(6)); });
(void)({ const Value t194644 = P15_87895; ({ const Value t194645[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t194646[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_87896, undefined, t194646, uint32_t(1)); })}; invoke(t194644, NM(113), SITE(129007), t194645, uint32_t(5)); }); });
(void)({ const Value t194647 = P15_87895; ({ const Value t194648[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t194649[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_87896, undefined, t194649, uint32_t(1)); })}; invoke(t194647, NM(113), SITE(129008), t194648, uint32_t(5)); }); });
(void)({ const Value t194650 = P15_87895; ({ const Value t194651[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t194652[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_87896, undefined, t194652, uint32_t(1)); })}; invoke(t194650, NM(275), SITE(129009), t194651, uint32_t(2)); }); });
return undefined;
}
// tsunamisign 107445
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88257 = c[0]; Value q2_88258 = c[1]; Value T6_88259 = c[2]; 
Value P15_88260 = ({ const Value t195717[] = {K2_88257, T6_88259}; call(G.at10_3582, undefined, t195717, uint32_t(2)); }); Value f3_88261 = ({ const Value t195718[] = {K2_88257}; call(G.near6_2704, undefined, t195718, uint32_t(1)); });
(void)({ const Value t195719[] = {K2_88257, P15_88260, Value(0.0), Value(2.6)}; call(G.mast3_3591, undefined, t195719, uint32_t(4)); });
(void)({ const Value t195720 = P15_88260; ({ const Value t195721[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t195722[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_88261, undefined, t195722, uint32_t(1)); })}; invoke(t195720, NM(113), SITE(129665), t195721, uint32_t(5)); }); });
(void)({ const Value t195723 = P15_88260; ({ const Value t195724[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t195725[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_88261, undefined, t195725, uint32_t(1)); }), Value(false)}; invoke(t195723, NM(275), SITE(129666), t195724, uint32_t(3)); }); });
(void)({ const Value t195726 = P15_88260; ({ const Value t195727[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t195728[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_88261, undefined, t195728, uint32_t(1)); }), null}; invoke(t195726, NM(522), SITE(129667), t195727, uint32_t(3)); }); });
(void)({ const Value t195729 = P15_88260; ({ const Value t195730[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t195731[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_88261, undefined, t195731, uint32_t(1)); }), Value(false)}; invoke(t195729, NM(262), SITE(129668), t195730, uint32_t(5)); }); });
(void)({ const Value t195732 = P15_88260; ({ const Value t195733[] = {TX(9119), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t195732, NM(39), SITE(129669), t195733, uint32_t(5)); }); });
(void)({ const Value t195734 = P15_88260; ({ const Value t195735[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t195736[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_88261, undefined, t195736, uint32_t(1)); })}; invoke(t195734, NM(113), SITE(129670), t195735, uint32_t(5)); }); });
(void)({ const Value t195737 = P15_88260; ({ const Value t195738[] = {TX(9119), Value(0.0), Value(1.32), Value(0.22), ({ const Value t195739[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_88261, undefined, t195739, uint32_t(1)); })}; invoke(t195737, NM(39), SITE(129671), t195738, uint32_t(5)); }); });
return undefined;
}
// knot 109059
Value w14602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88811 = c[0]; 
Value q2_88812 = ({ const Value t197005 = get(self, NM(755), SITE(130335)); ({ const Value t197006[] = {i_88811}; invoke(t197005, NM(197), SITE(130336), t197006, uint32_t(1)); }); });
if (!truthy(q2_88812)) {
{
Value p_88813 = ({ const Value t197007 = self; ({ const Value t197008[] = {Value((num(i_88811) * G.KNOT_3664)), G.P11_3674}; invoke(t197007, NM(54), SITE(130337), t197008, uint32_t(2)); }); });
if (less(get(get(self, NM(755), SITE(130338)), NM(198), SITE(130339)), Value(2000.0), 1)) {
(void)({ const Value t197009 = get(self, NM(755), SITE(130340)); invoke(t197009, NM(199), SITE(130341), nullptr, uint32_t(0)); });
}
(void)({ const Value t197010 = get(self, NM(755), SITE(130342)); ({ const Value t197011[] = {i_88811, (q2_88812 = listed({get(p_88813, NM(7), SITE(130343)), get(p_88813, NM(139), SITE(130344))}))}; invoke(t197010, NM(200), SITE(130345), t197011, uint32_t(2)); }); });
}
}
return q2_88812;
}
// breathe 109207
Value w14622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88913 = c[0]; 
(void)({ const Value t197142 = self; ({ const Value t197143[] = {s2_88913, Value(function(w14623, "", 1, {self}, 2))}; invoke(t197142, NM(1885), SITE(130447), t197143, uint32_t(2)); }); });
return undefined;
}
// function 113487
Value w14933(const Call& c) { (void)c;   const Value s2_90490 = c.fn->held_()[0];  Value q2_90494 = c[0]; 
return Value(((!truthy(get(q2_90494, NM(77), SITE(132078))) && less(s2_90490, get(q2_90494, NM(78), SITE(132079)), 1)) && less(s2_90490, get(q2_90494, NM(76), SITE(132080)), 0)));
}
// function 113677
Value w14973(const Call& c) { (void)c;     Value f3_90707 = c[0]; 
return Value(((-num(get(f3_90707, NM(1764), SITE(132314)))) - 0.5));
}
// function 113856
Value w15018(const Call& c) { (void)c;     Value f3_90959 = c[0]; 
return add(get(f3_90959, NM(1779), SITE(132478)), Value(0.5));
}
// function 114139
Value w15104(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0]; const Value e_91373 = c.fn->held_()[1];  Value f3_91375 = c[0]; 
return add(({ const Value t200772[] = {f3_91375}; call(o_91365, undefined, t200772, uint32_t(1)); }), e_91373);
}
// function 114140
Value w15106(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0]; const Value e_91373 = c.fn->held_()[1];  Value f3_91377 = c[0]; 
return ({ Value t200775 = ({ const Value t200774[] = {f3_91377}; call(o_91365, undefined, t200774, uint32_t(1)); }); add(t200775, Value((num(e_91373) * 0.84))); });
}
// function 114559
Value w15172(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91722 = c.fn->held_()[0];  Value q2_91741 = c[0]; 
return Value(({ double t201333 = std::fabs((num(get(q2_91741, NM(78), SITE(133339))) - num(s2_91722))); less(Value(t201333), add(get(G.STOP_824, NM(131), SITE(133340)), Value(20.0)), 0); }));
}
// add11 114588
Value f15179(Value key7_91767, double w_91768, double lo_91769, double hi_91770, double want_91771, Value paint4_91772, Value sun_91773, Value D10_91763) { if (missing(sun_91773)) sun_91773 = Value(false); 
if (!truthy(({ const Value t201361 = D10_91763; ({ const Value t201362[] = {key7_91767}; invoke(t201361, NM(58), SITE(133372), t201362, uint32_t(1)); }); }))) {
(void)({ const Value t201363 = D10_91763; ({ const Value t201364[] = {key7_91767, made(SHAPE(2185), {key7_91767, Value(w_91768), Value(lo_91769), Value(hi_91770), Value(30.0), Value(want_91771), paint4_91772, TX(194), sun_91773})}; invoke(t201363, NM(200), SITE(133373), t201364, uint32_t(2)); }); });
}
return undefined;
}
// aside3 116380
Value w15284(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92082 = c[0]; 
double a2_92084 = ((f15285(1.0, n3_92082) * 2.0) - 1.0);
return listed({Value((a2_92084 * 0.75)), Value(((a2_92084 * 1.2) + (((f15285(2.0, n3_92082) * 2.0) - 1.0) * 1.6))), Value(({ double t201822 = f15285(3.0, n3_92082); (t201822 * G.TAU56_4014); }))});
}
// wallAt 116392
Value w15287(const Call& c) { (void)c;     Value c2_92096 = c[0]; Value u_92097 = c[1]; 
return Value(({ Value t201832 = ({ Value t201830 = get(c2_92096, NM(266), SITE(133730)); add(t201830, Value((0.28 * Jmin(1.0, (num(u_92097) / Jmax(0.02, num(get(c2_92096, NM(571), SITE(133731))))))))); }); Jmax(Jmax(num(t201832), (({ Value t201831 = get(c2_92096, NM(267), SITE(133732)); (num(t201831) - num(get(c2_92096, NM(202), SITE(133733)))); }) + 0.08)), 0.0); }));
}
// lot 118793
Value w15432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92858 = c[0]; Value z_92859 = c[1]; Value side8_92860 = c[2]; 
Value w_92861 = get(self, NM(4), SITE(135019)); Value sd_92862 = add(get(w_92861, NM(137), SITE(135020)), side8_92860); double i_92863 = std::floor((num(X_92858) / 64.0)); Value n3_92864 = ({ const Value t203583[] = {z_92859}; call(G.rowOf2_3695, undefined, t203583, uint32_t(1)); }); Value r_92865 = ({ const Value t203584[] = {sd_92862, Value(91.0), Value(i_92863), n3_92864}; call(G.hash_264, undefined, t203584, uint32_t(4)); }); double k_92866 = (0.96 + (0.08 * num(({ const Value t203585[] = {sd_92862, Value(92.0), Value(i_92863), n3_92864}; call(G.hash_264, undefined, t203585, uint32_t(4)); })))); Value M7_92867 = ({ const Value t203587 = self; Value t203586 = get(t203587, NM(1903), SITE(135021)); if (t203586.none()) { t203586 = construct(global(NM(439), SITE(135023)), nullptr, uint32_t(0)); set(t203587, NM(1903), t203586, SITE(135022)); } t203586; }); double q2_92868 = std::floor((num(X_92858) / 100.0));
Value on13_92869 = ({ const Value t203588 = M7_92867; ({ const Value t203589[] = {Value(q2_92868)}; invoke(t203588, NM(197), SITE(135024), t203589, uint32_t(1)); }); });
if (({ Value t203590 = on13_92869; equal(t203590, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_92867, NM(198), SITE(135025)), Value(900.0), 1)) {
(void)({ const Value t203591 = M7_92867; invoke(t203591, NM(199), SITE(135026), nullptr, uint32_t(0)); });
}
(void)({ const Value t203592 = M7_92867; ({ const Value t203593[] = {Value(q2_92868), (on13_92869 = Value(less(lengthOf(({ const Value t203594 = w_92861; ({ const Value t203595[] = {Value(((q2_92868 * 100.0) - 250.0)), Value(((q2_92868 * 100.0) + 350.0)), TX(61)}; invoke(t203594, NM(75), SITE(135027), t203595, uint32_t(3)); }); }), SITE(135028)), Value(0.0), 1)))}; invoke(t203592, NM(200), SITE(135029), t203593, uint32_t(2)); }); });
}
}

if (!truthy(on13_92869)) {
return ((((less(r_92865, Value(0.12), 0) && less(z_92859, Value(95.0), 1)) && less(X_92858, Value(((i_92863 * 64.0) + 8.0)), 1)) && less(X_92858, Value(((i_92863 * 64.0) + 50.0)), 0)) ? f15433(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_92863 * 64.0) + 8.0), ((i_92863 * 64.0) + 50.0), 0.0, k_92866, i_92863, n3_92864) : null);
}
return (((num(X_92858) - (i_92863 * 64.0)) < 11.0) ? f15433(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_92863 * 64.0), ((i_92863 * 64.0) + 11.0), 1.0, k_92866, i_92863, n3_92864) : f15433(((less(r_92865, Value(0.16), 0) && less(z_92859, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_92865, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_92865, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_92863 * 64.0) + 11.0), ((i_92863 * 64.0) + 64.0), 0.0, k_92866, i_92863, n3_92864));
}
// function 119125
Value w15492(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_92907 = c.fn->held_()[0];  Value X2_93169 = c[0]; 
return ({ const Value t204288 = self; ({ const Value t204289[] = {(equal(get(get(w_92907, NM(79), SITE(135708)), NM(50), SITE(135709)), TX(43)) ? ({ const Value t204290[] = {({ const Value t204291 = self; ({ const Value t204292[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t204291, NM(586), SITE(135703), t204292, uint32_t(1)); }); }), get(({ const Value t204293 = self; ({ const Value t204294[] = {X2_93169, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t204293, NM(1769), SITE(135704), t204294, uint32_t(4)); }); }), NM(160), SITE(135705)), Value(0.2)}; call(G.mixc11_4134, undefined, t204290, uint32_t(3)); }) : ({ const Value t204295[] = {get(({ const Value t204296 = self; ({ const Value t204297[] = {X2_93169, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t204296, NM(1769), SITE(135706), t204297, uint32_t(4)); }); }), NM(160), SITE(135707)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_4134, undefined, t204295, uint32_t(3)); })), Value(0.9)}; invoke(t204288, NM(310), SITE(135710), t204289, uint32_t(2)); }); });
}
// w 119544
double f15578(Value X_93558, Value q2_93552) { Globals& G = *now_; 
return ({ Value t205018 = get(G.BAY_1426, NM(326), SITE(136297)); (num(t205018) * ({ Value t205017 = ({ const Value t205013[] = {X_93558, get(q2_93552, NM(126), SITE(136298)), ({ Value t205014 = get(q2_93552, NM(126), SITE(136299)); add(t205014, get(G.BAY_1426, NM(362), SITE(136300))); })}; call(G.ease_263, undefined, t205013, uint32_t(3)); }); Jmin(num(t205017), (1.0 - num(({ const Value t205015[] = {X_93558, Value(({ Value t205016 = get(q2_93552, NM(127), SITE(136301)); (num(t205016) - num(get(G.BAY_1426, NM(362), SITE(136302)))); })), get(q2_93552, NM(127), SITE(136303))}; call(G.ease_263, undefined, t205015, uint32_t(3)); })))); })); });
}
// function 119579
Value w15587(const Call& c) { (void)c;   const Value X_93613 = c.fn->held_()[0];  Value q3_93637 = c[0]; 
return Value((less(X_93613, Value((num(get(q3_93637, NM(78), SITE(136425))) - 14.0)), 1) && less(X_93613, add(get(q3_93637, NM(76), SITE(136426)), Value(14.0)), 0)));
}
// pt 120287
Value f15679(Value p_94335, Value y_94336, Value out10_94312, Value i_94311, Value off3_94318) { Globals& G = *now_; 
Value v_94337 = ({ const Value t206568[] = {p_94335, f15677(p_94335, i_94311, off3_94318)}; call(G.aside_3678, undefined, t206568, uint32_t(2)); });
return listed({({ Value t206569 = get(p_94335, NM(7), SITE(138002)); add(t206569, element(v_94337, 0.0)); }), add(Value(({ Value t206570 = get(p_94335, NM(221), SITE(138003)); (num(t206570) - num(get(out10_94312, NM(8), SITE(138004)))); })), y_94336), ({ Value t206571 = get(p_94335, NM(139), SITE(138005)); add(t206571, element(v_94337, 1.0)); })});
}
// mix10 120904
Value w15731(const Call& c) { (void)c;     Value a2_94616 = c[0]; Value b_94617 = c[1]; Value t_94618 = c[2]; 
return add(a2_94616, Value(((num(b_94617) - num(a2_94616)) * num(t_94618))));
}
// lamp 121006
Value w15755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_94703 = c[0]; Value d_94704 = c[1]; Value t207616 = c[2]; if (t207616.undef()) t207616 = (equal(kind3_94703, TX(1999)) ? TX(380) : (truthy(({ const Value t207617 = regex(TX(9214), ""); ({ const Value t207618[] = {kind3_94703}; invoke(t207617, NM(231), SITE(139088), t207618, uint32_t(1)); }); })) ? TX(46) : TX(1705))); Value col_94705 = t207616; 
Value p_94706 = ({ Value t207620 = ({ const Value t207619[] = {d_94704}; call(G.path3_4172, undefined, t207619, uint32_t(1)); }); element(t207620, (equal(kind3_94703, TX(377)) ? 0.0 : 1.0)); }); Value raw_94707 = (equal(Value(kindOf(col_94705)), TX(112)) ? element(get(self, NM(164), SITE(139089)), col_94705) : col_94705); Value glass3_94708 = ({ const Value t207621[] = {raw_94707, get(get(self, NM(164), SITE(139090)), NM(6), SITE(139091)), Value(1.0)}; call(G.ruby_942, undefined, t207621, uint32_t(3)); }); bool red_94709 = !equal(glass3_94708, raw_94707); Value on13_94710 = (equal(get(get(self, NM(143), SITE(139094)), NM(225), SITE(139095)), TX(9216)) ? Value(1.0) : ({ const Value t207625 = ({ Value t207623; t207623 = ({ const Value t207624 = get(get(self, NM(143), SITE(139092)), NM(225), SITE(139093)); if (t207624.none()) goto L207622; element(t207624, (equal(kind3_94703, TX(47)) ? TX(192) : (equal(kind3_94703, TX(377)) ? TX(5163) : (equal(kind3_94703, TX(9215)) ? TX(216) : kind3_94703)))); }); L207622: t207623; }); truthy(t207625) ? t207625 : Value(0.0); }));
(void)({ const bool t207626 = true; set(self, NM(240), Value(t207626), SITE(139096)); t207626; });
(void)({ const Value t207627 = self; ({ const Value t207628[] = {p_94706, glass3_94708, Value(1.0)}; invoke(t207627, NM(3481), SITE(139097), t207628, uint32_t(3)); }); });
if (red_94709) {
(void)({ const Value t207629 = self; ({ const Value t207630[] = {p_94706, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t207629, NM(49), SITE(139098), t207630, uint32_t(4)); }); });
} else {
(void)({ const Value t207631 = self; ({ const Value t207632[] = {p_94706, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t207631, NM(49), SITE(139099), t207632, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(143), SITE(139100)), NM(516), SITE(139101)))) {
{
Value n3_94711 = ({ const Value t207633[] = {d_94704}; call(G.nums2_4173, undefined, t207633, uint32_t(1)); }); Value x_94712 = ({ const Value t207634 = n3_94711; ({ const Value t207635[] = {Value(function(w15756, "", 2, {}, 2))}; invoke(t207634, NM(53), SITE(139102), t207635, uint32_t(1)); }); }); Value y_94713 = ({ const Value t207636 = n3_94711; ({ const Value t207637[] = {Value(function(w15757, "", 2, {}, 2))}; invoke(t207636, NM(53), SITE(139103), t207637, uint32_t(1)); }); });
(void)({ const Value t207638 = get(get(self, NM(143), SITE(139104)), NM(516), SITE(139105)); ({ const Value t207639[] = {made(SHAPE(2254), {kind3_94703, ({ const Value t207650 = ({ const Value t207640 = self; ({ const Value t207641[] = {d_94704}; invoke(t207640, NM(113), SITE(139106), t207641, uint32_t(1)); }); }); truthy(t207650) ? t207650 : listed({({ const Value t207642 = global(NM(14), SITE(139107)); ({ Arr* t207643 = array(1); spread(t207643, x_94712); const Value t207643r = invoke(t207642, NM(252), SITE(139108), t207643->a, uint32_t(t207643->n)); keep(t207643); t207643r; }); }), ({ const Value t207644 = global(NM(14), SITE(139109)); ({ Arr* t207645 = array(1); spread(t207645, y_94713); const Value t207645r = invoke(t207644, NM(252), SITE(139110), t207645->a, uint32_t(t207645->n)); keep(t207645); t207645r; }); }), ({ const Value t207646 = global(NM(14), SITE(139111)); ({ Arr* t207647 = array(1); spread(t207647, x_94712); const Value t207647r = invoke(t207646, NM(251), SITE(139112), t207647->a, uint32_t(t207647->n)); keep(t207647); t207647r; }); }), ({ const Value t207648 = global(NM(14), SITE(139113)); ({ Arr* t207649 = array(1); spread(t207649, y_94713); const Value t207649r = invoke(t207648, NM(251), SITE(139114), t207649->a, uint32_t(t207649->n)); keep(t207649); t207649r; }); })}); })})}; invoke(t207638, NM(2), SITE(139115), t207639, uint32_t(1)); }); });
}
}
if (less(on13_94710, Value(0.01), 1)) {
{
(void)({ const Value t207651 = self; ({ const Value t207652[] = {p_94706, element(G.GLOW_4178, kind3_94703), on13_94710}; invoke(t207651, NM(3481), SITE(139116), t207652, uint32_t(3)); }); });
(void)({ const Value t207653 = self; ({ const Value t207654[] = {p_94706, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_94703, TX(192)) || (equal(kind3_94703, TX(47)) && !truthy(({ Value t207656; t207656 = ({ const Value t207657 = get(get(self, NM(143), SITE(139117)), NM(225), SITE(139118)); if (t207657.none()) goto L207655; get(t207657, NM(704), SITE(139119)); }); L207655: t207656; })))) ? 0.04 : 0.12) * num(on13_94710)))}; invoke(t207653, NM(3481), SITE(139120), t207654, uint32_t(3)); }); });
}
}
(void)({ const bool t207658 = false; set(self, NM(240), Value(t207658), SITE(139121)); t207658; });
return undefined;
}
// inside9 122781
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95084 = c[0]; Value d_95085 = c[1]; Value draw4_95086 = c[2]; 
Value p_95087 = ({ const Value t208286 = G.clips_4229; ({ const Value t208287[] = {d_95085}; invoke(t208286, NM(197), SITE(139322), t208287, uint32_t(1)); }); });
if (!truthy(p_95087)) {
(void)({ const Value t208288 = G.clips_4229; ({ const Value t208289[] = {d_95085, (p_95087 = ({ const Value t208290[] = {d_95085}; construct(global(NM(397), SITE(139323)), t208290, uint32_t(1)); }))}; invoke(t208288, NM(200), SITE(139324), t208289, uint32_t(2)); }); });
}
(void)({ const Value t208291 = get(P15_95084, NM(160), SITE(139325)); invoke(t208291, NM(35), SITE(139326), nullptr, uint32_t(0)); });
(void)({ const Value t208292 = get(P15_95084, NM(160), SITE(139327)); ({ const Value t208293[] = {p_95087}; invoke(t208292, NM(317), SITE(139328), t208293, uint32_t(1)); }); });
(void)call(draw4_95086, undefined, nullptr, uint32_t(0));
(void)({ const Value t208294 = get(P15_95084, NM(160), SITE(139329)); invoke(t208294, NM(40), SITE(139330), nullptr, uint32_t(0)); });
return undefined;
}
// nose 123425
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95200 = c[0]; 
(void)({ Value t208755 = ({ const Value t208754[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_4222, undefined, t208754, uint32_t(4)); }); f5033(P15_95200, t208755, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t208756 = P15_95200; ({ const Value t208757[] = {TX(1999), ({ const Value t208758[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_4222, undefined, t208758, uint32_t(4)); })}; invoke(t208756, NM(287), SITE(139474), t208757, uint32_t(2)); }); });
Value d_95201 = ({ const Value t208759[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t208759, uint32_t(7)); });
(void)({ const Value t208760[] = {P15_95200, d_95201, Value(62.0), Value(77.0)}; call(G.hole2_4248, undefined, t208760, uint32_t(4)); });
(void)({ const Value t208761[] = {P15_95200, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2672), Value(0.55), Value(0.9)}; call(G.slats_4247, undefined, t208761, uint32_t(9)); });
(void)({ const Value t208762 = P15_95200; ({ const Value t208763[] = {d_95201, Value(1.4), TX(378), Value(0.8)}; invoke(t208762, NM(204), SITE(139475), t208763, uint32_t(4)); }); });
(void)({ const Value t208764[] = {P15_95200, ({ const Value t208765[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_4225, undefined, t208765, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_4248, undefined, t208764, uint32_t(4)); });
(void)({ const Value t208766 = P15_95200; ({ const Value t208767[] = {({ const Value t208768[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_4223, undefined, t208768, uint32_t(5)); }), TX(2634)}; invoke(t208766, NM(202), SITE(139476), t208767, uint32_t(2)); }); });
(void)({ const Value t208769 = P15_95200; ({ const Value t208770[] = {({ const Value t208771[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_4223, undefined, t208771, uint32_t(5)); }), TX(2634)}; invoke(t208769, NM(127), SITE(139477), t208770, uint32_t(2)); }); });
(void)({ const Value t208772 = P15_95200; ({ const Value t208773[] = {({ const Value t208774[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_4223, undefined, t208774, uint32_t(5)); }), TX(2634)}; invoke(t208772, NM(202), SITE(139478), t208773, uint32_t(2)); }); });
(void)({ const Value t208775 = P15_95200; ({ const Value t208776[] = {({ const Value t208777[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_4223, undefined, t208777, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t208775, NM(1923), SITE(139479), t208776, uint32_t(4)); }); });
(void)({ const Value t208778 = P15_95200; ({ const Value t208779[] = {({ const Value t208780[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_4224, undefined, t208780, uint32_t(4)); }), TX(2672), Value(0.85)}; invoke(t208778, NM(127), SITE(139480), t208779, uint32_t(3)); }); });
(void)({ const Value t208781 = P15_95200; ({ const Value t208782[] = {TX(9282), Value(1.4), TX(2634), Value(1.0)}; invoke(t208781, NM(579), SITE(139481), t208782, uint32_t(4)); }); });
return undefined;
}
// lid 123938
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95309 = c[0]; 
(void)({ const Value t209304 = P15_95309; ({ const Value t209305[] = {({ const Value t209306[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_4223, undefined, t209306, uint32_t(4)); }), TX(2685), Value(0.8)}; invoke(t209304, NM(202), SITE(139631), t209305, uint32_t(3)); }); });
return undefined;
}
// back 124301
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95351 = c[0]; 
(void)({ const Value t209716[] = {P15_95351, ({ const Value t209717[] = {G.OLDP_4291}; call(G.shell2_4228, undefined, t209717, uint32_t(1)); }), Value(function(w15956, "", 0, {P15_95351}, 2))}; call(G.inside9_4230, undefined, t209716, uint32_t(3)); });
for (Walk t209718(listed({Value(30.0)})); t209718.next();) { Value x_95352 = t209718.now();
(void)({ const Value t209719 = P15_95351; ({ const Value t209720[] = {glue({TX(264), x_95352, TX(9286), x_95352, TX(9336)}), Value(1.6), TX(2634), Value(1.0)}; invoke(t209719, NM(579), SITE(139744), t209720, uint32_t(4)); }); });
}
(void)({ const Value t209721 = P15_95351; ({ const Value t209722[] = {TX(9337), Value(3.0), TX(2634), Value(1.0)}; invoke(t209721, NM(204), SITE(139745), t209722, uint32_t(4)); }); });
(void)({ const Value t209723 = P15_95351; ({ const Value t209724[] = {TX(9338), Value(2.0), TX(2634), Value(1.0)}; invoke(t209723, NM(204), SITE(139746), t209724, uint32_t(4)); }); });
(void)({ const Value t209725[] = {P15_95351, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9339), Value(true), Value(1.0), TX(2634)}; call(G.lam_7763, undefined, t209725, uint32_t(6)); });
(void)({ const Value t209726 = P15_95351; ({ const Value t209727[] = {({ const Value t209728[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_4223, undefined, t209728, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.9)}; invoke(t209726, NM(204), SITE(139747), t209727, uint32_t(4)); }); });
for (Walk t209729(listed({Value(72.0), Value(100.0)})); t209729.next();) { Value y_95353 = t209729.now();
(void)({ const Value t209730 = P15_95351; ({ const Value t209731[] = {glue({TX(9340), y_95353, TX(9341), y_95353}), Value(0.8), TX(2629), Value(0.55)}; invoke(t209730, NM(204), SITE(139748), t209731, uint32_t(4)); }); });
}
(void)({ const Value t209732 = P15_95351; ({ const Value t209733[] = {({ const Value t209734[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_4223, undefined, t209734, uint32_t(5)); }), TX(2634)}; invoke(t209732, NM(127), SITE(139749), t209733, uint32_t(2)); }); });
(void)({ const Value t209735 = P15_95351; ({ const Value t209736[] = {({ const Value t209737[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_4223, undefined, t209737, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t209735, NM(266), SITE(139750), t209736, uint32_t(4)); }); });
return undefined;
}
// bare3 125788
Value w16061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95616 = c[0]; Value t211197 = c[1]; if (t211197.undef()) t211197 = Value(96.0); Value h4_95617 = t211197; 
(void)({ const Value t211198 = P15_95616; ({ const Value t211199[] = {({ const Value t211200[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_4223, undefined, t211200, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211198, NM(202), SITE(140187), t211199, uint32_t(2)); }); });
(void)({ const Value t211201 = P15_95616; ({ const Value t211202[] = {({ const Value t211203[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_4223, undefined, t211203, uint32_t(5)); }), TX(2656)}; invoke(t211201, NM(127), SITE(140188), t211202, uint32_t(2)); }); });
(void)({ const Value t211204 = P15_95616; ({ const Value t211205[] = {({ const Value t211206[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_4224, undefined, t211206, uint32_t(4)); }), TX(2656)}; invoke(t211204, NM(202), SITE(140189), t211205, uint32_t(2)); }); });
(void)({ const Value t211207 = P15_95616; ({ const Value t211208[] = {({ const Value t211209[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_4223, undefined, t211209, uint32_t(4)); }), TX(246)}; invoke(t211207, NM(202), SITE(140190), t211208, uint32_t(2)); }); });
(void)f5070(P15_95616, h4_95617, 118.0);
return undefined;
}
// rear 128886
Value w16265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96301 = c[0]; 
Value T6_96302 = ({ const Value t215934[] = {({ const Value t215935 = G.S1_4366; ({ const Value t215936[] = {Value(3.0)}; invoke(t215935, NM(232), SITE(141806), t215936, uint32_t(1)); }); }), TX(10116)}; call(G.hull4_4356, undefined, t215934, uint32_t(2)); }); Value Q6_96303 = ({ const Value t215937[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box6_4358, undefined, t215937, uint32_t(5)); });
(void)({ const Value t215938 = P15_96301; ({ const Value t215939[] = {({ const Value t215940[] = {G.S1_4366, TX(10117)}; call(G.hull4_4356, undefined, t215940, uint32_t(2)); }), TX(246)}; invoke(t215938, NM(202), SITE(141807), t215939, uint32_t(2)); }); });
(void)({ const Value t215941 = P15_96301; ({ const Value t215942[] = {({ const Value t215943[] = {TX(10118)}; call(G.m_4355, undefined, t215943, uint32_t(1)); }), TX(2634)}; invoke(t215941, NM(202), SITE(141808), t215942, uint32_t(2)); }); });
(void)({ const Value t215944 = P15_96301; ({ const Value t215945[] = {({ const Value t215946[] = {TX(10119)}; call(G.m_4355, undefined, t215946, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215944, NM(202), SITE(141809), t215945, uint32_t(2)); }); });
(void)({ const Value t215947 = P15_96301; ({ const Value t215948[] = {({ const Value t215949[] = {TX(10119)}; call(G.m_4355, undefined, t215949, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t215947, NM(266), SITE(141810), t215948, uint32_t(4)); }); });
(void)({ const Value t215950 = P15_96301; ({ const Value t215951[] = {({ const Value t215952[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4357, undefined, t215952, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t215950, NM(202), SITE(141811), t215951, uint32_t(2)); }); });
(void)({ const Value t215953 = P15_96301; ({ const Value t215954[] = {({ const Value t215955[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4357, undefined, t215955, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t215953, NM(266), SITE(141812), t215954, uint32_t(4)); }); });
(void)({ const Value t215956 = P15_96301; ({ const Value t215957[] = {({ const Value t215958[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4357, undefined, t215958, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t215956, NM(204), SITE(141813), t215957, uint32_t(4)); }); });
{ double i_96307 = 0.0;
for (; (i_96307 < 10.0); (i_96307 = (i_96307 + 1.0))) {
(void)({ const Value t215960 = P15_96301; ({ const Value t215961[] = {({ const Value t215962[] = {Value((std::cos((i_96307 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_96307 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4357, undefined, t215962, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t215960, NM(202), SITE(141814), t215961, uint32_t(3)); }); });
} }
(void)({ const Value t215963 = P15_96301; ({ const Value t215964[] = {Q6_96303, TX(2674)}; invoke(t215963, NM(127), SITE(141815), t215964, uint32_t(2)); }); });
(void)({ const Value t215965 = P15_96301; ({ const Value t215966[] = {Q6_96303, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.4), TX(246), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t215965, NM(1923), SITE(141816), t215966, uint32_t(4)); }); });
(void)({ const Value t215967 = P15_96301; ({ const Value t215968[] = {TX(10120), Value(0.4), TX(246), Value(0.6)}; invoke(t215967, NM(579), SITE(141817), t215968, uint32_t(4)); }); });
(void)({ const Value t215969 = P15_96301; ({ const Value t215970[] = {TX(10121), Value(0.4), TX(246), Value(0.6)}; invoke(t215969, NM(579), SITE(141818), t215970, uint32_t(4)); }); });
(void)({ const Value t215971 = P15_96301; ({ const Value t215972[] = {({ const Value t215973[] = {TX(10122)}; call(G.s_4354, undefined, t215973, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t215971, NM(127), SITE(141819), t215972, uint32_t(2)); }); });
(void)({ const Value t215974 = P15_96301; ({ const Value t215975[] = {TX(10123), Value(2.0), TX(2655), Value(1.0)}; invoke(t215974, NM(579), SITE(141820), t215975, uint32_t(4)); }); });
(void)({ const Value t215976 = P15_96301; ({ const Value t215977[] = {TX(10124), Value(0.5), TX(267), Value(0.45)}; invoke(t215976, NM(579), SITE(141821), t215977, uint32_t(4)); }); });
(void)({ const Value t215978 = P15_96301; ({ const Value t215979[] = {TX(10125), Value(1.6), TX(2655), Value(1.0)}; invoke(t215978, NM(204), SITE(141822), t215979, uint32_t(4)); }); });
(void)({ const Value t215980 = P15_96301; ({ const Value t215981[] = {({ const Value t215982[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box6_4358, undefined, t215982, uint32_t(5)); }), TX(246)}; invoke(t215980, NM(127), SITE(141823), t215981, uint32_t(2)); }); });
(void)({ const Value t215983 = P15_96301; ({ const Value t215984[] = {TX(10126), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t215983, NM(579), SITE(141824), t215984, uint32_t(4)); }); });
(void)({ const Value t215985 = P15_96301; ({ const Value t215986[] = {T6_96302}; invoke(t215985, NM(202), SITE(141825), t215986, uint32_t(1)); }); });
(void)({ const Value t215987[] = {P15_96301, T6_96302, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round11_4359, undefined, t215987, uint32_t(6)); });
(void)({ const Value t215988 = P15_96301; ({ const Value t215989[] = {({ const Value t215990[] = {TX(10127)}; call(G.s_4354, undefined, t215990, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.5), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.04)})})}; invoke(t215988, NM(1923), SITE(141826), t215989, uint32_t(4)); }); });
(void)({ const Value t215991 = P15_96301; ({ const Value t215992[] = {({ const Value t215993[] = {TX(10128)}; call(G.s_4354, undefined, t215993, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t215991, NM(1923), SITE(141827), t215992, uint32_t(4)); }); });
Value W9_96304 = ({ const Value t215994[] = {TX(10129)}; call(G.m_4355, undefined, t215994, uint32_t(1)); }); Value V5_96305 = ({ const Value t215995[] = {TX(10130)}; call(G.m_4355, undefined, t215995, uint32_t(1)); });
(void)({ const Value t215996 = P15_96301; ({ const Value t215997[] = {W9_96304, TX(246)}; invoke(t215996, NM(202), SITE(141828), t215997, uint32_t(2)); }); });
(void)({ const Value t215998 = P15_96301; ({ const Value t215999[] = {V5_96305, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t215998, NM(266), SITE(141829), t215999, uint32_t(4)); }); });
(void)({ const Value t216000 = P15_96301; ({ const Value t216001[] = {W9_96304, Value(0.4), TX(2629), Value(0.7)}; invoke(t216000, NM(204), SITE(141830), t216001, uint32_t(4)); }); });
(void)({ const Value t216002 = P15_96301; ({ const Value t216003[] = {({ const Value t216004[] = {TX(10131)}; call(G.s_4354, undefined, t216004, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t216002, NM(204), SITE(141831), t216003, uint32_t(4)); }); });
(void)({ const Value t216005[] = {P15_96301, T6_96302, Value(103.0), Value(109.0), TX(293), Value(0.3)}; call(G.band5_4360, undefined, t216005, uint32_t(6)); });
(void)({ const Value t216006[] = {P15_96301, T6_96302, Value(109.0), Value(113.0), TX(371), Value(0.22)}; call(G.band5_4360, undefined, t216006, uint32_t(6)); });
Value L5_96306 = ({ const Value t216007[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4357, undefined, t216007, uint32_t(4)); });
(void)({ const Value t216008 = P15_96301; ({ const Value t216009[] = {L5_96306, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(0.35), TX(371), Value(0.02)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t216008, NM(266), SITE(141832), t216009, uint32_t(4)); }); });
(void)({ const Value t216010 = P15_96301; ({ const Value t216011[] = {L5_96306, Value(0.7), TX(371), Value(0.8)}; invoke(t216010, NM(204), SITE(141833), t216011, uint32_t(4)); }); });
(void)({ const Value t216012 = P15_96301; ({ const Value t216013[] = {({ const Value t216014[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4357, undefined, t216014, uint32_t(4)); }), Value(0.4), TX(293), Value(0.45)}; invoke(t216012, NM(204), SITE(141834), t216013, uint32_t(4)); }); });
(void)({ const Value t216015 = P15_96301; ({ const Value t216016[] = {({ const Value t216017[] = {TX(10132)}; call(G.m_4355, undefined, t216017, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t216015, NM(266), SITE(141835), t216016, uint32_t(4)); }); });
(void)({ const Value t216018 = P15_96301; ({ const Value t216019[] = {({ const Value t216020[] = {TX(10133)}; call(G.s_4354, undefined, t216020, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t216018, NM(204), SITE(141836), t216019, uint32_t(4)); }); });
if (!truthy(get(get(P15_96301, NM(143), SITE(141837)), NM(1147), SITE(141838)))) {
{
Value C7_96308 = ({ const Value t216021[] = {TX(10134)}; call(G.m_4355, undefined, t216021, uint32_t(1)); });
(void)({ const Value t216022 = P15_96301; ({ const Value t216023[] = {C7_96308, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216022, NM(202), SITE(141839), t216023, uint32_t(2)); }); });
(void)({ const Value t216024 = P15_96301; ({ const Value t216025[] = {C7_96308, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t216024, NM(266), SITE(141840), t216025, uint32_t(4)); }); });
(void)({ const Value t216026 = P15_96301; ({ const Value t216027[] = {C7_96308, Value(0.4), TX(246), Value(0.8)}; invoke(t216026, NM(204), SITE(141841), t216027, uint32_t(4)); }); });
(void)({ const Value t216028 = P15_96301; ({ const Value t216029[] = {({ const Value t216030[] = {TX(10135)}; call(G.s_4354, undefined, t216030, uint32_t(1)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t216028, NM(204), SITE(141842), t216029, uint32_t(4)); }); });
(void)({ const Value t216031 = P15_96301; ({ const Value t216032[] = {({ const Value t216033[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box6_4358, undefined, t216033, uint32_t(5)); }), TX(46)}; invoke(t216031, NM(202), SITE(141843), t216032, uint32_t(2)); }); });
(void)({ const Value t216034 = P15_96301; ({ const Value t216035[] = {({ const Value t216036[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box6_4358, undefined, t216036, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t216034, NM(266), SITE(141844), t216035, uint32_t(4)); }); });
(void)({ const Value t216037 = P15_96301; ({ const Value t216038[] = {({ const Value t216039[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4357, undefined, t216039, uint32_t(3)); }), Value(0.5), TX(378), Value(0.9)}; invoke(t216037, NM(204), SITE(141845), t216038, uint32_t(4)); }); });
}
}
(void)({ const Value t216040 = P15_96301; ({ const Value t216041[] = {({ const Value t216042[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4357, undefined, t216042, uint32_t(3)); }), TX(378)}; invoke(t216040, NM(127), SITE(141846), t216041, uint32_t(2)); }); });
(void)({ const Value t216043 = P15_96301; ({ const Value t216044[] = {({ const Value t216045[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4357, undefined, t216045, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t216043, NM(579), SITE(141847), t216044, uint32_t(4)); }); });
(void)({ const Value t216046 = P15_96301; ({ const Value t216047[] = {TX(47), ({ const Value t216048[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4357, undefined, t216048, uint32_t(3)); })}; invoke(t216046, NM(287), SITE(141848), t216047, uint32_t(2)); }); });
(void)({ const Value t216049 = P15_96301; ({ const Value t216050[] = {({ const Value t216051[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4357, undefined, t216051, uint32_t(3)); }), Value(0.3), TX(9213), Value(0.9)}; invoke(t216049, NM(579), SITE(141849), t216050, uint32_t(4)); }); });
return undefined;
}
// tube8 129472
Value f16282(Value d_96458, double w_96459, Value P15_96452) { 
(void)({ const Value t217214 = P15_96452; ({ const Value t217215[] = {d_96458, Value((w_96459 + 0.6)), TX(246), Value(0.35)}; invoke(t217214, NM(204), SITE(142267), t217215, uint32_t(4)); }); });
(void)({ const Value t217216 = P15_96452; ({ const Value t217217[] = {d_96458, Value(w_96459), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t217216, NM(204), SITE(142268), t217217, uint32_t(4)); }); });
(void)({ const Value t217218 = P15_96452; ({ const Value t217219[] = {d_96458, Value((w_96459 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t217218, NM(204), SITE(142269), t217219, uint32_t(4)); }); });
(void)({ const Value t217220 = P15_96452; ({ const Value t217221[] = {d_96458, Value((w_96459 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t217220, NM(204), SITE(142270), t217221, uint32_t(4)); }); });
return undefined;
}
// draw 129787
Value w16289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96538 = c[0]; 
Value R5_96539 = ({ const Value t217727[] = {TX(10429)}; call(G.m_4355, undefined, t217727, uint32_t(1)); });
(void)({ const Value t217728 = P15_96538; ({ const Value t217729[] = {R5_96539, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t217728, NM(204), SITE(142442), t217729, uint32_t(4)); }); });
(void)({ const Value t217730 = P15_96538; ({ const Value t217731[] = {R5_96539, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t217730, NM(204), SITE(142443), t217731, uint32_t(4)); }); });
(void)({ const Value t217732 = P15_96538; ({ const Value t217733[] = {({ const Value t217734[] = {TX(10430)}; call(G.s_4354, undefined, t217734, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t217732, NM(204), SITE(142444), t217733, uint32_t(4)); }); });
(void)({ const Value t217735 = P15_96538; ({ const Value t217736[] = {({ const Value t217737[] = {TX(10431)}; call(G.s_4354, undefined, t217737, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t217735, NM(204), SITE(142445), t217736, uint32_t(4)); }); });
(void)({ const Value t217738 = P15_96538; ({ const Value t217739[] = {({ const Value t217740[] = {TX(10432)}; call(G.s_4354, undefined, t217740, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t217738, NM(204), SITE(142446), t217739, uint32_t(4)); }); });
(void)({ const Value t217741 = P15_96538; ({ const Value t217742[] = {({ const Value t217743[] = {TX(10433)}; call(G.s_4354, undefined, t217743, uint32_t(1)); }), TX(246)}; invoke(t217741, NM(202), SITE(142447), t217742, uint32_t(2)); }); });
(void)({ const Value t217744 = P15_96538; ({ const Value t217745[] = {({ const Value t217746[] = {TX(10434)}; call(G.s_4354, undefined, t217746, uint32_t(1)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t217744, NM(579), SITE(142448), t217745, uint32_t(4)); }); });
(void)({ const Value t217747 = P15_96538; ({ const Value t217748[] = {({ const Value t217749[] = {TX(10435)}; call(G.s_4354, undefined, t217749, uint32_t(1)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t217747, NM(579), SITE(142449), t217748, uint32_t(4)); }); });
Value F7_96540 = ({ const Value t217750[] = {TX(10436)}; call(G.s_4354, undefined, t217750, uint32_t(1)); });
(void)({ const Value t217751 = P15_96538; ({ const Value t217752[] = {F7_96540, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t217751, NM(202), SITE(142450), t217752, uint32_t(2)); }); });
(void)({ const Value t217753 = P15_96538; ({ const Value t217754[] = {F7_96540, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(246), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t217753, NM(266), SITE(142451), t217754, uint32_t(4)); }); });
(void)({ const Value t217755 = P15_96538; ({ const Value t217756[] = {F7_96540, Value(0.3), TX(246), Value(0.8)}; invoke(t217755, NM(204), SITE(142452), t217756, uint32_t(4)); }); });
(void)({ const Value t217757 = P15_96538; ({ const Value t217758[] = {({ const Value t217759[] = {TX(10437)}; call(G.s_4354, undefined, t217759, uint32_t(1)); }), TX(246)}; invoke(t217757, NM(127), SITE(142453), t217758, uint32_t(2)); }); });
(void)({ const Value t217760 = P15_96538; ({ const Value t217761[] = {({ const Value t217762[] = {TX(10438)}; call(G.s_4354, undefined, t217762, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t217760, NM(579), SITE(142454), t217761, uint32_t(4)); }); });
(void)({ const Value t217763 = P15_96538; ({ const Value t217764[] = {({ const Value t217765[] = {TX(10439)}; call(G.s_4354, undefined, t217765, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t217763, NM(127), SITE(142455), t217764, uint32_t(2)); }); });
(void)({ const Value t217766 = P15_96538; ({ const Value t217767[] = {({ const Value t217768[] = {TX(10439)}; call(G.s_4354, undefined, t217768, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t217766, NM(579), SITE(142456), t217767, uint32_t(4)); }); });
Value A3_96541 = ({ const Value t217769[] = {TX(10440)}; call(G.m_4355, undefined, t217769, uint32_t(1)); });
(void)({ const Value t217770 = P15_96538; ({ const Value t217771[] = {A3_96541, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t217770, NM(202), SITE(142457), t217771, uint32_t(2)); }); });
(void)({ const Value t217772 = P15_96538; ({ const Value t217773[] = {A3_96541, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t217772, NM(266), SITE(142458), t217773, uint32_t(4)); }); });
(void)({ const Value t217774 = P15_96538; ({ const Value t217775[] = {A3_96541, Value(0.35), TX(246), Value(0.8)}; invoke(t217774, NM(204), SITE(142459), t217775, uint32_t(4)); }); });
(void)({ const Value t217776 = P15_96538; ({ const Value t217777[] = {({ const Value t217778[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4357, undefined, t217778, uint32_t(3)); }), TX(246)}; invoke(t217776, NM(202), SITE(142460), t217777, uint32_t(2)); }); });
(void)({ const Value t217779 = P15_96538; ({ const Value t217780[] = {({ const Value t217781[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4357, undefined, t217781, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t217779, NM(202), SITE(142461), t217780, uint32_t(2)); }); });
(void)({ const Value t217782 = P15_96538; ({ const Value t217783[] = {({ const Value t217784[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4357, undefined, t217784, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t217782, NM(202), SITE(142462), t217783, uint32_t(2)); }); });
(void)({ const Value t217785 = P15_96538; ({ const Value t217786[] = {({ const Value t217787[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4357, undefined, t217787, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t217785, NM(204), SITE(142463), t217786, uint32_t(4)); }); });
(void)({ const Value t217788 = P15_96538; ({ const Value t217789[] = {({ const Value t217790[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4357, undefined, t217790, uint32_t(3)); }), TX(246)}; invoke(t217788, NM(202), SITE(142464), t217789, uint32_t(2)); }); });
(void)({ const Value t217791 = P15_96538; ({ const Value t217792[] = {({ const Value t217793[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4357, undefined, t217793, uint32_t(3)); }), Value(0.25), TX(2672), Value(0.7)}; invoke(t217791, NM(204), SITE(142465), t217792, uint32_t(4)); }); });
(void)({ const Value t217794 = P15_96538; ({ const Value t217795[] = {({ const Value t217796[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4357, undefined, t217796, uint32_t(3)); }), TX(246)}; invoke(t217794, NM(202), SITE(142466), t217795, uint32_t(2)); }); });
(void)({ const Value t217797 = P15_96538; ({ const Value t217798[] = {({ const Value t217799[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4357, undefined, t217799, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t217797, NM(204), SITE(142467), t217798, uint32_t(4)); }); });
(void)({ const Value t217800 = P15_96538; ({ const Value t217801[] = {TX(10441), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t217800, NM(204), SITE(142468), t217801, uint32_t(4)); }); });
(void)({ const Value t217802 = P15_96538; ({ const Value t217803[] = {({ const Value t217804[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box6_4358, undefined, t217804, uint32_t(5)); }), TX(246)}; invoke(t217802, NM(202), SITE(142469), t217803, uint32_t(2)); }); });
(void)({ const Value t217805 = P15_96538; ({ const Value t217806[] = {TX(10442), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t217805, NM(204), SITE(142470), t217806, uint32_t(4)); }); });
return undefined;
}
// tan 129840
Value f16298(Value i_96563, Value shut3_96554, Value n3_96555, Value a2_96553) { 
Value p_96564 = f16296(i_96563, shut3_96554, a2_96553, n3_96555); Value u_96565 = f16296(Value((num(i_96563) - 1.0)), shut3_96554, a2_96553, n3_96555); Value v_96566 = f16296(add(i_96563, Value(1.0)), shut3_96554, a2_96553, n3_96555); double l_96567 = ({ double t217859 = f16297(p_96564, u_96565); (t217859 + f16297(v_96566, p_96564)); });
return (truthy(({ const Value t217862 = element(p_96564, 2.0); truthy(t217862) ? t217862 : Value((!truthy(shut3_96554) && (equal(i_96563, Value(0.0)) || equal(i_96563, Value((num(n3_96555) - 1.0)))))); })) ? null : listed({Value((({ Value t217860 = element(v_96566, 0.0); (num(t217860) - num(element(u_96565, 0.0))); }) / l_96567)), Value((({ Value t217861 = element(v_96566, 1.0); (num(t217861) - num(element(u_96565, 1.0))); }) / l_96567))}));
}
// paint2 129882
Value w16311(const Call& c) { (void)c;     Value P15_96622 = c[0]; Value d_96623 = c[1]; Value w_96624 = c[2]; Value y02_96625 = c[3]; Value y12_96626 = c[4]; Value belt2_96627 = c[5]; 
(void)({ const Value t217914 = P15_96622; ({ const Value t217915[] = {d_96623}; invoke(t217914, NM(202), SITE(142491), t217915, uint32_t(1)); }); });
(void)({ const Value t217916 = P15_96622; ({ const Value t217917[] = {d_96623, y02_96625, y12_96626, listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.22), TX(1913), Value(0.25)}), listed({Value((({ double t217918 = (num(belt2_96627) - num(y02_96625)); (t217918 / (num(y12_96626) - num(y02_96625))); }) * 0.8)), TX(403), Value(0.0)}), listed({Value(({ double t217919 = (num(belt2_96627) - num(y02_96625)); (t217919 / (num(y12_96626) - num(y02_96625))); })), TX(293), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t217920 = (num(belt2_96627) - num(y02_96625)); (t217920 / (num(y12_96626) - num(y02_96625))); }) + 0.12))), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t217916, NM(266), SITE(142492), t217917, uint32_t(4)); }); });
(void)({ const Value t217921 = P15_96622; ({ const Value t217922[] = {d_96623, Value(((-num(w_96624)) / 2.0)), Value((num(w_96624) / 2.0)), listed({listed({Value(0.0), TX(1913), Value(0.62)}), listed({Value(0.1), TX(1913), Value(0.16)}), listed({Value(0.2), TX(1913), Value(0.0)}), listed({Value(0.8), TX(1913), Value(0.0)}), listed({Value(0.9), TX(1913), Value(0.16)}), listed({Value(1.0), TX(1913), Value(0.62)})})}; invoke(t217921, NM(1922), SITE(142493), t217922, uint32_t(4)); }); });
return undefined;
}
// bonnet 130921
Value w16358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96892 = c[0]; 
Value b_96893 = ({ const Value t220063[] = {TX(10846)}; call(G.shut_4381, undefined, t220063, uint32_t(1)); });
(void)({ const Value t220064 = P15_96892; ({ const Value t220065[] = {b_96893, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t220064, NM(266), SITE(143216), t220065, uint32_t(4)); }); });
(void)({ const Value t220066 = P15_96892; ({ const Value t220067[] = {({ const Value t220068[] = {TX(10847)}; call(G.run4_4382, undefined, t220068, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t220066, NM(204), SITE(143217), t220067, uint32_t(4)); }); });
(void)({ const Value t220069 = P15_96892; ({ const Value t220070[] = {({ const Value t220071[] = {TX(10848)}; call(G.run4_4382, undefined, t220071, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t220069, NM(204), SITE(143218), t220070, uint32_t(4)); }); });
return undefined;
}
// bars4 132303
Value w16419(const Call& c) { (void)c;     Value P15_97182 = c[0]; Value y02_97183 = c[1]; Value y12_97184 = c[2]; Value n3_97185 = c[3]; Value x_97186 = c[4]; Value t222743 = c[5]; if (t222743.undef()) t222743 = TX(2634); Value col_97187 = t222743; Value t222744 = c[6]; if (t222744.undef()) t222744 = Value(0.8); Value w_97188 = t222744; Value t222745 = c[7]; if (t222745.undef()) t222745 = Value(0.9); Value a2_97189 = t222745; 
{ double i_97190 = 0.0;
for (; less(Value(i_97190), n3_97185, 0); (i_97190 = (i_97190 + 1.0))) {
{
Value y_97191 = add(y02_97183, Value(({ double t222748 = ({ double t222747 = (num(y12_97184) - num(y02_97183)); (t222747 * i_97190); }); (t222748 / (num(n3_97185) - 1.0)); })));
(void)({ const Value t222749 = P15_97182; ({ const Value t222750[] = {glue({TX(264), Value((-num(x_97186))), TX(1), y_97191, TX(245), x_97186, TX(1), y_97191}), w_97188, col_97187, a2_97189}; invoke(t222749, NM(204), SITE(144104), t222750, uint32_t(4)); }); });
}
} }
return undefined;
}
// rear 132830
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97286 = c[0]; 
Value D10_97287 = ({ const Value t223547[] = {G.B21_4446}; call(G.sym_4430, undefined, t223547, uint32_t(1)); });
(void)({ const Value t223548 = P15_97286; ({ const Value t223549[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t223548, NM(754), SITE(144433), t223549, uint32_t(3)); }); });
(void)({ const Value t223550[] = {P15_97286, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4436, undefined, t223550, uint32_t(4)); });
(void)({ const Value t223551 = P15_97286; ({ const Value t223552[] = {D10_97287}; invoke(t223551, NM(202), SITE(144434), t223552, uint32_t(1)); }); });
(void)({ const Value t223553[] = {P15_97286, D10_97287, Value(89.8), Value(23.0), Value(144.2)}; call(G.round12_4434, undefined, t223553, uint32_t(5)); });
(void)({ const Value t223554[] = {P15_97286, D10_97287, Value(54.0), Value(62.0), Value(68.0), TX(293), Value(0.5)}; call(G.band6_4435, undefined, t223554, uint32_t(7)); });
(void)({ const Value t223555[] = {P15_97286, D10_97287, Value(33.0), Value(45.0), Value(57.0), TX(371), Value(0.3)}; call(G.band6_4435, undefined, t223555, uint32_t(7)); });
Value W9_97288 = TX(11509);
(void)({ const Value t223556[] = {P15_97286, W9_97288, TX(11510), Value(103.0), Value(132.0)}; call(G.pane7_4437, undefined, t223556, uint32_t(5)); });
(void)({ const Value t223557 = P15_97286; ({ const Value t223558[] = {W9_97288, Value(0.45), TX(2629), Value(0.7)}; invoke(t223557, NM(204), SITE(144435), t223558, uint32_t(4)); }); });
Value S37_97289 = TX(11511);
(void)({ const Value t223559 = P15_97286; ({ const Value t223560[] = {S37_97289}; invoke(t223559, NM(202), SITE(144436), t223560, uint32_t(1)); }); });
(void)({ const Value t223561 = P15_97286; ({ const Value t223562[] = {S37_97289, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.4), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t223561, NM(266), SITE(144437), t223562, uint32_t(4)); }); });
(void)({ const Value t223563 = P15_97286; ({ const Value t223564[] = {TX(11512), Value(0.5), TX(2629), Value(0.8)}; invoke(t223563, NM(204), SITE(144438), t223564, uint32_t(4)); }); });
(void)({ const Value t223565 = P15_97286; ({ const Value t223566[] = {TX(377), TX(11513), TX(9213)}; invoke(t223565, NM(287), SITE(144439), t223566, uint32_t(3)); }); });
(void)({ const Value t223567 = P15_97286; ({ const Value t223568[] = {({ const Value t223569[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4432, undefined, t223569, uint32_t(4)); }), TX(246)}; invoke(t223567, NM(202), SITE(144440), t223568, uint32_t(2)); }); });
(void)({ const Value t223570 = P15_97286; ({ const Value t223571[] = {TX(11514), Value(1.2), TX(246), Value(1.0)}; invoke(t223570, NM(204), SITE(144441), t223571, uint32_t(4)); }); });
(void)({ const Value t223572 = P15_97286; ({ const Value t223573[] = {TX(11515), Value(0.8), TX(246), Value(1.0)}; invoke(t223572, NM(204), SITE(144442), t223573, uint32_t(4)); }); });
(void)({ const Value t223574 = P15_97286; ({ const Value t223575[] = {TX(11516), TX(2634)}; invoke(t223574, NM(202), SITE(144443), t223575, uint32_t(2)); }); });
(void)({ const Value t223576 = P15_97286; ({ const Value t223577[] = {TX(11517), Value(0.55), TX(2629), Value(0.85)}; invoke(t223576, NM(579), SITE(144444), t223577, uint32_t(4)); }); });
(void)({ const Value t223578 = P15_97286; ({ const Value t223579[] = {TX(11518), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t223578, NM(1923), SITE(144445), t223579, uint32_t(4)); }); });
(void)({ const Value t223580 = P15_97286; ({ const Value t223581[] = {TX(11519), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t223580, NM(1923), SITE(144446), t223581, uint32_t(4)); }); });
(void)({ const Value t223582 = P15_97286; ({ const Value t223583[] = {({ const Value t223584[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4432, undefined, t223584, uint32_t(3)); }), TX(2656)}; invoke(t223582, NM(202), SITE(144447), t223583, uint32_t(2)); }); });
(void)({ const Value t223585 = P15_97286; ({ const Value t223586[] = {({ const Value t223587[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4432, undefined, t223587, uint32_t(3)); }), TX(246)}; invoke(t223585, NM(202), SITE(144448), t223586, uint32_t(2)); }); });
(void)({ const Value t223588 = P15_97286; ({ const Value t223589[] = {({ const Value t223590[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4432, undefined, t223590, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.9)}; invoke(t223588, NM(204), SITE(144449), t223589, uint32_t(4)); }); });
Value L5_97290 = TX(11520);
(void)({ const Value t223591 = P15_97286; ({ const Value t223592[] = {L5_97290, TX(246)}; invoke(t223591, NM(127), SITE(144450), t223592, uint32_t(2)); }); });
(void)({ const Value t223593 = P15_97286; ({ const Value t223594[] = {TX(47), TX(11521), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t223593, NM(287), SITE(144451), t223594, uint32_t(3)); }); });
(void)({ const Value t223595 = P15_97286; ({ const Value t223596[] = {TX(11522), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t223595, NM(127), SITE(144452), t223596, uint32_t(2)); }); });
(void)({ const Value t223597 = P15_97286; ({ const Value t223598[] = {TX(11523), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t223597, NM(127), SITE(144453), t223598, uint32_t(2)); }); });
(void)({ const Value t223599 = P15_97286; ({ const Value t223600[] = {TX(1999), TX(11524), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t223599, NM(287), SITE(144454), t223600, uint32_t(3)); }); });
(void)({ const Value t223601 = P15_97286; ({ const Value t223602[] = {TX(2648), TX(11525), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t223601, NM(287), SITE(144455), t223602, uint32_t(3)); }); });
(void)({ const Value t223603 = P15_97286; ({ const Value t223604[] = {TX(11526), Value(0.7), TX(246), Value(1.0)}; invoke(t223603, NM(579), SITE(144456), t223604, uint32_t(4)); }); });
(void)({ const Value t223605 = P15_97286; ({ const Value t223606[] = {L5_97290, Value(0.45), TX(2629), Value(0.8)}; invoke(t223605, NM(579), SITE(144457), t223606, uint32_t(4)); }); });
(void)({ const Value t223607 = P15_97286; ({ const Value t223608[] = {TX(11527), Value(0.4), TX(2629), Value(0.45)}; invoke(t223607, NM(579), SITE(144458), t223608, uint32_t(4)); }); });
Value N9_97291 = TX(11528);
(void)({ const Value t223609 = P15_97286; ({ const Value t223610[] = {N9_97291, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(371), Value(0.15)}), listed({Value(0.7), TX(371), Value(0.45)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t223609, NM(266), SITE(144459), t223610, uint32_t(4)); }); });
(void)({ const Value t223611 = P15_97286; ({ const Value t223612[] = {({ const Value t223613[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box8_4433, undefined, t223613, uint32_t(5)); }), TX(246)}; invoke(t223611, NM(202), SITE(144460), t223612, uint32_t(2)); }); });
(void)({ const Value t223614 = P15_97286; ({ const Value t223615[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t223614, NM(670), SITE(144461), t223615, uint32_t(4)); }); });
(void)({ const Value t223616 = P15_97286; ({ const Value t223617[] = {TX(192), TX(11529), TX(9213)}; invoke(t223616, NM(287), SITE(144462), t223617, uint32_t(3)); }); });
Value U2_97292 = TX(11530);
(void)({ const Value t223618 = P15_97286; ({ const Value t223619[] = {U2_97292, TX(2634)}; invoke(t223618, NM(202), SITE(144463), t223619, uint32_t(2)); }); });
(void)({ const Value t223620 = P15_97286; ({ const Value t223621[] = {U2_97292, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.7), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t223620, NM(266), SITE(144464), t223621, uint32_t(4)); }); });
(void)({ const Value t223622 = P15_97286; ({ const Value t223623[] = {TX(11531), TX(246)}; invoke(t223622, NM(202), SITE(144465), t223623, uint32_t(2)); }); });
{ double x_97293 = (-40.0);
for (; (x_97293 <= 40.0); (void)(x_97293 = (x_97293 + 4.0))) {
(void)({ const Value t223625 = P15_97286; ({ const Value t223626[] = {glue({TX(264), Value(x_97293), TX(11532)}), Value(0.4), TX(2656), Value(0.5)}; invoke(t223625, NM(204), SITE(144466), t223626, uint32_t(4)); }); });
} }
(void)({ const Value t223627 = P15_97286; ({ const Value t223628[] = {U2_97292, Value(0.4), TX(2629), Value(0.6)}; invoke(t223627, NM(204), SITE(144467), t223628, uint32_t(4)); }); });
(void)({ const Value t223629 = P15_97286; ({ const Value t223630[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t223629, NM(932), SITE(144468), t223630, uint32_t(3)); }); });
(void)({ const Value t223631 = P15_97286; ({ const Value t223632[] = {({ const Value t223633[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4432, undefined, t223633, uint32_t(3)); }), Value(0.8), TX(378), Value(0.9)}; invoke(t223631, NM(579), SITE(144469), t223632, uint32_t(4)); }); });
return undefined;
}
// dim15 133622
Value f16468(Value d_97451, double y02_97452, double y12_97453, Value s2_97454, Value P15_97445) { 
return ({ const Value t225009 = P15_97445; ({ const Value t225010[] = {d_97451, Value(y02_97452), Value(y12_97453), ({ const Value t225011 = s2_97454; ({ const Value t225012[] = {Value(function(w16469, "", 1, {}, 2))}; invoke(t225011, NM(16), SITE(145026), t225012, uint32_t(1)); }); })}; invoke(t225009, NM(266), SITE(145027), t225010, uint32_t(4)); }); });
}
// p 134506
Value f16520(double r_97722, double o_97723, double c2_97718, double s2_97719) { 
return glue({Value(((r_97722 * c2_97718) - (o_97723 * s2_97719))), TX(1), Value(((r_97722 * s2_97719) + (o_97723 * c2_97718)))});
}
// bonnet 136027
Value w16583(const Call& c) { (void)c;     Value P15_98125 = c[0]; 
Value N9_98126 = TX(12640);
(void)({ const Value t229016 = P15_98125; ({ const Value t229017[] = {N9_98126, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t229016, NM(266), SITE(146584), t229017, uint32_t(4)); }); });
(void)({ const Value t229018 = P15_98125; ({ const Value t229019[] = {TX(12641), Value(0.4), TX(2629), Value(0.6)}; invoke(t229018, NM(204), SITE(146585), t229019, uint32_t(4)); }); });
Value H6_98127 = TX(12642);
(void)({ const Value t229020 = P15_98125; ({ const Value t229021[] = {H6_98127, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(403)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t229020, NM(266), SITE(146586), t229021, uint32_t(4)); }); });
(void)({ const Value t229022 = P15_98125; ({ const Value t229023[] = {TX(12643), Value(0.35), TX(2629), Value(0.4)}; invoke(t229022, NM(204), SITE(146587), t229023, uint32_t(4)); }); });
(void)({ const Value t229024 = P15_98125; ({ const Value t229025[] = {TX(12644), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t229024, NM(202), SITE(146588), t229025, uint32_t(2)); }); });
{ double x_98128 = 16.0;
for (; (x_98128 < 37.0); (void)(x_98128 = (x_98128 + 1.6))) {
(void)({ const Value t229027 = P15_98125; ({ const Value t229028[] = {glue({TX(264), Value(x_98128), TX(12645), Value((26.0 + ((x_98128 - 26.0) * 0.8))), TX(12646)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t229027, NM(204), SITE(146589), t229028, uint32_t(4)); }); });
} }
(void)({ const Value t229029 = P15_98125; ({ const Value t229030[] = {TX(12647), TX(246), Value(0.85)}; invoke(t229029, NM(202), SITE(146590), t229030, uint32_t(3)); }); });
(void)({ const Value t229031 = P15_98125; ({ const Value t229032[] = {TX(12648), Value(0.9), TX(246), Value(0.95)}; invoke(t229031, NM(204), SITE(146591), t229032, uint32_t(4)); }); });
return undefined;
}
// dash 136039
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98129 = c[0]; 
(void)({ const Value t229033 = P15_98129; ({ const Value t229034[] = {TX(12649), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t229033, NM(202), SITE(146592), t229034, uint32_t(2)); }); });
(void)({ const Value t229035 = P15_98129; ({ const Value t229036[] = {TX(12650), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.7), TX(246), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t229035, NM(266), SITE(146593), t229036, uint32_t(4)); }); });
(void)({ const Value t229037 = P15_98129; ({ const Value t229038[] = {TX(12651), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t229037, NM(266), SITE(146594), t229038, uint32_t(4)); }); });
Value H6_98130 = TX(12652);
(void)({ const Value t229039 = P15_98129; ({ const Value t229040[] = {H6_98130, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t229039, NM(202), SITE(146595), t229040, uint32_t(2)); }); });
(void)({ const Value t229041 = P15_98129; ({ const Value t229042[] = {TX(12653), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(246), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t229041, NM(266), SITE(146596), t229042, uint32_t(4)); }); });
(void)({ const Value t229043 = P15_98129; ({ const Value t229044[] = {TX(12654), Value(0.35), TX(246), Value(0.9)}; invoke(t229043, NM(204), SITE(146597), t229044, uint32_t(4)); }); });
(void)({ const Value t229045 = P15_98129; ({ const Value t229046[] = {TX(12655), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t229045, NM(202), SITE(146598), t229046, uint32_t(2)); }); });
for (Walk t229047(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t229047.next();) { const Value t229048 = listOf(t229047.now()); Value x_98133 = element(t229048, 0.0); Value w_98134 = element(t229048, 1.0);
{
(void)({ const Value t229049 = P15_98129; ({ const Value t229050[] = {({ const Value t229051[] = {x_98133, Value((-28.0)), add(w_98134, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4503, undefined, t229051, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t229049, NM(202), SITE(146599), t229050, uint32_t(2)); }); });
(void)({ const Value t229052 = P15_98129; ({ const Value t229053[] = {({ const Value t229054[] = {x_98133, Value((-28.0)), w_98134, Value(13.4), Value(2.6)}; call(G.oct_4503, undefined, t229054, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t229052, NM(202), SITE(146600), t229053, uint32_t(2)); }); });
(void)({ const Value t229055 = P15_98129; ({ const Value t229056[] = {({ const Value t229057[] = {x_98133, Value((-28.0)), w_98134, Value(13.4), Value(2.6)}; call(G.oct_4503, undefined, t229057, uint32_t(5)); }), Value(0.25), TX(246), Value(1.0)}; invoke(t229055, NM(204), SITE(146601), t229056, uint32_t(4)); }); });
}
}
(void)({ const Value t229058 = P15_98129; ({ const Value t229059[] = {({ const Value t229060[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box8_4433, undefined, t229060, uint32_t(5)); }), TX(246)}; invoke(t229058, NM(202), SITE(146602), t229059, uint32_t(2)); }); });
(void)({ const Value t229061 = P15_98129; ({ const Value t229062[] = {({ const Value t229063[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box8_4433, undefined, t229063, uint32_t(5)); }), TX(246)}; invoke(t229061, NM(202), SITE(146603), t229062, uint32_t(2)); }); });
for (Walk t229064(listed({Value((-26.0)), Value((-30.6))})); t229064.next();) { Value y_98135 = t229064.now();
{
(void)({ const Value t229065 = P15_98129; ({ const Value t229066[] = {({ const Value t229067[] = {Value((-27.0)), y_98135, Value(6.0), Value(3.2), Value(0.4)}; call(G.box8_4433, undefined, t229067, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t229065, NM(204), SITE(146604), t229066, uint32_t(4)); }); });
(void)({ const Value t229068 = P15_98129; ({ const Value t229069[] = {({ const Value t229070[] = {Value((-27.0)), y_98135, Value(5.0), Value(2.4), Value(0.3)}; call(G.box8_4433, undefined, t229070, uint32_t(5)); }), Value((num(y_98135) - 1.2)), add(y_98135, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t229068, NM(266), SITE(146605), t229069, uint32_t(4)); }); });
}
}
(void)({ const Value t229071 = P15_98129; ({ const Value t229072[] = {TX(12656), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t229071, NM(202), SITE(146606), t229072, uint32_t(2)); }); });
(void)({ const Value t229073 = P15_98129; ({ const Value t229074[] = {TX(12657), Value(0.25), TX(2656), Value(0.6)}; invoke(t229073, NM(204), SITE(146607), t229074, uint32_t(4)); }); });
Value O2_98131 = TX(12658);
(void)({ const Value t229075 = P15_98129; ({ const Value t229076[] = {O2_98131, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t229075, NM(202), SITE(146608), t229076, uint32_t(2)); }); });
(void)({ const Value t229077 = P15_98129; ({ const Value t229078[] = {O2_98131, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t229077, NM(204), SITE(146609), t229078, uint32_t(4)); }); });
(void)({ const Value t229079[] = {P15_98129, G.ALFA_4502}; call(G.dark4_4495, undefined, t229079, uint32_t(2)); });
(void)({ const Value t229080 = P15_98129; ({ const Value t229081[] = {({ const Value t229082[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4432, undefined, t229082, uint32_t(3)); }), TX(246)}; invoke(t229080, NM(202), SITE(146610), t229081, uint32_t(2)); }); });
{ double i_98136 = 0.0;
for (; (i_98136 < 7.0); (i_98136 = (i_98136 + 1.0))) {
{
double x_98137 = (27.2 + (i_98136 * 2.7)); bool g_98138 = (i_98136 < 3.0);
(void)({ const Value t229084 = P15_98129; ({ const Value t229085[] = {({ const Value t229086[] = {Value(x_98137), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box8_4433, undefined, t229086, uint32_t(5)); }), (g_98138 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t229084, NM(202), SITE(146611), t229085, uint32_t(2)); }); });
if (g_98138) {
{
(void)({ const Value t229087 = P15_98129; ({ const Value t229088[] = {({ const Value t229089[] = {Value(x_98137), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box8_4433, undefined, t229089, uint32_t(5)); }), (truthy(i_98136) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t229087, NM(202), SITE(146612), t229088, uint32_t(2)); }); });
(void)({ const Value t229090 = P15_98129; ({ const Value t229091[] = {({ const Value t229092[] = {Value(x_98137), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box8_4433, undefined, t229092, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t229090, NM(266), SITE(146613), t229091, uint32_t(4)); }); });
}
} else {
(void)({ const Value t229093 = P15_98129; ({ const Value t229094[] = {({ const Value t229095[] = {Value(x_98137), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box8_4433, undefined, t229095, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t229093, NM(204), SITE(146614), t229094, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t229096 = P15_98129; ({ const Value t229097[] = {TX(12659), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t229096, NM(202), SITE(146615), t229097, uint32_t(2)); }); });
for (Walk t229098(listed({Value(29.0), Value(41.4)})); t229098.next();) { Value x_98139 = t229098.now();
(void)({ const Value t229099[] = {P15_98129, x_98139, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4459, undefined, t229099, uint32_t(6)); });
}
(void)({ const Value t229100 = P15_98129; ({ const Value t229101[] = {({ const Value t229102[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box8_4433, undefined, t229102, uint32_t(5)); }), TX(246)}; invoke(t229100, NM(202), SITE(146616), t229101, uint32_t(2)); }); });
(void)({ const Value t229103 = P15_98129; ({ const Value t229104[] = {({ const Value t229105[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box8_4433, undefined, t229105, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.8)}; invoke(t229103, NM(204), SITE(146617), t229104, uint32_t(4)); }); });
(void)({ const Value t229106 = P15_98129; ({ const Value t229107[] = {TX(12660), TX(246), Value(0.18)}; invoke(t229106, NM(202), SITE(146618), t229107, uint32_t(3)); }); });
for (Walk t229108(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t229108.next();) { const Value t229109 = listOf(t229108.now()); Value x_98140 = element(t229109, 0.0); Value y_98141 = element(t229109, 1.0); Value r_98142 = element(t229109, 2.0);
{
(void)({ const Value t229110 = P15_98129; ({ const Value t229111[] = {({ const Value t229112[] = {x_98140, y_98141, add(r_98142, Value(0.7))}; call(G.ell_4432, undefined, t229112, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t229110, NM(202), SITE(146619), t229111, uint32_t(2)); }); });
(void)({ const Value t229113 = P15_98129; ({ const Value t229114[] = {({ const Value t229115[] = {x_98140, y_98141, r_98142}; call(G.ell_4432, undefined, t229115, uint32_t(3)); }), TX(246)}; invoke(t229113, NM(202), SITE(146620), t229114, uint32_t(2)); }); });
{ double k_98143 = (-2.0);
for (; (k_98143 < 3.0); (k_98143 = (k_98143 + 1.0))) {
(void)({ const Value t229117 = P15_98129; ({ const Value t229118[] = {glue({TX(264), Value((num(x_98140) - std::sqrt(({ double t229120 = (num(r_98142) * num(r_98142)); (t229120 - (({ double t229119 = k_98143; (t229119 * k_98143); }) * 1.8)); })))), TX(1), add(y_98141, Value((k_98143 * 1.34))), TX(245), add(x_98140, Value(std::sqrt(({ double t229122 = (num(r_98142) * num(r_98142)); (t229122 - (({ double t229121 = k_98143; (t229121 * k_98143); }) * 1.8)); })))), TX(1), add(y_98141, Value((k_98143 * 1.34)))}), Value(0.4), TX(2656), Value(0.7)}; invoke(t229117, NM(204), SITE(146621), t229118, uint32_t(4)); }); });
} }
(void)({ const Value t229123 = P15_98129; ({ const Value t229124[] = {({ const Value t229125[] = {x_98140, y_98141, Value(1.0)}; call(G.ell_4432, undefined, t229125, uint32_t(3)); }), TX(2656)}; invoke(t229123, NM(202), SITE(146622), t229124, uint32_t(2)); }); });
}
}
Value G21_98132 = TX(12661);
(void)({ const Value t229126 = P15_98129; ({ const Value t229127[] = {G21_98132, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t229126, NM(266), SITE(146623), t229127, uint32_t(4)); }); });
(void)({ const Value t229128 = P15_98129; ({ const Value t229129[] = {G21_98132, Value(0.4), TX(246), Value(0.8)}; invoke(t229128, NM(204), SITE(146624), t229129, uint32_t(4)); }); });
(void)({ const Value t229130 = P15_98129; ({ const Value t229131[] = {({ const Value t229132[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box8_4433, undefined, t229132, uint32_t(5)); }), TX(246)}; invoke(t229130, NM(202), SITE(146625), t229131, uint32_t(2)); }); });
(void)({ const Value t229133[] = {P15_98129, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4438, undefined, t229133, uint32_t(5)); });
return undefined;
}
// draw 136536
Value w16597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98259 = c[0]; 
(void)({ const Value t229931 = P15_98259; ({ const Value t229932[] = {({ const Value t229933[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t229933, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t229931, NM(204), SITE(146946), t229932, uint32_t(4)); }); });
(void)({ const Value t229934 = P15_98259; ({ const Value t229935[] = {({ const Value t229936[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4432, undefined, t229936, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t229934, NM(204), SITE(146947), t229935, uint32_t(4)); }); });
(void)({ const Value t229937 = P15_98259; ({ const Value t229938[] = {({ const Value t229939[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4432, undefined, t229939, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t229937, NM(204), SITE(146948), t229938, uint32_t(4)); }); });
Value H6_98260 = TX(12823);
(void)({ const Value t229940 = P15_98259; ({ const Value t229941[] = {H6_98260, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t229940, NM(202), SITE(146949), t229941, uint32_t(2)); }); });
(void)({ const Value t229942 = P15_98259; ({ const Value t229943[] = {H6_98260, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t229942, NM(266), SITE(146950), t229943, uint32_t(4)); }); });
(void)({ const Value t229944 = P15_98259; ({ const Value t229945[] = {H6_98260, Value(0.35), TX(246), Value(0.8)}; invoke(t229944, NM(204), SITE(146951), t229945, uint32_t(4)); }); });
for (Walk t229946(listed({Value((-1.0)), Value(1.0)})); t229946.next();) { Value s2_98261 = t229946.now();
{
(void)({ const Value t229947 = P15_98259; ({ const Value t229948[] = {glue({TX(264), Value((num(s2_98261) * 9.0)), TX(12824), Value((num(s2_98261) * 9.6)), TX(2741), Value((num(s2_98261) * 10.0)), TX(12825), Value((num(s2_98261) * 9.4)), TX(12826)}), Value(0.3), TX(246), Value(0.7)}; invoke(t229947, NM(204), SITE(146952), t229948, uint32_t(4)); }); });
}
}
(void)({ const Value t229949 = P15_98259; ({ const Value t229950[] = {({ const Value t229951[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4432, undefined, t229951, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t229949, NM(202), SITE(146953), t229950, uint32_t(2)); }); });
(void)({ const Value t229952 = P15_98259; ({ const Value t229953[] = {({ const Value t229954[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4432, undefined, t229954, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t229952, NM(266), SITE(146954), t229953, uint32_t(4)); }); });
{ double i_98262 = 0.0;
for (; (i_98262 < 6.0); (i_98262 = (i_98262 + 1.0))) {
{
double a2_98263 = (((i_98262 * M_PI) / 3.0) + 0.5);
(void)({ const Value t229956 = P15_98259; ({ const Value t229957[] = {({ const Value t229958[] = {Value((3.7 * std::cos(a2_98263))), Value((3.7 * std::sin(a2_98263))), Value(0.42)}; call(G.ell_4432, undefined, t229958, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t229956, NM(202), SITE(146955), t229957, uint32_t(2)); }); });
}
} }
(void)({ const Value t229959 = P15_98259; ({ const Value t229960[] = {({ const Value t229961[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4432, undefined, t229961, uint32_t(3)); }), TX(246)}; invoke(t229959, NM(202), SITE(146956), t229960, uint32_t(2)); }); });
(void)({ const Value t229962 = P15_98259; ({ const Value t229963[] = {({ const Value t229964[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4432, undefined, t229964, uint32_t(3)); }), Value(0.3), TX(2672), Value(0.7)}; invoke(t229962, NM(204), SITE(146957), t229963, uint32_t(4)); }); });
(void)({ const Value t229965 = P15_98259; ({ const Value t229966[] = {({ const Value t229967[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box8_4433, undefined, t229967, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t229965, NM(202), SITE(146958), t229966, uint32_t(3)); }); });
return undefined;
}
// front 138590
Value w16676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98751 = c[0]; 
Value T6_98752 = ({ const Value t233810[] = {P15_98751}; call(G.top2_4536, undefined, t233810, uint32_t(1)); }); Value S37_98753 = get(get(P15_98751, NM(143), SITE(148337)), NM(652), SITE(148338));
(void)({ const Value t233811 = P15_98751; ({ const Value t233812[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t233811, NM(754), SITE(148339), t233812, uint32_t(3)); }); });
if (!truthy(get(get(P15_98751, NM(143), SITE(148340)), NM(1147), SITE(148341)))) {
{
(void)({ const Value t233813 = P15_98751; ({ const Value t233814[] = {TX(13521), T6_98752}; invoke(t233813, NM(127), SITE(148342), t233814, uint32_t(2)); }); });
Value W9_98761 = TX(13522);
(void)({ const Value t233815 = P15_98751; ({ const Value t233816[] = {W9_98761, TX(403)}; invoke(t233815, NM(202), SITE(148343), t233816, uint32_t(2)); }); });
(void)({ const Value t233817 = P15_98751; ({ const Value t233818[] = {W9_98761, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t233817, NM(266), SITE(148344), t233818, uint32_t(4)); }); });
}
}
Value H6_98754 = ({ const Value t233819[] = {TX(13523)}; call(G.half2_4379, undefined, t233819, uint32_t(1)); });
(void)({ const Value t233820 = P15_98751; ({ const Value t233821[] = {H6_98754, T6_98752}; invoke(t233820, NM(202), SITE(148345), t233821, uint32_t(2)); }); });
(void)({ const Value t233822 = P15_98751; ({ const Value t233823[] = {H6_98754, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.16)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t233822, NM(266), SITE(148346), t233823, uint32_t(4)); }); });
(void)({ const Value t233824 = P15_98751; ({ const Value t233825[] = {({ const Value t233826[] = {TX(13524)}; call(G.shut_4381, undefined, t233826, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t233824, NM(127), SITE(148347), t233825, uint32_t(2)); }); });
for (Walk t233827(listed({Value(66.0), Value(72.0), Value(78.0)})); t233827.next();) { Value x_98762 = t233827.now();
(void)({ const Value t233828 = P15_98751; ({ const Value t233829[] = {glue({TX(264), x_98762, TX(13525)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t233828, NM(579), SITE(148348), t233829, uint32_t(4)); }); });
}
Value B13_98755 = ({ const Value t233830[] = {TX(13526)}; call(G.half2_4379, undefined, t233830, uint32_t(1)); });
(void)({ const Value t233831 = P15_98751; ({ const Value t233832[] = {B13_98755, T6_98752}; invoke(t233831, NM(202), SITE(148349), t233832, uint32_t(2)); }); });
(void)({ const Value t233833 = P15_98751; ({ const Value t233834[] = {B13_98755, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.16), TX(246), Value(0.1)}), listed({Value(0.4), TX(246), Value(0.02)}), listed({Value(0.62), TX(267), Value(0.12)}), listed({Value(0.66), TX(246), Value(0.12)}), listed({Value(0.8), TX(246), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t233833, NM(266), SITE(148350), t233834, uint32_t(4)); }); });
(void)({ const Value t233835 = P15_98751; ({ const Value t233836[] = {B13_98755, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.07), TX(246), Value(0.05)}), listed({Value(0.2), TX(267), Value(0.05)}), listed({Value(0.36), TX(246), Value(0.07)}), listed({Value(0.5), TX(267), Value(0.05)}), listed({Value(0.64), TX(246), Value(0.07)}), listed({Value(0.8), TX(267), Value(0.05)}), listed({Value(0.93), TX(246), Value(0.05)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t233835, NM(1922), SITE(148351), t233836, uint32_t(4)); }); });
Value F7_98756 = ({ const Value t233837[] = {TX(13527)}; call(G.half2_4379, undefined, t233837, uint32_t(1)); }); Value g_98757 = ({ const Value t233838[] = {TX(13528)}; call(G.half2_4379, undefined, t233838, uint32_t(1)); });
(void)({ const Value t233839[] = {P15_98751, F7_98756, g_98757, Value(64.0), Value(94.0)}; call(G.pane6_4388, undefined, t233839, uint32_t(5)); });
(void)({ const Value t233840 = P15_98751; ({ const Value t233841[] = {({ const Value t233842[] = {TX(13529)}; call(G.shut_4381, undefined, t233842, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(267), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.13)})})}; invoke(t233840, NM(266), SITE(148352), t233841, uint32_t(4)); }); });
(void)({ const Value t233843 = P15_98751; ({ const Value t233844[] = {({ const Value t233845[] = {TX(13530)}; call(G.run4_4382, undefined, t233845, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t233843, NM(204), SITE(148353), t233844, uint32_t(4)); }); });
(void)({ const Value t233846 = P15_98751; ({ const Value t233847[] = {({ const Value t233848[] = {TX(13531)}; call(G.run4_4382, undefined, t233848, uint32_t(1)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t233846, NM(204), SITE(148354), t233847, uint32_t(4)); }); });
(void)({ const Value t233849 = P15_98751; ({ const Value t233850[] = {({ const Value t233851[] = {TX(13532)}; call(G.half2_4379, undefined, t233851, uint32_t(1)); }), T6_98752}; invoke(t233849, NM(202), SITE(148355), t233850, uint32_t(2)); }); });
(void)({ const Value t233852 = P15_98751; ({ const Value t233853[] = {({ const Value t233854[] = {TX(13532)}; call(G.half2_4379, undefined, t233854, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t233852, NM(266), SITE(148356), t233853, uint32_t(4)); }); });
(void)({ const Value t233855 = P15_98751; ({ const Value t233856[] = {({ const Value t233857[] = {TX(13533)}; call(G.shut_4381, undefined, t233857, uint32_t(1)); }), TX(246), Value(0.82)}; invoke(t233855, NM(127), SITE(148357), t233856, uint32_t(3)); }); });
for (Walk t233858(listed({Value(1.0), Value((-1.0))})); t233858.next();) { Value s2_98763 = t233858.now();
{
(void)({ const Value t233859 = P15_98751; ({ const Value t233860[] = {({ const Value t233861[] = {glue({Value((num(s2_98763) * 58.0)), TX(13534), Value((num(s2_98763) * 66.0)), TX(13535), Value((num(s2_98763) * 60.0)), TX(13536), Value((num(s2_98763) * 58.0)), TX(13537), Value((num(s2_98763) * 50.0)), TX(13537), Value((num(s2_98763) * 50.0)), TX(13538)})}; call(G.shut_4381, undefined, t233861, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.02)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t233859, NM(266), SITE(148358), t233860, uint32_t(4)); }); });
}
}
(void)({ const Value t233862 = P15_98751; ({ const Value t233863[] = {({ const Value t233864[] = {TX(13539)}; call(G.run4_4382, undefined, t233864, uint32_t(1)); }), Value(0.45), TX(246), Value(0.4)}; invoke(t233862, NM(204), SITE(148359), t233863, uint32_t(4)); }); });
Value C7_98758 = ({ const Value t233865[] = {TX(13540)}; call(G.shut_4381, undefined, t233865, uint32_t(1)); });
(void)({ const Value t233866 = P15_98751; ({ const Value t233867[] = {C7_98758, TX(403)}; invoke(t233866, NM(127), SITE(148360), t233867, uint32_t(2)); }); });
(void)({ const Value t233868 = P15_98751; ({ const Value t233869[] = {C7_98758, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.4), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t233868, NM(1923), SITE(148361), t233869, uint32_t(4)); }); });
if (truthy(S37_98753)) {
{
(void)({ const Value t233870 = P15_98751; ({ const Value t233871[] = {({ const Value t233872[] = {TX(13541)}; call(G.run4_4382, undefined, t233872, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t233870, NM(579), SITE(148362), t233871, uint32_t(3)); }); });
(void)({ const Value t233873 = P15_98751; ({ const Value t233874[] = {({ const Value t233875[] = {TX(13542)}; call(G.run4_4382, undefined, t233875, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t233873, NM(579), SITE(148363), t233874, uint32_t(3)); }); });
(void)({ const Value t233876 = P15_98751; ({ const Value t233877[] = {({ const Value t233878[] = {TX(13543)}; call(G.run4_4382, undefined, t233878, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t233876, NM(579), SITE(148364), t233877, uint32_t(3)); }); });
}
}
Value K2_98759 = ({ const Value t233879[] = {TX(13544)}; call(G.shut_4381, undefined, t233879, uint32_t(1)); });
(void)({ const Value t233880 = P15_98751; ({ const Value t233881[] = {K2_98759, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t233880, NM(127), SITE(148365), t233881, uint32_t(2)); }); });
(void)({ const Value t233882 = P15_98751; ({ const Value t233883[] = {K2_98759, Value(0.5), TX(2629), Value(0.7)}; invoke(t233882, NM(579), SITE(148366), t233883, uint32_t(4)); }); });
(void)({ const Value t233884 = P15_98751; ({ const Value t233885[] = {K2_98759, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(267), Value(0.12)}), listed({Value(0.5), TX(267), Value(0.0)})})}; invoke(t233884, NM(1923), SITE(148367), t233885, uint32_t(4)); }); });
Value L5_98760 = ({ const Value t233886[] = {TX(13545)}; call(G.shut_4381, undefined, t233886, uint32_t(1)); });
(void)({ const Value t233887 = P15_98751; ({ const Value t233888[] = {L5_98760, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t233887, NM(127), SITE(148368), t233888, uint32_t(2)); }); });
(void)({ const Value t233889 = P15_98751; ({ const Value t233890[] = {L5_98760, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t233889, NM(1923), SITE(148369), t233890, uint32_t(4)); }); });
for (Walk t233891(listed({Value(71.8), Value(87.0)})); t233891.next();) { Value x_98764 = t233891.now();
{
(void)({ const Value t233892 = P15_98751; ({ const Value t233893[] = {({ const Value t233894[] = {x_98764, Value(39.0), Value(7.0)}; call(G.ov4_4383, undefined, t233894, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t233892, NM(127), SITE(148370), t233893, uint32_t(2)); }); });
(void)({ const Value t233895 = P15_98751; ({ const Value t233896[] = {({ const Value t233897[] = {x_98764, Value(39.0), Value(6.4)}; call(G.ov4_4383, undefined, t233897, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t233895, NM(127), SITE(148371), t233896, uint32_t(2)); }); });
(void)({ const Value t233898 = P15_98751; ({ const Value t233899[] = {TX(216), ({ const Value t233900[] = {x_98764, Value(39.0), Value(5.9)}; call(G.ov4_4383, undefined, t233900, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t233898, NM(287), SITE(148372), t233899, uint32_t(3)); }); });
(void)({ const Value t233901 = P15_98751; ({ const Value t233902[] = {({ const Value t233903[] = {x_98764, Value(39.0), Value(5.9)}; call(G.ov4_4383, undefined, t233903, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t233901, NM(1923), SITE(148373), t233902, uint32_t(4)); }); });
(void)({ const Value t233904 = P15_98751; ({ const Value t233905[] = {glue({TX(264), Value((num(x_98764) - 3.0)), TX(13546), x_98764, TX(13547), add(x_98764, Value(3.0)), TX(13548)}), Value(0.25), TX(2656), Value(0.5)}; invoke(t233904, NM(579), SITE(148374), t233905, uint32_t(4)); }); });
}
}
(void)({ const Value t233906 = P15_98751; ({ const Value t233907[] = {TX(1999), ({ const Value t233908[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box7_4384, undefined, t233908, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t233906, NM(287), SITE(148375), t233907, uint32_t(3)); }); });
(void)({ const Value t233909 = P15_98751; ({ const Value t233910[] = {({ const Value t233911[] = {TX(13549)}; call(G.shut_4381, undefined, t233911, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t233909, NM(1923), SITE(148376), t233910, uint32_t(4)); }); });
(void)({ const Value t233912 = P15_98751; ({ const Value t233913[] = {L5_98760, Value(0.5), TX(246), Value(0.85)}; invoke(t233912, NM(579), SITE(148377), t233913, uint32_t(4)); }); });
(void)({ const Value t233914 = P15_98751; ({ const Value t233915[] = {({ const Value t233916[] = {TX(13550)}; call(G.half2_4379, undefined, t233916, uint32_t(1)); }), T6_98752}; invoke(t233914, NM(202), SITE(148378), t233915, uint32_t(2)); }); });
(void)({ const Value t233917 = P15_98751; ({ const Value t233918[] = {({ const Value t233919[] = {TX(13551)}; call(G.half2_4379, undefined, t233919, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t233917, NM(266), SITE(148379), t233918, uint32_t(4)); }); });
(void)({ const Value t233920 = P15_98751; ({ const Value t233921[] = {({ const Value t233922[] = {TX(13552)}; call(G.half2_4379, undefined, t233922, uint32_t(1)); }), TX(246)}; invoke(t233920, NM(202), SITE(148380), t233921, uint32_t(2)); }); });
(void)({ const Value t233923 = P15_98751; ({ const Value t233924[] = {({ const Value t233925[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_4383, undefined, t233925, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t233923, NM(202), SITE(148381), t233924, uint32_t(2)); }); });
(void)({ const Value t233926 = P15_98751; ({ const Value t233927[] = {({ const Value t233928[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_4383, undefined, t233928, uint32_t(4)); }), TX(246)}; invoke(t233926, NM(202), SITE(148382), t233927, uint32_t(2)); }); });
return undefined;
}
// draw 139333
Value w16724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99085 = c[0]; Value L5_99086 = c[1]; Value X_99087 = c[2]; 
const Value t235160 = listOf(({ const Value t235159[] = {P15_99085, L5_99086, X_99087, made(SHAPE(2293), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4565, undefined, t235159, uint32_t(4)); })); Value x_99088 = element(t235160, 0.0); Value y_99089 = element(t235160, 1.0);
(void)({ const Value t235161[] = {P15_99085, ({ const Value t235162[] = {Value((num(x_99088) * 0.6)), Value(0.0), Value((num(x_99088) * 0.36)), Value((num(y_99089) - 3.0))}; call(G.two8_4562, undefined, t235162, uint32_t(4)); }), Value(0.24)}; call(G.fold_4555, undefined, t235161, uint32_t(3)); });
return undefined;
}
// one 140354
Value w16885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t236558 = listOf(c[0]); Value what_99715 = element(t236558, 0.0); Value a2_99716 = element(t236558, 1.0); Value b_99717 = element(t236558, 2.0); Value c2_99718 = element(t236558, 3.0); Value d_99719 = element(t236558, 4.0); Value e_99720 = element(t236558, 5.0); Value f3_99721 = element(t236558, 6.0); 
const Value t236559 = self; needObject(t236559); Value gl_99722 = get(t236559, NM(339), SITE(149604)); Value o_99723 = get(t236559, NM(143), SITE(149605));
{ const Value t236560 = what_99715; int t236561 = -1; if (t236561 < 0 && equal(t236560, TX(357))) t236561 = 0; if (t236561 < 0 && equal(t236560, TX(13725))) t236561 = 1; if (t236561 < 0 && equal(t236560, TX(107))) t236561 = 2; if (t236561 < 0 && equal(t236560, TX(13726))) t236561 = 3; if (t236561 < 0 && equal(t236560, TX(5009))) t236561 = 4; if (t236561 < 0 && equal(t236560, TX(4091))) t236561 = 5; if (t236561 < 0 && equal(t236560, TX(13727))) t236561 = 6; if (t236561 < 0 && equal(t236560, TX(1622))) t236561 = 7; if (t236561 < 0 && equal(t236560, TX(13728))) t236561 = 8; if (t236561 < 0 && equal(t236560, TX(2649))) t236561 = 9; if (t236561 < 0 && equal(t236560, TX(13729))) t236561 = 10; if (t236561 < 0 && equal(t236560, TX(13731))) t236561 = 11; if (t236561 < 0 && equal(t236560, TX(13733))) t236561 = 12; if (t236561 < 0 && equal(t236560, TX(5265))) t236561 = 13; if (t236561 < 0 && equal(t236560, TX(1899))) t236561 = 14; if (t236561 < 0 && equal(t236560, TX(13734))) t236561 = 15; if (t236561 < 0 && equal(t236560, TX(13732))) t236561 = 16; switch (t236561) {
case 0: {
(void)({ const Value t236562 = o_99723; ({ const Value t236563[] = {a2_99716, ({ const Value t236564 = gl_99722; ({ const Value t236565[] = {b_99717, c2_99718}; invoke(t236564, NM(1440), SITE(149606), t236565, uint32_t(2)); }); })}; invoke(t236562, NM(200), SITE(149607), t236563, uint32_t(2)); }); });
return get(c2_99718, NM(3348), SITE(149608));
}
case 1: {
(void)({ const Value t236566 = o_99723; ({ const Value t236567[] = {a2_99716, ({ const Value t236568 = gl_99722; ({ const Value t236569[] = {b_99717, c2_99718, d_99719}; invoke(t236568, NM(1397), SITE(149609), t236569, uint32_t(3)); }); })}; invoke(t236566, NM(200), SITE(149610), t236567, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t236570 = gl_99722; ({ const Value t236571[] = {({ const Value t236572 = o_99723; ({ const Value t236573[] = {a2_99716}; invoke(t236572, NM(197), SITE(149611), t236573, uint32_t(1)); }); }), b_99717, c2_99718, d_99719, e_99720, f3_99721}; invoke(t236570, NM(3175), SITE(149612), t236571, uint32_t(6)); }); });
return get(b_99717, NM(3348), SITE(149613));
}
case 3: {
(void)({ const Value t236574 = gl_99722; ({ const Value t236575[] = {({ const Value t236576 = o_99723; ({ const Value t236577[] = {a2_99716}; invoke(t236576, NM(197), SITE(149614), t236577, uint32_t(1)); }); })}; invoke(t236574, NM(3337), SITE(149615), t236575, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t236578 = get(self, NM(1745), SITE(149616)); ({ const Value t236579[] = {listed({({ const Value t236580 = global(NM(585), SITE(149617)); invoke(t236580, NM(586), SITE(149618), nullptr, uint32_t(0)); }), what_99715, ({ const Value t236581 = o_99723; ({ const Value t236582[] = {a2_99716}; invoke(t236581, NM(197), SITE(149619), t236582, uint32_t(1)); }); })})}; invoke(t236578, NM(2), SITE(149620), t236579, uint32_t(1)); }); });
(void)({ const Value t236583 = o_99723; ({ const Value t236584[] = {a2_99716}; invoke(t236583, NM(537), SITE(149621), t236584, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t236585 = a2_99716; set(self, NM(2806), t236585, SITE(149622)); t236585; });
return Value(0.0);
}
case 7: {
(void)({ Value t236587; t236587 = ({ const Value t236588 = get(self, NM(347), SITE(149623)); if (t236588.none()) goto L236586; ({ const Value t236589[] = {a2_99716, b_99717}; invoke(t236588, NM(2214), SITE(149624), t236589, uint32_t(2)); }); }); L236586: t236587; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t236590 = get(self, NM(347), SITE(149625)); !truthy(t236590) ? t236590 : Value(equal(a2_99716, get(get(self, NM(347), SITE(149626)), NM(2892), SITE(149627)))); }))) {
(void)({ Value t236593 = get(self, NM(347), SITE(149630)); ({ const double t236592 = Jmax(num(({ const Value t236591 = get(get(self, NM(347), SITE(149628)), NM(2807), SITE(149629)); truthy(t236591) ? t236591 : Value(0.0); })), num(b_99717)); set(t236593, NM(2807), Value(t236592), SITE(149631)); t236592; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_99724 = ({ const Value t236594 = get(self, NM(1503), SITE(149632)); ({ const Value t236595[] = {a2_99716}; invoke(t236594, NM(197), SITE(149633), t236595, uint32_t(1)); }); });
if (truthy(q2_99724)) {
(void)({ const Value t236599 = ({ const Value t236597 = ({ const Value t236596 = b_99717; truthy(t236596) ? t236596 : Value(array()); }); ({ const Value t236598[] = {Value(function(w16886, "", 1, {o_99723}, 2))}; invoke(t236597, NM(16), SITE(149634), t236598, uint32_t(1)); }); }); set(q2_99724, NM(751), t236599, SITE(149635)); t236599; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t236600 = global(NM(2462), SITE(149636)); ({ const Value t236601[] = {TX(9210), a2_99716}; invoke(t236600, NM(32), SITE(149637), t236601, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_99716, get(self, NM(1941), SITE(149638)))) {
(void)({ const Value t236602 = element(self, b_99717); ({ const Value t236603[] = {c2_99718, ({ Obj* t236604 = object(8); copyInto(t236604, d_99719); t236604->put(NM(164), c2_99718); t236604->put(NM(79), ({ const Value t236605 = o_99723; ({ const Value t236606[] = {get(d_99719, NM(79), SITE(149639))}; invoke(t236605, NM(197), SITE(149640), t236606, uint32_t(1)); }); })); t236604->put(NM(456), ({ const Value t236607 = o_99723; ({ const Value t236608[] = {get(d_99719, NM(456), SITE(149641))}; invoke(t236607, NM(197), SITE(149642), t236608, uint32_t(1)); }); })); t236604->put(NM(2576), ({ const Value t236609 = o_99723; ({ const Value t236610[] = {get(d_99719, NM(2576), SITE(149643))}; invoke(t236609, NM(197), SITE(149644), t236610, uint32_t(1)); }); })); t236604->put(NM(250), ({ const Value t236611 = o_99723; ({ const Value t236612[] = {get(d_99719, NM(250), SITE(149645))}; invoke(t236611, NM(197), SITE(149646), t236612, uint32_t(1)); }); })); t236604->put(NM(3392), ({ const Value t236613 = o_99723; ({ const Value t236614[] = {get(d_99719, NM(3392), SITE(149647))}; invoke(t236613, NM(197), SITE(149648), t236614, uint32_t(1)); }); })); t236604->put(NM(418), ({ const Value t236620 = ({ Value t236616; t236616 = ({ const Value t236619 = ({ const Value t236617 = element(self, b_99717); ({ const Value t236618[] = {c2_99718}; invoke(t236617, NM(197), SITE(149649), t236618, uint32_t(1)); }); }); if (t236619.none()) goto L236615; get(t236619, NM(1354), SITE(149650)); }); L236615: t236616; }); truthy(t236620) ? t236620 : Value(array()); })); Value{t236604}; })}; invoke(t236602, NM(200), SITE(149651), t236603, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_99728 = ({ const bool t236623 = equal(a2_99716, get(self, NM(1941), SITE(149652))); !t236623 ? Value(t236623) : ({ const Value t236621 = element(self, b_99717); ({ const Value t236622[] = {c2_99718}; invoke(t236621, NM(197), SITE(149653), t236622, uint32_t(1)); }); }); });
if (truthy(({ const Value t236630 = ({ const Value t236624 = q2_99728; !truthy(t236624) ? t236624 : Value(equal(b_99717, TX(4800))); }); !truthy(t236630) ? t236630 : Value(({ Value t236629 = get(q2_99728, NM(78), SITE(149654)); less(t236629, add(({ const Value t236628 = ({ Value t236626; t236626 = ({ const Value t236627 = get(self, NM(1250), SITE(149655)); if (t236627.none()) goto L236625; get(t236627, NM(78), SITE(149656)); }); L236625: t236626; }); truthy(t236628) ? t236628 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t236631 = true; set(q2_99728, NM(87), Value(t236631), SITE(149657)); t236631; });
} else {
if (truthy(q2_99728)) {
(void)({ const Value t236632 = element(self, b_99717); ({ const Value t236633[] = {c2_99718}; invoke(t236632, NM(537), SITE(149658), t236633, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_99729 = ({ const bool t236636 = equal(a2_99716, get(self, NM(1941), SITE(149659))); !t236636 ? Value(t236636) : ({ const Value t236634 = get(self, NM(218), SITE(149660)); ({ const Value t236635[] = {b_99717}; invoke(t236634, NM(197), SITE(149661), t236635, uint32_t(1)); }); }); });
if (truthy(q2_99729)) {
{
(void)({ const Value t236639 = ({ const Value t236637 = o_99723; ({ const Value t236638[] = {c2_99718}; invoke(t236637, NM(197), SITE(149662), t236638, uint32_t(1)); }); }); set(q2_99729, NM(1010), t236639, SITE(149663)); t236639; });
(void)({ const Value t236642 = ({ const Value t236640 = o_99723; ({ const Value t236641[] = {d_99719}; invoke(t236640, NM(197), SITE(149664), t236641, uint32_t(1)); }); }); set(q2_99729, NM(3509), t236642, SITE(149665)); t236642; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_99730 = ({ const bool t236645 = equal(a2_99716, get(self, NM(1941), SITE(149666))); !t236645 ? Value(t236645) : ({ const Value t236643 = get(self, NM(218), SITE(149667)); ({ const Value t236644[] = {b_99717}; invoke(t236643, NM(197), SITE(149668), t236644, uint32_t(1)); }); }); });
if (truthy(q2_99730)) {
{
(void)({ const Value t236648 = ({ const Value t236646 = o_99723; ({ const Value t236647[] = {c2_99718}; invoke(t236646, NM(197), SITE(149669), t236647, uint32_t(1)); }); }); set(q2_99730, NM(1441), t236648, SITE(149670)); t236648; });
(void)({ const Value t236651 = ({ const Value t236649 = o_99723; ({ const Value t236650[] = {d_99719}; invoke(t236649, NM(197), SITE(149671), t236650, uint32_t(1)); }); }); set(q2_99730, NM(3510), t236651, SITE(149672)); t236651; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_99731 = ({ const bool t236654 = equal(a2_99716, get(self, NM(1941), SITE(149673))); !t236654 ? Value(t236654) : ({ const Value t236652 = element(self, b_99717); ({ const Value t236653[] = {c2_99718}; invoke(t236652, NM(197), SITE(149674), t236653, uint32_t(1)); }); }); });
if (truthy(q2_99731)) {
(void)({ Value t236672 = get(q2_99731, NM(418), SITE(149691)); ({ const Value t236671 = (truthy(({ Value t236669; t236669 = ({ const Value t236670 = e_99720; if (t236670.none()) goto L236668; get(t236670, NM(975), SITE(149690)); }); L236668: t236669; })) ? e_99720 : ({ const Value t236667 = e_99720; !truthy(t236667) ? t236667 : ({ Obj* t236655 = object(9); t236655->put(NM(265), ({ const Value t236656 = o_99723; ({ const Value t236657[] = {get(e_99720, NM(265), SITE(149675))}; invoke(t236656, NM(197), SITE(149676), t236657, uint32_t(1)); }); })); t236655->put(NM(482), ({ const Value t236658 = o_99723; ({ const Value t236659[] = {get(e_99720, NM(482), SITE(149677))}; invoke(t236658, NM(197), SITE(149678), t236659, uint32_t(1)); }); })); t236655->put(NM(595), ({ const Value t236660 = o_99723; ({ const Value t236661[] = {get(e_99720, NM(595), SITE(149679))}; invoke(t236660, NM(197), SITE(149680), t236661, uint32_t(1)); }); })); t236655->put(NM(153), ({ const Value t236662 = o_99723; ({ const Value t236663[] = {get(e_99720, NM(153), SITE(149681))}; invoke(t236662, NM(197), SITE(149682), t236663, uint32_t(1)); }); })); t236655->put(NM(589), ({ const Value t236664 = get(e_99720, NM(589), SITE(149683)); truthy(t236664) ? t236664 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_99720, NM(3446), SITE(149684))) ? TX(13739) : TX(190))); t236655->put(k_, ({ const Value t236665 = o_99723; ({ const Value t236666[] = {get(e_99720, NM(283), SITE(149685))}; invoke(t236665, NM(197), SITE(149686), t236666, uint32_t(1)); }); })); } t236655->put(NM(114), get(e_99720, NM(114), SITE(149687))); t236655->put(NM(225), get(e_99720, NM(225), SITE(149688))); t236655->put(NM(1796), get(e_99720, NM(1796), SITE(149689))); Value{t236655}; }); })); put(t236672, d_99719, t236671); t236671; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_99716, get(self, NM(1941), SITE(149692)))) {
{
Value q2_99732 = c2_99718; Value m3_99733 = (truthy(get(q2_99732, NM(1147), SITE(149709))) ? ({ const Value t236673 = o_99723; ({ const Value t236674[] = {get(q2_99732, NM(265), SITE(149693))}; invoke(t236673, NM(197), SITE(149694), t236674, uint32_t(1)); }); }) : ({ const Value t236675 = gl_99722; ({ const Value t236676[] = {TX(2524), ({ const Value t236677[] = {listed({get(q2_99732, NM(255), SITE(149695)), get(q2_99732, NM(257), SITE(149696)), Value(0.0), Value(0.0), Value(1.0), get(q2_99732, NM(256), SITE(149697)), get(q2_99732, NM(257), SITE(149698)), Value(0.0), Value(1.0), Value(1.0), get(q2_99732, NM(256), SITE(149699)), get(q2_99732, NM(258), SITE(149700)), Value(0.0), Value(1.0), Value(0.0), get(q2_99732, NM(255), SITE(149701)), get(q2_99732, NM(257), SITE(149702)), Value(0.0), Value(0.0), Value(1.0), get(q2_99732, NM(256), SITE(149703)), get(q2_99732, NM(258), SITE(149704)), Value(0.0), Value(1.0), Value(0.0), get(q2_99732, NM(255), SITE(149705)), get(q2_99732, NM(258), SITE(149706)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(549), SITE(149707)), t236677, uint32_t(1)); })}; invoke(t236675, NM(1440), SITE(149708), t236676, uint32_t(2)); }); }));
Value was_99734 = ({ const Value t236678 = get(self, NM(363), SITE(149710)); ({ const Value t236679[] = {b_99717}; invoke(t236678, NM(197), SITE(149711), t236679, uint32_t(1)); }); });
if (truthy(({ const Value t236680 = was_99734; !truthy(t236680) ? t236680 : Value(!truthy(get(was_99734, NM(1147), SITE(149712)))); }))) {
(void)({ const Value t236681 = gl_99722; ({ const Value t236682[] = {get(was_99734, NM(265), SITE(149713))}; invoke(t236681, NM(508), SITE(149714), t236682, uint32_t(1)); }); });
}
(void)({ const Value t236683 = get(self, NM(363), SITE(149715)); ({ const Value t236684[] = {b_99717, ({ Obj* t236685 = object(4); copyInto(t236685, q2_99732); t236685->put(NM(153), ({ const Value t236686 = o_99723; ({ const Value t236687[] = {get(q2_99732, NM(153), SITE(149716))}; invoke(t236686, NM(197), SITE(149717), t236687, uint32_t(1)); }); })); t236685->put(NM(482), ({ const Value t236688 = o_99723; ({ const Value t236689[] = {get(q2_99732, NM(482), SITE(149718))}; invoke(t236688, NM(197), SITE(149719), t236689, uint32_t(1)); }); })); t236685->put(NM(265), m3_99733); Value{t236685}; })}; invoke(t236683, NM(200), SITE(149720), t236684, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// quad2 141032
Value f16966(Value a2_100148, Value b_100149, Value c2_100150, Value d_100151, Value col_100152, double k_100153, Box* n3_100146, Value v_100145) { 
if (({ Value t237559 = add(n3_100146->v, Value(54.0)); less(t237559, lengthOf(v_100145, SITE(150416)), 1); })) {
return undefined;
}
for (Walk t237560(listed({a2_100148, b_100149, c2_100150, a2_100148, c2_100150, d_100151})); t237560.next();) { Value p_100154 = t237560.now();
{
(void)({ double t237563 = ({ const double t237561 = num(n3_100146->v); n3_100146->v = Value((t237561 + 1.0)); t237561; }); ({ const Value t237562 = element(p_100154, 0.0); put(v_100145, Value(t237563), t237562); t237562; }); });
(void)({ double t237566 = ({ const double t237564 = num(n3_100146->v); n3_100146->v = Value((t237564 + 1.0)); t237564; }); ({ const Value t237565 = element(p_100154, 1.0); put(v_100145, Value(t237566), t237565); t237565; }); });
(void)({ double t237569 = ({ const double t237567 = num(n3_100146->v); n3_100146->v = Value((t237567 + 1.0)); t237567; }); ({ const Value t237568 = element(p_100154, 2.0); put(v_100145, Value(t237569), t237568); t237568; }); });
(void)({ const double t237571 = 0.0; put(v_100145, Value(({ const double t237570 = num(n3_100146->v); n3_100146->v = Value((t237570 + 1.0)); t237570; })), Value(t237571)); t237571; });
(void)({ const double t237573 = 0.0; put(v_100145, Value(({ const double t237572 = num(n3_100146->v); n3_100146->v = Value((t237572 + 1.0)); t237572; })), Value(t237573)); t237573; });
(void)({ double t237576 = ({ const double t237574 = num(n3_100146->v); n3_100146->v = Value((t237574 + 1.0)); t237574; }); ({ const double t237575 = (num(element(col_100152, 0.0)) / 255.0); put(v_100145, Value(t237576), Value(t237575)); t237575; }); });
(void)({ double t237579 = ({ const double t237577 = num(n3_100146->v); n3_100146->v = Value((t237577 + 1.0)); t237577; }); ({ const double t237578 = (num(element(col_100152, 1.0)) / 255.0); put(v_100145, Value(t237579), Value(t237578)); t237578; }); });
(void)({ double t237582 = ({ const double t237580 = num(n3_100146->v); n3_100146->v = Value((t237580 + 1.0)); t237580; }); ({ const double t237581 = (num(element(col_100152, 2.0)) / 255.0); put(v_100145, Value(t237582), Value(t237581)); t237581; }); });
(void)({ const double t237584 = k_100153; put(v_100145, Value(({ const double t237583 = num(n3_100146->v); n3_100146->v = Value((t237583 + 1.0)); t237583; })), Value(t237584)); t237584; });
}
}
return undefined;
}
// function 143532
Value w17135(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_101156 = c.fn->held_()[0]; const Value s2_101160 = c.fn->held_()[1]; const Value back6_101172 = c.fn->held_()[2]; const Value wet__101198 = c.fn->held_()[3];   
return f5128(self, st6_101156, (({ Value t240883 = get(st6_101156, NM(3573), SITE(153337)); !equal(t240883, ({ 0.0; undefined; })); }) ? (num(s2_101160) - 300.0) : ((num(s2_101160) - num(back6_101172)) - 4.0)), wet__101198);
}
// function 143544
Value w17137(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_101156 = c.fn->held_()[0];   
return f4665(self, st6_101156);
}
// door 144956
Value w17288(const Call& c) { (void)c;     Value D10_102074 = c[0]; 
Value I2_102075 = TX(13893);
(void)({ const Value t242982 = D10_102074; ({ const Value t242983[] = {I2_102075, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t242982, NM(202), SITE(154735), t242983, uint32_t(2)); }); });
(void)({ const Value t242984 = D10_102074; ({ const Value t242985[] = {I2_102075, listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t242984, NM(266), SITE(154736), t242985, uint32_t(2)); }); });
(void)({ const Value t242986 = D10_102074; ({ const Value t242987[] = {I2_102075, Value(0.45), TX(246), Value(0.8)}; invoke(t242986, NM(48), SITE(154737), t242987, uint32_t(4)); }); });
(void)({ const Value t242988 = D10_102074; ({ const Value t242989[] = {TX(13894), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t242988, NM(202), SITE(154738), t242989, uint32_t(2)); }); });
for (Walk t242990(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t242990.next();) { const Value t242991 = listOf(t242990.now()); Value b_102076 = element(t242991, 0.0); Value h4_102077 = element(t242991, 1.0);
{
(void)({ const Value t242992 = D10_102074; ({ const Value t242993[] = {({ const Value t242994 = D10_102074; ({ const Value t242995[] = {b_102076, h4_102077, add(b_102076, Value(2.6)), add(h4_102077, Value(3.0)), Value(0.5)}; invoke(t242994, NM(113), SITE(154739), t242995, uint32_t(5)); }); }), TX(246)}; invoke(t242992, NM(202), SITE(154740), t242993, uint32_t(2)); }); });
(void)({ const Value t242996 = D10_102074; ({ const Value t242997[] = {({ const Value t242998 = D10_102074; ({ const Value t242999[] = {b_102076, h4_102077, add(b_102076, Value(2.6)), add(h4_102077, Value(3.0)), Value(0.5)}; invoke(t242998, NM(113), SITE(154741), t242999, uint32_t(5)); }); }), Value(0.25), TX(2656), Value(0.6)}; invoke(t242996, NM(48), SITE(154742), t242997, uint32_t(4)); }); });
}
}
(void)({ const Value t243000 = D10_102074; ({ const Value t243001[] = {({ const Value t243002 = D10_102074; ({ const Value t243003[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t243002, NM(113), SITE(154743), t243003, uint32_t(5)); }); }), TX(2672)}; invoke(t243000, NM(202), SITE(154744), t243001, uint32_t(2)); }); });
(void)({ const Value t243004 = D10_102074; ({ const Value t243005[] = {({ const Value t243006 = D10_102074; ({ const Value t243007[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t243006, NM(113), SITE(154745), t243007, uint32_t(5)); }); }), TX(246)}; invoke(t243004, NM(202), SITE(154746), t243005, uint32_t(2)); }); });
(void)({ const Value t243008 = D10_102074; ({ const Value t243009[] = {({ const Value t243010 = D10_102074; ({ const Value t243011[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t243010, NM(113), SITE(154747), t243011, uint32_t(5)); }); }), TX(378), Value(0.85), Value(1.0)}; invoke(t243008, NM(202), SITE(154748), t243009, uint32_t(4)); }); });
(void)({ const Value t243012 = D10_102074; ({ const Value t243013[] = {TX(13895), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t243012, NM(204), SITE(154749), t243013, uint32_t(5)); }); });
(void)({ const Value t243014 = D10_102074; ({ const Value t243015[] = {TX(13896), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t243014, NM(202), SITE(154750), t243015, uint32_t(4)); }); });
return undefined;
}
// function 146285
Value w17390(const Call& c) { (void)c;   const Value cx_102439 = c.fn->held_()[0]; const Value D10_102406 = c.fn->held_()[1]; Box* q2_102403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_102440 = num(c.fn->held_()[3]);  const Value t244807 = listOf(c[0]); Value X_102461 = element(t244807, 0.0); Value Y_102462 = element(t244807, 1.0); Value R6_102463 = element(t244807, 2.0); 
return listed({add(cx_102439, Value(({ double t244808 = (num(X_102461) - num(get(D10_102406, NM(7), SITE(155963)))); (t244808 * num(get(q2_102403->v, NM(164), SITE(155964)))); }))), Value((cy_102440 - ({ double t244809 = (num(Y_102462) - num(get(D10_102406, NM(8), SITE(155965)))); (t244809 * num(get(q2_102403->v, NM(164), SITE(155966)))); }))), Value((num(R6_102463) * num(get(q2_102403->v, NM(164), SITE(155967)))))});
}
// function 146450
Value w17408(const Call& c) { (void)c;   const Value x_102530 = c.fn->held_()[0];  Value a2_102552 = c[0]; Value b_102553 = c[1]; Value r_102554 = c[2]; Value s2_102555 = c[3]; 
(void)({ const Value t245001 = x_102530; ({ const Value t245002[] = {add(a2_102552, Value((num(r_102554) * 0.8))), add(b_102553, Value((num(s2_102555) * 0.1)))}; invoke(t245001, NM(187), SITE(156098), t245002, uint32_t(2)); }); });
(void)({ const Value t245003 = x_102530; ({ const Value t245004[] = {a2_102552, add(b_102553, Value((num(s2_102555) * 0.1))), Value((num(r_102554) * 0.8)), Value((num(s2_102555) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t245003, NM(181), SITE(156099), t245004, uint32_t(7)); }); });
return undefined;
}
// shrug 147048
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value o_102744 = c[0]; Value u_102745 = c[1]; 
double s2_102746 = ({ Value t245271 = ({ const Value t245269[] = {Value((num(u_102745) * 4.0))}; call(G.ease10_4850, undefined, t245269, uint32_t(1)); }); (num(t245271) * (1.0 - num(({ const Value t245270[] = {Value(((num(u_102745) * 4.0) - 4.4))}; call(G.ease10_4850, undefined, t245270, uint32_t(1)); })))); });
(void)({ const Value t245272[] = {o_102744, Value(G.STAND2_4867), Value((-2.0)), Value((6.0 - (10.0 * s2_102746))), TX(2249), TX(2249)}; call(G.pose3_4883, undefined, t245272, uint32_t(6)); });
{ double h4_102747 = 9.0;
for (; (h4_102747 < 13.0); (void)(h4_102747 = (h4_102747 + 2.0))) {
{
(void)({ double t245276 = h4_102747; ({ const Value t245275 = ({ const Value t245274[] = {element(o_102744, h4_102747), element(get(G.SPOTS_4881, NM(590), SITE(156277)), 0.0), Value(s2_102746)}; call(G.mix13_4849, undefined, t245274, uint32_t(3)); }); put(o_102744, Value(t245276), t245275); t245275; }); });
(void)({ double t245279 = (h4_102747 + 1.0); ({ const Value t245278 = ({ const Value t245277[] = {element(o_102744, (h4_102747 + 1.0)), Value((num(element(get(G.SPOTS_4881, NM(590), SITE(156278)), 1.0)) - 0.06)), Value(s2_102746)}; call(G.mix13_4849, undefined, t245277, uint32_t(3)); }); put(o_102744, Value(t245279), t245278); t245278; }); });
}
} }
(void)({ const double t245280 = (1.0 + s2_102746); put(o_102744, Value(13.0), Value(t245280)); t245280; });
return undefined;
}
// plan 147239
Value w17478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102819 = c[0]; 
double d_102820 = ({ Value t245502 = ({ const Value t245501 = get(p_102819, NM(7), SITE(156323)); !t245501.none() ? t245501 : ({ Value t245500 = get(self, NM(7), SITE(156324)); add(t245500, get(p_102819, NM(1612), SITE(156325))); }); }); (num(t245502) - num(get(self, NM(7), SITE(156326)))); }); double f3_102821 = std::fabs(d_102820);
(void)({ const double t245503 = ((d_102820 < 0.0) ? (-1.0) : 1.0); set(p_102819, NM(145), Value(t245503), SITE(156327)); t245503; });
(void)({ const double t245504 = 0.26; set(p_102819, NM(254), Value(t245504), SITE(156328)); t245504; });
(void)({ const double t245505 = 0.0; set(p_102819, NM(1097), Value(t245505), SITE(156329)); t245505; });
(void)({ const double t245506 = f3_102821; set(p_102819, NM(59), Value(t245506), SITE(156330)); t245506; });
if (truthy(get(p_102819, NM(362), SITE(156331)))) {
{
(void)({ const double t245507 = 1.0; set(p_102819, NM(513), Value(t245507), SITE(156332)); t245507; });
return undefined;
}
}
double n3_102822 = Jmax(1.0, std::ceil(((f3_102821 / (G.LONG8_4870 / 2.0)) - 0.12)));
(void)({ const double t245508 = Jmax(0.02, ((f3_102821 / n3_102822) * 2.0)); set(p_102819, NM(192), Value(t245508), SITE(156333)); t245508; });
(void)({ const double t245510 = ({ Value t245509 = get(p_102819, NM(192), SITE(156334)); (num(t245509) / G.LONG8_4870); }); set(p_102819, NM(513), Value(t245510), SITE(156335)); t245510; });
(void)({ const double t245514 = ({ double t245513 = (1.3 * std::sqrt(num(({ const Value t245511[] = {get(p_102819, NM(513), SITE(156336)), Value(0.3), Value(1.05)}; call(G.clamp19_4848, undefined, t245511, uint32_t(3)); })))); (t245513 * num(({ const Value t245512 = get(p_102819, NM(1186), SITE(156337)); truthy(t245512) ? t245512 : Value(1.0); }))); }); set(p_102819, NM(188), Value(t245514), SITE(156338)); t245514; });
(void)({ const double t245515 = n3_102822; set(p_102819, NM(827), Value(t245515), SITE(156339)); t245515; });
return undefined;
}
// step 147255
Value w17479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102823 = c[0]; 
Value p_102824 = get(self, NM(254), SITE(156340));
if (!truthy(p_102824)) {
{
(void)({ const bool t245516 = true; set(self, NM(1033), Value(t245516), SITE(156341)); t245516; });
return undefined;
}
}
(void)({ const Value t245517 = self; const Value t245519 = get(t245517, NM(153), SITE(156342)); const Value t245520 = add(t245519, dt_102823); set(t245517, NM(153), t245520, SITE(156343)); t245520; });
Value u_102825 = get(self, NM(153), SITE(156344)); Value n3_102826 = get(self, NM(146), SITE(156345)); Value s2_102827 = get(self, NM(78), SITE(156346));
(void)({ const double t245521 = 0.0; put(n3_102826, Value(13.0), Value(t245521)); t245521; });
if (equal(get(p_102824, NM(1089), SITE(156347)), TX(1087))) {
{
(void)({ const Value t245522 = p_102824; ({ const Value t245523[] = {self}; invoke(t245522, NM(202), SITE(156348), t245523, uint32_t(1)); }); });
(void)({ const Value t245524 = self; invoke(t245524, NM(535), SITE(156349), nullptr, uint32_t(0)); });
return ({ const Value t245525 = self; ({ const Value t245526[] = {Value(0.0)}; invoke(t245525, NM(441), SITE(156350), t245526, uint32_t(1)); }); });
}
}
if (equal(get(p_102824, NM(1089), SITE(156351)), TX(1999))) {
{
(void)({ const Value t245530 = ({ const Value t245527[] = {get(self, NM(3660), SITE(156352)), Value(({ Value t245528 = get(p_102824, NM(543), SITE(156353)); (num(t245528) * G.D6_4844); })), ({ const Value t245529[] = {Value((num(u_102825) / num(get(p_102824, NM(248), SITE(156354)))))}; call(G.ease10_4850, undefined, t245529, uint32_t(1)); })}; call(G.mix13_4849, undefined, t245527, uint32_t(3)); }); set(self, NM(838), t245530, SITE(156355)); t245530; });
(void)({ const Value t245531 = s2_102827; ({ const Value t245532[] = {get(self, NM(143), SITE(156356))}; invoke(t245531, NM(200), SITE(156357), t245532, uint32_t(1)); }); });
(void)({ const double t245533 = 0.0; put(s2_102827, Value(13.0), Value(t245533)); t245533; });
double l_102828 = (std::sin(({ Value t245535 = ({ const Value t245534[] = {Value((num(u_102825) / num(get(p_102824, NM(248), SITE(156358)))))}; call(G.clamp19_4848, undefined, t245534, uint32_t(1)); }); (num(t245535) * G.TAU62_4843); })) * 0.05);
(void)({ const Value t245536 = add(element(get(self, NM(143), SITE(156359)), 4.0), Value(Jmax(0.0, l_102828))); put(s2_102827, Value(4.0), t245536); t245536; });
(void)({ const Value t245537 = add(element(get(self, NM(143), SITE(156360)), 7.0), Value(Jmax(0.0, (-l_102828)))); put(s2_102827, Value(7.0), t245537); t245537; });
if (less(u_102825, get(p_102824, NM(248), SITE(156361)), 3)) {
(void)({ const Value t245538 = self; invoke(t245538, NM(535), SITE(156362), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_102824, NM(1089), SITE(156363)), TX(14071))) {
{
(void)({ const Value t245539 = G.DO_4885; const Value t245540 = element(t245539, get(p_102824, NM(146), SITE(156364))); ({ const Value t245541[] = {n3_102826, u_102825, get(p_102824, NM(248), SITE(156365))}; call(t245540, t245539, t245541, uint32_t(3)); }); });
(void)({ const Value t245542 = self; ({ const Value t245543[] = {n3_102826, get(p_102824, NM(146), SITE(156366))}; invoke(t245542, NM(539), SITE(156367), t245543, uint32_t(2)); }); });
(void)({ const Value t245544 = self; ({ const Value t245545[] = {Value((num(u_102825) / 0.3))}; invoke(t245544, NM(444), SITE(156368), t245545, uint32_t(1)); }); });
if (less(u_102825, get(p_102824, NM(248), SITE(156369)), 3)) {
(void)({ const Value t245546 = self; invoke(t245546, NM(535), SITE(156370), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_102824, NM(1089), SITE(156371)), TX(71))) {
{
double want_102829 = (less(get(p_102824, NM(145), SITE(156372)), Value(0.0), 1) ? 0.0 : 180.0); Value turn7_102830 = ({ const Value t245549 = get(p_102824, NM(3661), SITE(156373)); truthy(t245549) ? t245549 : Value(({ const double t245548 = ((std::fabs(({ Value t245547 = get(self, NM(3660), SITE(156374)); (num(t245547) - (want_102829 * G.D6_4844)); })) > 1.0) ? 0.4 : 0.2); set(p_102824, NM(3661), Value(t245548), SITE(156375)); t245548; })); });
(void)({ const Value t245552 = (less(u_102825, turn7_102830, 0) ? ({ const Value t245550[] = {get(self, NM(3660), SITE(156376)), Value((want_102829 * G.D6_4844)), ({ const Value t245551[] = {Value((num(u_102825) / num(turn7_102830)))}; call(G.ease10_4850, undefined, t245551, uint32_t(1)); })}; call(G.mix13_4849, undefined, t245550, uint32_t(3)); }) : Value((want_102829 * G.D6_4844))); set(self, NM(838), t245552, SITE(156377)); t245552; });
if (less(u_102825, Value((num(turn7_102830) * 0.5)), 0)) {
{
(void)({ const Value t245553 = self; ({ const Value t245554[] = {Value(0.0)}; invoke(t245553, NM(444), SITE(156378), t245554, uint32_t(1)); }); });
return undefined;
}
}
double dp_102831 = (truthy(get(p_102824, NM(362), SITE(156382))) ? ({ double t245557 = ({ double t245555 = (num(get(p_102824, NM(188), SITE(156379))) * num(dt_102823)); (t245555 / G.RUNLONG_4871); }); (t245557 * num(({ const Value t245556[] = {Value((0.25 + ((num(u_102825) - (num(turn7_102830) * 0.5)) * 1.6)))}; call(G.clamp19_4848, undefined, t245556, uint32_t(1)); }))); }) : ({ double t245558 = (num(get(p_102824, NM(188), SITE(156380))) * num(dt_102823)); (t245558 / num(get(p_102824, NM(192), SITE(156381)))); })); double go4_102832 = (truthy(get(p_102824, NM(362), SITE(156384))) ? (G.RUNLONG_4871 * dp_102831) : (num(get(p_102824, NM(192), SITE(156383))) * dp_102831));
(void)({ const Value t245559 = p_102824; const Value t245561 = get(t245559, NM(254), SITE(156385)); const Value t245562 = add(t245561, Value(dp_102831)); set(t245559, NM(254), t245562, SITE(156386)); t245562; });
(void)({ const Value t245563 = p_102824; const Value t245565 = get(t245563, NM(1097), SITE(156387)); const Value t245566 = add(t245565, Value(go4_102832)); set(t245563, NM(1097), t245566, SITE(156388)); t245566; });
(void)({ const Value t245567 = self; const Value t245569 = get(t245567, NM(7), SITE(156389)); const Value t245570 = add(t245569, Value((go4_102832 * num(get(p_102824, NM(145), SITE(156390)))))); set(t245567, NM(7), t245570, SITE(156391)); t245570; });
(void)({ Value t245571 = get(p_102824, NM(254), SITE(156392)); Value t245572 = get(p_102824, NM(513), SITE(156393)); f5186(t245571, t245572, get(p_102824, NM(362), SITE(156394)), n3_102826); });
(void)({ const Value t245573 = self; ({ const Value t245574[] = {n3_102826, TX(71)}; invoke(t245573, NM(539), SITE(156395), t245574, uint32_t(2)); }); });
(void)({ const Value t245575 = self; ({ const Value t245576[] = {Value(((num(u_102825) - (num(turn7_102830) * 0.5)) / 0.28))}; invoke(t245575, NM(444), SITE(156396), t245576, uint32_t(1)); }); });
if ((truthy(get(p_102824, NM(362), SITE(156402))) ? (({ Value t245577 = get(p_102824, NM(1097), SITE(156397)); less(t245577, Value((num(get(p_102824, NM(59), SITE(156398))) - 0.35)), 3); }) && (Jmod((num(get(p_102824, NM(254), SITE(156399))) * 2.0), 1.0) < 0.24)) : ({ Value t245578 = get(p_102824, NM(254), SITE(156400)); less(t245578, Value((0.13 + (num(get(p_102824, NM(827), SITE(156401))) * 0.5))), 3); }))) {
{
double c2_102833 = ({ Value t245579 = get(p_102824, NM(254), SITE(156403)); (num(t245579) - std::floor(num(get(p_102824, NM(254), SITE(156404))))); });
(void)({ const Value t245582 = made(SHAPE(2390), {TX(5265), Value(0.42), ({ Value t245581 = get(self, NM(7), SITE(156405)); add(t245581, Value(({ Value t245580 = get(p_102824, NM(145), SITE(156406)); (num(t245580) * num(element(n3_102826, ((c2_102833 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(254), t245582, SITE(156407)); t245582; });
(void)({ const Value t245583 = get(self, NM(143), SITE(156408)); ({ const Value t245584[] = {s2_102827}; invoke(t245583, NM(200), SITE(156409), t245584, uint32_t(1)); }); });
(void)({ const Value t245585 = get(self, NM(7), SITE(156410)); set(self, NM(255), t245585, SITE(156411)); t245585; });
(void)({ const double t245586 = 0.0; set(self, NM(153), Value(t245586), SITE(156412)); t245586; });
}
}
return undefined;
}
}
if (equal(get(p_102824, NM(1089), SITE(156413)), TX(5265))) {
{
(void)({ const Value t245587 = G.DO_4885; ({ const Value t245588[] = {n3_102826, Value(0.0)}; invoke(t245587, NM(831), SITE(156414), t245588, uint32_t(2)); }); });
(void)({ const Value t245589 = self; ({ const Value t245590[] = {n3_102826, TX(70)}; invoke(t245589, NM(539), SITE(156415), t245590, uint32_t(2)); }); });
(void)({ const Value t245593 = ({ const Value t245591[] = {get(self, NM(255), SITE(156416)), get(p_102824, NM(7), SITE(156417)), ({ const Value t245592[] = {Value((num(u_102825) / num(get(p_102824, NM(248), SITE(156418)))))}; call(G.ease10_4850, undefined, t245592, uint32_t(1)); })}; call(G.mix13_4849, undefined, t245591, uint32_t(3)); }); set(self, NM(7), t245593, SITE(156419)); t245593; });
(void)({ const Value t245594 = self; ({ const Value t245595[] = {Value((num(u_102825) / num(get(p_102824, NM(248), SITE(156420)))))}; invoke(t245594, NM(444), SITE(156421), t245595, uint32_t(1)); }); });
(void)({ const Value t245596 = s2_102827; const Value t245597 = Value((({ Value t245600 = element(get(self, NM(143), SITE(156422)), 3.0); less(t245600, element(get(self, NM(143), SITE(156423)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t245598 = element(t245596, t245597); const Value t245599 = add(t245598, Value((std::sin((num(({ const Value t245601[] = {Value((num(u_102825) / num(get(p_102824, NM(248), SITE(156424)))))}; call(G.clamp19_4848, undefined, t245601, uint32_t(1)); })) * M_PI)) * 0.045))); put(t245596, t245597, t245599); t245599; });
if (less(u_102825, get(p_102824, NM(248), SITE(156425)), 3)) {
(void)({ const Value t245602 = self; invoke(t245602, NM(535), SITE(156426), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_102824, NM(1089), SITE(156427)), TX(14072))) {
{
(void)({ const Value t245603 = self; ({ const Value t245604[] = {p_102824, u_102825}; invoke(t245603, NM(317), SITE(156428), t245604, uint32_t(2)); }); });
if (less(u_102825, get(p_102824, NM(76), SITE(156429)), 3)) {
(void)({ const Value t245605 = self; invoke(t245605, NM(535), SITE(156430), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// warm 149181
Value w17589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103644 = c[0]; Value ox_103645 = c[1]; Value y_103646 = c[2]; Value k_103647 = c[3]; Value from3_103648 = c[4]; 
Value S37_103649 = get(self, NM(57), SITE(158681)); double up6_103650 = ({ Value t248185 = get(get(self, NM(3379), SITE(158682)), NM(471), SITE(158683)); (num(t248185) * (equal(S37_103649, TX(675)) ? 0.8 : (equal(S37_103649, TX(669)) ? 0.72 : (equal(S37_103649, TX(144)) ? 0.62 : 0.72)))); });
(void)({ const Value t248186 = get(self, NM(2495), SITE(158684)); ({ const Value t248187[] = {x_103644, add(ox_103645, Value((num(get(get(self, NM(160), SITE(158685)), NM(2093), SITE(158686))) * num(k_103647)))), Value((num(y_103646) - (up6_103650 * num(k_103647)))), k_103647, Value((equal(S37_103649, TX(675)) ? 0.22 : 0.46)), from3_103648}; invoke(t248186, NM(334), SITE(158687), t248187, uint32_t(6)); }); });
return undefined;
}
// roof 150384
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104293 = c[0]; Value r_104294 = c[1]; 
return (truthy(get(self, NM(2585), SITE(160152))) ? ({ const Value t249828 = ({ const Value t249827 = get(get(self, NM(1560), SITE(160149)), NM(983), SITE(160150)); truthy(t249827) ? t249827 : Value(array()); }); ({ const Value t249829[] = {Value(function(w17681, "", 2, {l_104293, r_104294}, 2)), Value(9999.0)}; invoke(t249828, NM(429), SITE(160151), t249829, uint32_t(2)); }); }) : Value(9999.0));
}
// brow 150391
Value w17682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104300 = c[0]; Value r_104301 = c[1]; 
return (truthy(get(self, NM(2585), SITE(160157))) ? ({ const Value t249833 = ({ const Value t249832 = get(get(self, NM(1560), SITE(160153)), NM(3652), SITE(160154)); truthy(t249832) ? t249832 : Value(array()); }); ({ const Value t249834[] = {Value(function(w17683, "", 2, {r_104301, l_104300}, 2)), ({ const Value t249835 = self; ({ const Value t249836[] = {l_104300, r_104301}; invoke(t249835, NM(279), SITE(160155), t249836, uint32_t(2)); }); })}; invoke(t249833, NM(429), SITE(160156), t249834, uint32_t(2)); }); }) : Value(9999.0));
}
// function 151675
Value w17823(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_104858 = c.fn->held_()[0]; Box* was_104859 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_104860 = ({ Value t251813 = add(get(t2_104858, NM(3767), SITE(162189)), TX(2592)); add(t251813, get(t2_104858, NM(3810), SITE(162190))); });
if (truthy(({ const bool t251814 = !equal(now4_104860, was_104859->v); !t251814 ? Value(t251814) : get(t2_104858, NM(3767), SITE(162191)); }))) {
{
(void)(was_104859->v = now4_104860);
(void)({ const Value t251815 = self; invoke(t251815, NM(115), SITE(162192), nullptr, uint32_t(0)); });
(void)({ Value t251817; t251817 = ({ const Value t251820 = ({ const Value t251818 = get(self, NM(75), SITE(162193)); ({ const Value t251819[] = {TX(14194)}; invoke(t251818, NM(2542), SITE(162194), t251819, uint32_t(1)); }); }); if (t251820.none()) goto L251816; ({ const Value t251821[] = {made(SHAPE(2467), {TX(14195), TX(11)})}; invoke(t251820, NM(3806), SITE(162195), t251821, uint32_t(1)); }); }); L251816: t251817; });
}
}
return undefined;
}
// function 152241
Value w17887(const Call& c) { (void)c;   const Value n3_105006 = c.fn->held_()[0];  Value q2_105026 = c[0]; 
return Value((std::fabs(({ Value t252315 = get(q2_105026, NM(265), SITE(162705)); (num(t252315) - num(get(n3_105006, NM(1808), SITE(162706)))); })) < 1.0));
}
// function 153470
Value w18034(const Call& c) { Globals& G = *now_; (void)c;     Value e_105444 = c[0]; 
return Value((({ double t254201 = ({ Value t254198 = ({ Value t254194 = ({ const Value t254191 = e_105444; ({ const Value t254192[] = {TX(187)}; invoke(t254191, NM(54), SITE(164534), t254192, uint32_t(1)); }); }); add(t254194, Value((0.35 * num(({ const Value t254193[] = {e_105444, TX(6694), TX(2160)}; call(G.at15_5054, undefined, t254193, uint32_t(3)); }))))); }); (num(t254198) * num(({ Value t254197 = ({ const Value t254195 = e_105444; ({ const Value t254196[] = {Value((-6.0)), Value(0.0)}; invoke(t254195, NM(405), SITE(164535), t254196, uint32_t(2)); }); }); add(t254197, Value((0.2 * num(get(e_105444, NM(352), SITE(164536)))))); }))); }); (t254201 * num(({ const Value t254199 = e_105444; ({ const Value t254200[] = {Value(60.0), Value(165.0)}; invoke(t254199, NM(438), SITE(164537), t254200, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153566
Value w18123(const Call& c) { Globals& G = *now_; (void)c;     Value e_105533 = c[0]; 
return Value((({ double t254802 = ({ double t254800 = ({ Value t254797 = ({ const Value t254794 = e_105533; ({ const Value t254795[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t254794, NM(438), SITE(164827), t254795, uint32_t(3)); }); }); (num(t254797) * num(({ Value t254796 = get(e_105533, NM(352), SITE(164828)); add(t254796, Value((0.8 * num(get(e_105533, NM(732), SITE(164829)))))); }))); }); (t254800 * num(({ const Value t254798 = e_105533; ({ const Value t254799[] = {TX(3617), TX(218), TX(61)}; invoke(t254798, NM(54), SITE(164830), t254799, uint32_t(3)); }); }))); }); (t254802 * num(({ const Value t254801[] = {get(e_105533, NM(135), SITE(164831)), Value(9.0), Value(14.0)}; call(G.up3_5052, undefined, t254801, uint32_t(3)); }))); }) * 1.3));
}
// function 153581
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value e_105546 = c[0]; 
return Value((({ Value t254911 = (equal(get(e_105546, NM(79), SITE(164878)), TX(36)) ? Value(({ Value t254902 = ({ const Value t254898 = e_105546; ({ const Value t254899[] = {TX(243), TX(666)}; invoke(t254898, NM(54), SITE(164872), t254899, uint32_t(2)); }); }); (num(t254902) * num(({ const Value t254900 = e_105546; ({ const Value t254901[] = {Value(140.0), Value(225.0)}; invoke(t254900, NM(438), SITE(164873), t254901, uint32_t(2)); }); }))); })) : (equal(get(e_105546, NM(79), SITE(164877)), TX(146)) ? Value(({ Value t254907 = ({ const Value t254903 = e_105546; ({ const Value t254904[] = {TX(3617)}; invoke(t254903, NM(54), SITE(164874), t254904, uint32_t(1)); }); }); (num(t254907) * num(({ const Value t254905 = e_105546; ({ const Value t254906[] = {Value(170.0), Value(280.0)}; invoke(t254905, NM(438), SITE(164875), t254906, uint32_t(2)); }); }))); })) : (equal(get(e_105546, NM(79), SITE(164876)), TX(62)) ? ({ const Value t254908[] = {e_105546, TX(14456), TX(14457), TX(14461)}; call(G.at15_5054, undefined, t254908, uint32_t(4)); }) : ({ const Value t254909[] = {e_105546, TX(1159), TX(2050), TX(8116), TX(7154)}; call(G.at15_5054, undefined, t254909, uint32_t(5)); })))); (num(t254911) * num(({ const Value t254910[] = {e_105546, Value(1.8), Value(4.0)}; call(G.airy_5059, undefined, t254910, uint32_t(3)); }))); }) * 0.7));
}
// function 153654
Value w18208(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_105619 = c.fn->held_()[0]; const Value b_105620 = c.fn->held_()[1];  Value e_105621 = c[0]; 
return ({ const Value t255416[] = {e_105621, a2_105619, b_105620, Value(0.3)}; call(G.hours_5055, undefined, t255416, uint32_t(4)); });
}
// up4 153699
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value x_105649 = c[0]; Value a2_105650 = c[1]; Value b_105651 = c[2]; 
Value t_105652 = ({ const Value t255454[] = {Value(({ double t255455 = (num(x_105649) - num(a2_105650)); (t255455 / (num(b_105651) - num(a2_105650))); }))}; call(G.lim4_5073, undefined, t255454, uint32_t(1)); });
return Value(({ double t255456 = (num(t_105652) * num(t_105652)); (t255456 * (3.0 - (2.0 * num(t_105652)))); }));
}
// function 153798
Value w18289(const Call& c) { (void)c;     Value e_105707 = c[0]; 
return Value(({ double t255877 = ({ Value t255874 = ({ const Value t255870 = e_105707; ({ const Value t255871[] = {TX(97), TX(8393), TX(666)}; invoke(t255870, NM(54), SITE(165338), t255871, uint32_t(3)); }); }); (num(t255874) * (truthy(({ const Value t255872 = e_105707; ({ const Value t255873[] = {TX(1852)}; invoke(t255872, NM(54), SITE(165339), t255873, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t255877 * num(({ Value t255876 = ({ Value t255875 = get(e_105707, NM(3949), SITE(165340)); add(t255875, Value((num(get(e_105707, NM(732), SITE(165341))) * 1.4))); }); add(t255876, Value((0.3 * num(get(e_105707, NM(293), SITE(165342)))))); }))); }));
}
// function 153867
Value w18353(const Call& c) { Globals& G = *now_; (void)c;     Value e_105771 = c[0]; 
return Value(({ double t256303 = ({ double t256301 = ({ double t256298 = ({ Value t256293 = ({ const Value t256289 = e_105771; ({ const Value t256290[] = {Value(125.0), Value(200.0)}; invoke(t256289, NM(438), SITE(165577), t256290, uint32_t(2)); }); }); (num(t256293) * (0.4 + (0.6 * num(({ const Value t256291 = e_105771; ({ const Value t256292[] = {Value(43.0)}; invoke(t256291, NM(71), SITE(165578), t256292, uint32_t(1)); }); }))))); }); (t256298 * num(({ Value t256297 = ({ Value t256294 = get(e_105771, NM(732), SITE(165579)); add(t256294, get(e_105771, NM(352), SITE(165580))); }); add(t256297, Value((0.3 * num(({ const Value t256295 = e_105771; ({ const Value t256296[] = {Value(20.0), Value(40.0)}; invoke(t256295, NM(405), SITE(165581), t256296, uint32_t(2)); }); }))))); }))); }); (t256301 * num(({ const Value t256299 = e_105771; ({ const Value t256300[] = {TX(243), TX(14443), TX(14439)}; invoke(t256299, NM(54), SITE(165582), t256300, uint32_t(3)); }); }))); }); (t256303 * num(({ const Value t256302[] = {get(e_105771, NM(135), SITE(165583)), Value(10.0), Value(15.0)}; call(G.up4_5074, undefined, t256302, uint32_t(3)); }))); }));
}
// duo 156232
Value w18691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_106929 = c[0]; Value t260391 = c[1]; if (t260391.undef()) t260391 = Value(1.0); Value chance_106930 = t260391; 
if ((less(lengthOf(({ const Value t260392 = global(NM(51), SITE(169268)); ({ const Value t260393[] = {get(self, NM(586), SITE(169269))}; invoke(t260392, NM(479), SITE(169270), t260393, uint32_t(1)); }); }), SITE(169271)), Value(2.0), 0) || less(({ const Value t260394 = self; invoke(t260394, NM(1347), SITE(169272), nullptr, uint32_t(0)); }), chance_106930, 1))) {
return Value(false);
}
Value o_106931 = get(self, NM(2352), SITE(169273)); Value H6_106932 = get(self, NM(2074), SITE(169274)); Value day17_106933 = ({ const Value t260395 = global(NM(550), SITE(169275)); invoke(t260395, NM(586), SITE(169276), nullptr, uint32_t(0)); }); Value n3_106934 = ({ const Value t260397 = ({ const Value t260396 = element(G.DUO_5121, moment2_106929); truthy(t260396) ? t260396 : Value(array()); }); ({ const Value t260398[] = {Value(function(w18692, "", 1, {o_106931, day17_106933, H6_106932, self}, 2))}; invoke(t260397, NM(53), SITE(169277), t260398, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_106934, SITE(169278)))) {
return Value(false);
}
Value k_106935 = element(n3_106934, std::floor(({ Value t260400 = ({ const Value t260399 = self; invoke(t260399, NM(1347), SITE(169279), nullptr, uint32_t(0)); }); (num(t260400) * num(lengthOf(n3_106934, SITE(169280)))); }))); Value seq_106936 = ({ const Value t260408 = ({ Arr* t260401 = array(2); spread(t260401, ({ const Value t260403 = ({ Value t260402 = get(get(self, NM(188), SITE(169281)), NM(159), SITE(169282)); element(t260402, add(TX(14562), k_106935)); }); ({ const Value t260404[] = {Value(function(w18693, "", 1, {}, 2))}; invoke(t260403, NM(16), SITE(169283), t260404, uint32_t(1)); }); })); spread(t260401, ({ const Value t260406 = ({ Value t260405 = element(get(self, NM(188), SITE(169284)), o_106931); element(t260405, add(TX(14562), k_106935)); }); ({ const Value t260407[] = {Value(function(w18694, "", 1, {o_106931}, 2))}; invoke(t260406, NM(16), SITE(169285), t260407, uint32_t(1)); }); })); Value{t260401}; }); ({ const Value t260409[] = {Value(function(w18695, "", 2, {}, 2))}; invoke(t260408, NM(68), SITE(169286), t260409, uint32_t(1)); }); });
if (truthy(({ const Value t260410 = seq_106936; ({ const Value t260411[] = {Value(function(w18696, "", 1, {self}, 2))}; invoke(t260410, NM(56), SITE(169287), t260411, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t260412 = day17_106933; put(H6_106932, add(TX(14562), k_106935), t260412); t260412; });
(void)({ const Value t260413 = self; invoke(t260413, NM(710), SITE(169288), nullptr, uint32_t(0)); });
for (Walk t260414(seq_106936); t260414.next();) { const Value t260415 = listOf(t260414.now()); Value w_106944 = element(t260415, 0.0); Value c2_106945 = element(t260415, 1.0);
(void)({ const Value t260416 = self; ({ const Value t260417[] = {listed({Value(0.22), c2_106945}), Value(false), w_106944}; invoke(t260416, NM(1065), SITE(169289), t260417, uint32_t(3)); }); });
}
return Value(true);
}
// constructor 156365
Value w18713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_106988 = c[0]; 
(void)({ const Value t260519 = (truthy(el2_106988) ? ({ const Value t260518[] = {el2_106988, null, null}; construct(G.Surface_52, t260518, uint32_t(3)); }) : null); set(self, NM(78), t260519, SITE(169360)); t260519; });
(void)({ const Value t260520 = construct(G.Scene3_4920, nullptr, uint32_t(0)); set(self, NM(2161), t260520, SITE(169361)); t260520; });
(void)({ Value t260523 = get(self, NM(2161), SITE(169364)); ({ const bool t260522 = ({ const bool t260521 = true; set(get(self, NM(2161), SITE(169362)), NM(1267), Value(t260521), SITE(169363)); t260521; }); set(t260523, NM(1043), Value(t260522), SITE(169365)); t260522; }); });
(void)({ const Value t260524 = made(SHAPE(2438), {Value(function(w18714, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(188), t260524, SITE(169366)); t260524; });
(void)({ const double t260525 = 0.0; set(self, NM(654), Value(t260525), SITE(169367)); t260525; });
(void)({ const double t260534 = ({ const double t260533 = ({ const double t260532 = ({ const double t260531 = ({ const double t260530 = ({ const double t260529 = ({ const double t260528 = ({ const double t260527 = ({ const double t260526 = 0.0; set(self, NM(3965), Value(t260526), SITE(169368)); t260526; }); set(self, NM(775), Value(t260527), SITE(169369)); t260527; }); set(self, NM(240), Value(t260528), SITE(169370)); t260528; }); set(self, NM(1785), Value(t260529), SITE(169371)); t260529; }); set(self, NM(531), Value(t260530), SITE(169372)); t260530; }); set(self, NM(111), Value(t260531), SITE(169373)); t260531; }); set(self, NM(154), Value(t260532), SITE(169374)); t260532; }); set(self, NM(566), Value(t260533), SITE(169375)); t260533; }); set(self, NM(54), Value(t260534), SITE(169376)); t260534; });
(void)({ const Value t260535 = Value(array()); set(self, NM(2046), t260535, SITE(169377)); t260535; });
(void)({ const Value t260536 = Value(array()); set(self, NM(1250), t260536, SITE(169378)); t260536; });
(void)({ const Value t260538 = ({ const Value t260537[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_58, t260537, uint32_t(3)); }); set(self, NM(949), t260538, SITE(169379)); t260538; });
(void)({ const Value t260539 = made(SHAPE(2575), {TX(1300), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1424), t260539, SITE(169380)); t260539; });
return self;
}
// function 157796
Value w18829(const Call& c) { (void)c;   const Value w_107631 = c.fn->held_()[0];  Value v_107632 = c[0]; Value i_107633 = c[1]; 
return Value(Jmax(num(v_107632), num(element(w_107631, i_107633))));
}
// r 158311
Value f18899(Value a2_108098, Value b_108099, double y02_108100, double y12_108101, Value q2_108102, Value ink2_108094, Value c2_108096, Value x_108091, Value m3_108093, Value y_108092) { 
(void)({ const Value t263527 = ({ const Value t263526[] = {q2_108102}; call(ink2_108094, undefined, t263526, uint32_t(1)); }); set(c2_108096, NM(27), t263527, SITE(171921)); t263527; });
(void)({ const Value t263528 = c2_108096; ({ const Value t263529[] = {add(x_108091, Value((num(a2_108098) * num(m3_108093)))), Value((num(y_108092) - (y12_108101 * num(m3_108093)))), Value(((num(b_108099) - num(a2_108098)) * num(m3_108093))), Value(((y12_108101 - y02_108100) * num(m3_108093)))}; invoke(t263528, NM(46), SITE(171922), t263529, uint32_t(4)); }); });
return undefined;
}
// along 159126
Value w18969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t264158 = ({ const Value t264157 = get(self, NM(419), SITE(172478)); !truthy(t264157) ? t264157 : Value(equal(({ Value t264155; t264155 = ({ const Value t264156 = get(self, NM(54), SITE(172479)); if (t264156.none()) goto L264154; get(t264156, NM(57), SITE(172480)); }); L264154: t264155; }), TX(41))); }); !truthy(t264158) ? t264158 : Value(less(get(self, NM(742), SITE(172481)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// constructor 159726
Value w19015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_108626 = c[0]; 
(void)({ const Value t264964 = T6_108626; set(self, NM(571), t264964, SITE(173281)); t264964; });
(void)({ const Value t264965 = Value(array()); set(self, NM(1503), t264965, SITE(173282)); t264965; });
(void)({ const Value t264966 = Value(array()); set(self, NM(204), t264966, SITE(173283)); t264966; });
(void)({ const Value t264967 = get(T6_108626, NM(204), SITE(173284)); set(self, NM(87), t264967, SITE(173285)); t264967; });
Value C7_108627 = ({ const Value t264968 = get(get(T6_108626, NM(4), SITE(173286)), NM(1502), SITE(173287)); set(self, NM(576), t264968, SITE(173288)); t264968; });
if (truthy(C7_108627)) {
{
(void)({ const Value t264969 = Value(function(w19016, "", 0, {}, 2)); set(C7_108627, NM(1005), t264969, SITE(173289)); t264969; });
(void)({ Value t264971; t264971 = ({ const Value t264972 = get(C7_108627, NM(983), SITE(173290)); if (t264972.none()) goto L264970; invoke(t264972, NM(199), SITE(173291), nullptr, uint32_t(0)); }); L264970: t264971; });
(void)({ Value t264974; t264974 = ({ const Value t264975 = get(C7_108627, NM(975), SITE(173292)); if (t264975.none()) goto L264973; invoke(t264975, NM(199), SITE(173293), nullptr, uint32_t(0)); }); L264973: t264974; });
}
}
(void)({ const Value t264976 = get(self, NM(204), SITE(173294)); set(T6_108626, NM(204), t264976, SITE(173295)); t264976; });
(void)({ const Value t264977 = get(T6_108626, NM(803), SITE(173296)); invoke(t264977, NM(1354), SITE(173297), nullptr, uint32_t(0)); });
(void)({ const Value t264978 = get(T6_108626, NM(1010), SITE(173298)); invoke(t264978, NM(1354), SITE(173299), nullptr, uint32_t(0)); });
(void)({ const Value t264979 = get(T6_108626, NM(1147), SITE(173300)); invoke(t264979, NM(1354), SITE(173301), nullptr, uint32_t(0)); });
(void)({ const Value t264980 = get(T6_108626, NM(774), SITE(173302)); invoke(t264980, NM(1354), SITE(173303), nullptr, uint32_t(0)); });
(void)({ const double t264981 = 0.0; set(get(T6_108626, NM(1449), SITE(173304)), NM(55), Value(t264981), SITE(173305)); t264981; });
return self;
}
// fit 160096
Value w19048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108753 = c[0]; 
Value g_108754 = get(get(self, NM(3771), SITE(173701)), NM(3778), SITE(173702)); Value i_108755 = ({ const Value t265363 = g_108754; invoke(t265363, NM(1099), SITE(173703), nullptr, uint32_t(0)); }); Value kg_108756 = ({ const Value t265365 = get(({ const Value t265364 = g_108754; invoke(t265364, NM(2394), SITE(173704), nullptr, uint32_t(0)); }), NM(2482), SITE(173705)); truthy(t265365) ? t265365 : Value(1400.0); }); Value key7_108757 = add(add(i_108755, TX(129)), kg_108756);
if (equal(get(self, NM(1099), SITE(173706)), key7_108757)) {
return undefined;
}
(void)({ const Value t265366 = key7_108757; set(self, NM(1099), t265366, SITE(173707)); t265366; });
Value b_108758 = ({ const Value t265367[] = {i_108755}; call(G.bodyOf_123, undefined, t265367, uint32_t(1)); });
(void)({ const Value t265369 = ({ const Value t265368[] = {b_108758, kg_108756}; call(G.shoes_5193, undefined, t265368, uint32_t(2)); }); set(self, NM(163), t265369, SITE(173708)); t265369; });
(void)({ const Value t265370 = get(self, NM(754), SITE(173709)); ({ const Value t265371[] = {get(self, NM(163), SITE(173710))}; invoke(t265370, NM(1912), SITE(173711), t265371, uint32_t(1)); }); });
Value A3_108759 = ({ const Value t265372 = element(G.ART_1027, b_108758); truthy(t265372) ? t265372 : element(G.ART_1027, 21.0); });
(void)({ const Value t265373 = global(NM(51), SITE(173712)); ({ const Value t265374[] = {get(self, NM(1023), SITE(173713)), made(SHAPE(2632), {lengthOf(A3_108759, SITE(173714)), kg_108756, Value((2.0 * num(({ const Value t265375[] = {made(SHAPE(2633), {(truthy(({ const Value t265376 = G.BIKES4_5192; ({ const Value t265377[] = {b_108758}; invoke(t265376, NM(58), SITE(173715), t265377, uint32_t(1)); }); })) ? TX(351) : TX(2)), lengthOf(A3_108759, SITE(173716)), Value(equal(b_108758, Value(15.0)))})}; call(G.halfOf_1216, undefined, t265375, uint32_t(1)); }))))})}; invoke(t265373, NM(470), SITE(173717), t265374, uint32_t(2)); }); });
return undefined;
}
// function 160470
Value w19076(const Call& c) { (void)c;   const Value door4_108909 = c.fn->held_()[0]; const Value q2_108918 = c.fn->held_()[1];  Value a2_108920 = c[0]; Value i_108921 = c[1]; 
return add(a2_108920, Value((equal(i_108921, door4_108909) ? 0.0 : (truthy(({ const Value t266015 = ({ const Value t266012 = ({ const Value t266009 = regex(TX(14683), ""); ({ const Value t266010[] = {get(i_108921, NM(57), SITE(174292))}; invoke(t266009, NM(231), SITE(174293), t266010, uint32_t(1)); }); }); !truthy(t266012) ? t266012 : Value(({ Value t266011 = get(i_108921, NM(78), SITE(174294)); less(t266011, add(q2_108918, Value(60.0)), 0); })); }); !truthy(t266015) ? t266015 : Value(({ Value t266014 = ({ const Value t266013 = get(i_108921, NM(76), SITE(174295)); !t266013.none() ? t266013 : get(i_108921, NM(78), SITE(174296)); }); less(t266014, Value((num(q2_108918) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t266008 = ({ const Value t266006 = ({ const Value t266003 = regex(TX(14682), ""); ({ const Value t266004[] = {get(i_108921, NM(57), SITE(174288))}; invoke(t266003, NM(231), SITE(174289), t266004, uint32_t(1)); }); }); !truthy(t266006) ? t266006 : Value(({ Value t266005 = get(i_108921, NM(78), SITE(174290)); less(t266005, Value((num(q2_108918) - 80.0)), 1); })); }); !truthy(t266008) ? t266008 : Value(({ Value t266007 = get(i_108921, NM(78), SITE(174291)); less(t266007, add(q2_108918, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// dry 161045
Value w19127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109069 = c[0]; Value v_109070 = c[1]; Value i_109071 = c[2]; 
Value g_109072 = ({ const Value t266844 = get(self, NM(3778), SITE(175337)); invoke(t266844, NM(4077), SITE(175338), nullptr, uint32_t(0)); }); Value w_109073 = get(self, NM(150), SITE(175339)); Value s2_109074 = get(self, NM(1864), SITE(175340)); Value R5_109075 = ({ const Value t266846 = self; Value t266845 = get(t266846, NM(4109), SITE(175341)); if (!truthy(t266845)) { t266845 = construct(G.Refuel_5232, nullptr, uint32_t(0)); set(t266846, NM(4109), t266845, SITE(175342)); } t266845; });
if (!equal(get(self, NM(4110), SITE(175343)), i_109071)) {
{
(void)({ const Value t266847 = i_109071; set(self, NM(4110), t266847, SITE(175344)); t266847; });
(void)({ const Value t266848 = R5_109075; invoke(t266848, NM(199), SITE(175345), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_109072, NM(465), SITE(175346)), Value(0.0))) {
return Value(false);
}
Value c2_109076 = get(self, NM(1054), SITE(175347));
if ((((!truthy(c2_109076) || !equal(get(c2_109076, NM(4), SITE(175348)), w_109073)) || less(s2_109074, Value((num(get(c2_109076, NM(131), SITE(175349))) - 50.0)), 0)) || (truthy(get(c2_109076, NM(54), SITE(175354))) ? less(s2_109074, Value(({ Value t266849 = get(get(c2_109076, NM(54), SITE(175350)), NM(78), SITE(175351)); (num(t266849) - num(get(G.STOP_824, NM(131), SITE(175352)))); })), 1) : less(s2_109074, add(get(c2_109076, NM(131), SITE(175353)), Value(5000.0)), 1)))) {
{
Value at18_109078 = ({ const Value t266850 = w_109073; ({ const Value t266851[] = {add(s2_109074, get(G.STOP_824, NM(131), SITE(175355))), TX(41)}; invoke(t266850, NM(442), SITE(175356), t266851, uint32_t(2)); }); });
(void)(c2_109076 = ({ const Value t266855 = made(SHAPE(2668), {w_109073, s2_109074, at18_109078, ({ const Value t266854 = at18_109078; !truthy(t266854) ? t266854 : ({ const Value t266852 = w_109073; ({ const Value t266853[] = {add(get(at18_109078, NM(78), SITE(175357)), Value(1.0)), TX(41)}; invoke(t266852, NM(442), SITE(175358), t266853, uint32_t(2)); }); }); })}); set(self, NM(1054), t266855, SITE(175359)); t266855; }));
}
}
Value D10_109077 = get(self, NM(1060), SITE(175360));
return ({ const Value t266856 = R5_109075; ({ const Value t266857[] = {made(SHAPE(2669), {s2_109074, v_109070, get(c2_109076, NM(54), SITE(175361)), get(c2_109076, NM(1404), SITE(175362)), get(t_109069, NM(2570), SITE(175363)), get(t_109069, NM(2552), SITE(175364)), ({ const Value t266858 = get(self, NM(3778), SITE(175365)); invoke(t266858, NM(557), SITE(175366), nullptr, uint32_t(0)); }), get(D10_109077, NM(391), SITE(175367)), get(D10_109077, NM(419), SITE(175368)), ({ const Value t266872 = ({ const Value t266864 = ({ const Value t266863 = ({ const Value t266862 = ({ const Value t266861 = ({ const Value t266860 = ({ const Value t266859[] = {get(g_109072, NM(2503), SITE(175369))}; call(G.helps_5227, undefined, t266859, uint32_t(1)); }); !truthy(t266860) ? t266860 : Value(!truthy(get(g_109072, NM(440), SITE(175370)))); }); !truthy(t266861) ? t266861 : Value(!truthy(get(self, NM(1081), SITE(175371)))); }); !truthy(t266862) ? t266862 : Value(!truthy(get(w_109073, NM(123), SITE(175372)))); }); !truthy(t266863) ? t266863 : Value(!truthy(get(self, NM(590), SITE(175373)))); }); !truthy(t266864) ? t266864 : Value(less(v_109070, Value(3.0), 1)); }); !truthy(t266872) ? t266872 : Value(({ Value t266871 = ({ Value t266866; t266866 = ({ const Value t266867 = get(D10_109077, NM(54), SITE(175374)); if (t266867.none()) goto L266865; get(t266867, NM(78), SITE(175375)); }); L266865: t266866; }); equal(t266871, ({ Value t266869; t266869 = ({ const Value t266870 = get(c2_109076, NM(54), SITE(175376)); if (t266870.none()) goto L266868; get(t266870, NM(78), SITE(175377)); }); L266868: t266869; })); })); })})}; invoke(t266856, NM(441), SITE(175378), t266857, uint32_t(1)); }); });
}
// on13 161487
Value w19175(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside12_109262 = c.fn->held_()[0]; const Value y2_109365 = c.fn->held_()[1];  Value X_109384 = c[0]; 
return ({ const Value t268033 = inside12_109262; !truthy(t268033) ? t268033 : ({ const Value t268031 = get(self, NM(1582), SITE(176884)); ({ const Value t268032[] = {element(X_109384, 0.0), Value((num(y2_109365) - 10.0)), element(X_109384, 1.0), add(y2_109365, Value(1.0))}; invoke(t268031, NM(1048), SITE(176885), t268032, uint32_t(4)); }); }); });
}
// down5 162179
Value w19251(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_109670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_109687 = c[0]; 
if (truthy(f3_109670->v)) {
return undefined;
}
(void)(f3_109670->v = made(SHAPE(2684), {get(e_109687, NM(2531), SITE(177313)), get(e_109687, NM(2526), SITE(177314)), get(e_109687, NM(2527), SITE(177315)), get(self, NM(54), SITE(177316)), Value(false), Value(0.0), get(e_109687, NM(2526), SITE(177317)), ({ const Value t268621 = global(NM(585), SITE(177318)); invoke(t268621, NM(586), SITE(177319), nullptr, uint32_t(0)); })}));
(void)({ const bool t268622 = false; set(self, NM(3901), Value(t268622), SITE(177320)); t268622; });
return undefined;
}
// key 162277
Value w19267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109720 = c[0]; 
if (equal(k_109720, TX(14291))) {
(void)({ const Value t268707 = self; invoke(t268707, NM(1010), SITE(177424), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2083), SITE(177425)), Value(0.0)) && equal(get(self, NM(1183), SITE(177426)), TX(14822))) && (equal(k_109720, TX(14823)) || equal(k_109720, TX(14824))))) {
(void)({ const Value t268708 = self; ({ const Value t268709[] = {Value((equal(k_109720, TX(14823)) ? (-1.0) : 1.0))}; invoke(t268708, NM(2566), SITE(177427), t268709, uint32_t(1)); }); });
} else {
if ((equal(k_109720, TX(14825)) || equal(k_109720, TX(14826)))) {
(void)({ const Value t268710 = self; ({ const Value t268711[] = {Value(1.0)}; invoke(t268710, NM(391), SITE(177428), t268711, uint32_t(1)); }); });
} else {
if ((equal(k_109720, TX(14827)) || equal(k_109720, TX(14828)))) {
(void)({ const Value t268712 = self; ({ const Value t268713[] = {Value((-1.0))}; invoke(t268712, NM(391), SITE(177429), t268713, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// put 162354
Value w19276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109736 = c[0]; Value j_109737 = c[1]; 
Value f3_109738 = ({ const Value t268799 = get(self, NM(350), SITE(177515)); ({ const Value t268800[] = {glue({TX(14835), n3_109736, TX(14309)})}; invoke(t268799, NM(2542), SITE(177516), t268800, uint32_t(1)); }); });
if (!truthy(f3_109738)) {
return undefined;
}
Value c2_109739 = ({ const Value t268801 = f3_109738; ({ const Value t268802[] = {TX(19)}; invoke(t268801, NM(2542), SITE(177517), t268802, uint32_t(1)); }); });
(void)({ const Value t268803 = get(j_109737, NM(4), SITE(177518)); set(c2_109739, NM(29), t268803, SITE(177519)); t268803; });
(void)({ const Value t268804 = get(j_109737, NM(203), SITE(177520)); set(c2_109739, NM(42), t268804, SITE(177521)); t268804; });
(void)({ const Value t268807 = ({ const Value t268805 = c2_109739; ({ const Value t268806[] = {TX(20)}; invoke(t268805, NM(43), SITE(177522), t268806, uint32_t(1)); }); }); ({ const Value t268808[] = {({ const Value t268809[] = {get(j_109737, NM(596), SITE(177523)), get(j_109737, NM(4), SITE(177524)), get(j_109737, NM(203), SITE(177525))}; construct(global(NM(593), SITE(177526)), t268809, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t268807, NM(602), SITE(177527), t268808, uint32_t(3)); }); });
(void)({ const Value t268810 = null; set(j_109737, NM(596), t268810, SITE(177528)); t268810; });
(void)({ const Value t268811 = self; ({ const Value t268812[] = {f3_109738, j_109737}; invoke(t268811, NM(182), SITE(177529), t268812, uint32_t(2)); }); });
(void)({ const Value t268813 = get(f3_109738, NM(18), SITE(177530)); ({ const Value t268814[] = {TX(14836)}; invoke(t268813, NM(241), SITE(177531), t268814, uint32_t(1)); }); });
return undefined;
}
// act 165377
Value w19503(const Call& c) { (void)c;     Value x_110668 = c[0]; 
(void)({ const double t271180 = 1.0; set(get(x_110668, NM(202), SITE(179900)), NM(465), Value(t271180), SITE(179901)); t271180; });
return undefined;
}
// then 165563
Value w19560(const Call& c) { (void)c;     Value x_110716 = c[0]; Value k_110717 = c[1]; 
return (equal(k_110717, TX(2865)) ? listed({listed({TX(3456), TX(15403), TX(3211)}), listed({TX(2), TX(15404)})}) : listed({listed({TX(3456), TX(15405), TX(3211)})}));
}
// none 165834
Value w19635(const Call& c) { (void)c;     Value x_110796 = c[0]; 
(void)({ const Value t271283 = TX(3202); set(get(get(x_110796, NM(78), SITE(180051)), NM(2156), SITE(180052)), NM(76), t271283, SITE(180053)); t271283; });
return TX(15684);
}
// function 166001
Value w19684(const Call& c) { Globals& G = *now_; (void)c;     Value x_110840 = c[0]; 
return Value(!truthy(({ const Value t271316[] = {x_110840, TX(3197)}; call(G.out7_5422, undefined, t271316, uint32_t(2)); })));
}
// function 166054
Value w19713(const Call& c) { (void)c;     Value x_110870 = c[0]; 
return Value((less(get(x_110870, NM(146), SITE(180212)), Value(2.0), 1) && less(get(x_110870, NM(146), SITE(180213)), Value(18.0), 0)));
}
// function 166836
Value w19788(const Call& c) { Globals& G = *now_; (void)c;   const Value part3_110998 = c.fn->held_()[0];  Value m3_110999 = c[0]; Value x_111000 = c[1]; 
return (equal(get(({ Value t271517 = G.FAULTS_5485; element(t271517, get(x_111000, NM(202), SITE(180316))); }), NM(1895), SITE(180317)), part3_110998) ? Value((num(m3_110999) * ({ Value t271516 = get(({ Value t271514 = G.FAULTS_5485; element(t271514, get(x_111000, NM(202), SITE(180313))); }), NM(156), SITE(180314)); Jpow(num(t271516), num(({ const Value t271515 = get(x_111000, NM(266), SITE(180315)); !t271515.none() ? t271515 : Value(1.0); }))); }))) : m3_110999);
}
// function 166903
Value w19811(const Call& c) { (void)c;     Value l_111051 = c[0]; 
return get(l_111051, NM(2252), SITE(180386));
}
// function 166922
Value w19818(const Call& c) { (void)c;     Value l2_111075 = c[0]; 
return Value(!looseEqual(get(l2_111075, NM(2252), SITE(180417)), null));
}
// dealer 167045
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111132 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t271760[] = {car3_111132}; call(G.told3_5589, undefined, t271760, uint32_t(1)); })))));
}
// title 167485
Value w19956(const Call& c) { (void)c;      
return TX(15979);
}
// isThere 168575
Value w20124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111624 = c[0]; Value q2_111625 = c[1]; Value car3_111626 = c[2]; 
return Value((((!!truthy(get(q2_111625, NM(1558), SITE(181704))) && ({ Value t273348 = ({ Value t273345; t273345 = ({ const Value t273346 = get(get(s2_111624, NM(2102), SITE(181705)), NM(2273), SITE(181706)); if (t273346.none()) goto L273344; get(t273346, NM(4), SITE(181707)); }); L273344: t273345; }); equal(t273348, ({ const Value t273347[] = {s2_111624}; call(G.stamp2_5566, undefined, t273347, uint32_t(1)); })); })) && ({ Value t273349 = get(get(get(s2_111624, NM(2102), SITE(181708)), NM(2273), SITE(181709)), NM(79), SITE(181710)); equal(t273349, get(q2_111625, NM(1558), SITE(181711))); })) && ({ Value t273350 = get(get(get(s2_111624, NM(2102), SITE(181712)), NM(2273), SITE(181713)), NM(1099), SITE(181714)); equal(t273350, get(car3_111626, NM(50), SITE(181715))); })));
}
// function 169582
Value w20191(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111737 = c.fn->held_()[0];  Value c2_111763 = c[0]; 
return ({ const bool t273715 = less(get(c2_111763, NM(1607), SITE(182120)), Value(800.0), 0); !t273715 ? Value(t273715) : ({ const Value t273714[] = {s2_111737, c2_111763}; call(G.ready6_5564, undefined, t273714, uint32_t(2)); }); });
}
// function 169745
Value w20289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111957 = c.fn->held_()[0];  Value x_111966 = c[0]; 
return made(SHAPE(2808), {TX(2649), get(get(x_111966, NM(1099), SITE(183171)), NM(141), SITE(183172)), ({ const Value t274766[] = {get(x_111966, NM(1099), SITE(183173))}; call(G.coatOf2_5542, undefined, t274766, uint32_t(1)); }), ({ const Value t274767[] = {get(get(x_111966, NM(1099), SITE(183174)), NM(141), SITE(183175))}; call(G.carName_5469, undefined, t274767, uint32_t(1)); }), glue({({ const Value t274768[] = {get(x_111966, NM(556), SITE(183176))}; call(G.money_5452, undefined, t274768, uint32_t(1)); }), TX(2807), get(({ Value t274769 = G.CARS6_5463; element(t274769, get(get(x_111966, NM(1099), SITE(183177)), NM(141), SITE(183178))); }), NM(438), SITE(183179)), TX(3001), (({ Value t274770 = get(x_111966, NM(556), SITE(183181)); less(t274770, get(s2_111957, NM(2064), SITE(183182)), 1); }) ? TX(16603) : get(x_111966, NM(131), SITE(183180)))}), listed({({ const Value t274771[] = {({ const Value t274772[] = {get(get(x_111966, NM(1099), SITE(183183)), NM(141), SITE(183184))}; call(G.carName_5469, undefined, t274772, uint32_t(1)); }), listed({TX(3910), get(x_111966, NM(50), SITE(183185))})}; call(G.go_5710, undefined, t274771, uint32_t(2)); })})});
}
// function 170758
Value w20423(const Call& c) { (void)c;   const Value c2_112251 = c.fn->held_()[0];  Value p_112252 = c[0]; 
return ({ Value t275610 = get(c2_112251, NM(78), SITE(184235)); f5838(p_112252, Value(1.3), Value(0.95), t275610, get(c2_112251, NM(153), SITE(184236)), TX(3085)); });
}
// function 170772
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112261 = c[0]; 
Value d_112262 = ({ const Value t275630[] = {({ const Value t275631 = get(get(c2_112261, NM(78), SITE(184254)), NM(133), SITE(184255)); !t275631.none() ? t275631 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t275630, uint32_t(1)); });
if (truthy(({ const bool t275632 = less(d_112262, Value(0.5), 0); t275632 ? Value(t275632) : get(get(c2_112261, NM(78), SITE(184256)), NM(529), SITE(184257)); }))) {
return undefined;
}
Value x_112263 = get(c2_112261, NM(7), SITE(184258)); Value w_112264 = get(get(get(c2_112261, NM(832), SITE(184259)), NM(54), SITE(184260)), NM(2370), SITE(184261)); Value X02_112265 = ({ const Value t275633 = c2_112261; ({ const Value t275634[] = {add(get(w_112264, NM(7), SITE(184262)), Value(0.1))}; invoke(t275633, NM(114), SITE(184263), t275634, uint32_t(1)); }); }); Value X12_112266 = ({ const Value t275635 = c2_112261; ({ const Value t275636[] = {({ Value t275637 = get(w_112264, NM(7), SITE(184264)); add(t275637, get(w_112264, NM(4), SITE(184265))); })}; invoke(t275635, NM(114), SITE(184266), t275636, uint32_t(1)); }); }); double Y_112267 = ({ Value t275640 = get(get(c2_112261, NM(570), SITE(184267)), NM(119), SITE(184268)); (num(t275640) - ({ Value t275639 = ({ Value t275638 = get(w_112264, NM(8), SITE(184269)); add(t275638, get(w_112264, NM(203), SITE(184270))); }); (num(t275639) * num(get(get(c2_112261, NM(570), SITE(184271)), NM(164), SITE(184272)))); })); }); Value k_112268 = get(get(c2_112261, NM(570), SITE(184273)), NM(164), SITE(184274));
(void)({ const Value t275641 = glue({TX(16754), Value((0.1 * num(d_112262))), TX(22)}); set(x_112263, NM(27), t275641, SITE(184275)); t275641; });
(void)({ const Value t275642 = x_112263; invoke(t275642, NM(180), SITE(184276), nullptr, uint32_t(0)); });
(void)({ const Value t275643 = x_112263; ({ const Value t275644[] = {X02_112265, Value(Y_112267)}; invoke(t275643, NM(187), SITE(184277), t275644, uint32_t(2)); }); });
(void)({ const Value t275645 = x_112263; ({ const Value t275646[] = {X12_112266, Value(Y_112267)}; invoke(t275645, NM(186), SITE(184278), t275646, uint32_t(2)); }); });
(void)({ const Value t275647 = x_112263; ({ const Value t275648[] = {add(X12_112266, Value((1.5 * num(k_112268)))), get(get(c2_112261, NM(570), SITE(184279)), NM(8), SITE(184280))}; invoke(t275647, NM(186), SITE(184281), t275648, uint32_t(2)); }); });
(void)({ const Value t275649 = x_112263; ({ const Value t275650[] = {add(X02_112265, Value((1.1 * num(k_112268)))), get(get(c2_112261, NM(570), SITE(184282)), NM(8), SITE(184283))}; invoke(t275649, NM(186), SITE(184284), t275650, uint32_t(2)); }); });
(void)({ const Value t275651 = x_112263; invoke(t275651, NM(185), SITE(184285), nullptr, uint32_t(0)); });
(void)({ const Value t275652 = x_112263; invoke(t275652, NM(182), SITE(184286), nullptr, uint32_t(0)); });
{ double n3_112269 = 0.0;
for (; (n3_112269 < 16.0); (n3_112269 = (n3_112269 + 1.0))) {
{
const Value t275655 = listOf(({ Value t275654 = get(c2_112261, NM(153), SITE(184287)); f62(t275654, Value(0.024), Value(n3_112269), Value(13.0)); })); Value u_112270 = element(t275655, 0.0); Value r_112271 = element(t275655, 1.0); Value a2_112272 = ({ Value t275659 = ({ const Value t275656[] = {X02_112265, add(X12_112266, Value((1.2 * num(k_112268)))), ({ const Value t275657[] = {Value(1.0)}; call(r_112271, undefined, t275657, uint32_t(1)); })}; call(G.mix17_5741, undefined, t275656, uint32_t(3)); }); add(t275659, Value(((std::sin(({ double t275658 = (num(get(c2_112261, NM(153), SITE(184288))) * 0.3); (t275658 + n3_112269); })) * 0.06) * num(k_112268)))); });
(void)({ const Value t275660 = glue({TX(16755), Value((0.5 * std::sin((num(u_112270) * M_PI)))), TX(22)}); set(x_112263, NM(27), t275660, SITE(184289)); t275660; });
(void)({ const Value t275661 = x_112263; ({ const Value t275662[] = {a2_112272, ({ const Value t275663[] = {Value(Y_112267), get(get(c2_112261, NM(570), SITE(184290)), NM(8), SITE(184291)), u_112270}; call(G.mix17_5741, undefined, t275663, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t275661, NM(46), SITE(184292), t275662, uint32_t(4)); }); });
}
} }
return undefined;
}
// answer 171458
Value w20545(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5849;
}
// function 172201
Value w20622(const Call& c) { (void)c;     Value c2_112730 = c[0]; 
return ({ const Value t276826 = c2_112730; ({ const Value t276827[] = {TX(4216), Value(function(w20623, "", 1, {c2_112730}, 2))}; invoke(t276826, NM(2395), SITE(185236), t276827, uint32_t(2)); }); });
}
// function 172282
Value w20649(const Call& c) { (void)c;     Value c2_112791 = c[0]; 
return ({ const Value t276970 = get(c2_112791, NM(254), SITE(185377)); ({ const Value t276971[] = {({ const Value t276972 = c2_112791; ({ const Value t276973[] = {get(get(c2_112791, NM(832), SITE(185378)), NM(2386), SITE(185379))}; invoke(t276972, NM(114), SITE(185380), t276973, uint32_t(1)); }); }), ({ Value t276974 = get(get(c2_112791, NM(570), SITE(185381)), NM(8), SITE(185382)); add(t276974, Value((0.47 * num(get(get(c2_112791, NM(570), SITE(185383)), NM(164), SITE(185384)))))); }), Value(function(w20650, "", 1, {c2_112791}, 2))}; invoke(t276970, NM(54), SITE(185385), t276971, uint32_t(3)); }); });
}
// handchain 172464
Value w20678(const Call& c) { (void)c;     Value x_112897 = c[0]; Value a2_112898 = c[1]; Value t_112899 = c[2]; 
return Value(function(w20679, "", 1, {t_112899, x_112897, a2_112898}, 2));
}
// function 172657
Value w20729(const Call& c) { (void)c;      
return Value(1.0);
}
// function 172661
Value w20733(const Call& c) { (void)c;     Value c2_113002 = c[0]; 
return Value((less(({ const Value t277515 = get(c2_113002, NM(2079), SITE(185790)); truthy(t277515) ? t277515 : Value(1.0); }), Value(4.0), 0) || less(get(c2_113002, NM(2079), SITE(185791)), Value(18.0), 1)));
}
// key 172685
Value w20751(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_5917;
}
// key6 173779
Value w20850(const Call& c) { (void)c;     Value s2_113207 = c[0]; 
return ({ const Value t278143 = listed({get(s2_113207, NM(2362), SITE(186250)), get(s2_113207, NM(2410), SITE(186251)), get(s2_113207, NM(2411), SITE(186252)), get(s2_113207, NM(4265), SITE(186253)), get(s2_113207, NM(4266), SITE(186254)), get(s2_113207, NM(2406), SITE(186255))}); invoke(t278143, NM(17), SITE(186256), nullptr, uint32_t(0)); });
}
// function 173847
Value w20867(const Call& c) { (void)c;   const double o_113252 = num(c.fn->held_()[0]);  Value p2_113256 = c[0]; 
(void)({ const Value t278254 = p2_113256; ({ const Value t278255[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17057), Value(0.012)}; invoke(t278254, NM(204), SITE(186322), t278255, uint32_t(3)); }); });
(void)({ const Value t278256 = p2_113256; ({ const Value t278257[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4410)}; invoke(t278256, NM(158), SITE(186323), t278257, uint32_t(5)); }); });
(void)({ const Value t278258 = p2_113256; ({ const Value t278259[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_113252 > 0.3) ? TX(16898) : TX(16753))}; invoke(t278258, NM(143), SITE(186324), t278259, uint32_t(4)); }); });
(void)({ const Value t278260 = p2_113256; ({ const Value t278261[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17058), Value(0.005)}; invoke(t278260, NM(204), SITE(186325), t278261, uint32_t(3)); }); });
(void)({ const Value t278262 = p2_113256; ({ const Value t278263[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4170)}; invoke(t278262, NM(143), SITE(186326), t278263, uint32_t(4)); }); });
if ((o_113252 > 0.3)) {
{
(void)({ const Value t278264 = p2_113256; ({ const Value t278265[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_113252))}; invoke(t278264, NM(240), SITE(186327), t278265, uint32_t(5)); }); });
(void)({ const Value t278266 = p2_113256; ({ const Value t278267[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_113252)), Value(1.6)}; invoke(t278266, NM(240), SITE(186328), t278267, uint32_t(6)); }); });
}
}
return undefined;
}
// hazy 174708
Value w21019(const Call& c) { Globals& G = *now_; (void)c;     Value x_113656 = c[0]; Value V5_113657 = c[1]; Value G21_113658 = c[2]; Value i_113659 = c[3]; Value t_113660 = c[4]; Value n3_113661 = c[5]; Value t279455 = c[6]; if (t279455.undef()) t279455 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_113662 = t279455; Value t279456 = c[7]; if (t279456.undef()) t279456 = Value(0.4); Value a2_113663 = t279456; 
Value E2_113664 = ({ Value t279458; t279458 = ({ const Value t279459 = get(element(G.ART_1027, i_113659), NM(646), SITE(187121)); if (t279459.none()) goto L279457; element(t279459, 0.0); }); L279457: t279458; }); Value k_113665 = get(V5_113657, NM(164), SITE(187122)); Value X_113666 = (truthy(E2_113664) ? get(E2_113664, NM(7), SITE(187123)) : get(G21_113658, NM(703), SITE(187124))); Value Y_113667 = (truthy(E2_113664) ? get(E2_113664, NM(8), SITE(187125)) : Value(0.3));
{ double q2_113668 = 0.0;
for (; less(Value(q2_113668), n3_113661, 0); (q2_113668 = (q2_113668 + 1.0))) {
{
Value f3_113669 = f61(t_113660, 0.5, q2_113668, n3_113661, undefined);
(void)({ double t279465 = ({ Value t279463 = ({ const Value t279461 = V5_113657; ({ const Value t279462[] = {X_113666}; invoke(t279461, NM(114), SITE(187126), t279462, uint32_t(1)); }); }); (num(t279463) - ((0.12 + (num(f3_113669) * 1.1)) * num(k_113665))); }); double t279466 = ({ Value t279464 = get(V5_113657, NM(8), SITE(187127)); (num(t279464) - (num(add(Y_113667, Value((num(f3_113669) * 0.5)))) * num(k_113665))); }); double t279467 = ((0.06 + (num(f3_113669) * 0.32)) * num(k_113665)); double t279468 = (num(a2_113663) * (1.0 - num(f3_113669))); f69(x_113656, Value(t279465), Value(t279466), t279467, col_113662, Value(t279468), Value(q2_113668)); });
}
} }
return undefined;
}
// at 176345
Value w21158(const Call& c) { (void)c;   const double stop2_114009 = num(c.fn->held_()[0]); const Value P15_114003 = c.fn->held_()[1]; const Value w_114008 = c.fn->held_()[2]; const Value r_114005 = c.fn->held_()[3]; const Value G21_114004 = c.fn->held_()[4]; const Value a2_114006 = c.fn->held_()[5]; const Value c2_114002 = c.fn->held_()[6]; const double v_114007 = num(c.fn->held_()[7]);  Value t_114013 = c[0]; 
double back6_114014 = ((({ double t280077 = Jmin((stop2_114009 - 0.5), (num(get(P15_114003, NM(327), SITE(187545))) - 0.9)); (t280077 - num(get(P15_114003, NM(485), SITE(187546)))); }) / 1.9) + 1.9); Value m3_114015 = ({ const Value t280078 = w_114008; ({ const Value t280079[] = {t_114013}; invoke(t280078, NM(54), SITE(187547), t280079, uint32_t(1)); }); }); double x_114016 = (less(t_114013, Value(back6_114014), 0) ? Jmin(num(f21157(t_114013, a2_114006, v_114007)), stop2_114009) : Jmin(stop2_114009, ((num(get(m3_114015, NM(7), SITE(187548))) - 0.1) - num(r_114005)))); bool gone2_114017 = less(t_114013, Value((num(get(w_114008, NM(153), SITE(187549))) - 0.1)), 1);
if ((({ Value t280080 = get(m3_114015, NM(142), SITE(187550)); !equal(t280080, ({ 0.0; undefined; })); }) && less(t_114013, Value(back6_114014), 1))) {
{
(void)({ const double t280081 = (-1.0); set(m3_114015, NM(145), Value(t280081), SITE(187551)); t280081; });
(void)({ const double t280082 = 1.0; set(m3_114015, NM(710), Value(t280082), SITE(187552)); t280082; });
(void)({ const Value t280083 = made(SHAPE(682), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_114015, NM(832), t280083, SITE(187553)); t280083; });
}
}
return made(SHAPE(2857), {m3_114015, (gone2_114017 ? Value(array()) : listed({Value(function(w21159, "", 1, {Value(x_114016), r_114005, G21_114004, a2_114006, c2_114002}, 2))}))});
}
// at 176368
Value w21166(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114033 = c.fn->held_()[0]; const Value t0_114034 = c.fn->held_()[1];  Value t_114035 = c[0]; 
return made(SHAPE(2902), {({ const Value t280128 = w_114033; ({ const Value t280129[] = {t_114035}; invoke(t280128, NM(54), SITE(187600), t280129, uint32_t(1)); }); }), made(SHAPE(1096), {Value(({ double t280133 = ({ Value t280132 = ({ const Value t280130[] = {t_114035, Value(0.0), Value(0.6)}; call(G.S23_6023, undefined, t280130, uint32_t(3)); }); (num(t280132) * (1.0 - num(({ const Value t280131[] = {t_114035, Value((num(get(w_114033, NM(153), SITE(187601))) - 1.2)), Value((num(get(w_114033, NM(153), SITE(187602))) - 0.5))}; call(G.S23_6023, undefined, t280131, uint32_t(3)); })))); }); (t280133 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_114035) - num(t0_114034)) - 2.7)) * 6.0))))); }))})});
}
// function 176421
Value w21181(const Call& c) { (void)c;   const Value P15_114069 = c.fn->held_()[0];  Value __114081 = c[0]; Value i_114082 = c[1]; 
return listed({({ Value t280250 = add(get(P15_114069, NM(12), SITE(187697)), Value(0.1)); add(t280250, Value((num(i_114082) * 0.42))); }), Value(1.0), Value(double(i32(num(i_114082)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_114082))))});
}
// function 176599
Value w21243(const Call& c) { (void)c;      
return Value(1.0);
}
// about 177122
Value w21308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114398 = c[0]; 
Value q2_114399 = ({ Value t281120; t281120 = ({ const Value t281121 = get(self, NM(4287), SITE(188423)); if (t281121.none()) goto L281119; element(t281121, n3_114398); }); L281119: t281120; }); Value s2_114400 = ({ Value t281123; t281123 = ({ const Value t281124 = get(get(self, NM(152), SITE(188424)), NM(3863), SITE(188425)); if (t281124.none()) goto L281122; element(t281124, n3_114398); }); L281122: t281123; });
Value o_114401 = ({ const Value t281134 = q2_114399; truthy(t281134) ? t281134 : ({ const Value t281133 = s2_114400; !truthy(t281133) ? t281133 : made(SHAPE(2920), {get(s2_114400, NM(78), SITE(188426)), ({ const Value t281128 = ({ Value t281126; t281126 = ({ const Value t281127 = element(G.KNOWN4_6057, n3_114398); if (t281127.none()) goto L281125; element(t281127, 0.0); }); L281125: t281126; }); !t281128.none() ? t281128 : Value((-20.0)); }), ({ const Value t281132 = ({ Value t281130; t281130 = ({ const Value t281131 = element(G.KNOWN4_6057, n3_114398); if (t281131.none()) goto L281129; element(t281131, 1.0); }); L281129: t281130; }); !t281132.none() ? t281132 : Value(0.0); })}); }); });
return (truthy(({ const Value t281141 = o_114401; !truthy(t281141) ? t281141 : get(self, NM(1096), SITE(188431)); })) ? ({ Obj* t281135 = object(3); copyInto(t281135, o_114401); t281135->put(NM(203), ({ Value t281136 = get(o_114401, NM(203), SITE(188427)); add(t281136, get(self, NM(1096), SITE(188428))); })); t281135->put(NM(1106), ({ Value t281138; t281138 = ({ const Value t281139 = get(o_114401, NM(1106), SITE(188429)); if (t281139.none()) goto L281137; ({ const Value t281140[] = {Value(function(w21309, "", 1, {self}, 2))}; invoke(t281139, NM(16), SITE(188430), t281140, uint32_t(1)); }); }); L281137: t281138; })); Value{t281135}; }) : o_114401);
}
// sat 177690
Value w21387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_114477 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_114614 = c[0]; 
if ((!truthy(get(get(self, NM(763), SITE(189459)), NM(2105), SITE(189460))) || !truthy(get(_Shop_114477->v, NM(2163), SITE(189461))))) {
return a2_114614;
}
Value q2_114615 = ({ const Value t282115 = _Shop_114477->v; ({ const Value t282116[] = {get(get(self, NM(763), SITE(189462)), NM(2105), SITE(189463)), get(self, NM(468), SITE(189464)), get(get(self, NM(763), SITE(189465)), NM(2323), SITE(189466))}; invoke(t282115, NM(2163), SITE(189467), t282116, uint32_t(3)); }); });
return ({ Obj* t282117 = object(3); copyInto(t282117, a2_114614); t282117->put(NM(488), ({ Arr* t282118 = array(2); spread(t282118, get(q2_114615, NM(488), SITE(189468))); spread(t282118, ({ const Value t282119 = get(a2_114614, NM(488), SITE(189469)); truthy(t282119) ? t282119 : Value(array()); })); Value{t282118}; })); t282117->put(NM(1099), ({ Obj* t282120 = object(2); copyInto(t282120, get(q2_114615, NM(1099), SITE(189470))); copyInto(t282120, get(a2_114614, NM(1099), SITE(189471))); Value{t282120}; })); Value{t282117}; });
}
// function 177788
Value w21406(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G21_114630 = c.fn->held_()[0]; const Value car3_114637 = c.fn->held_()[1];  Value p2_114691 = c[0]; 
Value q2_114692 = get(G21_114630, NM(694), SITE(189723));
if (equal(get(self, NM(430), SITE(189724)), TX(2335))) {
{
if ((!truthy(get(car3_114637, NM(681), SITE(189725))) && !truthy(get(car3_114637, NM(267), SITE(189726))))) {
(void)({ const Value t282427 = p2_114691; ({ const Value t282428[] = {listed({listed({({ const Value t282429[] = {get(q2_114692, NM(7), SITE(189727)), get(get(G21_114630, NM(387), SITE(189728)), NM(7), SITE(189729)), Value(0.42)}; call(G.mix29_6062, undefined, t282429, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t282430[] = {get(q2_114692, NM(7), SITE(189730)), get(get(G21_114630, NM(387), SITE(189731)), NM(7), SITE(189732)), Value(0.37)}; call(G.mix29_6062, undefined, t282430, uint32_t(3)); }), Value(0.012)})}), TX(552), Value(0.02)}; invoke(t282427, NM(285), SITE(189733), t282428, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t282431(listed({Value((-1.0)), Value(1.0)})); t282431.next();) { Value d2_114693 = t282431.now();
(void)({ const Value t282432 = p2_114691; ({ const Value t282433[] = {listed({listed({get(q2_114692, NM(7), SITE(189734)), Value((num(get(q2_114692, NM(8), SITE(189735))) * 0.95))}), listed({Value((num(({ Value t282434 = get(q2_114692, NM(7), SITE(189736)); add(t282434, Value((num(d2_114693) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7346), Value(0.024)}; invoke(t282432, NM(285), SITE(189737), t282433, uint32_t(3)); }); });
}
(void)({ const Value t282435 = p2_114691; ({ const Value t282436[] = {listed({listed({Value((num(get(q2_114692, NM(7), SITE(189738))) - 0.22)), Value(0.015)}), listed({add(get(q2_114692, NM(7), SITE(189739)), Value(0.18)), Value(0.015)})}), TX(7346), Value(0.026)}; invoke(t282435, NM(285), SITE(189740), t282436, uint32_t(3)); }); });
return undefined;
}
// bale 179169
Value f21631(double a2_115359, double y_115360, Value p_115337, Value R5_115339) { 
(void)({ const Value t284050 = p_115337; ({ const Value t284051[] = {Value(a2_115359), Value(y_115360), Value(0.92), Value(0.46), ({ const Value t284052 = p_115337; ({ const Value t284053[] = {Value(0.0), Value((y_115360 + 0.46)), Value(0.0), Value(y_115360), listed({Value(0.0), TX(17479)}), listed({Value(1.0), TX(17480)})}; invoke(t284052, NM(266), SITE(191007), t284053, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t284050, NM(158), SITE(191008), t284051, uint32_t(7)); }); });
{ double i_115361 = 0.0;
for (; (i_115361 < 26.0); (i_115361 = (i_115361 + 1.0))) {
{
double u_115362 = ((a2_115359 + 0.05) + (num(call(R5_115339, undefined, nullptr, uint32_t(0))) * 0.74)); double v_115363 = ((y_115360 + 0.05) + (num(call(R5_115339, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t284055 = p_115337; ({ const Value t284056[] = {listed({listed({Value(u_115362), Value(v_115363)}), listed({Value((u_115362 + 0.1)), Value((v_115363 + (0.03 * (num(call(R5_115339, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17481), Value(0.008)}; invoke(t284055, NM(204), SITE(191009), t284056, uint32_t(3)); }); });
}
} }
for (Walk t284057(listed({Value(0.26), Value(0.66)})); t284057.next();) { Value q2_115364 = t284057.now();
(void)({ const Value t284058 = p_115337; ({ const Value t284059[] = {listed({listed({add(Value(a2_115359), q2_115364), Value(y_115360)}), listed({add(Value(a2_115359), q2_115364), Value((y_115360 + 0.46))})}), TX(4342), Value(0.012)}; invoke(t284058, NM(204), SITE(191010), t284059, uint32_t(3)); }); });
}
return undefined;
}
// live 179360
Value w21662(const Call& c) { (void)c;      
return undefined;
}
// function 179625
Value w21696(const Call& c) { (void)c;     Value t_115633 = c[0]; Value n3_115634 = c[1]; 
return listed({listed({Value((num(t_115633) - 0.45)), TX(1043), Value((-3.0)), Value((0.3 + (num(n3_115634) * 0.1))), Value(0.0)}), listed({t_115633, TX(1568), Value((-3.0)), Value((0.15 + (num(n3_115634) * 0.16))), Value(0.6)})});
}
// function 180491
Value w21797(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116078 = c.fn->held_()[0]; const double h4_116074 = num(c.fn->held_()[1]); Box* z_116108 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_116072 = num(c.fn->held_()[3]);  Value p2_116110 = c[0]; 
Value u_116111 = ({ const Value t286077[] = {Value(0.052), Value((-0.098)), b_116078}; call(G.mix35_6192, undefined, t286077, uint32_t(3)); });
(void)({ const Value t286078 = p2_116110; ({ const Value t286079[] = {listed({listed({u_116111, Value((((-h4_116074) / 2.0) - 0.0015))}), listed({add(u_116111, Value(0.002)), Value((less(z_116108->v, Value((th2_116072 - 0.004)), 1) ? ((h4_116074 / 2.0) + 0.001) : ((-h4_116074) / 2.0)))})}), (less(z_116108->v, Value((th2_116072 - 0.004)), 1) ? TX(17690) : TX(17691)), Value(0.0062)}; invoke(t286078, NM(204), SITE(192621), t286079, uint32_t(3)); }); });
return undefined;
}
// function 180581
Value w21819(const Call& c) { (void)c;     Value q2_116194 = c[0]; 
return Value(!equal(element(q2_116194, 0.0), TX(3013)));
}
// live 181827
Value w21978(const Call& c) { Globals& G = *now_; (void)c;     Value p_116851 = c[0]; Value t_116852 = c[1]; 
double f3_116853 = ({ double t287864 = (0.05 * num(({ const Value t287863[] = {Value((num(t_116852) * 2.3))}; call(G.sin9_6268, undefined, t287863, uint32_t(1)); }))); (t287864 * (less(t_116852, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t287865 = p_116851; ({ const Value t287866[] = {Value(2.13), Value(0.96), Value(function(w21979, "", 1, {Value(f3_116853)}, 2)), Value((-0.02))}; invoke(t287865, NM(419), SITE(193698), t287866, uint32_t(4)); }); });
(void)({ const Value t287867[] = {p_116851, t_116852, TX(3117), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t287868 = object(3); t287868->put(NM(145), Value((-1.0))); t287868->put(NM(144), (less(t_116852, Value(4.0), 0) ? TX(70) : TX(828))); copyInto(t287868, (less(t_116852, Value(4.0), 1) ? made(SHAPE(1009), {made(SHAPE(2850), {listed({({ const Value t287869[] = {Value(0.1), Value(0.5), ({ const Value t287870[] = {t_116852, Value(4.0), Value(4.5)}; call(G.st5_6220, undefined, t287870, uint32_t(3)); })}; call(G.mix38_6265, undefined, t287869, uint32_t(3)); }), ({ const Value t287871[] = {Value((-0.4)), Value((-0.22)), ({ const Value t287872[] = {t_116852, Value(4.0), Value(4.5)}; call(G.st5_6220, undefined, t287872, uint32_t(3)); })}; call(G.mix38_6265, undefined, t287871, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t287868}; })}; call(G.walk4_6274, undefined, t287867, uint32_t(5)); });
return undefined;
}
// back 181896
Value w21995(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116875 = c.fn->held_()[0];  Value p_116876 = c[0]; Value w_116877 = c[1]; Value h4_116878 = c[2]; 
return ({ const Value t287932[] = {p_116876, w_116877, h4_116878, made(SHAPE(3008), {listed({listed({Value((equal(get(q2_116875, NM(702), SITE(193725)), TX(2711)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6289, undefined, t287932, uint32_t(4)); });
}
// function 181959
Value w22007(const Call& c) { (void)c;   const double w_116911 = num(c.fn->held_()[0]);  const Value t287994 = listOf(c[0]); Value x_116914 = element(t287994, 0.0); Value l_116915 = tail(t287994, 1); 
return ({ Arr* t287995 = array(2); t287995->push(Value(((num(x_116914) * w_116911) / 10.6))); spread(t287995, l_116915); Value{t287995}; });
}
// function 182139
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116993 = c[0]; 
(void)({ const Value t288202 = p3_116993; ({ const Value t288203[] = {TX(17936), TX(5453)}; invoke(t288202, NM(248), SITE(193850), t288203, uint32_t(2)); }); });
(void)({ const Value t288204 = p3_116993; ({ const Value t288205[] = {Value(0.0), Value(0.0), Value(0.2), TX(4318)}; invoke(t288204, NM(143), SITE(193851), t288205, uint32_t(4)); }); });
(void)({ const Value t288206 = p3_116993; ({ const Value t288207[] = {Value(0.0), Value(0.0), Value(0.05), TX(1747)}; invoke(t288206, NM(143), SITE(193852), t288207, uint32_t(4)); }); });
{ double i_116994 = 0.0;
for (; (i_116994 < 5.0); (i_116994 = (i_116994 + 1.0))) {
(void)({ const Value t288209 = p3_116993; ({ const Value t288210[] = {Value(0.0), Value(0.0), Value(function(w22036, "", 1, {}, 2)), Value((({ double t288211 = i_116994; (t288211 * num(G.TAU86_6262)); }) / 5.0))}; invoke(t288209, NM(419), SITE(193853), t288210, uint32_t(4)); }); });
} }
(void)({ const Value t288212 = p3_116993; ({ const Value t288213[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17937), Value(0.022)}; invoke(t288212, NM(204), SITE(193854), t288213, uint32_t(3)); }); });
(void)({ const Value t288214 = p3_116993; ({ const Value t288215[] = {Value(0.175), Value(0.365), Value(0.018), TX(17937), G.INK21_6263, Value(0.006)}; invoke(t288214, NM(143), SITE(193855), t288215, uint32_t(6)); }); });
return undefined;
}
// function 182799
Value w22150(const Call& c) { (void)c;   const Value E2_117285 = c.fn->held_()[0]; const Value t_117287 = c.fn->held_()[1];  Value p2_117291 = c[0]; 
return ({ const Value t289112 = E2_117285; ({ const Value t289113[] = {p2_117291, t_117287}; invoke(t289112, NM(975), SITE(194270), t289113, uint32_t(2)); }); });
}
// function 183158
Value w22171(const Call& c) { (void)c;   const Value a2_117398 = c.fn->held_()[0]; const Value h4_117401 = c.fn->held_()[1]; const Value b_117399 = c.fn->held_()[2]; const Value y_117400 = c.fn->held_()[3];  Value p2_117403 = c[0]; 
(void)({ const Value t289277 = TX(18108); set(get(p2_117403, NM(7), SITE(194336)), NM(179), t289277, SITE(194337)); t289277; });
(void)({ Value t289281 = get(p2_117403, NM(7), SITE(194339)); ({ const Value t289280 = ({ const Value t289278 = p2_117403; ({ const Value t289279[] = {Value(0.008)}; invoke(t289278, NM(4), SITE(194338), t289279, uint32_t(1)); }); }); set(t289281, NM(183), t289280, SITE(194340)); t289280; }); });
(void)({ const Value t289282 = get(p2_117403, NM(7), SITE(194341)); invoke(t289282, NM(180), SITE(194342), nullptr, uint32_t(0)); });
{ double x_117404 = (num(a2_117398) - num(h4_117401));
for (; less(Value(x_117404), b_117399, 0); (void)(x_117404 = (x_117404 + 0.11))) {
{
(void)({ const Value t289284 = get(p2_117403, NM(7), SITE(194343)); ({ const Value t289285[] = {Value(x_117404), y_117400}; invoke(t289284, NM(187), SITE(194344), t289285, uint32_t(2)); }); });
(void)({ const Value t289286 = get(p2_117403, NM(7), SITE(194345)); ({ const Value t289287[] = {add(Value(x_117404), h4_117401), add(y_117400, h4_117401)}; invoke(t289286, NM(186), SITE(194346), t289287, uint32_t(2)); }); });
(void)({ const Value t289288 = get(p2_117403, NM(7), SITE(194347)); ({ const Value t289289[] = {add(Value(x_117404), h4_117401), y_117400}; invoke(t289288, NM(187), SITE(194348), t289289, uint32_t(2)); }); });
(void)({ const Value t289290 = get(p2_117403, NM(7), SITE(194349)); ({ const Value t289291[] = {Value(x_117404), add(y_117400, h4_117401)}; invoke(t289290, NM(186), SITE(194350), t289291, uint32_t(2)); }); });
}
} }
(void)({ const Value t289292 = get(p2_117403, NM(7), SITE(194351)); invoke(t289292, NM(184), SITE(194352), nullptr, uint32_t(0)); });
return undefined;
}
// function 183377
Value w22213(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117553 = c.fn->held_()[0]; const Value i_117555 = c.fn->held_()[1];  Value p2_117560 = c[0]; 
return ({ const Value t289642[] = {p2_117560, q2_117553, i_117555}; call(G.under12_6352, undefined, t289642, uint32_t(3)); });
}
// function 184477
Value w22398(const Call& c) { (void)c;   const Value t_118029 = c.fn->held_()[0];  Value p2_118034 = c[0]; 
return ({ const Value t291084 = p2_118034; ({ const Value t291085[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3094), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_118029) * 40.0))})}; invoke(t291084, NM(1099), SITE(195160), t291085, uint32_t(5)); }); });
}
// doorstep 184537
Value w22415(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118079 = c[0]; 
return ({ const Value t291186[] = {Value(1.0), Value(0.0), Value(function(w22416, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18438), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w22417, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291186, uint32_t(4)); });
}
// function 184825
Value w22475(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118275 = c[0]; 
return ({ const Value t291686[] = {p2_118275, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(420), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6338, undefined, t291686, uint32_t(5)); });
}
// waltnear 184838
Value w22477(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118281 = c[0]; 
return ({ const Value t291702[] = {Value(1.8), Value(0.0), Value(function(w22478, "", 3, {}, 2)), made(SHAPE(3102), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4674), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4211), Value((-20.0)), Value(0.5)})}), Value(function(w22479, "live", 3, {}, 2)), Value(function(w22484, "over", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291702, uint32_t(4)); });
}
// function 184997
Value w22509(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118388 = c[0]; 
(void)({ const Value t291974 = p2_118388; ({ const Value t291975[] = {TX(18557), TX(3997), G.INK22_6318, Value(0.003)}; invoke(t291974, NM(248), SITE(195580), t291975, uint32_t(4)); }); });
{ double i_118389 = 0.0;
for (; (i_118389 < 4.0); (i_118389 = (i_118389 + 1.0))) {
(void)({ const Value t291977 = p2_118388; ({ const Value t291978[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_118389 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_118389 * 0.022)))})}), TX(18558), Value(0.004)}; invoke(t291977, NM(204), SITE(195581), t291978, uint32_t(3)); }); });
} }
return undefined;
}
// function 187140
Value w22945(const Call& c) { (void)c;   const Value b_119558 = c.fn->held_()[0];  const Value t295482 = listOf(c[0]); Value v_119559 = element(t295482, 0.0); Value n3_119560 = element(t295482, 1.0); 
return glue({TX(18697), v_119559, TX(5114), (equal(v_119559, b_119558) ? TX(2519) : TX(2)), TX(2943), Value(equal(v_119559, b_119558)), TX(5058), n3_119560, TX(5108)});
}
// function 187607
Value w23050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296140 = G.fresh4_6525; invoke(t296140, NM(1271), SITE(199203), nullptr, uint32_t(0)); });
}
// racing 187622
Value w23054(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6506, NM(1183), SITE(199221)), TX(39)) && !truthy(({ Value t296151; t296151 = ({ const Value t296152 = get(G.S36_6506, NM(440), SITE(199222)); if (t296152.none()) goto L296150; get(t296152, NM(2138), SITE(199223)); }); L296150: t296151; }))));
}
// function 188170
Value w23090(const Call& c) { (void)c;     Value p_119824 = c[0]; 
return ({ const Value t296564 = p_119824; invoke(t296564, NM(11), SITE(199560), nullptr, uint32_t(0)); });
}
// nosNow 188217
Value w23092(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296565 = call(G.nosOn_6565, undefined, nullptr, uint32_t(0)); !truthy(t296565) ? t296565 : Value(less(get(G.S36_6506, NM(1994), SITE(199565)), Value(0.5), 1)); });
}
// function 189265
Value w23304(const Call& c) { (void)c;   const Value k_120080 = c.fn->held_()[0];  Value q2_120081 = c[0]; 
return Value(equal(element(q2_120081, 0.0), k_120080));
}
// first3 190314
Value w23504(const Call& c) { Globals& G = *now_; (void)c;      
Value l_120295 = call(G.things20_6835, undefined, nullptr, uint32_t(0));
return ((equal(G.sheet9_6711, TX(2989)) && !truthy(G.openK_6716)) ? ({ const Value t298712 = l_120295; ({ const Value t298713[] = {Value(function(w23505, "", 1, {}, 2))}; invoke(t298712, NM(381), SITE(201480), t298713, uint32_t(1)); }); }) : ({ const Value t298724 = ({ const Value t298723 = ({ const Value t298720 = ({ const Value t298714 = G.sheet9_6711; !truthy(t298714) ? t298714 : Value(!equal(G.sheet9_6711, TX(3211))); }); !truthy(t298720) ? t298720 : ({ const Value t298719 = ({ const Value t298715 = l_120295; ({ const Value t298716[] = {Value(function(w23506, "", 1, {}, 2))}; invoke(t298715, NM(381), SITE(201481), t298716, uint32_t(1)); }); }); truthy(t298719) ? t298719 : ({ const Value t298717 = l_120295; ({ const Value t298718[] = {Value(function(w23507, "", 1, {}, 2))}; invoke(t298717, NM(381), SITE(201482), t298718, uint32_t(1)); }); }); }); }); truthy(t298723) ? t298723 : ({ const Value t298721 = l_120295; ({ const Value t298722[] = {Value(function(w23508, "", 1, {}, 2))}; invoke(t298721, NM(381), SITE(201483), t298722, uint32_t(1)); }); }); }); truthy(t298724) ? t298724 : element(l_120295, 0.0); }));
}
// function 190316
Value w23506(const Call& c) { (void)c;     Value e_120297 = c[0]; 
return ({ const Value t298727 = e_120297; ({ const Value t298728[] = {TX(19752)}; invoke(t298727, NM(2535), SITE(201485), t298728, uint32_t(1)); }); });
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f193, "waterface.js:31 lake"},
{(const void*)w211, "germanyview.js:107 function"},
{(const void*)f261, "alpsview.js:112 ride"},
{(const void*)w330, "bends.js:20 ess"},
{(const void*)w373, "road.js:143 function"},
{(const void*)f376, "road.js:143 open_"},
{(const void*)f420, "road.js:32 next3"},
{(const void*)w488, "road.js:222 lanesEach"},
{(const void*)w489, "road.js:222 wires"},
{(const void*)f570, "bones.js:53 edge7"},
{(const void*)w580, "bones.js:79 wheelMesh"},
{(const void*)f654, "carart.js:1289 dir"},
{(const void*)f669, "carart.js:1301 of4"},
{(const void*)w672, "carart.js:1301 function"},
{(const void*)w910, "figure.js:212 ticket"},
{(const void*)w911, "figure.js:212 mic"},
{(const void*)w941, "figure.js:215 headload"},
{(const void*)f944, "fauna.js:101 limb2"},
{(const void*)f952, "fauna.js:157 ear"},
{(const void*)w1011, "wildkin.js:55 function"},
{(const void*)w1030, "roadbeasts.js:46 function"},
{(const void*)f1042, "roadside.js:19 mirrorRow"},
{(const void*)f1054, "stationroom.js:11 side8"},
{(const void*)f1108, "roadstop.js:16 far8"}, {(const void*)w1108, "roadstop.js:16 far8"},
{(const void*)w1221, "stationlocal.js:58 function"},
{(const void*)w1386, "stationlocal.js:161 function"},
{(const void*)w1395, "stationlocal.js:163 function"},
{(const void*)w1416, "stationwild.js:17 function"},
{(const void*)g1434, "stationwild.js:22 function"}, {(const void*)w1434, "stationwild.js:22 function"},
{(const void*)g1435, "stationwild.js:23 function"}, {(const void*)w1435, "stationwild.js:23 function"},
{(const void*)w1458, "stationwild.js:33 function"},
{(const void*)w1479, "stationwild.js:42 function"},
{(const void*)g1652, "stationmoonrest.js:31 function"}, {(const void*)w1652, "stationmoonrest.js:31 function"},
{(const void*)w1755, "stationmoon.js:31 function"},
{(const void*)w1802, "stationlife.js:238 tone"},
{(const void*)f1861, "skylight.js:26 mean"},
{(const void*)w2011, "roadpaint.js:38 function"},
{(const void*)f2031, "roadpaint.js:62 strong"},
{(const void*)w2063, "roadpaint.js:78 function"},
{(const void*)w2073, "roadpaint.js:86 function"},
{(const void*)f2139, "fans.js:31 dk"},
{(const void*)f2166, "sites.js:312 along4"},
{(const void*)f2280, "roadview.js:377 lean_"},
{(const void*)f2291, "roadview.js:389 glareLow"},
{(const void*)f2294, "roadview.js:393 clod"},
{(const void*)f2299, "roadview.js:400 p"},
{(const void*)f2310, "roadview.js:418 headland"},
{(const void*)w2366, "roadview.js:508 function"},
{(const void*)f2373, "roadview.js:516 on13"},
{(const void*)f2387, "roadview.js:545 sag"},
{(const void*)f2515, "roadview.js:812 side8"},
{(const void*)f2543, "roadview.js:203 isSea"},
{(const void*)w2657, "roadview.js:871 function"},
{(const void*)w2847, "nevadaland.js:169 function"},
{(const void*)w2851, "nevadaland.js:176 function"},
{(const void*)f2915, "africahouses.js:24 win3"},
{(const void*)w2916, "africahouses.js:26 function"},
{(const void*)w2961, "africaview.js:110 function"},
{(const void*)f2991, "stalls.js:43 sack2"},
{(const void*)w2997, "stalls.js:55 function"},
{(const void*)w3007, "africamarket.js:66 function"},
{(const void*)f3139, "asiaplaces.js:128 railway"},
{(const void*)w3157, "africaplaces.js:42 function"},
{(const void*)f3231, "floridaview.js:304 dress3"}, {(const void*)w3231, "floridaview.js:304 dress3"},
{(const void*)w3234, "floridaview.js:305 function"},
{(const void*)w3256, "floridaview.js:346 function"},
{(const void*)f3327, "moonlock.js:61 down5"},
{(const void*)f3368, "mooncity.js:42 floor6"},
{(const void*)w3417, "mooncity.js:108 function"},
{(const void*)w3442, "mooncity.js:125 function"},
{(const void*)f3489, "mooncity.js:181 ripples"},
{(const void*)w3551, "moonsky.js:12 after"},
{(const void*)w3783, "japantokyo.js:138 function"},
{(const void*)w3960, "stamps.js:66 function"},
{(const void*)w4136, "earth.js:85 function"},
{(const void*)f4199, "steam.js:5 vapour"},
{(const void*)f4249, "borewall.js:11 wx"},
{(const void*)f4315, "canyon.js:36 temples"},
{(const void*)w4467, "form3.js:138 function"},
{(const void*)f4614, "meet.js:38 places2"},
{(const void*)w4662, "meet.js:111 function"},
{(const void*)f4675, "meet.js:128 P15"},
{(const void*)w4680, "lines.js:8 function"},
{(const void*)f4681, "lines.js:8 q2"},
{(const void*)f4731, "cliffs.js:17 tone3"},
{(const void*)w4738, "wetland.js:24 function"},
{(const void*)w4785, "skin.js:22 function"},
{(const void*)w4803, "skin.js:39 function"},
{(const void*)w4877, "solid.js:65 function"},
{(const void*)f4902, "solid.js:76 us_"},
{(const void*)f4974, "solid.js:137 metal"},
{(const void*)f5052, "traffic.js:327 taxi"},
{(const void*)f5068, "traffic.js:438 stripes2"},
{(const void*)f5194, "scene.js:231 y"},
{(const void*)w5200, "crash.js:129 function"},
{(const void*)f5248, "ground.js:34 t"},
{(const void*)f5418, "builder.js:14 next3"},
{(const void*)f5422, "builder.js:15 target"},
{(const void*)w5462, "builder.js:56 dream"},
{(const void*)w5561, "careerroad.js:57 function"},
{(const void*)w5611, "career.js:324 function"},
{(const void*)w5620, "career.js:359 function"},
{(const void*)w5788, "career.js:927 function"},
{(const void*)w5798, "career.js:927 function"},
{(const void*)f5849, "shoprudy.js:9 plan4"}, {(const void*)w5849, "shoprudy.js:9 plan4"},
{(const void*)f5857, "shoprudy.js:30 hang2"},
{(const void*)w5863, "shoprudy.js:31 function"},
{(const void*)w5977, "shopollie.js:62 function"},
{(const void*)w5983, "shopollie.js:65 function"},
{(const void*)w5986, "shopollie.js:66 function"},
{(const void*)w6132, "shophome.js:64 function"},
{(const void*)w6144, "shophome.js:70 function"},
{(const void*)w6194, "shopshed.js:138 function"},
{(const void*)w6210, "shopshed.js:164 view"},
{(const void*)f6255, "shopshed.js:222 smells"}, {(const void*)w6255, "shopshed.js:222 smells"},
{(const void*)w6369, "shopacts.js:18 function"},
{(const void*)w6391, "shopacts.js:46 at"},
{(const void*)f6397, "shopacts.js:52 small10"},
{(const void*)w6531, "shopdeal.js:115 function"},
{(const void*)w6550, "shopbig.js:33 function"},
{(const void*)w6562, "shopbig.js:43 function"},
{(const void*)w6812, "draw.js:119 function"},
{(const void*)w6905, "draw.js:287 draw"},
{(const void*)w7018, "dials2.js:145 live"},
{(const void*)w7029, "dials2.js:171 function"},
{(const void*)w7076, "dials2.js:294 back"},
{(const void*)w7092, "dials2.js:333 back"},
{(const void*)w7189, "dials.js:85 function"},
{(const void*)w7228, "dials.js:142 box"},
{(const void*)w7232, "dials.js:145 lin"},
{(const void*)w7300, "dials.js:305 live"},
{(const void*)w7340, "dials.js:382 pos"},
{(const void*)w7528, "clocks.js:209 function"},
{(const void*)w7580, "clocks.js:286 at18"},
{(const void*)w7820, "mould.js:8 function"},
{(const void*)w7879, "water.js:66 shores"},
{(const void*)w7904, "germanyview.js:37 burg"},
{(const void*)w7965, "germanchurches.js:38 draw"},
{(const void*)w8037, "pumproofs.js:13 brickOf"},
{(const void*)w8048, "pumproofs.js:24 florida"},
{(const void*)w8120, "germanystation.js:71 function"},
{(const void*)w8142, "alpsview.js:7 hex"},
{(const void*)w8386, "germanyland.js:57 near22"},
{(const void*)w8714, "dusk.js:21 face2"},
{(const void*)w8734, "dusk.js:40 function"},
{(const void*)w8804, "carart.js:1340 rgb3"},
{(const void*)w9122, "roadhand.js:138 way"},
{(const void*)w9149, "roadpast.js:12 fresh"},
{(const void*)w9171, "roadpast.js:85 room"},
{(const void*)w9212, "traffic.js:80 aside"},
{(const void*)w9445, "roadbeasts.js:31 dome"},
{(const void*)w9510, "roadyard.js:9 choice"},
{(const void*)w9515, "roadyard.js:20 lat"},
{(const void*)w9677, "roadstop.js:145 gap"},
{(const void*)g9717, "stationlocal.js:16 function"}, {(const void*)w9717, "stationlocal.js:16 function"},
{(const void*)w9832, "stationplays.js:112 function"},
{(const void*)w9956, "stationlife.js:145 function"},
{(const void*)w10012, "stationlife.js:207 way"},
{(const void*)w10020, "stationlife.js:217 function"},
{(const void*)w10050, "stationlife.js:252 stone"},
{(const void*)w10090, "stationlife.js:264 pram"},
{(const void*)w10110, "stationlife.js:267 tent"},
{(const void*)w10227, "shopthings.js:1 pizza"},
{(const void*)w10280, "roadage.js:81 function"},
{(const void*)f10286, "roadage.js:88 area5"}, {(const void*)w10286, "roadage.js:88 area5"},
{(const void*)w10392, "cloudpaint.js:152 function"},
{(const void*)w10404, "cloudpaint.js:176 function"},
{(const void*)w10420, "cloudpaint.js:199 function"},
{(const void*)w10442, "clouds.js:125 function"},
{(const void*)w10475, "weather.js:67 put"},
{(const void*)f10514, "weather.js:209 edge7"},
{(const void*)w10571, "wild.js:85 function"},
{(const void*)w10605, "wild.js:146 function"},
{(const void*)w10650, "weatherview.js:104 flood"},
{(const void*)w10820, "shopwrecks.js:88 function"},
{(const void*)w10867, "roaddust.js:56 step_"},
{(const void*)f11129, "roadview.js:61 M7"},
{(const void*)w11154, "roadview.js:126 function"},
{(const void*)w11165, "roadview.js:143 cactus"},
{(const void*)w11247, "alpssights.js:82 function"},
{(const void*)f11251, "alpssights.js:91 at18"},
{(const void*)w11278, "alpsvillage.js:16 has"},
{(const void*)w11311, "alpsvillage.js:79 behind2"},
{(const void*)f11427, "alpslittles.js:47 r"},
{(const void*)w11441, "alpslittles.js:68 function"},
{(const void*)w11442, "alpslittles.js:70 bikers"},
{(const void*)w11486, "nevadaview.js:7 P24"},
{(const void*)w11524, "nevadaview.js:42 prickly"},
{(const void*)w11537, "nevadaview.js:151 shown"},
{(const void*)w11625, "nevadaview.js:295 shoetree"},
{(const void*)w11692, "nevadaland.js:101 hue2"},
{(const void*)w11756, "nevadacanyon.js:29 share4"},
{(const void*)f11831, "nevadasights.js:62 of4"},
{(const void*)w11839, "nevadasights.js:75 school"},
{(const void*)w11850, "nevadasights.js:86 houseboats"},
{(const void*)w11857, "nevadasights.js:94 function"},
{(const void*)w11903, "nevadasights.js:146 function"},
{(const void*)w12007, "nevadalittles.js:109 function"},
{(const void*)w12037, "nevadalittles.js:141 haultruck"},
{(const void*)w12058, "nevadalittles.js:168 cranes"},
{(const void*)w12153, "nevada.js:47 species"},
{(const void*)w12210, "africaplants.js:35 gum"},
{(const void*)w12326, "africalittles.js:83 function"},
{(const void*)w12354, "africaview.js:18 function"},
{(const void*)w12362, "africaview.js:27 function"},
{(const void*)w12379, "africaview.js:39 windpump"},
{(const void*)w12412, "africaview.js:69 pinnacles"},
{(const void*)w12532, "africamarket.js:58 function"},
{(const void*)w12576, "asiaview.js:47 jungle"},
{(const void*)w12607, "asiaview.js:75 add4"},
{(const void*)w12684, "asiaview.js:332 underlorry"},
{(const void*)w12689, "asiaview.js:340 buffaloking"},
{(const void*)w12694, "asiaview.js:349 ricedry"},
{(const void*)w12744, "asiaplaces.js:24 coneAt"},
{(const void*)w12753, "asiaplaces.js:142 function"},
{(const void*)w12798, "asiaplaces.js:199 function"},
{(const void*)w12849, "africaplaces.js:8 shadow2"},
{(const void*)w12936, "africaplaces.js:190 function"},
{(const void*)w12970, "africa.js:8 rgb6"},
{(const void*)w13002, "africa.js:60 species"},
{(const void*)w13155, "asia.js:114 species"},
{(const void*)w13200, "floridaview.js:63 share5"},
{(const void*)f13394, "floridaplaces.js:149 s2"},
{(const void*)w13401, "floridaplaces.js:158 function"},
{(const void*)w13581, "florida.js:16 glades"},
{(const void*)w13833, "mooncity.js:8 flow"},
{(const void*)f13847, "mooncity.js:16 half6"},
{(const void*)w13859, "mooncity.js:85 css32"},
{(const void*)w13886, "mooncity.js:196 open5"},
{(const void*)w13905, "moonsky.js:8 space"},
{(const void*)w13909, "moonsky.js:62 dot2"},
{(const void*)w13981, "moonsights.js:50 surveyor"},
{(const void*)f14002, "moonstation.js:62 H6"}, {(const void*)w14002, "moonstation.js:62 H6"},
{(const void*)w14067, "dreamview.js:125 greenhouse"},
{(const void*)w14078, "dreamview.js:146 oldrover"},
{(const void*)w14081, "dreamview.js:154 robot"},
{(const void*)w14230, "japantokyo.js:137 office"},
{(const void*)w14341, "japanplaces.js:74 goldhall"},
{(const void*)w14423, "japanlittles.js:72 fieldshrine"},
{(const void*)w14476, "japanlittles.js:124 tsunamisign"},
{(const void*)w14602, "track.js:50 knot"},
{(const void*)w14622, "stamps.js:15 breathe"},
{(const void*)w14933, "moon.js:26 function"},
{(const void*)w14973, "moon.js:74 function"},
{(const void*)w15018, "moon.js:112 function"},
{(const void*)w15104, "moon.js:158 function"},
{(const void*)w15106, "moon.js:158 function"},
{(const void*)w15172, "moon.js:222 function"},
{(const void*)f15179, "moon.js:234 add11"},
{(const void*)w15284, "loose.js:23 aside3"},
{(const void*)w15287, "loose.js:27 wallAt"},
{(const void*)w15432, "scene.js:169 lot"},
{(const void*)w15492, "scene.js:216 function"},
{(const void*)f15578, "scene.js:298 w"},
{(const void*)w15587, "scene.js:305 function"},
{(const void*)f15679, "scene.js:441 pt"},
{(const void*)w15731, "pen.js:14 mix10"},
{(const void*)w15755, "pen.js:40 lamp"},
{(const void*)w15849, "traffic.js:17 inside9"},
{(const void*)w15895, "traffic.js:137 nose"},
{(const void*)w15931, "traffic.js:221 lid"},
{(const void*)w15955, "traffic.js:263 back"},
{(const void*)w16061, "traffic.js:458 bare3"},
{(const void*)w16265, "eight.js:449 rear"},
{(const void*)f16282, "eight.js:631 tube8"},
{(const void*)w16289, "v12.js:88 draw"},
{(const void*)f16298, "young.js:8 tan"},
{(const void*)w16311, "young.js:19 paint2"},
{(const void*)w16358, "young.js:383 bonnet"},
{(const void*)w16419, "street.js:18 bars4"},
{(const void*)w16438, "street.js:216 rear"},
{(const void*)f16468, "street.js:485 dim15"},
{(const void*)f16520, "icons.js:309 p"},
{(const void*)w16583, "cars3.js:143 bonnet"},
{(const void*)w16584, "cars3.js:145 dash"},
{(const void*)w16597, "cars3.js:275 draw"},
{(const void*)w16676, "groupc.js:36 front"},
{(const void*)w16724, "hoods.js:55 draw"},
{(const void*)w16885, "mirror.js:29 one"},
{(const void*)f16966, "moonview.js:89 quad2"},
{(const void*)w17135, "view.js:66 function"},
{(const void*)w17137, "view.js:68 function"},
{(const void*)w17288, "eight.js:9 door"},
{(const void*)w17390, "cab.js:72 function"},
{(const void*)w17408, "glass.js:21 function"},
{(const void*)w17451, "scene.js:130 shrug"},
{(const void*)w17478, "scene.js:161 plan"},
{(const void*)w17479, "scene.js:165 step"},
{(const void*)w17589, "scene.js:614 warm"},
{(const void*)w17680, "ride.js:51 roof"},
{(const void*)w17682, "ride.js:53 brow"},
{(const void*)w17823, "garage.js:62 function"},
{(const void*)w17887, "evening.js:61 function"},
{(const void*)w18034, "surroundlife.js:33 function"},
{(const void*)w18123, "surroundlife.js:127 function"},
{(const void*)w18136, "surroundlife.js:141 function"},
{(const void*)w18208, "surroundlife.js:206 function"},
{(const void*)w18234, "surround.js:6 up4"},
{(const void*)w18289, "surround.js:91 function"},
{(const void*)w18353, "surround.js:160 function"},
{(const void*)w18691, "announcer.js:111 duo"},
{(const void*)w18713, "stage.js:21 constructor"},
{(const void*)w18829, "venue.js:92 function"},
{(const void*)f18899, "venue.js:174 r"},
{(const void*)w18969, "roaddock.js:27 along"},
{(const void*)w19015, "cast.js:7 constructor"},
{(const void*)w19048, "reins.js:34 fit"},
{(const void*)w19076, "tour.js:28 function"},
{(const void*)w19127, "tour.js:130 dry"},
{(const void*)w19175, "tour.js:248 on13"},
{(const void*)w19251, "hello.js:33 down5"},
{(const void*)w19267, "hello.js:45 key"},
{(const void*)w19276, "hello.js:55 put"},
{(const void*)w19503, "story.js:149 act"},
{(const void*)w19560, "story.js:258 then"},
{(const void*)w19635, "story.js:372 none"},
{(const void*)w19684, "story.js:462 function"},
{(const void*)w19713, "story.js:516 function"},
{(const void*)w19788, "career.js:202 function"},
{(const void*)w19811, "career.js:238 function"},
{(const void*)w19818, "career.js:245 function"},
{(const void*)w19853, "career.js:315 dealer"},
{(const void*)w19956, "career.js:497 title"},
{(const void*)w20124, "career.js:705 isThere"},
{(const void*)w20191, "career.js:972 function"},
{(const void*)w20289, "career.js:1049 function"},
{(const void*)w20423, "shoprudy.js:62 function"},
{(const void*)w20427, "shoprudy.js:64 function"},
{(const void*)w20545, "shopollie.js:1 answer"},
{(const void*)w20622, "shopollie.js:100 function"},
{(const void*)w20649, "shopollie.js:110 function"},
{(const void*)w20678, "shopollie.js:151 handchain"},
{(const void*)w20729, "shopollie.js:191 function"},
{(const void*)w20733, "shopollie.js:192 function"},
{(const void*)w20751, "shophome.js:1 key"},
{(const void*)w20850, "shophome.js:74 key6"},
{(const void*)w20867, "shophome.js:89 function"},
{(const void*)w21019, "shopshed.js:98 hazy"},
{(const void*)w21158, "shoplife.js:28 at"},
{(const void*)w21166, "shoplife.js:30 at"},
{(const void*)w21181, "shoplife.js:35 function"},
{(const void*)w21243, "shoplife.js:57 function"},
{(const void*)w21308, "shopsound.js:37 about"},
{(const void*)w21387, "shop.js:78 sat"},
{(const void*)w21406, "shop.js:93 function"},
{(const void*)f21631, "firstplaces.js:69 bale"},
{(const void*)w21662, "firstplaces.js:118 live"},
{(const void*)w21696, "firstevening.js:23 function"},
{(const void*)w21797, "firstevening.js:181 function"},
{(const void*)w21819, "tin.js:16 function"},
{(const void*)w21978, "weekcard.js:95 live"},
{(const void*)w21995, "weekcard.js:104 back"},
{(const void*)w22007, "weekcard.js:113 function"},
{(const void*)w22035, "weekcard.js:131 function"},
{(const void*)w22150, "weekcard.js:214 function"},
{(const void*)w22171, "storyart.js:30 function"},
{(const void*)w22213, "storyart.js:68 function"},
{(const void*)w22398, "storyart.js:174 function"},
{(const void*)w22415, "storyart.js:182 doorstep"},
{(const void*)w22475, "storyart.js:203 function"},
{(const void*)w22477, "storyart.js:205 waltnear"},
{(const void*)w22509, "storyart.js:214 function"},
{(const void*)w22945, "careerview.js:226 function"},
{(const void*)w23050, "main.js:86 function"},
{(const void*)w23054, "main.js:90 racing"},
{(const void*)w23090, "main.js:214 function"},
{(const void*)w23092, "main.js:222 nosNow"},
{(const void*)w23304, "main.js:409 function"},
{(const void*)w23504, "main.js:580 first3"},
{(const void*)w23506, "main.js:580 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
