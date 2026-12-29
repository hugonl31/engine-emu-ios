#include "game.hpp"
// lies 7985
Value f67(Value D9_6930, Value S37_6931, Value o_6932, Value ground4_6933, Value z_6934, Value T4_6935, double m3_6936, Value prof_6937, double near13_6938, double reach6_6939, double k_6940) { Globals& G = *now_; 
Value q2_6941 = ({ const Value t597 = o_6932; Value t596 = get(t597, NM(181), SITE(493)); if (!truthy(t596)) { t596 = Value(object()); set(t597, NM(181), t596, SITE(494)); } t596; }); double high4_6942 = (num(T4_6935) / m3_6936); double ray_6943 = Jhypot(1.0, num(get(D9_6930, NM(168), SITE(495)))); Value es_6944 = ({ const Value t598[] = {Value((num(({ Value t599 = get(S37_6931, NM(173), SITE(496)); add(t599, Value(((num(get(S37_6931, NM(172), SITE(497))) * high4_6942) * ray_6943))); })) * m3_6936))}; call(G.rings_252, undefined, t598, uint32_t(1)); });
if (truthy(({ const Value t613 = ({ const Value t605 = ({ const Value t604 = ({ const Value t603 = ({ const Value t602 = ({ const Value t601 = ({ const Value t600 = get(q2_6941, NM(69), SITE(498)); !truthy(t600) ? t600 : get(G.KEPT_255, NM(81), SITE(499)); }); !truthy(t601) ? t601 : Value(equal(get(q2_6941, NM(182), SITE(500)), es_6944)); }); !truthy(t602) ? t602 : Value(equal(get(q2_6941, NM(176), SITE(501)), prof_6937)); }); !truthy(t603) ? t603 : Value(equal(get(q2_6941, NM(183), SITE(502)), Value(near13_6938))); }); !truthy(t604) ? t604 : Value(equal(get(q2_6941, NM(184), SITE(503)), Value(reach6_6939))); }); !truthy(t605) ? t605 : Value(equal(get(q2_6941, NM(117), SITE(504)), Value(k_6940))); }); !truthy(t613) ? t613 : Value((({ double t612 = (({ double t610 = ({ double t608 = std::fabs(({ Value t606 = get(q2_6941, NM(0), SITE(505)); (num(t606) - num(get(D9_6930, NM(0), SITE(506)))); })); (t608 + std::fabs(({ Value t607 = get(q2_6941, NM(88), SITE(507)); (num(t607) - num(get(D9_6930, NM(88), SITE(508)))); }))); }); (t610 + (std::fabs(({ Value t609 = get(q2_6941, NM(172), SITE(509)); (num(t609) - num(get(S37_6931, NM(172), SITE(510)))); })) * ray_6943)); }) * num(T4_6935)); (t612 + (std::fabs(({ Value t611 = get(q2_6941, NM(173), SITE(511)); (num(t611) - num(get(S37_6931, NM(173), SITE(512)))); })) * m3_6936)); }) < 0.06)); }))) {
return get(q2_6941, NM(69), SITE(513));
}
Value R3_6945 = ({ const Value t614 = es_6944; ({ const Value t615[] = {Value(function(w68, "", 1, {D9_6930, ground4_6933, o_6932, z_6934, Value(high4_6942), prof_6937, Value(near13_6938), Value(reach6_6939), q2_6941, Value(k_6940), S37_6931}, 2))}; invoke(t614, NM(41), SITE(514), t615, uint32_t(1)); }); });
double end_6946 = 1000000000.0;
for (Walk t616(R3_6945); t616.next();) { Value l_6948 = t616.now();
(void)(end_6946 = ({ double t617 = end_6946; Jmin(t617, num(get(l_6948, NM(65), SITE(515)))); }));
}
(void)({ const Value t618 = es_6944; set(q2_6941, NM(182), t618, SITE(516)); t618; });
(void)({ const Value t619 = prof_6937; set(q2_6941, NM(176), t619, SITE(517)); t619; });
(void)({ const double t620 = near13_6938; set(q2_6941, NM(183), Value(t620), SITE(518)); t620; });
(void)({ const double t621 = reach6_6939; set(q2_6941, NM(184), Value(t621), SITE(519)); t621; });
(void)({ const double t622 = k_6940; set(q2_6941, NM(117), Value(t622), SITE(520)); t622; });
(void)({ const Value t623 = get(D9_6930, NM(0), SITE(521)); set(q2_6941, NM(0), t623, SITE(522)); t623; });
(void)({ const Value t624 = get(D9_6930, NM(88), SITE(523)); set(q2_6941, NM(88), t624, SITE(524)); t624; });
(void)({ const Value t625 = get(S37_6931, NM(172), SITE(525)); set(q2_6941, NM(172), t625, SITE(526)); t625; });
(void)({ const Value t626 = get(S37_6931, NM(173), SITE(527)); set(q2_6941, NM(173), t626, SITE(528)); t626; });
return ({ const Value t627 = made(SHAPE(15), {R3_6945, Value(end_6946)}); set(q2_6941, NM(69), t627, SITE(529)); t627; });
}
// vines 10044
Value f172(Value K_7900, Value q2_7901, Value T4_7902) { Globals& G = *now_; 
const Value t2235 = K_7900; needObject(t2235); Value c2_7903 = get(t2235, NM(110), SITE(1501)); Value L2_7904 = get(t2235, NM(154), SITE(1502)); Value css11_7905 = get(t2235, NM(198), SITE(1503)); Value mixc14_7906 = get(t2235, NM(199), SITE(1504)); const Value t2236 = T4_7902; needObject(t2236); Value m3_7907 = get(t2236, NM(200), SITE(1505)); Value X_7908 = get(t2236, NM(90), SITE(1506)); Value z_7909 = get(t2236, NM(88), SITE(1507)); Value r_7910 = get(t2236, NM(108), SITE(1508)); double doy_7911 = Jmod(num(({ Value t2237 = get(get(K_7900, NM(101), SITE(1509)), NM(327), SITE(1510)); add(t2237, Value((num(get(get(K_7900, NM(103), SITE(1511)), NM(104), SITE(1512))) / 24.0))); })), 365.0); Value leaf4_7912 = ({ const Value t2242 = ({ const Value t2239 = ({ const Value t2238[] = {Value(doy_7911)}; call(G.VINES_354, undefined, t2238, uint32_t(1)); }); ({ const Value t2240[] = {Value(double(i32((num(({ const Value t2241[] = {Value(1.0)}; call(r_7910, undefined, t2241, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2239, undefined, t2240, uint32_t(1)); }); }); ({ const Value t2243[] = {Value(function(w173, "", 2, {}, 2))}; invoke(t2242, NM(41), SITE(1513), t2243, uint32_t(1)); }); }); double n3_7913 = (14.0 + double(i32((num(({ const Value t2244[] = {Value(2.0)}; call(r_7910, undefined, t2244, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_7914 = ((doy_7911 < 118.0) || (doy_7911 > 322.0)); bool pick7_7915 = ((((doy_7911 > 262.0) && (doy_7911 < 296.0)) && less(get(get(K_7900, NM(154), SITE(1514)), NM(328), SITE(1515)), Value((-0.5)), 1)) && less(get(get(K_7900, NM(102), SITE(1516)), NM(83), SITE(1517)), Value(0.2), 0));
for (Walk t2245(listed({Value(3.0), Value(0.0)})); t2245.next();) { Value d_7918 = t2245.now();
{

(void)({ const Value t2246 = c2_7903; invoke(t2246, NM(141), SITE(1518), nullptr, uint32_t(0)); });
{ double e_7925 = 0.0;
for (; (e_7925 <= n3_7913); (e_7925 = (e_7925 + 1.0))) {
{
double a2_7926 = ((e_7925 - (n3_7913 / 2.0)) * 1.9);
(void)({ const Value t2248 = c2_7903; ({ const Value t2249[] = {f175(a2_7926, T4_7902, X_7908), Value(f174(a2_7926, T4_7902, X_7908, d_7918, m3_7907))}; invoke(t2248, NM(148), SITE(1519), t2249, uint32_t(2)); }); });
(void)({ const Value t2250 = c2_7903; ({ const Value t2251[] = {f175(a2_7926, T4_7902, X_7908), Value(({ double t2252 = f174(a2_7926, T4_7902, X_7908, d_7918, m3_7907); (t2252 - (1.9 * num(m3_7907))); }))}; invoke(t2250, NM(147), SITE(1520), t2251, uint32_t(2)); }); });
}
} }
(void)({ const Value t2255 = ({ const Value t2253 = T4_7902; ({ const Value t2254[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2253, NM(143), SITE(1521), t2254, uint32_t(1)); }); }); set(c2_7903, NM(140), t2255, SITE(1522)); t2255; });
(void)({ const double t2256 = Jmax(0.8, (0.09 * num(m3_7907))); set(c2_7903, NM(144), Value(t2256), SITE(1523)); t2256; });
(void)({ const Value t2257 = c2_7903; invoke(t2257, NM(145), SITE(1524), nullptr, uint32_t(0)); });
(void)({ const Value t2258 = c2_7903; invoke(t2258, NM(141), SITE(1525), nullptr, uint32_t(0)); });
{ double e_7927 = 0.0;
for (; (e_7927 < (n3_7913 * 2.0)); (e_7927 = (e_7927 + 1.0))) {
{
double a2_7928 = ((((e_7927 / 2.0) - (n3_7913 / 2.0)) + 0.25) * 1.9); double u_7929 = (0.16 * (num(({ const Value t2260[] = {Value(e_7927), get(q2_7901, NM(92), SITE(1526)), d_7918}; call(G.hash_29, undefined, t2260, uint32_t(3)); })) - 0.5));
(void)({ const Value t2261 = c2_7903; ({ const Value t2262[] = {f175(a2_7928, T4_7902, X_7908), Value(f174(a2_7928, T4_7902, X_7908, d_7918, m3_7907))}; invoke(t2261, NM(148), SITE(1527), t2262, uint32_t(2)); }); });
(void)({ const Value t2263 = c2_7903; ({ const Value t2264[] = {f175((a2_7928 + (u_7929 * 2.0)), T4_7902, X_7908), Value(({ double t2265 = f174(a2_7928, T4_7902, X_7908, d_7918, m3_7907); (t2265 - (0.4 * num(m3_7907))); })), f175((a2_7928 + u_7929), T4_7902, X_7908), Value(({ double t2266 = f174(a2_7928, T4_7902, X_7908, d_7918, m3_7907); (t2266 - (0.85 * num(m3_7907))); }))}; invoke(t2263, NM(329), SITE(1528), t2264, uint32_t(4)); }); });
}
} }
(void)({ const Value t2269 = ({ const Value t2267 = T4_7902; ({ const Value t2268[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2267, NM(143), SITE(1529), t2268, uint32_t(1)); }); }); set(c2_7903, NM(140), t2269, SITE(1530)); t2269; });
(void)({ const double t2270 = Jmax(0.7, (0.06 * num(m3_7907))); set(c2_7903, NM(144), Value(t2270), SITE(1531)); t2270; });
(void)({ const Value t2271 = c2_7903; invoke(t2271, NM(145), SITE(1532), nullptr, uint32_t(0)); });
(void)({ const Value t2272 = c2_7903; invoke(t2272, NM(141), SITE(1533), nullptr, uint32_t(0)); });
double a0_7921 = (((-n3_7913) / 2.0) * 1.9); double a1_7922 = ((n3_7913 / 2.0) * 1.9);
if (bare6_7914) {
{
{ double a2_7930 = a0_7921;
for (; (a2_7930 < a1_7922); (void)(a2_7930 = (a2_7930 + 0.63))) {
{
(void)({ const Value t2274 = c2_7903; ({ const Value t2275[] = {f175(a2_7930, T4_7902, X_7908), Value(({ double t2276 = f174(a2_7930, T4_7902, X_7908, d_7918, m3_7907); (t2276 - (0.8 * num(m3_7907))); }))}; invoke(t2274, NM(148), SITE(1534), t2275, uint32_t(2)); }); });
(void)({ const Value t2277 = c2_7903; ({ const Value t2278[] = {({ Value t2279 = f175(a2_7930, T4_7902, X_7908); add(t2279, Value((0.2 * num(m3_7907)))); }), Value(({ double t2280 = f174(a2_7930, T4_7902, X_7908, d_7918, m3_7907); (t2280 - (1.3 * num(m3_7907))); })), ({ Value t2282 = f175(a2_7930, T4_7902, X_7908); add(t2282, Value(((num(({ const Value t2281[] = {Value(double(i32((a2_7930 * 9.0)) | i32(0.0))), d_7918}; call(G.hash_29, undefined, t2281, uint32_t(2)); })) - 0.3) * num(m3_7907)))); }), Value(({ double t2283 = f174(a2_7930, T4_7902, X_7908, d_7918, m3_7907); (t2283 - (1.75 * num(m3_7907))); }))}; invoke(t2277, NM(329), SITE(1535), t2278, uint32_t(4)); }); });
}
} }
(void)({ const Value t2286 = ({ const Value t2284 = T4_7902; ({ const Value t2285[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2284, NM(143), SITE(1536), t2285, uint32_t(1)); }); }); set(c2_7903, NM(140), t2286, SITE(1537)); t2286; });
(void)({ const double t2287 = 0.8; set(c2_7903, NM(144), Value(t2287), SITE(1538)); t2287; });
(void)({ const Value t2288 = c2_7903; invoke(t2288, NM(145), SITE(1539), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_7931 = 0.0;
for (; (e_7931 < n3_7913); (e_7931 = (e_7931 + 1.0))) {
{
double s2_7932 = ({ double t2291 = ({ double t2290 = (num(get(q2_7901, NM(92), SITE(1540))) * 40.0); (t2290 + e_7931); }); (t2291 + (num(d_7918) * 7.0)); }); double a2_7933 = ({ double t2293 = (((e_7931 - (n3_7913 / 2.0)) + 0.5) * 1.9); (t2293 + (0.3 * (num(({ const Value t2292[] = {Value(s2_7932), Value(1.0)}; call(G.hash_29, undefined, t2292, uint32_t(2)); })) - 0.5))); }); double w_7934 = (1.12 + (0.3 * num(({ const Value t2294[] = {Value(s2_7932), Value(2.0)}; call(G.hash_29, undefined, t2294, uint32_t(2)); })))); Value X02_7935 = f175(a2_7933, T4_7902, X_7908); double Y02_7936 = f174(a2_7933, T4_7902, X_7908, d_7918, m3_7907); double up6_7937 = (1.65 + (0.35 * num(({ const Value t2295[] = {Value(s2_7932), Value(3.0)}; call(G.hash_29, undefined, t2295, uint32_t(2)); })))); double lo_7938 = (0.42 + (0.2 * num(({ const Value t2296[] = {Value(s2_7932), Value(4.0)}; call(G.hash_29, undefined, t2296, uint32_t(2)); }))));
{ double v_7939 = 0.0;
for (; (v_7939 <= 11.0); (v_7939 = (v_7939 + 1.0))) {
{
double u_7940 = ({ double t2298 = (v_7939 / 11.0); (t2298 * G.TAU9_341); }); double r4_7941 = (0.88 + (0.26 * num(({ const Value t2299[] = {Value(s2_7932), Value(Jmod(v_7939, 11.0)), Value(5.0)}; call(G.hash_29, undefined, t2299, uint32_t(3)); }))));
(void)({ const Value t2300 = c2_7903; const Value t2301 = element(t2300, (truthy(v_7939) ? TX(89) : TX(90))); ({ const Value t2302[] = {add(X02_7935, Value((((std::cos(u_7940) * w_7934) * r4_7941) * num(m3_7907)))), Value((Y02_7936 - ((((up6_7937 + lo_7938) / 2.0) + (((std::sin(u_7940) * (up6_7937 - lo_7938)) / 2.0) * r4_7941)) * num(m3_7907))))}; call(t2301, t2300, t2302, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2313 = ({ const Value t2303[] = {({ const Value t2304[] = {({ const Value t2305 = K_7900; ({ const Value t2306[] = {z_7909, ({ const Value t2307 = K_7900; ({ const Value t2308[] = {({ const Value t2309 = L2_7904; ({ const Value t2310[] = {({ const Value t2311 = leaf4_7912; ({ const Value t2312[] = {Value(function(w176, "", 1, {d_7918}, 2))}; invoke(t2311, NM(41), SITE(1541), t2312, uint32_t(1)); }); })}; invoke(t2309, NM(237), SITE(1542), t2310, uint32_t(1)); }); })}; invoke(t2307, NM(253), SITE(1543), t2308, uint32_t(1)); }); })}; invoke(t2305, NM(256), SITE(1544), t2306, uint32_t(2)); }); }), get(L2_7904, NM(63), SITE(1545)), Value((0.35 * num(get(L2_7904, NM(189), SITE(1546)))))}; call(mixc14_7906, undefined, t2304, uint32_t(3)); })}; call(css11_7905, undefined, t2303, uint32_t(1)); }); set(c2_7903, NM(49), t2313, SITE(1547)); t2313; });
(void)({ const Value t2314 = c2_7903; invoke(t2314, NM(143), SITE(1548), nullptr, uint32_t(0)); });
if (!truthy(d_7918)) {
for (Walk t2315(listed({listed({G.BLACK4_344, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2315.next();) { const Value t2316 = listOf(t2315.now()); Value w__7943 = element(t2316, 0.0); Value k_7944 = element(t2316, 1.0);
{
(void)({ const Value t2317 = c2_7903; invoke(t2317, NM(141), SITE(1549), nullptr, uint32_t(0)); });
{ double e_7945 = 0.0;
for (; (e_7945 < (n3_7913 * 4.0)); (e_7945 = (e_7945 + 1.0))) {
{
double a2_7946 = ({ double t2320 = (((e_7945 / 4.0) - (n3_7913 / 2.0)) * 1.9); (t2320 + (0.3 * num(({ const Value t2319[] = {get(q2_7901, NM(92), SITE(1550)), Value(e_7945), Value((num(k_7944) * 90.0))}; call(G.hash_29, undefined, t2319, uint32_t(3)); })))); }); double b_7947 = ({ double t2322 = (equal(w__7943, G.BLACK4_344) ? 0.55 : 0.95); (t2322 + (0.8 * num(({ const Value t2321[] = {get(q2_7901, NM(92), SITE(1551)), Value(e_7945), Value((8.0 + (num(k_7944) * 10.0)))}; call(G.hash_29, undefined, t2321, uint32_t(3)); })))); }); double s2_7948 = ((0.12 + (0.1 * num(({ const Value t2323[] = {Value(e_7945), get(q2_7901, NM(92), SITE(1552))}; call(G.hash_29, undefined, t2323, uint32_t(2)); })))) * num(m3_7907));
(void)({ const Value t2324 = c2_7903; ({ const Value t2325[] = {Value((num(f175(a2_7946, T4_7902, X_7908)) - s2_7948)), Value(({ double t2326 = f174(a2_7946, T4_7902, X_7908, d_7918, m3_7907); (t2326 - (b_7947 * num(m3_7907))); }))}; invoke(t2324, NM(148), SITE(1553), t2325, uint32_t(2)); }); });
(void)({ const Value t2327 = c2_7903; ({ const Value t2328[] = {f175(a2_7946, T4_7902, X_7908), Value((({ double t2329 = f174(a2_7946, T4_7902, X_7908, d_7918, m3_7907); (t2329 - (b_7947 * num(m3_7907))); }) - (s2_7948 * 1.2))), add(f175(a2_7946, T4_7902, X_7908), Value(s2_7948)), Value((({ double t2330 = f174(a2_7946, T4_7902, X_7908, d_7918, m3_7907); (t2330 - (b_7947 * num(m3_7907))); }) + (s2_7948 * 0.1)))}; invoke(t2327, NM(329), SITE(1554), t2328, uint32_t(4)); }); });
}
} }
(void)({ const Value t2337 = ({ const Value t2331[] = {({ const Value t2332[] = {({ const Value t2333 = K_7900; ({ const Value t2334[] = {z_7909, ({ const Value t2335 = L2_7904; ({ const Value t2336[] = {leaf4_7912}; invoke(t2335, NM(237), SITE(1555), t2336, uint32_t(1)); }); })}; invoke(t2333, NM(256), SITE(1556), t2334, uint32_t(2)); }); }), w__7943, Value(0.5)}; call(mixc14_7906, undefined, t2332, uint32_t(3)); }), Value((num(k_7944) * 1.6))}; call(css11_7905, undefined, t2331, uint32_t(2)); }); set(c2_7903, NM(140), t2337, SITE(1557)); t2337; });
(void)({ const double t2338 = Jmax(0.8, (0.05 * num(m3_7907))); set(c2_7903, NM(144), Value(t2338), SITE(1558)); t2338; });
(void)({ const Value t2339 = c2_7903; invoke(t2339, NM(145), SITE(1559), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2340 = d_7918; !truthy(t2340) ? t2340 : Value(pick7_7915); }))) {
{ double e_7949 = 0.0;
for (; (e_7949 < 3.0); (e_7949 = (e_7949 + 1.0))) {
(void)({ const Value t2342 = K_7900; ({ const Value t2343[] = {Value(({ double t2346 = ({ double t2344 = (num(X_7908) - 8.0); (t2344 + (e_7949 * 6.5)); }); (t2346 + (num(({ const Value t2345[] = {Value((4.0 + e_7949))}; call(r_7910, undefined, t2345, uint32_t(1)); })) * 2.0)); })), z_7909, ({ Obj* t2347 = object(4); copyInto(t2347, ({ const Value t2348 = K_7900; ({ const Value t2349[] = {Value(({ double t2350 = (num(get(q2_7901, NM(92), SITE(1560))) * 5.0); (t2350 + e_7949); }))}; invoke(t2348, NM(330), SITE(1561), t2349, uint32_t(1)); }); })); t2347->put(NM(95), TX(51)); t2347->put(NM(96), Value((truthy(double(i32(e_7949) & i32(1.0))) ? 1.0 : (-1.0)))); t2347->put(NM(10), ((e_7949 == 1.0) ? TX(62) : ({ 0.0; undefined; }))); Value{t2347}; })}; invoke(t2342, NM(107), SITE(1562), t2343, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// function 11157
Value w202(const Call& c) { (void)c;   const Value c2_8102 = c.fn->held_()[0]; const Value x_8098 = c.fn->held_()[1]; const Value m3_8100 = c.fn->held_()[2]; const Value y_8099 = c.fn->held_()[3];  const Value t2806 = listOf(c[0]); Value a2_8138 = element(t2806, 0.0); Value b_8139 = element(t2806, 1.0); Value i_8140 = c[1]; 
return ({ const Value t2807 = c2_8102; const Value t2808 = element(t2807, (truthy(i_8140) ? TX(89) : TX(90))); ({ const Value t2809[] = {f199(a2_8138, x_8098, m3_8100), Value(f200(b_8139, y_8099, m3_8100))}; call(t2808, t2807, t2809, uint32_t(2)); }); });
}
// townhouse 14881
Value f246(Value K_8505, Value x_8506, Value y_8507, double m3_8508, Value o_8509) { Globals& G = *now_; 
Value T4_8510 = made(SHAPE(31), {x_8506, y_8507, Value(m3_8508), ({ const Value t3623 = get(o_8509, NM(206), SITE(2315)); truthy(t3623) ? t3623 : ({ const Value t3622[] = {K_8505}; call(G.near_345, undefined, t3622, uint32_t(1)); }); }), get(K_8505, NM(205), SITE(2316)), Value(function(w247, "r", 1, {o_8509}, 2))}); Value r_8511 = get(T4_8510, NM(108), SITE(2317)); Value P14_8512 = f92(K_8505, T4_8510, undefined); const Value t3624 = K_8505; needObject(t3624); Value c2_8513 = get(t3624, NM(110), SITE(2318)); Value css11_8514 = get(t3624, NM(198), SITE(2319)); Value mixc14_8515 = get(t3624, NM(199), SITE(2320)); Value L2_8516 = get(t3624, NM(154), SITE(2321)); Value k_8517 = get(o_8509, NM(70), SITE(2322)); Value w_8518 = get(o_8509, NM(30), SITE(2323)); Value fl_8519 = get(o_8509, NM(232), SITE(2324)); double g0_8520 = (truthy(get(o_8509, NM(337), SITE(2325))) ? 3.7 : (equal(k_8517, TX(144)) ? 3.9 : 3.2)); double f0_8521 = (equal(k_8517, TX(144)) ? 3.6 : (equal(k_8517, TX(145)) ? 3.3 : 2.95)); double H6_8522 = ({ double t3625 = (g0_8520 + ((num(fl_8519) - 1.0) * f0_8521)); (t3625 + (equal(k_8517, TX(144)) ? 1.0 : 0.5)); }); Value pal_8523 = ({ const Value t3626 = element(G.P__491, k_8517); truthy(t3626) ? t3626 : get(G.P__491, NM(358), SITE(2326)); }); Value wall4_8524 = element(pal_8523, (({ Value t3630 = get(o_8509, NM(359), SITE(2332)); !equal(t3630, ({ 0.0; undefined; })); }) ? ({ const Value t3627[] = {get(get(K_8505, NM(101), SITE(2327)), NM(86), SITE(2328)), get(o_8509, NM(359), SITE(2329)), lengthOf(pal_8523, SITE(2330))}; call(G.shade_497, undefined, t3627, uint32_t(3)); }) : Value(double(i32(({ Value t3629 = ({ const Value t3628[] = {Value(1.0)}; call(r_8511, undefined, t3628, uint32_t(1)); }); (num(t3629) * num(lengthOf(pal_8523, SITE(2331)))); })) | i32(0.0))))); bool brick2_8525 = (less(element(wall4_8524, 0.0), Value(180.0), 0) && less(element(wall4_8524, 2.0), Value(90.0), 0)); Value roof4_8526 = (truthy(({ const Value t3635 = element(G.ROOFS2_492, k_8517); !truthy(t3635) ? t3635 : ({ const bool t3634 = less(({ const Value t3633[] = {Value(2.0)}; call(r_8511, undefined, t3633, uint32_t(1)); }), Value(0.75), 0); t3634 ? Value(t3634) : get(o_8509, NM(360), SITE(2333)); }); })) ? element(G.ROOFS2_492, k_8517) : ({ Value t3632 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3632, double(i32((num(({ const Value t3631[] = {Value(2.0)}; call(r_8511, undefined, t3631, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_8527 = (brick2_8525 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3636 = wall4_8524; ({ const Value t3637[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3636, NM(41), SITE(2334), t3637, uint32_t(1)); }); })); Value form_8528 = get(o_8509, NM(361), SITE(2335));
(void)({ const Value t3638 = P14_8512; ({ const Value t3639[] = {Value(0.0), Value((-0.3)), w_8518, Value((H6_8522 + 0.3)), wall4_8524}; invoke(t3638, NM(212), SITE(2336), t3639, uint32_t(5)); }); });
if (!truthy(get(o_8509, NM(337), SITE(2337)))) {
(void)({ const Value t3640 = P14_8512; ({ const Value t3641[] = {Value(0.0), Value((-0.3)), w_8518, Value((brick2_8525 ? 0.9 : 1.1)), ({ const Value t3642 = wall4_8524; ({ const Value t3643[] = {Value(function(w249, "", 1, {}, 2))}; invoke(t3642, NM(41), SITE(2338), t3643, uint32_t(1)); }); }), Value(false)}; invoke(t3640, NM(212), SITE(2339), t3641, uint32_t(6)); }); });
}
bool behind6_8529 = ((equal(form_8528, TX(146)) || equal(form_8528, TX(147))) || equal(form_8528, TX(148)));
if (behind6_8529) {
(void)f250(form_8528, r_8511, P14_8512, w_8518, H6_8522, behind6_8529, o_8509);
}
if (equal(form_8528, TX(146))) {
{
double R3_8544 = (num(w_8518) * (0.42 + (0.16 * num(({ const Value t3644[] = {Value(3.0)}; call(r_8511, undefined, t3644, uint32_t(1)); })))));
(void)({ const Value t3645 = P14_8512; ({ const Value t3646[] = {listed({listed({Value(0.0), Value(H6_8522)}), listed({Value((num(w_8518) / 2.0)), Value((H6_8522 + R3_8544))}), listed({w_8518, Value(H6_8522)})}), wall4_8524}; invoke(t3645, NM(211), SITE(2340), t3646, uint32_t(2)); }); });
double q2_8545 = (R3_8544 / (num(w_8518) / 2.0));
(void)({ const Value t3647 = P14_8512; ({ const Value t3648[] = {listed({listed({Value((-0.4)), Value((H6_8522 - (0.4 * q2_8545)))}), listed({Value((num(w_8518) / 2.0)), Value((H6_8522 + R3_8544))}), listed({add(w_8518, Value(0.4)), Value((H6_8522 - (0.4 * q2_8545)))}), listed({add(w_8518, Value(0.4)), Value(((H6_8522 - (0.4 * q2_8545)) + 0.45))}), listed({Value((num(w_8518) / 2.0)), Value(((H6_8522 + R3_8544) + 0.6))}), listed({Value((-0.4)), Value(((H6_8522 - (0.4 * q2_8545)) + 0.45))})}), ({ const Value t3649 = P14_8512; ({ const Value t3650[] = {roof4_8526}; invoke(t3649, NM(217), SITE(2341), t3650, uint32_t(1)); }); })}; invoke(t3647, NM(211), SITE(2342), t3648, uint32_t(2)); }); });
(void)({ const Value t3651 = P14_8512; ({ const Value t3652[] = {Value(((num(w_8518) / 2.0) - 0.5)), Value((H6_8522 + (R3_8544 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_8509, NM(86), SITE(2343)), Value(9.0))}; invoke(t3651, NM(222), SITE(2344), t3652, uint32_t(9)); }); });
if (less(w_8518, Value(8.4), 1)) {
(void)({ const Value t3653 = P14_8512; ({ const Value t3654[] = {Value((num(w_8518) * 0.28)), Value((H6_8522 + 0.5)), Value(2.0), Value(1.0), Value((num(w_8518) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_8509, NM(86), SITE(2345)), Value(8.0))}; invoke(t3653, NM(222), SITE(2346), t3654, uint32_t(9)); }); });
}
}
} else {
if (equal(form_8528, TX(147))) {
{
Value l_8546 = listed({listed({Value(0.0), Value(H6_8522)})}); double n3_8547 = (4.0 + double(i32((num(({ const Value t3655[] = {Value(3.0)}; call(r_8511, undefined, t3655, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_8548 = (num(w_8518) * 0.62);
{ double e_8550 = 0.0;
for (; (e_8550 < n3_8547); (e_8550 = (e_8550 + 1.0))) {
{
double a2_8551 = (({ double t3657 = (num(w_8518) / 2.0); (t3657 * e_8550); }) / n3_8547); double b_8552 = (H6_8522 + ((R3_8548 * (e_8550 + 1.0)) / n3_8547));
(void)({ const Value t3658 = l_8546; ({ const Value t3659[] = {listed({Value(a2_8551), Value(b_8552)}), listed({Value((({ double t3660 = (num(w_8518) / 2.0); (t3660 * (e_8550 + 1.0)); }) / n3_8547)), Value(b_8552)})}; invoke(t3658, NM(5), SITE(2347), t3659, uint32_t(2)); }); });
}
} }
Value m22_8549 = ({ const Value t3663 = ({ const Value t3661 = l_8546; ({ const Value t3662[] = {Value(function(w251, "", 1, {w_8518}, 2))}; invoke(t3661, NM(41), SITE(2348), t3662, uint32_t(1)); }); }); invoke(t3663, NM(187), SITE(2349), nullptr, uint32_t(0)); });
(void)({ const Value t3664 = P14_8512; ({ const Value t3665[] = {({ Arr* t3666 = array(2); spread(t3666, l_8546); spread(t3666, m22_8549); Value{t3666}; }), wall4_8524}; invoke(t3664, NM(211), SITE(2350), t3665, uint32_t(2)); }); });
(void)({ const Value t3667 = P14_8512; ({ const Value t3668[] = {Value((num(w_8518) * 0.3)), Value((H6_8522 + 0.6)), Value(2.0), Value(1.0), Value((num(w_8518) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_8509, NM(86), SITE(2351)), Value(9.0)), made(SHAPE(27), {trim_8527})}; invoke(t3667, NM(222), SITE(2352), t3668, uint32_t(10)); }); });
(void)({ const Value t3669 = P14_8512; ({ const Value t3670[] = {Value(((num(w_8518) / 2.0) - 0.45)), Value((H6_8522 + (R3_8548 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_8509, NM(86), SITE(2353)), Value(8.0)), made(SHAPE(27), {trim_8527})}; invoke(t3669, NM(222), SITE(2354), t3670, uint32_t(10)); }); });
}
} else {
if (equal(form_8528, TX(148))) {
{
double R3_8555 = (num(w_8518) * 0.56);
(void)({ const Value t3671 = P14_8512; ({ const Value t3672[] = {listed({listed({Value((-0.1)), Value(H6_8522)}), listed({Value(0.2), Value((H6_8522 + 0.9))}), listed({Value((num(w_8518) * 0.16)), Value((H6_8522 + 1.2))}), listed({Value((num(w_8518) * 0.2)), Value((H6_8522 + (R3_8555 * 0.5)))}), listed({Value((num(w_8518) * 0.3)), Value((H6_8522 + (R3_8555 * 0.62)))}), listed({Value((num(w_8518) * 0.36)), Value((H6_8522 + (R3_8555 * 0.9)))}), listed({Value((num(w_8518) / 2.0)), Value((H6_8522 + R3_8555))}), listed({Value((num(w_8518) * 0.64)), Value((H6_8522 + (R3_8555 * 0.9)))}), listed({Value((num(w_8518) * 0.7)), Value((H6_8522 + (R3_8555 * 0.62)))}), listed({Value((num(w_8518) * 0.8)), Value((H6_8522 + (R3_8555 * 0.5)))}), listed({Value((num(w_8518) * 0.84)), Value((H6_8522 + 1.2))}), listed({Value((num(w_8518) - 0.2)), Value((H6_8522 + 0.9))}), listed({add(w_8518, Value(0.1)), Value(H6_8522)})}), wall4_8524}; invoke(t3671, NM(211), SITE(2355), t3672, uint32_t(2)); }); });
(void)({ const Value t3673 = P14_8512; ({ const Value t3674[] = {listed({listed({listed({Value(0.2), Value((H6_8522 + 0.9))}), listed({Value((num(w_8518) - 0.2)), Value((H6_8522 + 0.9))})}), listed({listed({Value((num(w_8518) * 0.2)), Value((H6_8522 + (R3_8555 * 0.5)))}), listed({Value((num(w_8518) * 0.8)), Value((H6_8522 + (R3_8555 * 0.5)))})})}), trim_8527, Value(Jmax(1.0, (0.16 * m3_8508)))}; invoke(t3673, NM(213), SITE(2356), t3674, uint32_t(3)); }); });
(void)({ const Value t3675 = P14_8512; ({ const Value t3676[] = {Value((num(w_8518) * 0.3)), Value((H6_8522 + 1.4)), Value(2.0), Value(1.0), Value((num(w_8518) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_8509, NM(86), SITE(2357)), Value(9.0))}; invoke(t3675, NM(222), SITE(2358), t3676, uint32_t(9)); }); });
(void)({ const Value t3677 = P14_8512; ({ const Value t3678[] = {Value((num(w_8518) / 2.0)), Value((H6_8522 + (R3_8555 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3677, NM(215), SITE(2359), t3678, uint32_t(4)); }); });
}
} else {
if (equal(form_8528, TX(149))) {
{
double R3_8556 = 3.6;
(void)({ const Value t3679 = P14_8512; ({ const Value t3680[] = {listed({listed({Value((-0.2)), Value(H6_8522)}), listed({Value(0.7), Value((H6_8522 + (R3_8556 * 0.72)))}), listed({Value(1.8), Value((H6_8522 + R3_8556))}), listed({Value((num(w_8518) - 1.8)), Value((H6_8522 + R3_8556))}), listed({Value((num(w_8518) - 0.7)), Value((H6_8522 + (R3_8556 * 0.72)))}), listed({add(w_8518, Value(0.2)), Value(H6_8522)})}), ({ const Value t3681 = P14_8512; ({ const Value t3682[] = {roof4_8526}; invoke(t3681, NM(217), SITE(2360), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(211), SITE(2361), t3680, uint32_t(2)); }); });
{ double e_8557 = 0.0;
for (; ({ double t3684 = e_8557; (t3684 < Jmax(2.0, double(i32((num(w_8518) / 4.0)) | i32(0.0)))); }); (e_8557 = (e_8557 + 1.0))) {
{
double a2_8558 = (({ double t3685 = (num(w_8518) * (e_8557 + 0.5)); (t3685 / Jmax(2.0, double(i32((num(w_8518) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3686 = P14_8512; ({ const Value t3687[] = {Value(a2_8558), Value((H6_8522 + 0.5)), Value(1.6), Value(1.7), trim_8527}; invoke(t3686, NM(212), SITE(2362), t3687, uint32_t(5)); }); });
(void)({ const Value t3688 = P14_8512; ({ const Value t3689[] = {Value((a2_8558 + 0.3)), Value((H6_8522 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3690 = add(get(o_8509, NM(86), SITE(2363)), Value(20.0)); add(t3690, Value(e_8557)); })}; invoke(t3688, NM(222), SITE(2364), t3689, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form_8528, TX(150))) {
{
(void)({ const Value t3691 = P14_8512; ({ const Value t3692[] = {Value((-0.15)), Value(H6_8522), add(w_8518, Value(0.3)), Value(0.55), trim_8527}; invoke(t3691, NM(212), SITE(2365), t3692, uint32_t(5)); }); });
}
} else {
{
Value R3_8559 = ({ const Value t3694 = get(o_8509, NM(360), SITE(2366)); truthy(t3694) ? t3694 : Value((2.6 + (2.0 * num(({ const Value t3693[] = {Value(3.0)}; call(r_8511, undefined, t3693, uint32_t(1)); }))))); }); double hip_8560 = (equal(form_8528, TX(151)) ? 2.2 : 0.3);
(void)({ const Value t3695 = P14_8512; ({ const Value t3696[] = {listed({listed({Value((-0.4)), Value((H6_8522 - 0.15))}), listed({Value(hip_8560), add(Value(H6_8522), R3_8559)}), listed({Value((num(w_8518) - hip_8560)), add(Value(H6_8522), R3_8559)}), listed({add(w_8518, Value(0.4)), Value((H6_8522 - 0.15))})}), ({ const Value t3697 = P14_8512; ({ const Value t3698[] = {roof4_8526}; invoke(t3697, NM(217), SITE(2367), t3698, uint32_t(1)); }); })}; invoke(t3695, NM(211), SITE(2368), t3696, uint32_t(2)); }); });
if ((less(({ const Value t3699[] = {Value(4.0)}; call(r_8511, undefined, t3699, uint32_t(1)); }), Value(0.6), 0) && less(R3_8559, Value(2.7), 1))) {
{ double e_8561 = 0.0;
for (; ({ double t3701 = e_8561; (t3701 < Jmax(1.0, double(i32((num(w_8518) / 5.0)) | i32(0.0)))); }); (e_8561 = (e_8561 + 1.0))) {
{
double n3_8562 = Jmax(1.0, double(i32((num(w_8518) / 5.0)) | i32(0.0))); double a2_8563 = (((num(w_8518) * (e_8561 + 0.5)) / n3_8562) - 0.8);
(void)({ const Value t3702 = P14_8512; ({ const Value t3703[] = {listed({listed({Value(a2_8563), Value((H6_8522 + 0.7))}), listed({Value(a2_8563), Value((H6_8522 + 1.9))}), listed({Value((a2_8563 + 0.8)), Value((H6_8522 + 2.6))}), listed({Value((a2_8563 + 1.6)), Value((H6_8522 + 1.9))}), listed({Value((a2_8563 + 1.6)), Value((H6_8522 + 0.7))})}), wall4_8524}; invoke(t3702, NM(211), SITE(2369), t3703, uint32_t(2)); }); });
(void)({ const Value t3704 = P14_8512; ({ const Value t3705[] = {Value((a2_8563 + 0.35)), Value((H6_8522 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3706 = add(get(o_8509, NM(86), SITE(2370)), Value(20.0)); add(t3706, Value(e_8561)); })}; invoke(t3704, NM(222), SITE(2371), t3705, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_8529) {
(void)f250(form_8528, r_8511, P14_8512, w_8518, H6_8522, behind6_8529, o_8509);
}
double nx_8531 = Jmax(2.0, Jround((num(w_8518) / (equal(k_8517, TX(144)) ? 2.5 : 2.7)))); double d_8532 = (num(w_8518) / nx_8531); double ww_8533 = (equal(k_8517, TX(144)) ? 1.15 : 1.05); double wh_8534 = (equal(k_8517, TX(144)) ? 2.0 : (equal(k_8517, TX(16)) ? 1.6 : 1.45)); double a0_8535 = ((d_8532 - ww_8533) / 2.0); double b0_8536 = (truthy(get(o_8509, NM(337), SITE(2372))) ? (g0_8520 + 0.55) : 1.15); Value rows3_8537 = (truthy(get(o_8509, NM(337), SITE(2373))) ? Value((num(fl_8519) - 1.0)) : fl_8519); bool near__8538 = (m3_8508 > 4.0); double door4_8539 = (truthy(get(o_8509, NM(337), SITE(2374))) ? (-1.0) : double(i32(nx_8531) >> (u32(1.0) & 31))); Value frame5_8540 = made(SHAPE(27), {(near__8538 ? trim_8527 : Value(0.0))});
if (less(rows3_8537, Value(0.0), 1)) {
{
if ((door4_8539 < 0.0)) {
(void)({ const Value t3707 = P14_8512; ({ const Value t3708[] = {Value(a0_8535), Value(b0_8536), Value(nx_8531), rows3_8537, Value(d_8532), Value(f0_8521), Value(ww_8533), Value(wh_8534), get(o_8509, NM(86), SITE(2375)), frame5_8540}; invoke(t3707, NM(222), SITE(2376), t3708, uint32_t(10)); }); });
} else {
{
if (less(rows3_8537, Value(1.0), 1)) {
(void)({ const Value t3709 = P14_8512; ({ const Value t3710[] = {Value(a0_8535), Value((b0_8536 + f0_8521)), Value(nx_8531), Value((num(rows3_8537) - 1.0)), Value(d_8532), Value(f0_8521), Value(ww_8533), Value(wh_8534), get(o_8509, NM(86), SITE(2377)), frame5_8540}; invoke(t3709, NM(222), SITE(2378), t3710, uint32_t(10)); }); });
}
if (truthy(door4_8539)) {
(void)({ const Value t3711 = P14_8512; ({ const Value t3712[] = {Value(a0_8535), Value(b0_8536), Value(door4_8539), Value(1.0), Value(d_8532), Value(f0_8521), Value(ww_8533), Value(wh_8534), add(get(o_8509, NM(86), SITE(2379)), Value(3.0)), frame5_8540}; invoke(t3711, NM(222), SITE(2380), t3712, uint32_t(10)); }); });
}
if ((nx_8531 > (door4_8539 + 1.0))) {
(void)({ const Value t3713 = P14_8512; ({ const Value t3714[] = {Value((a0_8535 + (d_8532 * (door4_8539 + 1.0)))), Value(b0_8536), Value(((nx_8531 - door4_8539) - 1.0)), Value(1.0), Value(d_8532), Value(f0_8521), Value(ww_8533), Value(wh_8534), add(get(o_8509, NM(86), SITE(2381)), Value(5.0)), frame5_8540}; invoke(t3713, NM(222), SITE(2382), t3714, uint32_t(10)); }); });
}
}
}
if (near__8538) {
{
Value shut3_8564 = (({ Value t3720 = ({ const Value t3717[] = {Value(7.0)}; call(r_8511, undefined, t3717, uint32_t(1)); }); less(t3720, ({ const Value t3719 = ({ const Value t3718 = get(o_8509, NM(362), SITE(2383)); !t3718.none() ? t3718 : element(made(SHAPE(32), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_8517); }); !t3719.none() ? t3719 : Value(0.0); }), 0); }) ? ({ Value t3716 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3716, double(i32((num(({ const Value t3715[] = {Value(8.0)}; call(r_8511, undefined, t3715, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_8565 = 0.0;
for (; less(Value(f3_8565), rows3_8537, 0); (f3_8565 = (f3_8565 + 1.0))) {
{ double e_8566 = 0.0;
for (; (e_8566 < nx_8531); (e_8566 = (e_8566 + 1.0))) {
{
if ((!truthy(f3_8565) && (e_8566 == door4_8539))) {
continue;
}
double a2_8567 = (a0_8535 + (e_8566 * d_8532)); double b_8568 = (b0_8536 + (f3_8565 * f0_8521));
if (truthy(shut3_8564)) {
{
(void)({ const Value t3723 = P14_8512; ({ const Value t3724[] = {Value((a2_8567 - 0.52)), Value(b_8568), Value(0.44), Value(wh_8534), shut3_8564, Value(false)}; invoke(t3723, NM(212), SITE(2384), t3724, uint32_t(6)); }); });
(void)({ const Value t3725 = P14_8512; ({ const Value t3726[] = {Value(((a2_8567 + ww_8533) + 0.08)), Value(b_8568), Value(0.44), Value(wh_8534), shut3_8564, Value(false)}; invoke(t3725, NM(212), SITE(2385), t3726, uint32_t(6)); }); });
}
}
if ((equal(k_8517, TX(144)) && less(({ const Value t3727[] = {Value(9.0)}; call(r_8511, undefined, t3727, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3728 = P14_8512; ({ const Value t3729[] = {Value((a2_8567 - 0.2)), Value(((b_8568 + wh_8534) + 0.08)), Value((ww_8533 + 0.4)), Value(0.2), trim_8527, Value(false)}; invoke(t3728, NM(212), SITE(2386), t3729, uint32_t(6)); }); });
if ((f3_8565 == 0.0)) {
(void)({ const Value t3730 = P14_8512; ({ const Value t3731[] = {listed({listed({Value((a2_8567 - 0.25)), Value(((b_8568 + wh_8534) + 0.3))}), listed({Value((a2_8567 + (ww_8533 / 2.0))), Value(((b_8568 + wh_8534) + 0.75))}), listed({Value(((a2_8567 + ww_8533) + 0.25)), Value(((b_8568 + wh_8534) + 0.3))})}), trim_8527, Value(false)}; invoke(t3730, NM(211), SITE(2387), t3731, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_8505, NM(307), SITE(2388)), Value(0.3), 0) && less(get(L2_8516, NM(231), SITE(2389)), Value(0.1), 1)) && less(get(K_8505, NM(248), SITE(2390)), Value(0.4), 0)) && ({ Value t3734 = ({ const Value t3732[] = {get(o_8509, NM(86), SITE(2391)), Value(e_8566), Value(f3_8565)}; call(G.hash_29, undefined, t3732, uint32_t(3)); }); less(t3734, ({ const Value t3733 = element(made(SHAPE(33), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_8517); truthy(t3733) ? t3733 : Value(0.1); }), 0); }))) {
(void)({ const Value t3735 = P14_8512; ({ const Value t3736[] = {Value((a2_8567 - 0.12)), Value((b_8568 - 0.26)), Value((ww_8533 + 0.24)), Value(0.26), ({ Value t3738 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t3738, double(i32((num(({ const Value t3737[] = {get(o_8509, NM(86), SITE(2392)), Value(f3_8565)}; call(G.hash_29, undefined, t3737, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3735, NM(212), SITE(2393), t3736, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__8538) {
{
if (((equal(k_8517, TX(144)) || (equal(k_8517, TX(16)) && less(({ const Value t3739[] = {Value(10.0)}; call(r_8511, undefined, t3739, uint32_t(1)); }), Value(0.5), 0))) || equal(k_8517, TX(145)))) {
(void)({ const Value t3740 = P14_8512; ({ const Value t3741[] = {listed({listed({listed({Value(0.0), Value(g0_8520)}), listed({w_8518, Value(g0_8520)})}), listed({listed({Value(0.0), Value((H6_8522 - 0.25))}), listed({w_8518, Value((H6_8522 - 0.25))})})}), trim_8527, Value(Jmax(1.2, (0.22 * m3_8508)))}; invoke(t3740, NM(213), SITE(2394), t3741, uint32_t(3)); }); });
}
if (((equal(k_8517, TX(144)) && less(({ const Value t3742[] = {Value(11.0)}; call(r_8511, undefined, t3742, uint32_t(1)); }), Value(0.55), 0)) && less(fl_8519, Value(3.0), 1))) {
{ Box* f3_8569 = box(Value(1.0));
for (bool t3743 = false;; t3743 = true) { if (t3743) { f3_8569 = box(f3_8569->v); (f3_8569->v = Value((num(f3_8569->v) + 1.0)));
 } if (!less(f3_8569->v, fl_8519, 0)) break;
{
double a2_8570 = ((num(w_8518) * 0.5) - 1.7);
(void)({ const Value t3744 = P14_8512; ({ const Value t3745[] = {Value(a2_8570), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t3744, NM(212), SITE(2395), t3745, uint32_t(5)); }); });
(void)({ const Value t3746 = P14_8512; ({ const Value t3747[] = {({ const Value t3750 = ({ const Value t3748 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t3749[] = {Value(function(w252, "", 1, {Value(a2_8570), Value(g0_8520), Value(reinterpret_cast<uint64_t>(f3_8569), 0), Value(f0_8521)}, 2))}; invoke(t3748, NM(41), SITE(2396), t3749, uint32_t(1)); }); }); ({ const Value t3751[] = {listed({listed({listed({Value(a2_8570), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 1.15))}), listed({Value((a2_8570 + 3.4)), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 1.15))})})})}; invoke(t3750, NM(366), SITE(2397), t3751, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t3746, NM(213), SITE(2398), t3747, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8517, TX(152)) && less(({ const Value t3752[] = {Value(11.0)}; call(r_8511, undefined, t3752, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_8572 = (g0_8520 + 0.05);
(void)({ const Value t3753 = P14_8512; ({ const Value t3754[] = {Value((num(w_8518) * 0.12)), Value(b_8572), Value((num(w_8518) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t3753, NM(212), SITE(2399), t3754, uint32_t(5)); }); });
if ((less(get(K_8505, NM(307), SITE(2400)), Value(0.3), 0) && less(get(L2_8516, NM(231), SITE(2401)), Value(0.1), 1))) {
(void)({ const Value t3755 = P14_8512; ({ const Value t3756[] = {Value((num(w_8518) * 0.12)), Value((b_8572 + 0.9)), Value((num(w_8518) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t3755, NM(212), SITE(2402), t3756, uint32_t(6)); }); });
}
}
}
if (equal(k_8517, TX(145))) {
{ double f3_8573 = 0.0;
for (; less(Value(f3_8573), fl_8519, 0); (f3_8573 = (f3_8573 + 1.0))) {
{
double b_8574 = (truthy(f3_8573) ? (g0_8520 + ((f3_8573 - 1.0) * f0_8521)) : 0.4); double a2_8575 = (num(w_8518) * 0.28); Value l_8576 = Value(array());
(void)({ const Value t3758 = P14_8512; ({ const Value t3759[] = {listed({listed({listed({Value(a2_8575), Value(b_8574)}), listed({Value(a2_8575), Value((b_8574 + 2.6))})}), listed({listed({Value((a2_8575 + (num(w_8518) * 0.44))), Value(b_8574)}), listed({Value((a2_8575 + (num(w_8518) * 0.44))), Value((b_8574 + 2.6))})}), listed({listed({Value((a2_8575 + (num(w_8518) * 0.22))), Value(b_8574)}), listed({Value((a2_8575 + (num(w_8518) * 0.22))), Value((b_8574 + 2.6))})}), listed({listed({Value(a2_8575), Value((b_8574 + 0.95))}), listed({Value((a2_8575 + (num(w_8518) * 0.44))), Value((b_8574 + 0.95))})})}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(Jmax(1.0, (0.14 * m3_8508)))}; invoke(t3758, NM(213), SITE(2403), t3759, uint32_t(3)); }); });
{ double e_8577 = 0.0;
for (; (e_8577 <= 12.0); (e_8577 = (e_8577 + 1.0))) {
(void)({ const Value t3761 = l_8576; ({ const Value t3762[] = {listed({Value((a2_8575 + (({ double t3763 = (num(w_8518) * 0.44); (t3763 * e_8577); }) / 12.0))), Value(((b_8574 + 2.6) - (0.3 * std::fabs(std::sin((e_8577 * 1.05))))))})}; invoke(t3761, NM(5), SITE(2404), t3762, uint32_t(1)); }); });
} }
(void)({ const Value t3764 = P14_8512; ({ const Value t3765[] = {listed({l_8576}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(1.1)}; invoke(t3764, NM(213), SITE(2405), t3765, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8517, TX(152)) && less(({ const Value t3766[] = {Value(12.0)}; call(r_8511, undefined, t3766, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t3767 = P14_8512; ({ const Value t3768[] = {Value((num(w_8518) * 0.42)), Value((H6_8522 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t3767, NM(212), SITE(2406), t3768, uint32_t(5)); }); });
(void)({ const Value t3769 = P14_8512; ({ const Value t3770[] = {Value(((num(w_8518) * 0.42) + 0.95)), Value((H6_8522 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t3769, NM(215), SITE(2407), t3770, uint32_t(5)); }); });
(void)({ const Value t3771 = P14_8512; ({ const Value t3772[] = {listed({listed({Value(((num(w_8518) * 0.42) + 0.3)), Value((H6_8522 - 2.6))}), listed({Value(((num(w_8518) * 0.42) + 0.95)), Value((H6_8522 - 1.7))}), listed({Value(((num(w_8518) * 0.42) + 1.6)), Value((H6_8522 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t3771, NM(211), SITE(2408), t3772, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_8509, NM(337), SITE(2409)))) {
{
Value names6_8578 = ({ const Value t3775 = ({ const Value t3774 = ({ const Value t3773 = get(o_8509, NM(367), SITE(2410)); truthy(t3773) ? t3773 : element(G.trades_496, k_8517); }); truthy(t3774) ? t3774 : element(G.SHOPS_493, k_8517); }); truthy(t3775) ? t3775 : get(G.SHOPS_493, NM(240), SITE(2411)); }); Value t0_8579 = element(names6_8578, (({ Value t3781 = get(o_8509, NM(359), SITE(2417)); !equal(t3781, ({ 0.0; undefined; })); }) ? ({ Value t3778 = ({ double t3777 = ({ Value t3776 = get(o_8509, NM(359), SITE(2412)); Jmod(num(t3776), num(lengthOf(names6_8578, SITE(2413)))); }); add(Value(t3777), lengthOf(names6_8578, SITE(2414))); }); Jmod(num(t3778), num(lengthOf(names6_8578, SITE(2415)))); }) : double(i32(({ Value t3780 = ({ const Value t3779[] = {Value(13.0)}; call(r_8511, undefined, t3779, uint32_t(1)); }); (num(t3780) * num(lengthOf(names6_8578, SITE(2416)))); })) | i32(0.0)))); Value t_8580 = (truthy(({ const Value t3786 = regex(TX(153), ""); ({ const Value t3787[] = {t0_8579}; invoke(t3786, NM(196), SITE(2422), t3787, uint32_t(1)); }); })) ? ({ Value t3785 = G.INNS_495; element(t3785, Jmod((Jmod(({ double t3784 = (std::floor(({ Value t3783 = ({ const Value t3782 = get(o_8509, NM(359), SITE(2418)); truthy(t3782) ? t3782 : Value(0.0); }); (num(t3783) / num(lengthOf(names6_8578, SITE(2419)))); })) * 3.0); (t3784 + double(i32(num(get(get(K_8505, NM(101), SITE(2420)), NM(86), SITE(2421)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_8579); double open__8581 = ({ double t3797 = ({ Value t3794 = ({ const Value t3788 = L2_8516; ({ const Value t3789[] = {({ const Value t3790[] = {Value(14.0)}; call(r_8511, undefined, t3790, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3788, NM(81), SITE(2423), t3789, uint32_t(4)); }); }); (num(t3794) * (1.0 - (0.8 * num(({ const Value t3791[] = {get(K_8505, NM(82), SITE(2424)), add(Value(22.0), ({ const Value t3792[] = {Value(15.0)}; call(r_8511, undefined, t3792, uint32_t(1)); })), add(Value(22.1), ({ const Value t3793[] = {Value(15.0)}; call(r_8511, undefined, t3793, uint32_t(1)); }))}; call(G.ease_28, undefined, t3791, uint32_t(3)); }))))); }); (t3797 * (({ Value t3796 = get(K_8505, NM(82), SITE(2425)); less(t3796, add(Value(5.0), ({ const Value t3795[] = {Value(15.0)}; call(r_8511, undefined, t3795, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_8582 = ({ Value t3799 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t3799, double(i32((num(({ const Value t3798[] = {Value(16.0)}; call(r_8511, undefined, t3798, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3800 = P14_8512; ({ const Value t3801[] = {Value(0.0), Value((-0.3)), w_8518, Value((g0_8520 + 0.1)), (brick2_8525 ? ({ const Value t3802 = wall4_8524; ({ const Value t3803[] = {Value(function(w253, "", 1, {}, 2))}; invoke(t3802, NM(41), SITE(2426), t3803, uint32_t(1)); }); }) : ({ const Value t3804 = wall4_8524; ({ const Value t3805[] = {Value(function(w254, "", 1, {}, 2))}; invoke(t3804, NM(41), SITE(2427), t3805, uint32_t(1)); }); }))}; invoke(t3800, NM(212), SITE(2428), t3801, uint32_t(5)); }); });
Value G15_8583 = ({ const Value t3806[] = {({ const Value t3807[] = {({ const Value t3808 = L2_8516; ({ const Value t3809[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t3808, NM(237), SITE(2429), t3809, uint32_t(1)); }); }), G.WARM3_275, Value((0.62 * open__8581))}; call(mixc14_8515, undefined, t3807, uint32_t(3)); })}; call(css11_8514, undefined, t3806, uint32_t(1)); });
(void)({ const Value t3810 = P14_8512; ({ const Value t3811[] = {Value(0.6), Value(0.5), Value((num(w_8518) * 0.52)), Value(2.2), G15_8583}; invoke(t3810, NM(212), SITE(2430), t3811, uint32_t(5)); }); });
(void)({ const Value t3812 = P14_8512; ({ const Value t3813[] = {Value(((num(w_8518) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G15_8583}; invoke(t3812, NM(212), SITE(2431), t3813, uint32_t(5)); }); });
if (less(w_8518, Value(9.0), 1)) {
(void)({ const Value t3814 = P14_8512; ({ const Value t3815[] = {Value(((num(w_8518) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8518) * 0.48) - 3.2)), Value(2.2), G15_8583}; invoke(t3814, NM(212), SITE(2432), t3815, uint32_t(5)); }); });
}
if (near__8538) {
{
(void)({ const Value t3816[] = {K_8505, P14_8512, Value(0.6), Value(0.5), Value((num(w_8518) * 0.52)), Value(2.2), made(SHAPE(34), {t_8580, add(get(o_8509, NM(86), SITE(2433)), Value(1.0)), Value(open__8581)})}; call(G.goods_5473, undefined, t3816, uint32_t(7)); });
if (less(w_8518, Value(9.0), 1)) {
(void)({ const Value t3817[] = {K_8505, P14_8512, Value(((num(w_8518) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8518) * 0.48) - 3.2)), Value(2.2), made(SHAPE(34), {t_8580, add(get(o_8509, NM(86), SITE(2434)), Value(2.0)), Value(open__8581)})}; call(G.goods_5473, undefined, t3817, uint32_t(7)); });
}
(void)({ const Value t3818 = P14_8512; ({ const Value t3819[] = {listed({listed({listed({Value((0.6 + (num(w_8518) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_8518) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3818, NM(213), SITE(2435), t3819, uint32_t(3)); }); });
}
}
if (less(({ const Value t3820[] = {Value(17.0)}; call(r_8511, undefined, t3820, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t3821 = P14_8512; ({ const Value t3822[] = {Value(0.3), Value(3.36), Value((num(w_8518) - 0.6)), Value(0.7), q2_8582}; invoke(t3821, NM(212), SITE(2436), t3822, uint32_t(5)); }); });
{ double e_8586 = 0.0;
for (; (e_8586 < 8.0); (e_8586 = (e_8586 + 1.0))) {
(void)({ const Value t3824 = P14_8512; ({ const Value t3825[] = {listed({listed({Value((0.4 + (({ double t3826 = (num(w_8518) - 0.8); (t3826 * e_8586); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t3827 = (num(w_8518) - 0.8); (t3827 * (e_8586 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t3828 = (num(w_8518) - 0.2); (t3828 * (e_8586 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t3829 = (num(w_8518) - 0.2); (t3829 * e_8586); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_8586) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_8582), Value(false)}; invoke(t3824, NM(211), SITE(2437), t3825, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t3830 = P14_8512; ({ const Value t3831[] = {Value(0.3), Value(2.85), Value((num(w_8518) - 0.6)), Value(0.75), q2_8582}; invoke(t3830, NM(212), SITE(2438), t3831, uint32_t(5)); }); });
}
(void)({ const Value t3834 = ({ const Value t3832 = K_8505; ({ const Value t3833[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_8508) * 1.9)))), Value(700.0)}; invoke(t3832, NM(255), SITE(2439), t3833, uint32_t(2)); }); }); set(c2_8513, NM(48), t3834, SITE(2440)); t3834; });
if (({ Value t3837 = get(({ const Value t3835 = c2_8513; ({ const Value t3836[] = {t_8580}; invoke(t3835, NM(50), SITE(2441), t3836, uint32_t(1)); }); }), NM(51), SITE(2442)); less(t3837, Value(((num(w_8518) * m3_8508) - 8.0)), 0); })) {
{
(void)({ const Value t3838 = TX(34); set(c2_8513, NM(52), t3838, SITE(2443)); t3838; });
(void)({ const Value t3840 = ({ const Value t3839[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L2_8516, NM(231), SITE(2444))), open__8581))))}; call(css11_8514, undefined, t3839, uint32_t(2)); }); set(c2_8513, NM(49), t3840, SITE(2445)); t3840; });
(void)({ const Value t3841 = c2_8513; ({ const Value t3842[] = {t_8580, ({ const Value t3843 = P14_8512; ({ const Value t3844[] = {Value((num(w_8518) / 2.0))}; invoke(t3843, NM(90), SITE(2446), t3844, uint32_t(1)); }); }), ({ const Value t3845 = P14_8512; ({ const Value t3846[] = {Value((less(({ const Value t3847[] = {Value(17.0)}; call(r_8511, undefined, t3847, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t3845, NM(207), SITE(2447), t3846, uint32_t(1)); }); })}; invoke(t3841, NM(53), SITE(2448), t3842, uint32_t(3)); }); });
(void)({ const Value t3848 = TX(35); set(c2_8513, NM(52), t3848, SITE(2449)); t3848; });
}
}
}
} else {
{
double a2_8587 = ((d_8532 * double(i32(nx_8531) >> (u32(1.0) & 31))) + ((d_8532 - 1.2) / 2.0));
(void)({ const Value t3849 = P14_8512; ({ const Value t3850[] = {Value(a2_8587), Value(0.0), Value(1.2), Value(2.2), ({ Value t3852 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t3852, double(i32((num(({ const Value t3851[] = {Value(18.0)}; call(r_8511, undefined, t3851, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t3849, NM(212), SITE(2450), t3850, uint32_t(5)); }); });
if (equal(k_8517, TX(144))) {
(void)({ const Value t3853 = P14_8512; ({ const Value t3854[] = {Value((a2_8587 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t3853, NM(212), SITE(2451), t3854, uint32_t(5)); }); });
}
}
}
return undefined;
}
// joints 16917
Value f347(Value j_9097, Box* levels_8669, Box* wished_8682, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return f326(levels_8669->v, j_9097, Value(function(w348, "", 0, {j_9097, Value(reinterpret_cast<uint64_t>(wished_8682), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2)), 8.0);
}
// inside4 19989
Value f468(Value p_9804, Value q2_9805) { 
double a2_9806 = ({ double t6279 = ({ Value t6277 = get(p_9804, NM(64), SITE(4244)); (num(t6277) - num(get(p_9804, NM(167), SITE(4245)))); }); Jmax(t6279, ({ Value t6278 = get(q2_9805, NM(64), SITE(4246)); (num(t6278) - num(get(q2_9805, NM(167), SITE(4247)))); })); }); double b_9807 = ({ Value t6282 = ({ Value t6280 = get(p_9804, NM(64), SITE(4248)); add(t6280, get(p_9804, NM(167), SITE(4249))); }); Jmin(num(t6282), num(({ Value t6281 = get(q2_9805, NM(64), SITE(4250)); add(t6281, get(q2_9805, NM(167), SITE(4251))); }))); });
if ((b_9807 <= a2_9806)) {
return null;
}
double ya_9809 = f469(a2_9806, q2_9805, p_9804); double yb_9810 = f469(b_9807, q2_9805, p_9804); double side7_9811 = (((ya_9809 + yb_9810) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(76), {Value((num(({ Value t6283 = get(p_9804, NM(30), SITE(4252)); add(t6283, get(q2_9805, NM(30), SITE(4253))); })) - Jmin((ya_9809 * side7_9811), (yb_9810 * side7_9811)))), Value(side7_9811), Value((b_9807 - a2_9806)), Value(({ Value t6284 = get(q2_9805, NM(64), SITE(4254)); less(t6284, get(p_9804, NM(64), SITE(4255)), 1); }))});
}
// function 22500
Value w492(const Call& c) { (void)c;     Value q2_10120 = c[0]; 
return element(q2_10120, 2.0);
}
// broom 22956
Value w542(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7433 = listed({listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.5))}), listed({add(x_10205, Value(0.16)), Value(0.06)})}); f516(t7433, 0.03, ({ const Value t7432[] = {TX(357)}; call(tint4_10197, undefined, t7432, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7434[] = {listed({listed({add(x_10205, Value(0.1)), Value(0.12)}), listed({add(x_10205, Value(0.2)), Value(0.12)}), listed({add(x_10205, Value(0.3)), Value(0.0)}), listed({add(x_10205, Value(0.06)), Value(0.0)})}), ({ const Value t7435[] = {TX(358)}; call(tint4_10197, undefined, t7435, uint32_t(1)); })}; call(area5_10200, undefined, t7434, uint32_t(2)); });
return undefined;
}
// ticket 23076
Value w575(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7562 = (num(y_10206) - 0.02); f515(x_10205, Value(t7562), 0.08, 0.13, ({ const Value t7561[] = {TX(392)}; call(tint4_10197, undefined, t7561, uint32_t(1)); }), undefined, area5_10200); });
}
// body3 23576
Value f615(Value f3_10418, Box* c2_10279, double tilt2_10329, double drop3_10326, double bob_10324, Value px0_10330, Value py0_10331) { 
(void)({ const Value t8217 = c2_10279->v; invoke(t8217, NM(54), SITE(5321), nullptr, uint32_t(0)); });
if (truthy(({ const double t8219 = ({ const double t8218 = tilt2_10329; truthy(t8218) ? t8218 : drop3_10326; }); truthy(t8219) ? t8219 : bob_10324; }))) {
{
(void)({ const Value t8220 = c2_10279->v; ({ const Value t8221[] = {px0_10330, Value(((num(py0_10331) - drop3_10326) + bob_10324))}; invoke(t8220, NM(165), SITE(5322), t8221, uint32_t(2)); }); });
(void)({ const Value t8222 = c2_10279->v; ({ const Value t8223[] = {Value(tilt2_10329)}; invoke(t8222, NM(531), SITE(5323), t8223, uint32_t(1)); }); });
(void)({ const Value t8224 = c2_10279->v; ({ const Value t8225[] = {Value((-num(px0_10330))), Value((-num(py0_10331)))}; invoke(t8224, NM(165), SITE(5324), t8225, uint32_t(2)); }); });
}
}
(void)call(f3_10418, undefined, nullptr, uint32_t(0));
(void)({ const Value t8226 = c2_10279->v; invoke(t8226, NM(61), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// toe 23790
Value f623(Value l_10491, Value q2_10285, Box* c2_10279, Value suit2_10299, Value L42_10308, bool close3_10296, double down5_10325, Value o_10284, Value base9_10302) { Globals& G = *now_; 
const Value t8483 = listOf(element(get(l_10491, NM(584), SITE(5496)), 4.0)); Value fx2_10492 = element(t8483, 0.0); Value fy2_10493 = element(t8483, 1.0); Value w_10494 = element(get(l_10491, NM(30), SITE(5497)), 4.0);
if (truthy(get(q2_10285, NM(743), SITE(5498)))) {
{
(void)({ const Value t8484 = c2_10279->v; invoke(t8484, NM(141), SITE(5499), nullptr, uint32_t(0)); });
(void)({ const Value t8485 = c2_10279->v; ({ const Value t8486[] = {add(fx2_10492, Value(0.022)), add(fy2_10493, Value(0.004)), Value((num(w_10494) * 1.5)), Value((num(w_10494) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8485, NM(142), SITE(5500), t8486, uint32_t(7)); }); });
(void)({ Value t8489 = c2_10279->v; ({ const Value t8488 = (truthy(suit2_10299) ? get(suit2_10299, NM(753), SITE(5501)) : (truthy(get(l_10491, NM(312), SITE(5502))) ? ({ const Value t8487[] = {L42_10308, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t8487, uint32_t(3)); }) : L42_10308)); set(t8489, NM(49), t8488, SITE(5503)); t8488; }); });
(void)({ const Value t8490 = c2_10279->v; invoke(t8490, NM(143), SITE(5504), nullptr, uint32_t(0)); });
if (((close3_10296 && !truthy(get(l_10491, NM(312), SITE(5505)))) && !truthy(suit2_10299))) {
{
(void)({ const Value t8491 = c2_10279->v; invoke(t8491, NM(141), SITE(5506), nullptr, uint32_t(0)); });
for (Walk t8492(listed({Value(0.0), Value(0.032)})); t8492.next();) { Value d_10496 = t8492.now();
{
(void)({ const Value t8493 = c2_10279->v; ({ const Value t8494[] = {add(add(fx2_10492, d_10496), Value(0.012)), add(fy2_10493, Value(0.012))}; invoke(t8493, NM(148), SITE(5507), t8494, uint32_t(2)); }); });
(void)({ const Value t8495 = c2_10279->v; ({ const Value t8496[] = {add(add(fx2_10492, d_10496), Value(0.022)), Value((num(fy2_10493) - 0.016))}; invoke(t8495, NM(147), SITE(5508), t8496, uint32_t(2)); }); });
}
}
(void)({ const Value t8497 = TX(474); set(c2_10279->v, NM(140), t8497, SITE(5509)); t8497; });
(void)({ const double t8498 = 0.008; set(c2_10279->v, NM(144), Value(t8498), SITE(5510)); t8498; });
(void)({ const Value t8499 = c2_10279->v; invoke(t8499, NM(145), SITE(5511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_10495 = (less(fy2_10493, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8500 = c2_10279->v; invoke(t8500, NM(54), SITE(5512), nullptr, uint32_t(0)); });
(void)({ const Value t8501 = c2_10279->v; ({ const Value t8502[] = {fx2_10492, fy2_10493}; invoke(t8501, NM(165), SITE(5513), t8502, uint32_t(2)); }); });
(void)({ const Value t8503 = c2_10279->v; ({ const Value t8504[] = {Value((truthy(down5_10325) ? (-1.2) : up6_10495))}; invoke(t8503, NM(531), SITE(5514), t8504, uint32_t(1)); }); });
(void)({ const Value t8505 = c2_10279->v; invoke(t8505, NM(141), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8506 = c2_10279->v; ({ const Value t8507[] = {Value(((-num(w_10494)) * 0.85)), Value(0.035)}; invoke(t8506, NM(148), SITE(5516), t8507, uint32_t(2)); }); });
(void)({ const Value t8508 = c2_10279->v; ({ const Value t8509[] = {Value((num(w_10494) * 0.8)), Value(0.035)}; invoke(t8508, NM(147), SITE(5517), t8509, uint32_t(2)); }); });
(void)({ const Value t8510 = c2_10279->v; ({ const Value t8511[] = {Value((num(w_10494) * 1.55)), Value((-0.02))}; invoke(t8510, NM(147), SITE(5518), t8511, uint32_t(2)); }); });
(void)({ const Value t8512 = c2_10279->v; ({ const Value t8513[] = {Value(((-num(w_10494)) * 1.05)), Value((-0.02))}; invoke(t8512, NM(147), SITE(5519), t8513, uint32_t(2)); }); });
(void)({ const Value t8514 = c2_10279->v; invoke(t8514, NM(146), SITE(5520), nullptr, uint32_t(0)); });
(void)({ Value t8520 = c2_10279->v; ({ const Value t8519 = (truthy(suit2_10299) ? get(suit2_10299, NM(753), SITE(5521)) : (truthy(({ const Value t8518 = get(o_10284, NM(263), SITE(5524)); !truthy(t8518) ? t8518 : get(q2_10285, NM(774), SITE(5525)); })) ? ({ const Value t8515 = o_10284; ({ const Value t8516[] = {get(q2_10285, NM(774), SITE(5522))}; invoke(t8515, NM(263), SITE(5523), t8516, uint32_t(1)); }); }) : ({ const Value t8517[] = {base9_10302, TX(475), Value(0.75)}; call(G.blend2_742, undefined, t8517, uint32_t(3)); }))); set(t8520, NM(49), t8519, SITE(5526)); t8519; }); });
if (truthy(get(l_10491, NM(312), SITE(5527)))) {
(void)({ Value t8523 = c2_10279->v; ({ const Value t8522 = ({ const Value t8521[] = {get(c2_10279->v, NM(49), SITE(5528)), TX(445), Value(0.3)}; call(G.blend2_742, undefined, t8521, uint32_t(3)); }); set(t8523, NM(49), t8522, SITE(5529)); t8522; }); });
}
(void)({ const Value t8524 = c2_10279->v; invoke(t8524, NM(143), SITE(5530), nullptr, uint32_t(0)); });
(void)({ const Value t8525 = c2_10279->v; invoke(t8525, NM(61), SITE(5531), nullptr, uint32_t(0)); });
return undefined;
}
Value w623(const Call& c) { (void)c; const Value q2_10285 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_10299 = c.fn->held_()[2]; const Value L42_10308 = c.fn->held_()[3]; const bool close3_10296 = truthy(c.fn->held_()[4]); const double down5_10325 = num(c.fn->held_()[5]); const Value o_10284 = c.fn->held_()[6]; const Value base9_10302 = c.fn->held_()[7]; return Value(f623(c[0], q2_10285, c2_10279, suit2_10299, L42_10308, close3_10296, down5_10325, o_10284, base9_10302)); }
// tint4 28065
Value f794(Value q2_11768, Value K_11745) { Globals& G = *now_; 
return ({ const Value t12643 = K_11745; ({ const Value t12644[] = {({ const Value t12645 = K_11745; ({ const Value t12646[] = {({ const Value t12647 = K_11745; ({ const Value t12648[] = {({ const Value t12649 = get(K_11745, NM(154), SITE(8115)); ({ const Value t12650[] = {({ const Value t12651[] = {q2_11768}; call(G.hx3_916, undefined, t12651, uint32_t(1)); })}; invoke(t12649, NM(237), SITE(8116), t12650, uint32_t(1)); }); }), get(get(K_11745, NM(154), SITE(8117)), NM(63), SITE(8118)), Value((0.25 * num(get(get(K_11745, NM(154), SITE(8119)), NM(189), SITE(8120)))))}; invoke(t12647, NM(199), SITE(8121), t12648, uint32_t(3)); }); }), ({ const Value t12652[] = {({ const Value t12653[] = {q2_11768}; call(G.hx3_916, undefined, t12653, uint32_t(1)); })}; call(G.lampOn_919, undefined, t12652, uint32_t(1)); }), Value((0.8 * num(get(get(K_11745, NM(154), SITE(8122)), NM(189), SITE(8123)))))}; invoke(t12645, NM(199), SITE(8124), t12646, uint32_t(3)); }); })}; invoke(t12643, NM(198), SITE(8125), t12644, uint32_t(1)); }); });
}
Value w794(const Call& c) { (void)c; const Value K_11745 = c.fn->held_()[0]; return Value(f794(c[0], K_11745)); }
// restFront 28166
Value f805(Value K_11825, Value i_11826) { Globals& G = *now_; 
const Value t12778 = K_11825; needObject(t12778); Value c2_11827 = get(t12778, NM(110), SITE(8213)); Value world_11828 = get(t12778, NM(101), SITE(8214)); Value css11_11829 = get(t12778, NM(198), SITE(8215)); Value mixc14_11830 = get(t12778, NM(199), SITE(8216)); Value L2_11831 = get(t12778, NM(154), SITE(8217)); Value dz_11832 = get(t12778, NM(257), SITE(8218)); Value line8_11833 = get(t12778, NM(204), SITE(8219)); Value ink_11834 = ({ const Value t12779[] = {({ const Value t12780[] = {line8_11833, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_11830, undefined, t12780, uint32_t(3)); }), Value(0.9)}; call(css11_11829, undefined, t12779, uint32_t(2)); }); Value box10_11835 = f764(K_11825, i_11826, ink_11834); Value out8_11836 = Value(array()); Value look7_11837 = ({ Obj* t12781 = object(3); copyInto(t12781, ({ const Value t12782[] = {world_11828, i_11826}; call(G.lookOf3_950, undefined, t12782, uint32_t(2)); })); t12781->put(NM(209), get(K_11825, NM(307), SITE(8220))); t12781->put(NM(868), ({ const Value t12783[] = {get(L2_11831, NM(63), SITE(8221)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12784 = (0.2 + (0.16 * num(get(L2_11831, NM(299), SITE(8222))))); (t12784 + (0.64 * num(get(L2_11831, NM(231), SITE(8223))))); }))}; call(mixc14_11830, undefined, t12783, uint32_t(3)); })); Value{t12781}; }); Value P14_11838 = ({ const Value t12785[] = {K_11825}; call(G.paintOf_953, undefined, t12785, uint32_t(1)); }); Value r_11839 = Value(function(w806, "r", 1, {i_11826}, 2)); Value n3_11840 = get(L2_11831, NM(189), SITE(8224));
Value warm14_11843 = Value(function(w813, "warm14", 0, {css11_11829, n3_11840}, 2));
(void)({ Value t12786 = get(G.WC_944, NM(88), SITE(8225)); double t12787 = (num(get(G.WC_944, NM(75), SITE(8226))) - 1.0); Value t12788 = add(get(G.WC_944, NM(76), SITE(8227)), Value(1.0)); f809(TX(650), t12786, t12787, t12788, 8.0, Value(function(w814, "", 2, {look7_11837, P14_11838, warm14_11843, i_11826}, 2)), 3.2, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
(void)({ const Value t12789 = G.TABLES_941; ({ const Value t12790[] = {Value(function(w815, "", 2, {look7_11837, P14_11838, r_11839, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834}, 2))}; invoke(t12789, NM(12), SITE(8228), t12790, uint32_t(1)); }); });
(void)({ const Value t12791 = G.LAMPS_945; ({ const Value t12792[] = {Value(function(w819, "", 2, {P14_11838, css11_11829, mixc14_11830, n3_11840, c2_11827, look7_11837, K_11825, box10_11835, out8_11836}, 2))}; invoke(t12791, NM(12), SITE(8229), t12792, uint32_t(1)); }); });
(void)({ double t12793 = (G.BIN_946 - 0.4); double t12794 = (G.BIN_946 + 1.2); f807(24.5, t12793, Value(t12794), Value(function(w821, "", 1, {P14_11838}, 2)), box10_11835, out8_11836, c2_11827); });
(void)({ double t12795 = (G.BOARD_947 - 1.4); double t12796 = (G.BOARD_947 + 1.4); f809(TX(651), Value(25.4), t12795, Value(t12796), 4.0, Value(function(w822, "", 2, {look7_11837, P14_11838, r_11839}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
(void)({ double t12797 = (G.SCOPE_948 - 0.6); double t12798 = (G.SCOPE_948 + 0.6); f807(27.4, t12797, Value(t12798), Value(function(w823, "", 1, {P14_11838}, 2)), box10_11835, out8_11836, c2_11827); });
if (truthy(get(look7_11837, NM(869), SITE(8230)))) {
(void)f807(26.6, (-24.5), Value((-17.0)), Value(function(w824, "", 1, {K_11825, P14_11838, r_11839}, 2)), box10_11835, out8_11836, c2_11827);
}
if (truthy(get(look7_11837, NM(539), SITE(8231)))) {
(void)f807(26.6, (-25.0), Value((-16.8)), Value(function(w825, "", 1, {look7_11837, K_11825, P14_11838, r_11839}, 2)), box10_11835, out8_11836, c2_11827);
}
if (truthy(get(look7_11837, NM(870), SITE(8232)))) {
(void)f807(27.6, (-16.0), Value(6.0), Value(function(w826, "", 1, {P14_11838}, 2)), box10_11835, out8_11836, c2_11827);
}
Value kinds4_11844 = (truthy(get(look7_11837, NM(871), SITE(8240))) ? ({ const Value t12799 = get(look7_11837, NM(871), SITE(8233)); ({ const Value t12800[] = {Value(function(w827, "", 1, {K_11825}, 2))}; invoke(t12799, NM(4), SITE(8234), t12800, uint32_t(1)); }); }) : (truthy(({ Value t12806; t12806 = ({ const Value t12808 = ({ Value t12807 = get(K_11825, NM(351), SITE(8237)); element(t12807, get(K_11825, NM(352), SITE(8238))); }); if (t12808.none()) goto L12805; get(t12808, NM(872), SITE(8239)); }); L12805: t12806; })) ? ({ const Value t12803 = ({ const Value t12801 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12802[] = {Value(function(w828, "", 2, {K_11825, r_11839, i_11826}, 2))}; invoke(t12801, NM(41), SITE(8235), t12802, uint32_t(1)); }); }); ({ const Value t12804[] = {Value(function(w829, "", 1, {K_11825}, 2))}; invoke(t12803, NM(4), SITE(8236), t12804, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_11844, SITE(8241)))) {
(void)({ const Value t12809 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12810[] = {Value(function(w830, "", 2, {r_11839, look7_11837, kinds4_11844, K_11825, i_11826, box10_11835, out8_11836, c2_11827, ink_11834}, 2))}; invoke(t12809, NM(12), SITE(8242), t12810, uint32_t(1)); }); });
}
return out8_11836;
}
// function 28220
Value w824(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value r_11839 = c.fn->held_()[2];  Value B12_11889 = c[0]; 
return f846(K_11825, B12_11889, P14_11838, r_11839);
}
// function 28718
static Sleeper g859(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12052 = c.fn->held_()[0]; const Value i_12066 = c.fn->held_()[1]; const Value a2_12065 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13584 = S37_12052; ({ const Value t13585[] = {Value((num(i_12066) * 0.3))}; invoke(t13584, NM(835), SITE(8605), t13585, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13586 = a2_12065; ({ const Value t13587[] = {Value(1.0), made(SHAPE(175), {Value((1.0 - (0.05 * num(i_12066))))})}; invoke(t13586, NM(904), SITE(8606), t13587, uint32_t(2)); }); })});
co_return undefined;
}
Value w859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29320
Value w964(const Call& c) { (void)c;   const Value S37_12278 = c.fn->held_()[0];  Value i_12283 = c[0]; 
return ({ const Value t14918 = S37_12278; ({ const Value t14919[] = {TX(918), add(get(S37_12278, NM(0), SITE(9522)), Value(0.9)), Value(({ Value t14920 = get(S37_12278, NM(88), SITE(9523)); (num(t14920) - (0.02 * num(i_12283))); })), made(SHAPE(199), {Value((num(i_12283) * 0.36)), TX(1023)})}; invoke(t14918, NM(907), SITE(9524), t14919, uint32_t(4)); }); });
}
// n 29595
Value w1011(const Call& c) { (void)c;     Value S37_12377 = c[0]; 
return ({ const Value t15472 = S37_12377; ({ const Value t15473[] = {Value(3.0), Value(4.0)}; invoke(t15472, NM(899), SITE(9919), t15473, uint32_t(2)); }); });
}
// function 30840
static Sleeper g1164(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12713 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18216 = S37_12713; ({ const Value t18217[] = {Value(6.0)}; invoke(t18216, NM(835), SITE(11766), t18217, uint32_t(1)); }); })});
if (truthy(get(get(S37_12713, NM(852), SITE(11767)), NM(398), SITE(11768)))) {
(void)({ const Value t18218 = get(get(S37_12713, NM(852), SITE(11769)), NM(398), SITE(11770)); ({ const Value t18219[] = {Value(9.0)}; invoke(t18218, NM(933), SITE(11771), t18219, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18220[] = {S37_12713, Value(2.0)}; call(G.panic_5563, undefined, t18220, uint32_t(2)); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31414
static Sleeper g1239(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12900 = c[0]; 
Value a2_12901 = ({ const Value t19337 = S37_12900; ({ const Value t19338[] = {TX(708), TX(35)}; invoke(t19337, NM(900), SITE(12473), t19338, uint32_t(2)); }); }); Value b_12902 = ({ const Value t19339 = S37_12900; ({ const Value t19340[] = {({ const Value t19341 = S37_12900; ({ const Value t19342[] = {TX(708), TX(662)}; invoke(t19341, NM(899), SITE(12474), t19342, uint32_t(2)); }); }), TX(32)}; invoke(t19339, NM(900), SITE(12475), t19340, uint32_t(2)); }); }); Value d_12903 = (truthy(({ const Value t19346 = S37_12900; ({ const Value t19347[] = {Value(0.5)}; invoke(t19346, NM(584), SITE(12477), t19347, uint32_t(1)); }); })) ? ({ const Value t19343 = S37_12900; ({ const Value t19344[] = {({ const Value t19345[] = {S37_12900}; call(G.breed_989, undefined, t19345, uint32_t(1)); }), a2_12901}; invoke(t19343, NM(901), SITE(12476), t19344, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19348 = S37_12900; ({ const Value t19349[] = {({ const Value t19350 = a2_12901; ({ const Value t19351[] = {Value((num(get(S37_12900, NM(0), SITE(12478))) - 3.4)), get(S37_12900, NM(88), SITE(12479))}; invoke(t19350, NM(898), SITE(12480), t19351, uint32_t(2)); }); }), ({ const Value t19352 = b_12902; ({ const Value t19353[] = {add(get(S37_12900, NM(0), SITE(12481)), Value(3.4)), get(S37_12900, NM(88), SITE(12482))}; invoke(t19352, NM(898), SITE(12483), t19353, uint32_t(2)); }); })}; invoke(t19348, NM(240), SITE(12484), t19349, uint32_t(2)); }); })});
(void)({ const double t19354 = 1.0; set(a2_12901, NM(96), Value(t19354), SITE(12485)); t19354; });
(void)({ const double t19355 = (-1.0); set(b_12902, NM(96), Value(t19355), SITE(12486)); t19355; });
Value f3_12904 = ({ const Value t19356 = S37_12900; ({ const Value t19357[] = {TX(1209), add(get(a2_12901, NM(0), SITE(12487)), Value(0.4)), Value((num(get(S37_12900, NM(88), SITE(12488))) - 0.05)), made(SHAPE(241), {Value(1.1)})}; invoke(t19356, NM(907), SITE(12489), t19357, uint32_t(4)); }); });
if (truthy(d_12903)) {
(void)({ const bool t19358 = true; set(d_12903, NM(903), Value(t19358), SITE(12490)); t19358; });
}
{ double i_12905 = 0.0;
for (; ({ double t19362 = i_12905; less(Value(t19362), ({ const Value t19360 = S37_12900; ({ const Value t19361[] = {Value(5.0), Value(7.0)}; invoke(t19360, NM(899), SITE(12491), t19361, uint32_t(2)); }); }), 0); }); (i_12905 = (i_12905 + 1.0))) {
{
const Value t19363 = listOf((truthy(double(i32(i_12905) & i32(1.0))) ? listed({b_12902, a2_12901}) : listed({a2_12901, b_12902}))); Value p_12906 = element(t19363, 0.0); Value q2_12907 = element(t19363, 1.0); Value from3_12908 = ({ Value t19364 = get(p_12906, NM(0), SITE(12492)); add(t19364, Value((num(get(p_12906, NM(96), SITE(12493))) * 0.4))); }); Value to_12909 = ({ Value t19365 = get(q2_12907, NM(0), SITE(12494)); add(t19365, Value((num(get(q2_12907, NM(96), SITE(12495))) * 0.4))); });
(void)({ const Value t19366 = S37_12900; ({ const Value t19367[] = {({ const Value t19368 = p_12906; ({ const Value t19369[] = {TX(925), Value(1.3)}; invoke(t19368, NM(902), SITE(12496), t19369, uint32_t(2)); }); })}; invoke(t19366, NM(291), SITE(12497), t19367, uint32_t(1)); }); });
(void)({ const Value t19370 = TX(1022); set(q2_12907, NM(95), t19370, SITE(12498)); t19370; });
(void)(co_await Each{({ const Value t19371 = S37_12900; ({ const Value t19372[] = {Value(1.0)}; invoke(t19371, NM(835), SITE(12499), t19372, uint32_t(1)); }); })});
double u_12910 = 0.0;
while ((u_12910 < 1.0)) {
{
(void)(u_12910 = Jmin(1.0, ({ double t19373 = u_12910; (t19373 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19375 = add(from3_12908, Value(({ double t19374 = (num(to_12909) - num(from3_12908)); (t19374 * u_12910); }))); set(f3_12904, NM(0), t19375, SITE(12500)); t19375; });
(void)({ const double t19377 = (1.1 + (({ double t19376 = (1.5 * u_12910); (t19376 * (1.0 - u_12910)); }) * 2.0)); set(f3_12904, NM(616), Value(t19377), SITE(12501)); t19377; });
}
}
(void)({ const Value t19378 = TX(51); set(q2_12907, NM(95), t19378, SITE(12502)); t19378; });
if (truthy(d_12903)) {
{
(void)({ const Value t19379 = S37_12900; ({ const Value t19380[] = {({ const Value t19381 = d_12903; ({ const Value t19382[] = {Value((num(to_12909) - (num(get(q2_12907, NM(96), SITE(12503))) * (-0.6)))), Value((num(get(S37_12900, NM(88), SITE(12504))) - 0.1)), made(SHAPE(175), {Value(4.0)})}; invoke(t19381, NM(898), SITE(12505), t19382, uint32_t(3)); }); })}; invoke(t19379, NM(291), SITE(12506), t19380, uint32_t(1)); }); });
if (truthy(({ const Value t19383 = S37_12900; ({ const Value t19384[] = {Value(0.6)}; invoke(t19383, NM(584), SITE(12507), t19384, uint32_t(1)); }); }))) {
(void)({ const Value t19385[] = {S37_12900, d_12903, Value((-18.0))}; call(G.bark_990, undefined, t19385, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19386 = S37_12900; ({ const Value t19387[] = {Value(0.6)}; invoke(t19386, NM(835), SITE(12508), t19387, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19388 = true; set(f3_12904, NM(908), Value(t19388), SITE(12509)); t19388; });
if (truthy(d_12903)) {
(void)({ const bool t19389 = false; set(d_12903, NM(903), Value(t19389), SITE(12510)); t19389; });
}
(void)(co_await Each{({ const Value t19390 = S37_12900; ({ const Value t19391[] = {({ const Value t19392 = a2_12901; ({ const Value t19393[] = {Value((-1.0))}; invoke(t19392, NM(904), SITE(12511), t19393, uint32_t(1)); }); }), ({ const Value t19394 = b_12902; ({ const Value t19395[] = {Value(1.0)}; invoke(t19394, NM(904), SITE(12512), t19395, uint32_t(1)); }); })}; invoke(t19390, NM(240), SITE(12513), t19391, uint32_t(2)); }); })});
co_return undefined;
}
Value w1239(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1239(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32030
Value w1301(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13109 = c[0]; 
return ({ const Value t20646 = a2_13109; ({ const Value t20647[] = {Value((-1.0)), G.slow_980}; invoke(t20646, NM(904), SITE(13330), t20647, uint32_t(2)); }); });
}
// oil 32385
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13222 = c[0]; Value a2_13223 = c[1]; Value car3_13224 = c[2]; 
(void)({ const Value t21357 = S37_13222; ({ const Value t21358[] = {TX(1099), Value((-18.0)), a2_13223}; invoke(t21357, NM(882), SITE(13791), t21358, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21359 = a2_13223; ({ const Value t21360[] = {TX(1100), ({ const Value t21361 = S37_13222; ({ const Value t21362[] = {Value(4.0), Value(9.0)}; invoke(t21361, NM(97), SITE(13792), t21362, uint32_t(2)); }); }), made(SHAPE(177), {Value((-1.0))})}; invoke(t21359, NM(902), SITE(13793), t21360, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21363 = a2_13223; ({ const Value t21364[] = {TX(50), Value(2.0), made(SHAPE(98), {TX(771)})}; invoke(t21363, NM(902), SITE(13794), t21364, uint32_t(3)); }); })});
if (truthy(({ const Value t21365 = S37_13222; ({ const Value t21366[] = {Value(0.4)}; invoke(t21365, NM(584), SITE(13795), t21366, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21367 = a2_13223; ({ const Value t21368[] = {TX(978), Value(2.0)}; invoke(t21367, NM(902), SITE(13796), t21368, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33870
Value w1391(const Call& c) { (void)c;     Value a2_13393 = c[0]; 
return ({ const Value t22438 = a2_13393; ({ const Value t22439[] = {Value(1.0)}; invoke(t22438, NM(904), SITE(14494), t22439, uint32_t(1)); }); });
}
// function 41816
Value w1569(const Call& c) { (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value q2_14702 = c[0]; 
return ({ Obj* t25337 = object(2); copyInto(t25337, q2_14702); t25337->put(NM(584), f1568(get(q2_14702, NM(210), SITE(16575)), ax2_14692)); Value{t25337}; });
}
// function 41855
Value w1583(const Call& c) { (void)c;     Value f3_14736 = c[0]; 
return Value((!equal(get(f3_14736, NM(9), SITE(16627)), TX(1424)) && !equal(get(f3_14736, NM(9), SITE(16628)), TX(1425))));
}
// function 49326
Value w1743(const Call& c) { Globals& G = *now_; (void)c;   const double v_16337 = num(c.fn->held_()[0]); const Value sd_16312 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2];  Value p_16338 = c[0]; 
return Value(({ Value t29359 = element(p_16338, 1.0); (num(t29359) - ((v_16337 + (0.5 * num(({ const Value t29358[] = {sd_16312, Value(1010.0), Value((num(element(p_16338, 3.0)) / 13.0))}; call(G.noise_30, undefined, t29358, uint32_t(3)); })))) * num(m3_16302))); }));
}
// blob3 49454
Value f1763(Value s2_16453, double dx_16454, double dy_16455, double k_16456, Value m3_16302, Value c2_16291, Value PX_16295, Value z_16301, Value PY_16296, Value world_16297) { Globals& G = *now_; 
const Value t29441 = listOf(s2_16453); Value X_16457 = element(t29441, 0.0); Value v_16458 = element(t29441, 1.0); Value r_16459 = element(t29441, 2.0); Value i_16460 = element(t29441, 3.0); const Value t29442 = listOf(f1758(X_16457, v_16458, PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16461 = element(t29442, 0.0); Value y_16462 = element(t29442, 1.0); double n3_16463 = 6.0; double R3_16464 = ((num(r_16459) * num(m3_16302)) * k_16456);
{ double e_16465 = 0.0;
for (; (e_16465 <= n3_16463); (e_16465 = (e_16465 + 1.0))) {
{
Value w_16466 = ({ double t29446 = ({ double t29444 = (e_16465 / n3_16463); (t29444 * G.TAU29_1432); }); add(Value(t29446), ({ const Value t29445[] = {i_16460, Value(5.0)}; call(G.hash_29, undefined, t29445, uint32_t(2)); })); }); double l_16467 = (R3_16464 * (0.82 + (0.3 * num(({ const Value t29447[] = {i_16460, Value(Jmod(e_16465, n3_16463))}; call(G.hash_29, undefined, t29447, uint32_t(2)); }))))); Value px3_16468 = add(add(x_16461, Value((dx_16454 * num(m3_16302)))), Value(((std::cos(num(w_16466)) * l_16467) * 1.25))); Value py2_16469 = add(add(y_16462, Value((dy_16455 * num(m3_16302)))), Value(((std::sin(num(w_16466)) * l_16467) * 0.82)));
if (truthy(e_16465)) { (void)({ const Value t29448 = c2_16291; ({ const Value t29449[] = {px3_16468, py2_16469}; invoke(t29448, NM(147), SITE(19071), t29449, uint32_t(2)); }); });
 } else { (void)({ const Value t29450 = c2_16291; ({ const Value t29451[] = {px3_16468, py2_16469}; invoke(t29450, NM(148), SITE(19072), t29451, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// yard2 53107
Value f1974(Box* near13_17854, Box* X12_17847, Box* X02_17846, Box* FARS2_17841, Value world_17716, Box* along3_17920, Box* frost_17801, Box* L2_17771, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* smear_17812, Box* line8_17807, Value box10_17715, Box* right_17749, Box* tone3_17811, Box* airy2_17809, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765, Box* ground4_17804, Value st4_17717, Box* here3_17742) { 
for (Walk t33830(near13_17854->v); t33830.next();) { Value t_18387 = t33830.now();
if ((((equal(get(t_18387, NM(9), SITE(21795)), TX(40)) && !truthy(get(t_18387, NM(74), SITE(21796)))) && ({ Value t33831 = add(get(t_18387, NM(64), SITE(21797)), Value(60.0)); less(t33831, add(X12_17847->v, Value(12.0)), 0); })) && ({ double t33832 = (num(get(t_18387, NM(65), SITE(21798))) - 80.0); (t33832 > (num(X02_17846->v) - 12.0)); }))) {
(void)f1975(t_18387, X02_17846, X12_17847, along3_17920, world_17716, frost_17801, L2_17771, FARS2_17841, c2_17714, PX_17750, PY_17751, smear_17812, line8_17807, snowy7_17800, white2_17765, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
(void)({ Value t33833 = add(FARS2_17841->v, Value(0.3)); Value t33834 = get(world_17716, NM(344), SITE(21799)); f1951(Value(60.5), t33833, t33834, get(world_17716, NM(344), SITE(21800)), near13_17854, box10_17715, right_17749, c2_17714, tone3_17811, line8_17807, L2_17771, airy2_17809, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, frost_17801, snowy7_17800, white2_17765, ground4_17804, st4_17717, here3_17742); });
return undefined;
}
// eachTree 53381
Value f1991(Value l_18544, Value draw4_18545, Value line9_18546, Box* c2_17714) { Globals& G = *now_; 

{ double i_18550 = 0.0;
for (; ({ double t34323 = i_18550; less(Value(t34323), lengthOf(l_18544, SITE(22103)), 0); }); (void)(i_18550 = (i_18550 + 5.0))) {
if (less(element(l_18544, (i_18550 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34324 = c2_17714->v; invoke(t34324, NM(141), SITE(22104), nullptr, uint32_t(0)); });
(void)({ const Value t34325[] = {Value(i_18550)}; call(draw4_18545, undefined, t34325, uint32_t(1)); });
(void)({ const Value t34326 = c2_17714->v; invoke(t34326, NM(143), SITE(22105), nullptr, uint32_t(0)); });
}
}
} }
(void)f1992(34.0, c2_17714, l_18544, draw4_18545);
(void)({ const Value t34327[] = {Value(function(w1993, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t34327, uint32_t(1)); });
if (truthy(line9_18546)) {
(void)f1992(1000000000.0, c2_17714, l_18544, draw4_18545);
}
return undefined;
}
// wires 53490
Value f2008(double z_18641, bool pole2_18642, Value world_17716, Box* s2_17737, Box* right_17749, Box* carX_17745, Box* dz_17727, Box* f3_17735, Value box10_17715, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* smear_17812, Value st4_17717, Box* PX_17750, Box* RG_17728, Box* land_17732, Box* PY_17751, Box* c2_17714, Box* ground4_17804, Box* here3_17742, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (truthy(get(get(world_17716, NM(63), SITE(22175)), NM(827), SITE(22176)))) {
return undefined;
}
Value w0_18643 = ({ const Value t34452 = world_17716; ({ const Value t34453[] = {s2_17737->v}; invoke(t34452, NM(387), SITE(22177), t34453, uint32_t(1)); }); }); Value w1_18644 = ({ const Value t34454 = world_17716; ({ const Value t34455[] = {add(s2_17737->v, Value((({ double t34456 = (num(right_17749->v) - num(carX_17745->v)); (t34456 * num(add(Value(z_18641), dz_17727->v))); }) / num(f3_17735->v))))}; invoke(t34454, NM(387), SITE(22178), t34455, uint32_t(1)); }); }); Value use_18645 = ({ const Value t34457 = listed({w0_18643, w1_18644}); ({ const Value t34458[] = {Value(function(w2009, "", 1, {Value(pole2_18642)}, 2))}; invoke(t34457, NM(332), SITE(22179), t34458, uint32_t(1)); }); });
if (!truthy(use_18645)) {
return undefined;
}
double gap3_18646 = (pole2_18642 ? 46.0 : 300.0); double m3_18647 = (num(f3_17735->v) / num(add(Value(z_18641), dz_17727->v))); double tall_18648 = (pole2_18642 ? 8.5 : 44.0); double i0_18649 = (std::floor(((num(s2_17737->v) - ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(22180)))) / m3_18647)) / gap3_18646)) - 1.0); double i1_18650 = (std::ceil((num(add(s2_17737->v, Value(((num(right_17749->v) - num(carX_17745->v)) / m3_18647)))) / gap3_18646)) + 1.0); Value col_18651 = ({ const Value t34459[] = {({ const Value t34460[] = {({ const Value t34461[] = {f2174(Value(z_18641), ({ const Value t34462 = L2_17771->v; ({ const Value t34463[] = {(pole2_18642 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t34462, NM(237), SITE(22181), t34463, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22182)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22183))))))}; call(G.mixc_1468, undefined, t34461, uint32_t(3)); }), get(L2_17771->v, NM(246), SITE(22184)), Value((f2172(Value(z_18641), st4_17717, here3_17742) * 0.5))}; call(G.mixc_1468, undefined, t34460, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t34464[] = {Value(((num(smear_17812->v) * m3_18647) / 10.0))}; call(G.clamp_25, undefined, t34464, uint32_t(1)); }))))))}; call(G.css_1467, undefined, t34459, uint32_t(2)); });

(void)({ const Value t34465 = col_18651; set(c2_17714->v, NM(140), t34465, SITE(22185)); t34465; });
(void)({ const double t34466 = (pole2_18642 ? 1.1 : 0.8); set(c2_17714->v, NM(144), Value(t34466), SITE(22186)); t34466; });
{ double i_18663 = i0_18649; Value o_18664 = f2011((i0_18649 - 1.0), world_17716, gap3_18646, PX_17750, z_18641, RG_17728, st4_17717, land_17732, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, pole2_18642, yh_17747, H0_17744); Value a2_18665 = f2011(i0_18649, world_17716, gap3_18646, PX_17750, z_18641, RG_17728, st4_17717, land_17732, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, pole2_18642, yh_17747, H0_17744); Value b_18666 = undefined;
for (; (i_18663 < i1_18650); (i_18663 = (i_18663 + 1.0)), (void)(o_18664 = a2_18665), (void)(a2_18665 = b_18666)) {
{
(void)(b_18666 = f2011((i_18663 + 1.0), world_17716, gap3_18646, PX_17750, z_18641, RG_17728, st4_17717, land_17732, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, pole2_18642, yh_17747, H0_17744));
if ((!truthy(element(a2_18665, 3.0)) || (!truthy(element(o_18664, 3.0)) && !truthy(element(b_18666, 3.0))))) {
continue;
}
double A4_18667 = (tall_18648 * m3_18647);
(void)({ const Value t34468 = c2_17714->v; invoke(t34468, NM(141), SITE(22187), nullptr, uint32_t(0)); });
if (pole2_18642) {
{
(void)({ const Value t34469 = c2_17714->v; ({ const Value t34470[] = {element(a2_18665, 0.0), element(a2_18665, 1.0)}; invoke(t34469, NM(148), SITE(22188), t34470, uint32_t(2)); }); });
(void)({ const Value t34471 = c2_17714->v; ({ const Value t34472[] = {element(a2_18665, 0.0), Value((num(element(a2_18665, 1.0)) - A4_18667))}; invoke(t34471, NM(147), SITE(22189), t34472, uint32_t(2)); }); });
(void)({ const Value t34473 = c2_17714->v; ({ const Value t34474[] = {Value((num(element(a2_18665, 0.0)) - 3.5)), Value((num(element(a2_18665, 1.0)) - (A4_18667 * 0.93)))}; invoke(t34473, NM(148), SITE(22190), t34474, uint32_t(2)); }); });
(void)({ const Value t34475 = c2_17714->v; ({ const Value t34476[] = {add(element(a2_18665, 0.0), Value(3.5)), Value((num(element(a2_18665, 1.0)) - (A4_18667 * 0.93)))}; invoke(t34475, NM(147), SITE(22191), t34476, uint32_t(2)); }); });
}
} else {
{
double u_18668 = (A4_18667 / 44.0);
(void)({ const Value t34477 = c2_17714->v; ({ const Value t34478[] = {Value((num(element(a2_18665, 0.0)) - (3.4 * u_18668))), add(element(a2_18665, 1.0), Value(2.0))}; invoke(t34477, NM(148), SITE(22192), t34478, uint32_t(2)); }); });
(void)({ const Value t34479 = c2_17714->v; ({ const Value t34480[] = {Value((num(element(a2_18665, 0.0)) - (0.7 * u_18668))), Value((num(element(a2_18665, 1.0)) - (30.0 * u_18668)))}; invoke(t34479, NM(147), SITE(22193), t34480, uint32_t(2)); }); });
(void)({ const Value t34481 = c2_17714->v; ({ const Value t34482[] = {element(a2_18665, 0.0), Value((num(element(a2_18665, 1.0)) - (44.0 * u_18668)))}; invoke(t34481, NM(147), SITE(22194), t34482, uint32_t(2)); }); });
(void)({ const Value t34483 = c2_17714->v; ({ const Value t34484[] = {add(element(a2_18665, 0.0), Value((0.7 * u_18668))), Value((num(element(a2_18665, 1.0)) - (30.0 * u_18668)))}; invoke(t34483, NM(147), SITE(22195), t34484, uint32_t(2)); }); });
(void)({ const Value t34485 = c2_17714->v; ({ const Value t34486[] = {add(element(a2_18665, 0.0), Value((3.4 * u_18668))), add(element(a2_18665, 1.0), Value(2.0))}; invoke(t34485, NM(147), SITE(22196), t34486, uint32_t(2)); }); });
for (Walk t34487(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t34487.next();) { const Value t34488 = listOf(t34487.now()); Value y_18669 = element(t34488, 0.0); Value q2_18670 = element(t34488, 1.0);
{
(void)({ const Value t34489 = c2_17714->v; ({ const Value t34490[] = {Value(({ Value t34491 = element(a2_18665, 0.0); (num(t34491) - (num(q2_18670) * u_18668)); })), Value(({ Value t34492 = element(a2_18665, 1.0); (num(t34492) - (num(y_18669) * u_18668)); }))}; invoke(t34489, NM(148), SITE(22197), t34490, uint32_t(2)); }); });
(void)({ const Value t34493 = c2_17714->v; ({ const Value t34494[] = {({ Value t34495 = element(a2_18665, 0.0); add(t34495, Value((num(q2_18670) * u_18668))); }), Value(({ Value t34496 = element(a2_18665, 1.0); (num(t34496) - (num(y_18669) * u_18668)); }))}; invoke(t34493, NM(147), SITE(22198), t34494, uint32_t(2)); }); });
}
}
{ double e_18671 = 0.0;
for (; (e_18671 < 4.0); (e_18671 = (e_18671 + 1.0))) {
{
double y02_18672 = (e_18671 * 7.4); double y12_18673 = (y02_18672 + 7.4);
(void)({ const Value t34498 = c2_17714->v; ({ const Value t34499[] = {Value(({ Value t34500 = element(a2_18665, 0.0); (num(t34500) - (f2012(y02_18672) * u_18668)); })), Value((num(element(a2_18665, 1.0)) - (y02_18672 * u_18668)))}; invoke(t34498, NM(148), SITE(22199), t34499, uint32_t(2)); }); });
(void)({ const Value t34501 = c2_17714->v; ({ const Value t34502[] = {({ Value t34503 = element(a2_18665, 0.0); add(t34503, Value((f2012(y12_18673) * u_18668))); }), Value((num(element(a2_18665, 1.0)) - (y12_18673 * u_18668)))}; invoke(t34501, NM(147), SITE(22200), t34502, uint32_t(2)); }); });
(void)({ const Value t34504 = c2_17714->v; ({ const Value t34505[] = {({ Value t34506 = element(a2_18665, 0.0); add(t34506, Value((f2012(y02_18672) * u_18668))); }), Value((num(element(a2_18665, 1.0)) - (y02_18672 * u_18668)))}; invoke(t34504, NM(148), SITE(22201), t34505, uint32_t(2)); }); });
(void)({ const Value t34507 = c2_17714->v; ({ const Value t34508[] = {Value(({ Value t34509 = element(a2_18665, 0.0); (num(t34509) - (f2012(y12_18673) * u_18668)); })), Value((num(element(a2_18665, 1.0)) - (y12_18673 * u_18668)))}; invoke(t34507, NM(147), SITE(22202), t34508, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t34510 = c2_17714->v; invoke(t34510, NM(145), SITE(22203), nullptr, uint32_t(0)); });
if (!truthy(element(b_18666, 3.0))) {
continue;
}
(void)({ const Value t34511 = c2_17714->v; invoke(t34511, NM(54), SITE(22204), nullptr, uint32_t(0)); });
(void)({ const double t34512 = 0.55; set(c2_17714->v, NM(163), Value(t34512), SITE(22205)); t34512; });
(void)({ const double t34513 = 0.7; set(c2_17714->v, NM(144), Value(t34513), SITE(22206)); t34513; });
(void)({ const Value t34514 = c2_17714->v; invoke(t34514, NM(141), SITE(22207), nullptr, uint32_t(0)); });
for (Walk t34515((pole2_18642 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t34515.next();) { Value y_18676 = t34515.now();
{
double sag_18677 = ((pole2_18642 ? 0.5 : 7.5) * m3_18647); double ya_18678 = ({ Value t34516 = element(a2_18665, 1.0); (num(t34516) - (A4_18667 * num(y_18676))); }); double yb_18679 = ({ Value t34517 = element(b_18666, 1.0); (num(t34517) - (A4_18667 * num(y_18676))); });
(void)({ const Value t34518 = c2_17714->v; ({ const Value t34519[] = {element(a2_18665, 0.0), Value(ya_18678)}; invoke(t34518, NM(148), SITE(22208), t34519, uint32_t(2)); }); });
(void)({ const Value t34520 = c2_17714->v; ({ const Value t34521[] = {Value((num(({ Value t34522 = element(a2_18665, 0.0); add(t34522, element(b_18666, 0.0)); })) / 2.0)), Value((((ya_18678 + yb_18679) / 2.0) + (2.0 * sag_18677))), element(b_18666, 0.0), Value(yb_18679)}; invoke(t34520, NM(329), SITE(22209), t34521, uint32_t(4)); }); });
}
}
(void)({ const Value t34523 = c2_17714->v; invoke(t34523, NM(145), SITE(22210), nullptr, uint32_t(0)); });
(void)({ const Value t34524 = c2_17714->v; invoke(t34524, NM(61), SITE(22211), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shade8 54102
Value f2038(Value x2_18899, Value y2_18900, Value W8_18901, Box* L2_17771, Box* SOFT7_17774, Box* c2_17714, double m3_18885) { Globals& G = *now_; 
if (less(get(L2_17771->v, NM(230), SITE(22811)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t35575 = c2_17714->v; ({ const Value t35574 = ({ const Value t35571[] = {G.BLACK7_1546, ({ const Value t35572[] = {Value(({ double t35573 = (0.3 * num(get(L2_17771->v, NM(230), SITE(22812)))); (t35573 * num(get(SOFT7_17774->v, NM(174), SITE(22813)))); })), Value(5.0)}; call(G.each_253, undefined, t35572, uint32_t(2)); })}; call(G.css_1467, undefined, t35571, uint32_t(2)); }); set(t35575, NM(49), t35574, SITE(22814)); t35574; }); });
{ double e_18902 = 0.0;
for (; (e_18902 < 5.0); (e_18902 = (e_18902 + 1.0))) {
{
double k2_18903 = (0.55 + (0.2 * e_18902));
(void)({ const Value t35577 = c2_17714->v; invoke(t35577, NM(141), SITE(22815), nullptr, uint32_t(0)); });
(void)({ const Value t35578 = c2_17714->v; ({ const Value t35579[] = {x2_18899, y2_18900, Value(((num(W8_18901) * m3_18885) * k2_18903)), Value((Jmax(1.0, ((num(W8_18901) * m3_18885) * 0.09)) * k2_18903)), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t35578, NM(142), SITE(22816), t35579, uint32_t(7)); }); });
(void)({ const Value t35580 = c2_17714->v; invoke(t35580, NM(143), SITE(22817), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2038(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18885 = num(c.fn->held_()[3]); return Value(f2038(c[0], c[1], c[2], L2_17771, SOFT7_17774, c2_17714, m3_18885)); }
// outdoors 54803
Value f2088(Value f4_19229, Box* inTunnel_17828, Box* tunnels_17856, Box* c2_17714, Value box10_17715, Box* right_17749, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* PX_17750, Box* PY_17751, Value world_17716, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
Value l_19230 = (truthy(inTunnel_17828->v) ? Value(array()) : ({ const Value t36277 = ({ const Value t36275 = ({ const Value t36273 = tunnels_17856->v; ({ const Value t36274[] = {Value(function(w2089, "", 1, {}, 2))}; invoke(t36273, NM(4), SITE(23209), t36274, uint32_t(1)); }); }); ({ const Value t36276[] = {Value(function(w2090, "", 1, {Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t36275, NM(41), SITE(23210), t36276, uint32_t(1)); }); }); ({ const Value t36278[] = {Value(function(w2091, "", 1, {}, 2))}; invoke(t36277, NM(4), SITE(23211), t36278, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_19230, SITE(23212)))) {
return ({ call(f4_19229, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36279 = c2_17714->v; invoke(t36279, NM(54), SITE(23213), nullptr, uint32_t(0)); });
(void)({ const Value t36280 = c2_17714->v; invoke(t36280, NM(141), SITE(23214), nullptr, uint32_t(0)); });
(void)({ const Value t36281 = c2_17714->v; ({ const Value t36282[] = {get(box10_17715, NM(0), SITE(23215)), get(box10_17715, NM(33), SITE(23216))}; invoke(t36281, NM(148), SITE(23217), t36282, uint32_t(2)); }); });
(void)({ const Value t36283 = c2_17714->v; ({ const Value t36284[] = {right_17749->v, get(box10_17715, NM(33), SITE(23218))}; invoke(t36283, NM(147), SITE(23219), t36284, uint32_t(2)); }); });
(void)({ const Value t36285 = c2_17714->v; ({ const Value t36286[] = {right_17749->v, add(bot_17748->v, Value(2.0))}; invoke(t36285, NM(147), SITE(23220), t36286, uint32_t(2)); }); });
(void)({ const Value t36287 = c2_17714->v; ({ const Value t36288[] = {get(box10_17715, NM(0), SITE(23221)), add(bot_17748->v, Value(2.0))}; invoke(t36287, NM(147), SITE(23222), t36288, uint32_t(2)); }); });
(void)({ const Value t36289 = c2_17714->v; invoke(t36289, NM(146), SITE(23223), nullptr, uint32_t(0)); });
for (Walk t36290(l_19230); t36290.next();) { Value q2_19234 = t36290.now();
{
(void)({ const Value t36291 = c2_17714->v; ({ const Value t36292[] = {element(element(q2_19234, 0.0), 0.0), add(bot_17748->v, Value(2.0))}; invoke(t36291, NM(148), SITE(23224), t36292, uint32_t(2)); }); });
(void)({ const Value t36293 = c2_17714->v; ({ const Value t36294[] = {element(element(q2_19234, (num(lengthOf(q2_19234, SITE(23225))) - 1.0)), 0.0), add(bot_17748->v, Value(2.0))}; invoke(t36293, NM(147), SITE(23226), t36294, uint32_t(2)); }); });
{ double i_19235 = (num(lengthOf(q2_19234, SITE(23227))) - 1.0);
for (; (i_19235 >= 0.0); (i_19235 = (i_19235 - 1.0))) {
(void)({ const Value t36296 = c2_17714->v; ({ const Value t36297[] = {element(element(q2_19234, i_19235), 0.0), element(element(q2_19234, i_19235), 1.0)}; invoke(t36296, NM(147), SITE(23228), t36297, uint32_t(2)); }); });
} }
(void)({ const Value t36298 = c2_17714->v; invoke(t36298, NM(146), SITE(23229), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36299 = c2_17714->v; invoke(t36299, NM(262), SITE(23230), nullptr, uint32_t(0)); });
(void)call(f4_19229, undefined, nullptr, uint32_t(0));
(void)({ const Value t36300 = c2_17714->v; invoke(t36300, NM(61), SITE(23231), nullptr, uint32_t(0)); });
return undefined;
}
// farAt 52429
Value f2197(Value X_19900, Value world_17716) { Globals& G = *now_; 
return ({ const Value t37943[] = {({ const Value t37944 = world_17716; ({ const Value t37945[] = {X_19900}; invoke(t37944, NM(98), SITE(24194), t37945, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t37943, uint32_t(1)); });
}
// at14 55815
Value f2267(double i_20272, Value H6_20241, double i0_20238, double R3_20237) { 
return element(H6_20241, ((i_20272 - i0_20238) + R3_20237));
}
// Y 55827
double f2270(Value m3_20279, double base9_20249, Box* lo_20245, double span6_20248, Value h4_20232, Value air_20247) { 
return ((base9_20249 - 2.0) - ({ double t38455 = ((num(m3_20279) - num(lo_20245->v)) / span6_20248); (t38455 * (num(h4_20232) - (truthy(air_20247) ? 43.0 : 45.0))); }));
}
// function 58724
Value w2317(const Call& c) { (void)c;   const Value x_20504 = c.fn->held_()[0];  const Value t38923 = listOf(c[0]); Value a2_20506 = element(t38923, 0.0); Value r_20507 = element(t38923, 1.0); 
return listed({Value((num(a2_20506) - num(x_20504))), r_20507});
}
// flush2 62091
Value f2471(Value l_21606, Value c2_21593, Value css11_21594, Value mixc14_21595, Value col_21605, Value L2_21596, Value K_21592, double m3_21600, Value sd_21598) { Globals& G = *now_; 
if (less(lengthOf(l_21606, SITE(26310)), Value(3.0), 0)) {
{
(void)({ const double t41179 = 0.0; set(l_21606, NM(7), Value(t41179), SITE(26311)); t41179; });
return undefined;
}
}
(void)({ const Value t41180 = c2_21593; invoke(t41180, NM(141), SITE(26312), nullptr, uint32_t(0)); });
for (Walk t41181(l_21606); t41181.next();) { const Value t41182 = listOf(t41181.now()); Value x_21608 = element(t41182, 0.0); Value y_21609 = element(t41182, 1.0); Value h4_21610 = element(t41182, 2.0);
(void)({ const Value t41183 = c2_21593; ({ const Value t41184[] = {x_21608, Value((num(y_21609) - num(h4_21610)))}; invoke(t41183, NM(147), SITE(26313), t41184, uint32_t(2)); }); });
}
{ double i_21611 = (num(lengthOf(l_21606, SITE(26314))) - 1.0);
for (; (i_21611 >= 0.0); (i_21611 = (i_21611 - 1.0))) {
(void)({ const Value t41186 = c2_21593; ({ const Value t41187[] = {element(element(l_21606, i_21611), 0.0), add(element(element(l_21606, i_21611), 1.0), Value(1.0))}; invoke(t41186, NM(147), SITE(26315), t41187, uint32_t(2)); }); });
} }
(void)({ const Value t41188 = c2_21593; invoke(t41188, NM(146), SITE(26316), nullptr, uint32_t(0)); });
(void)({ const Value t41191 = ({ const Value t41189[] = {({ const Value t41190[] = {col_21605, get(L2_21596, NM(63), SITE(26317)), Value((0.3 * num(get(L2_21596, NM(189), SITE(26318)))))}; call(mixc14_21595, undefined, t41190, uint32_t(3)); })}; call(css11_21594, undefined, t41189, uint32_t(1)); }); set(c2_21593, NM(49), t41191, SITE(26319)); t41191; });
(void)({ const Value t41192 = c2_21593; invoke(t41192, NM(143), SITE(26320), nullptr, uint32_t(0)); });
(void)({ const Value t41195 = ({ const Value t41193[] = {({ const Value t41194[] = {col_21605, G.BLACK2_276, Value(0.45)}; call(mixc14_21595, undefined, t41194, uint32_t(3)); }), Value(0.75)}; call(css11_21594, undefined, t41193, uint32_t(2)); }); set(c2_21593, NM(140), t41195, SITE(26321)); t41195; });
(void)({ const double t41196 = 1.0; set(c2_21593, NM(144), Value(t41196), SITE(26322)); t41196; });
(void)({ const Value t41197 = c2_21593; invoke(t41197, NM(145), SITE(26323), nullptr, uint32_t(0)); });
if (less(get(K_21592, NM(349), SITE(26324)), Value(1.2), 0)) {
{
(void)({ const Value t41198 = c2_21593; invoke(t41198, NM(141), SITE(26325), nullptr, uint32_t(0)); });
for (Walk t41199(l_21606); t41199.next();) { const Value t41200 = listOf(t41199.now()); Value x_21612 = element(t41200, 0.0); Value y_21613 = element(t41200, 1.0); Value h4_21614 = element(t41200, 2.0); Value j_21615 = element(t41200, 3.0);
{
double w_21616 = (1.6 * m3_21600);
(void)({ const Value t41201 = c2_21593; ({ const Value t41202[] = {x_21612, Value((num(y_21613) - (num(h4_21614) * 0.52)))}; invoke(t41201, NM(148), SITE(26326), t41202, uint32_t(2)); }); });
(void)({ const Value t41203 = c2_21593; ({ const Value t41204[] = {add(x_21612, Value(w_21616)), Value((num(y_21613) - (num(h4_21614) * (0.46 + (0.1 * num(({ const Value t41205[] = {sd_21598, Value(1.0), j_21615}; call(G.hash_29, undefined, t41205, uint32_t(3)); })))))))}; invoke(t41203, NM(147), SITE(26327), t41204, uint32_t(2)); }); });
(void)({ const Value t41206 = c2_21593; ({ const Value t41207[] = {add(x_21612, Value((w_21616 * (0.2 + (0.5 * num(({ const Value t41208[] = {sd_21598, Value(2.0), j_21615}; call(G.hash_29, undefined, t41208, uint32_t(3)); }))))))), Value((num(y_21613) - num(h4_21614)))}; invoke(t41206, NM(148), SITE(26328), t41207, uint32_t(2)); }); });
(void)({ const Value t41209 = c2_21593; ({ const Value t41210[] = {add(x_21612, Value((w_21616 * (0.24 + (0.5 * num(({ const Value t41211[] = {sd_21598, Value(2.0), j_21615}; call(G.hash_29, undefined, t41211, uint32_t(3)); }))))))), Value((num(y_21613) - (num(h4_21614) * 0.5)))}; invoke(t41209, NM(147), SITE(26329), t41210, uint32_t(2)); }); });
(void)({ const Value t41212 = c2_21593; ({ const Value t41213[] = {add(x_21612, Value((w_21616 * (0.1 + (0.7 * num(({ const Value t41214[] = {sd_21598, Value(3.0), j_21615}; call(G.hash_29, undefined, t41214, uint32_t(3)); }))))))), Value((num(y_21613) - (num(h4_21614) * 0.5)))}; invoke(t41212, NM(148), SITE(26330), t41213, uint32_t(2)); }); });
(void)({ const Value t41215 = c2_21593; ({ const Value t41216[] = {add(x_21612, Value((w_21616 * (0.1 + (0.7 * num(({ const Value t41217[] = {sd_21598, Value(3.0), j_21615}; call(G.hash_29, undefined, t41217, uint32_t(3)); }))))))), y_21613}; invoke(t41215, NM(147), SITE(26331), t41216, uint32_t(2)); }); });
}
}
(void)({ const Value t41220 = ({ const Value t41218[] = {({ const Value t41219[] = {col_21605, G.BLACK2_276, Value(0.5)}; call(mixc14_21595, undefined, t41219, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_21592, NM(349), SITE(26332))) / 1.2))))}; call(css11_21594, undefined, t41218, uint32_t(2)); }); set(c2_21593, NM(140), t41220, SITE(26333)); t41220; });
(void)({ const double t41221 = 0.8; set(c2_21593, NM(144), Value(t41221), SITE(26334)); t41221; });
(void)({ const Value t41222 = c2_21593; invoke(t41222, NM(145), SITE(26335), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41223 = c2_21593; invoke(t41223, NM(141), SITE(26336), nullptr, uint32_t(0)); });
for (Walk t41224(l_21606); t41224.next();) { const Value t41225 = listOf(t41224.now()); Value x_21617 = element(t41225, 0.0); Value y_21618 = element(t41225, 1.0); Value h4_21619 = element(t41225, 2.0);
(void)({ const Value t41226 = c2_21593; ({ const Value t41227[] = {x_21617, Value(((num(y_21618) - num(h4_21619)) + 1.2))}; invoke(t41226, NM(147), SITE(26337), t41227, uint32_t(2)); }); });
}
(void)({ const Value t41230 = ({ const Value t41228[] = {({ const Value t41229[] = {col_21605, G.WHITE2_274, Value(0.4)}; call(mixc14_21595, undefined, t41229, uint32_t(3)); }), Value((0.35 * num(get(L2_21596, NM(231), SITE(26338)))))}; call(css11_21594, undefined, t41228, uint32_t(2)); }); set(c2_21593, NM(140), t41230, SITE(26339)); t41230; });
(void)({ const Value t41231 = c2_21593; invoke(t41231, NM(145), SITE(26340), nullptr, uint32_t(0)); });
(void)({ const double t41232 = 0.0; set(l_21606, NM(7), Value(t41232), SITE(26341)); t41232; });
return undefined;
}
// function 68818
Value w2585(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_22405 = c.fn->held_()[0]; const double out8_22407 = num(c.fn->held_()[1]); const Value P14_22402 = c.fn->held_()[2]; const Value K_22394 = c.fn->held_()[3]; const double m3_22399 = num(c.fn->held_()[4]);  Value x_22428 = c[0]; Value b_22429 = c[1]; Value t42997 = c[2]; if (t42997.undef()) t42997 = Value(2.6); Value R3_22430 = t42997; Value t42998 = c[3]; if (t42998.undef()) t42998 = G.WARM10_2037; Value col_22431 = t42998; 
if (less(get(L2_22405, NM(189), SITE(27474)), Value(0.03), 0)) {
return undefined;
}
double v_22432 = (num(get(L2_22405, NM(189), SITE(27475))) * (0.35 + (0.65 * out8_22407)));
(void)({ const Value t42999 = P14_22402; ({ const Value t43000[] = {x_22428, b_22429, Value(0.1), ({ const Value t43001 = K_22394; ({ const Value t43002[] = {col_22431, Value((0.95 * v_22432))}; invoke(t43001, NM(198), SITE(27476), t43002, uint32_t(2)); }); }), Value(false)}; invoke(t42999, NM(215), SITE(27477), t43000, uint32_t(5)); }); });
(void)({ const Value t43003[] = {K_22394, ({ const Value t43004 = P14_22402; ({ const Value t43005[] = {x_22428}; invoke(t43004, NM(90), SITE(27478), t43005, uint32_t(1)); }); }), ({ const Value t43006 = P14_22402; ({ const Value t43007[] = {b_22429}; invoke(t43006, NM(207), SITE(27479), t43007, uint32_t(1)); }); }), Value((num(R3_22430) * m3_22399)), col_22431, Value((0.34 * v_22432))}; call(G.glow_1731, undefined, t43003, uint32_t(6)); });
return undefined;
}
// function 70071
Value w2651(const Call& c) { (void)c;   const Value z_22901 = c.fn->held_()[0];  Value q2_22928 = c[0]; 
return Value((((!equal(get(q2_22928, NM(9), SITE(28109)), TX(40)) && !equal(get(q2_22928, NM(9), SITE(28110)), TX(1219))) && !equal(get(q2_22928, NM(9), SITE(28111)), TX(166))) && !(equal(get(q2_22928, NM(9), SITE(28112)), TX(165)) && ({ Value t44057 = get(q2_22928, NM(88), SITE(28113)); less(t44057, add(z_22901, Value(20.0)), 1); }))));
}
// q2 76779
Value f2797(double n3_24248, Value sd_24230, double b_24232) { Globals& G = *now_; 
return ({ const Value t46929[] = {sd_24230, Value((3300.0 + n3_24248)), Value(b_24232)}; call(G.hash_29, undefined, t46929, uint32_t(3)); });
}
// over13 78430
Value f2822(Value K_24594, Value n3_24595, Value z_24596, Value i0_24597, Value N8_24598, Value x02_24599, Value dx_24600, Value SP_24601, Value Y_24602) { Globals& G = *now_; 
if (truthy(({ const Value t47474[] = {K_24594, TX(192)}; call(G.either_2339, undefined, t47474, uint32_t(2)); }))) {
{
if (equal(z_24596, Value(3600.0))) {
(void)f2800(K_24594);
}
if (truthy(({ const Value t47478 = ({ const Value t47477 = ({ const Value t47475[] = {K_24594, TX(2027)}; call(G.either_2339, undefined, t47475, uint32_t(2)); }); truthy(t47477) ? t47477 : ({ const Value t47476[] = {K_24594, TX(2028)}; call(G.either_2339, undefined, t47476, uint32_t(2)); }); }); !truthy(t47478) ? t47478 : element(G.WALL2_2341, z_24596); }))) {
(void)f2802(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (truthy(({ const bool t47482 = (equal(z_24596, Value(95.0)) || equal(z_24596, Value(68.0))); !t47482 ? Value(t47482) : ({ const Value t47481 = get(({ Value t47479 = get(K_24594, NM(351), SITE(30053)); element(t47479, get(K_24594, NM(352), SITE(30054))); }), NM(1273), SITE(30055)); truthy(t47481) ? t47481 : get(({ Value t47480 = get(K_24594, NM(351), SITE(30056)); element(t47480, get(K_24594, NM(354), SITE(30057))); }), NM(1273), SITE(30058)); }); }))) {
(void)f2664(K_24594, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602, G.SAND2_2312);
}
if (truthy(({ const bool t47484 = equal(z_24596, Value(95.0)); !t47484 ? Value(t47484) : ({ const Value t47483[] = {K_24594, TX(2027)}; call(G.either_2339, undefined, t47483, uint32_t(2)); }); }))) {
(void)f2807(K_24594);
}
}
}
if (truthy(({ const bool t47488 = (equal(z_24596, Value(3600.0)) || equal(z_24596, Value(7500.0))); !t47488 ? Value(t47488) : ({ const Value t47487 = ({ const Value t47485[] = {K_24594, TX(1973)}; call(G.either_2339, undefined, t47485, uint32_t(2)); }); truthy(t47487) ? t47487 : ({ const Value t47486[] = {K_24594, TX(40)}; call(G.either_2339, undefined, t47486, uint32_t(2)); }); }); }))) {
(void)f2804(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (truthy(({ const Value t47489[] = {K_24594, TX(2030)}; call(G.either_2339, undefined, t47489, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2342, z_24596))) {
(void)f2815(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (truthy(element(G.POOLS_2344, z_24596))) {
(void)f2817(K_24594, n3_24595, z_24596, i0_24597, N8_24598, dx_24600);
}
if (truthy(element(G.BLADES_2343, z_24596))) {
(void)f2819(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
if (equal(z_24596, Value(68.0))) {
(void)f2810(K_24594);
}
}
}
if (truthy(({ const Value t47491 = ({ const Value t47490[] = {K_24594, TX(2031)}; call(G.either_2339, undefined, t47490, uint32_t(2)); }); !truthy(t47491) ? t47491 : element(G.ROWS_2_2345, z_24596); }))) {
(void)f2820(K_24594, n3_24595, z_24596, i0_24597, N8_24598, x02_24599, dx_24600, SP_24601, Y_24602);
}
return undefined;
}
Value w2822(const Call& c) { (void)c;  return Value(f2822(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// spanishhouse 80749
Value f2881(Value K_25101, Value P14_25102, Value r_25103, Value mat5_25104, Value i_25105, Value W8_25106, Value X_25107) { Globals& G = *now_; 
const Value t48564 = K_25101; needObject(t48564); Value L2_25108 = get(t48564, NM(154), SITE(30614)); Value w_25109 = add(W8_25106, Value(0.03)); double kind3_25110 = double(i32((num(({ const Value t48565[] = {Value(1.0)}; call(r_25103, undefined, t48565, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_25111 = (!(kind3_25110 == 3.0) && less(({ const Value t48566[] = {Value(2.0)}; call(r_25103, undefined, t48566, uint32_t(1)); }), Value(0.72), 0)); double h4_25112 = (two6_25111 ? 6.6 : 3.8); Value wall4_25113 = ({ const Value t48567[] = {({ Value t48569 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t48569, double(i32((num(({ const Value t48568[] = {Value(3.0)}; call(r_25103, undefined, t48568, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48567, uint32_t(1)); }); Value wood4_25114 = ({ const Value t48570[] = {({ Value t48572 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t48572, double(i32((num(({ const Value t48571[] = {Value(4.0)}; call(r_25103, undefined, t48571, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48570, uint32_t(1)); }); Value tile_25115 = ({ const Value t48573[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_25104, undefined, t48573, uint32_t(1)); }); bool big3_25116 = less(get(P14_25102, NM(200), SITE(30615)), Value(4.0), 1); Value sh3_25117 = ({ const Value t48574[] = {({ Value t48576 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t48576, double(i32((num(({ const Value t48575[] = {Value(5.0)}; call(r_25103, undefined, t48575, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48574, uint32_t(1)); });
if ((kind3_25110 == 4.0)) {
{
(void)({ const Value t48577 = P14_25102; ({ const Value t48578[] = {Value(0.0), Value(0.0), w_25109, Value(3.0), wall4_25113}; invoke(t48577, NM(212), SITE(30616), t48578, uint32_t(5)); }); });
(void)({ const Value t48579 = P14_25102; ({ const Value t48580[] = {Value((-0.05)), Value(2.9), add(w_25109, Value(0.1)), Value(0.35), tile_25115}; invoke(t48579, NM(212), SITE(30617), t48580, uint32_t(5)); }); });
double x_25118 = (num(w_25109) * 0.5);
(void)({ const Value t48581 = P14_25102; ({ const Value t48582[] = {listed({listed({Value((x_25118 - 1.3)), Value(0.0)}), listed({Value((x_25118 - 1.3)), Value(2.3)}), listed({Value((x_25118 - 1.2)), Value(3.6), Value(x_25118), Value(3.7)}), listed({Value((x_25118 + 1.2)), Value(3.6), Value((x_25118 + 1.3)), Value(2.3)}), listed({Value((x_25118 + 1.3)), Value(0.0)})}), wall4_25113}; invoke(t48581, NM(461), SITE(30618), t48582, uint32_t(2)); }); });
(void)({ const Value t48583 = P14_25102; ({ const Value t48584[] = {listed({listed({Value((x_25118 - 0.95)), Value(0.0)}), listed({Value((x_25118 - 0.95)), Value(2.2)}), listed({Value((x_25118 - 0.9)), Value(3.1), Value(x_25118), Value(3.15)}), listed({Value((x_25118 + 0.9)), Value(3.1), Value((x_25118 + 0.95)), Value(2.2)}), listed({Value((x_25118 + 0.95)), Value(0.0)})}), ({ const Value t48585[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_25104, undefined, t48585, uint32_t(1)); })}; invoke(t48583, NM(461), SITE(30619), t48584, uint32_t(2)); }); });
(void)({ const Value t48586 = P14_25102; ({ const Value t48587[] = {({ const Value t48588 = global(NM(136), SITE(30620)); ({ const Value t48589[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2882, "", 2, {Value(x_25118)}, 2))}; invoke(t48588, NM(80), SITE(30621), t48589, uint32_t(2)); }); }), ({ const Value t48590[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_25104, undefined, t48590, uint32_t(1)); }), Value(1.0)}; invoke(t48586, NM(213), SITE(30622), t48587, uint32_t(3)); }); });
{ double e_25121 = 0.0;
for (; (e_25121 < 7.0); (e_25121 = (e_25121 + 1.0))) {
(void)({ const Value t48592 = P14_25102; ({ const Value t48593[] = {({ const Value t48594[] = {Value(({ double t48595 = (num(i_25105) * 7.0); (t48595 + e_25121); })), Value((0.7 + ((e_25121 * num(w_25109)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t48596[] = {Value((30.0 + e_25121))}; call(r_25103, undefined, t48596, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t48594, uint32_t(7)); }), ({ const Value t48597[] = {(truthy(Jmod(e_25121, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_25104, undefined, t48597, uint32_t(1)); }), Value(false)}; invoke(t48592, NM(211), SITE(30623), t48593, uint32_t(3)); }); });
} }
(void)({ double t48599 = (num(w_25109) * 0.16); f2823(K_25101, P14_25102, Value(t48599), Value(8.0), i_25105, ({ const Value t48598[] = {G.LEAF2_2375}; call(mat5_25104, undefined, t48598, uint32_t(1)); }), TX(2043)); });
}
} else {
{
(void)({ const Value t48600 = P14_25102; ({ const Value t48601[] = {Value(0.0), Value(0.0), w_25109, Value(h4_25112), wall4_25113}; invoke(t48600, NM(212), SITE(30624), t48601, uint32_t(5)); }); });
if (less(({ const Value t48602[] = {Value(6.0)}; call(r_25103, undefined, t48602, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_25122 = 0.0;
for (; ({ double t48604 = e_25122; (t48604 < ((num(w_25109) / 1.6) - 1.0)); }); (e_25122 = (e_25122 + 1.0))) {
(void)({ const Value t48605 = P14_25102; ({ const Value t48606[] = {Value((0.2 + (e_25122 * 1.6))), Value(h4_25112), Value(0.8), Value(0.6), wall4_25113}; invoke(t48605, NM(212), SITE(30625), t48606, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48607 = P14_25102; ({ const Value t48608[] = {listed({listed({Value((-0.4)), Value((h4_25112 - 0.1))}), listed({Value(0.8), Value((h4_25112 + 1.9))}), listed({Value((num(w_25109) - 0.8)), Value((h4_25112 + 1.9))}), listed({add(w_25109, Value(0.4)), Value((h4_25112 - 0.1))})}), (less(({ const Value t48610[] = {Value(7.0)}; call(r_25103, undefined, t48610, uint32_t(1)); }), Value(0.6), 0) ? tile_25115 : ({ const Value t48609[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_25104, undefined, t48609, uint32_t(1)); }))}; invoke(t48607, NM(211), SITE(30626), t48608, uint32_t(2)); }); });
}
if (big3_25116) {
{ double e_25123 = 0.0;
for (; (e_25123 < 5.0); (e_25123 = (e_25123 + 1.0))) {
(void)({ const Value t48612 = P14_25102; ({ const Value t48613[] = {({ const Value t48614[] = {Value(({ double t48615 = (num(i_25105) * 9.0); (t48615 + e_25123); })), Value((num(w_25109) * num(({ const Value t48616[] = {Value((40.0 + e_25123))}; call(r_25103, undefined, t48616, uint32_t(1)); })))), Value((h4_25112 * num(({ const Value t48617[] = {Value((45.0 + e_25123))}; call(r_25103, undefined, t48617, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2092, undefined, t48614, uint32_t(7)); }), ({ const Value t48618[] = {K_25101, Value(0.06)}; call(G.dark2_2381, undefined, t48618, uint32_t(2)); }), Value(false)}; invoke(t48612, NM(211), SITE(30627), t48613, uint32_t(3)); }); });
} }
}
if ((kind3_25110 == 1.0)) {
{ double e_25124 = 0.0;
for (; (e_25124 < 3.0); (e_25124 = (e_25124 + 1.0))) {
{
double x_25125 = ((num(w_25109) * (e_25124 + 0.5)) / 3.0);
(void)({ const Value t48620 = P14_25102; ({ const Value t48621[] = {listed({listed({Value((x_25125 - 1.0)), Value(0.0)}), listed({Value((x_25125 - 1.0)), Value(1.9)}), listed({Value((x_25125 - 1.0)), Value(2.8), Value(x_25125), Value(2.85)}), listed({Value((x_25125 + 1.0)), Value(2.8), Value((x_25125 + 1.0)), Value(1.9)}), listed({Value((x_25125 + 1.0)), Value(0.0)})}), ({ const Value t48622 = K_25101; ({ const Value t48623[] = {({ const Value t48624 = K_25101; ({ const Value t48625[] = {({ const Value t48626 = L2_25108; ({ const Value t48627[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t48626, NM(237), SITE(30628), t48627, uint32_t(1)); }); }), G.WARM15_2372, Value((0.6 * num(get(L2_25108, NM(189), SITE(30629)))))}; invoke(t48624, NM(199), SITE(30630), t48625, uint32_t(3)); }); })}; invoke(t48622, NM(198), SITE(30631), t48623, uint32_t(1)); }); })}; invoke(t48620, NM(461), SITE(30632), t48621, uint32_t(2)); }); });
}
} }
} else {
{
double x_25126 = (num(w_25109) * (0.2 + (0.1 * num(({ const Value t48628[] = {Value(8.0)}; call(r_25103, undefined, t48628, uint32_t(1)); })))));
(void)({ const Value t48629 = P14_25102; ({ const Value t48630[] = {Value((x_25126 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_25114}; invoke(t48629, NM(212), SITE(30633), t48630, uint32_t(5)); }); });
if (less(({ const Value t48631[] = {Value(9.0)}; call(r_25103, undefined, t48631, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25127 = (num(w_25109) * 0.5); double b_25128 = (num(w_25109) * 0.4);
(void)({ const Value t48632 = P14_25102; ({ const Value t48633[] = {Value(a2_25127), Value(0.5), Value(b_25128), Value(1.8), ({ const Value t48634[] = {K_25101, ({ const Value t48635[] = {Value(10.0)}; call(r_25103, undefined, t48635, uint32_t(1)); })}; call(G.glass_2387, undefined, t48634, uint32_t(2)); })}; invoke(t48632, NM(212), SITE(30634), t48633, uint32_t(5)); }); });
(void)({ const Value t48636 = P14_25102; ({ const Value t48637[] = {listed({listed({Value((a2_25127 - 0.2)), Value(2.5)}), listed({Value((a2_25127 - 0.5)), Value(2.0)}), listed({Value(((a2_25127 + b_25128) + 0.5)), Value(2.0)}), listed({Value(((a2_25127 + b_25128) + 0.2)), Value(2.5)})}), ({ const Value t48638[] = {({ Value t48640 = G.SHADE_2311; element(t48640, double(i32((num(({ const Value t48639[] = {Value(11.0)}; call(r_25103, undefined, t48639, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48638, uint32_t(1)); })}; invoke(t48636, NM(211), SITE(30635), t48637, uint32_t(2)); }); });
(void)({ const Value t48641 = P14_25102; ({ const Value t48642[] = {({ Value t48644 = listed({TX(2061), TX(2062), TX(2063), TX(2064), TX(2065), TX(2066), TX(2067)}); element(t48644, double(i32((num(({ const Value t48643[] = {Value(12.0)}; call(r_25103, undefined, t48643, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_25127 + (b_25128 / 2.0))), Value(2.66), Value(0.5), ({ const Value t48645[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_25104, undefined, t48645, uint32_t(1)); })}; invoke(t48641, NM(60), SITE(30636), t48642, uint32_t(5)); }); });
}
} else {
for (Walk t48646(listed({Value(0.52), Value(0.78)})); t48646.next();) { Value q2_25129 = t48646.now();
{
(void)({ const Value t48647 = P14_25102; ({ const Value t48648[] = {Value((num(w_25109) * num(q2_25129))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t48649[] = {K_25101, ({ const Value t48650[] = {i_25105, Value(double(i32((num(q2_25129) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48650, uint32_t(2)); })}; call(G.pane3_2077, undefined, t48649, uint32_t(2)); })}; invoke(t48647, NM(212), SITE(30637), t48648, uint32_t(5)); }); });
(void)({ const Value t48651 = P14_25102; ({ const Value t48652[] = {Value(((num(w_25109) * num(q2_25129)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_25117}; invoke(t48651, NM(212), SITE(30638), t48652, uint32_t(5)); }); });
(void)({ const Value t48653 = P14_25102; ({ const Value t48654[] = {Value(((num(w_25109) * num(q2_25129)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_25117}; invoke(t48653, NM(212), SITE(30639), t48654, uint32_t(5)); }); });
}
}
}
}
}
if (two6_25111) {
{
for (Walk t48655(listed({Value(0.18), Value(0.46), Value(0.74)})); t48655.next();) { Value q2_25130 = t48655.now();
{
(void)({ const Value t48656 = P14_25102; ({ const Value t48657[] = {Value((num(w_25109) * num(q2_25130))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t48658[] = {K_25101, ({ const Value t48659[] = {i_25105, Value(double(i32((num(q2_25130) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48659, uint32_t(2)); })}; call(G.pane3_2077, undefined, t48658, uint32_t(2)); })}; invoke(t48656, NM(212), SITE(30640), t48657, uint32_t(5)); }); });
if (big3_25116) {
{
(void)({ const Value t48660 = P14_25102; ({ const Value t48661[] = {Value(((num(w_25109) * num(q2_25130)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_25117}; invoke(t48660, NM(212), SITE(30641), t48661, uint32_t(5)); }); });
(void)({ const Value t48662 = P14_25102; ({ const Value t48663[] = {Value(((num(w_25109) * num(q2_25130)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_25117}; invoke(t48662, NM(212), SITE(30642), t48663, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t48664[] = {Value(13.0)}; call(r_25103, undefined, t48664, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25131 = 0.3; double b_25132 = (num(w_25109) - 0.3);
(void)({ const Value t48665 = P14_25102; ({ const Value t48666[] = {listed({listed({listed({Value(a2_25131), Value(3.3)}), listed({Value(a2_25131), Value(3.0)})}), listed({listed({Value(b_25132), Value(3.3)}), listed({Value(b_25132), Value(3.0)})})}), wood4_25114, Value(2.0)}; invoke(t48665, NM(213), SITE(30643), t48666, uint32_t(3)); }); });
(void)({ const Value t48667 = P14_25102; ({ const Value t48668[] = {Value(a2_25131), Value(3.1), Value((b_25132 - a2_25131)), Value(0.24), wood4_25114}; invoke(t48667, NM(212), SITE(30644), t48668, uint32_t(5)); }); });
(void)({ const Value t48669 = P14_25102; ({ const Value t48670[] = {({ Arr* t48671 = array(2); t48671->push(listed({listed({Value(a2_25131), Value(4.2)}), listed({Value(b_25132), Value(4.2)})})); spread(t48671, ({ const Value t48672 = global(NM(136), SITE(30645)); ({ const Value t48673[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w2883, "", 2, {Value(a2_25131), Value(b_25132)}, 2))}; invoke(t48672, NM(80), SITE(30646), t48673, uint32_t(2)); }); })); Value{t48671}; }), wood4_25114, Value(1.0)}; invoke(t48669, NM(213), SITE(30647), t48670, uint32_t(3)); }); });
(void)({ const Value t48674 = P14_25102; ({ const Value t48675[] = {({ const Value t48676 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48677[] = {Value(function(w2884, "", 1, {Value(a2_25131), Value(b_25132)}, 2))}; invoke(t48676, NM(41), SITE(30648), t48677, uint32_t(1)); }); }), wood4_25114, Value(Jmax(1.2, (0.13 * num(get(P14_25102, NM(200), SITE(30649))))))}; invoke(t48674, NM(213), SITE(30650), t48675, uint32_t(3)); }); });
(void)({ const Value t48678 = P14_25102; ({ const Value t48679[] = {listed({listed({Value((a2_25131 - 0.3)), Value(5.9)}), listed({Value(a2_25131), Value(6.5)}), listed({Value(b_25132), Value(6.5)}), listed({Value((b_25132 + 0.3)), Value(5.9)})}), wood4_25114}; invoke(t48678, NM(211), SITE(30651), t48679, uint32_t(2)); }); });
if (less(({ const Value t48680[] = {Value(14.0)}; call(r_25103, undefined, t48680, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_25136 = 0.0;
for (; (e_25136 < 4.0); (e_25136 = (e_25136 + 1.0))) {
(void)({ const Value t48682 = P14_25102; ({ const Value t48683[] = {({ const Value t48684[] = {add(i_25105, Value(e_25136)), Value(((a2_25131 + 1.0) + ((e_25136 * ((b_25132 - a2_25131) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t48684, uint32_t(7)); }), ({ const Value t48685[] = {(truthy(double(i32(e_25136) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_25104, undefined, t48685, uint32_t(1)); }), Value(false)}; invoke(t48682, NM(211), SITE(30652), t48683, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t48686[] = {Value(15.0)}; call(r_25103, undefined, t48686, uint32_t(1)); }), Value(0.4), 0) && less(get(L2_25108, NM(189), SITE(30653)), Value(0.8), 0))) {
(void)({ const Value t48687[] = {K_25101, add(X_25107, Value((num(w_25109) * 0.4))), i_25105, made(SHAPE(3), {(less(({ const Value t48688[] = {Value(16.0)}; call(r_25103, undefined, t48688, uint32_t(1)); }), Value(0.4), 0) ? TX(856) : TX(51)), Value((less(({ const Value t48689[] = {Value(17.0)}; call(r_25103, undefined, t48689, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2412, undefined, t48687, uint32_t(4)); });
}
(void)({ const Value t48690[] = {K_25101, P14_25102, listed({listed({Value((num(w_25109) * 0.34)), Value(2.7)})}), G.WARM15_2372, Value(1.0), Value(2.2)}; call(G.lampRow_2128, undefined, t48690, uint32_t(6)); });
return undefined;
}
Value w2881(const Call& c) { (void)c;  return Value(f2881(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 85959
Value w2998(const Call& c) { (void)c;   const Value draw4_26031 = c.fn->held_()[0]; const Value w_26028 = c.fn->held_()[1]; const Value h4_26029 = c.fn->held_()[2]; const Value sd_26030 = c.fn->held_()[3];  Value B12_26032 = c[0]; 
return ({ const Value t50856[] = {B12_26032, w_26028, h4_26029, sd_26030}; call(draw4_26031, undefined, t50856, uint32_t(4)); });
}
// function 87104
Value w3133(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26813 = c.fn->held_()[0]; Box* X_26821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_26820 = c.fn->held_()[2];   
return ({ const Value t52838[] = {K_26813, X_26821->v, Value(37.3), made(SHAPE(489), {({ const Value t52840 = ({ Value t52839 = made(SHAPE(490), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t52839, get(Q_26820, NM(9), SITE(33259))); }); truthy(t52840) ? t52840 : G.WARM17_2519; })})}; call(G.lampPost_2605, undefined, t52838, uint32_t(4)); });
}
// census 87126
Value f3134(Value w_26824, Value Q_26825, Value a2_26826, Value b_26827, Value rec_26828, Value st4_26829) { Globals& G = *now_; if (missing(st4_26829)) st4_26829 = Value(object()); 
double mid6_26830 = (num(add(a2_26826, b_26827)) / 2.0); Value K_26831 = ({ Obj* t52841 = object(25); t52841->put(NM(1574), rec_26828); t52841->put(NM(101), w_26824); t52841->put(NM(64), Value(mid6_26830)); t52841->put(NM(99), a2_26826); t52841->put(NM(100), b_26827); t52841->put(NM(212), made(SHAPE(73), {a2_26826, Value((-1000000.0))})); t52841->put(NM(272), b_26827); t52841->put(NM(266), Value(0.0)); t52841->put(NM(587), Value(0.0)); t52841->put(NM(166), Value(1.0)); t52841->put(NM(257), Value(0.0)); t52841->put(NM(588), Value(0.0)); t52841->put(NM(268), Value(function(w3135, "PX", 1, {}, 2))); t52841->put(NM(269), Value(function(w3136, "PY", 1, {}, 2))); t52841->put(NM(151), Value(function(w3137, "span", 2, {a2_26826, b_26827}, 2))); t52841->put(NM(110), G.NOTHING_2619); t52841->put(NM(198), Value(function(w3138, "css", 0, {}, 2))); t52841->put(NM(199), Value(function(w3139, "mixc", 1, {}, 2))); t52841->put(NM(204), listed({Value(0.0), Value(0.0), Value(0.0)})); t52841->put(NM(349), Value(0.0)); t52841->put(NM(82), Value(13.0)); t52841->put(NM(105), Value(20.0)); t52841->put(NM(183), Value(array())); t52841->put(NM(154), made(SHAPE(491), {Value(function(w3140, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t52841, st4_26829); Value{t52841}; });
if (truthy(get(Q_26825, NM(315), SITE(33260)))) {
(void)f3060(K_26831, Q_26825);
} else {
(void)({ Value t52842 = get(Q_26825, NM(312), SITE(33261)); f3117(K_26831, Q_26825, t52842, Value(1000000000.0), Value(0.0), Value(function(w3141, "", 1, {}, 2))); });
}
if (!truthy(get(st4_26829, NM(513), SITE(33262)))) {
(void)f2992(K_26831, Q_26825);
}
return undefined;
}
// function 88290
Value w3214(const Call& c) { (void)c;     Value v_27471 = c[0]; 
return Value((num(v_27471) * 0.8));
}
// dice5 91183
Value f3306(Value world_28159, Value n3_28160, double i_28161, double X_28162) { Globals& G = *now_; 
Value M7_28163 = ({ const Value t55638 = ({ const Value t55641 = world_28159; Value t55640 = get(t55641, NM(1615), SITE(34978)); if (!truthy(t55640)) { t55640 = Value(object()); set(t55641, NM(1615), t55640, SITE(34979)); } t55640; }); const Value t55639 = n3_28160; Value t55637 = element(t55638, t55639); if (!truthy(t55637)) { t55637 = made(SHAPE(328), {({ const Value t55643 = ({ const Value t55642[] = {Value(1024.0)}; construct(global(NM(1267), SITE(34980)), t55642, uint32_t(1)); }); ({ const Value t55644[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t55643, NM(143), SITE(34981), t55644, uint32_t(1)); }); }), Value(array())}); put(t55638, t55639, t55637); } t55637; }); double at14_28164 = double(i32(i_28161) & i32(1023.0));
if (equal(element(get(M7_28163, NM(92), SITE(34982)), at14_28164), Value(i_28161))) {
return element(get(M7_28163, NM(150), SITE(34983)), at14_28164);
}
Value sd_28165 = get(world_28159, NM(86), SITE(34984));
(void)({ const double t55645 = i_28161; put(get(M7_28163, NM(92), SITE(34985)), Value(at14_28164), Value(t55645)); t55645; });
return ({ Value t55653 = get(M7_28163, NM(150), SITE(34986)); ({ const Value t55652 = made(SHAPE(517), {Value(({ double t55648 = (num(({ const Value t55646[] = {sd_28165, add(Value(3580.0), n3_28160), Value((X_28162 / 90.0))}; call(G.noise_30, undefined, t55646, uint32_t(3)); })) * 0.7); (t55648 + (num(({ const Value t55647[] = {sd_28165, add(Value(3581.0), n3_28160), Value((X_28162 / 26.0))}; call(G.noise_30, undefined, t55647, uint32_t(3)); })) * 0.3)); })), ({ Value t55651 = ({ const Value t55649[] = {sd_28165, add(Value(3585.0), n3_28160), Value((X_28162 / 130.0))}; call(G.noise_30, undefined, t55649, uint32_t(3)); }); add(t55651, Value((0.3 * num(({ const Value t55650[] = {sd_28165, add(Value(3586.0), n3_28160), Value((X_28162 / 40.0))}; call(G.noise_30, undefined, t55650, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t55653, Value(at14_28164), t55652); t55652; }); });
}
// function 91743
Value w3353(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double w_28567 = num(c.fn->held_()[1]); const Value s2_28569 = c.fn->held_()[2];  Value K2_28587 = c[0]; Value P15_28588 = c[1]; 
return ({ const Value t56664[] = {K2_28587, P15_28588, add(a2_28566, Value((w_28567 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t56665[] = {listed({TX(2225), TX(2203), TX(2226)}), ({ const Value t56666[] = {s2_28569, Value(9.0)}; call(G.hash_29, undefined, t56666, uint32_t(2)); })}; call(G.pickOf2_2856, undefined, t56665, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2814, undefined, t56664, uint32_t(10)); });
}
// deck 92116
Value f3397(Value K_28835, Value on13_28836, double Zn_28837, double Zf_28838, double H6_28839) { Globals& G = *now_; if (missing(Zn_28837)) Zn_28837 = 37.5; if (missing(Zf_28838)) Zf_28838 = 46.5; if (missing(H6_28839)) H6_28839 = 13.0; 
const Value t57265 = K_28835; needObject(t57265); Value c2_28840 = get(t57265, NM(110), SITE(35804)); Value L2_28841 = get(t57265, NM(154), SITE(35805)); Value css11_28842 = get(t57265, NM(198), SITE(35806)); Value mixc14_28843 = get(t57265, NM(199), SITE(35807)); Value world_28844 = get(t57265, NM(101), SITE(35808)); Value PX_28845 = get(t57265, NM(268), SITE(35809)); Value PY_28846 = get(t57265, NM(269), SITE(35810)); Value f3_28847 = get(t57265, NM(166), SITE(35811)); Value dz_28848 = get(t57265, NM(257), SITE(35812)); double S37_28849 = 34.0; double x02_28850 = (num(get(K_28835, NM(99), SITE(35813))) - 40.0); Value x12_28851 = add(get(K_28835, NM(100), SITE(35814)), Value(60.0)); double m3_28852 = (num(f3_28847) / num(add(Value(Zn_28837), dz_28848))); Value con_28853 = ({ const Value t57267 = ({ const Value t57266[] = {K_28835}; call(G.near6_2075, undefined, t57266, uint32_t(1)); }); ({ const Value t57268[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t57267, undefined, t57268, uint32_t(1)); }); }); Value dk_28854 = ({ const Value t57270 = ({ const Value t57269[] = {K_28835}; call(G.near6_2075, undefined, t57269, uint32_t(1)); }); ({ const Value t57271[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t57270, undefined, t57271, uint32_t(1)); }); }); Value under10_28855 = ({ const Value t57272[] = {({ const Value t57273[] = {({ const Value t57274 = L2_28841; ({ const Value t57275[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t57274, NM(237), SITE(35815), t57275, uint32_t(1)); }); }), get(L2_28841, NM(63), SITE(35816)), Value(0.3)}; call(mixc14_28843, undefined, t57273, uint32_t(3)); })}; call(css11_28842, undefined, t57272, uint32_t(1)); }); Value runs4_28856 = Value(array()); double far6_28857 = 476.0; double end_28858 = (std::ceil((num(add(x12_28851, Value(far6_28857))) / S37_28849)) * S37_28849);
Value a2_28859 = null;
{ double X_28860 = (std::floor(((x02_28850 - far6_28857) / S37_28849)) * S37_28849);
for (; (X_28860 <= end_28858); (void)(X_28860 = (X_28860 + S37_28849))) {
{
Value q2_28861 = ({ const bool t57278 = (X_28860 < end_28858); !t57278 ? Value(t57278) : ({ const Value t57277[] = {Value((X_28860 + (S37_28849 / 2.0)))}; call(on13_28836, undefined, t57277, uint32_t(1)); }); });
if (truthy(({ const Value t57279 = q2_28861; !truthy(t57279) ? t57279 : Value(equal(a2_28859, null)); }))) {
(void)(a2_28859 = Value(X_28860));
}
if ((!truthy(q2_28861) && !equal(a2_28859, null))) {
{
if ((((({ double t57280 = X_28860; (t57280 - num(a2_28859)); }) > 400.0) && (X_28860 > x02_28850)) && less(a2_28859, x12_28851, 0))) {
(void)({ const Value t57281 = runs4_28856; ({ const Value t57282[] = {listed({a2_28859, Value(X_28860)})}; invoke(t57281, NM(5), SITE(35817), t57282, uint32_t(1)); }); });
}
(void)(a2_28859 = null);
}
}
}
} }
for (Walk t57283(runs4_28856); t57283.next();) { const Value t57284 = listOf(t57283.now()); Value a0_28862 = element(t57284, 0.0); Value b0_28863 = element(t57284, 1.0);
{
Value zn_28865 = Value(function(w3399, "zn", 1, {Value(Zn_28837), Value(H6_28839), a0_28862, b0_28863}, 2)); Value wall4_28867 = Value(function(w3401, "wall4", 1, {Value(H6_28839), a0_28862, b0_28863}, 2)); Value l_28868 = Value(array()); double v0_28869 = Jmax(num(a0_28862), (std::floor((x02_28850 / S37_28849)) * S37_28849)); double v1_28870 = Jmin(num(b0_28863), num(x12_28851));
{ double X_28880 = v0_28869;
for (; (X_28880 < v1_28870); (void)(X_28880 = (X_28880 + 8.5))) {
(void)({ const Value t57286 = l_28868; ({ const Value t57287[] = {Value(X_28880)}; invoke(t57286, NM(5), SITE(35818), t57287, uint32_t(1)); }); });
} }
(void)({ const Value t57288 = l_28868; ({ const Value t57289[] = {Value(v1_28870)}; invoke(t57288, NM(5), SITE(35819), t57289, uint32_t(1)); }); });
if (less(lengthOf(l_28868, SITE(35820)), Value(2.0), 0)) {
continue;
}
{ double X_28881 = (v0_28869 + (S37_28849 / 2.0));
for (; (X_28881 < v1_28870); (void)(X_28881 = (X_28881 + S37_28849))) {
{
double h4_28882 = f3398(Value(X_28881), H6_28839, a0_28862, b0_28863);
if ((h4_28882 < 5.4)) {
continue;
}
Value P14_28883 = ({ const Value t57291[] = {K_28835, ({ const Value t57292[] = {Value(X_28881), Value((Zf_28838 - 1.0))}; call(PX_28845, undefined, t57292, uint32_t(2)); }), ({ const Value t57293[] = {({ const Value t57294 = world_28844; ({ const Value t57295[] = {Value(X_28881)}; invoke(t57294, NM(344), SITE(35821), t57295, uint32_t(1)); }); }), Value((Zf_28838 - 1.0))}; call(PY_28846, undefined, t57293, uint32_t(2)); }), Value((num(f3_28847) / num(add(Value((Zf_28838 - 1.0)), dz_28848))))}; call(G.pen6_2792, undefined, t57291, uint32_t(4)); }); double w_28884 = ((h4_28882 < (H6_28839 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t57296 = P14_28883; ({ const Value t57297[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_28882 - 3.0))}), listed({Value((-w_28884)), Value((h4_28882 - 0.8))}), listed({Value(w_28884), Value((h4_28882 - 0.8))}), listed({Value(1.0), Value((h4_28882 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_28853}; invoke(t57296, NM(211), SITE(35822), t57297, uint32_t(2)); }); });
(void)({ const Value t57298 = P14_28883; ({ const Value t57299[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t57301 = ({ const Value t57300[] = {K_28835}; call(G.near6_2075, undefined, t57300, uint32_t(1)); }); ({ const Value t57302[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t57301, undefined, t57302, uint32_t(1)); }); })}; invoke(t57298, NM(212), SITE(35823), t57299, uint32_t(5)); }); });
(void)({ const Value t57303 = P14_28883; ({ const Value t57304[] = {({ const Value t57305 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57306[] = {Value(function(w3402, "", 1, {}, 2))}; invoke(t57305, NM(41), SITE(35824), t57306, uint32_t(1)); }); }), ({ const Value t57308 = ({ const Value t57307[] = {K_28835}; call(G.near6_2075, undefined, t57307, uint32_t(1)); }); ({ const Value t57309[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t57308, undefined, t57309, uint32_t(1)); }); }), Value(2.0)}; invoke(t57303, NM(213), SITE(35825), t57304, uint32_t(3)); }); });
}
} }
Value back4_28872 = Value(function(w3405, "back4", 0, {Value(Zf_28838)}, 2));
(void)f3403(zn_28865, wall4_28867, back4_28872, wall4_28867, under10_28855, c2_28840, l_28868, PX_28845, PY_28846, world_28844);
(void)({ const Value t57310 = c2_28840; invoke(t57310, NM(141), SITE(35826), nullptr, uint32_t(0)); });
{ double X_28896 = v0_28869;
for (; (X_28896 < v1_28870); (void)(X_28896 = (X_28896 + (S37_28849 / 4.0)))) {
if (truthy(f3401(Value(X_28896), H6_28839, a0_28862, b0_28863))) {
{
(void)({ const Value t57312 = c2_28840; ({ const Value t57313[] = {({ const Value t57314[] = {Value(X_28896), Value(f3399(Value(X_28896), Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57314, uint32_t(2)); }), ({ double t57315 = X_28896; double t57316 = f3399(Value(X_28896), Zn_28837, H6_28839, a0_28862, b0_28863); f3400(Value(t57315), Value(t57316), Value(f3401(Value(X_28896), H6_28839, a0_28862, b0_28863)), PY_28846, world_28844); })}; invoke(t57312, NM(148), SITE(35827), t57313, uint32_t(2)); }); });
(void)({ const Value t57317 = c2_28840; ({ const Value t57318[] = {({ const Value t57319[] = {Value(X_28896), Value(Zf_28838)}; call(PX_28845, undefined, t57319, uint32_t(2)); }), ({ double t57320 = X_28896; f3400(Value(t57320), Value(Zf_28838), Value(f3401(Value(X_28896), H6_28839, a0_28862, b0_28863)), PY_28846, world_28844); })}; invoke(t57317, NM(147), SITE(35828), t57318, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57322 = ({ const Value t57321[] = {G.BLACK20_2784, Value(0.22)}; call(css11_28842, undefined, t57321, uint32_t(2)); }); set(c2_28840, NM(140), t57322, SITE(35829)); t57322; });
(void)({ const double t57323 = 1.0; set(c2_28840, NM(144), Value(t57323), SITE(35830)); t57323; });
(void)({ const Value t57324 = c2_28840; invoke(t57324, NM(145), SITE(35831), nullptr, uint32_t(0)); });
if (truthy(({ const Value t57325 = l_28868; ({ const Value t57326[] = {Value(function(w3408, "", 1, {Value(H6_28839), a0_28862, b0_28863}, 2))}; invoke(t57325, NM(8), SITE(35832), t57326, uint32_t(1)); }); }))) {
{
(void)({ Value t57327 = f3406(1.0, H6_28839, a0_28862, b0_28863); f3403(back4_28872, t57327, back4_28872, f3406((-0.2), H6_28839, a0_28862, b0_28863), dk_28854, c2_28840, l_28868, PX_28845, PY_28846, world_28844); });
(void)({ Value t57331 = f3406(0.0, H6_28839, a0_28862, b0_28863); Value t57332 = f3406(0.0, H6_28839, a0_28862, b0_28863); f3403(zn_28865, t57331, back4_28872, t57332, ({ const Value t57329 = ({ const Value t57328[] = {K_28835}; call(G.near6_2075, undefined, t57328, uint32_t(1)); }); ({ const Value t57330[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t57329, undefined, t57330, uint32_t(1)); }); }), c2_28840, l_28868, PX_28845, PY_28846, world_28844); });
}
}
{ double e_28898 = 0.0;
for (; (e_28898 < 12.0); (e_28898 = (e_28898 + 1.0))) {
{
double way2_28899 = 520.0; double v_28900 = (truthy(double(i32(e_28898) & i32(1.0))) ? 15.5 : (-14.5)); Value X_28901 = ({ double t57338 = (std::floor((num(get(K_28835, NM(64), SITE(35833))) / way2_28899)) * way2_28899); add(Value(t57338), ({ const Value t57334[] = {Value(({ double t57337 = ({ double t57335 = (num(get(K_28835, NM(105), SITE(35834))) * v_28900); (t57335 + ((e_28898 * way2_28899) / 12.0)); }); (t57337 + (23.0 * num(({ const Value t57336[] = {Value(5.0), Value(e_28898)}; call(G.hash_29, undefined, t57336, uint32_t(2)); })))); })), Value(way2_28899)}; call(G.mod2_2855, undefined, t57334, uint32_t(2)); })); }); Value q2_28902 = (less(X_28901, Value((num(get(K_28835, NM(64), SITE(35836))) - (way2_28899 / 2.0))), 0) ? add(X_28901, Value(way2_28899)) : (less(X_28901, add(get(K_28835, NM(64), SITE(35835)), Value((way2_28899 / 2.0))), 1) ? Value((num(X_28901) - way2_28899)) : X_28901)); Value seen2_28903 = ({ const Value t57339[] = {Value(({ double t57340 = (num(q2_28902) - num(a0_28862)); Jmin(t57340, (num(b0_28863) - num(q2_28902))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t57339, uint32_t(3)); });
if (((less(q2_28902, Value(v0_28869), 0) || less(q2_28902, Value(v1_28870), 1)) || less(seen2_28903, Value(0.02), 0))) {
continue;
}
double z_28904 = ({ double t57341 = (truthy(double(i32(e_28898) & i32(1.0))) ? 40.0 : 44.0); Jmax(t57341, (f3399(q2_28902, Zn_28837, H6_28839, a0_28862, b0_28863) + 1.4)); }); bool big3_28905 = less(({ const Value t57342[] = {Value(6.0), Value(e_28898)}; call(G.hash_29, undefined, t57342, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t57343 = c2_28840; invoke(t57343, NM(54), SITE(35837), nullptr, uint32_t(0)); });
(void)({ const Value t57344 = c2_28840; const Value t57346 = get(t57344, NM(163), SITE(35838)); const double t57347 = (num(t57346) * num(seen2_28903)); set(t57344, NM(163), Value(t57347), SITE(35839)); t57347; });
(void)({ const Value t57348 = c2_28840; ({ const Value t57349[] = {({ const Value t57350[] = {q2_28902, Value(z_28904)}; call(PX_28845, undefined, t57350, uint32_t(2)); }), f3400(q2_28902, Value(z_28904), Value(f3398(q2_28902, H6_28839, a0_28862, b0_28863)), PY_28846, world_28844)}; invoke(t57348, NM(165), SITE(35840), t57349, uint32_t(2)); }); });
(void)({ const Value t57351 = c2_28840; ({ const Value t57352[] = {Value((-std::atan((({ double t57353 = f3398(add(q2_28902, Value(2.0)), H6_28839, a0_28862, b0_28863); (t57353 - f3398(Value((num(q2_28902) - 2.0)), H6_28839, a0_28862, b0_28863)); }) / 4.0))))}; invoke(t57351, NM(531), SITE(35841), t57352, uint32_t(1)); }); });
Value P14_28906 = ({ const Value t57354[] = {K_28835, Value(0.0), Value(0.0), Value((num(f3_28847) / num(add(Value(z_28904), dz_28848))))}; call(G.pen6_2792, undefined, t57354, uint32_t(4)); });
(void)({ const Value t57355 = P14_28906; ({ const Value t57356[] = {Value((-3.0)), Value(0.0), Value((big3_28905 ? 7.0 : 4.2)), Value((big3_28905 ? 3.2 : 1.7)), ({ const Value t57358 = ({ const Value t57357[] = {K_28835}; call(G.near6_2075, undefined, t57357, uint32_t(1)); }); ({ const Value t57359[] = {(big3_28905 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t57361 = G.BAND_2788; element(t57361, double(i32((num(({ const Value t57360[] = {Value(7.0), Value(e_28898)}; call(G.hash_29, undefined, t57360, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t57358, undefined, t57359, uint32_t(1)); }); })}; invoke(t57355, NM(212), SITE(35842), t57356, uint32_t(5)); }); });
if (less(({ const Value t57362[] = {K_28835}; call(G.eve3_2801, undefined, t57362, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57363[] = {K_28835, ({ const Value t57364 = P14_28906; ({ const Value t57365[] = {Value(((v_28900 > 0.0) ? (big3_28905 ? 4.0 : 1.2) : (-3.0)))}; invoke(t57364, NM(90), SITE(35843), t57365, uint32_t(1)); }); }), ({ const Value t57366 = P14_28906; ({ const Value t57367[] = {Value(1.0)}; invoke(t57366, NM(207), SITE(35844), t57367, uint32_t(1)); }); }), Value((2.6 * num(get(P14_28906, NM(200), SITE(35845))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t57368[] = {K_28835}; call(G.eve3_2801, undefined, t57368, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57363, uint32_t(6)); });
}
(void)({ const Value t57369 = c2_28840; invoke(t57369, NM(61), SITE(35846), nullptr, uint32_t(0)); });
}
} }
(void)f3403(zn_28865, f3406(1.0, H6_28839, a0_28862, b0_28863), zn_28865, wall4_28867, con_28853, c2_28840, l_28868, PX_28845, PY_28846, world_28844);
(void)({ const Value t57370 = c2_28840; invoke(t57370, NM(141), SITE(35847), nullptr, uint32_t(0)); });
(void)({ const Value t57371 = l_28868; ({ const Value t57372[] = {Value(function(w3409, "", 2, {c2_28840, PX_28845, zn_28865, Value(Zn_28837), Value(H6_28839), a0_28862, b0_28863, PY_28846, world_28844}, 2))}; invoke(t57371, NM(12), SITE(35848), t57372, uint32_t(1)); }); });
(void)({ const Value t57374 = ({ const Value t57373[] = {G.BLACK20_2784, Value(0.28)}; call(css11_28842, undefined, t57373, uint32_t(2)); }); set(c2_28840, NM(140), t57374, SITE(35849)); t57374; });
(void)({ const double t57375 = 1.0; set(c2_28840, NM(144), Value(t57375), SITE(35850)); t57375; });
(void)({ const Value t57376 = c2_28840; invoke(t57376, NM(145), SITE(35851), nullptr, uint32_t(0)); });
(void)({ Value t57377 = f3406(1.1, H6_28839, a0_28862, b0_28863); f3403(zn_28865, t57377, zn_28865, f3406(1.0, H6_28839, a0_28862, b0_28863), dk_28854, c2_28840, l_28868, PX_28845, PY_28846, world_28844); });
(void)({ const Value t57378 = c2_28840; invoke(t57378, NM(141), SITE(35852), nullptr, uint32_t(0)); });
{ double X_28909 = v0_28869;
for (; (X_28909 < v1_28870); (void)(X_28909 = (X_28909 + 8.5))) {
{
(void)({ const Value t57380 = c2_28840; ({ const Value t57381[] = {({ const Value t57382[] = {Value(X_28909), Value(f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57382, uint32_t(2)); }), ({ double t57383 = X_28909; double t57384 = f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863); f3400(Value(t57383), Value(t57384), Value((f3398(Value(X_28909), H6_28839, a0_28862, b0_28863) + 1.0)), PY_28846, world_28844); })}; invoke(t57380, NM(148), SITE(35853), t57381, uint32_t(2)); }); });
(void)({ const Value t57385 = c2_28840; ({ const Value t57386[] = {({ const Value t57387[] = {Value(X_28909), Value(f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57387, uint32_t(2)); }), ({ double t57388 = X_28909; double t57389 = f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863); f3400(Value(t57388), Value(t57389), Value(f3401(Value(X_28909), H6_28839, a0_28862, b0_28863)), PY_28846, world_28844); })}; invoke(t57385, NM(147), SITE(35854), t57386, uint32_t(2)); }); });
}
} }
(void)({ const Value t57391 = ({ const Value t57390[] = {G.BLACK20_2784, Value(0.12)}; call(css11_28842, undefined, t57390, uint32_t(2)); }); set(c2_28840, NM(140), t57391, SITE(35855)); t57391; });
(void)({ const Value t57392 = c2_28840; invoke(t57392, NM(145), SITE(35856), nullptr, uint32_t(0)); });
if (less(({ const Value t57393[] = {K_28835}; call(G.eve3_2801, undefined, t57393, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_28910 = (std::ceil((v0_28869 / 34.0)) * 34.0);
for (; (X_28910 < v1_28870); (void)(X_28910 = (X_28910 + 34.0))) {
{
double z_28911 = f3399(Value(X_28910), Zn_28837, H6_28839, a0_28862, b0_28863); Value x_28912 = ({ const Value t57395[] = {Value(X_28910), Value(z_28911)}; call(PX_28845, undefined, t57395, uint32_t(2)); }); Value y_28913 = ({ double t57396 = X_28910; f3400(Value(t57396), Value(z_28911), Value((f3398(Value(X_28910), H6_28839, a0_28862, b0_28863) + 8.0)), PY_28846, world_28844); });
(void)({ const Value t57397 = c2_28840; invoke(t57397, NM(141), SITE(35857), nullptr, uint32_t(0)); });
(void)({ const Value t57398 = c2_28840; ({ const Value t57399[] = {x_28912, ({ double t57400 = X_28910; f3400(Value(t57400), Value(z_28911), Value((f3398(Value(X_28910), H6_28839, a0_28862, b0_28863) + 1.0)), PY_28846, world_28844); })}; invoke(t57398, NM(148), SITE(35858), t57399, uint32_t(2)); }); });
(void)({ const Value t57401 = c2_28840; ({ const Value t57402[] = {x_28912, y_28913}; invoke(t57401, NM(147), SITE(35859), t57402, uint32_t(2)); }); });
(void)({ const Value t57403 = c2_28840; ({ const Value t57404[] = {add(x_28912, Value((1.6 * m3_28852))), Value((num(y_28913) - (0.3 * m3_28852)))}; invoke(t57403, NM(147), SITE(35860), t57404, uint32_t(2)); }); });
(void)({ const Value t57405 = dk_28854; set(c2_28840, NM(140), t57405, SITE(35861)); t57405; });
(void)({ const double t57406 = 1.4; set(c2_28840, NM(144), Value(t57406), SITE(35862)); t57406; });
(void)({ const Value t57407 = c2_28840; invoke(t57407, NM(145), SITE(35863), nullptr, uint32_t(0)); });
(void)({ const Value t57408[] = {K_28835, add(x_28912, Value((1.6 * m3_28852))), y_28913, Value((3.4 * m3_28852)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t57409[] = {K_28835}; call(G.eve3_2801, undefined, t57409, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57408, uint32_t(6)); });
}
} }
}
{ double X_28914 = ((std::ceil((v0_28869 / 238.0)) * 238.0) - 178.0);
for (; (X_28914 < v1_28870); (void)(X_28914 = (X_28914 + 238.0))) {
{
if ((((X_28914 < v0_28869) || (f3398(Value((X_28914 - 4.0)), H6_28839, a0_28862, b0_28863) < (H6_28839 - 0.1))) || (f3398(Value((X_28914 + 8.0)), H6_28839, a0_28862, b0_28863) < (H6_28839 - 0.1)))) {
continue;
}
Value P14_28915 = ({ const Value t57411[] = {K_28835, ({ const Value t57412[] = {Value(X_28914), Value(Zn_28837)}; call(PX_28845, undefined, t57412, uint32_t(2)); }), f3400(Value(X_28914), Value(Zn_28837), Value(H6_28839), PY_28846, world_28844), Value(m3_28852)}; call(G.pen6_2792, undefined, t57411, uint32_t(4)); });
(void)({ const Value t57413 = P14_28915; ({ const Value t57414[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_28854, Value(1.8)}; invoke(t57413, NM(213), SITE(35864), t57414, uint32_t(3)); }); });
(void)f3410(K_28835, P14_28915, (-1.6), 3.4, 6.8, 3.0, X_28914, undefined);
}
} }
}
}
return undefined;
}
// poles 92363
Value f3421(Value K_29024) { Globals& G = *now_; 
const Value t57750 = K_29024; needObject(t57750); Value PX_29025 = get(t57750, NM(268), SITE(36020)); Value PY_29026 = get(t57750, NM(269), SITE(36021)); Value f3_29027 = get(t57750, NM(166), SITE(36022)); Value dz_29028 = get(t57750, NM(257), SITE(36023)); Value world_29029 = get(t57750, NM(101), SITE(36024)); Value c2_29030 = get(t57750, NM(110), SITE(36025)); Value z_29031 = add(get(K_29024, NM(1451), SITE(36026)), Value(3.2)); double m3_29032 = (num(f3_29027) / num(add(z_29031, dz_29028))); double G15_29033 = 31.0; double a2_29034 = std::floor(((num(get(K_29024, NM(99), SITE(36027))) - 40.0) / G15_29033)); double b_29035 = std::ceil((num(add(get(K_29024, NM(100), SITE(36028)), Value(40.0))) / G15_29033)); Value f__29036 = ({ const Value t57751[] = {K_29024}; call(G.near6_2075, undefined, t57751, uint32_t(1)); }); Value wire3_29037 = ({ const Value t57752 = K_29024; ({ const Value t57753[] = {get(K_29024, NM(204), SITE(36029)), Value(0.62)}; invoke(t57752, NM(198), SITE(36030), t57753, uint32_t(2)); }); });
{ Box* i_29041 = box(Value(a2_29034));
for (bool t57754 = false;; t57754 = true) { if (t57754) { i_29041 = box(i_29041->v); (i_29041->v = Value((num(i_29041->v) + 1.0)));
 } if (!less(i_29041->v, Value(b_29035), 2)) break;
{
double X_29042 = ((num(i_29041->v) * G15_29033) + 4.0);
if (!truthy(f3422(X_29042, K_29024))) {
continue;
}
Value P14_29043 = ({ const Value t57755[] = {K_29024, ({ const Value t57756[] = {Value(X_29042), z_29031}; call(PX_29025, undefined, t57756, uint32_t(2)); }), ({ const Value t57757[] = {({ const Value t57758 = world_29029; ({ const Value t57759[] = {Value(X_29042)}; invoke(t57758, NM(344), SITE(36031), t57759, uint32_t(1)); }); }), z_29031}; call(PY_29026, undefined, t57757, uint32_t(2)); }), Value(m3_29032)}; call(G.pen6_2792, undefined, t57755, uint32_t(4)); }); Value q2_29045 = ({ const Value t57760[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__29036, undefined, t57760, uint32_t(1)); }); double H6_29046 = 10.4;
if (truthy(f3422((X_29042 + G15_29033), K_29024))) {
{
Value l_29048 = Value(array()); double dy_29049 = ({ Value t57765 = ({ const Value t57761 = world_29029; ({ const Value t57762[] = {Value((X_29042 + G15_29033))}; invoke(t57761, NM(344), SITE(36032), t57762, uint32_t(1)); }); }); (num(t57765) - num(({ const Value t57763 = world_29029; ({ const Value t57764[] = {Value(X_29042)}; invoke(t57763, NM(344), SITE(36033), t57764, uint32_t(1)); }); }))); });
for (Walk t57766(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t57766.next();) { const Value t57767 = listOf(t57766.now()); Value h4_29050 = element(t57767, 0.0); Value sag_29051 = element(t57767, 1.0);
{
Value w_29052 = Value(array());
{ double e_29053 = 0.0;
for (; (e_29053 <= 6.0); (e_29053 = (e_29053 + 1.0))) {
{
double u_29054 = (e_29053 / 6.0);
(void)({ const Value t57769 = w_29052; ({ const Value t57770[] = {listed({Value((u_29054 * G15_29033)), Value(({ Value t57771 = add(h4_29050, Value((dy_29049 * u_29054))); (num(t57771) - (((num(sag_29051) * 4.0) * u_29054) * (1.0 - u_29054))); }))})}; invoke(t57769, NM(5), SITE(36034), t57770, uint32_t(1)); }); });
}
} }
(void)({ const Value t57772 = l_29048; ({ const Value t57773[] = {w_29052}; invoke(t57772, NM(5), SITE(36035), t57773, uint32_t(1)); }); });
}
}
(void)({ const Value t57774 = P14_29043; ({ const Value t57775[] = {l_29048, wire3_29037, Value(0.9)}; invoke(t57774, NM(213), SITE(36036), t57775, uint32_t(3)); }); });
if (less(f3423(1.0, world_29029, i_29041), Value(0.7), 0)) {
(void)({ const Value t57776 = P14_29043; ({ const Value t57777[] = {listed({listed({listed({Value((G15_29033 * 0.3)), Value((6.6 + (dy_29049 * 0.3)))}), listed({Value((G15_29033 * 0.34)), Value(5.2)}), listed({Value((G15_29033 * 0.42)), Value(4.4)})})}), wire3_29037, Value(0.7)}; invoke(t57776, NM(213), SITE(36037), t57777, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57778 = P14_29043; ({ const Value t57779[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_29046)}), listed({Value(0.11), Value(H6_29046)}), listed({Value(0.17), Value(0.0)})}), q2_29045}; invoke(t57778, NM(211), SITE(36038), t57779, uint32_t(2)); }); });
(void)({ const Value t57780 = P14_29043; ({ const Value t57781[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t57782[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__29036, undefined, t57782, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_29032)))}; invoke(t57780, NM(213), SITE(36039), t57781, uint32_t(3)); }); });
if (less(f3423(2.0, world_29029, i_29041), Value(0.55), 0)) {
{
(void)({ const Value t57783 = P14_29043; ({ const Value t57784[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t57785[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__29036, undefined, t57785, uint32_t(1)); })}; invoke(t57783, NM(212), SITE(36040), t57784, uint32_t(5)); }); });
(void)({ const Value t57786 = P14_29043; ({ const Value t57787[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t57788[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__29036, undefined, t57788, uint32_t(1)); })}; invoke(t57786, NM(212), SITE(36041), t57787, uint32_t(5)); }); });
}
}
(void)({ const Value t57789 = P14_29043; ({ const Value t57790[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t57791[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__29036, undefined, t57791, uint32_t(1)); }), Value(false)}; invoke(t57789, NM(212), SITE(36042), t57790, uint32_t(6)); }); });
if (less(f3423(3.0, world_29029, i_29041), Value(0.4), 0)) {
(void)({ const Value t57792[] = {K_29024, P14_29043, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t57793[] = {listed({TX(2246), TX(2247), TX(2248), TX(2249), TX(2250), TX(2251)}), f3423(4.0, world_29029, i_29041)}; call(G.pickOf2_2856, undefined, t57793, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(536), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2807, undefined, t57792, uint32_t(9)); });
}
if (less(f3423(5.0, world_29029, i_29041), Value(0.6), 0)) {
{
(void)({ const Value t57794 = P14_29043; ({ const Value t57795[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_29045, Value(1.4)}; invoke(t57794, NM(213), SITE(36043), t57795, uint32_t(3)); }); });
if (less(({ const Value t57796[] = {K_29024}; call(G.eve3_2801, undefined, t57796, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t57797[] = {K_29024, ({ const Value t57798 = P14_29043; ({ const Value t57799[] = {Value(1.2)}; invoke(t57798, NM(90), SITE(36044), t57799, uint32_t(1)); }); }), ({ const Value t57800 = P14_29043; ({ const Value t57801[] = {Value(5.6)}; invoke(t57800, NM(207), SITE(36045), t57801, uint32_t(1)); }); }), Value((3.0 * m3_29032)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t57802[] = {K_29024}; call(G.eve3_2801, undefined, t57802, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57797, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// kombinat 93434
Value f3507(Value K_29716, Value i_29717, Value T4_29718) { Globals& G = *now_; 
Value P14_29719 = ({ const Value t59742[] = {K_29716, T4_29718}; call(G.at6_2906, undefined, t59742, uint32_t(2)); }); Value q2_29720 = get(T4_29718, NM(206), SITE(37001)); const Value t59743 = K_29716; needObject(t59743); Value L2_29721 = get(t59743, NM(154), SITE(37002)); double n3_29722 = 9.0; Value st4_29723 = ({ const Value t59744 = T4_29718; ({ const Value t59745[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t59744, NM(206), SITE(37003), t59745, uint32_t(1)); }); });
(void)({ const Value t59746[] = {K_29716, P14_29719, Value(190.0), T4_29718}; call(G.quay3_2919, undefined, t59746, uint32_t(4)); });
{ double e_29726 = 0.0;
for (; (e_29726 < 7.0); (e_29726 = (e_29726 + 1.0))) {
{
double a2_29727 = ({ double t59750 = ((-150.0) + (e_29726 * 22.0)); (t59750 + (6.0 * num(({ const Value t59748 = T4_29718; ({ const Value t59749[] = {Value(e_29726)}; invoke(t59748, NM(108), SITE(37004), t59749, uint32_t(1)); }); })))); });
(void)({ const Value t59751 = P14_29719; ({ const Value t59752[] = {Value(a2_29727), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t59753 = T4_29718; ({ const Value t59754[] = {Value((20.0 + e_29726))}; invoke(t59753, NM(108), SITE(37005), t59754, uint32_t(1)); }); }))))), ({ const Value t59755[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_29720, undefined, t59755, uint32_t(1)); })}; invoke(t59751, NM(212), SITE(37006), t59752, uint32_t(5)); }); });
}
} }
{ double e_29728 = 0.0;
for (; (e_29728 < 6.0); (e_29728 = (e_29728 + 1.0))) {
{
double a2_29729 = (14.0 + (e_29728 * 21.0)); double h4_29730 = (34.0 + (40.0 * num(({ const Value t59757 = T4_29718; ({ const Value t59758[] = {Value((40.0 + e_29728))}; invoke(t59757, NM(108), SITE(37007), t59758, uint32_t(1)); }); }))));
(void)({ const Value t59759 = P14_29719; ({ const Value t59760[] = {Value(a2_29729), Value(0.0), Value(5.0), Value(h4_29730), st4_29723}; invoke(t59759, NM(212), SITE(37008), t59760, uint32_t(5)); }); });
(void)({ const Value t59761 = P14_29719; ({ const Value t59762[] = {({ const Value t59763 = global(NM(136), SITE(37009)); ({ const Value t59764[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3508, "", 2, {Value(a2_29729), Value(h4_29730)}, 2))}; invoke(t59763, NM(80), SITE(37010), t59764, uint32_t(2)); }); }), st4_29723, Value(1.0)}; invoke(t59761, NM(213), SITE(37011), t59762, uint32_t(3)); }); });
}
} }
Value l_29724 = Value(array());
{ double e_29733 = 0.0;
for (; (e_29733 < 14.0); (e_29733 = (e_29733 + 1.0))) {
(void)({ const Value t59766 = l_29724; ({ const Value t59767[] = {listed({listed({Value((10.0 + (e_29733 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_29733 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_29733 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t59768 = T4_29718; ({ const Value t59769[] = {Value((60.0 + e_29733))}; invoke(t59768, NM(108), SITE(37012), t59769, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_29733 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t59770 = T4_29718; ({ const Value t59771[] = {Value((60.0 + e_29733))}; invoke(t59770, NM(108), SITE(37013), t59771, uint32_t(1)); }); })))))})})}; invoke(t59766, NM(5), SITE(37014), t59767, uint32_t(2)); }); });
} }
(void)({ const Value t59772 = P14_29719; ({ const Value t59773[] = {l_29724, st4_29723, Value(1.1)}; invoke(t59772, NM(213), SITE(37015), t59773, uint32_t(3)); }); });
for (Walk t59774(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t59774.next();) { const Value t59775 = listOf(t59774.now()); Value a2_29734 = element(t59775, 0.0); Value h4_29735 = element(t59775, 1.0); Value red_29736 = element(t59775, 2.0);
{
(void)({ const Value t59776 = P14_29719; ({ const Value t59777[] = {listed({listed({Value((num(a2_29734) - 3.4)), Value(0.0)}), listed({Value((num(a2_29734) - 2.0)), h4_29735}), listed({add(a2_29734, Value(2.0)), h4_29735}), listed({add(a2_29734, Value(3.4)), Value(0.0)})}), ({ const Value t59778[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_29720, undefined, t59778, uint32_t(1)); })}; invoke(t59776, NM(211), SITE(37016), t59777, uint32_t(2)); }); });
if (truthy(red_29736)) {
{ double e_29737 = 0.0;
for (; (e_29737 < 4.0); (e_29737 = (e_29737 + 1.0))) {
(void)({ const Value t59780 = P14_29719; ({ const Value t59781[] = {Value(({ double t59782 = (num(a2_29734) - 2.8); (t59782 + (0.16 * e_29737)); })), Value((num(h4_29735) * (0.32 + (e_29737 * 0.19)))), Value((5.4 - (0.3 * e_29737))), Value((num(h4_29735) * 0.09)), ({ const Value t59783[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29720, undefined, t59783, uint32_t(1)); }), Value(false)}; invoke(t59780, NM(212), SITE(37017), t59781, uint32_t(6)); }); });
} }
}
(void)({ const Value t59784[] = {K_29716, P14_29719, a2_29734, h4_29735, Value(5.0), Value(60.0), Value(0.8), a2_29734}; call(G.steam_2850, undefined, t59784, uint32_t(8)); });
if ((less(({ const Value t59785[] = {K_29716}; call(G.eve3_2801, undefined, t59785, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_29716, NM(105), SITE(37018))) * 2.2)), a2_29734))) > 0.0))) {
(void)({ const Value t59786 = T4_29718; ({ const Value t59787[] = {({ const Value t59788 = P14_29719; ({ const Value t59789[] = {a2_29734}; invoke(t59788, NM(90), SITE(37019), t59789, uint32_t(1)); }); }), ({ const Value t59790 = P14_29719; ({ const Value t59791[] = {h4_29735}; invoke(t59790, NM(207), SITE(37020), t59791, uint32_t(1)); }); }), Value(2.0), G.RED13_2785}; invoke(t59786, NM(190), SITE(37021), t59787, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t59792[] = {K_29716}; call(G.eve3_2801, undefined, t59792, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_29738 = Value(array());
{ double e_29739 = 0.0;
for (; (e_29739 < 90.0); (e_29739 = (e_29739 + 1.0))) {
(void)({ const Value t59794 = pts3_29738; ({ const Value t59795[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t59796 = T4_29718; ({ const Value t59797[] = {Value((100.0 + e_29739))}; invoke(t59796, NM(108), SITE(37022), t59797, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t59798 = T4_29718; ({ const Value t59799[] = {Value((200.0 + e_29739))}; invoke(t59798, NM(108), SITE(37023), t59799, uint32_t(1)); }); })), 2.4))))})}; invoke(t59794, NM(5), SITE(37024), t59795, uint32_t(1)); }); });
} }
(void)({ const Value t59800[] = {K_29716, P14_29719, pts3_29738, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t59801[] = {K_29716}; call(G.eve3_2801, undefined, t59801, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2128, undefined, t59800, uint32_t(6)); });
}
}
double fl_29725 = (6.0 + (2.0 * num(({ const Value t59802[] = {Value(3.0), Value(9.0), Value((num(get(K_29716, NM(105), SITE(37025))) * 3.0))}; call(G.noise_30, undefined, t59802, uint32_t(3)); }))));
(void)({ const Value t59803 = P14_29719; ({ const Value t59804[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_29725 * 0.6))), Value((-60.0)), Value((58.0 + fl_29725))}), listed({Value((-57.6)), Value((58.0 + (fl_29725 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t59805 = K_29716; ({ const Value t59806[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t59805, NM(198), SITE(37026), t59806, uint32_t(2)); }); })}; invoke(t59803, NM(461), SITE(37027), t59804, uint32_t(2)); }); });
(void)({ const Value t59807 = P14_29719; ({ const Value t59808[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_29723, Value(1.4)}; invoke(t59807, NM(213), SITE(37028), t59808, uint32_t(3)); }); });
if (less(({ const Value t59809[] = {K_29716}; call(G.eve3_2801, undefined, t59809, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t59810[] = {K_29716, ({ const Value t59811 = P14_29719; ({ const Value t59812[] = {Value((-60.0))}; invoke(t59811, NM(90), SITE(37029), t59812, uint32_t(1)); }); }), ({ const Value t59813 = P14_29719; ({ const Value t59814[] = {Value(62.0)}; invoke(t59813, NM(207), SITE(37030), t59814, uint32_t(1)); }); }), Value((30.0 * num(get(P14_29719, NM(200), SITE(37031))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t59815[] = {K_29716}; call(G.eve3_2801, undefined, t59815, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t59810, uint32_t(6)); });
}
return undefined;
}
Value w3507(const Call& c) { (void)c;  return Value(f3507(c[0], c[1], c[2])); }
// function 93558
Value w3525(const Call& c) { (void)c;   const double y_29807 = num(c.fn->held_()[0]); const double a2_29797 = num(c.fn->held_()[1]); const Value L__29805 = c.fn->held_()[2]; const Value w_29801 = c.fn->held_()[3]; const Value K_29795 = c.fn->held_()[4]; const Value e_29806 = c.fn->held_()[5]; const Value s2_29799 = c.fn->held_()[6]; const double d_29808 = num(c.fn->held_()[7]);  Value i_29818 = c[0]; 
return listed({listed({Value(f3524((0.2 + (num(i_29818) * 0.17)), a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523((0.2 + (num(i_29818) * 0.17)), K_29795, e_29806, s2_29799, d_29808, L__29805)) + 0.28))}), listed({Value(f3524((0.24 + (num(i_29818) * 0.17)), a2_29797, L__29805, w_29801)), Value((y_29807 + f3523((0.2 + (num(i_29818) * 0.17)), K_29795, e_29806, s2_29799, d_29808, L__29805)))}), listed({Value(f3524((0.2 + (num(i_29818) * 0.17)), a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523((0.2 + (num(i_29818) * 0.17)), K_29795, e_29806, s2_29799, d_29808, L__29805)) - 0.28))})});
}
// arc 97094
Value w3562(const Call& c) { (void)c; Value self = c.self;  Box* NEW_30053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1];  Value x_30105 = c[0]; Value y_30106 = c[1]; Value r_30107 = c[2]; Value a2_30108 = c[3]; Value b_30109 = c[4]; Value q2_30110 = c[5]; 
(void)({ const Value t60690 = get(get(NEW_30053->v, NM(142), SITE(37503)), NM(81), SITE(37504)); ({ const Value t60691[] = {self, x_30105, y_30106, r_30107, r_30107, Value(0.0), a2_30108, b_30109, q2_30110}; invoke(t60690, NM(280), SITE(37505), t60691, uint32_t(9)); }); });
(void)({ const Value t60692 = get(own8_30044, NM(158), SITE(37506)); ({ const Value t60693[] = {self, x_30105, y_30106, r_30107, a2_30108, b_30109, q2_30110}; invoke(t60692, NM(280), SITE(37507), t60693, uint32_t(7)); }); });
return undefined;
}
// poly2 98712
Value f3688(Value p_31033, Value col_31034, Value L2_31005) { 
return ({ const Value t61936 = L2_31005; ({ const Value t61937[] = {listed({Value(2.0), p_31033, Value(0.0), col_31034})}; invoke(t61936, NM(5), SITE(38121), t61937, uint32_t(1)); }); });
}
// sheet2 98816
Value f3695(Value c2_31075, double w_31076, Value tone3_31077) { Globals& G = *now_; 
{ double n3_31078 = 0.0;
for (; ({ double t61951 = n3_31078; (t61951 < G.FANS_3114); }); (n3_31078 = (n3_31078 + 1.0))) {
{ double f3_31079 = 0.0;
for (; ({ double t61953 = f3_31079; (t61953 < G.FRAMES_3115); }); (f3_31079 = (f3_31079 + 1.0))) {
{
(void)({ const Value t61954 = c2_31075; invoke(t61954, NM(54), SITE(38125), nullptr, uint32_t(0)); });
(void)({ const Value t61955 = c2_31075; ({ const Value t61956[] = {Value((w_31076 / num(element(G.CELL12_3116, 0.0)))), Value(0.0), Value(0.0), Value(((-w_31076) / num(element(G.CELL12_3116, 0.0)))), Value(((n3_31078 + 0.5) * w_31076)), Value(((((f3_31079 + 1.0) * 2.0) * w_31076) - (w_31076 * 0.02)))}; invoke(t61955, NM(1020), SITE(38126), t61956, uint32_t(6)); }); });
(void)({ const Value t61957 = c2_31075; invoke(t61957, NM(141), SITE(38127), nullptr, uint32_t(0)); });
(void)({ const Value t61958 = c2_31075; ({ const Value t61959[] = {Value((((-num(element(G.CELL12_3116, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL12_3116, 0.0)) - 0.024)), Value((num(element(G.CELL12_3116, 1.0)) - 0.012))}; invoke(t61958, NM(235), SITE(38128), t61959, uint32_t(4)); }); });
(void)({ const Value t61960 = c2_31075; invoke(t61960, NM(262), SITE(38129), nullptr, uint32_t(0)); });
(void)({ double t61961 = n3_31078; f3682(c2_31075, t61961, f3_31079, tone3_31077); });
(void)({ const Value t61962 = c2_31075; invoke(t61962, NM(61), SITE(38130), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// flat9 99917
Value f3735(Value p_31293, Value f3_31294, double S03_31234, Value S110_31235, double step4_31239, Value P14_31232, Value at14_31233, Value V3_31238) { Globals& G = *now_; 
Value a2_31295 = Value(1000000000000.0); Value b_31296 = Value((-1000000000000.0));
for (Walk t62396(p_31293); t62396.next();) { Value q2_31300 = t62396.now();
{
(void)(a2_31295 = ({ const Value t62397[] = {a2_31295, element(q2_31300, 0.0)}; call(G.min10_3142, undefined, t62397, uint32_t(2)); }));
(void)(b_31296 = ({ const Value t62398[] = {b_31296, element(q2_31300, 0.0)}; call(G.max10_3143, undefined, t62398, uint32_t(2)); }));
}
}
(void)(a2_31295 = ({ const Value t62399[] = {a2_31295, Value(S03_31234)}; call(G.max10_3143, undefined, t62399, uint32_t(2)); }));
(void)(b_31296 = ({ const Value t62400[] = {b_31296, S110_31235}; call(G.min10_3142, undefined, t62400, uint32_t(2)); }));
if ((({ Value t62401 = b_31296; (num(t62401) - num(a2_31295)); }) < 0.02)) {
return undefined;
}
Value S37_31297 = listed({a2_31295, b_31296});
for (Walk t62402(p_31293); t62402.next();) { Value q2_31301 = t62402.now();
if ((({ Value t62403 = element(q2_31301, 0.0); less(t62403, a2_31295, 1); }) && ({ Value t62404 = element(q2_31301, 0.0); less(t62404, b_31296, 0); }))) {
(void)({ const Value t62405 = S37_31297; ({ const Value t62406[] = {element(q2_31301, 0.0)}; invoke(t62405, NM(5), SITE(38347), t62406, uint32_t(1)); }); });
}
}
{ double s2_31302 = (num(({ const Value t62408[] = {Value((num(a2_31295) / step4_31239))}; call(G.ceil_3145, undefined, t62408, uint32_t(1)); })) * step4_31239);
for (; ({ double t62409 = s2_31302; less(Value(t62409), b_31296, 0); }); (void)(s2_31302 = (s2_31302 + step4_31239))) {
if (({ double t62410 = s2_31302; less(Value(t62410), a2_31295, 1); })) {
(void)({ const Value t62411 = S37_31297; ({ const Value t62412[] = {Value(s2_31302)}; invoke(t62411, NM(5), SITE(38348), t62412, uint32_t(1)); }); });
}
} }
(void)({ const Value t62413 = S37_31297; ({ const Value t62414[] = {Value(function(w3736, "", 2, {}, 2))}; invoke(t62413, NM(21), SITE(38349), t62414, uint32_t(1)); }); });
Value c2_31299 = f3726(f3_31294, undefined);
{ double i_31314 = 1.0;
for (; ({ double t62416 = i_31314; less(Value(t62416), lengthOf(S37_31297, SITE(38350)), 0); }); (i_31314 = (i_31314 + 1.0))) {
{
Value s2_31315 = element(S37_31297, (i_31314 - 1.0)); Value e_31316 = element(S37_31297, i_31314);
if (((num(e_31316) - num(s2_31315)) < 0.001)) {
continue;
}
Value g_31317 = ({ const Value t62417[] = {Value(0.0005), Value(((num(e_31316) - num(s2_31315)) / 4.0))}; call(G.min10_3142, undefined, t62417, uint32_t(2)); }); Value q2_31318 = f3737(add(s2_31315, g_31317), p_31293); Value r_31319 = f3737(Value((num(e_31316) - num(g_31317))), p_31293);
if ((!truthy(q2_31318) || !truthy(r_31319))) {
continue;
}
Value l0_31320 = f3724(s2_31315, element(q2_31318, 0.0), P14_31232, S03_31234, step4_31239, at14_31233); Value l1_31321 = f3724(s2_31315, element(q2_31318, 1.0), P14_31232, S03_31234, step4_31239, at14_31233); Value r0_31322 = f3724(e_31316, element(r_31319, 0.0), P14_31232, S03_31234, step4_31239, at14_31233); Value r12_31323 = f3724(e_31316, element(r_31319, 1.0), P14_31232, S03_31234, step4_31239, at14_31233);
for (Walk t62418(listed({l1_31321, l0_31320, r0_31322, l1_31321, r0_31322, r12_31323})); t62418.next();) { Value v_31324 = t62418.now();
(void)f3725(v_31324, 0.0, 0.0, 0.0, c2_31299, V3_31238);
}
}
} }
return undefined;
}
// r 100261
Value f3761(double n4_31569, Value w_31560, Value i_31561) { Globals& G = *now_; 
return ({ const Value t62863[] = {get(w_31560, NM(86), SITE(38523)), Value(1471.0), ({ const Value t62864 = get(i_31561, NM(86), SITE(38524)); truthy(t62864) ? t62864 : Value(double(i32(num(get(i_31561, NM(64), SITE(38525)))) | i32(0.0))); }), Value(n4_31569)}; call(G.hash_29, undefined, t62863, uint32_t(4)); });
}
// hull32 102266
Value w3812(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_31775 = c.fn->held_()[2]; Box* col_31786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_31765 = c.fn->held_()[4]; Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_31757 = c.fn->held_()[7]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_31848 = 12.0; Value z_31849 = add(B12_31787->v, Value((num(D9_31788->v) / 2.0))); Value xs_31851 = ({ const Value t63734 = global(NM(136), SITE(39497)); ({ const Value t63735[] = {made(SHAPE(10), {Value((N8_31848 + 1.0))}), Value(function(w3814, "", 2, {s2_31775, Value(N8_31848)}, 2))}; invoke(t63734, NM(80), SITE(39498), t63735, uint32_t(2)); }); });
{ double i_31857 = 0.0;
for (; (i_31857 < N8_31848); (i_31857 = (i_31857 + 1.0))) {
{
Value a2_31858 = element(xs_31851, i_31857); Value b_31859 = element(xs_31851, (i_31857 + 1.0)); double ha_31860 = f3813(a2_31858, s2_31775, D9_31788); double hb_31861 = f3813(b_31859, s2_31775, D9_31788); double g_31862 = Jhypot((num(b_31859) - num(a2_31858)), (hb_31861 - ha_31860)); double nx_31863 = ((ha_31860 - hb_31861) / g_31862); double nz_31864 = ((num(b_31859) - num(a2_31858)) / g_31862);
for (Walk t63737(({ const Value t63738[] = {get(s2_31775, NM(584), SITE(39499))}; call(G.pieces2_3230, undefined, t63738, uint32_t(1)); })); t63737.next();) { Value p2_31867 = t63737.now();
{
Value q2_31868 = ({ const Value t63739[] = {p2_31867, listed({a2_31858, Value(0.0)}), listed({a2_31858, Value(1.0)}), Value((-1.0))}; call(G.half_3228, undefined, t63739, uint32_t(4)); });
(void)(q2_31868 = ({ const Value t63741 = q2_31868; !truthy(t63741) ? t63741 : ({ const Value t63740[] = {q2_31868, listed({b_31859, Value(0.0)}), listed({b_31859, Value(1.0)}), Value(1.0)}; call(G.half_3228, undefined, t63740, uint32_t(4)); }); }));
if (!truthy(q2_31868)) {
continue;
}

(void)({ Value t63744 = ({ const Value t63742 = q2_31868; ({ const Value t63743[] = {Value(function(w3816, "", 1, {z_31849, Value(ha_31860), Value(hb_31861), a2_31858, b_31859}, 2))}; invoke(t63742, NM(41), SITE(39500), t63743, uint32_t(1)); }); }); double t63745 = G.SKIN7_3234; f3834(t63744, t63745, col_31786->v, f3831(Value(nx_31863), 0.0, (-nz_31864), ex_31782, eb_31783), U2_31765, undefined, V3_31757, at14_31781); });
(void)({ Value t63748 = ({ const Value t63746 = q2_31868; ({ const Value t63747[] = {Value(function(w3817, "", 1, {z_31849, Value(ha_31860), Value(hb_31861), a2_31858, b_31859}, 2))}; invoke(t63746, NM(41), SITE(39501), t63747, uint32_t(1)); }); }); double t63749 = G.SKIN7_3234; f3834(t63748, t63749, col_31786->v, f3831(Value(nx_31863), 0.0, nz_31864, ex_31782, eb_31783), U2_31765, undefined, V3_31757, at14_31781); });
}
}
Value ya_31865 = element(({ const Value t63751 = ({ const Value t63750[] = {get(s2_31775, NM(584), SITE(39502)), add(a2_31858, Value(0.01))}; call(G.span22_3214, undefined, t63750, uint32_t(2)); }); truthy(t63751) ? t63751 : listed({Value(0.0), get(s2_31775, NM(612), SITE(39503))}); }), 1.0); Value yb_31866 = element(({ const Value t63753 = ({ const Value t63752[] = {get(s2_31775, NM(584), SITE(39504)), Value((num(b_31859) - 0.01))}; call(G.span22_3214, undefined, t63752, uint32_t(2)); }); truthy(t63753) ? t63753 : listed({Value(0.0), get(s2_31775, NM(612), SITE(39505))}); }), 1.0);
(void)({ Value t63755 = listed({listed({a2_31858, ya_31865, Value((num(z_31849) - ha_31860))}), listed({b_31859, yb_31866, Value((num(z_31849) - hb_31861))}), listed({b_31859, yb_31866, add(z_31849, Value(hb_31861))}), listed({a2_31858, ya_31865, add(z_31849, Value(ha_31860))})}); double t63756 = G.PLAIN4_3237; Value t63757 = ({ const Value t63754[] = {col_31786->v, Value(0.8)}; call(G.dark3_3240, undefined, t63754, uint32_t(2)); }); f3834(t63755, t63756, t63757, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_31757, at14_31781); });
}
} }
Value p_31852 = ({ const Value t63758[] = {get(s2_31775, NM(584), SITE(39506))}; call(G.ccw_3226, undefined, t63758, uint32_t(1)); });
{ double i_31873 = 0.0;
for (; ({ double t63760 = i_31873; less(Value(t63760), lengthOf(p_31852, SITE(39507)), 0); }); (i_31873 = (i_31873 + 1.0))) {
{
Value a2_31874 = element(p_31852, i_31873); Value b_31875 = element(p_31852, ({ double t63761 = (i_31873 + 1.0); Jmod(t63761, num(lengthOf(p_31852, SITE(39508)))); })); double g_31876 = ({ double t63764 = ({ Value t63762 = element(b_31875, 0.0); (num(t63762) - num(element(a2_31874, 0.0))); }); Jhypot(t63764, ({ Value t63763 = element(b_31875, 1.0); (num(t63763) - num(element(a2_31874, 1.0))); })); }); double nx_31877 = ({ double t63767 = ({ Value t63765 = element(b_31875, 1.0); (num(t63765) - num(element(a2_31874, 1.0))); }); (t63767 / ({ const double t63766 = g_31876; truthy(t63766) ? t63766 : 1.0; })); });
if (((g_31876 < 0.1) || less(({ const Value t63768[] = {Value(nx_31877)}; call(G.abs10_3211, undefined, t63768, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_31878 = f3813(element(a2_31874, 0.0), s2_31775, D9_31788); double v_31879 = f3813(element(b_31875, 0.0), s2_31775, D9_31788);
(void)({ Value t63771 = listed({listed({element(a2_31874, 0.0), element(a2_31874, 1.0), Value((num(z_31849) - w_31878))}), listed({element(a2_31874, 0.0), element(a2_31874, 1.0), add(z_31849, Value(w_31878))}), listed({element(b_31875, 0.0), element(b_31875, 1.0), add(z_31849, Value(v_31879))}), listed({element(b_31875, 0.0), element(b_31875, 1.0), Value((num(z_31849) - v_31879))})}); double t63772 = G.PLAIN4_3237; Value t63773 = ({ const Value t63769[] = {col_31786->v, Value(0.9)}; call(G.dark3_3240, undefined, t63769, uint32_t(2)); }); f3834(t63771, t63772, t63773, f3831(Value(nx_31877), (({ Value t63770 = element(a2_31874, 0.0); (num(t63770) - num(element(b_31875, 0.0))); }) / g_31876), 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
} }
return undefined;
}
// deep4 102485
double f3877(Value p_32130, Value q2_32131) { 
return ({ double t64077 = f3876(p_32130, q2_32131); (t64077 + ({ double t64075 = (-f3876(p_32130, q2_32131)); double t64076 = ({ Value t64072 = f3875(p_32130, (num(({ Value t64071 = element(get(q2_32131, NM(0), SITE(39772)), 1.0); add(t64071, element(get(q2_32131, NM(0), SITE(39773)), 3.0)); })) / 2.0), q2_32131); (num(t64072) - num(f3873(q2_32131))); }); Jmax(Jmax(t64075, t64076), ({ Value t64074 = f3875(q2_32131, (num(({ Value t64073 = element(get(p_32130, NM(0), SITE(39774)), 1.0); add(t64073, element(get(p_32130, NM(0), SITE(39775)), 3.0)); })) / 2.0), p_32130); (num(t64074) - num(f3873(p_32130))); })); })); });
}
// function 102607
Value w3889(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_32204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_32205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_32173 = c.fn->held_()[2]; const double q2_32185 = num(c.fn->held_()[3]); const double k_32179 = num(c.fn->held_()[4]);  Value s2_32236 = c[0]; 
return Value(less(({ const Value t64218[] = {get(s2_32236, NM(304), SITE(39872)), get(s2_32236, NM(610), SITE(39873)), f3887(x02_32204->v, card3_32173, q2_32185, k_32179), f3887(x12_32205->v, card3_32173, q2_32185, k_32179)}; call(G.cross3_3220, undefined, t64218, uint32_t(4)); }), Value(0.0), 1));
}
// at14 102775
Value f3905(Value x_32351, Value b_32352, Value X_32306, Value ex_32312, Value eb_32313, Value Z6_32307) { 
return listed({({ Value t64371 = add(X_32306, Value((num(element(ex_32312, 0.0)) * num(x_32351)))); add(t64371, Value((num(element(eb_32313, 0.0)) * num(b_32352)))); }), ({ Value t64372 = add(Z6_32307, Value((num(element(ex_32312, 1.0)) * num(x_32351)))); add(t64372, Value((num(element(eb_32313, 1.0)) * num(b_32352)))); })});
}
// body 102777
Value w3907(const Call& c) { (void)c;   const Value lots_32315 = c.fn->held_()[0]; const Value out8_32283 = c.fn->held_()[1]; const Value ex_32312 = c.fn->held_()[2]; const Value eb_32313 = c.fn->held_()[3]; const Value H6_32291 = c.fn->held_()[4]; const Value swim2_32286 = c.fn->held_()[5]; const Value i_32282 = c.fn->held_()[6]; const double lat2_32304 = num(c.fn->held_()[7]); const Value sc_32281 = c.fn->held_()[8]; const Value sg_32289 = c.fn->held_()[9]; const double cs2_32298 = num(c.fn->held_()[10]); const double sn_32299 = num(c.fn->held_()[11]); const Value X_32306 = c.fn->held_()[12]; const Value Z6_32307 = c.fn->held_()[13];  Value s2_32355 = c[0]; 
Value e_32356 = ({ const Value t64377 = ({ const Value t64375 = lots_32315; ({ const Value t64376[] = {get(s2_32355, NM(1691), SITE(40012))}; invoke(t64375, NM(159), SITE(40013), t64376, uint32_t(1)); }); }); truthy(t64377) ? t64377 : listed({Value(0.0), Value(0.0), f3904(Value(0.0), Value(0.0), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299)}); }); double y02_32357 = ({ Value t64378 = element(e_32356, 2.0); (num(t64378) - num(get(out8_32283, NM(33), SITE(40014)))); });
return made(SHAPE(592), {Value(function(w3908, "at", 3, {Value(y02_32357), X_32306, ex_32312, eb_32313, Z6_32307}, 2)), ex_32312, eb_32313, get(H6_32291, NM(315), SITE(40015)), Value((truthy(({ const bool t64383 = !equal(swim2_32286, ({ 0.0; undefined; })); t64383 ? Value(t64383) : get(H6_32291, NM(470), SITE(40020)); })) ? 0.0 : (truthy(({ const Value t64382 = ({ const Value t64381 = get(s2_32355, NM(1271), SITE(40017)); truthy(t64381) ? t64381 : Value(equal(get(s2_32355, NM(1678), SITE(40018)), TX(2375))); }); truthy(t64382) ? t64382 : Value(equal(get(s2_32355, NM(1678), SITE(40019)), TX(2095))); })) ? 0.0 : ({ double t64380 = (({ Value t64379 = element(e_32356, 2.0); (num(t64379) - num(element(e_32356, 0.0))); }) + 0.35); (t64380 + Jmax(0.0, num(get(s2_32355, NM(611), SITE(40016))))); }))))});
}
// z 103501
Value w3953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_32637 = c[0]; Value at14_32638 = c[1]; Value t64843 = c[2]; if (t64843.undef()) t64843 = Value(1.0); Value dir_32639 = t64843; 
return ({ const Value t64844[] = {G.STRIP2_3296, at14_32638, dir_32639}; call(G.zOf_40, undefined, t64844, uint32_t(3)); });
}
// lights2 103797
Value f3992(Value A3_32898, Value st4_32899) { Globals& G = *now_; 
Value q2_32900 = get(st4_32899, NM(71), SITE(40550)); Value w_32901 = get(A3_32898, NM(30), SITE(40551)); Value m3_32902 = get(w_32901, NM(71), SITE(40552));
if ((!truthy(q2_32900) || !truthy(m3_32902))) {
return undefined;
}
double X_32903 = (num(({ Value t65279 = get(m3_32902, NM(64), SITE(40553)); add(t65279, Value(G.TREE2_3299)); })) - 0.16); Value amber_32906 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_32907 = ({ const Value t65280 = get(q2_32900, NM(229), SITE(40554)); truthy(t65280) ? t65280 : Value(0.0); }); bool foul_32908 = less(get(q2_32900, NM(1715), SITE(40555)), Value(0.0), 1);
Value mine5_32909 = ({ const Value t65281[] = {get(q2_32900, NM(1716), SITE(40556)), get(q2_32900, NM(1717), SITE(40557)), get(q2_32900, NM(1715), SITE(40558))}; call(G.beams2_3257, undefined, t65281, uint32_t(3)); }); Value theirs_32910 = ({ const Value t65283 = get(q2_32900, NM(1718), SITE(40559)); !truthy(t65283) ? t65283 : ({ const Value t65282[] = {get(get(q2_32900, NM(1718), SITE(40560)), NM(1716), SITE(40561)), get(q2_32900, NM(1717), SITE(40562))}; call(G.beams2_3257, undefined, t65282, uint32_t(2)); }); }); Value E2_32911 = (truthy(get(q2_32900, NM(1718), SITE(40563))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_32912 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t65284(listed({listed({Value(0.145), mine5_32909}), listed({Value((-0.145)), theirs_32910})})); t65284.next();) { const Value t65285 = listOf(t65284.now()); Value e_32919 = element(t65285, 0.0); Value l_32920 = element(t65285, 1.0);
if (truthy(l_32920)) {
{
if (truthy(get(l_32920, NM(1698), SITE(40564)))) {
(void)f3994(e_32919, 0.0, pale2_32912, A3_32898, X_32903);
}
if (truthy(get(l_32920, NM(1471), SITE(40565)))) {
(void)f3994(e_32919, 1.0, pale2_32912, A3_32898, X_32903);
}
}
}
}
{ double i_32921 = 1.0;
for (; (i_32921 < 4.0); (i_32921 = (i_32921 + 1.0))) {
if ((truthy(get(q2_32900, NM(1699), SITE(40566))) ? equal(n3_32907, Value(3.0)) : equal(n3_32907, Value(i_32921)))) {
for (Walk t65287(E2_32911); t65287.next();) { Value e_32922 = t65287.now();
(void)f3994(e_32922, (i_32921 + 1.0), amber_32906, A3_32898, X_32903);
}
}
} }
if (less(n3_32907, Value(4.0), 3)) {
{
if (truthy(theirs_32910)) {
(void)f3994(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_32898, X_32903);
}
if (!foul_32908) {
(void)f3994(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_32898, X_32903);
}
}
}
if (truthy(get(mine5_32909, NM(459), SITE(40567)))) {
(void)f3994(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_32898, X_32903);
}
return undefined;
}
Value w3992(const Call& c) { (void)c;  return Value(f3992(c[0], c[1])); }
// state4 104038
double f4022(double i_33101, double i0_33088, double i1_33089, Value list4_33087, double G15_33083) { Globals& G = *now_; 
return (((i_33101 < i0_33088) || (i_33101 >= i1_33089)) ? 0.0 : (truthy(({ const Value t65641[] = {list4_33087, Value(((i_33101 + 0.5) * G15_33083)), Value(13.0)}; call(G.clear_3341, undefined, t65641, uint32_t(3)); })) ? 2.0 : 1.0));
}
// lid7 106846
Value f4182(double z_33988, Value E2_33818, Value Ol_33837, Value len_33829) { Globals& G = *now_; 
return (truthy(({ const Value t67245 = get(E2_33818, NM(1126), SITE(41743)); !truthy(t67245) ? t67245 : Value(less(Value(z_33988), element(({ const Value t67243 = get(E2_33818, NM(1126), SITE(41744)); ({ const Value t67244[] = {Value((-1.0))}; invoke(t67243, NM(6), SITE(41745), t67244, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t67242[] = {get(E2_33818, NM(1126), SITE(41742)), Value(z_33988)}; call(G.line4_3406, undefined, t67242, uint32_t(2)); }) : f4171(Value(z_33988), Ol_33837, len_33829));
}
// function 107269
Value w4281(const Call& c) { (void)c;   const Value s2_34536 = c.fn->held_()[0]; const double N8_34521 = num(c.fn->held_()[1]);  const Value t67630 = listOf(c[0]); Value a2_34552 = element(t67630, 0.0); Value b_34553 = element(t67630, 1.0); 
return f4279(a2_34552, b_34553, s2_34536, N8_34521);
}
// shred 131793
Value f4441(Value x_35450, double a2_35451, double b_35452, Value turn4_35453, double seed2_35454, Value k_35455, Value T4_35456, Value indoor_35457) { 
Value body3_35459 = ({ const Value t69625[] = {TX(2537)}; call(T4_35456, undefined, t69625, uint32_t(1)); }); Value edge5_35460 = (truthy(indoor_35457) ? TX(1480) : ({ const Value t69626[] = {TX(1480)}; call(T4_35456, undefined, t69626, uint32_t(1)); })); Value light4_35461 = ({ const Value t69627[] = {TX(1532)}; call(T4_35456, undefined, t69627, uint32_t(1)); });
(void)({ const Value t69628 = TX(72); set(x_35450, NM(138), t69628, SITE(42881)); t69628; });
(void)({ const Value t69629 = body3_35459; set(x_35450, NM(49), t69629, SITE(42882)); t69629; });
(void)({ const Value t69630 = edge5_35460; set(x_35450, NM(140), t69630, SITE(42883)); t69630; });
(void)({ const double t69631 = 0.6; set(x_35450, NM(144), Value(t69631), SITE(42884)); t69631; });
if ((a2_35451 < (0.15 * num(k_35455)))) {
{
double c2_35468 = Jmax(1.6, (a2_35451 * 0.5)); double d2_35469 = Jmax(1.1, (b_35452 * 0.55));
(void)({ const Value t69632 = x_35450; invoke(t69632, NM(141), SITE(42885), nullptr, uint32_t(0)); });
(void)({ const Value t69633 = x_35450; ({ const Value t69634[] = {Value((-c2_35468)), Value((d2_35469 * 0.6))}; invoke(t69633, NM(148), SITE(42886), t69634, uint32_t(2)); }); });
(void)({ const Value t69635 = x_35450; ({ const Value t69636[] = {Value(((-c2_35468) * 0.7)), Value(((-d2_35469) * (0.5 + (0.5 * f4442(1.0, seed2_35454)))))}; invoke(t69635, NM(147), SITE(42887), t69636, uint32_t(2)); }); });
(void)({ const Value t69637 = x_35450; ({ const Value t69638[] = {Value((c2_35468 * 0.2)), Value((-d2_35469))}; invoke(t69637, NM(147), SITE(42888), t69638, uint32_t(2)); }); });
(void)({ const Value t69639 = x_35450; ({ const Value t69640[] = {Value(c2_35468), Value((((-d2_35469) * 0.2) * f4442(2.0, seed2_35454)))}; invoke(t69639, NM(147), SITE(42889), t69640, uint32_t(2)); }); });
(void)({ const Value t69641 = x_35450; ({ const Value t69642[] = {Value((c2_35468 * (0.5 + (0.4 * f4442(3.0, seed2_35454))))), Value((d2_35469 * 0.6))}; invoke(t69641, NM(147), SITE(42890), t69642, uint32_t(2)); }); });
(void)({ const Value t69643 = x_35450; invoke(t69643, NM(146), SITE(42891), nullptr, uint32_t(0)); });
(void)({ const Value t69644 = x_35450; invoke(t69644, NM(143), SITE(42892), nullptr, uint32_t(0)); });
(void)({ const Value t69645 = x_35450; invoke(t69645, NM(145), SITE(42893), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_35462 = Jmax(1.5, (b_35452 * 0.5)); double bow4_35463 = Jmin((a2_35451 * 0.2), ((a2_35451 * a2_35451) / (2.6 * num(k_35455)))); double N8_35465 = Jmax(4.0, Jmin(12.0, Jround((a2_35451 / Jmax(3.2, (0.05 * num(k_35455)))))));
{
double l_35471 = ((bow4_35463 * (1.0 - std::cos(num(turn4_35453)))) * 0.5);
(void)({ const Value t69646 = x_35450; ({ const Value t69647[] = {Value((l_35471 * std::sin(num(turn4_35453)))), Value(((-l_35471) * std::cos(num(turn4_35453))))}; invoke(t69646, NM(165), SITE(42894), t69647, uint32_t(2)); }); });
}
(void)({ const Value t69649 = ({ const Value t69648[] = {TX(2538)}; call(T4_35456, undefined, t69648, uint32_t(1)); }); set(x_35450, NM(140), t69649, SITE(42895)); t69649; });
(void)({ const double t69650 = 0.6; set(x_35450, NM(144), Value(t69650), SITE(42896)); t69650; });
(void)({ const Value t69651 = x_35450; invoke(t69651, NM(141), SITE(42897), nullptr, uint32_t(0)); });
for (Walk t69652(listed({Value((-1.0)), Value(1.0)})); t69652.next();) { Value e_35472 = t69652.now();
{ double n3_35473 = 0.0;
for (; (n3_35473 < 3.0); (n3_35473 = (n3_35473 + 1.0))) {
{
double u_35474 = (num(e_35472) * 0.48); double l_35475 = ((0.04 + (0.05 * f4442(({ double t69654 = n3_35473; (t69654 + (num(e_35472) * 5.0)); }), seed2_35454))) * num(k_35455));
(void)({ const Value t69655 = x_35450; ({ const Value t69656[] = {Value((u_35474 * a2_35451)), Value(({ double t69657 = f4443(u_35474, bow4_35463); (t69657 + (((n3_35473 - 1.0) * d_35462) * 0.5)); }))}; invoke(t69655, NM(148), SITE(42898), t69656, uint32_t(2)); }); });
(void)({ const Value t69658 = x_35450; ({ const Value t69659[] = {Value(((u_35474 * a2_35451) + (num(e_35472) * l_35475))), Value(({ double t69661 = f4443(u_35474, bow4_35463); (t69661 + ({ double t69660 = ((n3_35473 - 1.0) * d_35462); (t69660 * (0.7 + f4442((n3_35473 + 9.0), seed2_35454))); })); }))}; invoke(t69658, NM(147), SITE(42899), t69659, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t69662 = x_35450; invoke(t69662, NM(145), SITE(42900), nullptr, uint32_t(0)); });
(void)({ const Value t69663 = x_35450; invoke(t69663, NM(141), SITE(42901), nullptr, uint32_t(0)); });
{ double n3_35476 = 0.0;
for (; (n3_35476 <= N8_35465); (n3_35476 = (n3_35476 + 1.0))) {
{
double u_35477 = ((n3_35476 / N8_35465) - 0.5);
(void)({ const Value t69665 = x_35450; ({ const Value t69666[] = {Value(((u_35477 * a2_35451) * (((n3_35476 == 0.0) || (n3_35476 == N8_35465)) ? (0.9 + (0.1 * f4442(4.0, seed2_35454))) : 1.0))), Value((f4443(u_35477, bow4_35463) - d_35462))}; invoke(t69665, NM(147), SITE(42902), t69666, uint32_t(2)); }); });
}
} }
(void)({ const Value t69667 = x_35450; ({ const Value t69668[] = {Value((a2_35451 * 0.5)), Value((f4443(0.5, bow4_35463) - (d_35462 * 0.1)))}; invoke(t69667, NM(147), SITE(42903), t69668, uint32_t(2)); }); });
(void)({ const Value t69669 = x_35450; ({ const Value t69670[] = {Value((a2_35451 * 0.455)), Value((f4443(0.455, bow4_35463) + (d_35462 * 0.3)))}; invoke(t69669, NM(147), SITE(42904), t69670, uint32_t(2)); }); });
(void)({ const Value t69671 = x_35450; ({ const Value t69672[] = {Value((a2_35451 * 0.485)), Value((f4443(0.485, bow4_35463) + (d_35462 * 0.8)))}; invoke(t69671, NM(147), SITE(42905), t69672, uint32_t(2)); }); });
{ double n3_35478 = N8_35465;
for (; (n3_35478 >= 0.0); (n3_35478 = (n3_35478 - 1.0))) {
{
double u_35479 = (((n3_35478 / N8_35465) - 0.5) * 0.94);
(void)({ const Value t69674 = x_35450; ({ const Value t69675[] = {Value((u_35479 * a2_35451)), Value((f4443(u_35479, bow4_35463) + (d_35462 * 0.85)))}; invoke(t69674, NM(147), SITE(42906), t69675, uint32_t(2)); }); });
}
} }
(void)({ const Value t69676 = x_35450; ({ const Value t69677[] = {Value(((-a2_35451) * 0.5)), Value((f4443(0.5, bow4_35463) + (d_35462 * 0.2)))}; invoke(t69676, NM(147), SITE(42907), t69677, uint32_t(2)); }); });
(void)({ const Value t69678 = x_35450; ({ const Value t69679[] = {Value(((-a2_35451) * 0.46)), Value((f4443(0.46, bow4_35463) - (d_35462 * 0.4)))}; invoke(t69678, NM(147), SITE(42908), t69679, uint32_t(2)); }); });
(void)({ const Value t69680 = x_35450; invoke(t69680, NM(146), SITE(42909), nullptr, uint32_t(0)); });
(void)({ const Value t69681 = x_35450; invoke(t69681, NM(143), SITE(42910), nullptr, uint32_t(0)); });
(void)({ const Value t69682 = edge5_35460; set(x_35450, NM(140), t69682, SITE(42911)); t69682; });
(void)({ const double t69683 = 0.7; set(x_35450, NM(144), Value(t69683), SITE(42912)); t69683; });
(void)({ const Value t69684 = x_35450; invoke(t69684, NM(145), SITE(42913), nullptr, uint32_t(0)); });
(void)({ const Value t69685 = light4_35461; set(x_35450, NM(140), t69685, SITE(42914)); t69685; });
(void)({ const double t69686 = Jmax(0.7, (d_35462 * 0.34)); set(x_35450, NM(144), Value(t69686), SITE(42915)); t69686; });
(void)({ const Value t69687 = TX(656); set(x_35450, NM(139), t69687, SITE(42916)); t69687; });
(void)({ const Value t69688 = x_35450; invoke(t69688, NM(141), SITE(42917), nullptr, uint32_t(0)); });
{ double n3_35480 = 0.0;
for (; (n3_35480 < N8_35465); (n3_35480 = (n3_35480 + 1.0))) {
{
double u_35481 = (((n3_35480 + 0.16) / N8_35465) - 0.5); double w_35482 = (((n3_35480 + 0.8) / N8_35465) - 0.5);
(void)({ const Value t69690 = x_35450; ({ const Value t69691[] = {Value((u_35481 * a2_35451)), Value((f4443(u_35481, bow4_35463) - (d_35462 * 0.8)))}; invoke(t69690, NM(148), SITE(42918), t69691, uint32_t(2)); }); });
(void)({ const Value t69692 = x_35450; ({ const Value t69693[] = {Value((w_35482 * a2_35451)), Value((f4443(w_35482, bow4_35463) - (d_35462 * 0.8)))}; invoke(t69692, NM(147), SITE(42919), t69693, uint32_t(2)); }); });
}
} }
(void)({ const Value t69694 = x_35450; invoke(t69694, NM(145), SITE(42920), nullptr, uint32_t(0)); });
return undefined;
}
// P14 134312
Value w4447(const Call& c) { (void)c;   const Value cx_35508 = c.fn->held_()[0]; const Value k_35507 = c.fn->held_()[1]; const Value cy_35509 = c.fn->held_()[2];  Value X_35523 = c[0]; Value Y_35524 = c[1]; 
return listed({add(cx_35508, Value((num(X_35523) * num(k_35507)))), Value((num(cy_35509) - (num(Y_35524) * num(k_35507))))});
}
// function 143369
Value w4586(const Call& c) { (void)c;   const Value l_36193 = c.fn->held_()[0]; const double n3_36195 = num(c.fn->held_()[1]);  Value __36197 = c[0]; Value k_36198 = c[1]; 
return element(l_36193, ({ Value t71110 = add(Value(n3_36195), k_36198); Jmod(num(t71110), num(lengthOf(l_36193, SITE(44097)))); }));
}
// unswap 143571
Value w4617(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_35929 = c.fn->held_()[6];  Value s2_36281 = c[0]; Value id_36282 = c[1]; 
(void)({ const Value t71372[] = {s2_36281}; call(free4_35968, undefined, t71372, uint32_t(1)); });
Value c2_36283 = ({ const Value t71373[] = {s2_36281, id_36282}; call(own8_35943->v, undefined, t71373, uint32_t(2)); });
(void)({ const Value t71374[] = {({ const Value t71386 = ({ const Value t71382 = ({ const Value t71379 = ({ const Value t71378 = ({ Value t71376; t71376 = ({ const Value t71377 = c2_36283; if (t71377.none()) goto L71375; get(t71377, NM(365), SITE(44323)); }); L71375: t71376; }); !truthy(t71378) ? t71378 : get(c2_36283, NM(428), SITE(44324)); }); !truthy(t71379) ? t71379 : Value(!truthy(get(c2_36283, NM(1855), SITE(44325)))); }); !truthy(t71382) ? t71382 : Value(({ Value t71381 = get(c2_36283, NM(904), SITE(44326)); less(t71381, ({ const Value t71380[] = {s2_36281}; call(stamp3_35942->v, undefined, t71380, uint32_t(1)); }), 2); })); }); !truthy(t71386) ? t71386 : Value(!truthy(({ Value t71384; t71384 = ({ const Value t71385 = get(c2_36283, NM(1841), SITE(44327)); if (t71385.none()) goto L71383; get(t71385, NM(37), SITE(44328)); }); L71383: t71384; }))); }), TX(2655)}; call(need3_35939, undefined, t71374, uint32_t(2)); });
(void)({ const Value t71387[] = {Value(!truthy(get(c2_36283, NM(1886), SITE(44329)))), TX(2669)}; call(need3_35939, undefined, t71387, uint32_t(2)); });
(void)({ const Value t71388[] = {Value(less(lengthOf(f4573(s2_36281), SITE(44330)), Value(2.0), 0)), TX(2762)}; call(need3_35939, undefined, t71388, uint32_t(2)); });
(void)({ const Value t71389[] = {Value(less(get(s2_36281, NM(1885), SITE(44331)), Value(0.0), 1)), TX(2773)}; call(need3_35939, undefined, t71389, uint32_t(2)); });
double p_36284 = (truthy(f4578(c2_36283)) ? 0.0 : G.GASKETS_4322);
(void)({ const Value t71390[] = {s2_36281, Value(p_36284)}; call(cash3_35937->v, undefined, t71390, uint32_t(2)); });
if (truthy(p_36284)) {
(void)({ const Value t71391[] = {s2_36281, Value((-p_36284)), TX(2767)}; call(pay2_35936->v, undefined, t71391, uint32_t(3)); });
}
(void)({ const Value t71394 = ({ const Value t71392 = get(s2_36281, NM(1861), SITE(44332)); ({ const Value t71393[] = {Value(function(w4618, "", 1, {c2_36283}, 2))}; invoke(t71392, NM(4), SITE(44333), t71393, uint32_t(1)); }); }); set(s2_36281, NM(1861), t71394, SITE(44334)); t71394; });
(void)({ const Value t71395 = made(SHAPE(698), {TX(2586), TX(652), Value((truthy(f4578(c2_36283)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_36283, NM(1841), t71395, SITE(44335)); t71395; });
(void)({ const Value t71396 = get(K_35929, NM(1904), SITE(44336)); ({ const Value t71397[] = {s2_36281, id_36282}; invoke(t71396, NM(1905), SITE(44337), t71397, uint32_t(2)); }); });
return undefined;
}
// ev 143741
Value f4635(Value n3_36317) { 
return glue({n3_36317, TX(2796), (less(n3_36317, Value(1.0), 1) ? TX(483) : TX(26))});
}
// function 143809
Value w4647(const Call& c) { (void)c;   const Value c2_36336 = c.fn->held_()[0];  Value x_36337 = c[0]; 
return Value(({ Value t71530 = get(x_36337, NM(1), SITE(44462)); equal(t71530, ({ Value t71528; t71528 = ({ const Value t71529 = get(c2_36336, NM(1841), SITE(44463)); if (t71529.none()) goto L71527; get(t71529, NM(376), SITE(44464)); }); L71527: t71528; })); }));
}
// function 144239
Value w4677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36462 = c.fn->held_()[0];  const Value t71898 = listOf(c[0]); Value id_36465 = element(t71898, 0.0); Value p_36466 = element(t71898, 1.0); 
return made(SHAPE(721), {id_36465, (equal(id_36465, TX(2726)) ? TX(2835) : ({ const Value t71899[] = {s2_36462, id_36465}; call(G.nameOf_4435, undefined, t71899, uint32_t(2)); })), Value(equal(id_36465, TX(2726))), ({ const Value t71900[] = {p_36466}; call(G.total_4438, undefined, t71900, uint32_t(1)); })});
}
// function 145712
Value w4759(const Call& c) { (void)c;     Value l_36751 = c[0]; 
return get(l_36751, NM(1954), SITE(45627));
}
// nextRound 145835
Value f4773(Value s2_36783) { Globals& G = *now_; 
Value e_36784 = get(s2_36783, NM(1934), SITE(45828));
if (truthy(({ const Value t73092 = ({ const Value t73091 = get(e_36784, NM(40), SITE(45829)); !truthy(t73091) ? t73091 : Value(!equal(get(e_36784, NM(9), SITE(45830)), TX(3013))); }); !truthy(t73092) ? t73092 : Value(!equal(get(e_36784, NM(9), SITE(45831)), TX(2958))); }))) {
{
(void)({ const Value t73093 = f4778(s2_36783, e_36784, (truthy(get(e_36784, NM(2012), SITE(45833))) ? get(e_36784, NM(2002), SITE(45832)) : TX(2726))); set(e_36784, NM(2004), t73093, SITE(45834)); t73093; });
if (truthy(get(e_36784, NM(2012), SITE(45835)))) {
{
Value k2_36786 = ({ const Value t73099 = ({ const Value t73097 = ({ const Value t73094[] = {s2_36783, ({ const Value t73095 = get(e_36784, NM(2004), SITE(45836)); ({ const Value t73096[] = {Value(function(w4774, "", 2, {}, 2))}; invoke(t73095, NM(41), SITE(45837), t73096, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t73094, uint32_t(2)); }); ({ const Value t73098[] = {Value(function(w4775, "", 2, {e_36784}, 2))}; invoke(t73097, NM(21), SITE(45838), t73098, uint32_t(1)); }); }); ({ const Value t73100[] = {Value(function(w4776, "", 1, {e_36784}, 2))}; invoke(t73099, NM(4), SITE(45839), t73100, uint32_t(1)); }); }); Value at14_36787 = ({ const Value t73103 = ({ const Value t73101 = k2_36786; ({ const Value t73102[] = {Value(function(w4777, "", 1, {e_36784}, 2))}; invoke(t73101, NM(332), SITE(45840), t73102, uint32_t(1)); }); }); !t73103.none() ? t73103 : element(k2_36786, 0.0); });
(void)({ const Value t73104 = TX(2726); put(get(e_36784, NM(2004), SITE(45841)), at14_36787, t73104); t73104; });
(void)({ const bool t73105 = false; set(e_36784, NM(2012), Value(t73105), SITE(45842)); t73105; });
}
}
}
}
({ const Value t73106 = e_36784; const Value t73108 = get(t73106, NM(40), SITE(45843)); const double t73109 = (num(t73108) + 1.0); set(t73106, NM(40), Value(t73109), SITE(45844)); t73109; });
Value k_36785 = ({ const Value t73110 = get(e_36784, NM(2004), SITE(45845)); ({ const Value t73111[] = {TX(2726)}; invoke(t73110, NM(334), SITE(45846), t73111, uint32_t(1)); }); });
if (!equal(get(e_36784, NM(9), SITE(45847)), TX(3013))) {
(void)({ const Value t73114 = ({ const Value t73113 = ({ Value t73112 = get(e_36784, NM(2004), SITE(45848)); element(t73112, double(i32(num(k_36785)) ^ i32(1.0))); }); !t73113.none() ? t73113 : null; }); set(e_36784, NM(2002), t73114, SITE(45849)); t73114; });
}
(void)({ const Value t73115 = TX(3093); set(e_36784, NM(1717), t73115, SITE(45850)); t73115; });
(void)({ const Value t73116 = TX(26); set(e_36784, NM(1000), t73116, SITE(45851)); t73116; });
(void)({ const Value t73117 = null; set(e_36784, NM(1828), t73117, SITE(45852)); t73117; });
(void)({ const Value t73121 = ({ const Value t73120 = ({ const Value t73119 = ({ const Value t73118 = null; set(e_36784, NM(1950), t73118, SITE(45853)); t73118; }); set(e_36784, NM(2013), t73119, SITE(45854)); t73119; }); set(e_36784, NM(2014), t73120, SITE(45855)); t73120; }); set(e_36784, NM(2015), t73121, SITE(45856)); t73121; });
(void)({ const Value t73122 = (truthy(get(e_36784, NM(2002), SITE(45857))) ? f4779(s2_36783, e_36784, undefined) : null); set(e_36784, NM(2003), t73122, SITE(45858)); t73122; });
return undefined;
}
// p 145918
Value f4790(Value s2_36843) { 
return ({ const Value t73271 = ({ Value t73269; t73269 = ({ const Value t73270 = get(s2_36843, NM(1875), SITE(46032)); if (t73270.none()) goto L73268; get(t73270, NM(2025), SITE(46033)); }); L73268: t73269; }); truthy(t73271) ? t73271 : Value(0.0); });
}
// function 146410
Value w4820(const Call& c) { (void)c;   const Value c2_36997 = c.fn->held_()[0];  Value x_36999 = c[0]; 
return Value(!equal(x_36999, c2_36997));
}
// function 146440
Value w4823(const Call& c) { Globals& G = *now_; (void)c;     Value p_37007 = c[0]; 
return (equal(get(p_37007, NM(909), SITE(46966)), Value(1.0)) ? glue({get(({ Value t74110 = G.CLASSES_4370; element(t74110, get(p_37007, NM(1960), SITE(46958))); }), NM(18), SITE(46959)), TX(3340), get(p_37007, NM(1930), SITE(46960)), TX(3341)}) : glue({({ const Value t74111[] = {({ const Value t74112[] = {get(p_37007, NM(909), SITE(46961))}; call(G.nth_4531, undefined, t74112, uint32_t(1)); })}; call(G.cap2_4397, undefined, t74111, uint32_t(1)); }), TX(3237), get(({ Value t74113 = G.CLASSES_4370; element(t74113, get(p_37007, NM(1960), SITE(46962))); }), NM(18), SITE(46963)), TX(3342), get(p_37007, NM(1930), SITE(46964)), TX(3343), get(p_37007, NM(436), SITE(46965)), TX(3344)}));
}
// yard 147376
Value f4888(Value p_37189, Value w_37190, Value h4_37191, Value s2_37192, Value t_37193, Value where_37194) { Globals& G = *now_; 
Value d_37195 = ({ const Value t74701[] = {({ const Value t74702 = get(s2_37192, NM(82), SITE(47451)); !t74702.none() ? t74702 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t74701, uint32_t(1)); }); Value dusk4_37196 = ({ const Value t74703[] = {Value((1.0 - (std::fabs((num(d_37195) - 0.45)) * 2.6)))}; call(G.clamp7_1328, undefined, t74703, uint32_t(1)); }); Value wet6_37197 = ({ const Value t74704 = get(s2_37192, NM(468), SITE(47452)); truthy(t74704) ? t74704 : Value(0.0); }); double grey_37198 = (truthy(wet6_37197) ? 0.7 : 0.0); Value up6_37199 = ({ const Value t74705[] = {({ const Value t74706[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_37195}; call(G.mixc11_4571, undefined, t74706, uint32_t(3)); }), ({ const Value t74707 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t74708[] = {Value(function(w4889, "", 1, {d_37195}, 2))}; invoke(t74707, NM(41), SITE(47453), t74708, uint32_t(1)); }); }), Value(grey_37198)}; call(G.mixc11_4571, undefined, t74705, uint32_t(3)); }); Value lo_37200 = ({ const Value t74709[] = {({ const Value t74710[] = {({ const Value t74711[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_37195}; call(G.mixc11_4571, undefined, t74711, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_37196) * (1.0 - grey_37198)))}; call(G.mixc11_4571, undefined, t74710, uint32_t(3)); }), ({ const Value t74712 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t74713[] = {Value(function(w4890, "", 1, {d_37195}, 2))}; invoke(t74712, NM(41), SITE(47454), t74713, uint32_t(1)); }); }), Value(grey_37198)}; call(G.mixc11_4571, undefined, t74709, uint32_t(3)); }); Value dim10_37201 = Value(function(w4891, "dim10", 1, {d_37195}, 2)); double g_37202 = (num(h4_37191) * 0.16);
(void)({ const Value t74714 = p_37189; ({ const Value t74715[] = {Value(0.0), Value(0.0), w_37190, h4_37191, Value(function(w4893, "", 1, {w_37190, h4_37191, lo_37200, up6_37199, d_37195, wet6_37197, t_37193, where_37194, Value(g_37202), dim10_37201, s2_37192}, 2))}; invoke(t74714, NM(262), SITE(47455), t74715, uint32_t(5)); }); });
Value bars5_37203 = (equal(where_37194, TX(2693)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_37229 = 1.0;
for (; ({ double t74717 = n3_37229; less(Value(t74717), element(bars5_37203, 0.0), 0); }); (n3_37229 = (n3_37229 + 1.0))) {
(void)({ const Value t74718 = p_37189; ({ const Value t74719[] = {Value((({ double t74720 = (num(w_37190) * n3_37229); (t74720 / num(element(bars5_37203, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_37191, TX(3512), Value(0.0)}; invoke(t74718, NM(108), SITE(47456), t74719, uint32_t(6)); }); });
} }
{ double n3_37230 = 1.0;
for (; ({ double t74722 = n3_37230; less(Value(t74722), element(bars5_37203, 1.0), 0); }); (n3_37230 = (n3_37230 + 1.0))) {
(void)({ const Value t74723 = p_37189; ({ const Value t74724[] = {Value(0.0), Value((({ double t74725 = (num(h4_37191) * n3_37230); (t74725 / num(element(bars5_37203, 1.0))); }) - 0.012)), w_37190, Value(0.024), TX(3512), Value(0.0)}; invoke(t74723, NM(108), SITE(47457), t74724, uint32_t(6)); }); });
} }
if (equal(where_37194, TX(2693))) {
{
(void)({ const Value t74726 = p_37189; ({ const Value t74727[] = {listed({listed({Value((num(w_37190) * 0.76)), Value((num(h4_37191) * 0.98))}), listed({Value((num(w_37190) * 0.84)), Value((num(h4_37191) * 0.8))}), listed({Value((num(w_37190) * 0.81)), Value((num(h4_37191) * 0.72))}), listed({Value((num(w_37190) * 0.93)), Value((num(h4_37191) * 0.53))})}), TX(3513), Value(0.006)}; invoke(t74726, NM(168), SITE(47458), t74727, uint32_t(3)); }); });
(void)({ const Value t74728 = p_37189; ({ const Value t74729[] = {listed({listed({Value((num(w_37190) * 0.84)), Value((num(h4_37191) * 0.8))}), listed({Value((num(w_37190) * 0.95)), Value((num(h4_37191) * 0.84))})}), TX(3514), Value(0.005)}; invoke(t74728, NM(168), SITE(47459), t74729, uint32_t(3)); }); });
(void)({ const Value t74730 = p_37189; ({ const Value t74731[] = {Value((num(w_37190) * 0.85)), Value((num(h4_37191) * 0.74)), Value(function(w4894, "", 1, {}, 2)), Value(0.5)}; invoke(t74730, NM(410), SITE(47460), t74731, uint32_t(4)); }); });
}
}
(void)({ const Value t74732 = p_37189; ({ const Value t74733[] = {listed({listed({Value((0.06 * num(w_37190))), Value((num(h4_37191) * 0.95))}), listed({Value((0.2 * num(w_37190))), Value((num(h4_37191) * 0.55))})}), TX(3515), Value(0.04)}; invoke(t74732, NM(168), SITE(47461), t74733, uint32_t(3)); }); });
return undefined;
}
// function 147568
Value w4911(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p3_37319 = c[0]; 
(void)({ const Value t74980 = p3_37319; ({ const Value t74981[] = {Value((-0.21)), Value((truthy(get(s2_37276, NM(2066), SITE(47603))) ? 0.0 : (-0.62))), Value(function(w4912, "", 1, {s2_37276}, 2))}; invoke(t74980, NM(410), SITE(47604), t74981, uint32_t(3)); }); });
return undefined;
}
// function 147622
Value w4933(const Call& c) { (void)c;     Value p2_37347 = c[0]; 
(void)({ const Value t75051 = p2_37347; ({ const Value t75052[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t75051, NM(289), SITE(47644), t75052, uint32_t(3)); }); });
(void)({ const Value t75053 = p2_37347; ({ const Value t75054[] = {Value(0.32), Value(0.0), Value(function(w4934, "", 1, {}, 2))}; invoke(t75053, NM(410), SITE(47645), t75054, uint32_t(3)); }); });
return undefined;
}
// aim 148338
Value f4981(Value m3_37528, Value X_37529, Value Y_37530, Value o_37531) { Globals& G = *now_; if (missing(o_37531)) o_37531 = Value(object()); 
Value P14_37532 = ({ const Value t75451 = ({ const Value t75450 = ({ Value t75449 = G.POSES_723; element(t75449, get(m3_37528, NM(95), SITE(47924))); }); truthy(t75450) ? t75450 : get(G.POSES_723, NM(613), SITE(47925)); }); ({ const Value t75452[] = {({ const Value t75453 = get(m3_37528, NM(104), SITE(47926)); truthy(t75453) ? t75453 : Value(0.0); }), m3_37528}; call(t75451, undefined, t75452, uint32_t(2)); }); }); Value h4_37533 = ({ const Value t75454 = get(P14_37532, NM(167), SITE(47927)); !t75454.none() ? t75454 : Value(0.9); }); Value a2_37534 = ({ const Value t75455 = get(P14_37532, NM(620), SITE(47928)); truthy(t75455) ? t75455 : Value(0.0); }); double k_37535 = (equal(get(m3_37528, NM(889), SITE(47929)), TX(2732)) ? 0.98 : 1.0); Value sx_37536 = add(({ const Value t75456 = get(P14_37532, NM(0), SITE(47930)); truthy(t75456) ? t75456 : Value(0.0); }), Value((std::sin(num(a2_37534)) * 0.52))); Value sy_37537 = add(h4_37533, Value((std::cos(num(a2_37534)) * 0.52))); Value R3_37538 = listed({Value(((({ double t75458 = (num(X_37529) - num(get(m3_37528, NM(0), SITE(47931)))); (t75458 * num(({ const Value t75457 = get(m3_37528, NM(96), SITE(47932)); truthy(t75457) ? t75457 : Value(1.0); }))); }) / k_37535) - num(sx_37536))), Value((((num(Y_37530) - num(({ const Value t75459 = get(m3_37528, NM(33), SITE(47933)); truthy(t75459) ? t75459 : Value(0.0); }))) / k_37535) - num(sy_37537)))});
(void)({ const Value t75463 = ({ Obj* t75460 = object(3); copyInto(t75460, get(m3_37528, NM(614), SITE(47934))); t75460->put(NM(69), R3_37538); copyInto(t75460, (truthy(get(o_37531, NM(27), SITE(47936))) ? made(SHAPE(804), {listed({Value((num(element(R3_37538, 0.0)) - 0.05)), ({ Value t75462 = element(R3_37538, 1.0); add(t75462, ({ const Value t75461 = get(o_37531, NM(2082), SITE(47935)); !t75461.none() ? t75461 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t75460}; }); set(m3_37528, NM(614), t75463, SITE(47937)); t75463; });
return m3_37528;
}
// function 148951
Value w5041(const Call& c) { (void)c;     Value p3_37758 = c[0]; 
(void)({ const Value t75925 = p3_37758; ({ const Value t75926[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3738)}; invoke(t75925, NM(108), SITE(48181), t75926, uint32_t(5)); }); });
(void)({ const Value t75927 = p3_37758; ({ const Value t75928[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3770), Value(0.0)}; invoke(t75927, NM(108), SITE(48182), t75928, uint32_t(6)); }); });
Value c2_37759 = TX(3771);
(void)({ const Value t75929 = p3_37758; ({ const Value t75930[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3772), Value(0.0)}; invoke(t75929, NM(108), SITE(48183), t75930, uint32_t(6)); }); });
(void)({ const Value t75931 = p3_37758; ({ const Value t75932[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_37759, Value(0.014)}; invoke(t75931, NM(168), SITE(48184), t75932, uint32_t(3)); }); });
(void)({ const Value t75933 = p3_37758; ({ const Value t75934[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_37759, Value(0.012)}; invoke(t75933, NM(168), SITE(48185), t75934, uint32_t(3)); }); });
for (Walk t75935(listed({Value((-0.09)), Value(0.09)})); t75935.next();) { Value a2_37760 = t75935.now();
(void)({ const Value t75936 = p3_37758; ({ const Value t75937[] = {listed({listed({a2_37760, Value((-0.11))}), listed({a2_37760, Value((-0.17))})}), c2_37759, Value(0.006)}; invoke(t75936, NM(168), SITE(48186), t75937, uint32_t(3)); }); });
}
(void)({ const Value t75938 = p3_37758; ({ const Value t75939[] = {TX(3773), c2_37759, Value(0.0)}; invoke(t75938, NM(766), SITE(48187), t75939, uint32_t(3)); }); });
(void)({ const Value t75940 = p3_37758; ({ const Value t75941[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_37759, Value(0.008)}; invoke(t75940, NM(94), SITE(48188), t75941, uint32_t(6)); }); });
(void)({ const Value t75942 = p3_37758; ({ const Value t75943[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_37759, Value(0.0)}; invoke(t75942, NM(94), SITE(48189), t75943, uint32_t(5)); }); });
(void)({ const Value t75944 = p3_37758; ({ const Value t75945[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3774), Value(0.02)}; invoke(t75944, NM(168), SITE(48190), t75945, uint32_t(3)); }); });
(void)({ const Value t75946 = p3_37758; ({ const Value t75947[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3774), Value(0.0)}; invoke(t75946, NM(94), SITE(48191), t75947, uint32_t(5)); }); });
return undefined;
}
// function 148965
Value w5042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37761 = c[0]; 
(void)({ const Value t75948 = p2_37761; ({ const Value t75949[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3775)}; invoke(t75948, NM(108), SITE(48192), t75949, uint32_t(5)); }); });
(void)({ const Value t75950 = p2_37761; ({ const Value t75951[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3776), Value(0.008)}; invoke(t75950, NM(168), SITE(48193), t75951, uint32_t(3)); }); });
Box* a2_37762 = box(Value(0.07));
(void)({ const Value t75954 = ({ const Value t75952 = G.SIZES_4666; ({ const Value t75953[] = {listed({Value(0.112)})}; invoke(t75952, NM(366), SITE(48194), t75953, uint32_t(1)); }); }); ({ const Value t75955[] = {Value(function(w5043, "", 2, {Value(reinterpret_cast<uint64_t>(a2_37762), 0), p2_37761}, 2))}; invoke(t75954, NM(12), SITE(48195), t75955, uint32_t(1)); }); });
return undefined;
}
// function 150473
Value w5144(const Call& c) { (void)c;   const double top2_38123 = num(c.fn->held_()[0]); const Value k_38114 = c.fn->held_()[1]; const Value s2_38112 = c.fn->held_()[2];  Value p2_38143 = c[0]; 
double u_38144 = (top2_38123 / num(k_38114));
if ((u_38144 > 0.3)) {
{
(void)({ const Value t77137 = p2_38143; ({ const Value t77138[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(3960)}; invoke(t77137, NM(108), SITE(48811), t77138, uint32_t(5)); }); });
(void)({ const Value t77139 = p2_38143; ({ const Value t77140[] = {TX(3961), Value((-1.59)), Value(0.26), Value(0.08), TX(3962)}; invoke(t77139, NM(104), SITE(48812), t77140, uint32_t(5)); }); });
(void)({ const Value t77141 = p2_38143; ({ const Value t77142[] = {TX(3963), Value((-1.59)), Value(0.18), Value(0.06), TX(3962)}; invoke(t77141, NM(104), SITE(48813), t77142, uint32_t(5)); }); });
(void)({ const Value t77143 = p2_38143; ({ const Value t77144[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(3964), Value(0.035)}; invoke(t77143, NM(223), SITE(48814), t77144, uint32_t(3)); }); });
for (Walk t77145(listed({Value((-0.9)), Value((-0.2))})); t77145.next();) { Value a2_38145 = t77145.now();
(void)({ const Value t77146 = p2_38143; ({ const Value t77147[] = {listed({listed({a2_38145, Value(0.16)}), listed({a2_38145, Value(0.28)})}), TX(3798), Value(0.03)}; invoke(t77146, NM(168), SITE(48815), t77147, uint32_t(3)); }); });
}
(void)({ const Value t77148 = p2_38143; ({ const Value t77149[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3797)}; invoke(t77148, NM(108), SITE(48816), t77149, uint32_t(5)); }); });
(void)({ const Value t77150 = p2_38143; ({ const Value t77151[] = {TX(3965), TX(3966)}; invoke(t77150, NM(766), SITE(48817), t77151, uint32_t(2)); }); });
(void)({ const Value t77152 = p2_38143; ({ const Value t77153[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(3967), Value(0.012)}; invoke(t77152, NM(168), SITE(48818), t77153, uint32_t(3)); }); });
(void)({ const Value t77154 = p2_38143; ({ const Value t77155[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(3967), Value(0.012)}; invoke(t77154, NM(168), SITE(48819), t77155, uint32_t(3)); }); });
(void)({ const Value t77156 = p2_38143; ({ const Value t77157[] = {TX(3968), Value(0.94), Value(0.2), Value(0.06), TX(3969)}; invoke(t77156, NM(104), SITE(48820), t77157, uint32_t(5)); }); });
if (truthy(get(s2_38112, NM(2119), SITE(48821)))) {
(void)({ const Value t77158 = p2_38143; ({ const Value t77159[] = {Value((-2.3)), Value(0.1), Value(function(w5145, "", 1, {}, 2))}; invoke(t77158, NM(410), SITE(48822), t77159, uint32_t(3)); }); });
}
}
}
if ((u_38144 > 0.5)) {
{
(void)({ const Value t77160 = p2_38143; ({ const Value t77161[] = {Value((-3.0)), Value(0.13), Value(function(w5146, "", 1, {}, 2))}; invoke(t77160, NM(410), SITE(48823), t77161, uint32_t(3)); }); });
(void)({ const Value t77162 = p2_38143; ({ const Value t77163[] = {Value((-2.35)), Value(0.13), Value(function(w5147, "", 1, {}, 2))}; invoke(t77162, NM(410), SITE(48824), t77163, uint32_t(3)); }); });
for (Walk t77164(listed({Value(1.8), Value(2.5)})); t77164.next();) { Value a2_38151 = t77164.now();
(void)({ const Value t77165 = p2_38143; ({ const Value t77166[] = {a2_38151, Value(0.42), Value(0.29), Value(0.0), TX(1618), Value(0.016)}; invoke(t77165, NM(94), SITE(48825), t77166, uint32_t(6)); }); });
}
(void)({ const Value t77167 = p2_38143; ({ const Value t77168[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(3970), Value(0.022)}; invoke(t77167, NM(168), SITE(48826), t77168, uint32_t(3)); }); });
(void)({ const Value t77169 = p2_38143; ({ const Value t77170[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(3970), Value(0.022)}; invoke(t77169, NM(168), SITE(48827), t77170, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150735
Value w5197(const Call& c) { (void)c;     Value p2_38231 = c[0]; 
(void)({ const Value t77463 = p2_38231; ({ const Value t77464[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4033), Value(1.0), Value(0.004)}; invoke(t77463, NM(108), SITE(48972), t77464, uint32_t(7)); }); });
(void)({ const Value t77465 = p2_38231; ({ const Value t77466[] = {TX(4057), Value(0.15), Value(0.125), Value(0.05), TX(3569)}; invoke(t77465, NM(104), SITE(48973), t77466, uint32_t(5)); }); });
(void)({ const Value t77467 = p2_38231; ({ const Value t77468[] = {TX(4058), Value(0.15), Value(0.07), Value(0.04), TX(3569)}; invoke(t77467, NM(104), SITE(48974), t77468, uint32_t(5)); }); });
(void)({ const Value t77469 = p2_38231; ({ const Value t77470[] = {TX(4059), Value(0.15), Value(0.02), Value(0.046), TX(3654)}; invoke(t77469, NM(104), SITE(48975), t77470, uint32_t(5)); }); });
return undefined;
}
// ditched 152167
Value f5363(Value c2_38731) { 
const Value t78500 = c2_38731; needObject(t78500); Value P14_38732 = get(t78500, NM(614), SITE(49627)); Value G15_38733 = get(t78500, NM(404), SITE(49628)); Value X_38734 = get(P14_38732, NM(0), SITE(49629)); double len_38735 = 13.0;

return made(SHAPE(842), {Value(len_38735), listed({Value(6.8)}), Value(function(w5365, "view", 1, {P14_38732}, 2)), listed({listed({Value(2.6), TX(2620), TX(4171)}), listed({Value(8.6), TX(3092), TX(4172)})}), listed({listed({Value(0.1), TX(4166), Value(0.0), Value(0.5), Value(len_38735)}), listed({Value(1.0), TX(4173), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4167), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1841), Value(0.0), Value(0.2), Value(len_38735)})}), Value(function(w5366, "at", 1, {P14_38732, X_38734}, 0))});
}
Value w5363(const Call& c) { (void)c;  return Value(f5363(c[0])); }
// function 155114
Value w5539(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_39457 = c.fn->held_()[0]; const double x12_39458 = num(c.fn->held_()[1]); const Value G15_39450 = c.fn->held_()[2]; const Value R3_39455 = c.fn->held_()[3];  Value a2_39462 = c[0]; Value r_39463 = c[1]; 
return listed({({ const Value t79803[] = {x02_39457, Value(x12_39458), Value(((num(a2_39462) - 0.3) / 2.4))}; call(G.mix30_4914, undefined, t79803, uint32_t(3)); }), Value((num(add(get(G15_39450, NM(508), SITE(50406)), r_39463)) - num(R3_39455)))});
}
// view 155466
Value w5589(const Call& c) { (void)c;   const double cut3_39668 = num(c.fn->held_()[0]); const Value e_39665 = c.fn->held_()[1]; const Value G15_39664 = c.fn->held_()[2]; const Value a2_39666 = c.fn->held_()[3];  Value t_39670 = c[0]; 
return (less(t_39670, Value(cut3_39668), 0) ? listed({add(get(e_39665, NM(0), SITE(50769)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G15_39664, NM(514), SITE(50770)), a2_39666), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// hushed 160620
Value f5658() { Globals& G = *now_; 
Value own8_39932 = get(get(G.S36_5175, NM(562), SITE(51316)), NM(74), SITE(51317));
{ Box* n3_39933 = box(Value(1.0));
for (bool t80777 = false;; t80777 = true) { if (t80777) { n3_39933 = box(n3_39933->v); (n3_39933->v = Value((num(n3_39933->v) + 1.0)));
 } if (!less(n3_39933->v, Value(6.0), 0)) break;
(void)({ const Value t80778[] = {Value(function(w5659, "", 0, {own8_39932, Value(reinterpret_cast<uint64_t>(n3_39933), 0)}, 2)), Value((num(n3_39933->v) * 22.0))}; call(global(NM(1011), SITE(51318)), undefined, t80778, uint32_t(2)); });
} }
(void)({ const Value t80779[] = {G.sets_6428, Value(140.0)}; call(global(NM(1011), SITE(51319)), undefined, t80779, uint32_t(2)); });
return undefined;
}
// function 162105
Value w5696(const Call& c) { Globals& G = *now_; (void)c;     Value k_40051 = c[0]; 
return glue({TX(4512), Value(((num(k_40051) * 4.0) + 0.5)), TX(4513), Value((11.0 - (2.5 * num(k_40051)))), TX(4514), Value((4.0 + (2.5 * num(k_40051)))), TX(4515), Value((less(k_40051, get(G.S36_5175, NM(401), SITE(51899)), 2) ? 1.0 : 0.28)), TX(4516)});
}
// contains 10
Value w5726(const Call& c) { (void)c;      
return Value(false);
}
// function 426
Value w5802(const Call& c) { (void)c;      
Value g_40321 = ({ const Value t82717[] = {Value(8192.0)}; construct(global(NM(490), SITE(53383)), t82717, uint32_t(1)); });
double q2_40322 = 1234567.0;
{ double i_40323 = 0.0;
for (; (i_40323 < 8192.0); (i_40323 = (i_40323 + 1.0))) {
{
(void)(q2_40322 = double(i32((Jimul(({ double t82719 = q2_40322; double(i32(t82719) ^ i32(double(u32(q2_40322) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t82722 = i_40323; ({ const double t82721 = (double(u32(({ double t82720 = q2_40322; double(i32(t82720) ^ i32(double(u32(q2_40322) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_40321, Value(t82722), Value(t82721)); t82721; }); });
}
} }
return g_40321;
}
// s 1158
Value w5862(const Call& c) { (void)c; Value self = c.self;    Value kind3_40776 = c[0]; Value v_40777 = c[1]; Value t83574 = c[2]; if (t83574.undef()) t83574 = Value(0.0); Value d_40778 = t83574; 
return glue({({ const Value t83575 = self; ({ const Value t83576[] = {kind3_40776, v_40777, d_40778}; invoke(t83575, NM(2415), SITE(54083), t83576, uint32_t(3)); }); }), (equal(kind3_40776, TX(4603)) ? TX(26) : TX(190)), ({ const Value t83577 = self; ({ const Value t83578[] = {kind3_40776}; invoke(t83577, NM(18), SITE(54084), t83578, uint32_t(1)); }); })});
}
// function 1374
Value w5877(const Call& c) { (void)c;   const Value F6_40821 = c.fn->held_()[0]; const Value k_40822 = c.fn->held_()[1];  Value e_40823 = c[0]; 
Value o_40824 = ({ Value t83777; t83777 = ({ const Value t83778 = get(F6_40821, NM(2086), SITE(54274)); if (t83778.none()) goto L83776; get(t83778, NM(74), SITE(54275)); }); L83776: t83777; });
if (!truthy(o_40824)) {
return undefined;
}
(void)({ const Value t83779 = Value(function(w5878, "", 1, {F6_40821}, 2)); set(o_40824, NM(2253), t83779, SITE(54276)); t83779; });
(void)({ const Value t83780 = o_40824; ({ const Value t83781[] = {({ const Value t83782[] = {k_40822, made(SHAPE(1038), {Value(false), Value(true), get(e_40823, NM(2252), SITE(54277)), get(e_40823, NM(2424), SITE(54278)), get(e_40823, NM(2425), SITE(54279)), get(e_40823, NM(2426), SITE(54280)), get(e_40823, NM(2250), SITE(54281)), get(e_40823, NM(2427), SITE(54282)), get(e_40823, NM(2428), SITE(54283))})}; construct((truthy(({ const Value t83783 = k_40822; ({ const Value t83784[] = {TX(4694)}; invoke(t83783, NM(331), SITE(54286), t83784, uint32_t(1)); }); })) ? global(NM(2429), SITE(54284)) : global(NM(2430), SITE(54285))), t83782, uint32_t(2)); })}; invoke(t83780, NM(2431), SITE(54287), t83781, uint32_t(1)); }); });
return undefined;
}
// begin 1438
Value w5884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(30), SITE(54374)))) {
return null;
}
if (truthy(({ const Value t83861 = get(G.CHIP_126, NM(255), SITE(54375)); !truthy(t83861) ? t83861 : Value(equal(get(get(G.CHIP_126, NM(255), SITE(54376)), NM(2086), SITE(54377)), self)); }))) {
{
Value x2_40844 = ({ const Value t83862 = get(G.CHIP_126, NM(255), SITE(54378)); ({ const Value t83863[] = {Value(Jround(({ Value t83864 = get(self, NM(30), SITE(54379)); (num(t83864) * num(get(self, NM(766), SITE(54380)))); }))), Value(Jround(({ Value t83865 = get(self, NM(167), SITE(54381)); (num(t83865) * num(get(self, NM(766), SITE(54382)))); })))}; invoke(t83862, NM(1169), SITE(54383), t83863, uint32_t(2)); }); });
(void)({ const Value t83866 = x2_40844; ({ const Value t83867[] = {get(self, NM(766), SITE(54384)), Value(0.0), Value(0.0), get(self, NM(766), SITE(54385)), Value(0.0), Value(0.0)}; invoke(t83866, NM(1020), SITE(54386), t83867, uint32_t(6)); }); });
return x2_40844;
}
}
Value x_40841 = get(self, NM(0), SITE(54387)); double W8_40842 = Jround(({ Value t83868 = get(self, NM(30), SITE(54388)); (num(t83868) * num(get(self, NM(766), SITE(54389)))); })); double H6_40843 = Jround(({ Value t83869 = get(self, NM(167), SITE(54390)); (num(t83869) * num(get(self, NM(766), SITE(54391)))); }));
if ((!equal(get(get(self, NM(298), SITE(54392)), NM(51), SITE(54393)), Value(W8_40842)) || !equal(get(get(self, NM(298), SITE(54394)), NM(344), SITE(54395)), Value(H6_40843)))) {
{
(void)({ const double t83870 = W8_40842; set(get(self, NM(298), SITE(54396)), NM(51), Value(t83870), SITE(54397)); t83870; });
(void)({ const double t83871 = H6_40843; set(get(self, NM(298), SITE(54398)), NM(344), Value(t83871), SITE(54399)); t83871; });
}
}
(void)({ const Value t83872 = x_40841; ({ const Value t83873[] = {get(self, NM(766), SITE(54400)), Value(0.0), Value(0.0), get(self, NM(766), SITE(54401)), Value(0.0), Value(0.0)}; invoke(t83872, NM(1020), SITE(54402), t83873, uint32_t(6)); }); });
(void)({ const Value t83874 = x_40841; ({ const Value t83875[] = {Value(0.0), Value(0.0), get(self, NM(30), SITE(54403)), get(self, NM(167), SITE(54404))}; invoke(t83874, NM(1723), SITE(54405), t83875, uint32_t(4)); }); });
return x_40841;
}
// plan 1585
Value w5901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t84013 = get(self, NM(64), SITE(54532)); needObject(t84013); Value w_40898 = get(t84013, NM(30), SITE(54533)); Value h4_40899 = get(t84013, NM(167), SITE(54534)); double cols_40900 = Jmax(1.0, Jmin(4.0, std::floor((num(w_40898) / 158.0)))); Value items_40901 = ({ const Value t84014 = get(self, NM(201), SITE(54535)); ({ const Value t84015[] = {Value(function(w5902, "", 1, {}, 2))}; invoke(t84014, NM(452), SITE(54536), t84015, uint32_t(1)); }); });
Value total2_40902 = ({ const Value t84016 = items_40901; ({ const Value t84017[] = {Value(function(w5904, "", 2, {}, 2)), Value(0.0)}; invoke(t84016, NM(478), SITE(54537), t84017, uint32_t(2)); }); });
Box* row7_40903 = box(Value(Jmin(40.0, (num(h4_40899) / (num(total2_40902) / cols_40900))))); Value out8_40904 = undefined;
{ for (; less(row7_40903->v, Value(22.0), 1); (void)(row7_40903->v = Value((num(row7_40903->v) - 0.5)))) {
{
double fit3_40910 = (num(h4_40899) / num(row7_40903->v));
double col_40911 = 0.0; double y_40912 = 0.0;
(void)(out8_40904 = Value(array()));
for (Walk t84019(items_40901); t84019.next();) { Value it_40913 = t84019.now();
{
double k_40914 = (truthy(get(it_40913, NM(97), SITE(54538))) ? 0.72 : 1.0);
if ((({ double t84020 = (y_40912 + k_40914); (t84020 + (truthy(get(it_40913, NM(97), SITE(54539))) ? 1.0 : 0.0)); }) > (fit3_40910 + 0.02))) {
{
(col_40911 = (col_40911 + 1.0));
(void)(y_40912 = 0.0);
}
}
if ((col_40911 >= cols_40900)) {
break;
}
(void)({ const Value t84021 = out8_40904; ({ const Value t84022[] = {({ Obj* t84023 = object(3); copyInto(t84023, it_40913); t84023->put(NM(156), Value(col_40911)); t84023->put(NM(33), Value(({ double t84024 = y_40912; (t84024 * num(row7_40903->v)); }))); Value{t84023}; })}; invoke(t84021, NM(5), SITE(54540), t84022, uint32_t(1)); }); });
(void)(y_40912 = (y_40912 + k_40914));
}
}
if (({ Value t84025 = lengthOf(out8_40904, SITE(54541)); equal(t84025, lengthOf(items_40901, SITE(54542))); })) {
break;
}
}
} }
if (({ Value t84029 = ({ Value t84027; t84027 = ({ const Value t84028 = out8_40904; if (t84028.none()) goto L84026; lengthOf(t84028, SITE(54543)); }); L84026: t84027; }); !equal(t84029, lengthOf(items_40901, SITE(54544))); })) {
{
Value l_40915 = ({ const Value t84030 = items_40901; ({ const Value t84031[] = {Value(function(w5905, "", 1, {}, 2))}; invoke(t84030, NM(4), SITE(54545), t84031, uint32_t(1)); }); });
double n3_40916 = Jmax(1.0, std::floor((num(w_40898) / 112.0))); double room7_40917 = (n3_40916 * Jmax(1.0, std::floor((num(h4_40899) / 19.0))));
if (less(lengthOf(l_40915, SITE(54546)), Value(room7_40917), 1)) {
{
Value twice_40920 = ({ const Value t84034 = ({ const Value t84032 = l_40915; ({ const Value t84033[] = {Value(function(w5906, "", 1, {self}, 2))}; invoke(t84032, NM(4), SITE(54547), t84033, uint32_t(1)); }); }); ({ const Value t84035[] = {Value(0.0), Value((num(lengthOf(l_40915, SITE(54548))) - room7_40917))}; invoke(t84034, NM(197), SITE(54549), t84035, uint32_t(2)); }); });
(void)(l_40915 = ({ const Value t84038 = ({ const Value t84036 = l_40915; ({ const Value t84037[] = {Value(function(w5907, "", 1, {twice_40920}, 2))}; invoke(t84036, NM(4), SITE(54550), t84037, uint32_t(1)); }); }); ({ const Value t84039[] = {Value(0.0), Value(room7_40917)}; invoke(t84038, NM(197), SITE(54551), t84039, uint32_t(2)); }); }));
}
}
double rows3_40918 = std::ceil((num(lengthOf(l_40915, SITE(54552))) / n3_40916));
(void)(row7_40903->v = Value((num(h4_40899) / rows3_40918)));
return made(SHAPE(1040), {Value(n3_40916), Value((num(w_40898) / n3_40916)), row7_40903->v, ({ const Value t84040 = l_40915; ({ const Value t84041[] = {Value(function(w5908, "", 2, {Value(rows3_40918), Value(reinterpret_cast<uint64_t>(row7_40903), 0)}, 2))}; invoke(t84040, NM(41), SITE(54553), t84041, uint32_t(1)); }); })});
}
}
return made(SHAPE(1040), {Value(cols_40900), Value((num(w_40898) / cols_40900)), row7_40903->v, out8_40904});
}
// X 2029
double f5975(double v_41233, double vmax_41226, Value w_41220) { 
return ((v_41233 / vmax_41226) * num(w_41220));
}
// topOf2 2078
Value f5983(Value km_41286, Value U2_41253) { 
return (f5982(U2_41253) ? Value((std::ceil(((num(km_41286) / 1.609) / 20.0)) * 20.0)) : km_41286);
}
// function 3689
Value w6114(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42211 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42216 = c.fn->held_()[3]; const Value H6_42217 = c.fn->held_()[4];  Value f3_42218 = c[0]; Value i_42219 = c[1]; 
const Value t87166 = listOf(element(get(self, NM(1135), SITE(56541)), i_42219)); Value x_42220 = element(t87166, 0.0); Value y_42221 = element(t87166, 1.0); double r_42222 = (less(i_42219, Value(3.0), 1) ? 13.4 : (truthy(i_42219) ? 9.2 : 12.6));
(void)({ const Value t87167 = p_42211; ({ const Value t87168[] = {x_42220, y_42221, ({ const Value t87169[] = {Value(((-52.0) + (104.0 * num(({ const Value t87170[] = {f3_42218, Value((-0.03)), Value(1.05)}; call(clamp51_41244, undefined, t87170, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87169, uint32_t(1)); }), TX(4866), Value(r_42222), Value(1.9), N8_42216, Value(3.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87167, NM(527), SITE(56542), t87168, uint32_t(9)); }); });
(void)({ const Value t87171 = p_42211; ({ const Value t87172[] = {x_42220, y_42221, Value(2.6), H6_42217}; invoke(t87171, NM(215), SITE(56543), t87172, uint32_t(4)); }); });
return undefined;
}
// function 3850
Value w6130(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42313 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42318 = c.fn->held_()[3]; const Value hub2_42319 = c.fn->held_()[4];  Value f3_42320 = c[0]; Value i_42321 = c[1]; 
const Value t87408 = listOf(element(get(self, NM(1135), SITE(56683)), i_42321)); Value X_42322 = element(t87408, 0.0); Value y_42323 = element(t87408, 1.0);
(void)({ const Value t87409 = p_42313; ({ const Value t87410[] = {X_42322, y_42323, ({ const Value t87411[] = {Value(((-56.0) + (112.0 * num(({ const Value t87412[] = {f3_42320, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87412, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87411, uint32_t(1)); }), TX(4866), Value(19.0), Value(2.4), N8_42318, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87409, NM(527), SITE(56684), t87410, uint32_t(9)); }); });
(void)({ const Value t87413 = p_42313; ({ const Value t87414[] = {X_42322, y_42323, Value(5.4), hub2_42319}; invoke(t87413, NM(215), SITE(56685), t87414, uint32_t(4)); }); });
return undefined;
}
// function 5379
Value w6229(const Call& c) { (void)c;     Value q2_42955 = c[0]; Value i_42956 = c[1]; 
return Value((num(q2_42955) * (truthy(double(i32(num(i_42956)) & i32(1.0))) ? 0.965 : 0.975)));
}
// max 6002
Value w6272(const Call& c) { (void)c;     Value r_43208 = c[0]; 
return Value((less(r_43208, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// bend 6004
Value w6274(const Call& c) { (void)c;     Value r_43210 = c[0]; 
return (less(r_43210, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// cell 6607
Value w6327(const Call& c) { (void)c; Value self = c.self;    Value p_43474 = c[0]; Value f3_43475 = c[1]; Value c2_43476 = c[2]; 
(void)({ const Value t90515 = p_43474; ({ const Value t90516[] = {Value((num(({ const Value t90517 = self; ({ const Value t90518[] = {f3_43475}; invoke(t90517, NM(90), SITE(58637), t90518, uint32_t(1)); }); })) - 2.3)), ({ const Value t90519 = self; ({ const Value t90520[] = {f3_43475}; invoke(t90519, NM(809), SITE(58638), t90520, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t90521 = self; ({ const Value t90522[] = {f3_43475}; invoke(t90521, NM(809), SITE(58639), t90522, uint32_t(1)); }); })))), c2_43476}; invoke(t90515, NM(235), SITE(58640), t90516, uint32_t(5)); }); });
return undefined;
}
// wide4 7282
Value f6401(Value i_43830, Value x_43817) { 
return get(({ const Value t91542 = x_43817; ({ const Value t91543[] = {element(i_43830, 0.0)}; invoke(t91542, NM(50), SITE(59444), t91543, uint32_t(1)); }); }), NM(51), SITE(59445));
}
// lamp8 7316
Value f6406(Value px3_43859, double r_43860, Value c2_43861, Value lit7_43862, Value x_43844, Value y_43853) { Globals& G = *now_; 
if (truthy(lit7_43862)) {
{
(void)({ const double t91588 = 0.22; set(x_43844, NM(163), Value(t91588), SITE(59500)); t91588; });
(void)({ const Value t91589 = c2_43861; set(x_43844, NM(49), t91589, SITE(59501)); t91589; });
(void)({ const Value t91590 = x_43844; invoke(t91590, NM(141), SITE(59502), nullptr, uint32_t(0)); });
(void)({ const Value t91591 = x_43844; ({ const Value t91592[] = {px3_43859, y_43853, Value((r_43860 * 1.7)), Value(0.0), Value(G.TAU3_168)}; invoke(t91591, NM(158), SITE(59503), t91592, uint32_t(5)); }); });
(void)({ const Value t91593 = x_43844; invoke(t91593, NM(143), SITE(59504), nullptr, uint32_t(0)); });
(void)({ const double t91594 = 1.0; set(x_43844, NM(163), Value(t91594), SITE(59505)); t91594; });
}
}
(void)({ const Value t91595 = (truthy(lit7_43862) ? c2_43861 : TX(228)); set(x_43844, NM(49), t91595, SITE(59506)); t91595; });
(void)({ const Value t91596 = x_43844; invoke(t91596, NM(141), SITE(59507), nullptr, uint32_t(0)); });
(void)({ const Value t91597 = x_43844; ({ const Value t91598[] = {px3_43859, y_43853, Value(r_43860), Value(0.0), Value(G.TAU3_168)}; invoke(t91597, NM(158), SITE(59508), t91598, uint32_t(5)); }); });
(void)({ const Value t91599 = x_43844; invoke(t91599, NM(143), SITE(59509), nullptr, uint32_t(0)); });
(void)({ const Value t91600 = (truthy(lit7_43862) ? c2_43861 : TX(4937)); set(x_43844, NM(140), t91600, SITE(59510)); t91600; });
(void)({ const double t91601 = 1.0; set(x_43844, NM(144), Value(t91601), SITE(59511)); t91601; });
(void)({ const Value t91602 = x_43844; invoke(t91602, NM(145), SITE(59512), nullptr, uint32_t(0)); });
return undefined;
}
// function 7918
Value w6435(const Call& c) { (void)c;     Value __43957 = c[0]; Value n3_43958 = c[1]; 
return ({ const Value t91734 = global(NM(136), SITE(59618)); ({ const Value t91735[] = {made(SHAPE(10), {n3_43958}), Value(function(w6436, "", 2, {n3_43958}, 2))}; invoke(t91734, NM(80), SITE(59619), t91735, uint32_t(2)); }); });
}
// pick 9119
Value w6488(const Call& c) { (void)c;     Value r_44140 = c[0]; const Value t91970 = listOf(c[1]); Value a2_44141 = element(t91970, 0.0); Value b_44142 = element(t91970, 1.0); 
return add(a2_44141, Value(((num(b_44142) - num(a2_44141)) * num(r_44140))));
}
// function 9889
Value w6560(const Call& c) { (void)c;   const Value c2_44532 = c.fn->held_()[0];   
return ({ const Value t93106 = c2_44532; invoke(t93106, NM(143), SITE(60606), nullptr, uint32_t(0)); });
}
// stadium 10952
Value w6648(const Call& c) { Globals& G = *now_; (void)c;     Value K_45118 = c[0]; Value i_45119 = c[1]; Value T4_45120 = c[2]; 
Value P14_45121 = f92(K_45118, T4_45120, made(SHAPE(1161), {Value(1.0)})); double W8_45122 = 104.0; bool day62_45123 = (Jmod(num(({ Value t94376 = get(get(K_45118, NM(101), SITE(61349)), NM(327), SITE(61350)); add(t94376, Value(double(i32((num(get(get(K_45118, NM(103), SITE(61351)), NM(104), SITE(61352))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_45124 = (((day62_45123 && less(get(K_45118, NM(82), SITE(61353)), Value(13.0), 1)) && less(get(K_45118, NM(82), SITE(61354)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_45118, NM(101), SITE(61355)), NM(327), SITE(61356)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_45118, NM(82), SITE(61357)), Value(18.0), 1)) && less(get(K_45118, NM(82), SITE(61358)), Value(23.0), 0))); double on13_45125 = ({ double t94379 = (0.5 * num(get(get(K_45118, NM(154), SITE(61359)), NM(189), SITE(61360)))); Jmax(t94379, num((game_45124 ? ({ const Value t94377 = get(K_45118, NM(154), SITE(61361)); ({ const Value t94378[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t94377, NM(81), SITE(61362), t94378, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t94380(listed({Value(((-W8_45122) + 14.0)), Value((W8_45122 - 14.0))})); t94380.next();) { Value a2_45127 = t94380.now();
(void)f195(K_45118, P14_45121, a2_45127, 66.0, (on13_45125 * 0.9));
}
(void)({ const Value t94381 = P14_45121; ({ const Value t94382[] = {Value((-W8_45122)), Value((-2.0)), Value((2.0 * W8_45122)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t94381, NM(212), SITE(61363), t94382, uint32_t(5)); }); });
(void)({ const Value t94383 = P14_45121; ({ const Value t94384[] = {listed({listed({Value((-W8_45122)), Value(12.0)}), listed({Value(((-W8_45122) - 3.0)), Value(27.0)}), listed({Value((W8_45122 + 3.0)), Value(27.0)}), listed({Value(W8_45122), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t94383, NM(211), SITE(61364), t94384, uint32_t(2)); }); });
(void)({ const Value t94385 = P14_45121; ({ const Value t94386[] = {listed({listed({Value((-W8_45122)), Value(12.0)}), listed({Value(((-W8_45122) - 3.0)), Value(27.0)}), listed({Value((W8_45122 + 3.0)), Value(27.0)}), listed({Value(W8_45122), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t94385, NM(220), SITE(61365), t94386, uint32_t(3)); }); });
Value l_45126 = Value(array());
{ double e_45128 = 1.0;
for (; (e_45128 < 26.0); (e_45128 = (e_45128 + 1.0))) {
(void)({ const Value t94388 = l_45126; ({ const Value t94389[] = {listed({listed({Value(((-W8_45122) + (e_45128 * 8.0))), Value(0.0)}), listed({({ Value t94391 = ({ const Value t94390[] = {Value((-W8_45122)), Value(((-W8_45122) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t94390, uint32_t(3)); }); add(t94391, Value((e_45128 * 8.24))); }), Value(26.0)})})}; invoke(t94388, NM(5), SITE(61366), t94389, uint32_t(1)); }); });
} }
(void)({ const Value t94392 = P14_45121; ({ const Value t94393[] = {l_45126, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_45120, NM(200), SITE(61367))))))}; invoke(t94392, NM(213), SITE(61368), t94393, uint32_t(3)); }); });
(void)({ const Value t94394 = P14_45121; ({ const Value t94395[] = {Value(((-W8_45122) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_45119, NM(86), SITE(61369)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t94394, NM(222), SITE(61370), t94395, uint32_t(10)); }); });
(void)({ const Value t94396 = P14_45121; ({ const Value t94397[] = {listed({listed({Value(((-W8_45122) - 9.0)), Value(27.0)}), listed({Value(((-W8_45122) - 7.0)), Value(30.6)}), listed({Value((W8_45122 + 7.0)), Value(30.6)}), listed({Value((W8_45122 + 9.0)), Value(27.0)})}), ({ const Value t94398 = P14_45121; ({ const Value t94399[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t94398, NM(217), SITE(61371), t94399, uint32_t(1)); }); })}; invoke(t94396, NM(211), SITE(61372), t94397, uint32_t(2)); }); });
(void)({ const Value t94400 = P14_45121; ({ const Value t94401[] = {Value(((-W8_45122) - 9.0)), Value(26.2), Value(((2.0 * W8_45122) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t94400, NM(212), SITE(61373), t94401, uint32_t(6)); }); });
for (Walk t94402(listed({Value(((-W8_45122) - 4.0)), Value((W8_45122 + 4.0))})); t94402.next();) { Value a2_45129 = t94402.now();
(void)f195(K_45118, P14_45121, a2_45129, 72.0, on13_45125);
}
if ((on13_45125 > 0.02)) {
(void)({ const Value t94403 = P14_45121; ({ const Value t94404[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_45125))}; invoke(t94403, NM(227), SITE(61374), t94404, uint32_t(5)); }); });
}
{ double e_45130 = 0.0;
for (; (e_45130 < 7.0); (e_45130 = (e_45130 + 1.0))) {
{
double a2_45131 = ((-84.0) + (e_45130 * 28.0)); double u_45132 = std::sin(({ double t94406 = (num(get(K_45118, NM(105), SITE(61375))) * 2.4); (t94406 + e_45130); }));
(void)({ const Value t94407 = P14_45121; ({ const Value t94408[] = {listed({listed({listed({Value(a2_45131), Value(30.6)}), listed({Value(a2_45131), Value(39.0)})})}), get(P14_45121, NM(205), SITE(61376)), Value(0.9)}; invoke(t94407, NM(213), SITE(61377), t94408, uint32_t(3)); }); });
(void)({ const Value t94409 = P14_45121; ({ const Value t94410[] = {listed({listed({Value(a2_45131), Value(38.8)}), listed({Value((a2_45131 + 2.6)), Value((38.6 + (0.3 * u_45132)))}), listed({Value((a2_45131 + 5.0)), Value((38.8 - (0.3 * u_45132)))}), listed({Value((a2_45131 + 5.0)), Value((35.8 - (0.3 * u_45132)))}), listed({Value((a2_45131 + 2.6)), Value((35.6 + (0.3 * u_45132)))}), listed({Value(a2_45131), Value(35.8)})}), (truthy(double(i32(e_45130) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t94409, NM(211), SITE(61378), t94410, uint32_t(2)); }); });
}
} }
(void)({ const Value t94411 = P14_45121; ({ const Value t94412[] = {TX(6016), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t94411, NM(60), SITE(61379), t94412, uint32_t(5)); }); });
if ((game_45124 || day62_45123)) {
{ double e_45133 = 0.0;
for (; (e_45133 < 30.0); (e_45133 = (e_45133 + 1.0))) {
(void)({ const Value t94414 = K_45118; ({ const Value t94415[] = {Value(({ double t94417 = ({ double t94416 = (num(get(i_45119, NM(64), SITE(61380))) - 80.0); (t94416 + (e_45133 * 5.4)); }); (t94417 + (3.0 * std::sin((e_45133 * 7.0)))); })), Value(({ double t94418 = (num(get(i_45119, NM(88), SITE(61381))) - 5.0); (t94418 - (Jmod(e_45133, 4.0) * 2.0)); })), ({ Obj* t94419 = object(4); copyInto(t94419, ({ const Value t94420 = K_45118; ({ const Value t94421[] = {Value(double(i32(num(({ Value t94422 = get(i_45119, NM(86), SITE(61382)); add(t94422, Value(e_45133)); }))) & i32(4095.0)))}; invoke(t94420, NM(330), SITE(61383), t94421, uint32_t(1)); }); })); t94419->put(NM(112), (truthy(Jmod(e_45133, 3.0)) ? TX(6017) : TX(2081))); t94419->put(NM(96), Value((truthy(double(i32(e_45133) & i32(1.0))) ? 1.0 : (-1.0)))); t94419->put(NM(93), Value(({ double t94423 = (num(get(K_45118, NM(105), SITE(61384))) * 4.6); (t94423 + e_45133); }))); Value{t94419}; })}; invoke(t94414, NM(107), SITE(61385), t94415, uint32_t(3)); }); });
} }
}
for (Walk t94424(listed({Value(((-W8_45122) - 22.0)), Value(((-W8_45122) - 32.0)), Value((W8_45122 + 24.0)), Value((W8_45122 + 34.0))})); t94424.next();) { Value a2_45134 = t94424.now();
(void)({ const Value t94425 = P14_45121; ({ const Value t94426[] = {a2_45134, Value(0.0), Value((13.0 + double(i32(num(a2_45134)) & i32(3.0)))), TX(72), Value(double(i32(num(a2_45134)) & i32(7.0)))}; invoke(t94425, NM(229), SITE(61386), t94426, uint32_t(5)); }); });
}
return undefined;
}
// near2 11116
Value w6654(const Call& c) { (void)c;     Value K_45156 = c[0]; 
return ({ const Value t94520 = global(NM(2), SITE(61457)); ({ const Value t94521[] = {Value(function(w6655, "", 1, {K_45156}, 2)), made(SHAPE(497), {Value(function(w6656, "sun", 1, {K_45156}, 2))})}; invoke(t94520, NM(406), SITE(61458), t94521, uint32_t(2)); }); });
}
// hut 11358
Value w6662(const Call& c) { Globals& G = *now_; (void)c;     Value K_45188 = c[0]; Value x_45189 = c[1]; Value y_45190 = c[2]; Value m3_45191 = c[3]; Value seed2_45192 = c[4]; Value mat5_45193 = c[5]; Value stone2_45194 = c[6]; 
const Value t94554 = K_45188; needObject(t94554); Value c2_45195 = get(t94554, NM(110), SITE(61486)); double w_45196 = (6.0 + (3.0 * num(({ const Value t94555[] = {seed2_45192, Value(1.0)}; call(G.hash_29, undefined, t94555, uint32_t(2)); }))));
(void)({ const Value t94556 = get(K_45188, NM(205), SITE(61487)); set(c2_45195, NM(140), t94556, SITE(61488)); t94556; });
(void)({ const double t94557 = (less(m3_45191, Value(3.0), 1) ? 1.0 : 0.7); set(c2_45195, NM(144), Value(t94557), SITE(61489)); t94557; });

(void)({ Value t94559 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_45196), Value(2.4)}), listed({Value(w_45196), Value((-0.3))})}); f6665(t94559, ({ const Value t94558[] = {(truthy(stone2_45194) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_45193, undefined, t94558, uint32_t(1)); }), c2_45195, x_45189, m3_45191, y_45190); });
(void)({ Value t94562 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_45196 - 0.2)), Value(4.3)}), listed({Value((w_45196 + 0.8)), Value(2.2)})}); f6665(t94562, (less(get(K_45188, NM(307), SITE(61490)), Value(0.3), 1) ? ({ const Value t94560[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45193, undefined, t94560, uint32_t(1)); }) : ({ const Value t94561[] = {(truthy(stone2_45194) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_45193, undefined, t94561, uint32_t(1)); })), c2_45195, x_45189, m3_45191, y_45190); });
if (less(m3_45191, Value(1.0), 1)) {
{
(void)({ const Value t94570 = ({ const Value t94563 = K_45188; ({ const Value t94564[] = {({ const Value t94565[] = {K_45188, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t94566 = get(K_45188, NM(154), SITE(61491)); ({ const Value t94567[] = {({ const Value t94568[] = {seed2_45192, Value(2.0)}; call(G.hash_29, undefined, t94568, uint32_t(2)); }), ({ const Value t94569[] = {seed2_45192, Value(3.0)}; call(G.hash_29, undefined, t94569, uint32_t(2)); })}; invoke(t94566, NM(239), SITE(61492), t94567, uint32_t(2)); }); }))))}; call(G.lamp_429, undefined, t94565, uint32_t(3)); })}; invoke(t94563, NM(198), SITE(61493), t94564, uint32_t(1)); }); }); set(c2_45195, NM(49), t94570, SITE(61494)); t94570; });
(void)({ const Value t94571 = c2_45195; ({ const Value t94572[] = {f6663(Value((w_45196 * 0.22)), x_45189, m3_45191), Value(f6664(Value(1.7), y_45190, m3_45191)), Value((0.9 * num(m3_45191))), Value((0.8 * num(m3_45191)))}; invoke(t94571, NM(243), SITE(61495), t94572, uint32_t(4)); }); });
(void)({ const Value t94573 = c2_45195; ({ const Value t94574[] = {f6663(Value((w_45196 * 0.6)), x_45189, m3_45191), Value(f6664(Value(1.8), y_45190, m3_45191)), Value((1.0 * num(m3_45191))), Value((1.8 * num(m3_45191)))}; invoke(t94573, NM(243), SITE(61496), t94574, uint32_t(4)); }); });
if ((!truthy(stone2_45194) && less(m3_45191, Value(3.0), 1))) {
{
(void)({ const Value t94575 = c2_45195; invoke(t94575, NM(141), SITE(61497), nullptr, uint32_t(0)); });
{ double b_45207 = 0.4;
for (; (b_45207 < 2.3); (void)(b_45207 = (b_45207 + 0.4))) {
{
(void)({ const Value t94577 = c2_45195; ({ const Value t94578[] = {f6663(Value(0.0), x_45189, m3_45191), Value(f6664(Value(b_45207), y_45190, m3_45191))}; invoke(t94577, NM(148), SITE(61498), t94578, uint32_t(2)); }); });
(void)({ const Value t94579 = c2_45195; ({ const Value t94580[] = {f6663(Value(w_45196), x_45189, m3_45191), Value(f6664(Value(b_45207), y_45190, m3_45191))}; invoke(t94579, NM(147), SITE(61499), t94580, uint32_t(2)); }); });
}
} }
(void)({ const double t94581 = 0.5; set(c2_45195, NM(144), Value(t94581), SITE(61500)); t94581; });
(void)({ const Value t94582 = c2_45195; invoke(t94582, NM(145), SITE(61501), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_45196);
}
// haydry 12162
Value w6731(const Call& c) { (void)c;     Value K_45619 = c[0]; Value q2_45620 = c[1]; Value T4_45621 = c[2]; 
const Value t95709 = K_45619; needObject(t95709); Value c2_45622 = get(t95709, NM(110), SITE(62333)); const Value t95710 = T4_45621; needObject(t95710); Value m3_45623 = get(t95710, NM(200), SITE(62334)); Value fill_45624 = get(t95710, NM(143), SITE(62335)); Value ink_45625 = get(t95710, NM(205), SITE(62336));
{ double j_45626 = 0.0;
for (; (j_45626 < 8.0); (j_45626 = (j_45626 + 1.0))) {
{
const Value t95718 = listOf(({ const Value t95712 = T4_45621; ({ const Value t95713[] = {({ Value t95717 = ({ Value t95714 = get(q2_45620, NM(64), SITE(62337)); add(t95714, Value(((j_45626 - 4.0) * 3.1))); }); add(t95717, Value((num(({ const Value t95715 = T4_45621; ({ const Value t95716[] = {Value(j_45626)}; invoke(t95715, NM(108), SITE(62338), t95716, uint32_t(1)); }); })) * 1.2))); })}; invoke(t95712, NM(6), SITE(62339), t95713, uint32_t(1)); }); })); Value x_45627 = element(t95718, 0.0); Value y_45628 = element(t95718, 1.0); double h4_45629 = ((1.5 + (0.3 * num(({ const Value t95719 = T4_45621; ({ const Value t95720[] = {Value((j_45626 + 9.0))}; invoke(t95719, NM(108), SITE(62340), t95720, uint32_t(1)); }); })))) * num(m3_45623));
(void)({ const Value t95721 = T4_45621; ({ const Value t95722[] = {x_45627, y_45628, Value(0.6)}; invoke(t95721, NM(289), SITE(62341), t95722, uint32_t(3)); }); });
(void)({ const Value t95724 = ({ const Value t95723[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_45624, undefined, t95723, uint32_t(1)); }); set(c2_45622, NM(49), t95724, SITE(62342)); t95724; });
(void)({ const Value t95725 = ink_45625; set(c2_45622, NM(140), t95725, SITE(62343)); t95725; });
(void)({ const double t95726 = 0.7; set(c2_45622, NM(144), Value(t95726), SITE(62344)); t95726; });
(void)({ const Value t95727 = c2_45622; invoke(t95727, NM(141), SITE(62345), nullptr, uint32_t(0)); });
(void)({ const Value t95728 = c2_45622; ({ const Value t95729[] = {Value((num(x_45627) - (0.6 * num(m3_45623)))), y_45628}; invoke(t95728, NM(148), SITE(62346), t95729, uint32_t(2)); }); });
(void)({ const Value t95730 = c2_45622; ({ const Value t95731[] = {Value((num(x_45627) - (0.75 * num(m3_45623)))), Value((num(y_45628) - (h4_45629 * 0.6))), Value((num(x_45627) - (0.1 * num(m3_45623)))), Value((num(y_45628) - h4_45629))}; invoke(t95730, NM(329), SITE(62347), t95731, uint32_t(4)); }); });
(void)({ const Value t95732 = c2_45622; ({ const Value t95733[] = {add(x_45627, Value((0.1 * num(m3_45623)))), Value((num(y_45628) - h4_45629))}; invoke(t95732, NM(147), SITE(62348), t95733, uint32_t(2)); }); });
(void)({ const Value t95734 = c2_45622; ({ const Value t95735[] = {add(x_45627, Value((0.75 * num(m3_45623)))), Value((num(y_45628) - (h4_45629 * 0.6))), add(x_45627, Value((0.6 * num(m3_45623)))), y_45628}; invoke(t95734, NM(329), SITE(62349), t95735, uint32_t(4)); }); });
(void)({ const Value t95736 = c2_45622; invoke(t95736, NM(146), SITE(62350), nullptr, uint32_t(0)); });
(void)({ const Value t95737 = c2_45622; invoke(t95737, NM(143), SITE(62351), nullptr, uint32_t(0)); });
(void)({ const Value t95738 = c2_45622; invoke(t95738, NM(54), SITE(62352), nullptr, uint32_t(0)); });
(void)({ const Value t95739 = c2_45622; const Value t95741 = get(t95739, NM(163), SITE(62353)); const double t95742 = (num(t95741) * 0.6); set(t95739, NM(163), Value(t95742), SITE(62354)); t95742; });
(void)({ const Value t95743 = c2_45622; invoke(t95743, NM(145), SITE(62355), nullptr, uint32_t(0)); });
(void)({ const Value t95744 = c2_45622; invoke(t95744, NM(61), SITE(62356), nullptr, uint32_t(0)); });
(void)({ const Value t95745 = c2_45622; invoke(t95745, NM(141), SITE(62357), nullptr, uint32_t(0)); });
(void)({ const Value t95746 = c2_45622; ({ const Value t95747[] = {x_45627, Value((num(y_45628) - h4_45629))}; invoke(t95746, NM(148), SITE(62358), t95747, uint32_t(2)); }); });
(void)({ const Value t95748 = c2_45622; ({ const Value t95749[] = {x_45627, Value(({ double t95750 = (num(y_45628) - h4_45629); (t95750 - (0.35 * num(m3_45623))); }))}; invoke(t95748, NM(147), SITE(62359), t95749, uint32_t(2)); }); });
(void)({ const Value t95751 = c2_45622; invoke(t95751, NM(145), SITE(62360), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_45619, NM(154), SITE(62361)), NM(328), SITE(62362)), Value((-2.5)), 1)) {
(void)({ const Value t95752 = K_45619; ({ const Value t95753[] = {add(get(q2_45620, NM(64), SITE(62363)), Value(14.0)), get(q2_45620, NM(88), SITE(62364)), ({ Obj* t95754 = object(6); copyInto(t95754, ({ const Value t95755 = K_45619; ({ const Value t95756[] = {get(q2_45620, NM(92), SITE(62365))}; invoke(t95755, NM(330), SITE(62366), t95756, uint32_t(1)); }); })); t95754->put(NM(95), TX(615)); t95754->put(NM(10), TX(616)); t95754->put(NM(125), Value(2.0)); t95754->put(NM(126), TX(6071)); t95754->put(NM(96), Value((-1.0))); Value{t95754}; })}; invoke(t95752, NM(107), SITE(62367), t95753, uint32_t(3)); }); });
}
return undefined;
}
// houseboats 13955
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value K_46482 = c[0]; Value i_46483 = c[1]; Value T4_46484 = c[2]; 
Value R3_46485 = ({ const Value t98530[] = {K_46482}; call(G.river2_452, undefined, t98530, uint32_t(1)); });
if (!truthy(R3_46485)) {
return undefined;
}
Value y_46486 = ({ const Value t98531 = K_46482; ({ const Value t98532[] = {get(R3_46485, NM(401), SITE(64224)), get(i_46483, NM(88), SITE(64225))}; invoke(t98531, NM(269), SITE(64226), t98532, uint32_t(2)); }); }); double n3_46487 = 4.0;
{ double e_46489 = 0.0;
for (; (e_46489 < n3_46487); (e_46489 = (e_46489 + 1.0))) {
{
Value P15_46490 = ({ Value t98535 = ({ Obj* t98534 = object(2); copyInto(t98534, T4_46484); t98534->put(NM(33), y_46486); Value{t98534}; }); f92(K_46482, t98535, made(SHAPE(1198), {Value(((e_46489 - (n3_46487 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_46491 = ({ Value t98537 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t98537, Jmod(num(({ double t98536 = e_46489; add(Value(t98536), get(i_46483, NM(86), SITE(64227))); })), 4.0)); }); double b_46492 = (0.08 * std::sin(({ double t98538 = (num(get(K_46482, NM(105), SITE(64228))) * 0.7); (t98538 + (e_46489 * 2.0)); })));
(void)({ const Value t98539 = P15_46490; ({ const Value t98540[] = {Value((-6.0)), Value(b_46492), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t98539, NM(212), SITE(64229), t98540, uint32_t(5)); }); });
(void)({ const Value t98541 = P15_46490; ({ const Value t98542[] = {Value((-4.6)), Value((0.8 + b_46492)), Value(8.6), Value(2.5), q2_46491}; invoke(t98541, NM(212), SITE(64230), t98542, uint32_t(5)); }); });
(void)({ const Value t98543 = P15_46490; ({ const Value t98544[] = {Value((-5.0)), Value((3.3 + b_46492)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98543, NM(212), SITE(64231), t98544, uint32_t(5)); }); });
(void)({ const Value t98545 = P15_46490; ({ const Value t98546[] = {Value((-4.0)), Value((1.4 + b_46492)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t98547 = get(i_46483, NM(86), SITE(64232)); add(t98547, Value(e_46489)); })}; invoke(t98545, NM(222), SITE(64233), t98546, uint32_t(9)); }); });
(void)({ const Value t98548 = P15_46490; ({ const Value t98549[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_46492))}), listed({Value(4.2), Value((1.8 + b_46492))}), listed({Value(6.2), Value((1.8 + b_46492))}), listed({Value(6.2), Value((0.8 + b_46492))})})}), get(P15_46490, NM(205), SITE(64234)), Value(0.7)}; invoke(t98548, NM(213), SITE(64235), t98549, uint32_t(3)); }); });
if (((less(({ const Value t98550 = T4_46484; ({ const Value t98551[] = {Value(3.0), Value(e_46489)}; invoke(t98550, NM(108), SITE(64236), t98551, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_46482, NM(102), SITE(64237)), NM(84), SITE(64238)), Value(12.0), 1)) && less(get(get(K_46482, NM(154), SITE(64239)), NM(328), SITE(64240)), Value((-3.0)), 1))) {
{
(void)({ const Value t98552 = P15_46490; ({ const Value t98553[] = {Value((-1.0)), Value((3.6 + b_46492)), Value(0.6), Value(1.5), ({ Value t98554 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t98554, double(i32(e_46489) & i32(1.0))); }), Value(false)}; invoke(t98552, NM(212), SITE(64241), t98553, uint32_t(6)); }); });
(void)({ const Value t98555 = P15_46490; ({ const Value t98556[] = {Value((-0.7)), Value((5.4 + b_46492)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t98555, NM(215), SITE(64242), t98556, uint32_t(5)); }); });
}
}
(void)({ const Value t98557[] = {K_46482, P15_46490, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_286, undefined, t98557, uint32_t(5)); });
}
} }
Value P14_46488 = f92(K_46482, ({ Obj* t98558 = object(2); copyInto(t98558, T4_46484); t98558->put(NM(33), y_46486); Value{t98558}; }), undefined);
(void)({ const Value t98559 = P14_46488; ({ const Value t98560[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t98559, NM(212), SITE(64243), t98560, uint32_t(5)); }); });
return undefined;
}
// species 15514
Value w6953(const Call& c) { (void)c;     Value r_47166 = c[0]; 
return (less(r_47166, Value(0.8), 0) ? listed({TX(72), Value(11.0), Value(20.0)}) : listed({TX(79), Value(1.0), Value(3.0)}));
}
// bikes 15816
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value K_47289 = c[0]; Value q2_47290 = c[1]; Value T4_47291 = c[2]; 
Value P14_47292 = f92(K_47289, T4_47291, undefined);
(void)({ const Value t100482 = P14_47292; ({ const Value t100483[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_47292, NM(205), SITE(65432)), Value(1.2)}; invoke(t100482, NM(213), SITE(65433), t100483, uint32_t(3)); }); });
{ double e_47293 = 0.0;
for (; (e_47293 < 7.0); (e_47293 = (e_47293 + 1.0))) {
{
double a2_47294 = ((-3.6) + (e_47293 * 1.2));
(void)({ const Value t100485 = P14_47292; ({ const Value t100486[] = {Value((a2_47294 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t100485, NM(215), SITE(65434), t100486, uint32_t(4)); }); });
(void)({ const Value t100487 = P14_47292; ({ const Value t100488[] = {Value((a2_47294 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t100487, NM(215), SITE(65435), t100488, uint32_t(4)); }); });
(void)({ const Value t100489 = P14_47292; ({ const Value t100490[] = {listed({listed({listed({Value((a2_47294 - 0.3)), Value(0.34)}), listed({Value(a2_47294), Value(0.8)}), listed({Value((a2_47294 + 0.45)), Value(0.8)}), listed({Value((a2_47294 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_47294), Value(0.8)}), listed({Value((a2_47294 + 0.2)), Value(0.34)}), listed({Value((a2_47294 + 0.45)), Value(0.8)})})}), ({ Value t100491 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t100491, Jmod(e_47293, 3.0)); }), Value(1.2)}; invoke(t100489, NM(213), SITE(65436), t100490, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t100494 = ({ const Value t100492[] = {K_47289}; call(G.out_521, undefined, t100492, uint32_t(1)); }); !truthy(t100494) ? t100494 : ({ const Value t100493[] = {K_47289}; call(G.warm2_522, undefined, t100493, uint32_t(1)); }); }))) {
{
Value g_47295 = ({ const Value t100495[] = {K_47289, Value(60.0), Value(4.2), Value((num(({ const Value t100496 = T4_47291; ({ const Value t100497[] = {Value(1.0)}; invoke(t100496, NM(108), SITE(65437), t100497, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100495, uint32_t(4)); });
(void)({ const Value t100498[] = {K_47289, q2_47290, ({ Value t100499 = get(q2_47290, NM(64), SITE(65438)); add(t100499, get(g_47295, NM(0), SITE(65439))); }), get(g_47295, NM(96), SITE(65440)), get(g_47295, NM(1180), SITE(65441)), Value(1.0)}; call(G.cyc_524, undefined, t100498, uint32_t(6)); });
(void)({ const Value t100500[] = {K_47289, q2_47290, Value(({ Value t100502 = ({ Value t100501 = get(q2_47290, NM(64), SITE(65442)); add(t100501, get(g_47295, NM(0), SITE(65443))); }); (num(t100502) - (num(get(g_47295, NM(96), SITE(65444))) * 3.0)); })), get(g_47295, NM(96), SITE(65445)), get(g_47295, NM(1180), SITE(65446)), Value(2.0)}; call(G.cyc_524, undefined, t100500, uint32_t(6)); });
}
}
return undefined;
}
// scouts 16400
Value w7027(const Call& c) { Globals& G = *now_; (void)c;     Value K_47630 = c[0]; Value q2_47631 = c[1]; Value T4_47632 = c[2]; 
Value P14_47633 = f92(K_47630, T4_47632, undefined);
for (Walk t101486(listed({Value((-5.0)), Value(1.6)})); t101486.next();) { Value a2_47634 = t101486.now();
{
(void)({ const Value t101487 = P14_47633; ({ const Value t101488[] = {listed({listed({Value((num(a2_47634) - 2.3)), Value(0.0)}), listed({Value((num(a2_47634) - 1.7)), Value(1.7)}), listed({Value((num(a2_47634) - 0.15)), Value(3.0)}), listed({add(a2_47634, Value(0.15)), Value(3.0)}), listed({add(a2_47634, Value(1.7)), Value(1.7)}), listed({add(a2_47634, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t101487, NM(211), SITE(66074), t101488, uint32_t(2)); }); });
(void)({ const Value t101489 = P14_47633; ({ const Value t101490[] = {listed({listed({Value((num(a2_47634) - 0.4)), Value(0.0)}), listed({a2_47634, Value(1.9)}), listed({add(a2_47634, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t101489, NM(211), SITE(66075), t101490, uint32_t(2)); }); });
(void)({ const Value t101491 = P14_47633; ({ const Value t101492[] = {listed({listed({listed({Value((num(a2_47634) - 0.3)), Value(2.8)}), listed({add(a2_47634, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_47634, Value(0.3)), Value(2.8)}), listed({Value((num(a2_47634) - 0.4)), Value(3.5)})})}), get(P14_47633, NM(205), SITE(66076)), Value(1.0)}; invoke(t101491, NM(213), SITE(66077), t101492, uint32_t(3)); }); });
}
}
(void)({ const Value t101493 = P14_47633; ({ const Value t101494[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_47633, NM(205), SITE(66078)), Value(1.2)}; invoke(t101493, NM(213), SITE(66079), t101494, uint32_t(3)); }); });
(void)({ const Value t101495 = P14_47633; ({ const Value t101496[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_47630, NM(105), SITE(66080))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_47630, NM(105), SITE(66081))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t101495, NM(211), SITE(66082), t101496, uint32_t(2)); }); });
if (truthy(({ const Value t101498 = ({ const Value t101497[] = {K_47630}; call(G.warm2_522, undefined, t101497, uint32_t(1)); }); !truthy(t101498) ? t101498 : Value(less(get(get(K_47630, NM(154), SITE(66083)), NM(328), SITE(66084)), Value((-12.0)), 1)); }))) {
{
{ double e_47635 = 0.0;
for (; (e_47635 < 5.0); (e_47635 = (e_47635 + 1.0))) {
(void)({ const Value t101500 = K_47630; ({ const Value t101501[] = {Value(({ double t101502 = (num(get(q2_47631, NM(64), SITE(66085))) - 2.0); (t101502 + (e_47635 * 1.4)); })), get(q2_47631, NM(88), SITE(66086)), ({ const Value t101503[] = {K_47630, ({ Value t101504 = get(q2_47631, NM(92), SITE(66087)); add(t101504, Value(e_47635)); }), made(SHAPE(1229), {TX(6169), TX(6170), Value(0.0), (truthy(double(i32(e_47635) & i32(1.0))) ? TX(856) : TX(51)), TX(1960), Value(((e_47635 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_284, undefined, t101503, uint32_t(3)); })}; invoke(t101500, NM(107), SITE(66088), t101501, uint32_t(3)); }); });
} }
(void)({ const Value t101505 = P14_47633; ({ const Value t101506[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t101505, NM(227), SITE(66089), t101506, uint32_t(6)); }); });
(void)({ const Value t101507 = P14_47633; ({ const Value t101508[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t101507, NM(225), SITE(66090), t101508, uint32_t(6)); }); });
}
}
return undefined;
}
// wait 19106
Value w7141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47968 = c[0]; 
return Value((3600.0 * num(({ Value t102229 = get(q2_47968, NM(1528), SITE(66662)); add(t102229, Value(({ double t102228 = ({ Value t102226 = get(q2_47968, NM(276), SITE(66663)); (num(t102226) - num(get(q2_47968, NM(1528), SITE(66664)))); }); (t102228 * (-std::log((1.0 - (0.985 * num(({ const Value t102227 = self; invoke(t102227, NM(1250), SITE(66665), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// step 19113
Value w7143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47970 = c[0]; Value s2_47971 = c[1]; Value v_47972 = c[2]; Value here3_47973 = c[3]; Value st4_47974 = c[4]; 
Value T4_47975 = get(self, NM(809), SITE(66670)); Value Q_47976 = get(T4_47975, NM(809), SITE(66671)); bool off3_47977 = !!truthy(get(st4_47974, NM(833), SITE(66672)));
(void)({ const Value t102233 = self; const Value t102235 = get(t102233, NM(2563), SITE(66673)); const Value t102236 = add(t102235, Value(({ double t102238 = ({ double t102237 = ((equal(get(self, NM(2562), SITE(66675)), null) || less(dt_47970, Value(0.0), 2)) ? 0.0 : ((num(v_47972) - num(get(self, NM(2562), SITE(66674)))) / num(dt_47970))); (t102237 - num(get(self, NM(2563), SITE(66676)))); }); (t102238 * Jmin(1.0, (num(dt_47970) * 3.0))); }))); set(t102233, NM(2563), t102236, SITE(66677)); t102236; });
(void)({ const Value t102239 = v_47972; set(self, NM(2562), t102239, SITE(66678)); t102239; });
if (!truthy(get(T4_47975, NM(903), SITE(66679)))) {
return undefined;
}
bool drives_47978 = (less(v_47972, Value(12.0), 1) && !off3_47977); bool open10_47979 = equal(get(here3_47973, NM(448), SITE(66680)), Value(0.0));
for (Walk t102240(listed({TX(301), TX(303), TX(302), TX(305)})); t102240.next();) { Value k_47980 = t102240.now();
{
Value q2_47981 = element(Q_47976, k_47980);
if (!truthy(q2_47981)) {
continue;
}
(void)({ const Value t102242 = get(self, NM(2555), SITE(66681)); const Value t102243 = k_47980; Value t102241 = element(t102242, t102243); if (t102241.none()) { t102241 = ({ const Value t102244 = self; ({ const Value t102245[] = {made(SHAPE(1238), {get(q2_47981, NM(276), SITE(66682)), Value(0.0)})}; invoke(t102244, NM(835), SITE(66683), t102245, uint32_t(1)); }); }); put(t102242, t102243, t102241); } t102241; });
if (truthy(({ const bool t102247 = (drives_47978 && (!equal(k_47980, TX(301)) || open10_47979)); !t102247 ? Value(t102247) : ({ const bool t102246 = !equal(k_47980, TX(303)); t102246 ? Value(t102246) : get(T4_47975, NM(1053), SITE(66684)); }); }))) {
(void)({ const Value t102248 = get(self, NM(2555), SITE(66685)); const Value t102249 = k_47980; const Value t102250 = element(t102248, t102249); const double t102251 = (num(t102250) - num(dt_47970)); put(t102248, t102249, Value(t102251)); t102251; });
}
}
}
if ((drives_47978 && (({ const double t102253 = (num(({ const Value t102252 = get(self, NM(70), SITE(66686)); !t102252.none() ? t102252 : Value(0.0); })) - num(dt_47970)); set(self, NM(70), Value(t102253), SITE(66687)); t102253; }) < 0.0))) {
{
(void)({ const double t102254 = 2.0; set(self, NM(70), Value(t102254), SITE(66688)); t102254; });
bool calm2_47982 = ((!truthy(get(self, NM(2559), SITE(66689))) && !truthy(get(self, NM(2141), SITE(66690)))) && !truthy(get(self, NM(2191), SITE(66691))));
for (Walk t102255(listed({TX(305), TX(303), TX(301), TX(302)})); t102255.next();) { Value k_47983 = t102255.now();
if (truthy(({ const Value t102260 = ({ const Value t102257 = ({ const Value t102256 = element(Q_47976, k_47983); !truthy(t102256) ? t102256 : Value(less(element(get(self, NM(2555), SITE(66692)), k_47983), Value(0.0), 0)); }); !truthy(t102257) ? t102257 : Value((equal(k_47983, TX(305)) ? calm2_47982 : !truthy(get(self, NM(2559), SITE(66693))))); }); !truthy(t102260) ? t102260 : ({ const Value t102258 = self; ({ const Value t102259[] = {s2_47971, v_47972, here3_47973, k_47983}; invoke(t102258, NM(1914), SITE(66694), t102259, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_47983, TX(305)) ? ({ const Value t102261 = self; ({ const Value t102262[] = {s2_47971, v_47972, here3_47973, st4_47974}; invoke(t102261, NM(2564), SITE(66695), t102262, uint32_t(4)); }); }) : ({ const Value t102263 = self; ({ const Value t102264[] = {k_47983, s2_47971, v_47972, here3_47973, st4_47974}; invoke(t102263, NM(2207), SITE(66696), t102264, uint32_t(5)); }); })))) {
(void)({ Value t102268 = get(self, NM(2555), SITE(66698)); ({ const Value t102267 = ({ const Value t102265 = self; ({ const Value t102266[] = {element(Q_47976, k_47983)}; invoke(t102265, NM(835), SITE(66697), t102266, uint32_t(1)); }); }); put(t102268, k_47983, t102267); t102267; }); });
}
break;
}
}
}
}
}
(void)({ const Value t102269 = self; ({ const Value t102270[] = {dt_47970, s2_47971, v_47972, here3_47973, Value(off3_47977)}; invoke(t102269, NM(2204), SITE(66699), t102270, uint32_t(5)); }); });
if (truthy(get(self, NM(2559), SITE(66700)))) {
(void)({ const Value t102271 = self; ({ const Value t102272[] = {dt_47970, s2_47971, v_47972}; invoke(t102271, NM(311), SITE(66701), t102272, uint32_t(3)); }); });
}
(void)({ const bool t102276 = (!truthy(get(T4_47975, NM(1053), SITE(66702))) && less(({ Value t102274; t102274 = ({ const Value t102275 = get(self, NM(2559), SITE(66703)); if (t102275.none()) goto L102273; get(t102275, NM(96), SITE(66704)); }); L102273: t102274; }), Value(0.0), 0)); set(self, NM(2274), Value(t102276), SITE(66705)); t102276; });
if (truthy(get(self, NM(2141), SITE(66706)))) {
(void)({ const Value t102277 = self; ({ const Value t102278[] = {s2_47971, st4_47974}; invoke(t102277, NM(65), SITE(66707), t102278, uint32_t(2)); }); });
}
(void)({ const Value t102282 = ({ const bool t102281 = !truthy(get(T4_47975, NM(1053), SITE(66708))); !t102281 ? Value(t102281) : ({ const Value t102279 = get(T4_47975, NM(168), SITE(66709)); ({ const Value t102280[] = {Value(function(w7144, "", 1, {s2_47971}, 2))}; invoke(t102279, NM(8), SITE(66710), t102280, uint32_t(1)); }); }); }); set(self, NM(2561), t102282, SITE(66711)); t102282; });
return undefined;
}
// hold4 19320
Value f7162(Value V3_48095, Value c2_48086) { 
{ double i_48096 = 1.0;
for (; ({ double t102632 = i_48096; less(Value(t102632), lengthOf(get(c2_48086, NM(168), SITE(67078)), SITE(67079)), 0); }); (i_48096 = (i_48096 + 1.0))) {
{
Value p_48097 = ({ Value t102633 = get(c2_48086, NM(168), SITE(67080)); element(t102633, (i_48096 - 1.0)); }); Value o_48098 = ({ Value t102634 = get(c2_48086, NM(168), SITE(67081)); element(t102634, i_48096); }); double g_48099 = ({ double t102638 = ({ double t102636 = ({ Value t102635 = get(p_48097, NM(64), SITE(67082)); (num(t102635) - num(get(o_48098, NM(64), SITE(67083)))); }); (t102636 * num(get(c2_48086, NM(96), SITE(67084)))); }); (t102638 - (num(({ Value t102637 = get(p_48097, NM(11), SITE(67085)); add(t102637, get(o_48098, NM(11), SITE(67086))); })) / 2.0)); });
if (truthy(get(o_48098, NM(552), SITE(67087)))) {
(void)({ const double t102641 = ({ const double t102640 = Jmax(4.0, ({ Value t102639 = add(V3_48095, Value(2.5)); Jmin(num(t102639), num(add(get(p_48097, NM(150), SITE(67088)), Value(((g_48099 - 24.0) * 0.3))))); })); set(o_48098, NM(570), Value(t102640), SITE(67089)); t102640; }); set(o_48098, NM(450), Value(t102641), SITE(67090)); t102641; });
}
}
} }
return undefined;
}
// out 20393
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_48669 = c[0]; Value t103969 = c[1]; if (t103969.undef()) t103969 = get(get(self, NM(809), SITE(68456)), NM(447), SITE(68457)); Value q2_48670 = t103969; 
double e_48671 = ({ Value t103970 = get(q2_48670, NM(1289), SITE(68458)); (num(t103970) / G.LANE_32); }); double n3_48672 = (num(get(q2_48670, NM(97), SITE(68459))) - 1.0);
return (less(y_48669, Value(n3_48672), 2) ? y_48669 : Value((less(y_48669, Value(((n3_48672 + 1.0) + e_48671)), 3) ? (num(y_48669) - e_48671) : (num(add(y_48669, Value((e_48671 * n3_48672)))) / (1.0 + e_48671)))));
}
// at 21909
Value w7355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_49313 = c[0]; 
double q2_49314 = double(i32(num(i_49313)) & i32(1023.0));
if (equal(element(get(self, NM(92), SITE(71088)), q2_49314), i_49313)) {
return element(get(self, NM(167), SITE(71089)), q2_49314);
}
const Value t106172 = self; needObject(t106172); Value R3_49315 = get(t106172, NM(69), SITE(71090)); Value dx_49316 = get(t106172, NM(202), SITE(71091)); Value sd_49317 = get(t106172, NM(1578), SITE(71092)); Value n3_49318 = get(t106172, NM(97), SITE(71093)); double X_49319 = (num(i_49313) * num(dx_49316)); double c2_49320 = std::floor((X_49319 / num(get(R3_49315, NM(275), SITE(71094)))));
double h4_49321 = (-1000000000.0);
{ double e_49326 = (c2_49320 - 2.0);
for (; (e_49326 <= (c2_49320 + 2.0)); (e_49326 = (e_49326 + 1.0))) {
{
Value p_49327 = ({ const Value t106174 = self; ({ const Value t106175[] = {Value(e_49326)}; invoke(t106174, NM(399), SITE(71095), t106175, uint32_t(1)); }); }); double d_49328 = (X_49319 - num(get(p_49327, NM(90), SITE(71096)))); Value w_49329 = ((d_49328 < 0.0) ? get(p_49327, NM(168), SITE(71097)) : get(p_49327, NM(108), SITE(71098)));
double u_49330 = (std::fabs(d_49328) / num(w_49329)); double y_49331 = ({ Value t106178 = get(p_49327, NM(167), SITE(71099)); (num(t106178) - ({ double t106177 = ({ Value t106176 = get(p_49327, NM(167), SITE(71100)); (num(t106176) - num(get(R3_49315, NM(173), SITE(71101)))); }); (t106177 * Jpow(Jmin(1.6, u_49330), num(get(p_49327, NM(584), SITE(71102))))); })); });
if ((equal(get(p_49327, NM(9), SITE(71103)), TX(308)) && (std::fabs(d_49328) < (num(get(R3_49315, NM(275), SITE(71104))) * 0.3)))) {
{
double t_49332 = std::floor((((d_49328 / num(get(R3_49315, NM(275), SITE(71105)))) + 0.3) / 0.12)); double f3_49333 = Jmod((((d_49328 / num(get(R3_49315, NM(275), SITE(71106)))) + 0.3) / 0.12), 1.0);
(void)(y_49331 = ({ double t106181 = y_49331; Jmax(t106181, (({ double t106180 = (num(get(p_49327, NM(167), SITE(71107))) - 90.0); (t106180 - (260.0 * num(({ const Value t106179[] = {sd_49317, add(Value(1290.0), get(p_49327, NM(92), SITE(71108))), Value(t_49332)}; call(G.hash_29, undefined, t106179, uint32_t(3)); })))); }) - ((f3_49333 > 0.74) ? 420.0 : ((f3_49333 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_49333 - 0.4))))))); }));
}
}
(void)(h4_49321 = ({ double t106182 = h4_49321; Jmax(t106182, y_49331); }));
}
} }
double s2_49322 = (num(get(R3_49315, NM(275), SITE(71109))) / 9.0); double r12_49323 = (1.0 - std::fabs(num(({ const Value t106183[] = {sd_49317, add(Value(1240.0), n3_49318), Value((X_49319 / s2_49322))}; call(G.noise_30, undefined, t106183, uint32_t(3)); })))); double r22_49324 = (1.0 - std::fabs(num(({ const Value t106184[] = {sd_49317, add(Value(1260.0), n3_49318), Value((X_49319 / (s2_49322 * 0.36)))}; call(G.noise_30, undefined, t106184, uint32_t(3)); })))); double k_49325 = ({ double t106186 = ({ Value t106185 = get(R3_49315, NM(407), SITE(71110)); (num(t106185) - num(get(R3_49315, NM(173), SITE(71111)))); }); (t106186 * (truthy(get(R3_49315, NM(40), SITE(71112))) ? 0.05 : 0.1)); });
(void)(h4_49321 = (h4_49321 + ((k_49325 * ((r12_49323 * r12_49323) - 0.5)) + ((k_49325 * 0.55) * (r22_49324 - 0.6)))));
(void)({ const Value t106187 = i_49313; put(get(self, NM(92), SITE(71113)), Value(q2_49314), t106187); t106187; });
(void)({ Value t106189 = get(self, NM(167), SITE(71114)); ({ const double t106188 = h4_49321; put(t106189, Value(q2_49314), Value(t106188)); t106188; }); });
return Value(h4_49321);
}
// heavy 22349
Value w7431(const Call& c) { (void)c;      
return made(SHAPE(847), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// coat 26780
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value id_50070 = c[0]; 
return made(SHAPE(1331), {({ const Value t107496[] = {({ const Value t107497 = G.KIDS_892; ({ const Value t107498[] = {G.TOPS_890}; invoke(t107497, NM(366), SITE(71774), t107498, uint32_t(1)); }); }), id_50070, Value(8120.0)}; call(G.q_895, undefined, t107496, uint32_t(3)); }), ({ const Value t107499[] = {G.BOOTS_893, id_50070, Value(8121.0)}; call(G.q_895, undefined, t107499, uint32_t(3)); }), ({ const Value t107500[] = {G.PACKS_894, id_50070, Value(8122.0)}; call(G.q_895, undefined, t107500, uint32_t(3)); }), (less(({ const Value t107501[] = {id_50070, Value(8123.0)}; call(G.hash_29, undefined, t107501, uint32_t(2)); }), Value(0.5), 0) ? TX(625) : Value(0.0))});
}
// busy3 26995
Value w7657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(529), SITE(72088)), SITE(72089)), Value(0.0), 1) || less(get(self, NM(2646), SITE(72090)), Value(0.0), 1)));
}
// function 33171
Value w7850(const Call& c) { (void)c;     Value a2_50813 = c[0]; 
return Value(({ const double t111067 = 1.0; set(a2_50813, NM(96), Value(t111067), SITE(74633)); t111067; }));
}
// function 33437
static Sleeper g7880(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50894 = c[0]; 
Value s2_50895 = ({ const Value t111582 = S37_50894; ({ const Value t111583[] = {TX(35), TX(32)}; invoke(t111582, NM(899), SITE(75006), t111583, uint32_t(2)); }); }); Value a2_50896 = ({ const Value t111584 = S37_50894; ({ const Value t111585[] = {({ const Value t111586 = S37_50894; ({ const Value t111587[] = {TX(16), TX(662), TX(897)}; invoke(t111586, NM(899), SITE(75007), t111587, uint32_t(3)); }); }), s2_50895}; invoke(t111584, NM(900), SITE(75008), t111585, uint32_t(2)); }); });
(void)({ const Value t111588 = S37_50894; ({ const Value t111589[] = {TX(1210), Value((-20.0)), a2_50896}; invoke(t111588, NM(882), SITE(75009), t111589, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111590 = a2_50896; ({ const Value t111591[] = {get(S37_50894, NM(0), SITE(75010)), get(S37_50894, NM(88), SITE(75011)), made(SHAPE(175), {Value(0.9)})}; invoke(t111590, NM(898), SITE(75012), t111591, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111592 = a2_50896; ({ const Value t111593[] = {TX(931), Value(4.0)}; invoke(t111592, NM(902), SITE(75013), t111593, uint32_t(2)); }); })});
(void)({ const Value t111594 = S37_50894; ({ const Value t111595[] = {TX(1210), Value((-20.0)), a2_50896}; invoke(t111594, NM(882), SITE(75014), t111595, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111596 = a2_50896; ({ const Value t111597[] = {Value((equal(s2_50895, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {Value(0.9)})}; invoke(t111596, NM(904), SITE(75015), t111597, uint32_t(2)); }); })});
co_return undefined;
}
Value w7880(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7880(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33467
static Sleeper g7883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50902 = c[0]; 
Value l_50903 = Value(array());
{ double i_50905 = 0.0;
for (; (i_50905 < 4.0); (i_50905 = (i_50905 + 1.0))) {
{
Value a2_50906 = ({ const Value t111639 = S37_50902; ({ const Value t111640[] = {({ const Value t111641 = S37_50902; ({ const Value t111642[] = {TX(662), TX(876), TX(934), TX(661), TX(16), TX(708)}; invoke(t111641, NM(899), SITE(75043), t111642, uint32_t(6)); }); }), TX(35)}; invoke(t111639, NM(900), SITE(75044), t111640, uint32_t(2)); }); });
(void)({ const Value t111643 = a2_50906; const Value t111645 = get(t111643, NM(0), SITE(75045)); const double t111646 = (num(t111645) - (i_50905 * 0.8)); set(t111643, NM(0), Value(t111646), SITE(75046)); t111646; });
(void)({ const Value t111647 = l_50903; ({ const Value t111648[] = {a2_50906}; invoke(t111647, NM(5), SITE(75047), t111648, uint32_t(1)); }); });
}
} }
Value f3_50904 = ({ const Value t111649 = S37_50902; ({ const Value t111650[] = {({ const Value t111651 = S37_50902; ({ const Value t111652[] = {TX(662), TX(708)}; invoke(t111651, NM(899), SITE(75048), t111652, uint32_t(2)); }); }), TX(35)}; invoke(t111649, NM(900), SITE(75049), t111650, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111653 = S37_50902; ({ Arr* t111654 = array(2); t111654->push(({ const Value t111655 = f3_50904; ({ const Value t111656[] = {add(get(S37_50902, NM(0), SITE(75050)), Value(2.4)), get(S37_50902, NM(88), SITE(75051))}; invoke(t111655, NM(898), SITE(75052), t111656, uint32_t(2)); }); })); spread(t111654, ({ const Value t111657 = l_50903; ({ const Value t111658[] = {Value(function(w7884, "", 2, {S37_50902}, 2))}; invoke(t111657, NM(41), SITE(75053), t111658, uint32_t(1)); }); })); const Value t111654r = invoke(t111653, NM(240), SITE(75054), t111654->a, uint32_t(t111654->n)); keep(t111654); t111654r; }); })});
(void)({ const double t111659 = (-1.0); set(f3_50904, NM(96), Value(t111659), SITE(75055)); t111659; });
(void)({ const Value t111660 = l_50903; ({ const Value t111661[] = {Value(function(w7885, "", 1, {}, 2))}; invoke(t111660, NM(12), SITE(75056), t111661, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111662 = S37_50902; ({ Arr* t111663 = array(2); t111663->push(({ const Value t111664 = f3_50904; ({ const Value t111665[] = {TX(610), Value(5.0), made(SHAPE(98), {TX(614)})}; invoke(t111664, NM(902), SITE(75057), t111665, uint32_t(3)); }); })); spread(t111663, ({ const Value t111666 = l_50903; ({ const Value t111667[] = {Value(function(w7886, "", 1, {S37_50902}, 2))}; invoke(t111666, NM(41), SITE(75058), t111667, uint32_t(1)); }); })); const Value t111663r = invoke(t111662, NM(240), SITE(75059), t111663->a, uint32_t(t111663->n)); keep(t111663); t111663r; }); })});
(void)({ const Value t111668 = S37_50902; ({ const Value t111669[] = {TX(1202), Value((-24.0)), f3_50904}; invoke(t111668, NM(882), SITE(75060), t111669, uint32_t(3)); }); });
if (truthy(({ const Value t111670 = S37_50902; ({ const Value t111671[] = {Value(0.4)}; invoke(t111670, NM(584), SITE(75061), t111671, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t111672 = element(l_50903, 0.0); ({ const Value t111673[] = {TX(1006), Value(2.0)}; invoke(t111672, NM(902), SITE(75062), t111673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111674 = f3_50904; ({ const Value t111675[] = {TX(782), Value(2.0)}; invoke(t111674, NM(902), SITE(75063), t111675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111676 = f3_50904; ({ const Value t111677[] = {TX(610), Value(3.0), made(SHAPE(98), {TX(614)})}; invoke(t111676, NM(902), SITE(75064), t111677, uint32_t(3)); }); })});
(void)({ const Value t111678 = S37_50902; ({ const Value t111679[] = {TX(1202), Value((-24.0)), f3_50904}; invoke(t111678, NM(882), SITE(75065), t111679, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t111680 = f3_50904; ({ const Value t111681[] = {TX(806), Value(1.6)}; invoke(t111680, NM(902), SITE(75066), t111681, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111682 = S37_50902; ({ Arr* t111683 = array(2); t111683->push(({ const Value t111684 = f3_50904; ({ const Value t111685[] = {Value(1.0)}; invoke(t111684, NM(904), SITE(75067), t111685, uint32_t(1)); }); })); spread(t111683, ({ const Value t111686 = l_50903; ({ const Value t111687[] = {Value(function(w7887, "", 1, {}, 2))}; invoke(t111686, NM(41), SITE(75068), t111687, uint32_t(1)); }); })); const Value t111683r = invoke(t111682, NM(240), SITE(75069), t111683->a, uint32_t(t111683->n)); keep(t111683); t111683r; }); })});
co_return undefined;
}
Value w7883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33475
Value w7884(const Call& c) { (void)c;   const Value S37_50902 = c.fn->held_()[0];  Value a2_50907 = c[0]; Value i_50908 = c[1]; 
return ({ const Value t111688 = a2_50907; ({ const Value t111689[] = {Value(({ double t111690 = (num(get(S37_50902, NM(0), SITE(75070))) - 1.6); (t111690 + (num(i_50908) * 0.75)); })), ({ Value t111691 = get(S37_50902, NM(88), SITE(75071)); add(t111691, Value((0.05 * double(i32(num(i_50908)) & i32(1.0))))); })}; invoke(t111688, NM(898), SITE(75072), t111689, uint32_t(2)); }); });
}
// function 33478
Value w7886(const Call& c) { (void)c;   const Value S37_50902 = c.fn->held_()[0];  Value a2_50910 = c[0]; 
return ({ const Value t111693 = a2_50910; ({ const Value t111694[] = {({ const Value t111695 = S37_50902; ({ const Value t111696[] = {TX(51), TX(949), TX(752), TX(806)}; invoke(t111695, NM(899), SITE(75074), t111696, uint32_t(4)); }); }), Value(5.0)}; invoke(t111693, NM(902), SITE(75075), t111694, uint32_t(2)); }); });
}
// function 34826
Value w7972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(909), SITE(75917))) ? Value(array()) : ({ const Value t112700 = ({ const Value t112698 = ({ const Value t112697 = self; invoke(t112697, NM(240), SITE(75914), nullptr, uint32_t(0)); }); ({ const Value t112699[] = {Value(function(w7973, "", 1, {}, 2))}; invoke(t112698, NM(4), SITE(75915), t112699, uint32_t(1)); }); }); ({ const Value t112701[] = {Value(function(w7974, "", 1, {self}, 2))}; invoke(t112700, NM(41), SITE(75916), t112701, uint32_t(1)); }); }));
}
// X 35299
Value f8066(Value v_51500, Value x_51492, Value m3_51494, Value d_51497) { 
return add(x_51492, Value(((num(v_51500) * num(m3_51494)) * num(d_51497))));
}
Value w8066(const Call& c) { (void)c; const Value x_51492 = c.fn->held_()[0]; const Value m3_51494 = c.fn->held_()[1]; const Value d_51497 = c.fn->held_()[2]; return Value(f8066(c[0], x_51492, m3_51494, d_51497)); }
// cooler 35488
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value K_51712 = c[0]; Value a2_51713 = c[1]; Value x_51714 = c[2]; Value y_51715 = c[3]; Value m3_51716 = c[4]; Value t_51717 = c[5]; Value line8_51718 = c[6]; 
Value P14_51719 = ({ const Value t113768[] = {K_51712, a2_51713, x_51714, y_51715, m3_51716, line8_51718}; call(G.pen2_1045, undefined, t113768, uint32_t(6)); });
(void)({ const Value t113769 = P14_51719; ({ const Value t113770[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t113771[] = {({ const Value t113772 = get(a2_51713, NM(131), SITE(76810)); truthy(t113772) ? t113772 : TX(819); })}; call(t_51717, undefined, t113771, uint32_t(1)); })}; invoke(t113769, NM(212), SITE(76811), t113770, uint32_t(5)); }); });
(void)({ const Value t113773 = P14_51719; ({ const Value t113774[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t113775[] = {TX(983)}; call(t_51717, undefined, t113775, uint32_t(1)); })}; invoke(t113773, NM(212), SITE(76812), t113774, uint32_t(5)); }); });
return undefined;
}
// cloudy 38498
Value w8219(const Call& c) { (void)c;     Value x_52442 = c[0]; Value w_52443 = c[1]; Value h4_52444 = c[2]; Value r_52445 = c[3]; Value cols_52446 = c[4]; Value n3_52447 = c[5]; Value s2_52448 = c[6]; 
{ double i_52449 = 0.0;
for (; less(Value(i_52449), n3_52447, 0); (i_52449 = (i_52449 + 1.0))) {
{
double X_52450 = (num(call(r_52445, undefined, nullptr, uint32_t(0))) * num(w_52443)); double Y_52451 = (num(call(r_52445, undefined, nullptr, uint32_t(0))) * num(h4_52444)); double R3_52452 = (num(add(s2_52448, Value((num(call(r_52445, undefined, nullptr, uint32_t(0))) * num(s2_52448))))) * num(h4_52444)); Value g_52453 = ({ const Value t115382 = x_52442; ({ const Value t115383[] = {Value(X_52450), Value(Y_52451), Value(0.0), Value(X_52450), Value(Y_52451), Value(R3_52452)}; invoke(t115382, NM(244), SITE(77994), t115383, uint32_t(6)); }); }); Value c2_52454 = element(cols_52446, ({ double t115384 = i_52449; Jmod(t115384, num(lengthOf(cols_52446, SITE(77995)))); }));
(void)({ const Value t115385 = g_52453; ({ const Value t115386[] = {Value(0.0), add(c2_52454, TX(6380))}; invoke(t115385, NM(234), SITE(77996), t115386, uint32_t(2)); }); });
(void)({ const Value t115387 = g_52453; ({ const Value t115388[] = {Value(1.0), add(c2_52454, TX(2395))}; invoke(t115387, NM(234), SITE(77997), t115388, uint32_t(2)); }); });
(void)({ const Value t115389 = g_52453; set(x_52442, NM(49), t115389, SITE(77998)); t115389; });
(void)({ const Value t115390 = x_52442; ({ const Value t115391[] = {Value((X_52450 - R3_52452)), Value((Y_52451 - R3_52452)), Value((2.0 * R3_52452)), Value((2.0 * R3_52452))}; invoke(t115390, NM(243), SITE(77999), t115391, uint32_t(4)); }); });
}
} }
return undefined;
}
// archOf 41897
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value i_52726 = c[0]; 
Value m3_52727 = ({ const Value t115933 = Value(toStr(({ const Value t115932 = ({ Value t115930; t115930 = ({ const Value t115931 = element(G.D3_1146, i_52726); if (t115931.none()) goto L115929; get(t115931, NM(904), SITE(78278)); }); L115929: t115930; }); truthy(t115932) ? t115932 : TX(26); }))); ({ const Value t115934[] = {regex(TX(6453), "")}; invoke(t115933, NM(1026), SITE(78279), t115934, uint32_t(1)); }); });
return (truthy(m3_52727) ? made(SHAPE(1414), {Value((num(element(m3_52727, 1.0)) / 100.0)), Value((num(({ const Value t115935 = element(m3_52727, 2.0); truthy(t115935) ? t115935 : Value(0.0); })) / 100.0)), Value((num(({ const Value t115936 = element(m3_52727, 3.0); truthy(t115936) ? t115936 : Value(0.0); })) / 100.0))}) : null);
}
// lost 43323
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_52776 = c[0]; 
return ({ const Value t116074[] = {Value(((0.72 - num(paint4_52776)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_25, undefined, t116074, uint32_t(3)); });
}
// function 43439
Value w8414(const Call& c) { Globals& G = *now_; (void)c;   const Value w_52860 = c.fn->held_()[0];  Value X_52887 = c[0]; 
return Value(({ Value t116309 = ({ const Value t116306[] = {({ const Value t116307 = w_52860; ({ const Value t116308[] = {X_52887}; invoke(t116307, NM(98), SITE(78512), t116308, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116306, uint32_t(1)); }); (num(t116309) - G.OURS_33); }));
}
// function 43551
Value w8439(const Call& c) { Globals& G = *now_; (void)c;   const double S03_52913 = num(c.fn->held_()[0]); const Value on13_52936 = c.fn->held_()[1]; const Value w_52911 = c.fn->held_()[2]; const Value near13_52922 = c.fn->held_()[3]; const Value far6_52923 = c.fn->held_()[4]; const Value area5_52919 = c.fn->held_()[5]; const Value free4_52921 = c.fn->held_()[6]; const Value N8_52914 = c.fn->held_()[7]; const bool fresh4_52931 = truthy(c.fn->held_()[8]); const Value D9_52933 = c.fn->held_()[9]; const Value out8_52910 = c.fn->held_()[10];  Value h4_53015 = c[0]; 
double l_53016 = (0.55 + (0.7 * num(({ const Value t116522[] = {Value(0.0)}; call(h4_53015, undefined, t116522, uint32_t(1)); })))); double X_53017 = (S03_52913 + ({ Value t116524 = ({ const Value t116523[] = {Value(1.0)}; call(h4_53015, undefined, t116523, uint32_t(1)); }); (num(t116524) * G.CELL7_1181); }));
if (!truthy(f8435(Value((X_53017 - 3.0)), Value(((X_53017 + l_53016) + 3.0)), free4_52921, N8_52914))) {
return undefined;
}
Value Q_53018 = ({ const Value t116525 = w_52911; ({ const Value t116526[] = {Value(X_53017)}; invoke(t116525, NM(98), SITE(78614), t116526, uint32_t(1)); }); }); bool all6_53019 = less(get(Q_53018, NM(485), SITE(78615)), Value(0.5), 0); double n3_53020 = f8426(Value(X_53017), w_52911); double e_53021 = (all6_53019 ? (less(({ const Value t116528[] = {Value(2.0)}; call(h4_53015, undefined, t116528, uint32_t(1)); }), Value(0.3), 0) ? ({ double t116527 = G.LANE_32; (t116527 * (num(get(Q_53018, NM(97), SITE(78616))) - 0.5)); }) : f8427(Value(X_53017), w_52911)) : ({ double t116529 = G.LANE_32; (t116529 * (num(get(Q_53018, NM(97), SITE(78617))) - 0.5)); })); double k_53022 = ((num(({ const Value t116530[] = {Value(3.0)}; call(h4_53015, undefined, t116530, uint32_t(1)); })) - 0.5) * 1.4); Value f3_53023 = f8434(({ const Value t116531[] = {Value(4.0)}; call(h4_53015, undefined, t116531, uint32_t(1)); }), fresh4_52931, D9_52933);
(void)({ Value t116532 = listed({listed({Value(X_53017), Value(n3_53020)}), listed({Value((X_53017 + l_53016)), Value(n3_53020)}), listed({Value(((X_53017 + l_53016) + k_53022)), Value(e_53021)}), listed({Value((X_53017 + k_53022)), Value(e_53021)})}); f8423(t116532, f3_53023, made(SHAPE(1427), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out8_52910); });
return undefined;
}
// function 43680
Value w8459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53147 = c.fn->held_()[0]; const Value dirt2_53154 = c.fn->held_()[1]; const Value area5_53150 = c.fn->held_()[2]; const Value j_53146 = c.fn->held_()[3];  Value h4_53156 = c[0]; 
Value X_53157 = add(S03_53147, Value(({ Value t116778 = ({ const Value t116777[] = {Value(0.0)}; call(h4_53156, undefined, t116777, uint32_t(1)); }); (num(t116778) * G.CELL7_1181); }))); double l_53158 = (5.0 + (14.0 * num(({ const Value t116779[] = {Value(1.0)}; call(h4_53156, undefined, t116779, uint32_t(1)); })))); Value o_53159 = ({ Value t116781 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t116781, double(i32((num(({ const Value t116780[] = {Value(2.0)}; call(h4_53156, undefined, t116780, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t116784 = ({ const Value t116782[] = {X_53157}; call(dirt2_53154, undefined, t116782, uint32_t(1)); }); !truthy(t116784) ? t116784 : ({ const Value t116783[] = {add(X_53157, Value(l_53158))}; call(dirt2_53154, undefined, t116783, uint32_t(1)); }); }))) {
(void)({ const Value t116785[] = {({ const Value t116786 = self; ({ const Value t116787[] = {add(X_53157, Value((l_53158 / 2.0))), o_53159, Value((0.45 + (0.5 * num(({ const Value t116788[] = {Value(3.0)}; call(h4_53156, undefined, t116788, uint32_t(1)); }))))), Value((l_53158 / 1.6)), ({ double t116791 = (num(j_53146) * 3.0); add(Value(t116791), ({ const Value t116789[] = {Value((num(({ const Value t116790[] = {Value(4.0)}; call(h4_53156, undefined, t116790, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116789, uint32_t(1)); })); })}; invoke(t116786, NM(1743), SITE(78665), t116787, uint32_t(5)); }); }), Value((less(({ const Value t116792[] = {Value(5.0)}; call(h4_53156, undefined, t116792, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(190), {Value(3.0)})}; call(area5_53150, undefined, t116785, uint32_t(3)); });
}
return undefined;
}
// when 46133
Value w8604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54189 = c[0]; 
return ({ const Value t118988[] = {get(q2_54189, NM(103), SITE(80052)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t118988, uint32_t(3)); });
}
// trampoline 46397
Value w8637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54314 = c[0]; Value e_54315 = c[1]; Value c2_54316 = c[2]; Value P14_54317 = c[3]; Value t_54318 = c[4]; 
(void)({ const Value t119387 = c2_54316; ({ const Value t119388[] = {Value(0.0), Value(1.8)}; invoke(t119387, NM(165), SITE(80380), t119388, uint32_t(2)); }); });
double a2_54319 = ({ double t119389 = ((-num(t_54318)) * 1.9); (t119389 * Jsign(num(get(e_54315, NM(2739), SITE(80381))))); }); double sq_54320 = (0.42 + (0.2 * std::sin(num(({ double t119390 = (num(t_54318) * 0.8); add(Value(t119390), get(e_54315, NM(1), SITE(80382))); })))));
(void)({ const Value t119391 = c2_54316; ({ const Value t119392[] = {Value(1.0), Value(1.0)}; invoke(t119391, NM(137), SITE(80383), t119392, uint32_t(2)); }); });
(void)({ const Value t119393 = c2_54316; ({ const Value t119394[] = {Value((0.15 * std::sin(num(t_54318))))}; invoke(t119393, NM(531), SITE(80384), t119394, uint32_t(1)); }); });
(void)({ const Value t119395 = c2_54316; invoke(t119395, NM(54), SITE(80385), nullptr, uint32_t(0)); });
(void)({ const Value t119396 = c2_54316; ({ const Value t119397[] = {Value(sq_54320), Value(1.0)}; invoke(t119396, NM(137), SITE(80386), t119397, uint32_t(2)); }); });
(void)({ const Value t119398 = c2_54316; invoke(t119398, NM(141), SITE(80387), nullptr, uint32_t(0)); });
(void)({ const Value t119399 = c2_54316; ({ const Value t119400[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU25_1310)}; invoke(t119399, NM(158), SITE(80388), t119400, uint32_t(5)); }); });
(void)({ const Value t119402 = ({ const Value t119401[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_54317, undefined, t119401, uint32_t(1)); }); set(c2_54316, NM(49), t119402, SITE(80389)); t119402; });
(void)({ const Value t119403 = c2_54316; const Value t119405 = get(t119403, NM(163), SITE(80390)); const double t119406 = (num(t119405) * 0.75); set(t119403, NM(163), Value(t119406), SITE(80391)); t119406; });
(void)({ const Value t119407 = c2_54316; invoke(t119407, NM(143), SITE(80392), nullptr, uint32_t(0)); });
(void)({ const Value t119408 = c2_54316; const Value t119410 = get(t119408, NM(163), SITE(80393)); const double t119411 = (num(t119410) / 0.75); set(t119408, NM(163), Value(t119411), SITE(80394)); t119411; });
(void)({ const Value t119413 = ({ const Value t119412[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_54317, undefined, t119412, uint32_t(1)); }); set(c2_54316, NM(140), t119413, SITE(80395)); t119413; });
(void)({ const double t119414 = 0.24; set(c2_54316, NM(144), Value(t119414), SITE(80396)); t119414; });
(void)({ const Value t119415 = c2_54316; invoke(t119415, NM(141), SITE(80397), nullptr, uint32_t(0)); });
(void)({ const Value t119416 = c2_54316; ({ const Value t119417[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU25_1310)}; invoke(t119416, NM(158), SITE(80398), t119417, uint32_t(5)); }); });
(void)({ const Value t119418 = c2_54316; invoke(t119418, NM(145), SITE(80399), nullptr, uint32_t(0)); });
(void)({ const Value t119419 = c2_54316; invoke(t119419, NM(61), SITE(80400), nullptr, uint32_t(0)); });
(void)({ const Value t119420 = get(K_54314, NM(205), SITE(80401)); set(c2_54316, NM(140), t119420, SITE(80402)); t119420; });
(void)({ const double t119421 = 0.06; set(c2_54316, NM(144), Value(t119421), SITE(80403)); t119421; });
(void)({ const Value t119422 = c2_54316; invoke(t119422, NM(141), SITE(80404), nullptr, uint32_t(0)); });
{ double i_54321 = 0.0;
for (; (i_54321 < 4.0); (i_54321 = (i_54321 + 1.0))) {
{
double b_54322 = (a2_54319 + (({ double t119424 = i_54321; (t119424 * G.TAU25_1310); }) / 4.0)); double X_54323 = ((std::cos(b_54322) * 1.75) * sq_54320); double Y_54324 = (std::sin(b_54322) * 1.75);
(void)({ const Value t119425 = c2_54316; ({ const Value t119426[] = {Value(X_54323), Value(Y_54324)}; invoke(t119425, NM(148), SITE(80405), t119426, uint32_t(2)); }); });
(void)({ const Value t119427 = c2_54316; ({ const Value t119428[] = {Value((X_54323 + 0.75)), Value((Y_54324 * 0.96))}; invoke(t119427, NM(147), SITE(80406), t119428, uint32_t(2)); }); });
}
} }
(void)({ const Value t119429 = c2_54316; invoke(t119429, NM(145), SITE(80407), nullptr, uint32_t(0)); });
return undefined;
}
// h 46523
Value w8644(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_54354 = c.fn->held_()[0]; const Value i_54351 = c.fn->held_()[1];  Value n3_54360 = c[0]; 
return ({ const Value t119585[] = {S37_54354, add(Value(1310.0), n3_54360), i_54351}; call(G.hash_29, undefined, t119585, uint32_t(3)); });
}
// wiper 46896
Value w8673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54487 = c[0]; Value g_54488 = c[1]; Value m3_54489 = c[2]; Value u_54490 = c[3]; Value t120139 = c[4]; if (t120139.undef()) t120139 = Value(1.0); Value a2_54491 = t120139; 
if (less(a2_54491, Value(0.02), 0)) {
return undefined;
}
const Value t120140 = K_54487; needObject(t120140); Value c2_54492 = get(t120140, NM(110), SITE(80937)); Value was_54493 = get(c2_54492, NM(163), SITE(80938)); double k_54494 = (0.22 + (0.6 * num(u_54490))); double x02_54495 = (num(add(element(g_54488, 0.0), Value(0.03))) * num(m3_54489)); double y02_54496 = ((-num(add(element(g_54488, 1.0), Value(0.02)))) * num(m3_54489)); double x12_54497 = ({ double t120142 = (num(({ const Value t120141[] = {element(g_54488, 0.0), element(g_54488, 2.0), Value(k_54494)}; call(G.mix_26, undefined, t120141, uint32_t(3)); })) * num(m3_54489)); (t120142 + (0.05 * num(m3_54489))); }); double y12_54498 = ({ double t120144 = ((-num(({ const Value t120143[] = {element(g_54488, 1.0), element(g_54488, 3.0), Value(k_54494)}; call(G.mix_26, undefined, t120143, uint32_t(3)); }))) * num(m3_54489)); (t120144 - (0.05 * num(m3_54489))); });
(void)({ const double t120145 = (num(was_54493) * num(a2_54491)); set(c2_54492, NM(163), Value(t120145), SITE(80939)); t120145; });
(void)({ const Value t120148 = ({ const Value t120146 = K_54487; ({ const Value t120147[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t120146, NM(198), SITE(80940), t120147, uint32_t(2)); }); }); set(c2_54492, NM(140), t120148, SITE(80941)); t120148; });
(void)({ const double t120149 = Jmax(1.5, (0.07 * num(m3_54489))); set(c2_54492, NM(144), Value(t120149), SITE(80942)); t120149; });
(void)({ const Value t120150 = TX(72); set(c2_54492, NM(139), t120150, SITE(80943)); t120150; });
(void)({ const Value t120151 = c2_54492; invoke(t120151, NM(141), SITE(80944), nullptr, uint32_t(0)); });
(void)({ const Value t120152 = c2_54492; ({ const Value t120153[] = {Value(x02_54495), Value(y02_54496)}; invoke(t120152, NM(148), SITE(80945), t120153, uint32_t(2)); }); });
(void)({ const Value t120154 = c2_54492; ({ const Value t120155[] = {Value(x12_54497), Value(y12_54498)}; invoke(t120154, NM(147), SITE(80946), t120155, uint32_t(2)); }); });
(void)({ const Value t120156 = c2_54492; invoke(t120156, NM(145), SITE(80947), nullptr, uint32_t(0)); });
(void)({ const Value t120157 = get(K_54487, NM(205), SITE(80948)); set(c2_54492, NM(140), t120157, SITE(80949)); t120157; });
(void)({ const double t120158 = 0.7; set(c2_54492, NM(144), Value(t120158), SITE(80950)); t120158; });
(void)({ const Value t120159 = c2_54492; invoke(t120159, NM(145), SITE(80951), nullptr, uint32_t(0)); });
(void)({ const Value t120160 = was_54493; set(c2_54492, NM(163), t120160, SITE(80952)); t120160; });
return undefined;
}
// wake 47680
Value w8741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55091 = c[0]; Value X_55092 = c[1]; Value Y_55093 = c[2]; Value m3_55094 = c[3]; Value len_55095 = c[4]; 
const Value t121345 = K_55091; needObject(t121345); Value c2_55096 = get(t121345, NM(110), SITE(81994)); Value css11_55097 = get(t121345, NM(198), SITE(81995)); Value mixc14_55098 = get(t121345, NM(199), SITE(81996)); Value L2_55099 = get(t121345, NM(154), SITE(81997)); Value here3_55100 = get(t121345, NM(102), SITE(81998)); Value v_55101 = get(t121345, NM(150), SITE(81999)); Value WHITE30_55102 = get(t121345, NM(1004), SITE(82000)); Value time_55103 = get(t121345, NM(105), SITE(82001)); Value LAMP7_55104 = get(t121345, NM(1312), SITE(82002)); Value W8_55105 = get(self, NM(747), SITE(82003)); Value mm_55106 = ({ const Value t121346 = get(W8_55105, NM(2730), SITE(82004)); truthy(t121346) ? t121346 : Value(0.0); }); Value cloud_55107 = ({ const Value t121347[] = {get(L2_55099, NM(246), SITE(82005)), WHITE30_55102, Value((0.3 + (0.2 * num(get(L2_55099, NM(231), SITE(82006))))))}; call(mixc14_55098, undefined, t121347, uint32_t(3)); }); Value fast_55108 = ({ const Value t121348[] = {Value((num(v_55101) / 32.0))}; call(G.clamp_25, undefined, t121348, uint32_t(1)); });
if (truthy(get(here3_55100, NM(432), SITE(82007)))) {
return undefined;
}
(void)({ LAMP7_55104; undefined; });
if (((less(get(here3_55100, NM(468), SITE(82008)), Value(0.25), 1) && less(get(L2_55099, NM(189), SITE(82009)), Value(0.02), 1)) && less(get(K_55091, NM(1295), SITE(82010)), Value(0.02), 1))) {
(void)({ const Value t121349 = self; ({ const Value t121350[] = {K_55091, add(X_55092, Value(((num(len_55095) * 0.46) * num(m3_55094)))), Value((num(X_55092) - ((num(len_55095) * 0.46) * num(m3_55094)))), Y_55093, m3_55094}; invoke(t121349, NM(1080), SITE(82011), t121350, uint32_t(5)); }); });
}
if (less(v_55101, Value(3.0), 0)) {
return undefined;
}
Value deep4_55109 = ({ const Value t121351[] = {Value(((num(mm_55106) - 1.2) / 5.0))}; call(G.clamp_25, undefined, t121351, uint32_t(1)); });
(void)({ const double t121354 = Jmax(({ Value t121353 = ({ const Value t121352 = get(self, NM(836), SITE(82012)); truthy(t121352) ? t121352 : Value(0.0); }); (num(t121353) * std::exp(((-num(get(self, NM(2309), SITE(82013)))) * 5.0))); }), num(deep4_55109)); set(self, NM(836), Value(t121354), SITE(82014)); t121354; });
if ((less(get(here3_55100, NM(468), SITE(82015)), Value(0.3), 1) && less(get(here3_55100, NM(2727), SITE(82016)), Value(0.5), 0))) {
{ double j_55110 = 0.0;
for (; (j_55110 < 5.0); (j_55110 = (j_55110 + 1.0))) {
{
Value go4_55111 = ({ double t121359 = ({ double t121357 = (num(time_55103) * 2.3); (t121357 * (0.8 + (0.4 * num(({ const Value t121356[] = {Value(j_55110), Value(94.0)}; call(G.hash_29, undefined, t121356, uint32_t(2)); }))))); }); add(Value(t121359), ({ const Value t121358[] = {Value(j_55110), Value(95.0)}; call(G.hash_29, undefined, t121358, uint32_t(2)); })); }); Value u_55112 = ({ const Value t121360[] = {go4_55111}; call(G.frac2_1317, undefined, t121360, uint32_t(1)); }); Value w_55113 = ({ const Value t121361[] = {Value(j_55110), Value(96.0), Value(std::floor(num(go4_55111)))}; call(G.hash_29, undefined, t121361, uint32_t(3)); });
(void)({ double t121369 = (num(X_55092) - (({ double t121362 = (num(len_55095) * 0.4); (t121362 + ((num(u_55112) * num(v_55101)) * 0.17)); }) * num(m3_55094))); double t121370 = (num(Y_55093) - (({ double t121363 = (0.12 + (0.16 * num(w_55113))); (t121363 + ((0.3 + (0.5 * num(w_55113))) * num(u_55112))); }) * num(m3_55094))); double t121371 = (num(({ double t121365 = ({ double t121364 = (0.5 + (0.4 * num(w_55113))); (t121364 + (num(add(Value(1.1), w_55113)) * num(u_55112))); }); add(Value(t121365), get(self, NM(836), SITE(82017))); })) * num(m3_55094)); double t121372 = (({ double t121366 = (0.35 + (0.75 * num(u_55112))); (t121366 + (0.5 * num(get(self, NM(836), SITE(82018))))); }) * num(m3_55094)); f1710(c2_55096, Value(t121369), Value(t121370), Value(t121371), Value(t121372), cloud_55107, Value(({ double t121368 = (({ double t121367 = (0.3 + (0.3 * num(get(self, NM(836), SITE(82019))))); (t121367 * (1.0 - num(u_55112))); }) * num(fast_55108)); (t121368 * num(get(here3_55100, NM(468), SITE(82020)))); }))); });
}
} }
}
if ((less(get(here3_55100, NM(2727), SITE(82021)), Value(0.15), 1) || less(get(here3_55100, NM(645), SITE(82022)), Value(0.12), 1))) {
{
Value col_55114 = (less(get(here3_55100, NM(2727), SITE(82026)), Value(0.15), 1) ? ({ const Value t121373[] = {get(L2_55099, NM(63), SITE(82023)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L2_55099, NM(231), SITE(82024))))))}; call(mixc14_55098, undefined, t121373, uint32_t(3)); }) : ({ const Value t121374 = L2_55099; ({ const Value t121375[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t121374, NM(237), SITE(82025), t121375, uint32_t(1)); }); })); Value a2_55115 = (less(get(here3_55100, NM(2727), SITE(82029)), Value(0.15), 1) ? get(here3_55100, NM(2727), SITE(82027)) : get(here3_55100, NM(645), SITE(82028)));
{ double j_55116 = 0.0;
for (; (j_55116 < 6.0); (j_55116 = (j_55116 + 1.0))) {
{
Value go4_55117 = ({ double t121380 = ({ double t121378 = (num(time_55103) * 1.6); (t121378 * (0.8 + (0.4 * num(({ const Value t121377[] = {Value(j_55116), Value(97.0)}; call(G.hash_29, undefined, t121377, uint32_t(2)); }))))); }); add(Value(t121380), ({ const Value t121379[] = {Value(j_55116), Value(98.0)}; call(G.hash_29, undefined, t121379, uint32_t(2)); })); }); Value u_55118 = ({ const Value t121381[] = {go4_55117}; call(G.frac2_1317, undefined, t121381, uint32_t(1)); }); Value w_55119 = ({ const Value t121382[] = {Value(j_55116), Value(99.0), Value(std::floor(num(go4_55117)))}; call(G.hash_29, undefined, t121382, uint32_t(3)); });
(void)({ double t121387 = (num(X_55092) - (({ double t121383 = (num(len_55095) * 0.42); (t121383 + ((num(u_55118) * num(v_55101)) * 0.24)); }) * num(m3_55094))); double t121388 = (num(Y_55093) - (({ double t121384 = (0.12 + (0.16 * num(w_55119))); (t121384 + ((0.4 + (0.8 * num(w_55119))) * num(u_55118))); }) * num(m3_55094))); double t121389 = (({ double t121385 = (0.4 + (0.4 * num(w_55119))); (t121385 + ((1.3 + (1.2 * num(w_55119))) * num(u_55118))); }) * num(m3_55094)); double t121390 = ((0.4 + (1.1 * num(u_55118))) * num(m3_55094)); f1710(c2_55096, Value(t121387), Value(t121388), Value(t121389), Value(t121390), col_55114, Value((({ double t121386 = (0.36 * num(a2_55115)); (t121386 * (1.0 - num(u_55118))); }) * num(fast_55108)))); });
}
} }
}
}
if (less(get(self, NM(836), SITE(82030)), Value(0.06), 1)) {
{
(void)({ const Value t121393 = ({ const Value t121391[] = {({ const Value t121392[] = {cloud_55107, WHITE30_55102, Value(0.3)}; call(mixc14_55098, undefined, t121392, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(836), SITE(82031))) * 1.6))))}; call(css11_55097, undefined, t121391, uint32_t(2)); }); set(c2_55096, NM(140), t121393, SITE(82032)); t121393; });
(void)({ const double t121394 = 1.1; set(c2_55096, NM(144), Value(t121394), SITE(82033)); t121394; });
(void)({ const Value t121395 = c2_55096; invoke(t121395, NM(141), SITE(82034), nullptr, uint32_t(0)); });
for (Walk t121396(listed({listed({Value((num(len_55095) * 0.3)), Value(1.0)}), listed({Value(((-num(len_55095)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_55095)) * 0.3)), Value((-1.0))})})); t121396.next();) { const Value t121397 = listOf(t121396.now()); Value x02_55120 = element(t121397, 0.0); Value dir_55121 = element(t121397, 1.0);
{ double i_55122 = 0.0;
for (; (i_55122 < 9.0); (i_55122 = (i_55122 + 1.0))) {
{
Value go4_55123 = ({ double t121401 = (num(time_55103) * (2.5 + (1.3 * num(({ const Value t121399[] = {Value(i_55122), Value(4.0)}; call(G.hash_29, undefined, t121399, uint32_t(2)); }))))); add(Value(t121401), ({ const Value t121400[] = {Value(i_55122), Value(5.0)}; call(G.hash_29, undefined, t121400, uint32_t(2)); })); }); Value u_55124 = ({ const Value t121402[] = {go4_55123}; call(G.frac2_1317, undefined, t121402, uint32_t(1)); }); double a2_55125 = (0.25 + (1.05 * num(({ const Value t121403[] = {Value(i_55122), Value(3.0), Value((less(x02_55120, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_55123)))}; call(G.hash_29, undefined, t121403, uint32_t(4)); })))); double p_55126 = ({ double t121404 = ((0.5 + (1.5 * num(get(self, NM(836), SITE(82035))))) * num(fast_55108)); (t121404 * num(add(Value(0.4), u_55124))); }); Value x_55127 = add(X_55092, Value(((num(x02_55120) - (less(dir_55121, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_55094)))); double dx_55128 = ({ double t121406 = ({ double t121405 = ((std::cos(a2_55125) * p_55126) * num(m3_55094)); (t121405 * (less(dir_55121, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t121406 - (((num(u_55124) * num(v_55101)) * 0.012) * num(m3_55094))); }); double dy_55129 = ({ double t121407 = ((std::sin(a2_55125) * p_55126) * num(m3_55094)); (t121407 * (1.1 - (0.8 * num(u_55124)))); });
(void)({ const Value t121408 = c2_55096; ({ const Value t121409[] = {add(x_55127, Value((dx_55128 * 0.5))), Value((num(Y_55093) - (dy_55129 * 0.55)))}; invoke(t121408, NM(148), SITE(82036), t121409, uint32_t(2)); }); });
(void)({ const Value t121410 = c2_55096; ({ const Value t121411[] = {add(x_55127, Value(dx_55128)), Value((num(Y_55093) - dy_55129))}; invoke(t121410, NM(147), SITE(82037), t121411, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t121412 = c2_55096; invoke(t121412, NM(145), SITE(82038), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rng 48859
Value w8863(const Call& c) { (void)c;     Box* s2_55879 = box(c[0]); 
return Value(function(w8864, "", 0, {Value(reinterpret_cast<uint64_t>(s2_55879), 0)}, 2));
}
// key 49082
Value w8896(const Call& c) { (void)c;     Value s2_55956 = c[0]; 
return ({ const Value t123147 = listed({TX(3111), Value(Jround(num(get(s2_55956, NM(82), SITE(83182)))))}); invoke(t123147, NM(42), SITE(83183), nullptr, uint32_t(0)); });
}
// function 49191
Value w8912(const Call& c) { (void)c;   const double L2_56018 = num(c.fn->held_()[0]); const Value R3_56016 = c.fn->held_()[1];  Value p2_56020 = c[0]; 
{ double a2_56021 = (-0.2);
for (; (a2_56021 < L2_56018); (void)(a2_56021 = (a2_56021 + 0.5))) {
(void)({ const Value t123288 = p2_56020; ({ const Value t123289[] = {Value(a2_56021), Value((0.3 + (num(call(R3_56016, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(6736), Value(0.0)}; invoke(t123288, NM(94), SITE(83263), t123289, uint32_t(5)); }); });
} }
(void)({ const Value t123290 = p2_56020; ({ const Value t123291[] = {Value(0.0), Value(0.0), Value(L2_56018), Value(0.42), TX(6737), Value(0.0)}; invoke(t123290, NM(108), SITE(83264), t123291, uint32_t(6)); }); });
(void)({ const Value t123292 = p2_56020; ({ const Value t123293[] = {Value(0.0), Value(0.1), Value(L2_56018), Value(0.24), TX(1679), Value(0.0)}; invoke(t123292, NM(108), SITE(83265), t123293, uint32_t(6)); }); });
(void)({ const Value t123294 = p2_56020; ({ const Value t123295[] = {Value(0.0), Value(0.16), Value(L2_56018), Value(0.03), TX(1618), Value(0.0)}; invoke(t123294, NM(108), SITE(83266), t123295, uint32_t(6)); }); });
(void)({ const Value t123296 = p2_56020; ({ const Value t123297[] = {Value((L2_56018 * 0.3)), Value(0.3), Value(function(w8913, "", 1, {}, 2))}; invoke(t123296, NM(410), SITE(83267), t123297, uint32_t(3)); }); });
(void)({ const Value t123298 = p2_56020; ({ const Value t123299[] = {Value((L2_56018 - 1.0)), Value(0.3), Value(function(w8914, "", 1, {}, 2))}; invoke(t123298, NM(410), SITE(83268), t123299, uint32_t(3)); }); });
for (Walk t123300(listed({Value(0.4), Value((L2_56018 * 0.55)), Value((L2_56018 - 0.3))})); t123300.next();) { Value a2_56025 = t123300.now();
(void)({ const Value t123301 = p2_56020; ({ const Value t123302[] = {a2_56025, Value(0.3), Value(function(w8915, "", 1, {}, 2))}; invoke(t123301, NM(410), SITE(83269), t123302, uint32_t(3)); }); });
}
return undefined;
}
// clear 51057
Value w8999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t124030(get(self, NM(200), SITE(83723))); t124030.next();) { const Value t124031 = listOf(t124030.now()); Value k_56412 = element(t124031, 0.0); Value e_56413 = element(t124031, 1.0);
(void)({ const Value t124032 = self; ({ const Value t124033[] = {k_56412, e_56413}; invoke(t124032, NM(893), SITE(83724), t124033, uint32_t(2)); }); });
}
return undefined;
}
// one 51458
Value w9019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_56504 = c[0]; Value X_56505 = c[1]; Value z_56506 = c[2]; Value base9_56507 = c[3]; Value k_56508 = c[4]; 
Value sd_56509 = get(get(self, NM(30), SITE(83925)), NM(86), SITE(83926)); Value R3_56510 = element(get(self, NM(351), SITE(83927)), kind3_56504);
if (truthy(get(R3_56510, NM(1768), SITE(83928)))) {
return ({ const Value t124236 = R3_56510; ({ const Value t124237[] = {X_56505, z_56506, base9_56507, k_56508, sd_56509, get(self, NM(30), SITE(83929)), self}; invoke(t124236, NM(1768), SITE(83930), t124237, uint32_t(7)); }); });
}
const Value t124238 = listOf(get(R3_56510, NM(63), SITE(83931))); Value a2_56511 = element(t124238, 0.0); Value M7_56512 = element(t124238, 1.0); double off3_56513 = Jmax(0.0, (num(z_56506) - 36.0)); double n3_56514 = ({ double t124243 = ({ double t124241 = (num(({ const Value t124239[] = {sd_56509, k_56508, Value((num(X_56505) / ((num(z_56506) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t124239, uint32_t(3)); })) * 0.62); (t124241 + (num(({ const Value t124240[] = {sd_56509, add(k_56508, Value(40.0)), Value((num(X_56505) / ((num(z_56506) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t124240, uint32_t(3)); })) * 0.25)); }); (t124243 + (num(({ const Value t124242[] = {sd_56509, add(k_56508, Value(80.0)), Value((num(X_56505) / ((num(z_56506) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t124242, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_56510, NM(396), SITE(83932)))) {
{
Value side7_56516 = ({ const Value t124244[] = {sd_56509, Value(610.0), Value((num(X_56505) / 2300.0))}; call(G.noise_30, undefined, t124244, uint32_t(3)); }); Value near13_56517 = add(add(base9_56507, Value((Jmin(off3_56513, 700.0) * (less(side7_56516, Value(0.0), 1) ? (0.22 * num(side7_56516)) : (0.75 * num(side7_56516)))))), Value(((off3_56513 * 0.05) * n3_56514))); double r_56518 = (1.0 - std::fabs(num(({ const Value t124245[] = {sd_56509, k_56508, Value((num(X_56505) / ((num(z_56506) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t124245, uint32_t(3)); })))); double r22_56519 = (1.0 - std::fabs(num(({ const Value t124246[] = {sd_56509, add(k_56508, Value(40.0)), Value((num(X_56505) / ((num(z_56506) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t124246, uint32_t(3)); })))); double r32_56520 = (1.0 - std::fabs(num(({ const Value t124247[] = {sd_56509, add(k_56508, Value(60.0)), Value((num(X_56505) / ((num(z_56506) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t124247, uint32_t(3)); })))); double peaks_56521 = ((((1380.0 + ((1250.0 * r_56518) * r_56518)) + ((520.0 * r22_56519) * r22_56519)) + ((170.0 * r32_56520) * r32_56520)) + (120.0 * n3_56514));
return ({ const Value t124248[] = {near13_56517, Value((Jmax(peaks_56521, 700.0) + (less(z_56506, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t124249[] = {Value(std::log(num(z_56506))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t124249, uint32_t(3)); })}; call(G.mix_26, undefined, t124248, uint32_t(3)); });
}
}
double rise_56515 = (num(M7_56512) * (1.0 - std::exp((((-num(a2_56511)) * Jmax(4.0, off3_56513)) / num(M7_56512)))));
if (truthy(get(R3_56510, NM(458), SITE(83933)))) {
{
double q2_56522 = (1.0 - std::fabs(num(({ const Value t124250[] = {sd_56509, k_56508, Value((num(X_56505) / ((num(z_56506) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t124250, uint32_t(3)); }))));
return Value(({ double t124262 = ({ Value t124253 = add(base9_56507, Value(({ double t124252 = (rise_56515 * ((1.5 * num(({ const Value t124251[] = {Value(q2_56522), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t124251, uint32_t(3)); }))) + (0.12 * n3_56514))); (t124252 * (less(z_56506, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t124253) - ((off3_56513 * 0.0016) * (less(z_56506, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t124262 + ((less(z_56506, Value(1500.0), 1) && less(z_56506, Value(20000.0), 0)) ? ({ double t124261 = ({ double t124255 = (90.0 + (190.0 * num(({ const Value t124254[] = {k_56508, Value(3.0)}; call(G.hash_29, undefined, t124254, uint32_t(2)); })))); (t124255 * (less(z_56506, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t124261 * ({ double t124260 = (0.72 * num(({ const Value t124256[] = {({ const Value t124257[] = {sd_56509, add(k_56508, Value(300.0)), Value((num(X_56505) / ((num(z_56506) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t124257, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t124256, uint32_t(3)); }))); (t124260 + (0.28 * num(({ const Value t124258[] = {({ const Value t124259[] = {sd_56509, add(k_56508, Value(300.0)), Value((num(X_56505) / ((num(z_56506) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t124259, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t124258, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t124263 = add(base9_56507, Value((rise_56515 * ((n3_56514 * 0.85) + 0.28)))); (num(t124263) - (num(z_56506) * 0.0006)); }));
}
// threepeaks 56365
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value K_57091 = c[0]; Value i_57092 = c[1]; Value T4_57093 = c[2]; 
Value g_57094 = ({ const Value t125573 = K_57091; ({ const Value t125574[] = {Value(0.3), get(T4_57093, NM(200), SITE(84681)), Value(2.6)}; invoke(t125573, NM(356), SITE(84682), t125574, uint32_t(3)); }); }); Value P14_57095 = f92(K_57091, T4_57093, made(SHAPE(1195), {g_57094, Value((less(({ const Value t125575 = T4_57093; ({ const Value t125576[] = {Value(1.0)}; invoke(t125575, NM(108), SITE(84683), t125576, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t125577[] = {K_57091, P14_57095, Value(330.0), Value(64.0), get(i_57092, NM(86), SITE(84684))}; call(G.scree_1618, undefined, t125577, uint32_t(5)); });
(void)({ const Value t125578[] = {K_57091, P14_57095, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_57092, NM(86), SITE(84685)), Value(1.0))}; call(G.tower2_1617, undefined, t125578, uint32_t(6)); });
(void)({ const Value t125579[] = {K_57091, P14_57095, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_57092, NM(86), SITE(84686)), Value(2.0))}; call(G.tower2_1617, undefined, t125579, uint32_t(6)); });
(void)({ const Value t125580[] = {K_57091, P14_57095, Value(150.0), Value(150.0), Value(214.0), add(get(i_57092, NM(86), SITE(84687)), Value(3.0))}; call(G.tower2_1617, undefined, t125580, uint32_t(6)); });
(void)({ const Value t125581[] = {K_57091, P14_57095, Value(40.0), Value(110.0), Value(252.0), add(get(i_57092, NM(86), SITE(84688)), Value(4.0))}; call(G.tower2_1617, undefined, t125581, uint32_t(6)); });
(void)({ const Value t125582[] = {K_57091, P14_57095, Value(300.0), Value(34.0), add(get(i_57092, NM(86), SITE(84689)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1618, undefined, t125582, uint32_t(6)); });
return undefined;
}
// way2 56677
Value f9129(double e_57312, double v_57313, Value o_57314, Value M7_57300) { Globals& G = *now_; 
Value a2_57315 = element(M7_57300, e_57312); Value b_57316 = element(M7_57300, (e_57312 + 1.0)); double k_57317 = (1.0 - v_57313);
return listed({Value(({ double t126278 = ({ double t126274 = (num(get(a2_57315, NM(0), SITE(85117))) * k_57317); (t126274 + (num(get(b_57316, NM(0), SITE(85118))) * v_57313)); }); (t126278 + (num(o_57314) * num(({ const Value t126275[] = {Value(({ Value t126276 = get(a2_57315, NM(30), SITE(85119)); (num(t126276) * num(get(a2_57315, NM(200), SITE(85120)))); })), Value(({ Value t126277 = get(b_57316, NM(30), SITE(85121)); (num(t126277) * num(get(b_57316, NM(200), SITE(85122)))); })), Value(v_57313)}; call(G.mix_26, undefined, t126275, uint32_t(3)); })))); })), ({ Value t126285 = ({ const Value t126279[] = {Value(({ Value t126281 = get(a2_57315, NM(33), SITE(85123)); (num(t126281) - ({ Value t126280 = get(a2_57315, NM(167), SITE(85124)); (num(t126280) * num(get(a2_57315, NM(200), SITE(85125)))); })); })), Value(({ Value t126283 = get(b_57316, NM(33), SITE(85126)); (num(t126283) - ({ Value t126282 = get(b_57316, NM(167), SITE(85127)); (num(t126282) * num(get(b_57316, NM(200), SITE(85128)))); })); })), Value(v_57313)}; call(G.mix_26, undefined, t126279, uint32_t(3)); }); add(t126285, Value(((((4.0 * v_57313) * k_57317) * 2.2) * num(({ const Value t126284[] = {get(a2_57315, NM(200), SITE(85129)), get(b_57316, NM(200), SITE(85130)), Value(v_57313)}; call(G.mix_26, undefined, t126284, uint32_t(3)); }))))); })});
}
// snowy 56847
Value w9144(const Call& c) { (void)c;     Value K_57408 = c[0]; 
return Value(less(get(K_57408, NM(307), SITE(85254)), Value(0.4), 1));
}
// w 56940
Value w9166(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_57505 = c.fn->held_()[0];  Value z_57507 = c[0]; 
return Value(({ double t126679 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_57507) / 90.0)), sd_57505))))); (t126679 - (10.0 * num(({ const Value t126678[] = {Value(((num(z_57507) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t126678, uint32_t(1)); })))); }));
}
// share 57316
Value w9216(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_57728 = c.fn->held_()[0]; const Value K_57719 = c.fn->held_()[1];  Value X_57736 = c[0]; 
return Value(({ Value t127341 = ({ const Value t127337[] = {({ const Value t127338[] = {sd_57728, Value(1671.0), Value((num(X_57736) / 640.0))}; call(G.noise_30, undefined, t127338, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t127337, uint32_t(3)); }); (num(t127341) * num(({ const Value t127339 = get(K_57719, NM(101), SITE(85766)); ({ const Value t127340[] = {X_57736, Value(function(w9217, "", 1, {}, 2))}; invoke(t127339, NM(274), SITE(85767), t127340, uint32_t(2)); }); }))); }));
}
// function 58162
Value w9303(const Call& c) { (void)c;   const Value l_58082 = c.fn->held_()[0]; const Value c2_58083 = c.fn->held_()[1]; const Value T4_58079 = c.fn->held_()[2];  const Value t127939 = listOf(c[0]); Value x_58088 = element(t127939, 0.0); Value y_58089 = element(t127939, 1.0); Value e_58090 = c[1]; 
if (truthy(e_58090)) {
{
const Value t127940 = listOf(element(l_58082, (num(e_58090) - 1.0))); Value a2_58091 = element(t127940, 0.0); Value b_58092 = element(t127940, 1.0);
(void)({ const Value t127941 = c2_58083; ({ const Value t127942[] = {Value((num(add(a2_58091, x_58088)) / 2.0)), Value(({ double t127943 = (num(add(b_58092, y_58089)) / 2.0); (t127943 + (0.3 * num(get(T4_58079, NM(200), SITE(86169))))); })), x_58088, y_58089}; invoke(t127941, NM(329), SITE(86170), t127942, uint32_t(4)); }); });
}
} else {
(void)({ const Value t127944 = c2_58083; ({ const Value t127945[] = {x_58088, y_58089}; invoke(t127944, NM(148), SITE(86171), t127945, uint32_t(2)); }); });
}
return undefined;
}
// truckstop 59887
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value K_58787 = c[0]; Value i_58788 = c[1]; Value T4_58789 = c[2]; 
const Value t129898 = T4_58789; needObject(t129898); Value r_58790 = get(t129898, NM(108), SITE(87317)); Value P14_58791 = ({ const Value t129899[] = {K_58787, get(T4_58789, NM(90), SITE(87318)), add(get(T4_58789, NM(33), SITE(87319)), Value(1.0)), get(T4_58789, NM(200), SITE(87320)), get(T4_58789, NM(204), SITE(87321))}; call(G.pen4_1730, undefined, t129899, uint32_t(5)); });
(void)({ const double t129900 = 0.9; set(get(K_58787, NM(110), SITE(87322)), NM(144), Value(t129900), SITE(87323)); t129900; });
(void)({ const Value t129901 = P14_58791; ({ const Value t129902[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t129903 = T4_58789; ({ const Value t129904[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t129903, NM(206), SITE(87324), t129904, uint32_t(1)); }); })}; invoke(t129901, NM(212), SITE(87325), t129902, uint32_t(5)); }); });
(void)({ const Value t129905 = P14_58791; ({ const Value t129906[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t129907 = T4_58789; ({ const Value t129908[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t129907, NM(206), SITE(87326), t129908, uint32_t(1)); }); })}; invoke(t129905, NM(212), SITE(87327), t129906, uint32_t(5)); }); });
{ double e_58792 = 0.0;
for (; (e_58792 < 6.0); (e_58792 = (e_58792 + 1.0))) {
(void)({ const Value t129910 = P14_58791; ({ const Value t129911[] = {Value(((-38.6) + (e_58792 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t129912[] = {K_58787, Value(0.15)}; call(G.pane2_1729, undefined, t129912, uint32_t(2)); })}; invoke(t129910, NM(212), SITE(87328), t129911, uint32_t(5)); }); });
} }
(void)({ const Value t129913 = P14_58791; ({ const Value t129914[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t129915 = T4_58789; ({ const Value t129916[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t129915, NM(206), SITE(87329), t129916, uint32_t(1)); }); })}; invoke(t129913, NM(212), SITE(87330), t129914, uint32_t(5)); }); });
(void)({ const Value t129917 = P14_58791; ({ const Value t129918[] = {({ const Value t129919 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t129920[] = {Value(function(w9441, "", 1, {}, 2))}; invoke(t129919, NM(41), SITE(87331), t129920, uint32_t(1)); }); }), get(T4_58789, NM(204), SITE(87332)), Value(1.2)}; invoke(t129917, NM(213), SITE(87333), t129918, uint32_t(3)); }); });
if (less(get(get(K_58787, NM(154), SITE(87334)), NM(189), SITE(87335)), Value(0.01), 1)) {
{
(void)({ Value t129924 = get(K_58787, NM(110), SITE(87339)); ({ const Value t129923 = ({ const Value t129921 = K_58787; ({ const Value t129922[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_58787, NM(154), SITE(87336)), NM(189), SITE(87337)))))}; invoke(t129921, NM(198), SITE(87338), t129922, uint32_t(2)); }); }); set(t129924, NM(49), t129923, SITE(87340)); t129923; }); });
{ double e_58794 = (-8.0);
for (; (e_58794 < 15.0); (void)(e_58794 = (e_58794 + 4.0))) {
(void)({ const Value t129926 = get(K_58787, NM(110), SITE(87341)); ({ const Value t129927[] = {({ const Value t129928 = P14_58791; ({ const Value t129929[] = {Value(e_58794)}; invoke(t129928, NM(90), SITE(87342), t129929, uint32_t(1)); }); }), ({ const Value t129930 = P14_58791; ({ const Value t129931[] = {Value(5.9)}; invoke(t129930, NM(207), SITE(87343), t129931, uint32_t(1)); }); }), Value((1.6 * num(get(T4_58789, NM(200), SITE(87344))))), Value(1.3)}; invoke(t129926, NM(243), SITE(87345), t129927, uint32_t(4)); }); });
} }
(void)({ const Value t129932[] = {K_58787, ({ const Value t129933 = P14_58791; ({ const Value t129934[] = {Value(3.0)}; invoke(t129933, NM(90), SITE(87346), t129934, uint32_t(1)); }); }), ({ const Value t129935 = P14_58791; ({ const Value t129936[] = {Value(3.0)}; invoke(t129935, NM(207), SITE(87347), t129936, uint32_t(1)); }); }), Value((16.0 * num(get(T4_58789, NM(200), SITE(87348))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_58787, NM(154), SITE(87349)), NM(189), SITE(87350)))))}; call(G.glow_1731, undefined, t129932, uint32_t(6)); });
}
}
(void)({ const Value t129937 = P14_58791; ({ const Value t129938[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_58789, NM(204), SITE(87351)), Value(1.1)}; invoke(t129937, NM(213), SITE(87352), t129938, uint32_t(3)); }); });
(void)({ const Value t129939 = P14_58791; ({ const Value t129940[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t129941 = T4_58789; ({ const Value t129942[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t129941, NM(206), SITE(87353), t129942, uint32_t(1)); }); })}; invoke(t129939, NM(212), SITE(87354), t129940, uint32_t(5)); }); });
(void)({ const Value t129943[] = {K_58787, P14_58791, TX(6948), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1727, NM(307), SITE(87355))}; call(G.neonText_1733, undefined, t129943, uint32_t(7)); });
(void)({ const Value t129944[] = {K_58787, P14_58791, TX(6949), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1727, NM(876), SITE(87356))}; call(G.neonText_1733, undefined, t129944, uint32_t(7)); });
{ double e_58795 = 0.0;
for (; (e_58795 < 3.0); (e_58795 = (e_58795 + 1.0))) {
if (less(({ const Value t129946[] = {Value((10.0 + e_58795))}; call(r_58790, undefined, t129946, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t129947 = K_58787; ({ const Value t129948[] = {made(SHAPE(1528), {((e_58795 == 1.0) ? TX(6950) : TX(6951)), ({ Value t129949 = add(get(i_58788, NM(64), SITE(87357)), Value(34.0)); add(t129949, Value((e_58795 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(6952), ({ Value t129951 = listed({TX(1947), TX(6953), TX(6954), TX(6955)}); element(t129951, double(i32((num(({ const Value t129950[] = {Value((20.0 + e_58795))}; call(r_58790, undefined, t129950, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_58788, NM(88), SITE(87358))) - 2.0)), Value(function(w9442, "", 1, {K_58787, i_58788}, 2))}; invoke(t129947, NM(1454), SITE(87359), t129948, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 60101
Value w9476(const Call& c) { (void)c;   const Value K_58964 = c.fn->held_()[0]; const Value q2_58965 = c.fn->held_()[1]; const double go4_58970 = num(c.fn->held_()[2]); const double dir_58971 = num(c.fn->held_()[3]);   
return ({ const Value t130390 = K_58964; ({ const Value t130391[] = {TX(502), Value((num(add(get(q2_58965, NM(64), SITE(87699)), Value(go4_58970))) - 17.0)), get(q2_58965, NM(88), SITE(87700)), made(SHAPE(393), {Value(dir_58971), Value((go4_58970 / 0.3)), ({ Value t130392 = listed({TX(6997), TX(6998), TX(6999)}); element(t130392, Jmod(num(get(q2_58965, NM(92), SITE(87701))), 3.0)); }), Value((num(get(K_58964, NM(105), SITE(87702))) * 5.0))})}; invoke(t130390, NM(926), SITE(87703), t130391, uint32_t(4)); }); });
}
// wagons 60261
Value w9495(const Call& c) { Globals& G = *now_; (void)c;     Value K_59104 = c[0]; Value q2_59105 = c[1]; Value T4_59106 = c[2]; 
{ double j_59107 = 0.0;
for (; (j_59107 < 3.0); (j_59107 = (j_59107 + 1.0))) {
{
Value X_59108 = ({ Value t130787 = ({ Value t130786 = get(q2_59105, NM(64), SITE(87957)); add(t130786, Value((j_59107 * 9.0))); }); add(t130787, Value((3.0 * std::sin((num(get(K_59104, NM(105), SITE(87958))) * 0.01))))); }); const Value t130790 = listOf(({ const Value t130788 = T4_59106; ({ const Value t130789[] = {X_59108}; invoke(t130788, NM(6), SITE(87959), t130789, uint32_t(1)); }); })); Value x_59109 = element(t130790, 0.0); Value y_59110 = element(t130790, 1.0); Value P14_59111 = ({ const Value t130791[] = {K_59104, x_59109, y_59110, get(T4_59106, NM(200), SITE(87960)), get(T4_59106, NM(205), SITE(87961))}; call(G.pen4_1730, undefined, t130791, uint32_t(5)); });
(void)({ const Value t130792 = P14_59111; ({ const Value t130793[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t130794 = T4_59106; ({ const Value t130795[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t130794, NM(143), SITE(87962), t130795, uint32_t(1)); }); })}; invoke(t130792, NM(211), SITE(87963), t130793, uint32_t(2)); }); });
(void)({ const Value t130796 = P14_59111; ({ const Value t130797[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t130798 = T4_59106; ({ const Value t130799[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t130798, NM(143), SITE(87964), t130799, uint32_t(1)); }); })}; invoke(t130796, NM(211), SITE(87965), t130797, uint32_t(2)); }); });
(void)({ const Value t130800 = P14_59111; ({ const Value t130801[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t130802 = K_59104; ({ const Value t130803[] = {G.BLACK8_1725, Value(0.25)}; invoke(t130802, NM(198), SITE(87966), t130803, uint32_t(2)); }); }), Value(0.8)}; invoke(t130800, NM(213), SITE(87967), t130801, uint32_t(3)); }); });
for (Walk t130804(listed({Value((-1.3)), Value(1.2)})); t130804.next();) { Value a2_59112 = t130804.now();
{
(void)({ const Value t130805 = P14_59111; ({ const Value t130806[] = {a2_59112, Value(0.6), Value(0.6), null, Value(true)}; invoke(t130805, NM(215), SITE(87968), t130806, uint32_t(5)); }); });
(void)({ const Value t130807 = P14_59111; ({ const Value t130808[] = {({ const Value t130809 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t130810[] = {Value(function(w9496, "", 1, {a2_59112}, 2))}; invoke(t130809, NM(41), SITE(87969), t130810, uint32_t(1)); }); }), get(T4_59106, NM(205), SITE(87970)), Value(0.7)}; invoke(t130807, NM(213), SITE(87971), t130808, uint32_t(3)); }); });
}
}
(void)({ const Value t130811 = K_59104; ({ const Value t130812[] = {TX(967), add(X_59108, Value(3.9)), get(q2_59105, NM(88), SITE(87972)), made(SHAPE(1525), {Value(1.0), Value((truthy(j_59107) ? 1.0 : 0.0)), TX(6958), TX(560), ({ Value t130813 = get(K_59104, NM(105), SITE(87973)); add(t130813, Value(j_59107)); })})}; invoke(t130811, NM(926), SITE(87974), t130812, uint32_t(4)); }); });
(void)({ const Value t130814 = P14_59111; ({ const Value t130815[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t130816 = T4_59106; ({ const Value t130817[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t130816, NM(143), SITE(87975), t130817, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_59106, NM(200), SITE(87976))))))}; invoke(t130814, NM(213), SITE(87977), t130815, uint32_t(3)); }); });
}
} }
(void)({ const Value t130818 = K_59104; ({ const Value t130819[] = {Value((num(get(q2_59105, NM(64), SITE(87978))) - 4.0)), Value((num(get(q2_59105, NM(88), SITE(87979))) - 1.0)), ({ Obj* t130820 = object(2); copyInto(t130820, ({ const Value t130821[] = {K_59104, Value(Jmod(num(get(q2_59105, NM(92), SITE(87980))), 50.0))}; call(G.cowboy_1769, undefined, t130821, uint32_t(2)); })); t130820->put(NM(95), TX(949)); Value{t130820}; })}; invoke(t130818, NM(107), SITE(87981), t130819, uint32_t(3)); }); });
return undefined;
}
// palmRow 61160
Value w9568(const Call& c) { (void)c;     Value town2_59419 = c[0]; 
return Value(function(w9569, "", 3, {town2_59419}, 2));
}
// function 61392
Value w9596(const Call& c) { (void)c;   const Value k_59489 = c.fn->held_()[0];  Value q2_59490 = c[0]; 
return ({ const Value t131432 = k_59489; ({ const Value t131433[] = {element(q2_59490, 0.0)}; invoke(t131432, NM(249), SITE(88342), t131433, uint32_t(1)); }); });
}
// W8 63493
double f9748(double u_60332) { 
return (110.0 + (420.0 * Jpow(u_60332, 0.7)));
}
// prairiedogs 64848
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K_61202 = c[0]; Value q2_61203 = c[1]; Value T4_61204 = c[2]; 
Value P14_61205 = f92(K_61202, T4_61204, undefined); Value hide_61206 = ({ const Value t135745[] = {Value(std::sin(num(({ double t135746 = (num(get(K_61202, NM(105), SITE(90956))) * 0.17); add(Value(t135746), get(q2_61203, NM(92), SITE(90957))); })))), Value(0.86), Value(0.95)}; call(G.ease_28, undefined, t135745, uint32_t(3)); });
{ double e_61207 = 0.0;
for (; (e_61207 < 6.0); (e_61207 = (e_61207 + 1.0))) {
{
Value a2_61208 = ({ double t135750 = ((e_61207 - 2.5) * 1.7); add(Value(t135750), ({ const Value t135748 = T4_61204; ({ const Value t135749[] = {Value(e_61207)}; invoke(t135748, NM(108), SITE(90958), t135749, uint32_t(1)); }); })); }); bool up6_61209 = (std::sin(({ double t135751 = (num(get(K_61202, NM(105), SITE(90959))) * 0.3); (t135751 + (e_61207 * 2.0)); })) > 0.3);
(void)({ const Value t135752 = P14_61205; ({ const Value t135753[] = {listed({listed({Value((num(a2_61208) - 0.6)), Value(0.0)}), listed({Value((num(a2_61208) - 0.25)), Value(0.2)}), listed({add(a2_61208, Value(0.25)), Value(0.2)}), listed({add(a2_61208, Value(0.6)), Value(0.0)})}), ({ const Value t135754 = K_61202; ({ const Value t135755[] = {({ const Value t135756 = get(K_61202, NM(154), SITE(90960)); ({ const Value t135757[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t135756, NM(237), SITE(90961), t135757, uint32_t(1)); }); }), Value(0.5)}; invoke(t135754, NM(253), SITE(90962), t135755, uint32_t(2)); }); })}; invoke(t135752, NM(211), SITE(90963), t135753, uint32_t(2)); }); });
if ((less(hide_61206, Value(0.5), 0) || (e_61207 == 1.0))) {
(void)({ const Value t135758 = K_61202; ({ const Value t135759[] = {((up6_61209 || (e_61207 == 1.0)) ? TX(6070) : TX(731)), add(add(get(q2_61203, NM(64), SITE(90964)), a2_61208), Value(0.1)), get(q2_61203, NM(88), SITE(90965)), made(SHAPE(1605), {Value((truthy(double(i32(e_61207) & i32(1.0))) ? 1.0 : (-1.0))), TX(7390), Value(0.72), Value(({ Value t135762 = element(({ const Value t135760 = T4_61204; ({ const Value t135761[] = {add(get(q2_61203, NM(64), SITE(90966)), a2_61208)}; invoke(t135760, NM(6), SITE(90967), t135761, uint32_t(1)); }); }), 1.0); (num(t135762) - (0.14 * num(get(T4_61204, NM(200), SITE(90968))))); }))})}; invoke(t135758, NM(926), SITE(90969), t135759, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// wash3 65090
Value w9941(const Call& c) { (void)c;     Value K_61374 = c[0]; Value P14_61375 = c[1]; Value l_61376 = c[2]; Value col_61377 = c[3]; Value t136180 = c[4]; if (t136180.undef()) t136180 = Value(0.5); Value al_61378 = t136180; 
double v_61379 = (num(get(get(K_61374, NM(154), SITE(91252)), NM(189), SITE(91253))) * num(al_61378));
if ((v_61379 < 0.02)) {
return undefined;
}
Value c2_61380 = get(K_61374, NM(110), SITE(91254));
double a0_61381 = 1000000000.0; double a1_61382 = (-1000000000.0);
for (Walk t136181(l_61376); t136181.next();) { const Value t136182 = listOf(t136181.now()); Value b_61384 = element(t136182, 1.0);
{
(void)(a0_61381 = Jmin(a0_61381, Jmax(0.0, num(b_61384))));
(void)(a1_61382 = Jmax(a1_61382, num(b_61384)));
}
}
Value g_61383 = ({ const Value t136183 = c2_61380; ({ const Value t136184[] = {Value(0.0), ({ const Value t136185 = P14_61375; ({ const Value t136186[] = {Value(a0_61381)}; invoke(t136185, NM(207), SITE(91255), t136186, uint32_t(1)); }); }), Value(0.0), ({ const Value t136187 = P14_61375; ({ const Value t136188[] = {Value(a1_61382)}; invoke(t136187, NM(207), SITE(91256), t136188, uint32_t(1)); }); })}; invoke(t136183, NM(233), SITE(91257), t136184, uint32_t(4)); }); });
(void)({ const Value t136189 = g_61383; ({ const Value t136190[] = {Value(0.0), ({ const Value t136191 = K_61374; ({ const Value t136192[] = {col_61377, Value(v_61379)}; invoke(t136191, NM(198), SITE(91258), t136192, uint32_t(2)); }); })}; invoke(t136189, NM(234), SITE(91259), t136190, uint32_t(2)); }); });
(void)({ const Value t136193 = g_61383; ({ const Value t136194[] = {Value(0.5), ({ const Value t136195 = K_61374; ({ const Value t136196[] = {col_61377, Value((v_61379 * 0.55))}; invoke(t136195, NM(198), SITE(91260), t136196, uint32_t(2)); }); })}; invoke(t136193, NM(234), SITE(91261), t136194, uint32_t(2)); }); });
(void)({ const Value t136197 = g_61383; ({ const Value t136198[] = {Value(1.0), ({ const Value t136199 = K_61374; ({ const Value t136200[] = {col_61377, Value((v_61379 * 0.22))}; invoke(t136199, NM(198), SITE(91262), t136200, uint32_t(2)); }); })}; invoke(t136197, NM(234), SITE(91263), t136198, uint32_t(2)); }); });
(void)({ const Value t136201 = P14_61375; ({ const Value t136202[] = {l_61376}; invoke(t136201, NM(210), SITE(91264), t136202, uint32_t(1)); }); });
(void)({ const Value t136203 = g_61383; set(c2_61380, NM(49), t136203, SITE(91265)); t136203; });
(void)({ const Value t136204 = c2_61380; invoke(t136204, NM(143), SITE(91266), nullptr, uint32_t(0)); });
return undefined;
}
// blackpyramid 65126
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K_61425 = c[0]; Value i_61426 = c[1]; Value T4_61427 = c[2]; 
Value P14_61428 = ({ const Value t136236[] = {K_61425, T4_61427}; call(G.kit4_1921, undefined, t136236, uint32_t(2)); }); double H6_61429 = 107.0; double W8_61430 = 98.0; Value c2_61431 = get(K_61425, NM(110), SITE(91285)); Value d_61432 = get(get(K_61425, NM(154), SITE(91286)), NM(189), SITE(91287)); Value L2_61433 = get(K_61425, NM(154), SITE(91288)); double sun_61434 = ({ Value t136238 = ({ const Value t136237[] = {K_61425}; call(G.sunSide_1756, undefined, t136237, uint32_t(1)); }); (num(t136238) * num(get(P14_61428, NM(96), SITE(91289)))); });
if (less(d_61432, Value(0.1), 1)) {
{
Value g_61437 = ({ const Value t136239 = c2_61431; ({ const Value t136240[] = {Value(0.0), ({ const Value t136241 = P14_61428; ({ const Value t136242[] = {Value(H6_61429)}; invoke(t136241, NM(207), SITE(91290), t136242, uint32_t(1)); }); }), Value(0.0), ({ const Value t136243 = P14_61428; ({ const Value t136244[] = {Value((H6_61429 + 420.0))}; invoke(t136243, NM(207), SITE(91291), t136244, uint32_t(1)); }); })}; invoke(t136239, NM(233), SITE(91292), t136240, uint32_t(4)); }); });
(void)({ const Value t136245 = g_61437; ({ const Value t136246[] = {Value(0.0), ({ const Value t136247 = K_61425; ({ const Value t136248[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_61432)))}; invoke(t136247, NM(198), SITE(91293), t136248, uint32_t(2)); }); })}; invoke(t136245, NM(234), SITE(91294), t136246, uint32_t(2)); }); });
(void)({ const Value t136249 = g_61437; ({ const Value t136250[] = {Value(0.35), ({ const Value t136251 = K_61425; ({ const Value t136252[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_61432)))}; invoke(t136251, NM(198), SITE(91295), t136252, uint32_t(2)); }); })}; invoke(t136249, NM(234), SITE(91296), t136250, uint32_t(2)); }); });
(void)({ const Value t136253 = g_61437; ({ const Value t136254[] = {Value(1.0), ({ const Value t136255 = K_61425; ({ const Value t136256[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t136255, NM(198), SITE(91297), t136256, uint32_t(2)); }); })}; invoke(t136253, NM(234), SITE(91298), t136254, uint32_t(2)); }); });
for (Walk t136257(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t136257.next();) { const Value t136258 = listOf(t136257.now()); Value w0_61438 = element(t136258, 0.0); Value w1_61439 = element(t136258, 1.0);
{
(void)({ const Value t136259 = P14_61428; ({ const Value t136260[] = {listed({listed({Value((-num(w0_61438))), Value((H6_61429 - 1.0))}), listed({Value((-num(w1_61439))), Value((H6_61429 + 420.0))}), listed({w1_61439, Value((H6_61429 + 420.0))}), listed({w0_61438, Value((H6_61429 - 1.0))})})}; invoke(t136259, NM(210), SITE(91299), t136260, uint32_t(1)); }); });
(void)({ const Value t136261 = g_61437; set(c2_61431, NM(49), t136261, SITE(91300)); t136261; });
(void)({ const double t136262 = (less(w0_61438, Value(1.0), 1) ? 0.4 : 1.0); set(c2_61431, NM(163), Value(t136262), SITE(91301)); t136262; });
(void)({ const Value t136263 = c2_61431; invoke(t136263, NM(143), SITE(91302), nullptr, uint32_t(0)); });
}
}
(void)({ const double t136264 = 1.0; set(c2_61431, NM(163), Value(t136264), SITE(91303)); t136264; });
}
}
(void)({ const Value t136265 = P14_61428; ({ const Value t136266[] = {listed({listed({Value((-W8_61430)), Value((-30.0))}), listed({Value((-W8_61430)), Value(0.0)}), listed({Value(0.0), Value(H6_61429)}), listed({Value(W8_61430), Value(0.0)}), listed({Value(W8_61430), Value((-30.0))})}), ({ const Value t136267 = K_61425; ({ const Value t136268[] = {({ const Value t136269 = K_61425; ({ const Value t136270[] = {({ const Value t136271 = K_61425; ({ const Value t136272[] = {get(i_61426, NM(88), SITE(91304)), ({ const Value t136273 = L2_61433; ({ const Value t136274[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t136273, NM(237), SITE(91305), t136274, uint32_t(1)); }); })}; invoke(t136271, NM(256), SITE(91306), t136272, uint32_t(2)); }); }), get(L2_61433, NM(246), SITE(91307)), Value(0.16)}; invoke(t136269, NM(199), SITE(91308), t136270, uint32_t(3)); }); })}; invoke(t136267, NM(198), SITE(91309), t136268, uint32_t(1)); }); })}; invoke(t136265, NM(211), SITE(91310), t136266, uint32_t(2)); }); });
(void)({ const Value t136275 = P14_61428; ({ const Value t136276[] = {((sun_61434 > 0.0) ? listed({listed({Value(0.0), Value(H6_61429)}), listed({Value((-W8_61430)), Value(0.0)}), listed({Value(((-W8_61430) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_61429)}), listed({Value(W8_61430), Value(0.0)}), listed({Value((W8_61430 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t136275, NM(218), SITE(91311), t136276, uint32_t(2)); }); });
(void)({ const Value t136277 = P14_61428; ({ const Value t136278[] = {listed({listed({Value(0.0), Value(H6_61429)}), listed({Value((sun_61434 * W8_61430)), Value(0.0)}), listed({Value(((sun_61434 * W8_61430) * 0.72)), Value(0.0)})})}; invoke(t136277, NM(210), SITE(91312), t136278, uint32_t(1)); }); });
(void)({ const Value t136283 = ({ const Value t136279 = K_61425; ({ const Value t136280[] = {({ const Value t136281 = K_61425; ({ const Value t136282[] = {get(L2_61433, NM(246), SITE(91313)), G.WHITE2_274, Value(0.5)}; invoke(t136281, NM(199), SITE(91314), t136282, uint32_t(3)); }); }), Value((0.16 * num(get(L2_61433, NM(231), SITE(91315)))))}; invoke(t136279, NM(198), SITE(91316), t136280, uint32_t(2)); }); }); set(c2_61431, NM(49), t136283, SITE(91317)); t136283; });
(void)({ const Value t136284 = c2_61431; invoke(t136284, NM(143), SITE(91318), nullptr, uint32_t(0)); });
Value l_61435 = Value(array());
{ double y_61440 = 5.0;
for (; (y_61440 < (H6_61429 - 4.0)); (void)(y_61440 = (y_61440 + 7.0))) {
(void)({ const Value t136286 = l_61435; ({ const Value t136287[] = {listed({listed({Value(((-W8_61430) * (1.0 - (y_61440 / H6_61429)))), Value(y_61440)}), listed({Value((W8_61430 * (1.0 - (y_61440 / H6_61429)))), Value(y_61440)})})}; invoke(t136286, NM(5), SITE(91319), t136287, uint32_t(1)); }); });
} }
{ double e_61441 = (-5.0);
for (; (e_61441 <= 5.0); (e_61441 = (e_61441 + 1.0))) {
(void)({ const Value t136289 = l_61435; ({ const Value t136290[] = {listed({listed({Value(((e_61441 * W8_61430) / 5.5)), Value(0.0)}), listed({Value((((e_61441 * W8_61430) / 5.5) * 0.12)), Value((H6_61429 * 0.88))})})}; invoke(t136289, NM(5), SITE(91320), t136290, uint32_t(1)); }); });
} }
(void)({ const Value t136291 = P14_61428; ({ const Value t136292[] = {l_61435, ({ const Value t136293 = K_61425; ({ const Value t136294[] = {({ const Value t136295 = K_61425; ({ const Value t136296[] = {get(L2_61433, NM(246), SITE(91321)), G.BLACK2_276, Value(0.3)}; invoke(t136295, NM(199), SITE(91322), t136296, uint32_t(3)); }); }), Value(0.3)}; invoke(t136293, NM(198), SITE(91323), t136294, uint32_t(2)); }); }), Value(0.7)}; invoke(t136291, NM(213), SITE(91324), t136292, uint32_t(3)); }); });
if (less(d_61432, Value(0.02), 1)) {
{
{ double f3_61443 = 0.0;
for (; (f3_61443 < 13.0); (f3_61443 = (f3_61443 + 1.0))) {
{
double y_61444 = (5.0 + (f3_61443 * 7.0)); double w_61445 = ((W8_61430 * (1.0 - (y_61444 / H6_61429))) - 4.0); double n3_61446 = std::floor((w_61445 / 5.0));
{ double e_61447 = (-n3_61446);
for (; (e_61447 <= n3_61446); (e_61447 = (e_61447 + 1.0))) {
{
Value h4_61448 = ({ const Value t136299[] = {get(i_61426, NM(86), SITE(91325)), Value(f3_61443), Value(e_61447)}; call(G.hash_29, undefined, t136299, uint32_t(3)); });
if (less(h4_61448, Value(0.3), 0)) {
(void)({ const Value t136300 = P14_61428; ({ const Value t136301[] = {Value(((e_61447 * 5.0) + 1.2)), Value((y_61444 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_61428, NM(200), SITE(91326)))))), G.WARM3_275, Value(0.75), ({ const Value t136302[] = {Value(f3_61443), Value(e_61447)}; call(G.hash_29, undefined, t136302, uint32_t(2)); })}; invoke(t136300, NM(225), SITE(91327), t136301, uint32_t(6)); }); });
}
}
} }
}
} }
double u_61442 = Jmod((num(get(K_61425, NM(105), SITE(91328))) * 0.35), 1.0);
for (Walk t136303(listed({Value((-1.0)), Value(1.0)})); t136303.next();) { Value s2_61449 = t136303.now();
{
(void)({ const Value t136304[] = {K_61425, P14_61428, listed({listed({listed({Value((num(s2_61449) * W8_61430)), Value(0.0)}), listed({Value(0.0), Value(H6_61429)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1732, undefined, t136304, uint32_t(5)); });
{ double e_61450 = 0.0;
for (; (e_61450 < 9.0); (e_61450 = (e_61450 + 1.0))) {
{
double v_61451 = ((e_61450 + u_61442) / 9.0);
(void)({ const Value t136306 = P14_61428; ({ const Value t136307[] = {Value(((num(s2_61449) * W8_61430) * (1.0 - v_61451))), Value((H6_61429 * v_61451)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t136306, NM(225), SITE(91329), t136307, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t136308 = P14_61428; ({ const Value t136309[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t136308, NM(211), SITE(91330), t136309, uint32_t(2)); }); });
(void)({ const Value t136310 = P14_61428; ({ const Value t136311[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t136310, NM(218), SITE(91331), t136311, uint32_t(2)); }); });
{ double e_61452 = 0.0;
for (; (e_61452 < 7.0); (e_61452 = (e_61452 + 1.0))) {
(void)({ const Value t136313 = P14_61428; ({ const Value t136314[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_61452 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_61452 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t136313, NM(213), SITE(91332), t136314, uint32_t(3)); }); });
} }
(void)({ const Value t136315[] = {K_61425, P14_61428, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_1926, undefined, t136315, uint32_t(5)); });
Value S37_61436 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t136316 = P14_61428; ({ const Value t136317[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_61436}; invoke(t136316, NM(211), SITE(91333), t136317, uint32_t(2)); }); });
(void)({ const Value t136318 = P14_61428; ({ const Value t136319[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_61436}; invoke(t136318, NM(211), SITE(91334), t136319, uint32_t(2)); }); });
(void)({ const Value t136320 = P14_61428; ({ const Value t136321[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t136320, NM(211), SITE(91335), t136321, uint32_t(2)); }); });
(void)({ const Value t136322 = P14_61428; ({ const Value t136323[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_61436}; invoke(t136322, NM(211), SITE(91336), t136323, uint32_t(2)); }); });
(void)({ const Value t136324 = P14_61428; ({ const Value t136325[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t136324, NM(213), SITE(91337), t136325, uint32_t(3)); }); });
{ double e_61453 = 0.0;
for (; (e_61453 < 4.0); (e_61453 = (e_61453 + 1.0))) {
(void)({ const Value t136327 = P14_61428; ({ const Value t136328[] = {listed({listed({listed({Value((29.0 + e_61453)), Value((28.0 - (e_61453 * 2.4)))}), listed({Value((31.4 + (e_61453 * 0.6))), Value((17.0 + e_61453))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t136327, NM(213), SITE(91338), t136328, uint32_t(3)); }); });
} }
(void)({ const Value t136329 = P14_61428; ({ const Value t136330[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t136329, NM(218), SITE(91339), t136330, uint32_t(2)); }); });
(void)({ const Value t136331[] = {K_61425, P14_61428, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_1926, undefined, t136331, uint32_t(5)); });
(void)({ const Value t136332 = P14_61428; ({ const Value t136333[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t136332, NM(212), SITE(91340), t136333, uint32_t(5)); }); });
(void)({ const Value t136334 = P14_61428; ({ const Value t136335[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_61426, NM(86), SITE(91341)), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t136334, NM(222), SITE(91342), t136335, uint32_t(10)); }); });
for (Walk t136336(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t136336.next();) { Value a2_61454 = t136336.now();
(void)({ const Value t136337[] = {P14_61428, a2_61454, Value(0.0), Value((12.0 + double(i32(num(a2_61454)) & i32(3.0)))), Value(double(i32(num(a2_61454)) & i32(15.0)))}; call(G.palm_1613, undefined, t136337, uint32_t(5)); });
}
return undefined;
}
// function 65557
Value w9979(const Call& c) { (void)c;     Value __61675 = c[0]; Value e_61676 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_61676) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_61676) * 1.8))), Value(1.05)})});
}
// mopane 66597
Value w10072(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137699[] = {Value(6.0), G.mopane_1971}; call(G.set5_1954, undefined, t137699, uint32_t(2)); });
}
// walkOf 66904
Value w10101(const Call& c) { (void)c;     Value K_62192 = c[0]; Value q2_62193 = c[1]; Value T4_62194 = c[2]; Value reach6_62195 = c[3]; Value v_62196 = c[4]; 
double F6_62197 = ((num(reach6_62195) * 2.0) / num(v_62196)); double u_62198 = Jmod(num(({ double t137869 = (num(get(K_62192, NM(105), SITE(92125))) / F6_62197); add(Value(t137869), ({ const Value t137867 = T4_62194; ({ const Value t137868[] = {Value(1.0)}; invoke(t137867, NM(108), SITE(92126), t137868, uint32_t(1)); }); })); })), 2.0); double go4_62199 = ((u_62198 < 1.0) ? u_62198 : (2.0 - u_62198));
return listed({({ Value t137870 = get(q2_62193, NM(64), SITE(92127)); add(t137870, Value((((go4_62199 - 0.5) * 2.0) * num(reach6_62195)))); }), Value(((u_62198 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_62199 * num(reach6_62195)) * 2.0) / 0.72) * M_PI))});
}
// function 66993
Value w10126(const Call& c) { (void)c;   const Value T4_62289 = c.fn->held_()[0]; const Value K_62287 = c.fn->held_()[1]; const Value q2_62288 = c.fn->held_()[2]; const Value P14_62290 = c.fn->held_()[3];  const Value t138008 = listOf(c[0]); Value a2_62293 = element(t138008, 0.0); Value b_62294 = element(t138008, 1.0); Value j_62295 = c[1]; 
return ({ const bool t138016 = less(({ const Value t138009 = T4_62289; ({ const Value t138010[] = {add(Value(9.0), j_62295)}; invoke(t138009, NM(108), SITE(92219), t138010, uint32_t(1)); }); }), Value(0.85), 0); !t138016 ? Value(t138016) : ({ const Value t138011 = K_62287; ({ const Value t138012[] = {TX(7466), add(get(q2_62288, NM(64), SITE(92220)), a2_62293), get(q2_62288, NM(88), SITE(92221)), made(SHAPE(1631), {Value((truthy(double(i32(num(j_62295)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t138013 = P14_62290; ({ const Value t138014[] = {b_62294}; invoke(t138013, NM(207), SITE(92222), t138014, uint32_t(1)); }); }), Value(((std::sin(({ double t138015 = (num(get(K_62287, NM(105), SITE(92223))) * 0.5); (t138015 + (num(j_62295) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t138011, NM(926), SITE(92224), t138012, uint32_t(4)); }); }); });
}
// tortoises 67073
Value w10145(const Call& c) { (void)c;     Value K_62367 = c[0]; Value q2_62368 = c[1]; Value T4_62369 = c[2]; 
double u_62370 = ({ double t138135 = (num(get(K_62367, NM(105), SITE(92289))) * 0.02); (t138135 + (num(({ const Value t138133 = T4_62369; ({ const Value t138134[] = {Value(1.0)}; invoke(t138133, NM(108), SITE(92290), t138134, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t138136 = K_62367; ({ const Value t138137[] = {TX(1012), add(get(q2_62368, NM(64), SITE(92291)), Value((2.4 * std::sin(u_62370)))), get(q2_62368, NM(88), SITE(92292)), made(SHAPE(1630), {Value(((std::cos(u_62370) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_62367, NM(105), SITE(92293))) * 0.06)), Value(1.25)})}; invoke(t138136, NM(926), SITE(92294), t138137, uint32_t(4)); }); });
return undefined;
}
// pupils 67135
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_62428 = c[0]; Value q2_62429 = c[1]; Value T4_62430 = c[2]; 
const Value t138273 = listOf(({ const Value t138272[] = {K_62428, q2_62429, T4_62430, Value(40.0), Value(1.1)}; call(G.walkOf_2006, undefined, t138272, uint32_t(5)); })); Value X_62431 = element(t138273, 0.0); Value dir_62432 = element(t138273, 1.0); Value walk4_62433 = element(t138273, 2.0); Value col_62434 = ({ Value t138276 = listed({listed({TX(7478), TX(7479)}), listed({TX(7480), TX(7481)}), listed({TX(546), TX(7482)})}); element(t138276, double(i32((num(({ const Value t138274 = T4_62430; ({ const Value t138275[] = {Value(3.0)}; invoke(t138274, NM(108), SITE(92376), t138275, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_62435 = ({ const Value t138277[] = {T4_62430, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_1999, undefined, t138277, uint32_t(4)); });
{ double j_62436 = 0.0;
for (; less(Value(j_62436), n3_62435, 0); (j_62436 = (j_62436 + 1.0))) {
(void)({ const Value t138279 = K_62428; ({ const Value t138280[] = {Value((num(X_62431) - (num(dir_62432) * ({ double t138282 = (j_62436 * 0.95); (t138282 + (({ double t138281 = j_62436; (t138281 == (num(n3_62435) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_62428, NM(105), SITE(92377))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t138283 = get(q2_62429, NM(88), SITE(92378)); add(t138283, Value((0.5 * Jmod(j_62436, 3.0)))); })) - 0.4)), ({ Obj* t138284 = object(8); copyInto(t138284, ({ const Value t138285 = K_62428; ({ const Value t138286[] = {({ Value t138287 = get(q2_62429, NM(92), SITE(92379)); add(t138287, Value(j_62436)); })}; invoke(t138285, NM(330), SITE(92380), t138286, uint32_t(1)); }); })); t138284->put(NM(112), element(col_62434, 0.0)); t138284->put(NM(113), element(col_62434, 1.0)); t138284->put(NM(117), Value((0.66 + (0.18 * num(({ const Value t138288 = T4_62430; ({ const Value t138289[] = {Value((10.0 + j_62436))}; invoke(t138288, NM(108), SITE(92381), t138289, uint32_t(1)); }); })))))); t138284->put(NM(96), dir_62432); t138284->put(NM(93), Value(({ double t138290 = (num(walk4_62433) * 1.35); (t138290 + (j_62436 * 2.0)); }))); t138284->put(NM(10), (truthy(double(i32(j_62436) & i32(1.0))) ? TX(62) : ({ 0.0; undefined; }))); t138284->put(NM(129), TX(7483)); Value{t138284}; })}; invoke(t138279, NM(107), SITE(92382), t138280, uint32_t(3)); }); });
} }
return undefined;
}
// streetAll 68787
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value land_63319 = c[0]; Value t141070 = c[1]; if (t141070.undef()) t141070 = TX(26); Value own8_63320 = t141070; 
(void)(own8_63320 = ({ const Value t141071 = own8_63320; ({ const Value t141072[] = {TX(190)}; invoke(t141071, NM(45), SITE(94259), t141072, uint32_t(1)); }); }));
for (Walk t141073(({ const Value t141075 = global(NM(2), SITE(94260)); ({ const Value t141076[] = {get(land_63319, NM(1344), SITE(94261))}; invoke(t141075, NM(3), SITE(94262), t141076, uint32_t(1)); }); })); t141073.next();) { const Value t141074 = listOf(t141073.now()); Value k_63321 = element(t141074, 0.0); Value f3_63322 = element(t141074, 1.0);
{
Value b_63323 = ({ Value t141078; t141078 = ({ const Value t141079 = get(land_63319, NM(956), SITE(94263)); if (t141079.none()) goto L141077; element(t141079, k_63321); }); L141077: t141078; }); Value w_63324 = ({ const Value t141084 = ({ Value t141081; t141081 = ({ const Value t141083 = ({ const Value t141082 = b_63323; if (t141082.none()) goto L141080; get(t141082, NM(160), SITE(94264)); }); if (t141083.none()) goto L141080; element(t141083, 0.0); }); L141080: t141081; }); truthy(t141084) ? t141084 : Value(0.0); }); Value heap5_63325 = ({ const Value t141090 = ({ const Value t141087 = ({ const Value t141086 = ({ const Value t141085 = b_63323; !truthy(t141085) ? t141085 : Value(less(w_63324, Value(7.0), 1)); }); !truthy(t141086) ? t141086 : Value(less(w_63324, Value(130.0), 0)); }); !truthy(t141087) ? t141087 : Value(!equal(get(b_63323, NM(6), SITE(94265)), Value((-1.0)))); }); !truthy(t141090) ? t141090 : Value(!truthy(({ const Value t141088 = own8_63320; ({ const Value t141089[] = {k_63321}; invoke(t141088, NM(249), SITE(94266), t141089, uint32_t(1)); }); }))); });
(void)({ Value t141101 = get(land_63319, NM(1344), SITE(94269)); ({ const Value t141100 = ({ const Value t141091[] = {f3_63322, ({ const Value t141096 = ({ Value t141093; t141093 = ({ const Value t141094 = b_63323; if (t141094.none()) goto L141092; get(t141094, NM(173), SITE(94267)); }); L141092: t141093; }); truthy(t141096) ? t141096 : Value(((num(({ const Value t141095 = w_63324; truthy(t141095) ? t141095 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t141098; t141098 = ({ const Value t141099 = b_63323; if (t141099.none()) goto L141097; get(t141099, NM(401), SITE(94268)); }); L141097: t141098; }))), Value(function(w10324, "", 0, {heap5_63325, land_63319, k_63321}, 2))}; call(G.onStreet_2043, undefined, t141091, uint32_t(4)); }); put(t141101, k_63321, t141100); t141100; }); });
}
}
return undefined;
}
// function 68983
Value w10343(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63372 = c.fn->held_()[0];   
(void)f2592(S37_63372, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2054, 0.86);
(void)f2592(S37_63372, 0.0, 1.28, 3.8, 7.0, ({ const Value t141257 = ({ const Value t141256 = G.KITENGE_2054; invoke(t141256, NM(197), SITE(94349), nullptr, uint32_t(0)); }); invoke(t141257, NM(187), SITE(94350), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// grill 69096
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63431 = c[0]; 
const Value t141441 = S37_63431; needObject(t141441); Value P14_63432 = get(t141441, NM(614), SITE(94472)); Value mat5_63433 = get(t141441, NM(206), SITE(94473)); Value K_63434 = get(t141441, NM(968), SITE(94474));
(void)({ const Value t141442[] = {S37_63431, Value(0.3), ({ const Value t141443 = S37_63431; ({ const Value t141444[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141443, NM(899), SITE(94475), t141444, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141442, uint32_t(3)); });
(void)({ const Value t141445 = P14_63432; ({ const Value t141446[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t141447[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_63433, undefined, t141447, uint32_t(1)); })}; invoke(t141445, NM(212), SITE(94476), t141446, uint32_t(5)); }); });
(void)({ const Value t141448 = P14_63432; ({ const Value t141449[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_63431, NM(205), SITE(94477)), Value(1.3)}; invoke(t141448, NM(213), SITE(94478), t141449, uint32_t(3)); }); });
(void)({ const Value t141450 = S37_63431; ({ const Value t141451[] = {Value(function(w10361, "", 0, {P14_63432, K_63434, S37_63431, mat5_63433}, 2))}; invoke(t141450, NM(1015), SITE(94479), t141451, uint32_t(1)); }); });
(void)f2593(S37_63431, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_63431, NM(190), SITE(94480)), Value(0.03), 1)) {
(void)({ const Value t141452[] = {K_63434, ({ const Value t141453 = P14_63432; ({ const Value t141454[] = {Value(0.0)}; invoke(t141453, NM(90), SITE(94481), t141454, uint32_t(1)); }); }), ({ const Value t141455 = P14_63432; ({ const Value t141456[] = {Value(0.9)}; invoke(t141455, NM(207), SITE(94482), t141456, uint32_t(1)); }); }), Value((3.6 * num(get(S37_63431, NM(200), SITE(94483))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_63431, NM(190), SITE(94484)))))}; call(G.glow_1731, undefined, t141452, uint32_t(6)); });
}
(void)({ const Value t141457 = S37_63431; ({ const Value t141458[] = {Value((-1.5)), made(SHAPE(1670), {Value(0.2), TX(615), Value(1.0), Value(1.0)})}; invoke(t141457, NM(107), SITE(94485), t141458, uint32_t(2)); }); });
(void)({ const Value t141459[] = {S37_63431, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2056, undefined, t141459, uint32_t(2)); });
(void)({ const Value t141460 = S37_63431; ({ const Value t141461[] = {Value(0.3), Value(1.9)}; invoke(t141460, NM(1526), SITE(94486), t141461, uint32_t(2)); }); });
return undefined;
}
// teapickers 73531
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value q2_65572 = c[1]; Value T4_65573 = c[2]; 
double n3_65574 = (5.0 + double(i32((num(({ const Value t147509 = T4_65573; ({ const Value t147510[] = {Value(1.0)}; invoke(t147509, NM(108), SITE(98263), t147510, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_65575 = get(T4_65573, NM(143), SITE(98264)); const Value t147511 = K_65571; needObject(t147511); Value c2_65576 = get(t147511, NM(110), SITE(98265));
{ double j_65577 = 0.0;
for (; (j_65577 < n3_65574); (j_65577 = (j_65577 + 1.0))) {
{
Value X_65578 = ({ Value t147516 = ({ Value t147513 = get(q2_65572, NM(64), SITE(98266)); add(t147513, Value(((j_65577 - (n3_65574 / 2.0)) * 2.3))); }); add(t147516, Value((0.7 * num(({ const Value t147514 = T4_65573; ({ const Value t147515[] = {Value((3.0 + j_65577))}; invoke(t147514, NM(108), SITE(98267), t147515, uint32_t(1)); }); }))))); }); Value z_65579 = ({ Value t147517 = get(q2_65572, NM(88), SITE(98268)); add(t147517, Value((Jmod(j_65577, 3.0) * 0.9))); });
(void)({ const Value t147518 = K_65571; ({ const Value t147519[] = {X_65578, z_65579, ({ Obj* t147520 = object(4); copyInto(t147520, ({ const Value t147521 = K_65571; ({ const Value t147522[] = {Value(({ double t147523 = (num(get(q2_65572, NM(92), SITE(98269))) * 3.0); (t147523 + j_65577); }))}; invoke(t147521, NM(330), SITE(98270), t147522, uint32_t(1)); }); })); t147520->put(NM(95), ((std::sin(({ double t147524 = (num(get(K_65571, NM(105), SITE(98271))) * 0.3); (t147524 + (j_65577 * 2.0)); })) > 0.8) ? TX(51) : TX(615))); t147520->put(NM(96), Value((truthy(Jmod(j_65577, 4.0)) ? 1.0 : (-1.0)))); t147520->put(NM(117), Value(0.96)); Value{t147520}; })}; invoke(t147518, NM(107), SITE(98272), t147519, uint32_t(3)); }); });
const Value t147526 = listOf(({ const Value t147525[] = {K_65571, X_65578, z_65579}; call(G.foot4_2120, undefined, t147525, uint32_t(3)); })); Value x_65580 = element(t147526, 0.0); Value y_65581 = element(t147526, 1.0); Value m3_65582 = element(t147526, 2.0); Value P14_65583 = ({ const Value t147527[] = {K_65571, x_65580, y_65581, m3_65582, get(T4_65573, NM(205), SITE(98273)), Value((truthy(Jmod(j_65577, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t147527, uint32_t(6)); });
if (less(m3_65582, Value(3.0), 1)) {
{
(void)({ const Value t147528 = P14_65583; ({ const Value t147529[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t147530[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_65575, undefined, t147530, uint32_t(1)); })}; invoke(t147528, NM(211), SITE(98274), t147529, uint32_t(2)); }); });
(void)({ const Value t147531 = P14_65583; ({ const Value t147532[] = {({ const Value t147533[] = {({ Value t147534 = get(q2_65572, NM(92), SITE(98275)); add(t147534, Value(j_65577)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t147533, uint32_t(7)); }), ({ const Value t147535[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_65575, undefined, t147535, uint32_t(1)); })}; invoke(t147531, NM(211), SITE(98276), t147532, uint32_t(2)); }); });
(void)({ const Value t147536[] = {K_65571, add(x_65580, Value(({ double t147537 = (0.1 * num(m3_65582)); (t147537 * num(get(P14_65583, NM(96), SITE(98277)))); }))), y_65581, m3_65582, Value(1.7), Value(0.27), z_65579}; call(G.cone4_2119, undefined, t147536, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t147538 = c2_65576; invoke(t147538, NM(141), SITE(98278), nullptr, uint32_t(0)); });
for (Walk t147539(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t147539.next();) { const Value t147540 = listOf(t147539.now()); Value dz__65584 = element(t147540, 0.0); Value y02_65585 = element(t147540, 1.0);
{
Value z_65586 = add(get(q2_65572, NM(88), SITE(98279)), dz__65584);
{ double e_65587 = 0.0;
for (; (e_65587 < 30.0); (e_65587 = (e_65587 + 1.0))) {
{
const Value t147547 = listOf(({ const Value t147542[] = {K_65571, ({ Value t147546 = ({ Value t147543 = get(q2_65572, NM(64), SITE(98280)); add(t147543, Value(((e_65587 - 15.0) * 0.8))); }); add(t147546, Value((0.2 * num(({ const Value t147544 = T4_65573; ({ const Value t147545[] = {Value(e_65587)}; invoke(t147544, NM(108), SITE(98281), t147545, uint32_t(1)); }); }))))); }), z_65586}; call(G.foot4_2120, undefined, t147542, uint32_t(3)); })); Value px3_65588 = element(t147547, 0.0); Value y_65589 = element(t147547, 1.0); Value m3_65590 = element(t147547, 2.0); double h4_65591 = (num(add(y02_65585, Value((0.12 * num(({ const Value t147548 = T4_65573; ({ const Value t147549[] = {Value((e_65587 + 40.0))}; invoke(t147548, NM(108), SITE(98282), t147549, uint32_t(1)); }); })))))) * num(m3_65590));
(void)({ const Value t147550 = c2_65576; ({ const Value t147551[] = {add(px3_65588, Value((0.52 * num(m3_65590)))), Value((num(y_65589) - (h4_65591 * 0.6)))}; invoke(t147550, NM(148), SITE(98283), t147551, uint32_t(2)); }); });
(void)({ const Value t147552 = c2_65576; ({ const Value t147553[] = {px3_65588, Value((num(y_65589) - (h4_65591 * 0.6))), Value((0.52 * num(m3_65590))), Value((h4_65591 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t147552, NM(142), SITE(98284), t147553, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t147555 = ({ const Value t147554[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_65575, undefined, t147554, uint32_t(1)); }); set(c2_65576, NM(49), t147555, SITE(98285)); t147555; });
(void)({ const Value t147556 = c2_65576; invoke(t147556, NM(143), SITE(98286), nullptr, uint32_t(0)); });
return undefined;
}
// function 73641
Value w10668(const Call& c) { (void)c;     Value a2_65649 = c[0]; 
return listed({listed({a2_65649, Value(0.0)}), listed({a2_65649, Value(2.0)})});
}
// shadow2 73828
Value w10684(const Call& c) { Globals& G = *now_; (void)c;     Value K_65767 = c[0]; Value P14_65768 = c[1]; Value l_65769 = c[2]; Value t148057 = c[3]; if (t148057.undef()) t148057 = Value(0.13); Value a2_65770 = t148057; 
if (less(get(get(K_65767, NM(154), SITE(98641)), NM(230), SITE(98642)), Value(0.05), 1)) {
(void)({ const Value t148058 = P14_65768; ({ const Value t148059[] = {({ const Value t148060 = l_65769; ({ const Value t148061[] = {Value(function(w10685, "", 1, {K_65767, P14_65768}, 2))}; invoke(t148060, NM(41), SITE(98643), t148061, uint32_t(1)); }); }), ({ const Value t148062[] = {K_65767, Value((num(a2_65770) * num(get(get(K_65767, NM(154), SITE(98644)), NM(230), SITE(98645)))))}; call(G.shade6_2188, undefined, t148062, uint32_t(2)); }), Value(false)}; invoke(t148058, NM(211), SITE(98646), t148059, uint32_t(3)); }); });
}
return undefined;
}
// kasbah 74571
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value K_66101 = c[0]; Value i_66102 = c[1]; Value T4_66103 = c[2]; 
const Value t148896 = T4_66103; needObject(t148896); Value r_66104 = get(t148896, NM(108), SITE(99076)); Value P14_66105 = ({ const Value t148897[] = {K_66101, T4_66103, ({ const Value t148898[] = {T4_66103}; call(G.flip_2189, undefined, t148898, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t148897, uint32_t(4)); }); Value q2_66106 = ({ Value t148900 = G.MUD_2203; element(t148900, double(i32((num(({ const Value t148899[] = {Value(2.0)}; call(r_66104, undefined, t148899, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_66107 = ({ const Value t148901 = T4_66103; ({ const Value t148902[] = {q2_66106}; invoke(t148901, NM(206), SITE(99077), t148902, uint32_t(1)); }); }); Value dk_66108 = ({ const Value t148903 = T4_66103; ({ const Value t148904[] = {({ const Value t148905 = K_66101; ({ const Value t148906[] = {q2_66106, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t148905, NM(199), SITE(99078), t148906, uint32_t(3)); }); })}; invoke(t148903, NM(206), SITE(99079), t148904, uint32_t(1)); }); });
(void)({ const Value t148907 = P14_66105; ({ const Value t148908[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_66108}; invoke(t148907, NM(212), SITE(99080), t148908, uint32_t(5)); }); });
{ double y_66109 = 0.0;
for (; (y_66109 < 2.0); (y_66109 = (y_66109 + 1.0))) {
{ double e_66110 = 0.0;
for (; (e_66110 < 5.0); (e_66110 = (e_66110 + 1.0))) {
(void)({ const Value t148911 = P14_66105; ({ const Value t148912[] = {listed({listed({Value((((-6.6) + (e_66110 * 3.0)) - 0.4)), Value((2.0 + (y_66109 * 3.0)))}), listed({Value((((-6.6) + (e_66110 * 3.0)) - 0.4)), Value((3.0 + (y_66109 * 3.0)))}), listed({Value((((-6.6) + (e_66110 * 3.0)) - 0.4)), Value((3.6 + (y_66109 * 3.0))), Value(((-6.6) + (e_66110 * 3.0))), Value((3.7 + (y_66109 * 3.0)))}), listed({Value((((-6.6) + (e_66110 * 3.0)) + 0.4)), Value((3.6 + (y_66109 * 3.0))), Value((((-6.6) + (e_66110 * 3.0)) + 0.4)), Value((3.0 + (y_66109 * 3.0)))}), listed({Value((((-6.6) + (e_66110 * 3.0)) + 0.4)), Value((2.0 + (y_66109 * 3.0)))})}), ({ const Value t148913[] = {K_66101, ({ const Value t148914[] = {Value(({ double t148915 = (10.0 + e_66110); (t148915 + (y_66109 * 5.0)); }))}; call(r_66104, undefined, t148914, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148913, uint32_t(3)); })}; invoke(t148911, NM(461), SITE(99081), t148912, uint32_t(2)); }); });
} }
} }
for (Walk t148916(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t148916.next();) { const Value t148917 = listOf(t148916.now()); Value a2_66111 = element(t148917, 0.0); Value h4_66112 = element(t148917, 1.0);
{
(void)({ const Value t148918 = P14_66105; ({ const Value t148919[] = {listed({listed({Value((num(a2_66111) - 2.6)), Value(0.0)}), listed({Value((num(a2_66111) - 1.9)), h4_66112}), listed({add(a2_66111, Value(1.9)), h4_66112}), listed({add(a2_66111, Value(2.6)), Value(0.0)})}), col_66107}; invoke(t148918, NM(211), SITE(99082), t148919, uint32_t(2)); }); });
for (Walk t148920(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t148920.next();) { Value d_66113 = t148920.now();
(void)({ const Value t148921 = P14_66105; ({ const Value t148922[] = {listed({listed({add(a2_66111, d_66113), h4_66112}), listed({add(add(a2_66111, d_66113), Value(0.1)), add(h4_66112, Value(0.9))}), listed({add(add(a2_66111, d_66113), Value(0.55)), add(h4_66112, Value(1.3))}), listed({add(add(a2_66111, d_66113), Value(1.0)), add(h4_66112, Value(0.9))}), listed({add(add(a2_66111, d_66113), Value(1.1)), h4_66112})}), col_66107}; invoke(t148921, NM(211), SITE(99083), t148922, uint32_t(2)); }); });
}
if (less(get(T4_66103, NM(200), SITE(99084)), Value(2.4), 1)) {
{
(void)({ const Value t148923 = P14_66105; ({ const Value t148924[] = {listed({listed({listed({Value((num(a2_66111) - 1.8)), Value((num(h4_66112) - 0.7))}), listed({add(a2_66111, Value(1.8)), Value((num(h4_66112) - 0.7))})}), listed({listed({Value((num(a2_66111) - 1.9)), Value((num(h4_66112) - 3.0))}), listed({add(a2_66111, Value(1.9)), Value((num(h4_66112) - 3.0))})})}), ({ const Value t148925[] = {K_66101, Value(0.26)}; call(G.shade6_2188, undefined, t148925, uint32_t(2)); }), Value(0.9)}; invoke(t148923, NM(213), SITE(99085), t148924, uint32_t(3)); }); });
{ double e_66114 = 0.0;
for (; (e_66114 < 3.0); (e_66114 = (e_66114 + 1.0))) {
(void)({ const Value t148927 = P14_66105; ({ const Value t148928[] = {listed({listed({Value(({ double t148929 = (num(a2_66111) - 1.4); (t148929 + (e_66114 * 1.1)); })), Value((num(h4_66112) - 2.6))}), listed({Value(({ double t148930 = (num(a2_66111) - 0.9); (t148930 + (e_66114 * 1.1)); })), Value((num(h4_66112) - 1.1))}), listed({Value(({ double t148931 = (num(a2_66111) - 0.4); (t148931 + (e_66114 * 1.1)); })), Value((num(h4_66112) - 2.6))})}), ({ const Value t148932[] = {K_66101, Value(0.24)}; call(G.shade6_2188, undefined, t148932, uint32_t(2)); }), Value(false)}; invoke(t148927, NM(211), SITE(99086), t148928, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t148933 = P14_66105; ({ const Value t148934[] = {Value((num(a2_66111) - 0.3)), Value((num(h4_66112) * 0.55)), Value(0.6), Value(0.9), ({ const Value t148935[] = {K_66101, ({ const Value t148936[] = {add(a2_66111, Value(40.0))}; call(r_66104, undefined, t148936, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148935, uint32_t(3)); })}; invoke(t148933, NM(212), SITE(99087), t148934, uint32_t(5)); }); });
}
}
(void)({ const Value t148937 = P14_66105; ({ const Value t148938[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t148939 = T4_66103; ({ const Value t148940[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t148939, NM(206), SITE(99088), t148940, uint32_t(1)); }); })}; invoke(t148937, NM(461), SITE(99089), t148938, uint32_t(2)); }); });
for (Walk t148941(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t148941.next();) { Value a2_66115 = t148941.now();
(void)({ Value t148944 = ({ Value t148942 = get(i_66102, NM(64), SITE(99090)); add(t148942, Value((num(get(P14_66105, NM(96), SITE(99091))) * num(a2_66115)))); }); Value t148945 = add(get(i_66102, NM(88), SITE(99092)), Value(1.0)); double t148946 = (8.0 + (4.0 * num(({ const Value t148943[] = {add(a2_66115, Value(50.0))}; call(r_66104, undefined, t148943, uint32_t(1)); })))); double t148947 = double(i32(num(a2_66115)) & i32(7.0)); f2526(K_66101, TX(7622), t148944, t148945, Value(t148946), Value(t148947), get(T4_66103, NM(206), SITE(99093)), undefined, undefined); });
}
return undefined;
}
// season 76482
Value w10869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_66743 = c[0]; Value d_66744 = c[1]; 
double k_66745 = Jround(num(d_66744));
if (equal(({ Value t150524; t150524 = ({ const Value t150525 = get(self, NM(2853), SITE(100035)); if (t150525.none()) goto L150523; get(t150525, NM(117), SITE(100036)); }); L150523: t150524; }), Value(k_66745))) {
return get(get(self, NM(2853), SITE(100037)), NM(168), SITE(100038));
}
Value g_66746 = ({ const Value t150526[] = {d_66744}; call(G.green2_2220, undefined, t150526, uint32_t(1)); }); Value l_66747 = ({ Obj* t150527 = object(1); copyInto(t150527, leaf4_66743); Value{t150527}; });
(void)f10870(TX(7642), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_66747, g_66746);
(void)f10870(TX(7510), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_66747, g_66746);
(void)f10870(TX(63), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_66747, g_66746);
(void)f10870(TX(2021), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_66747, g_66746);
(void)f10870(TX(1956), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_66747, g_66746);
(void)f10870(TX(7645), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_66747, g_66746);
(void)f10870(TX(7485), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_66747, g_66746);
(void)f10870(TX(7647), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_66747, g_66746);
(void)f10870(TX(7641), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_66747, g_66746);
(void)f10870(TX(7646), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_66747, g_66746);
(void)f10870(TX(7644), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_66747, g_66746);
(void)f10870(TX(1792), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_66747, g_66746);
(void)f10870(TX(79), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_66747, g_66746);
if (truthy(get(l_66747, NM(767), SITE(100039)))) {
(void)({ const Value t150529 = ({ const Value t150528[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_66746}; call(G.rgb3_2221, undefined, t150528, uint32_t(3)); }); set(l_66747, NM(767), t150529, SITE(100040)); t150529; });
}
if (truthy(({ const Value t150531 = ({ const Value t150530 = get(l_66747, NM(2854), SITE(100041)); !truthy(t150530) ? t150530 : Value(less(d_66744, Value(268.0), 1)); }); !truthy(t150531) ? t150531 : Value(less(d_66744, Value(322.0), 0)); }))) {
(void)({ const Value t150533 = ({ const Value t150532[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_66747, NM(2854), SITE(100042)), Value(((std::fabs((num(d_66744) - 295.0)) / 27.0) * 0.5))}; call(G.rgb3_2221, undefined, t150532, uint32_t(3)); }); set(l_66747, NM(2854), t150533, SITE(100043)); t150533; });
}
(void)({ const Value t150534 = made(SHAPE(729), {Value(k_66745), l_66747}); set(self, NM(2853), t150534, SITE(100044)); t150534; });
return l_66747;
}
// poultry 76734
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66841 = c[0]; 
const Value t150870 = S37_66841; needObject(t150870); Value P14_66842 = get(t150870, NM(614), SITE(100230)); Value mat5_66843 = get(t150870, NM(206), SITE(100231)); Value K_66844 = get(t150870, NM(968), SITE(100232)); Value cane2_66845 = ({ const Value t150871[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_66843, undefined, t150871, uint32_t(1)); });
(void)({ const Value t150872 = S37_66841; ({ const Value t150873[] = {Value(function(w10903, "", 0, {P14_66842, K_66844, S37_66841, cane2_66845, mat5_66843}, 2))}; invoke(t150872, NM(1015), SITE(100233), t150873, uint32_t(1)); }); });
if (less(({ const Value t150874 = S37_66841; ({ const Value t150875[] = {Value(3.0)}; invoke(t150874, NM(108), SITE(100234), t150875, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150876[] = {S37_66841, Value(0.0), ({ const Value t150877 = S37_66841; ({ const Value t150878[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150877, NM(899), SITE(100235), t150878, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t150876, uint32_t(3)); });
}
(void)({ const Value t150879[] = {S37_66841, listed({Value((-2.7))})}; call(G.buyers2_2255, undefined, t150879, uint32_t(2)); });
return undefined;
}
// species 77144
Value w10964(const Call& c) { (void)c;     Value r_67091 = c[0]; 
return (less(r_67091, Value(0.34), 0) ? listed({TX(7034), Value(7.0), Value(13.0)}) : (less(r_67091, Value(0.5), 0) ? listed({TX(7671), Value(7.0), Value(12.0)}) : (less(r_67091, Value(0.72), 0) ? listed({TX(1026), Value(2.6), Value(4.6)}) : (less(r_67091, Value(0.84), 0) ? listed({TX(7672), Value(6.0), Value(11.0)}) : listed({TX(7673), Value(8.0), Value(14.0)})))));
}
// Y 78538
Value w11039(const Call& c) { (void)c;   const Value y_67362 = c.fn->held_()[0];   
return y_67362;
}
// function 79280
Value w11099(const Call& c) { (void)c;     Value __67895 = c[0]; Value e_67896 = c[1]; 
return listed({listed({add(Value((-10.0)), e_67896), Value(3.8)}), listed({add(Value((-10.0)), e_67896), Value(4.7)})});
}
// mailbox 79681
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value K_68191 = c[0]; Value q2_68192 = c[1]; Value T4_68193 = c[2]; 
Value P14_68194 = ({ const Value t154579[] = {K_68191, T4_68193}; call(G.small5_2316, undefined, t154579, uint32_t(2)); }); Value f3_68195 = get(T4_68193, NM(143), SITE(102436)); double k_68196 = (truthy(({ const Value t154586 = get(({ Value t154584 = get(K_68191, NM(351), SITE(102439)); element(t154584, get(K_68191, NM(352), SITE(102440))); }), NM(439), SITE(102441)); truthy(t154586) ? t154586 : get(({ Value t154585 = get(K_68191, NM(351), SITE(102442)); element(t154585, get(K_68191, NM(352), SITE(102443))); }), NM(2858), SITE(102444)); })) ? double(i32((num(({ const Value t154580 = T4_68193; ({ const Value t154581[] = {Value(1.0)}; invoke(t154580, NM(108), SITE(102437), t154581, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t154582 = T4_68193; ({ const Value t154583[] = {Value(1.0)}; invoke(t154582, NM(108), SITE(102438), t154583, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t154587 = P14_68194; ({ const Value t154588[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t154589[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_68195, undefined, t154589, uint32_t(1)); }), Value(1.8)}; invoke(t154587, NM(213), SITE(102445), t154588, uint32_t(3)); }); });
if ((k_68196 == 0.0)) {
{
Value g_68197 = ({ const Value t154590[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_68195, undefined, t154590, uint32_t(1)); });
(void)({ const Value t154591 = P14_68194; ({ const Value t154592[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_68197}; invoke(t154591, NM(211), SITE(102446), t154592, uint32_t(2)); }); });
(void)({ const Value t154593 = P14_68194; ({ const Value t154594[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_68197}; invoke(t154593, NM(461), SITE(102447), t154594, uint32_t(2)); }); });
(void)({ const Value t154595 = P14_68194; ({ const Value t154596[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t154597 = K_68191; ({ const Value t154598[] = {G.BLACK14_2306}; invoke(t154597, NM(198), SITE(102448), t154598, uint32_t(1)); }); }), Value(false)}; invoke(t154595, NM(215), SITE(102449), t154596, uint32_t(5)); }); });
}
} else {
if ((k_68196 == 1.0)) {
{
(void)({ const Value t154599 = P14_68194; ({ const Value t154600[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t154601[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_68195, undefined, t154601, uint32_t(1)); })}; invoke(t154599, NM(215), SITE(102450), t154600, uint32_t(4)); }); });
(void)({ const Value t154602 = P14_68194; ({ const Value t154603[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t154604[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_68195, undefined, t154604, uint32_t(1)); })}; invoke(t154602, NM(211), SITE(102451), t154603, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t154605 = P14_68194; ({ const Value t154606[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t154607[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_68195, undefined, t154607, uint32_t(1)); })}; invoke(t154605, NM(461), SITE(102452), t154606, uint32_t(2)); }); });
(void)({ const Value t154608 = P14_68194; ({ const Value t154609[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t154610[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_68195, undefined, t154610, uint32_t(1)); }), Value(false)}; invoke(t154608, NM(212), SITE(102453), t154609, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 81086
Value w11228(const Call& c) { (void)c;   const double W8_68707 = num(c.fn->held_()[0]);  Value __68712 = c[0]; Value e_68713 = c[1]; 
double x_68714 = (((-W8_68707) + 8.0) + ((num(e_68713) * ((W8_68707 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_68714), Value(2.0)}), listed({Value((x_68714 * 1.02)), Value((26.0 - (Jpow((x_68714 / W8_68707), 2.0) * 7.0)))})});
}
// peanuts 82415
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_69660 = c[0]; Value q2_69661 = c[1]; Value T4_69662 = c[2]; 
Value P14_69663 = ({ const Value t159019[] = {K_69660, T4_69662}; call(G.S0_2421, undefined, t159019, uint32_t(2)); }); Value f3_69664 = get(T4_69662, NM(143), SITE(104933));
(void)({ const Value t159020 = T4_69662; ({ const Value t159021[] = {get(T4_69662, NM(0), SITE(104934)), get(T4_69662, NM(33), SITE(104935)), Value(2.0)}; invoke(t159020, NM(289), SITE(104936), t159021, uint32_t(3)); }); });
(void)({ const Value t159022 = P14_69663; ({ const Value t159023[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t159024[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_69664, undefined, t159024, uint32_t(1)); })}; invoke(t159022, NM(211), SITE(104937), t159023, uint32_t(2)); }); });
(void)({ const Value t159025 = P14_69663; ({ const Value t159026[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t159027[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_69664, undefined, t159027, uint32_t(1)); }), Value(1.2)}; invoke(t159025, NM(213), SITE(104938), t159026, uint32_t(3)); }); });
(void)({ const Value t159028 = P14_69663; ({ const Value t159029[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t159030[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_69664, undefined, t159030, uint32_t(1)); })}; invoke(t159028, NM(461), SITE(104939), t159029, uint32_t(2)); }); });
(void)({ const Value t159031 = P14_69663; ({ const Value t159032[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t159033[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_69664, undefined, t159033, uint32_t(1)); }), Value(1.4)}; invoke(t159031, NM(213), SITE(104940), t159032, uint32_t(3)); }); });
{ double e_69665 = 0.0;
for (; (e_69665 < 4.0); (e_69665 = (e_69665 + 1.0))) {
{
Value u_69666 = ({ Value t159035 = get(K_69660, NM(105), SITE(104941)); f47(t159035, 0.3, e_69665, Value(4.0), undefined); });
(void)({ Value t159044 = get(K_69660, NM(110), SITE(104942)); Value t159045 = ({ const Value t159036 = P14_69663; ({ const Value t159037[] = {Value((0.2 * std::sin(({ double t159038 = (e_69665 * 3.0); (t159038 + (num(u_69666) * 3.0)); }))))}; invoke(t159036, NM(90), SITE(104943), t159037, uint32_t(1)); }); }); Value t159046 = ({ const Value t159039 = P14_69663; ({ const Value t159040[] = {Value((1.15 + (num(u_69666) * 1.4)))}; invoke(t159039, NM(207), SITE(104944), t159040, uint32_t(1)); }); }); double t159047 = ({ double t159041 = (0.16 + (0.4 * num(u_69666))); (t159041 * num(get(T4_69662, NM(200), SITE(104945)))); }); Value t159048 = ({ const Value t159042 = K_69660; ({ const Value t159043[] = {get(get(K_69660, NM(154), SITE(104946)), NM(246), SITE(104947)), G.WHITE16_2371, Value(((0.6 * num(get(get(K_69660, NM(154), SITE(104948)), NM(231), SITE(104949)))) + 0.2))}; invoke(t159042, NM(199), SITE(104950), t159043, uint32_t(3)); }); }); double t159049 = (0.4 * (1.0 - num(u_69666))); f55(t159044, t159045, t159046, t159047, t159048, Value(t159049), Value(e_69665)); });
}
} }
(void)({ const Value t159050 = K_69660; ({ const Value t159051[] = {add(get(q2_69661, NM(64), SITE(104951)), Value(1.1)), get(q2_69661, NM(88), SITE(104952)), ({ Obj* t159052 = object(3); copyInto(t159052, ({ const Value t159053 = K_69660; ({ const Value t159054[] = {get(q2_69661, NM(92), SITE(104953))}; invoke(t159053, NM(330), SITE(104954), t159054, uint32_t(1)); }); })); t159052->put(NM(95), TX(615)); t159052->put(NM(96), Value((-1.0))); Value{t159052}; })}; invoke(t159050, NM(107), SITE(104955), t159051, uint32_t(3)); }); });
(void)({ const Value t159055 = P14_69663; ({ const Value t159056[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t159057[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_69664, undefined, t159057, uint32_t(1)); })}; invoke(t159055, NM(212), SITE(104956), t159056, uint32_t(5)); }); });
(void)({ const Value t159058 = P14_69663; ({ const Value t159059[] = {TX(7894), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t159060[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_69664, undefined, t159060, uint32_t(1)); })}; invoke(t159058, NM(60), SITE(104957), t159059, uint32_t(5)); }); });
(void)({ const Value t159061 = P14_69663; ({ const Value t159062[] = {TX(7895), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t159063[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_69664, undefined, t159063, uint32_t(1)); })}; invoke(t159061, NM(60), SITE(104958), t159062, uint32_t(5)); }); });
return undefined;
}
// field 82605
Value w11385(const Call& c) { (void)c;   const Value K_69723 = c.fn->held_()[0]; const Value z_69726 = c.fn->held_()[1];  Value Q_69735 = c[0]; 
return ({ const Value t159180 = get(K_69723, NM(63), SITE(105032)); ({ const Value t159181[] = {Q_69735, z_69726}; invoke(t159180, NM(6), SITE(105033), t159181, uint32_t(2)); }); });
}
// function 82795
Value w11400(const Call& c) { (void)c;     Value e_69799 = c[0]; 
return Value(less(get(get(e_69799, NM(102), SITE(105150)), NM(83), SITE(105151)), Value(0.3), 0));
}
// species 83547
Value w11455(const Call& c) { (void)c;     Value r_69889 = c[0]; 
return (less(r_69889, Value(0.6), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : (less(r_69889, Value(0.8), 0) ? listed({TX(2033), Value(10.0), Value(15.0)}) : listed({TX(2034), Value(7.0), Value(11.0)})));
}
// garden 84669
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70437 = c[0]; Value w_70438 = c[1]; Value h4_70439 = c[2]; Value sd_70440 = c[3]; 
double W8_70442 = (7.6 + (num(f11574(Value(1.0), sd_70440)) * 1.6)); double x_70443 = ((-6.6) + (num(f11574(Value(2.0), sd_70440)) * 1.2)); double H6_70444 = (less(h4_70439, Value(7.0), 1) ? 5.4 : 2.9); Value wall4_70445 = ({ Value t160382 = G.PLASTER2_2549; element(t160382, std::floor((6.0 * num(f11574(Value(3.0), sd_70440))))); }); Value roof4_70446 = (less(f11574(Value(4.0), sd_70440), Value(0.4), 0) ? null : ({ Value t160383 = G.ROOFS4_2550; element(t160383, std::floor((4.0 * num(f11574(Value(5.0), sd_70440))))); }));
(void)({ const Value t160384 = B12_70437; ({ const Value t160385[] = {Value(x_70443), Value(0.0), Value(W8_70442), Value(H6_70444), wall4_70445}; invoke(t160384, NM(212), SITE(105747), t160385, uint32_t(5)); }); });
(void)({ const Value t160386[] = {B12_70437, Value((x_70443 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM17_2519, Value(less(f11574(Value(6.0), sd_70440), Value(0.8), 0))}; call(G.win2_2546, undefined, t160386, uint32_t(7)); });
(void)({ const Value t160387[] = {B12_70437, Value((x_70443 + 3.0)), Value(1.0), Value(2.1), ({ Value t160388 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t160388, std::floor((3.0 * num(f11574(Value(7.0), sd_70440))))); })}; call(G.door2_2547, undefined, t160387, uint32_t(5)); });
(void)({ const Value t160389[] = {B12_70437, Value((x_70443 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM17_2519, Value(less(f11574(Value(8.0), sd_70440), Value(0.7), 0))}; call(G.win2_2546, undefined, t160389, uint32_t(7)); });
if ((H6_70444 > 4.0)) {
for (Walk t160390(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t160390.next();) { const Value t160391 = listOf(t160390.now()); Value e_70450 = element(t160391, 0.0); Value k_70451 = element(t160391, 1.0);
(void)({ const Value t160392[] = {B12_70437, add(Value(x_70443), e_70450), Value(3.5), Value(1.3), Value(1.3), G.WARM17_2519, Value(less(f11574(k_70451, sd_70440), Value(0.6), 0))}; call(G.win2_2546, undefined, t160392, uint32_t(7)); });
}
}
if (truthy(roof4_70446)) {
{
(void)({ const Value t160393[] = {B12_70437, listed({listed({Value((x_70443 - 0.5)), Value(H6_70444)}), listed({Value((x_70443 + (W8_70442 * 0.2))), Value((H6_70444 + 2.4))}), listed({Value((x_70443 + (W8_70442 * 0.8))), Value((H6_70444 + 2.4))}), listed({Value(((x_70443 + W8_70442) + 0.5)), Value(H6_70444)})}), roof4_70446}; call(G.tiles2_2548, undefined, t160393, uint32_t(3)); });
(void)({ const Value t160394[] = {B12_70437, Value((x_70443 + (W8_70442 * 0.42))), Value((H6_70444 + 0.5)), Value(1.2), Value(1.1), G.WARM17_2519, Value(less(f11574(Value(12.0), sd_70440), Value(0.5), 0))}; call(G.win2_2546, undefined, t160394, uint32_t(7)); });
}
} else {
{
(void)({ const Value t160395 = B12_70437; ({ const Value t160396[] = {Value((x_70443 - 0.3)), Value(H6_70444), Value((W8_70442 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t160395, NM(212), SITE(105748), t160396, uint32_t(5)); }); });
(void)({ const Value t160397 = B12_70437; ({ const Value t160398[] = {Value((x_70443 - 0.2)), Value((H6_70444 + 0.3)), Value((W8_70442 + 0.4)), Value(1.0), sd_70440, Value(1.0)}; invoke(t160397, NM(25), SITE(105749), t160398, uint32_t(6)); }); });
}
}
double gx_70447 = ((x_70443 + W8_70442) + 0.7); double gw_70448 = (6.9 - gx_70447);
if ((gw_70448 > 3.0)) {
{
if (less(f11574(Value(13.0), sd_70440), Value(0.5), 0)) {
{
(void)({ const Value t160399 = B12_70437; ({ const Value t160400[] = {listed({listed({Value(gx_70447), Value(0.0)}), listed({Value(gx_70447), Value(1.7)}), listed({Value((gx_70447 + (gw_70448 / 2.0))), Value(2.6)}), listed({Value((gx_70447 + gw_70448)), Value(1.7)}), listed({Value((gx_70447 + gw_70448)), Value(0.0)})}), ({ const Value t160401 = B12_70437; ({ const Value t160402[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t160401, NM(81), SITE(105750), t160402, uint32_t(3)); }); }), Value(0.7)}; invoke(t160399, NM(211), SITE(105751), t160400, uint32_t(3)); }); });
(void)({ const Value t160403 = B12_70437; ({ const Value t160404[] = {Value((gx_70447 + 0.2)), Value(0.1), Value((gw_70448 - 0.4)), Value(0.9), add(sd_70440, Value(2.0)), Value(1.0)}; invoke(t160403, NM(25), SITE(105752), t160404, uint32_t(6)); }); });
{ double e_70452 = (gx_70447 + 0.9);
for (; (e_70452 < (gx_70447 + gw_70448)); (void)(e_70452 = (e_70452 + 0.9))) {
(void)({ const Value t160406 = B12_70437; ({ const Value t160407[] = {listed({listed({Value(e_70452), Value(0.0)}), listed({Value(e_70452), Value(2.1)})}), G.WHITE17_2539, Value(0.05), Value(0.8)}; invoke(t160406, NM(204), SITE(105753), t160407, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t160408 = B12_70437; ({ const Value t160409[] = {listed({listed({Value((gx_70447 + (gw_70448 / 2.0))), Value(0.0)}), listed({Value((gx_70447 + (gw_70448 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t160408, NM(204), SITE(105754), t160409, uint32_t(3)); }); });
for (Walk t160410(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t160410.next();) { const Value t160411 = listOf(t160410.now()); Value a2_70453 = element(t160411, 0.0); Value b_70454 = element(t160411, 1.0); Value q2_70455 = element(t160411, 2.0);
(void)({ const Value t160412 = B12_70437; ({ const Value t160413[] = {add(Value((gx_70447 + (gw_70448 / 2.0))), a2_70453), b_70454, q2_70455, ({ Value t160414 = G.LEAFS_2525; element(t160414, double(i32(num(add(sd_70440, Value(less(a2_70453, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t160412, NM(215), SITE(105755), t160413, uint32_t(4)); }); });
}
{ double i_70456 = 0.0;
for (; (i_70456 < 12.0); (i_70456 = (i_70456 + 1.0))) {
(void)({ const Value t160416 = B12_70437; ({ const Value t160417[] = {Value(((gx_70447 + (gw_70448 / 2.0)) + (1.5 * ((num(f11574(Value((20.0 + i_70456)), sd_70440)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f11574(Value((40.0 + i_70456)), sd_70440))))), Value(0.13), (less(f11574(Value(14.0), sd_70440), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t160416, NM(215), SITE(105756), t160417, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t160418 = B12_70437; ({ const Value t160419[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_70440, Value(5.0)), Value(1.3)}; invoke(t160418, NM(25), SITE(105757), t160419, uint32_t(6)); }); });
{ double e_70457 = (x_70443 + 2.6);
for (; (e_70457 < (x_70443 + 4.4)); (void)(e_70457 = (e_70457 + 0.26))) {
(void)({ const Value t160421 = B12_70437; ({ const Value t160422[] = {Value(e_70457), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t160421, NM(212), SITE(105758), t160422, uint32_t(6)); }); });
} }
return undefined;
}
// yoga 85256
Value w11641(const Call& c) { (void)c;     Value E2_70773 = c[0]; 
if (less(get(E2_70773, NM(903), SITE(106200)), Value(0.3), 0)) {
return undefined;
}
Value p_70774 = ({ Value t161244 = listed({TX(1025), TX(250), TX(7317), TX(8009)}); element(t161244, std::floor(double(i32(num(({ double t161243 = (num(get(E2_70773, NM(104), SITE(106201))) / 9.0); add(Value(t161243), get(E2_70773, NM(92), SITE(106202))); }))) & i32(3.0)))); });
{ double k_70775 = 0.0;
for (; (k_70775 < 5.0); (k_70775 = (k_70775 + 1.0))) {
{
(void)({ const Value t161246 = get(E2_70773, NM(614), SITE(106203)); ({ const Value t161247[] = {Value(((-3.6) + (k_70775 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t161248 = E2_70773; ({ const Value t161249[] = {({ Value t161250 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t161250, Jmod(k_70775, 3.0)); })}; invoke(t161248, NM(156), SITE(106204), t161249, uint32_t(1)); }); }), Value(false)}; invoke(t161246, NM(212), SITE(106205), t161247, uint32_t(6)); }); });
(void)({ const Value t161251 = E2_70773; ({ const Value t161252[] = {Value((1.0 + k_70775)), Value(((-3.0) + (k_70775 * 1.8))), made(SHAPE(1766), {p_70774, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t161251, NM(889), SITE(106206), t161252, uint32_t(3)); }); });
}
} }
return undefined;
}
// dive 85292
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70784 = c[0]; 
(void)({ const Value t161292 = E2_70784; ({ const Value t161293[] = {TX(8020), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t161292, NM(427), SITE(106239), t161293, uint32_t(5)); }); });
if ((!truthy(get(E2_70784, NM(231), SITE(106240))) || less(get(E2_70784, NM(903), SITE(106241)), Value(0.3), 0))) {
return undefined;
}
double T4_70785 = 9.0; double u_70786 = Jmod(num(({ Value t161296 = get(E2_70784, NM(104), SITE(106242)); add(t161296, Value((5.0 * num(({ const Value t161294 = E2_70784; ({ const Value t161295[] = {Value(4.0)}; invoke(t161294, NM(108), SITE(106243), t161295, uint32_t(1)); }); }))))); })), T4_70785); double F6_70787 = 3.9;
Value o_70788 = made(SHAPE(1769), {Value(1.0), TX(2115), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_70786 < 2.4)) {
(void)({ const Value t161297 = E2_70784; ({ const Value t161298[] = {Value(1.0), ({ const Value t161299[] = {Value((-0.4)), Value(2.0), ({ const Value t161300[] = {Value((u_70786 / 1.6))}; call(G.clamp_25, undefined, t161300, uint32_t(1)); })}; call(G.mix_26, undefined, t161299, uint32_t(3)); }), ({ Obj* t161301 = object(5); copyInto(t161301, o_70788); t161301->put(NM(95), ((u_70786 < 1.6) ? ({ 0.0; undefined; }) : TX(780))); t161301->put(NM(93), ((u_70786 < 1.6) ? Value((u_70786 * 5.0)) : ({ 0.0; undefined; }))); t161301->put(NM(96), Value(1.0)); t161301->put(NM(616), Value(7.55)); Value{t161301}; })}; invoke(t161297, NM(889), SITE(106244), t161298, uint32_t(3)); }); });
} else {
if ((u_70786 < (2.4 + F6_70787))) {
{
double q2_70789 = (u_70786 - 2.4); double y_70790 = ((7.55 + (1.2 * q2_70789)) - (((G.G6_2538 / 2.0) * q2_70789) * q2_70789)); const Value t161302 = get(E2_70784, NM(968), SITE(106245)); needObject(t161302); Value c2_70791 = get(t161302, NM(110), SITE(106246));
if ((y_70790 > (-0.6))) {
{
(void)({ const Value t161303 = c2_70791; invoke(t161303, NM(54), SITE(106247), nullptr, uint32_t(0)); });
(void)({ const Value t161304 = c2_70791; ({ const Value t161305[] = {({ const Value t161306 = get(E2_70784, NM(614), SITE(106248)); ({ const Value t161307[] = {Value((2.1 + (0.5 * q2_70789)))}; invoke(t161306, NM(90), SITE(106249), t161307, uint32_t(1)); }); }), ({ const Value t161308 = get(E2_70784, NM(614), SITE(106250)); ({ const Value t161309[] = {Value((y_70790 + 0.9))}; invoke(t161308, NM(207), SITE(106251), t161309, uint32_t(1)); }); })}; invoke(t161304, NM(165), SITE(106252), t161305, uint32_t(2)); }); });
(void)({ const Value t161310 = c2_70791; ({ const Value t161311[] = {Value((((q2_70789 / F6_70787) * M_PI) * 3.0))}; invoke(t161310, NM(531), SITE(106253), t161311, uint32_t(1)); }); });
(void)({ const Value t161312 = E2_70784; ({ const Value t161313[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_70784, NM(200), SITE(106254))))), ({ Obj* t161314 = object(3); copyInto(t161314, o_70788); t161314->put(NM(95), TX(780)); t161314->put(NM(96), Value(1.0)); Value{t161314}; })}; invoke(t161312, NM(1575), SITE(106255), t161313, uint32_t(4)); }); });
(void)({ const Value t161315 = c2_70791; invoke(t161315, NM(61), SITE(106256), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t161316 = E2_70784; ({ const Value t161317[] = {Value(2.0), Value((-1.6)), ({ Obj* t161318 = object(3); copyInto(t161318, o_70788); t161318->put(NM(95), TX(50)); t161318->put(NM(96), Value(1.0)); Value{t161318}; })}; invoke(t161316, NM(889), SITE(106257), t161317, uint32_t(3)); }); });
return undefined;
}
// apply 87125
Value w11732(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2619;
}
// pipe 87626
Value w11748(const Call& c) { (void)c;     Value B12_71050 = c[0]; Value y_71051 = c[1]; Value q2_71052 = c[2]; Value w_71053 = c[3]; 
(void)({ const Value t161737 = B12_71050; ({ const Value t161738[] = {listed({listed({Value((-6.0)), y_71051}), listed({Value(6.0), y_71051})}), q2_71052, w_71053}; invoke(t161737, NM(204), SITE(106567), t161738, uint32_t(3)); }); });
(void)({ const Value t161739 = B12_71050; ({ const Value t161740[] = {listed({listed({Value((-6.0)), add(y_71051, Value((num(w_71053) * 0.24)))}), listed({Value(6.0), add(y_71051, Value((num(w_71053) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_71053) * 0.16)), Value(0.7)}; invoke(t161739, NM(204), SITE(106568), t161740, uint32_t(4)); }); });
{ double x_71054 = (-5.0);
for (; (x_71054 < 6.0); (void)(x_71054 = (x_71054 + 3.4))) {
(void)({ const Value t161742 = B12_71050; ({ const Value t161743[] = {Value(x_71054), Value((num(y_71051) - (num(w_71053) * 0.7))), Value(0.16), Value((num(w_71053) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t161742, NM(212), SITE(106569), t161743, uint32_t(6)); }); });
} }
return undefined;
}
// bystander 88279
Value w11786(const Call& c) { Globals& G = *now_; (void)c;     Value i_71213 = c[0]; Value B12_71214 = c[1]; 
return ({ const Value t162124[] = {B12_71214, Value(function(w11787, "", 1, {i_71213, B12_71214}, 2))}; call(G.onto3_2673, undefined, t162124, uint32_t(2)); });
}
// function 88610
Value w11808(const Call& c) { (void)c;   const Value K_71401 = c.fn->held_()[0]; const Value i_71402 = c.fn->held_()[1];  Value q2_71403 = c[0]; 
return ({ const Value t162716 = get(K_71401, NM(63), SITE(107108)); ({ const Value t162717[] = {q2_71403, get(i_71402, NM(88), SITE(107109))}; invoke(t162716, NM(6), SITE(107110), t162717, uint32_t(2)); }); });
}
// function 89089
Value w11845(const Call& c) { (void)c;   const Value h4_71636 = c.fn->held_()[0]; const Value p_71638 = c.fn->held_()[1];  const Value t163513 = listOf(c[0]); Value x_71641 = element(t163513, 0.0); Value y_71642 = element(t163513, 1.0); Value i_71643 = c[1]; 
return listed({x_71641, add(y_71642, Value((num(h4_71636) * (0.86 + (0.14 * std::sin(({ double t163514 = (M_PI * num(i_71643)); (t163514 / (num(lengthOf(p_71638, SITE(107530))) - 1.0)); })))))))});
}
// iceblock 90183
Value w11921(const Call& c) { (void)c;     Value q2_72083 = c[0]; 
return ({ const Value t164613[] = {Value(5.0), Value(function(w11922, "", 1, {}, 2))}; call(q2_72083, undefined, t164613, uint32_t(2)); });
}
// koi 90521
Value w11956(const Call& c) { (void)c;     Value d_72185 = c[0]; 
return Value((less(d_72185, Value(104.0), 1) && less(d_72185, Value(127.0), 0)));
}
// curtain 90728
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_72392 = c[0]; Value P14_72393 = c[1]; Value a2_72394 = c[2]; Value y_72395 = c[3]; Value w_72396 = c[4]; Value h4_72397 = c[5]; Value q2_72398 = c[6]; Value t_72399 = c[7]; 
Value f3_72400 = ({ const Value t165127[] = {K_72392}; call(G.near6_2075, undefined, t165127, uint32_t(1)); }); double n3_72401 = Jmax(2.0, Jround((num(w_72396) / 0.5)));
(void)({ const Value t165128 = P14_72393; ({ const Value t165129[] = {listed({listed({listed({Value((num(a2_72394) - 0.1)), y_72395}), listed({add(add(a2_72394, w_72396), Value(0.1)), y_72395})})}), ({ const Value t165130[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_72400, undefined, t165130, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_72393, NM(200), SITE(108480))))))}; invoke(t165128, NM(213), SITE(108481), t165129, uint32_t(3)); }); });
{ double i_72404 = 0.0;
for (; (i_72404 < n3_72401); (i_72404 = (i_72404 + 1.0))) {
(void)({ const Value t165132 = P14_72393; ({ const Value t165133[] = {listed({listed({add(add(a2_72394, Value(((num(w_72396) * i_72404) / n3_72401))), Value(0.02)), y_72395}), listed({Value((num(add(a2_72394, Value(((num(w_72396) * (i_72404 + 1.0)) / n3_72401)))) - 0.02)), y_72395}), listed({Value(({ double t165134 = (num(add(a2_72394, Value(((num(w_72396) * (i_72404 + 1.0)) / n3_72401)))) - 0.03); (t165134 + f11993(i_72404, K_72392, a2_72394)); })), Value((num(y_72395) - num(h4_72397)))}), listed({({ Value t165135 = add(add(a2_72394, Value(((num(w_72396) * i_72404) / n3_72401))), Value(0.03)); add(t165135, Value(f11993(i_72404, K_72392, a2_72394))); }), Value((num(y_72395) - num(h4_72397)))})}), ({ const Value t165136[] = {q2_72398}; call(f3_72400, undefined, t165136, uint32_t(1)); }), Value(false)}; invoke(t165132, NM(211), SITE(108482), t165133, uint32_t(3)); }); });
} }
if (truthy(({ const Value t165137 = t_72399; !truthy(t165137) ? t165137 : Value(((num(h4_72397) * num(get(P14_72393, NM(200), SITE(108483)))) > 5.0)); }))) {
(void)({ const Value t165138 = P14_72393; ({ const Value t165139[] = {t_72399, add(a2_72394, Value((num(w_72396) / 2.0))), Value((num(y_72395) - (num(h4_72397) * 0.82))), Value(({ double t165142 = (num(h4_72397) * 0.72); Jmin(t165142, ({ double t165141 = (num(w_72396) * 0.9); (t165141 / num(lengthOf(({ Arr* t165140 = array(1); spread(t165140, t_72399); Value{t165140}; }), SITE(108484)))); })); })), ({ const Value t165143 = K_72392; ({ const Value t165144[] = {({ const Value t165145 = get(K_72392, NM(154), SITE(108485)); ({ const Value t165146[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t165145, NM(237), SITE(108486), t165146, uint32_t(1)); }); })}; invoke(t165143, NM(198), SITE(108487), t165144, uint32_t(1)); }); })}; invoke(t165138, NM(60), SITE(108488), t165139, uint32_t(5)); }); });
}
return undefined;
}
// crown2 90763
Value w11997(const Call& c) { (void)c;     Value n3_72428 = c[0]; Value wide4_72429 = c[1]; Value low9_72430 = c[2]; Value high4_72431 = c[3]; Value rx_72432 = c[4]; Value ry_72433 = c[5]; Value t165188 = c[6]; if (t165188.undef()) t165188 = Value(0.0); Value lay2_72434 = t165188; 
return Value(function(w11998, "", 1, {low9_72430, n3_72428, wide4_72429, lay2_72434, high4_72431, rx_72432, ry_72433}, 2));
}
// to 90876
Value f12015(Value n3_72529, Value q2_72530, Value u_72531, Value l2_72526) { Globals& G = *now_; 
if (truthy(element(l2_72526, n3_72529))) {
(void)({ const Value t165369 = ({ const Value t165367[] = {element(l2_72526, n3_72529), q2_72530, ({ const Value t165368[] = {u_72531}; call(G.clamp_25, undefined, t165368, uint32_t(1)); })}; call(G.rgb4_2796, undefined, t165367, uint32_t(3)); }); put(l2_72526, n3_72529, t165369); t165369; });
}
return undefined;
}
// bump 94738
Value w12216(const Call& c) { (void)c;     Value t_73833 = c[0]; Value m3_73834 = c[1]; Value w_73835 = c[2]; 
return Value(std::exp(({ double t168421 = (-Jpow((Jmod(((num(t_73833) - num(m3_73834)) + 36.0), 24.0) - 12.0), 2.0)); (t168421 / ((2.0 * num(w_73835)) * num(w_73835))); })));
}
// jizo 94789
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_73851 = c[0]; Value q2_73852 = c[1]; Value T4_73853 = c[2]; 
Value P14_73854 = ({ const Value t168496[] = {K_73851, T4_73853}; call(G.at7_2945, undefined, t168496, uint32_t(2)); }); Value f3_73855 = ({ const Value t168497[] = {K_73851}; call(G.near6_2075, undefined, t168497, uint32_t(1)); }); double n3_73856 = (1.0 + double(i32((num(({ const Value t168498 = T4_73853; ({ const Value t168499[] = {Value(1.0)}; invoke(t168498, NM(108), SITE(110143), t168499, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_73857 = ({ const Value t168500[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_73855, undefined, t168500, uint32_t(1)); });
(void)({ const Value t168501 = T4_73853; ({ const Value t168502[] = {get(T4_73853, NM(0), SITE(110144)), get(T4_73853, NM(33), SITE(110145)), Value((n3_73856 * 0.4))}; invoke(t168501, NM(289), SITE(110146), t168502, uint32_t(3)); }); });
{ double e_73858 = 0.0;
for (; (e_73858 < n3_73856); (e_73858 = (e_73858 + 1.0))) {
{
double a2_73859 = ((e_73858 - ((n3_73856 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t168504 = P14_73854; ({ const Value t168505[] = {Value((a2_73859 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_73857}; invoke(t168504, NM(212), SITE(110147), t168505, uint32_t(5)); }); });
(void)({ const Value t168506 = P14_73854; ({ const Value t168507[] = {listed({listed({Value((a2_73859 - 0.2)), Value(0.2)}), listed({Value((a2_73859 - 0.26)), Value(0.5), Value((a2_73859 - 0.15)), Value(0.72)}), listed({Value((a2_73859 + 0.15)), Value(0.72)}), listed({Value((a2_73859 + 0.26)), Value(0.5), Value((a2_73859 + 0.2)), Value(0.2)})}), st4_73857}; invoke(t168506, NM(461), SITE(110148), t168507, uint32_t(2)); }); });
(void)({ const Value t168508 = P14_73854; ({ const Value t168509[] = {Value(a2_73859), Value(0.86), Value(0.15), st4_73857}; invoke(t168508, NM(215), SITE(110149), t168509, uint32_t(4)); }); });
if (less(get(P14_73854, NM(200), SITE(110150)), Value(14.0), 1)) {
(void)({ const Value t168510 = P14_73854; ({ const Value t168511[] = {listed({listed({listed({Value((a2_73859 - 0.09)), Value(0.87)}), listed({Value((a2_73859 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_73859 + 0.03)), Value(0.855)}), listed({Value((a2_73859 + 0.09)), Value(0.87)})})}), ({ const Value t168512[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_73855, undefined, t168512, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_73854, NM(200), SITE(110151))))))}; invoke(t168510, NM(213), SITE(110152), t168511, uint32_t(3)); }); });
}
(void)({ const Value t168513 = P14_73854; ({ const Value t168514[] = {listed({listed({Value((a2_73859 - 0.17)), Value(0.72)}), listed({Value((a2_73859 - 0.15)), Value(0.44)}), listed({Value((a2_73859 + 0.15)), Value(0.44)}), listed({Value((a2_73859 + 0.17)), Value(0.72)})}), ({ const Value t168515[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_73855, undefined, t168515, uint32_t(1)); }), Value(false)}; invoke(t168513, NM(211), SITE(110153), t168514, uint32_t(3)); }); });
if (less(({ const Value t168516[] = {get(q2_73852, NM(92), SITE(110154)), Value(e_73858)}; call(G.hash_29, undefined, t168516, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t168517 = P14_73854; ({ const Value t168518[] = {listed({listed({Value((a2_73859 - 0.16)), Value(0.9)}), listed({Value((a2_73859 - 0.13)), Value(1.1), Value(a2_73859), Value(1.08)}), listed({Value((a2_73859 + 0.13)), Value(1.1), Value((a2_73859 + 0.16)), Value(0.9)})}), ({ const Value t168519[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_73855, undefined, t168519, uint32_t(1)); }), null}; invoke(t168517, NM(461), SITE(110155), t168518, uint32_t(3)); }); });
}
}
} }
{
double v_73860 = ((n3_73856 * 0.36) + 0.34);
(void)({ const Value t168520 = P14_73854; ({ const Value t168521[] = {listed({listed({listed({Value(v_73860), Value(0.16)}), listed({Value((v_73860 - 0.05)), Value(0.32)})}), listed({listed({Value(v_73860), Value(0.16)}), listed({Value((v_73860 + 0.07)), Value(0.36)})})}), ({ const Value t168522[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_73855, undefined, t168522, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_73854, NM(200), SITE(110156))))))}; invoke(t168520, NM(213), SITE(110157), t168521, uint32_t(3)); }); });
(void)({ const Value t168523 = P14_73854; ({ const Value t168524[] = {listed({listed({Value((v_73860 - 0.06)), Value(0.0)}), listed({Value((v_73860 - 0.05)), Value(0.18)}), listed({Value((v_73860 + 0.05)), Value(0.18)}), listed({Value((v_73860 + 0.06)), Value(0.0)})}), ({ const Value t168525[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_73855, undefined, t168525, uint32_t(1)); })}; invoke(t168523, NM(211), SITE(110158), t168524, uint32_t(2)); }); });
(void)({ const Value t168526 = P14_73854; ({ const Value t168527[] = {Value((v_73860 - 0.05)), Value(0.34), Value(0.06), ({ const Value t168528[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_73855, undefined, t168528, uint32_t(1)); }), Value(false)}; invoke(t168526, NM(215), SITE(110159), t168527, uint32_t(5)); }); });
(void)({ const Value t168529 = P14_73854; ({ const Value t168530[] = {Value((v_73860 + 0.07)), Value(0.38), Value(0.055), ({ const Value t168531[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_73855, undefined, t168531, uint32_t(1)); }), Value(false)}; invoke(t168529, NM(215), SITE(110160), t168530, uint32_t(5)); }); });
}
if (less(({ const Value t168532 = T4_73853; ({ const Value t168533[] = {Value(2.0)}; invoke(t168532, NM(108), SITE(110161), t168533, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t168534 = P14_73854; ({ const Value t168535[] = {listed({listed({listed({Value((((-n3_73856) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_73856) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_73856 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_73856 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t168536[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73855, undefined, t168536, uint32_t(1)); }), Value(1.6)}; invoke(t168534, NM(213), SITE(110162), t168535, uint32_t(3)); }); });
(void)({ const Value t168537 = P14_73854; ({ const Value t168538[] = {listed({listed({Value((((-n3_73856) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_73856 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t168539[] = {element(G.TILE5_2894, 1.0)}; call(f3_73855, undefined, t168539, uint32_t(1)); })}; invoke(t168537, NM(211), SITE(110163), t168538, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94894
Value w12236(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73927 = c.fn->held_()[0]; const Value q2_73928 = c.fn->held_()[1]; const Value T4_73929 = c.fn->held_()[2];  Value X_73930 = c[0]; Value d_73931 = c[1]; Value u_73932 = c[2]; 
(void)({ const Value t168738 = K_73927; ({ const Value t168739[] = {X_73930, get(q2_73928, NM(88), SITE(110286)), ({ Obj* t168740 = object(9); copyInto(t168740, ({ const Value t168741 = K_73927; ({ const Value t168742[] = {get(q2_73928, NM(92), SITE(110287))}; invoke(t168741, NM(330), SITE(110288), t168742, uint32_t(1)); }); })); t168740->put(NM(117), Value(0.84)); t168740->put(NM(95), TX(52)); t168740->put(NM(93), ({ const Value t168743[] = {u_73932}; call(G.step3_2950, undefined, t168743, uint32_t(1)); })); t168740->put(NM(96), d_73931); t168740->put(NM(114), TX(8151)); t168740->put(NM(125), Value(2.0)); t168740->put(NM(126), TX(8152)); t168740->put(NM(112), ({ Value t168744 = listed({TX(8153), TX(8154), TX(8155)}); element(t168744, double(i32(Jmod(num(get(q2_73928, NM(92), SITE(110289))), 3.0)) | i32(0.0))); })); Value{t168740}; })}; invoke(t168738, NM(107), SITE(110290), t168739, uint32_t(3)); }); });
Value P14_73933 = ({ const Value t168745[] = {K_73927, ({ const Value t168746 = K_73927; ({ const Value t168747[] = {X_73930, get(q2_73928, NM(88), SITE(110291))}; invoke(t168746, NM(268), SITE(110292), t168747, uint32_t(2)); }); }), ({ const Value t168748 = K_73927; ({ const Value t168749[] = {({ const Value t168750 = get(K_73927, NM(101), SITE(110293)); ({ const Value t168751[] = {X_73930}; invoke(t168750, NM(344), SITE(110294), t168751, uint32_t(1)); }); }), get(q2_73928, NM(88), SITE(110295))}; invoke(t168748, NM(269), SITE(110296), t168749, uint32_t(2)); }); }), get(T4_73929, NM(200), SITE(110297)), get(T4_73929, NM(205), SITE(110298)), d_73931}; call(G.pen6_2792, undefined, t168745, uint32_t(6)); }); Value f3_73934 = ({ const Value t168752[] = {K_73927}; call(G.near6_2075, undefined, t168752, uint32_t(1)); });
(void)({ const Value t168753 = P14_73933; ({ const Value t168754[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t168755[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_73934, undefined, t168755, uint32_t(1)); })}; invoke(t168753, NM(212), SITE(110299), t168754, uint32_t(5)); }); });
(void)({ const Value t168756 = P14_73933; ({ const Value t168757[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t168758[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_73934, undefined, t168758, uint32_t(1)); }), Value(1.0)}; invoke(t168756, NM(213), SITE(110300), t168757, uint32_t(3)); }); });
(void)({ const Value t168759 = P14_73933; ({ const Value t168760[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t168761[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_73934, undefined, t168761, uint32_t(1)); }), Value(false)}; invoke(t168759, NM(215), SITE(110301), t168760, uint32_t(5)); }); });
(void)({ const Value t168762 = P14_73933; ({ const Value t168763[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t168764[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_73934, undefined, t168764, uint32_t(1)); }), Value(false)}; invoke(t168762, NM(215), SITE(110302), t168763, uint32_t(5)); }); });
return undefined;
}
// function 95516
Value w12300(const Call& c) { (void)c;   const Value P14_74386 = c.fn->held_()[0]; const Value W8_74388 = c.fn->held_()[1]; const Value f3_74387 = c.fn->held_()[2];  const Value t170179 = listOf(c[0]); Value t_74394 = element(t170179, 0.0); Value e_74395 = element(t170179, 1.0); 
(void)({ const Value t170180 = P14_74386; ({ const Value t170181[] = {Value(((-1.2) + (num(e_74395) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_74388}; invoke(t170180, NM(212), SITE(111137), t170181, uint32_t(5)); }); });
(void)({ const Value t170182 = P14_74386; ({ const Value t170183[] = {t_74394, Value(((-0.84) + (num(e_74395) * 0.86))), Value(3.08), Value(0.5), ({ const Value t170184[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_74387, undefined, t170184, uint32_t(1)); })}; invoke(t170182, NM(60), SITE(111138), t170183, uint32_t(5)); }); });
return undefined;
}
// mat5 95899
Value f12339(Value q2_74624, Value K_74612, Value T4_74615) { 
return ({ const Value t170824 = K_74612; ({ const Value t170825[] = {({ const Value t170826 = T4_74615; ({ const Value t170827[] = {q2_74624}; invoke(t170826, NM(614), SITE(111475), t170827, uint32_t(1)); }); })}; invoke(t170824, NM(198), SITE(111476), t170825, uint32_t(1)); }); });
}
// sheet 97166
Value w12415(const Call& c) { (void)c;     Value w_74872 = c[0]; Value h4_74873 = c[1]; 
Value k_74874 = ({ const Value t171197 = global(NM(31), SITE(111675)); ({ const Value t171198[] = {TX(310)}; invoke(t171197, NM(604), SITE(111676), t171198, uint32_t(1)); }); });
(void)({ const Value t171199 = w_74872; set(k_74874, NM(51), t171199, SITE(111677)); t171199; });
(void)({ const Value t171200 = h4_74873; set(k_74874, NM(344), t171200, SITE(111678)); t171200; });
return ({ const Value t171201 = k_74874; ({ const Value t171202[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t171201, NM(605), SITE(111679), t171202, uint32_t(2)); }); });
}
// function 98175
Value w12504(const Call& c) { (void)c;   const Value f3_75299 = c.fn->held_()[0]; const Value b_75300 = c.fn->held_()[1];  Value i_75330 = c[0]; 
return Value((num(({ Value t171963 = element(f3_75299, i_75330); add(t171963, element(b_75300, i_75330)); })) / 2.0));
}
// drums 99180
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_75736 = c[0]; Value a2_75737 = c[1]; Value b_75738 = c[2]; 
{ double X_75739 = (std::ceil((num(a2_75737) / 6.0)) * 6.0);
for (; less(Value(X_75739), b_75738, 0); (void)(X_75739 = (X_75739 + 6.0))) {
{
bool w_75740 = less(({ const Value t172550[] = {Value(80.0), Value(X_75739), add(get(K_75736, NM(64), SITE(112603)), Value(2.0))}; call(G.hash_29, undefined, t172550, uint32_t(3)); }), Value(0.5), 0);
for (Walk t172551(listed({listed({Value(0.0), Value(0.3), (w_75740 ? get(G.C2_3128, NM(307), SITE(112604)) : get(G.C2_3128, NM(2158), SITE(112605)))}), listed({Value(0.3), Value(0.6), (w_75740 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3128, NM(307), SITE(112606)))}), listed({Value(0.6), Value(0.88), (w_75740 ? get(G.C2_3128, NM(307), SITE(112607)) : get(G.C2_3128, NM(2158), SITE(112608)))})})); t172551.next();) { const Value t172552 = listOf(t172551.now()); Value y02_75741 = element(t172552, 0.0); Value y12_75742 = element(t172552, 1.0); Value c2_75743 = element(t172552, 2.0);
(void)({ const Value t172553 = K_75736; ({ const Value t172554[] = {Value(X_75739), Value((X_75739 + 0.58)), Value(0.05), Value(0.63), y02_75741, y12_75742, ({ const Value t172555[] = {c2_75743, Value(0.95)}; call(G.dim5_3127, undefined, t172555, uint32_t(2)); })}; invoke(t172553, NM(212), SITE(112609), t172554, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 99216
Value w12579(const Call& c) { (void)c;      
return undefined;
}
// sheet3 100299
Value w12626(const Call& c) { Globals& G = *now_; (void)c;      
Value k_75989 = ({ const Value t173382 = global(NM(31), SITE(113098)); ({ const Value t173383[] = {TX(310)}; invoke(t173382, NM(604), SITE(113099), t173383, uint32_t(1)); }); });
(void)({ const double t173385 = ({ const double t173384 = G.CELL13_3181; set(k_75989, NM(344), Value(t173384), SITE(113100)); t173384; }); set(k_75989, NM(51), Value(t173385), SITE(113101)); t173385; });
return ({ const Value t173386 = k_75989; ({ const Value t173387[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173386, NM(605), SITE(113102), t173387, uint32_t(2)); }); });
}
// constructor 100308
Value w12628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75993 = c[0]; Value stamps_75994 = c[1]; 
(void)({ const Value t173394 = gl_75993; set(self, NM(286), t173394, SITE(113103)); t173394; });
(void)({ const Value t173395 = stamps_75994; set(self, NM(103), t173395, SITE(113104)); t173395; });
(void)({ const Value t173398 = ({ const Value t173396 = gl_75993; ({ const Value t173397[] = {Value(G.S13_3180), Value(G.S13_3180)}; invoke(t173396, NM(1302), SITE(113105), t173397, uint32_t(2)); }); }); set(self, NM(1302), t173398, SITE(113106)); t173398; });
(void)({ const Value t173399 = construct(global(NM(375), SITE(113107)), nullptr, uint32_t(0)); set(self, NM(1590), t173399, SITE(113108)); t173399; });
(void)({ const Value t173400 = call(G.sheet3_3183, undefined, nullptr, uint32_t(0)); set(self, NM(110), t173400, SITE(113109)); t173400; });
(void)({ const Value t173402 = ({ const Value t173401[] = {Value((24.0 * 60000.0))}; construct(global(NM(1705), SITE(113110)), t173401, uint32_t(1)); }); set(self, NM(76), t173402, SITE(113111)); t173402; });
(void)({ const Value t173404 = ({ const Value t173403[] = {get(self, NM(76), SITE(113112))}; construct(global(NM(490), SITE(113113)), t173403, uint32_t(1)); }); set(self, NM(166), t173404, SITE(113114)); t173404; });
(void)({ const Value t173406 = ({ const Value t173405[] = {get(self, NM(76), SITE(113115))}; construct(global(NM(1118), SITE(113116)), t173405, uint32_t(1)); }); set(self, NM(832), t173406, SITE(113117)); t173406; });
return self;
}
// q2 100767
Value w12701(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_76370 = c.fn->held_()[0];  Value p_76376 = c[0]; Value k_76377 = c[1]; 
return ({ const Value t174060 = get(self, NM(59), SITE(113637)); ({ const Value t174061[] = {element(p_76376, 0.0), element(p_76376, 1.0), element(p_76376, 2.0), Value(0.0), Value(0.0), Value((num(element(col_76370, 0.0)) / 255.0)), Value((num(element(col_76370, 1.0)) / 255.0)), Value((num(element(col_76370, 2.0)) / 255.0)), k_76377}; invoke(t174060, NM(5), SITE(113638), t174061, uint32_t(9)); }); });
}
// function 100787
Value w12718(const Call& c) { (void)c;     Value f3_76411 = c[0]; 
return get(f3_76411, NM(1650), SITE(113673));
}
// function 101157
Value w12815(const Call& c) { (void)c;   const Value o_76928 = c.fn->held_()[0];  Value f3_76944 = c[0]; 
return add(({ const Value t174906[] = {f3_76944}; call(o_76928, undefined, t174906, uint32_t(1)); }), Value(2.2));
}
// function 101188
Value w12829(const Call& c) { (void)c;   const Value o_77003 = c.fn->held_()[0]; const Value e_77007 = c.fn->held_()[1];  Value f3_77008 = c[0]; 
return add(({ const Value t174975[] = {f3_77008}; call(o_77003, undefined, t174975, uint32_t(1)); }), e_77007);
}
// tram 101223
Value w12850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77069 = c[0]; Value h4_77070 = c[1]; Value Q_77071 = c[2]; Value l_77072 = c[3]; const Value t175029 = c[4]; needObject(t175029); Value z_77073 = get(t175029, NM(88), SITE(114127)); 
if (less(get(Q_77071, NM(91), SITE(114128)), Value(0.0), 1)) {
return undefined;
}
const Value t175030 = k_77069; needObject(t175030); Value band5_77074 = get(t175030, NM(542), SITE(114129)); Value fine_77075 = get(t175030, NM(811), SITE(114130)); Value m3_77076 = ({ const Value t175031 = l_77072; ({ const Value t175032[] = {Value(function(w12851, "", 1, {h4_77070}, 2))}; invoke(t175031, NM(4), SITE(114131), t175032, uint32_t(1)); }); });
if (less(lengthOf(m3_77076, SITE(114132)), Value(2.0), 0)) {
return undefined;
}
for (Walk t175033(listed({Value((-G.TRACK2_3206)), Value(G.TRACK2_3206)})); t175033.next();) { Value e_77078 = t175033.now();
{
Value o_77079 = Value(function(w12852, "o", 1, {Q_77071, z_77073, e_77078, self}, 2));
if (!truthy(fine_77075)) {
{
(void)({ const Value t175034[] = {m3_77076, Value(function(w12853, "", 1, {o_77079}, 2)), Value(0.14), Value(function(w12854, "", 1, {o_77079}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2959), SITE(114133))}; call(band5_77074, undefined, t175034, uint32_t(7)); });
continue;
}
}
(void)({ const Value t175035[] = {m3_77076, Value(function(w12855, "", 1, {o_77079}, 2)), Value(0.13), Value(function(w12856, "", 1, {o_77079}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2959), SITE(114134))}; call(band5_77074, undefined, t175035, uint32_t(7)); });
for (Walk t175036(listed({Value((-0.72)), Value(0.72)})); t175036.next();) { Value x_77085 = t175036.now();
(void)({ const Value t175037[] = {m3_77076, Value(function(w12857, "", 1, {o_77079, x_77085}, 2)), Value(0.15), Value(function(w12858, "", 1, {o_77079, x_77085}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2959), SITE(114135))}; call(band5_77074, undefined, t175037, uint32_t(7)); });
}
}
}
return undefined;
}
// F6 101627
Value w12914(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_77385 = c.fn->held_()[0]; const Value V3_77372 = c.fn->held_()[1]; const Value x_77390 = c.fn->held_()[2]; const Value f3_77386 = c.fn->held_()[3]; const double y_77392 = num(c.fn->held_()[4]); const Value z_77391 = c.fn->held_()[5]; const Value b0_77396 = c.fn->held_()[6]; const Value t_77398 = c.fn->held_()[7]; const Value d_77383 = c.fn->held_()[8]; const Value e_77382 = c.fn->held_()[9]; const Value N8_77373 = c.fn->held_()[10]; const Value NH2_77374 = c.fn->held_()[11];  Value m3_77408 = c[0]; Value dp_77409 = c[1]; Value h4_77410 = c[2]; Value tex2_77411 = c[3]; Value sh3_77412 = c[4]; 
Value w_77413 = (less(side7_77385, Value(0.0), 0) ? m3_77408 : Value((-num(m3_77408))));
(void)({ const Value t175577 = V3_77372; ({ const Value t175578[] = {({ Value t175579 = add(x_77390, Value((num(get(f3_77386, NM(97), SITE(114674))) * num(w_77413)))); add(t175579, Value(((num(get(f3_77386, NM(110), SITE(114675))) * num(side7_77385)) * num(dp_77409)))); }), add(Value(y_77392), h4_77410), Value(({ double t175580 = (num(z_77391) - (num(get(f3_77386, NM(110), SITE(114676))) * num(w_77413))); (t175580 + ((num(get(f3_77386, NM(97), SITE(114677))) * num(side7_77385)) * num(dp_77409))); })), Value(f12912(tex2_77411, d_77383, e_77382, N8_77373)), Value(f12913(({ const Value t175581[] = {h4_77410, b0_77396, t_77398}; call(G.clamp_25, undefined, t175581, uint32_t(3)); }), d_77383, NH2_77374)), Value(0.0), sh3_77412}; invoke(t175577, NM(5), SITE(114678), t175578, uint32_t(7)); }); });
return undefined;
}
// G15 104716
Value f13121(Value q3_78239, Value up6_78228, Value LG_78136, Box* i_78207, Value lp_78229, Value at14_78139, double o_78230, Value oy_78119) { 
Value p_78240 = (equal(q3_78239, up6_78228) ? (truthy(get(element(LG_78136, i_78207->v), NM(1733), SITE(116079))) ? element(LG_78136, i_78207->v) : element(LG_78136, add(i_78207->v, Value(1.0)))) : lp_78229);
return f13112(p_78240, Value(o_78230), Value((num(get(p_78240, NM(186), SITE(116080))) - 0.6)), oy_78119);
}
// function 105287
Value w13246(const Call& c) { Globals& G = *now_; (void)c;   Box* X_78871 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_78880 = c[0]; 
return Value(({ double t178373 = std::fabs(({ Value t178372 = get(e_78880, NM(64), SITE(116981)); (num(t178372) - num(X_78871->v)); })); less(Value(t178373), add(get(G.STOP_553, NM(80), SITE(116982)), Value(40.0)), 0); }));
}
// at14 105427
Value w13271(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_78907 = c.fn->held_()[0]; const Value z_78987 = c.fn->held_()[1];  Value X_78991 = c[0]; 
return (less(get(i_78907, NM(91), SITE(117501)), Value(0.0), 0) ? ({ const Value t178737 = self; ({ const Value t178738[] = {X_78991, z_78987}; invoke(t178737, NM(37), SITE(117499), t178738, uint32_t(2)); }); }) : ({ const Value t178739 = self; ({ const Value t178740[] = {X_78991, z_78987}; invoke(t178739, NM(272), SITE(117500), t178740, uint32_t(2)); }); }));
}
// lid 110217
Value w13616(const Call& c) { (void)c;     Value P14_80245 = c[0]; 
for (Walk t183032(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t183032.next();) { const Value t183033 = listOf(t183032.now()); Value a2_80246 = element(t183033, 0.0); Value b_80247 = element(t183033, 1.0);
{
(void)({ const Value t183034 = P14_80245; ({ const Value t183035[] = {glue({TX(8488), add(a2_80246, Value(9.0)), TX(8489), Value((num(a2_80246) - 6.0)), TX(8490), add(a2_80246, Value(20.0)), TX(8491), add(b_80247, Value(3.0))}), Value(6.0), TX(2479), Value(0.85)}; invoke(t183034, NM(168), SITE(119697), t183035, uint32_t(4)); }); });
(void)({ const Value t183036 = P14_80245; ({ const Value t183037[] = {glue({TX(8488), add(a2_80246, Value(6.0)), TX(8489), Value((num(a2_80246) - 9.0)), TX(8490), add(a2_80246, Value(17.0)), TX(8491), b_80247}), Value(1.0), TX(1414), Value(0.3)}; invoke(t183036, NM(168), SITE(119698), t183037, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 110245
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80252 = c[0]; 
Value f3_80253 = ({ const Value t183075[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3412, undefined, t183075, uint32_t(4)); });
(void)({ const Value t183076 = P14_80252; ({ const Value t183077[] = {f3_80253, TX(2448)}; invoke(t183076, NM(166), SITE(119714), t183077, uint32_t(2)); }); });
(void)({ const Value t183078 = P14_80252; ({ const Value t183079[] = {f3_80253, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t183078, NM(201), SITE(119715), t183079, uint32_t(4)); }); });
(void)({ const Value t183080 = P14_80252; ({ const Value t183081[] = {TX(8494), Value(5.0), TX(2479), Value(0.8)}; invoke(t183080, NM(168), SITE(119716), t183081, uint32_t(4)); }); });
(void)f4346(P14_80252, made(SHAPE(1945), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2479), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2466), listed({Value(46.0), Value(98.0), TX(1436)}), ({ const Value t183082[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3498, undefined, t183082, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t183083[] = {P14_80252, Value(58.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t183083, uint32_t(5)); });
(void)({ const Value t183084[] = {P14_80252, Value(92.0), Value(274.0), TX(1416)}; call(G.tops_3492, undefined, t183084, uint32_t(4)); });
return undefined;
}
// rear 111717
Value w13722(const Call& c) { (void)c;     Value P14_80546 = c[0]; 
(void)f4362(P14_80546, 0.0);
return undefined;
}
// nose 111995
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80605 = c[0]; 
(void)({ const Value t185181[] = {P14_80605, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3535, undefined, t185181, uint32_t(5)); });
(void)({ Value t185182 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4330(P14_80605, t185182, TX(35), made(SHAPE(639), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_80606 = ({ const Value t185183[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3415, undefined, t185183, uint32_t(5)); });
(void)({ const Value t185184 = P14_80605; ({ const Value t185185[] = {d_80606, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t185184, NM(166), SITE(120401), t185185, uint32_t(2)); }); });
(void)({ const Value t185186[] = {P14_80605, TX(173), ({ const Value t185187[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3413, undefined, t185187, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185186, uint32_t(3)); });
(void)({ const Value t185188[] = {P14_80605, TX(1838), ({ const Value t185189[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3413, undefined, t185189, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185188, uint32_t(3)); });
(void)({ const Value t185190[] = {P14_80605, Value(66.0), Value(96.0), TX(2448), Value(125.0), Value(118.0)}; call(G.bump2_6159, undefined, t185190, uint32_t(6)); });
(void)({ const Value t185191 = P14_80605; ({ const Value t185192[] = {({ const Value t185193[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3413, undefined, t185193, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t185191, NM(166), SITE(120402), t185192, uint32_t(3)); }); });
(void)({ const Value t185194 = P14_80605; ({ const Value t185195[] = {({ const Value t185196[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3413, undefined, t185196, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t185194, NM(166), SITE(120403), t185195, uint32_t(3)); }); });
return undefined;
}
// flip2 114556
Value w13867(const Call& c) { (void)c;     Value a2_81255 = c[0]; 
return ({ const Value t190049 = ({ const Value t190047 = a2_81255; ({ const Value t190048[] = {Value(function(w13868, "", 1, {}, 2))}; invoke(t190047, NM(41), SITE(122060), t190048, uint32_t(1)); }); }); invoke(t190049, NM(187), SITE(122061), nullptr, uint32_t(0)); });
}
// t 114578
Value f13877(Value m3_81292, Value n3_81293, Value o_81294, Value c2_81295, Value q2_81282, Value p_81281, double l_81286) { 
return (truthy(c2_81295) ? listed({Value(({ Value t190086 = element(q2_81282, 0.0); (num(t190086) - num(element(p_81281, 0.0))); })), Value(({ Value t190087 = element(q2_81282, 1.0); (num(t190087) - num(element(p_81281, 1.0))); }))}) : listed({Value((({ double t190090 = ({ Value t190088 = element(o_81294, 0.0); (num(t190088) - num(element(m3_81292, 0.0))); }); (t190090 / ({ double t190089 = f13876(m3_81292, n3_81293); (t190089 + f13876(n3_81293, o_81294)); })); }) * l_81286)), Value((({ double t190093 = ({ Value t190091 = element(o_81294, 1.0); (num(t190091) - num(element(m3_81292, 1.0))); }); (t190093 / ({ double t190092 = f13876(m3_81292, n3_81293); (t190092 + f13876(n3_81293, o_81294)); })); }) * l_81286))}));
}
// bonnet 115112
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81488 = c[0]; 
Value b_81489 = ({ const Value t191163[] = {TX(9737)}; call(G.shut_3569, undefined, t191163, uint32_t(1)); });
(void)({ const Value t191164 = P14_81488; ({ const Value t191165[] = {b_81489, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191164, NM(201), SITE(122440), t191165, uint32_t(4)); }); });
(void)({ const Value t191166 = P14_81488; ({ const Value t191167[] = {({ const Value t191168[] = {TX(9738)}; call(G.run4_3570, undefined, t191168, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191166, NM(168), SITE(122441), t191167, uint32_t(4)); }); });
(void)({ const Value t191169 = P14_81488; ({ const Value t191170[] = {({ const Value t191171[] = {TX(9739)}; call(G.run4_3570, undefined, t191171, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191169, NM(168), SITE(122442), t191170, uint32_t(4)); }); });
(void)({ const Value t191172 = P14_81488; ({ const Value t191173[] = {({ const Value t191174[] = {TX(9740)}; call(G.run4_3570, undefined, t191174, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t191172, NM(168), SITE(122443), t191173, uint32_t(4)); }); });
for (Walk t191175(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t191175.next();) { Value y_81490 = t191175.now();
(void)({ const Value t191176 = P14_81488; ({ const Value t191177[] = {glue({TX(9741), y_81490, TX(9742)}), Value(0.45), TX(1414), Value(0.8)}; invoke(t191176, NM(168), SITE(122444), t191177, uint32_t(4)); }); });
}
return undefined;
}
// front 121281
Value w14159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82949 = c[0]; 
Value D9_82950 = ({ const Value t202324[] = {G.F40_3690}; call(G.sym_3618, undefined, t202324, uint32_t(1)); }); Value Q_82951 = TX(11942);
(void)({ const Value t202325 = P14_82949; ({ const Value t202326[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t202325, NM(518), SITE(126602), t202326, uint32_t(3)); }); });
(void)({ const Value t202327[] = {P14_82949, Value(116.0), Value(13.0), Value(24.0)}; call(G.under5_3624, undefined, t202327, uint32_t(4)); });
(void)({ const Value t202328 = P14_82949; ({ const Value t202329[] = {Q_82951, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202328, NM(76), SITE(126603), t202329, uint32_t(2)); }); });
(void)({ const Value t202330 = P14_82949; ({ const Value t202331[] = {D9_82950}; invoke(t202330, NM(166), SITE(126604), t202331, uint32_t(1)); }); });
(void)({ const Value t202332[] = {P14_82949, D9_82950, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3622, undefined, t202332, uint32_t(5)); });
(void)({ const Value t202333 = P14_82949; ({ const Value t202334[] = {Q_82951, Value(0.3), TX(2429), Value(0.7)}; invoke(t202333, NM(1753), SITE(126605), t202334, uint32_t(4)); }); });
Value W8_82952 = TX(11959);
(void)({ const Value t202335[] = {P14_82949, W8_82952, TX(11960), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3625, undefined, t202335, uint32_t(6)); });
(void)({ const Value t202336 = P14_82949; ({ const Value t202337[] = {({ const Value t202338[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3621, undefined, t202338, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t202336, NM(166), SITE(126606), t202337, uint32_t(3)); }); });
(void)({ const Value t202339 = P14_82949; ({ const Value t202340[] = {TX(11961), Value(1.0), TX(1414)}; invoke(t202339, NM(168), SITE(126607), t202340, uint32_t(3)); }); });
(void)({ const Value t202341 = P14_82949; ({ const Value t202342[] = {({ const Value t202343[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3620, undefined, t202343, uint32_t(3)); }), TX(1414)}; invoke(t202341, NM(166), SITE(126608), t202342, uint32_t(2)); }); });
(void)({ const Value t202344 = P14_82949; ({ const Value t202345[] = {({ const Value t202346[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3620, undefined, t202346, uint32_t(3)); }), TX(1414)}; invoke(t202344, NM(166), SITE(126609), t202345, uint32_t(2)); }); });
Value N8_82953 = TX(11962);
(void)({ const Value t202347 = P14_82949; ({ const Value t202348[] = {N8_82953, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t202347, NM(201), SITE(126610), t202348, uint32_t(4)); }); });
(void)({ const Value t202349 = P14_82949; ({ const Value t202350[] = {TX(11963), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(0.6), TX(1406), Value(0.18)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t202349, NM(1754), SITE(126611), t202350, uint32_t(4)); }); });
(void)({ const Value t202351 = P14_82949; ({ const Value t202352[] = {TX(11964), Value(0.45), TX(1345), Value(0.65)}; invoke(t202351, NM(1753), SITE(126612), t202352, uint32_t(4)); }); });
(void)({ const Value t202353 = P14_82949; ({ const Value t202354[] = {TX(11965), Value(0.5), TX(2429), Value(0.8)}; invoke(t202353, NM(1753), SITE(126613), t202354, uint32_t(4)); }); });
(void)({ const Value t202355 = P14_82949; ({ const Value t202356[] = {TX(11966), Value(0.45), TX(2429), Value(0.7)}; invoke(t202355, NM(168), SITE(126614), t202356, uint32_t(4)); }); });
(void)({ const Value t202357 = P14_82949; ({ const Value t202358[] = {TX(11967), Value(0.5), TX(2429), Value(0.8)}; invoke(t202357, NM(1753), SITE(126615), t202358, uint32_t(4)); }); });
Value G15_82954 = TX(11968);
(void)({ const Value t202359 = P14_82949; ({ const Value t202360[] = {TX(11969), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t202359, NM(201), SITE(126616), t202360, uint32_t(4)); }); });
(void)({ const Value t202361 = P14_82949; ({ const Value t202362[] = {G15_82954, TX(1413)}; invoke(t202361, NM(166), SITE(126617), t202362, uint32_t(2)); }); });
(void)({ const Value t202363 = P14_82949; ({ const Value t202364[] = {G15_82954, Value(0.4), TX(2429), Value(0.8)}; invoke(t202363, NM(168), SITE(126618), t202364, uint32_t(4)); }); });
Value V3_82955 = TX(11970);
(void)({ const Value t202365 = P14_82949; ({ const Value t202366[] = {V3_82955, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202365, NM(166), SITE(126619), t202366, uint32_t(2)); }); });
{ double x_82959 = (-26.0);
for (; (x_82959 < 27.0); (void)(x_82959 = (x_82959 + 2.2))) {
(void)({ const Value t202368 = P14_82949; ({ const Value t202369[] = {glue({TX(1625), Value((x_82959 * 0.98)), TX(11971), Value((x_82959 * 1.05)), TX(10711)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t202368, NM(168), SITE(126620), t202369, uint32_t(4)); }); });
} }
(void)({ const Value t202370 = P14_82949; ({ const Value t202371[] = {TX(11972), Value(1.7), TX(1413)}; invoke(t202370, NM(168), SITE(126621), t202371, uint32_t(3)); }); });
(void)({ const Value t202372 = P14_82949; ({ const Value t202373[] = {({ const Value t202374[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3621, undefined, t202374, uint32_t(5)); }), TX(1413)}; invoke(t202372, NM(166), SITE(126622), t202373, uint32_t(2)); }); });
(void)({ const Value t202375 = P14_82949; ({ const Value t202376[] = {({ const Value t202377[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3621, undefined, t202377, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t202375, NM(166), SITE(126623), t202376, uint32_t(2)); }); });
(void)({ const Value t202378 = P14_82949; ({ const Value t202379[] = {({ const Value t202380[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3621, undefined, t202380, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t202378, NM(168), SITE(126624), t202379, uint32_t(4)); }); });
Value L2_82956 = TX(11973);
(void)({ const Value t202381 = P14_82949; ({ const Value t202382[] = {L2_82956, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t202381, NM(76), SITE(126625), t202382, uint32_t(2)); }); });
(void)({ const Value t202383 = P14_82949; ({ const Value t202384[] = {TX(11974), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t202383, NM(76), SITE(126626), t202384, uint32_t(2)); }); });
(void)({ const Value t202385 = P14_82949; ({ const Value t202386[] = {TX(8301), ({ const Value t202387[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3621, undefined, t202387, uint32_t(5)); })}; invoke(t202385, NM(225), SITE(126627), t202386, uint32_t(2)); }); });
(void)({ const Value t202388 = P14_82949; ({ const Value t202389[] = {TX(173), ({ const Value t202390[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3621, undefined, t202390, uint32_t(5)); })}; invoke(t202388, NM(225), SITE(126628), t202389, uint32_t(2)); }); });
(void)({ const Value t202391 = P14_82949; ({ const Value t202392[] = {({ const Value t202393[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3620, undefined, t202393, uint32_t(3)); }), TX(1557), Value(0.6)}; invoke(t202391, NM(76), SITE(126629), t202392, uint32_t(3)); }); });
{ double x_82960 = 36.6;
for (; (x_82960 < 66.0); (void)(x_82960 = (x_82960 + 1.5))) {
(void)({ const Value t202395 = P14_82949; ({ const Value t202396[] = {glue({TX(1625), Value(x_82960), TX(11975), Value(x_82960), TX(11976)}), Value(0.18), TX(2448), Value(0.5)}; invoke(t202395, NM(1753), SITE(126630), t202396, uint32_t(4)); }); });
} }
(void)({ const Value t202397 = P14_82949; ({ const Value t202398[] = {TX(1838), TX(11977), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t202397, NM(225), SITE(126631), t202398, uint32_t(3)); }); });
(void)({ const Value t202399 = P14_82949; ({ const Value t202400[] = {TX(11978), Value(0.5), TX(1414), Value(0.8)}; invoke(t202399, NM(1753), SITE(126632), t202400, uint32_t(4)); }); });
(void)({ const Value t202401 = P14_82949; ({ const Value t202402[] = {L2_82956, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t202401, NM(1754), SITE(126633), t202402, uint32_t(4)); }); });
(void)({ const Value t202403 = P14_82949; ({ const Value t202404[] = {L2_82956, Value(0.5), TX(2429), Value(0.85)}; invoke(t202403, NM(1753), SITE(126634), t202404, uint32_t(4)); }); });
(void)({ const Value t202405 = P14_82949; ({ const Value t202406[] = {TX(11979), Value(0.4), TX(2429), Value(0.5)}; invoke(t202405, NM(1753), SITE(126635), t202406, uint32_t(4)); }); });
Value U2_82957 = TX(11980);
(void)({ const Value t202407 = P14_82949; ({ const Value t202408[] = {U2_82957, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202407, NM(166), SITE(126636), t202408, uint32_t(2)); }); });
(void)({ const Value t202409 = P14_82949; ({ const Value t202410[] = {U2_82957, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t202409, NM(201), SITE(126637), t202410, uint32_t(4)); }); });
(void)({ const Value t202411 = P14_82949; ({ const Value t202412[] = {U2_82957, Value(0.4), TX(2429), Value(0.8)}; invoke(t202411, NM(168), SITE(126638), t202412, uint32_t(4)); }); });
(void)({ const Value t202413 = P14_82949; ({ const Value t202414[] = {TX(11981), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t202413, NM(201), SITE(126639), t202414, uint32_t(4)); }); });
(void)({ const Value t202415 = P14_82949; ({ const Value t202416[] = {TX(11982), Value(0.35), TX(2429), Value(0.4)}; invoke(t202415, NM(168), SITE(126640), t202416, uint32_t(4)); }); });
(void)({ const Value t202417 = P14_82949; ({ const Value t202418[] = {({ const Value t202419[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3621, undefined, t202419, uint32_t(5)); }), TX(1414)}; invoke(t202417, NM(166), SITE(126641), t202418, uint32_t(2)); }); });
{ double y_82961 = 30.0;
for (; (y_82961 < 36.0); (void)(y_82961 = (y_82961 + 1.4))) {
(void)({ const Value t202421 = P14_82949; ({ const Value t202422[] = {glue({TX(10808), Value(y_82961), TX(11983), Value(y_82961)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t202421, NM(168), SITE(126642), t202422, uint32_t(4)); }); });
} }
Value O2_82958 = TX(11984);
(void)({ const Value t202423 = P14_82949; ({ const Value t202424[] = {O2_82958, TX(1414)}; invoke(t202423, NM(76), SITE(126643), t202424, uint32_t(2)); }); });
(void)({ const Value t202425 = P14_82949; ({ const Value t202426[] = {O2_82958, Value(0.45), TX(2429), Value(0.7)}; invoke(t202425, NM(1753), SITE(126644), t202426, uint32_t(4)); }); });
(void)({ const Value t202427 = P14_82949; ({ const Value t202428[] = {({ const Value t202429[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3621, undefined, t202429, uint32_t(5)); }), TX(1413)}; invoke(t202427, NM(76), SITE(126645), t202428, uint32_t(2)); }); });
(void)({ const Value t202430 = P14_82949; ({ const Value t202431[] = {TX(8301), ({ const Value t202432[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3621, undefined, t202432, uint32_t(5)); })}; invoke(t202430, NM(225), SITE(126646), t202431, uint32_t(2)); }); });
{ double y_82962 = 30.2;
for (; (y_82962 < 36.0); (void)(y_82962 = (y_82962 + 1.4))) {
(void)({ const Value t202434 = P14_82949; ({ const Value t202435[] = {glue({TX(11985), Value(y_82962), TX(11986), Value(y_82962)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t202434, NM(1753), SITE(126647), t202435, uint32_t(4)); }); });
} }
(void)({ const Value t202436 = P14_82949; ({ const Value t202437[] = {TX(11987), Value(0.5), TX(2429), Value(0.6)}; invoke(t202436, NM(168), SITE(126648), t202437, uint32_t(4)); }); });
(void)({ const Value t202438 = P14_82949; ({ const Value t202439[] = {TX(11988), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t202438, NM(201), SITE(126649), t202439, uint32_t(4)); }); });
(void)({ const Value t202440 = P14_82949; ({ const Value t202441[] = {({ const Value t202442[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t202442, uint32_t(5)); }), TX(1414)}; invoke(t202440, NM(166), SITE(126650), t202441, uint32_t(2)); }); });
(void)({ const Value t202443 = P14_82949; ({ const Value t202444[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t202443, NM(547), SITE(126651), t202444, uint32_t(4)); }); });
(void)({ const Value t202445 = P14_82949; ({ const Value t202446[] = {({ const Value t202447[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3620, undefined, t202447, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t202445, NM(76), SITE(126652), t202446, uint32_t(2)); }); });
return undefined;
}
// front 121723
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83080 = c[0]; 
Value D9_83081 = ({ const Value t203104[] = {G.F43_3697}; call(G.sym_3618, undefined, t203104, uint32_t(1)); });
(void)({ const Value t203105 = P14_83080; ({ const Value t203106[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t203105, NM(518), SITE(126908), t203106, uint32_t(3)); }); });
(void)({ const Value t203107[] = {P14_83080, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3624, undefined, t203107, uint32_t(4)); });
(void)({ const Value t203108 = P14_83080; ({ const Value t203109[] = {D9_83081}; invoke(t203108, NM(166), SITE(126909), t203109, uint32_t(1)); }); });
(void)({ const Value t203110[] = {P14_83080, D9_83081, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3622, undefined, t203110, uint32_t(5)); });
(void)({ const Value t203111[] = {P14_83080, D9_83081, Value(24.0), Value(34.0), Value(48.0), TX(1406), Value(0.1)}; call(G.band4_3623, undefined, t203111, uint32_t(7)); });
Value W8_83082 = TX(12103);
(void)({ const Value t203112[] = {P14_83080, W8_83082, TX(12104), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3625, undefined, t203112, uint32_t(6)); });
(void)({ const Value t203113 = P14_83080; ({ const Value t203114[] = {({ const Value t203115[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3621, undefined, t203115, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t203113, NM(166), SITE(126910), t203114, uint32_t(3)); }); });
(void)({ const Value t203116 = P14_83080; ({ const Value t203117[] = {TX(12105), Value(1.2), TX(1414), Value(1.0)}; invoke(t203116, NM(168), SITE(126911), t203117, uint32_t(4)); }); });
(void)({ const Value t203118 = P14_83080; ({ const Value t203119[] = {W8_83082, Value(0.5), TX(2434), Value(0.9)}; invoke(t203118, NM(168), SITE(126912), t203119, uint32_t(4)); }); });
Value N8_83083 = TX(12106);
(void)({ const Value t203120 = P14_83080; ({ const Value t203121[] = {N8_83083, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.55), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t203120, NM(201), SITE(126913), t203121, uint32_t(4)); }); });
(void)({ const Value t203122 = P14_83080; ({ const Value t203123[] = {TX(12107), Value(0.5), TX(2429), Value(0.75)}; invoke(t203122, NM(1753), SITE(126914), t203123, uint32_t(4)); }); });
(void)({ const Value t203124 = P14_83080; ({ const Value t203125[] = {TX(12108), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t203124, NM(1754), SITE(126915), t203125, uint32_t(4)); }); });
Value V3_83084 = TX(12109);
(void)({ const Value t203126 = P14_83080; ({ const Value t203127[] = {V3_83084, TX(1414)}; invoke(t203126, NM(76), SITE(126916), t203127, uint32_t(2)); }); });
{ double x_83088 = 26.0;
for (; (x_83088 < 43.0); (void)(x_83088 = (x_83088 + 1.8))) {
(void)({ const Value t203129 = P14_83080; ({ const Value t203130[] = {glue({TX(1625), Value(x_83088), TX(12110), Value(x_83088), TX(12111)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t203129, NM(1753), SITE(126917), t203130, uint32_t(4)); }); });
} }
(void)({ const Value t203131 = P14_83080; ({ const Value t203132[] = {V3_83084, Value(0.45), TX(2429), Value(0.8)}; invoke(t203131, NM(1753), SITE(126918), t203132, uint32_t(4)); }); });
(void)({ const Value t203133 = P14_83080; ({ const Value t203134[] = {TX(12112), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203133, NM(1754), SITE(126919), t203134, uint32_t(4)); }); });
(void)({ const Value t203135 = P14_83080; ({ const Value t203136[] = {TX(12113), TX(1414)}; invoke(t203135, NM(166), SITE(126920), t203136, uint32_t(2)); }); });
(void)({ const Value t203137 = P14_83080; ({ const Value t203138[] = {TX(12114), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t203137, NM(201), SITE(126921), t203138, uint32_t(4)); }); });
(void)({ const Value t203139 = P14_83080; ({ const Value t203140[] = {({ const Value t203141[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3620, undefined, t203141, uint32_t(4)); }), TX(1413)}; invoke(t203139, NM(166), SITE(126922), t203140, uint32_t(2)); }); });
(void)({ const Value t203142 = P14_83080; ({ const Value t203143[] = {({ const Value t203144[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3620, undefined, t203144, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203142, NM(166), SITE(126923), t203143, uint32_t(2)); }); });
(void)({ const Value t203145 = P14_83080; ({ const Value t203146[] = {({ const Value t203147[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3620, undefined, t203147, uint32_t(4)); }), TX(1413)}; invoke(t203145, NM(166), SITE(126924), t203146, uint32_t(2)); }); });
(void)({ const Value t203148 = P14_83080; ({ const Value t203149[] = {({ const Value t203150[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3620, undefined, t203150, uint32_t(4)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t203148, NM(168), SITE(126925), t203149, uint32_t(4)); }); });
Value L2_83085 = TX(12115);
(void)({ const Value t203151 = P14_83080; ({ const Value t203152[] = {L2_83085, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t203151, NM(76), SITE(126926), t203152, uint32_t(2)); }); });
(void)({ const Value t203153 = P14_83080; ({ const Value t203154[] = {L2_83085, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t203153, NM(1754), SITE(126927), t203154, uint32_t(4)); }); });
(void)({ const Value t203155 = P14_83080; ({ const Value t203156[] = {({ const Value t203157[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3620, undefined, t203157, uint32_t(3)); }), TX(1414)}; invoke(t203155, NM(76), SITE(126928), t203156, uint32_t(2)); }); });
(void)({ const Value t203158 = P14_83080; ({ const Value t203159[] = {({ const Value t203160[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3620, undefined, t203160, uint32_t(3)); }), TX(1413)}; invoke(t203158, NM(76), SITE(126929), t203159, uint32_t(2)); }); });
(void)({ const Value t203161 = P14_83080; ({ const Value t203162[] = {TX(173), ({ const Value t203163[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3620, undefined, t203163, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t203161, NM(225), SITE(126930), t203162, uint32_t(3)); }); });
(void)({ const Value t203164 = P14_83080; ({ const Value t203165[] = {({ const Value t203166[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3620, undefined, t203166, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t203164, NM(76), SITE(126931), t203165, uint32_t(3)); }); });
(void)({ const Value t203167 = P14_83080; ({ const Value t203168[] = {TX(12116), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t203167, NM(76), SITE(126932), t203168, uint32_t(2)); }); });
(void)({ const Value t203169 = P14_83080; ({ const Value t203170[] = {TX(1838), TX(12117), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t203169, NM(225), SITE(126933), t203170, uint32_t(3)); }); });
(void)({ const Value t203171 = P14_83080; ({ const Value t203172[] = {TX(8301), TX(12118), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t203171, NM(225), SITE(126934), t203172, uint32_t(3)); }); });
(void)({ const Value t203173 = P14_83080; ({ const Value t203174[] = {L2_83085, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.6), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t203173, NM(1754), SITE(126935), t203174, uint32_t(4)); }); });
(void)({ const Value t203175 = P14_83080; ({ const Value t203176[] = {L2_83085, Value(0.5), TX(2429), Value(0.85)}; invoke(t203175, NM(1753), SITE(126936), t203176, uint32_t(4)); }); });
Value O2_83086 = TX(12119);
(void)({ const Value t203177 = P14_83080; ({ const Value t203178[] = {TX(12120), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.4), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1406), Value(0.14)})})}; invoke(t203177, NM(1754), SITE(126937), t203178, uint32_t(4)); }); });
(void)({ const Value t203179 = P14_83080; ({ const Value t203180[] = {O2_83086, TX(1414)}; invoke(t203179, NM(76), SITE(126938), t203180, uint32_t(2)); }); });
(void)({ const Value t203181[] = {P14_83080, O2_83086, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3698, undefined, t203181, uint32_t(10)); });
(void)({ const Value t203182[] = {P14_83080, TX(12121), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3698, undefined, t203182, uint32_t(10)); });
(void)({ const Value t203183 = P14_83080; ({ const Value t203184[] = {O2_83086, Value(0.55), TX(2429), Value(0.8)}; invoke(t203183, NM(1753), SITE(126939), t203184, uint32_t(4)); }); });
(void)({ const Value t203185 = P14_83080; ({ const Value t203186[] = {TX(12122), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t203185, NM(1754), SITE(126940), t203186, uint32_t(4)); }); });
Value G15_83087 = TX(12123);
(void)({ const Value t203187 = P14_83080; ({ const Value t203188[] = {G15_83087, TX(1414)}; invoke(t203187, NM(166), SITE(126941), t203188, uint32_t(2)); }); });
(void)({ const Value t203189[] = {P14_83080, G15_83087, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3698, undefined, t203189, uint32_t(10)); });
(void)({ const Value t203190 = P14_83080; ({ const Value t203191[] = {G15_83087, Value(0.55), TX(2429), Value(0.8)}; invoke(t203190, NM(168), SITE(126942), t203191, uint32_t(4)); }); });
(void)({ const Value t203192 = P14_83080; ({ const Value t203193[] = {TX(12124), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203192, NM(166), SITE(126943), t203193, uint32_t(2)); }); });
(void)({ const Value t203194 = P14_83080; ({ const Value t203195[] = {TX(12125), Value(0.4), TX(1414), Value(0.8)}; invoke(t203194, NM(168), SITE(126944), t203195, uint32_t(4)); }); });
(void)({ const Value t203196 = P14_83080; ({ const Value t203197[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t203196, NM(547), SITE(126945), t203197, uint32_t(4)); }); });
return undefined;
}
// draw 122425
Value w14200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83213 = c[0]; 
(void)({ const Value t204458[] = {P14_83213, Value(3.4), Value(25.0)}; call(G.stalks_3581, undefined, t204458, uint32_t(3)); });
Value c2_83214 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t204459(listed({Value((-1.0)), Value(1.0)})); t204459.next();) { Value k_83216 = t204459.now();
{
(void)({ const Value t204460[] = {P14_83213, listed({listed({Value((num(k_83216) * 4.0)), Value(2.4)}), listed({Value((num(k_83216) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_83214}; call(G.spoke2_3579, undefined, t204460, uint32_t(5)); });
(void)({ const Value t204461 = P14_83213; ({ const Value t204462[] = {glue({TX(1625), Value((num(k_83216) * 8.0)), TX(12370), Value((num(k_83216) * 16.4)), TX(12371)}), Value(0.4), TX(1557), Value(0.25)}; invoke(t204461, NM(168), SITE(127384), t204462, uint32_t(4)); }); });
}
}
(void)({ const Value t204463[] = {P14_83213, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_83214}; call(G.spoke2_3579, undefined, t204463, uint32_t(5)); });
(void)({ const Value t204464[] = {P14_83213, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3578, undefined, t204464, uint32_t(4)); });
Value h4_83215 = ({ const Value t204465[] = {TX(12372)}; call(G.half2_3567, undefined, t204465, uint32_t(1)); });
(void)({ const Value t204466 = P14_83213; ({ const Value t204467[] = {h4_83215, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t204466, NM(201), SITE(127385), t204467, uint32_t(4)); }); });
(void)({ const Value t204468 = P14_83213; ({ const Value t204469[] = {h4_83215, Value(0.45), TX(1414), Value(0.8)}; invoke(t204468, NM(168), SITE(127386), t204469, uint32_t(4)); }); });
(void)({ const Value t204470 = P14_83213; ({ const Value t204471[] = {({ const Value t204472[] = {TX(12373)}; call(G.half2_3567, undefined, t204472, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.5)}; invoke(t204470, NM(168), SITE(127387), t204471, uint32_t(4)); }); });
return undefined;
}
// unlit 126421
Value w14536(const Call& c) { (void)c;     Value o_85065 = c[0]; 
return Value((equal(get(o_85065, NM(833), SITE(130640)), Value(1.0)) || equal(get(o_85065, NM(833), SITE(130641)), Value(true))));
}
// function 126545
Value w14550(const Call& c) { (void)c;     Value a2_85147 = c[0]; Value b_85148 = c[1]; 
return Value(({ Value t211034 = get(b_85148, NM(766), SITE(131007)); (num(t211034) - num(get(a2_85147, NM(766), SITE(131008)))); }));
}
// step 128443
Value w14760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86328 = c[0]; Value dt_86329 = c[1]; 
Value on13_86330 = ({ const Value t213834[] = {t_86328}; call(G.lit5_3901, undefined, t213834, uint32_t(1)); });
if (truthy(get(self, NM(1254), SITE(133544)))) {
{
(void)({ const Value t213835 = on13_86330; set(self, NM(81), t213835, SITE(133545)); t213835; });
}
} else {
if (truthy(({ const Value t213836 = on13_86330; !truthy(t213836) ? t213836 : Value(!truthy(get(self, NM(81), SITE(133546)))); }))) {
(void)({ const double t213837 = 1.5; set(self, NM(582), Value(t213837), SITE(133547)); t213837; });
}
}
(void)({ const Value t213838 = on13_86330; set(self, NM(81), t213838, SITE(133548)); t213838; });
if (less(get(self, NM(582), SITE(133549)), Value(0.0), 1)) {
(void)({ const Value t213839 = self; const Value t213841 = get(t213839, NM(582), SITE(133550)); const double t213842 = (num(t213841) - num(dt_86329)); set(t213839, NM(582), Value(t213842), SITE(133551)); t213842; });
}
double sw_86331 = (less(get(self, NM(582), SITE(133553)), Value(0.3), 1) ? std::sin((num(({ const Value t213843[] = {Value(((1.5 - num(get(self, NM(582), SITE(133552)))) / 1.2))}; call(G.clamp13_3863, undefined, t213843, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_86332 = ({ const Value t213844 = get(self, NM(1254), SITE(133554)); truthy(t213844) ? t213844 : Value(less(dt_86329, Value(0.3), 1)); });
(void)({ const double t213845 = 0.0; set(self, NM(1254), Value(t213845), SITE(133555)); t213845; });
(void)({ const Value t213846 = self; const Value t213848 = get(t213846, NM(1180), SITE(133556)); const Value t213849 = add(t213848, Value(((std::fabs(num(({ const Value t213850 = get(t_86328, NM(1777), SITE(133557)); truthy(t213850) ? t213850 : Value(0.0); }))) * num(dt_86329)) / 3600.0))); set(t213846, NM(1180), t213849, SITE(133558)); t213849; });
Value v_86333 = get(self, NM(150), SITE(133559));
for (Walk t213851(get(self, NM(154), SITE(133560))); t213851.next();) { Value c2_86336 = t213851.now();
{
if (!truthy(get(c2_86336, NM(150), SITE(133561)))) {
continue;
}
if (truthy(get(c2_86336, NM(1889), SITE(133562)))) {
{
bool wheel5_86337 = (equal(get(c2_86336, NM(117), SITE(133563)), TX(4762)) && equal(get(c2_86336, NM(2459), SITE(133564)), TX(4782)));
Value aim2_86338 = (truthy(({ const Value t213854 = on13_86330; truthy(t213854) ? t213854 : Value(wheel5_86337); })) ? ({ const Value t213852 = c2_86336; ({ const Value t213853[] = {t_86328}; invoke(t213852, NM(150), SITE(133565), t213853, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t213855 = get(c2_86336, NM(582), SITE(133566)); !truthy(t213855) ? t213855 : Value(sw_86331); }))) {
(void)(aim2_86338 = Value(({ Value t213856 = aim2_86338; Jmax(num(t213856), (sw_86331 * num(get(c2_86336, NM(600), SITE(133567))))); })));
}
(void)(aim2_86338 = Value(({ Value t213857 = aim2_86338; Jmin(num(t213857), (num(get(c2_86336, NM(600), SITE(133568))) * 1.02)); })));
if (truthy(quick2_86332)) {
{
(void)({ const Value t213858 = aim2_86338; set(c2_86336, NM(3176), t213858, SITE(133569)); t213858; });
(void)({ const double t213859 = 0.0; set(c2_86336, NM(963), Value(t213859), SITE(133570)); t213859; });
}
} else {
{
const Value t213862 = listOf(({ const Value t213861 = ({ Value t213860 = G.MOVE2_3878; element(t213860, get(c2_86336, NM(2459), SITE(133571))); }); truthy(t213861) ? t213861 : get(G.MOVE2_3878, NM(393), SITE(133572)); })); Value q2_86339 = element(t213862, 0.0); Value z_86340 = element(t213862, 1.0); double m3_86341 = std::ceil((Jmin(num(dt_86329), 0.1) / 0.008)); double e_86342 = (Jmin(num(dt_86329), 0.1) / m3_86341);
{ double i_86343 = 0.0;
for (; (i_86343 < m3_86341); (i_86343 = (i_86343 + 1.0))) {
{
(void)({ const Value t213864 = c2_86336; const Value t213866 = get(t213864, NM(963), SITE(133573)); const Value t213867 = add(t213866, Value((({ double t213871 = ({ double t213869 = (num(q2_86339) * num(q2_86339)); (t213869 * ({ Value t213868 = aim2_86338; (num(t213868) - num(get(c2_86336, NM(3176), SITE(133574)))); })); }); (t213871 - ({ double t213870 = ((2.0 * num(z_86340)) * num(q2_86339)); (t213870 * num(get(c2_86336, NM(963), SITE(133575)))); })); }) * e_86342))); set(t213864, NM(963), t213867, SITE(133576)); t213867; });
(void)({ const Value t213872 = c2_86336; const Value t213874 = get(t213872, NM(3176), SITE(133577)); const Value t213875 = add(t213874, Value((num(get(c2_86336, NM(963), SITE(133578))) * e_86342))); set(t213872, NM(3176), t213875, SITE(133579)); t213875; });
}
} }
if (!(std::fabs(num(get(c2_86336, NM(3176), SITE(133580)))) < 1000000.0)) {
{
(void)({ const Value t213876 = aim2_86338; set(c2_86336, NM(3176), t213876, SITE(133581)); t213876; });
(void)({ const double t213877 = 0.0; set(c2_86336, NM(963), Value(t213877), SITE(133582)); t213877; });
}
}
}
}
}
} else {
{
Value aim2_86344 = (truthy(on13_86330) ? ({ const Value t213878[] = {({ const Value t213879 = c2_86336; ({ const Value t213880[] = {t_86328, get(self, NM(2106), SITE(133583))}; invoke(t213879, NM(150), SITE(133584), t213880, uint32_t(2)); }); }), element(get(c2_86336, NM(64), SITE(133585)), 0.0), element(get(c2_86336, NM(64), SITE(133586)), 1.0)}; call(G.clamp13_3863, undefined, t213878, uint32_t(3)); }) : ({ const Value t213881 = get(c2_86336, NM(438), SITE(133587)); !t213881.none() ? t213881 : element(get(c2_86336, NM(64), SITE(133588)), 0.0); }));
if (truthy(({ const Value t213882 = get(c2_86336, NM(582), SITE(133589)); !truthy(t213882) ? t213882 : Value(sw_86331); }))) {
(void)(aim2_86344 = Value(({ Value t213884 = aim2_86344; Jmax(num(t213884), num(({ const Value t213883[] = {element(get(c2_86336, NM(64), SITE(133590)), 0.0), element(get(c2_86336, NM(64), SITE(133591)), 1.0), Value(sw_86331)}; call(G.mix10_3864, undefined, t213883, uint32_t(3)); }))); })));
}
(void)({ const Value t213888 = (truthy(quick2_86332) ? aim2_86344 : ({ Value t213887 = get(c2_86336, NM(3176), SITE(133592)); add(t213887, Value(({ double t213886 = ({ Value t213885 = aim2_86344; (num(t213885) - num(get(c2_86336, NM(3176), SITE(133593)))); }); (t213886 * Jmin(1.0, (num(dt_86329) * num(get(c2_86336, NM(529), SITE(133594)))))); }))); })); set(c2_86336, NM(3176), t213888, SITE(133595)); t213888; });
}
}
}
}
double f3_86334 = (truthy(quick2_86332) ? 1.0 : Jmin(1.0, (num(dt_86329) * 14.0)));
(void)({ const Value t213889 = v_86333; const Value t213891 = get(t213889, NM(28), SITE(133596)); const Value t213892 = add(t213891, Value((({ Value t213894 = ({ const Value t213893 = get(t_86328, NM(28), SITE(133597)); truthy(t213893) ? t213893 : Value(0.0); }); (num(t213894) - num(get(v_86333, NM(28), SITE(133598)))); }) * f3_86334))); set(t213889, NM(28), t213892, SITE(133599)); t213892; });
double s2_86335 = ({ double t213896 = std::fabs(num(({ const Value t213895 = get(t_86328, NM(1777), SITE(133600)); truthy(t213895) ? t213895 : Value(0.0); }))); (t213896 * num(get(G.U_107, NM(117), SITE(133601)))); });
if ((std::fabs((s2_86335 - num(get(v_86333, NM(879), SITE(133602))))) > 0.62)) {
(void)({ const double t213897 = Jround(s2_86335); set(v_86333, NM(879), Value(t213897), SITE(133603)); t213897; });
}
(void)({ const Value t213898 = (equal(get(t_86328, NM(57), SITE(133606)), Value((-1.0))) ? TX(38) : (!truthy(get(t_86328, NM(57), SITE(133605))) ? TX(39) : Value(toStr(get(t_86328, NM(57), SITE(133604)))))); set(v_86333, NM(57), t213898, SITE(133607)); t213898; });
(void)({ const Value t213900 = ({ const Value t213899 = get(t_86328, NM(2471), SITE(133608)); !t213899.none() ? t213899 : Value(20.0); }); set(v_86333, NM(1450), t213900, SITE(133609)); t213900; });
(void)({ const Value t213902 = ({ const Value t213901 = get(t_86328, NM(2212), SITE(133610)); !t213901.none() ? t213901 : Value(20.0); }); set(v_86333, NM(2212), t213902, SITE(133611)); t213902; });
(void)({ const Value t213904 = ({ const Value t213903 = get(t_86328, NM(1840), SITE(133612)); truthy(t213903) ? t213903 : Value(0.0); }); set(v_86333, NM(1840), t213904, SITE(133613)); t213904; });
(void)({ const Value t213908 = ({ const Value t213905[] = {({ const Value t213906 = get(G.KIND11_3877, NM(420), SITE(133614)); ({ const Value t213907[] = {t_86328, get(self, NM(2106), SITE(133615))}; invoke(t213906, NM(150), SITE(133616), t213907, uint32_t(2)); }); })}; call(G.clamp13_3863, undefined, t213905, uint32_t(1)); }); set(v_86333, NM(420), t213908, SITE(133617)); t213908; });
(void)({ const Value t213909 = get(self, NM(1079), SITE(133618)); set(v_86333, NM(1079), t213909, SITE(133619)); t213909; });
(void)({ const Value t213910 = get(self, NM(38), SITE(133620)); set(v_86333, NM(260), t213910, SITE(133621)); t213910; });
(void)({ const double t213911 = (less(get(G.U_107, NM(117), SITE(133622)), Value(1.0), 0) ? 220.0 : 350.0); set(v_86333, NM(2972), Value(t213911), SITE(133623)); t213911; });
(void)({ const Value t213912 = (less(get(t_86328, NM(2289), SITE(133626)), Value(0.0), 1) ? get(t_86328, NM(2289), SITE(133624)) : Value((num(get(self, NM(1079), SITE(133625))) * 0.985))); set(v_86333, NM(1943), t213912, SITE(133627)); t213912; });
return undefined;
}
// mix12 130609
Value w14944(const Call& c) { (void)c;     Value a2_87083 = c[0]; Value b_87084 = c[1]; Value t_87085 = c[2]; 
return ({ const Value t216746 = a2_87083; ({ const Value t216747[] = {Value(function(w14945, "", 2, {b_87084, t_87085}, 2))}; invoke(t216746, NM(41), SITE(135377), t216747, uint32_t(1)); }); });
}
// blend 131592
Value w15031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_87435 = c[0]; 
(void)(f3_87435 = ({ const Value t217550[] = {f3_87435}; call(G.ease9_3985, undefined, t217550, uint32_t(1)); }));
Value s2_87436 = get(self, NM(64), SITE(135837)); Value o_87437 = get(self, NM(94), SITE(135838)); Value n3_87438 = get(self, NM(97), SITE(135839));
if (less(f3_87435, Value(1.0), 3)) {
(void)({ const Value t217551 = s2_87436; ({ const Value t217552[] = {n3_87438}; invoke(t217551, NM(162), SITE(135840), t217552, uint32_t(1)); }); });
} else {
{
{ double i_87439 = 0.0;
for (; ({ double t217554 = i_87439; (t217554 < G.N7_4015); }); (i_87439 = (i_87439 + 1.0))) {
(void)({ double t217559 = i_87439; ({ const Value t217558 = ({ Value t217557 = element(o_87437, i_87439); add(t217557, Value(({ double t217556 = ({ Value t217555 = element(n3_87438, i_87439); (num(t217555) - num(element(o_87437, i_87439))); }); (t217556 * num(f3_87435)); }))); }); put(s2_87436, Value(t217559), t217558); t217558; }); });
} }
(void)({ double t217561 = G.N7_4015; ({ const Value t217560 = (less(f3_87435, Value(0.5), 1) ? element(n3_87438, G.N7_4015) : Value(0.0)); put(s2_87436, Value(t217561), t217560); t217560; }); });
}
}
return undefined;
}
// thick 133340
double f15133(Value i_88198, Value n3_88192) { 
return (0.022 + ({ double t220037 = (0.05 * Jmin(1.0, (num(i_88198) / 3.0))); (t220037 * Jmin(1.0, ((((num(n3_88192) - 1.0) - num(i_88198)) / 1.5) + 0.4))); }));
}
// function 134308
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value v_88809 = c[0]; 
return ({ const Value t221547[] = {Value(Jround(num(v_88809))), Value(0.0), Value(255.0)}; call(G.clamp19_4059, undefined, t221547, uint32_t(3)); });
}
// function 135138
Value w15280(const Call& c) { (void)c;     Value c2_89155 = c[0]; 
return Value(equal(get(get(c2_89155, NM(1150), SITE(140539)), NM(3346), SITE(140540)), Value(5.0)));
}
// own6 135257
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value i_89204 = c[0]; 
Value v_89205 = element(call(G.all5_4110, undefined, nullptr, uint32_t(0)), i_89204);
return (equal(Value(kindOf(v_89205)), TX(88)) ? ({ const Value t222852[] = {v_89205}; call(G.clean2_4111, undefined, t222852, uint32_t(1)); }) : TX(26));
}
// at14 135383
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t222913 = get(self, NM(212), SITE(140763)); ({ const Value t222914[] = {TX(13394)}; invoke(t222913, NM(2264), SITE(140764), t222914, uint32_t(1)); }); });
}
// n3 135597
Value f15363(Value m3_89336, bool ft_89329) { 
return (ft_89329 ? add(({ const Value t223283 = Value((num(m3_89336) * 3.2808)); ({ const Value t223284[] = {Value(1.0)}; invoke(t223283, NM(157), SITE(141142), t223284, uint32_t(1)); }); }), TX(1821)) : add(({ const Value t223285 = m3_89336; ({ const Value t223286[] = {Value(2.0)}; invoke(t223285, NM(157), SITE(141143), t223286, uint32_t(1)); }); }), TX(1741)));
}
// function 136884
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value e_89741 = c[0]; 
return Value(({ double t225069 = ({ double t225067 = ({ Value t225064 = ({ Value t225061 = ({ const Value t225058[] = {e_89741, TX(2006)}; call(G.at11_4146, undefined, t225058, uint32_t(2)); }); add(t225061, Value(({ double t225060 = (0.6 * num(({ const Value t225059[] = {e_89741, TX(13550), TX(154)}; call(G.at11_4146, undefined, t225059, uint32_t(3)); }))); (t225060 * num(get(e_89741, NM(1599), SITE(142819)))); }))); }); (num(t225064) * num(({ Value t225063 = ({ double t225062 = (num(get(e_89741, NM(3473), SITE(142820))) * 1.2); add(Value(t225062), get(e_89741, NM(300), SITE(142821))); }); add(t225063, Value((0.25 * num(get(e_89741, NM(231), SITE(142822)))))); }))); }); (t225067 * num(({ const Value t225065 = e_89741; ({ const Value t225066[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t225065, NM(374), SITE(142823), t225066, uint32_t(3)); }); }))); }); (t225069 * num(({ const Value t225068[] = {get(e_89741, NM(84), SITE(142824)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t225068, uint32_t(3)); }))); }));
}
// function 136956
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value e_89809 = c[0]; 
return Value((({ Value t225554 = ({ const Value t225550[] = {e_89809, TX(13575)}; call(G.at11_4146, undefined, t225550, uint32_t(2)); }); (num(t225554) * num(({ Value t225553 = ({ Value t225552 = ({ Value t225551 = get(e_89809, NM(3473), SITE(143053)); add(t225551, Value((0.8 * num(get(e_89809, NM(300), SITE(143054)))))); }); add(t225552, Value((0.5 * num(get(e_89809, NM(3472), SITE(143055)))))); }); add(t225553, Value((0.25 * num(get(e_89809, NM(231), SITE(143056)))))); }))); }) * 0.8));
}
// function 136991
Value w15607(const Call& c) { (void)c;     Value e_89840 = c[0]; 
return Value((({ double t225758 = ({ double t225755 = ({ Value t225752 = ({ const Value t225750 = e_89840; ({ const Value t225751[] = {TX(1835), TX(175), TX(40)}; invoke(t225750, NM(6), SITE(143158), t225751, uint32_t(3)); }); }); (num(t225752) * (equal(get(e_89840, NM(355), SITE(143159)), TX(13587)) ? 0.2 : 1.0)); }); (t225755 * num(({ const Value t225753 = e_89840; ({ const Value t225754[] = {Value((-2.0)), Value(3.0)}; invoke(t225753, NM(357), SITE(143160), t225754, uint32_t(2)); }); }))); }); (t225758 * (0.5 + (0.5 * num(({ const Value t225756 = e_89840; ({ const Value t225757[] = {Value(60.0), Value(290.0)}; invoke(t225756, NM(374), SITE(143161), t225757, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 137028
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value e_89875 = c[0]; 
return Value(({ double t226081 = ({ Value t226080 = (equal(get(e_89875, NM(63), SITE(143289)), TX(41)) ? ({ const Value t226072[] = {e_89875, TX(13572), TX(7512), TX(13576)}; call(G.at11_4146, undefined, t226072, uint32_t(4)); }) : (equal(get(e_89875, NM(63), SITE(143288)), TX(643)) ? Value(({ Value t226077 = ({ const Value t226073 = e_89875; ({ const Value t226074[] = {TX(3111)}; invoke(t226073, NM(6), SITE(143286), t226074, uint32_t(1)); }); }); (num(t226077) * num(({ const Value t226075 = e_89875; ({ const Value t226076[] = {Value(100.0), Value(300.0)}; invoke(t226075, NM(374), SITE(143287), t226076, uint32_t(2)); }); }))); })) : ({ const Value t226078[] = {e_89875, TX(1893), TX(7947), TX(6244)}; call(G.at11_4146, undefined, t226078, uint32_t(4)); }))); (num(t226080) * num(({ const Value t226079[] = {e_89875, Value(7.0), Value(17.5)}; call(G.hours_4147, undefined, t226079, uint32_t(3)); }))); }); (t226081 * (equal(get(e_89875, NM(1826), SITE(143290)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 137032
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value e_89879 = c[0]; 
return Value((({ double t226109 = ({ Value t226106 = (equal(get(e_89879, NM(63), SITE(143297)), TX(41)) ? ({ const Value t226102[] = {e_89879, TX(2022), TX(7508), TX(13570), TX(13604), TX(13571), TX(13605)}; call(G.at11_4146, undefined, t226102, uint32_t(7)); }) : Value((0.5 * num(({ const Value t226103[] = {e_89879, TX(13578), TX(13580), TX(1887)}; call(G.at11_4146, undefined, t226103, uint32_t(4)); }))))); (num(t226106) * num(add(({ const Value t226104 = e_89879; ({ const Value t226105[] = {Value(1300.0)}; invoke(t226104, NM(183), SITE(143298), t226105, uint32_t(1)); }); }), Value(0.3)))); }); (t226109 * num(({ Value t226108 = ({ Value t226107 = get(e_89879, NM(3472), SITE(143299)); add(t226107, get(e_89879, NM(3473), SITE(143300))); }); add(t226108, Value((0.3 * num(get(e_89879, NM(231), SITE(143301)))))); }))); }) * 0.7));
}
// function 137039
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value e_89886 = c[0]; 
return Value((({ Value t226155 = (equal(get(e_89886, NM(63), SITE(143321)), TX(41)) ? ({ const Value t226147[] = {e_89886, TX(13592), TX(13575)}; call(G.at11_4146, undefined, t226147, uint32_t(3)); }) : ({ Value t226153 = ({ const Value t226148 = e_89886; ({ const Value t226149[] = {TX(143)}; invoke(t226148, NM(6), SITE(143317), t226149, uint32_t(1)); }); }); add(t226153, Value((equal(get(e_89886, NM(63), SITE(143320)), TX(643)) ? ({ Value t226152 = ({ const Value t226150 = e_89886; ({ const Value t226151[] = {TX(192)}; invoke(t226150, NM(6), SITE(143318), t226151, uint32_t(1)); }); }); (num(t226152) * (equal(get(e_89886, NM(355), SITE(143319)), TX(2069)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t226155) * num(({ const Value t226154[] = {get(e_89886, NM(1128), SITE(143322)), Value(0.35), Value(0.6)}; call(G.up3_4144, undefined, t226154, uint32_t(3)); }))); }) * 2.0));
}
// function 137169
Value w15723(const Call& c) { (void)c;     Value e_89964 = c[0]; 
return Value(({ double t226461 = ({ Value t226458 = ({ const Value t226455 = e_89964; ({ const Value t226456[] = {TX(13547), TX(13551)}; invoke(t226455, NM(6), SITE(143470), t226456, uint32_t(2)); }); }); (num(t226458) * num(({ double t226457 = (num(get(e_89964, NM(300), SITE(143471))) * 1.6); add(Value(t226457), get(e_89964, NM(3473), SITE(143472))); }))); }); (t226461 * num(({ const Value t226459 = e_89964; ({ const Value t226460[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t226459, NM(374), SITE(143473), t226460, uint32_t(3)); }); }))); }));
}
// function 137200
Value w15753(const Call& c) { (void)c;     Value e_89994 = c[0]; 
return Value((({ double t226693 = ({ bool t226690 = equal(get(e_89994, NM(355), SITE(143597)), TX(7424)); (double(t226690) * num(({ const Value t226688 = e_89994; ({ const Value t226689[] = {Value((-3.0)), Value(2.0)}; invoke(t226688, NM(357), SITE(143598), t226689, uint32_t(2)); }); }))); }); (t226693 * num(({ const Value t226691 = e_89994; ({ const Value t226692[] = {Value(105.0), Value(245.0)}; invoke(t226691, NM(374), SITE(143599), t226692, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137205
Value w15758(const Call& c) { (void)c;     Value e_89999 = c[0]; 
return Value((({ Value t226731 = ({ Value t226728 = ({ const Value t226724 = e_89999; ({ const Value t226725[] = {TX(1811), TX(184), TX(1743), TX(13554)}; invoke(t226724, NM(6), SITE(143612), t226725, uint32_t(4)); }); }); add(t226728, Value((0.3 * num(({ const Value t226726 = e_89999; ({ const Value t226727[] = {TX(2031)}; invoke(t226726, NM(6), SITE(143613), t226727, uint32_t(1)); }); }))))); }); (num(t226731) * num(({ const Value t226729 = e_89999; ({ const Value t226730[] = {Value(12.0), Value(22.0)}; invoke(t226729, NM(357), SITE(143614), t226730, uint32_t(2)); }); }))); }) * 0.5));
}
// function 137279
Value w15826(const Call& c) { (void)c;     Value e_90067 = c[0]; 
return Value((({ Value t227166 = ({ Value t227163 = get(e_90067, NM(300), SITE(143860)); add(t227163, Value((0.3 * num(get(e_90067, NM(3473), SITE(143861)))))); }); (num(t227166) * num(({ const Value t227164 = e_90067; ({ const Value t227165[] = {TX(13564), TX(2031)}; invoke(t227164, NM(6), SITE(143862), t227165, uint32_t(2)); }); }))); }) * 1.1));
}
// one7 137750
Value w15920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_90325 = c.fn->held_()[0]; const double L2_90327 = num(c.fn->held_()[1]);  Value x_90336 = c[0]; Value z2_90337 = c[1]; Value wait_90338 = c[2]; 
return ({ const Value t228275 = get(self, NM(1873), SITE(144809)); ({ const Value t228276[] = {made(SHAPE(2160), {add(get(self, NM(104), SITE(144810)), wait_90338), Value(function(w15921, "do", 0, {k_90325, x_90336, z2_90337, Value(L2_90327), self}, 2))})}; invoke(t228275, NM(5), SITE(144811), t228276, uint32_t(1)); }); });
}
// function 138120
Value w15958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_90487 = c.fn->held_()[0];  Value k_90489 = c[0]; 
return ({ const Value t228886 = ({ const bool t228878 = equal(k_90489, name_90487); t228878 ? Value(t228878) : ({ const Value t228877 = ({ const Value t228871 = k_90489; ({ const Value t228872[] = {name_90487}; invoke(t228871, NM(331), SITE(145373), t228872, uint32_t(1)); }); }); !truthy(t228877) ? t228877 : ({ const Value t228873 = regex(TX(13652), ""); ({ const Value t228874[] = {({ const Value t228875 = k_90489; ({ const Value t228876[] = {lengthOf(name_90487, SITE(145374))}; invoke(t228875, NM(197), SITE(145375), t228876, uint32_t(1)); }); })}; invoke(t228873, NM(196), SITE(145376), t228874, uint32_t(1)); }); }); }); }); !truthy(t228886) ? t228886 : ({ const Value t228885 = ({ const Value t228880 = ({ const Value t228879 = get(element(get(self, NM(3385), SITE(145377)), k_90489), NM(880), SITE(145378)); truthy(t228879) ? t228879 : listed({get(self, NM(63), SITE(145379))}); }); ({ const Value t228881[] = {get(self, NM(63), SITE(145380))}; invoke(t228880, NM(249), SITE(145381), t228881, uint32_t(1)); }); }); truthy(t228885) ? t228885 : ({ const bool t228884 = equal(get(self, NM(63), SITE(145382)), TX(1559)); !t228884 ? Value(t228884) : ({ const Value t228882 = G.UNDER_GLASS_4190; ({ const Value t228883[] = {name_90487}; invoke(t228882, NM(10), SITE(145383), t228883, uint32_t(1)); }); }); }); }); });
}
// clock6 139127
Value w16056(const Call& c) { (void)c;      
return Value((num(({ const Value t230380 = global(NM(491), SITE(146832)); invoke(t230380, NM(919), SITE(146833), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 139418
Value w16101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_91067 = c[0]; 
return Value((1.0 + (({ Value t230765 = get(get(self, NM(162), SITE(147179)), NM(1022), SITE(147180)); (num(t230765) * num(get(c2_91067, NM(1022), SITE(147181)))); }) * 2.5)));
}
// function 139426
Value w16104(const Call& c) { (void)c;   const Value g_91070 = c.fn->held_()[0];  Value v_91071 = c[0]; 
return element(v_91071, g_91070);
}
// say5 140208
Value w16188(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_91405 = c.fn->held_()[0]; const Value t_91384 = c.fn->held_()[1]; const Value tops2_91392 = c.fn->held_()[2]; const Value best2_91406 = c.fn->held_()[3]; const Value x_91383 = c.fn->held_()[4]; const Value Y02_91386 = c.fn->held_()[5];  Value n3_91435 = c[0]; Value at14_91436 = c[1]; 
Value kind3_91437 = (truthy(n3_91435) ? TX(4245) : TX(4384)); Value v_91438 = (truthy(live3_91405) ? ({ const Value t231866 = get(self, NM(737), SITE(148126)); ({ const Value t231867[] = {kind3_91437, Value(Jmax(0.0, num(({ const Value t231868 = G.U_107; ({ const Value t231869[] = {kind3_91437, ({ const Value t231870 = (less(get(t_91384, NM(2211), SITE(148129)), Value(0.0), 1) ? (truthy(n3_91435) ? get(t_91384, NM(29), SITE(148127)) : get(t_91384, NM(1779), SITE(148128))) : Value(0.0)); truthy(t231870) ? t231870 : Value(0.0); })}; invoke(t231868, NM(274), SITE(148130), t231869, uint32_t(2)); }); })))), element(tops2_91392, n3_91435), Value(0.0)}; invoke(t231866, NM(6), SITE(148131), t231867, uint32_t(4)); }); }) : ({ const Value t231871 = G.U_107; ({ const Value t231872[] = {kind3_91437, element(element(best2_91406, n3_91435), 1.0)}; invoke(t231871, NM(274), SITE(148132), t231872, uint32_t(2)); }); }));
(void)({ const Value t231873 = TX(35); set(x_91383, NM(52), t231873, SITE(148133)); t231873; });
(void)({ const Value t231874 = (truthy(n3_91435) ? TX(410) : TX(13714)); set(x_91383, NM(49), t231874, SITE(148134)); t231874; });
(void)({ const Value t231876 = ({ const Value t231875[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t231875, uint32_t(2)); }); set(x_91383, NM(48), t231876, SITE(148135)); t231876; });
Value s2_91439 = ({ const Value t231877 = v_91438; ({ const Value t231878[] = {Value(0.0)}; invoke(t231877, NM(157), SITE(148136), t231878, uint32_t(1)); }); }); double room7_91440 = ({ Value t231881 = get(({ const Value t231879 = x_91383; ({ const Value t231880[] = {TX(33)}; invoke(t231879, NM(50), SITE(148137), t231880, uint32_t(1)); }); }), NM(51), SITE(148138)); (num(t231881) * Jmax(3.0, num(lengthOf(s2_91439, SITE(148139))))); });
(void)({ const Value t231882 = TX(32); set(x_91383, NM(52), t231882, SITE(148140)); t231882; });
(void)({ const Value t231883 = x_91383; ({ const Value t231884[] = {s2_91439, add(at14_91436, Value(room7_91440)), add(Y02_91386, Value(15.0))}; invoke(t231883, NM(53), SITE(148141), t231884, uint32_t(3)); }); });
(void)({ const Value t231885 = TX(35); set(x_91383, NM(52), t231885, SITE(148142)); t231885; });
(void)({ const Value t231886 = get(G.C_113, NM(218), SITE(148143)); set(x_91383, NM(49), t231886, SITE(148144)); t231886; });
(void)({ const Value t231888 = ({ const Value t231887[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t231887, uint32_t(2)); }); set(x_91383, NM(48), t231888, SITE(148145)); t231888; });
(void)({ const Value t231889 = x_91383; ({ const Value t231890[] = {({ const Value t231891 = G.U_107; ({ const Value t231892[] = {kind3_91437}; invoke(t231891, NM(18), SITE(148146), t231892, uint32_t(1)); }); }), add(add(at14_91436, Value(room7_91440)), Value(3.0)), add(Y02_91386, Value(15.0))}; invoke(t231889, NM(53), SITE(148147), t231890, uint32_t(3)); }); });
return ({ Value t231897 = add(add(at14_91436, Value(room7_91440)), Value(6.0)); add(t231897, get(({ const Value t231893 = x_91383; ({ const Value t231894[] = {({ const Value t231895 = G.U_107; ({ const Value t231896[] = {kind3_91437}; invoke(t231895, NM(18), SITE(148148), t231896, uint32_t(1)); }); })}; invoke(t231893, NM(50), SITE(148149), t231894, uint32_t(1)); }); }), NM(51), SITE(148150))); });
}
// mouth2 140381
Value f16194(Value a3_91513, double y2_91514, double d_91515, Value x_91493, Value k_91495, double r_91504) { Globals& G = *now_; 
(void)({ const Value t232106 = x_91493; invoke(t232106, NM(54), SITE(148338), nullptr, uint32_t(0)); });
(void)({ const Value t232107 = x_91493; ({ const Value t232108[] = {a3_91513, Value(y2_91514)}; invoke(t232107, NM(165), SITE(148339), t232108, uint32_t(2)); }); });
(void)({ const Value t232109 = x_91493; ({ const Value t232110[] = {Value(d_91515)}; invoke(t232109, NM(531), SITE(148340), t232110, uint32_t(1)); }); });
(void)({ const Value t232111 = TX(3634); set(x_91493, NM(49), t232111, SITE(148341)); t232111; });
(void)({ const Value t232112 = G.INK8_4221; set(x_91493, NM(140), t232112, SITE(148342)); t232112; });
(void)({ const double t232113 = 1.0; set(x_91493, NM(144), Value(t232113), SITE(148343)); t232113; });
(void)({ const Value t232114 = x_91493; invoke(t232114, NM(141), SITE(148344), nullptr, uint32_t(0)); });
(void)({ const Value t232115 = x_91493; ({ const Value t232116[] = {Value(0.0), Value(((-0.15) * num(k_91495)))}; invoke(t232115, NM(148), SITE(148345), t232116, uint32_t(2)); }); });
(void)({ const Value t232117 = x_91493; ({ const Value t232118[] = {Value(((-0.2) * num(k_91495))), Value(((-r_91504) / 2.0))}; invoke(t232117, NM(147), SITE(148346), t232118, uint32_t(2)); }); });
(void)({ const Value t232119 = x_91493; ({ const Value t232120[] = {Value(((-0.2) * num(k_91495))), Value((r_91504 / 2.0))}; invoke(t232119, NM(147), SITE(148347), t232120, uint32_t(2)); }); });
(void)({ const Value t232121 = x_91493; ({ const Value t232122[] = {Value(0.0), Value((0.15 * num(k_91495)))}; invoke(t232121, NM(147), SITE(148348), t232122, uint32_t(2)); }); });
(void)({ const Value t232123 = x_91493; invoke(t232123, NM(146), SITE(148349), nullptr, uint32_t(0)); });
(void)({ const Value t232124 = x_91493; invoke(t232124, NM(143), SITE(148350), nullptr, uint32_t(0)); });
(void)({ const Value t232125 = x_91493; invoke(t232125, NM(145), SITE(148351), nullptr, uint32_t(0)); });
(void)({ const Value t232126 = TX(13727); set(x_91493, NM(49), t232126, SITE(148352)); t232126; });
(void)({ const Value t232127 = x_91493; invoke(t232127, NM(141), SITE(148353), nullptr, uint32_t(0)); });
(void)({ const Value t232128 = x_91493; ({ const Value t232129[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_91495))), Value((0.15 * num(k_91495))), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t232128, NM(142), SITE(148354), t232129, uint32_t(7)); }); });
(void)({ const Value t232130 = x_91493; invoke(t232130, NM(143), SITE(148355), nullptr, uint32_t(0)); });
(void)({ const Value t232131 = x_91493; invoke(t232131, NM(61), SITE(148356), nullptr, uint32_t(0)); });
return undefined;
}
// put5 141051
Value f16255(Value col_91843, Value f__91844, Value heads2_91835) { 
Value l_91845 = ({ const Value t233138 = heads2_91835; ({ const Value t233139[] = {col_91843}; invoke(t233138, NM(159), SITE(149211), t233139, uint32_t(1)); }); });
if (!truthy(l_91845)) {
(void)({ const Value t233140 = heads2_91835; ({ const Value t233141[] = {col_91843, (l_91845 = Value(array()))}; invoke(t233140, NM(162), SITE(149212), t233141, uint32_t(2)); }); });
}
(void)({ const Value t233142 = l_91845; ({ const Value t233143[] = {f__91844}; invoke(t233142, NM(5), SITE(149213), t233143, uint32_t(1)); }); });
return undefined;
}
// pools 141280
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_92056 = c[0]; Value k_92057 = c[1]; 
(void)({ const Value t233416 = element(element(ys_92056, 0.0), 0.0); set(self, NM(312), t233416, SITE(149452)); t233416; });
(void)({ const Value t233417 = element(element(ys_92056, 1.0), 0.0); set(self, NM(183), t233417, SITE(149453)); t233417; });
const Value t233418 = get(self, NM(968), SITE(149454)); needObject(t233418); Value c2_92058 = get(t233418, NM(110), SITE(149455)); Value lit6_92059 = get(t233418, NM(190), SITE(149456));
if (less(lit6_92059, Value(0.04), 0)) {
return undefined;
}
for (Walk t233419(({ const Value t233421 = get(self, NM(3584), SITE(149457)); truthy(t233421) ? t233421 : Value(array()); })); t233419.next();) { const Value t233420 = listOf(t233419.now()); Value x_92060 = element(t233420, 0.0);
for (Walk t233422(ys_92056); t233422.next();) { const Value t233423 = listOf(t233422.now()); Value y_92061 = element(t233423, 0.0); Value r_92062 = element(t233423, 1.0);
(void)({ double t233424 = (num(r_92062) * num(k_92057)); double t233425 = (0.85 * num(k_92057)); Value t233426 = G.LAMP5_4245; f1710(c2_92058, x_92060, y_92061, Value(t233424), Value(t233425), t233426, Value((0.27 * num(lit6_92059)))); });
}
}
return undefined;
}
// draw4 142521
Value f16406(Value P14_92574, Value X_92575, Value Y_92576, Value x_92478) { Globals& G = *now_; 
(void)({ const Value t235178 = x_92478; invoke(t235178, NM(54), SITE(151587), nullptr, uint32_t(0)); });
(void)({ const Value t235179 = get(G.C_113, NM(59), SITE(151588)); set(x_92478, NM(140), t235179, SITE(151589)); t235179; });
(void)({ const double t235180 = 1.2; set(x_92478, NM(144), Value(t235180), SITE(151590)); t235180; });
(void)({ const Value t235181 = TX(72); set(x_92478, NM(138), t235181, SITE(151591)); t235181; });
(void)({ const Value t235182 = x_92478; invoke(t235182, NM(141), SITE(151592), nullptr, uint32_t(0)); });
(void)({ const Value t235183 = P14_92574; ({ const Value t235184[] = {Value(function(w16407, "", 2, {x_92478, X_92575, Y_92576}, 2))}; invoke(t235183, NM(12), SITE(151593), t235184, uint32_t(1)); }); });
(void)({ const Value t235185 = x_92478; invoke(t235185, NM(145), SITE(151594), nullptr, uint32_t(0)); });
(void)({ const Value t235186 = x_92478; invoke(t235186, NM(61), SITE(151595), nullptr, uint32_t(0)); });
return undefined;
}
// poll 142959
Value w16456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92717 = c[0]; 
Value p_92718 = ({ const Value t235605 = self; invoke(t235605, NM(332), SITE(151904), nullptr, uint32_t(0)); });
if (!truthy(p_92718)) {
{
if (truthy(get(self, NM(81), SITE(151905)))) {
{
(void)({ const bool t235606 = false; set(self, NM(81), Value(t235606), SITE(151906)); t235606; });
(void)({ const Value t235607 = self; invoke(t235607, NM(3646), SITE(151907), nullptr, uint32_t(0)); });
(void)({ const Value t235608 = get(self, NM(167), SITE(151908)); ({ const Value t235609[] = {Value(false)}; invoke(t235608, NM(1106), SITE(151909), t235609, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(81), SITE(151910))) || ({ Value t235610 = get(p_92718, NM(1), SITE(151911)); !equal(t235610, get(self, NM(1), SITE(151912))); }))) {
{
(void)({ const Value t235611 = get(p_92718, NM(1), SITE(151913)); set(self, NM(1), t235611, SITE(151914)); t235611; });
(void)({ const bool t235612 = true; set(self, NM(81), Value(t235612), SITE(151915)); t235612; });
(void)({ const bool t235613 = equal(get(p_92718, NM(3647), SITE(151916)), TX(13875)); set(self, NM(2418), Value(t235613), SITE(151917)); t235613; });
(void)({ const Value t235614 = Value(object()); set(self, NM(438), t235614, SITE(151918)); t235614; });
(void)({ const Value t235615 = get(p_92718, NM(3645), SITE(151919)); ({ const Value t235616[] = {Value(function(w16457, "", 2, {self}, 2))}; invoke(t235615, NM(12), SITE(151920), t235616, uint32_t(1)); }); });
(void)({ const Value t235617 = Value(object()); set(self, NM(1181), t235617, SITE(151921)); t235617; });
(void)({ const Value t235620 = ({ const Value t235618 = get(p_92718, NM(2428), SITE(151922)); ({ const Value t235619[] = {Value(function(w16458, "", 1, {}, 2))}; invoke(t235618, NM(41), SITE(151923), t235619, uint32_t(1)); }); }); set(self, NM(3648), t235620, SITE(151924)); t235620; });
(void)({ const Value t235621 = get(self, NM(167), SITE(151925)); ({ const Value t235622[] = {Value(true)}; invoke(t235621, NM(1106), SITE(151926), t235622, uint32_t(1)); }); });
}
}
Value now3_92719 = Value(object()); Value side7_92720 = Value(function(w16459, "side7", 1, {p_92718}, 2)); Value code_92721 = Value(function(w16460, "code", 1, {side7_92720, p_92718, self}, 2));
if (truthy(get(self, NM(835), SITE(151927)))) {
{
(void)({ const Value t235624 = self; Value t235623 = get(t235624, NM(67), SITE(151928)); if (!truthy(t235623)) { t235623 = made(SHAPE(2291), {({ const Value t235625 = get(p_92718, NM(2428), SITE(151930)); ({ const Value t235626[] = {Value(function(w16462, "", 1, {}, 2))}; invoke(t235625, NM(41), SITE(151931), t235626, uint32_t(1)); }); }), ({ Arr* t235627 = array(1); spread(t235627, get(p_92718, NM(3645), SITE(151932))); Value{t235627}; })}); set(t235624, NM(67), t235623, SITE(151929)); } t235623; });
Box* hit2_92729 = box(null);
(void)({ const Value t235628 = get(p_92718, NM(2428), SITE(151933)); ({ const Value t235629[] = {Value(function(w16463, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_92729), 0), self}, 2))}; invoke(t235628, NM(12), SITE(151934), t235629, uint32_t(1)); }); });
(void)({ const Value t235630 = get(p_92718, NM(3645), SITE(151935)); ({ const Value t235631[] = {Value(function(w16464, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_92729), 0), self}, 2))}; invoke(t235630, NM(12), SITE(151936), t235631, uint32_t(1)); }); });
if (truthy(hit2_92729->v)) {
{
Value f3_92735 = get(self, NM(835), SITE(151937));
(void)({ const Value t235632 = null; set(self, NM(835), t235632, SITE(151938)); t235632; });
(void)({ const bool t235633 = true; set(self, NM(479), Value(t235633), SITE(151939)); t235633; });
(void)({ const Value t235634[] = {hit2_92729->v}; call(f3_92735, undefined, t235634, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(167), SITE(151940)), NM(190), SITE(151941)))) {
{
Value l_92736 = ({ const Value t235639 = ({ const Value t235637 = ({ const Value t235635 = get(p_92718, NM(2428), SITE(151942)); ({ const Value t235636[] = {Value(function(w16465, "", 2, {}, 2))}; invoke(t235635, NM(41), SITE(151943), t235636, uint32_t(1)); }); }); ({ const Value t235638[] = {Value(function(w16466, "", 1, {}, 2))}; invoke(t235637, NM(4), SITE(151944), t235638, uint32_t(1)); }); }); invoke(t235639, NM(42), SITE(151945), nullptr, uint32_t(0)); });
if (!equal(l_92736, get(self, NM(190), SITE(151946)))) {
{
(void)({ const Value t235640 = l_92736; set(self, NM(190), t235640, SITE(151947)); t235640; });
(void)({ const Value t235641 = get(self, NM(167), SITE(151948)); ({ const Value t235642[] = {(truthy(l_92736) ? ({ const Value t235643 = l_92736; ({ const Value t235644[] = {TX(25)}; invoke(t235643, NM(45), SITE(151949), t235644, uint32_t(1)); }); }) : Value(array()))}; invoke(t235641, NM(190), SITE(151950), t235642, uint32_t(1)); }); });
}
}
}
}
Value any2_92722 = ({ const Value t235645 = get(p_92718, NM(2428), SITE(151951)); ({ const Value t235646[] = {Value(function(w16467, "", 1, {}, 2))}; invoke(t235645, NM(8), SITE(151952), t235646, uint32_t(1)); }); });
if (truthy(get(self, NM(479), SITE(151953)))) {
{
if (truthy(any2_92722)) {
return undefined;
}
(void)({ const bool t235647 = false; set(self, NM(479), Value(t235647), SITE(151954)); t235647; });
}
}
if (truthy(({ const Value t235648 = get(self, NM(167), SITE(151955)); invoke(t235648, NM(2279), SITE(151956), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3649), SITE(151957)))) {
{
(void)({ const bool t235649 = true; set(self, NM(3649), Value(t235649), SITE(151958)); t235649; });
(void)({ const Value t235650 = self; invoke(t235650, NM(3646), SITE(151959), nullptr, uint32_t(0)); });
(void)({ const Value t235651 = any2_92722; set(self, NM(479), t235651, SITE(151960)); t235651; });
if (truthy(any2_92722)) {
return undefined;
}
}
}
(void)({ const Value t235652 = self; ({ const Value t235653[] = {p_92718, dt_92717}; invoke(t235652, NM(2279), SITE(151961), t235653, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3649), SITE(151962)))) {
{
(void)({ const bool t235654 = false; set(self, NM(3649), Value(t235654), SITE(151963)); t235654; });
(void)({ const Value t235655 = Value(object()); set(self, NM(1181), t235655, SITE(151964)); t235655; });
(void)({ const Value t235656 = any2_92722; set(self, NM(479), t235656, SITE(151965)); t235656; });
if (truthy(any2_92722)) {
return undefined;
}
}
}
for (Walk t235657(listed({TX(4456), TX(4528)})); t235657.next();) { Value n3_92741 = t235657.now();
{
Value v_92742 = ({ const Value t235658 = self; ({ const Value t235659[] = {p_92718, n3_92741, dt_92717}; invoke(t235658, NM(3650), SITE(151966), t235659, uint32_t(3)); }); });
if (((std::fabs((num(v_92742) - num(({ const Value t235660 = element(get(self, NM(150), SITE(151967)), n3_92741); truthy(t235660) ? t235660 : Value(0.0); })))) > 0.004) || (!equal(v_92742, element(get(self, NM(150), SITE(151968)), n3_92741)) && (equal(v_92742, Value(0.0)) || equal(v_92742, Value(1.0)))))) {
{
(void)({ const Value t235661 = v_92742; put(get(self, NM(150), SITE(151969)), n3_92741, t235661); t235661; });
(void)({ const Value t235662 = get(self, NM(167), SITE(151970)); ({ const Value t235663[] = {n3_92741, v_92742}; invoke(t235662, NM(522), SITE(151971), t235663, uint32_t(2)); }); });
}
}
}
}
{
Value v_92743 = ({ const Value t235664[] = {Value(((num(({ const Value t235665 = global(NM(39), SITE(151972)); ({ Arr* t235666 = array(2); t235666->push(Value(0.0)); spread(t235666, ({ const Value t235670 = ({ const Value t235668 = ({ const Value t235667[] = {get(get(self, NM(41), SITE(151973)), NM(527), SITE(151974))}; call(G.codes_4305, undefined, t235667, uint32_t(1)); }); ({ const Value t235669[] = {side7_92720}; invoke(t235668, NM(4), SITE(151975), t235669, uint32_t(1)); }); }); ({ const Value t235671[] = {Value(function(w16468, "", 1, {p_92718, self}, 2))}; invoke(t235670, NM(41), SITE(151976), t235671, uint32_t(1)); }); })); const Value t235666r = invoke(t235665, NM(260), SITE(151977), t235666->a, uint32_t(t235666->n)); keep(t235666); t235666r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4314, undefined, t235664, uint32_t(1)); });
if (((std::fabs((num(v_92743) - num(({ const Value t235672 = get(get(self, NM(150), SITE(151978)), NM(527), SITE(151979)); truthy(t235672) ? t235672 : Value(0.0); })))) > 0.02) || (!equal(v_92743, ({ const Value t235673 = get(get(self, NM(150), SITE(151980)), NM(527), SITE(151981)); truthy(t235673) ? t235673 : Value(0.0); })) && (equal(v_92743, Value(0.0)) || equal(v_92743, Value(1.0)))))) {
{
(void)({ const Value t235674 = v_92743; set(get(self, NM(150), SITE(151982)), NM(527), t235674, SITE(151983)); t235674; });
(void)({ const Value t235675 = get(self, NM(167), SITE(151984)); ({ const Value t235676[] = {TX(4369), v_92743}; invoke(t235675, NM(522), SITE(151985), t235676, uint32_t(2)); }); });
}
}
}
{
Value r_92745 = ({ const Value t235677 = self; ({ const Value t235678[] = {p_92718, get(get(self, NM(41), SITE(151986)), NM(1845), SITE(151987))}; invoke(t235677, NM(1610), SITE(151988), t235678, uint32_t(2)); }); }); Value v_92746 = (less(r_92745, Value(0.97), 1) ? Value(1.0) : ({ const Value t235679[] = {({ const Value t235680[] = {Value(((num(r_92745) - 0.06) / 0.9))}; call(G.clamp27_4314, undefined, t235680, uint32_t(1)); })}; call(G.clutch2_4312, undefined, t235679, uint32_t(1)); }));
if (((std::fabs((num(v_92746) - num(({ const Value t235681 = get(get(self, NM(150), SITE(151989)), NM(1845), SITE(151990)); truthy(t235681) ? t235681 : Value(0.0); })))) > 0.008) || (!equal(v_92746, ({ const Value t235682 = get(get(self, NM(150), SITE(151991)), NM(1845), SITE(151992)); truthy(t235682) ? t235682 : Value(0.0); })) && (equal(v_92746, Value(0.0)) || equal(v_92746, Value(1.0)))))) {
{
(void)({ const Value t235683 = v_92746; set(get(self, NM(150), SITE(151993)), NM(1845), t235683, SITE(151994)); t235683; });
(void)({ const Value t235684 = get(self, NM(167), SITE(151995)); ({ const Value t235685[] = {TX(2572), v_92746}; invoke(t235684, NM(522), SITE(151996), t235685, uint32_t(2)); }); });
}
}
}
for (Keys t235686(get(self, NM(41), SITE(151997))); t235686.next();) { Value a2_92747 = t235686.now();
if ((((!equal(a2_92747, TX(4456)) && !equal(a2_92747, TX(4528))) && !equal(a2_92747, TX(4369))) && !equal(a2_92747, TX(2572)))) {
{
(void)({ const Value t235688 = ({ const Value t235687[] = {element(get(self, NM(41), SITE(151998)), a2_92747)}; call(code_92721, undefined, t235687, uint32_t(1)); }); put(now3_92719, a2_92747, t235688); t235688; });
if (truthy(({ const Value t235689 = element(now3_92719, a2_92747); !truthy(t235689) ? t235689 : Value(!truthy(element(get(self, NM(1181), SITE(151999)), a2_92747))); }))) {
(void)({ Value t235691; t235691 = ({ const Value t235692 = element(get(get(self, NM(167), SITE(152000)), NM(1904), SITE(152001)), a2_92747); if (t235692.none()) goto L235690; const Value t235693 = get(t235692, NM(741), SITE(152002)); if (t235693.none()) goto L235690; call(t235693, t235692, nullptr, uint32_t(0)); }); L235690: t235691; });
}
if (truthy(({ const bool t235694 = !truthy(element(now3_92719, a2_92747)); !t235694 ? Value(t235694) : element(get(self, NM(1181), SITE(152003)), a2_92747); }))) {
(void)({ Value t235696; t235696 = ({ const Value t235697 = element(get(get(self, NM(167), SITE(152004)), NM(1904), SITE(152005)), a2_92747); if (t235697.none()) goto L235695; const Value t235698 = get(t235697, NM(616), SITE(152006)); if (t235698.none()) goto L235695; call(t235698, t235697, nullptr, uint32_t(0)); }); L235695: t235696; });
}
}
}
}
(void)({ const Value t235699 = now3_92719; set(self, NM(1181), t235699, SITE(152007)); t235699; });
return undefined;
}
// a 143934
Value w16516(const Call& c) { Globals& G = *now_; (void)c;     Value i_92873 = c[0]; 
return ({ Value t236012 = (truthy(({ const Value t236008 = regex(TX(13883), ""); ({ const Value t236009[] = {({ const Value t236010[] = {i_92873}; call(G.carName_4350, undefined, t236010, uint32_t(1)); })}; invoke(t236008, NM(196), SITE(152244), t236009, uint32_t(1)); }); })) ? TX(13879) : TX(13880)); add(t236012, ({ const Value t236011[] = {i_92873}; call(G.carName_4350, undefined, t236011, uint32_t(1)); })); });
}
// function 144061
Value w16537(const Call& c) { Globals& G = *now_; (void)c;     const Value t236074 = listOf(c[0]); Value k_92903 = element(t236074, 0.0); Value v_92904 = element(t236074, 1.0); 
return glue({({ const Value t236075[] = {k_92903}; call(G.cap2_4397, undefined, t236075, uint32_t(1)); }), TX(190), ({ const Value t236076[] = {v_92904}; call(G.plus_4402, undefined, t236076, uint32_t(1)); })});
}
// carOf 145640
Value w16821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93437 = c[0]; 
Value e_93438 = get(s2_93437, NM(1934), SITE(153554));
return (equal(get(e_93438, NM(2000), SITE(153558)), TX(3069)) ? get(s2_93437, NM(1926), SITE(153555)) : ({ const Value t237722 = get(e_93438, NM(890), SITE(153556)); truthy(t237722) ? t237722 : ({ const Value t237721[] = {s2_93437, get(e_93438, NM(2000), SITE(153557))}; call(G.own7_4430, undefined, t237721, uint32_t(2)); }); }));
}
// tripFuel 145736
Value w16829(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93453 = c[0]; Value car3_93454 = c[1]; 
return Value((!equal(get(q2_93453, NM(231), SITE(153586)), TX(3016)) ? 0.0 : ((equal(get(({ Value t237749 = G.CARS4_4344; element(t237749, get(car3_93454, NM(92), SITE(153583))); }), NM(9), SITE(153584)), TX(2819)) || equal(get(car3_93454, NM(92), SITE(153585)), Value(14.0))) ? 40.0 : 10.0)));
}
// function 146757
Value w16930(const Call& c) { (void)c;   const Value s2_93668 = c.fn->held_()[0];  Value k2_93679 = c[0]; 
return element(get(s2_93668, NM(57), SITE(154620)), k2_93679);
}
// function 146757
Value w16932(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93668 = c.fn->held_()[0];  Value k2_93681 = c[0]; 
return Value((equal(get(element(G.GEAR_4431, k2_93681), NM(889), SITE(154622)), TX(2726)) && !truthy(element(get(s2_93668, NM(57), SITE(154623)), k2_93681))));
}
// trap 146835
Value w16996(const Call& c) { Globals& G = *now_; (void)c;     Value i_93783 = c[0]; 
return element(get(element(G.T3_4349, i_93783), NM(1907), SITE(155002)), 2.0);
}
// function 147783
Value w17098(const Call& c) { (void)c;   const Value c2_94015 = c.fn->held_()[0];  Value p_94016 = c[0]; 
return ({ const Value t239735 = p_94016; ({ const Value t239736[] = {Value(0.0), Value(0.0), Value(function(w17099, "", 1, {c2_94015}, 2)), Value(0.0), Value(0.9)}; invoke(t239735, NM(410), SITE(155853), t239736, uint32_t(5)); }); });
}
// blow2 148360
Value w17176(const Call& c) { (void)c;     Value t_94253 = c[0]; Value hits2_94254 = c[1]; Value a2_94255 = c[2]; 
return Value((num(a2_94255) * num(({ const Value t240335 = global(NM(39), SITE(156453)); ({ Arr* t240336 = array(2); t240336->push(Value(1.0)); spread(t240336, ({ const Value t240337 = hits2_94254; ({ const Value t240338[] = {Value(function(w17177, "", 1, {t_94253}, 2))}; invoke(t240337, NM(41), SITE(156454), t240338, uint32_t(1)); }); })); const Value t240336r = invoke(t240335, NM(259), SITE(156455), t240336->a, uint32_t(t240336->n)); keep(t240336); t240336r; }); }))));
}
// rest 148433
Value w17213(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4653;
}
// function 149196
Value w17285(const Call& c) { (void)c;     Value c2_94477 = c[0]; 
return ({ const Value t240922 = get(get(c2_94477, NM(614), SITE(156815)), NM(226), SITE(156816)); ({ const Value t240923[] = {Value(function(w17286, "", 2, {c2_94477}, 2))}; invoke(t240922, NM(12), SITE(156817), t240923, uint32_t(1)); }); });
}
// function 149573
Value w17367(const Call& c) { (void)c;     Value q2_94691 = c[0]; 
return listed({q2_94691, TX(2544), Value(0.0), Value(0.2)});
}
// function 149616
Value w17381(const Call& c) { (void)c;      
return Value(1.0);
}
// key 149648
Value w17407(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4752;
}
// dim 149725
Value w17438(const Call& c) { Globals& G = *now_; (void)c;   const Value d_94738 = c.fn->held_()[0]; const Value dusk4_94739 = c.fn->held_()[1];  Value c2_94741 = c[0]; Value t241567 = c[1]; if (t241567.undef()) t241567 = Value(1.0); Value a2_94742 = t241567; 
return ({ const Value t241568[] = {({ const Value t241570 = (equal(Value(kindOf(c2_94741)), TX(88)) ? ({ const Value t241569[] = {c2_94741}; call(G.hex11_4710, undefined, t241569, uint32_t(1)); }) : c2_94741); ({ const Value t241571[] = {Value(function(w17439, "", 2, {d_94738, dusk4_94739}, 2))}; invoke(t241570, NM(41), SITE(157321), t241571, uint32_t(1)); }); }), a2_94742}; call(G.css10_4709, undefined, t241568, uint32_t(2)); });
}
// function 151149
Value w17600(const Call& c) { (void)c;     Value c2_95165 = c[0]; 
return Value((less(get(c2_95165, NM(82), SITE(158270)), Value(1.0), 3) && less(get(c2_95165, NM(82), SITE(158271)), Value(4.0), 0)));
}
// plan 151447
Value w17639(const Call& c) { (void)c;     Value i_95249 = c[0]; Value wide4_95250 = c[1]; Value G15_95251 = c[2]; Value q2_95252 = c[3]; 
Value c2_95253 = get(G15_95251, NM(110), SITE(158425));
return made(SHAPE(2445), {Value(array()), Value(object()), Value((num(c2_95253) - 1.6)), add(c2_95253, Value(1.6)), c2_95253, add(c2_95253, Value(1.2)), Value((num(c2_95253) - 1.6))});
}
// play 151709
Value w17698(const Call& c) { (void)c;   const Value d_95436 = c.fn->held_()[0];  Value c2_95437 = c[0]; 
return f5258(c2_95437, d_95436);
}
// low7 151793
Value w17709(const Call& c) { (void)c;     Value d_95448 = c[0]; 
return (equal(get(d_95448, NM(117), SITE(158711)), TX(1275)) ? made(SHAPE(2448), {Value((-0.05)), Value(true)}) : (equal(get(d_95448, NM(117), SITE(158710)), TX(2500)) ? made(SHAPE(2448), {Value((-0.025)), Value(true)}) : (equal(get(d_95448, NM(117), SITE(158709)), TX(4139)) ? made(SHAPE(2449), {Value(0.035)}) : Value(object()))));
}
// function 151800
Value w17713(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95450 = c.fn->held_()[0]; const Value G15_95451 = c.fn->held_()[1]; const Value pitch_95452 = c.fn->held_()[2]; const Value j_95454 = c.fn->held_()[3]; const Value o_95455 = c.fn->held_()[4];  Value p2_95457 = c[0]; 
return ({ const Value t243624 = G.outside2_1414; const Value t243625 = element(t243624, get(d_95450, NM(117), SITE(158722))); ({ const Value t243626[] = {p2_95457, made(SHAPE(326), {get(G15_95451, NM(512), SITE(158723)), get(G15_95451, NM(514), SITE(158724)), get(get(G15_95451, NM(513), SITE(158725)), NM(108), SITE(158726))}), pitch_95452, j_95454, o_95455}; call(t243625, t243624, t243626, uint32_t(5)); }); });
}
// dropped 151807
Value w17717(const Call& c) { Globals& G = *now_; (void)c;     Value p_95467 = c[0]; Value x_95468 = c[1]; Value t243634 = c[2]; if (t243634.undef()) t243634 = Value(object()); Value o_95469 = t243634; Value t243635 = c[3]; if (t243635.undef()) t243635 = Value(0.0); Value y_95470 = t243635; 
(void)({ const Value t243636 = p_95467; ({ const Value t243637[] = {add(x_95468, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t243636, NM(289), SITE(158733), t243637, uint32_t(3)); }); });
(void)({ const Value t243638 = p_95467; ({ const Value t243639[] = {glue({TX(1625), add(x_95468, Value(0.3)), TX(15101), add(x_95468, Value(0.6)), TX(14944), add(x_95468, Value(0.95)), TX(15102), add(x_95468, Value(0.7)), TX(4180), add(x_95468, Value(0.3)), TX(15103)}), TX(4145), Value(0.0)}; invoke(t243638, NM(766), SITE(158734), t243639, uint32_t(3)); }); });
(void)({ const Value t243640 = p_95467; ({ const Value t243641[] = {x_95468, add(Value((-0.03)), y_95470), Value(function(w17718, "", 1, {o_95469}, 2)), Value(0.035)}; invoke(t243640, NM(410), SITE(158735), t243641, uint32_t(4)); }); });
(void)({ const Value t243642 = p_95467; ({ const Value t243643[] = {listed({listed({add(x_95468, Value(1.05)), Value(0.0)}), listed({add(x_95468, Value(1.2)), Value(0.01)}), listed({add(x_95468, Value(1.17)), Value(0.09)}), listed({add(x_95468, Value(1.08)), Value(0.06)})}), TX(1614), G.INK14_4772, Value(0.006)}; invoke(t243642, NM(584), SITE(158736), t243643, uint32_t(4)); }); });
(void)({ const Value t243644 = p_95467; ({ const Value t243645[] = {listed({listed({add(x_95468, Value(0.72)), Value(0.0)}), listed({add(x_95468, Value(0.8)), Value(0.0)}), listed({add(x_95468, Value(0.77)), Value(0.05)})}), TX(1614), G.INK14_4772, Value(0.005)}; invoke(t243644, NM(584), SITE(158737), t243645, uint32_t(4)); }); });
return undefined;
}
// whoFor 152897
Value w17771(const Call& c) { (void)c;     Value a2_95629 = c[0]; 
Value w_95630 = ({ Value t243880 = made(SHAPE(2454), {element(a2_95629, 3.0), element(a2_95629, 2.0), element(a2_95629, 3.0), element(a2_95629, 3.0)}); element(t243880, element(a2_95629, 0.0)); });
return (equal(w_95630, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_95630);
}
// function 153210
Value w17784(const Call& c) { (void)c;   const Value t_95652 = c.fn->held_()[0]; const Value a2_95646 = c.fn->held_()[1]; const Value x_95654 = c.fn->held_()[2]; const bool run9_95655 = truthy(c.fn->held_()[3]);  Value p_95656 = c[0]; 
if (less(t_95652, Value(6.9), 0)) {
(void)({ const Value t243902 = p_95656; ({ const Value t243903[] = {add(a2_95646, Value(0.09)), Value(0.0), Value(function(w17785, "", 1, {}, 2))}; invoke(t243902, NM(410), SITE(158897), t243903, uint32_t(3)); }); });
}
if (less(t_95652, Value(12.0), 0)) {
(void)({ const Value t243904 = p_95656; ({ const Value t243905[] = {x_95654, Value(0.0), Value(function(w17786, "", 1, {t_95652, Value(run9_95655)}, 2)), Value(0.0), Value((less(t_95652, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t243904, NM(410), SITE(158898), t243905, uint32_t(6)); }); });
}
return undefined;
}
// where 154493
Value w18006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96252 = c[0]; 
return (truthy(({ Value t245771; t245771 = ({ const Value t245772 = get(self, NM(150), SITE(160578)); if (t245772.none()) goto L245770; get(t245772, NM(2066), SITE(160579)); }); L245770: t245771; })) ? Value((1.0 - num(({ const Value t245768 = q2_96252; !t245768.none() ? t245768 : Value(0.5); })))) : ({ const Value t245769 = q2_96252; !t245769.none() ? t245769 : Value(0.5); }));
}
// function 154707
Value w18050(const Call& c) { (void)c;   const Value P14_96344 = c.fn->held_()[0];  Value p2_96385 = c[0]; 
return f4955(p2_96385, P14_96344, undefined);
}
// at14 154879
Value f18078(Value m3_96502, Value y_96503, Value f3_96504, Value p_96493, Value X_96496, Value B12_96499, Value k_96500) { 
return ({ const Value t246630 = p_96493; ({ const Value t246631[] = {({ const Value t246632[] = {m3_96502}; call(X_96496, undefined, t246632, uint32_t(1)); }), Value((num(B12_96499) - (num(y_96503) * num(k_96500)))), f3_96504}; invoke(t246630, NM(6), SITE(161463), t246631, uint32_t(3)); }); });
}
Value w18078(const Call& c) { (void)c; const Value p_96493 = c.fn->held_()[0]; const Value X_96496 = c.fn->held_()[1]; const Value B12_96499 = c.fn->held_()[2]; const Value k_96500 = c.fn->held_()[3]; return Value(f18078(c[0], c[1], c[2], p_96493, X_96496, B12_96499, k_96500)); }
// function 155254
Value w18158(const Call& c) { (void)c;     Value p2_96677 = c[0]; 
(void)({ const Value t247124 = p2_96677; ({ const Value t247125[] = {TX(15251), TX(15252)}; invoke(t247124, NM(766), SITE(161903), t247125, uint32_t(2)); }); });
for (Walk t247126(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t247126.next();) { const Value t247127 = listOf(t247126.now()); Value a2_96678 = element(t247127, 0.0); Value b_96679 = element(t247127, 1.0); Value c2_96680 = element(t247127, 2.0); Value d_96681 = element(t247127, 3.0);
(void)({ const Value t247128 = p2_96677; ({ const Value t247129[] = {listed({listed({a2_96678, b_96679}), listed({c2_96680, d_96681})}), TX(14727), Value(0.02)}; invoke(t247128, NM(168), SITE(161904), t247129, uint32_t(3)); }); });
}
(void)({ const Value t247130 = p2_96677; ({ const Value t247131[] = {Value(0.42), Value(0.1), Value(0.2), TX(1692)}; invoke(t247130, NM(94), SITE(161905), t247131, uint32_t(4)); }); });
(void)({ const Value t247132 = p2_96677; ({ const Value t247133[] = {Value(0.42), Value(0.1), Value(0.1), TX(1643)}; invoke(t247132, NM(94), SITE(161906), t247133, uint32_t(4)); }); });
return undefined;
}
// open 155746
Value w18234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_96856 = c[0]; Value done2_96857 = c[1]; 
Value F6_96858 = ({ Value t247494; t247494 = ({ const Value t247495 = G.FILMS4_4956; const Value t247496 = element(t247495, ({ Value t247498; t247498 = ({ const Value t247499 = f3_96856; if (t247499.none()) goto L247497; get(t247499, NM(1), SITE(162186)); }); L247497: t247498; })); if (t247496.none()) goto L247493; ({ const Value t247500[] = {get(f3_96856, NM(766), SITE(162187))}; call(t247496, t247495, t247500, uint32_t(1)); }); }); L247493: t247494; });
if ((!truthy(F6_96858) || !truthy(({ const Value t247505 = ({ Value t247502; t247502 = ({ const Value t247503 = get(self, NM(3339), SITE(162188)); const Value t247504 = get(t247503, NM(2262), SITE(162189)); if (t247504.none()) goto L247501; call(t247504, t247503, nullptr, uint32_t(0)); }); L247501: t247502; }); !t247505.none() ? t247505 : Value(2.0); })))) {
{
(void)({ Value t247507; t247507 = ({ const Value t247508 = done2_96857; if (t247508.none()) goto L247506; call(t247508, undefined, nullptr, uint32_t(0)); }); L247506: t247507; });
return Value(false);
}
}
(void)({ const Value t247509 = done2_96857; set(self, NM(1309), t247509, SITE(162190)); t247509; });
(void)({ Value t247511; t247511 = ({ const Value t247512 = get(self, NM(882), SITE(162191)); if (t247512.none()) goto L247510; invoke(t247512, NM(3770), SITE(162192), nullptr, uint32_t(0)); }); L247510: t247511; });
(void)({ const Value t247514 = ({ const Value t247513 = get(F6_96858, NM(3756), SITE(162193)); invoke(t247513, NM(197), SITE(162194), nullptr, uint32_t(0)); }); set(self, NM(3756), t247514, SITE(162195)); t247514; });
(void)({ const Value t247517 = ({ const Value t247515 = get(self, NM(3756), SITE(162196)); ({ const Value t247516[] = {Value(function(w18235, "", 1, {self}, 2))}; invoke(t247515, NM(41), SITE(162197), t247516, uint32_t(1)); }); }); set(self, NM(1354), t247517, SITE(162198)); t247517; });
(void)({ const double t247518 = (-1.0); set(self, NM(1891), Value(t247518), SITE(162199)); t247518; });
(void)({ const Value t247519 = f3_96856; set(self, NM(166), t247519, SITE(162200)); t247519; });
(void)({ const bool t247520 = true; set(self, NM(81), Value(t247520), SITE(162201)); t247520; });
(void)({ Value t247524 = ({ const Value t247521 = get(self, NM(212), SITE(162203)); ({ const Value t247522[] = {TX(12921)}; invoke(t247521, NM(2264), SITE(162204), t247522, uint32_t(1)); }); }); ({ const Value t247523 = get(F6_96858, NM(1865), SITE(162202)); set(t247524, NM(2205), t247523, SITE(162205)); t247523; }); });
(void)({ const Value t247525 = get(self, NM(212), SITE(162206)); ({ const Value t247526[] = {TX(4460), get(F6_96858, NM(1865), SITE(162207))}; invoke(t247525, NM(2249), SITE(162208), t247526, uint32_t(2)); }); });
(void)({ Value t247529 = get(self, NM(1991), SITE(162210)); ({ const Value t247528 = ({ const Value t247527 = get(F6_96858, NM(60), SITE(162209)); truthy(t247527) ? t247527 : TX(26); }); set(t247529, NM(2205), t247528, SITE(162211)); t247528; }); });
(void)({ const Value t247530 = get(get(self, NM(298), SITE(162212)), NM(43), SITE(162213)); ({ const Value t247531[] = {TX(4366)}; invoke(t247530, NM(437), SITE(162214), t247531, uint32_t(1)); }); });
(void)({ const Value t247532 = get(self, NM(298), SITE(162215)); ({ const Value t247533[] = {get(self, NM(212), SITE(162216))}; invoke(t247532, NM(2241), SITE(162217), t247533, uint32_t(1)); }); });
(void)({ const Value t247536 = ({ const Value t247534 = get(self, NM(212), SITE(162218)); ({ const Value t247535[] = {TX(13390)}; invoke(t247534, NM(2264), SITE(162219), t247535, uint32_t(1)); }); }); ({ const Value t247537[] = {made(SHAPE(2533), {Value(true)})}; invoke(t247536, NM(3228), SITE(162220), t247537, uint32_t(1)); }); });
(void)({ const Value t247538 = self; invoke(t247538, NM(474), SITE(162221), nullptr, uint32_t(0)); });
return Value(true);
}
// function 156870
Value w18385(const Call& c) { (void)c;   const bool low9_97429 = truthy(c.fn->held_()[0]); const double col_97431 = num(c.fn->held_()[1]); const bool big3_97430 = truthy(c.fn->held_()[2]);  Value i_97436 = c[0]; 
return Value((low9_97429 ? ((num(add(i_97436, Value(0.27))) * col_97431) + (big3_97430 ? 0.0 : 4.0)) : ({ double t249153 = (num(add(i_97436, Value(0.5))) * col_97431); (t249153 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_97436)) * col_97431)); })));
}
// calendar 157240
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249703 = self; needObject(t249703); Value x_97664 = get(t249703, NM(0), SITE(163867)); Value L2_97665 = get(t249703, NM(154), SITE(163868)); Value T4_97666 = get(t249703, NM(809), SITE(163869)); Value c2_97667 = get(L2_97665, NM(1101), SITE(163870)); Value k_97668 = get(c2_97667, NM(30), SITE(163871)); Value p_97669 = ({ const Value t249704[] = {x_97664, k_97668}; construct(G.Pen5_5021, t249704, uint32_t(2)); }); Value on13_97670 = (equal(get(self, NM(81), SITE(163873)), TX(2809)) ? get(self, NM(104), SITE(163872)) : Value((-1.0))); double z_97671 = (num(k_97668) * num(get(get(self, NM(1326), SITE(163874)), NM(64), SITE(163875))));
(void)({ const Value t249705 = p_97669; ({ const Value t249706[] = {add(get(c2_97667, NM(0), SITE(163876)), Value(2.0)), add(get(c2_97667, NM(33), SITE(163877)), Value(4.0)), Value(function(w18413, "", 1, {}, 2))}; invoke(t249705, NM(6), SITE(163878), t249706, uint32_t(3)); }); });
(void)({ const Value t249707 = p_97669; ({ const Value t249708[] = {get(c2_97667, NM(0), SITE(163879)), get(c2_97667, NM(33), SITE(163880)), Value(function(w18414, "", 1, {Value(z_97671), on13_97670, T4_97666, self}, 2))}; invoke(t249707, NM(6), SITE(163881), t249708, uint32_t(3)); }); });
return undefined;
}
// function 157357
Value w18429(const Call& c) { (void)c;   const Value q2_97747 = c.fn->held_()[0];  Value p_97753 = c[0]; 
return ({ const Value t249914 = p_97753; ({ const Value t249915[] = {Value(0.02), Value(0.016), Value(function(w18430, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_97747))))}; invoke(t249914, NM(410), SITE(164018), t249915, uint32_t(4)); }); });
}
// function 158215
Value w18559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_98205 = c.fn->held_()[0];  Value p2_98233 = c[0]; 
for (Walk t251123(fire4_98205); t251123.next();) { const Value t251124 = listOf(t251123.now()); Value u_98234 = element(t251124, 0.0); Value q2_98235 = element(t251124, 1.0);
(void)({ const Value t251125 = self; ({ const Value t251126[] = {p2_98233, u_98234, q2_98235}; invoke(t251125, NM(1974), SITE(164818), t251126, uint32_t(3)); }); });
}
return undefined;
}
// back 158634
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value p_98509 = c[0]; 
(void)({ const Value t251705 = p_98509; ({ const Value t251706[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3883), Value(0.0)}; invoke(t251705, NM(108), SITE(165094), t251706, uint32_t(6)); }); });
{ double i_98510 = 0.0;
for (; (i_98510 < 40.0); (i_98510 = (i_98510 + 1.0))) {
(void)({ const Value t251708 = p_98509; ({ const Value t251709[] = {Value((num(({ const Value t251710[] = {Value(1.0), Value(i_98510)}; call(G.hash_29, undefined, t251710, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t251711[] = {Value(2.0), Value(i_98510)}; call(G.hash_29, undefined, t251711, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t251712[] = {Value(3.0), Value(i_98510)}; call(G.hash_29, undefined, t251712, uint32_t(2)); })), Value(0.012), TX(15791), Value(0.0)}; invoke(t251708, NM(108), SITE(165095), t251709, uint32_t(6)); }); });
} }
(void)({ const Value t251713 = p_98509; ({ const Value t251714[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3908)}; invoke(t251713, NM(108), SITE(165096), t251714, uint32_t(5)); }); });
for (Walk t251715(listed({listed({Value(0.9), TX(15792)}), listed({Value(0.76), TX(15792)}), listed({Value(0.62), TX(15792)}), listed({Value(0.48), TX(15793)}), listed({Value(0.34), TX(15794)})})); t251715.next();) { const Value t251716 = listOf(t251715.now()); Value y_98511 = element(t251716, 0.0); Value c2_98512 = element(t251716, 1.0);
{
(void)({ const Value t251717 = p_98509; ({ const Value t251718[] = {Value(9.6), Value((num(y_98511) - 0.06)), Value(0.27), Value(0.12), TX(15795), G.INK21_5095, Value(0.02)}; invoke(t251717, NM(108), SITE(165097), t251718, uint32_t(7)); }); });
(void)({ const Value t251719 = p_98509; ({ const Value t251720[] = {Value(9.67), y_98511, Value(0.04), c2_98512, Value(0.0)}; invoke(t251719, NM(94), SITE(165098), t251720, uint32_t(5)); }); });
(void)({ const Value t251721 = p_98509; ({ const Value t251722[] = {Value(9.8), y_98511, Value(0.04), c2_98512, Value(0.0)}; invoke(t251721, NM(94), SITE(165099), t251722, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159191
Value w18706(const Call& c) { Globals& G = *now_; (void)c;   Box* i_98743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_98744 = c[0]; 
return ({ const Value t252320[] = {p3_98744, Value((0.2 + (0.035 * num(i_98743->v))))}; call(G.spanner_1369, undefined, t252320, uint32_t(2)); });
}
// live 159227
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value p_98756 = c[0]; Value t_98757 = c[1]; 
bool kick_98758 = less(t_98757, Value(6.0), 0); double u_98759 = num(({ const Value t252366 = global(NM(39), SITE(165355)); ({ Arr* t252367 = array(2); t252367->push(Value(0.0)); spread(t252367, ({ const Value t252368 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t252369[] = {Value(function(w18715, "", 1, {t_98757}, 2))}; invoke(t252368, NM(41), SITE(165356), t252369, uint32_t(1)); }); })); const Value t252367r = invoke(t252366, NM(260), SITE(165357), t252367->a, uint32_t(t252367->n)); keep(t252367); t252367r; }); }));
(void)({ const Value t252370 = p_98756; ({ const Value t252371[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t252370, NM(289), SITE(165358), t252371, uint32_t(3)); }); });
(void)({ const Value t252372 = p_98756; ({ const Value t252373[] = {Value(3.5), Value(0.0), Value(function(w18716, "", 1, {}, 2))}; invoke(t252372, NM(410), SITE(165359), t252373, uint32_t(3)); }); });
(void)({ const Value t252374 = p_98756; ({ const Value t252375[] = {Value(0.0), Value(((-0.02) * u_98759)), Value(function(w18717, "", 1, {}, 2))}; invoke(t252374, NM(410), SITE(165360), t252375, uint32_t(3)); }); });
if ((less(t_98757, Value(4.7), 1) && less(t_98757, Value(6.4), 0))) {
(void)({ const Value t252376[] = {p_98756, t_98757, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t252377[] = {t_98757, Value(5.6), Value(6.4)}; call(G.st3_5052, undefined, t252377, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5112, undefined, t252376, uint32_t(11)); });
}
(void)({ const Value t252378 = p_98756; ({ const Value t252379[] = {Value(1.5), Value(0.0), Value(function(w18718, "", 1, {}, 2))}; invoke(t252378, NM(410), SITE(165361), t252379, uint32_t(3)); }); });
(void)({ const Value t252380 = p_98756; ({ const Value t252381[] = {Value(0.62), Value(0.0), Value(function(w18719, "", 1, {}, 2))}; invoke(t252380, NM(410), SITE(165362), t252381, uint32_t(3)); }); });
if (kick_98758) {
(void)({ const Value t252382[] = {p_98756, Value(2.72), TX(15879), made(SHAPE(2593), {t_98757, made(SHAPE(2594), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_98759))), Value((0.92 - (0.12 * u_98759))), Value((0.03 * (1.0 - u_98759))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_98759)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_98759)))})})}; call(G.man2_5105, undefined, t252382, uint32_t(4)); });
} else {
(void)({ const Value t252383[] = {p_98756, Value(2.2), TX(15879), made(SHAPE(2593), {t_98757, made(SHAPE(1289), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5105, undefined, t252383, uint32_t(4)); });
}
if (!kick_98758) {
(void)({ const Value t252384 = p_98756; ({ const Value t252385[] = {Value(2.0), Value(0.0), Value(function(w18720, "", 1, {}, 2))}; invoke(t252384, NM(410), SITE(165363), t252385, uint32_t(3)); }); });
}
return undefined;
}
// function 159423
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98837 = c.fn->held_()[0];  Value p2_98846 = c[0]; 
(void)({ const Value t252674 = p2_98846; ({ const Value t252675[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1720), G.INK21_5095, Value(0.012)}; invoke(t252674, NM(108), SITE(165458), t252675, uint32_t(7)); }); });
(void)({ const Value t252676 = p2_98846; ({ const Value t252677[] = {Value((less(t_98837, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14844), Value(0.0)}; invoke(t252676, NM(108), SITE(165459), t252677, uint32_t(6)); }); });
for (Walk t252678(listed({Value((-0.055)), Value(0.055)})); t252678.next();) { Value a2_98847 = t252678.now();
(void)({ const Value t252679 = p2_98846; ({ const Value t252680[] = {a2_98847, Value(0.018), Value(0.018), TX(1692)}; invoke(t252679, NM(94), SITE(165460), t252680, uint32_t(4)); }); });
}
return undefined;
}
// out 160038
Value w18851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99054 = c[0]; 
(void)({ const Value t253459 = self; invoke(t253459, NM(2006), SITE(166122), nullptr, uint32_t(0)); });
(void)({ const Value t253460 = listed({TX(2738)}); set(self, NM(6), t253460, SITE(166123)); t253460; });
Value s2_99055 = get(self, NM(64), SITE(166124)); Value j_99056 = ({ const Value t253461 = get(s2_99055, NM(391), SITE(166125)); ({ const Value t253462[] = {Value(function(w18852, "", 1, {c2_99054}, 2))}; invoke(t253461, NM(332), SITE(166126), t253462, uint32_t(1)); }); }); Value car3_99057 = ({ const Value t253468 = ({ Value t253464; t253464 = ({ const Value t253465 = j_99056; if (t253465.none()) goto L253463; get(t253465, NM(910), SITE(166127)); }); L253463: t253464; }); truthy(t253468) ? t253468 : ({ const Value t253466 = get(s2_99055, NM(1375), SITE(166128)); ({ const Value t253467[] = {Value(function(w18853, "", 1, {c2_99054}, 2))}; invoke(t253466, NM(332), SITE(166129), t253467, uint32_t(1)); }); }); }); Value extra2_99058 = ({ Obj* t253469 = object(2); copyInto(t253469, (truthy(j_99056) ? made(SHAPE(2607), {get(j_99056, NM(1), SITE(166130))}) : Value(object()))); copyInto(t253469, (truthy(get(c2_99054, NM(1430), SITE(166132))) ? made(SHAPE(2608), {get(c2_99054, NM(1430), SITE(166131))}) : Value(object()))); Value{t253469}; });
(void)({ const Value t253470 = get(self, NM(3339), SITE(166133)); ({ const Value t253471[] = {f4782(s2_99055, car3_99057), made(SHAPE(2609), {made(SHAPE(2610), {s2_99055, ({ const Value t253472[] = {car3_99057}; call(G.tellsOf_4458, undefined, t253472, uint32_t(1)); }), ({ const Value t253476 = ({ Value t253474; t253474 = ({ const Value t253475 = j_99056; if (t253475.none()) goto L253473; get(t253475, NM(1479), SITE(166134)); }); L253473: t253474; }); truthy(t253476) ? t253476 : Value((truthy(get(c2_99054, NM(1430), SITE(166135))) ? 6.0 : 0.0)); }), (truthy(({ const Value t253477 = j_99056; truthy(t253477) ? t253477 : get(c2_99054, NM(1430), SITE(166137)); })) ? get(c2_99054, NM(1880), SITE(166136)) : TX(26)), Value(!!truthy(({ Value t253479; t253479 = ({ const Value t253480 = j_99056; if (t253480.none()) goto L253478; get(t253480, NM(910), SITE(166138)); }); L253478: t253479; }))), get(c2_99054, NM(1430), SITE(166139))}), Value(function(w18854, "done", 1, {c2_99054, extra2_99058, self}, 2))})}; invoke(t253470, NM(1997), SITE(166140), t253471, uint32_t(2)); }); });
return undefined;
}
// function 161406
Value w19103(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5655();
if (equal(get(G.S36_5175, NM(1000), SITE(167746)), TX(15))) {
(void)f5675();
}
return undefined;
}
// paint 162217
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value i_99651 = c[0]; Value v_99652 = c[1]; 
Value p_99653 = ({ const Value t256008 = G.store4_4106; ({ const Value t256009[] = {TX(3928), Value(object())}; invoke(t256008, NM(159), SITE(168628), t256009, uint32_t(2)); }); });
(void)({ const Value t256010 = v_99652; put(p_99653, i_99651, t256010); t256010; });
(void)({ const Value t256011 = G.store4_4106; ({ const Value t256012[] = {TX(3928), p_99653}; invoke(t256011, NM(162), SITE(168629), t256012, uint32_t(2)); }); });
(void)call(G.dress6_5188, undefined, nullptr, uint32_t(0));
return undefined;
}
// on 162357
Value w19310(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5371, NM(81), SITE(168762));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f67, "shadows.js:34 lies"},
{(const void*)f172, "germanyview.js:119 vines"},
{(const void*)w202, "alpsview.js:14 function"},
{(const void*)f246, "germanyland.js:113 townhouse"},
{(const void*)f347, "road.js:42 joints"},
{(const void*)f468, "roadsolid.js:26 inside4"},
{(const void*)w492, "figure.js:151 function"},
{(const void*)w542, "figure.js:195 broom"},
{(const void*)w575, "figure.js:197 ticket"},
{(const void*)f615, "fauna.js:155 body3"},
{(const void*)f623, "fauna.js:181 toe"}, {(const void*)w623, "fauna.js:181 toe"},
{(const void*)f794, "roadstop.js:189 tint4"}, {(const void*)w794, "roadstop.js:189 tint4"},
{(const void*)f805, "restplace.js:33 restFront"},
{(const void*)w824, "restplace.js:45 function"},
{(const void*)g859, "stationlocal.js:54 function"}, {(const void*)w859, "stationlocal.js:54 function"},
{(const void*)w964, "stationlocal.js:121 function"},
{(const void*)w1011, "stationlocal.js:146 n"},
{(const void*)g1164, "stationwild.js:58 function"}, {(const void*)w1164, "stationwild.js:58 function"},
{(const void*)g1239, "stationrest.js:60 function"}, {(const void*)w1239, "stationrest.js:60 function"},
{(const void*)w1301, "stationmoonrest.js:32 function"},
{(const void*)g1338, "stationplays.js:39 oil"}, {(const void*)w1338, "stationplays.js:39 oil"},
{(const void*)w1391, "stationmoon.js:30 function"},
{(const void*)w1569, "carart.js:1296 function"},
{(const void*)w1583, "carart.js:1300 function"},
{(const void*)w1743, "roadcut.js:18 function"},
{(const void*)f1763, "roadcut.js:40 blob3"},
{(const void*)f1974, "roadview.js:361 yard2"},
{(const void*)f1991, "roadview.js:406 eachTree"},
{(const void*)f2008, "roadview.js:419 wires"},
{(const void*)f2038, "roadview.js:476 shade8"}, {(const void*)w2038, "roadview.js:476 shade8"},
{(const void*)f2088, "roadview.js:589 outdoors"},
{(const void*)f2197, "roadview.js:254 farAt"},
{(const void*)f2267, "roadview.js:756 at14"},
{(const void*)f2270, "roadview.js:758 Y"},
{(const void*)w2317, "tow.js:9 function"},
{(const void*)f2471, "nevadacanyon.js:55 flush2"},
{(const void*)w2585, "stalls.js:32 function"},
{(const void*)w2651, "asiaview.js:134 function"},
{(const void*)f2797, "asiabazaar.js:44 q2"},
{(const void*)f2822, "floridaview.js:120 over13"}, {(const void*)w2822, "floridaview.js:120 over13"},
{(const void*)f2881, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2881, "floridaplaces.js:102 spanishhouse"},
{(const void*)w2998, "mooncity.js:95 function"},
{(const void*)w3133, "mooncity.js:234 function"},
{(const void*)f3134, "mooncity.js:246 census"},
{(const void*)w3214, "moonlockview.js:127 function"},
{(const void*)f3306, "japankit.js:162 dice5"},
{(const void*)w3353, "japantokyo.js:96 function"},
{(const void*)f3397, "japantokyo.js:169 deck"},
{(const void*)f3421, "japantokyo.js:203 poles"},
{(const void*)f3507, "japansights.js:86 kombinat"}, {(const void*)w3507, "japansights.js:86 kombinat"},
{(const void*)w3525, "japanplaces.js:11 function"},
{(const void*)w3562, "mould.js:17 arc"},
{(const void*)f3688, "fans.js:11 poly2"},
{(const void*)f3695, "fans.js:26 sheet2"},
{(const void*)f3735, "mend.js:19 flat9"},
{(const void*)f3761, "stop.js:55 r"},
{(const void*)w3812, "form3.js:130 hull32"},
{(const void*)f3877, "form3.js:156 deep4"},
{(const void*)w3889, "form3.js:179 function"},
{(const void*)f3905, "houses.js:21 at14"},
{(const void*)w3907, "houses.js:23 body"},
{(const void*)w3953, "meet.js:10 z"},
{(const void*)f3992, "meet.js:80 lights2"}, {(const void*)w3992, "meet.js:80 lights2"},
{(const void*)f4022, "tokyo.js:17 state4"},
{(const void*)f4182, "solid.js:49 lid7"},
{(const void*)w4281, "solid.js:121 function"},
{(const void*)f4441, "scene.js:228 shred"},
{(const void*)w4447, "crash.js:129 P14"},
{(const void*)w4586, "builder.js:15 function"},
{(const void*)w4617, "builder.js:53 unswap"},
{(const void*)f4635, "builder.js:98 ev"},
{(const void*)w4647, "builder.js:136 function"},
{(const void*)w4677, "career.js:271 function"},
{(const void*)w4759, "career.js:651 function"},
{(const void*)f4773, "career.js:680 nextRound"},
{(const void*)f4790, "career.js:710 p"},
{(const void*)w4820, "career.js:816 function"},
{(const void*)w4823, "career.js:823 function"},
{(const void*)f4888, "shopyard.js:6 yard"},
{(const void*)w4911, "shoprudy.js:31 function"},
{(const void*)w4933, "shoprudy.js:39 function"},
{(const void*)f4981, "shopway.js:9 aim"},
{(const void*)w5041, "shopollie.js:68 function"},
{(const void*)w5042, "shopollie.js:69 function"},
{(const void*)w5144, "shophome.js:48 function"},
{(const void*)w5197, "shophome.js:72 function"},
{(const void*)f5363, "shopshed.js:275 ditched"}, {(const void*)w5363, "shopshed.js:275 ditched"},
{(const void*)w5539, "shopdeal.js:9 function"},
{(const void*)w5589, "shopbig.js:15 view"},
{(const void*)f5658, "main.js:91 hushed"},
{(const void*)w5696, "main.js:397 function"},
{(const void*)w5726, "shim.js:2 contains"},
{(const void*)w5802, "noise.js:8 function"},
{(const void*)w5862, "units.js:23 s"},
{(const void*)w5877, "draw.js:39 function"},
{(const void*)w5884, "draw.js:58 begin"},
{(const void*)w5901, "draw.js:110 plan"},
{(const void*)f5975, "draw.js:250 X"},
{(const void*)f5983, "dials2.js:10 topOf2"},
{(const void*)w6114, "dials2.js:346 function"},
{(const void*)w6130, "dials2.js:381 function"},
{(const void*)w6229, "dials.js:150 function"},
{(const void*)w6272, "dials.js:266 max"},
{(const void*)w6274, "dials.js:266 bend"},
{(const void*)w6327, "dials.js:360 cell"},
{(const void*)f6401, "dials.js:476 wide4"},
{(const void*)f6406, "dials.js:484 lamp8"},
{(const void*)w6435, "shadows.js:10 function"},
{(const void*)w6488, "water.js:41 pick"},
{(const void*)w6560, "germanyview.js:93 function"},
{(const void*)w6648, "germanydom.js:90 stadium"},
{(const void*)w6654, "alpsview.js:7 near2"},
{(const void*)w6662, "alpsview.js:33 hut"},
{(const void*)w6731, "alpsview.js:131 haydry"},
{(const void*)w6827, "germanysights.js:118 houseboats"},
{(const void*)w6953, "germanyregions.js:48 species"},
{(const void*)w6978, "germanylittles.js:36 bikes"},
{(const void*)w7027, "germanylittles.js:118 scouts"},
{(const void*)w7141, "roadfast.js:13 wait"},
{(const void*)w7143, "roadfast.js:15 step"},
{(const void*)f7162, "roadfast.js:57 hold4"},
{(const void*)w7273, "roadhand.js:16 out"},
{(const void*)w7355, "massif.js:11 at"},
{(const void*)w7431, "figure.js:80 heavy"},
{(const void*)w7621, "moonsuit.js:17 coat"},
{(const void*)w7657, "stationroom.js:54 busy3"},
{(const void*)w7850, "stationplays.js:101 function"},
{(const void*)g7880, "stationplays.js:118 function"}, {(const void*)w7880, "stationplays.js:118 function"},
{(const void*)g7883, "stationplays.js:121 function"}, {(const void*)w7883, "stationplays.js:121 function"},
{(const void*)w7884, "stationplays.js:121 function"},
{(const void*)w7886, "stationplays.js:121 function"},
{(const void*)w7972, "stationlife.js:124 function"},
{(const void*)f8066, "stationlife.js:239 X"}, {(const void*)w8066, "stationlife.js:239 X"},
{(const void*)w8096, "stationlife.js:256 cooler"},
{(const void*)w8219, "paint.js:73 cloudy"},
{(const void*)w8282, "carart.js:1318 archOf"},
{(const void*)w8380, "roadage.js:42 lost"},
{(const void*)w8414, "roadage.js:78 function"},
{(const void*)w8439, "roadage.js:109 function"},
{(const void*)w8459, "roadage.js:140 function"},
{(const void*)w8604, "wild.js:8 when"},
{(const void*)w8637, "wild.js:68 trampoline"},
{(const void*)w8644, "wild.js:77 h"},
{(const void*)w8673, "wild.js:130 wiper"},
{(const void*)w8741, "weatherview.js:118 wake"},
{(const void*)w8863, "shopwrecks.js:4 rng"},
{(const void*)w8896, "shopwrecks.js:83 key"},
{(const void*)w8912, "shopwrecks.js:110 function"},
{(const void*)w8999, "stills.js:20 clear"},
{(const void*)w9019, "roadview.js:59 one"},
{(const void*)w9103, "alpssights.js:51 threepeaks"},
{(const void*)f9129, "alpssights.js:92 way2"},
{(const void*)w9144, "alpsvillage.js:7 snowy"},
{(const void*)w9166, "alpsvillage.js:30 w"},
{(const void*)w9216, "alpsland.js:25 share"},
{(const void*)w9303, "alpslittles.js:58 function"},
{(const void*)w9440, "nevadaview.js:235 truckstop"},
{(const void*)w9476, "nevadaview.js:276 function"},
{(const void*)w9495, "nevadaview.js:297 wagons"},
{(const void*)w9568, "nevadaland.js:139 palmRow"},
{(const void*)w9596, "nevadaregions.js:8 function"},
{(const void*)f9748, "nevadasights.js:133 W8"},
{(const void*)w9908, "nevadalittles.js:158 prairiedogs"},
{(const void*)w9941, "nevadacity.js:10 wash3"},
{(const void*)w9950, "nevadacity.js:19 blackpyramid"},
{(const void*)w9979, "nevadacity.js:89 function"},
{(const void*)w10072, "africaplants.js:32 mopane"},
{(const void*)w10101, "africalittles.js:19 walkOf"},
{(const void*)w10126, "africalittles.js:41 function"},
{(const void*)w10145, "africalittles.js:53 tortoises"},
{(const void*)w10156, "africalittles.js:62 pupils"},
{(const void*)w10323, "stalls.js:24 streetAll"},
{(const void*)w10343, "africamarket.js:17 function"},
{(const void*)w10360, "africamarket.js:30 grill"},
{(const void*)w10660, "asiaplaces.js:231 teapickers"},
{(const void*)w10668, "asiaplaces.js:241 function"},
{(const void*)w10684, "africaplaces.js:8 shadow2"},
{(const void*)w10736, "africaplaces.js:148 kasbah"},
{(const void*)w10869, "africa.js:193 season"},
{(const void*)w10902, "asiabazaar.js:32 poultry"},
{(const void*)w10964, "asia.js:36 species"},
{(const void*)w11039, "floridaview.js:143 Y"},
{(const void*)w11099, "floridaview.js:211 function"},
{(const void*)w11140, "floridaview.js:258 mailbox"},
{(const void*)w11228, "floridaplaces.js:156 function"},
{(const void*)w11364, "floridaplaces.js:294 peanuts"},
{(const void*)w11385, "floridacity.js:25 field"},
{(const void*)w11400, "floridacity.js:60 function"},
{(const void*)w11455, "florida.js:103 species"},
{(const void*)w11573, "moontown.js:25 garden"},
{(const void*)w11641, "moontown.js:107 yoga"},
{(const void*)w11646, "moontown.js:113 dive"},
{(const void*)w11732, "mooncity.js:244 apply"},
{(const void*)w11748, "moonlockview.js:17 pipe"},
{(const void*)w11786, "moonlockview.js:125 bystander"},
{(const void*)w11808, "moonsights.js:46 function"},
{(const void*)w11845, "moonrest.js:9 function"},
{(const void*)w11921, "dreamview.js:186 iceblock"},
{(const void*)w11956, "japankit.js:16 koi"},
{(const void*)w11992, "japankit.js:85 curtain"},
{(const void*)w11997, "japankit.js:93 crown2"},
{(const void*)f12015, "japankit.js:110 to"},
{(const void*)w12216, "japanlittles.js:40 bump"},
{(const void*)w12223, "japanlittles.js:52 jizo"},
{(const void*)w12236, "japanlittles.js:62 function"},
{(const void*)w12300, "japanlittles.js:126 function"},
{(const void*)f12339, "japancars.js:39 mat5"},
{(const void*)w12415, "stamps.js:5 sheet"},
{(const void*)w12504, "rails.js:74 function"},
{(const void*)w12573, "sites.js:70 drums"},
{(const void*)w12579, "sites.js:81 build"},
{(const void*)w12626, "close.js:4 sheet3"},
{(const void*)w12628, "close.js:7 constructor"},
{(const void*)w12701, "moon.js:60 q2"},
{(const void*)w12718, "moon.js:67 function"},
{(const void*)w12815, "moon.js:140 function"},
{(const void*)w12829, "moon.js:145 function"},
{(const void*)w12850, "moon.js:149 tram"},
{(const void*)w12914, "moon.js:212 F6"},
{(const void*)f13121, "scene.js:88 G15"},
{(const void*)w13246, "scene.js:200 function"},
{(const void*)w13271, "scene.js:220 at14"},
{(const void*)w13616, "traffic.js:430 lid"},
{(const void*)w13618, "traffic.js:431 nose"},
{(const void*)w13722, "traffic.js:615 rear"},
{(const void*)w13748, "traffic.js:650 nose"},
{(const void*)w13867, "young.js:11 flip2"},
{(const void*)f13877, "young.js:16 t"},
{(const void*)w13908, "young.js:186 bonnet"},
{(const void*)w14159, "cars3.js:299 front"},
{(const void*)w14172, "cars3.js:423 front"},
{(const void*)w14200, "cars2.js:204 draw"},
{(const void*)w14536, "others.js:4 unlit"},
{(const void*)w14550, "others.js:40 function"},
{(const void*)w14760, "clocks.js:293 step"},
{(const void*)w14944, "glass.js:3 mix12"},
{(const void*)w15031, "scene.js:181 blend"},
{(const void*)f15133, "scene.js:598 thick"},
{(const void*)w15202, "crash.js:126 function"},
{(const void*)w15280, "order.js:4 function"},
{(const void*)w15317, "names.js:5 own6"},
{(const void*)w15327, "garage.js:31 at14"},
{(const void*)f15363, "garage.js:75 n3"},
{(const void*)w15508, "surroundlife.js:28 function"},
{(const void*)w15576, "surroundlife.js:99 function"},
{(const void*)w15607, "surroundlife.js:132 function"},
{(const void*)w15642, "surroundlife.js:169 function"},
{(const void*)w15646, "surroundlife.js:173 function"},
{(const void*)w15653, "surroundlife.js:180 function"},
{(const void*)w15723, "surround.js:44 function"},
{(const void*)w15753, "surround.js:75 function"},
{(const void*)w15758, "surround.js:80 function"},
{(const void*)w15826, "surround.js:152 function"},
{(const void*)w15920, "surround.js:263 one7"},
{(const void*)w15958, "station.js:67 function"},
{(const void*)w16056, "radio.js:28 clock6"},
{(const void*)w16101, "announcer.js:50 function"},
{(const void*)w16104, "announcer.js:53 function"},
{(const void*)w16188, "stage.js:121 say5"},
{(const void*)f16194, "stage.js:142 mouth2"},
{(const void*)f16255, "venue.js:79 put5"},
{(const void*)w16289, "venue.js:117 pools"},
{(const void*)f16406, "tour.js:178 draw4"},
{(const void*)w16456, "pad.js:39 poll"},
{(const void*)w16516, "career.js:79 a"},
{(const void*)w16537, "career.js:181 function"},
{(const void*)w16821, "career.js:626 carOf"},
{(const void*)w16829, "career.js:658 tripFuel"},
{(const void*)w16930, "career.js:936 function"},
{(const void*)w16932, "career.js:936 function"},
{(const void*)w16996, "career.js:973 trap"},
{(const void*)w17098, "shoprudy.js:70 function"},
{(const void*)w17176, "shopway.js:17 blow2"},
{(const void*)w17213, "shopollie.js:1 rest"},
{(const void*)w17285, "shopollie.js:103 function"},
{(const void*)w17367, "shopollie.js:184 function"},
{(const void*)w17381, "shopollie.js:191 function"},
{(const void*)w17407, "shophome.js:1 key"},
{(const void*)w17438, "shopdrive.js:26 dim"},
{(const void*)w17600, "shophome.js:146 function"},
{(const void*)w17639, "shopshed.js:55 plan"},
{(const void*)w17698, "shopshed.js:113 play"},
{(const void*)w17709, "shopshed.js:149 low7"},
{(const void*)w17713, "shopshed.js:155 function"},
{(const void*)w17717, "shopshed.js:160 dropped"},
{(const void*)w17771, "shopacts.js:185 whoFor"},
{(const void*)w17784, "shoplife.js:20 function"},
{(const void*)w18006, "shop.js:45 where"},
{(const void*)w18050, "shop.js:86 function"},
{(const void*)f18078, "shop.js:111 at14"}, {(const void*)w18078, "shop.js:111 at14"},
{(const void*)w18158, "shopdeal.js:50 function"},
{(const void*)w18234, "shopfilm.js:40 open"},
{(const void*)w18385, "firstevening.js:79 function"},
{(const void*)w18412, "firstevening.js:145 calendar"},
{(const void*)w18429, "firstevening.js:167 function"},
{(const void*)w18559, "lastweek.js:71 function"},
{(const void*)w18612, "weekcard.js:74 back"},
{(const void*)w18706, "weekcard.js:139 function"},
{(const void*)w18714, "weekcard.js:143 live"},
{(const void*)w18749, "weekcard.js:168 function"},
{(const void*)w18851, "careerview.js:116 out"},
{(const void*)w19103, "main.js:248 function"},
{(const void*)w19266, "main.js:415 paint"},
{(const void*)w19310, "main.js:440 on"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
