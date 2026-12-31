#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_7524, Value ratios_7525, Value redline_7526, Value limiter_7527) { Globals& G = *now_; if (missing(limiter_7527)) limiter_7527 = Value(1.0); 
Value out10_7528 = Value(array()); double top3_7529 = (num(redline_7526) * Jmin((num(limiter_7527) * 0.975), 1.02));
{ double g_7530 = 0.0;
for (; ({ double t2 = (g_7530 + 1.0); less(Value(t2), lengthOf(ratios_7525, SITE(0)), 0); }); (g_7530 = (g_7530 + 1.0))) {
{
double step4_7531 = ({ Value t3 = element(ratios_7525, (g_7530 + 1.0)); (num(t3) / num(element(ratios_7525, g_7530))); });
double best2_7532 = 0.0;
{ double r_7533 = (num(redline_7526) * 0.5);
for (; (r_7533 < top3_7529); (void)(r_7533 = ({ double t4 = r_7533; (t4 + (num(redline_7526) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7524, NM(0), SITE(1)), get(dyno_7524, NM(1), SITE(2)), Value(r_7533)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7524, NM(0), SITE(3)), get(dyno_7524, NM(1), SITE(4)), Value((r_7533 * step4_7531))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7531)), 1); })) {
(void)(best2_7532 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7532); if (!truthy(t9)) { t9 = Value(r_7533); best2_7532 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7528; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7532; truthy(t12) ? t12 : top3_7529; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7528;
}
// beam 11139
Value w148(const Call& c) { (void)c;   Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8498 = num(c.fn->held_()[1]);  Value a2_8533 = c[0]; Value b_8534 = c[1]; Value d_8535 = c[2]; Value e_8536 = c[3]; Value w_8537 = c[4]; Value q2_8538 = c[5]; 
double l_8539 = ({ const double t1364 = ({ double t1363 = (num(d_8535) - num(a2_8533)); Jhypot(t1363, (num(e_8536) - num(b_8534))); }); truthy(t1364) ? t1364 : 1.0; }); double u_8540 = ((((num(e_8536) - num(b_8534)) / l_8539) * num(w_8537)) / 2.0); double v_8541 = ((((num(d_8535) - num(a2_8533)) / l_8539) * num(w_8537)) / 2.0);
(void)({ const Value t1365 = P15_8511->v; ({ const Value t1366[] = {listed({listed({Value((num(a2_8533) - u_8540)), add(b_8534, Value(v_8541))}), listed({Value((num(d_8535) - u_8540)), add(e_8536, Value(v_8541))}), listed({add(d_8535, Value(u_8540)), Value((num(e_8536) - v_8541))}), listed({add(a2_8533, Value(u_8540)), Value((num(b_8534) - v_8541))})}), q2_8538, Value(((m3_8498 * num(w_8537)) > 2.2))}; invoke(t1365, NM(274), SITE(929), t1366, uint32_t(3)); }); });
return undefined;
}
// function 11374
Value w171(const Call& c) { (void)c;   const Value Y_8718 = c.fn->held_()[0];  Value d_8738 = c[0]; Value i_8739 = c[1]; 
return add(element(Y_8718, i_8739), d_8738);
}
// lake 12163
Value f193(Value K_8978, Value b_8979) { Globals& G = *now_; 
const Value t2180 = K_8978; needObject(t2180); Value c2_8980 = get(t2180, NM(159), SITE(1465)); Value css12_8981 = get(t2180, NM(262), SITE(1466)); Value mixc17_8982 = get(t2180, NM(263), SITE(1467)); Value L3_8983 = get(t2180, NM(191), SITE(1468)); Value PX_8984 = get(t2180, NM(322), SITE(1469)); Value PY_8985 = get(t2180, NM(323), SITE(1470)); Value box10_8986 = get(t2180, NM(112), SITE(1471)); Value right_8987 = get(t2180, NM(326), SITE(1472)); Value f3_8988 = get(t2180, NM(201), SITE(1473)); Value dz_8989 = get(t2180, NM(313), SITE(1474)); Value s2_8990 = get(t2180, NM(78), SITE(1475)); Value time_8991 = get(t2180, NM(153), SITE(1476)); Value here3_8992 = get(t2180, NM(150), SITE(1477)); Value land2_8993 = get(t2180, NM(79), SITE(1478)); Value white2_8994 = get(t2180, NM(357), SITE(1479)); Value tone3_8995 = get(t2180, NM(312), SITE(1480)); Value airy2_8996 = get(t2180, NM(318), SITE(1481)); Value frost_8997 = get(t2180, NM(309), SITE(1482)); Value doy_8998 = get(t2180, NM(358), SITE(1483)); Value W9_8999 = get(land2_8993, NM(359), SITE(1484)); Value k_9000 = get(b_8979, NM(163), SITE(1485)); Value H6_9001 = get(b_8979, NM(191), SITE(1486));
(void)({ const Value t2182 = b_8979; Value t2181 = get(t2182, NM(360), SITE(1487)); if (!truthy(t2181)) { t2181 = ({ const Value t2183 = Value(function(w194, "", 0, {k_9000, b_8979, W9_8999}, 2)); call(t2183, undefined, nullptr, uint32_t(0)); }); set(t2182, NM(360), t2181, SITE(1488)); } t2181; });
Value P15_9002 = Value(array()); double pad3_9003 = 40.0;
double y02_9004 = 1000000000.0; double y12_9005 = (-1000000000.0);
{
Value T5_9023 = get(b_8979, NM(360), SITE(1489));
double i0_9025 = 0.0; double i1_9026 = (num(lengthOf(T5_9023, SITE(1490))) - 1.0);
while (truthy(({ const Value t2187 = ({ const bool t2185 = ({ double t2184 = i0_9025; (t2184 < i1_9026); }); !t2185 ? Value(t2185) : Value(f195(i0_9025, T5_9023, PX_8984, box10_8986, pad3_9003, right_8987)); }); !truthy(t2187) ? t2187 : Value(({ double t2186 = f195(i0_9025, T5_9023, PX_8984, box10_8986, pad3_9003, right_8987); (t2186 == f195((i0_9025 + 1.0), T5_9023, PX_8984, box10_8986, pad3_9003, right_8987)); })); }))) {
(i0_9025 = (i0_9025 + 1.0));
}
while (truthy(({ const Value t2191 = ({ const bool t2189 = ({ double t2188 = i1_9026; (t2188 > i0_9025); }); !t2189 ? Value(t2189) : Value(f195(i1_9026, T5_9023, PX_8984, box10_8986, pad3_9003, right_8987)); }); !truthy(t2191) ? t2191 : Value(({ double t2190 = f195(i1_9026, T5_9023, PX_8984, box10_8986, pad3_9003, right_8987); (t2190 == f195((i1_9026 - 1.0), T5_9023, PX_8984, box10_8986, pad3_9003, right_8987)); })); }))) {
(i1_9026 = (i1_9026 - 1.0));
}
{ double i_9033 = i0_9025;
for (; ({ double t2193 = i_9033; (t2193 <= i1_9026); }); (i_9033 = (i_9033 + 1.0))) {
{
const Value t2194 = listOf(element(T5_9023, i_9033)); Value X_9034 = element(t2194, 0.0); Value n3_9035 = element(t2194, 1.0); Value q2_9036 = element(t2194, 2.0); Value yn_9037 = ({ const Value t2195[] = {H6_9001, n3_9035}; call(PY_8985, undefined, t2195, uint32_t(2)); }); Value yf_9038 = ({ const Value t2196[] = {H6_9001, q2_9036}; call(PY_8985, undefined, t2196, uint32_t(2)); });
(void)({ const Value t2197 = P15_9002; ({ const Value t2198[] = {listed({({ const Value t2199[] = {X_9034, n3_9035}; call(PX_8984, undefined, t2199, uint32_t(2)); }), yn_9037, ({ const Value t2200[] = {X_9034, q2_9036}; call(PX_8984, undefined, t2200, uint32_t(2)); }), yf_9038, X_9034, n3_9035, q2_9036})}; invoke(t2197, NM(2), SITE(1491), t2198, uint32_t(1)); }); });
if (!truthy(f195(i_9033, T5_9023, PX_8984, box10_8986, pad3_9003, right_8987))) {
{
(void)(y02_9004 = Jmin(y02_9004, num(yf_9038)));
(void)(y12_9005 = Jmax(y12_9005, num(yn_9037)));
}
}
}
} }
}
if ((less(lengthOf(P15_9002, SITE(1492)), Value(2.0), 0) || (({ double t2201 = y12_9005; (t2201 - y02_9004); }) < 0.6))) {
return undefined;
}
if (({ double t2202 = y02_9004; less(Value(t2202), get(K_8978, NM(320), SITE(1493)), 1); })) {
return undefined;
}
Value rough_9006 = ({ const Value t2203[] = {K_8978}; call(G.roughOf_520, undefined, t2203, uint32_t(1)); }); Value run9_9007 = (truthy(get(k_9000, NM(361), SITE(1494))) ? Value((0.55 + (0.45 * num(rough_9006)))) : rough_9006); Value far7_9008 = ({ const Value t2204[] = {get(b_8979, NM(217), SITE(1495))}; call(airy2_8996, undefined, t2204, uint32_t(1)); }); double ice_9009 = ({ double t2209 = ({ Value t2207 = ({ const Value t2205[] = {white2_8994, Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t2205, uint32_t(3)); }); (num(t2207) * num(({ const Value t2206[] = {doy_8998}; call(G.winter_519, undefined, t2206, uint32_t(1)); }))); }); (t2209 * (truthy(({ const Value t2208 = get(k_9000, NM(361), SITE(1496)); truthy(t2208) ? t2208 : Value(less(get(b_8979, NM(362), SITE(1497)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_9010 = (num(right_8987) - num(get(box10_8986, NM(7), SITE(1498)))); double mid5_9011 = (num(f3_8988) / num(add(Value(std::sqrt(({ Value t2210 = get(b_8979, NM(217), SITE(1499)); (num(t2210) * num(get(b_8979, NM(362), SITE(1500)))); }))), dz_8989)));

{
Value col_9042 = ({ Value t2211 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2211, get(k_9000, NM(367), SITE(1501))); }); Value wide4_9043 = ({ Value t2212 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2212, get(k_9000, NM(367), SITE(1502))); });
if (truthy(({ const Value t2213 = col_9042; !truthy(t2213) ? t2213 : Value(less(white2_8994, Value(0.6), 0)); }))) {
{
(void)({ const Value t2214 = c2_8980; invoke(t2214, NM(179), SITE(1503), nullptr, uint32_t(0)); });
(void)({ const Value t2215 = P15_9002; ({ const Value t2216[] = {Value(function(w198, "", 2, {wide4_9043, b_8979, c2_8980, PX_8984, PY_8985, H6_9001}, 2))}; invoke(t2215, NM(21), SITE(1504), t2216, uint32_t(1)); }); });
{ Value i_9048 = lengthOf(P15_9002, SITE(1505));
for (; truthy(({ const double t2218 = num(i_9048); i_9048 = Value((t2218 - 1.0)); t2218; })); ) {
{
Value p_9049 = element(P15_9002, i_9048); double q2_9050 = ({ Value t2220 = element(p_9049, 5.0); (num(t2220) * (1.0 - (num(wide4_9043) * (0.7 + (0.5 * num(({ const Value t2219[] = {get(b_8979, NM(140), SITE(1506)), Value(3122.0), Value((num(element(p_9049, 4.0)) / 30.0))}; call(G.noise_260, undefined, t2219, uint32_t(3)); }))))))); });
(void)({ const Value t2221 = c2_8980; ({ const Value t2222[] = {({ const Value t2223[] = {element(p_9049, 4.0), Value(q2_9050)}; call(PX_8984, undefined, t2223, uint32_t(2)); }), ({ const Value t2224[] = {add(H6_9001, Value(0.3)), Value(q2_9050)}; call(PY_8985, undefined, t2224, uint32_t(2)); })}; invoke(t2221, NM(185), SITE(1507), t2222, uint32_t(2)); }); });
}
} }
(void)({ const Value t2225 = c2_8980; invoke(t2225, NM(184), SITE(1508), nullptr, uint32_t(0)); });
(void)({ const Value t2230 = ({ const Value t2226[] = {({ const Value t2227[] = {get(b_8979, NM(217), SITE(1509)), ({ const Value t2228 = L3_8983; ({ const Value t2229[] = {col_9042}; invoke(t2228, NM(296), SITE(1510), t2229, uint32_t(1)); }); })}; call(tone3_8995, undefined, t2227, uint32_t(2)); }), Value(0.92)}; call(css12_8981, undefined, t2226, uint32_t(2)); }); set(c2_8980, NM(27), t2230, SITE(1511)); t2230; });
(void)({ const Value t2231 = c2_8980; invoke(t2231, NM(181), SITE(1512), nullptr, uint32_t(0)); });
}
}
}
Value own9_9013 = ({ const Value t2232 = L3_8983; ({ const Value t2233[] = {get(k_9000, NM(193), SITE(1513))}; invoke(t2232, NM(296), SITE(1514), t2233, uint32_t(1)); }); }); double el2_9014 = (3.0 + (24.0 * num(rough_9006))); Value see3_9016 = (truthy(get(k_9000, NM(369), SITE(1516))) ? Value(0.25) : ({ double t2237 = ({ double t2235 = (0.2 + (0.2 * num(rough_9006))); (t2235 + (0.1 * num(({ const Value t2234[] = {Value(mid5_9011), Value(0.5), Value(3.0)}; call(G.ease_258, undefined, t2234, uint32_t(3)); })))); }); add(Value(t2237), ({ const Value t2236 = get(k_9000, NM(368), SITE(1515)); truthy(t2236) ? t2236 : Value(0.0); })); }));
(void)({ const Value t2238 = c2_8980; invoke(t2238, NM(35), SITE(1517), nullptr, uint32_t(0)); });
(void)f196(c2_8980, P15_9002);
(void)({ const Value t2239 = c2_8980; invoke(t2239, NM(316), SITE(1518), nullptr, uint32_t(0)); });
{
Value g_9055 = ({ const Value t2240 = c2_8980; ({ const Value t2241[] = {get(box10_8986, NM(7), SITE(1519)), Value(0.0), right_8987, Value(0.0)}; invoke(t2240, NM(294), SITE(1520), t2241, uint32_t(4)); }); });
{ double i_9056 = 0.0;
for (; (i_9056 <= 4.0); (i_9056 = (i_9056 + 1.0))) {
{
Value q2_9057 = f200((i_9056 / 4.0), mixc17_8982, L3_8983, own9_9013, see3_9016, far7_9008, w_9010, f3_8988, el2_9014, here3_8992);
if ((ice_9009 > 0.0)) {
(void)(q2_9057 = ({ const Value t2243[] = {q2_9057, ({ const Value t2244[] = {({ const Value t2245[] = {get(L3_8983, NM(79), SITE(1521)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_8983, NM(292), SITE(1522))))))}; call(mixc17_8982, undefined, t2245, uint32_t(3)); }), Value(1.0)}; call(frost_8997, undefined, t2244, uint32_t(2)); }), Value((ice_9009 * 0.94))}; call(mixc17_8982, undefined, t2243, uint32_t(3)); }));
}
(void)({ const Value t2246 = g_9055; ({ const Value t2247[] = {Value((i_9056 / 4.0)), ({ const Value t2248[] = {q2_9057}; call(css12_8981, undefined, t2248, uint32_t(1)); })}; invoke(t2246, NM(45), SITE(1523), t2247, uint32_t(2)); }); });
}
} }
(void)({ const Value t2249 = g_9055; set(c2_8980, NM(27), t2249, SITE(1524)); t2249; });
(void)({ const Value t2250 = c2_8980; ({ const Value t2251[] = {get(box10_8986, NM(7), SITE(1525)), Value((y02_9004 - 1.0)), Value(w_9010), Value((({ double t2252 = y12_9005; (t2252 - y02_9004); }) + 3.0))}; invoke(t2250, NM(46), SITE(1526), t2251, uint32_t(4)); }); });
}
if ((ice_9009 < 0.5)) {
for (Walk t2253(listed({Value(0.38), Value(0.7)})); t2253.next();) { Value u_9058 = t2253.now();
{
(void)({ const Value t2254 = c2_8980; invoke(t2254, NM(179), SITE(1527), nullptr, uint32_t(0)); });
(void)({ const Value t2255 = P15_9002; ({ const Value t2256[] = {Value(function(w201, "", 2, {u_9058, b_8979, c2_8980}, 2))}; invoke(t2255, NM(21), SITE(1528), t2256, uint32_t(1)); }); });
{ Value i_9063 = lengthOf(P15_9002, SITE(1529));
for (; truthy(({ const double t2258 = num(i_9063); i_9063 = Value((t2258 - 1.0)); t2258; })); ) {
(void)({ const Value t2259 = c2_8980; ({ const Value t2260[] = {element(element(P15_9002, i_9063), 0.0), add(element(element(P15_9002, i_9063), 1.0), Value(1.0))}; invoke(t2259, NM(185), SITE(1530), t2260, uint32_t(2)); }); });
} }
(void)({ const Value t2261 = c2_8980; invoke(t2261, NM(184), SITE(1531), nullptr, uint32_t(0)); });
(void)({ const Value t2264 = ({ const Value t2262[] = {({ const Value t2263[] = {get(L3_8983, NM(79), SITE(1532)), own9_9013, Value((0.25 + (0.6 * num(get(L3_8983, NM(292), SITE(1533))))))}; call(mixc17_8982, undefined, t2263, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_9006))))}; call(css12_8981, undefined, t2262, uint32_t(2)); }); set(c2_8980, NM(27), t2264, SITE(1534)); t2264; });
(void)({ const Value t2265 = c2_8980; invoke(t2265, NM(181), SITE(1535), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2266 = (ice_9009 < 0.9); !t2266 ? Value(t2266) : get(land2_8993, NM(354), SITE(1536)); }))) {
{
double keep4_9064 = ({ double t2267 = ((1.0 - ice_9009) * (0.62 - (0.46 * num(rough_9006)))); (t2267 * (1.0 - (0.6 * num(far7_9008)))); });
(void)({ Value t2268 = get(b_8979, NM(362), SITE(1537)); double t2269 = y02_9004; f192(K_8978, H6_9001, t2268, Value(t2269), keep4_9064, own9_9013, get(b_8979, NM(140), SITE(1538))); });
}
}
(void)({ const Value t2270 = c2_8980; invoke(t2270, NM(179), SITE(1539), nullptr, uint32_t(0)); });
(void)({ const Value t2271 = P15_9002; ({ const Value t2272[] = {Value(function(w202, "", 2, {c2_8980}, 2))}; invoke(t2271, NM(21), SITE(1540), t2272, uint32_t(1)); }); });
(void)({ const Value t2275 = ({ const Value t2273[] = {({ const Value t2274[] = {get(L3_8983, NM(79), SITE(1541)), G.BLACK3_517, Value(0.3)}; call(mixc17_8982, undefined, t2274, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_9008))) * (1.0 - ice_9009)))}; call(css12_8981, undefined, t2273, uint32_t(2)); }); set(c2_8980, NM(178), t2275, SITE(1542)); t2275; });
(void)({ const Value t2277 = ({ const Value t2276[] = {Value((0.8 * mid5_9011)), Value(0.8), Value(2.2)}; call(G.clamp4_255, undefined, t2276, uint32_t(3)); }); set(c2_8980, NM(182), t2277, SITE(1543)); t2277; });
(void)({ const Value t2278 = c2_8980; invoke(t2278, NM(183), SITE(1544), nullptr, uint32_t(0)); });
if ((ice_9009 < 0.5)) {
{
(void)({ const Value t2279[] = {K_8978, made(SHAPE(29), {H6_9001, get(b_8979, NM(217), SITE(1545)), get(b_8979, NM(362), SITE(1546)), Value(double(i32(num(get(b_8979, NM(140), SITE(1547)))) & i32(65535.0))), run9_9007, get(k_9000, NM(193), SITE(1548)), Value((1.0 - (0.6 * num(far7_9008))))})}; call(G.waves_6384, undefined, t2279, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2280 = c2_8980; invoke(t2280, NM(179), SITE(1549), nullptr, uint32_t(0)); });
{ double e_9067 = 0.0;
for (; (e_9067 < 7.0); (e_9067 = (e_9067 + 1.0))) {
{
Value X_9068 = ({ Value t2284 = get(b_8979, NM(78), SITE(1550)); add(t2284, Value(({ double t2283 = ((num(({ const Value t2282[] = {get(b_8979, NM(140), SITE(1551)), Value(3112.0), Value(e_9067)}; call(G.hash_259, undefined, t2282, uint32_t(3)); })) - 0.5) * 1.6); (t2283 * num(get(b_8979, NM(370), SITE(1552)))); }))); }); Value z_9069 = ({ const Value t2285[] = {get(b_8979, NM(217), SITE(1553)), get(b_8979, NM(362), SITE(1554)), Value((0.15 + (0.7 * num(({ const Value t2286[] = {get(b_8979, NM(140), SITE(1555)), Value(3113.0), Value(e_9067)}; call(G.hash_259, undefined, t2286, uint32_t(3)); })))))}; call(G.mix3_256, undefined, t2285, uint32_t(3)); }); Value x_9070 = ({ const Value t2287[] = {X_9068, z_9069}; call(PX_8984, undefined, t2287, uint32_t(2)); }); Value y_9071 = ({ const Value t2288[] = {H6_9001, z_9069}; call(PY_8985, undefined, t2288, uint32_t(2)); }); double r_9072 = ({ double t2290 = ((10.0 + (30.0 * num(({ const Value t2289[] = {get(b_8979, NM(140), SITE(1556)), Value(3114.0), Value(e_9067)}; call(G.hash_259, undefined, t2289, uint32_t(3)); })))) * num(f3_8988)); (t2290 / num(add(z_9069, dz_8989))); });
(void)({ const Value t2291 = c2_8980; ({ const Value t2292[] = {add(x_9070, Value(r_9072)), y_9071}; invoke(t2291, NM(186), SITE(1557), t2292, uint32_t(2)); }); });
(void)({ const Value t2293 = c2_8980; ({ const Value t2294[] = {x_9070, y_9071, Value(r_9072), Value(Jmax(1.0, (r_9072 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_515)}; invoke(t2293, NM(180), SITE(1558), t2294, uint32_t(7)); }); });
}
} }
(void)({ const Value t2297 = ({ const Value t2295[] = {({ const Value t2296[] = {get(L3_8983, NM(79), SITE(1559)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_8983, NM(292), SITE(1560))))))}; call(mixc17_8982, undefined, t2296, uint32_t(3)); }), Value((0.4 * ice_9009))}; call(css12_8981, undefined, t2295, uint32_t(2)); }); set(c2_8980, NM(27), t2297, SITE(1561)); t2297; });
(void)({ const Value t2298 = c2_8980; invoke(t2298, NM(181), SITE(1562), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2299 = c2_8980; invoke(t2299, NM(40), SITE(1563), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2303 = ({ const Value t2302 = ({ const Value t2301 = ({ const Value t2300 = get(k_9000, NM(371), SITE(1564)); !truthy(t2300) ? t2300 : Value((ice_9009 < 0.1)); }); !truthy(t2301) ? t2301 : Value(less(get(L3_8983, NM(223), SITE(1565)), Value(0.9), 0)); }); !truthy(t2302) ? t2302 : Value(less(get(here3_8992, NM(133), SITE(1566)), Value(0.1), 0)); }); !truthy(t2303) ? t2303 : Value(less(rough_9006, Value(0.85), 0)); }))) {
{ double e_9073 = 0.0;
for (; (e_9073 < 3.0); (e_9073 = (e_9073 + 1.0))) {
{
if (less(({ const Value t2305[] = {get(b_8979, NM(140), SITE(1567)), Value(3115.0), Value(e_9073)}; call(G.hash_259, undefined, t2305, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_9074 = ({ Value t2311 = ({ Value t2308 = get(b_8979, NM(78), SITE(1568)); add(t2308, Value(({ double t2307 = ((num(({ const Value t2306[] = {get(b_8979, NM(140), SITE(1569)), Value(3116.0), Value(e_9073)}; call(G.hash_259, undefined, t2306, uint32_t(3)); })) - 0.5) * 1.1); (t2307 * num(get(b_8979, NM(370), SITE(1570)))); }))); }); add(t2311, Value((30.0 * std::sin(({ double t2310 = ({ double t2309 = (num(time_8991) * 0.02); (t2309 * num(add(Value(0.5), rough_9006))); }); (t2310 + (e_9073 * 2.0)); }))))); }); Value S37_9075 = ({ const Value t2312 = W9_8999; ({ const Value t2313[] = {b_8979, X_9074}; invoke(t2312, NM(372), SITE(1571), t2313, uint32_t(2)); }); });
if (!truthy(S37_9075)) {
continue;
}
Value z_9076 = ({ const Value t2314[] = {element(S37_9075, 0.0), element(S37_9075, 1.0), Value((0.3 + (0.4 * num(({ const Value t2315[] = {get(b_8979, NM(140), SITE(1572)), Value(3117.0), Value(e_9073)}; call(G.hash_259, undefined, t2315, uint32_t(3)); })))))}; call(G.mix3_256, undefined, t2314, uint32_t(3)); }); Value x_9077 = ({ const Value t2316[] = {X_9074, z_9076}; call(PX_8984, undefined, t2316, uint32_t(2)); }); Value y_9078 = ({ const Value t2317[] = {H6_9001, z_9076}; call(PY_8985, undefined, t2317, uint32_t(2)); }); double q2_9079 = Jmax(3.4, ({ double t2318 = (8.5 * num(f3_8988)); (t2318 / num(add(z_9076, dz_8989))); })); double heel_9080 = ({ double t2319 = (q2_9079 * (0.05 + (0.28 * num(rough_9006)))); (t2319 * (less(get(here3_8992, NM(301), SITE(1573)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_9078, get(K_8978, NM(320), SITE(1574)), 1) || less(x_9077, Value((num(get(box10_8986, NM(7), SITE(1575))) - 20.0)), 0)) || less(x_9077, add(right_8987, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2322 = ({ const Value t2320[] = {({ const Value t2321[] = {get(L3_8983, NM(79), SITE(1576)), G.WHITE3_516, Value((0.2 + (0.75 * num(get(L3_8983, NM(292), SITE(1577))))))}; call(mixc17_8982, undefined, t2321, uint32_t(3)); }), Value(0.95)}; call(css12_8981, undefined, t2320, uint32_t(2)); }); set(c2_8980, NM(27), t2322, SITE(1578)); t2322; });
(void)({ const Value t2323 = c2_8980; invoke(t2323, NM(179), SITE(1579), nullptr, uint32_t(0)); });
(void)({ const Value t2324 = c2_8980; ({ const Value t2325[] = {x_9077, Value((num(y_9078) - 1.0))}; invoke(t2324, NM(186), SITE(1580), t2325, uint32_t(2)); }); });
(void)({ const Value t2326 = c2_8980; ({ const Value t2327[] = {add(x_9077, Value(heel_9080)), Value((num(y_9078) - (q2_9079 * 1.25)))}; invoke(t2326, NM(185), SITE(1581), t2327, uint32_t(2)); }); });
(void)({ const Value t2328 = c2_8980; ({ const Value t2329[] = {add(x_9077, Value((q2_9079 * 0.5))), Value((num(y_9078) - 1.2))}; invoke(t2328, NM(185), SITE(1582), t2329, uint32_t(2)); }); });
(void)({ const Value t2330 = c2_8980; ({ const Value t2331[] = {Value((num(x_9077) - 0.8)), Value((num(y_9078) - 1.0))}; invoke(t2330, NM(186), SITE(1583), t2331, uint32_t(2)); }); });
(void)({ const Value t2332 = c2_8980; ({ const Value t2333[] = {Value((num(add(x_9077, Value(heel_9080))) - 0.6)), Value((num(y_9078) - q2_9079))}; invoke(t2332, NM(185), SITE(1584), t2333, uint32_t(2)); }); });
(void)({ const Value t2334 = c2_8980; ({ const Value t2335[] = {Value((num(x_9077) - (q2_9079 * 0.34))), Value((num(y_9078) - 1.2))}; invoke(t2334, NM(185), SITE(1585), t2335, uint32_t(2)); }); });
(void)({ const Value t2336 = c2_8980; invoke(t2336, NM(181), SITE(1586), nullptr, uint32_t(0)); });
(void)({ const Value t2341 = ({ const Value t2337[] = {({ const Value t2338[] = {get(L3_8983, NM(79), SITE(1587)), ({ const Value t2339 = L3_8983; ({ const Value t2340[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2339, NM(296), SITE(1588), t2340, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_8982, undefined, t2338, uint32_t(3)); })}; call(css12_8981, undefined, t2337, uint32_t(1)); }); set(c2_8980, NM(27), t2341, SITE(1589)); t2341; });
(void)({ const Value t2342 = c2_8980; ({ const Value t2343[] = {Value((num(x_9077) - (q2_9079 * 0.42))), Value((num(y_9078) - 1.2)), Value((q2_9079 * 0.92)), Value(1.5)}; invoke(t2342, NM(46), SITE(1590), t2343, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_9000, NM(367), SITE(1591)), TX(128)) && less(get(b_8979, NM(217), SITE(1592)), Value(420.0), 0))) {
{
double m3_9081 = (num(f3_8988) / num(add(get(b_8979, NM(217), SITE(1593)), dz_8989))); Value dry6_9082 = get(K_8978, NM(304), SITE(1594));
(void)({ const Value t2344 = c2_8980; invoke(t2344, NM(179), SITE(1595), nullptr, uint32_t(0)); });
{ double i_9083 = 1.0;
for (; ({ double t2346 = i_9083; less(Value(t2346), lengthOf(P15_9002, SITE(1596)), 0); }); (i_9083 = (i_9083 + 1.0))) {
{
const Value t2347 = listOf(element(P15_9002, (i_9083 - 1.0))); Value xa_9084 = element(t2347, 0.0); Value ya_9085 = element(t2347, 1.0); Value X_9086 = element(t2347, 4.0); const Value t2348 = listOf(element(P15_9002, i_9083)); Value xb_9087 = element(t2348, 0.0); Value yb_9088 = element(t2348, 1.0);
if (less(({ const Value t2349[] = {get(b_8979, NM(140), SITE(1597)), Value(3118.0), Value((num(X_9086) / 26.0))}; call(G.noise_260, undefined, t2349, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_9089 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_9087) - num(xa_9084))) / 2.6)) | i32(0.0))));
{ double e_9090 = 0.0;
for (; (e_9090 < n3_9089); (e_9090 = (e_9090 + 1.0))) {
{
double u_9091 = (num(({ double t2352 = e_9090; add(Value(t2352), ({ const Value t2351[] = {get(b_8979, NM(140), SITE(1598)), Value(3119.0), Value(i_9083), Value(e_9090)}; call(G.hash_259, undefined, t2351, uint32_t(4)); })); })) / n3_9089); Value x_9092 = ({ const Value t2353[] = {xa_9084, xb_9087, Value(u_9091)}; call(G.mix3_256, undefined, t2353, uint32_t(3)); }); Value y_9093 = add(({ const Value t2354[] = {ya_9085, yb_9088, Value(u_9091)}; call(G.mix3_256, undefined, t2354, uint32_t(3)); }), Value(1.0)); double h4_9094 = ((1.3 + (1.2 * num(({ const Value t2355[] = {get(b_8979, NM(140), SITE(1599)), Value(3120.0), Value(i_9083), Value(e_9090)}; call(G.hash_259, undefined, t2355, uint32_t(4)); })))) * m3_9081); double sway2_9095 = ({ double t2358 = ((num(({ const Value t2356 = get(here3_8992, NM(301), SITE(1600)); truthy(t2356) ? t2356 : Value(0.0); })) * (-0.02)) * h4_9094); (t2358 * (1.0 + (0.4 * std::sin(({ double t2357 = (num(time_8991) * 1.7); (t2357 + (num(X_9086) * 0.3)); }))))); });
(void)({ const Value t2359 = c2_8980; ({ const Value t2360[] = {Value((num(x_9092) - 0.6)), y_9093}; invoke(t2359, NM(186), SITE(1601), t2360, uint32_t(2)); }); });
(void)({ const Value t2361 = c2_8980; ({ const Value t2362[] = {add(x_9092, Value(sway2_9095)), Value((num(y_9093) - h4_9094))}; invoke(t2361, NM(185), SITE(1602), t2362, uint32_t(2)); }); });
(void)({ const Value t2363 = c2_8980; ({ const Value t2364[] = {add(x_9092, Value(0.7)), y_9093}; invoke(t2363, NM(185), SITE(1603), t2364, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2371 = ({ const Value t2365[] = {({ const Value t2366[] = {get(b_8979, NM(217), SITE(1604)), ({ const Value t2367[] = {({ const Value t2368 = L3_8983; ({ const Value t2369[] = {({ const Value t2370[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_9082}; call(mixc17_8982, undefined, t2370, uint32_t(3)); })}; invoke(t2368, NM(296), SITE(1605), t2369, uint32_t(1)); }); }), Value(0.5)}; call(frost_8997, undefined, t2367, uint32_t(2)); })}; call(tone3_8995, undefined, t2366, uint32_t(2)); }), Value(0.95)}; call(css12_8981, undefined, t2365, uint32_t(2)); }); set(c2_8980, NM(27), t2371, SITE(1606)); t2371; });
(void)({ const Value t2372 = c2_8980; invoke(t2372, NM(181), SITE(1607), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14535
Value w255(const Call& c) { (void)c;   const Value c2_9452 = c.fn->held_()[0]; const Value x_9448 = c.fn->held_()[1]; const Value m3_9450 = c.fn->held_()[2]; const Value y_9449 = c.fn->held_()[3];  const Value t3340 = listOf(c[0]); Value a2_9488 = element(t3340, 0.0); Value b_9489 = element(t3340, 1.0); Value i_9490 = c[1]; 
return ({ const Value t3341 = c2_9452; const Value t3342 = element(t3341, (truthy(i_9490) ? TX(116) : TX(117))); ({ const Value t3343[] = {f252(a2_9488, x_9448, m3_9450), Value(f253(b_9489, y_9449, m3_9450))}; call(t3342, t3341, t3343, uint32_t(2)); }); });
}
// function 20740
Value w385(const Call& c) { (void)c;   const Value x_10406 = c.fn->held_()[0];  Value q2_10408 = c[0]; 
return Value((std::fabs((num(q2_10408) - num(x_10406))) > 8000.0));
}
// function 20740
Value w386(const Call& c) { (void)c;   const Value x_10406 = c.fn->held_()[0]; const Value what_10395 = c.fn->held_()[1]; const double r_10407 = num(c.fn->held_()[2]);  Value i_10409 = c[0]; 
return Value((equal(get(i_10409, NM(57), SITE(3338)), TX(204)) ? ({ double t5257 = std::fabs((num(get(i_10409, NM(7), SITE(3331))) - num(x_10406))); (t5257 < (equal(get(i_10409, NM(115), SITE(3333)), what_10395) ? 8000.0 : (less(get(i_10409, NM(138), SITE(3332)), Value(180.0), 1) ? 0.0 : r_10407))); }) : (equal(get(i_10409, NM(57), SITE(3337)), TX(228)) ? false : (less(x_10406, Value((num(get(i_10409, NM(7), SITE(3334))) - 200.0)), 1) && less(x_10406, add(({ Value t5259 = get(i_10409, NM(7), SITE(3335)); add(t5259, ({ const Value t5258 = get(i_10409, NM(59), SITE(3336)); truthy(t5258) ? t5258 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// set8 20740
Value f387(Value x_10410, Value z_10411, double e_10412, Value i_10413, Value was_10401, Value put7_10394, Value what_10395, Box* seed2_10028, Value out10_10393) { 
(void)({ const Value t5260 = was_10401; ({ const Value t5261[] = {x_10410}; invoke(t5260, NM(2), SITE(3339), t5261, uint32_t(1)); }); });
(void)({ const Value t5262[] = {TX(204), x_10410, made(SHAPE(55), {what_10395, z_10411, Value(std::floor((1000000.0 * num(f383(e_10412, i_10413, seed2_10028, out10_10393))))), TX(2)})}; call(put7_10394, undefined, t5262, uint32_t(3)); });
return undefined;
}
// strap 21356
Value f491(Value P15_10843, Value w_10844) { Globals& G = *now_; 
for (Walk t5845(listed({Value(40.0), Value(118.0)})); t5845.next();) { Value y_10845 = t5845.now();
{
(void)({ const Value t5846 = P15_10843; ({ const Value t5847[] = {({ const Value t5848[] = {Value((-4.0)), y_10845, add(w_10844, Value(4.0)), add(y_10845, Value(4.0))}; call(G.bx_858, undefined, t5848, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t5846, NM(201), SITE(3835), t5847, uint32_t(2)); }); });
(void)({ const Value t5849 = P15_10843; ({ const Value t5850[] = {glue({TX(240), y_10845, TX(241), add(w_10844, Value(4.0)), TX(1), y_10845}), Value(0.6), TX(242), Value(0.5)}; invoke(t5849, NM(203), SITE(3836), t5850, uint32_t(4)); }); });
}
}
return undefined;
}
// function 22036
Value w532(const Call& c) { (void)c;   const Value o_11196 = c.fn->held_()[0];  Value e_11198 = c[0]; 
return add(element(e_11198, 0.0), o_11196);
}
// over4 22467
Value f549(Value c2_11343, Value o_11344, Value x_11345, double y_11346, double m3_11347, double a2_11348, Value dark5_11349, Value time_11350, Value art2_11351, Value line8_11352, Value tone3_11353) { Globals& G = *now_; 
if (!truthy(({ const Value t6868 = ({ const Value t6867 = ({ const Value t6866 = ({ const Value t6865 = ({ const Value t6864 = ({ const Value t6863 = get(o_11344, NM(620), SITE(4573)); truthy(t6863) ? t6863 : get(o_11344, NM(621), SITE(4574)); }); truthy(t6864) ? t6864 : get(o_11344, NM(622), SITE(4575)); }); truthy(t6865) ? t6865 : get(o_11344, NM(619), SITE(4576)); }); truthy(t6866) ? t6866 : get(o_11344, NM(623), SITE(4577)); }); truthy(t6867) ? t6867 : Value(less(get(o_11344, NM(592), SITE(4578)), Value(0.0), 1)); }); truthy(t6868) ? t6868 : get(o_11344, NM(32), SITE(4579)); }))) {
return undefined;
}
Value q2_11354 = (truthy(art2_11351) ? null : get(({ Value t6869 = get(o_11344, NM(163), SITE(4580)); f527(t6869, get(o_11344, NM(596), SITE(4581))); }), NM(386), SITE(4582))); double mid5_11355 = (truthy(art2_11351) ? (num(({ Value t6870 = get(art2_11351, NM(575), SITE(4583)); add(t6870, get(art2_11351, NM(577), SITE(4584))); })) / 2.0) : 0.0); double w_11356 = (1.0 / m3_11347);
(void)({ const Value t6871 = c2_11343; invoke(t6871, NM(35), SITE(4585), nullptr, uint32_t(0)); });
(void)({ const Value t6872 = c2_11343; ({ const Value t6873[] = {x_11345, Value(y_11346)}; invoke(t6872, NM(200), SITE(4586), t6873, uint32_t(2)); }); });
(void)({ const Value t6874 = c2_11343; ({ const Value t6875[] = {Value((-a2_11348))}; invoke(t6874, NM(597), SITE(4587), t6875, uint32_t(1)); }); });
(void)({ const Value t6876 = c2_11343; ({ const Value t6877[] = {Value((num(get(o_11344, NM(144), SITE(4588))) * m3_11347)), Value((-m3_11347))}; invoke(t6876, NM(175), SITE(4589), t6877, uint32_t(2)); }); });
(void)({ const Value t6878 = c2_11343; ({ const Value t6879[] = {Value((-mid5_11355)), Value(0.0)}; invoke(t6878, NM(200), SITE(4590), t6879, uint32_t(2)); }); });
(void)({ const Value t6881 = ({ const Value t6880 = TX(91); set(c2_11343, NM(177), t6880, SITE(4591)); t6880; }); set(c2_11343, NM(176), t6881, SITE(4592)); t6881; });
if (truthy(({ const Value t6883 = art2_11351; !truthy(t6883) ? t6883 : ({ const Value t6882 = get(o_11344, NM(620), SITE(4593)); truthy(t6882) ? t6882 : get(o_11344, NM(621), SITE(4594)); }); }))) {
{
Value x02_11358 = add(({ Value t6884 = get(element(get(art2_11351, NM(624), SITE(4595)), 0.0), NM(7), SITE(4596)); add(t6884, get(element(get(art2_11351, NM(624), SITE(4597)), 0.0), NM(157), SITE(4598))); }), Value(0.16)); double x12_11359 = (({ Value t6886 = get(({ Value t6885 = get(art2_11351, NM(624), SITE(4599)); element(t6885, (num(lengthOf(get(art2_11351, NM(624), SITE(4600)), SITE(4601))) - 1.0)); }), NM(7), SITE(4602)); (num(t6886) - num(get(element(get(art2_11351, NM(624), SITE(4603)), 0.0), NM(157), SITE(4604)))); }) - 0.16); double L3_11360 = (x12_11359 - num(x02_11358)); double h4_11361 = Jmin(0.62, (num(get(art2_11351, NM(42), SITE(4605))) * 0.47)); bool light5_11362 = less(({ const Value t6888 = ({ const Value t6887[] = {get(o_11344, NM(296), SITE(4606))}; call(G.hexOf_928, undefined, t6887, uint32_t(1)); }); ({ const Value t6889[] = {Value(function(w550, "", 2, {}, 2))}; invoke(t6888, NM(469), SITE(4607), t6889, uint32_t(1)); }); }), Value(400.0), 1); Value col_11363 = ({ const Value t6890 = get(o_11344, NM(618), SITE(4608)); truthy(t6890) ? t6890 : (light5_11362 ? TX(387) : TX(374)); });
(void)({ const Value t6892 = ({ const Value t6891[] = {col_11363}; call(tone3_11353, undefined, t6891, uint32_t(1)); }); set(c2_11343, NM(27), t6892, SITE(4609)); t6892; });
(void)({ const double t6893 = 0.92; set(c2_11343, NM(30), Value(t6893), SITE(4610)); t6893; });
(void)({ const Value t6894 = c2_11343; invoke(t6894, NM(179), SITE(4611), nullptr, uint32_t(0)); });
if (truthy(get(o_11344, NM(621), SITE(4612)))) {
{
(void)({ const Value t6895 = c2_11343; ({ const Value t6896[] = {Value((num(x02_11358) - 0.1)), Value((h4_11361 + 0.02))}; invoke(t6895, NM(186), SITE(4613), t6896, uint32_t(2)); }); });
(void)({ const Value t6897 = c2_11343; ({ const Value t6898[] = {Value((x12_11359 + 0.1)), Value((h4_11361 + 0.05))}; invoke(t6897, NM(185), SITE(4614), t6898, uint32_t(2)); }); });
(void)({ const Value t6899 = c2_11343; ({ const Value t6900[] = {Value((x12_11359 + 0.1)), Value((h4_11361 + 0.13))}; invoke(t6899, NM(185), SITE(4615), t6900, uint32_t(2)); }); });
(void)({ const Value t6901 = c2_11343; ({ const Value t6902[] = {add(x02_11358, Value(0.1)), Value((h4_11361 + 0.14))}; invoke(t6901, NM(185), SITE(4616), t6902, uint32_t(2)); }); });
(void)({ const Value t6903 = c2_11343; ({ const Value t6904[] = {Value((num(x02_11358) - 0.1)), Value((h4_11361 + 0.24))}; invoke(t6903, NM(185), SITE(4617), t6904, uint32_t(2)); }); });
(void)({ const Value t6905 = c2_11343; invoke(t6905, NM(184), SITE(4618), nullptr, uint32_t(0)); });
(void)({ const Value t6906 = c2_11343; ({ const Value t6907[] = {add(x02_11358, Value(0.06)), Value(0.27), Value((L3_11360 - 0.12)), Value(0.1)}; invoke(t6906, NM(244), SITE(4619), t6907, uint32_t(4)); }); });
}
} else {
if (equal(get(o_11344, NM(620), SITE(4620)), Value(1.0))) {
{
(void)({ const Value t6908 = c2_11343; ({ const Value t6909[] = {x02_11358, Value((h4_11361 - 0.2))}; invoke(t6908, NM(186), SITE(4621), t6909, uint32_t(2)); }); });
(void)({ const Value t6910 = c2_11343; ({ const Value t6911[] = {add(x02_11358, Value((L3_11360 * 0.46))), Value((h4_11361 - 0.06))}; invoke(t6910, NM(185), SITE(4622), t6911, uint32_t(2)); }); });
(void)({ const Value t6912 = c2_11343; ({ const Value t6913[] = {add(x02_11358, Value((L3_11360 * 0.4))), Value((h4_11361 + 0.05))}; invoke(t6912, NM(185), SITE(4623), t6913, uint32_t(2)); }); });
(void)({ const Value t6914 = c2_11343; ({ const Value t6915[] = {Value(x12_11359), Value((h4_11361 + 0.02))}; invoke(t6914, NM(185), SITE(4624), t6915, uint32_t(2)); }); });
(void)({ const Value t6916 = c2_11343; ({ const Value t6917[] = {add(x02_11358, Value((L3_11360 * 0.56))), Value((h4_11361 - 0.1))}; invoke(t6916, NM(185), SITE(4625), t6917, uint32_t(2)); }); });
(void)({ const Value t6918 = c2_11343; ({ const Value t6919[] = {add(x02_11358, Value((L3_11360 * 0.62))), Value((h4_11361 - 0.17))}; invoke(t6918, NM(185), SITE(4626), t6919, uint32_t(2)); }); });
(void)({ const Value t6920 = c2_11343; invoke(t6920, NM(184), SITE(4627), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_11344, NM(620), SITE(4628)), Value(2.0))) {
{ double i_11366 = 0.0;
for (; (i_11366 < 4.0); (i_11366 = (i_11366 + 1.0))) {
{
Value X_11367 = ({ Value t6922 = add(x02_11358, Value(0.05)); add(t6922, Value((i_11366 * 0.2))); });
(void)({ const Value t6923 = c2_11343; ({ const Value t6924[] = {X_11367, Value((h4_11361 - 0.24))}; invoke(t6923, NM(186), SITE(4629), t6924, uint32_t(2)); }); });
(void)({ const Value t6925 = c2_11343; ({ const Value t6926[] = {add(X_11367, Value(0.1)), Value((h4_11361 - 0.24))}; invoke(t6925, NM(185), SITE(4630), t6926, uint32_t(2)); }); });
(void)({ const Value t6927 = c2_11343; ({ const Value t6928[] = {add(X_11367, Value(0.3)), Value((h4_11361 + 0.06))}; invoke(t6927, NM(185), SITE(4631), t6928, uint32_t(2)); }); });
(void)({ const Value t6929 = c2_11343; ({ const Value t6930[] = {add(X_11367, Value(0.2)), Value((h4_11361 + 0.06))}; invoke(t6929, NM(185), SITE(4632), t6930, uint32_t(2)); }); });
(void)({ const Value t6931 = c2_11343; invoke(t6931, NM(184), SITE(4633), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6932 = c2_11343; ({ const Value t6933[] = {Value((x12_11359 + 0.1)), Value((h4_11361 - 0.08))}; invoke(t6932, NM(186), SITE(4634), t6933, uint32_t(2)); }); });
(void)({ const Value t6934 = c2_11343; ({ const Value t6935[] = {add(x02_11358, Value((L3_11360 * 0.6))), Value((h4_11361 + 0.16)), add(x02_11358, Value((L3_11360 * 0.34))), Value((h4_11361 - 0.02))}; invoke(t6934, NM(242), SITE(4635), t6935, uint32_t(4)); }); });
(void)({ const Value t6936 = c2_11343; ({ const Value t6937[] = {add(x02_11358, Value((L3_11360 * 0.18))), Value((h4_11361 - 0.12)), x02_11358, Value((h4_11361 + 0.08))}; invoke(t6936, NM(242), SITE(4636), t6937, uint32_t(4)); }); });
(void)({ const Value t6938 = c2_11343; ({ const Value t6939[] = {add(x02_11358, Value((L3_11360 * 0.2))), Value((h4_11361 - 0.24)), add(x02_11358, Value((L3_11360 * 0.42))), Value((h4_11361 - 0.14))}; invoke(t6938, NM(242), SITE(4637), t6939, uint32_t(4)); }); });
(void)({ const Value t6940 = c2_11343; ({ const Value t6941[] = {add(x02_11358, Value((L3_11360 * 0.66))), Value((h4_11361 - 0.02)), Value((x12_11359 + 0.1)), Value((h4_11361 - 0.08))}; invoke(t6940, NM(242), SITE(4638), t6941, uint32_t(4)); }); });
(void)({ const Value t6942 = c2_11343; invoke(t6942, NM(184), SITE(4639), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6943 = c2_11343; invoke(t6943, NM(181), SITE(4640), nullptr, uint32_t(0)); });
(void)({ const double t6944 = 1.0; set(c2_11343, NM(30), Value(t6944), SITE(4641)); t6944; });
}
}
if (truthy(({ const Value t6945 = get(o_11344, NM(622), SITE(4642)); !truthy(t6945) ? t6945 : art2_11351; }))) {
{
Value X_11368 = get(art2_11351, NM(577), SITE(4643)); Value h4_11369 = add(get(get(art2_11351, NM(625), SITE(4644)), NM(8), SITE(4645)), Value(0.17));
(void)({ const Value t6946 = line8_11352; set(c2_11343, NM(178), t6946, SITE(4646)); t6946; });
(void)({ const Value t6948 = ({ const Value t6947[] = {get(o_11344, NM(296), SITE(4647))}; call(tone3_11353, undefined, t6947, uint32_t(1)); }); set(c2_11343, NM(27), t6948, SITE(4648)); t6948; });
(void)({ const double t6949 = (1.1 * w_11356); set(c2_11343, NM(182), Value(t6949), SITE(4649)); t6949; });
(void)({ const Value t6950 = c2_11343; invoke(t6950, NM(179), SITE(4650), nullptr, uint32_t(0)); });
(void)({ const Value t6951 = c2_11343; ({ const Value t6952[] = {add(X_11368, Value(0.3)), h4_11369}; invoke(t6951, NM(186), SITE(4651), t6952, uint32_t(2)); }); });
(void)({ const Value t6953 = c2_11343; ({ const Value t6954[] = {add(X_11368, Value(0.22)), add(h4_11369, Value(0.3))}; invoke(t6953, NM(185), SITE(4652), t6954, uint32_t(2)); }); });
(void)({ const Value t6955 = c2_11343; ({ const Value t6956[] = {add(X_11368, Value(0.4)), h4_11369}; invoke(t6955, NM(186), SITE(4653), t6956, uint32_t(2)); }); });
(void)({ const Value t6957 = c2_11343; ({ const Value t6958[] = {add(X_11368, Value(0.34)), add(h4_11369, Value(0.3))}; invoke(t6957, NM(185), SITE(4654), t6958, uint32_t(2)); }); });
(void)({ const Value t6959 = c2_11343; invoke(t6959, NM(183), SITE(4655), nullptr, uint32_t(0)); });
(void)({ const Value t6960 = c2_11343; invoke(t6960, NM(179), SITE(4656), nullptr, uint32_t(0)); });
(void)({ const Value t6961 = c2_11343; ({ const Value t6962[] = {Value((num(X_11368) - 0.02)), add(h4_11369, Value(0.36))}; invoke(t6961, NM(186), SITE(4657), t6962, uint32_t(2)); }); });
(void)({ const Value t6963 = c2_11343; ({ const Value t6964[] = {add(X_11368, Value(0.46)), add(h4_11369, Value(0.28))}; invoke(t6963, NM(185), SITE(4658), t6964, uint32_t(2)); }); });
(void)({ const Value t6965 = c2_11343; ({ const Value t6966[] = {add(X_11368, Value(0.44)), add(h4_11369, Value(0.35))}; invoke(t6965, NM(185), SITE(4659), t6966, uint32_t(2)); }); });
(void)({ const Value t6967 = c2_11343; ({ const Value t6968[] = {X_11368, add(h4_11369, Value(0.43))}; invoke(t6967, NM(185), SITE(4660), t6968, uint32_t(2)); }); });
(void)({ const Value t6969 = c2_11343; invoke(t6969, NM(184), SITE(4661), nullptr, uint32_t(0)); });
(void)({ const Value t6970 = c2_11343; invoke(t6970, NM(181), SITE(4662), nullptr, uint32_t(0)); });
(void)({ const Value t6971 = c2_11343; invoke(t6971, NM(183), SITE(4663), nullptr, uint32_t(0)); });
}
}
Value seat3_11357 = (truthy(art2_11351) ? get(art2_11351, NM(581), SITE(4664)) : made(SHAPE(89), {({ const Value t6975 = ({ Value t6973; t6973 = ({ const Value t6974 = get(q2_11354, NM(581), SITE(4665)); if (t6974.none()) goto L6972; element(t6974, 0.0); }); L6972: t6973; }); !t6975.none() ? t6975 : Value(0.0); }), ({ const Value t6979 = ({ Value t6977; t6977 = ({ const Value t6978 = get(q2_11354, NM(581), SITE(4666)); if (t6978.none()) goto L6976; element(t6978, 1.0); }); L6976: t6977; }); !t6979.none() ? t6979 : Value(1.0); })}));
if ((less(get(o_11344, NM(592), SITE(4667)), Value(0.0), 1) && !({ Value t6980 = get(o_11344, NM(163), SITE(4668)); isIn(t6980, G.RIDER_898); }))) {
{
(void)({ const Value t6981 = line8_11352; set(c2_11343, NM(178), t6981, SITE(4669)); t6981; });
(void)({ const double t6982 = 0.075; set(c2_11343, NM(182), Value(t6982), SITE(4670)); t6982; });
(void)({ const Value t6983 = c2_11343; invoke(t6983, NM(179), SITE(4671), nullptr, uint32_t(0)); });
(void)({ const Value t6984 = c2_11343; ({ const Value t6985[] = {add(get(seat3_11357, NM(7), SITE(4672)), Value(0.16)), Value((num(get(seat3_11357, NM(8), SITE(4673))) - 0.02))}; invoke(t6984, NM(186), SITE(4674), t6985, uint32_t(2)); }); });
(void)({ const Value t6986 = c2_11343; ({ const Value t6987[] = {add(get(seat3_11357, NM(7), SITE(4675)), Value(0.34)), add(get(seat3_11357, NM(8), SITE(4676)), Value(0.2))}; invoke(t6986, NM(185), SITE(4677), t6987, uint32_t(2)); }); });
(void)({ const Value t6988 = c2_11343; ({ const Value t6989[] = {({ Value t6990 = add(get(seat3_11357, NM(7), SITE(4678)), Value(0.36)); add(t6990, Value((0.09 * std::sin((num(time_11350) * 9.0))))); }), add(get(seat3_11357, NM(8), SITE(4679)), Value(0.5))}; invoke(t6988, NM(185), SITE(4680), t6989, uint32_t(2)); }); });
(void)({ const Value t6991 = c2_11343; invoke(t6991, NM(183), SITE(4681), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6996 = ({ const Value t6992 = get(o_11344, NM(619), SITE(4682)); !truthy(t6992) ? t6992 : get(o_11344, NM(73), SITE(4683)); }); !truthy(t6996) ? t6996 : ({ Value t6994; t6994 = ({ const Value t6995 = q2_11354; if (t6995.none()) goto L6993; get(t6995, NM(617), SITE(4684)); }); L6993: t6994; }); }))) {
{
const Value t6997 = listOf(get(q2_11354, NM(617), SITE(4685))); Value x02_11370 = element(t6997, 0.0); Value x12_11371 = element(t6997, 1.0); Value h4_11372 = element(t6997, 2.0); Value b_11373 = ({ Value t6998 = get(o_11344, NM(73), SITE(4686)); f545(t6998, time_11350, get(o_11344, NM(50), SITE(4687))); }); Value C22_11374 = ({ Value t6999 = G.COLS_926; element(t6999, get(o_11344, NM(73), SITE(4688))); }); double l_11375 = ((num(x12_11371) - num(x02_11370)) / 2.0); double k_11376 = Jmax(1.0, (1.4 / (l_11375 * m3_11347)));
{ double i_11377 = 0.0;
for (; (i_11377 < 2.0); (i_11377 = (i_11377 + 1.0))) {
{
Value X_11378 = add(add(x02_11370, Value((i_11377 * l_11375))), Value((l_11375 / 2.0)));
(void)({ const Value t7002 = ({ const Value t7001[] = {element(C22_11374, i_11377), Value((0.3 + (0.7 * num(element(b_11373, i_11377)))))}; call(G.rgba_927, undefined, t7001, uint32_t(2)); }); set(c2_11343, NM(27), t7002, SITE(4689)); t7002; });
(void)({ const Value t7003 = c2_11343; ({ const Value t7004[] = {Value((num(X_11378) - ((l_11375 * 0.46) * k_11376))), Value((num(h4_11372) - 0.02)), Value(((l_11375 * 0.92) * k_11376)), Value(0.11)}; invoke(t7003, NM(46), SITE(4690), t7004, uint32_t(4)); }); });
if (less(element(b_11373, i_11377), Value(0.05), 1)) {
{
(void)({ const Value t7006 = ({ const Value t7005[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_11373, i_11377))))}; call(G.rgba_927, undefined, t7005, uint32_t(2)); }); set(c2_11343, NM(27), t7006, SITE(4691)); t7006; });
(void)({ const Value t7007 = c2_11343; ({ const Value t7008[] = {Value((num(X_11378) - (l_11375 * 0.25))), add(h4_11372, Value(0.01)), Value((l_11375 * 0.5)), Value(0.05)}; invoke(t7007, NM(46), SITE(4692), t7008, uint32_t(4)); }); });
double R4_11379 = ({ double t7009 = (0.5 + (1.1 * num(dark5_11349))); (t7009 * (0.6 + (0.4 * num(element(b_11373, i_11377))))); }); Value g_11380 = ({ const Value t7010 = c2_11343; ({ const Value t7011[] = {X_11378, add(h4_11372, Value(0.04)), Value(0.0), X_11378, add(h4_11372, Value(0.04)), Value(R4_11379)}; invoke(t7010, NM(44), SITE(4693), t7011, uint32_t(6)); }); });
(void)({ const Value t7012 = g_11380; ({ const Value t7013[] = {Value(0.0), ({ const Value t7014[] = {element(C22_11374, i_11377), Value(({ double t7015 = (0.35 + (0.35 * num(dark5_11349))); (t7015 * num(element(b_11373, i_11377))); }))}; call(G.rgba_927, undefined, t7014, uint32_t(2)); })}; invoke(t7012, NM(45), SITE(4694), t7013, uint32_t(2)); }); });
(void)({ const Value t7016 = g_11380; ({ const Value t7017[] = {Value(1.0), ({ const Value t7018[] = {element(C22_11374, i_11377), Value(0.0)}; call(G.rgba_927, undefined, t7018, uint32_t(2)); })}; invoke(t7016, NM(45), SITE(4695), t7017, uint32_t(2)); }); });
(void)({ const Value t7019 = g_11380; set(c2_11343, NM(27), t7019, SITE(4696)); t7019; });
(void)({ const Value t7020 = c2_11343; ({ const Value t7021[] = {Value((num(X_11378) - R4_11379)), Value((num(h4_11372) - R4_11379)), Value((R4_11379 * 2.0)), Value((R4_11379 * 2.0))}; invoke(t7020, NM(46), SITE(4697), t7021, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t7023 = ({ const bool t7022 = (equal(get(o_11344, NM(73), SITE(4698)), TX(385)) && !truthy(get(o_11344, NM(552), SITE(4699)))); !t7022 ? Value(t7022) : get(q2_11354, NM(286), SITE(4700)); }); !truthy(t7023) ? t7023 : Value(less(element(b_11373, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t7024 = TX(342); set(c2_11343, NM(27), t7024, SITE(4701)); t7024; });
(void)({ const Value t7025 = c2_11343; ({ const Value t7026[] = {Value((num(element(get(q2_11354, NM(286), SITE(4702)), 0.0)) - (2.0 * w_11356))), Value((num(element(get(q2_11354, NM(286), SITE(4703)), 1.0)) - (2.0 * w_11356))), Value((4.0 * w_11356)), Value((4.0 * w_11356))}; invoke(t7025, NM(46), SITE(4704), t7026, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t7027 = get(o_11344, NM(32), SITE(4705)); !truthy(t7027) ? t7027 : Value((Jmod(num(time_11350), 0.8) < 0.4)); }))) {
{
const Value t7028 = listOf((truthy(art2_11351) ? listed({listed({get(art2_11351, NM(577), SITE(4706)), get(get(art2_11351, NM(625), SITE(4707)), NM(8), SITE(4708))}), listed({Value((num(get(art2_11351, NM(575), SITE(4709))) - 0.06)), get(get(art2_11351, NM(626), SITE(4710)), NM(8), SITE(4711))})}) : listed({get(q2_11354, NM(577), SITE(4712)), get(q2_11354, NM(286), SITE(4713))}))); Value e0_11381 = element(t7028, 0.0); Value e1_11382 = element(t7028, 1.0);
(void)({ const Value t7029 = TX(388); set(c2_11343, NM(27), t7029, SITE(4714)); t7029; });
for (Walk t7030(listed({e0_11381, e1_11382})); t7030.next();) { const Value t7031 = listOf(t7030.now()); Value X_11383 = element(t7031, 0.0); Value Y_11384 = element(t7031, 1.0);
(void)({ const Value t7032 = c2_11343; ({ const Value t7033[] = {Value((num(X_11383) - (1.4 * w_11356))), Value(((num(Y_11384) - (1.4 * w_11356)) - 0.06)), Value((2.8 * w_11356)), Value((2.8 * w_11356))}; invoke(t7032, NM(46), SITE(4715), t7033, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_11344, NM(623), SITE(4716)))) {
(void)({ Value t7034 = add(get(seat3_11357, NM(7), SITE(4717)), Value(0.62)); Value t7035 = get(seat3_11357, NM(8), SITE(4718)); f551(c2_11343, t7034, t7035, w_11356, line8_11352, tone3_11353, get(o_11344, NM(623), SITE(4719)), time_11350); });
}
(void)({ const Value t7036 = c2_11343; invoke(t7036, NM(40), SITE(4720), nullptr, uint32_t(0)); });
return undefined;
}
// can 27718
Value w628(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value it_11925 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8516 = (num(x_11923) - 0.03); f618(Value(t8516), Value((num(y_11924) - 0.03)), 0.066, 0.13, it_11925, undefined, area5_11918); });
}
// cuffs 27920
Value w680(const Call& c) { (void)c;   const Value disc_11919 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3];   
(void)({ const Value t8745[] = {add(x_11923, Value(0.05)), y_11924, Value(0.04), ({ const Value t8746[] = {TX(491)}; call(tint4_11915, undefined, t8746, uint32_t(1)); })}; call(disc_11919, undefined, t8745, uint32_t(4)); });
return undefined;
}
// baby 28012
Value w706(const Call& c) { (void)c;   const Value bone2_11917 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4]; const Value disc_11919 = c.fn->held_()[5];   
(void)({ const Value t8880[] = {listed({listed({Value((num(x_11923) - 0.1)), add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.14)), add(y_11924, Value(0.08))})}), Value(0.13), ({ const Value t8881[] = {({ const Value t8882 = get(o_11921, NM(170), SITE(5878)); truthy(t8882) ? t8882 : TX(56); })}; call(tint4_11915, undefined, t8881, uint32_t(1)); })}; call(bone2_11917, undefined, t8880, uint32_t(3)); });
(void)({ const Value t8883[] = {add(x_11923, Value(0.2)), add(y_11924, Value(0.13)), Value(0.075), ({ const Value t8884[] = {({ const Value t8885 = get(o_11921, NM(89), SITE(5879)); truthy(t8885) ? t8885 : TX(527); })}; call(tint4_11915, undefined, t8884, uint32_t(1)); })}; call(disc_11919, undefined, t8883, uint32_t(4)); });
return undefined;
}
// locks2 28686
Value f733(Value l_12226, double len2_12227, double gap3_12228, Box* c2_12004) { Globals& G = *now_; 
double n3_12229 = 0.0;
{ double i_12230 = 0.0;
for (; ({ double t9721 = (i_12230 + 1.0); less(Value(t9721), lengthOf(l_12226, SITE(6355)), 0); }); (i_12230 = (i_12230 + 1.0))) {
{
const Value t9722 = listOf(listed({element(l_12226, i_12230), element(l_12226, (i_12230 + 1.0))})); Value a2_12231 = element(t9722, 0.0); Value b_12232 = element(t9722, 1.0); Value k2_12233 = ({ const Value t9723[] = {Value(1.0), Value(Jround((num(({ const Value t9724[] = {Value(({ Value t9725 = element(b_12232, 0.0); (num(t9725) - num(element(a2_12231, 0.0))); })), Value(({ Value t9726 = element(b_12232, 1.0); (num(t9726) - num(element(a2_12231, 1.0))); }))}; call(G.hypot3_1094, undefined, t9724, uint32_t(2)); })) / gap3_12228)))}; call(G.max3_1090, undefined, t9723, uint32_t(2)); });
{ double e_12234 = 0.0;
for (; less(Value(e_12234), k2_12233, 0); (e_12234 = (e_12234 + 1.0))) {
{
Value x02_12235 = ({ const Value t9728[] = {element(a2_12231, 0.0), element(b_12232, 0.0), Value((e_12234 / num(k2_12233)))}; call(G.mix3_256, undefined, t9728, uint32_t(3)); }); Value y02_12236 = ({ const Value t9729[] = {element(a2_12231, 1.0), element(b_12232, 1.0), Value((e_12234 / num(k2_12233)))}; call(G.mix3_256, undefined, t9729, uint32_t(3)); }); Value x12_12237 = ({ const Value t9730[] = {element(a2_12231, 0.0), element(b_12232, 0.0), Value(((e_12234 + 1.0) / num(k2_12233)))}; call(G.mix3_256, undefined, t9730, uint32_t(3)); }); Value y12_12238 = ({ const Value t9731[] = {element(a2_12231, 1.0), element(b_12232, 1.0), Value(((e_12234 + 1.0) / num(k2_12233)))}; call(G.mix3_256, undefined, t9731, uint32_t(3)); }); double h4_12239 = (len2_12227 * (0.65 + (0.7 * num(({ const Value t9732[] = {Value(({ const double t9733 = n3_12229; n3_12229 = (t9733 + 1.0); t9733; })), Value(95.0)}; call(G.hash_259, undefined, t9732, uint32_t(2)); }))))); double X_12240 = ((num(add(x02_12235, x12_12237)) / 2.0) - (h4_12239 * 0.25)); Value Y_12241 = ({ const Value t9734[] = {Value(0.015), Value(((num(add(y02_12236, y12_12238)) / 2.0) - h4_12239))}; call(G.max3_1090, undefined, t9734, uint32_t(2)); });
(void)({ const Value t9735 = c2_12004->v; ({ const Value t9736[] = {add(x02_12235, Value(((X_12240 - num(x02_12235)) * 0.2))), add(y02_12236, Value(((num(Y_12241) - num(y02_12236)) * 0.6))), Value(X_12240), Y_12241}; invoke(t9735, NM(242), SITE(6356), t9736, uint32_t(4)); }); });
(void)({ const Value t9737 = c2_12004->v; ({ const Value t9738[] = {add(x12_12237, Value(((X_12240 - num(x12_12237)) * 0.6))), add(y12_12238, Value(((num(Y_12241) - num(y12_12238)) * 0.4))), x12_12237, y12_12238}; invoke(t9737, NM(242), SITE(6357), t9738, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 28807
Value w741(const Call& c) { (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_12010 = c.fn->held_()[1];   
(void)({ const Value t9863 = c2_12004->v; ({ const Value t9864[] = {get(q2_12010, NM(840), SITE(6434))}; invoke(t9863, NM(183), SITE(6435), t9864, uint32_t(1)); }); });
if (truthy(get(q2_12010, NM(63), SITE(6436)))) {
{
(void)f740(q2_12010, c2_12004);
(void)({ const Value t9865 = c2_12004->v; invoke(t9865, NM(183), SITE(6437), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 33645
Value w948(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13696 = c.fn->held_()[0];  Value B13_13741 = c[0]; 
for (Walk t14375(listed({listed({Value((G.BIN_1323 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1323 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t14375.next();) { const Value t14376 = listOf(t14375.now()); Value x_13742 = element(t14376, 0.0); Value col_13743 = element(t14376, 1.0);
{
(void)({ const Value t14377 = B13_13741; ({ const Value t14378[] = {x_13742, Value(0.0), Value(0.42), Value(0.84), ({ const Value t14379[] = {col_13743}; call(P15_13696, undefined, t14379, uint32_t(1)); })}; invoke(t14377, NM(244), SITE(9306), t14378, uint32_t(5)); }); });
(void)({ const Value t14380 = B13_13741; ({ const Value t14381[] = {listed({listed({Value((num(x_13742) - 0.04)), Value(0.84)}), listed({add(x_13742, Value(0.04)), Value(1.0)}), listed({add(x_13742, Value(0.38)), Value(1.0)}), listed({add(x_13742, Value(0.46)), Value(0.84)})}), ({ const Value t14382[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_13696, undefined, t14382, uint32_t(1)); })}; invoke(t14380, NM(306), SITE(9307), t14381, uint32_t(2)); }); });
}
}
return undefined;
}
// function 34325
Value w1015(const Call& c) { (void)c;   const Value d_13998 = c.fn->held_()[0]; const Value S37_13996 = c.fn->held_()[1];  Value a2_14000 = c[0]; Value i_14001 = c[1]; 
return ({ const Value t15452 = a2_14000; ({ const Value t15453[] = {({ Value t15454 = add(get(d_13998, NM(7), SITE(9891)), Value(0.8)); add(t15454, Value((num(i_14001) * 0.6))); }), get(S37_13996, NM(138), SITE(9892)), made(SHAPE(219), {Value(true)})}; invoke(t15452, NM(958), SITE(9893), t15453, uint32_t(3)); }); });
}
// function 36184
static Sleeper g1282(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14576 = c.fn->held_()[0]; const Value S37_14572 = c.fn->held_()[1]; const Value i_14577 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19515 = a2_14576; ({ const Value t19516[] = {({ Value t19517 = add(get(S37_14572, NM(7), SITE(12668)), Value(4.0)); add(t19517, Value((num(i_14577) * 0.8))); }), get(G.Z_1366, NM(141), SITE(12669))}; invoke(t19515, NM(958), SITE(12670), t19516, uint32_t(2)); }); })});
(void)({ const double t19518 = (-1.0); set(a2_14576, NM(144), Value(t19518), SITE(12671)); t19518; });
(void)(co_await Each{({ const Value t19519 = a2_14576; ({ const Value t19520[] = {({ const Value t19521 = S37_14572; ({ const Value t19522[] = {TX(714), TX(1031), TX(565)}; invoke(t19521, NM(959), SITE(12672), t19522, uint32_t(3)); }); }), Value(12.0), made(SHAPE(119), {(truthy(({ const Value t19523 = S37_14572; ({ const Value t19524[] = {Value(0.5)}; invoke(t19523, NM(253), SITE(12673), t19524, uint32_t(1)); }); })) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t19519, NM(962), SITE(12674), t19520, uint32_t(3)); }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36898
static Sleeper g1370(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_14791 = c.fn->held_()[0]; const Value p_14793 = c.fn->held_()[1];  
while (!truthy(get(a2_14791, NM(968), SITE(13577)))) {
{
(void)({ const Value t20935 = ({ Value t20934 = get(a2_14791, NM(7), SITE(13578)); add(t20934, Value((num(get(a2_14791, NM(144), SITE(13579))) * 0.8))); }); set(p_14793, NM(7), t20935, SITE(13580)); t20935; });
(void)({ const Value t20936 = get(a2_14791, NM(144), SITE(13581)); set(p_14793, NM(144), t20936, SITE(13582)); t20936; });
(void)({ const Value t20937 = get(a2_14791, NM(992), SITE(13583)); set(p_14793, NM(992), t20937, SITE(13584)); t20937; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t20938 = true; set(p_14793, NM(968), Value(t20938), SITE(13585)); t20938; });
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B13 39051
Value f1476(Value id_15166, double r_15167, Value o_15168, Value f3_15169, Value P15_15153, Value MO_15154) { 
return ({ const Value t23212[] = {id_15166, Value(r_15167), ({ Obj* t23213 = object(4); t23213->put(NM(941), MO_15154); t23213->put(NM(350), Value(1.0)); t23213->put(NM(519), Value(true)); copyInto(t23213, o_15168); Value{t23213}; }), f3_15169}; call(P15_15153, undefined, t23212, uint32_t(4)); });
}
// function 42237
Value w1595(const Call& c) { (void)c;   const Value C6_15573 = c.fn->held_()[0]; const Value c2_15564 = c.fn->held_()[1]; const Value q2_15570 = c.fn->held_()[2]; const Value o_15569 = c.fn->held_()[3];   
(void)({ const Value t24961 = get(C6_15573, NM(304), SITE(16410)); set(c2_15564, NM(178), t24961, SITE(16411)); t24961; });
(void)f1586((truthy(get(q2_15570, NM(369), SITE(16412))) ? 0.05 : 0.12), q2_15570, o_15569, c2_15564);
return undefined;
}
// function 43632
Value w1623(const Call& c) { (void)c;     Value a2_15886 = c[0]; Value b_15887 = c[1]; 
return Value((num(a2_15886) - num(b_15887)));
}
// function 54845
Value w1866(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18224 = c[0]; 
return ({ const Value t30604[] = {p2_18224, Value(0.34)}; call(G.leaf_1819, undefined, t30604, uint32_t(2)); });
}
// rim1 56126
double f1976(Value q2_18991) { 
return (28.35 - (Jmin(0.0, num(get(q2_18991, NM(1340), SITE(20869)))) * 0.9));
}
Value w1976(const Call& c) { (void)c;  return Value(f1976(c[0])); }
// filled2 56137
Value f1989(Value on13_19005, Value Q5_18894, Value c2_18882, Value PX_18883, Value X02_18896, Value dX_18898, Box* mid5_18922, Value PY_18884, Value H6_18900, Value css12_18886, Value M7_18895, Value bare6_18908, Value mixc17_18887, Value L3_18888) { 
for (Walk t31999(listed({listed({Value((-1.0)), Value(1.0)})})); t31999.next();) { const Value t32000 = listOf(t31999.now()); Value b_19006 = element(t32000, 0.0); Value a2_19007 = element(t32000, 1.0);
{
Box* l_19008 = box(Value(array()));

{ double i_19015 = 0.0;
for (; less(Value(i_19015), M7_18895, 2); (i_19015 = (i_19015 + 1.0))) {
if (truthy(({ const Value t32003 = ({ const Value t32002[] = {element(Q5_18894, i_19015)}; call(on13_19005, undefined, t32002, uint32_t(1)); }); !truthy(t32003) ? t32003 : Value(!truthy(element(bare6_18908, i_19015))); }))) {
(void)({ const Value t32004 = l_19008->v; ({ const Value t32005[] = {Value(i_19015)}; invoke(t32004, NM(2), SITE(20877), t32005, uint32_t(1)); }); });
} else {
(void)f1991(l_19008, c2_18882, PX_18883, X02_18896, dX_18898, mid5_18922, Q5_18894, a2_19007, PY_18884, H6_18900, b_19006, css12_18886, mixc17_18887, L3_18888);
}
} }
(void)f1991(l_19008, c2_18882, PX_18883, X02_18896, dX_18898, mid5_18922, Q5_18894, a2_19007, PY_18884, H6_18900, b_19006, css12_18886, mixc17_18887, L3_18888);
}
}
return undefined;
}
// up6 56739
Value f2040(double o_19419, Value ve_19420, Value C6_19421) { Globals& G = *now_; if (missing(C6_19421)) C6_19421 = G.CO_1909; 
Value i_19422 = ({ const Value t32853[] = {G.VE_1868, ve_19420, G.W4_1890}; call(G.near4_1889, undefined, t32853, uint32_t(3)); });
double l_19423 = 0.0; double a2_19424 = 0.0; double b_19425 = 0.0;
{ double k_19426 = 0.0;
for (; (k_19426 < 4.0); (k_19426 = (k_19426 + 1.0))) {
{
Value w_19427 = ({ Value t32855 = G.W4_1890; element(t32855, k_19426); });
if (!truthy(w_19427)) {
continue;
}
double j_19428 = (o_19419 + (({ double t32856 = (num(i_19422) - 1.0); (t32856 + k_19426); }) * 3.0));
(void)(l_19423 = ({ double t32857 = l_19423; (t32857 + (num(w_19427) * num(element(C6_19421, j_19428)))); }));
(void)(a2_19424 = ({ double t32858 = a2_19424; (t32858 + (num(w_19427) * num(element(C6_19421, (j_19428 + 1.0))))); }));
(void)(b_19425 = ({ double t32859 = b_19425; (t32859 + (num(w_19427) * num(element(C6_19421, (j_19428 + 2.0))))); }));
}
} }
return listed({Value(l_19423), Value(a2_19424), Value(b_19425)});
}
// sideStreets 59211
Value f2129(Value za_20477, Value zb_20478, Value Ha_20479, Value Hb_20480, Box* near13_19899, Value box10_19756, Box* right_19790, Box* c2_19755, Box* tone3_19855, Box* line8_19851, Box* L3_19812, Box* airy2_19853, Box* PX_19791, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* frost_19845, Box* snowy7_19844, Box* white2_19806, Box* ground5_19848, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
for (Walk t35578(near13_19899->v); t35578.next();) { Value i_20481 = t35578.now();
{
if (!equal(get(i_20481, NM(57), SITE(22967)), TX(230))) {
continue;
}
Value p_20482 = f2127(get(i_20481, NM(78), SITE(22968)), za_20477, zb_20478, Ha_20479, Hb_20480, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
if (((({ double t35580 = ({ Value t35579 = element(element(p_20482, 1.0), 0.0); Jmax(num(t35579), num(element(element(p_20482, 2.0), 0.0))); }); less(Value(t35580), get(box10_19756, NM(7), SITE(22969)), 0); }) || less(Value(({ Value t35581 = element(element(p_20482, 0.0), 0.0); Jmin(num(t35581), num(element(element(p_20482, 3.0), 0.0))); })), right_19790->v, 1)) || ({ Value t35582 = element(element(p_20482, 2.0), 1.0); less(t35582, element(element(p_20482, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t35583 = c2_19755->v; invoke(t35583, NM(179), SITE(22970), nullptr, uint32_t(0)); });
(void)({ const Value t35584 = c2_19755->v; ({ Arr* t35585 = array(1); spread(t35585, element(p_20482, 0.0)); const Value t35585r = invoke(t35584, NM(186), SITE(22971), t35585->a, uint32_t(t35585->n)); keep(t35585); t35585r; }); });
{ double e_20483 = 1.0;
for (; (e_20483 < 4.0); (e_20483 = (e_20483 + 1.0))) {
(void)({ const Value t35587 = c2_19755->v; ({ Arr* t35588 = array(1); spread(t35588, element(p_20482, e_20483)); const Value t35588r = invoke(t35587, NM(185), SITE(22972), t35588->a, uint32_t(t35588->n)); keep(t35588); t35588r; }); });
} }
(void)({ const Value t35589 = c2_19755->v; invoke(t35589, NM(184), SITE(22973), nullptr, uint32_t(0)); });
if (less(za_20477, Value(60.5), 1)) {
{
Value g_20484 = ({ const Value t35590 = c2_19755->v; ({ const Value t35591[] = {Value(0.0), Value(({ Value t35592 = element(element(p_20482, 0.0), 1.0); Jmin(num(t35592), num(element(element(p_20482, 1.0), 1.0))); })), Value(0.0), Value(({ Value t35593 = element(element(p_20482, 2.0), 1.0); Jmax(num(t35593), num(element(element(p_20482, 3.0), 1.0))); }))}; invoke(t35590, NM(294), SITE(22974), t35591, uint32_t(4)); }); });
(void)({ const Value t35594 = g_20484; ({ const Value t35595[] = {Value(0.0), ({ const Value t35596[] = {f2378(za_20477, f2126(frost_19845, L3_19812, snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t35596, uint32_t(1)); })}; invoke(t35594, NM(45), SITE(22975), t35595, uint32_t(2)); }); });
(void)({ const Value t35597 = g_20484; ({ const Value t35598[] = {Value(1.0), ({ const Value t35599[] = {(less(zb_20478, Value(60.0), 1) ? f2378(zb_20478, f2126(frost_19845, L3_19812, snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783) : f2126(frost_19845, L3_19812, snowy7_19844, white2_19806))}; call(G.css2_1875, undefined, t35599, uint32_t(1)); })}; invoke(t35597, NM(45), SITE(22976), t35598, uint32_t(2)); }); });
(void)({ const Value t35600 = g_20484; set(c2_19755->v, NM(27), t35600, SITE(22977)); t35600; });
}
} else {
(void)({ Value t35603 = c2_19755->v; ({ const Value t35602 = ({ const Value t35601[] = {f2126(frost_19845, L3_19812, snowy7_19844, white2_19806)}; call(G.css2_1875, undefined, t35601, uint32_t(1)); }); set(t35603, NM(27), t35602, SITE(22978)); t35602; }); });
}
(void)({ const Value t35604[] = {Value(function(w2130, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t35604, uint32_t(1)); });
(void)({ const Value t35605 = c2_19755->v; invoke(t35605, NM(179), SITE(22979), nullptr, uint32_t(0)); });
(void)({ const Value t35606 = c2_19755->v; ({ Arr* t35607 = array(1); spread(t35607, element(p_20482, 0.0)); const Value t35607r = invoke(t35606, NM(186), SITE(22980), t35607->a, uint32_t(t35607->n)); keep(t35607); t35607r; }); });
(void)({ const Value t35608 = c2_19755->v; ({ Arr* t35609 = array(1); spread(t35609, element(p_20482, 3.0)); const Value t35609r = invoke(t35608, NM(185), SITE(22981), t35609->a, uint32_t(t35609->n)); keep(t35609); t35609r; }); });
(void)({ const Value t35610 = c2_19755->v; ({ Arr* t35611 = array(1); spread(t35611, element(p_20482, 1.0)); const Value t35611r = invoke(t35610, NM(186), SITE(22982), t35611->a, uint32_t(t35611->n)); keep(t35611); t35611r; }); });
(void)({ const Value t35612 = c2_19755->v; ({ Arr* t35613 = array(1); spread(t35613, element(p_20482, 2.0)); const Value t35613r = invoke(t35612, NM(185), SITE(22983), t35613->a, uint32_t(t35613->n)); keep(t35613); t35613r; }); });
(void)({ Value t35617 = c2_19755->v; ({ const Value t35616 = ({ const Value t35614[] = {({ const Value t35615[] = {line8_19851->v, get(L3_19812->v, NM(79), SITE(22984)), Value(0.3)}; call(G.mixc2_1876, undefined, t35615, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2376(za_20477, st4_19758, here3_19783)))))}; call(G.css2_1875, undefined, t35614, uint32_t(2)); }); set(t35617, NM(178), t35616, SITE(22985)); t35616; }); });
(void)({ const double t35618 = 1.0; set(c2_19755->v, NM(182), Value(t35618), SITE(22986)); t35618; });
(void)({ const Value t35619 = c2_19755->v; invoke(t35619, NM(183), SITE(22987), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59498
Value w2160(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36063 = c2_19755->v; invoke(t36063, NM(181), SITE(23177), nullptr, uint32_t(0)); });
}
// function 61310
Value w2283(const Call& c) { (void)c;     Value t_21597 = c[0]; 
return Value(!truthy(get(t_21597, NM(77), SITE(24717))));
}
// run9 61419
Value f2296(double h0_21665, double h1_21666, Value col_21667, double al_21668, Box* c2_19755, double q2_21629, double ia_21627, double ib_21628, Box* PX_19791, double TZ2_21614, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value world_19757, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
(void)({ const Value t38909 = c2_19755->v; invoke(t38909, NM(179), SITE(24846), nullptr, uint32_t(0)); });
{ double i_21669 = 0.0;
for (; (i_21669 <= q2_21629); (i_21669 = (i_21669 + 1.0))) {
{
double X_21670 = (ia_21627 + (((ib_21628 - ia_21627) * i_21669) / q2_21629));
(void)({ const Value t38911 = c2_19755->v; ({ const Value t38912[] = {f2357(Value(X_21670), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(f2295(Value(X_21670), world_19757), Value(h1_21666)), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38911, NM(185), SITE(24847), t38912, uint32_t(2)); }); });
}
} }
{ double i_21671 = q2_21629;
for (; (i_21671 >= 0.0); (i_21671 = (i_21671 - 1.0))) {
{
double X_21672 = (ia_21627 + (((ib_21628 - ia_21627) * i_21671) / q2_21629));
(void)({ const Value t38914 = c2_19755->v; ({ const Value t38915[] = {f2357(Value(X_21672), Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(f2295(Value(X_21672), world_19757), Value(h0_21665)), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t38914, NM(185), SITE(24848), t38915, uint32_t(2)); }); });
}
} }
(void)({ const Value t38916 = c2_19755->v; invoke(t38916, NM(184), SITE(24849), nullptr, uint32_t(0)); });
(void)({ Value t38919 = c2_19755->v; ({ const Value t38918 = ({ const Value t38917[] = {col_21667, Value(al_21668)}; call(G.css2_1875, undefined, t38917, uint32_t(2)); }); set(t38919, NM(27), t38918, SITE(24850)); t38918; }); });
(void)({ const Value t38920 = c2_19755->v; invoke(t38920, NM(181), SITE(24851), nullptr, uint32_t(0)); });
return undefined;
}
// function 65999
Value w2577(const Call& c) { (void)c;   const Value c2_23275 = c.fn->held_()[0];  Value p_23297 = c[0]; Value i_23298 = c[1]; 
return ({ const Value t42090 = c2_23275; const Value t42091 = element(t42090, (truthy(i_23298) ? TX(116) : TX(117))); ({ const Value t42092[] = {element(p_23297, 0.0), element(p_23297, 1.0)}; call(t42091, t42090, t42092, uint32_t(2)); }); });
}
// tank2 73468
Value f2744(Value K_24432, Value P15_24433, Value mat5_24434, double x_24435, double up6_24436) { Globals& G = *now_; if (missing(up6_24436)) up6_24436 = 1.6; 
(void)({ const Value t44588 = P15_24433; ({ const Value t44589[] = {listed({listed({listed({Value((x_24435 - 0.7)), Value(0.0)}), listed({Value((x_24435 - 0.6)), Value(up6_24436)})}), listed({listed({Value((x_24435 + 0.7)), Value(0.0)}), listed({Value((x_24435 + 0.6)), Value(up6_24436)})}), listed({listed({Value((x_24435 - 0.7)), Value(0.1)}), listed({Value((x_24435 + 0.6)), Value(up6_24436)})})}), ({ const Value t44590[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_24434, undefined, t44590, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_24433, NM(264), SITE(28429))))))}; invoke(t44588, NM(275), SITE(28430), t44589, uint32_t(3)); }); });
(void)({ const Value t44591 = P15_24433; ({ const Value t44592[] = {listed({listed({Value((x_24435 - 0.8)), Value(up6_24436)}), listed({Value((x_24435 - 0.8)), Value((up6_24436 + 1.5))}), listed({Value((x_24435 - 0.5)), Value((up6_24436 + 1.8))}), listed({Value((x_24435 + 0.5)), Value((up6_24436 + 1.8))}), listed({Value((x_24435 + 0.8)), Value((up6_24436 + 1.5))}), listed({Value((x_24435 + 0.8)), Value(up6_24436)})}), ({ const Value t44593[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_24434, undefined, t44593, uint32_t(1)); })}; invoke(t44591, NM(274), SITE(28431), t44592, uint32_t(2)); }); });
if (truthy(({ const Value t44594[] = {P15_24433}; call(G.all2_2410, undefined, t44594, uint32_t(1)); }))) {
(void)({ const Value t44595 = P15_24433; ({ const Value t44596[] = {listed({listed({listed({Value((x_24435 - 0.8)), Value((up6_24436 + 0.5))}), listed({Value((x_24435 + 0.8)), Value((up6_24436 + 0.5))})}), listed({listed({Value((x_24435 - 0.8)), Value((up6_24436 + 1.0))}), listed({Value((x_24435 + 0.8)), Value((up6_24436 + 1.0))})})}), ({ const Value t44597 = K_24432; ({ const Value t44598[] = {G.BLACK9_2405, Value(0.2)}; invoke(t44597, NM(262), SITE(28432), t44598, uint32_t(2)); }); }), Value(0.7)}; invoke(t44595, NM(275), SITE(28433), t44596, uint32_t(3)); }); });
}
return undefined;
}
// r 73656
Value f2752(Value e_24527, Value q2_24502, Box* j_24509) { Globals& G = *now_; 
return ({ const Value t44769[] = {get(q2_24502, NM(140), SITE(28541)), add(Value(340.0), e_24527), j_24509->v}; call(G.hash_259, undefined, t44769, uint32_t(3)); });
}
Value w2752(const Call& c) { (void)c; const Value q2_24502 = c.fn->held_()[0]; Box* j_24509 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2752(c[0], q2_24502, j_24509)); }
// hi 76627
Value f2845(double X_25190, Value dx_25167, Value i0_25164, Value N8_25165, Value Y_25169) { Globals& G = *now_; 
Value u_25191 = ({ const Value t46183[] = {Value(((X_25190 / num(dx_25167)) - num(i0_25164))), Value(0.0), Value((num(N8_25165) - 1.001))}; call(G.clamp4_255, undefined, t46183, uint32_t(3)); }); double j_25192 = double(i32(num(u_25191)) | i32(0.0));
return ({ const Value t46184[] = {element(Y_25169, j_25192), element(Y_25169, (j_25192 + 1.0)), Value((num(u_25191) - j_25192))}; call(G.mix3_256, undefined, t46184, uint32_t(3)); });
}
// at15 76638
Value f2849(double a2_25214, double v_25215, Value l1_25199, Value r12_25200, Value l2_25201, Value r22_25202, Value ya_25203, Value yb_25204, Value yc_25205, Value yd_25206) { Globals& G = *now_; 
return listed({({ const Value t46191[] = {({ const Value t46192[] = {l1_25199, r12_25200, Value(a2_25214)}; call(G.mix3_256, undefined, t46192, uint32_t(3)); }), ({ const Value t46193[] = {l2_25201, r22_25202, Value(a2_25214)}; call(G.mix3_256, undefined, t46193, uint32_t(3)); }), Value(v_25215)}; call(G.mix3_256, undefined, t46191, uint32_t(3)); }), ({ const Value t46194[] = {({ const Value t46195[] = {ya_25203, yb_25204, Value(a2_25214)}; call(G.mix3_256, undefined, t46195, uint32_t(3)); }), ({ const Value t46196[] = {yc_25205, yd_25206, Value(a2_25214)}; call(G.mix3_256, undefined, t46196, uint32_t(3)); }), Value(v_25215)}; call(G.mix3_256, undefined, t46194, uint32_t(3)); })});
}
// r 77017
Value f2887(double n3_25502, Value sd_25443, Value q2_25496, Box* e_25497) { Globals& G = *now_; 
return ({ const Value t46790[] = {sd_25443, Value((1930.0 + n3_25502)), element(q2_25496, 3.0), e_25497->v}; call(G.hash_259, undefined, t46790, uint32_t(4)); });
}
// function 77112
Value w2901(const Call& c) { (void)c;     Value q2_25605 = c[0]; 
return Value((truthy(get(q2_25605, NM(1107), SITE(29911))) ? 1.0 : 0.0));
}
// ring7 87372
Value f3090(double k_27397, Value c2_27379, Box* i_27393, Value PX_27384, Value q2_27394, Value PY_27385, Value H6_27395) { Globals& G = *now_; 
(void)({ const Value t50805 = c2_27379; invoke(t50805, NM(179), SITE(32033), nullptr, uint32_t(0)); });
{ double e_27398 = 0.0;
for (; (e_27398 <= 40.0); (e_27398 = (e_27398 + 1.0))) {
{
double g_27399 = ({ double t50807 = (e_27398 / 40.0); (t50807 * G.TAU44_2792); }); double w_27400 = ({ double t50808 = (1.0 + (0.1 * std::sin(num(add(Value((g_27399 * 3.0)), i_27393->v))))); (t50808 + (0.06 * std::sin(((g_27399 * 5.0) + (num(i_27393->v) * 2.0))))); }); Value z_27401 = ({ const Value t50809[] = {Value((63.2 + (((6.2 * k_27397) * w_27400) * std::sin(g_27399)))), Value(57.0), Value(71.0)}; call(G.clamp4_255, undefined, t50809, uint32_t(3)); });
(void)({ const Value t50810 = c2_27379; const Value t50811 = element(t50810, (truthy(e_27398) ? TX(116) : TX(117))); ({ const Value t50812[] = {({ const Value t50813[] = {({ Value t50814 = element(q2_27394, 0.0); add(t50814, Value((((num(element(q2_27394, 1.0)) * k_27397) * w_27400) * std::cos(g_27399)))); }), z_27401}; call(PX_27384, undefined, t50813, uint32_t(2)); }), ({ const Value t50815[] = {H6_27395, z_27401}; call(PY_27385, undefined, t50815, uint32_t(2)); })}; call(t50811, t50810, t50812, uint32_t(2)); }); });
}
} }
(void)({ const Value t50816 = c2_27379; invoke(t50816, NM(184), SITE(32034), nullptr, uint32_t(0)); });
return undefined;
}
// callehouse 87748
Value f3117(Value K_27702, Value P15_27703, Value r_27704, Value mat5_27705, Value i_27706, Value W9_27707, Value X_27708) { Globals& G = *now_; 
const Value t51480 = K_27702; needObject(t51480); Value L3_27709 = get(t51480, NM(191), SITE(32336)); Value w_27710 = add(W9_27707, Value(0.03)); double kind3_27711 = double(i32((num(({ const Value t51481[] = {Value(1.0)}; call(r_27704, undefined, t51481, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_27712 = ({ Value t51483 = G.LOUD_2835; element(t51483, double(i32((num(({ const Value t51482[] = {Value(2.0)}; call(r_27704, undefined, t51482, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall5_27713 = ({ const Value t51484[] = {wall0_27712}; call(mat5_27705, undefined, t51484, uint32_t(1)); }); Value trim_27714 = ({ const Value t51485[] = {G.CREAM5_2800}; call(mat5_27705, undefined, t51485, uint32_t(1)); }); Value q2_27715 = ({ const Value t51486[] = {({ Value t51490 = G.LOUD_2835; element(t51490, Jmod(double(i32(({ double t51489 = ((num(({ const Value t51487[] = {Value(2.0)}; call(r_27704, undefined, t51487, uint32_t(1)); })) * 8.0) + 2.0); (t51489 + (3.0 * num(({ const Value t51488[] = {Value(3.0)}; call(r_27704, undefined, t51488, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_27705, undefined, t51486, uint32_t(1)); }); Value name_27716 = ({ Value t51491 = G.TIENDA_2836; element(t51491, Jmod(double(i32((num(i_27706) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_27717 = less(get(P15_27703, NM(264), SITE(32337)), Value(4.0), 1); bool open11_27718 = (less(get(get(K_27702, NM(151), SITE(32338)), NM(152), SITE(32339)), Value(6.0), 1) && less(get(get(K_27702, NM(151), SITE(32340)), NM(152), SITE(32341)), Value(23.0), 0)); double h4_27719 = ((kind3_27711 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t51492[] = {Value(4.0)}; call(r_27704, undefined, t51492, uint32_t(1)); })))));
(void)({ const Value t51493 = P15_27703; ({ const Value t51494[] = {Value(0.0), Value(0.0), w_27710, Value(h4_27719), wall5_27713}; invoke(t51493, NM(112), SITE(32342), t51494, uint32_t(5)); }); });
if ((kind3_27711 == 0.0)) {
{
(void)({ const Value t51495 = P15_27703; ({ const Value t51496[] = {listed({listed({Value((num(w_27710) * 0.2)), Value(h4_27719)}), listed({Value((num(w_27710) * 0.28)), Value((h4_27719 + 1.4))}), listed({Value((num(w_27710) * 0.72)), Value((h4_27719 + 1.4))}), listed({Value((num(w_27710) * 0.8)), Value(h4_27719)})}), wall5_27713}; invoke(t51495, NM(274), SITE(32343), t51496, uint32_t(2)); }); });
(void)({ const Value t51497 = P15_27703; ({ const Value t51498[] = {Value((-0.1)), Value((h4_27719 - 0.1)), add(w_27710, Value(0.2)), Value(0.3), trim_27714}; invoke(t51497, NM(112), SITE(32344), t51498, uint32_t(5)); }); });
}
} else {
if ((kind3_27711 == 2.0)) {
{
(void)({ const Value t51499 = P15_27703; ({ const Value t51500[] = {listed({listed({Value((-0.3)), Value((h4_27719 - 0.2))}), listed({Value((-0.1)), Value((h4_27719 + 0.9))}), listed({add(w_27710, Value(0.1)), Value((h4_27719 + 0.9))}), listed({add(w_27710, Value(0.3)), Value((h4_27719 - 0.2))})}), ({ const Value t51501[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27705, undefined, t51501, uint32_t(1)); })}; invoke(t51499, NM(274), SITE(32345), t51500, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51502 = P15_27703; ({ const Value t51503[] = {Value((-0.15)), Value(h4_27719), add(w_27710, Value(0.3)), Value(0.45), trim_27714}; invoke(t51502, NM(112), SITE(32346), t51503, uint32_t(5)); }); });
}
}
Value front6_27720 = ({ const Value t51504 = K_27702; ({ const Value t51505[] = {({ const Value t51506 = K_27702; ({ const Value t51507[] = {({ const Value t51508 = L3_27709; ({ const Value t51509[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t51508, NM(296), SITE(32347), t51509, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_27709, NM(223), SITE(32348)))) * (open11_27718 ? 1.0 : 0.15)))}; invoke(t51506, NM(263), SITE(32349), t51507, uint32_t(3)); }); })}; invoke(t51504, NM(262), SITE(32350), t51505, uint32_t(1)); }); });
(void)({ const Value t51510 = P15_27703; ({ const Value t51511[] = {Value(0.5), Value(0.1), Value((num(w_27710) - 1.0)), Value(2.5), front6_27720}; invoke(t51510, NM(112), SITE(32351), t51511, uint32_t(5)); }); });
(void)({ const Value t51512 = P15_27703; ({ const Value t51513[] = {Value((num(w_27710) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall5_27713, Value(false)}; invoke(t51512, NM(112), SITE(32352), t51513, uint32_t(6)); }); });
double a2_27721 = 0.7; double b_27722 = ((num(w_27710) * 0.4) - 0.4);
if (less(({ const Value t51514[] = {Value(5.0)}; call(r_27704, undefined, t51514, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t51515 = P15_27703; ({ const Value t51516[] = {Value(a2_27721), Value(0.1), Value(b_27722), Value(1.05), ({ const Value t51517[] = {({ Value t51518 = G.LOUD_2835; element(t51518, double(i32(num(i_27706)) & i32(7.0))); })}; call(mat5_27705, undefined, t51517, uint32_t(1)); })}; invoke(t51515, NM(112), SITE(32353), t51516, uint32_t(5)); }); });
(void)({ const Value t51519 = P15_27703; ({ const Value t51520[] = {Value((a2_27721 - 0.15)), Value(1.1), Value((b_27722 + 0.3)), Value(0.14), trim_27714}; invoke(t51519, NM(112), SITE(32354), t51520, uint32_t(5)); }); });
if (big3_27717) {
{ double e_27725 = 0.0;
for (; (e_27725 < 4.0); (e_27725 = (e_27725 + 1.0))) {
(void)({ const Value t51522 = P15_27703; ({ const Value t51523[] = {Value(((a2_27721 + 0.3) + ((e_27725 * b_27722) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t51524[] = {(truthy(double(i32(e_27725) & i32(1.0))) ? G.CREAM5_2800 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_27705, undefined, t51524, uint32_t(1)); }), Value(false)}; invoke(t51522, NM(112), SITE(32355), t51523, uint32_t(6)); }); });
} }
}
if (open11_27718) {
{
(void)({ const Value t51525[] = {K_27702, add(add(X_27708, Value(a2_27721)), Value((b_27722 * 0.3))), i_27706, made(SHAPE(214), {Value(1.0), TX(717)})}; call(G.person2_2834, undefined, t51525, uint32_t(4)); });
if (less(({ const Value t51526[] = {Value(6.0)}; call(r_27704, undefined, t51526, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51527[] = {K_27702, add(add(X_27708, Value(a2_27721)), Value((b_27722 * 0.9))), add(i_27706, Value(1.0)), made(SHAPE(210), {Value((-1.0))})}; call(G.person2_2834, undefined, t51527, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t51528 = P15_27703; ({ const Value t51529[] = {Value((a2_27721 + 0.2)), Value(0.3), Value((b_27722 - 0.4)), Value(1.9), ({ const Value t51530[] = {K_27702, ({ const Value t51531[] = {Value(7.0)}; call(r_27704, undefined, t51531, uint32_t(1)); })}; call(G.glass_2809, undefined, t51530, uint32_t(2)); })}; invoke(t51528, NM(112), SITE(32356), t51529, uint32_t(5)); }); });
}
if (big3_27717) {
{
Value g_27726 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_27727 = (num(w_27710) * 0.48); double ww_27728 = ((num(w_27710) - 0.7) - x02_27727);
if (truthy(({ const Value t51532 = regex(TX(2167), ""); ({ const Value t51533[] = {name_27716}; invoke(t51532, NM(230), SITE(32357), t51533, uint32_t(1)); }); }))) {
{ double e_27729 = 0.0;
for (; (e_27729 < 3.0); (e_27729 = (e_27729 + 1.0))) {
{
double x_27730 = (x02_27727 + ((e_27729 * ww_27728) / 3.0)); double q3_27731 = ((ww_27728 / 3.0) - 0.14);
(void)({ const Value t51535 = P15_27703; ({ const Value t51536[] = {Value(x_27730), Value(0.1), Value(q3_27731), Value(0.55), ({ const Value t51537[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_27705, undefined, t51537, uint32_t(1)); })}; invoke(t51535, NM(112), SITE(32358), t51536, uint32_t(5)); }); });
{ double v_27732 = 0.0;
for (; (v_27732 < 7.0); (v_27732 = (v_27732 + 1.0))) {
(void)({ const Value t51539 = P15_27703; ({ const Value t51540[] = {Value(({ double t51541 = ((x_27730 + 0.12) + ((Jmod(v_27732, 4.0) * (q3_27731 - 0.24)) / 3.0)); (t51541 + ((v_27732 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_27732 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t51542[] = {element(g_27726, Jmod(double(i32(num(add(Value(e_27729), i_27706))) & i32(1023.0)), 5.0))}; call(mat5_27705, undefined, t51542, uint32_t(1)); }), Value(false)}; invoke(t51539, NM(261), SITE(32359), t51540, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_27733 = 0.0;
for (; (y2_27733 < 3.0); (y2_27733 = (y2_27733 + 1.0))) {
{
(void)({ const Value t51544 = P15_27703; ({ const Value t51545[] = {Value(x02_27727), Value((0.5 + (y2_27733 * 0.6))), Value(ww_27728), Value(0.06), ({ const Value t51546[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_27705, undefined, t51546, uint32_t(1)); }), Value(false)}; invoke(t51544, NM(112), SITE(32360), t51545, uint32_t(6)); }); });
{ double e_27734 = 0.0;
for (; (e_27734 < 7.0); (e_27734 = (e_27734 + 1.0))) {
if (less(({ const Value t51548[] = {i_27706, Value(y2_27733), Value(e_27734)}; call(G.hash_259, undefined, t51548, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51549 = P15_27703; ({ const Value t51550[] = {Value(((x02_27727 + 0.08) + ((e_27734 * ww_27728) / 7.0))), Value((0.56 + (y2_27733 * 0.6))), Value(((ww_27728 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t51551[] = {Value(e_27734), Value(y2_27733), i_27706}; call(G.hash_259, undefined, t51551, uint32_t(3)); }))))), ({ const Value t51552[] = {({ const Value t51554 = element(g_27726, Jmod(double(i32(num(add(Value(({ double t51553 = (e_27734 * 2.0); (t51553 + y2_27733); })), i_27706))) & i32(1023.0)), 5.0)); ({ const Value t51555[] = {Value(function(w3118, "", 1, {}, 2))}; invoke(t51554, NM(16), SITE(32361), t51555, uint32_t(1)); }); })}; call(mat5_27705, undefined, t51552, uint32_t(1)); }), Value(false)}; invoke(t51549, NM(112), SITE(32362), t51550, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t51556 = P15_27703; ({ const Value t51557[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_27710, Value(0.1)), Value(2.35)}), listed({Value((num(w_27710) - 0.2)), Value(2.9)})}), q2_27715}; invoke(t51556, NM(274), SITE(32363), t51557, uint32_t(2)); }); });
if (big3_27717) {
(void)({ const Value t51558 = P15_27703; ({ const Value t51559[] = {({ const Value t51560 = global(NM(174), SITE(32364)); ({ const Value t51561[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3119, "", 2, {w_27710}, 2))}; invoke(t51560, NM(130), SITE(32365), t51561, uint32_t(2)); }); }), trim_27714, Value(1.0)}; invoke(t51558, NM(275), SITE(32366), t51559, uint32_t(3)); }); });
}
double y_27723 = ((kind3_27711 == 1.0) ? 3.0 : (h4_27719 - 1.1)); Value lit7_27724 = ({ const Value t51562[] = {get(L3_27709, NM(223), SITE(32367)), Value(0.02), Value(0.5)}; call(G.ease_258, undefined, t51562, uint32_t(3)); });
if (less(({ const Value t51563[] = {Value(8.0)}; call(r_27704, undefined, t51563, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t51564[] = {K_27702, P15_27703, name_27716, Value((num(w_27710) / 2.0)), Value(y_27723), Value(0.85), ({ const Value t51565 = K_27702; ({ const Value t51566[] = {(less(({ Value t51568 = ({ Value t51567 = element(wall0_27712, 0.0); add(t51567, element(wall0_27712, 1.0)); }); add(t51568, element(wall0_27712, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t51571 = G.NEON3_2487; element(t51571, ({ Value t51570 = listed({TX(2150), TX(2148), TX(2073), TX(46)}); element(t51570, double(i32((num(({ const Value t51569[] = {Value(9.0)}; call(r_27704, undefined, t51569, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t51572[] = {get(L3_27709, NM(223), SITE(32368)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t51572, uint32_t(3)); })}; invoke(t51565, NM(263), SITE(32369), t51566, uint32_t(3)); }); }), Value((open11_27718 ? 1.0 : 0.3))}; call(G.neonText2_2495, undefined, t51564, uint32_t(8)); });
 } else { (void)({ const Value t51573 = P15_27703; ({ const Value t51574[] = {name_27716, Value((num(w_27710) / 2.0)), Value(y_27723), Value(0.8), ({ const Value t51575 = K_27702; ({ const Value t51576[] = {({ const Value t51577 = K_27702; ({ const Value t51578[] = {({ const Value t51579 = L3_27709; ({ const Value t51580[] = {(less(({ Value t51582 = ({ Value t51581 = element(wall0_27712, 0.0); add(t51581, element(wall0_27712, 1.0)); }); add(t51582, element(wall0_27712, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t51579, NM(296), SITE(32370), t51580, uint32_t(1)); }); }), G.WARM18_2794, Value((0.3 * num(lit7_27724)))}; invoke(t51577, NM(263), SITE(32371), t51578, uint32_t(3)); }); })}; invoke(t51575, NM(262), SITE(32372), t51576, uint32_t(1)); }); })}; invoke(t51573, NM(39), SITE(32373), t51574, uint32_t(5)); }); });
 }
if ((kind3_27711 == 1.0)) {
{
for (Walk t51583(listed({Value(0.12), Value(0.42), Value(0.72)})); t51583.next();) { Value u_27738 = t51583.now();
{
(void)({ const Value t51584 = P15_27703; ({ const Value t51585[] = {Value((num(w_27710) * num(u_27738))), Value(4.3), Value((num(w_27710) * 0.16)), Value(2.0), ({ const Value t51586[] = {K_27702, ({ const Value t51587[] = {i_27706, Value(double(i32((num(u_27738) * 9.0)) | i32(0.0)))}; call(G.hash_259, undefined, t51587, uint32_t(2)); })}; call(G.pane3_2491, undefined, t51586, uint32_t(2)); })}; invoke(t51584, NM(112), SITE(32374), t51585, uint32_t(5)); }); });
}
}
(void)({ const Value t51588 = P15_27703; ({ const Value t51589[] = {Value((-0.2)), Value(4.0), add(w_27710, Value(0.4)), Value(0.2), trim_27714}; invoke(t51588, NM(112), SITE(32375), t51589, uint32_t(5)); }); });
(void)({ const Value t51590 = P15_27703; ({ const Value t51591[] = {({ Arr* t51592 = array(2); t51592->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_27710, Value(0.1)), Value(5.0)})})); spread(t51592, ({ const Value t51593 = global(NM(174), SITE(32376)); ({ const Value t51594[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3120, "", 2, {w_27710}, 2))}; invoke(t51593, NM(130), SITE(32377), t51594, uint32_t(2)); }); })); Value{t51592}; }), ({ const Value t51595[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_27705, undefined, t51595, uint32_t(1)); }), Value(1.0)}; invoke(t51590, NM(275), SITE(32378), t51591, uint32_t(3)); }); });
if (less(({ const Value t51596[] = {Value(10.0)}; call(r_27704, undefined, t51596, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51597 = P15_27703; ({ const Value t51598[] = {listed({listed({listed({Value((num(w_27710) * 0.26)), Value(5.86)}), listed({Value((num(w_27710) * 0.5)), Value(5.76)}), listed({Value((num(w_27710) * 0.72)), Value(5.86)})})}), ({ const Value t51599[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_27705, undefined, t51599, uint32_t(1)); }), Value(0.8)}; invoke(t51597, NM(275), SITE(32379), t51598, uint32_t(3)); }); });
(void)({ const Value t51600 = P15_27703; ({ const Value t51601[] = {Value((num(w_27710) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t51602[] = {({ Value t51604 = G.LOUD_2835; element(t51604, double(i32((num(({ const Value t51603[] = {Value(11.0)}; call(r_27704, undefined, t51603, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27705, undefined, t51602, uint32_t(1)); }), Value(false)}; invoke(t51600, NM(112), SITE(32380), t51601, uint32_t(6)); }); });
(void)({ const Value t51605 = P15_27703; ({ const Value t51606[] = {Value(((num(w_27710) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t51607[] = {G.CREAM5_2800}; call(mat5_27705, undefined, t51607, uint32_t(1)); }), Value(false)}; invoke(t51605, NM(112), SITE(32381), t51606, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t51608[] = {Value(12.0)}; call(r_27704, undefined, t51608, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3121(P15_27703, mat5_27705, add(w_27710, Value(0.1)), 1.9, i_27706);
} else {
if (less(({ const Value t51609[] = {Value(12.0)}; call(r_27704, undefined, t51609, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t51613 = (7.0 + (3.0 * num(({ const Value t51610[] = {Value(13.0)}; call(r_27704, undefined, t51610, uint32_t(1)); })))); Value t51614 = ({ const Value t51611[] = {G.LEAF2_2797}; call(mat5_27705, undefined, t51611, uint32_t(1)); }); f3055(K_27702, P15_27703, w_27710, Value(t51613), i_27706, t51614, (less(({ const Value t51612[] = {Value(14.0)}; call(r_27704, undefined, t51612, uint32_t(1)); }), Value(0.5), 0) ? TX(2132) : TX(2131))); });
}
}
return undefined;
}
Value w3117(const Call& c) { (void)c;  return Value(f3117(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 93019
Value w3245(const Call& c) { (void)c;   const double X_28655 = num(c.fn->held_()[0]); const Value K_28567 = c.fn->held_()[1]; const Value Q5_28568 = c.fn->held_()[2]; const double z_28657 = num(c.fn->held_()[3]); const Value r_28654 = c.fn->held_()[4]; const Value busy3_28574 = c.fn->held_()[5];   
{ double e_28665 = 0.0;
for (; (e_28665 < 2.0); (e_28665 = (e_28665 + 1.0))) {
{
double x_28666 = ((X_28655 + (e_28665 * 3.0)) - 1.5);
(void)f3264(K_28567, Q5_28568, x_28666, z_28657, less(({ const Value t53796[] = {Value((5.0 + e_28665))}; call(r_28654, undefined, t53796, uint32_t(1)); }), busy3_28574, 0));
}
} }
return undefined;
}
// function 93061
Value w3256(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; Box* e_28678 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_28574 = c.fn->held_()[3];   
return ({ double t53836 = (40.0 + (num(e_28678->v) * 0.7)); double t53837 = (3.0 + (num(e_28678->v) * 0.35)); double t53838 = (0.7 * num(busy3_28574)); Value t53839 = add(Value(10.0), e_28678->v); f3219(K_28567, Q5_28568, t53836, t53837, 34.0, t53838, num(t53839), made(SHAPE(502), {Value(true), Value(0.4), Value(0.0), Value(function(w3257, "look", 1, {}, 2))})); });
}
// function 93544
Value w3311(const Call& c) { Globals& G = *now_; (void)c;   const double sd_29011 = num(c.fn->held_()[0]);  Value B13_29012 = c[0]; 
return ({ const Value t54693 = G.TOWER2_2958; ({ const Value t54694[] = {B13_29012, Value(6.0), Value(9.0), Value(sd_29011)}; invoke(t54693, NM(290), SITE(34311), t54694, uint32_t(4)); }); });
}
// function 94131
Value w3382(const Call& c) { Globals& G = *now_; (void)c;     Value x_29446 = c[0]; Value e_29447 = c[1]; 
return ({ const Value t55723[] = {Value(std::tan(({ Value t55725 = ({ const Value t55724[] = {e_29447, Value(0.0), Value(60.0)}; call(G.clamp4_255, undefined, t55724, uint32_t(3)); }); (num(t55725) * G.RAD8_3044); })))}; call(G.space_3048, undefined, t55723, uint32_t(1)); });
}
// function 95041
Value w3423(const Call& c) { (void)c;   const Value K_29886 = c.fn->held_()[0]; const Value q2_29890 = c.fn->held_()[1]; const Value S37_29891 = c.fn->held_()[2]; Box* k_29892 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3432(K_29886, q2_29890, S37_29891, num(k_29892->v));
}
// canopy 96115
Value f3460(Value K_30122, Value B13_30123, Value look7_30124, Value P15_30125, Value x_30126, Value front6_30127) { Globals& G = *now_; 
Value n3_30128 = get(get(K_30122, NM(191), SITE(35868)), NM(223), SITE(35869)); const Value t57183 = K_30122; needObject(t57183); Value c2_30129 = get(t57183, NM(159), SITE(35870)); double N8_30130 = 9.0; Value arch4_30131 = ({ const Value t57184 = global(NM(174), SITE(35871)); ({ const Value t57185[] = {made(SHAPE(12), {Value(N8_30130)}), Value(function(w3461, "", 2, {Value(N8_30130), x_30126}, 2))}; invoke(t57184, NM(130), SITE(35872), t57185, uint32_t(2)); }); });
if (!truthy(front6_30127)) {
{
for (Walk t57186(listed({Value((-0.92)), Value(0.92)})); t57186.next();) { Value q2_30137 = t57186.now();
(void)f3462(q2_30137, B13_30123, x_30126, P15_30125);
}
return undefined;
}
}
for (Walk t57187(listed({Value((-1.0)), Value(1.0)})); t57187.next();) { Value q2_30138 = t57187.now();
(void)f3462(q2_30138, B13_30123, x_30126, P15_30125);
}
(void)({ const Value t57188[] = {B13_30123, P15_30125, arch4_30131, Value(0.36), Value(double(i32((num(x_30126) * 7.0)) | i32(0.0)))}; call(G.sacks_3139, undefined, t57188, uint32_t(5)); });
(void)({ const Value t57189 = B13_30123; ({ const Value t57190[] = {listed({arch4_30131}), Value(Jmax(1.4, (0.06 * num(get(B13_30123, NM(264), SITE(35873)))))), Value(1.0), ({ const Value t57191[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_30125, undefined, t57191, uint32_t(1)); })}; invoke(t57189, NM(275), SITE(35874), t57190, uint32_t(4)); }); });
if (less(n3_30128, Value(0.01), 1)) {
{
(void)({ const Value t57192 = c2_30129; invoke(t57192, NM(179), SITE(35875), nullptr, uint32_t(0)); });
(void)({ const Value t57193 = c2_30129; ({ const Value t57194[] = {({ const Value t57195 = B13_30123; ({ const Value t57196[] = {Value((num(x_30126) - 1.1))}; invoke(t57195, NM(113), SITE(35876), t57196, uint32_t(1)); }); }), ({ const Value t57197 = B13_30123; ({ const Value t57198[] = {Value(2.4), x_30126}; invoke(t57197, NM(270), SITE(35877), t57198, uint32_t(2)); }); })}; invoke(t57193, NM(186), SITE(35878), t57194, uint32_t(2)); }); });
(void)({ const Value t57199 = c2_30129; ({ const Value t57200[] = {({ const Value t57201 = B13_30123; ({ const Value t57202[] = {add(x_30126, Value(1.1))}; invoke(t57201, NM(113), SITE(35879), t57202, uint32_t(1)); }); }), ({ const Value t57203 = B13_30123; ({ const Value t57204[] = {Value(2.4), x_30126}; invoke(t57203, NM(270), SITE(35880), t57204, uint32_t(2)); }); })}; invoke(t57199, NM(185), SITE(35881), t57200, uint32_t(2)); }); });
(void)({ const Value t57207 = ({ const Value t57205 = K_30122; ({ const Value t57206[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_30128)))}; invoke(t57205, NM(262), SITE(35882), t57206, uint32_t(2)); }); }); set(c2_30129, NM(178), t57207, SITE(35883)); t57207; });
(void)({ const double t57208 = Jmax(1.4, (0.05 * num(get(B13_30123, NM(264), SITE(35884))))); set(c2_30129, NM(182), Value(t57208), SITE(35885)); t57208; });
(void)({ const Value t57209 = c2_30129; invoke(t57209, NM(183), SITE(35886), nullptr, uint32_t(0)); });
(void)({ const Value t57210[] = {K_30122, ({ const Value t57211 = B13_30123; ({ const Value t57212[] = {x_30126}; invoke(t57211, NM(113), SITE(35887), t57212, uint32_t(1)); }); }), ({ const Value t57213 = B13_30123; ({ const Value t57214[] = {Value(2.2), x_30126}; invoke(t57213, NM(270), SITE(35888), t57214, uint32_t(2)); }); }), Value((2.4 * num(get(B13_30123, NM(264), SITE(35889))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_30128)))}; call(G.glowAt_3138, undefined, t57210, uint32_t(6)); });
}
}
return undefined;
}
Value w3460(const Call& c) { (void)c;  return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5])); }
// leg3 96119
Value f3462(Value q2_30136, Value B13_30123, Value x_30126, Value P15_30125) { 
(void)({ const Value t57215 = B13_30123; ({ const Value t57216[] = {listed({listed({listed({add(x_30126, Value((num(q2_30136) * 1.78))), Value(0.0)}), listed({add(x_30126, Value((num(q2_30136) * 1.8))), Value(1.5)}), listed({add(x_30126, Value((num(q2_30136) * 1.5))), Value(2.3)})}), listed({listed({add(x_30126, Value((num(q2_30136) * 1.8))), Value(1.5)}), listed({add(x_30126, Value((num(q2_30136) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_30123, NM(264), SITE(35890)))))), Value(1.0), ({ const Value t57217[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_30125, undefined, t57217, uint32_t(1)); })}; invoke(t57215, NM(275), SITE(35891), t57216, uint32_t(4)); }); });
(void)({ const Value t57218 = B13_30123; ({ const Value t57219[] = {Value((num(add(x_30126, Value((num(q2_30136) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t57220[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_30125, undefined, t57220, uint32_t(1)); })}; invoke(t57218, NM(244), SITE(35892), t57219, uint32_t(5)); }); });
return undefined;
}
// function 96473
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30375 = c.fn->held_()[0]; const Value o_30376 = c.fn->held_()[1];  Value c2_30385 = c[0]; Value dim15_30386 = c[1]; 
Value lw_30387 = get(c2_30385, NM(182), SITE(36227));
for (Walk t57700(listed({Value((-1.14)), Value(1.14)})); t57700.next();) { Value x_30388 = t57700.now();
{
(void)({ const Value t57701 = c2_30385; invoke(t57701, NM(179), SITE(36228), nullptr, uint32_t(0)); });
(void)({ const Value t57702 = c2_30385; ({ const Value t57703[] = {x_30388, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3146)}; invoke(t57702, NM(195), SITE(36229), t57703, uint32_t(5)); }); });
(void)({ const Value t57706 = ({ const Value t57704 = K_30375; ({ const Value t57705[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t57704, NM(262), SITE(36230), t57705, uint32_t(2)); }); }); set(c2_30385, NM(27), t57706, SITE(36231)); t57706; });
(void)({ const Value t57707 = c2_30385; invoke(t57707, NM(181), SITE(36232), nullptr, uint32_t(0)); });
(void)({ const Value t57709 = ({ const Value t57708[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_30386, undefined, t57708, uint32_t(1)); }); set(c2_30385, NM(178), t57709, SITE(36233)); t57709; });
(void)({ const double t57710 = 0.09; set(c2_30385, NM(182), Value(t57710), SITE(36234)); t57710; });
(void)({ const Value t57711 = c2_30385; invoke(t57711, NM(183), SITE(36235), nullptr, uint32_t(0)); });
(void)({ const double t57712 = Jmax(0.025, num(lw_30387)); set(c2_30385, NM(182), Value(t57712), SITE(36236)); t57712; });
(void)({ const Value t57713 = c2_30385; invoke(t57713, NM(179), SITE(36237), nullptr, uint32_t(0)); });
{ double e_30389 = 0.0;
for (; (e_30389 < 8.0); (e_30389 = (e_30389 + 1.0))) {
{
double a2_30390 = ({ double t57717 = ({ double t57715 = (e_30389 / 8.0); (t57715 * G.TAU53_3146); }); (t57717 - (num(({ const Value t57716 = get(o_30376, NM(564), SITE(36238)); truthy(t57716) ? t57716 : Value(0.0); })) / 0.41)); });
(void)({ const Value t57718 = c2_30385; ({ const Value t57719[] = {add(x_30388, Value((0.1 * std::cos(a2_30390)))), Value((0.41 + (0.1 * std::sin(a2_30390))))}; invoke(t57718, NM(186), SITE(36239), t57719, uint32_t(2)); }); });
(void)({ const Value t57720 = c2_30385; ({ const Value t57721[] = {add(x_30388, Value((0.33 * std::cos(a2_30390)))), Value((0.41 + (0.33 * std::sin(a2_30390))))}; invoke(t57720, NM(185), SITE(36240), t57721, uint32_t(2)); }); });
}
} }
(void)({ const Value t57722 = c2_30385; invoke(t57722, NM(183), SITE(36241), nullptr, uint32_t(0)); });
(void)({ const Value t57723 = c2_30385; invoke(t57723, NM(179), SITE(36242), nullptr, uint32_t(0)); });
(void)({ const Value t57724 = c2_30385; ({ const Value t57725[] = {x_30388, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3146)}; invoke(t57724, NM(195), SITE(36243), t57725, uint32_t(5)); }); });
(void)({ const Value t57727 = ({ const Value t57726[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_30386, undefined, t57726, uint32_t(1)); }); set(c2_30385, NM(27), t57727, SITE(36244)); t57727; });
(void)({ const Value t57728 = c2_30385; invoke(t57728, NM(181), SITE(36245), nullptr, uint32_t(0)); });
}
}
(void)({ const double t57729 = (num(lw_30387) * 0.9); set(c2_30385, NM(182), Value(t57729), SITE(36246)); t57729; });
(void)({ const Value t57732 = ({ const Value t57730 = K_30375; ({ const Value t57731[] = {get(K_30375, NM(49), SITE(36247)), Value(0.85)}; invoke(t57730, NM(262), SITE(36248), t57731, uint32_t(2)); }); }); set(c2_30385, NM(178), t57732, SITE(36249)); t57732; });
(void)({ const Value t57734 = ({ const Value t57733[] = {G.GOLD3_3156}; call(dim15_30386, undefined, t57733, uint32_t(1)); }); set(c2_30385, NM(27), t57734, SITE(36250)); t57734; });
(void)({ const Value t57735 = c2_30385; invoke(t57735, NM(179), SITE(36251), nullptr, uint32_t(0)); });
(void)({ const Value t57736 = c2_30385; ({ const Value t57737[] = {Value((-1.52)), Value(2.62)}; invoke(t57736, NM(186), SITE(36252), t57737, uint32_t(2)); }); });
(void)({ const Value t57738 = c2_30385; ({ const Value t57739[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t57738, NM(242), SITE(36253), t57739, uint32_t(4)); }); });
(void)({ const Value t57740 = c2_30385; invoke(t57740, NM(184), SITE(36254), nullptr, uint32_t(0)); });
(void)({ const Value t57741 = c2_30385; invoke(t57741, NM(181), SITE(36255), nullptr, uint32_t(0)); });
(void)({ const Value t57742 = c2_30385; invoke(t57742, NM(183), SITE(36256), nullptr, uint32_t(0)); });
(void)({ const Value t57743 = c2_30385; invoke(t57743, NM(179), SITE(36257), nullptr, uint32_t(0)); });
(void)({ const Value t57744 = c2_30385; ({ const Value t57745[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t57744, NM(244), SITE(36258), t57745, uint32_t(4)); }); });
(void)({ const Value t57747 = ({ const Value t57746[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_30386, undefined, t57746, uint32_t(1)); }); set(c2_30385, NM(27), t57747, SITE(36259)); t57747; });
(void)({ const Value t57748 = c2_30385; invoke(t57748, NM(181), SITE(36260), nullptr, uint32_t(0)); });
(void)({ const Value t57749 = c2_30385; invoke(t57749, NM(183), SITE(36261), nullptr, uint32_t(0)); });
return undefined;
}
// till2 98131
Value f3537(Value i_30729, Value j_30730, double g_30731, Value here3_30711, Value H22_30709, Value Y_30696, Value x02_30693, Value SP_30695) { Globals& G = *now_; 
if (!less(element(here3_30711, j_30730), Value(0.5), 1)) {
return null;
}
double a2_30732 = ({ Value t58451 = element(H22_30709, i_30729); (num(t58451) - num(element(Y_30696, i_30729))); }); double b_30733 = ({ Value t58452 = element(H22_30709, j_30730); (num(t58452) - num(element(Y_30696, j_30730))); }); Value t_30734 = ({ const Value t58453[] = {Value(((a2_30732 - g_30731) / ({ const double t58454 = (a2_30732 - b_30733); truthy(t58454) ? t58454 : 1.0; })))}; call(G.clamp4_255, undefined, t58453, uint32_t(1)); });
return listed({add(x02_30693, Value((num(({ const Value t58455[] = {i_30729, j_30730, t_30734}; call(G.mix3_256, undefined, t58455, uint32_t(3)); })) * num(SP_30695)))), ({ const Value t58456[] = {element(Y_30696, i_30729), element(Y_30696, j_30730), t_30734}; call(G.mix3_256, undefined, t58456, uint32_t(3)); }), ({ const Value t58457[] = {element(H22_30709, i_30729), element(H22_30709, j_30730), t_30734}; call(G.mix3_256, undefined, t58457, uint32_t(3)); })});
}
// function 98154
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_30718 = c.fn->held_()[0]; const Value o_30743 = c.fn->held_()[1]; const Value H22_30709 = c.fn->held_()[2]; const Value Y_30696 = c.fn->held_()[3]; const Value c2_30697 = c.fn->held_()[4]; const Value x02_30693 = c.fn->held_()[5]; const Value SP_30695 = c.fn->held_()[6]; const Value sd_30706 = c.fn->held_()[7]; const Value n3_30689 = c.fn->held_()[8]; const Value i0_30691 = c.fn->held_()[9]; const Value dx_30694 = c.fn->held_()[10]; const Value z_30690 = c.fn->held_()[11]; const Value here3_30711 = c.fn->held_()[12];  Value l_30746 = c[0]; 
{ double r_30747 = 1.0;
for (; less(Value(r_30747), G17_30718, 0); (r_30747 = (r_30747 + 1.0))) {
{
bool pen__30748 = false;
{ double e_30749 = 0.0;
for (; ({ double t58483 = e_30749; less(Value(t58483), lengthOf(l_30746, SITE(36696)), 0); }); (e_30749 = (e_30749 + 1.0))) {
{
Value i_30750 = element(l_30746, e_30749); double v_30751 = (num(({ Value t58484 = add(Value(r_30747), o_30743); add(t58484, Value(f3539(i_30750, sd_30706, n3_30689, i0_30691, dx_30694, z_30690))); })) / num(G17_30718)); double k_30752 = (((v_30751 * v_30751) * 0.45) + (v_30751 * 0.55)); double g_30753 = (({ Value t58485 = element(H22_30709, i_30750); (num(t58485) - num(element(Y_30696, i_30750))); }) / num(G17_30718));
if (((v_30751 < 0.0) || (v_30751 > 1.0))) {
{
(void)(pen__30748 = false);
continue;
}
}
if ((g_30753 < 1.3)) {
{
if (pen__30748) {
{
Value q2_30754 = ({ double t58486 = (num(i_30750) - 1.0); f3537(Value(t58486), i_30750, (1.3 * num(G17_30718)), here3_30711, H22_30709, Y_30696, x02_30693, SP_30695); });
if (truthy(q2_30754)) {
(void)({ const Value t58487 = c2_30697; ({ const Value t58488[] = {element(q2_30754, 0.0), ({ const Value t58489[] = {element(q2_30754, 1.0), element(q2_30754, 2.0), Value(k_30752)}; call(G.mix3_256, undefined, t58489, uint32_t(3)); })}; invoke(t58487, NM(185), SITE(36697), t58488, uint32_t(2)); }); });
}
}
}
(void)(pen__30748 = false);
continue;
}
}
if (truthy(({ const bool t58490 = !pen__30748; !t58490 ? Value(t58490) : Value(e_30749); }))) {
{
Value q2_30755 = ({ double t58491 = (num(i_30750) - 1.0); f3537(i_30750, Value(t58491), (1.3 * num(G17_30718)), here3_30711, H22_30709, Y_30696, x02_30693, SP_30695); });
if (truthy(q2_30755)) {
{
(void)({ const Value t58492 = c2_30697; ({ const Value t58493[] = {element(q2_30755, 0.0), ({ const Value t58494[] = {element(q2_30755, 1.0), element(q2_30755, 2.0), Value(k_30752)}; call(G.mix3_256, undefined, t58494, uint32_t(3)); })}; invoke(t58492, NM(186), SITE(36698), t58493, uint32_t(2)); }); });
(void)(pen__30748 = true);
}
}
}
}
(void)({ const Value t58495 = c2_30697; const Value t58496 = element(t58495, (pen__30748 ? TX(116) : TX(117))); ({ const Value t58497[] = {add(x02_30693, Value((num(i_30750) * num(SP_30695)))), ({ const Value t58498[] = {element(Y_30696, i_30750), element(H22_30709, i_30750), Value(k_30752)}; call(G.mix3_256, undefined, t58498, uint32_t(3)); })}; call(t58496, t58495, t58497, uint32_t(2)); }); });
(void)(pen__30748 = true);
}
} }
}
} }
return undefined;
}
// function 98523
Value w3570(const Call& c) { (void)c;   const Value key7_30950 = c.fn->held_()[0];  Value q2_31007 = c[0]; 
return ({ const Value t58929 = element(q2_31007, key7_30950); truthy(t58929) ? t58929 : Value(0.0); });
}
// function 98524
Value w3571(const Call& c) { (void)c;     Value q2_31008 = c[0]; 
return Value((truthy(get(q2_31008, NM(487), SITE(36977))) ? 1.0 : 0.0));
}
// function 99634
Value w3689(const Call& c) { (void)c;   const double x_31799 = num(c.fn->held_()[0]); const double w_31800 = num(c.fn->held_()[1]);  Value y_31808 = c[0]; 
return listed({listed({Value((x_31799 - (w_31800 * 0.165))), y_31808}), listed({Value((x_31799 + (w_31800 * 0.165))), y_31808})});
}
// towers2 104627
Value f3807(Value sc_32793, Value L3_32794, Value out10_32795, double S03_32796, Value len2_32797, Value put7_32798) { Globals& G = *now_; 
Value w_32799 = get(sc_32793, NM(4), SITE(39255)); Value sd_32800 = get(w_32799, NM(136), SITE(39256));
if (truthy(({ const bool t63680 = !equal(get(get(w_32799, NM(79), SITE(39257)), NM(50), SITE(39258)), TX(79)); t63680 ? Value(t63680) : get(w_32799, NM(122), SITE(39259)); }))) {
return undefined;
}
Value any2_32801 = ({ const Value t63681 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t63682[] = {Value(function(w3808, "", 1, {w_32799, Value(S03_32796), len2_32797}, 2))}; invoke(t63681, NM(56), SITE(39260), t63682, uint32_t(1)); }); });
if (!truthy(any2_32801)) {
return undefined;
}
for (Walk t63683(listed({Value((-1.0)), Value(1.0)})); t63683.next();) { Value side7_32804 = t63683.now();
for (Walk t63684(listed({listed({G.KARST2_3476, TX(2077)}), listed({G.KARST2_3476, TX(2078)}), listed({G.STACKS2_3477, TX(2079)})})); t63684.next();) { const Value t63685 = listOf(t63684.now()); Value T5_32805 = element(t63685, 0.0); Value kind3_32806 = element(t63685, 1.0);
for (Keys t63686(T5_32805); t63686.next();) { Value key7_32807 = t63686.now();
{
double z_32808 = num(key7_32807); const Value t63687 = listOf(element(T5_32805, key7_32807)); Value G17_32809 = element(t63687, 0.0); Value p_32810 = element(t63687, 1.0); Value lo_32811 = element(t63687, 2.0); Value hi_32812 = element(t63687, 3.0); Value n3_32813 = ({ const Value t63688[] = {Value(z_32808)}; call(G.rowOf2_3471, undefined, t63688, uint32_t(1)); });
if (((equal(kind3_32806, TX(2078)) && (z_32808 < 1000.0)) || (less(side7_32804, Value(0.0), 1) && !equal(kind3_32806, TX(2077))))) {
continue;
}
{ double i_32814 = (std::floor((S03_32796 / num(G17_32809))) - 1.0);
for (; ({ double t63690 = ((i_32814 + 0.1) * num(G17_32809)); less(Value(t63690), add(Value(S03_32796), len2_32797), 0); }); (i_32814 = (i_32814 + 1.0))) {
{
double j_32815 = ({ double t63691 = i_32814; (t63691 + (less(side7_32804, Value(0.0), 1) ? G.OTHER_3467 : 0.0)); }); double X_32817 = (({ double t63692 = (i_32814 + 0.1); (t63692 + (0.8 * num(f3810(1.0, sd_32800, n3_32813, j_32815)))); }) * num(G17_32809));
if ((((X_32817 < S03_32796) || less(Value(X_32817), add(Value(S03_32796), len2_32797), 3)) || less(f3810(0.0, sd_32800, n3_32813, j_32815), p_32810, 1))) {
continue;
}
Value a2_32818 = ({ const Value t63693 = w_32799; ({ const Value t63694[] = {Value(X_32817), Value(function(w3811, "", 1, {kind3_32806}, 2))}; invoke(t63693, NM(328), SITE(39261), t63694, uint32_t(2)); }); });
if ((less(a2_32818, Value((equal(kind3_32806, TX(2079)) ? 0.5 : 0.2)), 0) || (equal(kind3_32806, TX(2079)) ? less(({ const Value t63695[] = {sd_32800, Value(1911.0), Value(((X_32817 / 2100.0) + z_32808))}; call(G.noise_260, undefined, t63695, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t63697 = ({ const Value t63696[] = {sd_32800, Value(1910.0), Value(((X_32817 + (less(side7_32804, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_260, undefined, t63696, uint32_t(3)); }); less(t63697, Value(((1.0 - (2.0 * num((equal(kind3_32806, TX(2078)) ? Value(0.62) : a2_32818)))) * 0.42)), 1); })))) {
continue;
}
bool sea_32819 = !equal(kind3_32806, TX(2077)); double h4_32820 = ({ Value t63699 = ({ const Value t63698[] = {lo_32811, hi_32812, Value(Jpow(num(f3810(3.0, sd_32800, n3_32813, j_32815)), 1.5))}; call(G.mix3_256, undefined, t63698, uint32_t(3)); }); (num(t63699) * (equal(kind3_32806, TX(2078)) ? 0.8 : 1.0)); });
if ((sea_32819 && equal(({ const Value t63700 = sc_32793; ({ const Value t63701[] = {Value(X_32817), Value(z_32808), Value((-1.0))}; invoke(t63700, NM(1506), SITE(39262), t63701, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t63704 = (h4_32820 * num(({ const Value t63702[] = {Value(0.55), Value(1.25), ({ const Value t63703[] = {Value(j_32815), Value(4.0)}; call(G.hash_259, undefined, t63703, uint32_t(2)); })}; call(G.mix3_256, undefined, t63702, uint32_t(3)); }))); f3812(sc_32793, L3_32794, out10_32795, X_32817, z_32808, side7_32804, h4_32820, t63704, add(Value((j_32815 * 31.0)), n3_32813), sea_32819, put7_32798); });
if (less(f3810(6.0, sd_32800, n3_32813, j_32815), Value(0.5), 0)) {
{
double q2_32823 = (h4_32820 * (0.42 + (0.3 * num(f3810(9.0, sd_32800, n3_32813, j_32815)))));
(void)({ double t63708 = (X_32817 + ({ double t63705 = (h4_32820 * (less(f3810(7.0, sd_32800, n3_32813, j_32815), Value(0.5), 0) ? (-1.0) : 1.0)); (t63705 * (0.5 + (0.3 * num(f3810(8.0, sd_32800, n3_32813, j_32815))))); })); double t63709 = (q2_32823 * num(({ const Value t63706[] = {Value(0.55), Value(1.25), ({ const Value t63707[] = {Value((j_32815 + 5000.0)), Value(4.0)}; call(G.hash_259, undefined, t63707, uint32_t(2)); })}; call(G.mix3_256, undefined, t63706, uint32_t(3)); }))); f3812(sc_32793, L3_32794, out10_32795, t63708, z_32808, side7_32804, q2_32823, t63709, add(Value(((j_32815 + 5000.0) * 31.0)), n3_32813), sea_32819, put7_32798); });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 104671
Value w3821(const Call& c) { (void)c;     Value v2_32883 = c[0]; 
return Value((num(v2_32883) * 1.14));
}
// dress6 104935
Value f3848(Value sc_33158, Value out10_33159, Value S03_33160, Value S110_33161, Value all6_33162, Value bri_33163) { Globals& G = *now_; 
Value w_33164 = get(sc_33158, NM(4), SITE(39501)); Value st4_33165 = get(sc_33158, NM(151), SITE(39502)); Value sd_33166 = get(w_33164, NM(136), SITE(39503)); const Value t64168 = listOf(({ const Value t64167 = ({ Value t64166 = G.ON_3488; element(t64166, get(get(w_33164, NM(79), SITE(39504)), NM(50), SITE(39505))); }); truthy(t64167) ? t64167 : get(G.ON_3488, NM(579), SITE(39506)); })); Value green4_33167 = element(t64168, 0.0); Value land2_33168 = get(sc_33158, NM(79), SITE(39507)); Value g_33169 = ({ const Value t64169 = st4_33165; ({ const Value t64170[] = {Value(9.0), add(S03_33160, Value(50.0))}; invoke(t64169, NM(1705), SITE(39508), t64170, uint32_t(2)); }); }); Value look7_33170 = ({ Value t64172 = (less(get(sc_33158, NM(357), SITE(39509)), Value(0.25), 1) ? TX(2183) : TX(2)); add(t64172, ({ const Value t64171 = get(st4_33165, NM(1380), SITE(39510)); truthy(t64171) ? t64171 : TX(2); })); }); double thin2_33171 = (equal(get(get(w_33164, NM(79), SITE(39513)), NM(50), SITE(39514)), TX(35)) ? 0.8 : (equal(get(get(w_33164, NM(79), SITE(39511)), NM(50), SITE(39512)), TX(62)) ? 0.5 : 1.0)); bool sand__33172 = (equal(get(get(w_33164, NM(79), SITE(39515)), NM(50), SITE(39516)), TX(35)) && !truthy(get(sc_33158, NM(350), SITE(39517)))); double near13_33173 = (((equal(get(get(w_33164, NM(79), SITE(39518)), NM(50), SITE(39519)), TX(79)) || equal(get(get(w_33164, NM(79), SITE(39520)), NM(50), SITE(39521)), TX(146))) || sand__33172) ? 0.72 : 1.0);
for (Walk t64173(bri_33163); t64173.next();) { Value b_33174 = t64173.now();
{
const Value t64177 = listOf(({ const Value t64174 = w_33164; ({ const Value t64175[] = {Value((num(({ Value t64176 = get(b_33174, NM(78), SITE(39522)); add(t64176, get(b_33174, NM(76), SITE(39523))); })) / 2.0))}; invoke(t64174, NM(426), SITE(39524), t64175, uint32_t(1)); }); })); Value wa_33175 = element(t64177, 0.0); Value wb_33176 = element(t64177, 1.0); Value wt_33177 = element(t64177, 2.0); Value wash__33178 = (less(wt_33177, Value(0.5), 0) ? wa_33175 : wb_33176); bool hill__33179 = (equal(get(get(w_33164, NM(79), SITE(39525)), NM(50), SITE(39526)), TX(79)) && !!truthy(get(element(get(land2_33168, NM(399), SITE(39527)), wash__33178), NM(1588), SITE(39528))));
if (truthy(({ const Value t64180 = ({ const Value t64179 = ({ const Value t64178 = get(b_33174, NM(398), SITE(39529)); truthy(t64178) ? t64178 : Value(less(get(b_33174, NM(479), SITE(39530)), Value(7.0), 0)); }); truthy(t64179) ? t64179 : Value(less(S110_33161, Value((num(get(b_33174, NM(78), SITE(39531))) - 150.0)), 0)); }); truthy(t64180) ? t64180 : Value(less(S03_33160, add(get(b_33174, NM(76), SITE(39532)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_33180 = box(Value(0.0)); double d_33181 = 5.0;
for (bool t64182 = false;; t64182 = true) { if (t64182) { j_33180 = box(j_33180->v); (j_33180->v = Value((num(j_33180->v) + 1.0)));
(void)(d_33181 = ({ double t64181 = d_33181; (t64181 + ((5.0 + (d_33181 * 0.05)) * near13_33173)); }));
 } if (!(d_33181 < 330.0)) break;
for (Walk t64183(listed({Value((-1.0)), Value(1.0)})); t64183.next();) { Value side7_33182 = t64183.now();
{
double G17_33183 = ((5.0 + (d_33181 * 0.045)) * near13_33173);
{ Box* i_33184 = box(Value(std::ceil((num(S03_33160) / G17_33183))));
for (bool t64184 = false;; t64184 = true) { if (t64184) { i_33184 = box(i_33184->v); (i_33184->v = Value((num(i_33184->v) + 1.0)));
 } if (!less(Value((num(i_33184->v) * G17_33183)), S110_33161, 0)) break;
{
if (less(({ const Value t64185 = get(out10_33159, NM(1706), SITE(39533)); truthy(t64185) ? t64185 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_33185 = Value(function(w3849, "r", 1, {sd_33166, Value(reinterpret_cast<uint64_t>(i_33184), 0), Value(reinterpret_cast<uint64_t>(j_33180), 0), side7_33182}, 2)); double X_33186 = ({ double t64187 = (num(S110_33161) - 0.01); Jmin(t64187, (num(({ Value t64186 = i_33184->v; add(t64186, Value((0.9 * num(f3849(Value(0.0), sd_33166, i_33184, j_33180, side7_33182))))); })) * G17_33183)); }); double D10_33187 = ({ double t64188 = d_33181; (t64188 * (1.0 + (0.1 * (num(f3849(Value(1.0), sd_33166, i_33184, j_33180, side7_33182)) - 0.5)))); }); double z_33188 = ((less(side7_33182, Value(0.0), 0) ? 36.0 : 49.0) + D10_33187); Value own__33189 = ({ const Value t64189 = land2_33168; ({ const Value t64190[] = {Value(X_33186), Value(z_33188), side7_33182}; invoke(t64189, NM(332), SITE(39534), t64190, uint32_t(3)); }); });
if ((less(own__33189, Value(1.5), 0) && (((near13_33173 == 1.0) || (D10_33187 > 45.0)) || ({ double t64192 = std::fabs((X_33186 - (num(({ Value t64191 = get(b_33174, NM(78), SITE(39535)); add(t64191, get(b_33174, NM(76), SITE(39536))); })) / 2.0))); (t64192 > ((num(get(b_33174, NM(59), SITE(39537))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_33190 = ({ const Value t64193 = sc_33158; ({ const Value t64194[] = {Value(X_33186), out10_33159}; invoke(t64193, NM(193), SITE(39538), t64194, uint32_t(2)); }); }); Value edge5_33191 = (less(side7_33182, Value(0.0), 0) ? get(p_33190, NM(1698), SITE(39539)) : get(p_33190, NM(1699), SITE(39540))); Value o_33192 = add(edge5_33191, Value(D10_33187));
if (((((X_33186 > (num(get(b_33174, NM(78), SITE(39541))) - 2.0)) && less(Value(X_33186), add(get(b_33174, NM(76), SITE(39542)), Value(2.0)), 0)) && (D10_33187 < 4.0)) || ((D10_33187 < 13.0) && ({ Value t64195 = f3849(Value(8.0), sd_33166, i_33184, j_33180, side7_33182); less(t64195, Value(((equal(get(get(w_33164, NM(79), SITE(39543)), NM(50), SITE(39544)), TX(79)) || equal(get(get(w_33164, NM(79), SITE(39545)), NM(50), SITE(39546)), TX(146))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_33193 = ({ const Value t64196 = sc_33158; ({ const Value t64197[] = {p_33190, side7_33182, o_33192, Value(X_33186)}; invoke(t64196, NM(1204), SITE(39547), t64197, uint32_t(4)); }); }); Value v_33194 = ((near13_33173 == 1.0) ? own__33189 : Value(Jmax(num(own__33189), ((D10_33187 < 45.0) ? ((num(get(p_33190, NM(220), SITE(39548))) - num(h4_33193)) - 1.0) : 0.0))));
if ((less(v_33194, Value(1.5), 0) || !equal(({ const Value t64198 = sc_33158; ({ const Value t64199[] = {Value(X_33186), ({ const Value t64200 = sc_33158; ({ const Value t64201[] = {p_33190, Value((num(side7_33182) * num(o_33192)))}; invoke(t64200, NM(1707), SITE(39549), t64201, uint32_t(2)); }); }), h4_33193}; invoke(t64198, NM(1506), SITE(39550), t64199, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_33195 = (num(({ const Value t64202 = sc_33158; ({ const Value t64203[] = {({ const Value t64204 = sc_33158; ({ const Value t64205[] = {Value((X_33186 + 3.0)), out10_33159}; invoke(t64204, NM(193), SITE(39551), t64205, uint32_t(2)); }); }), side7_33182, o_33192, Value((X_33186 + 3.0))}; invoke(t64202, NM(1204), SITE(39552), t64203, uint32_t(4)); }); })) - num(h4_33193)); double hd_33196 = (num(({ const Value t64206 = sc_33158; ({ const Value t64207[] = {p_33190, side7_33182, add(o_33192, Value(3.0)), Value(X_33186)}; invoke(t64206, NM(1204), SITE(39553), t64207, uint32_t(4)); }); })) - num(h4_33193)); double steep3_33197 = (Jhypot(hx7_33195, hd_33196) / 3.0); double deep__33198 = ({ double t64209 = (num(get(b_33174, NM(479), SITE(39554))) - num(v_33194)); Jmax(t64209, (num(h4_33193) - ({ Value t64208 = get(p_33190, NM(220), SITE(39555)); (num(t64208) - num(get(b_33174, NM(479), SITE(39556)))); }))); }); Value foot8_33199 = ({ const Value t64210[] = {v_33194, Value((num(get(b_33174, NM(479), SITE(39557))) * 0.5)), Value((num(get(b_33174, NM(479), SITE(39558))) * 0.9))}; call(G.ease_258, undefined, t64210, uint32_t(3)); }); Value fan3_33200 = (((steep3_33197 > 0.45) && (steep3_33197 < 0.95)) ? ({ const Value t64211 = sc_33158; ({ const Value t64212[] = {Value(X_33186), Value(z_33188), side7_33182, v_33194}; invoke(t64211, NM(208), SITE(39559), t64212, uint32_t(4)); }); }) : Value(0.0)); bool wall5_33201 = (steep3_33197 > 0.75); bool hollow_33202 = ((wall5_33201 && (steep3_33197 < 1.7)) && ({ Value t64222 = add(h4_33193, Value(1.2)); less(t64222, Value((0.5 * num(({ Value t64221 = ({ const Value t64213 = sc_33158; ({ const Value t64214[] = {({ const Value t64215 = sc_33158; ({ const Value t64216[] = {Value((X_33186 + 7.0)), out10_33159}; invoke(t64215, NM(193), SITE(39560), t64216, uint32_t(2)); }); }), side7_33182, o_33192, Value((X_33186 + 7.0))}; invoke(t64213, NM(1204), SITE(39561), t64214, uint32_t(4)); }); }); add(t64221, ({ const Value t64217 = sc_33158; ({ const Value t64218[] = {({ const Value t64219 = sc_33158; ({ const Value t64220[] = {Value((X_33186 - 7.0)), out10_33159}; invoke(t64219, NM(193), SITE(39562), t64220, uint32_t(2)); }); }), side7_33182, o_33192, Value((X_33186 - 7.0))}; invoke(t64217, NM(1204), SITE(39563), t64218, uint32_t(4)); }); })); })))), 0); })); bool humid_33203 = (equal(get(get(w_33164, NM(79), SITE(39564)), NM(50), SITE(39565)), TX(79)) || equal(get(get(w_33164, NM(79), SITE(39566)), NM(50), SITE(39567)), TX(146))); Value at__33204 = (humid_33203 ? f3895(land2_33168, b_33174, z_33188, side7_33182) : ({ double t64226 = (num(({ Value t64223 = get(b_33174, NM(78), SITE(39568)); add(t64223, get(b_33174, NM(76), SITE(39569))); })) / 2.0); add(Value(t64226), ({ const Value t64224 = land2_33168; ({ const Value t64225[] = {b_33174, Value(z_33188), side7_33182}; invoke(t64224, NM(683), SITE(39570), t64225, uint32_t(3)); }); })); })); double brook_33205 = (equal(at__33204, null) ? 99.0 : std::fabs((X_33186 - num(at__33204))));
if ((brook_33205 < 9.0)) {
continue;
}
double patch6_33206 = (0.55 + (0.75 * num(({ const Value t64227[] = {sd_33166, Value(1660.0), Value((X_33186 / 21.0)), Value((z_33188 / 17.0))}; call(G.noise2_261, undefined, t64227, uint32_t(4)); })))); double wood4_33207 = ((equal(get(get(w_33164, NM(79), SITE(39571)), NM(50), SITE(39572)), TX(43)) || equal(get(get(w_33164, NM(79), SITE(39573)), NM(50), SITE(39574)), TX(36))) ? ({ double t64230 = (1.0 - num(({ const Value t64228[] = {Value(steep3_33197), Value(0.85), Value(1.1)}; call(G.ease_258, undefined, t64228, uint32_t(3)); }))); (t64230 * num(({ const Value t64229[] = {v_33194, Value(5.0), Value(16.0)}; call(G.ease_258, undefined, t64229, uint32_t(3)); }))); }) : 0.0); double roof5_33208 = ((humid_33203 && (d_33181 < 300.0)) ? ({ double t64238 = ({ double t64236 = ({ double t64234 = ({ Value t64233 = ({ const Value t64231[] = {v_33194, Value(2.0), Value(7.0)}; call(G.ease_258, undefined, t64231, uint32_t(3)); }); (num(t64233) * num(({ const Value t64232[] = {Value(steep3_33197), Value(0.16), Value(0.36)}; call(G.ease_258, undefined, t64232, uint32_t(3)); }))); }); Jmax(t64234, ((D10_33187 < 185.0) ? f3805(sc_33158, Value(X_33186), Value(z_33188), Value(D10_33187), Value(steep3_33197)) : 0.0)); }); (t64236 * (1.0 - num(({ const Value t64235[] = {Value(steep3_33197), Value(2.5), Value(3.2)}; call(G.ease_258, undefined, t64235, uint32_t(3)); })))); }); (t64238 * num(({ const Value t64237[] = {Value(deep__33198), Value(2.5), Value(5.5)}; call(G.ease_258, undefined, t64237, uint32_t(3)); }))); }) : 0.0); double pStone_33209 = ({ double t64248 = (({ double t64244 = ((roof5_33208 > 0.3) ? (0.12 * (1.0 - num(({ const Value t64239[] = {Value(deep__33198), Value(5.0), Value(9.0)}; call(G.ease_258, undefined, t64239, uint32_t(3)); })))) : 1.0); (t64244 * ({ double t64243 = (0.05 + ({ double t64241 = (0.4 * num(foot8_33199)); (t64241 * num(({ const Value t64240[] = {Value(steep3_33197), Value(0.12), Value(0.5)}; call(G.ease_258, undefined, t64240, uint32_t(3)); }))); })); (t64243 + ({ double t64242 = (1.1 * num(fan3_33200)); (t64242 * (0.4 + (0.6 * num(foot8_33199)))); })); })); }) * patch6_33206); (t64248 + ((equal(get(get(w_33164, NM(79), SITE(39577)), NM(50), SITE(39578)), TX(43)) && (steep3_33197 < 0.4)) ? ({ double t64247 = (0.55 * num(({ const Value t64245[] = {v_33194, Value((num(get(b_33174, NM(479), SITE(39575))) * 0.7)), Value((num(get(b_33174, NM(479), SITE(39576))) * 0.92))}; call(G.ease_258, undefined, t64245, uint32_t(3)); }))); (t64247 * (1.0 - num(({ const Value t64246[] = {Value(brook_33205), Value(14.0), Value(34.0)}; call(G.ease_258, undefined, t64246, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_33210 = (!truthy(green4_33167) ? 0.0 : ((roof5_33208 > 0.3) ? (((0.94 * roof5_33208) * num((hill__33179 ? ({ const Value t64249[] = {Value(0.66), Value(0.2), ({ const Value t64250[] = {Value(steep3_33197), Value(0.65), Value(1.25)}; call(G.ease_258, undefined, t64250, uint32_t(3)); })}; call(G.mix3_256, undefined, t64249, uint32_t(3)); }) : Value(1.0)))) - pStone_33209) : (wall5_33201 ? ((hollow_33202 || (humid_33203 && (steep3_33197 < 1.25))) ? ((humid_33203 ? 0.7 : 0.4) * thin2_33171) : 0.0) : ({ double t64256 = ((thin2_33171 * (0.85 + (0.5 * wood4_33207))) * (1.25 - num(({ const Value t64251[] = {Value((steep3_33197 * 0.42))}; call(G.clamp4_255, undefined, t64251, uint32_t(1)); })))); (t64256 * num(({ const Value t64252[] = {({ Value t64255 = ({ const Value t64253[] = {sd_33166, Value(1661.0), Value((X_33186 / 26.0)), Value((z_33188 / 22.0))}; call(G.noise2_261, undefined, t64253, uint32_t(4)); }); add(t64255, Value((0.5 * num(({ const Value t64254[] = {sd_33166, Value(1662.0), Value((X_33186 / 9.0)), Value((z_33188 / 8.0))}; call(G.noise2_261, undefined, t64254, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_258, undefined, t64252, uint32_t(3)); }))); })))); Value q2_33211 = f3849(Value(2.0), sd_33166, i_33184, j_33180, side7_33182);
Value name_33212 = undefined; Value high4_33213 = undefined;
if (sand__33172) {
{
bool edge__33241 = ((less(v_33194, Value((num(get(b_33174, NM(479), SITE(39579))) * 0.72)), 1) && (steep3_33197 < 0.45)) && ({ double t64262 = ({ Value t64261 = ({ const Value t64257 = land2_33168; ({ const Value t64258[] = {Value((X_33186 - 8.0)), Value(z_33188), side7_33182}; invoke(t64257, NM(332), SITE(39580), t64258, uint32_t(3)); }); }); Jmin(num(t64261), num(({ const Value t64259 = land2_33168; ({ const Value t64260[] = {Value((X_33186 + 8.0)), Value(z_33188), side7_33182}; invoke(t64259, NM(332), SITE(39581), t64260, uint32_t(3)); }); }))); }); (t64262 < (num(own__33189) - 1.6)); })); bool slope__33242 = (((steep3_33197 >= 0.3) && (steep3_33197 < 1.0)) && less(v_33194, Value(1.5), 1));
if (((D10_33187 > 6.0) && (edge__33241 ? less(q2_33211, Value((0.92 * num(({ const Value t64263[] = {Value(patch6_33206), Value(0.05), Value(0.6)}; call(G.ease_258, undefined, t64263, uint32_t(3)); })))), 0) : (slope__33242 && less(q2_33211, Value(0.72), 0))))) {
{
Value m__33243 = ({ const Value t64264 = element(G.WASH2_3489, wash__33178); truthy(t64264) ? t64264 : get(G.WASH2_3489, NM(1708), SITE(39582)); });
(void)(name_33212 = ({ const Value t64265[] = {(edge__33241 ? element(m__33243, 0.0) : element(m__33243, 1.0)), f3849(Value(4.0), sd_33166, i_33184, j_33180, side7_33182)}; call(G.pickOf4_3490, undefined, t64265, uint32_t(2)); }));
(void)(high4_33213 = (edge__33241 ? Value((2.1 + (2.0 * num(f3849(Value(5.0), sd_33166, i_33184, j_33180, side7_33182))))) : add(Value(1.1), f3849(Value(5.0), sd_33166, i_33184, j_33180, side7_33182))));
}
} else {
if (!less(q2_33211, Value((1.0 - (pStone_33209 * ((steep3_33197 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__33172 && !truthy(name_33212)) || (!sand__33172 && less(q2_33211, Value(pStone_33209), 0)))) {
{
if (((D10_33187 < 170.0) && (steep3_33197 < 0.95))) {
{ Box* m3_33244 = box(Value(0.0)); double M7_33245 = (less(f3849(Value(9.0), sd_33166, i_33184, j_33180, side7_33182), Value(0.4), 0) ? (2.0 + double(i32((num(f3849(Value(31.0), sd_33166, i_33184, j_33180, side7_33182)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t64266 = false;; t64266 = true) { if (t64266) { m3_33244 = box(m3_33244->v); (m3_33244->v = Value((num(m3_33244->v) + 1.0)));
 } if (!less(m3_33244->v, Value(M7_33245), 0)) break;
(void)({ double t64269 = ({ double t64268 = ({ double t64267 = (sand__33172 ? (0.5 + (1.3 * Jpow(num(f3849(Value(3.0), sd_33166, i_33184, j_33180, side7_33182)), 3.0))) : (0.6 + (2.6 * Jpow(num(f3849(Value(3.0), sd_33166, i_33184, j_33180, side7_33182)), 4.0)))); (t64267 * (1.0 + ((0.5 * num(fan3_33200)) * num(foot8_33199)))); }); (t64268 * (truthy(m3_33244->v) ? 0.55 : 1.0)); }); Value t64270 = (truthy(m3_33244->v) ? Value(function(w3850, "", 1, {r_33185, Value(reinterpret_cast<uint64_t>(m3_33244), 0), sd_33166, Value(reinterpret_cast<uint64_t>(i_33184), 0), Value(reinterpret_cast<uint64_t>(j_33180), 0), side7_33182}, 2)) : r_33185); f3837(sc_33158, out10_33159, p_33190, side7_33182, o_33192, X_33186, z_33188, h4_33193, Value((hx7_33195 / 3.0)), Value((hd_33196 / 3.0)), t64269, null, t64270, num(m3_33244->v)); });
} }
}
continue;
}
}
if ((!sand__33172 && less(q2_33211, Value((pStone_33209 + pGreen_33210)), 3))) {
continue;
}
Value o__33214 = (sand__33172 ? made(SHAPE(601), {name_33212, high4_33213}) : ((roof5_33208 > 0.3) ? (less(f3849(Value(4.0), sd_33166, i_33184, j_33180, side7_33182), Value(0.93), 0) ? made(SHAPE(601), {({ const Value t64271[] = {({ const Value t64272[] = {sc_33158, Value(X_33186), Value(z_33188), f3849(Value(12.0), sd_33166, i_33184, j_33180, side7_33182), ({ Value t64273 = G.CROWNS_3491; element(t64273, (hill__33179 ? TX(938) : get(get(w_33164, NM(79), SITE(39583)), NM(50), SITE(39584)))); })}; call(G.kindAt2_3500, undefined, t64272, uint32_t(5)); }), ({ const Value t64274[] = {Value(D10_33187), Value((num(get(p_33190, NM(220), SITE(39585))) - num(h4_33193)))}; call(G.stood_3498, undefined, t64274, uint32_t(2)); }), ({ Value t64275 = G.LOW8_3494; element(t64275, (hill__33179 ? TX(938) : get(get(w_33164, NM(79), SITE(39586)), NM(50), SITE(39587)))); }), Value(D10_33187), Value((num(get(p_33190, NM(220), SITE(39588))) - num(h4_33193)))}; call(G.young_3499, undefined, t64271, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t64278 = ((steep3_33197 < 1.7) && less(f3849(Value(4.0), sd_33166, i_33184, j_33180, side7_33182), Value(((0.34 + (0.3 * wood4_33207)) * thin2_33171)), 0)); !t64278 ? Value(t64278) : g_33169; })) ? ({ const Value t64276[] = {({ double t64277 = (num(i_33184->v) * 17.0); add(Value(t64277), j_33180->v); })}; call(g_33169, undefined, t64276, uint32_t(1)); }) : null)));
double sunk_33215 = 0.0;
if ((humid_33203 && !truthy(({ const Value t64280 = ({ const Value t64279 = o__33214; !truthy(t64279) ? t64279 : get(o__33214, NM(65), SITE(39589)); }); !truthy(t64280) ? t64280 : Value((D10_33187 > ((roof5_33208 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_33197 > 1.6) || (deep__33198 < 3.0)) || ((D10_33187 < 9.0) && less(h4_33193, Value((num(get(p_33190, NM(220), SITE(39590))) - 1.5)), 1)))) {
continue;
}
(void)(name_33212 = ({ Value t64281 = G.LOW8_3494; element(t64281, (hill__33179 ? TX(938) : get(get(w_33164, NM(79), SITE(39591)), NM(50), SITE(39592)))); }));
(void)(sunk_33215 = 0.16);
(void)(high4_33213 = Value(((2.0 + (1.7 * num(f3849(Value(5.0), sd_33166, i_33184, j_33180, side7_33182)))) * ((D10_33187 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t64283 = ({ const Value t64282 = o__33214; !truthy(t64282) ? t64282 : get(o__33214, NM(65), SITE(39593)); }); !truthy(t64283) ? t64283 : Value((D10_33187 > (sand__33172 ? 6.0 : ((roof5_33208 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_33212 = get(o__33214, NM(65), SITE(39594)));
(void)(high4_33213 = (sand__33172 ? high4_33213 : ((roof5_33208 > 0.3) ? ({ const Value t64284[] = {name_33212, f3849(Value(5.0), sd_33166, i_33184, j_33180, side7_33182), Value(steep3_33197), ({ const Value t64285[] = {Value(D10_33187), Value((num(get(p_33190, NM(220), SITE(39595))) - num(h4_33193)))}; call(G.stood_3498, undefined, t64285, uint32_t(2)); })}; call(G.grown2_3496, undefined, t64284, uint32_t(4)); }) : Value(({ Value t64286 = get(o__33214, NM(454), SITE(39596)); (num(t64286) * ((0.45 + (0.1 * wood4_33207)) + (0.35 * num(f3849(Value(5.0), sd_33166, i_33184, j_33180, side7_33182))))); })))));
}
} else {
{
if ((D10_33187 < 190.0)) {
{ Box* m3_33247 = box(Value(0.0)); double M7_33248 = (1.0 + double(i32((num(f3849(Value(9.0), sd_33166, i_33184, j_33180, side7_33182)) * 3.4)) | i32(0.0)));
for (bool t64287 = false;; t64287 = true) { if (t64287) { m3_33247 = box(m3_33247->v); (m3_33247->v = Value((num(m3_33247->v) + 1.0)));
 } if (!less(m3_33247->v, Value(M7_33248), 0)) break;
(void)({ double t64290 = ({ double t64289 = (num(((D10_33187 < 25.0) ? add(Value(0.7), f3849(Value(3.0), sd_33166, i_33184, j_33180, side7_33182)) : Value((1.0 + ({ double t64288 = (2.0 * num(f3849(Value(3.0), sd_33166, i_33184, j_33180, side7_33182))); (t64288 * num(f3849(Value(3.0), sd_33166, i_33184, j_33180, side7_33182))); }))))) * ((thin2_33171 < 1.0) ? 0.5 : 1.0)); (t64289 * (truthy(m3_33247->v) ? (0.5 + (0.4 * num(f3849(add(Value(32.0), m3_33247->v), sd_33166, i_33184, j_33180, side7_33182)))) : 1.0)); }); Value t64291 = (truthy(m3_33247->v) ? Value(function(w3851, "", 1, {r_33185, Value(reinterpret_cast<uint64_t>(m3_33247), 0), sd_33166, Value(reinterpret_cast<uint64_t>(i_33184), 0), Value(reinterpret_cast<uint64_t>(j_33180), 0), side7_33182}, 2)) : r_33185); f3837(sc_33158, out10_33159, p_33190, side7_33182, o_33192, X_33186, z_33188, h4_33193, Value((hx7_33195 / 3.0)), Value((hd_33196 / 3.0)), t64290, green4_33167, t64291, num(m3_33247->v)); });
} }
}
continue;
}
}
}
if (((roof5_33208 > 0.3) && less(({ const Value t64292[] = {Value(D10_33187), Value((num(get(p_33190, NM(220), SITE(39597))) - num(h4_33193)))}; call(G.stood_3498, undefined, t64292, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_33250 = box(Value(1.0));
for (bool t64293 = false;; t64293 = true) { if (t64293) { m3_33250 = box(m3_33250->v); (m3_33250->v = Value((num(m3_33250->v) + 1.0)));
 } if (!less(m3_33250->v, Value(3.0), 0)) break;
{
Value X2_33251 = ({ const Value t64294[] = {Value((X_33186 + (((num(f3849(add(Value(20.0), m3_33250->v), sd_33166, i_33184, j_33180, side7_33182)) - 0.5) * 1.7) * G17_33183))), S03_33160, Value((num(S110_33161) - 0.01))}; call(G.clamp4_255, undefined, t64294, uint32_t(3)); }); Value o2_33252 = add(o_33192, Value((((num(f3849(add(Value(24.0), m3_33250->v), sd_33166, i_33184, j_33180, side7_33182)) - 0.5) * 1.5) * G17_33183)));
if ((less(o2_33252, add(edge5_33191, Value(3.5)), 0) || ((less(X2_33251, Value((num(get(b_33174, NM(78), SITE(39598))) - 1.5)), 1) && less(X2_33251, add(get(b_33174, NM(76), SITE(39599)), Value(1.5)), 0)) && less(o2_33252, add(edge5_33191, Value(6.0)), 0)))) {
continue;
}
Value p2_33253 = ({ const Value t64295 = sc_33158; ({ const Value t64296[] = {X2_33251, out10_33159}; invoke(t64295, NM(193), SITE(39600), t64296, uint32_t(2)); }); }); Value h22_33254 = ({ const Value t64297 = sc_33158; ({ const Value t64298[] = {p2_33253, side7_33182, o2_33252, X2_33251}; invoke(t64297, NM(1709), SITE(39601), t64298, uint32_t(4)); }); });
if (((!equal(h22_33254, null) && equal(({ const Value t64299 = sc_33158; ({ const Value t64300[] = {X2_33251, ({ const Value t64301 = sc_33158; ({ const Value t64302[] = {p2_33253, Value((num(side7_33182) * num(o2_33252)))}; invoke(t64301, NM(1707), SITE(39602), t64302, uint32_t(2)); }); }), h22_33254}; invoke(t64299, NM(1506), SITE(39603), t64300, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_33254) - num(h4_33193))) < 9.0))) {
(void)({ Value t64306 = name_33212; double t64307 = ({ Value t64303 = high4_33213; (num(t64303) * (0.75 + (0.5 * num(f3849(add(Value(28.0), m3_33250->v), sd_33166, i_33184, j_33180, side7_33182))))); }); Value t64308 = ({ const Value t64304[] = {name_33212, Value(D10_33187)}; call(G.below_3497, undefined, t64304, uint32_t(2)); }); Value t64309 = Value(function(w3852, "", 1, {r_33185, Value(reinterpret_cast<uint64_t>(m3_33250), 0), sd_33166, Value(reinterpret_cast<uint64_t>(i_33184), 0), Value(reinterpret_cast<uint64_t>(j_33180), 0), side7_33182}, 2)); f3864(out10_33159, all6_33162, st4_33165, p2_33253, side7_33182, o2_33252, X2_33251, h22_33254, hx7_33195, hd_33196, t64306, t64307, t64308, t64309, num(({ Value t64305 = i_33184->v; add(t64305, m3_33250->v); })), look7_33170, undefined, undefined); });
}
}
} }
}
Value c2_33216 = ({ const Value t64310 = st4_33165; ({ const Value t64311[] = {name_33212, Value(std::floor((num(f3849(Value(6.0), sd_33166, i_33184, j_33180, side7_33182)) * 4.0))), Value(double(i32(num(i_33184->v)) & i32(1.0))), look7_33170}; invoke(t64310, NM(290), SITE(39604), t64311, uint32_t(4)); }); });
Value hb_33217 = ({ const Value t64312 = sc_33158; ({ const Value t64313[] = {p_33190, side7_33182, o_33192, Value(X_33186)}; invoke(t64312, NM(1709), SITE(39605), t64313, uint32_t(4)); }); });
if ((!truthy(c2_33216) || equal(hb_33217, null))) {
continue;
}
double half5_33218 = ({ double t64314 = (num(high4_33213) * 0.5); (t64314 / num(get(c2_33216, NM(197), SITE(39606)))); }); Value lb_33219 = ({ const Value t64315[] = {p_33190, Value((num(side7_33182) * num(o_33192)))}; call(G.bow2_3457, undefined, t64315, uint32_t(2)); }); Value x_33220 = ({ Value t64316 = get(p_33190, NM(7), SITE(39607)); add(t64316, Value((num(get(p_33190, NM(159), SITE(39608))) * num(lb_33219)))); }); double y02_33221 = ({ double t64324 = (({ double t64318 = (num(hb_33217) - num(get(out10_33159, NM(8), SITE(39609)))); (t64318 - ({ double t64317 = (num(high4_33213) * 0.06); (t64317 / num(get(c2_33216, NM(197), SITE(39610)))); })); }) - 0.15); (t64324 - (truthy(({ const double t64323 = sunk_33215; truthy(t64323) ? Value(t64323) : Value((roof5_33208 > 0.3)); })) ? ({ Value t64322 = ({ const double t64321 = sunk_33215; truthy(t64321) ? Value(t64321) : ({ const Value t64319[] = {name_33212, ({ const Value t64320[] = {Value(D10_33187), Value((num(get(p_33190, NM(220), SITE(39611))) - num(h4_33193)))}; call(G.stood_3498, undefined, t64320, uint32_t(2)); })}; call(G.below_3497, undefined, t64319, uint32_t(2)); }); }); (num(t64322) * num(high4_33213)); }) : ((Jmin(0.45, (steep3_33197 * 0.3)) * half5_33218) + (sand__33172 ? 0.2 : 0.0)))); }); double y12_33222 = (y02_33221 + ({ Value t64325 = high4_33213; (num(t64325) / num(get(c2_33216, NM(197), SITE(39612)))); })); Value zq_33223 = ({ Value t64326 = get(p_33190, NM(138), SITE(39613)); add(t64326, Value((num(get(p_33190, NM(145), SITE(39614))) * num(lb_33219)))); }); bool f3_33224 = less(f3849(Value(7.0), sd_33166, i_33184, j_33180, side7_33182), Value(0.5), 0); Value u0_33225 = add(get(c2_33216, NM(568), SITE(39615)), Value((f3_33224 ? 0.001 : 0.124))); Value u1_33226 = add(get(c2_33216, NM(568), SITE(39616)), Value((f3_33224 ? 0.124 : 0.001))); Value v0_33227 = add(get(c2_33216, NM(187), SITE(39617)), Value(0.124)); Value v1_33228 = add(get(c2_33216, NM(187), SITE(39618)), Value(0.001)); double ec_33229 = ({ double t64329 = ({ Value t64327 = get(p_33190, NM(159), SITE(39619)); (num(t64327) * G.COS_3483); }); (t64329 - ({ double t64328 = (num(side7_33182) * num(get(p_33190, NM(145), SITE(39620)))); (t64328 * G.SIN_3484); })); }); double en_33230 = ({ double t64332 = ({ Value t64330 = get(p_33190, NM(145), SITE(39621)); (num(t64330) * G.COS_3483); }); (t64332 + ({ double t64331 = (num(side7_33182) * num(get(p_33190, NM(159), SITE(39622)))); (t64331 * G.SIN_3484); })); }); double tl_33231 = (truthy(({ const double t64334 = sunk_33215; truthy(t64334) ? Value(t64334) : Value((roof5_33208 > 0.3)); })) ? ({ const double t64333 = Jhypot(hx7_33195, hd_33196); truthy(t64333) ? t64333 : 1.0; }) : 1.0); double kc_33232 = (({ double t64335 = ((num(side7_33182) * num(get(p_33190, NM(159), SITE(39623)))) * hx7_33195); (t64335 - (num(get(p_33190, NM(145), SITE(39624))) * hd_33196)); }) / tl_33231); double kn_33233 = (({ double t64336 = ((num(side7_33182) * num(get(p_33190, NM(145), SITE(39625)))) * hx7_33195); (t64336 + (num(get(p_33190, NM(159), SITE(39626))) * hd_33196)); }) / tl_33231); double ks_33234 = (truthy(({ const double t64337 = sunk_33215; truthy(t64337) ? Value(t64337) : Value((roof5_33208 > 0.3)); })) ? ((((kc_33232 * ec_33229) + (kn_33233 * en_33230)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_33235 = Jhypot((ec_33229 + (ks_33234 * kc_33232)), (en_33230 + (ks_33234 * kn_33233))); double tc_33236 = ((ec_33229 + (ks_33234 * kc_33232)) / kl_33235); double tn_33237 = ((en_33230 + (ks_33234 * kn_33233)) / kl_33235); Value A3_33238 = listed({Value((num(x_33220) - (tc_33236 * half5_33218))), Value(y02_33221), Value((num(zq_33223) - (tn_33237 * half5_33218)))}); Value B13_33239 = listed({add(x_33220, Value((tc_33236 * half5_33218))), Value(y02_33221), add(zq_33223, Value((tn_33237 * half5_33218)))});
(void)({ const Value t64339 = add(({ const Value t64338 = get(out10_33159, NM(1706), SITE(39627)); truthy(t64338) ? t64338 : Value(0.0); }), Value(1.0)); set(out10_33159, NM(1706), t64339, SITE(39628)); t64339; });
(void)({ const Value t64340 = all6_33162; ({ const Value t64341[] = {listed({Value(X_33186), ({ Arr* t64342 = array(24); spread(t64342, A3_33238); t64342->push(u0_33225); t64342->push(v0_33227); spread(t64342, B13_33239); t64342->push(u1_33226); t64342->push(v0_33227); t64342->push(element(B13_33239, 0.0)); t64342->push(Value(y12_33222)); t64342->push(element(B13_33239, 2.0)); t64342->push(u1_33226); t64342->push(v1_33228); spread(t64342, A3_33238); t64342->push(u0_33225); t64342->push(v0_33227); t64342->push(element(B13_33239, 0.0)); t64342->push(Value(y12_33222)); t64342->push(element(B13_33239, 2.0)); t64342->push(u1_33226); t64342->push(v1_33228); t64342->push(element(A3_33238, 0.0)); t64342->push(Value(y12_33222)); t64342->push(element(A3_33238, 2.0)); t64342->push(u0_33225); t64342->push(v1_33228); Value{t64342}; })})}; invoke(t64340, NM(2), SITE(39629), t64341, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 104978
Value w3851(const Call& c) { (void)c;   const Value r_33185 = c.fn->held_()[0]; Box* m3_33247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33166 = c.fn->held_()[2]; Box* i_33184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33182 = c.fn->held_()[5];  Value e_33249 = c[0]; 
return f3849(add(e_33249, Value((40.0 * num(m3_33247->v)))), sd_33166, i_33184, j_33180, side7_33182);
}
// things16 105021
Value f3860(Value sc_33310, Value S03_33311, Value S110_33312) { 
double a2_33313 = (num(S03_33311) - 8.0); Value b_33314 = add(S110_33312, Value(8.0)); Value ch2_33315 = ({ const Value t64453 = get(sc_33310, NM(4), SITE(39694)); ({ const Value t64454[] = {add(S03_33311, Value(50.0))}; invoke(t64453, NM(117), SITE(39695), t64454, uint32_t(1)); }); }); Value m3_33316 = ({ Value t64455 = get(ch2_33315, NM(128), SITE(39696)); add(t64455, get(ch2_33315, NM(76), SITE(39697))); }); Value z_33317 = listed({Value(36.0), Value(47.5)});
return ({ const Value t64465 = ({ Arr* t64456 = array(2); spread(t64456, ({ const Value t64459 = ({ const Value t64457 = get(sc_33310, NM(151), SITE(39698)); ({ const Value t64458[] = {Value(a2_33313), b_33314}; invoke(t64457, NM(1713), SITE(39699), t64458, uint32_t(2)); }); }); ({ const Value t64460[] = {Value(function(w3861, "", 1, {z_33317}, 2))}; invoke(t64459, NM(16), SITE(39700), t64460, uint32_t(1)); }); })); spread(t64456, ({ const Value t64463 = ({ const Value t64461 = get(sc_33310, NM(151), SITE(39701)); ({ const Value t64462[] = {Value((num(m3_33316) - num(b_33314))), Value((num(m3_33316) - a2_33313))}; invoke(t64461, NM(1713), SITE(39702), t64462, uint32_t(2)); }); }); ({ const Value t64464[] = {Value(function(w3862, "", 1, {m3_33316, z_33317}, 2))}; invoke(t64463, NM(16), SITE(39703), t64464, uint32_t(1)); }); })); Value{t64456}; }); ({ const Value t64466[] = {Value(function(w3863, "", 1, {}, 2))}; invoke(t64465, NM(53), SITE(39704), t64466, uint32_t(1)); }); });
}
// tone3 105539
Value f3956(Value e_33926, Value k_33927, Value sc_33873) { Globals& G = *now_; 
return ({ const Value t65531[] = {({ const Value t65532 = sc_33873; ({ const Value t65533[] = {get(k_33927, NM(159), SITE(40524))}; invoke(t65532, NM(309), SITE(40525), t65533, uint32_t(1)); }); }), get(get(e_33926, NM(1029), SITE(40526)), NM(590), SITE(40527))}; call(G.dim3_3518, undefined, t65531, uint32_t(2)); });
}
// bank5 106343
Value f4033(Value w_34403, Value X_34404, Value z_34405, Value h4_34406) { Globals& G = *now_; 
for (Walk t66251(({ const Value t66252[] = {w_34403, X_34404}; call(G.near9_3584, undefined, t66252, uint32_t(2)); })); t66251.next();) { Value g_34407 = t66251.now();
{
if ((less(X_34404, Value(({ Value t66253 = get(g_34407, NM(78), SITE(41068)); (num(t66253) - G.REACH5_3576); })), 0) || less(X_34404, ({ Value t66254 = get(g_34407, NM(76), SITE(41069)); add(t66254, Value(G.REACH5_3576)); }), 1))) {
continue;
}
double d_34408 = (num(z_34405) - num(({ const Value t66255[] = {({ const Value t66256 = w_34403; ({ const Value t66257[] = {X_34404}; invoke(t66256, NM(146), SITE(41070), t66257, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t66255, uint32_t(1)); })));
if (((d_34408 <= 0.6) || (d_34408 > 170.0))) {
continue;
}
bool inn_34409 = (less(X_34404, get(g_34407, NM(78), SITE(41071)), 3) && less(X_34404, get(g_34407, NM(76), SITE(41072)), 2)); Value H6_34410 = ({ const Value t66258 = w_34403; ({ const Value t66259[] = {X_34404}; invoke(t66258, NM(42), SITE(41073), t66259, uint32_t(1)); }); }); double n3_34411 = ({ double t66262 = (1.6 * num(({ const Value t66260[] = {get(w_34403, NM(136), SITE(41074)), Value(850.0), Value((num(X_34404) / 60.0))}; call(G.noise_260, undefined, t66260, uint32_t(3)); }))); (t66262 + (0.7 * num(({ const Value t66261[] = {get(w_34403, NM(136), SITE(41075)), Value(851.0), Value((num(X_34404) / 13.0))}; call(G.noise_260, undefined, t66261, uint32_t(3)); })))); }); double up6_34412 = ((17.0 * (1.0 - std::exp(((-d_34408) / 24.0)))) + (n3_34411 * num(({ const Value t66263[] = {Value(d_34408), Value(3.0), Value(14.0)}; call(G.ease_258, undefined, t66263, uint32_t(3)); }))));
Value y_34413 = undefined;
if (inn_34409) {
(void)(y_34413 = Value(((num(add(H6_34410, Value(G.TOP4_3578))) - 0.1) + up6_34412)));
} else {
{
Value k_34414 = (less(X_34404, get(g_34407, NM(78), SITE(41080)), 0) ? ({ const Value t66264[] = {X_34404, Value(({ Value t66265 = get(g_34407, NM(78), SITE(41076)); (num(t66265) - G.REACH5_3576); })), get(g_34407, NM(78), SITE(41077))}; call(G.ease_258, undefined, t66264, uint32_t(3)); }) : Value((1.0 - num(({ const Value t66266[] = {X_34404, get(g_34407, NM(76), SITE(41078)), ({ Value t66267 = get(g_34407, NM(76), SITE(41079)); add(t66267, Value(G.REACH5_3576)); })}; call(G.ease_258, undefined, t66266, uint32_t(3)); })))));
(void)(y_34413 = add(H6_34410, Value((num(k_34414) * (({ double t66269 = G.TOP4_3578; (t66269 * num(({ const Value t66268[] = {Value(d_34408), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_34414)))))}; call(G.ease_258, undefined, t66268, uint32_t(3)); }))); }) + up6_34412)))));
if (less(k_34414, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_34406 = Value(({ Value t66273 = h4_34406; Jmax(num(t66273), num(({ const Value t66270[] = {y_34413, Value(({ Value t66271 = y_34413; Jmin(num(t66271), num(h4_34406)); })), ({ const Value t66272[] = {Value(d_34408), Value(55.0), Value(160.0)}; call(G.ease_258, undefined, t66272, uint32_t(3)); })}; call(G.mix3_256, undefined, t66270, uint32_t(3)); }))); })));
}
}
return h4_34406;
}
// look 109822
Value w4178(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35501 = c.fn->held_()[0];   
return made(SHAPE(622), {({ const Value t68010 = get(({ const Value t68009[] = {w_35501}; call(G.siteOf_3672, undefined, t68009, uint32_t(1)); }), NM(317), SITE(41843)); truthy(t68010) ? t68010 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// solid3 112075
bool f4251(Value q2_36210) { 
return ((((!truthy(get(q2_36210, NM(891), SITE(42562))) && !truthy(get(q2_36210, NM(1310), SITE(42563)))) && less(get(q2_36210, NM(4), SITE(42564)), Value(1.7), 3)) && less(get(q2_36210, NM(181), SITE(42565)), Value(0.42), 1)) && (less(get(q2_36210, NM(202), SITE(42566)), Value(1.5), 3) || ((less(get(q2_36210, NM(202), SITE(42567)), Value(0.6), 1) && less(get(q2_36210, NM(4), SITE(42568)), Value(5.0), 1)) && ({ Value t69209 = get(q2_36210, NM(13), SITE(42569)); less(t69209, Value((1.03 * num(get(q2_36210, NM(478), SITE(42570))))), 1); }))));
}
// clear2 112330
bool f4269(Value i_36312, Value j_36313, Value box10_36306) { Globals& G = *now_; 
return less(({ const Value t69467[] = {element(element(box10_36306, i_36312), 0.0), element(element(box10_36306, i_36312), 1.0), element(element(box10_36306, j_36313), 0.0), element(element(box10_36306, j_36313), 1.0)}; call(G.cross3_3775, undefined, t69467, uint32_t(4)); }), Value(0.15), 1);
}
// round14 112893
double f4380(Value p_36826, Value q2_36827) { 
return (((!truthy(get(p_36826, NM(78), SITE(43685))) || !truthy(get(q2_36827, NM(78), SITE(43686)))) || (!equal(get(get(p_36826, NM(78), SITE(43687)), NM(57), SITE(43688)), TX(1946)) && !equal(get(get(q2_36827, NM(78), SITE(43689)), NM(57), SITE(43690)), TX(1946)))) ? 0.0 : (0.25 * ({ Value t70334 = get(get(p_36826, NM(78), SITE(43681)), NM(900), SITE(43682)); Jmin(num(t70334), num(get(get(q2_36827, NM(78), SITE(43683)), NM(900), SITE(43684)))); })));
}
// at15 113252
Value f4425(Value x_37138, Value b_37139, Value off3_37118, Value sg_37122, Value cols2_37124, Value sc_37114, Value M7_37123, Value out10_37116) { Globals& G = *now_; 
Value p_37140 = f4424(x_37138, cols2_37124, sc_37114, M7_37123, sg_37122, out10_37116); Value o_37141 = ({ const Value t70734[] = {p_37140, ({ Value t70736 = ({ const Value t70735[] = {p_37140}; call(off3_37118, undefined, t70735, uint32_t(1)); }); add(t70736, Value((num(sg_37122) * num(b_37139)))); })}; call(G.bow2_3457, undefined, t70734, uint32_t(2)); });
return listed({({ Value t70737 = get(p_37140, NM(7), SITE(44011)); add(t70737, Value((num(get(p_37140, NM(159), SITE(44012))) * num(o_37141)))); }), ({ Value t70738 = get(p_37140, NM(138), SITE(44013)); add(t70738, Value((num(get(p_37140, NM(145), SITE(44014))) * num(o_37141)))); })});
}
Value w4425(const Call& c) { (void)c; const Value off3_37118 = c.fn->held_()[0]; const Value sg_37122 = c.fn->held_()[1]; const Value cols2_37124 = c.fn->held_()[2]; const Value sc_37114 = c.fn->held_()[3]; const Value M7_37123 = c.fn->held_()[4]; const Value out10_37116 = c.fn->held_()[5]; return Value(f4425(c[0], c[1], off3_37118, sg_37122, cols2_37124, sc_37114, M7_37123, out10_37116)); }
// function 113619
Value w4465(const Call& c) { (void)c;   const Value c2_37366 = c.fn->held_()[0];  Value q2_37382 = c[0]; Value i_37383 = c[1]; 
return ({ const Value t71200 = c2_37366; const Value t71201 = element(t71200, (truthy(i_37383) ? TX(116) : TX(117))); ({ const Value t71202[] = {element(q2_37382, 0.0), element(q2_37382, 1.0)}; call(t71201, t71200, t71202, uint32_t(2)); }); });
}
// deck2 115191
Value f4597(Value sc_38242, Value L3_38243, Value at15_38244, Value out10_38245, Value q2_38246) { Globals& G = *now_; 
Value w_38247 = get(sc_38242, NM(4), SITE(45427)); double S37_38248 = 34.0; double H6_38249 = 13.0; Value S03_38250 = get(out10_38245, NM(78), SITE(45428)); Value S110_38251 = add(S03_38250, get(out10_38245, NM(59), SITE(45429))); Value kept16_38252 = ({ const Value t72822 = sc_38242; Value t72821 = get(t72822, NM(1843), SITE(45430)); if (!truthy(t72821)) { t72821 = construct(global(NM(422), SITE(45432)), nullptr, uint32_t(0)); set(t72822, NM(1843), t72821, SITE(45431)); } t72821; });
Value runs5_38253 = ({ const Value t72823 = kept16_38252; ({ const Value t72824[] = {get(q2_38246, NM(125), SITE(45433))}; invoke(t72823, NM(196), SITE(45434), t72824, uint32_t(1)); }); });
if (!truthy(runs5_38253)) {
{
(void)(runs5_38253 = Value(array()));
Value list5_38254 = ({ const Value t72825 = w_38247; ({ const Value t72826[] = {Value((num(get(q2_38246, NM(125), SITE(45435))) - 200.0)), add(get(q2_38246, NM(126), SITE(45436)), Value(200.0))}; invoke(t72825, NM(75), SITE(45437), t72826, uint32_t(2)); }); }); Value K_38255 = made(SHAPE(664), {w_38247, Value(function(w4598, "clearOf", 2, {list5_38254}, 2))});
Value a2_38256 = null;
{ double X_38259 = (std::floor((num(get(q2_38246, NM(125), SITE(45438))) / S37_38248)) * S37_38248);
for (; ({ double t72828 = X_38259; less(Value(t72828), add(get(q2_38246, NM(126), SITE(45439)), Value(S37_38248)), 2); }); (void)(X_38259 = (X_38259 + S37_38248))) {
{
Value on13_38260 = ({ const Value t72829[] = {K_38255, Value((X_38259 + (S37_38248 / 2.0)))}; call(G.deckAt_3314, undefined, t72829, uint32_t(2)); });
if (truthy(({ const Value t72830 = on13_38260; !truthy(t72830) ? t72830 : Value(equal(a2_38256, null)); }))) {
(void)(a2_38256 = Value(X_38259));
}
if ((!truthy(on13_38260) && !equal(a2_38256, null))) {
{
if ((({ double t72831 = X_38259; (t72831 - num(a2_38256)); }) > 400.0)) {
(void)({ const Value t72832 = runs5_38253; ({ const Value t72833[] = {listed({a2_38256, Value(X_38259)})}; invoke(t72832, NM(2), SITE(45440), t72833, uint32_t(1)); }); });
}
(void)(a2_38256 = null);
}
}
}
} }
if (less(get(kept16_38252, NM(197), SITE(45441)), Value(20.0), 1)) {
(void)({ const Value t72834 = kept16_38252; invoke(t72834, NM(198), SITE(45442), nullptr, uint32_t(0)); });
}
(void)({ const Value t72835 = kept16_38252; ({ const Value t72836[] = {get(q2_38246, NM(125), SITE(45443)), runs5_38253}; invoke(t72835, NM(199), SITE(45444), t72836, uint32_t(2)); }); });
}
}
for (Walk t72837(runs5_38253); t72837.next();) { const Value t72838 = listOf(t72837.now()); Value a0_38261 = element(t72838, 0.0); Value b0_38262 = element(t72838, 1.0);
{
double x02_38263 = Jmax(num(a0_38261), num(S03_38250)); double x12_38264 = Jmin(num(b0_38262), num(S110_38251));
if (((x12_38264 - x02_38263) < 0.5)) {
continue;
}
Value hh_38265 = Value(function(w4599, "hh", 1, {Value(H6_38249), a0_38261, b0_38262}, 2)); Value near13_38266 = Value(function(w4600, "near13", 1, {hh_38265, Value(H6_38249), a0_38261, b0_38262}, 2)); Value far7_38267 = Value(function(w4601, "far7", 1, {}, 2)); Value low9_38268 = Value(function(w4602, "low9", 1, {hh_38265, Value(H6_38249), a0_38261, b0_38262}, 2)); Value P15_38269 = ({ const Value t72839[] = {sc_38242, out10_38245, Value(x02_38263), Value(x12_38264)}; call(G.cuts_3919, undefined, t72839, uint32_t(4)); });
{ double e_38274 = 0.0;
for (; ({ double t72841 = (e_38274 + 1.0); less(Value(t72841), lengthOf(P15_38269, SITE(45445)), 0); }); (e_38274 = (e_38274 + 1.0))) {
{
Value a2_38275 = element(P15_38269, e_38274); Value b_38276 = element(P15_38269, (e_38274 + 1.0)); Value up6_38278 = Value(function(w4604, "up6", 1, {hh_38265, Value(H6_38249), a0_38261, b0_38262}, 2));
(void)f4603(near13_38266, low9_38268, up6_38278, near13_38266, G.CEMENT2_3914, L3_38243, at15_38244, a2_38275, b_38276);
(void)({ Value t72843 = Value(function(w4605, "", 1, {near13_38266, hh_38265, Value(H6_38249), a0_38261, b0_38262}, 2)); f4603(near13_38266, up6_38278, up6_38278, t72843, ({ const Value t72842[] = {G.CEMENT2_3914, Value(1.08)}; call(G.sh_3917, undefined, t72842, uint32_t(2)); }), L3_38243, at15_38244, a2_38275, b_38276); });
(void)({ Value t72845 = Value(function(w4606, "", 1, {near13_38266, hh_38265, Value(H6_38249), a0_38261, b0_38262}, 2)); Value t72846 = Value(function(w4607, "", 1, {near13_38266, hh_38265, Value(H6_38249), a0_38261, b0_38262}, 2)); f4603(t72845, hh_38265, up6_38278, t72846, ({ const Value t72844[] = {G.CEMENT2_3914, Value(0.7)}; call(G.sh_3917, undefined, t72844, uint32_t(2)); }), L3_38243, at15_38244, a2_38275, b_38276); });
(void)f4603(near13_38266, hh_38265, hh_38265, far7_38267, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_38243, at15_38244, a2_38275, b_38276);
(void)f4603(far7_38267, low9_38268, up6_38278, far7_38267, ({ const Value t72847[] = {G.CEMENT2_3914, Value(0.8)}; call(G.sh_3917, undefined, t72847, uint32_t(2)); }), L3_38243, at15_38244, a2_38275, b_38276);
if (((f4602(get(a2_38275, NM(78), SITE(45446)), hh_38265, H6_38249, a0_38261, b0_38262) > 0.0) || (f4602(get(b_38276, NM(78), SITE(45447)), hh_38265, H6_38249, a0_38261, b0_38262) > 0.0))) {
(void)f4603(near13_38266, low9_38268, low9_38268, far7_38267, ({ const Value t72848[] = {G.CEMENT2_3914, Value(0.46)}; call(G.sh_3917, undefined, t72848, uint32_t(2)); }), L3_38243, at15_38244, a2_38275, b_38276);
}
}
} }
{ double X_38288 = ((std::ceil((x02_38263 / S37_38248)) * S37_38248) + 0.0);
for (; (X_38288 < x12_38264); (void)(X_38288 = (X_38288 + S37_38248))) {
{
double h4_38289 = f4599(Value((X_38288 + (S37_38248 / 2.0))), H6_38249, a0_38261, b0_38262); Value p_38290 = ({ const Value t72850 = sc_38242; ({ const Value t72851[] = {Value(({ double t72852 = (num(S110_38251) - 0.1); Jmin(t72852, (X_38288 + (S37_38248 / 2.0))); })), out10_38245}; invoke(t72850, NM(193), SITE(45448), t72851, uint32_t(2)); }); }); double o_38291 = (f4601(p_38290) + 1.0);
if ((h4_38289 > 5.4)) {
{
(void)({ const Value t72853 = sc_38242; ({ const Value t72854[] = {L3_38243, p_38290, at15_38244, Value(o_38291), Value(1.9), Value((h4_38289 - 1.6)), Value(1.9), G.CEMENT2_3914}; invoke(t72853, NM(926), SITE(45449), t72854, uint32_t(8)); }); });
(void)({ const Value t72855 = sc_38242; ({ const Value t72856[] = {L3_38243, p_38290, at15_38244, Value(((({ double t72857 = f4600(p_38290, hh_38265, H6_38249, a0_38261, b0_38262); (t72857 + f4601(p_38290)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3914, Value((h4_38289 - 2.7))}; invoke(t72855, NM(926), SITE(45450), t72856, uint32_t(9)); }); });
(void)({ const Value t72858 = sc_38242; ({ const Value t72859[] = {L3_38243, p_38290, at15_38244, Value(o_38291), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t72858, NM(926), SITE(45451), t72859, uint32_t(8)); }); });
}
}
Value n3_38292 = ({ const Value t72860 = sc_38242; ({ const Value t72861[] = {Value(X_38288), out10_38245}; invoke(t72860, NM(193), SITE(45452), t72861, uint32_t(2)); }); }); double y_38293 = f4599(Value(X_38288), H6_38249, a0_38261, b0_38262); double z_38294 = (f4600(n3_38292, hh_38265, H6_38249, a0_38261, b0_38262) - 0.15);
(void)({ const Value t72862 = sc_38242; ({ const Value t72863[] = {L3_38243, n3_38292, at15_38244, Value(z_38294), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3915, Value((y_38293 + 1.0))}; invoke(t72862, NM(926), SITE(45453), t72863, uint32_t(9)); }); });
(void)({ const Value t72864 = sc_38242; ({ const Value t72865[] = {L3_38243, n3_38292, at15_38244, Value((z_38294 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3915, Value((y_38293 + 8.3))}; invoke(t72864, NM(926), SITE(45454), t72865, uint32_t(9)); }); });
(void)({ const Value t72866 = get(out10_38245, NM(287), SITE(45455)); ({ const Value t72867[] = {made(SHAPE(599), {({ const Value t72868[] = {n3_38292, Value((z_38294 + 1.3)), add(add(get(n3_38292, NM(220), SITE(45456)), Value(y_38293)), Value(8.2))}; call(at15_38244, undefined, t72868, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t72866, NM(2), SITE(45457), t72867, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// any2 115359
bool f4639(Value k_38484, Value S03_38444, Value S110_38445, Value w_38442) { 
return less(({ Value t73173 = ({ Value t73172 = f4637(S03_38444, k_38484, w_38442); add(t73172, f4637(Value((num(add(S03_38444, S110_38445)) / 2.0)), k_38484, w_38442)); }); add(t73173, f4637(S110_38445, k_38484, w_38442)); }), Value(0.4), 1);
}
// fade 118488
Value f4691(double t_38795, Value W22_38776) { 
return ((t_38795 <= 0.0) ? Value(0.5) : ((t_38795 >= 1.0) ? Value(0.0) : element(W22_38776, double(i32((t_38795 * 256.0)) | i32(0.0)))));
}
// function 119196
Value w4832(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_38979 = c.fn->held_()[0]; const Value E2_38967 = c.fn->held_()[1]; const Value wheelsF_38994 = c.fn->held_()[2]; const Value wheels2_38993 = c.fn->held_()[3]; const Value w_38977 = c.fn->held_()[4]; const Value skin3_39237 = c.fn->held_()[5]; const Value X__39236 = c.fn->held_()[6]; const Value big3_38970 = c.fn->held_()[7]; const Value feet4_38990 = c.fn->held_()[8]; const Value put7_39019 = c.fn->held_()[9]; const Value W9_39212 = c.fn->held_()[10]; const Value V4_39018 = c.fn->held_()[11]; const double kS_38981 = num(c.fn->held_()[12]); const double S37_38973 = num(c.fn->held_()[13]); const double sideY_38982 = num(c.fn->held_()[14]); const double TT_38975 = num(c.fn->held_()[15]);  Value a2_39514 = c[0]; 
bool rear2_39515 = ({ Value t75038 = get(a2_39514, NM(7), SITE(46644)); less(t75038, Value((num(len2_38979) / 2.0)), 0); }); Value pl_39516 = ({ const Value t75039[] = {get(E2_38967, NM(473), SITE(46645)), Value((num(get(a2_39514, NM(7), SITE(46646))) / num(len2_38979)))}; call(G.line4_3996, undefined, t75039, uint32_t(2)); }); bool out10_39517 = less(pl_39516, Value(0.8), 0); Value from3_39518 = (truthy(({ const bool t75040 = !rear2_39515; !t75040 ? Value(t75040) : lengthOf(wheelsF_38994, SITE(46647)); })) ? wheelsF_38994 : wheels2_38993); double near13_39519 = num(({ const Value t75041 = global(NM(14), SITE(46648)); ({ Arr* t75042 = array(1); spread(t75042, ({ const Value t75043 = from3_39518; ({ const Value t75044[] = {Value(function(w4833, "", 1, {a2_39514}, 2))}; invoke(t75043, NM(16), SITE(46649), t75044, uint32_t(1)); }); })); const Value t75042r = invoke(t75041, NM(251), SITE(46650), t75042->a, uint32_t(t75042->n)); keep(t75042); t75042r; }); })); Value all6_39520 = ({ const Value t75045 = from3_39518; ({ const Value t75046[] = {Value(function(w4834, "", 1, {a2_39514, Value(near13_39519)}, 2))}; invoke(t75045, NM(53), SITE(46651), t75046, uint32_t(1)); }); }); Value one9_39521 = ({ const Value t75049 = ({ const Value t75047 = all6_39520; ({ const Value t75048[] = {Value(function(w4835, "", 2, {}, 2)), null}; invoke(t75047, NM(469), SITE(46652), t75048, uint32_t(2)); }); }); truthy(t75049) ? t75049 : listed({Value(((num(w_38977) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t75050((truthy(({ const bool t75051 = (out10_39517 && rear2_39515); !t75051 ? Value(t75051) : lengthOf(all6_39520, SITE(46653)); })) ? all6_39520 : listed({one9_39521}))); t75050.next();) { Value wr_39526 = t75050.now();
{
Value tyre2_39527 = element(wr_39526, 2.0); double o_39528 = ({ double t75055 = (({ double t75053 = ((num(w_38977) / 2.0) - 1.5); Jmin(t75053, num(({ Value t75052 = element(wr_39526, 0.0); add(t75052, Value((num(element(wr_39526, 2.0)) / 2.0))); }))); }) * num((out10_39517 ? Value(1.0) : pl_39516))); Jmax(t75055, (truthy(skin3_39237) ? (num(({ double t75054 = (num(get(a2_39514, NM(157), SITE(46654))) * 1.3); f4794(Value(t75054), get(a2_39514, NM(7), SITE(46655)), W9_39212, E2_38967, len2_38979); })) - 1.5) : 0.0)); }); Value r_39529 = get(a2_39514, NM(157), SITE(46656)); double G17_39530 = (truthy(({ const Value t75056 = big3_38970; !truthy(t75056) ? t75056 : Value(out10_39517); })) ? 40.0 : 14.0);
(void)({ const Value t75057 = feet4_38990; ({ const Value t75058[] = {listed({Value((({ Value t75059 = get(a2_39514, NM(7), SITE(46657)); (num(t75059) - (num(len2_38979) / 2.0)); }) / 100.0)), Value(((o_39528 - (num(tyre2_39527) / 2.0)) / 100.0)), Value((num(tyre2_39527) / 100.0))})}; invoke(t75057, NM(2), SITE(46658), t75058, uint32_t(1)); }); });
for (Walk t75060(listed({Value(1.0), Value((-1.0))})); t75060.next();) { Value sx_39531 = t75060.now();
{ double e_39532 = 0.0;
for (; (e_39532 < G17_39530); (e_39532 = (e_39532 + 1.0))) {
{
double A3_39533 = (((e_39532 / G17_39530) * 2.0) * M_PI); double B13_39534 = ((((e_39532 + 1.0) / G17_39530) * 2.0) * M_PI); Value q2_39536 = listed({f4836(A3_39533, o_39528, sx_39531, r_39529, a2_39514), f4836(B13_39534, o_39528, sx_39531, r_39529, a2_39514), f4836(B13_39534, (o_39528 - num(tyre2_39527)), sx_39531, r_39529, a2_39514), f4836(A3_39533, (o_39528 - num(tyre2_39527)), sx_39531, r_39529, a2_39514)}); Value l_39538 = listed({listed({element(q2_39536, 0.0), f4837(A3_39533)}), listed({element(q2_39536, 1.0), f4837(B13_39534)}), listed({element(q2_39536, 2.0), f4837(B13_39534)}), listed({element(q2_39536, 0.0), f4837(A3_39533)}), listed({element(q2_39536, 2.0), f4837(B13_39534)}), listed({element(q2_39536, 3.0), f4837(A3_39533)})});
for (Walk t75062(l_39538); t75062.next();) { const Value t75063 = listOf(t75062.now()); Value p_39542 = element(t75063, 0.0); Value nn_39543 = element(t75063, 1.0);
(void)f4764(p_39542, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_39543, V4_39018, len2_38979);
}
for (Walk t75064(listed({f4836(A3_39533, o_39528, sx_39531, r_39529, a2_39514), f4836(B13_39534, o_39528, sx_39531, r_39529, a2_39514), listed({Value((num(sx_39531) * o_39528)), r_39529, get(a2_39514, NM(7), SITE(46659))})})); t75064.next();) { Value p_39544 = t75064.now();
(void)({ Value t75066 = ({ Value t75065 = element(p_39544, 2.0); f4762(t75065, element(p_39544, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); }); f4764(p_39544, t75066, Value(0.0), Value(0.0), listed({sx_39531, Value(0.0), Value(0.0)}), V4_39018, len2_38979); });
}
for (Walk t75067(listed({f4836(A3_39533, (o_39528 - num(tyre2_39527)), sx_39531, r_39529, a2_39514), f4836(B13_39534, (o_39528 - num(tyre2_39527)), sx_39531, r_39529, a2_39514), listed({Value((num(sx_39531) * (o_39528 - num(tyre2_39527)))), r_39529, get(a2_39514, NM(7), SITE(46660))})})); t75067.next();) { Value p_39545 = t75067.now();
(void)({ Value t75068 = listed({Value(0.0), Value(0.0)}); f4764(p_39545, t75068, Value(4.0), Value(0.0), listed({Value((-num(sx_39531))), Value(0.0), Value(0.0)}), V4_39018, len2_38979); });
}
}
} }
}
}
}
return undefined;
}
// function 119243
Value w4845(const Call& c) { (void)c;   const double zH_39000 = num(c.fn->held_()[0]); const Value Ol_38987 = c.fn->held_()[1]; const Value len2_38979 = c.fn->held_()[2];  const Value t75107 = listOf(c[0]); Value y_39605 = element(t75107, 0.0); Value e_39606 = element(t75107, 1.0); 
return listed({add(Value(zH_39000), y_39605), add(f4748(add(Value(zH_39000), y_39605), Ol_38987, len2_38979), e_39606), Value((num(f4748(add(Value(zH_39000), y_39605), Ol_38987, len2_38979)) - 2.0))});
}
// metal 119386
Value f4867(double t_39805, Value T5_39791, double S37_38973, double N8_39792, double TT_38975) { 
return listed({Value(((equal(get(T5_39791, NM(163), SITE(46693)), Value(6.0)) ? 71.0 : 58.0) / S37_38973)), Value((((S37_38973 - 6.0) - (std::sin((((t_39805 / N8_39792) * 2.0) * M_PI)) * 5.0)) / TT_38975))});
}
// fend 123155
Value f4952(Value P15_40216) { Globals& G = *now_; 
Value d_40217 = ({ const Value t76172[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_4002, undefined, t76172, uint32_t(4)); });
(void)({ const Value t76173 = P15_40216; ({ const Value t76174[] = {d_40217, TX(1544)}; invoke(t76173, NM(126), SITE(47137), t76174, uint32_t(2)); }); });
(void)({ const Value t76175 = P15_40216; ({ const Value t76176[] = {d_40217, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_4011, Value(0.45)}), listed({Value(0.5), G.SH_4011, Value(0.05)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t76175, NM(1869), SITE(47138), t76176, uint32_t(4)); }); });
(void)({ const Value t76177 = P15_40216; ({ const Value t76178[] = {d_40217, Value(0.6), TX(2589), Value(0.7)}; invoke(t76177, NM(569), SITE(47139), t76178, uint32_t(4)); }); });
return undefined;
}
// burn 132482
Value f4967(Value x_40295, Value list5_40296, Value t_40297, bool all6_40298, Value lamps3_40299) { Globals& G = *now_; 
if (!(({ Value t76404 = get(t_40297, NM(1430), SITE(47242)); equal(t76404, ({ 0.0; undefined; })); }) || less(get(t_40297, NM(1430), SITE(47243)), Value(0.0), 1))) {
return undefined;
}
for (Walk t76405(list5_40296); t76405.next();) { const Value t76406 = listOf(t76405.now()); Value what_40300 = element(t76406, 0.0); Value X_40301 = element(t76406, 1.0); Value y_40302 = element(t76406, 2.0); Value w_40303 = element(t76406, 3.0); Value h4_40304 = element(t76406, 4.0); Value c2_40305 = element(t76406, 5.0);
{
if ((!all6_40298 && !truthy(({ const Value t76407 = G.BURNS_4273; const Value t76408 = element(t76407, what_40300); ({ const Value t76409[] = {t_40297, lamps3_40299}; call(t76408, t76407, t76409, uint32_t(2)); }); })))) {
continue;
}
double Y_40306 = (-num(y_40302)); double r_40307 = (Jmax(num(w_40303), num(h4_40304)) * 1.5); Value v_40308 = element(G.LIT5_4271, c2_40305); Value g_40309 = ({ const Value t76410 = x_40295; ({ const Value t76411[] = {X_40301, Value(Y_40306), Value(0.0), X_40301, Value(Y_40306), Value(r_40307)}; invoke(t76410, NM(44), SITE(47244), t76411, uint32_t(6)); }); });
(void)({ const Value t76412 = g_40309; ({ const Value t76413[] = {Value(0.0), glue({TX(94), v_40308, TX(2662)})}; invoke(t76412, NM(45), SITE(47245), t76413, uint32_t(2)); }); });
(void)({ const Value t76414 = g_40309; ({ const Value t76415[] = {Value(0.45), glue({TX(94), v_40308, TX(1714)})}; invoke(t76414, NM(45), SITE(47246), t76415, uint32_t(2)); }); });
(void)({ const Value t76416 = g_40309; ({ const Value t76417[] = {Value(1.0), glue({TX(94), v_40308, TX(331)})}; invoke(t76416, NM(45), SITE(47247), t76417, uint32_t(2)); }); });
(void)({ const Value t76418 = g_40309; set(x_40295, NM(27), t76418, SITE(47248)); t76418; });
(void)({ const Value t76419 = x_40295; ({ const Value t76420[] = {Value((num(X_40301) - r_40307)), Value((Y_40306 - r_40307)), Value((2.0 * r_40307)), Value((2.0 * r_40307))}; invoke(t76419, NM(46), SITE(47249), t76420, uint32_t(4)); }); });
(void)({ const Value t76421 = glue({TX(2489), v_40308, TX(22)}); set(x_40295, NM(27), t76421, SITE(47250)); t76421; });
double e_40310 = (Jmin(num(w_40303), num(h4_40304)) * 0.22); double a2_40311 = ((num(X_40301) - (num(w_40303) / 2.0)) + 0.12); double b_40312 = ((Y_40306 - (num(h4_40304) / 2.0)) + 0.12); double W9_40313 = (num(w_40303) - 0.24); double H6_40314 = (num(h4_40304) - 0.24);
(void)({ const Value t76422 = x_40295; invoke(t76422, NM(179), SITE(47251), nullptr, uint32_t(0)); });
(void)({ const Value t76423 = x_40295; ({ const Value t76424[] = {Value((a2_40311 + e_40310)), Value(b_40312)}; invoke(t76423, NM(186), SITE(47252), t76424, uint32_t(2)); }); });
(void)({ const Value t76425 = x_40295; ({ const Value t76426[] = {Value(((a2_40311 + W9_40313) - e_40310)), Value(b_40312)}; invoke(t76425, NM(185), SITE(47253), t76426, uint32_t(2)); }); });
(void)({ const Value t76427 = x_40295; ({ const Value t76428[] = {Value((a2_40311 + W9_40313)), Value((b_40312 + e_40310))}; invoke(t76427, NM(185), SITE(47254), t76428, uint32_t(2)); }); });
(void)({ const Value t76429 = x_40295; ({ const Value t76430[] = {Value((a2_40311 + W9_40313)), Value(((b_40312 + H6_40314) - e_40310))}; invoke(t76429, NM(185), SITE(47255), t76430, uint32_t(2)); }); });
(void)({ const Value t76431 = x_40295; ({ const Value t76432[] = {Value(((a2_40311 + W9_40313) - e_40310)), Value((b_40312 + H6_40314))}; invoke(t76431, NM(185), SITE(47256), t76432, uint32_t(2)); }); });
(void)({ const Value t76433 = x_40295; ({ const Value t76434[] = {Value((a2_40311 + e_40310)), Value((b_40312 + H6_40314))}; invoke(t76433, NM(185), SITE(47257), t76434, uint32_t(2)); }); });
(void)({ const Value t76435 = x_40295; ({ const Value t76436[] = {Value(a2_40311), Value(((b_40312 + H6_40314) - e_40310))}; invoke(t76435, NM(185), SITE(47258), t76436, uint32_t(2)); }); });
(void)({ const Value t76437 = x_40295; ({ const Value t76438[] = {Value(a2_40311), Value((b_40312 + e_40310))}; invoke(t76437, NM(185), SITE(47259), t76438, uint32_t(2)); }); });
(void)({ const Value t76439 = x_40295; invoke(t76439, NM(184), SITE(47260), nullptr, uint32_t(0)); });
(void)({ const Value t76440 = x_40295; invoke(t76440, NM(181), SITE(47261), nullptr, uint32_t(0)); });
(void)({ const Value t76441 = TX(2663); set(x_40295, NM(27), t76441, SITE(47262)); t76441; });
(void)({ const Value t76442 = x_40295; ({ const Value t76443[] = {Value((num(X_40301) - (num(w_40303) * 0.22))), Value((Y_40306 - (num(h4_40304) * 0.24))), Value((num(w_40303) * 0.44)), Value((num(h4_40304) * 0.36))}; invoke(t76442, NM(46), SITE(47263), t76443, uint32_t(4)); }); });
}
}
return undefined;
}
// function 152199
Value w5142(const Call& c) { (void)c;   const double far7_41513 = num(c.fn->held_()[0]); const Value near13_41532 = c.fn->held_()[1];  Value k_41537 = c[0]; 
return Value((!truthy(far7_41513) || !truthy(({ const Value t78833 = near13_41532; ({ const Value t78834[] = {k_41537}; invoke(t78833, NM(305), SITE(48836), t78834, uint32_t(1)); }); }))));
}
// start3 158151
Value f5230(Value s2_41921, Value c2_41922, Value e_41923, Box* bodily_41695, Box* OWNED2_41694, Box* FAULTS2_41637) { 
(void)f5228(c2_41922, bodily_41695, OWNED2_41694, FAULTS2_41637);
(void)({ const Value t79604 = ({ const Value t79602 = get(s2_41921, NM(2011), SITE(49658)); ({ const Value t79603[] = {Value(function(w5231, "", 1, {c2_41922}, 2))}; invoke(t79602, NM(53), SITE(49659), t79603, uint32_t(1)); }); }); set(s2_41921, NM(2011), t79604, SITE(49660)); t79604; });
(void)({ const Value t79608 = made(SHAPE(766), {get(e_41923, NM(163), SITE(49661)), e_41923, Value(array()), Value(!!truthy(({ Value t79606; t79606 = ({ const Value t79607 = get(e_41923, NM(1135), SITE(49662)); if (t79607.none()) goto L79605; get(t79607, NM(682), SITE(49663)); }); L79605: t79606; }))), Value(array())}); set(c2_41922, NM(477), t79608, SITE(49664)); t79608; });
return undefined;
}
// ok 158372
Value w5264(const Call& c) { (void)c;      
return Value(true);
}
// begin4 159527
Value f5286(Value s2_42088, Box* CATCH_42058, Value D10_42053, Box* SPARE_42060, Box* TELL_42059, Box* FIXED_42061) { 
if (truthy(get(s2_42088, NM(2060), SITE(50032)))) {
return undefined;
}
bool early2_42089 = less(get(s2_42088, NM(1978), SITE(50033)), CATCH_42058->v, 2);
(void)({ const Value t80034 = made(SHAPE(781), {Value((({ Value t80033 = (early2_42089 ? Value((num(get(s2_42088, NM(421), SITE(50034))) - 1.0)) : get(s2_42088, NM(421), SITE(50035))); (num(t80033) * num(get(D10_42053, NM(2072), SITE(50036)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_42088, NM(2060), t80034, SITE(50037)); t80034; });
if ((early2_42089 && less(get(s2_42088, NM(1978), SITE(50038)), Value(1.0), 1))) {
{
const Value t80035 = f5284(get(s2_42088, NM(1978), SITE(50039)), SPARE_42060, TELL_42059, FIXED_42061); needObject(t80035); Value plan9_42090 = get(t80035, NM(473), SITE(50040)); Value gone2_42091 = get(t80035, NM(968), SITE(50041));
(void)({ const Value t80036 = plan9_42090; set(get(s2_42088, NM(2060), SITE(50042)), NM(473), t80036, SITE(50043)); t80036; });
for (Walk t80037(gone2_42091); t80037.next();) { Value id_42092 = t80037.now();
(void)({ const Value t80038 = TX(2); put(get(get(s2_42088, NM(2060), SITE(50044)), NM(1980), SITE(50045)), id_42092, t80038); t80038; });
}
if (truthy(({ const Value t80039 = gone2_42091; ({ const Value t80040[] = {TX(3055)}; invoke(t80039, NM(305), SITE(50046), t80040, uint32_t(1)); }); }))) {
(void)({ const double t80041 = 0.0; set(get(get(s2_42088, NM(2060), SITE(50047)), NM(201), SITE(50048)), NM(298), Value(t80041), SITE(50049)); t80041; });
}
}
}
if (!early2_42089) {
{
(void)({ const Value t80042 = D10_42053; ({ const Value t80043[] = {s2_42088, TX(3061)}; invoke(t80042, NM(506), SITE(50050), t80043, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5286(const Call& c) { (void)c; Box* CATCH_42058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42053 = c.fn->held_()[1]; Box* SPARE_42060 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_42059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_42061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5286(c[0], CATCH_42058, D10_42053, SPARE_42060, TELL_42059, FIXED_42061)); }
// function 161711
Value w5442(const Call& c) { (void)c;     Value x_42631 = c[0]; 
return element(x_42631, 1.0);
}
// n3 161907
Value f5472(Value l_42730) { 
return ({ const Value t82117 = ({ Value t82115; t82115 = lengthOf(({ const Value t82116 = l_42730; if (t82116.none()) goto L82114; get(t82116, NM(2113), SITE(51955)); }), SITE(51956)); L82114: t82115; }); truthy(t82117) ? t82117 : Value(0.0); });
}
// story 162387
Value f5500(Value s2_42867, Value e_42868, Value car3_42869, Value got_42870) { Globals& G = *now_; 
Value beat3_42871 = ({ const Value t82858 = ({ const Value t82856 = get(e_42868, NM(861), SITE(52772)); ({ const Value t82857[] = {Value(function(w5501, "", 1, {}, 2))}; invoke(t82856, NM(53), SITE(52773), t82857, uint32_t(1)); }); }); ({ const Value t82859[] = {Value(function(w5502, "", 1, {s2_42867}, 2))}; invoke(t82858, NM(16), SITE(52774), t82859, uint32_t(1)); }); }); Value who4_42872 = (truthy(lengthOf(beat3_42871, SITE(52780))) ? glue({TX(3585), (less(lengthOf(beat3_42871, SITE(52779)), Value(2.0), 1) ? ({ Value t82866 = add(({ const Value t82862 = ({ const Value t82860 = beat3_42871; ({ const Value t82861[] = {Value(0.0), Value((-1.0))}; invoke(t82860, NM(231), SITE(52775), t82861, uint32_t(2)); }); }); ({ const Value t82863[] = {TX(2764)}; invoke(t82862, NM(17), SITE(52776), t82863, uint32_t(1)); }); }), TX(3586)); add(t82866, ({ const Value t82864 = beat3_42871; ({ const Value t82865[] = {Value((-1.0))}; invoke(t82864, NM(54), SITE(52777), t82865, uint32_t(1)); }); })); }) : ({ const Value t82867 = beat3_42871; ({ const Value t82868[] = {TX(3586)}; invoke(t82867, NM(17), SITE(52778), t82868, uint32_t(1)); }); }))}) : TX(2)); Value o_42873 = get(e_42868, NM(1237), SITE(52781)); Value opp_42874 = ({ const Value t82870 = get(e_42868, NM(2176), SITE(52782)); !truthy(t82870) ? t82870 : ({ const Value t82869[] = {s2_42867, get(e_42868, NM(2176), SITE(52783))}; call(G.nameOf_5148, undefined, t82869, uint32_t(2)); }); }); Value t_42875 = ({ const Value t82873 = ({ const Value t82871 = get(e_42868, NM(1990), SITE(52784)); ({ const Value t82872[] = {Value((-1.0))}; invoke(t82871, NM(54), SITE(52785), t82872, uint32_t(1)); }); }); truthy(t82873) ? t82873 : Value(object()); }); Value whose2_42876 = (truthy(get(e_42868, NM(61), SITE(52795))) ? glue({TX(3555), get(({ Value t82874 = G.RIVALS_5092; element(t82874, get(e_42868, NM(997), SITE(52786))); }), NM(145), SITE(52787)), TX(3163), ({ const Value t82875[] = {get(car3_42869, NM(140), SITE(52788))}; call(G.carName_5045, undefined, t82875, uint32_t(1)); })}) : (truthy(get(car3_42869, NM(2028), SITE(52794))) ? glue({TX(3587), ({ const Value t82876[] = {get(car3_42869, NM(140), SITE(52789))}; call(G.carName_5045, undefined, t82876, uint32_t(1)); })}) : (({ Value t82879 = get(get(s2_42867, NM(2003), SITE(52791)), NM(2227), SITE(52792)); !equal(t82879, get(car3_42869, NM(50), SITE(52793))); }) ? glue({TX(3555), ({ const Value t82877[] = {get(car3_42869, NM(140), SITE(52790)), ({ const Value t82878[] = {e_42868, car3_42869}; call(G.foreign_5051, undefined, t82878, uint32_t(2)); })}; call(G.the_5049, undefined, t82877, uint32_t(2)); })}) : TX(2)))); Value title_42877 = add((equal(get(e_42868, NM(57), SITE(52806)), TX(623)) ? glue({get(({ Value t82880 = G.CLASSES_5075; element(t82880, get(e_42868, NM(2134), SITE(52796))); }), NM(65), SITE(52797)), TX(3588), Value((num(get(s2_42867, NM(1978), SITE(52798))) / 2.0))}) : (equal(get(e_42868, NM(57), SITE(52805)), TX(3338)) ? get(e_42868, NM(65), SITE(52799)) : (equal(get(e_42868, NM(57), SITE(52804)), TX(3109)) ? get(e_42868, NM(65), SITE(52800)) : glue({TX(3325), ({ const Value t82882 = get(({ Value t82881 = G.GROUPS2_5077; element(t82881, get(e_42868, NM(2169), SITE(52801))); }), NM(65), SITE(52802)); invoke(t82882, NM(2056), SITE(52803), nullptr, uint32_t(0)); })})))), whose2_42876);
if (!truthy(get(car3_42869, NM(2028), SITE(52807)))) {
(void)({ Value t82884 = get(s2_42867, NM(2003), SITE(52809)); ({ const Value t82883 = get(car3_42869, NM(50), SITE(52808)); set(t82884, NM(2227), t82883, SITE(52810)); t82883; }); });
}
Value first3_42878 = (truthy(get(e_42868, NM(2196), SITE(52812))) ? glue({TX(3589), get(e_42868, NM(2196), SITE(52811)), TX(3590), ({ const Value t82885[] = {who4_42872}; call(G.low6_5103, undefined, t82885, uint32_t(1)); })}) : who4_42872);
Value m3_42879 = (truthy(({ const Value t82887[] = {get(e_42868, NM(2176), SITE(52815))}; call(G.isRival_5146, undefined, t82887, uint32_t(1)); })) ? ({ Value t82886 = get(s2_42867, NM(2027), SITE(52813)); element(t82886, get(e_42868, NM(2176), SITE(52814))); }) : null); Value bent2_42880 = (truthy(({ Value t82893; t82893 = ({ const Value t82894 = get(e_42868, NM(2058), SITE(52819)); if (t82894.none()) goto L82892; get(t82894, NM(1340), SITE(52820)); }); L82892: t82893; })) ? (truthy(get(e_42868, NM(968), SITE(52818))) ? glue({TX(3591), ({ const Value t82888[] = {get(car3_42869, NM(140), SITE(52816)), ({ const Value t82889[] = {e_42868, car3_42869}; call(G.foreign_5051, undefined, t82889, uint32_t(2)); })}; call(G.The_5050, undefined, t82888, uint32_t(2)); }), TX(3592)}) : glue({TX(3593), ({ const Value t82890[] = {get(car3_42869, NM(140), SITE(52817)), ({ const Value t82891[] = {e_42868, car3_42869}; call(G.foreign_5051, undefined, t82891, uint32_t(2)); })}; call(G.The_5050, undefined, t82890, uint32_t(2)); }), TX(3594)})) : TX(2)); Value again4_42881 = (truthy(({ const Value t82900 = ({ const Value t82899 = m3_42879; !truthy(t82899) ? t82899 : Value(!truthy(get(e_42868, NM(2199), SITE(52823)))); }); !truthy(t82900) ? t82900 : Value(less(get(m3_42879, NM(361), SITE(52824)), Value((-3.0)), 2)); })) ? glue({TX(3595), ({ const Value t82896 = ({ Value t82895 = G.WORD2_5257; element(t82895, (-num(get(m3_42879, NM(361), SITE(52821))))); }); truthy(t82896) ? t82896 : TX(3596); }), TX(3597), ({ const Value t82897[] = {({ Value t82898 = G.RIVALS_5092; element(t82898, get(e_42868, NM(2176), SITE(52822))); })}; call(G.him_5099, undefined, t82897, uint32_t(1)); }), TX(2884)}) : TX(2));
if (truthy(get(e_42868, NM(2199), SITE(52825)))) {
{
Value end2_42888 = ({ const Value t82901[] = {s2_42867, TX(1504), listed({TX(3598), TX(3599), TX(3600), TX(3601)})}; call(G.say3_5037, undefined, t82901, uint32_t(3)); }); Value last4_42889 = ({ const Value t82902[] = {s2_42867, TX(3602), listed({({ const Value t82903[] = {get(car3_42869, NM(140), SITE(52826)), TX(3603), TX(3604)}; call(G.by2_5056, undefined, t82903, uint32_t(3)); }), TX(3605), TX(3606), TX(3607), TX(3608)})}; call(G.say3_5037, undefined, t82902, uint32_t(3)); });
return glue({title_42877, TX(2845), first3_42878, TX(2845), (truthy(bent2_42880) ? TX(3598) : end2_42888), TX(231), ({ const Value t82904[] = {got_42870}; call(G.money_5028, undefined, t82904, uint32_t(1)); }), (truthy(get(e_42868, NM(61), SITE(52827))) ? TX(3609) : TX(2)), TX(2845), ({ const Value t82905 = bent2_42880; truthy(t82905) ? t82905 : last4_42889; })});
}
}
Value end_42882 = (!truthy(o_42873) ? (truthy(get(e_42868, NM(2223), SITE(52834))) ? TX(3610) : (truthy(get(e_42868, NM(2007), SITE(52833))) ? (truthy(get(e_42868, NM(1475), SITE(52832))) ? glue({TX(3611), ({ const Value t82906[] = {get(car3_42869, NM(140), SITE(52828))}; call(G.ride5_5054, undefined, t82906, uint32_t(1)); }), TX(3612)}) : (truthy(({ const Value t82909 = get(e_42868, NM(2115), SITE(52830)); ({ const Value t82910[] = {Value(function(w5503, "", 1, {}, 2))}; invoke(t82909, NM(56), SITE(52831), t82910, uint32_t(1)); }); })) ? TX(3613) : glue({({ const Value t82907[] = {get(car3_42869, NM(140), SITE(52829)), ({ const Value t82908[] = {e_42868, car3_42869}; call(G.foreign_5051, undefined, t82908, uint32_t(2)); })}; call(G.The_5050, undefined, t82907, uint32_t(2)); }), TX(3614)}))) : TX(2))) : (truthy(get(o_42873, NM(298), SITE(52850))) ? (truthy(get(e_42868, NM(2058), SITE(52837))) ? TX(3615) : (truthy(({ const Value t82911 = get(e_42868, NM(2007), SITE(52835)); truthy(t82911) ? t82911 : Value(equal(get(e_42868, NM(1820), SITE(52836)), TX(3425))); })) ? TX(3616) : TX(3617))) : ({ Value t82923 = made(SHAPE(857), {glue({TX(3618), opp_42874, TX(3619), ({ const Value t82912[] = {get(o_42873, NM(2132), SITE(52838)), Value(3.0)}; call(G.sec5_5030, undefined, t82912, uint32_t(2)); })}), glue({opp_42874, TX(3620)}), glue({({ const Value t82913[] = {get(car3_42869, NM(140), SITE(52839)), ({ const Value t82914[] = {e_42868, car3_42869}; call(G.foreign_5051, undefined, t82914, uint32_t(2)); })}; call(G.the_5049, undefined, t82913, uint32_t(2)); }), TX(3621), opp_42874}), glue({TX(3622), ({ const Value t82915[] = {({ const Value t82916 = get(t_42875, NM(2128), SITE(52840)); !t82916.none() ? t82916 : Value(0.0); })}; call(G.sec5_5030, undefined, t82915, uint32_t(1)); }), TX(3493), ({ const Value t82917[] = {get(t_42875, NM(2130), SITE(52841))}; call(G.an_5031, undefined, t82917, uint32_t(1)); }), TX(3623), opp_42874, TX(3624), ({ const Value t82918[] = {get(o_42873, NM(2132), SITE(52842)), Value(3.0)}; call(G.sec5_5030, undefined, t82918, uint32_t(2)); })}), glue({TX(3625), opp_42874}), (less(get(o_42873, NM(2132), SITE(52848)), Value(0.02), 0) ? glue({TX(3626), opp_42874, TX(3627), ({ const Value t82919[] = {get(o_42873, NM(2132), SITE(52843)), Value(3.0)}; call(G.sec5_5030, undefined, t82919, uint32_t(2)); }), TX(2764), ({ const Value t82920[] = {get(o_42873, NM(2132), SITE(52844)), t_42875, e_42868}; call(G.gapText_5258, undefined, t82920, uint32_t(3)); })}) : (less(get(o_42873, NM(2132), SITE(52847)), Value(0.1), 0) ? glue({TX(3626), opp_42874, TX(3627), ({ const Value t82921[] = {get(o_42873, NM(2132), SITE(52845))}; call(G.sec5_5030, undefined, t82921, uint32_t(1)); })}) : glue({opp_42874, TX(3628), ({ const Value t82922[] = {get(o_42873, NM(2132), SITE(52846))}; call(G.sec5_5030, undefined, t82922, uint32_t(1)); }), TX(3629)})))}); element(t82923, get(o_42873, NM(2131), SITE(52849))); })));
Value wall5_42883 = (truthy(({ const Value t82925 = ({ const Value t82924 = get(e_42868, NM(2058), SITE(52852)); !truthy(t82924) ? t82924 : o_42873; }); !truthy(t82925) ? t82925 : Value(!truthy(get(o_42873, NM(298), SITE(52853)))); })) ? glue({TX(3630), (truthy(get(e_42868, NM(968), SITE(52851))) ? TX(3631) : TX(2))}) : TX(2)); Value tail3_42884 = (truthy(got_42870) ? glue({TX(231), ({ const Value t82926[] = {got_42870}; call(G.money_5028, undefined, t82926, uint32_t(1)); }), (truthy(get(e_42868, NM(61), SITE(52854))) ? TX(3609) : TX(2)), TX(2884)}) : TX(2));
if (truthy(({ const bool t82927 = !truthy(o_42873); t82927 ? Value(t82927) : get(o_42873, NM(298), SITE(52855)); }))) {
return glue({title_42877, TX(2845), (truthy(first3_42878) ? add(first3_42878, TX(2845)) : TX(2)), end_42882, tail3_42884});
}
Value after_42885 = ((!truthy(who4_42872) && !truthy(get(e_42868, NM(2196), SITE(52862)))) ? ({ const Value t82928[] = {s2_42867, TX(2826), (equal(get(e_42868, NM(1810), SITE(52861)), TX(223)) ? listed({TX(2), TX(3632), TX(3633)}) : listed({TX(2), (truthy(({ Value t82930; t82930 = ({ const Value t82931 = get(e_42868, NM(346), SITE(52856)); if (t82931.none()) goto L82929; get(t82931, NM(133), SITE(52857)); }); L82929: t82930; })) ? TX(2) : TX(3634)), TX(3635), (equal(get(e_42868, NM(1002), SITE(52860)), Value(4.0)) ? (less(({ const Value t82935 = ({ Value t82933; t82933 = ({ const Value t82934 = get(e_42868, NM(346), SITE(52858)); if (t82934.none()) goto L82932; get(t82934, NM(202), SITE(52859)); }); L82932: t82933; }); !t82935.none() ? t82935 : Value(9.0); }), Value(13.0), 0) ? TX(3636) : TX(3637)) : TX(3638)), TX(2)}))}; call(G.say3_5037, undefined, t82928, uint32_t(3)); }) : TX(2));
return glue({title_42877, TX(2845), (truthy(get(e_42868, NM(2196), SITE(52866))) ? ({ Value t82938 = ({ const Value t82936[] = {s2_42867, TX(3639), listed({glue({TX(3640), get(e_42868, NM(2196), SITE(52863)), TX(3641)}), glue({get(e_42868, NM(2196), SITE(52864)), TX(3642)}), glue({TX(3589), get(e_42868, NM(2196), SITE(52865)), TX(3643)})})}; call(G.say3_5037, undefined, t82936, uint32_t(3)); }); add(t82938, (truthy(who4_42872) ? glue({TX(2764), ({ const Value t82937[] = {who4_42872}; call(G.low6_5103, undefined, t82937, uint32_t(1)); }), TX(3644), end_42882}) : glue({TX(3645), end_42882}))); }) : (truthy(who4_42872) ? glue({who4_42872, TX(3644), end_42882}) : ({ const Value t82939[] = {end_42882}; call(G.cap3_5102, undefined, t82939, uint32_t(1)); }))), TX(2884), tail3_42884, again4_42881, ({ const Value t82940 = wall5_42883; truthy(t82940) ? t82940 : after_42885; })});
}
// function 164629
Value w5691(const Call& c) { (void)c;   const Value c2_43505 = c.fn->held_()[0];  const Value t84593 = listOf(c[0]); Value t_43516 = element(t84593, 0.0); Value q2_43517 = element(t84593, 2.0); 
return listed({t_43516, ({ const Value t84594 = get(c2_43505, NM(1391), SITE(54104)); truthy(t84594) ? t84594 : get(c2_43505, NM(949), SITE(54105)); }), q2_43517});
}
// function 165099
Value w5740(const Call& c) { (void)c;   const Value p2_43694 = c.fn->held_()[0];  const Value t85039 = listOf(c[0]); Value n3_43695 = element(t85039, 0.0); Value z_43696 = element(t85039, 1.0); Value i_43697 = c[1]; 
double a2_43698 = (0.1 + (num(i_43697) * 0.2));
(void)({ const Value t85040 = p2_43694; ({ const Value t85041[] = {Value(a2_43698), Value(0.4), Value(function(w5741, "", 1, {}, 2)), Value(0.0), Value((num(z_43696) * 0.8))}; invoke(t85040, NM(457), SITE(54329), t85041, uint32_t(5)); }); });
(void)({ const Value t85042 = p2_43694; ({ const Value t85043[] = {Value((a2_43698 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4079), TX(4080), Value(0.005)}; invoke(t85042, NM(157), SITE(54330), t85043, uint32_t(7)); }); });
(void)({ const Value t85044 = p2_43694; ({ const Value t85045[] = {n3_43695, Value(a2_43698), Value(0.03), Value(0.034), TX(4081)}; invoke(t85044, NM(152), SITE(54331), t85045, uint32_t(5)); }); });
return undefined;
}
// function 166574
Value w5837(const Call& c) { (void)c;   const Value w_44043 = c.fn->held_()[0]; const Value k_44040 = c.fn->held_()[1]; const double top3_44049 = num(c.fn->held_()[2]); const Value X_44041 = c.fn->held_()[3]; const Value P15_44037 = c.fn->held_()[4];  Value p2_44063 = c[0]; 
double L3_44064 = (num(w_44043) / num(k_44040)); double up6_44065 = (top3_44049 / num(k_44040));
{ double y_44066 = 0.2;
for (; (y_44066 < up6_44065); (void)(y_44066 = (y_44066 + 0.16))) {
(void)({ const Value t86182 = p2_44063; ({ const Value t86183[] = {listed({listed({Value(0.0), Value(y_44066)}), listed({Value(L3_44064), Value(y_44066)})}), TX(4290), Value(0.012)}; invoke(t86182, NM(203), SITE(54929), t86183, uint32_t(3)); }); });
} }
{ double a2_44067 = (Jmod((num(({ const Value t86185[] = {get(P15_44037, NM(159), SITE(54930))}; call(X_44041, undefined, t86185, uint32_t(1)); })) / num(k_44040)), 1.2) - 1.2);
for (; (a2_44067 < L3_44064); (void)(a2_44067 = (a2_44067 + 1.2))) {
{
(void)({ const Value t86186 = p2_44063; ({ const Value t86187[] = {Value(a2_44067), Value(0.1), Value(0.07), Value(up6_44065), TX(4291), Value(0.0)}; invoke(t86186, NM(157), SITE(54931), t86187, uint32_t(6)); }); });
(void)({ const Value t86188 = p2_44063; ({ const Value t86189[] = {listed({listed({Value((a2_44067 + 0.07)), Value((0.1 + (up6_44065 * 0.55)))}), listed({Value((a2_44067 + 0.6)), Value(0.1)})}), TX(4291), Value(0.05)}; invoke(t86188, NM(203), SITE(54932), t86189, uint32_t(3)); }); });
}
} }
{ double n3_44068 = 0.0;
for (; (n3_44068 < 5.0); (n3_44068 = (n3_44068 + 1.0))) {
(void)({ const Value t86191 = p2_44063; ({ const Value t86192[] = {Value(Jmod(((n3_44068 * 1.73) + 0.4), L3_44064)), Value((up6_44065 * (0.35 + (0.13 * Jmod(n3_44068, 4.0))))), Value(0.05), Value(0.012), TX(4292), Value(0.0)}; invoke(t86191, NM(157), SITE(54933), t86192, uint32_t(6)); }); });
} }
return undefined;
}
// function 166769
Value w5872(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44127 = c.fn->held_()[0]; const double L3_44124 = num(c.fn->held_()[1]);   
return ({ const Value t86417[] = {p3_44127, Value(L3_44124), TX(3860)}; call(G.spanner_1778, undefined, t86417, uint32_t(3)); });
}
// filmOf 168377
Value f6084(Value a2_44733, Value s2_44734, Value n3_44735, Value coat3_44736) { Globals& G = *now_; 
Value d0_44737 = ({ Value t87706; t87706 = ({ const Value t87707 = get(s2_44734, NM(2003), SITE(55843)); if (t87707.none()) goto L87705; get(t87707, NM(2006), SITE(55844)); }); L87705: t87706; }); Value d1_44738 = ({ Value t87709; t87709 = ({ const Value t87710 = get(n3_44735, NM(2003), SITE(55845)); if (t87710.none()) goto L87708; get(t87710, NM(2006), SITE(55846)); }); L87708: t87709; }); Value k_44739 = ({ const Value t87717 = ({ Value t87712; t87712 = ({ const Value t87713 = d1_44738; if (t87713.none()) goto L87711; get(t87713, NM(163), SITE(55847)); }); L87711: t87712; }); truthy(t87717) ? t87717 : ({ Value t87715; t87715 = ({ const Value t87716 = d0_44737; if (t87716.none()) goto L87714; get(t87716, NM(163), SITE(55848)); }); L87714: t87715; }); }); Value c2_44740 = ({ const Value t87722 = ({ const Value t87718 = get(n3_44735, NM(1427), SITE(55849)); ({ const Value t87719[] = {Value(function(w6085, "", 1, {d1_44738, d0_44737}, 2))}; invoke(t87718, NM(380), SITE(55850), t87719, uint32_t(1)); }); }); truthy(t87722) ? t87722 : ({ const Value t87720 = get(s2_44734, NM(1427), SITE(55851)); ({ const Value t87721[] = {Value(function(w6086, "", 1, {d1_44738, d0_44737}, 2))}; invoke(t87720, NM(380), SITE(55852), t87721, uint32_t(1)); }); }); }); Value was_44741 = ({ const Value t87723 = get(s2_44734, NM(1427), SITE(55853)); ({ const Value t87724[] = {Value(function(w6087, "", 1, {c2_44740}, 2))}; invoke(t87723, NM(380), SITE(55854), t87724, uint32_t(1)); }); }); Value base10_44742 = ({ const Value t87727 = c2_44740; !truthy(t87727) ? t87727 : made(SHAPE(981), {k_44739, get(c2_44740, NM(140), SITE(55855)), ({ const Value t87725[] = {c2_44740}; call(coat3_44736, undefined, t87725, uint32_t(1)); }), get(n3_44735, NM(1978), SITE(55856)), ({ double t87726 = ((num(get(n3_44735, NM(421), SITE(55857))) - 1.0) * 20.0); add(Value(t87726), get(n3_44735, NM(1978), SITE(55858))); })}); });
if (!truthy(k_44739)) {
return null;
}
if ((equal(({ Value t87729; t87729 = ({ const Value t87730 = get(n3_44735, NM(812), SITE(55859)); if (t87730.none()) goto L87728; get(t87730, NM(163), SITE(55860)); }); L87728: t87729; }), TX(2850)) && !equal(({ Value t87732; t87732 = ({ const Value t87733 = get(s2_44734, NM(812), SITE(55861)); if (t87733.none()) goto L87731; get(t87733, NM(163), SITE(55862)); }); L87731: t87732; }), TX(2850)))) {
return made(SHAPE(982), {TX(4015), base10_44742});
}
if ((equal(({ Value t87735; t87735 = ({ const Value t87736 = get(s2_44734, NM(812), SITE(55863)); if (t87736.none()) goto L87734; get(t87736, NM(163), SITE(55864)); }); L87734: t87735; }), TX(2850)) && equal(({ Value t87738; t87738 = ({ const Value t87739 = d1_44738; if (t87739.none()) goto L87737; get(t87739, NM(1527), SITE(55865)); }); L87737: t87738; }), TX(2866)))) {
return (truthy(({ const Value t87740[] = {made(SHAPE(167), {k_44739})}; call(G.kin3_5516, undefined, t87740, uint32_t(1)); })) ? made(SHAPE(982), {TX(2866), base10_44742}) : null);
}
if ((equal(({ Value t87742; t87742 = ({ const Value t87743 = get(n3_44735, NM(812), SITE(55866)); if (t87743.none()) goto L87741; get(t87743, NM(163), SITE(55867)); }); L87741: t87742; }), TX(2852)) && !equal(({ Value t87745; t87745 = ({ const Value t87746 = get(s2_44734, NM(812), SITE(55868)); if (t87746.none()) goto L87744; get(t87746, NM(163), SITE(55869)); }); L87744: t87745; }), TX(2852)))) {
return made(SHAPE(982), {TX(4534), base10_44742});
}
if (truthy(({ const Value t87755 = ({ const Value t87754 = ({ const Value t87753 = ({ Value t87748; t87748 = ({ const Value t87749 = c2_44740; if (t87749.none()) goto L87747; get(t87749, NM(2006), SITE(55870)); }); L87747: t87748; }); !truthy(t87753) ? t87753 : ({ Value t87751; t87751 = ({ const Value t87752 = was_44741; if (t87752.none()) goto L87750; get(t87752, NM(2006), SITE(55871)); }); L87750: t87751; }); }); !truthy(t87754) ? t87754 : get(was_44741, NM(964), SITE(55872)); }); !truthy(t87755) ? t87755 : Value(!truthy(get(c2_44740, NM(964), SITE(55873)))); }))) {
return made(SHAPE(982), {TX(4535), base10_44742});
}
if ((equal(({ Value t87757; t87757 = ({ const Value t87758 = d0_44737; if (t87758.none()) goto L87756; get(t87758, NM(1527), SITE(55874)); }); L87756: t87757; }), TX(753)) && equal(({ Value t87760; t87760 = ({ const Value t87761 = d1_44738; if (t87761.none()) goto L87759; get(t87761, NM(1527), SITE(55875)); }); L87759: t87760; }), TX(2836)))) {
return made(SHAPE(982), {TX(2836), ({ Obj* t87762 = object(2); copyInto(t87762, base10_44742); t87762->put(NM(2087), (equal(a2_44733, TX(4536)) ? TX(2870) : (equal(a2_44733, TX(2816)) ? TX(2816) : (truthy(({ const Value t87763 = listed({TX(2987), TX(210)}); ({ const Value t87764[] = {a2_44733}; invoke(t87763, NM(305), SITE(55876), t87764, uint32_t(1)); }); })) ? TX(2987) : (equal(a2_44733, TX(3108)) ? TX(39) : TX(2870)))))); Value{t87762}; })});
}
if ((equal(({ Value t87766; t87766 = ({ const Value t87767 = get(n3_44735, NM(812), SITE(55877)); if (t87767.none()) goto L87765; get(t87767, NM(163), SITE(55878)); }); L87765: t87766; }), TX(2865)) && !equal(({ Value t87769; t87769 = ({ const Value t87770 = get(s2_44734, NM(812), SITE(55879)); if (t87770.none()) goto L87768; get(t87770, NM(163), SITE(55880)); }); L87768: t87769; }), TX(2865)))) {
return made(SHAPE(982), {TX(4537), base10_44742});
}
if (truthy(({ const Value t87772 = ({ const Value t87771 = d0_44737; !truthy(t87771) ? t87771 : Value(!truthy(d1_44738)); }); !truthy(t87772) ? t87772 : Value(equal(get(d0_44737, NM(1527), SITE(55881)), TX(2836))); }))) {
return made(SHAPE(982), {TX(4538), base10_44742});
}
return null;
}
// function 168785
Value w6162(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_45078 = truthy(c.fn->held_()[0]);  Value p2_45085 = c[0]; 
return ({ const Value t88340[] = {p2_45085, made(SHAPE(894), {Value(fresh4_45078)})}; call(G.clutch_1766, undefined, t88340, uint32_t(2)); });
}
// function 168814
Value w6172(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45118 = c[0]; 
return ({ const Value t88400[] = {p2_45118}; call(G.silencer_1768, undefined, t88400, uint32_t(1)); });
}
// go4 169985
Value f6229(double wait_45373, Value id_45367, Value st4_45366, Value q2_45368) { Globals& G = *now_; 
Value len2_45374 = ({ const Value t88812 = G.voice2_5618; ({ const Value t88813[] = {id_45367, made(SHAPE(1046), {get(st4_45366, NM(445), SITE(56494)), Value(wait_45373), (truthy(({ const Value t88817 = regex(TX(4619), ""); ({ const Value t88818[] = {get(q2_45368, NM(949), SITE(56498))}; invoke(t88817, NM(230), SITE(56499), t88818, uint32_t(1)); }); })) ? get(q2_45368, NM(949), SITE(56495)) : ({ Value t88815; t88815 = ({ const Value t88816 = get(st4_45366, NM(187), SITE(56496)); if (t88816.none()) goto L88814; get(t88816, NM(950), SITE(56497)); }); L88814: t88815; }))})}; invoke(t88812, NM(1007), SITE(56500), t88813, uint32_t(2)); }); });
if (truthy(len2_45374)) {
{
(void)(G.until_5619 = add(add(call(G.clock3_5621, undefined, nullptr, uint32_t(0)), Value(wait_45373)), len2_45374));
(void)({ const double t88820 = ({ Value t88819 = get(q2_45368, NM(78), SITE(56501)); Jmax(num(t88819), num(add(len2_45374, Value(0.5)))); }); set(q2_45368, NM(78), Value(t88820), SITE(56502)); t88820; });
}
}
return undefined;
}
// function 171534
Value w6274(const Call& c) { (void)c;   const Value l_45563 = c.fn->held_()[0];  Value c2_45573 = c[0]; 
return Value(({ Value t89251 = get(c2_45573, NM(50), SITE(56865)); equal(t89251, get(get(l_45563, NM(970), SITE(56866)), NM(50), SITE(56867))); }));
}
// function 171608
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45644 = c.fn->held_()[0]; const Value Y_45643 = c.fn->held_()[1]; const double h4_45628 = num(c.fn->held_()[2]); const bool open11_45653 = truthy(c.fn->held_()[3]); const bool first3_45626 = truthy(c.fn->held_()[4]); const double g_45647 = num(c.fn->held_()[5]); const double land2_45651 = num(c.fn->held_()[6]); const double ly2_45652 = num(c.fn->held_()[7]); const Value t_45637 = c.fn->held_()[8]; const Value P15_45624 = c.fn->held_()[9];  Value p_45655 = c[0]; 
(void)({ const Value t89329 = p_45655; ({ const Value t89330[] = {X_45644, Y_45643, Value(function(w6296, "", 1, {Value(h4_45628), Value(open11_45653), Value(first3_45626)}, 2))}; invoke(t89329, NM(457), SITE(56926), t89330, uint32_t(3)); }); });
if (open11_45653) {
(void)({ const Value t89331 = p_45655; ({ const Value t89332[] = {((g_45647 < land2_45651) ? add(X_45644, Value((0.5 * g_45647))) : ({ Value t89334 = add(X_45644, Value((0.5 * land2_45651))); add(t89334, Value((0.22 * num(({ const Value t89333[] = {Value(((g_45647 - land2_45651) / 0.6))}; call(G.clamp46_5678, undefined, t89333, uint32_t(1)); }))))); })), Value(ly2_45652), Value(function(w6297, "", 1, {Value(h4_45628)}, 2)), Value(((g_45647 < land2_45651) ? (g_45647 * 5.0) : (land2_45651 * 5.0)))}; invoke(t89331, NM(457), SITE(56927), t89332, uint32_t(4)); }); });
}
if (!first3_45626) {
{ Box* n3_45658 = box(Value(0.0));
for (bool t89335 = false;; t89335 = true) { if (t89335) { n3_45658 = box(n3_45658->v); (n3_45658->v = Value((num(n3_45658->v) + 1.0)));
 } if (!less(n3_45658->v, Value(34.0), 0)) break;
{
double s2_45659 = ({ double t89336 = (num(t_45637) - 2.6); (t89336 - (Jmod(num(n3_45658->v), 9.0) * 0.16)); });
if ((s2_45659 < 0.0)) {
continue;
}
double yy_45660 = (3.1 - (s2_45659 * (0.55 + (Jmod(num(n3_45658->v), 5.0) * 0.1))));
if ((yy_45660 > 0.02)) {
(void)({ const Value t89337 = p_45655; ({ const Value t89338[] = {Value(({ double t89340 = ({ double t89339 = (num(get(P15_45624, NM(157), SITE(56928))) - 0.8); (t89339 + ((Jmod((num(n3_45658->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t89340 + (0.1 * std::sin(num(add(Value((s2_45659 * 3.0)), n3_45658->v))))); })), Value(yy_45660), Value(function(w6298, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45658), 0)}, 2)), add(Value((s2_45659 * 4.0)), n3_45658->v)}; invoke(t89337, NM(457), SITE(56929), t89338, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 181456
Value w6415(const Call& c) { (void)c;   const Value k_46114 = c.fn->held_()[0];  const Value t90739 = listOf(c[0]); Value v_46117 = element(t90739, 0.0); Value n3_46118 = element(t90739, 1.0); 
return glue({TX(4918), v_46117, TX(4919), (equal(v_46117, k_46114) ? TX(2502) : TX(2)), TX(4876), n3_46118, TX(4920)});
}
// greetings 182846
Value f6450(Value again4_46257) { Globals& G = *now_; if (missing(again4_46257)) again4_46257 = Value(false); 
if (truthy(G.hello_6207)) {
return undefined;
}
Value runs5_46258 = get(G.S36_6008, NM(2405), SITE(59566));
if (truthy(runs5_46258)) {
{
(void)({ const Value t91852[] = {Value(0.0)}; call(G.setGas_6067, undefined, t91852, uint32_t(1)); });
(void)({ const Value t91853[] = {Value(0.0)}; call(G.setBrake_6068, undefined, t91853, uint32_t(1)); });
(void)call(G.aUp_6148, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6169, undefined, nullptr, uint32_t(0));
(void)({ const Value t91854[] = {Value(false)}; call(G.horn2_6125, undefined, t91854, uint32_t(1)); });
(void)({ const Value t91855 = G.rum_6283; invoke(t91855, NM(552), SITE(59567), nullptr, uint32_t(0)); });
(void)({ const Value t91856 = G.host3_5989; ({ const Value t91857[] = {Value(true)}; invoke(t91856, NM(1480), SITE(59568), t91857, uint32_t(1)); }); });
}
}

(void)(G.hello_6207 = ({ const Value t91858[] = {({ const Value t91859[] = {TX(5105)}; call(G.__5981, undefined, t91859, uint32_t(1)); }), made(SHAPE(1118), {again4_46257, Value((!truthy(again4_46257) && !!truthy(({ const Value t91860 = G.store4_4747; ({ const Value t91861[] = {TX(5106), Value(0.0)}; invoke(t91860, NM(196), SITE(59569), t91861, uint32_t(2)); }); })))), G.LANDS6_4934, G.PADPIC_6234, Value(function(w6452, "still", 0, {}, 2)), ({ Obj* t91862 = object(2); accessor(t91862, NM(2489), Value(function(w6453, "angle", 0, {}, 0)), false); t91862->put(NM(546), Value(function(w6454, "ask", 0, {}, 0))); Value{t91862}; }), Value(function(w6455, "pad", 0, {}, 2)), Value(function(w6456, "moved", 0, {}, 2)), Value(function(w6457, "done", 1, {runs5_46258}, 0))})}; construct(G.Hello_4972, t91858, uint32_t(2)); }));
return undefined;
}
// function 516
Value w6527(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46406 = c.fn->held_()[0];  Value c2_46407 = c[0]; 
return Value(!truthy(({ const Value t92375 = ({ const bool t92371 = equal(element(c2_46407, 0.0), TX(5155)); !t92371 ? Value(t92371) : ({ const Value t92369 = G.DRY_5; ({ const Value t92370[] = {get(car3_46406, NM(140), SITE(60112))}; invoke(t92369, NM(58), SITE(60113), t92370, uint32_t(1)); }); }); }); truthy(t92375) ? t92375 : ({ const bool t92374 = equal(element(c2_46407, 0.0), TX(5157)); !t92374 ? Value(t92374) : ({ const Value t92372 = G.AIR_4; ({ const Value t92373[] = {get(car3_46406, NM(140), SITE(60114))}; invoke(t92372, NM(58), SITE(60115), t92373, uint32_t(1)); }); }); }); })));
}
// function 562
Value w6539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_46447 = c[0]; 
return ({ Value t92440; t92440 = ({ const Value t92441 = get(self, NM(2385), SITE(60159)); if (t92441.none()) goto L92439; ({ const Value t92442[] = {element(get(i_46447, NM(159), SITE(60160)), 0.0)}; invoke(t92441, NM(58), SITE(60161), t92442, uint32_t(1)); }); }); L92439: t92440; });
}
// byKey 711
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46511 = c[0]; 
return ({ const Value t92590 = global(NM(51), SITE(60318)); ({ const Value t92591[] = {({ const Value t92595 = ({ const Value t92593 = ({ const Value t92592[] = {car3_46511}; call(G.channels_58, undefined, t92592, uint32_t(1)); }); ({ const Value t92594[] = {Value(function(w6560, "", 1, {}, 2))}; invoke(t92593, NM(500), SITE(60319), t92594, uint32_t(1)); }); }); ({ const Value t92596[] = {Value(function(w6561, "", 1, {}, 2))}; invoke(t92595, NM(16), SITE(60320), t92596, uint32_t(1)); }); })}; invoke(t92590, NM(1122), SITE(60321), t92591, uint32_t(1)); }); });
}
// function 917
Value w6596(const Call& c) { (void)c;   const Value car3_46651 = c.fn->held_()[0];  Value k_46656 = c[0]; 
return ((equal(k_46656, TX(5151)) && less(({ Value t92920; t92920 = ({ const Value t92921 = get(car3_46651, NM(2193), SITE(60557)); if (t92921.none()) goto L92919; get(t92921, NM(2127), SITE(60558)); }); L92919: t92920; }), Value(0.0), 1)) ? TX(908) : (truthy(({ const bool t92918 = equal(k_46656, TX(1457)); !t92918 ? Value(t92918) : get(car3_46651, NM(1477), SITE(60556)); })) ? TX(5125) : k_46656));
}
// function 1233
Value w6641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_46892 = num(c.fn->held_()[0]); const Value x_46889 = c.fn->held_()[1]; const double cnt_46896 = num(c.fn->held_()[2]); const double W9_46895 = num(c.fn->held_()[3]); const double dx_46897 = num(c.fn->held_()[4]); const Value t_46888 = c.fn->held_()[5]; const Value w_46890 = c.fn->held_()[6];  const Value t93400 = listOf(c[0]); Value k_46902 = element(t93400, 0.0); Value top3_46903 = element(t93400, 2.0); Value col_46904 = element(t93400, 3.0); Value low9_46905 = element(t93400, 4.0); Value mul_46906 = element(t93400, 5.0); Value unit3_46907 = element(t93400, 6.0); Value t93401 = element(t93400, 7.0); if (t93401.undef()) t93401 = Value(0.0); Value plus2_46908 = t93401; Value dec_46909 = element(t93400, 8.0); Value q2_46910 = c[1]; 
double y02_46911 = ((num(add(q2_46910, Value(1.0))) * lh_46892) - 4.0); double H6_46912 = (lh_46892 - 9.0); Value B13_46913 = element(get(self, NM(2550), SITE(61059)), k_46902);
(void)({ const Value t93402 = col_46904; set(x_46889, NM(178), t93402, SITE(61060)); t93402; });
(void)({ const double t93403 = 1.5; set(x_46889, NM(182), Value(t93403), SITE(61061)); t93403; });
(void)({ const Value t93404 = TX(91); set(x_46889, NM(176), t93404, SITE(61062)); t93404; });
(void)({ const Value t93405 = x_46889; invoke(t93405, NM(179), SITE(61063), nullptr, uint32_t(0)); });
{ double j_46916 = 0.0;
for (; (j_46916 < cnt_46896); (j_46916 = (j_46916 + 1.0))) {
{
Value v2_46917 = element(B13_46913, ({ double t93408 = ({ double t93407 = (num(get(self, NM(140), SITE(61064))) - cnt_46896); (t93407 + j_46916); }); Jmod(t93408, num(get(self, NM(145), SITE(61065)))); })); double px3_46918 = (W9_46895 - (((cnt_46896 - 1.0) - j_46916) * dx_46897)); double py2_46919 = (y02_46911 - (num(({ const Value t93409[] = {Value(({ double t93410 = (num(v2_46917) - num(low9_46905)); (t93410 / (num(top3_46903) - num(low9_46905))); }))}; call(G.clamp_34, undefined, t93409, uint32_t(1)); })) * H6_46912));
if (truthy(j_46916)) { (void)({ const Value t93411 = x_46889; ({ const Value t93412[] = {Value(px3_46918), Value(py2_46919)}; invoke(t93411, NM(185), SITE(61066), t93412, uint32_t(2)); }); });
 } else { (void)({ const Value t93413 = x_46889; ({ const Value t93414[] = {Value(px3_46918), Value(py2_46919)}; invoke(t93413, NM(186), SITE(61067), t93414, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t93415 = x_46889; invoke(t93415, NM(183), SITE(61068), nullptr, uint32_t(0)); });
Value v_46914 = ({ const Value t93416 = element(t_46888, k_46902); !t93416.none() ? t93416 : Value(0.0); });
(void)({ const Value t93417 = col_46904; set(x_46889, NM(27), t93417, SITE(61069)); t93417; });
(void)({ const Value t93418 = x_46889; invoke(t93418, NM(179), SITE(61070), nullptr, uint32_t(0)); });
(void)({ const Value t93419 = x_46889; ({ const Value t93420[] = {Value(W9_46895), Value((y02_46911 - (num(({ const Value t93421[] = {Value(({ double t93422 = (num(v_46914) - num(low9_46905)); (t93422 / (num(top3_46903) - num(low9_46905))); }))}; call(G.clamp_34, undefined, t93421, uint32_t(1)); })) * H6_46912))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t93419, NM(195), SITE(61071), t93420, uint32_t(5)); }); });
(void)({ const Value t93423 = x_46889; invoke(t93423, NM(181), SITE(61072), nullptr, uint32_t(0)); });
Value D10_46915 = ({ const Value t93424 = dec_46909; !t93424.none() ? t93424 : Value((equal(k_46902, TX(1457)) ? 2.0 : 0.0)); });
(void)({ Value t93429 = ({ const Value t93425[] = {({ const Value t93426 = get(self, NM(803), SITE(61073)); ({ const Value t93427[] = {k_46902, add(Value((num(v_46914) * num(mul_46906))), plus2_46908), Value(((num(top3_46903) - num(low9_46905)) * num(mul_46906))), D10_46915}; invoke(t93426, NM(54), SITE(61074), t93427, uint32_t(4)); }); }), D10_46915}; call(G.fix_32, undefined, t93425, uint32_t(2)); }); double t93430 = (num(w_46890) - 2.0); double t93431 = ((num(q2_46910) * lh_46892) + Jmin((lh_46892 - 4.0), 32.0)); Value t93432 = ({ const Value t93428[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t93428, uint32_t(2)); }); f4(x_46889, t93429, Value(t93430), Value(t93431), t93432, get(G.C_30, NM(39), SITE(61075)), undefined); });
if ((lh_46892 > 52.0)) {
(void)({ const Value t93433[] = {x_46889, unit3_46907, Value((num(w_46890) - 2.0)), Value(((num(q2_46910) * lh_46892) + 45.0)), Value(11.0), get(G.C_30, NM(279), SITE(61076)), TX(9)}; call(G.label_55, undefined, t93433, uint32_t(7)); });
}
return undefined;
}
// live 1632
Value w6695(const Call& c) { (void)c;   const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value DIN3_47048 = c.fn->held_()[2]; const Value num22_47044 = c.fn->held_()[3]; const Value U2_47046 = c.fn->held_()[4]; const Value clk2_47035 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value clamp54_47037 = c.fn->held_()[8];  Value p_47203 = c[0]; Value S37_47204 = c[1]; Value D10_47205 = c[2]; Value v_47206 = c[3]; 
Value t_47207 = get(v_47206, NM(152), SITE(61463)); Value R4_47208 = TX(5328);
(void)({ const Value t93966 = p_47203; ({ const Value t93967[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t93968[] = {t_47207, D10_47205}; call(fuel2_47041, undefined, t93968, uint32_t(2)); }), R4_47208}; invoke(t93966, NM(2586), SITE(61464), t93967, uint32_t(7)); }); });
(void)({ const Value t93969 = p_47203; ({ const Value t93970[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t93971[] = {t_47207}; call(water5_47040, undefined, t93971, uint32_t(1)); }), R4_47208}; invoke(t93969, NM(2586), SITE(61465), t93970, uint32_t(7)); }); });
(void)({ const Value t93972 = p_47203; ({ const Value t93973[] = {get(v_47206, NM(38), SITE(61466)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t93974 = v_47206; ({ const Value t93975[] = {TX(5329), TX(5330)}; invoke(t93974, NM(268), SITE(61467), t93975, uint32_t(2)); }); }), ({ Obj* t93976 = object(2); copyInto(t93976, DIN3_47048); t93976->put(NM(2432), Value(20.0)); Value{t93976}; })}; invoke(t93972, NM(2580), SITE(61468), t93973, uint32_t(6)); }); });
(void)({ const Value t93977[] = {p_47203, get(v_47206, NM(940), SITE(61469)), Value((-90.0)), Value(28.0), Value(19.0), TX(5329), Value(44.0)}; call(num22_47044, undefined, t93977, uint32_t(7)); });
(void)({ const Value t93978 = p_47203; ({ const Value t93979[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5331), ({ const Value t93980 = get(v_47206, NM(131), SITE(61470)); !truthy(t93980) ? t93980 : Value(!truthy(get(t_47207, NM(2390), SITE(61471)))); }), TX(5332)}; invoke(t93978, NM(286), SITE(61472), t93979, uint32_t(6)); }); });
if (truthy(get(v_47206, NM(131), SITE(61473)))) {
(void)({ const Value t93981 = p_47203; ({ const Value t93982[] = {glue({Value(Jround(num(({ const Value t93983 = U2_47046; ({ const Value t93984[] = {TX(5044), ({ const Value t93985 = get(t_47207, NM(2391), SITE(61474)); !t93985.none() ? t93985 : Value(20.0); })}; invoke(t93983, NM(328), SITE(61475), t93984, uint32_t(2)); }); })))), TX(5333)}), Value(77.0), Value(79.0), Value(9.0), TX(5329), made(SHAPE(1167), {Value(1.0), Value(100.0)})}; invoke(t93981, NM(39), SITE(61476), t93982, uint32_t(6)); }); });
}
for (Walk t93986(listed({listed({Value((-90.0)), ({ const Value t93988[] = {Value(((-126.0) + (252.0 * num(f6677(v_47206, f6673(D10_47205, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t93988, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t93989 = p_47203; ({ const Value t93990[] = {S37_47204, get(v_47206, NM(0), SITE(61477))}; invoke(t93989, NM(1421), SITE(61478), t93990, uint32_t(2)); }); })})})); t93986.next();) { const Value t93987 = listOf(t93986.now()); Value x_47209 = element(t93987, 0.0); Value w_47210 = element(t93987, 1.0);
{
(void)({ const Value t93991 = p_47203; ({ const Value t93992[] = {x_47209, Value((-14.0)), w_47210, TX(1038), Value(57.0), Value(3.0), R4_47208, Value(0.0)}; invoke(t93991, NM(593), SITE(61479), t93992, uint32_t(8)); }); });
(void)({ const Value t93993 = p_47203; ({ const Value t93994[] = {x_47209, Value((-14.0)), Value(10.5), TX(5334)}; invoke(t93993, NM(261), SITE(61480), t93994, uint32_t(4)); }); });
(void)({ const Value t93995 = p_47203; ({ const Value t93996[] = {x_47209, Value((-14.0)), Value(10.5), Value(1.0), TX(5335)}; invoke(t93995, NM(48), SITE(61481), t93996, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2952
Value w6797(const Call& c) { (void)c;     Value q2_47928 = c[0]; 
return listed({element(q2_47928, 0.0), element(q2_47928, 1.0), add(element(q2_47928, 5.0), Value(2.0))});
}
// function 3441
Value w6845(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value p_48257 = c.fn->held_()[2]; const Value N8_48262 = c.fn->held_()[3];  Value f3_48265 = c[0]; Value i_48266 = c[1]; 
const Value t96710 = listOf(element(get(self, NM(1192), SITE(63050)), i_48266)); Value X_48267 = element(t96710, 0.0); Value y_48268 = element(t96710, 1.0); Value d_48269 = element(t96710, 2.0); Value w_48270 = ({ const Value t96711[] = {Value((num(d_48269) * (134.0 - (88.0 * num(({ const Value t96712[] = {f3_48265, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96712, uint32_t(3)); }))))))}; call(clk2_47035, undefined, t96711, uint32_t(1)); }); double c2_48271 = std::cos(num(w_48270)); double s2_48272 = std::sin(num(w_48270));
(void)({ const Value t96713 = p_48257; ({ const Value t96714[] = {N8_48262, Value(1.9), add(X_48267, Value((c2_48271 * 17.0))), add(y_48268, Value((s2_48272 * 17.0))), add(X_48267, Value((c2_48271 * 31.5))), add(y_48268, Value((s2_48272 * 31.5)))}; invoke(t96713, NM(49), SITE(63051), t96714, uint32_t(6)); }); });
return undefined;
}
// seg 4349
Value w6882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48486 = box(c[0]); Value px3_48487 = c[1]; Value py2_48488 = c[2]; Value h4_48489 = c[3]; Value on13_48490 = c[4]; Value ghost2_48491 = c[5]; Value t97104 = c[6]; if (t97104.undef()) t97104 = Value(object()); Value o_48492 = t97104; 
if (truthy(({ const Value t97105 = get(self, NM(2179), SITE(63290)); !truthy(t97105) ? t97105 : Value(equal(s2_48486->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(546), SITE(63291)))) {
(void)({ const Value t97106 = self; ({ const Value t97107[] = {s2_48486->v, px3_48487, py2_48488}; invoke(t97106, NM(2045), SITE(63292), t97107, uint32_t(3)); }); });
}
if (truthy(({ const Value t97109 = get(self, NM(124), SITE(63293)); !truthy(t97109) ? t97109 : ({ const Value t97108[] = {on13_48490}; call(G.bright_141, undefined, t97108, uint32_t(1)); }); }))) {
(void)({ const Value t97110 = get(self, NM(124), SITE(63294)); ({ const Value t97111[] = {Value(function(w6883, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48486), 0), px3_48487, py2_48488, h4_48489, on13_48490, o_48492, self}, 2))}; invoke(t97110, NM(2), SITE(63295), t97111, uint32_t(1)); }); });
}
Value x_48493 = get(self, NM(7), SITE(63296)); Value n3_48494 = ({ const Value t97112 = get(o_48492, NM(1645), SITE(63297)); truthy(t97112) ? t97112 : Value(0.0); }); Value sl_48495 = ({ const Value t97113 = get(o_48492, NM(2557), SITE(63298)); !t97113.none() ? t97113 : Value(0.1); });
(void)(s2_48486->v = Value(toStr(s2_48486->v)));
if (truthy(n3_48494)) {
(void)(s2_48486->v = ({ const Value t97114 = s2_48486->v; ({ const Value t97115[] = {n3_48494, TX(231)}; invoke(t97114, NM(1028), SITE(63299), t97115, uint32_t(2)); }); }));
}
double w_48496 = (num(h4_48489) * num(({ const Value t97116 = get(o_48492, NM(4), SITE(63300)); truthy(t97116) ? t97116 : Value(0.54); }))); double g_48497 = (num(h4_48489) * 0.2); double th2_48498 = (num(h4_48489) * num(({ const Value t97117 = get(o_48492, NM(152), SITE(63301)); truthy(t97117) ? t97117 : Value(0.13); }))); double W9_48499 = ((num(lengthOf(s2_48486->v, SITE(63302))) * (w_48496 + g_48497)) - g_48497); double sx_48500 = (truthy(get(o_48492, NM(2432), SITE(63304))) ? Jmin(1.0, ({ Value t97118 = get(o_48492, NM(2432), SITE(63303)); (num(t97118) / (W9_48499 + (num(h4_48489) * num(sl_48495)))); })) : 1.0); Value al_48501 = ({ const Value t97119 = get(o_48492, NM(300), SITE(63305)); truthy(t97119) ? t97119 : Value(0.0); });
(void)({ const Value t97120 = x_48493; invoke(t97120, NM(35), SITE(63306), nullptr, uint32_t(0)); });
(void)({ const Value t97121 = x_48493; ({ const Value t97122[] = {px3_48487, py2_48488}; invoke(t97121, NM(200), SITE(63307), t97122, uint32_t(2)); }); });
(void)({ const Value t97123 = x_48493; ({ const Value t97124[] = {Value(sx_48500), Value(1.0)}; invoke(t97123, NM(175), SITE(63308), t97124, uint32_t(2)); }); });
(void)({ const Value t97125 = x_48493; ({ const Value t97126[] = {Value(1.0), Value(0.0), Value((-num(sl_48495))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97125, NM(1533), SITE(63309), t97126, uint32_t(6)); }); });
double p0_48502 = (truthy(al_48501) ? (less(al_48501, Value(0.0), 1) ? (-W9_48499) : 0.0) : ((-W9_48499) / 2.0));
(void)({ const Value t97127 = TX(757); set(x_48493, NM(177), t97127, SITE(63310)); t97127; });
(void)({ const double t97128 = th2_48498; set(x_48493, NM(182), Value(t97128), SITE(63311)); t97128; });
for (Walk t97129(listed({Value(0.0), Value(1.0)})); t97129.next();) { Value lit7_48503 = t97129.now();
{
Value col_48504 = (truthy(lit7_48503) ? on13_48490 : ghost2_48491);
if (!truthy(col_48504)) {
continue;
}
(void)({ const Value t97130 = col_48504; set(x_48493, NM(178), t97130, SITE(63312)); t97130; });
(void)({ const Value t97131 = x_48493; invoke(t97131, NM(179), SITE(63313), nullptr, uint32_t(0)); });
double p_48505 = p0_48502;
for (Walk t97132(s2_48486->v); t97132.next();) { Value ch2_48506 = t97132.now();
{
Value m3_48507 = ({ const Value t97133 = element(G.SEG_133, ch2_48506); !t97133.none() ? t97133 : Value(0.0); }); double t_48508 = (((-num(h4_48489)) / 2.0) + (th2_48498 / 2.0)); double b_48509 = ((num(h4_48489) / 2.0) - (th2_48498 / 2.0)); double l_48510 = (p_48505 + (th2_48498 / 2.0)); double r_48511 = ((p_48505 + w_48496) - (th2_48498 / 2.0)); double e_48512 = (th2_48498 * 0.58); Value z_48513 = listed({listed({Value(l_48510), Value(t_48508), Value(r_48511), Value(t_48508)}), listed({Value(r_48511), Value(t_48508), Value(r_48511), Value(0.0)}), listed({Value(r_48511), Value(0.0), Value(r_48511), Value(b_48509)}), listed({Value(l_48510), Value(b_48509), Value(r_48511), Value(b_48509)}), listed({Value(l_48510), Value(0.0), Value(l_48510), Value(b_48509)}), listed({Value(l_48510), Value(t_48508), Value(l_48510), Value(0.0)}), listed({Value(l_48510), Value(0.0), Value(r_48511), Value(0.0)})});
{ double i_48514 = 0.0;
for (; (i_48514 < 7.0); (i_48514 = (i_48514 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48507)) >> (u32(i_48514) & 31))) & i32(1.0))), lit7_48503)) {
{
const Value t97135 = listOf(element(z_48513, i_48514)); Value ax2_48515 = element(t97135, 0.0); Value ay2_48516 = element(t97135, 1.0); Value bx3_48517 = element(t97135, 2.0); Value by3_48518 = element(t97135, 3.0); double dx_48519 = (equal(ax2_48515, bx3_48517) ? 0.0 : e_48512); double dy_48520 = (equal(ay2_48516, by3_48518) ? 0.0 : e_48512);
(void)({ const Value t97136 = x_48493; ({ const Value t97137[] = {add(ax2_48515, Value(dx_48519)), add(ay2_48516, Value(dy_48520))}; invoke(t97136, NM(186), SITE(63314), t97137, uint32_t(2)); }); });
(void)({ const Value t97138 = x_48493; ({ const Value t97139[] = {Value((num(bx3_48517) - dx_48519)), Value((num(by3_48518) - dy_48520))}; invoke(t97138, NM(185), SITE(63315), t97139, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t97140 = lit7_48503; !truthy(t97140) ? t97140 : Value(equal(ch2_48506, TX(17))); }))) {
{
(void)({ const Value t97141 = x_48493; ({ const Value t97142[] = {Value(((l_48510 + r_48511) / 2.0)), Value((e_48512 * 0.6))}; invoke(t97141, NM(186), SITE(63316), t97142, uint32_t(2)); }); });
(void)({ const Value t97143 = x_48493; ({ const Value t97144[] = {Value((r_48511 - (th2_48498 * 0.1))), Value((b_48509 + (th2_48498 / 2.0)))}; invoke(t97143, NM(185), SITE(63317), t97144, uint32_t(2)); }); });
}
}
(void)(p_48505 = (p_48505 + (w_48496 + g_48497)));
}
}
(void)({ const Value t97145 = x_48493; invoke(t97145, NM(183), SITE(63318), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_48492, NM(2601), SITE(63319)))) {
(void)({ Value t97147; t97147 = ({ const Value t97148 = _Pen_48408->v; const Value t97149 = get(t97148, NM(506), SITE(63320)); if (t97149.none()) goto L97146; ({ const Value t97150[] = {x_48493, ({ const Value t97151 = s2_48486->v; invoke(t97151, NM(1097), SITE(63321), nullptr, uint32_t(0)); }), Value((p0_48502 + (({ Value t97153 = lengthOf(s2_48486->v, SITE(63322)); (num(t97153) - num(lengthOf(({ const Value t97152 = s2_48486->v; invoke(t97152, NM(2602), SITE(63323), nullptr, uint32_t(0)); }), SITE(63324)))); }) * (w_48496 + g_48497)))), Value(((-num(h4_48489)) / 2.0)), Value(((num(lengthOf(({ const Value t97154 = s2_48486->v; invoke(t97154, NM(1097), SITE(63325), nullptr, uint32_t(0)); }), SITE(63326))) * (w_48496 + g_48497)) - g_48497)), h4_48489}; call(t97149, t97148, t97150, uint32_t(6)); }); }); L97146: t97147; });
}
(void)({ const Value t97155 = x_48493; invoke(t97155, NM(40), SITE(63327), nullptr, uint32_t(0)); });
return undefined;
}
// dots 4434
Value w6888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48553 = box(c[0]); Value px3_48554 = c[1]; Value py2_48555 = c[2]; Value h4_48556 = c[3]; Value on13_48557 = c[4]; Value ghost2_48558 = c[5]; Value t97201 = c[6]; if (t97201.undef()) t97201 = Value(object()); Value o_48559 = t97201; 
if (truthy(({ const Value t97203 = get(self, NM(124), SITE(63358)); !truthy(t97203) ? t97203 : ({ const Value t97202[] = {on13_48557}; call(G.bright_141, undefined, t97202, uint32_t(1)); }); }))) {
(void)({ const Value t97204 = get(self, NM(124), SITE(63359)); ({ const Value t97205[] = {Value(function(w6889, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48553), 0), px3_48554, py2_48555, h4_48556, on13_48557, o_48559, self}, 2))}; invoke(t97204, NM(2), SITE(63360), t97205, uint32_t(1)); }); });
}
Value x_48560 = get(self, NM(7), SITE(63361)); double d_48561 = (num(h4_48556) / 7.0); Value n3_48562 = ({ const Value t97206 = get(o_48559, NM(1645), SITE(63362)); truthy(t97206) ? t97206 : Value(0.0); });
(void)(s2_48553->v = Value(toStr(s2_48553->v)));
if (truthy(n3_48562)) {
(void)(s2_48553->v = ({ const Value t97207 = s2_48553->v; ({ const Value t97208[] = {n3_48562, TX(231)}; invoke(t97207, NM(1028), SITE(63363), t97208, uint32_t(2)); }); }));
}
double W9_48563 = (((num(lengthOf(s2_48553->v, SITE(63364))) * 6.0) * d_48561) - d_48561); double sx_48564 = (truthy(get(o_48559, NM(2432), SITE(63366))) ? Jmin(1.0, (num(get(o_48559, NM(2432), SITE(63365))) / W9_48563)) : 1.0);
(void)({ const Value t97209 = x_48560; invoke(t97209, NM(35), SITE(63367), nullptr, uint32_t(0)); });
(void)({ const Value t97210 = x_48560; ({ const Value t97211[] = {px3_48554, py2_48555}; invoke(t97210, NM(200), SITE(63368), t97211, uint32_t(2)); }); });
(void)({ const Value t97212 = x_48560; ({ const Value t97213[] = {Value(sx_48564), Value(1.0)}; invoke(t97212, NM(175), SITE(63369), t97213, uint32_t(2)); }); });
for (Walk t97214(listed({Value(0.0), Value(1.0)})); t97214.next();) { Value lit7_48566 = t97214.now();
{
Value col_48567 = (truthy(lit7_48566) ? on13_48557 : ghost2_48558);
if (!truthy(col_48567)) {
continue;
}
(void)({ const Value t97215 = col_48567; set(x_48560, NM(27), t97215, SITE(63370)); t97215; });
{ double c2_48568 = 0.0;
for (; ({ double t97217 = c2_48568; less(Value(t97217), lengthOf(s2_48553->v, SITE(63371)), 0); }); (c2_48568 = (c2_48568 + 1.0))) {
{ double i_48569 = 0.0;
for (; (i_48569 < 7.0); (i_48569 = (i_48569 + 1.0))) {
{
Value m3_48570 = ({ const Value t97219[] = {({ Value t97223 = ({ const Value t97222 = ({ Value t97221 = G.DOT_135; element(t97221, ({ Value t97220 = s2_48553->v; element(t97220, c2_48568); })); }); truthy(t97222) ? t97222 : element(G.DOT_135, TX(231)); }); element(t97223, i_48569); }), Value(36.0)}; call(global(NM(1145), SITE(63372)), undefined, t97219, uint32_t(2)); });
{ double j_48571 = 0.0;
for (; (j_48571 < 5.0); (j_48571 = (j_48571 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48570)) >> (u32((4.0 - j_48571)) & 31))) & i32(1.0))), lit7_48566)) {
(void)({ const Value t97225 = x_48560; ({ const Value t97226[] = {Value(((((-W9_48563) / 2.0) + (({ double t97227 = (c2_48568 * 6.0); (t97227 + j_48571); }) * d_48561)) + (d_48561 * 0.07))), Value((({ double t97228 = ((-num(h4_48556)) / 2.0); (t97228 + (i_48569 * d_48561)); }) + (d_48561 * 0.07))), Value((d_48561 * 0.86)), Value((d_48561 * 0.86))}; invoke(t97225, NM(46), SITE(63373), t97226, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_48565 = ({ const Value t97229 = s2_48553->v; invoke(t97229, NM(1097), SITE(63374), nullptr, uint32_t(0)); });
(void)({ Value t97231; t97231 = ({ const Value t97232 = _Pen_48408->v; const Value t97233 = get(t97232, NM(506), SITE(63375)); if (t97233.none()) goto L97230; ({ const Value t97234[] = {x_48560, q2_48565, Value((((W9_48563 / 2.0) - ((num(lengthOf(q2_48565, SITE(63376))) * 6.0) * d_48561)) + d_48561)), Value(((-num(h4_48556)) / 2.0)), Value((((num(lengthOf(q2_48565, SITE(63377))) * 6.0) * d_48561) - d_48561)), h4_48556}; call(t97233, t97232, t97234, uint32_t(6)); }); }); L97230: t97231; });
(void)({ const Value t97235 = x_48560; invoke(t97235, NM(40), SITE(63378), nullptr, uint32_t(0)); });
return undefined;
}
// cell 6429
Value w7094(const Call& c) { (void)c; Value self = c.self;    Value p_49573 = c[0]; Value f3_49574 = c[1]; Value c2_49575 = c[2]; 
(void)({ const Value t100134 = p_49573; ({ const Value t100135[] = {Value((num(({ const Value t100136 = self; ({ const Value t100137[] = {f3_49574}; invoke(t100136, NM(113), SITE(65259), t100137, uint32_t(1)); }); })) - 1.8)), ({ const Value t100138 = self; ({ const Value t100139[] = {f3_49574}; invoke(t100138, NM(561), SITE(65260), t100139, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t100140 = self; ({ const Value t100141[] = {f3_49574}; invoke(t100140, NM(561), SITE(65261), t100141, uint32_t(1)); }); })))), c2_49575}; invoke(t100134, NM(244), SITE(65262), t100135, uint32_t(5)); }); });
return undefined;
}
// function 7028
Value w7151(const Call& c) { (void)c;     Value l_49875 = c[0]; 
return ({ Value t101039; t101039 = ({ const Value t101040 = l_49875; if (t101040.none()) goto L101038; lengthOf(t101040, SITE(66089)); }); L101038: t101039; });
}
// fields 9375
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51118 = c[0]; 
Value q2_51119 = ({ const Value t103864[] = {Value(std::fabs(num(get(K_51118, NM(187), SITE(68671))))), Value(9.0), Value(40.0)}; call(G.ease_258, undefined, t103864, uint32_t(3)); });
if ((!truthy(get(self, NM(1493), SITE(68672))) || less(q2_51119, Value(0.02), 0))) {
return undefined;
}
const Value t103865 = K_51118; needObject(t103865); Value c2_51120 = get(t103865, NM(159), SITE(68673)); Value f3_51121 = get(t103865, NM(201), SITE(68674)); Value dz_51122 = get(t103865, NM(313), SITE(68675)); Value PX_51123 = get(t103865, NM(322), SITE(68676)); Value PY_51124 = get(t103865, NM(323), SITE(68677)); Value world_51125 = get(t103865, NM(149), SITE(68678)); Value s2_51126 = get(t103865, NM(78), SITE(68679)); Value L3_51127 = get(t103865, NM(191), SITE(68680)); Value css12_51128 = get(t103865, NM(262), SITE(68681)); Value mixc17_51129 = get(t103865, NM(263), SITE(68682)); Value right_51130 = get(t103865, NM(326), SITE(68683)); Value box10_51131 = get(t103865, NM(112), SITE(68684)); Value here3_51132 = get(t103865, NM(150), SITE(68685)); Value R4_51133 = ({ Value t103866 = get(K_51118, NM(399), SITE(68686)); element(t103866, get(here3_51132, NM(403), SITE(68687))); });
if (truthy(({ const Value t103868 = get(R4_51133, NM(129), SITE(68688)); truthy(t103868) ? t103868 : ({ const Value t103867 = get(K_51118, NM(1506), SITE(68689)); !truthy(t103867) ? t103867 : Value(less(get(L3_51127, NM(292), SITE(68690)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_51134 = ({ const Value t103869 = K_51118; ({ const Value t103870[] = {({ const Value t103871 = L3_51127; ({ const Value t103872[] = {({ const Value t103873 = K_51118; ({ const Value t103874[] = {({ const Value t103877 = ({ const Value t103875 = K_51118; ({ const Value t103876[] = {get(R4_51133, NM(1443), SITE(68691))}; invoke(t103875, NM(979), SITE(68692), t103876, uint32_t(1)); }); }); truthy(t103877) ? t103877 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t103873, NM(375), SITE(68693), t103874, uint32_t(1)); }); })}; invoke(t103871, NM(296), SITE(68694), t103872, uint32_t(1)); }); })}; invoke(t103869, NM(309), SITE(68695), t103870, uint32_t(1)); }); }); double sm_51135 = (std::fabs(num(get(K_51118, NM(187), SITE(68696)))) * 0.034); Value z0_51136 = add(get(K_51118, NM(1507), SITE(68697)), Value(2.2)); Value cx_51137 = ({ const Value t103878[] = {s2_51126, Value(1000000000.0)}; call(PX_51123, undefined, t103878, uint32_t(2)); });
for (Walk t103879(listed({Value(0.0), Value(1.0)})); t103879.next();) { Value two8_51138 = t103879.now();
{
(void)({ const Value t103880 = c2_51120; invoke(t103880, NM(179), SITE(68698), nullptr, uint32_t(0)); });
{ Value e_51139 = two8_51138;
for (; less(e_51139, Value(8.0), 0); (void)(e_51139 = add(e_51139, Value(2.0)))) {
{
Value z_51140 = ({ Value t103883 = add(z0_51136, Value((num(e_51139) * 1.9))); add(t103883, Value((({ Value t103882 = e_51139; (num(t103882) * num(e_51139)); }) * 0.12))); }); double gap3_51141 = (5.3 + (num(e_51139) * 0.9)); double k_51142 = (num(add(z_51140, dz_51122)) / num(f3_51121)); double a2_51143 = (num(s2_51126) - ((num(cx_51137) - num(get(box10_51131, NM(7), SITE(68699)))) * k_51142)); Value b_51144 = add(s2_51126, Value(((num(right_51130) - num(cx_51137)) * k_51142)));
{ double i_51145 = (std::floor(((a2_51143 - sm_51135) / gap3_51141)) - 1.0);
for (; ({ double t103885 = (i_51145 * gap3_51141); less(Value(t103885), add(b_51144, Value(sm_51135)), 0); }); (i_51145 = (i_51145 + 1.0))) {
{
Value r_51146 = ({ const Value t103886[] = {get(world_51125, NM(136), SITE(68700)), add(Value(1580.0), e_51139), Value(i_51145)}; call(G.hash_259, undefined, t103886, uint32_t(3)); });
if (less(r_51146, Value(0.66), 1)) {
continue;
}
double X_51147 = (({ double t103887 = i_51145; (t103887 + (num(r_51146) / 0.66)); }) * gap3_51141); double l_51148 = (0.3 + (sm_51135 * (0.5 + (0.8 * num(({ const Value t103888[] = {get(world_51125, NM(136), SITE(68701)), add(Value(1590.0), e_51139), Value(i_51145)}; call(G.hash_259, undefined, t103888, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_51145, 5.0)) && !truthy(({ const Value t103889 = self; ({ const Value t103890[] = {K_51118, Value(X_51147)}; invoke(t103889, NM(398), SITE(68702), t103890, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t103891 = c2_51120; ({ const Value t103892[] = {({ const Value t103893[] = {Value((X_51147 - l_51148)), z_51140}; call(PX_51123, undefined, t103893, uint32_t(2)); }), ({ const Value t103894[] = {({ const Value t103895 = world_51125; ({ const Value t103896[] = {Value((X_51147 - l_51148))}; invoke(t103895, NM(42), SITE(68703), t103896, uint32_t(1)); }); }), z_51140}; call(PY_51124, undefined, t103894, uint32_t(2)); })}; invoke(t103891, NM(186), SITE(68704), t103892, uint32_t(2)); }); });
(void)({ const Value t103897 = c2_51120; ({ const Value t103898[] = {({ const Value t103899[] = {Value((X_51147 + l_51148)), z_51140}; call(PX_51123, undefined, t103899, uint32_t(2)); }), ({ const Value t103900[] = {({ const Value t103901 = world_51125; ({ const Value t103902[] = {Value((X_51147 + l_51148))}; invoke(t103901, NM(42), SITE(68705), t103902, uint32_t(1)); }); }), z_51140}; call(PY_51124, undefined, t103900, uint32_t(2)); })}; invoke(t103897, NM(185), SITE(68706), t103898, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103907 = ({ const Value t103903[] = {(truthy(two8_51138) ? ({ const Value t103904[] = {leaf4_51134, G.WHITE_294, Value((0.16 * num(get(L3_51127, NM(292), SITE(68707)))))}; call(mixc17_51129, undefined, t103904, uint32_t(3)); }) : ({ const Value t103905[] = {leaf4_51134, G.BLACK_293, Value(0.45)}; call(mixc17_51129, undefined, t103905, uint32_t(3)); })), Value(({ double t103906 = ((truthy(two8_51138) ? 0.34 : 0.5) * num(q2_51119)); (t103906 * (0.35 + (0.65 * num(get(L3_51127, NM(292), SITE(68708)))))); }))}; call(css12_51128, undefined, t103903, uint32_t(2)); }); set(c2_51120, NM(178), t103907, SITE(68709)); t103907; });
(void)({ const double t103908 = 1.2; set(c2_51120, NM(182), Value(t103908), SITE(68710)); t103908; });
(void)({ const Value t103909 = c2_51120; invoke(t103909, NM(183), SITE(68711), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lineTo 11640
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value x_51660 = c[0]; Value y_51661 = c[1]; 
(void)({ const Value t104653[] = {x_51660, y_51661}; call(G.see_484, undefined, t104653, uint32_t(2)); });
(void)f178(x_51660, y_51661);
return undefined;
}
// wake 12623
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_52076 = c[0]; Value x_52077 = c[1]; Value y_52078 = c[2]; Value m3_52079 = c[3]; Value dir_52080 = c[4]; Value n3_52081 = c[5]; 
const Value t105644 = K_52076; needObject(t105644); Value c2_52082 = get(t105644, NM(159), SITE(69976));
(void)({ const Value t105645 = c2_52082; invoke(t105645, NM(179), SITE(69977), nullptr, uint32_t(0)); });
{ double e_52083 = 0.0;
for (; (e_52083 < 3.0); (e_52083 = (e_52083 + 1.0))) {
{
(void)({ const Value t105647 = c2_52082; ({ const Value t105648[] = {x_52077, add(y_52078, Value((e_52083 * 0.9)))}; invoke(t105647, NM(186), SITE(69978), t105648, uint32_t(2)); }); });
(void)({ const Value t105649 = c2_52082; ({ const Value t105650[] = {Value((num(x_52077) - ({ double t105651 = ((num(dir_52080) * num(n3_52081)) * num(m3_52079)); (t105651 * (1.0 - (e_52083 * 0.25))); }))), ({ Value t105652 = add(y_52078, Value(0.6)); add(t105652, Value((e_52083 * 1.5))); })}; invoke(t105649, NM(185), SITE(69979), t105650, uint32_t(2)); }); });
}
} }
(void)({ const Value t105657 = ({ const Value t105653 = K_52076; ({ const Value t105654[] = {({ const Value t105655 = K_52076; ({ const Value t105656[] = {get(get(K_52076, NM(191), SITE(69980)), NM(49), SITE(69981)), G.WHITE4_526, Value((0.5 * num(get(get(K_52076, NM(191), SITE(69982)), NM(292), SITE(69983)))))}; invoke(t105655, NM(263), SITE(69984), t105656, uint32_t(3)); }); }), Value(0.4)}; invoke(t105653, NM(262), SITE(69985), t105654, uint32_t(2)); }); }); set(c2_52082, NM(178), t105657, SITE(69986)); t105657; });
(void)({ const double t105658 = 0.8; set(c2_52082, NM(182), Value(t105658), SITE(69987)); t105658; });
(void)({ const Value t105659 = c2_52082; invoke(t105659, NM(183), SITE(69988), nullptr, uint32_t(0)); });
return undefined;
}
// slabTop 13930
Value w7743(const Call& c) { (void)c;     Value S37_52751 = c[0]; Value o_52752 = c[1]; 
double m3_52753 = (num(({ Value t107288 = get(S37_52751, NM(911), SITE(70991)); add(t107288, get(S37_52751, NM(912), SITE(70992))); })) / 2.0);
return ({ Value t107294 = ({ Value t107291 = ({ const Value t107289 = S37_52751; ({ const Value t107290[] = {o_52752}; invoke(t107289, NM(202), SITE(70993), t107290, uint32_t(1)); }); }); add(t107291, get(S37_52751, NM(152), SITE(70994))); }); add(t107294, Value((truthy(get(S37_52751, NM(407), SITE(70997))) ? ({ Value t107293 = get(S37_52751, NM(407), SITE(70995)); (num(t107293) * Jmax(0.0, (1.0 - ({ double t107292 = std::fabs((num(o_52752) - m3_52753)); (t107292 / (m3_52753 - num(get(S37_52751, NM(911), SITE(70996))))); })))); }) : 0.0))); });
}
// function 14231
Value w7814(const Call& c) { (void)c;     Value x_52982 = c[0]; 
return listed({listed({x_52982, Value(0.0)}), listed({x_52982, Value(16.3)})});
}
// q2 14810
Value f7866(Value l_53232, Value f3_53233, Value c2_53225, Value X_53227, Value m3_53226, Value y_53228) { 
(void)({ const Value t108580 = c2_53225; invoke(t108580, NM(179), SITE(71834), nullptr, uint32_t(0)); });
(void)({ const Value t108581 = l_53232; ({ const Value t108582[] = {Value(function(w7867, "", 2, {c2_53225, X_53227, m3_53226, y_53228}, 2))}; invoke(t108581, NM(21), SITE(71835), t108582, uint32_t(1)); }); });
(void)({ const Value t108583 = c2_53225; invoke(t108583, NM(184), SITE(71836), nullptr, uint32_t(0)); });
(void)({ const Value t108584 = f3_53233; set(c2_53225, NM(27), t108584, SITE(71837)); t108584; });
(void)({ const Value t108585 = c2_53225; invoke(t108585, NM(181), SITE(71838), nullptr, uint32_t(0)); });
(void)({ const Value t108586 = c2_53225; invoke(t108586, NM(183), SITE(71839), nullptr, uint32_t(0)); });
return undefined;
}
// forester 16054
Value w7955(const Call& c) { Globals& G = *now_; (void)c;     Value K_53850 = c[0]; Value q2_53851 = c[1]; Value T5_53852 = c[2]; 
(void)({ const Value t110537 = G.littles2_693; ({ const Value t110538[] = {K_53850, q2_53851, T5_53852}; invoke(t110537, NM(2730), SITE(73272), t110538, uint32_t(3)); }); });
const Value t110539 = K_53850; needObject(t110539); Value c2_53853 = get(t110539, NM(159), SITE(73273)); const Value t110540 = T5_53852; needObject(t110540); Value m3_53854 = get(t110540, NM(264), SITE(73274));
{ double j_53855 = 0.0;
for (; (j_53855 < 4.0); (j_53855 = (j_53855 + 1.0))) {
{
const Value t110545 = listOf(({ const Value t110542 = T5_53852; ({ const Value t110543[] = {({ Value t110544 = add(get(q2_53851, NM(78), SITE(73275)), Value(5.0)); add(t110544, Value((Jmod(j_53855, 3.0) * 0.2))); })}; invoke(t110542, NM(54), SITE(73276), t110543, uint32_t(1)); }); })); Value x_53856 = element(t110545, 0.0); Value y_53857 = element(t110545, 1.0);
(void)({ const Value t110548 = ({ const Value t110546 = T5_53852; ({ const Value t110547[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t110546, NM(181), SITE(73277), t110547, uint32_t(1)); }); }); set(c2_53853, NM(178), t110548, SITE(73278)); t110548; });
(void)({ const double t110549 = Jmax(1.4, (0.34 * num(m3_53854))); set(c2_53853, NM(182), Value(t110549), SITE(73279)); t110549; });
(void)({ const Value t110550 = c2_53853; invoke(t110550, NM(179), SITE(73280), nullptr, uint32_t(0)); });
(void)({ const Value t110551 = c2_53853; ({ const Value t110552[] = {x_53856, Value((num(y_53857) - ((0.2 + (j_53855 * 0.34)) * num(m3_53854))))}; invoke(t110551, NM(186), SITE(73281), t110552, uint32_t(2)); }); });
(void)({ const Value t110553 = c2_53853; ({ const Value t110554[] = {add(x_53856, Value((6.0 * num(m3_53854)))), Value((num(y_53857) - ((0.2 + (j_53855 * 0.34)) * num(m3_53854))))}; invoke(t110553, NM(185), SITE(73282), t110554, uint32_t(2)); }); });
(void)({ const Value t110555 = c2_53853; invoke(t110555, NM(183), SITE(73283), nullptr, uint32_t(0)); });
(void)({ const Value t110558 = ({ const Value t110556 = T5_53852; ({ const Value t110557[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t110556, NM(181), SITE(73284), t110557, uint32_t(1)); }); }); set(c2_53853, NM(27), t110558, SITE(73285)); t110558; });
(void)({ const Value t110559 = get(T5_53852, NM(268), SITE(73286)); set(c2_53853, NM(178), t110559, SITE(73287)); t110559; });
(void)({ const double t110560 = 0.6; set(c2_53853, NM(182), Value(t110560), SITE(73288)); t110560; });
(void)({ const Value t110561 = c2_53853; invoke(t110561, NM(179), SITE(73289), nullptr, uint32_t(0)); });
(void)({ const Value t110562 = c2_53853; ({ const Value t110563[] = {x_53856, Value((num(y_53857) - ((0.2 + (j_53855 * 0.34)) * num(m3_53854)))), Value((0.1 * num(m3_53854))), Value((0.17 * num(m3_53854))), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110562, NM(180), SITE(73290), t110563, uint32_t(7)); }); });
(void)({ const Value t110564 = c2_53853; invoke(t110564, NM(181), SITE(73291), nullptr, uint32_t(0)); });
(void)({ const Value t110565 = c2_53853; invoke(t110565, NM(183), SITE(73292), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110566 = K_53850; ({ const Value t110567[] = {add(get(q2_53851, NM(78), SITE(73293)), Value(4.2)), get(q2_53851, NM(138), SITE(73294)), made(SHAPE(1310), {TX(6690), TX(6691), Value(1.0), TX(6692), TX(719), Value(1.0)})}; invoke(t110566, NM(156), SITE(73295), t110567, uint32_t(3)); }); });
return undefined;
}
// has 18115
Value w8102(const Call& c) { (void)c;     Value R4_55012 = c[0]; 
return get(R4_55012, NM(2735), SITE(75328));
}
// species 19049
Value w8162(const Call& c) { (void)c;     Value r_55197 = c[0]; 
return (less(r_55197, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_55197, Value(0.62), 0) ? listed({TX(1864), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// warm3 19102
Value w8165(const Call& c) { (void)c;     Value K_55200 = c[0]; 
return Value(less(get(get(K_55200, NM(150), SITE(75542)), NM(134), SITE(75543)), Value(11.0), 1));
}
// mown 21073
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value id_55806 = c[0]; Value c2_55807 = c[1]; Value doy_55808 = c[2]; Value die2_55809 = c[3]; Value die22_55810 = c[4]; 
Value l_55811 = element(G.CUTS_833, id_55806);
if ((!truthy(l_55811) || less(die22_55810, Value(0.75), 1))) {
return c2_55807;
}
Value grass3_55812 = ({ const Value t115670[] = {Value(({ Value t115672 = element(c2_55807, 1.0); (num(t115672) - ({ Value t115671 = element(c2_55807, 0.0); Jmax(num(t115671), num(element(c2_55807, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_258, undefined, t115670, uint32_t(3)); });
if (!truthy(grass3_55812)) {
return c2_55807;
}
double age2_55813 = 99.0;
for (Walk t115673(l_55811); t115673.next();) { Value d_55815 = t115673.now();
{
double a2_55816 = ({ double t115674 = (num(doy_55808) - num(d_55815)); (t115674 - (28.0 * (num(die2_55809) - 0.5))); });
if ((a2_55816 >= 0.0)) {
(void)(age2_55813 = Jmin(age2_55813, a2_55816));
}
}
}
double k_55814 = ({ double t115676 = (0.82 * num(grass3_55812)); (t115676 * (1.0 - num(({ const Value t115675[] = {Value(age2_55813), Value(5.0), Value(24.0)}; call(G.ease_258, undefined, t115675, uint32_t(3)); })))); });
return ((k_55814 > 0.01) ? listed({Value((num(element(c2_55807, 0.0)) * (1.0 + (0.52 * k_55814)))), Value((num(element(c2_55807, 1.0)) * (1.0 + (0.27 * k_55814)))), Value(({ double t115678 = (num(element(c2_55807, 2.0)) * (1.0 + (0.72 * k_55814))); Jmin(t115678, ({ Value t115677 = element(c2_55807, 2.0); Jmax(num(t115677), ((0.6 * num(element(c2_55807, 1.0))) * (1.0 + (0.27 * k_55814)))); })); }))}) : c2_55807);
}
// skis 22049
Value w8347(const Call& c) { (void)c;     Value c2_56014 = c[0]; Value a2_56015 = c[1]; Value b_56016 = c[2]; Value y_56017 = c[3]; 
for (Walk t115996(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t115996.next();) { const Value t115997 = listOf(t115996.now()); Value u_56018 = element(t115997, 0.0); Value d_56019 = element(t115997, 1.0);
{
(void)({ const Value t115998 = c2_56014; ({ const Value t115999[] = {add(Value((num(a2_56015) - 0.1)), d_56019), add(add(y_56017, Value(0.1)), u_56018)}; invoke(t115998, NM(186), SITE(76554), t115999, uint32_t(2)); }); });
(void)({ const Value t116000 = c2_56014; ({ const Value t116001[] = {Value((num(add(b_56016, Value(0.25))) - num(d_56019))), add(add(y_56017, Value(0.1)), u_56018)}; invoke(t116000, NM(185), SITE(76555), t116001, uint32_t(2)); }); });
(void)({ const Value t116002 = c2_56014; ({ const Value t116003[] = {Value((num(add(b_56016, Value(0.4))) - num(d_56019))), add(add(y_56017, Value(0.1)), u_56018), Value((num(add(b_56016, Value(0.46))) - num(d_56019))), add(add(y_56017, Value(0.2)), u_56018)}; invoke(t116002, NM(242), SITE(76556), t116003, uint32_t(4)); }); });
}
}
(void)({ const Value t116004 = c2_56014; ({ const Value t116005[] = {add(a2_56015, Value(0.3)), y_56017}; invoke(t116004, NM(186), SITE(76557), t116005, uint32_t(2)); }); });
(void)({ const Value t116006 = c2_56014; ({ const Value t116007[] = {add(a2_56015, Value(0.3)), add(y_56017, Value(0.26))}; invoke(t116006, NM(185), SITE(76558), t116007, uint32_t(2)); }); });
(void)({ const Value t116008 = c2_56014; ({ const Value t116009[] = {Value((num(b_56016) - 0.2)), y_56017}; invoke(t116008, NM(186), SITE(76559), t116009, uint32_t(2)); }); });
(void)({ const Value t116010 = c2_56014; ({ const Value t116011[] = {Value((num(b_56016) - 0.2)), add(y_56017, Value(0.26))}; invoke(t116010, NM(185), SITE(76560), t116011, uint32_t(2)); }); });
return undefined;
}
// function 23815
Value w8470(const Call& c) { (void)c;     Value i_56539 = c[0]; 
return Value((((equal(get(i_56539, NM(57), SITE(78038)), TX(41)) || equal(get(i_56539, NM(57), SITE(78039)), TX(42))) || equal(get(i_56539, NM(57), SITE(78040)), TX(205))) || equal(get(i_56539, NM(57), SITE(78041)), TX(65))));
}
// lean 24232
Value w8502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_56693 = c[0]; 
Value T5_56694 = get(self, NM(561), SITE(78458)); Value me_56695 = ({ const Value t117820[] = {T5_56694}; call(G.mine_1006, undefined, t117820, uint32_t(1)); }); Value v_56696 = get(T5_56694, NM(187), SITE(78459));
Box* need3_56697 = box(Value(0.0)); Box* when2_56698 = box(Value(9.0)); Box* who4_56699 = box(null);
if (less(v_56696, Value(3.0), 1)) {
for (Walk t117821(get(T5_56694, NM(203), SITE(78460))); t117821.next();) { Value o_56704 = t117821.now();
{
if (truthy(get(o_56704, NM(552), SITE(78461)))) {
continue;
}
double u_56705 = (num(v_56696) - ({ Value t117822 = get(o_56704, NM(187), SITE(78462)); (num(t117822) * num(get(o_56704, NM(144), SITE(78463)))); })); double d_56706 = ({ Value t117823 = get(o_56704, NM(78), SITE(78464)); (num(t117823) - num(get(T5_56694, NM(78), SITE(78465)))); }); double far7_56707 = (less(get(o_56704, NM(144), SITE(78466)), Value(0.0), 1) ? G.SOON2_1010 : 1.7);
if ((((u_56705 < 0.5) || (d_56706 < ({ double t117824 = ((-num(get(o_56704, NM(59), SITE(78467)))) / 2.0); (t117824 - num(get(me_56695, NM(202), SITE(78468)))); }))) || (({ double t117825 = (d_56706 - (num(get(o_56704, NM(59), SITE(78469))) / 2.0)); (t117825 - num(get(me_56695, NM(202), SITE(78470)))); }) > (u_56705 * far7_56707)))) {
continue;
}
(void)({ const Value t117826 = f566(T5_56694, o_56704, G.B_1011); ({ const Value t117827[] = {Value(function(w8503, "", 2, {me_56695, Value(u_56705), Value(far7_56707), o_56704, want_56693, T5_56694, Value(reinterpret_cast<uint64_t>(when2_56698), 0), Value(reinterpret_cast<uint64_t>(need3_56697), 0), Value(reinterpret_cast<uint64_t>(who4_56699), 0), self}, 2))}; invoke(t117826, NM(21), SITE(78471), t117827, uint32_t(1)); }); });
}
}
}
if (!truthy(who4_56699->v)) {
{
if ((({ const Value t117828 = self; const Value t117830 = get(t117828, NM(907), SITE(78472)); const double t117831 = (num(t117830) - num(get(T5_56694, NM(2823), SITE(78473)))); set(t117828, NM(907), Value(t117831), SITE(78474)); t117831; }) < 0.0)) {
(void)({ const double t117832 = 0.0; set(self, NM(2767), Value(t117832), SITE(78475)); t117832; });
}
}
} else {
{
(void)({ const Value t117833 = who4_56699->v; set(self, NM(949), t117833, SITE(78476)); t117833; });
if (!truthy(get(self, NM(2767), SITE(78477)))) {
({ const Value t117834 = self; const Value t117836 = get(t117834, NM(2821), SITE(78478)); const double t117837 = (num(t117836) + 1.0); set(t117834, NM(2821), Value(t117837), SITE(78479)); t117837; });
}
(void)({ const Value t117838 = need3_56697->v; set(self, NM(2767), t117838, SITE(78480)); t117838; });
(void)({ const double t117839 = 0.25; set(self, NM(907), Value(t117839), SITE(78481)); t117839; });
(void)({ const bool t117840 = true; set(T5_56694, NM(989), Value(t117840), SITE(78482)); t117840; });
}
}
if (!truthy(get(self, NM(2767), SITE(78483)))) {
return want_56693;
}
const Value t117843 = listOf(({ const Value t117841 = self; ({ const Value t117842[] = {(less(when2_56698->v, Value(9.0), 0) ? add(when2_56698->v, Value(0.1)) : Value(0.3))}; invoke(t117841, NM(445), SITE(78484), t117842, uint32_t(1)); }); })); Value lo_56700 = element(t117843, 0.0); Value hi_56701 = element(t117843, 1.0); Value y_56702 = ({ const Value t117844[] = {({ Value t117848 = (less(when2_56698->v, Value(9.0), 0) ? ({ const Value t117845 = self; ({ const Value t117846[] = {when2_56698->v}; invoke(t117845, NM(135), SITE(78485), t117846, uint32_t(1)); }); }) : Value((-num(({ const Value t117847[] = {get(T5_56694, NM(495), SITE(78486)), want_56693}; call(G.oursAt_272, undefined, t117847, uint32_t(2)); }))))); add(t117848, get(self, NM(2767), SITE(78487))); }), lo_56700, hi_56701}; call(G.clamp4_255, undefined, t117844, uint32_t(3)); }); double a2_56703 = ({ double t117849 = (-num(y_56702)); (t117849 / G.LANE3_1008); });
return ((a2_56703 < 0.0) ? Value(((-num(y_56702)) / 2.4)) : ({ const Value t117850 = get(T5_56694, NM(593), SITE(78488)); ({ const Value t117851[] = {Value(a2_56703)}; invoke(t117850, NM(964), SITE(78489), t117851, uint32_t(1)); }); }));
}
// list 24475
Value w8528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56857 = c[0]; Value t_56858 = c[1]; Value me_56859 = c[2]; Value W9_56860 = c[3]; 
Value l_56861 = ({ const Value t118149 = self; ({ const Value t118150[] = {o_56857, W9_56860}; invoke(t118149, NM(1020), SITE(78753), t118150, uint32_t(2)); }); }); Value us_56862 = made(SHAPE(1399), {get(self, NM(561), SITE(78754)), get(me_56859, NM(125), SITE(78755)), get(me_56859, NM(126), SITE(78756)), Value(Jmax(0.0, num(t_56858))), W9_56860, get(me_56859, NM(76), SITE(78757))});
(void)({ const Value t118151 = l_56861; ({ const Value t118152[] = {us_56862}; invoke(t118151, NM(2), SITE(78758), t118152, uint32_t(1)); }); });
return l_56861;
}
// function 24816
Value w8565(const Call& c) { (void)c;     Value __57048 = c[0]; Value i_57049 = c[1]; 
return Value((Jmod(num(i_57049), 3.0) < 2.0));
}
// call 26934
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value t_57885 = c[0]; 
return made(SHAPE(1426), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t121483[] = {Value(0.0), ({ const Value t121484[] = {Value((num(t_57885) * 1.3))}; call(G.sin2_1065, undefined, t121484, uint32_t(1)); })}; call(G.max2_1068, undefined, t121483, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t121485[] = {Value((num(t_57885) * 0.6))}; call(G.sin2_1065, undefined, t121485, uint32_t(1)); })))), Value(0.03)});
}
// sitsip 26997
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value t_57924 = c[0]; 
Value u_57925 = ({ const Value t121550[] = {t_57924, Value(5.0), Value(2.4)}; call(G.tog_1076, undefined, t121550, uint32_t(3)); });
return made(SHAPE(1432), {Value(0.47), Value(0.03), ({ const Value t121551[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_57925}; call(G.mid2_1077, undefined, t121551, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_57925)))});
}
// open 31332
Value w8902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58462 = c[0]; Value side7_58463 = c[1]; 
for (Walk t122485(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t122485.next();) { Value d_58464 = t122485.now();
if (truthy(({ const Value t122486 = self; ({ const Value t122487[] = {Value(std::floor(({ Value t122488 = add(X_58462, d_58464); (num(t122488) / G.STEP3_1194); }))), side7_58463}; invoke(t122486, NM(131), SITE(82970), t122487, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t122489 = self; ({ const Value t122490[] = {X_58462, side7_58463, Value(10.0)}; invoke(t122489, NM(409), SITE(82971), t122490, uint32_t(3)); }); })) || equal(({ const Value t122491 = self; ({ const Value t122492[] = {X_58462, side7_58463, Value(10.0)}; invoke(t122491, NM(409), SITE(82972), t122492, uint32_t(3)); }); }), TX(61))));
}
// DRESS 31638
Value w8944(const Call& c) { (void)c;     Value q__58605 = c[0]; 
return Value(!!truthy(({ const Value t122783 = ({ const Value t122782 = ({ const Value t122781 = q__58605; !truthy(t122781) ? t122781 : get(q__58605, NM(202), SITE(83177)); }); !truthy(t122782) ? t122782 : get(q__58605, NM(253), SITE(83178)); }); !truthy(t122783) ? t122783 : Value(less(get(q__58605, NM(454), SITE(83179)), Value(1.1), 0)); })));
}
// function 31714
Value w8962(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_58640 = c.fn->held_()[0];  Value a2_58643 = c[0]; 
return Value(((((((!truthy(get(a2_58643, NM(968), SITE(83253))) && !truthy(get(a2_58643, NM(992), SITE(83254)))) && !truthy(get(a2_58643, NM(976), SITE(83255)))) && less(({ const Value t122872[] = {Value((num(get(a2_58643, NM(7), SITE(83256))) - num(D10_58640)))}; call(G.abs5_1263, undefined, t122872, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_58643, NM(138), SITE(83257)), Value(23.5), 1)) && less(get(a2_58643, NM(138), SITE(83258)), Value(26.3), 0)) && (({ Value t122873 = get(a2_58643, NM(141), SITE(83259)); !equal(t122873, ({ 0.0; undefined; })); }) || (less(get(a2_58643, NM(138), SITE(83260)), Value(24.6), 1) && less(get(a2_58643, NM(138), SITE(83261)), Value(25.5), 0)))));
}
// bait 32481
Value w9011(const Call& c) { Globals& G = *now_; (void)c;     Value K_58898 = c[0]; Value i_58899 = c[1]; Value B13_58900 = c[2]; Value T5_58901 = c[3]; 
Value P15_58902 = get(T5_58901, NM(677), SITE(83831)); Value wall5_58903 = ({ Value t123790 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t123790, Jmod(num(get(i_58899, NM(136), SITE(83832))), 3.0)); }); Value tin_58904 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_58905 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t123791 = B13_58900; ({ const Value t123792[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t123793[] = {({ const Value t123794 = wall5_58903; ({ const Value t123795[] = {Value(function(w9012, "", 1, {}, 2))}; invoke(t123794, NM(16), SITE(83833), t123795, uint32_t(1)); }); })}; call(P15_58902, undefined, t123793, uint32_t(1)); })}; invoke(t123791, NM(244), SITE(83834), t123792, uint32_t(5)); }); });
(void)({ const Value t123796 = B13_58900; ({ const Value t123797[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t123798[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_58902, undefined, t123798, uint32_t(1)); })}; invoke(t123796, NM(306), SITE(83835), t123797, uint32_t(2)); }); });
(void)({ const Value t123799 = B13_58900; ({ const Value t123800[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t123801[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_58902, undefined, t123801, uint32_t(1)); })}; invoke(t123799, NM(244), SITE(83836), t123800, uint32_t(5)); }); });
(void)({ const Value t123802 = B13_58900; ({ const Value t123803[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t123804[] = {wall5_58903}; call(P15_58902, undefined, t123804, uint32_t(1)); })}; invoke(t123802, NM(244), SITE(83837), t123803, uint32_t(5)); }); });
if (less(get(B13_58900, NM(264), SITE(83838)), Value(6.0), 1)) {
(void)({ const Value t123805 = B13_58900; ({ const Value t123806[] = {({ const Value t123807[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows_1281, undefined, t123807, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t123805, NM(275), SITE(83839), t123806, uint32_t(3)); }); });
}
(void)({ const Value t123808 = B13_58900; ({ const Value t123809[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t123810[] = {wall5_58903}; call(P15_58902, undefined, t123810, uint32_t(1)); })}; invoke(t123808, NM(306), SITE(83840), t123809, uint32_t(2)); }); });
(void)({ const Value t123811 = B13_58900; ({ const Value t123812[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t123813[] = {tin_58904}; call(P15_58902, undefined, t123813, uint32_t(1)); })}; invoke(t123811, NM(306), SITE(83841), t123812, uint32_t(2)); }); });
(void)({ const Value t123814 = T5_58901; ({ const Value t123815[] = {B13_58900}; invoke(t123814, NM(445), SITE(83842), t123815, uint32_t(1)); }); });
(void)({ const Value t123816 = B13_58900; ({ const Value t123817[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t123818[] = {tin_58904}; call(P15_58902, undefined, t123818, uint32_t(1)); })}; invoke(t123816, NM(306), SITE(83843), t123817, uint32_t(2)); }); });
(void)({ const Value t123819 = B13_58900; ({ const Value t123820[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t123821[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_58902, undefined, t123821, uint32_t(1)); }), Value(false)}; invoke(t123819, NM(244), SITE(83844), t123820, uint32_t(6)); }); });
for (Walk t123822(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t123822.next();) { Value x_58907 = t123822.now();
(void)({ const Value t123823 = B13_58900; ({ const Value t123824[] = {x_58907, Value(0.0), Value(0.16), Value(2.7), ({ const Value t123825[] = {white2_58905}; call(P15_58902, undefined, t123825, uint32_t(1)); })}; invoke(t123823, NM(244), SITE(83845), t123824, uint32_t(5)); }); });
}
(void)({ const Value t123826 = B13_58900; ({ const Value t123827[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t123828[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_58902, undefined, t123828, uint32_t(1)); })}; invoke(t123826, NM(244), SITE(83846), t123827, uint32_t(5)); }); });
(void)({ const Value t123829 = B13_58900; ({ const Value t123830[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t123831[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_58902, undefined, t123831, uint32_t(1)); })}; invoke(t123829, NM(306), SITE(83847), t123830, uint32_t(2)); }); });
(void)({ const Value t123832 = B13_58900; ({ const Value t123833[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t123834[] = {white2_58905}; call(P15_58902, undefined, t123834, uint32_t(1)); })}; invoke(t123832, NM(261), SITE(83848), t123833, uint32_t(4)); }); });
(void)({ const Value t123835[] = {K_58898, B13_58900, T5_58901, TX(6876), Value((-0.1)), Value(4.3), Value(0.66), white2_58905}; call(G.say2_1280, undefined, t123835, uint32_t(8)); });
(void)({ const Value t123836 = B13_58900; ({ const Value t123837[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t123838[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_58902, undefined, t123838, uint32_t(1)); })}; invoke(t123836, NM(244), SITE(83849), t123837, uint32_t(5)); }); });
(void)({ const Value t123839 = B13_58900; ({ const Value t123840[] = {TX(6864), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t123841 = K_58898; ({ const Value t123842[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t123841, NM(262), SITE(83850), t123842, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t123839, NM(39), SITE(83851), t123840, uint32_t(7)); }); });
{ double e_58908 = 0.0;
for (; (e_58908 < 5.0); (e_58908 = (e_58908 + 1.0))) {
{
double x_58909 = ({ double t123844 = (10.1 + (Jmod(e_58908, 3.0) * 0.92)); (t123844 + ((e_58908 > 2.0) ? 0.4 : 0.0)); }); double y_58910 = ((e_58908 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t123845 = B13_58900; ({ const Value t123846[] = {Value(x_58909), Value(y_58910), Value(0.86), Value(0.6), ({ const Value t123847[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_58902, undefined, t123847, uint32_t(1)); })}; invoke(t123845, NM(244), SITE(83852), t123846, uint32_t(5)); }); });
(void)({ const Value t123848 = B13_58900; ({ const Value t123849[] = {listed({listed({listed({Value(x_58909), Value(y_58910)}), listed({Value((x_58909 + 0.86)), Value((y_58910 + 0.6))})}), listed({listed({Value((x_58909 + 0.86)), Value(y_58910)}), listed({Value(x_58909), Value((y_58910 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t123848, NM(275), SITE(83853), t123849, uint32_t(3)); }); });
}
} }
if (!truthy(get(T5_58901, NM(424), SITE(83854)))) {
{
for (Walk t123850(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t123850.next();) { const Value t123851 = listOf(t123850.now()); Value x_58911 = element(t123851, 0.0); Value d_58912 = element(t123851, 1.0);
{
double a2_58913 = (0.07 * std::sin(num(add(Value((num(get(K_58898, NM(153), SITE(83855))) * 1.3)), x_58911))));
(void)({ const Value t123852 = B13_58900; ({ const Value t123853[] = {listed({listed({f9013((-0.1), 0.04, x_58911, d_58912, a2_58913), f9013(0.35, 0.0, x_58911, d_58912, a2_58913), f9013(0.8, 0.06, x_58911, d_58912, a2_58913)}), listed({f9013(0.05, 0.02, x_58911, d_58912, a2_58913), f9013(0.0, 0.5, x_58911, d_58912, a2_58913), f9013((-0.22), 1.25, x_58911, d_58912, a2_58913)}), listed({f9013(0.6, 0.02, x_58911, d_58912, a2_58913), f9013(0.6, 0.46, x_58911, d_58912, a2_58913), f9013(0.0, 0.46, x_58911, d_58912, a2_58913)}), listed({f9013(0.62, 0.7, x_58911, d_58912, a2_58913), f9013((-0.05), 0.7, x_58911, d_58912, a2_58913)})}), Value(Jmax(1.2, (0.07 * num(get(B13_58900, NM(264), SITE(83856)))))), Value(1.0), white2_58905}; invoke(t123852, NM(275), SITE(83857), t123853, uint32_t(4)); }); });
}
}
(void)({ const Value t123854 = B13_58900; ({ const Value t123855[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t123856[] = {white2_58905}; call(P15_58902, undefined, t123856, uint32_t(1)); })}; invoke(t123854, NM(306), SITE(83858), t123855, uint32_t(2)); }); });
(void)({ const Value t123857 = B13_58900; ({ const Value t123858[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t123859[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_58902, undefined, t123859, uint32_t(1)); }), Value(false)}; invoke(t123857, NM(306), SITE(83859), t123858, uint32_t(3)); }); });
(void)({ const Value t123860 = B13_58900; ({ const Value t123861[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t123862[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_58902, undefined, t123862, uint32_t(1)); })}; invoke(t123860, NM(244), SITE(83860), t123861, uint32_t(5)); }); });
(void)({ const Value t123863 = B13_58900; ({ const Value t123864[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t123865[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_58902, undefined, t123865, uint32_t(1)); })}; invoke(t123863, NM(244), SITE(83861), t123864, uint32_t(5)); }); });
(void)({ const Value t123866 = B13_58900; ({ const Value t123867[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t123868[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58902, undefined, t123868, uint32_t(1)); })}; invoke(t123866, NM(261), SITE(83862), t123867, uint32_t(4)); }); });
(void)({ const Value t123869 = B13_58900; ({ const Value t123870[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t123869, NM(275), SITE(83863), t123870, uint32_t(4)); }); });
}
}
return undefined;
}
// roomOf 33039
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value world_59040 = c[0]; Value i_59041 = c[1]; 
Value R4_59042 = ({ const Value t124238 = G.made2_1301; ({ const Value t124239[] = {i_59041}; invoke(t124238, NM(196), SITE(84041), t124239, uint32_t(1)); }); });
if (({ Value t124240 = R4_59042; equal(t124240, ({ 0.0; undefined; })); })) {
{
Value s2_59043 = get(get(world_59040, NM(79), SITE(84042)), NM(551), SITE(84043)); Value rk_59044 = ({ const Value t124241[] = {get(get(world_59040, NM(79), SITE(84044)), NM(50), SITE(84045)), i_59041}; call(G.kindOf_640, undefined, t124241, uint32_t(2)); }); Value q2_59045 = (truthy(({ const Value t124256 = element(G.ROOMS_1278, rk_59044); truthy(t124256) ? t124256 : ({ Value t124254; t124254 = ({ const Value t124255 = s2_59043; if (t124255.none()) goto L124253; get(t124255, NM(387), SITE(84051)); }); L124253: t124254; }); })) ? ({ const Value t124247 = element(G.ROOMS_1278, rk_59044); truthy(t124247) ? t124247 : ({ Value t124243; t124243 = ({ const Value t124244 = s2_59043; const Value t124245 = get(t124244, NM(445), SITE(84046)); if (t124245.none()) goto L124242; ({ const Value t124246[] = {i_59041}; call(t124245, t124244, t124246, uint32_t(1)); }); }); L124242: t124243; }); }) : ({ const Value t124252 = ({ const Value t124251 = ({ Value t124249 = G.ROOMS2_1300; element(t124249, ({ const Value t124248[] = {get(get(world_59040, NM(79), SITE(84047)), NM(50), SITE(84048)), i_59041}; call(G.kindOf_640, undefined, t124248, uint32_t(2)); })); }); truthy(t124251) ? t124251 : ({ Value t124250 = G.ROOMS2_1300; element(t124250, get(i_59041, NM(121), SITE(84049))); }); }); truthy(t124252) ? t124252 : get(G.ROOMS2_1300, NM(551), SITE(84050)); }));
(void)({ const Value t124257 = G.made2_1301; ({ const Value t124258[] = {i_59041, (R4_59042 = (truthy(q2_59045) ? ({ Obj* t124259 = object(1); copyInto(t124259, q2_59045); Value{t124259}; }) : null))}; invoke(t124257, NM(199), SITE(84052), t124258, uint32_t(2)); }); });
}
}
return R4_59042;
}
// constructor 33124
Value w9050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59089 = c[0]; 
(void)({ const Value t124384 = w_59089; set(self, NM(4), t124384, SITE(84111)); t124384; });
(void)({ const Value t124385 = Value(array()); set(self, NM(203), t124385, SITE(84112)); t124385; });
(void)({ const Value t124386 = null; set(self, NM(140), t124386, SITE(84113)); t124386; });
(void)({ const double t124387 = 0.0; set(self, NM(131), Value(t124387), SITE(84114)); t124387; });
(void)({ const double t124388 = 0.0; set(self, NM(145), Value(t124388), SITE(84115)); t124388; });
(void)({ const Value t124389 = null; set(self, NM(829), t124389, SITE(84116)); t124389; });
(void)({ const Value t124390 = null; set(self, NM(438), t124390, SITE(84117)); t124390; });
(void)({ const double t124391 = 0.0; set(self, NM(2179), Value(t124391), SITE(84118)); t124391; });
return self;
}
// function 33357
Value w9083(const Call& c) { (void)c;   const Value t_59232 = c.fn->held_()[0];  Value e_59233 = c[0]; 
return Value(({ Value t125026 = get(e_59233, NM(112), SITE(84822)); f818(t125026, get(t_59232, NM(112), SITE(84823)), Value(0.05), Value(0.05)); }));
}
// function 33867
static Sleeper g9109(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_59330 = c.fn->held_()[0]; const Value kind3_59329 = c.fn->held_()[1]; Value S37_59331 = c[0]; 
Value n3_59332 = (equal(Value(kindOf(get(o_59330, NM(145), SITE(85004)))), TX(125)) ? ({ const Value t125219 = o_59330; ({ const Value t125220[] = {S37_59331}; invoke(t125219, NM(145), SITE(85002), t125220, uint32_t(1)); }); }) : ({ const Value t125221 = get(o_59330, NM(145), SITE(85003)); truthy(t125221) ? t125221 : Value(1.0); })); Value s2_59333 = ({ const Value t125222 = S37_59331; ({ const Value t125223[] = {Value((-1.0)), Value(1.0)}; invoke(t125222, NM(959), SITE(85005), t125223, uint32_t(2)); }); }); const Value t125224 = listOf(get(S37_59331, NM(347), SITE(85006))); Value a2_59334 = element(t125224, 0.0); Value b_59335 = element(t125224, 1.0); Value l_59336 = Value(array());
{ double i_59340 = 0.0;
for (; less(Value(i_59340), n3_59332, 0); (i_59340 = (i_59340 + 1.0))) {
{
Value c2_59341 = ({ const Value t125226 = S37_59331; ({ const Value t125227[] = {(truthy(({ const Value t125230 = global(NM(174), SITE(85008)); ({ const Value t125231[] = {kind3_59329}; invoke(t125230, NM(1501), SITE(85009), t125231, uint32_t(1)); }); })) ? ({ const Value t125228 = S37_59331; ({ const Value t125229[] = {kind3_59329}; invoke(t125228, NM(959), SITE(85007), t125229, uint32_t(1)); }); }) : kind3_59329), null, ({ Obj* t125232 = object(5); t125232->put(NM(7), (less(s2_59333, Value(0.0), 1) ? Value(({ double t125235 = (num(a2_59334) - 1.0); (t125235 - ({ double t125234 = i_59340; (t125234 * num(({ const Value t125233 = get(o_59330, NM(329), SITE(85010)); truthy(t125233) ? t125233 : Value(1.2); }))); })); })) : ({ Value t125238 = add(b_59335, Value(1.0)); add(t125238, Value(({ double t125237 = i_59340; (t125237 * num(({ const Value t125236 = get(o_59330, NM(329), SITE(85011)); truthy(t125236) ? t125236 : Value(1.2); }))); }))); }))); t125232->put(NM(138), ({ Value t125241 = get(S37_59331, NM(138), SITE(85012)); add(t125241, ({ const Value t125239 = S37_59331; ({ const Value t125240[] = {Value((-0.25)), Value(0.25)}; invoke(t125239, NM(145), SITE(85013), t125240, uint32_t(2)); }); })); })); t125232->put(NM(163), Value(({ Value t125245 = ({ const Value t125242 = S37_59331; ({ const Value t125243[] = {Value(0.9), Value(1.1)}; invoke(t125242, NM(145), SITE(85014), t125243, uint32_t(2)); }); }); (num(t125245) * (truthy(({ const double t125244 = i_59340; !truthy(t125244) ? Value(t125244) : get(o_59330, NM(874), SITE(85015)); })) ? 0.6 : 1.0)); }))); copyInto(t125232, ({ const Value t125248 = get(o_59330, NM(193), SITE(85016)); !truthy(t125248) ? t125248 : made(SHAPE(520), {({ const Value t125246 = S37_59331; ({ const Value t125247[] = {get(o_59330, NM(193), SITE(85017))}; invoke(t125246, NM(959), SITE(85018), t125247, uint32_t(1)); }); })}); })); copyInto(t125232, ({ const Value t125249 = get(o_59330, NM(800), SITE(85019)); !truthy(t125249) ? t125249 : made(SHAPE(1489), {get(o_59330, NM(800), SITE(85020))}); })); Value{t125232}; })}; invoke(t125226, NM(961), SITE(85021), t125227, uint32_t(3)); }); });
(void)({ const Value t125250 = s2_59333; set(c2_59341, NM(144), t125250, SITE(85022)); t125250; });
(void)({ const Value t125251 = l_59336; ({ const Value t125252[] = {c2_59341}; invoke(t125251, NM(2), SITE(85023), t125252, uint32_t(1)); }); });
}
} }
Value v_59337 = ({ const Value t125253 = get(o_59330, NM(187), SITE(85024)); truthy(t125253) ? t125253 : Value(0.8); }); double gap3_59338 = ({ Value t125257 = ({ const Value t125254 = get(o_59330, NM(329), SITE(85025)); truthy(t125254) ? t125254 : Value(1.1); }); Jmax(num(t125257), ((2.0 * num(({ const Value t125255 = S37_59331; ({ const Value t125256[] = {element(l_59336, 0.0)}; invoke(t125255, NM(370), SITE(85026), t125256, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t125258 = l_59336; ({ const Value t125259[] = {Value(function(w9110, "", 2, {s2_59333, a2_59334, Value(gap3_59338), b_59335}, 2))}; invoke(t125258, NM(21), SITE(85027), t125259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125260 = S37_59331; ({ Arr* t125261 = array(1); spread(t125261, ({ const Value t125262 = l_59336; ({ const Value t125263[] = {Value(function(w9111, "", 2, {S37_59331, s2_59333, Value(gap3_59338), v_59337}, 2))}; invoke(t125262, NM(16), SITE(85028), t125263, uint32_t(1)); }); })); const Value t125261r = invoke(t125260, NM(299), SITE(85029), t125261->a, uint32_t(t125261->n)); keep(t125261); t125261r; }); })});
if (truthy(get(o_59330, NM(943), SITE(85030)))) {
(void)({ const Value t125264 = S37_59331; ({ const Value t125265[] = {({ const Value t125266 = S37_59331; ({ const Value t125267[] = {get(o_59330, NM(943), SITE(85031))}; invoke(t125266, NM(959), SITE(85032), t125267, uint32_t(1)); }); }), ({ const Value t125268 = get(o_59330, NM(944), SITE(85033)); truthy(t125268) ? t125268 : Value((-20.0)); }), element(l_59336, 0.0)}; invoke(t125264, NM(943), SITE(85034), t125265, uint32_t(3)); }); });
}
{ double r_59346 = 0.0;
for (; ({ double t125271 = r_59346; less(Value(t125271), ({ const Value t125270 = get(o_59330, NM(954), SITE(85035)); truthy(t125270) ? t125270 : Value(3.0); }), 0); }); (r_59346 = (r_59346 + 1.0))) {
{
(void)(co_await Each{({ const Value t125272 = S37_59331; ({ Arr* t125273 = array(1); spread(t125273, ({ const Value t125274 = l_59336; ({ const Value t125275[] = {Value(function(w9112, "", 1, {S37_59331, v_59337}, 2))}; invoke(t125274, NM(16), SITE(85036), t125275, uint32_t(1)); }); })); const Value t125273r = invoke(t125272, NM(299), SITE(85037), t125273->a, uint32_t(t125273->n)); keep(t125273); t125273r; }); })});
if (truthy(({ const bool t125276 = less(get(get(S37_59331, NM(979), SITE(85038)), NM(987), SITE(85039)), Value(0.5), 1); t125276 ? Value(t125276) : get(get(S37_59331, NM(979), SITE(85040)), NM(829), SITE(85041)); }))) {
{
if (truthy(get(o_59330, NM(943), SITE(85042)))) {
(void)({ const Value t125277 = S37_59331; ({ const Value t125278[] = {({ const Value t125279 = S37_59331; ({ const Value t125280[] = {get(o_59330, NM(943), SITE(85043))}; invoke(t125279, NM(959), SITE(85044), t125280, uint32_t(1)); }); }), ({ const Value t125281 = get(o_59330, NM(944), SITE(85045)); truthy(t125281) ? t125281 : Value((-18.0)); }), element(l_59336, 0.0)}; invoke(t125277, NM(943), SITE(85046), t125278, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_59339 = ({ const bool t125282 = less(get(get(S37_59331, NM(979), SITE(85047)), NM(987), SITE(85048)), Value(0.5), 1); t125282 ? Value(t125282) : get(get(S37_59331, NM(979), SITE(85049)), NM(829), SITE(85050)); });
(void)(co_await Each{({ const Value t125283 = S37_59331; ({ Arr* t125284 = array(1); spread(t125284, ({ const Value t125285 = l_59336; ({ const Value t125286[] = {Value(function(w9114, "", 2, {S37_59331, s2_59333, scared_59339, v_59337}, 2))}; invoke(t125285, NM(16), SITE(85051), t125286, uint32_t(1)); }); })); const Value t125284r = invoke(t125283, NM(299), SITE(85052), t125284->a, uint32_t(t125284->n)); keep(t125284); t125284r; }); })});
co_return undefined;
}
Value w9109(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9109(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33893
Value w9114(const Call& c) { (void)c;   const Value S37_59331 = c.fn->held_()[0]; const Value s2_59333 = c.fn->held_()[1]; const Value scared_59339 = c.fn->held_()[2]; const Value v_59337 = c.fn->held_()[3];  Value c2_59348 = c[0]; Value i_59349 = c[1]; 
return ({ const Value t125309 = Value(function(w9115, "", 0, {S37_59331, i_59349, c2_59348, s2_59333, scared_59339, v_59337}, 0)); call(t125309, undefined, nullptr, uint32_t(0)); });
}
// out 39867
static Sleeper g9287(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t128236 = c[0]; if (t128236.undef()) t128236 = Value(0.0); Value side7_59858 = t128236; Value t128237 = c[1]; if (t128237.undef()) t128237 = Value(object()); Value o_59859 = t128237; 
{ double n3_59860 = 0.0;
for (; (n3_59860 < 3.0); (n3_59860 = (n3_59860 + 1.0))) {
{
const Value t128239 = listOf(get(get(self, NM(909), SITE(87196)), NM(347), SITE(87197))); Value a2_59861 = element(t128239, 0.0); Value b_59862 = element(t128239, 1.0); Value sd_59863 = ({ const Value t128241 = side7_59858; truthy(t128241) ? t128241 : Value((({ double t128240 = (num(get(self, NM(7), SITE(87198))) - num(a2_59861)); (t128240 < (num(b_59862) - num(get(self, NM(7), SITE(87199))))); }) ? (-1.0) : 1.0)); }); Value X02_59864 = (less(sd_59863, Value(0.0), 0) ? ({ const Value t128242[] = {Value((-75.0)), Value((num(a2_59861) - 2.5))}; call(G.max8_1404, undefined, t128242, uint32_t(2)); }) : ({ const Value t128243[] = {Value(75.0), add(b_59862, Value(2.5))}; call(G.min8_1403, undefined, t128243, uint32_t(2)); })); Value z0_59865 = ({ const Value t128244 = get(o_59859, NM(138), SITE(87200)); !t128244.none() ? t128244 : get(self, NM(138), SITE(87201)); });
Value X_59866 = X02_59864;
if (!truthy(get(self, NM(457), SITE(87202)))) {
{ double i_59867 = 0.0;
for (; truthy(({ const bool t128247 = (i_59867 < 6.0); !t128247 ? Value(t128247) : ({ const Value t128246[] = {get(self, NM(909), SITE(87203)), self, X_59866, z0_59865, made(SHAPE(1496), {Value(false)})}; call(G.touch_6550, undefined, t128246, uint32_t(5)); }); })); (i_59867 = (i_59867 + 1.0))) {
(void)(X_59866 = ({ Value t128248 = X_59866; add(t128248, Value((num(sd_59863) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t128249 = self; ({ const Value t128250[] = {X_59866, ({ const Value t128251 = get(o_59859, NM(138), SITE(87204)); !t128251.none() ? t128251 : (truthy(get(self, NM(457), SITE(87207))) ? get(G.Z2_1411, NM(141), SITE(87205)) : get(self, NM(138), SITE(87206))); }), o_59859}; invoke(t128249, NM(958), SITE(87208), t128250, uint32_t(3)); }); })});
if ((({ Value t128252 = get(self, NM(7), SITE(87209)); less(t128252, Value((num(element(get(get(self, NM(909), SITE(87210)), NM(347), SITE(87211)), 0.0)) - 1.0)), 0); }) || ({ Value t128253 = get(self, NM(7), SITE(87212)); less(t128253, add(element(get(get(self, NM(909), SITE(87213)), NM(347), SITE(87214)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t128254 = true; set(self, NM(968), Value(t128254), SITE(87215)); t128254; });
co_return undefined;
}
Value w9287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 40413
Value w9353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60081 = c[0]; 
if (truthy(({ const Value t129071 = ({ const Value t129067 = get(self, NM(1799), SITE(87953)); truthy(t129067) ? t129067 : Value(!truthy(get(self, NM(886), SITE(87954)))); }); truthy(t129071) ? t129071 : Value(!equal(({ Value t129069; t129069 = ({ const Value t129070 = get(self, NM(969), SITE(87955)); if (t129070.none()) goto L129068; get(t129070, NM(57), SITE(87956)); }); L129068: t129069; }), TX(42))); }))) {
return Value(false);
}
Value S37_60082 = ({ const Value t129073 = ({ const Value t129072[] = {self, made(SHAPE(1521), {TX(727), Value((-1.0)), Value(true)}), made(SHAPE(225), {get(get(self, NM(886), SITE(87957)), NM(7), SITE(87958)), get(get(self, NM(886), SITE(87959)), NM(138), SITE(87960))})}; construct(G.Scene_1419, t129072, uint32_t(3)); }); set(self, NM(1799), t129073, SITE(87961)); t129073; });
(void)({ const Value t129074 = kind3_60081; set(S37_60082, NM(57), t129074, SITE(87962)); t129074; });
(void)({ const Value t129075 = self; ({ const Value t129076[] = {S37_60082, ({ const Value t129077[] = {S37_60082, kind3_60081}; call(G.trip2_6523, undefined, t129077, uint32_t(2)); })}; invoke(t129075, NM(361), SITE(87963), t129076, uint32_t(2)); }); });
return Value(true);
}
// function 40553
Value w9387(const Call& c) { (void)c;   const Value L3_60149 = c.fn->held_()[0];  Value q2_60162 = c[0]; 
return Value(({ Value t129333 = element(get(q2_60162, NM(202), SITE(88217)), 0.0); equal(t129333, element(get(element(L3_60149, 0.0), NM(202), SITE(88218)), 0.0)); }));
}
// inside 40663
Value w9410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60257 = c[0]; Value z_60258 = c[1]; 
Value P15_60259 = get(get(self, NM(969), SITE(88405)), NM(78), SITE(88406));
return ({ const Value t129506 = ({ const Value t129504 = get(get(self, NM(1435), SITE(88407)), NM(203), SITE(88408)); ({ const Value t129505[] = {Value(function(w9411, "", 1, {x_60257, P15_60259, z_60258}, 2))}; invoke(t129504, NM(380), SITE(88409), t129505, uint32_t(1)); }); }); truthy(t129506) ? t129506 : null; });
}
// water 41210
Value w9503(const Call& c) { Globals& G = *now_; (void)c;     Value K_60831 = c[0]; Value a2_60832 = c[1]; Value x_60833 = c[2]; Value y_60834 = c[3]; Value m3_60835 = c[4]; 
Value P15_60836 = ({ const Value t130408[] = {K_60831, a2_60832, x_60833, y_60834, m3_60835}; call(G.pen2_1427, undefined, t130408, uint32_t(5)); }); Value u_60837 = ({ const Value t130409[] = {Value((num(get(a2_60832, NM(152), SITE(88915))) / 0.5))}; call(G.clamp6_1409, undefined, t130409, uint32_t(1)); });
(void)({ const Value t130410 = get(K_60831, NM(159), SITE(88916)); invoke(t130410, NM(35), SITE(88917), nullptr, uint32_t(0)); });
(void)({ const Value t130411 = get(K_60831, NM(159), SITE(88918)); const Value t130413 = get(t130411, NM(30), SITE(88919)); const double t130414 = (num(t130413) * (1.0 - num(({ const Value t130415[] = {Value(((num(get(a2_60832, NM(152), SITE(88920))) - 0.4) / 0.4))}; call(G.clamp6_1409, undefined, t130415, uint32_t(1)); })))); set(t130411, NM(30), Value(t130414), SITE(88921)); t130414; });
{ double i_60838 = 0.0;
for (; (i_60838 < 12.0); (i_60838 = (i_60838 + 1.0))) {
(void)({ const Value t130417 = P15_60836; ({ const Value t130418[] = {Value((0.1 + (num(u_60837) * (1.4 + (Jmod(i_60838, 4.0) * 0.2))))), Value(({ double t130420 = ({ double t130419 = (1.0 + (0.5 * num(u_60837))); (t130419 - ((1.6 * num(u_60837)) * num(u_60837))); }); (t130420 + (Jmod(i_60838, 5.0) * 0.1)); })), Value(0.05), ({ const Value t130421 = K_60831; ({ const Value t130422[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t130421, NM(262), SITE(88922), t130422, uint32_t(2)); }); }), Value(false)}; invoke(t130417, NM(261), SITE(88923), t130418, uint32_t(5)); }); });
} }
(void)({ const Value t130423 = get(K_60831, NM(159), SITE(88924)); invoke(t130423, NM(40), SITE(88925), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 41357
Value w9520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60941 = c[0]; 
return ({ const Value t130680 = get(self, NM(203), SITE(89155)); ({ const Value t130681[] = {Value(function(w9521, "", 1, {K_60941}, 2))}; invoke(t130680, NM(16), SITE(89156), t130681, uint32_t(1)); }); });
}
// function 42454
Value w9546(const Call& c) { Globals& G = *now_; (void)c;   const double s2_61073 = num(c.fn->held_()[0]);  Value q3_61078 = c[0]; 
return Value((((!equal(get(q3_61078, NM(57), SITE(89525)), TX(204)) && !equal(get(q3_61078, NM(57), SITE(89526)), TX(228))) && !equal(get(q3_61078, NM(57), SITE(89527)), TX(208))) || (equal(get(q3_61078, NM(57), SITE(89528)), TX(228)) && (std::fabs(({ double t131217 = (num(get(q3_61078, NM(78), SITE(89529))) - s2_61073); (t131217 + G.SIGN2_1455); })) < 40.0))));
}
// herd 42516
Value w9554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_61128 = c[0]; Value dt_61129 = c[1]; Value s2_61130 = c[2]; Value v_61131 = c[3]; Value len2_61132 = c[4]; Value cars6_61133 = c[5]; Value honk_61134 = c[6]; 
(void)({ const Value t131299 = g_61128; const Value t131301 = get(t131299, NM(152), SITE(89609)); const Value t131302 = add(t131301, dt_61129); set(t131299, NM(152), t131302, SITE(89610)); t131302; });
const Value t131303 = g_61128; needObject(t131303); Value K_61135 = get(t131303, NM(1029), SITE(89611)); double d_61136 = ({ double t131305 = ({ Value t131304 = get(g_61128, NM(78), SITE(89612)); (num(t131304) - num(get(g_61128, NM(370), SITE(89613)))); }); (t131305 - num(add(s2_61130, Value((num(len2_61132) / 2.0))))); });
if ((((std::fabs(d_61136) < 60.0) && (std::fabs(num(v_61131)) < 4.0)) || less(get(g_61128, NM(152), SITE(89614)), Value(150.0), 1))) {
(void)({ const bool t131306 = true; set(g_61128, NM(2074), Value(t131306), SITE(89615)); t131306; });
}
if (truthy(({ const Value t131307 = honk_61134; !truthy(t131307) ? t131307 : Value((std::fabs((num(get(g_61128, NM(78), SITE(89616))) - num(s2_61130))) < 160.0)); }))) {
(void)({ const bool t131309 = ({ const bool t131308 = true; set(g_61128, NM(1063), Value(t131308), SITE(89617)); t131308; }); set(g_61128, NM(2074), Value(t131309), SITE(89618)); t131309; });
}
if (truthy(get(g_61128, NM(2074), SITE(89619)))) {
(void)({ const Value t131310 = g_61128; const Value t131312 = get(t131310, NM(2075), SITE(89620)); const Value t131313 = add(t131312, Value((num(dt_61129) * (truthy(({ const Value t131314 = get(g_61128, NM(1063), SITE(89622)); !truthy(t131314) ? t131314 : honk_61134; })) ? 3.0 : (truthy(get(g_61128, NM(1063), SITE(89621))) ? 1.6 : 1.0))))); set(t131310, NM(2075), t131313, SITE(89623)); t131313; });
}
Value soon2_61137 = Value(function(w9555, "soon2", 2, {s2_61130, v_61131, len2_61132, cars6_61133, self}, 2));
double left_61138 = 0.0; bool ours3_61139 = false; bool other2_61140 = false;
Value all6_61141 = get(g_61128, NM(203), SITE(89624));
for (Walk t131315(all6_61141); t131315.next();) { Value q2_61151 = t131315.now();
{
Value want_61152 = (equal(get(q2_61151, NM(1060), SITE(89630)), TX(6820)) ? get(q2_61151, NM(138), SITE(89625)) : ((equal(get(q2_61151, NM(1060), SITE(89628)), TX(2826)) || equal(get(q2_61151, NM(1060), SITE(89629)), TX(3317))) ? get(q2_61151, NM(964), SITE(89626)) : get(q2_61151, NM(926), SITE(89627)))); double lane3_61153 = (({ double t131319 = std::fabs(({ Value t131318 = get(q2_61151, NM(138), SITE(89632)); (num(t131318) - G.OURS2_1453); })); (t131319 < G.CLEAR3_1456); }) ? 1.0 : (({ double t131317 = std::fabs(({ Value t131316 = get(q2_61151, NM(138), SITE(89631)); (num(t131316) - G.THEIRS_1454); })); (t131317 < G.CLEAR3_1456); }) ? 2.0 : 0.0));
Value fast_61154 = Value(({ Value t131321 = get(K_61135, NM(141), SITE(89633)); (num(t131321) * (truthy(({ const bool t131320 = equal(get(q2_61151, NM(1060), SITE(89634)), TX(2826)); !t131320 ? Value(t131320) : get(g_61128, NM(1063), SITE(89635)); })) ? 2.1 : 1.0)); })); Value goal_61155 = want_61152;
if (((equal(get(q2_61151, NM(1060), SITE(89636)), TX(6820)) && ({ Value t131322 = get(g_61128, NM(152), SITE(89637)); less(t131322, get(q2_61151, NM(54), SITE(89638)), 1); })) && !truthy(get(g_61128, NM(2074), SITE(89639))))) {
(void)({ const Value t131323 = TX(1449); set(q2_61151, NM(1060), t131323, SITE(89640)); t131323; });
}
if ((equal(get(q2_61151, NM(1060), SITE(89641)), TX(1449)) && (std::fabs(({ Value t131324 = get(q2_61151, NM(138), SITE(89642)); (num(t131324) - num(get(q2_61151, NM(926), SITE(89643)))); })) < 0.15))) {
(void)({ const Value t131325 = TX(70); set(q2_61151, NM(1060), t131325, SITE(89644)); t131325; });
}
if (((({ Value t131326 = get(g_61128, NM(2075), SITE(89645)); less(t131326, get(q2_61151, NM(958), SITE(89646)), 1); }) && !equal(get(q2_61151, NM(1060), SITE(89647)), TX(3317))) && (!equal(get(q2_61151, NM(1060), SITE(89648)), TX(6820)) || less(get(g_61128, NM(130), SITE(89649)), Value(0.0), 0)))) {
(void)({ const Value t131327 = TX(2826); set(q2_61151, NM(1060), t131327, SITE(89650)); t131327; });
}
if ((equal(get(q2_61151, NM(1060), SITE(89651)), TX(2826)) && (std::fabs(({ Value t131328 = get(q2_61151, NM(138), SITE(89652)); (num(t131328) - num(get(q2_61151, NM(964), SITE(89653)))); })) < 0.2))) {
(void)({ const Value t131329 = TX(3317); set(q2_61151, NM(1060), t131329, SITE(89654)); t131329; });
}
Value a2_61156 = (({ double t131332 = std::fabs(({ Value t131331 = get(q2_61151, NM(138), SITE(89656)); (num(t131331) - G.OURS2_1453); })); (t131332 < (G.CLEAR3_1456 + 1.2)); }) ? ({ const Value t131330[] = {get(q2_61151, NM(113), SITE(89655)), Value(true)}; call(soon2_61137, undefined, t131330, uint32_t(2)); }) : Value(99.0)); Value b_61157 = (({ double t131335 = std::fabs(({ Value t131334 = get(q2_61151, NM(138), SITE(89658)); (num(t131334) - G.THEIRS_1454); })); (t131335 < (G.CLEAR3_1456 + 1.2)); }) ? ({ const Value t131333[] = {get(q2_61151, NM(113), SITE(89657)), Value(false)}; call(soon2_61137, undefined, t131333, uint32_t(2)); }) : Value(99.0));
(void)({ const double t131336 = 0.0; set(q2_61151, NM(2845), Value(t131336), SITE(89659)); t131336; });
if (truthy(({ const bool t131338 = (Jmin(num(a2_61156), num(b_61157)) < 2.4); !t131338 ? Value(t131338) : ({ const double t131337 = lane3_61153; truthy(t131337) ? Value(t131337) : get(q2_61151, NM(1058), SITE(89660)); }); }))) {
{
(void)({ const double t131339 = 1.0; set(q2_61151, NM(2845), Value(t131339), SITE(89661)); t131339; });
(void)(fast_61154 = get(K_61135, NM(361), SITE(89662)));
if (!truthy(get(q2_61151, NM(1058), SITE(89663)))) {
{
double T5_61162 = Jmin(num(a2_61156), num(b_61157));
(void)({ const Value t131344 = element(({ const Value t131342 = listed({Value((({ double t131340 = G.OURS2_1453; (t131340 - G.CLEAR3_1456); }) - 0.6)), Value(G.MID_1457), Value((({ double t131341 = G.THEIRS_1454; (t131341 + G.CLEAR3_1456); }) + 0.5))}); ({ const Value t131343[] = {Value(function(w9558, "", 2, {q2_61151, a2_61156, b_61157, K_61135, Value(T5_61162)}, 2))}; invoke(t131342, NM(68), SITE(89664), t131343, uint32_t(1)); }); }), 0.0); set(q2_61151, NM(533), t131344, SITE(89665)); t131344; });
}
}
(void)(goal_61155 = get(q2_61151, NM(533), SITE(89666)));
(void)({ const double t131345 = 1.6; set(q2_61151, NM(1058), Value(t131345), SITE(89667)); t131345; });
}
} else {
if (truthy(get(q2_61151, NM(1058), SITE(89668)))) {
(void)(goal_61155 = get(q2_61151, NM(138), SITE(89669)));
} else {
if (({ Value t131346 = goal_61155; !equal(t131346, get(q2_61151, NM(138), SITE(89670))); })) {
{
double into2_61167 = (({ Value t131347 = goal_61155; less(t131347, get(q2_61151, NM(138), SITE(89671)), 1); }) ? 1.0 : (-1.0)); double stop1_61168 = ({ double t131348 = G.OURS2_1453; (t131348 - (into2_61167 * (G.CLEAR3_1456 + 0.4))); }); double stop2_61169 = ({ double t131349 = G.THEIRS_1454; (t131349 - (into2_61167 * (G.CLEAR3_1456 + 0.1))); });
if (!truthy(lane3_61153)) {
{
if (((((((num(get(q2_61151, NM(138), SITE(89672))) - stop1_61168) * into2_61167) <= 0.05) && (((num(goal_61155) - stop1_61168) * into2_61167) > 0.0)) && (std::fabs((num(get(q2_61151, NM(138), SITE(89673))) - stop1_61168)) < 0.5)) && less(({ const Value t131350[] = {get(q2_61151, NM(113), SITE(89674)), Value(true)}; call(soon2_61137, undefined, t131350, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61155 = get(q2_61151, NM(138), SITE(89675)));
}
if ((((into2_61167 < 0.0) && (std::fabs((num(get(q2_61151, NM(138), SITE(89676))) - stop2_61169)) < 0.5)) && less(({ const Value t131351[] = {get(q2_61151, NM(113), SITE(89677)), Value(false)}; call(soon2_61137, undefined, t131351, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61155 = get(q2_61151, NM(138), SITE(89678)));
}
}
}
}
}
}
}
(void)({ const double t131353 = Jmax(0.0, (num(({ const Value t131352 = get(q2_61151, NM(1058), SITE(89679)); truthy(t131352) ? t131352 : Value(0.0); })) - num(dt_61129))); set(q2_61151, NM(1058), Value(t131353), SITE(89680)); t131353; });
double dz_61158 = ({ Value t131354 = goal_61155; (num(t131354) - num(get(q2_61151, NM(138), SITE(89681)))); }); double st4_61159 = Jmin(std::fabs(dz_61158), (({ Value t131355 = fast_61154; (num(t131355) * (truthy(get(q2_61151, NM(2845), SITE(89682))) ? 1.0 : 0.72)); }) * num(dt_61129)));
(void)({ const Value t131356 = q2_61151; const Value t131358 = get(t131356, NM(138), SITE(89683)); const Value t131359 = add(t131358, Value((Jsign(dz_61158) * st4_61159))); set(t131356, NM(138), t131359, SITE(89684)); t131359; });
bool on13_61160 = (st4_61159 > 0.00001);
if (on13_61160) {
{
double x_61170 = (truthy(get(q2_61151, NM(2845), SITE(89685))) ? (0.35 * st4_61159) : (0.9 * st4_61159));
(void)({ const Value t131360 = q2_61151; const Value t131362 = get(t131360, NM(113), SITE(89686)); const Value t131363 = add(t131362, Value((num(get(q2_61151, NM(144), SITE(89687))) * x_61170))); set(t131360, NM(113), t131363, SITE(89688)); t131363; });
(void)({ const Value t131364 = q2_61151; const Value t131366 = get(t131364, NM(264), SITE(89689)); const Value t131367 = add(t131366, Value((st4_61159 + x_61170))); set(t131364, NM(264), t131367, SITE(89690)); t131367; });
(void)({ const Value t131370 = ({ const Value t131369 = get(q2_61151, NM(2845), SITE(89691)); truthy(t131369) ? t131369 : ({ const Value t131368 = get(g_61128, NM(1063), SITE(89692)); !truthy(t131368) ? t131368 : get(K_61135, NM(1061), SITE(89693)); }); }); set(q2_61151, NM(361), t131370, SITE(89694)); t131370; });
}
}
(void)({ const double t131372 = (truthy(({ const bool t131371 = on13_61160; !t131371 ? Value(t131371) : dt_61129; })) ? (st4_61159 / num(dt_61129)) : 0.0); set(q2_61151, NM(187), Value(t131372), SITE(89695)); t131372; });
(void)({ const bool t131373 = on13_61160; set(q2_61151, NM(131), Value(t131373), SITE(89696)); t131373; });
(void)({ const double t131376 = (truthy(get(q2_61151, NM(2845), SITE(89699))) ? Jmin(1.0, num(({ Value t131374 = get(q2_61151, NM(679), SITE(89697)); add(t131374, Value((num(dt_61129) * 7.0))); }))) : Jmax(0.0, ({ Value t131375 = get(q2_61151, NM(679), SITE(89698)); (num(t131375) - (num(dt_61129) * 4.0)); }))); set(q2_61151, NM(679), Value(t131376), SITE(89700)); t131376; });
if (!equal(get(q2_61151, NM(1060), SITE(89701)), TX(3317))) {
(left_61138 = (left_61138 + 1.0));
}

if (f9559(G.OURS2_1453, q2_61151)) {
(void)(ours3_61139 = true);
}
if (f9559(G.THEIRS_1454, q2_61151)) {
(void)(other2_61140 = true);
}
}
}
if (truthy(get(g_61128, NM(1692), SITE(89702)))) {
{
Value m3_61172 = get(g_61128, NM(1692), SITE(89703)); double last4_61173 = (num(({ const Value t131377 = global(NM(14), SITE(89704)); ({ Arr* t131378 = array(1); spread(t131378, ({ const Value t131379 = all6_61141; ({ const Value t131380[] = {Value(function(w9560, "", 1, {}, 2))}; invoke(t131379, NM(16), SITE(89705), t131380, uint32_t(1)); }); })); const Value t131378r = invoke(t131377, NM(251), SITE(89706), t131378->a, uint32_t(t131378->n)); keep(t131378); t131378r; }); })) - 1.6); Value z_61174 = (truthy(get(g_61128, NM(2074), SITE(89711))) ? ({ const Value t131381[] = {Value((num(({ const Value t131382 = global(NM(14), SITE(89707)); ({ Arr* t131383 = array(1); spread(t131383, ({ const Value t131384 = all6_61141; ({ const Value t131385[] = {Value(function(w9561, "", 1, {}, 2))}; invoke(t131384, NM(16), SITE(89708), t131385, uint32_t(1)); }); })); const Value t131383r = invoke(t131382, NM(251), SITE(89709), t131383->a, uint32_t(t131383->n)); keep(t131383); t131383r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_255, undefined, t131381, uint32_t(3)); }) : get(m3_61172, NM(138), SITE(89710))); Value zz_61175 = ((({ double t131386 = std::fabs((num(z_61174) - G.OURS2_1453)); (t131386 < G.CLEAR3_1456); }) && less(({ const Value t131387[] = {Value(last4_61173), Value(true)}; call(soon2_61137, undefined, t131387, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_61174); Value dz_61176 = ({ const Value t131388[] = {Value((num(zz_61175) - num(get(m3_61172, NM(138), SITE(89712))))), Value(((-3.0) * num(dt_61129))), Value((3.0 * num(dt_61129)))}; call(G.clamp4_255, undefined, t131388, uint32_t(3)); }); Value dx_61177 = ({ const Value t131389[] = {Value((last4_61173 - num(get(m3_61172, NM(113), SITE(89713))))), Value(((-1.4) * num(dt_61129))), Value((1.4 * num(dt_61129)))}; call(G.clamp4_255, undefined, t131389, uint32_t(3)); });
(void)({ const Value t131390 = m3_61172; const Value t131392 = get(t131390, NM(138), SITE(89714)); const Value t131393 = add(t131392, dz_61176); set(t131390, NM(138), t131393, SITE(89715)); t131393; });
(void)({ const Value t131394 = m3_61172; const Value t131396 = get(t131394, NM(113), SITE(89716)); const Value t131397 = add(t131396, dx_61177); set(t131394, NM(113), t131397, SITE(89717)); t131397; });
(void)({ const Value t131398 = m3_61172; const Value t131400 = get(t131398, NM(264), SITE(89718)); const Value t131401 = add(t131400, Value((std::fabs(num(dz_61176)) + std::fabs(num(dx_61177))))); set(t131398, NM(264), t131401, SITE(89719)); t131401; });
(void)({ const bool t131402 = ((std::fabs(num(dz_61176)) + std::fabs(num(dx_61177))) > (0.2 * num(dt_61129))); set(m3_61172, NM(131), Value(t131402), SITE(89720)); t131402; });
if ((std::fabs(({ Value t131403 = get(m3_61172, NM(138), SITE(89721)); (num(t131403) - G.OURS2_1453); })) < 1.8)) {
(void)(ours3_61139 = true);
}
}
}
(void)({ const double t131404 = left_61138; set(g_61128, NM(12), Value(t131404), SITE(89722)); t131404; });
(void)({ const bool t131405 = ours3_61139; set(g_61128, NM(135), Value(t131405), SITE(89723)); t131405; });
(void)({ const bool t131406 = other2_61140; set(g_61128, NM(1628), Value(t131406), SITE(89724)); t131406; });
if (!truthy(left_61138)) {
(void)({ const bool t131407 = true; set(g_61128, NM(498), Value(t131407), SITE(89725)); t131407; });
}
return undefined;
}
// other 44337
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value i_61437 = c[0]; Value t131883 = c[1]; if (t131883.undef()) t131883 = Value(0.0); Value id_61438 = t131883; Value t131884 = c[2]; if (t131884.undef()) t131884 = ({ const Value t131885[] = {i_61437}; call(G.worn_1512, undefined, t131885, uint32_t(1)); }); Value not_61439 = t131884; 
Value l_61440 = element(G.PAINTS_1500, i_61437); Value own9_61441 = ({ Value t131887; t131887 = ({ const Value t131888 = element(G.KNOWN2_1515, id_61438); if (t131888.none()) goto L131886; element(t131888, i_61437); }); L131886: t131887; });
if (!looseEqual(own9_61441, null)) {
return element(l_61440, own9_61441);
}
double n3_61442 = ({ double t131890 = std::fabs((({ double t131889 = (num(id_61438) * 7.0); (t131889 + (num(i_61437) * 3.0)); }) + 1.0)); Jmod(t131890, num(lengthOf(l_61440, SITE(90015)))); });
if (equal(element(l_61440, n3_61442), not_61439)) {
(void)(n3_61442 = ({ double t131891 = (n3_61442 + 1.0); Jmod(t131891, num(lengthOf(l_61440, SITE(90016)))); }));
}
return element(l_61440, n3_61442);
}
// function 47563
Value w9665(const Call& c) { (void)c;     Value a2_61603 = c[0]; 
return element(a2_61603, 0.0);
}
// vivid 47598
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61644 = c[0]; 
return ({ const Value t132352 = G.VIV_1571; const Value t132353 = h4_61644; Value t132351 = element(t132352, t132353); if (t132351.none()) { t132351 = ({ const Value t132354 = Value(function(w9689, "", 0, {h4_61644}, 2)); call(t132354, undefined, nullptr, uint32_t(0)); }); put(t132352, t132353, t132351); } t132351; });
}
// pen 48953
Value w9715(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1824;
}
// h4 49173
Value w9812(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61805 = c.fn->held_()[0];  Value e_61811 = c[0]; 
return ({ const Value t132688 = self; ({ const Value t132689[] = {add(Value(40.0), e_61811), get(k_61805, NM(140), SITE(90479))}; invoke(t132688, NM(202), SITE(90480), t132689, uint32_t(2)); }); });
}
// lanes2 49234
Value f9836(Value X_61900, Value w_61844) { Globals& G = *now_; 
Value q2_61901 = ({ const Value t132861 = w_61844; ({ const Value t132862[] = {X_61900}; invoke(t132861, NM(146), SITE(90582), t132862, uint32_t(1)); }); });
return listed({({ const Value t132863[] = {q2_61901, Value(1.0)}; call(G.lanesOf_275, undefined, t132863, uint32_t(2)); }), ({ const Value t132864[] = {q2_61901, Value((-1.0))}; call(G.lanesOf_275, undefined, t132864, uint32_t(2)); }), q2_61901});
}
// skin 49717
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     const Value t133402 = c[0]; needObject(t133402); Value S37_62239 = get(t133402, NM(645), SITE(90709)); Value Z6_62240 = get(t133402, NM(667), SITE(90710)); Value C6_62241 = get(t133402, NM(566), SITE(90711)); Value seed2_62242 = c[1]; Value ph_62243 = c[2]; const Value t133403 = c[3]; needObject(t133403); Value t133404 = get(t133403, NM(208), SITE(90712)); if (t133404.undef()) t133404 = Value(0.06); Value foot8_62244 = t133404; Value t133405 = get(t133403, NM(1316), SITE(90713)); if (t133405.undef()) t133405 = Value(1.0); Value crisp_62245 = t133405; Value t133406 = get(t133403, NM(2165), SITE(90714)); if (t133406.undef()) t133406 = Value(0.0); Value torn_62246 = t133406; Value t133407 = get(t133403, NM(223), SITE(90715)); if (t133407.undef()) t133407 = Value(0.5); Value dark5_62247 = t133407; Value t133408 = get(t133403, NM(454), SITE(90716)); if (t133408.undef()) t133408 = Value(0.5); Value high4_62248 = t133408; Value t133409 = get(t133403, NM(118), SITE(90717)); if (t133409.undef()) t133409 = Value(0.024); Value base10_62249 = t133409; Value t133410 = get(t133403, NM(520), SITE(90718)); if (t133410.undef()) t133410 = Value(0.0); Value hazy2_62250 = t133410; 
Value ox_62251 = ({ const Value t133411[] = {seed2_62242, Value(1.0)}; call(G.hash_259, undefined, t133411, uint32_t(2)); }); Value oy_62252 = ({ Value t133413 = ({ const Value t133412[] = {seed2_62242, Value(2.0)}; call(G.hash_259, undefined, t133412, uint32_t(2)); }); add(t133413, Value((num(ph_62243) * 0.012))); });
return Value(function(w9900, "", 3, {S37_62239, ox_62251, oy_62252, foot8_62244, torn_62246, crisp_62245, base10_62249, hazy2_62250, Z6_62240, dark5_62247, high4_62248, C6_62241}, 2));
}
// relight 50850
static Sleeper g9974(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t134384(({ Arr* t134385 = array(1); spread(t134385, ({ const Value t134386 = get(self, NM(466), SITE(91015)); invoke(t134386, NM(1329), SITE(91016), nullptr, uint32_t(0)); })); Value{t134385}; })); t134384.next();) { Value q2_62880 = t134384.now();
{
if ((((!truthy(get(q2_62880, NM(125), SITE(91017))) || !truthy(get(q2_62880, NM(719), SITE(91018)))) || ({ Value t134387 = get(q2_62880, NM(2953), SITE(91019)); !equal(t134387, get(self, NM(145), SITE(91020))); })) || !truthy(get(q2_62880, NM(241), SITE(91021))))) {
continue;
}
(void)({ const Value t134388 = made(SHAPE(1597), {q2_62880, Value(0.0)}); set(self, NM(2946), t134388, SITE(91022)); t134388; });
(void)({ const Value t134389 = self; ({ const Value t134390[] = {q2_62880}; invoke(t134389, NM(268), SITE(91023), t134390, uint32_t(1)); }); });
Value h4_62881 = get(self, NM(1777), SITE(91024)); Value now4_62882 = ({ Arr* t134391 = array(6); spread(t134391, ({ const Value t134392 = get(self, NM(2949), SITE(91025)); ({ const Value t134393[] = {Value(function(w9975, "", 2, {}, 2))}; invoke(t134392, NM(53), SITE(91026), t134393, uint32_t(1)); }); })); t134391->push(Value((90.0 * num(get(h4_62881, NM(1179), SITE(91027)))))); t134391->push(Value((90.0 * num(get(h4_62881, NM(1180), SITE(91028)))))); t134391->push(Value((90.0 * num(get(h4_62881, NM(1181), SITE(91029)))))); t134391->push(Value((200.0 * num(get(h4_62881, NM(671), SITE(91030)))))); t134391->push(Value((200.0 * num(get(h4_62881, NM(1182), SITE(91031)))))); Value{t134391}; });
if (truthy(({ const Value t134398 = ({ const Value t134395 = get(q2_62880, NM(2955), SITE(91032)); !truthy(t134395) ? t134395 : Value(({ Value t134394 = get(get(q2_62880, NM(2955), SITE(91033)), NM(328), SITE(91034)); equal(t134394, get(q2_62880, NM(125), SITE(91035))); })); }); !truthy(t134398) ? t134398 : ({ const Value t134396 = now4_62882; ({ const Value t134397[] = {Value(function(w9976, "", 2, {q2_62880}, 2))}; invoke(t134396, NM(330), SITE(91036), t134397, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t134399 = null; set(self, NM(2946), t134399, SITE(91037)); t134399; });
continue;
}
}
(void)({ const Value t134400 = now4_62882; set(q2_62880, NM(2955), t134400, SITE(91038)); t134400; });
(void)({ const Value t134401 = get(q2_62880, NM(125), SITE(91039)); set(now4_62882, NM(328), t134401, SITE(91040)); t134401; });
Value img_62883 = ({ const Value t134402 = self; ({ const Value t134403[] = {q2_62880}; invoke(t134402, NM(743), SITE(91041), t134403, uint32_t(1)); }); });
if (truthy(img_62883)) {
{
(void)({ const Value t134404[] = {get(q2_62880, NM(125), SITE(91042)), get(q2_62880, NM(126), SITE(91043)), Value(0.0), get(img_62883, NM(673), SITE(91044)), get(self, NM(2949), SITE(91045)), get(self, NM(1777), SITE(91046)), Value(0.0), Value(({ Value t134405 = get(q2_62880, NM(663), SITE(91047)); (num(t134405) * num(get(q2_62880, NM(1191), SITE(91048)))); }))}; call(G.tint3_6594, undefined, t134404, uint32_t(8)); });
(void)({ const Value t134406 = self; ({ const Value t134407[] = {q2_62880, made(SHAPE(1598), {q2_62880, img_62883, get(get(self, NM(2946), SITE(91049)), NM(145), SITE(91050)), Value(0.0)})}; invoke(t134406, NM(1077), SITE(91051), t134407, uint32_t(2)); }); });
}
}
(void)({ const Value t134408 = null; set(self, NM(2946), t134408, SITE(91052)); t134408; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9974(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9974(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paper 50948
Value w9979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62904 = c[0]; 
Value id_62905 = ({ double t134499 = (num(get(q2_62904, NM(663), SITE(91183))) * 1000.0); add(Value(t134499), get(q2_62904, NM(1191), SITE(91184))); });
Value m3_62906 = ({ const Value t134500 = get(self, NM(1727), SITE(91185)); ({ const Value t134501[] = {id_62905}; invoke(t134500, NM(196), SITE(91186), t134501, uint32_t(1)); }); });
if (!truthy(get(q2_62904, NM(719), SITE(91187)))) {
{
Value e_62907 = ({ Value t134502 = get(q2_62904, NM(663), SITE(91188)); f1806(t134502, get(q2_62904, NM(1191), SITE(91189)), undefined, undefined); });
(void)({ const Value t134503 = get(e_62907, NM(719), SITE(91190)); set(q2_62904, NM(719), t134503, SITE(91191)); t134503; });
(void)({ const Value t134504 = get(e_62907, NM(265), SITE(91192)); set(q2_62904, NM(265), t134504, SITE(91193)); t134504; });
(void)({ const bool t134505 = true; set(q2_62904, NM(1309), Value(t134505), SITE(91194)); t134505; });
}
}
if (!truthy(m3_62906)) {
{
if (less(get(get(self, NM(1727), SITE(91195)), NM(197), SITE(91196)), Value(8.0), 1)) {
(void)({ const Value t134506 = get(self, NM(1727), SITE(91197)); invoke(t134506, NM(198), SITE(91198), nullptr, uint32_t(0)); });
}
(void)(m3_62906 = ({ Value t134508; t134508 = ({ const Value t134509 = get(q2_62904, NM(265), SITE(91199)); const Value t134510 = get(t134509, NM(672), SITE(91200)); if (t134510.none()) goto L134507; ({ const Value t134511[] = {get(q2_62904, NM(663), SITE(91201)), get(q2_62904, NM(1191), SITE(91202))}; call(t134510, t134509, t134511, uint32_t(2)); }); }); L134507: t134508; }));
if (!truthy(({ Value t134513; t134513 = ({ const Value t134514 = m3_62906; if (t134514.none()) goto L134512; get(t134514, NM(673), SITE(91203)); }); L134512: t134513; }))) {
return null;
}
(void)({ const Value t134515 = get(self, NM(1727), SITE(91204)); ({ const Value t134516[] = {id_62905, m3_62906}; invoke(t134515, NM(199), SITE(91205), t134516, uint32_t(2)); }); });
}
}
return m3_62906;
}
// when 52045
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63214 = c[0]; 
return ({ const Value t135628[] = {get(q2_63214, NM(151), SITE(92193)), Value(0.55), Value(0.9)}; call(G.ease_258, undefined, t135628, uint32_t(3)); });
}
// P15 52448
Value w10073(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63391 = c.fn->held_()[0]; const Value y_63392 = c.fn->held_()[1];  Value col_63414 = c[0]; Value a2_63415 = c[1]; 
return ({ const Value t136264 = self; ({ const Value t136265[] = {K_63391, get(y_63392, NM(138), SITE(92697)), col_63414, a2_63415}; invoke(t136264, NM(296), SITE(92698), t136265, uint32_t(4)); }); });
}
// breath 52744
Value w10090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63469 = c[0]; Value x_63470 = c[1]; Value y_63471 = c[2]; Value m3_63472 = c[3]; Value d_63473 = c[4]; Value seed2_63474 = c[5]; Value t136676 = c[6]; if (t136676.undef()) t136676 = Value(1.0); Value big3_63475 = t136676; 
if (less(m3_63472, Value(6.0), 0)) {
return undefined;
}
double T5_63476 = 3.4; double u_63477 = Jmod(num(({ double t136678 = (num(get(K_63469, NM(153), SITE(92972))) / T5_63476); add(Value(t136678), ({ const Value t136677[] = {Value(double(i32(num(seed2_63474)) | i32(0.0))), Value(7.0)}; call(G.hash_259, undefined, t136677, uint32_t(2)); })); })), 1.0); double a2_63478 = ({ double t136683 = ({ double t136681 = ((1.0 - num(({ const Value t136679[] = {get(get(K_63469, NM(150), SITE(92973)), NM(134), SITE(92974)), Value((-3.0)), Value(3.0)}; call(G.ease_258, undefined, t136679, uint32_t(3)); }))) * 0.95); (t136681 * num(({ const Value t136680[] = {Value(u_63477), Value(0.0), Value(0.08)}; call(G.ease_258, undefined, t136680, uint32_t(3)); }))); }); (t136683 * (1.0 - num(({ const Value t136682[] = {Value(u_63477), Value(0.2), Value(0.7)}; call(G.ease_258, undefined, t136682, uint32_t(3)); })))); });
if ((a2_63478 < 0.02)) {
return undefined;
}
(void)({ const Value t136684 = get(self, NM(187), SITE(92975)); ({ const Value t136685[] = {get(K_63469, NM(159), SITE(92976)), Value(({ Value t136686 = add(x_63470, Value((((num(d_63473) * (0.12 + (0.9 * u_63477))) * num(m3_63472)) * num(big3_63475)))); (num(t136686) - (((num(get(get(K_63469, NM(150), SITE(92977)), NM(301), SITE(92978))) * 0.05) * u_63477) * num(m3_63472))); })), Value((num(y_63471) - ((0.35 * u_63477) * num(m3_63472)))), Value((((0.12 + (0.55 * u_63477)) * num(m3_63472)) * num(big3_63475))), Value((((0.09 + (0.34 * u_63477)) * num(m3_63472)) * num(big3_63475))), ({ const Value t136687 = K_63469; ({ const Value t136688[] = {get(get(K_63469, NM(191), SITE(92979)), NM(302), SITE(92980)), get(K_63469, NM(1064), SITE(92981)), Value(0.85)}; invoke(t136687, NM(263), SITE(92982), t136688, uint32_t(3)); }); }), Value(a2_63478)}; invoke(t136684, NM(895), SITE(92983), t136685, uint32_t(7)); }); });
return undefined;
}
// function 53298
Value w10144(const Call& c) { (void)c;     Value a2_63859 = c[0]; Value b_63860 = c[1]; 
return add(a2_63859, b_63860);
}
// some2 53348
double f10148(Value X_63883, Value world_63839) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t137614[] = {get(world_63839, NM(136), SITE(93799)), Value(2116.0), Value(Jround(num(X_63883)))}; call(G.hash_259, undefined, t137614, uint32_t(3)); }))));
}
Value w10148(const Call& c) { (void)c; const Value world_63839 = c.fn->held_()[0]; return Value(f10148(c[0], world_63839)); }
// plan 54991
Value w10318(const Call& c) { (void)c;     Value i_64978 = c[0]; Value wide4_64979 = c[1]; Value G17_64980 = c[2]; 
return made(SHAPE(1626), {Value(array()), Value(object()), get(G17_64980, NM(159), SITE(95312)), Value((num(get(G17_64980, NM(159), SITE(95313))) - 2.3)), add(get(G17_64980, NM(159), SITE(95314)), Value(2.3)), add(get(G17_64980, NM(159), SITE(95315)), Value(2.6)), add(get(G17_64980, NM(159), SITE(95316)), Value(0.5))});
}
// key 55092
Value w10332(const Call& c) { (void)c;      
return TX(7368);
}
// lab 56444
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65342 = c[0]; 
Value r_65343 = ({ const Value t140448[] = {element(c2_65342, 0.0)}; call(G.lin1_1883, undefined, t140448, uint32_t(1)); }); Value g_65344 = ({ const Value t140449[] = {element(c2_65342, 1.0)}; call(G.lin1_1883, undefined, t140449, uint32_t(1)); }); Value b_65345 = ({ const Value t140450[] = {element(c2_65342, 2.0)}; call(G.lin1_1883, undefined, t140450, uint32_t(1)); }); double l_65346 = Jcbrt(({ double t140452 = ({ double t140451 = (0.4122214708 * num(r_65343)); (t140451 + (0.5363325363 * num(g_65344))); }); (t140452 + (0.0514459929 * num(b_65345))); })); double m3_65347 = Jcbrt(({ double t140454 = ({ double t140453 = (0.2119034982 * num(r_65343)); (t140453 + (0.6806995451 * num(g_65344))); }); (t140454 + (0.1073969566 * num(b_65345))); })); double s2_65348 = Jcbrt(({ double t140456 = ({ double t140455 = (0.0883024619 * num(r_65343)); (t140455 + (0.2817188376 * num(g_65344))); }); (t140456 + (0.6299787005 * num(b_65345))); }));
return listed({Value((((0.2104542553 * l_65346) + (0.793617785 * m3_65347)) - (0.0040720468 * s2_65348))), Value((((1.9779984951 * l_65346) - (2.428592205 * m3_65347)) + (0.4505937099 * s2_65348))), Value((((0.0259040371 * l_65346) + (0.7827717662 * m3_65347)) - (0.808675766 * s2_65348)))});
}
// constructor 56878
Value w10417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t140620 = 0.0; set(self, NM(125), Value(t140620), SITE(95811)); t140620; });
(void)({ const double t140621 = 0.0; set(self, NM(78), Value(t140621), SITE(95812)); t140621; });
(void)({ const double t140622 = 0.0; set(self, NM(152), Value(t140622), SITE(95813)); t140622; });
return self;
}
// kept4 57035
Value w10429(const Call& c) { (void)c;     Value K_65477 = c[0]; Value key7_65478 = c[1]; Value x_65479 = c[2]; Value y_65480 = c[3]; Value m3_65481 = c[4]; Value box10_65482 = c[5]; Value paint4_65483 = c[6]; Value mk_65484 = c[7]; 
return (truthy(get(K_65477, NM(682), SITE(95888))) ? ({ const Value t140723 = K_65477; ({ const Value t140724[] = {key7_65478, x_65479, y_65480, m3_65481, box10_65482, paint4_65483, mk_65484}; invoke(t140723, NM(682), SITE(95887), t140724, uint32_t(7)); }); }) : ({ const Value t140725[] = {K_65477, ({ const Value t140726[] = {K_65477}; call(mk_65484, undefined, t140726, uint32_t(1)); })}; call(paint4_65483, undefined, t140725, uint32_t(2)); }));
}
// branches 57840
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65898 = c[0]; Value wide4_65899 = c[1]; 
Value l_65900 = Value(array());
Box* n3_65901 = box(Value(0.0));

(void)f10487(0.0, 0.0, ((num(({ const Value t141581[] = {s2_65898, Value(1.0)}; call(G.hash_259, undefined, t141581, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_65900, wide4_65899, s2_65898, n3_65901);
double top3_65903 = num(({ const Value t141582 = global(NM(14), SITE(96462)); ({ Arr* t141583 = array(1); spread(t141583, ({ const Value t141584 = l_65900; ({ const Value t141585[] = {Value(function(w10488, "", 1, {}, 2))}; invoke(t141584, NM(16), SITE(96463), t141585, uint32_t(1)); }); })); const Value t141583r = invoke(t141582, NM(250), SITE(96464), t141583->a, uint32_t(t141583->n)); keep(t141583); t141583r; }); }));
return ({ const Value t141586 = l_65900; ({ const Value t141587[] = {Value(function(w10489, "", 1, {Value(top3_65903)}, 2))}; invoke(t141586, NM(16), SITE(96465), t141587, uint32_t(1)); }); });
}
// poly 57962
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65971 = c[0]; Value l_65972 = c[1]; Value X_65973 = c[2]; Value Y_65974 = c[3]; Value m3_65975 = c[4]; Value t141752 = c[5]; if (t141752.undef()) t141752 = Value(1.0); Value wide4_65976 = t141752; 
if (truthy(({ const bool t141755 = (equal(get(c2_65971, NM(338), SITE(96549)), Value(true)) && less(m3_65975, Value(2.0), 1)); !t141755 ? Value(t141755) : ({ const Value t141754 = ({ const Value t141753 = G.BEND_1990; truthy(t141753) ? t141753 : Value(!truthy(get(l_65972, NM(895), SITE(96550)))); }); truthy(t141754) ? t141754 : Value(less(m3_65975, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_65972, NM(228), SITE(96551)))) {
for (Walk t141756(get(l_65972, NM(228), SITE(96552))); t141756.next();) { Value q2_65977 = t141756.now();
(void)({ const Value t141757 = c2_65971; ({ const Value t141758[] = {q2_65977, X_65973, Y_65974, m3_65975, wide4_65976, G.BEND_1990}; invoke(t141757, NM(1375), SITE(96553), t141758, uint32_t(6)); }); });
}
} else {
(void)({ const Value t141759 = c2_65971; ({ const Value t141760[] = {l_65972, X_65973, Y_65974, m3_65975, wide4_65976, G.BEND_1990}; invoke(t141759, NM(1375), SITE(96554), t141760, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1990)) {
{
Value l1_65978 = ({ const Value t141761 = get(l_65972, NM(228), SITE(96555)); truthy(t141761) ? t141761 : listed({l_65972}); });
for (Walk t141762(l1_65978); t141762.next();) { Value l2_65979 = t141762.now();
{
(void)({ const Value t141763 = c2_65971; ({ const Value t141764[] = {add(X_65973, Value((({ double t141767 = (num(element(element(l2_65979, 0.0), 0.0)) * num(wide4_65976)); (t141767 + ({ double t141766 = ({ Value t141765 = G.BEND_1990; (num(t141765) * num(element(element(l2_65979, 0.0), 1.0))); }); (t141766 * num(element(element(l2_65979, 0.0), 1.0))); })); }) * num(m3_65975)))), Value((num(Y_65974) - (num(element(element(l2_65979, 0.0), 1.0)) * num(m3_65975))))}; invoke(t141763, NM(186), SITE(96556), t141764, uint32_t(2)); }); });
{ double i_65980 = 1.0;
for (; ({ double t141769 = i_65980; less(Value(t141769), lengthOf(l2_65979, SITE(96557)), 0); }); (i_65980 = (i_65980 + 1.0))) {
{
Value y_65981 = element(element(l2_65979, i_65980), 1.0);
(void)({ const Value t141770 = c2_65971; ({ const Value t141771[] = {add(X_65973, Value((({ double t141772 = (num(element(element(l2_65979, i_65980), 0.0)) * num(wide4_65976)); (t141772 + ((num(G.BEND_1990) * num(y_65981)) * num(y_65981))); }) * num(m3_65975)))), Value((num(Y_65974) - (num(y_65981) * num(m3_65975))))}; invoke(t141770, NM(185), SITE(96558), t141771, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_65972, NM(228), SITE(96559)))) {
{
for (Walk t141773(get(l_65972, NM(228), SITE(96560))); t141773.next();) { Value q2_65982 = t141773.now();
(void)({ const Value t141774[] = {c2_65971, q2_65982, X_65973, Y_65974, m3_65975, wide4_65976}; call(G.poly_1991, undefined, t141774, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t141775 = get(l_65972, NM(895), SITE(96561)); !truthy(t141775) ? t141775 : Value(less(m3_65975, Value(26.0), 1)); }))) {
{
(void)({ const Value t141776 = c2_65971; ({ const Value t141777[] = {add(X_65973, Value(((num(element(element(l_65972, 0.0), 0.0)) * num(m3_65975)) * num(wide4_65976)))), Value((num(Y_65974) - (num(element(element(l_65972, 0.0), 1.0)) * num(m3_65975))))}; invoke(t141776, NM(186), SITE(96562), t141777, uint32_t(2)); }); });
{ double i_65983 = 1.0;
for (; ({ double t141779 = i_65983; (t141779 < (num(lengthOf(l_65972, SITE(96563))) - 1.0)); }); (i_65983 = (i_65983 + 1.0))) {
{
Value a2_65984 = element(l_65972, i_65983); Value b_65985 = element(l_65972, (i_65983 + 1.0));
(void)({ const Value t141780 = c2_65971; ({ const Value t141781[] = {add(X_65973, Value(((num(element(a2_65984, 0.0)) * num(m3_65975)) * num(wide4_65976)))), Value((num(Y_65974) - (num(element(a2_65984, 1.0)) * num(m3_65975)))), add(X_65973, Value((((num(({ Value t141782 = element(a2_65984, 0.0); add(t141782, element(b_65985, 0.0)); })) / 2.0) * num(m3_65975)) * num(wide4_65976)))), Value((num(Y_65974) - ((num(({ Value t141783 = element(a2_65984, 1.0); add(t141783, element(b_65985, 1.0)); })) / 2.0) * num(m3_65975))))}; invoke(t141780, NM(242), SITE(96564), t141781, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t141784 = c2_65971; ({ const Value t141785[] = {add(X_65973, Value(((num(element(element(l_65972, 0.0), 0.0)) * num(m3_65975)) * num(wide4_65976)))), Value((num(Y_65974) - (num(element(element(l_65972, 0.0), 1.0)) * num(m3_65975))))}; invoke(t141784, NM(186), SITE(96565), t141785, uint32_t(2)); }); });
{ double i_65986 = 1.0;
for (; ({ double t141787 = i_65986; less(Value(t141787), lengthOf(l_65972, SITE(96566)), 0); }); (i_65986 = (i_65986 + 1.0))) {
(void)({ const Value t141788 = c2_65971; ({ const Value t141789[] = {add(X_65973, Value(((num(element(element(l_65972, i_65986), 0.0)) * num(m3_65975)) * num(wide4_65976)))), Value((num(Y_65974) - (num(element(element(l_65972, i_65986), 1.0)) * num(m3_65975))))}; invoke(t141788, NM(185), SITE(96567), t141789, uint32_t(2)); }); });
} }
return undefined;
}
// function 63101
Value w10554(const Call& c) { Globals& G = *now_; (void)c;   const Value d_66335 = c.fn->held_()[0]; const Value i_66320 = c.fn->held_()[1]; const double deep4_66340 = num(c.fn->held_()[2]); const double h4_66329 = num(c.fn->held_()[3]);  const Value t142787 = listOf(c[0]); Value x_66352 = element(t142787, 0.0); Value y_66353 = element(t142787, 1.0); Value e_66354 = c[1]; 
return listed({add(x_66352, Value(({ double t142789 = (num(d_66335) * 4.0); (t142789 * (num(({ const Value t142788[] = {get(i_66320, NM(136), SITE(97133)), e_66354, add(d_66335, Value(11.0))}; call(G.hash_259, undefined, t142788, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_66353) - ((deep4_66340 * (0.25 + (0.9 * num(({ const Value t142790[] = {get(i_66320, NM(136), SITE(97134)), e_66354, add(d_66335, Value(12.0))}; call(G.hash_259, undefined, t142790, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_66353))) / h4_66329)))), Jmin(num(y_66353), (-20.0))))});
}
// summer 64268
Value w10690(const Call& c) { Globals& G = *now_; (void)c;     Value e_67061 = c[0]; 
return ({ const bool t144477 = (less(get(e_67061, NM(358), SITE(98204)), Value(135.0), 1) && less(get(e_67061, NM(358), SITE(98205)), Value(265.0), 0)); !t144477 ? Value(t144477) : ({ const Value t144476[] = {e_67061}; call(G.day2_2093, undefined, t144476, uint32_t(1)); }); });
}
// wineyard 64712
Value w10735(const Call& c) { Globals& G = *now_; (void)c;     Value K_67221 = c[0]; Value q2_67222 = c[1]; Value T5_67223 = c[2]; 
Value P15_67224 = f139(K_67221, T5_67223, undefined);
(void)({ const Value t144738 = P15_67224; ({ const Value t144739[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t144738, NM(275), SITE(98379), t144739, uint32_t(3)); }); });
if (less(get(K_67221, NM(304), SITE(98380)), Value(0.6), 0)) {
{ double e_67225 = 0.0;
for (; (e_67225 < 44.0); (e_67225 = (e_67225 + 1.0))) {
(void)({ const Value t144741 = P15_67224; ({ const Value t144742[] = {Value(((-3.7) + ((7.4 * num(({ double t144744 = e_67225; add(Value(t144744), ({ const Value t144743[] = {Value(e_67225), get(q2_67222, NM(140), SITE(98381))}; call(G.hash_259, undefined, t144743, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t144745[] = {Value(e_67225), Value(3.0)}; call(G.hash_259, undefined, t144745, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t144746[] = {Value(e_67225), Value(5.0)}; call(G.hash_259, undefined, t144746, uint32_t(2)); }))))), ({ const Value t144747 = K_67221; ({ const Value t144748[] = {({ Value t144749 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t144749, Jmod(e_67225, 3.0)); }), ({ Value t144750 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t144750, Jmod(e_67225, 3.0)); }), get(K_67221, NM(308), SITE(98382))}; invoke(t144747, NM(263), SITE(98383), t144748, uint32_t(3)); }); }), Value(false)}; invoke(t144741, NM(261), SITE(98384), t144742, uint32_t(5)); }); });
} }
}
(void)({ const Value t144751 = P15_67224; ({ const Value t144752[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t144751, NM(284), SITE(98385), t144752, uint32_t(5)); }); });
(void)({ const Value t144753 = P15_67224; ({ const Value t144754[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_67224, NM(268), SITE(98386)), Value(1.0)}; invoke(t144753, NM(275), SITE(98387), t144754, uint32_t(3)); }); });
(void)({ const Value t144755[] = {P15_67224, Value((-0.8)), Value(2.4)}; call(G.table4_2113, undefined, t144755, uint32_t(3)); });
if (truthy(({ const Value t144758 = ({ const Value t144757 = ({ const Value t144756[] = {K_67221}; call(G.warm6_2109, undefined, t144756, uint32_t(1)); }); !truthy(t144757) ? t144757 : Value(less(get(get(K_67221, NM(150), SITE(98388)), NM(133), SITE(98389)), Value(0.2), 0)); }); !truthy(t144758) ? t144758 : Value(less(get(get(K_67221, NM(191), SITE(98390)), NM(377), SITE(98391)), Value((-10.0)), 1)); }))) {
{
{ double e_67226 = 0.0;
for (; (e_67226 < 4.0); (e_67226 = (e_67226 + 1.0))) {
(void)({ const Value t144760[] = {K_67221, q2_67222, Value(((-1.2) + (e_67226 * 1.05))), made(SHAPE(1296), {TX(969), TX(1147), Value(((e_67226 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_67226) & i32(1.0))) ? TX(717) : ({ 0.0; undefined; }))}), Value(e_67226)}; call(G.one3_2111, undefined, t144760, uint32_t(5)); });
} }
}
}
(void)({ const Value t144761 = P15_67224; ({ const Value t144762[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_459, Value(1.0), Value(0.5)}; invoke(t144761, NM(286), SITE(98392), t144762, uint32_t(6)); }); });
return undefined;
}
// snow 65042
Value w10775(const Call& c) { (void)c;     Value d_67422 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_67422) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// cowboy 66651
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_68060 = c[0]; Value s2_68061 = c[1]; 
return ({ Obj* t147085 = object(3); copyInto(t147085, ({ const Value t147086 = K_68060; ({ const Value t147087[] = {s2_68061}; invoke(t147086, NM(378), SITE(99791), t147087, uint32_t(1)); }); })); t147085->put(NM(103), Value(2.0)); t147085->put(NM(104), ({ Value t147088 = G.HATS2_2182; element(t147088, Jmod(num(s2_68061), 4.0)); })); Value{t147085}; });
}
// jeffrey 67334
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68541 = c[0]; 
double lean5_68542 = ((num(({ const Value t148200[] = {s2_68541, Value(1.0)}; call(G.hash_259, undefined, t148200, uint32_t(2)); })) - 0.5) * 0.03); Value m3_68543 = listed({({ const Value t148201[] = {Value(0.0), Value(0.0), Value(lean5_68542), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2213, undefined, t148201, uint32_t(6)); })});
{ double e_68545 = 0.0;
for (; (e_68545 < 9.0); (e_68545 = (e_68545 + 1.0))) {
{
double u_68546 = (e_68545 / 8.0); double w_68547 = ((0.155 - (0.115 * u_68546)) * (0.75 + (0.5 * num(({ const Value t148203[] = {s2_68541, Value(e_68545), Value(3.0)}; call(G.hash_259, undefined, t148203, uint32_t(3)); }))))); double d_68548 = (truthy(double(i32(e_68545) & i32(1.0))) ? 1.0 : (-1.0)); double y_68549 = (0.36 + (0.6 * u_68546));
(void)({ const Value t148204 = m3_68543; ({ const Value t148205[] = {({ const Value t148206 = listed({listed({Value(((d_68548 * w_68547) * 0.06)), Value((y_68549 + 0.045))}), listed({Value(((d_68548 * w_68547) * 0.6)), Value((y_68549 + 0.05))}), listed({Value(((d_68548 * w_68547) * 1.02)), Value((y_68549 + 0.012))}), listed({Value(((d_68548 * w_68547) * 0.84)), Value((y_68549 - 0.028))}), listed({Value(((d_68548 * w_68547) * 0.3)), Value((y_68549 - 0.034))}), listed({Value((((-d_68548) * w_68547) * 0.5)), Value((y_68549 - 0.02))}), listed({Value((((-d_68548) * w_68547) * 0.62)), Value((y_68549 + 0.014))}), listed({Value((((-d_68548) * w_68547) * 0.3)), Value((y_68549 + 0.04))})}); ({ const Value t148207[] = {Value(function(w10992, "", 1, {Value(lean5_68542), Value(y_68549)}, 2))}; invoke(t148206, NM(16), SITE(100508), t148207, uint32_t(1)); }); })}; invoke(t148204, NM(2), SITE(100509), t148205, uint32_t(1)); }); });
}
} }
(void)({ const Value t148208 = m3_68543; ({ const Value t148209[] = {listed({listed({Value(((-0.03) + lean5_68542)), Value(0.93)}), listed({Value(lean5_68542), Value(1.0)}), listed({Value((0.03 + lean5_68542)), Value(0.93)})})}; invoke(t148208, NM(2), SITE(100510), t148209, uint32_t(1)); }); });
Value g_68544 = ({ const Value t148210[] = {m3_68543}; call(G.group6_2214, undefined, t148210, uint32_t(1)); });
(void)({ const Value t148213 = listed({({ const Value t148211[] = {Value(0.0), Value(0.0), Value((lean5_68542 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2213, undefined, t148211, uint32_t(6)); }), ({ const Value t148212[] = {Value((lean5_68542 * 0.5)), Value(0.51), Value(lean5_68542), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2213, undefined, t148212, uint32_t(6)); })}); set(g_68544, NM(665), t148213, SITE(100511)); t148213; });
return g_68544;
}
// share3 68713
Value w11072(const Call& c) { (void)c;     Value K_68797 = c[0]; Value k_68798 = c[1]; 
return Value(function(w11073, "", 1, {K_68797, k_68798}, 2));
}
// beds 69166
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value K_68907 = c[0]; Value P15_68908 = c[1]; Value l_68909 = c[2]; Value q2_68910 = c[3]; Value t148752 = c[4]; if (t148752.undef()) t148752 = Value(6.0); Value n3_68911 = t148752; Value t148753 = c[5]; if (t148753.undef()) t148753 = Value(0.3); Value al_68912 = t148753; 
(void)({ const Value t148754 = P15_68908; ({ const Value t148755[] = {l_68909, ({ const Value t148756 = K_68907; ({ const Value t148757[] = {q2_68910, Value(0.3)}; invoke(t148756, NM(309), SITE(100837), t148757, uint32_t(2)); }); })}; invoke(t148754, NM(274), SITE(100838), t148755, uint32_t(2)); }); });
Value xs_68913 = ({ const Value t148758 = l_68909; ({ const Value t148759[] = {Value(function(w11102, "", 1, {}, 2))}; invoke(t148758, NM(16), SITE(100839), t148759, uint32_t(1)); }); }); Value ys_68914 = ({ const Value t148760 = l_68909; ({ const Value t148761[] = {Value(function(w11103, "", 1, {}, 2))}; invoke(t148760, NM(16), SITE(100840), t148761, uint32_t(1)); }); }); double a2_68915 = num(({ const Value t148762 = global(NM(14), SITE(100841)); ({ Arr* t148763 = array(1); spread(t148763, xs_68913); const Value t148763r = invoke(t148762, NM(251), SITE(100842), t148763->a, uint32_t(t148763->n)); keep(t148763); t148763r; }); })); double b_68916 = num(({ const Value t148764 = global(NM(14), SITE(100843)); ({ Arr* t148765 = array(1); spread(t148765, xs_68913); const Value t148765r = invoke(t148764, NM(250), SITE(100844), t148765->a, uint32_t(t148765->n)); keep(t148765); t148765r; }); })); double y02_68917 = num(({ const Value t148766 = global(NM(14), SITE(100845)); ({ Arr* t148767 = array(1); spread(t148767, ys_68914); const Value t148767r = invoke(t148766, NM(251), SITE(100846), t148767->a, uint32_t(t148767->n)); keep(t148767); t148767r; }); })); double y12_68918 = num(({ const Value t148768 = global(NM(14), SITE(100847)); ({ Arr* t148769 = array(1); spread(t148769, ys_68914); const Value t148769r = invoke(t148768, NM(250), SITE(100848), t148769->a, uint32_t(t148769->n)); keep(t148769); t148769r; }); })); Value c2_68919 = get(K_68907, NM(159), SITE(100849));
(void)({ const Value t148770 = c2_68919; invoke(t148770, NM(35), SITE(100850), nullptr, uint32_t(0)); });
(void)({ const Value t148771 = P15_68908; ({ const Value t148772[] = {l_68909}; invoke(t148771, NM(273), SITE(100851), t148772, uint32_t(1)); }); });
(void)({ const Value t148773 = c2_68919; invoke(t148773, NM(316), SITE(100852), nullptr, uint32_t(0)); });
{ double e_68922 = 0.0;
for (; less(Value(e_68922), n3_68911, 0); (e_68922 = (e_68922 + 1.0))) {
{
double u_68923 = (({ double t148776 = e_68922; (t148776 + (0.5 * num(({ const Value t148775[] = {n3_68911, Value(e_68922)}; call(G.hash_259, undefined, t148775, uint32_t(2)); })))); }) / num(n3_68911)); Value y_68924 = ({ const Value t148777[] = {Value(y02_68917), Value(y12_68918), Value(u_68923)}; call(G.mix3_256, undefined, t148777, uint32_t(3)); }); double h4_68925 = ({ double t148779 = ((y12_68918 - y02_68917) / num(n3_68911)); (t148779 * (0.24 + (0.3 * num(({ const Value t148778[] = {Value(e_68922), n3_68911}; call(G.hash_259, undefined, t148778, uint32_t(2)); }))))); }); Value p_68926 = Value(array());
{ double k_68927 = 0.0;
for (; (k_68927 <= 8.0); (k_68927 = (k_68927 + 1.0))) {
(void)({ const Value t148781 = p_68926; ({ const Value t148782[] = {listed({({ const Value t148783[] = {Value(a2_68915), Value(b_68916), Value((k_68927 / 8.0))}; call(G.mix3_256, undefined, t148783, uint32_t(3)); }), ({ Value t148785 = add(y_68924, Value(h4_68925)); add(t148785, Value((((y12_68918 - y02_68917) * 0.012) * (num(({ const Value t148784[] = {Value(e_68922), Value(k_68927)}; call(G.hash_259, undefined, t148784, uint32_t(2)); })) - 0.5)))); })})}; invoke(t148781, NM(2), SITE(100853), t148782, uint32_t(1)); }); });
} }
{ double k_68928 = 8.0;
for (; (k_68928 >= 0.0); (k_68928 = (k_68928 - 1.0))) {
(void)({ const Value t148787 = p_68926; ({ const Value t148788[] = {listed({({ const Value t148789[] = {Value(a2_68915), Value(b_68916), Value((k_68928 / 8.0))}; call(G.mix3_256, undefined, t148789, uint32_t(3)); }), add(y_68924, Value((((y12_68918 - y02_68917) * 0.012) * (num(({ const Value t148790[] = {Value(e_68922), Value(k_68928), Value(1.0)}; call(G.hash_259, undefined, t148790, uint32_t(3)); })) - 0.5))))})}; invoke(t148787, NM(2), SITE(100854), t148788, uint32_t(1)); }); });
} }
(void)({ const Value t148791 = P15_68908; ({ const Value t148792[] = {p_68926}; invoke(t148791, NM(273), SITE(100855), t148792, uint32_t(1)); }); });
(void)({ const Value t148797 = ({ const Value t148793 = K_68907; ({ const Value t148794[] = {({ const Value t148795 = get(K_68907, NM(191), SITE(100856)); ({ const Value t148796[] = {(truthy(double(i32(e_68922) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t148795, NM(296), SITE(100857), t148796, uint32_t(1)); }); }), Value((num(al_68912) * (0.3 + (0.7 * num(get(get(K_68907, NM(191), SITE(100858)), NM(292), SITE(100859)))))))}; invoke(t148793, NM(262), SITE(100860), t148794, uint32_t(2)); }); }); set(c2_68919, NM(27), t148797, SITE(100861)); t148797; });
(void)({ const Value t148798 = c2_68919; invoke(t148798, NM(181), SITE(100862), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148799 = c2_68919; invoke(t148799, NM(40), SITE(100863), nullptr, uint32_t(0)); });
return undefined;
}
// ironflower 69267
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_68996 = c[0]; Value i_68997 = c[1]; Value T5_68998 = c[2]; 
Value P15_68999 = ({ const Value t148964[] = {K_68996, T5_68998}; call(G.kit3_2296, undefined, t148964, uint32_t(2)); }); bool k_69000 = less(({ const Value t148965 = T5_68998; ({ const Value t148966[] = {Value(1.0)}; invoke(t148965, NM(157), SITE(100943), t148966, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t148967 = P15_68999; ({ const Value t148968[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t148967, NM(112), SITE(100944), t148968, uint32_t(5)); }); });
(void)({ const Value t148969 = P15_68999; ({ const Value t148970[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t148969, NM(274), SITE(100945), t148970, uint32_t(2)); }); });
if (k_69000) {
{ double e_69001 = 0.0;
for (; (e_69001 < 7.0); (e_69001 = (e_69001 + 1.0))) {
{
double a2_69002 = ((M_PI * (e_69001 + 0.5)) / 7.0); double u_69003 = std::cos(a2_69002); double v_69004 = std::sin(a2_69002); Value q2_69005 = ({ Value t148972 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t148972, Jmod(e_69001, 3.0)); });
(void)({ const Value t148973 = P15_68999; ({ const Value t148974[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_69003 * 3.4) - (v_69004 * 1.3))), Value(((13.0 + (v_69004 * 3.4)) + (u_69003 * 1.3)))}), listed({Value((u_69003 * 8.0)), Value((13.0 + (v_69004 * 7.4)))}), listed({Value(((u_69003 * 3.4) + (v_69004 * 1.3))), Value(((13.0 + (v_69004 * 3.4)) - (u_69003 * 1.3)))})}), q2_69005}; invoke(t148973, NM(274), SITE(100946), t148974, uint32_t(2)); }); });
}
} }
} else {
for (Walk t148975(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t148975.next();) { const Value t148976 = listOf(t148975.now()); Value a2_69006 = element(t148976, 0.0); Value b_69007 = element(t148976, 1.0); Value h4_69008 = element(t148976, 2.0); Value q2_69009 = element(t148976, 3.0);
{
(void)({ const Value t148977 = P15_68999; ({ const Value t148978[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_69006, b_69007})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_68999, NM(264), SITE(100947))))))}; invoke(t148977, NM(275), SITE(100948), t148978, uint32_t(3)); }); });
(void)({ const Value t148979 = P15_68999; ({ const Value t148980[] = {a2_69006, b_69007, h4_69008, q2_69009}; invoke(t148979, NM(261), SITE(100949), t148980, uint32_t(4)); }); });
(void)({ const Value t148981 = P15_68999; ({ const Value t148982[] = {listed({listed({a2_69006, Value((num(b_69007) - (num(h4_69008) * 0.96)))}), listed({add(a2_69006, Value((num(h4_69008) * 0.9))), Value((num(b_69007) - (num(h4_69008) * 0.3)))}), listed({add(a2_69006, Value((num(h4_69008) * 0.7))), add(b_69007, Value((num(h4_69008) * 0.6)))}), listed({add(a2_69006, Value((num(h4_69008) * 0.2))), add(b_69007, Value((num(h4_69008) * 0.2)))})}), Value(0.16)}; invoke(t148981, NM(279), SITE(100950), t148982, uint32_t(2)); }); });
}
}
}
(void)({ const Value t148983[] = {K_68996, i_68997, Value((num(get(i_68997, NM(138), SITE(100951))) - 1.0)), listed({listed({Value((-15.0)), TX(2139), ({ Value t148984 = G.PAINT_2306; element(t148984, Jmod(num(get(i_68997, NM(136), SITE(100952))), 7.0)); })})})}; call(G.cars2_2303, undefined, t148983, uint32_t(4)); });
(void)({ const Value t148985[] = {K_68996, i_68997, Value((num(get(i_68997, NM(138), SITE(100953))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(236), {TX(718), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1063), Value((-1.0))})})})}; call(G.people3_2302, undefined, t148985, uint32_t(4)); });
return undefined;
}
// haultruck 71505
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_70395 = c[0]; Value q2_70396 = c[1]; Value T5_70397 = c[2]; 
Value P15_70398 = f139(K_70395, T5_70397, made(SHAPE(210), {Value((less(({ const Value t152698 = T5_70397; ({ const Value t152699[] = {Value(1.0)}; invoke(t152698, NM(157), SITE(103238), t152699, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152700 = T5_70397; ({ const Value t152701[] = {get(T5_70397, NM(7), SITE(103239)), get(T5_70397, NM(8), SITE(103240)), Value(7.0)}; invoke(t152700, NM(340), SITE(103241), t152701, uint32_t(3)); }); });
(void)f2696(P15_70398, Value(0.0), 0.0, 1.0, less(({ const Value t152702 = T5_70397; ({ const Value t152703[] = {Value(2.0)}; invoke(t152702, NM(157), SITE(103242), t152703, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t152704[] = {K_70395}; call(G.out5_2319, undefined, t152704, uint32_t(1)); }))) {
{
(void)({ const Value t152705[] = {K_70395, q2_70396, Value((8.4 * num(get(P15_70398, NM(144), SITE(103243))))), made(SHAPE(1750), {Value((-num(get(P15_70398, NM(144), SITE(103244))))), Value(4.0), TX(8008), TX(8009)})}; call(G.one4_2322, undefined, t152705, uint32_t(4)); });
if (less(({ const Value t152706 = T5_70397; ({ const Value t152707[] = {Value(3.0)}; invoke(t152706, NM(157), SITE(103245), t152707, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t152708[] = {K_70395, q2_70396, Value((9.4 * num(get(P15_70398, NM(144), SITE(103246))))), made(SHAPE(1752), {Value((-num(get(P15_70398, NM(144), SITE(103247))))), Value(4.0), TX(7921), TX(8010), TX(68)}), Value(1.0)}; call(G.one4_2322, undefined, t152708, uint32_t(5)); });
}
}
}
return undefined;
}
// gasruin 71794
Value w11386(const Call& c) { (void)c;     Value K_70593 = c[0]; Value q2_70594 = c[1]; Value T5_70595 = c[2]; 
Value P15_70596 = f139(K_70593, T5_70595, made(SHAPE(210), {Value((less(({ const Value t153214 = T5_70595; ({ const Value t153215[] = {Value(1.0)}; invoke(t153214, NM(157), SITE(103568), t153215, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_70597 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t153216 = P15_70596; ({ const Value t153217[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_70597}; invoke(t153216, NM(274), SITE(103569), t153217, uint32_t(2)); }); });
(void)({ const Value t153218 = P15_70596; ({ const Value t153219[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t153220 = K_70593; ({ const Value t153221[] = {({ const Value t153222 = get(K_70593, NM(191), SITE(103570)); ({ const Value t153223[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153222, NM(296), SITE(103571), t153223, uint32_t(1)); }); })}; invoke(t153220, NM(262), SITE(103572), t153221, uint32_t(1)); }); })}; invoke(t153218, NM(274), SITE(103573), t153219, uint32_t(2)); }); });
(void)({ const Value t153224 = P15_70596; ({ const Value t153225[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t153226 = K_70593; ({ const Value t153227[] = {({ const Value t153228 = get(K_70593, NM(191), SITE(103574)); ({ const Value t153229[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153228, NM(296), SITE(103575), t153229, uint32_t(1)); }); })}; invoke(t153226, NM(262), SITE(103576), t153227, uint32_t(1)); }); })}; invoke(t153224, NM(274), SITE(103577), t153225, uint32_t(2)); }); });
(void)({ const Value t153230 = P15_70596; ({ const Value t153231[] = {TX(133), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t153230, NM(39), SITE(103578), t153231, uint32_t(7)); }); });
(void)({ const Value t153232 = P15_70596; ({ const Value t153233[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t153232, NM(112), SITE(103579), t153233, uint32_t(5)); }); });
(void)({ const Value t153234 = P15_70596; ({ const Value t153235[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t153234, NM(274), SITE(103580), t153235, uint32_t(2)); }); });
(void)({ const Value t153236 = P15_70596; ({ const Value t153237[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_70596, NM(268), SITE(103581)), Value(1.6)}; invoke(t153236, NM(275), SITE(103582), t153237, uint32_t(3)); }); });
(void)({ const Value t153238 = P15_70596; ({ const Value t153239[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t153238, NM(261), SITE(103583), t153239, uint32_t(4)); }); });
{ double e_70598 = 0.0;
for (; (e_70598 < 5.0); (e_70598 = (e_70598 + 1.0))) {
(void)({ const Value t153241 = P15_70596; ({ const Value t153242[] = {listed({listed({Value((1.0 + (e_70598 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_70598 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_70598 * 0.5))), Value(0.0)})}), w_70597, Value(false)}; invoke(t153241, NM(274), SITE(103584), t153242, uint32_t(3)); }); });
} }
return undefined;
}
// function 71899
Value w11405(const Call& c) { (void)c;   const Value f3_70684 = c.fn->held_()[0]; const Value n3_70683 = c.fn->held_()[1];  Value __70685 = c[0]; Value e_70686 = c[1]; 
return ({ const Value t153360[] = {Value((num(e_70686) / num(n3_70683)))}; call(f3_70684, undefined, t153360, uint32_t(1)); });
}
// canalpalace 72149
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_70811 = c[0]; Value i_70812 = c[1]; Value T5_70813 = c[2]; 
Value P15_70814 = ({ const Value t153783[] = {K_70811, T5_70813}; call(G.kit4_2338, undefined, t153783, uint32_t(2)); }); Value d_70815 = get(get(K_70811, NM(191), SITE(103914)), NM(223), SITE(103915)); Value W9_70816 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R4_70817 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t153784 = P15_70814; ({ const Value t153785[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t153784, NM(112), SITE(103916), t153785, uint32_t(5)); }); });
(void)({ const Value t153786 = P15_70814; ({ const Value t153787[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_70812, NM(136), SITE(103917))}; invoke(t153786, NM(283), SITE(103918), t153787, uint32_t(9)); }); });
(void)({ const Value t153788 = P15_70814; ({ const Value t153789[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t153788, NM(112), SITE(103919), t153789, uint32_t(5)); }); });
(void)({ const Value t153790[] = {K_70811, P15_70814, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2343, undefined, t153790, uint32_t(5)); });
(void)({ const Value t153791 = P15_70814; ({ const Value t153792[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R4_70817}; invoke(t153791, NM(112), SITE(103920), t153792, uint32_t(5)); }); });
(void)({ const Value t153793 = P15_70814; ({ const Value t153794[] = {({ const Value t153795 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t153796[] = {Value(function(w11421, "", 1, {}, 2))}; invoke(t153795, NM(16), SITE(103921), t153796, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t153793, NM(275), SITE(103922), t153794, uint32_t(3)); }); });
(void)({ const Value t153797 = P15_70814; ({ const Value t153798[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_70816}; invoke(t153797, NM(112), SITE(103923), t153798, uint32_t(5)); }); });
{ double e_70822 = 0.0;
for (; (e_70822 < 4.0); (e_70822 = (e_70822 + 1.0))) {
(void)({ const Value t153800 = P15_70814; ({ const Value t153801[] = {listed({listed({Value((37.0 + (e_70822 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_70822 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_70822 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_70822 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_70822 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t153800, NM(274), SITE(103924), t153801, uint32_t(3)); }); });
} }
(void)({ const Value t153802 = P15_70814; ({ const Value t153803[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_70816}; invoke(t153802, NM(112), SITE(103925), t153803, uint32_t(5)); }); });
(void)({ const Value t153804 = P15_70814; ({ const Value t153805[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t153806 = P15_70814; ({ const Value t153807[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t153806, NM(278), SITE(103926), t153807, uint32_t(1)); }); })}; invoke(t153804, NM(274), SITE(103927), t153805, uint32_t(2)); }); });
(void)({ const Value t153808[] = {K_70811, P15_70814, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2343, undefined, t153808, uint32_t(5)); });
(void)({ const Value t153809 = P15_70814; ({ const Value t153810[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_70816}; invoke(t153809, NM(112), SITE(103928), t153810, uint32_t(5)); }); });
(void)({ const Value t153811 = P15_70814; ({ const Value t153812[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t153811, NM(112), SITE(103929), t153812, uint32_t(5)); }); });
{ double e_70823 = 0.0;
for (; (e_70823 < 13.0); (e_70823 = (e_70823 + 1.0))) {
{
double a2_70824 = ((-32.6) + (e_70823 * 4.7));
(void)({ const Value t153814 = P15_70814; ({ const Value t153815[] = {listed({listed({Value(a2_70824), Value(1.0)}), listed({Value(a2_70824), Value(5.4)}), listed({Value((a2_70824 + 1.7)), Value(7.6)}), listed({Value((a2_70824 + 3.4)), Value(5.4)}), listed({Value((a2_70824 + 3.4)), Value(1.0)})}), ({ const Value t153816 = K_70811; ({ const Value t153817[] = {({ const Value t153818 = K_70811; ({ const Value t153819[] = {({ const Value t153820 = get(K_70811, NM(191), SITE(103930)); ({ const Value t153821[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t153820, NM(296), SITE(103931), t153821, uint32_t(1)); }); }), G.WARM4_459, Value((0.74 * num(({ const Value t153822 = get(K_70811, NM(191), SITE(103932)); ({ const Value t153823[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t153822, NM(131), SITE(103933), t153823, uint32_t(4)); }); }))))}; invoke(t153818, NM(263), SITE(103934), t153819, uint32_t(3)); }); })}; invoke(t153816, NM(262), SITE(103935), t153817, uint32_t(1)); }); }), Value(false)}; invoke(t153814, NM(274), SITE(103936), t153815, uint32_t(3)); }); });
if (truthy(Jmod(e_70823, 2.0))) {
(void)({ const Value t153824 = P15_70814; ({ const Value t153825[] = {listed({listed({Value((a2_70824 + 0.4)), Value(11.0)}), listed({Value((a2_70824 + 0.4)), Value(14.4)}), listed({Value((a2_70824 + 1.7)), Value(16.4)}), listed({Value((a2_70824 + 3.0)), Value(14.4)}), listed({Value((a2_70824 + 3.0)), Value(11.0)})}), ({ const Value t153826 = K_70811; ({ const Value t153827[] = {({ const Value t153828 = K_70811; ({ const Value t153829[] = {({ const Value t153830 = get(K_70811, NM(191), SITE(103937)); ({ const Value t153831[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t153830, NM(296), SITE(103938), t153831, uint32_t(1)); }); }), G.WARM4_459, Value((0.6 * num(({ const Value t153832 = get(K_70811, NM(191), SITE(103939)); ({ const Value t153833[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t153832, NM(131), SITE(103940), t153833, uint32_t(4)); }); }))))}; invoke(t153828, NM(263), SITE(103941), t153829, uint32_t(3)); }); })}; invoke(t153826, NM(262), SITE(103942), t153827, uint32_t(1)); }); })}; invoke(t153824, NM(274), SITE(103943), t153825, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t153834 = P15_70814; ({ const Value t153835[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t153834, NM(275), SITE(103944), t153835, uint32_t(3)); }); });
{ double e_70825 = 0.0;
for (; (e_70825 < 21.0); (e_70825 = (e_70825 + 1.0))) {
(void)({ const Value t153837 = P15_70814; ({ const Value t153838[] = {listed({listed({Value(((-34.0) + (e_70825 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_70825 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_70825 * 3.0))), Value(19.0)})}), W9_70816, Value(false)}; invoke(t153837, NM(274), SITE(103945), t153838, uint32_t(3)); }); });
} }
(void)({ const Value t153839[] = {K_70811, P15_70814, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2343, undefined, t153839, uint32_t(5)); });
(void)({ const Value t153840[] = {K_70811, P15_70814, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2348, undefined, t153840, uint32_t(5)); });
(void)({ const Value t153841 = P15_70814; ({ const Value t153842[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_70816}; invoke(t153841, NM(274), SITE(103946), t153842, uint32_t(2)); }); });
(void)({ const Value t153843 = P15_70814; ({ const Value t153844[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_70816}; invoke(t153843, NM(112), SITE(103947), t153844, uint32_t(5)); }); });
{ double e_70826 = 0.0;
for (; (e_70826 < 3.0); (e_70826 = (e_70826 + 1.0))) {
(void)({ const Value t153846 = P15_70814; ({ const Value t153847[] = {listed({listed({Value((8.8 + (e_70826 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_70826 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_70826 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_70826 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_70826 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t153846, NM(274), SITE(103948), t153847, uint32_t(3)); }); });
} }
(void)({ const Value t153848 = P15_70814; ({ const Value t153849[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t153850 = P15_70814; ({ const Value t153851[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t153850, NM(278), SITE(103949), t153851, uint32_t(1)); }); })}; invoke(t153848, NM(274), SITE(103950), t153849, uint32_t(2)); }); });
{ double e_70827 = 0.0;
for (; (e_70827 < 8.0); (e_70827 = (e_70827 + 1.0))) {
(void)({ const Value t153853 = P15_70814; ({ const Value t153854[] = {listed({listed({listed({Value(((-46.0) + (e_70827 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_70827 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_70827) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t153853, NM(275), SITE(103951), t153854, uint32_t(3)); }); });
} }
Value g_70818 = ({ const Value t153855[] = {K_70811, Value(30.0), Value(0.8), Value((num(({ const Value t153856 = T5_70813; ({ const Value t153857[] = {Value(4.0)}; invoke(t153856, NM(157), SITE(103952), t153857, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t153855, uint32_t(4)); }); double x_70819 = ((-8.0) + (num(get(g_70818, NM(7), SITE(103953))) * 0.8)); Value s2_70820 = ({ const Value t153858 = get(g_70818, NM(144), SITE(103954)); truthy(t153858) ? t153858 : Value(1.0); });
(void)({ const Value t153859 = P15_70814; ({ const Value t153860[] = {listed({listed({Value((x_70819 - (5.6 * num(s2_70820)))), Value(2.0)}), listed({Value((x_70819 - (5.0 * num(s2_70820)))), Value(0.9)}), listed({Value((x_70819 + (4.6 * num(s2_70820)))), Value(0.9)}), listed({Value((x_70819 + (5.8 * num(s2_70820)))), Value(2.6)}), listed({Value((x_70819 + (5.2 * num(s2_70820)))), Value(1.5)}), listed({Value((x_70819 - (4.6 * num(s2_70820)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t153859, NM(274), SITE(103955), t153860, uint32_t(2)); }); });
if (truthy(({ const bool t153862 = less(get(P15_70814, NM(264), SITE(103956)), Value(1.6), 1); !t153862 ? Value(t153862) : ({ const Value t153861[] = {K_70811}; call(G.day8_2339, undefined, t153861, uint32_t(1)); }); }))) {
{
(void)({ const Value t153863 = K_70811; ({ const Value t153864[] = {({ Value t153866 = get(i_70812, NM(78), SITE(103957)); add(t153866, Value(({ double t153865 = (x_70819 - (4.2 * num(s2_70820))); (t153865 * num(get(P15_70814, NM(144), SITE(103958)))); }))); }), Value((num(get(i_70812, NM(138), SITE(103959))) - 1.0)), made(SHAPE(1725), {s2_70820, TX(7980), TX(8035), Value(2.0), TX(6749)})}; invoke(t153863, NM(156), SITE(103960), t153864, uint32_t(3)); }); });
}
}
(void)({ const Value t153867[] = {K_70811, i_70812, Value((num(get(i_70812, NM(138), SITE(103961))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(214), {Value(1.0), TX(718)})}), listed({Value((-28.0)), made(SHAPE(210), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(210), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1343), {Value(1.0), TX(1063)})})})}; call(G.people4_2341, undefined, t153867, uint32_t(4)); });
for (Walk t153868(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t153868.next();) { Value a2_70828 = t153868.now();
(void)({ const Value t153869[] = {P15_70814, a2_70828, Value(0.0), Value(11.0), Value(double(i32(num(a2_70828)) & i32(15.0)))}; call(G.palm2_2022, undefined, t153869, uint32_t(5)); });
}
return undefined;
}
// neonyard 72264
Value w11428(const Call& c) { Globals& G = *now_; (void)c;     Value K_70892 = c[0]; Value i_70893 = c[1]; Value T5_70894 = c[2]; 
Value P15_70895 = ({ const Value t154044[] = {K_70892, T5_70894}; call(G.kit4_2338, undefined, t154044, uint32_t(2)); }); Value d_70896 = get(get(K_70892, NM(191), SITE(104060)), NM(223), SITE(104061));
(void)({ const Value t154045 = P15_70895; ({ const Value t154046[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t154045, NM(274), SITE(104062), t154046, uint32_t(3)); }); });

(void)f11429(TX(8042), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_70892, P15_70895, d_70896);
(void)f11429(TX(1979), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_70892, P15_70895, d_70896);
(void)({ const Value t154047 = P15_70895; ({ const Value t154048[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t154047, NM(275), SITE(104063), t154048, uint32_t(3)); }); });
(void)({ const Value t154049 = P15_70895; ({ const Value t154050[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t154049, NM(274), SITE(104064), t154050, uint32_t(2)); }); });
(void)({ const Value t154051[] = {K_70892, P15_70895, TX(8043), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2141, NM(1571), SITE(104065)), ({ const Value t154052[] = {K_70892, Value(3.0)}; call(G.flick_2148, undefined, t154052, uint32_t(2)); })}; call(G.word2_2345, undefined, t154051, uint32_t(8)); });
Value st4_70898 = ({ const Value t154053[] = {Value(16.0), Value(function(w11430, "", 1, {}, 2))}; call(G.ring_2347, undefined, t154053, uint32_t(2)); });
(void)({ const Value t154054 = P15_70895; ({ const Value t154055[] = {st4_70898, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t154054, NM(274), SITE(104066), t154055, uint32_t(2)); }); });
(void)({ const Value t154056[] = {K_70892, P15_70895, listed({st4_70898}), get(G.NEON2_2141, NM(937), SITE(104067)), Value(1.4)}; call(G.tube3_2146, undefined, t154056, uint32_t(5)); });
(void)f11429(TX(7186), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_70892, P15_70895, d_70896);
(void)({ const Value t154057 = P15_70895; ({ const Value t154058[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t154057, NM(274), SITE(104068), t154058, uint32_t(2)); }); });
(void)({ const Value t154059 = P15_70895; ({ const Value t154060[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t154059, NM(274), SITE(104069), t154060, uint32_t(2)); }); });
(void)({ const Value t154061[] = {K_70892, P15_70895, TX(1974), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2141, NM(24), SITE(104070)), ({ const Value t154062[] = {K_70892, Value(9.0)}; call(G.flick_2148, undefined, t154062, uint32_t(2)); })}; call(G.word2_2345, undefined, t154061, uint32_t(8)); });
(void)({ const Value t154063 = P15_70895; ({ const Value t154064[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t154063, NM(275), SITE(104071), t154064, uint32_t(3)); }); });
(void)({ const Value t154065 = P15_70895; ({ const Value t154066[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t154065, NM(274), SITE(104072), t154066, uint32_t(2)); }); });
{ double e_70910 = 0.0;
for (; (e_70910 < 8.0); (e_70910 = (e_70910 + 1.0))) {
(void)({ const Value t154068 = P15_70895; ({ const Value t154069[] = {Value((23.8 + (e_70910 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_70910 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t154070 = (num(get(K_70892, NM(153), SITE(104073))) * 2.6); (t154070 - e_70910); })))))}; invoke(t154068, NM(286), SITE(104074), t154069, uint32_t(5)); }); });
} }
(void)({ const Value t154071 = P15_70895; ({ const Value t154072[] = {({ Arr* t154073 = array(2); t154073->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t154073, ({ const Value t154074 = global(NM(174), SITE(104075)); ({ const Value t154075[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w11431, "", 2, {}, 2))}; invoke(t154074, NM(130), SITE(104076), t154075, uint32_t(2)); }); })); Value{t154073}; }), ({ const Value t154076 = K_70892; ({ const Value t154077[] = {get(get(K_70892, NM(191), SITE(104077)), NM(49), SITE(104078)), Value(0.4)}; invoke(t154076, NM(262), SITE(104079), t154077, uint32_t(2)); }); }), Value(0.8)}; invoke(t154071, NM(275), SITE(104080), t154072, uint32_t(3)); }); });
(void)({ const Value t154078[] = {K_70892, i_70893, Value((num(get(i_70893, NM(138), SITE(104081))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(214), {Value(1.0), TX(718)})}), listed({Value((-4.6)), made(SHAPE(1343), {Value((-1.0)), TX(1063)})}), listed({Value(9.0), made(SHAPE(210), {Value(1.0)})})})}; call(G.people4_2341, undefined, t154078, uint32_t(4)); });
return undefined;
}
// lobe 73175
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71122 = c[0]; Value x_71123 = c[1]; Value y_71124 = c[2]; Value rx_71125 = c[3]; Value ry_71126 = c[4]; Value t154549 = c[5]; if (t154549.undef()) t154549 = Value(14.0); Value n3_71127 = t154549; Value t154550 = c[6]; if (t154550.undef()) t154550 = Value(0.16); Value rough_71128 = t154550; 
Value l_71129 = Value(array());
{ double e_71130 = 0.0;
for (; less(Value(e_71130), n3_71127, 0); (e_71130 = (e_71130 + 1.0))) {
{
double a2_71131 = ({ double t154552 = (e_71130 / num(n3_71127)); (t154552 * G.TAU37_2370); }); double k_71132 = ({ double t154556 = (1.0 - num(rough_71128)); (t154556 + ({ double t154555 = ({ double t154554 = (2.0 * num(rough_71128)); (t154554 * num(({ const Value t154553[] = {s2_71122, Value(e_71130), n3_71127}; call(G.hash_259, undefined, t154553, uint32_t(3)); }))); }); (t154555 * (truthy(double(i32(e_71130) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t154557 = l_71129; ({ const Value t154558[] = {listed({add(x_71123, Value(((std::cos(a2_71131) * num(rx_71125)) * k_71132))), Value(Jmax(0.01, num(add(y_71124, Value(((std::sin(a2_71131) * num(ry_71126)) * k_71132))))))})}; invoke(t154557, NM(2), SITE(104389), t154558, uint32_t(1)); }); });
}
} }
return l_71129;
}
// function 73238
Value w11486(const Call& c) { (void)c;     const Value t154647 = listOf(c[0]); Value a2_71201 = element(t154647, 0.0); Value b_71202 = element(t154647, 1.0); 
return listed({a2_71201, Value((num(b_71202) - 0.008))});
}
// gum 73269
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71235 = c[0]; 
Value L3_71237 = Value(array()); Value W9_71238 = listed({({ const Value t154692[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2373, undefined, t154692, uint32_t(6)); }), ({ const Value t154693[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2373, undefined, t154693, uint32_t(6)); })});
{ double i_71240 = 0.0;
for (; (i_71240 < 7.0); (i_71240 = (i_71240 + 1.0))) {
{
double y_71241 = (0.42 + (i_71240 * 0.08)); double d_71242 = (truthy(double(i32(i_71240) & i32(1.0))) ? 1.0 : (-1.0)); double x_71243 = ({ double t154695 = (d_71242 * (0.1 + (0.1 * num(f11494(i_71240, s2_71235))))); (t154695 * (1.0 - (i_71240 * 0.06))); });
(void)({ const Value t154696 = W9_71238; ({ const Value t154697[] = {({ const Value t154698[] = {Value(0.02), Value((y_71241 - 0.08)), Value(x_71243), Value(y_71241), Value(0.009), Value(0.004)}; call(G.stick2_2373, undefined, t154698, uint32_t(6)); })}; invoke(t154696, NM(2), SITE(104420), t154697, uint32_t(1)); }); });
(void)({ const Value t154699 = L3_71237; ({ const Value t154700[] = {({ const Value t154701[] = {Value(({ double t154702 = (num(s2_71235) * 5.0); (t154702 + i_71240); })), Value(x_71243), Value((y_71241 + 0.03)), Value((0.11 + (0.05 * num(f11494((20.0 + i_71240), s2_71235))))), Value((0.07 + (0.03 * num(f11494((30.0 + i_71240), s2_71235))))), Value(10.0), Value(0.2)}; call(G.lobe_2374, undefined, t154701, uint32_t(7)); })}; invoke(t154699, NM(2), SITE(104421), t154700, uint32_t(1)); }); });
}
} }
(void)({ const Value t154703 = L3_71237; ({ const Value t154704[] = {({ const Value t154705[] = {Value(((num(s2_71235) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2374, undefined, t154705, uint32_t(7)); })}; invoke(t154703, NM(2), SITE(104422), t154704, uint32_t(1)); }); });
return ({ const Value t154706[] = {({ const Value t154707[] = {L3_71237, W9_71238}; call(G.many2_2372, undefined, t154707, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2376, undefined, t154706, uint32_t(2)); });
}
// bare2 73378
Value w11510(const Call& c) { (void)c;     Value l_71344 = c[0]; 
(void)({ const bool t154818 = true; set(l_71344, NM(304), Value(t154818), SITE(104443)); t154818; });
return l_71344;
}
// P25 73569
Value w11544(const Call& c) { (void)c;     Value t_71391 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(396)))), TX(0)) ? t_71391 : ({ const Value t154902[] = {t_71391}; construct(global(NM(396), SITE(104478)), t154902, uint32_t(1)); }));
}
// handcart 74094
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_71820 = c[0]; Value q2_71821 = c[1]; Value T5_71822 = c[2]; 
const Value t155879 = listOf(({ const Value t155878[] = {K_71820, q2_71821, T5_71822, Value(26.0), Value(1.0)}; call(G.walkOf_2423, undefined, t155878, uint32_t(5)); })); Value X_71823 = element(t155879, 0.0); Value dir_71824 = element(t155879, 1.0); Value walk6_71825 = element(t155879, 2.0); Value P15_71826 = ({ const Value t155880[] = {K_71820, add(X_71823, Value((num(dir_71824) * 1.3))), get(q2_71821, NM(138), SITE(105072)), get(T5_71822, NM(268), SITE(105073)), dir_71824}; call(G.spot_2409, undefined, t155880, uint32_t(5)); }); Value wood4_71827 = ({ const Value t155881 = T5_71822; ({ const Value t155882[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t155881, NM(181), SITE(105074), t155882, uint32_t(1)); }); });
(void)({ const Value t155883 = K_71820; ({ const Value t155884[] = {X_71823, get(q2_71821, NM(138), SITE(105075)), ({ Obj* t155885 = object(4); copyInto(t155885, ({ const Value t155886 = K_71820; ({ const Value t155887[] = {get(q2_71821, NM(140), SITE(105076))}; invoke(t155886, NM(378), SITE(105077), t155887, uint32_t(1)); }); })); t155885->put(NM(143), TX(71)); t155885->put(NM(141), walk6_71825); t155885->put(NM(144), dir_71824); Value{t155885}; })}; invoke(t155883, NM(156), SITE(105078), t155884, uint32_t(3)); }); });
(void)({ const Value t155888 = P15_71826; ({ const Value t155889[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_71827, Value(Jmax(1.6, (0.08 * num(get(P15_71826, NM(264), SITE(105079))))))}; invoke(t155888, NM(275), SITE(105080), t155889, uint32_t(3)); }); });
(void)({ const Value t155890 = P15_71826; ({ const Value t155891[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_71827}; invoke(t155890, NM(274), SITE(105081), t155891, uint32_t(2)); }); });
(void)({ const Value t155892[] = {T5_71822, P15_71826, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2428, undefined, t155892, uint32_t(7)); });
(void)({ const Value t155893 = P15_71826; ({ const Value t155894[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t155895 = T5_71822; ({ const Value t155896[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t155895, NM(181), SITE(105082), t155896, uint32_t(1)); }); }), Value(true)}; invoke(t155893, NM(261), SITE(105083), t155894, uint32_t(5)); }); });
(void)({ const Value t155897 = P15_71826; ({ const Value t155898[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t155899 = T5_71822; ({ const Value t155900[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t155899, NM(181), SITE(105084), t155900, uint32_t(1)); }); })}; invoke(t155897, NM(261), SITE(105085), t155898, uint32_t(4)); }); });
return undefined;
}
// function 74606
Value w11699(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72148 = c.fn->held_()[0]; const double x_72152 = num(c.fn->held_()[1]); const double R4_72153 = num(c.fn->held_()[2]); const Value K_72145 = c.fn->held_()[3];   
return ({ const Value t156914 = P15_72148; ({ const Value t156915[] = {listed({listed({Value((x_72152 - (R4_72153 * 0.1))), Value((R4_72153 * 0.8))}), listed({Value((x_72152 - (R4_72153 * 0.05))), Value((R4_72153 * 1.69))}), listed({Value((x_72152 + (R4_72153 * 0.15))), Value((R4_72153 * 1.68))}), listed({Value((x_72152 + (R4_72153 * 0.1))), Value((R4_72153 * 0.8))})}), ({ const Value t156916 = K_72145; ({ const Value t156917[] = {G.BLACK9_2405, Value(0.9)}; invoke(t156916, NM(262), SITE(105760), t156917, uint32_t(2)); }); }), Value(false)}; invoke(t156914, NM(274), SITE(105761), t156915, uint32_t(3)); }); });
}
// function 75794
Value w11801(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72651 = c.fn->held_()[0];   
(void)f2819(S37_72651, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2469, 0.86);
(void)f2819(S37_72651, 0.0, 1.28, 3.8, 7.0, ({ const Value t158461 = ({ const Value t158460 = G.KITENGE_2469; invoke(t158460, NM(231), SITE(106783), nullptr, uint32_t(0)); }); invoke(t158461, NM(221), SITE(106784), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 75808
Value w11804(const Call& c) { (void)c;     Value v_72662 = c[0]; 
return Value((num(v_72662) * 0.88));
}
// loading 76192
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value K_72819 = c[0]; Value i_72820 = c[1]; Value T5_72821 = c[2]; 
Value z_72822 = get(i_72820, NM(138), SITE(107110)); Value mat5_72823 = get(T5_72821, NM(269), SITE(107111)); Value P15_72824 = ({ const Value t159010[] = {K_72819, ({ const Value t159011 = K_72819; ({ const Value t159012[] = {get(i_72820, NM(78), SITE(107112)), z_72822}; invoke(t159011, NM(322), SITE(107113), t159012, uint32_t(2)); }); }), add(({ const Value t159013 = K_72819; ({ const Value t159014[] = {({ const Value t159015 = get(K_72819, NM(79), SITE(107114)); ({ const Value t159016[] = {get(i_72820, NM(78), SITE(107115)), z_72822}; invoke(t159015, NM(54), SITE(107116), t159016, uint32_t(2)); }); }), z_72822}; invoke(t159013, NM(323), SITE(107117), t159014, uint32_t(2)); }); }), Value(1.0)), get(T5_72821, NM(264), SITE(107118)), get(T5_72821, NM(49), SITE(107119))}; call(G.pen4_2144, undefined, t159010, uint32_t(5)); });
if ((({ Value t159019 = ({ const Value t159017 = P15_72824; ({ const Value t159018[] = {Value((-26.0))}; invoke(t159017, NM(113), SITE(107120), t159018, uint32_t(1)); }); }); less(t159019, get(K_72819, NM(326), SITE(107121)), 1); }) || ({ Value t159022 = ({ const Value t159020 = P15_72824; ({ const Value t159021[] = {Value(26.0)}; invoke(t159020, NM(113), SITE(107122), t159021, uint32_t(1)); }); }); less(t159022, get(get(K_72819, NM(112), SITE(107123)), NM(7), SITE(107124)), 0); }))) {
return undefined;
}
(void)({ const Value t159023 = P15_72824; ({ const Value t159024[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t159025[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_72823, undefined, t159025, uint32_t(1)); })}; invoke(t159023, NM(112), SITE(107125), t159024, uint32_t(5)); }); });
(void)({ const Value t159026 = P15_72824; ({ const Value t159027[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t159028[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_72823, undefined, t159028, uint32_t(1)); })}; invoke(t159026, NM(274), SITE(107126), t159027, uint32_t(2)); }); });
{ double e_72825 = 0.0;
for (; (e_72825 < 3.0); (e_72825 = (e_72825 + 1.0))) {
(void)({ const Value t159030 = P15_72824; ({ const Value t159031[] = {Value(((-20.4) + (e_72825 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t159032[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_72823, undefined, t159032, uint32_t(1)); })}; invoke(t159030, NM(112), SITE(107127), t159031, uint32_t(5)); }); });
} }
(void)({ const Value t159033 = P15_72824; ({ const Value t159034[] = {TX(8176), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t159035 = K_72819; ({ const Value t159036[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t159035, NM(262), SITE(107128), t159036, uint32_t(2)); }); })}; invoke(t159033, NM(39), SITE(107129), t159034, uint32_t(5)); }); });
(void)({ Value t159037 = add(get(i_72820, NM(78), SITE(107130)), Value(19.0)); Value t159038 = add(z_72822, Value(2.0)); f2750(K_72819, TX(2069), t159037, t159038, Value(9.0), Value(double(i32(num(get(i_72820, NM(136), SITE(107131)))) & i32(15.0))), mat5_72823, undefined, undefined); });
(void)({ const Value t159039 = K_72819; ({ const Value t159040[] = {made(SHAPE(461), {TX(141), add(get(i_72820, NM(78), SITE(107132)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1065), Value(0.0), Value(1.0), Value(true)}), Value((num(z_72822) - 0.8)), Value(function(w11853, "", 1, {K_72819, z_72822}, 2))}; invoke(t159039, NM(1510), SITE(107133), t159040, uint32_t(3)); }); });
(void)({ const Value t159041[] = {K_72819, ({ const Value t159042[] = {K_72819, get(i_72820, NM(136), SITE(107134)), Value((-1.0))}; call(G.day10_2398, undefined, t159042, uint32_t(3)); }), Value(function(w11854, "", 0, {P15_72824, mat5_72823, K_72819, i_72820, z_72822}, 2))}; call(G.show_2400, undefined, t159041, uint32_t(3)); });
return undefined;
}
// banana 76589
Value w11906(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159531[] = {Value(6.0), ({ const Value t159532[] = {G.banana2_2510}; call(G.mid3_2521, undefined, t159532, uint32_t(1)); })}; call(G.set7_2500, undefined, t159531, uint32_t(2)); });
}
// lampRow 77321
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value K_73226 = c[0]; Value P15_73227 = c[1]; Value l_73228 = c[2]; Value q2_73229 = c[3]; Value t159754 = c[4]; if (t159754.undef()) t159754 = Value(1.0); Value a2_73230 = t159754; Value t159755 = c[5]; if (t159755.undef()) t159755 = Value(0.9); Value r_73231 = t159755; 
Value n3_73232 = get(get(K_73226, NM(191), SITE(107505)), NM(223), SITE(107506));
if (less(n3_73232, Value(0.01), 0)) {
return undefined;
}
const Value t159756 = K_73226; needObject(t159756); Value c2_73233 = get(t159756, NM(159), SITE(107507)); Value w_73234 = ({ const Value t159757[] = {Value((0.14 * num(get(P15_73227, NM(264), SITE(107508))))), Value(1.2), Value(2.6)}; call(G.clamp4_255, undefined, t159757, uint32_t(3)); });
for (Walk t159758(l_73228); t159758.next();) { const Value t159759 = listOf(t159758.now()); Value x_73235 = element(t159759, 0.0); Value y_73236 = element(t159759, 1.0);
{
if (truthy(r_73231)) {
(void)({ const Value t159760[] = {K_73226, ({ const Value t159761 = P15_73227; ({ const Value t159762[] = {x_73235}; invoke(t159761, NM(113), SITE(107509), t159762, uint32_t(1)); }); }), ({ const Value t159763 = P15_73227; ({ const Value t159764[] = {y_73236}; invoke(t159763, NM(270), SITE(107510), t159764, uint32_t(1)); }); }), Value(((num(r_73231) * num(get(P15_73227, NM(264), SITE(107511)))) + 3.0)), q2_73229, Value(((0.32 * num(n3_73232)) * num(a2_73230)))}; call(G.glow3_2493, undefined, t159760, uint32_t(6)); });
}
(void)({ const Value t159769 = ({ const Value t159765 = K_73226; ({ const Value t159766[] = {({ const Value t159767 = K_73226; ({ const Value t159768[] = {q2_73229, G.WHITE13_2482, Value(0.3)}; invoke(t159767, NM(263), SITE(107512), t159768, uint32_t(3)); }); }), Value((num(n3_73232) * num(a2_73230)))}; invoke(t159765, NM(262), SITE(107513), t159766, uint32_t(2)); }); }); set(c2_73233, NM(27), t159769, SITE(107514)); t159769; });
(void)({ const Value t159770 = c2_73233; ({ const Value t159771[] = {Value(({ Value t159774 = ({ const Value t159772 = P15_73227; ({ const Value t159773[] = {x_73235}; invoke(t159772, NM(113), SITE(107515), t159773, uint32_t(1)); }); }); (num(t159774) - (num(w_73234) / 2.0)); })), Value(({ Value t159777 = ({ const Value t159775 = P15_73227; ({ const Value t159776[] = {y_73236}; invoke(t159775, NM(270), SITE(107516), t159776, uint32_t(1)); }); }); (num(t159777) - (num(w_73234) / 2.0)); })), w_73234, w_73234}; invoke(t159770, NM(46), SITE(107517), t159771, uint32_t(4)); }); });
}
}
return undefined;
}
// pagoda 77377
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value K_73278 = c[0]; Value i_73279 = c[1]; Value T5_73280 = c[2]; 
const Value t159874 = T5_73280; needObject(t159874); Value r_73281 = get(t159874, NM(157), SITE(107572)); double n3_73282 = (less(({ const Value t159875[] = {Value(1.0)}; call(r_73281, undefined, t159875, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_73283 = ({ Value t159877 = get(T5_73280, NM(264), SITE(107573)); (num(t159877) * (1.0 + (0.4 * num(({ const Value t159876[] = {Value(2.0)}; call(r_73281, undefined, t159876, uint32_t(1)); }))))); }); Value P15_73284 = ({ const Value t159878[] = {K_73278, get(T5_73280, NM(113), SITE(107574)), add(get(T5_73280, NM(8), SITE(107575)), Value(1.0)), Value(m3_73283), get(T5_73280, NM(49), SITE(107576))}; call(G.pen5_2492, undefined, t159878, uint32_t(5)); }); Value wall5_73285 = ({ const Value t159879 = T5_73280; ({ const Value t159880[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t159879, NM(269), SITE(107577), t159880, uint32_t(1)); }); }); Value roof5_73286 = ({ const Value t159881 = T5_73280; ({ const Value t159882[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t159881, NM(269), SITE(107578), t159882, uint32_t(1)); }); }); Value red_73287 = ({ const Value t159883 = T5_73280; ({ const Value t159884[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t159883, NM(269), SITE(107579), t159884, uint32_t(1)); }); }); const Value t159885 = K_73278; needObject(t159885); Value c2_73288 = get(t159885, NM(159), SITE(107580));
(void)({ const double t159886 = 0.9; set(c2_73288, NM(182), Value(t159886), SITE(107581)); t159886; });
(void)({ const Value t159887 = P15_73284; ({ const Value t159888[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t159889 = T5_73280; ({ const Value t159890[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t159889, NM(269), SITE(107582), t159890, uint32_t(1)); }); })}; invoke(t159887, NM(112), SITE(107583), t159888, uint32_t(5)); }); });
for (Walk t159891(listed({Value((-1.0)), Value(1.0)})); t159891.next();) { Value d_73291 = t159891.now();
{
(void)({ const Value t159892 = P15_73284; ({ const Value t159893[] = {Value(((num(d_73291) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall5_73285}; invoke(t159892, NM(112), SITE(107584), t159893, uint32_t(5)); }); });
(void)({ const Value t159894 = P15_73284; ({ const Value t159895[] = {listed({listed({Value(((num(d_73291) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_73291) * 15.0) - 5.0)), Value(3.1), Value(((num(d_73291) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_73291) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_73291) * 15.0) + 5.0)), Value(3.1), Value(((num(d_73291) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_73291) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_73291) * 15.0) - 5.4)), Value(2.7)})}), roof5_73286}; invoke(t159894, NM(512), SITE(107585), t159895, uint32_t(2)); }); });
}
}
Box* y_73289 = box(Value(1.2)); Box* w_73290 = box(Value(5.4));
{ double e_73292 = 0.0;
for (; (e_73292 < n3_73282); (e_73292 = (e_73292 + 1.0))) {
{
double h4_73293 = (3.0 - (e_73292 * 0.16));
(void)({ const Value t159897 = P15_73284; ({ const Value t159898[] = {Value((-num(w_73290->v))), y_73289->v, Value((num(w_73290->v) * 2.0)), Value(h4_73293), wall5_73285}; invoke(t159897, NM(112), SITE(107586), t159898, uint32_t(5)); }); });
(void)({ const Value t159899 = P15_73284; ({ const Value t159900[] = {Value(((-num(w_73290->v)) * 0.32)), add(y_73289->v, Value(0.2)), Value((num(w_73290->v) * 0.64)), Value((h4_73293 * 0.72)), ({ const Value t159901[] = {K_73278, ({ const Value t159902[] = {Value((20.0 + e_73292))}; call(r_73281, undefined, t159902, uint32_t(1)); }), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t159901, uint32_t(3)); })}; invoke(t159899, NM(112), SITE(107587), t159900, uint32_t(5)); }); });
if ((m3_73283 > 2.0)) {
(void)({ const Value t159903 = P15_73284; ({ const Value t159904[] = {({ const Value t159905 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t159906[] = {Value(function(w11944, "", 1, {Value(reinterpret_cast<uint64_t>(w_73290), 0), Value(reinterpret_cast<uint64_t>(y_73289), 0), Value(h4_73293)}, 2))}; invoke(t159905, NM(16), SITE(107588), t159906, uint32_t(1)); }); }), red_73287, Value(Jmax(1.0, (0.2 * m3_73283)))}; invoke(t159903, NM(275), SITE(107589), t159904, uint32_t(3)); }); });
}
(void)({ const Value t159907 = P15_73284; ({ const Value t159908[] = {listed({listed({Value(((-num(w_73290->v)) - 2.2)), add(add(y_73289->v, Value(h4_73293)), Value(0.9))}), listed({Value(((-num(w_73290->v)) - 0.6)), add(add(y_73289->v, Value(h4_73293)), Value(0.1)), Value(((-num(w_73290->v)) + 0.5)), add(add(y_73289->v, Value(h4_73293)), Value(1.5))}), listed({Value((num(w_73290->v) - 0.5)), add(add(y_73289->v, Value(h4_73293)), Value(1.5))}), listed({add(w_73290->v, Value(0.6)), add(add(y_73289->v, Value(h4_73293)), Value(0.1)), add(w_73290->v, Value(2.2)), add(add(y_73289->v, Value(h4_73293)), Value(0.9))}), listed({add(w_73290->v, Value(0.8)), Value((num(add(y_73289->v, Value(h4_73293))) - 0.3))}), listed({Value(((-num(w_73290->v)) - 0.8)), Value((num(add(y_73289->v, Value(h4_73293))) - 0.3))})}), roof5_73286}; invoke(t159907, NM(512), SITE(107590), t159908, uint32_t(2)); }); });
(void)(y_73289->v = add(y_73289->v, Value((h4_73293 + 1.3))));
(void)(w_73290->v = Value((num(w_73290->v) * 0.84)));
}
} }
(void)({ const Value t159909 = P15_73284; ({ const Value t159910[] = {listed({listed({listed({Value(0.0), y_73289->v}), listed({Value(0.0), add(y_73289->v, Value(4.0))})})}), ({ const Value t159911 = T5_73280; ({ const Value t159912[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t159911, NM(269), SITE(107591), t159912, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_73283)))}; invoke(t159909, NM(275), SITE(107592), t159910, uint32_t(3)); }); });
(void)({ const Value t159913 = P15_73284; ({ const Value t159914[] = {Value(0.0), add(y_73289->v, Value(1.4)), Value(0.5), ({ const Value t159915 = T5_73280; ({ const Value t159916[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t159915, NM(269), SITE(107593), t159916, uint32_t(1)); }); })}; invoke(t159913, NM(261), SITE(107594), t159914, uint32_t(4)); }); });
if (less(get(get(K_73278, NM(191), SITE(107595)), NM(223), SITE(107596)), Value(0.01), 1)) {
{
(void)({ const Value t159917[] = {K_73278, ({ const Value t159918 = P15_73284; ({ const Value t159919[] = {Value(0.0)}; invoke(t159918, NM(113), SITE(107597), t159919, uint32_t(1)); }); }), ({ const Value t159920 = P15_73284; ({ const Value t159921[] = {Value((num(y_73289->v) * 0.5))}; invoke(t159920, NM(270), SITE(107598), t159921, uint32_t(1)); }); }), Value(((num(y_73289->v) * 0.6) * m3_73283)), G.WARM14_2483, Value((0.14 * num(get(get(K_73278, NM(191), SITE(107599)), NM(223), SITE(107600)))))}; call(G.glow3_2493, undefined, t159917, uint32_t(6)); });
}
}
return undefined;
}
// function 77619
Value w11957(const Call& c) { (void)c;   Box* j_73438 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73441 = c[0]; 
return Value(function(w11958, "", 2, {q2_73441, Value(reinterpret_cast<uint64_t>(j_73438), 0)}, 2));
}
// cranes 77926
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_73665 = c[0]; Value i_73666 = c[1]; Value T5_73667 = c[2]; 
const Value t161209 = T5_73667; needObject(t161209); Value r_73668 = get(t161209, NM(157), SITE(108428)); double m3_73669 = Jmax(num(get(T5_73667, NM(264), SITE(108429))), 0.3); Value P15_73670 = ({ const Value t161210[] = {K_73665, get(T5_73667, NM(113), SITE(108430)), add(get(T5_73667, NM(8), SITE(108431)), Value(2.0)), Value(m3_73669), get(T5_73667, NM(49), SITE(108432))}; call(G.pen5_2492, undefined, t161210, uint32_t(5)); }); Value q2_73671 = ({ const Value t161211 = T5_73667; ({ const Value t161212[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t161211, NM(269), SITE(108433), t161212, uint32_t(1)); }); });
(void)({ const double t161213 = 0.9; set(get(K_73665, NM(159), SITE(108434)), NM(182), Value(t161213), SITE(108435)); t161213; });
{ double j_73672 = 0.0;
for (; (j_73672 < 4.0); (j_73672 = (j_73672 + 1.0))) {
{
double a2_73673 = ((j_73672 - 1.5) * 62.0); double h4_73674 = (34.0 + (46.0 * num(({ const Value t161215[] = {Value(j_73672)}; call(r_73668, undefined, t161215, uint32_t(1)); })))); double turn6_73675 = ((std::sin(({ double t161216 = (num(get(K_73665, NM(153), SITE(108436))) * 0.05); (t161216 + (j_73672 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t161217 = P15_73670; ({ const Value t161218[] = {Value((a2_73673 - 12.0)), Value(0.0), Value(24.0), Value(h4_73674), q2_73671}; invoke(t161217, NM(112), SITE(108437), t161218, uint32_t(5)); }); });
if ((m3_73669 > 0.4)) {
(void)({ const Value t161219 = P15_73670; ({ const Value t161220[] = {({ const Value t161221 = global(NM(174), SITE(108438)); ({ const Value t161222[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11979, "", 2, {Value(a2_73673), Value(h4_73674)}, 2))}; invoke(t161221, NM(130), SITE(108439), t161222, uint32_t(2)); }); }), ({ const Value t161223 = K_73665; ({ const Value t161224[] = {G.BLACK11_2484, Value(0.22)}; invoke(t161223, NM(262), SITE(108440), t161224, uint32_t(2)); }); }), Value(0.7)}; invoke(t161219, NM(275), SITE(108441), t161220, uint32_t(3)); }); });
}
(void)({ const Value t161225 = P15_73670; ({ const Value t161226[] = {listed({listed({listed({Value((a2_73673 + 15.0)), Value(0.0)}), listed({Value((a2_73673 + 15.0)), Value((h4_73674 + 24.0))})}), listed({listed({Value(((a2_73673 + 15.0) - (12.0 * turn6_73675))), Value((h4_73674 + 18.0))}), listed({Value(((a2_73673 + 15.0) + (40.0 * turn6_73675))), Value((h4_73674 + 18.0))})}), listed({listed({Value((a2_73673 + 15.0)), Value((h4_73674 + 24.0))}), listed({Value(((a2_73673 + 15.0) + (34.0 * turn6_73675))), Value((h4_73674 + 18.0))})}), listed({listed({Value((a2_73673 + 15.0)), Value((h4_73674 + 24.0))}), listed({Value(((a2_73673 + 15.0) - (10.0 * turn6_73675))), Value((h4_73674 + 18.0))})}), listed({listed({Value(((a2_73673 + 15.0) + (26.0 * turn6_73675))), Value((h4_73674 + 18.0))}), listed({Value(((a2_73673 + 15.0) + (26.0 * turn6_73675))), Value((h4_73674 + 4.0))})})}), ({ const Value t161227 = T5_73667; ({ const Value t161228[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t161227, NM(269), SITE(108442), t161228, uint32_t(1)); }); }), Value(1.1)}; invoke(t161225, NM(275), SITE(108443), t161226, uint32_t(3)); }); });
if (less(get(get(K_73665, NM(191), SITE(108444)), NM(223), SITE(108445)), Value(0.01), 1)) {
(void)({ const Value t161229 = T5_73667; ({ const Value t161230[] = {Value((((a2_73673 + 15.0) * m3_73669) / num(get(T5_73667, NM(264), SITE(108446))))), Value((((h4_73674 + 24.0) * m3_73669) / num(get(T5_73667, NM(264), SITE(108447)))))}; invoke(t161229, NM(24), SITE(108448), t161230, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// pupils 78178
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_73851 = c[0]; Value q2_73852 = c[1]; Value T5_73853 = c[2]; 
double dir_73854 = (less(({ const Value t161760 = T5_73853; ({ const Value t161761[] = {Value(3.0)}; invoke(t161760, NM(157), SITE(108811), t161761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73855 = (Jmod(({ double t161764 = (num(get(K_73851, NM(153), SITE(108812))) * 2.6); (t161764 + (num(({ const Value t161762 = T5_73853; ({ const Value t161763[] = {Value(1.0)}; invoke(t161762, NM(157), SITE(108813), t161763, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_73856 = (3.0 + double(i32((num(({ const Value t161765 = T5_73853; ({ const Value t161766[] = {Value(2.0)}; invoke(t161765, NM(157), SITE(108814), t161766, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_73857 = double(i32((num(({ const Value t161767 = T5_73853; ({ const Value t161768[] = {Value(5.0)}; invoke(t161767, NM(157), SITE(108815), t161768, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_73858 = 0.0;
for (; (j_73858 < n3_73856); (j_73858 = (j_73858 + 1.0))) {
{
Value X_73859 = ({ Value t161772 = ({ Value t161770 = add(get(q2_73852, NM(78), SITE(108816)), Value((dir_73854 * u_73855))); add(t161770, Value((j_73858 * 2.3))); }); add(t161772, Value((0.4 * std::sin(({ double t161771 = (num(get(K_73851, NM(153), SITE(108817))) * 0.4); (t161771 + j_73858); }))))); }); Value z_73860 = ({ Value t161773 = get(q2_73852, NM(138), SITE(108818)); add(t161773, Value((double(i32(j_73858) & i32(1.0)) * 0.5))); });
(void)({ const Value t161774 = K_73851; ({ const Value t161775[] = {made(SHAPE(1832), {TX(2057), X_73859, Value(dir_73854), Value(2.6), Value(1.8), ({ Value t161776 = G.BIKES_2551; element(t161776, Jmod((k_73857 + j_73858), 7.0)); }), TX(7921), Value(u_73855), Value(1.0), Value(1.0)}), z_73860, get(get(K_73851, NM(149), SITE(108819)), NM(42), SITE(108820))}; invoke(t161774, NM(1510), SITE(108821), t161775, uint32_t(3)); }); });
const Value t161778 = listOf(({ const Value t161777[] = {K_73851, X_73859, z_73860}; call(G.foot4_2539, undefined, t161777, uint32_t(3)); })); Value x_73861 = element(t161778, 0.0); Value y_73862 = element(t161778, 1.0); Value m3_73863 = element(t161778, 2.0); Value P15_73864 = ({ const Value t161779[] = {K_73851, x_73861, y_73862, m3_73863, get(T5_73853, NM(268), SITE(108822)), Value(dir_73854)}; call(G.pen5_2492, undefined, t161779, uint32_t(6)); }); double fl_73865 = (0.1 * std::sin(({ double t161780 = (num(get(K_73851, NM(153), SITE(108823))) * 7.0); (t161780 + j_73858); })));
if (less(m3_73863, Value(4.0), 1)) {
{
(void)({ const Value t161781 = P15_73864; ({ const Value t161782[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_73865))}), listed({Value((-0.86)), Value((0.5 + fl_73865))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t161783 = T5_73853; ({ const Value t161784[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161783, NM(181), SITE(108824), t161784, uint32_t(1)); }); })}; invoke(t161781, NM(274), SITE(108825), t161782, uint32_t(2)); }); });
if ((Jmod(j_73858, 2.0) == 0.0)) {
(void)({ const Value t161785[] = {K_73851, add(x_73861, Value(((0.1 * num(m3_73863)) * dir_73854))), y_73862, m3_73863, Value(1.72), Value(0.24)}; call(G.cone4_2537, undefined, t161785, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 80022
Value w12104(const Call& c) { (void)c;   const double u_74634 = num(c.fn->held_()[0]);  Value y_74642 = c[0]; 
double q2_74643 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_74642) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_74643) * u_74634)), Value((num(y_74642) * u_74634))}), listed({Value((q2_74643 * u_74634)), Value((num(y_74642) * u_74634))})});
}
// scooterpark 80557
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value K_75027 = c[0]; Value q2_75028 = c[1]; Value T5_75029 = c[2]; 
{ Box* j_75031 = box(Value(1.0));
for (bool t165130 = false;; t165130 = true) { if (t165130) { j_75031 = box(j_75031->v); (j_75031->v = Value((num(j_75031->v) - 1.0)));
 } if (!less(j_75031->v, Value(0.0), 3)) break;
{
const Value t165133 = listOf(({ const Value t165131[] = {K_75027, get(q2_75028, NM(78), SITE(110938)), ({ Value t165132 = get(q2_75028, NM(138), SITE(110939)); add(t165132, Value((num(j_75031->v) * 1.9))); })}; call(G.foot4_2539, undefined, t165131, uint32_t(3)); })); Value x02_75032 = element(t165133, 0.0); Value y02_75033 = element(t165133, 1.0); Value m0_75034 = element(t165133, 2.0);
(void)({ const Value t165134[] = {K_75027, glue({TX(7432), Value(Jround(num(get(q2_75028, NM(78), SITE(110940))))), TX(129), j_75031->v}), x02_75032, y02_75033, m0_75034, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w12149, "", 1, {T5_75029, Value(reinterpret_cast<uint64_t>(j_75031), 0), q2_75028}, 2)), Value(function(w12150, "", 0, {}, 2))}; call(G.kept4_1931, undefined, t165134, uint32_t(8)); });
}
} }
(void)({ const Value t165135 = K_75027; ({ const Value t165136[] = {Value((num(get(q2_75028, NM(78), SITE(110941))) - 6.8)), get(q2_75028, NM(138), SITE(110942)), ({ Obj* t165137 = object(5); copyInto(t165137, ({ const Value t165138 = K_75027; ({ const Value t165139[] = {get(q2_75028, NM(140), SITE(110943))}; invoke(t165138, NM(378), SITE(110944), t165139, uint32_t(1)); }); })); t165137->put(NM(91), TX(1316)); t165137->put(NM(144), Value(1.0)); t165137->put(NM(103), Value(1.0)); t165137->put(NM(104), TX(8249)); Value{t165137}; })}; invoke(t165135, NM(156), SITE(110945), t165136, uint32_t(3)); }); });
Value P15_75030 = ({ const Value t165140[] = {K_75027, Value(({ Value t165141 = get(T5_75029, NM(7), SITE(110946)); (num(t165141) - (7.6 * num(get(T5_75029, NM(264), SITE(110947))))); })), get(T5_75029, NM(8), SITE(110948)), get(T5_75029, NM(264), SITE(110949)), get(T5_75029, NM(268), SITE(110950))}; call(G.pen5_2492, undefined, t165140, uint32_t(5)); });
(void)({ const Value t165142 = P15_75030; ({ const Value t165143[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T5_75029, NM(268), SITE(110951)), Value(1.2)}; invoke(t165142, NM(275), SITE(110952), t165143, uint32_t(3)); }); });
(void)({ const Value t165144 = P15_75030; ({ const Value t165145[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t165146 = T5_75029; ({ const Value t165147[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t165146, NM(181), SITE(110953), t165147, uint32_t(1)); }); })}; invoke(t165144, NM(274), SITE(110954), t165145, uint32_t(2)); }); });
return undefined;
}
// dry 82673
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value d_76081 = c[0]; 
return Value(((0.2 * num(({ const Value t167854[] = {d_76081}; call(G.rainNorth_2661, undefined, t167854, uint32_t(1)); }))) - 0.4));
}
// species 83328
Value w12345(const Call& c) { (void)c;     Value r_76103 = c[0]; 
return (less(r_76103, Value(0.8), 0) ? listed({TX(2131), Value(8.0), Value(14.0)}) : listed({TX(2069), Value(6.0), Value(9.0)}));
}
// stalls 83802
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value K_76261 = c[0]; Value t168339 = c[1]; if (t168339.undef()) t168339 = Value(0.9); Value free4_76262 = t168339; 
return f2821(K_76261, made(SHAPE(1864), {Value(47.0), Value(7.3), free4_76262, Value((less(free4_76262, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w12400, "kinds", 1, {}, 2)), (equal(get(({ Value t168342 = get(K_76261, NM(399), SITE(112810)); element(t168342, get(({ const Value t168340 = get(K_76261, NM(149), SITE(112811)); ({ const Value t168341[] = {get(K_76261, NM(78), SITE(112812))}; invoke(t168340, NM(117), SITE(112813), t168341, uint32_t(1)); }); }), NM(119), SITE(112814))); }), NM(121), SITE(112815)), TX(8285)) ? G.DRAWK_2689 : G.draw3_2678)}));
}
// tree2 83824
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value K_76279 = c[0]; Value X_76280 = c[1]; Value m3_76281 = c[2]; Value i_76282 = c[3]; 
Value P15_76283 = ({ const Value t168373[] = {K_76279, ({ const Value t168374 = K_76279; ({ const Value t168375[] = {X_76280, Value(60.0)}; invoke(t168374, NM(322), SITE(112828), t168375, uint32_t(2)); }); }), add(({ const Value t168376 = K_76279; ({ const Value t168377[] = {({ const Value t168378 = get(K_76279, NM(149), SITE(112829)); ({ const Value t168379[] = {X_76280}; invoke(t168378, NM(42), SITE(112830), t168379, uint32_t(1)); }); }), Value(60.0)}; invoke(t168376, NM(323), SITE(112831), t168377, uint32_t(2)); }); }), Value(1.0)), m3_76281, ({ const Value t168380 = K_76279; ({ const Value t168381[] = {get(K_76279, NM(49), SITE(112832)), Value(0.6)}; invoke(t168380, NM(262), SITE(112833), t168381, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t168373, uint32_t(5)); }); Value mat5_76284 = ({ const Value t168382[] = {K_76279}; call(G.near6_2489, undefined, t168382, uint32_t(1)); }); double s2_76285 = double(i32(num(i_76282)) & i32(255.0)); double h4_76286 = (5.4 + (2.0 * num(({ const Value t168383[] = {i_76282, Value(3.0)}; call(G.hash_259, undefined, t168383, uint32_t(2)); })))); double sw_76287 = (0.1 * std::sin(num(add(Value((num(get(K_76279, NM(153), SITE(112834))) * 0.9)), i_76282))));
(void)({ const Value t168384 = P15_76283; ({ const Value t168385[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_76286 * 0.5))}), listed({Value((-0.1)), Value((h4_76286 * 0.8))})}), listed({listed({Value(0.15), Value((h4_76286 * 0.45))}), listed({Value(1.2), Value((h4_76286 * 0.8))})}), listed({listed({Value(0.1), Value((h4_76286 * 0.5))}), listed({Value((-1.3)), Value((h4_76286 * 0.85))})})}), ({ const Value t168386[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_76284, undefined, t168386, uint32_t(1)); }), Value((0.3 * num(m3_76281)))}; invoke(t168384, NM(275), SITE(112835), t168385, uint32_t(3)); }); });
(void)({ const Value t168387 = P15_76283; ({ const Value t168388[] = {({ const Value t168389[] = {Value(s2_76285), Value(sw_76287), Value(h4_76286), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2506, undefined, t168389, uint32_t(7)); }), ({ const Value t168390[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_76284, undefined, t168390, uint32_t(1)); })}; invoke(t168387, NM(274), SITE(112836), t168388, uint32_t(2)); }); });
bool red_76288 = less(({ const Value t168391[] = {i_76282, Value(5.0)}; call(G.hash_259, undefined, t168391, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t168392[] = {P15_76283, Value((s2_76285 + 3.0)), Value((sw_76287 - 0.2)), Value((h4_76286 + 0.3)), Value(2.5), Value(1.0), ({ const Value t168393[] = {(red_76288 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_76284, undefined, t168393, uint32_t(1)); }), ({ const Value t168394[] = {(red_76288 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_76284, undefined, t168394, uint32_t(1)); })}; call(G.bloom_2505, undefined, t168392, uint32_t(8)); });
return undefined;
}
// fair 83972
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value e_76377 = c[0]; 
return ({ const Value t168667 = ({ const Value t168666[] = {e_76377}; call(G.day12_2699, undefined, t168666, uint32_t(1)); }); !truthy(t168667) ? t168667 : Value(less(get(get(e_76377, NM(150), SITE(112975)), NM(133), SITE(112976)), Value(0.15), 0)); });
}
// in 84033
Value w12446(const Call& c) { (void)c;      
return listed({listed({TX(8363), TX(8364), TX(8365), TX(8366), TX(8367)}), listed({TX(8368), TX(8369), TX(8370), TX(8371)})});
}
// species 84424
Value w12462(const Call& c) { (void)c;     Value r_76471 = c[0]; 
return (less(r_76471, Value(0.4), 0) ? listed({TX(7669), Value(7.0), Value(13.0)}) : (less(r_76471, Value(0.7), 0) ? listed({TX(1140), Value(2.6), Value(4.4)}) : listed({TX(8381), Value(7.0), Value(13.0)})));
}
// condo 85400
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value K_76670 = c[0]; Value i_76671 = c[1]; Value T5_76672 = c[2]; 
const Value t169055 = T5_76672; needObject(t169055); Value r_76673 = get(t169055, NM(157), SITE(113165)); Value P15_76674 = ({ const Value t169056[] = {K_76670, i_76671, T5_76672}; call(G.begin_2737, undefined, t169056, uint32_t(3)); }); Value mat5_76675 = ({ const Value t169057[] = {K_76670}; call(G.near6_2489, undefined, t169057, uint32_t(1)); }); double fl_76676 = (7.0 + double(i32((num(({ const Value t169058[] = {Value(1.0)}; call(r_76673, undefined, t169058, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_76677 = 3.2; double w_76678 = (24.0 + (12.0 * num(({ const Value t169059[] = {Value(2.0)}; call(r_76673, undefined, t169059, uint32_t(1)); })))); Value wall5_76679 = ({ const Value t169060[] = {({ Value t169062 = G.PASTEL_2730; element(t169062, double(i32((num(({ const Value t169061[] = {Value(3.0)}; call(r_76673, undefined, t169061, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_76675, undefined, t169060, uint32_t(1)); }); Value band7_76680 = ({ const Value t169063[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_76675, undefined, t169063, uint32_t(1)); }); double top3_76681 = (4.0 + (fl_76676 * H6_76677)); double a2_76682 = ((-w_76678) / 2.0);
(void)({ const Value t169064 = P15_76674; ({ const Value t169065[] = {Value(a2_76682), Value(0.0), Value(w_76678), Value(top3_76681), wall5_76679}; invoke(t169064, NM(112), SITE(113166), t169065, uint32_t(5)); }); });
(void)({ const Value t169066 = P15_76674; ({ const Value t169067[] = {Value((a2_76682 - 1.0)), Value(0.0), Value((w_76678 + 2.0)), Value(3.6), ({ const Value t169068[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_76675, undefined, t169068, uint32_t(1)); })}; invoke(t169066, NM(112), SITE(113167), t169067, uint32_t(5)); }); });
(void)({ const Value t169069 = P15_76674; ({ const Value t169070[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t169071 = K_76670; ({ const Value t169072[] = {({ const Value t169073 = K_76670; ({ const Value t169074[] = {({ const Value t169075 = get(K_76670, NM(191), SITE(113168)); ({ const Value t169076[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t169075, NM(296), SITE(113169), t169076, uint32_t(1)); }); }), G.WARM17_2727, Value((0.75 * num(get(get(K_76670, NM(191), SITE(113170)), NM(223), SITE(113171)))))}; invoke(t169073, NM(263), SITE(113172), t169074, uint32_t(3)); }); })}; invoke(t169071, NM(262), SITE(113173), t169072, uint32_t(1)); }); })}; invoke(t169069, NM(112), SITE(113174), t169070, uint32_t(5)); }); });
{ double e_76683 = 0.0;
for (; (e_76683 < fl_76676); (e_76683 = (e_76683 + 1.0))) {
{
double y_76684 = (4.0 + (e_76683 * H6_76677));
{ double q2_76685 = 0.0;
for (; (q2_76685 < 4.0); (q2_76685 = (q2_76685 + 1.0))) {
{
double x_76686 = ((a2_76682 + 1.0) + ((q2_76685 * (w_76678 - 2.0)) / 4.0)); double W9_76687 = (((w_76678 - 2.0) / 4.0) - 1.0);
(void)({ const Value t169079 = P15_76674; ({ const Value t169080[] = {Value(x_76686), Value((y_76684 + 0.1)), Value(W9_76687), Value(2.3), ({ const Value t169081[] = {K_76670, ({ const Value t169082[] = {get(i_76671, NM(136), SITE(113175)), Value(e_76683), Value(q2_76685)}; call(G.hash_259, undefined, t169082, uint32_t(3)); })}; call(G.pane3_2491, undefined, t169081, uint32_t(2)); }), Value(false)}; invoke(t169079, NM(112), SITE(113176), t169080, uint32_t(6)); }); });
}
} }
(void)({ const Value t169083 = P15_76674; ({ const Value t169084[] = {Value((a2_76682 - 0.8)), Value((y_76684 - 0.16)), Value((w_76678 + 1.6)), Value(0.3), band7_76680}; invoke(t169083, NM(112), SITE(113177), t169084, uint32_t(5)); }); });
if (less(get(P15_76674, NM(264), SITE(113178)), Value(3.0), 1)) {
(void)({ const Value t169085 = P15_76674; ({ const Value t169086[] = {listed({listed({listed({Value((a2_76682 - 0.7)), Value((y_76684 + 0.9))}), listed({Value(((a2_76682 + w_76678) + 0.7)), Value((y_76684 + 0.9))})})}), ({ const Value t169087 = K_76670; ({ const Value t169088[] = {get(K_76670, NM(49), SITE(113179)), Value(0.5)}; invoke(t169087, NM(262), SITE(113180), t169088, uint32_t(2)); }); }), Value(0.7)}; invoke(t169085, NM(275), SITE(113181), t169086, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t169089 = P15_76674; ({ const Value t169090[] = {Value((a2_76682 + (w_76678 * 0.3))), Value(top3_76681), Value((w_76678 * 0.4)), Value(3.4), wall5_76679}; invoke(t169089, NM(112), SITE(113182), t169090, uint32_t(5)); }); });
(void)({ const Value t169091 = P15_76674; ({ const Value t169092[] = {Value((a2_76682 - 0.5)), Value((top3_76681 - 0.1)), Value((w_76678 + 1.0)), Value(0.7), band7_76680}; invoke(t169091, NM(112), SITE(113183), t169092, uint32_t(5)); }); });
if (less(({ const Value t169093[] = {Value(4.0)}; call(r_76673, undefined, t169093, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t169094[] = {K_76670, P15_76674, ({ Value t169095 = listed({TX(8405), TX(8406), TX(8407), TX(8408)}); element(t169095, Jmod(num(get(i_76671, NM(136), SITE(113184))), 4.0)); }), Value(0.0), Value((top3_76681 + 1.0)), Value(1.5), ({ const Value t169096 = K_76670; ({ const Value t169097[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t169099 = G.NEON3_2487; element(t169099, ({ Value t169098 = G.TUBES_2732; element(t169098, Jmod(num(get(i_76671, NM(136), SITE(113185))), 7.0)); })); }), get(get(K_76670, NM(191), SITE(113186)), NM(223), SITE(113187))}; invoke(t169096, NM(263), SITE(113188), t169097, uint32_t(3)); }); })}; call(G.neonText2_2495, undefined, t169094, uint32_t(7)); });
}
(void)({ const Value t169100[] = {K_76670, P15_76674, listed({listed({Value(a2_76682), Value((top3_76681 + 0.6))}), listed({Value((a2_76682 + w_76678)), Value((top3_76681 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2548, undefined, t169100, uint32_t(4)); });
for (Walk t169101(listed({listed({Value((a2_76682 - 5.0)), Value(9.0)}), listed({Value((a2_76682 - 2.4)), Value(7.4)}), listed({Value(((a2_76682 + w_76678) + 3.0)), Value(8.6)})})); t169101.next();) { const Value t169102 = listOf(t169101.now()); Value x_76688 = element(t169102, 0.0); Value h4_76689 = element(t169102, 1.0);
(void)({ double t169104 = double(i32(num(add(get(i_76671, NM(136), SITE(113189)), x_76688))) | i32(0.0)); f3055(K_76670, P15_76674, x_76688, h4_76689, Value(t169104), ({ const Value t169103[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_76675, undefined, t169103, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 86831
Value w12653(const Call& c) { (void)c;   const double k_77741 = num(c.fn->held_()[0]);  Value p_77745 = c[0]; 
return ({ const Value t172462 = p_77745; ({ const Value t172463[] = {Value(function(w12654, "", 1, {Value(k_77741)}, 2))}; invoke(t172462, NM(16), SITE(115287), t172463, uint32_t(1)); }); });
}
// springs 87354
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value X_77939 = c[0]; Value z_77940 = c[1]; Value base10_77941 = c[2]; Value k_77942 = c[3]; Value sd_77943 = c[4]; 
double up6_77944 = Jmax(0.0, (num(base10_77941) - 5.5)); Value n3_77945 = ({ const Value t172907[] = {sd_77943, k_77942, X_77939, z_77940}; call(G.roll3_2812, undefined, t172907, uint32_t(4)); });
if (less(z_77940, Value(58.0), 0)) {
return Value(((G.RUN2_2827 + up6_77944) + 0.45));
}
if (less(z_77940, Value(82.0), 0)) {
return Value(((G.RUN2_2827 + up6_77944) - 1.6));
}
return Value(({ double t172911 = ({ double t172910 = ({ double t172909 = ((G.RUN2_2827 + up6_77944) + 1.1); (t172909 + ({ double t172908 = (Jmin((num(z_77940) - 82.0), 900.0) * 0.008); (t172908 * num(add(Value(1.0), n3_77945))); })); }); (t172910 + (1.2 * num(n3_77945))); }); (t172911 + (less(z_77940, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_77945))) : 0.0)); }));
}
// w 88564
Value f12759(double y_78440, double H6_78438) { Globals& G = *now_; 
return ({ const Value t174514[] = {Value(4.4), Value(1.7), Value((y_78440 / H6_78438))}; call(G.mix3_256, undefined, t174514, uint32_t(3)); });
}
// ghostwalk 89278
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value K_78961 = c[0]; Value q2_78962 = c[1]; Value T5_78963 = c[2]; 
double dir_78964 = (less(({ const Value t176189 = T5_78963; ({ const Value t176190[] = {Value(1.0)}; invoke(t176189, NM(157), SITE(117313), t176190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176192 = listOf(({ const Value t176191[] = {K_78961, T5_78963, Value(0.7), Value(34.0)}; call(G.pace3_2844, undefined, t176191, uint32_t(4)); })); Value u_78965 = element(t176192, 0.0); Value a2_78966 = element(t176192, 1.0);
(void)({ const Value t176193[] = {K_78961, a2_78966, Value(function(w12840, "", 0, {K_78961, q2_78962, Value(dir_78964), u_78965, T5_78963}, 2))}; call(G.faded2_2845, undefined, t176193, uint32_t(3)); });
return undefined;
}
// species 89997
Value w12910(const Call& c) { (void)c;     Value r_79223 = c[0]; 
return (less(r_79223, Value(0.4), 0) ? listed({TX(2133), Value(9.0), Value(15.0)}) : (less(r_79223, Value(0.62), 0) ? listed({TX(8585), Value(13.0), Value(22.0)}) : (less(r_79223, Value(0.9), 0) ? listed({TX(2142), Value(6.0), Value(11.0)}) : listed({TX(8581), Value(1.0), Value(2.0)}))));
}
// crates 92136
Value w13121(const Call& c) { (void)c;     Value E2_80096 = c[0]; 
(void)({ const Value t178491 = E2_80096; ({ const Value t178492[] = {TX(2221), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_80096, NM(140), SITE(118604)))) & i32(3.0)))}; invoke(t178491, NM(476), SITE(118605), t178492, uint32_t(6)); }); });
if (less(get(E2_80096, NM(963), SITE(118606)), Value(0.3), 1)) {
(void)({ const Value t178493 = E2_80096; ({ const Value t178494[] = {Value(1.0), Value(1.9), made(SHAPE(1910), {TX(1024), TX(1033), Value((-1.0)), TX(6689), Value(0.0)})}; invoke(t178493, NM(949), SITE(118607), t178494, uint32_t(3)); }); });
}
return undefined;
}
// KIOSK 92838
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80259 = c[0]; Value w_80260 = c[1]; Value h4_80261 = c[2]; Value sd_80262 = c[3]; 
Value q2_80263 = ({ Value t178782 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t178782, Jmod(num(sd_80262), 3.0)); });
(void)({ const Value t178783 = B13_80259; ({ const Value t178784[] = {Value(((-num(w_80260)) / 2.0)), Value(0.0), w_80260, Value(1.1), q2_80263}; invoke(t178783, NM(112), SITE(118830), t178784, uint32_t(5)); }); });
(void)({ const Value t178785 = B13_80259; ({ const Value t178786[] = {Value((((-num(w_80260)) / 2.0) + 0.1)), Value(1.1), Value((num(w_80260) - 0.2)), Value(1.2), ({ const Value t178787 = B13_80259; ({ const Value t178788[] = {G.WARM20_2941, Value(0.95), Value(0.4)}; invoke(t178787, NM(131), SITE(118831), t178788, uint32_t(3)); }); }), Value(0.5)}; invoke(t178785, NM(112), SITE(118832), t178786, uint32_t(6)); }); });
(void)({ const Value t178789 = B13_80259; ({ const Value t178790[] = {listed({listed({Value((((-num(w_80260)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_80260)) / 2.0)), Value(2.9)}), listed({Value((num(w_80260) / 2.0)), Value(2.9)}), listed({Value(((num(w_80260) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2948, 2.0)}; invoke(t178789, NM(274), SITE(118833), t178790, uint32_t(2)); }); });
{ double i_80264 = 0.0;
for (; (i_80264 < 6.0); (i_80264 = (i_80264 + 1.0))) {
(void)({ const Value t178792 = B13_80259; ({ const Value t178793[] = {Value(({ double t178795 = (((-num(w_80260)) / 2.0) + 0.4); (t178795 + (({ double t178794 = i_80264; (t178794 * (num(w_80260) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t178796 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t178796, double(i32(num(add(Value(i_80264), sd_80262))) & i32(3.0))); })}; invoke(t178792, NM(261), SITE(118834), t178793, uint32_t(4)); }); });
} }
(void)({ const Value t178797 = B13_80259; ({ const Value t178798[] = {({ Value t178799 = listed({TX(7349), TX(8688), TX(6864)}); element(t178799, Jmod(num(sd_80262), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_80259, NM(145), SITE(118835))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t178797, NM(39), SITE(118836), t178798, uint32_t(5)); }); });
return undefined;
}
// pieces 96418
Value w13350(const Call& c) { (void)c;     Value K_81074 = c[0]; 
return ({ Arr* t180918 = array(2); spread(t180918, f3421(K_81074)); spread(t180918, f3365(K_81074)); Value{t180918}; });
}
// sugi 97714
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81775 = c[0]; 
Value m3_81776 = listed({({ const Value t182485[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2503, undefined, t182485, uint32_t(6)); })}); double n3_81777 = 9.0;
{ double i_81779 = 0.0;
for (; (i_81779 < n3_81777); (i_81779 = (i_81779 + 1.0))) {
{
double u_81780 = (i_81779 / (n3_81777 - 1.0)); double w_81781 = ((0.15 * Jpow((1.0 - u_81780), 0.72)) + 0.018);
for (Walk t182487(listed({Value((-1.0)), Value(1.0)})); t182487.next();) { Value d_81782 = t182487.now();
(void)({ const Value t182488 = m3_81776; ({ const Value t182489[] = {({ const Value t182490[] = {add(Value(({ double t182491 = (num(s2_81775) * 7.0); (t182491 + (i_81779 * 3.0)); })), d_81782), Value(({ double t182493 = (num(d_81782) * w_81781); (t182493 * (0.42 + (0.3 * num(({ const Value t182492[] = {s2_81775, Value(i_81779), add(d_81782, Value(2.0))}; call(G.hash_259, undefined, t182492, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_81780))), Value((w_81781 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2506, undefined, t182490, uint32_t(7)); })}; invoke(t182488, NM(2), SITE(120970), t182489, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182494 = m3_81776; ({ const Value t182495[] = {({ const Value t182496[] = {s2_81775, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2506, undefined, t182496, uint32_t(7)); })}; invoke(t182494, NM(2), SITE(120971), t182495, uint32_t(1)); }); });
Value g_81778 = ({ const Value t182497[] = {m3_81776}; call(G.many3_2502, undefined, t182497, uint32_t(1)); });
(void)({ const Value t182498 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_81778, NM(229), t182498, SITE(120972)); t182498; });
(void)({ const double t182499 = 24.0; set(g_81778, NM(1456), Value(t182499), SITE(120973)); t182499; });
(void)({ const Value t182500 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_81778, NM(362), t182500, SITE(120974)); t182500; });
return g_81778;
}
// function 98384
Value w13527(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82026 = c.fn->held_()[0];  Value K2_82027 = c[0]; Value P16_82028 = c[1]; 
return ({ Arr* t182916 = array(3); t182916->push(K2_82027); t182916->push(P16_82028); spread(t182916, o_82026); const Value t182916r = call(G.side3_3286, undefined, t182916->a, uint32_t(t182916->n)); keep(t182916); t182916r; });
}
// function 99039
Value w13553(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82166 = c.fn->held_()[0]; const Value P15_82167 = c.fn->held_()[1]; const Value G17_82170 = c.fn->held_()[2]; const double n3_82172 = num(c.fn->held_()[3]); const Value X_82171 = c.fn->held_()[4]; const Value r_82168 = c.fn->held_()[5];   
return ({ const Value t183107[] = {K_82166, P15_82167, Value((num(G17_82170) * 0.48)), Value((num(G17_82170) * 0.52)), Value((n3_82172 + 2.0)), X_82171, made(SHAPE(1959), {Value((7.0 + double(i32((num(({ const Value t183108[] = {Value(4.0)}; call(r_82168, undefined, t183108, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3302, undefined, t183107, uint32_t(7)); });
}
// villa 99100
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value l_82204 = restArgs(c, 0); 
return ({ Arr* t183136 = array(3); t183136->push(TX(7419)); t183136->push(G.villa__6959); spread(t183136, l_82204); const Value t183136r = call(G.whole_3282, undefined, t183136->a, uint32_t(t183136->n)); keep(t183136); t183136r; });
}
// greenhouses 100706
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K_82506 = c[0]; Value i_82507 = c[1]; Value T5_82508 = c[2]; 
Value P15_82509 = ({ const Value t183782[] = {K_82506, T5_82508}; call(G.at7_3331, undefined, t183782, uint32_t(2)); }); Value f3_82510 = ({ const Value t183783[] = {K_82506}; call(G.near6_2489, undefined, t183783, uint32_t(1)); }); double n3_82511 = (4.0 + double(i32((num(({ const Value t183784 = T5_82508; ({ const Value t183785[] = {Value(1.0)}; invoke(t183784, NM(157), SITE(121587), t183785, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_82512 = 0.0;
for (; (e_82512 < n3_82511); (e_82512 = (e_82512 + 1.0))) {
{
double a2_82513 = ((e_82512 - (n3_82511 / 2.0)) * 7.4); double on13_82514 = ({ Value t183790 = ({ const Value t183787[] = {K_82506}; call(G.eve3_3224, undefined, t183787, uint32_t(1)); }); (num(t183790) * (less(({ const Value t183788 = T5_82508; ({ const Value t183789[] = {Value((10.0 + e_82512))}; invoke(t183788, NM(157), SITE(121588), t183789, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t183791 = P15_82509; ({ const Value t183792[] = {listed({listed({Value(a2_82513), Value(0.0)}), listed({Value(a2_82513), Value(2.0), Value((a2_82513 + 0.8)), Value(2.8)}), listed({Value((a2_82513 + 3.3)), Value(4.6), Value((a2_82513 + 5.8)), Value(2.8)}), listed({Value((a2_82513 + 6.6)), Value(2.0), Value((a2_82513 + 6.6)), Value(0.0)})}), ({ const Value t183793 = K_82506; ({ const Value t183794[] = {({ const Value t183795 = K_82506; ({ const Value t183796[] = {({ const Value t183797 = K_82506; ({ const Value t183798[] = {({ const Value t183799 = get(K_82506, NM(191), SITE(121589)); ({ const Value t183800[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t183799, NM(296), SITE(121590), t183800, uint32_t(1)); }); }), get(get(K_82506, NM(191), SITE(121591)), NM(302), SITE(121592)), Value(0.3)}; invoke(t183797, NM(263), SITE(121593), t183798, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_82514)}; invoke(t183795, NM(263), SITE(121594), t183796, uint32_t(3)); }); }), Value(0.92)}; invoke(t183793, NM(262), SITE(121595), t183794, uint32_t(2)); }); })}; invoke(t183791, NM(512), SITE(121596), t183792, uint32_t(2)); }); });
(void)({ const Value t183801 = P15_82509; ({ const Value t183802[] = {listed({listed({listed({Value((a2_82513 + 3.3)), Value(0.0)}), listed({Value((a2_82513 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_82513 + 0.4)), Value(2.0)}), listed({Value((a2_82513 + 6.2)), Value(2.0)})})}), ({ const Value t183803[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_82510, undefined, t183803, uint32_t(1)); }), Value(0.8)}; invoke(t183801, NM(275), SITE(121597), t183802, uint32_t(3)); }); });
(void)({ const Value t183804 = P15_82509; ({ const Value t183805[] = {Value((a2_82513 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t183806[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_82510, undefined, t183806, uint32_t(1)); })}; invoke(t183804, NM(112), SITE(121598), t183805, uint32_t(5)); }); });
}
} }
(void)f3738(K_82506, P15_82509, (((-n3_82511) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8761), undefined);
(void)f3738(K_82506, P15_82509, (((-n3_82511) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8762), undefined);
return undefined;
}
// waterfall 100851
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K_82621 = c[0]; Value i_82622 = c[1]; Value T5_82623 = c[2]; 
Value P15_82624 = ({ const Value t184112[] = {K_82621, T5_82623}; call(G.at7_3331, undefined, t184112, uint32_t(2)); }); const Value t184113 = K_82621; needObject(t184113); Value c2_82625 = get(t184113, NM(159), SITE(121744)); Value L3_82626 = get(t184113, NM(191), SITE(121745)); Value q2_82627 = get(T5_82623, NM(269), SITE(121746)); double H6_82628 = (34.0 + (26.0 * num(({ const Value t184114 = T5_82623; ({ const Value t184115[] = {Value(1.0)}; invoke(t184114, NM(157), SITE(121747), t184115, uint32_t(1)); }); })))); double W9_82629 = (5.0 + (4.0 * num(({ const Value t184116 = T5_82623; ({ const Value t184117[] = {Value(2.0)}; invoke(t184116, NM(157), SITE(121748), t184117, uint32_t(1)); }); })))); Value white2_82630 = ({ const Value t184118 = K_82621; ({ const Value t184119[] = {({ const Value t184120 = K_82621; ({ const Value t184121[] = {get(i_82622, NM(138), SITE(121749)), ({ const Value t184122 = get(K_82621, NM(191), SITE(121750)); ({ const Value t184123[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t184122, NM(296), SITE(121751), t184123, uint32_t(1)); }); })}; invoke(t184120, NM(312), SITE(121752), t184121, uint32_t(2)); }); }), Value(0.92)}; invoke(t184118, NM(262), SITE(121753), t184119, uint32_t(2)); }); });
(void)({ const Value t184124 = P15_82624; ({ const Value t184125[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_82628 * 0.3)), Value((-40.0)), Value((H6_82628 * 0.62))}), listed({Value((-20.0)), Value((H6_82628 * 1.16)), Value((-4.0)), Value((H6_82628 * 1.12))}), listed({Value(16.0), Value((H6_82628 * 1.2)), Value(40.0), Value((H6_82628 * 0.6))}), listed({Value(54.0), Value((H6_82628 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t184126[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_82627, undefined, t184126, uint32_t(1)); })}; invoke(t184124, NM(512), SITE(121754), t184125, uint32_t(2)); }); });
{ double e_82632 = 0.0;
for (; (e_82632 < 26.0); (e_82632 = (e_82632 + 1.0))) {
{
double x_82633 = ((-66.0) + (e_82632 * 5.3));
if ((std::fabs(x_82633) > 17.0)) {
(void)({ const Value t184128[] = {K_82621, P15_82624, Value(x_82633), Value((10.0 + (7.0 * num(({ const Value t184129 = T5_82623; ({ const Value t184130[] = {Value((60.0 + e_82632))}; invoke(t184129, NM(157), SITE(121755), t184130, uint32_t(1)); }); }))))), (truthy(Jmod(e_82632, 3.0)) ? TX(2413) : TX(8731)), ({ const Value t184131[] = {({ Value t184132 = get(i_82622, NM(136), SITE(121756)); add(t184132, Value(e_82632)); }), Value(6.0)}; call(G.mod2_3278, undefined, t184131, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_82628 * 1.02) * std::exp((-Jpow((x_82633 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t184133 = T5_82623; ({ const Value t184134[] = {Value((90.0 + e_82632))}; invoke(t184133, NM(157), SITE(121757), t184134, uint32_t(1)); }); }))))))}; call(G.grow2_3265, undefined, t184128, uint32_t(8)); });
}
}
} }
(void)({ const Value t184135 = P15_82624; ({ const Value t184136[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_82628 * 0.4))}), listed({Value((-12.0)), Value((H6_82628 * 0.8))}), listed({Value((-6.0)), Value((H6_82628 + 3.0))}), listed({Value(7.0), Value((H6_82628 + 4.0))}), listed({Value(14.0), Value((H6_82628 * 0.82))}), listed({Value(17.0), Value((H6_82628 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t184137[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_82627, undefined, t184137, uint32_t(1)); })}; invoke(t184135, NM(274), SITE(121758), t184136, uint32_t(2)); }); });
(void)({ const Value t184138 = P15_82624; ({ const Value t184139[] = {listed({listed({listed({Value((-12.0)), Value((H6_82628 * 0.7))}), listed({Value((-9.0)), Value((H6_82628 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_82628 * 0.74))}), listed({Value(10.0), Value((H6_82628 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_82628 * 0.4))}), listed({Value((-12.0)), Value((H6_82628 * 0.2))})})}), ({ const Value t184140[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_82627, undefined, t184140, uint32_t(1)); }), Value(1.0)}; invoke(t184138, NM(275), SITE(121759), t184139, uint32_t(3)); }); });
(void)({ const Value t184141 = P15_82624; ({ const Value t184142[] = {listed({listed({Value(((-W9_82629) / 2.0)), Value(H6_82628)}), listed({Value((W9_82629 / 2.0)), Value(H6_82628)}), listed({Value((W9_82629 * 0.62)), Value((H6_82628 * 0.5))}), listed({Value((W9_82629 * 0.8)), Value(0.0)}), listed({Value(((-W9_82629) * 0.8)), Value(0.0)}), listed({Value(((-W9_82629) * 0.56)), Value((H6_82628 * 0.5))})}), white2_82630, Value(false)}; invoke(t184141, NM(274), SITE(121760), t184142, uint32_t(3)); }); });
Value l_82631 = Value(array());
{ double e_82634 = 0.0;
for (; (e_82634 < 16.0); (e_82634 = (e_82634 + 1.0))) {
{
Value u_82635 = ({ Value t184144 = get(K_82621, NM(153), SITE(121761)); double t184145 = e_82634; f61(t184144, 0.5, t184145, Value(16.0), get(i_82622, NM(136), SITE(121762))); }); double x_82636 = (((num(({ const Value t184146 = T5_82623; ({ const Value t184147[] = {Value((20.0 + e_82634))}; invoke(t184146, NM(157), SITE(121763), t184147, uint32_t(1)); }); })) - 0.5) * W9_82629) * 1.1);
(void)({ const Value t184148 = l_82631; ({ const Value t184149[] = {listed({listed({Value(x_82636), Value((H6_82628 * (1.0 - num(u_82635))))}), listed({Value((x_82636 * 1.05)), Value(Jmax(0.0, ((H6_82628 * (1.0 - num(u_82635))) - 4.0)))})})}; invoke(t184148, NM(2), SITE(121764), t184149, uint32_t(1)); }); });
}
} }
(void)({ const Value t184150 = P15_82624; ({ const Value t184151[] = {l_82631, ({ const Value t184152 = K_82621; ({ const Value t184153[] = {({ const Value t184154 = K_82621; ({ const Value t184155[] = {get(i_82622, NM(138), SITE(121765)), ({ const Value t184156 = get(K_82621, NM(191), SITE(121766)); ({ const Value t184157[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t184156, NM(296), SITE(121767), t184157, uint32_t(1)); }); })}; invoke(t184154, NM(312), SITE(121768), t184155, uint32_t(2)); }); }), Value(0.7)}; invoke(t184152, NM(262), SITE(121769), t184153, uint32_t(2)); }); }), Value(1.0)}; invoke(t184150, NM(275), SITE(121770), t184151, uint32_t(3)); }); });
(void)({ const Value t184158[] = {K_82621, P15_82624, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_82622, NM(136), SITE(121771))}; call(G.steam_3273, undefined, t184158, uint32_t(8)); });
{ double e_82637 = 0.0;
for (; (e_82637 < 10.0); (e_82637 = (e_82637 + 1.0))) {
{
double x_82638 = ((e_82637 < 5.0) ? ((-26.0) + (e_82637 * 4.0)) : (10.0 + ((e_82637 - 5.0) * 4.0)));
(void)({ const Value t184160[] = {K_82621, P15_82624, Value(x_82638), Value((8.0 + (6.0 * num(({ const Value t184161 = T5_82623; ({ const Value t184162[] = {Value((40.0 + e_82637))}; invoke(t184161, NM(157), SITE(121772), t184162, uint32_t(1)); }); }))))), (truthy(Jmod(e_82637, 3.0)) ? TX(2413) : TX(2376)), ({ const Value t184163[] = {({ Value t184164 = get(i_82622, NM(136), SITE(121773)); add(t184164, Value(e_82637)); }), Value(6.0)}; call(G.mod2_3278, undefined, t184163, uint32_t(2)); }), null, Value((H6_82628 * (0.1 + (0.72 * ((e_82637 < 5.0) ? (e_82637 / 5.0) : (1.0 - ((e_82637 - 5.0) / 5.0)))))))}; call(G.grow2_3265, undefined, t184160, uint32_t(8)); });
}
} }
if (less(({ const Value t184165 = T5_82623; ({ const Value t184166[] = {Value(5.0)}; invoke(t184165, NM(157), SITE(121774), t184166, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t184167[] = {K_82621, P15_82624, Value(((-W9_82629) - 6.0)), Value(4.0), G.VERM_3209, Value(object())}; call(G.torii_3235, undefined, t184167, uint32_t(6)); });
}
}
return undefined;
}
// tetra 101450
Value w13675(const Call& c) { (void)c;     Value P15_83036 = c[0]; Value a2_83037 = c[1]; Value b_83038 = c[2]; Value q2_83039 = c[3]; Value t185468 = c[4]; if (t185468.undef()) t185468 = Value(1.0); Value k_83040 = t185468; 
(void)({ const Value t185469 = P15_83036; ({ const Value t185470[] = {listed({listed({Value((num(a2_83037) - (1.0 * num(k_83040)))), b_83038}), listed({Value((num(a2_83037) - (0.55 * num(k_83040)))), add(b_83038, Value((0.15 * num(k_83040))))}), listed({Value((num(a2_83037) - (0.25 * num(k_83040)))), add(b_83038, Value((0.8 * num(k_83040))))}), listed({Value((num(a2_83037) - (0.28 * num(k_83040)))), add(b_83038, Value((1.6 * num(k_83040))))}), listed({add(a2_83037, Value((0.28 * num(k_83040)))), add(b_83038, Value((1.6 * num(k_83040))))}), listed({add(a2_83037, Value((0.25 * num(k_83040)))), add(b_83038, Value((0.8 * num(k_83040))))}), listed({add(a2_83037, Value((0.55 * num(k_83040)))), add(b_83038, Value((0.15 * num(k_83040))))}), listed({add(a2_83037, Value((1.0 * num(k_83040)))), b_83038}), listed({add(a2_83037, Value((0.8 * num(k_83040)))), Value((num(b_83038) - (0.4 * num(k_83040))))}), listed({a2_83037, add(b_83038, Value((0.1 * num(k_83040))))}), listed({Value((num(a2_83037) - (0.8 * num(k_83040)))), Value((num(b_83038) - (0.4 * num(k_83040))))})}), q2_83039}; invoke(t185469, NM(274), SITE(122430), t185470, uint32_t(2)); }); });
return undefined;
}
// step3 101719
Value w13699(const Call& c) { (void)c;     Value u_83172 = c[0]; 
return Value(((num(u_83172) / 0.72) * M_PI));
}
// pumpAt 102885
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value K_83970 = c[0]; Value i_83971 = c[1]; Value B13_83972 = c[2]; Value T5_83973 = c[3]; Value x_83974 = c[4]; Value on13_83975 = c[5]; Value at15_83976 = c[6]; 
Value P15_83977 = ({ const Value t188027[] = {K_83970, ({ const Value t188028 = B13_83972; ({ const Value t188029[] = {x_83974}; invoke(t188028, NM(113), SITE(123881), t188029, uint32_t(1)); }); }), ({ const Value t188030 = B13_83972; ({ const Value t188031[] = {Value(0.0), x_83974}; invoke(t188030, NM(270), SITE(123882), t188031, uint32_t(2)); }); }), get(B13_83972, NM(264), SITE(123883)), get(T5_83973, NM(268), SITE(123884))}; call(G.pen6_3215, undefined, t188027, uint32_t(5)); }); double y_83978 = 4.86; double sw_83979 = (0.03 * std::sin(num(add(Value((num(get(K_83970, NM(153), SITE(123885))) * 1.1)), x_83974)))); double low9_83980 = (truthy(at15_83976) ? 1.25 : 2.2);
(void)({ const Value t188032 = P15_83977; ({ const Value t188033[] = {Value((-1.1)), Value((y_83978 - 0.42)), Value(2.2), Value(0.46), ({ const Value t188034 = K_83970; ({ const Value t188035[] = {({ const Value t188036 = K_83970; ({ const Value t188037[] = {({ const Value t188038 = T5_83973; ({ const Value t188039[] = {get(T5_83973, NM(905), SITE(123886))}; invoke(t188038, NM(677), SITE(123887), t188039, uint32_t(1)); }); }), get(T5_83973, NM(905), SITE(123888)), Value((0.8 * num(({ const Value t188040[] = {K_83970}; call(G.eve3_3224, undefined, t188040, uint32_t(1)); }))))}; invoke(t188036, NM(263), SITE(123889), t188037, uint32_t(3)); }); })}; invoke(t188034, NM(262), SITE(123890), t188035, uint32_t(1)); }); })}; invoke(t188032, NM(112), SITE(123891), t188033, uint32_t(5)); }); });
(void)({ const Value t188041 = G.HOSE_3398; ({ const Value t188042[] = {Value(function(w13826, "", 2, {at15_83976, Value(low9_83980), P15_83977, Value(y_83978), Value(sw_83979), K_83970, T5_83973}, 2))}; invoke(t188041, NM(21), SITE(123892), t188042, uint32_t(1)); }); });
return undefined;
}
// noon2 104260
Value w13939(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_84366 = c.fn->held_()[0]; const Value at15_84332 = c.fn->held_()[1]; Box* notes_84340 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_84361 = c.fn->held_()[3]; Box* m3_84337 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_84362 = num(c.fn->held_()[5]); const double TW_84356 = num(c.fn->held_()[6]); const double kx2_84358 = num(c.fn->held_()[7]); const double oy_84363 = num(c.fn->held_()[8]); const double TH2_84357 = num(c.fn->held_()[9]); const double ky2_84359 = num(c.fn->held_()[10]); Box* form2_84367 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_84433 = get(self, NM(132), SITE(124395));
(void)({ const double t188836 = 12.5; set(self, NM(132), Value(t188836), SITE(124396)); t188836; });
{ Finally fin_188837([&] {
(void)({ const Value t188838 = h5_84433; set(self, NM(132), t188838, SITE(124397)); t188838; });
});
{
(void)call(go4_84366, undefined, nullptr, uint32_t(0));
(void)(form2_84367->v = ({ const Value t188839 = at15_84332; ({ const Value t188840[] = {made(SHAPE(1991), {notes_84340->v, out10_84361, m3_84337->v, Value(((-ox_84362) / num(m3_84337->v))), Value((((TW_84356 / kx2_84358) - ox_84362) / num(m3_84337->v))), Value((oy_84363 / num(m3_84337->v))), Value(((oy_84363 - (TH2_84357 / ky2_84359)) / num(m3_84337->v)))})}; invoke(t188839, NM(1309), SITE(124398), t188840, uint32_t(1)); }); }));
}
}
return undefined;
}
// again 104294
Value w13941(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_84366 = c.fn->held_()[0]; const Value t_84371 = c.fn->held_()[1]; const Value out10_84361 = c.fn->held_()[2];  Value time_84446 = c[0]; 
(void)({ const Value t188855[] = {time_84446}; call(go4_84366, undefined, t188855, uint32_t(1)); });
(void)({ const Value t188856 = get(self, NM(338), SITE(124404)); ({ const Value t188857[] = {t_84371, get(out10_84361, NM(1532), SITE(124405))}; invoke(t188856, NM(181), SITE(124406), t188857, uint32_t(2)); }); });
return undefined;
}
// g 105916
Value f14045(double y02_84981, double y12_84982, Value c2_84983, double d_84984, Value L3_84943, Value a2_84945, Value m3_84947, Value q2_84977, Value r_84978, Value y_84954, Value p_84975, Value o_84976) { if (missing(d_84984)) d_84984 = 0.0; 
return ({ const Value t189761 = L3_84943; ({ const Value t189762[] = {({ const Value t189763[] = {add(m3_84947, q2_84977), Value((num(r_84978) - d_84984)), add(y_84954, Value(y02_84981))}; call(a2_84945, undefined, t189763, uint32_t(3)); }), ({ const Value t189764[] = {add(m3_84947, p_84975), Value((num(o_84976) - d_84984)), add(y_84954, Value(y02_84981))}; call(a2_84945, undefined, t189764, uint32_t(3)); }), ({ const Value t189765[] = {add(m3_84947, p_84975), Value((num(o_84976) - d_84984)), add(y_84954, Value(y12_84982))}; call(a2_84945, undefined, t189765, uint32_t(3)); }), ({ const Value t189766[] = {add(m3_84947, q2_84977), Value((num(r_84978) - d_84984)), add(y_84954, Value(y12_84982))}; call(a2_84945, undefined, t189766, uint32_t(3)); }), c2_84983, Value(3.0)}; invoke(t189761, NM(1660), SITE(124968), t189762, uint32_t(6)); }); });
}
// wall 107642
Value w14145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85510 = c[0]; Value X12_85511 = c[1]; Value y02_85512 = c[2]; Value y12_85513 = c[3]; Value d_85514 = c[4]; Value c2_85515 = c[5]; Value k_85516 = c[6]; 
(void)({ const Value t190424 = self; ({ const Value t190425[] = {listed({listed({X02_85510, y02_85512, d_85514}), listed({X12_85511, y02_85512, d_85514}), listed({X12_85511, y12_85513, d_85514}), listed({X02_85510, y12_85513, d_85514})}), c2_85515, k_85516}; invoke(t190424, NM(688), SITE(125395), t190425, uint32_t(3)); }); });
return undefined;
}
// cones 108405
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value K_86125 = c[0]; Value a2_86126 = c[1]; Value b_86127 = c[2]; 
{ double X_86128 = (std::ceil((num(a2_86126) / 8.0)) * 8.0);
for (; less(Value(X_86128), b_86127, 0); (void)(X_86128 = (X_86128 + 8.0))) {
{
(void)({ const Value t191638 = K_86125; ({ const Value t191639[] = {Value((X_86128 - 0.2)), Value((X_86128 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t191638, NM(366), SITE(125967), t191639, uint32_t(6)); }); });
(void)({ const Value t191640 = K_86125; ({ const Value t191641[] = {listed({listed({Value((X_86128 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86128 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86128 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_86128 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191640, NM(688), SITE(125968), t191641, uint32_t(2)); }); });
(void)({ const Value t191642 = K_86125; ({ const Value t191643[] = {Value((X_86128 - 0.09)), Value((X_86128 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3649, NM(357), SITE(125969))}; invoke(t191642, NM(366), SITE(125970), t191643, uint32_t(6)); }); });
(void)({ const Value t191644 = K_86125; ({ const Value t191645[] = {listed({listed({Value((X_86128 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86128 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86128 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_86128 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191644, NM(688), SITE(125971), t191645, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 108443
Value w14233(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86133 = c.fn->held_()[0]; const Value K_86129 = c.fn->held_()[1];  Value X_86183 = c[0]; Value i_86184 = c[1]; Value h4_86185 = c[2]; 
double n3_86186 = (less(({ const Value t191695[] = {Value(1.0)}; call(h4_86185, undefined, t191695, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_86187 = (0.14 * (num(({ const Value t191696[] = {Value(2.0)}; call(h4_86185, undefined, t191696, uint32_t(1)); })) - 0.5));
{ double e_86188 = 0.0;
for (; (e_86188 < n3_86186); (e_86188 = (e_86188 + 1.0))) {
{
Value c2_86189 = ({ Value t191699 = listed({lime_86133, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_86133, ({ const Value t191698[] = {get(G.C2_3649, NM(793), SITE(125986)), Value(1.3)}; call(G.dim8_3648, undefined, t191698, uint32_t(2)); })}); element(t191699, Jmod(num(add(i_86184, Value(e_86188))), 4.0)); });
(void)({ const Value t191700 = K_86129; ({ const Value t191701[] = {({ Value t191702 = add(X_86183, Value(0.34)); add(t191702, Value((0.03 * double(i32(e_86188) & i32(1.0))))); }), Value((0.4 + k_86187)), Value((e_86188 * 0.22)), Value(((e_86188 * 0.22) + 0.2)), Value(0.33), ({ const Value t191703[] = {c2_86189, Value((0.84 + (0.22 * num(({ const Value t191704[] = {Value(3.0), Value(e_86188)}; call(h4_86185, undefined, t191704, uint32_t(2)); })))))}; call(G.dim8_3648, undefined, t191703, uint32_t(2)); }), Value((e_86188 == (n3_86186 - 1.0)))}; invoke(t191700, NM(787), SITE(125987), t191701, uint32_t(7)); }); });
if (truthy(({ const bool t191705 = (e_86188 == (n3_86186 - 1.0)); !t191705 ? Value(t191705) : get(K_86129, NM(1760), SITE(125988)); }))) {
(void)({ const Value t191706 = K_86129; ({ const Value t191707[] = {({ Value t191708 = add(X_86183, Value(0.34)); add(t191708, Value((0.03 * double(i32(e_86188) & i32(1.0))))); }), Value((0.4 + k_86187)), Value(((e_86188 * 0.22) + 0.2)), Value(((e_86188 * 0.22) + 0.206)), Value(0.17), ({ const Value t191709[] = {get(G.C2_3649, NM(793), SITE(125989)), Value(0.8)}; call(G.dim8_3648, undefined, t191709, uint32_t(2)); }), Value(1.0)}; invoke(t191706, NM(787), SITE(125990), t191707, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 110954
Value w14411(const Call& c) { (void)c;     Value v_87065 = c[0]; Value i_87066 = c[1]; Value q2_87067 = c[2]; 
return Value((!truthy(i_87066) || ((num(v_87065) - num(element(q2_87067, (num(i_87066) - 1.0)))) > 0.2)));
}
// function 110984
Value w14416(const Call& c) { (void)c;     Value i_87088 = c[0]; 
return Value((equal(get(i_87088, NM(57), SITE(127409)), TX(41)) || (equal(get(i_87088, NM(57), SITE(127410)), TX(42)) && ({ Value t193999 = get(i_87088, NM(136), SITE(127411)); !equal(t193999, ({ 0.0; undefined; })); }))));
}
// field 111015
Value w14423(const Call& c) { (void)c; Value self = c.self;    Value P15_87115 = c[0]; Value top3_87116 = c[1]; Value put7_87117 = c[2]; 
return Value(function(w14424, "RING", 3, {}, 2));
}
// function 111047
Value w14438(const Call& c) { (void)c;     Value f3_87167 = c[0]; 
return add(get(f3_87167, NM(1714), SITE(127475)), Value(0.8));
}
// own 111203
Value w14467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87368 = c[0]; Value q2_87369 = c[1]; Value l_87370 = c[2]; Value a2_87371 = c[3]; Value b_87372 = c[4]; Value u3_87373 = c[5]; 
(void)({ const Value t194460 = u3_87373; set(self, NM(3216), t194460, SITE(127581)); t194460; });
bool hall5_87374 = ({ Value t194461 = get(q2_87369, NM(125), SITE(127582)); !equal(t194461, ({ 0.0; undefined; })); }); Value sum5_87375 = (hall5_87374 ? ({ Value t194462 = get(q2_87369, NM(125), SITE(127583)); add(t194462, get(q2_87369, NM(126), SITE(127584))); }) : Value((2.0 * num(get(q2_87369, NM(1099), SITE(127585))))));
for (Walk t194463(listed({Value((-1.0)), Value(1.0)})); t194463.next();) { Value side7_87376 = t194463.now();
{
Value Q5_87377 = ({ const Value t194464[] = {get(self, NM(4), SITE(127586)), q2_87369, side7_87376}; call(G.place32_3040, undefined, t194464, uint32_t(3)); }); Value hits2_87378 = Value(array());
(void)({ Value t194465 = get(self, NM(4), SITE(127587)); Value t194466 = (less(side7_87376, Value(0.0), 0) ? a2_87371 : Value((num(sum5_87375) - num(b_87372)))); Value t194467 = (less(side7_87376, Value(0.0), 0) ? b_87372 : Value((num(sum5_87375) - num(a2_87371)))); f3368(t194465, Q5_87377, t194466, t194467, Value(function(w14468, "", 2, {hits2_87378}, 2)), undefined); });
for (Walk t194468(hits2_87378); t194468.next();) { const Value t194469 = listOf(t194468.now()); Value what_87381 = element(t194469, 0.0); Value e_87382 = element(t194469, 1.0);
(void)({ Value t194471; t194471 = ({ const Value t194472 = self; const Value t194473 = element(t194472, what_87381); if (t194473.none()) goto L194470; ({ const Value t194474[] = {k_87368, (hall5_87374 ? q2_87369 : made(SHAPE(2036), {Value((num(({ const Value t194475 = Q5_87377; ({ const Value t194476[] = {get(e_87382, NM(138), SITE(127588))}; invoke(t194475, NM(125), SITE(127589), t194476, uint32_t(1)); }); })) - 8.0)), add(({ const Value t194477 = Q5_87377; ({ const Value t194478[] = {get(e_87382, NM(138), SITE(127590))}; invoke(t194477, NM(126), SITE(127591), t194478, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q5_87377, l_87370, e_87382, a2_87371, b_87372}; call(t194473, t194472, t194474, uint32_t(7)); }); }); L194470: t194471; });
}
}
}
return undefined;
}
// apartX 112875
Value w14690(const Call& c) { (void)c;     Value a2_88458 = c[0]; Value b_88459 = c[1]; 
return Value(({ double t195993 = ({ double t195989 = ({ Value t195987 = element(a2_88458, 0.0); (num(t195987) - num(element(b_88459, 2.0))); }); Jmax(Jmax(0.0, t195989), ({ Value t195988 = element(b_88459, 0.0); (num(t195988) - num(element(a2_88458, 2.0))); })); }); Jhypot(t195993, ({ double t195992 = ({ Value t195990 = element(a2_88458, 1.0); (num(t195990) - num(element(b_88459, 3.0))); }); Jmax(Jmax(0.0, t195992), ({ Value t195991 = element(b_88459, 1.0); (num(t195991) - num(element(a2_88458, 3.0))); })); })); }));
}
// steam 113453
Value w14722(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7150;
}
// go 113574
Value w14731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t196058 = 3.4; set(self, NM(78), Value(t196058), SITE(128849)); t196058; });
(void)({ const double t196059 = 1.5; set(self, NM(142), Value(t196059), SITE(128850)); t196059; });
(void)({ const double t196060 = 0.0; set(self, NM(152), Value(t196060), SITE(128851)); t196060; });
(void)({ const Value t196061 = null; set(self, NM(677), t196061, SITE(128852)); t196061; });
(void)({ const double t196062 = 0.0; set(self, NM(131), Value(t196062), SITE(128853)); t196062; });
return undefined;
}
// between3 113718
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88533 = c[0]; Value b_88534 = c[1]; 
return add(a2_88533, Value(({ double t196112 = (num(b_88534) - num(a2_88533)); (t196112 * num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)))); })));
}
// aside2 113747
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88535 = c[0]; 
double a2_88537 = ((f14743(1.0, n3_88535) * 2.0) - 1.0);
return listed({Value((a2_88537 * 0.75)), Value(((a2_88537 * 1.2) + (((f14743(2.0, n3_88535) * 2.0) - 1.0) * 1.6))), Value(({ double t196113 = f14743(3.0, n3_88535); (t196113 * G.TAU57_3828); }))});
}
// step 114217
Value w14762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88663 = c[0]; Value t196475 = c[1]; if (t196475.undef()) t196475 = Value(object()); const Value t196476 = t196475; needObject(t196476); Value t196477 = get(t196476, NM(1820), SITE(129062)); if (t196477.undef()) t196477 = Value(0.0); Value phase2_88664 = t196477; Value t196478 = get(t196476, NM(1819), SITE(129063)); if (t196478.undef()) t196478 = Value(0.0); Value pos_88665 = t196478; Value t196479 = get(t196476, NM(187), SITE(129064)); if (t196479.undef()) t196479 = Value(0.0); Value v_88666 = t196479; Value hour_88667 = get(t196476, NM(132), SITE(129065)); Value t196480 = get(t196476, NM(832), SITE(129066)); if (t196480.undef()) t196480 = Value(true); Value live3_88668 = t196480; Value t196481 = get(t196476, NM(1763), SITE(129067)); if (t196481.undef()) t196481 = Value(200.0); Value finish2_88669 = t196481; 
if (!truthy(get(self, NM(1822), SITE(129068)))) {
return undefined;
}
(void)({ const Value t196482 = self; const Value t196484 = get(t196482, NM(152), SITE(129069)); const Value t196485 = add(t196484, dt_88663); set(t196482, NM(152), t196485, SITE(129070)); t196485; });
(void)({ const Value t196486 = hour_88667; set(self, NM(132), t196486, SITE(129071)); t196486; });
(void)({ const Value t196487 = finish2_88669; set(self, NM(311), t196487, SITE(129072)); t196487; });
if (less(phase2_88664, Value(2.0), 3)) {
{
(void)({ const bool t196488 = true; set(self, NM(1980), Value(t196488), SITE(129073)); t196488; });
(void)({ const bool t196489 = true; set(self, NM(2212), Value(t196489), SITE(129074)); t196489; });
}
} else {
if (truthy(({ const bool t196490 = equal(phase2_88664, Value(0.0)); !t196490 ? Value(t196490) : get(self, NM(2212), SITE(129075)); }))) {
{
(void)({ const bool t196491 = false; set(self, NM(2212), Value(t196491), SITE(129076)); t196491; });
(void)({ const bool t196492 = false; set(self, NM(1980), Value(t196492), SITE(129077)); t196492; });
(void)({ const Value t196493 = get(self, NM(152), SITE(129078)); set(self, NM(1176), t196493, SITE(129079)); t196493; });
}
}
}
if (truthy(({ const Value t196498 = ({ const Value t196495 = ({ const Value t196494 = live3_88668; !truthy(t196494) ? t196494 : Value(equal(phase2_88664, Value(0.0))); }); !truthy(t196495) ? t196495 : Value(!truthy(get(self, NM(1980), SITE(129080)))); }); !truthy(t196498) ? t196498 : Value((({ Value t196497 = get(self, NM(152), SITE(129081)); (num(t196497) - num(({ const Value t196496 = get(self, NM(1176), SITE(129082)); truthy(t196496) ? t196496 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t196499 = true; set(self, NM(1980), Value(t196499), SITE(129083)); t196499; });
if ((equal(get(self, NM(145), SITE(129084)), Value(0.0)) || less(({ const Value t196500[] = {get(self, NM(136), SITE(129085)), Value(72.0), get(self, NM(145), SITE(129086)), Value(Jround(num(get(self, NM(152), SITE(129087)))))}; call(G.hash_259, undefined, t196500, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t196501 = self; invoke(t196501, NM(958), SITE(129088), nullptr, uint32_t(0)); });
}
}
}
Value A3_88670 = get(self, NM(2053), SITE(129089));
(void)({ const bool t196502 = false; set(self, NM(963), Value(t196502), SITE(129090)); t196502; });
if (truthy(A3_88670)) {
{
(void)({ const Value t196503 = A3_88670; const Value t196505 = get(t196503, NM(152), SITE(129091)); const Value t196506 = add(t196505, Value((num(dt_88663) * 1.0))); set(t196503, NM(152), t196506, SITE(129092)); t196506; });
if ((less(get(A3_88670, NM(152), SITE(129093)), Value(4.0), 1) || less(phase2_88664, Value(1.0), 3))) {
(void)({ const double t196508 = Jmin(1.0, num(({ Value t196507 = get(A3_88670, NM(1063), SITE(129094)); add(t196507, Value((num(dt_88663) * 1.5))); }))); set(A3_88670, NM(1063), Value(t196508), SITE(129095)); t196508; });
}
bool left_88671 = false;
for (Walk t196509(get(A3_88670, NM(949), SITE(129096))); t196509.next();) { Value q2_88672 = t196509.now();
{
(void)({ const Value t196511 = q2_88672; Value t196510 = get(t196511, NM(264), SITE(129097)); if (t196510.none()) { t196510 = Value(0.0); set(t196511, NM(264), t196510, SITE(129098)); } t196510; });
if (!equal(get(A3_88670, NM(1309), SITE(129099)), Value(1.0))) {
(void)({ const double t196512 = 0.0; set(q2_88672, NM(264), Value(t196512), SITE(129100)); t196512; });
}
}
}
(void)({ const double t196513 = 1.0; set(A3_88670, NM(1309), Value(t196513), SITE(129101)); t196513; });
for (Walk t196514(get(A3_88670, NM(949), SITE(129102))); t196514.next();) { Value q2_88673 = t196514.now();
{
if ((({ Value t196515 = get(A3_88670, NM(152), SITE(129103)); less(t196515, get(q2_88673, NM(894), SITE(129104)), 1); }) || less(phase2_88664, Value(1.0), 3))) {
(void)({ const Value t196516 = q2_88673; const Value t196518 = get(t196516, NM(264), SITE(129105)); const Value t196519 = add(t196518, Value(({ double t196521 = ({ double t196520 = (num(dt_88663) * num(get(q2_88673, NM(187), SITE(129106)))); (t196520 * (1.0 + (0.35 * num(get(A3_88670, NM(1063), SITE(129107)))))); }); (t196521 * (less(phase2_88664, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t196516, NM(264), t196519, SITE(129108)); t196519; });
}
Value o_88674 = ({ const Value t196522 = self; ({ const Value t196523[] = {q2_88673}; invoke(t196522, NM(510), SITE(129109), t196523, uint32_t(1)); }); });
if (less(o_88674, Value(G.WAY3_3865), 0)) {
(void)(left_88671 = true);
}
if (less(o_88674, Value((({ double t196524 = G.WAY3_3865; (t196524 - G.OUT4_3859); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t196529 = get(q2_88673, NM(3237), SITE(129110)); !truthy(t196529) ? t196529 : Value(({ double t196528 = ({ Value t196527 = ({ const Value t196525 = self; ({ const Value t196526[] = {q2_88673}; invoke(t196525, NM(2087), SITE(129111), t196526, uint32_t(1)); }); }); (num(t196527) * num(get(A3_88670, NM(130), SITE(129112)))); }); (t196528 < ((-(less(get(A3_88670, NM(130), SITE(129113)), Value(0.0), 1) ? (-G.EL_3856) : G.ER_3857)) - 0.4)); })); }))) {
(void)({ const bool t196530 = true; set(self, NM(963), Value(t196530), SITE(129114)); t196530; });
}
}
}
}
}
if (truthy(({ const Value t196534 = ({ const Value t196533 = ({ const Value t196532 = ({ const Value t196531 = get(self, NM(963), SITE(129115)); !truthy(t196531) ? t196531 : Value(equal(phase2_88664, Value(0.0))); }); !truthy(t196532) ? t196532 : Value(less(pos_88665, Value((-1.0)), 1)); }); !truthy(t196533) ? t196533 : Value((std::fabs(num(v_88666)) < 0.2)); }); !truthy(t196534) ? t196534 : Value(!truthy(get(A3_88670, NM(2408), SITE(129116)))); }))) {
{
(void)({ const double t196535 = 1.0; set(A3_88670, NM(2408), Value(t196535), SITE(129117)); t196535; });
(void)({ const Value t196536 = get(self, NM(1254), SITE(129118)); ({ const Value t196537[] = {TX(1024)}; invoke(t196536, NM(2), SITE(129119), t196537, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(963), SITE(129120))) && !truthy(get(A3_88670, NM(892), SITE(129121))))) {
{
(void)({ const bool t196538 = true; set(A3_88670, NM(892), Value(t196538), SITE(129122)); t196538; });
if (truthy(get(A3_88670, NM(2408), SITE(129123)))) {
(void)({ const Value t196539 = get(self, NM(1254), SITE(129124)); ({ const Value t196540[] = {TX(1692)}; invoke(t196539, NM(2), SITE(129125), t196540, uint32_t(1)); }); });
}
}
}
if (!left_88671) {
{
(void)({ Value t196542 = get(self, NM(2625), SITE(129127)); Value t196543 = get(A3_88670, NM(65), SITE(129128)); ({ const double t196541 = (-num(get(A3_88670, NM(130), SITE(129126)))); put(t196542, t196543, Value(t196541)); t196541; }); });
(void)({ const Value t196544 = null; set(self, NM(2053), t196544, SITE(129129)); t196544; });
}
}
}
}
if (equal(get(self, NM(969), SITE(129130)), TX(223))) {
{
(void)({ const Value t196545 = self; const Value t196547 = get(t196545, NM(525), SITE(129131)); const double t196548 = (num(t196547) - num(dt_88663)); set(t196545, NM(525), Value(t196548), SITE(129132)); t196548; });
if (less(get(self, NM(525), SITE(129133)), Value((-7.0)), 0)) {
{
(void)({ const double t196550 = (26.0 + (30.0 * num(({ const Value t196549[] = {get(self, NM(136), SITE(129134)), Value(73.0), Value(Jround(num(get(self, NM(152), SITE(129135)))))}; call(G.hash_259, undefined, t196549, uint32_t(3)); })))); set(self, NM(525), Value(t196550), SITE(129136)); t196550; });
}
}
if ((less(get(self, NM(525), SITE(129137)), Value(0.0), 0) && !truthy(get(self, NM(2346), SITE(129138))))) {
{
(void)({ const double t196551 = 1.0; set(self, NM(2346), Value(t196551), SITE(129139)); t196551; });
(void)({ const Value t196552 = get(self, NM(1254), SITE(129140)); ({ const Value t196553[] = {TX(152)}; invoke(t196552, NM(2), SITE(129141), t196553, uint32_t(1)); }); });
}
}
if (less(get(self, NM(525), SITE(129142)), Value(0.0), 1)) {
(void)({ const double t196554 = 0.0; set(self, NM(2346), Value(t196554), SITE(129143)); t196554; });
}
double to_88675 = ((less(get(self, NM(525), SITE(129144)), Value(0.0), 0) && less(get(self, NM(525), SITE(129145)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t196555 = self; const Value t196557 = get(t196555, NM(899), SITE(129146)); const Value t196558 = add(t196557, ({ const Value t196559[] = {Value((to_88675 - num(get(self, NM(899), SITE(129147))))), Value(((-num(dt_88663)) * 0.8)), Value((num(dt_88663) * 0.8))}; call(G.clamp4_255, undefined, t196559, uint32_t(3)); })); set(t196555, NM(899), t196558, SITE(129148)); t196558; });
}
}
return undefined;
}
// quad 115056
Value w14777(const Call& c) { (void)c;     Value V4_88720 = c[0]; Value a2_88721 = c[1]; Value b_88722 = c[2]; Value c2_88723 = c[3]; Value d_88724 = c[4]; Value u0_88725 = c[5]; Value v0_88726 = c[6]; Value u1_88727 = c[7]; Value v1_88728 = c[8]; 
return ({ const Value t196685 = V4_88720; ({ Arr* t196686 = array(18); spread(t196686, a2_88721); t196686->push(u0_88725); t196686->push(v1_88728); spread(t196686, b_88722); t196686->push(u1_88727); t196686->push(v1_88728); spread(t196686, c2_88723); t196686->push(u1_88727); t196686->push(v0_88726); spread(t196686, a2_88721); t196686->push(u0_88725); t196686->push(v1_88728); spread(t196686, c2_88723); t196686->push(u1_88727); t196686->push(v0_88726); spread(t196686, d_88724); t196686->push(u0_88725); t196686->push(v0_88726); const Value t196686r = invoke(t196685, NM(2), SITE(129250), t196686->a, uint32_t(t196686->n)); keep(t196686); t196686r; }); });
}
// florida 115265
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value K_88750 = c[0]; Value n3_88751 = c[1]; Value l_88752 = restArgs(c, 2); 
return ({ Arr* t196707 = array(2); t196707->push(K_88750); spread(t196707, l_88752); const Value t196707r = call(G.skyline3_6755, undefined, t196707->a, uint32_t(t196707->n)); keep(t196707); t196707r; });
}
// levelOf 115354
Value w14797(const Call& c) { (void)c;     Value sc_88770 = c[0]; Value X_88771 = c[1]; 
const Value t196724 = listOf(({ const Value t196722 = get(sc_88770, NM(4), SITE(129291)); ({ const Value t196723[] = {X_88771}; invoke(t196722, NM(426), SITE(129292), t196723, uint32_t(1)); }); })); Value a2_88772 = element(t196724, 0.0); Value b_88773 = element(t196724, 1.0); Value R4_88774 = get(get(sc_88770, NM(79), SITE(129293)), NM(399), SITE(129294));
return ({ Value t196735 = ({ const Value t196732 = ({ const Value t196731 = ({ Value t196726; t196726 = ({ const Value t196727 = get(element(R4_88774, a2_88772), NM(447), SITE(129295)); if (t196727.none()) goto L196725; get(t196727, NM(448), SITE(129296)); }); L196725: t196726; }); truthy(t196731) ? t196731 : ({ Value t196729; t196729 = ({ const Value t196730 = get(element(R4_88774, b_88773), NM(447), SITE(129297)); if (t196730.none()) goto L196728; get(t196730, NM(448), SITE(129298)); }); L196728: t196729; }); }); truthy(t196732) ? t196732 : Value(0.0); }); add(t196735, Value(Jmax(0.0, (num(({ const Value t196733 = get(sc_88770, NM(4), SITE(129299)); ({ const Value t196734[] = {X_88771}; invoke(t196733, NM(42), SITE(129300), t196734, uint32_t(1)); }); })) - 5.5)))); });
}
// laid 115727
Value w14837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88903 = c[0]; Value side7_88904 = c[1]; Value o_88905 = c[2]; Value z_88906 = c[3]; 
Value w_88907 = get(self, NM(4), SITE(129623)); double u_88908 = (truthy(({ const Value t197129 = ({ const Value t197128 = ({ const Value t197127 = ({ const bool t197126 = !truthy(get(get(w_88907, NM(79), SITE(129626)), NM(654), SITE(129627))); t197126 ? Value(t197126) : get(self, NM(350), SITE(129628)); }); truthy(t197127) ? t197127 : get(w_88907, NM(122), SITE(129629)); }); truthy(t197128) ? t197128 : Value(less(o_88905, Value(500.0), 0)); }); truthy(t197129) ? t197129 : Value(less(o_88905, Value(3000.0), 1)); })) ? 0.0 : ({ double t197125 = ({ Value t197122 = ({ const Value t197120[] = {o_88905, Value(500.0), Value(800.0)}; call(G.ease_258, undefined, t197120, uint32_t(3)); }); (num(t197122) * (1.0 - num(({ const Value t197121[] = {o_88905, Value(2600.0), Value(3000.0)}; call(G.ease_258, undefined, t197121, uint32_t(3)); })))); }); (t197125 * num(({ const Value t197123 = self; ({ const Value t197124[] = {get(p_88903, NM(78), SITE(129624))}; invoke(t197123, NM(3252), SITE(129625), t197124, uint32_t(1)); }); }))); }));
if ((u_88908 <= 0.0)) {
return ({ const Value t197130 = self; ({ const Value t197131[] = {p_88903, side7_88904, o_88905, z_88906}; invoke(t197130, NM(1381), SITE(129630), t197131, uint32_t(4)); }); });
}
double v_88909 = (num(get(p_88903, NM(78), SITE(129631))) / 40.0); double j_88910 = std::floor(v_88909); Value A3_88911 = ({ const Value t197132 = self; ({ const Value t197133[] = {Value(j_88910), side7_88904, o_88905}; invoke(t197132, NM(2143), SITE(129632), t197133, uint32_t(3)); }); }); Value B13_88912 = ((v_88909 == j_88910) ? A3_88911 : ({ const Value t197134 = self; ({ const Value t197135[] = {Value((j_88910 + 1.0)), side7_88904, o_88905}; invoke(t197134, NM(2143), SITE(129633), t197135, uint32_t(3)); }); })); Value h4_88913 = ({ const Value t197136[] = {({ const Value t197137 = self; ({ const Value t197138[] = {Value(j_88910), side7_88904, o_88905}; invoke(t197137, NM(62), SITE(129634), t197138, uint32_t(3)); }); }), ((v_88909 == j_88910) ? Value(0.0) : ({ const Value t197139 = self; ({ const Value t197140[] = {Value((j_88910 + 1.0)), side7_88904, o_88905}; invoke(t197139, NM(62), SITE(129635), t197140, uint32_t(3)); }); })), Value((v_88909 - j_88910))}; call(G.mix3_256, undefined, t197136, uint32_t(3)); }); Value x_88914 = ({ const Value t197141[] = {element(A3_88911, 1.0), element(B13_88912, 1.0), Value((v_88909 - j_88910))}; call(G.mix3_256, undefined, t197141, uint32_t(3)); }); Value y_88915 = ({ const Value t197142[] = {element(A3_88911, 2.0), element(B13_88912, 2.0), Value((v_88909 - j_88910))}; call(G.mix3_256, undefined, t197142, uint32_t(3)); });
Value lo_88916 = h4_88913; Value hi_88917 = h4_88913;
{ double i_88918 = std::ceil(((num(get(p_88903, NM(78), SITE(129636))) - 480.0) / 40.0)); double e_88919 = std::floor((num(add(get(p_88903, NM(78), SITE(129637)), Value(480.0))) / 40.0));
for (; (i_88918 <= e_88919); (i_88918 = (i_88918 + 1.0))) {
{
Value q2_88920 = ({ const Value t197144 = self; ({ const Value t197145[] = {Value(i_88918), side7_88904, o_88905}; invoke(t197144, NM(2143), SITE(129638), t197145, uint32_t(3)); }); }); double d_88921 = ({ double t197149 = G.LAID_3937; (t197149 * ({ double t197148 = ({ double t197146 = (num(element(q2_88920, 1.0)) - num(x_88914)); Jhypot(t197146, (num(element(q2_88920, 2.0)) - num(y_88915))); }); Jmin(t197148, std::fabs(({ double t197147 = (i_88918 * 40.0); (t197147 - num(get(p_88903, NM(78), SITE(129639)))); }))); })); }); Value g_88922 = ({ const Value t197150 = self; ({ const Value t197151[] = {Value(i_88918), side7_88904, o_88905}; invoke(t197150, NM(62), SITE(129640), t197151, uint32_t(3)); }); });
if (({ Value t197152 = add(g_88922, Value(d_88921)); less(t197152, lo_88916, 0); })) {
(void)(lo_88916 = add(g_88922, Value(d_88921)));
}
if (({ double t197153 = (num(g_88922) - d_88921); less(Value(t197153), hi_88917, 1); })) {
(void)(hi_88917 = Value((num(g_88922) - d_88921)));
}
}
} }
return ((u_88908 < 1.0) ? ({ const Value t197154[] = {({ const Value t197155 = self; ({ const Value t197156[] = {p_88903, side7_88904, o_88905, z_88906}; invoke(t197155, NM(1381), SITE(129641), t197156, uint32_t(4)); }); }), Value((num(({ Value t197157 = lo_88916; add(t197157, hi_88917); })) / 2.0)), Value(u_88908)}; call(G.mix3_256, undefined, t197154, uint32_t(3)); }) : Value((num(({ Value t197158 = lo_88916; add(t197158, hi_88917); })) / 2.0)));
}
// function 116246
Value w14912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_89400 = c.fn->held_()[0]; const Value side7_89398 = c.fn->held_()[1]; const Value at15_89360 = c.fn->held_()[2]; const Value oy_89338 = c.fn->held_()[3];  Value p_89433 = c[0]; Value i_89434 = c[1]; 
Value l_89435 = element(col_89400, i_89434); Value q2_89436 = element(l_89435, (num(lengthOf(l_89435, SITE(130722))) - 1.0)); Value e_89437 = (less(side7_89398, Value(0.0), 0) ? get(p_89433, NM(1698), SITE(130723)) : get(p_89433, NM(1699), SITE(130724))); double o02_89438 = std::fabs(num(({ const Value t198441[] = {p_89433, Value((num(side7_89398) * num(add(e_89437, get(q2_89436, NM(247), SITE(130725))))))}; call(G.bow2_3457, undefined, t198441, uint32_t(2)); }))); Value u0_89439 = ({ const Value t198442[] = {Value((num(add(e_89437, get(q2_89436, NM(247), SITE(130726)))) - o02_89438)), Value(60.0), Value(700.0)}; call(G.ease_258, undefined, t198442, uint32_t(3)); }); Value low9_89440 = ((less(u0_89439, Value(0.02), 1) && equal(get(q2_89436, NM(519), SITE(130733)), null)) ? ({ const Value t198443 = self; ({ const Value t198444[] = {p_89433, side7_89398, Value(o02_89438), (truthy(get(self, NM(350), SITE(130731))) ? Value((num(get(p_89433, NM(220), SITE(130727))) - 30.0)) : ({ const Value t198445 = self; ({ const Value t198446[] = {get(p_89433, NM(78), SITE(130728)), add(e_89437, get(q2_89436, NM(247), SITE(130729)))}; invoke(t198445, NM(3258), SITE(130730), t198446, uint32_t(2)); }); }))}; invoke(t198443, NM(3277), SITE(130732), t198444, uint32_t(4)); }); }) : Value(0.0)); Value deep4_89441 = ((!equal(get(q2_89436, NM(519), SITE(130737)), null) || !less(u0_89439, Value(0.02), 1)) ? get(q2_89436, NM(202), SITE(130734)) : ({ const Value t198447[] = {get(q2_89436, NM(202), SITE(130735)), Value(Jmin(num(get(q2_89436, NM(202), SITE(130736))), num(low9_89440))), u0_89439}; call(G.mix3_256, undefined, t198447, uint32_t(3)); }));
if (truthy(({ const Value t198450 = ({ const Value t198449 = ({ const Value t198448 = get(self, NM(350), SITE(130738)); !truthy(t198448) ? t198448 : Value(!truthy(get(p_89433, NM(1710), SITE(130739)))); }); !truthy(t198449) ? t198449 : Value(less(u0_89439, Value(0.02), 1)); }); !truthy(t198450) ? t198450 : Value(less(deep4_89441, Value((num(get(q2_89436, NM(202), SITE(130740))) - 4.0)), 0)); }))) {
{ double j_89442 = 1.0;
for (; ({ double t198452 = j_89442; less(Value(t198452), lengthOf(l_89435, SITE(130741)), 0); }); (j_89442 = (j_89442 + 1.0))) {
{
Value g_89443 = element(l_89435, j_89442); double r_89444 = std::fabs(num(({ const Value t198453[] = {p_89433, Value((num(side7_89398) * num(add(e_89437, get(g_89443, NM(247), SITE(130742))))))}; call(G.bow2_3457, undefined, t198453, uint32_t(2)); }))); Value u_89445 = ({ const Value t198454[] = {Value(r_89444), Value(Jmax((0.4 * o02_89438), Jmin(460.0, (0.85 * o02_89438)))), Value((0.98 * o02_89438))}; call(G.ease_258, undefined, t198454, uint32_t(3)); });
if (less(u_89445, Value(0.0), 1)) {
{
(void)({ const Value t198456 = ({ const Value t198455[] = {get(g_89443, NM(202), SITE(130743)), Value(Jmin(num(get(g_89443, NM(202), SITE(130744))), num(deep4_89441))), u_89445}; call(G.mix3_256, undefined, t198455, uint32_t(3)); }); set(g_89443, NM(202), t198456, SITE(130745)); t198456; });
(void)({ const Value t198458 = ({ double t198457 = (num(side7_89398) * num(add(e_89437, get(g_89443, NM(247), SITE(130746))))); f14905(p_89433, Value(t198457), get(g_89443, NM(202), SITE(130747)), oy_89338); }); set(g_89443, NM(253), t198458, SITE(130748)); t198458; });
}
}
}
} }
}
(void)({ const Value t198459 = l_89435; ({ const Value t198460[] = {({ Obj* t198461 = object(6); copyInto(t198461, q2_89436); t198461->put(NM(253), f14905(p_89433, Value((num(side7_89398) * num(add(e_89437, get(q2_89436, NM(247), SITE(130749)))))), deep4_89441, oy_89338)); t198461->put(NM(202), deep4_89441); t198461->put(NM(247), add(get(q2_89436, NM(247), SITE(130750)), Value(1.0))); t198461->put(NM(1102), Value(0.0)); t198461->put(NM(1204), Value((less(u0_89439, Value(0.02), 1) && equal(get(q2_89436, NM(519), SITE(130751)), null)))); Value{t198461}; })}; invoke(t198459, NM(2), SITE(130752), t198460, uint32_t(1)); }); });
for (Walk t198462(listed({Value(4900.0), Value(7200.0)})); t198462.next();) { Value d_89446 = t198462.now();
{
double u_89447 = (1.0 - num(({ const Value t198463[] = {Value(((std::fabs(num(({ const Value t198464[] = {p_89433, Value((num(side7_89398) * num(add(e_89437, d_89446))))}; call(G.bow2_3457, undefined, t198464, uint32_t(2)); }))) - o02_89438) / 900.0))}; call(G.clamp4_255, undefined, t198463, uint32_t(1)); }))); Value h4_89448 = (!equal(get(q2_89436, NM(519), SITE(130761)), null) ? get(q2_89436, NM(202), SITE(130753)) : (less(u0_89439, Value(0.02), 1) ? Value(Jmin(num(deep4_89441), num(({ const Value t198465[] = {Value(({ double t198466 = (num(get(p_89433, NM(220), SITE(130754))) - 30.0); Jmin(t198466, num(get(q2_89436, NM(202), SITE(130755)))); })), get(q2_89436, NM(202), SITE(130756)), Value(u_89447)}; call(G.mix3_256, undefined, t198465, uint32_t(3)); })))) : ({ const Value t198467 = self; ({ const Value t198468[] = {p_89433, side7_89398, add(e_89437, d_89446), Value(Jmin(num(deep4_89441), num(({ const Value t198469[] = {Value(({ double t198470 = (num(get(p_89433, NM(220), SITE(130757))) - 30.0); Jmin(t198470, num(get(q2_89436, NM(202), SITE(130758)))); })), get(q2_89436, NM(202), SITE(130759)), Value(u_89447)}; call(G.mix3_256, undefined, t198469, uint32_t(3)); }))))}; invoke(t198467, NM(2882), SITE(130760), t198468, uint32_t(4)); }); }))); double o_89449 = (num(side7_89398) * num(add(e_89437, d_89446)));
(void)({ const Value t198471 = l_89435; ({ const Value t198472[] = {({ Obj* t198473 = object(6); copyInto(t198473, q2_89436); t198473->put(NM(253), (less(u0_89439, Value(0.02), 1) ? listed({({ Value t198474 = get(p_89433, NM(7), SITE(130762)); add(t198474, Value((num(get(p_89433, NM(159), SITE(130763))) * o_89449))); }), Value((num(h4_89448) - num(oy_89338))), ({ Value t198475 = get(p_89433, NM(138), SITE(130764)); add(t198475, Value((num(get(p_89433, NM(145), SITE(130765))) * o_89449))); })}) : f14905(p_89433, Value(o_89449), h4_89448, oy_89338))); t198473->put(NM(202), h4_89448); t198473->put(NM(247), d_89446); t198473->put(NM(1204), Value((less(u0_89439, Value(0.02), 1) && equal(get(q2_89436, NM(519), SITE(130766)), null)))); t198473->put(NM(1102), Value(({ Value t198476 = get(q2_89436, NM(1102), SITE(130767)); (num(t198476) * (((u_89447 > 0.0) && less(u0_89439, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t198473}; })}; invoke(t198471, NM(2), SITE(130768), t198472, uint32_t(1)); }); });
}
}
return undefined;
}
// W9 116424
Value f14940(Value e_89588, Value o_89589) { Globals& G = *now_; 
return listed({({ const Value t198520[] = {get(e_89588, NM(78), SITE(130816))}; call(G.toFro3_3964, undefined, t198520, uint32_t(1)); }), o_89589});
}
// function 116624
Value w14982(const Call& c) { Globals& G = *now_; (void)c;   const Value X_89700 = c.fn->held_()[0];  Value i_89708 = c[0]; 
return Value(((equal(get(i_89708, NM(57), SITE(131049)), TX(41)) || (equal(get(i_89708, NM(57), SITE(131050)), TX(42)) && ({ Value t198720 = get(i_89708, NM(136), SITE(131051)); !equal(t198720, ({ 0.0; undefined; })); }))) && ({ double t198721 = std::fabs((num(X_89700) - num(get(i_89708, NM(78), SITE(131052))))); less(Value(t198721), add(get(G.STOP_811, NM(130), SITE(131053)), Value(40.0)), 0); })));
}
// RGN 116868
Value w15036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_89992 = c.fn->held_()[0];  Value X_90008 = c[0]; 
const Value t199348 = listOf(({ const Value t199346 = w_89992; ({ const Value t199347[] = {X_90008}; invoke(t199346, NM(426), SITE(131510), t199347, uint32_t(1)); }); })); Value a2_90009 = element(t199348, 0.0); Value b_90010 = element(t199348, 1.0); Value t_90011 = element(t199348, 2.0);
return ({ const Value t199349[] = {({ const Value t199350 = get(element(get(get(self, NM(79), SITE(131511)), NM(399), SITE(131512)), a2_90009), NM(249), SITE(131513)); truthy(t199350) ? t199350 : Value(0.0); }), ({ const Value t199351 = get(element(get(get(self, NM(79), SITE(131514)), NM(399), SITE(131515)), b_90010), NM(249), SITE(131516)); truthy(t199351) ? t199351 : Value(0.0); }), t_90011}; call(G.mix3_256, undefined, t199349, uint32_t(3)); });
}
// function 118324
Value w15214(const Call& c) { (void)c;   const Value r_91147 = c.fn->held_()[0]; Box* l_91146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_91149 = c.fn->held_()[2];  Value __91151 = c[0]; Value i_91152 = c[1]; 
double a2_91153 = Jmax(0.0, (num(i_91152) - num(r_91147))); double b_91154 = ({ Value t201846 = lengthOf(l_91146->v, SITE(134162)); Jmin(num(t201846), num(add(add(i_91152, r_91147), Value(1.0)))); });
return Value((({ Value t201847 = element(s2_91149, b_91154); (num(t201847) - num(element(s2_91149, a2_91153))); }) / (b_91154 - a2_91153)));
}
// nose 120995
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91522 = c[0]; 
(void)({ Value t203365 = ({ const Value t203364[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4002, undefined, t203364, uint32_t(4)); }); f4907(P15_91522, t203365, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t203366 = P15_91522; ({ const Value t203367[] = {TX(1946), ({ const Value t203368[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_4002, undefined, t203368, uint32_t(4)); })}; invoke(t203366, NM(286), SITE(134613), t203367, uint32_t(2)); }); });
Value d_91523 = ({ const Value t203369[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t203369, uint32_t(7)); });
(void)({ const Value t203370[] = {P15_91522, d_91523, Value(72.0), Value(86.0)}; call(G.hole2_4028, undefined, t203370, uint32_t(4)); });
(void)({ const Value t203371[] = {P15_91522, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2632), Value(0.7), Value(1.6)}; call(G.slats_4027, undefined, t203371, uint32_t(9)); });
(void)({ const Value t203372 = P15_91522; ({ const Value t203373[] = {({ const Value t203374[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov2_4004, undefined, t203374, uint32_t(4)); }), TX(242)}; invoke(t203372, NM(126), SITE(134614), t203373, uint32_t(2)); }); });
(void)f4919(P15_91522, 66.0, 42.0, 3.8);
return undefined;
}
// nose 122183
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91712 = c[0]; 
(void)({ const Value t204526 = P15_91712; ({ const Value t204527[] = {({ const Value t204528[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx2_4003, undefined, t204528, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t204526, NM(201), SITE(134938), t204527, uint32_t(3)); }); });
(void)({ const Value t204529[] = {P15_91712, Value(100.0), Value(312.0), TX(1525)}; call(G.tops_4082, undefined, t204529, uint32_t(4)); });
(void)f4943(P15_91712, made(SHAPE(2125), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w15437, "lamps", 1, {}, 0))}));
(void)({ const Value t204530 = P15_91712; ({ const Value t204531[] = {({ const Value t204532[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_4005, undefined, t204532, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t204530, NM(203), SITE(134939), t204531, uint32_t(4)); }); });
(void)({ const Value t204533 = P15_91712; ({ const Value t204534[] = {({ const Value t204535[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx2_4003, undefined, t204535, uint32_t(5)); }), TX(1525), Value(0.9)}; invoke(t204533, NM(201), SITE(134940), t204534, uint32_t(3)); }); });
return undefined;
}
// first 123537
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92004 = c[0]; Value back5_92005 = c[1]; 
Value r_92006 = ({ const Value t206183[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_4002, undefined, t206183, uint32_t(6)); });
(void)({ const Value t206184 = P15_92004; ({ const Value t206185[] = {({ const Value t206186[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_4002, undefined, t206186, uint32_t(4)); }), (truthy(back5_92005) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t206184, NM(201), SITE(135503), t206185, uint32_t(3)); }); });
if (truthy(back5_92005)) {
{
(void)({ const Value t206187 = P15_92004; ({ const Value t206188[] = {({ const Value t206189[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4003, undefined, t206189, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t206187, NM(201), SITE(135504), t206188, uint32_t(2)); }); });
(void)({ const Value t206190 = P15_92004; ({ const Value t206191[] = {({ const Value t206192[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4003, undefined, t206192, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t206190, NM(265), SITE(135505), t206191, uint32_t(4)); }); });
(void)({ const Value t206193[] = {P15_92004, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_4118, undefined, t206193, uint32_t(2)); });
(void)({ const Value t206194 = P15_92004; ({ const Value t206195[] = {({ const Value t206196[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4002, undefined, t206196, uint32_t(4)); }), TX(2645)}; invoke(t206194, NM(201), SITE(135506), t206195, uint32_t(2)); }); });
(void)({ const Value t206197 = P15_92004; ({ const Value t206198[] = {({ const Value t206199[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4002, undefined, t206199, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t206197, NM(265), SITE(135507), t206198, uint32_t(4)); }); });
{ double x_92007 = 0.0;
for (; (x_92007 < 60.0); (void)(x_92007 = (x_92007 + 12.0))) {
(void)({ const Value t206201 = P15_92004; ({ const Value t206202[] = {glue({TX(260), Value(x_92007), TX(9277), Value(x_92007), TX(9278)}), Value(0.6), TX(242), Value(0.4)}; invoke(t206201, NM(569), SITE(135508), t206202, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206203 = P15_92004; ({ const Value t206204[] = {({ const Value t206205[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx2_4003, undefined, t206205, uint32_t(5)); }), TX(1523)}; invoke(t206203, NM(126), SITE(135509), t206204, uint32_t(2)); }); });
(void)({ const Value t206206 = P15_92004; ({ const Value t206207[] = {TX(9279), Value(0.9), TX(242), Value(0.45)}; invoke(t206206, NM(569), SITE(135510), t206207, uint32_t(4)); }); });
(void)({ const Value t206208 = P15_92004; ({ const Value t206209[] = {r_92006, TX(1544)}; invoke(t206208, NM(201), SITE(135511), t206209, uint32_t(2)); }); });
(void)({ const Value t206210 = P15_92004; ({ const Value t206211[] = {r_92006, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206210, NM(265), SITE(135512), t206211, uint32_t(4)); }); });
(void)({ const Value t206212 = P15_92004; ({ const Value t206213[] = {r_92006, Value(0.6), TX(2589), Value(0.7)}; invoke(t206212, NM(203), SITE(135513), t206213, uint32_t(4)); }); });
{ double x_92008 = 0.0;
for (; (x_92008 < 62.0); (void)(x_92008 = (x_92008 + 9.0))) {
(void)({ const Value t206215 = P15_92004; ({ const Value t206216[] = {glue({TX(260), Value(x_92008), TX(9280), Value((x_92008 + 4.5)), TX(9281), Value((((x_92008 + 9.0) > 63.0) ? 63.0 : (x_92008 + 9.0))), TX(9282)}), Value(1.2), TX(2645), Value(1.0)}; invoke(t206215, NM(569), SITE(135514), t206216, uint32_t(4)); }); });
} }
(void)({ const Value t206217 = P15_92004; ({ const Value t206218[] = {({ const Value t206219[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx2_4003, undefined, t206219, uint32_t(5)); }), TX(2645)}; invoke(t206217, NM(201), SITE(135515), t206218, uint32_t(2)); }); });
(void)({ const Value t206220 = P15_92004; ({ const Value t206221[] = {({ const Value t206222[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx2_4003, undefined, t206222, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t206220, NM(201), SITE(135516), t206221, uint32_t(2)); }); });
(void)({ const Value t206223 = P15_92004; ({ const Value t206224[] = {({ const Value t206225[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx2_4003, undefined, t206225, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t206223, NM(201), SITE(135517), t206224, uint32_t(3)); }); });
if (!truthy(back5_92005)) {
(void)({ const Value t206226[] = {P15_92004, Value(24.0), Value(12.0)}; call(G.tyre_4104, undefined, t206226, uint32_t(3)); });
}
return undefined;
}
// moonface 124008
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92077 = c[0]; Value w_92078 = c[1]; Value v_92079 = c[2]; Value y_92080 = c[3]; Value foot8_92081 = c[4]; 
(void)f4927(P15_92077, v_92079, TX(13), made(SHAPE(2141), {Value((num(element(v_92079, 1.0)) * 0.5)), ({ const Value t206704[] = {element(v_92079, 0.0), element(v_92079, 2.0), Value(0.48)}; call(G.I_4001, undefined, t206704, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t206705 = P15_92077; ({ const Value t206706[] = {({ const Value t206707[] = {Value((num(element(v_92079, 1.0)) * 0.2)), Value((num(element(v_92079, 2.0)) - 14.0)), Value(((num(element(v_92079, 1.0)) * 0.2) + 22.0)), Value((num(element(v_92079, 2.0)) - 9.0)), Value(1.0)}; call(G.bx2_4003, undefined, t206707, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t206705, NM(126), SITE(135674), t206706, uint32_t(3)); }); });
Value d_92082 = ({ const Value t206708[] = {y_92080, Value((num(w_92078) - 14.0)), add(y_92080, Value(15.0)), Value((num(w_92078) - 11.0)), Value(6.0)}; call(G.pan2_4005, undefined, t206708, uint32_t(5)); });
(void)({ const Value t206709 = P15_92077; ({ const Value t206710[] = {d_92082, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206709, NM(201), SITE(135675), t206710, uint32_t(2)); }); });
(void)({ const Value t206711 = P15_92077; ({ const Value t206712[] = {d_92082, Value(0.6), TX(242), Value(0.8)}; invoke(t206711, NM(203), SITE(135676), t206712, uint32_t(4)); }); });
(void)({ const Value t206713[] = {P15_92077, TX(212), ({ const Value t206714[] = {Value((num(w_92078) - 52.0)), add(y_92080, Value(3.4)), Value((num(w_92078) - 18.0)), add(y_92080, Value(11.6)), Value(3.0)}; call(G.bx2_4003, undefined, t206714, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206713, uint32_t(3)); });
(void)({ const Value t206715[] = {P15_92077, TX(1946), ({ const Value t206716[] = {Value((num(w_92078) - 66.0)), add(y_92080, Value(3.4)), Value((num(w_92078) - 57.0)), add(y_92080, Value(11.6)), Value(2.0)}; call(G.bx2_4003, undefined, t206716, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206715, uint32_t(3)); });
(void)({ const Value t206717[] = {P15_92077, foot8_92081, add(foot8_92081, Value(24.0)), TX(2616), Value((num(w_92078) - 2.0)), Value((num(w_92078) - 8.0))}; call(G.bump2_7179, undefined, t206717, uint32_t(6)); });
return undefined;
}
// function 125502
Value w15664(const Call& c) { (void)c;   const Value k_92434 = c.fn->held_()[0];  Value t_92436 = c[0]; 
const Value t209378 = listOf(({ const Value t209376 = ({ const Value t209374 = t_92436; ({ const Value t209375[] = {TX(1)}; invoke(t209374, NM(20), SITE(136550), t209375, uint32_t(1)); }); }); ({ const Value t209377[] = {global(NM(1085), SITE(136551))}; invoke(t209376, NM(16), SITE(136552), t209377, uint32_t(1)); }); })); Value a2_92437 = element(t209378, 0.0); Value b_92438 = element(t209378, 1.0);
return glue({Value((num(a2_92437) * num(k_92434))), TX(1), b_92438});
}
// draw 125552
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92449 = c[0]; 
Value T5_92450 = ({ const Value t209379[] = {TX(9816)}; call(G.m_4135, undefined, t209379, uint32_t(1)); }); Value c2_92451 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t209380 = P15_92449; ({ const Value t209381[] = {T5_92450, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t209380, NM(203), SITE(136553), t209381, uint32_t(4)); }); });
(void)({ const Value t209382 = P15_92449; ({ const Value t209383[] = {T5_92450, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t209382, NM(203), SITE(136554), t209383, uint32_t(4)); }); });
for (Walk t209384(listed({Value((-1.0)), Value(1.0)})); t209384.next();) { Value k_92452 = t209384.now();
(void)({ const Value t209385 = P15_92449; ({ const Value t209386[] = {glue({TX(260), Value((num(k_92452) * 18.1)), TX(9817), Value((num(k_92452) * 21.0)), TX(9818)}), Value(0.3), TX(242), Value(0.7)}; invoke(t209385, NM(203), SITE(136555), t209386, uint32_t(4)); }); });
}
for (Walk t209387(listed({Value((-1.0)), Value(1.0)})); t209387.next();) { Value k_92453 = t209387.now();
{

(void)({ const Value t209388 = P15_92449; ({ const Value t209389[] = {f15666(TX(9819), k_92453), c2_92451}; invoke(t209388, NM(201), SITE(136556), t209389, uint32_t(2)); }); });
(void)({ const Value t209390 = P15_92449; ({ const Value t209391[] = {f15666(TX(9819), k_92453), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t209390, NM(265), SITE(136557), t209391, uint32_t(4)); }); });
(void)({ const Value t209392 = P15_92449; ({ const Value t209393[] = {f15666(TX(9820), k_92453), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209392, NM(201), SITE(136558), t209393, uint32_t(2)); }); });
(void)({ const Value t209394 = P15_92449; ({ const Value t209395[] = {({ const Value t209396[] = {Value((num(k_92453) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_4138, undefined, t209396, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209394, NM(201), SITE(136559), t209395, uint32_t(2)); }); });
(void)({ const Value t209397 = P15_92449; ({ const Value t209398[] = {glue({TX(260), Value((num(k_92453) * 14.6)), TX(9821)}), Value(0.3), TX(242), Value(0.9)}; invoke(t209397, NM(203), SITE(136560), t209398, uint32_t(4)); }); });
(void)({ const Value t209399 = P15_92449; ({ const Value t209400[] = {glue({TX(260), Value(((num(k_92453) * 12.0) - 0.8)), TX(9822)}), Value(0.4), TX(2632), Value(0.8)}; invoke(t209399, NM(203), SITE(136561), t209400, uint32_t(4)); }); });
}
}
(void)({ const Value t209401 = P15_92449; ({ const Value t209402[] = {({ const Value t209403[] = {TX(9823)}; call(G.s_4134, undefined, t209403, uint32_t(1)); }), c2_92451}; invoke(t209401, NM(201), SITE(136562), t209402, uint32_t(2)); }); });
(void)({ const Value t209404 = P15_92449; ({ const Value t209405[] = {({ const Value t209406[] = {TX(9824)}; call(G.s_4134, undefined, t209406, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209404, NM(201), SITE(136563), t209405, uint32_t(2)); }); });
(void)({ const Value t209407 = P15_92449; ({ const Value t209408[] = {({ const Value t209409[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4137, undefined, t209409, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t209407, NM(201), SITE(136564), t209408, uint32_t(2)); }); });
(void)({ const Value t209410 = P15_92449; ({ const Value t209411[] = {({ const Value t209412[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4137, undefined, t209412, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t209410, NM(265), SITE(136565), t209411, uint32_t(4)); }); });
(void)({ const Value t209413 = P15_92449; ({ const Value t209414[] = {({ const Value t209415[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4137, undefined, t209415, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209413, NM(203), SITE(136566), t209414, uint32_t(4)); }); });
(void)({ const Value t209416 = P15_92449; ({ const Value t209417[] = {({ const Value t209418[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4137, undefined, t209418, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t209416, NM(203), SITE(136567), t209417, uint32_t(4)); }); });
(void)({ const Value t209419 = P15_92449; ({ const Value t209420[] = {TX(9825), Value(0.3), TX(263), Value(0.2)}; invoke(t209419, NM(203), SITE(136568), t209420, uint32_t(4)); }); });
return undefined;
}
// paint2 126785
Value w15719(const Call& c) { (void)c;     Value P15_92821 = c[0]; Value d_92822 = c[1]; Value w_92823 = c[2]; Value y02_92824 = c[3]; Value y12_92825 = c[4]; Value belt2_92826 = c[5]; 
(void)({ const Value t211836 = P15_92821; ({ const Value t211837[] = {d_92822}; invoke(t211836, NM(201), SITE(137408), t211837, uint32_t(1)); }); });
(void)({ const Value t211838 = P15_92821; ({ const Value t211839[] = {d_92822, y02_92824, y12_92825, listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.22), TX(1857), Value(0.25)}), listed({Value((({ double t211840 = (num(belt2_92826) - num(y02_92824)); (t211840 / (num(y12_92825) - num(y02_92824))); }) * 0.8)), TX(1544), Value(0.0)}), listed({Value(({ double t211841 = (num(belt2_92826) - num(y02_92824)); (t211841 / (num(y12_92825) - num(y02_92824))); })), TX(1456), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t211842 = (num(belt2_92826) - num(y02_92824)); (t211842 / (num(y12_92825) - num(y02_92824))); }) + 0.12))), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t211838, NM(265), SITE(137409), t211839, uint32_t(4)); }); });
(void)({ const Value t211843 = P15_92821; ({ const Value t211844[] = {d_92822, Value(((-num(w_92823)) / 2.0)), Value((num(w_92823) / 2.0)), listed({listed({Value(0.0), TX(1857), Value(0.62)}), listed({Value(0.1), TX(1857), Value(0.16)}), listed({Value(0.2), TX(1857), Value(0.0)}), listed({Value(0.8), TX(1857), Value(0.0)}), listed({Value(0.9), TX(1857), Value(0.16)}), listed({Value(1.0), TX(1857), Value(0.62)})})}; invoke(t211843, NM(1868), SITE(137410), t211844, uint32_t(4)); }); });
return undefined;
}
// front 129270
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93403 = c[0]; 
Value D10_93404 = ({ const Value t216789[] = {G.F9_4221}; call(G.sym_4210, undefined, t216789, uint32_t(1)); });
(void)({ const Value t216790 = P15_93403; ({ const Value t216791[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t216790, NM(582), SITE(139069), t216791, uint32_t(3)); }); });
(void)({ const Value t216792 = P15_93403; ({ const Value t216793[] = {D10_93404}; invoke(t216792, NM(201), SITE(139070), t216793, uint32_t(1)); }); });
(void)({ const Value t216794[] = {P15_93403, D10_93404, Value(84.7), Value(16.0), Value(142.5)}; call(G.round12_4214, undefined, t216794, uint32_t(5)); });
(void)({ const Value t216795[] = {P15_93403, TX(11148), TX(11149), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4217, undefined, t216795, uint32_t(6)); });
(void)({ const Value t216796 = P15_93403; ({ const Value t216797[] = {({ const Value t216798[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4213, undefined, t216798, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t216796, NM(201), SITE(139071), t216797, uint32_t(3)); }); });
(void)({ const Value t216799 = P15_93403; ({ const Value t216800[] = {TX(11150), Value(0.9), TX(242), Value(1.0)}; invoke(t216799, NM(203), SITE(139072), t216800, uint32_t(4)); }); });
(void)({ const Value t216801 = P15_93403; ({ const Value t216802[] = {TX(11151), Value(0.9), TX(242), Value(1.0)}; invoke(t216801, NM(203), SITE(139073), t216802, uint32_t(4)); }); });
Value N8_93405 = TX(11152);
(void)({ const Value t216803 = P15_93403; ({ const Value t216804[] = {N8_93405, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1456), Value(0.75)}), listed({Value(0.4), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.18)})})}; invoke(t216803, NM(265), SITE(139074), t216804, uint32_t(4)); }); });
(void)({ const Value t216805 = P15_93403; ({ const Value t216806[] = {TX(11153), Value(0.5), TX(2589), Value(0.8)}; invoke(t216805, NM(569), SITE(139075), t216806, uint32_t(4)); }); });
(void)({ const Value t216807 = P15_93403; ({ const Value t216808[] = {TX(11154), Value(2.4), TX(1517), Value(0.13)}; invoke(t216807, NM(569), SITE(139076), t216808, uint32_t(4)); }); });
(void)({ const Value t216809 = P15_93403; ({ const Value t216810[] = {({ const Value t216811[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4212, undefined, t216811, uint32_t(3)); }), TX(2589)}; invoke(t216809, NM(126), SITE(139077), t216810, uint32_t(2)); }); });
Value L3_93406 = TX(11155);
(void)({ const Value t216812 = P15_93403; ({ const Value t216813[] = {L3_93406, TX(242)}; invoke(t216812, NM(126), SITE(139078), t216813, uint32_t(2)); }); });
(void)({ const Value t216814 = P15_93403; ({ const Value t216815[] = {TX(11156), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t216814, NM(126), SITE(139079), t216815, uint32_t(2)); }); });
(void)({ const Value t216816 = P15_93403; ({ const Value t216817[] = {TX(9002), TX(11157), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t216816, NM(286), SITE(139080), t216817, uint32_t(3)); }); });
(void)({ const Value t216818 = P15_93403; ({ const Value t216819[] = {({ const Value t216820[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4212, undefined, t216820, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t216818, NM(126), SITE(139081), t216819, uint32_t(2)); }); });
(void)({ const Value t216821 = P15_93403; ({ const Value t216822[] = {TX(212), ({ const Value t216823[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4212, undefined, t216823, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t216821, NM(286), SITE(139082), t216822, uint32_t(3)); }); });
(void)({ const Value t216824 = P15_93403; ({ const Value t216825[] = {TX(1946), TX(11158), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t216824, NM(286), SITE(139083), t216825, uint32_t(3)); }); });
(void)({ const Value t216826 = P15_93403; ({ const Value t216827[] = {({ const Value t216828[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4212, undefined, t216828, uint32_t(3)); }), TX(1692), Value(0.9)}; invoke(t216826, NM(126), SITE(139084), t216827, uint32_t(3)); }); });
for (Walk t216829(listed({Value(69.0), Value(71.0), Value(73.0)})); t216829.next();) { Value x_93409 = t216829.now();
(void)({ const Value t216830 = P15_93403; ({ const Value t216831[] = {glue({TX(260), x_93409, TX(11159), add(x_93409, Value(1.6)), TX(11160)}), Value(0.35), TX(2616), Value(0.5)}; invoke(t216830, NM(569), SITE(139085), t216831, uint32_t(4)); }); });
}
(void)({ const Value t216832 = P15_93403; ({ const Value t216833[] = {L3_93406, Value(0.5), TX(2589), Value(0.8)}; invoke(t216832, NM(569), SITE(139086), t216833, uint32_t(4)); }); });
Value G17_93407 = TX(11161);
(void)({ const Value t216834 = P15_93403; ({ const Value t216835[] = {G17_93407, TX(242)}; invoke(t216834, NM(201), SITE(139087), t216835, uint32_t(2)); }); });
{ double i_93410 = (-7.0);
for (; (i_93410 < 8.0); (i_93410 = (i_93410 + 1.0))) {
{
double x_93411 = (i_93410 * 4.0);
(void)({ const Value t216837 = P15_93403; ({ const Value t216838[] = {glue({TX(260), Value((x_93411 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_93410) * 0.1))), TX(241), Value((x_93411 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_93410) * 0.55)))}), Value(0.4), TX(2616), Value(0.55)}; invoke(t216837, NM(203), SITE(139088), t216838, uint32_t(4)); }); });
(void)({ const Value t216839 = P15_93403; ({ const Value t216840[] = {glue({TX(260), Value((x_93411 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_93410) * 0.1))), TX(241), Value((x_93411 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_93410) * 0.55)))}), Value(0.4), TX(2616), Value(0.55)}; invoke(t216839, NM(203), SITE(139089), t216840, uint32_t(4)); }); });
}
} }
(void)({ const Value t216841 = P15_93403; ({ const Value t216842[] = {G17_93407, Value(0.6), TX(2589), Value(0.8)}; invoke(t216841, NM(203), SITE(139090), t216842, uint32_t(4)); }); });
(void)({ const Value t216843 = P15_93403; ({ const Value t216844[] = {TX(11162), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1517), Value(0.4)})})}; invoke(t216843, NM(1869), SITE(139091), t216844, uint32_t(4)); }); });
(void)({ const Value t216845 = P15_93403; ({ const Value t216846[] = {TX(11163), Value(0.4), TX(2589), Value(0.5)}; invoke(t216845, NM(203), SITE(139092), t216846, uint32_t(4)); }); });
Value M7_93408 = TX(11164);
(void)({ const Value t216847 = P15_93403; ({ const Value t216848[] = {M7_93408, TX(242)}; invoke(t216847, NM(201), SITE(139093), t216848, uint32_t(2)); }); });
(void)({ const Value t216849[] = {P15_93403, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars4_4219, undefined, t216849, uint32_t(5)); });
(void)({ const Value t216850 = P15_93403; ({ const Value t216851[] = {({ const Value t216852[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4212, undefined, t216852, uint32_t(3)); }), TX(2594)}; invoke(t216850, NM(126), SITE(139094), t216851, uint32_t(2)); }); });
(void)({ const Value t216853 = P15_93403; ({ const Value t216854[] = {TX(9002), ({ const Value t216855[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4212, undefined, t216855, uint32_t(3)); })}; invoke(t216853, NM(286), SITE(139095), t216854, uint32_t(2)); }); });
(void)({ const Value t216856 = P15_93403; ({ const Value t216857[] = {M7_93408, Value(0.5), TX(2589), Value(0.7)}; invoke(t216856, NM(203), SITE(139096), t216857, uint32_t(4)); }); });
(void)({ const Value t216858 = P15_93403; ({ const Value t216859[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t216858, NM(614), SITE(139097), t216859, uint32_t(4)); }); });
(void)({ const Value t216860 = P15_93403; ({ const Value t216861[] = {TX(11165), Value(0.45), TX(2589), Value(0.6)}; invoke(t216860, NM(569), SITE(139098), t216861, uint32_t(4)); }); });
(void)({ const Value t216862 = P15_93403; ({ const Value t216863[] = {TX(11166), TX(242)}; invoke(t216862, NM(201), SITE(139099), t216863, uint32_t(2)); }); });
(void)({ const Value t216864 = P15_93403; ({ const Value t216865[] = {TX(11167), Value(0.4), TX(2589), Value(0.4)}; invoke(t216864, NM(569), SITE(139100), t216865, uint32_t(4)); }); });
(void)({ const Value t216866 = P15_93403; ({ const Value t216867[] = {TX(11168), Value(0.4), TX(2589), Value(0.6)}; invoke(t216866, NM(569), SITE(139101), t216867, uint32_t(4)); }); });
return undefined;
}
// bonnet 129495
Value w15835(const Call& c) { (void)c;     Value P15_93441 = c[0]; 
(void)({ const Value t217149 = P15_93441; ({ const Value t217150[] = {TX(11239), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t217149, NM(265), SITE(139222), t217150, uint32_t(4)); }); });
(void)({ const Value t217151 = P15_93441; ({ const Value t217152[] = {TX(11240), Value(0.4), TX(2589), Value(0.6)}; invoke(t217151, NM(203), SITE(139223), t217152, uint32_t(4)); }); });
Value S37_93442 = TX(11241);
(void)({ const Value t217153 = P15_93441; ({ const Value t217154[] = {S37_93442}; invoke(t217153, NM(201), SITE(139224), t217154, uint32_t(1)); }); });
(void)({ const Value t217155 = P15_93441; ({ const Value t217156[] = {S37_93442, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t217155, NM(265), SITE(139225), t217156, uint32_t(4)); }); });
(void)({ const Value t217157 = P15_93441; ({ const Value t217158[] = {S37_93442, Value(0.4), TX(2589), Value(0.6)}; invoke(t217157, NM(203), SITE(139226), t217158, uint32_t(4)); }); });
(void)({ const Value t217159 = P15_93441; ({ const Value t217160[] = {TX(11242), Value(0.9), TX(242), Value(1.0)}; invoke(t217159, NM(203), SITE(139227), t217160, uint32_t(4)); }); });
(void)({ const Value t217161 = P15_93441; ({ const Value t217162[] = {TX(11243), Value(0.9), TX(242), Value(1.0)}; invoke(t217161, NM(203), SITE(139228), t217162, uint32_t(4)); }); });
return undefined;
}
// p 130030
Value f15855(Value r_93541, double t_93542, double c2_93537, double s2_93538) { 
return glue({({ const Value t218079 = Value(((num(r_93541) * c2_93537) - (t_93542 * s2_93538))); ({ const Value t218080[] = {Value(2.0)}; invoke(t218079, NM(194), SITE(139592), t218080, uint32_t(1)); }); }), TX(1), ({ const Value t218081 = Value(((num(r_93541) * s2_93538) + (t_93542 * c2_93537))); ({ const Value t218082[] = {Value(2.0)}; invoke(t218081, NM(194), SITE(139593), t218082, uint32_t(1)); }); })});
}
// sec3 130711
Value w15886(const Call& c) { (void)c;     Value p_93728 = c[0]; 
return ({ const Value t219221 = p_93728; ({ const Value t219222[] = {Value(function(w15887, "", 1, {}, 2))}; invoke(t219221, NM(16), SITE(140054), t219222, uint32_t(1)); }); });
}
// dash 130915
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93841 = c[0]; 
(void)({ const Value t219589[] = {P15_93841, TX(11751), Value((-27.0)), Value((-14.4))}; call(G.lid3_4256, undefined, t219589, uint32_t(4)); });
(void)({ const Value t219590 = P15_93841; ({ const Value t219591[] = {TX(11752), TX(242)}; invoke(t219590, NM(201), SITE(140197), t219591, uint32_t(2)); }); });
(void)({ const Value t219592 = P15_93841; ({ const Value t219593[] = {TX(11753), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t219592, NM(265), SITE(140198), t219593, uint32_t(4)); }); });
(void)({ const Value t219594[] = {P15_93841, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4253, undefined, t219594, uint32_t(6)); });
(void)({ const Value t219595 = P15_93841; ({ const Value t219596[] = {TX(11754), Value(0.5), TX(242), Value(0.8)}; invoke(t219595, NM(203), SITE(140199), t219596, uint32_t(4)); }); });
(void)({ const Value t219597[] = {P15_93841, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4254, undefined, t219597, uint32_t(4)); });
(void)({ const Value t219598 = P15_93841; ({ const Value t219599[] = {TX(11755), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219598, NM(201), SITE(140200), t219599, uint32_t(2)); }); });
(void)({ const Value t219600 = P15_93841; ({ const Value t219601[] = {TX(11756), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t219600, NM(203), SITE(140201), t219601, uint32_t(4)); }); });
(void)({ const Value t219602[] = {P15_93841, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4253, undefined, t219602, uint32_t(6)); });
(void)({ const Value t219603[] = {P15_93841, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4253, undefined, t219603, uint32_t(6)); });
(void)({ const Value t219604 = P15_93841; ({ const Value t219605[] = {({ const Value t219606[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4244, undefined, t219606, uint32_t(5)); }), TX(242)}; invoke(t219604, NM(201), SITE(140202), t219605, uint32_t(2)); }); });
(void)({ const Value t219607 = P15_93841; ({ const Value t219608[] = {({ const Value t219609[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4244, undefined, t219609, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t219607, NM(201), SITE(140203), t219608, uint32_t(3)); }); });
(void)({ const Value t219610 = P15_93841; ({ const Value t219611[] = {({ const Value t219612[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4244, undefined, t219612, uint32_t(5)); }), TX(242)}; invoke(t219610, NM(201), SITE(140204), t219611, uint32_t(2)); }); });
for (Walk t219613(listed({Value(53.0), Value(55.6), Value(58.2)})); t219613.next();) { Value x_93842 = t219613.now();
for (Walk t219614(listed({Value((-37.8)), Value((-35.6))})); t219614.next();) { Value y_93843 = t219614.now();
(void)({ const Value t219615 = P15_93841; ({ const Value t219616[] = {({ const Value t219617[] = {x_93842, y_93843, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4244, undefined, t219617, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t219615, NM(201), SITE(140205), t219616, uint32_t(2)); }); });
}
}
for (Walk t219618(listed({Value(33.6), Value(45.0), Value(56.4)})); t219618.next();) { Value x_93844 = t219618.now();
(void)({ const Value t219619[] = {P15_93841, x_93844, Value((-44.6)), Value(2.8)}; call(G.knob_4254, undefined, t219619, uint32_t(4)); });
}
(void)({ const Value t219620 = P15_93841; ({ const Value t219621[] = {TX(11757), Value(0.5), TX(242), Value(0.8)}; invoke(t219620, NM(203), SITE(140206), t219621, uint32_t(4)); }); });
(void)({ const Value t219622[] = {P15_93841, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4253, undefined, t219622, uint32_t(6)); });
(void)({ const Value t219623[] = {P15_93841, Value(34.0), Value(17.6)}; call(G.mirror8_4257, undefined, t219623, uint32_t(3)); });
return undefined;
}
// draw 131230
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93881 = c[0]; 
(void)({ const Value t220164[] = {P15_93881, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4255, undefined, t220164, uint32_t(5)); });
(void)({ const Value t220165 = P15_93881; ({ const Value t220166[] = {TX(11883), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220165, NM(569), SITE(140418), t220166, uint32_t(4)); }); });
(void)({ const Value t220167 = P15_93881; ({ const Value t220168[] = {TX(11884), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220167, NM(569), SITE(140419), t220168, uint32_t(4)); }); });
(void)({ const Value t220169 = P15_93881; ({ const Value t220170[] = {TX(11885), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220169, NM(126), SITE(140420), t220170, uint32_t(2)); }); });
(void)({ const Value t220171 = P15_93881; ({ const Value t220172[] = {TX(11886), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t220171, NM(569), SITE(140421), t220172, uint32_t(4)); }); });
(void)({ const Value t220173 = P15_93881; ({ const Value t220174[] = {TX(11887), Value(0.4), TX(242), Value(0.9)}; invoke(t220173, NM(569), SITE(140422), t220174, uint32_t(4)); }); });
(void)({ const Value t220175 = P15_93881; ({ const Value t220176[] = {TX(11888), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220175, NM(201), SITE(140423), t220176, uint32_t(2)); }); });
Value h4_93882 = TX(11889);
(void)({ const Value t220177 = P15_93881; ({ const Value t220178[] = {h4_93882, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t220177, NM(265), SITE(140424), t220178, uint32_t(4)); }); });
(void)({ const Value t220179 = P15_93881; ({ const Value t220180[] = {h4_93882, Value(0.4), TX(242), Value(0.9)}; invoke(t220179, NM(203), SITE(140425), t220180, uint32_t(4)); }); });
(void)({ const Value t220181 = P15_93881; ({ const Value t220182[] = {({ const Value t220183[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4245, undefined, t220183, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220181, NM(201), SITE(140426), t220182, uint32_t(2)); }); });
(void)({ const Value t220184 = P15_93881; ({ const Value t220185[] = {({ const Value t220186[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4245, undefined, t220186, uint32_t(3)); }), TX(2615)}; invoke(t220184, NM(201), SITE(140427), t220185, uint32_t(2)); }); });
(void)({ const Value t220187 = P15_93881; ({ const Value t220188[] = {({ const Value t220189[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4245, undefined, t220189, uint32_t(3)); }), TX(242)}; invoke(t220187, NM(201), SITE(140428), t220188, uint32_t(2)); }); });
return undefined;
}
// horn 132546
Value w15973(const Call& c) { (void)c;     Value P15_94213 = c[0]; Value x_94214 = c[1]; Value y02_94215 = c[2]; Value y12_94216 = c[3]; Value t222335 = c[4]; if (t222335.undef()) t222335 = Value(2.6); Value w_94217 = t222335; 
double m3_94218 = (num(add(y02_94215, y12_94216)) / 2.0); Value d_94219 = glue({TX(260), x_94214, TX(1), y12_94216, TX(2610), add(x_94214, Value((num(w_94217) * 0.7))), TX(1), y12_94216, TX(231), add(x_94214, w_94217), TX(1), Value((m3_94218 + 4.0)), TX(231), add(x_94214, w_94217), TX(1), Value(m3_94218), TX(2610), add(x_94214, w_94217), TX(1), Value((m3_94218 - 5.0)), TX(231), add(x_94214, Value((num(w_94217) * 0.7))), TX(1), y02_94215, TX(231), x_94214, TX(1), y02_94215, TX(2610), Value((num(x_94214) - (num(w_94217) * 0.7))), TX(1), y02_94215, TX(231), Value((num(x_94214) - num(w_94217))), TX(1), Value((m3_94218 - 5.0)), TX(231), Value((num(x_94214) - num(w_94217))), TX(1), Value(m3_94218), TX(2610), Value((num(x_94214) - num(w_94217))), TX(1), Value((m3_94218 + 4.0)), TX(231), Value((num(x_94214) - (num(w_94217) * 0.7))), TX(1), y12_94216, TX(231), x_94214, TX(1), y12_94216, TX(262)});
(void)({ const Value t222336 = P15_94213; ({ const Value t222337[] = {d_94219, TX(1523)}; invoke(t222336, NM(126), SITE(141261), t222337, uint32_t(2)); }); });
(void)({ const Value t222338 = P15_94213; ({ const Value t222339[] = {d_94219, Value(0.4), TX(2589), Value(0.75)}; invoke(t222338, NM(569), SITE(141262), t222339, uint32_t(4)); }); });
(void)({ const Value t222340 = P15_94213; ({ const Value t222341[] = {glue({TX(260), Value((num(x_94214) - (num(w_94217) * 0.3))), TX(1), add(y02_94215, Value(2.0)), TX(241), Value((num(x_94214) - (num(w_94217) * 0.3))), TX(1), Value((num(y12_94216) - 2.0))}), Value(0.7), TX(263), Value(0.75)}; invoke(t222340, NM(569), SITE(141263), t222341, uint32_t(4)); }); });
(void)({ const Value t222342 = P15_94213; ({ const Value t222343[] = {glue({TX(260), add(x_94214, Value((num(w_94217) * 0.5))), TX(1), add(y02_94215, Value(3.0)), TX(241), add(x_94214, Value((num(w_94217) * 0.5))), TX(1), Value((num(y12_94216) - 3.0))}), Value(0.6), TX(2616), Value(0.7)}; invoke(t222342, NM(569), SITE(141264), t222343, uint32_t(4)); }); });
return undefined;
}
// X 133487
Value f16004(double y_94473, double f3_94474) { 
Value o_94475 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_94476 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_94477 = (truthy(f3_94474) ? o_94475 : i_94476);
double k_94478 = 0.0;
while ((({ double t224049 = k_94478; (t224049 < (num(lengthOf(t_94477, SITE(141941))) - 2.0)); }) && less(Value(y_94473), element(element(t_94477, (k_94478 + 1.0)), 0.0), 1))) {
(k_94478 = (k_94478 + 1.0));
}
const Value t224050 = listOf(listed({element(t_94477, k_94478), element(t_94477, (k_94478 + 1.0))})); Value a2_94479 = element(t224050, 0.0); Value b_94480 = element(t224050, 1.0);
return ({ Value t224055 = element(a2_94479, 1.0); add(t224055, Value(({ double t224054 = ({ double t224052 = ({ Value t224051 = element(b_94480, 1.0); (num(t224051) - num(element(a2_94479, 1.0))); }); (t224052 * (y_94473 - num(element(a2_94479, 0.0)))); }); (t224054 / ({ Value t224053 = element(b_94480, 0.0); (num(t224053) - num(element(a2_94479, 0.0))); })); }))); });
}
// draw 136361
Value w16144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95365 = c[0]; Value L3_95366 = c[1]; Value X_95367 = c[2]; 
const Value t229394 = listOf(({ const Value t229393[] = {P15_95365, L3_95366, X_95367, made(SHAPE(2152), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4333, undefined, t229393, uint32_t(4)); })); Value x_95368 = element(t229394, 0.0); Value y_95369 = element(t229394, 1.0);
(void)({ const Value t229395[] = {P15_95365, ({ const Value t229396[] = {Value((num(x_95368) * 0.44)), Value((num(L3_95366) * 0.2)), Value((num(x_95368) * 0.52)), Value((num(y_95369) - 4.0))}; call(G.two7_4342, undefined, t229396, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4335, undefined, t229395, uint32_t(4)); });
(void)({ const Value t229397[] = {P15_95365, ({ const Value t229398[] = {Value((num(x_95368) * 0.47)), Value((num(L3_95366) * 0.2)), Value((num(x_95368) * 0.55)), Value((num(y_95369) - 4.0))}; call(G.two7_4342, undefined, t229398, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4332, undefined, t229397, uint32_t(4)); });
Value q2_95370 = listed({Value((num(x_95368) * 0.22)), Value((num(L3_95366) * 0.16)), Value((num(x_95368) * 0.6)), Value((num(L3_95366) * 0.34))});
(void)({ const Value t229399[] = {P15_95365, Value((num(x_95368) * 0.6)), Value((num(x_95368) * 0.6)), Value((num(L3_95366) * 0.16)), Value((num(L3_95366) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2160), {Value(4.0), Value(4.0)})}; call(G.swell_4330, undefined, t229399, uint32_t(8)); });
(void)({ const Value t229400[] = {P15_95365, Value((num(x_95368) * 0.22)), Value((num(x_95368) * 0.22)), Value((num(L3_95366) * 0.16)), Value((num(L3_95366) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2160), {Value(4.0), Value(4.0)})}; call(G.swell_4330, undefined, t229400, uint32_t(8)); });
(void)({ const Value t229401[] = {P15_95365, Value((num(x_95368) * 0.48)), Value((num(x_95368) * 0.56)), Value((num(L3_95366) * 0.2)), Value((num(y_95369) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2168), {Value(30.0)})}; call(G.swell_4330, undefined, t229401, uint32_t(8)); });
if (!truthy(get(get(P15_95365, NM(142), SITE(143762)), NM(408), SITE(143763)))) {
(void)({ const Value t229402 = P15_95365; ({ const Value t229403[] = {({ Arr* t229404 = array(2); spread(t229404, q2_95370); t229404->push(Value(3.0)); const Value t229404r = call(G.box8_4339, undefined, t229404->a, uint32_t(t229404->n)); keep(t229404); t229404r; }), TX(242), Value(0.3)}; invoke(t229402, NM(126), SITE(143764), t229403, uint32_t(3)); }); });
}
(void)({ const Value t229405 = P15_95365; ({ const Value t229406[] = {({ Arr* t229407 = array(2); spread(t229407, q2_95370); t229407->push(Value(3.0)); const Value t229407r = call(G.box8_4339, undefined, t229407->a, uint32_t(t229407->n)); keep(t229407); t229407r; }), Value(0.5), TX(242), Value(0.7)}; invoke(t229405, NM(569), SITE(143765), t229406, uint32_t(4)); }); });
(void)({ const Value t229408[] = {P15_95365, Value((num(x_95368) * 0.41)), Value((num(L3_95366) * 0.2)), Value((num(L3_95366) * 0.3)), Value((num(x_95368) * 0.13)), Value(4.0)}; call(G.slits_4338, undefined, t229408, uint32_t(6)); });
return undefined;
}
// function 136759
Value w16216(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_95668 = c.fn->held_()[0]; const Value top3_95664 = c.fn->held_()[1]; const Value H6_95667 = c.fn->held_()[2];  Value z_95670 = c[0]; Value i_95671 = c[1]; 
return ({ const Value t229996[] = {element(W9_95668, i_95671), Value((num(({ const Value t229997[] = {z_95670}; call(top3_95664, undefined, t229997, uint32_t(1)); })) - 7.0)), ({ Value t229999 = ({ const Value t229998[] = {z_95670}; call(top3_95664, undefined, t229998, uint32_t(1)); }); add(t229999, element(H6_95667, i_95671)); }), z_95670, Value(0.32)}; call(G.rounded_4360, undefined, t229996, uint32_t(5)); });
}
// one 137326
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t230598 = listOf(c[0]); Value what_95914 = element(t230598, 0.0); Value a2_95915 = element(t230598, 1.0); Value b_95916 = element(t230598, 2.0); Value c2_95917 = element(t230598, 3.0); Value d_95918 = element(t230598, 4.0); Value e_95919 = element(t230598, 5.0); Value f3_95920 = element(t230598, 6.0); 
const Value t230599 = self; needObject(t230599); Value gl_95921 = get(t230599, NM(338), SITE(144548)); Value o_95922 = get(t230599, NM(142), SITE(144549));
{ const Value t230600 = what_95914; int t230601 = -1; if (t230601 < 0 && equal(t230600, TX(1505))) t230601 = 0; if (t230601 < 0 && equal(t230600, TX(13561))) t230601 = 1; if (t230601 < 0 && equal(t230600, TX(107))) t230601 = 2; if (t230601 < 0 && equal(t230600, TX(13562))) t230601 = 3; if (t230601 < 0 && equal(t230600, TX(4818))) t230601 = 4; if (t230601 < 0 && equal(t230600, TX(3898))) t230601 = 5; if (t230601 < 0 && equal(t230600, TX(13563))) t230601 = 6; if (t230601 < 0 && equal(t230600, TX(1369))) t230601 = 7; if (t230601 < 0 && equal(t230600, TX(13564))) t230601 = 8; if (t230601 < 0 && equal(t230600, TX(2609))) t230601 = 9; if (t230601 < 0 && equal(t230600, TX(13565))) t230601 = 10; if (t230601 < 0 && equal(t230600, TX(13567))) t230601 = 11; if (t230601 < 0 && equal(t230600, TX(13569))) t230601 = 12; if (t230601 < 0 && equal(t230600, TX(5073))) t230601 = 13; if (t230601 < 0 && equal(t230600, TX(2570))) t230601 = 14; if (t230601 < 0 && equal(t230600, TX(13570))) t230601 = 15; if (t230601 < 0 && equal(t230600, TX(13568))) t230601 = 16; switch (t230601) {
case 0: {
(void)({ const Value t230602 = o_95922; ({ const Value t230603[] = {a2_95915, ({ const Value t230604 = gl_95921; ({ const Value t230605[] = {b_95916, c2_95917}; invoke(t230604, NM(1797), SITE(144550), t230605, uint32_t(2)); }); })}; invoke(t230602, NM(199), SITE(144551), t230603, uint32_t(2)); }); });
return get(c2_95917, NM(3200), SITE(144552));
}
case 1: {
(void)({ const Value t230606 = o_95922; ({ const Value t230607[] = {a2_95915, ({ const Value t230608 = gl_95921; ({ const Value t230609[] = {b_95916, c2_95917, d_95918}; invoke(t230608, NM(1354), SITE(144553), t230609, uint32_t(3)); }); })}; invoke(t230606, NM(199), SITE(144554), t230607, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t230610 = gl_95921; ({ const Value t230611[] = {({ const Value t230612 = o_95922; ({ const Value t230613[] = {a2_95915}; invoke(t230612, NM(196), SITE(144555), t230613, uint32_t(1)); }); }), b_95916, c2_95917, d_95918, e_95919, f3_95920}; invoke(t230610, NM(3030), SITE(144556), t230611, uint32_t(6)); }); });
return get(b_95916, NM(3200), SITE(144557));
}
case 3: {
(void)({ const Value t230614 = gl_95921; ({ const Value t230615[] = {({ const Value t230616 = o_95922; ({ const Value t230617[] = {a2_95915}; invoke(t230616, NM(196), SITE(144558), t230617, uint32_t(1)); }); })}; invoke(t230614, NM(3167), SITE(144559), t230615, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t230618 = get(self, NM(1678), SITE(144560)); ({ const Value t230619[] = {listed({({ const Value t230620 = global(NM(1071), SITE(144561)); invoke(t230620, NM(979), SITE(144562), nullptr, uint32_t(0)); }), what_95914, ({ const Value t230621 = o_95922; ({ const Value t230622[] = {a2_95915}; invoke(t230621, NM(196), SITE(144563), t230622, uint32_t(1)); }); })})}; invoke(t230618, NM(2), SITE(144564), t230619, uint32_t(1)); }); });
(void)({ const Value t230623 = o_95922; ({ const Value t230624[] = {a2_95915}; invoke(t230623, NM(527), SITE(144565), t230624, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t230625 = a2_95915; set(self, NM(2703), t230625, SITE(144566)); t230625; });
return Value(0.0);
}
case 7: {
(void)({ Value t230627; t230627 = ({ const Value t230628 = get(self, NM(346), SITE(144567)); if (t230628.none()) goto L230626; ({ const Value t230629[] = {a2_95915, b_95916}; invoke(t230628, NM(2178), SITE(144568), t230629, uint32_t(2)); }); }); L230626: t230627; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t230630 = get(self, NM(346), SITE(144569)); !truthy(t230630) ? t230630 : Value(equal(a2_95915, get(get(self, NM(346), SITE(144570)), NM(2782), SITE(144571)))); }))) {
(void)({ Value t230633 = get(self, NM(346), SITE(144574)); ({ const double t230632 = Jmax(num(({ const Value t230631 = get(get(self, NM(346), SITE(144572)), NM(2704), SITE(144573)); truthy(t230631) ? t230631 : Value(0.0); })), num(b_95916)); set(t230633, NM(2704), Value(t230632), SITE(144575)); t230632; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_95923 = ({ const Value t230634 = get(self, NM(1427), SITE(144576)); ({ const Value t230635[] = {a2_95915}; invoke(t230634, NM(196), SITE(144577), t230635, uint32_t(1)); }); });
if (truthy(q2_95923)) {
(void)({ const Value t230639 = ({ const Value t230637 = ({ const Value t230636 = b_95916; truthy(t230636) ? t230636 : Value(array()); }); ({ const Value t230638[] = {Value(function(w16289, "", 1, {o_95922}, 2))}; invoke(t230637, NM(16), SITE(144578), t230638, uint32_t(1)); }); }); set(q2_95923, NM(574), t230639, SITE(144579)); t230639; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t230640 = global(NM(2351), SITE(144580)); ({ const Value t230641[] = {TX(8997), a2_95915}; invoke(t230640, NM(32), SITE(144581), t230641, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_95915, get(self, NM(1889), SITE(144582)))) {
(void)({ const Value t230642 = element(self, b_95916); ({ const Value t230643[] = {c2_95917, ({ Obj* t230644 = object(8); copyInto(t230644, d_95918); t230644->put(NM(163), c2_95917); t230644->put(NM(79), ({ const Value t230645 = o_95922; ({ const Value t230646[] = {get(d_95918, NM(79), SITE(144583))}; invoke(t230645, NM(196), SITE(144584), t230646, uint32_t(1)); }); })); t230644->put(NM(438), ({ const Value t230647 = o_95922; ({ const Value t230648[] = {get(d_95918, NM(438), SITE(144585))}; invoke(t230647, NM(196), SITE(144586), t230648, uint32_t(1)); }); })); t230644->put(NM(2461), ({ const Value t230649 = o_95922; ({ const Value t230650[] = {get(d_95918, NM(2461), SITE(144587))}; invoke(t230649, NM(196), SITE(144588), t230650, uint32_t(1)); }); })); t230644->put(NM(249), ({ const Value t230651 = o_95922; ({ const Value t230652[] = {get(d_95918, NM(249), SITE(144589))}; invoke(t230651, NM(196), SITE(144590), t230652, uint32_t(1)); }); })); t230644->put(NM(3244), ({ const Value t230653 = o_95922; ({ const Value t230654[] = {get(d_95918, NM(3244), SITE(144591))}; invoke(t230653, NM(196), SITE(144592), t230654, uint32_t(1)); }); })); t230644->put(NM(466), ({ const Value t230660 = ({ Value t230656; t230656 = ({ const Value t230659 = ({ const Value t230657 = element(self, b_95916); ({ const Value t230658[] = {c2_95917}; invoke(t230657, NM(196), SITE(144593), t230658, uint32_t(1)); }); }); if (t230659.none()) goto L230655; get(t230659, NM(1309), SITE(144594)); }); L230655: t230656; }); truthy(t230660) ? t230660 : Value(array()); })); Value{t230644}; })}; invoke(t230642, NM(199), SITE(144595), t230643, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_95927 = ({ const bool t230663 = equal(a2_95915, get(self, NM(1889), SITE(144596))); !t230663 ? Value(t230663) : ({ const Value t230661 = element(self, b_95916); ({ const Value t230662[] = {c2_95917}; invoke(t230661, NM(196), SITE(144597), t230662, uint32_t(1)); }); }); });
if (truthy(({ const Value t230670 = ({ const Value t230664 = q2_95927; !truthy(t230664) ? t230664 : Value(equal(b_95916, TX(4609))); }); !truthy(t230670) ? t230670 : Value(({ Value t230669 = get(q2_95927, NM(78), SITE(144598)); less(t230669, add(({ const Value t230668 = ({ Value t230666; t230666 = ({ const Value t230667 = get(self, NM(1307), SITE(144599)); if (t230667.none()) goto L230665; get(t230667, NM(78), SITE(144600)); }); L230665: t230666; }); truthy(t230668) ? t230668 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t230671 = true; set(q2_95927, NM(86), Value(t230671), SITE(144601)); t230671; });
} else {
if (truthy(q2_95927)) {
(void)({ const Value t230672 = element(self, b_95916); ({ const Value t230673[] = {c2_95917}; invoke(t230672, NM(527), SITE(144602), t230673, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_95928 = ({ const bool t230676 = equal(a2_95915, get(self, NM(1889), SITE(144603))); !t230676 ? Value(t230676) : ({ const Value t230674 = get(self, NM(217), SITE(144604)); ({ const Value t230675[] = {b_95916}; invoke(t230674, NM(196), SITE(144605), t230675, uint32_t(1)); }); }); });
if (truthy(q2_95928)) {
{
(void)({ const Value t230679 = ({ const Value t230677 = o_95922; ({ const Value t230678[] = {c2_95917}; invoke(t230677, NM(196), SITE(144606), t230678, uint32_t(1)); }); }); set(q2_95928, NM(873), t230679, SITE(144607)); t230679; });
(void)({ const Value t230682 = ({ const Value t230680 = o_95922; ({ const Value t230681[] = {d_95918}; invoke(t230680, NM(196), SITE(144608), t230681, uint32_t(1)); }); }); set(q2_95928, NM(3356), t230682, SITE(144609)); t230682; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_95929 = ({ const bool t230685 = equal(a2_95915, get(self, NM(1889), SITE(144610))); !t230685 ? Value(t230685) : ({ const Value t230683 = get(self, NM(217), SITE(144611)); ({ const Value t230684[] = {b_95916}; invoke(t230683, NM(196), SITE(144612), t230684, uint32_t(1)); }); }); });
if (truthy(q2_95929)) {
{
(void)({ const Value t230688 = ({ const Value t230686 = o_95922; ({ const Value t230687[] = {c2_95917}; invoke(t230686, NM(196), SITE(144613), t230687, uint32_t(1)); }); }); set(q2_95929, NM(1489), t230688, SITE(144614)); t230688; });
(void)({ const Value t230691 = ({ const Value t230689 = o_95922; ({ const Value t230690[] = {d_95918}; invoke(t230689, NM(196), SITE(144615), t230690, uint32_t(1)); }); }); set(q2_95929, NM(3357), t230691, SITE(144616)); t230691; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_95930 = ({ const bool t230694 = equal(a2_95915, get(self, NM(1889), SITE(144617))); !t230694 ? Value(t230694) : ({ const Value t230692 = element(self, b_95916); ({ const Value t230693[] = {c2_95917}; invoke(t230692, NM(196), SITE(144618), t230693, uint32_t(1)); }); }); });
if (truthy(q2_95930)) {
(void)({ Value t230712 = get(q2_95930, NM(466), SITE(144635)); ({ const Value t230711 = (truthy(({ Value t230709; t230709 = ({ const Value t230710 = e_95919; if (t230710.none()) goto L230708; get(t230710, NM(832), SITE(144634)); }); L230708: t230709; })) ? e_95919 : ({ const Value t230707 = e_95919; !truthy(t230707) ? t230707 : ({ Obj* t230695 = object(9); t230695->put(NM(264), ({ const Value t230696 = o_95922; ({ const Value t230697[] = {get(e_95919, NM(264), SITE(144619))}; invoke(t230696, NM(196), SITE(144620), t230697, uint32_t(1)); }); })); t230695->put(NM(472), ({ const Value t230698 = o_95922; ({ const Value t230699[] = {get(e_95919, NM(472), SITE(144621))}; invoke(t230698, NM(196), SITE(144622), t230699, uint32_t(1)); }); })); t230695->put(NM(1078), ({ const Value t230700 = o_95922; ({ const Value t230701[] = {get(e_95919, NM(1078), SITE(144623))}; invoke(t230700, NM(196), SITE(144624), t230701, uint32_t(1)); }); })); t230695->put(NM(152), ({ const Value t230702 = o_95922; ({ const Value t230703[] = {get(e_95919, NM(152), SITE(144625))}; invoke(t230702, NM(196), SITE(144626), t230703, uint32_t(1)); }); })); t230695->put(NM(1042), ({ const Value t230704 = get(e_95919, NM(1042), SITE(144627)); truthy(t230704) ? t230704 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_95919, NM(3296), SITE(144628))) ? TX(13575) : TX(190))); t230695->put(k_, ({ const Value t230705 = o_95922; ({ const Value t230706[] = {get(e_95919, NM(282), SITE(144629))}; invoke(t230705, NM(196), SITE(144630), t230706, uint32_t(1)); }); })); } t230695->put(NM(113), get(e_95919, NM(113), SITE(144631))); t230695->put(NM(224), get(e_95919, NM(224), SITE(144632))); t230695->put(NM(1732), get(e_95919, NM(1732), SITE(144633))); Value{t230695}; }); })); put(t230712, d_95918, t230711); t230711; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_95915, get(self, NM(1889), SITE(144636)))) {
{
Value q2_95931 = c2_95917; Value m3_95932 = (truthy(get(q2_95931, NM(1019), SITE(144653))) ? ({ const Value t230713 = o_95922; ({ const Value t230714[] = {get(q2_95931, NM(264), SITE(144637))}; invoke(t230713, NM(196), SITE(144638), t230714, uint32_t(1)); }); }) : ({ const Value t230715 = gl_95921; ({ const Value t230716[] = {TX(2507), ({ const Value t230717[] = {listed({get(q2_95931, NM(254), SITE(144639)), get(q2_95931, NM(256), SITE(144640)), Value(0.0), Value(0.0), Value(1.0), get(q2_95931, NM(255), SITE(144641)), get(q2_95931, NM(256), SITE(144642)), Value(0.0), Value(1.0), Value(1.0), get(q2_95931, NM(255), SITE(144643)), get(q2_95931, NM(257), SITE(144644)), Value(0.0), Value(1.0), Value(0.0), get(q2_95931, NM(254), SITE(144645)), get(q2_95931, NM(256), SITE(144646)), Value(0.0), Value(0.0), Value(1.0), get(q2_95931, NM(255), SITE(144647)), get(q2_95931, NM(257), SITE(144648)), Value(0.0), Value(1.0), Value(0.0), get(q2_95931, NM(254), SITE(144649)), get(q2_95931, NM(257), SITE(144650)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(539), SITE(144651)), t230717, uint32_t(1)); })}; invoke(t230715, NM(1797), SITE(144652), t230716, uint32_t(2)); }); }));
Value was_95933 = ({ const Value t230718 = get(self, NM(362), SITE(144654)); ({ const Value t230719[] = {b_95916}; invoke(t230718, NM(196), SITE(144655), t230719, uint32_t(1)); }); });
if (truthy(({ const Value t230720 = was_95933; !truthy(t230720) ? t230720 : Value(!truthy(get(was_95933, NM(1019), SITE(144656)))); }))) {
(void)({ const Value t230721 = gl_95921; ({ const Value t230722[] = {get(was_95933, NM(264), SITE(144657))}; invoke(t230721, NM(498), SITE(144658), t230722, uint32_t(1)); }); });
}
(void)({ const Value t230723 = get(self, NM(362), SITE(144659)); ({ const Value t230724[] = {b_95916, ({ Obj* t230725 = object(4); copyInto(t230725, q2_95931); t230725->put(NM(152), ({ const Value t230726 = o_95922; ({ const Value t230727[] = {get(q2_95931, NM(152), SITE(144660))}; invoke(t230726, NM(196), SITE(144661), t230727, uint32_t(1)); }); })); t230725->put(NM(472), ({ const Value t230728 = o_95922; ({ const Value t230729[] = {get(q2_95931, NM(472), SITE(144662))}; invoke(t230728, NM(196), SITE(144663), t230729, uint32_t(1)); }); })); t230725->put(NM(264), m3_95932); Value{t230725}; })}; invoke(t230723, NM(199), SITE(144664), t230724, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// css6 139641
Value w16478(const Call& c) { (void)c;     Value c2_97120 = c[0]; Value t233595 = c[1]; if (t233595.undef()) t233595 = Value(1.0); Value a2_97121 = t233595; 
return glue({TX(94), Value(double(i32(num(element(c2_97120, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97120, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97120, 2.0))) | i32(0.0))), TX(1), a2_97121, TX(22)});
}
// function 140034
Value w16509(const Call& c) { (void)c;   const Value L3_97229 = c.fn->held_()[0];  Value v_97235 = c[0]; Value i_97236 = c[1]; 
return Value(({ double t233892 = (0.6 * num(v_97235)); (t233892 + (0.4 * num(element(get(L3_97229, NM(239), SITE(147335)), i_97236)))); }));
}
// function 140343
Value w16533(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st4_97322 = c.fn->held_()[0]; const Value s2_97326 = c.fn->held_()[1]; const Value back5_97338 = c.fn->held_()[2]; const Value wet__97364 = c.fn->held_()[3];   
return f5006(self, st4_97322, (({ Value t234797 = get(st4_97322, NM(3418), SITE(148155)); !equal(t234797, ({ 0.0; undefined; })); }) ? (num(s2_97326) - 300.0) : ((num(s2_97326) - num(back5_97338)) - 4.0)), wet__97364);
}
// door 141672
Value w16675(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98173 = c[0]; 
(void)({ const Value t236706 = D10_98173; ({ const Value t236707[] = {TX(13701), Value(0.45), TX(242), Value(0.6)}; invoke(t236706, NM(203), SITE(149422), t236707, uint32_t(4)); }); });
(void)({ const Value t236708 = D10_98173; ({ const Value t236709[] = {({ const Value t236710 = D10_98173; ({ const Value t236711[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236710, NM(15), SITE(149423), t236711, uint32_t(3)); }); }), TX(242)}; invoke(t236708, NM(201), SITE(149424), t236709, uint32_t(2)); }); });
(void)({ const Value t236712 = D10_98173; ({ const Value t236713[] = {({ const Value t236714 = D10_98173; ({ const Value t236715[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t236714, NM(15), SITE(149425), t236715, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t236712, NM(48), SITE(149426), t236713, uint32_t(4)); }); });
(void)({ const Value t236716[] = {D10_98173, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4542, undefined, t236716, uint32_t(4)); });
Value I2_98174 = TX(13722);
(void)({ const Value t236717 = D10_98173; ({ const Value t236718[] = {I2_98174, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t236717, NM(201), SITE(149427), t236718, uint32_t(2)); }); });
(void)({ const Value t236719 = D10_98173; ({ const Value t236720[] = {I2_98174, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t236719, NM(265), SITE(149428), t236720, uint32_t(2)); }); });
(void)({ const Value t236721 = D10_98173; ({ const Value t236722[] = {I2_98174, Value(0.4), TX(242), Value(0.7)}; invoke(t236721, NM(48), SITE(149429), t236722, uint32_t(4)); }); });
(void)({ const Value t236723 = D10_98173; ({ const Value t236724[] = {TX(13723), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t236723, NM(201), SITE(149430), t236724, uint32_t(4)); }); });
(void)({ const Value t236725 = D10_98173; ({ const Value t236726[] = {TX(13724), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t236725, NM(203), SITE(149431), t236726, uint32_t(5)); }); });
(void)({ const Value t236727 = D10_98173; ({ const Value t236728[] = {({ const Value t236729 = D10_98173; ({ const Value t236730[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t236729, NM(112), SITE(149432), t236730, uint32_t(5)); }); }), TX(242), Value(0.85), Value(5.4)}; invoke(t236727, NM(201), SITE(149433), t236728, uint32_t(4)); }); });
(void)({ const Value t236731[] = {D10_98173, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4541, undefined, t236731, uint32_t(5)); });
return undefined;
}
// layers 142854
Value w16769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_98458 = c[0]; Value H6_98459 = c[1]; Value k_98460 = c[2]; Value hy2_98461 = c[3]; Value i_98462 = c[4]; Value paint4_98463 = c[5]; Value L3_98464 = c[6]; Value own9_98465 = c[7]; Value t238115 = c[8]; if (t238115.undef()) t238115 = Value((num(W9_98458) / 2.0)); Value cx_98466 = t238115; Value t238116 = c[9]; if (t238116.undef()) t238116 = get(self, NM(576), SITE(150134)); Value back5_98467 = t238116; Value t238117 = c[10]; if (t238117.undef()) t238117 = get(self, NM(226), SITE(150135)); Value rim4_98468 = t238117; Value t238118 = c[11]; if (t238118.undef()) t238118 = get(self, NM(3489), SITE(150136)); Value behind6_98469 = t238118; 
Value E2_98470 = element(G.ENDS2_4348, i_98462); Value C6_98471 = get(E2_98470, NM(1486), SITE(150137)); Value drawn2_98472 = (truthy(get(C6_98471, NM(3490), SITE(150138))) ? ({ Obj* t238119 = object(2); copyInto(t238119, C6_98471); t238119->put(NM(114), TX(9)); Value{t238119}; }) : C6_98471); Value f3_98473 = ({ const Value t238120 = self; ({ const Value t238121[] = {L3_98464}; invoke(t238120, NM(312), SITE(150139), t238121, uint32_t(1)); }); }); Value out10_98474 = Value(function(w16770, "out10", 1, {L3_98464}, 2)); const Value t238125 = listOf((truthy(lengthOf(G.COLOUR_4350, SITE(150145))) ? listed({({ const Value t238122[] = {get(paint4_98463, NM(159), SITE(150140))}; call(G.hex10_4562, undefined, t238122, uint32_t(1)); }), (truthy(get(paint4_98463, NM(13), SITE(150144))) ? ({ const Value t238123[] = {get(paint4_98463, NM(13), SITE(150141))}; call(G.hex10_4562, undefined, t238123, uint32_t(1)); }) : (truthy(get(paint4_98463, NM(528), SITE(150143))) ? ({ const Value t238124[] = {get(paint4_98463, NM(528), SITE(150142))}; call(G.hex10_4562, undefined, t238124, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_98475 = element(t238125, 0.0); Value trim_98476 = element(t238125, 1.0); Value o_98477 = made(SHAPE(2247), {body3_98475, trim_98476, behind6_98469, Value(array())});
if (equal(back5_98467, get(self, NM(576), SITE(150146)))) {
(void)({ const Value t238126 = get(o_98477, NM(2359), SITE(150147)); set(self, NM(2359), t238126, SITE(150148)); t238126; });
}
(void)({ const Value t238127 = W9_98458; set(back5_98467, NM(29), t238127, SITE(150149)); t238127; });
(void)({ const Value t238128 = H6_98459; set(back5_98467, NM(42), t238128, SITE(150150)); t238128; });
Value c2_98478 = ({ const Value t238129[] = {back5_98467}; call(G.blank2_4561, undefined, t238129, uint32_t(1)); });
(void)({ const Value t238130 = c2_98478; ({ const Value t238131[] = {(truthy(get(C6_98471, NM(3490), SITE(150151))) ? Value((-num(k_98460))) : k_98460), Value(0.0), Value(0.0), Value((-num(k_98460))), cx_98466, hy2_98461}; invoke(t238130, NM(567), SITE(150152), t238131, uint32_t(6)); }); });
Value tall2_98479 = ({ const Value t238132[] = {made(SHAPE(561), {W9_98458, H6_98459})}; call(G.upright3_4563, undefined, t238132, uint32_t(1)); }); Value P15_98480 = ({ const Value t238133[] = {c2_98478, o_98477, f3_98473}; construct(G.Tinted_4571, t238133, uint32_t(3)); }); Value O2_98481 = ({ const Value t238134[] = {c2_98478, o_98477, out10_98474}; construct(G.Tinted_4571, t238134, uint32_t(3)); }); Value S37_98482 = (truthy(get(E2_98470, NM(681), SITE(150153))) ? null : f5035(i_98462, drawn2_98472, P15_98480, O2_98481));
if (truthy(get(self, NM(1156), SITE(150154)))) {
{
(void)({ const Value t238135 = c2_98478; invoke(t238135, NM(35), SITE(150155), nullptr, uint32_t(0)); });
(void)({ const Value t238136 = c2_98478; ({ const Value t238137[] = {Value(0.0), Value((-num(get(self, NM(1156), SITE(150156)))))}; invoke(t238136, NM(200), SITE(150157), t238137, uint32_t(2)); }); });
}
}
(void)({ const Value t238138 = c2_98478; invoke(t238138, NM(35), SITE(150158), nullptr, uint32_t(0)); });
(void)({ Value t238140; t238140 = ({ const Value t238141 = S37_98482; if (t238141.none()) goto L238139; ({ const Value t238142[] = {c2_98478, TX(1212)}; invoke(t238141, NM(316), SITE(150159), t238142, uint32_t(2)); }); }); L238139: t238140; });
if (truthy(get(C6_98471, NM(2288), SITE(150160)))) {
{
(void)({ const bool t238143 = !truthy(get(E2_98470, NM(681), SITE(150161))); set(O2_98481, NM(1204), Value(t238143), SITE(150162)); t238143; });
(void)({ const Value t238144 = C6_98471; ({ const Value t238145[] = {O2_98481}; invoke(t238144, NM(2288), SITE(150163), t238145, uint32_t(1)); }); });
(void)({ const bool t238146 = false; set(O2_98481, NM(1204), Value(t238146), SITE(150164)); t238146; });
}
}
(void)f4968(O2_98481, get(own9_98465, NM(969), SITE(150165)));
(void)({ const Value t238147 = c2_98478; invoke(t238147, NM(40), SITE(150166), nullptr, uint32_t(0)); });
if (!truthy(get(E2_98470, NM(681), SITE(150167)))) {
(void)({ const Value t238148 = P15_98480; ({ const Value t238149[] = {TX(13898), TX(242)}; invoke(t238148, NM(201), SITE(150168), t238149, uint32_t(2)); }); });
}
(void)({ const Value t238150 = c2_98478; invoke(t238150, NM(35), SITE(150169), nullptr, uint32_t(0)); });
(void)({ Value t238152; t238152 = ({ const Value t238153 = S37_98482; if (t238153.none()) goto L238151; ({ const Value t238154[] = {c2_98478, TX(13627)}; invoke(t238153, NM(316), SITE(150170), t238154, uint32_t(2)); }); }); L238151: t238152; });
{
Value up6_98486 = (truthy(({ const Value t238158 = ({ const Value t238156 = G.OWN7_4566; ({ const Value t238157[] = {i_98462}; invoke(t238156, NM(58), SITE(150171), t238157, uint32_t(1)); }); }); truthy(t238158) ? t238158 : get(E2_98470, NM(681), SITE(150172)); })) ? (truthy(tall2_98479) ? ({ const Value t238155 = element(G.TOP8_4567, i_98462); !t238155.none() ? t238155 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t238159 = c2_98478; invoke(t238159, NM(179), SITE(150173), nullptr, uint32_t(0)); });
(void)({ const Value t238160 = c2_98478; ({ const Value t238161[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_98486)}; invoke(t238160, NM(244), SITE(150174), t238161, uint32_t(4)); }); });
(void)({ const Value t238162 = c2_98478; invoke(t238162, NM(316), SITE(150175), nullptr, uint32_t(0)); });
}
(void)({ const Value t238163 = C6_98471; ({ const Value t238164[] = {P15_98480}; invoke(t238163, NM(995), SITE(150176), t238164, uint32_t(1)); }); });
(void)({ const Value t238165 = c2_98478; invoke(t238165, NM(40), SITE(150177), nullptr, uint32_t(0)); });
if (truthy(get(E2_98470, NM(681), SITE(150178)))) {
(void)({ const Value t238166[] = {P15_98480, i_98462}; call(G.seatOf_4573, undefined, t238166, uint32_t(2)); });
} else {
(void)({ const Value t238167[] = {P15_98480, i_98462, C6_98471}; call(G.foot5_4572, undefined, t238167, uint32_t(3)); });
}
(void)({ Value t238169; t238169 = ({ const Value t238170 = S37_98482; if (t238170.none()) goto L238168; ({ const Value t238171[] = {tall2_98479}; invoke(t238170, NM(333), SITE(150179), t238171, uint32_t(1)); }); }); L238168: t238169; });
if (truthy(get(self, NM(1156), SITE(150180)))) {
(void)({ const Value t238172 = c2_98478; invoke(t238172, NM(40), SITE(150181), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_98479) && !truthy(get(E2_98470, NM(681), SITE(150182)))) && !truthy(({ Value t238174; t238174 = ({ const Value t238175 = element(G.ART_1559, i_98462); if (t238175.none()) goto L238173; get(t238175, NM(398), SITE(150183)); }); L238173: t238174; }))) && !truthy(get(C6_98471, NM(398), SITE(150184))))) {
(void)({ double t238176 = (num(hy2_98461) / num(k_98460)); f5042(P15_98480, i_98462, t238176, get(drawn2_98472, NM(114), SITE(150185))); });
}
(void)({ const Value t238177 = c2_98478; ({ const Value t238178[] = {k_98460, Value(0.0), Value(0.0), k_98460, cx_98466, hy2_98461}; invoke(t238177, NM(567), SITE(150186), t238178, uint32_t(6)); }); });
(void)({ const Value t238179 = get(self, NM(2206), SITE(150187)); ({ const Value t238180[] = {c2_98478, get(own9_98465, NM(239), SITE(150188)), ({ const Value t238181[] = {i_98462, C6_98471}; call(G.chief_227, undefined, t238181, uint32_t(2)); })}; invoke(t238179, NM(288), SITE(150189), t238180, uint32_t(3)); }); });
(void)({ const Value t238182 = get(self, NM(2206), SITE(150190)); ({ const Value t238183[] = {c2_98478, ({ Obj* t238184 = object(3); t238184->put(NM(312), f3_98473); t238184->put(NM(163), k_98460); copyInto(t238184, own9_98465); Value{t238184}; })}; invoke(t238182, NM(296), SITE(150191), t238183, uint32_t(2)); }); });
(void)({ const Value t238185 = c2_98478; invoke(t238185, NM(40), SITE(150192), nullptr, uint32_t(0)); });
double R4_98483 = ({ const double t238186 = std::ceil((num((truthy(get(E2_98470, NM(681), SITE(150195))) ? Value(92.0) : add(get(get(C6_98471, NM(582), SITE(150193)), NM(157), SITE(150194)), Value(3.0)))) * num(k_98460))); set(self, NM(120), Value(t238186), SITE(150196)); t238186; });
(void)({ const double t238188 = ({ const double t238187 = (R4_98483 * 2.0); set(rim4_98468, NM(42), Value(t238187), SITE(150197)); t238187; }); set(rim4_98468, NM(29), Value(t238188), SITE(150198)); t238188; });
Value r_98484 = ({ const Value t238189[] = {rim4_98468}; call(G.blank2_4561, undefined, t238189, uint32_t(1)); });
(void)({ const Value t238190 = r_98484; ({ const Value t238191[] = {k_98460, Value(0.0), Value(0.0), Value((-num(k_98460))), Value(R4_98483), Value(R4_98483)}; invoke(t238190, NM(567), SITE(150199), t238191, uint32_t(6)); }); });
(void)({ const bool t238192 = true; set(o_98477, NM(879), Value(t238192), SITE(150200)); t238192; });
(void)({ const Value t238193 = get(C6_98471, NM(582), SITE(150201)); ({ const Value t238194[] = {({ const Value t238195[] = {r_98484, o_98477, f3_98473}; construct(G.Tinted_4571, t238195, uint32_t(3)); })}; invoke(t238193, NM(333), SITE(150202), t238194, uint32_t(1)); }); });
(void)({ const Value t238196 = r_98484; invoke(t238196, NM(40), SITE(150203), nullptr, uint32_t(0)); });
return undefined;
}
// paper 143511
Value w16817(const Call& c) { (void)c;     Value c2_98709 = c[0]; Value w_98710 = c[1]; Value h4_98711 = c[2]; 
(void)(c2_98709 = ({ const Value t238835 = c2_98709; truthy(t238835) ? t238835 : ({ const Value t238833 = global(NM(5), SITE(150826)); ({ const Value t238834[] = {TX(19)}; invoke(t238833, NM(41), SITE(150827), t238834, uint32_t(1)); }); }); }));
if ((less(get(c2_98709, NM(29), SITE(150828)), w_98710, 0) || less(get(c2_98709, NM(42), SITE(150829)), h4_98711, 0))) {
{
(void)({ Value t238837 = c2_98709; ({ const double t238836 = Jmax(num(get(c2_98709, NM(29), SITE(150830))), num(w_98710)); set(t238837, NM(29), Value(t238836), SITE(150831)); t238836; }); });
(void)({ Value t238839 = c2_98709; ({ const double t238838 = Jmax(num(get(c2_98709, NM(42), SITE(150832))), num(h4_98711)); set(t238839, NM(42), Value(t238838), SITE(150833)); t238838; }); });
}
}
return c2_98709;
}
// clap 143918
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value o_98918 = c[0]; Value u_98919 = c[1]; 
(void)({ const Value t239213[] = {o_98918, Value(G.STAND2_4635), Value((-2.0)), Value((-6.0)), TX(13904), TX(13904)}; call(G.pose2_4651, undefined, t239213, uint32_t(6)); });
double s2_98920 = (std::fabs(std::sin(((num(u_98919) * G.TAU63_4608) * 1.9))) * 0.1);
(void)({ const Value t239214 = o_98918; const Value t239215 = Value(10.0); const Value t239216 = element(t239214, t239215); const Value t239217 = add(t239216, Value(s2_98920)); put(t239214, t239215, t239217); t239217; });
(void)({ const Value t239218 = o_98918; const Value t239219 = Value(12.0); const Value t239220 = element(t239218, t239219); const double t239221 = (num(t239220) - s2_98920); put(t239218, t239219, Value(t239221)); t239221; });
return undefined;
}
// has6 144460
Value w16893(const Call& c) { Globals& G = *now_; (void)c;     Value w_99024 = c[0]; 
return ({ const Value t239513[] = {Value(function(w16894, "", 1, {w_99024}, 2))}; call(G.call2_4671, undefined, t239513, uint32_t(1)); });
}
// function 144460
Value w16894(const Call& c) { (void)c;   const Value w_99024 = c.fn->held_()[0];  Value s2_99025 = c[0]; 
(void)({ const Value t239514 = w_99024; set(s2_99025, NM(58), t239514, SITE(151205)); t239514; });
return undefined;
}
// at 146720
Value w17041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100167 = c[0]; Value q2_100168 = c[1]; Value x_100169 = c[2]; Value side7_100170 = c[3]; Value up6_100171 = c[4]; 
return ({ const Value t243142 = get(A3_100167, NM(1468), SITE(154391)); ({ const Value t243143[] = {add(get(q2_100168, NM(54), SITE(154392)), x_100169), add(({ const Value t243144 = get(q2_100168, NM(114), SITE(154393)); truthy(t243144) ? t243144 : Value(0.0); }), side7_100170), up6_100171}; invoke(t243142, NM(867), SITE(154394), t243143, uint32_t(3)); }); });
}
// waits 147121
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2208), SITE(154777)))) {
return made(SHAPE(2291), {get(self, NM(2208), SITE(154778))});
}
if ((!truthy(({ const Value t243611 = self; invoke(t243611, NM(1441), SITE(154779), nullptr, uint32_t(0)); })) && less(get(self, NM(163), SITE(154780)), Value(0.0), 2))) {
return null;
}
Value A3_100414 = get(self, NM(1421), SITE(154781));
if (truthy(get(self, NM(2151), SITE(154782)))) {
return made(SHAPE(555), {Value(1.0)});
}
if (!truthy(({ const Value t243612 = self; invoke(t243612, NM(1441), SITE(154783), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2194), {({ const Value t243613[] = {A3_100414, ({ const Value t243614 = get(self, NM(3604), SITE(154784)); truthy(t243614) ? t243614 : Value(0.0); }), get(self, NM(213), SITE(154785))}; call(G.parts2_249, undefined, t243613, uint32_t(3)); })});
}
// function 148170
Value w17177(const Call& c) { Globals& G = *now_; (void)c;   const Value id_100898 = c.fn->held_()[0];  Value k_100899 = c[0]; 
return ({ const Value t245247[] = {id_100898, k_100899}; call(G.mine3_4743, undefined, t245247, uint32_t(2)); });
}
// hush 149639
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t247033(({ Arr* t247034 = array(1); spread(t247034, get(self, NM(1392), SITE(158221))); Value{t247034}; })); t247033.next();) { Value v_101340 = t247033.now();
(void)({ const Value t247035 = self; ({ const Value t247036[] = {v_101340, Value(0.15)}; invoke(t247035, NM(953), SITE(158222), t247036, uint32_t(2)); }); });
}
(void)({ const Value t247037 = Value(array()); set(self, NM(473), t247037, SITE(158223)); t247037; });
if (truthy(get(self, NM(612), SITE(158224)))) {
{
(void)({ const Value t247038 = self; ({ const Value t247039[] = {get(self, NM(612), SITE(158225)), Value(0.0), Value(0.15), Value(true)}; invoke(t247038, NM(1025), SITE(158226), t247039, uint32_t(4)); }); });
(void)({ const Value t247040 = null; set(self, NM(612), t247040, SITE(158227)); t247040; });
}
}
for (Keys t247041(get(self, NM(521), SITE(158228))); t247041.next();) { Value k_101341 = t247041.now();
if (truthy(get(element(get(self, NM(521), SITE(158229)), k_101341), NM(126), SITE(158230)))) {
{
(void)({ const Value t247042 = self; ({ const Value t247043[] = {get(element(get(self, NM(521), SITE(158231)), k_101341), NM(126), SITE(158232)), Value(0.0), Value(0.15), Value(true)}; invoke(t247042, NM(1025), SITE(158233), t247043, uint32_t(4)); }); });
(void)({ const Value t247044 = null; set(element(get(self, NM(521), SITE(158234)), k_101341), NM(126), t247044, SITE(158235)); t247044; });
}
}
}
return undefined;
}
// function 150331
Value w17689(const Call& c) { (void)c;     Value e_101782 = c[0]; 
return Value(({ double t249553 = ({ double t249551 = (0.4 * num(({ const Value t249547 = e_101782; ({ const Value t249548[] = {TX(214), TX(61), TX(3416)}; invoke(t249547, NM(54), SITE(159689), t249548, uint32_t(3)); }); }))); (t249551 + (0.7 * num(({ const Value t249549 = e_101782; ({ const Value t249550[] = {Value(1500.0)}; invoke(t249549, NM(217), SITE(159690), t249550, uint32_t(1)); }); })))); }); (t249553 * ({ double t249552 = (0.4 + (0.8 * num(get(e_101782, NM(3763), SITE(159691))))); (t249552 + (0.9 * num(get(e_101782, NM(351), SITE(159692))))); })); }));
}
// function 150334
Value w17691(const Call& c) { (void)c;     Value e_101784 = c[0]; 
return Value((({ Value t249567 = ({ const Value t249563 = e_101784; ({ const Value t249564[] = {TX(61), TX(214), TX(1943)}; invoke(t249563, NM(54), SITE(159697), t249564, uint32_t(3)); }); }); (num(t249567) * num(({ const Value t249565 = e_101784; ({ const Value t249566[] = {Value((-2.0)), Value(3.0)}; invoke(t249565, NM(404), SITE(159698), t249566, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150350
Value w17706(const Call& c) { (void)c;     Value e_101799 = c[0]; 
return Value((({ Value t249684 = ({ const Value t249680 = e_101799; ({ const Value t249681[] = {TX(233), TX(14205)}; invoke(t249680, NM(54), SITE(159761), t249681, uint32_t(2)); }); }); (num(t249684) * num(({ const Value t249682 = e_101799; ({ const Value t249683[] = {Value(1.0), Value(6.0)}; invoke(t249682, NM(404), SITE(159762), t249683, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150955
Value w17815(const Call& c) { (void)c;     Value a2_102121 = c[0]; Value b_102122 = c[1]; 
return Value(({ Value t251075 = get(b_102122, NM(3789), SITE(160951)); (num(t251075) - num(get(a2_102121, NM(3789), SITE(160952)))); }));
}
// build 152314
Value w17959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102700 = c[0]; 
(void)({ const Value t253087 = c2_102700; set(self, NM(2068), t253087, SITE(162906)); t253087; });

(void)({ const Value t253088 = f17960(Value(1.0), c2_102700); set(self, NM(457), t253088, SITE(162907)); t253088; });
(void)({ const double t253089 = 1.0; set(get(self, NM(457), SITE(162908)), NM(3854), Value(t253089), SITE(162909)); t253089; });
(void)({ const Value t253090 = TX(14302); set(get(self, NM(457), SITE(162910)), NM(3855), t253090, SITE(162911)); t253090; });
Value w_102704 = ({ const Value t253091 = c2_102700; invoke(t253091, NM(3832), SITE(162912), nullptr, uint32_t(0)); }); Value l_102705 = ({ const Value t253092[] = {Value(513.0)}; construct(global(NM(539), SITE(162913)), t253092, uint32_t(1)); });
{ double i_102718 = 0.0;
for (; (i_102718 < 513.0); (i_102718 = (i_102718 + 1.0))) {
{
double x_102719 = ((i_102718 / 256.0) - 1.0);
(void)({ const double t253094 = (std::tanh((1.5 * (x_102719 + ((0.1 * x_102719) * x_102719)))) / 1.5); put(l_102705, Value(i_102718), Value(t253094)); t253094; });
}
} }
(void)({ const Value t253095 = l_102705; set(w_102704, NM(512), t253095, SITE(162914)); t253095; });
Value n3_102706 = get(self, NM(457), SITE(162915));
for (Walk t253096(listed({f17961(TX(14190), Value(260.0), MISSING, MISSING, c2_102700), f17961(TX(14190), Value(220.0), MISSING, MISSING, c2_102700), w_102704, f17961(TX(14298), Value(1500.0), 0.8, 4.0, c2_102700), f17961(TX(14189), Value(4600.0), MISSING, MISSING, c2_102700), f17961(TX(14189), Value(5600.0), MISSING, MISSING, c2_102700)})); t253096.next();) { Value f3_102720 = t253096.now();
{
(void)({ const Value t253097 = n3_102706; ({ const Value t253098[] = {f3_102720}; invoke(t253097, NM(3734), SITE(162916), t253098, uint32_t(1)); }); });
(void)(n3_102706 = f3_102720);
}
}
(void)({ const Value t253099 = f17960(Value(0.0), c2_102700); set(self, NM(964), t253099, SITE(162917)); t253099; });
Value lev_102707 = f17960(({ const Value t253100[] = {Value(G.LEVEL9_4849)}; call(G.db3_4852, undefined, t253100, uint32_t(1)); }), c2_102700);
(void)({ const Value t253102 = f17961(TX(14189), element(({ Value t253101 = G.PLACE3_4850; element(t253101, get(self, NM(769), SITE(162918))); }), 1.0), MISSING, MISSING, c2_102700); set(self, NM(366), t253102, SITE(162919)); t253102; });
(void)({ const Value t253103 = lev_102707; ({ const Value t253104[] = {get(self, NM(366), SITE(162920))}; invoke(t253103, NM(3734), SITE(162921), t253104, uint32_t(1)); }); });
(void)({ const Value t253105 = get(self, NM(366), SITE(162922)); ({ const Value t253106[] = {get(self, NM(964), SITE(162923))}; invoke(t253105, NM(3734), SITE(162924), t253106, uint32_t(1)); }); });
(void)({ const Value t253107 = get(self, NM(964), SITE(162925)); ({ const Value t253108[] = {get(c2_102700, NM(3732), SITE(162926))}; invoke(t253107, NM(3734), SITE(162927), t253108, uint32_t(1)); }); });
(void)({ const Value t253109 = f17962(n3_102706, Value((-0.45)), c2_102700); ({ const Value t253110[] = {lev_102707}; invoke(t253109, NM(3734), SITE(162928), t253110, uint32_t(1)); }); });
for (Walk t253111(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t253111.next();) { const Value t253112 = listOf(t253111.now()); Value s2_102721 = element(t253112, 0.0); Value g_102722 = element(t253112, 1.0); Value p_102723 = element(t253112, 2.0);
{
Value d_102724 = ({ const Value t253113 = c2_102700; ({ const Value t253114[] = {Value(0.2)}; invoke(t253113, NM(3739), SITE(162929), t253114, uint32_t(1)); }); }); Value f3_102725 = f17961(TX(14189), Value(2800.0), MISSING, MISSING, c2_102700); Value e_102726 = f17960(g_102722, c2_102700);
(void)({ const Value t253115 = s2_102721; set(get(d_102724, NM(3740), SITE(162930)), NM(526), t253115, SITE(162931)); t253115; });
(void)({ const Value t253116 = n3_102706; ({ const Value t253117[] = {d_102724}; invoke(t253116, NM(3734), SITE(162932), t253117, uint32_t(1)); }); });
(void)({ const Value t253118 = d_102724; ({ const Value t253119[] = {f3_102725}; invoke(t253118, NM(3734), SITE(162933), t253119, uint32_t(1)); }); });
(void)({ const Value t253120 = f3_102725; ({ const Value t253121[] = {e_102726}; invoke(t253120, NM(3734), SITE(162934), t253121, uint32_t(1)); }); });
(void)({ const Value t253122 = f17962(e_102726, p_102723, c2_102700); ({ const Value t253123[] = {lev_102707}; invoke(t253122, NM(3734), SITE(162935), t253123, uint32_t(1)); }); });
}
}
(void)({ const Value t253124 = self; ({ const Value t253125[] = {Value(0.01)}; invoke(t253124, NM(390), SITE(162936), t253125, uint32_t(1)); }); });
return undefined;
}
// function 152610
Value w18016(const Call& c) { (void)c;   Box* g_102871 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_102889 = c[0]; 
return Value(({ Value t253635 = get(c3_102889, NM(65), SITE(163314)); equal(t253635, g_102871->v); }));
}
// function 152685
Value w18042(const Call& c) { Globals& G = *now_; (void)c;     Value w_102939 = c[0]; 
return element(G.DUO_4866, w_102939);
}
// way 152775
Value w18073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103018 = c[0]; Value f3_103019 = c[1]; 
if (truthy(({ const Value t253983 = get(f3_103019, NM(803), SITE(163584)); !truthy(t253983) ? t253983 : Value(!equal(who4_103018, TX(1857))); }))) {
return Value(array());
}
for (Walk t253984(get(f3_103019, NM(2754), SITE(163585))); t253984.next();) { Value l_103020 = t253984.now();
{
Value c2_103021 = ({ const Value t253985 = l_103020; ({ const Value t253986[] = {Value(function(w18074, "", 1, {who4_103018, self}, 2))}; invoke(t253985, NM(16), SITE(163586), t253986, uint32_t(1)); }); });
if (truthy(({ const Value t253987 = c2_103021; ({ const Value t253988[] = {Value(function(w18075, "", 1, {}, 2))}; invoke(t253987, NM(330), SITE(163587), t253988, uint32_t(1)); }); }))) {
return (truthy(get(f3_103019, NM(803), SITE(163589))) ? ({ const Value t253989 = c2_103021; ({ const Value t253990[] = {Value(function(w18076, "", 1, {}, 2))}; invoke(t253989, NM(16), SITE(163588), t253990, uint32_t(1)); }); }) : c2_103021);
}
}
}
return Value(array());
}
// rolls 152896
Value w18084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103039 = ({ Value t254050 = G.ART_1559; element(t254050, get(self, NM(140), SITE(163646))); }); Value ax2_103040 = get(A3_103039, NM(624), SITE(163647)); Value d_103041 = get(get(self, NM(2065), SITE(163648)), NM(1922), SITE(163649));
if (equal(get(get(self, NM(2065), SITE(163650)), NM(57), SITE(163651)), TX(144))) {
return Value(array());
}
return ({ const Value t254051 = ax2_103040; ({ const Value t254052[] = {Value(function(w18085, "", 2, {d_103041, ax2_103040}, 2))}; invoke(t254051, NM(53), SITE(163652), t254052, uint32_t(1)); }); });
}
// function 154519
Value w18229(const Call& c) { (void)c;      
return Value(0.0);
}
// glow 154854
Value w18268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t257038 = get(self, NM(1029), SITE(166167)); needObject(t257038); Value c2_104165 = get(t257038, NM(159), SITE(166168)); Value lit7_104166 = get(t257038, NM(224), SITE(166169)); Value thick_104167 = get(t257038, NM(1041), SITE(166170));
if (truthy(({ const bool t257042 = less(lit7_104166, Value(0.04), 0); t257042 ? Value(t257042) : ({ Value t257040; t257040 = ({ const Value t257041 = get(get(self, NM(1029), SITE(166171)), NM(1810), SITE(166172)); if (t257041.none()) goto L257039; get(t257041, NM(278), SITE(166173)); }); L257039: t257040; }); }))) {
return undefined;
}
double h4_104168 = Jmin(1.0, (0.35 + (num(thick_104167) * 2.5)));
for (Walk t257043(({ const Value t257045 = get(self, NM(3877), SITE(166174)); truthy(t257045) ? t257045 : Value(array()); })); t257043.next();) { const Value t257044 = listOf(t257043.now()); Value x_104169 = element(t257044, 0.0); Value y_104170 = element(t257044, 1.0); Value e_104171 = element(t257044, 2.0);
{
(void)({ Value t257048 = add(y_104170, Value(1.0)); double t257049 = (13.0 + (24.0 * num(thick_104167))); double t257050 = (11.0 + (20.0 * num(thick_104167))); Value t257051 = (truthy(e_104171) ? ({ const Value t257046 = get(e_104171, NM(159), SITE(166175)); ({ const Value t257047[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t257046, NM(16), SITE(166176), t257047, uint32_t(1)); }); }) : G.LAMP7_4890); f1852(c2_104165, x_104169, t257048, Value(t257049), Value(t257050), t257051, Value(((0.5 * num(lit7_104166)) * h4_104168))); });
(void)({ const Value t257053 = ({ const Value t257052[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit7_104166}; call(G.css2_1875, undefined, t257052, uint32_t(2)); }); set(c2_104165, NM(27), t257053, SITE(166177)); t257053; });
(void)({ const Value t257054 = c2_104165; ({ const Value t257055[] = {Value((num(x_104169) - 4.0)), Value((num(y_104170) - 1.0)), Value(8.0), Value(2.0)}; invoke(t257054, NM(46), SITE(166178), t257055, uint32_t(4)); }); });
}
}
return undefined;
}
// step 155448
Value w18313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257760 = c[0]; needObject(t257760); Value world_104389 = get(t257760, NM(149), SITE(166913)); Value here3_104390 = get(t257760, NM(150), SITE(166914)); Value pos_104391 = get(t257760, NM(1819), SITE(166915)); Value v_104392 = get(t257760, NM(187), SITE(166916)); Value t257761 = get(t257760, NM(386), SITE(166917)); if (t257761.undef()) t257761 = Value(1.3); Value front6_104393 = t257761; Value t257762 = get(t257760, NM(2479), SITE(166918)); if (t257762.undef()) t257762 = Value(0.016); Value dt_104394 = t257762; Value T5_104395 = get(t257760, NM(627), SITE(166919)); Value t257763 = get(t257760, NM(357), SITE(166920)); if (t257763.undef()) t257763 = Value(0.0); Value white2_104396 = t257763; Value t257764 = get(t257760, NM(519), SITE(166921)); if (t257764.undef()) t257764 = Value(0.0); Value wet7_104397 = t257764; Value t257765 = get(t257760, NM(892), SITE(166922)); if (t257765.undef()) t257765 = Value(false); Value off3_104398 = t257765; Value t257766 = get(t257760, NM(109), SITE(166923)); if (t257766.undef()) t257766 = null; Value exit_104399 = t257766; Value send2_104400 = c[1]; 
if ((Jmod(num(get(self, NM(145), SITE(166924))), 240.0) == 239.0)) {
(void)({ const Value t257767 = Value(object()); set(self, NM(2115), t257767, SITE(166925)); t257767; });
}
Value say6_104401 = Value(function(w18314, "say6", 2, {send2_104400, self}, 2)); Value made4_104402 = get(here3_104390, NM(67), SITE(166926)); bool slabs2_104403 = (equal(made4_104402, TX(33)) && ({ Value t257768 = get(here3_104390, NM(515), SITE(166927)); !equal(t257768, ({ 0.0; undefined; })); })); Value away3_104404 = ({ const Value t257769 = off3_104398; truthy(t257769) ? t257769 : Value((less(get(T5_104395, NM(964), SITE(166928)), Value((-0.6)), 0) && (std::fabs(num(v_104392)) < 3.0))); });
(void)({ const Value t257770[] = {Value(110.0), (slabs2_104403 ? Value(1.0) : ({ const Value t257771 = element(G.GROUND_4927, made4_104402); !t257771.none() ? t257771 : Value(0.0); }))}; call(say6_104401, undefined, t257770, uint32_t(2)); });
Value at15_104405 = add(pos_104391, front6_104393); bool calm2_104406 = (((((!slabs2_104403 && !truthy(away3_104404)) && less(white2_104396, Value(0.4), 0)) && !equal(made4_104402, TX(29))) && !equal(made4_104402, TX(227))) && (std::fabs(num(v_104392)) > 2.0));
if (((({ Value t257772 = get(self, NM(207), SITE(166929)); !equal(t257772, ({ 0.0; undefined; })); }) && less(at15_104405, get(self, NM(207), SITE(166930)), 3)) && !truthy(get(self, NM(896), SITE(166931))))) {
(void)({ const bool t257774 = ({ const bool t257773 = true; set(self, NM(319), Value(t257773), SITE(166932)); t257773; }); set(self, NM(896), Value(t257774), SITE(166933)); t257774; });
}
if ((({ Value t257775 = get(self, NM(207), SITE(166934)); !equal(t257775, ({ 0.0; undefined; })); }) && ((less(at15_104405, add(get(self, NM(207), SITE(166935)), Value(14.0)), 1) || less(at15_104405, Value((num(get(self, NM(207), SITE(166936))) - 60.0)), 0)) || !calm2_104406))) {
(void)({ const Value t257776 = ({ 0.0; undefined; }); set(self, NM(207), t257776, SITE(166937)); t257776; });
}
if ((((calm2_104406 && ({ Value t257777 = get(self, NM(207), SITE(166938)); equal(t257777, ({ 0.0; undefined; })); })) && less(v_104392, Value(0.0), 1)) && !less(get(self, NM(486), SITE(166939)), Value(0.0), 1))) {
{
Value e_104416 = element(({ const Value t257779 = ({ const Value t257778[] = {world_104389}; call(G.ageOf_1609, undefined, t257778, uint32_t(1)); }); ({ const Value t257780[] = {add(at15_104405, Value(1.0)), ({ Value t257781 = add(at15_104405, Value(4.0)); add(t257781, Value((num(v_104392) * 0.2))); })}; invoke(t257779, NM(3104), SITE(166940), t257780, uint32_t(2)); }); }), 0.0);
if (!equal(e_104416, ({ 0.0; undefined; }))) {
{
(void)({ const Value t257782 = e_104416; set(self, NM(207), t257782, SITE(166941)); t257782; });
(void)({ const bool t257783 = false; set(self, NM(896), Value(t257783), SITE(166942)); t257783; });
(void)({ const double t257784 = 9.0; set(self, NM(486), Value(t257784), SITE(166943)); t257784; });
(void)({ const Value t257785[] = {Value(111.0), Value(40.0)}; call(say6_104401, undefined, t257785, uint32_t(2)); });
(void)({ const Value t257786[] = {Value(112.0), Value((num(e_104416) - num(at15_104405)))}; call(send2_104400, undefined, t257786, uint32_t(2)); });
}
}
}
}
(void)({ const double t257788 = Jmax(0.0, (num(({ const Value t257787 = get(self, NM(486), SITE(166944)); truthy(t257787) ? t257787 : Value(0.0); })) - num(dt_104394))); set(self, NM(486), Value(t257788), SITE(166945)); t257788; });
(void)({ const Value t257789[] = {Value(111.0), Value((slabs2_104403 ? G.JOINT2_4930 : (({ Value t257790 = get(self, NM(207), SITE(166946)); !equal(t257790, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_104401, undefined, t257789, uint32_t(2)); });
if ((slabs2_104403 && (({ Value t257791 = get(self, NM(515), SITE(166947)); !equal(t257791, get(here3_104390, NM(515), SITE(166948))); }) || (Jmod(num(get(self, NM(145), SITE(166949))), 90.0) == 0.0)))) {
{
double x_104417 = ({ Value t257792 = add(pos_104391, front6_104393); (num(t257792) - num(get(here3_104390, NM(515), SITE(166950)))); });
(void)({ const Value t257793[] = {Value(112.0), Value(({ double t257796 = G.JOINT2_4930; (t257796 - ({ double t257795 = ({ double t257794 = Jmod(x_104417, G.JOINT2_4930); (t257794 + G.JOINT2_4930); }); Jmod(t257795, G.JOINT2_4930); })); }))}; call(send2_104400, undefined, t257793, uint32_t(2)); });
}
}
{
Value j_104418 = (slabs2_104403 ? Value(std::floor(({ double t257798 = ({ Value t257797 = add(pos_104391, front6_104393); (num(t257797) - num(get(here3_104390, NM(515), SITE(166951)))); }); (t257798 / G.JOINT2_4930); }))) : ({ 0.0; undefined; }));
if (((!equal(j_104418, ({ 0.0; undefined; })) && ({ Value t257799 = get(self, NM(1149), SITE(166952)); !equal(t257799, ({ 0.0; undefined; })); })) && !equal(j_104418, get(self, NM(1149), SITE(166953))))) {
(void)({ const bool t257800 = true; set(self, NM(319), Value(t257800), SITE(166954)); t257800; });
}
(void)({ const Value t257801 = j_104418; set(self, NM(1149), t257801, SITE(166955)); t257801; });
}
(void)({ const Value t257802 = (slabs2_104403 ? get(here3_104390, NM(515), SITE(166956)) : ({ 0.0; undefined; })); set(self, NM(515), t257802, SITE(166957)); t257802; });
({ const Value t257803 = self; const Value t257805 = get(t257803, NM(145), SITE(166958)); const double t257806 = (num(t257805) + 1.0); set(t257803, NM(145), Value(t257806), SITE(166959)); t257806; });
Value wide4_104407 = (truthy(({ const Value t257807 = away3_104404; !truthy(t257807) ? t257807 : exit_104399; })) ? get(exit_104399, NM(1323), SITE(166960)) : Value(0.0)); Value out10_104408 = (less(wide4_104407, Value(0.0), 1) ? wide4_104407 : (truthy(({ const Value t257814 = ({ const Value t257813 = away3_104404; truthy(t257813) ? t257813 : get(here3_104390, NM(516), SITE(166963)); }); truthy(t257814) ? t257814 : get(here3_104390, NM(481), SITE(166964)); })) ? Value(0.0) : ({ const Value t257808[] = {Value((num(({ const Value t257812 = ({ Value t257810; t257810 = ({ const Value t257811 = get(T5_104395, NM(873), SITE(166961)); if (t257811.none()) goto L257809; get(t257811, NM(1325), SITE(166962)); }); L257809: t257810; }); truthy(t257812) ? t257812 : Value(0.0); })) / 0.9))}; call(G.clamp26_4929, undefined, t257808, uint32_t(1)); }))); Value kind3_104409 = (less(out10_104408, Value(0.0), 1) ? ({ const Value t257815[] = {world_104389, pos_104391, made(SHAPE(1631), {white2_104396, wet7_104397})}; call(G.verge2_6627, undefined, t257815, uint32_t(3)); }) : get(self, NM(57), SITE(166965)));
if (less(out10_104408, Value(0.0), 1)) {
{
(void)({ const Value t257816 = kind3_104409; set(self, NM(57), t257816, SITE(166966)); t257816; });
(void)({ const Value t257817[] = {Value(113.0), ({ const Value t257818 = element(G.BESIDE4_4928, kind3_104409); !t257818.none() ? t257818 : Value(4.0); })}; call(say6_104401, undefined, t257817, uint32_t(2)); });
}
}
(void)({ const Value t257819[] = {Value(114.0), Value((Jround((num(out10_104408) * 20.0)) / 20.0))}; call(say6_104401, undefined, t257819, uint32_t(2)); });
Value across3_104410 = (truthy(({ const Value t257821 = exit_104399; !truthy(t257821) ? t257821 : Value((std::fabs(num(get(exit_104399, NM(650), SITE(166969)))) > 0.5)); })) ? get(exit_104399, NM(650), SITE(166967)) : (truthy(away3_104404) ? Value(0.0) : ({ const Value t257820 = get(T5_104395, NM(2825), SITE(166968)); truthy(t257820) ? t257820 : Value(0.0); }))); double a2_104411 = ((std::fabs(num(v_104392)) < 8.0) ? 0.0 : std::fabs(num(across3_104410)));
(void)({ const Value t257822[] = {Value(115.0), Value(((a2_104411 < 2.0) ? 0.0 : (Jround((a2_104411 * 4.0)) / 4.0)))}; call(say6_104401, undefined, t257822, uint32_t(2)); });
{
Value to_104419 = ({ const Value t257823[] = {Value((num((truthy(({ const Value t257825 = exit_104399; !truthy(t257825) ? t257825 : Value((std::fabs(num(get(exit_104399, NM(650), SITE(166972)))) > 0.5)); })) ? get(exit_104399, NM(650), SITE(166970)) : Value((truthy(away3_104404) ? 0.0 : (-num(({ const Value t257824 = get(T5_104395, NM(2825), SITE(166971)); truthy(t257824) ? t257824 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp26_4929, undefined, t257823, uint32_t(3)); });
{ double q2_104420 = Jmin(0.1, num(dt_104394));
for (; (q2_104420 > 0.0); (void)(q2_104420 = (q2_104420 - 0.008))) {
{
double h4_104421 = Jmin(0.008, q2_104420);
(void)({ const Value t257827 = self; const Value t257829 = get(t257827, NM(3893), SITE(166973)); const Value t257830 = add(t257829, Value((({ double t257831 = (110.0 * (num(to_104419) - num(get(self, NM(683), SITE(166974))))); (t257831 - (9.0 * num(get(self, NM(3893), SITE(166975))))); }) * h4_104421))); set(t257827, NM(3893), t257830, SITE(166976)); t257830; });
(void)({ const Value t257832 = self; const Value t257834 = get(t257832, NM(683), SITE(166977)); const Value t257835 = add(t257834, Value((num(get(self, NM(3893), SITE(166978))) * h4_104421))); set(t257832, NM(683), t257835, SITE(166979)); t257835; });
}
} }
}
(void)({ const Value t257838 = ({ const Value t257836[] = {Value(({ double t257837 = (num(out10_104408) * ((equal(kind3_104409, TX(1838)) || equal(kind3_104409, TX(1836))) ? 0.6 : 1.0)); (t257837 + ((equal(made4_104402, TX(29)) || equal(made4_104402, TX(227))) ? 0.3 : 0.0)); }))}; call(G.clamp26_4929, undefined, t257836, uint32_t(1)); }); set(self, NM(2290), t257838, SITE(166980)); t257838; });
return self;
}
// function 155796
Value w18348(const Call& c) { (void)c;      
return undefined;
}
// on13 156394
Value w18413(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_104709 = c.fn->held_()[0]; const Value y2_104808 = c.fn->held_()[1];  Value X_104827 = c[0]; 
return ({ const Value t259599 = inside13_104709; !truthy(t259599) ? t259599 : ({ const Value t259597 = get(self, NM(1509), SITE(169255)); ({ const Value t259598[] = {element(X_104827, 0.0), Value((num(y2_104808) - 10.0)), element(X_104827, 1.0), add(y2_104808, Value(1.0))}; invoke(t259597, NM(913), SITE(169256), t259598, uint32_t(4)); }); }); });
}
// function 156769
Value w18454(const Call& c) { (void)c;     Value q2_104957 = c[0]; 
return ({ const Value t259818[] = {q2_104957, Value(900.0)}; call(global(NM(1073), SITE(169410)), undefined, t259818, uint32_t(2)); });
}
// rail3 157412
Value f18523(double y02_105269, double y12_105270, Value col_105271, Value x_105214, Value ZS_105236, double K_105231, Value s2_105267, double hy2_105222, double high4_105227, double vx_105221, double eye4_105233, double bend3_105229) { 
(void)({ const Value t260616 = col_105271; set(x_105214, NM(27), t260616, SITE(170138)); t260616; });
(void)({ const Value t260617 = x_105214; invoke(t260617, NM(179), SITE(170139), nullptr, uint32_t(0)); });
{ double i_105272 = 0.0;
for (; ({ double t260619 = i_105272; less(Value(t260619), lengthOf(ZS_105236, SITE(170140)), 0); }); (i_105272 = (i_105272 + 1.0))) {
{
Value z_105273 = element(ZS_105236, i_105272); double q2_105274 = ({ double t260620 = f18520(z_105273, hy2_105222, high4_105227, K_105231); (t260620 - ((y12_105270 * K_105231) / num(z_105273))); });
if (truthy(i_105272)) { (void)({ const Value t260621 = x_105214; ({ const Value t260622[] = {Value(f18519((num(s2_105267) * 7.1), z_105273, vx_105221, eye4_105233, bend3_105229, K_105231)), Value(q2_105274)}; invoke(t260621, NM(185), SITE(170141), t260622, uint32_t(2)); }); });
 } else { (void)({ const Value t260623 = x_105214; ({ const Value t260624[] = {Value(f18519((num(s2_105267) * 7.1), z_105273, vx_105221, eye4_105233, bend3_105229, K_105231)), Value(q2_105274)}; invoke(t260623, NM(186), SITE(170142), t260624, uint32_t(2)); }); });
 }
}
} }
{ double i_105275 = (num(lengthOf(ZS_105236, SITE(170143))) - 1.0);
for (; (i_105275 >= 0.0); (i_105275 = (i_105275 - 1.0))) {
(void)({ const Value t260626 = x_105214; ({ const Value t260627[] = {Value(({ double t260628 = (num(s2_105267) * 7.1); f18519(t260628, element(ZS_105236, i_105275), vx_105221, eye4_105233, bend3_105229, K_105231); })), Value(({ double t260629 = f18520(element(ZS_105236, i_105275), hy2_105222, high4_105227, K_105231); (t260629 - ((y02_105269 * K_105231) / num(element(ZS_105236, i_105275)))); }))}; invoke(t260626, NM(185), SITE(170144), t260627, uint32_t(2)); }); });
} }
(void)({ const Value t260630 = x_105214; invoke(t260630, NM(181), SITE(170145), nullptr, uint32_t(0)); });
return undefined;
}
// letGo 157768
Value w18559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260953(listed({TX(4894), TX(4972), TX(4701), TX(2812)})); t260953.next();) { Value n3_105409 = t260953.now();
if (truthy(element(get(self, NM(187), SITE(170406)), n3_105409))) {
{
(void)({ const double t260954 = 0.0; put(get(self, NM(187), SITE(170407)), n3_105409, Value(t260954)); t260954; });
(void)({ const Value t260955 = get(self, NM(202), SITE(170408)); ({ const Value t260956[] = {n3_105409, Value(0.0)}; invoke(t260955, NM(588), SITE(170409), t260956, uint32_t(2)); }); });
}
}
}
for (Keys t260957(get(self, NM(1236), SITE(170410))); t260957.next();) { Value a2_105410 = t260957.now();
if (truthy(element(get(self, NM(1236), SITE(170411)), a2_105410))) {
(void)({ Value t260959; t260959 = ({ const Value t260960 = element(get(get(self, NM(202), SITE(170412)), NM(2053), SITE(170413)), a2_105410); if (t260960.none()) goto L260958; const Value t260961 = get(t260960, NM(679), SITE(170414)); if (t260961.none()) goto L260958; call(t260961, t260960, nullptr, uint32_t(0)); }); L260958: t260959; });
}
}
(void)({ const Value t260962 = Value(object()); set(self, NM(1236), t260962, SITE(170415)); t260962; });
return undefined;
}
// beat3 157868
Value w18573(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_105445 = c[0]; 
return Value((Jmod((num(get(self, NM(561), SITE(170536))) * num(f3_105445)), 1.0) < 0.5));
}
// act 158589
Value w18597(const Call& c) { (void)c;     Value x_105494 = c[0]; Value k_105495 = c[1]; 
(void)({ Value t261196 = get(x_105494, NM(201), SITE(170620)); ({ const double t261195 = (equal(k_105495, TX(14645)) ? 1.0 : 0.0); set(t261196, NM(644), Value(t261195), SITE(170621)); t261195; }); });
return undefined;
}
// act 158617
Value w18604(const Call& c) { (void)c;     Value x_105502 = c[0]; Value k_105503 = c[1]; Value D10_105504 = c[2]; 
if (equal(k_105503, TX(4018))) {
{
(void)({ const double t261198 = 1.0; set(get(x_105502, NM(201), SITE(170626)), NM(1806), Value(t261198), SITE(170627)); t261198; });
(void)({ const Value t261199 = D10_105504; ({ const Value t261200[] = {get(x_105502, NM(78), SITE(170628)), Value((-2.0)), TX(2858)}; invoke(t261199, NM(901), SITE(170629), t261200, uint32_t(3)); }); });
(void)({ const Value t261201 = D10_105504; ({ const Value t261202[] = {get(x_105502, NM(78), SITE(170630)), TX(14682), TX(14683)}; invoke(t261201, NM(976), SITE(170631), t261202, uint32_t(3)); }); });
}
}
return undefined;
}
// lines 158671
Value w18621(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14744)}), listed({TX(3251), TX(14745), TX(14746)}), listed({TX(14658), TX(14747), TX(14748)}), listed({TX(3251), TX(14749), TX(14750)}), listed({TX(2969), TX(14751), TX(14752)}), listed({TX(3251), TX(14753), TX(6504)}), listed({TX(2), TX(14754)}), listed({TX(3251), TX(14755), TX(14756)}), listed({TX(3251), TX(14757), TX(14746)})});
}
// log 158839
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value x_105561 = c[0]; Value k_105562 = c[1]; 
return (equal(k_105562, TX(39)) ? glue({TX(14946), G.FOOT3_5000, TX(14947)}) : glue({TX(14948), k_105562, TX(2845), (equal(k_105562, TX(2569)) ? TX(14949) : TX(14950))}));
}
// function 159431
Value w18844(const Call& c) { Globals& G = *now_; (void)c;     Value x_105727 = c[0]; 
return ({ const Value t261356[] = {x_105727}; call(G.know_5006, undefined, t261356, uint32_t(1)); });
}
// ride5 159804
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value i_105816 = c[0]; 
return ({ const Value t261456 = ({ Value t261455 = made(SHAPE(817), {TX(1327), TX(1387)}); element(t261455, ({ const Value t261454[] = {i_105816}; call(G.kindOf7_5052, undefined, t261454, uint32_t(1)); })); }); truthy(t261456) ? t261456 : TX(2609); });
}
// wearOf 159990
Value w18929(const Call& c) { (void)c;     Value car3_105866 = c[0]; Value part2_105867 = c[1]; 
return ({ const Value t261546 = get(car3_105866, NM(1989), SITE(171063)); ({ const Value t261547[] = {Value(function(w18930, "", 2, {part2_105867}, 2)), Value(1.0)}; invoke(t261546, NM(469), SITE(171064), t261547, uint32_t(2)); }); });
}
// function 160147
Value w18978(const Call& c) { (void)c;     Value x_105976 = c[0]; 
return Value(!looseEqual(x_105976, null));
}
// show 160557
Value w19041(const Call& c) { (void)c;     Value s2_106072 = c[0]; Value t261937 = c[1]; if (t261937.undef()) t261937 = Value(4.0); Value n3_106073 = t261937; 
return made(SHAPE(2548), {TX(3254), n3_106073, glue({TX(15646), n3_106073, TX(15647)}), Value(true)});
}
// work 160916
Value w19168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106229 = c[0]; Value id_106230 = c[1]; Value what_106231 = c[2]; Value who4_106232 = c[3]; 
(void)({ const Value t262351[] = {s2_106229}; call(G.free2_5216, undefined, t262351, uint32_t(1)); });
Value c2_106233 = ({ const Value t262352[] = {s2_106229, id_106230}; call(G.own8_5143, undefined, t262352, uint32_t(2)); });
(void)({ const Value t262353[] = {c2_106233, TX(15745)}; call(G.need2_5215, undefined, t262353, uint32_t(2)); });
Value q2_106234 = f5418(s2_106229, c2_106233, what_106231, who4_106232);
(void)({ const Value t262354[] = {Value(!truthy(get(q2_106234, NM(892), SITE(171666)))), get(q2_106234, NM(892), SITE(171667))}; call(G.need2_5215, undefined, t262354, uint32_t(2)); });
(void)({ double t262355 = (-num(get(q2_106234, NM(554), SITE(171668)))); f5333(s2_106229, Value(t262355), (equal(who4_106232, TX(2963)) ? TX(3002) : TX(3014))); });
if (equal(who4_106232, TX(2963))) {
{
(void)({ const Value t262356 = made(SHAPE(737), {what_106231, get(q2_106234, NM(2034), SITE(171669)), get(q2_106234, NM(956), SITE(171670))}); set(c2_106233, NM(1992), t262356, SITE(171671)); t262356; });
(void)({ const Value t262357 = G.A2_5219; ({ const Value t262358[] = {s2_106229, id_106230}; invoke(t262357, NM(2054), SITE(171672), t262358, uint32_t(2)); }); });
return undefined;
}
}
Value was_106235 = made(SHAPE(2555), {get(c2_106233, NM(1914), SITE(171673)), get(c2_106233, NM(1921), SITE(171674)), get(c2_106233, NM(1996), SITE(171675)), get(c2_106233, NM(1998), SITE(171676))}); Value t_106236 = f5420(s2_106229, c2_106233, what_106231, get(q2_106234, NM(956), SITE(171677)), who4_106232);
if (truthy(get(q2_106234, NM(2039), SITE(171678)))) {
{
(void)({ const Value t262359 = was_106235; set(c2_106233, NM(2160), t262359, SITE(171679)); t262359; });
(void)({ const Value t262362 = ({ Value t262361 = ({ const Value t262360[] = {s2_106229}; call(G.stamp2_5142, undefined, t262360, uint32_t(1)); }); add(t262361, get(q2_106234, NM(2039), SITE(171680))); }); set(c2_106233, NM(964), t262362, SITE(171681)); t262362; });
(void)({ const Value t262363 = listed({who4_106232, get(c2_106233, NM(964), SITE(171682))}); set(c2_106233, NM(54), t262363, SITE(171683)); t262363; });
(void)({ const Value t262365 = glue({get(element(G.HANDS_5073, who4_106232), NM(65), SITE(171684)), TX(15746), ({ const Value t262364[] = {get(c2_106233, NM(140), SITE(171685))}; call(G.the_5049, undefined, t262364, uint32_t(1)); }), TX(15747), t_106236}); set(c2_106233, NM(1955), t262365, SITE(171686)); t262365; });
(void)({ const Value t262366[] = {s2_106229, glue({({ const Value t262367[] = {get(c2_106233, NM(140), SITE(171687))}; call(G.The_5050, undefined, t262367, uint32_t(1)); }), TX(15748), get(element(G.HANDS_5073, who4_106232), NM(65), SITE(171688)), TX(2845), get(({ const Value t262368[] = {what_106231, get(c2_106233, NM(140), SITE(171689))}; call(G.jobOf_5072, undefined, t262368, uint32_t(2)); }), NM(65), SITE(171690)), TX(2764), ({ const Value t262369[] = {get(q2_106234, NM(554), SITE(171691))}; call(G.money_5028, undefined, t262369, uint32_t(1)); }), TX(2884)})}; call(G.note_5105, undefined, t262366, uint32_t(2)); });
}
} else {
(void)({ const Value t262370[] = {s2_106229, glue({get(element(G.HANDS_5073, who4_106232), NM(65), SITE(171692)), TX(15749), ({ const Value t262371[] = {get(q2_106234, NM(554), SITE(171693))}; call(G.money_5028, undefined, t262371, uint32_t(1)); }), TX(2845), t_106236})}; call(G.note_5105, undefined, t262370, uint32_t(2)); });
}
return undefined;
}
// function 161277
Value w19205(const Call& c) { (void)c;   const Value c2_106357 = c.fn->held_()[0];  Value g_106361 = c[0]; 
return Value(({ Value t263074 = get(g_106361, NM(970), SITE(172186)); !equal(t263074, get(c2_106357, NM(50), SITE(172187))); }));
}
// home 161532
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106423 = c[0]; 
Value e_106424 = get(s2_106423, NM(2111), SITE(172344));
(void)({ const Value t263242[] = {e_106424, TX(15907)}; call(G.need2_5215, undefined, t263242, uint32_t(2)); });
if ((equal(get(e_106424, NM(1820), SITE(172345)), TX(3398)) || equal(get(e_106424, NM(1820), SITE(172346)), TX(607)))) {
{
(void)({ const Value t263243 = get(e_106424, NM(2115), SITE(172347)); ({ const Value t263244[] = {TX(15908)}; invoke(t263243, NM(2), SITE(172348), t263244, uint32_t(1)); }); });
if (!equal(get(e_106424, NM(57), SITE(172349)), TX(3310))) {
(void)({ const bool t263245 = true; set(e_106424, NM(2223), Value(t263245), SITE(172350)); t263245; });
}
}
}
(void)f5488(s2_106423);
return undefined;
}
// buildPrice 162484
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106534 = c[0]; 
return ({ const Value t263446[] = {Value(({ double t263451 = ({ double t263449 = (num(get(({ Value t263447 = G.CARS4_5039; element(t263447, get(c2_106534, NM(140), SITE(172521))); }), NM(1993), SITE(172522))) * 0.18); (t263449 + (num(get(({ Value t263448 = G.CARS4_5039; element(t263448, get(c2_106534, NM(140), SITE(172523))); }), NM(112), SITE(172524))) * 0.1)); }); (t263451 + (num(get(({ Value t263450 = G.CARS4_5039; element(t263450, get(c2_106534, NM(140), SITE(172525))); }), NM(2093), SITE(172526))) * 0.25)); }))}; call(G.round52_5029, undefined, t263446, uint32_t(1)); });
}
// function 162719
Value w19322(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106601 = c.fn->held_()[0]; const Value refs_106605 = c.fn->held_()[1];  Value x_106619 = c[0]; 
return ({ const Value t263706[] = {get(get(x_106619, NM(595), SITE(172821)), NM(65), SITE(172822)), listed({TX(3702), get(x_106619, NM(163), SITE(172823))}), made(SHAPE(2571), {({ const Value t263708 = glue({get(get(x_106619, NM(595), SITE(172824)), NM(39), SITE(172825)), TX(231), ({ const Value t263707[] = {get(x_106619, NM(595), SITE(172826)), s2_106601}; call(G.paid_5290, undefined, t263707, uint32_t(2)); })}); invoke(t263708, NM(1097), SITE(172827), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t263709 = global(NM(14), SITE(172828)); ({ Arr* t263710 = array(1); spread(t263710, ({ Arr* t263711 = array(2); spread(t263711, ({ const Value t263716 = ({ const Value t263714 = ({ const Value t263712 = refs_106605; ({ const Value t263713[] = {Value(function(w19323, "", 1, {s2_106601, x_106619}, 2))}; invoke(t263712, NM(16), SITE(172829), t263713, uint32_t(1)); }); }); ({ const Value t263715[] = {Value(function(w19324, "", 1, {}, 2))}; invoke(t263714, NM(53), SITE(172830), t263715, uint32_t(1)); }); }); ({ const Value t263717[] = {Value(function(w19325, "", 1, {}, 2))}; invoke(t263716, NM(16), SITE(172831), t263717, uint32_t(1)); }); })); t263711->push(Value((truthy(get(get(x_106619, NM(595), SITE(172832)), NM(950), SITE(172833))) ? 0.0 : 1000000000.0))); Value{t263711}; })); const Value t263710r = invoke(t263709, NM(251), SITE(172834), t263710->a, uint32_t(t263710->n)); keep(t263710); t263710r; }); })), 1000000000.0))})}; call(G.go_5286, undefined, t263706, uint32_t(3)); });
}
// function 162937
Value w19456(const Call& c) { (void)c;   const Value n3_106874 = c.fn->held_()[0];  Value x_106875 = c[0]; 
return Value(!equal(get(x_106875, NM(145), SITE(174067)), n3_106874));
}
// won 163241
Value w19514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_107034 = c[0]; 
Value run9_107035 = get(self, NM(361), SITE(174679));
return (truthy(({ Value t265393; t265393 = ({ const Value t265394 = run9_107035; if (t265394.none()) goto L265392; get(t265394, NM(2059), SITE(174687)); }); L265392: t265393; })) ? ({ const Value t265391[] = {made(SHAPE(802), {get(res_107034, NM(1505), SITE(174680)), get(res_107034, NM(2128), SITE(174681)), get(run9_107035, NM(2130), SITE(174682))}), get(run9_107035, NM(2059), SITE(174683)), made(SHAPE(852), {get(run9_107035, NM(2129), SITE(174684)), get(run9_107035, NM(966), SITE(174685)), get(run9_107035, NM(895), SITE(174686))})}; call(G.decide_7282, undefined, t265391, uint32_t(3)); }) : null);
}
// face 164495
Value w19651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107376 = c[0]; 
(void)({ const Value t266268 = d_107376; set(self, NM(144), t266268, SITE(175571)); t266268; });
return self;
}
// stove 164548
Value w19686(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5395;
}
// function 164853
Value w19719(const Call& c) { (void)c;     Value p2_107470 = c[0]; 
(void)({ const Value t266517 = p2_107470; ({ const Value t266518[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16555)}; invoke(t266517, NM(157), SITE(175709), t266518, uint32_t(5)); }); });
(void)({ const Value t266519 = p2_107470; ({ const Value t266520[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3916), Value(0.006)}; invoke(t266519, NM(203), SITE(175710), t266520, uint32_t(3)); }); });
(void)({ const Value t266521 = p2_107470; ({ const Value t266522[] = {TX(16556), Value(0.0), Value(0.015), Value(0.05), TX(4377)}; invoke(t266521, NM(152), SITE(175711), t266522, uint32_t(5)); }); });
(void)({ const Value t266523 = p2_107470; ({ const Value t266524[] = {TX(8433), Value(0.0), Value((-0.045)), Value(0.05), TX(4377)}; invoke(t266523, NM(152), SITE(175712), t266524, uint32_t(5)); }); });
return undefined;
}
// answer 165435
Value w19789(const Call& c) { (void)c;     Value shop2_107690 = c[0]; Value id_107691 = c[1]; Value n3_107692 = c[2]; Value S37_107693 = c[3]; 
if ((equal(id_107691, TX(1015)) || equal(id_107691, TX(4031)))) {
{
(void)({ const Value t267046[] = {TX(6902)}; call(S37_107693, undefined, t267046, uint32_t(1)); });
if ((equal(n3_107692, Value(3.0)) && !truthy(get(shop2_107690, NM(2115), SITE(176123))))) {
(void)({ const Value t267047 = shop2_107690; ({ const Value t267048[] = {TX(2968), TX(16635), Value(0.6)}; invoke(t267047, NM(4049), SITE(176124), t267048, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_107691, TX(4024))) {
{
(void)({ const Value t267049[] = {TX(4486), Value((-6.0))}; call(S37_107693, undefined, t267049, uint32_t(2)); });
if ((!truthy(get(shop2_107690, NM(2115), SITE(176125))) && equal(n3_107692, Value(1.0)))) {
(void)({ const Value t267050 = shop2_107690; ({ const Value t267051[] = {TX(2968), TX(16636), Value(0.5)}; invoke(t267050, NM(4049), SITE(176126), t267051, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_107691, TX(4028))) {
{
(void)({ const Value t267052[] = {TX(4018), Value((-8.0))}; call(S37_107693, undefined, t267052, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_107691, TX(4029))) {
{
(void)({ const Value t267053[] = {TX(1235), Value((-6.0))}; call(S37_107693, undefined, t267053, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_107691, TX(4027)) || equal(id_107691, TX(4025)))) {
{
(void)({ const Value t267054[] = {TX(16637)}; call(S37_107693, undefined, t267054, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t267055 = id_107691; ({ const Value t267056[] = {TX(1435)}; invoke(t267055, NM(379), SITE(176127), t267056, uint32_t(1)); }); }))) {
{
(void)({ const Value t267057[] = {TX(386)}; call(S37_107693, undefined, t267057, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// LOW 165774
Value w19886(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_5444);
}
// key 165778
Value w19890(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5451;
}
// mixc16 165792
Value w19899(const Call& c) { (void)c;     Value a2_107832 = c[0]; Value b_107833 = c[1]; Value u_107834 = c[2]; 
return ({ const Value t267441 = a2_107832; ({ const Value t267442[] = {Value(function(w19900, "", 2, {b_107833, u_107834}, 2))}; invoke(t267441, NM(16), SITE(176390), t267442, uint32_t(1)); }); });
}
// function 166944
Value w19999(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108100 = c.fn->held_()[0];  Value p_108101 = c[0]; 
return ({ const Value t268216[] = {p_108101, get(c2_108100, NM(152), SITE(176950)), made(SHAPE(1051), {get(get(c2_108100, NM(78), SITE(176951)), NM(4056), SITE(176952))})}; call(G.cold2_5479, undefined, t268216, uint32_t(3)); });
}
// at 167180
Value w20039(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108200 = c.fn->held_()[0]; const Value t0_108202 = c.fn->held_()[1];  Value t_108203 = c[0]; 
return made(SHAPE(2670), {({ const Value t268507 = w_108200; ({ const Value t268508[] = {t_108203}; invoke(t268507, NM(54), SITE(177203), t268508, uint32_t(1)); }); }), made(SHAPE(2681), {({ const Value t268509[] = {t_108203, add(t0_108202, Value(0.2)), add(t0_108202, Value(3.5))}; call(G.on5_5465, undefined, t268509, uint32_t(3)); })})});
}
// function 167189
Value w20044(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108210 = c[0]; 
const Value t268534 = c2_108210; needObject(t268534); Value P15_108211 = get(t268534, NM(677), SITE(177219)); Value G17_108212 = get(t268534, NM(451), SITE(177220)); Value x_108213 = add(get(P15_108211, NM(203), SITE(177221)), Value(0.16)); Value w_108214 = ({ const Value t268535[] = {TX(2963), get(P15_108211, NM(475), SITE(177222))}; construct(G.Way2_5353, t268535, uint32_t(2)); });
(void)({ const Value t268538 = ({ const Value t268536 = w_108214; ({ const Value t268537[] = {Value((num(x_108213) - 0.4)), Value(1.0)}; invoke(t268536, NM(958), SITE(177223), t268537, uint32_t(2)); }); }); ({ const Value t268539[] = {Value(1.0)}; invoke(t268538, NM(688), SITE(177224), t268539, uint32_t(1)); }); });
Value t0_108215 = get(w_108214, NM(152), SITE(177225));
(void)({ const Value t268546 = ({ const Value t268544 = ({ const Value t268542 = ({ const Value t268540 = w_108214; ({ const Value t268541[] = {TX(969), Value(9.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.04)})})}; invoke(t268540, NM(962), SITE(177226), t268541, uint32_t(3)); }); }); ({ const Value t268543[] = {TX(825), Value(2.0)}; invoke(t268542, NM(962), SITE(177227), t268543, uint32_t(2)); }); }); ({ const Value t268545[] = {get(P15_108211, NM(475), SITE(177228)), Value(1.0)}; invoke(t268544, NM(958), SITE(177229), t268545, uint32_t(2)); }); }); invoke(t268546, NM(76), SITE(177230), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108214, NM(152), SITE(177231)), Value(array()), Value(array()), Value(function(w20045, "at", 1, {w_108214, t0_108215, x_108213}, 2))});
}
// function 167208
Value w20051(const Call& c) { (void)c;     Value p2_108229 = c[0]; 
(void)({ const Value t268590 = p2_108229; ({ const Value t268591[] = {({ const Value t268592 = global(NM(174), SITE(177259)); ({ const Value t268593[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w20052, "", 2, {}, 2))}; invoke(t268592, NM(130), SITE(177260), t268593, uint32_t(2)); }); }), TX(1754)}; invoke(t268590, NM(253), SITE(177261), t268591, uint32_t(2)); }); });
(void)({ const Value t268594 = p2_108229; ({ const Value t268595[] = {Value(0.0), Value(0.0), Value(0.011), TX(287), Value(0.0)}; invoke(t268594, NM(142), SITE(177262), t268595, uint32_t(5)); }); });
return undefined;
}
// function 167790
Value w20148(const Call& c) { (void)c;     Value q3_108507 = c[0]; 
return Value(less(element(q3_108507, 0.0), Value(0.3), 1));
}
// view 167811
Value w20158(const Call& c) { Globals& G = *now_; (void)c;   const double a2_108525 = num(c.fn->held_()[0]);  Value t_108531 = c[0]; 
return listed({Value((a2_108525 + 0.9)), Value(1.15), ({ const Value t269466[] = {Value(1.35), Value(1.6), ({ const Value t269467[] = {t_108531, Value(0.0), Value(5.0)}; call(G.S19_5512, undefined, t269467, uint32_t(3)); })}; call(G.mix25_5507, undefined, t269466, uint32_t(3)); })});
}
// brought 167819
Value w20165(const Call& c) { (void)c;     Value d_108542 = c[0]; 
return made(SHAPE(2689), {TX(15252), listed({({ Obj* t269489 = object(6); copyInto(t269489, d_108542); t269489->put(NM(445), TX(2284)); t269489->put(NM(969), TX(3417)); t269489->put(NM(132), Value(3.4)); t269489->put(NM(519), Value(0.0)); t269489->put(NM(932), Value(function(w20166, "play", 1, {d_108542}, 2))); Value{t269489}; }), ({ Obj* t269490 = object(6); copyInto(t269490, d_108542); t269490->put(NM(445), TX(2284)); t269490->put(NM(969), TX(3417)); t269490->put(NM(132), Value(7.6)); t269490->put(NM(519), Value(0.0)); t269490->put(NM(932), Value(function(w20167, "play", 1, {d_108542}, 2))); Value{t269490}; })})});
}
// play 167820
Value w20170(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108545 = c.fn->held_()[0];  Value c2_108547 = c[0]; 
return ({ const Value t269501 = (equal(get(d_108545, NM(163), SITE(177791)), TX(2667)) ? G.smells_7397 : (equal(get(d_108545, NM(163), SITE(177790)), TX(4472)) ? G.loses_7399 : G.stops_7394)); ({ const Value t269502[] = {c2_108547, d_108545}; call(t269501, undefined, t269502, uint32_t(2)); }); });
}
// function 167910
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value d_108556 = c.fn->held_()[0]; const Value G17_108557 = c.fn->held_()[1]; const Value pitch_108558 = c.fn->held_()[2]; const Value j_108560 = c.fn->held_()[3]; const Value o_108561 = c.fn->held_()[4];  Value p2_108563 = c[0]; 
return ({ const Value t269523 = G.outside2_1823; const Value t269524 = element(t269523, get(d_108556, NM(163), SITE(177806))); ({ const Value t269525[] = {p2_108563, made(SHAPE(359), {get(G17_108557, NM(575), SITE(177807)), get(G17_108557, NM(577), SITE(177808)), get(get(G17_108557, NM(576), SITE(177809)), NM(157), SITE(177810))}), pitch_108558, j_108560, o_108561}; call(t269524, t269523, t269525, uint32_t(5)); }); });
}
// function 169448
Value w20293(const Call& c) { (void)c;   const Value t0_108869 = c.fn->held_()[0];  Value q2_108870 = c[0]; 
return listed({Value((num(add(t0_108869, q2_108870)) - 0.02)), TX(720), Value(0.0), Value(0.2)});
}
// seeded 169693
Value w20376(const Call& c) { (void)c;     Value n3_109071 = c[0]; 
Box* s2_109072 = box(Value(({ const double t270562 = Jmod(((num(n3_109071) * 48271.0) + 11.0), 2147483647.0); truthy(t270562) ? t270562 : 1.0; })));
{ double i_109073 = 0.0;
for (; (i_109073 < 5.0); (i_109073 = (i_109073 + 1.0))) {
(void)(s2_109072->v = Value(Jmod((num(s2_109072->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w20377, "", 0, {Value(reinterpret_cast<uint64_t>(s2_109072), 0)}, 2));
}
// tread2 171306
Value w20610(const Call& c) { (void)c;     Value p_109742 = c[0]; Value q2_109743 = c[1]; Value m3_109744 = c[2]; 
Value r_109745 = get(q2_109743, NM(157), SITE(180958)); double h4_109746 = (1.0 - num(get(m3_109744, NM(710), SITE(180959))));
{ double a2_109747 = 0.2;
for (; (a2_109747 < (M_PI - 0.1)); (void)(a2_109747 = (a2_109747 + 0.11))) {
if ((h4_109746 > 0.08)) {
{
double c2_109748 = std::cos(a2_109747); double s2_109749 = (-std::sin(a2_109747));
(void)({ const Value t272965 = p_109742; ({ const Value t272966[] = {listed({listed({({ Value t272967 = get(q2_109743, NM(7), SITE(180960)); add(t272967, Value((c2_109748 * (num(r_109745) - 0.006)))); }), add(r_109745, Value((s2_109749 * (num(r_109745) - 0.006))))}), listed({({ Value t272968 = get(q2_109743, NM(7), SITE(180961)); add(t272968, Value((c2_109748 * ((num(r_109745) - 0.012) - (0.024 * h4_109746))))); }), add(r_109745, Value((s2_109749 * ((num(r_109745) - 0.012) - (0.024 * h4_109746)))))})}), TX(5337), Value(0.008)}; invoke(t272965, NM(203), SITE(180962), t272966, uint32_t(3)); }); });
}
}
} }
if ((h4_109746 < 0.5)) {
(void)({ const Value t272969 = p_109742; ({ const Value t272970[] = {get(q2_109743, NM(7), SITE(180963)), r_109745, Value((num(r_109745) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17055), Value(0.009)}; invoke(t272969, NM(195), SITE(180964), t272970, uint32_t(7)); }); });
}
return undefined;
}
// begin 171802
Value w20690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273304 = ({ const Value t273303 = get(self, NM(361), SITE(181209)); truthy(t273303) ? t273303 : Value(!truthy(get(self, NM(595), SITE(181210)))); }); truthy(t273304) ? t273304 : get(self, NM(898), SITE(181211)); }))) {
return Value(!!truthy(get(self, NM(361), SITE(181212))));
}
if (!truthy(get(self, NM(473), SITE(181213)))) {
{
if (!truthy(get(self, NM(4), SITE(181214)))) {
{
(void)({ Value t273306; t273306 = ({ const Value t273307 = get(self, NM(78), SITE(181215)); if (t273307.none()) goto L273305; invoke(t273307, NM(1225), SITE(181216), nullptr, uint32_t(0)); }); L273305: t273306; });
}
}
if (!truthy(get(self, NM(4), SITE(181217)))) {
return Value(false);
}
(void)({ const Value t273308 = self; ({ const Value t273309[] = {get(self, NM(4), SITE(181218)), get(self, NM(202), SITE(181219))}; invoke(t273308, NM(3960), SITE(181220), t273309, uint32_t(2)); }); });
}
}
Value a2_109949 = ({ const Value t273310 = get(self, NM(595), SITE(181221)); ({ const Value t273311[] = {({ Obj* t273312 = object(3); copyInto(t273312, ({ const Value t273313 = self; invoke(t273313, NM(2068), SITE(181222), nullptr, uint32_t(0)); })); t273312->put(NM(445), get(self, NM(445), SITE(181223))); t273312->put(NM(595), get(self, NM(595), SITE(181224))); Value{t273312}; })}; invoke(t273310, NM(932), SITE(181225), t273311, uint32_t(1)); }); });
(void)({ const Value t273315 = ({ Obj* t273314 = object(10); t273314->put(NM(34), Value(1.0)); t273314->put(NM(127), listed({Value(0.0), get(a2_109949, NM(59), SITE(181226))})); t273314->put(NM(275), Value(array())); t273314->put(NM(2263), Value(array())); copyInto(t273314, a2_109949); t273314->put(NM(130), Value(0.0)); t273314->put(NM(533), get(a2_109949, NM(59), SITE(181227))); t273314->put(NM(568), Value(0.0)); t273314->put(NM(142), made(SHAPE(844), {Value(function(w20691, "engine", 1, {self}, 2))})); t273314->put(NM(958), Value(function(w20692, "go", 0, {self}, 2))); Value{t273314}; }); set(self, NM(361), t273315, SITE(181228)); t273315; });
if (truthy(get(a2_109949, NM(347), SITE(181229)))) {
(void)({ const Value t273316 = global(NM(51), SITE(181230)); ({ const Value t273317[] = {get(self, NM(1376), SITE(181231)), ({ const Value t273318 = self; ({ const Value t273319[] = {get(self, NM(347), SITE(181232))}; invoke(t273318, NM(297), SITE(181233), t273319, uint32_t(1)); }); }), made(SHAPE(305), {Value(true)})}; invoke(t273316, NM(453), SITE(181234), t273317, uint32_t(3)); }); });
}
return Value(true);
}
// go 171812
Value w20692(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t273325 = null; set(self, NM(361), t273325, SITE(181237)); t273325; });
(void)({ const double t273326 = 1.0; set(self, NM(898), Value(t273326), SITE(181238)); t273326; });
(void)({ Value t273328; t273328 = ({ const Value t273329 = get(self, NM(3721), SITE(181239)); const Value t273330 = get(t273329, NM(898), SITE(181240)); if (t273330.none()) goto L273327; call(t273330, t273329, nullptr, uint32_t(0)); }); L273327: t273328; });
return undefined;
}
// function 172343
Value w20767(const Call& c) { (void)c;   const double g_110264 = num(c.fn->held_()[0]);  Value v_110265 = c[0]; 
return Value((num(v_110265) * g_110264));
}
// lend 175205
Value w21156(const Call& c) { (void)c;     Value q2_111814 = c[0]; 
return made(SHAPE(2808), {Value(10.2), Value(8.2), listed({TX(3417), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4477), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4455), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4018), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4494), Value((-8.0)), Value(0.3)})}), Value(function(w21157, "live", 2, {q2_111814}, 2))});
}
// live 175399
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value p_111894 = c[0]; Value t_111895 = c[1]; 
bool kick_111896 = less(t_111895, Value(6.0), 0); double u_111897 = num(({ const Value t278362 = global(NM(14), SITE(184526)); ({ Arr* t278363 = array(2); t278363->push(Value(0.0)); spread(t278363, ({ const Value t278364 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t278365[] = {Value(function(w21190, "", 1, {t_111895}, 2))}; invoke(t278364, NM(16), SITE(184527), t278365, uint32_t(1)); }); })); const Value t278363r = invoke(t278362, NM(250), SITE(184528), t278363->a, uint32_t(t278363->n)); keep(t278363); t278363r; }); }));
(void)({ const Value t278366 = p_111894; ({ const Value t278367[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t278366, NM(340), SITE(184529), t278367, uint32_t(3)); }); });
(void)({ const Value t278368 = p_111894; ({ const Value t278369[] = {Value(3.5), Value(0.0), Value(function(w21191, "", 1, {}, 2))}; invoke(t278368, NM(457), SITE(184530), t278369, uint32_t(3)); }); });
(void)({ const Value t278370 = p_111894; ({ const Value t278371[] = {Value(0.0), Value(((-0.02) * u_111897)), Value(function(w21192, "", 1, {}, 2))}; invoke(t278370, NM(457), SITE(184531), t278371, uint32_t(3)); }); });
if ((less(t_111895, Value(4.7), 1) && less(t_111895, Value(6.4), 0))) {
(void)({ const Value t278372[] = {p_111894, t_111895, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t278373[] = {t_111895, Value(5.6), Value(6.4)}; call(G.st3_5794, undefined, t278373, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5854, undefined, t278372, uint32_t(11)); });
}
(void)({ const Value t278374 = p_111894; ({ const Value t278375[] = {Value(1.5), Value(0.0), Value(function(w21193, "", 1, {}, 2))}; invoke(t278374, NM(457), SITE(184532), t278375, uint32_t(3)); }); });
(void)({ const Value t278376 = p_111894; ({ const Value t278377[] = {Value(0.62), Value(0.0), Value(function(w21194, "", 1, {}, 2))}; invoke(t278376, NM(457), SITE(184533), t278377, uint32_t(3)); }); });
if (kick_111896) {
(void)({ const Value t278378[] = {p_111894, Value(2.72), TX(3043), made(SHAPE(2833), {t_111895, made(SHAPE(2834), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_111897))), Value((0.92 - (0.12 * u_111897))), Value((0.03 * (1.0 - u_111897))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_111897)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_111897)))})})}; call(G.man2_5847, undefined, t278378, uint32_t(4)); });
} else {
(void)({ const Value t278379[] = {p_111894, Value(2.2), TX(3043), made(SHAPE(2833), {t_111895, made(SHAPE(1432), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5847, undefined, t278379, uint32_t(4)); });
}
if (!kick_111896) {
(void)({ const Value t278380 = p_111894; ({ const Value t278381[] = {Value(2.0), Value(0.0), Value(function(w21195, "", 1, {}, 2))}; invoke(t278380, NM(457), SITE(184534), t278381, uint32_t(3)); }); });
}
return undefined;
}
// at15 175790
Value f21256(double sx_112061, Value f3_112062, Value p_112038, double X_112040, double Y_112041) { 
return ({ const Value t278927 = p_112038; ({ const Value t278928[] = {Value(X_112040), Value(Y_112041), f3_112062, Value(0.0), Value(sx_112061), Value(1.0)}; invoke(t278927, NM(457), SITE(184729), t278928, uint32_t(6)); }); });
}
// function 175826
Value w21263(const Call& c) { (void)c;     Value q2_112080 = c[0]; 
return element(q2_112080, 1.0);
}
// hold 175838
Value w21266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t278971 = ({ const Value t278969 = ({ const Value t278968 = get(self, NM(247), SITE(184763)); !truthy(t278968) ? t278968 : get(get(self, NM(112), SITE(184764)), NM(1930), SITE(184765)); }); !truthy(t278969) ? t278969 : get(get(self, NM(159), SITE(184766)), NM(3614), SITE(184767)); }); !truthy(t278971) ? t278971 : Value((!truthy(get(self, NM(118), SITE(184768))) || ({ Value t278970 = get(self, NM(4), SITE(184769)); !equal(t278970, get(get(self, NM(159), SITE(184770)), NM(3614), SITE(184771))); }))); }))) {
{
(void)({ const Value t278972 = get(get(self, NM(159), SITE(184772)), NM(3614), SITE(184773)); set(self, NM(4), t278972, SITE(184774)); t278972; });
(void)({ const Value t278973 = global(NM(1151), SITE(184775)); set(self, NM(2659), t278973, SITE(184776)); t278973; });
(void)({ const Value t278974 = null; set(self, NM(118), t278974, SITE(184777)); t278974; });
(void)({ const Value t278975 = self; invoke(t278975, NM(333), SITE(184778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 176787
Value w21396(const Call& c) { Globals& G = *now_; (void)c;     Value p_112525 = c[0]; Value w_112526 = c[1]; Value h4_112527 = c[2]; 
(void)({ const Value t280029[] = {p_112525, w_112526, h4_112527, TX(17889), TX(17967)}; call(G.night10_5856, undefined, t280029, uint32_t(5)); });
(void)({ const Value t280030[] = {p_112525, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5903, undefined, t280030, uint32_t(4)); });
(void)({ const Value t280031[] = {p_112525, w_112526, Value(0.7)}; call(G.hills4_5901, undefined, t280031, uint32_t(3)); });
(void)({ const Value t280032[] = {p_112525, w_112526, Value(0.6)}; call(G.trees2_5902, undefined, t280032, uint32_t(3)); });
(void)({ const Value t280033 = p_112525; ({ const Value t280034[] = {Value((-0.1)), Value(0.2), add(w_112526, Value(0.2)), Value(0.46), TX(17550), Value(0.0)}; invoke(t280033, NM(157), SITE(185336), t280034, uint32_t(6)); }); });
(void)({ const Value t280035[] = {p_112525, w_112526, Value(0.22), TX(17968), TX(17969), Value(50.0)}; call(G.grass2_5900, undefined, t280035, uint32_t(6)); });
(void)({ const Value t280036[] = {p_112525, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(904), {Value(1.0)})}; call(G.tower5_5912, undefined, t280036, uint32_t(5)); });
(void)({ const Value t280037 = p_112525; ({ const Value t280038[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1730), Value(0.07)}; invoke(t280037, NM(284), SITE(185337), t280038, uint32_t(3)); }); });
(void)({ const Value t280039 = p_112525; ({ const Value t280040[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1730), Value(0.07)}; invoke(t280039, NM(284), SITE(185338), t280040, uint32_t(3)); }); });
(void)({ const Value t280041 = p_112525; ({ const Value t280042[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(311), G.INK22_5892, Value(0.04)}; invoke(t280041, NM(157), SITE(185339), t280042, uint32_t(7)); }); });
(void)({ const Value t280043 = p_112525; ({ const Value t280044[] = {TX(17970), Value(3.5), Value(2.66), Value(0.12), TX(4243), TX(13), Value(600.0)}; invoke(t280043, NM(152), SITE(185340), t280044, uint32_t(7)); }); });
(void)({ const Value t280045 = p_112525; ({ const Value t280046[] = {TX(17971), Value(4.25), Value(2.1), Value(0.52), TX(17972), TX(11), Value(600.0)}; invoke(t280045, NM(152), SITE(185341), t280046, uint32_t(7)); }); });
return undefined;
}
// ramp 176976
Value w21425(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4804), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w21426, "back", 3, {}, 2)), Value(function(w21427, "live", 3, {}, 2)), Value(function(w21428, "over", 1, {}, 2))});
}
// dawn 177202
Value w21467(const Call& c) { (void)c;      
return f6357(0.0);
}
// at15 177350
Value f21490(Value i_112752, Value back5_112748) { Globals& G = *now_; 
return ({ const Value t280821[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_112748, SITE(185664)), Value(1.0), 1) ? (num(i_112752) / (num(lengthOf(back5_112748, SITE(185663))) - 1.0)) : 0.5))}; call(G.mix39_5894, undefined, t280821, uint32_t(3)); });
}
// carlanear 177546
Value w21518(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112851 = c[0]; 
return ({ const Value t280998[] = {Value(2.0), Value(0.0), Value(function(w21519, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4805), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4804), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w21521, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t280998, uint32_t(4)); });
}
// function 177546
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value p_112852 = c[0]; Value w_112853 = c[1]; Value h4_112854 = c[2]; 
(void)({ const Value t280999[] = {p_112852, w_112853, h4_112854, made(SHAPE(2778), {Value(0.36)})}; call(G.FAR13_5943, undefined, t280999, uint32_t(4)); });
(void)({ const Value t281000[] = {p_112852, Value(1.5), Value((num(h4_112854) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5903, undefined, t281000, uint32_t(5)); });
(void)({ const Value t281001 = p_112852; ({ const Value t281002[] = {Value(1.2), Value(((num(h4_112854) * 0.36) - 0.24)), Value(function(w21520, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t281001, NM(457), SITE(185755), t281002, uint32_t(5)); }); });
return undefined;
}
// hughnear 177704
Value w21554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112963 = c[0]; 
return ({ const Value t281288[] = {Value(1.8), Value(0.0), Value(function(w21555, "", 4, {}, 2)), made(SHAPE(2912), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4482), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w21556, "live", 3, {}, 2)), Value(function(w21560, "over", 1, {}, 2))})}; call(G.FLAT3_5935, undefined, t281288, uint32_t(4)); });
}
// function 177779
Value w21571(const Call& c) { Globals& G = *now_; (void)c;     Value p_113011 = c[0]; Value w_113012 = c[1]; Value h4_113013 = c[2]; 
(void)({ const Value t281426 = p_113011; ({ const Value t281427[] = {Value((-0.1)), Value((-0.1)), add(w_113012, Value(0.2)), add(h4_113013, Value(0.2)), TX(18009), Value(0.0)}; invoke(t281426, NM(157), SITE(185952), t281427, uint32_t(6)); }); });
(void)({ const Value t281428 = p_113011; ({ const Value t281429[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_113013, Value(0.2)), ({ const Value t281430 = p_113011; ({ const Value t281431[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18018)}), listed({Value(1.0), TX(18019)})}; invoke(t281430, NM(265), SITE(185953), t281431, uint32_t(6)); }); }), G.INK22_5892, Value(0.0), Value(0.003)}; invoke(t281428, NM(157), SITE(185954), t281429, uint32_t(8)); }); });
{ double i_113014 = 0.0;
for (; (i_113014 < 5.0); (i_113014 = (i_113014 + 1.0))) {
(void)({ const Value t281433 = p_113011; ({ const Value t281434[] = {listed({listed({Value((-0.1)), Value(((i_113014 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_113014 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_113014 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_113014 * 0.16) - 0.02))})}), (truthy(Jmod(i_113014, 2.0)) ? TX(4558) : TX(4314)), Value(0.0)}; invoke(t281433, NM(253), SITE(185955), t281434, uint32_t(3)); }); });
} }
return undefined;
}
// towerclock 178235
Value w21666(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113313 = c[0]; 
return ({ const Value t282123[] = {Value(1.7), Value(0.0), Value(function(w21667, "", 3, {}, 2)), made(SHAPE(2912), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4671), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4486), Value((-8.0)), Value(0.5)})}), Value(function(w21668, "live", 3, {}, 2)), Value(function(w21669, "over", 1, {}, 2))})}; call(G.FLAT3_5935, undefined, t282123, uint32_t(4)); });
}
// draw 179091
Value w21802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_113598 = c[0]; 
Value y_113599 = (truthy(stay_113598) ? ({ Value t283316; t283316 = ({ const Value t283319 = ({ const Value t283317 = get(self, NM(349), SITE(187476)); ({ const Value t283318[] = {TX(18397)}; invoke(t283317, NM(2436), SITE(187477), t283318, uint32_t(1)); }); }); if (t283319.none()) goto L283315; get(t283319, NM(2437), SITE(187478)); }); L283315: t283316; }) : Value(0.0));
(void)({ const Value t283320 = Value(array()); set(self, NM(75), t283320, SITE(187479)); t283320; });
Value s2_113600 = get(self, NM(78), SITE(187480));
Value p_113601 = undefined;
if (!truthy(s2_113600)) {
{
(void)({ const Value t283321 = null; set(self, NM(1549), t283321, SITE(187481)); t283321; });
(void)({ const Value t283322 = get(self, NM(387), SITE(187482)); invoke(t283322, NM(973), SITE(187483), nullptr, uint32_t(0)); });
(void)({ const Value t283323 = get(get(self, NM(349), SITE(187484)), NM(18), SITE(187485)); ({ const Value t283324[] = {TX(1239)}; invoke(t283323, NM(2442), SITE(187486), t283324, uint32_t(1)); }); });
(void)({ const Value t283325 = get(get(self, NM(349), SITE(187487)), NM(18), SITE(187488)); ({ const Value t283326[] = {TX(18398)}; invoke(t283325, NM(240), SITE(187489), t283326, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4135), SITE(187490)), NM(112), SITE(187491)), NM(1930), SITE(187492)))) {
(void)({ const Value t283327 = get(self, NM(349), SITE(187493)); ({ const Value t283328[] = {get(get(self, NM(4135), SITE(187494)), NM(112), SITE(187495))}; invoke(t283327, NM(4145), SITE(187496), t283328, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(538), SITE(187497)), NM(131), SITE(187498)))) {
(void)({ const Value t283329 = get(self, NM(349), SITE(187499)); ({ const Value t283330[] = {get(get(self, NM(538), SITE(187500)), NM(112), SITE(187501))}; invoke(t283329, NM(2414), SITE(187502), t283330, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t283331 = get(get(self, NM(349), SITE(187503)), NM(18), SITE(187504)); ({ const Value t283332[] = {TX(18398)}; invoke(t283331, NM(2442), SITE(187505), t283332, uint32_t(1)); }); });
{
Value v_113603 = ({ const Value t283334 = ({ Arr* t283333 = array(2); t283333->push(s2_113600); spread(t283333, get(self, NM(54), SITE(187506))); const Value t283333r = call(G.view9_7340, undefined, t283333->a, uint32_t(t283333->n)); keep(t283333); t283333r; }); set(self, NM(187), t283334, SITE(187507)); t283334; });
if (!equal(get(v_113603, NM(2031), SITE(187508)), TX(3398))) {
(void)({ const Value t283335 = null; set(self, NM(2130), t283335, SITE(187509)); t283335; });
}
(void)(p_113601 = ({ const Value t283338 = ({ const Value t283337 = element(self, ({ Value t283336 = made(SHAPE(2950), {TX(3417), TX(3702), TX(3398), TX(607), TX(2831), TX(14401), TX(3701), TX(754)}); element(t283336, get(v_113603, NM(2031), SITE(187510))); })); truthy(t283337) ? t283337 : get(self, NM(137), SITE(187511)); }); ({ const Value t283339[] = {self, v_113603}; invoke(t283338, NM(236), SITE(187512), t283339, uint32_t(2)); }); }));
}
Value word4_113602 = (truthy(get(self, NM(1549), SITE(187514))) ? glue({TX(18399), ({ const Value t283340[] = {get(self, NM(1549), SITE(187513))}; call(G.h3_5968, undefined, t283340, uint32_t(1)); }), TX(2733)}) : TX(2));
(void)({ const Value t283341 = null; set(self, NM(1549), t283341, SITE(187515)); t283341; });
(void)({ Value t283349 = get(self, NM(349), SITE(187530)); ({ const Value t283348 = glue({TX(18400), (truthy(get(p_113601, NM(576), SITE(187516))) ? TX(2) : TX(3417)), TX(4876), (truthy(get(p_113601, NM(576), SITE(187520))) ? glue({TX(18401), ({ const Value t283342 = global(NM(2666), SITE(187517)); ({ const Value t283343[] = {get(p_113601, NM(576), SITE(187518))}; invoke(t283342, NM(2667), SITE(187519), t283343, uint32_t(1)); }); }), TX(18402)}) : TX(2)), TX(4855), (truthy(get(p_113601, NM(1371), SITE(187523))) ? glue({TX(18403), ({ const Value t283344[] = {get(p_113601, NM(2015), SITE(187521))}; call(G.h3_5968, undefined, t283344, uint32_t(1)); }), TX(18404)}) : ({ const Value t283345[] = {get(p_113601, NM(2015), SITE(187522))}; call(G.h3_5968, undefined, t283345, uint32_t(1)); })), (truthy(get(p_113601, NM(1550), SITE(187525))) ? glue({TX(18359), ({ const Value t283346[] = {get(p_113601, NM(1550), SITE(187524))}; call(G.h3_5968, undefined, t283346, uint32_t(1)); }), TX(18346)}) : TX(2)), TX(2731), (truthy(s2_113600) ? ({ const Value t283347 = self; invoke(t283347, NM(2095), SITE(187526), nullptr, uint32_t(0)); }) : TX(2)), TX(18405), word4_113602, get(p_113601, NM(6), SITE(187527)), TX(18406), (truthy(get(p_113601, NM(208), SITE(187529))) ? glue({TX(18407), get(p_113601, NM(208), SITE(187528)), TX(2778)}) : TX(2))}); set(t283349, NM(82), t283348, SITE(187531)); t283348; }); });
{
Value t_113604 = ({ const Value t283350 = get(self, NM(349), SITE(187532)); ({ const Value t283351[] = {TX(18408)}; invoke(t283350, NM(2436), SITE(187533), t283351, uint32_t(1)); }); });
if (truthy(t_113604)) {
{
(void)({ const Value t283352 = t_113604; ({ const Value t283353[] = {get(get(self, NM(1806), SITE(187534)), NM(112), SITE(187535))}; invoke(t283352, NM(2529), SITE(187536), t283353, uint32_t(1)); }); });
(void)({ const Value t283354 = get(self, NM(1806), SITE(187537)); ({ const Value t283355[] = {Value(true)}; invoke(t283354, NM(1888), SITE(187538), t283355, uint32_t(1)); }); });
}
}
}
{
Value t_113605 = ({ const Value t283356 = get(self, NM(349), SITE(187539)); ({ const Value t283357[] = {TX(18409)}; invoke(t283356, NM(2436), SITE(187540), t283357, uint32_t(1)); }); });
if (truthy(t_113605)) {
(void)({ const Value t283358 = t_113605; ({ const Value t283359[] = {get(get(self, NM(76), SITE(187541)), NM(112), SITE(187542))}; invoke(t283358, NM(2529), SITE(187543), t283359, uint32_t(1)); }); });
}
}
{
Value t_113606 = ({ const Value t283360 = get(self, NM(349), SITE(187544)); ({ const Value t283361[] = {TX(18410)}; invoke(t283360, NM(2436), SITE(187545), t283361, uint32_t(1)); }); });
if (truthy(t_113606)) {
(void)({ const Value t283362 = t_113606; ({ const Value t283363[] = {get(get(self, NM(979), SITE(187546)), NM(112), SITE(187547))}; invoke(t283362, NM(2529), SITE(187548), t283363, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t283364 = equal(element(get(self, NM(54), SITE(187549)), 0.0), TX(2975)); !t283364 ? Value(t283364) : get(s2_113600, NM(2060), SITE(187550)); }))) {
{
Value g_113607 = ({ const Value t283365 = G.tale_5296; ({ const Value t283366[] = {s2_113600}; invoke(t283365, NM(2064), SITE(187551), t283366, uint32_t(1)); }); });
if (truthy(g_113607)) {
(void)({ const Value t283367 = get(self, NM(2408), SITE(187552)); ({ const Value t283368[] = {made(SHAPE(525), {g_113607})}; invoke(t283367, NM(2285), SITE(187553), t283368, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2408), SITE(187554)), NM(131), SITE(187555)))) {
(void)({ const Value t283369 = get(self, NM(349), SITE(187556)); ({ const Value t283370[] = {get(get(self, NM(2408), SITE(187557)), NM(112), SITE(187558))}; invoke(t283369, NM(2414), SITE(187559), t283370, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(538), SITE(187560)), NM(131), SITE(187561)))) {
(void)({ const Value t283371 = get(self, NM(349), SITE(187562)); ({ const Value t283372[] = {get(get(self, NM(538), SITE(187563)), NM(112), SITE(187564))}; invoke(t283371, NM(2414), SITE(187565), t283372, uint32_t(1)); }); });
}
if (truthy(get(p_113601, NM(387), SITE(187566)))) {
(void)({ const Value t283375 = ({ const Value t283373 = get(self, NM(349), SITE(187567)); ({ const Value t283374[] = {TX(18411)}; invoke(t283373, NM(2436), SITE(187568), t283374, uint32_t(1)); }); }); ({ const Value t283376[] = {get(get(self, NM(387), SITE(187569)), NM(112), SITE(187570))}; invoke(t283375, NM(1361), SITE(187571), t283376, uint32_t(1)); }); });
} else {
(void)({ const Value t283377 = get(self, NM(387), SITE(187572)); invoke(t283377, NM(973), SITE(187573), nullptr, uint32_t(0)); });
}
(void)({ const Value t283378 = get(get(self, NM(349), SITE(187574)), NM(18), SITE(187575)); ({ const Value t283379[] = {TX(1239), Value(!!truthy(get(p_113601, NM(387), SITE(187576))))}; invoke(t283378, NM(19), SITE(187577), t283379, uint32_t(2)); }); });
(void)({ Value t283384 = ({ const Value t283381 = get(self, NM(349), SITE(187578)); ({ const Value t283382[] = {TX(18397)}; invoke(t283381, NM(2436), SITE(187579), t283382, uint32_t(1)); }); }); ({ const Value t283383 = ({ const Value t283380 = y_113599; truthy(t283380) ? t283380 : Value(0.0); }); set(t283384, NM(2437), t283383, SITE(187580)); t283383; }); });
(void)({ const Value t283385 = self; invoke(t283385, NM(3944), SITE(187581), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(525), SITE(187582)))) {
(void)({ const Value t283386 = self; invoke(t283386, NM(932), SITE(187583), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 179223
Value w21835(const Call& c) { Globals& G = *now_; (void)c;     const Value t283601 = listOf(c[0]); Value a2_113681 = element(t283601, 0.0); Value b_113682 = element(t283601, 1.0); 
return glue({TX(14536), ({ const Value t283602[] = {a2_113681}; call(G.h3_5968, undefined, t283602, uint32_t(1)); }), TX(14043), ({ const Value t283603[] = {b_113682}; call(G.h3_5968, undefined, t283603, uint32_t(1)); }), TX(18460)});
}
// function 179362
Value w21903(const Call& c) { (void)c;     Value l_113844 = c[0]; 
return Value(equal(get(l_113844, NM(1060), SITE(188348)), TX(3108)));
}
// function 179393
Value w21930(const Call& c) { (void)c;     Value c2_113896 = c[0]; 
return Value(equal(element(get(c2_113896, NM(962), SITE(188507)), 0.0), TX(719)));
}
// function 179404
Value w21936(const Call& c) { (void)c;     Value g_113906 = c[0]; 
return get(g_113906, NM(2029), SITE(188589));
}
// down4 180874
Value w22104(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285454 = true; set(G.S36_6008, NM(1785), Value(t285454), SITE(189614)); t285454; });
if (truthy(({ const Value t285456 = ({ const Value t285455 = get(G.S36_6008, NM(1812), SITE(189615)); !truthy(t285455) ? t285455 : Value(equal(get(get(G.host3_5989, NM(979), SITE(189616)), NM(38), SITE(189617)), Value(0.0))); }); !truthy(t285456) ? t285456 : Value(!truthy(get(get(G.host3_5989, NM(979), SITE(189618)), NM(2454), SITE(189619)))); }))) {
return (truthy(({ const Value t285459[] = {get(G.host3_5989, NM(979), SITE(189622))}; call(G.noBack_6160, undefined, t285459, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5989, NM(979), SITE(189620)), NM(1904), SITE(189621)), Value(5.0), 0) ? ({ const Value t285457[] = {Value(true)}; call(G.walk5_6158, undefined, t285457, uint32_t(1)); }) : ({ const Value t285458[] = {TX(18751), TX(5046), Value(1500.0)}; call(G.say4_7485, undefined, t285458, uint32_t(3)); })));
}
(void)({ const Value t285460 = G.host3_5989; ({ const Value t285461[] = {TX(4969), made(SHAPE(67), {Value((-1.0))})}; invoke(t285460, NM(2386), SITE(189623), t285461, uint32_t(2)); }); });
return undefined;
}
// function 181296
Value w22180(const Call& c) { (void)c;     Value c2_114192 = c[0]; 
return glue({TX(14018), ({ const Value t285761 = c2_114192; ({ const Value t285762[] = {Value(0.0)}; invoke(t285761, NM(171), SITE(189932), t285762, uint32_t(1)); }); }), TX(1488)});
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w148, "germanykit.js:13 beam"},
{(const void*)w171, "germanykit.js:50 function"},
{(const void*)f193, "waterface.js:31 lake"},
{(const void*)w255, "alpsview.js:14 function"},
{(const void*)w385, "road.js:166 function"},
{(const void*)w386, "road.js:166 function"},
{(const void*)f387, "road.js:166 set8"},
{(const void*)f491, "loads.js:30 strap"},
{(const void*)w532, "roadcars.js:75 function"},
{(const void*)f549, "roadcars.js:148 over4"},
{(const void*)w628, "figure.js:206 can"},
{(const void*)w680, "figure.js:212 cuffs"},
{(const void*)w706, "figure.js:215 baby"},
{(const void*)f733, "fauna.js:185 locks2"},
{(const void*)w741, "fauna.js:195 function"},
{(const void*)w948, "restplace.js:46 function"},
{(const void*)w1015, "stationlocal.js:70 function"},
{(const void*)g1282, "stationwild.js:56 function"}, {(const void*)w1282, "stationwild.js:56 function"},
{(const void*)g1370, "stationrest.js:62 function"}, {(const void*)w1370, "stationrest.js:62 function"},
{(const void*)f1476, "stationmoon.js:11 B13"},
{(const void*)w1595, "africabeasts.js:106 function"},
{(const void*)w1623, "carforms.js:385 function"},
{(const void*)w1866, "shopwrecks.js:31 function"},
{(const void*)f1976, "roadpaint.js:66 rim1"}, {(const void*)w1976, "roadpaint.js:66 rim1"},
{(const void*)f1989, "roadpaint.js:73 filled2"},
{(const void*)f2040, "light.js:107 up6"},
{(const void*)f2129, "roadview.js:401 sideStreets"},
{(const void*)w2160, "roadview.js:444 function"},
{(const void*)w2283, "roadview.js:687 function"},
{(const void*)f2296, "roadview.js:702 run9"},
{(const void*)w2577, "nevadaview.js:132 function"},
{(const void*)f2744, "africahouses.js:29 tank2"},
{(const void*)f2752, "africalittles.js:8 r"}, {(const void*)w2752, "africalittles.js:8 r"},
{(const void*)f2845, "asiaview.js:89 hi"},
{(const void*)f2849, "asiaview.js:93 at15"},
{(const void*)f2887, "asiaview.js:150 r"},
{(const void*)w2901, "asiaview.js:170 function"},
{(const void*)f3090, "floridaplaces.js:50 ring7"},
{(const void*)f3117, "floridaplaces.js:112 callehouse"}, {(const void*)w3117, "floridaplaces.js:112 callehouse"},
{(const void*)w3245, "mooncity.js:108 function"},
{(const void*)w3256, "mooncity.js:111 function"},
{(const void*)w3311, "mooncity.js:178 function"},
{(const void*)w3382, "moonsky.js:16 function"},
{(const void*)w3423, "moonlockview.js:89 function"},
{(const void*)f3460, "moonrest.js:30 canopy"}, {(const void*)w3460, "moonrest.js:30 canopy"},
{(const void*)f3462, "moonrest.js:31 leg3"},
{(const void*)w3491, "dreamview.js:78 function"},
{(const void*)f3537, "japankit.js:156 till2"},
{(const void*)w3540, "japankit.js:158 function"},
{(const void*)w3570, "japantokyo.js:51 function"},
{(const void*)w3571, "japantokyo.js:51 function"},
{(const void*)w3689, "japantowns.js:16 function"},
{(const void*)f3807, "coarse.js:44 towers2"},
{(const void*)w3821, "coarse.js:58 function"},
{(const void*)f3848, "gorge.js:37 dress6"},
{(const void*)w3851, "gorge.js:47 function"},
{(const void*)f3860, "gorge.js:62 things16"},
{(const void*)f3956, "earth.js:82 tone3"},
{(const void*)f4033, "gallery.js:7 bank5"},
{(const void*)w4178, "mend.js:12 look"},
{(const void*)f4251, "form3.js:19 solid3"},
{(const void*)f4269, "form3.js:68 clear2"},
{(const void*)f4380, "form3.js:177 round14"},
{(const void*)f4425, "houses.js:32 at15"}, {(const void*)w4425, "houses.js:32 at15"},
{(const void*)w4465, "lineup.js:42 function"},
{(const void*)f4597, "tokyo.js:31 deck2"},
{(const void*)f4639, "wetland.js:10 any2"},
{(const void*)f4691, "skin.js:30 fade"},
{(const void*)w4832, "solid.js:94 function"},
{(const void*)w4845, "solid.js:104 function"},
{(const void*)f4867, "solid.js:134 metal"},
{(const void*)f4952, "traffic.js:522 fend"},
{(const void*)f4967, "tells.js:9 burn"},
{(const void*)w5142, "radio.js:24 function"},
{(const void*)f5230, "builder.js:34 start3"},
{(const void*)w5264, "builder.js:69 ok"},
{(const void*)f5286, "story.js:545 begin4"}, {(const void*)w5286, "story.js:545 begin4"},
{(const void*)w5442, "career.js:699 function"},
{(const void*)f5472, "career.js:757 n3"},
{(const void*)f5500, "career.js:853 story"},
{(const void*)w5691, "shopunder.js:33 function"},
{(const void*)w5740, "shopollie.js:70 function"},
{(const void*)w5837, "shophome.js:48 function"},
{(const void*)w5872, "shophome.js:64 function"},
{(const void*)f6084, "shopshed.js:300 filmOf"},
{(const void*)w6162, "shopacts.js:76 function"},
{(const void*)w6172, "shopacts.js:91 function"},
{(const void*)f6229, "shopvoice.js:78 go4"},
{(const void*)w6274, "shopdeal.js:114 function"},
{(const void*)w6295, "shopbig.js:34 function"},
{(const void*)w6415, "main.js:422 function"},
{(const void*)f6450, "main.js:663 greetings"},
{(const void*)w6527, "draw.js:110 function"},
{(const void*)w6539, "draw.js:128 function"},
{(const void*)w6559, "draw.js:189 byKey"},
{(const void*)w6596, "draw.js:245 function"},
{(const void*)w6641, "draw.js:314 function"},
{(const void*)w6695, "dials2.js:48 live"},
{(const void*)w6797, "dials2.js:323 function"},
{(const void*)w6845, "dials2.js:426 function"},
{(const void*)w6882, "dials.js:57 seg"},
{(const void*)w6888, "dials.js:72 dots"},
{(const void*)w7094, "dials.js:427 cell"},
{(const void*)w7151, "dials.js:551 function"},
{(const void*)w7429, "motion.js:106 fields"},
{(const void*)w7548, "form.js:38 lineTo"},
{(const void*)w7625, "germanyview.js:82 wake"},
{(const void*)w7743, "slabs.js:32 slabTop"},
{(const void*)w7814, "germanystation.js:45 function"},
{(const void*)f7866, "alpsview.js:41 q2"},
{(const void*)w7955, "alpsview.js:162 forester"},
{(const void*)w8102, "germanyland.js:66 has"},
{(const void*)w8162, "germanyregions.js:58 species"},
{(const void*)w8165, "germanylittles.js:4 warm3"},
{(const void*)w8278, "meadow.js:29 mown"},
{(const void*)w8347, "roadcars.js:80 skis"},
{(const void*)w8470, "roadclose.js:55 function"},
{(const void*)w8502, "roadsolid.js:50 lean"},
{(const void*)w8528, "roadroom.js:49 list"},
{(const void*)w8565, "roadhand.js:52 function"},
{(const void*)w8689, "figure.js:17 call"},
{(const void*)w8715, "figure.js:44 sitsip"},
{(const void*)w8902, "roadside.js:77 open"},
{(const void*)w8944, "moonsuit.js:16 DRESS"},
{(const void*)w8962, "stationroom.js:24 function"},
{(const void*)w9011, "stationkinds.js:97 bait"},
{(const void*)w9039, "roadstop.js:89 roomOf"},
{(const void*)w9050, "roadstop.js:110 constructor"},
{(const void*)w9083, "roadstop.js:164 function"},
{(const void*)g9109, "stationlocal.js:8 function"}, {(const void*)w9109, "stationlocal.js:8 function"},
{(const void*)w9114, "stationlocal.js:11 function"},
{(const void*)g9287, "stationlife.js:52 out"}, {(const void*)w9287, "stationlife.js:52 out"},
{(const void*)w9353, "stationlife.js:142 trip"},
{(const void*)w9387, "stationlife.js:178 function"},
{(const void*)w9410, "stationlife.js:205 inside"},
{(const void*)w9503, "stationlife.js:267 water"},
{(const void*)w9520, "roadsky.js:51 pieces"},
{(const void*)w9546, "roadherd.js:17 function"},
{(const void*)w9554, "roadherd.js:37 herd"},
{(const void*)w9619, "paint.js:104 other"},
{(const void*)w9665, "carart.js:1320 function"},
{(const void*)w9688, "carart.js:1336 vivid"},
{(const void*)w9715, "shopwrecks.js:1 pen"},
{(const void*)w9812, "roadage.js:74 h4"},
{(const void*)f9836, "roadage.js:92 lanes2"},
{(const void*)w9899, "cloudpaint.js:63 skin"},
{(const void*)g9974, "clouds.js:143 relight"}, {(const void*)w9974, "clouds.js:143 relight"},
{(const void*)w9979, "clouds.js:157 paper"},
{(const void*)w10035, "wild.js:15 when"},
{(const void*)w10073, "wild.js:83 P15"},
{(const void*)w10090, "wild.js:112 breath"},
{(const void*)w10144, "weatherview.js:78 function"},
{(const void*)f10148, "weatherview.js:83 some2"}, {(const void*)w10148, "weatherview.js:83 some2"},
{(const void*)w10318, "shopwrecks.js:83 plan"},
{(const void*)w10332, "shopwrecks.js:107 key"},
{(const void*)w10393, "light.js:17 lab"},
{(const void*)w10417, "light.js:160 constructor"},
{(const void*)w10429, "stills.js:12 kept4"},
{(const void*)w10486, "roadview.js:149 branches"},
{(const void*)w10506, "roadview.js:175 poly"},
{(const void*)w10554, "alpssights.js:65 function"},
{(const void*)w10690, "alpsregions.js:5 summer"},
{(const void*)w10735, "alpslittles.js:36 wineyard"},
{(const void*)w10775, "alps.js:21 snow"},
{(const void*)w10898, "nevadaview.js:250 cowboy"},
{(const void*)w10991, "nevadaland.js:28 jeffrey"},
{(const void*)w11072, "nevadacanyon.js:29 share3"},
{(const void*)w11101, "nevadasights.js:17 beds"},
{(const void*)w11117, "nevadasights.js:31 ironflower"},
{(const void*)w11353, "nevadalittles.js:141 haultruck"},
{(const void*)w11386, "nevadalittles.js:184 gasruin"},
{(const void*)w11405, "nevadacity.js:14 function"},
{(const void*)w11420, "nevadacity.js:56 canalpalace"},
{(const void*)w11428, "nevadacity.js:77 neonyard"},
{(const void*)w11479, "africaplants.js:5 lobe"},
{(const void*)w11486, "africaplants.js:14 function"},
{(const void*)w11493, "africaplants.js:19 gum"},
{(const void*)w11510, "africaplants.js:31 bare2"},
{(const void*)w11544, "africahouses.js:39 P25"},
{(const void*)w11637, "africalittles.js:81 handcart"},
{(const void*)w11699, "africaview.js:45 function"},
{(const void*)w11801, "africamarket.js:17 function"},
{(const void*)w11804, "africamarket.js:19 function"},
{(const void*)w11852, "africamarket.js:81 loading"},
{(const void*)w11906, "asiaview.js:61 banana"},
{(const void*)w11940, "asiaview.js:213 lampRow"},
{(const void*)w11943, "asiaview.js:222 pagoda"},
{(const void*)w11957, "asiaview.js:262 function"},
{(const void*)w11978, "asiaview.js:301 cranes"},
{(const void*)w12000, "asiaview.js:333 pupils"},
{(const void*)w12104, "asiaplaces.js:193 function"},
{(const void*)w12148, "asiaplaces.js:245 scooterpark"},
{(const void*)w12325, "africa.js:89 dry"},
{(const void*)w12345, "africa.js:166 species"},
{(const void*)w12399, "asiabazaar.js:54 stalls"},
{(const void*)w12407, "asiabazaar.js:61 tree2"},
{(const void*)w12426, "asia.js:5 fair"},
{(const void*)w12446, "asia.js:34 in"},
{(const void*)w12462, "asia.js:79 species"},
{(const void*)w12520, "floridaview.js:133 condo"},
{(const void*)w12653, "floridaview.js:293 function"},
{(const void*)w12695, "floridaplaces.js:40 springs"},
{(const void*)f12759, "floridaplaces.js:206 w"},
{(const void*)w12839, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12910, "florida.js:50 species"},
{(const void*)w13121, "moontown.js:101 crates"},
{(const void*)w13174, "mooncity.js:86 KIOSK"},
{(const void*)w13350, "dreamview.js:54 pieces"},
{(const void*)w13481, "japankit.js:89 sugi"},
{(const void*)w13527, "japantokyo.js:21 function"},
{(const void*)w13553, "japantokyo.js:154 function"},
{(const void*)w13563, "japantokyo.js:163 villa"},
{(const void*)w13608, "japanplaces.js:29 greenhouses"},
{(const void*)w13626, "japanplaces.js:41 waterfall"},
{(const void*)w13675, "japanplaces.js:94 tetra"},
{(const void*)w13699, "japanlittles.js:26 step3"},
{(const void*)w13825, "japancars.js:36 pumpAt"},
{(const void*)w13939, "stamps.js:32 noon2"},
{(const void*)w13941, "stamps.js:34 again"},
{(const void*)f14045, "roofs.js:68 g"},
{(const void*)w14145, "sites.js:24 wall"},
{(const void*)w14223, "sites.js:135 cones"},
{(const void*)w14233, "sites.js:141 function"},
{(const void*)w14411, "moon.js:51 function"},
{(const void*)w14416, "moon.js:56 function"},
{(const void*)w14423, "moon.js:67 field"},
{(const void*)w14438, "moon.js:74 function"},
{(const void*)w14467, "moon.js:108 own"},
{(const void*)w14690, "form3.js:170 apartX"},
{(const void*)w14722, "meet.js:1 steam"},
{(const void*)w14731, "lineup.js:28 go"},
{(const void*)w14741, "loose.js:5 between3"},
{(const void*)w14742, "loose.js:23 aside2"},
{(const void*)w14762, "cast.js:18 step"},
{(const void*)w14777, "lines.js:15 quad"},
{(const void*)w14787, "skyline.js:8 florida"},
{(const void*)w14797, "wetland.js:8 levelOf"},
{(const void*)w14837, "scene.js:70 laid"},
{(const void*)w14912, "scene.js:188 function"},
{(const void*)f14940, "scene.js:206 W9"},
{(const void*)w14982, "scene.js:245 function"},
{(const void*)w15036, "scene.js:291 RGN"},
{(const void*)w15214, "skin.js:6 function"},
{(const void*)w15344, "traffic.js:251 nose"},
{(const void*)w15436, "traffic.js:407 nose"},
{(const void*)w15536, "traffic.js:574 first"},
{(const void*)w15569, "traffic.js:631 moonface"},
{(const void*)w15664, "eight.js:362 function"},
{(const void*)w15665, "eight.js:375 draw"},
{(const void*)w15719, "young.js:19 paint2"},
{(const void*)w15828, "street.js:73 front"},
{(const void*)w15835, "street.js:145 bonnet"},
{(const void*)f15855, "street.js:318 p"},
{(const void*)w15886, "icons.js:5 sec3"},
{(const void*)w15909, "icons.js:103 dash"},
{(const void*)w15918, "icons.js:239 draw"},
{(const void*)w15973, "cars3.js:28 horn"},
{(const void*)f16004, "cars3.js:291 X"},
{(const void*)w16144, "hoods.js:77 draw"},
{(const void*)w16216, "out.js:40 function"},
{(const void*)w16288, "mirror.js:29 one"},
{(const void*)w16478, "rear.js:31 css6"},
{(const void*)w16509, "view.js:18 function"},
{(const void*)w16533, "view.js:62 function"},
{(const void*)w16675, "street.js:53 door"},
{(const void*)w16769, "cab.js:45 layers"},
{(const void*)w16817, "heat.js:6 paper"},
{(const void*)w16866, "scene.js:147 clap"},
{(const void*)w16893, "scene.js:252 has6"},
{(const void*)w16894, "scene.js:252 function"},
{(const void*)w17041, "crash.js:82 at"},
{(const void*)w17071, "ride.js:16 waits"},
{(const void*)w17177, "profile.js:5 function"},
{(const void*)w17339, "crowd.js:251 hush"},
{(const void*)w17689, "surround.js:126 function"},
{(const void*)w17691, "surround.js:129 function"},
{(const void*)w17706, "surround.js:145 function"},
{(const void*)w17815, "surround.js:286 function"},
{(const void*)w17959, "radio.js:52 build"},
{(const void*)w18016, "announcer.js:78 function"},
{(const void*)w18042, "announcer.js:99 function"},
{(const void*)w18073, "announcer.js:128 way"},
{(const void*)w18084, "stage.js:27 rolls"},
{(const void*)w18229, "venue.js:128 function"},
{(const void*)w18268, "venue.js:178 glow"},
{(const void*)w18313, "roadfeel.js:9 step"},
{(const void*)w18348, "tour.js:65 function"},
{(const void*)w18413, "tour.js:204 on13"},
{(const void*)w18454, "tilt.js:15 function"},
{(const void*)f18523, "hello.js:82 rail3"},
{(const void*)w18559, "pad.js:57 letGo"},
{(const void*)w18573, "rumble.js:17 beat3"},
{(const void*)w18597, "story.js:39 act"},
{(const void*)w18604, "story.js:55 act"},
{(const void*)w18621, "story.js:87 lines"},
{(const void*)w18671, "story.js:179 log"},
{(const void*)w18844, "story.js:483 function"},
{(const void*)w18897, "career.js:81 ride5"},
{(const void*)w18929, "career.js:202 wearOf"},
{(const void*)w18978, "career.js:287 function"},
{(const void*)w19041, "career.js:459 show"},
{(const void*)w19168, "career.js:565 work"},
{(const void*)w19205, "career.js:602 function"},
{(const void*)w19225, "career.js:633 home"},
{(const void*)w19282, "career.js:881 buildPrice"},
{(const void*)w19322, "career.js:966 function"},
{(const void*)w19456, "career.js:1064 function"},
{(const void*)w19514, "careerrun.js:103 won"},
{(const void*)w19651, "shopway.js:24 face"},
{(const void*)w19686, "shopollie.js:1 stove"},
{(const void*)w19719, "shopollie.js:37 function"},
{(const void*)w19789, "shopollie.js:126 answer"},
{(const void*)w19886, "shopdrive.js:1 LOW"},
{(const void*)w19890, "shopdrive.js:1 key"},
{(const void*)w19899, "shopdrive.js:6 mixc16"},
{(const void*)w19999, "shophome.js:93 function"},
{(const void*)w20039, "shophome.js:133 at"},
{(const void*)w20044, "shophome.js:135 function"},
{(const void*)w20051, "shophome.js:136 function"},
{(const void*)w20148, "shopshed.js:101 function"},
{(const void*)w20158, "shopshed.js:109 view"},
{(const void*)w20165, "shopshed.js:113 brought"},
{(const void*)w20170, "shopshed.js:114 play"},
{(const void*)w20181, "shopshed.js:155 function"},
{(const void*)w20293, "shoplife.js:31 function"},
{(const void*)w20376, "shoplife.js:70 seeded"},
{(const void*)w20610, "shopdeal.js:34 tread2"},
{(const void*)w20690, "shopfilm.js:26 begin"},
{(const void*)w20692, "shopfilm.js:26 go"},
{(const void*)w20767, "firstplaces.js:92 function"},
{(const void*)w21156, "weekcard.js:130 lend"},
{(const void*)w21189, "weekcard.js:150 live"},
{(const void*)f21256, "weekcard.js:193 at15"},
{(const void*)w21263, "weekcard.js:200 function"},
{(const void*)w21266, "weekcard.js:205 hold"},
{(const void*)w21396, "storyart.js:103 back"},
{(const void*)w21425, "storyart.js:120 ramp"},
{(const void*)w21467, "storyart.js:137 dawn"},
{(const void*)f21490, "storyart.js:145 at15"},
{(const void*)w21518, "storyart.js:173 carlanear"},
{(const void*)w21519, "storyart.js:173 function"},
{(const void*)w21554, "storyart.js:188 hughnear"},
{(const void*)w21571, "storyart.js:192 function"},
{(const void*)w21666, "storyart.js:227 towerclock"},
{(const void*)w21802, "careerview.js:128 draw"},
{(const void*)w21835, "careerview.js:165 function"},
{(const void*)w21903, "careerview.js:243 function"},
{(const void*)w21930, "careerview.js:258 function"},
{(const void*)w21936, "careerview.js:263 function"},
{(const void*)w22104, "main.js:291 down4"},
{(const void*)w22180, "main.js:360 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
