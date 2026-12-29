#include "game.hpp"
// of3 7536
Value f38(Value l_6914, double e_6915, Value n3_6902, Value land_6901) { 
return element(l_6914, double(i32(({ Value t370 = f37(e_6915, n3_6902, land_6901); (num(t370) * num(lengthOf(l_6914, SITE(311)))); })) | i32(0.0)));
}
// at14 9547
double f158(double b_7993, double H6_7978, double rise_7979, Value w_7975) { 
return ((b_7993 <= H6_7978) ? 0.0 : ((((b_7993 - H6_7978) / rise_7979) * num(w_7975)) / 2.0));
}
// vines 10046
Value f172(Value K_8093, Value q2_8094, Value T4_8095) { Globals& G = *now_; 
const Value t2237 = K_8093; needObject(t2237); Value c2_8096 = get(t2237, NM(110), SITE(1501)); Value L3_8097 = get(t2237, NM(154), SITE(1502)); Value css11_8098 = get(t2237, NM(198), SITE(1503)); Value mixc14_8099 = get(t2237, NM(199), SITE(1504)); const Value t2238 = T4_8095; needObject(t2238); Value m3_8100 = get(t2238, NM(200), SITE(1505)); Value X_8101 = get(t2238, NM(90), SITE(1506)); Value z_8102 = get(t2238, NM(88), SITE(1507)); Value r_8103 = get(t2238, NM(108), SITE(1508)); double doy_8104 = Jmod(num(({ Value t2239 = get(get(K_8093, NM(101), SITE(1509)), NM(327), SITE(1510)); add(t2239, Value((num(get(get(K_8093, NM(103), SITE(1511)), NM(104), SITE(1512))) / 24.0))); })), 365.0); Value leaf4_8105 = ({ const Value t2244 = ({ const Value t2241 = ({ const Value t2240[] = {Value(doy_8104)}; call(G.VINES_355, undefined, t2240, uint32_t(1)); }); ({ const Value t2242[] = {Value(double(i32((num(({ const Value t2243[] = {Value(1.0)}; call(r_8103, undefined, t2243, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2241, undefined, t2242, uint32_t(1)); }); }); ({ const Value t2245[] = {Value(function(w173, "", 2, {}, 2))}; invoke(t2244, NM(41), SITE(1513), t2245, uint32_t(1)); }); }); double n3_8106 = (14.0 + double(i32((num(({ const Value t2246[] = {Value(2.0)}; call(r_8103, undefined, t2246, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_8107 = ((doy_8104 < 118.0) || (doy_8104 > 322.0)); bool pick7_8108 = ((((doy_8104 > 262.0) && (doy_8104 < 296.0)) && less(get(get(K_8093, NM(154), SITE(1514)), NM(328), SITE(1515)), Value((-0.5)), 1)) && less(get(get(K_8093, NM(102), SITE(1516)), NM(83), SITE(1517)), Value(0.2), 0));
for (Walk t2247(listed({Value(3.0), Value(0.0)})); t2247.next();) { Value d_8111 = t2247.now();
{

(void)({ const Value t2248 = c2_8096; invoke(t2248, NM(141), SITE(1518), nullptr, uint32_t(0)); });
{ double e_8118 = 0.0;
for (; (e_8118 <= n3_8106); (e_8118 = (e_8118 + 1.0))) {
{
double a2_8119 = ((e_8118 - (n3_8106 / 2.0)) * 1.9);
(void)({ const Value t2250 = c2_8096; ({ const Value t2251[] = {f175(a2_8119, T4_8095, X_8101), Value(f174(a2_8119, T4_8095, X_8101, d_8111, m3_8100))}; invoke(t2250, NM(148), SITE(1519), t2251, uint32_t(2)); }); });
(void)({ const Value t2252 = c2_8096; ({ const Value t2253[] = {f175(a2_8119, T4_8095, X_8101), Value(({ double t2254 = f174(a2_8119, T4_8095, X_8101, d_8111, m3_8100); (t2254 - (1.9 * num(m3_8100))); }))}; invoke(t2252, NM(147), SITE(1520), t2253, uint32_t(2)); }); });
}
} }
(void)({ const Value t2257 = ({ const Value t2255 = T4_8095; ({ const Value t2256[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2255, NM(143), SITE(1521), t2256, uint32_t(1)); }); }); set(c2_8096, NM(140), t2257, SITE(1522)); t2257; });
(void)({ const double t2258 = Jmax(0.8, (0.09 * num(m3_8100))); set(c2_8096, NM(144), Value(t2258), SITE(1523)); t2258; });
(void)({ const Value t2259 = c2_8096; invoke(t2259, NM(145), SITE(1524), nullptr, uint32_t(0)); });
(void)({ const Value t2260 = c2_8096; invoke(t2260, NM(141), SITE(1525), nullptr, uint32_t(0)); });
{ double e_8120 = 0.0;
for (; (e_8120 < (n3_8106 * 2.0)); (e_8120 = (e_8120 + 1.0))) {
{
double a2_8121 = ((((e_8120 / 2.0) - (n3_8106 / 2.0)) + 0.25) * 1.9); double u_8122 = (0.16 * (num(({ const Value t2262[] = {Value(e_8120), get(q2_8094, NM(92), SITE(1526)), d_8111}; call(G.hash_29, undefined, t2262, uint32_t(3)); })) - 0.5));
(void)({ const Value t2263 = c2_8096; ({ const Value t2264[] = {f175(a2_8121, T4_8095, X_8101), Value(f174(a2_8121, T4_8095, X_8101, d_8111, m3_8100))}; invoke(t2263, NM(148), SITE(1527), t2264, uint32_t(2)); }); });
(void)({ const Value t2265 = c2_8096; ({ const Value t2266[] = {f175((a2_8121 + (u_8122 * 2.0)), T4_8095, X_8101), Value(({ double t2267 = f174(a2_8121, T4_8095, X_8101, d_8111, m3_8100); (t2267 - (0.4 * num(m3_8100))); })), f175((a2_8121 + u_8122), T4_8095, X_8101), Value(({ double t2268 = f174(a2_8121, T4_8095, X_8101, d_8111, m3_8100); (t2268 - (0.85 * num(m3_8100))); }))}; invoke(t2265, NM(329), SITE(1528), t2266, uint32_t(4)); }); });
}
} }
(void)({ const Value t2271 = ({ const Value t2269 = T4_8095; ({ const Value t2270[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2269, NM(143), SITE(1529), t2270, uint32_t(1)); }); }); set(c2_8096, NM(140), t2271, SITE(1530)); t2271; });
(void)({ const double t2272 = Jmax(0.7, (0.06 * num(m3_8100))); set(c2_8096, NM(144), Value(t2272), SITE(1531)); t2272; });
(void)({ const Value t2273 = c2_8096; invoke(t2273, NM(145), SITE(1532), nullptr, uint32_t(0)); });
(void)({ const Value t2274 = c2_8096; invoke(t2274, NM(141), SITE(1533), nullptr, uint32_t(0)); });
double a0_8114 = (((-n3_8106) / 2.0) * 1.9); double a1_8115 = ((n3_8106 / 2.0) * 1.9);
if (bare6_8107) {
{
{ double a2_8123 = a0_8114;
for (; (a2_8123 < a1_8115); (void)(a2_8123 = (a2_8123 + 0.63))) {
{
(void)({ const Value t2276 = c2_8096; ({ const Value t2277[] = {f175(a2_8123, T4_8095, X_8101), Value(({ double t2278 = f174(a2_8123, T4_8095, X_8101, d_8111, m3_8100); (t2278 - (0.8 * num(m3_8100))); }))}; invoke(t2276, NM(148), SITE(1534), t2277, uint32_t(2)); }); });
(void)({ const Value t2279 = c2_8096; ({ const Value t2280[] = {({ Value t2281 = f175(a2_8123, T4_8095, X_8101); add(t2281, Value((0.2 * num(m3_8100)))); }), Value(({ double t2282 = f174(a2_8123, T4_8095, X_8101, d_8111, m3_8100); (t2282 - (1.3 * num(m3_8100))); })), ({ Value t2284 = f175(a2_8123, T4_8095, X_8101); add(t2284, Value(((num(({ const Value t2283[] = {Value(double(i32((a2_8123 * 9.0)) | i32(0.0))), d_8111}; call(G.hash_29, undefined, t2283, uint32_t(2)); })) - 0.3) * num(m3_8100)))); }), Value(({ double t2285 = f174(a2_8123, T4_8095, X_8101, d_8111, m3_8100); (t2285 - (1.75 * num(m3_8100))); }))}; invoke(t2279, NM(329), SITE(1535), t2280, uint32_t(4)); }); });
}
} }
(void)({ const Value t2288 = ({ const Value t2286 = T4_8095; ({ const Value t2287[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2286, NM(143), SITE(1536), t2287, uint32_t(1)); }); }); set(c2_8096, NM(140), t2288, SITE(1537)); t2288; });
(void)({ const double t2289 = 0.8; set(c2_8096, NM(144), Value(t2289), SITE(1538)); t2289; });
(void)({ const Value t2290 = c2_8096; invoke(t2290, NM(145), SITE(1539), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_8124 = 0.0;
for (; (e_8124 < n3_8106); (e_8124 = (e_8124 + 1.0))) {
{
double s2_8125 = ({ double t2293 = ({ double t2292 = (num(get(q2_8094, NM(92), SITE(1540))) * 40.0); (t2292 + e_8124); }); (t2293 + (num(d_8111) * 7.0)); }); double a2_8126 = ({ double t2295 = (((e_8124 - (n3_8106 / 2.0)) + 0.5) * 1.9); (t2295 + (0.3 * (num(({ const Value t2294[] = {Value(s2_8125), Value(1.0)}; call(G.hash_29, undefined, t2294, uint32_t(2)); })) - 0.5))); }); double w_8127 = (1.12 + (0.3 * num(({ const Value t2296[] = {Value(s2_8125), Value(2.0)}; call(G.hash_29, undefined, t2296, uint32_t(2)); })))); Value X02_8128 = f175(a2_8126, T4_8095, X_8101); double Y02_8129 = f174(a2_8126, T4_8095, X_8101, d_8111, m3_8100); double up6_8130 = (1.65 + (0.35 * num(({ const Value t2297[] = {Value(s2_8125), Value(3.0)}; call(G.hash_29, undefined, t2297, uint32_t(2)); })))); double lo_8131 = (0.42 + (0.2 * num(({ const Value t2298[] = {Value(s2_8125), Value(4.0)}; call(G.hash_29, undefined, t2298, uint32_t(2)); }))));
{ double v_8132 = 0.0;
for (; (v_8132 <= 11.0); (v_8132 = (v_8132 + 1.0))) {
{
double u_8133 = ({ double t2300 = (v_8132 / 11.0); (t2300 * G.TAU9_342); }); double r4_8134 = (0.88 + (0.26 * num(({ const Value t2301[] = {Value(s2_8125), Value(Jmod(v_8132, 11.0)), Value(5.0)}; call(G.hash_29, undefined, t2301, uint32_t(3)); }))));
(void)({ const Value t2302 = c2_8096; const Value t2303 = element(t2302, (truthy(v_8132) ? TX(89) : TX(90))); ({ const Value t2304[] = {add(X02_8128, Value((((std::cos(u_8133) * w_8127) * r4_8134) * num(m3_8100)))), Value((Y02_8129 - ((((up6_8130 + lo_8131) / 2.0) + (((std::sin(u_8133) * (up6_8130 - lo_8131)) / 2.0) * r4_8134)) * num(m3_8100))))}; call(t2303, t2302, t2304, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2315 = ({ const Value t2305[] = {({ const Value t2306[] = {({ const Value t2307 = K_8093; ({ const Value t2308[] = {z_8102, ({ const Value t2309 = K_8093; ({ const Value t2310[] = {({ const Value t2311 = L3_8097; ({ const Value t2312[] = {({ const Value t2313 = leaf4_8105; ({ const Value t2314[] = {Value(function(w176, "", 1, {d_8111}, 2))}; invoke(t2313, NM(41), SITE(1541), t2314, uint32_t(1)); }); })}; invoke(t2311, NM(237), SITE(1542), t2312, uint32_t(1)); }); })}; invoke(t2309, NM(253), SITE(1543), t2310, uint32_t(1)); }); })}; invoke(t2307, NM(256), SITE(1544), t2308, uint32_t(2)); }); }), get(L3_8097, NM(63), SITE(1545)), Value((0.35 * num(get(L3_8097, NM(189), SITE(1546)))))}; call(mixc14_8099, undefined, t2306, uint32_t(3)); })}; call(css11_8098, undefined, t2305, uint32_t(1)); }); set(c2_8096, NM(49), t2315, SITE(1547)); t2315; });
(void)({ const Value t2316 = c2_8096; invoke(t2316, NM(143), SITE(1548), nullptr, uint32_t(0)); });
if (!truthy(d_8111)) {
for (Walk t2317(listed({listed({G.BLACK4_345, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2317.next();) { const Value t2318 = listOf(t2317.now()); Value w__8136 = element(t2318, 0.0); Value k_8137 = element(t2318, 1.0);
{
(void)({ const Value t2319 = c2_8096; invoke(t2319, NM(141), SITE(1549), nullptr, uint32_t(0)); });
{ double e_8138 = 0.0;
for (; (e_8138 < (n3_8106 * 4.0)); (e_8138 = (e_8138 + 1.0))) {
{
double a2_8139 = ({ double t2322 = (((e_8138 / 4.0) - (n3_8106 / 2.0)) * 1.9); (t2322 + (0.3 * num(({ const Value t2321[] = {get(q2_8094, NM(92), SITE(1550)), Value(e_8138), Value((num(k_8137) * 90.0))}; call(G.hash_29, undefined, t2321, uint32_t(3)); })))); }); double b_8140 = ({ double t2324 = (equal(w__8136, G.BLACK4_345) ? 0.55 : 0.95); (t2324 + (0.8 * num(({ const Value t2323[] = {get(q2_8094, NM(92), SITE(1551)), Value(e_8138), Value((8.0 + (num(k_8137) * 10.0)))}; call(G.hash_29, undefined, t2323, uint32_t(3)); })))); }); double s2_8141 = ((0.12 + (0.1 * num(({ const Value t2325[] = {Value(e_8138), get(q2_8094, NM(92), SITE(1552))}; call(G.hash_29, undefined, t2325, uint32_t(2)); })))) * num(m3_8100));
(void)({ const Value t2326 = c2_8096; ({ const Value t2327[] = {Value((num(f175(a2_8139, T4_8095, X_8101)) - s2_8141)), Value(({ double t2328 = f174(a2_8139, T4_8095, X_8101, d_8111, m3_8100); (t2328 - (b_8140 * num(m3_8100))); }))}; invoke(t2326, NM(148), SITE(1553), t2327, uint32_t(2)); }); });
(void)({ const Value t2329 = c2_8096; ({ const Value t2330[] = {f175(a2_8139, T4_8095, X_8101), Value((({ double t2331 = f174(a2_8139, T4_8095, X_8101, d_8111, m3_8100); (t2331 - (b_8140 * num(m3_8100))); }) - (s2_8141 * 1.2))), add(f175(a2_8139, T4_8095, X_8101), Value(s2_8141)), Value((({ double t2332 = f174(a2_8139, T4_8095, X_8101, d_8111, m3_8100); (t2332 - (b_8140 * num(m3_8100))); }) + (s2_8141 * 0.1)))}; invoke(t2329, NM(329), SITE(1554), t2330, uint32_t(4)); }); });
}
} }
(void)({ const Value t2339 = ({ const Value t2333[] = {({ const Value t2334[] = {({ const Value t2335 = K_8093; ({ const Value t2336[] = {z_8102, ({ const Value t2337 = L3_8097; ({ const Value t2338[] = {leaf4_8105}; invoke(t2337, NM(237), SITE(1555), t2338, uint32_t(1)); }); })}; invoke(t2335, NM(256), SITE(1556), t2336, uint32_t(2)); }); }), w__8136, Value(0.5)}; call(mixc14_8099, undefined, t2334, uint32_t(3)); }), Value((num(k_8137) * 1.6))}; call(css11_8098, undefined, t2333, uint32_t(2)); }); set(c2_8096, NM(140), t2339, SITE(1557)); t2339; });
(void)({ const double t2340 = Jmax(0.8, (0.05 * num(m3_8100))); set(c2_8096, NM(144), Value(t2340), SITE(1558)); t2340; });
(void)({ const Value t2341 = c2_8096; invoke(t2341, NM(145), SITE(1559), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2342 = d_8111; !truthy(t2342) ? t2342 : Value(pick7_8108); }))) {
{ double e_8142 = 0.0;
for (; (e_8142 < 3.0); (e_8142 = (e_8142 + 1.0))) {
(void)({ const Value t2344 = K_8093; ({ const Value t2345[] = {Value(({ double t2348 = ({ double t2346 = (num(X_8101) - 8.0); (t2346 + (e_8142 * 6.5)); }); (t2348 + (num(({ const Value t2347[] = {Value((4.0 + e_8142))}; call(r_8103, undefined, t2347, uint32_t(1)); })) * 2.0)); })), z_8102, ({ Obj* t2349 = object(4); copyInto(t2349, ({ const Value t2350 = K_8093; ({ const Value t2351[] = {Value(({ double t2352 = (num(get(q2_8094, NM(92), SITE(1560))) * 5.0); (t2352 + e_8142); }))}; invoke(t2350, NM(330), SITE(1561), t2351, uint32_t(1)); }); })); t2349->put(NM(95), TX(51)); t2349->put(NM(96), Value((truthy(double(i32(e_8142) & i32(1.0))) ? 1.0 : (-1.0)))); t2349->put(NM(10), ((e_8142 == 1.0) ? TX(62) : ({ 0.0; undefined; }))); Value{t2349}; })}; invoke(t2344, NM(107), SITE(1562), t2345, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// box10 13050
Value f233(double x_8632, double y_8633, double u_8634, double v_8635, Value q2_8636, double up6_8637, Value P14_8614, Value a2_8615, double b_8616, Value K_8613, Value L3_8621, Value on13_8620) { 
return ({ const Value t3507 = P14_8614; ({ const Value t3508[] = {add(a2_8615, Value(x_8632)), Value((b_8616 + y_8633)), Value(u_8634), Value(v_8635), f230(q2_8636, up6_8637, K_8613, L3_8621, on13_8620), Value(false)}; invoke(t3507, NM(212), SITE(2231), t3508, uint32_t(6)); }); });
}
// chimney3 14887
Value f250(Value form_8721, Value r_8704, Value P14_8705, Value w_8711, double H6_8715, bool behind6_8722, Value o_8702) { 
if ((!equal(form_8721, TX(150)) && less(({ const Value t3858[] = {Value(5.0)}; call(r_8704, undefined, t3858, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3859 = P14_8705; ({ const Value t3860[] = {Value((num(w_8711) * (less(({ const Value t3863[] = {Value(19.0)}; call(r_8704, undefined, t3863, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3861[] = {Value(6.0)}; call(r_8704, undefined, t3861, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3862[] = {Value(6.0)}; call(r_8704, undefined, t3862, uint32_t(1)); }))))))), Value((H6_8715 + (behind6_8722 ? (num(w_8711) * 0.2) : Jmin(2.2, (truthy(get(o_8702, NM(360), SITE(2454))) ? (num(get(o_8702, NM(360), SITE(2453))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8722 ? (2.4 + (num(w_8711) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3859, NM(212), SITE(2455), t3860, uint32_t(5)); }); });
}
return undefined;
}
// steer 19939
Value f464(Value g_9963, Value S37_9964, Value Y_9965, Value dir_9966, double b_9967, Value dt_9968, double pull2_9969, Value a2_9970, Value two6_9971, Value trailer2_9972) { Globals& G = *now_; if (missing(pull2_9969)) pull2_9969 = 0.0; if (missing(a2_9970)) a2_9970 = Value(0.0); if (missing(two6_9971)) two6_9971 = Value(false); if (missing(trailer2_9972)) trailer2_9972 = null; 
double ds_9973 = ((num(S37_9964) - num(get(g_9963, NM(575), SITE(4166)))) * num(dir_9966)); double dy_9974 = ((num(Y_9965) - num(get(g_9963, NM(207), SITE(4167)))) * num(dir_9966));
if (!((std::fabs(ds_9973) < 8.0) && (std::fabs(dy_9974) < 1.6))) {
(void)({ const Value t6194 = global(NM(2), SITE(4168)); ({ const Value t6195[] = {g_9963, made(SHAPE(74), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6194, NM(406), SITE(4169), t6195, uint32_t(2)); }); });
} else {
if (less(dt_9968, Value(0.0), 1)) {
{
if ((ds_9973 >= 0.0)) {
(void)({ const Value t6198 = ({ const Value t6196[] = {Value(({ double t6197 = ((b_9967 * std::sin(num(get(g_9963, NM(576), SITE(4170))))) + dy_9974); std::atan2(t6197, ((b_9967 * std::cos(num(get(g_9963, NM(576), SITE(4171))))) + ds_9973)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6196, uint32_t(3)); }); set(g_9963, NM(576), t6198, SITE(4172)); t6198; });
} else {
(void)({ const Value t6199 = g_9963; const Value t6201 = get(t6199, NM(576), SITE(4173)); const double t6202 = (num(t6201) * std::exp((ds_9973 / 2.0))); set(t6199, NM(576), Value(t6202), SITE(4174)); t6202; });
}
Value vy_9975 = ({ const Value t6203[] = {Value((dy_9974 / num(dt_9968))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t6203, uint32_t(3)); }); Value v2_9976 = ({ Value t6205 = get(g_9963, NM(579), SITE(4175)); add(t6205, Value(({ double t6204 = (num(vy_9975) - num(get(g_9963, NM(579), SITE(4176)))); (t6204 * Jmin(1.0, (num(dt_9968) * 12.0))); }))); });
(void)({ const Value t6206 = g_9963; const Value t6208 = get(t6206, NM(580), SITE(4177)); const Value t6209 = add(t6208, Value(({ double t6212 = ({ Value t6211 = ({ const Value t6210[] = {Value(((num(v2_9976) - num(get(g_9963, NM(579), SITE(4178)))) / num(dt_9968))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t6210, uint32_t(3)); }); (num(t6211) - num(get(g_9963, NM(580), SITE(4179)))); }); (t6212 * Jmin(1.0, (num(dt_9968) * 10.0))); }))); set(t6206, NM(580), t6209, SITE(4180)); t6209; });
(void)({ const Value t6213 = v2_9976; set(g_9963, NM(579), t6213, SITE(4181)); t6213; });
Value side7_9977 = ({ Value t6215 = get(g_9963, NM(580), SITE(4182)); add(t6215, ({ const Value t6214[] = {Value(pull2_9969), Value((-8.0)), Value(8.0)}; call(G.clamp_25, undefined, t6214, uint32_t(3)); })); });
(void)({ const Value t6216 = g_9963; const Value t6218 = get(t6216, NM(521), SITE(4183)); const Value t6219 = add(t6218, Value(({ double t6223 = ({ Value t6222 = (truthy(two6_9971) ? Value((-num(({ const Value t6220[] = {Value(std::atan((num(side7_9977) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6220, uint32_t(3)); })))) : ({ const Value t6221[] = {Value((num(side7_9977) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t6221, uint32_t(3)); })); (num(t6222) - num(get(g_9963, NM(521), SITE(4184)))); }); (t6223 * Jmin(1.0, (num(dt_9968) * (truthy(two6_9971) ? 9.0 : 7.0)))); }))); set(t6216, NM(521), t6219, SITE(4185)); t6219; });
(void)({ const Value t6224 = g_9963; const Value t6226 = get(t6224, NM(578), SITE(4186)); const Value t6227 = add(t6226, Value(({ double t6231 = ({ double t6230 = ({ Value t6229 = ({ const Value t6228[] = {Value((num(a2_9970) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_25, undefined, t6228, uint32_t(3)); }); (num(t6229) * (truthy(two6_9971) ? 0.6 : 1.0)); }); (t6230 - num(get(g_9963, NM(578), SITE(4187)))); }); (t6231 * Jmin(1.0, (num(dt_9968) * 6.0))); }))); set(t6224, NM(578), t6227, SITE(4188)); t6227; });
if (truthy(trailer2_9972)) {
{
double h4_9978 = Jmax(1.0, (b_9967 * 1.8)); double L3_9979 = (num(get(trailer2_9972, NM(11), SITE(4189))) * 0.75); double y12_9980 = ((-std::sin(num(get(g_9963, NM(576), SITE(4190))))) * h4_9978); Value y02_9981 = ({ const Value t6232 = get(g_9963, NM(581), SITE(4191)); !t6232.none() ? t6232 : Value(y12_9980); }); double dh_9982 = ((dy_9974 + y12_9980) - num(y02_9981));
(void)({ const double t6233 = y12_9980; set(g_9963, NM(581), Value(t6233), SITE(4192)); t6233; });
if ((ds_9973 >= 0.0)) {
(void)({ const Value t6236 = ({ const Value t6234[] = {Value(({ double t6235 = ((L3_9979 * std::sin(num(get(g_9963, NM(577), SITE(4193))))) + dh_9982); std::atan2(t6235, ((L3_9979 * std::cos(num(get(g_9963, NM(577), SITE(4194))))) + ds_9973)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6234, uint32_t(3)); }); set(g_9963, NM(577), t6236, SITE(4195)); t6236; });
} else {
(void)({ const Value t6237 = g_9963; const Value t6239 = get(t6237, NM(577), SITE(4196)); const double t6240 = (num(t6239) * std::exp((ds_9973 / 4.0))); set(t6237, NM(577), Value(t6240), SITE(4197)); t6240; });
}
(void)({ const double t6242 = (y12_9980 - (({ double t6241 = std::sin(num(get(g_9963, NM(577), SITE(4198)))); (t6241 * num(get(trailer2_9972, NM(11), SITE(4199)))); }) / 2.0)); set(g_9963, NM(514), Value(t6242), SITE(4200)); t6242; });
}
}
}
}
}
(void)({ const Value t6243 = S37_9964; set(g_9963, NM(575), t6243, SITE(4201)); t6243; });
(void)({ const Value t6244 = Y_9965; set(g_9963, NM(207), t6244, SITE(4202)); t6244; });
return g_9963;
}
// X 21944
Value f476(double i_10085, Value x02_10045, double SP_10046) { 
return add(x02_10045, Value((i_10085 * SP_10046)));
}
// cash 23015
Value w554(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
(void)({ double t7508 = (num(x_10400) - 0.02); f515(Value(t7508), y_10401, 0.13, 0.06, ({ const Value t7507[] = {TX(368)}; call(tint4_10392, undefined, t7507, uint32_t(1)); }), undefined, area5_10395); });
return undefined;
}
// gravel 26594
Value f709(Value K_11437, Value i_11438, Value XS_11439) { Globals& G = *now_; 
const Value t11424 = K_11437; needObject(t11424); Value c2_11440 = get(t11424, NM(110), SITE(7311)); Value world_11441 = get(t11424, NM(101), SITE(7312)); Value css11_11442 = get(t11424, NM(198), SITE(7313)); Value mixc14_11443 = get(t11424, NM(199), SITE(7314)); Value L3_11444 = get(t11424, NM(154), SITE(7315)); Value PX_11445 = get(t11424, NM(268), SITE(7316)); Value PY_11446 = get(t11424, NM(269), SITE(7317)); Value g_11447 = ({ const Value t11428 = ({ Value t11426; t11426 = ({ const Value t11427 = get(get(world_11441, NM(63), SITE(7318)), NM(501), SITE(7319)); if (t11427.none()) goto L11425; get(t11427, NM(446), SITE(7320)); }); L11425: t11426; }); truthy(t11428) ? t11428 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_11448 = ({ const Value t11429[] = {({ const Value t11430 = L3_11444; ({ const Value t11431[] = {g_11447}; invoke(t11430, NM(237), SITE(7321), t11431, uint32_t(1)); }); }), get(L3_11444, NM(63), SITE(7322)), Value(0.35)}; call(mixc14_11443, undefined, t11429, uint32_t(3)); });
for (Walk t11432(listed({Value((-1.0)), Value(1.0)})); t11432.next();) { Value side7_11449 = t11432.now();
{
Value l_11450 = ({ const Value t11433 = XS_11439; ({ const Value t11434[] = {Value(function(w710, "", 1, {i_11438, side7_11449}, 2))}; invoke(t11433, NM(4), SITE(7323), t11434, uint32_t(1)); }); });
if (less(lengthOf(l_11450, SITE(7324)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t11435 = c2_11440; invoke(t11435, NM(141), SITE(7325), nullptr, uint32_t(0)); });
for (Walk t11436(l_11450); t11436.next();) { Value X_11452 = t11436.now();
(void)({ const Value t11437 = c2_11440; ({ const Value t11438[] = {({ const Value t11439[] = {X_11452, add(({ const Value t11440[] = {Value((num(X_11452) - num(get(i_11438, NM(64), SITE(7326)))))}; call(G.tarmac_870, undefined, t11440, uint32_t(1)); }), Value(0.4))}; call(PX_11445, undefined, t11439, uint32_t(2)); }), ({ const Value t11441[] = {({ const Value t11442 = world_11441; ({ const Value t11443[] = {X_11452}; invoke(t11442, NM(344), SITE(7327), t11443, uint32_t(1)); }); }), add(({ const Value t11444[] = {Value((num(X_11452) - num(get(i_11438, NM(64), SITE(7328)))))}; call(G.tarmac_870, undefined, t11444, uint32_t(1)); }), Value(0.4))}; call(PY_11446, undefined, t11441, uint32_t(2)); })}; invoke(t11437, NM(147), SITE(7329), t11438, uint32_t(2)); }); });
}
for (Walk t11445(({ const Value t11446 = l_11450; invoke(t11446, NM(187), SITE(7330), nullptr, uint32_t(0)); })); t11445.next();) { Value X_11453 = t11445.now();
(void)({ const Value t11447 = c2_11440; ({ const Value t11448[] = {({ const Value t11449[] = {X_11453, ({ const Value t11450[] = {Value((num(X_11453) - num(get(i_11438, NM(64), SITE(7331)))))}; call(G.verge_871, undefined, t11450, uint32_t(1)); })}; call(PX_11445, undefined, t11449, uint32_t(2)); }), ({ const Value t11451[] = {({ const Value t11452 = world_11441; ({ const Value t11453[] = {X_11453}; invoke(t11452, NM(344), SITE(7332), t11453, uint32_t(1)); }); }), ({ const Value t11454[] = {Value((num(X_11453) - num(get(i_11438, NM(64), SITE(7333)))))}; call(G.verge_871, undefined, t11454, uint32_t(1)); })}; call(PY_11446, undefined, t11451, uint32_t(2)); })}; invoke(t11447, NM(147), SITE(7334), t11448, uint32_t(2)); }); });
}
(void)({ const Value t11455 = c2_11440; invoke(t11455, NM(146), SITE(7335), nullptr, uint32_t(0)); });
(void)({ const Value t11460 = ({ const Value t11456[] = {(less(get(K_11437, NM(307), SITE(7338)), Value(0.3), 1) ? ({ const Value t11457[] = {q2_11448, ({ const Value t11458 = L3_11444; ({ const Value t11459[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t11458, NM(237), SITE(7336), t11459, uint32_t(1)); }); }), Value((0.8 * num(get(K_11437, NM(307), SITE(7337)))))}; call(mixc14_11443, undefined, t11457, uint32_t(3)); }) : q2_11448)}; call(css11_11442, undefined, t11456, uint32_t(1)); }); set(c2_11440, NM(49), t11460, SITE(7339)); t11460; });
(void)({ const Value t11461[] = {Value(function(w711, "", 0, {c2_11440}, 2))}; call(G.plain_322, undefined, t11461, uint32_t(1)); });
}
}
return undefined;
}
// side7 26824
Value f719(double s3_11539, Value R3_11519, Value D9_11523) { Globals& G = *now_; 
Value e_11540 = Value(0.0);
for (Walk t11669(get(R3_11519, NM(239), SITE(7490))); t11669.next();) { const Value t11670 = listOf(t11669.now()); Value x2_11541 = element(t11670, 0.0); Value w_11542 = element(t11670, 2.0);
if (((s3_11539 < 0.0) ? less(x2_11541, D9_11523, 0) : less(add(x2_11541, w_11542), D9_11523, 1))) {
(void)(e_11540 = ({ const Value t11671[] = {e_11540, Value(((s3_11539 < 0.0) ? (num(D9_11523) - num(x2_11541)) : (num(add(x2_11541, w_11542)) - num(D9_11523))))}; call(G.max6_904, undefined, t11671, uint32_t(2)); }));
}
}
return e_11540;
}
// local 28650
Value f849(Value P14_12224) { Globals& G = *now_; 
Value E2_12225 = listed({TX(12), TX(19)}); Value EU_12226 = listed({TX(12)}); Value AL_12227 = listed({TX(19)}); Value NV3_12228 = listed({TX(11)}); Value FL_12229 = listed({TX(10)}); Value AS2_12230 = listed({TX(60)}); Value AF_12231 = listed({TX(41)}); Value JP_12232 = listed({TX(644)}); Value MO_12233 = listed({TX(43)});
(void)({ const Value t13247[] = {TX(659), Value(0.0), made(SHAPE(95), {E2_12225, TX(660), Value(4.6), Value(9.0)}), call(G.picnic_968, undefined, nullptr, uint32_t(0))}; call(P14_12224, undefined, t13247, uint32_t(4)); });
(void)({ const Value t13248[] = {TX(661), Value(0.0), made(SHAPE(96), {E2_12225, listed({TX(660), TX(52)}), Value(2.6)}), ({ const Value t13249[] = {listed({TX(16), TX(662), TX(663)}), listed({listed({TX(336), Value(2.0), Value(3.0), made(SHAPE(97), {TX(614), TX(664), Value((-30.0))})}), listed({TX(665), Value(8.0), Value(14.0), made(SHAPE(98), {TX(614)})}), listed({TX(666), Value(8.0), Value(14.0), made(SHAPE(98), {TX(667)})}), listed({TX(665), Value(6.0), Value(10.0), made(SHAPE(98), {TX(614)})})})}; call(G.steps_961, undefined, t13249, uint32_t(2)); })}; call(P14_12224, undefined, t13248, uint32_t(4)); });
(void)({ const Value t13250[] = {TX(668), Value(0.0), made(SHAPE(99), {listed({TX(12), TX(19), TX(11), TX(10), TX(60), TX(41), TX(644)}), TX(669), TX(17), Value(3.5), Value(10.0)}), ({ const Value t13251[] = {listed({TX(670), TX(663)}), listed({listed({TX(173), Value(3.0), Value(3.5), made(SHAPE(97), {TX(671), TX(672), Value((-22.0))})}), listed({TX(173), Value(3.0), Value(3.5), made(SHAPE(97), {TX(671), TX(672), Value((-22.0))})}), listed({TX(673), Value(2.0), Value(3.0)}), listed({TX(173), Value(3.0), Value(3.5), made(SHAPE(97), {TX(671), TX(672), Value((-22.0))})})})}; call(G.steps_961, undefined, t13251, uint32_t(2)); })}; call(P14_12224, undefined, t13250, uint32_t(4)); });
(void)({ const Value t13252[] = {TX(674), Value(0.0), made(SHAPE(100), {E2_12225, TX(52)}), ({ const Value t13253[] = {TX(675), listed({listed({TX(666), Value(10.0), Value(20.0), made(SHAPE(101), {TX(674), TX(676)})}), listed({TX(677), Value(1.5), Value(2.0)})}), made(SHAPE(102), {TX(678)})}; call(G.steps_961, undefined, t13253, uint32_t(3)); })}; call(P14_12224, undefined, t13252, uint32_t(4)); });
(void)({ const Value t13254[] = {TX(679), Value(0.0), made(SHAPE(103), {E2_12225, TX(52), TX(17)}), ({ const Value t13255[] = {listed({TX(680), TX(670), TX(663)}), listed({listed({TX(666), Value(9.0), Value(16.0), made(SHAPE(101), {TX(681), TX(682)})}), listed({TX(683), Value(1.5), Value(2.0), made(SHAPE(98), {TX(684)})}), listed({TX(665), Value(5.0), Value(8.0), made(SHAPE(98), {TX(685)})})}), made(SHAPE(102), {TX(678)})}; call(G.steps_961, undefined, t13255, uint32_t(3)); })}; call(P14_12224, undefined, t13254, uint32_t(4)); });
(void)({ const Value t13256[] = {TX(686), Value(1.0), made(SHAPE(96), {({ Arr* t13257 = array(2); spread(t13257, E2_12225); t13257->push(TX(10)); Value{t13257}; }), listed({TX(660), TX(669)}), Value(4.0)}), Value(function(w850, "", 1, {}, 0))}; call(P14_12224, undefined, t13256, uint32_t(4)); });
(void)({ const Value t13258[] = {TX(687), Value(1.0), made(SHAPE(96), {({ Arr* t13259 = array(2); spread(t13259, E2_12225); t13259->push(TX(41)); Value{t13259}; }), listed({TX(660), TX(669), TX(653)}), Value(4.0)}), Value(function(w851, "", 1, {}, 0))}; call(P14_12224, undefined, t13258, uint32_t(4)); });
(void)({ const Value t13260[] = {TX(688), Value(1.0), made(SHAPE(104), {({ Arr* t13261 = array(3); spread(t13261, E2_12225); t13261->push(TX(41)); t13261->push(TX(11)); Value{t13261}; }), listed({TX(669), TX(653)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w852, "", 1, {}, 0))}; call(P14_12224, undefined, t13260, uint32_t(4)); });
(void)({ const Value t13262[] = {TX(689), Value(0.0), made(SHAPE(105), {E2_12225, TX(52), TX(17), Value(true)}), Value(function(w860, "", 1, {}, 0))}; call(P14_12224, undefined, t13262, uint32_t(4)); });
(void)({ const Value t13263[] = {TX(307), Value(0.0), made(SHAPE(106), {E2_12225, TX(690), Value(1.0), TX(691)}), Value(function(w861, "", 1, {}, 0))}; call(P14_12224, undefined, t13263, uint32_t(4)); });
(void)({ const Value t13264[] = {TX(692), Value(0.0), made(SHAPE(107), {E2_12225, listed({TX(653), TX(660), TX(669)}), Value(1.0), Value(true)}), Value(function(w862, "", 1, {}, 0))}; call(P14_12224, undefined, t13264, uint32_t(4)); });
(void)({ const Value t13265[] = {TX(693), Value(0.0), made(SHAPE(95), {E2_12225, listed({TX(52), TX(660)}), Value(3.0), Value(14.0)}), Value(function(w867, "", 1, {}, 0))}; call(P14_12224, undefined, t13265, uint32_t(4)); });
(void)({ const Value t13266[] = {TX(694), Value(1.0), made(SHAPE(95), {EU_12226, TX(660), Value(4.0), Value(21.0)}), Value(function(w868, "", 1, {}, 0))}; call(P14_12224, undefined, t13266, uint32_t(4)); });
(void)({ const Value t13267[] = {TX(695), Value(0.0), made(SHAPE(96), {({ Arr* t13268 = array(3); spread(t13268, E2_12225); t13268->push(TX(11)); t13268->push(TX(10)); Value{t13268}; }), listed({TX(669), TX(52)}), Value(5.5)}), Value(function(w869, "", 1, {}, 0))}; call(P14_12224, undefined, t13267, uint32_t(4)); });
(void)({ const Value t13269[] = {TX(696), Value(1.0), made(SHAPE(96), {({ Arr* t13270 = array(2); spread(t13270, E2_12225); t13270->push(TX(41)); Value{t13270}; }), listed({TX(660), TX(653)}), Value(8.0)}), Value(function(w874, "", 1, {}, 0))}; call(P14_12224, undefined, t13269, uint32_t(4)); });
(void)({ const Value t13271[] = {TX(697), Value(0.0), made(SHAPE(108), {E2_12225, TX(669), Value(1.0), Value(true)}), ({ const Value t13272[] = {TX(675), listed({listed({TX(683), Value(6.0), Value(10.0), made(SHAPE(98), {TX(698)})}), listed({TX(699), Value(2.0), Value(4.0)}), listed({TX(683), Value(5.0), Value(8.0), made(SHAPE(98), {TX(698)})}), listed({TX(700), Value(1.5), Value(2.0), made(SHAPE(109), {TX(700)})})})}; call(G.steps_961, undefined, t13272, uint32_t(2)); })}; call(P14_12224, undefined, t13271, uint32_t(4)); });
(void)({ const Value t13273[] = {TX(701), Value(0.0), made(SHAPE(110), {E2_12225, TX(52), Value(5.0), Value(true), Value(3.4), Value(function(w877, "when", 1, {}, 2))}), ({ const Value t13274[] = {made(SHAPE(111), {made(SHAPE(112), {TX(702), TX(703), Value(1.0), listed({TX(702), TX(704)})}), TX(705), TX(614), TX(675)}), TX(665)}; call(G.stall_964, undefined, t13274, uint32_t(2)); })}; call(P14_12224, undefined, t13273, uint32_t(4)); });
(void)({ const Value t13275[] = {TX(706), Value(1.0), made(SHAPE(113), {({ Arr* t13276 = array(2); spread(t13276, E2_12225); t13276->push(TX(10)); Value{t13276}; }), TX(690), Value(1.0), Value(17.0), TX(691)}), Value(function(w878, "", 1, {}, 0))}; call(P14_12224, undefined, t13275, uint32_t(4)); });
(void)({ const Value t13277[] = {TX(707), Value(2.0), made(SHAPE(96), {E2_12225, listed({TX(660), TX(52)}), Value(4.0)}), ({ const Value t13278[] = {TX(708), made(SHAPE(114), {Value(0.8), TX(709)})}; call(G.oddPet_966, undefined, t13278, uint32_t(2)); })}; call(P14_12224, undefined, t13277, uint32_t(4)); });
(void)({ const Value t13279[] = {TX(710), Value(2.0), made(SHAPE(96), {E2_12225, TX(660), Value(4.0)}), ({ const Value t13280[] = {TX(711), made(SHAPE(115), {Value(0.6), TX(712), Value(1.0)})}; call(G.oddPet_966, undefined, t13280, uint32_t(2)); })}; call(P14_12224, undefined, t13279, uint32_t(4)); });
(void)({ const Value t13281[] = {TX(713), Value(1.0), made(SHAPE(116), {AL_12227, listed({TX(653), TX(660)}), Value(1.0)}), ({ const Value t13282[] = {TX(441), made(SHAPE(117), {Value(function(w884, "n", 1, {}, 2)), listed({TX(714), TX(715), TX(716)}), listed({TX(717), TX(441)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_962, undefined, t13282, uint32_t(2)); })}; call(P14_12224, undefined, t13281, uint32_t(4)); });
(void)({ const Value t13283[] = {TX(718), Value(1.0), made(SHAPE(118), {AL_12227, listed({TX(660), TX(669), TX(52)}), Value(4.0), Value(true)}), Value(function(w885, "", 1, {}, 0))}; call(P14_12224, undefined, t13283, uint32_t(4)); });
(void)({ const Value t13284[] = {TX(719), Value(0.0), made(SHAPE(96), {AL_12227, listed({TX(660), TX(669)}), Value(4.0)}), Value(function(w890, "", 1, {}, 0))}; call(P14_12224, undefined, t13284, uint32_t(4)); });
(void)({ const Value t13285[] = {TX(720), Value(0.0), made(SHAPE(119), {AL_12227, listed({TX(669), TX(52)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13286[] = {Value(function(w896, "", 1, {}, 2)), listed({listed({TX(721), Value(3.0), Value(3.5)}), listed({TX(665), Value(6.0), Value(9.0), made(SHAPE(98), {TX(614)})}), listed({TX(722), Value(2.0), Value(3.0), made(SHAPE(109), {TX(723)})})}), made(SHAPE(120), {TX(619), Value(0.0)})}; call(G.steps_961, undefined, t13286, uint32_t(3)); })}; call(P14_12224, undefined, t13285, uint32_t(4)); });
(void)({ const Value t13287[] = {TX(724), Value(2.0), made(SHAPE(96), {AL_12227, listed({TX(660), TX(653)}), Value(6.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12224, undefined, t13287, uint32_t(4)); });
(void)({ const Value t13288[] = {TX(725), Value(2.0), made(SHAPE(96), {AL_12227, listed({TX(660), TX(669)}), Value(3.0)}), ({ const Value t13289[] = {Value(function(w898, "", 1, {}, 2)), listed({listed({TX(726), Value(0.1), Value(0.2)}), listed({TX(727), Value(6.0), Value(9.0), made(SHAPE(121), {TX(728), Value((-14.0))})}), listed({TX(50), Value(3.0), Value(4.0)}), listed({TX(722), Value(2.0), Value(3.0), made(SHAPE(109), {TX(723)})})})}; call(G.steps_961, undefined, t13289, uint32_t(2)); })}; call(P14_12224, undefined, t13288, uint32_t(4)); });
(void)({ const Value t13290[] = {TX(729), Value(2.0), made(SHAPE(116), {AL_12227, listed({TX(669), TX(660)}), Value(1.0)}), ({ const Value t13291[] = {TX(469), made(SHAPE(122), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_962, undefined, t13291, uint32_t(2)); })}; call(P14_12224, undefined, t13290, uint32_t(4)); });
(void)({ const Value t13292[] = {TX(730), Value(1.0), made(SHAPE(123), {E2_12225, listed({TX(653), TX(660), TX(52)}), Value(1.0), Value(true), Value(true)}), Value(function(w899, "", 1, {}, 0))}; call(P14_12224, undefined, t13292, uint32_t(4)); });
(void)({ const Value t13293[] = {TX(731), Value(1.0), made(SHAPE(124), {E2_12225, listed({TX(660), TX(52)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13294[] = {TX(732), made(SHAPE(125), {Value(0.25), listed({TX(733)}), Value(4.0)})}; call(G.beastBy_962, undefined, t13294, uint32_t(2)); })}; call(P14_12224, undefined, t13293, uint32_t(4)); });
(void)({ const Value t13295[] = {TX(734), Value(1.0), made(SHAPE(126), {TX(735), E2_12225, listed({TX(52), TX(660)}), Value(6.0), Value(3.0)}), ({ const Value t13296[] = {made(SHAPE(127), {TX(16), made(SHAPE(128), {Value(2.0), TX(736), TX(737), ({ 0.0; undefined; })}), TX(734), TX(738), Value(false), TX(734), TX(739)})}; call(G.busker_965, undefined, t13296, uint32_t(1)); })}; call(P14_12224, undefined, t13295, uint32_t(4)); });
(void)({ const Value t13297[] = {TX(740), Value(1.0), made(SHAPE(126), {TX(735), NV3_12228, listed({TX(52), TX(660)}), Value(6.5), Value(5.0)}), ({ const Value t13298[] = {made(SHAPE(129), {made(SHAPE(130), {Value(9.0), TX(741), Value(1.0), TX(405), TX(742), TX(743)}), TX(744), TX(745), TX(746), TX(747), Value(1.0)})}; call(G.busker_965, undefined, t13298, uint32_t(1)); })}; call(P14_12224, undefined, t13297, uint32_t(4)); });
(void)({ const Value t13299[] = {TX(748), Value(2.0), made(SHAPE(126), {TX(735), NV3_12228, listed({TX(52), TX(660)}), Value(7.0), Value(5.0)}), Value(function(w900, "", 1, {}, 0))}; call(P14_12224, undefined, t13299, uint32_t(4)); });
(void)({ const Value t13300[] = {TX(749), Value(1.0), made(SHAPE(131), {TX(735), NV3_12228, listed({TX(52), TX(660)}), Value(4.5)}), ({ const Value t13301[] = {made(SHAPE(132), {TX(750), made(SHAPE(98), {({ 0.0; undefined; })}), TX(751), TX(752), Value(false), TX(749), Value(30.0), Value(60.0)})}; call(G.busker_965, undefined, t13301, uint32_t(1)); })}; call(P14_12224, undefined, t13300, uint32_t(4)); });
(void)({ const Value t13302[] = {TX(750), Value(0.0), made(SHAPE(96), {NV3_12228, listed({TX(52), TX(669)}), Value(2.4)}), ({ const Value t13303[] = {TX(750), listed({listed({TX(753), Value(4.0), Value(7.0)}), listed({TX(754), Value(8.0), Value(16.0), made(SHAPE(98), {TX(755)})}), listed({TX(756), Value(1.0), Value(1.5)}), listed({TX(673), Value(3.0), Value(5.0)}), listed({TX(757), Value(0.5), Value(0.8), made(SHAPE(133), {TX(758), Value((-30.0)), Value(0.3)})})})}; call(G.steps_961, undefined, t13303, uint32_t(2)); })}; call(P14_12224, undefined, t13302, uint32_t(4)); });
(void)({ const Value t13304[] = {TX(759), Value(1.0), made(SHAPE(96), {NV3_12228, listed({TX(660), TX(653), TX(669)}), Value(5.0)}), Value(function(w911, "", 1, {}, 0))}; call(P14_12224, undefined, t13304, uint32_t(4)); });
(void)({ const Value t13305[] = {TX(760), Value(2.0), made(SHAPE(96), {NV3_12228, TX(660), Value(6.0)}), Value(function(w912, "", 1, {}, 0))}; call(P14_12224, undefined, t13305, uint32_t(4)); });
(void)({ const Value t13306[] = {TX(761), Value(1.0), made(SHAPE(116), {NV3_12228, listed({TX(660), TX(653), TX(669)}), Value(1.0)}), ({ const Value t13307[] = {TX(762), made(SHAPE(134), {Value(function(w913, "n", 1, {}, 2)), listed({TX(763)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(764), TX(765)})})}; call(G.beastBy_962, undefined, t13307, uint32_t(2)); })}; call(P14_12224, undefined, t13306, uint32_t(4)); });
(void)({ const Value t13308[] = {TX(766), Value(1.0), made(SHAPE(116), {NV3_12228, listed({TX(653), TX(660)}), Value(1.0)}), ({ const Value t13309[] = {TX(767), made(SHAPE(135), {Value(1.6), Value(2.0), listed({TX(767)}), Value((-20.0))})}; call(G.beastBy_962, undefined, t13309, uint32_t(2)); })}; call(P14_12224, undefined, t13308, uint32_t(4)); });
(void)({ const Value t13310[] = {TX(768), Value(1.0), made(SHAPE(116), {NV3_12228, listed({TX(669), TX(660), TX(653)}), Value(1.0)}), ({ const Value t13311[] = {TX(768), made(SHAPE(136), {Value(3.4), Value(2.0)})}; call(G.beastBy_962, undefined, t13311, uint32_t(2)); })}; call(P14_12224, undefined, t13310, uint32_t(4)); });
(void)({ const Value t13312[] = {TX(769), Value(2.0), made(SHAPE(95), {NV3_12228, listed({TX(660), TX(669)}), Value(4.0), Value(16.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12224, undefined, t13312, uint32_t(4)); });
(void)({ const Value t13313[] = {TX(770), Value(0.0), made(SHAPE(137), {NV3_12228, listed({TX(669), TX(52)}), Value(function(w915, "when", 1, {}, 2))}), ({ const Value t13314[] = {TX(675), listed({listed({TX(771), Value(3.0), Value(5.0)}), listed({TX(683), Value(2.0), Value(3.0), made(SHAPE(98), {TX(772)})}), listed({TX(700), Value(1.5), Value(2.0), made(SHAPE(109), {TX(700)})}), listed({TX(677), Value(2.0), Value(3.0)})})}; call(G.steps_961, undefined, t13314, uint32_t(2)); })}; call(P14_12224, undefined, t13313, uint32_t(4)); });
(void)({ const Value t13315[] = {TX(773), Value(0.0), made(SHAPE(103), {NV3_12228, TX(52), TX(17)}), ({ const Value t13316[] = {listed({TX(680), TX(750), TX(663)}), listed({listed({TX(666), Value(8.0), Value(14.0), made(SHAPE(101), {TX(681), TX(774)})}), listed({TX(665), Value(5.0), Value(9.0), made(SHAPE(138), {TX(685), TX(775)})})}), made(SHAPE(102), {TX(678)})}; call(G.steps_961, undefined, t13316, uint32_t(3)); })}; call(P14_12224, undefined, t13315, uint32_t(4)); });
(void)({ const Value t13317[] = {TX(776), Value(0.0), made(SHAPE(96), {({ Arr* t13318 = array(2); spread(t13318, NV3_12228); t13318->push(TX(10)); Value{t13318}; }), TX(669), Value(4.0)}), Value(function(w916, "", 1, {}, 0))}; call(P14_12224, undefined, t13317, uint32_t(4)); });
(void)({ const Value t13319[] = {TX(777), Value(2.0), made(SHAPE(96), {NV3_12228, listed({TX(52), TX(660)}), Value(3.4)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12224, undefined, t13319, uint32_t(4)); });
(void)({ const Value t13320[] = {TX(778), Value(1.0), made(SHAPE(96), {NV3_12228, listed({TX(660), TX(653)}), Value(3.0)}), ({ const Value t13321[] = {Value(function(w924, "", 1, {}, 2)), listed({listed({TX(779), Value(2.0), Value(3.0)}), listed({TX(780), Value(6.0), Value(10.0), made(SHAPE(98), {TX(739)})}), listed({TX(781), Value(1.5), Value(2.0)}), listed({TX(782), Value(2.0), Value(3.0), made(SHAPE(133), {TX(728), Value((-14.0)), Value(0.4)})}), listed({TX(783), Value(2.0), Value(3.0)})})}; call(G.steps_961, undefined, t13321, uint32_t(2)); })}; call(P14_12224, undefined, t13320, uint32_t(4)); });
(void)({ const Value t13322[] = {TX(784), Value(2.0), made(SHAPE(96), {NV3_12228, TX(52), Value(5.0)}), Value(function(w925, "", 1, {}, 0))}; call(P14_12224, undefined, t13322, uint32_t(4)); });
(void)({ const Value t13323[] = {TX(785), Value(1.0), made(SHAPE(139), {({ Arr* t13324 = array(4); spread(t13324, FL_12229); t13324->push(TX(11)); t13324->push(TX(60)); t13324->push(TX(41)); Value{t13324}; }), listed({TX(669), TX(52), TX(660)}), Value(24.0), Value(3.0)}), Value(function(w930, "", 1, {}, 0))}; call(P14_12224, undefined, t13323, uint32_t(4)); });
(void)({ const Value t13325[] = {TX(786), Value(0.0), made(SHAPE(140), {FL_12229, listed({TX(52), TX(669)}), Value(18.0)}), ({ const Value t13326[] = {Value(function(w931, "", 1, {}, 2)), listed({listed({TX(665), Value(7.0), Value(12.0), made(SHAPE(101), {TX(614), TX(787)})}), listed({TX(788), Value(3.0), Value(5.0)}), listed({TX(49), Value(5.0), Value(9.0), made(SHAPE(98), {TX(49)})})}), made(SHAPE(102), {TX(678)})}; call(G.steps_961, undefined, t13326, uint32_t(3)); })}; call(P14_12224, undefined, t13325, uint32_t(4)); });
(void)({ const Value t13327[] = {TX(789), Value(1.0), made(SHAPE(95), {FL_12229, listed({TX(660), TX(653)}), Value(7.0), Value(12.0)}), Value(function(w932, "", 1, {}, 0))}; call(P14_12224, undefined, t13327, uint32_t(4)); });
(void)({ const Value t13328[] = {TX(790), Value(1.0), made(SHAPE(116), {FL_12229, listed({TX(660), TX(653), TX(669)}), Value(1.0)}), ({ const Value t13329[] = {TX(790), made(SHAPE(141), {Value(function(w933, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_962, undefined, t13329, uint32_t(2)); })}; call(P14_12224, undefined, t13328, uint32_t(4)); });
(void)({ const Value t13330[] = {TX(791), Value(1.0), made(SHAPE(95), {({ Arr* t13331 = array(2); spread(t13331, FL_12229); t13331->push(TX(12)); Value{t13331}; }), listed({TX(52), TX(669)}), Value(4.0), Value(8.0)}), Value(function(w934, "", 1, {}, 0))}; call(P14_12224, undefined, t13330, uint32_t(4)); });
(void)({ const Value t13332[] = {TX(792), Value(1.0), made(SHAPE(142), {FL_12229, TX(669), Value(1.0), TX(17)}), ({ const Value t13333[] = {TX(793), made(SHAPE(143), {Value(1.0)})}; call(G.roofBird_963, undefined, t13333, uint32_t(2)); })}; call(P14_12224, undefined, t13332, uint32_t(4)); });
(void)({ const Value t13334[] = {TX(794), Value(0.0), made(SHAPE(144), {({ Arr* t13335 = array(2); spread(t13335, FL_12229); t13335->push(TX(12)); Value{t13335}; }), TX(669), Value(1.0), TX(17), Value(true)}), Value(function(w935, "", 1, {}, 0))}; call(P14_12224, undefined, t13334, uint32_t(4)); });
(void)({ const Value t13336[] = {TX(591), Value(1.0), made(SHAPE(145), {({ Arr* t13337 = array(2); spread(t13337, FL_12229); t13337->push(TX(60)); Value{t13337}; }), listed({TX(52), TX(660), TX(669)}), Value(1.0), Value(16.0)}), ({ const Value t13338[] = {TX(591), made(SHAPE(136), {Value(0.5), Value(5.0)})}; call(G.beastBy_962, undefined, t13338, uint32_t(2)); })}; call(P14_12224, undefined, t13336, uint32_t(4)); });
(void)({ const Value t13339[] = {TX(795), Value(0.0), made(SHAPE(107), {FL_12229, listed({TX(660), TX(669), TX(653)}), Value(1.0), Value(true)}), ({ const Value t13340[] = {TX(554), made(SHAPE(141), {Value(function(w936, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_962, undefined, t13340, uint32_t(2)); })}; call(P14_12224, undefined, t13339, uint32_t(4)); });
(void)({ const Value t13341[] = {TX(796), Value(1.0), made(SHAPE(126), {TX(735), FL_12229, listed({TX(52), TX(660)}), Value(6.0), Value(14.0)}), ({ const Value t13342[] = {made(SHAPE(146), {TX(663), made(SHAPE(147), {Value(2.0), TX(797), TX(798), Value(1.0), ({ 0.0; undefined; })}), TX(799), TX(800), TX(796), TX(801)})}; call(G.busker_965, undefined, t13342, uint32_t(1)); })}; call(P14_12224, undefined, t13341, uint32_t(4)); });
(void)({ const Value t13343[] = {TX(802), Value(1.0), made(SHAPE(126), {TX(735), FL_12229, listed({TX(52), TX(660)}), Value(5.5), Value(16.0)}), ({ const Value t13344[] = {made(SHAPE(146), {TX(709), made(SHAPE(148), {TX(803), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(744), TX(745), TX(802), TX(739)})}; call(G.busker_965, undefined, t13344, uint32_t(1)); })}; call(P14_12224, undefined, t13343, uint32_t(4)); });
(void)({ const Value t13345[] = {TX(804), Value(0.0), made(SHAPE(95), {FL_12229, listed({TX(669), TX(52)}), Value(3.0), Value(17.0)}), ({ const Value t13346[] = {Value(function(w937, "", 1, {}, 2)), listed({listed({TX(665), Value(6.0), Value(9.0), made(SHAPE(98), {TX(805)})}), listed({TX(806), Value(3.0), Value(5.0)}), listed({TX(807), Value(1.5), Value(2.0)})}), made(SHAPE(120), {TX(808), Value(0.0)})}; call(G.steps_961, undefined, t13346, uint32_t(3)); })}; call(P14_12224, undefined, t13345, uint32_t(4)); });
(void)({ const Value t13347[] = {TX(809), Value(0.0), made(SHAPE(149), {({ Arr* t13348 = array(3); spread(t13348, FL_12229); t13348->push(TX(11)); t13348->push(TX(12)); Value{t13348}; }), listed({TX(669), TX(52)}), Value(3.0), Value(1.0)}), Value(function(w938, "", 1, {}, 0))}; call(P14_12224, undefined, t13347, uint32_t(4)); });
(void)({ const Value t13349[] = {TX(810), Value(0.0), made(SHAPE(95), {FL_12229, listed({TX(52), TX(660)}), Value(4.0), Value(14.0)}), Value(function(w940, "", 1, {}, 0))}; call(P14_12224, undefined, t13349, uint32_t(4)); });
(void)({ const Value t13350[] = {TX(811), Value(1.0), made(SHAPE(95), {FL_12229, TX(660), Value(5.0), Value(14.0)}), Value(function(w948, "", 1, {}, 0))}; call(P14_12224, undefined, t13350, uint32_t(4)); });
(void)({ const Value t13351[] = {TX(812), Value(0.0), made(SHAPE(95), {FL_12229, listed({TX(669), TX(660)}), Value(3.0), Value(22.0)}), Value(function(w949, "", 1, {}, 0))}; call(P14_12224, undefined, t13351, uint32_t(4)); });
(void)({ const Value t13352[] = {TX(813), Value(2.0), made(SHAPE(96), {FL_12229, listed({TX(52), TX(669)}), Value(3.0)}), Value(function(w950, "", 1, {}, 0))}; call(P14_12224, undefined, t13352, uint32_t(4)); });
(void)({ const Value t13353[] = {TX(814), Value(1.0), made(SHAPE(95), {({ Arr* t13354 = array(3); spread(t13354, FL_12229); t13354->push(TX(11)); t13354->push(TX(41)); Value{t13354}; }), listed({TX(669), TX(660)}), Value(5.0), Value(14.0)}), Value(function(w951, "", 1, {}, 0))}; call(P14_12224, undefined, t13353, uint32_t(4)); });
(void)({ const Value t13355[] = {TX(815), Value(0.0), made(SHAPE(96), {FL_12229, TX(669), Value(3.0)}), ({ const Value t13356[] = {Value(function(w954, "", 1, {}, 2)), listed({listed({TX(460), Value(1.6), Value(2.0)}), listed({TX(48), Value(4.0), Value(6.0)}), listed({TX(782), Value(1.0), Value(1.5), made(SHAPE(150), {Value(0.3)})}), listed({TX(665), Value(5.0), Value(8.0), made(SHAPE(98), {TX(685)})})}), made(SHAPE(120), {TX(816), Value(0.0)})}; call(G.steps_961, undefined, t13356, uint32_t(3)); })}; call(P14_12224, undefined, t13355, uint32_t(4)); });
(void)({ const Value t13357[] = {TX(817), Value(0.0), made(SHAPE(151), {FL_12229, TX(52), TX(818), Value(3.0)}), Value(function(w955, "", 1, {}, 0))}; call(P14_12224, undefined, t13357, uint32_t(4)); });
(void)({ const Value t13358[] = {TX(819), Value(0.0), made(SHAPE(118), {AS2_12230, TX(52), Value(5.0), Value(true)}), ({ const Value t13359[] = {made(SHAPE(152), {made(SHAPE(153), {TX(820), Value(1.0), TX(821), listed({TX(822), TX(420), TX(398)})}), TX(823), TX(824)})}; call(G.stall_964, undefined, t13359, uint32_t(1)); })}; call(P14_12224, undefined, t13358, uint32_t(4)); });
(void)({ const Value t13360[] = {TX(825), Value(0.0), made(SHAPE(96), {AS2_12230, listed({TX(52), TX(669)}), Value(5.0)}), ({ const Value t13361[] = {made(SHAPE(154), {made(SHAPE(155), {TX(826), TX(827), listed({TX(828), TX(829), TX(398), TX(830)})}), TX(662), TX(831)})}; call(G.stall_964, undefined, t13361, uint32_t(1)); })}; call(P14_12224, undefined, t13360, uint32_t(4)); });
(void)({ const Value t13362[] = {TX(832), Value(0.0), made(SHAPE(95), {AS2_12230, TX(52), Value(5.0), Value(18.0)}), ({ const Value t13363[] = {made(SHAPE(156), {made(SHAPE(155), {TX(833), TX(834), listed({TX(835), TX(836)})}), TX(709), Value(function(w956, "guest", 1, {}, 2)), TX(614)}), TX(665)}; call(G.stall_964, undefined, t13363, uint32_t(2)); })}; call(P14_12224, undefined, t13362, uint32_t(4)); });
(void)({ const Value t13364[] = {TX(837), Value(1.0), made(SHAPE(149), {AS2_12230, listed({TX(669), TX(52), TX(653)}), Value(5.0), Value(1.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12224, undefined, t13364, uint32_t(4)); });
(void)({ const Value t13365[] = {TX(838), Value(1.0), made(SHAPE(96), {AS2_12230, TX(669), Value(4.0)}), Value(function(w963, "", 1, {}, 0))}; call(P14_12224, undefined, t13365, uint32_t(4)); });
(void)({ const Value t13366[] = {TX(839), Value(1.0), made(SHAPE(96), {AS2_12230, listed({TX(52), TX(660)}), Value(5.0)}), Value(function(w968, "", 1, {}, 0))}; call(P14_12224, undefined, t13366, uint32_t(4)); });
(void)({ const Value t13367[] = {TX(840), Value(0.0), made(SHAPE(96), {AS2_12230, listed({TX(660), TX(653)}), Value(5.0)}), Value(function(w973, "", 1, {}, 0))}; call(P14_12224, undefined, t13367, uint32_t(4)); });
(void)({ const Value t13368[] = {TX(841), Value(1.0), made(SHAPE(96), {AS2_12230, listed({TX(52), TX(669)}), Value(5.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12224, undefined, t13368, uint32_t(4)); });
(void)({ const Value t13369[] = {TX(842), Value(0.0), made(SHAPE(107), {AS2_12230, listed({TX(669), TX(52), TX(660)}), Value(1.0), Value(true)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12224, undefined, t13369, uint32_t(4)); });
(void)({ const Value t13370[] = {TX(843), Value(0.0), made(SHAPE(96), {AS2_12230, listed({TX(52)}), Value(3.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12224, undefined, t13370, uint32_t(4)); });
(void)({ const Value t13371[] = {TX(844), Value(1.0), made(SHAPE(96), {AS2_12230, listed({TX(660), TX(653)}), Value(5.0)}), Value(function(w987, "", 1, {}, 0))}; call(P14_12224, undefined, t13371, uint32_t(4)); });
(void)({ const Value t13372[] = {TX(845), Value(1.0), made(SHAPE(131), {TX(735), AS2_12230, listed({TX(52), TX(660)}), Value(5.0)}), ({ const Value t13373[] = {made(SHAPE(146), {TX(16), made(SHAPE(157), {Value(4.0), TX(741), ({ 0.0; undefined; })}), TX(846), TX(752), TX(845), TX(801)})}; call(G.busker_965, undefined, t13373, uint32_t(1)); })}; call(P14_12224, undefined, t13372, uint32_t(4)); });
(void)({ const Value t13374[] = {TX(847), Value(2.0), made(SHAPE(131), {TX(735), AS2_12230, listed({TX(52), TX(660)}), Value(6.0)}), ({ const Value t13375[] = {made(SHAPE(146), {TX(663), made(SHAPE(158), {TX(405), TX(848), ({ 0.0; undefined; })}), TX(849), TX(800), TX(847), TX(801)})}; call(G.busker_965, undefined, t13375, uint32_t(1)); })}; call(P14_12224, undefined, t13374, uint32_t(4)); });
(void)({ const Value t13376[] = {TX(850), Value(0.0), made(SHAPE(118), {AS2_12230, TX(669), Value(3.0), Value(true)}), ({ const Value t13377[] = {Value(function(w988, "", 1, {}, 2)), listed({listed({TX(49), Value(6.0), Value(10.0), made(SHAPE(98), {TX(49)})}), listed({TX(665), Value(6.0), Value(9.0), made(SHAPE(98), {TX(614)})}), listed({TX(721), Value(3.0), Value(3.5)})})}; call(G.steps_961, undefined, t13377, uint32_t(2)); })}; call(P14_12224, undefined, t13376, uint32_t(4)); });
(void)({ const Value t13378[] = {TX(851), Value(2.0), made(SHAPE(96), {AS2_12230, listed({TX(669), TX(660), TX(653)}), Value(7.0)}), Value(function(w989, "", 1, {}, 0))}; call(P14_12224, undefined, t13378, uint32_t(4)); });
(void)({ const Value t13379[] = {TX(852), Value(2.0), made(SHAPE(116), {AS2_12230, TX(690), Value(1.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12224, undefined, t13379, uint32_t(4)); });
(void)({ const Value t13380[] = {TX(853), Value(0.0), made(SHAPE(96), {AS2_12230, listed({TX(52), TX(669)}), Value(3.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12224, undefined, t13380, uint32_t(4)); });
(void)({ const Value t13381[] = {TX(854), Value(1.0), made(SHAPE(131), {TX(735), AF_12231, listed({TX(52), TX(660)}), Value(6.0)}), ({ const Value t13382[] = {made(SHAPE(146), {TX(663), made(SHAPE(159), {TX(704), TX(855)}), TX(800), TX(800), TX(854), TX(801)})}; call(G.busker_965, undefined, t13382, uint32_t(1)); })}; call(P14_12224, undefined, t13381, uint32_t(4)); });
(void)({ const Value t13383[] = {TX(856), Value(1.0), made(SHAPE(131), {TX(735), AF_12231, listed({TX(52), TX(660)}), Value(5.0)}), ({ const Value t13384[] = {made(SHAPE(160), {TX(16), made(SHAPE(98), {({ 0.0; undefined; })}), TX(242), TX(857), TX(856), Value((-15.0))})}; call(G.busker_965, undefined, t13384, uint32_t(1)); })}; call(P14_12224, undefined, t13383, uint32_t(4)); });
(void)({ const Value t13385[] = {TX(858), Value(2.0), made(SHAPE(131), {TX(735), AF_12231, listed({TX(52), TX(660)}), Value(7.0)}), Value(function(w998, "", 1, {}, 0))}; call(P14_12224, undefined, t13385, uint32_t(4)); });
(void)({ const Value t13386[] = {TX(859), Value(0.0), made(SHAPE(107), {AF_12231, listed({TX(669), TX(653), TX(52)}), Value(1.0), Value(true)}), Value(function(w1004, "", 1, {}, 0))}; call(P14_12224, undefined, t13386, uint32_t(4)); });
(void)({ const Value t13387[] = {TX(860), Value(0.0), made(SHAPE(96), {AF_12231, listed({TX(52), TX(669)}), Value(5.0)}), Value(function(w1005, "", 1, {}, 0))}; call(P14_12224, undefined, t13387, uint32_t(4)); });
(void)({ const Value t13388[] = {TX(861), Value(0.0), made(SHAPE(107), {AF_12231, listed({TX(669), TX(660), TX(653)}), Value(1.0), Value(true)}), ({ const Value t13389[] = {TX(862), made(SHAPE(161), {Value(function(w1007, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(862)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_962, undefined, t13389, uint32_t(2)); })}; call(P14_12224, undefined, t13388, uint32_t(4)); });
(void)({ const Value t13390[] = {TX(863), Value(1.0), made(SHAPE(116), {AF_12231, listed({TX(660), TX(653), TX(669)}), Value(1.0)}), ({ const Value t13391[] = {TX(864), made(SHAPE(162), {Value(function(w1008, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(865)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_962, undefined, t13391, uint32_t(2)); })}; call(P14_12224, undefined, t13390, uint32_t(4)); });
(void)({ const Value t13392[] = {TX(866), Value(1.0), made(SHAPE(116), {AF_12231, listed({TX(653), TX(660), TX(669)}), Value(1.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12224, undefined, t13392, uint32_t(4)); });
(void)({ const Value t13393[] = {TX(867), Value(1.0), made(SHAPE(142), {AF_12231, TX(669), Value(1.0), TX(17)}), ({ const Value t13394[] = {TX(868), made(SHAPE(109), {listed({TX(869)})})}; call(G.roofBird_963, undefined, t13394, uint32_t(2)); })}; call(P14_12224, undefined, t13393, uint32_t(4)); });
(void)({ const Value t13395[] = {TX(870), Value(1.0), made(SHAPE(144), {AF_12231, TX(669), Value(1.0), TX(17), Value(true)}), ({ const Value t13396[] = {TX(871), made(SHAPE(143), {Value(1.0)})}; call(G.roofBird_963, undefined, t13396, uint32_t(2)); })}; call(P14_12224, undefined, t13395, uint32_t(4)); });
(void)({ const Value t13397[] = {TX(872), Value(1.0), made(SHAPE(142), {({ Arr* t13398 = array(2); spread(t13398, AF_12231); t13398->push(TX(11)); Value{t13398}; }), TX(669), Value(1.0), TX(17)}), ({ const Value t13399[] = {TX(873), made(SHAPE(143), {Value(1.0)})}; call(G.roofBird_963, undefined, t13399, uint32_t(2)); })}; call(P14_12224, undefined, t13397, uint32_t(4)); });
(void)({ const Value t13400[] = {TX(874), Value(1.0), made(SHAPE(116), {AF_12231, listed({TX(660), TX(653)}), Value(1.0)}), ({ const Value t13401[] = {TX(875), made(SHAPE(163), {Value(function(w1011, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_962, undefined, t13401, uint32_t(2)); })}; call(P14_12224, undefined, t13400, uint32_t(4)); });
(void)({ const Value t13402[] = {TX(230), Value(0.0), made(SHAPE(96), {AF_12231, listed({TX(669), TX(52)}), Value(5.0)}), Value(function(w1012, "", 1, {}, 0))}; call(P14_12224, undefined, t13402, uint32_t(4)); });
(void)({ const Value t13403[] = {TX(876), Value(0.0), made(SHAPE(118), {AF_12231, TX(669), Value(3.0), Value(true)}), ({ const Value t13404[] = {listed({TX(663), TX(670), TX(877)}), listed({listed({TX(173), Value(4.0), Value(7.0)}), listed({TX(683), Value(2.0), Value(3.0)}), listed({TX(173), Value(4.0), Value(6.0)}), listed({TX(673), Value(2.0), Value(3.0)})}), made(SHAPE(98), {TX(878)})}; call(G.steps_961, undefined, t13404, uint32_t(3)); })}; call(P14_12224, undefined, t13403, uint32_t(4)); });
(void)({ const Value t13405[] = {TX(879), Value(1.0), made(SHAPE(106), {AF_12231, TX(690), Value(1.0), TX(691)}), Value(function(w1018, "", 1, {}, 0))}; call(P14_12224, undefined, t13405, uint32_t(4)); });
(void)({ const Value t13406[] = {TX(880), Value(1.0), made(SHAPE(96), {({ Arr* t13407 = array(2); spread(t13407, AF_12231); t13407->push(TX(60)); Value{t13407}; }), TX(52), Value(3.0)}), Value(function(w1022, "", 1, {}, 0))}; call(P14_12224, undefined, t13406, uint32_t(4)); });
Value moonhop_12234 = Value(function(w1023, "moonhop", 3, {}, 0));
Value CREW_12235 = made(SHAPE(164), {TX(881), TX(882), Value(1.0), TX(883), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12236 = listed({TX(884), TX(885), TX(886), TX(887), TX(888)});
(void)({ const Value t13408[] = {TX(889), Value(0.0), made(SHAPE(165), {JP_12232, TX(669), TX(17), Value(3.4), Value(true)}), Value(function(w1024, "", 1, {CREW_12235}, 0))}; call(P14_12224, undefined, t13408, uint32_t(4)); });
(void)({ const Value t13409[] = {TX(890), Value(0.0), made(SHAPE(165), {JP_12232, listed({TX(669), TX(52)}), TX(17), Value(3.4), Value(true)}), Value(function(w1025, "", 1, {CREW_12235}, 0))}; call(P14_12224, undefined, t13409, uint32_t(4)); });
(void)({ const Value t13410[] = {TX(891), Value(0.0), made(SHAPE(166), {JP_12232, TX(52), Value(true), Value(1.0)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12224, undefined, t13410, uint32_t(4)); });
(void)({ const Value t13411[] = {TX(892), Value(1.0), made(SHAPE(96), {JP_12232, listed({TX(52), TX(669)}), Value(3.0)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_12224, undefined, t13411, uint32_t(4)); });
(void)({ const Value t13412[] = {TX(893), Value(1.0), made(SHAPE(167), {Value(false), JP_12232, listed({TX(669), TX(660), TX(653)}), Value(4.6)}), Value(function(w1028, "", 1, {}, 0))}; call(P14_12224, undefined, t13412, uint32_t(4)); });
(void)({ const Value t13413[] = {TX(894), Value(1.0), made(SHAPE(95), {JP_12232, TX(52), Value(3.0), Value(8.0)}), Value(function(w1034, "", 1, {KIMONO_12236}, 0))}; call(P14_12224, undefined, t13413, uint32_t(4)); });
(void)({ const Value t13414[] = {TX(895), Value(0.0), made(SHAPE(168), {JP_12232, TX(52), Value(3.4), Value(false)}), Value(function(w1036, "", 1, {}, 0))}; call(P14_12224, undefined, t13414, uint32_t(4)); });
(void)({ const Value t13415[] = {TX(896), Value(1.0), made(SHAPE(118), {JP_12232, listed({TX(52), TX(653)}), Value(2.4), Value(true)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12224, undefined, t13415, uint32_t(4)); });
(void)({ const Value t13416[] = {TX(897), Value(0.0), made(SHAPE(118), {JP_12232, listed({TX(52), TX(669)}), Value(3.0), Value(true)}), ({ const Value t13417[] = {listed({TX(670), TX(662), TX(898)}), listed({listed({TX(618), Value(9.0), Value(15.0), made(SHAPE(97), {TX(617), TX(618), Value((-25.0))})}), listed({TX(173), Value(2.0), Value(3.0)}), listed({TX(618), Value(6.0), Value(10.0), made(SHAPE(97), {TX(617), TX(618), Value((-26.0))})}), listed({TX(899), Value(1.7), Value(1.7)})}), made(SHAPE(169), {TX(678), TX(678)})}; call(G.steps_961, undefined, t13417, uint32_t(3)); })}; call(P14_12224, undefined, t13416, uint32_t(4)); });
(void)({ const Value t13418[] = {TX(900), Value(0.0), made(SHAPE(116), {JP_12232, listed({TX(52), TX(660), TX(653)}), Value(1.0)}), ({ const Value t13419[] = {TX(901), made(SHAPE(136), {Value(0.6), Value(7.0)})}; call(G.beastBy_962, undefined, t13419, uint32_t(2)); })}; call(P14_12224, undefined, t13418, uint32_t(4)); });
(void)({ const Value t13420[] = {TX(902), Value(0.0), made(SHAPE(170), {JP_12232, listed({TX(52), TX(653)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13421[] = {listed({TX(680), TX(903), TX(670), TX(709)}), listed({listed({TX(666), Value(14.0), Value(24.0), made(SHAPE(97), {TX(823), TX(904), Value((-24.0))})}), listed({TX(50), Value(2.0), Value(3.0)}), listed({TX(665), Value(3.0), Value(5.0), made(SHAPE(98), {TX(614)})})}), made(SHAPE(102), {TX(678)})}; call(G.steps_961, undefined, t13421, uint32_t(3)); })}; call(P14_12224, undefined, t13420, uint32_t(4)); });
(void)({ const Value t13422[] = {TX(905), Value(0.0), made(SHAPE(171), {JP_12232, listed({TX(660), TX(653), TX(669)}), TX(18), Value(3.4), Value(false)}), Value(function(w1042, "", 1, {}, 0))}; call(P14_12224, undefined, t13422, uint32_t(4)); });
(void)({ const Value t13423[] = {TX(906), Value(0.0), made(SHAPE(172), {MO_12233, listed({TX(669), TX(660), TX(52)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1043, "", 1, {moonhop_12234}, 0))}; call(P14_12224, undefined, t13423, uint32_t(4)); });
(void)({ const Value t13424[] = {TX(907), Value(1.0), made(SHAPE(173), {MO_12233, TX(660), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12224, undefined, t13424, uint32_t(4)); });
(void)({ const Value t13425[] = {TX(908), Value(1.0), made(SHAPE(173), {MO_12233, TX(660), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1045, "", 1, {}, 0))}; call(P14_12224, undefined, t13425, uint32_t(4)); });
(void)({ const Value t13426[] = {TX(909), Value(0.0), made(SHAPE(173), {MO_12233, listed({TX(660), TX(669), TX(653)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13427[] = {TX(663), listed({listed({TX(780), Value(4.0), Value(7.0)}), listed({TX(910), Value(4.0), Value(6.0), made(SHAPE(98), {TX(242)})}), listed({TX(911), Value(4.0), Value(6.0), made(SHAPE(98), {TX(684)})}), listed({TX(460), Value(2.0), Value(3.0)})}), made(SHAPE(174), {made(SHAPE(175), {Value(0.8)})})}; call(G.steps_961, undefined, t13427, uint32_t(3)); })}; call(P14_12224, undefined, t13426, uint32_t(4)); });
(void)({ const Value t13428[] = {TX(912), Value(0.0), made(SHAPE(173), {MO_12233, listed({TX(52), TX(669)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1046, "", 1, {}, 0))}; call(P14_12224, undefined, t13428, uint32_t(4)); });
return undefined;
}
// function 28704
Value w853(const Call& c) { (void)c;   const Value S37_12247 = c.fn->held_()[0]; const Value o_12248 = c.fn->held_()[1];  Value i_12252 = c[0]; 
return ({ const Value t13560 = S37_12247; ({ const Value t13561[] = {TX(687), null, made(SHAPE(179), {Value(({ double t13562 = (num(get(o_12248, NM(0), SITE(8598))) - 1.7); (t13562 - (num(i_12252) * 0.8)); })), Value(({ double t13563 = (num(get(S37_12247, NM(88), SITE(8599))) - 0.1); (t13563 + (num(i_12252) * 0.3)); })), ({ const Value t13564 = S37_12247; ({ const Value t13565[] = {Value(0.48), Value(0.56)}; invoke(t13564, NM(97), SITE(8600), t13565, uint32_t(2)); }); })})}; invoke(t13560, NM(903), SITE(8601), t13561, uint32_t(3)); }); });
}
// function 29228
Value w947(const Call& c) { (void)c;     Value a2_12441 = c[0]; 
return ({ const Value t14665 = a2_12441; ({ const Value t14666[] = {Value(1.0)}; invoke(t14665, NM(906), SITE(9340), t14666, uint32_t(1)); }); });
}
// function 29311
Value w954(const Call& c) { (void)c;     Value S37_12459 = c[0]; 
return ({ Obj* t14820 = object(5); copyInto(t14820, ({ const Value t14821 = S37_12459; ({ const Value t14822[] = {TX(663)}; invoke(t14821, NM(891), SITE(9461), t14822, uint32_t(1)); }); })); t14820->put(NM(125), Value(2.0)); t14820->put(NM(126), TX(1014)); t14820->put(NM(644), Value(1.0)); t14820->put(NM(634), TX(1015)); Value{t14820}; });
}
// function 29782
static Sleeper g1044(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12639 = c[0]; 
Value a2_12640 = ({ const Value t15939 = S37_12639; ({ const Value t15940[] = {TX(663)}; invoke(t15939, NM(902), SITE(10204), t15940, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15941 = a2_12640; ({ const Value t15942[] = {Value((num(get(S37_12639, NM(0), SITE(10205))) - 0.5)), get(S37_12639, NM(88), SITE(10206)), made(SHAPE(175), {Value(0.8)})}; invoke(t15941, NM(900), SITE(10207), t15942, uint32_t(3)); }); })});
(void)({ const Value t15943 = S37_12639; ({ const Value t15944[] = {TX(1051), get(S37_12639, NM(0), SITE(10208)), get(S37_12639, NM(88), SITE(10209)), Value(200.0), made(SHAPE(183), {({ const Value t15945 = S37_12639; ({ const Value t15946[] = {TX(829), TX(1052), TX(828)}; invoke(t15945, NM(901), SITE(10210), t15946, uint32_t(3)); }); })})}; invoke(t15943, NM(915), SITE(10211), t15944, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15947 = a2_12640; ({ const Value t15948[] = {TX(673), Value(3.0)}; invoke(t15947, NM(904), SITE(10212), t15948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15949 = a2_12640; ({ const Value t15950[] = {TX(611), Value(3.0), made(SHAPE(98), {TX(615)})}; invoke(t15949, NM(904), SITE(10213), t15950, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15951 = a2_12640; ({ const Value t15952[] = {Value(0.0), made(SHAPE(175), {Value(0.8)})}; invoke(t15951, NM(906), SITE(10214), t15952, uint32_t(2)); }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30991
Value w1181(const Call& c) { (void)c;     Value a2_12947 = c[0]; 
return get(a2_12947, NM(910), SITE(11971));
}
// function 31555
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13136 = c[0]; 
Value T4_13137 = ({ const Value t19611 = get(S37_13136, NM(854), SITE(12665)); ({ const Value t19612[] = {S37_13136, get(S37_13136, NM(0), SITE(12666))}; invoke(t19611, NM(940), SITE(12667), t19612, uint32_t(2)); }); });
if (!truthy(T4_13137)) {
co_return undefined;
}
const Value t19614 = listOf(({ const Value t19613[] = {T4_13137}; call(G.seats_975, undefined, t19613, uint32_t(1)); })); Value p_13138 = element(t19614, 0.0); Value q2_13139 = element(t19614, 1.0); Value a2_13140 = ({ const Value t19615 = S37_13136; ({ const Value t19616[] = {({ const Value t19617 = S37_13136; ({ const Value t19618[] = {TX(709), TX(663)}; invoke(t19617, NM(901), SITE(12668), t19618, uint32_t(2)); }); }), TX(35)}; invoke(t19615, NM(902), SITE(12669), t19616, uint32_t(2)); }); }); Value b_13141 = ({ const Value t19619 = S37_13136; ({ const Value t19620[] = {TX(877), TX(35)}; invoke(t19619, NM(902), SITE(12670), t19620, uint32_t(2)); }); });
(void)({ const Value t19621 = b_13141; const Value t19623 = get(t19621, NM(0), SITE(12671)); const double t19624 = (num(t19623) - 0.9); set(t19621, NM(0), Value(t19624), SITE(12672)); t19624; });
(void)(co_await Each{({ const Value t19625 = S37_13136; ({ const Value t19626[] = {({ const Value t19627 = a2_13140; ({ const Value t19628[] = {element(p_13138, 0.0), element(p_13138, 1.0)}; invoke(t19627, NM(900), SITE(12673), t19628, uint32_t(2)); }); }), ({ const Value t19629 = b_13141; ({ const Value t19630[] = {element(q2_13139, 0.0), element(q2_13139, 1.0)}; invoke(t19629, NM(900), SITE(12674), t19630, uint32_t(2)); }); })}; invoke(t19625, NM(240), SITE(12675), t19626, uint32_t(2)); }); })});
(void)({ const Value t19631 = element(p_13138, 2.0); set(a2_13140, NM(96), t19631, SITE(12676)); t19631; });
(void)({ const Value t19632 = element(q2_13139, 2.0); set(b_13141, NM(96), t19632, SITE(12677)); t19632; });
(void)({ const Value t19634 = ({ const Value t19633 = TX(745); set(a2_13140, NM(95), t19633, SITE(12678)); t19633; }); set(a2_13140, NM(438), t19634, SITE(12679)); t19634; });
(void)({ const Value t19635 = TX(744); set(a2_13140, NM(10), t19635, SITE(12680)); t19635; });
(void)({ const Value t19637 = ({ const Value t19636 = TX(857); set(b_13141, NM(95), t19636, SITE(12681)); t19636; }); set(b_13141, NM(438), t19637, SITE(12682)); t19637; });
Value off3_13142 = ({ const Value t19638 = S37_13136; ({ const Value t19639[] = {TX(744), a2_13140, Value((-19.0))}; invoke(t19638, NM(919), SITE(12683), t19639, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19640 = b_13141; ({ const Value t19641[] = {TX(1001), Value(8.0)}; invoke(t19640, NM(904), SITE(12684), t19641, uint32_t(2)); }); })});
Value c2_13143 = ({ const Value t19642 = S37_13136; ({ const Value t19643[] = {TX(675), TX(32)}; invoke(t19642, NM(902), SITE(12685), t19643, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19644 = c2_13143; ({ const Value t19645[] = {add(get(T4_13137, NM(0), SITE(12686)), Value(2.4)), Value(24.0)}; invoke(t19644, NM(900), SITE(12687), t19645, uint32_t(2)); }); })});
(void)({ const double t19646 = (-1.0); set(c2_13143, NM(96), Value(t19646), SITE(12688)); t19646; });
(void)(co_await Each{({ const Value t19647 = c2_13143; ({ const Value t19648[] = {TX(965), Value(6.0)}; invoke(t19647, NM(904), SITE(12689), t19648, uint32_t(2)); }); })});
if (truthy(({ const Value t19649 = S37_13136; ({ const Value t19650[] = {Value(0.6)}; invoke(t19649, NM(584), SITE(12690), t19650, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19651 = c2_13143; ({ const Value t19652[] = {TX(964), Value(9.0)}; invoke(t19651, NM(904), SITE(12691), t19652, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19653 = c2_13143; ({ const Value t19654[] = {TX(807), Value(1.6)}; invoke(t19653, NM(904), SITE(12692), t19654, uint32_t(2)); }); })});
(void)({ const Value t19655 = S37_13136; ({ const Value t19656[] = {({ const Value t19657 = c2_13143; ({ const Value t19658[] = {Value(1.0)}; invoke(t19657, NM(906), SITE(12693), t19658, uint32_t(1)); }); })}; invoke(t19655, NM(291), SITE(12694), t19656, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19659 = b_13141; ({ const Value t19660[] = {TX(857), ({ const Value t19661 = S37_13136; ({ const Value t19662[] = {Value(12.0), Value(26.0)}; invoke(t19661, NM(97), SITE(12695), t19662, uint32_t(2)); }); })}; invoke(t19659, NM(904), SITE(12696), t19660, uint32_t(2)); }); })});
(void)call(off3_13142, undefined, nullptr, uint32_t(0));
(void)({ const Value t19663 = ({ 0.0; undefined; }); set(a2_13140, NM(10), t19663, SITE(12697)); t19663; });
(void)({ const double t19665 = ({ const double t19664 = 0.0; set(b_13141, NM(438), Value(t19664), SITE(12698)); t19664; }); set(a2_13140, NM(438), Value(t19665), SITE(12699)); t19665; });
(void)({ const Value t19666 = S37_13136; ({ const Value t19667[] = {TX(956), Value((-24.0)), b_13141}; invoke(t19666, NM(884), SITE(12700), t19667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19668 = S37_13136; ({ const Value t19669[] = {({ const Value t19670 = a2_13140; ({ const Value t19671[] = {TX(721), Value(2.0)}; invoke(t19670, NM(904), SITE(12701), t19671, uint32_t(2)); }); }), ({ const Value t19672 = b_13141; ({ const Value t19673[] = {TX(965), Value(2.0)}; invoke(t19672, NM(904), SITE(12702), t19673, uint32_t(2)); }); })}; invoke(t19668, NM(240), SITE(12703), t19669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19674 = S37_13136; ({ const Value t19675[] = {({ const Value t19676 = a2_13140; ({ const Value t19677[] = {Value((-1.0))}; invoke(t19676, NM(906), SITE(12704), t19677, uint32_t(1)); }); }), ({ const Value t19678 = b_13141; ({ const Value t19679[] = {Value((-1.0))}; invoke(t19678, NM(906), SITE(12705), t19679, uint32_t(1)); }); })}; invoke(t19674, NM(240), SITE(12706), t19675, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32197
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13357 = c[0]; 
Value T4_13358 = ({ const Value t21074 = get(S37_13357, NM(854), SITE(13596)); ({ const Value t21075[] = {S37_13357, get(S37_13357, NM(0), SITE(13597))}; invoke(t21074, NM(940), SITE(13598), t21075, uint32_t(2)); }); });
if (!truthy(T4_13358)) {
co_return undefined;
}
Value v_13359 = ({ const Value t21076 = S37_13357; ({ const Value t21077[] = {({ Obj* t21078 = object(6); copyInto(t21078, ({ const Value t21079 = S37_13357; ({ const Value t21080[] = {TX(663)}; invoke(t21079, NM(891), SITE(13599), t21080, uint32_t(1)); }); })); t21078->put(NM(125), Value(0.0)); t21078->put(NM(121), Value(0.0)); t21078->put(NM(124), Value(0.0)); t21078->put(NM(117), Value(0.84)); t21078->put(NM(952), Value(1.0)); Value{t21078}; }), TX(32), Value((G.TZ_944 + 0.1))}; invoke(t21076, NM(902), SITE(13600), t21077, uint32_t(3)); }); }); const Value t21082 = listOf(({ const Value t21081[] = {T4_13358}; call(G.seats_975, undefined, t21081, uint32_t(1)); })); Value p_13360 = element(t21082, 0.0); Value q2_13361 = element(t21082, 1.0);
(void)({ const Value t21083 = ({ 0.0; undefined; }); set(v_13359, NM(10), t21083, SITE(13601)); t21083; });
(void)(co_await Each{({ const Value t21084 = v_13359; ({ const Value t21085[] = {element(q2_13361, 0.0), element(q2_13361, 1.0), made(SHAPE(175), {Value(0.5)})}; invoke(t21084, NM(900), SITE(13602), t21085, uint32_t(3)); }); })});
(void)({ const Value t21086 = element(q2_13361, 2.0); set(v_13359, NM(96), t21086, SITE(13603)); t21086; });
(void)({ const Value t21088 = ({ const Value t21087 = TX(857); set(v_13359, NM(95), t21087, SITE(13604)); t21087; }); set(v_13359, NM(438), t21088, SITE(13605)); t21088; });
(void)(co_await Each{({ const Value t21089 = S37_13357; ({ const Value t21090[] = {Value(6.0)}; invoke(t21089, NM(837), SITE(13606), t21090, uint32_t(1)); }); })});
Value a2_13362 = ({ const Value t21091 = S37_13357; ({ const Value t21092[] = {({ const Value t21093 = S37_13357; ({ const Value t21094[] = {TX(16), TX(680), TX(712)}; invoke(t21093, NM(901), SITE(13607), t21094, uint32_t(3)); }); }), TX(35)}; invoke(t21091, NM(902), SITE(13608), t21092, uint32_t(2)); }); });
(void)({ const Value t21095 = ({ 0.0; undefined; }); set(a2_13362, NM(10), t21095, SITE(13609)); t21095; });
(void)(co_await Each{({ const Value t21096 = a2_13362; ({ const Value t21097[] = {Value((num(get(T4_13358, NM(0), SITE(13610))) - 2.4)), Value(24.3), G.slow_981}; invoke(t21096, NM(900), SITE(13611), t21097, uint32_t(3)); }); })});
(void)({ const double t21098 = 1.0; set(a2_13362, NM(96), Value(t21098), SITE(13612)); t21098; });
(void)(co_await Each{({ const Value t21099 = a2_13362; ({ const Value t21100[] = {TX(673), Value(2.4)}; invoke(t21099, NM(904), SITE(13613), t21100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21101 = a2_13362; ({ const Value t21102[] = {element(p_13360, 0.0), element(p_13360, 1.0), G.slow_981}; invoke(t21101, NM(900), SITE(13614), t21102, uint32_t(3)); }); })});
(void)({ const Value t21103 = element(p_13360, 2.0); set(a2_13362, NM(96), t21103, SITE(13615)); t21103; });
(void)({ const Value t21105 = ({ const Value t21104 = TX(857); set(a2_13362, NM(95), t21104, SITE(13616)); t21104; }); set(a2_13362, NM(438), t21105, SITE(13617)); t21105; });
(void)(co_await Each{({ const Value t21106 = a2_13362; ({ const Value t21107[] = {TX(1001), Value(4.0)}; invoke(t21106, NM(904), SITE(13618), t21107, uint32_t(2)); }); })});
Value k_13363 = ({ const Value t21108 = S37_13357; ({ const Value t21109[] = {TX(1262), Value((num(get(T4_13358, NM(0), SITE(13619))) - 0.3)), Value((G.TZ_944 - 0.06)), made(SHAPE(199), {Value(0.77), TX(1263)})}; invoke(t21108, NM(909), SITE(13620), t21109, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21110 = S37_13357; ({ const Value t21111[] = {Value(2.0)}; invoke(t21110, NM(837), SITE(13621), t21111, uint32_t(1)); }); })});
double t_13364 = 0.0;
while ((t_13364 < 1.0)) {
{
(void)(t_13364 = ({ double t21112 = t_13364; (t21112 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21114 = ({ double t21113 = (num(get(T4_13358, NM(0), SITE(13622))) - 0.3); (t21113 + (0.55 * Jmin(1.0, t_13364))); }); set(k_13363, NM(0), Value(t21114), SITE(13623)); t21114; });
}
}
(void)(co_await Each{({ const Value t21115 = S37_13357; ({ const Value t21116[] = {Value(2.0)}; invoke(t21115, NM(837), SITE(13624), t21116, uint32_t(1)); }); })});
(void)({ const bool t21117 = true; set(k_13363, NM(933), Value(t21117), SITE(13625)); t21117; });
(void)(co_await Each{({ const Value t21118 = v_13359; ({ const Value t21119[] = {TX(1000), Value(6.0), made(SHAPE(101), {TX(685), TX(1263)})}; invoke(t21118, NM(904), SITE(13626), t21119, uint32_t(3)); }); })});
(void)({ const double t21120 = 0.0; set(v_13359, NM(438), Value(t21120), SITE(13627)); t21120; });
(void)({ const Value t21121 = TX(51); set(v_13359, NM(95), t21121, SITE(13628)); t21121; });
(void)({ const bool t21122 = true; set(k_13363, NM(910), Value(t21122), SITE(13629)); t21122; });
Value g_13365 = ({ const Value t21123 = S37_13357; ({ const Value t21124[] = {TX(80), add(get(T4_13358, NM(0), SITE(13630)), Value(0.1)), Value((G.TZ_944 - 0.07)), made(SHAPE(264), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21123, NM(909), SITE(13631), t21124, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21125 = v_13359; ({ const Value t21126[] = {TX(899), Value(2.4)}; invoke(t21125, NM(904), SITE(13632), t21126, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21127 = v_13359; ({ const Value t21128[] = {add(element(get(S37_13357, NM(296), SITE(13633)), 1.0), Value(3.0)), Value((G.TZ_944 + 0.3)), made(SHAPE(175), {Value(0.8)})}; invoke(t21127, NM(900), SITE(13634), t21128, uint32_t(3)); }); })});
(void)({ const bool t21129 = true; set(v_13359, NM(910), Value(t21129), SITE(13635)); t21129; });
(void)(co_await Each{({ const Value t21130 = a2_13362; ({ const Value t21131[] = {TX(857), Value(4.0)}; invoke(t21130, NM(904), SITE(13636), t21131, uint32_t(2)); }); })});
(void)({ const double t21132 = 0.0; set(a2_13362, NM(438), Value(t21132), SITE(13637)); t21132; });
(void)(co_await Each{({ const Value t21133 = a2_13362; ({ const Value t21134[] = {TX(173), Value(2.0)}; invoke(t21133, NM(904), SITE(13638), t21134, uint32_t(2)); }); })});
(void)({ const bool t21135 = true; set(g_13365, NM(910), Value(t21135), SITE(13639)); t21135; });
(void)(co_await Each{({ const Value t21136 = a2_13362; ({ const Value t21137[] = {TX(673), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t21136, NM(904), SITE(13640), t21137, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21138 = a2_13362; ({ const Value t21139[] = {TX(781), Value(3.0)}; invoke(t21138, NM(904), SITE(13641), t21139, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21140 = a2_13362; ({ const Value t21141[] = {Value((-1.0)), G.slow_981}; invoke(t21140, NM(906), SITE(13642), t21141, uint32_t(2)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 32319
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13385 = c[0]; Value a2_13386 = c[1]; Value secs_13387 = c[2]; 
Value t_13388 = secs_13387;
while (less(t_13388, Value(0.0), 1)) {
{
Value s2_13389 = ({ const Value t21229 = S37_13385; ({ const Value t21230[] = {Value(2.5), Value(7.0)}; invoke(t21229, NM(97), SITE(13704), t21230, uint32_t(2)); }); }); Value k_13390 = ({ const Value t21231 = S37_13385; ({ const Value t21232[] = {TX(50), TX(50), TX(49), TX(49), TX(753), TX(932), TX(979), TX(1208), TX(721), TX(726), TX(673)}; invoke(t21231, NM(901), SITE(13705), t21232, uint32_t(11)); }); });
(void)(t_13388 = Value((num(t_13388) - num(s2_13389))));
if (truthy(({ const bool t21233 = less(get(get(S37_13385, NM(921), SITE(13706)), NM(929), SITE(13707)), Value(0.55), 1); !t21233 ? Value(t21233) : get(S37_13385, NM(827), SITE(13708)); }))) {
{
(void)({ const Value t21234 = a2_13386; ({ const Value t21235[] = {get(S37_13385, NM(827), SITE(13709))}; invoke(t21234, NM(70), SITE(13710), t21235, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21236 = a2_13386; ({ const Value t21237[] = {({ const Value t21238 = S37_13385; ({ const Value t21239[] = {TX(807), TX(753), TX(917), TX(460)}; invoke(t21238, NM(901), SITE(13711), t21239, uint32_t(4)); }); }), Value(2.4)}; invoke(t21236, NM(904), SITE(13712), t21237, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_13390, TX(1208))) {
(void)({ const Value t21240 = a2_13386; ({ const Value t21241[] = {TX(1208), Value((-24.0))}; invoke(t21240, NM(949), SITE(13713), t21241, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21242 = a2_13386; ({ const Value t21243[] = {k_13390, ((equal(k_13390, TX(1208)) || equal(k_13390, TX(721))) ? Value(3.3) : s2_13389), made(SHAPE(204), {((equal(k_13390, TX(49)) || equal(k_13390, TX(726))) ? TX(49) : get(a2_13386, NM(10), SITE(13714))), (truthy(({ const Value t21244 = S37_13385; ({ const Value t21245[] = {Value(0.3)}; invoke(t21244, NM(584), SITE(13717), t21245, uint32_t(1)); }); })) ? Value((-num(get(a2_13386, NM(96), SITE(13715))))) : get(a2_13386, NM(96), SITE(13716)))})}; invoke(t21242, NM(904), SITE(13718), t21243, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33940
Value w1405(const Call& c) { (void)c;     Value a2_13620 = c[0]; 
return ({ const Value t22614 = a2_13620; ({ const Value t22615[] = {Value((-1.0))}; invoke(t22614, NM(906), SITE(14607), t22615, uint32_t(1)); }); });
}
// function 33968
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13627 = c[0]; 
Value l_13628 = ({ const Value t22663[] = {S37_13627, listed({TX(663), TX(877), TX(709), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_998, undefined, t22663, uint32_t(5)); });
(void)(co_await Each{({ const Value t22664 = S37_13627; ({ Arr* t22665 = array(1); spread(t22665, ({ const Value t22666 = l_13628; ({ const Value t22667[] = {Value(function(w1410, "", 2, {S37_13627}, 2))}; invoke(t22666, NM(41), SITE(14644), t22667, uint32_t(1)); }); })); const Value t22665r = invoke(t22664, NM(240), SITE(14645), t22665->a, uint32_t(t22665->n)); keep(t22665); t22665r; }); })});
(void)(co_await Each{({ const Value t22668[] = {S37_13627, element(l_13628, 1.0), element(l_13628, 2.0), Value(6.0)}; call(G.chat_5743, undefined, t22668, uint32_t(4)); })});
(void)({ const Value t22669 = S37_13627; ({ const Value t22670[] = {TX(1201), Value((-18.0)), element(l_13628, 0.0)}; invoke(t22669, NM(884), SITE(14646), t22670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22671 = S37_13627; ({ Arr* t22672 = array(1); spread(t22672, ({ const Value t22673 = l_13628; ({ const Value t22674[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t22673, NM(41), SITE(14647), t22674, uint32_t(1)); }); })); const Value t22672r = invoke(t22671, NM(240), SITE(14648), t22672->a, uint32_t(t22672->n)); keep(t22672); t22672r; }); })});
(void)(co_await Each{({ const Value t22675 = S37_13627; ({ Arr* t22676 = array(1); spread(t22676, ({ const Value t22677 = l_13628; ({ const Value t22678[] = {Value(function(w1412, "", 1, {}, 2))}; invoke(t22677, NM(41), SITE(14649), t22678, uint32_t(1)); }); })); const Value t22676r = invoke(t22675, NM(240), SITE(14650), t22676->a, uint32_t(t22676->n)); keep(t22676); t22676r; }); })});
(void)({ const Value t22679 = S37_13627; ({ const Value t22680[] = {TX(1201), Value((-26.0)), element(l_13628, 0.0)}; invoke(t22679, NM(884), SITE(14651), t22680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22681 = S37_13627; ({ Arr* t22682 = array(1); spread(t22682, ({ const Value t22683 = l_13628; ({ const Value t22684[] = {Value(function(w1413, "", 2, {}, 2))}; invoke(t22683, NM(41), SITE(14652), t22684, uint32_t(1)); }); })); const Value t22682r = invoke(t22681, NM(240), SITE(14653), t22682->a, uint32_t(t22682->n)); keep(t22682); t22682r; }); })});
(void)(co_await Each{({ const Value t22685 = S37_13627; ({ Arr* t22686 = array(1); spread(t22686, ({ const Value t22687 = l_13628; ({ const Value t22688[] = {Value(function(w1414, "", 1, {S37_13627}, 2))}; invoke(t22687, NM(41), SITE(14654), t22688, uint32_t(1)); }); })); const Value t22686r = invoke(t22685, NM(240), SITE(14655), t22686->a, uint32_t(t22686->n)); keep(t22686); t22686r; }); })});
(void)(co_await Each{({ const Value t22689 = S37_13627; ({ Arr* t22690 = array(1); spread(t22690, ({ const Value t22691 = l_13628; ({ const Value t22692[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22691, NM(41), SITE(14656), t22692, uint32_t(1)); }); })); const Value t22690r = invoke(t22689, NM(240), SITE(14657), t22690->a, uint32_t(t22690->n)); keep(t22690); t22690r; }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36749
Value w1465(const Call& c) { (void)c;   const Value C5_13885 = c.fn->held_()[0]; const Value c2_13876 = c.fn->held_()[1]; const Value q2_13882 = c.fn->held_()[2]; const Value o_13881 = c.fn->held_()[3];   
(void)({ const Value t23501 = get(C5_13885, NM(248), SITE(15382)); set(c2_13876, NM(140), t23501, SITE(15383)); t23501; });
(void)f1456((truthy(get(q2_13882, NM(320), SITE(15384))) ? 0.05 : 0.12), q2_13882, o_13881, c2_13876);
return undefined;
}
// function 41847
Value w1575(const Call& c) { (void)c;     Value e_14912 = c[0]; 
return element(e_14912, 1.0);
}
// seam 42142
Value f1607(Value q2_15094, double w_15095, double al_15096, Value lit6_14979, Value lum2_14965, Value ctx_14944, Value o_14949, double u_14970, Value base9_14972, Value topL_14975, Value footL_14976, Value fill_14964, Value d_14951) { 
if ((!truthy(q2_15094) || !truthy(lengthOf(lit6_14979, SITE(17111))))) {
return undefined;
}
(void)({ const Value t25933 = (less(lum2_14965, Value(0.1), 0) ? TX(1483) : TX(1487)); set(ctx_14944, NM(140), t25933, SITE(17112)); t25933; });
(void)f1589(Value(w_15095), Value((al_15096 * 0.85)), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25934 = ctx_14944; ({ const Value t25935[] = {q2_15094}; invoke(t25934, NM(145), SITE(17113), t25935, uint32_t(1)); }); });
if (!truthy(({ const Value t25936 = get(o_14949, NM(1016), SITE(17114)); !truthy(t25936) ? t25936 : Value((w_15095 > 1.3)); }))) {
(void)f1606(q2_15094, (w_15095 * 0.8), (al_15096 * 0.38), 0.0, lit6_14979, ctx_14944, u_14970, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951, base9_14972);
}
return undefined;
}
// near13 49953
Value f1788(Value X_16900, Value world_16879) { Globals& G = *now_; 
return ({ const Value t29881[] = {({ const Value t29882 = world_16879; ({ const Value t29883[] = {X_16900}; invoke(t29882, NM(98), SITE(19424), t29883, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t29881, uint32_t(1)); });
}
Value w1788(const Call& c) { (void)c; const Value world_16879 = c.fn->held_()[0]; return Value(f1788(c[0], world_16879)); }
// function 50053
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const double l_16978 = num(c.fn->held_()[0]);   
return Value((G.LANE_32 * l_16978));
}
// at14 50147
Value f1823(Value X_17118, Value Q_17087, Value X02_17089, Value dX_17091, Value M7_17088) { Globals& G = *now_; 
return ({ const Value t30191 = element(Q_17087, ({ const Value t30190[] = {Value(Jround(((num(X_17118) - num(X02_17089)) / num(dX_17091)))), Value(0.0), M7_17088}; call(G.clamp10_1449, undefined, t30190, uint32_t(3)); })); truthy(t30191) ? t30191 : element(Q_17087, 0.0); });
}
Value w1823(const Call& c) { (void)c; const Value Q_17087 = c.fn->held_()[0]; const Value X02_17089 = c.fn->held_()[1]; const Value dX_17091 = c.fn->held_()[2]; const Value M7_17088 = c.fn->held_()[3]; return Value(f1823(c[0], Q_17087, X02_17089, dX_17091, M7_17088)); }
// function 50834
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_17463 = c.fn->held_()[0]; const Value own__17461 = c.fn->held_()[1]; const Value az_17401 = c.fn->held_()[2]; const Value angle_17395 = c.fn->held_()[3]; const double D9_17394 = num(c.fn->held_()[4]);  Value x_17601 = c[0]; Value ve_17602 = c[1]; 
(void)f1888(x_17601, one8_17463, 0.0, own__17461, az_17401, angle_17395, D9_17394);
return ({ Arr* t31070 = array(1); spread(t31070, f1889(0.0, ({ const Value t31071[] = {ve_17602, Value(0.3), Value(45.0)}; call(G.clamp_25, undefined, t31071, uint32_t(3)); }), one8_17463)); const Value t31070r = call(G.rgb2_1480, undefined, t31070->a, uint32_t(t31070->n)); keep(t31070); t31070r; });
}
// inner2 53491
Value f1994(Value l_18754, Value name_18755, Value paint4_18756, Value leaf4_18757, Value z_18758, double crisp_18759, Box* c2_17911, Box* L3_17968, Box* airy2_18006, Box* WX_17969, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
double s0_18761 = f1995(0.0, l_18754);
{ double i_18774 = 5.0;
for (; ({ double t34377 = i_18774; less(Value(t34377), lengthOf(l_18754, SITE(22135)), 0); }); (void)(i_18774 = (i_18774 + 5.0))) {
if (!(f1995(i_18774, l_18754) == s0_18761)) {
{
Value parts3_18775 = construct(global(NM(375), SITE(22136)), nullptr, uint32_t(0));
{ double e_18776 = 0.0;
for (; ({ double t34379 = e_18776; less(Value(t34379), lengthOf(l_18754, SITE(22137)), 0); }); (void)(e_18776 = (e_18776 + 5.0))) {
{
double k3_18777 = f1995(e_18776, l_18754);
if ((k3_18777 > 0.0)) {
(void)({ const Value t34387 = ({ const Value t34386 = ({ const Value t34380 = parts3_18775; ({ const Value t34381[] = {Value(k3_18777)}; invoke(t34380, NM(159), SITE(22138), t34381, uint32_t(1)); }); }); truthy(t34386) ? t34386 : ({ const Value t34384 = ({ const Value t34382 = parts3_18775; ({ const Value t34383[] = {Value(k3_18777), Value(array())}; invoke(t34382, NM(162), SITE(22139), t34383, uint32_t(2)); }); }); ({ const Value t34385[] = {Value(k3_18777)}; invoke(t34384, NM(159), SITE(22140), t34385, uint32_t(1)); }); }); }); ({ const Value t34388[] = {element(l_18754, e_18776), element(l_18754, (e_18776 + 1.0)), element(l_18754, (e_18776 + 2.0)), element(l_18754, (e_18776 + 3.0)), element(l_18754, (e_18776 + 4.0))}; invoke(t34387, NM(5), SITE(22141), t34388, uint32_t(5)); }); });
}
}
} }
for (Walk t34389(({ const Value t34390 = parts3_18775; invoke(t34390, NM(1278), SITE(22142), nullptr, uint32_t(0)); })); t34389.next();) { Value p_18778 = t34389.now();
(void)f1994(p_18778, name_18755, paint4_18756, leaf4_18757, z_18758, crisp_18759, c2_17911, L3_17968, airy2_18006, WX_17969, st4_17914, here3_17939);
}
return undefined;
}
}
} }
Value P15_18762 = ({ const Value t34391 = global(NM(2), SITE(22143)); ({ const Value t34392[] = {c2_17911->v}; invoke(t34391, NM(1407), SITE(22144), t34392, uint32_t(1)); }); }); Value move__18763 = ({ const Value t34393 = get(P15_18762, NM(148), SITE(22145)); truthy(t34393) ? t34393 : get(c2_17911->v, NM(148), SITE(22146)); }); Value line_2_18764 = ({ const Value t34394 = get(P15_18762, NM(147), SITE(22147)); truthy(t34394) ? t34394 : get(c2_17911->v, NM(147), SITE(22148)); });
double day17_18765 = (0.28 + (0.72 * num(get(L3_17968->v, NM(231), SITE(22149))))); double k2_18766 = (less(get(L3_17968->v, NM(91), SITE(22150)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_18767 = ({ const Value t34395[] = {Value((0.45 + (0.55 * ({ Value t34397 = get(L3_17968->v, NM(230), SITE(22151)); Jmax(num(t34397), ({ const double t34396 = (0.7 * num(get(L3_17968->v, NM(254), SITE(22152)))); truthy(t34396) ? t34396 : 0.0; })); }))))}; call(G.clamp_25, undefined, t34395, uint32_t(1)); }); Value big4_18769 = ({ const Value t34398 = l_18754; ({ const Value t34399[] = {Value(function(w1997, "", 3, {l_18754}, 2)), Value(0.0)}; invoke(t34398, NM(478), SITE(22153), t34399, uint32_t(2)); }); }); double A4_18770 = ({ double t34400 = ((crisp_18759 * num(f1996(big4_18769))) * day17_18765); (t34400 * (1.0 - f2172(z_18758, st4_17914, here3_17939))); });
if ((A4_18770 < 0.03)) {
return undefined;
}

if (((crisp_18759 * num(f1996(big4_18769))) <= 0.85)) {
(void)({ Value t34401 = Value(function(w2000, "", 1, {}, 2)); f1998(t34401, paint4_18756, (crisp_18759 * num(f1996(big4_18769))), 22.0, c2_17911, l_18754, name_18755, WX_17969, line_2_18764, move__18763); });
} else {
{
(void)({ Value t34404 = c2_17911->v; ({ const Value t34403 = ({ const Value t34402[] = {paint4_18756, Value((crisp_18759 * num(f1996(big4_18769))))}; call(G.css_1468, undefined, t34402, uint32_t(2)); }); set(t34404, NM(49), t34403, SITE(22154)); t34403; }); });
{ Box* i_18798 = box(Value(0.0));
for (bool t34405 = false;; t34405 = true) { if (t34405) { i_18798 = box(i_18798->v); (void)(i_18798->v = add(i_18798->v, Value(5.0)));
 } if (!({ Value t34406 = i_18798->v; less(t34406, lengthOf(l_18754, SITE(22155)), 0); })) break;
{
Value T5_18799 = element(l_18754, add(i_18798->v, Value(3.0))); Value X_18800 = element(l_18754, add(i_18798->v, Value(1.0))); Value Y2_18801 = element(l_18754, add(i_18798->v, Value(2.0))); Value w2_18802 = ({ const Value t34407[] = {name_18755, element(l_18754, i_18798->v)}; call(G.workOf_273, undefined, t34407, uint32_t(2)); });
if ((!truthy(w2_18802) || !truthy(lengthOf(get(w2_18802, NM(192), SITE(22156)), SITE(22157))))) {
continue;
}
if (truthy(WX_17969->v)) {
(void)(G.BEND_1582 = ({ const Value t34408 = WX_17969->v; ({ const Value t34409[] = {X_18800, element(l_18754, add(i_18798->v, Value(4.0))), name_18755}; invoke(t34408, NM(417), SITE(22158), t34409, uint32_t(3)); }); }));
}
const Value t34413 = listOf(({ const Value t34411 = w2_18802; Value t34410 = get(t34411, NM(212), SITE(22159)); if (!truthy(t34410)) { t34410 = ({ const Value t34412 = Value(function(w2001, "", 0, {l_18754, Value(reinterpret_cast<uint64_t>(i_18798), 0)}, 2)); call(t34412, undefined, nullptr, uint32_t(0)); }); set(t34411, NM(212), t34410, SITE(22160)); } t34410; })); Value a2_18803 = element(t34413, 0.0); Value b_18804 = element(t34413, 1.0); Value d_18805 = element(t34413, 2.0); Value e_18806 = element(t34413, 3.0);
(void)({ const Value t34414 = c2_17911->v; invoke(t34414, NM(141), SITE(22161), nullptr, uint32_t(0)); });
for (Walk t34415(get(w2_18802, NM(192), SITE(22162))); t34415.next();) { Value q2_18814 = t34415.now();
{ double o_18815 = 0.0;
for (; ({ double t34417 = o_18815; less(Value(t34417), lengthOf(q2_18814, SITE(22163)), 0); }); (o_18815 = (o_18815 + 1.0))) {
{
Value y_18816 = element(element(q2_18814, o_18815), 1.0); Value x_18817 = add(X_18800, Value((num(({ Value t34418 = element(element(q2_18814, o_18815), 0.0); add(t34418, Value(((num(G.BEND_1582) * num(y_18816)) * num(y_18816)))); })) * num(T5_18799))));
if (truthy(o_18815)) { (void)({ const Value t34419 = c2_17911->v; ({ const Value t34420[] = {x_18817, Value((num(Y2_18801) - (num(y_18816) * num(T5_18799))))}; invoke(t34419, NM(147), SITE(22164), t34420, uint32_t(2)); }); });
 } else { (void)({ const Value t34421 = c2_17911->v; ({ const Value t34422[] = {x_18817, Value((num(Y2_18801) - (num(y_18816) * num(T5_18799))))}; invoke(t34421, NM(148), SITE(22165), t34422, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t34423[] = {add(X_18800, Value((num(a2_18803) * num(T5_18799)))), Value((num(Y2_18801) - (num(e_18806) * num(T5_18799)))), add(X_18800, Value((num(b_18804) * num(T5_18799)))), Value((num(Y2_18801) - (num(d_18805) * num(T5_18799)))), Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.partOf_321, undefined, t34423, uint32_t(5)); });
}
} }
}
}
(void)({ Value t34425 = Value(function(w2003, "", 1, {}, 2)); f1998(t34425, ({ const Value t34424[] = {paint4_18756, G.BLACK7_1547, Value(0.36)}; call(G.mixc_1469, undefined, t34424, uint32_t(3)); }), (0.6 * A4_18770), MISSING, c2_17911, l_18754, name_18755, WX_17969, line_2_18764, move__18763); });
Value light4_18772 = ({ const Value t34426[] = {paint4_18756, ({ const Value t34427[] = {({ const Value t34428 = L3_17968->v; ({ const Value t34429[] = {leaf4_18757}; invoke(t34428, NM(190), SITE(22166), t34429, uint32_t(1)); }); }), get(L3_17968->v, NM(215), SITE(22167)), Value(0.22)}; call(G.mixc_1469, undefined, t34427, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1469, undefined, t34426, uint32_t(3)); });
(void)({ Value t34430 = Value(function(w2004, "", 1, {Value(k2_18766)}, 2)); f1998(t34430, light4_18772, ((0.72 * A4_18770) * num(sun_18767)), MISSING, c2_17911, l_18754, name_18755, WX_17969, line_2_18764, move__18763); });
(void)({ Value t34431 = Value(function(w2005, "", 1, {Value(k2_18766)}, 2)); f1998(t34431, light4_18772, ((0.8 * A4_18770) * num(sun_18767)), 44.0, c2_17911, l_18754, name_18755, WX_17969, line_2_18764, move__18763); });
(void)({ Value t34433 = Value(function(w2006, "", 1, {}, 2)); f1998(t34433, ({ const Value t34432[] = {paint4_18756, G.BLACK7_1547, Value(0.72)}; call(G.mixc_1469, undefined, t34432, uint32_t(3)); }), (0.6 * A4_18770), 34.0, c2_17911, l_18754, name_18755, WX_17969, line_2_18764, move__18763); });
return undefined;
}
// folk3 54342
Value f2044(Value X_19171, Value z_19172, Value o_19173, Box* note2_18013, Box* c2_17911, Box* PX_17947, Value box10_17912, Box* right_17946, Box* WX_17969, Box* f3_17932, Box* dz_17924, Box* PY_17948, Value world_17913, Box* land_17929, Box* tone3_18008, Box* L3_17968, Box* line8_18004, Box* airy2_18006, Box* time_17926, Box* carX_17942, Box* s2_17934, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
if (truthy(note2_18013->v)) {
return ({ ({ const Value t35640 = note2_18013->v; ({ const Value t35641[] = {listed({TX(1799), X_19171, z_19172, o_19173, get(c2_17911->v, NM(163), SITE(22857))})}; invoke(t35640, NM(5), SITE(22858), t35641, uint32_t(1)); }); }); undefined; });
}
Value x_19174 = f2154(X_19171, z_19172, carX_17942, s2_17934, f3_17932, dz_17924);
if ((less(x_19174, Value((num(get(box10_17912, NM(0), SITE(22859))) - 25.0)), 0) || less(x_19174, add(right_17946->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t35644 = WX_17969->v; !truthy(t35644) ? t35644 : Value(!truthy((o_19173 = ({ const Value t35642 = WX_17969->v; ({ const Value t35643[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), X_19171, o_19173}; invoke(t35642, NM(1426), SITE(22860), t35643, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_19175 = (num(f3_17932->v) / num(add(z_19172, dz_17924->v))); double y_19176 = ({ double t35649 = f2155((less(z_19172, Value(52.0), 0) ? ({ const Value t35645 = world_17913; ({ const Value t35646[] = {X_19171}; invoke(t35645, NM(344), SITE(22861), t35646, uint32_t(1)); }); }) : ({ const Value t35647 = land_17929->v; ({ const Value t35648[] = {X_19171, z_19172}; invoke(t35647, NM(6), SITE(22862), t35648, uint32_t(2)); }); })), z_19172, yh_17944, H0_17941, f3_17932, dz_17924); (t35649 + (less(z_19172, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_17968->v, NM(230), SITE(22863)), Value(0.05), 1)) {
{
(void)({ Value t35652 = c2_17911->v; ({ const Value t35651 = ({ const Value t35650[] = {G.BLACK7_1547, Value((0.28 * num(get(L3_17968->v, NM(230), SITE(22864)))))}; call(G.css_1468, undefined, t35650, uint32_t(2)); }); set(t35652, NM(49), t35651, SITE(22865)); t35651; }); });
(void)({ const Value t35653 = c2_17911->v; invoke(t35653, NM(141), SITE(22866), nullptr, uint32_t(0)); });
(void)({ const Value t35654 = c2_17911->v; ({ const Value t35655[] = {x_19174, Value(y_19176), Value((0.35 * m3_19175)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU32_1533)}; invoke(t35654, NM(142), SITE(22867), t35655, uint32_t(7)); }); });
(void)({ const Value t35656 = c2_17911->v; invoke(t35656, NM(143), SITE(22868), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t35657 = get(o_19173, NM(517), SITE(22869)); !truthy(t35657) ? t35657 : Value((m3_19175 > 3.0)); }))) {
{
Value T5_19179 = ({ const Value t35659 = ({ Value t35658 = G.SEAT3_1575; element(t35658, get(o_19173, NM(517), SITE(22870))); }); truthy(t35659) ? t35659 : get(G.SEAT3_1575, NM(724), SITE(22871)); }); Value k2_19180 = ({ const Value t35660 = get(o_19173, NM(117), SITE(22872)); truthy(t35660) ? t35660 : Value(1.0); });
(void)({ Value t35666 = c2_17911->v; ({ const Value t35665 = ({ const Value t35661[] = {({ const Value t35662[] = {f2174(z_19172, ({ const Value t35663 = L3_17968->v; ({ const Value t35664[] = {element(T5_19179, 0.0)}; invoke(t35663, NM(237), SITE(22873), t35664, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22874)), Value((0.3 * num(get(L3_17968->v, NM(189), SITE(22875)))))}; call(G.mixc_1469, undefined, t35662, uint32_t(3)); })}; call(G.css_1468, undefined, t35661, uint32_t(1)); }); set(t35666, NM(49), t35665, SITE(22876)); t35665; }); });
(void)({ Value t35669 = c2_17911->v; ({ const Value t35668 = ({ const Value t35667[] = {line8_18004->v, Value((0.6 * (1.0 - f2172(z_19172, st4_17914, here3_17939))))}; call(G.css_1468, undefined, t35667, uint32_t(2)); }); set(t35669, NM(140), t35668, SITE(22877)); t35668; }); });
(void)({ const double t35670 = 0.8; set(c2_17911->v, NM(144), Value(t35670), SITE(22878)); t35670; });
(void)({ const Value t35671 = c2_17911->v; invoke(t35671, NM(141), SITE(22879), nullptr, uint32_t(0)); });
(void)({ const Value t35672 = c2_17911->v; ({ const Value t35673[] = {Value((num(x_19174) - ((num(element(T5_19179, 1.0)) * num(k2_19180)) * m3_19175))), Value((y_19176 - ((0.41 * num(k2_19180)) * m3_19175))), Value((((num(element(T5_19179, 1.0)) * 2.0) * num(k2_19180)) * m3_19175)), Value(((0.41 * num(k2_19180)) * m3_19175))}; invoke(t35672, NM(235), SITE(22880), t35673, uint32_t(4)); }); });
(void)({ const Value t35674 = c2_17911->v; invoke(t35674, NM(143), SITE(22881), nullptr, uint32_t(0)); });
(void)({ const Value t35675 = c2_17911->v; invoke(t35675, NM(145), SITE(22882), nullptr, uint32_t(0)); });
if (truthy(element(T5_19179, 2.0))) {
{
(void)({ const Value t35676 = c2_17911->v; invoke(t35676, NM(141), SITE(22883), nullptr, uint32_t(0)); });
(void)({ const Value t35677 = c2_17911->v; ({ const Value t35678[] = {Value((num(x_19174) - ((num(element(T5_19179, 1.0)) * num(k2_19180)) * m3_19175))), Value((y_19176 - ((0.2 * num(k2_19180)) * m3_19175)))}; invoke(t35677, NM(148), SITE(22884), t35678, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_17911->v; ({ const Value t35680[] = {add(x_19174, Value(((num(element(T5_19179, 1.0)) * num(k2_19180)) * m3_19175))), Value((y_19176 - ((0.2 * num(k2_19180)) * m3_19175)))}; invoke(t35679, NM(147), SITE(22885), t35680, uint32_t(2)); }); });
(void)({ const Value t35681 = c2_17911->v; invoke(t35681, NM(145), SITE(22886), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t35689 = c2_17911->v; f697(t35689, x_19174, Value(y_19176), Value(m3_19175), ({ Obj* t35682 = object(10); copyInto(t35682, o_19173); t35682->put(NM(827), ({ const Value t35683[] = {o_19173}; call(G.own2_826, undefined, t35683, uint32_t(1)); })); t35682->put(NM(105), time_17926->v); t35682->put(NM(112), f2045(({ const Value t35684 = get(o_19173, NM(112), SITE(22887)); truthy(t35684) ? t35684 : element(G.SHIRTS_1591, 0.0); }), tone3_18008, z_19172, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35682->put(NM(113), f2045(({ const Value t35685 = get(o_19173, NM(113), SITE(22888)); truthy(t35685) ? t35685 : element(G.TROUSERS_1592, 0.0); }), tone3_18008, z_19172, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35682->put(NM(114), f2045(get(o_19173, NM(114), SITE(22889)), tone3_18008, z_19172, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35682->put(NM(126), f2045(get(o_19173, NM(126), SITE(22890)), tone3_18008, z_19172, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35682->put(NM(115), f2045(({ const Value t35686 = get(o_19173, NM(115), SITE(22891)); truthy(t35686) ? t35686 : TX(297); }), tone3_18008, z_19172, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35682->put(NM(129), f2045(({ const Value t35687 = get(o_19173, NM(129), SITE(22892)); truthy(t35687) ? t35687 : TX(955); }), tone3_18008, z_19172, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35682->put(NM(204), ({ const Value t35688[] = {line8_18004->v, Value((0.7 * (1.0 - f2172(z_19172, st4_17914, here3_17939))))}; call(G.css_1468, undefined, t35688, uint32_t(2)); })); Value{t35682}; })); });
(void)({ Value t35691; t35691 = ({ const Value t35692 = WX_17969->v; if (t35692.none()) goto L35690; ({ const Value t35693[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), x_19174, Value(y_19176), Value(m3_19175), o_19173}; invoke(t35692, NM(1427), SITE(22893), t35693, uint32_t(5)); }); }); L35690: t35691; });
return undefined;
}
Value w2044(const Call& c) { (void)c; Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17912 = c.fn->held_()[3]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_17913 = c.fn->held_()[9]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17914 = c.fn->held_()[25]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2044(c[0], c[1], c[2], note2_18013, c2_17911, PX_17947, box10_17912, right_17946, WX_17969, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, line8_18004, airy2_18006, time_17926, carX_17942, s2_17934, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, st4_17914, v_17921, vel_17920, k_17931, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); }
// street9 55066
Value f2103(Value t_19525, Box* near13_18051, Box* X02_18043, Box* X12_18044, Box* f3_17932, Box* dz_17924, Box* smear_18009, Box* PX_17947, Box* PY_17948, Value world_17913, Box* L3_17968, Box* glare_17983, Box* c2_17911, Box* thick_17985, Box* line8_18004, Box* mo_17918, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* land_17929, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
{ Box* X_19526 = box(Value((std::ceil((({ Value t36593 = ({ const Value t36592[] = {t_19525, near13_18051->v, Value(20.0)}; call(G.begins_215, undefined, t36592, uint32_t(3)); }); Jmax(num(t36593), (num(X02_18043->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t36591 = false;; t36591 = true) { if (t36591) { X_19526 = box(X_19526->v); (void)(X_19526->v = add(X_19526->v, Value(35.0)));
 } if (!({ Value t36595 = X_19526->v; less(t36595, Value(({ double t36594 = (num(get(t_19525, NM(65), SITE(23381))) - 20.0); Jmin(t36594, num(add(X12_18044->v, Value(14.0)))); })), 0); })) break;
{
Value z_19527 = add(f2197(X_19526->v, world_17913), Value(1.3)); double m3_19528 = (num(f3_17932->v) / num(add(z_19527, dz_17924->v))); double up6_19529 = 8.0; double soft9_19530 = ((num(smear_18009->v) * m3_19528) * 0.35); double q2_19531 = (1.0 / (1.0 + (soft9_19530 / 14.0)));
if (truthy(({ const Value t36596 = near13_18051->v; ({ const Value t36597[] = {Value(function(w2104, "", 1, {Value(reinterpret_cast<uint64_t>(X_19526), 0)}, 2))}; invoke(t36596, NM(8), SITE(23382), t36597, uint32_t(1)); }); }))) {
continue;
}
Value x_19532 = f2154(X_19526->v, z_19527, carX_17942, s2_17934, f3_17932, dz_17924); double y_19533 = f2155(({ const Value t36598 = world_17913; ({ const Value t36599[] = {X_19526->v}; invoke(t36598, NM(344), SITE(23383), t36599, uint32_t(1)); }); }), z_19527, yh_17944, H0_17941, f3_17932, dz_17924); double top2_19534 = (y_19533 - (up6_19529 * m3_19528));
Value on13_19535 = ({ const Value t36600[] = {L3_17968->v, ({ const Value t36601[] = {get(world_17913, NM(86), SITE(23384)), Value(1400.0), Value(Jround((num(X_19526->v) / 35.0)))}; call(G.hash_29, undefined, t36601, uint32_t(3)); })}; call(G.street_1507, undefined, t36600, uint32_t(2)); }); double fall3_19536 = (num(on13_19535) * (0.12 + (0.88 * num(glare_17983->v))));
if (less(on13_19535, Value(0.01), 1)) {
{
double R3_19538 = (13.0 * m3_19528); Value g_19539 = ({ const Value t36602 = c2_17911->v; ({ const Value t36603[] = {x_19532, Value(y_19533), Value(0.0), x_19532, Value(y_19533), Value(R3_19538)}; invoke(t36602, NM(244), SITE(23385), t36603, uint32_t(6)); }); });
(void)({ const Value t36604 = g_19539; ({ const Value t36605[] = {Value(0.0), ({ const Value t36606[] = {G.WARM7_1543, Value((0.24 * fall3_19536))}; call(G.css_1468, undefined, t36606, uint32_t(2)); })}; invoke(t36604, NM(234), SITE(23386), t36605, uint32_t(2)); }); });
(void)({ const Value t36607 = g_19539; ({ const Value t36608[] = {Value(0.5), ({ const Value t36609[] = {G.WARM7_1543, Value((0.08 * fall3_19536))}; call(G.css_1468, undefined, t36609, uint32_t(2)); })}; invoke(t36607, NM(234), SITE(23387), t36608, uint32_t(2)); }); });
(void)({ const Value t36610 = g_19539; ({ const Value t36611[] = {Value(1.0), ({ const Value t36612[] = {G.WARM7_1543, Value(0.0)}; call(G.css_1468, undefined, t36612, uint32_t(2)); })}; invoke(t36610, NM(234), SITE(23388), t36611, uint32_t(2)); }); });
(void)({ const Value t36613 = c2_17911->v; invoke(t36613, NM(54), SITE(23389), nullptr, uint32_t(0)); });
(void)({ const Value t36614 = c2_17911->v; ({ const Value t36615[] = {Value(0.0), Value(y_19533)}; invoke(t36614, NM(165), SITE(23390), t36615, uint32_t(2)); }); });
(void)({ const Value t36616 = c2_17911->v; ({ const Value t36617[] = {Value(1.0), Value(0.22)}; invoke(t36616, NM(137), SITE(23391), t36617, uint32_t(2)); }); });
(void)({ const Value t36618 = c2_17911->v; ({ const Value t36619[] = {Value(0.0), Value((-y_19533))}; invoke(t36618, NM(165), SITE(23392), t36619, uint32_t(2)); }); });
(void)({ const Value t36620 = g_19539; set(c2_17911->v, NM(49), t36620, SITE(23393)); t36620; });
(void)({ const Value t36621 = c2_17911->v; ({ const Value t36622[] = {Value((num(x_19532) - R3_19538)), Value((y_19533 - R3_19538)), Value((R3_19538 * 2.0)), Value((R3_19538 * 2.0))}; invoke(t36621, NM(243), SITE(23394), t36622, uint32_t(4)); }); });
(void)({ const Value t36623 = c2_17911->v; invoke(t36623, NM(61), SITE(23395), nullptr, uint32_t(0)); });
(void)({ Value t36624 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t36625 = G.WARM7_1543; f1914(t36624, x_19532, (top2_19534 + 2.0), y_19533, (0.5 * m3_19528), ((6.0 * m3_19528) + soft9_19530), t36625, (((0.02 + (0.42 * num(thick_17985->v))) * fall3_19536) * q2_19531)); });
}
}
(void)({ Value t36629 = c2_17911->v; ({ const Value t36628 = ({ const Value t36626[] = {({ const Value t36627[] = {line8_18004->v, G.WHITE8_1544, Value(0.15)}; call(G.mixc_1469, undefined, t36627, uint32_t(3)); }), Value((0.8 * q2_19531))}; call(G.css_1468, undefined, t36626, uint32_t(2)); }); set(t36629, NM(140), t36628, SITE(23396)); t36628; }); });
(void)({ const double t36630 = (1.5 + (soft9_19530 * 0.3)); set(c2_17911->v, NM(144), Value(t36630), SITE(23397)); t36630; });
(void)({ const Value t36631 = c2_17911->v; invoke(t36631, NM(141), SITE(23398), nullptr, uint32_t(0)); });
(void)({ const Value t36632 = c2_17911->v; ({ const Value t36633[] = {x_19532, Value(y_19533)}; invoke(t36632, NM(148), SITE(23399), t36633, uint32_t(2)); }); });
(void)({ const Value t36634 = c2_17911->v; ({ const Value t36635[] = {x_19532, Value((top2_19534 + 1.0))}; invoke(t36634, NM(147), SITE(23400), t36635, uint32_t(2)); }); });
(void)({ const Value t36636 = c2_17911->v; invoke(t36636, NM(145), SITE(23401), nullptr, uint32_t(0)); });
(void)({ Value t36642 = c2_17911->v; ({ const Value t36641 = ({ const Value t36637[] = {({ const Value t36638[] = {line8_18004->v, ({ const Value t36639[] = {G.WARM7_1543, G.WHITE8_1544, Value(0.35)}; call(G.mixc_1469, undefined, t36639, uint32_t(3)); }), on13_19535}; call(G.mixc_1469, undefined, t36638, uint32_t(3)); }), ({ const Value t36640[] = {Value(q2_19531), Value((0.45 + (0.55 * q2_19531))), on13_19535}; call(G.mix_26, undefined, t36640, uint32_t(3)); })}; call(G.css_1468, undefined, t36637, uint32_t(2)); }); set(t36642, NM(49), t36641, SITE(23402)); t36641; }); });
(void)({ const Value t36643 = c2_17911->v; ({ const Value t36644[] = {Value(((num(x_19532) - (0.7 * m3_19528)) - (soft9_19530 / 2.0))), Value(top2_19534), Value(((1.4 * m3_19528) + soft9_19530)), Value(2.4)}; invoke(t36643, NM(243), SITE(23403), t36644, uint32_t(4)); }); });
if (less(on13_19535, Value(0.01), 1)) {
(void)({ Value t36645 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f1913(t36645, x_19532, top2_19534, (7.0 * m3_19528), G.WARM7_1543, ((0.75 * fall3_19536) * q2_19531)); });
}
if (less(on13_19535, Value(0.05), 1)) {
(void)({ Value t36647; t36647 = ({ const Value t36648 = mo_17918->v; if (t36648.none()) goto L36646; ({ const Value t36649[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), x_19532, Value((top2_19534 + 1.2)), Value(m3_19528), G.WARM7_1543, on13_19535}; invoke(t36648, NM(225), SITE(23404), t36649, uint32_t(6)); }); }); L36646: t36647; });
}
}
} }
return undefined;
}
// board9 55098
Value f2105(Value X_19540, Value z_19541, Value up6_19542, Value W8_19543, Value H6_19544, Value fill_19545, Value rim4_19546, Box* f3_17932, Box* dz_17924, Box* PX_17947, Box* PY_17948, Value world_17913, Box* smear_18009, Box* line8_18004, Box* c2_17911, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double m3_19547 = (num(f3_17932->v) / num(add(z_19541, dz_17924->v))); Value x_19548 = f2154(X_19540, z_19541, carX_17942, s2_17934, f3_17932, dz_17924); double y_19549 = f2155(({ const Value t36652 = world_17913; ({ const Value t36653[] = {X_19540}; invoke(t36652, NM(344), SITE(23409), t36653, uint32_t(1)); }); }), z_19541, yh_17944, H0_17941, f3_17932, dz_17924); double blur3_19550 = ((num(smear_18009->v) * m3_19547) * 0.4);
(void)({ Value t36656 = c2_17911->v; ({ const Value t36655 = ({ const Value t36654[] = {line8_18004->v, Value(0.9)}; call(G.css_1468, undefined, t36654, uint32_t(2)); }); set(t36656, NM(140), t36655, SITE(23410)); t36655; }); });
(void)({ const double t36657 = Jmax(1.4, (0.07 * m3_19547)); set(c2_17911->v, NM(144), Value(t36657), SITE(23411)); t36657; });
(void)({ const Value t36658 = c2_17911->v; invoke(t36658, NM(141), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36659 = c2_17911->v; ({ const Value t36660[] = {x_19548, Value(y_19549)}; invoke(t36659, NM(148), SITE(23413), t36660, uint32_t(2)); }); });
(void)({ const Value t36661 = c2_17911->v; ({ const Value t36662[] = {x_19548, Value((y_19549 - (num(up6_19542) * m3_19547)))}; invoke(t36661, NM(147), SITE(23414), t36662, uint32_t(2)); }); });
(void)({ const Value t36663 = c2_17911->v; invoke(t36663, NM(145), SITE(23415), nullptr, uint32_t(0)); });
(void)({ Value t36666 = c2_17911->v; ({ const double t36665 = (1.0 - (0.55 * num(({ const Value t36664[] = {Value((blur3_19550 / 22.0))}; call(G.clamp_25, undefined, t36664, uint32_t(1)); })))); set(t36666, NM(163), Value(t36665), SITE(23416)); t36665; }); });
(void)({ const Value t36667 = c2_17911->v; invoke(t36667, NM(141), SITE(23417), nullptr, uint32_t(0)); });
(void)({ const Value t36668 = c2_17911->v; ({ const Value t36669[] = {Value(((num(x_19548) - (num(W8_19543) / 2.0)) - (blur3_19550 / 2.0))), Value(((y_19549 - (num(up6_19542) * m3_19547)) - num(H6_19544))), add(W8_19543, Value(blur3_19550)), H6_19544}; invoke(t36668, NM(235), SITE(23418), t36669, uint32_t(4)); }); });
(void)({ const Value t36670 = fill_19545; set(c2_17911->v, NM(49), t36670, SITE(23419)); t36670; });
(void)({ const Value t36671 = c2_17911->v; invoke(t36671, NM(143), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36672 = rim4_19546; set(c2_17911->v, NM(140), t36672, SITE(23421)); t36672; });
(void)({ const double t36673 = 1.0; set(c2_17911->v, NM(144), Value(t36673), SITE(23422)); t36673; });
(void)({ const Value t36674 = c2_17911->v; invoke(t36674, NM(145), SITE(23423), nullptr, uint32_t(0)); });
return listed({x_19548, Value(({ double t36675 = (y_19549 - (num(up6_19542) * m3_19547)); (t36675 - (num(H6_19544) / 2.0)); }))});
}
Value w2105(const Call& c) { (void)c; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17913 = c.fn->held_()[4]; Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2105(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_17932, dz_17924, PX_17947, PY_17948, world_17913, smear_18009, line8_18004, c2_17911, carX_17942, s2_17934, yh_17944, H0_17941)); }
// rough 59102
Value f2332(Value a2_20798, Value i_20799, Value o_20770) { Globals& G = *now_; 
return add(a2_20798, Value((0.016 * (num(({ const Value t39188[] = {get(o_20770, NM(86), SITE(25122)), add(Value(20.0), i_20799)}; call(G.hash_29, undefined, t39188, uint32_t(2)); })) - 0.5))));
}
// dumps 60936
Value f2406(Value K_21395, Value n3_21396, Value z_21397, Value i0_21398, Value N8_21399, Value x02_21400, Value dx_21401) { Globals& G = *now_; 
const Value t40276 = K_21395; needObject(t40276); Value c2_21402 = get(t40276, NM(110), SITE(25770)); Value css11_21403 = get(t40276, NM(198), SITE(25771)); Value L3_21404 = get(t40276, NM(154), SITE(25772)); Value mixc14_21405 = get(t40276, NM(199), SITE(25773)); Value sd_21406 = get(get(K_21395, NM(101), SITE(25774)), NM(86), SITE(25775)); double G15_21407 = (num(z_21397) * 1.3); double m3_21408 = ({ Value t40277 = get(K_21395, NM(166), SITE(25776)); (num(t40277) / num(add(z_21397, get(K_21395, NM(257), SITE(25777))))); }); Value on13_21409 = ({ const Value t40278[] = {K_21395, TX(1890)}; call(G.share_1795, undefined, t40278, uint32_t(2)); });
{ Box* g_21410 = box(Value((std::floor(((num(i0_21398) * num(dx_21401)) / G15_21407)) - 1.0)));
for (bool t40279 = false;; t40279 = true) { if (t40279) { g_21410 = box(g_21410->v); (g_21410->v = Value((num(g_21410->v) + 1.0)));
 } if (!({ Value t40280 = g_21410->v; less(t40280, Value(std::ceil(((num(add(i0_21398, N8_21399)) * num(dx_21401)) / G15_21407))), 2); })) break;
{
double X_21412 = (num(({ Value t40281 = add(g_21410->v, Value(0.3)); add(t40281, Value((0.4 * num(f2407(1.0, sd_21406, g_21410, n3_21396))))); })) * G15_21407);
if ((less(f2407(0.0, sd_21406, g_21410, n3_21396), Value(0.62), 1) || less(({ const Value t40282[] = {Value(X_21412)}; call(on13_21409, undefined, t40282, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_21413 = (num(z_21397) * (0.24 + (0.2 * num(f2407(2.0, sd_21406, g_21410, n3_21396))))); Value x_21414 = ({ const Value t40283 = K_21395; ({ const Value t40284[] = {Value(X_21412), z_21397}; invoke(t40283, NM(268), SITE(25778), t40284, uint32_t(2)); }); }); Value y_21415 = ({ const Value t40285 = K_21395; ({ const Value t40286[] = {({ const Value t40287 = get(K_21395, NM(63), SITE(25779)); ({ const Value t40288[] = {Value(X_21412), z_21397}; invoke(t40287, NM(6), SITE(25780), t40288, uint32_t(2)); }); }), z_21397}; invoke(t40285, NM(269), SITE(25781), t40286, uint32_t(2)); }); }); double h4_21416 = ({ double t40289 = (less(z_21397, Value(1000.0), 1) ? 66.0 : 34.0); (t40289 * (0.7 + (0.6 * num(f2407(3.0, sd_21406, g_21410, n3_21396))))); }); double k_21417 = 3.0; Value q2_21418 = ({ Value t40290 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t40290, double(i32((num(f2407(4.0, sd_21406, g_21410, n3_21396)) * 4.0)) | i32(0.0))); });
if ((({ Value t40291 = add(x_21414, Value((w_21413 * m3_21408))); less(t40291, get(get(K_21395, NM(212), SITE(25782)), NM(0), SITE(25783)), 0); }) || ({ double t40292 = (num(x_21414) - (w_21413 * m3_21408)); less(Value(t40292), get(K_21395, NM(272), SITE(25784)), 1); }))) {
continue;
}
{ Box* e_21420 = box(Value(0.0));
for (bool t40293 = false;; t40293 = true) { if (t40293) { e_21420 = box(e_21420->v); (e_21420->v = Value((num(e_21420->v) + 1.0)));
 } if (!less(e_21420->v, Value(k_21417), 0)) break;
{
double a2_21421 = (w_21413 * (1.0 - (0.16 * num(e_21420->v)))); double b0_21422 = ((h4_21416 * num(e_21420->v)) / k_21417); double b1_21423 = ((h4_21416 * num(add(e_21420->v, Value(1.0)))) / k_21417); double s2_21424 = ((b1_21423 - b0_21422) * 1.35);
(void)({ const Value t40294 = c2_21402; invoke(t40294, NM(141), SITE(25785), nullptr, uint32_t(0)); });
for (Walk t40295(listed({listed({Value(((-a2_21421) - (truthy(e_21420->v) ? 0.0 : 60.0))), Value((truthy(e_21420->v) ? b0_21422 : (-60.0)))}), listed({Value((-a2_21421)), Value(b0_21422)}), listed({Value(((-a2_21421) + s2_21424)), Value(b1_21423)}), listed({Value((a2_21421 - s2_21424)), Value(b1_21423)}), listed({Value(a2_21421), Value(b0_21422)}), listed({Value((a2_21421 + (truthy(e_21420->v) ? 0.0 : 60.0))), Value((truthy(e_21420->v) ? b0_21422 : (-60.0)))})})); t40295.next();) { const Value t40296 = listOf(t40295.now()); Value u_21426 = element(t40296, 0.0); Value v_21427 = element(t40296, 1.0);
(void)({ const Value t40297 = c2_21402; ({ const Value t40298[] = {add(x_21414, Value((num(u_21426) * m3_21408))), Value((num(y_21415) - (num(v_21427) * m3_21408)))}; invoke(t40297, NM(147), SITE(25786), t40298, uint32_t(2)); }); });
}
(void)({ const Value t40299 = c2_21402; invoke(t40299, NM(146), SITE(25787), nullptr, uint32_t(0)); });
Value col_21425 = ({ const Value t40300 = K_21395; ({ const Value t40301[] = {z_21397, ({ const Value t40302 = K_21395; ({ const Value t40303[] = {({ const Value t40304 = L3_21404; ({ const Value t40305[] = {({ const Value t40306 = q2_21418; ({ const Value t40307[] = {Value(function(w2408, "", 1, {Value(reinterpret_cast<uint64_t>(e_21420), 0)}, 2))}; invoke(t40306, NM(41), SITE(25788), t40307, uint32_t(1)); }); })}; invoke(t40304, NM(237), SITE(25789), t40305, uint32_t(1)); }); }), Value(0.7)}; invoke(t40302, NM(253), SITE(25790), t40303, uint32_t(2)); }); })}; invoke(t40300, NM(256), SITE(25791), t40301, uint32_t(2)); }); });
(void)({ const Value t40309 = ({ const Value t40308[] = {col_21425}; call(css11_21403, undefined, t40308, uint32_t(1)); }); set(c2_21402, NM(49), t40309, SITE(25792)); t40309; });
(void)({ const Value t40310 = c2_21402; invoke(t40310, NM(143), SITE(25793), nullptr, uint32_t(0)); });
(void)({ const Value t40311 = c2_21402; invoke(t40311, NM(141), SITE(25794), nullptr, uint32_t(0)); });
(void)({ const Value t40312 = c2_21402; ({ const Value t40313[] = {add(x_21414, Value((((-a2_21421) + s2_21424) * m3_21408))), Value((num(y_21415) - (b1_21423 * m3_21408)))}; invoke(t40312, NM(148), SITE(25795), t40313, uint32_t(2)); }); });
(void)({ const Value t40314 = c2_21402; ({ const Value t40315[] = {add(x_21414, Value(((a2_21421 - s2_21424) * m3_21408))), Value((num(y_21415) - (b1_21423 * m3_21408)))}; invoke(t40314, NM(147), SITE(25796), t40315, uint32_t(2)); }); });
(void)({ const Value t40318 = ({ const Value t40316[] = {({ const Value t40317[] = {col_21425, get(L3_21404, NM(63), SITE(25797)), Value(0.4)}; call(mixc14_21405, undefined, t40317, uint32_t(3)); }), Value(0.7)}; call(css11_21403, undefined, t40316, uint32_t(2)); }); set(c2_21402, NM(140), t40318, SITE(25798)); t40318; });
(void)({ const double t40319 = 0.8; set(c2_21402, NM(144), Value(t40319), SITE(25799)); t40319; });
(void)({ const Value t40320 = c2_21402; invoke(t40320, NM(145), SITE(25800), nullptr, uint32_t(0)); });
if (((h4_21416 * m3_21408) > 24.0)) {
{
(void)({ const Value t40321 = c2_21402; invoke(t40321, NM(141), SITE(25801), nullptr, uint32_t(0)); });
{ double j_21429 = 0.0;
for (; (j_21429 < 9.0); (j_21429 = (j_21429 + 1.0))) {
{
double u_21430 = (((-a2_21421) + s2_21424) + (((num(({ double t40324 = j_21429; add(Value(t40324), ({ const Value t40323[] = {sd_21406, g_21410->v, Value(j_21429)}; call(G.hash_29, undefined, t40323, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_21421 - s2_21424)));
(void)({ const Value t40325 = c2_21402; ({ const Value t40326[] = {add(x_21414, Value((u_21430 * m3_21408))), Value((num(y_21415) - (b1_21423 * m3_21408)))}; invoke(t40325, NM(148), SITE(25802), t40326, uint32_t(2)); }); });
(void)({ const Value t40327 = c2_21402; ({ const Value t40328[] = {add(x_21414, Value(((u_21430 + 4.0) * m3_21408))), Value((num(y_21415) - ((b0_21422 + 2.0) * m3_21408)))}; invoke(t40327, NM(147), SITE(25803), t40328, uint32_t(2)); }); });
}
} }
(void)({ const Value t40331 = ({ const Value t40329[] = {({ const Value t40330[] = {col_21425, get(L3_21404, NM(63), SITE(25804)), Value(0.45)}; call(mixc14_21405, undefined, t40330, uint32_t(3)); }), Value(0.3)}; call(css11_21403, undefined, t40329, uint32_t(2)); }); set(c2_21402, NM(140), t40331, SITE(25805)); t40331; });
(void)({ const Value t40332 = c2_21402; invoke(t40332, NM(145), SITE(25806), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 61367
Value w2447(const Call& c) { (void)c;   const double a2_21635 = num(c.fn->held_()[0]);  const Value t40872 = listOf(c[0]); Value x_21641 = element(t40872, 0.0); Value y_21642 = element(t40872, 1.0); 
return listed({Value((((2.0 * a2_21635) - num(x_21641)) + 0.0)), y_21642});
}
// r 66043
Value w2511(const Call& c) { (void)c;      
return Value(0.0);
}
// function 68591
Value w2577(const Call& c) { (void)c;     Value R3_22535 = c[0]; 
return ({ const Value t42906 = get(R3_22535, NM(399), SITE(27359)); truthy(t42906) ? t42906 : Value(0.0); });
}
// P14 68595
Value f2578(Value l_22536, Value c2_22507, Value x_22526, double m3_22527, Value PY_22519, Value base9_22528, double z_22522) { 
(void)({ const Value t42907 = l_22536; ({ const Value t42908[] = {Value(function(w2579, "", 2, {c2_22507, x_22526, Value(m3_22527), PY_22519, base9_22528, Value(z_22522)}, 2))}; invoke(t42907, NM(12), SITE(27360), t42908, uint32_t(1)); }); });
return undefined;
}
// function 69455
Value w2618(const Call& c) { (void)c;   const Value w_22814 = c.fn->held_()[0]; const double H6_22852 = num(c.fn->held_()[1]);  Value __22855 = c[0]; Value e_22856 = c[1]; 
return listed({listed({Value((num(w_22814) * (0.04 + (0.083 * num(e_22856))))), Value((H6_22852 + 0.3))}), listed({Value((num(w_22814) * (0.045 + (0.083 * num(e_22856))))), Value((H6_22852 + 2.4))})});
}
// h4 69869
Value f2629(double q2_22942, Value sd_22911, Box* i_22924, Value n3_22892) { Globals& G = *now_; 
return ({ const Value t43606[] = {sd_22911, Value((1400.0 + q2_22942)), i_22924->v, n3_22892}; call(G.hash_29, undefined, t43606, uint32_t(4)); });
}
// function 70157
Value w2658(const Call& c) { (void)c;   const Value c2_23117 = c.fn->held_()[0];  const Value t44035 = listOf(c[0]); Value x_23148 = element(t44035, 0.0); Value y_23149 = element(t44035, 1.0); Value e_23150 = c[1]; 
return ({ const Value t44036 = c2_23117; const Value t44037 = element(t44036, (truthy(e_23150) ? TX(89) : TX(90))); ({ const Value t44038[] = {x_23148, y_23149}; call(t44037, t44036, t44038, uint32_t(2)); }); });
}
// function 72320
Value w2720(const Call& c) { (void)c;     Value q2_23712 = c[0]; 
return ({ const Value t45373 = get(q2_23712, NM(1548), SITE(28853)); truthy(t45373) ? t45373 : Value(0.0); });
}
// r 80126
Value f2850(double n3_24971, Value world_24953, Box* i_24965) { Globals& G = *now_; 
return ({ const Value t47833[] = {get(world_24953, NM(86), SITE(30264)), Value((2360.0 + n3_24971)), i_24965->v}; call(G.hash_29, undefined, t47833, uint32_t(3)); });
}
// falls 85831
Value f2983(Value K_26122, Value Q_26123, Value X_26124, double z_26125, double w_26126, double H6_26127, Value seed2_26128) { Globals& G = *now_; 
if (truthy(get(K_26122, NM(1575), SITE(31835)))) {
{
(void)({ const Value t50579 = K_26122; ({ const Value t50580[] = {TX(2100), made(SHAPE(465), {X_26124, Value(z_26125), Value(w_26126), Value(H6_26127), seed2_26128})}; invoke(t50579, NM(1575), SITE(31836), t50580, uint32_t(2)); }); });
return undefined;
}
}
const Value t50581 = K_26122; needObject(t50581); Value c2_26129 = get(t50581, NM(110), SITE(31837)); Value time_26130 = get(t50581, NM(105), SITE(31838)); Value f3_26131 = get(t50581, NM(166), SITE(31839)); Value dz_26132 = get(t50581, NM(257), SITE(31840)); double m3_26133 = (num(f3_26131) / num(add(Value(z_26125), dz_26132))); Value x_26134 = ({ const Value t50582 = K_26122; ({ const Value t50583[] = {X_26124, Value(z_26125)}; invoke(t50582, NM(268), SITE(31841), t50583, uint32_t(2)); }); }); Value y02_26135 = ({ const Value t50584 = K_26122; ({ const Value t50585[] = {add(({ const Value t50586 = Q_26123; ({ const Value t50587[] = {X_26124}; invoke(t50586, NM(342), SITE(31842), t50587, uint32_t(1)); }); }), Value(H6_26127)), Value(z_26125)}; invoke(t50584, NM(269), SITE(31843), t50585, uint32_t(2)); }); }); Value y12_26136 = ({ const Value t50588 = K_26122; ({ const Value t50589[] = {({ const Value t50590 = Q_26123; ({ const Value t50591[] = {X_26124}; invoke(t50590, NM(342), SITE(31844), t50591, uint32_t(1)); }); }), Value(z_26125)}; invoke(t50588, NM(269), SITE(31845), t50589, uint32_t(2)); }); }); double W8_26137 = (w_26126 * m3_26133);
if ((less(x_26134, Value((num(get(get(K_26122, NM(212), SITE(31846)), NM(0), SITE(31847))) - (W8_26137 * 3.0))), 0) || less(x_26134, add(get(K_26122, NM(272), SITE(31848)), Value((W8_26137 * 3.0))), 1))) {
return undefined;
}
Value col_26138 = ({ const Value t50592 = K_26122; ({ const Value t50593[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_26122, NM(154), SITE(31849)), NM(231), SITE(31850))))))}; invoke(t50592, NM(199), SITE(31851), t50593, uint32_t(3)); }); }); Value g_26139 = ({ const Value t50594 = c2_26129; ({ const Value t50595[] = {Value(0.0), y02_26135, Value(0.0), y12_26136}; invoke(t50594, NM(233), SITE(31852), t50595, uint32_t(4)); }); });
(void)({ const Value t50596 = g_26139; ({ const Value t50597[] = {Value(0.0), ({ const Value t50598 = K_26122; ({ const Value t50599[] = {col_26138, Value(0.85)}; invoke(t50598, NM(198), SITE(31853), t50599, uint32_t(2)); }); })}; invoke(t50596, NM(234), SITE(31854), t50597, uint32_t(2)); }); });
(void)({ const Value t50600 = g_26139; ({ const Value t50601[] = {Value(0.7), ({ const Value t50602 = K_26122; ({ const Value t50603[] = {col_26138, Value(0.55)}; invoke(t50602, NM(198), SITE(31855), t50603, uint32_t(2)); }); })}; invoke(t50600, NM(234), SITE(31856), t50601, uint32_t(2)); }); });
(void)({ const Value t50604 = g_26139; ({ const Value t50605[] = {Value(1.0), ({ const Value t50606 = K_26122; ({ const Value t50607[] = {col_26138, Value(0.25)}; invoke(t50606, NM(198), SITE(31857), t50607, uint32_t(2)); }); })}; invoke(t50604, NM(234), SITE(31858), t50605, uint32_t(2)); }); });
(void)({ const Value t50608 = g_26139; set(c2_26129, NM(49), t50608, SITE(31859)); t50608; });
(void)({ const Value t50609 = c2_26129; invoke(t50609, NM(141), SITE(31860), nullptr, uint32_t(0)); });
(void)({ const Value t50610 = c2_26129; ({ const Value t50611[] = {Value((num(x_26134) - (W8_26137 * 0.4))), y02_26135}; invoke(t50610, NM(148), SITE(31861), t50611, uint32_t(2)); }); });
(void)({ const Value t50612 = c2_26129; ({ const Value t50613[] = {add(x_26134, Value((W8_26137 * 0.4))), y02_26135}; invoke(t50612, NM(147), SITE(31862), t50613, uint32_t(2)); }); });
(void)({ const Value t50614 = c2_26129; ({ const Value t50615[] = {add(x_26134, Value((W8_26137 * 0.62))), y12_26136}; invoke(t50614, NM(147), SITE(31863), t50615, uint32_t(2)); }); });
(void)({ const Value t50616 = c2_26129; ({ const Value t50617[] = {Value((num(x_26134) - (W8_26137 * 0.62))), y12_26136}; invoke(t50616, NM(147), SITE(31864), t50617, uint32_t(2)); }); });
(void)({ const Value t50618 = c2_26129; invoke(t50618, NM(143), SITE(31865), nullptr, uint32_t(0)); });
(void)({ const Value t50619 = c2_26129; invoke(t50619, NM(141), SITE(31866), nullptr, uint32_t(0)); });
{ double i_26140 = 0.0;
for (; (i_26140 < 12.0); (i_26140 = (i_26140 + 1.0))) {
{
const Value t50621 = listOf(f48(time_26130, Value(0.16), Value(i_26140), seed2_26128)); Value u_26141 = element(t50621, 0.0); Value r_26142 = element(t50621, 1.0); Value q2_26143 = add(x_26134, Value(({ double t50623 = ((num(({ const Value t50622[] = {Value(1.0)}; call(r_26142, undefined, t50622, uint32_t(1)); })) - 0.5) * W8_26137); (t50623 * (0.8 + (0.4 * num(u_26141)))); }))); Value Y_26144 = ({ const Value t50624[] = {y02_26135, y12_26136, Value(({ double t50625 = ((num(u_26141) * num(u_26141)) * 0.4); (t50625 + (num(u_26141) * 0.6)); }))}; call(G.mix_26, undefined, t50624, uint32_t(3)); });
(void)({ const Value t50626 = c2_26129; ({ const Value t50627[] = {q2_26143, Y_26144}; invoke(t50626, NM(148), SITE(31867), t50627, uint32_t(2)); }); });
(void)({ const Value t50628 = c2_26129; ({ const Value t50629[] = {q2_26143, Value(Jmin(num(y12_26136), num(add(Y_26144, Value(((num(y12_26136) - num(y02_26135)) * 0.09))))))}; invoke(t50628, NM(147), SITE(31868), t50629, uint32_t(2)); }); });
}
} }
(void)({ const Value t50632 = ({ const Value t50630 = K_26122; ({ const Value t50631[] = {G.WHITE18_2574, Value(0.5)}; invoke(t50630, NM(198), SITE(31869), t50631, uint32_t(2)); }); }); set(c2_26129, NM(140), t50632, SITE(31870)); t50632; });
(void)({ const double t50633 = 0.9; set(c2_26129, NM(144), Value(t50633), SITE(31871)); t50633; });
(void)({ const Value t50634 = c2_26129; invoke(t50634, NM(145), SITE(31872), nullptr, uint32_t(0)); });
{ double i_26145 = 0.0;
for (; (i_26145 < 4.0); (i_26145 = (i_26145 + 1.0))) {
(void)({ const Value t50636[] = {K_26122, ({ Value t50638 = add(x_26134, Value((((i_26145 - 1.5) * W8_26137) * 0.5))); add(t50638, Value((std::sin(({ double t50637 = (num(time_26130) * 0.4); (t50637 + i_26145); })) * 3.0))); }), Value((num(y12_26136) - (((2.0 + (Jmod(i_26145, 2.0) * 3.0)) * m3_26133) * 2.0))), Value(((W8_26137 * 0.9) + 5.0)), col_26138, Value(0.2)}; call(G.glow2_2080, undefined, t50636, uint32_t(6)); });
} }
return undefined;
}
// dog2 85907
Value f2990(Value K_26176, double X_26177, double z_26178, double dir_26179, double walk4_26180, Value r_26181) { Globals& G = *now_; 
Value k_26182 = ({ Value t50704 = G.dogs_2597; element(t50704, double(i32((num(r_26181) * num(lengthOf(G.dogs_2597, SITE(31937))))) | i32(0.0))); });
if (!truthy(k_26182)) {
return undefined;
}
Value x_26183 = ({ const Value t50705 = K_26176; ({ const Value t50706[] = {Value(X_26177), Value(z_26178)}; invoke(t50705, NM(268), SITE(31938), t50706, uint32_t(2)); }); }); double m3_26184 = ({ Value t50707 = get(K_26176, NM(166), SITE(31939)); (num(t50707) / num(add(Value(z_26178), get(K_26176, NM(257), SITE(31940))))); }); Value B12_26186 = element(G.BEASTS_813, k_26182); Value o_26187 = made(SHAPE(467), {Value(dir_26179), Value((walk4_26180 * 1.8)), Value((num(get(K_26176, NM(105), SITE(31941))) * 6.0)), Value(0.75), ({ const Value t50708 = K_26176; ({ const Value t50709[] = {get(K_26176, NM(204), SITE(31942)), Value(0.6)}; invoke(t50708, NM(198), SITE(31943), t50709, uint32_t(2)); }); }), get(K_26176, NM(105), SITE(31944))});
if (truthy(get(B12_26186, NM(279), SITE(31945)))) {
(void)({ const Value t50710 = B12_26186; ({ const Value t50711[] = {get(K_26176, NM(110), SITE(31946)), x_26183, ({ const Value t50712 = K_26176; ({ const Value t50713[] = {({ const Value t50714 = get(K_26176, NM(101), SITE(31947)); ({ const Value t50715[] = {Value(X_26177)}; invoke(t50714, NM(344), SITE(31948), t50715, uint32_t(1)); }); }), Value(z_26178)}; invoke(t50712, NM(269), SITE(31949), t50713, uint32_t(2)); }); }), Value(m3_26184), ({ Obj* t50716 = object(2); copyInto(t50716, o_26187); t50716->put(NM(256), Value(function(w2992, "tone", 1, {K_26176}, 2))); Value{t50716}; })}; invoke(t50710, NM(279), SITE(31950), t50711, uint32_t(5)); }); });
} else {
(void)({ Value t50722 = get(K_26176, NM(110), SITE(31951)); Value t50723 = ({ const Value t50717 = K_26176; ({ const Value t50718[] = {({ const Value t50719 = get(K_26176, NM(101), SITE(31952)); ({ const Value t50720[] = {Value(X_26177)}; invoke(t50719, NM(344), SITE(31953), t50720, uint32_t(1)); }); }), Value(z_26178)}; invoke(t50717, NM(269), SITE(31954), t50718, uint32_t(2)); }); }); f694(t50722, k_26182, x_26183, t50723, Value(m3_26184), ({ Obj* t50721 = object(4); copyInto(t50721, o_26187); t50721->put(NM(143), f2991(listed({Value(138.0), Value(106.0), Value(72.0)}), K_26176)); t50721->put(NM(289), f2991(listed({Value(90.0), Value(70.0), Value(50.0)}), K_26176)); t50721->put(NM(766), f2991(listed({Value(200.0), Value(188.0), Value(164.0)}), K_26176)); Value{t50721}; })); });
}
return undefined;
}
// function 86178
Value w3019(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26267 = c.fn->held_()[0]; const double X_26343 = num(c.fn->held_()[1]); const double z_26345 = num(c.fn->held_()[2]); const double sd_26346 = num(c.fn->held_()[3]); const Value seen2_26265 = c.fn->held_()[4]; const Value K_26255 = c.fn->held_()[5]; const Value Q_26256 = c.fn->held_()[6];   
return f3006(TX(2112), Value(X_26343), Value(z_26345), Value(4.0), Value(1.0), Value(double(i32(sd_26346) & i32(7.0))), G.PLANTER_2602, seen2_26265, K_26255, Q_26256);
}
// function 86290
Value w3046(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26422 = c.fn->held_()[0]; const double z_26424 = num(c.fn->held_()[1]); const Value Q_26423 = c.fn->held_()[2]; const Value U2_26425 = c.fn->held_()[3];   
const Value t51278 = K_26422; needObject(t51278); Value c2_26426 = get(t51278, NM(110), SITE(32274)); const Value t51280 = listOf(({ const Value t51279[] = {K_26422, Value(z_26424), Value(3.0)}; call(G.span3_2577, undefined, t51279, uint32_t(3)); })); Value x02_26427 = element(t51280, 0.0); Value x12_26428 = element(t51280, 1.0); double a2_26429 = Jmax(num(x02_26427), num(({ const Value t51281 = Q_26423; ({ const Value t51282[] = {Value(z_26424)}; invoke(t51281, NM(75), SITE(32275), t51282, uint32_t(1)); }); }))); double b_26430 = Jmin(num(x12_26428), num(({ const Value t51283 = Q_26423; ({ const Value t51284[] = {Value(z_26424)}; invoke(t51283, NM(76), SITE(32276), t51284, uint32_t(1)); }); })));
if ((b_26430 <= a2_26429)) {
return undefined;
}
(void)({ const Value t51285 = c2_26426; invoke(t51285, NM(141), SITE(32277), nullptr, uint32_t(0)); });
{ double X_26431 = (std::ceil((a2_26429 / 2.4)) * 2.4);
for (; (X_26431 < b_26430); (void)(X_26431 = (X_26431 + 2.4))) {
{
(void)({ const Value t51287 = c2_26426; ({ const Value t51288[] = {({ const Value t51289 = K_26422; ({ const Value t51290[] = {Value(X_26431), Value(z_26424)}; invoke(t51289, NM(268), SITE(32278), t51290, uint32_t(2)); }); }), ({ const Value t51291 = K_26422; ({ const Value t51292[] = {add(({ const Value t51293 = Q_26423; ({ const Value t51294[] = {Value(X_26431)}; invoke(t51293, NM(342), SITE(32279), t51294, uint32_t(1)); }); }), Value(0.3)), Value(z_26424)}; invoke(t51291, NM(269), SITE(32280), t51292, uint32_t(2)); }); })}; invoke(t51287, NM(148), SITE(32281), t51288, uint32_t(2)); }); });
(void)({ const Value t51295 = c2_26426; ({ const Value t51296[] = {({ const Value t51297 = K_26422; ({ const Value t51298[] = {Value(X_26431), Value(z_26424)}; invoke(t51297, NM(268), SITE(32282), t51298, uint32_t(2)); }); }), ({ const Value t51299 = K_26422; ({ const Value t51300[] = {add(({ const Value t51301 = Q_26423; ({ const Value t51302[] = {Value(X_26431)}; invoke(t51301, NM(342), SITE(32283), t51302, uint32_t(1)); }); }), Value(1.4)), Value(z_26424)}; invoke(t51299, NM(269), SITE(32284), t51300, uint32_t(2)); }); })}; invoke(t51295, NM(147), SITE(32285), t51296, uint32_t(2)); }); });
}
} }
for (Walk t51303(listed({Value(0.85), Value(1.4)})); t51303.next();) { Value h4_26432 = t51303.now();
{
(void)({ const Value t51304 = c2_26426; ({ const Value t51305[] = {({ const Value t51306 = K_26422; ({ const Value t51307[] = {Value(a2_26429), Value(z_26424)}; invoke(t51306, NM(268), SITE(32286), t51307, uint32_t(2)); }); }), ({ const Value t51308 = K_26422; ({ const Value t51309[] = {add(({ const Value t51310 = Q_26423; ({ const Value t51311[] = {Value(a2_26429)}; invoke(t51310, NM(342), SITE(32287), t51311, uint32_t(1)); }); }), h4_26432), Value(z_26424)}; invoke(t51308, NM(269), SITE(32288), t51309, uint32_t(2)); }); })}; invoke(t51304, NM(148), SITE(32289), t51305, uint32_t(2)); }); });
{ double X_26433 = (std::ceil((a2_26429 / 12.0)) * 12.0);
for (; (X_26433 < b_26430); (void)(X_26433 = (X_26433 + 12.0))) {
(void)({ const Value t51313 = c2_26426; ({ const Value t51314[] = {({ const Value t51315 = K_26422; ({ const Value t51316[] = {Value(X_26433), Value(z_26424)}; invoke(t51315, NM(268), SITE(32290), t51316, uint32_t(2)); }); }), ({ const Value t51317 = K_26422; ({ const Value t51318[] = {add(({ const Value t51319 = Q_26423; ({ const Value t51320[] = {Value(X_26433)}; invoke(t51319, NM(342), SITE(32291), t51320, uint32_t(1)); }); }), h4_26432), Value(z_26424)}; invoke(t51317, NM(269), SITE(32292), t51318, uint32_t(2)); }); })}; invoke(t51313, NM(147), SITE(32293), t51314, uint32_t(2)); }); });
} }
(void)({ const Value t51321 = c2_26426; ({ const Value t51322[] = {({ const Value t51323 = K_26422; ({ const Value t51324[] = {Value(b_26430), Value(z_26424)}; invoke(t51323, NM(268), SITE(32294), t51324, uint32_t(2)); }); }), ({ const Value t51325 = K_26422; ({ const Value t51326[] = {add(({ const Value t51327 = Q_26423; ({ const Value t51328[] = {Value(b_26430)}; invoke(t51327, NM(342), SITE(32295), t51328, uint32_t(1)); }); }), h4_26432), Value(z_26424)}; invoke(t51325, NM(269), SITE(32296), t51326, uint32_t(2)); }); })}; invoke(t51321, NM(147), SITE(32297), t51322, uint32_t(2)); }); });
}
}
(void)({ const Value t51333 = ({ const Value t51329 = K_26422; ({ const Value t51330[] = {({ const Value t51331 = U2_26425; ({ const Value t51332[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t51331, NM(614), SITE(32298), t51332, uint32_t(1)); }); }), Value(0.85)}; invoke(t51329, NM(198), SITE(32299), t51330, uint32_t(2)); }); }); set(c2_26426, NM(140), t51333, SITE(32300)); t51333; });
(void)({ const double t51334 = 1.0; set(c2_26426, NM(144), Value(t51334), SITE(32301)); t51334; });
(void)({ const Value t51335 = c2_26426; invoke(t51335, NM(145), SITE(32302), nullptr, uint32_t(0)); });
return undefined;
}
// side7 86913
Value f3105(Value X_26857, double d_26858, double u_26859, Value l_26852, Value h4_26849, Value world_26842) { Globals& G = *now_; 
(void)({ const Value t52473 = l_26852; ({ const Value t52474[] = {listed({X_26857, Value((num(f3104(X_26857, world_26842)) - 2.0))})}; invoke(t52473, NM(5), SITE(32947), t52474, uint32_t(1)); }); });
(void)({ const Value t52475 = l_26852; ({ const Value t52476[] = {listed({X_26857, add(f3104(X_26857, world_26842), Value(6.2))})}; invoke(t52475, NM(5), SITE(32948), t52476, uint32_t(1)); }); });
{ double e_26860 = 0.0;
for (; (e_26860 <= 12.0); (e_26860 = (e_26860 + 1.0))) {
{
double H6_26861 = (6.2 + (e_26860 * 2.4));
(void)({ const Value t52478 = l_26852; ({ const Value t52479[] = {listed({add(X_26857, Value((d_26858 * ({ double t52481 = ((0.4 + (H6_26861 * 0.16)) + (1.3 * num(({ const Value t52480[] = {get(h4_26849, NM(86), SITE(32949)), Value((7700.0 + u_26859)), Value((H6_26861 / 5.0))}; call(G.noise_30, undefined, t52480, uint32_t(3)); })))); (t52481 - (truthy(e_26860) ? 0.0 : 0.4)); })))), add(f3104(X_26857, world_26842), Value(H6_26861))})}; invoke(t52478, NM(5), SITE(32950), t52479, uint32_t(1)); }); });
}
} }
return undefined;
}
// at14 87192
double f3134(double n3_27062, Box* i_27053, Value Q_27048) { 
return Jmod(({ double t52935 = f3133(num(i_27053->v), n3_27062, Q_27048); (t52935 + (({ double t52934 = f3133(num(i_27053->v), n3_27062, Q_27048); (t52934 == f3133((num(i_27053->v) - 1.0), n3_27062, Q_27048)); }) ? 1.0 : 0.0)); }), n3_27062);
}
// frontRow 87243
Value f3151(Value K0_27098, Value Q_27099, Value X_27100, double W8_27101) { 
double z_27102 = 60.0; double m3_27103 = ({ Value t52981 = get(K0_27098, NM(166), SITE(33312)); (num(t52981) / num(add(Value(z_27102), get(K0_27098, NM(257), SITE(33313))))); }); Value x_27104 = ({ const Value t52982 = K0_27098; ({ const Value t52983[] = {X_27100, Value(z_27102)}; invoke(t52982, NM(268), SITE(33314), t52983, uint32_t(2)); }); }); double r_27105 = (((W8_27101 / 2.0) + 9.0) * m3_27103);
(void)f3001(({ Obj* t52984 = object(4); copyInto(t52984, K0_27098); t52984->put(NM(1587), Value(true)); t52984->put(NM(212), ({ Obj* t52985 = object(3); copyInto(t52985, get(K0_27098, NM(212), SITE(33315))); t52985->put(NM(0), Value((num(x_27104) - r_27105))); t52985->put(NM(30), Value((2.0 * r_27105))); Value{t52985}; })); t52984->put(NM(272), add(x_27104, Value(r_27105))); Value{t52984}; }), Q_27099);
return undefined;
}
// function 90236
Value w3285(const Call& c) { (void)c;   const double i_28181 = num(c.fn->held_()[0]); const Value K_28177 = c.fn->held_()[1];  Value e_28195 = c[0]; 
return Value(Jmod(num(add(Value(f3284(i_28181, K_28177)), e_28195)), 5.0));
}
// function 91338
Value w3322(const Call& c) { (void)c;   const Value B12_28471 = c.fn->held_()[0]; const Value z_28441 = c.fn->held_()[1];  Value q2_28493 = c[0]; 
return listed({get(q2_28493, NM(64), SITE(35154)), Value(({ double t56014 = ((num(({ const Value t56013 = ({ Value t56011; t56011 = element(({ const Value t56012 = element(B12_28471, get(q2_28493, NM(149), SITE(35155))); if (t56012.none()) goto L56010; get(t56012, NM(160), SITE(35156)); }), 0.0); L56010: t56011; }); truthy(t56013) ? t56013 : Value(30.0); })) / 2.0) + 8.0); (t56014 + (num(z_28441) * 0.06)); }))});
}
// function 91882
Value w3365(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28845 = c.fn->held_()[0]; const double h4_28847 = num(c.fn->held_()[1]); const double w_28846 = num(c.fn->held_()[2]); const Value s2_28848 = c.fn->held_()[3];  Value K2_28864 = c[0]; Value P15_28865 = c[1]; 
return ({ const Value t56848[] = {K2_28864, P15_28865, add(a2_28845, Value(0.1)), Value((h4_28847 - 0.85)), Value((w_28846 - 0.2)), Value(0.8), ({ const Value t56849[] = {listed({TX(2202), TX(2222), TX(2223), TX(2224), TX(2206), TX(2225)}), s2_28848}; call(G.turnOf_2854, undefined, t56849, uint32_t(2)); }), (less(({ const Value t56850[] = {s2_28848, Value(8.0)}; call(G.hash_29, undefined, t56850, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(524), {Value(1.0)})}; call(G.plate3_2808, undefined, t56848, uint32_t(9)); });
}
// deck 92256
Value f3410(Value K_29114, Value on13_29115, double Zn_29116, double Zf_29117, double H6_29118) { Globals& G = *now_; if (missing(Zn_29116)) Zn_29116 = 37.5; if (missing(Zf_29117)) Zf_29117 = 46.5; if (missing(H6_29118)) H6_29118 = 13.0; 
const Value t57452 = K_29114; needObject(t57452); Value c2_29119 = get(t57452, NM(110), SITE(35861)); Value L3_29120 = get(t57452, NM(154), SITE(35862)); Value css11_29121 = get(t57452, NM(198), SITE(35863)); Value mixc14_29122 = get(t57452, NM(199), SITE(35864)); Value world_29123 = get(t57452, NM(101), SITE(35865)); Value PX_29124 = get(t57452, NM(268), SITE(35866)); Value PY_29125 = get(t57452, NM(269), SITE(35867)); Value f3_29126 = get(t57452, NM(166), SITE(35868)); Value dz_29127 = get(t57452, NM(257), SITE(35869)); double S37_29128 = 34.0; double x02_29129 = (num(get(K_29114, NM(99), SITE(35870))) - 40.0); Value x12_29130 = add(get(K_29114, NM(100), SITE(35871)), Value(60.0)); double m3_29131 = (num(f3_29126) / num(add(Value(Zn_29116), dz_29127))); Value con_29132 = ({ const Value t57454 = ({ const Value t57453[] = {K_29114}; call(G.near6_2076, undefined, t57453, uint32_t(1)); }); ({ const Value t57455[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t57454, undefined, t57455, uint32_t(1)); }); }); Value dk_29133 = ({ const Value t57457 = ({ const Value t57456[] = {K_29114}; call(G.near6_2076, undefined, t57456, uint32_t(1)); }); ({ const Value t57458[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t57457, undefined, t57458, uint32_t(1)); }); }); Value under10_29134 = ({ const Value t57459[] = {({ const Value t57460[] = {({ const Value t57461 = L3_29120; ({ const Value t57462[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t57461, NM(237), SITE(35872), t57462, uint32_t(1)); }); }), get(L3_29120, NM(63), SITE(35873)), Value(0.3)}; call(mixc14_29122, undefined, t57460, uint32_t(3)); })}; call(css11_29121, undefined, t57459, uint32_t(1)); }); Value runs5_29135 = Value(array()); double far6_29136 = 476.0; double end_29137 = (std::ceil((num(add(x12_29130, Value(far6_29136))) / S37_29128)) * S37_29128);
Value a2_29138 = null;
{ double X_29139 = (std::floor(((x02_29129 - far6_29136) / S37_29128)) * S37_29128);
for (; (X_29139 <= end_29137); (void)(X_29139 = (X_29139 + S37_29128))) {
{
Value q2_29140 = ({ const bool t57465 = (X_29139 < end_29137); !t57465 ? Value(t57465) : ({ const Value t57464[] = {Value((X_29139 + (S37_29128 / 2.0)))}; call(on13_29115, undefined, t57464, uint32_t(1)); }); });
if (truthy(({ const Value t57466 = q2_29140; !truthy(t57466) ? t57466 : Value(equal(a2_29138, null)); }))) {
(void)(a2_29138 = Value(X_29139));
}
if ((!truthy(q2_29140) && !equal(a2_29138, null))) {
{
if ((((({ double t57467 = X_29139; (t57467 - num(a2_29138)); }) > 400.0) && (X_29139 > x02_29129)) && less(a2_29138, x12_29130, 0))) {
(void)({ const Value t57468 = runs5_29135; ({ const Value t57469[] = {listed({a2_29138, Value(X_29139)})}; invoke(t57468, NM(5), SITE(35874), t57469, uint32_t(1)); }); });
}
(void)(a2_29138 = null);
}
}
}
} }
for (Walk t57470(runs5_29135); t57470.next();) { const Value t57471 = listOf(t57470.now()); Value a0_29141 = element(t57471, 0.0); Value b0_29142 = element(t57471, 1.0);
{
Value zn_29144 = Value(function(w3412, "zn", 1, {Value(Zn_29116), Value(H6_29118), a0_29141, b0_29142}, 2)); Value wall4_29146 = Value(function(w3414, "wall4", 1, {Value(H6_29118), a0_29141, b0_29142}, 2)); Value l_29147 = Value(array()); double v0_29148 = Jmax(num(a0_29141), (std::floor((x02_29129 / S37_29128)) * S37_29128)); double v1_29149 = Jmin(num(b0_29142), num(x12_29130));
{ double X_29159 = v0_29148;
for (; (X_29159 < v1_29149); (void)(X_29159 = (X_29159 + 8.5))) {
(void)({ const Value t57473 = l_29147; ({ const Value t57474[] = {Value(X_29159)}; invoke(t57473, NM(5), SITE(35875), t57474, uint32_t(1)); }); });
} }
(void)({ const Value t57475 = l_29147; ({ const Value t57476[] = {Value(v1_29149)}; invoke(t57475, NM(5), SITE(35876), t57476, uint32_t(1)); }); });
if (less(lengthOf(l_29147, SITE(35877)), Value(2.0), 0)) {
continue;
}
{ double X_29160 = (v0_29148 + (S37_29128 / 2.0));
for (; (X_29160 < v1_29149); (void)(X_29160 = (X_29160 + S37_29128))) {
{
double h4_29161 = f3411(Value(X_29160), H6_29118, a0_29141, b0_29142);
if ((h4_29161 < 5.4)) {
continue;
}
Value P14_29162 = ({ const Value t57478[] = {K_29114, ({ const Value t57479[] = {Value(X_29160), Value((Zf_29117 - 1.0))}; call(PX_29124, undefined, t57479, uint32_t(2)); }), ({ const Value t57480[] = {({ const Value t57481 = world_29123; ({ const Value t57482[] = {Value(X_29160)}; invoke(t57481, NM(344), SITE(35878), t57482, uint32_t(1)); }); }), Value((Zf_29117 - 1.0))}; call(PY_29125, undefined, t57480, uint32_t(2)); }), Value((num(f3_29126) / num(add(Value((Zf_29117 - 1.0)), dz_29127))))}; call(G.pen6_2793, undefined, t57478, uint32_t(4)); }); double w_29163 = ((h4_29161 < (H6_29118 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t57483 = P14_29162; ({ const Value t57484[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_29161 - 3.0))}), listed({Value((-w_29163)), Value((h4_29161 - 0.8))}), listed({Value(w_29163), Value((h4_29161 - 0.8))}), listed({Value(1.0), Value((h4_29161 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_29132}; invoke(t57483, NM(211), SITE(35879), t57484, uint32_t(2)); }); });
(void)({ const Value t57485 = P14_29162; ({ const Value t57486[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t57488 = ({ const Value t57487[] = {K_29114}; call(G.near6_2076, undefined, t57487, uint32_t(1)); }); ({ const Value t57489[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t57488, undefined, t57489, uint32_t(1)); }); })}; invoke(t57485, NM(212), SITE(35880), t57486, uint32_t(5)); }); });
(void)({ const Value t57490 = P14_29162; ({ const Value t57491[] = {({ const Value t57492 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57493[] = {Value(function(w3415, "", 1, {}, 2))}; invoke(t57492, NM(41), SITE(35881), t57493, uint32_t(1)); }); }), ({ const Value t57495 = ({ const Value t57494[] = {K_29114}; call(G.near6_2076, undefined, t57494, uint32_t(1)); }); ({ const Value t57496[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t57495, undefined, t57496, uint32_t(1)); }); }), Value(2.0)}; invoke(t57490, NM(213), SITE(35882), t57491, uint32_t(3)); }); });
}
} }
Value back4_29151 = Value(function(w3418, "back4", 0, {Value(Zf_29117)}, 2));
(void)f3416(zn_29144, wall4_29146, back4_29151, wall4_29146, under10_29134, c2_29119, l_29147, PX_29124, PY_29125, world_29123);
(void)({ const Value t57497 = c2_29119; invoke(t57497, NM(141), SITE(35883), nullptr, uint32_t(0)); });
{ double X_29175 = v0_29148;
for (; (X_29175 < v1_29149); (void)(X_29175 = (X_29175 + (S37_29128 / 4.0)))) {
if (truthy(f3414(Value(X_29175), H6_29118, a0_29141, b0_29142))) {
{
(void)({ const Value t57499 = c2_29119; ({ const Value t57500[] = {({ const Value t57501[] = {Value(X_29175), Value(f3412(Value(X_29175), Zn_29116, H6_29118, a0_29141, b0_29142))}; call(PX_29124, undefined, t57501, uint32_t(2)); }), ({ double t57502 = X_29175; double t57503 = f3412(Value(X_29175), Zn_29116, H6_29118, a0_29141, b0_29142); f3413(Value(t57502), Value(t57503), Value(f3414(Value(X_29175), H6_29118, a0_29141, b0_29142)), PY_29125, world_29123); })}; invoke(t57499, NM(148), SITE(35884), t57500, uint32_t(2)); }); });
(void)({ const Value t57504 = c2_29119; ({ const Value t57505[] = {({ const Value t57506[] = {Value(X_29175), Value(Zf_29117)}; call(PX_29124, undefined, t57506, uint32_t(2)); }), ({ double t57507 = X_29175; f3413(Value(t57507), Value(Zf_29117), Value(f3414(Value(X_29175), H6_29118, a0_29141, b0_29142)), PY_29125, world_29123); })}; invoke(t57504, NM(147), SITE(35885), t57505, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57509 = ({ const Value t57508[] = {G.BLACK20_2785, Value(0.22)}; call(css11_29121, undefined, t57508, uint32_t(2)); }); set(c2_29119, NM(140), t57509, SITE(35886)); t57509; });
(void)({ const double t57510 = 1.0; set(c2_29119, NM(144), Value(t57510), SITE(35887)); t57510; });
(void)({ const Value t57511 = c2_29119; invoke(t57511, NM(145), SITE(35888), nullptr, uint32_t(0)); });
if (truthy(({ const Value t57512 = l_29147; ({ const Value t57513[] = {Value(function(w3421, "", 1, {Value(H6_29118), a0_29141, b0_29142}, 2))}; invoke(t57512, NM(8), SITE(35889), t57513, uint32_t(1)); }); }))) {
{
(void)({ Value t57514 = f3419(1.0, H6_29118, a0_29141, b0_29142); f3416(back4_29151, t57514, back4_29151, f3419((-0.2), H6_29118, a0_29141, b0_29142), dk_29133, c2_29119, l_29147, PX_29124, PY_29125, world_29123); });
(void)({ Value t57518 = f3419(0.0, H6_29118, a0_29141, b0_29142); Value t57519 = f3419(0.0, H6_29118, a0_29141, b0_29142); f3416(zn_29144, t57518, back4_29151, t57519, ({ const Value t57516 = ({ const Value t57515[] = {K_29114}; call(G.near6_2076, undefined, t57515, uint32_t(1)); }); ({ const Value t57517[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t57516, undefined, t57517, uint32_t(1)); }); }), c2_29119, l_29147, PX_29124, PY_29125, world_29123); });
}
}
{ double e_29177 = 0.0;
for (; (e_29177 < 12.0); (e_29177 = (e_29177 + 1.0))) {
{
double way2_29178 = 520.0; double v_29179 = (truthy(double(i32(e_29177) & i32(1.0))) ? 15.5 : (-14.5)); Value X_29180 = ({ double t57525 = (std::floor((num(get(K_29114, NM(64), SITE(35890))) / way2_29178)) * way2_29178); add(Value(t57525), ({ const Value t57521[] = {Value(({ double t57524 = ({ double t57522 = (num(get(K_29114, NM(105), SITE(35891))) * v_29179); (t57522 + ((e_29177 * way2_29178) / 12.0)); }); (t57524 + (23.0 * num(({ const Value t57523[] = {Value(5.0), Value(e_29177)}; call(G.hash_29, undefined, t57523, uint32_t(2)); })))); })), Value(way2_29178)}; call(G.mod2_2856, undefined, t57521, uint32_t(2)); })); }); Value q2_29181 = (less(X_29180, Value((num(get(K_29114, NM(64), SITE(35893))) - (way2_29178 / 2.0))), 0) ? add(X_29180, Value(way2_29178)) : (less(X_29180, add(get(K_29114, NM(64), SITE(35892)), Value((way2_29178 / 2.0))), 1) ? Value((num(X_29180) - way2_29178)) : X_29180)); Value seen2_29182 = ({ const Value t57526[] = {Value(({ double t57527 = (num(q2_29181) - num(a0_29141)); Jmin(t57527, (num(b0_29142) - num(q2_29181))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t57526, uint32_t(3)); });
if (((less(q2_29181, Value(v0_29148), 0) || less(q2_29181, Value(v1_29149), 1)) || less(seen2_29182, Value(0.02), 0))) {
continue;
}
double z_29183 = ({ double t57528 = (truthy(double(i32(e_29177) & i32(1.0))) ? 40.0 : 44.0); Jmax(t57528, (f3412(q2_29181, Zn_29116, H6_29118, a0_29141, b0_29142) + 1.4)); }); bool big3_29184 = less(({ const Value t57529[] = {Value(6.0), Value(e_29177)}; call(G.hash_29, undefined, t57529, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t57530 = c2_29119; invoke(t57530, NM(54), SITE(35894), nullptr, uint32_t(0)); });
(void)({ const Value t57531 = c2_29119; const Value t57533 = get(t57531, NM(163), SITE(35895)); const double t57534 = (num(t57533) * num(seen2_29182)); set(t57531, NM(163), Value(t57534), SITE(35896)); t57534; });
(void)({ const Value t57535 = c2_29119; ({ const Value t57536[] = {({ const Value t57537[] = {q2_29181, Value(z_29183)}; call(PX_29124, undefined, t57537, uint32_t(2)); }), f3413(q2_29181, Value(z_29183), Value(f3411(q2_29181, H6_29118, a0_29141, b0_29142)), PY_29125, world_29123)}; invoke(t57535, NM(165), SITE(35897), t57536, uint32_t(2)); }); });
(void)({ const Value t57538 = c2_29119; ({ const Value t57539[] = {Value((-std::atan((({ double t57540 = f3411(add(q2_29181, Value(2.0)), H6_29118, a0_29141, b0_29142); (t57540 - f3411(Value((num(q2_29181) - 2.0)), H6_29118, a0_29141, b0_29142)); }) / 4.0))))}; invoke(t57538, NM(531), SITE(35898), t57539, uint32_t(1)); }); });
Value P14_29185 = ({ const Value t57541[] = {K_29114, Value(0.0), Value(0.0), Value((num(f3_29126) / num(add(Value(z_29183), dz_29127))))}; call(G.pen6_2793, undefined, t57541, uint32_t(4)); });
(void)({ const Value t57542 = P14_29185; ({ const Value t57543[] = {Value((-3.0)), Value(0.0), Value((big3_29184 ? 7.0 : 4.2)), Value((big3_29184 ? 3.2 : 1.7)), ({ const Value t57545 = ({ const Value t57544[] = {K_29114}; call(G.near6_2076, undefined, t57544, uint32_t(1)); }); ({ const Value t57546[] = {(big3_29184 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t57548 = G.BAND_2789; element(t57548, double(i32((num(({ const Value t57547[] = {Value(7.0), Value(e_29177)}; call(G.hash_29, undefined, t57547, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t57545, undefined, t57546, uint32_t(1)); }); })}; invoke(t57542, NM(212), SITE(35899), t57543, uint32_t(5)); }); });
if (less(({ const Value t57549[] = {K_29114}; call(G.eve3_2802, undefined, t57549, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57550[] = {K_29114, ({ const Value t57551 = P14_29185; ({ const Value t57552[] = {Value(((v_29179 > 0.0) ? (big3_29184 ? 4.0 : 1.2) : (-3.0)))}; invoke(t57551, NM(90), SITE(35900), t57552, uint32_t(1)); }); }), ({ const Value t57553 = P14_29185; ({ const Value t57554[] = {Value(1.0)}; invoke(t57553, NM(207), SITE(35901), t57554, uint32_t(1)); }); }), Value((2.6 * num(get(P14_29185, NM(200), SITE(35902))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t57555[] = {K_29114}; call(G.eve3_2802, undefined, t57555, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t57550, uint32_t(6)); });
}
(void)({ const Value t57556 = c2_29119; invoke(t57556, NM(61), SITE(35903), nullptr, uint32_t(0)); });
}
} }
(void)f3416(zn_29144, f3419(1.0, H6_29118, a0_29141, b0_29142), zn_29144, wall4_29146, con_29132, c2_29119, l_29147, PX_29124, PY_29125, world_29123);
(void)({ const Value t57557 = c2_29119; invoke(t57557, NM(141), SITE(35904), nullptr, uint32_t(0)); });
(void)({ const Value t57558 = l_29147; ({ const Value t57559[] = {Value(function(w3422, "", 2, {c2_29119, PX_29124, zn_29144, Value(Zn_29116), Value(H6_29118), a0_29141, b0_29142, PY_29125, world_29123}, 2))}; invoke(t57558, NM(12), SITE(35905), t57559, uint32_t(1)); }); });
(void)({ const Value t57561 = ({ const Value t57560[] = {G.BLACK20_2785, Value(0.28)}; call(css11_29121, undefined, t57560, uint32_t(2)); }); set(c2_29119, NM(140), t57561, SITE(35906)); t57561; });
(void)({ const double t57562 = 1.0; set(c2_29119, NM(144), Value(t57562), SITE(35907)); t57562; });
(void)({ const Value t57563 = c2_29119; invoke(t57563, NM(145), SITE(35908), nullptr, uint32_t(0)); });
(void)({ Value t57564 = f3419(1.1, H6_29118, a0_29141, b0_29142); f3416(zn_29144, t57564, zn_29144, f3419(1.0, H6_29118, a0_29141, b0_29142), dk_29133, c2_29119, l_29147, PX_29124, PY_29125, world_29123); });
(void)({ const Value t57565 = c2_29119; invoke(t57565, NM(141), SITE(35909), nullptr, uint32_t(0)); });
{ double X_29188 = v0_29148;
for (; (X_29188 < v1_29149); (void)(X_29188 = (X_29188 + 8.5))) {
{
(void)({ const Value t57567 = c2_29119; ({ const Value t57568[] = {({ const Value t57569[] = {Value(X_29188), Value(f3412(Value(X_29188), Zn_29116, H6_29118, a0_29141, b0_29142))}; call(PX_29124, undefined, t57569, uint32_t(2)); }), ({ double t57570 = X_29188; double t57571 = f3412(Value(X_29188), Zn_29116, H6_29118, a0_29141, b0_29142); f3413(Value(t57570), Value(t57571), Value((f3411(Value(X_29188), H6_29118, a0_29141, b0_29142) + 1.0)), PY_29125, world_29123); })}; invoke(t57567, NM(148), SITE(35910), t57568, uint32_t(2)); }); });
(void)({ const Value t57572 = c2_29119; ({ const Value t57573[] = {({ const Value t57574[] = {Value(X_29188), Value(f3412(Value(X_29188), Zn_29116, H6_29118, a0_29141, b0_29142))}; call(PX_29124, undefined, t57574, uint32_t(2)); }), ({ double t57575 = X_29188; double t57576 = f3412(Value(X_29188), Zn_29116, H6_29118, a0_29141, b0_29142); f3413(Value(t57575), Value(t57576), Value(f3414(Value(X_29188), H6_29118, a0_29141, b0_29142)), PY_29125, world_29123); })}; invoke(t57572, NM(147), SITE(35911), t57573, uint32_t(2)); }); });
}
} }
(void)({ const Value t57578 = ({ const Value t57577[] = {G.BLACK20_2785, Value(0.12)}; call(css11_29121, undefined, t57577, uint32_t(2)); }); set(c2_29119, NM(140), t57578, SITE(35912)); t57578; });
(void)({ const Value t57579 = c2_29119; invoke(t57579, NM(145), SITE(35913), nullptr, uint32_t(0)); });
if (less(({ const Value t57580[] = {K_29114}; call(G.eve3_2802, undefined, t57580, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_29189 = (std::ceil((v0_29148 / 34.0)) * 34.0);
for (; (X_29189 < v1_29149); (void)(X_29189 = (X_29189 + 34.0))) {
{
double z_29190 = f3412(Value(X_29189), Zn_29116, H6_29118, a0_29141, b0_29142); Value x_29191 = ({ const Value t57582[] = {Value(X_29189), Value(z_29190)}; call(PX_29124, undefined, t57582, uint32_t(2)); }); Value y_29192 = ({ double t57583 = X_29189; f3413(Value(t57583), Value(z_29190), Value((f3411(Value(X_29189), H6_29118, a0_29141, b0_29142) + 8.0)), PY_29125, world_29123); });
(void)({ const Value t57584 = c2_29119; invoke(t57584, NM(141), SITE(35914), nullptr, uint32_t(0)); });
(void)({ const Value t57585 = c2_29119; ({ const Value t57586[] = {x_29191, ({ double t57587 = X_29189; f3413(Value(t57587), Value(z_29190), Value((f3411(Value(X_29189), H6_29118, a0_29141, b0_29142) + 1.0)), PY_29125, world_29123); })}; invoke(t57585, NM(148), SITE(35915), t57586, uint32_t(2)); }); });
(void)({ const Value t57588 = c2_29119; ({ const Value t57589[] = {x_29191, y_29192}; invoke(t57588, NM(147), SITE(35916), t57589, uint32_t(2)); }); });
(void)({ const Value t57590 = c2_29119; ({ const Value t57591[] = {add(x_29191, Value((1.6 * m3_29131))), Value((num(y_29192) - (0.3 * m3_29131)))}; invoke(t57590, NM(147), SITE(35917), t57591, uint32_t(2)); }); });
(void)({ const Value t57592 = dk_29133; set(c2_29119, NM(140), t57592, SITE(35918)); t57592; });
(void)({ const double t57593 = 1.4; set(c2_29119, NM(144), Value(t57593), SITE(35919)); t57593; });
(void)({ const Value t57594 = c2_29119; invoke(t57594, NM(145), SITE(35920), nullptr, uint32_t(0)); });
(void)({ const Value t57595[] = {K_29114, add(x_29191, Value((1.6 * m3_29131))), y_29192, Value((3.4 * m3_29131)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t57596[] = {K_29114}; call(G.eve3_2802, undefined, t57596, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t57595, uint32_t(6)); });
}
} }
}
{ double X_29193 = ((std::ceil((v0_29148 / 238.0)) * 238.0) - 178.0);
for (; (X_29193 < v1_29149); (void)(X_29193 = (X_29193 + 238.0))) {
{
if ((((X_29193 < v0_29148) || (f3411(Value((X_29193 - 4.0)), H6_29118, a0_29141, b0_29142) < (H6_29118 - 0.1))) || (f3411(Value((X_29193 + 8.0)), H6_29118, a0_29141, b0_29142) < (H6_29118 - 0.1)))) {
continue;
}
Value P14_29194 = ({ const Value t57598[] = {K_29114, ({ const Value t57599[] = {Value(X_29193), Value(Zn_29116)}; call(PX_29124, undefined, t57599, uint32_t(2)); }), f3413(Value(X_29193), Value(Zn_29116), Value(H6_29118), PY_29125, world_29123), Value(m3_29131)}; call(G.pen6_2793, undefined, t57598, uint32_t(4)); });
(void)({ const Value t57600 = P14_29194; ({ const Value t57601[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_29133, Value(1.8)}; invoke(t57600, NM(213), SITE(35921), t57601, uint32_t(3)); }); });
(void)f3423(K_29114, P14_29194, (-1.6), 3.4, 6.8, 3.0, X_29193, undefined);
}
} }
}
}
return undefined;
}
// steephouse 94539
Value f3539(Value K_30098, Value P14_30099, Value x_30100, Value k_30101, Value s2_30102) { Globals& G = *now_; 
Value f3_30103 = ({ const Value t60234[] = {K_30098}; call(G.near6_2076, undefined, t60234, uint32_t(1)); }); bool end_30104 = less(({ const Value t60235[] = {s2_30102, Value(3.0)}; call(G.hash_29, undefined, t60235, uint32_t(2)); }), Value(0.5), 0); bool white2_30105 = less(get(K_30098, NM(307), SITE(37203)), Value(0.45), 1); Value thatch_30106 = ({ const Value t60236[] = {(white2_30105 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_2923)}; call(f3_30103, undefined, t60236, uint32_t(1)); }); Value wood4_30107 = ({ const Value t60237[] = {element(G.WOOD4_2897, 1.0)}; call(f3_30103, undefined, t60237, uint32_t(1)); }); double w_30108 = ((end_30104 ? 10.0 : 18.0) * num(k_30101)); double h4_30109 = (3.0 * num(k_30101)); double R3_30110 = (10.5 * num(k_30101));
(void)({ const Value t60238 = P14_30099; ({ const Value t60239[] = {Value((num(x_30100) - (w_30108 / 2.0))), Value(0.0), Value(w_30108), Value(h4_30109), ({ const Value t60240[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30103, undefined, t60240, uint32_t(1)); })}; invoke(t60238, NM(212), SITE(37204), t60239, uint32_t(5)); }); });
(void)({ const Value t60241[] = {K_30098, P14_30099, Value((num(x_30100) - (w_30108 * 0.42))), Value((0.5 * num(k_30101))), Value((w_30108 * 0.36)), Value((1.9 * num(k_30101))), wood4_30107, s2_30102}; call(G.lattice2_2901, undefined, t60241, uint32_t(8)); });
(void)({ const Value t60242[] = {K_30098, P14_30099, add(x_30100, Value((w_30108 * 0.04))), Value((0.5 * num(k_30101))), Value((w_30108 * 0.36)), Value((1.9 * num(k_30101))), Value(5.0), add(s2_30102, Value(1.0)), wood4_30107}; call(G.shoji_2900, undefined, t60242, uint32_t(9)); });
if (end_30104) {
{
double e_30111 = ((w_30108 / 2.0) + (1.1 * num(k_30101)));
(void)({ const Value t60243 = P14_30099; ({ const Value t60244[] = {listed({listed({Value((num(x_30100) - e_30111)), Value((h4_30109 - (0.5 * num(k_30101))))}), listed({x_30100, Value(((h4_30109 + R3_30110) + (0.6 * num(k_30101))))}), listed({add(x_30100, Value(e_30111)), Value((h4_30109 - (0.5 * num(k_30101))))})}), thatch_30106}; invoke(t60243, NM(211), SITE(37205), t60244, uint32_t(2)); }); });
(void)({ const Value t60245 = P14_30099; ({ const Value t60246[] = {listed({listed({Value(({ double t60247 = (num(x_30100) - e_30111); (t60247 + (1.5 * num(k_30101))); })), Value((h4_30109 - (0.2 * num(k_30101))))}), listed({x_30100, Value(((h4_30109 + R3_30110) - (1.8 * num(k_30101))))}), listed({Value(({ Value t60248 = add(x_30100, Value(e_30111)); (num(t60248) - (1.5 * num(k_30101))); })), Value((h4_30109 - (0.2 * num(k_30101))))})}), ({ const Value t60249[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30103, undefined, t60249, uint32_t(1)); })}; invoke(t60245, NM(211), SITE(37206), t60246, uint32_t(2)); }); });
for (Walk t60250(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t60250.next();) { const Value t60251 = listOf(t60250.now()); Value y_30112 = element(t60251, 0.0); Value n3_30113 = element(t60251, 1.0);
{ double q2_30114 = 0.0;
for (; less(Value(q2_30114), n3_30113, 0); (q2_30114 = (q2_30114 + 1.0))) {
(void)({ const Value t60253[] = {K_30098, P14_30099, ({ Value t60255 = add(x_30100, Value(((({ double t60254 = q2_30114; (t60254 - (num(n3_30113) / 2.0)); }) * 1.9) * num(k_30101)))); add(t60255, Value((0.15 * num(k_30101)))); }), Value((h4_30109 + (num(y_30112) * num(k_30101)))), Value((1.6 * num(k_30101))), Value((1.5 * num(k_30101))), Value(3.0), ({ Value t60256 = add(s2_30102, y_30112); add(t60256, Value(q2_30114)); }), wood4_30107}; call(G.shoji_2900, undefined, t60253, uint32_t(9)); });
} }
}
}
} else {
{
double e_30115 = ((w_30108 / 2.0) + (0.9 * num(k_30101)));
(void)({ const Value t60257 = P14_30099; ({ const Value t60258[] = {listed({listed({Value((num(x_30100) - e_30115)), Value((h4_30109 - (0.5 * num(k_30101))))}), listed({Value(({ double t60259 = (num(x_30100) - e_30115); (t60259 + (0.7 * num(k_30101))); })), Value((h4_30109 + R3_30110))}), listed({Value(({ Value t60260 = add(x_30100, Value(e_30115)); (num(t60260) - (0.7 * num(k_30101))); })), Value((h4_30109 + R3_30110))}), listed({add(x_30100, Value(e_30115)), Value((h4_30109 - (0.5 * num(k_30101))))})}), thatch_30106}; invoke(t60257, NM(211), SITE(37207), t60258, uint32_t(2)); }); });
if (!white2_30105) {
(void)({ const Value t60261 = P14_30099; ({ const Value t60262[] = {({ const Value t60263 = global(NM(136), SITE(37208)); ({ const Value t60264[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3540, "", 2, {x_30100, Value(e_30115), Value(h4_30109), Value(R3_30110)}, 2))}; invoke(t60263, NM(80), SITE(37209), t60264, uint32_t(2)); }); }), ({ const Value t60265[] = {K_30098, Value(0.1)}; call(G.shade7_2810, undefined, t60265, uint32_t(2)); }), Value(0.8)}; invoke(t60261, NM(213), SITE(37210), t60262, uint32_t(3)); }); });
}
(void)({ const Value t60266 = P14_30099; ({ const Value t60267[] = {Value(({ double t60268 = (num(x_30100) - e_30115); (t60268 + (0.5 * num(k_30101))); })), Value(((h4_30109 + R3_30110) - (0.2 * num(k_30101)))), Value(((2.0 * e_30115) - num(k_30101))), Value((0.7 * num(k_30101))), ({ const Value t60269[] = {(white2_30105 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30103, undefined, t60269, uint32_t(1)); })}; invoke(t60266, NM(212), SITE(37211), t60267, uint32_t(5)); }); });
}
}
if (less(({ const Value t60270[] = {K_30098}; call(G.eve3_2802, undefined, t60270, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60271[] = {K_30098, ({ const Value t60272 = P14_30099; ({ const Value t60273[] = {x_30100}; invoke(t60272, NM(90), SITE(37212), t60273, uint32_t(1)); }); }), ({ const Value t60274 = P14_30099; ({ const Value t60275[] = {Value(1.6)}; invoke(t60274, NM(207), SITE(37213), t60275, uint32_t(1)); }); }), Value(({ double t60276 = (6.0 * num(k_30101)); (t60276 * num(get(P14_30099, NM(200), SITE(37214)))); })), G.WARM21_2783, Value((0.4 * num(({ const Value t60277[] = {K_30098}; call(G.eve3_2802, undefined, t60277, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t60271, uint32_t(6)); });
}
return undefined;
}
// R3 98700
Value f3668(Value p_31084, Value o_31085, Value y_31086, Value at__31072) { 
return ({ const Value t61884[] = {p_31084, o_31085, add(get(p_31084, NM(186), SITE(38031)), y_31086)}; call(at__31072, undefined, t61884, uint32_t(3)); });
}
Value w3668(const Call& c) { (void)c; const Value at__31072 = c.fn->held_()[0]; return Value(f3668(c[0], c[1], c[2], at__31072)); }
// W8 98791
Value f3690(double e_31232, Value X_31217, Value z_31216) { 
return listed({Value((Jmod(num(X_31217), 4000.0) + e_31232)), z_31216});
}
// function 101070
Value w3726(const Call& c) { (void)c;   const Value q2_31472 = c.fn->held_()[0]; const Value L3_31470 = c.fn->held_()[1]; const Value R3_31471 = c.fn->held_()[2]; const Value out9_31469 = c.fn->held_()[3]; const double d_31494 = num(c.fn->held_()[4]);  Value i_31495 = c[0]; Value X_31496 = c[1]; Value h4_31497 = c[2]; 
(void)f3724(X_31496, (equal(q2_31472, TX(2391)) ? 0.5 : 0.58), MISSING, out9_31469, L3_31470, R3_31471);
for (Walk t62490(({ const Value t62493 = listed({listed({L3_31470, Value((-1.85))}), listed({Value((-1.85)), R3_31471})}); invoke(t62493, NM(3), SITE(38352), nullptr, uint32_t(0)); })); t62490.next();) { const Value t62491 = listOf(t62490.now()); Value j_31498 = element(t62491, 0.0); const Value t62492 = listOf(element(t62491, 1.0)); Value o0_31499 = element(t62492, 0.0); Value o1_31500 = element(t62492, 1.0);
{
double v_31501 = (0.93 + (0.15 * num(({ const Value t62494[] = {j_31498}; call(h4_31497, undefined, t62494, uint32_t(1)); }))));
if (less(({ const Value t62495[] = {j_31498, Value(1.0)}; call(h4_31497, undefined, t62495, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t62496 = out9_31469; ({ const Value t62497[] = {made(SHAPE(579), {listed({listed({X_31496, o0_31499}), listed({add(X_31496, Value(d_31494)), o0_31499}), listed({add(X_31496, Value(d_31494)), o1_31500}), listed({X_31496, o1_31500})}), listed({Value(v_31501), Value(v_31501), Value((v_31501 * 0.995))})})}; invoke(t62496, NM(5), SITE(38353), t62497, uint32_t(1)); }); });
}
if ((equal(q2_31472, TX(9)) && less(({ const Value t62498[] = {j_31498, Value(2.0)}; call(h4_31497, undefined, t62498, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_31502 = add(o0_31499, Value(({ double t62500 = (num(o1_31500) - num(o0_31499)); (t62500 * num(({ const Value t62499[] = {j_31498, Value(3.0)}; call(h4_31497, undefined, t62499, uint32_t(2)); }))); })));
(void)({ const Value t62501 = out9_31469; ({ const Value t62502[] = {made(SHAPE(580), {listed({listed({X_31496, u_31502}), listed({add(X_31496, Value((d_31494 * 0.5))), add(u_31502, Value((0.5 * (num(({ const Value t62503[] = {j_31498, Value(4.0)}; call(h4_31497, undefined, t62503, uint32_t(2)); })) - 0.5))))}), listed({add(X_31496, Value(d_31494)), add(u_31502, Value((1.4 * (num(({ const Value t62504[] = {j_31498, Value(5.0)}; call(h4_31497, undefined, t62504, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t62501, NM(5), SITE(38354), t62502, uint32_t(1)); }); });
}
}
if ((equal(q2_31472, TX(9)) && less(({ const Value t62505[] = {j_31498, Value(6.0)}; call(h4_31497, undefined, t62505, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t62509 = (num(X_31496) - 0.12); Value t62510 = add(o0_31499, Value(({ double t62507 = (num(o1_31500) - num(o0_31499)); (t62507 * num(({ const Value t62506[] = {j_31498, Value(7.0)}; call(h4_31497, undefined, t62506, uint32_t(2)); }))); }))); double t62511 = (0.16 + (0.3 * num(({ const Value t62508[] = {j_31498, Value(8.0)}; call(h4_31497, undefined, t62508, uint32_t(2)); })))); f3721(Value(t62509), t62510, 0.24, t62511, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out9_31469); });
}
if ((equal(q2_31472, TX(2392)) && less(({ const Value t62512[] = {j_31498, Value(2.0)}; call(h4_31497, undefined, t62512, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t62515 = add(X_31496, Value((6.0 * num(({ const Value t62513[] = {j_31498, Value(3.0)}; call(h4_31497, undefined, t62513, uint32_t(2)); }))))); Value t62516 = add(o0_31499, Value((2.0 * num(({ const Value t62514[] = {j_31498, Value(4.0)}; call(h4_31497, undefined, t62514, uint32_t(2)); }))))); f3721(t62515, t62516, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out9_31469); });
}
}
}
return undefined;
}
// function 103793
Value w3875(const Call& c) { (void)c;   const double g_32462 = num(c.fn->held_()[0]);  Value q2_32463 = c[0]; 
return Value((num(q2_32463) / g_32462));
}
// W8 106276
Value f4157(Value p_34155, Value z_34156, Value S03_34099) { 
return listed({Value((num(({ double t67194 = Jmod(num(S03_34099), 4000.0); add(Value(t67194), get(p_34155, NM(64), SITE(41664))); })) - num(S03_34099))), z_34156});
}
// rear 108388
Value w4175(const Call& c) { (void)c;   const Value rear2_34252 = c.fn->held_()[0]; const Value base9_34242 = c.fn->held_()[1]; const double N8_34246 = num(c.fn->held_()[2]);  Value y_34274 = c[0]; 
return f4169(rear2_34252, y_34274, base9_34242, N8_34246);
}
// function 108395
Value w4181(const Call& c) { (void)c;   const Value poly2_34276 = c.fn->held_()[0]; const Value v_34278 = c.fn->held_()[1]; const Value a2_34279 = c.fn->held_()[2]; const Value b_34280 = c.fn->held_()[3];  Value q2_34284 = c[0]; Value i_34285 = c[1]; 
Value r_34286 = element(poly2_34276, ({ Value t67269 = add(i_34285, Value(1.0)); Jmod(num(t67269), num(lengthOf(poly2_34276, SITE(41701)))); })); Value s2_34287 = element(v_34278, i_34285); Value t_34288 = element(v_34278, ({ Value t67270 = add(i_34285, Value(1.0)); Jmod(num(t67270), num(lengthOf(poly2_34276, SITE(41702)))); }));
if (less(s2_34287, Value(0.0), 2)) {
(void)({ const Value t67271 = a2_34279; ({ const Value t67272[] = {q2_34284}; invoke(t67271, NM(5), SITE(41703), t67272, uint32_t(1)); }); });
}
if (less(s2_34287, Value(0.0), 3)) {
(void)({ const Value t67273 = b_34280; ({ const Value t67274[] = {q2_34284}; invoke(t67273, NM(5), SITE(41704), t67274, uint32_t(1)); }); });
}
if (((num(s2_34287) * num(t_34288)) < 0.0)) {
{
double k_34289 = (num(s2_34287) / (num(s2_34287) - num(t_34288))); Value m3_34290 = made(SHAPE(626), {({ const Value t67275 = get(q2_34284, NM(584), SITE(41705)); ({ const Value t67276[] = {Value(function(w4182, "", 2, {r_34286, Value(k_34289)}, 2))}; invoke(t67275, NM(41), SITE(41706), t67276, uint32_t(1)); }); }), ({ const Value t67277 = get(q2_34284, NM(97), SITE(41707)); ({ const Value t67278[] = {Value(function(w4183, "", 2, {r_34286, Value(k_34289)}, 2))}; invoke(t67277, NM(41), SITE(41708), t67278, uint32_t(1)); }); })});
(void)({ const Value t67279 = a2_34279; ({ const Value t67280[] = {m3_34290}; invoke(t67279, NM(5), SITE(41709), t67280, uint32_t(1)); }); });
(void)({ const Value t67281 = b_34280; ({ const Value t67282[] = {m3_34290}; invoke(t67281, NM(5), SITE(41710), t67282, uint32_t(1)); }); });
}
}
return undefined;
}
// put_ 108835
Value f4265(double X_34748, double Y_34749, double a3_34750, double b_34751, double wN_34731, Value D9_34737) { Globals& G = *now_; 
double q2_34752 = (((Y_34749 * wN_34731) + X_34748) * 4.0);
(void)({ const Value t68442 = ({ const Value t68441[] = {Value((128.0 + (a3_34750 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t68441, uint32_t(3)); }); put(D9_34737, Value(q2_34752), t68442); t68442; });
(void)({ const Value t68444 = ({ const Value t68443[] = {Value((128.0 + (b_34751 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t68443, uint32_t(3)); }); put(D9_34737, Value((q2_34752 + 1.0)), t68444); t68444; });
return undefined;
}
// function 109316
Value w4374(const Call& c) { (void)c;   Box* topH_34658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_34625 = c.fn->held_()[1]; const Value m3_35377 = c.fn->held_()[2]; const Value liftH_34656 = c.fn->held_()[3]; const Value Ol_34633 = c.fn->held_()[4];  Value __35381 = c[0]; Value i_35382 = c[1]; 
return Value((num(f4372(((num(i_35382) * 5.0) + 0.5), topH_34658, len_34625, m3_35377, liftH_34656, Ol_34633)) / 100.0));
}
// function 110131
Value w4413(const Call& c) { (void)c;     Value p_35523 = c[0]; 
return element(p_35523, 0.0);
}
// function 110170
Value w4419(const Call& c) { Globals& G = *now_; (void)c;   const Value o_35531 = c.fn->held_()[0]; const Value P14_35528 = c.fn->held_()[1]; const Value v_35529 = c.fn->held_()[2]; const Value k_35533 = c.fn->held_()[3]; const Value side7_35530 = c.fn->held_()[4];   
if (!equal(get(o_35531, NM(517), SITE(42747)), Value(0.0))) {
(void)({ const Value t69328[] = {P14_35528, ({ const Value t69329 = get(o_35531, NM(0), SITE(42748)); !t69329.none() ? t69329 : Value((num(element(v_35529, 1.0)) * 0.5)); }), add(element(v_35529, 0.0), Value(9.0)), k_35533, Value(0.3)}; call(G.seat_3462, undefined, t69328, uint32_t(5)); });
}
(void)({ double t69335 = ({ double t69332 = (-num(({ const Value t69330[] = {P14_35528, made(SHAPE(649), {side7_35530})}; call(G.drv_3463, undefined, t69330, uint32_t(2)); }))); (t69332 * num(({ const Value t69331 = get(o_35531, NM(0), SITE(42749)); !t69331.none() ? t69331 : Value((num(element(v_35529, 1.0)) * 0.5)); }))); }); f4387(P14_35528, Value(t69335), ({ const Value t69334 = get(o_35531, NM(33), SITE(42750)); !t69334.none() ? t69334 : ({ const Value t69333[] = {element(v_35529, 0.0), element(v_35529, 2.0), Value(0.5)}; call(G.I_3449, undefined, t69333, uint32_t(3)); }); }), k_35533, 0.6); });
return undefined;
}
// function 127511
Value w4489(const Call& c) { (void)c;     Value h4_35910 = c[0]; 
return Value(equal(get(h4_35910, NM(9), SITE(43195)), TX(144)));
}
// function 146344
Value w4639(const Call& c) { Globals& G = *now_; (void)c;   const Value k_36890 = c.fn->held_()[0];  Value c2_36899 = c[0]; 
return Value((({ Value t72061 = get(c2_36899, NM(92), SITE(44423)); equal(t72061, get(element(G.KITS_164, k_36890), NM(32), SITE(44424))); }) && !truthy(get(c2_36899, NM(1864), SITE(44425)))));
}
// here3 145987
Value f4668(Value s2_36985, Value c2_36986, Box* stamp3_36746) { 
return ({ const Value t72312 = ({ const Value t72309 = ({ const Value t72308 = c2_36986; !truthy(t72308) ? t72308 : Value(!truthy(get(c2_36986, NM(1864), SITE(44692)))); }); !truthy(t72309) ? t72309 : Value(!truthy(get(c2_36986, NM(1901), SITE(44693)))); }); !truthy(t72312) ? t72312 : Value(({ Value t72311 = get(c2_36986, NM(906), SITE(44694)); less(t72311, ({ const Value t72310[] = {s2_36985}; call(stamp3_36746->v, undefined, t72310, uint32_t(1)); }), 2); })); });
}
// function 145991
Value w4677(const Call& c) { (void)c;   const Value l_36997 = c.fn->held_()[0]; const double n3_36999 = num(c.fn->held_()[1]);  Value __37001 = c[0]; Value k_37002 = c[1]; 
return element(l_36997, ({ Value t72339 = add(Value(n3_36999), k_37002); Jmod(num(t72339), num(lengthOf(l_36997, SITE(44729)))); }));
}
// after 147440
Value f4771(Value s2_37277, Value id_37278, Value k_37279, Box* ctx_37154, Box* n3_37153, Value D9_37152) { Globals& G = *now_; 
Value c2_37280 = element(G.SCENES_4382, id_37278);
if (!truthy(get(c2_37280, NM(1201), SITE(45356)))) {
return Value(array());
}
Value s1_37281 = ({ const Value t73005[] = {s2_37277}; call(global(NM(1925), SITE(45357)), undefined, t73005, uint32_t(1)); });
(void)({ const Value t73006 = k_37279; put(get(get(s1_37281, NM(1934), SITE(45358)), NM(1851), SITE(45359)), id_37278, t73006); t73006; });
Value x_37282 = f4761(s1_37281, n3_37153, D9_37152);
if (equal(id_37278, TX(2863))) {
(void)({ Value t73008 = get(x_37282, NM(166), SITE(45363)); ({ const Value t73007 = get(get(get(s2_37277, NM(1934), SITE(45360)), NM(166), SITE(45361)), NM(73), SITE(45362)); set(t73008, NM(73), t73007, SITE(45364)); t73007; }); });
}
return ({ const Value t73009 = c2_37280; ({ const Value t73010[] = {x_37282, k_37279}; invoke(t73009, NM(1201), SITE(45365), t73010, uint32_t(2)); }); });
}
Value w4771(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; return Value(f4771(c[0], c[1], c[2], ctx_37154, n3_37153, D9_37152)); }
// pcar 148144
Value w4829(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37459 = c.fn->held_()[0];   
return glue({({ const Value t73588[] = {({ const Value t73589[] = {get(get(get(q2_37459, NM(168), SITE(45824)), NM(912), SITE(45825)), NM(92), SITE(45826))}; call(G.a_4425, undefined, t73589, uint32_t(1)); })}; call(G.cap3_4465, undefined, t73588, uint32_t(1)); }), TX(2756), get(({ Value t73590 = G.CARS4_4412; element(t73590, get(get(get(q2_37459, NM(168), SITE(45827)), NM(912), SITE(45828)), NM(92), SITE(45829))); }), NM(374), SITE(45830)), TX(2989), ({ const Value t73591[] = {get(get(q2_37459, NM(168), SITE(45831)), NM(497), SITE(45832))}; call(G.money_4401, undefined, t73591, uint32_t(1)); }), TX(2990)});
}
// function 149679
Value w4915(const Call& c) { (void)c;   const Value car3_37782 = c.fn->held_()[0];  Value q2_37787 = c[0]; 
return Value(({ Value t74786 = get(q2_37787, NM(1), SITE(46949)); equal(t74786, get(car3_37782, NM(1), SITE(46950))); }));
}
// n3 149698
Value f4920(Value l_37803) { 
return ({ const Value t74819 = ({ Value t74817; t74817 = lengthOf(({ const Value t74818 = l_37803; if (t74818.none()) goto L74816; get(t74818, NM(1987), SITE(46999)); }), SITE(47000)); L74816: t74817; }); truthy(t74819) ? t74819 : Value(0.0); });
}
// memory 149954
Value f4931(Value s2_37870, Value id_37871, Value won_37872, Value car3_37873, Value e_37874) { Globals& G = *now_; 
Value m3_37875 = element(get(s2_37870, NM(1900), SITE(47415)), id_37871);
if (truthy(won_37872)) {
{
({ const Value t75180 = m3_37875; const Value t75182 = get(t75180, NM(168), SITE(47416)); const double t75183 = (num(t75182) + 1.0); set(t75180, NM(168), Value(t75183), SITE(47417)); t75183; });
(void)({ const Value t75184 = (less(get(m3_37875, NM(311), SITE(47419)), Value(0.0), 1) ? add(get(m3_37875, NM(311), SITE(47418)), Value(1.0)) : Value(1.0)); set(m3_37875, NM(311), t75184, SITE(47420)); t75184; });
(void)({ const double t75185 = Jmin(5.0, num(add(get(m3_37875, NM(1992), SITE(47421)), Value(1.0)))); set(m3_37875, NM(1992), Value(t75185), SITE(47422)); t75185; });
}
} else {
{
({ const Value t75186 = m3_37875; const Value t75188 = get(t75186, NM(30), SITE(47423)); const double t75189 = (num(t75188) + 1.0); set(t75186, NM(30), Value(t75189), SITE(47424)); t75189; });
(void)({ const double t75190 = (less(get(m3_37875, NM(311), SITE(47426)), Value(0.0), 0) ? (num(get(m3_37875, NM(311), SITE(47425))) - 1.0) : (-1.0)); set(m3_37875, NM(311), Value(t75190), SITE(47427)); t75190; });
(void)({ const double t75192 = Jmax(0.0, ({ Value t75191 = get(m3_37875, NM(1992), SITE(47428)); (num(t75191) - (less(get(m3_37875, NM(311), SITE(47429)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_37875, NM(1992), Value(t75192), SITE(47430)); t75192; });
}
}
if (truthy(({ const Value t75194 = ({ const Value t75193 = get(get(e_37874, NM(1933), SITE(47431)), NM(2002), SITE(47432)); !truthy(t75193) ? t75193 : Value(!truthy(get(e_37874, NM(2057), SITE(47433)))); }); !truthy(t75194) ? t75194 : element(G.RIVALS_4455, id_37871); }))) {
(void)({ const Value t75201 = ({ const Value t75195[] = {Value(({ double t75200 = ({ Value t75197 = get(get(e_37874, NM(1933), SITE(47434)), NM(2002), SITE(47435)); (num(t75197) * num(element(get(({ Value t75196 = G.T3_4417; element(t75196, get(element(G.RIVALS_4455, id_37871), NM(92), SITE(47436))); }), NM(1807), SITE(47437)), 0.0))); }); (t75200 / num(({ Value t75199 = get(({ Value t75198 = G.T3_4417; element(t75198, get(element(G.RIVALS_4455, id_37871), NM(92), SITE(47438))); }), NM(1807), SITE(47439)); element(t75199, get(e_37874, NM(1321), SITE(47440))); }))); }))}; call(G.r2_4398, undefined, t75195, uint32_t(1)); }); set(m3_37875, NM(1107), t75201, SITE(47441)); t75201; });
}
Value t_37876 = get(({ const Value t75202 = get(e_37874, NM(1862), SITE(47442)); ({ const Value t75203[] = {Value((-1.0))}; invoke(t75202, NM(6), SITE(47443), t75203, uint32_t(1)); }); }), NM(2002), SITE(47444));
if (truthy(({ const Value t75204 = t_37876; !truthy(t75204) ? t75204 : Value(equal(get(e_37874, NM(1321), SITE(47445)), Value(0.0))); }))) {
(void)({ Value t75212 = get(s2_37870, NM(303), SITE(47452)); Value t75213 = get(car3_37873, NM(92), SITE(47453)); ({ const double t75211 = ({ Value t75210 = ({ const Value t75206 = ({ Value t75205 = get(s2_37870, NM(303), SITE(47446)); element(t75205, get(car3_37873, NM(92), SITE(47447))); }); !t75206.none() ? t75206 : Value(99.0); }); Jmin(num(t75210), ({ double t75209 = (num(t_37876) / num(element(get(({ Value t75207 = G.T3_4417; element(t75207, get(car3_37873, NM(92), SITE(47448))); }), NM(1807), SITE(47449)), 0.0))); (t75209 * num(element(get(({ Value t75208 = G.T3_4417; element(t75208, get(car3_37873, NM(92), SITE(47450))); }), NM(1807), SITE(47451)), 2.0))); })); }); put(t75212, t75213, Value(t75211)); t75211; }); });
}
return undefined;
}
// at 153278
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const double y02_38878 = num(c.fn->held_()[0]); const Value clear2_38879 = c.fn->held_()[1]; const Value far6_38880 = c.fn->held_()[2]; const Value d_38877 = c.fn->held_()[3]; const Value mx_38881 = c.fn->held_()[4]; const Value G15_38872 = c.fn->held_()[5]; const Value i1_38873 = c.fn->held_()[6]; const Value i2_38874 = c.fn->held_()[7]; const Value H1_38875 = c.fn->held_()[8]; const Value H22_38876 = c.fn->held_()[9];  Value t_38885 = c[0]; 
bool old3_38886 = less(t_38885, Value(3.75), 0); Value y_38887 = (old3_38886 ? ({ const Value t77902[] = {Value(y02_38878), clear2_38879, ({ const Value t77903[] = {t_38885, Value(0.3), Value(2.1)}; call(G.S17_4713, undefined, t77903, uint32_t(3)); })}; call(G.mix22_4709, undefined, t77902, uint32_t(3)); }) : ({ const Value t77904[] = {clear2_38879, Value(y02_38878), ({ const Value t77905[] = {t_38885, Value(5.4), Value(7.0)}; call(G.S17_4713, undefined, t77905, uint32_t(3)); })}; call(G.mix22_4709, undefined, t77904, uint32_t(3)); })); double dx_38888 = (old3_38886 ? (1.5 * num(({ const Value t77906[] = {t_38885, Value(2.3), Value(3.7)}; call(G.S17_4713, undefined, t77906, uint32_t(3)); }))) : (less(t_38885, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t77907[] = {t_38885, Value(3.8), Value(5.3)}; call(G.S17_4713, undefined, t77907, uint32_t(3)); })))) : (1.2 * num(({ const Value t77908[] = {t_38885, Value(7.5), Value(8.6)}; call(G.S17_4713, undefined, t77908, uint32_t(3)); }))))); Value pull2_38889 = ({ const Value t77911 = ({ const Value t77909[] = {t_38885, Value(0.3), Value(2.1)}; call(G.on4_4714, undefined, t77909, uint32_t(3)); }); truthy(t77911) ? t77911 : ({ const Value t77910[] = {t_38885, Value(5.4), Value(7.0)}; call(G.on4_4714, undefined, t77910, uint32_t(3)); }); }); Value a2_38890 = add(far6_38880, Value((num(d_38877) * 0.07))); Value turn5_38891 = ({ const Value t77912[] = {t_38885, Value(9.7), Value(10.6)}; call(G.on4_4714, undefined, t77912, uint32_t(3)); }); bool run9_38892 = less(t_38885, Value(10.6), 1);
Value m3_38893 = undefined;
if (less(t_38885, Value(8.7), 0)) {
{
(void)(m3_38893 = made(SHAPE(835), {TX(2786), add(mx_38881, Value((truthy(pull2_38889) ? 0.0 : ({ double t77914 = (num(d_38877) * 0.2); (t77914 * num(({ const Value t77913[] = {Value(dx_38888), Value(0.0), Value(1.0)}; call(G.S17_4713, undefined, t77913, uint32_t(3)); }))); })))), Value((-num(d_38877))), t_38885, TX(3938)}));
if (truthy(pull2_38889)) {
(void)({ const Value t77915[] = {m3_38893, a2_38890, t_38885}; call(G.haul2_4766, undefined, t77915, uint32_t(3)); });
}
}
} else {
(void)(m3_38893 = ({ Value t77916 = listed({listed({Value(8.7), add(far6_38880, Value((num(d_38877) * 0.55))), TX(3938)}), listed({Value(9.0), add(far6_38880, Value((num(d_38877) * 0.55))), TX(653), made(SHAPE(851), {Value(1.0)})}), listed({Value(9.7), add(far6_38880, Value((num(d_38877) * 1.3))), TX(653)}), listed({Value(10.7), add(far6_38880, Value((num(d_38877) * 1.3))), TX(653)}), listed({Value(11.4), add(far6_38880, Value((num(d_38877) * 1.3))), TX(965)})}); f5117(t_38885, TX(2786), t77916, made(SHAPE(177), {Value((-num(d_38877)))})); }));
}
double gx_38894 = ({ Value t77917 = get(G15_38872, NM(110), SITE(49419)); (num(t77917) - (num(d_38877) * 0.9)); }); Value g_38895 = ({ Value t77918 = (less(t_38885, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_38894), TX(932)})}) : listed({listed({Value(7.1), Value(gx_38894), TX(932)}), listed({Value(8.9), Value(gx_38894), TX(51), Value(object())}), listed({Value(9.6), Value((gx_38894 - (num(d_38877) * 0.6))), TX(653)}), listed({Value(11.3), Value((gx_38894 - (num(d_38877) * 0.6))), TX(965)})})); f5117(t_38885, TX(3201), t77918, made(SHAPE(852), {d_38877, Value(1.0)})); });
return made(SHAPE(853), {made(SHAPE(854), {Value(less(t_38885, Value(8.7), 0)), Value(less(t_38885, Value(7.2), 0)), Value((truthy(turn5_38891) ? (std::sin((num(t_38885) * 24.0)) * 0.018) : (run9_38892 ? ({ double t77919 = (std::sin((num(t_38885) * 61.0)) * 0.012); (t77919 * (1.0 + (2.0 * std::exp(((-(num(t_38885) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_38892)}), Value(less(t_38885, Value(8.7), 0)), listed({m3_38893, g_38895}), (less(t_38885, Value(8.7), 0) ? listed({({ const Value t77920[] = {G15_38872, (old3_38886 ? i1_38873 : (less(t_38885, Value(7.2), 0) ? i2_38874 : ({ 0.0; undefined; }))), y_38887, ({ Value t77921 = get(G15_38872, NM(1865), SITE(49420)); add(t77921, Value((num(d_38877) * dx_38888))); }), (old3_38886 ? H1_38875 : H22_38876), t_38885, Value((truthy(pull2_38889) ? 1.0 : 0.0)), made(SHAPE(855), {Value((0.03 * std::sin((num(t_38885) * 4.0)))), Value((old3_38886 && equal(i1_38873, ({ const Value t77922[] = {get(G15_38872, NM(92), SITE(49421))}; call(G.bodyOf_161, undefined, t77922, uint32_t(1)); }))))}), d_38877}; call(G.slung_4765, undefined, t77920, uint32_t(9)); })}) : Value(array())), (truthy(pull2_38889) ? listed({({ const Value t77923[] = {({ Value t77924 = get(G15_38872, NM(1865), SITE(49422)); add(t77924, Value((num(d_38877) * 0.1))); }), a2_38890, t_38885}; call(G.handchain_4768, undefined, t77923, uint32_t(3)); })}) : Value(array())), (run9_38892 ? made(SHAPE(755), {Value((num(t_38885) - 10.6))}) : null)});
}
// function 153586
Value w5238(const Call& c) { (void)c;     Value q2_38965 = c[0]; 
return Value((num(q2_38965) * 0.8));
}
// function 153661
Value w5252(const Call& c) { Globals& G = *now_; (void)c;   const double W8_38951 = num(c.fn->held_()[0]); const Value R3_38936 = c.fn->held_()[1]; const Value dim11_38939 = c.fn->held_()[2]; const Value D9_38937 = c.fn->held_()[3];  Value p2_38998 = c[0]; 
{ double a2_38999 = (-0.6);
for (; (a2_38999 < (W8_38951 + 0.4)); (void)(a2_38999 = (a2_38999 + 0.21))) {
{
double u_39000 = (num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t78253 = p2_38998; ({ const Value t78254[] = {Value(a2_38999), Value(0.0), Value(0.21), Value(4.9), ({ const Value t78255[] = {({ const Value t78256[] = {({ const Value t78257[] = {get(D9_38937, NM(317), SITE(49614))}; call(G.hex11_4787, undefined, t78257, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_39000)}; call(G.mixc13_4785, undefined, t78256, uint32_t(3)); })}; call(dim11_38939, undefined, t78255, uint32_t(1)); })}; invoke(t78253, NM(108), SITE(49615), t78254, uint32_t(5)); }); });
}
} }
(void)({ const Value t78258 = p2_38998; ({ const Value t78259[] = {Value((-0.6)), Value(0.0), Value((W8_38951 + 1.0)), Value(0.3), ({ const Value t78260[] = {TX(3976)}; call(dim11_38939, undefined, t78260, uint32_t(1)); })}; invoke(t78258, NM(108), SITE(49616), t78259, uint32_t(5)); }); });
return undefined;
}
// function 154515
Value w5321(const Call& c) { (void)c;     Value p3_39185 = c[0]; 
(void)({ const Value t79016 = p3_39185; ({ const Value t79017[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4119), Value(0.0)}; invoke(t79016, NM(108), SITE(49983), t79017, uint32_t(6)); }); });
(void)({ const Value t79018 = p3_39185; ({ const Value t79019[] = {TX(4139), Value(0.095), Value(0.19), Value(0.03), TX(4101)}; invoke(t79018, NM(104), SITE(49984), t79019, uint32_t(5)); }); });
(void)({ const Value t79020 = p3_39185; ({ const Value t79021[] = {TX(4140), Value(0.095), Value(0.13), Value(0.03), TX(4101)}; invoke(t79020, NM(104), SITE(49985), t79021, uint32_t(5)); }); });
(void)({ const Value t79022 = p3_39185; ({ const Value t79023[] = {TX(4141), Value(0.095), Value(0.09), Value(0.03), TX(4101)}; invoke(t79022, NM(104), SITE(49986), t79023, uint32_t(5)); }); });
(void)({ const Value t79024 = p3_39185; ({ const Value t79025[] = {TX(4142), Value(0.095), Value(0.05), Value(0.03), TX(4101)}; invoke(t79024, NM(104), SITE(49987), t79025, uint32_t(5)); }); });
return undefined;
}
// function 154537
Value w5325(const Call& c) { (void)c;     Value p3_39194 = c[0]; 
(void)({ const Value t79053 = p3_39194; ({ const Value t79054[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3931), Value(0.005)}; invoke(t79053, NM(168), SITE(50004), t79054, uint32_t(3)); }); });
(void)({ const Value t79055 = p3_39194; ({ const Value t79056[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3854)}; invoke(t79055, NM(108), SITE(50005), t79056, uint32_t(5)); }); });
(void)({ const Value t79057 = p3_39194; ({ const Value t79058[] = {TX(4154), Value(0.005), Value(0.01), Value(0.035), TX(4155)}; invoke(t79057, NM(104), SITE(50006), t79058, uint32_t(5)); }); });
(void)({ const Value t79059 = p3_39194; ({ const Value t79060[] = {TX(4156), Value(0.005), Value((-0.032)), Value(0.035), TX(3924)}; invoke(t79059, NM(104), SITE(50007), t79060, uint32_t(5)); }); });
return undefined;
}
// scene3 156210
Value f5544(Value x_39885, Value V3_39886, Value X_39887, Value w_39888, Value h4_39889, Value t_39890, Value look8_39891, Value G15_39873, double high4_39881, double wx_39880, Value host4_39883) { Globals& G = *now_; 
return ({ const Value t80441[] = {x_39885, V3_39886, X_39887, w_39888, h4_39889, made(SHAPE(937), {G15_39873, Value(high4_39881), Value(wx_39880), host4_39883, t_39890, look8_39891})}; call(G.room5_6554, undefined, t80441, uint32_t(6)); });
}
Value w5544(const Call& c) { (void)c; const Value G15_39873 = c.fn->held_()[0]; const double high4_39881 = num(c.fn->held_()[1]); const double wx_39880 = num(c.fn->held_()[2]); const Value host4_39883 = c.fn->held_()[3]; return Value(f5544(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G15_39873, high4_39881, wx_39880, host4_39883)); }
// patch3 156621
Value f5631(Value c2_40222) { Globals& G = *now_; 
if (truthy(({ const Value t81068 = ({ const Value t81065 = G.NOSTEEL_4918; ({ const Value t81066[] = {({ const Value t81067[] = {get(get(c2_40222, NM(404), SITE(51234)), NM(92), SITE(51235))}; call(G.bodyOf_161, undefined, t81067, uint32_t(1)); })}; invoke(t81065, NM(10), SITE(51236), t81066, uint32_t(1)); }); }); truthy(t81068) ? t81068 : get(get(c2_40222, NM(404), SITE(51237)), NM(1115), SITE(51238)); }))) {
return f5628(c2_40222);
}
const Value t81069 = c2_40222; needObject(t81069); Value G15_40223 = get(t81069, NM(404), SITE(51239)); Value wx_40224 = add(get(G15_40223, NM(110), SITE(51240)), Value(0.1)); Value wy_40225 = add(get(G15_40223, NM(508), SITE(51241)), Value(0.07)); double mx_40226 = (num(wx_40224) - 0.62);
return made(SHAPE(828), {TX(448), listed({wx_40224, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_40222, NM(891), SITE(51242)), TX(448)})}), listed({listed({Value(0.5), TX(2124), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2124), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4381), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5632, "at", 1, {wx_40224, c2_40222, Value(mx_40226), wy_40225}, 0))});
}
Value w5631(const Call& c) { (void)c;  return Value(f5631(c[0])); }
// look4 156638
Value f5635(Value c2_40239) { Globals& G = *now_; 
const Value t81100 = c2_40239; needObject(t81100); Value G15_40240 = get(t81100, NM(404), SITE(51253)); Value d_40241 = ({ const Value t81101[] = {G15_40240}; call(G.side6_4915, undefined, t81101, uint32_t(1)); }); double mx_40242 = ({ Value t81103 = ({ const Value t81102[] = {G15_40240}; call(G.lean4_4916, undefined, t81102, uint32_t(1)); }); (num(t81103) - (num(d_40241) * 0.05)); }); bool mix__40243 = equal(get(c2_40239, NM(1255), SITE(51254)), TX(2360));
return made(SHAPE(828), {TX(171), listed({Value((mx_40242 - (num(d_40241) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_40239, NM(891), SITE(51255)), (mix__40243 ? TX(2360) : TX(2370))})}), listed({listed({Value(0.06), TX(4369)}), listed({Value(3.63), TX(4363)})}), Value(function(w5636, "at", 1, {c2_40239, Value(mix__40243), Value(mx_40242), d_40241, G15_40240}, 0))});
}
Value w5635(const Call& c) { (void)c;  return Value(f5635(c[0])); }
// at14 157465
Value f5667(double k_40390, Value v_40391, Value s2_40392) { 
return (truthy(Jmod(k_40390, 2.0)) ? Value((((k_40390 + 1.0) * num(s2_40392)) - num(v_40391))) : add(Value((k_40390 * num(s2_40392))), v_40391));
}
// at 159150
Value w5692(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40530 = c.fn->held_()[0]; const Value a2_40522 = c.fn->held_()[1]; const double say5_40523 = num(c.fn->held_()[2]); const Value d_40518 = c.fn->held_()[3]; const bool shut3_40524 = truthy(c.fn->held_()[4]); const Value in__40529 = c.fn->held_()[5]; const Value q2_40521 = c.fn->held_()[6]; const Value c2_40517 = c.fn->held_()[7]; const Value G15_40520 = c.fn->held_()[8]; const Value s2_40528 = c.fn->held_()[9]; const Value P14_40519 = c.fn->held_()[10];  Value t_40531 = c[0]; 
Value m3_40532 = ({ const Value t81617[] = {t_40531, TX(2781), listed({listed({Value(0.0), a2_40522, TX(914)}), listed({Value(2.3), a2_40522, TX(51)}), listed({Value((say5_40523 + 0.8)), a2_40522, (equal(get(d_40518, NM(65), SITE(51630)), TX(4420)) ? TX(807) : (equal(get(d_40518, NM(65), SITE(51629)), TX(3054)) ? TX(979) : TX(917)))}), listed({Value((say5_40523 + 2.8)), a2_40522, (shut3_40524 ? TX(783) : TX(753))})}), made(SHAPE(177), {Value(((less(t_40531, Value(1.0), 0) || (shut3_40524 && less(t_40531, in__40529, 1))) ? (-1.0) : 1.0))})}; call(y_40530, undefined, t81617, uint32_t(4)); }); Value o_40533 = ({ const Value t81618[] = {q2_40521, c2_40517, t_40531, Value(99.0)}; call(G.props_5003, undefined, t81618, uint32_t(4)); }); Value z_40534 = ({ const Value t81619[] = {G15_40520, get(d_40518, NM(200), SITE(51631)), t_40531}; call(G.see2_5008, undefined, t81619, uint32_t(3)); }); Value r_40535 = ({ const Value t81620 = s2_40528; ({ const Value t81621[] = {t_40531}; invoke(t81620, NM(6), SITE(51632), t81621, uint32_t(1)); }); });
if (truthy(({ const Value t81622 = r_40535; !truthy(t81622) ? t81622 : Value(less(t_40531, Value((num(in__40529) - 0.8)), 1)); }))) {
(void)({ const double t81623 = 1.0; set(r_40535, NM(88), Value(t81623), SITE(51633)); t81623; });
}
if ((less(t_40531, Value(1.1), 0) && !shut3_40524)) {
(void)({ double t81625 = (num(get(G15_40520, NM(512), SITE(51634))) - 0.1); f5118(m3_40532, Value(t81625), ({ const Value t81624 = get(G15_40520, NM(2123), SITE(51635)); truthy(t81624) ? t81624 : Value(0.8); }), undefined); });
}
double w_40536 = (shut3_40524 ? (less(t_40531, add(in__40529, Value(0.3)), 0) ? 1.0 : ({ double t81628 = (1.0 - num(({ const Value t81626[] = {t_40531, add(in__40529, Value(0.3)), add(in__40529, Value(2.0))}; call(G.S24_4994, undefined, t81626, uint32_t(3)); }))); Jmax(t81628, (0.16 * num(({ const Value t81627[] = {t_40531, add(in__40529, Value(2.6)), add(in__40529, Value(3.0))}; call(G.S24_4994, undefined, t81627, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(986), {Value(object()), ({ Arr* t81629 = array(3); spread(t81629, get(o_40533, NM(2133), SITE(51636))); spread(t81629, (truthy(r_40535) ? listed({r_40535}) : Value(array()))); t81629->push(m3_40532); Value{t81629}; }), made(SHAPE(987), {Value(w_40536)}), ({ Arr* t81630 = array(2); spread(t81630, (shut3_40524 ? listed({Value(function(w5693, "", 1, {P14_40519, Value(w_40536)}, 2))}) : Value(array()))); spread(t81630, (shut3_40524 ? Value(array()) : get(o_40533, NM(513), SITE(51637)))); Value{t81630}; }), get(z_40534, NM(429), SITE(51638)), ({ Arr* t81631 = array(3); spread(t81631, get(z_40534, NM(459), SITE(51639))); spread(t81631, get(o_40533, NM(336), SITE(51640))); spread(t81631, ((shut3_40524 && less(t_40531, add(in__40529, Value(3.0)), 1)) ? listed({Value(function(w5695, "", 1, {P14_40519, t_40531, in__40529, d_40518}, 2))}) : Value(array()))); Value{t81631}; })});
}
// function 159255
Value w5717(const Call& c) { (void)c;   const Value l_40614 = c.fn->held_()[0];  Value c2_40624 = c[0]; 
return Value(({ Value t81826 = get(c2_40624, NM(1), SITE(51792)); equal(t81826, get(get(l_40614, NM(912), SITE(51793)), NM(1), SITE(51794))); }));
}
// push 138
Value w5926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_41302 = c[0]; 
(void)({ const Value t84321 = get(self, NM(586), SITE(54337)); ({ const Value t84322[] = {({ Obj* t84323 = object(3); t84323->put(NM(92), Value(({ const Value t84324 = self; const Value t84326 = get(t84324, NM(97), SITE(54338)); const double t84327 = (num(t84326) + 1.0); set(t84324, NM(97), Value(t84327), SITE(54339)); t84327; }))); t84323->put(NM(104), ({ const Value t84328 = global(NM(491), SITE(54340)); invoke(t84328, NM(921), SITE(54341), nullptr, uint32_t(0)); })); copyInto(t84323, o_41302); Value{t84323}; })}; invoke(t84321, NM(5), SITE(54342), t84322, uint32_t(1)); }); });
if (({ Value t84329 = lengthOf(get(self, NM(586), SITE(54343)), SITE(54344)); less(t84329, Value(G.MOST_6), 1); })) {
(void)({ const Value t84330 = get(self, NM(586), SITE(54345)); ({ const Value t84331[] = {Value(0.0), Value(({ Value t84332 = lengthOf(get(self, NM(586), SITE(54346)), SITE(54347)); (num(t84332) - G.MOST_6); }))}; invoke(t84330, NM(292), SITE(54348), t84331, uint32_t(2)); }); });
}
return undefined;
}
// soilOf 593
Value w5983(const Call& c) { Globals& G = *now_; (void)c;     Value land_41471 = c[0]; Value R3_41472 = c[1]; 
return ({ const Value t84773 = ({ const Value t84772 = get(R3_41472, NM(1270), SITE(54736)); truthy(t84772) ? t84772 : ({ Value t84769; t84769 = ({ const Value t84771 = ({ Value t84770 = G.DIRT_58; element(t84770, get(land_41471, NM(1), SITE(54737))); }); if (t84771.none()) goto L84768; get(t84771, NM(156), SITE(54738)); }); L84768: t84769; }); }); truthy(t84773) ? t84773 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// glint 1092
Value w6021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_41851 = c[0]; Value x_41852 = c[1]; Value y_41853 = c[2]; Value k_41854 = c[3]; Value len_41855 = c[4]; Value high4_41856 = c[5]; Value s2_41857 = c[6]; 
double v_41858 = std::fabs(num(get(self, NM(150), SITE(55340))));
if (((!truthy(get(self, NM(1437), SITE(55341))) || (v_41858 < 2.0)) || !truthy(get(self, NM(970), SITE(55342))))) {
return undefined;
}
const Value t85511 = get(self, NM(970), SITE(55343)); needObject(t85511); Value css11_41859 = get(t85511, NM(198), SITE(55344)); Value WARM25_41860 = get(t85511, NM(597), SITE(55345)); double X_41861 = ((Jround((num(s2_41857) / 12.0)) * 12.0) - num(s2_41857)); double a2_41862 = ({ double t85514 = (0.5 * (1.0 - (0.55 * num(({ const Value t85512[] = {Value(v_41858), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t85512, uint32_t(3)); }))))); (t85514 * (1.0 - num(({ const Value t85513[] = {Value(std::fabs(X_41861)), Value((num(len_41855) * 0.4)), Value(((num(len_41855) * 0.5) + 1.4))}; call(G.ease_28, undefined, t85513, uint32_t(3)); })))); });
if ((a2_41862 < 0.02)) {
return undefined;
}
(void)({ const Value t85515 = c2_41851; invoke(t85515, NM(54), SITE(55346), nullptr, uint32_t(0)); });
(void)({ const Value t85516 = TX(290); set(c2_41851, NM(281), t85516, SITE(55347)); t85516; });
double w_41863 = ((0.8 + (v_41858 * 0.012)) * num(k_41854)); Value px3_41864 = add(x_41852, Value((num(({ const Value t85517[] = {Value(X_41861), Value(((-num(len_41855)) * 0.46)), Value((num(len_41855) * 0.46))}; call(G.clamp_25, undefined, t85517, uint32_t(3)); })) * num(k_41854)))); Value g_41865 = ({ const Value t85518 = c2_41851; ({ const Value t85519[] = {Value((num(px3_41864) - w_41863)), Value(0.0), add(px3_41864, Value(w_41863)), Value(0.0)}; invoke(t85518, NM(233), SITE(55348), t85519, uint32_t(4)); }); });
(void)({ const Value t85520 = g_41865; ({ const Value t85521[] = {Value(0.0), ({ const Value t85522[] = {WARM25_41860, Value(0.0)}; call(css11_41859, undefined, t85522, uint32_t(2)); })}; invoke(t85520, NM(234), SITE(55349), t85521, uint32_t(2)); }); });
(void)({ const Value t85523 = g_41865; ({ const Value t85524[] = {Value(0.5), ({ const Value t85525[] = {WARM25_41860, Value(a2_41862)}; call(css11_41859, undefined, t85525, uint32_t(2)); })}; invoke(t85523, NM(234), SITE(55350), t85524, uint32_t(2)); }); });
(void)({ const Value t85526 = g_41865; ({ const Value t85527[] = {Value(1.0), ({ const Value t85528[] = {WARM25_41860, Value(0.0)}; call(css11_41859, undefined, t85528, uint32_t(2)); })}; invoke(t85526, NM(234), SITE(55351), t85527, uint32_t(2)); }); });
(void)({ const Value t85529 = g_41865; set(c2_41851, NM(49), t85529, SITE(55352)); t85529; });
(void)({ const Value t85530 = c2_41851; ({ const Value t85531[] = {Value((num(px3_41864) - w_41863)), Value((num(y_41853) - ({ double t85532 = (num(high4_41856) * num(k_41854)); (t85532 * ((std::fabs(X_41861) < (num(len_41855) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_41863 * 2.0)), Value(1.4)}; invoke(t85530, NM(243), SITE(55353), t85531, uint32_t(4)); }); });
(void)({ const Value t85533 = c2_41851; invoke(t85533, NM(61), SITE(55354), nullptr, uint32_t(0)); });
return undefined;
}
// chip 1349
Value w6042(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_41926 = ({ const Value t85728 = global(NM(1010), SITE(55552)); invoke(t85728, NM(921), SITE(55553), nullptr, uint32_t(0)); });
if (truthy(({ Value t85730; t85730 = ({ const Value t85731 = get(G.CHIP_127, NM(255), SITE(55554)); if (t85731.none()) goto L85729; invoke(t85731, NM(1104), SITE(55555), nullptr, uint32_t(0)); }); L85729: t85730; }))) {
{
(void)({ Value t85733; t85733 = ({ const Value t85734 = get(get(G.CHIP_127, NM(255), SITE(55556)), NM(2135), SITE(55557)); if (t85734.none()) goto L85732; ({ const Value t85735[] = {Value(false)}; invoke(t85734, NM(2368), SITE(55558), t85735, uint32_t(1)); }); }); L85732: t85733; });
(void)({ Value t85737 = G.CHIP_127; ({ const Value t85736 = ({ 0.0; undefined; }); set(t85737, NM(255), t85736, SITE(55559)); t85736; }); });
(void)({ Value t85739 = G.CHIP_127; ({ const Value t85738 = (((num(now4_41926) - num(get(G.CHIP_127, NM(1186), SITE(55561)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_127, NM(1852), SITE(55560)), Value(1.0))); set(t85739, NM(1852), t85738, SITE(55562)); t85738; }); });
(void)({ Value t85741 = G.CHIP_127; ({ const Value t85740 = add(now4_41926, Value((700.0 * Jpow(num(get(G.CHIP_127, NM(1852), SITE(55563))), 2.0)))); set(t85741, NM(6), t85740, SITE(55564)); t85740; }); });
}
}
if (((!truthy(get(G.CHIP_127, NM(81), SITE(55565))) || less(get(G.CHIP_127, NM(1852), SITE(55566)), Value(6.0), 1)) || less(now4_41926, get(G.CHIP_127, NM(6), SITE(55567)), 0))) {
return null;
}
if (({ Value t85742 = get(G.CHIP_127, NM(255), SITE(55568)); equal(t85742, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t85743 = now4_41926; set(G.CHIP_127, NM(1186), t85743, SITE(55569)); t85743; });
(void)({ Value t85749 = G.CHIP_127; ({ const Value t85748 = ({ const Value t85744 = G.Flat_3; ({ const Value t85745[] = {({ const Value t85746 = global(NM(31), SITE(55570)); ({ const Value t85747[] = {TX(310)}; invoke(t85746, NM(604), SITE(55571), t85747, uint32_t(1)); }); })}; invoke(t85744, NM(1011), SITE(55572), t85745, uint32_t(1)); }); }); set(t85749, NM(255), t85748, SITE(55573)); t85748; }); });
if (truthy(get(G.CHIP_127, NM(255), SITE(55574)))) {
{
(void)({ const Value t85750[] = {get(G.CHIP_127, NM(255), SITE(55575))}; call(G.passOn_129, undefined, t85750, uint32_t(1)); });
(void)({ const double t85751 = 0.0; set(G.CHIP_127, NM(1168), Value(t85751), SITE(55576)); t85751; });
}
} else {
if ((({ const Value t85752 = G.CHIP_127; const Value t85754 = get(t85752, NM(1168), SITE(55577)); const double t85755 = (num(t85754) + 1.0); set(t85752, NM(1168), Value(t85755), SITE(55578)); t85755; }) < 5.0)) {
{
(void)({ Value t85757 = G.CHIP_127; ({ const Value t85756 = ({ 0.0; undefined; }); set(t85757, NM(255), t85756, SITE(55579)); t85756; }); });
(void)({ Value t85759 = G.CHIP_127; ({ const Value t85758 = add(now4_41926, Value((1000.0 * Jpow(num(get(G.CHIP_127, NM(1168), SITE(55580))), 2.0)))); set(t85759, NM(6), t85758, SITE(55581)); t85758; }); });
(void)({ const Value t85760 = global(NM(2228), SITE(55582)); ({ const Value t85761[] = {add(TX(4903), get(G.CHIP_127, NM(1168), SITE(55583)))}; invoke(t85760, NM(58), SITE(55584), t85761, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_127, NM(255), SITE(55585));
}
// function 1732
Value w6099(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_42100 = num(c.fn->held_()[0]); const double fs_42103 = num(c.fn->held_()[1]); const Value cw_42099 = c.fn->held_()[2]; const Value row7_42098 = c.fn->held_()[3]; const Value h4_42096 = c.fn->held_()[4]; const double L3_42097 = num(c.fn->held_()[5]); const Value w_42095 = c.fn->held_()[6]; const double y02_42101 = num(c.fn->held_()[7]);  Value b_42117 = c[0]; 
return ({ const Value t86203 = get(self, NM(110), SITE(56028)); ({ const Value t86204[] = {Value(function(w6100, "", 2, {Value(ch2_42100), b_42117, Value(fs_42103), cw_42099, row7_42098, h4_42096, Value(L3_42097), w_42095, Value(y02_42101)}, 2))}; invoke(t86203, NM(12), SITE(56029), t86204, uint32_t(1)); }); });
}
// function 2000
Value w6137(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_42308 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_42275 = c.fn->held_()[1]; const double y02_42309 = num(c.fn->held_()[2]); const double H6_42274 = num(c.fn->held_()[3]); Box* on13_42310 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_42270 = c.fn->held_()[5];  Value q2_42311 = c[0]; Value n3_42312 = c[1]; 
if (!less(n3_42312, Value(3.0), 1)) {
return undefined;
}
Value v_42313 = (truthy(k_42308->v) ? Value(({ double t86611 = ((num(q2_42311) * 30000.0) / M_PI); (t86611 / (num(n3_42312) * 100.0)); })) : q2_42311); Value p_42314 = listed({({ const Value t86612[] = {Value((num(n3_42312) * 100.0))}; call(X_42275, undefined, t86612, uint32_t(1)); }), Value((y02_42309 - (num(({ const Value t86613[] = {Value((num(v_42313) / num(({ Value t86614 = get(self, NM(38), SITE(56371)); element(t86614, k_42308->v); }))))}; call(G.clamp2_118, undefined, t86613, uint32_t(1)); })) * (H6_42274 - 20.0))))});
if (truthy(on13_42310->v)) { (void)({ const Value t86615 = x_42270; ({ Arr* t86616 = array(1); spread(t86616, p_42314); const Value t86616r = invoke(t86615, NM(147), SITE(56372), t86616->a, uint32_t(t86616->n)); keep(t86616); t86616r; }); });
 } else { (void)({ const Value t86617 = x_42270; ({ Arr* t86618 = array(1); spread(t86618, p_42314); const Value t86618r = invoke(t86617, NM(148), SITE(56373), t86618->a, uint32_t(t86618->n)); keep(t86618); t86618r; }); });
 }
(void)(on13_42310->v = Value(true));
return undefined;
}
// max 3578
Value w6270(const Call& c) { (void)c;     Value r_43241 = c[0]; 
return Value((std::ceil(((num(r_43241) * 1.1) / 1000.0)) * 1000.0));
}
// doomOf 4734
Value w6329(const Call& c) { Globals& G = *now_; (void)c;     Value place8_43630 = c[0]; 
return ({ const Value t89847 = ({ const Value t89845 = ({ const Value t89843 = global(NM(2), SITE(58257)); ({ const Value t89844[] = {G.DOOMED_165}; invoke(t89843, NM(421), SITE(58258), t89844, uint32_t(1)); }); }); ({ const Value t89846[] = {Value(function(w6330, "", 1, {place8_43630}, 2))}; invoke(t89845, NM(332), SITE(58259), t89846, uint32_t(1)); }); }); truthy(t89847) ? t89847 : TX(26); });
}
// live 5433
Value w6402(const Call& c) { Globals& G = *now_; (void)c;     Value p_44083 = c[0]; Value S37_44084 = c[1]; Value D9_44085 = c[2]; Value v_44086 = c[3]; 
Value t_44087 = get(v_44086, NM(104), SITE(58868));
(void)({ const Value t90761 = p_44083; ({ const Value t90762[] = {get(v_44086, NM(57), SITE(58869)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t90763 = v_44086; ({ const Value t90764[] = {TX(5722), TX(5725)}; invoke(t90763, NM(205), SITE(58870), t90764, uint32_t(2)); }); }), ({ Obj* t90765 = object(2); copyInto(t90765, G.SQUARE_195); t90765->put(NM(2493), Value(29.0)); Value{t90765}; })}; invoke(t90761, NM(2521), SITE(58871), t90762, uint32_t(6)); }); });
(void)({ const Value t90766 = p_44083; ({ const Value t90767[] = {Value(0.0), Value(0.0), ({ const Value t90768 = p_44083; ({ const Value t90769[] = {S37_44084, get(v_44086, NM(28), SITE(58872))}; invoke(t90768, NM(1370), SITE(58873), t90769, uint32_t(2)); }); }), TX(5047), Value(81.0), Value(6.4), TX(259), Value(20.0)}; invoke(t90766, NM(527), SITE(58874), t90767, uint32_t(8)); }); });
(void)({ const Value t90770 = p_44083; ({ const Value t90771[] = {Value(0.0), Value(0.0), Value(13.0), TX(5037)}; invoke(t90770, NM(215), SITE(58875), t90771, uint32_t(4)); }); });
(void)({ const Value t90772 = p_44083; ({ const Value t90773[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5166)}; invoke(t90772, NM(313), SITE(58876), t90773, uint32_t(5)); }); });
(void)({ const Value t90774[] = {p_44083, get(v_44086, NM(881), SITE(58877)), Value(118.0), Value(2.0), Value(24.0), TX(5726), Value(28.0)}; call(G.num2_199, undefined, t90774, uint32_t(7)); });
(void)({ const Value t90775 = p_44083; ({ const Value t90776[] = {get(v_44086, NM(2530), SITE(58878)), Value(118.0), Value(19.0), Value(8.0), TX(5724)}; invoke(t90775, NM(60), SITE(58879), t90776, uint32_t(5)); }); });
for (Walk t90777(listed({listed({Value((-18.0)), ({ const Value t90779[] = {t_44087}; call(G.oilT_181, undefined, t90779, uint32_t(1)); }), Value(less(get(t_44087, NM(2274), SITE(58880)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t90780[] = {t_44087}; call(G.water_182, undefined, t90780, uint32_t(1)); }), Value(less(get(t_44087, NM(2528), SITE(58881)), Value(108.0), 1))})})); t90777.next();) { const Value t90778 = listOf(t90777.now()); Value y_44088 = element(t90778, 0.0); Value f3_44089 = element(t90778, 1.0); Value hot3_44090 = element(t90778, 2.0);
{ double i_44091 = 0.0;
for (; (i_44091 < 7.0); (i_44091 = (i_44091 + 1.0))) {
(void)({ const Value t90782 = p_44083; ({ const Value t90783[] = {Value(((-133.0) + (i_44091 * 4.6))), Value((num(y_44088) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_44091 / 7.0)), f3_44089, 0) ? (truthy(hot3_44090) ? TX(5007) : TX(5727)) : TX(5728))}; invoke(t90782, NM(235), SITE(58882), t90783, uint32_t(5)); }); });
} }
}
return undefined;
}
// bend 6005
Value w6441(const Call& c) { (void)c;     Value r_44316 = c[0]; 
return (less(r_44316, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// wing 6217
Value w6456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44406 = c[0]; Value m3_44407 = c[1]; Value f0_44408 = c[2]; Value f1_44409 = c[3]; Value c2_44410 = c[4]; 
if (less(f1_44409, f0_44408, 2)) {
return undefined;
}
Value x_44411 = get(p_44406, NM(0), SITE(59591)); double n3_44412 = Jmax(2.0, std::ceil(((num(f1_44409) - num(f0_44408)) * 22.0)));
(void)({ const Value t91941 = x_44411; invoke(t91941, NM(141), SITE(59592), nullptr, uint32_t(0)); });
{ double i_44413 = 0.0;
for (; (i_44413 <= n3_44412); (i_44413 = (i_44413 + 1.0))) {
{
const Value t91946 = listOf(({ const Value t91943 = self; ({ const Value t91944[] = {({ const Value t91945[] = {f0_44408, f1_44409, Value((i_44413 / n3_44412))}; call(G.mix2_172, undefined, t91945, uint32_t(3)); }), m3_44407}; invoke(t91943, NM(6), SITE(59593), t91944, uint32_t(2)); }); })); Value a2_44414 = element(t91946, 0.0); Value b_44415 = element(t91946, 1.0);
(void)({ const Value t91947 = x_44411; ({ const Value t91948[] = {a2_44414, b_44415}; invoke(t91947, NM(147), SITE(59594), t91948, uint32_t(2)); }); });
}
} }
{ double i_44416 = n3_44412;
for (; (i_44416 >= 0.0); (i_44416 = (i_44416 - 1.0))) {
{
Value f3_44417 = ({ const Value t91950[] = {f0_44408, f1_44409, Value((i_44416 / n3_44412))}; call(G.mix2_172, undefined, t91950, uint32_t(3)); }); const Value t91953 = listOf(({ const Value t91951 = self; ({ const Value t91952[] = {f3_44417, m3_44407}; invoke(t91951, NM(6), SITE(59595), t91952, uint32_t(2)); }); })); Value a2_44418 = element(t91953, 0.0); Value b_44419 = element(t91953, 1.0);
(void)({ const Value t91954 = x_44411; ({ const Value t91955[] = {add(a2_44418, Value((num(m3_44407) * 5.0))), ({ Value t91956 = add(b_44419, Value(7.0)); add(t91956, Value((num(f3_44417) * 20.0))); })}; invoke(t91954, NM(147), SITE(59596), t91955, uint32_t(2)); }); });
}
} }
(void)({ const Value t91957 = x_44411; invoke(t91957, NM(146), SITE(59597), nullptr, uint32_t(0)); });
(void)({ const Value t91958 = c2_44410; set(x_44411, NM(49), t91958, SITE(59598)); t91958; });
(void)({ const Value t91959 = x_44411; invoke(t91959, NM(143), SITE(59599), nullptr, uint32_t(0)); });
return undefined;
}
// back 6583
Value w6490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44567 = c[0]; Value S37_44568 = c[1]; 
(void)({ const Value t92451 = p_44567; ({ const Value t92452[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5107), TX(5393), Value(1.4)}; invoke(t92451, NM(250), SITE(59918), t92452, uint32_t(5)); }); });
(void)({ const Value t92453 = p_44567; ({ const Value t92454[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6051), TX(6052)}; invoke(t92453, NM(212), SITE(59919), t92454, uint32_t(7)); }); });
(void)({ const Value t92455[] = {Value(46.0), Value(function(w6491, "", 2, {p_44567, S37_44568, self}, 2))}; call(G.rowOf_201, undefined, t92455, uint32_t(2)); });
Value x_44569 = get(p_44567, NM(0), SITE(59920));
(void)({ const Value t92456 = TX(5007); set(x_44569, NM(140), t92456, SITE(59921)); t92456; });
(void)({ const double t92457 = 1.8; set(x_44569, NM(144), Value(t92457), SITE(59922)); t92457; });
(void)({ const Value t92458 = x_44569; invoke(t92458, NM(141), SITE(59923), nullptr, uint32_t(0)); });
double R3_44570 = ({ Value t92459 = get(S37_44568, NM(1080), SITE(59924)); (num(t92459) / num(get(S37_44568, NM(260), SITE(59925)))); });
(void)({ const Value t92460 = x_44569; ({ const Value t92461[] = {({ const Value t92462 = self; ({ const Value t92463[] = {Value(R3_44570)}; invoke(t92462, NM(90), SITE(59926), t92463, uint32_t(1)); }); }), Value(20.0)}; invoke(t92460, NM(148), SITE(59927), t92461, uint32_t(2)); }); });
{ double i_44575 = 0.0;
for (; (i_44575 <= 12.0); (i_44575 = (i_44575 + 1.0))) {
{
Value f3_44576 = ({ const Value t92465[] = {Value(R3_44570), Value(1.0), Value((i_44575 / 12.0))}; call(G.mix2_172, undefined, t92465, uint32_t(3)); });
(void)({ const Value t92466 = x_44569; ({ const Value t92467[] = {({ const Value t92468 = self; ({ const Value t92469[] = {f3_44576}; invoke(t92468, NM(90), SITE(59928), t92469, uint32_t(1)); }); }), Value((num(({ const Value t92470 = self; ({ const Value t92471[] = {f3_44576}; invoke(t92470, NM(811), SITE(59929), t92471, uint32_t(1)); }); })) - 3.0))}; invoke(t92466, NM(147), SITE(59930), t92467, uint32_t(2)); }); });
}
} }
(void)({ const Value t92472 = x_44569; ({ const Value t92473[] = {({ const Value t92474 = self; ({ const Value t92475[] = {Value(1.0)}; invoke(t92474, NM(90), SITE(59931), t92475, uint32_t(1)); }); }), Value(20.0)}; invoke(t92472, NM(147), SITE(59932), t92473, uint32_t(2)); }); });
(void)({ const Value t92476 = x_44569; invoke(t92476, NM(145), SITE(59933), nullptr, uint32_t(0)); });
double n3_44571 = ({ Value t92477 = get(S37_44568, NM(260), SITE(59934)); (num(t92477) / num(get(S37_44568, NM(2542), SITE(59935)))); }); Value e_44572 = ({ const Value t92478 = p_44567; ({ const Value t92479[] = {S37_44568, Value((260.0 / n3_44571)), Value(10.5)}; invoke(t92478, NM(276), SITE(59936), t92479, uint32_t(3)); }); });
{ Value i_44577 = Value(0.0);
for (; less(i_44577, Value(n3_44571), 2); (void)(i_44577 = add(i_44577, e_44572))) {
(void)({ const Value t92481 = p_44567; ({ const Value t92482[] = {Value(({ double t92484 = ({ Value t92483 = i_44577; (num(t92483) * num(get(S37_44568, NM(2542), SITE(59937)))); }); (t92484 / num(get(S37_44568, NM(2524), SITE(59938)))); })), ({ const Value t92485[] = {({ const Value t92486 = self; ({ const Value t92487[] = {Value((num(i_44577) / n3_44571))}; invoke(t92486, NM(90), SITE(59939), t92487, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_170, undefined, t92485, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t92489 = ({ Value t92488 = i_44577; (num(t92488) * num(get(S37_44568, NM(2542), SITE(59940)))); }); less(Value(t92489), get(S37_44568, NM(1080), SITE(59941)), 3); }) ? TX(6053) : TX(6054)), ({ Obj* t92490 = object(2); copyInto(t92490, G.SQUARE_195); t92490->put(NM(104), Value(0.12)); Value{t92490}; })}; invoke(t92481, NM(2521), SITE(59942), t92482, uint32_t(6)); }); });
} }
(void)({ const Value t92491 = p_44567; ({ const Value t92492[] = {add(add(TX(5044), get(S37_44568, NM(2524), SITE(59943))), TX(5058)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6055)}; invoke(t92491, NM(570), SITE(59944), t92492, uint32_t(5)); }); });
(void)({ const Value t92493 = p_44567; ({ const Value t92494[] = {TX(5001), Value(116.0), Value(48.0), Value(7.4), TX(6055), made(SHAPE(1117), {Value(6.0), Value(26.0)})}; invoke(t92493, NM(570), SITE(59945), t92494, uint32_t(6)); }); });
(void)({ const Value t92495 = p_44567; ({ const Value t92496[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6056), Value(1.4)}; invoke(t92495, NM(212), SITE(59946), t92496, uint32_t(8)); }); });
(void)({ const Value t92497 = p_44567; ({ const Value t92498[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6056), Value(1.4)}; invoke(t92497, NM(212), SITE(59947), t92498, uint32_t(8)); }); });
return undefined;
}
// function 7081
Value w6553(const Call& c) { (void)c;   const Value v_44814 = c.fn->held_()[0]; const Value S37_44812 = c.fn->held_()[1];  Value f3_44816 = c[0]; 
return (truthy(({ const Value t93200 = v_44814; ({ const Value t93201[] = {f3_44816}; invoke(t93200, NM(190), SITE(60428), t93201, uint32_t(1)); }); })) ? (less(f3_44816, get(S37_44812, NM(1080), SITE(60427)), 3) ? TX(5366) : TX(6170)) : Value(0.0));
}
// area 8075
Value w6611(const Call& c) { (void)c;     Value l_45087 = c[0]; 
double a2_45088 = 0.0;
{ double i_45089 = 0.0; double j_45090 = (num(lengthOf(l_45087, SITE(60950))) - 1.0);
for (; ({ double t93743 = i_45089; less(Value(t93743), lengthOf(l_45087, SITE(60951)), 0); }); (void)(j_45090 = ({ const double t93741 = i_45089; i_45089 = (t93741 + 1.0); t93741; }))) {
(void)(a2_45088 = ({ double t93747 = a2_45088; (t93747 + ({ double t93746 = ({ Value t93744 = element(element(l_45087, j_45090), 0.0); (num(t93744) * num(element(element(l_45087, i_45089), 1.0))); }); (t93746 - ({ Value t93745 = element(element(l_45087, i_45089), 0.0); (num(t93745) * num(element(element(l_45087, j_45090), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_45088) / 2.0));
}
// scale 8968
Value w6650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_45225 = c[0]; Value b_45226 = c[1]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)(G.kx_298 = Value((num(G.kx_298) * num(a2_45225))));
(void)(G.ky_299 = Value((num(G.ky_299) * num(b_45226))));
(void)({ const Value t93936 = get(G.P_288, NM(137), SITE(61070)); ({ const Value t93937[] = {self, a2_45225, b_45226}; invoke(t93936, NM(280), SITE(61071), t93937, uint32_t(3)); }); });
return undefined;
}
// shores 9209
Value w6671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_45321 = c[0]; Value X_45322 = c[1]; Value t94100 = c[2]; if (t94100.undef()) t94100 = Value(false); Value on13_45323 = t94100; 
double u_45324 = ({ double t94101 = (num(X_45322) - num(get(b_45321, NM(64), SITE(61231)))); (t94101 / num(get(b_45321, NM(321), SITE(61232)))); }); double a2_45325 = Jmin(1.0, std::fabs(u_45324));
if (((a2_45325 >= 1.0) && !truthy(on13_45323))) {
return null;
}
Value sd_45326 = get(get(self, NM(30), SITE(61233)), NM(86), SITE(61234)); double n3_45327 = double(i32(num(get(b_45321, NM(92), SITE(61235)))) & i32(65535.0));
if (truthy(get(get(b_45321, NM(117), SITE(61236)), NM(311), SITE(61237)))) {
{
double away3_45332 = (1.0 + (4.5 * Jpow(num(({ const Value t94102[] = {Value(a2_45325), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t94102, uint32_t(3)); })), 2.0))); double bend3_45333 = (truthy(get(get(b_45321, NM(117), SITE(61240)), NM(416), SITE(61241))) ? 1.0 : ({ double t94105 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t94103[] = {sd_45326, Value((2640.0 + n3_45327)), Value((num(X_45322) / (num(get(b_45321, NM(183), SITE(61238))) * 1.9)))}; call(G.noise_30, undefined, t94103, uint32_t(3)); }))))); (t94105 + (0.05 * num(({ const Value t94104[] = {sd_45326, Value((2641.0 + n3_45327)), Value((num(X_45322) / (num(get(b_45321, NM(183), SITE(61239))) * 0.5)))}; call(G.noise_30, undefined, t94104, uint32_t(3)); })))); })); double z_45334 = ((num(get(b_45321, NM(183), SITE(61242))) * away3_45332) * bend3_45333);
return listed({Value(z_45334), Value((z_45334 + ({ double t94110 = ({ double t94108 = ({ Value t94106 = get(b_45321, NM(312), SITE(61243)); (num(t94106) - num(get(b_45321, NM(183), SITE(61244)))); }); (t94108 * (truthy(get(get(b_45321, NM(117), SITE(61246)), NM(416), SITE(61247))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t94107[] = {sd_45326, Value((2642.0 + n3_45327)), Value((num(X_45322) / (num(get(b_45321, NM(183), SITE(61245))) * 0.8)))}; call(G.noise_30, undefined, t94107, uint32_t(3)); })))))); }); (t94110 * (1.0 - num(({ const Value t94109[] = {Value(a2_45325), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t94109, uint32_t(3)); })))); })))});
}
}
double v_45328 = (truthy(get(get(b_45321, NM(117), SITE(61248)), NM(416), SITE(61249))) ? (1.0 - num(({ const Value t94111[] = {Value(a2_45325), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t94111, uint32_t(3)); }))) : Jpow((1.0 - (a2_45325 * a2_45325)), 0.42)); double s1_45329 = (90.0 + (num(get(b_45321, NM(183), SITE(61250))) * 0.5)); double p_45330 = (v_45328 * num(({ const Value t94112[] = {Value(({ double t94115 = (0.86 + (0.14 * num(({ const Value t94113[] = {sd_45326, Value((2643.0 + n3_45327)), Value((num(X_45322) / s1_45329))}; call(G.noise_30, undefined, t94113, uint32_t(3)); })))); (t94115 - (0.05 * std::fabs(num(({ const Value t94114[] = {sd_45326, Value((2645.0 + n3_45327)), Value(((num(X_45322) / s1_45329) * 3.3))}; call(G.noise_30, undefined, t94114, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_25, undefined, t94112, uint32_t(3)); }))); double q2_45331 = (v_45328 * num(({ const Value t94116[] = {Value(({ double t94119 = (0.8 + (0.24 * num(({ const Value t94117[] = {sd_45326, Value((2644.0 + n3_45327)), Value((num(X_45322) / (s1_45329 * 1.3)))}; call(G.noise_30, undefined, t94117, uint32_t(3)); })))); (t94119 + (0.07 * num(({ const Value t94118[] = {sd_45326, Value((2646.0 + n3_45327)), Value(((num(X_45322) / s1_45329) * 3.1))}; call(G.noise_30, undefined, t94118, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_25, undefined, t94116, uint32_t(3)); })));
return listed({Value(({ Value t94121 = get(b_45321, NM(528), SITE(61251)); (num(t94121) * std::exp(({ double t94120 = (-num(get(b_45321, NM(69), SITE(61252)))); (t94120 * (truthy(get(get(b_45321, NM(117), SITE(61253)), NM(416), SITE(61254))) ? v_45328 : p_45330)); }))); })), Value(({ Value t94123 = get(b_45321, NM(528), SITE(61255)); (num(t94123) * std::exp(({ Value t94122 = get(b_45321, NM(69), SITE(61256)); (num(t94122) * (truthy(get(get(b_45321, NM(117), SITE(61257)), NM(416), SITE(61258))) ? v_45328 : q2_45331)); }))); }))});
}
// pen 9517
Value w6683(const Call& c) { (void)c;     Value K_45374 = c[0]; Value x_45375 = c[1]; Value y_45376 = c[2]; Value m3_45377 = c[3]; Value ink_45378 = c[4]; Value t94214 = c[5]; if (t94214.undef()) t94214 = Value(1.0); Value dir_45379 = t94214; 
const Value t94215 = K_45374; needObject(t94215); Value c2_45380 = get(t94215, NM(110), SITE(61339)); Value X_45381 = Value(function(w6684, "X", 1, {x_45375, m3_45377, dir_45379}, 2)); Value Y_45382 = Value(function(w6685, "Y", 1, {y_45376, m3_45377}, 2));
return made(SHAPE(1189), {X_45381, Y_45382, Value(function(w6686, "area", 2, {c2_45380, X_45381, Y_45382, ink_45378, x_45375, m3_45377, dir_45379, y_45376}, 0)), Value(function(w6688, "lines", 3, {c2_45380, X_45381, Y_45382, x_45375, m3_45377, dir_45379, y_45376}, 0)), Value(function(w6690, "box", 6, {}, 0))});
}
// r 10717
Value w6796(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_46040 = c.fn->held_()[0]; Box* e_46041 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46044 = c[0]; 
return ({ const Value t95919[] = {sd_46040, e_46041->v, add(q2_46044, Value(50.0))}; call(G.hash_29, undefined, t95919, uint32_t(3)); });
}
// function 14741
Value w7078(const Call& c) { (void)c;   const Value k_48140 = c.fn->held_()[0];  Value R3_48144 = c[0]; 
return Value((truthy(element(R3_48144, k_48140)) ? 1.0 : 0.0));
}
// quayanglers 15766
Value w7141(const Call& c) { Globals& G = *now_; (void)c;     Value K_48369 = c[0]; Value q2_48370 = c[1]; Value T4_48371 = c[2]; 
Value P14_48372 = f92(K_48369, T4_48371, undefined); Value R3_48373 = ({ const Value t102379 = get(({ Value t102377 = get(K_48369, NM(351), SITE(66679)); element(t102377, get(K_48369, NM(352), SITE(66680))); }), NM(400), SITE(66681)); truthy(t102379) ? t102379 : get(({ Value t102378 = get(K_48369, NM(351), SITE(66682)); element(t102378, get(K_48369, NM(354), SITE(66683))); }), NM(400), SITE(66684)); });
if (((!truthy(({ const Value t102380[] = {K_48369}; call(G.out_522, undefined, t102380, uint32_t(1)); })) || !truthy(R3_48373)) || ({ Value t102383 = ({ const Value t102381 = get(K_48369, NM(63), SITE(66685)); ({ const Value t102382[] = {get(q2_48370, NM(64), SITE(66686)), Value(100.0)}; invoke(t102381, NM(6), SITE(66687), t102382, uint32_t(2)); }); }); less(t102383, add(get(R3_48373, NM(401), SITE(66688)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_48375 = 0.0;
for (; (e_48375 < 3.0); (e_48375 = (e_48375 + 1.0))) {
{
double a2_48376 = ((e_48375 - 1.0) * 4.4);
(void)({ const Value t102385[] = {K_48369, q2_48370, Value(a2_48376), made(SHAPE(1250), {(truthy(double(i32(e_48375) & i32(1.0))) ? TX(648) : TX(857)), TX(242), Value((-1.0)), Value((1.0 + double(i32(e_48375) & i32(1.0)))), ({ Value t102386 = listed({TX(371), TX(6334), TX(1049)}); element(t102386, e_48375); })}), Value(e_48375)}; call(G.one2_524, undefined, t102385, uint32_t(5)); });
(void)({ const Value t102387 = P14_48372; ({ const Value t102388[] = {listed({listed({listed({Value((a2_48376 - 0.4)), Value(0.9)}), listed({Value((a2_48376 - 2.4)), Value(3.1)}), listed({Value((a2_48376 - 3.6)), Value(3.4)})})}), get(P14_48372, NM(205), SITE(66689)), Value(0.9)}; invoke(t102387, NM(213), SITE(66690), t102388, uint32_t(3)); }); });
(void)({ const Value t102389 = P14_48372; ({ const Value t102390[] = {Value((a2_48376 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t102389, NM(212), SITE(66691), t102390, uint32_t(5)); }); });
}
} }
const Value t102391 = K_48369; needObject(t102391); Value c2_48374 = get(t102391, NM(110), SITE(66692));
(void)({ const Value t102392 = c2_48374; invoke(t102392, NM(141), SITE(66693), nullptr, uint32_t(0)); });
{ double e_48377 = 0.0;
for (; (e_48377 < 4.0); (e_48377 = (e_48377 + 1.0))) {
(void)({ const Value t102394 = K_48369; ({ const Value t102395[] = {c2_48374, ({ const Value t102396 = P14_48372; ({ const Value t102397[] = {Value((std::sin(({ double t102398 = (num(get(K_48369, NM(105), SITE(66694))) * 0.5); (t102398 + (e_48377 * 2.0)); })) * 6.0))}; invoke(t102396, NM(90), SITE(66695), t102397, uint32_t(1)); }); }), ({ const Value t102399 = P14_48372; ({ const Value t102400[] = {Value((6.0 + (1.5 * std::sin(({ double t102401 = (num(get(K_48369, NM(105), SITE(66696))) * 0.8); (t102401 + e_48377); })))))}; invoke(t102399, NM(207), SITE(66697), t102400, uint32_t(1)); }); }), Value((0.55 * num(get(P14_48372, NM(200), SITE(66698))))), Value(({ double t102402 = (num(get(K_48369, NM(105), SITE(66699))) * 19.0); (t102402 + e_48377); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t102394, NM(1463), SITE(66700), t102395, uint32_t(8)); }); });
} }
(void)({ const Value t102403 = get(T4_48371, NM(205), SITE(66701)); set(c2_48374, NM(140), t102403, SITE(66702)); t102403; });
(void)({ const double t102404 = 1.1; set(c2_48374, NM(144), Value(t102404), SITE(66703)); t102404; });
(void)({ const Value t102405 = c2_48374; invoke(t102405, NM(145), SITE(66704), nullptr, uint32_t(0)); });
return undefined;
}
// function 17818
Value w7236(const Call& c) { (void)c;   const Value a2_48857 = c.fn->held_()[0]; const Value b_48858 = c.fn->held_()[1]; const Value n3_48859 = c.fn->held_()[2]; const Value y_48860 = c.fn->held_()[3];  Value __48861 = c[0]; Value i_48862 = c[1]; 
return listed({add(a2_48857, Value(({ double t103651 = ((num(b_48858) - num(a2_48857)) * num(i_48862)); (t103651 / (num(n3_48859) - 1.0)); }))), y_48860});
}
// function 19345
Value w7332(const Call& c) { (void)c;   const Value s2_49189 = c.fn->held_()[0];  Value o_49213 = c[0]; 
return Value(({ Value t104634 = get(o_49213, NM(64), SITE(68408)); less(t104634, add(s2_49189, Value(200.0)), 1); }));
}
// lean 20314
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49729 = c[0]; Value t_49730 = c[1]; Value me_49731 = c[2]; Value W8_49732 = c[3]; Value wild3_49733 = c[4]; 
Value T4_49734 = get(self, NM(811), SITE(69653)); Value near13_49735 = ({ const Value t105819 = ({ const Value t105817 = get(T4_49734, NM(168), SITE(69654)); ({ const Value t105818[] = {Value(function(w7426, "", 1, {o_49729}, 2))}; invoke(t105817, NM(4), SITE(69655), t105818, uint32_t(1)); }); }); ({ const Value t105820[] = {Value(function(w7427, "", 2, {o_49729}, 2))}; invoke(t105819, NM(21), SITE(69656), t105820, uint32_t(1)); }); });
for (Walk t105821(near13_49735); t105821.next();) { Value q2_49739 = t105821.now();
{
Value E2_49740 = ({ const Value t105822 = self; ({ const Value t105823[] = {q2_49739, Value(2.0)}; invoke(t105822, NM(1287), SITE(69657), t105823, uint32_t(2)); }); }); Value h4_49741 = ({ const Value t105824[] = {q2_49739}; call(G.halfOf_675, undefined, t105824, uint32_t(1)); }); Value z0_49742 = ({ const Value t105825 = self; ({ const Value t105826[] = {q2_49739}; invoke(t105825, NM(88), SITE(69658), t105826, uint32_t(1)); }); }); double side7_49743 = (less(z0_49742, ({ const Value t105827 = self; ({ const Value t105828[] = {o_49729}; invoke(t105827, NM(88), SITE(69659), t105828, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out9_49744 = equal(Value(side7_49743), get(o_49729, NM(96), SITE(69660)));
if (truthy(({ const Value t105829 = wild3_49733; !truthy(t105829) ? t105829 : Value(!out9_49744); }))) {
continue;
}
for (Walk t105830((truthy(wild3_49733) ? listed({({ const Value t105831 = self; ({ const Value t105832[] = {q2_49739, Value(side7_49743)}; invoke(t105831, NM(172), SITE(69661), t105832, uint32_t(2)); }); })}) : (out9_49744 ? listed({((side7_49743 > 0.0) ? add(add(get(E2_49740, NM(1036), SITE(69662)), h4_49741), Value(0.05)) : Value(((num(get(E2_49740, NM(600), SITE(69663))) - num(h4_49741)) - 0.05)))}) : (truthy(get(E2_49740, NM(485), SITE(69667))) ? listed({({ Value t105833 = get(E2_49740, NM(528), SITE(69664)); add(t105833, Value((side7_49743 * num(h4_49741)))); })}) : listed({({ Value t105834 = get(E2_49740, NM(528), SITE(69665)); add(t105834, Value((side7_49743 * num(h4_49741)))); }), Value(({ Value t105835 = get(E2_49740, NM(528), SITE(69666)); (num(t105835) - (side7_49743 * num(add(h4_49741, Value(0.2))))); }))}))))); t105830.next();) { Value to_49745 = t105830.now();
{
if (((side7_49743 > 0.0) ? ((num(z0_49742) - num(to_49745)) < 0.3) : ((num(to_49745) - num(z0_49742)) < 0.3))) {
continue;
}
if (truthy(({ const Value t105838 = ({ const Value t105836 = self; ({ const Value t105837[] = {q2_49739, Value(2.4), o_49729}; invoke(t105836, NM(961), SITE(69668), t105837, uint32_t(3)); }); }); ({ const Value t105839[] = {Value(function(w7428, "", 1, {z0_49742, to_49745, h4_49741}, 2))}; invoke(t105838, NM(8), SITE(69669), t105839, uint32_t(1)); }); }))) {
continue;
}
Value u_49746 = ({ Value t105841; t105841 = ({ const Value t105842 = self; const Value t105843 = get(t105842, NM(2474), SITE(69670)); if (t105843.none()) goto L105840; ({ const Value t105844[] = {q2_49739}; call(t105843, t105842, t105844, uint32_t(1)); }); }); L105840: t105841; });
if (truthy(({ const Value t105848 = ({ const Value t105846 = u_49746; !truthy(t105846) ? t105846 : Value(({ Value t105845 = get(u_49746, NM(76), SITE(69671)); less(t105845, Value((Jmin(num(z0_49742), num(to_49745)) - num(h4_49741))), 1); })); }); !truthy(t105848) ? t105848 : Value(({ Value t105847 = get(u_49746, NM(75), SITE(69672)); less(t105847, add(Value(Jmax(num(z0_49742), num(to_49745))), h4_49741), 0); })); }))) {
continue;
}
(void)({ const Value t105849 = to_49745; set(q2_49739, NM(208), t105849, SITE(69673)); t105849; });
Value r_49747 = ({ const Value t105850 = self; ({ const Value t105851[] = {o_49729, t_49730, me_49731, W8_49732}; invoke(t105850, NM(332), SITE(69674), t105851, uint32_t(4)); }); });
(void)({ const Value t105852 = ({ 0.0; undefined; }); set(q2_49739, NM(208), t105852, SITE(69675)); t105852; });
if (truthy(({ const Value t105853 = r_49747; !truthy(t105853) ? t105853 : Value(!less(get(r_49747, NM(837), SITE(69676)), Value(0.0), 1)); }))) {
return ({ Obj* t105854 = object(3); copyInto(t105854, r_49747); t105854->put(NM(291), q2_49739); t105854->put(NM(484), to_49745); Value{t105854}; });
}
}
}
}
}
return null;
}
// theirs 20417
Value w7443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49785 = c[0]; Value v_49786 = c[1]; 
Value w_49787 = get(get(self, NM(811), SITE(69794)), NM(30), SITE(69795));
double m3_49788 = 9.0;
for (Walk t105983(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t105983.next();) { Value a2_49789 = t105983.now();
(void)(m3_49788 = ({ double t105987 = m3_49788; Jmin(t105987, num(({ const Value t105984[] = {({ const Value t105985 = w_49787; ({ const Value t105986[] = {add(s2_49785, Value((num(a2_49789) * Jmax(0.0, num(v_49786)))))}; invoke(t105985, NM(98), SITE(69796), t105986, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t105984, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_49788));
}
// backs 20798
Value w7472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49987 = c[0]; Value t_49988 = c[1]; Value me_49989 = c[2]; Value g_49990 = c[3]; Value rel_49991 = c[4]; 
Value T4_49992 = get(self, NM(811), SITE(70385));
if (({ Value t106539 = get(o_49987, NM(2672), SITE(70386)); less(t106539, get(T4_49992, NM(105), SITE(70387)), 1); })) {
return undefined;
}
Value r_49993 = ({ const Value t106540 = self; ({ const Value t106541[] = {o_49987, t_49988, me_49989, Value(Jmin(9.0, num(add(add(t_49988, Value((num(add(({ Value t106542 = get(o_49987, NM(11), SITE(70388)); add(t106542, get(T4_49992, NM(11), SITE(70389))); }), Value(6.0))) / Jmax(2.0, num(rel_49991))))), Value(1.0)))))}; invoke(t106540, NM(1181), SITE(70390), t106541, uint32_t(4)); }); });
if (((!truthy(r_49993) || less(get(r_49993, NM(837), SITE(70391)), Value(0.0), 1)) || (({ Value t106545 = get(r_49993, NM(2660), SITE(70392)); less(t106545, add(({ const Value t106543 = self; ({ const Value t106544[] = {o_49987}; invoke(t106543, NM(2671), SITE(70393), t106544, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_49990, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t106546 = add(get(T4_49992, NM(105), SITE(70394)), Value(1.6)); set(o_49987, NM(2672), t106546, SITE(70395)); t106546; });
Value why_49994 = (truthy(get(r_49993, NM(835), SITE(70401))) ? TX(6417) : (truthy(get(r_49993, NM(2661), SITE(70400))) ? TX(2674) : (truthy(({ const Value t106547[] = {get(r_49993, NM(88), SITE(70396)), ({ const Value t106548 = get(T4_49992, NM(30), SITE(70397)); ({ const Value t106549[] = {get(o_49987, NM(64), SITE(70398))}; invoke(t106548, NM(98), SITE(70399), t106549, uint32_t(1)); }); })}; call(G.S__685, undefined, t106547, uint32_t(2)); })) ? TX(2126) : TX(941))));
(void)({ const Value t106550 = self; ({ const Value t106551[] = {o_49987, r_49993, t_49988, why_49994, Value(G.LONG_627)}; invoke(t106550, NM(2674), SITE(70402), t106551, uint32_t(5)); }); });
return undefined;
}
// wish 21029
Value w7484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50067 = c[0]; Value p_50068 = c[1]; 
Value v_50069 = (truthy(get(p_50068, NM(1054), SITE(70763))) ? get(o_50067, NM(450), SITE(70759)) : Value(({ double t106883 = ({ Value t106881 = ({ const Value t106879 = self; ({ const Value t106880[] = {p_50068}; invoke(t106879, NM(460), SITE(70760), t106880, uint32_t(1)); }); }); (num(t106881) * num(get(o_50067, NM(166), SITE(70761)))); }); (t106883 * num(({ const Value t106882 = get(o_50067, NM(1023), SITE(70762)); truthy(t106882) ? t106882 : Value(1.0); }))); })));
if (({ Value t106884 = v_50069; less(t106884, get(o_50067, NM(570), SITE(70764)), 1); })) {
(void)(v_50069 = get(o_50067, NM(570), SITE(70765)));
}
if (truthy(get(p_50068, NM(448), SITE(70766)))) {
(void)(v_50069 = Value(({ Value t106886 = v_50069; Jmin(num(t106886), ({ double t106885 = (num(get(p_50068, NM(448), SITE(70767))) / 3.6); (t106885 * num(get(o_50067, NM(459), SITE(70768)))); })); })));
}
if (less(get(p_50068, NM(461), SITE(70769)), Value(0.0001), 1)) {
(void)(v_50069 = Value(({ Value t106888 = v_50069; Jmin(num(t106888), std::sqrt(({ Value t106887 = get(o_50067, NM(91), SITE(70770)); (num(t106887) / num(get(p_50068, NM(461), SITE(70771)))); }))); })));
}
return Value(({ Value t106893 = v_50069; (num(t106893) * (1.0 - num(({ const Value t106892 = ({ Value t106890; t106890 = ({ const Value t106891 = get(get(self, NM(30), SITE(70772)), NM(389), SITE(70773)); if (t106891.none()) goto L106889; get(t106891, NM(460), SITE(70774)); }); L106889: t106890; }); truthy(t106892) ? t106892 : Value(0.0); })))); }));
}
// pick 21037
Value w7485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50070 = c[0]; 
Value e_50071 = ({ const Value t106894 = self; ({ const Value t106895[] = {p_50070}; invoke(t106894, NM(2682), SITE(70775), t106895, uint32_t(1)); }); });
if (truthy(({ const bool t106896 = equal(element(e_50071, 0.0), TX(306)); !t106896 ? Value(t106896) : get(get(self, NM(811), SITE(70776)), NM(563), SITE(70777)); }))) {
(void)(e_50071 = ({ Arr* t106897 = array(2); t106897->push(element(({ const Value t106898[] = {({ const Value t106899 = get(get(get(self, NM(811), SITE(70778)), NM(563), SITE(70779)), NM(1376), SITE(70780)); ({ const Value t106900[] = {Value(function(w7486, "", 1, {self}, 2))}; invoke(t106899, NM(4), SITE(70781), t106900, uint32_t(1)); }); }), ({ const Value t106901 = self; invoke(t106901, NM(1251), SITE(70782), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t106898, uint32_t(2)); }), 0.0)); spread(t106897, ({ const Value t106902 = e_50071; ({ const Value t106903[] = {Value(1.0)}; invoke(t106902, NM(197), SITE(70783), t106903, uint32_t(1)); }); })); Value{t106897}; }));
}
return (truthy(({ const bool t106910 = equal(Value(kindOf(element(e_50071, 0.0))), TX(1737)); t106910 ? Value(t106910) : ({ const Value t106909[] = {element(e_50071, 0.0)}; call(G.isCar_605, undefined, t106909, uint32_t(1)); }); })) ? e_50071 : ({ Arr* t106904 = array(2); t106904->push(({ const Value t106906 = ({ Value t106905 = G.STAND_639; element(t106905, element(e_50071, 0.0)); }); truthy(t106906) ? t106906 : TX(1944); })); spread(t106904, ({ const Value t106907 = e_50071; ({ const Value t106908[] = {Value(1.0)}; invoke(t106907, NM(197), SITE(70784), t106908, uint32_t(1)); }); })); Value{t106904}; }));
}
// down 21783
Value w7516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50383 = c[0]; Value dt_50384 = c[1]; Value s2_50385 = c[2]; Value v_50386 = c[3]; const Value t108039 = c[4]; needObject(t108039); Value want_50387 = get(t108039, NM(2264), SITE(72247)); Value odd3_50388 = get(t108039, NM(2588), SITE(72248)); Value idler_50389 = get(t108039, NM(2589), SITE(72249)); Value inLane2_50390 = get(t108039, NM(2693), SITE(72250)); Value m3_50391 = get(t108039, NM(200), SITE(72251)); Value me_50392 = get(t108039, NM(827), SITE(72252)); Value q2_50393 = get(t108039, NM(529), SITE(72253)); 
if (truthy(({ const Value t108043 = m3_50391; !truthy(t108043) ? t108043 : Value((std::fabs(({ Value t108042 = get(o_50383, NM(6), SITE(72254)); (num(t108042) - num(({ const Value t108040 = self; ({ const Value t108041[] = {o_50383, get(o_50383, NM(498), SITE(72255)), q2_50393}; invoke(t108040, NM(426), SITE(72256), t108041, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_50394 = less(get(o_50383, NM(96), SITE(72257)), Value(0.0), 1); Value B12_50395 = ({ const Value t108044 = self; ({ const Value t108045[] = {o_50383, (truthy(m3_50391) ? ({ const Value t108046 = self; ({ const Value t108047[] = {o_50383, Value((num(get(o_50383, NM(498), SITE(72258))) - 1.0)), q2_50393}; invoke(t108046, NM(426), SITE(72259), t108047, uint32_t(3)); }); }) : Value(0.0)), G.F2_692}; invoke(t108044, NM(70), SITE(72260), t108045, uint32_t(3)); }); });
bool clear2_50396 = (((({ Value t108050 = get(B12_50395, NM(336), SITE(72261)); less(t108050, Value(({ double t108049 = (9.0 + (0.35 * num(get(o_50383, NM(150), SITE(72262))))); (t108049 + (Jmax(0.0, ({ Value t108048 = get(o_50383, NM(150), SITE(72263)); (num(t108048) - num(get(B12_50395, NM(2685), SITE(72264)))); })) * 6.0)); })), 1); }) && ({ Value t108053 = get(B12_50395, NM(513), SITE(72265)); less(t108053, Value(({ double t108052 = (4.0 + (0.16 * num(get(o_50383, NM(150), SITE(72266))))); (t108052 + (Jmax(0.0, ({ Value t108051 = get(B12_50395, NM(2684), SITE(72267)); (num(t108051) - num(get(o_50383, NM(150), SITE(72268)))); })) * 3.0)); })), 1); })) && less(get(o_50383, NM(2647), SITE(72269)), Value(1.2), 1)) && ((!truthy(m3_50391) || less(want_50387, add(get(B12_50395, NM(2685), SITE(72270)), Value(1.5)), 0)) || ({ Value t108057 = get(B12_50395, NM(336), SITE(72271)); less(t108057, Value(({ double t108056 = (34.0 + (({ Value t108054 = get(o_50383, NM(150), SITE(72272)); (num(t108054) * num(get(o_50383, NM(275), SITE(72273)))); }) * 1.35)); (t108056 + (Jmax(0.0, ({ Value t108055 = get(o_50383, NM(150), SITE(72274)); (num(t108055) - num(get(B12_50395, NM(2685), SITE(72275)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t108060 = ({ const Value t108059 = ({ const bool t108058 = !clear2_50396; !t108058 ? Value(t108058) : m3_50391; }); !truthy(t108059) ? t108059 : Value(less(get(o_50383, NM(2647), SITE(72276)), Value(0.6), 1)); }); !truthy(t108060) ? t108060 : Value(!truthy(get(o_50383, NM(552), SITE(72277)))); }))) {
{
Value C5_50397 = ({ const Value t108061 = self; ({ const Value t108062[] = {o_50383, ({ const Value t108063 = self; ({ const Value t108064[] = {o_50383, get(o_50383, NM(498), SITE(72278)), q2_50393}; invoke(t108063, NM(426), SITE(72279), t108064, uint32_t(3)); }); }), G.F1_691}; invoke(t108061, NM(70), SITE(72280), t108062, uint32_t(3)); }); }); double behind6_50398 = (truthy(({ const Value t108068 = ({ const bool t108067 = ours3_50394; !t108067 ? Value(t108067) : inLane2_50390; }); !truthy(t108068) ? t108068 : Value(less(s2_50385, get(o_50383, NM(64), SITE(72284)), 0)); })) ? ({ double t108066 = ({ double t108065 = ((num(get(o_50383, NM(64), SITE(72281))) - num(s2_50385)) - num(me_50392)); (t108065 - (num(get(o_50383, NM(11), SITE(72282))) / 2.0)); }); (t108066 / Jmax(0.1, (num(v_50386) - num(get(o_50383, NM(150), SITE(72283)))))); }) : 99.0);
if (((((({ Value t108069 = get(C5_50397, NM(513), SITE(72285)); less(t108069, get(C5_50397, NM(827), SITE(72286)), 0); }) && (({ Value t108071 = get(C5_50397, NM(513), SITE(72287)); (num(t108071) / Jmax(0.1, ({ Value t108070 = get(C5_50397, NM(2684), SITE(72288)); (num(t108070) - num(get(o_50383, NM(150), SITE(72289)))); }))); }) < 6.0)) && ({ Value t108072 = get(C5_50397, NM(2684), SITE(72290)); less(t108072, add(get(o_50383, NM(150), SITE(72291)), Value(1.0)), 1); })) || ((behind6_50398 > 0.0) && less(Value(behind6_50398), (truthy(get(get(self, NM(527), SITE(72294)), NM(81), SITE(72295))) ? ({ const Value t108073 = get(self, NM(527), SITE(72292)); ({ const Value t108074[] = {o_50383}; invoke(t108073, NM(1625), SITE(72293), t108074, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_50383, NM(2600), SITE(72296)), Value(0.0), 1))) {
(void)(clear2_50396 = (({ Value t108077 = get(B12_50395, NM(336), SITE(72297)); less(t108077, Value(({ double t108076 = (6.0 + (0.22 * num(get(o_50383, NM(150), SITE(72298))))); (t108076 + (Jmax(0.0, ({ Value t108075 = get(o_50383, NM(150), SITE(72299)); (num(t108075) - num(get(B12_50395, NM(2685), SITE(72300)))); })) * 1.8)); })), 1); }) && ({ Value t108080 = get(B12_50395, NM(513), SITE(72301)); less(t108080, Value(({ double t108079 = (3.0 + (0.1 * num(get(o_50383, NM(150), SITE(72302))))); (t108079 + (Jmax(0.0, ({ Value t108078 = get(B12_50395, NM(2684), SITE(72303)); (num(t108078) - num(get(o_50383, NM(150), SITE(72304)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t108093 = ({ const Value t108088 = ({ const Value t108086 = ({ const Value t108085 = ({ const Value t108084 = ({ const Value t108083 = ({ const Value t108082 = ({ const bool t108081 = clear2_50396; !t108081 ? Value(t108081) : get(get(self, NM(527), SITE(72305)), NM(81), SITE(72306)); }); !truthy(t108082) ? t108082 : m3_50391; }); !truthy(t108083) ? t108083 : Value(ours3_50394); }); !truthy(t108084) ? t108084 : inLane2_50390; }); !truthy(t108085) ? t108085 : Value(less(s2_50385, get(o_50383, NM(64), SITE(72307)), 0)); }); !truthy(t108086) ? t108086 : Value(less(v_50386, get(o_50383, NM(150), SITE(72308)), 1)); }); !truthy(t108088) ? t108088 : Value((std::fabs(({ Value t108087 = get(get(self, NM(527), SITE(72309)), NM(498), SITE(72310)); (num(t108087) - num(get(o_50383, NM(498), SITE(72311)))); })) < 0.6)); }); !truthy(t108093) ? t108093 : ({ const Value t108089 = get(self, NM(527), SITE(72312)); ({ const Value t108090[] = {o_50383, Value(({ double t108092 = ({ double t108091 = ((num(get(o_50383, NM(64), SITE(72313))) - num(s2_50385)) - num(me_50392)); (t108091 - (num(get(o_50383, NM(11), SITE(72314))) / 2.0)); }); (t108092 / (num(v_50386) - num(get(o_50383, NM(150), SITE(72315))))); }))}; invoke(t108089, NM(1568), SITE(72316), t108090, uint32_t(2)); }); }); }))) {
(void)(clear2_50396 = false);
}
if (({ Value t108094 = get(B12_50395, NM(827), SITE(72317)); less(t108094, Value((3.0 + (Jmax(0.0, (num(v_50386) - num(get(o_50383, NM(150), SITE(72318))))) * 2.0))), 0); })) {
(void)(clear2_50396 = false);
}
if (truthy(({ const Value t108098 = ({ const Value t108097 = odd3_50388; !truthy(t108097) ? t108097 : Value(({ Value t108096 = get(o_50383, NM(64), SITE(72319)); less(t108096, ({ Value t108095 = add(s2_50385, Value(9.0)); add(t108095, Value((num(get(o_50383, NM(11), SITE(72320))) / 2.0))); }), 0); })); }); !truthy(t108098) ? t108098 : Value(((num(s2_50385) - num(get(o_50383, NM(64), SITE(72321)))) < 90.0)); }))) {
(void)(clear2_50396 = false);
}
if (truthy(({ const Value t108102 = ({ const Value t108100 = ({ const Value t108099 = idler_50389; !truthy(t108099) ? t108099 : Value(!truthy(odd3_50388)); }); !truthy(t108100) ? t108100 : Value(ours3_50394); }); !truthy(t108102) ? t108102 : Value(({ double t108101 = std::fabs((num(get(o_50383, NM(64), SITE(72322))) - num(s2_50385))); (t108101 < (14.0 + (num(get(o_50383, NM(11), SITE(72323))) / 2.0))); })); }))) {
(void)(clear2_50396 = false);
}
if (truthy(({ const Value t108103 = get(o_50383, NM(896), SITE(72324)); truthy(t108103) ? t108103 : Value(less(get(o_50383, NM(2601), SITE(72325)), Value(0.0), 1)); }))) {
(void)(clear2_50396 = false);
}
(void)({ const Value t108104 = o_50383; const Value t108106 = get(t108104, NM(2601), SITE(72326)); const double t108107 = (num(t108106) - num(dt_50384)); set(t108104, NM(2601), Value(t108107), SITE(72327)); t108107; });
if (clear2_50396) {
{
({ const Value t108108 = o_50383; const Value t108110 = get(t108108, NM(498), SITE(72328)); const double t108111 = (num(t108110) - 1.0); set(t108108, NM(498), Value(t108111), SITE(72329)); t108111; });
(void)({ const double t108112 = 0.0; set(o_50383, NM(2647), Value(t108112), SITE(72330)); t108112; });
}
}
}
return undefined;
}
// up 22345
Value w7591(const Call& c) { Globals& G = *now_; (void)c;     Value t_50544 = c[0]; 
return made(SHAPE(870), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t108355[] = {Value((num(t_50544) * 20.0))}; call(G.sin2_709, undefined, t108355, uint32_t(1)); })))))});
}
// rgb 23240
Value w7657(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50625 = c[0]; 
Value q2_50626 = ({ const Value t108476 = G.RGB_740; ({ const Value t108477[] = {s2_50625}; invoke(t108476, NM(159), SITE(72431), t108477, uint32_t(1)); }); });
if (truthy(q2_50626)) {
return q2_50626;
}
if (truthy(({ const Value t108478 = global(NM(136), SITE(72432)); ({ const Value t108479[] = {s2_50625}; invoke(t108478, NM(1446), SITE(72433), t108479, uint32_t(1)); }); }))) {
return s2_50625;
}
if (equal(element(s2_50625, 0.0), TX(1332))) {
(void)(q2_50626 = (less(lengthOf(s2_50625, SITE(72436)), Value(5.0), 0) ? ({ const Value t108480 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108481[] = {Value(function(w7658, "", 1, {s2_50625}, 2))}; invoke(t108480, NM(41), SITE(72434), t108481, uint32_t(1)); }); }) : ({ const Value t108482 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108483[] = {Value(function(w7659, "", 1, {s2_50625}, 2))}; invoke(t108482, NM(41), SITE(72435), t108483, uint32_t(1)); }); })));
} else {
(void)(q2_50626 = ({ const Value t108489 = ({ const Value t108487 = ({ const Value t108486 = ({ const Value t108484 = s2_50625; ({ const Value t108485[] = {regex(TX(6427), "g")}; invoke(t108484, NM(1027), SITE(72437), t108485, uint32_t(1)); }); }); truthy(t108486) ? t108486 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t108488[] = {Value(0.0), Value(3.0)}; invoke(t108487, NM(197), SITE(72438), t108488, uint32_t(2)); }); }); ({ const Value t108490[] = {global(NM(1025), SITE(72439))}; invoke(t108489, NM(41), SITE(72440), t108490, uint32_t(1)); }); }));
}
if (less(get(G.RGB_740, NM(160), SITE(72441)), Value(600.0), 1)) {
(void)({ const Value t108491 = G.RGB_740; invoke(t108491, NM(161), SITE(72442), nullptr, uint32_t(0)); });
}
(void)({ const Value t108492 = G.RGB_740; ({ const Value t108493[] = {s2_50625, q2_50626}; invoke(t108492, NM(162), SITE(72443), t108493, uint32_t(2)); }); });
return q2_50626;
}
// M 23430
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50714 = c[0]; 
return (G.DOM3_739 ? ({ const Value t108633[] = {s2_50714}; construct(global(NM(348), SITE(72512)), t108633, uint32_t(1)); }) : s2_50714);
}
// railOff 26332
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50901 = c[0]; Value side7_50902 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t108939[] = {q2_50901, side7_50902}; call(G.paved_843, undefined, t108939, uint32_t(2)); })))));
}
// tarmac 26591
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value d_51110 = c[0]; 
return ({ const Value t109368[] = {d_51110, Value(({ double t109371 = G.SIDE2_864; (t109371 * (1.0 - (0.54 * num(({ const Value t109369[] = {({ const Value t109370[] = {d_51110}; call(G.abs4_855, undefined, t109370, uint32_t(1)); }), add(get(G.STOP_554, NM(484), SITE(72978)), Value(6.0)), add(get(G.STOP_554, NM(484), SITE(72979)), Value(40.0))}; call(G.ease_28, undefined, t109369, uint32_t(3)); }))))); }))}; call(G.edge_869, undefined, t109368, uint32_t(2)); });
}
// hx2 26801
Value w7790(const Call& c) { (void)c;     Value v_51179 = c[0]; 
return (equal(Value(kindOf(v_51179)), TX(88)) ? ({ const Value t109500 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109501[] = {Value(function(w7791, "", 1, {v_51179}, 2))}; invoke(t109500, NM(41), SITE(73089), t109501, uint32_t(1)); }); }) : v_51179);
}
// N0 26987
bool f7820(Value S37_51252) { 
return less(get(get(S37_51252, NM(921), SITE(73356)), NM(189), SITE(73357)), Value(0.6), 1);
}
// roof 27694
Value w7848(const Call& c) { (void)c;     Value K_51358 = c[0]; Value i_51359 = c[1]; Value B12_51360 = c[2]; Value T4_51361 = c[3]; 
(void)({ const Value t110215 = B12_51360; ({ const Value t110216[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t110217 = T4_51361; ({ const Value t110218[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t110217, NM(614), SITE(73622), t110218, uint32_t(1)); }); })}; invoke(t110215, NM(250), SITE(73623), t110216, uint32_t(2)); }); });
return undefined;
}
// function 27789
Value w7862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_51397 = c.fn->held_()[0];  Value g_51410 = c[0]; 
return listed({(less(get(g_51410, NM(104), SITE(73828)), Value(0.0), 0) ? get(g_51410, NM(896), SITE(73826)) : get(g_51410, NM(64), SITE(73827))), get(g_51410, NM(11), SITE(73829)), (truthy(({ const bool t110432 = less(get(g_51410, NM(104), SITE(73831)), Value(0.0), 0); !t110432 ? Value(t110432) : ({ const Value t110431 = ({ const Value t110428 = ({ const Value t110426 = ({ const Value t110424 = get(self, NM(827), SITE(73832)); !truthy(t110424) ? t110424 : Value(equal(lane3_51397, TX(6435))); }); !truthy(t110426) ? t110426 : Value(({ Value t110425 = get(get(self, NM(827), SITE(73833)), NM(64), SITE(73834)); less(t110425, get(g_51410, NM(64), SITE(73835)), 1); })); }); !truthy(t110428) ? t110428 : Value(({ Value t110427 = get(get(self, NM(827), SITE(73836)), NM(64), SITE(73837)); less(t110427, get(g_51410, NM(896), SITE(73838)), 0); })); }); truthy(t110431) ? t110431 : ({ const Value t110429 = get(self, NM(168), SITE(73839)); ({ const Value t110430[] = {Value(function(w7863, "", 1, {g_51410, lane3_51397}, 2))}; invoke(t110429, NM(8), SITE(73840), t110430, uint32_t(1)); }); }); }); })) ? ({ const Value t110423[] = {get(g_51410, NM(11), SITE(73830))}; call(G.into_884, undefined, t110423, uint32_t(1)); }) : Value(0.0))});
}
// function 28050
Value w7892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51550 = c.fn->held_()[0]; const Value K_51549 = c.fn->held_()[1];  Value g_51551 = c[0]; 
Value z_51552 = ({ const Value t110947[] = {Value(({ Value t110948 = get(g_51551, NM(64), SITE(74421)); (num(t110948) - num(get(i_51550, NM(64), SITE(74422)))); })), get(g_51551, NM(835), SITE(74423))}; call(G.laneZ_918, undefined, t110947, uint32_t(2)); }); double k_51553 = std::cos(num(({ const Value t110949 = get(g_51551, NM(576), SITE(74424)); truthy(t110949) ? t110949 : Value(0.0); })));
(void)({ const double t110954 = ({ Value t110953 = ({ const Value t110950[] = {Value(((20.0 - std::fabs(({ Value t110951 = get(g_51551, NM(64), SITE(74425)); (num(t110951) - num(get(i_51550, NM(64), SITE(74426)))); }))) / 6.0))}; call(G.clamp_25, undefined, t110950, uint32_t(1)); }); (num(t110953) * num(({ const Value t110952[] = {Value(((num(get(g_51551, NM(835), SITE(74427))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t110952, uint32_t(1)); }))); }); set(g_51551, NM(288), Value(t110954), SITE(74428)); t110954; });
Value ride4_51554 = ((k_51553 > 0.998) ? Value(function(w7893, "", 0, {K_51549, g_51551, z_51552}, 2)) : Value(function(w7894, "", 0, {K_51549, g_51551, z_51552, Value(k_51553)}, 2)));
return listed({z_51552, (truthy(get(g_51551, NM(2706), SITE(74429))) ? Value(function(w7895, "", 0, {K_51549, g_51551, z_51552}, 2)) : ride4_51554)});
}
// beastBy 28444
Value w7907(const Call& c) { (void)c;     Value kind3_51606 = c[0]; Value t111077 = c[1]; if (t111077.undef()) t111077 = Value(object()); Value o_51607 = t111077; 
return Value(function(w7908, "", 1, {o_51607, kind3_51606}, 0));
}
// function 33024
static Sleeper g8000(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51873 = c[0]; 
Value a2_51874 = ({ const Value t112672 = S37_51873; ({ const Value t112673[] = {({ const Value t112674 = S37_51873; ({ const Value t112675[] = {TX(680), TX(670), TX(709)}; invoke(t112674, NM(901), SITE(75690), t112675, uint32_t(3)); }); }), ({ const Value t112676 = S37_51873; ({ const Value t112677[] = {TX(35), TX(32)}; invoke(t112676, NM(901), SITE(75691), t112677, uint32_t(2)); }); })}; invoke(t112672, NM(902), SITE(75692), t112673, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112678 = a2_51874; ({ const Value t112679[] = {get(S37_51873, NM(0), SITE(75693)), get(S37_51873, NM(88), SITE(75694))}; invoke(t112678, NM(900), SITE(75695), t112679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112680 = a2_51874; ({ const Value t112681[] = {TX(1208), Value(3.2)}; invoke(t112680, NM(904), SITE(75696), t112681, uint32_t(2)); }); })});
(void)({ const Value t112682 = a2_51874; ({ const Value t112683[] = {TX(1208), Value((-22.0))}; invoke(t112682, NM(949), SITE(75697), t112683, uint32_t(2)); }); });
(void)({ const Value t112684 = TX(1207); set(a2_51874, NM(438), t112684, SITE(75698)); t112684; });
(void)(co_await Each{({ const Value t112685 = a2_51874; ({ const Value t112686[] = {TX(620), Value(2.0)}; invoke(t112685, NM(904), SITE(75699), t112686, uint32_t(2)); }); })});
(void)({ const Value t112687 = a2_51874; ({ const Value t112688[] = {TX(998), Value((-24.0))}; invoke(t112687, NM(949), SITE(75700), t112688, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112689 = a2_51874; ({ const Value t112690[] = {TX(1207), ({ const Value t112691 = S37_51873; ({ const Value t112692[] = {Value(20.0), Value(45.0)}; invoke(t112691, NM(97), SITE(75701), t112692, uint32_t(2)); }); })}; invoke(t112689, NM(904), SITE(75702), t112690, uint32_t(2)); }); })});
if (truthy(({ const Value t112693 = S37_51873; ({ const Value t112694[] = {Value(0.5)}; invoke(t112693, NM(584), SITE(75703), t112694, uint32_t(1)); }); }))) {
{
Value f3_51875 = ({ const Value t112695 = S37_51873; ({ const Value t112696[] = {TX(935)}; invoke(t112695, NM(902), SITE(75704), t112696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112697 = f3_51875; ({ const Value t112698[] = {add(get(S37_51873, NM(0), SITE(75705)), Value(0.8)), get(S37_51873, NM(88), SITE(75706))}; invoke(t112697, NM(900), SITE(75707), t112698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112699 = f3_51875; ({ const Value t112700[] = {TX(460), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t112699, NM(904), SITE(75708), t112700, uint32_t(3)); }); })});
(void)({ const Value t112701 = S37_51873; ({ const Value t112702[] = {TX(949), Value((-20.0)), f3_51875}; invoke(t112701, NM(884), SITE(75709), t112702, uint32_t(3)); }); });
(void)({ const Value t112703 = S37_51873; ({ const Value t112704[] = {({ const Value t112705 = f3_51875; ({ const Value t112706[] = {Value(0.0), made(SHAPE(185), {Value(true)})}; invoke(t112705, NM(906), SITE(75710), t112706, uint32_t(2)); }); })}; invoke(t112703, NM(291), SITE(75711), t112704, uint32_t(1)); }); });
(void)({ const double t112707 = 0.0; set(a2_51874, NM(438), Value(t112707), SITE(75712)); t112707; });
(void)(co_await Each{({ const Value t112708 = a2_51874; ({ const Value t112709[] = {TX(620), Value(2.0)}; invoke(t112708, NM(904), SITE(75713), t112709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112710 = a2_51874; ({ const Value t112711[] = {TX(979), Value(2.0)}; invoke(t112710, NM(904), SITE(75714), t112711, uint32_t(2)); }); })});
}
}
(void)({ const double t112712 = 0.0; set(a2_51874, NM(438), Value(t112712), SITE(75715)); t112712; });
(void)({ const Value t112713 = TX(51); set(a2_51874, NM(95), t112713, SITE(75716)); t112713; });
(void)(co_await Each{({ const Value t112714 = a2_51874; ({ const Value t112715[] = {TX(721), Value(3.0)}; invoke(t112714, NM(904), SITE(75717), t112715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112716 = a2_51874; invoke(t112716, NM(906), SITE(75718), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8000(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8000(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34979
Value w8159(const Call& c) { (void)c;     Value S37_52359 = c[0]; 
return Value(!truthy(get(get(S37_52359, NM(871), SITE(77463)), NM(74), SITE(77464))));
}
// wheel2 35377
Value w8243(const Call& c) { (void)c;     Value P14_52638 = c[0]; Value t_52639 = c[1]; Value x_52640 = c[2]; Value r_52641 = c[3]; Value t115538 = c[4]; if (t115538.undef()) t115538 = TX(426); Value col_52642 = t115538; 
(void)({ const Value t115539 = P14_52638; ({ const Value t115540[] = {x_52640, r_52641, r_52641, ({ const Value t115541[] = {col_52642}; call(t_52639, undefined, t115541, uint32_t(1)); })}; invoke(t115539, NM(215), SITE(78029), t115540, uint32_t(4)); }); });
(void)({ const Value t115542 = P14_52638; ({ const Value t115543[] = {x_52640, r_52641, Value((num(r_52641) * 0.55)), ({ const Value t115544[] = {TX(71)}; call(t_52639, undefined, t115544, uint32_t(1)); }), Value(false)}; invoke(t115542, NM(215), SITE(78030), t115543, uint32_t(5)); }); });
return undefined;
}
// bag 35513
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value K_52828 = c[0]; Value a2_52829 = c[1]; Value x_52830 = c[2]; Value y_52831 = c[3]; Value m3_52832 = c[4]; Value t_52833 = c[5]; Value line8_52834 = c[6]; 
return ({ const Value t115775 = ({ const Value t115774[] = {K_52828, a2_52829, x_52830, y_52831, m3_52832, line8_52834}; call(G.pen2_1046, undefined, t115774, uint32_t(6)); }); ({ const Value t115776[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t115777[] = {({ const Value t115778 = get(a2_52829, NM(131), SITE(78127)); truthy(t115778) ? t115778 : TX(352); })}; call(t_52833, undefined, t115777, uint32_t(1)); })}; invoke(t115775, NM(212), SITE(78128), t115776, uint32_t(5)); }); });
}
// bezierCurveTo 41726
Value w8435(const Call& c) { (void)c;   Box* ox_53771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_53772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_53767 = c.fn->held_()[2]; const Value B12_53769 = c.fn->held_()[3]; const Value P14_53770 = c.fn->held_()[4];  Value a3_53792 = c[0]; Value b2_53793 = c[1]; Value c2_53794 = c[2]; Value d_53795 = c[3]; Value x_53796 = c[4]; Value y_53797 = c[5]; 
(void)({ Value t117850 = add(x_53796, ox_53771->v); f8432(t117850, add(y_53797, oy_53772->v), B12_53769, P14_53770); });
(void)({ const Value t117851 = p_53767; ({ const Value t117852[] = {add(a3_53792, ox_53771->v), add(b2_53793, oy_53772->v), add(c2_53794, ox_53771->v), add(d_53795, oy_53772->v), add(x_53796, ox_53771->v), add(y_53797, oy_53772->v)}; invoke(t117851, NM(340), SITE(79527), t117852, uint32_t(6)); }); });
return undefined;
}
// tins 43298
Value w8539(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1383;
}
// wheel 43303
Value w8544(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1344;
}
// S4 43784
Value w8645(const Call& c) { (void)c;     Value t_54336 = c[0]; 
return Value(({ double t118936 = (num(t_54336) * num(t_54336)); (t118936 * (3.0 - (2.0 * num(t_54336)))); }));
}
// read2 43845
Value w8652(const Call& c) { Globals& G = *now_; (void)c;     Value T4_54371 = c[0]; Value x_54372 = c[1]; Value y_54373 = c[2]; 
(void)(x_54372 = Value((({ Value t118964 = x_54372; (num(t118964) * G.N2_1208); }) + 65536.0)));
(void)(y_54373 = Value((({ Value t118965 = y_54373; (num(t118965) * G.N2_1208); }) + 65536.0)));
double i_54374 = double(i32(num(x_54372)) | i32(0.0)); double j_54375 = double(i32(num(y_54373)) | i32(0.0)); double u_54376 = (num(x_54372) - i_54374); double v_54377 = (num(y_54373) - j_54375); double a2_54378 = double(i32(i_54374) & i32(G.NM2_1209)); double b_54379 = double(i32((i_54374 + 1.0)) & i32(G.NM2_1209)); double c2_54380 = ({ double t118966 = double(i32(j_54375) & i32(G.NM2_1209)); (t118966 * G.N2_1208); }); double d_54381 = ({ double t118967 = double(i32((j_54375 + 1.0)) & i32(G.NM2_1209)); (t118967 * G.N2_1208); }); Value p_54382 = element(T4_54371, (c2_54380 + a2_54378)); Value q2_54383 = element(T4_54371, (d_54381 + a2_54378));
Value l_54384 = add(p_54382, Value(((num(element(T4_54371, (c2_54380 + b_54379))) - num(p_54382)) * u_54376)));
return add(l_54384, Value(((num(add(q2_54383, Value(((num(element(T4_54371, (d_54381 + b_54379))) - num(q2_54383)) * u_54376)))) - num(l_54384)) * v_54377)));
}
// function 44219
Value w8676(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54608 = c.fn->held_()[0]; const Value ph_54605 = c.fn->held_()[1]; const Value C5_54609 = c.fn->held_()[2]; const Value P14_54607 = c.fn->held_()[3]; const double turn5_54610 = num(c.fn->held_()[4]); const Value W8_54603 = c.fn->held_()[5];  Value x_54612 = c[0]; Value y_54613 = c[1]; 
Value m3_54614 = ({ const Value t119325[] = {add(Value((num(x_54612) * 0.4)), s2_54608), Value(({ double t119326 = (num(y_54613) * 0.4); (t119326 + (num(ph_54605) * 0.01)); }))}; call(G.fb_1220, undefined, t119325, uint32_t(2)); }); Value f3_54615 = ({ const Value t119327[] = {Value((num(x_54612) * 1.3)), add(Value((num(y_54613) * 1.3)), s2_54608)}; call(G.fb_1220, undefined, t119327, uint32_t(2)); }); Value f22_54616 = ({ const Value t119328[] = {Value((num(x_54612) * 3.2)), add(Value((num(y_54613) * 3.2)), s2_54608)}; call(G.fb_1220, undefined, t119328, uint32_t(2)); });
Value X_54617 = add(x_54612, Value((0.03 * num(m3_54614)))); Value Y_54618 = add(y_54613, Value((0.015 * num(f3_54615))));
for (Walk t119329(C5_54609); t119329.next();) { const Value t119330 = listOf(t119329.now()); Value cx_54622 = element(t119330, 0.0); Value cy_54623 = element(t119330, 1.0); Value k_54624 = element(t119330, 2.0);
{
double dx_54625 = (num(X_54617) - num(cx_54622)); double dy_54626 = ((num(Y_54618) - num(cy_54623)) * 1.1); double d2_54627 = (((dx_54625 * dx_54625) + (dy_54626 * dy_54626)) / (((num(P14_54607) * num(P14_54607)) * 0.1) * num(k_54624)));
if ((d2_54627 < 6.0)) {
{
double a2_54628 = (((-turn5_54610) * num(k_54624)) * std::exp((-d2_54627))); double ca_54629 = std::cos(a2_54628); double sa_54630 = std::sin(a2_54628);
(void)(X_54617 = Value((num(add(cx_54622, Value((dx_54625 * ca_54629)))) - (dy_54626 * sa_54630))));
(void)(Y_54618 = add(cy_54623, Value((((dx_54625 * sa_54630) + (dy_54626 * ca_54629)) / 1.1))));
}
}
}
}
Value e_54619 = ({ const Value t119331[] = {Value(({ double t119332 = Jmin(num(x_54612), (num(W8_54603) - num(x_54612))); (t119332 / (num(W8_54603) * 0.2)); }))}; call(G.clamp_25, undefined, t119331, uint32_t(1)); }); double d_54620 = ({ double t119335 = ({ double t119334 = (({ double t119333 = (0.54 + (0.05 * num(m3_54614))); (t119333 - num(Y_54618)); }) * 5.0); (t119334 + (0.35 * num(f3_54615))); }); (t119335 + (0.2 * num(f22_54616))); }); double b_54621 = ({ double t119336 = (0.2 + (0.08 * num(m3_54614))); (t119336 + (0.03 * num(f3_54615))); });
(void)(G.A_1222 = Value(({ double t119343 = ({ double t119341 = ({ Value t119339 = ({ const Value t119337[] = {Value(d_54620), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t119337, uint32_t(3)); }); (num(t119339) * num(({ const Value t119338[] = {y_54613, Value((b_54621 - 0.07)), Value((b_54621 + 0.09))}; call(G.ease_28, undefined, t119338, uint32_t(3)); }))); }); (t119341 * num(({ const Value t119340[] = {e_54619}; call(G.S4_1211, undefined, t119340, uint32_t(1)); }))); }); (t119343 * num(({ const Value t119342[] = {Value((0.95 + (0.5 * num(m3_54614))))}; call(G.clamp_25, undefined, t119342, uint32_t(1)); }))); })));
(void)(G.H2_1223 = Value(({ double t119347 = ({ double t119345 = (0.1 * num(({ const Value t119344[] = {Value(d_54620), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t119344, uint32_t(3)); }))); (t119345 + (0.02 * num(f3_54615))); }); (t119347 + (0.012 * num(({ const Value t119346[] = {Value((num(x_54612) * 0.8)), Value((num(y_54613) * 0.8))}; call(G.wo_1221, undefined, t119346, uint32_t(2)); })))); })));
(void)(G.O_1224 = ({ const Value t119348[] = {Value(({ double t119350 = (0.62 - (1.0 * (num(y_54613) - 0.2))); (t119350 + (0.22 * num(({ const Value t119349[] = {Value(d_54620), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t119349, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t119348, uint32_t(1)); }));
return undefined;
}
// function 44337
Value w8692(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54790 = c.fn->held_()[0]; const Value s1_54791 = c.fn->held_()[1]; const Value ph_54784 = c.fn->held_()[2]; const double ca_54787 = num(c.fn->held_()[3]); const double sa_54788 = num(c.fn->held_()[4]); const Value k_54789 = c.fn->held_()[5];  Value U2_54792 = c[0]; Value Z6_54793 = c[1]; Value lod_54794 = c[2]; 
Value m3_54795 = ({ const Value t119516[] = {add(Value((num(U2_54792) * 0.14)), s0_54790), ({ Value t119517 = add(Value((num(Z6_54793) * 0.14)), s1_54791); add(t119517, Value((num(ph_54784) * 0.004))); })}; call(G.fb_1220, undefined, t119516, uint32_t(2)); }); Value n3_54796 = ({ const Value t119518[] = {add(Value((num(U2_54792) * 0.8)), s1_54791), Value((num(Z6_54793) * 0.8))}; call(G.fb_1220, undefined, t119518, uint32_t(2)); }); double x_54797 = ({ double t119521 = ({ double t119520 = ({ double t119519 = (num(U2_54792) * ca_54787); (t119519 + (num(Z6_54793) * sa_54788)); }); (t119520 + (0.11 * num(m3_54795))); }); (t119521 + (0.02 * num(n3_54796))); }); double y_54798 = ({ double t119523 = ({ double t119522 = ((-num(U2_54792)) * sa_54788); (t119522 + (num(Z6_54793) * ca_54787)); }); (t119523 + (0.11 * num(m3_54795))); }); Value g_54799 = ({ const Value t119524[] = {add(Value(((x_54797 * num(k_54789)) * 0.15)), s0_54790), add(Value(((y_54798 * num(k_54789)) * 0.105)), s1_54791)}; call(G.wo_1221, undefined, t119524, uint32_t(2)); }); Value big3_54800 = ({ const Value t119525[] = {({ Value t119527 = ({ const Value t119526[] = {add(add(Value((num(U2_54792) * 0.15)), s1_54791), Value(0.3)), add(Value((num(Z6_54793) * 0.15)), s0_54790)}; call(G.fb_1220, undefined, t119526, uint32_t(2)); }); add(t119527, Value((0.22 * num(n3_54796)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_28, undefined, t119525, uint32_t(3)); }); double q2_54801 = ({ double t119529 = ({ double t119528 = (num(g_54799) - 0.55); (t119528 + (0.2 * num(n3_54796))); }); (t119529 + (0.16 * (num(big3_54800) - 0.6))); });
(void)(G.A_1222 = Value((num(({ const Value t119530[] = {Value(0.5), ({ const Value t119531[] = {Value(q2_54801), Value(0.0), Value(0.24)}; call(G.ease_28, undefined, t119531, uint32_t(3)); }), lod_54794}; call(G.mix_26, undefined, t119530, uint32_t(3)); })) * num(big3_54800))));
(void)(G.H2_1223 = Value((0.06 * q2_54801)));
(void)(G.O_1224 = Value((0.04 + ((0.62 * num(({ const Value t119532[] = {Value(q2_54801), Value(0.06), Value(0.46)}; call(G.ease_28, undefined, t119532, uint32_t(3)); }))) * num(lod_54794)))));
return undefined;
}
// tell 46061
Value w8770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_55286 = c[0]; Value t120946 = c[1]; if (t120946.undef()) t120946 = Value(object()); const Value t120947 = t120946; needObject(t120947); Value t120948 = get(t120947, NM(217), SITE(81330)); if (t120948.undef()) t120948 = Value(0.0); Value roof4_55287 = t120948; Value t120949 = get(t120947, NM(2790), SITE(81331)); if (t120949.undef()) t120949 = Value(false); Value easy2_55288 = t120949; Value volume_55289 = get(t120947, NM(2283), SITE(81332)); Value t120950 = get(t120947, NM(2110), SITE(81333)); if (t120950.undef()) t120950 = null; Value as_55290 = t120950; 
Value o_55291 = ({ const Value t120951 = as_55290; truthy(t120951) ? t120951 : get(self, NM(1253), SITE(81334)); });
if (!truthy(o_55291)) {
return undefined;
}
Value L3_55292 = listed({listed({Value(90.0), ({ const Value t120952 = get(o_55291, NM(2782), SITE(81335)); truthy(t120952) ? t120952 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t120953 = get(o_55291, NM(2762), SITE(81336)); truthy(t120953) ? t120953 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t120954 = (truthy(as_55290) ? get(as_55290, NM(1803), SITE(81337)) : get(self, NM(2785), SITE(81338))); truthy(t120954) ? t120954 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t120957 = ({ const Value t120955 = get(o_55291, NM(83), SITE(81339)); truthy(t120955) ? t120955 : Value(0.0); }); (num(t120957) * (1.0 - num(({ const Value t120956 = get(o_55291, NM(870), SITE(81340)); truthy(t120956) ? t120956 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t120958 = get(o_55291, NM(1237), SITE(81341)); truthy(t120958) ? t120958 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t120959 = get(o_55291, NM(175), SITE(81342)); truthy(t120959) ? t120959 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t120960 = get(o_55291, NM(91), SITE(81343)); truthy(t120960) ? t120960 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t120961[] = {Value(({ Value t120965 = ({ const Value t120962 = get(o_55291, NM(1238), SITE(81344)); truthy(t120962) ? t120962 : Value(0.0); }); (num(t120965) * num(({ const Value t120963[] = {Value((num(({ const Value t120964 = get(o_55291, NM(293), SITE(81345)); truthy(t120964) ? t120964 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_25, undefined, t120963, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t120961, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_55291, NM(432), SITE(81346))) ? Value(1.0) : roof4_55287), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_55288) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_55290) ? Value(0.0) : ({ const Value t120966 = self; invoke(t120966, NM(2789), SITE(81347), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t120969 = ({ const Value t120967 = get(o_55291, NM(83), SITE(81348)); truthy(t120967) ? t120967 : Value(0.0); }); (num(t120969) * num(({ const Value t120968 = get(o_55291, NM(870), SITE(81349)); truthy(t120968) ? t120968 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(248), SITE(81351))) ? Value(0.0) : ({ const Value t120970 = get(o_55291, NM(293), SITE(81350)); truthy(t120970) ? t120970 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_55290) ? Value(0.0) : ({ const Value t120971 = get(self, NM(2266), SITE(81352)); truthy(t120971) ? t120971 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_55290) ? Value(0.0) : ({ const Value t120972 = get(self, NM(2788), SITE(81353)); truthy(t120972) ? t120972 : Value(0.0); })), Value(0.04)})});
if (truthy(as_55290)) {
(void)({ const Value t120973 = L3_55292; ({ const Value t120974[] = {listed({Value(102.0), ({ const Value t120975 = get(as_55290, NM(520), SITE(81354)); truthy(t120975) ? t120975 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t120976 = get(as_55290, NM(470), SITE(81355)); !t120976.none() ? t120976 : Value(20.0); }), Value(0.5)})}; invoke(t120973, NM(5), SITE(81356), t120974, uint32_t(2)); }); });
}
if (!equal(volume_55289, ({ 0.0; undefined; }))) {
(void)({ const Value t120977 = L3_55292; ({ const Value t120978[] = {listed({Value(98.0), volume_55289, Value(0.01)})}; invoke(t120977, NM(5), SITE(81357), t120978, uint32_t(1)); }); });
}
for (Walk t120979(L3_55292); t120979.next();) { const Value t120980 = listOf(t120979.now()); Value k_55293 = element(t120980, 0.0); Value v_55294 = element(t120980, 1.0); Value e_55295 = element(t120980, 2.0);
if (((({ Value t120981 = element(G.TOLD_1304, k_55293); equal(t120981, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1304, k_55293)) - num(v_55294)))), e_55295, 3)) || (equal(v_55294, Value(0.0)) && !equal(element(G.TOLD_1304, k_55293), Value(0.0))))) {
{
(void)({ const Value t120982 = v_55294; put(G.TOLD_1304, k_55293, t120982); t120982; });
(void)({ const Value t120983[] = {k_55293, Value(num(({ const Value t120984 = v_55294; ({ const Value t120985[] = {Value(3.0)}; invoke(t120984, NM(157), SITE(81358), t120985, uint32_t(1)); }); })))}; call(send2_55286, undefined, t120983, uint32_t(2)); });
}
}
}
return undefined;
}
// broken 46281
Value w8796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55373 = c[0]; Value col_55374 = c[1]; Value y_55375 = c[2]; 
(void)({ const Value t121192 = c2_55373; invoke(t121192, NM(141), SITE(81579), nullptr, uint32_t(0)); });
(void)({ const Value t121193 = c2_55373; ({ const Value t121194[] = {Value(0.0), y_55375}; invoke(t121193, NM(148), SITE(81580), t121194, uint32_t(2)); }); });
(void)({ const Value t121195 = c2_55373; ({ const Value t121196[] = {Value(0.0), Value((num(y_55375) - 0.8))}; invoke(t121195, NM(147), SITE(81581), t121196, uint32_t(2)); }); });
(void)({ const Value t121197 = c2_55373; ({ const Value t121198[] = {Value(0.0), Value((num(y_55375) - 0.9)), Value(0.08), Value((num(y_55375) - 0.9))}; invoke(t121197, NM(329), SITE(81582), t121198, uint32_t(4)); }); });
(void)({ const Value t121199 = c2_55373; invoke(t121199, NM(145), SITE(81583), nullptr, uint32_t(0)); });
(void)({ const Value t121200 = c2_55373; invoke(t121200, NM(141), SITE(81584), nullptr, uint32_t(0)); });
(void)({ const Value t121201 = c2_55373; ({ const Value t121202[] = {Value(0.0), y_55375}; invoke(t121201, NM(148), SITE(81585), t121202, uint32_t(2)); }); });
(void)({ const Value t121203 = c2_55373; ({ const Value t121204[] = {Value((-0.3)), add(y_55375, Value(0.05)), Value((-0.52)), add(y_55375, Value(0.42))}; invoke(t121203, NM(329), SITE(81586), t121204, uint32_t(4)); }); });
(void)({ const Value t121205 = c2_55373; ({ const Value t121206[] = {Value((-0.34)), add(y_55375, Value(0.3))}; invoke(t121205, NM(147), SITE(81587), t121206, uint32_t(2)); }); });
(void)({ const Value t121207 = c2_55373; ({ const Value t121208[] = {Value((-0.2)), add(y_55375, Value(0.5))}; invoke(t121207, NM(147), SITE(81588), t121208, uint32_t(2)); }); });
(void)({ const Value t121209 = c2_55373; ({ const Value t121210[] = {Value(0.0), add(y_55375, Value(0.28))}; invoke(t121209, NM(147), SITE(81589), t121210, uint32_t(2)); }); });
(void)({ const Value t121211 = c2_55373; ({ const Value t121212[] = {Value(0.2), add(y_55375, Value(0.5))}; invoke(t121211, NM(147), SITE(81590), t121212, uint32_t(2)); }); });
(void)({ const Value t121213 = c2_55373; ({ const Value t121214[] = {Value(0.34), add(y_55375, Value(0.3))}; invoke(t121213, NM(147), SITE(81591), t121214, uint32_t(2)); }); });
(void)({ const Value t121215 = c2_55373; ({ const Value t121216[] = {Value(0.52), add(y_55375, Value(0.42))}; invoke(t121215, NM(147), SITE(81592), t121216, uint32_t(2)); }); });
(void)({ const Value t121217 = c2_55373; ({ const Value t121218[] = {Value(0.3), add(y_55375, Value(0.05)), Value(0.0), y_55375}; invoke(t121217, NM(329), SITE(81593), t121218, uint32_t(4)); }); });
(void)({ const Value t121219 = c2_55373; invoke(t121219, NM(146), SITE(81594), nullptr, uint32_t(0)); });
(void)({ const Value t121220 = col_55374; set(c2_55373, NM(49), t121220, SITE(81595)); t121220; });
(void)({ const Value t121221 = c2_55373; invoke(t121221, NM(143), SITE(81596), nullptr, uint32_t(0)); });
(void)({ const Value t121222 = c2_55373; invoke(t121222, NM(145), SITE(81597), nullptr, uint32_t(0)); });
return undefined;
}
// gnome 46493
Value w8809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55449 = c[0]; Value e_55450 = c[1]; Value c2_55451 = c[2]; Value P14_55452 = c[3]; Value t_55453 = c[4]; 
(void)({ const Value t121499 = c2_55451; ({ const Value t121500[] = {Value((0.16 * std::sin((num(t_55453) * 1.6))))}; invoke(t121499, NM(531), SITE(81763), t121500, uint32_t(1)); }); });
(void)({ const Value t121501 = self; ({ const Value t121502[] = {c2_55451, P14_55452, Value(0.0), Value(1.25)}; invoke(t121501, NM(2800), SITE(81764), t121502, uint32_t(4)); }); });
return undefined;
}
// snowman 46749
Value w8830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55524 = c[0]; Value P14_55525 = c[1]; Value r_55526 = c[2]; Value thumb_55527 = c[3]; 
Value w_55528 = get(c2_55524, NM(144), SITE(82025));
(void)({ const Value t121884 = ({ const Value t121883[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_55525, undefined, t121883, uint32_t(1)); }); set(c2_55524, NM(49), t121884, SITE(82026)); t121884; });
for (Walk t121885(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t121885.next();) { const Value t121886 = listOf(t121885.now()); Value y_55529 = element(t121886, 0.0); Value R3_55530 = element(t121886, 1.0);
{
(void)({ const Value t121887 = c2_55524; invoke(t121887, NM(141), SITE(82027), nullptr, uint32_t(0)); });
(void)({ const Value t121888 = c2_55524; ({ const Value t121889[] = {Value(0.0), y_55529, R3_55530, Value(0.0), Value(G.TAU25_1311)}; invoke(t121888, NM(158), SITE(82028), t121889, uint32_t(5)); }); });
(void)({ const Value t121890 = c2_55524; invoke(t121890, NM(143), SITE(82029), nullptr, uint32_t(0)); });
(void)({ const double t121891 = (num(w_55528) * 0.7); set(c2_55524, NM(144), Value(t121891), SITE(82030)); t121891; });
(void)({ const Value t121892 = c2_55524; invoke(t121892, NM(145), SITE(82031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121894 = ({ const Value t121893[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_55525, undefined, t121893, uint32_t(1)); }); set(c2_55524, NM(49), t121894, SITE(82032)); t121894; });
(void)({ const Value t121895 = c2_55524; invoke(t121895, NM(141), SITE(82033), nullptr, uint32_t(0)); });
(void)({ const Value t121896 = c2_55524; ({ const Value t121897[] = {Value(0.2), Value(1.74)}; invoke(t121896, NM(148), SITE(82034), t121897, uint32_t(2)); }); });
(void)({ const Value t121898 = c2_55524; ({ const Value t121899[] = {Value(0.52), Value(1.68)}; invoke(t121898, NM(147), SITE(82035), t121899, uint32_t(2)); }); });
(void)({ const Value t121900 = c2_55524; ({ const Value t121901[] = {Value(0.21), Value(1.64)}; invoke(t121900, NM(147), SITE(82036), t121901, uint32_t(2)); }); });
(void)({ const Value t121902 = c2_55524; invoke(t121902, NM(143), SITE(82037), nullptr, uint32_t(0)); });
(void)({ const Value t121904 = ({ const Value t121903[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_55525, undefined, t121903, uint32_t(1)); }); set(c2_55524, NM(49), t121904, SITE(82038)); t121904; });
(void)({ const Value t121905 = c2_55524; invoke(t121905, NM(141), SITE(82039), nullptr, uint32_t(0)); });
(void)({ const Value t121906 = c2_55524; ({ const Value t121907[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU25_1311)}; invoke(t121906, NM(158), SITE(82040), t121907, uint32_t(5)); }); });
for (Walk t121908(listed({Value(1.05), Value(1.25)})); t121908.next();) { Value y_55531 = t121908.now();
{
(void)({ const Value t121909 = c2_55524; ({ const Value t121910[] = {Value(0.34), y_55531}; invoke(t121909, NM(148), SITE(82041), t121910, uint32_t(2)); }); });
(void)({ const Value t121911 = c2_55524; ({ const Value t121912[] = {Value(0.32), y_55531, Value(0.035), Value(0.0), Value(G.TAU25_1311)}; invoke(t121911, NM(158), SITE(82042), t121912, uint32_t(5)); }); });
}
}
(void)({ const Value t121913 = c2_55524; invoke(t121913, NM(143), SITE(82043), nullptr, uint32_t(0)); });
if (less(r_55526, Value(0.6), 0)) {
{
(void)({ const Value t121914 = c2_55524; ({ const Value t121915[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t121914, NM(243), SITE(82044), t121915, uint32_t(4)); }); });
(void)({ const Value t121916 = c2_55524; ({ const Value t121917[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t121916, NM(243), SITE(82045), t121917, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t121919 = ({ const Value t121918[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_55525, undefined, t121918, uint32_t(1)); }); set(c2_55524, NM(49), t121919, SITE(82046)); t121919; });
(void)({ const Value t121920 = c2_55524; invoke(t121920, NM(141), SITE(82047), nullptr, uint32_t(0)); });
(void)({ const Value t121921 = c2_55524; ({ const Value t121922[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t121921, NM(158), SITE(82048), t121922, uint32_t(5)); }); });
(void)({ const Value t121923 = c2_55524; invoke(t121923, NM(143), SITE(82049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121925 = ({ const Value t121924[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_55525, undefined, t121924, uint32_t(1)); }); set(c2_55524, NM(140), t121925, SITE(82050)); t121925; });
(void)({ const double t121926 = Jmax(0.05, num(w_55528)); set(c2_55524, NM(144), Value(t121926), SITE(82051)); t121926; });
(void)({ const Value t121927 = c2_55524; invoke(t121927, NM(141), SITE(82052), nullptr, uint32_t(0)); });
(void)({ const Value t121928 = c2_55524; ({ const Value t121929[] = {Value((-0.3)), Value(1.3)}; invoke(t121928, NM(148), SITE(82053), t121929, uint32_t(2)); }); });
(void)({ const Value t121930 = c2_55524; ({ const Value t121931[] = {Value((-0.75)), Value(1.05)}; invoke(t121930, NM(147), SITE(82054), t121931, uint32_t(2)); }); });
if (truthy(thumb_55527)) {
{
(void)({ const Value t121932 = c2_55524; ({ const Value t121933[] = {Value(0.3), Value(1.28)}; invoke(t121932, NM(148), SITE(82055), t121933, uint32_t(2)); }); });
(void)({ const Value t121934 = c2_55524; ({ const Value t121935[] = {Value(0.8), Value(1.36)}; invoke(t121934, NM(147), SITE(82056), t121935, uint32_t(2)); }); });
(void)({ const Value t121936 = c2_55524; ({ const Value t121937[] = {Value(0.84), Value(1.58)}; invoke(t121936, NM(147), SITE(82057), t121937, uint32_t(2)); }); });
(void)({ const Value t121938 = c2_55524; ({ const Value t121939[] = {Value(0.8), Value(1.36)}; invoke(t121938, NM(148), SITE(82058), t121939, uint32_t(2)); }); });
(void)({ const Value t121940 = c2_55524; ({ const Value t121941[] = {Value(0.96), Value(1.36)}; invoke(t121940, NM(147), SITE(82059), t121941, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t121942 = c2_55524; ({ const Value t121943[] = {Value(0.3), Value(1.28)}; invoke(t121942, NM(148), SITE(82060), t121943, uint32_t(2)); }); });
(void)({ const Value t121944 = c2_55524; ({ const Value t121945[] = {Value(0.72), Value(1.5)}; invoke(t121944, NM(147), SITE(82061), t121945, uint32_t(2)); }); });
}
}
(void)({ const Value t121946 = c2_55524; invoke(t121946, NM(145), SITE(82062), nullptr, uint32_t(0)); });
return undefined;
}
// e 48155
Value w8943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56665 = c[0]; Value b_56666 = c[1]; Value r_56667 = c[2]; Value q2_56668 = c[3]; Value f3_56669 = c[4]; Value t124061 = c[5]; if (t124061.undef()) t124061 = Value(1.0); Value s2_56670 = t124061; Value lw_56671 = c[6]; 
Value x_56672 = get(self, NM(0), SITE(83882));
(void)({ const Value t124062 = x_56672; invoke(t124062, NM(141), SITE(83883), nullptr, uint32_t(0)); });
(void)({ const Value t124063 = x_56672; ({ const Value t124064[] = {a2_56665, b_56666, r_56667, q2_56668, Value(0.0), Value(0.0), Value(G.TAU27_1328)}; invoke(t124063, NM(142), SITE(83884), t124064, uint32_t(7)); }); });
if (truthy(f3_56669)) {
{
(void)({ const Value t124065 = f3_56669; set(x_56672, NM(49), t124065, SITE(83885)); t124065; });
(void)({ const Value t124066 = x_56672; invoke(t124066, NM(143), SITE(83886), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t124067 = self; ({ const Value t124068[] = {s2_56670, lw_56671}; invoke(t124067, NM(205), SITE(83887), t124068, uint32_t(2)); }); });
return undefined;
}
// function 48286
Value w8961(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_56756 = c.fn->held_()[0]; const Value R3_56754 = c.fn->held_()[1]; const Value s2_56753 = c.fn->held_()[2];   
(void)({ const Value t124215 = p2_56756; ({ const Value t124216[] = {Value(0.0), Value(0.0), R3_56754, (truthy(get(s2_56753, NM(1255), SITE(83992))) ? ({ const Value t124217 = p2_56756; ({ const Value t124218[] = {Value((-num(R3_56754))), R3_56754, R3_56754, Value((-num(R3_56754))), listed({Value(0.0), TX(6704)}), listed({Value(0.45), TX(3900)}), listed({Value(1.0), TX(6705)})}; invoke(t124217, NM(201), SITE(83990), t124218, uint32_t(7)); }); }) : ({ const Value t124219 = p2_56756; ({ const Value t124220[] = {Value((-num(R3_56754))), R3_56754, R3_56754, Value((-num(R3_56754))), listed({Value(0.0), TX(6706)}), listed({Value(0.5), TX(6707)}), listed({Value(1.0), TX(6708)})}; invoke(t124219, NM(201), SITE(83991), t124220, uint32_t(7)); }); }))}; invoke(t124215, NM(94), SITE(83993), t124216, uint32_t(4)); }); });
(void)({ const Value t124221 = p2_56756; ({ const Value t124222[] = {Value(0.0), Value(0.0), Value((num(R3_56754) * 0.62)), TX(1619)}; invoke(t124221, NM(94), SITE(83994), t124222, uint32_t(4)); }); });
if (!truthy(get(s2_56753, NM(1255), SITE(83995)))) {
for (Walk t124223(listed({Value(0.72), Value(0.8), Value(0.9)})); t124223.next();) { Value q2_56757 = t124223.now();
(void)({ const Value t124224 = p2_56756; ({ const Value t124225[] = {Value(0.0), Value(0.0), Value((num(R3_56754) * num(q2_56757))), Value(0.0), Value(G.TAU27_1328), TX(6709), Value(0.003)}; invoke(t124224, NM(158), SITE(83996), t124225, uint32_t(7)); }); });
}
} else {
{ double n3_56758 = 0.0;
for (; (n3_56758 < 10.0); (n3_56758 = (n3_56758 + 1.0))) {
(void)({ const Value t124227 = p2_56756; ({ const Value t124228[] = {Value(((std::cos(((({ double t124229 = n3_56758; (t124229 * G.TAU27_1328); }) / 10.0) + 0.3)) * num(R3_56754)) * 0.82)), Value(((std::sin(((({ double t124230 = n3_56758; (t124230 * G.TAU27_1328); }) / 10.0) + 0.3)) * num(R3_56754)) * 0.82)), Value(0.006), TX(6710), Value(0.0)}; invoke(t124227, NM(94), SITE(83997), t124228, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 48649
Value w8993(const Call& c) { (void)c;   const Value s2_56863 = c.fn->held_()[0];  Value p2_56867 = c[0]; 
Value q2_56868 = ({ const Value t124631 = get(s2_56863, NM(2822), SITE(84201)); !t124631.none() ? t124631 : Value(0.7); }); Value u_56869 = get(s2_56863, NM(104), SITE(84202));
(void)({ const Value t124632 = p2_56867; ({ const Value t124633[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(6773), Value(0.0)}; invoke(t124632, NM(108), SITE(84203), t124633, uint32_t(6)); }); });
(void)({ const Value t124634 = p2_56867; ({ const Value t124635[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(6774), Value(0.0)}; invoke(t124634, NM(108), SITE(84204), t124635, uint32_t(6)); }); });
(void)({ const Value t124636 = p2_56867; ({ const Value t124637[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(6775), Value(0.0)}; invoke(t124636, NM(108), SITE(84205), t124637, uint32_t(6)); }); });
{ double n3_56874 = 0.0;
for (; (n3_56874 < 9.0); (n3_56874 = (n3_56874 + 1.0))) {
{
double X_56875 = ((0.05 + Jmod((Jmod(({ double t124639 = (n3_56874 * 0.06); (t124639 - (num(u_56869) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t124640 = p2_56867; ({ const Value t124641[] = {Value(X_56875), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_56874) & i32(1.0))) ? TX(1614) : TX(1611)), Value(0.0)}; invoke(t124640, NM(108), SITE(84206), t124641, uint32_t(6)); }); });
}
} }
(void)({ const Value t124642 = p2_56867; ({ const Value t124643[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(6776), Value(0.006)}; invoke(t124642, NM(168), SITE(84207), t124643, uint32_t(3)); }); });
double a2_56870 = (0.16 + (0.03 * std::sin((num(u_56869) * 0.7)))); double b_56871 = (0.15 + (0.04 * std::sin(((num(u_56869) * 0.53) + 1.0))));
(void)({ const Value t124644 = p2_56867; ({ const Value t124645[] = {({ const Value t124646 = get(s2_56863, NM(76), SITE(84208)); !t124646.none() ? t124646 : Value(36.0); }), Value(b_56871), Value(0.2), Value(0.055), made(SHAPE(1516), {({ const Value t124647 = get(s2_56863, NM(2823), SITE(84209)); !t124647.none() ? t124647 : Value(0.0); }), Value(1.0), Value(((-num(u_56869)) * 30.0))})}; invoke(t124644, NM(912), SITE(84210), t124645, uint32_t(5)); }); });
(void)({ const Value t124648 = p2_56867; ({ const Value t124649[] = {({ const Value t124650 = get(s2_56863, NM(75), SITE(84211)); !t124650.none() ? t124650 : Value(0.0); }), Value(a2_56870), Value(0.125), Value(0.068), made(SHAPE(1516), {({ const Value t124651 = get(s2_56863, NM(2749), SITE(84212)); !t124651.none() ? t124651 : Value(0.0); }), Value(1.0), Value(((-num(u_56869)) * 30.0))})}; invoke(t124648, NM(912), SITE(84213), t124649, uint32_t(5)); }); });
if (truthy(get(s2_56863, NM(74), SITE(84214)))) {
{
(void)({ const Value t124652 = p2_56867; ({ const Value t124653[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(6777), Value(0.0)}; invoke(t124652, NM(108), SITE(84215), t124653, uint32_t(6)); }); });
(void)({ const Value t124654 = p2_56867; ({ const Value t124655[] = {get(s2_56863, NM(74), SITE(84216)), Value(0.16), Value(0.355), Value(0.036), TX(1452)}; invoke(t124654, NM(104), SITE(84217), t124655, uint32_t(5)); }); });
}
}
double bad_56872 = (1.0 - num(q2_56868));
{ double n3_56876 = 0.0;
for (; (n3_56876 < (70.0 * bad_56872)); (n3_56876 = (n3_56876 + 1.0))) {
{
double r_56877 = Jmod(std::fabs((std::sin(({ double t124657 = (n3_56876 * 91.7); (t124657 + (std::floor((num(u_56869) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_56878 = Jmod(std::fabs((std::sin(({ double t124658 = (n3_56876 * 47.3); (t124658 + (std::floor((num(u_56869) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t124659 = p2_56867; ({ const Value t124660[] = {Value((0.05 + (r_56877 * 0.39))), Value((0.095 + (z_56878 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_56876) & i32(1.0))) ? TX(6778) : TX(6779)), Value(0.0)}; invoke(t124659, NM(108), SITE(84218), t124660, uint32_t(6)); }); });
}
} }
double y_56873 = (0.095 + (0.31 - Jmod((num(u_56869) * (0.05 + (0.2 * bad_56872))), 0.31)));
(void)({ const Value t124661 = p2_56867; ({ const Value t124662[] = {Value(0.05), Value(y_56873), Value(0.39), Value((0.02 + (0.03 * bad_56872))), TX(5274), Value(0.0)}; invoke(t124661, NM(108), SITE(84219), t124662, uint32_t(6)); }); });
if (less(get(p2_56867, NM(117), SITE(84220)), Value(55.0), 1)) {
{ double n3_56879 = 0.0;
for (; (n3_56879 < 15.0); (n3_56879 = (n3_56879 + 1.0))) {
(void)({ const Value t124664 = p2_56867; ({ const Value t124665[] = {Value(0.05), Value((0.1 + (n3_56879 * 0.0205))), Value(0.39), Value(0.006), TX(481), Value(0.0)}; invoke(t124664, NM(108), SITE(84221), t124665, uint32_t(6)); }); });
} }
}
return undefined;
}
// things 48882
Value w9036(const Call& c) { (void)c;      
return Value(array());
}
// function 56685
Value w9296(const Call& c) { (void)c;   const Value a2_58395 = c.fn->held_()[0]; const double flat10_58398 = num(c.fn->held_()[1]);  Value q2_58408 = c[0]; 
return Value((({ Value t128140 = element(q2_58408, 0.0); less(t128140, add(a2_58395, Value((flat10_58398 * 0.4))), 1); }) && less(element(q2_58408, 1.0), Value((-15.0)), 1)));
}
// function 57570
Value w9407(const Call& c) { (void)c;   const Value w_58960 = c.fn->held_()[0]; const double H6_58961 = num(c.fn->held_()[1]);  Value __58973 = c[0]; Value e_58974 = c[1]; 
return listed({Value(((num(w_58960) * num(e_58974)) / 40.0)), Value(((H6_58961 * 0.62) + (double(i32(num(e_58974)) & i32(1.0)) * 0.35)))});
}
// umbrella2 57942
Value w9445(const Call& c) { (void)c;     Value P14_59043 = c[0]; Value a2_59044 = c[1]; Value h4_59045 = c[2]; Value w_59046 = c[3]; Value q2_59047 = c[4]; 
(void)({ const Value t129574 = P14_59043; ({ const Value t129575[] = {listed({listed({listed({a2_59044, Value(0.0)}), listed({a2_59044, h4_59045})})}), get(P14_59043, NM(205), SITE(87283)), Value(1.0)}; invoke(t129574, NM(213), SITE(87284), t129575, uint32_t(3)); }); });
(void)({ const Value t129576 = P14_59043; ({ const Value t129577[] = {listed({listed({Value((num(a2_59044) - num(w_59046))), Value((num(h4_59045) - 0.5))}), listed({Value((num(a2_59044) - (num(w_59046) * 0.5))), Value((num(h4_59045) - 0.05))}), listed({a2_59044, add(h4_59045, Value(0.15))}), listed({add(a2_59044, Value((num(w_59046) * 0.5))), Value((num(h4_59045) - 0.05))}), listed({add(a2_59044, w_59046), Value((num(h4_59045) - 0.5))})}), q2_59047}; invoke(t129576, NM(211), SITE(87285), t129577, uint32_t(2)); }); });
return undefined;
}
// function 58603
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value e_59362 = c[0]; 
return ({ const Value t130256 = ({ const Value t130255[] = {e_59362}; call(G.day3_1708, undefined, t130255, uint32_t(1)); }); !truthy(t130256) ? t130256 : Value(less(get(get(e_59362, NM(102), SITE(87676)), NM(344), SITE(87677)), Value(1300.0), 1)); });
}
// function 58603
Value w9510(const Call& c) { (void)c;     Value e_59364 = c[0]; 
return Value(less(get(get(e_59364, NM(102), SITE(87680)), NM(344), SITE(87681)), Value(1700.0), 0));
}
// sage 59051
Value w9560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130716[] = {Value(6.0), G.sagebush_1747}; call(G.set3_1736, undefined, t130716, uint32_t(2)); });
}
// function 60129
Value w9639(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60056 = c.fn->held_()[0]; const Value q2_60057 = c.fn->held_()[1]; const Value T4_60058 = c.fn->held_()[2];   
return ({ const Value t132317 = G.littles3_1776; ({ const Value t132318[] = {K_60056, q2_60057, T4_60058}; invoke(t132317, NM(2864), SITE(88943), t132318, uint32_t(3)); }); });
}
// function 60569
Value w9678(const Call& c) { (void)c;   const Value g_60290 = c.fn->held_()[0];  Value q2_60291 = c[0]; Value h4_60292 = c[1]; Value S37_60293 = c[2]; 
return ({ const Value t132937[] = {q2_60291, h4_60292, S37_60293}; call(g_60290, undefined, t132937, uint32_t(3)); });
}
// golden 60626
Value w9689(const Call& c) { (void)c;     Value a2_60328 = c[0]; Value b_60329 = c[1]; 
return Value(function(w9690, "", 1, {a2_60328, b_60329}, 2));
}
// function 60626
Value w9690(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_60328 = c.fn->held_()[0]; const Value b_60329 = c.fn->held_()[1];  Value doy_60330 = c[0]; 
double on13_60331 = ({ Value t133083 = ({ const Value t133081[] = {doy_60330, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t133081, uint32_t(3)); }); (num(t133083) * (1.0 - num(({ const Value t133082[] = {doy_60330, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t133082, uint32_t(3)); })))); }); Value off3_60332 = ({ Value t133086 = ({ const Value t133084[] = {doy_60330, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t133084, uint32_t(3)); }); add(t133086, Value((1.0 - num(({ const Value t133085[] = {doy_60330, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t133085, uint32_t(3)); }))))); }); Value dry6_60333 = ({ const Value t133087 = a2_60328; ({ const Value t133088[] = {Value(function(w9691, "", 2, {}, 2))}; invoke(t133087, NM(41), SITE(89465), t133088, uint32_t(1)); }); });
return ({ const Value t133089 = a2_60328; ({ const Value t133090[] = {Value(function(w9692, "", 2, {dry6_60333, off3_60332, b_60329, Value(on13_60331)}, 2))}; invoke(t133089, NM(41), SITE(89466), t133090, uint32_t(1)); }); });
}
// jeffrey 60745
Value w9722(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t133225[] = {Value(6.0), G.jeffrey_1801}; call(G.set4_1796, undefined, t133225, uint32_t(2)); });
}
// hue 61051
Value w9731(const Call& c) { Globals& G = *now_; (void)c;     Value K_60508 = c[0]; Value k_60509 = c[1]; Value t133285 = c[2]; if (t133285.undef()) t133285 = Value(26.0); Value slow4_60510 = t133285; 
double u_60511 = ({ double t133286 = (num(get(K_60508, NM(105), SITE(89507))) / num(slow4_60510)); (t133286 + (num(k_60509) * 3.7)); }); double i_60512 = std::floor(u_60511); Value t_60513 = ({ const Value t133287[] = {Value((u_60511 - i_60512)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t133287, uint32_t(3)); });
return ({ const Value t133288 = K_60508; ({ const Value t133289[] = {({ Value t133290 = G.HUES2_1814; element(t133290, Jmod((Jmod(num(add(Value((i_60512 * 3.0)), k_60509)), 7.0) + 7.0), 7.0)); }), ({ Value t133291 = G.HUES2_1814; element(t133291, Jmod((Jmod(num(add(Value(((i_60512 + 1.0) * 3.0)), k_60509)), 7.0) + 7.0), 7.0)); }), t_60513}; invoke(t133288, NM(199), SITE(89508), t133289, uint32_t(3)); }); });
}
// function 61257
Value w9745(const Call& c) { Globals& G = *now_; (void)c;   const Value p_60573 = c.fn->held_()[0]; const Value T4_60572 = c.fn->held_()[1]; const Value town2_60569 = c.fn->held_()[2];  Value K2_60574 = c[0]; Value P14_60575 = c[1]; 
if (truthy(({ const bool t133383 = (Jmod(num(({ Value t133380 = get(p_60573, NM(92), SITE(89580)); add(t133380, get(T4_60572, NM(201), SITE(89581))); })), 3.0) == 2.0); t133383 ? Value(t133383) : ({ const Value t133382 = town2_60569; !truthy(t133382) ? t133382 : ({ const Value t133381[] = {K2_60574, get(p_60573, NM(90), SITE(89582))}; call(G.atSign_1834, undefined, t133381, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t133384 = P14_60575; ({ const Value t133385[] = {Value(0.0), Value(0.0), Value(1.6), TX(79), get(p_60573, NM(92), SITE(89583))}; invoke(t133384, NM(229), SITE(89584), t133385, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t133386[] = {P14_60575, Value(0.0), Value((-0.1)), Value(({ double t133387 = (truthy(town2_60569) ? 10.0 : 8.0); (t133387 + (3.0 * num(get(p_60573, NM(167), SITE(89585))))); })), Value(double(i32(num(({ Value t133388 = get(p_60573, NM(92), SITE(89586)); add(t133388, get(T4_60572, NM(201), SITE(89587))); }))) & i32(15.0)))}; call(G.palm_1614, undefined, t133386, uint32_t(5)); });
if (truthy(({ const Value t133390 = ({ const Value t133389 = town2_60569; !truthy(t133389) ? t133389 : Value(less(get(get(K2_60574, NM(154), SITE(89588)), NM(189), SITE(89589)), Value(0.02), 1)); }); !truthy(t133390) ? t133390 : Value(!truthy(get(get(K2_60574, NM(103), SITE(89590)), NM(1326), SITE(89591)))); }))) {
(void)({ const Value t133391[] = {K2_60574, P14_60575, Value(function(w9746, "", 2, {p_60573, T4_60572}, 2))}; call(G.alive_1522, undefined, t133391, uint32_t(3)); });
}
return undefined;
}
// function 62746
Value w9852(const Call& c) { (void)c;   const Value c2_60991 = c.fn->held_()[0]; const Value P14_60990 = c.fn->held_()[1];  Value p_60997 = c[0]; 
return ({ const Value t134213 = c2_60991; ({ const Value t134214[] = {({ const Value t134215 = P14_60990; ({ const Value t134216[] = {element(p_60997, 0.0)}; invoke(t134215, NM(90), SITE(90072), t134216, uint32_t(1)); }); }), ({ const Value t134217 = P14_60990; ({ const Value t134218[] = {element(p_60997, 1.0)}; invoke(t134217, NM(207), SITE(90073), t134218, uint32_t(1)); }); })}; invoke(t134213, NM(147), SITE(90074), t134214, uint32_t(2)); }); });
}
// golfcourse 62971
Value w9871(const Call& c) { Globals& G = *now_; (void)c;     Value K_61139 = c[0]; Value i_61140 = c[1]; Value T4_61141 = c[2]; 
Value P14_61142 = ({ const Value t134588[] = {K_61139, T4_61141}; call(G.kit3_1880, undefined, t134588, uint32_t(2)); }); Value q2_61143 = ({ const Value t134589 = K_61139; ({ const Value t134590[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t134589, NM(253), SITE(90296), t134590, uint32_t(2)); }); });
(void)({ const Value t134591 = P14_61142; ({ const Value t134592[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_61143}; invoke(t134591, NM(211), SITE(90297), t134592, uint32_t(2)); }); });
(void)({ const Value t134593 = P14_61142; ({ const Value t134594[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t134593, NM(211), SITE(90298), t134594, uint32_t(3)); }); });
(void)({ const Value t134595 = P14_61142; ({ const Value t134596[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t134597 = K_61139; ({ const Value t134598[] = {({ const Value t134599 = K_61139; ({ const Value t134600[] = {get(get(K_61139, NM(154), SITE(90299)), NM(246), SITE(90300)), get(get(K_61139, NM(154), SITE(90301)), NM(63), SITE(90302)), Value(0.45)}; invoke(t134599, NM(199), SITE(90303), t134600, uint32_t(3)); }); })}; invoke(t134597, NM(198), SITE(90304), t134598, uint32_t(1)); }); }), Value(false)}; invoke(t134595, NM(211), SITE(90305), t134596, uint32_t(3)); }); });
(void)({ const Value t134601 = P14_61142; ({ const Value t134602[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t134601, NM(213), SITE(90306), t134602, uint32_t(3)); }); });
(void)({ const Value t134603 = P14_61142; ({ const Value t134604[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t134603, NM(211), SITE(90307), t134604, uint32_t(2)); }); });
for (Walk t134605(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t134605.next();) { Value a2_61144 = t134605.now();
(void)({ const Value t134606[] = {P14_61142, a2_61144, Value(0.0), Value((9.0 + double(i32(num(a2_61144)) & i32(3.0)))), Value(double(i32(num(a2_61144)) & i32(15.0)))}; call(G.palm_1614, undefined, t134606, uint32_t(5)); });
}
(void)({ const Value t134607 = P14_61142; ({ const Value t134608[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(72), Value(2.0)}; invoke(t134607, NM(229), SITE(90308), t134608, uint32_t(5)); }); });
(void)({ const Value t134609 = P14_61142; ({ const Value t134610[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t134609, NM(133), SITE(90309), t134610, uint32_t(8)); }); });
(void)({ const Value t134611 = P14_61142; ({ const Value t134612[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_61140, NM(86), SITE(90310)), made(SHAPE(423), {Value(1.0)})}; invoke(t134611, NM(222), SITE(90311), t134612, uint32_t(10)); }); });
(void)({ const Value t134613[] = {K_61139, i_61140, Value((num(get(i_61140, NM(88), SITE(90312))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(3), {TX(616), Value(1.0)})}), listed({Value(0.4), made(SHAPE(177), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1588), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1886, undefined, t134613, uint32_t(4)); });
if (truthy(({ const Value t134614[] = {K_61139}; call(G.day6_1881, undefined, t134614, uint32_t(1)); }))) {
for (Walk t134615(listed({Value((-7.0)), Value(9.0)})); t134615.next();) { Value a2_61145 = t134615.now();
{
(void)({ const Value t134616 = P14_61142; ({ const Value t134617[] = {Value((num(a2_61145) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t134616, NM(212), SITE(90313), t134617, uint32_t(5)); }); });
(void)({ const Value t134618 = P14_61142; ({ const Value t134619[] = {listed({listed({listed({Value((num(a2_61145) - 0.8)), Value(1.2)}), listed({Value((num(a2_61145) - 0.7)), Value(2.1)})}), listed({listed({add(a2_61145, Value(0.8)), Value(1.2)}), listed({add(a2_61145, Value(0.7)), Value(2.1)})})}), get(P14_61142, NM(205), SITE(90314)), Value(1.0)}; invoke(t134618, NM(213), SITE(90315), t134619, uint32_t(3)); }); });
(void)({ const Value t134620 = P14_61142; ({ const Value t134621[] = {Value((num(a2_61145) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t134620, NM(212), SITE(90316), t134621, uint32_t(5)); }); });
for (Walk t134622(listed({Value((-0.7)), Value(0.7)})); t134622.next();) { Value b_61146 = t134622.now();
(void)({ const Value t134623 = P14_61142; ({ const Value t134624[] = {add(a2_61145, b_61146), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t134623, NM(215), SITE(90317), t134624, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// saltcamp 64069
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K_61832 = c[0]; Value q2_61833 = c[1]; Value T4_61834 = c[2]; 
Value P14_61835 = f92(K_61832, T4_61834, undefined);
(void)({ const Value t136534[] = {P14_61835, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1915, undefined, t136534, uint32_t(5)); });
(void)({ const Value t136535[] = {P14_61835, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1915, undefined, t136535, uint32_t(5)); });
(void)({ const Value t136536[] = {K_61832, q2_61833, Value(8.0), TX(306), Value(7.0), TX(7515), Value((-1.0))}; call(G.lying2_1911, undefined, t136536, uint32_t(7)); });
if (truthy(({ const Value t136537[] = {K_61832}; call(G.out5_1903, undefined, t136537, uint32_t(1)); }))) {
{
(void)({ const Value t136538[] = {K_61832, q2_61833, Value((-1.2)), made(SHAPE(3), {TX(857), Value(1.0)})}; call(G.one4_1906, undefined, t136538, uint32_t(4)); });
(void)({ const Value t136539[] = {K_61832, q2_61833, Value(3.8), made(SHAPE(204), {TX(614), Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t136539, uint32_t(5)); });
}
}
if (less(get(get(K_61832, NM(154), SITE(91519)), NM(189), SITE(91520)), Value(0.3), 1)) {
(void)({ const Value t136540 = P14_61835; ({ const Value t136541[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_276, Value(0.5)}; invoke(t136540, NM(227), SITE(91521), t136541, uint32_t(5)); }); });
}
return undefined;
}
// icecreamvan 64498
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62087 = c[0]; Value q2_62088 = c[1]; Value T4_62089 = c[2]; 
Value P14_62090 = f92(K_62087, T4_62089, undefined);
(void)({ const Value t137144 = T4_62089; ({ const Value t137145[] = {get(T4_62089, NM(0), SITE(91912)), get(T4_62089, NM(33), SITE(91913)), Value(2.8)}; invoke(t137144, NM(289), SITE(91914), t137145, uint32_t(3)); }); });
(void)({ const Value t137146 = P14_62090; ({ const Value t137147[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t137146, NM(211), SITE(91915), t137147, uint32_t(2)); }); });
(void)({ const Value t137148 = P14_62090; ({ const Value t137149[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t137148, NM(212), SITE(91916), t137149, uint32_t(5)); }); });
(void)({ const Value t137150 = P14_62090; ({ const Value t137151[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t137150, NM(211), SITE(91917), t137151, uint32_t(2)); }); });
(void)({ const Value t137152 = P14_62090; ({ const Value t137153[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t137152, NM(211), SITE(91918), t137153, uint32_t(2)); }); });
(void)({ const Value t137154 = P14_62090; ({ const Value t137155[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_62090, NM(205), SITE(91919)), Value(0.7)}; invoke(t137154, NM(213), SITE(91920), t137155, uint32_t(3)); }); });
(void)({ const Value t137156 = P14_62090; ({ const Value t137157[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t137156, NM(225), SITE(91921), t137157, uint32_t(4)); }); });
(void)({ const Value t137158 = P14_62090; ({ const Value t137159[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t137158, NM(225), SITE(91922), t137159, uint32_t(4)); }); });
(void)({ const Value t137160 = P14_62090; ({ const Value t137161[] = {({ const Value t137162 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t137163[] = {Value(function(w10033, "", 1, {}, 2))}; invoke(t137162, NM(41), SITE(91923), t137163, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t137160, NM(211), SITE(91924), t137161, uint32_t(2)); }); });
(void)({ const Value t137164 = P14_62090; ({ const Value t137165[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t137164, NM(215), SITE(91925), t137165, uint32_t(4)); }); });
for (Walk t137166(listed({Value((-1.8)), Value(1.8)})); t137166.next();) { Value a2_62093 = t137166.now();
(void)({ const Value t137167 = P14_62090; ({ const Value t137168[] = {a2_62093, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t137167, NM(215), SITE(91926), t137168, uint32_t(4)); }); });
}
if (!truthy(({ const Value t137169[] = {K_62087}; call(G.out5_1903, undefined, t137169, uint32_t(1)); }))) {
return undefined;
}
{ double e_62094 = 0.0;
for (; (e_62094 < 4.0); (e_62094 = (e_62094 + 1.0))) {
(void)({ const Value t137171[] = {K_62087, q2_62088, Value(({ double t137174 = ((-4.0) + (e_62094 * 0.75)); (t137174 + (0.3 * num(({ const Value t137172 = T4_62089; ({ const Value t137173[] = {Value((e_62094 + 4.0))}; invoke(t137172, NM(108), SITE(91927), t137173, uint32_t(1)); }); })))); })), made(SHAPE(1625), {Value(((e_62094 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t137175 = T4_62089; ({ const Value t137176[] = {Value((e_62094 + 9.0))}; invoke(t137175, NM(108), SITE(91928), t137176, uint32_t(1)); }); }))))), (truthy(e_62094) ? ({ 0.0; undefined; }) : TX(537)), ({ Value t137177 = listed({TX(946), TX(48), TX(50), TX(460)}); element(t137177, e_62094); })}), Value(e_62094)}; call(G.doer_1908, undefined, t137171, uint32_t(5)); });
} }
return undefined;
}
// oldtractors 65096
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value K_62467 = c[0]; Value q2_62468 = c[1]; Value T4_62469 = c[2]; 
Value g_62470 = ({ const Value t138118[] = {K_62467, Value(110.0), Value(3.4), Value((num(({ const Value t138119 = T4_62469; ({ const Value t138120[] = {Value(1.0)}; invoke(t138119, NM(108), SITE(92507), t138120, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t138118, uint32_t(4)); }); Value d_62471 = ({ const Value t138121 = get(g_62470, NM(96), SITE(92508)); truthy(t138121) ? t138121 : Value(1.0); });
{ double e_62472 = 0.0;
for (; (e_62472 < 4.0); (e_62472 = (e_62472 + 1.0))) {
{
double X_62473 = ({ Value t138124 = ({ Value t138123 = get(q2_62468, NM(64), SITE(92509)); add(t138123, get(g_62470, NM(0), SITE(92510))); }); (num(t138124) - ((num(d_62471) * e_62472) * 5.4)); }); const Value t138127 = listOf(({ const Value t138125 = T4_62469; ({ const Value t138126[] = {Value(X_62473)}; invoke(t138125, NM(6), SITE(92511), t138126, uint32_t(1)); }); })); Value x_62474 = element(t138127, 0.0); Value y_62475 = element(t138127, 1.0);
(void)({ const Value t138128 = G.small3_1921; ({ const Value t138129[] = {K_62467, ({ Obj* t138130 = object(2); copyInto(t138130, q2_62468); t138130->put(NM(92), ({ Value t138131 = get(q2_62468, NM(92), SITE(92512)); add(t138131, Value(e_62472)); })); Value{t138130}; }), ({ Obj* t138132 = object(4); copyInto(t138132, T4_62469); t138132->put(NM(0), x_62474); t138132->put(NM(33), y_62475); t138132->put(NM(108), Value(function(w10103, "r", 0, {d_62471}, 2))); Value{t138132}; })}; invoke(t138128, NM(2890), SITE(92513), t138129, uint32_t(3)); }); });
(void)({ const Value t138133 = get(K_62467, NM(110), SITE(92514)); invoke(t138133, NM(54), SITE(92515), nullptr, uint32_t(0)); });
(void)({ const Value t138134 = get(K_62467, NM(110), SITE(92516)); ({ const Value t138135[] = {Value(0.0), Value(((-0.72) * num(get(T4_62469, NM(200), SITE(92517)))))}; invoke(t138134, NM(165), SITE(92518), t138135, uint32_t(2)); }); });
(void)({ const Value t138136 = K_62467; ({ const Value t138137[] = {Value((X_62473 - (0.72 * num(d_62471)))), get(q2_62468, NM(88), SITE(92519)), ({ Obj* t138138 = object(5); copyInto(t138138, ({ const Value t138139 = K_62467; ({ const Value t138140[] = {({ Value t138141 = get(q2_62468, NM(92), SITE(92520)); add(t138141, Value(e_62472)); })}; invoke(t138139, NM(330), SITE(92521), t138140, uint32_t(1)); }); })); t138138->put(NM(95), TX(857)); t138138->put(NM(96), d_62471); t138138->put(NM(125), Value(2.0)); t138138->put(NM(117), Value(0.96)); Value{t138138}; })}; invoke(t138136, NM(107), SITE(92522), t138137, uint32_t(3)); }); });
(void)({ const Value t138142 = get(K_62467, NM(110), SITE(92523)); invoke(t138142, NM(61), SITE(92524), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// thorn 66553
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63086 = c[0]; 
Value L3_63088 = Value(array()); Value W8_63089 = Value(array()); double n3_63090 = (3.0 + double(i32((num(f10206(1.0, s2_63086)) * 2.0)) | i32(0.0)));
{ double i_63092 = 0.0;
for (; (i_63092 < n3_63090); (i_63092 = (i_63092 + 1.0))) {
{
double a2_63093 = ({ double t139578 = ((i_63092 - ((n3_63090 - 1.0) / 2.0)) * 0.5); (t139578 + (0.3 * (num(f10206((2.0 + i_63092), s2_63086)) - 0.5))); }); double l_63094 = (0.62 + (0.22 * num(f10206((8.0 + i_63092), s2_63086)))); double x_63095 = ((std::sin(a2_63093) * l_63094) * 0.8); double y_63096 = (std::cos(a2_63093) * l_63094);
(void)({ const Value t139579 = W8_63089; ({ const Value t139580[] = {({ const Value t139581[] = {Value(0.0), Value(0.0), Value((x_63095 * 0.5)), Value((y_63096 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_1957, undefined, t139581, uint32_t(6)); }), ({ const Value t139582[] = {Value((x_63095 * 0.5)), Value((y_63096 * 0.62)), Value(x_63095), Value(y_63096), Value(0.015), Value(0.006)}; call(G.stick2_1957, undefined, t139582, uint32_t(6)); })}; invoke(t139579, NM(5), SITE(93371), t139580, uint32_t(2)); }); });
{ double e_63097 = 0.0;
for (; (e_63097 < 2.0); (e_63097 = (e_63097 + 1.0))) {
(void)({ const Value t139584 = L3_63088; ({ const Value t139585[] = {({ const Value t139586[] = {Value(({ double t139588 = ({ double t139587 = (num(s2_63086) * 5.0); (t139587 + (i_63092 * 3.0)); }); (t139588 + e_63097); })), Value((x_63095 + (0.16 * (num(f10206(({ double t139589 = (20.0 + (i_63092 * 2.0)); (t139589 + e_63097); }), s2_63086)) - 0.5)))), Value(((y_63096 + 0.06) + (0.12 * (num(f10206(({ double t139590 = (40.0 + (i_63092 * 2.0)); (t139590 + e_63097); }), s2_63086)) - 0.3)))), Value((0.2 + (0.07 * num(f10206((60.0 + i_63092), s2_63086))))), Value((0.1 + (0.05 * num(f10206((70.0 + i_63092), s2_63086))))), Value(11.0), Value(0.22)}; call(G.lobe_1958, undefined, t139586, uint32_t(7)); })}; invoke(t139584, NM(5), SITE(93372), t139585, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t139591[] = {({ const Value t139592[] = {L3_63088, W8_63089}; call(G.many2_1956, undefined, t139592, uint32_t(2)); }), G.ball_1962}; call(G.far3_1960, undefined, t139591, uint32_t(2)); });
}
// elephants 67043
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value K_63388 = c[0]; Value q2_63389 = c[1]; Value T4_63390 = c[2]; 
Value n3_63391 = ({ const Value t139980[] = {T4_63390, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2000, undefined, t139980, uint32_t(4)); }); Value l_63392 = ({ const Value t139981 = global(NM(136), SITE(93508)); ({ const Value t139982[] = {made(SHAPE(10), {n3_63391}), Value(function(w10285, "", 2, {}, 2))}; invoke(t139981, NM(80), SITE(93509), t139982, uint32_t(2)); }); });
if (less(({ const Value t139983 = T4_63390; ({ const Value t139984[] = {Value(3.0)}; invoke(t139983, NM(108), SITE(93510), t139984, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2534(K_63388, q2_63389, T4_63390, l_63392, n3_63391, 6.2, 1.2, 130.0, made(SHAPE(1657), {Value(function(w10286, "each", 1, {K_63388, l_63392, T4_63390}, 2))}));
} else {
(void)({ double t139985 = (6.0 * num(n3_63391)); f2532(K_63388, q2_63389, T4_63390, l_63392, n3_63391, t139985, made(SHAPE(1658), {Value(1.6), Value(0.0), Value(function(w10287, "each", 1, {K_63388}, 2))})); });
}
if (less(({ const Value t139986 = T4_63390; ({ const Value t139987[] = {Value(5.0)}; invoke(t139986, NM(108), SITE(93511), t139987, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_63397 = 0.0;
for (; (j_63397 < 3.0); (j_63397 = (j_63397 + 1.0))) {
(void)({ const Value t139989 = K_63388; ({ const Value t139990[] = {TX(862), Value(({ double t139991 = (num(get(q2_63389, NM(64), SITE(93512))) - 8.0); (t139991 + (j_63397 * 1.4)); })), Value((num(get(q2_63389, NM(88), SITE(93513))) - 2.0)), made(SHAPE(1659), {Value(1.0), Value(0.7)})}; invoke(t139989, NM(928), SITE(93514), t139990, uint32_t(4)); }); });
} }
}
return undefined;
}
// each 67124
Value w10308(const Call& c) { (void)c;     Value j_63475 = c[0]; 
return made(SHAPE(1667), {Value(!(Jmod(num(j_63475), 3.0) == 0.0))});
}
// function 67734
Value w10393(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_63926 = c.fn->held_()[0]; const Value T4_63919 = c.fn->held_()[1]; const Value i_63918 = c.fn->held_()[2];   
(void)({ const Value t141427 = W8_63926; ({ const Value t141428[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_63919, NM(204), SITE(94421)), Value(0.7)}; invoke(t141427, NM(213), SITE(94422), t141428, uint32_t(3)); }); });
{ double e_63935 = 0.0;
for (; (e_63935 < 5.0); (e_63935 = (e_63935 + 1.0))) {
(void)({ const Value t141430 = W8_63926; ({ const Value t141431[] = {Value(((-1.8) + (e_63935 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t141432 = T4_63919; ({ const Value t141433[] = {({ Value t141435 = G.STRONG_1990; element(t141435, Jmod(num(({ Value t141434 = get(i_63918, NM(86), SITE(94423)); add(t141434, Value((e_63935 * 3.0))); })), 9.0)); })}; invoke(t141432, NM(206), SITE(94424), t141433, uint32_t(1)); }); }), Value(false)}; invoke(t141430, NM(212), SITE(94425), t141431, uint32_t(6)); }); });
} }
return undefined;
}
// windpump 67852
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value K_64002 = c[0]; Value i_64003 = c[1]; Value T4_64004 = c[2]; 
if (!truthy(({ const Value t141690[] = {K_64002, i_64003, Value((-16.0)), Value(16.0)}; call(G.wide2_2020, undefined, t141690, uint32_t(4)); }))) {
return undefined;
}
Value P14_64005 = ({ const Value t141691[] = {K_64002, i_64003, T4_64004}; call(G.at5_2019, undefined, t141691, uint32_t(3)); });
(void)({ const Value t141692[] = {K_64002, P14_64005, get(T4_64004, NM(206), SITE(94618)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t141693 = T4_64004; ({ const Value t141694[] = {Value(1.0)}; invoke(t141693, NM(108), SITE(94619), t141694, uint32_t(1)); }); })))))}; call(G.pumpWheel_2022, undefined, t141692, uint32_t(5)); });
(void)({ const Value t141695[] = {K_64002, P14_64005, get(T4_64004, NM(206), SITE(94620)), Value(2.4), Value(7.0)}; call(G.dam_2023, undefined, t141695, uint32_t(5)); });
(void)({ const Value t141696 = P14_64005; ({ const Value t141697[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_64004, NM(204), SITE(94621)), Value(1.4)}; invoke(t141696, NM(213), SITE(94622), t141697, uint32_t(3)); }); });
(void)({ const Value t141698 = P14_64005; ({ const Value t141699[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t141700 = T4_64004; ({ const Value t141701[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t141700, NM(206), SITE(94623), t141701, uint32_t(1)); }); })}; invoke(t141698, NM(212), SITE(94624), t141699, uint32_t(5)); }); });
Value k_64006 = (equal(get(get(K_64002, NM(102), SITE(94625)), NM(355), SITE(94626)), TX(7718)) ? TX(1226) : TX(1147));
(void)({ const Value t141702[] = {K_64002, ({ const Value t141703[] = {K_64002, get(i_64003, NM(86), SITE(94627)), Value((-2.0))}; call(G.day10_1982, undefined, t141703, uint32_t(3)); }), Value(function(w10412, "", 0, {K_64002, k_64006, i_64003}, 2))}; call(G.show_1984, undefined, t141702, uint32_t(3)); });
(void)({ Value t141704 = add(get(i_64003, NM(64), SITE(94628)), Value(12.0)); Value t141705 = get(i_64003, NM(88), SITE(94629)); Value t141706 = get(i_64003, NM(86), SITE(94630)); f2531(K_64002, TX(2022), t141704, t141705, Value(5.0), t141706, get(T4_64004, NM(206), SITE(94631)), undefined, undefined); });
return undefined;
}
// sheepfold 67918
Value w10418(const Call& c) { Globals& G = *now_; (void)c;     Value K_64041 = c[0]; Value i_64042 = c[1]; Value T4_64043 = c[2]; 
if (!truthy(({ const Value t141845[] = {K_64041, i_64042, Value((-18.0)), Value(18.0)}; call(G.wide2_2020, undefined, t141845, uint32_t(4)); }))) {
return undefined;
}
Value P14_64044 = ({ const Value t141846[] = {K_64041, i_64042, T4_64043}; call(G.at5_2019, undefined, t141846, uint32_t(3)); }); Value s2_64045 = ({ const Value t141847 = T4_64043; ({ const Value t141848[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t141847, NM(206), SITE(94715), t141848, uint32_t(1)); }); });
(void)({ const Value t141849 = K_64041; ({ const Value t141850[] = {made(SHAPE(1698), {get(i_64042, NM(64), SITE(94716)), add(get(i_64042, NM(88), SITE(94717)), Value(1.0)), get(i_64042, NM(86), SITE(94718)), get(T4_64043, NM(108), SITE(94719)), TX(1226)}), TX(1226), made(SHAPE(1212), {Value(9.0), Value(16.0)})}; invoke(t141849, NM(1430), SITE(94720), t141850, uint32_t(3)); }); });
Value l_64046 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_64047 = 0.0;
for (; (e_64047 <= 22.0); (e_64047 = (e_64047 + 1.0))) {
(void)({ const Value t141852 = l_64046; ({ const Value t141853[] = {listed({Value(((-11.0) + e_64047)), Value((0.95 + (0.14 * num(({ const Value t141854[] = {get(i_64042, NM(86), SITE(94721)), Value(e_64047)}; call(G.hash_29, undefined, t141854, uint32_t(2)); })))))})}; invoke(t141852, NM(5), SITE(94722), t141853, uint32_t(1)); }); });
} }
(void)({ const Value t141855 = l_64046; ({ const Value t141856[] = {listed({Value(11.0), Value(0.0)})}; invoke(t141855, NM(5), SITE(94723), t141856, uint32_t(1)); }); });
(void)({ const Value t141857 = P14_64044; ({ const Value t141858[] = {l_64046, s2_64045}; invoke(t141857, NM(211), SITE(94724), t141858, uint32_t(2)); }); });
(void)({ const Value t141859 = P14_64044; ({ const Value t141860[] = {({ Arr* t141861 = array(2); t141861->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t141861, ({ const Value t141862 = global(NM(136), SITE(94725)); ({ const Value t141863[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w10419, "", 2, {}, 2))}; invoke(t141862, NM(80), SITE(94726), t141863, uint32_t(2)); }); })); Value{t141861}; }), ({ const Value t141864[] = {K_64041}; call(G.SKIRT_2016, undefined, t141864, uint32_t(1)); }), Value(0.7)}; invoke(t141859, NM(213), SITE(94727), t141860, uint32_t(3)); }); });
(void)({ const Value t141865[] = {K_64041, P14_64044, get(T4_64043, NM(206), SITE(94728)), get(i_64042, NM(86), SITE(94729)), made(SHAPE(1699), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5905, undefined, t141865, uint32_t(5)); });
(void)({ const Value t141866 = K_64041; ({ const Value t141867[] = {Value((num(get(i_64042, NM(64), SITE(94730))) - 13.0)), get(i_64042, NM(88), SITE(94731)), ({ Obj* t141868 = object(4); copyInto(t141868, ({ const Value t141869 = K_64041; ({ const Value t141870[] = {Value(Jmod(num(get(i_64042, NM(86), SITE(94732))), 47.0))}; invoke(t141869, NM(330), SITE(94733), t141870, uint32_t(1)); }); })); t141868->put(NM(125), Value(2.0)); t141868->put(NM(126), TX(7724)); t141868->put(NM(10), TX(925)); Value{t141868}; })}; invoke(t141866, NM(107), SITE(94734), t141867, uint32_t(3)); }); });
(void)({ const Value t141871 = K_64041; ({ const Value t141872[] = {TX(503), Value((num(get(i_64042, NM(64), SITE(94735))) - 15.0)), get(i_64042, NM(88), SITE(94736)), made(SHAPE(1593), {Value(1.0), TX(7696), Value((num(get(K_64041, NM(105), SITE(94737))) * 5.0))})}; invoke(t141871, NM(928), SITE(94738), t141872, uint32_t(4)); }); });
return undefined;
}
// bathing 67998
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value K_64096 = c[0]; Value i_64097 = c[1]; Value T4_64098 = c[2]; 
if (!truthy(({ const Value t142041[] = {K_64096, i_64097, Value((-20.0)), Value(20.0)}; call(G.wide2_2020, undefined, t142041, uint32_t(4)); }))) {
return undefined;
}
Value y_64099 = ({ const Value t142042 = K_64096; ({ const Value t142043[] = {Value(G.RIVER2_2028), get(i_64097, NM(88), SITE(94868))}; invoke(t142042, NM(269), SITE(94869), t142043, uint32_t(2)); }); }); Value P14_64100 = ({ const Value t142044[] = {K_64096, get(T4_64098, NM(90), SITE(94870)), y_64099, get(T4_64098, NM(200), SITE(94871)), get(T4_64098, NM(204), SITE(94872))}; call(G.pen4_1731, undefined, t142044, uint32_t(5)); });
Value lit6_64101 = ({ const Value t142045[] = {K_64096, get(i_64097, NM(86), SITE(94873)), Value((-1.0))}; call(G.day10_1982, undefined, t142045, uint32_t(3)); });
(void)({ const Value t142046[] = {K_64096, Value((1.0 - num(lit6_64101))), Value(function(w10427, "", 0, {K_64096, i_64097, T4_64098}, 2))}; call(G.show_1984, undefined, t142046, uint32_t(3)); });
(void)({ const Value t142047[] = {K_64096, lit6_64101, Value(function(w10428, "", 0, {i_64097, K_64096, y_64099, T4_64098, P14_64100}, 2))}; call(G.show_1984, undefined, t142047, uint32_t(3)); });
return undefined;
}
// lit6 68789
Value f10470(Value q2_64377, Value K_64362, Value T4_64365, Value L3_64373) { 
return ({ const Value t142974 = K_64362; ({ const Value t142975[] = {({ const Value t142976 = K_64362; ({ const Value t142977[] = {({ const Value t142978 = T4_64365; ({ const Value t142979[] = {q2_64377}; invoke(t142978, NM(614), SITE(95488), t142979, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_64373, NM(189), SITE(95489)))))}; invoke(t142976, NM(199), SITE(95490), t142977, uint32_t(3)); }); })}; invoke(t142974, NM(198), SITE(95491), t142975, uint32_t(1)); }); });
}
// buyers 69025
Value w10504(const Call& c) { (void)c;     Value S37_64489 = c[0]; Value l_64490 = c[1]; 
return ({ const Value t143208 = S37_64489; ({ const Value t143209[] = {Value(function(w10505, "", 0, {l_64490, S37_64489}, 2))}; invoke(t143208, NM(1016), SITE(95645), t143209, uint32_t(1)); }); });
}
// function 69179
Value w10531(const Call& c) { (void)c;     Value v_64572 = c[0]; 
return Value((num(v_64572) * 0.8));
}
// function 69193
Value w10534(const Call& c) { (void)c;   const Value P14_64574 = c.fn->held_()[0]; const Value mat5_64575 = c.fn->held_()[1]; const Value S37_64573 = c.fn->held_()[2];   
{ double k_64577 = 0.0;
for (; (k_64577 < 2.0); (k_64577 = (k_64577 + 1.0))) {
{ double e_64578 = 0.0;
for (; (e_64578 < 9.0); (e_64578 = (e_64578 + 1.0))) {
{
double x_64579 = ({ double t143501 = ((-1.75) + (e_64578 * 0.43)); (t143501 + (k_64577 * 0.06)); }); double y_64580 = (0.08 + (k_64577 * 0.22));
(void)({ const Value t143502 = P14_64574; ({ const Value t143503[] = {listed({listed({Value((x_64579 - 0.15)), Value(y_64580)}), listed({Value((x_64579 - 0.15)), Value((y_64580 + 0.13))}), listed({Value(x_64579), Value((y_64580 + 0.1))}), listed({Value((x_64579 + 0.16)), Value((y_64580 + 0.05))}), listed({Value((x_64579 + 0.16)), Value(y_64580)})}), ({ const Value t143504[] = {({ Value t143507 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t143507, Jmod(double(i32(num(({ double t143506 = ({ double t143505 = (e_64578 * 2.0); (t143505 + k_64577); }); add(Value(t143506), get(S37_64573, NM(92), SITE(95824))); }))) & i32(31.0)), 5.0)); })}; call(mat5_64575, undefined, t143504, uint32_t(1)); }), Value(false)}; invoke(t143502, NM(211), SITE(95825), t143503, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// pagoda 70610
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65079 = c[0]; Value i_65080 = c[1]; Value T4_65081 = c[2]; 
const Value t144628 = T4_65081; needObject(t144628); Value r_65082 = get(t144628, NM(108), SITE(96456)); double n3_65083 = (less(({ const Value t144629[] = {Value(1.0)}; call(r_65082, undefined, t144629, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_65084 = ({ Value t144631 = get(T4_65081, NM(200), SITE(96457)); (num(t144631) * (1.0 + (0.4 * num(({ const Value t144630[] = {Value(2.0)}; call(r_65082, undefined, t144630, uint32_t(1)); }))))); }); Value P14_65085 = ({ const Value t144632[] = {K_65079, get(T4_65081, NM(90), SITE(96458)), add(get(T4_65081, NM(33), SITE(96459)), Value(1.0)), Value(m3_65084), get(T4_65081, NM(204), SITE(96460))}; call(G.pen5_2079, undefined, t144632, uint32_t(5)); }); Value wall4_65086 = ({ const Value t144633 = T4_65081; ({ const Value t144634[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t144633, NM(206), SITE(96461), t144634, uint32_t(1)); }); }); Value roof4_65087 = ({ const Value t144635 = T4_65081; ({ const Value t144636[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t144635, NM(206), SITE(96462), t144636, uint32_t(1)); }); }); Value red_65088 = ({ const Value t144637 = T4_65081; ({ const Value t144638[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t144637, NM(206), SITE(96463), t144638, uint32_t(1)); }); }); const Value t144639 = K_65079; needObject(t144639); Value c2_65089 = get(t144639, NM(110), SITE(96464));
(void)({ const double t144640 = 0.9; set(c2_65089, NM(144), Value(t144640), SITE(96465)); t144640; });
(void)({ const Value t144641 = P14_65085; ({ const Value t144642[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t144643 = T4_65081; ({ const Value t144644[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t144643, NM(206), SITE(96466), t144644, uint32_t(1)); }); })}; invoke(t144641, NM(212), SITE(96467), t144642, uint32_t(5)); }); });
for (Walk t144645(listed({Value((-1.0)), Value(1.0)})); t144645.next();) { Value d_65092 = t144645.now();
{
(void)({ const Value t144646 = P14_65085; ({ const Value t144647[] = {Value(((num(d_65092) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_65086}; invoke(t144646, NM(212), SITE(96468), t144647, uint32_t(5)); }); });
(void)({ const Value t144648 = P14_65085; ({ const Value t144649[] = {listed({listed({Value(((num(d_65092) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_65092) * 15.0) - 5.0)), Value(3.1), Value(((num(d_65092) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_65092) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_65092) * 15.0) + 5.0)), Value(3.1), Value(((num(d_65092) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_65092) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_65092) * 15.0) - 5.4)), Value(2.7)})}), roof4_65087}; invoke(t144648, NM(461), SITE(96469), t144649, uint32_t(2)); }); });
}
}
Box* y_65090 = box(Value(1.2)); Box* w_65091 = box(Value(5.4));
{ double e_65093 = 0.0;
for (; (e_65093 < n3_65083); (e_65093 = (e_65093 + 1.0))) {
{
double h4_65094 = (3.0 - (e_65093 * 0.16));
(void)({ const Value t144651 = P14_65085; ({ const Value t144652[] = {Value((-num(w_65091->v))), y_65090->v, Value((num(w_65091->v) * 2.0)), Value(h4_65094), wall4_65086}; invoke(t144651, NM(212), SITE(96470), t144652, uint32_t(5)); }); });
(void)({ const Value t144653 = P14_65085; ({ const Value t144654[] = {Value(((-num(w_65091->v)) * 0.32)), add(y_65090->v, Value(0.2)), Value((num(w_65091->v) * 0.64)), Value((h4_65094 * 0.72)), ({ const Value t144655[] = {K_65079, ({ const Value t144656[] = {Value((20.0 + e_65093))}; call(r_65082, undefined, t144656, uint32_t(1)); }), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t144655, uint32_t(3)); })}; invoke(t144653, NM(212), SITE(96471), t144654, uint32_t(5)); }); });
if ((m3_65084 > 2.0)) {
(void)({ const Value t144657 = P14_65085; ({ const Value t144658[] = {({ const Value t144659 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t144660[] = {Value(function(w10642, "", 1, {Value(reinterpret_cast<uint64_t>(w_65091), 0), Value(reinterpret_cast<uint64_t>(y_65090), 0), Value(h4_65094)}, 2))}; invoke(t144659, NM(41), SITE(96472), t144660, uint32_t(1)); }); }), red_65088, Value(Jmax(1.0, (0.2 * m3_65084)))}; invoke(t144657, NM(213), SITE(96473), t144658, uint32_t(3)); }); });
}
(void)({ const Value t144661 = P14_65085; ({ const Value t144662[] = {listed({listed({Value(((-num(w_65091->v)) - 2.2)), add(add(y_65090->v, Value(h4_65094)), Value(0.9))}), listed({Value(((-num(w_65091->v)) - 0.6)), add(add(y_65090->v, Value(h4_65094)), Value(0.1)), Value(((-num(w_65091->v)) + 0.5)), add(add(y_65090->v, Value(h4_65094)), Value(1.5))}), listed({Value((num(w_65091->v) - 0.5)), add(add(y_65090->v, Value(h4_65094)), Value(1.5))}), listed({add(w_65091->v, Value(0.6)), add(add(y_65090->v, Value(h4_65094)), Value(0.1)), add(w_65091->v, Value(2.2)), add(add(y_65090->v, Value(h4_65094)), Value(0.9))}), listed({add(w_65091->v, Value(0.8)), Value((num(add(y_65090->v, Value(h4_65094))) - 0.3))}), listed({Value(((-num(w_65091->v)) - 0.8)), Value((num(add(y_65090->v, Value(h4_65094))) - 0.3))})}), roof4_65087}; invoke(t144661, NM(461), SITE(96474), t144662, uint32_t(2)); }); });
(void)(y_65090->v = add(y_65090->v, Value((h4_65094 + 1.3))));
(void)(w_65091->v = Value((num(w_65091->v) * 0.84)));
}
} }
(void)({ const Value t144663 = P14_65085; ({ const Value t144664[] = {listed({listed({listed({Value(0.0), y_65090->v}), listed({Value(0.0), add(y_65090->v, Value(4.0))})})}), ({ const Value t144665 = T4_65081; ({ const Value t144666[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t144665, NM(206), SITE(96475), t144666, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_65084)))}; invoke(t144663, NM(213), SITE(96476), t144664, uint32_t(3)); }); });
(void)({ const Value t144667 = P14_65085; ({ const Value t144668[] = {Value(0.0), add(y_65090->v, Value(1.4)), Value(0.5), ({ const Value t144669 = T4_65081; ({ const Value t144670[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t144669, NM(206), SITE(96477), t144670, uint32_t(1)); }); })}; invoke(t144667, NM(215), SITE(96478), t144668, uint32_t(4)); }); });
if (less(get(get(K_65079, NM(154), SITE(96479)), NM(189), SITE(96480)), Value(0.01), 1)) {
{
(void)({ const Value t144671[] = {K_65079, ({ const Value t144672 = P14_65085; ({ const Value t144673[] = {Value(0.0)}; invoke(t144672, NM(90), SITE(96481), t144673, uint32_t(1)); }); }), ({ const Value t144674 = P14_65085; ({ const Value t144675[] = {Value((num(y_65090->v) * 0.5))}; invoke(t144674, NM(207), SITE(96482), t144675, uint32_t(1)); }); }), Value(((num(y_65090->v) * 0.6) * m3_65084)), G.WARM11_2070, Value((0.14 * num(get(get(K_65079, NM(154), SITE(96483)), NM(189), SITE(96484)))))}; call(G.glow2_2080, undefined, t144671, uint32_t(6)); });
}
}
return undefined;
}
// berghouse 75017
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67494 = c[0]; Value i_67495 = c[1]; Value T4_67496 = c[2]; 
Value P14_67497 = ({ const Value t151809[] = {K_67494, T4_67496, ({ const Value t151810[] = {T4_67496}; call(G.flip_2190, undefined, t151810, uint32_t(1)); })}; call(G.P02_2187, undefined, t151809, uint32_t(3)); }); const Value t151811 = T4_67496; needObject(t151811); Value r_67498 = get(t151811, NM(108), SITE(100920)); Value st4_67499 = ({ const Value t151812 = T4_67496; ({ const Value t151813[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t151812, NM(206), SITE(100921), t151813, uint32_t(1)); }); }); Value roof4_67500 = ({ const Value t151814 = T4_67496; ({ const Value t151815[] = {({ Value t151817 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t151817, double(i32((num(({ const Value t151816[] = {Value(2.0)}; call(r_67498, undefined, t151816, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t151814, NM(206), SITE(100922), t151815, uint32_t(1)); }); });
(void)({ const Value t151818 = P14_67497; ({ const Value t151819[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_67499}; invoke(t151818, NM(212), SITE(100923), t151819, uint32_t(5)); }); });
(void)({ const Value t151820 = P14_67497; ({ const Value t151821[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_67500}; invoke(t151820, NM(211), SITE(100924), t151821, uint32_t(2)); }); });
for (Walk t151822(listed({Value((-7.5)), Value(7.5)})); t151822.next();) { Value a2_67501 = t151822.now();
{
(void)({ const Value t151823 = P14_67497; ({ const Value t151824[] = {listed({listed({Value((num(a2_67501) - 3.0)), Value(0.0)}), listed({Value((num(a2_67501) - 3.0)), Value(3.6)}), listed({a2_67501, Value(6.6)}), listed({add(a2_67501, Value(3.0)), Value(3.6)}), listed({add(a2_67501, Value(3.0)), Value(0.0)})}), st4_67499}; invoke(t151823, NM(211), SITE(100925), t151824, uint32_t(2)); }); });
(void)({ const Value t151825 = P14_67497; ({ const Value t151826[] = {listed({listed({listed({Value((num(a2_67501) - 3.5)), Value(3.2)}), listed({a2_67501, Value(6.9)}), listed({add(a2_67501, Value(3.5)), Value(3.2)})})}), roof4_67500, Value(Jmax(1.4, (0.4 * num(get(T4_67496, NM(200), SITE(100926))))))}; invoke(t151825, NM(213), SITE(100927), t151826, uint32_t(3)); }); });
(void)({ const Value t151827 = P14_67497; ({ const Value t151828[] = {Value((num(a2_67501) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t151829[] = {K_67494, ({ const Value t151830[] = {add(a2_67501, Value(20.0))}; call(r_67498, undefined, t151830, uint32_t(1)); })}; call(G.pane3_2078, undefined, t151829, uint32_t(2)); })}; invoke(t151827, NM(212), SITE(100928), t151828, uint32_t(5)); }); });
}
}
(void)({ const Value t151831 = P14_67497; ({ const Value t151832[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_67500}; invoke(t151831, NM(211), SITE(100929), t151832, uint32_t(2)); }); });
(void)({ const Value t151833 = P14_67497; ({ const Value t151834[] = {({ const Value t151835 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t151836[] = {Value(function(w10943, "", 1, {}, 2))}; invoke(t151835, NM(41), SITE(100930), t151836, uint32_t(1)); }); }), ({ const Value t151837 = T4_67496; ({ const Value t151838[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t151837, NM(206), SITE(100931), t151838, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_67496, NM(200), SITE(100932))))))}; invoke(t151833, NM(213), SITE(100933), t151834, uint32_t(3)); }); });
(void)({ const Value t151839 = P14_67497; ({ const Value t151840[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t151841 = T4_67496; ({ const Value t151842[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t151841, NM(206), SITE(100934), t151842, uint32_t(1)); }); })}; invoke(t151839, NM(212), SITE(100935), t151840, uint32_t(5)); }); });
(void)({ const Value t151843 = P14_67497; ({ const Value t151844[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t151845[] = {K_67494, ({ const Value t151846[] = {Value(5.0)}; call(r_67498, undefined, t151846, uint32_t(1)); })}; call(G.pane3_2078, undefined, t151845, uint32_t(2)); })}; invoke(t151843, NM(212), SITE(100936), t151844, uint32_t(5)); }); });
(void)({ const Value t151847 = P14_67497; ({ const Value t151848[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_67499}; invoke(t151847, NM(212), SITE(100937), t151848, uint32_t(5)); }); });
(void)({ const Value t151849[] = {K_67494, P14_67497, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1995, undefined, t151849, uint32_t(6)); });
for (Walk t151850(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t151850.next();) { Value a2_67503 = t151850.now();
(void)({ Value t151853 = ({ Value t151851 = get(i_67495, NM(64), SITE(100938)); add(t151851, Value((num(get(P14_67497, NM(96), SITE(100939))) * num(a2_67503)))); }); Value t151854 = add(get(i_67495, NM(88), SITE(100940)), Value(1.0)); double t151855 = (12.0 + (3.0 * num(({ const Value t151852[] = {add(a2_67503, Value(60.0))}; call(r_67498, undefined, t151852, uint32_t(1)); })))); double t151856 = double(i32(num(a2_67503)) & i32(7.0)); f2531(K_67494, TX(7723), t151853, t151854, Value(t151855), Value(t151856), get(T4_67496, NM(206), SITE(100941)), undefined, undefined); });
}
if (less(get(get(K_67494, NM(154), SITE(100942)), NM(189), SITE(100943)), Value(0.01), 1)) {
(void)({ const Value t151857[] = {K_67494, P14_67497, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2183, Value(1.0), Value(3.4)}; call(G.lampRow_2129, undefined, t151857, uint32_t(6)); });
}
return undefined;
}
// helmets 76814
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67973 = c[0]; 
const Value t152880 = S37_67973; needObject(t152880); Value P14_67974 = get(t152880, NM(614), SITE(101560)); Value mat5_67975 = get(t152880, NM(206), SITE(101561));
(void)({ const Value t152881 = P14_67974; ({ const Value t152882[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t152883[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_67975, undefined, t152883, uint32_t(1)); }), get(S37_67973, NM(794), SITE(101562))}; invoke(t152881, NM(213), SITE(101563), t152882, uint32_t(3)); }); });
{ double k_67976 = 0.0;
for (; (k_67976 < 3.0); (k_67976 = (k_67976 + 1.0))) {
(void)({ const Value t152885 = P14_67974; ({ const Value t152886[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_67976 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_67976 * 0.6)))})})}), ({ const Value t152887[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_67975, undefined, t152887, uint32_t(1)); }), get(S37_67973, NM(794), SITE(101564))}; invoke(t152885, NM(213), SITE(101565), t152886, uint32_t(3)); }); });
} }
(void)({ const Value t152888 = S37_67973; ({ const Value t152889[] = {Value(function(w11074, "", 0, {S37_67973, P14_67974, mat5_67975}, 2))}; invoke(t152888, NM(1016), SITE(101566), t152889, uint32_t(1)); }); });
(void)({ const Value t152890[] = {S37_67973, Value(2.5)}; call(G.seller2_2255, undefined, t152890, uint32_t(2)); });
(void)({ const Value t152891[] = {S37_67973, listed({Value(0.4)})}; call(G.buyers2_2256, undefined, t152891, uint32_t(2)); });
if (less(({ const Value t152892 = S37_67973; ({ const Value t152893[] = {Value(3.0)}; invoke(t152892, NM(108), SITE(101567), t152893, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152894[] = {S37_67973, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5926, undefined, t152894, uint32_t(5)); });
}
return undefined;
}
// mailbox 79792
Value w11315(const Call& c) { Globals& G = *now_; (void)c;     Value K_69341 = c[0]; Value q2_69342 = c[1]; Value T4_69343 = c[2]; 
Value P14_69344 = ({ const Value t156646[] = {K_69341, T4_69343}; call(G.small5_2317, undefined, t156646, uint32_t(2)); }); Value f3_69345 = get(T4_69343, NM(143), SITE(103790)); double k_69346 = (truthy(({ const Value t156653 = get(({ Value t156651 = get(K_69341, NM(351), SITE(103793)); element(t156651, get(K_69341, NM(352), SITE(103794))); }), NM(439), SITE(103795)); truthy(t156653) ? t156653 : get(({ Value t156652 = get(K_69341, NM(351), SITE(103796)); element(t156652, get(K_69341, NM(352), SITE(103797))); }), NM(2911), SITE(103798)); })) ? double(i32((num(({ const Value t156647 = T4_69343; ({ const Value t156648[] = {Value(1.0)}; invoke(t156647, NM(108), SITE(103791), t156648, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t156649 = T4_69343; ({ const Value t156650[] = {Value(1.0)}; invoke(t156649, NM(108), SITE(103792), t156650, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t156654 = P14_69344; ({ const Value t156655[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t156656[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_69345, undefined, t156656, uint32_t(1)); }), Value(1.8)}; invoke(t156654, NM(213), SITE(103799), t156655, uint32_t(3)); }); });
if ((k_69346 == 0.0)) {
{
Value g_69347 = ({ const Value t156657[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_69345, undefined, t156657, uint32_t(1)); });
(void)({ const Value t156658 = P14_69344; ({ const Value t156659[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_69347}; invoke(t156658, NM(211), SITE(103800), t156659, uint32_t(2)); }); });
(void)({ const Value t156660 = P14_69344; ({ const Value t156661[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_69347}; invoke(t156660, NM(461), SITE(103801), t156661, uint32_t(2)); }); });
(void)({ const Value t156662 = P14_69344; ({ const Value t156663[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t156664 = K_69341; ({ const Value t156665[] = {G.BLACK14_2307}; invoke(t156664, NM(198), SITE(103802), t156665, uint32_t(1)); }); }), Value(false)}; invoke(t156662, NM(215), SITE(103803), t156663, uint32_t(5)); }); });
}
} else {
if ((k_69346 == 1.0)) {
{
(void)({ const Value t156666 = P14_69344; ({ const Value t156667[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t156668[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_69345, undefined, t156668, uint32_t(1)); })}; invoke(t156666, NM(215), SITE(103804), t156667, uint32_t(4)); }); });
(void)({ const Value t156669 = P14_69344; ({ const Value t156670[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t156671[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_69345, undefined, t156671, uint32_t(1)); })}; invoke(t156669, NM(211), SITE(103805), t156670, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156672 = P14_69344; ({ const Value t156673[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t156674[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_69345, undefined, t156674, uint32_t(1)); })}; invoke(t156672, NM(461), SITE(103806), t156673, uint32_t(2)); }); });
(void)({ const Value t156675 = P14_69344; ({ const Value t156676[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t156677[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_69345, undefined, t156677, uint32_t(1)); }), Value(false)}; invoke(t156675, NM(212), SITE(103807), t156676, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 81067
Value w11393(const Call& c) { (void)c;   const Value a2_69760 = c.fn->held_()[0]; const Value b_69761 = c.fn->held_()[1]; const Value n3_69762 = c.fn->held_()[2]; const Value y02_69763 = c.fn->held_()[3]; const Value y12_69764 = c.fn->held_()[4];  Value __69765 = c[0]; Value e_69766 = c[1]; 
return listed({listed({add(a2_69760, Value((((num(b_69761) - num(a2_69760)) * num(e_69766)) / num(n3_69762)))), y02_69763}), listed({add(a2_69760, Value((((num(b_69761) - num(a2_69760)) * num(e_69766)) / num(n3_69762)))), y12_69764})});
}
// function 81308
Value w11415(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69924 = c.fn->held_()[0]; const Value P14_69927 = c.fn->held_()[1];  Value l_69935 = c[0]; Value e_69936 = c[1]; 
return ({ const Value t158290[] = {K_69924, P14_69927, l_69935, Value(0.0), Value((17.6 - (num(e_69936) * 1.9))), Value(1.6), get(G.NEON3_2074, NM(788), SITE(104802))}; call(G.neonText2_2082, undefined, t158290, uint32_t(7)); });
}
// function 81937
Value w11474(const Call& c) { (void)c;     Value __70391 = c[0]; Value e_70392 = c[1]; 
return listed({add(Value(20.0), e_70392), Value((3.3 + (truthy(double(i32(num(e_70392)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// on 84269
Value w11687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_71233 = c[0]; Value t161805 = c[1]; if (t161805.undef()) t161805 = Value(1.0); Value a2_71234 = t161805; Value t161806 = c[2]; if (t161806.undef()) t161806 = Value(0.3); Value idle5_71235 = t161806; 
return ({ const Value t161807[] = {(truthy(get(self, NM(97), SITE(106800))) ? v_71233 : ({ const Value t161808[] = {G.GLASS4_2529, v_71233, idle5_71235}; call(G.mixc2_2519, undefined, t161808, uint32_t(3)); })), a2_71234}; call(G.css2_2518, undefined, t161807, uint32_t(2)); });
}
// ink 84273
Value w11688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t161809 = c[0]; if (t161809.undef()) t161809 = Value(0.34); Value a2_71236 = t161809; 
(void)({ Value t161812 = get(self, NM(110), SITE(106802)); ({ const Value t161811 = ({ const Value t161810[] = {(truthy(get(self, NM(97), SITE(106801))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_71236}; call(G.css2_2518, undefined, t161810, uint32_t(2)); }); set(t161812, NM(140), t161811, SITE(106803)); t161811; }); });
(void)({ Value t161814 = get(self, NM(110), SITE(106805)); ({ const double t161813 = (0.8 * num(get(self, NM(1789), SITE(106804)))); set(t161814, NM(144), Value(t161813), SITE(106806)); t161813; }); });
return undefined;
}
// tower 85117
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71780 = c[0]; 
for (Walk t162955(listed({Value((-0.7)), Value(0.7)})); t162955.next();) { Value x_71781 = t162955.now();
(void)({ const Value t162956 = B12_71780; ({ const Value t162957[] = {listed({listed({x_71781, Value(0.0)}), listed({Value((num(x_71781) * 0.8)), Value(7.4)})}), G.WHITE17_2540, Value(0.14)}; invoke(t162956, NM(204), SITE(107290), t162957, uint32_t(3)); }); });
}
{ double y_71782 = 0.4;
for (; (y_71782 < 7.2); (void)(y_71782 = (y_71782 + 0.4))) {
(void)({ const Value t162959 = B12_71780; ({ const Value t162960[] = {listed({listed({Value((-0.7)), Value(y_71782)}), listed({Value(0.7), Value(y_71782)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t162959, NM(204), SITE(107291), t162960, uint32_t(3)); }); });
} }
(void)({ const Value t162961 = B12_71780; ({ const Value t162962[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t162961, NM(212), SITE(107292), t162962, uint32_t(5)); }); });
(void)({ const Value t162963 = B12_71780; ({ const Value t162964[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2540, Value(0.06)}; invoke(t162963, NM(204), SITE(107293), t162964, uint32_t(3)); }); });
(void)({ const Value t162965 = B12_71780; ({ const Value t162966[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2540, Value(0.06)}; invoke(t162965, NM(204), SITE(107294), t162966, uint32_t(3)); }); });
return undefined;
}
// hives 85157
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71819 = c[0]; 
(void)({ const Value t163016 = E2_71819; ({ const Value t163017[] = {TX(8207), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t163016, NM(427), SITE(107330), t163017, uint32_t(5)); }); });
(void)({ const Value t163018 = E2_71819; ({ const Value t163019[] = {Value(1.0), Value(2.7), made(SHAPE(1786), {TX(173), Value((-1.0)), Value(2.0), TX(8208), TX(8208), TX(8208), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t163018, NM(891), SITE(107331), t163019, uint32_t(3)); }); });
(void)({ Value t163023 = get(get(E2_71819, NM(970), SITE(107333)), NM(110), SITE(107334)); ({ const Value t163022 = ({ const Value t163020 = E2_71819; ({ const Value t163021[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t163020, NM(156), SITE(107332), t163021, uint32_t(1)); }); }); set(t163023, NM(49), t163022, SITE(107335)); t163022; }); });
{ double i_71820 = 0.0;
for (; (i_71820 < 9.0); (i_71820 = (i_71820 + 1.0))) {
{
double a2_71821 = ({ double t163027 = ({ Value t163026 = get(E2_71819, NM(104), SITE(107336)); (num(t163026) * num(add(Value(1.2), ({ const Value t163025[] = {Value(i_71820), Value(3.0)}; call(G.hash_29, undefined, t163025, uint32_t(2)); })))); }); (t163027 + (i_71820 * 2.0)); });
(void)({ const Value t163028 = get(get(E2_71819, NM(970), SITE(107337)), NM(110), SITE(107338)); ({ const Value t163029[] = {({ const Value t163030 = get(E2_71819, NM(614), SITE(107339)); ({ const Value t163031[] = {Value((std::sin(a2_71821) * num(add(Value(1.0), ({ const Value t163032[] = {Value(i_71820), Value(4.0)}; call(G.hash_29, undefined, t163032, uint32_t(2)); })))))}; invoke(t163030, NM(90), SITE(107340), t163031, uint32_t(1)); }); }), ({ const Value t163033 = get(E2_71819, NM(614), SITE(107341)); ({ const Value t163034[] = {Value((1.1 + (0.7 * std::sin(((a2_71821 * 1.7) + i_71820)))))}; invoke(t163033, NM(207), SITE(107342), t163034, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t163028, NM(243), SITE(107343), t163029, uint32_t(4)); }); });
}
} }
return undefined;
}
// frisbee 85262
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71864 = c[0]; 
if ((!truthy(get(E2_71864, NM(231), SITE(107448))) || less(get(E2_71864, NM(905), SITE(107449)), Value(0.3), 0))) {
return undefined;
}
double T4_71865 = 3.4; Value b_71866 = ({ const Value t163175[] = {({ Value t163178 = get(E2_71864, NM(104), SITE(107450)); add(t163178, Value((4.0 * num(({ const Value t163176 = E2_71864; ({ const Value t163177[] = {Value(5.0)}; invoke(t163176, NM(108), SITE(107451), t163177, uint32_t(1)); }); }))))); }), Value(T4_71865)}; call(G.flight2_2562, undefined, t163175, uint32_t(2)); }); double l_71867 = double(i32(num(get(b_71866, NM(97), SITE(107452)))) & i32(1.0)); Value u_71868 = (truthy(l_71867) ? Value((1.0 - num(get(b_71866, NM(834), SITE(107453))))) : get(b_71866, NM(834), SITE(107454)));
(void)({ const Value t163179 = E2_71864; ({ const Value t163180[] = {Value(1.0), Value((-4.0)), made(SHAPE(1785), {(truthy(l_71867) ? TX(781) : TX(926)), Value(1.0), Value(0.0)})}; invoke(t163179, NM(891), SITE(107455), t163180, uint32_t(3)); }); });
(void)({ const Value t163181 = E2_71864; ({ const Value t163182[] = {Value(2.0), Value(4.0), made(SHAPE(1785), {(truthy(l_71867) ? TX(926) : TX(781)), Value((-1.0)), Value(0.0)})}; invoke(t163181, NM(891), SITE(107456), t163182, uint32_t(3)); }); });
Value x_71869 = ({ const Value t163183 = get(E2_71864, NM(614), SITE(107457)); ({ const Value t163184[] = {({ const Value t163185[] = {Value((-3.6)), Value(3.6), u_71868}; call(G.mix_26, undefined, t163185, uint32_t(3)); })}; invoke(t163183, NM(90), SITE(107458), t163184, uint32_t(1)); }); }); Value y_71870 = ({ const Value t163186 = get(E2_71864, NM(614), SITE(107459)); ({ const Value t163187[] = {Value((1.3 + (num(get(b_71866, NM(167), SITE(107460))) * 0.34)))}; invoke(t163186, NM(207), SITE(107461), t163187, uint32_t(1)); }); }); Value c2_71871 = get(get(E2_71864, NM(970), SITE(107462)), NM(110), SITE(107463));
(void)({ const Value t163188 = c2_71871; invoke(t163188, NM(141), SITE(107464), nullptr, uint32_t(0)); });
(void)({ const Value t163189 = c2_71871; ({ const Value t163190[] = {x_71869, y_71870, Value((0.2 * num(get(E2_71864, NM(200), SITE(107465))))), Value((0.06 * num(get(E2_71864, NM(200), SITE(107466))))), Value(0.12), Value(0.0), Value(G.TAU45_2538)}; invoke(t163189, NM(142), SITE(107467), t163190, uint32_t(7)); }); });
(void)({ const Value t163193 = ({ const Value t163191 = E2_71864; ({ const Value t163192[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t163191, NM(156), SITE(107468), t163192, uint32_t(1)); }); }); set(c2_71871, NM(49), t163193, SITE(107469)); t163193; });
(void)({ const Value t163194 = c2_71871; invoke(t163194, NM(143), SITE(107470), nullptr, uint32_t(0)); });
return undefined;
}
// function 85457
Value w11827(const Call& c) { (void)c;   const Value e_71951 = c.fn->held_()[0];  Value q2_71953 = c[0]; 
return Value(equal(element(q2_71953, 0.0), e_71951));
}
// mixc 88359
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72347 = c[0]; Value b_72348 = c[1]; Value t_72349 = c[2]; 
return listed({({ const Value t164171[] = {element(a2_72347, 0.0), element(b_72348, 0.0), t_72349}; call(G.mix_26, undefined, t164171, uint32_t(3)); }), ({ const Value t164172[] = {element(a2_72347, 1.0), element(b_72348, 1.0), t_72349}; call(G.mix_26, undefined, t164172, uint32_t(3)); }), ({ const Value t164173[] = {element(a2_72347, 2.0), element(b_72348, 2.0), t_72349}; call(G.mix_26, undefined, t164173, uint32_t(3)); })});
}
// onto3 88360
Value w11955(const Call& c) { (void)c;     Value B12_72351 = c[0]; Value f3_72352 = c[1]; 
const Value t164174 = B12_72351; needObject(t164174); Value c2_72353 = get(t164174, NM(110), SITE(108076));
(void)({ const Value t164175 = c2_72353; invoke(t164175, NM(54), SITE(108077), nullptr, uint32_t(0)); });
(void)({ const Value t164176 = c2_72353; ({ const Value t164177[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t164176, NM(137), SITE(108078), t164177, uint32_t(2)); }); });
{ Finally fin_164178([&] {
(void)({ const Value t164179 = c2_72353; invoke(t164179, NM(61), SITE(108079), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t164180[] = {c2_72353}; call(f3_72352, undefined, t164180, uint32_t(1)); });
}
}
return undefined;
}
// turnOf 91480
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value l_73768 = c[0]; Value s2_73769 = c[1]; 
return element(l_73768, ({ const Value t167598[] = {Value((std::floor(num(s2_73769)) + std::floor((num(s2_73769) / 4.0)))), lengthOf(l_73768, SITE(109986))}; call(G.mod2_2856, undefined, t167598, uint32_t(2)); }));
}
// function 91594
Value w12222(const Call& c) { (void)c;     Value z_73875 = c[0]; 
return Value(double(i32(num(z_73875)) | i32(0.0)));
}
// shoji 92690
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value K_73982 = c[0]; Value P14_73983 = c[1]; Value a2_73984 = c[2]; Value b_73985 = c[3]; Value w_73986 = c[4]; Value h4_73987 = c[5]; Value n3_73988 = c[6]; Value s2_73989 = c[7]; Value wood4_73990 = c[8]; 
Value on13_73991 = ({ const Value t167848[] = {K_73982, ({ const Value t167849[] = {s2_73989, Value(3.0)}; call(G.hash_29, undefined, t167849, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2803, undefined, t167848, uint32_t(3)); });
(void)({ const Value t167850 = P14_73983; ({ const Value t167851[] = {a2_73984, b_73985, w_73986, h4_73987, ({ const Value t167852 = K_73982; ({ const Value t167853[] = {({ const Value t167854 = K_73982; ({ const Value t167855[] = {({ const Value t167856 = get(K_73982, NM(154), SITE(110107)); ({ const Value t167857[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t167856, NM(237), SITE(110108), t167857, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_73991)))}; invoke(t167854, NM(199), SITE(110109), t167855, uint32_t(3)); }); })}; invoke(t167852, NM(198), SITE(110110), t167853, uint32_t(1)); }); })}; invoke(t167850, NM(212), SITE(110111), t167851, uint32_t(5)); }); });
if (less(get(P14_73983, NM(200), SITE(110112)), Value(2.4), 0)) {
return undefined;
}
Value l_73992 = Value(array());
{ double e_73993 = 0.0;
for (; less(Value(e_73993), n3_73988, 2); (e_73993 = (e_73993 + 1.0))) {
(void)({ const Value t167859 = l_73992; ({ const Value t167860[] = {listed({listed({add(a2_73984, Value(((num(w_73986) * e_73993) / num(n3_73988)))), b_73985}), listed({add(a2_73984, Value(((num(w_73986) * e_73993) / num(n3_73988)))), add(b_73985, h4_73987)})})}; invoke(t167859, NM(5), SITE(110113), t167860, uint32_t(1)); }); });
} }
{ double e_73994 = 1.0;
for (; (e_73994 < 3.0); (e_73994 = (e_73994 + 1.0))) {
(void)({ const Value t167862 = l_73992; ({ const Value t167863[] = {listed({listed({a2_73984, add(b_73985, Value(((num(h4_73987) * e_73994) / 3.0)))}), listed({add(a2_73984, w_73986), add(b_73985, Value(((num(h4_73987) * e_73994) / 3.0)))})})}; invoke(t167862, NM(5), SITE(110114), t167863, uint32_t(1)); }); });
} }
(void)({ const Value t167864 = P14_73983; ({ const Value t167865[] = {l_73992, wood4_73990, Value(Jmax(0.7, (0.06 * num(get(P14_73983, NM(200), SITE(110115))))))}; invoke(t167864, NM(213), SITE(110116), t167865, uint32_t(3)); }); });
if (less(on13_73991, Value(0.1), 1)) {
(void)({ const Value t167866[] = {K_73982, P14_73983, a2_73984, b_73985, w_73986, h4_73987, G.WARM21_2783, Value((0.22 * num(on13_73991)))}; call(G.halo4_2807, undefined, t167866, uint32_t(8)); });
}
return undefined;
}
// pole 93020
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value K_74120 = c[0]; Value P14_74121 = c[1]; Value a2_74122 = c[2]; Value h4_74123 = c[3]; Value w_74124 = c[4]; Value hh_74125 = c[5]; Value t_74126 = c[6]; Value q2_74127 = c[7]; Value t168078 = c[8]; if (t168078.undef()) t168078 = Value(object()); Value o_74128 = t168078; 
Value f3_74129 = ({ const Value t168079[] = {K_74120}; call(G.near6_2076, undefined, t168079, uint32_t(1)); });
(void)({ const Value t168080 = P14_74121; ({ const Value t168081[] = {listed({listed({listed({a2_74122, Value(0.0)}), listed({a2_74122, h4_74123})})}), ({ const Value t168082[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_74129, undefined, t168082, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_74121, NM(200), SITE(110216))))))}; invoke(t168080, NM(213), SITE(110217), t168081, uint32_t(3)); }); });
(void)({ const Value t168083[] = {K_74120, P14_74121, Value((num(a2_74122) - (num(w_74124) / 2.0))), h4_74123, w_74124, hh_74125, t_74126, q2_74127, o_74128}; call(G.plate3_2808, undefined, t168083, uint32_t(9)); });
return undefined;
}
// step3 94837
Value w12383(const Call& c) { (void)c;     Value u_74935 = c[0]; 
return Value(((num(u_74935) / 0.72) * M_PI));
}
// kimonos 95315
Value w12438(const Call& c) { Globals& G = *now_; (void)c;     Value K_75293 = c[0]; Value q2_75294 = c[1]; Value T4_75295 = c[2]; 
double n3_75296 = (1.0 + double(i32((num(({ const Value t171445 = T4_75295; ({ const Value t171446[] = {Value(3.0)}; invoke(t171445, NM(108), SITE(112020), t171446, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_75297 = ({ const Value t171447 = G.WHEN_2795; ({ const Value t171448[] = {({ const Value t171449[] = {K_75293}; call(G.dayOf2_2790, undefined, t171449, uint32_t(1)); })}; invoke(t171447, NM(1641), SITE(112021), t171448, uint32_t(1)); }); }); bool still11_75298 = less(({ const Value t171450 = T4_75295; ({ const Value t171451[] = {Value(4.0)}; invoke(t171450, NM(108), SITE(112022), t171451, uint32_t(1)); }); }), Value(0.3), 0); bool par_75299 = ((less(get(get(K_75293, NM(154), SITE(112023)), NM(231), SITE(112024)), Value(0.7), 1) && less(get(get(K_75293, NM(102), SITE(112025)), NM(171), SITE(112026)), Value(0.5), 0)) && less(({ const Value t171452 = T4_75295; ({ const Value t171453[] = {Value(5.0)}; invoke(t171452, NM(108), SITE(112027), t171453, uint32_t(1)); }); }), Value(0.45), 0));
Value one8_75300 = Value(function(w12439, "one8", 4, {K_75293, q2_75294, summer3_75297, Value(par_75299), T4_75295}, 2));
if (still11_75298) {
{ double j_75308 = 0.0;
for (; (j_75308 < n3_75296); (j_75308 = (j_75308 + 1.0))) {
(void)({ Value t171456 = ({ Value t171455 = get(q2_75294, NM(64), SITE(112028)); add(t171455, Value((j_75308 * 0.9))); }); double t171457 = j_75308; f12439(t171456, Value(t171457), Value((truthy(double(i32(j_75308) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_75293, q2_75294, summer3_75297, par_75299, T4_75295); });
} }
} else {
(void)({ const Value t171458[] = {K_75293, q2_75294, T4_75295, Value(n3_75296), Value(44.0), Value(0.75), one8_75300}; call(G.walkers3_2951, undefined, t171458, uint32_t(7)); });
}
return undefined;
}
// cherrypicnic 95544
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value K_75452 = c[0]; Value q2_75453 = c[1]; Value T4_75454 = c[2]; 
Value P14_75455 = ({ const Value t172004[] = {K_75452, T4_75454}; call(G.at7_2947, undefined, t172004, uint32_t(2)); }); Value f3_75456 = ({ const Value t172005[] = {K_75452}; call(G.near6_2076, undefined, t172005, uint32_t(1)); });
(void)({ const Value t172006[] = {K_75452, P14_75455, Value((-1.4)), Value(7.0), TX(2298), ({ const Value t172007[] = {get(q2_75453, NM(92), SITE(112373)), Value(6.0)}; call(G.mod2_2856, undefined, t172007, uint32_t(2)); })}; call(G.grow2_2843, undefined, t172006, uint32_t(6)); });
(void)({ const Value t172008[] = {K_75452, P14_75455, Value(4.6), Value(6.0), TX(2298), ({ const Value t172009[] = {add(get(q2_75453, NM(92), SITE(112374)), Value(1.0)), Value(6.0)}; call(G.mod2_2856, undefined, t172009, uint32_t(2)); })}; call(G.grow2_2843, undefined, t172008, uint32_t(6)); });
(void)({ const Value t172010 = P14_75455; ({ const Value t172011[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t172012[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_75456, undefined, t172012, uint32_t(1)); })}; invoke(t172010, NM(211), SITE(112375), t172011, uint32_t(2)); }); });
{ double e_75457 = 0.0;
for (; (e_75457 < 5.0); (e_75457 = (e_75457 + 1.0))) {
(void)({ const Value t172014[] = {K_75452, Value(({ double t172015 = (num(get(q2_75453, NM(64), SITE(112376))) - 2.5); (t172015 + (e_75457 * 1.25)); })), Value((num(get(q2_75453, NM(88), SITE(112377))) - 0.25)), ({ Obj* t172016 = object(3); copyInto(t172016, ({ const Value t172017 = K_75452; ({ const Value t172018[] = {({ Value t172019 = get(q2_75453, NM(92), SITE(112378)); add(t172019, Value((e_75457 * 13.0))); })}; invoke(t172017, NM(330), SITE(112379), t172018, uint32_t(1)); }); })); t172016->put(NM(95), ({ Value t172022 = listed({TX(620), TX(8215), TX(8215), TX(620), TX(8215)}); element(t172022, ({ const Value t172020[] = {({ double t172021 = e_75457; add(Value(t172021), get(q2_75453, NM(92), SITE(112380))); }), Value(5.0)}; call(G.mod2_2856, undefined, t172020, uint32_t(2)); })); })); t172016->put(NM(96), Value((((e_75457 > 2.0) || (e_75457 == 1.0)) ? (-1.0) : 1.0))); Value{t172016}; })}; call(G.onFloor_2946, undefined, t172014, uint32_t(4)); });
} }
(void)({ const Value t172023 = P14_75455; ({ const Value t172024[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t172025[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_75456, undefined, t172025, uint32_t(1)); })}; invoke(t172023, NM(212), SITE(112381), t172024, uint32_t(5)); }); });
(void)({ const Value t172026 = P14_75455; ({ const Value t172027[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t172028[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_75456, undefined, t172028, uint32_t(1)); })}; invoke(t172026, NM(212), SITE(112382), t172027, uint32_t(5)); }); });
return undefined;
}
// car 99262
Value w12730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76735 = c[0]; Value d_76736 = c[1]; Value c2_76737 = c[2]; Value t174266 = c[3]; if (t174266.undef()) t174266 = Value(0.0); Value kind3_76738 = t174266; 
(void)({ const Value t174267 = self; ({ const Value t174268[] = {X_76735, d_76736}; invoke(t174267, NM(6), SITE(113790), t174268, uint32_t(2)); }); });
Value D9_76739 = add(d_76736, Value(1.75)); double L3_76740 = 4.3; double y_76741 = 0.88; double h4_76742 = 1.42; double a2_76743 = (truthy(kind3_76738) ? 0.15 : 0.75); double b_76744 = (truthy(kind3_76738) ? 2.9 : 3.15);
(void)({ const Value t174269 = self; ({ const Value t174270[] = {X_76735, add(X_76735, Value(L3_76740)), d_76736, D9_76739, Value(0.3), Value(y_76741), c2_76737}; invoke(t174269, NM(212), SITE(113791), t174270, uint32_t(7)); }); });
(void)({ const Value t174271 = self; ({ const Value t174272[] = {listed({listed({add(X_76735, Value(a2_76743)), Value(y_76741), add(d_76736, Value(0.08))}), listed({add(X_76735, Value(b_76744)), Value(y_76741), add(d_76736, Value(0.08))}), listed({Value((num(add(X_76735, Value(b_76744))) - 0.75)), Value(h4_76742), add(d_76736, Value(0.2))}), listed({add(add(X_76735, Value(a2_76743)), Value(0.45)), Value(h4_76742), add(d_76736, Value(0.2))})}), get(G.C2_3138, NM(236), SITE(113792))}; invoke(t174271, NM(625), SITE(113793), t174272, uint32_t(2)); }); });
(void)({ const Value t174273 = self; ({ const Value t174274[] = {add(add(X_76735, Value(a2_76743)), Value(0.45)), Value((num(add(X_76735, Value(b_76744))) - 0.75)), add(d_76736, Value(0.2)), Value((num(D9_76739) - 0.2)), Value(h4_76742), Value(h4_76742), c2_76737}; invoke(t174273, NM(397), SITE(113794), t174274, uint32_t(7)); }); });
(void)({ const Value t174275 = self; ({ const Value t174276[] = {listed({listed({add(X_76735, Value(b_76744)), Value(y_76741), add(d_76736, Value(0.08))}), listed({add(X_76735, Value(b_76744)), Value(y_76741), Value((num(D9_76739) - 0.08))}), listed({Value((num(add(X_76735, Value(b_76744))) - 0.75)), Value(h4_76742), Value((num(D9_76739) - 0.2))}), listed({Value((num(add(X_76735, Value(b_76744))) - 0.75)), Value(h4_76742), add(d_76736, Value(0.2))})}), get(G.C2_3138, NM(236), SITE(113795))}; invoke(t174275, NM(625), SITE(113796), t174276, uint32_t(2)); }); });
(void)({ const Value t174277 = self; ({ const Value t174278[] = {listed({listed({add(X_76735, Value(a2_76743)), Value(y_76741), add(d_76736, Value(0.08))}), listed({add(X_76735, Value(a2_76743)), Value(y_76741), Value((num(D9_76739) - 0.08))}), listed({add(add(X_76735, Value(a2_76743)), Value(0.45)), Value(h4_76742), Value((num(D9_76739) - 0.2))}), listed({add(add(X_76735, Value(a2_76743)), Value(0.45)), Value(h4_76742), add(d_76736, Value(0.2))})}), get(G.C2_3138, NM(236), SITE(113797))}; invoke(t174277, NM(625), SITE(113798), t174278, uint32_t(2)); }); });
(void)({ const Value t174279 = self; ({ const Value t174280[] = {listed({add(X_76735, Value(0.85)), Value((num(add(X_76735, Value(L3_76740))) - 0.85))}), Value((num(d_76736) - 0.03)), Value(0.32)}; invoke(t174279, NM(1415), SITE(113799), t174280, uint32_t(3)); }); });
return undefined;
}
// blk 99953
Value f12798(Value X02_77268, Value X12_77269, double d0_77270, double d1_77271, double y02_77272, double y12_77273, Value c2_77274, Value top2_77275, Value K_77249) { Globals& G = *now_; 
(void)({ const Value t175393 = K_77249; ({ const Value t175394[] = {X02_77268, X12_77269, Value(y02_77272), Value(y12_77273), Value(d0_77270), ({ const Value t175395[] = {c2_77274, Value(0.92)}; call(G.dim5_3137, undefined, t175395, uint32_t(2)); })}; invoke(t175393, NM(317), SITE(114312), t175394, uint32_t(6)); }); });
(void)({ const Value t175396 = K_77249; ({ const Value t175397[] = {X02_77268, Value(d0_77270), Value(d1_77271), Value(y02_77272), Value(y12_77273), ({ const Value t175398[] = {c2_77274, Value(0.74)}; call(G.dim5_3137, undefined, t175398, uint32_t(2)); })}; invoke(t175396, NM(91), SITE(114313), t175397, uint32_t(6)); }); });
if (truthy(top2_77275)) {
(void)({ const Value t175399 = K_77249; ({ const Value t175400[] = {X02_77268, X12_77269, Value(d0_77270), Value(d1_77271), Value(y12_77273), Value(y12_77273), ({ const Value t175401[] = {c2_77274, Value(1.06)}; call(G.dim5_3137, undefined, t175401, uint32_t(2)); })}; invoke(t175399, NM(397), SITE(114314), t175400, uint32_t(7)); }); });
}
return undefined;
}
// function 100008
Value w12810(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value bam_77254 = c.fn->held_()[1];  Value X_77334 = c[0]; Value i_77335 = c[1]; Value h4_77336 = c[2]; 
(void)({ double t175487 = (1.15 + (0.35 * num(call(h4_77336, undefined, nullptr, uint32_t(0))))); f12799(X_77334, 0.2, t175487, (0.1 * (num(({ const Value t175486[] = {Value(1.0)}; call(h4_77336, undefined, t175486, uint32_t(1)); })) - 0.5)), K_77249, bam_77254); });
Value E2_77337 = add(X_77334, Value(2.3));
for (Walk t175488(listed({Value(0.42), Value(0.86)})); t175488.next();) { Value y_77338 = t175488.now();
{
(void)({ const Value t175489 = K_77249; ({ const Value t175490[] = {Value((num(X_77334) - 0.15)), add(y_77338, Value((0.08 * (num(({ const Value t175491[] = {Value(2.0), y_77338}; call(h4_77336, undefined, t175491, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_77337, Value(0.12)), add(y_77338, Value((0.1 * (num(({ const Value t175492[] = {Value(3.0), y_77338}; call(h4_77336, undefined, t175492, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t175493[] = {bam_77254, Value((0.84 + (0.2 * num(({ const Value t175494[] = {Value(4.0), y_77338}; call(h4_77336, undefined, t175494, uint32_t(2)); })))))}; call(G.dim5_3137, undefined, t175493, uint32_t(2)); })}; invoke(t175489, NM(550), SITE(114339), t175490, uint32_t(8)); }); });
}
}
if (less(({ const Value t175495[] = {Value(5.0)}; call(h4_77336, undefined, t175495, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t175496 = K_77249; ({ const Value t175497[] = {X_77334, Value(0.1), Value(0.13), E2_77337, Value(0.82), Value(0.13), Value(0.05), ({ const Value t175498[] = {bam_77254, Value(0.8)}; call(G.dim5_3137, undefined, t175498, uint32_t(2)); })}; invoke(t175496, NM(550), SITE(114340), t175497, uint32_t(8)); }); });
}
for (Walk t175499(listed({Value(0.42), Value(0.86)})); t175499.next();) { Value y_77339 = t175499.now();
(void)({ const Value t175500 = K_77249; ({ const Value t175501[] = {Value((num(X_77334) - 0.06)), add(X_77334, Value(0.07)), Value((num(y_77339) - 0.04)), add(y_77339, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t175500, NM(317), SITE(114341), t175501, uint32_t(6)); }); });
}
if (less(({ const Value t175502[] = {Value(6.0)}; call(h4_77336, undefined, t175502, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t175503 = K_77249; ({ const Value t175504[] = {listed({listed({add(X_77334, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_77334, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_77334, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_77334, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t175505 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t175505, Jmod(num(i_77335), 3.0)); })}; invoke(t175503, NM(625), SITE(114342), t175504, uint32_t(2)); }); });
}
return undefined;
}
// lat 102135
Value w12956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_78070 = c[0]; Value f3_78071 = c[1]; Value z_78072 = c[2]; 
return Value((less(side7_78070, Value(0.0), 0) ? (30.0 - num(z_78072)) : (num(add(get(f3_78071, NM(1651), SITE(115587)), z_78072)) - 35.6)));
}
// leave 102157
Value w12961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_78091 = c[0]; 
for (Walk t177581(({ const Value t177582 = get(out9_78091, NM(2384), SITE(115609)); truthy(t177582) ? t177582 : Value(array()); })); t177581.next();) { Value A3_78092 = t177581.now();
if (!truthy(({ const Value t177583 = A3_78092; const Value t177585 = get(t177583, NM(3013), SITE(115610)); const double t177586 = (num(t177585) - 1.0); set(t177583, NM(3013), Value(t177586), SITE(115611)); t177586; }))) {
{
(void)({ const Value t177587 = A3_78092; invoke(t177587, NM(895), SITE(115612), nullptr, uint32_t(0)); });
(void)({ const Value t177588 = get(self, NM(2384), SITE(115613)); ({ const Value t177589[] = {get(A3_78092, NM(1), SITE(115614))}; invoke(t177588, NM(476), SITE(115615), t177589, uint32_t(1)); }); });
}
}
}
(void)({ const Value t177590 = null; set(out9_78091, NM(2384), t177590, SITE(115616)); t177590; });
return undefined;
}
// function 102298
Value w13016(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_78288 = c.fn->held_()[0]; const Value i_78293 = c.fn->held_()[1]; const Value lats_78279 = c.fn->held_()[2]; const Value l_78277 = c.fn->held_()[3]; const Value h4_78261 = c.fn->held_()[4]; const Value s2_78292 = c.fn->held_()[5]; const Value side7_78287 = c.fn->held_()[6]; const Value base9_78275 = c.fn->held_()[7];  Value v_78294 = c[0]; Value j_78295 = c[1]; 
Value p_78296 = element(R3_78288, i_78293); double up6_78297 = (truthy(j_78295) ? std::fabs(({ double t178044 = ({ Value t178041 = element(p_78296, ({ Value t178040 = add(j_78295, Value(1.0)); Jmin(num(t178040), (num(lengthOf(lats_78279, SITE(115838))) - 1.0)); })); (num(t178041) - num(element(p_78296, (num(j_78295) - 1.0)))); }); (t178044 / ({ Value t178043 = element(lats_78279, ({ Value t178042 = add(j_78295, Value(1.0)); Jmin(num(t178042), (num(lengthOf(lats_78279, SITE(115839))) - 1.0)); })); (num(t178043) - num(element(lats_78279, (num(j_78295) - 1.0)))); })); })) : 0.1); double i0_78298 = Jmax(0.0, (num(i_78293) - 1.0)); double i1_78299 = ({ double t178045 = (num(lengthOf(l_78277, SITE(115840))) - 1.0); Jmin(t178045, num(add(i_78293, Value(1.0)))); }); double al_78300 = ({ double t178048 = ({ Value t178046 = element(element(R3_78288, i1_78299), j_78295); (num(t178046) - num(element(element(R3_78288, i0_78298), j_78295))); }); (t178048 / Jmax(0.5, ({ Value t178047 = element(l_78277, i1_78299); (num(t178047) - num(element(l_78277, i0_78298))); }))); }); Value sh3_78301 = ({ const Value t178049[] = {Value((({ double t178054 = (((0.96 - (0.2 * up6_78297)) - ((0.16 * al_78300) * ((al_78300 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t178050[] = {get(h4_78261, NM(86), SITE(115841)), Value(72.0), Value((({ double t178051 = (num(s2_78292) / 70.0); (t178051 + ((num(side7_78287) * num(v_78294)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t178050, uint32_t(3)); })))); (t178054 + (0.1 * num(({ const Value t178052[] = {get(h4_78261, NM(86), SITE(115842)), Value(74.0), Value((({ double t178053 = (num(s2_78292) / 19.0); (t178053 + ((num(side7_78287) * num(v_78294)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t178052, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t178049, uint32_t(3)); });
return ({ const Value t178055[] = {base9_78275, sh3_78301}; call(G.dim6_3212, undefined, t178055, uint32_t(2)); });
}
// function 102326
Value w13020(const Call& c) { (void)c;     Value p_78340 = c[0]; Value q2_78341 = c[1]; 
return Value((num(p_78340) - num(q2_78341)));
}
// grow3 102343
Value f13023(Value p_78369, double i_78370) { 
return listed({({ Value t178072 = element(p_78369, 0.0); add(t178072, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_78370)); }), ({ Value t178073 = element(p_78369, 1.0); add(t178073, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_78370)); })});
}
// function 102360
Value w13026(const Call& c) { (void)c;   const Value pt_78267 = c.fn->held_()[0]; const Value q2_78394 = c.fn->held_()[1]; const Value o_78383 = c.fn->held_()[2]; const double R3_78384 = num(c.fn->held_()[3]);  Value e_78395 = c[0]; Value u_78396 = c[1]; 
return ({ const Value t178076[] = {q2_78394, add(({ const Value t178077[] = {q2_78394}; call(o_78383, undefined, t178077, uint32_t(1)); }), e_78395), add(Value(R3_78384), u_78396)}; call(pt_78267, undefined, t178076, uint32_t(3)); });
}
// function 102641
Value w13102(const Call& c) { (void)c;   const Value o_78785 = c.fn->held_()[0]; const double e_78789 = num(c.fn->held_()[1]);  Value f3_78800 = c[0]; 
return add(({ const Value t178592[] = {f3_78800}; call(o_78785, undefined, t178592, uint32_t(1)); }), Value(e_78789));
}
// put6 103135
Value w13203(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_79271 = c.fn->held_()[0]; const Value V3_79267 = c.fn->held_()[1];  Value key7_79281 = c[0]; Value A3_79282 = c[1]; Value B12_79283 = c[2]; Value C5_79284 = c[3]; Value E2_79285 = c[4]; Value t179301 = c[5]; if (t179301.undef()) t179301 = Value(1.0); Value sh3_79286 = t179301; Value t179302 = c[6]; if (t179302.undef()) t179302 = Value((-1.0)); Value m0_79287 = t179302; Value t179303 = c[7]; if (t179303.undef()) t179303 = Value(1.0); Value m1_79288 = t179303; 
Value d_79289 = ({ const Value t179304 = D9_79271; ({ const Value t179305[] = {key7_79281}; invoke(t179304, NM(159), SITE(116825), t179305, uint32_t(1)); }); });
if (({ Value t179309 = ({ Value t179307; t179307 = ({ const Value t179308 = d_79289; if (t179308.none()) goto L179306; get(t179308, NM(0), SITE(116826)); }); L179306: t179307; }); equal(t179309, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_79290 = ({ Value t179310 = add(get(d_79289, NM(0), SITE(116827)), Value(0.5)); (num(t179310) / num(get(self, NM(3024), SITE(116828)))); }); double u1_79291 = ({ double t179312 = (num(({ Value t179311 = get(d_79289, NM(0), SITE(116829)); add(t179311, get(d_79289, NM(749), SITE(116830))); })) - 0.5); (t179312 / num(get(self, NM(3024), SITE(116831)))); }); double v0_79292 = ({ double t179314 = (num(({ Value t179313 = get(d_79289, NM(33), SITE(116832)); add(t179313, get(d_79289, NM(186), SITE(116833))); })) - 0.5); (t179314 / num(get(self, NM(3025), SITE(116834)))); }); double v1_79293 = ({ Value t179315 = add(get(d_79289, NM(33), SITE(116835)), Value(0.5)); (num(t179315) / num(get(self, NM(3025), SITE(116836)))); });
for (Walk t179316(listed({listed({A3_79282, m0_79287, Value(v0_79292)}), listed({B12_79283, m1_79288, Value(v0_79292)}), listed({C5_79284, m1_79288, Value(v1_79293)}), listed({A3_79282, m0_79287, Value(v0_79292)}), listed({C5_79284, m1_79288, Value(v1_79293)}), listed({E2_79285, m0_79287, Value(v1_79293)})})); t179316.next();) { const Value t179317 = listOf(t179316.now()); Value p_79296 = element(t179317, 0.0); Value u_79297 = element(t179317, 1.0); Value v_79298 = element(t179317, 2.0);
(void)({ const Value t179318 = V3_79267; ({ const Value t179319[] = {element(p_79296, 0.0), element(p_79296, 1.0), element(p_79296, 2.0), Value(f13204(u_79297, u0_79290, u1_79291)), v_79298, Value(0.0), sh3_79286}; invoke(t179318, NM(5), SITE(116837), t179319, uint32_t(7)); }); });
}
return undefined;
}
// bit 104798
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_79589 = c[0]; Value x_79590 = c[1]; Value y_79591 = c[2]; Value vx_79592 = c[3]; Value vy_79593 = c[4]; Value a2_79594 = c[5]; Value b_79595 = c[6]; Value t179754 = c[7]; if (t179754.undef()) t179754 = Value(0.0); Value spin_79596 = t179754; 
Value s2_79597 = get(self, NM(779), SITE(117148)); double i_79598 = (num(get(self, NM(3032), SITE(117149))) * 11.0);
(void)({ const double t179756 = ({ Value t179755 = add(get(self, NM(3032), SITE(117150)), Value(1.0)); Jmod(num(t179755), G.NB_3299); }); set(self, NM(3032), Value(t179756), SITE(117151)); t179756; });
(void)({ const Value t179757 = x_79590; put(s2_79597, Value(i_79598), t179757); t179757; });
(void)({ const Value t179758 = y_79591; put(s2_79597, Value((i_79598 + 1.0)), t179758); t179758; });
(void)({ const Value t179759 = vx_79592; put(s2_79597, Value((i_79598 + 2.0)), t179759); t179759; });
(void)({ const Value t179760 = vy_79593; put(s2_79597, Value((i_79598 + 3.0)), t179760); t179760; });
(void)({ const double t179762 = ({ Value t179761 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); (num(t179761) * G.TAU55_3288); }); put(s2_79597, Value((i_79598 + 4.0)), Value(t179762)); t179762; });
(void)({ const Value t179764 = ({ const Value t179763 = spin_79596; truthy(t179763) ? t179763 : Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_79597, Value((i_79598 + 5.0)), t179764); t179764; });
(void)({ const Value t179765 = a2_79594; put(s2_79597, Value((i_79598 + 6.0)), t179765); t179765; });
(void)({ const Value t179766 = b_79595; put(s2_79597, Value((i_79598 + 7.0)), t179766); t179766; });
(void)({ const Value t179767 = type_79589; put(s2_79597, Value((i_79598 + 8.0)), t179767); t179767; });
(void)({ const double t179768 = 1.0; put(s2_79597, Value((i_79598 + 9.0)), Value(t179768)); t179768; });
(void)({ const double t179769 = 0.0; put(s2_79597, Value((i_79598 + 10.0)), Value(t179769)); t179769; });
{
Value Z6_79599 = get(self, NM(598), SITE(117152)); double j_79600 = ((i_79598 / 11.0) * 3.0); Value q2_79601 = ({ const Value t179770[] = {({ const Value t179772 = add(({ const Value t179771 = get(self, NM(2224), SITE(117153)); truthy(t179771) ? t179771 : Value(0.0); }), Value(1.0)); set(self, NM(2224), t179772, SITE(117154)); t179772; })}; call(G.aside2_3305, undefined, t179770, uint32_t(1)); });
(void)({ const Value t179773 = element(q2_79601, 0.0); put(Z6_79599, Value(j_79600), t179773); t179773; });
(void)({ const double t179776 = ({ Value t179775 = element(q2_79601, 1.0); (num(t179775) * num(({ const Value t179774 = element(G.WIDE9_3304, type_79589); truthy(t179774) ? t179774 : Value(1.0); }))); }); put(Z6_79599, Value((j_79600 + 1.0)), Value(t179776)); t179776; });
(void)({ const Value t179777 = element(q2_79601, 2.0); put(Z6_79599, Value((j_79600 + 2.0)), t179777); t179777; });
}
return Value(i_79598);
}
// constructor 105115
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_79653 = c[0]; Value t179996 = c[1]; if (t179996.undef()) t179996 = Value(7.0); Value seed2_79654 = t179996; 
(void)({ const Value t179999 = ({ const Value t179998 = ({ Value t179997 = G.ACTS_3322; element(t179997, get(site_79653, NM(1017), SITE(117222))); }); truthy(t179998) ? t179998 : null; }); set(self, NM(1733), t179999, SITE(117223)); t179999; });
(void)({ const Value t180000 = get(site_79653, NM(1017), SITE(117224)); set(self, NM(911), t180000, SITE(117225)); t180000; });
(void)({ const Value t180003 = ({ const Value t180002 = ({ Value t180001 = G.PLACE_3320; element(t180001, get(site_79653, NM(1017), SITE(117226))); }); truthy(t180002) ? t180002 : Value(0.0); }); set(self, NM(6), t180003, SITE(117227)); t180003; });
(void)({ const Value t180004 = seed2_79654; set(self, NM(86), t180004, SITE(117228)); t180004; });
(void)({ const double t180005 = 0.0; set(self, NM(104), Value(t180005), SITE(117229)); t180005; });
(void)({ const double t180006 = 0.0; set(self, NM(97), Value(t180006), SITE(117230)); t180006; });
(void)({ const Value t180007 = Value(object()); set(self, NM(3043), t180007, SITE(117231)); t180007; });
(void)({ const Value t180008 = null; set(self, NM(1927), t180008, SITE(117232)); t180008; });
(void)({ const Value t180009 = Value(array()); set(self, NM(1200), t180009, SITE(117233)); t180009; });
(void)({ const double t180010 = 0.0; set(self, NM(841), Value(t180010), SITE(117234)); t180010; });
(void)({ const double t180011 = 14.0; set(self, NM(474), Value(t180011), SITE(117235)); t180011; });
(void)({ const bool t180012 = false; set(self, NM(905), Value(t180012), SITE(117236)); t180012; });
(void)({ const bool t180013 = false; set(self, NM(1851), Value(t180013), SITE(117237)); t180013; });
(void)({ const double t180014 = 200.0; set(self, NM(255), Value(t180014), SITE(117238)); t180014; });
return self;
}
// nevada 106181
Value w13338(const Call& c) { (void)c;     Value R3_79750 = c[0]; 
return (truthy(get(R3_79750, NM(1519), SITE(117473))) ? ({ Arr* t180264 = array(3); t180264->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t180264, (truthy(({ const bool t180265 = less(get(R3_79750, NM(1519), SITE(117469)), Value(1800.0), 2); t180265 ? Value(t180265) : get(R3_79750, NM(393), SITE(117470)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t180264, (truthy(({ const bool t180266 = less(get(R3_79750, NM(1519), SITE(117471)), Value(900.0), 2); t180266 ? Value(t180266) : get(R3_79750, NM(393), SITE(117472)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t180264}; }) : null);
}
// rightAt 106528
Value w13371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79847 = c[0]; Value z_79848 = c[1]; 
return ({ Value t180541 = get(self, NM(30), SITE(117723)); Value t180542 = get(self, NM(63), SITE(117724)); f708(t180541, t180542, X_79847, z_79848, get(self, NM(299), SITE(117725))); });
}
// cut3 106737
Value f13414(Value q3_80101, Value r_80102, Value p_80103, double u_80092, double w0_80091, Value at14_80006, Value side7_80047, Value oy_79986) { Globals& G = *now_; 
Value h4_80104 = ({ const Value t181201[] = {get(q3_80101, NM(167), SITE(118335)), get(r_80102, NM(167), SITE(118336)), Value(u_80092)}; call(G.mix_26, undefined, t181201, uint32_t(3)); });
return ({ Obj* t181202 = object(4); copyInto(t181202, q3_80101); t181202->put(NM(768), Value(w0_80091)); t181202->put(NM(167), h4_80104); t181202->put(NM(584), f13407(p_80103, Value((num(side7_80047) * num(add((less(side7_80047, Value(0.0), 0) ? get(p_80103, NM(1647), SITE(118337)) : get(p_80103, NM(1648), SITE(118338))), Value(w0_80091))))), h4_80104, oy_79986)); Value{t181202}; });
}
// made4 106879
double f13457(Value s2_80204, Value w_79981) { 
Value m3_80205 = ({ const Value t181258 = w_79981; ({ const Value t181259[] = {s2_80204}; invoke(t181258, NM(20), SITE(118421), t181259, uint32_t(1)); }); });
return (equal(m3_80205, TX(9)) ? 2.0 : ((equal(m3_80205, TX(187)) || equal(m3_80205, TX(5))) ? 1.0 : 0.0));
}
// function 107337
Value w13543(const Call& c) { (void)c;     Value i_80759 = c[0]; 
return Value(((equal(get(i_80759, NM(9), SITE(119304)), TX(45)) || equal(get(i_80759, NM(9), SITE(119305)), TX(158))) || equal(get(i_80759, NM(9), SITE(119306)), TX(46))));
}
// pt 107713
Value f13602(Value v_81178, double y_81179, Value P14_81174, Value O2_81175, Value i_81121, Value out9_81122) { Globals& G = *now_; 
Value o3_81180 = ({ const Value t183019[] = {P14_81174, add(O2_81175, Value((num(get(i_81121, NM(91), SITE(120208))) * num(v_81178))))}; call(G.bow2_3029, undefined, t183019, uint32_t(2)); });
return listed({({ Value t183020 = get(P14_81174, NM(0), SITE(120209)); add(t183020, Value((num(get(P14_81174, NM(110), SITE(120210))) * num(o3_81180)))); }), Value((({ Value t183021 = get(P14_81174, NM(186), SITE(120211)); (num(t183021) - num(get(out9_81122, NM(33), SITE(120212)))); }) + y_81179)), ({ Value t183022 = get(P14_81174, NM(88), SITE(120213)); add(t183022, Value((num(get(P14_81174, NM(97), SITE(120214))) * num(o3_81180)))); })});
}
// mix9 108223
Value w13645(const Call& c) { (void)c;     Value a2_81395 = c[0]; Value b_81396 = c[1]; Value t_81397 = c[2]; 
return add(a2_81395, Value(((num(b_81396) - num(a2_81395)) * num(t_81397))));
}
// css4 108587
Value w13676(const Call& c) { (void)c;     Value c2_81515 = c[0]; 
return glue({TX(2389), ({ const Value t183971 = ({ const Value t183969 = c2_81515; ({ const Value t183970[] = {Value(function(w13677, "", 1, {}, 2))}; invoke(t183969, NM(41), SITE(121123), t183970, uint32_t(1)); }); }); ({ const Value t183972[] = {TX(25)}; invoke(t183971, NM(42), SITE(121124), t183972, uint32_t(1)); }); }), TX(76)});
}
// drv 109435
Value w13706(const Call& c) { (void)c;     Value P14_81629 = c[0]; Value q2_81630 = c[1]; 
return Value((equal(({ const Value t184144 = ({ const Value t184143 = get(get(P14_81629, NM(94), SITE(121181)), NM(91), SITE(121182)); truthy(t184143) ? t184143 : get(q2_81630, NM(91), SITE(121183)); }); truthy(t184144) ? t184144 : TX(35); }), TX(35)) ? (-1.0) : 1.0));
}
// back 109838
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81694 = c[0]; 
(void)({ const Value t184381 = P14_81694; ({ const Value t184382[] = {TX(8572), Value(0.5), TX(2484), Value(0.7)}; invoke(t184381, NM(168), SITE(121251), t184382, uint32_t(4)); }); });
(void)({ const Value t184383[] = {P14_81694, TX(8573)}; call(G.line5_3474, undefined, t184383, uint32_t(2)); });
(void)({ const Value t184384 = P14_81694; ({ const Value t184385[] = {({ const Value t184386[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3453, undefined, t184386, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t184384, NM(166), SITE(121252), t184385, uint32_t(3)); }); });
(void)({ const Value t184387 = P14_81694; ({ const Value t184388[] = {({ const Value t184389[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3451, undefined, t184389, uint32_t(4)); }), TX(2489), Value(0.6)}; invoke(t184387, NM(166), SITE(121253), t184388, uint32_t(3)); }); });
(void)({ const Value t184390[] = {P14_81694, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8574), Value(false), Value(2.4)}; call(G.lam_6332, undefined, t184390, uint32_t(5)); });
(void)({ const Value t184391 = P14_81694; ({ const Value t184392[] = {TX(1412), ({ const Value t184393[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3451, undefined, t184393, uint32_t(5)); })}; invoke(t184391, NM(225), SITE(121254), t184392, uint32_t(2)); }); });
(void)({ const Value t184394 = P14_81694; ({ const Value t184395[] = {({ const Value t184396[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3451, undefined, t184396, uint32_t(5)); }), TX(8564)}; invoke(t184394, NM(76), SITE(121255), t184395, uint32_t(2)); }); });
return undefined;
}
// nose 109847
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81695 = c[0]; 
(void)({ Value t184398 = ({ const Value t184397[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3450, undefined, t184397, uint32_t(4)); }); f4398(P14_81695, t184398, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t184399 = P14_81695; ({ const Value t184400[] = {({ const Value t184401[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3452, undefined, t184401, uint32_t(3)); }), Value(0.5), TX(2503), Value(0.7)}; invoke(t184399, NM(1775), SITE(121256), t184400, uint32_t(4)); }); });
(void)({ const Value t184402 = P14_81695; ({ const Value t184403[] = {TX(1839), ({ const Value t184404[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3450, undefined, t184404, uint32_t(4)); })}; invoke(t184402, NM(225), SITE(121257), t184403, uint32_t(2)); }); });
Value d_81696 = ({ const Value t184405[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3453, undefined, t184405, uint32_t(7)); });
(void)({ const Value t184406[] = {P14_81695, d_81696, Value(55.0), Value(67.0)}; call(G.hole2_3476, undefined, t184406, uint32_t(4)); });
{ double x_81697 = 4.0;
for (; (x_81697 < 38.0); (void)(x_81697 = (x_81697 + 5.0))) {
(void)({ const Value t184408 = P14_81695; ({ const Value t184409[] = {glue({TX(1626), Value(x_81697), TX(8575), Value((x_81697 + 1.2)), TX(8576)}), Value(0.7), TX(2521), Value(0.6)}; invoke(t184408, NM(1775), SITE(121258), t184409, uint32_t(4)); }); });
} }
(void)({ const Value t184410 = P14_81695; ({ const Value t184411[] = {d_81696, Value(1.1), TX(2521), Value(0.85)}; invoke(t184410, NM(168), SITE(121259), t184411, uint32_t(4)); }); });
(void)({ const Value t184412[] = {P14_81695, ({ const Value t184413[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3453, undefined, t184413, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3476, undefined, t184412, uint32_t(4)); });
(void)({ const Value t184414 = P14_81695; ({ const Value t184415[] = {({ const Value t184416[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3452, undefined, t184416, uint32_t(4)); }), TX(1415)}; invoke(t184414, NM(76), SITE(121260), t184415, uint32_t(2)); }); });
(void)f4410(P14_81695, 70.0, 32.0, 3.4);
return undefined;
}
// function 110952
Value w13812(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81890 = c.fn->held_()[0];   
return ({ const Value t185604 = P14_81890; ({ const Value t185605[] = {({ const Value t185606[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3451, undefined, t185606, uint32_t(4)); }), TX(1415), Value(0.5)}; invoke(t185604, NM(166), SITE(121590), t185605, uint32_t(3)); }); });
}
// nose 111253
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81950 = c[0]; 
Value v_81951 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4418(P14_81950, v_81951, TX(35), made(SHAPE(1995), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t186015[] = {P14_81950, ({ Arr* t186016 = array(1); spread(t186016, v_81951); const Value t186016r = call(G.pan2_3453, undefined, t186016->a, uint32_t(t186016->n)); keep(t186016); t186016r; }), Value(function(w13839, "", 0, {P14_81950}, 2))}; call(G.inside9_3458, undefined, t186015, uint32_t(3)); });
(void)({ const Value t186017 = P14_81950; ({ const Value t186018[] = {({ const Value t186019[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3451, undefined, t186019, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t186017, NM(166), SITE(121710), t186018, uint32_t(3)); }); });
(void)({ Value t186021 = ({ const Value t186020[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3451, undefined, t186020, uint32_t(5)); }); f4398(P14_81950, t186021, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t186022 = P14_81950; ({ const Value t186023[] = {TX(1839), ({ const Value t186024[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3451, undefined, t186024, uint32_t(5)); })}; invoke(t186022, NM(225), SITE(121711), t186023, uint32_t(2)); }); });
(void)({ const Value t186025 = P14_81950; ({ const Value t186026[] = {TX(8677), Value(0.6), TX(2484), Value(0.4)}; invoke(t186025, NM(168), SITE(121712), t186026, uint32_t(4)); }); });
(void)({ const Value t186027[] = {P14_81950, ({ const Value t186028[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3453, undefined, t186028, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3476, undefined, t186027, uint32_t(4)); });
(void)({ const Value t186029[] = {P14_81950, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3468, undefined, t186029, uint32_t(4)); });
return undefined;
}
// nose 112012
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82065 = c[0]; 
(void)({ const Value t186635 = P14_82065; ({ const Value t186636[] = {({ const Value t186637[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3451, undefined, t186637, uint32_t(4)); }), TX(1415), Value(0.3)}; invoke(t186635, NM(166), SITE(121880), t186636, uint32_t(3)); }); });
(void)({ const Value t186638[] = {P14_82065, Value(100.0), Value(312.0), TX(1417)}; call(G.tops_3530, undefined, t186638, uint32_t(4)); });
(void)f4434(P14_82065, made(SHAPE(2000), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w13895, "lamps", 1, {}, 0))}));
(void)({ const Value t186639 = P14_82065; ({ const Value t186640[] = {({ const Value t186641[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3453, undefined, t186641, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t186639, NM(168), SITE(121881), t186640, uint32_t(4)); }); });
(void)({ const Value t186642 = P14_82065; ({ const Value t186643[] = {({ const Value t186644[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3451, undefined, t186644, uint32_t(5)); }), TX(1417), Value(0.9)}; invoke(t186642, NM(166), SITE(121882), t186643, uint32_t(3)); }); });
return undefined;
}
// back 112586
Value w13941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82190 = c[0]; 
(void)({ const Value t187224 = P14_82190; ({ const Value t187225[] = {({ const Value t187226[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3451, undefined, t187226, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1415), Value(0.22)}), listed({Value(0.12), TX(1558), Value(0.1)}), listed({Value(0.5), TX(1415), Value(0.12)}), listed({Value(0.9), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1415), Value(0.24)})})}; invoke(t187224, NM(1774), SITE(122069), t187225, uint32_t(4)); }); });
(void)f4421(P14_82190, 121.0, 132.0, 395.0, made(SHAPE(1996), {listed({Value(30.0), Value(74.0)})}));
{ double y_82191 = 150.0;
for (; (y_82191 < 390.0); (void)(y_82191 = (y_82191 + 22.0))) {
(void)({ const Value t187228 = P14_82190; ({ const Value t187229[] = {glue({TX(8691), Value(y_82191), TX(8692), Value((y_82191 - 3.0))}), Value(1.6), TX(2489), Value(0.8)}; invoke(t187228, NM(1775), SITE(122070), t187229, uint32_t(4)); }); });
} }
(void)f4422(P14_82190, 128.0, undefined);
(void)({ const Value t187230[] = {P14_82190, Value(138.0)}; call(G.sheets_3528, undefined, t187230, uint32_t(2)); });
(void)({ const Value t187231[] = {P14_82190, Value(118.0), Value(398.6)}; call(G.tops_3530, undefined, t187231, uint32_t(3)); });
return undefined;
}
// back 113691
Value w14012(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82405 = c[0]; 
(void)f4448(P14_82405, undefined);
(void)({ const Value t188698[] = {P14_82405, TX(23), ({ const Value t188699[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3451, undefined, t188699, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188698, uint32_t(3)); });
(void)({ const Value t188700[] = {P14_82405, TX(1839), ({ const Value t188701[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3451, undefined, t188701, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188700, uint32_t(3)); });
(void)({ const Value t188702 = P14_82405; ({ const Value t188703[] = {TX(1412), ({ const Value t188704[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3451, undefined, t188704, uint32_t(5)); })}; invoke(t188702, NM(225), SITE(122570), t188703, uint32_t(2)); }); });
return undefined;
}
// back 113897
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82452 = c[0]; 
(void)({ const Value t188869[] = {P14_82452, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3573, undefined, t188869, uint32_t(5)); });
Value d_82453 = ({ const Value t188870[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3451, undefined, t188870, uint32_t(5)); });
(void)({ const Value t188871 = P14_82452; ({ const Value t188872[] = {d_82453, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t188871, NM(166), SITE(122616), t188872, uint32_t(2)); }); });
(void)({ const Value t188873 = P14_82452; ({ const Value t188874[] = {d_82453, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t188873, NM(201), SITE(122617), t188874, uint32_t(4)); }); });
(void)({ const Value t188875 = P14_82452; ({ const Value t188876[] = {d_82453, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t188875, NM(168), SITE(122618), t188876, uint32_t(4)); }); });
(void)({ const Value t188877 = P14_82452; ({ const Value t188878[] = {({ const Value t188879[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3451, undefined, t188879, uint32_t(5)); }), Value(0.6), TX(1415), Value(0.5)}; invoke(t188877, NM(168), SITE(122619), t188878, uint32_t(4)); }); });
(void)({ const Value t188880[] = {P14_82452, ({ const Value t188881[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3452, undefined, t188881, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_3494, undefined, t188880, uint32_t(5)); });
(void)({ const Value t188882 = P14_82452; ({ const Value t188883[] = {({ const Value t188884[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3452, undefined, t188884, uint32_t(3)); }), Value(3.0), TX(2502), Value(1.0)}; invoke(t188882, NM(168), SITE(122620), t188883, uint32_t(4)); }); });
(void)({ const Value t188885 = P14_82452; ({ const Value t188886[] = {TX(8852), Value(2.0), TX(2502), Value(1.0)}; invoke(t188885, NM(168), SITE(122621), t188886, uint32_t(4)); }); });
(void)({ const Value t188887 = P14_82452; ({ const Value t188888[] = {({ const Value t188889[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3452, undefined, t188889, uint32_t(3)); }), TX(2502)}; invoke(t188887, NM(76), SITE(122622), t188888, uint32_t(2)); }); });
(void)({ const Value t188890 = P14_82452; ({ const Value t188891[] = {({ const Value t188892[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3452, undefined, t188892, uint32_t(3)); }), TX(2502)}; invoke(t188890, NM(76), SITE(122623), t188891, uint32_t(2)); }); });
(void)({ const Value t188893[] = {P14_82452, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3495, undefined, t188893, uint32_t(6)); });
(void)({ const Value t188894[] = {P14_82452, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(8853), Value(false), Value(2.0)}; call(G.lam_6332, undefined, t188894, uint32_t(5)); });
(void)({ const Value t188895[] = {P14_82452, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_3514, undefined, t188895, uint32_t(6)); });
(void)({ const Value t188896 = P14_82452; ({ const Value t188897[] = {({ const Value t188898[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3451, undefined, t188898, uint32_t(5)); }), TX(2503), Value(0.7)}; invoke(t188896, NM(166), SITE(122624), t188897, uint32_t(3)); }); });
(void)({ const Value t188899 = P14_82452; ({ const Value t188900[] = {({ const Value t188901[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3451, undefined, t188901, uint32_t(5)); }), Value(0.7), TX(1415), Value(0.7)}; invoke(t188899, NM(168), SITE(122625), t188900, uint32_t(4)); }); });
return undefined;
}
// bonnet 115290
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82765 = c[0]; 
Value d_82766 = ({ const Value t191279[] = {TX(9317)}; call(G.s_3580, undefined, t191279, uint32_t(1)); });
(void)({ const Value t191280 = P14_82765; ({ const Value t191281[] = {d_82766}; invoke(t191280, NM(166), SITE(123404), t191281, uint32_t(1)); }); });
(void)({ const Value t191282 = P14_82765; ({ const Value t191283[] = {d_82766, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t191282, NM(201), SITE(123405), t191283, uint32_t(4)); }); });
return undefined;
}
// front 121613
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84347 = c[0]; 
Value roof4_84348 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t203236 = P14_84347; ({ const Value t203237[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t203236, NM(518), SITE(127708), t203237, uint32_t(3)); }); });
(void)({ const Value t203238 = P14_84347; ({ const Value t203239[] = {TX(11604), TX(1415)}; invoke(t203238, NM(166), SITE(127709), t203239, uint32_t(2)); }); });
Value G15_84349 = ({ const Value t203240[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3688, undefined, t203240, uint32_t(1)); });
(void)({ const Value t203241[] = {P14_84347, G15_84349, Value(54.0), Value(160.0), made(SHAPE(649), {Value(0.4)})}; call(G.shell3_3692, undefined, t203241, uint32_t(5)); });
Value c2_84350 = ({ const Value t203242[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3688, undefined, t203242, uint32_t(1)); });
(void)({ const Value t203243 = P14_84347; ({ const Value t203244[] = {c2_84350, roof4_84348}; invoke(t203243, NM(166), SITE(127710), t203244, uint32_t(2)); }); });
(void)({ const Value t203245 = P14_84347; ({ const Value t203246[] = {c2_84350, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.3), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t203245, NM(201), SITE(127711), t203246, uint32_t(4)); }); });
(void)({ const Value t203247 = P14_84347; ({ const Value t203248[] = {c2_84350, Value(0.5), TX(1415), Value(0.8)}; invoke(t203247, NM(168), SITE(127712), t203248, uint32_t(4)); }); });
(void)({ const Value t203249[] = {P14_84347, ({ const Value t203250[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3688, undefined, t203250, uint32_t(1)); }), ({ const Value t203251[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3688, undefined, t203251, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t203249, uint32_t(6)); });
(void)({ const Value t203252 = P14_84347; ({ const Value t203253[] = {TX(11605), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t203252, NM(168), SITE(127713), t203253, uint32_t(4)); }); });
(void)({ const Value t203254 = P14_84347; ({ const Value t203255[] = {TX(11606), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t203254, NM(168), SITE(127714), t203255, uint32_t(4)); }); });
(void)({ const Value t203256 = P14_84347; ({ const Value t203257[] = {({ const Value t203258[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3690, undefined, t203258, uint32_t(5)); }), TX(1437)}; invoke(t203256, NM(166), SITE(127715), t203257, uint32_t(2)); }); });
(void)({ const Value t203259 = P14_84347; ({ const Value t203260[] = {({ const Value t203261[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3690, undefined, t203261, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t203259, NM(168), SITE(127716), t203260, uint32_t(4)); }); });
(void)({ const Value t203262 = P14_84347; ({ const Value t203263[] = {TX(11607), Value(0.5), TX(1414), Value(0.8)}; invoke(t203262, NM(168), SITE(127717), t203263, uint32_t(4)); }); });
Value w_84351 = TX(11608);
(void)({ const Value t203264 = P14_84347; ({ const Value t203265[] = {w_84351, TX(1437)}; invoke(t203264, NM(76), SITE(127718), t203265, uint32_t(2)); }); });
(void)({ const Value t203266[] = {P14_84347, w_84351, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.22), TX(1749), Value(0.25)}), listed({Value(0.5), TX(1346), Value(0.15)}), listed({Value(0.72), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; call(G.side4_3696, undefined, t203266, uint32_t(5)); });
(void)({ const Value t203267 = P14_84347; ({ const Value t203268[] = {w_84351, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.35), TX(1749), Value(0.1)}), listed({Value(0.6), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t203267, NM(1776), SITE(127719), t203268, uint32_t(4)); }); });
(void)({ const Value t203269 = P14_84347; ({ const Value t203270[] = {w_84351, Value(0.5), TX(2484), Value(0.7)}; invoke(t203269, NM(1775), SITE(127720), t203270, uint32_t(4)); }); });
Value b_84352 = ({ const Value t203271[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3688, undefined, t203271, uint32_t(1)); });
(void)({ const Value t203272 = P14_84347; ({ const Value t203273[] = {b_84352, TX(1437)}; invoke(t203272, NM(166), SITE(127721), t203273, uint32_t(2)); }); });
(void)({ const Value t203274 = P14_84347; ({ const Value t203275[] = {b_84352, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.2), TX(1407), Value(0.5)}), listed({Value(0.32), TX(1346), Value(0.15)}), listed({Value(0.5), TX(1346), Value(0.05)}), listed({Value(0.68), TX(1346), Value(0.15)}), listed({Value(0.8), TX(1407), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; invoke(t203274, NM(1774), SITE(127722), t203275, uint32_t(4)); }); });
(void)({ const Value t203276 = P14_84347; ({ const Value t203277[] = {b_84352, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(0.2), TX(1407), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t203276, NM(201), SITE(127723), t203277, uint32_t(4)); }); });
(void)({ const Value t203278 = P14_84347; ({ const Value t203279[] = {b_84352, Value(0.55), TX(2484), Value(0.8)}; invoke(t203278, NM(168), SITE(127724), t203279, uint32_t(4)); }); });
for (Walk t203280(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t203280.next();) { const Value t203281 = listOf(t203280.now()); Value a2_84356 = element(t203281, 0.0); Value c1_84357 = element(t203281, 1.0); Value y_84358 = element(t203281, 2.0);
(void)({ const Value t203282 = P14_84347; ({ const Value t203283[] = {glue({TX(1626), a2_84356, TX(11609), Value((num(a2_84356) - 1.0)), TX(11610), add(c1_84357, Value(1.0)), TX(9851), c1_84357, TX(25), y_84358}), Value(0.7), ((equal(a2_84356, Value(13.0)) || equal(a2_84356, Value(30.0))) ? TX(1346) : TX(1749)), Value(0.6)}; invoke(t203282, NM(1775), SITE(127725), t203283, uint32_t(4)); }); });
}
(void)({ const Value t203284 = P14_84347; ({ const Value t203285[] = {TX(11611), Value(0.5), TX(1346), Value(0.5)}; invoke(t203284, NM(168), SITE(127726), t203285, uint32_t(4)); }); });
(void)({ const Value t203286 = P14_84347; ({ const Value t203287[] = {TX(11612), Value(0.4), TX(1346), Value(0.5)}; invoke(t203286, NM(1775), SITE(127727), t203287, uint32_t(4)); }); });
Value f3_84353 = TX(11613); Value i_84354 = TX(11614);
(void)({ const Value t203288 = P14_84347; ({ const Value t203289[] = {f3_84353, TX(1414)}; invoke(t203288, NM(166), SITE(127728), t203289, uint32_t(2)); }); });
(void)({ const Value t203290 = P14_84347; ({ const Value t203291[] = {f3_84353, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2502), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t203290, NM(201), SITE(127729), t203291, uint32_t(4)); }); });
(void)({ const Value t203292 = P14_84347; ({ const Value t203293[] = {f3_84353, Value(0.4), TX(1415), Value(0.7)}; invoke(t203292, NM(168), SITE(127730), t203293, uint32_t(4)); }); });
(void)({ const Value t203294 = P14_84347; ({ const Value t203295[] = {i_84354, TX(1415)}; invoke(t203294, NM(166), SITE(127731), t203295, uint32_t(2)); }); });
for (Walk t203296(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t203296.next();) { const Value t203297 = listOf(t203296.now()); Value y_84359 = element(t203297, 0.0); Value x_84360 = element(t203297, 1.0);
{
(void)({ const Value t203298 = P14_84347; ({ const Value t203299[] = {glue({TX(1626), Value((-num(x_84360))), TX(25), y_84359, TX(2481), x_84360, TX(25), y_84359}), Value(1.0), TX(2521), Value(1.0)}; invoke(t203298, NM(168), SITE(127732), t203299, uint32_t(4)); }); });
(void)({ const Value t203300 = P14_84347; ({ const Value t203301[] = {glue({TX(1626), Value((-num(x_84360))), TX(25), Value((num(y_84359) - 0.5)), TX(2481), x_84360, TX(25), Value((num(y_84359) - 0.5))}), Value(0.3), TX(1415), Value(0.6)}; invoke(t203300, NM(168), SITE(127733), t203301, uint32_t(4)); }); });
}
}
(void)({ const Value t203302 = P14_84347; ({ const Value t203303[] = {TX(11615), Value(0.8), TX(2521), Value(0.9)}; invoke(t203302, NM(1775), SITE(127734), t203303, uint32_t(4)); }); });
(void)({ const Value t203304 = P14_84347; ({ const Value t203305[] = {TX(11616), TX(2502)}; invoke(t203304, NM(76), SITE(127735), t203305, uint32_t(2)); }); });
(void)({ const Value t203306 = P14_84347; ({ const Value t203307[] = {TX(11617), Value(0.4), TX(1415), Value(0.7)}; invoke(t203306, NM(1775), SITE(127736), t203307, uint32_t(4)); }); });
(void)({ const Value t203308[] = {P14_84347, Value(49.6), Value(81.4), Value(7.4), TX(173)}; call(G.glassRound_3698, undefined, t203308, uint32_t(5)); });
(void)({ const Value t203309 = P14_84347; ({ const Value t203310[] = {({ const Value t203311[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3691, undefined, t203311, uint32_t(3)); }), TX(1415), Value(0.5)}; invoke(t203309, NM(76), SITE(127737), t203310, uint32_t(3)); }); });
(void)({ const Value t203312 = P14_84347; ({ const Value t203313[] = {({ const Value t203314[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3691, undefined, t203314, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t203312, NM(76), SITE(127738), t203313, uint32_t(2)); }); });
(void)({ const Value t203315 = P14_84347; ({ const Value t203316[] = {TX(1839), ({ const Value t203317[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3691, undefined, t203317, uint32_t(3)); })}; invoke(t203315, NM(225), SITE(127739), t203316, uint32_t(2)); }); });
(void)({ const Value t203318 = P14_84347; ({ const Value t203319[] = {({ const Value t203320[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3691, undefined, t203320, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t203318, NM(1775), SITE(127740), t203319, uint32_t(4)); }); });
(void)({ const Value t203321 = P14_84347; ({ const Value t203322[] = {TX(11618), TX(1558), Value(0.5)}; invoke(t203321, NM(76), SITE(127741), t203322, uint32_t(3)); }); });
Value m3_84355 = TX(11619);
(void)({ const Value t203323 = P14_84347; ({ const Value t203324[] = {m3_84355, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t203323, NM(166), SITE(127742), t203324, uint32_t(2)); }); });
(void)({ const Value t203325 = P14_84347; ({ const Value t203326[] = {m3_84355, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t203325, NM(201), SITE(127743), t203326, uint32_t(4)); }); });
(void)({ const Value t203327 = P14_84347; ({ const Value t203328[] = {m3_84355, Value(0.45), TX(1415), Value(0.7)}; invoke(t203327, NM(168), SITE(127744), t203328, uint32_t(4)); }); });
(void)({ const Value t203329 = P14_84347; ({ const Value t203330[] = {({ const Value t203331[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3691, undefined, t203331, uint32_t(3)); }), TX(2502)}; invoke(t203329, NM(76), SITE(127745), t203330, uint32_t(2)); }); });
(void)({ const Value t203332 = P14_84347; ({ const Value t203333[] = {({ const Value t203334[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3691, undefined, t203334, uint32_t(3)); }), Value(0.25), TX(1415), Value(0.7)}; invoke(t203332, NM(1775), SITE(127746), t203333, uint32_t(4)); }); });
(void)({ const Value t203335 = P14_84347; ({ const Value t203336[] = {TX(11620), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t203335, NM(76), SITE(127747), t203336, uint32_t(2)); }); });
(void)({ const Value t203337 = P14_84347; ({ const Value t203338[] = {TX(11620), Value(0.4), TX(1415), Value(0.7)}; invoke(t203337, NM(1775), SITE(127748), t203338, uint32_t(4)); }); });
(void)({ const Value t203339 = P14_84347; ({ const Value t203340[] = {({ const Value t203341[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3690, undefined, t203341, uint32_t(5)); }), TX(1415)}; invoke(t203339, NM(76), SITE(127749), t203340, uint32_t(2)); }); });
(void)({ const Value t203342 = P14_84347; ({ const Value t203343[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t203342, NM(547), SITE(127750), t203343, uint32_t(4)); }); });
return undefined;
}
// function 125199
Value w14520(const Call& c) { (void)c;     Value v_85257 = c[0]; 
return Value(Jmin(255.0, num(add(v_85257, Value(60.0)))));
}
// raise 125848
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85463 = c[0]; Value d_85464 = c[1]; Value y02_85465 = c[2]; Value y12_85466 = c[3]; Value t210980 = c[4]; if (t210980.undef()) t210980 = Value(0.1); Value a2_85467 = t210980; 
if (truthy(get(get(P14_85463, NM(94), SITE(130573)), NM(361), SITE(130574)))) {
{
if (equal(({ Value t210982; t210982 = ({ const Value t210983 = G.lane2_3779; if (t210983.none()) goto L210981; get(t210983, NM(768), SITE(130575)); }); L210981: t210982; }), d_85464)) {
(void)({ const Value t210984[] = {P14_85463, get(G.lane2_3779, NM(304), SITE(130576)), get(G.lane2_3779, NM(610), SITE(130577)), get(G.lane2_3779, NM(611), SITE(130578)), get(G.lane2_3779, NM(612), SITE(130579)), Value((0.4 + (num(a2_85467) * 14.0))), Value(17.0), made(SHAPE(2022), {get(G.lane2_3779, NM(1770), SITE(130580))})}; call(G.swell_3767, undefined, t210984, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t210985 = P14_85463; ({ const Value t210986[] = {d_85464, y02_85465, y12_85466, (truthy(({ const Value t210987[] = {P14_85463}; call(G.pale_3771, undefined, t210987, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1558), Value((num(a2_85467) * 2.4))}), listed({Value(1.0), TX(1558), a2_85467})}) : listed({listed({Value(0.0), TX(1558), a2_85467}), listed({Value(1.0), TX(1558), Value((num(a2_85467) * 0.5))})}))}; invoke(t210985, NM(201), SITE(130581), t210986, uint32_t(4)); }); });
return undefined;
}
// constructor 126414
Value w14623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85850 = c[0]; 
(void)({ const Value t211935 = t_85850; set(self, NM(104), t211935, SITE(130714)); t211935; });
(void)({ const Value t211936 = Value(object()); set(self, NM(3118), t211936, SITE(130715)); t211936; });
(void)({ const Value t211937 = Value(array()); set(self, NM(73), t211937, SITE(130716)); t211937; });
Value c2_85851 = get(t_85850, NM(110), SITE(130717)); double w_85852 = std::floor((num(get(t_85850, NM(575), SITE(130718))) / 34.0)); double h4_85853 = std::floor((num(get(t_85850, NM(575), SITE(130719))) * 0.017)); double y_85854 = ((num(get(t_85850, NM(575), SITE(130720))) - h4_85853) - 1.0);
(void)({ const Value t211938 = c2_85851; invoke(t211938, NM(54), SITE(130721), nullptr, uint32_t(0)); });
(void)({ const Value t211939 = c2_85851; ({ const Value t211940[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t211939, NM(1021), SITE(130722), t211940, uint32_t(6)); }); });
(void)({ const Value t211943 = ({ const Value t211941 = global(NM(2), SITE(130723)); ({ const Value t211942[] = {G.TONES_3793}; invoke(t211941, NM(421), SITE(130724), t211942, uint32_t(1)); }); }); ({ const Value t211944[] = {Value(function(w14624, "", 2, {t_85850, Value(w_85852), c2_85851, Value(y_85854), Value(h4_85853), self}, 2))}; invoke(t211943, NM(12), SITE(130725), t211944, uint32_t(1)); }); });
(void)({ const Value t211945 = c2_85851; invoke(t211945, NM(61), SITE(130726), nullptr, uint32_t(0)); });
return self;
}
// function 127337
Value w14750(const Call& c) { (void)c;     Value a2_86300 = c[0]; Value b_86301 = c[1]; 
return Value(({ Value t213057 = (truthy(get(b_86301, NM(104), SITE(131728))) ? Value(({ Value t213055 = get(b_86301, NM(1118), SITE(131725)); (num(t213055) * Jmin(400.0, num(add(get(b_86301, NM(1789), SITE(131726)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_86301, NM(1789), SITE(131727)))); (num(t213057) - num((truthy(get(a2_86300, NM(104), SITE(131732))) ? Value(({ Value t213056 = get(a2_86300, NM(1118), SITE(131729)); (num(t213056) * Jmin(400.0, num(add(get(a2_86300, NM(1789), SITE(131730)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_86300, NM(1789), SITE(131731)))))); }));
}
// all 128363
Value w14825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86893 = c[0]; Value s2_86894 = c[1]; Value box10_86895 = c[2]; Value from3_86896 = c[3]; Value to_86897 = c[4]; Value wide4_86898 = c[5]; Value thin2_86899 = c[6]; 
const Value t214352 = self; needObject(t214352); Value gl_86900 = get(t214352, NM(286), SITE(132777)); Value S37_86901 = get(t214352, NM(575), SITE(132778)); Value sc_86902 = get(A3_86893, NM(1763), SITE(132779)); Value e_86903 = get(A3_86893, NM(785), SITE(132780)); Value use_86905 = Value(function(w14827, "use", 2, {gl_86900, box10_86895, S37_86901, self}, 2)); Value near13_86906 = ({ const Value t214355 = ({ Arr* t214353 = array(1); spread(t214353, ({ const Value t214354 = get(sc_86902, NM(183), SITE(132781)); invoke(t214354, NM(1278), SITE(132782), nullptr, uint32_t(0)); })); Value{t214353}; }); ({ const Value t214356[] = {Value(function(w14828, "", 1, {from3_86896, to_86897}, 2))}; invoke(t214355, NM(4), SITE(132783), t214356, uint32_t(1)); }); });
(void)({ const Value t214357[] = {TX(13144), made(SHAPE(423), {Value(0.0)})}; call(use_86905, undefined, t214357, uint32_t(2)); });
for (Walk t214358(near13_86906); t214358.next();) { Value q2_86913 = t214358.now();
{
(void)({ const Value t214359 = gl_86900; ({ const Value t214360[] = {TX(2477), f14826(q2_86913, e_86903)}; invoke(t214359, NM(162), SITE(132784), t214360, uint32_t(2)); }); });
(void)({ const Value t214361 = gl_86900; ({ const Value t214362[] = {get(q2_86913, NM(63), SITE(132785))}; invoke(t214361, NM(279), SITE(132786), t214362, uint32_t(1)); }); });
for (Walk t214363(get(q2_86913, NM(419), SITE(132787))); t214363.next();) { Value i_86914 = t214363.now();
if (truthy(({ Value t214365; t214365 = ({ const Value t214366 = i_86914; if (t214366.none()) goto L214364; get(t214366, NM(221), SITE(132788)); }); L214364: t214365; }))) {
(void)({ const Value t214367 = gl_86900; ({ const Value t214368[] = {get(i_86914, NM(221), SITE(132789))}; invoke(t214367, NM(279), SITE(132790), t214368, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_86893, NM(3177), SITE(132791)), NM(785), SITE(132792)))) {
{
(void)({ const Value t214369 = gl_86900; ({ const Value t214370[] = {TX(2477), ({ const Value t214371 = get(get(A3_86893, NM(3177), SITE(132793)), NM(785), SITE(132794)); ({ const Value t214372[] = {Value(function(w14829, "", 2, {e_86903}, 2))}; invoke(t214371, NM(41), SITE(132795), t214372, uint32_t(1)); }); })}; invoke(t214369, NM(162), SITE(132796), t214370, uint32_t(2)); }); });
(void)({ const Value t214373 = gl_86900; ({ const Value t214374[] = {TX(1746), get(get(get(A3_86893, NM(3177), SITE(132797)), NM(154), SITE(132798)), NM(166), SITE(132799)), Value((num(get(get(get(A3_86893, NM(3177), SITE(132800)), NM(154), SITE(132801)), NM(97), SITE(132802))) * 6.0))}; invoke(t214373, NM(770), SITE(132803), t214374, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_86893, NM(30), SITE(132804)), NM(71), SITE(132805)))) {
(void)f4065(A3_86893);
}
(void)({ const Value t214375[] = {TX(13145), made(SHAPE(2068), {Value(0.0)})}; call(use_86905, undefined, t214375, uint32_t(2)); });
for (Walk t214376(near13_86906); t214376.next();) { Value q2_86917 = t214376.now();
{
(void)({ const Value t214377 = gl_86900; ({ const Value t214378[] = {TX(2477), f14826(q2_86917, e_86903)}; invoke(t214377, NM(162), SITE(132806), t214378, uint32_t(2)); }); });
for (Walk t214379(get(q2_86917, NM(419), SITE(132807))); t214379.next();) { Value i_86918 = t214379.now();
if (truthy(({ Value t214381; t214381 = ({ const Value t214382 = i_86918; if (t214382.none()) goto L214380; get(t214382, NM(423), SITE(132808)); }); L214380: t214381; }))) {
(void)({ const Value t214383 = gl_86900; ({ const Value t214384[] = {get(i_86918, NM(423), SITE(132809))}; invoke(t214383, NM(279), SITE(132810), t214384, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t214385 = gl_86900; ({ const Value t214386[] = {TX(2686), Value(1.0)}; invoke(t214385, NM(162), SITE(132811), t214386, uint32_t(2)); }); });
for (Walk t214387(near13_86906); t214387.next();) { Value q2_86919 = t214387.now();
if (truthy(({ const Value t214396 = get(q2_86919, NM(391), SITE(132812)); !truthy(t214396) ? t214396 : ({ const Value t214389 = q2_86919; Value t214388 = get(t214389, NM(1127), SITE(132813)); if (t214388.none()) { t214388 = ({ const Value t214394 = ({ const Value t214390 = get(A3_86893, NM(30), SITE(132815)); ({ const Value t214391[] = {get(q2_86919, NM(64), SITE(132816)), ({ Value t214393 = get(q2_86919, NM(64), SITE(132817)); add(t214393, ({ const Value t214392 = get(q2_86919, NM(11), SITE(132818)); truthy(t214392) ? t214392 : Value(100.0); })); }), TX(44)}; invoke(t214390, NM(73), SITE(132819), t214391, uint32_t(3)); }); }); ({ const Value t214395[] = {Value(function(w14830, "", 1, {}, 2))}; invoke(t214394, NM(8), SITE(132820), t214395, uint32_t(1)); }); }); set(t214389, NM(1127), t214388, SITE(132814)); } t214388; }); }))) {
{
Value o2_86921 = f14826(q2_86919, e_86903);
(void)({ const Value t214397 = gl_86900; ({ const Value t214398[] = {TX(2477), listed({element(o2_86921, 0.0), Value(({ Value t214399 = element(o2_86921, 1.0); (num(t214399) - (truthy(get(gl_86900, NM(321), SITE(132821))) ? 1.2 : 0.35)); })), element(o2_86921, 2.0)})}; invoke(t214397, NM(162), SITE(132822), t214398, uint32_t(2)); }); });
(void)({ const Value t214400 = gl_86900; ({ const Value t214401[] = {get(q2_86919, NM(391), SITE(132823))}; invoke(t214400, NM(279), SITE(132824), t214401, uint32_t(1)); }); });
}
}
}
(void)({ const Value t214402[] = {TX(13146)}; call(use_86905, undefined, t214402, uint32_t(1)); });
for (Walk t214403(near13_86906); t214403.next();) { Value q2_86922 = t214403.now();
{
bool on13_86923 = false;
for (Walk t214404(get(q2_86922, NM(419), SITE(132825))); t214404.next();) { Value i_86924 = t214404.now();
if (truthy(({ const Value t214408 = ({ Value t214406; t214406 = ({ const Value t214407 = i_86924; if (t214407.none()) goto L214405; get(t214407, NM(3043), SITE(132826)); }); L214405: t214406; }); !truthy(t214408) ? t214408 : get(i_86924, NM(104), SITE(132827)); }))) {
{
if (!on13_86923) {
{
(void)({ const Value t214409 = gl_86900; ({ const Value t214410[] = {TX(2477), f14826(q2_86922, e_86903)}; invoke(t214409, NM(162), SITE(132828), t214410, uint32_t(2)); }); });
(void)(on13_86923 = true);
}
}
(void)({ const Value t214411 = gl_86900; ({ const Value t214412[] = {get(i_86924, NM(104), SITE(132829))}; invoke(t214411, NM(901), SITE(132830), t214412, uint32_t(1)); }); });
(void)({ const Value t214413 = gl_86900; ({ const Value t214414[] = {get(i_86924, NM(3043), SITE(132831))}; invoke(t214413, NM(279), SITE(132832), t214414, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_86898)) {
{
for (Walk t214415(near13_86906); t214415.next();) { Value q2_86925 = t214415.now();
if (truthy(({ const Value t214418 = ({ const Value t214416 = get(q2_86925, NM(814), SITE(132833)); !truthy(t214416) ? t214416 : get(q2_86925, NM(3138), SITE(132834)); }); !truthy(t214418) ? t214418 : Value(({ Value t214417 = get(q2_86925, NM(64), SITE(132835)); less(t214417, add(s2_86894, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t214419 = gl_86900; ({ const Value t214420[] = {get(q2_86925, NM(3138), SITE(132836))}; invoke(t214419, NM(901), SITE(132837), t214420, uint32_t(1)); }); });
(void)({ const Value t214421 = gl_86900; ({ const Value t214422[] = {TX(2477), f14826(q2_86925, e_86903)}; invoke(t214421, NM(162), SITE(132838), t214422, uint32_t(2)); }); });
(void)({ const Value t214423 = gl_86900; ({ const Value t214424[] = {get(q2_86925, NM(814), SITE(132839))}; invoke(t214423, NM(279), SITE(132840), t214424, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t214425[] = {TX(13147), made(SHAPE(1395), {thin2_86899})}; call(use_86905, undefined, t214425, uint32_t(2)); });
for (Walk t214426(near13_86906); t214426.next();) { Value q2_86926 = t214426.now();
{
(void)({ const Value t214427 = gl_86900; ({ const Value t214428[] = {TX(2477), f14826(q2_86926, e_86903)}; invoke(t214427, NM(162), SITE(132841), t214428, uint32_t(2)); }); });
if (truthy(get(q2_86926, NM(3051), SITE(132842)))) {
(void)({ const Value t214429 = gl_86900; ({ const Value t214430[] = {get(q2_86926, NM(3051), SITE(132843))}; invoke(t214429, NM(279), SITE(132844), t214430, uint32_t(1)); }); });
}
for (Walk t214431(get(q2_86926, NM(419), SITE(132845))); t214431.next();) { Value i_86927 = t214431.now();
if (truthy(({ Value t214433; t214433 = ({ const Value t214434 = i_86927; if (t214434.none()) goto L214432; get(t214434, NM(1017), SITE(132846)); }); L214432: t214433; }))) {
{
if (truthy(get(i_86927, NM(104), SITE(132847)))) {
(void)({ const Value t214435 = gl_86900; ({ const Value t214436[] = {get(i_86927, NM(104), SITE(132848))}; invoke(t214435, NM(901), SITE(132849), t214436, uint32_t(1)); }); });
}
(void)({ const Value t214437 = gl_86900; ({ const Value t214438[] = {get(i_86927, NM(1017), SITE(132850))}; invoke(t214437, NM(279), SITE(132851), t214438, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_86902, NM(2445), SITE(132852)))) {
{
(void)({ const Value t214439 = gl_86900; ({ const Value t214440[] = {({ const Value t214441 = get(sc_86902, NM(1303), SITE(132853)); ({ const Value t214442[] = {get(sc_86902, NM(2445), SITE(132854))}; invoke(t214441, NM(159), SITE(132855), t214442, uint32_t(1)); }); })}; invoke(t214439, NM(901), SITE(132856), t214440, uint32_t(1)); }); });
for (Walk t214443(({ const Value t214444 = get(sc_86902, NM(596), SITE(132857)); invoke(t214444, NM(1278), SITE(132858), nullptr, uint32_t(0)); })); t214443.next();) { Value q2_86928 = t214443.now();
if (truthy(({ const Value t214446 = ({ const Value t214445 = get(q2_86928, NM(3051), SITE(132859)); !truthy(t214445) ? t214445 : Value(less(add(get(q2_86928, NM(64), SITE(132860)), Value(200.0)), from3_86896, 1)); }); !truthy(t214446) ? t214446 : Value(less(get(q2_86928, NM(64), SITE(132861)), to_86897, 0)); }))) {
{
(void)({ const Value t214447 = gl_86900; ({ const Value t214448[] = {TX(2477), f14826(q2_86928, e_86903)}; invoke(t214447, NM(162), SITE(132862), t214448, uint32_t(2)); }); });
(void)({ const Value t214449 = gl_86900; ({ const Value t214450[] = {get(q2_86928, NM(3051), SITE(132863))}; invoke(t214449, NM(279), SITE(132864), t214450, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t214451 = get(A3_86893, NM(1430), SITE(132865)); ({ const Value t214452[] = {e_86903, Value((truthy(wide4_86898) ? 200.0 : 70.0))}; invoke(t214451, NM(3077), SITE(132866), t214452, uint32_t(2)); }); });
(void)({ const Value t214453 = get(A3_86893, NM(107), SITE(132867)); ({ const Value t214454[] = {e_86903}; invoke(t214453, NM(3077), SITE(132868), t214454, uint32_t(1)); }); });
Value o_86907 = get(A3_86893, NM(961), SITE(132869)); Value l_86908 = (truthy(get(o_86907, NM(827), SITE(132873))) ? ({ Arr* t214455 = array(2); spread(t214455, get(o_86907, NM(168), SITE(132870))); t214455->push(get(o_86907, NM(827), SITE(132871))); Value{t214455}; }) : get(o_86907, NM(168), SITE(132872)));
if (truthy(lengthOf(l_86908, SITE(132874)))) {
{
(void)({ const Value t214456[] = {TX(13148)}; call(use_86905, undefined, t214456, uint32_t(1)); });
for (Walk t214457(l_86908); t214457.next();) { Value q2_86929 = t214457.now();
{
if ((({ Value t214458 = get(q2_86929, NM(768), SITE(132875)); less(t214458, Value((num(from3_86896) - num(s2_86894))), 0); }) || ({ Value t214459 = get(q2_86929, NM(768), SITE(132876)); less(t214459, Value((num(to_86897) - num(s2_86894))), 1); }))) {
continue;
}
Value turn5_86930 = ({ const Value t214460[] = {get(q2_86929, NM(75), SITE(132877)), get(q2_86929, NM(152), SITE(132878)), get(q2_86929, NM(521), SITE(132879))}; call(G.turnOf2_3447, undefined, t214460, uint32_t(3)); });
if (truthy(get(A3_86893, NM(37), SITE(132880)))) {
{ double i_86931 = 0.0;
for (; (i_86931 < 3.0); (i_86931 = (i_86931 + 1.0))) {
(void)({ const Value t214462 = turn5_86930; const Value t214463 = Value(i_86931); const Value t214464 = element(t214462, t214463); const double t214465 = (num(t214464) * (-1.0)); put(t214462, t214463, Value(t214465)); t214465; });
} }
}
(void)({ const Value t214466 = gl_86900; ({ const Value t214467[] = {get(get(q2_86929, NM(584), SITE(132881)), NM(1303), SITE(132882))}; invoke(t214466, NM(901), SITE(132883), t214467, uint32_t(1)); }); });
(void)({ const Value t214468 = gl_86900; ({ const Value t214469[] = {TX(1839), turn5_86930}; invoke(t214468, NM(162), SITE(132884), t214469, uint32_t(2)); }); });
(void)({ const Value t214470 = gl_86900; ({ const Value t214471[] = {TX(13149), ({ const Value t214475 = ({ Value t214473; t214473 = ({ const Value t214474 = get(q2_86929, NM(2965), SITE(132885)); if (t214474.none()) goto L214472; get(t214474, NM(75), SITE(132886)); }); L214472: t214473; }); truthy(t214475) ? t214475 : G.NONE5_3865; })}; invoke(t214470, NM(162), SITE(132887), t214471, uint32_t(2)); }); });
(void)({ const Value t214476 = gl_86900; ({ const Value t214477[] = {TX(13150), ({ const Value t214481 = ({ Value t214479; t214479 = ({ const Value t214480 = get(q2_86929, NM(2965), SITE(132888)); if (t214480.none()) goto L214478; get(t214480, NM(76), SITE(132889)); }); L214478: t214479; }); truthy(t214481) ? t214481 : G.NONE5_3865; })}; invoke(t214476, NM(162), SITE(132890), t214477, uint32_t(2)); }); });
(void)({ const Value t214482 = gl_86900; ({ const Value t214483[] = {TX(2477), f14826(q2_86929, e_86903)}; invoke(t214482, NM(162), SITE(132891), t214483, uint32_t(2)); }); });
(void)({ const Value t214484 = gl_86900; ({ const Value t214485[] = {get(get(q2_86929, NM(584), SITE(132892)), NM(1702), SITE(132893))}; invoke(t214484, NM(279), SITE(132894), t214485, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 128849
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value o_87233 = c[0]; 
return ({ const Value t215306[] = {o_87233, Value(0.84)}; call(G.put4_3892, undefined, t215306, uint32_t(2)); });
}
// large 130221
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value i_87984 = c[0]; 
Value q2_87985 = ({ const Value t217296 = G.mains_3938; ({ const Value t217297[] = {i_87984}; invoke(t217296, NM(159), SITE(135406), t217297, uint32_t(1)); }); });
if (!truthy(q2_87985)) {
(void)({ const Value t217298 = G.mains_3938; ({ const Value t217299[] = {i_87984, (q2_87985 = ({ const Value t217303 = ({ const Value t217301 = ({ const Value t217300[] = {i_87984}; call(G.norm2_3937, undefined, t217300, uint32_t(1)); }); ({ const Value t217302[] = {Value(function(w15028, "", 1, {}, 2))}; invoke(t217301, NM(4), SITE(135407), t217302, uint32_t(1)); }); }); ({ const Value t217304[] = {Value(function(w15029, "", 1, {}, 2))}; invoke(t217303, NM(41), SITE(135408), t217304, uint32_t(1)); }); }))}; invoke(t217298, NM(162), SITE(135409), t217299, uint32_t(2)); }); });
}
return q2_87985;
}
// mark 130316
Value w15047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88054 = c[0]; Value glow3_88055 = c[1]; 
return ({ Value t217435 = ({ Value t217434 = get(G.U_107, NM(97), SITE(135553)); add(t217434, (truthy(get(self, NM(190), SITE(135554))) ? Value(num(({ const Value t217433[] = {t_88054}; call(G.lit5_3944, undefined, t217433, uint32_t(1)); }))) : TX(26))); }); add(t217435, Value(Jround((num(glow3_88055) * 8.0)))); });
}
// function 132736
Value w15260(const Call& c) { Globals& G = *now_; (void)c;     Value v_89017 = c[0]; 
return ({ const Value t220772[] = {Value(Jround(num(v_89017))), Value(0.0), Value(255.0)}; call(G.clamp15_3992, undefined, t220772, uint32_t(3)); });
}
// step 132752
Value w15263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89019 = c[0]; 
const Value t220781 = self; needObject(t220781); Value D9_89020 = get(t220781, NM(842), SITE(137773)); double dt_89021 = Jmin(0.1, num(get(q2_89019, NM(2367), SITE(137774)))); double v_89022 = std::fabs(num(({ const Value t220782 = get(q2_89019, NM(150), SITE(137775)); truthy(t220782) ? t220782 : Value(0.0); }))); Value fall3_89023 = ({ const Value t220783[] = {({ Value t220786 = ({ const Value t220784 = get(q2_89019, NM(83), SITE(137776)); truthy(t220784) ? t220784 : Value(0.0); }); add(t220786, Value((0.55 * num(({ const Value t220785 = get(q2_89019, NM(209), SITE(137777)); truthy(t220785) ? t220785 : Value(0.0); }))))); })}; call(G.clamp15_3992, undefined, t220783, uint32_t(1)); }); double much2_89024 = (num(fall3_89023) * (0.45 + (v_89022 / 24.0)));
(void)({ const Value t220787 = self; const Value t220789 = get(t220787, NM(468), SITE(137778)); const Value t220790 = add(t220789, Value(({ double t220791 = (num(fall3_89023) - num(get(self, NM(468), SITE(137779)))); (t220791 * (1.0 - std::exp(((-dt_89021) / (less(fall3_89023, get(self, NM(468), SITE(137780)), 1) ? 0.8 : 2.5))))); }))); set(t220787, NM(468), t220790, SITE(137781)); t220790; });
(void)({ const Value t220792 = self; const Value t220794 = get(t220792, NM(2610), SITE(137782)); const Value t220795 = add(t220794, Value(((dt_89021 * much2_89024) * 420.0))); set(t220792, NM(2610), t220795, SITE(137783)); t220795; });
while (less(get(self, NM(2610), SITE(137784)), Value(1.0), 3)) {
{
({ const Value t220796 = self; const Value t220798 = get(t220796, NM(2610), SITE(137785)); const double t220799 = (num(t220798) - 1.0); set(t220796, NM(2610), Value(t220799), SITE(137786)); t220799; });
double i_89027 = (num(get(self, NM(97), SITE(137787))) * 6.0);
(void)({ const double t220801 = ({ Value t220800 = add(get(self, NM(97), SITE(137788)), Value(1.0)); Jmod(num(t220800), G.N6_3994); }); set(self, NM(97), Value(t220801), SITE(137789)); t220801; });
double r_89028 = chance();
(void)({ const double t220805 = ({ double t220804 = G.X0_3995; (t220804 + ({ double t220803 = chance(); (t220803 * ({ double t220802 = G.X1_3996; (t220802 - G.X0_3995); })); })); }); put(D9_89020, Value(i_89027), Value(t220805)); t220805; });
(void)({ const double t220809 = ({ double t220808 = G.Y0_3997; (t220808 + ({ double t220807 = chance(); (t220807 * ({ double t220806 = G.Y1_3998; (t220806 - G.Y0_3997); })); })); }); put(D9_89020, Value((i_89027 + 1.0)), Value(t220809)); t220809; });
(void)({ const double t220810 = ((0.19 + ((((0.4 * r_89028) * r_89028) * r_89028) * r_89028)) + (0.15 * chance())); put(D9_89020, Value((i_89027 + 2.0)), Value(t220810)); t220810; });
(void)({ const double t220811 = chance(); put(D9_89020, Value((i_89027 + 3.0)), Value(t220811)); t220811; });
(void)({ const double t220812 = 0.001; put(D9_89020, Value((i_89027 + 4.0)), Value(t220812)); t220812; });
(void)({ const double t220813 = 0.0; put(D9_89020, Value((i_89027 + 5.0)), Value(t220813)); t220813; });
}
}
if (less(get(self, NM(2610), SITE(137790)), Value(40.0), 1)) {
(void)({ const double t220814 = 0.0; set(self, NM(2610), Value(t220814), SITE(137791)); t220814; });
}
double up6_89025 = ((30.0 * Jpow((v_89022 / 25.0), 2.0)) - 9.0);
{ double i_89029 = 0.0;
for (; ({ double t220816 = i_89029; (t220816 < (G.N6_3994 * 6.0)); }); (void)(i_89029 = (i_89029 + 6.0))) {
if (less(element(D9_89020, (i_89029 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t220817 = D9_89020; const Value t220818 = Value((i_89029 + 4.0)); const Value t220819 = element(t220817, t220818); const Value t220820 = add(t220819, Value(dt_89021)); put(t220817, t220818, t220820); t220820; });
Value r_89030 = element(D9_89020, (i_89029 + 2.0)); Value loose3_89031 = ({ const Value t220821[] = {Value((num(r_89030) * (1.0 + (std::fabs(up6_89025) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_3993, undefined, t220821, uint32_t(3)); });
if (less(loose3_89031, Value(0.0), 1)) {
{
double w_89032 = ({ double t220823 = (({ double t220822 = (up6_89025 * num(loose3_89031)); (t220822 * (1.0 + (0.7 * num(element(D9_89020, (i_89029 + 3.0)))))); }) * dt_89021); (t220823 * (1.0 + (2.2 * num(r_89030)))); });
(void)({ const Value t220824 = D9_89020; const Value t220825 = Value((i_89029 + 1.0)); const Value t220826 = element(t220824, t220825); const Value t220827 = add(t220826, Value(w_89032)); put(t220824, t220825, t220827); t220827; });
(void)({ const Value t220828 = D9_89020; const Value t220829 = Value(i_89029); const Value t220830 = element(t220828, t220829); const Value t220831 = add(t220830, Value(({ double t220833 = ((std::sin(({ double t220832 = (num(element(D9_89020, (i_89029 + 1.0))) * 1.3); (t220832 + (num(element(D9_89020, (i_89029 + 3.0))) * 40.0)); })) * std::fabs(w_89032)) * 0.22); (t220833 + ((num(element(D9_89020, i_89029)) * 0.006) * Jmax(0.0, w_89032))); }))); put(t220828, t220829, t220831); t220831; });
(void)({ double t220836 = (i_89029 + 5.0); ({ const Value t220835 = ({ const Value t220834[] = {Value(((w_89032 / Jmax(dt_89021, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_3992, undefined, t220834, uint32_t(3)); }); put(D9_89020, Value(t220836), t220835); t220835; }); });
(void)({ const Value t220837 = D9_89020; const Value t220838 = Value((i_89029 + 2.0)); const Value t220839 = element(t220837, t220838); const double t220840 = (num(t220839) - (std::fabs(w_89032) * 0.0035)); put(t220837, t220838, Value(t220840)); t220840; });
}
} else {
(void)({ const double t220841 = 0.0; put(D9_89020, Value((i_89029 + 5.0)), Value(t220841)); t220841; });
}
if ((((({ Value t220842 = element(D9_89020, (i_89029 + 1.0)); less(t220842, Value((G.Y1_3998 + 2.0)), 1); }) || ({ Value t220843 = element(D9_89020, (i_89029 + 1.0)); less(t220843, Value((G.Y0_3997 - 3.0)), 0); })) || less(element(D9_89020, (i_89029 + 4.0)), Value(26.0), 1)) || (less(element(D9_89020, (i_89029 + 2.0)), Value(0.1), 0) && less(element(D9_89020, (i_89029 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t220844 = 0.0; put(D9_89020, Value((i_89029 + 2.0)), Value(t220844)); t220844; });
}
}
}
} }
if (!truthy(get(self, NM(900), SITE(137792)))) {
{
(void)({ const Value t220845 = self; const Value t220847 = get(t220845, NM(438), SITE(137793)); const double t220848 = (num(t220847) - dt_89021); set(t220845, NM(438), Value(t220848), SITE(137794)); t220848; });
if ((less(get(self, NM(468), SITE(137795)), Value(0.03), 1) && less(get(self, NM(438), SITE(137796)), Value(0.0), 2))) {
(void)({ const double t220849 = 1.0; set(self, NM(900), Value(t220849), SITE(137797)); t220849; });
}
}
}
Value was_89026 = get(self, NM(6), SITE(137798));
if (truthy(get(self, NM(900), SITE(137799)))) {
{
double T4_89033 = (less(get(self, NM(468), SITE(137800)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t220851 = add(({ const Value t220850 = get(self, NM(104), SITE(137801)); truthy(t220850) ? t220850 : Value(0.0); }), Value((dt_89021 / T4_89033))); set(self, NM(104), t220851, SITE(137802)); t220851; });
if (less(get(self, NM(104), SITE(137803)), Value(1.0), 3)) {
{
(void)({ const double t220852 = 0.0; set(self, NM(104), Value(t220852), SITE(137804)); t220852; });
(void)({ const double t220853 = 0.0; set(self, NM(6), Value(t220853), SITE(137805)); t220853; });
(void)({ const double t220854 = 0.0; set(self, NM(900), Value(t220854), SITE(137806)); t220854; });
(void)({ const double t220855 = (less(get(self, NM(468), SITE(137808)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(468), SITE(137807))))))); set(self, NM(438), Value(t220855), SITE(137809)); t220855; });
}
} else {
(void)({ const double t220857 = (0.5 - (0.5 * std::cos(({ Value t220856 = get(self, NM(104), SITE(137810)); (num(t220856) * G.TAU60_3999); })))); set(self, NM(6), Value(t220857), SITE(137811)); t220857; });
}
}
}
if (!equal(get(self, NM(6), SITE(137812)), was_89026)) {
{
double a2_89034 = (Jmin(num(get(self, NM(6), SITE(137813))), num(was_89026)) - 0.004); double b_89035 = (Jmax(num(get(self, NM(6), SITE(137814))), num(was_89026)) + 0.004);
for (Walk t220858(({ const Value t220860 = self; ({ const Value t220861[] = {get(q2_89019, NM(91), SITE(137815))}; invoke(t220860, NM(1087), SITE(137816), t220861, uint32_t(1)); }); })); t220858.next();) { const Value t220859 = listOf(t220858.now()); Value fx2_89036 = element(t220859, 0.0); Value fy2_89037 = element(t220859, 1.0); Value r0_89038 = element(t220859, 2.0); Value r12_89039 = element(t220859, 3.0); Value dir_89040 = element(t220859, 4.0); Value u0_89041 = element(t220859, 5.0); Value u1_89042 = element(t220859, 6.0);
{
double lo_89043 = ({ Value t220862 = add(u0_89041, Value(((num(u1_89042) - num(u0_89041)) * a2_89034))); (num(t220862) * G.RAD9_4000); }); double hi_89044 = ({ Value t220863 = add(u0_89041, Value(((num(u1_89042) - num(u0_89041)) * b_89035))); (num(t220863) * G.RAD9_4000); });
{ double i_89045 = 0.0;
for (; ({ double t220865 = i_89045; (t220865 < (G.N6_3994 * 6.0)); }); (void)(i_89045 = (i_89045 + 6.0))) {
if (less(element(D9_89020, (i_89045 + 2.0)), Value(0.0), 1)) {
{
double x_89046 = ((num(element(D9_89020, i_89045)) - num(fx2_89036)) * num(dir_89040)); double y_89047 = (num(element(D9_89020, (i_89045 + 1.0))) - num(fy2_89037)); double d_89048 = Jhypot(x_89046, y_89047);
if ((less(Value(d_89048), r0_89038, 0) || less(Value(d_89048), r12_89039, 1))) {
continue;
}
double w_89049 = std::atan2(y_89047, x_89046);
if (((w_89049 >= lo_89043) && (w_89049 <= hi_89044))) {
(void)({ const double t220866 = 0.0; put(D9_89020, Value((i_89045 + 2.0)), Value(t220866)); t220866; });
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
// body 134656
Value w15410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89690 = c[0]; Value dt_89691 = c[1]; Value v_89692 = c[2]; Value w_89693 = c[3]; 
Value p_89694 = get(self, NM(2362), SITE(139159)); Value c2_89695 = get(self, NM(110), SITE(139160)); Value q2_89696 = (truthy(get(self, NM(1932), SITE(139162))) ? Value(0.0) : ({ const Value t222745[] = {({ const Value t222746 = get(t_89690, NM(201), SITE(139161)); truthy(t222746) ? t222746 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4026, undefined, t222745, uint32_t(3)); })); double W8_89697 = ({ double t222747 = G.TAU62_4020; (t222747 * num(get(c2_89695, NM(2498), SITE(139163)))); }); double n3_89698 = Jmax(1.0, std::ceil((num(dt_89691) / 0.008))); double h4_89699 = (num(dt_89691) / n3_89698); double want_89700 = ({ double t222749 = ({ double t222748 = (num(q2_89696) * num(get(c2_89695, NM(3285), SITE(139164)))); (t222748 * G.D5_4021); }); (t222749 * ((equal(get(self, NM(9), SITE(139165)), TX(1217)) && less(q2_89696, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_89701 = ({ const Value t222750 = get(c2_89695, NM(76), SITE(139166)); truthy(t222750) ? t222750 : Value((equal(get(self, NM(9), SITE(139168)), TX(8521)) ? (num(get(self, NM(1100), SITE(139167))) * 0.36) : 0.0)); }); Value hc_89702 = ({ const Value t222751 = get(c2_89695, NM(3349), SITE(139169)); truthy(t222751) ? t222751 : Value(0.62); });
{ double i_89706 = 0.0;
for (; (i_89706 < n3_89698); (i_89706 = (i_89706 + 1.0))) {
{
(void)({ const Value t222753 = p_89694; const Value t222755 = get(t222753, NM(3318), SITE(139170)); const Value t222756 = add(t222755, Value((({ double t222757 = (((want_89700 - num(get(p_89694, NM(152), SITE(139171)))) * W8_89697) * W8_89697); (t222757 - (((2.0 * 0.3) * W8_89697) * num(get(p_89694, NM(3318), SITE(139172))))); }) * h4_89699))); set(t222753, NM(3318), t222756, SITE(139173)); t222756; });
(void)({ const Value t222758 = p_89694; const Value t222760 = get(t222758, NM(152), SITE(139174)); const Value t222761 = add(t222760, Value((num(get(p_89694, NM(3318), SITE(139175))) * h4_89699))); set(t222758, NM(152), t222761, SITE(139176)); t222761; });
(void)({ const Value t222762 = p_89694; const Value t222764 = get(t222762, NM(3317), SITE(139177)); const Value t222765 = add(t222764, Value((({ double t222766 = ((((-num(get(p_89694, NM(3291), SITE(139178)))) * W8_89697) * W8_89697) * 1.2); (t222766 - (((2.0 * 0.3) * W8_89697) * num(get(p_89694, NM(3317), SITE(139179))))); }) * h4_89699))); set(t222762, NM(3317), t222765, SITE(139180)); t222765; });
(void)({ const Value t222769 = ({ const Value t222767[] = {({ Value t222768 = get(p_89694, NM(3291), SITE(139181)); add(t222768, Value((num(get(p_89694, NM(3317), SITE(139182))) * h4_89699))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4026, undefined, t222767, uint32_t(3)); }); set(p_89694, NM(3291), t222769, SITE(139183)); t222769; });
if (truthy(({ const Value t222770 = b_89701; !truthy(t222770) ? t222770 : Value(!truthy(get(self, NM(1932), SITE(139184)))); }))) {
{
Value a2_89707 = get(p_89694, NM(1071), SITE(139185)); double r22_89708 = (({ double t222771 = (num(b_89701) * num(b_89701)); (t222771 + (num(hc_89702) * num(hc_89702))); }) + 0.2); double up6_89709 = ({ double t222774 = (num(q2_89696) * ({ double t222772 = (num(hc_89702) * std::cos(num(a2_89707))); (t222772 + (num(b_89701) * std::sin(num(a2_89707)))); })); (t222774 - ({ double t222773 = (num(b_89701) * std::cos(num(a2_89707))); (t222773 - (num(hc_89702) * std::sin(num(a2_89707)))); })); });
(void)({ const Value t222775 = p_89694; const Value t222777 = get(t222775, NM(3316), SITE(139186)); const Value t222778 = add(t222777, Value((({ double t222780 = ({ double t222779 = ((G.G12_4022 * up6_89709) / r22_89708); (t222779 - (less(a2_89707, Value(0.1), 1) ? ((num(a2_89707) - 0.1) * 55.0) : 0.0)); }); (t222780 - (num(get(p_89694, NM(3316), SITE(139187))) * 5.0)); }) * h4_89699))); set(t222775, NM(3316), t222778, SITE(139188)); t222778; });
(void)({ const Value t222781 = add(a2_89707, Value((num(get(p_89694, NM(3316), SITE(139189))) * h4_89699))); set(p_89694, NM(1071), t222781, SITE(139190)); t222781; });
if (less(get(p_89694, NM(1071), SITE(139191)), Value(0.0), 0)) {
{
if (less(get(p_89694, NM(3316), SITE(139192)), Value((-0.3)), 0)) {
(void)({ const Value t222782 = p_89694; const Value t222784 = get(t222782, NM(3317), SITE(139193)); const double t222785 = (num(t222784) - 0.1); set(t222782, NM(3317), Value(t222785), SITE(139194)); t222785; });
}
(void)({ const double t222786 = 0.0; set(p_89694, NM(1071), Value(t222786), SITE(139195)); t222786; });
(void)({ const double t222787 = 0.0; set(p_89694, NM(3316), Value(t222787), SITE(139196)); t222787; });
}
}
}
} else {
(void)({ const double t222789 = ({ const double t222788 = 0.0; set(p_89694, NM(3316), Value(t222788), SITE(139197)); t222788; }); set(p_89694, NM(1071), Value(t222789), SITE(139198)); t222789; });
}
}
} }
bool run9_89703 = (less(get(t_89690, NM(2273), SITE(139199)), Value(0.0), 1) && less(get(t_89690, NM(1840), SITE(139200)), Value(0.0), 1)); bool crank7_89704 = (!run9_89703 && less(get(t_89690, NM(2345), SITE(139201)), Value(0.0), 1));
(void)({ const double t222796 = (equal(get(self, NM(9), SITE(139204)), TX(1217)) ? 0.0 : (({ double t222795 = ({ double t222793 = ({ Value t222792 = ({ const Value t222790[] = {Value((((num(w_89693) - num(v_89692)) / 9.0) - 0.15))}; call(G.clamp18_4026, undefined, t222790, uint32_t(1)); }); (num(t222792) * num(({ const Value t222791[] = {Value((1.0 - (num(v_89692) / 25.0)))}; call(G.clamp18_4026, undefined, t222791, uint32_t(1)); }))); }); (t222793 * (less(get(t_89690, NM(57), SITE(139202)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t222795 * std::sin((({ Value t222794 = get(self, NM(105), SITE(139203)); (num(t222794) * G.TAU62_4020); }) * 11.5))); }) * 0.022)); set(p_89694, NM(800), Value(t222796), SITE(139205)); t222796; });
Value idle5_89705 = (run9_89703 ? ({ const Value t222797[] = {Value((1.35 - ({ Value t222800 = ({ const Value t222798 = get(t_89690, NM(28), SITE(139206)); truthy(t222798) ? t222798 : Value(0.0); }); (num(t222800) / (num(({ const Value t222799 = get(get(self, NM(3295), SITE(139207)), NM(1810), SITE(139208)); truthy(t222799) ? t222799 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4026, undefined, t222797, uint32_t(1)); }) : Value((crank7_89704 ? 0.8 : 0.0)));
(void)({ const double t222806 = ({ double t222805 = ((num(idle5_89705) * num(get(c2_89695, NM(2161), SITE(139209)))) * 0.01); (t222805 * std::sin(({ double t222804 = ({ Value t222801 = get(self, NM(105), SITE(139210)); (num(t222801) * G.TAU62_4020); }); (t222804 * Jmin(13.0, ({ double t222803 = (crank7_89704 ? 4.0 : (num(({ const Value t222802 = get(t_89690, NM(28), SITE(139211)); truthy(t222802) ? t222802 : Value(0.0); })) / 60.0)); (t222803 * num(get(c2_89695, NM(3286), SITE(139212)))); }))); }))); }); set(p_89694, NM(2161), Value(t222806), SITE(139213)); t222806; });
(void)({ const Value t222807 = p_89694; const Value t222809 = get(t222807, NM(3292), SITE(139214)); const Value t222810 = add(t222809, Value(({ double t222813 = ({ Value t222812 = (truthy(get(self, NM(2022), SITE(139218))) ? ({ const Value t222811[] = {get(self, NM(92), SITE(139215)), get(get(self, NM(2022), SITE(139216)), NM(6), SITE(139217))}; call(G.flatDrop_4092, undefined, t222811, uint32_t(2)); }) : Value(0.0)); (num(t222812) - num(get(p_89694, NM(3292), SITE(139219)))); }); (t222813 * Jmin(1.0, (num(dt_89691) * 14.0))); }))); set(t222807, NM(3292), t222810, SITE(139220)); t222810; });
return undefined;
}
// function 136757
Value w15546(const Call& c) { (void)c;   const Value st4_90817 = c.fn->held_()[0];  Value q3_90839 = c[0]; 
return Value(((({ Value t225969 = get(q3_90839, NM(64), SITE(142144)); (num(t225969) - num(get(st4_90817, NM(64), SITE(142145)))); }) < 400.0) && (({ Value t225970 = get(q3_90839, NM(65), SITE(142146)); (num(t225970) - num(get(st4_90817, NM(64), SITE(142147)))); }) > (-40.0))));
}
// constructor 137473
Value w15637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_91152 = c[0]; Value app_91153 = c[1]; 
(void)({ const Value t226923 = el2_91152; set(self, NM(298), t226923, SITE(143096)); t226923; });
(void)({ const Value t226924 = app_91153; set(self, NM(3402), t226924, SITE(143097)); t226924; });
(void)({ const Value t226925 = TX(13629); set(el2_91152, NM(2306), t226925, SITE(143098)); t226925; });
(void)({ const Value t226926 = get(el2_91152, NM(3416), SITE(143099)); set(self, NM(73), t226926, SITE(143100)); t226926; });
(void)({ const Value t226927 = get(el2_91152, NM(2318), SITE(143101)); set(self, NM(212), t226927, SITE(143102)); t226927; });
(void)({ Value t226929 = get(self, NM(73), SITE(143103)); ({ const Value t226928 = Value(function(w15638, "", 1, {app_91153, self}, 2)); set(t226929, NM(3417), t226928, SITE(143104)); t226928; }); });
(void)({ const Value t226930 = self; invoke(t226930, NM(3418), SITE(143105), nullptr, uint32_t(0)); });
return self;
}
// function 137601
Value w15652(const Call& c) { (void)c;   Box* id_91164 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_91169 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_91168 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_91181 = c.fn->held_()[3];  Value e_91203 = c[0]; 
if (({ Value t227041 = get(e_91203, NM(2312), SITE(143231)); !equal(t227041, id_91164->v); })) {
return undefined;
}
if ((({ Value t227042 = get(e_91203, NM(3426), SITE(143232)); (num(t227042) - num(last3_91169->v)); }) > 90.0)) {
(void)(vx_91168->v = Value(0.0));
}
(void)({ const Value t227043[] = {Value(true)}; call(end_91181, undefined, t227043, uint32_t(1)); });
return undefined;
}
// unhurt 138467
Value w15729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t227941 = c[0]; if (t227941.undef()) t227941 = Value(object()); const Value t227942 = t227941; needObject(t227942); Value t227943 = get(t227942, NM(3344), SITE(144131)); if (t227943.undef()) t227943 = Value(false); Value hurt_91404 = t227943; Value t227944 = get(t227942, NM(1107), SITE(144132)); if (t227944.undef()) t227944 = Value(false); Value seen2_91405 = t227944; 
Value n3_91406 = get(self, NM(921), SITE(144133));
if (truthy(({ const Value t227945 = hurt_91404; truthy(t227945) ? t227945 : get(n3_91406, NM(1998), SITE(144134)); }))) {
return undefined;
}
if (truthy(({ const Value t227948 = get(n3_91406, NM(838), SITE(144135)); !truthy(t227948) ? t227948 : Value(({ double t227947 = ({ Value t227946 = get(self, NM(104), SITE(144136)); (num(t227946) - num(get(n3_91406, NM(838), SITE(144137)))); }); (t227947 < G.CALM4_4188); })); }))) {
{
(void)({ const Value t227950 = n3_91406; Value t227949 = get(t227950, NM(3482), SITE(144138)); if (t227949.none()) { t227949 = ({ Value t227953 = add(({ Value t227951 = get(n3_91406, NM(838), SITE(144140)); add(t227951, Value(G.CALM4_4188)); }), Value(0.1)); add(t227953, Value((0.6 * num(({ const Value t227952 = self; invoke(t227952, NM(1251), SITE(144141), nullptr, uint32_t(0)); }))))); }); set(t227950, NM(3482), t227949, SITE(144139)); } t227949; });
return undefined;
}
}
(void)({ const Value t227954 = null; set(n3_91406, NM(3482), t227954, SITE(144142)); t227954; });
Value bad_91407 = ({ const Value t227956 = ({ const bool t227955 = less(get(self, NM(2083), SITE(144143)), Value(0.0), 1); t227955 ? Value(t227955) : get(n3_91406, NM(935), SITE(144144)); }); truthy(t227956) ? t227956 : get(n3_91406, NM(1188), SITE(144145)); });
(void)({ const bool t227957 = true; set(n3_91406, NM(1998), Value(t227957), SITE(144146)); t227957; });
(void)({ const Value t227958 = null; set(n3_91406, NM(3483), t227958, SITE(144147)); t227958; });
Value was_91408 = get(self, NM(2083), SITE(144148));
(void)({ const double t227959 = 0.0; set(self, NM(2083), Value(t227959), SITE(144149)); t227959; });
(void)({ const Value t227960 = self; ({ const Value t227961[] = {Value(0.35)}; invoke(t227960, NM(3217), SITE(144150), t227961, uint32_t(1)); }); });
if (!truthy(bad_91407)) {
return ({ const Value t227962 = self; ({ const Value t227963[] = {Value(0.4), Value(1.0), TX(965), made(SHAPE(2193), {Value(0.2)})}; invoke(t227962, NM(3467), SITE(144151), t227963, uint32_t(4)); }); });
}
(void)({ const Value t227964 = self; ({ const Value t227965[] = {Value((truthy(({ const Value t227966 = was_91408; truthy(t227966) ? t227966 : get(n3_91406, NM(838), SITE(144152)); })) ? 3.0 : 2.0)), listed({TX(13774), TX(965), TX(13774)}), made(SHAPE(2198), {Value(0.8), Value(0.3)})}; invoke(t227964, NM(2668), SITE(144153), t227965, uint32_t(3)); }); });
if (truthy(({ const Value t227967 = get(n3_91406, NM(838), SITE(144154)); truthy(t227967) ? t227967 : get(n3_91406, NM(1188), SITE(144155)); }))) {
(void)({ const Value t227968 = self; ({ const Value t227969[] = {Value(0.8), Value(3.0), TX(13775), made(SHAPE(2195), {add(Value(0.8), ({ const Value t227970 = self; invoke(t227970, NM(1251), SITE(144156), nullptr, uint32_t(0)); }))})}; invoke(t227968, NM(3467), SITE(144157), t227969, uint32_t(4)); }); });
}
(void)({ const Value t227971 = self; ({ const Value t227972[] = {Value(0.7), Value(2.0), listed({TX(782), TX(965)}), made(SHAPE(2198), {Value(0.7), Value(2.2)})}; invoke(t227971, NM(3467), SITE(144158), t227972, uint32_t(4)); }); });
(void)({ const Value t227973 = self; ({ const Value t227974[] = {Value((0.25 + (num(get(self, NM(1023), SITE(144159))) * 0.5))), Value(2.0), listed({TX(1211), TX(13760)}), made(SHAPE(2195), {Value(3.4)})}; invoke(t227973, NM(3467), SITE(144160), t227974, uint32_t(4)); }); });
return undefined;
}
// mix 139009
Value w15801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91641 = c[0]; Value dt_91642 = c[1]; 
if ((!truthy(({ const Value t228876 = self; invoke(t228876, NM(3500), SITE(145055), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(167), SITE(145056)), NM(1942), SITE(145057)), NM(499), SITE(145058)), TX(13785)))) {
return undefined;
}
(void)({ const Value t228877 = self; invoke(t228877, NM(3325), SITE(145059), nullptr, uint32_t(0)); });
Value here3_91643 = ({ const Value t228878 = self; invoke(t228878, NM(102), SITE(145060), nullptr, uint32_t(0)); }); Value S37_91644 = get(self, NM(3450), SITE(145061)); Value c2_91645 = get(self, NM(1942), SITE(145062)); Value a2_91646 = get(c2_91645, NM(3496), SITE(145063));
double x_91647 = (Jmax(0.0, (std::fabs((num(({ const Value t228879 = get(t_91641, NM(1730), SITE(145064)); truthy(t228879) ? t228879 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_91648 = Jmax(0.42, (1.0 / (1.0 + (x_91647 * x_91647)))); double loud_91649 = (truthy(get(t_91641, NM(2273), SITE(145068))) ? ({ Value t228886 = ({ const Value t228880[] = {Value(({ Value t228883 = ({ const Value t228881 = get(t_91641, NM(28), SITE(145065)); truthy(t228881) ? t228881 : Value(0.0); }); (num(t228883) / num(({ const Value t228882 = get(t_91641, NM(1811), SITE(145066)); truthy(t228882) ? t228882 : Value(7000.0); }))); }))}; call(G.lim2_4192, undefined, t228880, uint32_t(1)); }); (num(t228886) * (0.3 + (0.7 * num(({ const Value t228884[] = {({ const Value t228885 = get(t_91641, NM(2455), SITE(145067)); truthy(t228885) ? t228885 : Value(0.0); })}; call(G.lim2_4192, undefined, t228884, uint32_t(1)); }))))); }) : 0.0); bool talk3_91650 = less(({ const Value t228887 = get(t_91641, NM(2233), SITE(145069)); truthy(t228887) ? t228887 : Value(0.0); }), Value(0.0), 1); double open11_91651 = (equal(get(self, NM(705), SITE(145070)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t228889 = add(({ const Value t228888 = get(self, NM(358), SITE(145071)); truthy(t228888) ? t228888 : Value(0.0); }), dt_91642); set(self, NM(358), t228889, SITE(145072)); t228889; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t228890 = 0.0; set(self, NM(358), Value(t228890), SITE(145073)); t228890; });
(void)({ const double t228892 = (num(({ const Value t228891 = get(self, NM(388), SITE(145074)); !t228891.none() ? t228891 : Value(0.0); })) - 0.05); set(self, NM(388), Value(t228892), SITE(145075)); t228892; });
if (less(get(self, NM(388), SITE(145076)), Value(0.0), 2)) {
{
(void)({ const double t228893 = (1.5 + (3.0 * chance())); set(self, NM(388), Value(t228893), SITE(145077)); t228893; });
(void)({ const double t228894 = ((chance() * 2.0) - 1.0); set(self, NM(3532), Value(t228894), SITE(145078)); t228894; });
}
}
(void)({ const Value t228900 = ({ Value t228899 = ({ const Value t228895 = get(self, NM(1238), SITE(145079)); truthy(t228895) ? t228895 : Value(0.0); }); add(t228899, Value((({ Value t228898 = ({ const Value t228896 = get(self, NM(3532), SITE(145080)); truthy(t228896) ? t228896 : Value(0.0); }); (num(t228898) - num(({ const Value t228897 = get(self, NM(1238), SITE(145081)); truthy(t228897) ? t228897 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1238), t228900, SITE(145082)); t228900; });
Value w_91652 = get(self, NM(1238), SITE(145083));
(void)({ const Value t228901 = get(get(self, NM(906), SITE(145084)), NM(603), SITE(145085)); ({ const Value t228902[] = {Value(({ double t228904 = (((((num(get(self, NM(2283), SITE(145086))) * open11_91651) * (0.35 + (0.65 * near13_91648))) * (talk3_91650 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_91649))) * 1.4); (t228904 * num(({ const Value t228903[] = {Value((2.6 * num(w_91652)))}; call(G.db_4193, undefined, t228903, uint32_t(1)); }))); })), a2_91646, Value(0.12)}; invoke(t228901, NM(3498), SITE(145087), t228902, uint32_t(3)); }); });
(void)({ const Value t228905 = get(get(self, NM(256), SITE(145088)), NM(3516), SITE(145089)); ({ const Value t228906[] = {Value(({ double t228907 = ((equal(get(self, NM(705), SITE(145090)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_91648))); (t228907 * (1.0 + (0.3 * num(w_91652)))); })), a2_91646, Value(0.15)}; invoke(t228905, NM(3498), SITE(145091), t228906, uint32_t(3)); }); });
Value kind3_91653 = (truthy(here3_91643) ? element(listed({TX(26), TX(1004), TX(13786), TX(62)}), S37_91644) : TX(26));
if (truthy(({ const bool t228915 = !equal(({ const Value t228911 = ({ Value t228909; t228909 = ({ const Value t228910 = get(self, NM(545), SITE(145092)); if (t228910.none()) goto L228908; get(t228910, NM(9), SITE(145093)); }); L228908: t228909; }); truthy(t228911) ? t228911 : TX(26); }), kind3_91653); t228915 ? Value(t228915) : ({ Value t228913; t228913 = ({ const Value t228914 = get(self, NM(545), SITE(145094)); if (t228914.none()) goto L228912; get(t228914, NM(2077), SITE(145095)); }); L228912: t228913; }); }))) {
{
if (truthy(get(self, NM(545), SITE(145096)))) {
{
(void)({ const Value t228916 = self; ({ const Value t228917[] = {get(self, NM(545), SITE(145097)), Value(0.0), Value(2.0), Value(true)}; invoke(t228916, NM(966), SITE(145098), t228917, uint32_t(4)); }); });
if (truthy(get(get(self, NM(545), SITE(145099)), NM(2077), SITE(145100)))) {
(void)({ const Value t228918 = add(get(self, NM(104), SITE(145101)), Value(20.0)); set(self, NM(3533), t228918, SITE(145102)); t228918; });
}
(void)({ const Value t228919 = null; set(self, NM(545), t228919, SITE(145103)); t228919; });
}
}
if (truthy(({ const Value t228923 = ({ const Value t228920 = kind3_91653; !truthy(t228920) ? t228920 : Value(!truthy(get(self, NM(3082), SITE(145104)))); }); !truthy(t228923) ? t228923 : Value(({ Value t228922 = get(self, NM(104), SITE(145105)); less(t228922, ({ const Value t228921 = get(self, NM(3533), SITE(145106)); truthy(t228921) ? t228921 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t228924 = true; set(self, NM(3082), Value(t228924), SITE(145107)); t228924; });
(void)({ const Value t228927 = ({ const Value t228925 = self; ({ const Value t228926[] = {kind3_91653}; invoke(t228925, NM(919), SITE(145108), t228926, uint32_t(1)); }); }); ({ const Value t228928[] = {Value(function(w15802, "", 1, {self}, 2))}; invoke(t228927, NM(1201), SITE(145109), t228928, uint32_t(1)); }); });
}
}
}
}
Value want_91654 = ({ const Value t228929 = self; invoke(t228929, NM(261), SITE(145110), nullptr, uint32_t(0)); });
if (truthy(({ Value t228931; t228931 = ({ const Value t228932 = get(self, NM(545), SITE(145111)); if (t228932.none()) goto L228930; get(t228932, NM(603), SITE(145112)); }); L228930: t228931; }))) {
(void)({ const Value t228933 = get(get(get(self, NM(545), SITE(145113)), NM(603), SITE(145114)), NM(603), SITE(145115)); ({ const Value t228934[] = {get(want_91654, NM(545), SITE(145116)), a2_91646, Value((less(get(self, NM(2083), SITE(145118)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3454), SITE(145117))) ? 0.5 : 0.6)))}; invoke(t228933, NM(3498), SITE(145119), t228934, uint32_t(3)); }); });
}
for (Keys t228935(G.LAYER_4194); t228935.next();) { Value k_91656 = t228935.now();
{
Value L3_91657 = ({ const Value t228937 = get(self, NM(470), SITE(145120)); const Value t228938 = k_91656; Value t228936 = element(t228937, t228938); if (!truthy(t228936)) { t228936 = made(SHAPE(2214), {null, Value(0.0), Value((-99.0))}); put(t228937, t228938, t228936); } t228936; }); Value up6_91658 = element(want_91654, k_91656); Value soon2_91659 = ({ const bool t228943 = less(up6_91658, Value(0.003), 1); t228943 ? Value(t228943) : ({ const Value t228942 = here3_91643; !truthy(t228942) ? t228942 : ({ const Value t228939 = G.LAYER_4194; const Value t228940 = element(t228939, k_91656); ({ const Value t228941[] = {self}; call(t228940, t228939, t228941, uint32_t(1)); }); }); }); });
if (truthy(({ Value t228945; t228945 = ({ const Value t228946 = get(L3_91657, NM(76), SITE(145121)); if (t228946.none()) goto L228944; get(t228946, NM(2077), SITE(145122)); }); L228944: t228945; }))) {
{
(void)({ const Value t228947 = null; set(L3_91657, NM(76), t228947, SITE(145123)); t228947; });
(void)({ const Value t228948 = add(get(self, NM(104), SITE(145124)), Value(20.0)); set(L3_91657, NM(1538), t228948, SITE(145125)); t228948; });
}
}
if (truthy(({ const Value t228952 = ({ const Value t228950 = ({ const Value t228949 = soon2_91659; !truthy(t228949) ? t228949 : Value(!truthy(get(L3_91657, NM(76), SITE(145126)))); }); !truthy(t228950) ? t228950 : Value(!truthy(get(L3_91657, NM(905), SITE(145127)))); }); !truthy(t228952) ? t228952 : Value(({ Value t228951 = get(self, NM(104), SITE(145128)); less(t228951, get(L3_91657, NM(1538), SITE(145129)), 1); })); }))) {
{
(void)({ const bool t228953 = true; set(L3_91657, NM(905), Value(t228953), SITE(145130)); t228953; });
(void)({ const Value t228956 = ({ const Value t228954 = self; ({ const Value t228955[] = {k_91656}; invoke(t228954, NM(919), SITE(145131), t228955, uint32_t(1)); }); }); ({ const Value t228957[] = {Value(function(w15803, "", 1, {L3_91657, self}, 2))}; invoke(t228956, NM(1201), SITE(145132), t228957, uint32_t(1)); }); });
}
}
if (truthy(({ Value t228959; t228959 = ({ const Value t228960 = get(L3_91657, NM(76), SITE(145133)); if (t228960.none()) goto L228958; get(t228960, NM(603), SITE(145134)); }); L228958: t228959; }))) {
{
(void)({ const Value t228961 = get(get(get(L3_91657, NM(76), SITE(145135)), NM(603), SITE(145136)), NM(603), SITE(145137)); ({ const Value t228962[] = {up6_91658, a2_91646, Value(0.5)}; invoke(t228961, NM(3498), SITE(145138), t228962, uint32_t(3)); }); });
if (truthy(soon2_91659)) {
(void)({ const Value t228963 = get(self, NM(104), SITE(145139)); set(L3_91657, NM(6), t228963, SITE(145140)); t228963; });
} else {
if ((({ Value t228964 = get(self, NM(104), SITE(145141)); (num(t228964) - num(get(L3_91657, NM(6), SITE(145142)))); }) > 25.0)) {
{
(void)({ const Value t228965 = self; ({ const Value t228966[] = {get(L3_91657, NM(76), SITE(145143)), Value(0.0), Value(0.5), Value(true)}; invoke(t228965, NM(966), SITE(145144), t228966, uint32_t(4)); }); });
(void)({ const Value t228967 = null; set(L3_91657, NM(76), t228967, SITE(145145)); t228967; });
}
}
}
}
}
}
}
return undefined;
}
// function 139207
Value w15927(const Call& c) { (void)c;     Value e_91795 = c[0]; 
return Value((({ double t229835 = ({ double t229832 = ({ Value t229829 = ({ const Value t229827 = e_91795; ({ const Value t229828[] = {TX(1836), TX(175), TX(40)}; invoke(t229827, NM(6), SITE(145575), t229828, uint32_t(3)); }); }); (num(t229829) * (equal(get(e_91795, NM(355), SITE(145576)), TX(13827)) ? 0.2 : 1.0)); }); (t229832 * num(({ const Value t229830 = e_91795; ({ const Value t229831[] = {Value((-2.0)), Value(3.0)}; invoke(t229830, NM(357), SITE(145577), t229831, uint32_t(2)); }); }))); }); (t229835 * (0.5 + (0.5 * num(({ const Value t229833 = e_91795; ({ const Value t229834[] = {Value(60.0), Value(290.0)}; invoke(t229833, NM(374), SITE(145578), t229834, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 139241
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value e_91827 = c[0]; 
return Value((({ double t230138 = ({ Value t230136 = ({ const Value t230134[] = {e_91827, TX(144), TX(13823), TX(40), TX(106), TX(175), TX(1857), TX(1891), TX(13840), TX(13830), TX(13829)}; call(G.at12_4200, undefined, t230134, uint32_t(11)); }); (num(t230136) * num(({ const Value t230135[] = {e_91827, Value(14.5), Value(20.5)}; call(G.hours_4201, undefined, t230135, uint32_t(3)); }))); }); (t230138 * num(({ const Value t230137[] = {e_91827}; call(G.mild_4204, undefined, t230137, uint32_t(1)); }))); }) * 0.22));
}
// function 139396
Value w16054(const Call& c) { (void)c;     Value e_91930 = c[0]; 
return Value((({ double t230612 = ({ Value t230609 = get(e_91930, NM(1600), SITE(145923)); (num(t230609) * num(({ Value t230608 = ({ Value t230607 = get(e_91930, NM(300), SITE(145924)); add(t230607, get(e_91930, NM(3535), SITE(145925))); }); add(t230608, Value((0.3 * num(get(e_91930, NM(231), SITE(145926)))))); }))); }); (t230612 * num(({ const Value t230610 = e_91930; ({ const Value t230611[] = {Value(120.0), Value(190.0)}; invoke(t230610, NM(374), SITE(145927), t230611, uint32_t(2)); }); }))); }) * 1.6));
}
// function 139449
Value w16104(const Call& c) { (void)c;     Value e_91980 = c[0]; 
return Value((({ Value t230965 = ({ const Value t230961 = e_91980; ({ const Value t230962[] = {TX(175), TX(1782), TX(7718)}; invoke(t230961, NM(6), SITE(146122), t230962, uint32_t(3)); }); }); (num(t230965) * num(({ const Value t230963 = e_91980; ({ const Value t230964[] = {Value((-2.0)), Value(3.0)}; invoke(t230963, NM(357), SITE(146123), t230964, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139458
Value w16112(const Call& c) { (void)c;     Value e_91988 = c[0]; 
return Value(({ Value t231013 = ({ const Value t231009 = e_91988; ({ const Value t231010[] = {TX(175), TX(40), TX(7879), TX(3220)}; invoke(t231009, NM(6), SITE(146150), t231010, uint32_t(4)); }); }); (num(t231013) * num(({ Value t231012 = ({ double t231011 = (num(get(e_91988, NM(3534), SITE(146151))) * 2.0); add(Value(t231011), get(e_91988, NM(3535), SITE(146152))); }); add(t231012, Value((0.3 * num(get(e_91988, NM(231), SITE(146153)))))); }))); }));
}
// function 139477
Value w16129(const Call& c) { (void)c;     Value e_92005 = c[0]; 
return Value((({ double t231124 = ({ Value t231121 = ({ const Value t231118 = e_92005; ({ const Value t231119[] = {TX(1836), TX(47)}; invoke(t231118, NM(6), SITE(146213), t231119, uint32_t(2)); }); }); (num(t231121) * num(({ Value t231120 = get(e_92005, NM(300), SITE(146214)); add(t231120, Value((0.4 * num(get(e_92005, NM(3535), SITE(146215)))))); }))); }); (t231124 * num(add(Value(0.6), ({ const Value t231122 = e_92005; ({ const Value t231123[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t231122, NM(374), SITE(146216), t231123, uint32_t(3)); }); })))); }) * 1.2));
}
// function 139485
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value e_92013 = c[0]; 
return Value(({ double t231187 = ({ double t231184 = ({ Value t231182 = ({ const Value t231178 = e_92013; ({ const Value t231179[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t231178, NM(374), SITE(146249), t231179, uint32_t(3)); }); }); (num(t231182) * num(({ const Value t231180 = e_92013; ({ const Value t231181[] = {TX(175)}; invoke(t231180, NM(6), SITE(146250), t231181, uint32_t(1)); }); }))); }); (t231184 * num(({ const Value t231183[] = {get(e_92013, NM(245), SITE(146251)), Value(0.8), Value(2.5)}; call(G.up4_4220, undefined, t231183, uint32_t(3)); }))); }); (t231187 * num(({ Value t231186 = ({ Value t231185 = get(e_92013, NM(231), SITE(146252)); add(t231185, get(e_92013, NM(3535), SITE(146253))); }); add(t231186, Value((0.4 * num(get(e_92013, NM(300), SITE(146254)))))); }))); }));
}
// function 139488
Value w16139(const Call& c) { (void)c;     Value e_92015 = c[0]; 
return Value((({ Value t231197 = ({ const Value t231193 = e_92015; ({ const Value t231194[] = {TX(192), TX(13804)}; invoke(t231193, NM(6), SITE(146257), t231194, uint32_t(2)); }); }); (num(t231197) * num(({ const Value t231195 = e_92015; ({ const Value t231196[] = {Value(1.0), Value(6.0)}; invoke(t231195, NM(357), SITE(146258), t231196, uint32_t(2)); }); }))); }) * 0.8));
}
// ground 140891
Value w16340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_92652 = c[0]; Value t233759 = c[1]; if (t233759.undef()) t233759 = Value(0.0); Value h4_92653 = t233759; 
return Value(({ double t233766 = ({ double t233760 = (-Jmin(9.0, (num(d_92652) / 45.0))); (t233760 * (less(h4_92653, Value(25.0), 1) ? 0.25 : (less(h4_92653, Value(8.0), 1) ? 0.6 : 1.0))); }); (t233766 * (truthy(({ Value t233762; t233762 = ({ const Value t233764 = ({ const Value t233763 = get(get(self, NM(3583), SITE(148615)), NM(599), SITE(148616)); if (t233763.none()) goto L233761; get(t233763, NM(3545), SITE(148617)); }); if (t233764.none()) goto L233761; ({ const Value t233765[] = {TX(40)}; invoke(t233764, NM(10), SITE(148618), t233765, uint32_t(1)); }); }); L233761: t233762; })) ? 0.5 : 1.0)); }));
}
// constructor 141343
Value w16375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_92875 = c[0]; Value t234447 = c[1]; if (t234447.undef()) t234447 = Value(function(w16376, "clock6", 0, {}, 2)); Value clock6_92876 = t234447; 
(void)({ const Value t234448 = host4_92875; set(self, NM(167), t234448, SITE(149240)); t234448; });
(void)({ const Value t234449 = clock6_92876; set(self, NM(1949), t234449, SITE(149241)); t234449; });
(void)({ const double t234450 = 1.0; set(self, NM(401), Value(t234450), SITE(149242)); t234450; });
(void)({ const double t234451 = 1.0; set(self, NM(2283), Value(t234451), SITE(149243)); t234451; });
(void)({ const double t234452 = 0.0; set(self, NM(705), Value(t234452), SITE(149244)); t234452; });
(void)({ const Value t234453 = null; set(self, NM(73), t234453, SITE(149245)); t234453; });
(void)({ const Value t234454 = null; set(self, NM(921), t234454, SITE(149246)); t234454; });
(void)({ const double t234455 = (chance() * 3000.0); set(self, NM(86), Value(t234455), SITE(149247)); t234455; });
(void)({ const double t234456 = 0.0; set(self, NM(1538), Value(t234456), SITE(149248)); t234456; });
return self;
}
// clock6 141343
Value w16376(const Call& c) { (void)c;      
return Value((num(({ const Value t234457 = global(NM(491), SITE(149249)); invoke(t234457, NM(921), SITE(149250), nullptr, uint32_t(0)); })) / 1000.0));
}
// on13 141606
Value w16411(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_92977 = c.fn->held_()[0];   
return Value(equal(turn5_92977, get(self, NM(341), SITE(149604))));
}
// function 141670
Value w16427(const Call& c) { (void)c;     Value e_93032 = c[0]; 
return ({ const Value t234935 = global(NM(2228), SITE(149677)); ({ const Value t234936[] = {TX(13910), e_93032}; invoke(t234935, NM(58), SITE(149678), t234936, uint32_t(2)); }); });
}
// function 141750
Value w16449(const Call& c) { (void)c;   const Value N8_93083 = c.fn->held_()[0]; Box* who4_93081 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_93094 = c[0]; 
return Value(!truthy(element(element(N8_93083, who4_93081->v), c2_93094)));
}
// paint 143003
Value w16553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93633 = c[0]; Value light4_93634 = c[1]; 
Value x_93635 = ({ const Value t236768 = get(self, NM(64), SITE(151171)); invoke(t236768, NM(1170), SITE(151172), nullptr, uint32_t(0)); });
if ((!truthy(x_93635) || ({ Value t236769 = get(self, NM(92), SITE(151173)); equal(t236769, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t236770 = get(self, NM(64), SITE(151174)); needObject(t236770); Value w_93636 = get(t236770, NM(30), SITE(151175)); Value h4_93637 = get(t236770, NM(167), SITE(151176)); Value v_93638 = get(self, NM(150), SITE(151177));
(void)({ const Value t236771 = self; ({ const Value t236772[] = {w_93636, h4_93637}; invoke(t236771, NM(424), SITE(151178), t236772, uint32_t(2)); }); });
Value s2_93639 = get(self, NM(64), SITE(151179)); Value F6_93640 = (equal(get(x_93635, NM(286), SITE(151181)), Value(true)) ? get(x_93635, NM(255), SITE(151180)) : null); double PW2_93641 = Jround(({ Value t236773 = get(s2_93639, NM(30), SITE(151182)); (num(t236773) * num(get(s2_93639, NM(768), SITE(151183)))); })); double PH2_93642 = Jround(({ Value t236774 = get(s2_93639, NM(167), SITE(151184)); (num(t236774) * num(get(s2_93639, NM(768), SITE(151185)))); })); Value fresh4_93643 = ({ const Value t236777 = ({ const Value t236776 = ({ const Value t236775 = get(s2_93639, NM(2320), SITE(151186)); truthy(t236775) ? t236775 : Value(!truthy(get(self, NM(2822), SITE(151187)))); }); truthy(t236776) ? t236776 : Value(!equal(get(get(self, NM(2822), SITE(151188)), NM(51), SITE(151189)), Value(PW2_93641))); }); truthy(t236777) ? t236777 : Value(!equal(get(get(self, NM(2822), SITE(151190)), NM(344), SITE(151191)), Value(PH2_93642))); });
if (truthy(fresh4_93643)) {
{
(void)({ const bool t236778 = false; set(s2_93639, NM(2320), Value(t236778), SITE(151192)); t236778; });
(void)({ const Value t236781 = ({ const Value t236779 = global(NM(31), SITE(151193)); ({ const Value t236780[] = {TX(310)}; invoke(t236779, NM(604), SITE(151194), t236780, uint32_t(1)); }); }); set(self, NM(2822), t236781, SITE(151195)); t236781; });
(void)({ const double t236782 = PW2_93641; set(get(self, NM(2822), SITE(151196)), NM(51), Value(t236782), SITE(151197)); t236782; });
(void)({ const double t236783 = PH2_93642; set(get(self, NM(2822), SITE(151198)), NM(344), Value(t236783), SITE(151199)); t236783; });
Value b_93649 = ({ const Value t236784 = get(self, NM(2822), SITE(151200)); ({ const Value t236785[] = {TX(311)}; invoke(t236784, NM(605), SITE(151201), t236785, uint32_t(1)); }); });
(void)({ const Value t236786 = b_93649; ({ const Value t236787[] = {get(s2_93639, NM(768), SITE(151202)), Value(0.0), Value(0.0), get(s2_93639, NM(768), SITE(151203)), Value(0.0), Value(0.0)}; invoke(t236786, NM(1021), SITE(151204), t236787, uint32_t(6)); }); });
(void)({ const Value t236788 = self; ({ const Value t236789[] = {b_93649, w_93636, h4_93637}; invoke(t236788, NM(398), SITE(151205), t236789, uint32_t(3)); }); });
(void)({ const double t236790 = 0.0; set(self, NM(2610), Value(t236790), SITE(151206)); t236790; });
}
}
if (truthy(({ const bool t236797 = (({ Value t236791 = get(self, NM(105), SITE(151207)); less(t236791, get(self, NM(2610), SITE(151208)), 3); }) || ({ Value t236792 = get(self, NM(2610), SITE(151209)); less(t236792, add(get(self, NM(105), SITE(151210)), Value(1.0)), 1); })); t236797 ? Value(t236797) : ({ const Value t236796 = F6_93640; !truthy(t236796) ? t236796 : Value(({ Value t236795 = ({ const Value t236793 = get(F6_93640, NM(1303), SITE(151211)); ({ const Value t236794[] = {get(self, NM(2822), SITE(151212))}; invoke(t236793, NM(159), SITE(151213), t236794, uint32_t(1)); }); }); !equal(t236795, get(self, NM(2294), SITE(151214))); })); }); }))) {
{
(void)({ const Value t236798 = add(get(self, NM(105), SITE(151215)), Value(0.08)); set(self, NM(2610), t236798, SITE(151216)); t236798; });
if (truthy(F6_93640)) {
(void)({ const Value t236799 = self; ({ const Value t236800[] = {F6_93640, t_93633}; invoke(t236799, NM(2579), SITE(151217), t236800, uint32_t(2)); }); });
} else {
(void)({ const Value t236801 = self; ({ Arr* t236802 = array(3); t236802->push(({ const Value t236803 = get(self, NM(2822), SITE(151218)); ({ const Value t236804[] = {TX(311)}; invoke(t236803, NM(605), SITE(151219), t236804, uint32_t(1)); }); })); t236802->push(t_93633); spread(t236802, get(self, NM(317), SITE(151220))); const Value t236802r = invoke(t236801, NM(1904), SITE(151221), t236802->a, uint32_t(t236802->n)); keep(t236802); t236802r; }); });
}
}
}
(void)({ const Value t236805 = x_93635; invoke(t236805, NM(54), SITE(151222), nullptr, uint32_t(0)); });
(void)({ const Value t236806 = x_93635; ({ const Value t236807[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236806, NM(1021), SITE(151223), t236807, uint32_t(6)); }); });
(void)({ const Value t236808 = x_93635; ({ const Value t236809[] = {get(self, NM(2822), SITE(151224)), Value(0.0), Value(0.0)}; invoke(t236808, NM(164), SITE(151225), t236809, uint32_t(3)); }); });
(void)({ const Value t236810 = x_93635; invoke(t236810, NM(61), SITE(151226), nullptr, uint32_t(0)); });
(void)({ const Value t236811 = self; ({ const Value t236812[] = {x_93635}; invoke(t236811, NM(1949), SITE(151227), t236812, uint32_t(1)); }); });
(void)({ const Value t236813 = self; ({ const Value t236814[] = {x_93635}; invoke(t236813, NM(2981), SITE(151228), t236814, uint32_t(1)); }); });
Value A3_93644 = ({ Value t236815 = G.ART_1168; element(t236815, get(self, NM(92), SITE(151229))); }); Value X_93645 = get(v_93638, NM(90), SITE(151230)); bool bike2_93646 = equal(get(get(self, NM(1939), SITE(151231)), NM(9), SITE(151232)), TX(1217)); Value whirl_93647 = ({ const Value t236816[] = {Value(((num(get(self, NM(881), SITE(151233))) - 12.0) / 20.0))}; call(G.clamp22_4275, undefined, t236816, uint32_t(1)); });
(void)({ Value t236820 = ({ const Value t236817[] = {Value((num(({ Value t236818 = get(A3_93644, NM(514), SITE(151234)); add(t236818, get(A3_93644, NM(512), SITE(151235))); })) / 2.0))}; call(X_93645, undefined, t236817, uint32_t(1)); }); double t236821 = (num(get(v_93638, NM(33), SITE(151236))) - 1.0); double t236822 = ({ double t236819 = (num(lengthOf(A3_93644, SITE(151237))) * 0.55); (t236819 * num(get(v_93638, NM(117), SITE(151238)))); }); double t236823 = (0.13 * num(get(v_93638, NM(117), SITE(151239)))); f1710(x_93635, t236820, Value(t236821), Value(t236822), Value(t236823), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t236824 = self; ({ const Value t236825[] = {x_93635}; invoke(t236824, NM(402), SITE(151240), t236825, uint32_t(1)); }); });
(void)({ const Value t236826 = self; ({ const Value t236827[] = {x_93635, t_93633}; invoke(t236826, NM(3640), SITE(151241), t236827, uint32_t(2)); }); });
(void)({ const Value t236828 = self; ({ const Value t236829[] = {x_93635, Value(true)}; invoke(t236828, NM(677), SITE(151242), t236829, uint32_t(2)); }); });
(void)({ const Value t236830 = self; ({ const Value t236831[] = {x_93635}; invoke(t236830, NM(3641), SITE(151243), t236831, uint32_t(1)); }); });
Value sc_93648 = get(self, NM(1939), SITE(151244));
(void)({ const Value t236832 = sc_93648; ({ const Value t236833[] = {x_93635, v_93638}; invoke(t236832, NM(1368), SITE(151245), t236833, uint32_t(2)); }); });
if (less(get(sc_93648, NM(401), SITE(151246)), Value(1.0), 1)) {
(void)({ const Value t236834 = sc_93648; ({ const Value t236835[] = {x_93635, ({ const Value t236836[] = {get(sc_93648, NM(304), SITE(151247))}; call(X_93645, undefined, t236836, uint32_t(1)); }), get(v_93638, NM(33), SITE(151248)), get(v_93638, NM(117), SITE(151249)), get(self, NM(2822), SITE(151250))}; invoke(t236834, NM(488), SITE(151251), t236835, uint32_t(5)); }); });
}
(void)({ const Value t236837 = sc_93648; ({ const Value t236838[] = {x_93635, v_93638, made(SHAPE(2306), {light4_93634, whirl_93647, Value(0.0)})}; invoke(t236837, NM(912), SITE(151252), t236838, uint32_t(3)); }); });
(void)({ const Value t236839 = sc_93648; ({ const Value t236840[] = {x_93635, v_93638}; invoke(t236839, NM(336), SITE(151253), t236840, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1639), SITE(151254)), NM(2501), SITE(151255)))) {
(void)({ const Value t236841 = self; ({ const Value t236842[] = {x_93635}; invoke(t236841, NM(1929), SITE(151256), t236842, uint32_t(1)); }); });
}
(void)({ const Value t236843 = self; ({ const Value t236844[] = {x_93635, Value(false)}; invoke(t236843, NM(677), SITE(151257), t236844, uint32_t(2)); }); });
if ((bike2_93646 || equal(get(sc_93648, NM(9), SITE(151258)), TX(8520)))) {
for (Walk t236845(listed({({ const Value t236846 = get(A3_93644, NM(557), SITE(151259)); ({ const Value t236847[] = {Value((-1.0))}; invoke(t236846, NM(6), SITE(151260), t236847, uint32_t(1)); }); })})); t236845.next();) { Value a2_93650 = t236845.now();
for (Walk t236848(listed({Value((-1.0)), Value(1.0)})); t236848.next();) { Value d_93651 = t236848.now();
{
Value q2_93652 = ({ const Value t236849[] = {({ Value t236851 = ({ Value t236850 = get(a2_93650, NM(0), SITE(151261)); add(t236850, (bike2_93646 ? Value(0.0) : get(sc_93648, NM(304), SITE(151262)))); }); add(t236851, Value(((num(d_93651) * num(get(a2_93650, NM(108), SITE(151263)))) * 0.82))); })}; call(X_93645, undefined, t236849, uint32_t(1)); }); double s3_93653 = (0.2 * num(get(v_93638, NM(117), SITE(151264))));
(void)({ const Value t236852 = (bike2_93646 ? TX(3770) : TX(13944)); set(x_93635, NM(49), t236852, SITE(151265)); t236852; });
(void)({ const Value t236853 = G.INK8_4278; set(x_93635, NM(140), t236853, SITE(151266)); t236853; });
(void)({ const double t236854 = 0.9; set(x_93635, NM(144), Value(t236854), SITE(151267)); t236854; });
(void)({ const Value t236855 = x_93635; invoke(t236855, NM(141), SITE(151268), nullptr, uint32_t(0)); });
(void)({ const Value t236856 = x_93635; ({ const Value t236857[] = {Value((num(q2_93652) - ({ double t236858 = (num(d_93651) * 0.02); (t236858 * num(get(v_93638, NM(117), SITE(151269)))); }))), get(v_93638, NM(33), SITE(151270))}; invoke(t236856, NM(148), SITE(151271), t236857, uint32_t(2)); }); });
(void)({ const Value t236859 = x_93635; ({ const Value t236860[] = {add(q2_93652, Value((num(d_93651) * s3_93653))), get(v_93638, NM(33), SITE(151272))}; invoke(t236859, NM(147), SITE(151273), t236860, uint32_t(2)); }); });
(void)({ const Value t236861 = x_93635; ({ const Value t236862[] = {add(q2_93652, Value((num(d_93651) * s3_93653))), Value(({ Value t236863 = get(v_93638, NM(33), SITE(151274)); (num(t236863) - (0.05 * num(get(v_93638, NM(117), SITE(151275))))); }))}; invoke(t236861, NM(147), SITE(151276), t236862, uint32_t(2)); }); });
(void)({ const Value t236864 = x_93635; ({ const Value t236865[] = {add(q2_93652, Value(({ double t236866 = (num(d_93651) * 0.06); (t236866 * num(get(v_93638, NM(117), SITE(151277)))); }))), Value(({ Value t236867 = get(v_93638, NM(33), SITE(151278)); (num(t236867) - (0.17 * num(get(v_93638, NM(117), SITE(151279))))); }))}; invoke(t236864, NM(147), SITE(151280), t236865, uint32_t(2)); }); });
(void)({ const Value t236868 = x_93635; invoke(t236868, NM(146), SITE(151281), nullptr, uint32_t(0)); });
(void)({ const Value t236869 = x_93635; invoke(t236869, NM(143), SITE(151282), nullptr, uint32_t(0)); });
(void)({ const Value t236870 = x_93635; invoke(t236870, NM(145), SITE(151283), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t236871 = self; ({ const Value t236872[] = {x_93635}; invoke(t236871, NM(3642), SITE(151284), t236872, uint32_t(1)); }); });
(void)({ const Value t236873 = self; ({ const Value t236874[] = {x_93635, w_93636}; invoke(t236873, NM(2038), SITE(151285), t236874, uint32_t(2)); }); });
return undefined;
}
// step 144311
Value w16700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238819 = c[0]; needObject(t238819); Value v_94452 = get(t238819, NM(150), SITE(153038)); Value dt_94453 = get(t238819, NM(2367), SITE(153039)); Value red_94454 = get(t238819, NM(1080), SITE(153040)); Value t238820 = get(t238819, NM(1813), SITE(153041)); if (t238820.undef()) t238820 = Value(0.0); Value gas_94455 = t238820; Value t238821 = get(t238819, NM(173), SITE(153042)); if (t238821.undef()) t238821 = Value(0.0); Value foot7_94456 = t238821; Value t238822 = get(t238819, NM(2336), SITE(153043)); if (t238822.undef()) t238822 = Value(0.0); Value cruise_94457 = t238822; Value t238823 = get(t238819, NM(212), SITE(153044)); if (t238823.undef()) t238823 = Value(0.0); Value box10_94458 = t238823; Value t238824 = get(t238819, NM(57), SITE(153045)); if (t238824.undef()) t238824 = Value(1.0); Value gear_94459 = t238824; Value t238825 = get(t238819, NM(28), SITE(153046)); if (t238825.undef()) t238825 = Value(2000.0); Value rpm_94460 = t238825; Value t238826 = get(t238819, NM(1810), SITE(153047)); if (t238826.undef()) t238826 = Value(800.0); Value idle5_94461 = t238826; Value t238827 = get(t238819, NM(1811), SITE(153048)); if (t238827.undef()) t238827 = Value(6000.0); Value redline_94462 = t238827; Value t238828 = get(t238819, NM(2341), SITE(153049)); if (t238828.undef()) t238828 = Value(0.0); Value shifting_94463 = t238828; 
if (!less(dt_94453, Value(0.0), 1)) {
return (truthy(get(self, NM(81), SITE(153051))) ? get(self, NM(906), SITE(153050)) : null);
}
(void)({ const Value t238829 = self; const Value t238831 = get(t238829, NM(837), SITE(153052)); const Value t238832 = add(t238831, dt_94453); set(t238829, NM(837), t238832, SITE(153053)); t238832; });
(void)({ const Value t238833 = self; const Value t238835 = get(t238833, NM(104), SITE(153054)); const Value t238836 = add(t238835, dt_94453); set(t238833, NM(104), t238836, SITE(153055)); t238836; });
if (equal(get(self, NM(1182), SITE(153056)), null)) {
(void)({ const Value t238837 = v_94452; set(self, NM(1182), t238837, SITE(153057)); t238837; });
}
if (less(get(self, NM(837), SITE(153058)), Value(0.2), 1)) {
{
(void)({ const Value t238838 = self; const Value t238840 = get(t238838, NM(2472), SITE(153059)); const Value t238841 = add(t238840, Value((({ Value t238844 = ({ const Value t238842[] = {Value(({ double t238843 = (num(get(self, NM(1182), SITE(153060))) - num(v_94452)); (t238843 / num(get(self, NM(837), SITE(153061)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4319, undefined, t238842, uint32_t(3)); }); (num(t238844) - num(get(self, NM(2472), SITE(153062)))); }) * 0.6))); set(t238838, NM(2472), t238841, SITE(153063)); t238841; });
(void)({ const Value t238845 = v_94452; set(self, NM(1182), t238845, SITE(153064)); t238845; });
(void)({ const double t238846 = 0.0; set(self, NM(837), Value(t238846), SITE(153065)); t238846; });
}
}
if (((((!truthy(red_94454) || less(gas_94455, Value(0.05), 1)) || less(cruise_94457, Value(0.0), 1)) || less(v_94452, Value((-0.2)), 0)) || (less(foot7_94456, Value(0.05), 1) && !truthy(get(self, NM(81), SITE(153066)))))) {
{
(void)({ const bool t238847 = false; set(self, NM(81), Value(t238847), SITE(153067)); t238847; });
(void)({ const double t238848 = 0.0; set(self, NM(76), Value(t238848), SITE(153068)); t238848; });
return null;
}
}
double dv2_94464 = Jmax(0.0, (num(v_94452) - num(get(red_94454, NM(150), SITE(153069))))); double need3_94465 = ((dv2_94464 * dv2_94464) / (2.0 * Jmax(0.4, num(get(red_94454, NM(768), SITE(153070))))));
if (!truthy(get(self, NM(81), SITE(153071)))) {
{
if (((((need3_94465 < 1.0) || (need3_94465 > 5.0)) || less(get(red_94454, NM(768), SITE(153072)), Value(1.0), 0)) || less(v_94452, Value(1.0), 0))) {
return null;
}
(void)({ const bool t238849 = true; set(self, NM(81), Value(t238849), SITE(153073)); t238849; });
(void)({ const double t238850 = 0.0; set(self, NM(76), Value(t238850), SITE(153074)); t238850; });
}
}
if (less(v_94452, Value(0.15), 0)) {
(void)({ const double t238851 = 0.35; set(self, NM(76), Value(t238851), SITE(153075)); t238851; });
} else {
{
double want_94467 = Jmin(4.5, ((less(get(red_94454, NM(768), SITE(153076)), Value(1.5), 0) && less(v_94452, Value(2.0), 0)) ? 1.6 : need3_94465));
(void)({ const Value t238855 = ({ const Value t238852[] = {({ Value t238854 = get(self, NM(76), SITE(153077)); add(t238854, Value((num(({ const Value t238853[] = {Value(((want_94467 - num(get(self, NM(2472), SITE(153078)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4319, undefined, t238853, uint32_t(3)); })) * num(dt_94453)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4319, undefined, t238852, uint32_t(3)); }); set(self, NM(76), t238855, SITE(153079)); t238855; });
}
}
Value act5_94466 = Value(array());
if (truthy(({ const Value t238860 = ({ const Value t238858 = ({ const Value t238857 = ({ const Value t238856 = box10_94458; !truthy(t238856) ? t238856 : Value(less(gear_94459, Value(1.0), 1)); }); !truthy(t238857) ? t238857 : Value(!truthy(shifting_94463)); }); !truthy(t238858) ? t238858 : Value(less(get(self, NM(104), SITE(153080)), Value(0.45), 1)); }); !truthy(t238860) ? t238860 : Value(less(rpm_94460, Value(({ double t238859 = (num(idle5_94461) * 1.7); Jmax(t238859, (num(redline_94462) * 0.24)); })), 0)); }))) {
{
(void)({ const double t238861 = 0.0; set(self, NM(104), Value(t238861), SITE(153081)); t238861; });
(void)({ const Value t238862 = act5_94466; ({ const Value t238863[] = {TX(2623)}; invoke(t238862, NM(5), SITE(153082), t238863, uint32_t(1)); }); });
}
}
return ({ const Value t238864 = made(SHAPE(2330), {get(self, NM(76), SITE(153083)), Value(0.0), Value(true), act5_94466}); set(self, NM(906), t238864, SITE(153084)); t238864; });
}
// function 144493
Value w16715(const Call& c) { (void)c;     Value i_94524 = c[0]; 
return ({ const Value t239033 = listed({TX(45), TX(44), TX(46), TX(166)}); ({ const Value t239034[] = {get(i_94524, NM(9), SITE(153237))}; invoke(t239033, NM(249), SITE(153238), t239034, uint32_t(1)); }); });
}
// function 145302
Value w16804(const Call& c) { (void)c;     Value q2_94852 = c[0]; 
return ({ const Value t240217[] = {q2_94852, Value(900.0)}; call(global(NM(1012), SITE(154760)), undefined, t240217, uint32_t(2)); });
}
// crooked 145310
double f16806(Value v_94858) { Globals& G = *now_; 
return ({ double t240233 = (-G.SLANT_4343); Jmax(t240233, Jmin(G.SLANT_4343, num(v_94858))); });
}
// clamp27 145516
Value w16823(const Call& c) { (void)c;     Value x_94928 = c[0]; 
return (less(x_94928, Value(0.0), 0) ? Value(0.0) : (less(x_94928, Value(1.0), 1) ? Value(1.0) : x_94928));
}
// clamp28 145730
Value w16854(const Call& c) { (void)c;     Value x_94998 = c[0]; Value t240714 = c[1]; if (t240714.undef()) t240714 = Value(0.0); Value a2_94999 = t240714; Value t240715 = c[2]; if (t240715.undef()) t240715 = Value(1.0); Value b_95000 = t240715; 
return (less(x_94998, a2_94999, 0) ? a2_94999 : (less(x_94998, b_95000, 1) ? b_95000 : x_94998));
}
// then 146543
Value w16896(const Call& c) { (void)c;     Value x_95076 = c[0]; Value k_95077 = c[1]; 
return (equal(k_95077, TX(8509)) ? listed({listed({TX(2438), TX(14208), TX(13542)}), listed({TX(2438), TX(14209), TX(13542)}), listed({TX(26), TX(14210)})}) : listed({listed({TX(26), TX(14211)}), listed({TX(2438), TX(14212), TX(14213)}), listed({TX(2438), TX(14214), TX(14215)})}));
}
// none 147028
Value w17045(const Call& c) { (void)c;     Value x_95214 = c[0]; Value D9_95215 = c[1]; 
(void)({ const Value t240984 = TX(2867); set(get(get(x_95214, NM(64), SITE(155466)), NM(1934), SITE(155467)), NM(65), t240984, SITE(155468)); t240984; });
(void)({ const Value t240985 = D9_95215; ({ const Value t240986[] = {get(x_95214, NM(64), SITE(155469))}; invoke(t240985, NM(2517), SITE(155470), t240986, uint32_t(1)); }); });
return TX(14798);
}
// none 147216
Value w17087(const Call& c) { (void)c;      
return TX(14996);
}
// tease 147272
Value w17109(const Call& c) { (void)c;      
return TX(15071);
}
// function 147329
Value w17126(const Call& c) { (void)c;     Value x_95297 = c[0]; 
return Value((equal(get(get(get(x_95297, NM(64), SITE(155636)), NM(1934), SITE(155637)), NM(65), SITE(155638)), TX(2866)) || equal(get(get(get(x_95297, NM(64), SITE(155639)), NM(1934), SITE(155640)), NM(65), SITE(155641)), TX(2382))));
}
// nameOf 147978
Value w17232(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95492 = c[0]; Value id_95493 = c[1]; 
return ({ const Value t241355 = ({ Value t241353; t241353 = ({ const Value t241354 = element(G.RIVALS_4455, id_95493); if (t241354.none()) goto L241352; get(t241354, NM(97), SITE(155867)); }); L241352: t241353; }); truthy(t241355) ? t241355 : id_95493; });
}
// shownPace 148339
Value w17275(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95566 = c[0]; Value i_95567 = c[1]; Value dist_95568 = c[2]; 
Value t_95569 = element(get(s2_95566, NM(303), SITE(155983)), i_95567);
return (truthy(t_95569) ? Value(({ double t241530 = (num(t_95569) * num(element(get(element(G.T3_4417, i_95567), NM(1807), SITE(155984)), dist_95568))); (t241530 / num(element(get(element(G.T3_4417, i_95567), NM(1807), SITE(155985)), 2.0))); })) : null);
}
// sell 148706
Value w17398(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95719 = c[0]; Value id_95720 = c[1]; 
(void)({ const Value t241884[] = {s2_95719}; call(G.free2_4568, undefined, t241884, uint32_t(1)); });
Value c2_95721 = ({ const Value t241885[] = {s2_95719, id_95720}; call(G.own7_4503, undefined, t241885, uint32_t(2)); });
(void)({ const Value t241886[] = {Value(!truthy(({ Value t241888; t241888 = ({ const Value t241889 = c2_95721; if (t241889.none()) goto L241887; get(t241889, NM(1878), SITE(156271)); }); L241887: t241888; }))), TX(15202)}; call(G.need2_4567, undefined, t241886, uint32_t(2)); });
(void)({ const Value t241890[] = {({ const Value t241894 = ({ const Value t241891 = c2_95721; !truthy(t241891) ? t241891 : Value(!truthy(get(c2_95721, NM(1864), SITE(156272)))); }); !truthy(t241894) ? t241894 : Value(({ Value t241893 = get(c2_95721, NM(906), SITE(156273)); less(t241893, ({ const Value t241892[] = {s2_95719}; call(G.stamp2_4502, undefined, t241892, uint32_t(1)); }), 2); })); }), TX(15203)}; call(G.need2_4567, undefined, t241890, uint32_t(2)); });
(void)({ const Value t241895[] = {Value(!truthy(get(c2_95721, NM(2037), SITE(156274)))), ({ const Value t241896[] = {c2_95721}; call(G.NOTYOURS_4610, undefined, t241896, uint32_t(1)); })}; call(G.need2_4567, undefined, t241895, uint32_t(2)); });
Value v_95722 = ({ const Value t241897[] = {c2_95721, ({ const Value t241898[] = {c2_95721}; call(G.dealer_4526, undefined, t241898, uint32_t(1)); })}; call(G.ofWorth_4528, undefined, t241897, uint32_t(2)); });
(void)f4791(s2_95719, v_95722, TX(3277));
(void)({ const Value t241901 = ({ const Value t241899 = get(s2_95719, NM(1376), SITE(156275)); ({ const Value t241900[] = {Value(function(w17399, "", 1, {c2_95721}, 2))}; invoke(t241899, NM(4), SITE(156276), t241900, uint32_t(1)); }); }); set(s2_95719, NM(1376), t241901, SITE(156277)); t241901; });
(void)({ const Value t241904 = ({ const Value t241902 = get(s2_95719, NM(1884), SITE(156278)); ({ const Value t241903[] = {Value(function(w17400, "", 1, {c2_95721}, 2))}; invoke(t241902, NM(4), SITE(156279), t241903, uint32_t(1)); }); }); set(s2_95719, NM(1884), t241904, SITE(156280)); t241904; });
(void)({ const Value t241905[] = {s2_95719, ({ const Value t241906[] = {s2_95719, TX(4445), listed({glue({TX(2841), ({ const Value t241907[] = {get(c2_95721, NM(92), SITE(156281))}; call(G.the_4422, undefined, t241907, uint32_t(1)); }), TX(15204), ({ const Value t241908[] = {v_95722}; call(G.money_4401, undefined, t241908, uint32_t(1)); }), TX(15205)}), glue({({ const Value t241909[] = {get(c2_95721, NM(92), SITE(156282))}; call(G.The_4423, undefined, t241909, uint32_t(1)); }), TX(15206), ({ const Value t241910[] = {v_95722}; call(G.money_4401, undefined, t241910, uint32_t(1)); }), TX(15207)})})}; call(G.say2_4410, undefined, t241906, uint32_t(3)); })}; call(G.note_4468, undefined, t241905, uint32_t(2)); });
return undefined;
}
// function 150607
Value w17637(const Call& c) { (void)c;     Value x_96270 = c[0]; Value y_96271 = c[1]; 
return Value(({ Value t244158 = get(x_96270, NM(497), SITE(158367)); (num(t244158) - num(get(y_96271, NM(497), SITE(158368)))); }));
}
// settled 150679
Value w17680(const Call& c) { (void)c;     Value S37_96338 = c[0]; Value r_96339 = c[1]; 
return Value((({ Value t244328 = get(S37_96338, NM(2272), SITE(158538)); equal(t244328, get(get(r_96339, NM(912), SITE(158539)), NM(92), SITE(158540))); }) && (({ Value t244330 = ({ const Value t244329 = global(NM(1010), SITE(158541)); invoke(t244329, NM(921), SITE(158542), nullptr, uint32_t(0)); }); (num(t244330) - num(get(S37_96338, NM(2277), SITE(158543)))); }) > 1200.0)));
}
// function 151547
Value w17753(const Call& c) { (void)c;     Value p2_96517 = c[0]; 
(void)({ const Value t244866 = p2_96517; ({ const Value t244867[] = {Value((-0.37)), Value((-0.28)), Value(function(w17754, "", 1, {}, 2))}; invoke(t244866, NM(410), SITE(159285), t244867, uint32_t(3)); }); });
(void)({ const Value t244868 = p2_96517; ({ const Value t244869[] = {Value(0.0), Value(0.0), Value(0.012), TX(1668)}; invoke(t244868, NM(94), SITE(159286), t244869, uint32_t(4)); }); });
return undefined;
}
// face 152215
Value w17860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96816 = c[0]; 
(void)({ const Value t245605 = d_96816; set(self, NM(96), t245605, SITE(160024)); t245605; });
return self;
}
// plan 152262
Value w17889(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6506;
}
// function 152568
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96909 = c[0]; 
return ({ const Value t245853[] = {p2_96909}; call(G.star2_4735, undefined, t245853, uint32_t(1)); });
}
// function 152587
Value w17930(const Call& c) { (void)c;   const Value s2_96912 = c.fn->held_()[0];  Value p2_96915 = c[0]; 
(void)({ const Value t245878 = p2_96915; ({ const Value t245879[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(15944)}; invoke(t245878, NM(108), SITE(160174), t245879, uint32_t(5)); }); });
(void)({ const Value t245880 = p2_96915; ({ const Value t245881[] = {get(s2_96912, NM(1783), SITE(160175)), Value(0.0), Value((-0.012)), Value(0.045), TX(4155)}; invoke(t245880, NM(104), SITE(160176), t245881, uint32_t(5)); }); });
return undefined;
}
// function 153042
Value w17971(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97033 = c.fn->held_()[0];  Value p_97034 = c[0]; 
return ({ const Value t246191[] = {p_97034, get(c2_97033, NM(104), SITE(160380)), made(SHAPE(2483), {get(get(c2_97033, NM(64), SITE(160381)), NM(341), SITE(160382))})}; call(G.lathe_4732, undefined, t246191, uint32_t(3)); });
}
// extras 153472
Value w18078(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6520;
}
// function 154699
Value w18220(const Call& c) { (void)c;   const Value c2_97557 = c.fn->held_()[0]; const double u_97558 = num(c.fn->held_()[1]);  Value p_97560 = c[0]; 
return ({ const Value t247611 = p_97560; ({ const Value t247612[] = {Value(0.0), Value(0.0), Value(function(w18221, "", 1, {c2_97557}, 2)), Value((num(get(c2_97557, NM(104), SITE(161472))) * ((u_97558 < 0.7) ? 2.0 : 0.0)))}; invoke(t247611, NM(410), SITE(161473), t247612, uint32_t(4)); }); });
}
// at 154940
Value w18263(const Call& c) { (void)c;   const Value w_97674 = c.fn->held_()[0];  Value t_97676 = c[0]; 
return made(SHAPE(2492), {({ const Value t247946 = w_97674; ({ const Value t247947[] = {t_97676}; invoke(t247946, NM(6), SITE(161729), t247947, uint32_t(1)); }); })});
}
// at 154964
Value w18271(const Call& c) { (void)c;   const Value h4_97697 = c.fn->held_()[0]; const Value g_97696 = c.fn->held_()[1];  Value t_97699 = c[0]; 
return made(SHAPE(2498), {({ const Value t248047 = h4_97697; ({ const Value t248048[] = {t_97699}; invoke(t248047, NM(6), SITE(161788), t248048, uint32_t(1)); }); }), listed({({ const Value t248049 = g_97696; ({ const Value t248050[] = {t_97699}; invoke(t248049, NM(6), SITE(161789), t248050, uint32_t(1)); }); })})});
}
// S19 154997
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value t_97715 = c[0]; Value a2_97716 = c[1]; Value b_97717 = c[2]; 
return ({ const Value t248081[] = {Value(({ double t248082 = (num(t_97715) - num(a2_97716)); (t248082 / (num(b_97717) - num(a2_97716))); }))}; call(G.ease17_4847, undefined, t248081, uint32_t(1)); });
}
// function 155286
Value w18320(const Call& c) { (void)c;   const Value c2_97802 = c.fn->held_()[0]; const double a2_97803 = num(c.fn->held_()[1]);  Value p_97804 = c[0]; 
return ({ const Value t248385 = p_97804; ({ const Value t248386[] = {Value(0.0), Value(0.0), Value(function(w18321, "", 1, {c2_97802}, 2)), Value(a2_97803)}; invoke(t248385, NM(410), SITE(161973), t248386, uint32_t(4)); }); });
}
// play 155540
Value w18378(const Call& c) { Globals& G = *now_; (void)c;   const Value d_97984 = c.fn->held_()[0];  Value c2_97985 = c[0]; 
return ({ const Value t248833 = made(SHAPE(872), {G.seizes_6532, G.folds2_6533, G.cooks_6536, G.leaves3_6538}); const Value t248834 = element(t248833, get(d_97984, NM(117), SITE(162240))); ({ const Value t248835[] = {c2_97985, d_97984}; call(t248834, t248833, t248835, uint32_t(2)); }); });
}
// function 157092
Value w18475(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98239 = c[0]; 
return ({ const Value t249240[] = {p2_98239}; call(G.creeper_1351, undefined, t249240, uint32_t(1)); });
}
// function 157095
Value w18478(const Call& c) { (void)c;     Value c2_98242 = c[0]; 
return ({ const Value t249244 = get(get(c2_98242, NM(404), SITE(162513)), NM(912), SITE(162514)); !truthy(t249244) ? t249244 : Value(less(get(get(c2_98242, NM(404), SITE(162515)), NM(11), SITE(162516)), Value(5.0), 0)); });
}
// function 157168
Value w18504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98310 = c.fn->held_()[0]; const Value a2_98306 = c.fn->held_()[1]; const Value P14_98305 = c.fn->held_()[2];  Value p_98311 = c[0]; 
Value u_98312 = ({ const Value t249411[] = {t_98310, Value(0.6), Value(4.8)}; call(G.S23_4935, undefined, t249411, uint32_t(3)); }); Value x_98313 = ({ const Value t249412[] = {add(a2_98306, Value(0.3)), Value((num(get(P14_98305, NM(168), SITE(162666))) - 1.3)), u_98312}; call(G.mix28_4932, undefined, t249412, uint32_t(3)); });
{ double n3_98314 = 0.0;
for (; (n3_98314 < 9.0); (n3_98314 = (n3_98314 + 1.0))) {
(void)({ const Value t249414 = p_98311; ({ const Value t249415[] = {Value((num(add(x_98313, Value((Jmod(n3_98314, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_98314 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_98314) & i32(1.0))) ? TX(3731) : TX(16344)), Value(0.0)}; invoke(t249414, NM(94), SITE(162667), t249415, uint32_t(5)); }); });
} }
return undefined;
}
// function 157365
Value w18558(const Call& c) { (void)c;     Value c2_98482 = c[0]; 
return ({ const Value t249864 = get(get(c2_98482, NM(404), SITE(163017)), NM(912), SITE(163018)); !truthy(t249864) ? t249864 : Value(equal(get(get(c2_98482, NM(404), SITE(163019)), NM(9), SITE(163020)), TX(2496))); });
}
// function 157396
Value w18580(const Call& c) { (void)c;      
return Value(1.0);
}
// echoOf 157489
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98520 = c[0]; 
return (truthy(element(G.ROOMS3_4952, kind3_98520)) ? kind3_98520 : ({ const Value t249904 = element(G.SAME2_4950, kind3_98520); truthy(t249904) ? t249904 : TX(2748); }));
}
// function 158131
Value w18662(const Call& c) { (void)c;   const Value x_98736 = c.fn->held_()[0]; const Value f3_98737 = c.fn->held_()[1];  Value text2_98738 = c[0]; Value X_98739 = c[1]; Value Y_98740 = c[2]; Value max13_98741 = c[3]; 
Value w_98742 = ({ const Value t250669 = get(({ const Value t250667 = x_98736; ({ const Value t250668[] = {text2_98738}; invoke(t250667, NM(50), SITE(163757), t250668, uint32_t(1)); }); }), NM(51), SITE(163758)); truthy(t250669) ? t250669 : Value(0.0); }); Value a2_98743 = get(x_98736, NM(52), SITE(163759)); Value c2_98744 = add(X_98739, Value((equal(a2_98743, TX(34)) ? 0.0 : ((equal(a2_98743, TX(32)) || equal(a2_98743, TX(8441))) ? ((-num(w_98742)) / 2.0) : (num(w_98742) / 2.0)))));
(void)({ const Value t250670 = x_98736; invoke(t250670, NM(54), SITE(163760), nullptr, uint32_t(0)); });
(void)({ const Value t250671 = x_98736; ({ const Value t250672[] = {Value((2.0 * num(c2_98744))), Value(0.0)}; invoke(t250671, NM(165), SITE(163761), t250672, uint32_t(2)); }); });
(void)({ const Value t250673 = x_98736; ({ const Value t250674[] = {Value((-1.0)), Value(1.0)}; invoke(t250673, NM(137), SITE(163762), t250674, uint32_t(2)); }); });
(void)({ const Value t250675 = f3_98737; ({ const Value t250676[] = {x_98736, text2_98738, X_98739, Y_98740}; invoke(t250675, NM(280), SITE(163763), t250676, uint32_t(4)); }); });
(void)({ const Value t250677 = x_98736; invoke(t250677, NM(61), SITE(163764), nullptr, uint32_t(0)); });
return undefined;
}
// function 158570
Value w18733(const Call& c) { (void)c;   const Value G15_98898 = c.fn->held_()[0]; const double up6_98906 = num(c.fn->held_()[1]);  Value p2_98950 = c[0]; 
for (Walk t251672(get(G15_98898, NM(1675), SITE(164757))); t251672.next();) { Value m3_98951 = t251672.now();
(void)({ const Value t251673 = p2_98950; ({ const Value t251674[] = {m3_98951, Value(0.0), Value(function(w18734, "", 1, {Value(up6_98906), G15_98898}, 2))}; invoke(t251673, NM(410), SITE(164758), t251674, uint32_t(3)); }); });
}
return undefined;
}
// function 158863
Value w18800(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room8_99124 = c.fn->held_()[0]; const Value next3_99122 = c.fn->held_()[1]; const Value id_99123 = c.fn->held_()[2]; const Value act5_99125 = c.fn->held_()[3]; const Value o_99126 = c.fn->held_()[4];   
(void)({ const Value t252116 = self; ({ const Value t252117[] = {room8_99124}; invoke(t252116, NM(913), SITE(165219), t252117, uint32_t(1)); }); });
(void)({ Value t252120 = get(self, NM(337), SITE(165226)); ({ const Value t252119 = (truthy(({ const Value t252118 = get(get(self, NM(337), SITE(165222)), NM(179), SITE(165223)); !truthy(t252118) ? t252118 : Value(equal(get(get(self, NM(337), SITE(165224)), NM(398), SITE(165225)), room8_99124)); })) ? get(get(self, NM(337), SITE(165220)), NM(179), SITE(165221)) : null); set(t252120, NM(179), t252119, SITE(165227)); t252119; }); });
if (!truthy(({ const Value t252121 = self; ({ const Value t252122[] = {next3_99122, id_99123, Value(true)}; invoke(t252121, NM(427), SITE(165228), t252122, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t252123 = get(self, NM(337), SITE(165229)); invoke(t252123, NM(279), SITE(165230), nullptr, uint32_t(0)); });
(void)({ const Value t252124 = get(self, NM(337), SITE(165231)); ({ const Value t252125[] = {act5_99125, ({ Obj* t252126 = object(2); copyInto(t252126, o_99126); t252126->put(NM(840), Value(function(w18801, "done", 0, {self}, 2))); Value{t252126}; })}; invoke(t252124, NM(1927), SITE(165232), t252125, uint32_t(2)); }); });
(void)({ const Value t252127 = self; invoke(t252127, NM(1903), SITE(165233), nullptr, uint32_t(0)); });
return undefined;
}
// play 159451
Value w18894(const Call& c) { (void)c;   const Value d_99363 = c.fn->held_()[0];  Value c2_99364 = c[0]; 
return f5750(c2_99364, d_99363);
}
// function 160145
Value w18995(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_99757 = c.fn->held_()[0];  Value a2_99762 = c[0]; Value n3_99763 = c[1]; 
Value o_99764 = ({ const Value t253564 = G.lot3_5085; ({ const Value t253565[] = {c2_99757, n3_99763}; invoke(t253564, NM(81), SITE(166185), t253565, uint32_t(2)); }); });
return (less(o_99764, Value(0.01), 0) ? Value(array()) : listed({listed({a2_99762, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_99764)))}), listed({Value((num(a2_99762) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_99764)))}), listed({a2_99762, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_99764)))})}));
}
// layout 160684
Value w19061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_99971 = c[0]; Value h4_99972 = c[1]; 
(void)({ const Value t254330 = w_99971; set(self, NM(30), t254330, SITE(166778)); t254330; });
(void)({ const Value t254331 = h4_99972; set(self, NM(167), t254331, SITE(166779)); t254331; });
(void)({ const Value t254332 = global(NM(1094), SITE(166780)); set(self, NM(2399), t254332, SITE(166781)); t254332; });
double d_99973 = ({ const double t254334 = Jmin(2.0, num(({ const Value t254333 = global(NM(1094), SITE(166782)); truthy(t254333) ? t254333 : Value(1.0); }))); set(self, NM(3881), Value(t254334), SITE(166783)); t254334; });
(void)({ Value t254336 = get(self, NM(110), SITE(166784)); ({ const double t254335 = Jround((num(w_99971) * d_99973)); set(t254336, NM(51), Value(t254335), SITE(166785)); t254335; }); });
(void)({ Value t254338 = get(self, NM(110), SITE(166786)); ({ const double t254337 = Jround((num(h4_99972) * d_99973)); set(t254338, NM(344), Value(t254337), SITE(166787)); t254337; }); });
bool low9_99974 = ({ const bool t254339 = less(w_99971, Value((num(h4_99972) * 1.15)), 1); set(self, NM(429), Value(t254339), SITE(166788)); t254339; }); bool big3_99975 = ({ const bool t254340 = (less(w_99971, Value(1000.0), 1) && less(h4_99972, Value(620.0), 1)); set(self, NM(356), Value(t254340), SITE(166789)); t254340; }); double col_99976 = (num(w_99971) / 3.0); Value L3_99977 = ({ const Value t254341 = Value(object()); set(self, NM(154), t254341, SITE(166790)); t254341; });
double foot7_99978 = (low9_99974 ? (big3_99975 ? 56.0 : 34.0) : 88.0); double lab2_99979 = (low9_99974 ? 0.0 : 48.0);
(void)({ const double t254342 = (low9_99974 ? Jmin(((col_99976 * 0.34) / 0.16), (num(h4_99972) * 1.42)) : Jmin(((col_99976 * 0.75) / 0.16), (num(h4_99972) * 0.95))); set(L3_99977, NM(117), Value(t254342), SITE(166791)); t254342; });
double thing2_99980 = ({ double t254343 = (0.2 * G.F5_5105); (t254343 * num(get(L3_99977, NM(117), SITE(166792)))); });
(void)({ const double t254344 = ((((num(h4_99972) - foot7_99978) - lab2_99979) - (low9_99974 ? 8.0 : 4.0)) - (thing2_99980 / 2.0)); set(L3_99977, NM(1039), Value(t254344), SITE(166793)); t254344; });
(void)({ const double t254345 = (num(get(L3_99977, NM(1039), SITE(166794))) - (thing2_99980 / 2.0)); set(L3_99977, NM(38), Value(t254345), SITE(166795)); t254345; });
(void)({ const double t254346 = (low9_99974 ? (0.075 * num(get(L3_99977, NM(117), SITE(166796)))) : (0.118 * num(get(L3_99977, NM(117), SITE(166797))))); set(L3_99977, NM(883), Value(t254346), SITE(166798)); t254346; });
(void)({ const double t254348 = Jround((({ Value t254347 = get(L3_99977, NM(38), SITE(166799)); (num(t254347) - num(get(L3_99977, NM(883), SITE(166800)))); }) - (low9_99974 ? 6.0 : 12.0))); set(L3_99977, NM(811), Value(t254348), SITE(166801)); t254348; });
if (!low9_99974) {
(void)({ const double t254350 = ({ Value t254349 = get(L3_99977, NM(811), SITE(166802)); Jmin(num(t254349), Jround((num(h4_99972) * 0.63))); }); set(L3_99977, NM(811), Value(t254350), SITE(166803)); t254350; });
}
(void)({ const Value t254353 = ({ const Value t254351 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t254352[] = {Value(function(w19062, "", 1, {Value(low9_99974), Value(col_99976), Value(big3_99975)}, 2))}; invoke(t254351, NM(41), SITE(166804), t254352, uint32_t(1)); }); }); set(L3_99977, NM(1040), t254353, SITE(166805)); t254353; });
if (low9_99974) {
{
double x_99982 = Jmax(226.0, (num(w_99971) * 0.235));
(void)({ const Value t254354 = made(SHAPE(1872), {Value(x_99982), Value((big3_99975 ? 34.0 : 14.0)), Value(((num(w_99971) - x_99982) - (big3_99975 ? 44.0 : 20.0))), Value((num(get(L3_99977, NM(811), SITE(166806))) - (big3_99975 ? 90.0 : 34.0)))}); set(L3_99977, NM(2579), t254354, SITE(166807)); t254354; });
double cw_99983 = Jmin(Jmin((big3_99975 ? 190.0 : 118.0), ((num(get(L3_99977, NM(811), SITE(166808))) - 78.0) / 1.42)), (x_99982 - 40.0));
(void)({ const Value t254355 = made(SHAPE(2619), {Value((big3_99975 ? 24.0 : 18.0)), Value(58.0), Value(cw_99983)}); set(L3_99977, NM(1102), t254355, SITE(166809)); t254355; });
(void)({ const Value t254356 = made(SHAPE(2620), {Value(Jmin((x_99982 - (big3_99975 ? 60.0 : 40.0)), (((18.0 + cw_99983) + (((x_99982 - 18.0) - cw_99983) / 2.0)) - 4.0))), Value((58.0 + (cw_99983 * 0.32))), Value(Jmin(26.0, (((x_99982 - cw_99983) - 40.0) / 2.3)))}); set(L3_99977, NM(1949), t254356, SITE(166810)); t254356; });
(void)({ const Value t254357 = made(SHAPE(2620), {Value((num(w_99971) * 0.5)), Value((big3_99975 ? 86.0 : 44.0)), Value((big3_99975 ? 74.0 : 50.0))}); set(L3_99977, NM(225), t254357, SITE(166811)); t254357; });
}
} else {
{
double pw_99984 = (num(w_99971) * 0.63); double ph_99985 = ({ double t254359 = (num(get(L3_99977, NM(811), SITE(166812))) * 0.56); Jmax(t254359, (({ Value t254358 = get(L3_99977, NM(811), SITE(166813)); (num(t254358) - Jmax(116.0, (num(get(L3_99977, NM(811), SITE(166814))) * 0.3))); }) - 30.0)); }); double y_99986 = ((num(get(L3_99977, NM(811), SITE(166815))) - 32.0) - ph_99985);
(void)({ const Value t254360 = made(SHAPE(1872), {Value(16.0), Value(y_99986), Value(pw_99984), Value(ph_99985)}); set(L3_99977, NM(2579), t254360, SITE(166816)); t254360; });
double cw_99987 = (((num(w_99971) - pw_99984) - 16.0) - 30.0);
(void)({ const Value t254361 = made(SHAPE(2619), {Value(((num(w_99971) - cw_99987) - 10.0)), Value((y_99986 + Jmax(0.0, ((ph_99985 * 0.5) - (cw_99987 * 0.5))))), Value(cw_99987)}); set(L3_99977, NM(1102), t254361, SITE(166817)); t254361; });
(void)({ const Value t254362 = made(SHAPE(2620), {Value(((num(w_99971) - 10.0) - (cw_99987 / 2.0))), Value(((y_99986 + Jmax(0.0, ((ph_99985 * 0.5) - (cw_99987 * 0.5)))) - (cw_99987 * 0.62))), Value((cw_99987 * 0.36))}); set(L3_99977, NM(1949), t254362, SITE(166818)); t254362; });
(void)({ const Value t254363 = made(SHAPE(2620), {Value((num(w_99971) * 0.57)), Value(Jmin((y_99986 - 14.0), (y_99986 * 0.8))), Value(Jmin(56.0, (num(w_99971) * 0.12)))}); set(L3_99977, NM(225), t254363, SITE(166819)); t254363; });
}
}
(void)({ const double t254364 = (low9_99974 ? (num(get(get(L3_99977, NM(2579), SITE(166820)), NM(167), SITE(166821))) / 1.05) : (num(get(get(L3_99977, NM(2579), SITE(166822)), NM(30), SITE(166823))) / 1.12)); set(L3_99977, NM(398), Value(t254364), SITE(166824)); t254364; });
(void)({ const double t254365 = (low9_99974 ? 1.0 : ((num(w_99971) / num(get(get(L3_99977, NM(2579), SITE(166825)), NM(30), SITE(166826)))) * 1.03)); set(L3_99977, NM(5), Value(t254365), SITE(166827)); t254365; });
(void)({ const double t254367 = (low9_99974 ? (num(get(get(L3_99977, NM(2579), SITE(166828)), NM(167), SITE(166829))) / 4.85) : ({ double t254366 = (num(w_99971) / 7.4); Jmin(t254366, ((num(get(L3_99977, NM(811), SITE(166830))) - 16.0) / 6.9)); })); set(L3_99977, NM(3882), Value(t254367), SITE(166831)); t254367; });
(void)({ const double t254369 = ({ Value t254368 = (low9_99974 ? get(get(L3_99977, NM(2579), SITE(166832)), NM(30), SITE(166833)) : w_99971); (num(t254368) / num(get(L3_99977, NM(3882), SITE(166834)))); }); set(L3_99977, NM(150), Value(t254369), SITE(166835)); t254369; });
(void)({ const double t254370 = (low9_99974 ? 0.85 : 1.35); set(L3_99977, NM(3197), Value(t254370), SITE(166836)); t254370; });
(void)({ const double t254371 = (low9_99974 ? 1.0 : 0.74); set(L3_99977, NM(312), Value(t254371), SITE(166837)); t254371; });
(void)({ const double t254372 = (low9_99974 ? 0.5 : 0.8); set(L3_99977, NM(620), Value(t254372), SITE(166838)); t254372; });
(void)({ const double t254377 = ({ Value t254376 = ({ Value t254373 = get(get(L3_99977, NM(2579), SITE(166839)), NM(33), SITE(166840)); add(t254373, get(get(L3_99977, NM(2579), SITE(166841)), NM(167), SITE(166842))); }); (num(t254376) - ({ double t254375 = ({ Value t254374 = add(get(L3_99977, NM(3197), SITE(166843)), Value(1.6)); (num(t254374) * num(get(L3_99977, NM(3882), SITE(166844)))); }); (t254375 * num(get(L3_99977, NM(312), SITE(166845)))); })); }); set(L3_99977, NM(2498), Value(t254377), SITE(166846)); t254377; });
(void)({ const Value t254378 = Value(object()); set(self, NM(3875), t254378, SITE(166847)); t254378; });
(void)({ const Value t254379 = get(get(self, NM(212), SITE(166848)), NM(43), SITE(166849)); ({ const Value t254380[] = {TX(173), Value(low9_99974)}; invoke(t254379, NM(44), SITE(166850), t254380, uint32_t(2)); }); });
(void)({ const Value t254381 = get(get(self, NM(212), SITE(166851)), NM(43), SITE(166852)); ({ const Value t254382[] = {TX(3142), Value(big3_99975)}; invoke(t254381, NM(44), SITE(166853), t254382, uint32_t(2)); }); });
(void)({ Value t254384 = get(get(self, NM(2038), SITE(166854)), NM(46), SITE(166855)); ({ const Value t254383 = add(Value(foot7_99978), TX(31)); set(t254384, NM(344), t254383, SITE(166856)); t254383; }); });
(void)({ const Value t254385 = listed({TX(2916), TX(2915), TX(2918)}); ({ const Value t254386[] = {Value(function(w19063, "", 2, {L3_99977, Value(low9_99974), Value(col_99976), h4_99972, Value(foot7_99978), self}, 2))}; invoke(t254385, NM(12), SITE(166857), t254386, uint32_t(1)); }); });
return undefined;
}
// function 161187
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100299 = c[0]; 
(void)({ const Value t255150 = p2_100299; ({ const Value t255151[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t255152 = p2_100299; ({ const Value t255153[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5542)}), listed({Value(0.5), TX(16779)}), listed({Value(1.0), TX(1616)})}; invoke(t255152, NM(201), SITE(167554), t255153, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t255150, NM(584), SITE(167555), t255151, uint32_t(4)); }); });
{ double i_100300 = 0.0;
for (; (i_100300 < 5.0); (i_100300 = (i_100300 + 1.0))) {
(void)({ const Value t255155 = p2_100299; ({ const Value t255156[] = {listed({listed({Value((0.036 + (i_100300 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_100300 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_100300, 2.0))))}), listed({Value((0.041 + (i_100300 * 0.0075))), Value((-0.0048))})}), TX(6741), Value(0.0)}; invoke(t255155, NM(584), SITE(167556), t255156, uint32_t(3)); }); });
} }
(void)({ const Value t255157 = p2_100299; ({ const Value t255158[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1681), Value(0.0014)}; invoke(t255157, NM(168), SITE(167557), t255158, uint32_t(3)); }); });
(void)({ const Value t255159 = p2_100299; ({ const Value t255160[] = {TX(16780), TX(204)}; invoke(t255159, NM(768), SITE(167558), t255160, uint32_t(2)); }); });
(void)({ const Value t255161 = p2_100299; ({ const Value t255162[] = {Value(0.002), Value(0.0), Value(0.0042), TX(6741), G.INK18_5100, Value(0.001)}; invoke(t255161, NM(94), SITE(167559), t255162, uint32_t(6)); }); });
(void)({ const Value t255163 = p2_100299; ({ const Value t255164[] = {TX(16781), TX(5730), Value(0.0)}; invoke(t255163, NM(768), SITE(167560), t255164, uint32_t(3)); }); });
(void)({ const Value t255165 = p2_100299; ({ const Value t255166[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(16782), Value(0.0014)}; invoke(t255165, NM(168), SITE(167561), t255166, uint32_t(3)); }); });
return undefined;
}
// function 162505
Value w19296(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_101065 = truthy(c.fn->held_()[0]); const Value on13_101066 = c.fn->held_()[1];  Value p4_101071 = c[0]; 
(void)({ const Value t256998 = p4_101071; ({ const Value t256999[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t257000 = p4_101071; ({ const Value t257001[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17007)}), listed({Value(1.0), TX(17008)})}; invoke(t257000, NM(201), SITE(168647), t257001, uint32_t(6)); }); }), G.INK21_5172, Value(0.03)}; invoke(t256998, NM(108), SITE(168648), t256999, uint32_t(7)); }); });
(void)({ const Value t257002 = p4_101071; ({ const Value t257003[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_101065 ? TX(17009) : TX(17010)), G.INK21_5172, Value(0.03)}; invoke(t257002, NM(108), SITE(168649), t257003, uint32_t(7)); }); });
if (!dead2_101065) {
{
(void)({ const Value t257004 = p4_101071; ({ const Value t257005[] = {TX(17011), Value(0.28), Value(0.3), Value(0.11), TX(17012), TX(34), Value(600.0)}; invoke(t257004, NM(104), SITE(168650), t257005, uint32_t(7)); }); });
(void)({ const Value t257006 = p4_101071; ({ const Value t257007[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17013), Value(0.0)}; invoke(t257006, NM(108), SITE(168651), t257007, uint32_t(6)); }); });
}
} else {
if (less(on13_101066, Value(0.0), 1)) {
(void)({ const Value t257008 = p4_101071; ({ const Value t257009[] = {Value((0.28 - (0.18 * num(on13_101066)))), Value(0.33), Value((0.36 * num(on13_101066))), Value(0.008), TX(17014), Value(0.0)}; invoke(t257008, NM(108), SITE(168652), t257009, uint32_t(6)); }); });
}
}
(void)({ const Value t257010 = p4_101071; ({ const Value t257011[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5274), Value(0.02)}; invoke(t257010, NM(168), SITE(168653), t257011, uint32_t(3)); }); });
return undefined;
}
// him2 162668
Value f19328(bool back4_101136, Value p_101130, Value t_101131, double r_101135, double l_101134) { Globals& G = *now_; 
if (back4_101136) {
(void)({ const Value t257149 = p_101130; ({ const Value t257150[] = {Value(0.0), Value(0.12), Value(function(w19329, "", 1, {t_101131, Value(r_101135), Value(l_101134)}, 2))}; invoke(t257149, NM(410), SITE(168714), t257150, uint32_t(3)); }); });
} else {
(void)({ const Value t257151[] = {p_101130, t_101131, TX(4432), listed({listed({Value(0.0), Value(l_101134)}), listed({Value(2.6), Value(r_101135)}), listed({Value(2.7), Value(r_101135)})}), Value(object())}; call(G.walk3_5183, undefined, t257151, uint32_t(5)); });
}
return undefined;
}
// function 162695
Value w19333(const Call& c) { (void)c;   const double w_101146 = num(c.fn->held_()[0]);  const Value t257163 = listOf(c[0]); Value x_101149 = element(t257163, 0.0); Value l_101150 = tail(t257163, 1); 
return ({ Arr* t257164 = array(2); t257164->push(Value(((num(x_101149) * w_101146) / 10.6))); spread(t257164, l_101150); Value{t257164}; });
}
// box 162998
Value w19380(const Call& c) { (void)c;     Value q2_101276 = c[0]; 
return made(SHAPE(2646), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4272), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(458), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3793), Value((-10.0)), Value(0.2)})}), Value(function(w19381, "back", 3, {}, 2)), Value(function(w19385, "live", 2, {}, 2))});
}
// function 163021
Value w19383(const Call& c) { Globals& G = *now_; (void)c;   Box* i_101288 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101289 = c[0]; 
return ({ const Value t257554[] = {p3_101289, Value((0.2 + (0.035 * num(i_101288->v))))}; call(G.spanner_1370, undefined, t257554, uint32_t(2)); });
}
// left 163400
Value f19450(Value p2_101455, double W8_101446, double H6_101447) { Globals& G = *now_; 
return ({ const Value t258091[] = {p2_101455, Value(W8_101446), Value(H6_101447), Value(10.0), Value(function(w19451, "", 1, {Value(W8_101446), Value(H6_101447)}, 2))}; call(G.page3_5203, undefined, t258091, uint32_t(5)); });
}
Value w19450(const Call& c) { (void)c; const double W8_101446 = num(c.fn->held_()[0]); const double H6_101447 = num(c.fn->held_()[1]); return Value(f19450(c[0], W8_101446, H6_101447)); }
// SHED 164041
Value w19529(const Call& c) { (void)c;     Value wet6_101767 = c[0]; 
return made(SHAPE(2677), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet6_101767) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet6_101767) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet6_101767) ? listed({listed({Value(0.0), TX(6681), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1743), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4259), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17266), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w19530, "back", 3, {wet6_101767}, 2)), Value(function(w19531, "live", 3, {wet6_101767}, 2)), Value(function(w19533, "over", 1, {}, 2))});
}
// function 164225
Value w19560(const Call& c) { Globals& G = *now_; (void)c;     Value p_101849 = c[0]; Value w_101850 = c[1]; Value h4_101851 = c[2]; 
(void)({ const Value t258944[] = {p_101849, w_101850, add(h4_101851, Value(0.1)), Value((-0.05))}; call(G.board8_5202, undefined, t258944, uint32_t(4)); });
(void)({ const Value t258945 = p_101849; ({ const Value t258946[] = {Value(0.2), Value(0.02), Value(function(w19561, "", 1, {}, 2)), Value(0.05)}; invoke(t258945, NM(410), SITE(169564), t258946, uint32_t(4)); }); });
(void)({ const Value t258947 = p_101849; ({ const Value t258948[] = {Value(0.1), Value(0.2), Value(function(w19562, "", 1, {}, 2))}; invoke(t258947, NM(410), SITE(169565), t258948, uint32_t(3)); }); });
(void)({ const Value t258949 = p_101849; ({ const Value t258950[] = {Value(0.075), Value(0.06), Value(function(w19563, "", 1, {}, 2)), Value(0.3)}; invoke(t258949, NM(410), SITE(169566), t258950, uint32_t(4)); }); });
return undefined;
}
// now3 164973
Value w19681(const Call& c) { (void)c;     Value q2_102124 = c[0]; Value t_102125 = c[1]; 
return Value((!truthy(get(q2_102124, NM(901), SITE(169956))) ? (-1.0) : (truthy(get(q2_102124, NM(502), SITE(169955))) ? 99.0 : (num(t_102125) - num(get(q2_102124, NM(3895), SITE(169954)))))));
}
// pic 165844
Value w19873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102726 = c[0]; 
(void)({ const Value t261302 = name_102726; set(self, NM(18), t261302, SITE(170633)); t261302; });
(void)({ const Value t261303 = Value(object()); set(self, NM(436), t261303, SITE(170634)); t261303; });
(void)({ const Value t261304 = null; set(self, NM(891), t261304, SITE(170635)); t261304; });
(void)({ const Value t261305 = ({ 0.0; undefined; }); set(self, NM(2052), t261305, SITE(170636)); t261305; });
(void)({ const Value t261309 = ({ const Value t261307 = ({ const Value t261306 = element(G.PLACES8_5269, name_102726); truthy(t261306) ? t261306 : get(G.PLACES8_5269, NM(3898), SITE(170637)); }); ({ const Value t261308[] = {made(SHAPE(2765), {get(self, NM(274), SITE(170638)), get(self, NM(901), SITE(170639))})}; call(t261307, undefined, t261308, uint32_t(1)); }); }); set(self, NM(405), t261309, SITE(170640)); t261309; });
(void)({ const double t261311 = (truthy(({ const Value t261310 = get(self, NM(1698), SITE(170641)); truthy(t261310) ? t261310 : get(self, NM(502), SITE(170642)); })) ? 30.0 : 0.0); set(self, NM(104), Value(t261311), SITE(170643)); t261311; });
(void)({ const double t261312 = 0.0; set(self, NM(1810), Value(t261312), SITE(170644)); t261312; });
(void)({ const double t261313 = 0.0; set(self, NM(3493), Value(t261313), SITE(170645)); t261313; });
(void)({ const Value t261318 = made(SHAPE(2764), {Value(0.0), ({ const Value t261316 = ({ const Value t261315 = ({ const Value t261314 = get(get(self, NM(405), SITE(170646)), NM(2065), SITE(170647)); truthy(t261314) ? t261314 : Value(array()); }); invoke(t261315, NM(197), SITE(170648), nullptr, uint32_t(0)); }); ({ const Value t261317[] = {Value(function(w19874, "", 2, {}, 2))}; invoke(t261316, NM(21), SITE(170649), t261317, uint32_t(1)); }); })}); set(self, NM(614), t261318, SITE(170650)); t261318; });
(void)({ const Value t261323 = ({ Arr* t261319 = array(1); spread(t261319, ({ const Value t261320[] = {({ const Value t261321 = get(get(self, NM(614), SITE(170651)), NM(2065), SITE(170652)); ({ const Value t261322[] = {Value(function(w19875, "", 1, {}, 2))}; invoke(t261321, NM(41), SITE(170653), t261322, uint32_t(1)); }); })}; construct(global(NM(433), SITE(170654)), t261320, uint32_t(1)); })); Value{t261319}; }); set(self, NM(1844), t261323, SITE(170655)); t261323; });
(void)({ const Value t261324 = null; set(self, NM(67), t261324, SITE(170656)); t261324; });
(void)({ const bool t261325 = true; set(self, NM(1255), Value(t261325), SITE(170657)); t261325; });
return undefined;
}
// function 165942
Value w19889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_102774 = c.fn->held_()[0]; const Value t_102776 = c.fn->held_()[1];  Value p2_102780 = c[0]; 
if (truthy(get(E2_102774, NM(2984), SITE(170779)))) {
(void)({ Arr* t261444 = array(3); t261444->push(p2_102780); spread(t261444, get(E2_102774, NM(2984), SITE(170780))); t261444->push(t_102776); const Value t261444r = call(G.pennant_5241, undefined, t261444->a, uint32_t(t261444->n)); keep(t261444); t261444r; });
}
(void)({ const Value t261445 = E2_102774; ({ const Value t261446[] = {p2_102780, t_102776, self}; invoke(t261445, NM(770), SITE(170781), t261446, uint32_t(3)); }); });
if (truthy(({ const Value t261447 = get(E2_102774, NM(2231), SITE(170782)); !truthy(t261447) ? t261447 : Value(!truthy(get(self, NM(1698), SITE(170783)))); }))) {
{
(void)({ const Value t261448[] = {p2_102780, t_102776, element(get(E2_102774, NM(2231), SITE(170784)), 0.0), element(get(E2_102774, NM(2231), SITE(170785)), 1.0), ({ const Value t261449 = element(get(E2_102774, NM(2231), SITE(170786)), 2.0); truthy(t261449) ? t261449 : Value(0.22); }), ({ const Value t261450 = element(get(E2_102774, NM(2231), SITE(170787)), 3.0); truthy(t261450) ? t261450 : Value(1.7); })}; call(G.moth_5221, undefined, t261448, uint32_t(6)); });
}
}
return undefined;
}
// frame 165955
Value w19891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102782 = c[0]; 
if (truthy(({ const Value t261459 = ({ const Value t261458 = ({ const bool t261453 = !truthy(get(get(self, NM(212), SITE(170789)), NM(1802), SITE(170790))); t261453 ? Value(t261453) : get(global(NM(31), SITE(170791)), NM(933), SITE(170792)); }); truthy(t261458) ? t261458 : ({ Value t261455; t261455 = ({ const Value t261456 = get(self, NM(3402), SITE(170793)); const Value t261457 = get(t261456, NM(2737), SITE(170794)); if (t261457.none()) goto L261454; call(t261457, t261456, nullptr, uint32_t(0)); }); L261454: t261455; }); }); truthy(t261459) ? t261459 : Value(!truthy(get(self, NM(768), SITE(170795)))); }))) {
return undefined;
}
Value w_102783 = get(get(self, NM(110), SITE(170796)), NM(3390), SITE(170797));
if (!truthy(w_102783)) {
return undefined;
}
if ((!equal(w_102783, get(self, NM(30), SITE(170798))) || ({ Value t261460 = get(self, NM(2399), SITE(170799)); !equal(t261460, global(NM(1094), SITE(170800))); }))) {
{
(void)({ const Value t261461 = w_102783; set(self, NM(30), t261461, SITE(170801)); t261461; });
(void)({ const Value t261462 = global(NM(1094), SITE(170802)); set(self, NM(2399), t261462, SITE(170803)); t261462; });
(void)({ const Value t261463 = null; set(self, NM(67), t261463, SITE(170804)); t261463; });
(void)({ const bool t261464 = true; set(self, NM(1255), Value(t261464), SITE(170805)); t261464; });
}
}
if (!truthy(get(self, NM(905), SITE(170806)))) {
{
if (truthy(get(self, NM(1255), SITE(170807)))) {
{
(void)({ const bool t261465 = false; set(self, NM(1255), Value(t261465), SITE(170808)); t261465; });
(void)({ const Value t261466 = self; invoke(t261466, NM(279), SITE(170809), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_102784 = ({ const Value t261468 = add(({ const Value t261467 = get(self, NM(837), SITE(170810)); truthy(t261467) ? t261467 : Value(0.0); }), dt_102782); set(self, NM(837), t261468, SITE(170811)); t261468; });
if (less(s2_102784, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t261469 = 0.0; set(self, NM(837), Value(t261469), SITE(170812)); t261469; });
(void)({ const Value t261470 = self; const Value t261472 = get(t261470, NM(104), SITE(170813)); const Value t261473 = add(t261472, Value(Jmin(num(s2_102784), 0.1))); set(t261470, NM(104), t261473, SITE(170814)); t261473; });
(void)({ const Value t261474 = self; const Value t261476 = get(t261474, NM(1810), SITE(170815)); const Value t261477 = add(t261476, Value(Jmin(num(s2_102784), 0.1))); set(t261474, NM(1810), t261477, SITE(170816)); t261477; });
Value snd_102785 = get(get(self, NM(3402), SITE(170817)), NM(884), SITE(170818));
(void)({ Value t261479; t261479 = ({ const Value t261480 = snd_102785; if (t261480.none()) goto L261478; ({ const Value t261481[] = {TX(3942), get(self, NM(1844), SITE(170819))}; invoke(t261480, NM(350), SITE(170820), t261481, uint32_t(2)); }); }); L261478: t261479; });
while ((({ Value t261482 = get(self, NM(3493), SITE(170821)); less(t261482, lengthOf(get(get(self, NM(614), SITE(170822)), NM(2065), SITE(170823)), SITE(170824)), 0); }) && ({ Value t261484 = element(({ Value t261483 = get(get(self, NM(614), SITE(170825)), NM(2065), SITE(170826)); element(t261483, get(self, NM(3493), SITE(170827))); }), 0.0); less(t261484, get(self, NM(104), SITE(170828)), 2); }))) {
{
const Value t261490 = listOf(({ Value t261489 = get(get(self, NM(614), SITE(170829)), NM(2065), SITE(170830)); element(t261489, ({ const Value t261485 = self; const double t261487 = num(get(t261485, NM(3493), SITE(170831))); const double t261488 = (t261487 + 1.0); set(t261485, NM(3493), Value(t261488), SITE(170832)); t261487; })); })); Value k_102786 = element(t261490, 1.0); Value dB_102787 = element(t261490, 2.0); Value t261491 = element(t261490, 3.0); if (t261491.undef()) t261491 = Value(0.5); Value side7_102788 = t261491; Value t261492 = element(t261490, 4.0); if (t261492.undef()) t261492 = Value(0.0); Value behind6_102789 = t261492;
if (truthy(snd_102785)) {
{
(void)({ const Value t261493 = (truthy(behind6_102789) ? TX(2748) : TX(3942)); set(snd_102785, NM(398), t261493, SITE(170833)); t261493; });
(void)({ const Value t261494 = snd_102785; ({ const Value t261495[] = {k_102786, Value((num(dB_102787) - 3.0)), side7_102788, Value(function(w19892, "", 0, {}, 2)), null, made(SHAPE(2618), {behind6_102789})}; invoke(t261494, NM(871), SITE(170834), t261495, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t261497; t261497 = ({ const Value t261498 = snd_102785; if (t261498.none()) goto L261496; ({ const Value t261499[] = {Value(array())}; invoke(t261498, NM(2364), SITE(170835), t261499, uint32_t(1)); }); }); L261496: t261497; });
(void)({ const Value t261500 = self; invoke(t261500, NM(279), SITE(170836), nullptr, uint32_t(0)); });
return undefined;
}
// function 166197
Value w19923(const Call& c) { Globals& G = *now_; (void)c;     Value __102840 = c[0]; Value n3_102841 = c[1]; 
return glue({Value(Jround(({ Value t261764 = ({ const Value t261763[] = {n3_102841}; call(G.num4_5294, undefined, t261763, uint32_t(1)); }); (num(t261764) * num(element(get(get(G.U_107, NM(529), SITE(171145)), NM(881), SITE(171146)), 0.0))); }))), TX(17727)});
}
// seen 166421
Value w19962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102893 = c[0]; Value was_102894 = c[1]; Value next3_102895 = c[2]; Value show3_102896 = c[3]; 
Value l_102897 = f5766(a2_102893, was_102894, next3_102895, show3_102896);
for (Walk t262046(l_102897); t262046.next();) { Value f3_102898 = t262046.now();
(void)f5772(get(get(self, NM(3402), SITE(171418)), NM(1498), SITE(171419)), next3_102895, f3_102898);
}
if (truthy(lengthOf(l_102897, SITE(171420)))) {
(void)({ const Value t262047 = l_102897; set(self, NM(474), t262047, SITE(171421)); t262047; });
}
return l_102897;
}
// function 166651
Value w19988(const Call& c) { (void)c;     Value c2_102955 = c[0]; 
return Value(!looseEqual(get(c2_102955, NM(92), SITE(171864)), null));
}
// function 166658
Value w19998(const Call& c) { (void)c;     Value o_102971 = c[0]; const Value t262442 = listOf(c[1]); Value k_102972 = element(t262442, 0.0); Value v_102973 = element(t262442, 1.0); 
return ({ ({ const Value t262444 = add(({ const Value t262443 = element(o_102971, k_102972); truthy(t262443) ? t262443 : Value(0.0); }), v_102973); put(o_102971, k_102972, t262444); t262444; }); (o_102971); });
}
// function 166838
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     const Value t263020 = listOf(c[0]); Value a2_103173 = element(t263020, 0.0); Value b_103174 = element(t263020, 1.0); 
return glue({TX(17942), (equal(a2_103173, TX(15611)) ? TX(624) : TX(26)), TX(17943), ({ const Value t263021[] = {a2_103173}; call(G.h3_5297, undefined, t263021, uint32_t(1)); }), TX(17944), ({ const Value t263022[] = {b_103174}; call(G.h3_5297, undefined, t263022, uint32_t(1)); }), TX(4650)});
}
// function 167542
Value w20163(const Call& c) { Globals& G = *now_; (void)c;     Value e_103283 = c[0]; 
if ((({ Value t263632 = ({ const Value t263631 = global(NM(1010), SITE(173053)); invoke(t263631, NM(921), SITE(173054), nullptr, uint32_t(0)); }); (num(t263632) - num(G.swallow_5373)); }) < 900.0)) {
{
(void)(G.swallow_5373 = Value((-9000000000.0)));
(void)({ const Value t263633 = e_103283; invoke(t263633, NM(3442), SITE(173055), nullptr, uint32_t(0)); });
(void)({ const Value t263634 = e_103283; invoke(t263634, NM(2311), SITE(173056), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// helped 167613
Value w20166(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103286 = c[0]; 
if ((!truthy(a2_103286) && !truthy(G.aided_5374))) {
return undefined;
}
Value was_103287 = G.aided_5374;
(void)(G.aided_5374 = (truthy(({ Value t263647; t263647 = ({ const Value t263648 = a2_103286; if (t263648.none()) goto L263646; get(t263648, NM(77), SITE(173069)); }); L263646: t263647; })) ? a2_103286 : null));
if (truthy(({ const Value t263649 = G.aided_5374; truthy(t263649) ? t263649 : was_103287; }))) {
(void)call(G.pedals_5376, undefined, nullptr, uint32_t(0));
}
for (Walk t263650(({ const Value t263654 = ({ Value t263652; t263652 = ({ const Value t263653 = a2_103286; if (t263653.none()) goto L263651; get(t263653, NM(1927), SITE(173070)); }); L263651: t263652; }); truthy(t263654) ? t263654 : Value(array()); })); t263650.next();) { Value k_103288 = t263650.now();
if (equal(k_103288, TX(8102))) { if (!truthy(G.handOn_5393)) { (void)(G.handSelf_5396 = true);
(void)({ const Value t263655[] = {Value(true)}; call(G.hand6_5397, undefined, t263655, uint32_t(1)); });
 }
 } else { if (((equal(k_103288, TX(2769)) || equal(k_103288, TX(4740))) || equal(k_103288, TX(4586)))) { (void)({ const Value t263656 = G.host3_5313; ({ const Value t263657[] = {TX(4740), made(SHAPE(58), {(equal(k_103288, TX(2769)) ? Value(Jmax(50.0, num(get(get(G.host3_5313, NM(921), SITE(173071)), NM(1798), SITE(173072))))) : ({ const Value t263658 = get(a2_103286, NM(1798), SITE(173073)); truthy(t263658) ? t263658 : Value(0.0); }))})}; invoke(t263656, NM(2269), SITE(173074), t263657, uint32_t(2)); }); });
 } else { (void)({ const Value t263659 = G.host3_5313; ({ const Value t263660[] = {TX(4776), made(SHAPE(58), {Value((equal(k_103288, TX(2623)) ? (-1.0) : 0.0))})}; invoke(t263659, NM(2269), SITE(173075), t263660, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// hand6 167730
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value v_103302 = c[0]; 
if (equal(v_103302, G.handOn_5393)) {
return undefined;
}
(void)(G.handOn_5393 = v_103302);
(void)({ const Value t263712 = G.host3_5313; ({ const Value t263713[] = {TX(2631), made(SHAPE(1029), {Value(70.0), Value(num(v_103302))})}; invoke(t263712, NM(2269), SITE(173139), t263713, uint32_t(2)); }); });
(void)({ const Value t263714[] = {Value(10.0)}; call(G.buzz_5367, undefined, t263714, uint32_t(1)); });
return undefined;
}
// aDown 167862
Value w20203(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5421 = (truthy(call(G.off2_5419, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_5332, NM(1001), SITE(173212)), TX(15)) && equal(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5421 == 4.0)) {
(void)({ const Value t263799[] = {Value(!less(get(get(G.host3_5313, NM(921), SITE(173213)), NM(1379), SITE(173214)), Value(0.0), 1))}; call(G.power_5420, undefined, t263799, uint32_t(1)); });
}
if ((G.holdA_5421 == 1.0)) {
{
if ((equal(get(get(G.host3_5313, NM(921), SITE(173215)), NM(57), SITE(173216)), Value(0.0)) && less(call(G.boxNow_5385, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t263800 = G.host3_5313; ({ const Value t263801[] = {TX(4776), made(SHAPE(58), {Value(1.0)})}; invoke(t263800, NM(2269), SITE(173217), t263801, uint32_t(2)); }); });
}
(void)({ const Value t263802 = G.host3_5313; ({ const Value t263803[] = {TX(2631), made(SHAPE(1029), {Value(6.0), Value(1.0)})}; invoke(t263802, NM(2269), SITE(173218), t263803, uint32_t(2)); }); });
(void)({ const Value t263804 = G.pa_5314; ({ const Value t263805[] = {Value(0.0), Value(0.8), TX(13776)}; invoke(t263804, NM(949), SITE(173219), t263805, uint32_t(3)); }); });
}
}
if (((G.holdA_5421 == 3.0) && less(get(get(G.host3_5313, NM(921), SITE(173220)), NM(1798), SITE(173221)), Value(4.0), 1))) {
{
(void)(G.holdA_5421 = 5.0);
(void)call(G.handDown_5398, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5421 == 3.0) && !equal(get(G.S36_5332, NM(1001), SITE(173222)), TX(15)))) {
(void)({ const Value t263806[] = {Value(false)}; call(G.power_5420, undefined, t263806, uint32_t(1)); });
}
}
return undefined;
}
// drive 168808
Value w20415(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103539 = c[0]; Value o_103540 = c[1]; 
return ({ const Value t264889 = G.runs4_5516; ({ const Value t264890[] = {car3_103539, o_103540}; invoke(t264889, NM(2044), SITE(174238), t264890, uint32_t(2)); }); });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f38, "townfolk.js:54 of3"},
{(const void*)f158, "germanyview.js:13 at14"},
{(const void*)f172, "germanyview.js:119 vines"},
{(const void*)f233, "window.js:20 box10"},
{(const void*)f250, "germanyland.js:117 chimney3"},
{(const void*)f464, "roadsolid.js:9 steer"},
{(const void*)f476, "massif.js:22 X"},
{(const void*)w554, "figure.js:199 cash"},
{(const void*)f709, "roadyard.js:17 gravel"},
{(const void*)f719, "stationroom.js:11 side7"},
{(const void*)f849, "stationlocal.js:41 local"},
{(const void*)w853, "stationlocal.js:52 function"},
{(const void*)w947, "stationlocal.js:109 function"},
{(const void*)w954, "stationlocal.js:114 function"},
{(const void*)g1044, "stationlocal.js:168 function"}, {(const void*)w1044, "stationlocal.js:168 function"},
{(const void*)w1181, "stationwild.js:62 function"},
{(const void*)g1254, "stationrest.js:65 function"}, {(const void*)w1254, "stationrest.js:65 function"},
{(const void*)g1325, "stationmoonrest.js:46 function"}, {(const void*)w1325, "stationmoonrest.js:46 function"},
{(const void*)g1331, "stationplays.js:24 idle"}, {(const void*)w1331, "stationplays.js:24 idle"},
{(const void*)w1405, "stationmoon.js:33 function"},
{(const void*)g1409, "stationmoon.js:35 function"}, {(const void*)w1409, "stationmoon.js:35 function"},
{(const void*)w1465, "africabeasts.js:106 function"},
{(const void*)w1575, "carart.js:1296 function"},
{(const void*)f1607, "carart.js:1369 seam"},
{(const void*)f1788, "roadpaint.js:16 near13"}, {(const void*)w1788, "roadpaint.js:16 near13"},
{(const void*)w1804, "roadpaint.js:36 function"},
{(const void*)f1823, "roadpaint.js:57 at14"}, {(const void*)w1823, "roadpaint.js:57 at14"},
{(const void*)w1892, "light.js:109 function"},
{(const void*)f1994, "roadview.js:418 inner2"},
{(const void*)f2044, "roadview.js:503 folk3"}, {(const void*)w2044, "roadview.js:503 folk3"},
{(const void*)f2103, "roadview.js:625 street9"},
{(const void*)f2105, "roadview.js:629 board9"}, {(const void*)w2105, "roadview.js:629 board9"},
{(const void*)f2332, "nevadaview.js:76 rough"},
{(const void*)f2406, "nevadaland.js:66 dumps"},
{(const void*)w2447, "nevadaland.js:158 function"},
{(const void*)w2511, "nevadacity.js:160 r"},
{(const void*)w2577, "africaview.js:133 function"},
{(const void*)f2578, "africaview.js:134 P14"},
{(const void*)w2618, "africamarket.js:68 function"},
{(const void*)f2629, "asiaview.js:83 h4"},
{(const void*)w2658, "asiaview.js:128 function"},
{(const void*)w2720, "asiaplaces.js:59 function"},
{(const void*)f2850, "floridaview.js:320 r"},
{(const void*)f2983, "mooncity.js:56 falls"},
{(const void*)f2990, "mooncity.js:66 dog2"},
{(const void*)w3019, "mooncity.js:108 function"},
{(const void*)w3046, "mooncity.js:125 function"},
{(const void*)f3105, "mooncity.js:193 side7"},
{(const void*)f3134, "mooncity.js:231 at14"},
{(const void*)f3151, "mooncity.js:251 frontRow"},
{(const void*)w3285, "dreamview.js:172 function"},
{(const void*)w3322, "japankit.js:170 function"},
{(const void*)w3365, "japantokyo.js:97 function"},
{(const void*)f3410, "japantokyo.js:170 deck"},
{(const void*)f3539, "japanplaces.js:91 steephouse"},
{(const void*)f3668, "bridges.js:12 R3"}, {(const void*)w3668, "bridges.js:12 R3"},
{(const void*)f3690, "bridges.js:43 W8"},
{(const void*)w3726, "sites.js:313 function"},
{(const void*)w3875, "form3.js:103 function"},
{(const void*)f4157, "wetland.js:13 W8"},
{(const void*)w4175, "skin.js:13 rear"},
{(const void*)w4181, "skin.js:15 function"},
{(const void*)f4265, "solid.js:44 put_"},
{(const void*)w4374, "solid.js:126 function"},
{(const void*)w4413, "traffic.js:151 function"},
{(const void*)w4419, "traffic.js:156 function"},
{(const void*)w4489, "moonview.js:38 function"},
{(const void*)w4639, "builder.js:89 function"},
{(const void*)f4668, "builder.js:14 here3"},
{(const void*)w4677, "builder.js:15 function"},
{(const void*)f4771, "story.js:551 after"}, {(const void*)w4771, "story.js:551 after"},
{(const void*)w4829, "career.js:348 pcar"},
{(const void*)w4915, "career.js:710 function"},
{(const void*)f4920, "career.js:720 n3"},
{(const void*)f4931, "career.js:763 memory"},
{(const void*)w5228, "shopollie.js:161 at"},
{(const void*)w5238, "shopdrive.js:32 function"},
{(const void*)w5252, "shopdrive.js:39 function"},
{(const void*)w5321, "shophome.js:64 function"},
{(const void*)w5325, "shophome.js:67 function"},
{(const void*)f5544, "shoppaint.js:43 scene3"}, {(const void*)w5544, "shoppaint.js:43 scene3"},
{(const void*)f5631, "shopacts.js:128 patch3"}, {(const void*)w5631, "shopacts.js:128 patch3"},
{(const void*)f5635, "shopacts.js:137 look4"}, {(const void*)w5635, "shopacts.js:137 look4"},
{(const void*)f5667, "shopvoice.js:21 at14"},
{(const void*)w5692, "shopdeal.js:74 at"},
{(const void*)w5717, "shopdeal.js:114 function"},
{(const void*)w5926, "report.js:25 push"},
{(const void*)w5983, "roadshape.js:77 soilOf"},
{(const void*)w6021, "motion.js:142 glint"},
{(const void*)w6042, "draw.js:37 chip"},
{(const void*)w6099, "draw.js:165 function"},
{(const void*)w6137, "draw.js:241 function"},
{(const void*)w6270, "dials2.js:325 max"},
{(const void*)w6329, "swaps.js:420 doomOf"},
{(const void*)w6402, "dials.js:161 live"},
{(const void*)w6441, "dials.js:266 bend"},
{(const void*)w6456, "dials.js:298 wing"},
{(const void*)w6490, "dials.js:357 back"},
{(const void*)w6553, "dials.js:417 function"},
{(const void*)w6611, "leafwork.js:10 area"},
{(const void*)w6650, "form.js:45 scale"},
{(const void*)w6671, "water.js:66 shores"},
{(const void*)w6683, "germanyview.js:6 pen"},
{(const void*)w6796, "germanydom.js:54 r"},
{(const void*)w7078, "germanyland.js:71 function"},
{(const void*)w7141, "germanylittles.js:28 quayanglers"},
{(const void*)w7236, "roadfine.js:44 function"},
{(const void*)w7332, "roadfast.js:62 function"},
{(const void*)w7425, "roadroom.js:51 lean"},
{(const void*)w7443, "roadhand.js:20 theirs"},
{(const void*)w7472, "roadhand.js:96 backs"},
{(const void*)w7484, "traffic.js:21 wish"},
{(const void*)w7485, "traffic.js:23 pick"},
{(const void*)w7516, "traffic.js:164 down"},
{(const void*)w7591, "figure.js:74 up"},
{(const void*)w7657, "fauna.js:10 rgb"},
{(const void*)w7675, "fauna.js:116 M"},
{(const void*)w7720, "roadside.js:14 railOff"},
{(const void*)w7768, "roadyard.js:14 tarmac"},
{(const void*)w7790, "moonsuit.js:18 hx2"},
{(const void*)f7820, "stationroom.js:46 N0"},
{(const void*)w7848, "roadstop.js:98 roof"},
{(const void*)w7862, "roadstop.js:126 function"},
{(const void*)w7892, "roadstop.js:183 function"},
{(const void*)w7907, "stationlocal.js:7 beastBy"},
{(const void*)g8000, "stationplays.js:91 function"}, {(const void*)w8000, "stationplays.js:91 function"},
{(const void*)w8159, "stationlife.js:148 function"},
{(const void*)w8243, "stationlife.js:242 wheel2"},
{(const void*)w8265, "stationlife.js:256 bag"},
{(const void*)w8435, "carart.js:1267 bezierCurveTo"},
{(const void*)w8539, "shopthings.js:1 tins"},
{(const void*)w8544, "shopthings.js:1 wheel"},
{(const void*)w8645, "cloudpaint.js:6 S4"},
{(const void*)w8652, "cloudpaint.js:18 read2"},
{(const void*)w8676, "cloudpaint.js:133 function"},
{(const void*)w8692, "cloudpaint.js:165 function"},
{(const void*)w8770, "weather.js:148 tell"},
{(const void*)w8796, "wild.js:54 broken"},
{(const void*)w8809, "wild.js:72 gnome"},
{(const void*)w8830, "wild.js:98 snowman"},
{(const void*)w8943, "shopthings.js:30 e"},
{(const void*)w8961, "shopthings.js:54 function"},
{(const void*)w8993, "shopthings.js:110 function"},
{(const void*)w9036, "shopwrecks.js:4 things"},
{(const void*)w9296, "alpssights.js:80 function"},
{(const void*)w9407, "alpsland.js:61 function"},
{(const void*)w9445, "alpslittles.js:5 umbrella2"},
{(const void*)w9508, "alps.js:45 function"},
{(const void*)w9510, "alps.js:45 function"},
{(const void*)w9560, "nevadaview.js:41 sage"},
{(const void*)w9639, "nevadaview.js:268 function"},
{(const void*)w9678, "nevadaview.js:338 function"},
{(const void*)w9689, "nevadaland.js:6 golden"},
{(const void*)w9690, "nevadaland.js:6 function"},
{(const void*)w9722, "nevadaland.js:31 jeffrey"},
{(const void*)w9731, "nevadaland.js:97 hue"},
{(const void*)w9745, "nevadaland.js:139 function"},
{(const void*)w9852, "nevadasights.js:47 function"},
{(const void*)w9871, "nevadasights.js:71 golfcourse"},
{(const void*)w9987, "nevadalittles.js:36 saltcamp"},
{(const void*)w10032, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10102, "nevadalittles.js:181 oldtractors"},
{(const void*)w10205, "africaplants.js:16 thorn"},
{(const void*)w10284, "africalittles.js:33 elephants"},
{(const void*)w10308, "africalittles.js:44 each"},
{(const void*)w10393, "africaview.js:26 function"},
{(const void*)w10411, "africaview.js:38 windpump"},
{(const void*)w10418, "africaview.js:45 sheepfold"},
{(const void*)w10426, "africaview.js:54 bathing"},
{(const void*)f10470, "africaview.js:164 lit6"},
{(const void*)w10504, "africamarket.js:6 buyers"},
{(const void*)w10531, "africamarket.js:27 function"},
{(const void*)w10534, "africamarket.js:28 function"},
{(const void*)w10641, "asiaview.js:210 pagoda"},
{(const void*)w10942, "africaplaces.js:184 berghouse"},
{(const void*)w11073, "asiabazaar.js:28 helmets"},
{(const void*)w11315, "floridaview.js:258 mailbox"},
{(const void*)w11393, "floridaplaces.js:142 function"},
{(const void*)w11415, "floridaplaces.js:165 function"},
{(const void*)w11474, "floridaplaces.js:224 function"},
{(const void*)w11687, "moonstamp.js:12 on"},
{(const void*)w11688, "moonstamp.js:13 ink"},
{(const void*)w11785, "moontown.js:67 tower"},
{(const void*)w11793, "moontown.js:79 hives"},
{(const void*)w11806, "moontown.js:95 frisbee"},
{(const void*)w11827, "moontown.js:133 function"},
{(const void*)w11952, "moonlockview.js:118 mixc"},
{(const void*)w11955, "moonlockview.js:119 onto3"},
{(const void*)w12204, "japantokyo.js:5 turnOf"},
{(const void*)w12222, "japantokyo.js:33 function"},
{(const void*)w12255, "japantowns.js:6 shoji"},
{(const void*)w12275, "japansights.js:14 pole"},
{(const void*)w12383, "japanlittles.js:26 step3"},
{(const void*)w12438, "japanlittles.js:89 kimonos"},
{(const void*)w12464, "japanlittles.js:114 cherrypicnic"},
{(const void*)w12730, "sites.js:42 car"},
{(const void*)f12798, "sites.js:137 blk"},
{(const void*)w12810, "sites.js:144 function"},
{(const void*)w12956, "moon.js:33 lat"},
{(const void*)w12961, "moon.js:40 leave"},
{(const void*)w13016, "moon.js:79 function"},
{(const void*)w13020, "moon.js:84 function"},
{(const void*)f13023, "moon.js:86 grow3"},
{(const void*)w13026, "moon.js:89 function"},
{(const void*)w13102, "moon.js:143 function"},
{(const void*)w13203, "moon.js:226 put6"},
{(const void*)w13303, "loose.js:45 bit"},
{(const void*)w13309, "cast.js:15 constructor"},
{(const void*)w13338, "skyline.js:6 nevada"},
{(const void*)w13371, "scene.js:39 rightAt"},
{(const void*)f13414, "scene.js:88 cut3"},
{(const void*)f13457, "scene.js:108 made4"},
{(const void*)w13543, "scene.js:205 function"},
{(const void*)f13602, "scene.js:275 pt"},
{(const void*)w13645, "pen.js:13 mix9"},
{(const void*)w13676, "solid.js:4 css4"},
{(const void*)w13706, "traffic.js:24 drv"},
{(const void*)w13730, "traffic.js:101 back"},
{(const void*)w13731, "traffic.js:102 nose"},
{(const void*)w13812, "traffic.js:263 function"},
{(const void*)w13838, "traffic.js:290 nose"},
{(const void*)w13894, "traffic.js:406 nose"},
{(const void*)w13941, "traffic.js:475 back"},
{(const void*)w14012, "traffic.js:609 back"},
{(const void*)w14033, "traffic.js:638 back"},
{(const void*)w14117, "eight.js:351 bonnet"},
{(const void*)w14394, "icons.js:470 front"},
{(const void*)w14520, "groupc.js:5 function"},
{(const void*)w14546, "hoods.js:13 raise"},
{(const void*)w14623, "out.js:10 constructor"},
{(const void*)w14750, "herd.js:23 function"},
{(const void*)w14825, "sunmap.js:21 all"},
{(const void*)w14882, "hall.js:10 function"},
{(const void*)w15027, "clocks.js:208 large"},
{(const void*)w15047, "clocks.js:229 mark"},
{(const void*)w15260, "glass.js:3 function"},
{(const void*)w15263, "glass.js:8 step"},
{(const void*)w15410, "scene.js:427 body"},
{(const void*)w15546, "ride.js:61 function"},
{(const void*)w15637, "garage.js:18 constructor"},
{(const void*)w15652, "garage.js:41 function"},
{(const void*)w15729, "crowd.js:148 unhurt"},
{(const void*)w15801, "crowd.js:302 mix"},
{(const void*)w15927, "surroundlife.js:132 function"},
{(const void*)w15959, "surroundlife.js:166 function"},
{(const void*)w16054, "surround.js:55 function"},
{(const void*)w16104, "surround.js:107 function"},
{(const void*)w16112, "surround.js:116 function"},
{(const void*)w16129, "surround.js:134 function"},
{(const void*)w16137, "surround.js:142 function"},
{(const void*)w16139, "surround.js:145 function"},
{(const void*)w16340, "station.js:177 ground"},
{(const void*)w16375, "radio.js:28 constructor"},
{(const void*)w16376, "radio.js:28 clock6"},
{(const void*)w16411, "announcer.js:46 on13"},
{(const void*)w16427, "announcer.js:58 function"},
{(const void*)w16449, "announcer.js:82 function"},
{(const void*)w16553, "stage.js:167 paint"},
{(const void*)w16700, "roadaid.js:41 step"},
{(const void*)w16715, "tour.js:26 function"},
{(const void*)w16804, "tilt.js:15 function"},
{(const void*)f16806, "tilt.js:18 crooked"},
{(const void*)w16823, "pad.js:23 clamp27"},
{(const void*)w16854, "rumble.js:4 clamp28"},
{(const void*)w16896, "story.js:67 then"},
{(const void*)w17045, "story.js:335 none"},
{(const void*)w17087, "story.js:414 none"},
{(const void*)w17109, "story.js:444 tease"},
{(const void*)w17126, "story.js:489 function"},
{(const void*)w17232, "career.js:260 nameOf"},
{(const void*)w17275, "career.js:404 shownPace"},
{(const void*)w17398, "career.js:533 sell"},
{(const void*)w17637, "career.js:976 function"},
{(const void*)w17680, "careerrun.js:16 settled"},
{(const void*)w17753, "shoprudy.js:61 function"},
{(const void*)w17860, "shopway.js:24 face"},
{(const void*)w17889, "shopollie.js:1 plan"},
{(const void*)w17927, "shopollie.js:36 function"},
{(const void*)w17930, "shopollie.js:39 function"},
{(const void*)w17971, "shopollie.js:106 function"},
{(const void*)w18078, "shophome.js:1 extras"},
{(const void*)w18220, "shophome.js:98 function"},
{(const void*)w18263, "shophome.js:137 at"},
{(const void*)w18271, "shophome.js:140 at"},
{(const void*)w18287, "shopshed.js:5 S19"},
{(const void*)w18320, "shopshed.js:57 function"},
{(const void*)w18378, "shopshed.js:114 play"},
{(const void*)w18475, "shoplife.js:23 function"},
{(const void*)w18478, "shoplife.js:23 function"},
{(const void*)w18504, "shoplife.js:31 function"},
{(const void*)w18558, "shoplife.js:48 function"},
{(const void*)w18580, "shoplife.js:57 function"},
{(const void*)w18590, "shopvoice.js:28 echoOf"},
{(const void*)w18662, "shop.js:14 function"},
{(const void*)w18733, "shop.js:92 function"},
{(const void*)w18800, "shopview.js:40 function"},
{(const void*)w18894, "shopbig.js:63 play"},
{(const void*)w18995, "firstplaces.js:119 function"},
{(const void*)w19061, "firstevening.js:77 layout"},
{(const void*)w19107, "firstevening.js:167 function"},
{(const void*)w19296, "weekcard.js:81 function"},
{(const void*)f19328, "weekcard.js:104 him2"},
{(const void*)w19333, "weekcard.js:106 function"},
{(const void*)w19380, "weekcard.js:138 box"},
{(const void*)w19383, "weekcard.js:139 function"},
{(const void*)f19450, "weekcard.js:184 left"}, {(const void*)w19450, "weekcard.js:184 left"},
{(const void*)w19529, "storyart.js:60 SHED"},
{(const void*)w19560, "storyart.js:86 function"},
{(const void*)w19681, "storyart.js:141 now3"},
{(const void*)w19873, "storyart.js:226 pic"},
{(const void*)w19889, "storyart.js:245 function"},
{(const void*)w19891, "storyart.js:248 frame"},
{(const void*)w19923, "careerview.js:12 function"},
{(const void*)w19962, "careerview.js:99 seen"},
{(const void*)w19988, "careerview.js:139 function"},
{(const void*)w19998, "careerview.js:145 function"},
{(const void*)w20088, "careerview.js:244 function"},
{(const void*)w20163, "main.js:175 function"},
{(const void*)w20166, "main.js:199 helped"},
{(const void*)w20180, "main.js:225 hand6"},
{(const void*)w20203, "main.js:244 aDown"},
{(const void*)w20415, "main.js:426 drive"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
