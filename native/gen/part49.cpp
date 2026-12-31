#include "game.hpp"
// smoke 11362
Value w167(const Call& c) { Globals& G = *now_; (void)c;   const Value K_8602 = c.fn->held_()[0]; const Value mixc17_8607 = c.fn->held_()[1]; const Value L3_8608 = c.fn->held_()[2]; const Value c2_8605 = c.fn->held_()[3]; const Value X_8616 = c.fn->held_()[4]; const double m3_8610 = num(c.fn->held_()[5]); const Value Y_8617 = c.fn->held_()[6]; const Value x_8612 = c.fn->held_()[7]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_8611 = c.fn->held_()[9]; const double y_8613 = num(c.fn->held_()[10]);  Value a2_8776 = c[0]; Value b_8777 = c[1]; Value r0_8778 = c[2]; Value r12_8779 = c[3]; Value rise_8780 = c[4]; Value t1609 = c[5]; if (t1609.undef()) t1609 = Value(0.4); Value al_8781 = t1609; Value t1610 = c[6]; if (t1610.undef()) t1610 = Value(12.0); Value n3_8782 = t1610; Value q2_8783 = c[7]; 
double d_8784 = (-Jsign(num(({ const Value t1611 = get(get(K_8602, NM(158), SITE(1050)), NM(307), SITE(1051)); truthy(t1611) ? t1611 : Value(1.0); })))); Value tint4_8785 = ({ const Value t1612[] = {get(L3_8608, NM(308), SITE(1052)), ({ const Value t1613 = q2_8783; truthy(t1613) ? t1613 : G.WHITE2_478; }), Value((truthy(q2_8783) ? (0.6 * num(get(L3_8608, NM(298), SITE(1053)))) : 0.3))}; call(mixc17_8607, undefined, t1612, uint32_t(3)); });
{ double e_8786 = (num(n3_8782) - 1.0);
for (; (e_8786 >= 0.0); (e_8786 = (e_8786 - 1.0))) {
{
Value u_8787 = ({ Value t1616 = get(K_8602, NM(161), SITE(1054)); double t1617 = e_8786; f62(t1616, 0.035, t1617, n3_8782, ({ const Value t1615[] = {Value(double(i32((num(a2_8776) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t1615, uint32_t(2)); })); }); double ew_8788 = Jmin(1.0, (num(u_8787) * 7.0));
(void)({ Value t1622 = ({ Value t1618 = f141(a2_8776, x_8612, ox_8622, m3_8610, dir_8611); add(t1618, Value(((d_8784 * ((Jpow(num(u_8787), 1.35) * num(rise_8780)) * 1.1)) * m3_8610))); }); double t1623 = ({ double t1619 = f142(b_8777, y_8613, m3_8610); (t1619 - (((1.0 - Jpow((1.0 - num(u_8787)), 1.6)) * num(rise_8780)) * m3_8610)); }); double t1624 = Jmax(1.0, (num(({ const Value t1620[] = {r0_8778, r12_8779, u_8787}; call(G.mix3_257, undefined, t1620, uint32_t(3)); })) * m3_8610)); double t1625 = ({ double t1621 = (num(al_8781) * ew_8788); (t1621 * Jpow((1.0 - num(u_8787)), 1.3)); }); f70(c2_8605, t1622, Value(t1623), t1624, tint4_8785, Value(t1625), Value(e_8786)); });
}
} }
return undefined;
}
// function 11444
Value w172(const Call& c) { (void)c;   const Value Y_8830 = c.fn->held_()[0];  Value d_8850 = c[0]; Value i_8851 = c[1]; 
return add(element(Y_8830, i_8851), d_8850);
}
// lake 12233
Value f194(Value K_9090, Value b_9091) { Globals& G = *now_; 
const Value t2208 = K_9090; needObject(t2208); Value c2_9092 = get(t2208, NM(167), SITE(1488)); Value css12_9093 = get(t2208, NM(268), SITE(1489)); Value mixc17_9094 = get(t2208, NM(269), SITE(1490)); Value L3_9095 = get(t2208, NM(198), SITE(1491)); Value PX_9096 = get(t2208, NM(328), SITE(1492)); Value PY_9097 = get(t2208, NM(329), SITE(1493)); Value box10_9098 = get(t2208, NM(84), SITE(1494)); Value right_9099 = get(t2208, NM(332), SITE(1495)); Value f3_9100 = get(t2208, NM(208), SITE(1496)); Value dz_9101 = get(t2208, NM(319), SITE(1497)); Value s2_9102 = get(t2208, NM(78), SITE(1498)); Value time_9103 = get(t2208, NM(161), SITE(1499)); Value here3_9104 = get(t2208, NM(158), SITE(1500)); Value land2_9105 = get(t2208, NM(79), SITE(1501)); Value white2_9106 = get(t2208, NM(363), SITE(1502)); Value tone3_9107 = get(t2208, NM(318), SITE(1503)); Value airy2_9108 = get(t2208, NM(324), SITE(1504)); Value frost_9109 = get(t2208, NM(315), SITE(1505)); Value doy_9110 = get(t2208, NM(364), SITE(1506)); Value W9_9111 = get(land2_9105, NM(365), SITE(1507)); Value k_9112 = get(b_9091, NM(87), SITE(1508)); Value H6_9113 = get(b_9091, NM(198), SITE(1509));
(void)({ const Value t2210 = b_9091; Value t2209 = get(t2210, NM(366), SITE(1510)); if (!truthy(t2209)) { t2209 = ({ const Value t2211 = Value(function(w195, "", 0, {k_9112, b_9091, W9_9111}, 2)); call(t2211, undefined, nullptr, uint32_t(0)); }); set(t2210, NM(366), t2209, SITE(1511)); } t2209; });
Value P16_9114 = Value(array()); double pad3_9115 = 40.0;
double y02_9116 = 1000000000.0; double y12_9117 = (-1000000000.0);
{
Value T5_9135 = get(b_9091, NM(366), SITE(1512));
double i0_9137 = 0.0; double i1_9138 = (num(lengthOf(T5_9135, SITE(1513))) - 1.0);
while (truthy(({ const Value t2215 = ({ const bool t2213 = ({ double t2212 = i0_9137; (t2212 < i1_9138); }); !t2213 ? Value(t2213) : Value(f196(i0_9137, T5_9135, PX_9096, box10_9098, pad3_9115, right_9099)); }); !truthy(t2215) ? t2215 : Value(({ double t2214 = f196(i0_9137, T5_9135, PX_9096, box10_9098, pad3_9115, right_9099); (t2214 == f196((i0_9137 + 1.0), T5_9135, PX_9096, box10_9098, pad3_9115, right_9099)); })); }))) {
(i0_9137 = (i0_9137 + 1.0));
}
while (truthy(({ const Value t2219 = ({ const bool t2217 = ({ double t2216 = i1_9138; (t2216 > i0_9137); }); !t2217 ? Value(t2217) : Value(f196(i1_9138, T5_9135, PX_9096, box10_9098, pad3_9115, right_9099)); }); !truthy(t2219) ? t2219 : Value(({ double t2218 = f196(i1_9138, T5_9135, PX_9096, box10_9098, pad3_9115, right_9099); (t2218 == f196((i1_9138 - 1.0), T5_9135, PX_9096, box10_9098, pad3_9115, right_9099)); })); }))) {
(i1_9138 = (i1_9138 - 1.0));
}
{ double i_9145 = i0_9137;
for (; ({ double t2221 = i_9145; (t2221 <= i1_9138); }); (i_9145 = (i_9145 + 1.0))) {
{
const Value t2222 = listOf(element(T5_9135, i_9145)); Value X_9146 = element(t2222, 0.0); Value n3_9147 = element(t2222, 1.0); Value q2_9148 = element(t2222, 2.0); Value yn_9149 = ({ const Value t2223[] = {H6_9113, n3_9147}; call(PY_9097, undefined, t2223, uint32_t(2)); }); Value yf_9150 = ({ const Value t2224[] = {H6_9113, q2_9148}; call(PY_9097, undefined, t2224, uint32_t(2)); });
(void)({ const Value t2225 = P16_9114; ({ const Value t2226[] = {listed({({ const Value t2227[] = {X_9146, n3_9147}; call(PX_9096, undefined, t2227, uint32_t(2)); }), yn_9149, ({ const Value t2228[] = {X_9146, q2_9148}; call(PX_9096, undefined, t2228, uint32_t(2)); }), yf_9150, X_9146, n3_9147, q2_9148})}; invoke(t2225, NM(2), SITE(1514), t2226, uint32_t(1)); }); });
if (!truthy(f196(i_9145, T5_9135, PX_9096, box10_9098, pad3_9115, right_9099))) {
{
(void)(y02_9116 = Jmin(y02_9116, num(yf_9150)));
(void)(y12_9117 = Jmax(y12_9117, num(yn_9149)));
}
}
}
} }
}
if ((less(lengthOf(P16_9114, SITE(1515)), Value(2.0), 0) || (({ double t2229 = y12_9117; (t2229 - y02_9116); }) < 0.6))) {
return undefined;
}
if (({ double t2230 = y02_9116; less(Value(t2230), get(K_9090, NM(326), SITE(1516)), 1); })) {
return undefined;
}
Value rough_9118 = ({ const Value t2231[] = {K_9090}; call(G.roughOf_540, undefined, t2231, uint32_t(1)); }); Value run9_9119 = (truthy(get(k_9112, NM(367), SITE(1517))) ? Value((0.55 + (0.45 * num(rough_9118)))) : rough_9118); Value far7_9120 = ({ const Value t2232[] = {get(b_9091, NM(224), SITE(1518))}; call(airy2_9108, undefined, t2232, uint32_t(1)); }); double ice_9121 = ({ double t2237 = ({ Value t2235 = ({ const Value t2233[] = {white2_9106, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t2233, uint32_t(3)); }); (num(t2235) * num(({ const Value t2234[] = {doy_9110}; call(G.winter_539, undefined, t2234, uint32_t(1)); }))); }); (t2237 * (truthy(({ const Value t2236 = get(k_9112, NM(367), SITE(1519)); truthy(t2236) ? t2236 : Value(less(get(b_9091, NM(368), SITE(1520)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_9122 = (num(right_9099) - num(get(box10_9098, NM(7), SITE(1521)))); double mid5_9123 = (num(f3_9100) / num(add(Value(std::sqrt(({ Value t2238 = get(b_9091, NM(224), SITE(1522)); (num(t2238) * num(get(b_9091, NM(368), SITE(1523)))); }))), dz_9101)));

{
Value col_9154 = ({ Value t2239 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2239, get(k_9112, NM(373), SITE(1524))); }); Value wide4_9155 = ({ Value t2240 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2240, get(k_9112, NM(373), SITE(1525))); });
if (truthy(({ const Value t2241 = col_9154; !truthy(t2241) ? t2241 : Value(less(white2_9106, Value(0.6), 0)); }))) {
{
(void)({ const Value t2242 = c2_9092; invoke(t2242, NM(186), SITE(1526), nullptr, uint32_t(0)); });
(void)({ const Value t2243 = P16_9114; ({ const Value t2244[] = {Value(function(w199, "", 2, {wide4_9155, b_9091, c2_9092, PX_9096, PY_9097, H6_9113}, 2))}; invoke(t2243, NM(21), SITE(1527), t2244, uint32_t(1)); }); });
{ Value i_9160 = lengthOf(P16_9114, SITE(1528));
for (; truthy(({ const double t2246 = num(i_9160); i_9160 = Value((t2246 - 1.0)); t2246; })); ) {
{
Value p_9161 = element(P16_9114, i_9160); double q2_9162 = ({ Value t2248 = element(p_9161, 5.0); (num(t2248) * (1.0 - (num(wide4_9155) * (0.7 + (0.5 * num(({ const Value t2247[] = {get(b_9091, NM(148), SITE(1529)), Value(3122.0), Value((num(element(p_9161, 4.0)) / 30.0))}; call(G.noise_261, undefined, t2247, uint32_t(3)); }))))))); });
(void)({ const Value t2249 = c2_9092; ({ const Value t2250[] = {({ const Value t2251[] = {element(p_9161, 4.0), Value(q2_9162)}; call(PX_9096, undefined, t2251, uint32_t(2)); }), ({ const Value t2252[] = {add(H6_9113, Value(0.3)), Value(q2_9162)}; call(PY_9097, undefined, t2252, uint32_t(2)); })}; invoke(t2249, NM(192), SITE(1530), t2250, uint32_t(2)); }); });
}
} }
(void)({ const Value t2253 = c2_9092; invoke(t2253, NM(191), SITE(1531), nullptr, uint32_t(0)); });
(void)({ const Value t2258 = ({ const Value t2254[] = {({ const Value t2255[] = {get(b_9091, NM(224), SITE(1532)), ({ const Value t2256 = L3_9095; ({ const Value t2257[] = {col_9154}; invoke(t2256, NM(302), SITE(1533), t2257, uint32_t(1)); }); })}; call(tone3_9107, undefined, t2255, uint32_t(2)); }), Value(0.92)}; call(css12_9093, undefined, t2254, uint32_t(2)); }); set(c2_9092, NM(27), t2258, SITE(1534)); t2258; });
(void)({ const Value t2259 = c2_9092; invoke(t2259, NM(188), SITE(1535), nullptr, uint32_t(0)); });
}
}
}
Value own9_9125 = ({ const Value t2260 = L3_9095; ({ const Value t2261[] = {get(k_9112, NM(200), SITE(1536))}; invoke(t2260, NM(302), SITE(1537), t2261, uint32_t(1)); }); }); double el2_9126 = (3.0 + (24.0 * num(rough_9118))); Value see3_9128 = (truthy(get(k_9112, NM(375), SITE(1539))) ? Value(0.25) : ({ double t2265 = ({ double t2263 = (0.2 + (0.2 * num(rough_9118))); (t2263 + (0.1 * num(({ const Value t2262[] = {Value(mid5_9123), Value(0.5), Value(3.0)}; call(G.ease_259, undefined, t2262, uint32_t(3)); })))); }); add(Value(t2265), ({ const Value t2264 = get(k_9112, NM(374), SITE(1538)); truthy(t2264) ? t2264 : Value(0.0); })); }));
(void)({ const Value t2266 = c2_9092; invoke(t2266, NM(35), SITE(1540), nullptr, uint32_t(0)); });
(void)f197(c2_9092, P16_9114);
(void)({ const Value t2267 = c2_9092; invoke(t2267, NM(322), SITE(1541), nullptr, uint32_t(0)); });
{
Value g_9167 = ({ const Value t2268 = c2_9092; ({ const Value t2269[] = {get(box10_9098, NM(7), SITE(1542)), Value(0.0), right_9099, Value(0.0)}; invoke(t2268, NM(300), SITE(1543), t2269, uint32_t(4)); }); });
{ double i_9168 = 0.0;
for (; (i_9168 <= 4.0); (i_9168 = (i_9168 + 1.0))) {
{
Value q2_9169 = f201((i_9168 / 4.0), mixc17_9094, L3_9095, own9_9125, see3_9128, far7_9120, w_9122, f3_9100, el2_9126, here3_9104);
if ((ice_9121 > 0.0)) {
(void)(q2_9169 = ({ const Value t2271[] = {q2_9169, ({ const Value t2272[] = {({ const Value t2273[] = {get(L3_9095, NM(79), SITE(1544)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_9095, NM(298), SITE(1545))))))}; call(mixc17_9094, undefined, t2273, uint32_t(3)); }), Value(1.0)}; call(frost_9109, undefined, t2272, uint32_t(2)); }), Value((ice_9121 * 0.94))}; call(mixc17_9094, undefined, t2271, uint32_t(3)); }));
}
(void)({ const Value t2274 = g_9167; ({ const Value t2275[] = {Value((i_9168 / 4.0)), ({ const Value t2276[] = {q2_9169}; call(css12_9093, undefined, t2276, uint32_t(1)); })}; invoke(t2274, NM(45), SITE(1546), t2275, uint32_t(2)); }); });
}
} }
(void)({ const Value t2277 = g_9167; set(c2_9092, NM(27), t2277, SITE(1547)); t2277; });
(void)({ const Value t2278 = c2_9092; ({ const Value t2279[] = {get(box10_9098, NM(7), SITE(1548)), Value((y02_9116 - 1.0)), Value(w_9122), Value((({ double t2280 = y12_9117; (t2280 - y02_9116); }) + 3.0))}; invoke(t2278, NM(46), SITE(1549), t2279, uint32_t(4)); }); });
}
if ((ice_9121 < 0.5)) {
for (Walk t2281(listed({Value(0.38), Value(0.7)})); t2281.next();) { Value u_9170 = t2281.now();
{
(void)({ const Value t2282 = c2_9092; invoke(t2282, NM(186), SITE(1550), nullptr, uint32_t(0)); });
(void)({ const Value t2283 = P16_9114; ({ const Value t2284[] = {Value(function(w202, "", 2, {u_9170, b_9091, c2_9092}, 2))}; invoke(t2283, NM(21), SITE(1551), t2284, uint32_t(1)); }); });
{ Value i_9175 = lengthOf(P16_9114, SITE(1552));
for (; truthy(({ const double t2286 = num(i_9175); i_9175 = Value((t2286 - 1.0)); t2286; })); ) {
(void)({ const Value t2287 = c2_9092; ({ const Value t2288[] = {element(element(P16_9114, i_9175), 0.0), add(element(element(P16_9114, i_9175), 1.0), Value(1.0))}; invoke(t2287, NM(192), SITE(1553), t2288, uint32_t(2)); }); });
} }
(void)({ const Value t2289 = c2_9092; invoke(t2289, NM(191), SITE(1554), nullptr, uint32_t(0)); });
(void)({ const Value t2292 = ({ const Value t2290[] = {({ const Value t2291[] = {get(L3_9095, NM(79), SITE(1555)), own9_9125, Value((0.25 + (0.6 * num(get(L3_9095, NM(298), SITE(1556))))))}; call(mixc17_9094, undefined, t2291, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_9118))))}; call(css12_9093, undefined, t2290, uint32_t(2)); }); set(c2_9092, NM(27), t2292, SITE(1557)); t2292; });
(void)({ const Value t2293 = c2_9092; invoke(t2293, NM(188), SITE(1558), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2294 = (ice_9121 < 0.9); !t2294 ? Value(t2294) : get(land2_9105, NM(360), SITE(1559)); }))) {
{
double keep4_9176 = ({ double t2295 = ((1.0 - ice_9121) * (0.62 - (0.46 * num(rough_9118)))); (t2295 * (1.0 - (0.6 * num(far7_9120)))); });
(void)({ Value t2296 = get(b_9091, NM(368), SITE(1560)); double t2297 = y02_9116; f193(K_9090, H6_9113, t2296, Value(t2297), keep4_9176, own9_9125, get(b_9091, NM(148), SITE(1561))); });
}
}
(void)({ const Value t2298 = c2_9092; invoke(t2298, NM(186), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t2299 = P16_9114; ({ const Value t2300[] = {Value(function(w203, "", 2, {c2_9092}, 2))}; invoke(t2299, NM(21), SITE(1563), t2300, uint32_t(1)); }); });
(void)({ const Value t2303 = ({ const Value t2301[] = {({ const Value t2302[] = {get(L3_9095, NM(79), SITE(1564)), G.BLACK3_537, Value(0.3)}; call(mixc17_9094, undefined, t2302, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_9120))) * (1.0 - ice_9121)))}; call(css12_9093, undefined, t2301, uint32_t(2)); }); set(c2_9092, NM(185), t2303, SITE(1565)); t2303; });
(void)({ const Value t2305 = ({ const Value t2304[] = {Value((0.8 * mid5_9123)), Value(0.8), Value(2.2)}; call(G.clamp4_256, undefined, t2304, uint32_t(3)); }); set(c2_9092, NM(189), t2305, SITE(1566)); t2305; });
(void)({ const Value t2306 = c2_9092; invoke(t2306, NM(190), SITE(1567), nullptr, uint32_t(0)); });
if ((ice_9121 < 0.5)) {
{
(void)({ const Value t2307[] = {K_9090, made(SHAPE(29), {H6_9113, get(b_9091, NM(224), SITE(1568)), get(b_9091, NM(368), SITE(1569)), Value(double(i32(num(get(b_9091, NM(148), SITE(1570)))) & i32(65535.0))), run9_9119, get(k_9112, NM(200), SITE(1571)), Value((1.0 - (0.6 * num(far7_9120))))})}; call(G.waves_6480, undefined, t2307, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2308 = c2_9092; invoke(t2308, NM(186), SITE(1572), nullptr, uint32_t(0)); });
{ double e_9179 = 0.0;
for (; (e_9179 < 7.0); (e_9179 = (e_9179 + 1.0))) {
{
Value X_9180 = ({ Value t2312 = get(b_9091, NM(78), SITE(1573)); add(t2312, Value(({ double t2311 = ((num(({ const Value t2310[] = {get(b_9091, NM(148), SITE(1574)), Value(3112.0), Value(e_9179)}; call(G.hash_260, undefined, t2310, uint32_t(3)); })) - 0.5) * 1.6); (t2311 * num(get(b_9091, NM(376), SITE(1575)))); }))); }); Value z_9181 = ({ const Value t2313[] = {get(b_9091, NM(224), SITE(1576)), get(b_9091, NM(368), SITE(1577)), Value((0.15 + (0.7 * num(({ const Value t2314[] = {get(b_9091, NM(148), SITE(1578)), Value(3113.0), Value(e_9179)}; call(G.hash_260, undefined, t2314, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t2313, uint32_t(3)); }); Value x_9182 = ({ const Value t2315[] = {X_9180, z_9181}; call(PX_9096, undefined, t2315, uint32_t(2)); }); Value y_9183 = ({ const Value t2316[] = {H6_9113, z_9181}; call(PY_9097, undefined, t2316, uint32_t(2)); }); double r_9184 = ({ double t2318 = ((10.0 + (30.0 * num(({ const Value t2317[] = {get(b_9091, NM(148), SITE(1579)), Value(3114.0), Value(e_9179)}; call(G.hash_260, undefined, t2317, uint32_t(3)); })))) * num(f3_9100)); (t2318 / num(add(z_9181, dz_9101))); });
(void)({ const Value t2319 = c2_9092; ({ const Value t2320[] = {add(x_9182, Value(r_9184)), y_9183}; invoke(t2319, NM(193), SITE(1580), t2320, uint32_t(2)); }); });
(void)({ const Value t2321 = c2_9092; ({ const Value t2322[] = {x_9182, y_9183, Value(r_9184), Value(Jmax(1.0, (r_9184 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_535)}; invoke(t2321, NM(187), SITE(1581), t2322, uint32_t(7)); }); });
}
} }
(void)({ const Value t2325 = ({ const Value t2323[] = {({ const Value t2324[] = {get(L3_9095, NM(79), SITE(1582)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_9095, NM(298), SITE(1583))))))}; call(mixc17_9094, undefined, t2324, uint32_t(3)); }), Value((0.4 * ice_9121))}; call(css12_9093, undefined, t2323, uint32_t(2)); }); set(c2_9092, NM(27), t2325, SITE(1584)); t2325; });
(void)({ const Value t2326 = c2_9092; invoke(t2326, NM(188), SITE(1585), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2327 = c2_9092; invoke(t2327, NM(40), SITE(1586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2331 = ({ const Value t2330 = ({ const Value t2329 = ({ const Value t2328 = get(k_9112, NM(377), SITE(1587)); !truthy(t2328) ? t2328 : Value((ice_9121 < 0.1)); }); !truthy(t2329) ? t2329 : Value(less(get(L3_9095, NM(230), SITE(1588)), Value(0.9), 0)); }); !truthy(t2330) ? t2330 : Value(less(get(here3_9104, NM(141), SITE(1589)), Value(0.1), 0)); }); !truthy(t2331) ? t2331 : Value(less(rough_9118, Value(0.85), 0)); }))) {
{ double e_9185 = 0.0;
for (; (e_9185 < 3.0); (e_9185 = (e_9185 + 1.0))) {
{
if (less(({ const Value t2333[] = {get(b_9091, NM(148), SITE(1590)), Value(3115.0), Value(e_9185)}; call(G.hash_260, undefined, t2333, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_9186 = ({ Value t2339 = ({ Value t2336 = get(b_9091, NM(78), SITE(1591)); add(t2336, Value(({ double t2335 = ((num(({ const Value t2334[] = {get(b_9091, NM(148), SITE(1592)), Value(3116.0), Value(e_9185)}; call(G.hash_260, undefined, t2334, uint32_t(3)); })) - 0.5) * 1.1); (t2335 * num(get(b_9091, NM(376), SITE(1593)))); }))); }); add(t2339, Value((30.0 * std::sin(({ double t2338 = ({ double t2337 = (num(time_9103) * 0.02); (t2337 * num(add(Value(0.5), rough_9118))); }); (t2338 + (e_9185 * 2.0)); }))))); }); Value S37_9187 = ({ const Value t2340 = W9_9111; ({ const Value t2341[] = {b_9091, X_9186}; invoke(t2340, NM(378), SITE(1594), t2341, uint32_t(2)); }); });
if (!truthy(S37_9187)) {
continue;
}
Value z_9188 = ({ const Value t2342[] = {element(S37_9187, 0.0), element(S37_9187, 1.0), Value((0.3 + (0.4 * num(({ const Value t2343[] = {get(b_9091, NM(148), SITE(1595)), Value(3117.0), Value(e_9185)}; call(G.hash_260, undefined, t2343, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t2342, uint32_t(3)); }); Value x_9189 = ({ const Value t2344[] = {X_9186, z_9188}; call(PX_9096, undefined, t2344, uint32_t(2)); }); Value y_9190 = ({ const Value t2345[] = {H6_9113, z_9188}; call(PY_9097, undefined, t2345, uint32_t(2)); }); double q2_9191 = Jmax(3.4, ({ double t2346 = (8.5 * num(f3_9100)); (t2346 / num(add(z_9188, dz_9101))); })); double heel_9192 = ({ double t2347 = (q2_9191 * (0.05 + (0.28 * num(rough_9118)))); (t2347 * (less(get(here3_9104, NM(307), SITE(1596)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_9190, get(K_9090, NM(326), SITE(1597)), 1) || less(x_9189, Value((num(get(box10_9098, NM(7), SITE(1598))) - 20.0)), 0)) || less(x_9189, add(right_9099, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2350 = ({ const Value t2348[] = {({ const Value t2349[] = {get(L3_9095, NM(79), SITE(1599)), G.WHITE3_536, Value((0.2 + (0.75 * num(get(L3_9095, NM(298), SITE(1600))))))}; call(mixc17_9094, undefined, t2349, uint32_t(3)); }), Value(0.95)}; call(css12_9093, undefined, t2348, uint32_t(2)); }); set(c2_9092, NM(27), t2350, SITE(1601)); t2350; });
(void)({ const Value t2351 = c2_9092; invoke(t2351, NM(186), SITE(1602), nullptr, uint32_t(0)); });
(void)({ const Value t2352 = c2_9092; ({ const Value t2353[] = {x_9189, Value((num(y_9190) - 1.0))}; invoke(t2352, NM(193), SITE(1603), t2353, uint32_t(2)); }); });
(void)({ const Value t2354 = c2_9092; ({ const Value t2355[] = {add(x_9189, Value(heel_9192)), Value((num(y_9190) - (q2_9191 * 1.25)))}; invoke(t2354, NM(192), SITE(1604), t2355, uint32_t(2)); }); });
(void)({ const Value t2356 = c2_9092; ({ const Value t2357[] = {add(x_9189, Value((q2_9191 * 0.5))), Value((num(y_9190) - 1.2))}; invoke(t2356, NM(192), SITE(1605), t2357, uint32_t(2)); }); });
(void)({ const Value t2358 = c2_9092; ({ const Value t2359[] = {Value((num(x_9189) - 0.8)), Value((num(y_9190) - 1.0))}; invoke(t2358, NM(193), SITE(1606), t2359, uint32_t(2)); }); });
(void)({ const Value t2360 = c2_9092; ({ const Value t2361[] = {Value((num(add(x_9189, Value(heel_9192))) - 0.6)), Value((num(y_9190) - q2_9191))}; invoke(t2360, NM(192), SITE(1607), t2361, uint32_t(2)); }); });
(void)({ const Value t2362 = c2_9092; ({ const Value t2363[] = {Value((num(x_9189) - (q2_9191 * 0.34))), Value((num(y_9190) - 1.2))}; invoke(t2362, NM(192), SITE(1608), t2363, uint32_t(2)); }); });
(void)({ const Value t2364 = c2_9092; invoke(t2364, NM(188), SITE(1609), nullptr, uint32_t(0)); });
(void)({ const Value t2369 = ({ const Value t2365[] = {({ const Value t2366[] = {get(L3_9095, NM(79), SITE(1610)), ({ const Value t2367 = L3_9095; ({ const Value t2368[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2367, NM(302), SITE(1611), t2368, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_9094, undefined, t2366, uint32_t(3)); })}; call(css12_9093, undefined, t2365, uint32_t(1)); }); set(c2_9092, NM(27), t2369, SITE(1612)); t2369; });
(void)({ const Value t2370 = c2_9092; ({ const Value t2371[] = {Value((num(x_9189) - (q2_9191 * 0.42))), Value((num(y_9190) - 1.2)), Value((q2_9191 * 0.92)), Value(1.5)}; invoke(t2370, NM(46), SITE(1613), t2371, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_9112, NM(373), SITE(1614)), TX(146)) && less(get(b_9091, NM(224), SITE(1615)), Value(420.0), 0))) {
{
double m3_9193 = (num(f3_9100) / num(add(get(b_9091, NM(224), SITE(1616)), dz_9101))); Value dry6_9194 = get(K_9090, NM(310), SITE(1617));
(void)({ const Value t2372 = c2_9092; invoke(t2372, NM(186), SITE(1618), nullptr, uint32_t(0)); });
{ double i_9195 = 1.0;
for (; ({ double t2374 = i_9195; less(Value(t2374), lengthOf(P16_9114, SITE(1619)), 0); }); (i_9195 = (i_9195 + 1.0))) {
{
const Value t2375 = listOf(element(P16_9114, (i_9195 - 1.0))); Value xa_9196 = element(t2375, 0.0); Value ya_9197 = element(t2375, 1.0); Value X_9198 = element(t2375, 4.0); const Value t2376 = listOf(element(P16_9114, i_9195)); Value xb_9199 = element(t2376, 0.0); Value yb_9200 = element(t2376, 1.0);
if (less(({ const Value t2377[] = {get(b_9091, NM(148), SITE(1620)), Value(3118.0), Value((num(X_9198) / 26.0))}; call(G.noise_261, undefined, t2377, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_9201 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_9199) - num(xa_9196))) / 2.6)) | i32(0.0))));
{ double e_9202 = 0.0;
for (; (e_9202 < n3_9201); (e_9202 = (e_9202 + 1.0))) {
{
double u_9203 = (num(({ double t2380 = e_9202; add(Value(t2380), ({ const Value t2379[] = {get(b_9091, NM(148), SITE(1621)), Value(3119.0), Value(i_9195), Value(e_9202)}; call(G.hash_260, undefined, t2379, uint32_t(4)); })); })) / n3_9201); Value x_9204 = ({ const Value t2381[] = {xa_9196, xb_9199, Value(u_9203)}; call(G.mix3_257, undefined, t2381, uint32_t(3)); }); Value y_9205 = add(({ const Value t2382[] = {ya_9197, yb_9200, Value(u_9203)}; call(G.mix3_257, undefined, t2382, uint32_t(3)); }), Value(1.0)); double h4_9206 = ((1.3 + (1.2 * num(({ const Value t2383[] = {get(b_9091, NM(148), SITE(1622)), Value(3120.0), Value(i_9195), Value(e_9202)}; call(G.hash_260, undefined, t2383, uint32_t(4)); })))) * m3_9193); double sway2_9207 = ({ double t2386 = ((num(({ const Value t2384 = get(here3_9104, NM(307), SITE(1623)); truthy(t2384) ? t2384 : Value(0.0); })) * (-0.02)) * h4_9206); (t2386 * (1.0 + (0.4 * std::sin(({ double t2385 = (num(time_9103) * 1.7); (t2385 + (num(X_9198) * 0.3)); }))))); });
(void)({ const Value t2387 = c2_9092; ({ const Value t2388[] = {Value((num(x_9204) - 0.6)), y_9205}; invoke(t2387, NM(193), SITE(1624), t2388, uint32_t(2)); }); });
(void)({ const Value t2389 = c2_9092; ({ const Value t2390[] = {add(x_9204, Value(sway2_9207)), Value((num(y_9205) - h4_9206))}; invoke(t2389, NM(192), SITE(1625), t2390, uint32_t(2)); }); });
(void)({ const Value t2391 = c2_9092; ({ const Value t2392[] = {add(x_9204, Value(0.7)), y_9205}; invoke(t2391, NM(192), SITE(1626), t2392, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2399 = ({ const Value t2393[] = {({ const Value t2394[] = {get(b_9091, NM(224), SITE(1627)), ({ const Value t2395[] = {({ const Value t2396 = L3_9095; ({ const Value t2397[] = {({ const Value t2398[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_9194}; call(mixc17_9094, undefined, t2398, uint32_t(3)); })}; invoke(t2396, NM(302), SITE(1628), t2397, uint32_t(1)); }); }), Value(0.5)}; call(frost_9109, undefined, t2395, uint32_t(2)); })}; call(tone3_9107, undefined, t2394, uint32_t(2)); }), Value(0.95)}; call(css12_9093, undefined, t2393, uint32_t(2)); }); set(c2_9092, NM(27), t2399, SITE(1629)); t2399; });
(void)({ const Value t2400 = c2_9092; invoke(t2400, NM(188), SITE(1630), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12307
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value u_9170 = c.fn->held_()[0]; const Value b_9091 = c.fn->held_()[1]; const Value c2_9092 = c.fn->held_()[2];  Value p_9171 = c[0]; Value i_9172 = c[1]; 
Value y_9173 = ({ Value t2443 = ({ const Value t2440[] = {element(p_9171, 3.0), element(p_9171, 1.0), u_9170}; call(G.mix3_257, undefined, t2440, uint32_t(3)); }); add(t2443, Value((1.2 * num(({ const Value t2441[] = {get(b_9091, NM(148), SITE(1652)), Value(3110.0), Value(({ Value t2442 = element(p_9171, 4.0); (num(t2442) / (num(get(b_9091, NM(224), SITE(1653))) * 0.3)); }))}; call(G.noise_261, undefined, t2441, uint32_t(3)); }))))); }); Value x_9174 = ({ const Value t2444[] = {element(p_9171, 2.0), element(p_9171, 0.0), u_9170}; call(G.mix3_257, undefined, t2444, uint32_t(3)); });
(void)({ const Value t2445 = c2_9092; const Value t2446 = element(t2445, (truthy(i_9172) ? TX(134) : TX(135))); ({ const Value t2447[] = {x_9174, y_9173}; call(t2446, t2445, t2447, uint32_t(2)); }); });
return undefined;
}
// function 12845
Value w213(const Call& c) { (void)c;   const Value c2_9255 = c.fn->held_()[0];  const Value t2639 = listOf(c[0]); Value x_9286 = element(t2639, 0.0); Value y_9287 = element(t2639, 1.0); Value e_9288 = c[1]; 
return ({ const Value t2640 = c2_9255; const Value t2641 = element(t2640, (truthy(e_9288) ? TX(134) : TX(135))); ({ const Value t2642[] = {x_9286, add(y_9287, Value(0.4))}; call(t2641, t2640, t2642, uint32_t(2)); }); });
}
// function 20433
Value w414(const Call& c) { (void)c;   Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10616 = c[0]; 
return f394(q2_10616, TX(253), REG_10143);
}
// owns 20460
Value f434(Value c2_10653, Value what_10654, Box* owners_10167, Box* seed2_10140, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144) { Globals& G = *now_; 
return ({ const Value t5485 = ({ const Value t5481 = G.MANY3_448; ({ const Value t5482[] = {what_10654}; invoke(t5481, NM(58), SITE(3517), t5482, uint32_t(1)); }); }); truthy(t5485) ? t5485 : Value(({ Value t5484 = ({ Value t5483 = get(c2_10653, NM(387), SITE(3518)); f432(t5483, f424(what_10654), owners_10167, seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144); }); equal(t5484, get(c2_10653, NM(148), SITE(3519))); })); });
}
// make6 22573
Value f531(Value at15_11307, Value d_11298, Value p_11299, Value foot8_11300, double s2_11301, Value gloss_11303, Value key7_11304) { Globals& G = *now_; 
Value q2_11308 = null;
{ try {
(void)(q2_11308 = f534(d_11298, p_11299, foot8_11300, s2_11301, gloss_11303));
}
 catch (Thrown& t6303) { (void)t6303; 
(void)(q2_11308 = null);
} }
if (truthy(q2_11308)) {
{
(void)({ Value t6306 = q2_11308; ({ const Value t6305 = (truthy(at15_11307) ? ({ const Value t6304 = global(NM(580), SITE(4049)); invoke(t6304, NM(581), SITE(4050), nullptr, uint32_t(0)); }) : Value(0.0)); set(t6306, NM(54), t6305, SITE(4051)); t6305; }); });
(void)({ Value t6308 = q2_11308; ({ const double t6307 = (truthy(at15_11307) ? 0.0 : 1.0); set(t6308, NM(81), Value(t6307), SITE(4052)); t6307; }); });
}
}
(void)({ const Value t6309 = G.kept3_915; ({ const Value t6310[] = {key7_11304, q2_11308}; invoke(t6309, NM(206), SITE(4053), t6310, uint32_t(2)); }); });
(void)call(G.room_918, undefined, nullptr, uint32_t(0));
return q2_11308;
}
Value w531(const Call& c) { (void)c; const Value d_11298 = c.fn->held_()[0]; const Value p_11299 = c.fn->held_()[1]; const Value foot8_11300 = c.fn->held_()[2]; const double s2_11301 = num(c.fn->held_()[3]); const Value gloss_11303 = c.fn->held_()[4]; const Value key7_11304 = c.fn->held_()[5]; return Value(f531(c[0], d_11298, p_11299, foot8_11300, s2_11301, gloss_11303, key7_11304)); }
// f3 26043
Value f599(Value r_11903, Value w_11904, double c2_11900, double s2_11901) { 
return listed({Value(({ double t7530 = (num(r_11903) * c2_11900); (t7530 - (num(w_11904) * s2_11901)); })), Value(({ double t7531 = (num(r_11903) * s2_11901); (t7531 + (num(w_11904) * c2_11900)); }))});
}
// function 26279
Value w609(const Call& c) { (void)c;   const Value ax2_11987 = c.fn->held_()[0];  Value q2_11997 = c[0]; 
return ({ Obj* t7690 = object(2); copyInto(t7690, q2_11997); t7690->put(NM(259), f608(get(q2_11997, NM(279), SITE(4839)), ax2_11987)); Value{t7690}; });
}
// function 26281
Value w610(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11987 = c.fn->held_()[0];  Value l_11998 = c[0]; 
return ({ const Value t7692 = ({ const Value t7691[] = {l_11998}; call(G.split_952, undefined, t7691, uint32_t(1)); }); ({ const Value t7693[] = {Value(function(w611, "", 1, {ax2_11987}, 2))}; invoke(t7692, NM(16), SITE(4840), t7693, uint32_t(1)); }); });
}
// sitter 26644
Value f650(double al_12205, Value o_12049, Value i_12045, Value tone3_12062, Value base10_12072, Value ctx_12044, Value grey2_12083, double W9_12069, double u_12070) { Globals& G = *now_; 
if ((!truthy(get(o_12049, NM(680), SITE(5391))) || (al_12205 <= 0.0))) {
return undefined;
}
Value w_12206 = ({ const Value t8298 = get(o_12049, NM(700), SITE(5392)); truthy(t8298) ? t8298 : G.DRIVES_1011; }); const Value t8299 = listOf(element(G.SEAT_969, i_12045)); Value X_12207 = element(t8299, 0.0); Value Y_12208 = element(t8299, 1.0); Value top3_12209 = add(Y_12208, Value(68.0)); double hx7_12210 = (num(X_12207) - 9.0); Value c2_12211 = tone3_12062; Value s2_12212 = listed({Value((hx7_12210 - 5.0)), Value((num(top3_12209) - 21.0))});
(void)({ Value t8301 = f602(glue({X_12207, TX(1), Value((num(Y_12208) - 4.0)), TX(461), Value((num(X_12207) - 4.0)), TX(1), add(Y_12208, Value(14.0)), TX(462), element(s2_12212, 0.0), TX(1), Value((num(element(s2_12212, 1.0)) - 6.0)), TX(461), add(element(s2_12212, 0.0), Value(2.0)), TX(1), add(element(s2_12212, 1.0), Value(2.0)), TX(463)})); f651(t8301, ({ const Value t8300[] = {get(w_12206, NM(188), SITE(5393))}; call(c2_12211, undefined, t8300, uint32_t(1)); }), base10_12072, al_12205, ctx_12044, grey2_12083, W9_12069, u_12070); });
(void)({ Value t8303 = f602(glue({Value((hx7_12210 - 2.0)), TX(1), Value((num(top3_12209) - 18.0)), TX(464), Value((hx7_12210 - 0.5)), TX(1), Value((num(top3_12209) - 8.0)), TX(465)})); f651(t8303, ({ const Value t8302[] = {get(w_12206, NM(99), SITE(5394))}; call(c2_12211, undefined, t8302, uint32_t(1)); }), base10_12072, al_12205, ctx_12044, grey2_12083, W9_12069, u_12070); });
(void)({ Value t8306 = f602(glue({element(s2_12212, 0.0), TX(1), Value((num(element(s2_12212, 1.0)) - 4.0)), TX(466), add(element(s2_12212, 0.0), Value(14.0)), TX(1), Value((num(element(s2_12212, 1.0)) - 24.0)), TX(467), add(X_12207, Value(34.0)), TX(1), Value(({ double t8304 = (num(element(s2_12212, 1.0)) - 12.0); Jmin(t8304, num(add(Y_12208, Value(32.0)))); })), TX(465)})); f651(t8306, ({ const Value t8305[] = {get(w_12206, NM(188), SITE(5395))}; call(c2_12211, undefined, t8305, uint32_t(1)); }), base10_12072, al_12205, ctx_12044, grey2_12083, W9_12069, u_12070); });
(void)({ const Value t8307 = ctx_12044; invoke(t8307, NM(35), SITE(5396), nullptr, uint32_t(0)); });
(void)({ const Value t8308 = ctx_12044; ({ const Value t8309[] = {Value(hx7_12210), top3_12209}; invoke(t8308, NM(207), SITE(5397), t8309, uint32_t(2)); }); });
if (truthy(get(w_12206, NM(113), SITE(5398)))) {
{
(void)({ Value t8311 = call(G.HAT_984, undefined, nullptr, uint32_t(0)); f651(t8311, ({ const Value t8310[] = {get(w_12206, NM(113), SITE(5399))}; call(c2_12211, undefined, t8310, uint32_t(1)); }), base10_12072, al_12205, ctx_12044, grey2_12083, W9_12069, u_12070); });
(void)({ const double t8312 = (num(base10_12072) * al_12205); set(ctx_12044, NM(30), Value(t8312), SITE(5400)); t8312; });
(void)({ const Value t8313 = G.GLASS3_964; set(ctx_12044, NM(27), t8313, SITE(5401)); t8313; });
(void)({ const Value t8314 = ctx_12044; ({ const Value t8315[] = {call(G.VISOR_985, undefined, nullptr, uint32_t(0))}; invoke(t8314, NM(188), SITE(5402), t8315, uint32_t(1)); }); });
}
} else {
{
Value h4_12216 = construct(global(NM(402), SITE(5403)), nullptr, uint32_t(0)); Value t_12217 = construct(global(NM(402), SITE(5404)), nullptr, uint32_t(0));
(void)({ const Value t8316 = h4_12216; ({ const Value t8317[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU12_961)}; invoke(t8316, NM(202), SITE(5405), t8317, uint32_t(5)); }); });
(void)f651(h4_12216, ({ const Value t8318[] = {get(w_12206, NM(99), SITE(5406))}; call(c2_12211, undefined, t8318, uint32_t(1)); }), base10_12072, al_12205, ctx_12044, grey2_12083, W9_12069, u_12070);
(void)({ const Value t8319 = t_12217; ({ const Value t8320[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t8319, NM(202), SITE(5407), t8320, uint32_t(5)); }); });
(void)({ const Value t8321 = t_12217; invoke(t8321, NM(191), SITE(5408), nullptr, uint32_t(0)); });
(void)({ const Value t8323 = ({ const Value t8322[] = {get(w_12206, NM(169), SITE(5409))}; call(c2_12211, undefined, t8322, uint32_t(1)); }); set(ctx_12044, NM(27), t8323, SITE(5410)); t8323; });
(void)({ const Value t8324 = ctx_12044; ({ const Value t8325[] = {t_12217}; invoke(t8324, NM(188), SITE(5411), t8325, uint32_t(1)); }); });
}
}
(void)({ const Value t8326 = ctx_12044; invoke(t8326, NM(40), SITE(5412), nullptr, uint32_t(0)); });
return undefined;
}
// pane10 26675
Value f652(Value q2_12218, Value P16_12061, Value lv_12057, double W9_12069, Value ctx_12044, Value d_12051, Value o_12049, Value tone3_12062, Value base10_12072, double fin2_12059, Value a2_12050, Value rgb11_12082, Value edge5_12077, Value grey2_12083, Value ink2_12063, double u_12070) { Globals& G = *now_; 
if (!truthy(P16_12061)) {
return ({ Value t8335 = G.GLASS3_964; double t8336 = (truthy(lv_12057) ? (W9_12069 * 0.75) : (W9_12069 * 0.8)); f630(q2_12218, t8335, Value(t8336), Value((truthy(lv_12057) ? 0.8 : 0.75)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070); });
}
if (!truthy(q2_12218)) {
return undefined;
}
Value g_12219 = ({ const Value t8337 = ctx_12044; ({ const Value t8338[] = {Value(0.0), get(d_12051, NM(460), SITE(5419)), Value(0.0), Value((num(get(d_12051, NM(460), SITE(5420))) * 0.5))}; invoke(t8337, NM(300), SITE(5421), t8338, uint32_t(4)); }); });
for (Walk t8339((truthy(get(o_12049, NM(589), SITE(5422))) ? listed({listed({Value(0.0), TX(468)}), listed({Value(0.22), TX(469)}), listed({Value(0.42), TX(470)}), listed({Value(0.5), TX(471)}), listed({Value(0.62), TX(472)}), listed({Value(1.0), TX(473)})}) : G.PANE_993)); t8339.next();) { const Value t8340 = listOf(t8339.now()); Value t_12220 = element(t8340, 0.0); Value h4_12221 = element(t8340, 1.0);
(void)({ const Value t8341 = g_12219; ({ const Value t8342[] = {t_12220, ({ const Value t8343[] = {h4_12221}; call(tone3_12062, undefined, t8343, uint32_t(1)); })}; invoke(t8341, NM(45), SITE(5423), t8342, uint32_t(2)); }); });
}
(void)({ const Value t8344 = base10_12072; set(ctx_12044, NM(30), t8344, SITE(5424)); t8344; });
(void)({ const Value t8345 = g_12219; set(ctx_12044, NM(27), t8345, SITE(5425)); t8345; });
(void)({ const Value t8346 = ctx_12044; ({ const Value t8347[] = {q2_12218}; invoke(t8346, NM(188), SITE(5426), t8347, uint32_t(1)); }); });
if (equal(lv_12057, Value(2.0))) {
{
(void)({ const Value t8348 = ctx_12044; invoke(t8348, NM(35), SITE(5427), nullptr, uint32_t(0)); });
(void)({ const Value t8349 = ctx_12044; ({ const Value t8350[] = {q2_12218}; invoke(t8349, NM(322), SITE(5428), t8350, uint32_t(1)); }); });
(void)({ const Value t8351 = ctx_12044; invoke(t8351, NM(35), SITE(5429), nullptr, uint32_t(0)); });
(void)({ const Value t8352 = ctx_12044; ({ const Value t8353[] = {Value(0.0), Value((-0.8))}; invoke(t8352, NM(207), SITE(5430), t8353, uint32_t(2)); }); });
(void)({ const Value t8354 = TX(474); set(ctx_12044, NM(185), t8354, SITE(5431)); t8354; });
(void)({ const double t8355 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t8355), SITE(5432)); t8355; });
(void)({ const double t8356 = 4.2; set(ctx_12044, NM(189), Value(t8356), SITE(5433)); t8356; });
(void)({ const Value t8357 = ctx_12044; ({ const Value t8358[] = {q2_12218}; invoke(t8357, NM(190), SITE(5434), t8358, uint32_t(1)); }); });
(void)({ const Value t8359 = ctx_12044; invoke(t8359, NM(40), SITE(5435), nullptr, uint32_t(0)); });
Value H6_12222 = get(d_12051, NM(460), SITE(5436)); double m3_12223 = (num(get(a2_12050, NM(701), SITE(5437))) * 50.0);
(void)({ const Value t8360 = glue({TX(112), rgb11_12082, TX(1), Value((truthy(get(o_12049, NM(589), SITE(5438))) ? 0.09 : 0.06)), TX(22)}); set(ctx_12044, NM(27), t8360, SITE(5439)); t8360; });
(void)({ const double t8361 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t8361), SITE(5440)); t8361; });
(void)({ const Value t8362 = ctx_12044; invoke(t8362, NM(186), SITE(5441), nullptr, uint32_t(0)); });
for (Walk t8363(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t8363.next();) { const Value t8364 = listOf(t8363.now()); Value e_12224 = element(t8364, 0.0); Value w_12225 = element(t8364, 1.0);
{
(void)({ const Value t8365 = ctx_12044; ({ const Value t8366[] = {add(Value(m3_12223), e_12224), Value((num(H6_12222) * 0.4))}; invoke(t8365, NM(193), SITE(5442), t8366, uint32_t(2)); }); });
(void)({ const Value t8367 = ctx_12044; ({ const Value t8368[] = {({ Value t8369 = add(Value(m3_12223), e_12224); add(t8369, Value((num(H6_12222) * 0.42))); }), H6_12222}; invoke(t8367, NM(192), SITE(5443), t8368, uint32_t(2)); }); });
(void)({ const Value t8370 = ctx_12044; ({ const Value t8371[] = {add(({ Value t8372 = add(Value(m3_12223), e_12224); add(t8372, Value((num(H6_12222) * 0.42))); }), w_12225), H6_12222}; invoke(t8370, NM(192), SITE(5444), t8371, uint32_t(2)); }); });
(void)({ const Value t8373 = ctx_12044; ({ const Value t8374[] = {add(add(Value(m3_12223), e_12224), w_12225), Value((num(H6_12222) * 0.4))}; invoke(t8373, NM(192), SITE(5445), t8374, uint32_t(2)); }); });
(void)({ const Value t8375 = ctx_12044; invoke(t8375, NM(191), SITE(5446), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8376 = ctx_12044; invoke(t8376, NM(188), SITE(5447), nullptr, uint32_t(0)); });
(void)({ const Value t8377 = ctx_12044; invoke(t8377, NM(40), SITE(5448), nullptr, uint32_t(0)); });
}
}
(void)({ double t8378 = (truthy(lv_12057) ? (W9_12069 * 0.75) : (W9_12069 * 0.8)); f629(Value(t8378), Value((truthy(lv_12057) ? 0.8 : 0.75)), u_12070, ctx_12044, base10_12072); });
(void)({ const Value t8379 = (truthy(get(o_12049, NM(589), SITE(5449))) ? TX(475) : edge5_12077); set(ctx_12044, NM(185), t8379, SITE(5450)); t8379; });
(void)({ const Value t8380 = ctx_12044; ({ const Value t8381[] = {q2_12218}; invoke(t8380, NM(190), SITE(5451), t8381, uint32_t(1)); }); });
return undefined;
}
// grade 26855
Value f660(double r0_12258, double r12_12259, Value L3_12260, Value ctx_12044, Value tone3_12062) { 
Value g_12261 = ({ const Value t8581 = ctx_12044; ({ const Value t8582[] = {Value(0.0), Value(0.0), Value(r0_12258), Value(0.0), Value(0.0), Value(r12_12259)}; invoke(t8581, NM(44), SITE(5627), t8582, uint32_t(6)); }); });
for (Walk t8583(L3_12260); t8583.next();) { const Value t8584 = listOf(t8583.now()); Value t_12262 = element(t8584, 0.0); Value h4_12263 = element(t8584, 1.0);
(void)({ const Value t8585 = g_12261; ({ const Value t8586[] = {t_12262, ({ const Value t8587[] = {h4_12263}; call(tone3_12062, undefined, t8587, uint32_t(1)); })}; invoke(t8585, NM(45), SITE(5628), t8586, uint32_t(2)); }); });
}
return g_12261;
}
// function 27510
Value w682(const Call& c) { (void)c;   const Value ctx_12044 = c.fn->held_()[0];  Value e_12409 = c[0]; Value n3_12410 = c[1]; 
return ({ const Value t9333 = ctx_12044; const Value t9334 = element(t9333, (truthy(n3_12410) ? TX(134) : TX(135))); ({ Arr* t9335 = array(1); spread(t9335, e_12409); const Value t9335r = call(t9334, t9333, t9335->a, uint32_t(t9335->n)); keep(t9335); t9335r; }); });
}
// function 28727
Value w731(const Call& c) { (void)c;   const Value c2_12832 = c.fn->held_()[0];  Value p_12850 = c[0]; Value i_12851 = c[1]; 
return ({ const Value t10389 = c2_12832; const Value t10390 = element(t10389, (truthy(i_12851) ? TX(134) : TX(135))); ({ const Value t10391[] = {element(p_12850, 0.0), element(p_12850, 1.0)}; call(t10390, t10389, t10391, uint32_t(2)); }); });
}
// peak2 32781
Value f749(Value sd_12970, Value n3_12971, Value i_12972, Value R5_12973, Value dx_12974) { Globals& G = *now_; 
double X_12976 = (Jround((({ Value t10646 = ({ Value t10645 = add(i_12972, Value(0.22)); add(t10645, Value((0.56 * num(f750(0.0, sd_12970, n3_12971, i_12972))))); }); (num(t10646) * num(get(R5_12973, NM(335), SITE(7238)))); }) / num(dx_12974))) * num(dx_12974)); Value kind3_12977 = ((!truthy(get(R5_12973, NM(15), SITE(7241))) && less(f750(6.0, sd_12970, n3_12971, i_12972), Value(0.07), 0)) ? TX(664) : ((!truthy(get(R5_12973, NM(15), SITE(7240))) && less(f750(6.0, sd_12970, n3_12971, i_12972), Value(0.17), 0)) ? TX(665) : (truthy(({ const Value t10647 = get(R5_12973, NM(15), SITE(7239)); !truthy(t10647) ? t10647 : Value(less(f750(6.0, sd_12970, n3_12971, i_12972), Value(0.5), 0)); })) ? TX(666) : TX(2))));
return made(SHAPE(117), {Value(X_12976), ({ Value t10649 = ({ const Value t10648[] = {get(R5_12973, NM(484), SITE(7242)), get(R5_12973, NM(460), SITE(7243)), Value(Jpow(num(f750(1.0, sd_12970, n3_12971, i_12972)), 1.15))}; call(G.mix3_257, undefined, t10648, uint32_t(3)); }); add(t10649, Value((equal(kind3_12977, TX(665)) ? 260.0 : 0.0))); }), Value(({ double t10652 = ({ Value t10651 = get(R5_12973, NM(335), SITE(7244)); (num(t10651) * num(({ const Value t10650[] = {Value(0.62), Value(1.02), f750(2.0, sd_12970, n3_12971, i_12972)}; call(G.mix3_257, undefined, t10650, uint32_t(3)); }))); }); (t10652 * (equal(kind3_12977, TX(665)) ? 0.8 : 1.0)); })), Value(({ double t10655 = ({ Value t10654 = get(R5_12973, NM(335), SITE(7245)); (num(t10654) * num(({ const Value t10653[] = {Value(0.62), Value(1.02), f750(3.0, sd_12970, n3_12971, i_12972)}; call(G.mix3_257, undefined, t10653, uint32_t(3)); }))); }); (t10655 * (equal(kind3_12977, TX(665)) ? 0.72 : 1.0)); })), (equal(kind3_12977, TX(665)) ? Value(0.72) : (truthy(get(R5_12973, NM(15), SITE(7246))) ? Value(1.5) : ({ const Value t10656[] = {Value(0.82), Value(1.05), f750(4.0, sd_12970, n3_12971, i_12972)}; call(G.mix3_257, undefined, t10656, uint32_t(3)); }))), kind3_12977, i_12972, f750(5.0, sd_12970, n3_12971, i_12972)});
}
// area5 33449
Value f779(Value p_13285, Value col_13286, Value ink2_13287, Value c2_13194, bool big4_13207, Value line9_13204, double w_13201, Value got_13221) { if (missing(ink2_13287)) ink2_13287 = Value(true); 
(void)f768(got_13221, c2_13194, big4_13207, w_13201, line9_13204);
(void)({ const Value t11370 = c2_13194; invoke(t11370, NM(186), SITE(7756), nullptr, uint32_t(0)); });
(void)({ const Value t11371 = p_13285; ({ const Value t11372[] = {Value(function(w780, "", 2, {c2_13194}, 2))}; invoke(t11371, NM(21), SITE(7757), t11372, uint32_t(1)); }); });
(void)({ const Value t11373 = c2_13194; invoke(t11373, NM(191), SITE(7758), nullptr, uint32_t(0)); });
(void)({ const Value t11374 = col_13286; set(c2_13194, NM(27), t11374, SITE(7759)); t11374; });
(void)({ const Value t11375 = c2_13194; invoke(t11375, NM(188), SITE(7760), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11376 = ink2_13287; !truthy(t11376) ? t11376 : Value(big4_13207); }))) {
{
(void)({ const Value t11377 = line9_13204; set(c2_13194, NM(185), t11377, SITE(7761)); t11377; });
(void)({ const double t11378 = (0.8 * w_13201); set(c2_13194, NM(189), Value(t11378), SITE(7762)); t11378; });
(void)({ const Value t11379 = c2_13194; invoke(t11379, NM(190), SITE(7763), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w779(const Call& c) { (void)c; const Value c2_13194 = c.fn->held_()[0]; const bool big4_13207 = truthy(c.fn->held_()[1]); const Value line9_13204 = c.fn->held_()[2]; const double w_13201 = num(c.fn->held_()[3]); const Value got_13221 = c.fn->held_()[4]; return Value(f779(c[0], c[1], c[2], c2_13194, big4_13207, line9_13204, w_13201, got_13221)); }
// tray 34112
Value w862(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
(void)({ double t12037 = (num(x_13370) - 0.1); Value t12038 = add(y_13371, Value(0.03)); f796(Value(t12037), t12038, 0.4, 0.03, ({ const Value t12036[] = {TX(108)}; call(tint4_13362, undefined, t12036, uint32_t(1)); }), undefined, area5_13365); });
for (Walk t12039(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t12039.next();) { Value a2_13419 = t12039.now();
(void)({ Value t12041 = add(x_13370, a2_13419); Value t12042 = add(y_13371, Value(0.06)); f796(t12041, t12042, 0.06, 0.1, ({ const Value t12040[] = {TX(752)}; call(tint4_13362, undefined, t12040, uint32_t(1)); }), Value(false), area5_13365); });
}
return undefined;
}
// headAt 34616
Value f900(Value f3_13591, Box* c2_13451, Value N8_13518, Value face5_13525, double squeeze2_13524, double hs_13516, Value ha_13519) { 
(void)({ const Value t12693 = c2_13451->v; invoke(t12693, NM(35), SITE(8383), nullptr, uint32_t(0)); });
(void)({ const Value t12694 = c2_13451->v; ({ const Value t12695[] = {element(N8_13518, 0.0), element(N8_13518, 1.0)}; invoke(t12694, NM(207), SITE(8384), t12695, uint32_t(2)); }); });
if (truthy(face5_13525)) {
{
(void)({ const Value t12696 = c2_13451->v; ({ const Value t12697[] = {Value(0.03), Value(0.02)}; invoke(t12696, NM(207), SITE(8385), t12697, uint32_t(2)); }); });
(void)({ const Value t12698 = c2_13451->v; ({ const Value t12699[] = {Value((squeeze2_13524 * hs_13516)), Value(hs_13516)}; invoke(t12698, NM(182), SITE(8386), t12699, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t12700 = c2_13451->v; ({ const Value t12701[] = {ha_13519}; invoke(t12700, NM(654), SITE(8387), t12701, uint32_t(1)); }); });
(void)({ const Value t12702 = c2_13451->v; ({ const Value t12703[] = {Value((hs_13516 * squeeze2_13524)), Value(hs_13516)}; invoke(t12702, NM(182), SITE(8388), t12703, uint32_t(2)); }); });
}
}
(void)call(f3_13591, undefined, nullptr, uint32_t(0));
(void)({ const Value t12704 = c2_13451->v; invoke(t12704, NM(40), SITE(8389), nullptr, uint32_t(0)); });
return undefined;
}
// hump2 34967
Value f918(Value q2_13457, Box* c2_13451) { 
if ((!truthy(get(q2_13457, NM(63), SITE(8658))) && !truthy(get(q2_13457, NM(952), SITE(8659))))) {
return undefined;
}
(void)({ const Value t13130 = c2_13451->v; invoke(t13130, NM(186), SITE(8660), nullptr, uint32_t(0)); });
if (truthy(get(q2_13457, NM(63), SITE(8661)))) {
{
(void)({ const Value t13131 = c2_13451->v; ({ const Value t13132[] = {Value(0.16), Value(0.94)}; invoke(t13131, NM(193), SITE(8662), t13132, uint32_t(2)); }); });
(void)({ const Value t13133 = c2_13451->v; ({ const Value t13134[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t13133, NM(248), SITE(8663), t13134, uint32_t(4)); }); });
(void)({ const Value t13135 = c2_13451->v; ({ const Value t13136[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t13135, NM(248), SITE(8664), t13136, uint32_t(4)); }); });
(void)({ const Value t13137 = c2_13451->v; invoke(t13137, NM(191), SITE(8665), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13457, NM(952), SITE(8666)))) {
{
(void)({ const Value t13138 = c2_13451->v; ({ const Value t13139[] = {Value(0.4), Value(0.62)}; invoke(t13138, NM(193), SITE(8667), t13139, uint32_t(2)); }); });
(void)({ const Value t13140 = c2_13451->v; ({ const Value t13141[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t13140, NM(248), SITE(8668), t13141, uint32_t(4)); }); });
(void)({ const Value t13142 = c2_13451->v; invoke(t13142, NM(191), SITE(8669), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 35021
Value w925(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_13452 = c.fn->held_()[1]; const Value base10_13474 = c.fn->held_()[2]; const Value other2_13476 = c.fn->held_()[3]; const Value pat_13475 = c.fn->held_()[4]; const bool fine_13466 = truthy(c.fn->held_()[5]); const bool close3_13468 = truthy(c.fn->held_()[6]); const Value id_13463 = c.fn->held_()[7]; const Value given3_13473 = c.fn->held_()[8]; const Value suit2_13471 = c.fn->held_()[9]; const double drop4_13498 = num(c.fn->held_()[10]); const Value q2_13457 = c.fn->held_()[11]; const Value o_13456 = c.fn->held_()[12]; const double m3_13460 = num(c.fn->held_()[13]);   
return ({ const Value t13156[] = {c2_13451->v, glue({name_13452, TX(50), base10_13474, TX(50), other2_13476, TX(50), pat_13475, TX(50), Value(fine_13466), Value(close3_13468), TX(50), Value(Jmod(num(id_13463), 997.0)), TX(50), Value((truthy(given3_13473) ? 1.0 : 0.0)), (truthy(suit2_13471) ? TX(389) : TX(2)), TX(50), ({ const Value t13157 = Value(drop4_13498); ({ const Value t13158[] = {Value(2.0)}; invoke(t13157, NM(201), SITE(8683), t13158, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f923(Value(function(w926, "", 0, {base10_13474, Value(reinterpret_cast<uint64_t>(c2_13451), 0), q2_13457, Value(fine_13466), suit2_13471, pat_13475, other2_13476, id_13463, o_13456, Value(drop4_13498), Value(close3_13468), Value(m3_13460)}, 2)), c2_13451)}; call(G.still4_1253, undefined, t13156, uint32_t(4)); });
}
// function 37619
Value w994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14415 = c.fn->held_()[0]; const Value side7_14426 = c.fn->held_()[1];  Value X_14428 = c[0]; 
return Value((({ double t15900 = ((num(X_14428) - num(get(i_14415, NM(78), SITE(10377)))) * num(side7_14426)); less(Value(t15900), add(get(G.STOP_832, NM(80), SITE(10378)), Value(2.0)), 1); }) && ({ Value t15902 = ({ const Value t15901[] = {Value((num(X_14428) - num(get(i_14415, NM(78), SITE(10379)))))}; call(G.abs4_1359, undefined, t15901, uint32_t(1)); }); less(t15902, add(get(G.STOP_832, NM(139), SITE(10380)), Value(30.0)), 0); })));
}
// function 40875
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15572 = c[0]; 
Value a2_15573 = ({ const Value t19492 = S37_15572; ({ const Value t19493[] = {({ Obj* t19494 = object(5); copyInto(t19494, ({ const Value t19495 = S37_15572; ({ const Value t19496[] = {TX(40)}; invoke(t19495, NM(700), SITE(12643), t19496, uint32_t(1)); }); })); t19494->put(NM(113), Value(2.0)); t19494->put(NM(114), TX(72)); t19494->put(NM(171), Value(2.0)); t19494->put(NM(58), ({ 0.0; undefined; })); Value{t19494}; }), TX(13)}; invoke(t19492, NM(1067), SITE(12644), t19493, uint32_t(2)); }); });
(void)({ const Value t19497 = listed({TX(1366), Value((-0.06)), Value(1.42), TX(1171)}); set(a2_15573, NM(81), t19497, SITE(12645)); t19497; });
(void)(co_await Each{({ const Value t19498 = a2_15573; ({ const Value t19499[] = {get(S37_15572, NM(7), SITE(12646)), get(S37_15572, NM(146), SITE(12647))}; invoke(t19498, NM(1065), SITE(12648), t19499, uint32_t(2)); }); })});
(void)({ const Value t19500 = S37_15572; ({ const Value t19501[] = {TX(1367), Value((-12.0)), a2_15573}; invoke(t19500, NM(1051), SITE(12649), t19501, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19502 = a2_15573; ({ const Value t19503[] = {TX(1073), Value(2.5)}; invoke(t19502, NM(1069), SITE(12650), t19503, uint32_t(2)); }); })});
Value k_15574 = ({ const Value t19504 = S37_15572; ({ const Value t19505[] = {TX(1293), TX(9)}; invoke(t19504, NM(1067), SITE(12651), t19505, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19506 = k_15574; ({ const Value t19507[] = {add(get(S37_15572, NM(7), SITE(12652)), Value(1.0)), get(S37_15572, NM(146), SITE(12653))}; invoke(t19506, NM(1065), SITE(12654), t19507, uint32_t(2)); }); })});
(void)({ const double t19508 = 1.0; set(a2_15573, NM(152), Value(t19508), SITE(12655)); t19508; });
(void)(co_await Each{({ const Value t19509 = k_15574; ({ const Value t19510[] = {TX(817), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19509, NM(1069), SITE(12656), t19510, uint32_t(3)); }); })});
(void)({ const Value t19511 = S37_15572; ({ const Value t19512[] = {TX(1367), Value((-12.0)), a2_15573}; invoke(t19511, NM(1051), SITE(12657), t19512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19513 = S37_15572; ({ const Value t19514[] = {({ const Value t19515 = k_15574; ({ const Value t19516[] = {TX(1299), Value(2.5)}; invoke(t19515, NM(1069), SITE(12658), t19516, uint32_t(2)); }); }), ({ const Value t19517 = a2_15573; ({ const Value t19518[] = {TX(1269), Value(2.5), made(SHAPE(140), {TX(1017)})}; invoke(t19517, NM(1069), SITE(12659), t19518, uint32_t(3)); }); })}; invoke(t19513, NM(305), SITE(12660), t19514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19519 = S37_15572; ({ const Value t19520[] = {({ const Value t19521 = a2_15573; ({ const Value t19522[] = {Value((-1.0))}; invoke(t19521, NM(585), SITE(12661), t19522, uint32_t(1)); }); }), ({ const Value t19523 = k_15574; ({ const Value t19524[] = {Value(1.0)}; invoke(t19523, NM(585), SITE(12662), t19524, uint32_t(1)); }); })}; invoke(t19519, NM(305), SITE(12663), t19520, uint32_t(2)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41096
Value w1298(const Call& c) { (void)c;   const Value S37_15652 = c.fn->held_()[0];  Value d_15658 = c[0]; 
return ({ const Value t19981 = Value(function(w1299, "", 0, {d_15658, S37_15652}, 0)); call(t19981, undefined, nullptr, uint32_t(0)); });
}
// function 41547
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15809 = c[0]; 
Value a2_15810 = ({ const Value t21012 = S37_15809; ({ const Value t21013[] = {({ Obj* t21014 = object(3); copyInto(t21014, ({ const Value t21015 = S37_15809; ({ const Value t21016[] = {TX(1059)}; invoke(t21015, NM(700), SITE(13648), t21016, uint32_t(1)); }); })); t21014->put(NM(101), TX(1177)); t21014->put(NM(107), TX(1466)); Value{t21014}; }), TX(13)}; invoke(t21012, NM(1067), SITE(13649), t21013, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21017 = a2_15810; ({ const Value t21018[] = {get(S37_15809, NM(7), SITE(13650)), get(S37_15809, NM(146), SITE(13651))}; invoke(t21017, NM(1065), SITE(13652), t21018, uint32_t(2)); }); })});
Value l_15811 = ({ const Value t21019[] = {S37_15809, listed({TX(1293), TX(1236), TX(1062)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_1497, undefined, t21019, uint32_t(5)); });
(void)({ const Value t21020 = S37_15809; ({ const Value t21021[] = {({ const Value t21022 = a2_15810; ({ const Value t21023[] = {TX(1467), Value(16.0), made(SHAPE(140), {TX(1468)})}; invoke(t21022, NM(1069), SITE(13653), t21023, uint32_t(3)); }); })}; invoke(t21020, NM(348), SITE(13654), t21021, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21024 = S37_15809; ({ Arr* t21025 = array(1); spread(t21025, ({ const Value t21026 = l_15811; ({ const Value t21027[] = {Value(function(w1372, "", 2, {S37_15809}, 2))}; invoke(t21026, NM(16), SITE(13655), t21027, uint32_t(1)); }); })); const Value t21025r = invoke(t21024, NM(305), SITE(13656), t21025->a, uint32_t(t21025->n)); keep(t21025); t21025r; }); })});
(void)({ const Value t21028 = l_15811; ({ const Value t21029[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t21028, NM(21), SITE(13657), t21029, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21030 = S37_15809; ({ Arr* t21031 = array(1); spread(t21031, ({ const Value t21032 = l_15811; ({ const Value t21033[] = {Value(function(w1374, "", 1, {S37_15809}, 2))}; invoke(t21032, NM(16), SITE(13658), t21033, uint32_t(1)); }); })); const Value t21031r = invoke(t21030, NM(305), SITE(13659), t21031->a, uint32_t(t21031->n)); keep(t21031); t21031r; }); })});
(void)({ const Value t21034 = ({ 0.0; undefined; }); set(a2_15810, NM(58), t21034, SITE(13660)); t21034; });
(void)({ const Value t21035 = S37_15809; ({ const Value t21036[] = {TX(1468), get(S37_15809, NM(7), SITE(13661)), get(S37_15809, NM(146), SITE(13662))}; invoke(t21035, NM(688), SITE(13663), t21036, uint32_t(3)); }); });
(void)({ const Value t21037 = S37_15809; ({ const Value t21038[] = {TX(1316), Value((-20.0)), a2_15810}; invoke(t21037, NM(1051), SITE(13664), t21038, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21039 = S37_15809; ({ Arr* t21040 = array(2); t21040->push(({ const Value t21041 = a2_15810; ({ const Value t21042[] = {TX(1276), Value(2.0)}; invoke(t21041, NM(1069), SITE(13665), t21042, uint32_t(2)); }); })); spread(t21040, ({ const Value t21043 = l_15811; ({ const Value t21044[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t21043, NM(16), SITE(13666), t21044, uint32_t(1)); }); })); const Value t21040r = invoke(t21039, NM(305), SITE(13667), t21040->a, uint32_t(t21040->n)); keep(t21040); t21040r; }); })});
(void)({ const Value t21045 = S37_15809; ({ const Value t21046[] = {TX(1307), Value((-16.0)), element(l_15811, 0.0)}; invoke(t21045, NM(1051), SITE(13668), t21046, uint32_t(3)); }); });
(void)({ const Value t21049 = ({ const Value t21047 = get(S37_15809, NM(210), SITE(13669)); ({ const Value t21048[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t21047, NM(53), SITE(13670), t21048, uint32_t(1)); }); }); ({ const Value t21050[] = {Value(function(w1377, "", 1, {}, 2))}; invoke(t21049, NM(21), SITE(13671), t21050, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21051 = a2_15810; ({ const Value t21052[] = {TX(1258), Value(2.4)}; invoke(t21051, NM(1069), SITE(13672), t21052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21053 = S37_15809; ({ Arr* t21054 = array(2); t21054->push(({ const Value t21055 = a2_15810; ({ const Value t21056[] = {Value((-1.0))}; invoke(t21055, NM(585), SITE(13673), t21056, uint32_t(1)); }); })); spread(t21054, ({ const Value t21057 = l_15811; ({ const Value t21058[] = {Value(function(w1378, "", 1, {}, 2))}; invoke(t21057, NM(16), SITE(13674), t21058, uint32_t(1)); }); })); const Value t21054r = invoke(t21053, NM(305), SITE(13675), t21054->a, uint32_t(t21054->n)); keep(t21054); t21054r; }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41797
Value w1397(const Call& c) { (void)c;     Value a2_15884 = c[0]; 
return Value(({ const double t21615 = 1.0; set(a2_15884, NM(152), Value(t21615), SITE(14061)); t21615; }));
}
// function 41972
Value w1428(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15914 = c.fn->held_()[0];  Value a2_15942 = c[0]; Value i_15943 = c[1]; 
return ({ const Value t21998 = a2_15942; ({ const Value t21999[] = {Value(({ double t22000 = (num(D10_15914) - 3.0); (t22000 - (num(i_15943) * 0.8)); })), get(G.Z_1512, NM(149), SITE(14343)), made(SHAPE(240), {Value(true)})}; invoke(t21998, NM(1065), SITE(14344), t21999, uint32_t(3)); }); });
}
// function 42177
static Sleeper g1440(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15977 = c[0]; 
Value a2_15978 = ({ const Value t22296 = S37_15977; ({ const Value t22297[] = {TX(1029), TX(13)}; invoke(t22296, NM(1067), SITE(14549), t22297, uint32_t(2)); }); }); Value b_15979 = ({ const Value t22298 = S37_15977; ({ const Value t22299[] = {({ const Value t22300 = S37_15977; ({ const Value t22301[] = {TX(1013), TX(1292)}; invoke(t22300, NM(1066), SITE(14550), t22301, uint32_t(2)); }); }), TX(9)}; invoke(t22298, NM(1067), SITE(14551), t22299, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22302 = S37_15977; ({ const Value t22303[] = {({ const Value t22304 = a2_15978; ({ const Value t22305[] = {Value((num(get(S37_15977, NM(7), SITE(14552))) - 0.6)), get(S37_15977, NM(146), SITE(14553))}; invoke(t22304, NM(1065), SITE(14554), t22305, uint32_t(2)); }); }), ({ const Value t22306 = b_15979; ({ const Value t22307[] = {add(get(S37_15977, NM(7), SITE(14555)), Value(0.6)), get(S37_15977, NM(146), SITE(14556))}; invoke(t22306, NM(1065), SITE(14557), t22307, uint32_t(2)); }); })}; invoke(t22302, NM(305), SITE(14558), t22303, uint32_t(2)); }); })});
(void)({ const Value t22308 = S37_15977; ({ const Value t22309[] = {TX(1273), Value((-12.0)), a2_15978}; invoke(t22308, NM(1051), SITE(14559), t22309, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22310 = S37_15977; ({ const Value t22311[] = {({ const Value t22312 = a2_15978; ({ const Value t22313[] = {TX(1273), Value(4.0)}; invoke(t22312, NM(1069), SITE(14560), t22313, uint32_t(2)); }); }), ({ const Value t22314 = b_15979; ({ const Value t22315[] = {TX(1273), Value(4.0)}; invoke(t22314, NM(1069), SITE(14561), t22315, uint32_t(2)); }); })}; invoke(t22310, NM(305), SITE(14562), t22311, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22316 = S37_15977; ({ const Value t22317[] = {({ const Value t22318 = a2_15978; ({ const Value t22319[] = {TX(1495), Value(1.0)}; invoke(t22318, NM(1069), SITE(14563), t22319, uint32_t(2)); }); }), ({ const Value t22320 = b_15979; ({ const Value t22321[] = {TX(1276), Value(1.0)}; invoke(t22320, NM(1069), SITE(14564), t22321, uint32_t(2)); }); })}; invoke(t22316, NM(305), SITE(14565), t22317, uint32_t(2)); }); })});
{ double i_15981 = 0.0;
for (; (i_15981 < 3.0); (i_15981 = (i_15981 + 1.0))) {
{
(void)(co_await Each{({ const Value t22323 = S37_15977; ({ const Value t22324[] = {({ const Value t22325 = a2_15978; ({ const Value t22326[] = {(truthy(double(i32(i_15981) & i32(1.0))) ? TX(230) : TX(1496)), Value(1.1)}; invoke(t22325, NM(1069), SITE(14566), t22326, uint32_t(2)); }); }), ({ const Value t22327 = b_15979; ({ const Value t22328[] = {(truthy(double(i32(i_15981) & i32(1.0))) ? TX(1496) : TX(230)), Value(1.1)}; invoke(t22327, NM(1069), SITE(14567), t22328, uint32_t(2)); }); })}; invoke(t22323, NM(305), SITE(14568), t22324, uint32_t(2)); }); })});
(void)({ const Value t22329 = S37_15977; ({ const Value t22330[] = {TX(1333), Value((-12.0)), a2_15978}; invoke(t22329, NM(1051), SITE(14569), t22330, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t22331 = S37_15977; ({ const Value t22332[] = {({ const Value t22333 = a2_15978; ({ const Value t22334[] = {TX(1354), Value(2.0)}; invoke(t22333, NM(1069), SITE(14570), t22334, uint32_t(2)); }); }), ({ const Value t22335 = b_15979; ({ const Value t22336[] = {TX(1354), Value(2.0)}; invoke(t22335, NM(1069), SITE(14571), t22336, uint32_t(2)); }); })}; invoke(t22331, NM(305), SITE(14572), t22332, uint32_t(2)); }); })});
Value w_15980 = ({ const Value t22337 = S37_15977; ({ const Value t22338[] = {TX(1012), TX(9)}; invoke(t22337, NM(1067), SITE(14573), t22338, uint32_t(2)); }); });
(void)({ const Value t22339 = TX(1331); set(w_15980, NM(58), t22339, SITE(14574)); t22339; });
(void)(co_await Each{({ const Value t22340 = w_15980; ({ const Value t22341[] = {add(get(S37_15977, NM(7), SITE(14575)), Value(1.8)), get(S37_15977, NM(146), SITE(14576)), made(SHAPE(229), {Value(1.8)})}; invoke(t22340, NM(1065), SITE(14577), t22341, uint32_t(3)); }); })});
(void)({ const double t22342 = (-1.0); set(w_15980, NM(152), Value(t22342), SITE(14578)); t22342; });
(void)({ const Value t22343 = S37_15977; ({ const Value t22344[] = {TX(84), add(get(S37_15977, NM(7), SITE(14579)), Value(1.3)), Value((num(get(S37_15977, NM(146), SITE(14580))) - 0.1)), made(SHAPE(231), {Value((-1.0))})}; invoke(t22343, NM(688), SITE(14581), t22344, uint32_t(4)); }); });
(void)({ const Value t22345 = S37_15977; ({ const Value t22346[] = {TX(1332), Value((-8.0)), w_15980}; invoke(t22345, NM(1051), SITE(14582), t22346, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22347 = w_15980; ({ const Value t22348[] = {TX(1284), Value(1.0)}; invoke(t22347, NM(1069), SITE(14583), t22348, uint32_t(2)); }); })});
(void)({ const Value t22349 = S37_15977; ({ const Value t22350[] = {TX(1344), get(S37_15977, NM(7), SITE(14584)), get(S37_15977, NM(146), SITE(14585)), Value(120.0), made(SHAPE(245), {Value(0.9)})}; invoke(t22349, NM(1078), SITE(14586), t22350, uint32_t(5)); }); });
(void)({ const Value t22352 = ({ const Value t22351 = TX(972); set(b_15979, NM(151), t22351, SITE(14587)); t22351; }); set(a2_15978, NM(151), t22352, SITE(14588)); t22352; });
(void)(co_await Each{({ const Value t22353 = w_15980; ({ const Value t22354[] = {TX(1273), Value(4.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t22353, NM(1069), SITE(14589), t22354, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22355 = S37_15977; ({ const Value t22356[] = {({ const Value t22357 = a2_15978; ({ const Value t22358[] = {TX(1048), Value(2.0)}; invoke(t22357, NM(1069), SITE(14590), t22358, uint32_t(2)); }); }), ({ const Value t22359 = b_15979; ({ const Value t22360[] = {TX(1048), Value(2.0)}; invoke(t22359, NM(1069), SITE(14591), t22360, uint32_t(2)); }); })}; invoke(t22355, NM(305), SITE(14592), t22356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22361 = S37_15977; ({ const Value t22362[] = {({ const Value t22363 = a2_15978; ({ const Value t22364[] = {TX(1459), Value(2.0)}; invoke(t22363, NM(1069), SITE(14593), t22364, uint32_t(2)); }); }), ({ const Value t22365 = b_15979; ({ const Value t22366[] = {TX(1459), Value(2.0)}; invoke(t22365, NM(1069), SITE(14594), t22366, uint32_t(2)); }); })}; invoke(t22361, NM(305), SITE(14595), t22362, uint32_t(2)); }); })});
(void)({ const Value t22367 = S37_15977; ({ const Value t22368[] = {TX(1074), Value((-16.0)), b_15979}; invoke(t22367, NM(1051), SITE(14596), t22368, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22369 = S37_15977; ({ const Value t22370[] = {({ const Value t22371 = a2_15978; ({ const Value t22372[] = {Value((-1.0))}; invoke(t22371, NM(585), SITE(14597), t22372, uint32_t(1)); }); }), ({ const Value t22373 = b_15979; ({ const Value t22374[] = {Value(1.0)}; invoke(t22373, NM(585), SITE(14598), t22374, uint32_t(1)); }); }), ({ const Value t22375 = w_15980; ({ const Value t22376[] = {Value(1.0)}; invoke(t22375, NM(585), SITE(14599), t22376, uint32_t(1)); }); })}; invoke(t22369, NM(305), SITE(14600), t22370, uint32_t(3)); }); })});
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42328
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_16013 = c.fn->held_()[0]; const Value f3_16007 = c.fn->held_()[1]; const Value S37_16004 = c.fn->held_()[2];  
(void)({ const Value t22733 = TX(1497); set(b_16013, NM(1090), t22733, SITE(14854)); t22733; });
(void)(co_await Each{({ const Value t22734 = b_16013; ({ const Value t22735[] = {({ Value t22738 = get(f3_16007, NM(7), SITE(14855)); add(t22738, ({ const Value t22736 = S37_16004; ({ const Value t22737[] = {Value((-1.8)), Value(1.4)}; invoke(t22736, NM(153), SITE(14856), t22737, uint32_t(2)); }); })); }), get(b_16013, NM(146), SITE(14857)), made(SHAPE(229), {Value(1.8)})}; invoke(t22734, NM(1065), SITE(14858), t22735, uint32_t(3)); }); })});
(void)({ const Value t22739 = TX(1498); set(b_16013, NM(1090), t22739, SITE(14859)); t22739; });
(void)({ const double t22740 = 1.0; set(b_16013, NM(919), Value(t22740), SITE(14860)); t22740; });
(void)(co_await Each{({ const Value t22741 = S37_16004; ({ const Value t22742[] = {({ const Value t22743 = S37_16004; ({ const Value t22744[] = {Value(2.0), Value(5.0)}; invoke(t22743, NM(153), SITE(14861), t22744, uint32_t(2)); }); })}; invoke(t22741, NM(1004), SITE(14862), t22742, uint32_t(1)); }); })});
(void)({ const double t22745 = 0.0; set(b_16013, NM(919), Value(t22745), SITE(14863)); t22745; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42454
static Sleeper g1469(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16030 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22951 = S37_16030; ({ const Value t22952[] = {Value(6.0)}; invoke(t22951, NM(1004), SITE(15016), t22952, uint32_t(1)); }); })});
if (truthy(get(get(S37_16030, NM(1018), SITE(15017)), NM(451), SITE(15018)))) {
(void)({ const Value t22953 = get(get(S37_16030, NM(1018), SITE(15019)), NM(451), SITE(15020)); ({ const Value t22954[] = {Value(9.0)}; invoke(t22953, NM(1098), SITE(15021), t22954, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22955[] = {S37_16030, Value(2.0)}; call(G.panic_6638, undefined, t22955, uint32_t(2)); })});
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43150
static Sleeper g1559(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16261 = c[0]; 
Value T5_16262 = ({ const Value t24320 = get(S37_16261, NM(1018), SITE(15891)); ({ const Value t24321[] = {S37_16261, get(S37_16261, NM(7), SITE(15892))}; invoke(t24320, NM(1103), SITE(15893), t24321, uint32_t(2)); }); });
if (!truthy(T5_16262)) {
co_return undefined;
}
const Value t24323 = listOf(({ const Value t24322[] = {T5_16262}; call(G.seats_1500, undefined, t24322, uint32_t(1)); })); Value p_16263 = element(t24323, 0.0); Value q2_16264 = element(t24323, 1.0); Value a2_16265 = ({ const Value t24324 = S37_16261; ({ const Value t24325[] = {({ const Value t24326 = S37_16261; ({ const Value t24327[] = {TX(1059), TX(1013)}; invoke(t24326, NM(1066), SITE(15894), t24327, uint32_t(2)); }); }), TX(13)}; invoke(t24324, NM(1067), SITE(15895), t24325, uint32_t(2)); }); }); Value b_16266 = ({ const Value t24328 = S37_16261; ({ const Value t24329[] = {TX(1236), TX(13)}; invoke(t24328, NM(1067), SITE(15896), t24329, uint32_t(2)); }); });
(void)({ const Value t24330 = b_16266; const Value t24332 = get(t24330, NM(7), SITE(15897)); const double t24333 = (num(t24332) - 0.9); set(t24330, NM(7), Value(t24333), SITE(15898)); t24333; });
(void)(co_await Each{({ const Value t24334 = S37_16261; ({ const Value t24335[] = {({ const Value t24336 = a2_16265; ({ const Value t24337[] = {element(p_16263, 0.0), element(p_16263, 1.0)}; invoke(t24336, NM(1065), SITE(15899), t24337, uint32_t(2)); }); }), ({ const Value t24338 = b_16266; ({ const Value t24339[] = {element(q2_16264, 0.0), element(q2_16264, 1.0)}; invoke(t24338, NM(1065), SITE(15900), t24339, uint32_t(2)); }); })}; invoke(t24334, NM(305), SITE(15901), t24335, uint32_t(2)); }); })});
(void)({ const Value t24340 = element(p_16263, 2.0); set(a2_16265, NM(152), t24340, SITE(15902)); t24340; });
(void)({ const Value t24341 = element(q2_16264, 2.0); set(b_16266, NM(152), t24341, SITE(15903)); t24341; });
(void)({ const Value t24343 = ({ const Value t24342 = TX(1095); set(a2_16265, NM(151), t24342, SITE(15904)); t24342; }); set(a2_16265, NM(492), t24343, SITE(15905)); t24343; });
(void)({ const Value t24344 = TX(1094); set(a2_16265, NM(58), t24344, SITE(15906)); t24344; });
(void)({ const Value t24346 = ({ const Value t24345 = TX(1214); set(b_16266, NM(151), t24345, SITE(15907)); t24345; }); set(b_16266, NM(492), t24346, SITE(15908)); t24346; });
Value off3_16267 = ({ const Value t24347 = S37_16261; ({ const Value t24348[] = {TX(1094), a2_16265, Value((-19.0))}; invoke(t24347, NM(1082), SITE(15909), t24348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24349 = b_16266; ({ const Value t24350[] = {TX(1359), Value(8.0)}; invoke(t24349, NM(1069), SITE(15910), t24350, uint32_t(2)); }); })});
Value c2_16268 = ({ const Value t24351 = S37_16261; ({ const Value t24352[] = {TX(1025), TX(9)}; invoke(t24351, NM(1067), SITE(15911), t24352, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24353 = c2_16268; ({ const Value t24354[] = {add(get(T5_16262, NM(7), SITE(15912)), Value(2.4)), Value(24.0)}; invoke(t24353, NM(1065), SITE(15913), t24354, uint32_t(2)); }); })});
(void)({ const double t24355 = (-1.0); set(c2_16268, NM(152), Value(t24355), SITE(15914)); t24355; });
(void)(co_await Each{({ const Value t24356 = c2_16268; ({ const Value t24357[] = {TX(1323), Value(6.0)}; invoke(t24356, NM(1069), SITE(15915), t24357, uint32_t(2)); }); })});
if (truthy(({ const Value t24358 = S37_16261; ({ const Value t24359[] = {Value(0.6)}; invoke(t24358, NM(259), SITE(15916), t24359, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24360 = c2_16268; ({ const Value t24361[] = {TX(1322), Value(9.0)}; invoke(t24360, NM(1069), SITE(15917), t24361, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24362 = c2_16268; ({ const Value t24363[] = {TX(1155), Value(1.6)}; invoke(t24362, NM(1069), SITE(15918), t24363, uint32_t(2)); }); })});
(void)({ const Value t24364 = S37_16261; ({ const Value t24365[] = {({ const Value t24366 = c2_16268; ({ const Value t24367[] = {Value(1.0)}; invoke(t24366, NM(585), SITE(15919), t24367, uint32_t(1)); }); })}; invoke(t24364, NM(348), SITE(15920), t24365, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24368 = b_16266; ({ const Value t24369[] = {TX(1214), ({ const Value t24370 = S37_16261; ({ const Value t24371[] = {Value(12.0), Value(26.0)}; invoke(t24370, NM(153), SITE(15921), t24371, uint32_t(2)); }); })}; invoke(t24368, NM(1069), SITE(15922), t24369, uint32_t(2)); }); })});
(void)call(off3_16267, undefined, nullptr, uint32_t(0));
(void)({ const Value t24372 = ({ 0.0; undefined; }); set(a2_16265, NM(58), t24372, SITE(15923)); t24372; });
(void)({ const double t24374 = ({ const double t24373 = 0.0; set(b_16266, NM(492), Value(t24373), SITE(15924)); t24373; }); set(a2_16265, NM(492), Value(t24374), SITE(15925)); t24374; });
(void)({ const Value t24375 = S37_16261; ({ const Value t24376[] = {TX(1314), Value((-24.0)), b_16266}; invoke(t24375, NM(1051), SITE(15926), t24376, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24377 = S37_16261; ({ const Value t24378[] = {({ const Value t24379 = a2_16265; ({ const Value t24380[] = {TX(1072), Value(2.0)}; invoke(t24379, NM(1069), SITE(15927), t24380, uint32_t(2)); }); }), ({ const Value t24381 = b_16266; ({ const Value t24382[] = {TX(1323), Value(2.0)}; invoke(t24381, NM(1069), SITE(15928), t24382, uint32_t(2)); }); })}; invoke(t24377, NM(305), SITE(15929), t24378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24383 = S37_16261; ({ const Value t24384[] = {({ const Value t24385 = a2_16265; ({ const Value t24386[] = {Value((-1.0))}; invoke(t24385, NM(585), SITE(15930), t24386, uint32_t(1)); }); }), ({ const Value t24387 = b_16266; ({ const Value t24388[] = {Value((-1.0))}; invoke(t24387, NM(585), SITE(15931), t24388, uint32_t(1)); }); })}; invoke(t24383, NM(305), SITE(15932), t24384, uint32_t(2)); }); })});
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43764
static Sleeper g1629(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16478 = c[0]; 
Value a2_16479 = ({ const Value t25724 = S37_16478; ({ const Value t25725[] = {({ const Value t25726 = S37_16478; ({ const Value t25727[] = {TX(1013), TX(1262)}; invoke(t25726, NM(1066), SITE(16784), t25727, uint32_t(2)); }); }), TX(13)}; invoke(t25724, NM(1067), SITE(16785), t25725, uint32_t(2)); }); });
(void)({ const Value t25728 = ({ 0.0; undefined; }); set(a2_16479, NM(58), t25728, SITE(16786)); t25728; });
(void)(co_await Each{({ const Value t25729 = a2_16479; ({ const Value t25730[] = {get(G.WC_1467, NM(1008), SITE(16787)), Value(24.2), G.slow2_1506}; invoke(t25729, NM(1065), SITE(16788), t25730, uint32_t(3)); }); })});
(void)({ const bool t25731 = true; set(a2_16479, NM(1096), Value(t25731), SITE(16789)); t25731; });
(void)(co_await Each{({ const Value t25732 = S37_16478; ({ const Value t25733[] = {Value(8.0)}; invoke(t25732, NM(1004), SITE(16790), t25733, uint32_t(1)); }); })});
(void)({ const Value t25734 = S37_16478; ({ const Value t25735[] = {TX(1401), Value((-20.0)), f1587(S37_16478)}; invoke(t25734, NM(1051), SITE(16791), t25735, uint32_t(3)); }); });
Value b_16480 = ({ const Value t25736 = S37_16478; ({ const Value t25737[] = {TX(1236), TX(13)}; invoke(t25736, NM(1067), SITE(16792), t25737, uint32_t(2)); }); }); Value c2_16481 = ({ const Value t25738 = S37_16478; ({ const Value t25739[] = {TX(1020), TX(9)}; invoke(t25738, NM(1067), SITE(16793), t25739, uint32_t(2)); }); });
(void)({ const Value t25740 = ({ 0.0; undefined; }); set(b_16480, NM(58), t25740, SITE(16794)); t25740; });
(void)({ const Value t25741 = TX(201); set(c2_16481, NM(58), t25741, SITE(16795)); t25741; });
(void)(co_await Each{({ const Value t25742 = b_16480; ({ const Value t25743[] = {Value((num(get(G.WC_1467, NM(1008), SITE(16796))) - 1.0)), Value(24.2), G.slow2_1506}; invoke(t25742, NM(1065), SITE(16797), t25743, uint32_t(3)); }); })});
(void)({ const double t25744 = 1.0; set(b_16480, NM(152), Value(t25744), SITE(16798)); t25744; });
(void)(co_await Each{({ const Value t25745 = b_16480; ({ const Value t25746[] = {TX(1103), Value(2.0)}; invoke(t25745, NM(1069), SITE(16799), t25746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25747 = b_16480; ({ const Value t25748[] = {TX(1131), Value(2.0)}; invoke(t25747, NM(1069), SITE(16800), t25748, uint32_t(2)); }); })});
(void)({ const Value t25749 = S37_16478; ({ const Value t25750[] = {TX(1415), Value((-24.0)), b_16480}; invoke(t25749, NM(1051), SITE(16801), t25750, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25751 = c2_16481; ({ const Value t25752[] = {add(get(G.WC_1467, NM(1008), SITE(16802)), Value(1.1)), Value(24.2), G.slow2_1506}; invoke(t25751, NM(1065), SITE(16803), t25752, uint32_t(3)); }); })});
(void)({ const double t25753 = (-1.0); set(c2_16481, NM(152), Value(t25753), SITE(16804)); t25753; });
(void)(co_await Each{({ const Value t25754 = c2_16481; ({ const Value t25755[] = {TX(230), Value(5.0)}; invoke(t25754, NM(1069), SITE(16805), t25755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25756 = c2_16481; ({ const Value t25757[] = {TX(1103), Value(1.6)}; invoke(t25756, NM(1069), SITE(16806), t25757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25758 = c2_16481; ({ const Value t25759[] = {TX(1106), Value(1.4)}; invoke(t25758, NM(1069), SITE(16807), t25759, uint32_t(2)); }); })});
(void)({ const Value t25760 = S37_16478; ({ const Value t25761[] = {TX(1478), Value((-20.0)), c2_16481}; invoke(t25760, NM(1051), SITE(16808), t25761, uint32_t(3)); }); });
(void)({ const bool t25762 = false; set(a2_16479, NM(1096), Value(t25762), SITE(16809)); t25762; });
(void)({ const double t25763 = 24.2; set(a2_16479, NM(146), Value(t25763), SITE(16810)); t25763; });
(void)({ const Value t25764 = get(G.WC_1467, NM(1008), SITE(16811)); set(a2_16479, NM(7), t25764, SITE(16812)); t25764; });
(void)(co_await Each{({ const Value t25765 = S37_16478; ({ const Value t25766[] = {({ const Value t25767 = a2_16479; ({ const Value t25768[] = {TX(378), Value(2.0)}; invoke(t25767, NM(1069), SITE(16813), t25768, uint32_t(2)); }); }), ({ const Value t25769 = b_16480; ({ const Value t25770[] = {TX(1323), Value(2.0)}; invoke(t25769, NM(1069), SITE(16814), t25770, uint32_t(2)); }); }), ({ const Value t25771 = c2_16481; ({ const Value t25772[] = {TX(1258), Value(2.0)}; invoke(t25771, NM(1069), SITE(16815), t25772, uint32_t(2)); }); })}; invoke(t25765, NM(305), SITE(16816), t25766, uint32_t(3)); }); })});
(void)({ const Value t25773 = S37_16478; ({ const Value t25774[] = {TX(1383), Value((-20.0)), b_16480}; invoke(t25773, NM(1051), SITE(16817), t25774, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25775 = S37_16478; ({ const Value t25776[] = {({ const Value t25777 = a2_16479; ({ const Value t25778[] = {Value((-1.0)), G.slow2_1506}; invoke(t25777, NM(585), SITE(16818), t25778, uint32_t(2)); }); }), ({ const Value t25779 = b_16480; ({ const Value t25780[] = {Value((-1.0)), G.slow2_1506}; invoke(t25779, NM(585), SITE(16819), t25780, uint32_t(2)); }); }), ({ const Value t25781 = c2_16481; ({ const Value t25782[] = {Value(1.0), G.slow2_1506}; invoke(t25781, NM(585), SITE(16820), t25782, uint32_t(2)); }); })}; invoke(t25775, NM(305), SITE(16821), t25776, uint32_t(3)); }); })});
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45355
Value w1675(const Call& c) { (void)c;     Value a2_16665 = c[0]; 
return ({ const Value t26826 = a2_16665; ({ const Value t26827[] = {TX(87), Value(5.0)}; invoke(t26826, NM(1069), SITE(17509), t26827, uint32_t(2)); }); });
}
// function 45413
static Sleeper g1681(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16676 = c[0]; 
Value l_16677 = ({ const Value t26947[] = {S37_16676, listed({TX(40), TX(1012), TX(1236), TX(1013)}), Value(4.0)}; call(G.group5_1525, undefined, t26947, uint32_t(3)); });
(void)({ const Value t26948 = l_16677; ({ const Value t26949[] = {Value(function(w1682, "", 1, {}, 2))}; invoke(t26948, NM(21), SITE(17598), t26949, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26950 = S37_16676; ({ Arr* t26951 = array(1); spread(t26951, ({ const Value t26952 = l_16677; ({ const Value t26953[] = {Value(function(w1683, "", 2, {S37_16676}, 2))}; invoke(t26952, NM(16), SITE(17599), t26953, uint32_t(1)); }); })); const Value t26951r = invoke(t26950, NM(305), SITE(17600), t26951->a, uint32_t(t26951->n)); keep(t26951); t26951r; }); })});
(void)({ const Value t26954 = l_16677; ({ const Value t26955[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t26954, NM(21), SITE(17601), t26955, uint32_t(1)); }); });
for (Walk t26956(listed({TX(589), TX(1384), TX(378), TX(1154), TX(1072), TX(1384), TX(1258)})); t26956.next();) { Value p_16682 = t26956.now();
(void)(co_await Each{({ const Value t26957 = S37_16676; ({ Arr* t26958 = array(1); spread(t26958, ({ const Value t26959 = l_16677; ({ const Value t26960[] = {Value(function(w1685, "", 2, {S37_16676, p_16682}, 2))}; invoke(t26959, NM(16), SITE(17602), t26960, uint32_t(1)); }); })); const Value t26958r = invoke(t26957, NM(305), SITE(17603), t26958->a, uint32_t(t26958->n)); keep(t26958); t26958r; }); })});
}
(void)(co_await Each{({ const Value t26961 = S37_16676; ({ Arr* t26962 = array(1); spread(t26962, ({ const Value t26963 = l_16677; ({ const Value t26964[] = {Value(function(w1687, "", 2, {}, 2))}; invoke(t26963, NM(16), SITE(17604), t26964, uint32_t(1)); }); })); const Value t26962r = invoke(t26961, NM(305), SITE(17605), t26962->a, uint32_t(t26962->n)); keep(t26962); t26962r; }); })});
co_return undefined;
}
Value w1681(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1681(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45457
static Sleeper g1690(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16695 = c[0]; 
Value a2_16696 = ({ const Value t27058 = S37_16695; ({ const Value t27059[] = {TX(1623), Value((num(element(get(S37_16695, NM(353), SITE(17673)), 0.0)) - 2.0)), get(S37_16695, NM(146), SITE(17674)), made(SHAPE(231), {Value(1.0)})}; invoke(t27058, NM(688), SITE(17675), t27059, uint32_t(4)); }); }); Value b_16697 = ({ const Value t27060 = S37_16695; ({ const Value t27061[] = {TX(1623), add(element(get(S37_16695, NM(353), SITE(17676)), 1.0), Value(2.0)), add(get(S37_16695, NM(146), SITE(17677)), Value(0.06)), made(SHAPE(314), {Value((-1.0)), TX(1673)})}; invoke(t27060, NM(688), SITE(17678), t27061, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27062 = S37_16695; ({ const Value t27063[] = {({ const Value t27064 = S37_16695; ({ const Value t27065[] = {a2_16696, Value((num(get(S37_16695, NM(7), SITE(17679))) - 0.55)), Value(1.3)}; invoke(t27064, NM(1113), SITE(17680), t27065, uint32_t(3)); }); }), ({ const Value t27066 = S37_16695; ({ const Value t27067[] = {b_16697, add(get(S37_16695, NM(7), SITE(17681)), Value(0.55)), Value(1.3)}; invoke(t27066, NM(1113), SITE(17682), t27067, uint32_t(3)); }); })}; invoke(t27062, NM(305), SITE(17683), t27063, uint32_t(2)); }); })});
{ double i_16698 = 0.0;
for (; ({ double t27071 = i_16698; less(Value(t27071), ({ const Value t27069 = S37_16695; ({ const Value t27070[] = {Value(2.0), Value(3.0)}; invoke(t27069, NM(1066), SITE(17684), t27070, uint32_t(2)); }); }), 0); }); (i_16698 = (i_16698 + 1.0))) {
{
(void)(co_await Each{({ const Value t27072 = S37_16695; ({ const Value t27073[] = {Value(0.7)}; invoke(t27072, NM(1004), SITE(17685), t27073, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27074 = S37_16695; ({ const Value t27075[] = {({ const Value t27076 = S37_16695; ({ const Value t27077[] = {a2_16696, Value((num(get(S37_16695, NM(7), SITE(17686))) - 0.8)), Value(0.8), Value(true)}; invoke(t27076, NM(1113), SITE(17687), t27077, uint32_t(4)); }); }), ({ const Value t27078 = S37_16695; ({ const Value t27079[] = {b_16697, add(get(S37_16695, NM(7), SITE(17688)), Value(0.8)), Value(0.8), Value(true)}; invoke(t27078, NM(1113), SITE(17689), t27079, uint32_t(4)); }); })}; invoke(t27074, NM(305), SITE(17690), t27075, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27080 = S37_16695; ({ const Value t27081[] = {Value(0.5)}; invoke(t27080, NM(1004), SITE(17691), t27081, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27082 = S37_16695; ({ const Value t27083[] = {({ const Value t27084 = S37_16695; ({ const Value t27085[] = {a2_16696, Value((num(get(S37_16695, NM(7), SITE(17692))) - 0.5)), Value(0.8)}; invoke(t27084, NM(1113), SITE(17693), t27085, uint32_t(3)); }); }), ({ const Value t27086 = S37_16695; ({ const Value t27087[] = {b_16697, add(get(S37_16695, NM(7), SITE(17694)), Value(0.5)), Value(0.8)}; invoke(t27086, NM(1113), SITE(17695), t27087, uint32_t(3)); }); })}; invoke(t27082, NM(305), SITE(17696), t27083, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27088 = S37_16695; ({ const Value t27089[] = {Value(1.4)}; invoke(t27088, NM(1004), SITE(17697), t27089, uint32_t(1)); }); })});
(void)({ const double t27090 = (num(get(S37_16695, NM(146), SITE(17698))) - 0.2); set(b_16697, NM(146), Value(t27090), SITE(17699)); t27090; });
(void)(co_await Each{({ const Value t27091 = S37_16695; ({ const Value t27092[] = {b_16697, Value((num(element(get(S37_16695, NM(353), SITE(17700)), 0.0)) - 2.0)), Value(1.3)}; invoke(t27091, NM(1113), SITE(17701), t27092, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27093 = S37_16695; ({ const Value t27094[] = {Value(0.4)}; invoke(t27093, NM(1004), SITE(17702), t27094, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27095 = S37_16695; ({ const Value t27096[] = {a2_16696, add(element(get(S37_16695, NM(353), SITE(17703)), 1.0), Value(2.0)), Value(1.3)}; invoke(t27095, NM(1113), SITE(17704), t27096, uint32_t(3)); }); })});
(void)({ const bool t27098 = ({ const bool t27097 = true; set(b_16697, NM(1073), Value(t27097), SITE(17705)); t27097; }); set(a2_16696, NM(1073), Value(t27098), SITE(17706)); t27098; });
co_return undefined;
}
Value w1690(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1690(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45505
Value w1694(const Call& c) { (void)c;   const Value S37_16710 = c.fn->held_()[0];  Value a2_16714 = c[0]; Value i_16715 = c[1]; 
return ({ const Value t27194 = a2_16714; ({ const Value t27195[] = {add(Value((num(get(S37_16710, NM(7), SITE(17769))) - 2.2)), i_16715), get(S37_16710, NM(146), SITE(17770))}; invoke(t27194, NM(1065), SITE(17771), t27195, uint32_t(2)); }); });
}
// function 45608
Value w1721(const Call& c) { (void)c;   const Value S37_16760 = c.fn->held_()[0];  Value a2_16768 = c[0]; 
return ({ const Value t27437 = a2_16768; ({ const Value t27438[] = {({ const Value t27439 = S37_16760; ({ const Value t27440[] = {TX(1131), TX(86), TX(85)}; invoke(t27439, NM(1066), SITE(17924), t27440, uint32_t(3)); }); }), Value(5.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t27437, NM(1069), SITE(17925), t27438, uint32_t(3)); }); });
}
// leg3 48250
Value f1759(Value l_17060, Value c2_17009) { 
(void)({ const Value t28097 = c2_17009; invoke(t28097, NM(186), SITE(18509), nullptr, uint32_t(0)); });
for (Walk t28098(l_17060); t28098.next();) { const Value t28099 = listOf(t28098.now()); Value a2_17061 = element(t28099, 0.0); Value b_17062 = element(t28099, 1.0); Value t_17063 = element(t28099, 2.0);
(void)({ const Value t28100 = c2_17009; ({ const Value t28101[] = {Value((num(a2_17061) - (num(t_17063) / 2.0))), b_17062}; invoke(t28100, NM(192), SITE(18510), t28101, uint32_t(2)); }); });
}
{ double i_17064 = (num(lengthOf(l_17060, SITE(18511))) - 1.0);
for (; (i_17064 >= 0.0); (i_17064 = (i_17064 - 1.0))) {
(void)({ const Value t28103 = c2_17009; ({ const Value t28104[] = {({ Value t28105 = element(element(l_17060, i_17064), 0.0); add(t28105, Value((num(element(element(l_17060, i_17064), 2.0)) / 2.0))); }), element(element(l_17060, i_17064), 1.0)}; invoke(t28103, NM(192), SITE(18512), t28104, uint32_t(2)); }); });
} }
(void)({ const Value t28106 = c2_17009; invoke(t28106, NM(191), SITE(18513), nullptr, uint32_t(0)); });
return undefined;
}
// function 49681
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value p_17279 = c[0]; 
return ({ const Value t28700[] = {p_17279, Value(72.0)}; call(G.cells_1646, undefined, t28700, uint32_t(2)); });
}
// h4 50797
double f1815(double a2_17880, double b_17881, Value seed2_17869, Value r_17870, double i_17871, Box* n3_17875) { Globals& G = *now_; 
return (a2_17880 + ((b_17881 - a2_17880) * num(({ const Value t29787[] = {seed2_17869, add(Value(3260.0), get(r_17870, NM(1225), SITE(19429))), Value(i_17871), (n3_17875->v = Value((num(n3_17875->v) + 1.0)))}; call(G.hash_260, undefined, t29787, uint32_t(4)); }))));
}
// h22 59294
Value f2114(double X_20480, Value R22_20478, Box* land2_19953, double n3_20459, Box* f3_19956, double dx2_20477, Value world_19937) { 
return (truthy(R22_20478) ? ({ Value t35457 = get(R22_20478, NM(209), SITE(22903)); element(t35457, ({ const Value t35455 = land2_19953->v; ({ const Value t35456[] = {Value((n3_20459 + 1.0)), f3_19956->v, Value(Jround((X_20480 / dx2_20477)))}; invoke(t35455, NM(1420), SITE(22904), t35456, uint32_t(3)); }); })); }) : Value(({ Value t35462 = ({ const Value t35458 = world_19937; ({ const Value t35459[] = {Value(X_20480)}; invoke(t35458, NM(42), SITE(22905), t35459, uint32_t(1)); }); }); (num(t35462) - num(({ const Value t35460 = land2_19953->v; ({ const Value t35461[] = {Value(X_20480), Value(30.0)}; invoke(t35460, NM(338), SITE(22906), t35461, uint32_t(2)); }); }))); })));
}
// p 59513
Value f2136(double d_20654, Value z_20655, Value H6_20656, Box* PX_19971, Value X_20648, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 
return listed({f2365(add(X_20648, Value(d_20654)), z_20655, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(H6_20656, z_20655, yh_19968, H0_19965, f3_19956, dz_19948))});
}
// function 61474
Value w2272(const Call& c) { (void)c;     Value q2_21682 = c[0]; 
return Value(less(element(q2_21682, 1.0), Value(1.0), 1));
}
// function 61664
Value w2299(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21817 = c[0]; Value i_21818 = c[1]; 
return ({ const Value t38995 = c2_19935->v; const Value t38996 = element(t38995, (truthy(i_21818) ? TX(134) : TX(135))); ({ Arr* t38997 = array(1); spread(t38997, p_21817); const Value t38997r = call(t38996, t38995, t38997->a, uint32_t(t38997->n)); keep(t38997); t38997r; }); });
}
// fade 58362
double f2385(Value z_22394, Box* airy2_20033, Box* L3_19992, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
return ({ double t40351 = (f2384(z_22394, st4_19938, here3_19963) * 0.92); (t40351 + ({ double t40350 = ({ double t40349 = (0.2 * num(get(L3_19992->v, NM(298), SITE(25713)))); (t40349 * num(({ const Value t40348[] = {z_22394, Value(200.0), Value(9000.0)}; call(G.ease_259, undefined, t40348, uint32_t(3)); }))); }); (t40350 * (1.0 - f2384(z_22394, st4_19938, here3_19963))); })); });
}
// seaAt 58423
bool f2404(Value X_22445, Box* land2_19953, Value world_19937, Box* RG_19949) { 
if (f2403(X_22445, world_19937, RG_19949)) {
return true;
}
for (Walk t40419(({ const Value t40424 = ({ Value t40422; t40422 = ({ const Value t40423 = get(land2_19953->v, NM(1391), SITE(25743)); if (t40423.none()) goto L40421; get(t40423, NM(1346), SITE(25744)); }); L40421: t40422; }); truthy(t40424) ? t40424 : Value(array()); })); t40419.next();) { const Value t40420 = listOf(t40419.now()); Value a2_22446 = element(t40420, 0.0); Value b_22447 = element(t40420, 1.0);
if ((less(X_22445, a2_22446, 3) && less(X_22445, b_22447, 2))) {
return true;
}
}
return false;
}
Value w2404(const Call& c) { (void)c; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19937 = c.fn->held_()[1]; Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2404(c[0], land2_19953, world_19937, RG_19949)); }
// back5 61253
Value f2450(Value z_22690, Value up6_22691, double M7_20072, Box* c2_19935, Box* PX_19971, Box* X02_20070, double dX_20069, Box* PY_19972, Value P16_20073, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { if (missing(up6_22691)) up6_22691 = Value(0.0); 
{ double i_22692 = M7_20072;
for (; (i_22692 >= 0.0); (i_22692 = (i_22692 - 1.0))) {
{
Value q2_22693 = f2448(i_22692, z_22690);
(void)({ const Value t40699 = c2_19935->v; ({ const Value t40700[] = {f2365(add(X02_20070->v, Value((i_22692 * dX_20069))), q2_22693, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(element(P16_20073, i_22692), up6_22691), q2_22693, yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t40699, NM(192), SITE(25928), t40700, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2450(const Call& c) { (void)c; const double M7_20072 = num(c.fn->held_()[0]); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_20069 = num(c.fn->held_()[4]); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P16_20073 = c.fn->held_()[6]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2450(c[0], c[1], M7_20072, c2_19935, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); }
// function 62787
Value w2496(const Call& c) { (void)c;   const Value q2_22959 = c.fn->held_()[0]; const double per_22912 = num(c.fn->held_()[1]);  Value o_22960 = c[0]; 
return ({ const Value t41160 = ({ const Value t41158 = ({ const bool t41156 = !equal(o_22960, q2_22959); !t41156 ? Value(t41156) : get(o_22960, NM(1542), SITE(26317)); }); !truthy(t41158) ? t41158 : Value((std::fabs(({ Value t41157 = get(o_22960, NM(78), SITE(26318)); (num(t41157) - num(get(q2_22959, NM(78), SITE(26319)))); })) < (13.5 * per_22912))); }); !truthy(t41160) ? t41160 : Value(({ Value t41159 = get(o_22960, NM(165), SITE(26320)); less(t41159, get(q2_22959, NM(165), SITE(26321)), 1); })); });
}
// function 66022
Value w2556(const Call& c) { (void)c;   const Value c2_23219 = c.fn->held_()[0];  Value p_23251 = c[0]; Value i_23252 = c[1]; 
return ({ const Value t41837 = c2_23219; const Value t41838 = element(t41837, (truthy(i_23252) ? TX(134) : TX(135))); ({ const Value t41839[] = {element(p_23251, 0.0), element(p_23251, 1.0)}; call(t41838, t41837, t41839, uint32_t(2)); }); });
}
// ledges 66275
Value f2573(Value K_23408, Value n3_23409, Value z_23410, Value i0_23411, Value N8_23412, Value x02_23413, Value dx_23414, Value SP_23415, Value Y_23416) { Globals& G = *now_; 
const Value t42067 = K_23408; needObject(t42067); Value c2_23417 = get(t42067, NM(167), SITE(26934)); Value css12_23418 = get(t42067, NM(268), SITE(26935)); Value mixc17_23419 = get(t42067, NM(269), SITE(26936)); Value L3_23420 = get(t42067, NM(198), SITE(26937)); Value sd_23421 = get(get(K_23408, NM(157), SITE(26938)), NM(144), SITE(26939)); double m3_23422 = ({ Value t42068 = get(K_23408, NM(208), SITE(26940)); (num(t42068) / num(add(z_23410, get(K_23408, NM(319), SITE(26941))))); }); Value lit7_23423 = Value(array()); Value dark5_23424 = Value(array()); Value q2_23425 = ({ const Value t42069 = K_23408; ({ const Value t42070[] = {z_23410, ({ const Value t42071 = L3_23420; ({ const Value t42072[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t42071, NM(302), SITE(26942), t42072, uint32_t(1)); }); })}; invoke(t42069, NM(318), SITE(26943), t42070, uint32_t(2)); }); });
{ double i_23429 = ((-std::ceil(((28.0 * Jpow(m3_23422, 0.72)) / num(SP_23415)))) - 1.0);
for (; less(Value(i_23429), N8_23412, 0); (i_23429 = (i_23429 + 1.0))) {
{
Value j_23430 = add(i0_23411, Value(i_23429)); Value h4_23431 = ({ const Value t42074[] = {sd_23421, add(Value(1770.0), n3_23409), j_23430}; call(G.hash_260, undefined, t42074, uint32_t(3)); });
if (less(h4_23431, Value(0.11), 1)) {
continue;
}
Value x_23432 = add(x02_23413, Value((i_23429 * num(SP_23415)))); double w_23433 = (((5.0 + (60.0 * num(h4_23431))) * 2.4) * Jpow(m3_23422, 0.72)); double up6_23434 = (w_23433 * (0.16 + (0.2 * num(({ const Value t42075[] = {sd_23421, add(Value(1771.0), n3_23409), j_23430}; call(G.hash_260, undefined, t42075, uint32_t(3)); }))))); double e_23435 = Jround(({ double t42076 = i_23429; (t42076 + (w_23433 / num(SP_23415))); })); double tilt2_23436 = ({ double t42079 = (({ Value t42077 = f2574(e_23435, Y_23416, K_23408, i0_23411, dx_23414, z_23410, n3_23409); (num(t42077) - num(f2574(i_23429, Y_23416, K_23408, i0_23411, dx_23414, z_23410, n3_23409))); }) * 0.8); (t42079 + ((w_23433 * 0.1) * (num(({ const Value t42078[] = {sd_23421, add(Value(1773.0), n3_23409), j_23430}; call(G.hash_260, undefined, t42078, uint32_t(3)); })) - 0.5))); });
Box* y_23437 = box(({ Value t42081 = f2574(i_23429, Y_23416, K_23408, i0_23411, dx_23414, z_23410, n3_23409); add(t42081, Value(((6.0 + (46.0 * num(({ const Value t42080[] = {sd_23421, add(Value(1772.0), n3_23409), j_23430}; call(G.hash_260, undefined, t42080, uint32_t(3)); })))) * Jpow(m3_23422, 0.6)))); }));
{ double k_23439 = i_23429;
for (; (k_23439 <= e_23435); (k_23439 = (k_23439 + 1.0))) {
(void)(y_23437->v = Value(({ Value t42086 = y_23437->v; Jmax(num(t42086), ({ Value t42085 = add(f2574(k_23439, Y_23416, K_23408, i0_23411, dx_23414, z_23410, n3_23409), Value((up6_23434 * 0.45))); (num(t42085) - ({ double t42084 = (tilt2_23436 * ({ double t42083 = k_23439; (t42083 - i_23429); })); (t42084 / Jmax(1.0, (e_23435 - i_23429))); })); })); })));
} }
Value l_23438 = ({ const Value t42087 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_23434) * 0.7))}), listed({Value(0.3), Value((-up6_23434))}), listed({Value(0.46), Value(((-up6_23434) * 0.82))}), listed({Value(0.72), Value(((-up6_23434) * 0.95))}), listed({Value(0.9), Value(((-up6_23434) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t42088[] = {Value(function(w2575, "", 1, {x_23432, Value(w_23433), Value(reinterpret_cast<uint64_t>(y_23437), 0), Value(tilt2_23436)}, 2))}; invoke(t42087, NM(16), SITE(26944), t42088, uint32_t(1)); }); });
(void)({ const Value t42089 = lit7_23423; ({ const Value t42090[] = {l_23438}; invoke(t42089, NM(2), SITE(26945), t42090, uint32_t(1)); }); });
(void)({ const Value t42091 = dark5_23424; ({ const Value t42092[] = {listed({element(l_23438, 0.0), element(l_23438, 1.0), listed({add(x_23432, Value((0.3 * w_23433))), Value((num(add(y_23437->v, Value((0.3 * tilt2_23436)))) - (up6_23434 * 0.5)))}), listed({add(x_23432, Value((0.46 * w_23433))), Value((num(add(y_23437->v, Value((0.46 * tilt2_23436)))) - (up6_23434 * 0.34)))}), listed({add(x_23432, Value((0.72 * w_23433))), Value((num(add(y_23437->v, Value((0.72 * tilt2_23436)))) - (up6_23434 * 0.5)))}), element(l_23438, 5.0), element(l_23438, 6.0)})}; invoke(t42091, NM(2), SITE(26946), t42092, uint32_t(1)); }); });
}
} }

(void)({ Value t42095 = ({ const Value t42093[] = {q2_23425}; call(css12_23418, undefined, t42093, uint32_t(1)); }); f2576(lit7_23423, t42095, ({ const Value t42094[] = {get(K_23408, NM(49), SITE(26947)), Value(0.28)}; call(css12_23418, undefined, t42094, uint32_t(2)); }), c2_23417); });
(void)f2576(dark5_23424, ({ const Value t42096[] = {({ const Value t42097[] = {q2_23425, get(L3_23420, NM(79), SITE(26948)), Value(0.45)}; call(mixc17_23419, undefined, t42097, uint32_t(3)); }), Value(0.8)}; call(css12_23418, undefined, t42096, uint32_t(2)); }), undefined, c2_23417);
return undefined;
}
// dumps 67912
Value f2633(Value K_23872, Value n3_23873, Value z_23874, Value i0_23875, Value N8_23876, Value x02_23877, Value dx_23878) { Globals& G = *now_; 
const Value t42979 = K_23872; needObject(t42979); Value c2_23879 = get(t42979, NM(167), SITE(27463)); Value css12_23880 = get(t42979, NM(268), SITE(27464)); Value L3_23881 = get(t42979, NM(198), SITE(27465)); Value mixc17_23882 = get(t42979, NM(269), SITE(27466)); Value sd_23883 = get(get(K_23872, NM(157), SITE(27467)), NM(144), SITE(27468)); double G17_23884 = (num(z_23874) * 1.3); double m3_23885 = ({ Value t42980 = get(K_23872, NM(208), SITE(27469)); (num(t42980) / num(add(z_23874, get(K_23872, NM(319), SITE(27470))))); }); Value on13_23886 = ({ const Value t42981[] = {K_23872, TX(2001)}; call(G.share3_2250, undefined, t42981, uint32_t(2)); });
{ Box* g_23887 = box(Value((std::floor(((num(i0_23875) * num(dx_23878)) / G17_23884)) - 1.0)));
for (bool t42982 = false;; t42982 = true) { if (t42982) { g_23887 = box(g_23887->v); (g_23887->v = Value((num(g_23887->v) + 1.0)));
 } if (!({ Value t42983 = g_23887->v; less(t42983, Value(std::ceil(((num(add(i0_23875, N8_23876)) * num(dx_23878)) / G17_23884))), 2); })) break;
{
double X_23889 = (num(({ Value t42984 = add(g_23887->v, Value(0.3)); add(t42984, Value((0.4 * num(f2634(1.0, sd_23883, g_23887, n3_23873))))); })) * G17_23884);
if ((less(f2634(0.0, sd_23883, g_23887, n3_23873), Value(0.62), 1) || less(({ const Value t42985[] = {Value(X_23889)}; call(on13_23886, undefined, t42985, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_23890 = (num(z_23874) * (0.24 + (0.2 * num(f2634(2.0, sd_23883, g_23887, n3_23873))))); Value x_23891 = ({ const Value t42986 = K_23872; ({ const Value t42987[] = {Value(X_23889), z_23874}; invoke(t42986, NM(328), SITE(27471), t42987, uint32_t(2)); }); }); Value y_23892 = ({ const Value t42988 = K_23872; ({ const Value t42989[] = {({ const Value t42990 = get(K_23872, NM(79), SITE(27472)); ({ const Value t42991[] = {Value(X_23889), z_23874}; invoke(t42990, NM(54), SITE(27473), t42991, uint32_t(2)); }); }), z_23874}; invoke(t42988, NM(329), SITE(27474), t42989, uint32_t(2)); }); }); double h4_23893 = ({ double t42992 = (less(z_23874, Value(1000.0), 1) ? 66.0 : 34.0); (t42992 * (0.7 + (0.6 * num(f2634(3.0, sd_23883, g_23887, n3_23873))))); }); double k_23894 = 3.0; Value q2_23895 = ({ Value t42993 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t42993, double(i32((num(f2634(4.0, sd_23883, g_23887, n3_23873)) * 4.0)) | i32(0.0))); });
if ((({ Value t42994 = add(x_23891, Value((w_23890 * m3_23885))); less(t42994, get(get(K_23872, NM(84), SITE(27475)), NM(7), SITE(27476)), 0); }) || ({ double t42995 = (num(x_23891) - (w_23890 * m3_23885)); less(Value(t42995), get(K_23872, NM(332), SITE(27477)), 1); }))) {
continue;
}
{ Box* e_23897 = box(Value(0.0));
for (bool t42996 = false;; t42996 = true) { if (t42996) { e_23897 = box(e_23897->v); (e_23897->v = Value((num(e_23897->v) + 1.0)));
 } if (!less(e_23897->v, Value(k_23894), 0)) break;
{
double a2_23898 = (w_23890 * (1.0 - (0.16 * num(e_23897->v)))); double b0_23899 = ((h4_23893 * num(e_23897->v)) / k_23894); double b1_23900 = ((h4_23893 * num(add(e_23897->v, Value(1.0)))) / k_23894); double s2_23901 = ((b1_23900 - b0_23899) * 1.35);
(void)({ const Value t42997 = c2_23879; invoke(t42997, NM(186), SITE(27478), nullptr, uint32_t(0)); });
for (Walk t42998(listed({listed({Value(((-a2_23898) - (truthy(e_23897->v) ? 0.0 : 60.0))), Value((truthy(e_23897->v) ? b0_23899 : (-60.0)))}), listed({Value((-a2_23898)), Value(b0_23899)}), listed({Value(((-a2_23898) + s2_23901)), Value(b1_23900)}), listed({Value((a2_23898 - s2_23901)), Value(b1_23900)}), listed({Value(a2_23898), Value(b0_23899)}), listed({Value((a2_23898 + (truthy(e_23897->v) ? 0.0 : 60.0))), Value((truthy(e_23897->v) ? b0_23899 : (-60.0)))})})); t42998.next();) { const Value t42999 = listOf(t42998.now()); Value u_23903 = element(t42999, 0.0); Value v_23904 = element(t42999, 1.0);
(void)({ const Value t43000 = c2_23879; ({ const Value t43001[] = {add(x_23891, Value((num(u_23903) * m3_23885))), Value((num(y_23892) - (num(v_23904) * m3_23885)))}; invoke(t43000, NM(192), SITE(27479), t43001, uint32_t(2)); }); });
}
(void)({ const Value t43002 = c2_23879; invoke(t43002, NM(191), SITE(27480), nullptr, uint32_t(0)); });
Value col_23902 = ({ const Value t43003 = K_23872; ({ const Value t43004[] = {z_23874, ({ const Value t43005 = K_23872; ({ const Value t43006[] = {({ const Value t43007 = L3_23881; ({ const Value t43008[] = {({ const Value t43009 = q2_23895; ({ const Value t43010[] = {Value(function(w2635, "", 1, {Value(reinterpret_cast<uint64_t>(e_23897), 0)}, 2))}; invoke(t43009, NM(16), SITE(27481), t43010, uint32_t(1)); }); })}; invoke(t43007, NM(302), SITE(27482), t43008, uint32_t(1)); }); }), Value(0.7)}; invoke(t43005, NM(315), SITE(27483), t43006, uint32_t(2)); }); })}; invoke(t43003, NM(318), SITE(27484), t43004, uint32_t(2)); }); });
(void)({ const Value t43012 = ({ const Value t43011[] = {col_23902}; call(css12_23880, undefined, t43011, uint32_t(1)); }); set(c2_23879, NM(27), t43012, SITE(27485)); t43012; });
(void)({ const Value t43013 = c2_23879; invoke(t43013, NM(188), SITE(27486), nullptr, uint32_t(0)); });
(void)({ const Value t43014 = c2_23879; invoke(t43014, NM(186), SITE(27487), nullptr, uint32_t(0)); });
(void)({ const Value t43015 = c2_23879; ({ const Value t43016[] = {add(x_23891, Value((((-a2_23898) + s2_23901) * m3_23885))), Value((num(y_23892) - (b1_23900 * m3_23885)))}; invoke(t43015, NM(193), SITE(27488), t43016, uint32_t(2)); }); });
(void)({ const Value t43017 = c2_23879; ({ const Value t43018[] = {add(x_23891, Value(((a2_23898 - s2_23901) * m3_23885))), Value((num(y_23892) - (b1_23900 * m3_23885)))}; invoke(t43017, NM(192), SITE(27489), t43018, uint32_t(2)); }); });
(void)({ const Value t43021 = ({ const Value t43019[] = {({ const Value t43020[] = {col_23902, get(L3_23881, NM(79), SITE(27490)), Value(0.4)}; call(mixc17_23882, undefined, t43020, uint32_t(3)); }), Value(0.7)}; call(css12_23880, undefined, t43019, uint32_t(2)); }); set(c2_23879, NM(185), t43021, SITE(27491)); t43021; });
(void)({ const double t43022 = 0.8; set(c2_23879, NM(189), Value(t43022), SITE(27492)); t43022; });
(void)({ const Value t43023 = c2_23879; invoke(t43023, NM(190), SITE(27493), nullptr, uint32_t(0)); });
if (((h4_23893 * m3_23885) > 24.0)) {
{
(void)({ const Value t43024 = c2_23879; invoke(t43024, NM(186), SITE(27494), nullptr, uint32_t(0)); });
{ double j_23906 = 0.0;
for (; (j_23906 < 9.0); (j_23906 = (j_23906 + 1.0))) {
{
double u_23907 = (((-a2_23898) + s2_23901) + (((num(({ double t43027 = j_23906; add(Value(t43027), ({ const Value t43026[] = {sd_23883, g_23887->v, Value(j_23906)}; call(G.hash_260, undefined, t43026, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_23898 - s2_23901)));
(void)({ const Value t43028 = c2_23879; ({ const Value t43029[] = {add(x_23891, Value((u_23907 * m3_23885))), Value((num(y_23892) - (b1_23900 * m3_23885)))}; invoke(t43028, NM(193), SITE(27495), t43029, uint32_t(2)); }); });
(void)({ const Value t43030 = c2_23879; ({ const Value t43031[] = {add(x_23891, Value(((u_23907 + 4.0) * m3_23885))), Value((num(y_23892) - ((b0_23899 + 2.0) * m3_23885)))}; invoke(t43030, NM(192), SITE(27496), t43031, uint32_t(2)); }); });
}
} }
(void)({ const Value t43034 = ({ const Value t43032[] = {({ const Value t43033[] = {col_23902, get(L3_23881, NM(79), SITE(27497)), Value(0.45)}; call(mixc17_23882, undefined, t43033, uint32_t(3)); }), Value(0.3)}; call(css12_23880, undefined, t43032, uint32_t(2)); }); set(c2_23879, NM(185), t43034, SITE(27498)); t43034; });
(void)({ const Value t43035 = c2_23879; invoke(t43035, NM(190), SITE(27499), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 67924
Value w2635(const Call& c) { (void)c;   Box* e_23897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_23905 = c[0]; 
return Value((num(v_23905) * (1.0 - (0.05 * num(e_23897->v)))));
}
// Yb 67974
double f2641(Value b_23929, Value y_23910, Value m3_23911) { 
return (num(y_23910) - (num(b_23929) * num(m3_23911)));
}
// function 68177
Value w2657(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24015 = c.fn->held_()[0]; const double X_24013 = num(c.fn->held_()[1]); const Value w_24014 = c.fn->held_()[2];  Value q2_24017 = c[0]; 
return Value((((equal(get(q2_24017, NM(57), SITE(27640)), TX(222)) && ({ Value t43264 = get(q2_24017, NM(146), SITE(27641)); less(t43264, Value((num(z_24015) - 25.0)), 1); })) && ({ Value t43268 = add(Value(X_24013), w_24014); less(t43268, Value(({ Value t43267 = get(q2_24017, NM(78), SITE(27642)); (num(t43267) - num(({ const Value t43266 = ({ Value t43265 = G.HALF2_2275; element(t43265, get(q2_24017, NM(124), SITE(27643))); }); truthy(t43266) ? t43266 : Value(50.0); }))); })), 1); })) && less(Value(X_24013), ({ Value t43271 = get(q2_24017, NM(78), SITE(27644)); add(t43271, ({ const Value t43270 = ({ Value t43269 = G.HALF2_2275; element(t43269, get(q2_24017, NM(124), SITE(27645))); }); truthy(t43270) ? t43270 : Value(50.0); })); }), 0)));
}
// at15 75557
Value f2802(double a2_24974, double b_24975, Value k_24976, Value x02_24919, Value SP_24921, Value Y_24922, Value K_24914, Value n3_24915, Value i0_24917) { Globals& G = *now_; 
return (less(k_24976, Value(0.0), 1) ? listed({add(x02_24919, Value((num(({ const Value t45541[] = {Value(a2_24974), Value(b_24975), k_24976}; call(G.mix3_257, undefined, t45541, uint32_t(3)); })) * num(SP_24921)))), ({ const Value t45542[] = {element(Y_24922, a2_24974), element(Y_24922, b_24975), k_24976}; call(G.mix3_257, undefined, t45542, uint32_t(3)); }), ({ const Value t45543[] = {Value(f2800(a2_24974, K_24914, n3_24915, i0_24917)), Value(f2800(b_24975, K_24914, n3_24915, i0_24917)), k_24976}; call(G.mix3_257, undefined, t45543, uint32_t(3)); })}) : listed({add(x02_24919, Value((a2_24974 * num(SP_24921)))), element(Y_24922, a2_24974), Value(f2800(a2_24974, K_24914, n3_24915, i0_24917))}));
}
// function 76017
Value w2832(const Call& c) { (void)c;   const Value n3_25245 = c.fn->held_()[0];  Value q2_25255 = c[0]; 
return ({ const double t45966 = Jmod(num(n3_25245), num(q2_25255)); truthy(t45966) ? Value(t45966) : Value(equal(q2_25255, Value(1.0))); });
}
// function 79604
Value w2962(const Call& c) { (void)c;   const double a2_26292 = num(c.fn->held_()[0]); const double w_26269 = num(c.fn->held_()[1]);  Value y_26294 = c[0]; 
return listed({listed({Value(a2_26292), y_26294}), listed({Value((a2_26292 + (w_26269 * 0.2))), y_26294})});
}
// shops 79680
Value f2969(double a2_26371, double w_26372, double h4_26373, double i_26344, Value P16_26341, Value K_26340, Value L3_26347, bool big4_26350, double X_26346) { Globals& G = *now_; if (missing(h4_26373)) h4_26373 = 3.4; 
double n3_26374 = Jmax(2.0, double(i32((w_26372 / 4.6)) | i32(0.0)));
{ double e_26375 = 0.0;
for (; (e_26375 < n3_26374); (e_26375 = (e_26375 + 1.0))) {
{
double x_26376 = (a2_26371 + ((w_26372 * e_26375) / n3_26374)); double ww_26377 = ((w_26372 / n3_26374) - 0.15); Value q2_26378 = ({ Value t48512 = G.NEON3_2527; element(t48512, ({ Value t48511 = G.COLS3_2528; element(t48511, Jmod(double(i32((i_26344 + e_26375)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t48513 = P16_26341; ({ const Value t48514[] = {Value(x_26376), Value(0.0), Value(ww_26377), Value(h4_26373), ({ const Value t48515 = K_26340; ({ const Value t48516[] = {({ const Value t48517 = K_26340; ({ const Value t48518[] = {({ const Value t48519 = L3_26347; ({ const Value t48520[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t48519, NM(302), SITE(30707), t48520, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t48523 = (0.8 * num(get(L3_26347, NM(230), SITE(30708)))); (t48523 * num(({ const Value t48521 = L3_26347; ({ const Value t48522[] = {Value(0.3), Value(0.6)}; invoke(t48521, NM(304), SITE(30709), t48522, uint32_t(2)); }); }))); }))}; invoke(t48517, NM(269), SITE(30710), t48518, uint32_t(3)); }); })}; invoke(t48515, NM(268), SITE(30711), t48516, uint32_t(1)); }); })}; invoke(t48513, NM(84), SITE(30712), t48514, uint32_t(5)); }); });
(void)({ const Value t48524 = P16_26341; ({ const Value t48525[] = {Value(x_26376), Value((h4_26373 - 0.75)), Value(ww_26377), Value(0.75), ({ const Value t48526 = K_26340; ({ const Value t48527[] = {({ const Value t48528 = K_26340; ({ const Value t48529[] = {({ const Value t48530 = L3_26347; ({ const Value t48531[] = {({ const Value t48532 = K_26340; ({ const Value t48533[] = {q2_26378, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t48532, NM(269), SITE(30713), t48533, uint32_t(3)); }); })}; invoke(t48530, NM(302), SITE(30714), t48531, uint32_t(1)); }); }), q2_26378, Value((0.55 * num(get(L3_26347, NM(230), SITE(30715)))))}; invoke(t48528, NM(269), SITE(30716), t48529, uint32_t(3)); }); })}; invoke(t48526, NM(268), SITE(30717), t48527, uint32_t(1)); }); })}; invoke(t48524, NM(84), SITE(30718), t48525, uint32_t(5)); }); });
if (big4_26350) {
{
Value name_26379 = ({ const Value t48534[] = {K_26340, Value((X_26346 + x_26376)), Value(((i_26344 * 3.0) + e_26375))}; call(G.shopAt_2572, undefined, t48534, uint32_t(3)); });
(void)({ const Value t48535 = P16_26341; ({ const Value t48536[] = {name_26379, Value((x_26376 + (ww_26377 / 2.0))), Value((h4_26373 - 0.58)), ({ const Value t48537[] = {name_26379, Value((ww_26377 - 0.4)), Value(0.44)}; call(G.fitOf_371, undefined, t48537, uint32_t(3)); }), ({ const Value t48538 = K_26340; ({ const Value t48539[] = {G.WHITE14_2604, Value(0.95)}; invoke(t48538, NM(268), SITE(30719), t48539, uint32_t(2)); }); })}; invoke(t48535, NM(39), SITE(30720), t48536, uint32_t(5)); }); });
if (less(({ const Value t48540[] = {Value(i_26344), Value(e_26375), Value(4.0)}; call(G.hash_260, undefined, t48540, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t48541 = K_26340; ({ const Value t48542[] = {Value(((X_26346 + x_26376) + (ww_26377 * 0.5))), Value(60.0), ({ Obj* t48543 = object(3); copyInto(t48543, ({ const Value t48544 = K_26340; ({ const Value t48545[] = {Value(((i_26344 * 5.0) + e_26375))}; invoke(t48544, NM(384), SITE(30721), t48545, uint32_t(1)); }); })); t48543->put(NM(151), (less(({ const Value t48546[] = {Value(i_26344), Value(e_26375), Value(5.0)}; call(G.hash_260, undefined, t48546, uint32_t(3)); }), Value(0.4), 0) ? TX(86) : TX(88))); t48543->put(NM(152), Value((truthy(double(i32(e_26375) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t48543}; })}; invoke(t48541, NM(164), SITE(30722), t48542, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// r 87678
Value f3099(double e_27584, Value world_27564, Value n3_27555, Box* i_27578) { Globals& G = *now_; 
return ({ const Value t50907[] = {get(world_27564, NM(144), SITE(32089)), Value(((1750.0 + e_27584) + (num(n3_27555) * 7.0))), i_27578->v}; call(G.hash_260, undefined, t50907, uint32_t(3)); });
}
// H6 87682
Value f3100(double u_27585, Value land2_27567, Value n3_27555, Value f3_27568, double X_27580, double w_27581, double m3_27571, Value dx_27559) { 
return ({ Value t50910 = get(element(get(land2_27567, NM(778), SITE(32090)), n3_27555), NM(209), SITE(32091)); element(t50910, ({ const Value t50908 = land2_27567; ({ const Value t50909[] = {n3_27555, f3_27568, Value(Jround(((X_27580 + ((u_27585 * w_27581) / m3_27571)) / num(dx_27559))))}; invoke(t50908, NM(1420), SITE(32092), t50909, uint32_t(3)); }); })); });
}
// function 91064
Value w3157(const Call& c) { (void)c;   const Value q2_28104 = c.fn->held_()[0];  Value o_28157 = c[0]; 
return Value(((!truthy(get(o_28157, NM(557), SITE(32985))) && ({ Value t52540 = get(o_28157, NM(78), SITE(32986)); less(t52540, Value((num(get(q2_28104, NM(134), SITE(32987))) - 260.0)), 1); })) && ({ Value t52541 = get(o_28157, NM(78), SITE(32988)); less(t52541, add(get(q2_28104, NM(135), SITE(32989)), Value(260.0)), 0); })));
}
// function 93181
Value w3240(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28723 = c.fn->held_()[0]; const double z_28750 = num(c.fn->held_()[1]); const Value thing2_28725 = c.fn->held_()[2]; const bool rock3_28722 = truthy(c.fn->held_()[3]); const Value Q6_28714 = c.fn->held_()[4]; const Value K_28713 = c.fn->held_()[5]; const Value busy3_28720 = c.fn->held_()[6]; const Value time_28718 = c.fn->held_()[7];  Value i_28751 = c[0]; Value r_28752 = c[1]; 
double X_28753 = (num(add(i_28751, Value(0.5))) * 15.0);
if (!f3235(Value(X_28753), Value(z_28750), Value(10.0), K_28713, Q6_28714)) {
return undefined;
}
if (less(({ const Value t53692[] = {Value(0.0)}; call(r_28752, undefined, t53692, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t53693(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t53693.next();) { Value e_28757 = t53693.now();
(void)({ Value t53697 = add(Value(X_28753), e_28757); Value t53698 = add(Value((z_28750 - 1.0)), ({ const Value t53694[] = {Value(double(i32(num(add(e_28757, Value(9.0)))) | i32(0.0)))}; call(r_28752, undefined, t53694, uint32_t(1)); })); double t53699 = double(i32((5.0 + (2.0 * num(({ const Value t53695[] = {Value(2.0)}; call(r_28752, undefined, t53695, uint32_t(1)); }))))) | i32(0.0)); double t53700 = double(i32((7.0 + (3.0 * num(({ const Value t53696[] = {Value(3.0)}; call(r_28752, undefined, t53696, uint32_t(1)); }))))) | i32(0.0)); double t53701 = double(i32(double(i32(num(add(Value((num(i_28751) * 7.0)), e_28757))) | i32(0.0))) & i32(15.0)); f3238(TX(589), t53697, t53698, Value(t53699), Value(t53700), Value(t53701), get(G.TOWER2_2998, NM(296), SITE(33792)), seen2_28723, K_28713, Q6_28714); });
}
return undefined;
}
}
double h4_28754 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t53702[] = {Value(1.0)}; call(r_28752, undefined, t53702, uint32_t(1)); })), 1.4) * (rock3_28722 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_28755 = std::floor((100000.0 * num(({ const Value t53703[] = {Value(4.0)}; call(r_28752, undefined, t53703, uint32_t(1)); }))));
Value own9_28756 = ({ const bool t53707 = less(({ const Value t53704[] = {Value(5.0)}; call(r_28752, undefined, t53704, uint32_t(1)); }), Value(0.74), 0); !t53707 ? Value(t53707) : ({ const Value t53705[] = {get(Q6_28714, NM(1193), SITE(33793)), ({ const Value t53706[] = {Value(6.0)}; call(r_28752, undefined, t53706, uint32_t(1)); })}; call(G.frontOf_3020, undefined, t53705, uint32_t(2)); }); });
if (truthy(own9_28756)) {
{
if (({ Value t53710 = ({ const Value t53708 = Q6_28714; ({ const Value t53709[] = {Value(X_28753), Value(z_28750)}; invoke(t53708, NM(1637), SITE(33794), t53709, uint32_t(2)); }); }); less(t53710, add(get(own9_28756, NM(209), SITE(33795)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t53711[] = {K_28713, glue({TX(2217), get(Q6_28714, NM(50), SITE(33796)), get(Q6_28714, NM(1193), SITE(33797)), TX(50), i_28751}), Value(15.6), Value((-0.3)), Value(({ Value t53714 = ({ Value t53712 = get(own9_28756, NM(209), SITE(33798)); add(t53712, get(own9_28756, NM(13), SITE(33799))); }); Jmin(num(t53714), num(({ const Value t53713[] = {K_28713, Value(z_28750)}; call(G.up2_3051, undefined, t53713, uint32_t(2)); }))); })), ({ const Value t53715 = K_28713; ({ const Value t53716[] = {Value(X_28753), Value(z_28750)}; invoke(t53715, NM(328), SITE(33800), t53716, uint32_t(2)); }); }), ({ const Value t53717 = K_28713; ({ const Value t53718[] = {add(({ const Value t53719 = Q6_28714; ({ const Value t53720[] = {Value(X_28753)}; invoke(t53719, NM(397), SITE(33801), t53720, uint32_t(1)); }); }), Value(0.3)), Value(z_28750)}; invoke(t53717, NM(329), SITE(33802), t53718, uint32_t(2)); }); }), Value(({ Value t53721 = get(K_28713, NM(208), SITE(33803)); (num(t53721) / num(add(Value(z_28750), get(K_28713, NM(319), SITE(33804))))); })), Value(function(w3241, "", 1, {Q6_28714, own9_28756, Value(sd_28755), i_28751}, 2))}; call(G.lay_6923, undefined, t53711, uint32_t(9)); });
}
} else {
if (less(({ const Value t53722 = Q6_28714; ({ const Value t53723[] = {Value(X_28753), Value(z_28750)}; invoke(t53722, NM(1637), SITE(33805), t53723, uint32_t(2)); }); }), Value(h4_28754), 0)) {
return undefined;
} else {
(void)({ const Value t53724[] = {K_28713, glue({TX(2217), get(Q6_28714, NM(50), SITE(33806)), get(Q6_28714, NM(1193), SITE(33807)), TX(50), i_28751}), Value(15.6), Value((-0.3)), Value(Jmin((h4_28754 + 5.0), num(({ const Value t53725[] = {K_28713, Value(z_28750)}; call(G.up2_3051, undefined, t53725, uint32_t(2)); })))), ({ const Value t53726 = K_28713; ({ const Value t53727[] = {Value(X_28753), Value(z_28750)}; invoke(t53726, NM(328), SITE(33808), t53727, uint32_t(2)); }); }), ({ const Value t53728 = K_28713; ({ const Value t53729[] = {add(({ const Value t53730 = Q6_28714; ({ const Value t53731[] = {Value(X_28753)}; invoke(t53730, NM(397), SITE(33809), t53731, uint32_t(1)); }); }), Value(0.3)), Value(z_28750)}; invoke(t53728, NM(329), SITE(33810), t53729, uint32_t(2)); }); }), Value(({ Value t53732 = get(K_28713, NM(208), SITE(33811)); (num(t53732) / num(add(Value(z_28750), get(K_28713, NM(319), SITE(33812))))); })), Value(function(w3242, "", 1, {Value(h4_28754), Value(sd_28755), Value(rock3_28722), i_28751, Q6_28714}, 2))}; call(G.lay_6923, undefined, t53724, uint32_t(9)); });
}
}
if (!truthy(get(K_28713, NM(1646), SITE(33813)))) {
{
{ double e_28760 = 0.0;
for (; (e_28760 < 2.0); (e_28760 = (e_28760 + 1.0))) {
if (({ Value t53735 = ({ const Value t53734[] = {Value((10.0 + e_28760))}; call(r_28752, undefined, t53734, uint32_t(1)); }); less(t53735, Value(((0.55 * num(busy3_28720)) + 0.1)), 0); })) {
{
double T5_28761 = (14.0 + (16.0 * num(({ const Value t53736[] = {Value((12.0 + e_28760))}; call(r_28752, undefined, t53736, uint32_t(1)); })))); double u_28762 = Jmod((num(add(time_28718, Value((90.0 * num(({ const Value t53737[] = {Value((14.0 + e_28760))}; call(r_28752, undefined, t53737, uint32_t(1)); })))))) / T5_28761), 2.0); double q2_28763 = ((u_28762 < 1.0) ? u_28762 : (2.0 - u_28762)); double a2_28764 = ({ double t53740 = (num(({ const Value t53738[] = {Value(q2_28763), Value(0.1), Value(0.42)}; call(G.ease_259, undefined, t53738, uint32_t(3)); })) * 0.5); (t53740 + (num(({ const Value t53739[] = {Value(q2_28763), Value(0.6), Value(0.9)}; call(G.ease_259, undefined, t53739, uint32_t(3)); })) * 0.5)); }); double dir_28765 = ((u_28762 < 1.0) ? 1.0 : (-1.0)); bool go4_28766 = (((q2_28763 > 0.1) && (q2_28763 < 0.42)) || ((q2_28763 > 0.6) && (q2_28763 < 0.9)));
(void)({ double t53746 = (truthy(own9_28756) ? (z_28750 - 0.8) : (z_28750 + 0.4)); Value t53747 = ({ Obj* t53741 = object(5); copyInto(t53741, f3217(Value(std::floor((num(({ const Value t53742[] = {Value((16.0 + e_28760))}; call(r_28752, undefined, t53742, uint32_t(1)); })) * 1000000.0))))); t53741->put(NM(151), (go4_28766 ? ({ 0.0; undefined; }) : ({ Value t53744 = listed({TX(88), TX(85), TX(1103), TX(87)}); element(t53744, double(i32((num(({ const Value t53743[] = {Value((18.0 + e_28760))}; call(r_28752, undefined, t53743, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t53741->put(NM(149), (go4_28766 ? Value((((a2_28764 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t53741->put(NM(152), Value(dir_28765)); t53741->put(NM(50), Value(({ double t53745 = (num(i_28751) * 3.0); (t53745 + e_28760); }))); Value{t53741}; }); f3220(K_28713, Value(((X_28753 - 5.0) + (7.6 * a2_28764))), Value(t53746), t53747, (truthy(own9_28756) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_28756) && (h4_28754 > 9.0)) && less(({ const Value t53748[] = {Value(20.0)}; call(r_28752, undefined, t53748, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_28767 = ({ const Value t53749[] = {Value(sd_28755), Value(14.4), Value(h4_28754)}; call(G.balconies_3060, undefined, t53749, uint32_t(3)); }); Value q2_28768 = element(l_28767, double(i32(({ Value t53751 = ({ const Value t53750[] = {Value(21.0)}; call(r_28752, undefined, t53750, uint32_t(1)); }); (num(t53751) * num(lengthOf(l_28767, SITE(33814)))); })) | i32(0.0)));
if (truthy(q2_28768)) {
{
Value x_28769 = ({ Value t53754 = add(Value(X_28753), element(q2_28768, 0.0)); add(t53754, Value(({ Value t53753 = element(q2_28768, 1.0); (num(t53753) * (0.68 + (0.24 * num(({ const Value t53752[] = {Value(22.0)}; call(r_28752, undefined, t53752, uint32_t(1)); }))))); }))); }); double m3_28770 = ({ Value t53755 = get(K_28713, NM(208), SITE(33815)); (num(t53755) / num(add(Value(z_28750), get(K_28713, NM(319), SITE(33816))))); }); Value P17_28771 = ({ const Value t53756[] = {K_28713, ({ const Value t53757 = K_28713; ({ const Value t53758[] = {x_28769, Value(z_28750)}; invoke(t53757, NM(328), SITE(33817), t53758, uint32_t(2)); }); }), ({ const Value t53759 = K_28713; ({ const Value t53760[] = {({ const Value t53761 = get(K_28713, NM(157), SITE(33818)); ({ const Value t53762[] = {x_28769}; invoke(t53761, NM(42), SITE(33819), t53762, uint32_t(1)); }); }), Value(z_28750)}; invoke(t53759, NM(329), SITE(33820), t53760, uint32_t(2)); }); }), Value(m3_28770), ({ const Value t53763 = K_28713; ({ const Value t53764[] = {get(K_28713, NM(49), SITE(33821)), Value(0.5)}; invoke(t53763, NM(268), SITE(33822), t53764, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t53756, uint32_t(5)); }); Value t_28772 = ({ const Value t53765 = K_28713; ({ const Value t53766[] = {({ const Value t53767 = K_28713; ({ const Value t53768[] = {({ const Value t53769 = get(K_28713, NM(198), SITE(33823)); ({ const Value t53770[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t53769, NM(302), SITE(33824), t53770, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_28713, NM(198), SITE(33825)), NM(230), SITE(33826))}; invoke(t53767, NM(269), SITE(33827), t53768, uint32_t(3)); }); })}; invoke(t53765, NM(268), SITE(33828), t53766, uint32_t(1)); }); });
(void)({ Value t53776 = ({ Obj* t53771 = object(4); copyInto(t53771, f3217(Value(std::floor((num(({ const Value t53772[] = {Value(23.0)}; call(r_28752, undefined, t53772, uint32_t(1)); })) * 1000000.0))))); t53771->put(NM(151), ({ Value t53774 = listed({TX(88), TX(1015), TX(86), TX(85)}); element(t53774, double(i32((num(({ const Value t53773[] = {Value(24.0)}; call(r_28752, undefined, t53773, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53771->put(NM(152), Value((less(({ const Value t53775[] = {Value(25.0)}; call(r_28752, undefined, t53775, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t53771->put(NM(50), i_28751); Value{t53771}; }); f3220(K_28713, x_28769, Value(z_28750), t53776, (num(element(q2_28768, 2.0)) - 0.13)); });
(void)({ const Value t53777 = P17_28771; ({ const Value t53778[] = {listed({listed({listed({Value((-0.5)), add(element(q2_28768, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_28768, 2.0), Value(0.65))})})}), t_28772, Value(Jmax(1.0, (0.07 * m3_28770)))}; invoke(t53777, NM(281), SITE(33829), t53778, uint32_t(3)); }); });
(void)({ const Value t53779 = P17_28771; ({ const Value t53780[] = {({ const Value t53781 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t53782[] = {Value(function(w3243, "", 1, {q2_28768}, 2))}; invoke(t53781, NM(16), SITE(33830), t53782, uint32_t(1)); }); }), t_28772, Value(Jmax(0.7, (0.03 * m3_28770)))}; invoke(t53779, NM(281), SITE(33831), t53780, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// pave 94105
Value f3347(Value K_29363, Value h4_29364) { Globals& G = *now_; 
const Value t55276 = K_29363; needObject(t55276); Value c2_29365 = get(t55276, NM(167), SITE(34672)); Value PX_29366 = get(t55276, NM(328), SITE(34673)); Value PY_29367 = get(t55276, NM(329), SITE(34674)); Value world_29368 = get(t55276, NM(157), SITE(34675)); Value bot_29369 = get(t55276, NM(326), SITE(34676)); Value L3_29370 = get(t55276, NM(198), SITE(34677));
if (({ double t55279 = ({ Value t55277 = get(h4_29364, NM(135), SITE(34678)); Jmin(num(t55277), num(get(K_29363, NM(156), SITE(34679)))); }); (t55279 <= ({ Value t55278 = get(h4_29364, NM(134), SITE(34680)); Jmax(num(t55278), num(get(K_29363, NM(155), SITE(34681)))); })); })) {
return undefined;
}
if (equal(get(h4_29364, NM(57), SITE(34682)), TX(366))) {
{
(void)({ const Value t55280 = c2_29365; invoke(t55280, NM(35), SITE(34683), nullptr, uint32_t(0)); });
for (Walk t55281(get(K_29363, NM(224), SITE(34684))); t55281.next();) { Value q2_29371 = t55281.now();
{
if ((((!equal(get(q2_29371, NM(57), SITE(34685)), TX(41)) && !equal(get(q2_29371, NM(57), SITE(34686)), TX(42))) || ({ Value t55282 = get(q2_29371, NM(78), SITE(34687)); less(t55282, get(h4_29364, NM(134), SITE(34688)), 0); })) || ({ Value t55283 = get(q2_29371, NM(78), SITE(34689)); less(t55283, get(h4_29364, NM(135), SITE(34690)), 1); }))) {
continue;
}
double R5_29372 = 222.0; double n3_29373 = 74.0;
if ((({ Value t55284 = add(get(q2_29371, NM(78), SITE(34691)), Value(R5_29372)); less(t55284, get(K_29363, NM(155), SITE(34692)), 0); }) || ({ double t55285 = (num(get(q2_29371, NM(78), SITE(34693))) - R5_29372); less(Value(t55285), get(K_29363, NM(156), SITE(34694)), 1); }))) {
continue;
}
(void)({ const Value t55286 = c2_29365; invoke(t55286, NM(186), SITE(34695), nullptr, uint32_t(0)); });
(void)({ const Value t55287 = c2_29365; ({ const Value t55288[] = {Value((num(get(get(K_29363, NM(84), SITE(34696)), NM(7), SITE(34697))) - 40.0)), Value((num(get(get(K_29363, NM(84), SITE(34698)), NM(8), SITE(34699))) - 40.0)), Value((({ Value t55289 = get(K_29363, NM(332), SITE(34700)); (num(t55289) - num(get(get(K_29363, NM(84), SITE(34701)), NM(7), SITE(34702)))); }) + 80.0)), Value(((num(bot_29369) - num(get(get(K_29363, NM(84), SITE(34703)), NM(8), SITE(34704)))) + 80.0))}; invoke(t55287, NM(250), SITE(34705), t55288, uint32_t(4)); }); });
(void)({ const Value t55290 = c2_29365; ({ const Value t55291[] = {({ const Value t55292[] = {Value((num(get(q2_29371, NM(78), SITE(34706))) - R5_29372)), Value(28.2)}; call(PX_29366, undefined, t55292, uint32_t(2)); }), ({ const Value t55293[] = {({ const Value t55294 = world_29368; ({ const Value t55295[] = {Value((num(get(q2_29371, NM(78), SITE(34707))) - R5_29372))}; invoke(t55294, NM(42), SITE(34708), t55295, uint32_t(1)); }); }), Value(28.2)}; call(PY_29367, undefined, t55293, uint32_t(2)); })}; invoke(t55290, NM(193), SITE(34709), t55291, uint32_t(2)); }); });
{ double i_29377 = 0.0;
for (; (i_29377 <= n3_29373); (i_29377 = (i_29377 + 1.0))) {
(void)f3348(Value(({ double t55297 = (num(get(q2_29371, NM(78), SITE(34710))) - R5_29372); (t55297 + (((2.0 * R5_29372) * i_29377) / n3_29373)); })), 28.2, c2_29365, PX_29366, PY_29367, world_29368);
} }
{ double i_29378 = n3_29373;
for (; (i_29378 >= 0.0); (i_29378 = (i_29378 - 1.0))) {
{
double d_29379 = ((-R5_29372) + (((2.0 * R5_29372) * i_29378) / n3_29373));
(void)({ Value t55300 = add(get(q2_29371, NM(78), SITE(34711)), Value(d_29379)); f3348(t55300, Jmin(28.2, num(({ const Value t55299[] = {Value(d_29379)}; call(G.tarmac_1374, undefined, t55299, uint32_t(1)); }))), c2_29365, PX_29366, PY_29367, world_29368); });
}
} }
(void)({ const Value t55301 = c2_29365; invoke(t55301, NM(191), SITE(34712), nullptr, uint32_t(0)); });
(void)({ const Value t55302 = c2_29365; ({ const Value t55303[] = {TX(302)}; invoke(t55302, NM(322), SITE(34713), t55303, uint32_t(1)); }); });
}
}
}
}
{
double a2_29380 = ({ Value t55304 = get(h4_29364, NM(134), SITE(34714)); Jmax(num(t55304), num(get(K_29363, NM(155), SITE(34715)))); }); double b_29381 = ({ Value t55305 = get(h4_29364, NM(135), SITE(34716)); Jmin(num(t55305), num(get(K_29363, NM(156), SITE(34717)))); });
if ((b_29381 <= a2_29380)) {
return undefined;
}
double zb_29382 = ({ double t55307 = Jmax(4.0, ({ double t55306 = (4.6 * num(get(K_29363, NM(208), SITE(34718)))); (t55306 / Jmax(1.0, (num(bot_29369) - num(get(K_29363, NM(779), SITE(34719)))))); })); (t55307 - num(get(K_29363, NM(319), SITE(34720)))); }); Value col_29383 = ({ Value t55308 = made(SHAPE(520), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t55308, get(h4_29364, NM(57), SITE(34721))); }); double n3_29384 = Jmax(2.0, std::ceil(((b_29381 - a2_29380) / 8.0)));
(void)({ const Value t55309 = c2_29365; invoke(t55309, NM(186), SITE(34722), nullptr, uint32_t(0)); });
{ double i_29386 = 0.0;
for (; (i_29386 <= n3_29384); (i_29386 = (i_29386 + 1.0))) {
{
Value X_29387 = ({ const Value t55311[] = {Value(a2_29380), Value(b_29381), Value((i_29386 / n3_29384))}; call(G.mix3_257, undefined, t55311, uint32_t(3)); });
(void)({ const Value t55312 = c2_29365; ({ const Value t55313[] = {({ const Value t55314[] = {X_29387, Value(28.1)}; call(PX_29366, undefined, t55314, uint32_t(2)); }), ({ const Value t55315[] = {add(({ const Value t55316 = world_29368; ({ const Value t55317[] = {X_29387}; invoke(t55316, NM(42), SITE(34723), t55317, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_29367, undefined, t55315, uint32_t(2)); })}; invoke(t55312, NM(192), SITE(34724), t55313, uint32_t(2)); }); });
}
} }
(void)({ const Value t55318 = c2_29365; ({ const Value t55319[] = {({ const Value t55320[] = {Value(b_29381), Value(zb_29382)}; call(PX_29366, undefined, t55320, uint32_t(2)); }), add(bot_29369, Value(2.0))}; invoke(t55318, NM(192), SITE(34725), t55319, uint32_t(2)); }); });
(void)({ const Value t55321 = c2_29365; ({ const Value t55322[] = {({ const Value t55323[] = {Value(a2_29380), Value(zb_29382)}; call(PX_29366, undefined, t55323, uint32_t(2)); }), add(bot_29369, Value(2.0))}; invoke(t55321, NM(192), SITE(34726), t55322, uint32_t(2)); }); });
(void)({ const Value t55324 = c2_29365; invoke(t55324, NM(191), SITE(34727), nullptr, uint32_t(0)); });
(void)({ const Value t55331 = ({ const Value t55325 = K_29363; ({ const Value t55326[] = {({ const Value t55327 = K_29363; ({ const Value t55328[] = {({ const Value t55329 = L3_29370; ({ const Value t55330[] = {col_29383}; invoke(t55329, NM(302), SITE(34728), t55330, uint32_t(1)); }); }), get(L3_29370, NM(79), SITE(34729)), Value(0.12)}; invoke(t55327, NM(269), SITE(34730), t55328, uint32_t(3)); }); })}; invoke(t55325, NM(268), SITE(34731), t55326, uint32_t(1)); }); }); set(c2_29365, NM(27), t55331, SITE(34732)); t55331; });
(void)({ const Value t55332 = c2_29365; invoke(t55332, NM(188), SITE(34733), nullptr, uint32_t(0)); });
(void)({ const Value t55333 = c2_29365; invoke(t55333, NM(35), SITE(34734), nullptr, uint32_t(0)); });
(void)({ const Value t55334 = c2_29365; invoke(t55334, NM(322), SITE(34735), nullptr, uint32_t(0)); });
for (Walk t55335(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t55337 = made(SHAPE(520), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t55337, get(h4_29364, NM(57), SITE(34736))); })})})); t55335.next();) { const Value t55336 = listOf(t55335.now()); Value z0_29388 = element(t55336, 0.0); Value z1_29389 = element(t55336, 1.0); Value q2_29390 = element(t55336, 2.0);
{
if (less(add(z1_29389, get(K_29363, NM(319), SITE(34737))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t55338 = c2_29365; invoke(t55338, NM(186), SITE(34738), nullptr, uint32_t(0)); });
(void)({ const Value t55339 = c2_29365; ({ const Value t55340[] = {({ const Value t55341[] = {Value(a2_29380), z0_29388}; call(PX_29366, undefined, t55341, uint32_t(2)); }), ({ const Value t55342[] = {({ const Value t55343 = world_29368; ({ const Value t55344[] = {Value(a2_29380)}; invoke(t55343, NM(42), SITE(34739), t55344, uint32_t(1)); }); }), z0_29388}; call(PY_29367, undefined, t55342, uint32_t(2)); })}; invoke(t55339, NM(193), SITE(34740), t55340, uint32_t(2)); }); });
{ double i_29391 = 1.0;
for (; (i_29391 <= n3_29384); (i_29391 = (i_29391 + 1.0))) {
{
Value X_29392 = ({ const Value t55346[] = {Value(a2_29380), Value(b_29381), Value((i_29391 / n3_29384))}; call(G.mix3_257, undefined, t55346, uint32_t(3)); });
(void)({ const Value t55347 = c2_29365; ({ const Value t55348[] = {({ const Value t55349[] = {X_29392, z0_29388}; call(PX_29366, undefined, t55349, uint32_t(2)); }), ({ const Value t55350[] = {({ const Value t55351 = world_29368; ({ const Value t55352[] = {X_29392}; invoke(t55351, NM(42), SITE(34741), t55352, uint32_t(1)); }); }), z0_29388}; call(PY_29367, undefined, t55350, uint32_t(2)); })}; invoke(t55347, NM(192), SITE(34742), t55348, uint32_t(2)); }); });
}
} }
{ double i_29393 = n3_29384;
for (; (i_29393 >= 0.0); (i_29393 = (i_29393 - 1.0))) {
{
Value X_29394 = ({ const Value t55354[] = {Value(a2_29380), Value(b_29381), Value((i_29393 / n3_29384))}; call(G.mix3_257, undefined, t55354, uint32_t(3)); });
(void)({ const Value t55355 = c2_29365; ({ const Value t55356[] = {({ const Value t55357[] = {X_29394, z1_29389}; call(PX_29366, undefined, t55357, uint32_t(2)); }), ({ const Value t55358[] = {({ const Value t55359 = world_29368; ({ const Value t55360[] = {X_29394}; invoke(t55359, NM(42), SITE(34743), t55360, uint32_t(1)); }); }), z1_29389}; call(PY_29367, undefined, t55358, uint32_t(2)); })}; invoke(t55355, NM(192), SITE(34744), t55356, uint32_t(2)); }); });
}
} }
(void)({ const Value t55361 = c2_29365; invoke(t55361, NM(191), SITE(34745), nullptr, uint32_t(0)); });
(void)({ const Value t55368 = ({ const Value t55362 = K_29363; ({ const Value t55363[] = {({ const Value t55364 = K_29363; ({ const Value t55365[] = {({ const Value t55366 = L3_29370; ({ const Value t55367[] = {q2_29390}; invoke(t55366, NM(302), SITE(34746), t55367, uint32_t(1)); }); }), get(L3_29370, NM(79), SITE(34747)), Value(0.14)}; invoke(t55364, NM(269), SITE(34748), t55365, uint32_t(3)); }); })}; invoke(t55362, NM(268), SITE(34749), t55363, uint32_t(1)); }); }); set(c2_29365, NM(27), t55368, SITE(34750)); t55368; });
(void)({ const Value t55369 = c2_29365; invoke(t55369, NM(188), SITE(34751), nullptr, uint32_t(0)); });
}
}
double calm2_29385 = (1.0 - num(({ const Value t55370[] = {Value((num(get(K_29363, NM(403), SITE(34752))) / 1.1))}; call(G.clamp4_256, undefined, t55370, uint32_t(1)); })));
if ((calm2_29385 > 0.04)) {
{
(void)({ const Value t55371 = c2_29365; invoke(t55371, NM(186), SITE(34753), nullptr, uint32_t(0)); });
{ double X_29395 = (std::ceil((a2_29380 / 3.0)) * 3.0);
for (; (X_29395 < b_29381); (void)(X_29395 = (X_29395 + 3.0))) {
{
(void)({ const Value t55373 = c2_29365; ({ const Value t55374[] = {({ const Value t55375[] = {Value(X_29395), Value(28.0)}; call(PX_29366, undefined, t55375, uint32_t(2)); }), ({ const Value t55376[] = {({ const Value t55377 = world_29368; ({ const Value t55378[] = {Value(X_29395)}; invoke(t55377, NM(42), SITE(34754), t55378, uint32_t(1)); }); }), Value(28.0)}; call(PY_29367, undefined, t55376, uint32_t(2)); })}; invoke(t55373, NM(193), SITE(34755), t55374, uint32_t(2)); }); });
(void)({ const Value t55379 = c2_29365; ({ const Value t55380[] = {({ const Value t55381[] = {Value(X_29395), Value(24.7)}; call(PX_29366, undefined, t55381, uint32_t(2)); }), ({ const Value t55382[] = {({ const Value t55383 = world_29368; ({ const Value t55384[] = {Value(X_29395)}; invoke(t55383, NM(42), SITE(34756), t55384, uint32_t(1)); }); }), Value(24.7)}; call(PY_29367, undefined, t55382, uint32_t(2)); })}; invoke(t55379, NM(192), SITE(34757), t55380, uint32_t(2)); }); });
}
} }
(void)({ const Value t55387 = ({ const Value t55385 = K_29363; ({ const Value t55386[] = {get(K_29363, NM(49), SITE(34758)), Value((0.2 * calm2_29385))}; invoke(t55385, NM(268), SITE(34759), t55386, uint32_t(2)); }); }); set(c2_29365, NM(185), t55387, SITE(34760)); t55387; });
(void)({ const double t55388 = 0.8; set(c2_29365, NM(189), Value(t55388), SITE(34761)); t55388; });
(void)({ const Value t55389 = c2_29365; invoke(t55389, NM(190), SITE(34762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55390 = c2_29365; invoke(t55390, NM(40), SITE(34763), nullptr, uint32_t(0)); });
}
if (equal(get(h4_29364, NM(57), SITE(34764)), TX(366))) {
(void)({ const Value t55391 = c2_29365; invoke(t55391, NM(40), SITE(34765), nullptr, uint32_t(0)); });
}
return undefined;
}
// slab 95374
Value f3439(Value K_30077, Value q2_30078, Value S37_30079, double k_30080) { Globals& G = *now_; 
Value X_30081 = element(get(q2_30078, NM(1624), SITE(35613)), k_30080); Value o_30082 = element(get(S37_30079, NM(150), SITE(35614)), k_30080); const Value t56772 = K_30077; needObject(t56772); Value c2_30083 = get(t56772, NM(167), SITE(35615)); const Value t56774 = ({ const Value t56773[] = {K_30077, X_30081}; call(G.quadOf_3132, undefined, t56773, uint32_t(2)); }); needObject(t56774); Value p_30084 = get(t56774, NM(259), SITE(35616)); Value quad2_30085 = get(t56774, NM(1665), SITE(35617)); double s2_30086 = (less(get(K_30077, NM(78), SITE(35618)), X_30081, 1) ? G.T22_3133 : (-G.T22_3133)); Value inner2_30087 = (truthy(get(q2_30078, NM(123), SITE(35620))) ? Value(equal(({ const Value t56775[] = {q2_30078, Value(Jmin((num(get(q2_30078, NM(1625), SITE(35619))) - 1.0), k_30080))}; call(G.role_3116, undefined, t56775, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face5_30088 = (truthy(inner2_30087) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_30089 = (G.HALF3_3107 * num(o_30082)); double z1_30090 = (num(G.Z1_3105) - 0.5);
(void)({ const Value t56776 = c2_30083; invoke(t56776, NM(35), SITE(35621), nullptr, uint32_t(0)); });
(void)({ const Value t56777 = c2_30083; invoke(t56777, NM(186), SITE(35622), nullptr, uint32_t(0)); });
(void)({ const Value t56778 = c2_30083; ({ Arr* t56779 = array(1); spread(t56779, ({ const Value t56780[] = {G.Z0_3104, Value(0.0), Value(s2_30086)}; call(p_30084, undefined, t56780, uint32_t(3)); })); const Value t56779r = invoke(t56778, NM(193), SITE(35623), t56779->a, uint32_t(t56779->n)); keep(t56779); t56779r; }); });
(void)({ const Value t56781 = c2_30083; ({ Arr* t56782 = array(1); spread(t56782, ({ const Value t56783[] = {Value(z1_30090), Value(0.0), Value(s2_30086)}; call(p_30084, undefined, t56783, uint32_t(3)); })); const Value t56782r = invoke(t56781, NM(192), SITE(35624), t56782->a, uint32_t(t56782->n)); keep(t56782); t56782r; }); });
(void)({ const Value t56784 = c2_30083; ({ Arr* t56785 = array(1); spread(t56785, ({ const Value t56786[] = {Value(z1_30090), Value(G.H3_3106), Value(s2_30086)}; call(p_30084, undefined, t56786, uint32_t(3)); })); const Value t56785r = invoke(t56784, NM(192), SITE(35625), t56785->a, uint32_t(t56785->n)); keep(t56785); t56785r; }); });
(void)({ const Value t56787 = c2_30083; ({ Arr* t56788 = array(1); spread(t56788, ({ const Value t56789[] = {G.Z0_3104, Value(G.H3_3106), Value(s2_30086)}; call(p_30084, undefined, t56789, uint32_t(3)); })); const Value t56788r = invoke(t56787, NM(192), SITE(35626), t56788->a, uint32_t(t56788->n)); keep(t56788); t56788r; }); });
(void)({ const Value t56790 = c2_30083; invoke(t56790, NM(191), SITE(35627), nullptr, uint32_t(0)); });
(void)({ const Value t56791 = c2_30083; invoke(t56791, NM(322), SITE(35628), nullptr, uint32_t(0)); });
for (Walk t56792(listed({listed({Value((-up6_30089)), Value(0.0)}), listed({Value((G.HALF3_3107 + up6_30089)), Value(1.0)})})); t56792.next();) { const Value t56793 = listOf(t56792.now()); Value y_30091 = element(t56793, 0.0); Value e_30092 = element(t56793, 1.0);
{
(void)({ const Value t56794[] = {G.Z0_3104, Value(z1_30090), y_30091, add(y_30091, Value(G.HALF3_3107)), ({ const Value t56795[] = {K_30077, face5_30088, Value((0.8 * num(({ const Value t56796[] = {K_30077}; call(G.soft5_3113, undefined, t56796, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56795, uint32_t(3)); }), Value(s2_30086)}; call(quad2_30085, undefined, t56794, uint32_t(6)); });
(void)({ const Value t56797[] = {G.Z0_3104, Value(z1_30090), (truthy(e_30092) ? y_30091 : Value((num(add(y_30091, Value(G.HALF3_3107))) - 0.16))), (truthy(e_30092) ? add(y_30091, Value(0.16)) : add(y_30091, Value(G.HALF3_3107))), ({ const Value t56798[] = {K_30077, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3114, undefined, t56798, uint32_t(3)); }), Value(s2_30086), Value(s2_30086), Value(0.0)}; call(quad2_30085, undefined, t56797, uint32_t(8)); });
Value h4_30093 = (truthy(e_30092) ? add(y_30091, Value(0.3)) : Value((num(add(y_30091, Value(G.HALF3_3107))) - 0.75)));
{ double i_30094 = 0.0;
for (; (i_30094 < 9.0); (i_30094 = (i_30094 + 1.0))) {
{
Value a2_30095 = ({ const Value t56800[] = {G.Z0_3104, Value(z1_30090), Value((i_30094 / 9.0))}; call(G.mix3_257, undefined, t56800, uint32_t(3)); }); Value b_30096 = ({ const Value t56801[] = {G.Z0_3104, Value(z1_30090), Value(((i_30094 + 0.5) / 9.0))}; call(G.mix3_257, undefined, t56801, uint32_t(3)); }); Value g_30097 = ({ const Value t56802[] = {G.Z0_3104, Value(z1_30090), Value(Jmin(1.0, ((i_30094 + 0.75) / 9.0)))}; call(G.mix3_257, undefined, t56802, uint32_t(3)); }); Value d_30098 = ({ const Value t56803[] = {G.Z0_3104, Value(z1_30090), Value(((i_30094 + 0.25) / 9.0))}; call(G.mix3_257, undefined, t56803, uint32_t(3)); });
(void)({ const Value t56804 = c2_30083; invoke(t56804, NM(186), SITE(35629), nullptr, uint32_t(0)); });
(void)({ const Value t56805 = c2_30083; ({ Arr* t56806 = array(1); spread(t56806, ({ const Value t56807[] = {a2_30095, h4_30093, Value(s2_30086)}; call(p_30084, undefined, t56807, uint32_t(3)); })); const Value t56806r = invoke(t56805, NM(193), SITE(35630), t56806->a, uint32_t(t56806->n)); keep(t56806); t56806r; }); });
(void)({ const Value t56808 = c2_30083; ({ Arr* t56809 = array(1); spread(t56809, ({ const Value t56810[] = {b_30096, h4_30093, Value(s2_30086)}; call(p_30084, undefined, t56810, uint32_t(3)); })); const Value t56809r = invoke(t56808, NM(192), SITE(35631), t56809->a, uint32_t(t56809->n)); keep(t56809); t56809r; }); });
(void)({ const Value t56811 = c2_30083; ({ Arr* t56812 = array(1); spread(t56812, ({ const Value t56813[] = {g_30097, add(h4_30093, Value(0.45)), Value(s2_30086)}; call(p_30084, undefined, t56813, uint32_t(3)); })); const Value t56812r = invoke(t56811, NM(192), SITE(35632), t56812->a, uint32_t(t56812->n)); keep(t56812); t56812r; }); });
(void)({ const Value t56814 = c2_30083; ({ Arr* t56815 = array(1); spread(t56815, ({ const Value t56816[] = {d_30098, add(h4_30093, Value(0.45)), Value(s2_30086)}; call(p_30084, undefined, t56816, uint32_t(3)); })); const Value t56815r = invoke(t56814, NM(192), SITE(35633), t56815->a, uint32_t(t56815->n)); keep(t56815); t56815r; }); });
(void)({ const Value t56817 = c2_30083; invoke(t56817, NM(191), SITE(35634), nullptr, uint32_t(0)); });
(void)({ const Value t56820 = ({ const Value t56818[] = {K_30077, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t56819[] = {K_30077}; call(G.soft5_3113, undefined, t56819, uint32_t(1)); }))))}; call(G.lit5_3114, undefined, t56818, uint32_t(3)); }); set(c2_30083, NM(27), t56820, SITE(35635)); t56820; });
(void)({ const Value t56821 = c2_30083; invoke(t56821, NM(188), SITE(35636), nullptr, uint32_t(0)); });
}
} }
for (Walk t56822(listed({Value(0.9), Value(1.5), Value(2.1)})); t56822.next();) { Value r_30099 = t56822.now();
{
Value hh_30100 = (truthy(e_30092) ? add(add(y_30091, r_30099), Value(0.2)) : Value(((num(add(y_30091, Value(G.HALF3_3107))) - num(r_30099)) - 0.4)));
(void)({ const Value t56823[] = {G.Z0_3104, Value(z1_30090), hh_30100, add(hh_30100, Value(0.14)), ({ const Value t56824[] = {K_30077, ({ const Value t56825 = face5_30088; ({ const Value t56826[] = {Value(function(w3440, "", 1, {}, 2))}; invoke(t56825, NM(16), SITE(35637), t56826, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3114, undefined, t56824, uint32_t(3)); }), Value(s2_30086), Value(s2_30086), Value(0.3)}; call(quad2_30085, undefined, t56823, uint32_t(8)); });
}
}
}
}
(void)({ const Value t56828 = ({ const Value t56827[] = {K_30077, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3114, undefined, t56827, uint32_t(3)); }); set(c2_30083, NM(27), t56828, SITE(35638)); t56828; });
for (Walk t56829(listed({Value(((G.HALF3_3107 + up6_30089) + 0.5)), Value(((G.HALF3_3107 + up6_30089) + 2.2)), Value(((G.HALF3_3107 - up6_30089) - 0.6))})); t56829.next();) { Value y_30102 = t56829.now();
{
const Value t56831 = listOf(({ const Value t56830[] = {Value(z1_30090), y_30102, Value(s2_30086)}; call(p_30084, undefined, t56830, uint32_t(3)); })); Value x_30103 = element(t56831, 0.0); Value yy_30104 = element(t56831, 1.0);
(void)({ const Value t56832 = c2_30083; invoke(t56832, NM(186), SITE(35639), nullptr, uint32_t(0)); });
(void)({ const Value t56833 = c2_30083; ({ const Value t56834[] = {x_30103, yy_30104, Value(Jmax(1.0, ({ double t56835 = (0.16 * num(get(K_30077, NM(208), SITE(35640)))); (t56835 / num(add(Value(z1_30090), get(K_30077, NM(319), SITE(35641))))); }))), Value(0.0), Value(7.0)}; invoke(t56833, NM(202), SITE(35642), t56834, uint32_t(5)); }); });
(void)({ const Value t56836 = c2_30083; invoke(t56836, NM(188), SITE(35643), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56837 = c2_30083; invoke(t56837, NM(40), SITE(35644), nullptr, uint32_t(0)); });
return undefined;
}
// tone 95435
Value w3446(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30127 = c.fn->held_()[0];  Value v_30131 = c[0]; 
return ({ const Value t56884[] = {K_30127, ({ const Value t56885[] = {v_30131}; call(G.hexa_3129, undefined, t56885, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3114, undefined, t56884, uint32_t(3)); });
}
// glassdome 96734
Value f3496(Value K_30523, Value P16_30524, Value x_30525, Value R5_30526, Value o_30527) { Globals& G = *now_; if (missing(o_30527)) o_30527 = Value(object()); 
const Value t57721 = K_30523; needObject(t57721); Value c2_30528 = get(t57721, NM(167), SITE(36231)); Value L3_30529 = get(t57721, NM(198), SITE(36232)); Value mat5_30530 = get(o_30527, NM(275), SITE(36233)); Value seed2_30531 = ({ const Value t57722 = get(o_30527, NM(144), SITE(36234)); truthy(t57722) ? t57722 : Value(1.0); }); Value h4_30532 = ({ const Value t57723 = get(o_30527, NM(209), SITE(36235)); truthy(t57723) ? t57723 : Value(0.62); }); Value n3_30533 = get(L3_30529, NM(230), SITE(36236)); Value inside12_30534 = ({ const Value t57724 = K_30523; ({ const Value t57725[] = {({ const Value t57726 = K_30523; ({ const Value t57727[] = {({ const Value t57728 = mat5_30530; ({ const Value t57729[] = {({ const Value t57730 = get(o_30527, NM(463), SITE(36237)); truthy(t57730) ? t57730 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t57728, NM(1666), SITE(36238), t57729, uint32_t(1)); }); }), ({ const Value t57731 = get(o_30527, NM(245), SITE(36239)); truthy(t57731) ? t57731 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_30533)))}; invoke(t57726, NM(269), SITE(36240), t57727, uint32_t(3)); }); })}; invoke(t57724, NM(268), SITE(36241), t57725, uint32_t(1)); }); });
if (less(n3_30533, Value(0.02), 1)) {
(void)({ const Value t57732[] = {K_30523, ({ const Value t57733 = P16_30524; ({ const Value t57734[] = {x_30525}; invoke(t57733, NM(122), SITE(36242), t57734, uint32_t(1)); }); }), ({ const Value t57735 = P16_30524; ({ const Value t57736[] = {Value((num(R5_30526) * 0.2))}; invoke(t57735, NM(276), SITE(36243), t57736, uint32_t(1)); }); }), Value(((num(R5_30526) * num(get(P16_30524, NM(270), SITE(36244)))) * 1.7)), ({ const Value t57737 = get(o_30527, NM(245), SITE(36245)); truthy(t57737) ? t57737 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_30533)))}; call(G.glow3_2533, undefined, t57732, uint32_t(6)); });
}
Value line9_30536 = ({ const Value t57738 = global(NM(181), SITE(36246)); ({ const Value t57739[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3498, "", 2, {x_30525, R5_30526, h4_30532}, 2))}; invoke(t57738, NM(139), SITE(36247), t57739, uint32_t(2)); }); });
(void)({ const Value t57740 = P16_30524; ({ const Value t57741[] = {line9_30536, inside12_30534, Value(false)}; invoke(t57740, NM(280), SITE(36248), t57741, uint32_t(3)); }); });
if (((num(get(P16_30524, NM(270), SITE(36249))) * num(R5_30526)) > 12.0)) {
{
(void)({ const Value t57749 = ({ const Value t57742 = K_30523; ({ const Value t57743[] = {({ const Value t57744 = K_30523; ({ const Value t57745[] = {({ const Value t57746 = mat5_30530; ({ const Value t57747[] = {({ const Value t57748 = get(o_30527, NM(1002), SITE(36250)); truthy(t57748) ? t57748 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t57746, NM(1666), SITE(36251), t57747, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_30533)))}; invoke(t57744, NM(269), SITE(36252), t57745, uint32_t(3)); }); })}; invoke(t57742, NM(268), SITE(36253), t57743, uint32_t(1)); }); }); set(c2_30528, NM(27), t57749, SITE(36254)); t57749; });
(void)({ const Value t57750 = c2_30528; invoke(t57750, NM(186), SITE(36255), nullptr, uint32_t(0)); });
{ double i_30542 = 0.0;
for (; (i_30542 < 13.0); (i_30542 = (i_30542 + 1.0))) {
{
double u_30543 = ((((i_30542 + 0.5) / 13.0) * 1.8) - 0.9); double r_30544 = (num(R5_30526) * (0.07 + (0.1 * num(({ const Value t57752[] = {seed2_30531, Value(i_30542)}; call(G.hash_260, undefined, t57752, uint32_t(2)); }))))); double y_30545 = ({ double t57754 = (f3497(u_30543, R5_30526, h4_30532) - r_30544); Jmin(t57754, Jmax(r_30544, (num(R5_30526) * (0.06 + (0.22 * num(({ const Value t57753[] = {seed2_30531, Value(i_30542), Value(2.0)}; call(G.hash_260, undefined, t57753, uint32_t(3)); }))))))); });
if ((y_30545 < (r_30544 * 0.9))) {
continue;
}
(void)({ const Value t57755 = c2_30528; ({ const Value t57756[] = {({ const Value t57757 = P16_30524; ({ const Value t57758[] = {add(add(x_30525, Value((u_30543 * num(R5_30526)))), Value(r_30544))}; invoke(t57757, NM(122), SITE(36256), t57758, uint32_t(1)); }); }), ({ const Value t57759 = P16_30524; ({ const Value t57760[] = {Value(y_30545)}; invoke(t57759, NM(276), SITE(36257), t57760, uint32_t(1)); }); })}; invoke(t57755, NM(193), SITE(36258), t57756, uint32_t(2)); }); });
(void)({ const Value t57761 = c2_30528; ({ const Value t57762[] = {({ const Value t57763 = P16_30524; ({ const Value t57764[] = {add(x_30525, Value((u_30543 * num(R5_30526))))}; invoke(t57763, NM(122), SITE(36259), t57764, uint32_t(1)); }); }), ({ const Value t57765 = P16_30524; ({ const Value t57766[] = {Value(y_30545)}; invoke(t57765, NM(276), SITE(36260), t57766, uint32_t(1)); }); }), Value((r_30544 * num(get(P16_30524, NM(270), SITE(36261))))), Value(0.0), Value(G.TAU52_3183)}; invoke(t57761, NM(202), SITE(36262), t57762, uint32_t(5)); }); });
(void)({ const Value t57767 = c2_30528; ({ const Value t57768[] = {Value((num(({ const Value t57769 = P16_30524; ({ const Value t57770[] = {add(x_30525, Value((u_30543 * num(R5_30526))))}; invoke(t57769, NM(122), SITE(36263), t57770, uint32_t(1)); }); })) - 0.5)), ({ const Value t57771 = P16_30524; ({ const Value t57772[] = {Value(y_30545)}; invoke(t57771, NM(276), SITE(36264), t57772, uint32_t(1)); }); }), Value(1.0), Value((y_30545 * num(get(P16_30524, NM(270), SITE(36265)))))}; invoke(t57767, NM(250), SITE(36266), t57768, uint32_t(4)); }); });
}
} }
(void)({ const Value t57773 = c2_30528; invoke(t57773, NM(188), SITE(36267), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57774 = P16_30524; ({ const Value t57775[] = {listed({line9_30536}), null, Value(1.1)}; invoke(t57774, NM(281), SITE(36268), t57775, uint32_t(3)); }); });
Value ribs3_30537 = Value(array());
for (Walk t57776(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t57776.next();) { Value u_30546 = t57776.now();
(void)({ const Value t57777 = ribs3_30537; ({ const Value t57778[] = {({ const Value t57779 = global(NM(181), SITE(36269)); ({ const Value t57780[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3499, "", 2, {x_30525, u_30546, R5_30526, h4_30532}, 2))}; invoke(t57779, NM(139), SITE(36270), t57780, uint32_t(2)); }); })}; invoke(t57777, NM(2), SITE(36271), t57778, uint32_t(1)); }); });
}
for (Walk t57781(listed({Value(0.36), Value(0.7)})); t57781.next();) { Value v_30550 = t57781.now();
(void)({ const Value t57782 = ribs3_30537; ({ const Value t57783[] = {listed({listed({Value((num(x_30525) - (num(R5_30526) * std::cos((num(v_30550) * 1.2))))), Value(({ double t57784 = (num(R5_30526) * num(h4_30532)); (t57784 * std::sin((num(v_30550) * 1.2))); }))}), listed({add(x_30525, Value((num(R5_30526) * std::cos((num(v_30550) * 1.2))))), Value(({ double t57785 = (num(R5_30526) * num(h4_30532)); (t57785 * std::sin((num(v_30550) * 1.2))); }))})})}; invoke(t57782, NM(2), SITE(36272), t57783, uint32_t(1)); }); });
}
(void)({ const Value t57786 = c2_30528; const Value t57788 = get(t57786, NM(30), SITE(36273)); const double t57789 = (num(t57788) * 0.6); set(t57786, NM(30), Value(t57789), SITE(36274)); t57789; });
(void)({ const Value t57790 = P16_30524; ({ const Value t57791[] = {ribs3_30537, null, Value(0.7)}; invoke(t57790, NM(281), SITE(36275), t57791, uint32_t(3)); }); });
(void)({ const Value t57792 = c2_30528; const Value t57794 = get(t57792, NM(30), SITE(36276)); const double t57795 = (num(t57794) / 0.6); set(t57792, NM(30), Value(t57795), SITE(36277)); t57795; });
(void)({ const Value t57796 = P16_30524; ({ const Value t57797[] = {Value((num(x_30525) - (num(R5_30526) * 1.04))), Value((-0.3)), Value((num(R5_30526) * 2.08)), Value(Jmax(0.6, (num(R5_30526) * 0.06))), ({ const Value t57798[] = {({ const Value t57799 = get(o_30527, NM(215), SITE(36278)); truthy(t57799) ? t57799 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_30530, undefined, t57798, uint32_t(1)); })}; invoke(t57796, NM(84), SITE(36279), t57797, uint32_t(5)); }); });
return undefined;
}
// at15 98278
Value f3536(double a2_30808, double v_30809, Value l1_30793, Value r12_30794, Value l2_30795, Value r22_30796, Value ya_30797, Value yb_30798, Value yc_30799, Value yd_30800) { Globals& G = *now_; 
return listed({({ const Value t58326[] = {({ const Value t58327[] = {l1_30793, r12_30794, Value(a2_30808)}; call(G.mix3_257, undefined, t58327, uint32_t(3)); }), ({ const Value t58328[] = {l2_30795, r22_30796, Value(a2_30808)}; call(G.mix3_257, undefined, t58328, uint32_t(3)); }), Value(v_30809)}; call(G.mix3_257, undefined, t58326, uint32_t(3)); }), ({ const Value t58329[] = {({ const Value t58330[] = {ya_30797, yb_30798, Value(a2_30808)}; call(G.mix3_257, undefined, t58330, uint32_t(3)); }), ({ const Value t58331[] = {yc_30799, yd_30800, Value(a2_30808)}; call(G.mix3_257, undefined, t58331, uint32_t(3)); }), Value(v_30809)}; call(G.mix3_257, undefined, t58329, uint32_t(3)); })});
}
// function 100736
Value w3757(const Call& c) { (void)c;   const Value a2_32506 = c.fn->held_()[0];  Value e_32509 = c[0]; 
return listed({listed({Value((num(a2_32506) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_32509)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_32506) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_32509)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// one9 102000
Value f3786(double X2_32723, double s3_32724, bool still12_32715, Value u_32716, Value look7_32711, bool dress9_32702, Value t_32697, Value K_32696, double z_32719, Value d_32701, double dir_32714) { Globals& G = *now_; 
Value w_32725 = (still12_32715 ? ({ 0.0; undefined; }) : ({ Value t63287 = ({ const Value t63285[] = {u_32716}; call(G.step3_3412, undefined, t63285, uint32_t(1)); }); add(t63287, Value((num(({ const Value t63286[] = {Value(s3_32724), Value(79.0)}; call(G.hash_260, undefined, t63286, uint32_t(2)); })) * 3.0))); })); bool town2_32726 = ((equal(look7_32711, TX(2381)) || equal(look7_32711, TX(207))) || equal(look7_32711, TX(2297)));
if (((town2_32726 && dress9_32702) && ({ Value t63289 = ({ const Value t63288[] = {Value(s3_32724), Value(80.0)}; call(G.hash_260, undefined, t63288, uint32_t(2)); }); less(t63289, Value(((equal(look7_32711, TX(207)) && less(t_32697, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t63294 = ({ const Value t63290[] = {Value(s3_32724), Value(997.0)}; call(G.mod2_3315, undefined, t63290, uint32_t(2)); }); f3783(K_32696, Value(X2_32723), Value(z_32719), t63294, made(SHAPE(591), {Value((equal(look7_32711, TX(207)) || less(({ const Value t63291 = G.WHEN_3254; ({ const Value t63292[] = {d_32701}; invoke(t63291, NM(1696), SITE(39053), t63292, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_32714), w_32725, Value(0.94), Value((less(({ const Value t63293[] = {Value(s3_32724), Value(81.0)}; call(G.hash_260, undefined, t63293, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_32727 = (((equal(look7_32711, TX(664)) || equal(look7_32711, TX(2296))) || equal(look7_32711, TX(2007))) && less(({ const Value t63295[] = {Value(s3_32724), Value(82.0)}; call(G.hash_260, undefined, t63295, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t63296 = K_32696; ({ const Value t63297[] = {Value(X2_32723), Value(z_32719), ({ Obj* t63298 = object(7); copyInto(t63298, ({ const Value t63299 = K_32696; ({ const Value t63300[] = {({ const Value t63301[] = {Value(s3_32724), Value(9973.0)}; call(G.mod2_3315, undefined, t63301, uint32_t(2)); })}; invoke(t63299, NM(384), SITE(39054), t63300, uint32_t(1)); }); })); t63298->put(NM(152), Value(dir_32714)); t63298->put(NM(149), w_32725); t63298->put(NM(151), (still12_32715 ? (less(({ const Value t63302[] = {Value(s3_32724), Value(83.0)}; call(G.hash_260, undefined, t63302, uint32_t(2)); }), Value(0.6), 0) ? TX(86) : TX(88)) : ({ 0.0; undefined; }))); t63298->put(NM(87), Value((0.95 + (0.08 * num(({ const Value t63303[] = {Value(s3_32724), Value(84.0)}; call(G.hash_260, undefined, t63303, uint32_t(2)); })))))); t63298->put(NM(58), (less(({ const Value t63304[] = {Value(s3_32724), Value(85.0)}; call(G.hash_260, undefined, t63304, uint32_t(2)); }), Value(0.3), 0) ? TX(99) : ({ 0.0; undefined; }))); copyInto(t63298, (suit2_32727 ? made(SHAPE(206), {((less(d_32701, Value(150.0), 1) && less(d_32701, Value(272.0), 0)) ? TX(2446) : TX(2447)), TX(2448), ({ 0.0; undefined; })}) : Value(object()))); Value{t63298}; })}; invoke(t63296, NM(164), SITE(39055), t63297, uint32_t(3)); }); });
return undefined;
}
// function 105773
Value w3966(const Call& c) { (void)c;   Box* I2_34044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near13_34046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_34005 = c.fn->held_()[2];  Value e_34072 = c[0]; 
return f3960(e_34072, (({ Value t65529 = get(get(e_34072, NM(1133), SITE(40529)), NM(208), SITE(40530)); equal(t65529, I2_34044->v); }) ? get(e_34072, NM(1133), SITE(40528)) : near13_34046->v), sc_34005);
}
// rows4 105849
double f4000(double H6_34189, Value afar2_34153) { 
return (truthy(afar2_34153) ? ((H6_34189 < 1.2) ? 3.0 : 4.0) : ((H6_34189 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_34189 * 0.8))))));
}
// function 106625
Value w4053(const Call& c) { (void)c;   const Value out10_34551 = c.fn->held_()[0];  Value p2_34609 = c[0]; Value o_34610 = c[1]; Value y2_34611 = c[2]; 
return f4041(p2_34609, o_34610, (num(y2_34611) - num(get(p2_34609, NM(227), SITE(41093)))), out10_34551);
}
// X 107582
double f4121(double y_35220, double lean5_35192, double hip_35189) { 
return ((lean5_35192 * (y_35220 - hip_35189)) / 0.8);
}
// function 109823
Value w4154(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35454 = c[0]; Value X_35455 = c[1]; Value h4_35456 = c[2]; 
double l_35457 = (13.0 + (17.0 * num(({ const Value t67708[] = {Value(0.0)}; call(h4_35456, undefined, t67708, uint32_t(1)); })))); Value a3_35458 = add(X_35455, Value((20.0 * num(({ const Value t67709[] = {Value(1.0)}; call(h4_35456, undefined, t67709, uint32_t(1)); }))))); Value v_35459 = ({ Value t67710 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t67710, Jmod((Jmod(num(i_35454), 5.0) + 5.0), 5.0)); });
if (!equal(i_35454, Value(0.0))) {
(void)f4150(a3_35458, l_35457, L3_35361, (num(R5_35362) - num(L3_35361)), v_35459, h4_35456, 0.55, out10_35360);
}
return undefined;
}
// lines5 110061
Value f4188(double s2_35667, Value w_35635) { 
Value q2_35668 = ({ const Value t68001 = w_35635; ({ const Value t68002[] = {Value(s2_35667)}; invoke(t68001, NM(154), SITE(41825), t68002, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t68005 = (3.7 * (num(({ Value t68003 = get(q2_35668, NM(153), SITE(41826)); add(t68003, get(q2_35668, NM(270), SITE(41827))); })) - 1.0)); add(Value(t68005), ({ const Value t68004 = get(q2_35668, NM(1348), SITE(41828)); truthy(t68004) ? t68004 : Value(0.0); })); }), Value(1.78))});
}
// area5 110069
Value f4191(Value p_35677, Value f3_35678, Value w_35635, Value A3_35641, double S03_35638, Value S110_35639, double step4_35643, Value P16_35636, Value at15_35637, Value V5_35642) { Globals& G = *now_; 
if ((less(({ Arr* t68017 = array(1); spread(t68017, f3_35678); const Value t68017r = call(G.max10_3716, undefined, t68017->a, uint32_t(t68017->n)); keep(t68017); t68017r; }), Value(1.02), 1) || (({ Value t68020 = ({ Arr* t68018 = array(1); spread(t68018, f3_35678); const Value t68018r = call(G.max10_3716, undefined, t68018->a, uint32_t(t68018->n)); keep(t68018); t68018r; }); (num(t68020) - num(({ Arr* t68019 = array(1); spread(t68019, f3_35678); const Value t68019r = call(G.min10_3715, undefined, t68019->a, uint32_t(t68019->n)); keep(t68019); t68019r; }))); }) > 0.06))) {
{
double s2_35679 = (num(({ Value t68021 = element(element(p_35677, 0.0), 0.0); add(t68021, element(element(p_35677, double(i32(num(lengthOf(p_35677, SITE(41835)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t68022 = listOf(f4188(s2_35679, w_35635)); Value n3_35680 = element(t68022, 0.0); Value g_35681 = element(t68022, 1.0); Value dark5_35683 = ({ const Value t68023 = f4189(f3_35678, s2_35679, A3_35641, w_35635); ({ const Value t68024[] = {Value(function(w4195, "", 2, {f3_35678}, 2))}; invoke(t68023, NM(16), SITE(41836), t68024, uint32_t(1)); }); });
for (Walk t68025(listed({listed({Value((-1000.0)), Value((num(n3_35680) - 0.069)), f3_35678}), listed({Value((num(n3_35680) - 0.069)), add(n3_35680, Value(0.069)), dark5_35683}), listed({add(n3_35680, Value(0.069)), Value((num(g_35681) - 0.069)), f3_35678}), listed({Value((num(g_35681) - 0.069)), add(g_35681, Value(0.069)), dark5_35683}), listed({add(g_35681, Value(0.069)), Value(1000.0), f3_35678})})); t68025.next();) { const Value t68026 = listOf(t68025.now()); Value lo_35698 = element(t68026, 0.0); Value hi_35699 = element(t68026, 1.0); Value c2_35700 = element(t68026, 2.0);
{
Value q2_35701 = f4192(lo_35698, hi_35699, p_35677);
if (less(lengthOf(q2_35701, SITE(41837)), Value(2.0), 1)) {
(void)f4196(q2_35701, c2_35700, S03_35638, S110_35639, step4_35643, P16_35636, at15_35637, V5_35642);
}
}
}
}
} else {
(void)f4196(p_35677, f3_35678, S03_35638, S110_35639, step4_35643, P16_35636, at15_35637, V5_35642);
}
return undefined;
}
// function 110074
Value w4193(const Call& c) { (void)c;   const Value q2_35688 = c.fn->held_()[0]; const Value r_35689 = c.fn->held_()[1];  Value v_35692 = c[0]; 
return Value((({ double t68044 = (num(element(q2_35688, 1.0)) - num(v_35692)); (t68044 * (num(element(r_35689, 1.0)) - num(v_35692))); }) < 0.0));
}
// go4 112675
Value f4288(Value s2_36488) { 
if (truthy(get(s2_36488, NM(1787), SITE(43067)))) {
return get(s2_36488, NM(1787), SITE(43068));
}
Value u_36489 = get(s2_36488, NM(1022), SITE(43069)); Value d_36490 = (truthy(u_36489) ? (equal(get(u_36489, NM(1779), SITE(43071)), TX(2507)) ? f4288(u_36489) : get(u_36489, NM(135), SITE(43070))) : Value(0.0));
(void)({ const Value t69561 = ({ const Value t69560 = d_36490; truthy(t69560) ? t69560 : Value(1e-9); }); set(s2_36488, NM(1787), t69561, SITE(43072)); t69561; });
(void)({ const Value t69562 = s2_36488; const Value t69564 = get(t69562, NM(135), SITE(43073)); const Value t69565 = add(t69564, d_36490); set(t69562, NM(135), t69565, SITE(43074)); t69565; });
return get(s2_36488, NM(1787), SITE(43075));
}
// function 112790
Value w4297(const Call& c) { (void)c;     Value q2_36524 = c[0]; 
return Value((Jround((num(get(q2_36524, NM(262), SITE(43119))) * 2.0)) / 2.0));
}
// faces2 112824
Value f4305(Value f3_36537, Value card4_36538, Value put7_36539, Value tone3_36540, Value V5_36541, Value cut3_36542) { Globals& G = *now_; if (missing(V5_36541)) V5_36541 = construct(G.Walls_3828, nullptr, uint32_t(0)); if (missing(cut3_36542)) cut3_36542 = null; 
Value c0_36543 = (truthy(cut3_36542) ? element(cut3_36542, 0.0) : Value((-1000000000.0))); Value c1_36544 = (truthy(cut3_36542) ? element(cut3_36542, 1.0) : Value(1000000000.0));
double W9_36547 = ({ Value t69637 = get(card4_36538, NM(261), SITE(43121)); (num(t69637) - num(get(card4_36538, NM(260), SITE(43122)))); }); double T5_36548 = ({ Value t69638 = get(card4_36538, NM(263), SITE(43123)); (num(t69638) - num(get(card4_36538, NM(262), SITE(43124)))); }); Value U2_36549 = Value(function(w4310, "U2", 2, {card4_36538, Value(W9_36547), Value(T5_36548)}, 2));
for (Walk t69639(get(f3_36537, NM(210), SITE(43125))); t69639.next();) { Value s2_36559 = t69639.now();
{
Box* at15_36565 = box();
Box* ex_36566 = box();
Box* eb_36567 = box();
Box* col_36570 = box();
Box* B13_36571 = box();
Box* D10_36572 = box();
Box* over23_36577 = box();
Value roof5_36560 = Value(function(w4311, "roof5", 2, {c0_36543, c1_36544, s2_36559, Value(reinterpret_cast<uint64_t>(D10_36572), 0), Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(col_36570), 0), tone3_36540, Value(reinterpret_cast<uint64_t>(over23_36577), 0), cut3_36542, card4_36538, Value(reinterpret_cast<uint64_t>(ex_36566), 0), Value(reinterpret_cast<uint64_t>(eb_36567), 0), U2_36549, V5_36541, Value(reinterpret_cast<uint64_t>(at15_36565), 0), f3_36537}, 0)); Value hull32_36561 = Value(function(w4321, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), s2_36559, Value(reinterpret_cast<uint64_t>(col_36570), 0), U2_36549, Value(reinterpret_cast<uint64_t>(ex_36566), 0), Value(reinterpret_cast<uint64_t>(eb_36567), 0), V5_36541, Value(reinterpret_cast<uint64_t>(at15_36565), 0)}, 0)); Value ring7_36562 = Value(function(w4327, "ring7", 4, {s2_36559, Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), Value(reinterpret_cast<uint64_t>(ex_36566), 0), Value(reinterpret_cast<uint64_t>(eb_36567), 0), V5_36541, Value(reinterpret_cast<uint64_t>(at15_36565), 0)}, 0)); Value round15_36563 = Value(function(w4329, "round15", 3, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), tone3_36540, U2_36549, card4_36538, V5_36541, Value(reinterpret_cast<uint64_t>(at15_36565), 0), Value(W9_36547), Value(T5_36548), Value(reinterpret_cast<uint64_t>(ex_36566), 0), Value(reinterpret_cast<uint64_t>(eb_36567), 0)}, 0));
if ((less(get(s2_36559, NM(260), SITE(43126)), c1_36544, 3) || less(get(s2_36559, NM(261), SITE(43127)), c0_36543, 2))) {
continue;
}
Value P16_36564 = ({ const Value t69640[] = {s2_36559}; call(put7_36539, undefined, t69640, uint32_t(1)); });
if (!truthy(P16_36564)) {
continue;
}
const Value t69641 = P16_36564; needObject(t69641); at15_36565->v = get(t69641, NM(54), SITE(43128)); ex_36566->v = get(t69641, NM(1789), SITE(43129)); eb_36567->v = get(t69641, NM(1790), SITE(43130)); col_36570->v = ({ const Value t69646 = f4342(s2_36559, card4_36538, tone3_36540); truthy(t69646) ? t69646 : (truthy(get(tone3_36540, NM(357), SITE(43137))) ? get(tone3_36540, NM(372), SITE(43131)) : ({ const Value t69642 = tone3_36540; ({ const Value t69643[] = {({ Value t69644 = get(s2_36559, NM(260), SITE(43132)); add(t69644, Value((0.12 * num(get(s2_36559, NM(4), SITE(43133)))))); }), ({ Value t69645 = get(s2_36559, NM(262), SITE(43134)); add(t69645, Value((0.4 * num(get(s2_36559, NM(209), SITE(43135)))))); })}; invoke(t69642, NM(1066), SITE(43136), t69643, uint32_t(2)); }); })); }); B13_36571->v = get(s2_36559, NM(135), SITE(43138)); D10_36572->v = get(s2_36559, NM(1009), SITE(43139)); Value r_36573 = get(s2_36559, NM(284), SITE(43140)); Value side7_36574 = ({ const Value t69647[] = {s2_36559, col_36570->v, tone3_36540}; call(G.flank3_3832, undefined, t69647, uint32_t(3)); }); Value rc_36575 = (truthy(r_36573) ? ({ const Value t69652 = f4342(r_36573, card4_36538, tone3_36540); truthy(t69652) ? t69652 : ({ const Value t69648 = tone3_36540; ({ const Value t69649[] = {Value((num(({ Value t69650 = get(r_36573, NM(260), SITE(43141)); add(t69650, get(r_36573, NM(261), SITE(43142))); })) / 2.0)), ({ Value t69651 = get(r_36573, NM(262), SITE(43143)); add(t69651, Value((0.3 * num(get(r_36573, NM(209), SITE(43144)))))); })}; invoke(t69648, NM(1066), SITE(43145), t69649, uint32_t(2)); }); }); }) : ({ const Value t69662 = ({ Value t69654; t69654 = ({ const Value t69655 = get(s2_36559, NM(1208), SITE(43146)); if (t69655.none()) goto L69653; get(t69655, NM(167), SITE(43147)); }); L69653: t69654; }); truthy(t69662) ? t69662 : (truthy(({ const Value t69661 = ({ const Value t69657 = get(s2_36559, NM(1785), SITE(43149)); !truthy(t69657) ? t69657 : get(tone3_36540, NM(1687), SITE(43150)); }); !truthy(t69661) ? t69661 : Value(({ Value t69660 = ({ const Value t69658[] = {col_36570->v}; call(G.lum_3811, undefined, t69658, uint32_t(1)); }); less(t69660, Value((1.3 * num(({ const Value t69659[] = {get(tone3_36540, NM(1687), SITE(43151))}; call(G.lum_3811, undefined, t69659, uint32_t(1)); })))), 1); })); })) ? get(tone3_36540, NM(1687), SITE(43148)) : ({ const Value t69656[] = {col_36570->v, Value(0.72)}; call(G.dark3_3839, undefined, t69656, uint32_t(2)); })); }));

over23_36577->v = Value(array());

if (truthy(({ const Value t69663 = cut3_36542; !truthy(t69663) ? t69663 : Value(!equal(get(s2_36559, NM(57), SITE(43152)), TX(2508))); }))) {
{
double m3_36761 = (num(({ Value t69664 = get(s2_36559, NM(260), SITE(43153)); add(t69664, get(s2_36559, NM(261), SITE(43154))); })) / 2.0);
if ((less(Value(m3_36761), c0_36543, 0) || less(Value(m3_36761), c1_36544, 3))) {
continue;
}
}
}
if (equal(get(s2_36559, NM(57), SITE(43155)), TX(1954))) {
{
(void)({ const Value t69665[] = {get(s2_36559, NM(259), SITE(43156)), s2_36559, get(s2_36559, NM(290), SITE(43157))}; call(round15_36563, undefined, t69665, uint32_t(3)); });
if (truthy(get(P16_36564, NM(1060), SITE(43158)))) {
{
Value g_36762 = ({ const Value t69666[] = {get(s2_36559, NM(259), SITE(43159)), add(get(s2_36559, NM(262), SITE(43160)), Value(0.1))}; call(G.span5_3808, undefined, t69666, uint32_t(2)); });
if (truthy(g_36762)) {
(void)({ const Value t69667[] = {Value(({ Value t69668 = element(g_36762, 1.0); (num(t69668) - num(element(g_36762, 0.0))); })), Value(({ Value t69669 = get(s2_36559, NM(262), SITE(43161)); (num(t69669) - num(get(P16_36564, NM(1060), SITE(43162)))); })), get(s2_36559, NM(262), SITE(43163)), (truthy(get(P16_36564, NM(370), SITE(43167))) ? ({ const Value t69670[] = {({ const Value t69671 = get(s2_36559, NM(167), SITE(43164)); truthy(t69671) ? t69671 : get(tone3_36540, NM(1041), SITE(43165)); }), Value(0.8)}; call(G.dark3_3839, undefined, t69670, uint32_t(2)); }) : get(tone3_36540, NM(1041), SITE(43166)))}; call(ring7_36562, undefined, t69667, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_36559, NM(57), SITE(43168)), TX(2509))) {
(void)call(hull32_36561, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_36559, NM(57), SITE(43169)), TX(974))) {
{
Value g_36763 = ({ const Value t69672[] = {({ const double t69674 = (({ Value t69673 = get(s2_36559, NM(4), SITE(43170)); (num(t69673) - num(get(s2_36559, NM(13), SITE(43171)))); }) / 2.0); truthy(t69674) ? Value(t69674) : get(s2_36559, NM(4), SITE(43172)); }), Value(0.0), Value((num(D10_36572->v) / 2.0))}; call(G.clamp4_256, undefined, t69672, uint32_t(3)); });
(void)({ const Value t69675[] = {({ Obj* t69676 = object(4); copyInto(t69676, s2_36559); t69676->put(NM(221), Value(({ Value t69677 = get(s2_36559, NM(221), SITE(43173)); Jmax(num(t69677), (0.36 * num(get(s2_36559, NM(209), SITE(43174))))); }))); t69676->put(NM(1774), Value(({ Value t69678 = get(s2_36559, NM(1774), SITE(43175)); Jmax(num(t69678), (0.36 * num(get(s2_36559, NM(209), SITE(43176))))); }))); t69676->put(NM(657), g_36763); Value{t69676}; }), null}; call(roof5_36560, undefined, t69675, uint32_t(2)); });
Value e_36764 = ({ const Value t69681 = ({ const Value t69679 = f4306(get(s2_36559, NM(259), SITE(43177)), cut3_36542, c0_36543, c1_36544); !truthy(t69679) ? t69679 : Value(less(get(P16_36564, NM(1060), SITE(43178)), Value(0.3), 1)); }); !truthy(t69681) ? t69681 : ({ const Value t69680[] = {get(s2_36559, NM(259), SITE(43179)), add(get(s2_36559, NM(262), SITE(43180)), Value(0.15))}; call(G.span5_3808, undefined, t69680, uint32_t(2)); }); });
if (truthy(e_36764)) {
{
Value d_36765 = get(P16_36564, NM(1060), SITE(43181)); double w_36766 = (0.8 * num(d_36765)); Value y12_36767 = add(get(s2_36559, NM(262), SITE(43182)), Value(0.05)); double y_36768 = (num(y12_36767) - num(d_36765)); Value c2_36769 = ({ const Value t69682 = get(tone3_36540, NM(278), SITE(43183)); truthy(t69682) ? t69682 : col_36570->v; }); double k_36770 = 0.62; double h4_36771 = 0.78; Value l_36772 = listed({listed({element(e_36764, 0.0), B13_36571->v}), listed({element(e_36764, 1.0), B13_36571->v}), listed({element(e_36764, 1.0), add(B13_36571->v, D10_36572->v)}), listed({element(e_36764, 0.0), add(B13_36571->v, D10_36572->v)})}); Value o_36773 = listed({listed({Value((num(element(e_36764, 0.0)) - w_36766)), Value((num(B13_36571->v) - w_36766))}), listed({add(element(e_36764, 1.0), Value(w_36766)), Value((num(B13_36571->v) - w_36766))}), listed({add(element(e_36764, 1.0), Value(w_36766)), add(add(B13_36571->v, D10_36572->v), Value(w_36766))}), listed({Value((num(element(e_36764, 0.0)) - w_36766)), add(add(B13_36571->v, D10_36572->v), Value(w_36766))})}); Value N8_36774 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_36775 = box(Value(0.0));
for (bool t69683 = false;; t69683 = true) { if (t69683) { i_36775 = box(i_36775->v); (i_36775->v = Value((num(i_36775->v) + 1.0)));
 } if (!less(i_36775->v, Value(4.0), 0)) break;
{
double j_36776 = Jmod(num(add(i_36775->v, Value(1.0))), 4.0);
(void)({ Value t69685 = listed({listed({element(element(l_36772, i_36775->v), 0.0), y12_36767, element(element(l_36772, i_36775->v), 1.0)}), listed({element(element(l_36772, j_36776), 0.0), y12_36767, element(element(l_36772, j_36776), 1.0)}), listed({element(element(o_36773, j_36776), 0.0), Value(y_36768), element(element(o_36773, j_36776), 1.0)}), listed({element(element(o_36773, i_36775->v), 0.0), Value(y_36768), element(element(o_36773, i_36775->v), 1.0)})}); double t69686 = G.ROOF6_3835; Value t69687 = ({ double t69684 = (num(element(element(N8_36774, i_36775->v), 0.0)) * h4_36771); f4340(Value(t69684), k_36770, (num(element(element(N8_36774, i_36775->v), 1.0)) * h4_36771), ex_36566, eb_36567); }); f4343(t69685, t69686, c2_36769, t69687, Value(function(w4347, "", 3, {Value(reinterpret_cast<uint64_t>(i_36775), 0)}, 2)), undefined, V5_36541, at15_36565); });
}
} }
}
}
}
} else {
{
Box* blind_36792 = box();
Value p0_36780 = f4306(get(s2_36559, NM(259), SITE(43184)), cut3_36542, c0_36543, c1_36544);
if (!truthy(p0_36780)) {
continue;
}
Value p_36781 = ({ const Value t69688[] = {p0_36780}; call(G.ccw_3822, undefined, t69688, uint32_t(1)); });
if (!truthy(get(s2_36559, NM(1785), SITE(43185)))) {
(void)({ Value t69690 = Value(function(w4348, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36571), 0)}, 2)); Value t69691 = f4340(Value(0.0), 0.0, (-1.0), ex_36566, eb_36567); f4345(p0_36780, t69690, t69691, ({ const Value t69689 = get(s2_36559, NM(167), SITE(43186)); truthy(t69689) ? t69689 : col_36570->v; }), U2_36549, over23_36577, s2_36559, f3_36537, V5_36541, at15_36565); });
}
for (Walk t69692(({ const Value t69693[] = {p_36781}; call(G.pieces2_3826, undefined, t69693, uint32_t(1)); })); t69692.next();) { Value e2_36794 = t69692.now();
(void)({ Value t69697 = ({ const Value t69694 = e2_36794; ({ const Value t69695[] = {Value(function(w4349, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0)}, 2))}; invoke(t69694, NM(16), SITE(43187), t69695, uint32_t(1)); }); }); double t69698 = G.PLAIN5_3836; Value t69699 = ({ const Value t69696[] = {col_36570->v, Value(0.9)}; call(G.dark3_3839, undefined, t69696, uint32_t(2)); }); f4343(t69697, t69698, t69699, f4340(Value(0.0), 0.0, 1.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
Value e_36782 = get(s2_36559, NM(289), SITE(43188)); bool tall2_36783 = (equal(get(s2_36559, NM(1779), SITE(43189)), TX(1880)) || (!truthy(get(s2_36559, NM(145), SITE(43190))) && (((less(get(s2_36559, NM(989), SITE(43191)), Value(2.0), 1) && less(get(s2_36559, NM(4), SITE(43192)), Value(4.0), 1)) && less(D10_36572->v, Value(3.0), 1)) || (((((!truthy(r_36573) && !truthy(get(s2_36559, NM(1208), SITE(43193)))) && ({ Value t69700 = get(s2_36559, NM(13), SITE(43194)); less(t69700, Value((0.8 * num(get(s2_36559, NM(484), SITE(43195))))), 1); })) && ((less(lengthOf(e_36782, SITE(43196)), Value(9.0), 1) || (less(get(s2_36559, NM(209), SITE(43197)), Value(14.0), 1) && less(get(s2_36559, NM(1622), SITE(43198)), Value(6.0), 1))) || (less(get(s2_36559, NM(209), SITE(43199)), Value(30.0), 1) && less(get(s2_36559, NM(4), SITE(43200)), Value(10.0), 1)))) && less(get(s2_36559, NM(4), SITE(43201)), Value(4.0), 1)) && !truthy(({ const Value t69701 = get(f3_36537, NM(210), SITE(43202)); ({ const Value t69702[] = {Value(function(w4350, "", 1, {s2_36559, Value(reinterpret_cast<uint64_t>(B13_36571), 0)}, 2))}; invoke(t69701, NM(56), SITE(43203), t69702, uint32_t(1)); }); }))))));
const Value t69703 = (((!tall2_36783 && less(lengthOf(e_36782, SITE(43204)), Value(1.0), 1)) && less(D10_36572->v, Value(3.0), 1)) ? f4292(s2_36559, D10_36572->v) : G.BARE4_3830); needObject(t69703); Value win3_36784 = get(t69703, NM(304), SITE(43205)); Value y02_36785 = get(t69703, NM(262), SITE(43206)); Value dy_36786 = get(t69703, NM(273), SITE(43207)); Value nc_36787 = get(t69703, NM(1788), SITE(43208));
Value mute_36788 = Value(array());
if (tall2_36783) {
{
for (Walk t69704(({ const Value t69706 = get(f3_36537, NM(266), SITE(43209)); truthy(t69706) ? t69706 : Value(array()); })); t69704.next();) { const Value t69705 = listOf(t69704.now()); Value x_36797 = element(t69705, 0.0); Value y_36798 = element(t69705, 1.0); Value h4_36799 = element(t69705, 2.0);
if ((((less(x_36797, Value((num(get(s2_36559, NM(260), SITE(43210))) - 0.2)), 1) && less(x_36797, add(get(s2_36559, NM(261), SITE(43211)), Value(0.2)), 0)) && less(y_36798, Value((num(get(s2_36559, NM(262), SITE(43212))) - 0.2)), 1)) && less(y_36798, add(get(s2_36559, NM(263), SITE(43213)), Value(0.2)), 0))) {
(void)({ const Value t69707 = mute_36788; ({ const Value t69708[] = {listed({Value((less(y_36798, add(get(s2_36559, NM(262), SITE(43214)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_36798) - (1.1 * num(h4_36799))) - 0.15))), add(add(y_36798, Value((1.1 * num(h4_36799)))), Value(0.15))})}; invoke(t69707, NM(2), SITE(43215), t69708, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t69709 = mute_36788; ({ const Value t69710[] = {Value(function(w4351, "", 2, {}, 2))}; invoke(t69709, NM(68), SITE(43216), t69710, uint32_t(1)); }); });

Value wall5_36790 = Value(function(w4353, "wall5", 3, {side7_36574, mute_36788, Value(reinterpret_cast<uint64_t>(blind_36792), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), Value(reinterpret_cast<uint64_t>(ex_36566), 0), Value(reinterpret_cast<uint64_t>(eb_36567), 0), Value(tall2_36783), Value(reinterpret_cast<uint64_t>(B13_36571), 0), s2_36559, U2_36549, c0_36543, c1_36544, win3_36784, nc_36787, y02_36785, dy_36786, V5_36541, Value(reinterpret_cast<uint64_t>(at15_36565), 0), f3_36537, tone3_36540, card4_36538, Value(W9_36547), Value(T5_36548)}, 2));

blind_36792->v = Value((((((((((((!truthy(win3_36784) && !tall2_36783) && !truthy(get(s2_36559, NM(1785), SITE(43217)))) && !truthy(get(P16_36564, NM(370), SITE(43218)))) && less(get(s2_36559, NM(1622), SITE(43219)), Value(3.0), 1)) && less(get(s2_36559, NM(262), SITE(43220)), Value(1.0), 0)) && less(get(s2_36559, NM(209), SITE(43221)), Value(2.6), 1)) && less(get(s2_36559, NM(209), SITE(43222)), Value(8.5), 0)) && less(get(s2_36559, NM(4), SITE(43223)), Value(4.0), 1)) && less(get(s2_36559, NM(4), SITE(43224)), Value(30.0), 0)) && less(D10_36572->v, Value(5.0), 1)) && less(D10_36572->v, Value(30.0), 0)));
{ double i_36874 = 0.0;
for (; ({ double t69712 = i_36874; less(Value(t69712), lengthOf(p_36781, SITE(43225)), 0); }); (i_36874 = (i_36874 + 1.0))) {
{
Value a2_36875 = element(p_36781, i_36874); Value b_36876 = element(p_36781, ({ double t69713 = (i_36874 + 1.0); Jmod(t69713, num(lengthOf(p_36781, SITE(43226)))); })); double dx_36877 = ({ Value t69714 = element(b_36876, 0.0); (num(t69714) - num(element(a2_36875, 0.0))); }); double dy__36878 = ({ Value t69715 = element(b_36876, 1.0); (num(t69715) - num(element(a2_36875, 1.0))); }); double g_36879 = Jhypot(dx_36877, dy__36878);
if (truthy(({ const bool t69716 = (g_36879 < 0.03); t69716 ? Value(t69716) : f4309(a2_36875, b_36876, cut3_36542, c0_36543, c1_36544); }))) {
continue;
}
double nx_36880 = (dy__36878 / g_36879); double ny_36881 = ((-dx_36877) / g_36879); Value q2_36882 = listed({listed({element(a2_36875, 0.0), element(a2_36875, 1.0), B13_36571->v}), listed({element(a2_36875, 0.0), element(a2_36875, 1.0), add(B13_36571->v, D10_36572->v)}), listed({element(b_36876, 0.0), element(b_36876, 1.0), add(B13_36571->v, D10_36572->v)}), listed({element(b_36876, 0.0), element(b_36876, 1.0), B13_36571->v})});
if (less(({ const Value t69717[] = {Value(nx_36880)}; call(G.abs10_3806, undefined, t69717, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_36883 = (truthy(({ const Value t69725 = ({ const Value t69723 = ({ const Value t69721 = ({ const Value t69719 = r_36573; !truthy(t69719) ? t69719 : Value(!equal(get(r_36573, NM(57), SITE(43229)), TX(1954))); }); !truthy(t69721) ? t69721 : Value(({ Value t69720 = get(r_36573, NM(657), SITE(43230)); equal(t69720, ({ 0.0; undefined; })); })); }); !truthy(t69723) ? t69723 : Value(({ Value t69722 = get(r_36573, NM(262), SITE(43231)); less(t69722, add(get(s2_36559, NM(262), SITE(43232)), Value(1.0)), 1); })); }); !truthy(t69725) ? t69725 : ({ const Value t69724[] = {r_36573, Value((nx_36880 > 0.0))}; call(G.hips_3840, undefined, t69724, uint32_t(2)); }); })) ? f4352(q2_36882, Value(({ Value t69718 = get(s2_36559, NM(263), SITE(43227)); Jmin(num(t69718), num(add(get(r_36573, NM(262), SITE(43228)), Value(0.02)))); })), (-1.0)) : q2_36882);
if (truthy(e2_36883)) {
(void)f4353(e2_36883, element(a2_36875, 0.0), Value(Jsign(nx_36880)), side7_36574, mute_36788, blind_36792, D10_36572, ex_36566, eb_36567, tall2_36783, B13_36571, s2_36559, U2_36549, c0_36543, c1_36544, win3_36784, nc_36787, y02_36785, dy_36786, V5_36541, at15_36565, f3_36537, tone3_36540, card4_36538, W9_36547, T5_36548);
}
}
} else {
if ((ny_36881 < 0.0)) {
{
if ((less(({ const Value t69726[] = {Value(nx_36880)}; call(G.abs10_3806, undefined, t69726, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_36559, NM(262), SITE(43233)), Value(1.4), 1) && !truthy(get(s2_36559, NM(1022), SITE(43234)))))) {
(void)({ double t69728 = G.PLAIN5_3836; Value t69729 = ({ const Value t69727[] = {col_36570->v, Value(0.5)}; call(G.dark3_3839, undefined, t69727, uint32_t(2)); }); f4343(q2_36882, t69728, t69729, f4340(Value(nx_36880), ny_36881, 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
}
} else {
if (truthy(({ const Value t69730 = r_36573; !truthy(t69730) ? t69730 : Value((ny_36881 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_36559, NM(1208), SITE(43235)))) {
continue;
} else {
(void)({ double t69733 = ((ny_36881 > 0.97) ? G.PLAIN5_3836 : G.ROOF6_3835); Value t69734 = ({ const Value t69732 = get(tone3_36540, NM(278), SITE(43236)); truthy(t69732) ? t69732 : ((ny_36881 > 0.97) ? (less(get(s2_36559, NM(4), SITE(43238)), Value(2.0), 0) ? ({ const Value t69731[] = {col_36570->v, Value(0.8)}; call(G.dark3_3839, undefined, t69731, uint32_t(2)); }) : get(tone3_36540, NM(577), SITE(43237))) : rc_36575); }); Value t69735 = f4340(Value(nx_36880), ny_36881, 0.0, ex_36566, eb_36567); f4343(q2_36882, t69733, t69734, t69735, Value(function(w4368, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36571), 0)}, 2)), undefined, V5_36541, at15_36565); });
}
}
}
}
}
} }
if (truthy(get(s2_36559, NM(1208), SITE(43239)))) {
{
Value t_36887 = get(s2_36559, NM(1208), SITE(43240)); double o_36888 = 0.45; double xm_36890 = (num(({ Value t69736 = get(s2_36559, NM(260), SITE(43241)); add(t69736, get(s2_36559, NM(261), SITE(43242))); })) / 2.0); Value top3_36891 = get(t_36887, NM(263), SITE(43243)); Value C6_36892 = ({ const Value t69737 = get(tone3_36540, NM(278), SITE(43244)); truthy(t69737) ? t69737 : rc_36575; });
Value ax2_36893 = Value(xm_36890);
for (Walk t69738(get(t_36887, NM(259), SITE(43245))); t69738.next();) { Value q2_36899 = t69738.now();
if (({ Value t69739 = element(q2_36899, 1.0); less(t69739, Value((num(top3_36891) - 0.02)), 1); })) {
(void)(ax2_36893 = element(q2_36899, 0.0));
}
}
Value ax0_36894 = ax2_36893;
for (Walk t69740(listed({listed({get(t_36887, NM(260), SITE(43246)), Value((-1.0))}), listed({get(t_36887, NM(261), SITE(43247)), Value(1.0)})})); t69740.next();) { const Value t69741 = listOf(t69740.now()); Value xx_36900 = element(t69741, 0.0); Value sx_36901 = element(t69741, 1.0);
{
Box* x_36902 = box(xx_36900); Value ax3_36903 = ax0_36894; Value top4_36904 = get(t_36887, NM(263), SITE(43248)); Box* y_36905 = box(Value(f4369(x_36902->v, true, t_36887)));

if ((less(Value(({ Value t69742 = x_36902->v; Jmax(num(t69742), num(ax3_36903)); })), c0_36543, 2) || less(Value(({ Value t69743 = x_36902->v; Jmin(num(t69743), num(ax3_36903)); })), c1_36544, 3))) {
continue;
}
{
Value v_36911 = ({ const Value t69744[] = {ax3_36903, c0_36543, c1_36544}; call(G.clamp4_256, undefined, t69744, uint32_t(3)); }); Value w_36912 = ({ const Value t69745[] = {x_36902->v, c0_36543, c1_36544}; call(G.clamp4_256, undefined, t69745, uint32_t(3)); });
(void)(top4_36904 = f4370(v_36911, xx_36900, t_36887, ax0_36894));
(void)(y_36905->v = f4370(w_36912, xx_36900, t_36887, ax0_36894));
(void)(ax3_36903 = v_36911);
(void)(x_36902->v = w_36912);
}
double g_36907 = ({ const double t69749 = ({ double t69748 = ({ Value t69746 = top4_36904; (num(t69746) - num(y_36905->v)); }); Jhypot(t69748, ({ Value t69747 = ax3_36903; (num(t69747) - num(x_36902->v)); })); }); truthy(t69749) ? t69749 : 1.0; }); Value n3_36908 = ({ double t69753 = ((num(sx_36901) * ({ Value t69750 = top4_36904; (num(t69750) - num(y_36905->v)); })) / g_36907); f4340(Value(t69753), (num(({ const Value t69751[] = {Value(({ Value t69752 = ax3_36903; (num(t69752) - num(x_36902->v)); }))}; call(G.abs10_3806, undefined, t69751, uint32_t(1)); })) / g_36907), 0.0, ex_36566, eb_36567); }); double th2_36909 = 0.22;
(void)({ Value t69754 = listed({listed({x_36902->v, y_36905->v, Value((num(B13_36571->v) - o_36888))}), listed({x_36902->v, y_36905->v, add(add(B13_36571->v, D10_36572->v), Value(o_36888))}), listed({ax3_36903, top4_36904, add(add(B13_36571->v, D10_36572->v), Value(o_36888))}), listed({ax3_36903, top4_36904, Value((num(B13_36571->v) - o_36888))})}); double t69755 = G.ROOF6_3835; f4343(t69754, t69755, C6_36892, n3_36908, Value(function(w4371, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(x_36902), 0), Value(reinterpret_cast<uint64_t>(y_36905), 0)}, 2)), undefined, V5_36541, at15_36565); });
(void)({ Value t69757 = listed({listed({x_36902->v, Value((num(y_36905->v) - th2_36909)), Value((num(B13_36571->v) - o_36888))}), listed({x_36902->v, Value((num(y_36905->v) - th2_36909)), add(add(B13_36571->v, D10_36572->v), Value(o_36888))}), listed({ax3_36903, Value((num(top4_36904) - th2_36909)), add(add(B13_36571->v, D10_36572->v), Value(o_36888))}), listed({ax3_36903, Value((num(top4_36904) - th2_36909)), Value((num(B13_36571->v) - o_36888))})}); double t69758 = G.PLAIN5_3836; Value t69759 = ({ const Value t69756[] = {rc_36575, Value(0.5)}; call(G.dark3_3839, undefined, t69756, uint32_t(2)); }); f4343(t69757, t69758, t69759, f4340(Value(0.0), (-1.0), 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
(void)({ Value t69761 = listed({listed({x_36902->v, Value((num(y_36905->v) - th2_36909)), Value((num(B13_36571->v) - o_36888))}), listed({x_36902->v, y_36905->v, Value((num(B13_36571->v) - o_36888))}), listed({x_36902->v, y_36905->v, add(add(B13_36571->v, D10_36572->v), Value(o_36888))}), listed({x_36902->v, Value((num(y_36905->v) - th2_36909)), add(add(B13_36571->v, D10_36572->v), Value(o_36888))})}); double t69762 = G.PLAIN5_3836; Value t69763 = ({ const Value t69760[] = {rc_36575, Value(0.8)}; call(G.dark3_3839, undefined, t69760, uint32_t(2)); }); f4343(t69761, t69762, t69763, f4340(sx_36901, 0.0, 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
}
{
Value q2_36916 = f4306(get(t_36887, NM(259), SITE(43249)), cut3_36542, c0_36543, c1_36544);
if (truthy(q2_36916)) {
(void)({ Value t69764 = Value(function(w4372, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(o_36888)}, 2)); f4345(q2_36916, t69764, f4340(Value(0.0), 0.0, (-1.0), ex_36566, eb_36567), rc_36575, U2_36549, over23_36577, s2_36559, f3_36537, V5_36541, at15_36565); });
}
}
if ((less(get(t_36887, NM(260), SITE(43250)), c0_36543, 1) && less(get(t_36887, NM(261), SITE(43251)), c1_36544, 0))) {
(void)({ Value t69768 = ({ const Value t69766 = ({ const Value t69765[] = {listed({listed({get(t_36887, NM(260), SITE(43252)), Value(f4369(get(t_36887, NM(260), SITE(43253)), true, t_36887))}), listed({ax2_36893, top3_36891}), listed({get(t_36887, NM(261), SITE(43254)), Value(f4369(get(t_36887, NM(261), SITE(43255)), true, t_36887))}), listed({ax2_36893, Value((num(top3_36891) - 0.3))})})}; call(G.ccw_3822, undefined, t69765, uint32_t(1)); }); ({ const Value t69767[] = {Value(function(w4373, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), Value(o_36888)}, 2))}; invoke(t69766, NM(16), SITE(43256), t69767, uint32_t(1)); }); }); double t69769 = G.PLAIN5_3836; f4343(t69768, t69769, rc_36575, f4340(Value(0.0), 0.0, 1.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
}
}
if (truthy(r_36573)) {
(void)({ const Value t69770[] = {r_36573, wall5_36790}; call(roof5_36560, undefined, t69770, uint32_t(2)); });
}
if (less(get(P16_36564, NM(1060), SITE(43257)), Value(0.05), 1)) {
{
Value y12_36918 = add(get(s2_36559, NM(262), SITE(43258)), Value(0.02)); double y_36919 = (num(y12_36918) - num(get(P16_36564, NM(1060), SITE(43259)))); Value c2_36920 = (truthy(get(P16_36564, NM(370), SITE(43263))) ? ({ const Value t69771[] = {({ const Value t69772 = get(s2_36559, NM(167), SITE(43260)); truthy(t69772) ? t69772 : get(tone3_36540, NM(1041), SITE(43261)); }), Value(0.8)}; call(G.dark3_3839, undefined, t69771, uint32_t(2)); }) : get(tone3_36540, NM(1041), SITE(43262))); Value g_36921 = ({ const Value t69775 = ({ const Value t69774 = ({ const Value t69773[] = {get(s2_36559, NM(259), SITE(43264)), add(get(s2_36559, NM(262), SITE(43265)), Value(0.15))}; call(G.span5_3808, undefined, t69773, uint32_t(2)); }); truthy(t69774) ? t69774 : listed({get(s2_36559, NM(260), SITE(43266)), get(s2_36559, NM(261), SITE(43267))}); }); ({ const Value t69776[] = {Value(function(w4374, "", 1, {c0_36543, c1_36544}, 2))}; invoke(t69775, NM(16), SITE(43268), t69776, uint32_t(1)); }); });
(void)({ Value t69777 = listed({listed({element(g_36921, 0.0), Value(y_36919), B13_36571->v}), listed({element(g_36921, 1.0), Value(y_36919), B13_36571->v}), listed({element(g_36921, 1.0), y12_36918, B13_36571->v}), listed({element(g_36921, 0.0), y12_36918, B13_36571->v})}); double t69778 = G.PLAIN5_3836; f4343(t69777, t69778, c2_36920, f4340(Value(0.0), 0.0, (-1.0), ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
for (Walk t69779(listed({listed({element(g_36921, 0.0), Value((-1.0))}), listed({element(g_36921, 1.0), Value(1.0)})})); t69779.next();) { const Value t69780 = listOf(t69779.now()); Value x_36923 = element(t69780, 0.0); Value sx_36924 = element(t69780, 1.0);
if ((less(x_36923, c0_36543, 1) && less(x_36923, c1_36544, 0))) {
(void)({ Value t69781 = listed({listed({x_36923, Value(y_36919), B13_36571->v}), listed({x_36923, Value(y_36919), add(B13_36571->v, D10_36572->v)}), listed({x_36923, y12_36918, add(B13_36571->v, D10_36572->v)}), listed({x_36923, y12_36918, B13_36571->v})}); double t69782 = G.PLAIN5_3836; f4343(t69781, t69782, c2_36920, f4340(sx_36924, 0.0, 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
}
(void)({ Value t69783 = listed({listed({element(g_36921, 0.0), Value(y_36919), add(B13_36571->v, D10_36572->v)}), listed({element(g_36921, 1.0), Value(y_36919), add(B13_36571->v, D10_36572->v)}), listed({element(g_36921, 1.0), y12_36918, add(B13_36571->v, D10_36572->v)}), listed({element(g_36921, 0.0), y12_36918, add(B13_36571->v, D10_36572->v)})}); double t69784 = G.PLAIN5_3836; f4343(t69783, t69784, c2_36920, f4340(Value(0.0), 0.0, 1.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
}
}
}
}
}
if (truthy(({ const Value t69785 = r_36573; !truthy(t69785) ? t69785 : Value(equal(get(r_36573, NM(57), SITE(43269)), TX(1954))); }))) {
{
(void)({ const double t69786 = 0.0; set(over23_36577->v, NM(55), Value(t69786), SITE(43270)); t69786; });
(void)({ const Value t69787[] = {get(r_36573, NM(259), SITE(43271)), r_36573, Value(false)}; call(round15_36563, undefined, t69787, uint32_t(3)); });
}
}
}
}
return V5_36541;
}
// skin3 112941
Value f4345(Value p_36748, Value b_36749, Value n3_36750, Value c2_36751, Value U2_36549, Box* over23_36577, Value s2_36559, Value f3_36537, Value V5_36541, Box* at15_36565) { Globals& G = *now_; 
Value l_36752 = ({ const Value t70008[] = {p_36748}; call(G.pieces2_3826, undefined, t70008, uint32_t(1)); }); Value gone2_36753 = Value(array());
for (Walk t70009(f4344(b_36749, over23_36577, s2_36559, f3_36537)); t70009.next();) { Value q2_36755 = t70009.now();
{
const Value t70011 = listOf(({ const Value t70010[] = {l_36752, q2_36755}; call(G.without3_3825, undefined, t70010, uint32_t(2)); })); Value a2_36756 = element(t70011, 0.0); Value g_36757 = element(t70011, 1.0);
(void)(l_36752 = a2_36756);
(void)({ const Value t70012 = gone2_36753; ({ Arr* t70013 = array(1); spread(t70013, g_36757); const Value t70013r = invoke(t70012, NM(2), SITE(43414), t70013->a, uint32_t(t70013->n)); keep(t70013); t70013r; }); });
}
}
Value z_36754 = Value(function(w4346, "z", 1, {b_36749}, 2));
for (Walk t70014(l_36752); t70014.next();) { Value q2_36759 = t70014.now();
(void)({ Value t70017 = ({ const Value t70015 = q2_36759; ({ const Value t70016[] = {z_36754}; invoke(t70015, NM(16), SITE(43415), t70016, uint32_t(1)); }); }); f4343(t70017, G.SKIN7_3833, c2_36751, n3_36750, U2_36549, undefined, V5_36541, at15_36565); });
}
for (Walk t70018(gone2_36753); t70018.next();) { Value q2_36760 = t70018.now();
(void)({ Value t70021 = ({ const Value t70019 = q2_36760; ({ const Value t70020[] = {z_36754}; invoke(t70019, NM(16), SITE(43416), t70020, uint32_t(1)); }); }); f4343(t70021, G.PLAIN5_3836, c2_36751, n3_36750, undefined, undefined, V5_36541, at15_36565); });
}
return undefined;
}
// plate6 113756
Value f4466(double i_37483, double n3_37484, Value wide4_37485, Value x_37456, double X_37457, double s2_37462, Value Y_37458) { 
(void)({ const Value t71000 = TX(2527); set(x_37456, NM(27), t71000, SITE(44275)); t71000; });
(void)({ const Value t71001 = x_37456; invoke(t71001, NM(186), SITE(44276), nullptr, uint32_t(0)); });
(void)({ const Value t71002 = x_37456; ({ const Value t71003[] = {Value(((X_37457 - num(wide4_37485)) - 13.0)), Value((num(f4464(Value(i_37483), Y_37458, s2_37462)) - 10.0)), add(wide4_37485, Value(11.0)), Value(((s2_37462 * (n3_37484 - 1.0)) + 20.0)), Value(5.0)}; invoke(t71002, NM(1546), SITE(44277), t71003, uint32_t(5)); }); });
(void)({ const Value t71004 = x_37456; invoke(t71004, NM(188), SITE(44278), nullptr, uint32_t(0)); });
return undefined;
}
// line9 115231
Value f4578(Value p_38211, Value X_38199, Value k_38203, Value b_38200, Value e_38198) { 
double d_38212 = 0.006; Value w_38213 = listed({Value((num(element(X_38199, 0.0)) * d_38212)), Value(0.0), Value((num(element(X_38199, 2.0)) * d_38212))});
for (Walk t72558(listed({listed({element(k_38203, 0.0), Value((-1.0))}), listed({element(k_38203, 0.0), Value(1.0)}), listed({p_38211, Value(1.0)}), listed({element(k_38203, 0.0), Value((-1.0))}), listed({p_38211, Value(1.0)}), listed({p_38211, Value((-1.0))})})); t72558.next();) { const Value t72559 = listOf(t72558.now()); Value o_38217 = element(t72559, 0.0); Value g_38218 = element(t72559, 1.0);
(void)f4576(f4579(o_38217, g_38218, w_38213), 0.012, 0.012, b_38200, e_38198);
}
return undefined;
}
// tone3 115570
Value f4635(double i2_38553, double j_38554, double ledge_38555, Value l_38503, Value sd_38490, double z_38499, Value N8_38537, double i0_38532, Value ga_38541, Value gb_38542, Value c2_38535) { Globals& G = *now_; 
Value s2_38556 = get(element(l_38503, i2_38553), NM(78), SITE(45539)); Value p_38557 = ({ const Value t73000 = element(l_38503, (i2_38553 - 1.0)); truthy(t73000) ? t73000 : element(l_38503, i2_38553); }); Value q2_38558 = ({ const Value t73001 = element(l_38503, (i2_38553 + 1.0)); truthy(t73001) ? t73001 : element(l_38503, i2_38553); }); double turn6_38559 = ({ double t73004 = ({ Value t73002 = element(get(q2_38558, NM(150), SITE(45540)), j_38554); (num(t73002) - num(element(get(p_38557, NM(150), SITE(45541)), j_38554))); }); (t73004 / Jmax(6.0, ({ Value t73003 = get(q2_38558, NM(78), SITE(45542)); (num(t73003) - num(get(p_38557, NM(78), SITE(45543)))); }))); }); double k_38560 = (num(({ double t73010 = ({ double t73008 = ({ double t73007 = (0.95 + (0.13 * num(({ const Value t73005[] = {sd_38490, Value(1619.0), Value(((num(s2_38556) / 41.0) + (j_38554 * 0.8))), Value((z_38499 + (j_38554 * 0.9)))}; call(G.noise2_262, undefined, t73005, uint32_t(4)); })))); (t73007 + (0.05 * num(({ const Value t73006[] = {sd_38490, Value(1623.0), Value(((num(s2_38556) / 12.0) + (j_38554 * 3.0)))}; call(G.noise_261, undefined, t73006, uint32_t(3)); })))); }); (t73008 + ((0.06 * j_38554) / num(N8_38537))); }); add(Value(t73010), ({ const Value t73009[] = {Value((turn6_38559 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_256, undefined, t73009, uint32_t(3)); })); })) * (truthy(ledge_38555) ? 1.1 : 1.0)); Value u_38561 = (truthy(ledge_38555) ? ({ const Value t73011[] = {Value((0.24 + (0.5 * num(({ const Value t73012[] = {sd_38490, Value(1622.0), Value((num(s2_38556) / 26.0)), Value(j_38554)}; call(G.noise2_262, undefined, t73012, uint32_t(4)); })))))}; call(G.clamp4_256, undefined, t73011, uint32_t(1)); }) : Value(0.0)); Value g_38562 = ((i2_38553 == i0_38532) ? ga_38541 : gb_38542);
return listed({Value((num(({ Value t73014 = element(c2_38535, 0.0); add(t73014, Value((({ Value t73013 = element(g_38562, 0.0); (num(t73013) - num(element(c2_38535, 0.0))); }) * num(u_38561)))); })) * k_38560)), Value((num(({ Value t73016 = element(c2_38535, 1.0); add(t73016, Value((({ Value t73015 = element(g_38562, 1.0); (num(t73015) - num(element(c2_38535, 1.0))); }) * num(u_38561)))); })) * k_38560)), Value((num(({ Value t73018 = element(c2_38535, 2.0); add(t73018, Value((({ Value t73017 = element(g_38562, 2.0); (num(t73017) - num(element(c2_38535, 2.0))); }) * num(u_38561)))); })) * k_38560))});
}
// l 118696
Value f4692(double least_38877, Value y02_38868, Value y12_38869, Value z_38873, double d_38874, Value trim__38803, Value two8_38788, Value body__38802, Value D10_38797, Value A3_38781, Value high4_38780, Value S37_38779) { 
Value o2_38878 = Value(array());
{ Box* y_38879 = box(y02_38868);
for (bool t73486 = false;; t73486 = true) { if (t73486) { y_38879 = box(y_38879->v); (void)(y_38879->v = add(y_38879->v, Value(0.5)));
 } if (!less(y_38879->v, y12_38869, 0)) break;
(void)({ const Value t73487 = o2_38878; ({ const Value t73488[] = {({ Value t73491 = ({ const Value t73489 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t73490[] = {Value(function(w4693, "", 1, {z_38873, Value(d_38874), Value(reinterpret_cast<uint64_t>(y_38879), 0), A3_38781, high4_38780, S37_38779}, 2))}; invoke(t73489, NM(16), SITE(45774), t73490, uint32_t(1)); }); }); f4685(t73491, f4682(y_38879->v, trim__38803, two8_38788, body__38802), Value(least_38877), D10_38797); })}; invoke(t73487, NM(2), SITE(45775), t73488, uint32_t(1)); }); });
} }
return o2_38878;
}
// bare6 119074
Value f4755(Value z_39215, Value Ol_39124, Value len2_39116) { Globals& G = *now_; 
return element(({ const Value t74603 = Ol_39124; ({ const Value t74604[] = {({ const Value t74605[] = {z_39215, Value(1.0), Value((num(len2_39116) - 1.0))}; call(G.clamp4_256, undefined, t74605, uint32_t(3)); })}; invoke(t74603, NM(54), SITE(46443), t74604, uint32_t(1)); }); }), 0.0);
}
// paint4 119156
Value f4767(Value z_39297, double y_39298, double sideY_39119, double kS_39118, double y02_39292, double wide4_39291, Value seen2_39293, Value P05_39290) { 
double q2_39299 = ((((Jround(((sideY_39119 - 3.0) - (y_39298 * kS_39118))) - y02_39292) * wide4_39291) + Jround((num(add(Value(3.0), z_39297)) * kS_39118))) * 4.0); Value v_39300 = listed({element(seen2_39293, q2_39299), element(seen2_39293, (q2_39299 + 1.0)), element(seen2_39293, (q2_39299 + 2.0))});
return (less(({ const Value t74665 = global(NM(14), SITE(46474)); ({ Arr* t74666 = array(1); spread(t74666, ({ const Value t74667 = v_39300; ({ const Value t74668[] = {Value(function(w4768, "", 2, {P05_39290}, 2))}; invoke(t74667, NM(16), SITE(46475), t74668, uint32_t(1)); }); })); const Value t74666r = invoke(t74665, NM(256), SITE(46476), t74666->a, uint32_t(t74666->n)); keep(t74666); t74666r; }); }), Value(30.0), 0) ? v_39300 : null);
}
// prof 119229
Value f4781(Value z_39408, Value O2_39348, Value len2_39116, Box* topH_39151, Value base10_39352, Value E2_39104, Box* hem_39357, Value roof5_39353, Value bay4_39354) { Globals& G = *now_; 
const Value t74695 = listOf(({ const Value t74692 = O2_39348; ({ const Value t74693[] = {({ const Value t74694[] = {z_39408, Value(1.0), Value((num(len2_39116) - 1.0))}; call(G.clamp4_256, undefined, t74694, uint32_t(3)); })}; invoke(t74692, NM(54), SITE(46489), t74693, uint32_t(1)); }); })); Value t_39409 = element(t74695, 0.0); Value b_39410 = element(t74695, 1.0);
(void)(t_39409 = ({ const Value t74700 = ({ Value t74697; t74697 = ({ const Value t74698 = topH_39151->v; if (t74698.none()) goto L74696; ({ const Value t74699[] = {z_39408}; call(t74698, undefined, t74699, uint32_t(1)); }); }); L74696: t74697; }); !t74700.none() ? t74700 : t_39409; }));
(void)(b_39410 = Value(Jmax(num(base10_39352), ({ Value t74701 = b_39410; Jmin(num(t74701), (num(t_39409) - 6.0)); }))));
if (truthy(({ const Value t74704 = get(E2_39104, NM(812), SITE(46490)); !truthy(t74704) ? t74704 : Value(less(z_39408, element(({ const Value t74702 = get(E2_39104, NM(812), SITE(46491)); ({ const Value t74703[] = {Value((-1.0))}; invoke(t74702, NM(54), SITE(46492), t74703, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_39410 = Value(({ double t74706 = (num(t_39409) - 6.0); Jmin(t74706, num(({ const Value t74705[] = {get(E2_39104, NM(812), SITE(46493)), z_39408}; call(G.line4_4037, undefined, t74705, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t74707 = hem_39357->v; !truthy(t74707) ? t74707 : Value(less(z_39408, add(element(hem_39357->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_39410 = ({ const Value t74708[] = {Value(({ Value t74709 = b_39410; Jmin(num(t74709), num(element(hem_39357->v, 1.0))); })), b_39410, ({ const Value t74710[] = {Value(((num(z_39408) - num(element(hem_39357->v, 0.0))) / 26.0))}; call(G.clamp4_256, undefined, t74710, uint32_t(1)); })}; call(G.mix3_257, undefined, t74708, uint32_t(3)); }));
}
}
(void)(t_39409 = Value(Jmin(({ Value t74711 = t_39409; Jmax(num(t74711), num(add(b_39410, Value(5.0)))); }), num(roof5_39353))));
if (truthy(({ const Value t74714 = get(E2_39104, NM(1185), SITE(46494)); !truthy(t74714) ? t74714 : Value(less(z_39408, element(({ const Value t74712 = get(E2_39104, NM(1185), SITE(46495)); ({ const Value t74713[] = {Value((-1.0))}; invoke(t74712, NM(54), SITE(46496), t74713, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_39409 = Value(({ Value t74717 = t_39409; Jmin(num(t74717), ({ Value t74716 = add(b_39410, Value(5.0)); Jmax(num(t74716), num(({ const Value t74715[] = {get(E2_39104, NM(1185), SITE(46497)), z_39408}; call(G.line4_4037, undefined, t74715, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t74719 = ({ const Value t74718 = get(E2_39104, NM(215), SITE(46498)); !truthy(t74718) ? t74718 : Value(less(z_39408, element(get(E2_39104, NM(215), SITE(46499)), 0.0), 1)); }); !truthy(t74719) ? t74719 : Value(less(z_39408, element(get(E2_39104, NM(215), SITE(46500)), 1.0), 0)); }))) {
(void)(t_39409 = Value(({ Value t74720 = t_39409; Jmax(num(t74720), num(element(get(E2_39104, NM(215), SITE(46501)), 2.0))); })));
}
if (truthy(({ const Value t74722 = ({ const Value t74721 = bay4_39354; !truthy(t74721) ? t74721 : Value(less(z_39408, element(bay4_39354, 0.0), 1)); }); !truthy(t74722) ? t74722 : Value(less(z_39408, element(bay4_39354, 1.0), 0)); }))) {
(void)(t_39409 = Value(({ Value t74723 = t_39409; Jmin(num(t74723), num(get(get(E2_39104, NM(1860), SITE(46502)), NM(13), SITE(46503)))); })));
}
return listed({t_39409, b_39410});
}
// function 119669
Value w4880(const Call& c) { (void)c;   const Value m4_39974 = c.fn->held_()[0]; const Value rim4_39963 = c.fn->held_()[1]; const Value L3_39975 = c.fn->held_()[2]; const Value s2_39973 = c.fn->held_()[3];  const Value t75126 = listOf(c[0]); Value a2_39987 = element(t75126, 0.0); Value b_39988 = element(t75126, 1.0); 
return f4878(({ Arr* t75127 = array(2); spread(t75127, element(L3_39975, b_39988)); t75127->push(a2_39987); const Value t75127r = call(rim4_39963, undefined, t75127->a, uint32_t(t75127->n)); keep(t75127); t75127r; }), s2_39973);
}
// suited 123925
Value f4958(Value P16_40366, Value x_40367, double y_40368, double front6_40369, double s2_40370, Value col_40371) { Globals& G = *now_; if (missing(s2_40370)) s2_40370 = 1.0; if (missing(col_40371)) col_40371 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P16_40366, NM(150), SITE(47109)), NM(724), SITE(47110)))) {
return undefined;
}
Value b_40373 = glue({TX(278), ({ const Value t76124[] = {Value((num(x_40367) - f4959(25.0, s2_40370)))}; call(G.N4_4041, undefined, t76124, uint32_t(1)); }), TX(1), ({ const Value t76125[] = {Value((y_40368 - f4959(64.0, s2_40370)))}; call(G.N4_4041, undefined, t76125, uint32_t(1)); }), TX(2616), ({ const Value t76126[] = {Value((num(x_40367) - f4959(30.0, s2_40370)))}; call(G.N4_4041, undefined, t76126, uint32_t(1)); }), TX(1), ({ const Value t76127[] = {Value((y_40368 - f4959(28.0, s2_40370)))}; call(G.N4_4041, undefined, t76127, uint32_t(1)); }), TX(249), ({ const Value t76128[] = {Value((num(x_40367) - f4959(22.0, s2_40370)))}; call(G.N4_4041, undefined, t76128, uint32_t(1)); }), TX(1), ({ const Value t76129[] = {Value((y_40368 - f4959(14.0, s2_40370)))}; call(G.N4_4041, undefined, t76129, uint32_t(1)); }), TX(249), x_40367, TX(1), ({ const Value t76130[] = {Value((y_40368 - f4959(13.0, s2_40370)))}; call(G.N4_4041, undefined, t76130, uint32_t(1)); }), TX(2616), ({ const Value t76131[] = {add(x_40367, Value(f4959(22.0, s2_40370)))}; call(G.N4_4041, undefined, t76131, uint32_t(1)); }), TX(1), ({ const Value t76132[] = {Value((y_40368 - f4959(14.0, s2_40370)))}; call(G.N4_4041, undefined, t76132, uint32_t(1)); }), TX(249), ({ const Value t76133[] = {add(x_40367, Value(f4959(30.0, s2_40370)))}; call(G.N4_4041, undefined, t76133, uint32_t(1)); }), TX(1), ({ const Value t76134[] = {Value((y_40368 - f4959(28.0, s2_40370)))}; call(G.N4_4041, undefined, t76134, uint32_t(1)); }), TX(249), ({ const Value t76135[] = {add(x_40367, Value(f4959(25.0, s2_40370)))}; call(G.N4_4041, undefined, t76135, uint32_t(1)); }), TX(1), ({ const Value t76136[] = {Value((y_40368 - f4959(64.0, s2_40370)))}; call(G.N4_4041, undefined, t76136, uint32_t(1)); }), TX(280)});
(void)({ const Value t76137 = P16_40366; ({ const Value t76138[] = {b_40373, col_40371}; invoke(t76137, NM(208), SITE(47111), t76138, uint32_t(2)); }); });
(void)({ const Value t76139 = P16_40366; ({ const Value t76140[] = {b_40373, Value((y_40368 - f4959(64.0, s2_40370))), Value((y_40368 - f4959(13.0, s2_40370))), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t76139, NM(271), SITE(47112), t76140, uint32_t(4)); }); });
(void)({ const Value t76141 = P16_40366; ({ const Value t76142[] = {b_40373, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76141, NM(210), SITE(47113), t76142, uint32_t(4)); }); });
if (!truthy(front6_40369)) {
{
Value k_40376 = ({ const Value t76143[] = {Value((num(x_40367) - f4959(18.0, s2_40370))), Value((y_40368 - f4959(58.0, s2_40370))), add(x_40367, Value(f4959(18.0, s2_40370))), Value((y_40368 - f4959(6.0, s2_40370))), Value(f4959(5.0, s2_40370))}; call(G.bx2_4044, undefined, t76143, uint32_t(5)); });
(void)({ const Value t76144 = P16_40366; ({ const Value t76145[] = {k_40376, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t76144, NM(208), SITE(47114), t76145, uint32_t(2)); }); });
(void)({ const Value t76146 = P16_40366; ({ const Value t76147[] = {k_40376, Value((y_40368 - f4959(58.0, s2_40370))), Value((y_40368 - f4959(6.0, s2_40370))), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t76146, NM(271), SITE(47115), t76147, uint32_t(4)); }); });
(void)({ const Value t76148 = P16_40366; ({ const Value t76149[] = {k_40376, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t76148, NM(210), SITE(47116), t76149, uint32_t(4)); }); });
(void)({ const Value t76150 = P16_40366; ({ const Value t76151[] = {({ const Value t76152[] = {Value((num(x_40367) - f4959(12.0, s2_40370))), Value((y_40368 - f4959(20.0, s2_40370))), add(x_40367, Value(f4959(12.0, s2_40370))), Value((y_40368 - f4959(14.0, s2_40370))), Value(1.0)}; call(G.bx2_4044, undefined, t76152, uint32_t(5)); }), TX(2649), Value(0.8)}; invoke(t76150, NM(208), SITE(47117), t76151, uint32_t(3)); }); });
}
}
Value h4_40374 = ({ const Value t76153[] = {x_40367, Value(y_40368), Value(f4959(14.0, s2_40370)), Value(f4959(15.0, s2_40370))}; call(G.ov2_4045, undefined, t76153, uint32_t(4)); });
if (!truthy(front6_40369)) {
(void)({ const Value t76154 = get(P16_40366, NM(167), SITE(47118)); invoke(t76154, NM(35), SITE(47119), nullptr, uint32_t(0)); });
}
(void)({ const Value t76155 = P16_40366; ({ const Value t76156[] = {h4_40374, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t76155, NM(208), SITE(47120), t76156, uint32_t(2)); }); });
if (truthy(front6_40369)) {
{
(void)({ const Value t76157 = P16_40366; ({ const Value t76158[] = {({ const Value t76159[] = {x_40367, Value((y_40368 - f4959(0.6, s2_40370))), Value(f4959(11.0, s2_40370)), Value(f4959(10.6, s2_40370))}; call(G.ov2_4045, undefined, t76159, uint32_t(4)); }), G.VISOR2_4160}; invoke(t76157, NM(208), SITE(47121), t76158, uint32_t(2)); }); });
(void)({ const Value t76160 = P16_40366; ({ const Value t76161[] = {({ const Value t76162[] = {x_40367, Value((y_40368 - f4959(0.6, s2_40370))), Value(f4959(11.0, s2_40370)), Value(f4959(10.6, s2_40370))}; call(G.ov2_4045, undefined, t76162, uint32_t(4)); }), Value((y_40368 - f4959(11.0, s2_40370))), Value((y_40368 + f4959(10.0, s2_40370))), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.45)})})}; invoke(t76160, NM(271), SITE(47122), t76161, uint32_t(4)); }); });
(void)({ const Value t76163 = P16_40366; ({ const Value t76164[] = {({ const Value t76165[] = {x_40367, Value((y_40368 - f4959(0.6, s2_40370))), Value(f4959(11.0, s2_40370)), Value(f4959(10.6, s2_40370))}; call(G.ov2_4045, undefined, t76165, uint32_t(4)); }), Value(0.7), TX(2598), Value(0.8)}; invoke(t76163, NM(210), SITE(47123), t76164, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t76166 = get(P16_40366, NM(167), SITE(47124)); invoke(t76166, NM(40), SITE(47125), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t76167 = P16_40366; ({ const Value t76168[] = {h4_40374, Value((y_40368 - f4959(15.0, s2_40370))), Value((y_40368 + f4959(15.0, s2_40370))), (truthy(front6_40369) ? listed({listed({Value(0.0), TX(260), Value(0.12)}), listed({Value(1.0), TX(260), Value(0.0)})}) : listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})}))}; invoke(t76167, NM(271), SITE(47126), t76168, uint32_t(4)); }); });
(void)({ const Value t76169 = P16_40366; ({ const Value t76170[] = {h4_40374, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76169, NM(210), SITE(47127), t76170, uint32_t(4)); }); });
return undefined;
}
// build7 137036
Value f4978(Value gl_40492, Value q2_40493) { Globals& G = *now_; 
Value out10_40494 = Value(array());

if (({ Value t76427 = get(q2_40493, NM(1436), SITE(47249)); !equal(t76427, ({ 0.0; undefined; })); })) {
{
Value p_40509 = ({ const Value t76430 = get(q2_40493, NM(302), SITE(47250)); truthy(t76430) ? t76430 : ({ const Value t76428[] = {get(q2_40493, NM(1436), SITE(47251)), ({ const Value t76429 = get(q2_40493, NM(50), SITE(47252)); truthy(t76429) ? t76429 : Value(0.0); })}; call(G.other_947, undefined, t76428, uint32_t(2)); }); }); Value side7_40510 = f4708(made(SHAPE(703), {get(q2_40493, NM(1436), SITE(47253)), p_40509, get(q2_40493, NM(724), SITE(47254)), get(q2_40493, NM(1849), SITE(47255))})); Value A3_40511 = ({ Value t76431 = G.ART_990; element(t76431, get(q2_40493, NM(1436), SITE(47256))); });
(void)({ A3_40511; undefined; });
Value E2_40512 = ({ const Value t76434 = ({ Value t76433 = G.ENDS2_4389; element(t76433, ({ const Value t76432[] = {get(q2_40493, NM(1436), SITE(47257))}; call(G.bodyOf_119, undefined, t76432, uint32_t(1)); })); }); truthy(t76434) ? t76434 : f4732(185.0, 132.0, 88.0, undefined); });
(void)({ Value t76440 = ({ const Value t76435[] = {get(p_40509, NM(167), SITE(47258))}; call(G.hex8_4404, undefined, t76435, uint32_t(1)); }); Value t76441 = (truthy(get(p_40509, NM(13), SITE(47262))) ? ({ const Value t76436[] = {get(p_40509, NM(13), SITE(47259))}; call(G.hex8_4404, undefined, t76436, uint32_t(1)); }) : (truthy(get(p_40509, NM(534), SITE(47261))) ? ({ const Value t76437[] = {get(p_40509, NM(534), SITE(47260))}; call(G.hex8_4404, undefined, t76437, uint32_t(1)); }) : null)); f4979(side7_40510, E2_40512, t76440, t76441, made(SHAPE(704), {get(q2_40493, NM(724), SITE(47263)), ({ const Value t76438[] = {({ const Value t76439 = get(q2_40493, NM(585), SITE(47264)); !t76439.none() ? t76439 : get(q2_40493, NM(1436), SITE(47265)); }), get(A3_40511, NM(669), SITE(47266))}; call(G.outOf_4403, undefined, t76438, uint32_t(2)); })}), 0.0, Value(0.0), gl_40492, q2_40493, out10_40494); });
return out10_40494;
}
}
Value K_40496 = ({ Value t76442 = get(q2_40493, NM(57), SITE(47267)); f705(t76442, get(q2_40493, NM(731), SITE(47268))); }); Value names6_40497 = ({ Value t76443 = get(q2_40493, NM(57), SITE(47269)); Value t76444 = get(q2_40493, NM(731), SITE(47270)); f4964(t76443, t76444, get(q2_40493, NM(79), SITE(47271))); }); Value more8_40498 = ({ Obj* t76445 = object(5); t76445->put(NM(738), get(q2_40493, NM(738), SITE(47272))); t76445->put(NM(694), get(q2_40493, NM(694), SITE(47273))); t76445->put(NM(1857), get(q2_40493, NM(1857), SITE(47274))); t76445->put(NM(724), get(q2_40493, NM(724), SITE(47275))); copyInto(t76445, (truthy(get(q2_40493, NM(163), SITE(47277))) ? made(SHAPE(705), {get(q2_40493, NM(163), SITE(47276))}) : Value(object()))); Value{t76445}; }); Value body3_40499 = ({ const Value t76446[] = {get(q2_40493, NM(651), SITE(47278))}; call(G.hex8_4404, undefined, t76446, uint32_t(1)); }); Value two8_40500 = (truthy(get(q2_40493, NM(1855), SITE(47280))) ? ({ const Value t76447[] = {get(q2_40493, NM(1855), SITE(47279))}; call(G.hex8_4404, undefined, t76447, uint32_t(1)); }) : null);
(void)({ const Value t76448 = get(K_40496, NM(719), SITE(47281)); ({ const Value t76449[] = {Value(function(w4980, "", 2, {q2_40493, K_40496, more8_40498, names6_40497, two8_40500, body3_40499, gl_40492, out10_40494}, 2))}; invoke(t76448, NM(21), SITE(47282), t76449, uint32_t(1)); }); });
return out10_40494;
}
// door4 158739
Value f5190(Value s2_41981, Value c2_41982, Box* cap4_41843, Box* stamp3_41825, Box* die2_41831) { Globals& G = *now_; 
if (truthy(({ const Value t79316 = get(c2_41982, NM(2032), SITE(49352)); truthy(t79316) ? t79316 : Value((less(get(c2_41982, NM(148), SITE(49353)), Value((-10.0)), 1) && !truthy(({ const Value t79314 = ({ Arr* t79309 = array(2); spread(t79309, ({ const Value t79310 = global(NM(51), SITE(49354)); ({ const Value t79311[] = {G.KITS_122}; invoke(t79310, NM(1336), SITE(49355), t79311, uint32_t(1)); }); })); spread(t79309, ({ const Value t79312 = global(NM(51), SITE(49356)); ({ const Value t79313[] = {G.DOOMED_123}; invoke(t79312, NM(1336), SITE(49357), t79313, uint32_t(1)); }); })); Value{t79309}; }); ({ const Value t79315[] = {Value(function(w5191, "", 1, {c2_41982}, 2))}; invoke(t79314, NM(56), SITE(49358), t79315, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_41983 = ({ const Value t79317[] = {get(c2_41982, NM(148), SITE(49359))}; call(G.kitOf_124, undefined, t79317, uint32_t(1)); }); Value off3_41984 = (!truthy(f5216(s2_41981, c2_41982, stamp3_41825)) ? TX(2898) : TX(2));
if (truthy(k_41983)) {
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2899), listed({TX(1458), Value(toStr(get(c2_41982, NM(50), SITE(49360))))}), glue({({ const Value t79318[] = {get(element(G.KITS_122, k_41983), NM(1238), SITE(49361))}; call(cap4_41843->v, undefined, t79318, uint32_t(1)); }), TX(2900)}), off3_41984})})})});
}
Value l_41985 = ({ const Value t79321 = ({ const Value t79319 = global(NM(51), SITE(49362)); ({ const Value t79320[] = {G.KITS_122}; invoke(t79319, NM(474), SITE(49363), t79320, uint32_t(1)); }); }); ({ const Value t79322[] = {Value(function(w5192, "", 1, {c2_41982, s2_41981}, 2))}; invoke(t79321, NM(53), SITE(49364), t79322, uint32_t(1)); }); }); Value d_41986 = f5227(s2_41981, c2_41982, die2_41831); Value more8_41987 = ({ const Value t79325 = ({ const Value t79323 = global(NM(51), SITE(49365)); ({ const Value t79324[] = {G.KITS_122}; invoke(t79323, NM(474), SITE(49366), t79324, uint32_t(1)); }); }); ({ const Value t79326[] = {Value(function(w5193, "", 1, {c2_41982, s2_41981}, 2))}; invoke(t79325, NM(56), SITE(49367), t79326, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_41985, SITE(49368))) && !truthy(d_41986)) && !truthy(more8_41987))) {
return Value(array());
}
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2899), listed({TX(1458), Value(toStr(get(c2_41982, NM(50), SITE(49369))))}), ({ const Value t79332 = ({ const Value t79330 = ({ Arr* t79327 = array(2); spread(t79327, ({ const Value t79328 = l_41985; ({ const Value t79329[] = {Value(function(w5194, "", 1, {}, 2))}; invoke(t79328, NM(16), SITE(49370), t79329, uint32_t(1)); }); })); spread(t79327, (truthy(d_41986) ? listed({get(element(G.DOOMED_123, d_41986), NM(65), SITE(49371))}) : Value(array()))); Value{t79327}; }); ({ const Value t79331[] = {TX(2849)}; invoke(t79330, NM(17), SITE(49372), t79331, uint32_t(1)); }); }); truthy(t79332) ? t79332 : TX(2901); }), off3_41984})})})});
}
Value w5190(const Call& c) { (void)c; Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_41831 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5190(c[0], c[1], cap4_41843, stamp3_41825, die2_41831)); }
// here3 158358
Value f5216(Value s2_42064, Value c2_42065, Box* stamp3_41825) { 
return ({ const Value t79551 = ({ const Value t79548 = ({ const Value t79547 = c2_42065; !truthy(t79547) ? t79547 : Value(!truthy(get(c2_42065, NM(1997), SITE(49612)))); }); !truthy(t79548) ? t79548 : Value(!truthy(get(c2_42065, NM(2032), SITE(49613)))); }); !truthy(t79551) ? t79551 : Value(({ Value t79550 = get(c2_42065, NM(585), SITE(49614)); less(t79550, ({ const Value t79549[] = {s2_42064}; call(stamp3_41825->v, undefined, t79549, uint32_t(1)); }), 2); })); });
}
// ev 158734
Value f5274(Value n3_42200) { 
return glue({n3_42200, TX(3035), (less(n3_42200, Value(1.0), 1) ? TX(389) : TX(2))});
}
// n3 159755
double f5308(Value s2_42324, Value D10_42231) { 
return (truthy(get(s2_42324, NM(2064), SITE(50223))) ? (({ Value t80194 = ({ const Value t80192 = D10_42231; ({ const Value t80193[] = {s2_42324}; invoke(t80192, NM(1382), SITE(50220), t80193, uint32_t(1)); }); }); (num(t80194) - num(get(get(s2_42324, NM(2064), SITE(50221)), NM(54), SITE(50222)))); }) + 1.0) : 0.0);
}
Value w5308(const Call& c) { (void)c; const Value D10_42231 = c.fn->held_()[0]; return Value(f5308(c[0], D10_42231)); }
// function 159757
Value w5311(const Call& c) { (void)c;     Value a2_42332 = c[0]; Value b_42333 = c[1]; 
return Value(({ Value t80213 = element(a2_42332, 1.0); (num(t80213) - num(element(b_42333, 1.0))); }));
}
// function 162863
Value w5531(const Call& c) { Globals& G = *now_; (void)c;     Value n3_43124 = c[0]; 
return (equal(n3_43124, TX(2967)) ? n3_43124 : add(TX(3405), ({ const Value t83233[] = {Value(23.0)}; call(G.carName_5095, undefined, t83233, uint32_t(1)); })));
}
// firstRace 162937
Value f5565(Value s2_43187) { Globals& G = *now_; 
Value d_43188 = f5535(s2_43187); Value c2_43189 = get(d_43188, NM(1075), SITE(53369)); Value m3_43190 = ({ Value t83481 = element(get(get(element(get(d_43188, NM(2239), SITE(53370)), 1.0), NM(2087), SITE(53371)), NM(80), SITE(53372)), 1.0); f5444(s2_43187, t83481, (equal(get(s2_43187, NM(2107), SITE(53374)), c2_43189) ? TX(3375) : ({ Value t83479; t83479 = ({ const Value t83480 = c2_43189; if (t83480.none()) goto L83478; get(t83480, NM(50), SITE(53373)); }); L83478: t83479; }))); }); Value need3_43191 = (truthy(({ const Value t83482 = regex(TX(3741), ""); ({ const Value t83483[] = {get(m3_43190, NM(710), SITE(53376))}; invoke(t83482, NM(88), SITE(53377), t83483, uint32_t(1)); }); })) ? get(m3_43190, NM(1970), SITE(53375)) : Value(array())); Value it_43192 = glue({TX(3748), ({ const Value t83484[] = {({ Value t83486; t83486 = ({ const Value t83487 = c2_43189; if (t83487.none()) goto L83485; get(t83487, NM(148), SITE(53378)); }); L83485: t83486; })}; call(G.ride5_5104, undefined, t83484, uint32_t(1)); })});
return (truthy(lengthOf(need3_43191, SITE(53382))) ? glue({it_43192, TX(3749), ({ const Value t83490 = ({ const Value t83488 = need3_43191; ({ const Value t83489[] = {Value(function(w5566, "", 1, {}, 2))}; invoke(t83488, NM(16), SITE(53379), t83489, uint32_t(1)); }); }); ({ const Value t83491[] = {TX(3589)}; invoke(t83490, NM(17), SITE(53380), t83491, uint32_t(1)); }); }), TX(64), ({ const Value t83492[] = {({ const Value t83493[] = {({ const Value t83494 = need3_43191; ({ const Value t83495[] = {Value(function(w5567, "", 1, {}, 2))}; invoke(t83494, NM(16), SITE(53381), t83495, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t83493, uint32_t(1)); })}; call(G.money_5078, undefined, t83492, uint32_t(1)); }), TX(2888)}) : glue({it_43192, TX(3750)}));
}
// function 163820
Value w5596(const Call& c) { (void)c;     Value p2_43344 = c[0]; 
return f1864(p2_43344, Value(22.0), made(SHAPE(878), {Value(0.0)}));
}
// hang2 164537
Value f5667(Value id_43590, Value f3_43591, Value P16_43582, Value p_43588, Value X_43586, Value B13_43587, Value k_43585) { 
Value q2_43592 = element(get(P16_43582, NM(54), SITE(54001)), id_43590);
if (truthy(q2_43592)) {
(void)({ const Value t84408 = p_43588; ({ const Value t84409[] = {({ const Value t84410[] = {get(q2_43592, NM(7), SITE(54002))}; call(X_43586, undefined, t84410, uint32_t(1)); }), Value((num(B13_43587) - (num(get(q2_43592, NM(8), SITE(54003))) * num(k_43585)))), f3_43591}; invoke(t84408, NM(54), SITE(54004), t84409, uint32_t(3)); }); });
}
return undefined;
}
// onStand 164569
Value f5677(Value p_43605, Value u_43606) { 
(void)({ const Value t84446 = p_43605; ({ const Value t84447[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t84446, NM(346), SITE(54035), t84447, uint32_t(3)); }); });
(void)({ const Value t84448 = p_43605; ({ const Value t84449[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1740), Value(0.05)}; invoke(t84448, NM(290), SITE(54036), t84449, uint32_t(3)); }); });
(void)({ const Value t84450 = p_43605; ({ const Value t84451[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1740), Value(0.055)}; invoke(t84450, NM(290), SITE(54037), t84451, uint32_t(3)); }); });
for (Walk t84452(listed({Value(0.02), Value(0.94)})); t84452.next();) { Value q2_43607 = t84452.now();
(void)({ const Value t84453 = p_43605; ({ const Value t84454[] = {q2_43607, Value(0.035), Value(0.035), TX(572)}; invoke(t84453, NM(150), SITE(54038), t84454, uint32_t(4)); }); });
}
(void)({ const Value t84455 = p_43605; ({ const Value t84456[] = {Value(0.42), Value(0.62), Value(function(w5678, "", 1, {u_43606}, 2))}; invoke(t84455, NM(463), SITE(54039), t84456, uint32_t(3)); }); });
return undefined;
}
// view 165832
Value w5790(const Call& c) { (void)c;   const Value near13_44010 = c.fn->held_()[0]; const Value all6_44011 = c.fn->held_()[1];  Value t_44012 = c[0]; 
return (less(t_44012, Value(8.7), 0) ? near13_44010 : all6_44011);
}
// function 168137
Value w5940(const Call& c) { (void)c;   const Value u_44467 = c.fn->held_()[0]; const Value t_44466 = c.fn->held_()[1];  Value p2_44473 = c[0]; 
return f5922(p2_44473, Value(0.74), Value(1.06), u_44467, 1.02, 0.95, t_44466);
}
// at 168306
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_44556 = num(c.fn->held_()[0]); const Value X_44555 = c.fn->held_()[1]; const Value G17_44554 = c.fn->held_()[2]; const Value d_44552 = c.fn->held_()[3]; const double x02_44557 = num(c.fn->held_()[4]);  Value t_44561 = c[0]; 
Value run9_44562 = ({ const Value t87146[] = {t_44561, Value(0.6), Value(dead2_44556)}; call(G.on6_5563, undefined, t87146, uint32_t(3)); }); double u_44563 = (truthy(run9_44562) ? 1.0 : 0.0); Value bad_44564 = ({ const Value t87147[] = {t_44561, Value((dead2_44556 - 1.4)), Value(dead2_44556)}; call(G.on6_5563, undefined, t87147, uint32_t(3)); }); double hop2_44565 = Jmax(0.0, (1.0 - (std::fabs((num(t_44561) - dead2_44556)) * 7.0))); Value y_44566 = ({ Value t87148 = listed({listed({Value(0.0), add(X_44555, Value(0.1)), TX(1103)}), listed({Value((dead2_44556 + 0.5)), add(X_44555, Value(0.1)), TX(88)}), listed({Value(11.0), add(X_44555, Value(0.1)), TX(1337)})}); f5680(t_44561, TX(2967), t87148, made(SHAPE(231), {Value((-1.0))})); }); Value z_44567 = ({ Value t87149 = listed({listed({Value(0.0), add(X_44555, Value(0.85)), TX(1130)}), listed({Value(3.4), add(X_44555, Value(0.85)), TX(1155)}), listed({Value((dead2_44556 - 0.5)), add(X_44555, Value(0.85)), TX(88)}), listed({Value((dead2_44556 + 0.7)), add(X_44555, Value(0.85)), TX(1276)}), listed({Value(11.0), add(X_44555, Value(0.85)), TX(1131)})}); f5680(t_44561, TX(2882), t87149, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(939), {made(SHAPE(940), {({ const Value t87150[] = {t_44561, Value(6.0), Value(6.8)}; call(G.S19_5562, undefined, t87150, uint32_t(3)); }), run9_44562, Value(({ double t87151 = (u_44563 * (truthy(bad_44564) ? 0.018 : 0.006)); (t87151 * std::sin((num(t_44561) * (truthy(bad_44564) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_44565))}), listed({z_44567, y_44566}), made(SHAPE(941), {Value(({ Value t87154 = ({ const Value t87152[] = {t_44561, Value(1.6), Value(3.0)}; call(G.S19_5562, undefined, t87152, uint32_t(3)); }); (num(t87154) * (1.0 - num(({ const Value t87153[] = {t_44561, Value(11.0), Value(12.5)}; call(G.S19_5562, undefined, t87153, uint32_t(3)); })))); }))}), Value(function(w5974, "fx", 2, {t_44561, Value(dead2_44556), G17_44554, d_44552, bad_44564}, 2)), listed({Value(function(w5975, "", 1, {t_44561, Value(x02_44557)}, 2))})});
}
// sink 168344
Value f5985(Value t_44613, double dead2_44608) { Globals& G = *now_; 
return ({ const Value t87206[] = {Value((-0.05)), Value(G.CHIN_5583), Value(Jpow(num(({ const Value t87207[] = {Value((((num(t_44613) - dead2_44608) + 0.2) / 1.1))}; call(G.clamp40_5558, undefined, t87207, uint32_t(1)); })), 2.0))}; call(G.mix25_5557, undefined, t87206, uint32_t(3)); });
}
// function 168446
Value w6024(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44725 = c.fn->held_()[0];  Value p2_44731 = c[0]; 
return ({ const Value t87359[] = {p2_44731, made(SHAPE(957), {Value(1.0), t_44725, Value(1.0)})}; call(G.hung_1859, undefined, t87359, uint32_t(2)); });
}
// fit3 169109
Value f6184(Value c2_45310) { Globals& G = *now_; 
const Value t88439 = c2_45310; needObject(t88439); Value G17_45311 = get(t88439, NM(457), SITE(56293)); Value d_45312 = ({ const Value t88440[] = {G17_45311}; call(G.side6_5627, undefined, t88440, uint32_t(1)); }); Value mx_45313 = ({ const Value t88441[] = {G17_45311}; call(G.lean4_5628, undefined, t88441, uint32_t(1)); }); bool gas_45314 = equal(get(c2_45310, NM(1316), SITE(56294)), TX(4597)); Value y_45315 = get(G17_45311, NM(2259), SITE(56295));
if (truthy(({ const bool t88442 = gas_45314; !t88442 ? Value(t88442) : get(G17_45311, NM(1008), SITE(56296)); }))) {
return f6180(c2_45310);
}
return made(SHAPE(891), {TX(4594), listed({Value((num(mx_45313) - (num(d_45312) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_45310, NM(700), SITE(56297)), TX(4594)})}), ({ Arr* t88443 = array(3); t88443->push(listed({Value(0.06), TX(4593)})); spread(t88443, ({ const Value t88444[] = {({ const Value t88445[] = {Value(1.72), Value(3.2)}; call(G.backs2_5398, undefined, t88445, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88444, uint32_t(2)); })); t88443->push(listed({Value(3.83), TX(4587)})); Value{t88443}; }), Value(function(w6185, "at", 1, {c2_45310, mx_45313, d_45312, y_45315, Value(gas_45314)}, 0))});
}
Value w6184(const Call& c) { (void)c;  return Value(f6184(c[0])); }
// go4 170259
Value f6235(double wait_45551, Value id_45545, Value st4_45544, Value q2_45546) { Globals& G = *now_; 
Value len2_45552 = ({ const Value t88823 = G.voice2_5668; ({ const Value t88824[] = {id_45545, made(SHAPE(1046), {get(st4_45544, NM(451), SITE(56521)), Value(wait_45551), (truthy(({ const Value t88828 = regex(TX(4622), ""); ({ const Value t88829[] = {get(q2_45546, NM(700), SITE(56525))}; invoke(t88828, NM(88), SITE(56526), t88829, uint32_t(1)); }); })) ? get(q2_45546, NM(700), SITE(56522)) : ({ Value t88826; t88826 = ({ const Value t88827 = get(st4_45544, NM(194), SITE(56523)); if (t88827.none()) goto L88825; get(t88827, NM(1057), SITE(56524)); }); L88825: t88826; }))})}; invoke(t88823, NM(1111), SITE(56527), t88824, uint32_t(2)); }); });
if (truthy(len2_45552)) {
{
(void)(G.until_5669 = add(add(call(G.clock3_5671, undefined, nullptr, uint32_t(0)), Value(wait_45551)), len2_45552));
(void)({ const double t88831 = ({ Value t88830 = get(q2_45546, NM(78), SITE(56528)); Jmax(num(t88830), num(add(len2_45552, Value(0.5)))); }); set(q2_45546, NM(78), Value(t88831), SITE(56529)); t88831; });
}
}
return undefined;
}
// dx 171867
double f6293(Value t_45792, double stop2_45787) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t89304[] = {Value((num(t_45792) / stop2_45787))}; call(G.clamp46_5728, undefined, t89304, uint32_t(1)); }))), 2.0));
}
// clock4 171895
Value f6306(Value c2_45842, Value d_45843) { 
const Value t89358 = c2_45842; needObject(t89358); Value P16_45844 = get(t89358, NM(797), SITE(56958)); double L3_45845 = ({ Value t89359 = get(P16_45844, NM(332), SITE(56959)); (num(t89359) - num(get(P16_45844, NM(12), SITE(56960)))); }); Value m3_45846 = add(add(get(P16_45844, NM(12), SITE(56961)), Value((L3_45845 * 0.56))), Value(0.45)); double len2_45847 = 5.0; double run9_45848 = 3.1;
return made(SHAPE(1068), {Value(len2_45847), Value(1.0), listed({m3_45846, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_45848), TX(4674), Value(1.0)})}), Value(function(w6307, "at", 1, {Value(run9_45848), d_45843}, 2))});
}
Value w6306(const Call& c) { (void)c;  return Value(f6306(c[0], c[1])); }
// book 171899
Value f6308(Value c2_45850, Value d_45851) { Globals& G = *now_; 
const Value t89364 = c2_45850; needObject(t89364); Value P16_45852 = get(t89364, NM(797), SITE(56964)); Value G17_45853 = get(t89364, NM(457), SITE(56965)); Value a2_45854 = ({ const Value t89365[] = {P16_45852, Value(1.6)}; call(G.spot5_5738, undefined, t89365, uint32_t(2)); }); double len2_45855 = 10.6; double A3_45856 = 3.5; double B13_45857 = 7.2; Value view10_45858 = listed({Value((num(add(add(get(G17_45853, NM(669), SITE(56966)), a2_45854), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(929), {Value(len2_45855), listed({Value(A3_45856), Value(B13_45857)}), Value(function(w6309, "view", 1, {Value(A3_45856), Value(B13_45857), P16_45852, view10_45858}, 2)), listed({listed({Value(0.5), TX(4505), TX(4683)})}), listed({listed({Value((B13_45857 + 0.5)), TX(1333), Value(0.0), Value(0.7)})}), Value(function(w6310, "at", 1, {a2_45854, Value(B13_45857), Value(A3_45856), d_45851, P16_45852}, 0))});
}
Value w6308(const Call& c) { (void)c;  return Value(f6308(c[0], c[1])); }
// LEAST 22
Value w6477(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_189);
}
// c2 522
Value f6535(Value v_46602, Value unit3_46594) { Globals& G = *now_; 
return ({ const Value t92446 = G.U_21; ({ const Value t92447[] = {unit3_46594, v_46602}; invoke(t92446, NM(334), SITE(60166), t92447, uint32_t(2)); }); });
}
// val 1358
Value f6670(Value d_47182, Value k_47168) { 
return (truthy(k_47168) ? get(d_47182, NM(1), SITE(61292)) : ({ const Value t93697 = get(d_47182, NM(1), SITE(61293)); ({ const Value t93698[] = {Value(function(w6671, "", 2, {d_47182}, 2))}; invoke(t93697, NM(16), SITE(61294), t93698, uint32_t(1)); }); }));
}
// function 1490
Value w6692(const Call& c) { (void)c;   const Value l2_47317 = c.fn->held_()[0]; const double H6_47300 = num(c.fn->held_()[1]); const Value clk2_47228 = c.fn->held_()[2]; const Value mix40_47229 = c.fn->held_()[3]; const Value a0_47284 = c.fn->held_()[4]; const Value a1_47285 = c.fn->held_()[5]; const double n3_47299 = num(c.fn->held_()[6]); const Value x_47280 = c.fn->held_()[7]; const Value r_47282 = c.fn->held_()[8]; const Value q2_47290 = c.fn->held_()[9]; const Value y_47281 = c.fn->held_()[10]; const Value st4_47289 = c.fn->held_()[11]; const Value fit4_47294 = c.fn->held_()[12];  Value i_47318 = c[0]; Value k_47319 = c[1]; 
if (!truthy(k_47319)) {
return Value(true);
}
const Value t93834 = listOf(f6689(i_47318, clk2_47228, mix40_47229, a0_47284, a1_47285, n3_47299, x_47280, r_47282, q2_47290, y_47281)); Value a2_47320 = element(t93834, 0.0); Value b_47321 = element(t93834, 1.0); const Value t93835 = listOf(f6689(element(l2_47317, (num(k_47319) - 1.0)), clk2_47228, mix40_47229, a0_47284, a1_47285, n3_47299, x_47280, r_47282, q2_47290, y_47281)); Value c2_47322 = element(t93835, 0.0); Value d_47323 = element(t93835, 1.0);
return Value((({ double t93837 = std::fabs((num(a2_47320) - num(c2_47322))); (t93837 > ((({ double t93836 = f6688(Value(toStr(Value((num(i_47318) * 10.0)))), st4_47289, r_47282, fit4_47294, H6_47300); (t93836 + f6688(Value(toStr(Value((num(element(l2_47317, (num(k_47319) - 1.0))) * 10.0)))), st4_47289, r_47282, fit4_47294, H6_47300)); }) / 2.0) + (0.22 * H6_47300))); }) || (std::fabs((num(b_47321) - num(d_47323))) > (1.16 * H6_47300))));
}
// live 2078
Value w6734(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value LEAN4_47244 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value U2_47239 = c.fn->held_()[8];  Value p_47595 = c[0]; Value S37_47596 = c[1]; Value D10_47597 = c[2]; Value v_47598 = c[3]; 
Value t_47599 = get(v_47598, NM(160), SITE(61880)); Value R5_47600 = TX(5515);
(void)({ const Value t94686 = p_47595; ({ const Value t94687[] = {Value(120.0), Value((-17.0)), ({ const Value t94688[] = {Value(((-52.0) + (104.0 * num(({ const Value t94689[] = {({ const Value t94690[] = {t_47599}; call(water5_47233, undefined, t94690, uint32_t(1)); })}; call(clamp54_47230, undefined, t94689, uint32_t(1)); })))))}; call(clk2_47228, undefined, t94688, uint32_t(1)); }), TX(1283), Value(25.0), Value(2.0), R5_47600, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t94686, NM(685), SITE(61881), t94687, uint32_t(9)); }); });
(void)({ const Value t94691 = p_47595; ({ const Value t94692[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5502)}; invoke(t94691, NM(267), SITE(61882), t94692, uint32_t(4)); }); });
(void)({ const Value t94693 = p_47595; ({ const Value t94694[] = {Value(120.0), Value(36.0), ({ const Value t94695[] = {Value(((-52.0) + (104.0 * num(({ const Value t94696[] = {t_47599, D10_47597}; call(fuel2_47234, undefined, t94696, uint32_t(2)); })))))}; call(clk2_47228, undefined, t94695, uint32_t(1)); }), TX(1283), Value(25.0), Value(2.0), R5_47600, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t94693, NM(685), SITE(61883), t94694, uint32_t(9)); }); });
(void)({ const Value t94697 = p_47595; ({ const Value t94698[] = {Value(120.0), Value(36.0), Value(4.6), TX(5502)}; invoke(t94697, NM(267), SITE(61884), t94698, uint32_t(4)); }); });
if (truthy(get(v_47598, NM(81), SITE(61885)))) {
{
(void)({ const Value t94699 = p_47595; ({ const Value t94700[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5516)}; invoke(t94699, NM(250), SITE(61886), t94700, uint32_t(5)); }); });
(void)({ const Value t94701 = get(p_47595, NM(7), SITE(61887)); invoke(t94701, NM(35), SITE(61888), nullptr, uint32_t(0)); });
(void)({ const Value t94702 = get(p_47595, NM(7), SITE(61889)); ({ const Value t94703[] = {Value((-118.0)), Value(80.5)}; invoke(t94702, NM(207), SITE(61890), t94703, uint32_t(2)); }); });
(void)({ const Value t94704 = get(p_47595, NM(7), SITE(61891)); ({ const Value t94705[] = {Value((-0.16))}; invoke(t94704, NM(654), SITE(61892), t94705, uint32_t(1)); }); });
(void)({ const Value t94706 = p_47595; ({ const Value t94707[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5517)}; invoke(t94706, NM(250), SITE(61893), t94707, uint32_t(5)); }); });
(void)({ const Value t94708 = get(p_47595, NM(7), SITE(61894)); invoke(t94708, NM(40), SITE(61895), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94709 = p_47595; ({ const Value t94710[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5337), ({ const Value t94711 = get(v_47598, NM(81), SITE(61896)); !truthy(t94711) ? t94711 : Value(!truthy(get(t_47599, NM(2393), SITE(61897)))); }), TX(5338)}; invoke(t94709, NM(292), SITE(61898), t94710, uint32_t(6)); }); });
(void)f6681(p_47595, get(v_47598, NM(1048), SITE(61899)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5264), TX(5271), SOFT9_47246);
(void)({ const Value t94712 = p_47595; ({ const Value t94713[] = {get(v_47598, NM(38), SITE(61900)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t94714 = v_47598; ({ const Value t94715[] = {TX(5502), TX(5518)}; invoke(t94714, NM(274), SITE(61901), t94715, uint32_t(2)); }); }), ({ Obj* t94716 = object(2); copyInto(t94716, LEAN4_47244); t94716->put(NM(2435), Value(20.0)); Value{t94716}; })}; invoke(t94712, NM(2584), SITE(61902), t94713, uint32_t(6)); }); });
for (Walk t94717(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t94719[] = {Value(((-126.0) + (252.0 * num(f6686(v_47598, f6682(D10_47597, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94719, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t94720 = p_47595; ({ const Value t94721[] = {S37_47596, get(v_47598, NM(0), SITE(61903))}; invoke(t94720, NM(1428), SITE(61904), t94721, uint32_t(2)); }); })})})); t94717.next();) { const Value t94718 = listOf(t94717.now()); Value x_47601 = element(t94718, 0.0); Value y_47602 = element(t94718, 1.0); Value w_47603 = element(t94718, 2.0);
{
(void)({ const Value t94722 = p_47595; ({ const Value t94723[] = {x_47601, y_47602, w_47603, TX(5286), Value(51.0), Value(4.0), R5_47600, Value(0.0)}; invoke(t94722, NM(685), SITE(61905), t94723, uint32_t(8)); }); });
(void)({ const Value t94724 = p_47595; ({ const Value t94725[] = {x_47601, y_47602, Value(9.5), TX(493)}; invoke(t94724, NM(267), SITE(61906), t94725, uint32_t(4)); }); });
(void)({ const Value t94726 = p_47595; ({ const Value t94727[] = {x_47601, y_47602, Value(9.5), Value(1.0), TX(5519)}; invoke(t94726, NM(48), SITE(61907), t94727, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2363
Value w6757(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47750 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_47755 = c.fn->held_()[3]; const Value hub2_47756 = c.fn->held_()[4];  Value f3_47757 = c[0]; Value i_47758 = c[1]; 
const Value t95099 = listOf(element(get(self, NM(1194), SITE(62137)), i_47758)); Value X_47759 = element(t95099, 0.0); Value y_47760 = element(t95099, 1.0);
(void)({ const Value t95100 = p_47750; ({ const Value t95101[] = {Value((num(X_47759) - 12.0)), y_47760, ({ const Value t95102[] = {Value((110.0 - (90.0 * num(({ const Value t95103[] = {f3_47757, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95103, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95102, uint32_t(1)); }), TX(5315), Value(33.0), Value(2.4), N8_47755, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t95100, NM(685), SITE(62138), t95101, uint32_t(9)); }); });
(void)({ const Value t95104 = p_47750; ({ const Value t95105[] = {Value((num(X_47759) - 12.0)), y_47760, Value(6.0), hub2_47756}; invoke(t95104, NM(267), SITE(62139), t95105, uint32_t(4)); }); });
return undefined;
}
// max 2450
Value w6763(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 4999
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value p_49130 = c[0]; Value S37_49131 = c[1]; Value D10_49132 = c[2]; Value v_49133 = c[3]; 
(void)({ const Value t98071 = p_49130; ({ const Value t98072[] = {get(v_49133, NM(38), SITE(63947)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t98073 = v_49133; ({ const Value t98074[] = {TX(5938), TX(5939)}; invoke(t98073, NM(274), SITE(63948), t98074, uint32_t(2)); }); }), ({ Obj* t98075 = object(2); copyInto(t98075, G.SQUARE_161); t98075->put(NM(2435), Value(27.0)); Value{t98075}; })}; invoke(t98071, NM(2584), SITE(63949), t98072, uint32_t(6)); }); });
(void)({ const Value t98076 = p_49130; ({ const Value t98077[] = {get(v_49133, NM(1048), SITE(63950)), Value(32.5), Value(19.5), Value(12.0), TX(5930), ({ Obj* t98078 = object(3); copyInto(t98078, G.SQUARE_161); t98078->put(NM(160), Value(0.15)); t98078->put(NM(2435), Value(37.0)); Value{t98078}; })}; invoke(t98076, NM(2584), SITE(63951), t98077, uint32_t(6)); }); });
(void)({ const Value t98079 = p_49130; ({ const Value t98080[] = {get(v_49133, NM(2592), SITE(63952)), Value(55.0), Value(37.0), Value(7.6), TX(5940), made(SHAPE(1210), {Value(700.0), Value(20.0)})}; invoke(t98079, NM(39), SITE(63953), t98080, uint32_t(6)); }); });
(void)({ const Value t98081 = p_49130; ({ const Value t98082[] = {Value(0.0), Value(1.0), ({ const Value t98083 = p_49130; ({ const Value t98084[] = {S37_49131, get(v_49133, NM(0), SITE(63954))}; invoke(t98083, NM(1428), SITE(63955), t98084, uint32_t(2)); }); }), TX(5286), Value(79.0), Value(6.0), TX(5932), Value(14.0)}; invoke(t98081, NM(685), SITE(63956), t98082, uint32_t(8)); }); });
(void)({ const Value t98085 = p_49130; ({ const Value t98086[] = {Value(0.0), Value(1.0), Value(12.0), TX(5941)}; invoke(t98085, NM(267), SITE(63957), t98086, uint32_t(4)); }); });
(void)({ const Value t98087 = p_49130; ({ const Value t98088[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5942)}; invoke(t98087, NM(48), SITE(63958), t98088, uint32_t(5)); }); });
return undefined;
}
// back 5452
Value w7004(const Call& c) { (void)c; Value self = c.self;    Value p_49303 = c[0]; Value S37_49304 = c[1]; 
(void)({ const Value t98777 = p_49303; ({ const Value t98778[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5271), TX(5958), Value(1.4)}; invoke(t98777, NM(312), SITE(64391), t98778, uint32_t(5)); }); });
(void)({ const Value t98779 = p_49303; ({ const Value t98780[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(527), TX(6092)}; invoke(t98779, NM(84), SITE(64392), t98780, uint32_t(7)); }); });
{ Value v_49305 = Value(0.0);
for (; ({ Value t98783 = v_49305; less(t98783, get(S37_49304, NM(256), SITE(64394)), 2); }); (void)(v_49305 = ({ Value t98781 = v_49305; add(t98781, get(S37_49304, NM(2607), SITE(64393))); }))) {
{
double f3_49306 = ({ Value t98784 = v_49305; (num(t98784) / num(get(S37_49304, NM(256), SITE(64395)))); }); Value q2_49307 = ({ const Value t98785 = self; ({ const Value t98786[] = {Value(f3_49306)}; invoke(t98785, NM(13), SITE(64396), t98786, uint32_t(1)); }); });
(void)({ const Value t98787 = p_49303; ({ const Value t98788[] = {Value(toStr(Value(({ Value t98789 = v_49305; (num(t98789) / num(get(S37_49304, NM(2587), SITE(64397)))); })))), ({ const Value t98790 = self; ({ const Value t98791[] = {Value(f3_49306)}; invoke(t98790, NM(122), SITE(64398), t98791, uint32_t(1)); }); }), Value(((num(q2_49307) - 10.0) + 1.0)), Value(10.4), (({ Value t98792 = v_49305; less(t98792, get(S37_49304, NM(24), SITE(64399)), 3); }) ? TX(408) : TX(400)), made(SHAPE(1222), {Value(700.0), Value(1.0)})}; invoke(t98787, NM(39), SITE(64400), t98788, uint32_t(6)); }); });
(void)({ const Value t98793 = p_49303; ({ const Value t98794[] = {(({ Value t98795 = v_49305; less(t98795, get(S37_49304, NM(24), SITE(64401)), 3); }) ? TX(408) : TX(400)), Value(1.4), ({ const Value t98796 = self; ({ const Value t98797[] = {Value(f3_49306)}; invoke(t98796, NM(122), SITE(64402), t98797, uint32_t(1)); }); }), Value((num(q2_49307) - 3.0)), ({ const Value t98798 = self; ({ const Value t98799[] = {Value(f3_49306)}; invoke(t98798, NM(122), SITE(64403), t98799, uint32_t(1)); }); }), q2_49307}; invoke(t98793, NM(49), SITE(64404), t98794, uint32_t(6)); }); });
}
} }
(void)({ const Value t98800 = self; ({ const Value t98801[] = {p_49303, Value(0.0), Value(1.0), TX(6093)}; invoke(t98800, NM(694), SITE(64405), t98801, uint32_t(4)); }); });
(void)({ const Value t98802 = self; ({ const Value t98803[] = {p_49303, Value(({ Value t98804 = get(S37_49304, NM(24), SITE(64406)); (num(t98804) / num(get(S37_49304, NM(256), SITE(64407)))); })), Value(1.0), TX(6094)}; invoke(t98802, NM(694), SITE(64408), t98803, uint32_t(4)); }); });
(void)({ const Value t98805 = p_49303; ({ const Value t98806[] = {add(add(TX(6007), get(S37_49304, NM(2587), SITE(64409))), TX(2764)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6095), made(SHAPE(1106), {Value(1.0)})}; invoke(t98805, NM(118), SITE(64410), t98806, uint32_t(6)); }); });
(void)({ const Value t98807 = p_49303; ({ const Value t98808[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6092)}; invoke(t98807, NM(250), SITE(64411), t98808, uint32_t(5)); }); });
(void)({ const Value t98809 = p_49303; ({ const Value t98810[] = {TX(6096), Value((-91.0)), Value(52.0), Value(8.0), TX(6095), made(SHAPE(1106), {Value(1.0)})}; invoke(t98809, NM(118), SITE(64412), t98810, uint32_t(6)); }); });
(void)({ const Value t98811 = p_49303; ({ const Value t98812[] = {TX(151), Value(15.0), Value(52.0), Value(8.0), TX(6095), made(SHAPE(1106), {Value(1.0)})}; invoke(t98811, NM(118), SITE(64413), t98812, uint32_t(6)); }); });
(void)({ const Value t98813 = p_49303; ({ const Value t98814[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6097)}; invoke(t98813, NM(250), SITE(64414), t98814, uint32_t(5)); }); });
(void)({ const Value t98815 = p_49303; ({ const Value t98816[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6097)}; invoke(t98815, NM(250), SITE(64415), t98816, uint32_t(5)); }); });
return undefined;
}
// pos 5549
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49350 = c[0]; Value r_49351 = c[1]; 
Value f3_49352 = ({ const Value t98948[] = {Value((num(r_49351) / num(get(S37_49350, NM(256), SITE(64501)))))}; call(G.clamp2_128, undefined, t98948, uint32_t(1)); });
return listed({({ const Value t98949 = self; ({ const Value t98950[] = {f3_49352}; invoke(t98949, NM(122), SITE(64502), t98950, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t98951 = self; ({ const Value t98952[] = {f3_49352}; invoke(t98951, NM(668), SITE(64503), t98952, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 7847
Value w7249(const Call& c) { (void)c;     Value c2_50469 = c[0]; 
return Value((!truthy(get(c2_50469, NM(723), SITE(66803))) && (equal(get(c2_50469, NM(87), SITE(66804)), TX(5213)) || equal(get(c2_50469, NM(87), SITE(66805)), TX(41)))));
}
// look7 8594
Value w7347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_50907 = c.fn->held_()[0]; const Value s2_50908 = c.fn->held_()[1]; const Value t_50897 = c.fn->held_()[2]; Box* look7_50909 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_50910 = Value(true);
{ try {
(void)(done2_50910 = ({ const Value t103046 = ({ const Value t103042 = g_50907; invoke(t103042, NM(2690), SITE(68003), nullptr, uint32_t(0)); }); truthy(t103046) ? t103046 : Value(({ Value t103045 = ({ const Value t103043 = g_50907; ({ const Value t103044[] = {s2_50908, get(g_50907, NM(2680), SITE(68004))}; invoke(t103043, NM(2681), SITE(68005), t103044, uint32_t(2)); }); }); equal(t103045, get(g_50907, NM(2682), SITE(68006))); })); }));
}
 catch (Thrown& t103041) { (void)t103041; 
} }
double d_50911 = (num(call(G.now_234, undefined, nullptr, uint32_t(0))) - num(t_50897));
if (truthy(({ const Value t103047 = done2_50910; truthy(t103047) ? t103047 : Value((d_50911 > 120.0)); }))) {
{
(void)({ const bool t103048 = false; set(self, NM(896), Value(t103048), SITE(68007)); t103048; });
(void)({ const Value t103049 = get(self, NM(2647), SITE(68008)); ({ const Value t103050[] = {Value(d_50911)}; invoke(t103049, NM(2), SITE(68009), t103050, uint32_t(1)); }); });
{ try {
(void)({ const Value t103052 = g_50907; ({ const Value t103053[] = {s2_50908}; invoke(t103052, NM(2683), SITE(68010), t103053, uint32_t(1)); }); });
}
 catch (Thrown& t103051) { (void)t103051; 
} }
}
} else {
(void)({ const Value t103054[] = {look7_50909->v, Value(1.0)}; call(global(NM(583), SITE(68011)), undefined, t103054, uint32_t(2)); });
}
return undefined;
}
// function 8662
Value w7360(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows4_50940 = c.fn->held_()[0];  Value e_50944 = c[0]; 
if (((!equal(e_50944, Value(403.0)) && !equal(e_50944, Value(404.0))) && !equal(e_50944, Value(405.0)))) {
(void)({ const Value t103137 = get(self, NM(778), SITE(68112)); ({ Arr* t103138 = array(1); spread(t103138, ({ const Value t103139 = rows4_50940; ({ const Value t103140[] = {Value((-G.MOST_233))}; invoke(t103139, NM(237), SITE(68113), t103140, uint32_t(1)); }); })); const Value t103138r = invoke(t103137, NM(1119), SITE(68114), t103138->a, uint32_t(t103138->n)); keep(t103138); t103138r; }); });
}
({ const Value t103141 = self; const Value t103143 = get(t103141, NM(2646), SITE(68115)); const double t103144 = (num(t103143) + 1.0); set(t103141, NM(2646), Value(t103144), SITE(68116)); t103144; });
(void)({ const Value t103146 = ({ Value t103145 = call(G.now_234, undefined, nullptr, uint32_t(0)); add(t103145, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2646), SITE(68117)))))))); }); set(self, NM(1004), t103146, SITE(68118)); t103146; });
return undefined;
}
// draw 13208
Value w7688(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52553 = c[0]; Value r_52554 = c[1]; Value s2_52555 = c[2]; 
(void)({ const Value t106360 = P16_52553; ({ const Value t106361[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_569}; invoke(t106360, NM(290), SITE(70401), t106361, uint32_t(5)); }); });
(void)({ const Value t106362 = P16_52553; ({ const Value t106363[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t106364 = P16_52553; ({ const Value t106365[] = {G.COPPER_571}; invoke(t106364, NM(284), SITE(70402), t106365, uint32_t(1)); }); })}; invoke(t106362, NM(280), SITE(70403), t106363, uint32_t(2)); }); });
(void)({ const Value t106366 = P16_52553; ({ const Value t106367[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_52555, made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106366, NM(289), SITE(70404), t106367, uint32_t(10)); }); });
(void)({ const Value t106368 = P16_52553; ({ const Value t106369[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_569}; invoke(t106368, NM(290), SITE(70405), t106369, uint32_t(5)); }); });
(void)({ const Value t106370 = P16_52553; ({ const Value t106371[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_52555, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106370, NM(289), SITE(70406), t106371, uint32_t(10)); }); });
Value l_52556 = Value(array());
{ double e_52557 = 0.0;
for (; (e_52557 <= 10.0); (e_52557 = (e_52557 + 1.0))) {
{
double t_52558 = (M_PI * (1.0 - (e_52557 / 10.0)));
(void)({ const Value t106373 = l_52556; ({ const Value t106374[] = {listed({Value((20.0 + (12.5 * std::cos(t_52558)))), Value((24.3 + (7.6 * std::sin(t_52558))))})}; invoke(t106373, NM(2), SITE(70407), t106374, uint32_t(1)); }); });
}
} }
(void)({ const Value t106375 = P16_52553; ({ const Value t106376[] = {l_52556, ({ const Value t106377 = P16_52553; ({ const Value t106378[] = {G.COPPER_571}; invoke(t106377, NM(284), SITE(70408), t106378, uint32_t(1)); }); })}; invoke(t106375, NM(280), SITE(70409), t106376, uint32_t(2)); }); });
(void)({ const Value t106379 = P16_52553; ({ const Value t106380[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_569}; invoke(t106379, NM(84), SITE(70410), t106380, uint32_t(5)); }); });
(void)({ const Value t106381[] = {P16_52553, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_571, Value(0.2)}; call(G.tri_575, undefined, t106381, uint32_t(7)); });
(void)({ const Value t106382[] = {P16_52553, Value(20.0), Value(36.0)}; call(G.cross_577, undefined, t106382, uint32_t(3)); });
(void)({ const Value t106383 = P16_52553; ({ const Value t106384[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_569}; invoke(t106383, NM(84), SITE(70411), t106384, uint32_t(5)); }); });
(void)({ const Value t106385 = P16_52553; ({ const Value t106386[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_569}; invoke(t106385, NM(280), SITE(70412), t106386, uint32_t(2)); }); });
for (Walk t106387(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t106387.next();) { Value a2_52559 = t106387.now();
(void)({ const Value t106388 = P16_52553; ({ const Value t106389[] = {a2_52559, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t106388, NM(290), SITE(70413), t106389, uint32_t(5)); }); });
}
(void)({ const Value t106390 = P16_52553; ({ const Value t106391[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t106390, NM(84), SITE(70414), t106391, uint32_t(5)); }); });
return undefined;
}
// shape2 13301
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value X_52611 = c[0]; Value z_52612 = c[1]; Value base10_52613 = c[2]; Value k_52614 = c[3]; Value sd_52615 = c[4]; Value w_52616 = c[5]; 
Value B13_52617 = ({ const Value t106472[] = {w_52616, X_52611}; call(G.far2_562, undefined, t106472, uint32_t(2)); }); Value q2_52618 = ({ const Value t106473[] = {sd_52615, add(Value(1440.0), k_52614), Value((num(X_52611) / ((num(z_52612) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t106473, uint32_t(3)); }); double up6_52619 = Jmax(0.0, ((num(base10_52613) - G.LEVEL_595) - 5.0));
if (less(z_52612, Value(62.0), 0)) {
return Value((num(base10_52613) - 0.5));
}
if (less(z_52612, Value(80.0), 0)) {
return Value((up6_52619 + ({ double t106474 = (G.LEVEL_595 + 1.4); Jmax(t106474, (Jmin(num(base10_52613), (G.LEVEL_595 + 5.0)) - 2.2)); })));
}
if (less(z_52612, B13_52617, 0)) {
return Value(((up6_52619 + G.LEVEL_595) - 4.0));
}
if (less(z_52612, Value(1000.0), 0)) {
return Value(({ double t106475 = ((up6_52619 + G.LEVEL_595) + 4.0); (t106475 + (0.4 * num(q2_52618))); }));
}
return Value(({ double t106479 = ({ double t106478 = ((up6_52619 + G.LEVEL_595) + 7.0); (t106478 + ({ double t106477 = (less(z_52612, Value(3000.0), 1) ? 34.0 : 7.0); (t106477 * num(add(Value(0.5), ({ const Value t106476[] = {sd_52615, add(Value(1441.0), k_52614), Value((num(X_52611) / ((num(z_52612) * 0.8) + 300.0)))}; call(G.noise_261, undefined, t106476, uint32_t(3)); })))); })); }); (t106479 + (2.0 * num(q2_52618))); }));
}
// spikes 13323
Value w7704(const Call& c) { (void)c;     Value P16_52628 = c[0]; Value l_52629 = c[1]; Value q2_52630 = c[2]; 
const Value t106527 = P16_52628; needObject(t106527); Value c2_52631 = get(t106527, NM(167), SITE(70492));
(void)({ const Value t106528 = c2_52631; invoke(t106528, NM(186), SITE(70493), nullptr, uint32_t(0)); });
for (Walk t106529(l_52629); t106529.next();) { const Value t106530 = listOf(t106529.now()); Value a2_52632 = element(t106530, 0.0); Value b_52633 = element(t106530, 1.0); Value w_52634 = element(t106530, 2.0); Value h4_52635 = element(t106530, 3.0);
{
(void)({ const Value t106531 = c2_52631; ({ const Value t106532[] = {({ const Value t106533 = P16_52628; ({ const Value t106534[] = {Value((num(a2_52632) - (num(w_52634) / 2.0)))}; invoke(t106533, NM(122), SITE(70494), t106534, uint32_t(1)); }); }), ({ const Value t106535 = P16_52628; ({ const Value t106536[] = {b_52633}; invoke(t106535, NM(276), SITE(70495), t106536, uint32_t(1)); }); })}; invoke(t106531, NM(193), SITE(70496), t106532, uint32_t(2)); }); });
(void)({ const Value t106537 = c2_52631; ({ const Value t106538[] = {({ const Value t106539 = P16_52628; ({ const Value t106540[] = {Value((num(a2_52632) - (num(w_52634) * 0.4)))}; invoke(t106539, NM(122), SITE(70497), t106540, uint32_t(1)); }); }), ({ const Value t106541 = P16_52628; ({ const Value t106542[] = {add(b_52633, Value((num(h4_52635) * 0.34)))}; invoke(t106541, NM(276), SITE(70498), t106542, uint32_t(1)); }); })}; invoke(t106537, NM(192), SITE(70499), t106538, uint32_t(2)); }); });
(void)({ const Value t106543 = c2_52631; ({ const Value t106544[] = {({ const Value t106545 = P16_52628; ({ const Value t106546[] = {Value((num(a2_52632) - (num(w_52634) * 0.62)))}; invoke(t106545, NM(122), SITE(70500), t106546, uint32_t(1)); }); }), ({ const Value t106547 = P16_52628; ({ const Value t106548[] = {add(b_52633, Value((num(h4_52635) * 0.36)))}; invoke(t106547, NM(276), SITE(70501), t106548, uint32_t(1)); }); })}; invoke(t106543, NM(192), SITE(70502), t106544, uint32_t(2)); }); });
(void)({ const Value t106549 = c2_52631; ({ const Value t106550[] = {({ const Value t106551 = P16_52628; ({ const Value t106552[] = {a2_52632}; invoke(t106551, NM(122), SITE(70503), t106552, uint32_t(1)); }); }), ({ const Value t106553 = P16_52628; ({ const Value t106554[] = {add(b_52633, h4_52635)}; invoke(t106553, NM(276), SITE(70504), t106554, uint32_t(1)); }); })}; invoke(t106549, NM(192), SITE(70505), t106550, uint32_t(2)); }); });
(void)({ const Value t106555 = c2_52631; ({ const Value t106556[] = {({ const Value t106557 = P16_52628; ({ const Value t106558[] = {add(a2_52632, Value((num(w_52634) * 0.62)))}; invoke(t106557, NM(122), SITE(70506), t106558, uint32_t(1)); }); }), ({ const Value t106559 = P16_52628; ({ const Value t106560[] = {add(b_52633, Value((num(h4_52635) * 0.36)))}; invoke(t106559, NM(276), SITE(70507), t106560, uint32_t(1)); }); })}; invoke(t106555, NM(192), SITE(70508), t106556, uint32_t(2)); }); });
(void)({ const Value t106561 = c2_52631; ({ const Value t106562[] = {({ const Value t106563 = P16_52628; ({ const Value t106564[] = {add(a2_52632, Value((num(w_52634) * 0.4)))}; invoke(t106563, NM(122), SITE(70509), t106564, uint32_t(1)); }); }), ({ const Value t106565 = P16_52628; ({ const Value t106566[] = {add(b_52633, Value((num(h4_52635) * 0.34)))}; invoke(t106565, NM(276), SITE(70510), t106566, uint32_t(1)); }); })}; invoke(t106561, NM(192), SITE(70511), t106562, uint32_t(2)); }); });
(void)({ const Value t106567 = c2_52631; ({ const Value t106568[] = {({ const Value t106569 = P16_52628; ({ const Value t106570[] = {add(a2_52632, Value((num(w_52634) / 2.0)))}; invoke(t106569, NM(122), SITE(70512), t106570, uint32_t(1)); }); }), ({ const Value t106571 = P16_52628; ({ const Value t106572[] = {b_52633}; invoke(t106571, NM(276), SITE(70513), t106572, uint32_t(1)); }); })}; invoke(t106567, NM(192), SITE(70514), t106568, uint32_t(2)); }); });
(void)({ const Value t106573 = c2_52631; invoke(t106573, NM(191), SITE(70515), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106576 = ({ const Value t106574 = P16_52628; ({ const Value t106575[] = {q2_52630}; invoke(t106574, NM(200), SITE(70516), t106575, uint32_t(1)); }); }); set(c2_52631, NM(27), t106576, SITE(70517)); t106576; });
(void)({ const Value t106577 = c2_52631; invoke(t106577, NM(188), SITE(70518), nullptr, uint32_t(0)); });
if (less(get(P16_52628, NM(270), SITE(70519)), Value(1.2), 1)) {
{
(void)({ const Value t106578 = get(P16_52628, NM(389), SITE(70520)); set(c2_52631, NM(185), t106578, SITE(70521)); t106578; });
(void)({ const double t106579 = 0.7; set(c2_52631, NM(189), Value(t106579), SITE(70522)); t106579; });
(void)({ const Value t106580 = c2_52631; invoke(t106580, NM(190), SITE(70523), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14435
Value w7851(const Call& c) { (void)c;     Value __53284 = c[0]; Value e_53285 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_53285) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_53285) * 1.75))), Value(6.9)})});
}
// gondola 15093
Value w7908(const Call& c) { (void)c;     Value K_53594 = c[0]; Value i_53595 = c[1]; Value T5_53596 = c[2]; 
(void)f262(K_53594, i_53595, T5_53596, 0.0);
return undefined;
}
// soil 15156
double f7920(Value a2_53670, Value K_53644, Value i_53645, double w_53655) { 
return ({ Value t109307 = ({ const Value t109302 = get(K_53644, NM(79), SITE(72321)); ({ const Value t109303[] = {({ Value t109304 = get(i_53645, NM(78), SITE(72322)); add(t109304, Value((num(a2_53670) * w_53655))); }), get(i_53645, NM(146), SITE(72323))}; invoke(t109302, NM(54), SITE(72324), t109303, uint32_t(2)); }); }); (num(t109307) - num(({ const Value t109305 = get(K_53644, NM(79), SITE(72325)); ({ const Value t109306[] = {get(i_53645, NM(78), SITE(72326)), get(i_53645, NM(146), SITE(72327))}; invoke(t109305, NM(54), SITE(72328), t109306, uint32_t(2)); }); }))); });
}
// gasometer 16633
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value K_54233 = c[0]; Value i_54234 = c[1]; Value T5_54235 = c[2]; 
Value P16_54236 = f140(K_54233, T5_54235, made(SHAPE(1297), {Value(1.0)})); bool big4_54237 = less(({ const Value t111079 = T5_54235; ({ const Value t111080[] = {Value(1.0)}; invoke(t111079, NM(165), SITE(73665), t111080, uint32_t(1)); }); }), Value(0.6), 0); double w_54238 = (big4_54237 ? 68.0 : 45.0); double h4_54239 = (big4_54237 ? 112.0 : 66.0); Value q2_54240 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t111081 = P16_54236; ({ const Value t111082[] = {Value(((-w_54238) / 2.0)), Value(0.0), Value(w_54238), Value(h4_54239), q2_54240}; invoke(t111081, NM(290), SITE(73666), t111082, uint32_t(5)); }); });
(void)({ const Value t111083 = P16_54236; ({ const Value t111084[] = {listed({listed({Value(((-w_54238) / 2.0)), Value(h4_54239)}), listed({Value(((-w_54238) * 0.3)), Value((h4_54239 + (w_54238 * 0.07)))}), listed({Value((w_54238 * 0.3)), Value((h4_54239 + (w_54238 * 0.07)))}), listed({Value((w_54238 / 2.0)), Value(h4_54239)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t111083, NM(280), SITE(73667), t111084, uint32_t(2)); }); });
Value l_54241 = Value(array());
{ double e_54242 = 1.0;
for (; (e_54242 < 10.0); (e_54242 = (e_54242 + 1.0))) {
{
double a2_54243 = (((-std::cos(((e_54242 / 10.0) * M_PI))) * w_54238) / 2.0);
(void)({ const Value t111086 = l_54241; ({ const Value t111087[] = {listed({listed({Value(a2_54243), Value(0.0)}), listed({Value(a2_54243), Value(h4_54239)})})}; invoke(t111086, NM(2), SITE(73668), t111087, uint32_t(1)); }); });
}
} }
{ double e_54244 = 1.0;
for (; (e_54244 < 8.0); (e_54244 = (e_54244 + 1.0))) {
(void)({ const Value t111089 = l_54241; ({ const Value t111090[] = {listed({listed({Value(((-w_54238) / 2.0)), Value(((h4_54239 * e_54244) / 8.0))}), listed({Value((w_54238 / 2.0)), Value(((h4_54239 * e_54244) / 8.0))})})}; invoke(t111089, NM(2), SITE(73669), t111090, uint32_t(1)); }); });
} }
(void)({ const Value t111091 = P16_54236; ({ const Value t111092[] = {l_54241, ({ const Value t111093 = K_54233; ({ const Value t111094[] = {({ const Value t111095 = K_54233; ({ const Value t111096[] = {get(get(K_54233, NM(198), SITE(73670)), NM(79), SITE(73671)), G.BLACK2_480, Value(0.4)}; invoke(t111095, NM(269), SITE(73672), t111096, uint32_t(3)); }); }), Value(0.32)}; invoke(t111093, NM(268), SITE(73673), t111094, uint32_t(2)); }); }), Value(0.7)}; invoke(t111091, NM(281), SITE(73674), t111092, uint32_t(3)); }); });
(void)({ const Value t111097 = P16_54236; ({ const Value t111098[] = {Value(((w_54238 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_481}; invoke(t111097, NM(84), SITE(73675), t111098, uint32_t(5)); }); });
(void)({ const Value t111099 = P16_54236; ({ const Value t111100[] = {Value(((w_54238 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_54234, NM(144), SITE(73676))}; invoke(t111099, NM(289), SITE(73677), t111100, uint32_t(9)); }); });
{ double e_54245 = 0.0;
for (; (e_54245 < 9.0); (e_54245 = (e_54245 + 1.0))) {
(void)({ const Value t111102 = P16_54236; ({ const Value t111103[] = {Value((((e_54245 - 4.0) * w_54238) / 9.0)), Value((h4_54239 + (w_54238 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_54245 * 0.02)))}; invoke(t111102, NM(292), SITE(73678), t111103, uint32_t(6)); }); });
} }
(void)({ const Value t111104 = P16_54236; ({ const Value t111105[] = {Value(0.0), Value((h4_54239 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t111104, NM(292), SITE(73679), t111105, uint32_t(5)); }); });
return undefined;
}
// function 17240
Value w8030(const Call& c) { (void)c;   const double W9_54585 = num(c.fn->held_()[0]);  Value __54587 = c[0]; Value q2_54588 = c[1]; 
return listed({listed({Value(((-W9_54585) + ((num(q2_54588) * W9_54585) / 11.0))), Value(0.0)}), listed({Value(((-W9_54585) + ((num(q2_54588) * W9_54585) / 11.0))), Value(1.5)})});
}
// function 17681
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value K_54834 = c[0]; Value i_54835 = c[1]; Value T5_54836 = c[2]; 
Value P16_54837 = f140(K_54834, T5_54836, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t112987 = T5_54836; ({ const Value t112988[] = {Value(1.0)}; invoke(t112987, NM(165), SITE(74813), t112988, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54838 = ({ Value t112991 = G.PALE_736; element(t112991, double(i32((num(({ const Value t112989 = T5_54836; ({ const Value t112990[] = {Value(2.0)}; invoke(t112989, NM(165), SITE(74814), t112990, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof5_54839 = (less(({ const Value t112992 = T5_54836; ({ const Value t112993[] = {Value(3.0)}; invoke(t112992, NM(165), SITE(74815), t112993, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_483 : G.SLATE_482); double w_54840 = (9.0 + (2.0 * num(({ const Value t112994 = T5_54836; ({ const Value t112995[] = {Value(4.0)}; invoke(t112994, NM(165), SITE(74816), t112995, uint32_t(1)); }); })))); bool cap4_54841 = less(({ const Value t112996 = T5_54836; ({ const Value t112997[] = {Value(5.0)}; invoke(t112996, NM(165), SITE(74817), t112997, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t112998 = P16_54837; ({ const Value t112999[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t113000 = T5_54836; ({ const Value t113001[] = {Value(6.0)}; invoke(t113000, NM(165), SITE(74818), t113001, uint32_t(1)); }); }))))), TX(109), Value(Jmod(num(get(i_54835, NM(144), SITE(74819))), 5.0))}; invoke(t112998, NM(296), SITE(74820), t112999, uint32_t(5)); }); });
(void)({ const Value t113002 = P16_54837; ({ const Value t113003[] = {Value(0.0), Value((-0.3)), Value(w_54840), Value(4.4), Value(4.0), wall5_54838, roof5_54839, Value(0.0)}; invoke(t113002, NM(105), SITE(74821), t113003, uint32_t(8)); }); });
(void)({ const Value t113004 = P16_54837; ({ const Value t113005[] = {listed({listed({Value((w_54840 - 0.2)), Value((-0.3))}), listed({Value((w_54840 - 0.2)), Value(3.8)}), listed({Value((w_54840 + 2.4)), Value(3.4)}), listed({Value((w_54840 + 3.0)), Value((-0.3))})}), wall5_54838}; invoke(t113004, NM(280), SITE(74822), t113005, uint32_t(2)); }); });
(void)({ const Value t113006 = P16_54837; ({ const Value t113007[] = {listed({listed({Value((w_54840 - 0.4)), Value(3.7)}), listed({Value((w_54840 - 0.2)), Value(6.6)}), listed({Value((w_54840 + 1.4)), Value(5.4)}), listed({Value((w_54840 + 3.3)), Value(3.2)})}), ({ const Value t113008 = P16_54837; ({ const Value t113009[] = {roof5_54839}; invoke(t113008, NM(284), SITE(74823), t113009, uint32_t(1)); }); })}; invoke(t113006, NM(280), SITE(74824), t113007, uint32_t(2)); }); });
(void)({ const Value t113010 = P16_54837; ({ const Value t113011[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall5_54838}; invoke(t113010, NM(84), SITE(74825), t113011, uint32_t(5)); }); });
(void)({ const Value t113012 = P16_54837; ({ const Value t113013[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t113012, NM(84), SITE(74826), t113013, uint32_t(6)); }); });
if (cap4_54841) {
(void)({ const Value t113014 = P16_54837; ({ const Value t113015[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t113016 = P16_54837; ({ const Value t113017[] = {G.COPPER2_733}; invoke(t113016, NM(284), SITE(74827), t113017, uint32_t(1)); }); })}; invoke(t113014, NM(280), SITE(74828), t113015, uint32_t(2)); }); });
} else {
(void)({ const Value t113018 = P16_54837; ({ const Value t113019[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t113020 = P16_54837; ({ const Value t113021[] = {G.SLATE_482}; invoke(t113020, NM(284), SITE(74829), t113021, uint32_t(1)); }); })}; invoke(t113018, NM(280), SITE(74830), t113019, uint32_t(2)); }); });
}
(void)({ const Value t113022 = P16_54837; ({ const Value t113023[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P16_54837, NM(274), SITE(74831)), Value(1.0)}; invoke(t113022, NM(281), SITE(74832), t113023, uint32_t(3)); }); });
(void)({ const Value t113024 = P16_54837; ({ const Value t113025[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t113024, NM(280), SITE(74833), t113025, uint32_t(2)); }); });
(void)({ const Value t113026 = P16_54837; ({ const Value t113027[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_54840 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_54835, NM(144), SITE(74834)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t113026, NM(289), SITE(74835), t113027, uint32_t(10)); }); });
(void)({ const Value t113028 = P16_54837; ({ const Value t113029[] = {Value((w_54840 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t113030 = T5_54836; ({ const Value t113031[] = {Value(7.0)}; invoke(t113030, NM(165), SITE(74836), t113031, uint32_t(1)); }); }))))), TX(109), Value((2.0 + Jmod(num(get(i_54835, NM(144), SITE(74837))), 3.0)))}; invoke(t113028, NM(296), SITE(74838), t113029, uint32_t(5)); }); });
(void)({ const Value t113032 = P16_54837; ({ const Value t113033[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t113032, NM(84), SITE(74839), t113033, uint32_t(6)); }); });
(void)({ const Value t113034 = P16_54837; ({ const Value t113035[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t113034, NM(84), SITE(74840), t113035, uint32_t(6)); }); });
(void)({ const Value t113036 = P16_54837; ({ const Value t113037[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t113036, NM(84), SITE(74841), t113037, uint32_t(6)); }); });
(void)({ const Value t113038 = P16_54837; ({ const Value t113039[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_54840), Value(4.0)}), listed({Value(w_54840), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t113038, NM(287), SITE(74842), t113039, uint32_t(3)); }); });
return undefined;
}
// function 18513
Value w8136(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55298 = c.fn->held_()[0];  Value X_55307 = c[0]; 
Value t2_55308 = ({ const Value t114018 = world_55298; ({ const Value t114019[] = {X_55307}; invoke(t114018, NM(126), SITE(75409), t114019, uint32_t(1)); }); });
return (truthy(({ const Value t114026 = ({ Value t114022; t114022 = ({ const Value t114023 = get(t2_55308, NM(129), SITE(75410)); if (t114023.none()) goto L114021; get(t114023, NM(138), SITE(75411)); }); L114021: t114022; }); truthy(t114026) ? t114026 : ({ const Value t114024 = regex(TX(79), ""); ({ const Value t114025[] = {get(t2_55308, NM(128), SITE(75412))}; invoke(t114024, NM(88), SITE(75413), t114025, uint32_t(1)); }); }); })) ? ({ const Value t114020[] = {world_55298, X_55307, Value(0.0)}; call(G.lookOf2_765, undefined, t114020, uint32_t(3)); }) : null);
}
// cafe 19639
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value K_55701 = c[0]; Value q2_55702 = c[1]; Value T5_55703 = c[2]; 
Value P16_55704 = f140(K_55701, T5_55703, undefined);
if ((!truthy(({ const Value t114977[] = {K_55701}; call(G.warm3_801, undefined, t114977, uint32_t(1)); })) || less(get(get(K_55701, NM(158), SITE(76036)), NM(141), SITE(76037)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_55701, NM(198), SITE(76038)), NM(383), SITE(76039)), Value((-11.0)), 1)) {
{
Value g_55705 = ({ const Value t114978[] = {K_55701, Value(4.0), Value(0.8), ({ const Value t114979 = T5_55703; ({ const Value t114980[] = {Value(9.0)}; invoke(t114979, NM(165), SITE(76040), t114980, uint32_t(1)); }); })}; call(G.toFro_486, undefined, t114978, uint32_t(4)); });
(void)({ const Value t114981 = K_55701; ({ const Value t114982[] = {({ Value t114983 = get(q2_55702, NM(78), SITE(76041)); add(t114983, get(g_55705, NM(7), SITE(76042))); }), add(get(q2_55702, NM(146), SITE(76043)), Value(0.6)), made(SHAPE(1355), {TX(6761), TX(6762), TX(106), TX(966), Value((num(get(g_55705, NM(120), SITE(76044))) * 4.4)), get(g_55705, NM(152), SITE(76045))})}; invoke(t114981, NM(164), SITE(76046), t114982, uint32_t(3)); }); });
}
}
{ double e_55706 = 0.0;
for (; (e_55706 < 3.0); (e_55706 = (e_55706 + 1.0))) {
{
double a2_55707 = ((e_55706 - 1.0) * 3.6);
(void)({ const Value t114985[] = {P16_55704, Value(a2_55707), Value(2.5), Value(1.35), ({ Value t114987 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t114987, Jmod(double(i32(num(({ double t114986 = e_55706; add(Value(t114986), get(q2_55702, NM(148), SITE(76047))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_805, undefined, t114985, uint32_t(5)); });
(void)({ const Value t114988 = P16_55704; ({ const Value t114989[] = {Value(a2_55707), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114988, NM(283), SITE(76048), t114989, uint32_t(5)); }); });
(void)({ const Value t114990 = P16_55704; ({ const Value t114991[] = {listed({listed({listed({Value(a2_55707), Value(0.0)}), listed({Value(a2_55707), Value(0.74)})})}), get(P16_55704, NM(274), SITE(76049)), Value(1.0)}; invoke(t114990, NM(281), SITE(76050), t114991, uint32_t(3)); }); });
if (less(get(get(K_55701, NM(198), SITE(76051)), NM(383), SITE(76052)), Value((-11.0)), 1)) {
{
(void)({ const Value t114992[] = {K_55701, q2_55702, Value((a2_55707 - 0.85)), made(SHAPE(1300), {TX(1214), TX(1392), Value(1.0), (truthy(double(i32(e_55706) & i32(1.0))) ? TX(966) : ({ 0.0; undefined; }))}), Value((e_55706 * 2.0))}; call(G.one2_802, undefined, t114992, uint32_t(5)); });
if (less(({ const Value t114993 = T5_55703; ({ const Value t114994[] = {Value(e_55706)}; invoke(t114993, NM(165), SITE(76053), t114994, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t114995[] = {K_55701, q2_55702, Value((a2_55707 + 0.85)), made(SHAPE(1301), {TX(1214), TX(1392), Value((-1.0))}), Value(((e_55706 * 2.0) + 1.0))}; call(G.one2_802, undefined, t114995, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// top 21395
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56123 = c[0]; Value w_56124 = c[1]; Value h4_56125 = c[2]; 
(void)({ const Value t115889 = P16_56123; ({ const Value t115890[] = {({ const Value t115891[] = {Value((-9.0)), Value((-9.0)), add(w_56124, Value(9.0)), add(h4_56125, Value(9.0))}; call(G.bx_880, undefined, t115891, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t115889, NM(208), SITE(76522), t115890, uint32_t(2)); }); });
return undefined;
}
// end 21407
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56130 = c[0]; Value w_56131 = c[1]; Value h4_56132 = c[2]; 
(void)({ const Value t115905 = P16_56130; ({ const Value t115906[] = {({ const Value t115907[] = {Value((-4.0)), Value((-4.0)), add(w_56131, Value(4.0)), add(h4_56132, Value(4.0))}; call(G.bx_880, undefined, t115907, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115905, NM(208), SITE(76528), t115906, uint32_t(2)); }); });
Value d_56133 = ({ const Value t115908[] = {Value((num(w_56131) / 2.0)), Value((num(h4_56132) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_881, undefined, t115908, uint32_t(4)); });
(void)({ const Value t115909 = P16_56130; ({ const Value t115910[] = {d_56133, G.HOG_888}; invoke(t115909, NM(208), SITE(76529), t115910, uint32_t(2)); }); });
(void)({ const Value t115911 = P16_56130; ({ const Value t115912[] = {d_56133, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t115911, NM(271), SITE(76530), t115912, uint32_t(4)); }); });
(void)({ const Value t115913 = P16_56130; ({ const Value t115914[] = {glue({TX(278), Value((num(w_56131) / 2.0)), TX(6797), Value((num(w_56131) / 2.0)), TX(6798)}), Value(1.6), TX(260), Value(0.4)}; invoke(t115913, NM(210), SITE(76531), t115914, uint32_t(4)); }); });
(void)({ const Value t115915 = P16_56130; ({ const Value t115916[] = {glue({TX(278), Value((num(w_56131) / 2.0)), TX(6799)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t115915, NM(210), SITE(76532), t115916, uint32_t(4)); }); });
{ double e_56134 = 1.0;
for (; (e_56134 < 4.0); (e_56134 = (e_56134 + 1.0))) {
(void)({ const Value t115918 = P16_56130; ({ const Value t115919[] = {glue({TX(278), Value(((num(w_56131) * e_56134) / 4.0)), TX(6800), Value(((num(w_56131) * e_56134) / 4.0)), TX(1), add(h4_56132, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115918, NM(210), SITE(76533), t115919, uint32_t(4)); }); });
} }
(void)({ const Value t115920 = P16_56130; ({ const Value t115921[] = {glue({TX(2615), Value((num(h4_56132) * 0.5)), TX(259), w_56131, TX(1), Value((num(h4_56132) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t115920, NM(210), SITE(76534), t115921, uint32_t(4)); }); });
(void)({ const Value t115922 = P16_56130; ({ const Value t115923[] = {({ const Value t115924[] = {Value((num(w_56131) / 2.0)), Value((num(h4_56132) / 2.0)), Value(((num(w_56131) / 2.0) - 1.6)), Value(((num(h4_56132) / 2.0) - 1.6))}; call(G.ov_881, undefined, t115924, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t115922, NM(210), SITE(76535), t115923, uint32_t(4)); }); });
return undefined;
}
// function 22418
Value w8350(const Call& c) { (void)c;   const Value i_56204 = c.fn->held_()[0];  Value t_56205 = c[0]; 
Value m3_56206 = ({ const Value t116031 = t_56205; ({ const Value t116032[] = {regex(TX(6807), "")}; invoke(t116031, NM(602), SITE(76589), t116032, uint32_t(1)); }); });
if (!truthy(m3_56206)) {
throw Thrown{({ const Value t116033[] = {add(add(add(TX(6808), i_56204), TX(2852)), t_56205)}; call(global(NM(1530), SITE(76590)), undefined, t116033, uint32_t(1)); })};
}
const Value t116041 = listOf(({ const Value t116039 = ({ const Value t116037 = ({ const Value t116035 = ({ const Value t116034 = element(m3_56206, 2.0); invoke(t116034, NM(615), SITE(76591), nullptr, uint32_t(0)); }); ({ const Value t116036[] = {regex(TX(341), "")}; invoke(t116035, NM(20), SITE(76592), t116036, uint32_t(1)); }); }); ({ const Value t116038[] = {global(NM(536), SITE(76593))}; invoke(t116037, NM(53), SITE(76594), t116038, uint32_t(1)); }); }); ({ const Value t116040[] = {global(NM(601), SITE(76595))}; invoke(t116039, NM(16), SITE(76596), t116040, uint32_t(1)); }); })); Value t116042 = element(t116041, 0.0); if (t116042.undef()) t116042 = Value(0.0); Value k_56207 = t116042; Value t116043 = element(t116041, 1.0); if (t116043.undef()) t116043 = Value(10.0); Value reach8_56208 = t116043; Value t116044 = element(t116041, 2.0); if (t116044.undef()) t116044 = Value(1.0); Value soft9_56209 = t116044; Value t116045 = element(t116041, 3.0); if (t116045.undef()) t116045 = Value(0.15); Value a2_56210 = t116045; Value t116046 = element(t116041, 4.0); if (t116046.undef()) t116046 = Value(0.15); Value b_56211 = t116046;
return made(SHAPE(1372), {element(m3_56206, 1.0), k_56207, reach8_56208, (truthy(({ const Value t116047 = regex(TX(304), ""); ({ const Value t116048[] = {element(m3_56206, 1.0)}; invoke(t116047, NM(88), SITE(76597), t116048, uint32_t(1)); }); })) ? reach8_56208 : soft9_56209), a2_56210, b_56211, element(m3_56206, 3.0)});
}
// function 28111
Value w8486(const Call& c) { (void)c;     Value i_56698 = c[0]; 
return glue({TX(278), Value(((-10.7) + (num(i_56698) * 1.36))), TX(6893)});
}
// function 30366
Value w8652(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_57387 = c.fn->held_()[0]; const double u_57389 = num(c.fn->held_()[1]); const Value t_57378 = c.fn->held_()[2]; const Value o_57388 = c.fn->held_()[3]; Box* lo_57385 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_57381 = num(c.fn->held_()[5]); Box* hi_57386 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_57390 = c[0]; Value n3_57391 = c[1]; 
double d_57392 = ({ Value t118845 = get(b_57390, NM(78), SITE(78986)); (num(t118845) - num(get(me_57387, NM(78), SITE(78987)))); }); Value L3_57393 = add(({ Value t118846 = get(b_57390, NM(209), SITE(78988)); add(t118846, get(me_57387, NM(209), SITE(78989))); }), Value(0.5));
if ((less(Value(d_57392), add(L3_57393, Value((Jmax(0.0, u_57389) * num(t_57378)))), 1) || (d_57392 < ({ double t118847 = (-num(L3_57393)); (t118847 + (Jmin(0.0, u_57389) * num(t_57378))); })))) {
return undefined;
}
Value y_57394 = ({ const Value t118848 = self; ({ const Value t118849[] = {o_57388, b_57390, n3_57391, ((u_57389 > 0.5) ? ({ const Value t118850[] = {Value(((d_57392 - num(L3_57393)) / u_57389)), Value(0.0), t_57378}; call(G.clamp4_256, undefined, t118850, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t118848, NM(2091), SITE(78990), t118849, uint32_t(5)); }); });
if (less(y_57394, Value((num(get(me_57387, NM(8), SITE(78991))) - 0.9)), 0)) {
(void)(lo_57385->v = Value(({ Value t118851 = lo_57385->v; Jmax(num(t118851), num(add(add(add(y_57394, get(b_57390, NM(4), SITE(78992))), Value(w_57381)), Value(0.06)))); })));
} else {
if (less(y_57394, add(get(me_57387, NM(8), SITE(78993)), Value(0.9)), 1)) {
(void)(hi_57386->v = Value(({ Value t118852 = hi_57386->v; Jmin(num(t118852), (((num(y_57394) - num(get(b_57390, NM(4), SITE(78994)))) - w_57381) - 0.06)); })));
}
}
return undefined;
}
// broad 31846
Value w8790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58184 = c[0]; 
return Value((num(({ Value t121032 = add(({ const Value t121026[] = {o_58184}; call(G.halfOf_1155, undefined, t121026, uint32_t(1)); }), Value(0.05)); add(t121032, Value(({ double t121031 = (num(get(o_58184, NM(59), SITE(81167))) / 2.0); (t121031 * std::fabs(std::sin(num(({ const Value t121030 = ({ Value t121028; t121028 = ({ const Value t121029 = get(o_58184, NM(776), SITE(81168)); if (t121029.none()) goto L121027; get(t121029, NM(770), SITE(81169)); }); L121027: t121028; }); truthy(t121030) ? t121030 : Value(0.0); }))))); }))); })) / 3.7));
}
// want 32084
Value w8813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58304 = c[0]; Value v_58305 = c[1]; Value st4_58306 = c[2]; Value N8_58307 = c[3]; 
bool moto2_58308 = less(N8_58307, Value(1.0), 1);
if (less(get(self, NM(1092), SITE(81617)), Value((-0.2)), 1)) {
(void)({ const double t121384 = 0.0; set(self, NM(2880), Value(t121384), SITE(81618)); t121384; });
}
(void)({ const double t121385 = 99.0; set(self, NM(2677), Value(t121385), SITE(81619)); t121385; });
(void)({ const Value t121386 = null; set(self, NM(2545), t121386, SITE(81620)); t121386; });
(void)({ const bool t121387 = false; set(self, NM(1093), Value(t121387), SITE(81621)); t121387; });
if (truthy(get(st4_58306, NM(710), SITE(81622)))) {
return Value(0.0);
}
if (truthy(({ const Value t121391 = ({ const Value t121388 = get(get(self, NM(685), SITE(81623)), NM(81), SITE(81624)); !truthy(t121388) ? t121388 : get(get(self, NM(685), SITE(81625)), NM(2836), SITE(81626)); }); !truthy(t121391) ? t121391 : Value(!truthy(({ const Value t121389 = get(self, NM(768), SITE(81627)); ({ const Value t121390[] = {s2_58304}; invoke(t121389, NM(2881), SITE(81628), t121390, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t121392 = false; set(self, NM(123), Value(t121392), SITE(81629)); t121392; });
return ({ const Value t121393 = get(self, NM(685), SITE(81630)); ({ const Value t121394[] = {({ const Value t121395 = get(self, NM(2828), SITE(81631)); truthy(t121395) ? t121395 : Value(0.0); }), s2_58304, v_58305, N8_58307}; invoke(t121393, NM(2386), SITE(81632), t121394, uint32_t(4)); }); });
}
}
if (less(v_58305, Value((-0.3)), 0)) {
{
(void)({ const Value t121399 = ({ const bool t121398 = less(v_58305, Value((-5.0)), 1); !t121398 ? Value(t121398) : ({ const bool t121397 = less(v_58305, add(get(self, NM(702), SITE(81633)), Value(0.002)), 1); t121397 ? Value(t121397) : ({ const Value t121396 = get(self, NM(123), SITE(81634)); !truthy(t121396) ? t121396 : Value(less(v_58305, Value((-1.5)), 1)); }); }); }); set(self, NM(123), t121399, SITE(81635)); t121399; });
if (!truthy(get(self, NM(123), SITE(81636)))) {
return ({ const Value t121400 = get(self, NM(685), SITE(81637)); ({ const Value t121401[] = {({ const Value t121402 = get(self, NM(2828), SITE(81638)); truthy(t121402) ? t121402 : Value(0.0); }), s2_58304, v_58305, N8_58307}; invoke(t121400, NM(2386), SITE(81639), t121401, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t121403 = get(self, NM(2070), SITE(81640)); !truthy(t121403) ? t121403 : Value(!less(get(self, NM(585), SITE(81641)), Value((-0.45)), 0)); }))) {
(void)({ const bool t121404 = false; set(self, NM(123), Value(t121404), SITE(81642)); t121404; });
} else {
if (truthy(({ const bool t121415 = less(v_58305, Value(0.5), 0); t121415 ? Value(t121415) : ({ const Value t121414 = ({ const bool t121407 = less(v_58305, Value(6.0), 0); !t121407 ? Value(t121407) : ({ const Value t121405 = self; ({ const Value t121406[] = {v_58305}; invoke(t121405, NM(1714), SITE(81643), t121406, uint32_t(1)); }); }); }); !truthy(t121414) ? t121414 : ({ const Value t121413 = ({ const Value t121408 = get(self, NM(123), SITE(81644)); truthy(t121408) ? t121408 : Value(less(get(self, NM(1092), SITE(81645)), Value((-1.8)), 0)); }); truthy(t121413) ? t121413 : Value(less(({ const Value t121412 = ({ Value t121411 = ({ const Value t121409 = get(self, NM(2880), SITE(81646)); truthy(t121409) ? t121409 : Value(0.0); }); add(t121411, ({ const Value t121410 = get(self, NM(2828), SITE(81647)); truthy(t121410) ? t121410 : Value(0.0); })); }); set(self, NM(2880), t121412, SITE(81648)); t121412; }), Value(1.3), 1)); }); }); }))) {
(void)({ const Value t121417 = ({ const Value t121416 = get(self, NM(123), SITE(81649)); truthy(t121416) ? t121416 : Value(less(v_58305, Value(5.0), 0)); }); set(self, NM(123), t121417, SITE(81650)); t121417; });
} else {
if (less(v_58305, Value(3.5), 1)) {
(void)({ const bool t121418 = false; set(self, NM(123), Value(t121418), SITE(81651)); t121418; });
}
}
}
}
if (truthy(({ const Value t121421 = get(self, NM(123), SITE(81652)); !truthy(t121421) ? t121421 : Value(!truthy(({ const Value t121419 = get(self, NM(768), SITE(81653)); ({ const Value t121420[] = {s2_58304}; invoke(t121419, NM(2881), SITE(81654), t121420, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(585), SITE(81655)), Value(0.3), 1)) {
{
for (Walk t121422(get(self, NM(210), SITE(81656))); t121422.next();) { Value o_58316 = t121422.now();
if ((((less(get(o_58316, NM(152), SITE(81657)), Value(0.0), 1) && !truthy(get(o_58316, NM(557), SITE(81658)))) && less(get(o_58316, NM(54), SITE(81659)), Value(0.6), 0)) && ({ double t121425 = std::fabs((num(get(o_58316, NM(78), SITE(81660))) - num(s2_58304))); (t121425 < ({ double t121424 = ((num(({ Value t121423 = get(o_58316, NM(59), SITE(81661)); add(t121423, get(self, NM(59), SITE(81662))); })) / 2.0) + 2.0); (t121424 + (num(get(o_58316, NM(194), SITE(81663))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(585), SITE(81664)), Value((-0.35)), 0) && !truthy(({ const Value t121426 = get(self, NM(768), SITE(81665)); ({ const Value t121427[] = {s2_58304}; invoke(t121426, NM(2881), SITE(81666), t121427, uint32_t(1)); }); })))) {
{
for (Walk t121428(get(self, NM(210), SITE(81667))); t121428.next();) { Value o_58317 = t121428.now();
if (((less(get(o_58317, NM(152), SITE(81668)), Value(0.0), 1) && !truthy(get(o_58317, NM(557), SITE(81669)))) && (less(get(o_58317, NM(54), SITE(81670)), Value(0.5), 0) || equal(get(o_58317, NM(553), SITE(81671)), Value(0.0))))) {
{
double d_58318 = (num(get(o_58317, NM(78), SITE(81672))) - num(s2_58304)); double g_58319 = (std::fabs(d_58318) - (num(({ Value t121429 = get(o_58317, NM(59), SITE(81673)); add(t121429, get(self, NM(59), SITE(81674))); })) / 2.0));
if (((g_58319 < 3.0) || (((d_58318 < 0.0) && less(get(o_58317, NM(194), SITE(81675)), v_58305, 1)) && ((g_58319 / (num(get(o_58317, NM(194), SITE(81676))) - num(v_58305))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t121430 = get(get(self, NM(685), SITE(81677)), NM(81), SITE(81678)); truthy(t121430) ? t121430 : get(self, NM(1078), SITE(81679)); }))) {
return ({ const Value t121431 = get(self, NM(685), SITE(81680)); ({ const Value t121432[] = {({ const Value t121433 = get(self, NM(2828), SITE(81681)); truthy(t121433) ? t121433 : Value(0.0); }), s2_58304, v_58305, N8_58307}; invoke(t121431, NM(2386), SITE(81682), t121432, uint32_t(4)); }); });
}
bool need3_58309 = false; bool slip3_58310 = less(get(self, NM(585), SITE(81683)), Value(0.6), 0); double t_58311 = 99.0; Value hit3_58312 = null;
for (Walk t121434(get(self, NM(210), SITE(81684))); t121434.next();) { Value o_58320 = t121434.now();
if ((((less(get(o_58320, NM(152), SITE(81685)), Value(0.0), 1) && !truthy(get(o_58320, NM(557), SITE(81686)))) && (less(get(o_58320, NM(54), SITE(81687)), Value(0.7), 0) || ((equal(get(o_58320, NM(553), SITE(81688)), Value(0.0)) && less(get(o_58320, NM(54), SITE(81689)), Value(1.1), 0)) && less(get(o_58320, NM(78), SITE(81690)), s2_58304, 1)))) && ((equal(get(o_58320, NM(553), SITE(81691)), Value(0.0)) || less(get(o_58320, NM(54), SITE(81692)), Value(0.3), 0)) || ((less(get(o_58320, NM(54), SITE(81693)), Value(0.62), 0) && ({ Value t121435 = get(o_58320, NM(78), SITE(81694)); less(t121435, Value((num(s2_58304) - 6.0)), 1); })) && ((num(get(o_58320, NM(78), SITE(81695))) - num(s2_58304)) < 14.0))))) {
{
double half6_58321 = (num(({ Value t121436 = get(o_58320, NM(59), SITE(81696)); add(t121436, get(self, NM(59), SITE(81697))); })) / 2.0); double gap3_58322 = ((num(get(o_58320, NM(78), SITE(81698))) - num(s2_58304)) - half6_58321); double rel_58323 = ({ double t121437 = Jmax(num(v_58305), num(get(self, NM(1164), SITE(81699)))); (t121437 - num(get(o_58320, NM(194), SITE(81700)))); });
if ((gap3_58322 > 0.0)) {
{
if ((rel_58323 > 0.6)) {
{
double q2_58324 = (gap3_58322 / rel_58323);
if (less(Value((q2_58324 - 2.8)), get(self, NM(2677), SITE(81701)), 0)) {
(void)({ const double t121438 = Jmax(0.0, (q2_58324 - 2.8)); set(self, NM(2677), Value(t121438), SITE(81702)); t121438; });
}
if ((gap3_58322 < ({ double t121439 = (rel_58323 * ((less(get(self, NM(1065), SITE(81703)), Value(0.0), 1) && !moto2_58308) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t121439), (truthy(get(self, NM(1164), SITE(81704))) ? (5.0 + (num(v_58305) * 2.2)) : 0.0)); }))) {
{
(void)(need3_58309 = true);
(void)(slip3_58310 = false);
if ((q2_58324 < t_58311)) {
{
(void)(t_58311 = q2_58324);
(void)(hit3_58312 = o_58320);
}
}
}
}
}
} else {
if ((((rel_58323 > 0.02) && (gap3_58322 < 2.5)) || (less(get(self, NM(585), SITE(81705)), Value(0.3), 1) && (gap3_58322 < (2.0 + (num(v_58305) * 0.05)))))) {
{
(void)(need3_58309 = true);
(void)(slip3_58310 = false);
}
}
}
}
} else {
if ((gap3_58322 > ((-2.0) * half6_58321))) {
{
if ((less(get(self, NM(585), SITE(81706)), Value(0.12), 1) || less(get(o_58320, NM(54), SITE(81707)), Value((-0.25)), 0))) {
{
(void)(need3_58309 = true);
(void)(t_58311 = 0.0);
(void)(hit3_58312 = o_58320);
}
}
}
} else {
if ((less(get(self, NM(585), SITE(81708)), Value(0.3), 1) && (gap3_58322 > ((((-2.0) * half6_58321) - 2.0) - (Jmax(0.0, num(v_58305)) * 0.08))))) {
(void)(need3_58309 = true);
}
}
}
}
}
}
if (truthy(({ const bool t121440 = !moto2_58308; t121440 ? Value(t121440) : get(self, NM(123), SITE(81709)); }))) {
(void)({ const bool t121441 = false; set(self, NM(12), Value(t121441), SITE(81710)); t121441; });
}
if ((less(v_58305, Value(3.0), 1) && !less(get(self, NM(1164), SITE(81711)), Value(0.0), 1))) {
{
Value a2_58325 = ({ const Value t121442 = get(self, NM(984), SITE(81712)); ({ const Value t121443[] = {s2_58304, v_58305, N8_58307}; invoke(t121442, NM(1100), SITE(81713), t121443, uint32_t(3)); }); });
if (!equal(a2_58325, null)) {
return a2_58325;
}
}
}
if ((!need3_58309 && !truthy(get(self, NM(12), SITE(81714))))) {
return Value(0.0);
}
if (truthy(({ const bool t121447 = (need3_58309 && slip3_58310); !t121447 ? Value(t121447) : ({ const bool t121446 = less(get(self, NM(585), SITE(81715)), Value(0.3), 1); t121446 ? Value(t121446) : ({ const Value t121445 = ({ const Value t121444 = hit3_58312; !truthy(t121444) ? t121444 : Value(less(get(hit3_58312, NM(54), SITE(81716)), Value((-0.25)), 0)); }); !truthy(t121445) ? t121445 : Value((t_58311 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t121448 = hit3_58312; !truthy(t121448) ? t121448 : Value(less(get(hit3_58312, NM(54), SITE(81717)), Value((-0.2)), 0)); }))) {
(void)({ Value t121451 = hit3_58312; ({ const double t121450 = Jmax(num(({ const Value t121449 = get(hit3_58312, NM(2309), SITE(81718)); truthy(t121449) ? t121449 : Value(0.0); })), 0.5); set(t121451, NM(2309), Value(t121450), SITE(81719)); t121450; }); });
}
return Value(0.42);
}
}
bool over23_58313 = less(get(self, NM(585), SITE(81720)), Value(0.75), 1); double more8_58314 = (truthy(hit3_58312) ? Jmax(0.0, (num(({ const Value t121452 = get(get(self, NM(685), SITE(81721)), NM(769), SITE(81722)); ({ const Value t121453[] = {hit3_58312, Value(1.85)}; invoke(t121452, NM(720), SITE(81723), t121453, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_58315 = false;
for (Walk t121454(get(self, NM(210), SITE(81724))); t121454.next();) { Value q2_58326 = t121454.now();
if (((less(get(q2_58326, NM(152), SITE(81725)), Value(0.0), 1) && !truthy(get(q2_58326, NM(557), SITE(81726)))) && ((less(get(q2_58326, NM(54), SITE(81727)), Value(0.45), 1) && less(get(q2_58326, NM(54), SITE(81728)), Value(1.5), 0)) || equal(get(q2_58326, NM(553), SITE(81729)), Value(1.0))))) {
{
double d_58327 = (num(get(q2_58326, NM(78), SITE(81730))) - num(s2_58304)); double g_58328 = (std::fabs(d_58327) - (num(({ Value t121455 = get(q2_58326, NM(59), SITE(81731)); add(t121455, get(self, NM(59), SITE(81732))); })) / 2.0)); double dv3_58329 = ((d_58327 > 0.0) ? (num(v_58305) - num(get(q2_58326, NM(194), SITE(81733)))) : (num(get(q2_58326, NM(194), SITE(81734))) - num(v_58305)));
if ((over23_58313 ? ((d_58327 > 0.0) && ((g_58328 < 0.8) || ((dv3_58329 > 0.0) && ((g_58328 / dv3_58329) < 1.5)))) : ((g_58328 < 2.5) || ((dv3_58329 > 0.0) && ((g_58328 / dv3_58329) < ((d_58327 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_58315 = true);
}
}
}
}
if ((!moto2_58308 && !over23_58313)) {
{
for (Walk t121456(get(self, NM(210), SITE(81735))); t121456.next();) { Value q2_58330 = t121456.now();
if ((((((less(get(q2_58330, NM(152), SITE(81736)), Value(0.0), 0) && !truthy(get(q2_58330, NM(557), SITE(81737)))) && less(get(q2_58330, NM(194), SITE(81738)), Value(4.0), 0)) && less(get(q2_58330, NM(54), SITE(81739)), Value((-1.45)), 1)) && ({ Value t121457 = get(q2_58330, NM(78), SITE(81740)); less(t121457, Value((num(s2_58304) - 6.0)), 1); })) && ({ double t121458 = (num(get(q2_58330, NM(78), SITE(81741))) - num(s2_58304)); (t121458 < (40.0 + (num(v_58305) * 7.0))); }))) {
(void)(block7_58315 = true);
}
}
}
}
if (truthy(({ const Value t121460 = ({ const bool t121459 = (less(get(self, NM(1061), SITE(81742)), Value(0.0), 1) && !moto2_58308); !t121459 ? Value(t121459) : hit3_58312; }); !truthy(t121460) ? t121460 : Value((t_58311 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_58308 && !over23_58313) && !block7_58315) && need3_58309) && less(get(self, NM(585), SITE(81743)), Value(0.3), 0)) && !less(get(self, NM(1065), SITE(81744)), Value(0.0), 1)) && !truthy(({ const Value t121461 = get(self, NM(984), SITE(81745)); ({ const Value t121462[] = {s2_58304, (less(get(self, NM(1164), SITE(81747)), v_58305, 1) ? Value((num(add(v_58305, get(self, NM(1164), SITE(81746)))) / 2.0)) : v_58305), hit3_58312, Value(t_58311)}; invoke(t121461, NM(2882), SITE(81748), t121462, uint32_t(4)); }); })))) {
{
if ((t_58311 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t121469 = ({ const Value t121468 = ({ const Value t121467 = ({ const Value t121465 = ({ const Value t121464 = ({ const bool t121463 = moto2_58308; !t121463 ? Value(t121463) : hit3_58312; }); !truthy(t121464) ? t121464 : Value(less(get(hit3_58312, NM(553), SITE(81749)), Value(0.0), 1)); }); !truthy(t121465) ? t121465 : Value(less(get(hit3_58312, NM(54), SITE(81750)), Value(0.25), 1)); }); !truthy(t121467) ? t121467 : Value(({ Value t121466 = get(hit3_58312, NM(54), SITE(81751)); less(t121466, add(get(self, NM(585), SITE(81752)), Value(0.1)), 1); })); }); !truthy(t121468) ? t121468 : Value(less(get(self, NM(585), SITE(81753)), Value(0.5), 0)); }); !truthy(t121469) ? t121469 : Value((t_58311 < (1.7 + more8_58314))); }))) {
{
(void)({ const bool t121470 = true; set(self, NM(1093), Value(t121470), SITE(81754)); t121470; });
(void)({ const double t121471 = 1.0; set(hit3_58312, NM(2074), Value(t121471), SITE(81755)); t121471; });
(void)({ Value t121474 = hit3_58312; ({ const double t121473 = Jmax(num(({ const Value t121472 = get(hit3_58312, NM(2804), SITE(81756)); truthy(t121472) ? t121472 : Value(0.0); })), 0.5); set(t121474, NM(2804), Value(t121473), SITE(81757)); t121473; }); });
(void)({ const bool t121475 = true; set(hit3_58312, NM(1164), Value(t121475), SITE(81758)); t121475; });
return Value(0.0);
}
}
if (truthy(({ const Value t121477 = ({ const Value t121476 = hit3_58312; !truthy(t121476) ? t121476 : Value((less(get(self, NM(585), SITE(81759)), Value(0.6), 0) || block7_58315)); }); !truthy(t121477) ? t121477 : Value((t_58311 < (1.7 + more8_58314))); }))) {
{
(void)({ const bool t121478 = true; set(self, NM(1093), Value(t121478), SITE(81760)); t121478; });
for (Walk t121479(get(self, NM(210), SITE(81761))); t121479.next();) { Value o_58331 = t121479.now();
if (((((((less(get(o_58331, NM(152), SITE(81762)), Value(0.0), 1) && !truthy(get(o_58331, NM(557), SITE(81763)))) && less(get(o_58331, NM(54), SITE(81764)), Value(0.45), 0)) && less(get(o_58331, NM(54), SITE(81765)), Value((-0.45)), 1)) && less(get(o_58331, NM(78), SITE(81766)), s2_58304, 1)) && less(v_58305, get(o_58331, NM(194), SITE(81767)), 1)) && (({ double t121482 = ({ double t121481 = (num(get(o_58331, NM(78), SITE(81768))) - num(s2_58304)); (t121481 - (num(({ Value t121480 = get(o_58331, NM(59), SITE(81769)); add(t121480, get(self, NM(59), SITE(81770))); })) / 2.0)); }); (t121482 / (num(v_58305) - num(get(o_58331, NM(194), SITE(81771))))); }) < (1.7 + more8_58314)))) {
{
(void)({ const double t121483 = (-0.5); set(o_58331, NM(2074), Value(t121483), SITE(81772)); t121483; });
(void)({ const double t121485 = Jmax(num(({ const Value t121484 = get(o_58331, NM(2804), SITE(81773)); truthy(t121484) ? t121484 : Value(0.0); })), 0.5); set(o_58331, NM(2804), Value(t121485), SITE(81774)); t121485; });
(void)({ const bool t121486 = true; set(o_58331, NM(1164), Value(t121486), SITE(81775)); t121486; });
}
}
}
}
}
if (!block7_58315) {
return ((less(N8_58307, Value(2.0), 1) && need3_58309) ? ({ const Value t121487 = self; ({ const Value t121488[] = {s2_58304, v_58305}; invoke(t121487, NM(2883), SITE(81776), t121488, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_58307, Value(2.0), 1) && less(get(self, NM(585), SITE(81777)), Value(1.4), 1))) {
return ({ const Value t121489 = self; ({ const Value t121490[] = {s2_58304, v_58305}; invoke(t121489, NM(2883), SITE(81778), t121490, uint32_t(2)); }); });
}
if (!need3_58309) {
{
if (over23_58313) {
(void)({ const bool t121491 = false; set(self, NM(12), Value(t121491), SITE(81779)); t121491; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t121498 = !over23_58313; !t121498 ? Value(t121498) : ({ const bool t121497 = (t_58311 > 1.15); t121497 ? Value(t121497) : ({ const Value t121496 = ({ const bool t121492 = less(get(self, NM(1164), SITE(81780)), Value(0.0), 1); !t121492 ? Value(t121492) : hit3_58312; }); !truthy(t121496) ? t121496 : Value(({ double t121495 = ({ double t121494 = (num(get(hit3_58312, NM(78), SITE(81781))) - num(s2_58304)); (t121494 - (num(({ Value t121493 = get(hit3_58312, NM(59), SITE(81782)); add(t121493, get(self, NM(59), SITE(81783))); })) / 2.0)); }); (t121495 > (1.15 * (num(v_58305) - num(get(hit3_58312, NM(194), SITE(81784)))))); })); }); }); }))) {
return Value(0.0);
}
if (over23_58313) {
(void)({ const bool t121499 = true; set(self, NM(1093), Value(t121499), SITE(81785)); t121499; });
}
if (truthy(hit3_58312)) {
{
if (less(get(hit3_58312, NM(54), SITE(81786)), Value(0.45), 0)) {
(void)({ const double t121500 = 0.8; set(hit3_58312, NM(2309), Value(t121500), SITE(81787)); t121500; });
}
(void)({ const Value t121501 = hit3_58312; set(self, NM(2545), t121501, SITE(81788)); t121501; });
for (Walk t121502(get(self, NM(210), SITE(81789))); t121502.next();) { Value o_58332 = t121502.now();
if (((((((less(get(o_58332, NM(152), SITE(81790)), Value(0.0), 1) && !truthy(get(o_58332, NM(557), SITE(81791)))) && less(get(o_58332, NM(54), SITE(81792)), Value(0.45), 0)) && equal(get(o_58332, NM(553), SITE(81793)), Value(0.0))) && less(get(o_58332, NM(78), SITE(81794)), s2_58304, 1)) && less(v_58305, get(o_58332, NM(194), SITE(81795)), 1)) && (({ double t121505 = ({ double t121504 = (num(get(o_58332, NM(78), SITE(81796))) - num(s2_58304)); (t121504 - (num(({ Value t121503 = get(o_58332, NM(59), SITE(81797)); add(t121503, get(self, NM(59), SITE(81798))); })) / 2.0)); }); (t121505 / (num(v_58305) - num(get(o_58332, NM(194), SITE(81799))))); }) < 2.6))) {
(void)({ const double t121507 = Jmax(num(({ const Value t121506 = get(o_58332, NM(2309), SITE(81800)); truthy(t121506) ? t121506 : Value(0.0); })), 0.8); set(o_58332, NM(2309), Value(t121507), SITE(81801)); t121507; });
}
}
}
}
return Value(0.42);
}
// free 32572
Value w8819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58477 = c[0]; 
Value r_58478 = ({ const Value t122175 = self; ({ const Value t122176[] = {o_58477, Value(1.0), G.F2_1194}; invoke(t122175, NM(130), SITE(82634), t122176, uint32_t(3)); }); });
return Value((less(get(r_58478, NM(392), SITE(82635)), Value(4.0), 1) && ({ Value t122178 = get(r_58478, NM(657), SITE(82636)); less(t122178, Value((6.0 + (Jmax(0.0, ({ Value t122177 = get(r_58478, NM(2870), SITE(82637)); (num(t122177) - num(get(o_58477, NM(194), SITE(82638)))); })) * 3.0))), 1); })));
}
// runs 37464
Value w9050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59139 = c[0]; Value b_59140 = c[1]; Value side7_59141 = c[2]; 
Value w_59142 = get(self, NM(4), SITE(83448)); Value cut3_59143 = Value(array()); Value cap4_59144 = Value(function(w9051, "cap4", 2, {side7_59141, self}, 2));
for (Walk t123459(({ const Value t123461 = self; ({ const Value t123462[] = {a2_59139, b_59140, side7_59141}; invoke(t123461, NM(629), SITE(83449), t123462, uint32_t(3)); }); })); t123459.next();) { const Value t123460 = listOf(t123459.now()); Value x02_59147 = element(t123460, 0.0); Value x12_59148 = element(t123460, 1.0);
{ Value x_59149 = x02_59147;
for (; less(x_59149, x12_59148, 0); ) {
{
Value R5_59150 = ({ Value t123466 = get(get(w_59142, NM(79), SITE(83450)), NM(424), SITE(83451)); element(t123466, get(({ const Value t123464 = w_59142; ({ const Value t123465[] = {add(x_59149, Value(10.0))}; invoke(t123464, NM(126), SITE(83452), t123465, uint32_t(1)); }); }), NM(128), SITE(83453))); }); Value e_59151 = (truthy(get(R5_59150, NM(464), SITE(83454))) ? Value(Jmin(num(x12_59148), ((std::floor((num(add(x_59149, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_59148); Value k_59152 = (truthy(get(R5_59150, NM(464), SITE(83456))) ? ({ const Value t123467[] = {get(w_59142, NM(144), SITE(83455)), Value(646.0), Value(std::floor((num(add(x_59149, Value(10.0))) / 2600.0)))}; call(G.hash_260, undefined, t123467, uint32_t(3)); }) : Value(0.0)); Value A3_59153 = x_59149; Value B13_59154 = e_59151; Value l_59155 = ({ const bool t123469 = equal(x_59149, x02_59147); !t123469 ? Value(t123469) : ({ const Value t123468[] = {x_59149, Value((-6.0))}; call(cap4_59144, undefined, t123468, uint32_t(2)); }); }); Value r_59156 = ({ const bool t123471 = equal(e_59151, x12_59148); !t123471 ? Value(t123471) : ({ const Value t123470[] = {e_59151, Value(6.0)}; call(cap4_59144, undefined, t123470, uint32_t(2)); }); });
(void)({ const Value t123472 = cut3_59143; ({ const Value t123473[] = {made(SHAPE(1488), {A3_59153, B13_59154, Value((less(k_59152, Value(0.4), 0) ? 0.0 : (less(k_59152, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w9052, "up", 1, {l_59155, A3_59153, r_59156, B13_59154}, 2))})}; invoke(t123472, NM(2), SITE(83457), t123473, uint32_t(1)); }); });
(void)(x_59149 = e_59151);
}
} }
}
return cut3_59143;
}
// function 37897
Value w9118(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_59365 = c.fn->held_()[0];  Value a2_59368 = c[0]; 
return Value(((((((!truthy(get(a2_59368, NM(1073), SITE(83827))) && !truthy(get(a2_59368, NM(1096), SITE(83828)))) && !truthy(get(a2_59368, NM(1081), SITE(83829)))) && less(({ const Value t123962[] = {Value((num(get(a2_59368, NM(7), SITE(83830))) - num(D10_59365)))}; call(G.abs5_1409, undefined, t123962, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_59368, NM(146), SITE(83831)), Value(23.5), 1)) && less(get(a2_59368, NM(146), SITE(83832)), Value(26.3), 0)) && (({ Value t123963 = get(a2_59368, NM(149), SITE(83833)); !equal(t123963, ({ 0.0; undefined; })); }) || (less(get(a2_59368, NM(146), SITE(83834)), Value(24.6), 1) && less(get(a2_59368, NM(146), SITE(83835)), Value(25.5), 0)))));
}
// truck 42791
Value w9315(const Call& c) { (void)c;     Value S37_60188 = c[0]; 
return ({ const Value t126990 = get(get(get(S37_60188, NM(1018), SITE(86064)), NM(1442), SITE(86065)), NM(210), SITE(86066)); ({ const Value t126991[] = {Value(function(w9316, "", 1, {S37_60188}, 2))}; invoke(t126990, NM(386), SITE(86067), t126991, uint32_t(1)); }); });
}
// outside 46633
Value w9516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t130207 = ({ const Value t130206 = self; invoke(t130206, NM(305), SITE(88584), nullptr, uint32_t(0)); }); ({ const Value t130208[] = {Value(function(w9517, "", 1, {}, 2))}; invoke(t130207, NM(53), SITE(88585), t130208, uint32_t(1)); }); }), SITE(88586));
}
// function 46872
Value w9569(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_60987 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_60986 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t130692 = listOf(c[0]); Value zb_61006 = element(t130692, 0.0); Value a3_61007 = element(t130692, 1.0); Value b_61008 = element(t130692, 2.0); 
return Value(((less(({ const Value t130693[] = {Value((num(zb_61006) - num(z0_60987->v)))}; call(G.abs7_1551, undefined, t130693, uint32_t(1)); }), Value(1.0), 0) && less(x02_60986->v, a3_61007, 1)) && less(x02_60986->v, b_61008, 0)));
}
// function 46883
Value w9571(const Call& c) { (void)c;   Box* z0_60987 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_60989 = c.fn->held_()[1];  const Value t130698 = listOf(c[0]); Value z2_61018 = element(t130698, 0.0); 
return Value((({ double t130699 = (num(z2_61018) - num(z0_60987->v)); (t130699 * (num(z2_61018) - num(z1_60989))); }) < 0.0));
}
// sign 47223
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_61403 = c[0]; Value a2_61404 = c[1]; Value x_61405 = c[2]; Value y_61406 = c[3]; Value m3_61407 = c[4]; Value t_61408 = c[5]; Value line9_61409 = c[6]; 
Value P16_61410 = ({ const Value t131206[] = {K_61403, a2_61404, x_61405, y_61406, m3_61407, line9_61409}; call(G.pen2_1573, undefined, t131206, uint32_t(6)); });
(void)({ const Value t131207 = P16_61410; ({ const Value t131208[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t131209[] = {TX(7077)}; call(t_61408, undefined, t131209, uint32_t(1)); })}; invoke(t131207, NM(312), SITE(89316), t131208, uint32_t(2)); }); });
(void)({ const Value t131210 = P16_61410; ({ const Value t131211[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t131212[] = {TX(7078)}; call(t_61408, undefined, t131212, uint32_t(1)); }), Value(false)}; invoke(t131210, NM(84), SITE(89317), t131211, uint32_t(6)); }); });
return undefined;
}
// function 48736
Value w9714(const Call& c) { (void)c;   const Value q2_61876 = c.fn->held_()[0]; const Value a2_61881 = c.fn->held_()[1]; const Value b_61882 = c.fn->held_()[2]; const Value K_61860 = c.fn->held_()[3]; const double T5_61887 = num(c.fn->held_()[4]);  Value x_61890 = c[0]; Value y_61891 = c[1]; 
return Value(({ double t132516 = f9713(x_61890, q2_61876, a2_61881, b_61882, K_61860, T5_61887); (t132516 - f9713(y_61891, q2_61876, a2_61881, b_61882, K_61860, T5_61887)); }));
}
// plant 49063
Value w9784(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1836;
}
// h4 49207
Value w9820(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_61963 = c.fn->held_()[0]; const Value i_61969 = c.fn->held_()[1];  Value e_61983 = c[0]; 
return ({ const Value t132685 = self; ({ const Value t132686[] = {add(e_61983, Value((less(side7_61963, Value(0.0), 0) ? 20.0 : 0.0))), i_61969}; invoke(t132685, NM(209), SITE(90477), t132686, uint32_t(2)); }); });
}
// soft42 49337
Value f9856(Value h4_62143, double r_62144, double long4_62145) { 
double a2_62146 = (less(({ const Value t132994[] = {Value(20.0)}; call(h4_62143, undefined, t132994, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_62147 = (less(({ const Value t132995[] = {Value(21.0)}; call(h4_62143, undefined, t132995, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r_62144 * 0.74)), Value(((r_62144 * 0.74) * long4_62145)), Value(((a2_62146 * r_62144) * (0.3 + (0.3 * num(({ const Value t132996[] = {Value(22.0)}; call(h4_62143, undefined, t132996, uint32_t(1)); })))))), Value((((b_62147 * r_62144) * long4_62145) * (0.42 + (0.2 * num(({ const Value t132997[] = {Value(23.0)}; call(h4_62143, undefined, t132997, uint32_t(1)); })))))), Value((r_62144 * (0.42 + (0.2 * num(({ const Value t132998[] = {Value(24.0)}; call(h4_62143, undefined, t132998, uint32_t(1)); })))))), Value(((r_62144 * long4_62145) * (0.36 + (0.2 * num(({ const Value t132999[] = {Value(25.0)}; call(h4_62143, undefined, t132999, uint32_t(1)); })))))), Value((((-a2_62146) * r_62144) * (0.35 + (0.3 * num(({ const Value t133000[] = {Value(26.0)}; call(h4_62143, undefined, t133000, uint32_t(1)); })))))), Value(((((-b_62147) * r_62144) * long4_62145) * (0.4 + (0.25 * num(({ const Value t133001[] = {Value(27.0)}; call(h4_62143, undefined, t133001, uint32_t(1)); })))))), Value((r_62144 * (0.36 + (0.22 * num(({ const Value t133002[] = {Value(28.0)}; call(h4_62143, undefined, t133002, uint32_t(1)); })))))), Value(((r_62144 * long4_62145) * (0.34 + (0.2 * num(({ const Value t133003[] = {Value(29.0)}; call(h4_62143, undefined, t133003, uint32_t(1)); })))))), Value((((a2_62146 * r_62144) * 0.2) * num(({ const Value t133004[] = {Value(30.0)}; call(h4_62143, undefined, t133004, uint32_t(1)); })))), Value(((((-b_62147) * r_62144) * long4_62145) * (0.75 + (0.15 * num(({ const Value t133005[] = {Value(31.0)}; call(h4_62143, undefined, t133005, uint32_t(1)); })))))), Value((r_62144 * 0.3)), Value(((r_62144 * long4_62145) * 0.26))});
}
// function 49538
Value w9888(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62357 = c.fn->held_()[0]; const Value dirt2_62364 = c.fn->held_()[1]; const Value j_62356 = c.fn->held_()[2]; const Value line9_62361 = c.fn->held_()[3];  Value h4_62370 = c[0]; 
Value X_62371 = add(S03_62357, Value(({ Value t133359 = ({ const Value t133358[] = {Value(0.0)}; call(h4_62370, undefined, t133358, uint32_t(1)); }); (num(t133359) * G.CELL7_1613); })));
double n3_62372 = double(i32((10.0 + (12.0 * num(({ const Value t133360[] = {Value(1.0)}; call(h4_62370, undefined, t133360, uint32_t(1)); }))))) | i32(0.0)); double c2_62373 = (less(({ const Value t133361[] = {Value(2.0)}; call(h4_62370, undefined, t133361, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_264); double u_62374 = (0.55 + (0.28 * num(({ const Value t133362[] = {Value(3.0)}; call(h4_62370, undefined, t133362, uint32_t(1)); }))));
if ((!truthy(({ const Value t133363[] = {X_62371}; call(dirt2_62364, undefined, t133363, uint32_t(1)); })) || !truthy(({ const Value t133364[] = {add(X_62371, Value((n3_62372 * u_62374)))}; call(dirt2_62364, undefined, t133364, uint32_t(1)); })))) {
return undefined;
}
{ double i_62375 = 0.0;
for (; (i_62375 < n3_62372); (i_62375 = (i_62375 + 1.0))) {
{
Value m3_62376 = ({ const Value t133366[] = {Value(((M_PI * (i_62375 + 0.5)) / n3_62372))}; call(G.sin8_1623, undefined, t133366, uint32_t(1)); }); double a2_62377 = ({ double t133369 = (1.5 * (0.5 + (0.5 * num(m3_62376)))); (t133369 * (0.8 + (0.3 * num(({ const Value t133367 = self; ({ const Value t133368[] = {Value(207.0), j_62356, Value(i_62375)}; invoke(t133367, NM(209), SITE(90729), t133368, uint32_t(3)); }); }))))); });
(void)({ const Value t133370[] = {listed({listed({X_62371, Value((c2_62373 - a2_62377))}), listed({({ Value t133373 = X_62371; add(t133373, Value(((num(({ const Value t133371 = self; ({ const Value t133372[] = {Value(208.0), j_62356, Value(i_62375)}; invoke(t133371, NM(209), SITE(90730), t133372, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_62373 + (a2_62377 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1573), {Value(1.0)})}; call(line9_62361, undefined, t133370, uint32_t(4)); });
(void)(X_62371 = ({ Value t133376 = X_62371; add(t133376, Value((u_62374 * (0.85 + (0.3 * num(({ const Value t133374 = self; ({ const Value t133375[] = {Value(209.0), j_62356, Value(i_62375)}; invoke(t133374, NM(209), SITE(90731), t133375, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// hole 49611
Value w9906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_62449 = c[0]; Value s1_62450 = c[1]; Value t133518 = c[2]; if (t133518.undef()) t133518 = Value(0.0); Value side7_62451 = t133518; 
Value hard_62452 = Value(0.0);
for (Walk t133519(({ const Value t133520 = self; ({ const Value t133521[] = {Value((num(s0_62449) - 1.0)), add(s1_62450, Value(1.0))}; invoke(t133520, NM(1892), SITE(90796), t133521, uint32_t(2)); }); })); t133519.next();) { Value q2_62453 = t133519.now();
if ((equal(get(q2_62453, NM(87), SITE(90797)), Value(0.0)) && !truthy(get(q2_62453, NM(214), SITE(90798))))) {
{
for (Walk t133522(listed({Value((-G.WHEEL_1615)), Value(G.WHEEL_1615)})); t133522.next();) { Value e_62454 = t133522.now();
for (Walk t133523(listed({Value((-0.06)), Value(0.06)})); t133523.next();) { Value t_62455 = t133523.now();
if (({ Value t133526 = ({ const Value t133524[] = {Value(({ Value t133525 = add(add(side7_62451, e_62454), t_62455); (num(t133525) - num(get(q2_62453, NM(7), SITE(90799)))); }))}; call(G.abs8_1622, undefined, t133524, uint32_t(1)); }); less(t133526, get(q2_62453, NM(4), SITE(90800)), 0); })) {
{
{ Value s2_62456 = s0_62449;
for (; less(s2_62456, s1_62450, 0); (void)(s2_62456 = add(s2_62456, Value(0.12)))) {
if ((({ Value t133530 = ({ const Value t133528[] = {Value(({ Value t133529 = s2_62456; (num(t133529) - num(get(q2_62453, NM(78), SITE(90801)))); }))}; call(G.abs8_1622, undefined, t133528, uint32_t(1)); }); less(t133530, get(q2_62453, NM(59), SITE(90802)), 0); }) && ({ double t133533 = ({ Value t133531 = add(add(side7_62451, e_62454), t_62455); (num(t133531) - num(get(q2_62453, NM(7), SITE(90803)))); }); double t133534 = ({ Value t133532 = s2_62456; (num(t133532) - num(get(q2_62453, NM(78), SITE(90804)))); }); f1787(q2_62453, t133533, t133534, get(q2_62453, NM(648), SITE(90805))); }))) {
{
(void)(hard_62452 = ({ const Value t133535[] = {hard_62452, ({ const Value t133536[] = {Value((0.35 + (12.0 * (num(get(q2_62453, NM(166), SITE(90806))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_256, undefined, t133536, uint32_t(3)); })}; call(G.max9_1621, undefined, t133535, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_62452;
}
// floor 51794
Value w10036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63339 = c[0]; 
double G17_63340 = 1000.0; double u_63341 = (num(s2_63339) / G17_63340); double i_63342 = std::floor(u_63341); Value low9_63343 = Value(function(w10037, "low9", 1, {Value(G17_63340), self}, 2));
return ({ const Value t135256[] = {({ const Value t135257[] = {Value(i_63342)}; call(low9_63343, undefined, t135257, uint32_t(1)); }), ({ const Value t135258[] = {Value((i_63342 + 1.0))}; call(low9_63343, undefined, t135258, uint32_t(1)); }), ({ const Value t135259[] = {Value((u_63341 - i_63342)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t135259, uint32_t(3)); })}; call(G.mix3_257, undefined, t135256, uint32_t(3)); });
}
// function 52022
Value w10046(const Call& c) { (void)c;     Value q2_63432 = c[0]; 
return Value((equal(get(q2_63432, NM(87), SITE(92204)), Value(0.0)) && !truthy(get(q2_63432, NM(214), SITE(92205)))));
}
// winter 52095
Value w10055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t135792 = c[0]; if (t135792.undef()) t135792 = get(self, NM(160), SITE(92282)); Value t_63495 = t135792; 
double d_63496 = Jmod(num(({ Value t135793 = get(get(self, NM(157), SITE(92283)), NM(382), SITE(92284)); add(t135793, Value((num(t_63495) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t135798 = ({ const Value t135797 = ({ const Value t135796 = ({ const Value t135795 = get(get(self, NM(79), SITE(92285)), NM(2995), SITE(92286)); !t135795.none() ? t135795 : ({ Value t135794 = G.WINTER_1729; element(t135794, get(get(self, NM(79), SITE(92287)), NM(50), SITE(92288))); }); }); !truthy(t135796) ? t135796 : Value(((d_63496 > 288.0) || (d_63496 < 105.0))); }); truthy(t135797) ? t135797 : Value(equal(get(self, NM(581), SITE(92289)), TX(7127))); }); truthy(t135798) ? t135798 : Value(equal(get(self, NM(581), SITE(92290)), TX(7118))); })) ? 1.0 : 0.0));
}
// LANDSCAPE 52276
Value w10073(const Call& c) { (void)c;     Value l_63530 = c[0]; 
return ({ const Value t135889 = ({ Value t135888 = made(SHAPE(1616), {TX(36), TX(36), TX(1693), TX(1693), TX(1693)}); element(t135888, get(l_63530, NM(50), SITE(92358))); }); truthy(t135889) ? t135889 : TX(2583); });
}
// put7 52671
Value f10107(Value X_63727, Value f3_63728, Value a2_63729, Value c2_63705, Value x_63703, Value m3_63704, Value at15_63711) { if (missing(a2_63729)) a2_63729 = Value(1.0); 
if (less(a2_63729, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t136521 = c2_63705; invoke(t136521, NM(35), SITE(92861), nullptr, uint32_t(0)); });
(void)({ const Value t136522 = a2_63729; set(c2_63705, NM(30), t136522, SITE(92862)); t136522; });
(void)({ const Value t136523 = c2_63705; ({ const Value t136524[] = {add(x_63703, Value((num(X_63727) * num(m3_63704)))), ({ const Value t136525[] = {X_63727}; call(at15_63711, undefined, t136525, uint32_t(1)); })}; invoke(t136523, NM(207), SITE(92863), t136524, uint32_t(2)); }); });
(void)({ const Value t136526 = c2_63705; ({ const Value t136527[] = {m3_63704, Value((-num(m3_63704)))}; invoke(t136526, NM(182), SITE(92864), t136527, uint32_t(2)); }); });
(void)({ const double t136528 = (0.9 / num(m3_63704)); set(c2_63705, NM(189), Value(t136528), SITE(92865)); t136528; });
(void)call(f3_63728, undefined, nullptr, uint32_t(0));
(void)({ const Value t136529 = c2_63705; invoke(t136529, NM(40), SITE(92866), nullptr, uint32_t(0)); });
return undefined;
}
// function 53152
Value w10145(const Call& c) { (void)c;   const double d_63925 = num(c.fn->held_()[0]); const double k_63926 = num(c.fn->held_()[1]); const double m3_63898 = num(c.fn->held_()[2]); const Value K_63888 = c.fn->held_()[3]; const Value q2_63889 = c.fn->held_()[4]; const Value time_63895 = c.fn->held_()[5]; const Value z_63897 = c.fn->held_()[6]; const double slim4_63904 = num(c.fn->held_()[7]); const double H6_63900 = num(c.fn->held_()[8]); const double tip2_63903 = num(c.fn->held_()[9]); const Value G17_63899 = c.fn->held_()[10];  Value h4_63927 = c[0]; 
return listed({({ Value t137320 = f10140(h4_63927, K_63888, q2_63889, time_63895, z_63897); add(t137320, Value((((d_63925 * k_63926) * f10142(h4_63927, q2_63889, slim4_63904, H6_63900, time_63895, tip2_63903)) * m3_63898))); }), f10141(h4_63927, K_63888, G17_63899, z_63897)});
}
// wrap2 53927
double f10204(double v_64549, double from4_64550, double n3_64551) { 
return (from4_64550 + Jmod((Jmod((v_64549 - from4_64550), n3_64551) + n3_64551), n3_64551));
}
// radio 54831
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value p_65128 = c[0]; Value t139593 = c[1]; if (t139593.undef()) t139593 = Value(object()); Value s2_65129 = t139593; 
(void)({ const Value t139594 = p_65128; ({ const Value t139595[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1789, Value(0.014)}; invoke(t139594, NM(202), SITE(95242), t139595, uint32_t(7)); }); });
(void)({ const Value t139596 = p_65128; ({ const Value t139597[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7236), Value(0.008)}; invoke(t139596, NM(210), SITE(95243), t139597, uint32_t(3)); }); });
(void)({ const Value t139598 = p_65128; ({ const Value t139599[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t139600 = get(s2_65129, NM(167), SITE(95244)); truthy(t139600) ? t139600 : TX(7237); }), Value(1.0), Value(0.015)}; invoke(t139598, NM(165), SITE(95245), t139599, uint32_t(7)); }); });
(void)({ const Value t139601 = p_65128; ({ const Value t139602[] = {Value(0.085), Value(0.085), Value(0.062), TX(4418)}; invoke(t139601, NM(150), SITE(95246), t139602, uint32_t(4)); }); });
(void)({ const Value t139603 = p_65128; ({ const Value t139604[] = {Value(0.085), Value(0.085), Value(0.03), TX(7238), Value(0.0)}; invoke(t139603, NM(150), SITE(95247), t139604, uint32_t(5)); }); });
(void)({ const Value t139605 = p_65128; ({ const Value t139606[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_65129, NM(81), SITE(95248)), Value(false)) ? TX(7239) : TX(7240))}; invoke(t139605, NM(165), SITE(95249), t139606, uint32_t(5)); }); });
(void)({ const Value t139607 = p_65128; ({ const Value t139608[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t139609 = get(s2_65129, NM(2134), SITE(95250)); !t139609.none() ? t139609 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t139610 = get(s2_65129, NM(2134), SITE(95251)); !t139610.none() ? t139610 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1790, Value(0.006)}; invoke(t139607, NM(210), SITE(95252), t139608, uint32_t(3)); }); });
for (Walk t139611(listed({Value(0.185), Value(0.235)})); t139611.next();) { Value a2_65130 = t139611.now();
(void)({ const Value t139612 = p_65128; ({ const Value t139613[] = {a2_65130, Value(0.06), Value(0.016), TX(7236)}; invoke(t139612, NM(150), SITE(95253), t139613, uint32_t(4)); }); });
}
return undefined;
}
// g 56086
Value f10412(Value z_65613, Value X_65614) { 
return (equal(Value(kindOf(z_65613)), TX(1856)) ? z_65613 : ({ const Value t140676[] = {X_65614}; call(z_65613, undefined, t140676, uint32_t(1)); }));
}
// old 57374
Value w10468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65827 = c[0]; 
Value a2_65828 = get(e_65827, NM(2549), SITE(96129)); Value b_65829 = get(self, NM(2549), SITE(96130));
{ double i_65830 = 0.0;
for (; ({ double t141061 = i_65830; less(Value(t141061), lengthOf(b_65829, SITE(96131)), 0); }); (i_65830 = (i_65830 + 1.0))) {
if (((({ Value t141062 = element(a2_65828, i_65830); (num(t141062) - num(element(b_65829, i_65830))); }) > 1.2) || (({ Value t141063 = element(b_65829, i_65830); (num(t141063) - num(element(a2_65828, i_65830))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t141064 = get(e_65827, NM(270), SITE(96132)); (num(t141064) / num(get(e_65827, NM(3038), SITE(96133)))); }) - 1.0)) > 0.012));
}
// dyke 57809
Value w10485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65984 = c[0]; 
return ({ const Value t141403[] = {({ const Value t141404[] = {get(get(self, NM(4), SITE(96348)), NM(144), SITE(96349)), Value(625.0), Value((num(X_65984) / 2100.0))}; call(G.noise_261, undefined, t141404, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_259, undefined, t141403, uint32_t(3)); });
}
// kit2 63010
Value w10556(const Call& c) { (void)c;     Value K_66413 = c[0]; Value T5_66414 = c[1]; Value o_66415 = c[2]; 
return ({ const Value t142245 = global(NM(51), SITE(96862)); ({ const Value t142246[] = {f140(K_66413, T5_66414, o_66415), made(SHAPE(449), {K_66413})}; invoke(t142245, NM(459), SITE(96863), t142246, uint32_t(2)); }); });
}
// draw 63837
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66963 = c[0]; Value l_66964 = c[1]; Value T5_66965 = c[2]; 
Value q2_66966 = ({ const Value t143769 = l_66964; ({ const Value t143770[] = {Value(function(w10630, "", 1, {K2_66963}, 2))}; invoke(t143769, NM(53), SITE(97802), t143770, uint32_t(1)); }); });
if (truthy(lengthOf(q2_66966, SITE(97803)))) {
(void)({ const Value t143771[] = {K2_66963, q2_66966, T5_66965}; call(G.terrace2_2081, undefined, t143771, uint32_t(3)); });
}
return undefined;
}
// snowy3 64852
Value w10750(const Call& c) { (void)c;     Value K_67439 = c[0]; 
return Value(less(get(K_67439, NM(363), SITE(98459)), Value(0.4), 1));
}
// headframe 66534
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_68129 = c[0]; Value i_68130 = c[1]; Value T5_68131 = c[2]; 
const Value t146341 = T5_68131; needObject(t146341); Value r_68132 = get(t146341, NM(165), SITE(99321)); Value P16_68133 = ({ const Value t146342[] = {K_68129, get(T5_68131, NM(122), SITE(99322)), add(get(T5_68131, NM(8), SITE(99323)), Value(1.0)), get(T5_68131, NM(270), SITE(99324)), get(T5_68131, NM(49), SITE(99325)), Value((less(({ const Value t146343[] = {Value(1.0)}; call(r_68132, undefined, t146343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2184, undefined, t146342, uint32_t(6)); }); Value wood4_68134 = ({ const Value t146344 = T5_68131; ({ const Value t146345[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t146344, NM(275), SITE(99326), t146345, uint32_t(1)); }); }); Value rust2_68135 = ({ const Value t146346 = T5_68131; ({ const Value t146347[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t146346, NM(275), SITE(99327), t146347, uint32_t(1)); }); });
(void)({ const double t146348 = 0.9; set(get(K_68129, NM(167), SITE(99328)), NM(189), Value(t146348), SITE(99329)); t146348; });
for (Walk t146349(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t146349.next();) { const Value t146350 = listOf(t146349.now()); Value a2_68136 = element(t146350, 0.0); Value w_68137 = element(t146350, 1.0); Value h4_68138 = element(t146350, 2.0);
(void)({ const Value t146351 = P16_68133; ({ const Value t146352[] = {listed({listed({Value((num(a2_68136) - (num(w_68137) / 2.0))), Value((-1.0))}), listed({Value((num(a2_68136) - (num(w_68137) * 0.1))), h4_68138}), listed({add(a2_68136, Value((num(w_68137) * 0.12))), Value((num(h4_68138) * 0.96))}), listed({add(a2_68136, Value((num(w_68137) / 2.0))), Value((-1.0))})}), ({ const Value t146353 = T5_68131; ({ const Value t146354[] = {(less(({ const Value t146355[] = {Value(2.0)}; call(r_68132, undefined, t146355, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t146353, NM(275), SITE(99330), t146354, uint32_t(1)); }); })}; invoke(t146351, NM(280), SITE(99331), t146352, uint32_t(2)); }); });
}
(void)({ const Value t146356 = P16_68133; ({ const Value t146357[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t146358 = T5_68131; ({ const Value t146359[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t146358, NM(275), SITE(99332), t146359, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T5_68131, NM(270), SITE(99333))))))}; invoke(t146356, NM(281), SITE(99334), t146357, uint32_t(3)); }); });
(void)({ const Value t146360 = P16_68133; ({ const Value t146361[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t146360, NM(267), SITE(99335), t146361, uint32_t(5)); }); });
(void)({ const Value t146362 = P16_68133; ({ const Value t146363[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t146362, NM(281), SITE(99336), t146363, uint32_t(1)); }); });
(void)({ const Value t146364 = P16_68133; ({ const Value t146365[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_68134}; invoke(t146364, NM(84), SITE(99337), t146365, uint32_t(5)); }); });
(void)({ const Value t146366 = P16_68133; ({ const Value t146367[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_68135}; invoke(t146366, NM(280), SITE(99338), t146367, uint32_t(2)); }); });
(void)({ const Value t146368 = P16_68133; ({ const Value t146369[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t146368, NM(281), SITE(99339), t146369, uint32_t(1)); }); });
(void)({ const Value t146370 = P16_68133; ({ const Value t146371[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_68135}; invoke(t146370, NM(84), SITE(99340), t146371, uint32_t(5)); }); });
(void)({ const Value t146372 = P16_68133; ({ const Value t146373[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t146374 = T5_68131; ({ const Value t146375[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t146374, NM(275), SITE(99341), t146375, uint32_t(1)); }); })}; invoke(t146372, NM(280), SITE(99342), t146373, uint32_t(2)); }); });
(void)({ const Value t146376 = P16_68133; ({ const Value t146377[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t146378 = T5_68131; ({ const Value t146379[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t146378, NM(275), SITE(99343), t146379, uint32_t(1)); }); })}; invoke(t146376, NM(84), SITE(99344), t146377, uint32_t(5)); }); });
(void)({ const Value t146380 = T5_68131; ({ const Value t146381[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t146380, NM(24), SITE(99345), t146381, uint32_t(3)); }); });
return undefined;
}
// function 67628
Value w11020(const Call& c) { (void)c;   const Value f3_68846 = c.fn->held_()[0];  Value __68847 = c[0]; Value i_68848 = c[1]; 
return ({ const Value t148470[] = {add(i_68848, Value(1.0))}; call(f3_68846, undefined, t148470, uint32_t(1)); });
}
// function 68159
Value w11049(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68980 = c.fn->held_()[0]; const Value t_68981 = c.fn->held_()[1];  Value q2_68985 = c[0]; Value i_68986 = c[1]; 
return listed({({ const Value t148694[] = {get(get(K_68980, NM(157), SITE(100791)), NM(144), SITE(100792)), add(Value(1935.0), i_68986), Value(double(i32(num(get(t_68981, NM(78), SITE(100793)))) | i32(0.0)))}; call(G.hash_260, undefined, t148694, uint32_t(3)); }), q2_68985});
}
// function 68264
Value w11064(const Call& c) { (void)c;   const Value f3_69018 = c.fn->held_()[0]; const Value r_69028 = c.fn->held_()[1]; Box* i_69025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_69026 = num(c.fn->held_()[3]); const Value on13_69031 = c.fn->held_()[4];  Value K2_69034 = c[0]; Value P16_69035 = c[1]; 
return ({ const Value t148761[] = {P16_69035, r_69028, i_69025->v, Value(X_69026), get(P16_69035, NM(1194), SITE(100866)), K2_69034, on13_69031}; call(f3_69018, undefined, t148761, uint32_t(7)); });
}
// floorOf 69419
Value w11124(const Call& c) { (void)c;     Value K_69182 = c[0]; Value X_69183 = c[1]; Value z_69184 = c[2]; 
double h4_69185 = (-1000000000.0);
{ double e_69186 = (-3.0);
for (; (e_69186 <= 3.0); (e_69186 = (e_69186 + 1.0))) {
(void)(h4_69185 = ({ double t148943 = h4_69185; Jmax(t148943, num(({ const Value t148941 = get(K_69182, NM(79), SITE(100959)); ({ const Value t148942[] = {add(X_69183, Value((e_69186 * 60.0))), z_69184}; invoke(t148941, NM(54), SITE(100960), t148942, uint32_t(2)); }); }))); }));
} }
return Value(h4_69185);
}
// wintry 69426
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_69187 = c[0]; 
Value d_69188 = ({ const Value t148944[] = {K_69187}; call(G.doyOf_487, undefined, t148944, uint32_t(1)); });
return ((less(d_69188, Value(312.0), 1) || less(d_69188, Value(105.0), 0)) ? ({ const Value t148945 = global(NM(51), SITE(100961)); ({ const Value t148946[] = {({ const Value t148947 = global(NM(51), SITE(100962)); ({ const Value t148948[] = {K_69187}; invoke(t148947, NM(1527), SITE(100963), t148948, uint32_t(1)); }); }), made(SHAPE(904), {Value(1.0)})}; invoke(t148945, NM(459), SITE(100964), t148946, uint32_t(2)); }); }) : K_69187);
}
// canyonwalk 71234
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_70377 = c[0]; Value q2_70378 = c[1]; Value T5_70379 = c[2]; 
(void)({ const Value t152126[] = {K_70377, q2_70378, Value(2.0), Value(7.0), made(SHAPE(1727), {TX(99), Value(2.0), TX(7682)})}; call(G.walkers_2376, undefined, t152126, uint32_t(5)); });
return undefined;
}
// ring 72214
Value w11438(const Call& c) { (void)c;     Value n3_71017 = c[0]; Value f3_71018 = c[1]; 
return ({ const Value t153651 = global(NM(181), SITE(103868)); ({ const Value t153652[] = {made(SHAPE(12), {add(n3_71017, Value(1.0))}), Value(function(w11439, "", 2, {f3_71018, n3_71017}, 2))}; invoke(t153651, NM(139), SITE(103869), t153652, uint32_t(2)); }); });
}
// LIGHTS 72960
Value w11488(const Call& c) { (void)c;      
return Value(function(w11489, "", 1, {}, 2));
}
// function 73553
Value w11520(const Call& c) { (void)c;     const Value t154940 = listOf(c[0]); Value a2_71535 = element(t154940, 0.0); Value b_71536 = element(t154940, 1.0); 
return listed({a2_71535, Value((num(b_71536) - 0.008))});
}
// function 74932
Value w11735(const Call& c) { (void)c;     Value __72499 = c[0]; Value e_72500 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_72500) * 1.07))), Value((truthy(double(i32(num(e_72500)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_72500) * 1.07))), Value((truthy(double(i32(num(e_72500)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 76918
Value w11957(const Call& c) { (void)c;     const Value t159858 = listOf(c[0]); Value x_73460 = element(t159858, 0.0); Value y_73461 = element(t159858, 1.0); 
return glue({TX(278), Value((num(x_73460) - 0.17)), TX(249), Value((num(y_73461) - 0.62)), TX(1726), Value((num(y_73461) - 0.24)), TX(479), x_73460, TX(249), Value((num(y_73461) - 0.1)), TX(249), add(x_73460, Value(0.17)), TX(249), Value((num(y_73461) - 0.24)), TX(1726), Value((num(y_73461) - 0.62)), TX(8198), add(x_73460, Value(0.12)), TX(249), y_73461, TX(8199), add(x_73460, Value(0.12)), TX(249), add(y_73461, Value(0.01)), TX(3780)});
}
// function 77617
Value w11976(const Call& c) { (void)c;   const Value r_73574 = c.fn->held_()[0];  Value q2_73598 = c[0]; Value e_73599 = c[1]; 
return add(q2_73598, Value((2.0 * (num(({ const Value t160166[] = {add(Value(5.0), e_73599)}; call(r_73574, undefined, t160166, uint32_t(1)); })) - 0.5))));
}
// function 80557
Value w12163(const Call& c) { (void)c;   const Value l_75164 = c.fn->held_()[0];  Value e_75177 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_75164, e_75177), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_75164, e_75177), 0.0), Value(0.3)), add(element(element(l_75164, e_75177), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_75164, e_75177), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_75164, e_75177), 0.0)) - 0.3)), add(element(element(l_75164, e_75177), 1.0), Value(1.2))})})});
}
// function 81908
Value w12261(const Call& c) { (void)c;   const Value r_75897 = c.fn->held_()[0]; Box* e_75900 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_75902 = c[0]; 
return ({ const Value t166885[] = {add(a2_75902, Value((num(e_75900->v) * 7.0)))}; call(r_75897, undefined, t166885, uint32_t(1)); });
}
// function 84288
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value e_76786 = c[0]; 
return ({ const Value t169032 = ({ const Value t169031[] = {e_76786}; call(G.early_2742, undefined, t169031, uint32_t(1)); }); !truthy(t169032) ? t169032 : Value(less(get(get(e_76786, NM(158), SITE(113179)), NM(141), SITE(113180)), Value(0.3), 0)); });
}
// palmetto 85286
Value w12541(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169320[] = {G.palmetto_2792}; call(G.soft4_2795, undefined, t169320, uint32_t(1)); });
}
// g 86295
double f12605(double u_77458) { 
return (std::sin((((u_77458 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// conchbar 86480
Value w12616(const Call& c) { Globals& G = *now_; (void)c;     Value K_77584 = c[0]; Value i_77585 = c[1]; Value T5_77586 = c[2]; 
Value P16_77587 = ({ const Value t171363[] = {K_77584, i_77585, T5_77586}; call(G.begin_2777, undefined, t171363, uint32_t(3)); }); Value mat5_77588 = ({ const Value t171364[] = {K_77584}; call(G.near6_2529, undefined, t171364, uint32_t(1)); }); const Value t171365 = T5_77586; needObject(t171365); Value r_77589 = get(t171365, NM(165), SITE(114542)); const Value t171366 = K_77584; needObject(t171366); Value L3_77590 = get(t171366, NM(198), SITE(114543)); Value col_77591 = ({ Value t171368 = G.NEON3_2527; element(t171368, ({ Value t171367 = G.TUBES_2772; element(t171367, Jmod(num(get(i_77585, NM(144), SITE(114544))), 7.0)); })); });
(void)({ const Value t171369 = P16_77587; ({ const Value t171370[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t171371[] = {({ Value t171372 = G.CONCH_2776; element(t171372, Jmod(num(get(i_77585, NM(144), SITE(114545))), 6.0)); })}; call(mat5_77588, undefined, t171371, uint32_t(1)); })}; invoke(t171369, NM(84), SITE(114546), t171370, uint32_t(5)); }); });
(void)({ const Value t171373 = P16_77587; ({ const Value t171374[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t171375[] = {element(G.TIN4_2775, 0.0)}; call(mat5_77588, undefined, t171375, uint32_t(1)); })}; invoke(t171373, NM(280), SITE(114547), t171374, uint32_t(2)); }); });
(void)({ const Value t171376 = P16_77587; ({ const Value t171377[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t171378 = K_77584; ({ const Value t171379[] = {({ const Value t171380 = K_77584; ({ const Value t171381[] = {({ const Value t171382 = L3_77590; ({ const Value t171383[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t171382, NM(302), SITE(114548), t171383, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_77590, NM(230), SITE(114549)))))}; invoke(t171380, NM(269), SITE(114550), t171381, uint32_t(3)); }); })}; invoke(t171378, NM(268), SITE(114551), t171379, uint32_t(1)); }); })}; invoke(t171376, NM(84), SITE(114552), t171377, uint32_t(5)); }); });
(void)({ const Value t171384 = P16_77587; ({ const Value t171385[] = {({ const Value t171386 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t171387[] = {Value(function(w12617, "", 1, {}, 2))}; invoke(t171386, NM(16), SITE(114553), t171387, uint32_t(1)); }); }), ({ const Value t171388[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77588, undefined, t171388, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P16_77587, NM(270), SITE(114554))))))}; invoke(t171384, NM(281), SITE(114555), t171385, uint32_t(3)); }); });
(void)({ const Value t171389 = P16_77587; ({ const Value t171390[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t171391[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77588, undefined, t171391, uint32_t(1)); })}; invoke(t171389, NM(84), SITE(114556), t171390, uint32_t(5)); }); });
(void)({ const Value t171392 = P16_77587; ({ const Value t171393[] = {({ Arr* t171394 = array(2); t171394->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t171394, ({ const Value t171395 = global(NM(181), SITE(114557)); ({ const Value t171396[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12618, "", 2, {}, 2))}; invoke(t171395, NM(139), SITE(114558), t171396, uint32_t(2)); }); })); Value{t171394}; }), ({ const Value t171397[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77588, undefined, t171397, uint32_t(1)); }), Value(0.9)}; invoke(t171392, NM(281), SITE(114559), t171393, uint32_t(3)); }); });
{ double e_77595 = 0.0;
for (; (e_77595 < 4.0); (e_77595 = (e_77595 + 1.0))) {
(void)({ const Value t171399 = P16_77587; ({ const Value t171400[] = {Value(((-8.0) + (e_77595 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t171401[] = {K_77584, ({ const Value t171402[] = {Value(e_77595)}; call(r_77589, undefined, t171402, uint32_t(1)); })}; call(G.pane3_2531, undefined, t171401, uint32_t(2)); })}; invoke(t171399, NM(84), SITE(114560), t171400, uint32_t(5)); }); });
} }
(void)({ const Value t171403 = P16_77587; ({ const Value t171404[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t171405[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_77588, undefined, t171405, uint32_t(1)); })}; invoke(t171403, NM(84), SITE(114561), t171404, uint32_t(5)); }); });
(void)({ const Value t171406[] = {K_77584, P16_77587, ({ Value t171407 = listed({TX(8483), TX(8484), TX(8485)}); element(t171407, Jmod(num(get(i_77585, NM(144), SITE(114562))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_77591}; call(G.neonText2_2535, undefined, t171406, uint32_t(7)); });
(void)({ const Value t171408[] = {K_77584, P16_77587, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2527, NM(1045), SITE(114563)), Value(1.2)}; call(G.tube4_2534, undefined, t171408, uint32_t(5)); });
{ double e_77596 = 0.0;
for (; (e_77596 < 5.0); (e_77596 = (e_77596 + 1.0))) {
if (less(({ const Value t171410[] = {Value((20.0 + e_77596))}; call(r_77589, undefined, t171410, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t171411 = K_77584; ({ const Value t171412[] = {Value(({ double t171413 = (num(get(i_77585, NM(78), SITE(114564))) - 7.0); (t171413 + (e_77596 * 3.2)); })), Value((num(get(i_77585, NM(146), SITE(114565))) - 1.4)), ({ Obj* t171414 = object(4); copyInto(t171414, ({ const Value t171415 = K_77584; ({ const Value t171416[] = {Value(({ double t171417 = Jmod(num(get(i_77585, NM(144), SITE(114566))), 90.0); (t171417 + e_77596); }))}; invoke(t171415, NM(384), SITE(114567), t171416, uint32_t(1)); }); })); t171414->put(NM(151), (truthy(double(i32(e_77596) & i32(1.0))) ? TX(1214) : TX(88))); t171414->put(NM(58), TX(966)); t171414->put(NM(152), Value((less(({ const Value t171418[] = {Value((30.0 + e_77596))}; call(r_77589, undefined, t171418, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t171414}; })}; invoke(t171411, NM(164), SITE(114568), t171412, uint32_t(3)); }); });
}
} }
(void)({ const Value t171419[] = {K_77584, P16_77587, ({ const Value t171420 = global(NM(181), SITE(114569)); ({ const Value t171421[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12619, "", 2, {}, 2))}; invoke(t171420, NM(139), SITE(114570), t171421, uint32_t(2)); }); }), G.WARM17_2767, Value(1.0), Value(0.6)}; call(G.lampRow_2588, undefined, t171419, uint32_t(6)); });
{ double e_77599 = 0.0;
for (; (e_77599 < 3.0); (e_77599 = (e_77599 + 1.0))) {
(void)({ const Value t171423[] = {K_77584, made(SHAPE(462), {TX(353), ({ Value t171424 = add(get(i_77585, NM(78), SITE(114571)), Value(12.4)); add(t171424, Value((e_77599 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t171426 = G.COATS4_2782; element(t171426, Jmod(num(({ Value t171425 = get(i_77585, NM(144), SITE(114572)); add(t171425, Value(e_77599)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_77585, NM(146), SITE(114573))) - 3.0)), Value(function(w12620, "", 1, {K_77584, i_77585}, 2))}; call(G.park_2781, undefined, t171423, uint32_t(4)); });
} }
return undefined;
}
// function 87524
Value w12712(const Call& c) { (void)c;   const Value K_78161 = c.fn->held_()[0]; const Value i_78163 = c.fn->held_()[1];  Value u_78168 = c[0]; 
return ({ const Value t173036 = get(K_78161, NM(79), SITE(115695)); ({ const Value t173037[] = {add(get(i_78163, NM(78), SITE(115696)), u_78168), get(i_78163, NM(146), SITE(115697))}; invoke(t173036, NM(54), SITE(115698), t173037, uint32_t(2)); }); });
}
// function 88854
Value w12803(const Call& c) { (void)c;     const Value t174901 = listOf(c[0]); Value x_78804 = element(t174901, 0.0); Value y_78805 = element(t174901, 1.0); 
return listed({x_78804, add(y_78805, Value(2.0))});
}
// sugarmill 88952
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K_78874 = c[0]; Value i_78875 = c[1]; Value T5_78876 = c[2]; 
Value P16_78877 = ({ const Value t175099[] = {K_78874, T5_78876}; call(G.P04_2841, undefined, t175099, uint32_t(2)); }); const Value t175100 = T5_78876; needObject(t175100); Value mat5_78878 = get(t175100, NM(275), SITE(116768)); Value r_78879 = get(t175100, NM(165), SITE(116769)); Value m3_78880 = get(t175100, NM(270), SITE(116770)); Value w_78881 = ({ const Value t175101[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_78878, undefined, t175101, uint32_t(1)); }); Value dk_78882 = ({ const Value t175102[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_78878, undefined, t175102, uint32_t(1)); }); Value on13_78883 = ({ const Value t175103[] = {K_78874}; call(G.season2_2845, undefined, t175103, uint32_t(1)); });
(void)({ const Value t175104 = P16_78877; ({ const Value t175105[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_78881}; invoke(t175104, NM(84), SITE(116771), t175105, uint32_t(5)); }); });
(void)({ const Value t175106 = P16_78877; ({ const Value t175107[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_78882}; invoke(t175106, NM(280), SITE(116772), t175107, uint32_t(2)); }); });
(void)({ const Value t175108 = P16_78877; ({ const Value t175109[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_78881}; invoke(t175108, NM(84), SITE(116773), t175109, uint32_t(5)); }); });
(void)({ const Value t175110 = P16_78877; ({ const Value t175111[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_78882}; invoke(t175110, NM(84), SITE(116774), t175111, uint32_t(5)); }); });
(void)({ const Value t175112 = P16_78877; ({ const Value t175113[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t175114[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_78878, undefined, t175114, uint32_t(1)); })}; invoke(t175112, NM(84), SITE(116775), t175113, uint32_t(5)); }); });
(void)({ const Value t175115 = P16_78877; ({ const Value t175116[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_78882}; invoke(t175115, NM(280), SITE(116776), t175116, uint32_t(2)); }); });
{ double e_78884 = 0.0;
for (; (e_78884 < 14.0); (e_78884 = (e_78884 + 1.0))) {
(void)({ const Value t175118 = P16_78877; ({ const Value t175119[] = {Value(((-66.0) + (e_78884 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t175120[] = {K_78874, ({ const Value t175121[] = {Value(e_78884)}; call(r_78879, undefined, t175121, uint32_t(1)); })}; call(G.pane3_2531, undefined, t175120, uint32_t(2)); }), Value(less(m3_78880, Value(1.0), 1))}; invoke(t175118, NM(84), SITE(116777), t175119, uint32_t(6)); }); });
} }
(void)({ const Value t175122[] = {K_78874, P16_78877, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_78875, NM(144), SITE(116778)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2850, undefined, t175122, uint32_t(12)); });
for (Walk t175123(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t175123.next();) { const Value t175124 = listOf(t175123.now()); Value x_78885 = element(t175124, 0.0); Value H6_78886 = element(t175124, 1.0);
{
(void)({ const Value t175125 = P16_78877; ({ const Value t175126[] = {listed({listed({Value((num(x_78885) - 1.8)), Value(16.0)}), listed({Value((num(x_78885) - 1.4)), H6_78886}), listed({add(x_78885, Value(1.4)), H6_78886}), listed({add(x_78885, Value(1.8)), Value(16.0)})}), ({ const Value t175127[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_78878, undefined, t175127, uint32_t(1)); })}; invoke(t175125, NM(280), SITE(116779), t175126, uint32_t(2)); }); });
(void)({ const Value t175128 = P16_78877; ({ const Value t175129[] = {Value((num(x_78885) - 1.6)), Value((num(H6_78886) - 4.0)), Value(3.2), Value(2.0), ({ const Value t175130[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_78878, undefined, t175130, uint32_t(1)); }), Value(false)}; invoke(t175128, NM(84), SITE(116780), t175129, uint32_t(6)); }); });
if (less(on13_78883, Value(0.1), 1)) {
{ double e_78887 = 0.0;
for (; (e_78887 < 6.0); (e_78887 = (e_78887 + 1.0))) {
{
Value u_78888 = ({ Value t175132 = get(K_78874, NM(161), SITE(116781)); double t175133 = e_78887; f62(t175132, 0.05, t175133, Value(6.0), Value((num(x_78885) * 0.01))); });
(void)({ Value t175144 = get(K_78874, NM(167), SITE(116782)); Value t175145 = ({ Value t175136 = ({ const Value t175134 = P16_78877; ({ const Value t175135[] = {x_78885}; invoke(t175134, NM(122), SITE(116783), t175135, uint32_t(1)); }); }); add(t175136, Value((((num(u_78888) * 34.0) + 2.0) * num(m3_78880)))); }); Value t175146 = ({ const Value t175137 = P16_78877; ({ const Value t175138[] = {({ Value t175139 = add(H6_78886, Value(3.0)); add(t175139, Value((num(u_78888) * 20.0))); })}; invoke(t175137, NM(276), SITE(116784), t175138, uint32_t(1)); }); }); double t175147 = ((2.4 + (8.0 * num(u_78888))) * num(m3_78880)); Value t175148 = ({ const Value t175140 = K_78874; ({ const Value t175141[] = {get(get(K_78874, NM(198), SITE(116785)), NM(308), SITE(116786)), G.WHITE17_2833, Value((0.5 * num(get(get(K_78874, NM(198), SITE(116787)), NM(298), SITE(116788)))))}; invoke(t175140, NM(269), SITE(116789), t175141, uint32_t(3)); }); }); double t175149 = ({ double t175143 = ({ double t175142 = (0.46 * num(on13_78883)); (t175142 * (1.0 - num(u_78888))); }); (t175143 * Jmin(1.0, (num(u_78888) * 8.0))); }); f70(t175144, t175145, t175146, t175147, t175148, Value(t175149), Value(e_78887)); });
}
} }
}
}
}
(void)({ const Value t175150 = P16_78877; ({ const Value t175151[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_78882, Value(Jmax(1.4, (1.4 * num(m3_78880))))}; invoke(t175150, NM(281), SITE(116790), t175151, uint32_t(3)); }); });
(void)({ const Value t175152 = P16_78877; ({ const Value t175153[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t175154[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_78878, undefined, t175154, uint32_t(1)); })}; invoke(t175152, NM(84), SITE(116791), t175153, uint32_t(5)); }); });
(void)({ const Value t175155 = P16_78877; ({ const Value t175156[] = {TX(8566), Value(58.0), Value(5.7), Value(1.7), ({ const Value t175157 = K_78874; ({ const Value t175158[] = {G.WHITE17_2833, Value(0.95)}; invoke(t175157, NM(268), SITE(116792), t175158, uint32_t(2)); }); })}; invoke(t175155, NM(39), SITE(116793), t175156, uint32_t(5)); }); });
if (less(on13_78883, Value(0.3), 1)) {
{ double e_78889 = 0.0;
for (; (e_78889 < 3.0); (e_78889 = (e_78889 + 1.0))) {
{
double x_78890 = (84.0 + (e_78889 * 17.0));
(void)({ const Value t175160 = P16_78877; ({ const Value t175161[] = {Value((x_78890 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t175162[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_78878, undefined, t175162, uint32_t(1)); })}; invoke(t175160, NM(84), SITE(116794), t175161, uint32_t(5)); }); });
(void)({ const Value t175163 = P16_78877; ({ const Value t175164[] = {listed({listed({Value((x_78890 - 6.0)), Value(4.2)}), listed({Value((x_78890 - 3.0)), Value(5.2)}), listed({Value((x_78890 + 3.0)), Value(5.4)}), listed({Value((x_78890 + 6.0)), Value(4.2)})}), ({ const Value t175165[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_78878, undefined, t175165, uint32_t(1)); })}; invoke(t175163, NM(280), SITE(116795), t175164, uint32_t(2)); }); });
(void)({ const Value t175166 = P16_78877; ({ const Value t175167[] = {Value((x_78890 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t175168[] = {({ Value t175169 = G.SHADE_2773; element(t175169, e_78889); })}; call(mat5_78878, undefined, t175168, uint32_t(1)); })}; invoke(t175166, NM(84), SITE(116796), t175167, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t175170[] = {K_78874, P16_78877, ({ const Value t175171 = global(NM(181), SITE(116797)); ({ const Value t175172[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12813, "", 2, {}, 2))}; invoke(t175171, NM(139), SITE(116798), t175172, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t175170, uint32_t(6)); });
if (less(get(get(K_78874, NM(198), SITE(116799)), NM(230), SITE(116800)), Value(0.01), 1)) {
(void)({ const Value t175173[] = {K_78874, ({ const Value t175174 = P16_78877; ({ const Value t175175[] = {Value(8.0)}; invoke(t175174, NM(122), SITE(116801), t175175, uint32_t(1)); }); }), ({ const Value t175176 = P16_78877; ({ const Value t175177[] = {Value(16.0)}; invoke(t175176, NM(276), SITE(116802), t175177, uint32_t(1)); }); }), Value((40.0 * num(m3_78880))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_78874, NM(198), SITE(116803)), NM(230), SITE(116804)))))}; call(G.glow3_2533, undefined, t175173, uint32_t(6)); });
}
return undefined;
}
// free 89742
Value w12893(const Call& c) { (void)c;     Value K_79399 = c[0]; Value X_79400 = c[1]; Value w_79401 = c[2]; 
return ({ const Value t176734 = ({ const Value t176730 = K_79399; ({ const Value t176731[] = {X_79400, w_79401}; invoke(t176730, NM(337), SITE(117646), t176731, uint32_t(2)); }); }); !truthy(t176734) ? t176734 : Value(!truthy(({ const Value t176732 = get(K_79399, NM(224), SITE(117647)); ({ const Value t176733[] = {Value(function(w12894, "", 1, {X_79400, w_79401}, 2))}; invoke(t176732, NM(56), SITE(117648), t176733, uint32_t(1)); }); }))); });
}
// N32 90014
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79503 = c[0]; Value k_79504 = c[1]; Value X_79505 = c[2]; Value a2_79506 = c[3]; Value b_79507 = c[4]; Value c2_79508 = c[5]; 
return Value(({ double t177019 = ({ double t177017 = (num(({ const Value t177015[] = {sd_79503, k_79504, Value((num(X_79505) / num(a2_79506)))}; call(G.noise_261, undefined, t177015, uint32_t(3)); })) * 0.6); (t177017 + (num(({ const Value t177016[] = {sd_79503, add(k_79504, Value(40.0)), Value((num(X_79505) / num(b_79507)))}; call(G.noise_261, undefined, t177016, uint32_t(3)); })) * 0.27)); }); (t177019 + (num(({ const Value t177018[] = {sd_79503, add(k_79504, Value(80.0)), Value((num(X_79505) / num(c2_79508)))}; call(G.noise_261, undefined, t177018, uint32_t(3)); })) * 0.13)); }));
}
// species 90420
Value w12953(const Call& c) { (void)c;     Value r_79566 = c[0]; 
return (less(r_79566, Value(0.5), 0) ? listed({TX(2141), Value(10.0), Value(15.0)}) : (less(r_79566, Value(0.8), 0) ? listed({TX(2140), Value(7.0), Value(11.0)}) : listed({TX(2142), Value(7.0), Value(10.0)})));
}
// spot2 90967
Value w12990(const Call& c) { (void)c;     Value w_79631 = c[0]; Value s2_79632 = c[1]; 
Value c2_79633 = ({ const Value t177130 = w_79631; ({ const Value t177131[] = {s2_79632}; invoke(t177130, NM(126), SITE(117928), t177131, uint32_t(1)); }); });
return ({ const Value t177139 = ({ const Value t177138 = ({ Value t177133; t177133 = ({ const Value t177134 = get(c2_79633, NM(1022), SITE(117929)); if (t177134.none()) goto L177132; get(t177134, NM(3123), SITE(117930)); }); L177132: t177133; }); truthy(t177138) ? t177138 : ({ Value t177136; t177136 = ({ const Value t177137 = get(c2_79633, NM(995), SITE(117931)); if (t177137.none()) goto L177135; get(t177137, NM(3123), SITE(117932)); }); L177135: t177136; }); }); truthy(t177139) ? t177139 : null; });
}
// function 92219
Value w13129(const Call& c) { (void)c;     Value v_80328 = c[0]; 
return Value((num(v_80328) * 0.7));
}
// ground 92713
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80564 = c.fn->held_()[0]; const Value d_80565 = c.fn->held_()[1];  Value X_80570 = c[0]; 
return Value((num(({ const Value t179048 = w_80564; ({ const Value t179049[] = {({ const Value t179050[] = {X_80570, get(d_80565, NM(78), SITE(118999)), get(d_80565, NM(76), SITE(119000))}; call(G.clamp4_256, undefined, t179050, uint32_t(3)); })}; invoke(t179048, NM(42), SITE(119001), t179049, uint32_t(1)); }); })) - 0.35));
}
// sacks 96265
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value B13_81332 = c[0]; Value P16_81333 = c[1]; Value line9_81334 = c[2]; Value h4_81335 = c[3]; Value sd_81336 = c[4]; 
Value p_81337 = line9_81334; Value up6_81338 = ({ const Value t181107 = p_81337; ({ const Value t181108[] = {Value(function(w13365, "", 2, {h4_81335, p_81337}, 2))}; invoke(t181107, NM(16), SITE(120185), t181108, uint32_t(1)); }); });
(void)({ const Value t181109 = B13_81332; ({ const Value t181110[] = {({ Arr* t181111 = array(2); spread(t181111, p_81337); spread(t181111, ({ const Value t181113 = ({ const Value t181112 = up6_81338; invoke(t181112, NM(237), SITE(120186), nullptr, uint32_t(0)); }); invoke(t181113, NM(228), SITE(120187), nullptr, uint32_t(0)); })); Value{t181111}; }), ({ const Value t181114[] = {G.GREY3_3174}; call(P16_81333, undefined, t181114, uint32_t(1)); })}; invoke(t181109, NM(312), SITE(120188), t181110, uint32_t(2)); }); });
Value l_81339 = Value(array());
for (Walk t181115(listed({Value(0.36), Value(0.68)})); t181115.next();) { Value u_81343 = t181115.now();
(void)({ const Value t181116 = l_81339; ({ const Value t181117[] = {({ const Value t181118 = p_81337; ({ const Value t181119[] = {Value(function(w13366, "", 2, {up6_81338, u_81343}, 2))}; invoke(t181118, NM(16), SITE(120189), t181119, uint32_t(1)); }); })}; invoke(t181116, NM(2), SITE(120190), t181117, uint32_t(1)); }); });
}
{ double i_81347 = 1.0;
for (; ({ double t181121 = i_81347; (t181121 < (num(lengthOf(p_81337, SITE(120191))) - 1.0)); }); (i_81347 = (i_81347 + 1.0))) {
{ double r_81348 = 0.0;
for (; (r_81348 < 3.0); (r_81348 = (r_81348 + 1.0))) {
{
double v_81349 = ({ double t181125 = ({ double t181124 = ({ double t181123 = i_81347; (t181123 + (double(i32(r_81348) & i32(1.0)) * 0.5)); }); (t181124 / (num(lengthOf(p_81337, SITE(120192))) - 1.0)); }); (t181125 * (num(lengthOf(p_81337, SITE(120193))) - 1.0)); }); double a2_81350 = Jmin((num(lengthOf(p_81337, SITE(120194))) - 2.0), std::floor(v_81349)); double f3_81351 = (v_81349 - a2_81350); Value x_81352 = ({ Value t181127 = element(element(p_81337, a2_81350), 0.0); add(t181127, Value((({ Value t181126 = element(element(p_81337, (a2_81350 + 1.0)), 0.0); (num(t181126) - num(element(element(p_81337, a2_81350), 0.0))); }) * f3_81351))); }); Value y_81353 = ({ Value t181129 = element(element(p_81337, a2_81350), 1.0); add(t181129, Value((({ Value t181128 = element(element(p_81337, (a2_81350 + 1.0)), 1.0); (num(t181128) - num(element(element(p_81337, a2_81350), 1.0))); }) * f3_81351))); }); double H6_81354 = ({ Value t181130 = element(element(up6_81338, a2_81350), 1.0); (num(t181130) - num(element(element(p_81337, a2_81350), 1.0))); });
(void)({ const Value t181131 = l_81339; ({ const Value t181132[] = {listed({listed({x_81352, add(y_81353, Value((H6_81354 * num(({ Value t181133 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t181133, r_81348); })))))}), listed({add(x_81352, Value((0.02 * (num(({ const Value t181134[] = {sd_81336, Value(i_81347)}; call(G.hash_260, undefined, t181134, uint32_t(2)); })) - 0.5)))), add(y_81353, Value((H6_81354 * num(({ Value t181135 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t181135, r_81348); })))))})})}; invoke(t181131, NM(2), SITE(120195), t181132, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t181136 = B13_81332; ({ const Value t181137[] = {l_81339, Value(0.7), Value(0.42)}; invoke(t181136, NM(281), SITE(120196), t181137, uint32_t(3)); }); });
return undefined;
}
// resting2 96415
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value world_81364 = c[0]; Value i_81365 = c[1]; 
Value o_81366 = ({ const Value t181155[] = {world_81364, get(i_81365, NM(78), SITE(120214))}; call(G.roofOver_2966, undefined, t181155, uint32_t(2)); });
return (equal(o_81366, TX(366)) ? G.GLASS7_3180 : (equal(o_81366, TX(1862)) ? G.ROCK2_3179 : G.OPEN4_3178));
}
// either2 96448
Value w13375(const Call& c) { (void)c;     Value K_81379 = c[0]; Value k_81380 = c[1]; 
return ({ const Value t181178 = element(({ Value t181176 = get(K_81379, NM(405), SITE(120244)); element(t181176, get(K_81379, NM(406), SITE(120245))); }), k_81380); truthy(t181178) ? t181178 : element(({ Value t181177 = get(K_81379, NM(405), SITE(120246)); element(t181177, get(K_81379, NM(408), SITE(120247))); }), k_81380); });
}
// function 97026
Value w13413(const Call& c) { (void)c;   const Value A3_81578 = c.fn->held_()[0]; const Value B13_81579 = c.fn->held_()[1];  Value __81584 = c[0]; Value e_81585 = c[1]; 
return f13412(Value((num(e_81585) / 16.0)), A3_81578, B13_81579);
}
// function 97389
Value w13444(const Call& c) { (void)c;   const Value g_81786 = c.fn->held_()[0];  Value q2_81787 = c[0]; 
return ({ const Value t182245[] = {q2_81787}; call(g_81786, undefined, t182245, uint32_t(1)); });
}
// function 97674
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value o_81850 = c[0]; Value w_81851 = c[1]; Value s2_81852 = c[2]; 
for (Walk t182327(G.NONE2_3239); t182327.next();) { Value k_81853 = t182327.now();
if (equal(Value(kindOf(element(o_81850, k_81853))), TX(1856))) {
(void)({ const double t182328 = 0.0; put(o_81850, k_81853, Value(t182328)); t182328; });
}
}
(void)({ const bool t182329 = false; set(o_81850, NM(278), Value(t182329), SITE(120937)); t182329; });
(void)({ const double t182330 = 4000000.0; set(o_81850, NM(211), Value(t182330), SITE(120938)); t182330; });
(void)({ const Value t182332 = ({ const Value t182331[] = {w_81851, s2_81852}; call(G.roofOver_2966, undefined, t182331, uint32_t(2)); }); set(o_81850, NM(284), t182332, SITE(120939)); t182332; });
(void)({ const bool t182333 = !!truthy(get(o_81850, NM(284), SITE(120940))); set(o_81850, NM(527), Value(t182333), SITE(120941)); t182333; });
return undefined;
}
// function 97824
Value w13498(const Call& c) { (void)c;     Value s2_81971 = c[0]; Value q3_81972 = c[1]; 
return add(s2_81971, Value((less(({ const Value t182526 = q3_81972; ({ const Value t182527[] = {Value(0.0)}; invoke(t182526, NM(178), SITE(121047), t182527, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 97875
Value w13503(const Call& c) { Globals& G = *now_; (void)c;   const Value x_82003 = c.fn->held_()[0]; const Value W9_82012 = c.fn->held_()[1]; const Value R5_82014 = c.fn->held_()[2]; const Value y_82005 = c.fn->held_()[3]; const Value h4_82006 = c.fn->held_()[4];  Value u_82034 = c[0]; 
return listed({listed({Value((num(x_82003) - num(({ const Value t182646[] = {W9_82012, R5_82014, u_82034}; call(G.mix3_257, undefined, t182646, uint32_t(3)); })))), add(y_82005, Value(((num(h4_82006) * num(u_82034)) * 0.96)))}), listed({add(x_82003, ({ const Value t182647[] = {W9_82012, R5_82014, u_82034}; call(G.mix3_257, undefined, t182647, uint32_t(3)); })), add(y_82005, Value(((num(h4_82006) * num(u_82034)) * 0.96)))})});
}
// oldshop 99166
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value l_82483 = restArgs(c, 0); 
return ({ Arr* t183382 = array(3); t183382->push(TX(8770)); t183382->push(G.oldshop__7055); spread(t183382, l_82483); const Value t183382r = call(G.whole_3319, undefined, t183382->a, uint32_t(t183382->n)); keep(t183382); t183382r; });
}
// cornershrineOr 99300
Value w13595(const Call& c) { (void)c;     Value K_82531 = c[0]; Value P16_82532 = c[1]; Value r_82533 = c[2]; Value i_82534 = c[3]; Value G17_82535 = c[4]; Value X_82536 = c[5]; 
return (less(({ const Value t183427[] = {Value(9.0)}; call(r_82533, undefined, t183427, uint32_t(1)); }), Value(0.7), 0) ? f3626(K_82531, P16_82532, 0.4, (num(G17_82535) - 0.8), std::fabs(num(i_82534))) : f3639(K_82531, P16_82532, 0.3, (num(G17_82535) - 0.6), std::fabs(num(i_82534)), X_82536));
}
// line3 100806
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K_82750 = c[0]; Value i_82751 = c[1]; Value T5_82752 = c[2]; Value low9_82753 = c[3]; 
Value P16_82754 = ({ const Value t183816[] = {K_82750, T5_82752}; call(G.at7_3368, undefined, t183816, uint32_t(2)); }); Value m3_82755 = get(T5_82752, NM(270), SITE(121617)); const Value t183817 = K_82750; needObject(t183817); Value c2_82756 = get(t183817, NM(167), SITE(121618)); Value L3_82757 = get(t183817, NM(198), SITE(121619)); double H6_82758 = 9.5; double A3_82759 = 1500.0; Value f3_82760 = get(T5_82752, NM(275), SITE(121620)); double P05_82761 = Jmax((-A3_82759), (truthy(get(P16_82754, NM(3159), SITE(121624))) ? 0.0 : ((({ Value t183818 = get(get(K_82750, NM(84), SITE(121621)), NM(7), SITE(121622)); (num(t183818) - num(get(T5_82752, NM(122), SITE(121623)))); }) / num(m3_82755)) - 30.0))); double P1_82762 = Jmin(A3_82759, ((({ Value t183819 = get(K_82750, NM(332), SITE(121625)); (num(t183819) - num(get(T5_82752, NM(122), SITE(121626)))); }) / num(m3_82755)) + 30.0));
if ((P1_82762 > P05_82761)) {
{
(void)({ const Value t183820 = c2_82756; invoke(t183820, NM(186), SITE(121627), nullptr, uint32_t(0)); });
{ double e_82765 = std::floor((P05_82761 / 25.0));
for (; (e_82765 <= (P1_82762 / 25.0)); (e_82765 = (e_82765 + 1.0))) {
(void)({ const Value t183822 = c2_82756; ({ const Value t183823[] = {({ const Value t183824 = P16_82754; ({ const Value t183825[] = {Value(((e_82765 * 25.0) - 1.6))}; invoke(t183824, NM(122), SITE(121628), t183825, uint32_t(1)); }); }), ({ const Value t183826 = P16_82754; ({ const Value t183827[] = {Value((H6_82758 - 1.8))}; invoke(t183826, NM(276), SITE(121629), t183827, uint32_t(1)); }); }), Value((3.2 * num(m3_82755))), Value((((H6_82758 - 1.8) - num(({ const Value t183828[] = {Value((e_82765 * 25.0))}; call(low9_82753, undefined, t183828, uint32_t(1)); }))) * num(m3_82755)))}; invoke(t183822, NM(250), SITE(121630), t183823, uint32_t(4)); }); });
} }
(void)({ const Value t183830 = ({ const Value t183829[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_82760, undefined, t183829, uint32_t(1)); }); set(c2_82756, NM(27), t183830, SITE(121631)); t183830; });
(void)({ const Value t183831 = c2_82756; invoke(t183831, NM(188), SITE(121632), nullptr, uint32_t(0)); });
(void)({ const Value t183832 = P16_82754; ({ const Value t183833[] = {Value(P05_82761), Value((H6_82758 - 1.9)), Value((P1_82762 - P05_82761)), Value(1.9), ({ const Value t183834[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_82760, undefined, t183834, uint32_t(1)); }), Value(false)}; invoke(t183832, NM(84), SITE(121633), t183833, uint32_t(6)); }); });
(void)({ const Value t183835 = P16_82754; ({ const Value t183836[] = {Value(P05_82761), Value(H6_82758), Value((P1_82762 - P05_82761)), Value(1.1), ({ const Value t183837[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_82760, undefined, t183837, uint32_t(1)); }), Value(false)}; invoke(t183835, NM(84), SITE(121634), t183836, uint32_t(6)); }); });
(void)({ const Value t183838 = P16_82754; ({ const Value t183839[] = {listed({listed({listed({Value(P05_82761), Value((H6_82758 + 1.1))}), listed({Value(P1_82762), Value((H6_82758 + 1.1))})}), listed({listed({Value(P05_82761), Value((H6_82758 - 1.9))}), listed({Value(P1_82762), Value((H6_82758 - 1.9))})})}), get(T5_82752, NM(49), SITE(121635)), Value(0.8)}; invoke(t183838, NM(281), SITE(121636), t183839, uint32_t(3)); }); });
Value po_82763 = Value(array());
{ double e_82766 = std::floor((P05_82761 / 50.0));
for (; (e_82766 <= (P1_82762 / 50.0)); (e_82766 = (e_82766 + 1.0))) {
(void)({ const Value t183841 = po_82763; ({ const Value t183842[] = {listed({listed({Value((e_82766 * 50.0)), Value((H6_82758 + 1.0))}), listed({Value((e_82766 * 50.0)), Value((H6_82758 + 7.6))}), listed({Value(((e_82766 * 50.0) + 3.0)), Value((H6_82758 + 7.4))})})}; invoke(t183841, NM(2), SITE(121637), t183842, uint32_t(1)); }); });
} }
(void)({ const Value t183843 = P16_82754; ({ const Value t183844[] = {po_82763, ({ const Value t183845[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_82760, undefined, t183845, uint32_t(1)); }), Value(1.0)}; invoke(t183843, NM(281), SITE(121638), t183844, uint32_t(3)); }); });
(void)({ const Value t183846 = P16_82754; ({ const Value t183847[] = {listed({listed({listed({Value(P05_82761), Value((H6_82758 + 6.6))}), listed({Value(P1_82762), Value((H6_82758 + 6.6))})}), listed({listed({Value(P05_82761), Value((H6_82758 + 7.6))}), listed({Value(P1_82762), Value((H6_82758 + 7.6))})})}), get(T5_82752, NM(49), SITE(121639)), Value(0.5)}; invoke(t183846, NM(281), SITE(121640), t183847, uint32_t(3)); }); });
Value t_82764 = f67(i_82751, get(K_82750, NM(161), SITE(121641)));
if (truthy(t_82764)) {
{
Value d_82767 = get(t_82764, NM(152), SITE(121642)); double x_82768 = ({ Value t183848 = get(t_82764, NM(7), SITE(121643)); (num(t183848) - num(get(i_82751, NM(78), SITE(121644)))); }); Value L__82769 = get(t_82764, NM(59), SITE(121645)); double a2_82770 = (less(d_82767, Value(0.0), 1) ? (x_82768 - num(L__82769)) : x_82768); Value b_82771 = (less(d_82767, Value(0.0), 1) ? Value(x_82768) : add(Value(x_82768), L__82769)); double a1_82772 = Jmax(a2_82770, P05_82761); double b1_82773 = Jmin(num(b_82771), P1_82762);
if ((b1_82773 > a1_82772)) {
{
double N8_82774 = 13.0; Value w_82775 = ({ const Value t183849[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_82760, undefined, t183849, uint32_t(1)); }); Value body3_82776 = listed({listed({Value((a2_82770 + (less(d_82767, Value(0.0), 1) ? 0.0 : N8_82774))), Value((H6_82758 + 4.4))}), listed({Value((num(b_82771) - (less(d_82767, Value(0.0), 1) ? N8_82774 : 0.0))), Value((H6_82758 + 4.4))})});
(void)({ const Value t183850 = c2_82756; invoke(t183850, NM(35), SITE(121646), nullptr, uint32_t(0)); });
(void)({ const Value t183851 = c2_82756; invoke(t183851, NM(186), SITE(121647), nullptr, uint32_t(0)); });
(void)({ const Value t183852 = c2_82756; ({ const Value t183853[] = {({ const Value t183854 = P16_82754; ({ const Value t183855[] = {Value(P05_82761)}; invoke(t183854, NM(122), SITE(121648), t183855, uint32_t(1)); }); }), Value(0.0), Value(((P1_82762 - P05_82761) * num(m3_82755))), Value(9999.0)}; invoke(t183852, NM(250), SITE(121649), t183853, uint32_t(4)); }); });
(void)({ const Value t183856 = c2_82756; invoke(t183856, NM(322), SITE(121650), nullptr, uint32_t(0)); });

(void)({ const Value t183857 = P16_82754; ({ const Value t183858[] = {element(element(body3_82776, 0.0), 0.0), Value((H6_82758 + 0.9)), Value(({ Value t183859 = element(element(body3_82776, 1.0), 0.0); (num(t183859) - num(element(element(body3_82776, 0.0), 0.0))); })), Value(3.5), w_82775, Value(false)}; invoke(t183857, NM(84), SITE(121651), t183858, uint32_t(6)); }); });
(void)f13633((num(b_82771) - N8_82774), 1.0, P16_82754, H6_82758, N8_82774, w_82775);
(void)f13633((a2_82770 + N8_82774), (-1.0), P16_82754, H6_82758, N8_82774, w_82775);
(void)({ const Value t183860 = P16_82754; ({ const Value t183861[] = {Value((a2_82770 + 3.0)), Value((H6_82758 + 1.5)), Value((num(L__82769) - 6.0)), Value(0.5), ({ const Value t183862[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_82760, undefined, t183862, uint32_t(1)); }), Value(false)}; invoke(t183860, NM(84), SITE(121652), t183861, uint32_t(6)); }); });
(void)({ const Value t183863 = c2_82756; invoke(t183863, NM(186), SITE(121653), nullptr, uint32_t(0)); });
{ double q2_82781 = std::floor((a1_82772 / 1.3));
for (; (q2_82781 <= (b1_82773 / 1.3)); (q2_82781 = (q2_82781 + 1.0))) {
{
double X_82782 = (q2_82781 * 1.3);
if ((((X_82782 > (a2_82770 + (N8_82774 * 0.8))) && (X_82782 < (num(b_82771) - (N8_82774 * 0.8)))) && (std::fabs(Jmod((X_82782 - a2_82770), 25.0)) > 2.4))) {
(void)({ const Value t183865 = c2_82756; ({ const Value t183866[] = {({ const Value t183867 = P16_82754; ({ const Value t183868[] = {Value(X_82782)}; invoke(t183867, NM(122), SITE(121654), t183868, uint32_t(1)); }); }), ({ const Value t183869 = P16_82754; ({ const Value t183870[] = {Value((H6_82758 + 3.5))}; invoke(t183869, NM(276), SITE(121655), t183870, uint32_t(1)); }); }), Value((0.75 * num(m3_82755))), Value(Jmax(1.0, (0.75 * num(m3_82755))))}; invoke(t183865, NM(250), SITE(121656), t183866, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t183878 = ({ const Value t183871 = K_82750; ({ const Value t183872[] = {({ const Value t183873 = K_82750; ({ const Value t183874[] = {({ const Value t183875 = L3_82757; ({ const Value t183876[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t183875, NM(302), SITE(121657), t183876, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t183877[] = {K_82750}; call(G.eve3_3261, undefined, t183877, uint32_t(1)); })}; invoke(t183873, NM(269), SITE(121658), t183874, uint32_t(3)); }); })}; invoke(t183871, NM(268), SITE(121659), t183872, uint32_t(1)); }); }); set(c2_82756, NM(27), t183878, SITE(121660)); t183878; });
(void)({ const Value t183879 = c2_82756; invoke(t183879, NM(188), SITE(121661), nullptr, uint32_t(0)); });
double hx7_82778 = (less(d_82767, Value(0.0), 1) ? (num(b_82771) - 2.0) : (a2_82770 + 2.0));
if (less(({ const Value t183880[] = {K_82750}; call(G.eve3_3261, undefined, t183880, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183881[] = {K_82750, ({ const Value t183882 = P16_82754; ({ const Value t183883[] = {Value(hx7_82778)}; invoke(t183882, NM(122), SITE(121662), t183883, uint32_t(1)); }); }), ({ const Value t183884 = P16_82754; ({ const Value t183885[] = {Value((H6_82758 + 1.7))}; invoke(t183884, NM(276), SITE(121663), t183885, uint32_t(1)); }); }), Value((9.0 * num(m3_82755))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t183886[] = {K_82750}; call(G.eve3_3261, undefined, t183886, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t183881, uint32_t(6)); });
}
(void)({ const Value t183887 = c2_82756; invoke(t183887, NM(40), SITE(121664), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t183888(listed({Value((-1.0)), Value(1.0)})); t183888.next();) { Value e_82783 = t183888.now();
if ((({ Value t183892 = ({ const Value t183889 = P16_82754; ({ const Value t183890[] = {Value((num(e_82783) * A3_82759))}; invoke(t183889, NM(122), SITE(121665), t183890, uint32_t(1)); }); }); less(t183892, Value(({ Value t183891 = get(get(K_82750, NM(84), SITE(121666)), NM(7), SITE(121667)); (num(t183891) - (90.0 * num(m3_82755))); })), 1); }) && ({ Value t183896 = ({ const Value t183893 = P16_82754; ({ const Value t183894[] = {Value((num(e_82783) * A3_82759))}; invoke(t183893, NM(122), SITE(121668), t183894, uint32_t(1)); }); }); less(t183896, ({ Value t183895 = get(K_82750, NM(332), SITE(121669)); add(t183895, Value((90.0 * num(m3_82755)))); }), 0); }))) {
{
double y02_82784 = ({ Value t183899 = ({ const Value t183897[] = {Value(((num(e_82783) * A3_82759) - 60.0))}; call(low9_82753, undefined, t183897, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t183899)), num(({ const Value t183898[] = {Value(((num(e_82783) * A3_82759) + 60.0))}; call(low9_82753, undefined, t183898, uint32_t(1)); }))); });
(void)({ const Value t183900 = P16_82754; ({ const Value t183901[] = {listed({listed({Value(((num(e_82783) * A3_82759) - 60.0)), Value(y02_82784)}), listed({Value(((num(e_82783) * A3_82759) - 46.0)), Value(14.0), Value(((num(e_82783) * A3_82759) - 20.0)), Value(22.0)}), listed({Value((num(e_82783) * A3_82759)), Value(30.0), Value(((num(e_82783) * A3_82759) + 24.0)), Value(21.0)}), listed({Value(((num(e_82783) * A3_82759) + 50.0)), Value(14.0), Value(((num(e_82783) * A3_82759) + 62.0)), Value(y02_82784)})}), ({ const Value t183902[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_82760, undefined, t183902, uint32_t(1)); })}; invoke(t183900, NM(518), SITE(121670), t183901, uint32_t(2)); }); });
(void)({ const Value t183903 = P16_82754; ({ const Value t183904[] = {listed({listed({Value((({ double t183905 = (num(e_82783) * A3_82759); (t183905 - (num(e_82783) * 34.0)); }) - 5.0)), Value((H6_82758 - 0.5))}), listed({Value((({ double t183906 = (num(e_82783) * A3_82759); (t183906 - (num(e_82783) * 34.0)); }) - 5.0)), Value((H6_82758 + 5.0))}), listed({Value(({ double t183907 = (num(e_82783) * A3_82759); (t183907 - (num(e_82783) * 34.0)); })), Value((H6_82758 + 7.4))}), listed({Value((({ double t183908 = (num(e_82783) * A3_82759); (t183908 - (num(e_82783) * 34.0)); }) + 5.0)), Value((H6_82758 + 5.0))}), listed({Value((({ double t183909 = (num(e_82783) * A3_82759); (t183909 - (num(e_82783) * 34.0)); }) + 5.0)), Value((H6_82758 - 0.5))})}), ({ const Value t183910[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_82760, undefined, t183910, uint32_t(1)); })}; invoke(t183903, NM(280), SITE(121671), t183904, uint32_t(2)); }); });
{ double k_82785 = 0.0;
for (; (k_82785 < 16.0); (k_82785 = (k_82785 + 1.0))) {
(void)({ const Value t183912[] = {K_82750, P16_82754, Value(({ double t183913 = ((num(e_82783) * A3_82759) - 54.0); (t183913 + (k_82785 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t183914 = T5_82752; ({ const Value t183915[] = {Value((50.0 + k_82785))}; invoke(t183914, NM(165), SITE(121672), t183915, uint32_t(1)); }); }))))), (truthy(Jmod(k_82785, 3.0)) ? TX(2418) : TX(8753)), ({ const Value t183916[] = {({ Value t183917 = get(i_82751, NM(144), SITE(121673)); add(t183917, Value(k_82785)); }), Value(6.0)}; call(G.mod2_3315, undefined, t183916, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_82785 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3302, undefined, t183912, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// stand4 101946
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K_83511 = c[0]; Value P16_83512 = c[1]; Value w_83513 = c[2]; Value t_83514 = c[3]; Value q2_83515 = c[4]; Value goods2_83516 = c[5]; Value s2_83517 = c[6]; Value t185995 = c[7]; if (t185995.undef()) t185995 = Value(1.0); Value open11_83518 = t185995; 
Value f3_83519 = ({ const Value t185996[] = {K_83511}; call(G.near6_2529, undefined, t185996, uint32_t(1)); });
(void)({ const Value t185997 = P16_83512; ({ const Value t185998[] = {listed({listed({listed({Value(((-num(w_83513)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_83513)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_83513) / 2.0)), Value(0.0)}), listed({Value((num(w_83513) / 2.0)), Value(2.4)})})}), ({ const Value t185999[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_83519, undefined, t185999, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P16_83512, NM(270), SITE(122776))))))}; invoke(t185997, NM(281), SITE(122777), t185998, uint32_t(3)); }); });
(void)({ const Value t186000 = P16_83512; ({ const Value t186001[] = {Value(((-num(w_83513)) / 2.0)), Value(0.0), w_83513, Value(0.85), ({ const Value t186002[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_83519, undefined, t186002, uint32_t(1)); })}; invoke(t186000, NM(84), SITE(122778), t186001, uint32_t(5)); }); });
{ double e_83521 = 0.0;
for (; ({ double t186004 = e_83521; (t186004 < Jround((num(w_83513) * 3.0))); }); (e_83521 = (e_83521 + 1.0))) {
(void)({ const Value t186005 = P16_83512; ({ const Value t186006[] = {Value(({ double t186007 = (((-num(w_83513)) / 2.0) + 0.06); (t186007 + (e_83521 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t186008[] = {s2_83517, Value(e_83521)}; call(G.hash_260, undefined, t186008, uint32_t(2)); }))))), ({ const Value t186009[] = {element(goods2_83516, ({ double t186010 = e_83521; Jmod(t186010, num(lengthOf(goods2_83516, SITE(122779)))); }))}; call(f3_83519, undefined, t186009, uint32_t(1)); }), Value(false)}; invoke(t186005, NM(84), SITE(122780), t186006, uint32_t(6)); }); });
} }
double n3_83520 = Jround((num(w_83513) / 0.5));
{ double e_83522 = 0.0;
for (; (e_83522 < n3_83520); (e_83522 = (e_83522 + 1.0))) {
(void)({ const Value t186012 = P16_83512; ({ const Value t186013[] = {listed({listed({Value(({ double t186015 = (((-num(w_83513)) / 2.0) - 0.2); (t186015 + (({ double t186014 = e_83522; (t186014 * num(add(w_83513, Value(0.4)))); }) / n3_83520)); })), Value(2.05)}), listed({Value(({ double t186016 = ((-num(w_83513)) / 2.0); (t186016 + ((e_83522 * num(w_83513)) / n3_83520)); })), Value(2.62)}), listed({Value(({ double t186017 = ((-num(w_83513)) / 2.0); (t186017 + (((e_83522 + 1.0) * num(w_83513)) / n3_83520)); })), Value(2.62)}), listed({Value(({ double t186019 = (((-num(w_83513)) / 2.0) - 0.2); (t186019 + (({ double t186018 = (e_83522 + 1.0); (t186018 * num(add(w_83513, Value(0.4)))); }) / n3_83520)); })), Value(2.05)})}), ({ const Value t186020[] = {(truthy(double(i32(e_83522) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_83515)}; call(f3_83519, undefined, t186020, uint32_t(1)); }), Value(false)}; invoke(t186012, NM(280), SITE(122781), t186013, uint32_t(3)); }); });
} }
if (truthy(t_83514)) {
(void)({ const Value t186021[] = {K_83511, P16_83512, Value(((-num(w_83513)) * 0.36)), Value(2.62), Value((num(w_83513) * 0.72)), Value(0.56), t_83514, q2_83515, made(SHAPE(555), {open11_83518})}; call(G.plate4_3267, undefined, t186021, uint32_t(9)); });
}
if (less(({ const Value t186022[] = {K_83511}; call(G.eve3_3261, undefined, t186022, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t186023[] = {K_83511, ({ const Value t186024 = P16_83512; ({ const Value t186025[] = {Value(0.0)}; invoke(t186024, NM(122), SITE(122782), t186025, uint32_t(1)); }); }), ({ const Value t186026 = P16_83512; ({ const Value t186027[] = {Value(1.6)}; invoke(t186026, NM(276), SITE(122783), t186027, uint32_t(1)); }); }), Value((2.8 * num(get(P16_83512, NM(270), SITE(122784))))), G.WARM24_3242, Value(((0.6 * num(({ const Value t186028[] = {K_83511}; call(G.eve3_3261, undefined, t186028, uint32_t(1)); }))) * num(open11_83518)))}; call(G.glow3_2533, undefined, t186023, uint32_t(6)); });
}
}
return undefined;
}
// vending 102013
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K_83564 = c[0]; Value q2_83565 = c[1]; Value T5_83566 = c[2]; 
Value P16_83567 = ({ const Value t186110[] = {K_83564, T5_83566}; call(G.at8_3407, undefined, t186110, uint32_t(2)); }); double n3_83568 = (1.0 + double(i32((num(({ const Value t186111 = T5_83566; ({ const Value t186112[] = {Value(1.0)}; invoke(t186111, NM(165), SITE(122815), t186112, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_83569 = ({ const Value t186113[] = {K_83564}; call(G.near6_2529, undefined, t186113, uint32_t(1)); }); const Value t186114 = K_83564; needObject(t186114); Value L3_83570 = get(t186114, NM(198), SITE(122816));
(void)({ const Value t186115 = T5_83566; ({ const Value t186116[] = {get(T5_83566, NM(7), SITE(122817)), get(T5_83566, NM(8), SITE(122818)), Value((n3_83568 * 0.7))}; invoke(t186115, NM(346), SITE(122819), t186116, uint32_t(3)); }); });
(void)({ const Value t186117 = P16_83567; ({ const Value t186118[] = {Value((((-n3_83568) * 0.55) - 0.1)), Value(0.0), Value(((n3_83568 * 1.1) + 0.2)), Value(0.08), ({ const Value t186119[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_83569, undefined, t186119, uint32_t(1)); })}; invoke(t186117, NM(84), SITE(122820), t186118, uint32_t(5)); }); });
{ double e_83571 = 0.0;
for (; (e_83571 < n3_83568); (e_83571 = (e_83571 + 1.0))) {
(void)({ double t186122 = (((-n3_83568) * 0.55) + (e_83571 * 1.1)); f3601(K_83564, P16_83567, Value(t186122), ({ Value t186121 = get(q2_83565, NM(148), SITE(122821)); add(t186121, Value(e_83571)); }), MISSING); });
} }
(void)({ const Value t186123 = P16_83567; ({ const Value t186124[] = {Value(((n3_83568 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t186125[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_83569, undefined, t186125, uint32_t(1)); })}; invoke(t186123, NM(84), SITE(122822), t186124, uint32_t(5)); }); });
(void)({ const Value t186126 = P16_83567; ({ const Value t186127[] = {Value(((n3_83568 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t186128[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83569, undefined, t186128, uint32_t(1)); }), Value(false)}; invoke(t186126, NM(267), SITE(122823), t186127, uint32_t(5)); }); });
(void)({ const Value t186129 = P16_83567; ({ const Value t186130[] = {Value(((n3_83568 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t186131[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83569, undefined, t186131, uint32_t(1)); }), Value(false)}; invoke(t186129, NM(267), SITE(122824), t186130, uint32_t(5)); }); });
if (less(({ const Value t186132[] = {K_83564}; call(G.eve3_3261, undefined, t186132, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t186133 = get(K_83564, NM(167), SITE(122825)); invoke(t186133, NM(35), SITE(122826), nullptr, uint32_t(0)); });
(void)({ const Value t186134 = get(K_83564, NM(167), SITE(122827)); ({ const Value t186135[] = {({ const Value t186136 = P16_83567; ({ const Value t186137[] = {Value(0.0)}; invoke(t186136, NM(122), SITE(122828), t186137, uint32_t(1)); }); }), ({ const Value t186138 = P16_83567; ({ const Value t186139[] = {Value((-0.05))}; invoke(t186138, NM(276), SITE(122829), t186139, uint32_t(1)); }); })}; invoke(t186134, NM(207), SITE(122830), t186135, uint32_t(2)); }); });
(void)({ const Value t186140 = get(K_83564, NM(167), SITE(122831)); ({ const Value t186141[] = {Value(1.0), Value(0.16)}; invoke(t186140, NM(182), SITE(122832), t186141, uint32_t(2)); }); });
(void)({ const Value t186142[] = {K_83564, Value(0.0), Value(0.0), Value((5.0 * num(get(P16_83567, NM(270), SITE(122833))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t186143[] = {K_83564}; call(G.eve3_3261, undefined, t186143, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t186142, uint32_t(6)); });
(void)({ const Value t186144 = get(K_83564, NM(167), SITE(122834)); invoke(t186144, NM(40), SITE(122835), nullptr, uint32_t(0)); });
{ double e_83572 = 0.0;
for (; (e_83572 < 4.0); (e_83572 = (e_83572 + 1.0))) {
{
double a2_83573 = ({ double t186147 = ({ Value t186146 = get(K_83564, NM(161), SITE(122836)); (num(t186146) * (1.7 + (e_83572 * 0.3))); }); (t186147 + (e_83572 * 2.0)); });
(void)({ const Value t186148 = P16_83567; ({ const Value t186149[] = {Value((std::sin(a2_83573) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_83573 * 1.7) + e_83572))))), Value(0.03), ({ const Value t186150 = K_83564; ({ const Value t186151[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t186152[] = {K_83564}; call(G.eve3_3261, undefined, t186152, uint32_t(1)); }))))}; invoke(t186150, NM(268), SITE(122837), t186151, uint32_t(2)); }); }), Value(false)}; invoke(t186148, NM(267), SITE(122838), t186149, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t186153 = T5_83566; ({ const Value t186154[] = {Value(3.0)}; invoke(t186153, NM(165), SITE(122839), t186154, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t186155[] = {K_83564}; call(G.hourOf_3250, undefined, t186155, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t186156 = K_83564; ({ const Value t186157[] = {Value((num(get(q2_83565, NM(78), SITE(122840))) - 0.3)), Value((num(get(q2_83565, NM(146), SITE(122841))) - 0.3)), ({ Obj* t186158 = object(3); copyInto(t186158, ({ const Value t186159 = K_83564; ({ const Value t186160[] = {get(q2_83565, NM(148), SITE(122842))}; invoke(t186159, NM(384), SITE(122843), t186160, uint32_t(1)); }); })); t186158->put(NM(151), TX(125)); t186158->put(NM(152), Value(1.0)); Value{t186158}; })}; invoke(t186156, NM(164), SITE(122844), t186157, uint32_t(3)); }); });
}
return undefined;
}
// tsunamisign 102741
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value K_84101 = c[0]; Value q2_84102 = c[1]; Value T5_84103 = c[2]; 
Value P16_84104 = ({ const Value t187783[] = {K_84101, T5_84103}; call(G.at8_3407, undefined, t187783, uint32_t(2)); }); Value f3_84105 = ({ const Value t187784[] = {K_84101}; call(G.near6_2529, undefined, t187784, uint32_t(1)); });
(void)({ const Value t187785[] = {K_84101, P16_84104, Value(0.0), Value(2.6)}; call(G.mast3_3416, undefined, t187785, uint32_t(4)); });
(void)({ const Value t187786 = P16_84104; ({ const Value t187787[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t187788[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_84105, undefined, t187788, uint32_t(1)); })}; invoke(t187786, NM(84), SITE(123815), t187787, uint32_t(5)); }); });
(void)({ const Value t187789 = P16_84104; ({ const Value t187790[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t187791[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84105, undefined, t187791, uint32_t(1)); }), Value(false)}; invoke(t187789, NM(280), SITE(123816), t187790, uint32_t(3)); }); });
(void)({ const Value t187792 = P16_84104; ({ const Value t187793[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t187794[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84105, undefined, t187794, uint32_t(1)); }), null}; invoke(t187792, NM(518), SITE(123817), t187793, uint32_t(3)); }); });
(void)({ const Value t187795 = P16_84104; ({ const Value t187796[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t187797[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84105, undefined, t187797, uint32_t(1)); }), Value(false)}; invoke(t187795, NM(267), SITE(123818), t187796, uint32_t(5)); }); });
(void)({ const Value t187798 = P16_84104; ({ const Value t187799[] = {TX(8889), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t187798, NM(39), SITE(123819), t187799, uint32_t(5)); }); });
(void)({ const Value t187800 = P16_84104; ({ const Value t187801[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t187802[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84105, undefined, t187802, uint32_t(1)); })}; invoke(t187800, NM(84), SITE(123820), t187801, uint32_t(5)); }); });
(void)({ const Value t187803 = P16_84104; ({ const Value t187804[] = {TX(8889), Value(0.0), Value(1.32), Value(0.22), ({ const Value t187805[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_84105, undefined, t187805, uint32_t(1)); })}; invoke(t187803, NM(39), SITE(123821), t187804, uint32_t(5)); }); });
return undefined;
}
// photographers 102864
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value K_84192 = c[0]; Value q2_84193 = c[1]; Value T5_84194 = c[2]; 
double n3_84195 = (1.0 + double(i32((num(({ const Value t188039 = T5_84194; ({ const Value t188040[] = {Value(1.0)}; invoke(t188039, NM(165), SITE(123924), t188040, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P16_84196 = ({ const Value t188041[] = {K_84192, T5_84194}; call(G.at8_3407, undefined, t188041, uint32_t(2)); }); Value f3_84197 = ({ const Value t188042[] = {K_84192}; call(G.near6_2529, undefined, t188042, uint32_t(1)); });
{ double j_84198 = 0.0;
for (; (j_84198 < n3_84195); (j_84198 = (j_84198 + 1.0))) {
{
double a2_84199 = (j_84198 * 1.7);
(void)({ const Value t188044 = P16_84196; ({ const Value t188045[] = {listed({listed({listed({Value((a2_84199 + 0.4)), Value(0.0)}), listed({Value((a2_84199 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_84199 + 0.8)), Value(0.0)}), listed({Value((a2_84199 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_84199 + 0.6)), Value(0.0)}), listed({Value((a2_84199 + 0.6)), Value(1.3)})})}), ({ const Value t188046[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_84197, undefined, t188046, uint32_t(1)); }), Value(1.0)}; invoke(t188044, NM(281), SITE(123925), t188045, uint32_t(3)); }); });
(void)({ const Value t188047 = P16_84196; ({ const Value t188048[] = {Value((a2_84199 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t188049[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_84197, undefined, t188049, uint32_t(1)); })}; invoke(t188047, NM(84), SITE(123926), t188048, uint32_t(5)); }); });
(void)({ const Value t188050 = P16_84196; ({ const Value t188051[] = {Value((a2_84199 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t188052[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_84197, undefined, t188052, uint32_t(1)); })}; invoke(t188050, NM(84), SITE(123927), t188051, uint32_t(5)); }); });
(void)({ const Value t188053 = K_84192; ({ const Value t188054[] = {add(get(q2_84193, NM(78), SITE(123928)), Value(a2_84199)), get(q2_84193, NM(146), SITE(123929)), ({ Obj* t188055 = object(6); copyInto(t188055, ({ const Value t188056 = K_84192; ({ const Value t188057[] = {({ Value t188058 = get(q2_84193, NM(148), SITE(123930)); add(t188058, Value(j_84198)); })}; invoke(t188056, NM(384), SITE(123931), t188057, uint32_t(1)); }); })); t188055->put(NM(151), TX(125)); t188055->put(NM(152), Value(1.0)); t188055->put(NM(58), TX(99)); t188055->put(NM(113), Value(1.0)); t188055->put(NM(114), TX(8905)); Value{t188055}; })}; invoke(t188053, NM(164), SITE(123932), t188054, uint32_t(3)); }); });
}
} }
return undefined;
}
// over17 107050
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value w_85828 = c[0]; Value X_85829 = c[1]; 
return ({ const Value t190648 = ({ const Value t190647[] = {w_85828, X_85829}; call(G.near10_3652, undefined, t190647, uint32_t(2)); }); ({ const Value t190649[] = {Value(function(w14172, "", 1, {X_85829}, 2))}; invoke(t190648, NM(56), SITE(125555), t190649, uint32_t(1)); }); });
}
// bars 108622
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K_86468 = c[0]; Value a2_86469 = c[1]; Value b_86470 = c[2]; Value t191891 = c[3]; if (t191891.undef()) t191891 = Value(0.1); Value d_86471 = t191891; 
{ double X_86472 = (std::ceil((num(a2_86469) / 2.5)) * 2.5);
for (; less(Value(X_86472), b_86470, 0); (void)(X_86472 = (X_86472 + 2.5))) {
{
(void)({ const Value t191893 = K_86468; ({ const Value t191894[] = {Value((X_86472 + 0.04)), Value((X_86472 + 2.46)), Value(1.06), Value(1.11), d_86471, get(G.C2_3689, NM(1760), SITE(126160))}; invoke(t191893, NM(372), SITE(126161), t191894, uint32_t(6)); }); });
(void)({ const Value t191895 = K_86468; ({ const Value t191896[] = {Value((X_86472 + 0.04)), Value((X_86472 + 2.46)), Value(0.2), Value(0.24), d_86471, get(G.C2_3689, NM(1760), SITE(126162))}; invoke(t191895, NM(372), SITE(126163), t191896, uint32_t(6)); }); });
{ double i_86473 = 0.0;
for (; (i_86473 <= 8.0); (i_86473 = (i_86473 + 1.0))) {
(void)({ const Value t191898 = K_86468; ({ const Value t191899[] = {Value(({ double t191900 = (X_86472 + 0.04); (t191900 + (i_86473 * 0.3)); })), Value(({ double t191901 = (X_86472 + 0.07); (t191901 + (i_86473 * 0.3)); })), Value(0.2), Value(1.1), d_86471, ({ const Value t191902[] = {get(G.C2_3689, NM(1760), SITE(126164)), Value(0.92)}; call(G.dim8_3688, undefined, t191902, uint32_t(2)); })}; invoke(t191898, NM(372), SITE(126165), t191899, uint32_t(6)); }); });
} }
(void)({ const Value t191903 = K_86468; ({ const Value t191904[] = {Value((X_86472 + 0.3)), Value((X_86472 + 0.34)), Value(0.0), Value(0.2), d_86471, get(G.C2_3689, NM(1760), SITE(126166))}; invoke(t191903, NM(372), SITE(126167), t191904, uint32_t(6)); }); });
(void)({ const Value t191905 = K_86468; ({ const Value t191906[] = {Value((X_86472 + 2.16)), Value((X_86472 + 2.2)), Value(0.0), Value(0.2), d_86471, get(G.C2_3689, NM(1760), SITE(126168))}; invoke(t191905, NM(372), SITE(126169), t191906, uint32_t(6)); }); });
(void)({ const Value t191907 = K_86468; ({ const Value t191908[] = {Value((X_86472 + 0.08)), Value((X_86472 + 2.42)), Value(0.3), Value(1.0), Value((num(d_86471) - 0.02)), ({ const Value t191909[] = {({ Value t191911 = G.TENTS_3690; element(t191911, double(i32((num(({ const Value t191910[] = {Value(83.0), Value(std::floor((X_86472 / 7.5))), add(get(K_86468, NM(78), SITE(126170)), Value(2.0))}; call(G.hash_260, undefined, t191910, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim8_3688, undefined, t191909, uint32_t(2)); })}; invoke(t191907, NM(372), SITE(126171), t191908, uint32_t(6)); }); });
}
} }
return undefined;
}
// drums 108632
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value K_86474 = c[0]; Value a2_86475 = c[1]; Value b_86476 = c[2]; 
{ double X_86477 = (std::ceil((num(a2_86475) / 6.0)) * 6.0);
for (; less(Value(X_86477), b_86476, 0); (void)(X_86477 = (X_86477 + 6.0))) {
{
bool w_86478 = less(({ const Value t191913[] = {Value(80.0), Value(X_86477), add(get(K_86474, NM(78), SITE(126172)), Value(2.0))}; call(G.hash_260, undefined, t191913, uint32_t(3)); }), Value(0.5), 0);
for (Walk t191914(listed({listed({Value(0.0), Value(0.3), (w_86478 ? get(G.C2_3689, NM(363), SITE(126173)) : get(G.C2_3689, NM(2333), SITE(126174)))}), listed({Value(0.3), Value(0.6), (w_86478 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3689, NM(363), SITE(126175)))}), listed({Value(0.6), Value(0.88), (w_86478 ? get(G.C2_3689, NM(363), SITE(126176)) : get(G.C2_3689, NM(2333), SITE(126177)))})})); t191914.next();) { const Value t191915 = listOf(t191914.now()); Value y02_86479 = element(t191915, 0.0); Value y12_86480 = element(t191915, 1.0); Value c2_86481 = element(t191915, 2.0);
(void)({ const Value t191916 = K_86474; ({ const Value t191917[] = {Value(X_86477), Value((X_86477 + 0.58)), Value(0.05), Value(0.63), y02_86479, y12_86480, ({ const Value t191918[] = {c2_86481, Value(0.95)}; call(G.dim8_3688, undefined, t191918, uint32_t(2)); })}; invoke(t191916, NM(84), SITE(126178), t191917, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 108844
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K_86674 = c[0]; Value X_86675 = c[1]; Value near13_86676 = c[2]; Value s2_86677 = c[3]; 
Value n3_86678 = get(K_86674, NM(153), SITE(126290));
if (truthy(get(get(K_86674, NM(1812), SITE(126291)), NM(64), SITE(126292)))) {
{
(void)({ const Value t192217 = K_86674; ({ const Value t192218[] = {add(X_86675, Value(12.0)), Value(30.0)}; invoke(t192217, NM(54), SITE(126293), t192218, uint32_t(2)); }); });
(void)({ const Value t192219 = K_86674; ({ const Value t192220[] = {Value((num(X_86675) - 4.0)), add(X_86675, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t192219, NM(450), SITE(126294), t192220, uint32_t(7)); }); });
(void)({ const Value t192221 = K_86674; ({ const Value t192222[] = {Value((num(X_86675) - 4.0)), add(X_86675, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t192221, NM(450), SITE(126295), t192222, uint32_t(7)); }); });
(void)({ const Value t192223 = K_86674; ({ const Value t192224[] = {Value((num(X_86675) - 4.0)), add(X_86675, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t192223, NM(450), SITE(126296), t192224, uint32_t(7)); }); });
if (less(near13_86676, Value(0.3), 1)) {
{ double i_86679 = 0.0;
for (; ({ double t192226 = i_86679; (t192226 < (9.0 * num(near13_86676))); }); (i_86679 = (i_86679 + 1.0))) {
{
Value u_86680 = ({ const Value t192227 = K_86674; invoke(t192227, NM(165), SITE(126297), nullptr, uint32_t(0)); }); double d_86681 = (27.5 + (8.0 * num(u_86680)));
(void)({ const Value t192228 = K_86674; ({ const Value t192229[] = {add(X_86675, Value((25.0 * num(({ const Value t192230 = K_86674; invoke(t192230, NM(165), SITE(126298), nullptr, uint32_t(0)); }))))), Value(d_86681), Value((0.1 + ((4.9 * (d_86681 - 26.0)) / 10.0))), Value(1.0)}; invoke(t192228, NM(1694), SITE(126299), t192229, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_86677, Value(0.0), 0)) {
{
if (equal(n3_86678, Value((-1.0)))) {
{
(void)({ const Value t192231 = K_86674; ({ const Value t192232[] = {add(X_86675, Value(8.0)), Value(9.0)}; invoke(t192231, NM(54), SITE(126300), t192232, uint32_t(2)); }); });
(void)({ const Value t192233 = K_86674; ({ const Value t192234[] = {add(X_86675, Value(1.0)), add(X_86675, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3689, NM(1747), SITE(126301))}; invoke(t192233, NM(84), SITE(126302), t192234, uint32_t(7)); }); });
(void)({ const Value t192235 = K_86674; ({ const Value t192236[] = {add(X_86675, Value(5.0)), add(X_86675, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3689, NM(1747), SITE(126303))}; invoke(t192235, NM(84), SITE(126304), t192236, uint32_t(7)); }); });
(void)({ const Value t192237 = K_86674; ({ const Value t192238[] = {add(X_86675, Value(4.4)), add(X_86675, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t192237, NM(84), SITE(126305), t192238, uint32_t(7)); }); });
(void)({ const Value t192239 = K_86674; ({ const Value t192240[] = {add(X_86675, Value(4.7)), add(X_86675, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3689, NM(301), SITE(126306))}; invoke(t192239, NM(372), SITE(126307), t192240, uint32_t(6)); }); });
{ double i_86682 = 1.0;
for (; (i_86682 < 5.0); (i_86682 = (i_86682 + 1.0))) {
(void)({ const Value t192242 = K_86674; ({ const Value t192243[] = {Value((num(({ Value t192244 = add(X_86675, Value(4.7)); add(t192244, Value((i_86682 * 1.52))); })) - 0.05)), add(({ Value t192245 = add(X_86675, Value(4.7)); add(t192245, Value((i_86682 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3689, NM(1747), SITE(126308))}; invoke(t192242, NM(372), SITE(126309), t192243, uint32_t(6)); }); });
} }
(void)({ const Value t192246 = K_86674; ({ const Value t192247[] = {add(X_86675, Value(4.0)), add(X_86675, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t192248[] = {get(G.C2_3689, NM(230), SITE(126310)), Value(1.6)}; call(G.dim8_3688, undefined, t192248, uint32_t(2)); })}; invoke(t192246, NM(84), SITE(126311), t192247, uint32_t(7)); }); });
{ double i_86683 = 0.0;
for (; (i_86683 < 4.0); (i_86683 = (i_86683 + 1.0))) {
(void)({ const Value t192250 = K_86674; ({ const Value t192251[] = {({ Value t192252 = add(X_86675, Value(2.2)); add(t192252, Value((i_86683 * 3.8))); }), ({ Value t192253 = add(X_86675, Value(4.0)); add(t192253, Value((i_86683 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3689, NM(301), SITE(126312))}; invoke(t192250, NM(372), SITE(126313), t192251, uint32_t(6)); }); });
} }
(void)({ const Value t192254 = K_86674; ({ const Value t192255[] = {add(X_86675, Value(21.0)), Value(9.0)}; invoke(t192254, NM(1151), SITE(126314), t192255, uint32_t(2)); }); });
(void)({ const Value t192256 = K_86674; ({ const Value t192257[] = {X_86675, add(X_86675, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t192256, NM(1750), SITE(126315), t192257, uint32_t(4)); }); });
}
} else {
if (equal(n3_86678, Value(2.0))) {
{
(void)({ const Value t192258 = K_86674; ({ const Value t192259[] = {add(X_86675, Value(12.0)), Value(14.0)}; invoke(t192258, NM(54), SITE(126316), t192259, uint32_t(2)); }); });
Value a2_86684 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_86685 = 0.0;
for (; (i_86685 < 4.0); (i_86685 = (i_86685 + 1.0))) {
{
Value L3_86686 = element(a2_86684, i_86685); Value M7_86687 = element(a2_86684, (i_86685 + 1.0)); Value Q6_86688 = element(a2_86684, (8.0 - i_86685)); Value P16_86689 = element(a2_86684, (7.0 - i_86685));
(void)({ const Value t192261 = K_86674; ({ const Value t192262[] = {listed({listed({add(X_86675, element(L3_86686, 0.0)), element(L3_86686, 1.0), Value(14.0)}), listed({add(X_86675, element(Q6_86688, 0.0)), element(Q6_86688, 1.0), Value(14.0)}), listed({add(X_86675, element(P16_86689, 0.0)), element(P16_86689, 1.0), Value(14.0)}), listed({add(X_86675, element(M7_86687, 0.0)), element(M7_86687, 1.0), Value(14.0)})}), ({ const Value t192263[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_86685)))}; call(G.dim8_3688, undefined, t192263, uint32_t(2)); })}; invoke(t192261, NM(804), SITE(126317), t192262, uint32_t(2)); }); });
}
} }
(void)({ const Value t192264 = K_86674; ({ const Value t192265[] = {add(X_86675, Value(3.4)), add(X_86675, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t192264, NM(372), SITE(126318), t192265, uint32_t(6)); }); });
{ double i_86690 = 0.0;
for (; (i_86690 < 3.0); (i_86690 = (i_86690 + 1.0))) {
(void)({ const Value t192267 = K_86674; ({ const Value t192268[] = {({ Value t192269 = add(X_86675, Value(3.4)); add(t192269, Value((i_86690 * 1.6))); }), ({ Value t192270 = add(X_86675, Value(4.9)); add(t192270, Value((i_86690 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t192267, NM(372), SITE(126319), t192268, uint32_t(6)); }); });
} }
{ double i_86691 = 0.0;
for (; (i_86691 < 8.0); (i_86691 = (i_86691 + 1.0))) {
{
Value L3_86692 = element(a2_86684, i_86691); Value M7_86693 = element(a2_86684, (i_86691 + 1.0));
(void)({ const Value t192272 = K_86674; ({ const Value t192273[] = {listed({listed({add(X_86675, element(L3_86692, 0.0)), element(L3_86692, 1.0), Value(14.0)}), listed({add(X_86675, element(M7_86693, 0.0)), element(M7_86693, 1.0), Value(14.0)}), listed({add(X_86675, element(M7_86693, 0.0)), element(M7_86693, 1.0), Value(30.0)}), listed({add(X_86675, element(L3_86692, 0.0)), element(L3_86692, 1.0), Value(30.0)})}), ({ const Value t192274[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_86691)))}; call(G.dim8_3688, undefined, t192274, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t192272, NM(804), SITE(126320), t192273, uint32_t(4)); }); });
}
} }
(void)({ const Value t192275 = K_86674; ({ const Value t192276[] = {add(X_86675, Value(9.0)), Value(12.0), ({ const Value t192277 = K_86674; ({ const Value t192278[] = {G.CARS2_3692}; invoke(t192277, NM(1066), SITE(126321), t192278, uint32_t(1)); }); })}; invoke(t192275, NM(1075), SITE(126322), t192276, uint32_t(3)); }); });
(void)({ const Value t192279 = K_86674; ({ const Value t192280[] = {X_86675, add(X_86675, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192279, NM(1750), SITE(126323), t192280, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192281[] = {K_86674, X_86675, near13_86676, s2_86677, made(SHAPE(1512), {Value(1.0)})}; call(G.fields_7186, undefined, t192281, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t192282[] = {K_86674, X_86675, near13_86676, s2_86677, made(SHAPE(1512), {Value(2.0)})}; call(G.fields_7186, undefined, t192282, uint32_t(5)); });
}
if ((Jmod(num(n3_86678), 2.0) == 0.0)) {
(void)({ const Value t192283 = K_86674; ({ const Value t192284[] = {Value((num(X_86675) - 2.6)), Value(3.0)}; invoke(t192283, NM(3188), SITE(126324), t192284, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86678), 3.0) == 1.0)) {
(void)({ const Value t192285 = K_86674; ({ const Value t192286[] = {add(X_86675, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192287 = K_86674; ({ const Value t192288[] = {listed({get(G.C2_3689, NM(1577), SITE(126325)), get(G.C2_3689, NM(24), SITE(126326)), get(G.C2_3689, NM(1753), SITE(126327))})}; invoke(t192287, NM(1066), SITE(126328), t192288, uint32_t(1)); }); }), get(G.C2_3689, NM(363), SITE(126329))}; invoke(t192285, NM(3189), SITE(126330), t192286, uint32_t(5)); }); });
}
return undefined;
}
// coat2 110044
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value w_86950 = c[0]; Value a2_86951 = c[1]; Value b_86952 = c[2]; 
if (truthy(get(w_86950, NM(131), SITE(126950)))) {
{
Value t2_86959 = ({ const Value t193462 = get(({ const Value t193461[] = {w_86950}; call(G.siteOf_3712, undefined, t193461, uint32_t(1)); }), NM(323), SITE(126951)); truthy(t193462) ? t193462 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t193463 = array(2); spread(t193463, t2_86959); t193463->push(Value(250.0)); const Value t193463r = call(G.four_3721, undefined, t193463->a, uint32_t(t193463->n)); keep(t193463); t193463r; }), ({ Arr* t193464 = array(2); spread(t193464, t2_86959); t193464->push(Value(100.0)); const Value t193464r = call(G.four_3721, undefined, t193464->a, uint32_t(t193464->n)); keep(t193464); t193464r; }), ({ const Value t193465[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3721, undefined, t193465, uint32_t(4)); })});
}
}
Value A3_86953 = ({ const Value t193466[] = {w_86950}; call(G.ageOf_1638, undefined, t193466, uint32_t(1)); }); double m3_86954 = (num(add(a2_86951, b_86952)) / 2.0); Value k_86955 = ({ const Value t193467 = A3_86953; ({ const Value t193468[] = {Value(m3_86954)}; invoke(t193467, NM(130), SITE(126952), t193468, uint32_t(1)); }); }); Value t_86956 = (less(get(({ const Value t193471 = w_86950; ({ const Value t193472[] = {Value(m3_86954)}; invoke(t193471, NM(154), SITE(126954), t193472, uint32_t(1)); }); }), NM(539), SITE(126955)), Value(0.5), 1) ? ({ const Value t193469 = A3_86953; ({ const Value t193470[] = {Value(m3_86954), Value((-1.0))}; invoke(t193469, NM(130), SITE(126953), t193470, uint32_t(2)); }); }) : k_86955); Value s2_86957 = ({ const Value t193475 = ({ const Value t193473 = A3_86953; ({ const Value t193474[] = {a2_86951, b_86952}; invoke(t193473, NM(1334), SITE(126956), t193474, uint32_t(2)); }); }); ({ const Value t193476[] = {Value(function(w14354, "", 1, {}, 2))}; invoke(t193475, NM(386), SITE(126957), t193476, uint32_t(1)); }); }); Value f3_86958 = (truthy(s2_86957) ? get(s2_86957, NM(208), SITE(126958)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t193477 = array(2); spread(t193477, get(k_86955, NM(323), SITE(126959))); t193477->push(Value((250.0 * num(get(k_86955, NM(302), SITE(126960)))))); const Value t193477r = call(G.four_3721, undefined, t193477->a, uint32_t(t193477->n)); keep(t193477); t193477r; }), ({ Arr* t193478 = array(2); spread(t193478, get(t_86956, NM(323), SITE(126961))); t193478->push(Value((160.0 * num(get(k_86955, NM(723), SITE(126962)))))); const Value t193478r = call(G.four_3721, undefined, t193478->a, uint32_t(t193478->n)); keep(t193478); t193478r; }), ({ const Value t193479[] = {Value((128.0 * num(element(f3_86958, 0.0)))), Value((128.0 * num(element(f3_86958, 1.0)))), Value((128.0 * num(element(f3_86958, 2.0)))), Value((truthy(s2_86957) ? 200.0 : 0.0))}; call(G.four_3721, undefined, t193479, uint32_t(4)); })});
}
// linesOf 111038
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value w_87269 = c[0]; Value q2_87270 = c[1]; Value side7_87271 = c[2]; 
Value m3_87272 = ({ const Value t194004 = G.LINES3_3799; ({ const Value t194005[] = {w_87269}; invoke(t194004, NM(203), SITE(127362), t194005, uint32_t(1)); }); });
if (!truthy(m3_87272)) {
(void)({ const Value t194006 = G.LINES3_3799; ({ const Value t194007[] = {w_87269, (m3_87272 = construct(global(NM(428), SITE(127363)), nullptr, uint32_t(0)))}; invoke(t194006, NM(206), SITE(127364), t194007, uint32_t(2)); }); });
}
Value id_87273 = add(({ Value t194010 = (({ Value t194008 = get(q2_87270, NM(134), SITE(127365)); !equal(t194008, ({ 0.0; undefined; })); }) ? TX(1987) : TX(478)); add(t194010, Value(Jround(num(({ const Value t194009 = get(q2_87270, NM(134), SITE(127366)); !t194009.none() ? t194009 : get(q2_87270, NM(78), SITE(127367)); }))))); }), side7_87271);
Box* l_87274 = box(({ const Value t194011 = m3_87272; ({ const Value t194012[] = {id_87273}; invoke(t194011, NM(203), SITE(127368), t194012, uint32_t(1)); }); }));
if (!truthy(l_87274->v)) {
{
Value Q6_87275 = ({ const Value t194013[] = {w_87269, q2_87270, side7_87271}; call(G.place32_3080, undefined, t194013, uint32_t(3)); }); Value mid5_87276 = (({ Value t194015 = get(q2_87270, NM(134), SITE(127372)); !equal(t194015, ({ 0.0; undefined; })); }) ? Value((num(({ Value t194014 = get(q2_87270, NM(134), SITE(127369)); add(t194014, get(q2_87270, NM(135), SITE(127370))); })) / 2.0)) : get(q2_87270, NM(617), SITE(127371)));
(void)(l_87274->v = made(SHAPE(2036), {Q6_87275, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t194016 = add(mid5_87276, Value(1.0)); f3375(w_87269, Q6_87275, mid5_87276, t194016, Value(function(w14425, "", 2, {Value(reinterpret_cast<uint64_t>(l_87274), 0)}, 2)), undefined); });
if (less(get(m3_87272, NM(204), SITE(127373)), Value(60.0), 1)) {
(void)({ const Value t194017 = m3_87272; invoke(t194017, NM(205), SITE(127374), nullptr, uint32_t(0)); });
}
(void)({ const Value t194018 = m3_87272; ({ const Value t194019[] = {id_87273, l_87274->v}; invoke(t194018, NM(206), SITE(127375), t194019, uint32_t(2)); }); });
}
}
return l_87274->v;
}
// function 111363
Value w14500(const Call& c) { (void)c;   const Value lats_87604 = c.fn->held_()[0]; const Value R5_87613 = c.fn->held_()[1]; const Value l_87602 = c.fn->held_()[2]; const Value h4_87586 = c.fn->held_()[3]; const Value side7_87612 = c.fn->held_()[4]; const Value base10_87600 = c.fn->held_()[5];  Value s2_87617 = c[0]; Value i_87618 = c[1]; 
return ({ const Value t194707 = lats_87604; ({ const Value t194708[] = {Value(function(w14501, "", 2, {R5_87613, i_87618, lats_87604, l_87602, h4_87586, s2_87617, side7_87612, base10_87600}, 2))}; invoke(t194707, NM(16), SITE(127783), t194708, uint32_t(1)); }); });
}
// paint 112014
Value w14660(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88440 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88441 = c[0]; 
return ({ const Value t195728[] = {i_88440->v, B13_88441}; call(G.bystander_3138, undefined, t195728, uint32_t(2)); });
}
// function 113359
Value w14743(const Call& c) { (void)c;     Value s2_88840 = c[0]; 
return get(s2_88840, NM(1792), SITE(129050));
}
// florida 115500
Value w14829(const Call& c) { (void)c;     Value R5_89106 = c[0]; 
return (truthy(get(R5_89106, NM(1609), SITE(129475))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// onGrid 115692
Value w14844(const Call& c) { (void)c;     Value d_89135 = c[0]; 
return Value((std::fabs(({ double t197027 = (num(d_89135) / 10.0); (t197027 - Jround((num(d_89135) / 10.0))); })) < 0.000001));
}
// ready 116211
Value w14912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89472 = c[0]; 
if (!truthy(({ const Value t197815 = self; ({ const Value t197816[] = {k_89472}; invoke(t197815, NM(1720), SITE(130138), t197816, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_89473 = ({ const Value t197817 = self; ({ const Value t197818[] = {k_89472}; invoke(t197817, NM(3268), SITE(130139), t197818, uint32_t(1)); }); });
double n3_89474 = 0.0;
for (Walk t197819(({ const Value t197820 = self; ({ const Value t197821[] = {k_89472}; invoke(t197820, NM(3270), SITE(130140), t197821, uint32_t(1)); }); })); t197819.next();) { Value q2_89475 = t197819.now();
for (Walk t197822(listed({Value((-1.0)), Value(1.0)})); t197822.next();) { Value side7_89476 = t197822.now();
{ double j_89477 = 0.0;
for (; ({ double t197824 = j_89477; less(Value(t197824), lengthOf(D10_89473, SITE(130141)), 0); }); (j_89477 = (j_89477 + 1.0))) {
if (({ Value t197827 = ({ Value t197826 = ({ Value t197825 = get(q2_89475, NM(209), SITE(130142)); element(t197825, (less(side7_89476, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t197826, j_89477); }); equal(t197827, ({ 0.0; undefined; })); })) {
{
if ((n3_89474 == 220.0)) {
return Value(false);
}
(void)({ const Value t197828 = self; ({ const Value t197829[] = {q2_89475, side7_89476, Value(j_89477)}; invoke(t197828, NM(3269), SITE(130143), t197829, uint32_t(3)); }); });
Value p_89478 = get(q2_89475, NM(259), SITE(130144));
if (truthy(({ const Value t197830 = p_89478; !truthy(t197830) ? t197830 : Value(less(element(D10_89473, j_89477), Value(420.0), 0)); }))) {
{
Value o_89479 = ({ Value t197834 = (less(side7_89476, Value(0.0), 0) ? get(p_89478, NM(1700), SITE(130145)) : get(p_89478, NM(1701), SITE(130146))); add(t197834, (((j_89477 == 2.0) && !truthy(get(self, NM(356), SITE(130151)))) ? (!equal(({ const Value t197833[] = {get(self, NM(4), SITE(130149)), get(p_89478, NM(78), SITE(130150))}; call(G.front4_3654, undefined, t197833, uint32_t(2)); }), null) ? ({ const Value t197831[] = {({ const Value t197832[] = {get(self, NM(4), SITE(130147)), get(p_89478, NM(78), SITE(130148))}; call(G.front4_3654, undefined, t197832, uint32_t(2)); })}; call(G.wing_3653, undefined, t197831, uint32_t(1)); }) : element(D10_89473, j_89477)) : element(D10_89473, j_89477))); });
(void)({ const Value t197835 = self; ({ const Value t197836[] = {q2_89475, side7_89476, Value(j_89477), get(p_89478, NM(78), SITE(130152)), ({ const Value t197837 = self; ({ const Value t197838[] = {p_89478, Value((num(side7_89476) * num(o_89479)))}; invoke(t197837, NM(1709), SITE(130153), t197838, uint32_t(2)); }); }), element(D10_89473, j_89477)}; invoke(t197835, NM(993), SITE(130154), t197836, uint32_t(6)); }); });
}
}
(n3_89474 = (n3_89474 + 1.0));
}
}
} }
}
}
return Value((n3_89474 == 0.0));
}
// at15 116426
Value f14952(Value p_89750, Value o_89751, Value h4_89752, Value oy_89700) { Globals& G = *now_; 
(void)(o_89751 = ({ const Value t198634[] = {p_89750, o_89751}; call(G.bow2_3494, undefined, t198634, uint32_t(2)); }));
return listed({({ Value t198636 = get(p_89750, NM(7), SITE(130839)); add(t198636, Value(({ Value t198635 = get(p_89750, NM(167), SITE(130840)); (num(t198635) * num(o_89751)); }))); }), Value((num(h4_89752) - num(oy_89700))), ({ Value t198638 = get(p_89750, NM(146), SITE(130841)); add(t198638, Value(({ Value t198637 = get(p_89750, NM(153), SITE(130842)); (num(t198637) * num(o_89751)); }))); })});
}
Value w14952(const Call& c) { (void)c; const Value oy_89700 = c.fn->held_()[0]; return Value(f14952(c[0], c[1], c[2], oy_89700)); }
// function 116659
Value w14986(const Call& c) { (void)c;     Value v_89937 = c[0]; Value i2_89938 = c[1]; 
return add(v_89937, Value((num(i2_89938) * 7.0)));
}
// function 116775
Value w15014(const Call& c) { (void)c;     Value i_90014 = c[0]; 
return Value(equal(get(i_90014, NM(57), SITE(131140)), TX(48)));
}
// function 117451
Value w15132(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];   
return Value(({ Value t200527 = get(i_90660, NM(123), SITE(132743)); (num(t200527) * (num(get(i_90660, NM(146), SITE(132744))) - 30.0)); }));
}
// line5 119995
Value w15301(const Call& c) { (void)c;     Value P16_91671 = c[0]; Value l_91672 = restArgs(c, 1); 
for (Walk t202393(l_91672); t202393.next();) { Value d_91673 = t202393.now();
(void)({ const Value t202394 = P16_91671; ({ const Value t202395[] = {d_91673, Value(0.5), TX(2593), Value(0.75)}; invoke(t202394, NM(574), SITE(134476), t202395, uint32_t(4)); }); });
}
return undefined;
}
// nose 120139
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91704 = c[0]; 
(void)f4913(P16_91704, TX(9045), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202509 = P16_91704; ({ const Value t202510[] = {({ const Value t202511[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov2_4045, undefined, t202511, uint32_t(3)); }), Value(0.5), TX(2620), Value(0.8)}; invoke(t202509, NM(574), SITE(134510), t202510, uint32_t(4)); }); });
(void)({ const Value t202512 = P16_91704; ({ const Value t202513[] = {TX(1954), TX(9046)}; invoke(t202512, NM(292), SITE(134511), t202513, uint32_t(2)); }); });
Value d_91705 = ({ const Value t202514[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_4046, undefined, t202514, uint32_t(7)); });
(void)({ const Value t202515[] = {P16_91704, d_91705, Value(55.0), Value(65.0)}; call(G.hole2_4069, undefined, t202515, uint32_t(4)); });
(void)({ const Value t202516[] = {P16_91704, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_4068, undefined, t202516, uint32_t(6)); });
(void)({ const Value t202517[] = {P16_91704, ({ const Value t202518[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_4046, undefined, t202518, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_4069, undefined, t202517, uint32_t(4)); });
(void)({ const Value t202519 = P16_91704; ({ const Value t202520[] = {({ const Value t202521[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov2_4045, undefined, t202521, uint32_t(4)); }), TX(260)}; invoke(t202519, NM(135), SITE(134512), t202520, uint32_t(2)); }); });
(void)f4923(P16_91704, 66.0, 32.0, 3.5);
return undefined;
}
// spare 120601
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91792 = c[0]; Value x_91793 = c[1]; Value y_91794 = c[2]; Value r_91795 = c[3]; Value t202918 = c[4]; if (t202918.undef()) t202918 = TX(2636); Value hub2_91796 = t202918; 
(void)({ const Value t202919 = P16_91792; ({ const Value t202920[] = {({ const Value t202921[] = {x_91793, y_91794, r_91795}; call(G.ov2_4045, undefined, t202921, uint32_t(3)); }), TX(2638)}; invoke(t202919, NM(208), SITE(134641), t202920, uint32_t(2)); }); });
(void)({ const Value t202922 = P16_91792; ({ const Value t202923[] = {({ const Value t202924[] = {x_91793, y_91794, Value((num(r_91795) * 0.97))}; call(G.ov2_4045, undefined, t202924, uint32_t(3)); }), Value(0.8), TX(260), Value(0.8)}; invoke(t202922, NM(210), SITE(134642), t202923, uint32_t(4)); }); });
(void)({ const Value t202925 = P16_91792; ({ const Value t202926[] = {({ const Value t202927[] = {x_91793, y_91794, Value((num(r_91795) * 0.8))}; call(G.ov2_4045, undefined, t202927, uint32_t(3)); }), Value(0.7), TX(260), Value(0.7)}; invoke(t202925, NM(210), SITE(134643), t202926, uint32_t(4)); }); });
(void)({ const Value t202928 = P16_91792; ({ const Value t202929[] = {({ const Value t202930[] = {x_91793, y_91794, Value((num(r_91795) * 0.6))}; call(G.ov2_4045, undefined, t202930, uint32_t(3)); }), hub2_91796}; invoke(t202928, NM(208), SITE(134644), t202929, uint32_t(2)); }); });
(void)({ const Value t202931 = P16_91792; ({ const Value t202932[] = {({ const Value t202933[] = {x_91793, y_91794, Value((num(r_91795) * 0.6))}; call(G.ov2_4045, undefined, t202933, uint32_t(3)); }), Value((num(y_91794) - (num(r_91795) * 0.6))), add(y_91794, Value((num(r_91795) * 0.6))), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t202931, NM(271), SITE(134645), t202932, uint32_t(4)); }); });
(void)({ const Value t202934 = P16_91792; ({ const Value t202935[] = {({ const Value t202936[] = {x_91793, y_91794, Value((num(r_91795) * 0.2))}; call(G.ov2_4045, undefined, t202936, uint32_t(3)); }), TX(2598)}; invoke(t202934, NM(208), SITE(134646), t202935, uint32_t(2)); }); });
{ double i_91797 = 0.0;
for (; (i_91797 < 5.0); (i_91797 = (i_91797 + 1.0))) {
{
double a2_91798 = ((i_91797 * 1.2566) + 0.3);
(void)({ const Value t202938 = P16_91792; ({ const Value t202939[] = {({ const Value t202940[] = {add(x_91793, Value(((std::cos(a2_91798) * num(r_91795)) * 0.34))), add(y_91794, Value(((std::sin(a2_91798) * num(r_91795)) * 0.34))), Value((num(r_91795) * 0.055))}; call(G.ov2_4045, undefined, t202940, uint32_t(3)); }), TX(260), Value(0.8)}; invoke(t202938, NM(208), SITE(134647), t202939, uint32_t(3)); }); });
}
} }
return undefined;
}
// nose 120730
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91814 = c[0]; 
Value d_91815 = ({ const Value t203056[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx2_4044, undefined, t203056, uint32_t(5)); });
(void)({ const Value t203057[] = {P16_91814, d_91815, Value(68.0), Value(88.0)}; call(G.hole2_4069, undefined, t203057, uint32_t(4)); });
(void)({ const Value t203058[] = {P16_91814, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2620), Value(0.7), Value(1.2)}; call(G.slats_4068, undefined, t203058, uint32_t(9)); });
(void)({ Value t203060 = ({ const Value t203059[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx2_4044, undefined, t203059, uint32_t(5)); }); f4913(P16_91814, t203060, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203061 = P16_91814; ({ const Value t203062[] = {TX(1954), ({ const Value t203063[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx2_4044, undefined, t203063, uint32_t(5)); })}; invoke(t203061, NM(292), SITE(134678), t203062, uint32_t(2)); }); });
(void)({ const Value t203064 = P16_91814; ({ const Value t203065[] = {d_91815, Value(0.7), TX(2598), Value(1.0)}; invoke(t203064, NM(210), SITE(134679), t203065, uint32_t(4)); }); });
(void)({ const Value t203066 = P16_91814; ({ const Value t203067[] = {({ const Value t203068[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx2_4044, undefined, t203068, uint32_t(5)); }), TX(260)}; invoke(t203066, NM(135), SITE(134680), t203067, uint32_t(2)); }); });
(void)({ const Value t203069[] = {P16_91814, ({ const Value t203070[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_4046, undefined, t203070, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_4069, undefined, t203069, uint32_t(4)); });
return undefined;
}
// back 120810
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91826 = c[0]; 
(void)({ const Value t203158[] = {P16_91826, ({ const Value t203159[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx2_4044, undefined, t203159, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_4087, undefined, t203158, uint32_t(5)); });
(void)({ const Value t203160 = P16_91826; ({ const Value t203161[] = {({ const Value t203162[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx2_4044, undefined, t203162, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t203160, NM(208), SITE(134706), t203161, uint32_t(3)); }); });
(void)({ const Value t203163 = P16_91826; ({ const Value t203164[] = {({ const Value t203165[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx2_4044, undefined, t203165, uint32_t(5)); }), Value(0.6), TX(2620), Value(0.4)}; invoke(t203163, NM(210), SITE(134707), t203164, uint32_t(4)); }); });
(void)({ const Value t203166 = P16_91826; ({ const Value t203167[] = {({ const Value t203168[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx2_4044, undefined, t203168, uint32_t(5)); }), TX(2598), Value(0.7)}; invoke(t203166, NM(208), SITE(134708), t203167, uint32_t(3)); }); });
Value L3_91827 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t203169[] = {P16_91826, L3_91827, TX(9091), Value(true), Value(4.0), TX(2598)}; call(G.lam_7275, undefined, t203169, uint32_t(6)); });
(void)({ const Value t203170[] = {P16_91826, Value(46.0), Value(74.0), TX(281), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_7278, undefined, t203170, uint32_t(7)); });
(void)({ const Value t203171[] = {P16_91826, Value(61.0), TX(2614)}; call(G.plate5_7279, undefined, t203171, uint32_t(3)); });
(void)({ const Value t203172 = P16_91826; ({ const Value t203173[] = {({ const Value t203174[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx2_4044, undefined, t203174, uint32_t(5)); }), TX(9022)}; invoke(t203172, NM(135), SITE(134709), t203173, uint32_t(2)); }); });
(void)({ const Value t203175 = P16_91826; ({ const Value t203176[] = {TX(379), ({ const Value t203177[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx2_4044, undefined, t203177, uint32_t(5)); })}; invoke(t203175, NM(292), SITE(134710), t203176, uint32_t(2)); }); });
(void)({ const Value t203178[] = {P16_91826, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203178, uint32_t(4)); });
return undefined;
}
// nose 121054
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91876 = c[0]; 
Value f3_91877 = ({ const Value t203478[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_4043, undefined, t203478, uint32_t(6)); });
(void)({ const Value t203479 = P16_91876; ({ const Value t203480[] = {f3_91877}; invoke(t203479, NM(208), SITE(134791), t203480, uint32_t(1)); }); });
(void)({ const Value t203481 = P16_91876; ({ const Value t203482[] = {f3_91877, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(0.5), G.SH_4052, Value(0.06)}), listed({Value(0.94), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t203481, NM(271), SITE(134792), t203482, uint32_t(4)); }); });
(void)({ const Value t203483 = P16_91876; ({ const Value t203484[] = {f3_91877, Value(0.7), TX(2593), Value(0.7)}; invoke(t203483, NM(210), SITE(134793), t203484, uint32_t(4)); }); });
(void)({ const Value t203485 = P16_91876; ({ const Value t203486[] = {({ const Value t203487[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4046, undefined, t203487, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t203485, NM(271), SITE(134794), t203486, uint32_t(4)); }); });
(void)({ const Value t203488 = P16_91876; ({ const Value t203489[] = {({ const Value t203490[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4046, undefined, t203490, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t203488, NM(210), SITE(134795), t203489, uint32_t(4)); }); });
(void)f4931(P16_91876, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t203491 = P16_91876; ({ const Value t203492[] = {TX(9116), Value(1.4), TX(260), Value(0.9)}; invoke(t203491, NM(210), SITE(134796), t203492, uint32_t(4)); }); });
Value g_91878 = ({ const Value t203493[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx2_4044, undefined, t203493, uint32_t(5)); });
(void)({ const Value t203494[] = {P16_91876, g_91878, Value(72.0), Value(108.0)}; call(G.hole2_4069, undefined, t203494, uint32_t(4)); });
(void)({ const Value t203495[] = {P16_91876, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2620), Value(0.8), Value(1.5)}; call(G.slats_4068, undefined, t203495, uint32_t(9)); });
(void)({ const Value t203496 = P16_91876; ({ const Value t203497[] = {g_91878, Value(1.2), TX(2598), Value(0.9)}; invoke(t203496, NM(210), SITE(134797), t203497, uint32_t(4)); }); });
(void)f4912(P16_91876, TX(230), Value(57.0), 92.0, 9.4, TX(2598), undefined);
(void)({ const Value t203498[] = {P16_91876, Value(77.0), Value(4.0), listed({listed({TX(1954), Value(99.0)})})}; call(G.discs_4106, undefined, t203498, uint32_t(4)); });
(void)({ const Value t203499 = P16_91876; ({ const Value t203500[] = {TX(9024), ({ const Value t203501[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov2_4045, undefined, t203501, uint32_t(3)); })}; invoke(t203499, NM(292), SITE(134798), t203500, uint32_t(2)); }); });
(void)({ const Value t203502 = P16_91876; ({ const Value t203503[] = {({ const Value t203504[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4044, undefined, t203504, uint32_t(5)); }), TX(2598)}; invoke(t203502, NM(208), SITE(134799), t203503, uint32_t(2)); }); });
(void)({ const Value t203505 = P16_91876; ({ const Value t203506[] = {({ const Value t203507[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4044, undefined, t203507, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t203505, NM(271), SITE(134800), t203506, uint32_t(4)); }); });
(void)({ const Value t203508 = P16_91876; ({ const Value t203509[] = {TX(9117), Value(3.2), TX(2598), Value(1.0)}; invoke(t203508, NM(210), SITE(134801), t203509, uint32_t(4)); }); });
(void)({ const Value t203510 = P16_91876; ({ const Value t203511[] = {({ const Value t203512[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx2_4044, undefined, t203512, uint32_t(5)); }), TX(2619), Value(0.7)}; invoke(t203510, NM(208), SITE(134802), t203511, uint32_t(3)); }); });
(void)({ const Value t203513 = P16_91876; ({ const Value t203514[] = {TX(9118), Value(3.0), TX(2620), Value(0.7)}; invoke(t203513, NM(210), SITE(134803), t203514, uint32_t(4)); }); });
(void)({ const Value t203515[] = {P16_91876, Value(75.0), TX(2614)}; call(G.plate5_7279, undefined, t203515, uint32_t(3)); });
(void)({ const Value t203516 = P16_91876; ({ const Value t203517[] = {({ const Value t203518[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx2_4044, undefined, t203518, uint32_t(5)); }), TX(2598)}; invoke(t203516, NM(208), SITE(134804), t203517, uint32_t(2)); }); });
(void)({ const Value t203519 = P16_91876; ({ const Value t203520[] = {({ const Value t203521[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx2_4044, undefined, t203521, uint32_t(5)); }), TX(2598)}; invoke(t203519, NM(208), SITE(134805), t203520, uint32_t(2)); }); });
(void)({ const Value t203522[] = {P16_91876, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2598)}; call(G.ears2_4060, undefined, t203522, uint32_t(6)); });
(void)({ const Value t203523 = P16_91876; ({ const Value t203524[] = {({ const Value t203525[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx2_4044, undefined, t203525, uint32_t(5)); }), TX(2598)}; invoke(t203523, NM(135), SITE(134806), t203524, uint32_t(2)); }); });
(void)({ const Value t203526 = P16_91876; ({ const Value t203527[] = {({ const Value t203528[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx2_4044, undefined, t203528, uint32_t(5)); }), TX(1698), Value(0.8)}; invoke(t203526, NM(135), SITE(134807), t203527, uint32_t(3)); }); });
return undefined;
}
// tape 121968
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92002 = c[0]; Value x_92003 = c[1]; Value y02_92004 = c[2]; Value y12_92005 = c[3]; 
{ Value y_92006 = y02_92004;
for (; ({ Value t204484 = y_92006; less(t204484, Value((num(y12_92005) - 14.0)), 0); }); (void)(y_92006 = add(y_92006, Value(24.0)))) {
(void)({ const Value t204485 = P16_92002; ({ const Value t204486[] = {({ const Value t204487[] = {Value((num(x_92003) - 2.0)), y_92006, add(x_92003, Value(2.0)), add(y_92006, Value(16.0))}; call(G.bx2_4044, undefined, t204487, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204485, NM(135), SITE(135071), t204486, uint32_t(3)); }); });
} }
{ double q2_92007 = 6.0;
for (; ({ double t204489 = q2_92007; (t204489 < (num(x_92003) - 10.0)); }); (void)(q2_92007 = (q2_92007 + 24.0))) {
(void)({ const Value t204490 = P16_92002; ({ const Value t204491[] = {({ const Value t204492[] = {Value(q2_92007), Value((num(y12_92005) - 4.0)), Value((q2_92007 + 16.0)), y12_92005}; call(G.bx2_4044, undefined, t204492, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204490, NM(135), SITE(135072), t204491, uint32_t(3)); }); });
} }
return undefined;
}
// first 122610
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92124 = c[0]; Value back5_92125 = c[1]; 
if (truthy(back5_92125)) {
{
(void)({ const Value t205048 = P16_92124; ({ const Value t205049[] = {({ const Value t205050[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4044, undefined, t205050, uint32_t(5)); }), TX(2649)}; invoke(t205048, NM(208), SITE(135244), t205049, uint32_t(2)); }); });
(void)({ const Value t205051 = P16_92124; ({ const Value t205052[] = {({ const Value t205053[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4044, undefined, t205053, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t205051, NM(271), SITE(135245), t205052, uint32_t(4)); }); });
}
}
(void)({ const Value t205054[] = {P16_92124, Value(92.0), Value(118.0)}; call(G.deck3_4128, undefined, t205054, uint32_t(3)); });
(void)({ const Value t205055 = P16_92124; ({ const Value t205056[] = {({ const Value t205057[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx2_4044, undefined, t205057, uint32_t(5)); }), TX(2649)}; invoke(t205055, NM(135), SITE(135246), t205056, uint32_t(2)); }); });
return undefined;
}
// back 122679
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92138 = c[0]; 
(void)f4933(P16_92138, 117.0, 114.0, 364.0, made(SHAPE(2128), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t205118[] = {P16_92138, ({ const Value t205119[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4044, undefined, t205119, uint32_t(5)); }), Value(function(w15500, "", 0, {P16_92138}, 2))}; call(G.inside9_4051, undefined, t205118, uint32_t(3)); });
(void)({ const Value t205120 = P16_92138; ({ const Value t205121[] = {({ const Value t205122[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4044, undefined, t205122, uint32_t(5)); }), Value(2.4), TX(380), Value(0.9)}; invoke(t205120, NM(210), SITE(135270), t205121, uint32_t(4)); }); });
(void)({ const Value t205123 = P16_92138; ({ const Value t205124[] = {TX(9213), Value(1.4), TX(260), Value(0.7)}; invoke(t205123, NM(210), SITE(135271), t205124, uint32_t(4)); }); });
{ double x_92146 = 10.0;
for (; (x_92146 < 120.0); (void)(x_92146 = (x_92146 + 20.0))) {
(void)({ const Value t205126 = P16_92138; ({ const Value t205127[] = {({ const Value t205128[] = {Value(x_92146), Value(368.0), Value(2.6)}; call(G.ov2_4045, undefined, t205128, uint32_t(3)); }), TX(382)}; invoke(t205126, NM(135), SITE(135272), t205127, uint32_t(2)); }); });
} }
{ double y_92147 = 122.0;
for (; (y_92147 < 360.0); (void)(y_92147 = (y_92147 + 20.0))) {
(void)({ const Value t205130 = P16_92138; ({ const Value t205131[] = {({ const Value t205132[] = {Value(120.6), Value(y_92147), Value(2.2)}; call(G.ov2_4045, undefined, t205132, uint32_t(3)); }), TX(382)}; invoke(t205130, NM(135), SITE(135273), t205131, uint32_t(2)); }); });
} }
Value d_92139 = ({ const Value t205133[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx2_4044, undefined, t205133, uint32_t(5)); });
(void)({ const Value t205134 = P16_92138; ({ const Value t205135[] = {d_92139, TX(380)}; invoke(t205134, NM(208), SITE(135274), t205135, uint32_t(2)); }); });
(void)({ const Value t205136 = P16_92138; ({ const Value t205137[] = {d_92139, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(0.55), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t205136, NM(271), SITE(135275), t205137, uint32_t(4)); }); });
for (Walk t205138(listed({Value(58.0), Value(80.0), Value(102.0)})); t205138.next();) { Value x_92148 = t205138.now();
(void)f4912(P16_92138, (equal(x_92148, Value(58.0)) ? TX(2612) : (equal(x_92148, Value(80.0)) ? TX(1954) : TX(47))), x_92148, 86.0, 8.4, TX(2598), undefined);
}
{ double x_92149 = 10.0;
for (; (x_92149 < 120.0); (void)(x_92149 = (x_92149 + 16.0))) {
(void)({ const Value t205140 = P16_92138; ({ const Value t205141[] = {({ const Value t205142[] = {Value(x_92149), Value(67.0), Value(2.4)}; call(G.ov2_4045, undefined, t205142, uint32_t(3)); }), TX(46)}; invoke(t205140, NM(135), SITE(135276), t205141, uint32_t(2)); }); });
} }
(void)({ const Value t205143 = P16_92138; ({ const Value t205144[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t205143, NM(635), SITE(135277), t205144, uint32_t(4)); }); });
(void)({ const Value t205145 = P16_92138; ({ const Value t205146[] = {({ const Value t205147[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx2_4044, undefined, t205147, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t205145, NM(208), SITE(135278), t205146, uint32_t(2)); }); });
Value m3_92140 = ({ const Value t205148[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_4043, undefined, t205148, uint32_t(4)); });
(void)({ const Value t205149 = P16_92138; ({ const Value t205150[] = {m3_92140, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t205149, NM(135), SITE(135279), t205150, uint32_t(2)); }); });
(void)({ const Value t205151 = P16_92138; ({ const Value t205152[] = {m3_92140, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t205151, NM(1871), SITE(135280), t205152, uint32_t(4)); }); });
(void)({ const Value t205153 = P16_92138; ({ const Value t205154[] = {TX(9214), Value(1.4), TX(380), Value(0.7)}; invoke(t205153, NM(574), SITE(135281), t205154, uint32_t(4)); }); });
return undefined;
}
// nose 122897
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92187 = c[0]; 
(void)({ const Value t205336 = P16_92187; ({ const Value t205337[] = {({ const Value t205338[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4045, undefined, t205338, uint32_t(4)); }), Value(0.8), TX(2593), Value(0.5)}; invoke(t205336, NM(210), SITE(135339), t205337, uint32_t(4)); }); });
(void)({ const Value t205339 = P16_92187; ({ const Value t205340[] = {({ const Value t205341[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx2_4044, undefined, t205341, uint32_t(4)); }), TX(2598)}; invoke(t205339, NM(135), SITE(135340), t205340, uint32_t(2)); }); });
return undefined;
}
// flat8 123448
Value w15564(const Call& c) { (void)c;     Value q2_92324 = c[0]; 
return ({ Obj* t206018 = object(7); t206018->put(NM(4), get(q2_92324, NM(4), SITE(135565))); t206018->put(NM(209), get(q2_92324, NM(209), SITE(135566))); t206018->put(NM(815), ({ const Value t206019 = get(q2_92324, NM(815), SITE(135567)); truthy(t206019) ? t206019 : Value(100.0); })); t206018->put(NM(577), Value(true)); copyInto(t206018, ({ const Value t206020 = get(q2_92324, NM(1654), SITE(135568)); truthy(t206020) ? t206020 : Value(object()); })); t206018->put(NM(731), get(q2_92324, NM(731), SITE(135569))); t206018->put(NM(392), get(q2_92324, NM(392), SITE(135570))); Value{t206018}; });
}
// strip2 123916
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92405 = c[0]; Value kind3_92406 = c[1]; Value d_92407 = c[2]; 
(void)({ const Value t206724 = P16_92405; ({ const Value t206725[] = {d_92407, TX(260)}; invoke(t206724, NM(135), SITE(135854), t206725, uint32_t(2)); }); });
(void)({ const Value t206726 = P16_92405; ({ const Value t206727[] = {d_92407, Value(1.8), TX(260), Value(1.0)}; invoke(t206726, NM(574), SITE(135855), t206727, uint32_t(4)); }); });
(void)({ const Value t206728 = P16_92405; ({ const Value t206729[] = {kind3_92406, d_92407}; invoke(t206728, NM(292), SITE(135856), t206729, uint32_t(2)); }); });
if (truthy(({ const Value t206730[] = {P16_92405}; call(G.dim12_4053, undefined, t206730, uint32_t(1)); }))) {
{
Value n3_92408 = ({ const Value t206735 = ({ const Value t206733 = ({ const Value t206731 = d_92407; ({ const Value t206732[] = {regex(TX(6950), "g")}; invoke(t206731, NM(602), SITE(135857), t206732, uint32_t(1)); }); }); ({ const Value t206734[] = {global(NM(601), SITE(135858))}; invoke(t206733, NM(16), SITE(135859), t206734, uint32_t(1)); }); }); ({ const Value t206736[] = {Value(function(w15586, "", 2, {}, 2))}; invoke(t206735, NM(53), SITE(135860), t206736, uint32_t(1)); }); }); double a2_92409 = num(({ const Value t206737 = global(NM(14), SITE(135861)); ({ Arr* t206738 = array(1); spread(t206738, n3_92408); const Value t206738r = invoke(t206737, NM(257), SITE(135862), t206738->a, uint32_t(t206738->n)); keep(t206738); t206738r; }); })); double b_92410 = num(({ const Value t206739 = global(NM(14), SITE(135863)); ({ Arr* t206740 = array(1); spread(t206740, n3_92408); const Value t206740r = invoke(t206739, NM(256), SITE(135864), t206740->a, uint32_t(t206740->n)); keep(t206740); t206740r; }); }));
(void)({ const Value t206741 = P16_92405; ({ const Value t206742[] = {d_92407, Value(a2_92409), Value(b_92410), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t206741, NM(1871), SITE(135865), t206742, uint32_t(4)); }); });
}
}
return undefined;
}
// first 124155
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92439 = c[0]; 
(void)({ const Value t206946 = P16_92439; ({ const Value t206947[] = {TX(9330), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t206946, NM(208), SITE(135926), t206947, uint32_t(3)); }); });
(void)({ const Value t206948 = P16_92439; ({ const Value t206949[] = {TX(9331), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t206948, NM(208), SITE(135927), t206949, uint32_t(3)); }); });
(void)({ const Value t206950 = P16_92439; ({ const Value t206951[] = {({ const Value t206952[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4043, undefined, t206952, uint32_t(5)); }), TX(2649)}; invoke(t206950, NM(135), SITE(135928), t206951, uint32_t(2)); }); });
(void)({ const Value t206953 = P16_92439; ({ const Value t206954[] = {({ const Value t206955[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4043, undefined, t206955, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t206953, NM(1871), SITE(135929), t206954, uint32_t(4)); }); });
return undefined;
}
// function 124686
Value w15654(const Call& c) { (void)c;   const Value P16_92547 = c.fn->held_()[0];   
return f4948(P16_92547, 98.0, 112.0, 90.0);
}
// draw 127345
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93348 = c[0]; 
Value c2_93349 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_93350 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t212780[] = {P16_93348, Value(3.6)}; call(G.stalks_4214, undefined, t212780, uint32_t(2)); });
for (Walk t212781(listed({Value((-1.0)), Value(1.0)})); t212781.next();) { Value k_93351 = t212781.now();
{
(void)({ const Value t212782[] = {P16_93348, listed({listed({Value((num(k_93351) * 5.0)), Value(0.2)}), listed({Value((num(k_93351) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_93349}; call(G.spoke2_4212, undefined, t212782, uint32_t(5)); });
(void)({ const Value t212783 = P16_93348; ({ const Value t212784[] = {({ const Value t212785[] = {glue({Value((num(k_93351) * 8.4)), TX(10365), Value((num(k_93351) * 13.6)), TX(10366), Value((num(k_93351) * 13.4)), TX(10367), Value((num(k_93351) * 9.2)), TX(10368)})}; call(G.shut_4202, undefined, t212785, uint32_t(1)); }), e_93350}; invoke(t212783, NM(208), SITE(137908), t212784, uint32_t(2)); }); });
}
}
(void)({ const Value t212786[] = {P16_93348, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_93349}; call(G.spoke2_4212, undefined, t212786, uint32_t(5)); });
(void)({ const Value t212787 = P16_93348; ({ const Value t212788[] = {({ const Value t212789[] = {TX(10369)}; call(G.shut_4202, undefined, t212789, uint32_t(1)); }), TX(260), Value(0.75)}; invoke(t212787, NM(208), SITE(137909), t212788, uint32_t(3)); }); });
(void)({ const Value t212790[] = {P16_93348, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4211, undefined, t212790, uint32_t(4)); });
(void)({ const Value t212791 = P16_93348; ({ const Value t212792[] = {TX(10370), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t212791, NM(210), SITE(137910), t212792, uint32_t(4)); }); });
(void)({ const Value t212793 = P16_93348; ({ const Value t212794[] = {({ const Value t212795[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4204, undefined, t212795, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t212793, NM(208), SITE(137911), t212794, uint32_t(2)); }); });
(void)({ const Value t212796 = P16_93348; ({ const Value t212797[] = {({ const Value t212798[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4204, undefined, t212798, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t212796, NM(271), SITE(137912), t212797, uint32_t(4)); }); });
(void)({ const Value t212799 = P16_93348; ({ const Value t212800[] = {({ const Value t212801[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov3_4204, undefined, t212801, uint32_t(3)); }), Value(0.9), TX(2636), Value(0.95)}; invoke(t212799, NM(210), SITE(137913), t212800, uint32_t(4)); }); });
(void)({ const Value t212802 = P16_93348; ({ const Value t212803[] = {({ const Value t212804[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4204, undefined, t212804, uint32_t(3)); }), Value(0.35), TX(260), Value(0.7)}; invoke(t212802, NM(210), SITE(137914), t212803, uint32_t(4)); }); });
(void)({ const Value t212805 = P16_93348; ({ const Value t212806[] = {({ const Value t212807[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4204, undefined, t212807, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t212805, NM(208), SITE(137915), t212806, uint32_t(2)); }); });
(void)({ const Value t212808 = P16_93348; ({ const Value t212809[] = {({ const Value t212810[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4204, undefined, t212810, uint32_t(3)); }), Value(0.4), TX(2636), Value(0.7)}; invoke(t212808, NM(210), SITE(137916), t212809, uint32_t(4)); }); });
return undefined;
}
// dash 127513
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93378 = c[0]; 
(void)({ const Value t213151 = P16_93378; ({ const Value t213152[] = {({ const Value t213153[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_4205, undefined, t213153, uint32_t(5)); }), TX(260)}; invoke(t213151, NM(208), SITE(138031), t213152, uint32_t(2)); }); });
(void)({ const Value t213154 = P16_93378; ({ const Value t213155[] = {({ const Value t213156[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_4205, undefined, t213156, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213154, NM(271), SITE(138032), t213155, uint32_t(4)); }); });
(void)({ const Value t213157 = P16_93378; ({ const Value t213158[] = {({ const Value t213159[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_4205, undefined, t213159, uint32_t(4)); }), TX(260)}; invoke(t213157, NM(208), SITE(138033), t213158, uint32_t(2)); }); });
Value d_93379 = ({ const Value t213160[] = {TX(10449)}; call(G.shut_4202, undefined, t213160, uint32_t(1)); });
(void)({ const Value t213161 = P16_93378; ({ const Value t213162[] = {d_93379, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213161, NM(208), SITE(138034), t213162, uint32_t(2)); }); });
(void)({ const Value t213163 = P16_93378; ({ const Value t213164[] = {d_93379, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t213163, NM(271), SITE(138035), t213164, uint32_t(4)); }); });
(void)({ const Value t213165 = P16_93378; ({ const Value t213166[] = {({ const Value t213167[] = {TX(10450)}; call(G.run4_4203, undefined, t213167, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t213165, NM(210), SITE(138036), t213166, uint32_t(4)); }); });
(void)({ const Value t213168 = P16_93378; ({ const Value t213169[] = {({ const Value t213170[] = {TX(10451)}; call(G.shut_4202, undefined, t213170, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t213168, NM(271), SITE(138037), t213169, uint32_t(4)); }); });
(void)({ const Value t213171 = P16_93378; ({ const Value t213172[] = {({ const Value t213173[] = {TX(10452)}; call(G.run4_4203, undefined, t213173, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t213171, NM(210), SITE(138038), t213172, uint32_t(4)); }); });
(void)({ const Value t213174 = P16_93378; ({ const Value t213175[] = {({ const Value t213176[] = {TX(10453)}; call(G.shut_4202, undefined, t213176, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213174, NM(271), SITE(138039), t213175, uint32_t(4)); }); });
(void)({ const Value t213177 = P16_93378; ({ const Value t213178[] = {({ const Value t213179[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4205, undefined, t213179, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213177, NM(208), SITE(138040), t213178, uint32_t(2)); }); });
(void)({ const Value t213180 = P16_93378; ({ const Value t213181[] = {({ const Value t213182[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_4205, undefined, t213182, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t213180, NM(210), SITE(138041), t213181, uint32_t(4)); }); });
(void)({ const Value t213183 = P16_93378; ({ const Value t213184[] = {({ const Value t213185[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_4205, undefined, t213185, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213183, NM(208), SITE(138042), t213184, uint32_t(2)); }); });
Value G17_93380 = ({ const Value t213186[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_4205, undefined, t213186, uint32_t(5)); });
(void)({ const Value t213187 = P16_93378; ({ const Value t213188[] = {G17_93380, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t213187, NM(208), SITE(138043), t213188, uint32_t(2)); }); });
(void)({ const Value t213189 = P16_93378; ({ const Value t213190[] = {G17_93380, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(260), Value(0.06)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t213189, NM(271), SITE(138044), t213190, uint32_t(4)); }); });
(void)({ const Value t213191 = P16_93378; ({ const Value t213192[] = {G17_93380, Value(0.3), TX(260), Value(0.7)}; invoke(t213191, NM(210), SITE(138045), t213192, uint32_t(4)); }); });
for (Walk t213193(listed({Value((-1.0)), Value(1.0)})); t213193.next();) { Value k_93381 = t213193.now();
for (Walk t213194(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t213194.next();) { const Value t213195 = listOf(t213194.now()); Value x_93382 = element(t213195, 0.0); Value y_93383 = element(t213195, 1.0); Value c2_93384 = element(t213195, 2.0);
{
(void)({ const Value t213196 = P16_93378; ({ const Value t213197[] = {({ const Value t213198[] = {Value((1.0 + (num(k_93381) * num(x_93382)))), y_93383, Value(1.05)}; call(G.ov3_4204, undefined, t213198, uint32_t(3)); }), c2_93384}; invoke(t213196, NM(208), SITE(138046), t213197, uint32_t(2)); }); });
(void)({ const Value t213199 = P16_93378; ({ const Value t213200[] = {({ const Value t213201[] = {Value((1.0 + (num(k_93381) * num(x_93382)))), y_93383, Value(1.05)}; call(G.ov3_4204, undefined, t213201, uint32_t(3)); }), Value(0.2), TX(260), Value(0.7)}; invoke(t213199, NM(210), SITE(138047), t213200, uint32_t(4)); }); });
}
}
}
(void)({ const Value t213202[] = {P16_93378, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_4213, undefined, t213202, uint32_t(7)); });
(void)({ const Value t213203 = P16_93378; ({ const Value t213204[] = {({ const Value t213205[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_4205, undefined, t213205, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213203, NM(208), SITE(138048), t213204, uint32_t(2)); }); });
(void)({ const Value t213206 = P16_93378; ({ const Value t213207[] = {({ const Value t213208[] = {TX(10454)}; call(G.shut_4202, undefined, t213208, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t213206, NM(271), SITE(138049), t213207, uint32_t(4)); }); });
(void)({ const Value t213209 = P16_93378; ({ const Value t213210[] = {TX(10455), Value(0.4), TX(260), Value(0.8)}; invoke(t213209, NM(210), SITE(138050), t213210, uint32_t(4)); }); });
(void)({ const Value t213211 = P16_93378; ({ const Value t213212[] = {TX(10456), Value(0.4), TX(260), Value(0.8)}; invoke(t213211, NM(210), SITE(138051), t213212, uint32_t(4)); }); });
(void)({ const Value t213213 = P16_93378; ({ const Value t213214[] = {({ const Value t213215[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4205, undefined, t213215, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213213, NM(208), SITE(138052), t213214, uint32_t(2)); }); });
(void)({ const Value t213216 = P16_93378; ({ const Value t213217[] = {({ const Value t213218[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_4205, undefined, t213218, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t213216, NM(210), SITE(138053), t213217, uint32_t(4)); }); });
(void)({ const Value t213219 = P16_93378; ({ const Value t213220[] = {({ const Value t213221[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_4205, undefined, t213221, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t213219, NM(210), SITE(138054), t213220, uint32_t(4)); }); });
(void)({ const Value t213222 = P16_93378; ({ const Value t213223[] = {TX(10457), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t213222, NM(210), SITE(138055), t213223, uint32_t(4)); }); });
{ double i_93385 = 0.0;
for (; (i_93385 < 4.0); (i_93385 = (i_93385 + 1.0))) {
for (Walk t213225(listed({Value(44.4), Value(49.0)})); t213225.next();) { Value x_93386 = t213225.now();
{
Value y_93387 = ({ const Value t213226[] = {Value(((-22.6) - (i_93385 * 1.55)))}; call(G.R_4196, undefined, t213226, uint32_t(1)); });
(void)({ const Value t213227 = P16_93378; ({ const Value t213228[] = {({ const Value t213229[] = {Value((num(x_93386) - 1.0)), Value((num(y_93387) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_4205, undefined, t213229, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t213227, NM(208), SITE(138056), t213228, uint32_t(3)); }); });
(void)({ const Value t213230 = P16_93378; ({ const Value t213231[] = {({ const Value t213232[] = {add(x_93386, Value(1.7)), y_93387, Value(0.25)}; call(G.ov3_4204, undefined, t213232, uint32_t(3)); }), (truthy(i_93385) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t213230, NM(208), SITE(138057), t213231, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t213233 = P16_93378; ({ const Value t213234[] = {({ const Value t213235[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4205, undefined, t213235, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t213233, NM(208), SITE(138058), t213234, uint32_t(2)); }); });
(void)({ const Value t213236 = P16_93378; ({ const Value t213237[] = {({ const Value t213238[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4205, undefined, t213238, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t213236, NM(271), SITE(138059), t213237, uint32_t(4)); }); });
(void)({ const Value t213239 = P16_93378; ({ const Value t213240[] = {({ const Value t213241[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_4205, undefined, t213241, uint32_t(5)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t213239, NM(210), SITE(138060), t213240, uint32_t(4)); }); });
(void)({ const Value t213242 = P16_93378; ({ const Value t213243[] = {({ const Value t213244[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4205, undefined, t213244, uint32_t(5)); }), TX(260)}; invoke(t213242, NM(208), SITE(138061), t213243, uint32_t(2)); }); });
(void)({ const Value t213245 = P16_93378; ({ const Value t213246[] = {({ const Value t213247[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_4205, undefined, t213247, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t213245, NM(210), SITE(138062), t213246, uint32_t(4)); }); });
(void)({ const Value t213248 = P16_93378; ({ const Value t213249[] = {({ const Value t213250[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_4205, undefined, t213250, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t213248, NM(208), SITE(138063), t213249, uint32_t(3)); }); });
(void)({ const Value t213251 = P16_93378; ({ const Value t213252[] = {({ const Value t213253[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov3_4204, undefined, t213253, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213251, NM(208), SITE(138064), t213252, uint32_t(2)); }); });
(void)({ const Value t213254 = P16_93378; ({ const Value t213255[] = {({ const Value t213256[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov3_4204, undefined, t213256, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213254, NM(208), SITE(138065), t213255, uint32_t(2)); }); });
{ double i_93388 = 0.0;
for (; (i_93388 < 5.0); (i_93388 = (i_93388 + 1.0))) {
(void)({ const Value t213258 = P16_93378; ({ const Value t213259[] = {({ const Value t213260[] = {Value((39.7 + (i_93388 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_4205, undefined, t213260, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t213258, NM(208), SITE(138066), t213259, uint32_t(2)); }); });
} }
{ double i_93389 = 0.0;
for (; (i_93389 < 5.0); (i_93389 = (i_93389 + 1.0))) {
{
(void)({ const Value t213262 = P16_93378; ({ const Value t213263[] = {({ const Value t213264[] = {Value((35.2 + (i_93389 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_4205, undefined, t213264, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t213262, NM(208), SITE(138067), t213263, uint32_t(2)); }); });
(void)({ const Value t213265 = P16_93378; ({ const Value t213266[] = {glue({TX(278), Value((36.1 + (i_93389 * 3.75))), TX(10458)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t213265, NM(210), SITE(138068), t213266, uint32_t(4)); }); });
}
} }
(void)({ const Value t213267 = P16_93378; ({ const Value t213268[] = {({ const Value t213269[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_4205, undefined, t213269, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213267, NM(208), SITE(138069), t213268, uint32_t(2)); }); });
for (Walk t213270(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t213270.next();) { const Value t213271 = listOf(t213270.now()); Value y_93390 = element(t213271, 0.0); Value x_93391 = element(t213271, 1.0); Value c2_93392 = element(t213271, 2.0);
{
(void)({ const Value t213272 = P16_93378; ({ const Value t213273[] = {glue({TX(10459), y_93390, TX(10460)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t213272, NM(210), SITE(138070), t213273, uint32_t(3)); }); });
(void)({ const Value t213274 = P16_93378; ({ const Value t213275[] = {({ const Value t213276[] = {x_93391, Value((num(y_93390) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_4205, undefined, t213276, uint32_t(5)); }), c2_93392, Value(0.85)}; invoke(t213274, NM(208), SITE(138071), t213275, uint32_t(3)); }); });
}
}
(void)({ const Value t213277 = P16_93378; ({ const Value t213278[] = {({ const Value t213279[] = {TX(10461)}; call(G.shut_4202, undefined, t213279, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213277, NM(208), SITE(138072), t213278, uint32_t(2)); }); });
(void)({ const Value t213280 = P16_93378; ({ const Value t213281[] = {({ const Value t213282[] = {TX(10462)}; call(G.shut_4202, undefined, t213282, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t213280, NM(208), SITE(138073), t213281, uint32_t(2)); }); });
(void)({ const Value t213283 = P16_93378; ({ const Value t213284[] = {TX(10463), Value(1.3), TX(2619)}; invoke(t213283, NM(210), SITE(138074), t213284, uint32_t(3)); }); });
(void)({ const Value t213285 = P16_93378; ({ const Value t213286[] = {({ const Value t213287[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4204, undefined, t213287, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213285, NM(208), SITE(138075), t213286, uint32_t(2)); }); });
(void)({ const Value t213288 = P16_93378; ({ const Value t213289[] = {({ const Value t213290[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov3_4204, undefined, t213290, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.24)})})}; invoke(t213288, NM(271), SITE(138076), t213289, uint32_t(4)); }); });
return undefined;
}
// dash 128810
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93582 = c[0]; 
(void)({ const Value t215876 = P16_93582; ({ const Value t215877[] = {({ const Value t215878[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4205, undefined, t215878, uint32_t(5)); }), TX(380)}; invoke(t215876, NM(135), SITE(138926), t215877, uint32_t(2)); }); });
(void)({ const Value t215879 = P16_93582; ({ const Value t215880[] = {({ const Value t215881[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4205, undefined, t215881, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t215879, NM(1871), SITE(138927), t215880, uint32_t(4)); }); });
Value t_93583 = ({ const Value t215882[] = {TX(10960)}; call(G.half2_4200, undefined, t215882, uint32_t(1)); });
(void)({ const Value t215883 = P16_93582; ({ const Value t215884[] = {t_93583}; invoke(t215883, NM(208), SITE(138928), t215884, uint32_t(1)); }); });
(void)({ const Value t215885 = P16_93582; ({ const Value t215886[] = {t_93583, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(1867), Value(0.1)}), listed({Value(0.85), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.9)})})}; invoke(t215885, NM(271), SITE(138929), t215886, uint32_t(4)); }); });
(void)({ const Value t215887 = P16_93582; ({ const Value t215888[] = {t_93583, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1867), Value(0.9)}), listed({Value(0.24), TX(1867), Value(0.0)}), listed({Value(0.33), TX(307), Value(0.35)}), listed({Value(0.42), TX(1867), Value(0.0)}), listed({Value(0.58), TX(1867), Value(0.0)}), listed({Value(0.67), TX(307), Value(0.35)}), listed({Value(0.76), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.9)})})}; invoke(t215887, NM(1870), SITE(138930), t215888, uint32_t(4)); }); });
(void)({ const Value t215889 = P16_93582; ({ const Value t215890[] = {t_93583, Value(0.5), TX(2593), Value(0.8)}; invoke(t215889, NM(210), SITE(138931), t215890, uint32_t(4)); }); });
Value c2_93584 = ({ const Value t215891[] = {TX(10961)}; call(G.half2_4200, undefined, t215891, uint32_t(1)); });
(void)({ const Value t215892 = P16_93582; ({ const Value t215893[] = {c2_93584, TX(380)}; invoke(t215892, NM(208), SITE(138932), t215893, uint32_t(2)); }); });
(void)({ const Value t215894 = P16_93582; ({ const Value t215895[] = {c2_93584, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(380)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(380)}), listed({Value(1.0), TX(281)})})}; invoke(t215894, NM(271), SITE(138933), t215895, uint32_t(4)); }); });
(void)({ const Value t215896 = P16_93582; ({ const Value t215897[] = {c2_93584, Value(0.45), TX(260), Value(0.6)}; invoke(t215896, NM(210), SITE(138934), t215897, uint32_t(4)); }); });
(void)({ const Value t215898 = P16_93582; ({ const Value t215899[] = {({ const Value t215900[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov3_4204, undefined, t215900, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t215898, NM(208), SITE(138935), t215899, uint32_t(2)); }); });
(void)({ const Value t215901 = P16_93582; ({ const Value t215902[] = {({ const Value t215903[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov3_4204, undefined, t215903, uint32_t(3)); }), TX(260)}; invoke(t215901, NM(208), SITE(138936), t215902, uint32_t(2)); }); });
for (Walk t215904(listed({listed({Value((-8.9)), Value((-28.8)), TX(46)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(382)})})); t215904.next();) { const Value t215905 = listOf(t215904.now()); Value x_93585 = element(t215905, 0.0); Value y_93586 = element(t215905, 1.0); Value q2_93587 = element(t215905, 2.0);
(void)({ const Value t215906 = P16_93582; ({ const Value t215907[] = {({ const Value t215908[] = {x_93585, y_93586, Value(0.9)}; call(G.ov3_4204, undefined, t215908, uint32_t(3)); }), q2_93587}; invoke(t215906, NM(208), SITE(138937), t215907, uint32_t(2)); }); });
}
return undefined;
}
// rear 128845
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93589 = c[0]; 
Value c2_93590 = ({ const Value t215932[] = {P16_93589}; call(G.under8_4228, undefined, t215932, uint32_t(1)); });
(void)({ const Value t215933 = P16_93589; ({ const Value t215934[] = {TX(10968), Value(1.8), TX(260), Value(1.0)}; invoke(t215933, NM(574), SITE(138944), t215934, uint32_t(4)); }); });
(void)({ const Value t215935 = P16_93589; ({ const Value t215936[] = {({ const Value t215937[] = {TX(10969)}; call(G.shut_4202, undefined, t215937, uint32_t(1)); }), TX(260)}; invoke(t215935, NM(135), SITE(138945), t215936, uint32_t(2)); }); });
(void)({ const Value t215938 = P16_93589; ({ const Value t215939[] = {({ const Value t215940[] = {TX(10970)}; call(G.shut_4202, undefined, t215940, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t215938, NM(1871), SITE(138946), t215939, uint32_t(4)); }); });
(void)({ const Value t215941[] = {P16_93589, TX(10971), Value(3.2), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t215941, uint32_t(5)); });
Value l_93591 = ({ const Value t215942[] = {TX(10972)}; call(G.half2_4200, undefined, t215942, uint32_t(1)); });
(void)({ const Value t215943 = P16_93589; ({ const Value t215944[] = {l_93591, c2_93590}; invoke(t215943, NM(208), SITE(138947), t215944, uint32_t(2)); }); });
(void)({ const Value t215945 = P16_93589; ({ const Value t215946[] = {l_93591, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.5), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t215945, NM(271), SITE(138948), t215946, uint32_t(4)); }); });
Value u_93592 = ({ const Value t215947[] = {TX(10973)}; call(G.half2_4200, undefined, t215947, uint32_t(1)); });
(void)({ const Value t215948 = P16_93589; ({ const Value t215949[] = {u_93592}; invoke(t215948, NM(208), SITE(138949), t215949, uint32_t(1)); }); });
(void)({ const Value t215950 = P16_93589; ({ const Value t215951[] = {u_93592, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(1.0), TX(1867), Value(0.0)})})}; invoke(t215950, NM(271), SITE(138950), t215951, uint32_t(4)); }); });
(void)({ const Value t215952 = P16_93589; ({ const Value t215953[] = {({ const Value t215954[] = {TX(10974)}; call(G.half2_4200, undefined, t215954, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t215952, NM(208), SITE(138951), t215953, uint32_t(3)); }); });
(void)({ const Value t215955[] = {P16_93589, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t215955, uint32_t(3)); });
(void)({ const Value t215956[] = {P16_93589, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_4218, undefined, t215956, uint32_t(2)); });
(void)({ const Value t215957[] = {P16_93589, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_4218, undefined, t215957, uint32_t(2)); });
(void)({ const Value t215958[] = {P16_93589, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t215958, uint32_t(3)); });
(void)({ const Value t215959[] = {P16_93589, Value(122.4)}; call(G.hat3_4221, undefined, t215959, uint32_t(2)); });
(void)({ const Value t215960[] = {P16_93589, ({ const Value t215961[] = {TX(10975)}; call(G.half2_4200, undefined, t215961, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4219, undefined, t215960, uint32_t(4)); });
(void)({ const Value t215962 = P16_93589; ({ const Value t215963[] = {({ const Value t215964[] = {TX(10976)}; call(G.half2_4200, undefined, t215964, uint32_t(1)); }), TX(260)}; invoke(t215962, NM(208), SITE(138952), t215963, uint32_t(2)); }); });
(void)({ const Value t215965 = P16_93589; ({ const Value t215966[] = {({ const Value t215967[] = {TX(10977)}; call(G.shut_4202, undefined, t215967, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215965, NM(135), SITE(138953), t215966, uint32_t(2)); }); });
(void)({ const Value t215968 = P16_93589; ({ const Value t215969[] = {({ const Value t215970[] = {TX(10977)}; call(G.shut_4202, undefined, t215970, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t215968, NM(574), SITE(138954), t215969, uint32_t(4)); }); });
(void)({ const Value t215971 = P16_93589; ({ const Value t215972[] = {({ const Value t215973[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov3_4204, undefined, t215973, uint32_t(3)); }), TX(2619)}; invoke(t215971, NM(135), SITE(138955), t215972, uint32_t(2)); }); });
(void)({ const Value t215974 = P16_93589; ({ const Value t215975[] = {({ const Value t215976[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_4205, undefined, t215976, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t215974, NM(208), SITE(138956), t215975, uint32_t(2)); }); });
Value e_93593 = ({ const Value t215977[] = {TX(10978)}; call(G.shut_4202, undefined, t215977, uint32_t(1)); });
(void)({ const Value t215978 = P16_93589; ({ const Value t215979[] = {e_93593, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t215978, NM(208), SITE(138957), t215979, uint32_t(2)); }); });
(void)({ const Value t215980 = P16_93589; ({ const Value t215981[] = {e_93593, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215980, NM(271), SITE(138958), t215981, uint32_t(4)); }); });
(void)({ const Value t215982 = P16_93589; ({ const Value t215983[] = {e_93593, Value(0.4), TX(260), Value(0.7)}; invoke(t215982, NM(210), SITE(138959), t215983, uint32_t(4)); }); });
(void)({ const Value t215984 = P16_93589; ({ const Value t215985[] = {({ const Value t215986[] = {TX(10979)}; call(G.shut_4202, undefined, t215986, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t215984, NM(208), SITE(138960), t215985, uint32_t(2)); }); });
(void)({ const Value t215987 = P16_93589; ({ const Value t215988[] = {({ const Value t215989[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov3_4204, undefined, t215989, uint32_t(3)); }), TX(2619)}; invoke(t215987, NM(208), SITE(138961), t215988, uint32_t(2)); }); });
(void)({ const Value t215990 = P16_93589; ({ const Value t215991[] = {({ const Value t215992[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov3_4204, undefined, t215992, uint32_t(3)); }), TX(260)}; invoke(t215990, NM(208), SITE(138962), t215991, uint32_t(2)); }); });
(void)({ const Value t215993[] = {P16_93589, Value(32.0), Value(19.0)}; call(G.tread_4225, undefined, t215993, uint32_t(3)); });
(void)({ const Value t215994 = P16_93589; ({ const Value t215995[] = {({ const Value t215996[] = {TX(10980)}; call(G.half2_4200, undefined, t215996, uint32_t(1)); }), TX(260)}; invoke(t215994, NM(208), SITE(138963), t215995, uint32_t(2)); }); });
(void)({ const Value t215997 = P16_93589; ({ const Value t215998[] = {TX(10981), Value(1.3), TX(260), Value(1.0)}; invoke(t215997, NM(574), SITE(138964), t215998, uint32_t(4)); }); });
(void)({ const Value t215999 = P16_93589; ({ const Value t216000[] = {({ const Value t216001[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov3_4204, undefined, t216001, uint32_t(4)); }), TX(260)}; invoke(t215999, NM(135), SITE(138965), t216000, uint32_t(2)); }); });
(void)({ const Value t216002 = P16_93589; ({ const Value t216003[] = {TX(1954), ({ const Value t216004[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov3_4204, undefined, t216004, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216002, NM(292), SITE(138966), t216003, uint32_t(3)); }); });
(void)({ const Value t216005 = P16_93589; ({ const Value t216006[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t216005, NM(635), SITE(138967), t216006, uint32_t(4)); }); });
(void)({ const Value t216007 = P16_93589; ({ const Value t216008[] = {({ const Value t216009[] = {TX(10982)}; call(G.half2_4200, undefined, t216009, uint32_t(1)); }), TX(10923)}; invoke(t216007, NM(208), SITE(138968), t216008, uint32_t(2)); }); });
Value t_93594 = ({ const Value t216010[] = {TX(10983)}; call(G.half2_4200, undefined, t216010, uint32_t(1)); });
(void)({ const Value t216011 = P16_93589; ({ const Value t216012[] = {t_93594}; invoke(t216011, NM(208), SITE(138969), t216012, uint32_t(1)); }); });
(void)({ const Value t216013 = P16_93589; ({ const Value t216014[] = {t_93594, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(1867), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t216013, NM(271), SITE(138970), t216014, uint32_t(4)); }); });
(void)({ const Value t216015 = P16_93589; ({ const Value t216016[] = {t_93594, Value(0.4), TX(2593), Value(0.7)}; invoke(t216015, NM(210), SITE(138971), t216016, uint32_t(4)); }); });
(void)({ const Value t216017 = P16_93589; ({ const Value t216018[] = {({ const Value t216019[] = {TX(10984)}; call(G.half2_4200, undefined, t216019, uint32_t(1)); }), TX(260)}; invoke(t216017, NM(208), SITE(138972), t216018, uint32_t(2)); }); });
(void)({ const Value t216020 = P16_93589; ({ const Value t216021[] = {TX(47), ({ const Value t216022[] = {TX(10985)}; call(G.shut_4202, undefined, t216022, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216020, NM(292), SITE(138973), t216021, uint32_t(3)); }); });
(void)({ const Value t216023 = P16_93589; ({ const Value t216024[] = {({ const Value t216025[] = {TX(10986)}; call(G.arch2_4201, undefined, t216025, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.5)}; invoke(t216023, NM(210), SITE(138974), t216024, uint32_t(4)); }); });
return undefined;
}
// rear 130985
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94184 = c[0]; 
(void)({ const Value t219535 = P16_94184; ({ const Value t219536[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t219535, NM(723), SITE(140338), t219536, uint32_t(3)); }); });
(void)({ const Value t219537 = P16_94184; ({ const Value t219538[] = {TX(11703), TX(260)}; invoke(t219537, NM(208), SITE(140339), t219538, uint32_t(2)); }); });
(void)({ const Value t219539 = P16_94184; ({ const Value t219540[] = {TX(11704), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t219539, NM(208), SITE(140340), t219540, uint32_t(2)); }); });
(void)({ const Value t219541[] = {P16_94184, ({ const Value t219542[] = {G.S31_4301}; call(G.hull5_4283, undefined, t219542, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4287, undefined, t219541, uint32_t(4)); });
(void)({ const Value t219543[] = {P16_94184, ({ const Value t219544[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4283, undefined, t219544, uint32_t(1)); }), ({ const Value t219545[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4283, undefined, t219545, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane8_4288, undefined, t219543, uint32_t(5)); });
(void)({ const Value t219546 = P16_94184; ({ const Value t219547[] = {({ const Value t219548[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4283, undefined, t219548, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(373), Value(0.42)}), listed({Value(0.6), TX(404), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t219546, NM(271), SITE(140341), t219547, uint32_t(4)); }); });
(void)({ const Value t219549 = P16_94184; ({ const Value t219550[] = {TX(11705), Value(0.8), TX(2593), Value(0.95)}; invoke(t219549, NM(210), SITE(140342), t219550, uint32_t(4)); }); });
(void)({ const Value t219551 = P16_94184; ({ const Value t219552[] = {TX(11706), Value(0.5), TX(2593), Value(0.75)}; invoke(t219551, NM(574), SITE(140343), t219552, uint32_t(4)); }); });
(void)({ const Value t219553 = P16_94184; ({ const Value t219554[] = {TX(11707), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(373), Value(0.15)}), listed({Value(0.7), TX(373), Value(0.55)}), listed({Value(1.0), TX(1867), Value(0.9)})})}; invoke(t219553, NM(271), SITE(140344), t219554, uint32_t(4)); }); });
(void)({ const Value t219555 = P16_94184; ({ const Value t219556[] = {TX(11708), Value(0.5), TX(2593), Value(0.6)}; invoke(t219555, NM(210), SITE(140345), t219556, uint32_t(4)); }); });
(void)({ const Value t219557 = P16_94184; ({ const Value t219558[] = {({ const Value t219559[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4285, undefined, t219559, uint32_t(5)); }), TX(260)}; invoke(t219557, NM(208), SITE(140346), t219558, uint32_t(2)); }); });
(void)({ const Value t219560 = P16_94184; ({ const Value t219561[] = {({ const Value t219562[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4286, undefined, t219562, uint32_t(3)); }), TX(2636)}; invoke(t219560, NM(208), SITE(140347), t219561, uint32_t(2)); }); });
(void)({ const Value t219563 = P16_94184; ({ const Value t219564[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t219563, NM(635), SITE(140348), t219564, uint32_t(4)); }); });
(void)({ const Value t219565 = P16_94184; ({ const Value t219566[] = {TX(11709), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219565, NM(135), SITE(140349), t219566, uint32_t(2)); }); });
(void)({ const Value t219567 = P16_94184; ({ const Value t219568[] = {TX(1954), TX(11710)}; invoke(t219567, NM(292), SITE(140350), t219568, uint32_t(2)); }); });
(void)({ const Value t219569 = P16_94184; ({ const Value t219570[] = {TX(47), TX(11711)}; invoke(t219569, NM(292), SITE(140351), t219570, uint32_t(2)); }); });
(void)({ const Value t219571 = P16_94184; ({ const Value t219572[] = {TX(11712), TX(46)}; invoke(t219571, NM(135), SITE(140352), t219572, uint32_t(2)); }); });
(void)({ const Value t219573 = P16_94184; ({ const Value t219574[] = {TX(47), TX(11713)}; invoke(t219573, NM(292), SITE(140353), t219574, uint32_t(2)); }); });
(void)({ const Value t219575 = P16_94184; ({ const Value t219576[] = {TX(2612), TX(11714)}; invoke(t219575, NM(292), SITE(140354), t219576, uint32_t(2)); }); });
for (Walk t219577(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t219577.next();) { Value y_94185 = t219577.now();
(void)({ const Value t219578 = P16_94184; ({ const Value t219579[] = {glue({TX(11715), y_94185, TX(11716), y_94185}), Value(0.25), TX(260), Value(0.3)}; invoke(t219578, NM(574), SITE(140355), t219579, uint32_t(4)); }); });
}
(void)({ const Value t219580 = P16_94184; ({ const Value t219581[] = {TX(11717), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t219580, NM(1871), SITE(140356), t219581, uint32_t(4)); }); });
(void)({ const Value t219582 = P16_94184; ({ const Value t219583[] = {TX(11718), Value(0.4), TX(2593), Value(0.6)}; invoke(t219582, NM(574), SITE(140357), t219583, uint32_t(4)); }); });
(void)({ const Value t219584 = P16_94184; ({ const Value t219585[] = {TX(11719), Value(1.0), TX(2593), Value(0.95)}; invoke(t219584, NM(210), SITE(140358), t219585, uint32_t(4)); }); });
(void)({ const Value t219586 = P16_94184; ({ const Value t219587[] = {({ const Value t219588[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4283, undefined, t219588, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t219586, NM(271), SITE(140359), t219587, uint32_t(4)); }); });
(void)({ const Value t219589 = P16_94184; ({ const Value t219590[] = {({ const Value t219591[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4283, undefined, t219591, uint32_t(1)); }), TX(260)}; invoke(t219589, NM(208), SITE(140360), t219590, uint32_t(2)); }); });
(void)({ const Value t219592 = P16_94184; ({ const Value t219593[] = {({ const Value t219594[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4283, undefined, t219594, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(1.0), TX(1867), Value(0.2)})})}; invoke(t219592, NM(271), SITE(140361), t219593, uint32_t(4)); }); });
(void)({ const Value t219595 = P16_94184; ({ const Value t219596[] = {({ const Value t219597[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4285, undefined, t219597, uint32_t(5)); }), TX(260)}; invoke(t219595, NM(208), SITE(140362), t219596, uint32_t(2)); }); });
(void)({ const Value t219598 = P16_94184; ({ const Value t219599[] = {({ const Value t219600[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4285, undefined, t219600, uint32_t(5)); }), TX(373), Value(0.35)}; invoke(t219598, NM(135), SITE(140363), t219599, uint32_t(3)); }); });
(void)({ const Value t219601 = P16_94184; ({ const Value t219602[] = {({ const Value t219603[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4285, undefined, t219603, uint32_t(5)); }), Value(0.25), TX(2593), Value(0.6)}; invoke(t219601, NM(574), SITE(140364), t219602, uint32_t(4)); }); });
(void)({ const Value t219604 = P16_94184; ({ const Value t219605[] = {({ const Value t219606[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4283, undefined, t219606, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(373), Value(0.7)}), listed({Value(0.6), TX(404), Value(0.9)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t219604, NM(271), SITE(140365), t219605, uint32_t(4)); }); });
(void)({ const Value t219607 = P16_94184; ({ const Value t219608[] = {TX(11720), Value(0.4), TX(2593), Value(0.5)}; invoke(t219607, NM(210), SITE(140366), t219608, uint32_t(4)); }); });
(void)({ const Value t219609 = P16_94184; ({ const Value t219610[] = {TX(11721), TX(260)}; invoke(t219609, NM(208), SITE(140367), t219610, uint32_t(2)); }); });
(void)({ const Value t219611 = P16_94184; ({ const Value t219612[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219611, NM(901), SITE(140368), t219612, uint32_t(5)); }); });
(void)({ const Value t219613 = P16_94184; ({ const Value t219614[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219613, NM(901), SITE(140369), t219614, uint32_t(5)); }); });
(void)({ const Value t219615 = P16_94184; ({ const Value t219616[] = {TX(11722), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t219615, NM(1871), SITE(140370), t219616, uint32_t(4)); }); });
(void)({ const Value t219617 = P16_94184; ({ const Value t219618[] = {({ const Value t219619[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4283, undefined, t219619, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t219617, NM(271), SITE(140371), t219618, uint32_t(4)); }); });
if (!truthy(get(get(P16_94184, NM(150), SITE(140372)), NM(1123), SITE(140373)))) {
{
(void)({ const Value t219620 = P16_94184; ({ const Value t219621[] = {TX(11723), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(404)})})}; invoke(t219620, NM(1871), SITE(140374), t219621, uint32_t(4)); }); });
(void)({ const Value t219622 = P16_94184; ({ const Value t219623[] = {({ const Value t219624[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4283, undefined, t219624, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1867)}), listed({Value(0.45), TX(373)}), listed({Value(0.5), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t219622, NM(271), SITE(140375), t219623, uint32_t(4)); }); });
(void)({ const Value t219625 = P16_94184; ({ const Value t219626[] = {TX(11724), Value(0.35), TX(307), Value(0.6)}; invoke(t219625, NM(210), SITE(140376), t219626, uint32_t(4)); }); });
(void)({ const Value t219627 = P16_94184; ({ const Value t219628[] = {TX(11725), Value(0.4), TX(2593), Value(0.8)}; invoke(t219627, NM(210), SITE(140377), t219628, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 131192
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94213 = c[0]; 
(void)({ const Value t219933[] = {P16_94213, TX(11800), Value((-28.0)), Value((-15.4))}; call(G.lid3_4297, undefined, t219933, uint32_t(4)); });
(void)({ const Value t219934 = P16_94213; ({ const Value t219935[] = {TX(11801), TX(260)}; invoke(t219934, NM(208), SITE(140490), t219935, uint32_t(2)); }); });
(void)({ const Value t219936 = P16_94213; ({ const Value t219937[] = {TX(11802), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t219936, NM(271), SITE(140491), t219937, uint32_t(4)); }); });
(void)({ const Value t219938 = P16_94213; ({ const Value t219939[] = {TX(11803), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219938, NM(208), SITE(140492), t219939, uint32_t(2)); }); });
(void)({ const Value t219940 = P16_94213; ({ const Value t219941[] = {({ const Value t219942[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4285, undefined, t219942, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t219940, NM(208), SITE(140493), t219941, uint32_t(2)); }); });
(void)({ const Value t219943 = P16_94213; ({ const Value t219944[] = {({ const Value t219945[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4285, undefined, t219945, uint32_t(5)); }), TX(260)}; invoke(t219943, NM(208), SITE(140494), t219944, uint32_t(2)); }); });
(void)({ const Value t219946 = P16_94213; ({ const Value t219947[] = {({ const Value t219948[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4285, undefined, t219948, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t219946, NM(208), SITE(140495), t219947, uint32_t(2)); }); });
{ double i_94214 = 0.0;
for (; (i_94214 < 9.0); (i_94214 = (i_94214 + 1.0))) {
(void)({ const Value t219950 = P16_94213; ({ const Value t219951[] = {({ const Value t219952[] = {Value((34.0 + (Jmod(i_94214, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_94214 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4285, undefined, t219952, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t219950, NM(208), SITE(140496), t219951, uint32_t(2)); }); });
} }
(void)({ const Value t219953[] = {P16_94213, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t219953, uint32_t(7)); });
(void)({ const Value t219954[] = {P16_94213, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t219954, uint32_t(7)); });
(void)({ const Value t219955 = P16_94213; ({ const Value t219956[] = {TX(11804), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219955, NM(208), SITE(140497), t219956, uint32_t(2)); }); });
(void)({ const Value t219957 = P16_94213; ({ const Value t219958[] = {TX(11805), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t219957, NM(210), SITE(140498), t219958, uint32_t(4)); }); });
(void)({ const Value t219959 = P16_94213; ({ const Value t219960[] = {({ const Value t219961[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4285, undefined, t219961, uint32_t(5)); }), TX(260)}; invoke(t219959, NM(208), SITE(140499), t219960, uint32_t(2)); }); });
for (Walk t219962(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t219962.next();) { Value x_94215 = t219962.now();
(void)({ const Value t219963 = P16_94213; ({ const Value t219964[] = {({ const Value t219965[] = {x_94215, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4285, undefined, t219965, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t219963, NM(208), SITE(140500), t219964, uint32_t(2)); }); });
}
(void)({ const Value t219966[] = {P16_94213, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4294, undefined, t219966, uint32_t(7)); });
(void)({ const Value t219967 = P16_94213; ({ const Value t219968[] = {TX(11806), Value(0.5), TX(260), Value(0.8)}; invoke(t219967, NM(210), SITE(140501), t219968, uint32_t(4)); }); });
(void)({ const Value t219969[] = {P16_94213, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4295, undefined, t219969, uint32_t(4)); });
(void)({ const Value t219970 = P16_94213; ({ const Value t219971[] = {TX(11807), Value(0.5), TX(260), Value(0.8)}; invoke(t219970, NM(210), SITE(140502), t219971, uint32_t(4)); }); });
(void)({ const Value t219972[] = {P16_94213, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4294, undefined, t219972, uint32_t(7)); });
(void)({ const Value t219973 = P16_94213; ({ const Value t219974[] = {TX(11808), Value(0.5), TX(260), Value(0.7)}; invoke(t219973, NM(210), SITE(140503), t219974, uint32_t(4)); }); });
(void)({ const Value t219975[] = {P16_94213, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4298, undefined, t219975, uint32_t(5)); });
return undefined;
}
// front 131951
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94359 = c[0]; 
Value roof5_94360 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221262 = P16_94359; ({ const Value t221263[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221262, NM(723), SITE(141001), t221263, uint32_t(3)); }); });
(void)({ const Value t221264 = P16_94359; ({ const Value t221265[] = {TX(12056), TX(260)}; invoke(t221264, NM(208), SITE(141002), t221265, uint32_t(2)); }); });
Value G17_94361 = ({ const Value t221266[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4283, undefined, t221266, uint32_t(1)); });
(void)({ const Value t221267[] = {P16_94359, G17_94361, Value(54.0), Value(160.0), made(SHAPE(2125), {Value(0.4)})}; call(G.shell3_4287, undefined, t221267, uint32_t(5)); });
Value c2_94362 = ({ const Value t221268[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4283, undefined, t221268, uint32_t(1)); });
(void)({ const Value t221269 = P16_94359; ({ const Value t221270[] = {c2_94362, roof5_94360}; invoke(t221269, NM(208), SITE(141003), t221270, uint32_t(2)); }); });
(void)({ const Value t221271 = P16_94359; ({ const Value t221272[] = {c2_94362, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.3), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221271, NM(271), SITE(141004), t221272, uint32_t(4)); }); });
(void)({ const Value t221273 = P16_94359; ({ const Value t221274[] = {c2_94362, Value(0.5), TX(260), Value(0.8)}; invoke(t221273, NM(210), SITE(141005), t221274, uint32_t(4)); }); });
(void)({ const Value t221275[] = {P16_94359, ({ const Value t221276[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4283, undefined, t221276, uint32_t(1)); }), ({ const Value t221277[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4283, undefined, t221277, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane8_4288, undefined, t221275, uint32_t(5)); });
(void)({ const Value t221278 = P16_94359; ({ const Value t221279[] = {TX(12057), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221278, NM(210), SITE(141006), t221279, uint32_t(4)); }); });
(void)({ const Value t221280 = P16_94359; ({ const Value t221281[] = {TX(12058), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221280, NM(210), SITE(141007), t221281, uint32_t(4)); }); });
(void)({ const Value t221282 = P16_94359; ({ const Value t221283[] = {({ const Value t221284[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4285, undefined, t221284, uint32_t(5)); }), TX(404)}; invoke(t221282, NM(208), SITE(141008), t221283, uint32_t(2)); }); });
(void)({ const Value t221285 = P16_94359; ({ const Value t221286[] = {({ const Value t221287[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4285, undefined, t221287, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t221285, NM(210), SITE(141009), t221286, uint32_t(4)); }); });
(void)({ const Value t221288 = P16_94359; ({ const Value t221289[] = {TX(12059), Value(0.5), TX(380), Value(0.8)}; invoke(t221288, NM(210), SITE(141010), t221289, uint32_t(4)); }); });
Value w_94363 = TX(12060);
(void)({ const Value t221290 = P16_94359; ({ const Value t221291[] = {w_94363, TX(404)}; invoke(t221290, NM(135), SITE(141011), t221291, uint32_t(2)); }); });
(void)({ const Value t221292[] = {P16_94359, w_94363, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.22), TX(1867), Value(0.25)}), listed({Value(0.5), TX(307), Value(0.15)}), listed({Value(0.72), TX(307), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; call(G.side4_4291, undefined, t221292, uint32_t(5)); });
(void)({ const Value t221293 = P16_94359; ({ const Value t221294[] = {w_94363, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.35), TX(1867), Value(0.1)}), listed({Value(0.6), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t221293, NM(1871), SITE(141012), t221294, uint32_t(4)); }); });
(void)({ const Value t221295 = P16_94359; ({ const Value t221296[] = {w_94363, Value(0.5), TX(2593), Value(0.7)}; invoke(t221295, NM(574), SITE(141013), t221296, uint32_t(4)); }); });
Value b_94364 = ({ const Value t221297[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4283, undefined, t221297, uint32_t(1)); });
(void)({ const Value t221298 = P16_94359; ({ const Value t221299[] = {b_94364, TX(404)}; invoke(t221298, NM(208), SITE(141014), t221299, uint32_t(2)); }); });
(void)({ const Value t221300 = P16_94359; ({ const Value t221301[] = {b_94364, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.2), TX(373), Value(0.5)}), listed({Value(0.32), TX(307), Value(0.15)}), listed({Value(0.5), TX(307), Value(0.05)}), listed({Value(0.68), TX(307), Value(0.15)}), listed({Value(0.8), TX(373), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; invoke(t221300, NM(1870), SITE(141015), t221301, uint32_t(4)); }); });
(void)({ const Value t221302 = P16_94359; ({ const Value t221303[] = {b_94364, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(0.2), TX(373), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t221302, NM(271), SITE(141016), t221303, uint32_t(4)); }); });
(void)({ const Value t221304 = P16_94359; ({ const Value t221305[] = {b_94364, Value(0.55), TX(2593), Value(0.8)}; invoke(t221304, NM(210), SITE(141017), t221305, uint32_t(4)); }); });
for (Walk t221306(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t221306.next();) { const Value t221307 = listOf(t221306.now()); Value a2_94368 = element(t221307, 0.0); Value c1_94369 = element(t221307, 1.0); Value y_94370 = element(t221307, 2.0);
(void)({ const Value t221308 = P16_94359; ({ const Value t221309[] = {glue({TX(278), a2_94368, TX(12061), Value((num(a2_94368) - 1.0)), TX(12062), add(c1_94369, Value(1.0)), TX(10318), c1_94369, TX(1), y_94370}), Value(0.7), ((equal(a2_94368, Value(13.0)) || equal(a2_94368, Value(30.0))) ? TX(307) : TX(1867)), Value(0.6)}; invoke(t221308, NM(574), SITE(141018), t221309, uint32_t(4)); }); });
}
(void)({ const Value t221310 = P16_94359; ({ const Value t221311[] = {TX(12063), Value(0.5), TX(307), Value(0.5)}; invoke(t221310, NM(210), SITE(141019), t221311, uint32_t(4)); }); });
(void)({ const Value t221312 = P16_94359; ({ const Value t221313[] = {TX(12064), Value(0.4), TX(307), Value(0.5)}; invoke(t221312, NM(574), SITE(141020), t221313, uint32_t(4)); }); });
Value f3_94365 = TX(12065); Value i_94366 = TX(12066);
(void)({ const Value t221314 = P16_94359; ({ const Value t221315[] = {f3_94365, TX(380)}; invoke(t221314, NM(208), SITE(141021), t221315, uint32_t(2)); }); });
(void)({ const Value t221316 = P16_94359; ({ const Value t221317[] = {f3_94365, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2619), Value(0.8)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t221316, NM(271), SITE(141022), t221317, uint32_t(4)); }); });
(void)({ const Value t221318 = P16_94359; ({ const Value t221319[] = {f3_94365, Value(0.4), TX(260), Value(0.7)}; invoke(t221318, NM(210), SITE(141023), t221319, uint32_t(4)); }); });
(void)({ const Value t221320 = P16_94359; ({ const Value t221321[] = {i_94366, TX(260)}; invoke(t221320, NM(208), SITE(141024), t221321, uint32_t(2)); }); });
for (Walk t221322(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t221322.next();) { const Value t221323 = listOf(t221322.now()); Value y_94371 = element(t221323, 0.0); Value x_94372 = element(t221323, 1.0);
{
(void)({ const Value t221324 = P16_94359; ({ const Value t221325[] = {glue({TX(278), Value((-num(x_94372))), TX(1), y_94371, TX(259), x_94372, TX(1), y_94371}), Value(1.0), TX(2636), Value(1.0)}; invoke(t221324, NM(210), SITE(141025), t221325, uint32_t(4)); }); });
(void)({ const Value t221326 = P16_94359; ({ const Value t221327[] = {glue({TX(278), Value((-num(x_94372))), TX(1), Value((num(y_94371) - 0.5)), TX(259), x_94372, TX(1), Value((num(y_94371) - 0.5))}), Value(0.3), TX(260), Value(0.6)}; invoke(t221326, NM(210), SITE(141026), t221327, uint32_t(4)); }); });
}
}
(void)({ const Value t221328 = P16_94359; ({ const Value t221329[] = {TX(12067), Value(0.8), TX(2636), Value(0.9)}; invoke(t221328, NM(574), SITE(141027), t221329, uint32_t(4)); }); });
(void)({ const Value t221330 = P16_94359; ({ const Value t221331[] = {TX(12068), TX(2619)}; invoke(t221330, NM(135), SITE(141028), t221331, uint32_t(2)); }); });
(void)({ const Value t221332 = P16_94359; ({ const Value t221333[] = {TX(12069), Value(0.4), TX(260), Value(0.7)}; invoke(t221332, NM(574), SITE(141029), t221333, uint32_t(4)); }); });
(void)({ const Value t221334[] = {P16_94359, Value(49.6), Value(81.4), Value(7.4), TX(230)}; call(G.glassRound_4293, undefined, t221334, uint32_t(5)); });
(void)({ const Value t221335 = P16_94359; ({ const Value t221336[] = {({ const Value t221337[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4286, undefined, t221337, uint32_t(3)); }), TX(260), Value(0.5)}; invoke(t221335, NM(135), SITE(141030), t221336, uint32_t(3)); }); });
(void)({ const Value t221338 = P16_94359; ({ const Value t221339[] = {({ const Value t221340[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4286, undefined, t221340, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t221338, NM(135), SITE(141031), t221339, uint32_t(2)); }); });
(void)({ const Value t221341 = P16_94359; ({ const Value t221342[] = {TX(1954), ({ const Value t221343[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4286, undefined, t221343, uint32_t(3)); })}; invoke(t221341, NM(292), SITE(141032), t221342, uint32_t(2)); }); });
(void)({ const Value t221344 = P16_94359; ({ const Value t221345[] = {({ const Value t221346[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4286, undefined, t221346, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t221344, NM(574), SITE(141033), t221345, uint32_t(4)); }); });
(void)({ const Value t221347 = P16_94359; ({ const Value t221348[] = {TX(12070), TX(281), Value(0.5)}; invoke(t221347, NM(135), SITE(141034), t221348, uint32_t(3)); }); });
Value m3_94367 = TX(12071);
(void)({ const Value t221349 = P16_94359; ({ const Value t221350[] = {m3_94367, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221349, NM(208), SITE(141035), t221350, uint32_t(2)); }); });
(void)({ const Value t221351 = P16_94359; ({ const Value t221352[] = {m3_94367, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221351, NM(271), SITE(141036), t221352, uint32_t(4)); }); });
(void)({ const Value t221353 = P16_94359; ({ const Value t221354[] = {m3_94367, Value(0.45), TX(260), Value(0.7)}; invoke(t221353, NM(210), SITE(141037), t221354, uint32_t(4)); }); });
(void)({ const Value t221355 = P16_94359; ({ const Value t221356[] = {({ const Value t221357[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4286, undefined, t221357, uint32_t(3)); }), TX(2619)}; invoke(t221355, NM(135), SITE(141038), t221356, uint32_t(2)); }); });
(void)({ const Value t221358 = P16_94359; ({ const Value t221359[] = {({ const Value t221360[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4286, undefined, t221360, uint32_t(3)); }), Value(0.25), TX(260), Value(0.7)}; invoke(t221358, NM(574), SITE(141039), t221359, uint32_t(4)); }); });
(void)({ const Value t221361 = P16_94359; ({ const Value t221362[] = {TX(12072), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t221361, NM(135), SITE(141040), t221362, uint32_t(2)); }); });
(void)({ const Value t221363 = P16_94359; ({ const Value t221364[] = {TX(12072), Value(0.4), TX(260), Value(0.7)}; invoke(t221363, NM(574), SITE(141041), t221364, uint32_t(4)); }); });
(void)({ const Value t221365 = P16_94359; ({ const Value t221366[] = {({ const Value t221367[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4285, undefined, t221367, uint32_t(5)); }), TX(260)}; invoke(t221365, NM(135), SITE(141042), t221366, uint32_t(2)); }); });
(void)({ const Value t221368 = P16_94359; ({ const Value t221369[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t221368, NM(635), SITE(141043), t221369, uint32_t(4)); }); });
return undefined;
}
// strip5 133653
Value f16043(double y02_94837, double y12_94838) { 
Value d_94839 = glue({TX(278), ({ const Value t224176 = f16042(y02_94837, 0.0); ({ const Value t224177[] = {Value(1.0)}; invoke(t224176, NM(201), SITE(142153), t224177, uint32_t(1)); }); }), TX(1), Value(y02_94837)});
{ double y_94840 = y02_94837;
for (; (y_94840 <= (y12_94838 + 0.01)); (void)(y_94840 = (y_94840 + ((y12_94838 - y02_94837) / 4.0)))) {
(void)(d_94839 = ({ Value t224183 = d_94839; add(t224183, glue({TX(259), ({ const Value t224179 = f16042(y_94840, 1.0); ({ const Value t224180[] = {Value(1.0)}; invoke(t224179, NM(201), SITE(142154), t224180, uint32_t(1)); }); }), TX(1), ({ const Value t224181 = Value(y_94840); ({ const Value t224182[] = {Value(1.0)}; invoke(t224181, NM(201), SITE(142155), t224182, uint32_t(1)); }); })})); }));
} }
{ double y_94841 = y12_94838;
for (; (y_94841 >= (y02_94837 - 0.01)); (void)(y_94841 = (y_94841 - ((y12_94838 - y02_94837) / 4.0)))) {
(void)(d_94839 = ({ Value t224189 = d_94839; add(t224189, glue({TX(259), ({ const Value t224185 = f16042(y_94841, 0.0); ({ const Value t224186[] = {Value(1.0)}; invoke(t224185, NM(201), SITE(142156), t224186, uint32_t(1)); }); }), TX(1), ({ const Value t224187 = Value(y_94841); ({ const Value t224188[] = {Value(1.0)}; invoke(t224187, NM(201), SITE(142157), t224188, uint32_t(1)); }); })})); }));
} }
return add(d_94839, TX(280));
}
// bonnet 135107
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95168 = c[0]; 
Value d_95169 = ({ const Value t226860[] = {TX(13155)}; call(G.shut_4202, undefined, t226860, uint32_t(1)); });
(void)({ const Value t226861 = P16_95168; ({ const Value t226862[] = {d_95169}; invoke(t226861, NM(208), SITE(143117), t226862, uint32_t(1)); }); });
(void)({ const Value t226863 = P16_95168; ({ const Value t226864[] = {d_95169, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t226863, NM(271), SITE(143118), t226864, uint32_t(4)); }); });
(void)({ const Value t226865 = P16_95168; ({ const Value t226866[] = {({ const Value t226867[] = {TX(13156)}; call(G.run4_4203, undefined, t226867, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t226865, NM(210), SITE(143119), t226866, uint32_t(4)); }); });
(void)({ const Value t226868 = P16_95168; ({ const Value t226869[] = {({ const Value t226870[] = {TX(13157)}; call(G.run4_4203, undefined, t226870, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t226868, NM(210), SITE(143120), t226869, uint32_t(4)); }); });
for (Walk t226871(listed({Value(6.0), Value(42.0)})); t226871.next();) { Value x_95170 = t226871.now();
{
(void)({ const Value t226872 = P16_95168; ({ const Value t226873[] = {({ const Value t226874[] = {glue({Value((num(x_95170) - 4.0)), TX(13158), add(x_95170, Value(4.0)), TX(13158), add(x_95170, Value(1.0)), TX(13159), x_95170, TX(13160), Value((num(x_95170) - 1.0)), TX(13161)})}; call(G.shut_4202, undefined, t226874, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t226872, NM(208), SITE(143121), t226873, uint32_t(3)); }); });
}
}
return undefined;
}
// pale 136203
Value w16138(const Call& c) { (void)c;     Value P16_95481 = c[0]; 
return Value(less(({ Value t228926 = ({ Value t228925 = element(get(get(P16_95481, NM(87), SITE(143845)), NM(6), SITE(143846)), 0.0); add(t228925, element(get(get(P16_95481, NM(87), SITE(143847)), NM(6), SITE(143848)), 1.0)); }); add(t228926, element(get(get(P16_95481, NM(87), SITE(143849)), NM(6), SITE(143850)), 2.0)); }), Value(540.0), 1));
}
// function 136213
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95503 = c[0]; 
return glue({({ const Value t228990[] = {element(q2_95503, 0.0)}; call(G.N5_4370, undefined, t228990, uint32_t(1)); }), TX(1), ({ const Value t228991[] = {element(q2_95503, 1.0)}; call(G.N5_4370, undefined, t228991, uint32_t(1)); })});
}
// function 136564
Value w16191(const Call& c) { Globals& G = *now_; (void)c;   const Value X_95763 = c.fn->held_()[0]; const Value L3_95762 = c.fn->held_()[1];  const Value t229588 = listOf(c[0]); Value x_95768 = element(t229588, 0.0); Value d_95769 = element(t229588, 1.0); 
return glue({({ const Value t229589[] = {Value(Jmin(num(x_95768), (num(({ const Value t229590[] = {Value((num(L3_95762) - num(d_95769)))}; call(X_95763, undefined, t229590, uint32_t(1)); })) * 0.97)))}; call(G.N5_4370, undefined, t229589, uint32_t(1)); }), TX(1), ({ const Value t229591[] = {Value((num(L3_95762) - num(d_95769)))}; call(G.N5_4370, undefined, t229591, uint32_t(1)); })});
}
// rounded 136886
Value w16251(const Call& c) { (void)c;     Value w_96009 = c[0]; Value y02_96010 = c[1]; Value y12_96011 = c[2]; Value z_96012 = c[3]; Value t230018 = c[4]; if (t230018.undef()) t230018 = Value(0.3); Value r_96013 = t230018; 
return listed({listed({Value((-num(w_96009))), y02_96010, z_96012}), listed({w_96009, y02_96010, z_96012}), listed({w_96009, Value((num(y12_96011) - ((num(y12_96011) - num(y02_96010)) * num(r_96013)))), z_96012}), listed({Value((num(w_96009) * (1.0 - (num(r_96013) * 0.6)))), y12_96011, z_96012}), listed({Value(({ double t230019 = (-num(w_96009)); (t230019 * (1.0 - (num(r_96013) * 0.6))); })), y12_96011, z_96012}), listed({Value((-num(w_96009))), Value((num(y12_96011) - ((num(y12_96011) - num(y02_96010)) * num(r_96013)))), z_96012})});
}
// home 137363
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t230528; t230528 = ({ const Value t230529 = get(self, NM(87), SITE(144612)); if (t230529.none()) goto L230527; invoke(t230529, NM(3358), SITE(144613), nullptr, uint32_t(0)); }); L230527: t230528; });
(void)({ Value t230531; t230531 = ({ const Value t230532 = get(self, NM(668), SITE(144614)); if (t230532.none()) goto L230530; invoke(t230532, NM(3358), SITE(144615), nullptr, uint32_t(0)); }); L230530: t230531; });
(void)({ const Value t230534 = ({ const Value t230533 = null; set(self, NM(668), t230533, SITE(144616)); t230533; }); set(self, NM(87), t230534, SITE(144617)); t230534; });
(void)({ const Value t230536 = ({ const Value t230535[] = {made(SHAPE(1698), {get(self, NM(4), SITE(144618))}), Value(function(w16315, "", 0, {self}, 2))}; construct(G.Maker_4412, t230535, uint32_t(2)); }); set(self, NM(270), t230536, SITE(144619)); t230536; });
(void)({ const bool t230537 = true; set(get(self, NM(270), SITE(144620)), NM(133), Value(t230537), SITE(144621)); t230537; });
if (truthy(get(self, NM(1314), SITE(144622)))) {
{
(void)({ const Value t230538 = get(self, NM(270), SITE(144623)); ({ const Value t230539[] = {({ Obj* t230540 = object(2); copyInto(t230540, get(self, NM(1314), SITE(144624))); t230540->put(NM(2494), get(self, NM(1874), SITE(144625))); Value{t230540}; })}; invoke(t230538, NM(54), SITE(144626), t230539, uint32_t(1)); }); });
}
}
(void)({ const Value t230541 = get(self, NM(224), SITE(144627)); invoke(t230541, NM(205), SITE(144628), nullptr, uint32_t(0)); });
(void)({ const Value t230542 = get(self, NM(331), SITE(144629)); invoke(t230542, NM(205), SITE(144630), nullptr, uint32_t(0)); });
(void)({ const Value t230543 = get(self, NM(788), SITE(144631)); invoke(t230543, NM(205), SITE(144632), nullptr, uint32_t(0)); });
return undefined;
}
// function 137830
Value w16368(const Call& c) { (void)c;   const Value k_96437 = c.fn->held_()[0];  Value v_96438 = c[0]; 
return Value(Jmin(255.0, (num(v_96438) * num(k_96437))));
}
// function 137874
Value w16376(const Call& c) { (void)c;   const double len2_96501 = num(c.fn->held_()[0]);  Value v_96523 = c[0]; 
return Value((num(v_96523) / len2_96501));
}
// constructor 137932
Value w16382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96546 = c[0]; 
(void)({ const Value t231261 = A3_96546; set(self, NM(1428), t231261, SITE(145256)); t231261; });
(void)({ const Value t231262 = get(A3_96546, NM(344), SITE(145257)); set(self, NM(344), t231262, SITE(145258)); t231262; });
(void)({ const Value t231263 = get(A3_96546, NM(4), SITE(145259)); set(self, NM(4), t231263, SITE(145260)); t231263; });
(void)({ const Value t231264 = TX(2); set(self, NM(220), t231264, SITE(145261)); t231264; });
(void)({ const Value t231265 = null; set(self, NM(1341), t231265, SITE(145262)); t231265; });
(void)({ const Value t231267 = ({ const Value t231266[] = {Value(24000.0)}; construct(global(NM(544), SITE(145263)), t231266, uint32_t(1)); }); set(self, NM(1128), t231267, SITE(145264)); t231267; });
(void)({ const Value t231268 = construct(global(NM(428), SITE(145265)), nullptr, uint32_t(0)); set(self, NM(266), t231268, SITE(145266)); t231268; });
(void)({ const Value t231269 = Value(array()); set(self, NM(75), t231269, SITE(145267)); t231269; });
return self;
}
// clear 138989
Value w16450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232582 = get(self, NM(565), SITE(146362)); ({ const Value t232583[] = {Value(0.0)}; invoke(t232582, NM(188), SITE(146363), t232583, uint32_t(1)); }); });
(void)({ Value t232586 = get(self, NM(81), SITE(146365)); ({ const double t232585 = ({ const double t232584 = (-1.0); put(get(self, NM(81), SITE(146364)), Value(1.0), Value(t232584)); t232584; }); put(t232586, Value(0.0), Value(t232585)); t232585; }); });
(void)({ Value t232589 = get(self, NM(253), SITE(146367)); ({ const double t232588 = ({ const double t232587 = 0.0; put(get(self, NM(253), SITE(146366)), Value(1.0), Value(t232587)); t232587; }); put(t232589, Value(0.0), Value(t232588)); t232588; }); });
(void)({ const double t232590 = (-1000000000.0); set(self, NM(1314), Value(t232590), SITE(146368)); t232590; });
(void)({ const double t232591 = 0.0; set(self, NM(1890), Value(t232591), SITE(146369)); t232591; });
return undefined;
}
// H6 139435
Value f16472(Value X_97177, Value w_97168) { 
return ({ const Value t233109 = w_97168; ({ const Value t233110[] = {X_97177}; invoke(t233109, NM(42), SITE(146802), t233110, uint32_t(1)); }); });
}
Value w16472(const Call& c) { (void)c; const Value w_97168 = c.fn->held_()[0]; return Value(f16472(c[0], w_97168)); }
// function 139645
Value w16500(const Call& c) { (void)c;   const double day17_97349 = num(c.fn->held_()[0]);  Value v_97359 = c[0]; 
return Value((num(v_97359) * day17_97349));
}
// before 140157
Value w16524(const Call& c) { (void)c;     Value q2_97535 = c[0]; 
return ({ Obj* t233772 = object(14); copyInto(t233772, q2_97535); t233772->put(NM(470), ({ 0.0; undefined; })); t233772->put(NM(355), Value(14.0)); t233772->put(NM(376), Value(0.0)); t233772->put(NM(213), Value(1.0)); t233772->put(NM(398), Value(0.1)); t233772->put(NM(141), Value(0.0)); t233772->put(NM(525), Value(0.0)); t233772->put(NM(216), Value(0.0)); t233772->put(NM(460), Value(0.0)); t233772->put(NM(356), Value(0.0)); t233772->put(NM(363), Value(0.0)); t233772->put(NM(211), Value(900.0)); t233772->put(NM(285), Value(0.0)); Value{t233772}; });
}
// function 140269
Value w16551(const Call& c) { (void)c;   const double k__97585 = num(c.fn->held_()[0]); const Value S37_97586 = c.fn->held_()[1]; const Value o_97592 = c.fn->held_()[2];  Value v_97593 = c[0]; Value i_97594 = c[1]; 
return Value(({ double t233959 = (num(v_97593) * (1.0 - (0.6 * k__97585))); (t233959 + ({ double t233958 = (k__97585 * num(element(S37_97586, i_97594))); (t233958 * (0.45 + ((0.55 * num(element(o_97592, i_97594))) / 230.0))); })); }));
}
// trail 140307
Value w16555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97625 = c[0]; Value r_97626 = c[1]; Value c2_97627 = c[2]; Value a2_97628 = c[3]; Value d_97629 = c[4]; 
Value l_97630 = get(self, NM(3419), SITE(147574)); Value i_97631 = get(self, NM(3423), SITE(147575));
if ((({ Value t234007 = add(i_97631, Value(54.0)); less(t234007, lengthOf(l_97630, SITE(147576)), 1); }) || less(a2_97628, Value(0.01), 0))) {
return undefined;
}
Value e_97632 = get(self, NM(957), SITE(147577)); Value A3_97633 = listed({Value(({ Value t234008 = element(p_97625, 0.0); (num(t234008) - num(element(e_97632, 0.0))); })), Value(({ Value t234009 = element(p_97625, 1.0); (num(t234009) - num(element(e_97632, 1.0))); })), Value(({ Value t234010 = element(p_97625, 2.0); (num(t234010) - num(element(e_97632, 2.0))); }))}); double n3_97634 = ({ Value t234011 = element(d_97629, 0.0); Value t234012 = element(d_97629, 1.0); Jhypot({num(t234011), num(t234012), num(element(d_97629, 2.0))}); });
if (((n3_97634 < 0.3) || (({ double t234015 = ({ Value t234013 = element(A3_97633, 0.0); (num(t234013) * num(element(get(self, NM(1735), SITE(147578)), 0.0))); }); (t234015 + ({ Value t234014 = element(A3_97633, 2.0); (num(t234014) * num(element(get(self, NM(1735), SITE(147579)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_97635 = listed({({ Value t234016 = element(A3_97633, 0.0); add(t234016, Value((num(element(d_97629, 0.0)) / 2.0))); }), ({ Value t234017 = element(A3_97633, 1.0); add(t234017, Value((num(element(d_97629, 1.0)) / 2.0))); }), ({ Value t234018 = element(A3_97633, 2.0); add(t234018, Value((num(element(d_97629, 2.0)) / 2.0))); })});
Value X_97636 = listed({Value(({ double t234021 = ({ Value t234019 = element(d_97629, 1.0); (num(t234019) * num(element(m3_97635, 2.0))); }); (t234021 - ({ Value t234020 = element(d_97629, 2.0); (num(t234020) * num(element(m3_97635, 1.0))); })); })), Value(({ double t234024 = ({ Value t234022 = element(d_97629, 2.0); (num(t234022) * num(element(m3_97635, 0.0))); }); (t234024 - ({ Value t234023 = element(d_97629, 0.0); (num(t234023) * num(element(m3_97635, 2.0))); })); })), Value(({ double t234027 = ({ Value t234025 = element(d_97629, 0.0); (num(t234025) * num(element(m3_97635, 1.0))); }); (t234027 - ({ Value t234026 = element(d_97629, 1.0); (num(t234026) * num(element(m3_97635, 0.0))); })); }))});
double q2_97637 = (num(r_97626) / Jmax(0.000001, ({ Value t234028 = element(X_97636, 0.0); Value t234029 = element(X_97636, 1.0); Jhypot({num(t234028), num(t234029), num(element(X_97636, 2.0))}); })));
(void)(X_97636 = ({ const Value t234030 = X_97636; ({ const Value t234031[] = {Value(function(w16556, "", 1, {Value(q2_97637)}, 2))}; invoke(t234030, NM(16), SITE(147580), t234031, uint32_t(1)); }); }));
Value j_97638 = i_97631;
for (Walk t234032(G.CORN2_4581); t234032.next();) { const Value t234033 = listOf(t234032.now()); Value u_97640 = element(t234033, 0.0); Value v_97641 = element(t234033, 1.0);
{
double t_97642 = (less(v_97641, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_97643 = 0.0;
for (; (k_97643 < 3.0); (k_97643 = (k_97643 + 1.0))) {
(void)({ double t234040 = ({ const double t234038 = num(j_97638); j_97638 = Value((t234038 + 1.0)); t234038; }); ({ const Value t234039 = ({ Value t234037 = ({ Value t234036 = element(A3_97633, k_97643); add(t234036, Value((num(({ Value t234035 = X_97636; element(t234035, k_97643); })) * num(u_97640)))); }); add(t234037, Value((num(element(d_97629, k_97643)) * t_97642))); }); put(l_97630, Value(t234040), t234039); t234039; }); });
} }
(void)({ const Value t234042 = u_97640; put(l_97630, Value(({ const double t234041 = num(j_97638); j_97638 = Value((t234041 + 1.0)); t234041; })), t234042); t234042; });
(void)({ const double t234044 = 0.0; put(l_97630, Value(({ const double t234043 = num(j_97638); j_97638 = Value((t234043 + 1.0)); t234043; })), Value(t234044)); t234044; });
(void)({ double t234047 = ({ const double t234045 = num(j_97638); j_97638 = Value((t234045 + 1.0)); t234045; }); ({ const Value t234046 = element(c2_97627, 0.0); put(l_97630, Value(t234047), t234046); t234046; }); });
(void)({ double t234050 = ({ const double t234048 = num(j_97638); j_97638 = Value((t234048 + 1.0)); t234048; }); ({ const Value t234049 = element(c2_97627, 1.0); put(l_97630, Value(t234050), t234049); t234049; }); });
(void)({ double t234053 = ({ const double t234051 = num(j_97638); j_97638 = Value((t234051 + 1.0)); t234051; }); ({ const Value t234052 = element(c2_97627, 2.0); put(l_97630, Value(t234053), t234052); t234052; }); });
(void)({ const Value t234055 = (truthy(t_97642) ? Value(0.0) : a2_97628); put(l_97630, Value(({ const double t234054 = num(j_97638); j_97638 = Value((t234054 + 1.0)); t234054; })), t234055); t234055; });
}
}
(void)({ const Value t234056 = j_97638; set(self, NM(3423), t234056, SITE(147581)); t234056; });
return undefined;
}
// tone 140758
Value w16598(const Call& c) { (void)c;     Value q2_97831 = c[0]; 
return q2_97831;
}
// top 141288
Value w16652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_98269 = c[0]; 
const Value t235907 = listOf(get(self, NM(49), SITE(149236))); Value a2_98270 = element(t235907, 0.0); Value b_98271 = element(t235907, 1.0); Value c2_98272 = element(t235907, 2.0);
if ((({ Value t235908 = element(b_98271, 0.0); (num(t235908) - num(element(a2_98270, 0.0))); }) < 1.0)) {
return ({ const Value t235909[] = {element(b_98271, 1.0), element(c2_98272, 1.0), Value(({ double t235911 = (num(u_98269) - num(element(b_98271, 0.0))); (t235911 / ({ Value t235910 = element(c2_98272, 0.0); (num(t235910) - num(element(b_98271, 0.0))); })); }))}; call(G.mix11_4585, undefined, t235909, uint32_t(3)); });
}
return (less(u_98269, element(b_98271, 0.0), 0) ? ({ const Value t235912[] = {element(a2_98270, 1.0), element(b_98271, 1.0), Value(({ double t235914 = (num(u_98269) - num(element(a2_98270, 0.0))); (t235914 / ({ Value t235913 = element(b_98271, 0.0); (num(t235913) - num(element(a2_98270, 0.0))); })); }))}; call(G.mix11_4585, undefined, t235912, uint32_t(3)); }) : ({ const Value t235915[] = {element(b_98271, 1.0), element(c2_98272, 1.0), Value(({ double t235917 = (num(u_98269) - num(element(b_98271, 0.0))); (t235917 / ({ Value t235916 = element(c2_98272, 0.0); (num(t235916) - num(element(b_98271, 0.0))); })); }))}; call(G.mix11_4585, undefined, t235915, uint32_t(3)); }));
}
// function 143310
Value w16824(const Call& c) { (void)c;     Value g_98968 = c[0]; 
return Value(!truthy(get(g_98968, NM(723), SITE(150976))));
}
// spray 144202
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value o_99310 = c[0]; Value u_99311 = c[1]; 
(void)({ const Value t239348[] = {o_99310, Value((G.STAND2_4685 - 0.1)), Value(9.0), Value(8.0), TX(1269), TX(1021)}; call(G.pose2_4701, undefined, t239348, uint32_t(6)); });
(void)({ const double t239349 = 0.24; put(o_99310, Value(3.0), Value(t239349)); t239349; });
(void)({ const double t239350 = (-0.26); put(o_99310, Value(6.0), Value(t239350)); t239350; });
(void)({ const double t239351 = ((-18.0) * G.D6_4662); put(o_99310, Value(8.0), Value(t239351)); t239351; });
(void)({ const double t239352 = (G.AN_4681 + 0.05); put(o_99310, Value(7.0), Value(t239352)); t239352; });
(void)({ const Value t239353 = o_99310; const Value t239354 = Value(11.0); const Value t239355 = element(t239353, t239354); const Value t239356 = add(t239355, Value((0.05 * std::sin((num(u_99311) * 2.7))))); put(t239353, t239354, t239356); t239356; });
(void)({ const Value t239357 = o_99310; const Value t239358 = Value(12.0); const Value t239359 = element(t239357, t239358); const Value t239360 = add(t239359, Value((0.06 * std::sin((num(u_99311) * 3.9))))); put(t239357, t239358, t239360); t239360; });
return undefined;
}
// function 147184
Value w17099(const Call& c) { Globals& G = *now_; (void)c;     Value v_100782 = c[0]; 
return ({ const Value t243662[] = {Value(Jround(num(v_100782))), Value(0.0), Value(255.0)}; call(G.clamp20_4739, undefined, t243662, uint32_t(3)); });
}
// line 148085
Value w17176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101152 = c[0]; Value e_101153 = c[1]; Value y_101154 = c[2]; Value m3_101155 = c[3]; 
Value cab3_101156 = ({ const Value t245048 = ({ const Value t245046 = get(get(global(NM(5), SITE(156476)), NM(6), SITE(156477)), NM(18), SITE(156478)); ({ const Value t245047[] = {TX(4899)}; invoke(t245046, NM(2416), SITE(156479), t245047, uint32_t(1)); }); }); !truthy(t245048) ? t245048 : get(self, NM(1514), SITE(156480)); }); Value x_101157 = (truthy(cab3_101156) ? Value(({ double t245051 = (num(e_101153) - 210.0); Jmin(t245051, num(({ const Value t245049 = get(self, NM(1514), SITE(156481)); ({ const Value t245050[] = {l_101152, Value((num(y_101154) - 17.0)), e_101153, y_101154, Value(1.0)}; invoke(t245049, NM(504), SITE(156482), t245050, uint32_t(5)); }); }))); })) : l_101152);
return made(SHAPE(2324), {x_101157, Value((num(e_101153) - num(x_101157))), y_101154, Value((num(e_101153) - num((truthy(m3_101155) ? (truthy(cab3_101156) ? Value(Jmin(num(x_101157), num(({ const Value t245052 = get(self, NM(1514), SITE(156483)); ({ const Value t245053[] = {m3_101155, Value((num(y_101154) - 17.0)), x_101157, y_101154, Value(1.0)}; invoke(t245052, NM(504), SITE(156484), t245053, uint32_t(5)); }); })))) : m3_101155) : x_101157))))});
}
// long 148352
Value w17191(const Call& c) { Globals& G = *now_; (void)c;     Value i_101249 = c[0]; 
return Value(({ const double t245290 = (num(({ Value t245288; t245288 = ({ const Value t245289 = element(G.BOOK_4770, i_101249); if (t245289.none()) goto L245287; get(t245289, NM(105), SITE(156714)); }); L245287: t245288; })) / 1000.0); truthy(t245290) ? t245290 : 0.0; }));
}
// function 148384
Value w17207(const Call& c) { (void)c;     Value c2_101266 = c[0]; 
return get(c2_101266, NM(148), SITE(156739));
}
// side 148825
Value w17278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245862 = c[0]; if (t245862.undef()) t245862 = ({ const Value t245863 = get(self, NM(84), SITE(157279)); ({ const Value t245864[] = {TX(14109)}; invoke(t245863, NM(2439), SITE(157280), t245864, uint32_t(1)); }); }); Value el2_101417 = t245862; Value t245865 = c[1]; if (t245865.undef()) t245865 = get(self, NM(148), SITE(157281)); Value i_101418 = t245865; 
Value p_101419 = ({ const Value t245866 = el2_101417; !truthy(t245866) ? t245866 : f5115(el2_101417, i_101418, made(SHAPE(2336), {Value(50.0), Value(true), Value(function(w17279, "again", 0, {self}, 2))})); });
if (!truthy(p_101419)) {
return undefined;
}
const Value t245867 = p_101419; needObject(t245867); Value x_101420 = get(t245867, NM(7), SITE(157282)); Value k_101421 = get(t245867, NM(87), SITE(157283)); Value w_101422 = get(t245867, NM(4), SITE(157284)); Value h4_101423 = get(t245867, NM(209), SITE(157285)); Value a2_101424 = get(t245867, NM(134), SITE(157286)); Value q2_101425 = get(t245867, NM(730), SITE(157287)); Value l_101426 = get(t245867, NM(210), SITE(157288)); double x02_101427 = ({ double t245868 = ((num(w_101422) - ((num(q2_101425) - num(l_101426)) * num(k_101421))) / 2.0); (t245868 - (num(l_101426) * num(k_101421))); }); double y_101428 = (num(h4_101423) - 19.0); bool ft_101429 = less(get(G.U_21, NM(87), SITE(157289)), Value(1.0), 0);
(void)({ const Value t245869 = get(G.C_30, NM(1541), SITE(157290)); set(x_101420, NM(185), t245869, SITE(157291)); t245869; });
double A3_101431 = (x02_101427 + (num(get(element(get(a2_101424, NM(592), SITE(157292)), 0.0), NM(7), SITE(157293))) * num(k_101421))); double B13_101432 = (x02_101427 + (num(get(({ Value t245870 = get(a2_101424, NM(592), SITE(157294)); element(t245870, (num(lengthOf(get(a2_101424, NM(592), SITE(157295)), SITE(157296))) - 1.0)); }), NM(7), SITE(157297))) * num(k_101421)));
(void)({ const double t245871 = 1.0; set(x_101420, NM(189), Value(t245871), SITE(157298)); t245871; });
if ((B13_101432 > A3_101431)) {
{
(void)({ const Value t245872 = x_101420; invoke(t245872, NM(186), SITE(157299), nullptr, uint32_t(0)); });
for (Walk t245873(listed({Value(A3_101431), Value(B13_101432)})); t245873.next();) { Value p2_101437 = t245873.now();
{
(void)({ const Value t245874 = x_101420; ({ const Value t245875[] = {p2_101437, Value((y_101428 + 3.0))}; invoke(t245874, NM(193), SITE(157300), t245875, uint32_t(2)); }); });
(void)({ const Value t245876 = x_101420; ({ const Value t245877[] = {p2_101437, Value((y_101428 + 14.0))}; invoke(t245876, NM(192), SITE(157301), t245877, uint32_t(2)); }); });
}
}
(void)({ const Value t245878 = x_101420; ({ const Value t245879[] = {Value(A3_101431), Value((y_101428 + 9.0))}; invoke(t245878, NM(193), SITE(157302), t245879, uint32_t(2)); }); });
(void)({ const Value t245880 = x_101420; ({ const Value t245881[] = {Value(B13_101432), Value((y_101428 + 9.0))}; invoke(t245880, NM(192), SITE(157303), t245881, uint32_t(2)); }); });
(void)({ const Value t245882 = x_101420; invoke(t245882, NM(190), SITE(157304), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245884 = ({ const Value t245883[] = {Value(12.0)}; call(G.F_31, undefined, t245883, uint32_t(1)); }); set(x_101420, NM(26), t245884, SITE(157305)); t245884; });
(void)({ const Value t245885 = TX(11); set(x_101420, NM(31), t245885, SITE(157306)); t245885; });
Value s2_101433 = f17280(({ const Value t245889 = ({ const Value t245886[] = {i_101418}; call(G.base8_4777, undefined, t245886, uint32_t(1)); }); truthy(t245889) ? t245889 : Value(std::fabs(({ Value t245888 = get(({ Value t245887 = get(a2_101424, NM(592), SITE(157307)); element(t245887, (num(lengthOf(get(a2_101424, NM(592), SITE(157308)), SITE(157309))) - 1.0)); }), NM(7), SITE(157310)); (num(t245888) - num(get(element(get(a2_101424, NM(592), SITE(157311)), 0.0), NM(7), SITE(157312)))); }))); }), ft_101429); Value tw_101434 = add(get(({ const Value t245890 = x_101420; ({ const Value t245891[] = {s2_101433}; invoke(t245890, NM(28), SITE(157313), t245891, uint32_t(1)); }); }), NM(29), SITE(157314)), Value(10.0));
if ((B13_101432 > A3_101431)) {
{
(void)({ const Value t245892 = x_101420; ({ const Value t245893[] = {Value((((A3_101431 + B13_101432) / 2.0) - (num(tw_101434) / 2.0))), Value((y_101428 + 2.0)), tw_101434, Value(15.0)}; invoke(t245892, NM(1837), SITE(157315), t245893, uint32_t(4)); }); });
(void)({ const Value t245894 = get(G.C_30, NM(285), SITE(157316)); set(x_101420, NM(27), t245894, SITE(157317)); t245894; });
(void)({ const Value t245895 = x_101420; ({ const Value t245896[] = {s2_101433, Value(((A3_101431 + B13_101432) / 2.0)), Value((y_101428 + 13.0))}; invoke(t245895, NM(33), SITE(157318), t245896, uint32_t(3)); }); });
}
}
(void)({ const Value t245897 = get(G.C_30, NM(285), SITE(157319)); set(x_101420, NM(27), t245897, SITE(157320)); t245897; });
(void)({ const Value t245898 = TX(9); set(x_101420, NM(31), t245898, SITE(157321)); t245898; });
(void)({ const Value t245899 = x_101420; ({ const Value t245900[] = {glue({f17280(({ const Value t245902 = ({ const Value t245901[] = {i_101418}; call(G.long_4776, undefined, t245901, uint32_t(1)); }); truthy(t245902) ? t245902 : lengthOf(a2_101424, SITE(157322)); }), ft_101429), TX(14110)}), Value((num(w_101422) - 4.0)), Value(12.0)}; invoke(t245899, NM(33), SITE(157323), t245900, uint32_t(3)); }); });
(void)({ const Value t245903 = TX(13); set(x_101420, NM(31), t245903, SITE(157324)); t245903; });
Value c2_101435 = element(get(get(self, NM(3637), SITE(157325)), NM(1434), SITE(157326)), i_101418);
if (truthy(get(c2_101435, NM(427), SITE(157327)))) {
(void)({ const Value t245904 = x_101420; ({ const Value t245905[] = {get(c2_101435, NM(427), SITE(157328)), Value(4.0), Value(12.0)}; invoke(t245904, NM(33), SITE(157329), t245905, uint32_t(3)); }); });
}
return undefined;
}
// react 149751
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101620 = c[0]; Value g_101621 = c[1]; Value o_101622 = c[2]; 
if (((less(get(self, NM(3689), SITE(158199)), Value(0.15), 0) && less(pri_101620, Value(3.0), 0)) && ({ Value t246813 = ({ const Value t246812 = self; invoke(t246812, NM(1308), SITE(158200), nullptr, uint32_t(0)); }); less(t246813, Value((num(get(self, NM(3689), SITE(158201))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t246814 = self; ({ const Value t246815[] = {pri_101620, g_101621, o_101622}; invoke(t246814, NM(1040), SITE(158202), t246815, uint32_t(3)); }); });
}
// function 150247
Value w17474(const Call& c) { (void)c;     Value e_101899 = c[0]; 
return Value((({ Value t248062 = ({ const Value t248058 = e_101899; ({ const Value t248059[] = {TX(2139), TX(14175)}; invoke(t248058, NM(54), SITE(159189), t248059, uint32_t(2)); }); }); (num(t248062) * num(({ const Value t248060 = e_101899; ({ const Value t248061[] = {Value(0.0), Value(5.0)}; invoke(t248060, NM(410), SITE(159190), t248061, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150498
Value w17658(const Call& c) { (void)c;     Value e_102091 = c[0]; 
return Value((({ double t249197 = ({ Value t249194 = get(e_102091, NM(1659), SITE(159711)); (num(t249194) * num(({ Value t249193 = ({ Value t249192 = get(e_102091, NM(357), SITE(159712)); add(t249192, get(e_102091, NM(3775), SITE(159713))); }); add(t249193, Value((0.3 * num(get(e_102091, NM(298), SITE(159714)))))); }))); }); (t249197 * num(({ const Value t249195 = e_102091; ({ const Value t249196[] = {Value(120.0), Value(190.0)}; invoke(t249195, NM(427), SITE(159715), t249196, uint32_t(2)); }); }))); }) * 1.6));
}
// function 151204
Value w17854(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102484 = c.fn->held_()[0];  const Value t251177 = listOf(c[0]); Value k_102504 = element(t251177, 0.0); Value L3_102505 = element(t251177, 1.0); Value f3_102506 = element(t251177, 2.0); 
return listed({k_102504, L3_102505, Value(({ Value t251184 = ({ const Value t251178[] = {({ const Value t251179[] = {e_102484}; call(f3_102506, undefined, t251179, uint32_t(1)); })}; call(G.lim4_4868, undefined, t251178, uint32_t(1)); }); (num(t251184) * (equal(k_102504, TX(1156)) ? 1.0 : ({ double t251183 = ({ double t251182 = (1.0 - num(({ const Value t251180[] = {Value((num(get(e_102484, NM(307), SITE(161239))) / 14.0))}; call(G.lim4_4868, undefined, t251180, uint32_t(1)); }))); (t251182 * ((((less(get(e_102484, NM(141), SITE(161241)), Value(0.1), 1) && !equal(k_102504, TX(14244))) && !equal(k_102504, TX(14245))) && !equal(k_102504, TX(14246))) ? (1.0 - (0.85 * num(({ const Value t251181[] = {Value((num(get(e_102484, NM(141), SITE(161240))) * 2.0))}; call(G.lim4_4868, undefined, t251181, uint32_t(1)); })))) : 1.0)); }); (t251183 * (1.0 - num(get(e_102484, NM(998), SITE(161242))))); }))); }))});
}
// pump 151556
Value w17894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102657 = c[0]; Value filling_102658 = c[1]; Value litres2_102659 = c[2]; 
Value f3_102660 = get(self, NM(3819), SITE(161770)); bool still12_102661 = less(get(self, NM(1909), SITE(161771)), Value(3.0), 0); bool moon3_102662 = equal(get(self, NM(79), SITE(161772)), TX(535)); bool old3_102663 = (equal(get(self, NM(79), SITE(161773)), TX(35)) || equal(get(self, NM(79), SITE(161774)), TX(34))); Value on13_102664 = ({ const Value t251742 = filling_102658; truthy(t251742) ? t251742 : Value(equal(state4_102657, TX(125))); }); Value C6_102665 = Value(function(w17895, "C6", 2, {self}, 2));
bool lane3_102666 = (equal(state4_102657, TX(27)) || equal(state4_102657, TX(2835)));
if ((((((old3_102663 && lane3_102666) && !equal(get(self, NM(1238), SITE(161775)), TX(27))) && less(get(self, NM(1909), SITE(161776)), Value(1.0), 1)) && less(get(self, NM(224), SITE(161777)), Value(0.55), 1)) && ({ Value t251744 = get(self, NM(160), SITE(161778)); less(t251744, ({ const Value t251743 = get(get(self, NM(492), SITE(161779)), NM(856), SITE(161780)); !t251743.none() ? t251743 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t251746 = get(self, NM(492), SITE(161782)); ({ const Value t251745 = add(get(self, NM(160), SITE(161781)), Value(20.0)); set(t251746, NM(856), t251745, SITE(161783)); t251745; }); });
(void)({ const Value t251747 = self; ({ const Value t251748[] = {TX(1021), Value(0.1), Value((-13.0)), made(SHAPE(2353), {Value(0.2), Value(0.2)})}; invoke(t251747, NM(3733), SITE(161784), t251748, uint32_t(4)); }); });
(void)({ const Value t251749 = TX(27); set(self, NM(1238), t251749, SITE(161785)); t251749; });
}
} else {
if (!lane3_102666) {
(void)({ const Value t251750 = state4_102657; set(self, NM(1238), t251750, SITE(161786)); t251750; });
}
}
if (truthy(({ const bool t251751 = !truthy(f3_102660); !t251751 ? Value(t251751) : on13_102664; }))) {
{
(void)({ const Value t251752 = made(SHAPE(2403), {Value(still12_102661), Value(false), Value(0.0), Value(0.0), get(self, NM(160), SITE(161787))}); set(self, NM(3819), t251752, SITE(161788)); t251752; });
if (moon3_102662) {
(void)({ const Value t251753[] = {TX(1478), Value(0.2), Value((-14.0))}; call(C6_102665, undefined, t251753, uint32_t(3)); });
}
if (still12_102661) {
{
(void)({ const Value t251754[] = {TX(815), Value(0.05), Value((-11.0))}; call(C6_102665, undefined, t251754, uint32_t(3)); });
(void)({ const Value t251755[] = {TX(170), Value(0.6), Value((-9.0))}; call(C6_102665, undefined, t251755, uint32_t(3)); });
(void)({ const Value t251756[] = {TX(14261), Value(1.65), Value((-8.0))}; call(C6_102665, undefined, t251756, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_102660)) {
return undefined;
}
if (truthy(({ const Value t251757 = filling_102658; !truthy(t251757) ? t251757 : Value(!truthy(get(f3_102660, NM(81), SITE(161789)))); }))) {
{
(void)({ const bool t251758 = true; set(f3_102660, NM(81), Value(t251758), SITE(161790)); t251758; });
if (!truthy(get(f3_102660, NM(2216), SITE(161791)))) {
(void)({ const Value t251759[] = {TX(14262), Value(0.0), Value((-10.0))}; call(C6_102665, undefined, t251759, uint32_t(3)); });
}
(void)({ const bool t251760 = true; set(f3_102660, NM(2216), Value(t251760), SITE(161792)); t251760; });
(void)({ const Value t251761 = get(self, NM(160), SITE(161793)); set(f3_102660, NM(2878), t251761, SITE(161794)); t251761; });
}
}
if (truthy(({ const Value t251763 = ({ const Value t251762 = filling_102658; !truthy(t251762) ? t251762 : Value(less(litres2_102659, Value(0.0), 1)); }); !truthy(t251763) ? t251763 : Value(less(litres2_102659, Value(5.0), 0)); }))) {
{
(void)({ const Value t251764 = f3_102660; const Value t251766 = get(t251764, NM(2182), SITE(161795)); const Value t251767 = add(t251766, litres2_102659); set(t251764, NM(2182), t251767, SITE(161796)); t251767; });
(void)({ const Value t251768 = f3_102660; const Value t251770 = get(t251768, NM(940), SITE(161797)); const Value t251771 = add(t251770, litres2_102659); set(t251768, NM(940), t251771, SITE(161798)); t251771; });
if (truthy(({ const Value t251774 = ({ const bool t251772 = old3_102663; !t251772 ? Value(t251772) : get(f3_102660, NM(557), SITE(161799)); }); !truthy(t251774) ? t251774 : Value(({ Value t251773 = get(f3_102660, NM(940), SITE(161800)); less(t251773, Value(G.GALLON_4883), 3); })); }))) {
{
(void)({ const Value t251775 = f3_102660; const Value t251777 = get(t251775, NM(940), SITE(161801)); const double t251778 = (num(t251777) - G.GALLON_4883); set(t251775, NM(940), Value(t251778), SITE(161802)); t251778; });
(void)({ const Value t251779[] = {TX(14263), Value(0.0), Value((-17.0)), made(SHAPE(2404), {Value(0.1)})}; call(C6_102665, undefined, t251779, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t251780 = get(f3_102660, NM(81), SITE(161803)); !truthy(t251780) ? t251780 : Value(!truthy(filling_102658)); }))) {
{
(void)({ const bool t251781 = false; set(f3_102660, NM(81), Value(t251781), SITE(161804)); t251781; });
(void)({ const Value t251784 = ({ const Value t251782 = get(self, NM(479), SITE(161805)); ({ const Value t251783[] = {Value(function(w17896, "", 1, {}, 2))}; invoke(t251782, NM(53), SITE(161806), t251783, uint32_t(1)); }); }); set(self, NM(479), t251784, SITE(161807)); t251784; });
(void)({ const Value t251785[] = {TX(14264), Value(0.0), Value((-10.0))}; call(C6_102665, undefined, t251785, uint32_t(3)); });
(void)({ const Value t251786 = get(self, NM(160), SITE(161808)); set(f3_102660, NM(516), t251786, SITE(161809)); t251786; });
}
}
if (truthy(({ const bool t251787 = !still12_102661; !t251787 ? Value(t251787) : get(f3_102660, NM(557), SITE(161810)); }))) {
{
(void)({ const Value t251790 = ({ const Value t251788 = get(self, NM(479), SITE(161811)); ({ const Value t251789[] = {Value(function(w17897, "", 1, {}, 2))}; invoke(t251788, NM(53), SITE(161812), t251789, uint32_t(1)); }); }); set(self, NM(479), t251790, SITE(161813)); t251790; });
(void)({ const Value t251791 = null; set(self, NM(3819), t251791, SITE(161814)); t251791; });
return undefined;
}
}
if ((!truthy(on13_102664) && !truthy(get(f3_102660, NM(415), SITE(161815))))) {
{
(void)({ const bool t251792 = true; set(f3_102660, NM(415), Value(t251792), SITE(161816)); t251792; });
(void)({ const Value t251795 = ({ const Value t251793 = get(self, NM(479), SITE(161817)); ({ const Value t251794[] = {Value(function(w17898, "", 1, {}, 2))}; invoke(t251793, NM(53), SITE(161818), t251794, uint32_t(1)); }); }); set(self, NM(479), t251795, SITE(161819)); t251795; });
if (truthy(get(f3_102660, NM(557), SITE(161820)))) {
{
if (truthy(({ const Value t251797 = ({ const Value t251796 = get(f3_102660, NM(2216), SITE(161821)); !truthy(t251796) ? t251796 : Value(less(get(f3_102660, NM(2182), SITE(161822)), Value(1.0), 1)); }); !truthy(t251797) ? t251797 : Value(!moon3_102662); }))) {
(void)({ const Value t251798[] = {TX(14265), Value(1.0), Value((-20.0))}; call(C6_102665, undefined, t251798, uint32_t(3)); });
}
if (truthy(({ const Value t251800 = get(f3_102660, NM(2216), SITE(161823)); truthy(t251800) ? t251800 : Value((({ Value t251799 = get(self, NM(160), SITE(161824)); (num(t251799) - num(get(f3_102660, NM(139), SITE(161825)))); }) > 1.6)); }))) {
{
(void)({ const Value t251801[] = {TX(2830), Value(1.5), Value((-9.0))}; call(C6_102665, undefined, t251801, uint32_t(3)); });
(void)({ const Value t251802[] = {TX(2203), Value(2.7), Value((-9.0))}; call(C6_102665, undefined, t251802, uint32_t(3)); });
(void)({ const Value t251803[] = {TX(360), Value(4.1), Value((-10.0))}; call(C6_102665, undefined, t251803, uint32_t(3)); });
}
}
if (moon3_102662) {
(void)({ const Value t251804[] = {TX(1478), Value(5.0), Value((-14.0))}; call(C6_102665, undefined, t251804, uint32_t(3)); });
}
}
}
(void)({ const Value t251806 = ({ Value t251805 = get(self, NM(160), SITE(161826)); add(t251805, Value((truthy(get(f3_102660, NM(557), SITE(161827))) ? 5.5 : 1.0))); }); set(f3_102660, NM(76), t251806, SITE(161828)); t251806; });
}
}
if (truthy(on13_102664)) {
(void)({ const bool t251807 = false; set(f3_102660, NM(415), Value(t251807), SITE(161829)); t251807; });
} else {
if (({ Value t251809 = get(self, NM(160), SITE(161830)); less(t251809, ({ const Value t251808 = get(f3_102660, NM(76), SITE(161831)); !t251808.none() ? t251808 : Value(0.0); }), 1); })) {
(void)({ const Value t251810 = null; set(self, NM(3819), t251810, SITE(161832)); t251810; });
}
}
return undefined;
}
// fetch 151846
Value w17927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102766 = c[0]; 
Value b_102767 = ({ const Value t252156 = get(self, NM(3037), SITE(162175)); ({ const Value t252157[] = {id_102766}; invoke(t252156, NM(203), SITE(162176), t252157, uint32_t(1)); }); });
if (truthy(b_102767)) {
{
(void)({ const Value t252158 = get(self, NM(3037), SITE(162177)); ({ const Value t252159[] = {id_102766}; invoke(t252158, NM(533), SITE(162178), t252159, uint32_t(1)); }); });
(void)({ const Value t252160 = get(self, NM(3037), SITE(162179)); ({ const Value t252161[] = {id_102766, b_102767}; invoke(t252160, NM(206), SITE(162180), t252161, uint32_t(2)); }); });
return b_102767;
}
}
(void)(b_102767 = ({ const Value t252168 = ({ const Value t252166 = ({ const Value t252164 = ({ const Value t252162[] = {({ const Value t252163[] = {glue({TX(14267), id_102766, TX(14158)}), TX(13541)}; construct(global(NM(3355), SITE(162182)), t252163, uint32_t(2)); })}; call(global(NM(1247), SITE(162181)), undefined, t252162, uint32_t(1)); }); ({ const Value t252165[] = {Value(function(w17928, "", 1, {}, 2))}; invoke(t252164, NM(1258), SITE(162183), t252165, uint32_t(1)); }); }); ({ const Value t252167[] = {Value(function(w17929, "", 0, {}, 2))}; invoke(t252166, NM(2668), SITE(162184), t252167, uint32_t(1)); }); }); ({ const Value t252169[] = {Value(function(w17930, "", 1, {id_102766, self}, 2))}; invoke(t252168, NM(1258), SITE(162185), t252169, uint32_t(1)); }); }));
(void)({ const Value t252170 = get(self, NM(3037), SITE(162186)); ({ const Value t252171[] = {id_102766, b_102767}; invoke(t252170, NM(206), SITE(162187), t252171, uint32_t(2)); }); });
if (less(get(get(self, NM(3037), SITE(162188)), NM(204), SITE(162189)), Value(90.0), 1)) {
(void)({ const Value t252172 = get(self, NM(3037), SITE(162190)); ({ const Value t252173[] = {get(({ const Value t252175 = ({ const Value t252174 = get(self, NM(3037), SITE(162191)); invoke(t252174, NM(474), SITE(162192), nullptr, uint32_t(0)); }); invoke(t252175, NM(531), SITE(162193), nullptr, uint32_t(0)); }), NM(532), SITE(162194))}; invoke(t252172, NM(533), SITE(162195), t252173, uint32_t(1)); }); });
}
return b_102767;
}
// second 152680
Value w18012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253332 = ({ const Value t253330 = global(NM(51), SITE(163327)); ({ const Value t253331[] = {get(self, NM(581), SITE(163328))}; invoke(t253330, NM(474), SITE(163329), t253331, uint32_t(1)); }); }); ({ const Value t253333[] = {Value(function(w18013, "", 1, {}, 2))}; invoke(t253332, NM(386), SITE(163330), t253333, uint32_t(1)); }); });
}
// function 152773
Value w18032(const Call& c) { (void)c;   const Value n3_103194 = c.fn->held_()[0];  const Value t253564 = listOf(c[0]); Value c2_103195 = element(t253564, 1.0); 
return Value(equal(({ const Value t253565 = element(c2_103195, 5.0); truthy(t253565) ? t253565 : Value(0.0); }), n3_103194));
}
// clamp23 153026
Value w18114(const Call& c) { (void)c;     Value x_103402 = c[0]; Value t254094 = c[1]; if (t254094.undef()) t254094 = Value(0.0); Value a2_103403 = t254094; Value t254095 = c[2]; if (t254095.undef()) t254095 = Value(1.0); Value b_103404 = t254095; 
return (less(x_103402, a2_103403, 0) ? a2_103403 : (less(x_103402, b_103404, 1) ? b_103404 : x_103402));
}
// function 153139
Value w18122(const Call& c) { (void)c;   const Value d_103418 = c.fn->held_()[0]; const Value ax2_103417 = c.fn->held_()[1];  Value __103419 = c[0]; Value n3_103420 = c[1]; 
return Value((equal(d_103418, Value(2.0)) || (equal(d_103418, Value(1.0)) ? equal(n3_103420, Value((num(lengthOf(ax2_103417, SITE(163937))) - 1.0))) : less(n3_103420, Value(Jmax(1.0, (num(lengthOf(ax2_103417, SITE(163938))) - 1.0))), 0))));
}
// mouth2 153878
Value f18169(Value a3_103759, double y2_103760, double d_103761, Value x_103739, Value k_103741, double r_103750) { Globals& G = *now_; 
(void)({ const Value t255198 = x_103739; invoke(t255198, NM(35), SITE(164846), nullptr, uint32_t(0)); });
(void)({ const Value t255199 = x_103739; ({ const Value t255200[] = {a3_103759, Value(y2_103760)}; invoke(t255199, NM(207), SITE(164847), t255200, uint32_t(2)); }); });
(void)({ const Value t255201 = x_103739; ({ const Value t255202[] = {Value(d_103761)}; invoke(t255201, NM(654), SITE(164848), t255202, uint32_t(1)); }); });
(void)({ const Value t255203 = TX(3973); set(x_103739, NM(27), t255203, SITE(164849)); t255203; });
(void)({ const Value t255204 = G.INK8_4927; set(x_103739, NM(185), t255204, SITE(164850)); t255204; });
(void)({ const double t255205 = 1.0; set(x_103739, NM(189), Value(t255205), SITE(164851)); t255205; });
(void)({ const Value t255206 = x_103739; invoke(t255206, NM(186), SITE(164852), nullptr, uint32_t(0)); });
(void)({ const Value t255207 = x_103739; ({ const Value t255208[] = {Value(0.0), Value(((-0.15) * num(k_103741)))}; invoke(t255207, NM(193), SITE(164853), t255208, uint32_t(2)); }); });
(void)({ const Value t255209 = x_103739; ({ const Value t255210[] = {Value(((-0.2) * num(k_103741))), Value(((-r_103750) / 2.0))}; invoke(t255209, NM(192), SITE(164854), t255210, uint32_t(2)); }); });
(void)({ const Value t255211 = x_103739; ({ const Value t255212[] = {Value(((-0.2) * num(k_103741))), Value((r_103750 / 2.0))}; invoke(t255211, NM(192), SITE(164855), t255212, uint32_t(2)); }); });
(void)({ const Value t255213 = x_103739; ({ const Value t255214[] = {Value(0.0), Value((0.15 * num(k_103741)))}; invoke(t255213, NM(192), SITE(164856), t255214, uint32_t(2)); }); });
(void)({ const Value t255215 = x_103739; invoke(t255215, NM(191), SITE(164857), nullptr, uint32_t(0)); });
(void)({ const Value t255216 = x_103739; invoke(t255216, NM(188), SITE(164858), nullptr, uint32_t(0)); });
(void)({ const Value t255217 = x_103739; invoke(t255217, NM(190), SITE(164859), nullptr, uint32_t(0)); });
(void)({ const Value t255218 = TX(14334); set(x_103739, NM(27), t255218, SITE(164860)); t255218; });
(void)({ const Value t255219 = x_103739; invoke(t255219, NM(186), SITE(164861), nullptr, uint32_t(0)); });
(void)({ const Value t255220 = x_103739; ({ const Value t255221[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_103741))), Value((0.15 * num(k_103741))), Value(0.0), Value(0.0), Value(G.TAU65_4925)}; invoke(t255220, NM(187), SITE(164862), t255221, uint32_t(7)); }); });
(void)({ const Value t255222 = x_103739; invoke(t255222, NM(188), SITE(164863), nullptr, uint32_t(0)); });
(void)({ const Value t255223 = x_103739; invoke(t255223, NM(40), SITE(164864), nullptr, uint32_t(0)); });
return undefined;
}
// mood 154361
Value w18199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103922 = get(get(self, NM(3630), SITE(165360)), NM(140), SITE(165361));
return made(SHAPE(2456), {Value((less(h4_103922, Value(5.5), 1) && less(h4_103922, Value(17.5), 0))), Value(less(({ const Value t255834 = ({ Value t255832; t255832 = ({ const Value t255833 = get(self, NM(158), SITE(165362)); if (t255833.none()) goto L255831; get(t255833, NM(142), SITE(165363)); }); L255831: t255832; }); !t255834.none() ? t255834 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(397), SITE(165364)), NM(1022), SITE(165365)), Value(2.0), 3))});
}
// function 154970
Value w18290(const Call& c) { (void)c;     Value p_104450 = c[0]; 
return element(p_104450, 0.0);
}
// open 155928
Value w18371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(157), SITE(167541)))) {
{
(void)({ const Value t258151 = ({ const Value t258150 = get(get(self, NM(677), SITE(167542)), NM(144), SITE(167543)); !t258150.none() ? t258150 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(144), t258151, SITE(167544)); t258151; });
(void)({ const Value t258164 = ({ const Value t258163 = ({ Value t258153; t258153 = ({ const Value t258154 = get(self, NM(1057), SITE(167545)); if (t258154.none()) goto L258152; get(t258154, NM(298), SITE(167546)); }); L258152: t258153; }); !t258163.none() ? t258163 : (equal(get(get(self, NM(206), SITE(167553)), NM(1387), SITE(167554)), Value(5.0)) ? ({ const Value t258156 = self; Value t258155 = get(t258156, NM(1053), SITE(167547)); if (t258155.none()) { t258155 = ({ const Value t258160 = ({ Value t258158; t258158 = ({ const Value t258159 = get(self, NM(657), SITE(167549)); if (t258159.none()) goto L258157; get(t258159, NM(298), SITE(167550)); }); L258157: t258158; }); truthy(t258160) ? t258160 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t258156, NM(1053), t258155, SITE(167548)); } t258155; }) : ({ const Value t258162 = ({ Value t258161 = G.DAY2_4993; element(t258161, get(get(self, NM(206), SITE(167551)), NM(1387), SITE(167552))); }); truthy(t258162) ? t258162 : call(G.today_4995, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(298), t258164, SITE(167555)); t258164; });
(void)({ const Value t258167 = ({ Value t258166 = get(self, NM(144), SITE(167556)); f323(t258166, made(SHAPE(2487), {get(self, NM(298), SITE(167557)), ({ Value t258165 = G.LANDS2_3484; element(t258165, get(get(self, NM(206), SITE(167558)), NM(79), SITE(167559))); })})); }); set(self, NM(157), t258167, SITE(167560)); t258167; });
Value map_104846 = ({ const Value t258169 = get(({ Value t258168 = G.LANDS2_3484; element(t258168, get(get(self, NM(206), SITE(167561)), NM(79), SITE(167562))); }), NM(16), SITE(167563)); truthy(t258169) ? t258169 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(677), SITE(167564)), NM(78), SITE(167565)), null) && !equal(({ const Value t258170 = get(get(self, NM(677), SITE(167566)), NM(16), SITE(167567)); truthy(t258170) ? t258170 : Value(1.0); }), map_104846))) {
(void)({ const double t258172 = ({ Value t258171 = get(self, NM(157), SITE(167568)); f319(t258171, get(self, NM(1821), SITE(167569))); }); set(self, NM(1821), Value(t258172), SITE(167570)); t258172; });
}
(void)({ const Value t258174 = ({ const Value t258173[] = {get(self, NM(157), SITE(167571))}; construct(G.Dock_4957, t258173, uint32_t(1)); }); set(self, NM(1035), t258174, SITE(167572)); t258174; });
(void)({ const Value t258175 = self; ({ const Value t258176[] = {Value(true)}; invoke(t258175, NM(35), SITE(167573), t258176, uint32_t(1)); }); });
}
}
if (({ Value t258180 = ({ Value t258178; t258178 = ({ const Value t258179 = get(self, NM(2317), SITE(167574)); if (t258179.none()) goto L258177; get(t258179, NM(157), SITE(167575)); }); L258177: t258178; }); !equal(t258180, get(self, NM(157), SITE(167576))); })) {
{
(void)({ const Value t258183 = ({ const Value t258181[] = {({ Obj* t258182 = object(4); t258182->put(NM(157), get(self, NM(157), SITE(167577))); t258182->put(NM(2964), get(get(self, NM(206), SITE(167578)), NM(442), SITE(167579))); t258182->put(NM(133), get(self, NM(206), SITE(167580))); copyInto(t258182, (truthy(get(self, NM(1057), SITE(167583))) ? made(SHAPE(2488), {get(get(self, NM(1057), SITE(167581)), NM(1308), SITE(167582))}) : Value(object()))); Value{t258182}; })}; construct(G.Weather_1741, t258181, uint32_t(1)); }); set(self, NM(2317), t258183, SITE(167584)); t258183; });
if (truthy(({ const Value t258188 = ({ Value t258185; t258185 = ({ const Value t258186 = get(self, NM(657), SITE(167585)); if (t258186.none()) goto L258184; get(t258186, NM(581), SITE(167586)); }); L258184: t258185; }); !truthy(t258188) ? t258188 : Value(({ Value t258187 = get(get(self, NM(657), SITE(167587)), NM(442), SITE(167588)); equal(t258187, get(get(self, NM(206), SITE(167589)), NM(442), SITE(167590))); })); }))) {
(void)({ const Value t258189 = get(self, NM(2317), SITE(167591)); ({ const Value t258190[] = {get(get(self, NM(657), SITE(167592)), NM(581), SITE(167593)), Value(0.0)}; invoke(t258189, NM(396), SITE(167594), t258190, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(206), SITE(167595)), NM(442), SITE(167596)), Value(2.0))) {
{
(void)({ Value t258194 = get(self, NM(2317), SITE(167601)); ({ const Value t258193 = get(({ const Value t258191 = get(self, NM(157), SITE(167597)); ({ const Value t258192[] = {get(self, NM(1821), SITE(167598)), Value(12.0)}; invoke(t258191, NM(54), SITE(167599), t258192, uint32_t(2)); }); }), NM(142), SITE(167600)); set(t258194, NM(2514), t258193, SITE(167602)); t258193; }); });
(void)({ const Value t258195 = get(self, NM(2317), SITE(167603)); ({ const Value t258196[] = {Value(2.0), Value(true)}; invoke(t258195, NM(482), SITE(167604), t258196, uint32_t(2)); }); });
}
}
}
(void)({ const Value t258197 = self; invoke(t258197, NM(1257), SITE(167605), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258198 = get(self, NM(2317), SITE(167606)); ({ const Value t258199[] = {get(self, NM(206), SITE(167607))}; invoke(t258198, NM(1801), SITE(167608), t258199, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(140), SITE(167609)), null) && !looseEqual(({ Value t258201; t258201 = ({ const Value t258202 = get(self, NM(657), SITE(167610)); if (t258202.none()) goto L258200; get(t258202, NM(140), SITE(167611)); }); L258200: t258201; }), null))) {
(void)({ const Value t258203 = get(get(self, NM(657), SITE(167612)), NM(140), SITE(167613)); set(self, NM(140), t258203, SITE(167614)); t258203; });
}
(void)({ const Value t258204 = null; set(self, NM(657), t258204, SITE(167615)); t258204; });
if (looseEqual(get(self, NM(140), SITE(167616)), null)) {
(void)({ const Value t258207 = ({ const Value t258205[] = {get(self, NM(157), SITE(167617)), get(get(self, NM(206), SITE(167618)), NM(140), SITE(167619)), made(SHAPE(2489), {(({ Value t258206 = get(get(self, NM(206), SITE(167623)), NM(442), SITE(167624)); equal(t258206, Value(G.LIVE2_1716)); }) ? f1845(get(get(get(self, NM(2317), SITE(167620)), NM(1074), SITE(167621)), NM(2967), SITE(167622)), undefined) : null)})}; call(G.startAt_6713, undefined, t258205, uint32_t(3)); }); set(self, NM(140), t258207, SITE(167625)); t258207; });
}
return undefined;
}
// load 156058
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258292 = ({ const Value t258291 = get(self, NM(1762), SITE(167733)); !truthy(t258291) ? t258291 : Value(!truthy(get(self, NM(1514), SITE(167734)))); }); !truthy(t258292) ? t258292 : Value(!truthy(get(self, NM(2768), SITE(167735)))); }))) {
(void)({ const Value t258297 = ({ const Value t258295 = ({ const Value t258293 = global(NM(3031), SITE(167736)); ({ const Value t258294[] = {G.ride_exports_4438}; invoke(t258293, NM(3032), SITE(167737), t258294, uint32_t(1)); }); }); ({ const Value t258296[] = {Value(function(w18388, "", 1, {self}, 2)), Value(function(w18389, "", 1, {self}, 2))}; invoke(t258295, NM(1258), SITE(167738), t258296, uint32_t(2)); }); }); set(self, NM(2768), t258297, SITE(167739)); t258297; });
}
return undefined;
}
// function 157893
Value w18579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_105745 = c[0]; 
return ({ const Value t260912 = self; ({ const Value t260913[] = {c2_105745}; invoke(t260912, NM(65), SITE(170562), t260913, uint32_t(1)); }); });
}
// test 158128
Value w18609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261196 = Value(array()); set(self, NM(1902), t261196, SITE(170826)); t261196; });
(void)({ const Value t261197 = self; ({ const Value t261198[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t261197, NM(1005), SITE(170827), t261198, uint32_t(3)); }); });
(void)({ const Value t261199 = self; ({ const Value t261200[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t261199, NM(1005), SITE(170828), t261200, uint32_t(4)); }); });
(void)({ const Value t261201 = self; ({ const Value t261202[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t261201, NM(1005), SITE(170829), t261202, uint32_t(4)); }); });
(void)({ const Value t261203 = self; ({ const Value t261204[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t261203, NM(1005), SITE(170830), t261204, uint32_t(4)); }); });
{ double i_105823 = 0.0;
for (; (i_105823 < 9.0); (i_105823 = (i_105823 + 1.0))) {
(void)({ const Value t261206 = self; ({ const Value t261207[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_105823 * 75.0)))}; invoke(t261206, NM(1005), SITE(170831), t261207, uint32_t(4)); }); });
} }
return undefined;
}
// tease 158944
Value w18659(const Call& c) { (void)c;      
return TX(14712);
}
// then 159161
Value w18722(const Call& c) { (void)c;     Value x_105966 = c[0]; Value k_105967 = c[1]; 
return ({ Arr* t261380 = array(2); spread(t261380, (equal(k_105967, TX(14670)) ? listed({listed({TX(2544), TX(15002), TX(6511)}), listed({TX(14604), TX(15003), TX(15004)})}) : listed({listed({TX(2), TX(15005)}), listed({TX(2544), TX(15006), TX(2469)})}))); t261380->push(listed({TX(2544), (truthy(get(get(x_105966, NM(208), SITE(171026)), NM(768), SITE(171027))) ? TX(15007) : TX(15008)), TX(4034)})); Value{t261380}; });
}
// bikey 160077
Value w18935(const Call& c) { Globals& G = *now_; (void)c;     Value i_106205 = c[0]; 
return Value(equal(({ const Value t261596[] = {i_106205}; call(G.kindOf7_5102, undefined, t261596, uint32_t(1)); }), TX(1572)));
}
// isRival 160401
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value id_106350 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5142, id_106350)));
}
// function 160726
Value w19060(const Call& c) { (void)c;     Value q2_106431 = c[0]; 
return Value(equal(get(q2_106431, NM(87), SITE(171632)), TX(3111)));
}
// ok 160897
Value w19092(const Call& c) { (void)c;     Value s2_106483 = c[0]; 
return ({ const Value t262115 = get(s2_106483, NM(1434), SITE(171706)); ({ const Value t262116[] = {Value(function(w19093, "", 1, {}, 2))}; invoke(t262115, NM(56), SITE(171707), t262116, uint32_t(1)); }); });
}
// ok 160920
Value w19165(const Call& c) { (void)c;      
return Value(true);
}
// function 161259
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106635 = c.fn->held_()[0]; const Value c2_106637 = c.fn->held_()[1];  Value x_106641 = c[0]; 
return ({ const Value t262605[] = {s2_106635, c2_106637, x_106641}; call(G.spell2_5222, undefined, t262605, uint32_t(3)); });
}
// whoHas 162982
Value w19353(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106989 = c[0]; Value c2_106990 = c[1]; 
return (({ Value t263729 = ({ Value t263727; t263727 = ({ const Value t263728 = get(c2_106990, NM(54), SITE(173008)); if (t263728.none()) goto L263726; element(t263728, 1.0); }); L263726: t263727; }); equal(t263729, get(c2_106990, NM(585), SITE(173009))); }) ? glue({get(({ Value t263725 = G.HANDS_5123; element(t263725, element(get(c2_106990, NM(54), SITE(173006)), 0.0)); }), NM(65), SITE(173007)), TX(15954)}) : TX(15955));
}
// function 163037
Value w19378(const Call& c) { Globals& G = *now_; (void)c;     Value x_107055 = c[0]; 
return ({ const Value t264187[] = {x_107055}; call(G.sec5_5080, undefined, t264187, uint32_t(1)); });
}
// function 163068
Value w19395(const Call& c) { (void)c;   const Value c2_107069 = c.fn->held_()[0];  Value x_107090 = c[0]; 
return Value(!equal(x_107090, c2_107069));
}
// function 163077
Value w19406(const Call& c) { (void)c;     Value x_107109 = c[0]; Value y_107110 = c[1]; 
return Value(({ Value t264400 = element(y_107110, 1.0); (num(t264400) - num(element(x_107109, 1.0))); }));
}
// diary 163175
Value w19488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107250 = c[0]; 
Value k_107251 = ({ const Value t265054 = G.TALE_5345; ({ const Value t265055[] = {s2_107250}; invoke(t265054, NM(1958), SITE(174370), t265055, uint32_t(1)); }); }); Value t_107252 = ({ const Value t265059 = ({ Value t265057; t265057 = ({ const Value t265058 = get(s2_107250, NM(2064), SITE(174371)); if (t265058.none()) goto L265056; get(t265058, NM(1402), SITE(174372)); }); L265056: t265057; }); truthy(t265059) ? t265059 : Value(array()); });
return made(SHAPE(2633), {TX(3704), TX(3739), TX(2), G.SCREENS_5338, get(s2_107250, NM(2116), SITE(174373)), ({ Arr* t265060 = array(2); spread(t265060, (truthy(lengthOf(k_107251, SITE(174375))) ? listed({made(SHAPE(2634), {Value(1.0), TX(16380), Value(toStr(lengthOf(k_107251, SITE(174374)))), k_107251, Value(array())})}) : Value(array()))); spread(t265060, (truthy(lengthOf(t_107252, SITE(174378))) ? listed({made(SHAPE(2634), {Value(1.0), TX(16381), Value(toStr(lengthOf(t_107252, SITE(174376)))), ({ const Value t265061 = t_107252; ({ const Value t265062[] = {Value(function(w19489, "", 1, {}, 2))}; invoke(t265061, NM(16), SITE(174377), t265062, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t265060}; })});
}
// function 164145
Value w19596(const Call& c) { (void)c;     Value c2_107498 = c[0]; 
return ({ const Value t265748 = c2_107498; ({ const Value t265749[] = {TX(1136), Value(function(w19597, "", 1, {c2_107498}, 2))}; invoke(t265748, NM(2288), SITE(175240), t265749, uint32_t(2)); }); });
}
// BEAM 164794
Value w19697(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5433);
}
// function 165127
Value w19758(const Call& c) { (void)c;     Value p2_107860 = c[0]; 
(void)({ const Value t266660 = p2_107860; ({ const Value t266661[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16523)}; invoke(t266660, NM(165), SITE(176038), t266661, uint32_t(5)); }); });
(void)({ const Value t266662 = p2_107860; ({ const Value t266663[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3919), Value(0.006)}; invoke(t266662, NM(210), SITE(176039), t266663, uint32_t(3)); }); });
(void)({ const Value t266664 = p2_107860; ({ const Value t266665[] = {TX(16524), Value(0.0), Value(0.015), Value(0.05), TX(4380)}; invoke(t266664, NM(160), SITE(176040), t266665, uint32_t(5)); }); });
(void)({ const Value t266666 = p2_107860; ({ const Value t266667[] = {TX(8454), Value(0.0), Value((-0.045)), Value(0.05), TX(4380)}; invoke(t266666, NM(160), SITE(176041), t266667, uint32_t(5)); }); });
return undefined;
}
// posts2 165435
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value p_107907 = c[0]; Value R5_107908 = c[1]; Value deck4_107909 = c[2]; Value near13_107910 = c[3]; Value t266796 = c[4]; if (t266796.undef()) t266796 = Value(0.0); Value t_107911 = t266796; 
for (Walk t266797(listed({Value((-1.0)), Value(1.0)})); t266797.next();) { Value d_107912 = t266797.now();
{
double a2_107913 = (num(d_107912) * num(add(R5_107908, Value(0.13))));
(void)({ const Value t266798 = p_107907; ({ const Value t266799[] = {Value(a2_107913), Value(0.16), Value(0.4)}; invoke(t266798, NM(346), SITE(176116), t266799, uint32_t(3)); }); });
(void)({ const Value t266800 = p_107907; ({ const Value t266801[] = {Value((a2_107913 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_107910) ? TX(16561) : TX(16562))}; invoke(t266800, NM(165), SITE(176117), t266801, uint32_t(5)); }); });
(void)({ const Value t266802 = p_107907; ({ const Value t266803[] = {Value((a2_107913 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_107910) ? ({ const Value t266804 = p_107907; ({ const Value t266805[] = {Value((a2_107913 - 0.08)), Value(0.0), Value((a2_107913 + 0.08)), Value(0.0), listed({Value(0.0), TX(16563)}), listed({Value(0.4), TX(16564)}), listed({Value(1.0), TX(16565)})}; invoke(t266804, NM(271), SITE(176118), t266805, uint32_t(7)); }); }) : TX(16566))}; invoke(t266802, NM(165), SITE(176119), t266803, uint32_t(5)); }); });
if (truthy(near13_107910)) {
{
(void)({ const Value t266806 = p_107907; ({ const Value t266807[] = {Value((a2_107913 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16567), Value(0.0)}; invoke(t266806, NM(165), SITE(176120), t266807, uint32_t(6)); }); });
{ double n3_107914 = 0.0;
for (; (n3_107914 < 26.0); (n3_107914 = (n3_107914 + 1.0))) {
{
double y_107915 = (0.12 + Jmod(({ double t266809 = (n3_107914 * 0.08); (t266809 + (num(deck4_107909) * 1.7)); }), 2.04));
(void)({ const Value t266810 = p_107907; ({ const Value t266811[] = {listed({listed({Value((a2_107913 - 0.02)), Value(y_107915)}), listed({Value((a2_107913 + 0.02)), Value((y_107915 + 0.03))})}), TX(16492), Value(0.01)}; invoke(t266810, NM(210), SITE(176121), t266811, uint32_t(3)); }); });
}
} }
(void)({ const Value t266812 = p_107907; ({ const Value t266813[] = {Value((a2_107913 - 0.1)), Value((num(deck4_107909) - 0.15)), Value(0.2), Value(0.17), TX(16552), Value(1.0), Value(0.015)}; invoke(t266812, NM(165), SITE(176122), t266813, uint32_t(7)); }); });
(void)({ const Value t266814 = p_107907; ({ const Value t266815[] = {Value(a2_107913), Value(2.24), Value(0.02), G.BRASS_5436}; invoke(t266814, NM(150), SITE(176123), t266815, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_107910)) {
{
(void)({ const Value t266816 = p_107907; ({ const Value t266817[] = {Value((num(add(R5_107908, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7258)}; invoke(t266816, NM(165), SITE(176124), t266817, uint32_t(5)); }); });
(void)({ const Value t266818 = p_107907; ({ const Value t266819[] = {TX(16568), add(R5_107908, Value(0.13)), Value(1.555), Value(0.034), TX(3909)}; invoke(t266818, NM(160), SITE(176125), t266819, uint32_t(5)); }); });
(void)({ const Value t266820 = p_107907; ({ const Value t266821[] = {TX(8959), add(R5_107908, Value(0.13)), Value(1.515), Value(0.034), TX(4152)}; invoke(t266820, NM(160), SITE(176126), t266821, uint32_t(5)); }); });
(void)({ const Value t266822 = p_107907; ({ const Value t266823[] = {Value((((-num(R5_107908)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5537)}; invoke(t266822, NM(165), SITE(176127), t266823, uint32_t(5)); }); });
(void)({ const Value t266824 = p_107907; ({ const Value t266825[] = {Value(((-num(R5_107908)) - 0.13)), Value(1.365), Value(0.014), TX(4341), Value(0.0)}; invoke(t266824, NM(150), SITE(176128), t266825, uint32_t(5)); }); });
(void)({ const Value t266826 = p_107907; ({ const Value t266827[] = {Value(((-num(R5_107908)) - 0.13)), Value(1.315), Value(0.014), TX(3980), Value(0.0)}; invoke(t266826, NM(150), SITE(176129), t266827, uint32_t(5)); }); });
}
}
return undefined;
}
// inside10 167172
Value w20021(const Call& c) { (void)c;     Value f3_108455 = c[0]; 
return Value(function(w20022, "", 1, {f3_108455}, 2));
}
// function 167255
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108513 = c[0]; 
Value d_108514 = ({ const Value t268423[] = {({ const Value t268424 = get(get(c2_108513, NM(78), SITE(177355)), NM(140), SITE(177356)); !t268424.none() ? t268424 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t268423, uint32_t(1)); }); Value x_108515 = get(c2_108513, NM(7), SITE(177357)); Value a2_108516 = ({ const Value t268425 = c2_108513; ({ const Value t268426[] = {get(get(c2_108513, NM(797), SITE(177358)), NM(12), SITE(177359))}; invoke(t268425, NM(122), SITE(177360), t268426, uint32_t(1)); }); }); Value k_108517 = get(get(c2_108513, NM(565), SITE(177361)), NM(87), SITE(177362));
(void)({ const Value t268427 = glue({TX(16759), Value((0.16 * num(d_108514))), TX(22)}); set(x_108515, NM(27), t268427, SITE(177363)); t268427; });
(void)({ const Value t268428 = x_108515; invoke(t268428, NM(186), SITE(177364), nullptr, uint32_t(0)); });
(void)({ const Value t268429 = x_108515; ({ const Value t268430[] = {Value((num(a2_108516) - 2.0)), Value(({ Value t268431 = get(get(c2_108513, NM(565), SITE(177365)), NM(8), SITE(177366)); (num(t268431) - (1.9 * num(k_108517))); }))}; invoke(t268429, NM(193), SITE(177367), t268430, uint32_t(2)); }); });
(void)({ const Value t268432 = x_108515; ({ const Value t268433[] = {add(a2_108516, Value((0.7 * num(k_108517)))), get(get(c2_108513, NM(565), SITE(177368)), NM(8), SITE(177369))}; invoke(t268432, NM(192), SITE(177370), t268433, uint32_t(2)); }); });
(void)({ const Value t268434 = x_108515; ({ const Value t268435[] = {Value((num(a2_108516) - 2.0)), get(get(c2_108513, NM(565), SITE(177371)), NM(8), SITE(177372))}; invoke(t268434, NM(192), SITE(177373), t268435, uint32_t(2)); }); });
(void)({ const Value t268436 = x_108515; invoke(t268436, NM(191), SITE(177374), nullptr, uint32_t(0)); });
(void)({ const Value t268437 = x_108515; invoke(t268437, NM(188), SITE(177375), nullptr, uint32_t(0)); });
return undefined;
}
// at 167502
Value w20096(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108631 = c.fn->held_()[0]; const Value t0_108634 = c.fn->held_()[1]; const Value P16_108630 = c.fn->held_()[2];  Value t_108635 = c[0]; 
return made(SHAPE(2661), {({ const Value t268786 = w_108631; ({ const Value t268787[] = {t_108635}; invoke(t268786, NM(54), SITE(177629), t268787, uint32_t(1)); }); }), made(SHAPE(2687), {Value((truthy(({ const Value t268788[] = {t_108635, Value(1.6), add(t0_108634, Value(2.8))}; call(G.on5_5515, undefined, t268788, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t268791 = ({ const Value t268789[] = {t_108635, Value(1.2), Value(1.6)}; call(G.on5_5515, undefined, t268789, uint32_t(3)); }); truthy(t268791) ? t268791 : ({ const Value t268790[] = {t_108635, add(t0_108634, Value(2.5)), add(t0_108634, Value(2.8))}; call(G.on5_5515, undefined, t268790, uint32_t(3)); }); })}), (truthy(({ const Value t268792[] = {t_108635, add(t0_108634, Value(0.4)), add(t0_108634, Value(2.6))}; call(G.on5_5515, undefined, t268792, uint32_t(3)); })) ? listed({Value(function(w20097, "", 1, {P16_108630}, 2))}) : Value(array()))});
}
// function 167529
Value w20105(const Call& c) { (void)c;   const Value when2_108658 = c.fn->held_()[0];  Value q2_108660 = c[0]; 
return ({ const bool t268883 = !equal(({ Value t268879; t268879 = ({ const Value t268880 = get(q2_108660, NM(457), SITE(177681)); if (t268880.none()) goto L268878; get(t268880, NM(57), SITE(177682)); }); L268878: t268879; }), TX(1632)); !t268883 ? Value(t268883) : ({ const bool t268882 = !truthy(when2_108658); t268882 ? Value(t268882) : ({ const Value t268881[] = {q2_108660}; call(when2_108658, undefined, t268881, uint32_t(1)); }); }); });
}
// half3 167662
Value w20127(const Call& c) { Globals& G = *now_; (void)c;     Value p_108677 = c[0]; Value t268903 = c[1]; if (t268903.undef()) t268903 = Value(0.5); Value w_108678 = t268903; 
(void)({ const Value t268904 = p_108677; ({ const Value t268905[] = {glue({TX(278), Value(((-num(w_108678)) / 2.0)), TX(7384), Value(((-num(w_108678)) / 2.0)), TX(249), Value((num(w_108678) * 0.5)), TX(16784), Value((num(w_108678) * 0.52)), TX(479), Value((num(w_108678) / 2.0)), TX(249), Value((num(w_108678) * 0.5)), TX(249), Value((num(w_108678) / 2.0)), TX(6941)}), TX(4536), G.INK14_5561, Value(0.01)}; invoke(t268904, NM(253), SITE(177696), t268905, uint32_t(4)); }); });
(void)({ const Value t268906 = p_108677; ({ const Value t268907[] = {glue({TX(278), Value(((-num(w_108678)) / 2.0)), TX(7384), Value(((-num(w_108678)) / 2.0)), TX(249), Value((num(w_108678) * 0.5)), TX(16784), Value((num(w_108678) * 0.52))}), Value(0.0), TX(4156), Value(0.02)}; invoke(t268906, NM(253), SITE(177697), t268907, uint32_t(4)); }); });
for (Walk t268908(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t268908.next();) { const Value t268909 = listOf(t268908.now()); Value a2_108679 = element(t268909, 0.0); Value b_108680 = element(t268909, 1.0); Value r_108681 = element(t268909, 2.0);
(void)({ const Value t268910 = p_108677; ({ const Value t268911[] = {Value(((num(a2_108679) * num(w_108678)) * 2.0)), Value(((num(b_108680) * num(w_108678)) * 2.0)), r_108681, Value((num(r_108681) * 0.8)), TX(16785), Value(0.0)}; invoke(t268910, NM(252), SITE(177698), t268911, uint32_t(6)); }); });
}
return undefined;
}
// function 167883
Value w20161(const Call& c) { (void)c;   const double L3_108784 = num(c.fn->held_()[0]); const Value R5_108782 = c.fn->held_()[1];  Value p2_108786 = c[0]; 
{ double a2_108787 = (-0.2);
for (; (a2_108787 < L3_108784); (void)(a2_108787 = (a2_108787 + 0.5))) {
(void)({ const Value t269278 = p2_108786; ({ const Value t269279[] = {Value(a2_108787), Value((0.7 + (num(call(R5_108782, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2494), Value(double(i32((70.0 + (num(call(R5_108782, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R5_108782, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R5_108782, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269278, NM(150), SITE(177921), t269279, uint32_t(5)); }); });
} }
(void)({ const Value t269280 = p2_108786; ({ const Value t269281[] = {Value(0.0), Value(0.0), Value(L3_108784), Value(0.8), TX(16851), Value(0.0)}; invoke(t269280, NM(165), SITE(177922), t269281, uint32_t(6)); }); });
(void)({ const Value t269282 = p2_108786; ({ const Value t269283[] = {Value(0.0), Value(0.2), Value(L3_108784), Value(0.3), TX(1831), Value(0.0)}; invoke(t269282, NM(165), SITE(177923), t269283, uint32_t(6)); }); });
(void)({ const Value t269284 = p2_108786; ({ const Value t269285[] = {Value(0.0), Value(0.26), Value(L3_108784), Value(0.05), TX(4222), Value(0.0)}; invoke(t269284, NM(165), SITE(177924), t269285, uint32_t(6)); }); });
{ double a2_108788 = 0.1;
for (; (a2_108788 < L3_108784); (void)(a2_108788 = (a2_108788 + 1.5))) {
(void)({ const Value t269287 = p2_108786; ({ const Value t269288[] = {Value(a2_108788), Value(0.0), Value(0.06), Value(2.1), TX(1740), Value(0.0)}; invoke(t269287, NM(165), SITE(177925), t269288, uint32_t(6)); }); });
} }
{ double y_108789 = 0.55;
for (; (y_108789 < 2.1); (void)(y_108789 = (y_108789 + 0.13))) {
(void)({ const Value t269290 = p2_108786; ({ const Value t269291[] = {listed({listed({Value(0.0), Value(y_108789)}), listed({Value(L3_108784), Value(y_108789)})}), TX(16852), Value(0.007)}; invoke(t269290, NM(210), SITE(177926), t269291, uint32_t(3)); }); });
} }
{ double a2_108790 = 0.0;
for (; (a2_108790 < L3_108784); (void)(a2_108790 = (a2_108790 + 0.13))) {
(void)({ const Value t269293 = p2_108786; ({ const Value t269294[] = {listed({listed({Value(a2_108790), Value(0.5)}), listed({Value(a2_108790), Value(2.1)})}), TX(16853), Value(0.006)}; invoke(t269293, NM(210), SITE(177927), t269294, uint32_t(3)); }); });
} }
(void)({ const Value t269295 = p2_108786; ({ const Value t269296[] = {Value((L3_108784 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4249)}; invoke(t269295, NM(165), SITE(177928), t269296, uint32_t(5)); }); });
(void)({ const Value t269297 = p2_108786; ({ const Value t269298[] = {TX(16854), Value(((L3_108784 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7380), TX(11), Value(600.0)}; invoke(t269297, NM(160), SITE(177929), t269298, uint32_t(7)); }); });
(void)({ const Value t269299 = p2_108786; ({ const Value t269300[] = {TX(16855), Value(((L3_108784 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1740)}; invoke(t269299, NM(160), SITE(177930), t269300, uint32_t(5)); }); });
return undefined;
}
// function 168063
Value w20184(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108888 = c.fn->held_()[0];   
Value g_108889 = get(({ Value t269541 = G.ART_990; element(t269541, get(G17_108888, NM(148), SITE(178056))); }), NM(301), SITE(178057)); Value l_108890 = ({ const Value t269547 = ({ const Value t269546 = ({ const Value t269544 = (truthy(({ const Value t269542 = global(NM(181), SITE(178058)); ({ const Value t269543[] = {g_108889}; invoke(t269542, NM(1506), SITE(178059), t269543, uint32_t(1)); }); })) ? g_108889 : listed({g_108889})); ({ const Value t269545[] = {Value(function(w20185, "", 1, {}, 2))}; invoke(t269544, NM(16), SITE(178060), t269545, uint32_t(1)); }); }); invoke(t269546, NM(577), SITE(178061), nullptr, uint32_t(0)); }); ({ const Value t269548[] = {Value(function(w20188, "", 1, {G17_108888}, 2))}; invoke(t269547, NM(53), SITE(178062), t269548, uint32_t(1)); }); });
if ((!equal(get(G17_108888, NM(57), SITE(178063)), TX(2613)) || !truthy(lengthOf(l_108890, SITE(178064))))) {
return listed({Value((num(get(get(G17_108888, NM(392), SITE(178065)), NM(7), SITE(178066))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_108891 = ({ const Value t269549 = l_108890; ({ const Value t269550[] = {Value(function(w20189, "", 2, {}, 2))}; invoke(t269549, NM(475), SITE(178067), t269550, uint32_t(1)); }); }); double top3_108892 = num(({ const Value t269551 = global(NM(14), SITE(178068)); ({ Arr* t269552 = array(1); spread(t269552, ({ const Value t269553 = l_108890; ({ const Value t269554[] = {Value(function(w20190, "", 1, {}, 2))}; invoke(t269553, NM(16), SITE(178069), t269554, uint32_t(1)); }); })); const Value t269552r = invoke(t269551, NM(256), SITE(178070), t269552->a, uint32_t(t269552->n)); keep(t269552); t269552r; }); })); Value head6_108893 = ({ const Value t269557 = ({ const Value t269555 = l_108890; ({ const Value t269556[] = {Value(function(w20191, "", 1, {Value(top3_108892)}, 2))}; invoke(t269555, NM(53), SITE(178071), t269556, uint32_t(1)); }); }); ({ const Value t269558[] = {Value(function(w20192, "", 2, {}, 2))}; invoke(t269557, NM(475), SITE(178072), t269558, uint32_t(1)); }); }); double a2_108894 = ({ double t269561 = ({ Value t269559 = element(head6_108893, 1.0); (num(t269559) - num(element(foot8_108891, 1.0))); }); std::atan2(t269561, ({ Value t269560 = element(foot8_108891, 0.0); (num(t269560) - num(element(head6_108893, 0.0))); })); });
return listed({Value((num(element(foot8_108891, 0.0)) - 0.06)), add(element(foot8_108891, 1.0), Value(0.13)), Value(a2_108894)});
}
// function 169651
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109194 = c[0]; 
Value w_109195 = ({ const Value t270053[] = {TX(2971), get(get(c2_109194, NM(797), SITE(178395)), NM(481), SITE(178396))}; construct(G.Way2_5403, t270053, uint32_t(2)); });
(void)({ const Value t270060 = ({ const Value t270058 = ({ const Value t270056 = ({ const Value t270054 = w_109195; ({ const Value t270055[] = {Value(1.0)}; invoke(t270054, NM(804), SITE(178397), t270055, uint32_t(1)); }); }); ({ const Value t270057[] = {TX(1077), Value(6.4), made(SHAPE(140), {TX(86)})}; invoke(t270056, NM(1069), SITE(178398), t270057, uint32_t(3)); }); }); ({ const Value t270059[] = {TX(1131), Value(1.6)}; invoke(t270058, NM(1069), SITE(178399), t270059, uint32_t(2)); }); }); invoke(t270060, NM(76), SITE(178400), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109195, NM(160), SITE(178401)), listed({listed({Value(1.2), TX(2971), TX(86)})}), Value(array()), Value(function(w20310, "at", 1, {w_109195}, 2))});
}
// function 169797
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109322 = c[0]; 
const Value t270380 = c2_109322; needObject(t270380); Value P16_109323 = get(t270380, NM(797), SITE(178670)); Value w_109324 = ({ const Value t270381[] = {TX(2973), get(P16_109323, NM(481), SITE(178671))}; construct(G.Way2_5403, t270381, uint32_t(2)); });
(void)({ const Value t270390 = ({ const Value t270388 = ({ const Value t270386 = ({ const Value t270384 = ({ const Value t270382 = w_109324; ({ const Value t270383[] = {Value((-1.0))}; invoke(t270382, NM(804), SITE(178672), t270383, uint32_t(1)); }); }); ({ const Value t270385[] = {TX(88), Value(3.0)}; invoke(t270384, NM(1069), SITE(178673), t270385, uint32_t(2)); }); }); ({ const Value t270387[] = {TX(88), Value(1.2), made(SHAPE(927), {made(SHAPE(951), {Value(0.5)})})}; invoke(t270386, NM(1069), SITE(178674), t270387, uint32_t(3)); }); }); ({ const Value t270389[] = {TX(1103), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.4)})})}; invoke(t270388, NM(1069), SITE(178675), t270389, uint32_t(3)); }); }); invoke(t270390, NM(76), SITE(178676), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {Value(10.0), listed({listed({Value(4.4), TX(2973), TX(16931)})}), Value(array()), Value(function(w20353, "at", 1, {P16_109323, w_109324}, 0))});
}
// function 169802
Value w20355(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109325 = c.fn->held_()[0];  Value p2_109330 = c[0]; 
return ({ const Value t270400[] = {p2_109330, made(SHAPE(2652), {t_109325, Value((less(t_109325, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1837, undefined, t270400, uint32_t(2)); });
}
// function 170773
Value w20501(const Call& c) { (void)c;     Value l_109718 = c[0]; 
return element(l_109718, 2.0);
}
// settle 170903
Value w20521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_109762 = ({ const Value t271883 = get(self, NM(80), SITE(180056)); truthy(t271883) ? t271883 : made(SHAPE(2737), {Value(1.0), Value(({ const double t271881 = (num(get(get(self, NM(1383), SITE(180057)), NM(4), SITE(180058))) / 2.0); truthy(t271881) ? t271881 : 0.0; })), Value(({ const double t271882 = (num(get(get(self, NM(1383), SITE(180059)), NM(209), SITE(180060))) / 2.0); truthy(t271882) ? t271882 : 0.0; }))}); });
if (truthy(get(get(self, NM(1383), SITE(180061)), NM(4), SITE(180062)))) {
(void)({ const Value t271884 = global(NM(51), SITE(180063)); ({ const Value t271885[] = {get(self, NM(1383), SITE(180064)), made(SHAPE(2743), {get(g_109762, NM(146), SITE(180065)), get(g_109762, NM(7), SITE(180066)), get(g_109762, NM(8), SITE(180067)), Value(true)})}; invoke(t271884, NM(459), SITE(180068), t271885, uint32_t(2)); }); });
}
return undefined;
}
// function 171519
Value w20645(const Call& c) { (void)c;   const Value f3_110120 = c.fn->held_()[0];  Value x_110121 = c[0]; 
return Value(equal(get(x_110121, NM(208), SITE(181250)), f3_110120));
}
// back 171626
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value p_110169 = c[0]; Value P16_110170 = c[1]; 
double x_110171 = (num(get(P16_110170, NM(332), SITE(181321))) - 0.95);
(void)({ const Value t273163[] = {p_110169, Value(x_110171), Value(0.02), Value(0.5), Value(0.42), TX(17032)}; call(G.carton_5713, undefined, t273163, uint32_t(6)); });
(void)({ const Value t273164[] = {p_110169, Value((x_110171 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17033)}; call(G.carton_5713, undefined, t273164, uint32_t(6)); });
(void)({ const Value t273165[] = {p_110169, Value((x_110171 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17034)}; call(G.carton_5713, undefined, t273165, uint32_t(6)); });
(void)({ const Value t273166 = p_110169; ({ const Value t273167[] = {Value((x_110171 + 0.16)), Value(0.78), Value(function(w20663, "", 1, {}, 2))}; invoke(t273166, NM(463), SITE(181322), t273167, uint32_t(3)); }); });
return undefined;
}
// S35 171819
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value t_110247 = c[0]; Value a2_110248 = c[1]; Value b_110249 = c[2]; 
return ({ const Value t273269[] = {Value(({ double t273270 = (num(t_110247) - num(a2_110248)); (t273270 / (num(b_110249) - num(a2_110248))); }))}; call(G.ease22_5730, undefined, t273269, uint32_t(1)); });
}
// function 172260
Value w20763(const Call& c) { (void)c;   const Value o_110400 = c.fn->held_()[0];  Value x_110401 = c[0]; Value k_110402 = c[1]; 
return f933(x_110401, TX(1377), Value(0.0), Value(0.0), k_110402, ({ Obj* t273732 = object(2); t273732->put(NM(4), Value(1.0)); copyInto(t273732, o_110400); Value{t273732}; }));
}
// tractor 172302
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value p_110463 = c[0]; Value t273791 = c[1]; if (t273791.undef()) t273791 = Value(object()); Value o_110464 = t273791; 
Value red_110465 = ({ const Value t273792 = get(o_110464, NM(24), SITE(181804)); truthy(t273792) ? t273792 : TX(17092); }); Value cream_110466 = TX(17093);
(void)({ const Value t273793 = p_110463; ({ const Value t273794[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5688)}; invoke(t273793, NM(259), SITE(181805), t273794, uint32_t(2)); }); });
(void)({ const Value t273795 = p_110463; ({ const Value t273796[] = {TX(17094), red_110465}; invoke(t273795, NM(253), SITE(181806), t273796, uint32_t(2)); }); });
(void)({ const Value t273797 = p_110463; ({ const Value t273798[] = {TX(17095), TX(4610)}; invoke(t273797, NM(253), SITE(181807), t273798, uint32_t(2)); }); });
for (Walk t273799(listed({Value(0.86), Value(0.97), Value(1.08)})); t273799.next();) { Value y_110473 = t273799.now();
(void)({ const Value t273800 = p_110463; ({ const Value t273801[] = {listed({listed({Value(1.1), y_110473}), listed({Value(2.05), y_110473})}), TX(17096), Value(0.03)}; invoke(t273800, NM(210), SITE(181808), t273801, uint32_t(3)); }); });
}
(void)({ const Value t273802 = p_110463; ({ const Value t273803[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5688), Value(0.07)}; invoke(t273802, NM(290), SITE(181809), t273803, uint32_t(3)); }); });
(void)({ const Value t273804 = p_110463; ({ const Value t273805[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4610), Value(0.04)}; invoke(t273804, NM(290), SITE(181810), t273805, uint32_t(3)); }); });
(void)({ const Value t273806 = p_110463; ({ const Value t273807[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5758, Value(0.05)}; invoke(t273806, NM(210), SITE(181811), t273807, uint32_t(3)); }); });
(void)({ const Value t273808 = p_110463; ({ const Value t273809[] = {TX(17097), TX(4610)}; invoke(t273808, NM(253), SITE(181812), t273809, uint32_t(2)); }); });
(void)({ const Value t273810 = p_110463; ({ const Value t273811[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4610), Value(0.06)}; invoke(t273810, NM(210), SITE(181813), t273811, uint32_t(3)); }); });
(void)f20776(0.0, 0.72, 16.0, p_110463, cream_110466, red_110465, o_110464);
(void)f20776(2.05, 0.4, 12.0, p_110463, cream_110466, red_110465, o_110464);
(void)({ const Value t273812 = p_110463; ({ const Value t273813[] = {TX(17098), red_110465}; invoke(t273812, NM(253), SITE(181814), t273813, uint32_t(2)); }); });
(void)({ const Value t273814 = p_110463; ({ const Value t273815[] = {Value(2.5), Value(1.2), Value(0.09), TX(17099)}; invoke(t273814, NM(150), SITE(181815), t273815, uint32_t(4)); }); });
return undefined;
}
// function 175810
Value w21253(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112345 = c.fn->held_()[0];  Value x_112349 = c[0]; Value k_112350 = c[1]; 
return ({ double t278720 = (num(k_112350) * 0.84); f894(x_112349, TX(1326), Value(0.0), Value(0.0), Value(t278720), made(SHAPE(2840), {t_112345, Value((-1.0)), Value(function(w21254, "tint", 1, {}, 2)), Value(3.0), Value(({ double t278719 = (0.5 * num(({ const Value t278717[] = {t_112345, Value(2.2), Value(3.0)}; call(G.st3_5844, undefined, t278717, uint32_t(3)); }))); (t278719 * (1.0 - num(({ const Value t278718[] = {t_112345, Value(5.0), Value(6.0)}; call(G.st3_5844, undefined, t278718, uint32_t(3)); })))); })), Value(1.2)})); });
}
// live 176019
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value p_112428 = c[0]; Value t_112429 = c[1]; 
double X_112430 = 0.74; double Y_112431 = 0.022; double W9_112432 = 0.52; double H6_112433 = 0.375; Value u_112434 = ({ const Value t278986[] = {t_112429, Value(1.1), Value(2.3)}; call(G.st3_5844, undefined, t278986, uint32_t(3)); }); double c2_112435 = std::cos((M_PI * num(u_112434)));
(void)({ const Value t278987 = p_112428; ({ const Value t278988[] = {listed({listed({Value(((X_112430 - W9_112432) + 0.01)), Value((Y_112431 - 0.008))}), listed({Value(((X_112430 + W9_112432) + 0.01)), Value((Y_112431 - 0.008))}), listed({Value(((X_112430 + W9_112432) + 0.01)), Value(((Y_112431 + H6_112433) - 0.01))}), listed({Value(((X_112430 - W9_112432) + 0.01)), Value(((Y_112431 + H6_112433) - 0.01))})}), TX(17612), Value(0.0)}; invoke(t278987, NM(259), SITE(185023), t278988, uint32_t(3)); }); });
Value left_112436 = Value(function(w21288, "left", 1, {Value(W9_112432), Value(H6_112433)}, 2)); Value eleven_112437 = Value(function(w21290, "eleven", 1, {Value(W9_112432), Value(H6_112433)}, 2));
Value front6_112438 = Value(function(w21293, "front6", 1, {Value(W9_112432), Value(H6_112433)}, 2));

if (less(u_112434, Value(1.0), 3)) {
(void)({ const Value t278989 = p_112428; ({ const Value t278990[] = {Value((X_112430 - W9_112432)), Value(Y_112431), left_112436}; invoke(t278989, NM(463), SITE(185024), t278990, uint32_t(3)); }); });
} else {
(void)({ const Value t278991 = p_112428; ({ const Value t278992[] = {Value((X_112430 - W9_112432)), Value(Y_112431), Value(function(w21296, "", 1, {Value(W9_112432), Value(H6_112433), Value(Y_112431)}, 2))}; invoke(t278991, NM(463), SITE(185025), t278992, uint32_t(3)); }); });
}
(void)f21295(1.0, eleven_112437, p_112428, X_112430, Y_112431);
if (less(u_112434, Value(1.0), 0)) {
{
if ((c2_112435 > 0.0)) {
(void)f21295(Jmax(0.01, c2_112435), front6_112438, p_112428, X_112430, Y_112431);
} else {
(void)({ const Value t278993 = p_112428; ({ const Value t278994[] = {Value((X_112430 + (c2_112435 * W9_112432))), Value(Y_112431), left_112436, Value(0.0), Value(Jmax(0.01, (-c2_112435))), Value(1.0)}; invoke(t278993, NM(463), SITE(185026), t278994, uint32_t(6)); }); });
}
(void)({ const Value t278995 = p_112428; ({ const Value t278996[] = {Value(Jmin(X_112430, (X_112430 + (c2_112435 * W9_112432)))), Value(Y_112431), Value((std::fabs(c2_112435) * W9_112432)), Value(H6_112433), glue({TX(17727), Value((0.28 * (1.0 - std::fabs(c2_112435)))), TX(22)}), Value(0.0)}; invoke(t278995, NM(165), SITE(185027), t278996, uint32_t(6)); }); });
}
}
Value n3_112440 = ({ const Value t278997[] = {Value(((num(t_112429) - 4.1) / 1.1))}; call(G.clamp52_5888, undefined, t278997, uint32_t(1)); });
if (less(n3_112440, Value(0.0), 1)) {
{
Value P16_112455 = Value(array());
{ double i_112456 = 0.0;
for (; ({ double t278999 = i_112456; (t278999 <= (40.0 * num(n3_112440))); }); (i_112456 = (i_112456 + 1.0))) {
{
double a2_112457 = (0.75 - ((i_112456 / 40.0) * 6.7));
(void)({ const Value t279000 = P16_112455; ({ const Value t279001[] = {listed({Value((((X_112430 + 0.285) + (0.136 * std::cos(a2_112457))) + (0.003 * num(({ const Value t279002[] = {Value(i_112456)}; call(G.sin9_5892, undefined, t279002, uint32_t(1)); }))))), Value((((Y_112431 + 0.199) + (0.113 * std::sin(a2_112457))) + ((0.004 * i_112456) / 40.0)))})}; invoke(t279000, NM(2), SITE(185028), t279001, uint32_t(1)); }); });
}
} }
(void)({ const Value t279003 = p_112428; ({ const Value t279004[] = {P16_112455, TX(17092), Value(0.006)}; invoke(t279003, NM(210), SITE(185029), t279004, uint32_t(3)); }); });
}
}
return undefined;
}
// FACE3 176189
Value w21318(const Call& c) { (void)c;     Value f3_112527 = c[0]; 
double n3_112528 = (0.115 + ((0.035 * (num(get(f3_112527, NM(720), SITE(185210))) - 1.0)) * 4.0)); double b_112529 = (truthy(get(f3_112527, NM(208), SITE(185211))) ? 0.37 : 0.39); Value s2_112530 = get(f3_112527, NM(1176), SITE(185212)); double j_112531 = (truthy(get(f3_112527, NM(172), SITE(185214))) ? (0.05 * num(get(f3_112527, NM(172), SITE(185213)))) : 0.0);
return glue({TX(17753), Value((b_112529 + 0.01)), TX(1757), Value(b_112529), TX(17754), Value((b_112529 - 0.045)), TX(17755), Value((b_112529 - 0.02)), TX(17756), Value((b_112529 + (n3_112528 * 0.55))), TX(17757), Value((b_112529 + n3_112528)), TX(249), Value(((-0.115) - (0.025 * num(s2_112530)))), TX(479), Value(((b_112529 + n3_112528) + 0.005)), TX(249), Value(((-0.16) - (0.02 * num(s2_112530)))), TX(249), Value((b_112529 + 0.015)), TX(249), Value(((-0.165) - (0.008 * num(s2_112530)))), TX(479), Value((b_112529 + 0.028)), TX(17758), Value(((b_112529 + 0.042) - (0.02 * num(s2_112530)))), TX(17759), Value((b_112529 + 0.02)), TX(17760), Value((b_112529 - 0.002)), TX(17761), Value(((b_112529 + 0.04) - (0.016 * num(s2_112530)))), TX(17762), Value(((b_112529 + 0.02) - (0.015 * num(s2_112530)))), TX(17763), Value((b_112529 - 0.025)), TX(17764), Value((b_112529 - 0.008)), TX(17765), Value((b_112529 + 0.03)), TX(17766), Value((b_112529 - 0.03)), TX(249), Value(((-0.5) - (0.01 * num(s2_112530)))), TX(17767), Value(((-0.54) - j_112531)), TX(17768), Value((((-0.485) - j_112531) - (0.03 * num(s2_112530)))), TX(479), Value((0.09 + (0.03 * num(s2_112530)))), TX(249), Value(((-0.5) - j_112531)), TX(249), Value((0.12 + (0.02 * num(s2_112530)))), TX(17769)});
}
// function 176557
Value w21345(const Call& c) { (void)c;   const Value x02_112658 = c.fn->held_()[0]; const Value x12_112660 = c.fn->held_()[1]; const Value y02_112659 = c.fn->held_()[2]; const Value y12_112661 = c.fn->held_()[3]; const Value sag_112662 = c.fn->held_()[4];  Value __112667 = c[0]; Value i_112668 = c[1]; 
return f21344((num(i_112668) / 20.0), x02_112658, x12_112660, y02_112659, y12_112661, sag_112662);
}
// hand5 176843
Value w21393(const Call& c) { (void)c;     Value p_112823 = c[0]; Value s2_112824 = c[1]; Value a2_112825 = c[2]; Value b_112826 = c[3]; Value size2_112827 = c[4]; Value t279844 = c[5]; if (t279844.undef()) t279844 = TX(17874); Value c2_112828 = t279844; Value t279845 = c[6]; if (t279845.undef()) t279845 = Value(0.0); Value rot_112829 = t279845; 
return ({ const Value t279846 = p_112823; ({ const Value t279847[] = {a2_112825, b_112826, Value(function(w21394, "", 1, {size2_112827, c2_112828, s2_112824}, 2)), rot_112829}; invoke(t279846, NM(463), SITE(185525), t279847, uint32_t(4)); }); });
}
// over 177266
Value w21471(const Call& c) { (void)c;     Value p_112996 = c[0]; 
(void)({ const Value t280464 = p_112996; ({ const Value t280465[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t280464, NM(245), SITE(185779), t280465, uint32_t(5)); }); });
(void)({ const Value t280466 = p_112996; ({ const Value t280467[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280466, NM(245), SITE(185780), t280467, uint32_t(5)); }); });
return undefined;
}
// railheld 177294
Value w21476(const Call& c) { (void)c;      
return f6356(1.0);
}
// live 177433
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value p_113065 = c[0]; Value t_113066 = c[1]; Value q2_113067 = c[2]; 
(void)({ const Value t280668 = p_113065; ({ const Value t280669[] = {Value(4.1), Value((-0.05)), Value(function(w21501, "", 1, {}, 2))}; invoke(t280668, NM(463), SITE(185858), t280669, uint32_t(3)); }); });
(void)({ const Value t280670 = q2_113067; ({ const Value t280671[] = {p_113065, t_113066, TX(2543), Value(4.1), made(SHAPE(2891), {TX(1275), TX(1033), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t280670, NM(2057), SITE(185859), t280671, uint32_t(6)); }); });
(void)({ const Value t280672 = q2_113067; ({ const Value t280673[] = {p_113065, t_113066, TX(14627), Value(2.0), made(SHAPE(2892), {TX(1290), Value((truthy(get(q2_113067, NM(1066), SITE(185860))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t280672, NM(2057), SITE(185861), t280673, uint32_t(6)); }); });
(void)({ const Value t280674 = q2_113067; ({ const Value t280675[] = {p_113065, t_113066, TX(15284), Value(0.65), made(SHAPE(578), {TX(1103)}), Value((-0.1))}; invoke(t280674, NM(2057), SITE(185862), t280675, uint32_t(6)); }); });
(void)({ const Value t280676 = q2_113067; ({ const Value t280677[] = {p_113065, t_113066, TX(3407), Value(1.3), made(SHAPE(578), {TX(1290)}), Value((-0.14))}; invoke(t280676, NM(2057), SITE(185863), t280677, uint32_t(6)); }); });
(void)({ const Value t280678 = q2_113067; ({ const Value t280679[] = {p_113065, t_113066, TX(14792), Value(2.8), made(SHAPE(1082), {TX(1290), Value(1.0)}), Value((-0.08))}; invoke(t280678, NM(2057), SITE(185864), t280679, uint32_t(6)); }); });
(void)({ const Value t280680 = q2_113067; ({ const Value t280681[] = {p_113065, t_113066, TX(14796), Value(3.35), (truthy(({ const Value t280682 = get(q2_113067, NM(158), SITE(185865)); ({ const Value t280683[] = {TX(3061)}; invoke(t280682, NM(58), SITE(185866), t280683, uint32_t(1)); }); })) ? made(SHAPE(1670), {Value((-1.0)), TX(1275), TX(1033)}) : made(SHAPE(1347), {Value(1.0), TX(87)})), Value((-0.14))}; invoke(t280680, NM(2057), SITE(185867), t280681, uint32_t(6)); }); });
Value held6_113068 = ({ const Value t280684 = get(q2_113067, NM(158), SITE(185868)); ({ const Value t280685[] = {TX(14841)}; invoke(t280684, NM(58), SITE(185869), t280685, uint32_t(1)); }); });
(void)({ const Value t280686 = q2_113067; ({ const Value t280687[] = {p_113065, t_113066, TX(2545), Value(6.25), made(SHAPE(1092), {Value((truthy(({ const bool t280692 = ({ Value t280691 = ({ Value t280689; t280689 = ({ const Value t280690 = get(q2_113067, NM(491), SITE(185870)); if (t280690.none()) goto L280688; get(t280690, NM(2066), SITE(185871)); }); L280688: t280689; }); !equal(t280691, ({ 0.0; undefined; })); }); t280692 ? Value(t280692) : held6_113068; })) ? 1.0 : (-1.0))), (truthy(held6_113068) ? TX(1269) : TX(1290)), Value(1.0)}), Value((-0.1))}; invoke(t280686, NM(2057), SITE(185872), t280687, uint32_t(6)); }); });
(void)({ const Value t280693 = q2_113067; ({ const Value t280694[] = {p_113065, t_113066, TX(2544), Value((truthy(held6_113068) ? 7.15 : 7.35)), made(SHAPE(2893), {Value((-1.0)), (truthy(held6_113068) ? TX(1269) : TX(87)), Value(9.2)}), Value((-0.12))}; invoke(t280693, NM(2057), SITE(185873), t280694, uint32_t(6)); }); });
if (truthy(held6_113068)) {
{
(void)({ const Value t280695 = p_113065; ({ const Value t280696[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1764), G.INK22_5942, Value(0.01)}; invoke(t280695, NM(165), SITE(185874), t280696, uint32_t(7)); }); });
(void)({ const Value t280697 = p_113065; ({ const Value t280698[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1764), G.INK22_5942, Value(0.01)}; invoke(t280697, NM(165), SITE(185875), t280698, uint32_t(7)); }); });
}
}
return undefined;
}
// salt 177552
Value w21517(const Call& c) { (void)c;      
return made(SHAPE(2902), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4807), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21518, "back", 3, {}, 2)), Value(function(w21519, "live", 3, {}, 2))});
}
// live 177564
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value p_113114 = c[0]; Value t_113115 = c[1]; Value q2_113116 = c[2]; 
if (truthy(get(q2_113116, NM(997), SITE(185939)))) {
(void)({ const Value t280844[] = {p_113114, get(q2_113116, NM(997), SITE(185940)), Value(5.3), Value(1.0)}; call(G.auto_5901, undefined, t280844, uint32_t(4)); });
}
(void)({ const Value t280845 = p_113114; ({ const Value t280846[] = {Value(1.5), Value(0.0), Value(function(w21520, "", 1, {}, 2))}; invoke(t280845, NM(463), SITE(185941), t280846, uint32_t(3)); }); });
(void)({ const Value t280847 = q2_113116; ({ const Value t280848[] = {p_113114, t_113115, TX(2545), Value(1.52), made(SHAPE(2903), {Value(1.0), TX(1358), TX(966), Value(1.0)})}; invoke(t280847, NM(2057), SITE(185942), t280848, uint32_t(5)); }); });
return undefined;
}
// function 177636
Value w21532(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113149 = c[0]; 
(void)({ const Value t280970 = p2_113149; ({ const Value t280971[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4152), G.INK22_5942, Value(0.04)}; invoke(t280970, NM(165), SITE(185994), t280971, uint32_t(7)); }); });
(void)({ const Value t280972 = p2_113149; ({ const Value t280973[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18073)}; invoke(t280972, NM(252), SITE(185995), t280973, uint32_t(5)); }); });
return undefined;
}
// MUG 177793
Value w21552(const Call& c) { (void)c;     Value p_113221 = c[0]; Value a2_113222 = c[1]; Value b_113223 = c[2]; Value c2_113224 = c[3]; Value t281102 = c[4]; if (t281102.undef()) t281102 = Value(1.0); Value s2_113225 = t281102; 
return ({ const Value t281103 = p_113221; ({ const Value t281104[] = {a2_113222, b_113223, Value(function(w21553, "", 1, {c2_113224}, 2)), Value(0.0), s2_113225}; invoke(t281103, NM(463), SITE(186064), t281104, uint32_t(5)); }); });
}
// live 178463
Value w21700(const Call& c) { Globals& G = *now_; (void)c;     Value p_113681 = c[0]; Value t_113682 = c[1]; Value q3_113683 = c[2]; 
double j_113684 = (truthy(get(q3_113683, NM(557), SITE(186571))) ? 0.0 : ({ double t282205 = (std::fabs(num(({ const Value t282203[] = {Value((num(t_113682) * 7.0))}; call(G.sin11_5945, undefined, t282203, uint32_t(1)); }))) * 0.012); (t282205 * (0.6 + (0.4 * num(({ const Value t282204[] = {Value((num(t_113682) * 0.9))}; call(G.sin11_5945, undefined, t282204, uint32_t(1)); }))))); }));
(void)({ double t282209 = ((num(({ const Value t282206[] = {q3_113683, Value(1.2)}; call(G.pit2_5989, undefined, t282206, uint32_t(2)); })) - 0.12) + j_113684); f6343(p_113681, TX(2545), 0.54, Value(t282209), 1.2, made(SHAPE(2934), {t_113682, TX(1269), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4761), TX(4761), Value(function(w21701, "what", 1, {}, 2)), TX(4734), ((Jmod(num(t_113682), 5.0) < 3.0) ? TX(4714) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t282207 = q3_113683; ({ const Value t282208[] = {TX(2545), t_113682}; invoke(t282207, NM(2359), SITE(186572), t282208, uint32_t(2)); }); }), Value(!truthy(get(q3_113683, NM(557), SITE(186573)))), Value(0.0)})); });
(void)({ const Value t282210 = p_113681; ({ const Value t282211[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113683, NM(227), SITE(186574))) * 0.16)), TX(18146), G.INK22_5942, Value(0.0), Value(0.005)}; invoke(t282210, NM(165), SITE(186575), t282211, uint32_t(8)); }); });
(void)({ const Value t282212 = p_113681; ({ const Value t282213[] = {Value((-0.1)), Value(((num(get(q3_113683, NM(227), SITE(186576))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5628), Value(0.0)}; invoke(t282212, NM(165), SITE(186577), t282213, uint32_t(6)); }); });
return undefined;
}
// does 178633
Value w21734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113779 = c[0]; 
for (Walk t282452(({ const Value t282453 = s2_113779; ({ const Value t282454[] = {TX(249)}; invoke(t282453, NM(20), SITE(186736), t282454, uint32_t(1)); }); })); t282452.next();) { Value q2_113780 = t282452.now();
{
const Value t282457 = listOf(({ const Value t282455 = q2_113780; ({ const Value t282456[] = {TX(147)}; invoke(t282455, NM(20), SITE(186737), t282456, uint32_t(1)); }); })); Value who3_113781 = element(t282457, 0.0); Value what_113782 = element(t282457, 1.0);
(void)({ const Value t282458 = what_113782; put(get(self, NM(4139), SITE(186738)), who3_113781, t282458); t282458; });
(void)({ const Value t282460 = get(self, NM(491), SITE(186739)); const Value t282461 = who3_113781; Value t282459 = element(t282460, t282461); if (t282459.none()) { t282459 = get(self, NM(160), SITE(186740)); put(t282460, t282461, t282459); } t282459; });
if (({ Value t282463 = ({ const Value t282462[] = {who3_113781}; call(G.LOOK7_5949, undefined, t282462, uint32_t(1)); }); !equal(t282463, get(G.LOOKS5_5649, NM(1057), SITE(186741))); })) {
(void)({ Value t282465; t282465 = ({ const Value t282466 = get(self, NM(590), SITE(186742)); if (t282466.none()) goto L282464; ({ const Value t282467[] = {who3_113781}; invoke(t282466, NM(246), SITE(186743), t282467, uint32_t(1)); }); }); L282464: t282465; });
}
}
}
return undefined;
}
// function 179254
Value w21830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283383 = self; ({ const Value t283384[] = {Value(true)}; invoke(t283383, NM(339), SITE(187720), t283384, uint32_t(1)); }); });
}
// function 179439
Value w21849(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114007 = c.fn->held_()[0];  Value c2_114018 = c[0]; 
return ({ const Value t283609 = get(e_114007, NM(39), SITE(188017)); ({ const Value t283610[] = {({ const Value t283611[] = {get(c2_114018, NM(148), SITE(188018))}; call(G.ours2_5098, undefined, t283611, uint32_t(1)); })}; invoke(t283609, NM(311), SITE(188019), t283610, uint32_t(1)); }); });
}
// bestKey 179903
Value w22014(const Call& c) { Globals& G = *now_; (void)c;     Value i_114369 = c[0]; Value t284719 = c[1]; if (t284719.undef()) t284719 = TX(18629); Value list5_114370 = t284719; 
Value m3_114371 = lengthOf(({ const Value t284720[] = {get(G.S36_6058, NM(454), SITE(189098)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.changed_4431, undefined, t284720, uint32_t(2)); }), SITE(189099));
return ({ Value t284724 = ({ Value t284723 = ({ Value t284721 = add(list5_114370, i_114369); add(t284721, (equal(get(G.S36_6058, NM(1377), SITE(189101)), Value(2.0)) ? TX(2) : add(TX(2888), get(G.S36_6058, NM(1377), SITE(189100))))); }); add(t284723, ((equal(get(G.S36_6058, NM(454), SITE(189103)), Value(2.0)) && !truthy(m3_114371)) ? TX(2) : ({ Value t284722 = add(TX(18630), get(G.S36_6058, NM(454), SITE(189102))); add(t284722, (truthy(m3_114371) ? TX(346) : TX(2))); }))); }); add(t284724, call(G.under13_6062, undefined, nullptr, uint32_t(0))); });
}
// function 179936
Value w22023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114383 = c[0]; 
return Value(({ Value t284769 = get(c2_114383, NM(148), SITE(189155)); equal(t284769, get(G.S36_6058, NM(148), SITE(189156))); }));
}
// keepTank 180054
Value w22031(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t284798 = get(G.tanks_6079, NM(54), SITE(189193)); !equal(t284798, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6079, NM(54));
(void)({ const Value t284799 = G.store4_4797; ({ const Value t284800[] = {TX(18636), G.tanks_6079}; invoke(t284799, NM(206), SITE(189194), t284800, uint32_t(2)); }); });
}
}
return undefined;
}
// togThree 181396
Value w22189(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_6058, NM(353), SITE(190143)), TX(2874)) && !equal(get(G.S36_6058, NM(353), SITE(190144)), TX(39)))) {
return undefined;
}
if (truthy(({ const bool t285795 = equal(get(G.S36_6058, NM(353), SITE(190145)), TX(2874)); !t285795 ? Value(t285795) : call(G.stands4_6161, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6169, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t285796 = G.tour_6350; ({ const Value t285797[] = {Value(!truthy(get(G.tour_6350, NM(1762), SITE(190146))))}; invoke(t285796, NM(1026), SITE(190147), t285797, uint32_t(1)); }); });
(void)f6423();
return undefined;
}
// function 181614
Value w22241(const Call& c) { Globals& G = *now_; (void)c;   const Value v_114636 = c.fn->held_()[0];  Value e_114637 = c[0]; 
return ({ const Value t285964[] = {element(e_114637, 0.0), v_114636}; call(G.isOn_6277, undefined, t285964, uint32_t(2)); });
}
// doing 181712
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114718 = c[0]; 
return ({ const Value t286322 = ({ const Value t286320 = G.ACTIONS_5024; ({ const Value t286321[] = {Value(function(w22293, "", 1, {c2_114718}, 2))}; invoke(t286320, NM(53), SITE(190607), t286321, uint32_t(1)); }); }); ({ const Value t286323[] = {Value(function(w22294, "", 1, {}, 2))}; invoke(t286322, NM(16), SITE(190608), t286323, uint32_t(1)); }); });
}
// function 181777
Value w22320(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_6317, NM(1096), SITE(190747)))) {
(void)call(G.untag_6322, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// saved 182394
Value w22409(const Call& c) { Globals& G = *now_; (void)c;     Value i_114853 = c[0]; 
return ({ const Value t287037 = G.store4_4797; ({ const Value t287038[] = {add(TX(14102), i_114853), Value(object())}; invoke(t287037, NM(203), SITE(191180), t287038, uint32_t(2)); }); });
}
// levelName 182394
Value w22411(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287040[] = {get(G.S36_6058, NM(454), SITE(191183)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.levelName_4432, undefined, t287040, uint32_t(2)); });
}
// tel 182397
Value w22413(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_6039, NM(581), SITE(191185));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w167, "germanykit.js:33 smoke"},
{(const void*)w172, "germanykit.js:50 function"},
{(const void*)f194, "waterface.js:31 lake"},
{(const void*)w202, "waterface.js:43 function"},
{(const void*)w213, "germanyview.js:108 function"},
{(const void*)w414, "road.js:38 function"},
{(const void*)f434, "road.js:52 owns"},
{(const void*)f531, "bodylight.js:18 make6"}, {(const void*)w531, "bodylight.js:18 make6"},
{(const void*)f599, "carart.js:1243 f3"},
{(const void*)w609, "carart.js:1297 function"},
{(const void*)w610, "carart.js:1297 function"},
{(const void*)f650, "carart.js:1390 sitter"},
{(const void*)f652, "carart.js:1394 pane10"},
{(const void*)f660, "carart.js:1412 grade"},
{(const void*)w682, "carart.js:1469 function"},
{(const void*)w731, "roadcars.js:171 function"},
{(const void*)f749, "massif.js:7 peak2"},
{(const void*)f779, "figure.js:159 area5"}, {(const void*)w779, "figure.js:159 area5"},
{(const void*)w862, "figure.js:212 tray"},
{(const void*)f900, "fauna.js:156 headAt"},
{(const void*)f918, "fauna.js:194 hump2"},
{(const void*)w925, "fauna.js:199 function"},
{(const void*)w994, "roadyard.js:18 function"},
{(const void*)g1256, "stationlocal.js:113 function"}, {(const void*)w1256, "stationlocal.js:113 function"},
{(const void*)w1298, "stationlocal.js:134 function"},
{(const void*)g1371, "stationwild.js:19 function"}, {(const void*)w1371, "stationwild.js:19 function"},
{(const void*)w1397, "stationwild.js:30 function"},
{(const void*)w1428, "stationwild.js:42 function"},
{(const void*)g1440, "stationwild.js:51 function"}, {(const void*)w1440, "stationwild.js:51 function"},
{(const void*)g1452, "stationwild.js:55 function"}, {(const void*)w1452, "stationwild.js:55 function"},
{(const void*)g1469, "stationwild.js:58 function"}, {(const void*)w1469, "stationwild.js:58 function"},
{(const void*)g1559, "stationrest.js:65 function"}, {(const void*)w1559, "stationrest.js:65 function"},
{(const void*)g1629, "stationmoonrest.js:44 function"}, {(const void*)w1629, "stationmoonrest.js:44 function"},
{(const void*)w1675, "stationmoon.js:20 function"},
{(const void*)g1681, "stationmoon.js:25 function"}, {(const void*)w1681, "stationmoon.js:25 function"},
{(const void*)g1690, "stationmoon.js:28 function"}, {(const void*)w1690, "stationmoon.js:28 function"},
{(const void*)w1694, "stationmoon.js:30 function"},
{(const void*)w1721, "stationmoon.js:35 function"},
{(const void*)f1759, "africabeasts.js:93 leg3"},
{(const void*)w1792, "cloudpaint.js:13 function"},
{(const void*)f1815, "clouds.js:100 h4"},
{(const void*)f2114, "roadview.js:373 h22"},
{(const void*)f2136, "roadview.js:400 p"},
{(const void*)w2272, "roadview.js:663 function"},
{(const void*)w2299, "roadview.js:694 function"},
{(const void*)f2385, "roadview.js:205 fade"},
{(const void*)f2404, "roadview.js:220 seaAt"}, {(const void*)w2404, "roadview.js:220 seaAt"},
{(const void*)f2450, "roadview.js:626 back5"}, {(const void*)w2450, "roadview.js:626 back5"},
{(const void*)w2496, "roadview.js:878 function"},
{(const void*)w2556, "nevadaview.js:78 function"},
{(const void*)f2573, "nevadaview.js:124 ledges"},
{(const void*)f2633, "nevadaland.js:71 dumps"},
{(const void*)w2635, "nevadaland.js:71 function"},
{(const void*)f2641, "nevadaland.js:90 Yb"},
{(const void*)w2657, "nevadaland.js:129 function"},
{(const void*)f2802, "africaview.js:126 at15"},
{(const void*)w2832, "stalls.js:55 function"},
{(const void*)w2962, "asiaplaces.js:94 function"},
{(const void*)f2969, "asiaplaces.js:112 shops"},
{(const void*)f3099, "floridaplaces.js:56 r"},
{(const void*)f3100, "floridaplaces.js:56 H6"},
{(const void*)w3157, "moonlock.js:46 function"},
{(const void*)w3240, "mooncity.js:97 function"},
{(const void*)f3347, "mooncity.js:203 pave"},
{(const void*)f3439, "moonlockview.js:99 slab"},
{(const void*)w3446, "moonlockview.js:108 tone"},
{(const void*)f3496, "dreamview.js:88 glassdome"},
{(const void*)f3536, "japankit.js:144 at15"},
{(const void*)w3757, "japansights.js:90 function"},
{(const void*)f3786, "japanlittles.js:46 one9"},
{(const void*)w3966, "earth.js:83 function"},
{(const void*)f4000, "earth.js:113 rows4"},
{(const void*)w4053, "gallery.js:21 function"},
{(const void*)f4121, "fans.js:32 X"},
{(const void*)w4154, "sites.js:319 function"},
{(const void*)f4188, "mend.js:17 lines5"},
{(const void*)f4191, "mend.js:19 area5"},
{(const void*)w4193, "mend.js:19 function"},
{(const void*)f4288, "form3.js:84 go4"},
{(const void*)w4297, "form3.js:102 function"},
{(const void*)f4305, "form3.js:112 faces2"},
{(const void*)f4345, "form3.js:119 skin3"},
{(const void*)f4466, "lineup.js:15 plate6"},
{(const void*)f4578, "meet.js:128 line9"},
{(const void*)f4635, "cliffs.js:17 tone3"},
{(const void*)f4692, "skin.js:26 l"},
{(const void*)f4755, "solid.js:43 bare6"},
{(const void*)f4767, "solid.js:53 paint4"},
{(const void*)f4781, "solid.js:65 prof"},
{(const void*)w4880, "solid.js:138 function"},
{(const void*)f4958, "traffic.js:591 suited"},
{(const void*)f4978, "fleet.js:7 build7"},
{(const void*)f5190, "builder.js:101 door4"}, {(const void*)w5190, "builder.js:101 door4"},
{(const void*)f5216, "builder.js:14 here3"},
{(const void*)f5274, "builder.js:98 ev"},
{(const void*)f5308, "story.js:530 n3"}, {(const void*)w5308, "story.js:530 n3"},
{(const void*)w5311, "story.js:532 function"},
{(const void*)w5531, "career.js:900 function"},
{(const void*)f5565, "career.js:934 firstRace"},
{(const void*)w5596, "shopyard.js:26 function"},
{(const void*)f5667, "shopmarta.js:16 hang2"},
{(const void*)f5677, "shopmarta.js:26 onStand"},
{(const void*)w5790, "shopollie.js:161 view"},
{(const void*)w5940, "shopshed.js:130 function"},
{(const void*)w5973, "shopshed.js:184 at"},
{(const void*)f5985, "shopshed.js:198 sink"},
{(const void*)w6024, "shopshed.js:240 function"},
{(const void*)f6184, "shopacts.js:101 fit3"}, {(const void*)w6184, "shopacts.js:101 fit3"},
{(const void*)f6235, "shopvoice.js:78 go4"},
{(const void*)f6293, "shopbig.js:23 dx"},
{(const void*)f6306, "shopbig.js:39 clock4"}, {(const void*)w6306, "shopbig.js:39 clock4"},
{(const void*)f6308, "shopbig.js:40 book"}, {(const void*)w6308, "shopbig.js:40 book"},
{(const void*)w6477, "clocks.js:1 LEAST"},
{(const void*)f6535, "draw.js:114 c2"},
{(const void*)f6670, "draw.js:355 val"},
{(const void*)w6692, "dials2.js:16 function"},
{(const void*)w6734, "dials2.js:133 live"},
{(const void*)w6757, "dials2.js:193 function"},
{(const void*)w6763, "dials2.js:211 max"},
{(const void*)w6975, "dials.js:186 live"},
{(const void*)w7004, "dials.js:273 back"},
{(const void*)w7013, "dials.js:288 pos"},
{(const void*)w7249, "clocks.js:211 function"},
{(const void*)w7347, "report.js:36 look7"},
{(const void*)w7360, "report.js:47 function"},
{(const void*)w7688, "germanchurches.js:38 draw"},
{(const void*)w7702, "germanydom.js:8 shape2"},
{(const void*)w7704, "germanydom.js:11 spikes"},
{(const void*)w7851, "germanystation.js:82 function"},
{(const void*)w7908, "alpsview.js:77 gondola"},
{(const void*)f7920, "alpsview.js:85 soil"},
{(const void*)w7995, "germanysights.js:24 gasometer"},
{(const void*)w8030, "germanysights.js:99 function"},
{(const void*)w8061, "germanysights.js:155 function"},
{(const void*)w8136, "germanyland.js:139 function"},
{(const void*)w8226, "germanylittles.js:82 cafe"},
{(const void*)w8323, "loads.js:28 top"},
{(const void*)w8325, "loads.js:29 end"},
{(const void*)w8350, "carforms.js:378 function"},
{(const void*)w8486, "roadcars.js:15 function"},
{(const void*)w8652, "roadsolid.js:47 function"},
{(const void*)w8790, "traffic.js:77 broad"},
{(const void*)w8813, "traffic.js:134 want"},
{(const void*)w8819, "traffic.js:210 free"},
{(const void*)w9050, "roadside.js:58 runs"},
{(const void*)w9118, "stationroom.js:24 function"},
{(const void*)w9315, "stationrest.js:37 truck"},
{(const void*)w9516, "stationlife.js:149 outside"},
{(const void*)w9569, "stationlife.js:210 function"},
{(const void*)w9571, "stationlife.js:213 function"},
{(const void*)w9641, "stationlife.js:263 sign"},
{(const void*)w9714, "roadherd.js:47 function"},
{(const void*)w9784, "shopthings.js:1 plant"},
{(const void*)w9820, "roadage.js:59 h4"},
{(const void*)f9856, "roadage.js:97 soft42"},
{(const void*)w9888, "roadage.js:151 function"},
{(const void*)w9906, "roadage.js:171 hole"},
{(const void*)w10036, "weather.js:127 floor"},
{(const void*)w10046, "weather.js:191 function"},
{(const void*)w10055, "weather.js:214 winter"},
{(const void*)w10073, "wild.js:23 LANDSCAPE"},
{(const void*)f10107, "wild.js:83 put7"},
{(const void*)w10145, "wild.js:146 function"},
{(const void*)f10204, "weatherview.js:152 wrap2"},
{(const void*)w10282, "shopthings.js:113 radio"},
{(const void*)f10412, "roadpaint.js:9 g"},
{(const void*)w10468, "stills.js:23 old"},
{(const void*)w10485, "roadview.js:79 dyke"},
{(const void*)w10556, "alpssights.js:19 kit2"},
{(const void*)w10629, "alpsvillage.js:16 draw"},
{(const void*)w10750, "alpslittles.js:4 snowy3"},
{(const void*)w10899, "nevadaview.js:184 headframe"},
{(const void*)w11020, "nevadaland.js:26 function"},
{(const void*)w11049, "nevadaland.js:125 function"},
{(const void*)w11064, "nevadaland.js:148 function"},
{(const void*)w11124, "lap.js:18 floorOf"},
{(const void*)w11125, "nevadasights.js:5 wintry"},
{(const void*)w11322, "nevadalittles.js:64 canyonwalk"},
{(const void*)w11438, "nevadacity.js:14 ring"},
{(const void*)w11488, "nevadacity.js:146 LIGHTS"},
{(const void*)w11520, "africaplants.js:14 function"},
{(const void*)w11735, "africaview.js:46 function"},
{(const void*)w11957, "asiaview.js:76 function"},
{(const void*)w11976, "asiaview.js:214 function"},
{(const void*)w12163, "asiaplaces.js:214 function"},
{(const void*)w12261, "africaplaces.js:166 function"},
{(const void*)w12474, "asia.js:24 function"},
{(const void*)w12541, "floridaview.js:31 palmetto"},
{(const void*)f12605, "floridaview.js:199 g"},
{(const void*)w12616, "floridaview.js:214 conchbar"},
{(const void*)w12712, "floridaplaces.js:11 function"},
{(const void*)w12803, "floridaplaces.js:209 function"},
{(const void*)w12812, "floridaplaces.js:218 sugarmill"},
{(const void*)w12893, "floridacity.js:9 free"},
{(const void*)w12925, "florida.js:7 N32"},
{(const void*)w12953, "florida.js:67 species"},
{(const void*)w12990, "moonlock.js:19 spot2"},
{(const void*)w13129, "moontown.js:67 function"},
{(const void*)w13198, "mooncity.js:16 ground"},
{(const void*)w13364, "moonrest.js:9 sacks"},
{(const void*)w13369, "moonrest.js:46 resting2"},
{(const void*)w13375, "dreamview.js:9 either2"},
{(const void*)w13413, "dreamview.js:122 function"},
{(const void*)w13444, "dreamview.js:192 function"},
{(const void*)w13459, "dream.js:69 function"},
{(const void*)w13498, "japankit.js:51 function"},
{(const void*)w13503, "japankit.js:66 function"},
{(const void*)w13579, "japantokyo.js:141 oldshop"},
{(const void*)w13595, "japantokyo.js:158 cornershrineOr"},
{(const void*)w13632, "japanplaces.js:12 line3"},
{(const void*)w13735, "japanlittles.js:27 stand4"},
{(const void*)w13748, "japanlittles.js:51 vending"},
{(const void*)w13824, "japanlittles.js:124 tsunamisign"},
{(const void*)w13840, "japanlittles.js:140 photographers"},
{(const void*)w14171, "portal.js:10 over17"},
{(const void*)w14265, "sites.js:133 bars"},
{(const void*)w14266, "sites.js:134 drums"},
{(const void*)w14301, "sites.js:171 build"},
{(const void*)w14353, "mend.js:9 coat2"},
{(const void*)w14424, "moon.js:17 linesOf"},
{(const void*)w14500, "moon.js:91 function"},
{(const void*)w14660, "moon.js:201 paint"},
{(const void*)w14743, "houses.js:8 function"},
{(const void*)w14829, "skyline.js:5 florida"},
{(const void*)w14844, "scene.js:11 onGrid"},
{(const void*)w14912, "scene.js:128 ready"},
{(const void*)f14952, "scene.js:184 at15"}, {(const void*)w14952, "scene.js:184 at15"},
{(const void*)w14986, "scene.js:206 function"},
{(const void*)w15014, "scene.js:230 function"},
{(const void*)w15132, "scene.js:362 function"},
{(const void*)w15301, "traffic.js:59 line5"},
{(const void*)w15313, "traffic.js:87 nose"},
{(const void*)w15350, "traffic.js:160 spare"},
{(const void*)w15359, "traffic.js:181 nose"},
{(const void*)w15364, "traffic.js:190 back"},
{(const void*)w15380, "traffic.js:227 nose"},
{(const void*)w15446, "traffic.js:341 tape"},
{(const void*)w15494, "traffic.js:428 first"},
{(const void*)w15499, "traffic.js:434 back"},
{(const void*)w15515, "traffic.js:466 nose"},
{(const void*)w15564, "traffic.js:543 flat8"},
{(const void*)w15585, "traffic.js:589 strip2"},
{(const void*)w15604, "traffic.js:619 first"},
{(const void*)w15654, "traffic.js:674 function"},
{(const void*)w15783, "young.js:133 draw"},
{(const void*)w15787, "young.js:186 dash"},
{(const void*)w15833, "young.js:638 dash"},
{(const void*)w15835, "young.js:649 rear"},
{(const void*)w15944, "icons.js:56 rear"},
{(const void*)w15951, "icons.js:158 dash"},
{(const void*)w15977, "icons.js:470 front"},
{(const void*)f16043, "cars3.js:292 strip5"},
{(const void*)w16093, "cars2.js:308 bonnet"},
{(const void*)w16138, "hoods.js:11 pale"},
{(const void*)w16142, "hoods.js:16 function"},
{(const void*)w16191, "hoods.js:87 function"},
{(const void*)w16251, "out.js:37 rounded"},
{(const void*)w16314, "mirror.js:16 home"},
{(const void*)w16368, "moonview.js:5 function"},
{(const void*)w16376, "moonview.js:18 function"},
{(const void*)w16382, "moonview.js:44 constructor"},
{(const void*)w16450, "rubber.js:8 clear"},
{(const void*)f16472, "others.js:38 H6"}, {(const void*)w16472, "others.js:38 H6"},
{(const void*)w16500, "fall.js:15 function"},
{(const void*)w16524, "hall.js:6 before"},
{(const void*)w16551, "view.js:20 function"},
{(const void*)w16555, "view.js:27 trail"},
{(const void*)w16598, "view.js:87 tone"},
{(const void*)w16652, "room.js:22 top"},
{(const void*)w16824, "cab.js:70 function"},
{(const void*)w16907, "scene.js:149 spray"},
{(const void*)w17099, "crash.js:126 function"},
{(const void*)w17176, "strip.js:89 line"},
{(const void*)w17191, "carbook.js:16 long"},
{(const void*)w17207, "order.js:15 function"},
{(const void*)w17278, "garage.js:74 side"},
{(const void*)w17347, "crowd.js:211 react"},
{(const void*)w17474, "surroundlife.js:72 function"},
{(const void*)w17658, "surround.js:55 function"},
{(const void*)w17854, "surround.js:288 function"},
{(const void*)w17894, "station.js:92 pump"},
{(const void*)w17927, "station.js:151 fetch"},
{(const void*)w18012, "announcer.js:31 second"},
{(const void*)w18032, "announcer.js:62 function"},
{(const void*)w18114, "stage.js:4 clamp23"},
{(const void*)w18122, "stage.js:27 function"},
{(const void*)f18169, "stage.js:143 mouth2"},
{(const void*)w18199, "venue.js:39 mood"},
{(const void*)w18290, "venue.js:161 function"},
{(const void*)w18371, "tour.js:42 open"},
{(const void*)w18387, "tour.js:67 load"},
{(const void*)w18579, "pad.js:31 function"},
{(const void*)w18609, "rumble.js:14 test"},
{(const void*)w18659, "story.js:86 tease"},
{(const void*)w18722, "story.js:209 then"},
{(const void*)w18935, "career.js:81 bikey"},
{(const void*)w19010, "career.js:274 isRival"},
{(const void*)w19060, "career.js:406 function"},
{(const void*)w19092, "career.js:485 ok"},
{(const void*)w19165, "career.js:503 ok"},
{(const void*)w19211, "career.js:569 function"},
{(const void*)w19353, "career.js:960 whoHas"},
{(const void*)w19378, "career.js:989 function"},
{(const void*)w19395, "career.js:1003 function"},
{(const void*)w19406, "career.js:1007 function"},
{(const void*)w19488, "career.js:1049 diary"},
{(const void*)w19596, "shoprudy.js:67 function"},
{(const void*)w19697, "shopollie.js:1 BEAM"},
{(const void*)w19758, "shopollie.js:37 function"},
{(const void*)w19773, "shopollie.js:82 posts2"},
{(const void*)w20021, "shophome.js:85 inside10"},
{(const void*)w20052, "shophome.js:99 function"},
{(const void*)w20096, "shophome.js:138 at"},
{(const void*)w20105, "shophome.js:144 function"},
{(const void*)w20127, "shopshed.js:35 half3"},
{(const void*)w20161, "shopshed.js:69 function"},
{(const void*)w20184, "shopshed.js:101 function"},
{(const void*)w20309, "shoplife.js:24 function"},
{(const void*)w20352, "shoplife.js:37 function"},
{(const void*)w20355, "shoplife.js:37 function"},
{(const void*)w20501, "shop.js:30 function"},
{(const void*)w20521, "shop.js:52 settle"},
{(const void*)w20645, "shopdeal.js:16 function"},
{(const void*)w20662, "shopdeal.js:48 back"},
{(const void*)w20697, "shopbig.js:4 S35"},
{(const void*)w20763, "firstplaces.js:12 function"},
{(const void*)w20775, "firstplaces.js:21 tractor"},
{(const void*)w21253, "weekcard.js:170 function"},
{(const void*)w21287, "weekcard.js:190 live"},
{(const void*)w21318, "storynear.js:26 FACE3"},
{(const void*)w21345, "storyart.js:37 function"},
{(const void*)w21393, "storyart.js:85 hand5"},
{(const void*)w21471, "storyart.js:121 over"},
{(const void*)w21476, "storyart.js:124 railheld"},
{(const void*)w21500, "storyart.js:135 live"},
{(const void*)w21517, "storyart.js:142 salt"},
{(const void*)w21519, "storyart.js:142 live"},
{(const void*)w21532, "storyart.js:148 function"},
{(const void*)w21552, "storyart.js:168 MUG"},
{(const void*)w21700, "storyart.js:223 live"},
{(const void*)w21734, "storyart.js:248 does"},
{(const void*)w21830, "careerview.js:107 function"},
{(const void*)w21849, "careerview.js:140 function"},
{(const void*)w22014, "main.js:41 bestKey"},
{(const void*)w22023, "main.js:57 function"},
{(const void*)w22031, "main.js:88 keepTank"},
{(const void*)w22189, "main.js:325 togThree"},
{(const void*)w22241, "main.js:375 function"},
{(const void*)w22292, "main.js:413 doing"},
{(const void*)w22320, "main.js:436 function"},
{(const void*)w22409, "main.js:524 saved"},
{(const void*)w22411, "main.js:524 levelName"},
{(const void*)w22413, "main.js:524 tel"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
