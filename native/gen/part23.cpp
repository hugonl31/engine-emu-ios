#include "game.hpp"
// lies 7982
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
// tube 8444
Value w111(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7179 = num(c.fn->held_()[1]); const Value css11_7175 = c.fn->held_()[2]; const Value L2_7177 = c.fn->held_()[3]; const Value c2_7174 = c.fn->held_()[4];  Value a2_7292 = c[0]; Value b_7293 = c[1]; Value w_7294 = c[2]; Value h4_7295 = c[3]; Value q2_7296 = c[4]; Value t1067 = c[5]; if (t1067.undef()) t1067 = w_7294; Value w1_7297 = t1067; 
double e_7298 = ((num(w_7294) - num(w1_7297)) / 2.0);
(void)({ const Value t1068 = P14_7192->v; ({ const Value t1069[] = {f112(0.0, 1.0, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295), q2_7296, Value(false)}; invoke(t1068, NM(211), SITE(729), t1069, uint32_t(3)); }); });
if (((m3_7179 * num(w_7294)) > 2.0)) {
{
(void)({ const Value t1070 = P14_7192->v; ({ const Value t1071[] = {f112(0.62, 1.0, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295), Value(0.16)}; invoke(t1070, NM(218), SITE(730), t1071, uint32_t(2)); }); });
(void)({ const Value t1072 = P14_7192->v; ({ const Value t1073[] = {f112(0.84, 1.0, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295), Value(0.16)}; invoke(t1072, NM(218), SITE(731), t1073, uint32_t(2)); }); });
(void)({ const Value t1074 = P14_7192->v; ({ const Value t1075[] = {f112(0.1, 0.28, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295)}; invoke(t1074, NM(210), SITE(732), t1075, uint32_t(1)); }); });
(void)({ const Value t1077 = ({ const Value t1076[] = {G.WHITE2_274, Value((0.12 * num(get(L2_7177, NM(231), SITE(733)))))}; call(css11_7175, undefined, t1076, uint32_t(2)); }); set(c2_7174, NM(49), t1077, SITE(734)); t1077; });
(void)({ const Value t1078 = c2_7174; invoke(t1078, NM(143), SITE(735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1079 = P14_7192->v; ({ const Value t1080[] = {listed({listed({listed({a2_7292, b_7293}), listed({add(a2_7292, Value(e_7298)), add(b_7293, h4_7295)}), listed({Value((num(add(a2_7292, w_7294)) - e_7298)), add(b_7293, h4_7295)}), listed({add(a2_7292, w_7294), b_7293})})})}; invoke(t1079, NM(213), SITE(736), t1080, uint32_t(1)); }); });
return undefined;
}
// cover 8646
bool f125(Value K_7439, Value z_7440, Value i0_7441, Value N8_7442, Value x02_7443, Value dx_7444, Value SP_7445, Value Y_7446, Value col_7447, Value share6_7448, double al_7449) { Globals& G = *now_; if (missing(al_7449)) al_7449 = 1.0; 
const Value t1398 = K_7439; needObject(t1398); Value c2_7450 = get(t1398, NM(110), SITE(902)); Value css11_7451 = get(t1398, NM(198), SITE(903)); Value q2_7452 = ({ const Value t1399 = K_7439; ({ const Value t1400[] = {z_7440, ({ const Value t1401 = K_7439; ({ const Value t1402[] = {({ const Value t1403 = get(K_7439, NM(154), SITE(904)); ({ const Value t1404[] = {col_7447}; invoke(t1403, NM(237), SITE(905), t1404, uint32_t(1)); }); }), Value(0.8)}; invoke(t1401, NM(253), SITE(906), t1402, uint32_t(2)); }); })}; invoke(t1399, NM(256), SITE(907), t1400, uint32_t(2)); }); }); Value g_7453 = ({ const Value t1405 = c2_7450; ({ const Value t1406[] = {x02_7443, Value(0.0), add(x02_7443, Value(((num(N8_7442) - 1.0) * num(SP_7445)))), Value(0.0)}; invoke(t1405, NM(233), SITE(908), t1406, uint32_t(4)); }); });
double any2_7454 = 0.0;
{ double e_7455 = 0.0;
for (; (e_7455 <= 12.0); (e_7455 = (e_7455 + 1.0))) {
{
Value v_7456 = ({ const Value t1408[] = {({ const Value t1409[] = {Value((num(add(i0_7441, Value(({ double t1410 = (e_7455 / 12.0); (t1410 * (num(N8_7442) - 1.0)); })))) * num(dx_7444)))}; call(share6_7448, undefined, t1409, uint32_t(1)); })}; call(G.clamp_25, undefined, t1408, uint32_t(1)); });
(void)(any2_7454 = Jmax(any2_7454, num(v_7456)));
(void)({ const Value t1411 = g_7453; ({ const Value t1412[] = {Value((e_7455 / 12.0)), ({ const Value t1413[] = {q2_7452, Value((num(v_7456) * al_7449))}; call(css11_7451, undefined, t1413, uint32_t(2)); })}; invoke(t1411, NM(234), SITE(909), t1412, uint32_t(2)); }); });
}
} }
if ((any2_7454 < 0.01)) {
return false;
}
(void)({ const Value t1414 = c2_7450; invoke(t1414, NM(141), SITE(910), nullptr, uint32_t(0)); });
{ double i_7457 = 0.0;
for (; less(Value(i_7457), N8_7442, 0); (i_7457 = (i_7457 + 1.0))) {
(void)({ const Value t1416 = c2_7450; ({ const Value t1417[] = {add(x02_7443, Value((i_7457 * num(SP_7445)))), element(Y_7446, i_7457)}; invoke(t1416, NM(147), SITE(911), t1417, uint32_t(2)); }); });
} }
(void)({ const Value t1418 = c2_7450; ({ const Value t1419[] = {add(x02_7443, Value(((num(N8_7442) - 1.0) * num(SP_7445)))), add(get(K_7439, NM(266), SITE(912)), Value(2.0))}; invoke(t1418, NM(147), SITE(913), t1419, uint32_t(2)); }); });
(void)({ const Value t1420 = c2_7450; ({ const Value t1421[] = {x02_7443, add(get(K_7439, NM(266), SITE(914)), Value(2.0))}; invoke(t1420, NM(147), SITE(915), t1421, uint32_t(2)); }); });
(void)({ const Value t1422 = c2_7450; invoke(t1422, NM(146), SITE(916), nullptr, uint32_t(0)); });
(void)({ const Value t1423 = g_7453; set(c2_7450, NM(49), t1423, SITE(917)); t1423; });
(void)({ const Value t1424 = c2_7450; invoke(t1424, NM(143), SITE(918), nullptr, uint32_t(0)); });
return true;
}
// vines 10041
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
// x 10044
Value f175(double a2_7924, Value T4_7902, Value X_7908) { 
return element(({ const Value t2354 = T4_7902; ({ const Value t2355[] = {add(X_7908, Value(a2_7924))}; invoke(t2354, NM(6), SITE(1564), t2355, uint32_t(1)); }); }), 0.0);
}
// townhouse 14878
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
// down5 16950
Value f269(Value x2_8795, Value Hb_8732, Box* peak3_8738, Box* top2_8739, Value run9_8791) { Globals& G = *now_; 
return add(Hb_8732, Value(({ double t4482 = (num(peak3_8738->v) - num(Hb_8732)); (t4482 * num(({ const Value t4479[] = {Value(({ double t4481 = (num(({ Value t4480 = top2_8739->v; add(t4480, element(run9_8791, 1.0)); })) - num(x2_8795)); (t4481 / num(element(run9_8791, 1.0))); }))}; call(G.clamp_25, undefined, t4479, uint32_t(1)); }))); })));
}
// function 17145
Value w293(const Call& c) { (void)c;   const Value put5_8771 = c.fn->held_()[0]; Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_8920 = c.fn->held_()[2]; const Value high4_8757 = c.fn->held_()[3]; const Value humps_8755 = c.fn->held_()[4]; const double m3_8746 = num(c.fn->held_()[5]); const Value X_8744 = c.fn->held_()[6]; const Value E2_8752 = c.fn->held_()[7]; const Value H6_8750 = c.fn->held_()[8]; const Value G15_8751 = c.fn->held_()[9]; const Value c2_8726 = c.fn->held_()[10]; const Value items_8768 = c.fn->held_()[11];  Value o_8922 = c[0]; Value i_8923 = c[1]; 
return ({ Value t4626 = ({ Value t4618 = get(o_8922, NM(0), SITE(2893)); add(t4618, Value((num(get(o_8922, NM(11), SITE(2894))) / 2.0))); }); f286(TX(166), t4626, made(SHAPE(56), {Value((({ Value t4624 = get(o_8922, NM(0), SITE(2899)); less(t4624, top2_8739->v, 0); }) ? (num(lengthOf(({ const Value t4619 = pins2_8920; ({ const Value t4620[] = {Value(function(w294, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8739), 0)}, 2))}; invoke(t4619, NM(4), SITE(2895), t4620, uint32_t(1)); }); }), SITE(2896))) - num(i_8923)) : ({ Value t4623 = add(i_8923, Value(1.0)); (num(t4623) - num(lengthOf(({ const Value t4621 = pins2_8920; ({ const Value t4622[] = {Value(function(w295, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8739), 0)}, 2))}; invoke(t4621, NM(4), SITE(2897), t4622, uint32_t(1)); }); }), SITE(2898)))); }))), Value(Jround(num(element(f281(({ Value t4625 = get(o_8922, NM(0), SITE(2900)); add(t4625, Value((num(get(o_8922, NM(11), SITE(2901))) / 2.0))); }), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0))))}), c2_8726, items_8768); });
}
// function 17266
Value w317(const Call& c) { (void)c;     Value a2_8997 = c[0]; Value b_8998 = c[1]; 
return Value((num(a2_8997) - num(b_8998)));
}
// ok2 16933
Value f361(Value q2_9128, Value p_9126) { 
return ({ const Value t4850 = p_9126; ({ const Value t4851[] = {Value(function(w362, "", 1, {q2_9128}, 2))}; invoke(t4850, NM(276), SITE(3083), t4851, uint32_t(1)); }); });
}
Value w361(const Call& c) { (void)c; const Value p_9126 = c.fn->held_()[0]; return Value(f361(c[0], p_9126)); }
// find2 17295
Value f368(Value s2_9136, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
if (truthy(({ const Value t4869 = ({ const Value t4868 = here3_8697->v; !truthy(t4868) ? t4868 : Value(less(s2_9136, get(here3_8697->v, NM(78), SITE(3093)), 3)); }); !truthy(t4869) ? t4869 : Value(less(s2_9136, get(here3_8697->v, NM(65), SITE(3094)), 0)); }))) {
return here3_8697->v;
}
double j_9137 = std::floor((num(s2_9136) / G.J2_543)); Value l_9138 = f331(Value(j_9137), journeys9_8668, JOURNEYS_8662, seed2_8658);
double i_9139 = (num(lengthOf(l_9138, SITE(3095))) - 1.0);
while (((i_9139 > 0.0) && less(get(element(l_9138, i_9139), NM(78), SITE(3096)), s2_9136, 1))) {
(i_9139 = (i_9139 - 1.0));
}
return (here3_8697->v = f367(f336(j_9137, i_9139, N8_8676), chapters_8670, build8_8694));
}
Value w368(const Call& c) { (void)c; Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f368(c[0], here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// put5 22483
Value f490(Value got_10072, Value c2_10045, bool big3_10058, double w_10052, Value line8_10055) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10072, SITE(4755)))) {
return undefined;
}
Value l_10106 = ({ const Value t6963 = got_10072; ({ const Value t6964[] = {Value(0.0)}; invoke(t6963, NM(292), SITE(4756), t6964, uint32_t(1)); }); }); Value cols_10107 = ({ const Value t6970 = ({ Arr* t6965 = array(1); spread(t6965, ({ const Value t6966[] = {({ const Value t6969 = ({ const Value t6967 = l_10106; ({ const Value t6968[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t6967, NM(41), SITE(4757), t6968, uint32_t(1)); }); }); invoke(t6969, NM(187), SITE(4758), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(4759)), t6966, uint32_t(1)); })); Value{t6965}; }); invoke(t6970, NM(187), SITE(4760), nullptr, uint32_t(0)); });
(void)({ const Value t6971[] = {Value(function(w493, "", 0, {Value(big3_10058), l_10106, Value(w_10052), line8_10055, c2_10045, cols_10107}, 2))}; call(G.plain_321, undefined, t6971, uint32_t(1)); });
return undefined;
}
// club 23012
Value w561(const Call& c) { (void)c;   const Value K_10189 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
double a2_10242 = (less(element(get(get(K_10189, NM(614), SITE(5039)), NM(69), SITE(5040)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7500 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(((a2_10242 > 0.0) ? (-0.4) : 0.3))), ((a2_10242 > 0.0) ? add(y_10206, Value(0.7)) : Value(0.03))})}); f516(t7500, 0.022, ({ const Value t7499[] = {TX(374)}; call(tint4_10197, undefined, t7499, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// toe 23787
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
// tameLeaves 26277
Value f702(Value t_11211) { 
for (Keys t11336(t_11211); t11336.next();) { Value k_11212 = t11336.now();
(void)({ const Value t11337 = f700(element(t_11211, k_11212), false); put(t_11211, k_11212, t11337); t11337; });
}
return t_11211;
}
// see 27423
Value w769(const Call& c) { (void)c;   const Value PX_11624 = c.fn->held_()[0]; const Value i_11618 = c.fn->held_()[1]; const Value z_11631 = c.fn->held_()[2]; const Value K_11617 = c.fn->held_()[3];  Value a2_11636 = c[0]; Value b_11637 = c[1]; 
return Value((({ Value t12329 = ({ const Value t12328[] = {add(get(i_11618, NM(64), SITE(7888)), b_11637), z_11631}; call(PX_11624, undefined, t12328, uint32_t(2)); }); less(t12329, Value((num(get(get(K_11617, NM(212), SITE(7889)), NM(0), SITE(7890))) - 5.0)), 1); }) && ({ Value t12331 = ({ const Value t12330[] = {add(get(i_11618, NM(64), SITE(7891)), a2_11636), z_11631}; call(PX_11624, undefined, t12330, uint32_t(2)); }); less(t12331, add(get(K_11617, NM(272), SITE(7892)), Value(5.0)), 0); })));
}
// r 27499
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11688 = c.fn->held_()[0];  Value n3_11709 = c[0]; 
return ({ const Value t12472[] = {({ const Value t12473 = get(i_11688, NM(86), SITE(7989)); truthy(t12473) ? t12473 : Value(1.0); }), n3_11709}; call(G.hash_29, undefined, t12472, uint32_t(2)); });
}
// function 28219
Value w826(const Call& c) { (void)c;   const Value P14_11838 = c.fn->held_()[0];  Value B12_11891 = c[0]; 
{ double q2_11892 = 0.0;
for (; (q2_11892 < 14.0); (q2_11892 = (q2_11892 + 1.0))) {
(void)({ const Value t12911 = B12_11891; ({ const Value t12912[] = {Value(((-16.0) + (q2_11892 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12913[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_11838, undefined, t12913, uint32_t(1)); })}; invoke(t12911, NM(235), SITE(8285), t12912, uint32_t(5)); }); });
} }
(void)({ const Value t12914 = B12_11891; ({ const Value t12915[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12916[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11838, undefined, t12916, uint32_t(1)); })}; invoke(t12914, NM(235), SITE(8286), t12915, uint32_t(5)); }); });
(void)({ const Value t12917 = B12_11891; ({ const Value t12918[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12919[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_11838, undefined, t12919, uint32_t(1)); })}; invoke(t12917, NM(235), SITE(8287), t12918, uint32_t(5)); }); });
return undefined;
}
// function 28888
Value w892(const Call& c) { (void)c;   const Value S37_12133 = c.fn->held_()[0];  Value a2_12136 = c[0]; Value i_12137 = c[1]; 
return ({ const Value t13990 = a2_12136; ({ const Value t13991[] = {add(get(S37_12133, NM(0), SITE(8871)), i_12137), get(S37_12133, NM(88), SITE(8872))}; invoke(t13990, NM(898), SITE(8873), t13991, uint32_t(2)); }); });
}
// function 29288
Value w954(const Call& c) { (void)c;     Value S37_12264 = c[0]; 
return ({ Obj* t14792 = object(5); copyInto(t14792, ({ const Value t14793 = S37_12264; ({ const Value t14794[] = {TX(662)}; invoke(t14793, NM(889), SITE(9440), t14794, uint32_t(1)); }); })); t14792->put(NM(125), Value(2.0)); t14792->put(NM(126), TX(1013)); t14792->put(NM(642), Value(1.0)); t14792->put(NM(634), TX(1014)); Value{t14792}; });
}
// function 29359
Value w974(const Call& c) { (void)c;     Value a2_12300 = c[0]; 
return ({ const Value t14986 = ({ 0.0; undefined; }); set(a2_12300, NM(10), t14986, SITE(9562)); t14986; });
}
// function 30264
Value w1107(const Call& c) { (void)c;     Value r_12594 = c[0]; 
return Value(({ const bool t17037 = true; set(r_12594, NM(908), Value(t17037), SITE(10936)); t17037; }));
}
// function 30318
Value w1120(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12597 = c.fn->held_()[0]; const Value n3_12601 = c.fn->held_()[1];  Value a2_12621 = c[0]; Value i_12622 = c[1]; 
(void)({ const bool t17246 = false; set(a2_12621, NM(931), Value(t17246), SITE(11077)); t17246; });
(void)({ const double t17247 = (num(D9_12597) - (num(i_12622) * 0.6)); set(a2_12621, NM(0), Value(t17247), SITE(11078)); t17247; });
(void)({ const Value t17248 = get(G.Z_986, NM(93), SITE(11079)); set(a2_12621, NM(88), t17248, SITE(11080)); t17248; });
(void)({ const Value t17250 = (truthy(({ const Value t17249 = i_12622; truthy(t17249) ? t17249 : Value(equal(n3_12601, Value(1.0))); })) ? TX(1132) : TX(1128)); set(a2_12621, NM(10), t17250, SITE(11081)); t17250; });
(void)({ const double t17251 = (-1.0); set(a2_12621, NM(96), Value(t17251), SITE(11082)); t17251; });
return undefined;
}
// function 31268
static Sleeper g1212(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12839 = c[0]; 
Value a2_12840 = ({ const Value t18974 = S37_12839; ({ const Value t18975[] = {({ const Value t18976 = S37_12839; ({ const Value t18977[] = {TX(679), TX(662), TX(876)}; invoke(t18976, NM(899), SITE(12252), t18977, uint32_t(3)); }); }), ({ const Value t18978 = S37_12839; ({ const Value t18979[] = {TX(35), TX(32)}; invoke(t18978, NM(899), SITE(12253), t18979, uint32_t(2)); }); })}; invoke(t18974, NM(900), SITE(12254), t18975, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18980 = a2_12840; ({ const Value t18981[] = {add(get(G.WC_944, NM(76), SITE(12255)), Value(0.85)), get(G.Z_986, NM(317), SITE(12256))}; invoke(t18980, NM(898), SITE(12257), t18981, uint32_t(2)); }); })});
(void)({ const double t18982 = (-1.0); set(a2_12840, NM(96), Value(t18982), SITE(12258)); t18982; });
(void)(co_await Each{({ const Value t18983 = a2_12840; ({ const Value t18984[] = {TX(173), Value(2.0)}; invoke(t18983, NM(902), SITE(12259), t18984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18985 = a2_12840; ({ const Value t18986[] = {TX(665), ({ const Value t18987 = S37_12839; ({ const Value t18988[] = {Value(7.0), Value(12.0)}; invoke(t18987, NM(97), SITE(12260), t18988, uint32_t(2)); }); }), made(SHAPE(98), {TX(754)})}; invoke(t18985, NM(902), SITE(12261), t18986, uint32_t(3)); }); })});
(void)({ const Value t18989 = S37_12839; ({ const Value t18990[] = {TX(973), Value((-26.0)), a2_12840}; invoke(t18989, NM(882), SITE(12262), t18990, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18991 = a2_12840; ({ const Value t18992[] = {TX(778), Value(1.8)}; invoke(t18991, NM(902), SITE(12263), t18992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18993 = a2_12840; ({ const Value t18994[] = {TX(682), Value(1.6), made(SHAPE(98), {TX(771)})}; invoke(t18993, NM(902), SITE(12264), t18994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18995 = a2_12840; invoke(t18995, NM(904), SITE(12265), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31411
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
// function 31874
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13062 = c[0]; 
Value o_13063 = ({ const Value t20306 = S37_13062; ({ const Value t20307[] = {({ const Value t20308 = S37_13062; ({ const Value t20309[] = {TX(661), TX(711), TX(876)}; invoke(t20308, NM(899), SITE(13124), t20309, uint32_t(3)); }); }), TX(35)}; invoke(t20306, NM(900), SITE(13125), t20307, uint32_t(2)); }); }); Value c2_13064 = ({ const Value t20310 = S37_13062; ({ const Value t20311[] = {TX(900), o_13063}; invoke(t20310, NM(901), SITE(13126), t20311, uint32_t(2)); }); });
(void)({ const Value t20312 = ({ 0.0; undefined; }); set(o_13063, NM(10), t20312, SITE(13127)); t20312; });
(void)(co_await Each{({ const Value t20313 = o_13063; ({ const Value t20314[] = {get(S37_13062, NM(0), SITE(13128)), get(S37_13062, NM(88), SITE(13129)), G.slow_980}; invoke(t20313, NM(898), SITE(13130), t20314, uint32_t(3)); }); })});
(void)({ const bool t20315 = true; set(c2_13064, NM(903), Value(t20315), SITE(13131)); t20315; });
(void)({ const Value t20316 = TX(1260); set(c2_13064, NM(926), t20316, SITE(13132)); t20316; });
(void)(co_await Each{({ const Value t20317 = o_13063; ({ const Value t20318[] = {TX(50), Value(4.0)}; invoke(t20317, NM(902), SITE(13133), t20318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20319 = o_13063; ({ const Value t20320[] = {TX(48), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t20319, NM(902), SITE(13134), t20320, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20321 = o_13063; ({ const Value t20322[] = {TX(752), Value(4.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t20321, NM(902), SITE(13135), t20322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20323 = o_13063; ({ const Value t20324[] = {TX(49), ({ const Value t20325 = S37_13062; ({ const Value t20326[] = {Value(6.0), Value(12.0)}; invoke(t20325, NM(97), SITE(13136), t20326, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t20323, NM(902), SITE(13137), t20324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20327 = o_13063; ({ const Value t20328[] = {TX(779), Value(2.4), made(SHAPE(177), {Value((-1.0))})}; invoke(t20327, NM(902), SITE(13138), t20328, uint32_t(3)); }); })});
(void)({ const Value t20329 = TX(900); set(c2_13064, NM(926), t20329, SITE(13139)); t20329; });
(void)({ const bool t20330 = false; set(c2_13064, NM(903), Value(t20330), SITE(13140)); t20330; });
(void)(co_await Each{({ const Value t20331 = o_13063; ({ const Value t20332[] = {Value(1.0), G.slow_980}; invoke(t20331, NM(904), SITE(13141), t20332, uint32_t(2)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32084
Value w1309(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13125 = c.fn->held_()[0];  Value a2_13128 = c[0]; Value i_13129 = c[1]; 
return ({ const Value t20847 = a2_13128; ({ const Value t20848[] = {add(Value((num(get(S37_13125, NM(0), SITE(13448))) - 2.0)), i_13129), ({ Value t20849 = get(S37_13125, NM(88), SITE(13449)); add(t20849, Value(((num(i_13129) - 1.0) * 0.12))); }), G.slow_980}; invoke(t20847, NM(898), SITE(13450), t20848, uint32_t(3)); }); });
}
// poo 32249
static Sleeper g1328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13179 = c[0]; Value d_13180 = c[1]; Value t21153 = c[2]; if (t21153.undef()) t21153 = Value(1.0); Value big3_13181 = t21153; 
(void)({ const bool t21154 = true; set(d_13180, NM(903), Value(t21154), SITE(13648)); t21154; });
(void)({ const double t21155 = 1.0; set(d_13180, NM(739), Value(t21155), SITE(13649)); t21155; });
(void)(co_await Each{({ const Value t21156 = S37_13179; ({ const Value t21157[] = {({ const Value t21158 = S37_13179; ({ const Value t21159[] = {Value(3.0), Value(5.5)}; invoke(t21158, NM(97), SITE(13650), t21159, uint32_t(2)); }); })}; invoke(t21156, NM(835), SITE(13651), t21157, uint32_t(1)); }); })});
Value p_13182 = ({ const Value t21160 = S37_13179; ({ const Value t21161[] = {TX(5), Value(({ Value t21162 = get(d_13180, NM(0), SITE(13652)); (num(t21162) - ((num(get(d_13180, NM(96), SITE(13653))) * 0.28) * num(big3_13181))); })), add(get(d_13180, NM(88), SITE(13654)), Value(0.05)), Value(150.0), made(SHAPE(190), {big3_13181})}; invoke(t21160, NM(913), SITE(13655), t21161, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21163 = S37_13179; ({ const Value t21164[] = {Value(1.0)}; invoke(t21163, NM(835), SITE(13656), t21164, uint32_t(1)); }); })});
(void)({ const double t21165 = 0.0; set(d_13180, NM(739), Value(t21165), SITE(13657)); t21165; });
(void)(co_await Each{({ const Value t21166 = d_13180; ({ const Value t21167[] = {({ Value t21168 = get(d_13180, NM(0), SITE(13658)); add(t21168, Value((num(get(d_13180, NM(96), SITE(13659))) * 0.5))); })}; invoke(t21166, NM(898), SITE(13660), t21167, uint32_t(1)); }); })});
(void)({ const bool t21169 = false; set(d_13180, NM(903), Value(t21169), SITE(13661)); t21169; });
co_return p_13182;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 32382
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
// function 33951
Value w1412(const Call& c) { (void)c;     Value a2_13437 = c[0]; 
return ({ const Value t22670 = a2_13437; ({ const Value t22671[] = {TX(672), Value(4.0)}; invoke(t22670, NM(902), SITE(14641), t22671, uint32_t(2)); }); });
}
// function 38144
Value w1492(const Call& c) { (void)c;   const Value key7_14009 = c.fn->held_()[0];  Value q2_14014 = c[0]; 
return Value(equal(get(q2_14014, NM(179), SITE(15790)), key7_14009));
}
// function 38909
Value w1516(const Call& c) { (void)c;   const double x12_14258 = num(c.fn->held_()[0]); const double yc_14271 = num(c.fn->held_()[1]);  Value e_14289 = c[0]; 
return listed({listed({Value((x12_14258 - 1.5)), Value(yc_14271)}), listed({Value((x12_14258 + (num(e_14289) / 3.0))), Value((yc_14271 + 0.6))}), listed({add(Value(x12_14258), e_14289), Value((yc_14271 + (num(e_14289) / 3.0)))})});
}
// function 41815
Value w1570(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14692 = c.fn->held_()[0];  Value l_14703 = c[0]; 
return ({ const Value t25339 = ({ const Value t25338[] = {l_14703}; call(G.split_1131, undefined, t25338, uint32_t(1)); }); ({ const Value t25340[] = {Value(function(w1571, "", 1, {ax2_14692}, 2))}; invoke(t25339, NM(41), SITE(16576), t25340, uint32_t(1)); }); });
}
// function 43798
Value w1650(const Call& c) { Globals& G = *now_; (void)c;     Value p_15160 = c[0]; 
return ({ const Value t27000[] = {p_15160, Value(72.0)}; call(G.cells_1214, undefined, t27000, uint32_t(2)); });
}
// function 48934
Value w1726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16224 = c[0]; 
return ({ const Value t28865[] = {p2_16224, Value(0.04)}; call(G.spud_1409, undefined, t28865, uint32_t(2)); });
}
// function 50178
Value w1852(const Call& c) { (void)c;   const Value K0_16996 = c.fn->held_()[0]; const Value S37_16896 = c.fn->held_()[1];  Value q2_17008 = c[0]; 
return Value((f1847(q2_17008, K0_16996, S37_16896) && f1845(q2_17008)));
}
// function 50845
Value w1903(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value r_17455 = c[0]; Value p_17456 = c[1]; 
return ({ const Value t31110[] = {L2_17236, get(L2_17236, NM(82), SITE(19982)), Value((num(r_17455) * 0.97)), p_17456}; call(G.window__1508, undefined, t31110, uint32_t(4)); });
}
// H6 52794
Value f1947(double q2_18193, Box* PY_17751, Box* land_17732, Value z_18178, Value z2_18180, double u_18186, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727) { Globals& G = *now_; 
return ({ const Value t33337[] = {Value(f2155(({ const Value t33338 = land_17732->v; ({ const Value t33339[] = {Value(q2_18193), z_18178}; invoke(t33338, NM(6), SITE(21561), t33339, uint32_t(2)); }); }), z_18178, yh_17747, H0_17744, f3_17735, dz_17727)), Value(f2155(({ const Value t33340 = land_17732->v; ({ const Value t33341[] = {Value(q2_18193), z2_18180}; invoke(t33340, NM(6), SITE(21562), t33341, uint32_t(2)); }); }), z2_18180, yh_17747, H0_17744, f3_17735, dz_17727)), Value(u_18186)}; call(G.mix_26, undefined, t33337, uint32_t(3)); });
}
// function 52837
Value w1952(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33391 = c2_17714->v; invoke(t33391, NM(143), SITE(21587), nullptr, uint32_t(0)); });
}
// forest 52886
Value w1957(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17716 = c.fn->held_()[0]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17870 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_17871 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17717 = c.fn->held_()[17]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_18249 = c[0]; Value z_18250 = c[1]; Value i0_18251 = c[2]; Value N8_18252 = c[3]; Value x02_18253 = c[4]; const Value t33458 = listOf(c[5]); Value lo_18254 = element(t33458, 0.0); Value hi_18255 = element(t33458, 1.0); Value col_18256 = element(t33458, 2.0); 
bool any2_18257 = false;
Value T5_18258 = Value(array()); Value U2_18259 = Value(array());
{ double i_18260 = 0.0;
for (; less(Value(i_18260), N8_18252, 0); (i_18260 = (i_18260 + 1.0))) {
{
Value j_18261 = add(i0_18251, Value(i_18260)); Value q2_18262 = ({ const Value t33460[] = {get(world_17716, NM(86), SITE(21623)), add(Value(760.0), n3_18249), Value((num(j_18261) / 9.0))}; call(G.noise_30, undefined, t33460, uint32_t(3)); }); Value g_18263 = ({ const Value t33461[] = {get(world_17716, NM(86), SITE(21624)), add(Value(770.0), n3_18249), Value((num(j_18261) / 23.0))}; call(G.noise_30, undefined, t33461, uint32_t(3)); }); double top2_18264 = f2155(({ Value t33463 = add(hi_18255, Value((110.0 * num(q2_18262)))); add(t33463, Value((34.0 * (num(({ const Value t33462[] = {get(world_17716, NM(86), SITE(21625)), Value(772.0), j_18261, n3_18249}; call(G.hash_29, undefined, t33462, uint32_t(4)); })) - 0.5)))); }), z_18250, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ double t33466 = i_18260; ({ const double t33465 = ({ Value t33464 = element(Y_17870->v, i_18260); Jmax(num(t33464), Jmin(top2_18264, num(element(B12_17871->v, i_18260)))); }); put(T5_18258, Value(t33466), Value(t33465)); t33465; }); });
(void)({ double t33479 = i_18260; ({ const double t33478 = ({ Value t33477 = element(T5_18258, i_18260); Jmax(num(t33477), num(({ Value t33476 = element(T5_18258, i_18260); add(t33476, Value(({ double t33475 = ({ double t33473 = ({ double t33472 = f2155(Value(({ Value t33471 = ({ Value t33469 = add(lo_18254, Value((46.0 * num(({ const Value t33467[] = {get(world_17716, NM(86), SITE(21626)), add(Value(774.0), n3_18249), Value((num(j_18261) / 5.3))}; call(G.noise_30, undefined, t33467, uint32_t(3)); }))))); add(t33469, Value((22.0 * (num(({ const Value t33468[] = {get(world_17716, NM(86), SITE(21627)), Value(775.0), j_18261, n3_18249}; call(G.hash_29, undefined, t33468, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t33471), num(({ Value t33470 = add(f1958((((num(j_18261) * G.STEP7_1538) * num(z_18250)) / num(f3_17735->v)), world_17716), Value(14.0)); add(t33470, Value((60.0 * num(g_18263)))); }))); })), z_18250, yh_17747, H0_17744, f3_17735, dz_17727); Jmin(t33472, num(element(B12_17871->v, i_18260))); }); (t33473 - num(element(T5_18258, i_18260))); }); (t33475 * (1.0 - num(({ const Value t33474[] = {g_18263, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t33474, uint32_t(3)); })))); }))); }))); }); put(U2_18259, Value(t33479), Value(t33478)); t33478; }); });
if (({ Value t33480 = element(U2_18259, i_18260); less(t33480, add(element(T5_18258, i_18260), Value(1.0)), 1); })) {
(void)(any2_18257 = true);
}
}
} }
if (!any2_18257) {
return undefined;
}
(void)({ const Value t33481 = c2_17714->v; invoke(t33481, NM(141), SITE(21628), nullptr, uint32_t(0)); });
{ double i_18265 = 0.0;
for (; less(Value(i_18265), N8_18252, 0); (i_18265 = (i_18265 + 1.0))) {
{
Value x_18266 = add(x02_18253, Value(({ double t33483 = i_18265; (t33483 * num(SP_17813->v)); }))); bool on13_18267 = ({ Value t33484 = element(U2_18259, i_18265); less(t33484, add(element(T5_18258, i_18265), Value(1.5)), 1); }); Value j_18268 = add(i0_18251, Value(i_18265));
if (!truthy(i_18265)) {
{
(void)({ const Value t33485 = c2_17714->v; ({ const Value t33486[] = {x_18266, element(T5_18258, i_18265)}; invoke(t33485, NM(148), SITE(21629), t33486, uint32_t(2)); }); });
continue;
}
}
if ((on13_18267 && ({ Value t33487 = element(U2_18259, (i_18265 - 1.0)); less(t33487, add(element(T5_18258, (i_18265 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t33488 = c2_17714->v; ({ const Value t33489[] = {Value((num(x_18266) - ({ Value t33491 = SP_17813->v; (num(t33491) * (0.3 + (0.4 * num(({ const Value t33490[] = {get(world_17716, NM(86), SITE(21630)), Value(777.0), j_18268, n3_18249}; call(G.hash_29, undefined, t33490, uint32_t(4)); }))))); }))), Value(({ double t33494 = ((num(({ Value t33492 = element(T5_18258, i_18265); add(t33492, element(T5_18258, (i_18265 - 1.0))); })) / 2.0) - 0.7); (t33494 - (2.1 * num(({ const Value t33493[] = {get(world_17716, NM(86), SITE(21631)), Value(776.0), j_18268, n3_18249}; call(G.hash_29, undefined, t33493, uint32_t(4)); })))); }))}; invoke(t33488, NM(147), SITE(21632), t33489, uint32_t(2)); }); });
}
(void)({ const Value t33495 = c2_17714->v; ({ const Value t33496[] = {x_18266, Value(({ Value t33498 = element(T5_18258, i_18265); (num(t33498) - (on13_18267 ? (0.7 * num(({ const Value t33497[] = {get(world_17716, NM(86), SITE(21633)), Value(778.0), j_18268, n3_18249}; call(G.hash_29, undefined, t33497, uint32_t(4)); }))) : 0.0)); }))}; invoke(t33495, NM(147), SITE(21634), t33496, uint32_t(2)); }); });
}
} }
{ double i_18269 = (num(N8_18252) - 1.0);
for (; (i_18269 >= 0.0); (i_18269 = (i_18269 - 1.0))) {
(void)({ const Value t33500 = c2_17714->v; ({ const Value t33501[] = {add(x02_18253, Value(({ double t33502 = i_18269; (t33502 * num(SP_17813->v)); }))), element(U2_18259, i_18269)}; invoke(t33500, NM(147), SITE(21635), t33501, uint32_t(2)); }); });
} }
(void)({ const Value t33503 = c2_17714->v; invoke(t33503, NM(146), SITE(21636), nullptr, uint32_t(0)); });
(void)({ Value t33508 = c2_17714->v; ({ const Value t33507 = ({ const Value t33504[] = {f2174(z_18250, f2170(({ const Value t33505 = L2_17771->v; ({ const Value t33506[] = {col_18256}; invoke(t33505, NM(237), SITE(21637), t33506, uint32_t(1)); }); }), Value(0.5), snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), Value(0.9)}; call(G.css_1467, undefined, t33504, uint32_t(2)); }); set(t33508, NM(49), t33507, SITE(21638)); t33507; }); });
(void)({ const Value t33509 = c2_17714->v; invoke(t33509, NM(143), SITE(21639), nullptr, uint32_t(0)); });
return undefined;
}
// wires 53487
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
// top2 53495
Value f2011(double i_18657, Value world_17716, double gap3_18646, Box* PX_17750, double z_18641, Box* RG_17728, Value st4_17717, Box* land_17732, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, bool pole2_18642, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double X_18658 = ((i_18657 + (0.15 * num(({ const Value t34532[] = {get(world_17716, NM(86), SITE(22218)), Value(640.0), Value(i_18657)}; call(G.hash_29, undefined, t34532, uint32_t(3)); })))) * gap3_18646); Value x_18659 = f2154(Value(X_18658), Value(z_18641), carX_17745, s2_17737, f3_17735, dz_17727); Value G15_18660 = ({ const Value t34535 = element(RG_17728->v, get(({ const Value t34533 = world_17716; ({ const Value t34534[] = {Value(X_18658), get(st4_17717, NM(104), SITE(22219))}; invoke(t34533, NM(6), SITE(22220), t34534, uint32_t(2)); }); }), NM(355), SITE(22221))); truthy(t34535) ? t34535 : Value(object()); }); Value H6_18661 = ({ const Value t34536 = land_17732->v; ({ const Value t34537[] = {Value(X_18658), Value(z_18641)}; invoke(t34536, NM(6), SITE(22222), t34537, uint32_t(2)); }); }); Value dry7_18662 = ({ const Value t34545 = ({ const Value t34540 = f2010(X_18658, world_17716, pole2_18642, st4_17717); !truthy(t34540) ? t34540 : Value(!truthy(({ const Value t34538 = get(land_17732->v, NM(309), SITE(22223)); ({ const Value t34539[] = {Value(X_18658), Value(z_18641)}; invoke(t34538, NM(468), SITE(22224), t34539, uint32_t(2)); }); }))); }); !truthy(t34545) ? t34545 : Value(less(H6_18661, (truthy(get(G15_18660, NM(439), SITE(22230))) ? Value((Jmax(0.0, num(({ const Value t34544 = ({ Value t34542; t34542 = ({ const Value t34543 = get(G15_18660, NM(400), SITE(22225)); if (t34543.none()) goto L34541; get(t34543, NM(401), SITE(22226)); }); L34541: t34542; }); truthy(t34544) ? t34544 : Value(0.0); }))) + 0.5)) : (truthy(get(G15_18660, NM(400), SITE(22229))) ? add(get(get(G15_18660, NM(400), SITE(22227)), NM(401), SITE(22228)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18659, Value((f2155(H6_18661, Value(z_18641), yh_17747, H0_17744, f3_17735, dz_17727) + 1.0)), Value(X_18658), dry7_18662});
}
// outdoors 54800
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
// function 54801
Value w2090(const Call& c) { (void)c;   Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_19232 = c[0]; 
return f2092(t_19232, X02_17846, X12_17847, PX_17750, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
// big3 51956
Value f2175(Value v2_19778, Value m3_19779, Value real3_19780, Value st4_17717, Box* f3_17735) { 
return ({ const Value t37733 = ({ const Value t37732 = get(st4_17717, NM(1325), SITE(24080)); !truthy(t37732) ? t37732 : real3_19780; }); truthy(t37733) ? t37733 : Value(Jmax(1.0, (num(v2_19778) / num((truthy(get(st4_17717, NM(1325), SITE(24081))) ? Value(((900.0 * num(m3_19779)) / num(f3_17735->v))) : m3_19779))))); });
}
Value w2175(const Call& c) { (void)c; const Value st4_17717 = c.fn->held_()[0]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2175(c[0], c[1], c[2], st4_17717, f3_17735)); }
// top2 54459
Value f2235(Value i_20051, Box* X02_17846, double dX_17845, Value A3_17851, Box* seaNow_17836, Value world_17716, Box* PX_17750, Box* PY_17751, Value P14_17849, Value V3_17850, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double X_20052 = num(add(X02_17846->v, Value((num(i_20051) * dX_17845)))); Value z_20053 = ({ Value t38056 = element(A3_17851, i_20051); add(t38056, Value((truthy(seaNow_17836->v) ? (4.2 + (1.2 * num(({ const Value t38055[] = {get(world_17716, NM(86), SITE(24288)), Value(645.0), Value((X_20052 / 9.0))}; call(G.noise_30, undefined, t38055, uint32_t(3)); })))) : 5.0))); });
return listed({f2154(Value(X_20052), z_20053, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value(({ Value t38058 = element(P14_17849, i_20051); (num(t38058) - ({ Value t38057 = element(V3_17850, i_20051); (num(t38057) * (less(element(V3_17850, i_20051), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_20053, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// function 59286
Value w2353(const Call& c) { (void)c;     Value i_20785 = c[0]; 
return Value((!equal(get(i_20785, NM(9), SITE(25297)), TX(165)) || less(get(i_20785, NM(88), SITE(25298)), Value(90.0), 0)));
}
// strata 60670
Value f2381(Value K_20953, Value z_20954, Value i0_20955, Value N8_20956, Value x02_20957, Value dx_20958, Value SP_20959, Value Y_20960, Value want_20961, Value bands_20962, double al_20963, double wave_20964) { Globals& G = *now_; if (missing(al_20963)) al_20963 = 1.0; if (missing(wave_20964)) wave_20964 = 1.0; 
const Value t39905 = K_20953; needObject(t39905); Value c2_20965 = get(t39905, NM(110), SITE(25538)); Value css11_20966 = get(t39905, NM(198), SITE(25539)); Value sd_20967 = get(get(K_20953, NM(101), SITE(25540)), NM(86), SITE(25541)); Value W8_20968 = get(K_20953, NM(101), SITE(25542)); double m3_20969 = ({ Value t39906 = get(K_20953, NM(166), SITE(25543)); (num(t39906) / num(add(z_20954, get(K_20953, NM(257), SITE(25544))))); });
(void)({ const Value t39907[] = {N8_20956, Value(function(w2382, "", 1, {W8_20968, i0_20955, dx_20958, want_20961}, 2)), Value(function(w2383, "", 2, {c2_20965, x02_20957, SP_20959, Y_20960, K_20953, bands_20962, z_20954, Value(wave_20964), Value(m3_20969), sd_20967, i0_20955, dx_20958, css11_20966, Value(al_20963)}, 2))}; call(G.runs_1810, undefined, t39907, uint32_t(3)); });
return undefined;
}
// flush2 62088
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
// function 68480
Value w2568(const Call& c) { (void)c;     Value R3_22278 = c[0]; 
return ({ const Value t42781 = get(R3_22278, NM(399), SITE(27308)); truthy(t42781) ? t42781 : Value(0.0); });
}
// function 68855
Value w2589(const Call& c) { (void)c;     Value q2_22475 = c[0]; 
return add(q2_22475, Value(((250.0 - num(q2_22475)) * 0.35)));
}
// over10 70221
Value f2671(Value K_23056, Value n3_23057, Value z_23058, Value i0_23059, Value N8_23060, Value x02_23061, Value dx_23062, Value SP_23063, Value Y_23064) { Globals& G = *now_; 
Value A3_23065 = ({ Value t44224 = get(K_23056, NM(351), SITE(28226)); element(t44224, get(K_23056, NM(352), SITE(28227))); }); Value B12_23066 = ({ Value t44225 = get(K_23056, NM(351), SITE(28228)); element(t44225, get(K_23056, NM(354), SITE(28229))); });
if (truthy(({ const Value t44227 = ({ const Value t44226 = f2672(TX(1970), A3_23065, B12_23066); !truthy(t44226) ? t44226 : element(G.PLOT_2108, z_23058); }); !truthy(t44227) ? t44227 : Value(less(z_23058, Value(900.0), 2)); }))) {
(void)f2617(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064);
}
if (truthy(({ const Value t44228 = f2672(TX(1971), A3_23065, B12_23066); !truthy(t44228) ? t44228 : element(G.RISE_2112, z_23058); }))) {
(void)f2637(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064);
}
if (truthy(element(G.KARST_2109, z_23058))) {
{
if (truthy(f2672(TX(1972), A3_23065, B12_23066))) {
(void)f2633(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, false, undefined);
}
if (truthy(({ const Value t44229 = f2672(TX(1973), A3_23065, B12_23066); !truthy(t44229) ? t44229 : Value(less(z_23058, Value(1000.0), 1)); }))) {
(void)f2633(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, true, undefined);
}
}
}
if (truthy(({ const Value t44230 = element(G.STACKS_2111, z_23058); !truthy(t44230) ? t44230 : f2672(TX(1974), A3_23065, B12_23066); }))) {
(void)f2633(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, true, Value(true));
}
if ((equal(z_23058, Value(260.0)) && (less(({ Value t44232; t44232 = ({ const Value t44233 = get(A3_23065, NM(400), SITE(28230)); if (t44233.none()) goto L44231; get(t44233, NM(401), SITE(28231)); }); L44231: t44232; }), Value(1.0), 1) || less(({ Value t44235; t44235 = ({ const Value t44236 = get(B12_23066, NM(400), SITE(28232)); if (t44236.none()) goto L44234; get(t44236, NM(401), SITE(28233)); }); L44234: t44235; }), Value(1.0), 1)))) {
(void)f2646(K_23056);
}
if (truthy(({ const bool t44237 = (equal(z_23058, Value(95.0)) || equal(z_23058, Value(68.0))); !t44237 ? Value(t44237) : f2672(TX(1973), A3_23065, B12_23066); }))) {
(void)f2664(K_23056, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, undefined);
}
if (truthy(({ const bool t44238 = ((equal(z_23058, Value(150.0)) || equal(z_23058, Value(95.0))) || equal(z_23058, Value(68.0))); !t44238 ? Value(t44238) : f2672(TX(1975), A3_23065, B12_23066); }))) {
(void)f2650(K_23056, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064);
}
if (truthy(({ const Value t44239 = f2672(TX(1976), A3_23065, B12_23066); !truthy(t44239) ? t44239 : Value(((equal(z_23058, Value(3600.0)) || equal(z_23058, Value(1800.0))) || equal(z_23058, Value(480.0)))); }))) {
(void)f2661(K_23056, n3_23057, z_23058, i0_23059, N8_23060, x02_23061, dx_23062, SP_23063, Y_23064, less(z_23058, Value(1000.0), 1));
}
if (truthy(({ const bool t44240 = equal(z_23058, Value(260.0)); !t44240 ? Value(t44240) : f2672(TX(1977), A3_23065, B12_23066); }))) {
{
const Value t44241 = K_23056; needObject(t44241); Value c2_23069 = get(t44241, NM(110), SITE(28234)); Value css11_23070 = get(t44241, NM(198), SITE(28235)); Value L2_23071 = get(t44241, NM(154), SITE(28236)); double m3_23072 = ({ Value t44242 = get(K_23056, NM(166), SITE(28237)); (num(t44242) / num(add(z_23058, get(K_23056, NM(257), SITE(28238))))); });
(void)f2675(0.3, c2_23069, N8_23060, i0_23059, dx_23062, x02_23061, SP_23063, Y_23064, m3_23072, K_23056);
(void)({ const Value t44248 = ({ const Value t44243[] = {({ const Value t44244 = K_23056; ({ const Value t44245[] = {z_23058, ({ const Value t44246 = L2_23071; ({ const Value t44247[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t44246, NM(237), SITE(28239), t44247, uint32_t(1)); }); })}; invoke(t44244, NM(256), SITE(28240), t44245, uint32_t(2)); }); }), Value(0.95)}; call(css11_23070, undefined, t44243, uint32_t(2)); }); set(c2_23069, NM(140), t44248, SITE(28241)); t44248; });
(void)({ const double t44249 = (1.8 * m3_23072); set(c2_23069, NM(144), Value(t44249), SITE(28242)); t44249; });
(void)({ const Value t44250 = c2_23069; invoke(t44250, NM(145), SITE(28243), nullptr, uint32_t(0)); });
(void)f2675(1.25, c2_23069, N8_23060, i0_23059, dx_23062, x02_23061, SP_23063, Y_23064, m3_23072, K_23056);
(void)({ const Value t44254 = ({ const Value t44251[] = {({ const Value t44252 = K_23056; ({ const Value t44253[] = {get(K_23056, NM(204), SITE(28244)), get(L2_23071, NM(246), SITE(28245)), Value(0.3)}; invoke(t44252, NM(199), SITE(28246), t44253, uint32_t(3)); }); }), Value(0.7)}; call(css11_23070, undefined, t44251, uint32_t(2)); }); set(c2_23069, NM(140), t44254, SITE(28247)); t44254; });
(void)({ const double t44255 = 0.8; set(c2_23069, NM(144), Value(t44255), SITE(28248)); t44255; });
(void)({ const Value t44256 = c2_23069; invoke(t44256, NM(145), SITE(28249), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2671(const Call& c) { (void)c;  return Value(f2671(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at14 71763
Value f2688(double e_23227, double id_23190, Value time_23189) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t44661[] = {Value(id_23190), Value(e_23227)}; call(G.hash_29, undefined, t44661, uint32_t(2)); })) - 0.5)))), Value(({ double t44663 = (num(add(Value(2.35), ({ const Value t44662[] = {Value(id_23190), Value(e_23227), Value(2.0)}; call(G.hash_29, undefined, t44662, uint32_t(3)); }))) - 0.3); (t44663 + (0.03 * std::sin(((num(time_23189) * 4.0) + e_23227)))); }))});
}
// r 71786
Value f2690(Value n3_23261, Value world_23238, Box* i_23257) { Globals& G = *now_; 
return ({ const Value t44685[] = {get(world_23238, NM(86), SITE(28491)), add(Value(2100.0), n3_23261), i_23257->v}; call(G.hash_29, undefined, t44685, uint32_t(3)); });
}
Value w2690(const Call& c) { (void)c; const Value world_23238 = c.fn->held_()[0]; Box* i_23257 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2690(c[0], world_23238, i_23257)); }
// function 72413
Value w2724(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23591 = num(c.fn->held_()[0]); const double b_23592 = num(c.fn->held_()[1]); const double h4_23593 = num(c.fn->held_()[2]);  Value __23597 = c[0]; Value e_23598 = c[1]; 
return listed({listed({({ const Value t45517[] = {Value(a2_23591), Value(b_23592), Value((num(add(e_23598, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t45517, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t45518[] = {Value(a2_23591), Value(b_23592), Value((num(add(e_23598, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t45518, uint32_t(3)); }), Value((h4_23593 + 0.1))})});
}
// rr2 72600
Value f2736(Value n3_23736, Value K_23655, double i_23659, Box* e_23733) { Globals& G = *now_; 
return ({ const Value t45826[] = {get(get(K_23655, NM(101), SITE(29073)), NM(86), SITE(29074)), add(Value(2100.0), n3_23736), add(Value((i_23659 * 5.0)), e_23733->v)}; call(G.hash_29, undefined, t45826, uint32_t(3)); });
}
Value w2736(const Call& c) { (void)c; const Value K_23655 = c.fn->held_()[0]; const double i_23659 = num(c.fn->held_()[1]); Box* e_23733 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2736(c[0], K_23655, i_23659, e_23733)); }
// r 74063
Value f2769(Value e_24033, Value i_24025, Value n3_24026) { Globals& G = *now_; 
return ({ const Value t46314[] = {i_24025, e_24033, n3_24026}; call(G.hash_29, undefined, t46314, uint32_t(3)); });
}
Value w2769(const Call& c) { (void)c; const Value i_24025 = c.fn->held_()[0]; const Value n3_24026 = c.fn->held_()[1]; return Value(f2769(c[0], i_24025, n3_24026)); }
// r 76776
Value f2798(double n3_24249, Value sd_24230, Value i_24227) { Globals& G = *now_; 
return ({ const Value t46928[] = {sd_24230, Value((3320.0 + n3_24249)), i_24227}; call(G.hash_29, undefined, t46928, uint32_t(3)); });
}
// spanishhouse 80746
Value f2881(Value K_25101, Value P14_25102, Value r_25103, Value mat5_25104, Value i_25105, Value W8_25106, Value X_25107) { Globals& G = *now_; 
const Value t48562 = K_25101; needObject(t48562); Value L2_25108 = get(t48562, NM(154), SITE(30613)); Value w_25109 = add(W8_25106, Value(0.03)); double kind3_25110 = double(i32((num(({ const Value t48563[] = {Value(1.0)}; call(r_25103, undefined, t48563, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two6_25111 = (!(kind3_25110 == 3.0) && less(({ const Value t48564[] = {Value(2.0)}; call(r_25103, undefined, t48564, uint32_t(1)); }), Value(0.72), 0)); double h4_25112 = (two6_25111 ? 6.6 : 3.8); Value wall4_25113 = ({ const Value t48565[] = {({ Value t48567 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t48567, double(i32((num(({ const Value t48566[] = {Value(3.0)}; call(r_25103, undefined, t48566, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48565, uint32_t(1)); }); Value wood4_25114 = ({ const Value t48568[] = {({ Value t48570 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t48570, double(i32((num(({ const Value t48569[] = {Value(4.0)}; call(r_25103, undefined, t48569, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48568, uint32_t(1)); }); Value tile_25115 = ({ const Value t48571[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_25104, undefined, t48571, uint32_t(1)); }); bool big3_25116 = less(get(P14_25102, NM(200), SITE(30614)), Value(4.0), 1); Value sh3_25117 = ({ const Value t48572[] = {({ Value t48574 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t48574, double(i32((num(({ const Value t48573[] = {Value(5.0)}; call(r_25103, undefined, t48573, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48572, uint32_t(1)); });
if ((kind3_25110 == 4.0)) {
{
(void)({ const Value t48575 = P14_25102; ({ const Value t48576[] = {Value(0.0), Value(0.0), w_25109, Value(3.0), wall4_25113}; invoke(t48575, NM(212), SITE(30615), t48576, uint32_t(5)); }); });
(void)({ const Value t48577 = P14_25102; ({ const Value t48578[] = {Value((-0.05)), Value(2.9), add(w_25109, Value(0.1)), Value(0.35), tile_25115}; invoke(t48577, NM(212), SITE(30616), t48578, uint32_t(5)); }); });
double x_25118 = (num(w_25109) * 0.5);
(void)({ const Value t48579 = P14_25102; ({ const Value t48580[] = {listed({listed({Value((x_25118 - 1.3)), Value(0.0)}), listed({Value((x_25118 - 1.3)), Value(2.3)}), listed({Value((x_25118 - 1.2)), Value(3.6), Value(x_25118), Value(3.7)}), listed({Value((x_25118 + 1.2)), Value(3.6), Value((x_25118 + 1.3)), Value(2.3)}), listed({Value((x_25118 + 1.3)), Value(0.0)})}), wall4_25113}; invoke(t48579, NM(461), SITE(30617), t48580, uint32_t(2)); }); });
(void)({ const Value t48581 = P14_25102; ({ const Value t48582[] = {listed({listed({Value((x_25118 - 0.95)), Value(0.0)}), listed({Value((x_25118 - 0.95)), Value(2.2)}), listed({Value((x_25118 - 0.9)), Value(3.1), Value(x_25118), Value(3.15)}), listed({Value((x_25118 + 0.9)), Value(3.1), Value((x_25118 + 0.95)), Value(2.2)}), listed({Value((x_25118 + 0.95)), Value(0.0)})}), ({ const Value t48583[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_25104, undefined, t48583, uint32_t(1)); })}; invoke(t48581, NM(461), SITE(30618), t48582, uint32_t(2)); }); });
(void)({ const Value t48584 = P14_25102; ({ const Value t48585[] = {({ const Value t48586 = global(NM(136), SITE(30619)); ({ const Value t48587[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2882, "", 2, {Value(x_25118)}, 2))}; invoke(t48586, NM(80), SITE(30620), t48587, uint32_t(2)); }); }), ({ const Value t48588[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_25104, undefined, t48588, uint32_t(1)); }), Value(1.0)}; invoke(t48584, NM(213), SITE(30621), t48585, uint32_t(3)); }); });
{ double e_25121 = 0.0;
for (; (e_25121 < 7.0); (e_25121 = (e_25121 + 1.0))) {
(void)({ const Value t48590 = P14_25102; ({ const Value t48591[] = {({ const Value t48592[] = {Value(({ double t48593 = (num(i_25105) * 7.0); (t48593 + e_25121); })), Value((0.7 + ((e_25121 * num(w_25109)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t48594[] = {Value((30.0 + e_25121))}; call(r_25103, undefined, t48594, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t48592, uint32_t(7)); }), ({ const Value t48595[] = {(truthy(Jmod(e_25121, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_25104, undefined, t48595, uint32_t(1)); }), Value(false)}; invoke(t48590, NM(211), SITE(30622), t48591, uint32_t(3)); }); });
} }
(void)({ double t48597 = (num(w_25109) * 0.16); f2823(K_25101, P14_25102, Value(t48597), Value(8.0), i_25105, ({ const Value t48596[] = {G.LEAF2_2375}; call(mat5_25104, undefined, t48596, uint32_t(1)); }), TX(2043)); });
}
} else {
{
(void)({ const Value t48598 = P14_25102; ({ const Value t48599[] = {Value(0.0), Value(0.0), w_25109, Value(h4_25112), wall4_25113}; invoke(t48598, NM(212), SITE(30623), t48599, uint32_t(5)); }); });
if (less(({ const Value t48600[] = {Value(6.0)}; call(r_25103, undefined, t48600, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_25122 = 0.0;
for (; ({ double t48602 = e_25122; (t48602 < ((num(w_25109) / 1.6) - 1.0)); }); (e_25122 = (e_25122 + 1.0))) {
(void)({ const Value t48603 = P14_25102; ({ const Value t48604[] = {Value((0.2 + (e_25122 * 1.6))), Value(h4_25112), Value(0.8), Value(0.6), wall4_25113}; invoke(t48603, NM(212), SITE(30624), t48604, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t48605 = P14_25102; ({ const Value t48606[] = {listed({listed({Value((-0.4)), Value((h4_25112 - 0.1))}), listed({Value(0.8), Value((h4_25112 + 1.9))}), listed({Value((num(w_25109) - 0.8)), Value((h4_25112 + 1.9))}), listed({add(w_25109, Value(0.4)), Value((h4_25112 - 0.1))})}), (less(({ const Value t48608[] = {Value(7.0)}; call(r_25103, undefined, t48608, uint32_t(1)); }), Value(0.6), 0) ? tile_25115 : ({ const Value t48607[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_25104, undefined, t48607, uint32_t(1)); }))}; invoke(t48605, NM(211), SITE(30625), t48606, uint32_t(2)); }); });
}
if (big3_25116) {
{ double e_25123 = 0.0;
for (; (e_25123 < 5.0); (e_25123 = (e_25123 + 1.0))) {
(void)({ const Value t48610 = P14_25102; ({ const Value t48611[] = {({ const Value t48612[] = {Value(({ double t48613 = (num(i_25105) * 9.0); (t48613 + e_25123); })), Value((num(w_25109) * num(({ const Value t48614[] = {Value((40.0 + e_25123))}; call(r_25103, undefined, t48614, uint32_t(1)); })))), Value((h4_25112 * num(({ const Value t48615[] = {Value((45.0 + e_25123))}; call(r_25103, undefined, t48615, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2092, undefined, t48612, uint32_t(7)); }), ({ const Value t48616[] = {K_25101, Value(0.06)}; call(G.dark2_2381, undefined, t48616, uint32_t(2)); }), Value(false)}; invoke(t48610, NM(211), SITE(30626), t48611, uint32_t(3)); }); });
} }
}
if ((kind3_25110 == 1.0)) {
{ double e_25124 = 0.0;
for (; (e_25124 < 3.0); (e_25124 = (e_25124 + 1.0))) {
{
double x_25125 = ((num(w_25109) * (e_25124 + 0.5)) / 3.0);
(void)({ const Value t48618 = P14_25102; ({ const Value t48619[] = {listed({listed({Value((x_25125 - 1.0)), Value(0.0)}), listed({Value((x_25125 - 1.0)), Value(1.9)}), listed({Value((x_25125 - 1.0)), Value(2.8), Value(x_25125), Value(2.85)}), listed({Value((x_25125 + 1.0)), Value(2.8), Value((x_25125 + 1.0)), Value(1.9)}), listed({Value((x_25125 + 1.0)), Value(0.0)})}), ({ const Value t48620 = K_25101; ({ const Value t48621[] = {({ const Value t48622 = K_25101; ({ const Value t48623[] = {({ const Value t48624 = L2_25108; ({ const Value t48625[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t48624, NM(237), SITE(30627), t48625, uint32_t(1)); }); }), G.WARM15_2372, Value((0.6 * num(get(L2_25108, NM(189), SITE(30628)))))}; invoke(t48622, NM(199), SITE(30629), t48623, uint32_t(3)); }); })}; invoke(t48620, NM(198), SITE(30630), t48621, uint32_t(1)); }); })}; invoke(t48618, NM(461), SITE(30631), t48619, uint32_t(2)); }); });
}
} }
} else {
{
double x_25126 = (num(w_25109) * (0.2 + (0.1 * num(({ const Value t48626[] = {Value(8.0)}; call(r_25103, undefined, t48626, uint32_t(1)); })))));
(void)({ const Value t48627 = P14_25102; ({ const Value t48628[] = {Value((x_25126 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_25114}; invoke(t48627, NM(212), SITE(30632), t48628, uint32_t(5)); }); });
if (less(({ const Value t48629[] = {Value(9.0)}; call(r_25103, undefined, t48629, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25127 = (num(w_25109) * 0.5); double b_25128 = (num(w_25109) * 0.4);
(void)({ const Value t48630 = P14_25102; ({ const Value t48631[] = {Value(a2_25127), Value(0.5), Value(b_25128), Value(1.8), ({ const Value t48632[] = {K_25101, ({ const Value t48633[] = {Value(10.0)}; call(r_25103, undefined, t48633, uint32_t(1)); })}; call(G.glass_2387, undefined, t48632, uint32_t(2)); })}; invoke(t48630, NM(212), SITE(30633), t48631, uint32_t(5)); }); });
(void)({ const Value t48634 = P14_25102; ({ const Value t48635[] = {listed({listed({Value((a2_25127 - 0.2)), Value(2.5)}), listed({Value((a2_25127 - 0.5)), Value(2.0)}), listed({Value(((a2_25127 + b_25128) + 0.5)), Value(2.0)}), listed({Value(((a2_25127 + b_25128) + 0.2)), Value(2.5)})}), ({ const Value t48636[] = {({ Value t48638 = G.SHADE_2311; element(t48638, double(i32((num(({ const Value t48637[] = {Value(11.0)}; call(r_25103, undefined, t48637, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25104, undefined, t48636, uint32_t(1)); })}; invoke(t48634, NM(211), SITE(30634), t48635, uint32_t(2)); }); });
(void)({ const Value t48639 = P14_25102; ({ const Value t48640[] = {({ Value t48642 = listed({TX(2061), TX(2062), TX(2063), TX(2064), TX(2065), TX(2066), TX(2067)}); element(t48642, double(i32((num(({ const Value t48641[] = {Value(12.0)}; call(r_25103, undefined, t48641, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_25127 + (b_25128 / 2.0))), Value(2.66), Value(0.5), ({ const Value t48643[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_25104, undefined, t48643, uint32_t(1)); })}; invoke(t48639, NM(60), SITE(30635), t48640, uint32_t(5)); }); });
}
} else {
for (Walk t48644(listed({Value(0.52), Value(0.78)})); t48644.next();) { Value q2_25129 = t48644.now();
{
(void)({ const Value t48645 = P14_25102; ({ const Value t48646[] = {Value((num(w_25109) * num(q2_25129))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t48647[] = {K_25101, ({ const Value t48648[] = {i_25105, Value(double(i32((num(q2_25129) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48648, uint32_t(2)); })}; call(G.pane3_2077, undefined, t48647, uint32_t(2)); })}; invoke(t48645, NM(212), SITE(30636), t48646, uint32_t(5)); }); });
(void)({ const Value t48649 = P14_25102; ({ const Value t48650[] = {Value(((num(w_25109) * num(q2_25129)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_25117}; invoke(t48649, NM(212), SITE(30637), t48650, uint32_t(5)); }); });
(void)({ const Value t48651 = P14_25102; ({ const Value t48652[] = {Value(((num(w_25109) * num(q2_25129)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_25117}; invoke(t48651, NM(212), SITE(30638), t48652, uint32_t(5)); }); });
}
}
}
}
}
if (two6_25111) {
{
for (Walk t48653(listed({Value(0.18), Value(0.46), Value(0.74)})); t48653.next();) { Value q2_25130 = t48653.now();
{
(void)({ const Value t48654 = P14_25102; ({ const Value t48655[] = {Value((num(w_25109) * num(q2_25130))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t48656[] = {K_25101, ({ const Value t48657[] = {i_25105, Value(double(i32((num(q2_25130) * 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t48657, uint32_t(2)); })}; call(G.pane3_2077, undefined, t48656, uint32_t(2)); })}; invoke(t48654, NM(212), SITE(30639), t48655, uint32_t(5)); }); });
if (big3_25116) {
{
(void)({ const Value t48658 = P14_25102; ({ const Value t48659[] = {Value(((num(w_25109) * num(q2_25130)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_25117}; invoke(t48658, NM(212), SITE(30640), t48659, uint32_t(5)); }); });
(void)({ const Value t48660 = P14_25102; ({ const Value t48661[] = {Value(((num(w_25109) * num(q2_25130)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_25117}; invoke(t48660, NM(212), SITE(30641), t48661, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t48662[] = {Value(13.0)}; call(r_25103, undefined, t48662, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25131 = 0.3; double b_25132 = (num(w_25109) - 0.3);
(void)({ const Value t48663 = P14_25102; ({ const Value t48664[] = {listed({listed({listed({Value(a2_25131), Value(3.3)}), listed({Value(a2_25131), Value(3.0)})}), listed({listed({Value(b_25132), Value(3.3)}), listed({Value(b_25132), Value(3.0)})})}), wood4_25114, Value(2.0)}; invoke(t48663, NM(213), SITE(30642), t48664, uint32_t(3)); }); });
(void)({ const Value t48665 = P14_25102; ({ const Value t48666[] = {Value(a2_25131), Value(3.1), Value((b_25132 - a2_25131)), Value(0.24), wood4_25114}; invoke(t48665, NM(212), SITE(30643), t48666, uint32_t(5)); }); });
(void)({ const Value t48667 = P14_25102; ({ const Value t48668[] = {({ Arr* t48669 = array(2); t48669->push(listed({listed({Value(a2_25131), Value(4.2)}), listed({Value(b_25132), Value(4.2)})})); spread(t48669, ({ const Value t48670 = global(NM(136), SITE(30644)); ({ const Value t48671[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w2883, "", 2, {Value(a2_25131), Value(b_25132)}, 2))}; invoke(t48670, NM(80), SITE(30645), t48671, uint32_t(2)); }); })); Value{t48669}; }), wood4_25114, Value(1.0)}; invoke(t48667, NM(213), SITE(30646), t48668, uint32_t(3)); }); });
(void)({ const Value t48672 = P14_25102; ({ const Value t48673[] = {({ const Value t48674 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48675[] = {Value(function(w2884, "", 1, {Value(a2_25131), Value(b_25132)}, 2))}; invoke(t48674, NM(41), SITE(30647), t48675, uint32_t(1)); }); }), wood4_25114, Value(Jmax(1.2, (0.13 * num(get(P14_25102, NM(200), SITE(30648))))))}; invoke(t48672, NM(213), SITE(30649), t48673, uint32_t(3)); }); });
(void)({ const Value t48676 = P14_25102; ({ const Value t48677[] = {listed({listed({Value((a2_25131 - 0.3)), Value(5.9)}), listed({Value(a2_25131), Value(6.5)}), listed({Value(b_25132), Value(6.5)}), listed({Value((b_25132 + 0.3)), Value(5.9)})}), wood4_25114}; invoke(t48676, NM(211), SITE(30650), t48677, uint32_t(2)); }); });
if (less(({ const Value t48678[] = {Value(14.0)}; call(r_25103, undefined, t48678, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_25136 = 0.0;
for (; (e_25136 < 4.0); (e_25136 = (e_25136 + 1.0))) {
(void)({ const Value t48680 = P14_25102; ({ const Value t48681[] = {({ const Value t48682[] = {add(i_25105, Value(e_25136)), Value(((a2_25131 + 1.0) + ((e_25136 * ((b_25132 - a2_25131) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t48682, uint32_t(7)); }), ({ const Value t48683[] = {(truthy(double(i32(e_25136) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_25104, undefined, t48683, uint32_t(1)); }), Value(false)}; invoke(t48680, NM(211), SITE(30651), t48681, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t48684[] = {Value(15.0)}; call(r_25103, undefined, t48684, uint32_t(1)); }), Value(0.4), 0) && less(get(L2_25108, NM(189), SITE(30652)), Value(0.8), 0))) {
(void)({ const Value t48685[] = {K_25101, add(X_25107, Value((num(w_25109) * 0.4))), i_25105, made(SHAPE(3), {(less(({ const Value t48686[] = {Value(16.0)}; call(r_25103, undefined, t48686, uint32_t(1)); }), Value(0.4), 0) ? TX(856) : TX(51)), Value((less(({ const Value t48687[] = {Value(17.0)}; call(r_25103, undefined, t48687, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2412, undefined, t48685, uint32_t(4)); });
}
(void)({ const Value t48688[] = {K_25101, P14_25102, listed({listed({Value((num(w_25109) * 0.34)), Value(2.7)})}), G.WARM15_2372, Value(1.0), Value(2.2)}; call(G.lampRow_2128, undefined, t48688, uint32_t(6)); });
return undefined;
}
Value w2881(const Call& c) { (void)c;  return Value(f2881(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// p 80858
Value f2890(double x_25184, double y_25185, Value a2_25178, double k_25181) { 
return listed({add(a2_25178, Value((x_25184 * k_25181))), Value((y_25185 * k_25181))});
}
// function 85553
Value w2961(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25733 = c.fn->held_()[0];  Value B12_25735 = c[0]; 
return ({ const Value t50135 = G.TOWER2_2536; const Value t50136 = element(t50135, get(D9_25733, NM(9), SITE(31592))); ({ const Value t50137[] = {B12_25735, get(D9_25733, NM(30), SITE(31593)), get(D9_25733, NM(167), SITE(31594)), get(D9_25733, NM(1578), SITE(31595))}; call(t50136, t50135, t50137, uint32_t(4)); }); });
}
// function 86064
Value w3010(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const double sd_26087 = num(c.fn->held_()[3]); const Value seen2_26006 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value Q_25997 = c.fn->held_()[6];   
return f2997(TX(2111), Value(X_26084), Value(z_26086), Value(4.0), Value(1.0), Value(double(i32(sd_26087) & i32(7.0))), G.PLANTER_2601, seen2_26006, K_25996, Q_25997);
}
// gems 86477
Value f3068(double z_26361, double cell3_26362, double a2_26363, double b_26364, double share6_26365, Value K_26315, Value Q_26316) { 
return f2954(K_26315, Q_26316, Value(z_26361), made(SHAPE(484), {TX(2091), Value(cell3_26362), Value(share6_26365), listed({Value(a2_26363), Value(b_26364)}), Value(8.0)}));
}
// function 87183
Value w3151(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t52920[] = {Value(0.014)}; call(G.space_2626, undefined, t52920, uint32_t(1)); });
}
// function 91891
Value w3370(const Call& c) { (void)c;   const Value a2_28683 = c.fn->held_()[0]; const double g_28693 = num(c.fn->held_()[1]); const double h4_28692 = num(c.fn->held_()[2]); const Value w_28684 = c.fn->held_()[3];  Value __28707 = c[0]; Value e_28708 = c[1]; 
return listed({listed({add(a2_28683, Value(0.1)), Value(((g_28693 + (num(e_28708) * h4_28692)) + 1.0))}), listed({Value((num(add(a2_28683, w_28684)) - 0.1)), Value(((g_28693 + (num(e_28708) * h4_28692)) + 1.0))})});
}
// function 91906
Value w3375(const Call& c) { (void)c;     Value v_28730 = c[0]; 
return Value((num(v_28730) * 0.68));
}
// deck 92113
Value f3397(Value K_28835, Value on13_28836, double Zn_28837, double Zf_28838, double H6_28839) { Globals& G = *now_; if (missing(Zn_28837)) Zn_28837 = 37.5; if (missing(Zf_28838)) Zf_28838 = 46.5; if (missing(H6_28839)) H6_28839 = 13.0; 
const Value t57263 = K_28835; needObject(t57263); Value c2_28840 = get(t57263, NM(110), SITE(35803)); Value L2_28841 = get(t57263, NM(154), SITE(35804)); Value css11_28842 = get(t57263, NM(198), SITE(35805)); Value mixc14_28843 = get(t57263, NM(199), SITE(35806)); Value world_28844 = get(t57263, NM(101), SITE(35807)); Value PX_28845 = get(t57263, NM(268), SITE(35808)); Value PY_28846 = get(t57263, NM(269), SITE(35809)); Value f3_28847 = get(t57263, NM(166), SITE(35810)); Value dz_28848 = get(t57263, NM(257), SITE(35811)); double S37_28849 = 34.0; double x02_28850 = (num(get(K_28835, NM(99), SITE(35812))) - 40.0); Value x12_28851 = add(get(K_28835, NM(100), SITE(35813)), Value(60.0)); double m3_28852 = (num(f3_28847) / num(add(Value(Zn_28837), dz_28848))); Value con_28853 = ({ const Value t57265 = ({ const Value t57264[] = {K_28835}; call(G.near6_2075, undefined, t57264, uint32_t(1)); }); ({ const Value t57266[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t57265, undefined, t57266, uint32_t(1)); }); }); Value dk_28854 = ({ const Value t57268 = ({ const Value t57267[] = {K_28835}; call(G.near6_2075, undefined, t57267, uint32_t(1)); }); ({ const Value t57269[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t57268, undefined, t57269, uint32_t(1)); }); }); Value under10_28855 = ({ const Value t57270[] = {({ const Value t57271[] = {({ const Value t57272 = L2_28841; ({ const Value t57273[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t57272, NM(237), SITE(35814), t57273, uint32_t(1)); }); }), get(L2_28841, NM(63), SITE(35815)), Value(0.3)}; call(mixc14_28843, undefined, t57271, uint32_t(3)); })}; call(css11_28842, undefined, t57270, uint32_t(1)); }); Value runs4_28856 = Value(array()); double far6_28857 = 476.0; double end_28858 = (std::ceil((num(add(x12_28851, Value(far6_28857))) / S37_28849)) * S37_28849);
Value a2_28859 = null;
{ double X_28860 = (std::floor(((x02_28850 - far6_28857) / S37_28849)) * S37_28849);
for (; (X_28860 <= end_28858); (void)(X_28860 = (X_28860 + S37_28849))) {
{
Value q2_28861 = ({ const bool t57276 = (X_28860 < end_28858); !t57276 ? Value(t57276) : ({ const Value t57275[] = {Value((X_28860 + (S37_28849 / 2.0)))}; call(on13_28836, undefined, t57275, uint32_t(1)); }); });
if (truthy(({ const Value t57277 = q2_28861; !truthy(t57277) ? t57277 : Value(equal(a2_28859, null)); }))) {
(void)(a2_28859 = Value(X_28860));
}
if ((!truthy(q2_28861) && !equal(a2_28859, null))) {
{
if ((((({ double t57278 = X_28860; (t57278 - num(a2_28859)); }) > 400.0) && (X_28860 > x02_28850)) && less(a2_28859, x12_28851, 0))) {
(void)({ const Value t57279 = runs4_28856; ({ const Value t57280[] = {listed({a2_28859, Value(X_28860)})}; invoke(t57279, NM(5), SITE(35816), t57280, uint32_t(1)); }); });
}
(void)(a2_28859 = null);
}
}
}
} }
for (Walk t57281(runs4_28856); t57281.next();) { const Value t57282 = listOf(t57281.now()); Value a0_28862 = element(t57282, 0.0); Value b0_28863 = element(t57282, 1.0);
{
Value zn_28865 = Value(function(w3399, "zn", 1, {Value(Zn_28837), Value(H6_28839), a0_28862, b0_28863}, 2)); Value wall4_28867 = Value(function(w3401, "wall4", 1, {Value(H6_28839), a0_28862, b0_28863}, 2)); Value l_28868 = Value(array()); double v0_28869 = Jmax(num(a0_28862), (std::floor((x02_28850 / S37_28849)) * S37_28849)); double v1_28870 = Jmin(num(b0_28863), num(x12_28851));
{ double X_28880 = v0_28869;
for (; (X_28880 < v1_28870); (void)(X_28880 = (X_28880 + 8.5))) {
(void)({ const Value t57284 = l_28868; ({ const Value t57285[] = {Value(X_28880)}; invoke(t57284, NM(5), SITE(35817), t57285, uint32_t(1)); }); });
} }
(void)({ const Value t57286 = l_28868; ({ const Value t57287[] = {Value(v1_28870)}; invoke(t57286, NM(5), SITE(35818), t57287, uint32_t(1)); }); });
if (less(lengthOf(l_28868, SITE(35819)), Value(2.0), 0)) {
continue;
}
{ double X_28881 = (v0_28869 + (S37_28849 / 2.0));
for (; (X_28881 < v1_28870); (void)(X_28881 = (X_28881 + S37_28849))) {
{
double h4_28882 = f3398(Value(X_28881), H6_28839, a0_28862, b0_28863);
if ((h4_28882 < 5.4)) {
continue;
}
Value P14_28883 = ({ const Value t57289[] = {K_28835, ({ const Value t57290[] = {Value(X_28881), Value((Zf_28838 - 1.0))}; call(PX_28845, undefined, t57290, uint32_t(2)); }), ({ const Value t57291[] = {({ const Value t57292 = world_28844; ({ const Value t57293[] = {Value(X_28881)}; invoke(t57292, NM(344), SITE(35820), t57293, uint32_t(1)); }); }), Value((Zf_28838 - 1.0))}; call(PY_28846, undefined, t57291, uint32_t(2)); }), Value((num(f3_28847) / num(add(Value((Zf_28838 - 1.0)), dz_28848))))}; call(G.pen6_2792, undefined, t57289, uint32_t(4)); }); double w_28884 = ((h4_28882 < (H6_28839 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t57294 = P14_28883; ({ const Value t57295[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_28882 - 3.0))}), listed({Value((-w_28884)), Value((h4_28882 - 0.8))}), listed({Value(w_28884), Value((h4_28882 - 0.8))}), listed({Value(1.0), Value((h4_28882 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_28853}; invoke(t57294, NM(211), SITE(35821), t57295, uint32_t(2)); }); });
(void)({ const Value t57296 = P14_28883; ({ const Value t57297[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t57299 = ({ const Value t57298[] = {K_28835}; call(G.near6_2075, undefined, t57298, uint32_t(1)); }); ({ const Value t57300[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t57299, undefined, t57300, uint32_t(1)); }); })}; invoke(t57296, NM(212), SITE(35822), t57297, uint32_t(5)); }); });
(void)({ const Value t57301 = P14_28883; ({ const Value t57302[] = {({ const Value t57303 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57304[] = {Value(function(w3402, "", 1, {}, 2))}; invoke(t57303, NM(41), SITE(35823), t57304, uint32_t(1)); }); }), ({ const Value t57306 = ({ const Value t57305[] = {K_28835}; call(G.near6_2075, undefined, t57305, uint32_t(1)); }); ({ const Value t57307[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t57306, undefined, t57307, uint32_t(1)); }); }), Value(2.0)}; invoke(t57301, NM(213), SITE(35824), t57302, uint32_t(3)); }); });
}
} }
Value back4_28872 = Value(function(w3405, "back4", 0, {Value(Zf_28838)}, 2));
(void)f3403(zn_28865, wall4_28867, back4_28872, wall4_28867, under10_28855, c2_28840, l_28868, PX_28845, PY_28846, world_28844);
(void)({ const Value t57308 = c2_28840; invoke(t57308, NM(141), SITE(35825), nullptr, uint32_t(0)); });
{ double X_28896 = v0_28869;
for (; (X_28896 < v1_28870); (void)(X_28896 = (X_28896 + (S37_28849 / 4.0)))) {
if (truthy(f3401(Value(X_28896), H6_28839, a0_28862, b0_28863))) {
{
(void)({ const Value t57310 = c2_28840; ({ const Value t57311[] = {({ const Value t57312[] = {Value(X_28896), Value(f3399(Value(X_28896), Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57312, uint32_t(2)); }), ({ double t57313 = X_28896; double t57314 = f3399(Value(X_28896), Zn_28837, H6_28839, a0_28862, b0_28863); f3400(Value(t57313), Value(t57314), Value(f3401(Value(X_28896), H6_28839, a0_28862, b0_28863)), PY_28846, world_28844); })}; invoke(t57310, NM(148), SITE(35826), t57311, uint32_t(2)); }); });
(void)({ const Value t57315 = c2_28840; ({ const Value t57316[] = {({ const Value t57317[] = {Value(X_28896), Value(Zf_28838)}; call(PX_28845, undefined, t57317, uint32_t(2)); }), ({ double t57318 = X_28896; f3400(Value(t57318), Value(Zf_28838), Value(f3401(Value(X_28896), H6_28839, a0_28862, b0_28863)), PY_28846, world_28844); })}; invoke(t57315, NM(147), SITE(35827), t57316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57320 = ({ const Value t57319[] = {G.BLACK20_2784, Value(0.22)}; call(css11_28842, undefined, t57319, uint32_t(2)); }); set(c2_28840, NM(140), t57320, SITE(35828)); t57320; });
(void)({ const double t57321 = 1.0; set(c2_28840, NM(144), Value(t57321), SITE(35829)); t57321; });
(void)({ const Value t57322 = c2_28840; invoke(t57322, NM(145), SITE(35830), nullptr, uint32_t(0)); });
if (truthy(({ const Value t57323 = l_28868; ({ const Value t57324[] = {Value(function(w3408, "", 1, {Value(H6_28839), a0_28862, b0_28863}, 2))}; invoke(t57323, NM(8), SITE(35831), t57324, uint32_t(1)); }); }))) {
{
(void)({ Value t57325 = f3406(1.0, H6_28839, a0_28862, b0_28863); f3403(back4_28872, t57325, back4_28872, f3406((-0.2), H6_28839, a0_28862, b0_28863), dk_28854, c2_28840, l_28868, PX_28845, PY_28846, world_28844); });
(void)({ Value t57329 = f3406(0.0, H6_28839, a0_28862, b0_28863); Value t57330 = f3406(0.0, H6_28839, a0_28862, b0_28863); f3403(zn_28865, t57329, back4_28872, t57330, ({ const Value t57327 = ({ const Value t57326[] = {K_28835}; call(G.near6_2075, undefined, t57326, uint32_t(1)); }); ({ const Value t57328[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t57327, undefined, t57328, uint32_t(1)); }); }), c2_28840, l_28868, PX_28845, PY_28846, world_28844); });
}
}
{ double e_28898 = 0.0;
for (; (e_28898 < 12.0); (e_28898 = (e_28898 + 1.0))) {
{
double way2_28899 = 520.0; double v_28900 = (truthy(double(i32(e_28898) & i32(1.0))) ? 15.5 : (-14.5)); Value X_28901 = ({ double t57336 = (std::floor((num(get(K_28835, NM(64), SITE(35832))) / way2_28899)) * way2_28899); add(Value(t57336), ({ const Value t57332[] = {Value(({ double t57335 = ({ double t57333 = (num(get(K_28835, NM(105), SITE(35833))) * v_28900); (t57333 + ((e_28898 * way2_28899) / 12.0)); }); (t57335 + (23.0 * num(({ const Value t57334[] = {Value(5.0), Value(e_28898)}; call(G.hash_29, undefined, t57334, uint32_t(2)); })))); })), Value(way2_28899)}; call(G.mod2_2855, undefined, t57332, uint32_t(2)); })); }); Value q2_28902 = (less(X_28901, Value((num(get(K_28835, NM(64), SITE(35835))) - (way2_28899 / 2.0))), 0) ? add(X_28901, Value(way2_28899)) : (less(X_28901, add(get(K_28835, NM(64), SITE(35834)), Value((way2_28899 / 2.0))), 1) ? Value((num(X_28901) - way2_28899)) : X_28901)); Value seen2_28903 = ({ const Value t57337[] = {Value(({ double t57338 = (num(q2_28902) - num(a0_28862)); Jmin(t57338, (num(b0_28863) - num(q2_28902))); })), Value(8.0), Value(34.0)}; call(G.ease_28, undefined, t57337, uint32_t(3)); });
if (((less(q2_28902, Value(v0_28869), 0) || less(q2_28902, Value(v1_28870), 1)) || less(seen2_28903, Value(0.02), 0))) {
continue;
}
double z_28904 = ({ double t57339 = (truthy(double(i32(e_28898) & i32(1.0))) ? 40.0 : 44.0); Jmax(t57339, (f3399(q2_28902, Zn_28837, H6_28839, a0_28862, b0_28863) + 1.4)); }); bool big3_28905 = less(({ const Value t57340[] = {Value(6.0), Value(e_28898)}; call(G.hash_29, undefined, t57340, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t57341 = c2_28840; invoke(t57341, NM(54), SITE(35836), nullptr, uint32_t(0)); });
(void)({ const Value t57342 = c2_28840; const Value t57344 = get(t57342, NM(163), SITE(35837)); const double t57345 = (num(t57344) * num(seen2_28903)); set(t57342, NM(163), Value(t57345), SITE(35838)); t57345; });
(void)({ const Value t57346 = c2_28840; ({ const Value t57347[] = {({ const Value t57348[] = {q2_28902, Value(z_28904)}; call(PX_28845, undefined, t57348, uint32_t(2)); }), f3400(q2_28902, Value(z_28904), Value(f3398(q2_28902, H6_28839, a0_28862, b0_28863)), PY_28846, world_28844)}; invoke(t57346, NM(165), SITE(35839), t57347, uint32_t(2)); }); });
(void)({ const Value t57349 = c2_28840; ({ const Value t57350[] = {Value((-std::atan((({ double t57351 = f3398(add(q2_28902, Value(2.0)), H6_28839, a0_28862, b0_28863); (t57351 - f3398(Value((num(q2_28902) - 2.0)), H6_28839, a0_28862, b0_28863)); }) / 4.0))))}; invoke(t57349, NM(531), SITE(35840), t57350, uint32_t(1)); }); });
Value P14_28906 = ({ const Value t57352[] = {K_28835, Value(0.0), Value(0.0), Value((num(f3_28847) / num(add(Value(z_28904), dz_28848))))}; call(G.pen6_2792, undefined, t57352, uint32_t(4)); });
(void)({ const Value t57353 = P14_28906; ({ const Value t57354[] = {Value((-3.0)), Value(0.0), Value((big3_28905 ? 7.0 : 4.2)), Value((big3_28905 ? 3.2 : 1.7)), ({ const Value t57356 = ({ const Value t57355[] = {K_28835}; call(G.near6_2075, undefined, t57355, uint32_t(1)); }); ({ const Value t57357[] = {(big3_28905 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t57359 = G.BAND_2788; element(t57359, double(i32((num(({ const Value t57358[] = {Value(7.0), Value(e_28898)}; call(G.hash_29, undefined, t57358, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t57356, undefined, t57357, uint32_t(1)); }); })}; invoke(t57353, NM(212), SITE(35841), t57354, uint32_t(5)); }); });
if (less(({ const Value t57360[] = {K_28835}; call(G.eve3_2801, undefined, t57360, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57361[] = {K_28835, ({ const Value t57362 = P14_28906; ({ const Value t57363[] = {Value(((v_28900 > 0.0) ? (big3_28905 ? 4.0 : 1.2) : (-3.0)))}; invoke(t57362, NM(90), SITE(35842), t57363, uint32_t(1)); }); }), ({ const Value t57364 = P14_28906; ({ const Value t57365[] = {Value(1.0)}; invoke(t57364, NM(207), SITE(35843), t57365, uint32_t(1)); }); }), Value((2.6 * num(get(P14_28906, NM(200), SITE(35844))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t57366[] = {K_28835}; call(G.eve3_2801, undefined, t57366, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57361, uint32_t(6)); });
}
(void)({ const Value t57367 = c2_28840; invoke(t57367, NM(61), SITE(35845), nullptr, uint32_t(0)); });
}
} }
(void)f3403(zn_28865, f3406(1.0, H6_28839, a0_28862, b0_28863), zn_28865, wall4_28867, con_28853, c2_28840, l_28868, PX_28845, PY_28846, world_28844);
(void)({ const Value t57368 = c2_28840; invoke(t57368, NM(141), SITE(35846), nullptr, uint32_t(0)); });
(void)({ const Value t57369 = l_28868; ({ const Value t57370[] = {Value(function(w3409, "", 2, {c2_28840, PX_28845, zn_28865, Value(Zn_28837), Value(H6_28839), a0_28862, b0_28863, PY_28846, world_28844}, 2))}; invoke(t57369, NM(12), SITE(35847), t57370, uint32_t(1)); }); });
(void)({ const Value t57372 = ({ const Value t57371[] = {G.BLACK20_2784, Value(0.28)}; call(css11_28842, undefined, t57371, uint32_t(2)); }); set(c2_28840, NM(140), t57372, SITE(35848)); t57372; });
(void)({ const double t57373 = 1.0; set(c2_28840, NM(144), Value(t57373), SITE(35849)); t57373; });
(void)({ const Value t57374 = c2_28840; invoke(t57374, NM(145), SITE(35850), nullptr, uint32_t(0)); });
(void)({ Value t57375 = f3406(1.1, H6_28839, a0_28862, b0_28863); f3403(zn_28865, t57375, zn_28865, f3406(1.0, H6_28839, a0_28862, b0_28863), dk_28854, c2_28840, l_28868, PX_28845, PY_28846, world_28844); });
(void)({ const Value t57376 = c2_28840; invoke(t57376, NM(141), SITE(35851), nullptr, uint32_t(0)); });
{ double X_28909 = v0_28869;
for (; (X_28909 < v1_28870); (void)(X_28909 = (X_28909 + 8.5))) {
{
(void)({ const Value t57378 = c2_28840; ({ const Value t57379[] = {({ const Value t57380[] = {Value(X_28909), Value(f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57380, uint32_t(2)); }), ({ double t57381 = X_28909; double t57382 = f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863); f3400(Value(t57381), Value(t57382), Value((f3398(Value(X_28909), H6_28839, a0_28862, b0_28863) + 1.0)), PY_28846, world_28844); })}; invoke(t57378, NM(148), SITE(35852), t57379, uint32_t(2)); }); });
(void)({ const Value t57383 = c2_28840; ({ const Value t57384[] = {({ const Value t57385[] = {Value(X_28909), Value(f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57385, uint32_t(2)); }), ({ double t57386 = X_28909; double t57387 = f3399(Value(X_28909), Zn_28837, H6_28839, a0_28862, b0_28863); f3400(Value(t57386), Value(t57387), Value(f3401(Value(X_28909), H6_28839, a0_28862, b0_28863)), PY_28846, world_28844); })}; invoke(t57383, NM(147), SITE(35853), t57384, uint32_t(2)); }); });
}
} }
(void)({ const Value t57389 = ({ const Value t57388[] = {G.BLACK20_2784, Value(0.12)}; call(css11_28842, undefined, t57388, uint32_t(2)); }); set(c2_28840, NM(140), t57389, SITE(35854)); t57389; });
(void)({ const Value t57390 = c2_28840; invoke(t57390, NM(145), SITE(35855), nullptr, uint32_t(0)); });
if (less(({ const Value t57391[] = {K_28835}; call(G.eve3_2801, undefined, t57391, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_28910 = (std::ceil((v0_28869 / 34.0)) * 34.0);
for (; (X_28910 < v1_28870); (void)(X_28910 = (X_28910 + 34.0))) {
{
double z_28911 = f3399(Value(X_28910), Zn_28837, H6_28839, a0_28862, b0_28863); Value x_28912 = ({ const Value t57393[] = {Value(X_28910), Value(z_28911)}; call(PX_28845, undefined, t57393, uint32_t(2)); }); Value y_28913 = ({ double t57394 = X_28910; f3400(Value(t57394), Value(z_28911), Value((f3398(Value(X_28910), H6_28839, a0_28862, b0_28863) + 8.0)), PY_28846, world_28844); });
(void)({ const Value t57395 = c2_28840; invoke(t57395, NM(141), SITE(35856), nullptr, uint32_t(0)); });
(void)({ const Value t57396 = c2_28840; ({ const Value t57397[] = {x_28912, ({ double t57398 = X_28910; f3400(Value(t57398), Value(z_28911), Value((f3398(Value(X_28910), H6_28839, a0_28862, b0_28863) + 1.0)), PY_28846, world_28844); })}; invoke(t57396, NM(148), SITE(35857), t57397, uint32_t(2)); }); });
(void)({ const Value t57399 = c2_28840; ({ const Value t57400[] = {x_28912, y_28913}; invoke(t57399, NM(147), SITE(35858), t57400, uint32_t(2)); }); });
(void)({ const Value t57401 = c2_28840; ({ const Value t57402[] = {add(x_28912, Value((1.6 * m3_28852))), Value((num(y_28913) - (0.3 * m3_28852)))}; invoke(t57401, NM(147), SITE(35859), t57402, uint32_t(2)); }); });
(void)({ const Value t57403 = dk_28854; set(c2_28840, NM(140), t57403, SITE(35860)); t57403; });
(void)({ const double t57404 = 1.4; set(c2_28840, NM(144), Value(t57404), SITE(35861)); t57404; });
(void)({ const Value t57405 = c2_28840; invoke(t57405, NM(145), SITE(35862), nullptr, uint32_t(0)); });
(void)({ const Value t57406[] = {K_28835, add(x_28912, Value((1.6 * m3_28852))), y_28913, Value((3.4 * m3_28852)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t57407[] = {K_28835}; call(G.eve3_2801, undefined, t57407, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t57406, uint32_t(6)); });
}
} }
}
{ double X_28914 = ((std::ceil((v0_28869 / 238.0)) * 238.0) - 178.0);
for (; (X_28914 < v1_28870); (void)(X_28914 = (X_28914 + 238.0))) {
{
if ((((X_28914 < v0_28869) || (f3398(Value((X_28914 - 4.0)), H6_28839, a0_28862, b0_28863) < (H6_28839 - 0.1))) || (f3398(Value((X_28914 + 8.0)), H6_28839, a0_28862, b0_28863) < (H6_28839 - 0.1)))) {
continue;
}
Value P14_28915 = ({ const Value t57409[] = {K_28835, ({ const Value t57410[] = {Value(X_28914), Value(Zn_28837)}; call(PX_28845, undefined, t57410, uint32_t(2)); }), f3400(Value(X_28914), Value(Zn_28837), Value(H6_28839), PY_28846, world_28844), Value(m3_28852)}; call(G.pen6_2792, undefined, t57409, uint32_t(4)); });
(void)({ const Value t57411 = P14_28915; ({ const Value t57412[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_28854, Value(1.8)}; invoke(t57411, NM(213), SITE(35863), t57412, uint32_t(3)); }); });
(void)f3410(K_28835, P14_28915, (-1.6), 3.4, 6.8, 3.0, X_28914, undefined);
}
} }
}
}
return undefined;
}
// kombinat 93431
Value f3507(Value K_29716, Value i_29717, Value T4_29718) { Globals& G = *now_; 
Value P14_29719 = ({ const Value t59740[] = {K_29716, T4_29718}; call(G.at6_2906, undefined, t59740, uint32_t(2)); }); Value q2_29720 = get(T4_29718, NM(206), SITE(37000)); const Value t59741 = K_29716; needObject(t59741); Value L2_29721 = get(t59741, NM(154), SITE(37001)); double n3_29722 = 9.0; Value st4_29723 = ({ const Value t59742 = T4_29718; ({ const Value t59743[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t59742, NM(206), SITE(37002), t59743, uint32_t(1)); }); });
(void)({ const Value t59744[] = {K_29716, P14_29719, Value(190.0), T4_29718}; call(G.quay3_2919, undefined, t59744, uint32_t(4)); });
{ double e_29726 = 0.0;
for (; (e_29726 < 7.0); (e_29726 = (e_29726 + 1.0))) {
{
double a2_29727 = ({ double t59748 = ((-150.0) + (e_29726 * 22.0)); (t59748 + (6.0 * num(({ const Value t59746 = T4_29718; ({ const Value t59747[] = {Value(e_29726)}; invoke(t59746, NM(108), SITE(37003), t59747, uint32_t(1)); }); })))); });
(void)({ const Value t59749 = P14_29719; ({ const Value t59750[] = {Value(a2_29727), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t59751 = T4_29718; ({ const Value t59752[] = {Value((20.0 + e_29726))}; invoke(t59751, NM(108), SITE(37004), t59752, uint32_t(1)); }); }))))), ({ const Value t59753[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_29720, undefined, t59753, uint32_t(1)); })}; invoke(t59749, NM(212), SITE(37005), t59750, uint32_t(5)); }); });
}
} }
{ double e_29728 = 0.0;
for (; (e_29728 < 6.0); (e_29728 = (e_29728 + 1.0))) {
{
double a2_29729 = (14.0 + (e_29728 * 21.0)); double h4_29730 = (34.0 + (40.0 * num(({ const Value t59755 = T4_29718; ({ const Value t59756[] = {Value((40.0 + e_29728))}; invoke(t59755, NM(108), SITE(37006), t59756, uint32_t(1)); }); }))));
(void)({ const Value t59757 = P14_29719; ({ const Value t59758[] = {Value(a2_29729), Value(0.0), Value(5.0), Value(h4_29730), st4_29723}; invoke(t59757, NM(212), SITE(37007), t59758, uint32_t(5)); }); });
(void)({ const Value t59759 = P14_29719; ({ const Value t59760[] = {({ const Value t59761 = global(NM(136), SITE(37008)); ({ const Value t59762[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3508, "", 2, {Value(a2_29729), Value(h4_29730)}, 2))}; invoke(t59761, NM(80), SITE(37009), t59762, uint32_t(2)); }); }), st4_29723, Value(1.0)}; invoke(t59759, NM(213), SITE(37010), t59760, uint32_t(3)); }); });
}
} }
Value l_29724 = Value(array());
{ double e_29733 = 0.0;
for (; (e_29733 < 14.0); (e_29733 = (e_29733 + 1.0))) {
(void)({ const Value t59764 = l_29724; ({ const Value t59765[] = {listed({listed({Value((10.0 + (e_29733 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_29733 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_29733 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t59766 = T4_29718; ({ const Value t59767[] = {Value((60.0 + e_29733))}; invoke(t59766, NM(108), SITE(37011), t59767, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_29733 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t59768 = T4_29718; ({ const Value t59769[] = {Value((60.0 + e_29733))}; invoke(t59768, NM(108), SITE(37012), t59769, uint32_t(1)); }); })))))})})}; invoke(t59764, NM(5), SITE(37013), t59765, uint32_t(2)); }); });
} }
(void)({ const Value t59770 = P14_29719; ({ const Value t59771[] = {l_29724, st4_29723, Value(1.1)}; invoke(t59770, NM(213), SITE(37014), t59771, uint32_t(3)); }); });
for (Walk t59772(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t59772.next();) { const Value t59773 = listOf(t59772.now()); Value a2_29734 = element(t59773, 0.0); Value h4_29735 = element(t59773, 1.0); Value red_29736 = element(t59773, 2.0);
{
(void)({ const Value t59774 = P14_29719; ({ const Value t59775[] = {listed({listed({Value((num(a2_29734) - 3.4)), Value(0.0)}), listed({Value((num(a2_29734) - 2.0)), h4_29735}), listed({add(a2_29734, Value(2.0)), h4_29735}), listed({add(a2_29734, Value(3.4)), Value(0.0)})}), ({ const Value t59776[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_29720, undefined, t59776, uint32_t(1)); })}; invoke(t59774, NM(211), SITE(37015), t59775, uint32_t(2)); }); });
if (truthy(red_29736)) {
{ double e_29737 = 0.0;
for (; (e_29737 < 4.0); (e_29737 = (e_29737 + 1.0))) {
(void)({ const Value t59778 = P14_29719; ({ const Value t59779[] = {Value(({ double t59780 = (num(a2_29734) - 2.8); (t59780 + (0.16 * e_29737)); })), Value((num(h4_29735) * (0.32 + (e_29737 * 0.19)))), Value((5.4 - (0.3 * e_29737))), Value((num(h4_29735) * 0.09)), ({ const Value t59781[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29720, undefined, t59781, uint32_t(1)); }), Value(false)}; invoke(t59778, NM(212), SITE(37016), t59779, uint32_t(6)); }); });
} }
}
(void)({ const Value t59782[] = {K_29716, P14_29719, a2_29734, h4_29735, Value(5.0), Value(60.0), Value(0.8), a2_29734}; call(G.steam_2850, undefined, t59782, uint32_t(8)); });
if ((less(({ const Value t59783[] = {K_29716}; call(G.eve3_2801, undefined, t59783, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_29716, NM(105), SITE(37017))) * 2.2)), a2_29734))) > 0.0))) {
(void)({ const Value t59784 = T4_29718; ({ const Value t59785[] = {({ const Value t59786 = P14_29719; ({ const Value t59787[] = {a2_29734}; invoke(t59786, NM(90), SITE(37018), t59787, uint32_t(1)); }); }), ({ const Value t59788 = P14_29719; ({ const Value t59789[] = {h4_29735}; invoke(t59788, NM(207), SITE(37019), t59789, uint32_t(1)); }); }), Value(2.0), G.RED13_2785}; invoke(t59784, NM(190), SITE(37020), t59785, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t59790[] = {K_29716}; call(G.eve3_2801, undefined, t59790, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_29738 = Value(array());
{ double e_29739 = 0.0;
for (; (e_29739 < 90.0); (e_29739 = (e_29739 + 1.0))) {
(void)({ const Value t59792 = pts3_29738; ({ const Value t59793[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t59794 = T4_29718; ({ const Value t59795[] = {Value((100.0 + e_29739))}; invoke(t59794, NM(108), SITE(37021), t59795, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t59796 = T4_29718; ({ const Value t59797[] = {Value((200.0 + e_29739))}; invoke(t59796, NM(108), SITE(37022), t59797, uint32_t(1)); }); })), 2.4))))})}; invoke(t59792, NM(5), SITE(37023), t59793, uint32_t(1)); }); });
} }
(void)({ const Value t59798[] = {K_29716, P14_29719, pts3_29738, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t59799[] = {K_29716}; call(G.eve3_2801, undefined, t59799, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2128, undefined, t59798, uint32_t(6)); });
}
}
double fl_29725 = (6.0 + (2.0 * num(({ const Value t59800[] = {Value(3.0), Value(9.0), Value((num(get(K_29716, NM(105), SITE(37024))) * 3.0))}; call(G.noise_30, undefined, t59800, uint32_t(3)); }))));
(void)({ const Value t59801 = P14_29719; ({ const Value t59802[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_29725 * 0.6))), Value((-60.0)), Value((58.0 + fl_29725))}), listed({Value((-57.6)), Value((58.0 + (fl_29725 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t59803 = K_29716; ({ const Value t59804[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t59803, NM(198), SITE(37025), t59804, uint32_t(2)); }); })}; invoke(t59801, NM(461), SITE(37026), t59802, uint32_t(2)); }); });
(void)({ const Value t59805 = P14_29719; ({ const Value t59806[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_29723, Value(1.4)}; invoke(t59805, NM(213), SITE(37027), t59806, uint32_t(3)); }); });
if (less(({ const Value t59807[] = {K_29716}; call(G.eve3_2801, undefined, t59807, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t59808[] = {K_29716, ({ const Value t59809 = P14_29719; ({ const Value t59810[] = {Value((-60.0))}; invoke(t59809, NM(90), SITE(37028), t59810, uint32_t(1)); }); }), ({ const Value t59811 = P14_29719; ({ const Value t59812[] = {Value(62.0)}; invoke(t59811, NM(207), SITE(37029), t59812, uint32_t(1)); }); }), Value((30.0 * num(get(P14_29719, NM(200), SITE(37030))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t59813[] = {K_29716}; call(G.eve3_2801, undefined, t59813, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t59808, uint32_t(6)); });
}
return undefined;
}
Value w3507(const Call& c) { (void)c;  return Value(f3507(c[0], c[1], c[2])); }
// X 98709
double f3689(double y_31035, double lean5_31014, double hip_31011) { 
return ((lean5_31014 * (y_31035 - hip_31011)) / 0.8);
}
// along3 99762
Value f3709(Value o_31162, double f3_31163, double w_31164, Value out8_31140, Value a2_31138, Value b_31139) { if (missing(f3_31163)) f3_31163 = 0.66; if (missing(w_31164)) w_31164 = 0.05; 
return ({ const Value t62152 = out8_31140; ({ const Value t62153[] = {made(SHAPE(577), {listed({listed({Value((std::floor((num(a2_31138) / 50.0)) * 50.0)), o_31162}), listed({Value((std::ceil((num(b_31139) / 50.0)) * 50.0)), o_31162})}), Value(w_31164), listed({Value(f3_31163), Value(f3_31163), Value(f3_31163)})})}; invoke(t62152, NM(5), SITE(38240), t62153, uint32_t(1)); }); });
}
// near13 100088
Value f3747(Value s2_31403, Value sc_31385, Value out8_31389) { 
Value p_31404 = ({ const Value t62600 = sc_31385; ({ const Value t62601[] = {s2_31403, out8_31389}; invoke(t62600, NM(156), SITE(38434), t62601, uint32_t(2)); }); });
return get(p_31404, NM(1650), SITE(38435));
}
// function 101879
Value w3774(const Call& c) { (void)c;   const Value base9_31642 = c.fn->held_()[0];  Value s2_31646 = c[0]; 
return Value(!truthy(({ const Value t63161 = base9_31642; ({ const Value t63162[] = {s2_31646}; invoke(t63161, NM(10), SITE(38923), t63162, uint32_t(1)); }); })));
}
// function 102247
Value w3810(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31796 = c.fn->held_()[0]; const Value ys_31813 = c.fn->held_()[1];  Value y_31827 = c[0]; Value i_31828 = c[1]; 
return listed({y_31827, ({ const Value t63731 = ({ const Value t63730[] = {get(r4_31796, NM(584), SITE(39489)), (equal(i_31828, Value(0.0)) ? add(get(r4_31796, NM(611), SITE(39490)), Value(0.02)) : (equal(i_31828, Value((num(lengthOf(ys_31813, SITE(39492))) - 1.0))) ? Value((num(get(r4_31796, NM(612), SITE(39491))) - 0.02)) : y_31827))}; call(G.span5_3213, undefined, t63730, uint32_t(2)); }); truthy(t63731) ? t63731 : listed({get(r4_31796, NM(304), SITE(39493)), get(r4_31796, NM(610), SITE(39494))}); })});
}
// hull32 102263
Value w3812(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_31775 = c.fn->held_()[2]; Box* col_31786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_31765 = c.fn->held_()[4]; Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_31757 = c.fn->held_()[7]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_31848 = 12.0; Value z_31849 = add(B12_31787->v, Value((num(D9_31788->v) / 2.0))); Value xs_31851 = ({ const Value t63732 = global(NM(136), SITE(39496)); ({ const Value t63733[] = {made(SHAPE(10), {Value((N8_31848 + 1.0))}), Value(function(w3814, "", 2, {s2_31775, Value(N8_31848)}, 2))}; invoke(t63732, NM(80), SITE(39497), t63733, uint32_t(2)); }); });
{ double i_31857 = 0.0;
for (; (i_31857 < N8_31848); (i_31857 = (i_31857 + 1.0))) {
{
Value a2_31858 = element(xs_31851, i_31857); Value b_31859 = element(xs_31851, (i_31857 + 1.0)); double ha_31860 = f3813(a2_31858, s2_31775, D9_31788); double hb_31861 = f3813(b_31859, s2_31775, D9_31788); double g_31862 = Jhypot((num(b_31859) - num(a2_31858)), (hb_31861 - ha_31860)); double nx_31863 = ((ha_31860 - hb_31861) / g_31862); double nz_31864 = ((num(b_31859) - num(a2_31858)) / g_31862);
for (Walk t63735(({ const Value t63736[] = {get(s2_31775, NM(584), SITE(39498))}; call(G.pieces2_3230, undefined, t63736, uint32_t(1)); })); t63735.next();) { Value p2_31867 = t63735.now();
{
Value q2_31868 = ({ const Value t63737[] = {p2_31867, listed({a2_31858, Value(0.0)}), listed({a2_31858, Value(1.0)}), Value((-1.0))}; call(G.half_3228, undefined, t63737, uint32_t(4)); });
(void)(q2_31868 = ({ const Value t63739 = q2_31868; !truthy(t63739) ? t63739 : ({ const Value t63738[] = {q2_31868, listed({b_31859, Value(0.0)}), listed({b_31859, Value(1.0)}), Value(1.0)}; call(G.half_3228, undefined, t63738, uint32_t(4)); }); }));
if (!truthy(q2_31868)) {
continue;
}

(void)({ Value t63742 = ({ const Value t63740 = q2_31868; ({ const Value t63741[] = {Value(function(w3816, "", 1, {z_31849, Value(ha_31860), Value(hb_31861), a2_31858, b_31859}, 2))}; invoke(t63740, NM(41), SITE(39499), t63741, uint32_t(1)); }); }); double t63743 = G.SKIN7_3234; f3834(t63742, t63743, col_31786->v, f3831(Value(nx_31863), 0.0, (-nz_31864), ex_31782, eb_31783), U2_31765, undefined, V3_31757, at14_31781); });
(void)({ Value t63746 = ({ const Value t63744 = q2_31868; ({ const Value t63745[] = {Value(function(w3817, "", 1, {z_31849, Value(ha_31860), Value(hb_31861), a2_31858, b_31859}, 2))}; invoke(t63744, NM(41), SITE(39500), t63745, uint32_t(1)); }); }); double t63747 = G.SKIN7_3234; f3834(t63746, t63747, col_31786->v, f3831(Value(nx_31863), 0.0, nz_31864, ex_31782, eb_31783), U2_31765, undefined, V3_31757, at14_31781); });
}
}
Value ya_31865 = element(({ const Value t63749 = ({ const Value t63748[] = {get(s2_31775, NM(584), SITE(39501)), add(a2_31858, Value(0.01))}; call(G.span22_3214, undefined, t63748, uint32_t(2)); }); truthy(t63749) ? t63749 : listed({Value(0.0), get(s2_31775, NM(612), SITE(39502))}); }), 1.0); Value yb_31866 = element(({ const Value t63751 = ({ const Value t63750[] = {get(s2_31775, NM(584), SITE(39503)), Value((num(b_31859) - 0.01))}; call(G.span22_3214, undefined, t63750, uint32_t(2)); }); truthy(t63751) ? t63751 : listed({Value(0.0), get(s2_31775, NM(612), SITE(39504))}); }), 1.0);
(void)({ Value t63753 = listed({listed({a2_31858, ya_31865, Value((num(z_31849) - ha_31860))}), listed({b_31859, yb_31866, Value((num(z_31849) - hb_31861))}), listed({b_31859, yb_31866, add(z_31849, Value(hb_31861))}), listed({a2_31858, ya_31865, add(z_31849, Value(ha_31860))})}); double t63754 = G.PLAIN4_3237; Value t63755 = ({ const Value t63752[] = {col_31786->v, Value(0.8)}; call(G.dark3_3240, undefined, t63752, uint32_t(2)); }); f3834(t63753, t63754, t63755, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_31757, at14_31781); });
}
} }
Value p_31852 = ({ const Value t63756[] = {get(s2_31775, NM(584), SITE(39505))}; call(G.ccw_3226, undefined, t63756, uint32_t(1)); });
{ double i_31873 = 0.0;
for (; ({ double t63758 = i_31873; less(Value(t63758), lengthOf(p_31852, SITE(39506)), 0); }); (i_31873 = (i_31873 + 1.0))) {
{
Value a2_31874 = element(p_31852, i_31873); Value b_31875 = element(p_31852, ({ double t63759 = (i_31873 + 1.0); Jmod(t63759, num(lengthOf(p_31852, SITE(39507)))); })); double g_31876 = ({ double t63762 = ({ Value t63760 = element(b_31875, 0.0); (num(t63760) - num(element(a2_31874, 0.0))); }); Jhypot(t63762, ({ Value t63761 = element(b_31875, 1.0); (num(t63761) - num(element(a2_31874, 1.0))); })); }); double nx_31877 = ({ double t63765 = ({ Value t63763 = element(b_31875, 1.0); (num(t63763) - num(element(a2_31874, 1.0))); }); (t63765 / ({ const double t63764 = g_31876; truthy(t63764) ? t63764 : 1.0; })); });
if (((g_31876 < 0.1) || less(({ const Value t63766[] = {Value(nx_31877)}; call(G.abs10_3211, undefined, t63766, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_31878 = f3813(element(a2_31874, 0.0), s2_31775, D9_31788); double v_31879 = f3813(element(b_31875, 0.0), s2_31775, D9_31788);
(void)({ Value t63769 = listed({listed({element(a2_31874, 0.0), element(a2_31874, 1.0), Value((num(z_31849) - w_31878))}), listed({element(a2_31874, 0.0), element(a2_31874, 1.0), add(z_31849, Value(w_31878))}), listed({element(b_31875, 0.0), element(b_31875, 1.0), add(z_31849, Value(v_31879))}), listed({element(b_31875, 0.0), element(b_31875, 1.0), Value((num(z_31849) - v_31879))})}); double t63770 = G.PLAIN4_3237; Value t63771 = ({ const Value t63767[] = {col_31786->v, Value(0.9)}; call(G.dark3_3240, undefined, t63767, uint32_t(2)); }); f3834(t63769, t63770, t63771, f3831(Value(nx_31877), (({ Value t63768 = element(a2_31874, 0.0); (num(t63768) - num(element(b_31875, 0.0))); }) / g_31876), 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
} }
return undefined;
}
// cuts2 102328
Value f3835(Value b_31960, Box* over21_31793, Value f3_31753, Value s2_31775) { Globals& G = *now_; 
if (truthy(({ const Value t63847 = lengthOf(over21_31793->v, SITE(39553)); truthy(t63847) ? t63847 : get(over21_31793->v, NM(838), SITE(39554)); }))) {
return over21_31793->v;
}
for (Walk t63848(get(f3_31753, NM(168), SITE(39555))); t63848.next();) { Value q2_31961 = t63848.now();
{
if (((equal(q2_31961, s2_31775) || ({ Value t63849 = get(q2_31961, NM(97), SITE(39556)); less(t63849, get(s2_31775, NM(97), SITE(39557)), 0); })) || equal(get(q2_31961, NM(1678), SITE(39558)), TX(2375)))) {
continue;
}
Value bs_31962 = ({ const Value t63850[] = {Value(({ Value t63851 = get(q2_31961, NM(611), SITE(39559)); Jmax(num(t63851), num(get(s2_31775, NM(611), SITE(39560)))); }))}; call(b_31960, undefined, t63850, uint32_t(1)); });
bool level2_31963 = (less(({ const Value t63852[] = {Value((num(get(q2_31961, NM(76), SITE(39561))) - num(bs_31962)))}; call(G.abs10_3211, undefined, t63852, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t63853[] = {get(q2_31961, NM(612), SITE(39562))}; call(b_31960, undefined, t63853, uint32_t(1)); }), bs_31962));
for (Walk t63854(listed({(level2_31963 ? null : q2_31961), get(q2_31961, NM(217), SITE(39563))})); t63854.next();) { Value e_31964 = t63854.now();
if (truthy(({ const Value t63856 = e_31964; !truthy(t63856) ? t63856 : Value(less(({ const Value t63855[] = {get(e_31964, NM(304), SITE(39564)), get(e_31964, NM(610), SITE(39565)), Value((num(get(s2_31775, NM(304), SITE(39566))) - 2.0)), add(get(s2_31775, NM(610), SITE(39567)), Value(2.0))}; call(G.cross3_3220, undefined, t63855, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t63857 = over21_31793->v; ({ const Value t63858[] = {({ const Value t63859[] = {e_31964}; call(G.hull3_3231, undefined, t63859, uint32_t(1)); })}; invoke(t63857, NM(5), SITE(39568), t63858, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t63860 = 1.0; set(over21_31793->v, NM(838), Value(t63860), SITE(39569)); t63860; });
return over21_31793->v;
}
// function 102373
Value w3847(const Call& c) { (void)c;     Value q2_32008 = c[0]; 
return get(q2_32008, NM(304), SITE(39587));
}
// land 102754
Value f3904(Value x_32340, Value b_32341, Value swim2_32286, Value i_32282, double lat2_32304, Value sc_32281, Value out8_32283, Value sg_32289, double cs2_32298, double sn_32299) { 
if (!equal(swim2_32286, ({ 0.0; undefined; }))) {
return swim2_32286;
}
Value s2_32342 = ({ Value t64363 = get(i_32282, NM(90), SITE(40005)); add(t64363, Value(f3902(x_32340, b_32341, sg_32289, cs2_32298, sn_32299))); }); double o_32343 = (lat2_32304 + f3903(x_32340, b_32341, sn_32299, sg_32289, cs2_32298)); Value Q_32344 = ({ const Value t64364 = sc_32281; ({ const Value t64365[] = {s2_32342, out8_32283}; invoke(t64364, NM(156), SITE(40006), t64365, uint32_t(2)); }); });
return (({ double t64368 = (o_32343 * num(sg_32289)); less(Value(t64368), add((less(sg_32289, Value(0.0), 0) ? get(Q_32344, NM(1646), SITE(40009)) : get(Q_32344, NM(1647), SITE(40010))), Value(1.0)), 0); }) ? get(Q_32344, NM(186), SITE(40007)) : ({ const Value t64366 = sc_32281; ({ const Value t64367[] = {Q_32344, sg_32289, Value(std::fabs(o_32343)), s2_32342}; invoke(t64366, NM(1147), SITE(40008), t64367, uint32_t(4)); }); }));
}
// face4 103532
Value f3979(double X02_32745, Value X12_32746, double o0_32747, Value o1_32748, Value y02_32749, Value y12_32750, Value c2_32751, double k_32752, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { if (missing(k_32752)) k_32752 = 3.0; 
return ({ const Value t65139 = L2_32647; ({ const Value t65140[] = {f3975(Value(X02_32745), Value(o0_32747), y02_32749, out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32746, o1_32748, y02_32749, out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32746, o1_32748, y12_32750, out8_32648, cache2_32653, sc_32646, S03_32650), f3975(Value(X02_32745), Value(o0_32747), y12_32750, out8_32648, cache2_32653, sc_32646, S03_32650), c2_32751, Value(k_32752)}; invoke(t65139, NM(1605), SITE(40458), t65140, uint32_t(6)); }); });
}
// line8 103893
Value f4002(Value p_32973, Value X_32961, Value k_32965, Value b_32962, Value e_32960) { 
double d_32974 = 0.006; Value w_32975 = listed({Value((num(element(X_32961, 0.0)) * d_32974)), Value(0.0), Value((num(element(X_32961, 2.0)) * d_32974))});
for (Walk t65437(listed({listed({element(k_32965, 0.0), Value((-1.0))}), listed({element(k_32965, 0.0), Value(1.0)}), listed({p_32973, Value(1.0)}), listed({element(k_32965, 0.0), Value((-1.0))}), listed({p_32973, Value(1.0)}), listed({p_32973, Value((-1.0))})})); t65437.next();) { const Value t65438 = listOf(t65437.now()); Value o_32979 = element(t65438, 0.0); Value g_32980 = element(t65438, 1.0);
(void)f4000(f4003(o_32979, g_32980, w_32975), 0.012, 0.012, b_32962, e_32960);
}
return undefined;
}
// function 103921
Value w4008(const Call& c) { (void)c;   Box* wood4_32994 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_32995 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_32999 = c[0]; 
const Value t65472 = K_32999; needObject(t65472); Value L2_33000 = get(t65472, NM(154), SITE(40699));
(void)(wood4_32994->v = f4009(listed({Value(72.0), Value(70.0), Value(68.0)}), K_32999, L2_33000));
(void)(steel_32995->v = f4009(listed({Value(112.0), Value(120.0), Value(126.0)}), K_32999, L2_33000));
return Value(1.0);
}
// uS 106872
Value f4185(Value x_34012, Value y_34013, double kS_33831, double S37_33823, double sideY_33832, double TT_33825) { 
return listed({Value((((3.0 * kS_33831) + (num(x_34012) * kS_33831)) / S37_33823)), Value((((sideY_33832 - 3.0) - (num(y_34013) * kS_33831)) / TT_33825))});
}
// us_ 106970
Value f4213(Value i_34160, Value ring5_34050) { 
return element(element(element(ring5_34050, i_34160), 0.0), 2.0);
}
// function 107034
Value w4229(const Call& c) { (void)c;   const Value back0_34048 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1];  Value u_34224 = c[0]; 
return add(back0_34048, Value((num(u_34224) * (num(len_33829) - num(back0_34048)))));
}
// N8 107102
Value f4250(double t_34313) { 
return listed({Value(0.0), Value(std::sin(t_34313)), Value(std::cos(t_34313))});
}
// moonPools 125478
Value f4399(Value w_35106, double a2_35107, Value b_35108) { Globals& G = *now_; 
Value out8_35109 = Value(array()); Value T4_35110 = ({ const Value t69048 = get(({ const Value t69044 = w_35106; ({ const Value t69045[] = {Value((a2_35107 + 40.0))}; invoke(t69044, NM(66), SITE(42556), t69045, uint32_t(1)); }); }), NM(1271), SITE(42557)); truthy(t69048) ? t69048 : get(({ const Value t69046 = w_35106; ({ const Value t69047[] = {b_35108}; invoke(t69046, NM(66), SITE(42558), t69047, uint32_t(1)); }); }), NM(1271), SITE(42559)); }); Value C4_35111 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_35112 = ({ const Value t69051 = ({ const Value t69049 = w_35106; ({ const Value t69050[] = {Value((a2_35107 - 300.0)), add(b_35108, Value(300.0))}; invoke(t69049, NM(73), SITE(42560), t69050, uint32_t(2)); }); }); ({ const Value t69052[] = {Value(function(w4400, "", 1, {}, 2))}; invoke(t69051, NM(4), SITE(42561), t69052, uint32_t(1)); }); });
for (Walk t69053(({ Arr* t69055 = array(2); spread(t69055, ({ const Value t69058 = ({ const Value t69056 = (truthy(T4_35110) ? get(T4_35110, NM(1315), SITE(42562)) : Value(array())); ({ const Value t69057[] = {Value(function(w4401, "", 1, {}, 2))}; invoke(t69056, NM(4), SITE(42563), t69057, uint32_t(1)); }); }); ({ const Value t69059[] = {Value(function(w4402, "", 1, {}, 2))}; invoke(t69058, NM(41), SITE(42564), t69059, uint32_t(1)); }); })); spread(t69055, ({ const Value t69061 = ({ const Value t69060[] = {w_35106, Value(a2_35107), b_35108}; call(G.domesNear_2512, undefined, t69060, uint32_t(3)); }); ({ const Value t69062[] = {Value(function(w4403, "", 1, {}, 2))}; invoke(t69061, NM(41), SITE(42565), t69062, uint32_t(1)); }); })); Value{t69055}; })); t69053.next();) { const Value t69054 = listOf(t69053.now()); Value x_35117 = element(t69054, 0.0); Value y_35118 = element(t69054, 1.0);
{ Box* i_35119 = box(Value(std::ceil((Jmax(a2_35107, num(x_35117)) / 11.0))));
for (bool t69063 = false;; t69063 = true) { if (t69063) { i_35119 = box(i_35119->v); (i_35119->v = Value((num(i_35119->v) + 1.0)));
 } if (!((num(i_35119->v) * 11.0) < Jmin(num(b_35108), num(y_35118)))) break;
{
double X_35120 = (num(i_35119->v) * 11.0);
if (truthy(lengthOf(({ const Value t69064[] = {w_35106, Value((X_35120 - 12.0)), Value((X_35120 + 12.0))}; call(G.locksNear_2485, undefined, t69064, uint32_t(3)); }), SITE(42566)))) {
continue;
}
Value S37_35121 = ({ const Value t69065 = w_35106; ({ const Value t69066[] = {Value(X_35120)}; invoke(t69065, NM(98), SITE(42567), t69066, uint32_t(1)); }); }); double near13_35122 = (30.0 - num(({ const Value t69067[] = {S37_35121}; call(G.nearOf_42, undefined, t69067, uint32_t(1)); })));
for (Walk t69068(listed({Value((-1.0)), Value(1.0)})); t69068.next();) { Value side7_35123 = t69068.now();
{

if (truthy(({ const bool t69072 = less(f4404(0.0, w_35106, side7_35123, i_35119), Value(0.7), 1); t69072 ? Value(t69072) : ({ const bool t69071 = less(side7_35123, Value(0.0), 1); !t69071 ? Value(t69071) : ({ const Value t69069 = stops2_35112; ({ const Value t69070[] = {Value(function(w4405, "", 1, {Value(X_35120)}, 2))}; invoke(t69069, NM(8), SITE(42568), t69070, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t69073 = out8_35109; ({ const Value t69074[] = {made(SHAPE(8), {Value((X_35120 + (6.0 * (num(f4404(1.0, w_35106, side7_35123, i_35119)) - 0.5)))), Value((less(side7_35123, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4404(2.0, w_35106, side7_35123, i_35119))))) : ((near13_35122 + 12.5) + (3.0 * num(f4404(2.0, w_35106, side7_35123, i_35119)))))), Value((6.0 + (5.0 * num(f4404(3.0, w_35106, side7_35123, i_35119))))), Value((5.0 + (2.5 * num(f4404(4.0, w_35106, side7_35123, i_35119))))), element(C4_35111, double(i32((num(f4404(5.0, w_35106, side7_35123, i_35119)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4404(6.0, w_35106, side7_35123, i_35119)))))})}; invoke(t69073, NM(5), SITE(42569), t69074, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_35119->v), 2.0) == 0.0)) {
(void)({ const Value t69075 = out8_35109; ({ const Value t69076[] = {made(SHAPE(8), {Value(X_35120), Value(((near13_35122 - 6.0) / 2.0)), Value(25.0), Value(((near13_35122 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t69075, NM(5), SITE(42570), t69076, uint32_t(1)); }); });
}
}
} }
}
return out8_35109;
}
// shred 131789
Value f4441(Value x_35450, double a2_35451, double b_35452, Value turn4_35453, double seed2_35454, Value k_35455, Value T4_35456, Value indoor_35457) { 
Value body3_35459 = ({ const Value t69623[] = {TX(2537)}; call(T4_35456, undefined, t69623, uint32_t(1)); }); Value edge5_35460 = (truthy(indoor_35457) ? TX(1480) : ({ const Value t69624[] = {TX(1480)}; call(T4_35456, undefined, t69624, uint32_t(1)); })); Value light4_35461 = ({ const Value t69625[] = {TX(1532)}; call(T4_35456, undefined, t69625, uint32_t(1)); });
(void)({ const Value t69626 = TX(72); set(x_35450, NM(138), t69626, SITE(42880)); t69626; });
(void)({ const Value t69627 = body3_35459; set(x_35450, NM(49), t69627, SITE(42881)); t69627; });
(void)({ const Value t69628 = edge5_35460; set(x_35450, NM(140), t69628, SITE(42882)); t69628; });
(void)({ const double t69629 = 0.6; set(x_35450, NM(144), Value(t69629), SITE(42883)); t69629; });
if ((a2_35451 < (0.15 * num(k_35455)))) {
{
double c2_35468 = Jmax(1.6, (a2_35451 * 0.5)); double d2_35469 = Jmax(1.1, (b_35452 * 0.55));
(void)({ const Value t69630 = x_35450; invoke(t69630, NM(141), SITE(42884), nullptr, uint32_t(0)); });
(void)({ const Value t69631 = x_35450; ({ const Value t69632[] = {Value((-c2_35468)), Value((d2_35469 * 0.6))}; invoke(t69631, NM(148), SITE(42885), t69632, uint32_t(2)); }); });
(void)({ const Value t69633 = x_35450; ({ const Value t69634[] = {Value(((-c2_35468) * 0.7)), Value(((-d2_35469) * (0.5 + (0.5 * f4442(1.0, seed2_35454)))))}; invoke(t69633, NM(147), SITE(42886), t69634, uint32_t(2)); }); });
(void)({ const Value t69635 = x_35450; ({ const Value t69636[] = {Value((c2_35468 * 0.2)), Value((-d2_35469))}; invoke(t69635, NM(147), SITE(42887), t69636, uint32_t(2)); }); });
(void)({ const Value t69637 = x_35450; ({ const Value t69638[] = {Value(c2_35468), Value((((-d2_35469) * 0.2) * f4442(2.0, seed2_35454)))}; invoke(t69637, NM(147), SITE(42888), t69638, uint32_t(2)); }); });
(void)({ const Value t69639 = x_35450; ({ const Value t69640[] = {Value((c2_35468 * (0.5 + (0.4 * f4442(3.0, seed2_35454))))), Value((d2_35469 * 0.6))}; invoke(t69639, NM(147), SITE(42889), t69640, uint32_t(2)); }); });
(void)({ const Value t69641 = x_35450; invoke(t69641, NM(146), SITE(42890), nullptr, uint32_t(0)); });
(void)({ const Value t69642 = x_35450; invoke(t69642, NM(143), SITE(42891), nullptr, uint32_t(0)); });
(void)({ const Value t69643 = x_35450; invoke(t69643, NM(145), SITE(42892), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_35462 = Jmax(1.5, (b_35452 * 0.5)); double bow4_35463 = Jmin((a2_35451 * 0.2), ((a2_35451 * a2_35451) / (2.6 * num(k_35455)))); double N8_35465 = Jmax(4.0, Jmin(12.0, Jround((a2_35451 / Jmax(3.2, (0.05 * num(k_35455)))))));
{
double l_35471 = ((bow4_35463 * (1.0 - std::cos(num(turn4_35453)))) * 0.5);
(void)({ const Value t69644 = x_35450; ({ const Value t69645[] = {Value((l_35471 * std::sin(num(turn4_35453)))), Value(((-l_35471) * std::cos(num(turn4_35453))))}; invoke(t69644, NM(165), SITE(42893), t69645, uint32_t(2)); }); });
}
(void)({ const Value t69647 = ({ const Value t69646[] = {TX(2538)}; call(T4_35456, undefined, t69646, uint32_t(1)); }); set(x_35450, NM(140), t69647, SITE(42894)); t69647; });
(void)({ const double t69648 = 0.6; set(x_35450, NM(144), Value(t69648), SITE(42895)); t69648; });
(void)({ const Value t69649 = x_35450; invoke(t69649, NM(141), SITE(42896), nullptr, uint32_t(0)); });
for (Walk t69650(listed({Value((-1.0)), Value(1.0)})); t69650.next();) { Value e_35472 = t69650.now();
{ double n3_35473 = 0.0;
for (; (n3_35473 < 3.0); (n3_35473 = (n3_35473 + 1.0))) {
{
double u_35474 = (num(e_35472) * 0.48); double l_35475 = ((0.04 + (0.05 * f4442(({ double t69652 = n3_35473; (t69652 + (num(e_35472) * 5.0)); }), seed2_35454))) * num(k_35455));
(void)({ const Value t69653 = x_35450; ({ const Value t69654[] = {Value((u_35474 * a2_35451)), Value(({ double t69655 = f4443(u_35474, bow4_35463); (t69655 + (((n3_35473 - 1.0) * d_35462) * 0.5)); }))}; invoke(t69653, NM(148), SITE(42897), t69654, uint32_t(2)); }); });
(void)({ const Value t69656 = x_35450; ({ const Value t69657[] = {Value(((u_35474 * a2_35451) + (num(e_35472) * l_35475))), Value(({ double t69659 = f4443(u_35474, bow4_35463); (t69659 + ({ double t69658 = ((n3_35473 - 1.0) * d_35462); (t69658 * (0.7 + f4442((n3_35473 + 9.0), seed2_35454))); })); }))}; invoke(t69656, NM(147), SITE(42898), t69657, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t69660 = x_35450; invoke(t69660, NM(145), SITE(42899), nullptr, uint32_t(0)); });
(void)({ const Value t69661 = x_35450; invoke(t69661, NM(141), SITE(42900), nullptr, uint32_t(0)); });
{ double n3_35476 = 0.0;
for (; (n3_35476 <= N8_35465); (n3_35476 = (n3_35476 + 1.0))) {
{
double u_35477 = ((n3_35476 / N8_35465) - 0.5);
(void)({ const Value t69663 = x_35450; ({ const Value t69664[] = {Value(((u_35477 * a2_35451) * (((n3_35476 == 0.0) || (n3_35476 == N8_35465)) ? (0.9 + (0.1 * f4442(4.0, seed2_35454))) : 1.0))), Value((f4443(u_35477, bow4_35463) - d_35462))}; invoke(t69663, NM(147), SITE(42901), t69664, uint32_t(2)); }); });
}
} }
(void)({ const Value t69665 = x_35450; ({ const Value t69666[] = {Value((a2_35451 * 0.5)), Value((f4443(0.5, bow4_35463) - (d_35462 * 0.1)))}; invoke(t69665, NM(147), SITE(42902), t69666, uint32_t(2)); }); });
(void)({ const Value t69667 = x_35450; ({ const Value t69668[] = {Value((a2_35451 * 0.455)), Value((f4443(0.455, bow4_35463) + (d_35462 * 0.3)))}; invoke(t69667, NM(147), SITE(42903), t69668, uint32_t(2)); }); });
(void)({ const Value t69669 = x_35450; ({ const Value t69670[] = {Value((a2_35451 * 0.485)), Value((f4443(0.485, bow4_35463) + (d_35462 * 0.8)))}; invoke(t69669, NM(147), SITE(42904), t69670, uint32_t(2)); }); });
{ double n3_35478 = N8_35465;
for (; (n3_35478 >= 0.0); (n3_35478 = (n3_35478 - 1.0))) {
{
double u_35479 = (((n3_35478 / N8_35465) - 0.5) * 0.94);
(void)({ const Value t69672 = x_35450; ({ const Value t69673[] = {Value((u_35479 * a2_35451)), Value((f4443(u_35479, bow4_35463) + (d_35462 * 0.85)))}; invoke(t69672, NM(147), SITE(42905), t69673, uint32_t(2)); }); });
}
} }
(void)({ const Value t69674 = x_35450; ({ const Value t69675[] = {Value(((-a2_35451) * 0.5)), Value((f4443(0.5, bow4_35463) + (d_35462 * 0.2)))}; invoke(t69674, NM(147), SITE(42906), t69675, uint32_t(2)); }); });
(void)({ const Value t69676 = x_35450; ({ const Value t69677[] = {Value(((-a2_35451) * 0.46)), Value((f4443(0.46, bow4_35463) - (d_35462 * 0.4)))}; invoke(t69676, NM(147), SITE(42907), t69677, uint32_t(2)); }); });
(void)({ const Value t69678 = x_35450; invoke(t69678, NM(146), SITE(42908), nullptr, uint32_t(0)); });
(void)({ const Value t69679 = x_35450; invoke(t69679, NM(143), SITE(42909), nullptr, uint32_t(0)); });
(void)({ const Value t69680 = edge5_35460; set(x_35450, NM(140), t69680, SITE(42910)); t69680; });
(void)({ const double t69681 = 0.7; set(x_35450, NM(144), Value(t69681), SITE(42911)); t69681; });
(void)({ const Value t69682 = x_35450; invoke(t69682, NM(145), SITE(42912), nullptr, uint32_t(0)); });
(void)({ const Value t69683 = light4_35461; set(x_35450, NM(140), t69683, SITE(42913)); t69683; });
(void)({ const double t69684 = Jmax(0.7, (d_35462 * 0.34)); set(x_35450, NM(144), Value(t69684), SITE(42914)); t69684; });
(void)({ const Value t69685 = TX(656); set(x_35450, NM(139), t69685, SITE(42915)); t69685; });
(void)({ const Value t69686 = x_35450; invoke(t69686, NM(141), SITE(42916), nullptr, uint32_t(0)); });
{ double n3_35480 = 0.0;
for (; (n3_35480 < N8_35465); (n3_35480 = (n3_35480 + 1.0))) {
{
double u_35481 = (((n3_35480 + 0.16) / N8_35465) - 0.5); double w_35482 = (((n3_35480 + 0.8) / N8_35465) - 0.5);
(void)({ const Value t69688 = x_35450; ({ const Value t69689[] = {Value((u_35481 * a2_35451)), Value((f4443(u_35481, bow4_35463) - (d_35462 * 0.8)))}; invoke(t69688, NM(148), SITE(42917), t69689, uint32_t(2)); }); });
(void)({ const Value t69690 = x_35450; ({ const Value t69691[] = {Value((w_35482 * a2_35451)), Value((f4443(w_35482, bow4_35463) - (d_35462 * 0.8)))}; invoke(t69690, NM(147), SITE(42918), t69691, uint32_t(2)); }); });
}
} }
(void)({ const Value t69692 = x_35450; invoke(t69692, NM(145), SITE(42919), nullptr, uint32_t(0)); });
return undefined;
}
// function 139117
Value w4503(const Call& c) { (void)c;   const Value k_35810 = c.fn->held_()[0];  Value q2_35811 = c[0]; 
return Value(equal(q2_35811, k_35810));
}
// other2 143353
Value f4583(Value b_36190) { Globals& G = *now_; 
return ({ const Value t71095 = get(b_36190, NM(619), SITE(44077)); !truthy(t71095) ? t71095 : Value(!!truthy(({ Value t71090; t71090 = get(({ const Value t71094 = ({ const Value t71092 = get(({ Value t71091 = G.KITS_163; element(t71091, get(b_36190, NM(117), SITE(44078))); }), NM(602), SITE(44079)); ({ const Value t71093[] = {Value(function(w4584, "", 1, {}, 2))}; invoke(t71092, NM(332), SITE(44080), t71093, uint32_t(1)); }); }); if (t71094.none()) goto L71089; get(t71094, NM(619), SITE(44081)); }), NM(1898), SITE(44082)); L71089: t71090; }))); });
}
// theirRun 144207
Value w4672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_36443 = c[0]; Value id_36444 = c[1]; Value dist_36445 = c[2]; Value t71837 = c[3]; if (t71837.undef()) t71837 = Value(object()); const Value t71838 = t71837; needObject(t71838); Value t71839 = get(t71838, NM(1955), SITE(44731)); if (t71839.undef()) t71839 = Value(true); Value bracket_36446 = t71839; Value t71840 = get(t71838, NM(1959), SITE(44732)); if (t71840.undef()) t71840 = Value(false); Value vsYou_36447 = t71840; Value t71841 = get(t71838, NM(1417), SITE(44733)); if (t71841.undef()) t71841 = Value(1.0); Value field4_36448 = t71841; 
Value p_36449 = ({ const Value t71842[] = {s2_36443, id_36444}; call(G.person5_4434, undefined, t71842, uint32_t(2)); }); Value m3_36450 = (truthy(({ const Value t71844 = vsYou_36447; !truthy(t71844) ? t71844 : ({ const Value t71843[] = {id_36444}; call(G.isRival_4433, undefined, t71843, uint32_t(1)); }); })) ? element(get(s2_36443, NM(1877), SITE(44734)), id_36444) : null); Value hot3_36451 = (truthy(m3_36450) ? ({ const Value t71845[] = {get(m3_36450, NM(311), SITE(44735)), Value((-3.0)), Value(3.0)}; call(G.clamp29_4329, undefined, t71845, uint32_t(3)); }) : Value(0.0)); double base9_36452 = ({ double t71850 = (({ Value t71847 = element(get(({ Value t71846 = G.T3_4349; element(t71846, get(p_36449, NM(92), SITE(44736))); }), NM(1811), SITE(44737)), dist_36445); (num(t71847) * num(get(p_36449, NM(833), SITE(44738)))); }) * num(field4_36448)); (t71850 * num(({ const Value t71848[] = {get(p_36449, NM(92), SITE(44739)), dist_36445, ({ const Value t71849[] = {get(s2_36443, NM(1934), SITE(44740))}; call(G.groundOf_4424, undefined, t71849, uint32_t(1)); })}; call(G.over19_4423, undefined, t71848, uint32_t(3)); }))); }); double scale_36453 = std::sqrt((num(element(get(({ Value t71851 = G.T3_4349; element(t71851, get(p_36449, NM(92), SITE(44741))); }), NM(1811), SITE(44742)), dist_36445)) / 13.5));
double rt_36454 = ({ double t71857 = ({ Value t71854 = ({ Value t71853 = get(p_36449, NM(1449), SITE(44743)); add(t71853, ({ Value t71852 = G.LEVELHAND_4375; element(t71852, get(s2_36443, NM(401), SITE(44744))); })); }); (num(t71854) - (0.006 * num(hot3_36451))); }); (t71857 + ({ double t71856 = (num(get(p_36449, NM(1948), SITE(44745))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_36451))))); (t71856 * num(({ const Value t71855[] = {s2_36443}; call(G.bell4_4337, undefined, t71855, uint32_t(1)); }))); })); });
Value et_36455 = Value(({ double t71861 = (base9_36452 + ({ double t71859 = (num(get(p_36449, NM(182), SITE(44746))) * scale_36453); (t71859 * num(({ const Value t71858[] = {s2_36443}; call(G.bell4_4337, undefined, t71858, uint32_t(1)); }))); })); (t71861 + (std::fabs(num(({ const Value t71860[] = {s2_36443}; call(G.bell4_4337, undefined, t71860, uint32_t(1)); }))) * 0.01)); })); Value dial_36456 = ({ const Value t71862[] = {({ Value t71864 = add(Value(base9_36452), get(p_36449, NM(59), SITE(44747))); add(t71864, Value((truthy(({ const Value t71863[] = {s2_36443, Value(0.5)}; call(G.hit_4340, undefined, t71863, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4330, undefined, t71862, uint32_t(1)); });
if (truthy(({ const Value t71865[] = {s2_36443, Value(0.012)}; call(G.hit_4340, undefined, t71865, uint32_t(2)); }))) {
return made(SHAPE(720), {({ const Value t71866[] = {Value(rt_36454)}; call(G.r3_4331, undefined, t71866, uint32_t(1)); }), null, dial_36456});
}
if (truthy(({ const Value t71871 = ({ const Value t71867 = bracket_36446; !truthy(t71867) ? t71867 : Value(less(et_36455, dial_36456, 0)); }); !truthy(t71871) ? t71871 : ({ const Value t71868[] = {s2_36443, ({ const Value t71870 = get(p_36449, NM(626), SITE(44748)); !t71870.none() ? t71870 : Value((truthy(({ const Value t71869[] = {id_36444}; call(G.isRival_4433, undefined, t71869, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4340, undefined, t71868, uint32_t(2)); }); }))) {
(void)(et_36455 = add(dial_36456, ({ const Value t71872[] = {s2_36443, Value(0.0), Value(0.025)}; call(G.between5_4339, undefined, t71872, uint32_t(3)); })));
}
return made(SHAPE(720), {({ const Value t71873[] = {Value(rt_36454)}; call(G.r3_4331, undefined, t71873, uint32_t(1)); }), ({ const Value t71874[] = {et_36455}; call(G.r3_4331, undefined, t71874, uint32_t(1)); }), dial_36456});
}
// function 144336
Value w4687(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36485 = c.fn->held_()[0];  Value id2_36496 = c[0]; 
return Value(({ Value t71996 = get(element(get(s2_36485, NM(1877), SITE(44814)), id2_36496), NM(904), SITE(44815)); less(t71996, ({ const Value t71995[] = {s2_36485}; call(G.stamp2_4429, undefined, t71995, uint32_t(1)); }), 2); }));
}
// slow4 144394
Value f4706(Value part_36555, double v_36556, Value c2_36520) { 
(void)({ const double t72306 = ({ double t72305 = Jmin(num(element(c2_36520, part_36555)), 2.0); Jmax(t72305, (num(element(c2_36520, part_36555)) - v_36556)); }); put(c2_36520, part_36555, Value(t72306)); t72306; });
return undefined;
}
// function 146306
Value w4809(const Call& c) { (void)c;     Value x_36954 = c[0]; 
return ({ const Value t73892 = regex(TX(3263), ""); ({ const Value t73893[] = {x_36954}; invoke(t73892, NM(196), SITE(46730), t73893, uint32_t(1)); }); });
}
// function 148060
Value w4958(const Call& c) { (void)c;     Value q2_37430 = c[0]; 
return Value((num(element(({ const Value t75238 = q2_37430; ({ const Value t75239[] = {TX(25)}; invoke(t75238, NM(45), SITE(47772), t75239, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 148896
Value w5036(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37739 = c[0]; 
(void)({ const Value t75853 = p2_37739; ({ const Value t75854[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3740)}; invoke(t75853, NM(108), SITE(48147), t75854, uint32_t(5)); }); });
{ double r_37740 = 0.0;
for (; (r_37740 < 4.0); (r_37740 = (r_37740 + 1.0))) {
{ double c2_37741 = 0.0;
for (; (c2_37741 < 6.0); (c2_37741 = (c2_37741 + 1.0))) {
{
double n3_37742 = ({ double t75857 = (r_37740 * 6.0); (t75857 + c2_37741); }); double a2_37743 = (0.01 + (c2_37741 * 0.198)); double b_37744 = (0.5 - (r_37740 * 0.163)); bool out8_37745 = equal(Value(n3_37742), ({ const Value t75858 = get(s2_37676, NM(350), SITE(48148)); !t75858.none() ? t75858 : Value(9.0); }));
(void)({ const Value t75859 = p2_37739; ({ const Value t75860[] = {Value(a2_37743), Value(b_37744), Value(0.186), Value(0.15), ({ const Value t75861 = p2_37739; ({ const Value t75862[] = {Value(0.0), Value(b_37744), Value(0.0), Value((b_37744 + 0.15)), listed({Value(0.0), TX(3741)}), listed({Value(1.0), TX(3742)})}; invoke(t75861, NM(201), SITE(48149), t75862, uint32_t(6)); }); })}; invoke(t75859, NM(108), SITE(48150), t75860, uint32_t(5)); }); });
(void)({ const Value t75863 = p2_37739; ({ const Value t75864[] = {Value((a2_37743 + 0.025)), Value((b_37744 + 0.075)), Value(0.136), Value(0.048), TX(3743), TX(3744), Value(0.005)}; invoke(t75863, NM(108), SITE(48151), t75864, uint32_t(7)); }); });
(void)({ const Value t75865 = p2_37739; ({ const Value t75866[] = {element(G.LABEL_4665, n3_37742), Value((a2_37743 + 0.093)), Value((b_37744 + 0.087)), Value((less(lengthOf(element(G.LABEL_4665, n3_37742), SITE(48152)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3745)}; invoke(t75865, NM(104), SITE(48153), t75866, uint32_t(5)); }); });
(void)({ const Value t75867 = p2_37739; ({ const Value t75868[] = {Value((a2_37743 + 0.093)), Value((b_37744 + 0.035)), Value(0.012), G.BRASS_4647}; invoke(t75867, NM(94), SITE(48154), t75868, uint32_t(4)); }); });
if (out8_37745) {
{
(void)({ const Value t75869 = p2_37739; ({ const Value t75870[] = {Value((a2_37743 - 0.006)), Value((b_37744 - 0.012)), Value(0.198), Value(0.03), TX(3746)}; invoke(t75869, NM(108), SITE(48155), t75870, uint32_t(5)); }); });
(void)({ const Value t75871 = p2_37739; ({ const Value t75872[] = {Value(a2_37743), Value((b_37744 + 0.138)), Value(0.186), Value(0.02), TX(3747), Value(0.0)}; invoke(t75871, NM(108), SITE(48156), t75872, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 149113
Value w5061(const Call& c) { (void)c;   const Value p2_37798 = c.fn->held_()[0]; const double h4_37785 = num(c.fn->held_()[1]); const Value t_37787 = c.fn->held_()[2]; const Value d_37788 = c.fn->held_()[3];  const Value t76098 = listOf(c[0]); Value a2_37804 = element(t76098, 0.0); Value c2_37805 = element(t76098, 1.0); Value n3_37806 = c[1]; 
return ({ const Value t76099 = p2_37798; ({ const Value t76100[] = {a2_37804, Value((h4_37785 * 0.47)), Value(function(w5062, "", 1, {n3_37806, c2_37805, d_37788}, 2)), Value((std::sin(num(add(Value((num(t_37787) * 1.3)), n3_37806))) * 0.1))}; invoke(t76099, NM(410), SITE(48251), t76100, uint32_t(4)); }); });
}
// function 150687
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38112 = c.fn->held_()[0]; const Value H6_38122 = c.fn->held_()[1];  Value p2_38211 = c[0]; 
(void)({ const Value t77397 = p2_38211; ({ const Value t77398[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t77397, NM(289), SITE(48939), t77398, uint32_t(3)); }); });
for (Walk t77399(listed({Value(0.02), Value(0.36), Value(0.7)})); t77399.next();) { Value a2_38216 = t77399.now();
(void)({ const Value t77400 = p2_38211; ({ const Value t77401[] = {a2_38216, Value(0.0), Value(0.08), Value(0.09), TX(3733)}; invoke(t77400, NM(108), SITE(48940), t77401, uint32_t(5)); }); });
}
(void)({ const Value t77402 = p2_38211; ({ const Value t77403[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3797)}; invoke(t77402, NM(108), SITE(48941), t77403, uint32_t(5)); }); });
Value e_38212 = ({ const Value t77404 = get(s2_38112, NM(2123), SITE(48942)); !t77404.none() ? t77404 : Value(7.0); }); const Value t77406 = listOf(({ const Value t77405[] = {e_38212}; call(G.engineSize_1355, undefined, t77405, uint32_t(1)); })); Value W8_38213 = element(t77406, 0.0); Value Hh_38214 = element(t77406, 1.0); double z_38215 = ({ double t77407 = (0.72 / num(W8_38213)); Jmin(Jmin(1.0, t77407), (0.72 / num(Hh_38214))); });
(void)({ const Value t77408 = p2_38211; ({ const Value t77409[] = {Value(0.4), Value(0.12), Value(function(w5187, "", 1, {e_38212}, 2)), Value(0.0), Value(z_38215)}; invoke(t77408, NM(410), SITE(48943), t77409, uint32_t(5)); }); });
(void)({ const Value t77410 = p2_38211; ({ const Value t77411[] = {glue({TX(4036), Value((0.2 + (num(Hh_38214) * z_38215))), TX(3444), Value((0.22 + (num(Hh_38214) * z_38215))), TX(4037), Value((0.2 + (num(Hh_38214) * z_38215))), TX(4038)}), TX(4039), TX(4040), Value(0.006)}; invoke(t77410, NM(766), SITE(48944), t77411, uint32_t(4)); }); });
(void)({ const Value t77412 = p2_38211; ({ const Value t77413[] = {Value(0.62), Value(0.3), Value(function(w5188, "", 1, {}, 2)), Value((-0.08))}; invoke(t77412, NM(410), SITE(48945), t77413, uint32_t(4)); }); });
if (less(lengthOf(get(H6_38122, NM(1897), SITE(48946)), SITE(48947)), Value(1.0), 1)) {
(void)({ const Value t77414 = p2_38211; ({ const Value t77415[] = {glue({TX(4041), Value((num(lengthOf(get(H6_38122, NM(1897), SITE(48948)), SITE(48949))) - 1.0)), TX(4042)}), Value(0.4), Value(0.025), Value(0.036), TX(3745)}; invoke(t77414, NM(104), SITE(48950), t77415, uint32_t(5)); }); });
}
return undefined;
}
// at 151766
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38387 = c.fn->held_()[0]; const Value y_38388 = c.fn->held_()[1]; const Value X_38386 = c.fn->held_()[2];  Value t_38390 = c[0]; 
Value u_38391 = ({ const Value t77937[] = {t_38390, Value(3.0), Value(4.2)}; call(G.S19_4773, undefined, t77937, uint32_t(3)); }); Value M7_38392 = listed({({ const Value t77938 = r_38387; ({ const Value t77939[] = {t_38390}; invoke(t77938, NM(6), SITE(49204), t77939, uint32_t(1)); }); }), ({ const Value t77940 = y_38388; ({ const Value t77941[] = {t_38390}; invoke(t77940, NM(6), SITE(49205), t77941, uint32_t(1)); }); })});
if (truthy(({ const Value t77942[] = {t_38390, Value(3.0), Value(4.2)}; call(G.on6_4774, undefined, t77942, uint32_t(3)); }))) {
(void)({ Value t77945 = element(M7_38392, 0.0); Value t77946 = ({ const Value t77943[] = {add(X_38386, Value(0.55)), add(X_38386, Value(0.82)), u_38391}; call(G.mix25_4768, undefined, t77943, uint32_t(3)); }); Value t77947 = ({ const Value t77944[] = {Value(0.95), Value(0.92), u_38391}; call(G.mix25_4768, undefined, t77944, uint32_t(3)); }); f4981(t77945, t77946, t77947, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77948[] = {t_38390, Value(4.2), Value(12.2)}; call(G.on6_4774, undefined, t77948, uint32_t(3)); }))) {
(void)({ Value t77949 = element(M7_38392, 0.0); Value t77950 = add(X_38386, Value(0.84)); f4981(t77949, t77950, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (less(t_38390, Value(12.3), 1)) {
(void)({ const Value t77951 = TX(978); set(element(M7_38392, 1.0), NM(95), t77951, SITE(49206)); t77951; });
}
return made(SHAPE(843), {Value(1.0), M7_38392, listed({Value(function(w5252, "", 1, {X_38386}, 2))}), listed({Value(function(w5254, "", 1, {t_38390, X_38386, u_38391}, 2))})});
}
// function 151852
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38437 = c.fn->held_()[0];  Value p2_38444 = c[0]; 
(void)({ const Value t78063 = p2_38444; ({ const Value t78064[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4140), G.INK14_4772, Value(0.004)}; invoke(t78063, NM(108), SITE(49301), t78064, uint32_t(7)); }); });
(void)({ const Value t78065 = l_38437; ({ const Value t78066[] = {Value(function(w5270, "", 2, {p2_38444}, 2))}; invoke(t78065, NM(12), SITE(49302), t78066, uint32_t(1)); }); });
(void)({ const Value t78067 = p2_38444; ({ const Value t78068[] = {Value(0.095), Value(0.05), Value(0.02), TX(3887), G.INK14_4772, Value(0.004)}; invoke(t78067, NM(94), SITE(49303), t78068, uint32_t(6)); }); });
return undefined;
}
// view 152160
Value w5365(const Call& c) { (void)c;   const Value P14_38732 = c.fn->held_()[0];  Value t_38741 = c[0]; 
return (less(t_38741, Value(6.8), 0) ? listed({Value((num(get(P14_38732, NM(110), SITE(49630))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_38732, NM(110), SITE(49631))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 152689
Value w5477(const Call& c) { (void)c;   const Value t_39184 = c.fn->held_()[0];  Value q2_39191 = c[0]; 
return Value((less(t_39184, q2_39191, 0) ? 0.0 : std::exp(((-(num(t_39184) - num(q2_39191))) * 14.0))));
}
// function 152866
Value w5516(const Call& c) { (void)c;     Value q2_39339 = c[0]; 
return Value(less(element(q2_39339, 0.0), Value(4.0), 0));
}
// function 162173
Value w5701(const Call& c) { (void)c;      
return f5699(TX(1153));
}
// hints 162472
Value f5706() { Globals& G = *now_; 
(void)f5705();
(void)({ const Value t81416 = get(G.body2_5149, NM(43), SITE(51975)); ({ const Value t81417[] = {TX(4524), Value(!!truthy(get(G.pad_5371, NM(81), SITE(51976))))}; invoke(t81416, NM(44), SITE(51977), t81417, uint32_t(2)); }); });
for (Walk t81418(listed({listed({TX(4525), TX(780)}), listed({TX(4526), TX(4456)}), listed({TX(4527), TX(4528)}), listed({TX(4529), TX(4530)}), listed({TX(4523), TX(17)}), listed({TX(4508), (equal(get(G.S36_5175, NM(1000), SITE(51982)), TX(2631)) ? (truthy(get(get(G.pad_5371, NM(41), SITE(51978)), NM(2278), SITE(51979))) ? TX(4531) : TX(4532)) : (truthy(get(get(G.pad_5371, NM(41), SITE(51980)), NM(2214), SITE(51981))) ? TX(4533) : TX(4530)))}), listed({TX(4534), TX(4369)}), listed({TX(4535), TX(4321)}), listed({TX(4536), TX(309)}), listed({TX(4537), TX(1324)}), listed({TX(4538), TX(4539)}), listed({TX(4540), TX(189)}), listed({TX(4541), TX(4488)}), listed({TX(4542), TX(4489)}), listed({TX(4487), TX(242)})})); t81418.next();) { const Value t81419 = listOf(t81418.now()); Value q2_40060 = element(t81419, 0.0); Value a2_40061 = element(t81419, 1.0);
{
Value n3_40062 = (truthy(get(G.pad_5371, NM(81), SITE(51985))) ? ({ const Value t81420 = G.pad_5371; ({ const Value t81421[] = {element(({ const Value t81422[] = {element(get(G.pad_5371, NM(41), SITE(51983)), a2_40061)}; call(G.codes_4305, undefined, t81422, uint32_t(1)); }), 0.0)}; invoke(t81420, NM(18), SITE(51984), t81421, uint32_t(1)); }); }) : TX(26));
Value s2_40063 = ({ const Value t81431 = ({ const Value t81429 = ({ const Value t81427 = ({ const Value t81425 = ({ const Value t81423 = n3_40062; ({ const Value t81424[] = {regex(TX(4543), ""), TX(4544)}; invoke(t81423, NM(1515), SITE(51986), t81424, uint32_t(2)); }); }); ({ const Value t81426[] = {TX(780), TX(4545)}; invoke(t81425, NM(1515), SITE(51987), t81426, uint32_t(2)); }); }); ({ const Value t81428[] = {TX(2568), TX(4546)}; invoke(t81427, NM(1515), SITE(51988), t81428, uint32_t(2)); }); }); ({ const Value t81430[] = {TX(35), TX(4547)}; invoke(t81429, NM(1515), SITE(51989), t81430, uint32_t(2)); }); }); ({ const Value t81432[] = {TX(32), TX(4548)}; invoke(t81431, NM(1515), SITE(51990), t81432, uint32_t(2)); }); });
{
Value m3_40064 = (equal(q2_40060, TX(4549)) ? TX(26) : n3_40062);
(void)({ const Value t81434 = get(({ const Value t81433[] = {q2_40060}; call(G.__5148, undefined, t81433, uint32_t(1)); }), NM(43), SITE(51991)); ({ const Value t81435[] = {TX(4550), Value(!!truthy(m3_40064))}; invoke(t81434, NM(44), SITE(51992), t81435, uint32_t(2)); }); });
}
(void)({ Value t81438 = get(({ const Value t81436[] = {q2_40060}; call(G.__5148, undefined, t81436, uint32_t(1)); }), NM(2256), SITE(51994)); ({ const Value t81437 = ((!equal(q2_40060, TX(4536)) && !equal(q2_40060, TX(4537))) ? n3_40062 : (less(lengthOf(s2_40063, SITE(51993)), Value(4.0), 1) ? TX(26) : s2_40063)); set(t81438, NM(716), t81437, SITE(51995)); t81437; }); });
}
}
return undefined;
}
// look7 200
Value w5763(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_40215 = c.fn->held_()[0]; const Value s2_40216 = c.fn->held_()[1]; const Value t_40205 = c.fn->held_()[2]; Box* look7_40217 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_40218 = Value(true);
{ try {
(void)(done2_40218 = ({ const Value t82459 = ({ const Value t82455 = g_40215; invoke(t82455, NM(2369), SITE(53143), nullptr, uint32_t(0)); }); truthy(t82459) ? t82459 : Value(({ Value t82458 = ({ const Value t82456 = g_40215; ({ const Value t82457[] = {s2_40216, get(g_40215, NM(2358), SITE(53144))}; invoke(t82456, NM(2359), SITE(53145), t82457, uint32_t(2)); }); }); equal(t82458, get(g_40215, NM(2360), SITE(53146))); })); }));
}
 catch (Thrown& t82454) { (void)t82454; 
} }
double d_40219 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_40205));
if (truthy(({ const Value t82460 = done2_40218; truthy(t82460) ? t82460 : Value((d_40219 > 120.0)); }))) {
{
(void)({ const bool t82461 = false; set(self, NM(715), Value(t82461), SITE(53147)); t82461; });
(void)({ const Value t82462 = get(self, NM(2325), SITE(53148)); ({ const Value t82463[] = {Value(d_40219)}; invoke(t82462, NM(5), SITE(53149), t82463, uint32_t(1)); }); });
{ try {
(void)({ const Value t82465 = g_40215; ({ const Value t82466[] = {s2_40216}; invoke(t82465, NM(2361), SITE(53150), t82466, uint32_t(1)); }); });
}
 catch (Thrown& t82464) { (void)t82464; 
} }
}
} else {
(void)({ const Value t82467[] = {look7_40217->v, Value(1.0)}; call(global(NM(1011), SITE(53151)), undefined, t82467, uint32_t(2)); });
}
return undefined;
}
// zOf 464
Value w5806(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40339 = c[0]; Value at14_40340 = c[1]; Value dir_40341 = c[2]; 
return (less(dir_40341, Value(0.0), 1) ? Value(({ double t82727 = G.OURS_33; (t82727 + (G.LANE_32 * num(at14_40340))); })) : ({ Value t82730 = ({ const Value t82728[] = {q2_40339}; call(G.base_39, undefined, t82728, uint32_t(1)); }); add(t82730, Value(({ double t82729 = G.LANE_32; (t82729 * ((-num(at14_40340)) - 1.0)); }))); }));
}
// span6 984
Value f5850(double z_40644, Value s2_40613, Value PX_40610, Value box10_40618, Value dz_40609, Value f3_40608, Value right_40619) { 
return listed({Value(((num(s2_40613) - (({ double t83423 = ({ Value t83422 = ({ const Value t83421[] = {s2_40613, Value(z_40644)}; call(PX_40610, undefined, t83421, uint32_t(2)); }); (num(t83422) - num(get(box10_40618, NM(0), SITE(53954)))); }); (t83423 * num(add(Value(z_40644), dz_40609))); }) / num(f3_40608))) - 2.0)), add(add(s2_40613, Value((({ double t83425 = (num(right_40619) - num(({ const Value t83424[] = {s2_40613, Value(z_40644)}; call(PX_40610, undefined, t83424, uint32_t(2)); }))); (t83425 * num(add(Value(z_40644), dz_40609))); }) / num(f3_40608)))), Value(2.0))});
}
// function 1374
Value w5877(const Call& c) { (void)c;   const Value F6_40821 = c.fn->held_()[0]; const Value k_40822 = c.fn->held_()[1];  Value e_40823 = c[0]; 
Value o_40824 = ({ Value t83775; t83775 = ({ const Value t83776 = get(F6_40821, NM(2086), SITE(54273)); if (t83776.none()) goto L83774; get(t83776, NM(74), SITE(54274)); }); L83774: t83775; });
if (!truthy(o_40824)) {
return undefined;
}
(void)({ const Value t83777 = Value(function(w5878, "", 1, {F6_40821}, 2)); set(o_40824, NM(2253), t83777, SITE(54275)); t83777; });
(void)({ const Value t83778 = o_40824; ({ const Value t83779[] = {({ const Value t83780[] = {k_40822, made(SHAPE(1038), {Value(false), Value(true), get(e_40823, NM(2252), SITE(54276)), get(e_40823, NM(2424), SITE(54277)), get(e_40823, NM(2425), SITE(54278)), get(e_40823, NM(2426), SITE(54279)), get(e_40823, NM(2250), SITE(54280)), get(e_40823, NM(2427), SITE(54281)), get(e_40823, NM(2428), SITE(54282))})}; construct((truthy(({ const Value t83781 = k_40822; ({ const Value t83782[] = {TX(4694)}; invoke(t83781, NM(331), SITE(54285), t83782, uint32_t(1)); }); })) ? global(NM(2429), SITE(54283)) : global(NM(2430), SITE(54284))), t83780, uint32_t(2)); })}; invoke(t83778, NM(2431), SITE(54286), t83779, uint32_t(1)); }); });
return undefined;
}
// function 1701
Value w5922(const Call& c) { (void)c;     Value c2_40978 = c[0]; 
return listed({element(c2_40978, 0.0), c2_40978});
}
// function 1979
Value w5968(const Call& c) { (void)c;   const Value d_41194 = c.fn->held_()[0];  Value n22_41195 = c[0]; Value i_41196 = c[1]; 
return Value((((num(n22_41195) * num(element(get(d_41194, NM(28), SITE(55055)), i_41196))) * M_PI) / 30000.0));
}
// max 3129
Value w6066(const Call& c) { (void)c;      
return Value(11000.0);
}
// function 3496
Value w6096(const Call& c) { (void)c;   const Value p_42080 = c.fn->held_()[0]; const Value v_42083 = c.fn->held_()[1]; const Value on13_42087 = c.fn->held_()[2];  const Value t86864 = listOf(c[0]); Value x_42088 = element(t86864, 0.0); Value y_42089 = element(t86864, 1.0); Value c2_42090 = element(t86864, 2.0); Value i_42091 = c[1]; 
(void)({ const Value t86865 = p_42080; ({ const Value t86866[] = {x_42088, y_42089, Value(7.4), TX(4274)}; invoke(t86865, NM(215), SITE(56379), t86866, uint32_t(4)); }); });
(void)({ const Value t86867 = p_42080; ({ const Value t86868[] = {x_42088, y_42089, Value(6.0), c2_42090, ({ const Value t86869 = get(v_42083, NM(196), SITE(56380)); truthy(t86869) ? t86869 : element(on13_42087, i_42091); }), TX(5283)}; invoke(t86867, NM(225), SITE(56381), t86868, uint32_t(6)); }); });
return undefined;
}
// function 3557
Value w6102(const Call& c) { (void)c;   const Value p_42115 = c.fn->held_()[0];  const Value t86960 = listOf(c[0]); Value c2_42128 = element(t86960, 0.0); Value on13_42129 = element(t86960, 1.0); Value i_42130 = c[1]; 
Value X_42131 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_42130); Value y_42132 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_42130);
(void)({ const Value t86961 = p_42115; ({ const Value t86962[] = {X_42131, y_42132, Value(4.0), (truthy(on13_42129) ? c2_42128 : TX(5316))}; invoke(t86961, NM(215), SITE(56431), t86962, uint32_t(4)); }); });
(void)({ const Value t86963 = p_42115; ({ const Value t86964[] = {X_42131, y_42132, Value(4.0), Value(0.7), TX(5226)}; invoke(t86963, NM(313), SITE(56432), t86964, uint32_t(5)); }); });
return undefined;
}
// function 3624
Value w6108(const Call& c) { (void)c;   const Value p_42158 = c.fn->held_()[0];  const Value t87059 = listOf(c[0]); Value c2_42171 = element(t87059, 0.0); Value on13_42172 = element(t87059, 1.0); Value i_42173 = c[1]; 
return ({ const Value t87060 = p_42158; ({ const Value t87061[] = {Value(((-21.0) + (num(i_42173) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_42172) ? c2_42171 : TX(5088))}; invoke(t87060, NM(212), SITE(56494), t87061, uint32_t(6)); }); });
}
// screw 5027
Value w6193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42749 = c[0]; Value py2_42750 = c[1]; Value r_42751 = c[2]; Value t88164 = c[3]; if (t88164.undef()) t88164 = Value(0.6); Value a2_42752 = t88164; 
(void)({ const Value t88165 = self; ({ const Value t88166[] = {px3_42749, py2_42750, r_42751, ({ const Value t88167 = self; ({ const Value t88168[] = {px3_42749, py2_42750, r_42751}; invoke(t88167, NM(1667), SITE(57155), t88168, uint32_t(3)); }); })}; invoke(t88165, NM(215), SITE(57156), t88166, uint32_t(4)); }); });
(void)({ const Value t88169 = self; ({ const Value t88170[] = {TX(5429), Value((num(r_42751) * 0.32)), Value((num(px3_42749) - ((std::cos(num(a2_42752)) * num(r_42751)) * 0.7))), Value((num(py2_42750) - ((std::sin(num(a2_42752)) * num(r_42751)) * 0.7))), add(px3_42749, Value(((std::cos(num(a2_42752)) * num(r_42751)) * 0.7))), add(py2_42750, Value(((std::sin(num(a2_42752)) * num(r_42751)) * 0.7)))}; invoke(t88169, NM(204), SITE(57157), t88170, uint32_t(6)); }); });
return undefined;
}
// max 5451
Value w6236(const Call& c) { (void)c;     Value r_42986 = c[0]; Value lim9_42987 = c[1]; 
return Value((std::ceil(((num(r_42986) * Jmax(1.05, (num(lim9_42987) * 1.04))) / 2000.0)) * 2000.0));
}
// scale 8964
Value w6483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44118 = c[0]; Value b_44119 = c[1]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)(G.kx_297 = Value((num(G.kx_297) * num(a2_44118))));
(void)(G.ky_298 = Value((num(G.ky_298) * num(b_44119))));
(void)({ const Value t91945 = get(G.P_287, NM(137), SITE(59754)); ({ const Value t91946[] = {self, a2_44118, b_44119}; invoke(t91945, NM(280), SITE(59755), t91946, uint32_t(3)); }); });
return undefined;
}
// fill 9864
Value w6554(const Call& c) { (void)c;   const Value K_44521 = c.fn->held_()[0];  Value q2_44561 = c[0]; 
return ({ const Value t93084 = K_44521; ({ const Value t93085[] = {({ const Value t93086 = K_44521; ({ const Value t93087[] = {({ const Value t93088 = get(K_44521, NM(154), SITE(60591)); ({ const Value t93089[] = {q2_44561}; invoke(t93088, NM(237), SITE(60592), t93089, uint32_t(1)); }); }), get(get(K_44521, NM(154), SITE(60593)), NM(63), SITE(60594)), Value((0.35 * num(get(get(K_44521, NM(154), SITE(60595)), NM(189), SITE(60596)))))}; invoke(t93086, NM(199), SITE(60597), t93087, uint32_t(3)); }); })}; invoke(t93084, NM(198), SITE(60598), t93085, uint32_t(1)); }); });
}
// win 10149
Value w6571(const Call& c) { (void)c;     Value P14_44664 = c[0]; Value a2_44665 = c[1]; Value b_44666 = c[2]; Value n3_44667 = c[3]; Value d_44668 = c[4]; Value w_44669 = c[5]; Value h4_44670 = c[6]; Value s2_44671 = c[7]; Value t93191 = c[8]; if (t93191.undef()) t93191 = Value(0.28); Value al_44672 = t93191; 
return ({ const Value t93192 = P14_44664; ({ const Value t93193[] = {a2_44665, b_44666, n3_44667, Value(1.0), d_44668, Value(0.0), w_44669, h4_44670, s2_44671, made(SHAPE(420), {Value(1.0), al_44672})}; invoke(t93192, NM(222), SITE(60679), t93193, uint32_t(10)); }); });
}
// stadium 10949
Value w6648(const Call& c) { Globals& G = *now_; (void)c;     Value K_45117 = c[0]; Value i_45118 = c[1]; Value T4_45119 = c[2]; 
Value P14_45120 = f92(K_45117, T4_45119, made(SHAPE(1161), {Value(1.0)})); double W8_45121 = 104.0; bool day62_45122 = (Jmod(num(({ Value t94374 = get(get(K_45117, NM(101), SITE(61347)), NM(327), SITE(61348)); add(t94374, Value(double(i32((num(get(get(K_45117, NM(103), SITE(61349)), NM(104), SITE(61350))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_45123 = (((day62_45122 && less(get(K_45117, NM(82), SITE(61351)), Value(13.0), 1)) && less(get(K_45117, NM(82), SITE(61352)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_45117, NM(101), SITE(61353)), NM(327), SITE(61354)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_45117, NM(82), SITE(61355)), Value(18.0), 1)) && less(get(K_45117, NM(82), SITE(61356)), Value(23.0), 0))); double on13_45124 = ({ double t94377 = (0.5 * num(get(get(K_45117, NM(154), SITE(61357)), NM(189), SITE(61358)))); Jmax(t94377, num((game_45123 ? ({ const Value t94375 = get(K_45117, NM(154), SITE(61359)); ({ const Value t94376[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t94375, NM(81), SITE(61360), t94376, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t94378(listed({Value(((-W8_45121) + 14.0)), Value((W8_45121 - 14.0))})); t94378.next();) { Value a2_45126 = t94378.now();
(void)f195(K_45117, P14_45120, a2_45126, 66.0, (on13_45124 * 0.9));
}
(void)({ const Value t94379 = P14_45120; ({ const Value t94380[] = {Value((-W8_45121)), Value((-2.0)), Value((2.0 * W8_45121)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t94379, NM(212), SITE(61361), t94380, uint32_t(5)); }); });
(void)({ const Value t94381 = P14_45120; ({ const Value t94382[] = {listed({listed({Value((-W8_45121)), Value(12.0)}), listed({Value(((-W8_45121) - 3.0)), Value(27.0)}), listed({Value((W8_45121 + 3.0)), Value(27.0)}), listed({Value(W8_45121), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t94381, NM(211), SITE(61362), t94382, uint32_t(2)); }); });
(void)({ const Value t94383 = P14_45120; ({ const Value t94384[] = {listed({listed({Value((-W8_45121)), Value(12.0)}), listed({Value(((-W8_45121) - 3.0)), Value(27.0)}), listed({Value((W8_45121 + 3.0)), Value(27.0)}), listed({Value(W8_45121), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t94383, NM(220), SITE(61363), t94384, uint32_t(3)); }); });
Value l_45125 = Value(array());
{ double e_45127 = 1.0;
for (; (e_45127 < 26.0); (e_45127 = (e_45127 + 1.0))) {
(void)({ const Value t94386 = l_45125; ({ const Value t94387[] = {listed({listed({Value(((-W8_45121) + (e_45127 * 8.0))), Value(0.0)}), listed({({ Value t94389 = ({ const Value t94388[] = {Value((-W8_45121)), Value(((-W8_45121) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t94388, uint32_t(3)); }); add(t94389, Value((e_45127 * 8.24))); }), Value(26.0)})})}; invoke(t94386, NM(5), SITE(61364), t94387, uint32_t(1)); }); });
} }
(void)({ const Value t94390 = P14_45120; ({ const Value t94391[] = {l_45125, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_45119, NM(200), SITE(61365))))))}; invoke(t94390, NM(213), SITE(61366), t94391, uint32_t(3)); }); });
(void)({ const Value t94392 = P14_45120; ({ const Value t94393[] = {Value(((-W8_45121) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_45118, NM(86), SITE(61367)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t94392, NM(222), SITE(61368), t94393, uint32_t(10)); }); });
(void)({ const Value t94394 = P14_45120; ({ const Value t94395[] = {listed({listed({Value(((-W8_45121) - 9.0)), Value(27.0)}), listed({Value(((-W8_45121) - 7.0)), Value(30.6)}), listed({Value((W8_45121 + 7.0)), Value(30.6)}), listed({Value((W8_45121 + 9.0)), Value(27.0)})}), ({ const Value t94396 = P14_45120; ({ const Value t94397[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t94396, NM(217), SITE(61369), t94397, uint32_t(1)); }); })}; invoke(t94394, NM(211), SITE(61370), t94395, uint32_t(2)); }); });
(void)({ const Value t94398 = P14_45120; ({ const Value t94399[] = {Value(((-W8_45121) - 9.0)), Value(26.2), Value(((2.0 * W8_45121) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t94398, NM(212), SITE(61371), t94399, uint32_t(6)); }); });
for (Walk t94400(listed({Value(((-W8_45121) - 4.0)), Value((W8_45121 + 4.0))})); t94400.next();) { Value a2_45128 = t94400.now();
(void)f195(K_45117, P14_45120, a2_45128, 72.0, on13_45124);
}
if ((on13_45124 > 0.02)) {
(void)({ const Value t94401 = P14_45120; ({ const Value t94402[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_45124))}; invoke(t94401, NM(227), SITE(61372), t94402, uint32_t(5)); }); });
}
{ double e_45129 = 0.0;
for (; (e_45129 < 7.0); (e_45129 = (e_45129 + 1.0))) {
{
double a2_45130 = ((-84.0) + (e_45129 * 28.0)); double u_45131 = std::sin(({ double t94404 = (num(get(K_45117, NM(105), SITE(61373))) * 2.4); (t94404 + e_45129); }));
(void)({ const Value t94405 = P14_45120; ({ const Value t94406[] = {listed({listed({listed({Value(a2_45130), Value(30.6)}), listed({Value(a2_45130), Value(39.0)})})}), get(P14_45120, NM(205), SITE(61374)), Value(0.9)}; invoke(t94405, NM(213), SITE(61375), t94406, uint32_t(3)); }); });
(void)({ const Value t94407 = P14_45120; ({ const Value t94408[] = {listed({listed({Value(a2_45130), Value(38.8)}), listed({Value((a2_45130 + 2.6)), Value((38.6 + (0.3 * u_45131)))}), listed({Value((a2_45130 + 5.0)), Value((38.8 - (0.3 * u_45131)))}), listed({Value((a2_45130 + 5.0)), Value((35.8 - (0.3 * u_45131)))}), listed({Value((a2_45130 + 2.6)), Value((35.6 + (0.3 * u_45131)))}), listed({Value(a2_45130), Value(35.8)})}), (truthy(double(i32(e_45129) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t94407, NM(211), SITE(61376), t94408, uint32_t(2)); }); });
}
} }
(void)({ const Value t94409 = P14_45120; ({ const Value t94410[] = {TX(6016), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t94409, NM(60), SITE(61377), t94410, uint32_t(5)); }); });
if ((game_45123 || day62_45122)) {
{ double e_45132 = 0.0;
for (; (e_45132 < 30.0); (e_45132 = (e_45132 + 1.0))) {
(void)({ const Value t94412 = K_45117; ({ const Value t94413[] = {Value(({ double t94415 = ({ double t94414 = (num(get(i_45118, NM(64), SITE(61378))) - 80.0); (t94414 + (e_45132 * 5.4)); }); (t94415 + (3.0 * std::sin((e_45132 * 7.0)))); })), Value(({ double t94416 = (num(get(i_45118, NM(88), SITE(61379))) - 5.0); (t94416 - (Jmod(e_45132, 4.0) * 2.0)); })), ({ Obj* t94417 = object(4); copyInto(t94417, ({ const Value t94418 = K_45117; ({ const Value t94419[] = {Value(double(i32(num(({ Value t94420 = get(i_45118, NM(86), SITE(61380)); add(t94420, Value(e_45132)); }))) & i32(4095.0)))}; invoke(t94418, NM(330), SITE(61381), t94419, uint32_t(1)); }); })); t94417->put(NM(112), (truthy(Jmod(e_45132, 3.0)) ? TX(6017) : TX(2081))); t94417->put(NM(96), Value((truthy(double(i32(e_45132) & i32(1.0))) ? 1.0 : (-1.0)))); t94417->put(NM(93), Value(({ double t94421 = (num(get(K_45117, NM(105), SITE(61382))) * 4.6); (t94421 + e_45132); }))); Value{t94417}; })}; invoke(t94412, NM(107), SITE(61383), t94413, uint32_t(3)); }); });
} }
}
for (Walk t94422(listed({Value(((-W8_45121) - 22.0)), Value(((-W8_45121) - 32.0)), Value((W8_45121 + 24.0)), Value((W8_45121 + 34.0))})); t94422.next();) { Value a2_45133 = t94422.now();
(void)({ const Value t94423 = P14_45120; ({ const Value t94424[] = {a2_45133, Value(0.0), Value((13.0 + double(i32(num(a2_45133)) & i32(3.0)))), TX(72), Value(double(i32(num(a2_45133)) & i32(7.0)))}; invoke(t94423, NM(229), SITE(61384), t94424, uint32_t(5)); }); });
}
return undefined;
}
// at14 11387
double f6668(double a2_45217, Value T4_45209) { 
return (num(get(T4_45209, NM(33), SITE(61520))) - (0.0 * a2_45217));
}
// stadel 12155
Value w6729(const Call& c) { Globals& G = *now_; (void)c;     Value K_45613 = c[0]; Value q2_45614 = c[1]; Value T4_45615 = c[2]; 
Value w_45616 = ({ const Value t95700[] = {K_45613, get(T4_45615, NM(0), SITE(62322)), get(T4_45615, NM(33), SITE(62323)), get(T4_45615, NM(200), SITE(62324)), get(q2_45614, NM(92), SITE(62325)), Value(function(w6730, "", 1, {T4_45615}, 2))}; call(G.hut_432, undefined, t95700, uint32_t(6)); });
(void)({ const Value t95701 = T4_45615; ({ const Value t95702[] = {({ Value t95704 = get(T4_45615, NM(0), SITE(62326)); add(t95704, Value(({ double t95703 = (num(w_45616) / 2.0); (t95703 * num(get(T4_45615, NM(200), SITE(62327)))); }))); }), get(T4_45615, NM(33), SITE(62328)), Value((num(w_45616) * 0.55))}; invoke(t95701, NM(289), SITE(62329), t95702, uint32_t(3)); }); });
return undefined;
}
// function 14090
Value w6835(const Call& c) { (void)c;   const double W8_46552 = num(c.fn->held_()[0]);  Value __46555 = c[0]; Value e_46556 = c[1]; 
return listed({listed({Value(((-W8_46552) + (num(e_46556) * 8.7))), Value(0.0)}), listed({Value(((-W8_46552) + (num(e_46556) * 8.7))), Value(10.4)})});
}
// rhine 14381
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value X_46746 = c[0]; Value z_46747 = c[1]; Value base9_46748 = c[2]; Value k_46749 = c[3]; Value sd_46750 = c[4]; Value w_46751 = c[5]; 
Value V3_46752 = get(G.LEVEL2_467, NM(2512), SITE(64690)); Value B12_46753 = ({ const Value t99365[] = {w_46751, X_46746}; call(G.far2_358, undefined, t99365, uint32_t(2)); }); Value R3_46754 = ({ const Value t99366[] = {sd_46750, add(Value(1430.0), k_46749), Value((num(X_46746) / ((num(z_46747) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99366, uint32_t(3)); }); Value q2_46755 = ({ const Value t99367[] = {sd_46750, add(Value(1440.0), k_46749), Value((num(X_46746) / ((num(z_46747) * 0.2) + 80.0)))}; call(G.noise_30, undefined, t99367, uint32_t(3)); });
if (less(z_46747, Value(62.0), 0)) {
return Value(({ double t99369 = ({ Value t99368 = add(V3_46752, Value(2.0)); Jmax(num(t99368), (num(base9_46748) - 6.5)); }); (t99369 + (0.5 * num(q2_46755))); }));
}
if (less(z_46747, Value(80.0), 0)) {
return ({ Value t99370 = add(V3_46752, Value(2.0)); add(t99370, Value((0.5 * num(q2_46755)))); });
}
if ((less(z_46747, Value(262.0), 0) && less(z_46747, B12_46753, 0))) {
return Value((num(V3_46752) - 4.0));
}
if (less(z_46747, Value(400.0), 0)) {
return ({ Value t99371 = add(V3_46752, Value(4.0)); add(t99371, Value((1.5 * num(q2_46755)))); });
}
if (less(z_46747, Value(700.0), 0)) {
return ({ Value t99372 = add(V3_46752, Value(9.0)); add(t99372, Value((2.0 * num(q2_46755)))); });
}
Value hill2_46756 = ({ const Value t99373[] = {sd_46750, Value(1462.0), Value((num(X_46746) / 1500.0))}; call(G.noise_30, undefined, t99373, uint32_t(3)); });
if (less(z_46747, Value(1200.0), 0)) {
return ({ Value t99375 = ({ Value t99374 = add(V3_46752, Value(118.0)); add(t99374, Value((46.0 * num(add(R3_46754, Value((num(hill2_46756) * 0.6))))))); }); add(t99375, Value((14.0 * num(q2_46755)))); });
}
if (less(z_46747, Value(2400.0), 0)) {
return ({ Value t99377 = ({ Value t99376 = add(V3_46752, Value(206.0)); add(t99376, Value((34.0 * num(R3_46754)))); }); add(t99377, Value((9.0 * num(q2_46755)))); });
}
return ({ Value t99379 = ({ Value t99378 = add(V3_46752, Value(300.0)); add(t99378, Value((40.0 * num(R3_46754)))); }); add(t99379, Value((9.0 * num(q2_46755)))); });
}
// shed 14639
Value w6886(const Call& c) { (void)c;     Value P14_46931 = c[0]; Value r_46932 = c[1]; Value s2_46933 = c[2]; 
double w_46934 = (60.0 + (50.0 * num(({ const Value t99774[] = {Value(2.0)}; call(r_46932, undefined, t99774, uint32_t(1)); })))); Value q2_46935 = ({ Value t99776 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t99776, double(i32((num(({ const Value t99775[] = {Value(3.0)}; call(r_46932, undefined, t99775, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t99777 = P14_46931; ({ const Value t99778[] = {Value(((-w_46934) / 2.0)), Value((-1.0)), Value(w_46934), Value(10.0), Value(2.4), q2_46935, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t99777, NM(133), SITE(64946), t99778, uint32_t(8)); }); });
(void)({ const Value t99779 = P14_46931; ({ const Value t99780[] = {Value((((-w_46934) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_46934 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_46933, made(SHAPE(1199), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t99779, NM(222), SITE(64947), t99780, uint32_t(10)); }); });
if (less(({ const Value t99781[] = {Value(4.0)}; call(r_46932, undefined, t99781, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t99782 = P14_46931; ({ const Value t99783[] = {Value(((w_46934 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t99782, NM(223), SITE(64948), t99783, uint32_t(6)); }); });
}
return undefined;
}
// behind 14676
Value w6891(const Call& c) { (void)c;     Value name_46957 = c[0]; 
return Value(function(w6892, "", 3, {name_46957}, 2));
}
// function 15143
Value w6926(const Call& c) { (void)c;     Value R3_47111 = c[0]; 
return Value((truthy(get(R3_47111, NM(353), SITE(65192))) ? 1.0 : 0.0));
}
// out 15649
Value w6957(const Call& c) { (void)c;     Value K_47169 = c[0]; 
return Value((less(get(get(K_47169, NM(154), SITE(65259)), NM(328), SITE(65260)), Value((-4.0)), 1) && less(get(get(K_47169, NM(102), SITE(65261)), NM(83), SITE(65262)), Value(0.3), 0)));
}
// hopharvest 15918
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value K_47347 = c[0]; Value q2_47348 = c[1]; Value T4_47349 = c[2]; 
Value doy_47350 = ({ const Value t100631[] = {K_47347}; call(G.doyOf_283, undefined, t100631, uint32_t(1)); }); Value P14_47351 = f92(K_47347, T4_47349, undefined); bool on13_47352 = (less(doy_47350, Value(236.0), 1) && less(doy_47350, Value(264.0), 0));
if ((on13_47352 && less(get(get(K_47347, NM(154), SITE(65529)), NM(328), SITE(65530)), Value((-2.0)), 1))) {
{
(void)({ const Value t100632 = K_47347; ({ const Value t100633[] = {made(SHAPE(1183), {TX(1780), get(q2_47348, NM(64), SITE(65531)), Value(1.0), Value(0.0), Value(4.2), TX(6137), Value(0.0), Value(1.0)}), get(q2_47348, NM(88), SITE(65532)), get(T4_47349, NM(1417), SITE(65533))}; invoke(t100632, NM(1454), SITE(65534), t100633, uint32_t(3)); }); });
(void)({ const Value t100634 = P14_47351; ({ const Value t100635[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t100634, NM(212), SITE(65535), t100635, uint32_t(5)); }); });
for (Walk t100636(listed({Value((-7.6)), Value((-4.0))})); t100636.next();) { Value a2_47353 = t100636.now();
(void)({ const Value t100637 = P14_47351; ({ const Value t100638[] = {a2_47353, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t100637, NM(215), SITE(65536), t100638, uint32_t(4)); }); });
}
(void)({ const Value t100639 = P14_47351; ({ const Value t100640[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t100639, NM(211), SITE(65537), t100640, uint32_t(2)); }); });
(void)({ const Value t100641[] = {K_47347, q2_47348, Value((-9.6)), made(SHAPE(1211), {TX(615), Value(1.0), Value(2.0), TX(6122)})}; call(G.one2_523, undefined, t100641, uint32_t(4)); });
(void)({ const Value t100642[] = {K_47347, q2_47348, Value(3.4), made(SHAPE(3), {TX(949), Value((-1.0))}), Value(1.0)}; call(G.one2_523, undefined, t100642, uint32_t(5)); });
}
} else {
{
(void)({ const Value t100643 = P14_47351; ({ const Value t100644[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t100643, NM(212), SITE(65538), t100644, uint32_t(5)); }); });
{ double e_47354 = 0.0;
for (; (e_47354 < 3.0); (e_47354 = (e_47354 + 1.0))) {
(void)({ const Value t100646 = P14_47351; ({ const Value t100647[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_47354 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_47354 * 0.3)))})})}), get(P14_47351, NM(205), SITE(65539)), Value(0.7)}; invoke(t100646, NM(213), SITE(65540), t100647, uint32_t(3)); }); });
} }
(void)({ const Value t100648 = P14_47351; ({ const Value t100649[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t100648, NM(213), SITE(65541), t100649, uint32_t(3)); }); });
}
}
return undefined;
}
// carriage 16168
Value w7007(const Call& c) { Globals& G = *now_; (void)c;     Value K_47493 = c[0]; Value q2_47494 = c[1]; Value T4_47495 = c[2]; 
if (!truthy(({ const Value t101029[] = {K_47493}; call(G.out_521, undefined, t101029, uint32_t(1)); }))) {
return undefined;
}
Value g_47496 = ({ const Value t101030[] = {K_47493, Value(90.0), Value(1.7), Value((num(({ const Value t101031 = T4_47495; ({ const Value t101032[] = {Value(1.0)}; invoke(t101031, NM(108), SITE(65774), t101032, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101030, uint32_t(4)); }); Value X_47497 = ({ Value t101033 = get(q2_47494, NM(64), SITE(65775)); add(t101033, get(g_47496, NM(0), SITE(65776))); }); Value d_47498 = get(g_47496, NM(96), SITE(65777)); const Value t101036 = listOf(({ const Value t101034 = T4_47495; ({ const Value t101035[] = {Value((num(X_47497) - (num(d_47498) * 3.8)))}; invoke(t101034, NM(6), SITE(65778), t101035, uint32_t(1)); }); })); Value x_47499 = element(t101036, 0.0); Value y_47500 = element(t101036, 1.0); Value P14_47501 = ({ Value t101038 = ({ Obj* t101037 = object(3); copyInto(t101037, T4_47495); t101037->put(NM(0), x_47499); t101037->put(NM(33), y_47500); Value{t101037}; }); f92(K_47493, t101038, made(SHAPE(177), {d_47498})); });
(void)({ const Value t101039 = K_47493; ({ const Value t101040[] = {TX(967), add(X_47497, Value((num(d_47498) * 0.4))), get(q2_47494, NM(88), SITE(65779)), made(SHAPE(393), {d_47498, Value(((num(get(g_47496, NM(1180), SITE(65780))) * 1.8) + 1.0)), TX(6150), get(K_47493, NM(105), SITE(65781))})}; invoke(t101039, NM(926), SITE(65782), t101040, uint32_t(4)); }); });
(void)({ const Value t101041 = K_47493; ({ const Value t101042[] = {TX(967), X_47497, get(q2_47494, NM(88), SITE(65783)), made(SHAPE(393), {d_47498, Value((num(get(g_47496, NM(1180), SITE(65784))) * 1.8)), TX(715), get(K_47493, NM(105), SITE(65785))})}; invoke(t101041, NM(926), SITE(65786), t101042, uint32_t(4)); }); });
for (Walk t101043(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t101043.next();) { const Value t101044 = listOf(t101043.now()); Value a2_47503 = element(t101044, 0.0); Value r_47504 = element(t101044, 1.0);
{
(void)({ const Value t101045 = P14_47501; ({ const Value t101046[] = {a2_47503, r_47504, r_47504, null}; invoke(t101045, NM(215), SITE(65787), t101046, uint32_t(4)); }); });
(void)({ const Value t101047 = P14_47501; ({ const Value t101048[] = {({ const Value t101049 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t101050[] = {Value(function(w7008, "", 1, {g_47496, r_47504, a2_47503}, 2))}; invoke(t101049, NM(41), SITE(65788), t101050, uint32_t(1)); }); }), get(P14_47501, NM(205), SITE(65789)), Value(0.7)}; invoke(t101047, NM(213), SITE(65790), t101048, uint32_t(3)); }); });
}
}
(void)({ const Value t101051 = P14_47501; ({ const Value t101052[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t101051, NM(211), SITE(65791), t101052, uint32_t(2)); }); });
(void)({ const Value t101053 = P14_47501; ({ const Value t101054[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_47501, NM(205), SITE(65792)), Value(1.1)}; invoke(t101053, NM(213), SITE(65793), t101054, uint32_t(3)); }); });
(void)({ const Value t101055 = P14_47501; ({ const Value t101056[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_47501, NM(205), SITE(65794)), Value(1.0)}; invoke(t101055, NM(213), SITE(65795), t101056, uint32_t(3)); }); });

(void)f7009((-1.5), made(SHAPE(568), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_47495, X_47497, d_47498, K_47493, P14_47501);
(void)f7009((-0.8), made(SHAPE(568), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_47495, X_47497, d_47498, K_47493, P14_47501);
(void)f7009(1.0, made(SHAPE(1220), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_47495, X_47497, d_47498, K_47493, P14_47501);
return undefined;
}
// scouts 16397
Value w7027(const Call& c) { Globals& G = *now_; (void)c;     Value K_47629 = c[0]; Value q2_47630 = c[1]; Value T4_47631 = c[2]; 
Value P14_47632 = f92(K_47629, T4_47631, undefined);
for (Walk t101484(listed({Value((-5.0)), Value(1.6)})); t101484.next();) { Value a2_47633 = t101484.now();
{
(void)({ const Value t101485 = P14_47632; ({ const Value t101486[] = {listed({listed({Value((num(a2_47633) - 2.3)), Value(0.0)}), listed({Value((num(a2_47633) - 1.7)), Value(1.7)}), listed({Value((num(a2_47633) - 0.15)), Value(3.0)}), listed({add(a2_47633, Value(0.15)), Value(3.0)}), listed({add(a2_47633, Value(1.7)), Value(1.7)}), listed({add(a2_47633, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t101485, NM(211), SITE(66072), t101486, uint32_t(2)); }); });
(void)({ const Value t101487 = P14_47632; ({ const Value t101488[] = {listed({listed({Value((num(a2_47633) - 0.4)), Value(0.0)}), listed({a2_47633, Value(1.9)}), listed({add(a2_47633, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t101487, NM(211), SITE(66073), t101488, uint32_t(2)); }); });
(void)({ const Value t101489 = P14_47632; ({ const Value t101490[] = {listed({listed({listed({Value((num(a2_47633) - 0.3)), Value(2.8)}), listed({add(a2_47633, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_47633, Value(0.3)), Value(2.8)}), listed({Value((num(a2_47633) - 0.4)), Value(3.5)})})}), get(P14_47632, NM(205), SITE(66074)), Value(1.0)}; invoke(t101489, NM(213), SITE(66075), t101490, uint32_t(3)); }); });
}
}
(void)({ const Value t101491 = P14_47632; ({ const Value t101492[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_47632, NM(205), SITE(66076)), Value(1.2)}; invoke(t101491, NM(213), SITE(66077), t101492, uint32_t(3)); }); });
(void)({ const Value t101493 = P14_47632; ({ const Value t101494[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_47629, NM(105), SITE(66078))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_47629, NM(105), SITE(66079))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t101493, NM(211), SITE(66080), t101494, uint32_t(2)); }); });
if (truthy(({ const Value t101496 = ({ const Value t101495[] = {K_47629}; call(G.warm2_522, undefined, t101495, uint32_t(1)); }); !truthy(t101496) ? t101496 : Value(less(get(get(K_47629, NM(154), SITE(66081)), NM(328), SITE(66082)), Value((-12.0)), 1)); }))) {
{
{ double e_47634 = 0.0;
for (; (e_47634 < 5.0); (e_47634 = (e_47634 + 1.0))) {
(void)({ const Value t101498 = K_47629; ({ const Value t101499[] = {Value(({ double t101500 = (num(get(q2_47630, NM(64), SITE(66083))) - 2.0); (t101500 + (e_47634 * 1.4)); })), get(q2_47630, NM(88), SITE(66084)), ({ const Value t101501[] = {K_47629, ({ Value t101502 = get(q2_47630, NM(92), SITE(66085)); add(t101502, Value(e_47634)); }), made(SHAPE(1229), {TX(6169), TX(6170), Value(0.0), (truthy(double(i32(e_47634) & i32(1.0))) ? TX(856) : TX(51)), TX(1960), Value(((e_47634 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_284, undefined, t101501, uint32_t(3)); })}; invoke(t101498, NM(107), SITE(66086), t101499, uint32_t(3)); }); });
} }
(void)({ const Value t101503 = P14_47632; ({ const Value t101504[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t101503, NM(227), SITE(66087), t101504, uint32_t(6)); }); });
(void)({ const Value t101505 = P14_47632; ({ const Value t101506[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t101505, NM(225), SITE(66088), t101506, uint32_t(6)); }); });
}
}
return undefined;
}
// clock2 17537
Value w7059(const Call& c) { (void)c;     Value start3_47729 = c[0]; Value rate_47730 = c[1]; Value seconds_47731 = c[2]; 
return add(start3_47729, Value(((num(seconds_47731) * num(rate_47730)) / 3600.0)));
}
// step 19110
Value w7143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47969 = c[0]; Value s2_47970 = c[1]; Value v_47971 = c[2]; Value here3_47972 = c[3]; Value st4_47973 = c[4]; 
Value T4_47974 = get(self, NM(809), SITE(66668)); Value Q_47975 = get(T4_47974, NM(809), SITE(66669)); bool off3_47976 = !!truthy(get(st4_47973, NM(833), SITE(66670)));
(void)({ const Value t102231 = self; const Value t102233 = get(t102231, NM(2563), SITE(66671)); const Value t102234 = add(t102233, Value(({ double t102236 = ({ double t102235 = ((equal(get(self, NM(2562), SITE(66673)), null) || less(dt_47969, Value(0.0), 2)) ? 0.0 : ((num(v_47971) - num(get(self, NM(2562), SITE(66672)))) / num(dt_47969))); (t102235 - num(get(self, NM(2563), SITE(66674)))); }); (t102236 * Jmin(1.0, (num(dt_47969) * 3.0))); }))); set(t102231, NM(2563), t102234, SITE(66675)); t102234; });
(void)({ const Value t102237 = v_47971; set(self, NM(2562), t102237, SITE(66676)); t102237; });
if (!truthy(get(T4_47974, NM(903), SITE(66677)))) {
return undefined;
}
bool drives_47977 = (less(v_47971, Value(12.0), 1) && !off3_47976); bool open10_47978 = equal(get(here3_47972, NM(448), SITE(66678)), Value(0.0));
for (Walk t102238(listed({TX(301), TX(303), TX(302), TX(305)})); t102238.next();) { Value k_47979 = t102238.now();
{
Value q2_47980 = element(Q_47975, k_47979);
if (!truthy(q2_47980)) {
continue;
}
(void)({ const Value t102240 = get(self, NM(2555), SITE(66679)); const Value t102241 = k_47979; Value t102239 = element(t102240, t102241); if (t102239.none()) { t102239 = ({ const Value t102242 = self; ({ const Value t102243[] = {made(SHAPE(1238), {get(q2_47980, NM(276), SITE(66680)), Value(0.0)})}; invoke(t102242, NM(835), SITE(66681), t102243, uint32_t(1)); }); }); put(t102240, t102241, t102239); } t102239; });
if (truthy(({ const bool t102245 = (drives_47977 && (!equal(k_47979, TX(301)) || open10_47978)); !t102245 ? Value(t102245) : ({ const bool t102244 = !equal(k_47979, TX(303)); t102244 ? Value(t102244) : get(T4_47974, NM(1053), SITE(66682)); }); }))) {
(void)({ const Value t102246 = get(self, NM(2555), SITE(66683)); const Value t102247 = k_47979; const Value t102248 = element(t102246, t102247); const double t102249 = (num(t102248) - num(dt_47969)); put(t102246, t102247, Value(t102249)); t102249; });
}
}
}
if ((drives_47977 && (({ const double t102251 = (num(({ const Value t102250 = get(self, NM(70), SITE(66684)); !t102250.none() ? t102250 : Value(0.0); })) - num(dt_47969)); set(self, NM(70), Value(t102251), SITE(66685)); t102251; }) < 0.0))) {
{
(void)({ const double t102252 = 2.0; set(self, NM(70), Value(t102252), SITE(66686)); t102252; });
bool calm2_47981 = ((!truthy(get(self, NM(2559), SITE(66687))) && !truthy(get(self, NM(2141), SITE(66688)))) && !truthy(get(self, NM(2191), SITE(66689))));
for (Walk t102253(listed({TX(305), TX(303), TX(301), TX(302)})); t102253.next();) { Value k_47982 = t102253.now();
if (truthy(({ const Value t102258 = ({ const Value t102255 = ({ const Value t102254 = element(Q_47975, k_47982); !truthy(t102254) ? t102254 : Value(less(element(get(self, NM(2555), SITE(66690)), k_47982), Value(0.0), 0)); }); !truthy(t102255) ? t102255 : Value((equal(k_47982, TX(305)) ? calm2_47981 : !truthy(get(self, NM(2559), SITE(66691))))); }); !truthy(t102258) ? t102258 : ({ const Value t102256 = self; ({ const Value t102257[] = {s2_47970, v_47971, here3_47972, k_47982}; invoke(t102256, NM(1914), SITE(66692), t102257, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_47982, TX(305)) ? ({ const Value t102259 = self; ({ const Value t102260[] = {s2_47970, v_47971, here3_47972, st4_47973}; invoke(t102259, NM(2564), SITE(66693), t102260, uint32_t(4)); }); }) : ({ const Value t102261 = self; ({ const Value t102262[] = {k_47982, s2_47970, v_47971, here3_47972, st4_47973}; invoke(t102261, NM(2207), SITE(66694), t102262, uint32_t(5)); }); })))) {
(void)({ Value t102266 = get(self, NM(2555), SITE(66696)); ({ const Value t102265 = ({ const Value t102263 = self; ({ const Value t102264[] = {element(Q_47975, k_47982)}; invoke(t102263, NM(835), SITE(66695), t102264, uint32_t(1)); }); }); put(t102266, k_47982, t102265); t102265; }); });
}
break;
}
}
}
}
}
(void)({ const Value t102267 = self; ({ const Value t102268[] = {dt_47969, s2_47970, v_47971, here3_47972, Value(off3_47976)}; invoke(t102267, NM(2204), SITE(66697), t102268, uint32_t(5)); }); });
if (truthy(get(self, NM(2559), SITE(66698)))) {
(void)({ const Value t102269 = self; ({ const Value t102270[] = {dt_47969, s2_47970, v_47971}; invoke(t102269, NM(311), SITE(66699), t102270, uint32_t(3)); }); });
}
(void)({ const bool t102274 = (!truthy(get(T4_47974, NM(1053), SITE(66700))) && less(({ Value t102272; t102272 = ({ const Value t102273 = get(self, NM(2559), SITE(66701)); if (t102273.none()) goto L102271; get(t102273, NM(96), SITE(66702)); }); L102271: t102272; }), Value(0.0), 0)); set(self, NM(2274), Value(t102274), SITE(66703)); t102274; });
if (truthy(get(self, NM(2141), SITE(66704)))) {
(void)({ const Value t102275 = self; ({ const Value t102276[] = {s2_47970, st4_47973}; invoke(t102275, NM(65), SITE(66705), t102276, uint32_t(2)); }); });
}
(void)({ const Value t102280 = ({ const bool t102279 = !truthy(get(T4_47974, NM(1053), SITE(66706))); !t102279 ? Value(t102279) : ({ const Value t102277 = get(T4_47974, NM(168), SITE(66707)); ({ const Value t102278[] = {Value(function(w7144, "", 1, {s2_47970}, 2))}; invoke(t102277, NM(8), SITE(66708), t102278, uint32_t(1)); }); }); }); set(self, NM(2561), t102280, SITE(66709)); t102280; });
return undefined;
}
// function 19260
Value w7155(const Call& c) { (void)c;   const Value prep_48073 = c.fn->held_()[0]; const Value L2_48064 = c.fn->held_()[1]; const Value V3_48058 = c.fn->held_()[2]; const Value moto2_48055 = c.fn->held_()[3];  Value o2_48075 = c[0]; 
(void)({ const Value t102535[] = {o2_48075}; call(prep_48073, undefined, t102535, uint32_t(1)); });
(void)({ const Value t102536 = L2_48064; set(o2_48075, NM(129), t102536, SITE(66964)); t102536; });
(void)({ const double t102537 = 1200.0; set(o2_48075, NM(312), Value(t102537), SITE(66965)); t102537; });
(void)({ const double t102538 = 9.0; set(o2_48075, NM(459), Value(t102538), SITE(66966)); t102538; });
(void)({ const double t102539 = 9.0; set(o2_48075, NM(1022), Value(t102539), SITE(66967)); t102539; });
(void)({ const Value t102541 = ({ const Value t102540 = V3_48058; set(o2_48075, NM(570), t102540, SITE(66968)); t102540; }); set(o2_48075, NM(450), t102541, SITE(66969)); t102541; });
(void)({ const double t102542 = 7.5; set(o2_48075, NM(91), Value(t102542), SITE(66970)); t102542; });
(void)({ const bool t102543 = !truthy(moto2_48055); set(o2_48075, NM(2565), Value(t102543), SITE(66971)); t102543; });
(void)({ const double t102544 = 3.4; set(o2_48075, NM(2566), Value(t102544), SITE(66972)); t102544; });
(void)({ const double t102545 = 3.4; set(o2_48075, NM(574), Value(t102545), SITE(66973)); t102545; });
(void)({ const double t102546 = 0.4; set(o2_48075, NM(275), Value(t102546), SITE(66974)); t102546; });
(void)({ const double t102547 = Jmax(num(get(o2_48075, NM(38), SITE(66975))), 72.0); set(o2_48075, NM(38), Value(t102547), SITE(66976)); t102547; });
(void)({ const double t102548 = Jmax(num(get(o2_48075, NM(568), SITE(66977))), 190.0); set(o2_48075, NM(568), Value(t102548), SITE(66978)); t102548; });
return undefined;
}
// halts 19825
Value w7218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48371 = c[0]; Value back4_48372 = c[1]; Value R3_48373 = c[2]; Value time_48374 = c[3]; 
Value T4_48375 = get(self, NM(809), SITE(67820)); Value w_48376 = get(T4_48375, NM(30), SITE(67821)); Value l_48377 = ({ const Value t103308 = ({ const Value t103306 = w_48376; ({ const Value t103307[] = {Value((num(s2_48371) - num(back4_48372))), add(s2_48371, R3_48373), TX(189)}; invoke(t103306, NM(73), SITE(67822), t103307, uint32_t(3)); }); }); set(self, NM(168), t103308, SITE(67823)); t103308; }); Value out8_48378 = Value(array());
for (Walk t103309(l_48377); t103309.next();) { Value i_48379 = t103309.now();
{
const Value t103310 = listOf(f15(i_48379, time_48374, get(w_48376, NM(63), SITE(67824)))); Value c2_48380 = element(t103310, 0.0); Value left_48381 = element(t103310, 1.0);
Value F6_48382 = ({ const Value t103311 = get(self, NM(450), SITE(67825)); ({ const Value t103312[] = {get(i_48379, NM(64), SITE(67826))}; invoke(t103311, NM(159), SITE(67827), t103312, uint32_t(1)); }); });
if (!truthy(F6_48382)) {
{
if (less(get(get(self, NM(450), SITE(67828)), NM(160), SITE(67829)), Value(30.0), 1)) {
(void)({ const Value t103313 = get(self, NM(450), SITE(67830)); invoke(t103313, NM(161), SITE(67831), nullptr, uint32_t(0)); });
}
(void)({ const Value t103314 = get(self, NM(450), SITE(67832)); ({ const Value t103315[] = {get(i_48379, NM(64), SITE(67833)), (F6_48382 = construct(global(NM(433), SITE(67834)), nullptr, uint32_t(0)))}; invoke(t103314, NM(162), SITE(67835), t103315, uint32_t(2)); }); });
}
}
if (equal(c2_48380, TX(20))) {
{
(void)({ const Value t103316 = F6_48382; invoke(t103316, NM(161), SITE(67836), nullptr, uint32_t(0)); });
(void)({ const bool t103317 = false; set(F6_48382, NM(1079), Value(t103317), SITE(67837)); t103317; });
continue;
}
}
if (!truthy(get(F6_48382, NM(1079), SITE(67838)))) {
{
(void)({ const bool t103318 = true; set(F6_48382, NM(1079), Value(t103318), SITE(67839)); t103318; });
for (Walk t103319(get(T4_48375, NM(168), SITE(67840))); t103319.next();) { Value o_48383 = t103319.now();
{
double x_48384 = ({ double t103322 = (({ double t103321 = ({ Value t103320 = get(i_48379, NM(64), SITE(67841)); (num(t103320) - num(get(o_48383, NM(64), SITE(67842)))); }); (t103321 * num(get(o_48383, NM(96), SITE(67843)))); }) - 7.5); (t103322 - (num(get(o_48383, NM(11), SITE(67844))) / 2.0)); });
if (((x_48384 > (-2.0)) && (((({ Value t103323 = get(o_48383, NM(150), SITE(67845)); (num(t103323) * num(get(o_48383, NM(150), SITE(67846)))); }) / 2.0) / Jmax(0.1, (x_48384 - 1.0))) > 2.6))) {
(void)({ const Value t103324 = F6_48382; ({ const Value t103325[] = {o_48383}; invoke(t103324, NM(437), SITE(67847), t103325, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t103326 = out8_48378; ({ const Value t103327[] = {made(SHAPE(1254), {get(i_48379, NM(64), SITE(67848)), Value(1.0), Value(true), Value(true), F6_48382, Value(true), left_48381})}; invoke(t103326, NM(5), SITE(67849), t103327, uint32_t(1)); }); });
}
}
return out8_48378;
}
// asphalt 20206
Value w7249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48539 = c[0]; Value W8_48540 = c[1]; 
Value w_48541 = get(get(self, NM(809), SITE(68239)), NM(30), SITE(68240)); double X_48542 = (({ Value t103695 = get(o_48539, NM(96), SITE(68241)); (num(t103695) * num(get(o_48539, NM(150), SITE(68242)))); }) * Jmin(num(W8_48540), 4.0)); Value l_48543 = listed({({ const Value t103696 = w_48541; ({ const Value t103697[] = {get(o_48539, NM(64), SITE(68243))}; invoke(t103696, NM(98), SITE(68244), t103697, uint32_t(1)); }); }), ({ const Value t103698 = w_48541; ({ const Value t103699[] = {add(get(o_48539, NM(64), SITE(68245)), Value((X_48542 / 2.0)))}; invoke(t103698, NM(98), SITE(68246), t103699, uint32_t(1)); }); }), ({ const Value t103700 = w_48541; ({ const Value t103701[] = {add(get(o_48539, NM(64), SITE(68247)), Value(X_48542))}; invoke(t103700, NM(98), SITE(68248), t103701, uint32_t(1)); }); })});
double lo_48544 = 0.0; double hi_48545 = 99.0; bool rail2_48546 = false;
for (Walk t103702(l_48543); t103702.next();) { Value q3_48548 = t103702.now();
{
(void)(lo_48544 = ({ double t103704 = lo_48544; Jmax(t103704, num(({ const Value t103703[] = {q3_48548}; call(G.nearOf_42, undefined, t103703, uint32_t(1)); }))); }));
(void)(hi_48545 = ({ double t103706 = hi_48545; Jmin(t103706, num(({ const Value t103705[] = {q3_48548}; call(G.farOf_43, undefined, t103705, uint32_t(1)); }))); }));
if (less(get(q3_48548, NM(485), SITE(68249)), Value(0.02), 1)) {
(void)(rail2_48546 = true);
}
}
}
if (rail2_48546) {
for (Walk t103707(l_48543); t103707.next();) { Value q3_48549 = t103707.now();
if (less(get(o_48539, NM(96), SITE(68250)), Value(0.0), 1)) {
(void)(hi_48545 = ({ double t103710 = hi_48545; Jmin(t103710, (({ double t103709 = G.OURS_33; (t103709 + ({ double t103708 = G.LANE_32; (t103708 * (num(get(q3_48549, NM(97), SITE(68251))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_48544 = ({ double t103712 = lo_48544; Jmax(t103712, (num(({ const Value t103711[] = {q3_48549}; call(G.base_39, undefined, t103711, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_48547 = element(l_48543, 0.0);
return made(SHAPE(1259), {Value(lo_48544), Value(hi_48545), Value(rail2_48546), q2_48547, Value((num(({ double t103716 = ({ double t103714 = G.OURS_33; (t103714 + ({ double t103713 = G.LANE_32; (t103713 * (num(get(q2_48547, NM(97), SITE(68252))) - 1.0)); })); }); add(Value(t103716), ({ const Value t103715[] = {q2_48547}; call(G.base_39, undefined, t103715, uint32_t(1)); })); })) / 2.0))});
}
// at 21906
Value w7355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_49312 = c[0]; 
double q2_49313 = double(i32(num(i_49312)) & i32(1023.0));
if (equal(element(get(self, NM(92), SITE(71086)), q2_49313), i_49312)) {
return element(get(self, NM(167), SITE(71087)), q2_49313);
}
const Value t106170 = self; needObject(t106170); Value R3_49314 = get(t106170, NM(69), SITE(71088)); Value dx_49315 = get(t106170, NM(202), SITE(71089)); Value sd_49316 = get(t106170, NM(1578), SITE(71090)); Value n3_49317 = get(t106170, NM(97), SITE(71091)); double X_49318 = (num(i_49312) * num(dx_49315)); double c2_49319 = std::floor((X_49318 / num(get(R3_49314, NM(275), SITE(71092)))));
double h4_49320 = (-1000000000.0);
{ double e_49325 = (c2_49319 - 2.0);
for (; (e_49325 <= (c2_49319 + 2.0)); (e_49325 = (e_49325 + 1.0))) {
{
Value p_49326 = ({ const Value t106172 = self; ({ const Value t106173[] = {Value(e_49325)}; invoke(t106172, NM(399), SITE(71093), t106173, uint32_t(1)); }); }); double d_49327 = (X_49318 - num(get(p_49326, NM(90), SITE(71094)))); Value w_49328 = ((d_49327 < 0.0) ? get(p_49326, NM(168), SITE(71095)) : get(p_49326, NM(108), SITE(71096)));
double u_49329 = (std::fabs(d_49327) / num(w_49328)); double y_49330 = ({ Value t106176 = get(p_49326, NM(167), SITE(71097)); (num(t106176) - ({ double t106175 = ({ Value t106174 = get(p_49326, NM(167), SITE(71098)); (num(t106174) - num(get(R3_49314, NM(173), SITE(71099)))); }); (t106175 * Jpow(Jmin(1.6, u_49329), num(get(p_49326, NM(584), SITE(71100))))); })); });
if ((equal(get(p_49326, NM(9), SITE(71101)), TX(308)) && (std::fabs(d_49327) < (num(get(R3_49314, NM(275), SITE(71102))) * 0.3)))) {
{
double t_49331 = std::floor((((d_49327 / num(get(R3_49314, NM(275), SITE(71103)))) + 0.3) / 0.12)); double f3_49332 = Jmod((((d_49327 / num(get(R3_49314, NM(275), SITE(71104)))) + 0.3) / 0.12), 1.0);
(void)(y_49330 = ({ double t106179 = y_49330; Jmax(t106179, (({ double t106178 = (num(get(p_49326, NM(167), SITE(71105))) - 90.0); (t106178 - (260.0 * num(({ const Value t106177[] = {sd_49316, add(Value(1290.0), get(p_49326, NM(92), SITE(71106))), Value(t_49331)}; call(G.hash_29, undefined, t106177, uint32_t(3)); })))); }) - ((f3_49332 > 0.74) ? 420.0 : ((f3_49332 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_49332 - 0.4))))))); }));
}
}
(void)(h4_49320 = ({ double t106180 = h4_49320; Jmax(t106180, y_49330); }));
}
} }
double s2_49321 = (num(get(R3_49314, NM(275), SITE(71107))) / 9.0); double r12_49322 = (1.0 - std::fabs(num(({ const Value t106181[] = {sd_49316, add(Value(1240.0), n3_49317), Value((X_49318 / s2_49321))}; call(G.noise_30, undefined, t106181, uint32_t(3)); })))); double r22_49323 = (1.0 - std::fabs(num(({ const Value t106182[] = {sd_49316, add(Value(1260.0), n3_49317), Value((X_49318 / (s2_49321 * 0.36)))}; call(G.noise_30, undefined, t106182, uint32_t(3)); })))); double k_49324 = ({ double t106184 = ({ Value t106183 = get(R3_49314, NM(407), SITE(71108)); (num(t106183) - num(get(R3_49314, NM(173), SITE(71109)))); }); (t106184 * (truthy(get(R3_49314, NM(40), SITE(71110))) ? 0.05 : 0.1)); });
(void)(h4_49320 = (h4_49320 + ((k_49324 * ((r12_49322 * r12_49322) - 0.5)) + ((k_49324 * 0.55) * (r22_49323 - 0.6)))));
(void)({ const Value t106185 = i_49312; put(get(self, NM(92), SITE(71111)), Value(q2_49313), t106185); t106185; });
(void)({ Value t106187 = get(self, NM(167), SITE(71112)); ({ const double t106186 = h4_49320; put(t106187, Value(q2_49313), Value(t106186)); t106186; }); });
return Value(h4_49320);
}
// smoke 22231
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value t_49369 = c[0]; 
Value u_49370 = ({ const Value t106236[] = {t_49369, Value(6.5), Value(0.9)}; call(G.tog_719, undefined, t106236, uint32_t(3)); });
return made(SHAPE(597), {({ const Value t106237[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_49370}; call(G.mid2_720, undefined, t106237, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// hold 22345
Value w7430(const Call& c) { (void)c;      
return made(SHAPE(597), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// cradle 22365
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value t_49457 = c[0]; 
return made(SHAPE(1308), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t106384[] = {Value((num(t_49457) * 1.8))}; call(G.sin2_708, undefined, t106384, uint32_t(1)); })))), Value(0.3)});
}
// runs 26431
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49886 = c[0]; Value b_49887 = c[1]; Value side7_49888 = c[2]; 
Value w_49889 = get(self, NM(30), SITE(71477)); Value cut3_49890 = Value(array()); Value cap3_49891 = Value(function(w7573, "cap3", 2, {side7_49888, self}, 2));
for (Walk t107095(({ const Value t107097 = self; ({ const Value t107098[] = {a2_49886, b_49887, side7_49888}; invoke(t107097, NM(1049), SITE(71478), t107098, uint32_t(3)); }); })); t107095.next();) { const Value t107096 = listOf(t107095.now()); Value x02_49894 = element(t107096, 0.0); Value x12_49895 = element(t107096, 1.0);
{ Value x_49896 = x02_49894;
for (; less(x_49896, x12_49895, 0); ) {
{
Value R3_49897 = ({ Value t107102 = get(get(w_49889, NM(63), SITE(71479)), NM(371), SITE(71480)); element(t107102, get(({ const Value t107100 = w_49889; ({ const Value t107101[] = {add(x_49896, Value(10.0))}; invoke(t107100, NM(66), SITE(71481), t107101, uint32_t(1)); }); }), NM(68), SITE(71482))); }); Value e_49898 = (truthy(get(R3_49897, NM(411), SITE(71483))) ? Value(Jmin(num(x12_49895), ((std::floor((num(add(x_49896, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_49895); Value k_49899 = (truthy(get(R3_49897, NM(411), SITE(71485))) ? ({ const Value t107103[] = {get(w_49889, NM(86), SITE(71484)), Value(646.0), Value(std::floor((num(add(x_49896, Value(10.0))) / 2600.0)))}; call(G.hash_29, undefined, t107103, uint32_t(3)); }) : Value(0.0)); Value A3_49900 = x_49896; Value B12_49901 = e_49898; Value l_49902 = ({ const bool t107105 = equal(x_49896, x02_49894); !t107105 ? Value(t107105) : ({ const Value t107104[] = {x_49896, Value((-6.0))}; call(cap3_49891, undefined, t107104, uint32_t(2)); }); }); Value r_49903 = ({ const bool t107107 = equal(e_49898, x12_49895); !t107107 ? Value(t107107) : ({ const Value t107106[] = {e_49898, Value(6.0)}; call(cap3_49891, undefined, t107106, uint32_t(2)); }); });
(void)({ const Value t107108 = cut3_49890; ({ const Value t107109[] = {made(SHAPE(1325), {A3_49900, B12_49901, Value((less(k_49899, Value(0.4), 0) ? 0.0 : (less(k_49899, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w7574, "up", 1, {l_49902, A3_49900, r_49903, B12_49901}, 2))})}; invoke(t107108, NM(5), SITE(71486), t107109, uint32_t(1)); }); });
(void)(x_49896 = e_49898);
}
} }
}
return cut3_49890;
}
// shop 27651
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value K_50239 = c[0]; Value i_50240 = c[1]; Value B12_50241 = c[2]; Value T4_50242 = c[3]; 
(void)({ const Value t108160 = B12_50241; ({ const Value t108161[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t108162 = T4_50242; ({ const Value t108163[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t108162, NM(614), SITE(72280), t108163, uint32_t(1)); }); })}; invoke(t108160, NM(235), SITE(72281), t108161, uint32_t(5)); }); });
(void)({ const Value t108164 = B12_50241; ({ const Value t108165[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t108166 = T4_50242; ({ const Value t108167[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t108166, NM(614), SITE(72282), t108167, uint32_t(1)); }); })}; invoke(t108164, NM(250), SITE(72283), t108165, uint32_t(2)); }); });
(void)({ const Value t108168 = T4_50242; ({ const Value t108169[] = {B12_50241}; invoke(t108168, NM(398), SITE(72284), t108169, uint32_t(1)); }); });
(void)({ const Value t108170 = B12_50241; ({ const Value t108171[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t108172 = T4_50242; ({ const Value t108173[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t108172, NM(614), SITE(72285), t108173, uint32_t(1)); }); })}; invoke(t108170, NM(235), SITE(72286), t108171, uint32_t(5)); }); });
(void)({ const Value t108174 = B12_50241; ({ const Value t108175[] = {TX(6250), Value(3.15), Value(3.5), Value(0.6), ({ const Value t108176 = K_50239; ({ const Value t108177[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t108176, NM(198), SITE(72287), t108177, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t108174, NM(60), SITE(72288), t108175, uint32_t(7)); }); });
(void)({ const Value t108178[] = {B12_50241, T4_50242, listed({listed({TX(4456), Value((-7.0))}), listed({TX(6247), Value((-4.9))}), listed({TX(920), Value(4.02)}), listed({TX(631), Value(8.1)})})}; call(G.front_923, undefined, t108178, uint32_t(3)); });
return undefined;
}
// function 33212
static Sleeper g7854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50821 = c[0]; 
Value s2_50822 = ({ const Value t111118 = S37_50821; ({ const Value t111119[] = {TX(35), TX(32)}; invoke(t111118, NM(899), SITE(74674), t111119, uint32_t(2)); }); }); Value a2_50823 = ({ const Value t111120 = S37_50821; ({ const Value t111121[] = {TX(674), s2_50822}; invoke(t111120, NM(900), SITE(74675), t111121, uint32_t(2)); }); });
(void)({ const Value t111124 = ({ const Value t111122 = S37_50821; ({ const Value t111123[] = {TX(6269), TX(6270), TX(64)}; invoke(t111122, NM(899), SITE(74676), t111123, uint32_t(3)); }); }); set(a2_50823, NM(129), t111124, SITE(74677)); t111124; });
(void)({ const double t111125 = 2.0; set(a2_50823, NM(125), Value(t111125), SITE(74678)); t111125; });
(void)({ const Value t111126 = TX(914); set(a2_50823, NM(126), t111126, SITE(74679)); t111126; });
(void)({ const Value t111127 = TX(924); set(a2_50823, NM(10), t111127, SITE(74680)); t111127; });
(void)(co_await Each{({ const Value t111128 = a2_50823; ({ const Value t111129[] = {get(S37_50821, NM(0), SITE(74681)), get(S37_50821, NM(88), SITE(74682))}; invoke(t111128, NM(898), SITE(74683), t111129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111130 = a2_50823; ({ const Value t111131[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(804)})}; invoke(t111130, NM(902), SITE(74684), t111131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111132 = a2_50823; ({ const Value t111133[] = {TX(915), Value(5.0), made(SHAPE(98), {TX(1201)})}; invoke(t111132, NM(902), SITE(74685), t111133, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111134 = a2_50823; ({ const Value t111135[] = {TX(459), Value(1.6)}; invoke(t111134, NM(902), SITE(74686), t111135, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111136 = a2_50823; ({ const Value t111137[] = {Value((equal(s2_50822, TX(35)) ? 1.0 : (-1.0)))}; invoke(t111136, NM(904), SITE(74687), t111137, uint32_t(1)); }); })});
co_return undefined;
}
Value w7854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 34593
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51095 = c[0]; Value t112359 = c[1]; if (t112359.undef()) t112359 = ({ const Value t112360 = self; ({ const Value t112361[] = {TX(35), TX(32), TX(677)}; invoke(t112360, NM(899), SITE(75620), t112361, uint32_t(3)); }); }); Value from3_51096 = t112359; Value t112362 = c[2]; if (t112362.undef()) t112362 = get(self, NM(88), SITE(75621)); Value z_51097 = t112362; 
const Value t112363 = listOf(get(self, NM(296), SITE(75622))); Value a2_51098 = element(t112363, 0.0); Value b_51099 = element(t112363, 1.0); Value P14_51100 = get(self, NM(909), SITE(75623));
if ((equal(from3_51096, TX(677)) && ({ Value t112364 = get(P14_51100, NM(839), SITE(75624)); equal(t112364, ({ 0.0; undefined; })); }))) {
(void)(from3_51096 = ({ const Value t112365 = self; ({ const Value t112366[] = {TX(35), TX(32)}; invoke(t112365, NM(899), SITE(75625), t112366, uint32_t(2)); }); }));
}
if (equal(from3_51096, TX(677))) {
{
(void)({ const Value t112367 = self; ({ const Value t112368[] = {TX(1126), Value((-20.0)), made(SHAPE(191), {get(P14_51100, NM(839), SITE(75626)), get(G.Z2_1029, NM(317), SITE(75627))}), Value(0.6)}; invoke(t112367, NM(882), SITE(75628), t112368, uint32_t(4)); }); });
Value R3_51103 = get(get(self, NM(852), SITE(75629)), NM(398), SITE(75630));
if (truthy(R3_51103)) {
{
Value m4_51104 = ({ const Value t112369 = self; ({ const Value t112370[] = {o_51095, ({ Value t112373 = get(P14_51100, NM(839), SITE(75631)); add(t112373, ({ const Value t112371 = self; ({ const Value t112372[] = {Value((-0.5)), Value(0.5)}; invoke(t112371, NM(97), SITE(75632), t112372, uint32_t(2)); }); })); }), get(G.IN_911, NM(336), SITE(75633))}; invoke(t112369, NM(427), SITE(75634), t112370, uint32_t(3)); }); });
(void)({ const bool t112374 = true; set(m4_51104, NM(410), Value(t112374), SITE(75635)); t112374; });
return m4_51104;
}
}
return ({ const Value t112375 = self; ({ const Value t112376[] = {o_51095, get(P14_51100, NM(839), SITE(75636)), get(G.Z2_1029, NM(317), SITE(75637))}; invoke(t112375, NM(427), SITE(75638), t112376, uint32_t(3)); }); });
}
}
Box* X_51101 = box((equal(from3_51096, TX(35)) ? ({ const Value t112377[] = {Value((-75.0)), Value((num(a2_51098) - 2.0))}; call(G.max8_1022, undefined, t112377, uint32_t(2)); }) : ({ const Value t112378[] = {Value(75.0), add(b_51099, Value(2.0))}; call(G.min8_1021, undefined, t112378, uint32_t(2)); })));
{ double n3_51105 = 0.0;
for (; truthy(({ const bool t112382 = (n3_51105 < 9.0); !t112382 ? Value(t112382) : ({ const Value t112380 = get(get(get(self, NM(852), SITE(75639)), NM(1382), SITE(75640)), NM(168), SITE(75641)); ({ const Value t112381[] = {Value(function(w7936, "", 1, {Value(reinterpret_cast<uint64_t>(X_51101), 0), P14_51100, z_51097}, 2))}; invoke(t112380, NM(8), SITE(75642), t112381, uint32_t(1)); }); }); })); (n3_51105 = (n3_51105 + 1.0))) {
(void)(X_51101->v = ({ Value t112383 = X_51101->v; add(t112383, Value((equal(from3_51096, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_51102 = ({ const Value t112384 = self; ({ const Value t112385[] = {o_51095, X_51101->v, z_51097}; invoke(t112384, NM(427), SITE(75643), t112385, uint32_t(3)); }); });
(void)({ const double t112386 = (equal(from3_51096, TX(35)) ? 1.0 : (-1.0)); set(m3_51102, NM(96), Value(t112386), SITE(75644)); t112386; });
(void)({ const Value t112387 = from3_51096; set(m3_51102, NM(80), t112387, SITE(75645)); t112387; });
return m3_51102;
}
// front 34689
Value w7956(const Call& c) { (void)c; Value self = c.self;  const Value g_51141 = c.fn->held_()[0];   
return ({ Value t112476 = get(self, NM(0), SITE(75724)); add(t112476, Value(({ double t112475 = (num(get(g_51141, NM(11), SITE(75725))) / 2.0); (t112475 * num(({ const Value t112474 = get(g_51141, NM(96), SITE(75726)); truthy(t112474) ? t112474 : Value(1.0); }))); }))); });
}
// start 34976
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_51263 = get(self, NM(1250), SITE(76171));
(void)({ const Value t112925 = self; Value t112924 = get(t112925, NM(474), SITE(76172)); if (!truthy(t112924)) { t112924 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_51263, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_51263, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_51263, undefined, nullptr, uint32_t(0))))))}); set(t112925, NM(474), t112924, SITE(76173)); } t112924; });
(void)({ const double t112926 = (5.0 + (12.0 * num(call(R3_51263, undefined, nullptr, uint32_t(0))))); set(self, NM(275), Value(t112926), SITE(76174)); t112926; });
(void)({ const Value t112927 = null; set(self, NM(1944), t112927, SITE(76175)); t112927; });
Value P14_51264 = get(self, NM(909), SITE(76176));
(void)({ const Value t112930 = (equal(get(P14_51264, NM(9), SITE(76178)), TX(18)) ? ({ const Value t112928 = G.TABLES_941; ({ const Value t112929[] = {Value(function(w7998, "", 1, {}, 2))}; invoke(t112928, NM(41), SITE(76177), t112929, uint32_t(1)); }); }) : Value(array())); set(self, NM(1525), t112930, SITE(76179)); t112930; });
if (truthy(get(P14_51264, NM(398), SITE(76180)))) {
{
(void)({ const Value t112933 = ({ const Value t112931[] = {self, get(P14_51264, NM(398), SITE(76181)), ({ const Value t112932 = get(P14_51264, NM(86), SITE(76182)); truthy(t112932) ? t112932 : Value(1.0); })}; construct(G.Room_913, t112931, uint32_t(3)); }); set(self, NM(398), t112933, SITE(76183)); t112933; });
Value S37_51267 = ({ const Value t112935 = ({ const Value t112934[] = {self, made(SHAPE(1382), {TX(1126), Value((-1.0)), Value(true)}), made(SHAPE(191), {get(P14_51264, NM(839), SITE(76184)), Value(24.0)})}; construct(G.Scene_1037, t112934, uint32_t(3)); }); set(self, NM(2678), t112935, SITE(76185)); t112935; });
(void)({ const Value t112936 = S37_51267; ({ const Value t112937[] = {({ const Value t112938 = get(self, NM(398), SITE(76186)); ({ const Value t112939[] = {S37_51267}; invoke(t112938, NM(1169), SITE(76187), t112939, uint32_t(1)); }); })}; invoke(t112936, NM(291), SITE(76188), t112937, uint32_t(1)); }); });
}
}
Value E2_51265 = get(self, NM(460), SITE(76189));
if (({ Value t112940 = call(R3_51263, undefined, nullptr, uint32_t(0)); less(t112940, Value((0.5 + (0.45 * num(E2_51265)))), 0); })) {
(void)({ const Value t112941 = self; invoke(t112941, NM(1297), SITE(76190), nullptr, uint32_t(0)); });
}
if (({ Value t112942 = call(R3_51263, undefined, nullptr, uint32_t(0)); less(t112942, Value(((0.4 * num(E2_51265)) - 0.1)), 0); })) {
(void)({ const Value t112943 = self; invoke(t112943, NM(1297), SITE(76191), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 35103
Value w8027(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51349 = c.fn->held_()[0]; const Value h4_51353 = c.fn->held_()[1]; const Value z_51350 = c.fn->held_()[2];  Value b_51355 = c[0]; 
return Value(((({ Value t113178 = get(get(b_51355, NM(75), SITE(76420)), NM(93), SITE(76421)); equal(t113178, ({ 0.0; undefined; })); }) && ({ Value t113180 = ({ const Value t113179[] = {Value((num(get(get(b_51355, NM(75), SITE(76422)), NM(0), SITE(76423))) - num(x_51349)))}; call(G.abs7_1023, undefined, t113179, uint32_t(1)); }); less(t113180, add(get(b_51355, NM(30), SITE(76424)), h4_51353), 0); })) && ({ Value t113182 = ({ const Value t113181[] = {Value((num(get(get(b_51355, NM(75), SITE(76425)), NM(88), SITE(76426))) - num(z_51350)))}; call(G.abs7_1023, undefined, t113181, uint32_t(1)); }); less(t113182, add(get(b_51355, NM(766), SITE(76427)), Value(0.22)), 0); })));
}
// glider 35901
Value w8149(const Call& c) { (void)c;     Value c2_52089 = c[0]; Value x_52090 = c[1]; Value y_52091 = c[2]; Value m3_52092 = c[3]; Value d_52093 = c[4]; Value o_52094 = c[5]; 
double k_52095 = Jmax(num(m3_52092), 0.55);
(void)({ const Value t114429 = ({ const Value t114427 = o_52094; ({ const Value t114428[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t114427, NM(156), SITE(77257), t114428, uint32_t(1)); }); }); set(c2_52089, NM(49), t114429, SITE(77258)); t114429; });
(void)({ const Value t114430 = get(o_52094, NM(205), SITE(77259)); set(c2_52089, NM(140), t114430, SITE(77260)); t114430; });
(void)({ const double t114431 = 0.7; set(c2_52089, NM(144), Value(t114431), SITE(77261)); t114431; });
(void)({ const Value t114432 = c2_52089; invoke(t114432, NM(54), SITE(77262), nullptr, uint32_t(0)); });
(void)({ const Value t114433 = c2_52089; ({ const Value t114434[] = {x_52090, y_52091}; invoke(t114433, NM(165), SITE(77263), t114434, uint32_t(2)); }); });
(void)({ const Value t114435 = c2_52089; ({ const Value t114436[] = {Value((num(d_52093) * k_52095)), Value(k_52095)}; invoke(t114435, NM(137), SITE(77264), t114436, uint32_t(2)); }); });
(void)({ const Value t114437 = c2_52089; invoke(t114437, NM(141), SITE(77265), nullptr, uint32_t(0)); });
(void)({ const Value t114438 = c2_52089; ({ const Value t114439[] = {Value(3.2), Value(0.0)}; invoke(t114438, NM(148), SITE(77266), t114439, uint32_t(2)); }); });
(void)({ const Value t114440 = c2_52089; ({ const Value t114441[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t114440, NM(329), SITE(77267), t114441, uint32_t(4)); }); });
(void)({ const Value t114442 = c2_52089; ({ const Value t114443[] = {Value((-3.6)), Value((-0.1))}; invoke(t114442, NM(147), SITE(77268), t114443, uint32_t(2)); }); });
(void)({ const Value t114444 = c2_52089; ({ const Value t114445[] = {Value((-4.0)), Value((-1.3))}; invoke(t114444, NM(147), SITE(77269), t114445, uint32_t(2)); }); });
(void)({ const Value t114446 = c2_52089; ({ const Value t114447[] = {Value((-3.3)), Value((-1.3))}; invoke(t114446, NM(147), SITE(77270), t114447, uint32_t(2)); }); });
(void)({ const Value t114448 = c2_52089; ({ const Value t114449[] = {Value((-2.9)), Value(0.1)}; invoke(t114448, NM(147), SITE(77271), t114449, uint32_t(2)); }); });
(void)({ const Value t114450 = c2_52089; ({ const Value t114451[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t114450, NM(329), SITE(77272), t114451, uint32_t(4)); }); });
(void)({ const Value t114452 = c2_52089; invoke(t114452, NM(143), SITE(77273), nullptr, uint32_t(0)); });
(void)({ const Value t114453 = c2_52089; invoke(t114453, NM(141), SITE(77274), nullptr, uint32_t(0)); });
double w_52096 = (2.0 + (7.0 * num(({ const Value t114454 = get(o_52094, NM(341), SITE(77275)); truthy(t114454) ? t114454 : Value(0.15); }))));
(void)({ const Value t114455 = c2_52089; ({ const Value t114456[] = {Value(0.9), Value((-0.3))}; invoke(t114455, NM(148), SITE(77276), t114456, uint32_t(2)); }); });
(void)({ const Value t114457 = c2_52089; ({ const Value t114458[] = {Value((0.6 - (w_52096 * 0.15))), Value(((-0.3) - (w_52096 * 0.35)))}; invoke(t114457, NM(147), SITE(77277), t114458, uint32_t(2)); }); });
(void)({ const Value t114459 = c2_52089; ({ const Value t114460[] = {Value(0.0), Value((-0.2))}; invoke(t114459, NM(147), SITE(77278), t114460, uint32_t(2)); }); });
(void)({ const Value t114461 = c2_52089; ({ const Value t114462[] = {Value((0.2 + (w_52096 * 0.1))), Value((w_52096 * 0.28))}; invoke(t114461, NM(147), SITE(77279), t114462, uint32_t(2)); }); });
(void)({ const Value t114463 = c2_52089; invoke(t114463, NM(146), SITE(77280), nullptr, uint32_t(0)); });
(void)({ const Value t114464 = c2_52089; invoke(t114464, NM(143), SITE(77281), nullptr, uint32_t(0)); });
(void)({ const Value t114465 = c2_52089; invoke(t114465, NM(61), SITE(77282), nullptr, uint32_t(0)); });
return undefined;
}
// ready3 36518
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52183 = c[0]; 
if (truthy(get(q2_52183, NM(1196), SITE(77546)))) {
return q2_52183;
}
if (equal(Value(kindOf(get(q2_52183, NM(764), SITE(77547)))), TX(88))) {
(void)({ const Value t114892 = ({ const Value t114890 = ({ const Value t114888 = ({ const Value t114886 = get(q2_52183, NM(764), SITE(77548)); ({ const Value t114887[] = {regex(TX(6357), "g")}; invoke(t114886, NM(1026), SITE(77549), t114887, uint32_t(1)); }); }); ({ const Value t114889[] = {Value(0.0), Value(2.0)}; invoke(t114888, NM(197), SITE(77550), t114889, uint32_t(2)); }); }); ({ const Value t114891[] = {global(NM(1024), SITE(77551))}; invoke(t114890, NM(41), SITE(77552), t114891, uint32_t(1)); }); }); set(q2_52183, NM(984), t114892, SITE(77553)); t114892; });
}
for (Walk t114893(listed({TX(562), TX(511), TX(6358), TX(6359), TX(309), TX(6229), TX(6360), TX(6361), TX(6362), TX(1737), TX(6363), TX(6364)})); t114893.next();) { Value k_52184 = t114893.now();
if (equal(Value(kindOf(element(q2_52183, k_52184))), TX(88))) {
(void)({ const Value t114895 = ({ const Value t114894[] = {element(q2_52183, k_52184)}; call(G.P8_1057, undefined, t114894, uint32_t(1)); }); put(q2_52183, k_52184, t114895); t114895; });
}
}
if (truthy(get(q2_52183, NM(757), SITE(77554)))) {
(void)({ const Value t114897 = listed({({ const Value t114896[] = {element(get(q2_52183, NM(757), SITE(77555)), 0.0)}; call(G.P8_1057, undefined, t114896, uint32_t(1)); }), element(get(q2_52183, NM(757), SITE(77556)), 1.0)}); set(q2_52183, NM(757), t114897, SITE(77557)); t114897; });
}
if (truthy(get(q2_52183, NM(992), SITE(77558)))) {
(void)({ const Value t114900 = ({ const Value t114898 = get(q2_52183, NM(992), SITE(77559)); ({ const Value t114899[] = {Value(function(w8163, "", 1, {}, 2))}; invoke(t114898, NM(41), SITE(77560), t114899, uint32_t(1)); }); }); set(q2_52183, NM(992), t114900, SITE(77561)); t114900; });
}
(void)({ const bool t114901 = true; set(q2_52183, NM(1196), Value(t114901), SITE(77562)); t114901; });
return q2_52183;
}
// function 38599
Value w8230(const Call& c) { (void)c;   const Value g_52529 = c.fn->held_()[0];  const Value t115512 = listOf(c[0]); Value c2_52530 = element(t115512, 0.0); Value p_52531 = element(t115512, 1.0); 
return ({ const Value t115513 = g_52529; ({ const Value t115514[] = {p_52531, c2_52530}; invoke(t115513, NM(234), SITE(78059), t115514, uint32_t(2)); }); });
}
// function 38871
Value w8252(const Call& c) { (void)c;     Value q2_52612 = c[0]; 
return ({ const Value t115717 = q2_52612; ({ const Value t115718[] = {TX(1377)}; invoke(t115717, NM(45), SITE(78153), t115718, uint32_t(1)); }); });
}
// function 41903
Value w8290(const Call& c) { (void)c;   const Value c2_52741 = c.fn->held_()[0];  Value n3_52742 = c[0]; 
return ({ const Value t115972[] = {({ const Value t115973 = c2_52741; ({ const Value t115974[] = {n3_52742, add(n3_52742, Value(2.0))}; invoke(t115973, NM(197), SITE(78306), t115974, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(78305)), undefined, t115972, uint32_t(2)); });
}
// engine 43246
Value w8342(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_5656;
}
// function 43709
Value w8464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_53178 = c.fn->held_()[0]; const Value on13_53185 = c.fn->held_()[1]; const Value area5_53181 = c.fn->held_()[2];  Value h4_53192 = c[0]; 
double X_53193 = (8.0 * num(({ const Value t116868[] = {Value((num(add(S03_53178, Value(({ Value t116870 = ({ const Value t116869[] = {Value(0.0)}; call(h4_53192, undefined, t116869, uint32_t(1)); }); (num(t116870) * G.CELL7_1181); })))) / 8.0))}; call(G.floor4_1185, undefined, t116868, uint32_t(1)); }))); Value o_53194 = (less(({ const Value t116873[] = {Value(1.0)}; call(h4_53192, undefined, t116873, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t116871 = self; ({ const Value t116872[] = {Value(X_53193), Value((-1.0)), Value(0.0)}; invoke(t116871, NM(498), SITE(78688), t116872, uint32_t(3)); }); }));
if ((equal(o_53194, null) || !truthy(({ const Value t116874[] = {Value(X_53193), Value((X_53193 + 8.0))}; call(on13_53185, undefined, t116874, uint32_t(2)); })))) {
return undefined;
}
double f3_53195 = (less(({ const Value t116877[] = {Value(2.0)}; call(h4_53192, undefined, t116877, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t116875[] = {Value(3.0)}; call(h4_53192, undefined, t116875, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t116876[] = {Value(3.0)}; call(h4_53192, undefined, t116876, uint32_t(1)); }))))); double n3_53196 = (less(({ const Value t116878[] = {Value(4.0)}; call(h4_53192, undefined, t116878, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t116879[] = {listed({listed({Value(X_53193), Value((num(o_53194) - 1.8))}), listed({Value((X_53193 + (8.0 * n3_53196))), Value((num(o_53194) - 1.8))}), listed({Value((X_53193 + (8.0 * n3_53196))), add(o_53194, Value(1.8))}), listed({Value(X_53193), add(o_53194, Value(1.8))})}), Value(f3_53195), made(SHAPE(1425), {Value(0.35)})}; call(area5_53181, undefined, t116879, uint32_t(3)); });
return undefined;
}
// wake 47677
Value w8741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55090 = c[0]; Value X_55091 = c[1]; Value Y_55092 = c[2]; Value m3_55093 = c[3]; Value len_55094 = c[4]; 
const Value t121343 = K_55090; needObject(t121343); Value c2_55095 = get(t121343, NM(110), SITE(81992)); Value css11_55096 = get(t121343, NM(198), SITE(81993)); Value mixc14_55097 = get(t121343, NM(199), SITE(81994)); Value L2_55098 = get(t121343, NM(154), SITE(81995)); Value here3_55099 = get(t121343, NM(102), SITE(81996)); Value v_55100 = get(t121343, NM(150), SITE(81997)); Value WHITE30_55101 = get(t121343, NM(1004), SITE(81998)); Value time_55102 = get(t121343, NM(105), SITE(81999)); Value LAMP7_55103 = get(t121343, NM(1312), SITE(82000)); Value W8_55104 = get(self, NM(747), SITE(82001)); Value mm_55105 = ({ const Value t121344 = get(W8_55104, NM(2730), SITE(82002)); truthy(t121344) ? t121344 : Value(0.0); }); Value cloud_55106 = ({ const Value t121345[] = {get(L2_55098, NM(246), SITE(82003)), WHITE30_55101, Value((0.3 + (0.2 * num(get(L2_55098, NM(231), SITE(82004))))))}; call(mixc14_55097, undefined, t121345, uint32_t(3)); }); Value fast_55107 = ({ const Value t121346[] = {Value((num(v_55100) / 32.0))}; call(G.clamp_25, undefined, t121346, uint32_t(1)); });
if (truthy(get(here3_55099, NM(432), SITE(82005)))) {
return undefined;
}
(void)({ LAMP7_55103; undefined; });
if (((less(get(here3_55099, NM(468), SITE(82006)), Value(0.25), 1) && less(get(L2_55098, NM(189), SITE(82007)), Value(0.02), 1)) && less(get(K_55090, NM(1295), SITE(82008)), Value(0.02), 1))) {
(void)({ const Value t121347 = self; ({ const Value t121348[] = {K_55090, add(X_55091, Value(((num(len_55094) * 0.46) * num(m3_55093)))), Value((num(X_55091) - ((num(len_55094) * 0.46) * num(m3_55093)))), Y_55092, m3_55093}; invoke(t121347, NM(1080), SITE(82009), t121348, uint32_t(5)); }); });
}
if (less(v_55100, Value(3.0), 0)) {
return undefined;
}
Value deep4_55108 = ({ const Value t121349[] = {Value(((num(mm_55105) - 1.2) / 5.0))}; call(G.clamp_25, undefined, t121349, uint32_t(1)); });
(void)({ const double t121352 = Jmax(({ Value t121351 = ({ const Value t121350 = get(self, NM(836), SITE(82010)); truthy(t121350) ? t121350 : Value(0.0); }); (num(t121351) * std::exp(((-num(get(self, NM(2309), SITE(82011)))) * 5.0))); }), num(deep4_55108)); set(self, NM(836), Value(t121352), SITE(82012)); t121352; });
if ((less(get(here3_55099, NM(468), SITE(82013)), Value(0.3), 1) && less(get(here3_55099, NM(2727), SITE(82014)), Value(0.5), 0))) {
{ double j_55109 = 0.0;
for (; (j_55109 < 5.0); (j_55109 = (j_55109 + 1.0))) {
{
Value go4_55110 = ({ double t121357 = ({ double t121355 = (num(time_55102) * 2.3); (t121355 * (0.8 + (0.4 * num(({ const Value t121354[] = {Value(j_55109), Value(94.0)}; call(G.hash_29, undefined, t121354, uint32_t(2)); }))))); }); add(Value(t121357), ({ const Value t121356[] = {Value(j_55109), Value(95.0)}; call(G.hash_29, undefined, t121356, uint32_t(2)); })); }); Value u_55111 = ({ const Value t121358[] = {go4_55110}; call(G.frac2_1317, undefined, t121358, uint32_t(1)); }); Value w_55112 = ({ const Value t121359[] = {Value(j_55109), Value(96.0), Value(std::floor(num(go4_55110)))}; call(G.hash_29, undefined, t121359, uint32_t(3)); });
(void)({ double t121367 = (num(X_55091) - (({ double t121360 = (num(len_55094) * 0.4); (t121360 + ((num(u_55111) * num(v_55100)) * 0.17)); }) * num(m3_55093))); double t121368 = (num(Y_55092) - (({ double t121361 = (0.12 + (0.16 * num(w_55112))); (t121361 + ((0.3 + (0.5 * num(w_55112))) * num(u_55111))); }) * num(m3_55093))); double t121369 = (num(({ double t121363 = ({ double t121362 = (0.5 + (0.4 * num(w_55112))); (t121362 + (num(add(Value(1.1), w_55112)) * num(u_55111))); }); add(Value(t121363), get(self, NM(836), SITE(82015))); })) * num(m3_55093)); double t121370 = (({ double t121364 = (0.35 + (0.75 * num(u_55111))); (t121364 + (0.5 * num(get(self, NM(836), SITE(82016))))); }) * num(m3_55093)); f1710(c2_55095, Value(t121367), Value(t121368), Value(t121369), Value(t121370), cloud_55106, Value(({ double t121366 = (({ double t121365 = (0.3 + (0.3 * num(get(self, NM(836), SITE(82017))))); (t121365 * (1.0 - num(u_55111))); }) * num(fast_55107)); (t121366 * num(get(here3_55099, NM(468), SITE(82018)))); }))); });
}
} }
}
if ((less(get(here3_55099, NM(2727), SITE(82019)), Value(0.15), 1) || less(get(here3_55099, NM(645), SITE(82020)), Value(0.12), 1))) {
{
Value col_55113 = (less(get(here3_55099, NM(2727), SITE(82024)), Value(0.15), 1) ? ({ const Value t121371[] = {get(L2_55098, NM(63), SITE(82021)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L2_55098, NM(231), SITE(82022))))))}; call(mixc14_55097, undefined, t121371, uint32_t(3)); }) : ({ const Value t121372 = L2_55098; ({ const Value t121373[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t121372, NM(237), SITE(82023), t121373, uint32_t(1)); }); })); Value a2_55114 = (less(get(here3_55099, NM(2727), SITE(82027)), Value(0.15), 1) ? get(here3_55099, NM(2727), SITE(82025)) : get(here3_55099, NM(645), SITE(82026)));
{ double j_55115 = 0.0;
for (; (j_55115 < 6.0); (j_55115 = (j_55115 + 1.0))) {
{
Value go4_55116 = ({ double t121378 = ({ double t121376 = (num(time_55102) * 1.6); (t121376 * (0.8 + (0.4 * num(({ const Value t121375[] = {Value(j_55115), Value(97.0)}; call(G.hash_29, undefined, t121375, uint32_t(2)); }))))); }); add(Value(t121378), ({ const Value t121377[] = {Value(j_55115), Value(98.0)}; call(G.hash_29, undefined, t121377, uint32_t(2)); })); }); Value u_55117 = ({ const Value t121379[] = {go4_55116}; call(G.frac2_1317, undefined, t121379, uint32_t(1)); }); Value w_55118 = ({ const Value t121380[] = {Value(j_55115), Value(99.0), Value(std::floor(num(go4_55116)))}; call(G.hash_29, undefined, t121380, uint32_t(3)); });
(void)({ double t121385 = (num(X_55091) - (({ double t121381 = (num(len_55094) * 0.42); (t121381 + ((num(u_55117) * num(v_55100)) * 0.24)); }) * num(m3_55093))); double t121386 = (num(Y_55092) - (({ double t121382 = (0.12 + (0.16 * num(w_55118))); (t121382 + ((0.4 + (0.8 * num(w_55118))) * num(u_55117))); }) * num(m3_55093))); double t121387 = (({ double t121383 = (0.4 + (0.4 * num(w_55118))); (t121383 + ((1.3 + (1.2 * num(w_55118))) * num(u_55117))); }) * num(m3_55093)); double t121388 = ((0.4 + (1.1 * num(u_55117))) * num(m3_55093)); f1710(c2_55095, Value(t121385), Value(t121386), Value(t121387), Value(t121388), col_55113, Value((({ double t121384 = (0.36 * num(a2_55114)); (t121384 * (1.0 - num(u_55117))); }) * num(fast_55107)))); });
}
} }
}
}
if (less(get(self, NM(836), SITE(82028)), Value(0.06), 1)) {
{
(void)({ const Value t121391 = ({ const Value t121389[] = {({ const Value t121390[] = {cloud_55106, WHITE30_55101, Value(0.3)}; call(mixc14_55097, undefined, t121390, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(836), SITE(82029))) * 1.6))))}; call(css11_55096, undefined, t121389, uint32_t(2)); }); set(c2_55095, NM(140), t121391, SITE(82030)); t121391; });
(void)({ const double t121392 = 1.1; set(c2_55095, NM(144), Value(t121392), SITE(82031)); t121392; });
(void)({ const Value t121393 = c2_55095; invoke(t121393, NM(141), SITE(82032), nullptr, uint32_t(0)); });
for (Walk t121394(listed({listed({Value((num(len_55094) * 0.3)), Value(1.0)}), listed({Value(((-num(len_55094)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_55094)) * 0.3)), Value((-1.0))})})); t121394.next();) { const Value t121395 = listOf(t121394.now()); Value x02_55119 = element(t121395, 0.0); Value dir_55120 = element(t121395, 1.0);
{ double i_55121 = 0.0;
for (; (i_55121 < 9.0); (i_55121 = (i_55121 + 1.0))) {
{
Value go4_55122 = ({ double t121399 = (num(time_55102) * (2.5 + (1.3 * num(({ const Value t121397[] = {Value(i_55121), Value(4.0)}; call(G.hash_29, undefined, t121397, uint32_t(2)); }))))); add(Value(t121399), ({ const Value t121398[] = {Value(i_55121), Value(5.0)}; call(G.hash_29, undefined, t121398, uint32_t(2)); })); }); Value u_55123 = ({ const Value t121400[] = {go4_55122}; call(G.frac2_1317, undefined, t121400, uint32_t(1)); }); double a2_55124 = (0.25 + (1.05 * num(({ const Value t121401[] = {Value(i_55121), Value(3.0), Value((less(x02_55119, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_55122)))}; call(G.hash_29, undefined, t121401, uint32_t(4)); })))); double p_55125 = ({ double t121402 = ((0.5 + (1.5 * num(get(self, NM(836), SITE(82033))))) * num(fast_55107)); (t121402 * num(add(Value(0.4), u_55123))); }); Value x_55126 = add(X_55091, Value(((num(x02_55119) - (less(dir_55120, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_55093)))); double dx_55127 = ({ double t121404 = ({ double t121403 = ((std::cos(a2_55124) * p_55125) * num(m3_55093)); (t121403 * (less(dir_55120, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t121404 - (((num(u_55123) * num(v_55100)) * 0.012) * num(m3_55093))); }); double dy_55128 = ({ double t121405 = ((std::sin(a2_55124) * p_55125) * num(m3_55093)); (t121405 * (1.1 - (0.8 * num(u_55123)))); });
(void)({ const Value t121406 = c2_55095; ({ const Value t121407[] = {add(x_55126, Value((dx_55127 * 0.5))), Value((num(Y_55092) - (dy_55128 * 0.55)))}; invoke(t121406, NM(148), SITE(82034), t121407, uint32_t(2)); }); });
(void)({ const Value t121408 = c2_55095; ({ const Value t121409[] = {add(x_55126, Value(dx_55127)), Value((num(Y_55092) - dy_55128))}; invoke(t121408, NM(147), SITE(82035), t121409, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t121410 = c2_55095; invoke(t121410, NM(145), SITE(82036), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// seen 47714
Value w8743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_55134 = c[0]; 
return add(own8_55134, ({ const Value t121426 = get(self, NM(906), SITE(82057)); truthy(t121426) ? t121426 : Value(0.0); }));
}
// hoist 48451
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value p_55689 = c[0]; Value t122347 = c[1]; if (t122347.undef()) t122347 = Value(object()); Value s2_55690 = t122347; 
Value a2_55691 = ({ const Value t122348 = get(s2_55690, NM(979), SITE(82740)); truthy(t122348) ? t122348 : Value(0.0); }); Value L2_55692 = ({ const Value t122349 = get(s2_55690, NM(904), SITE(82741)); !t122349.none() ? t122349 : Value(1.05); }); Value e_55693 = listed({Value(((-num(add(L2_55692, Value(0.2)))) * std::cos(num(a2_55691)))), Value((1.42 + (num(add(L2_55692, Value(0.2))) * std::sin(num(a2_55691)))))}); Value Y_55694 = TX(3817);
(void)({ const Value t122350 = p_55689; ({ const Value t122351[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t122350, NM(289), SITE(82742), t122351, uint32_t(3)); }); });
(void)({ const Value t122352 = p_55689; ({ const Value t122353[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_55694, Value(0.07)}; invoke(t122352, NM(223), SITE(82743), t122353, uint32_t(3)); }); });
(void)({ const Value t122354 = p_55689; ({ const Value t122355[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_55694, Value(0.075)}; invoke(t122354, NM(223), SITE(82744), t122355, uint32_t(3)); }); });
(void)({ const Value t122356 = p_55689; ({ const Value t122357[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_55694, Value(0.04)}; invoke(t122356, NM(223), SITE(82745), t122357, uint32_t(3)); }); });
for (Walk t122358(listed({Value((-1.27)), Value(0.2)})); t122358.next();) { Value q2_55696 = t122358.now();
(void)({ const Value t122359 = p_55689; ({ const Value t122360[] = {q2_55696, Value(0.045), Value(0.045), TX(204)}; invoke(t122359, NM(94), SITE(82746), t122360, uint32_t(4)); }); });
}
Value m3_55695 = listed({Value(((-0.62) * std::cos(num(a2_55691)))), Value(((1.42 + (0.62 * std::sin(num(a2_55691)))) - 0.04))});
(void)({ const Value t122361 = p_55689; ({ const Value t122362[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t122363[] = {Value(0.06), element(m3_55695, 0.0), Value(0.62)}; call(G.mix5_1329, undefined, t122363, uint32_t(3)); }), ({ const Value t122364[] = {Value(0.62), element(m3_55695, 1.0), Value(0.62)}; call(G.mix5_1329, undefined, t122364, uint32_t(3)); })})}), TX(3866), Value(0.075)}; invoke(t122361, NM(223), SITE(82747), t122362, uint32_t(3)); }); });
(void)({ const Value t122365 = p_55689; ({ const Value t122366[] = {listed({listed({({ const Value t122367[] = {Value(0.06), element(m3_55695, 0.0), Value(0.55)}; call(G.mix5_1329, undefined, t122367, uint32_t(3)); }), ({ const Value t122368[] = {Value(0.62), element(m3_55695, 1.0), Value(0.55)}; call(G.mix5_1329, undefined, t122368, uint32_t(3)); })}), m3_55695}), TX(6524), Value(0.032)}; invoke(t122365, NM(223), SITE(82748), t122366, uint32_t(3)); }); });
(void)({ const Value t122369 = p_55689; ({ const Value t122370[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_55691)))), Value((1.42 + (0.62 * std::sin(num(a2_55691)))))})}), Y_55694, Value(0.085)}; invoke(t122369, NM(223), SITE(82749), t122370, uint32_t(3)); }); });
(void)({ const Value t122371 = p_55689; ({ const Value t122372[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_55691)))), Value((1.42 + (0.6 * std::sin(num(a2_55691)))))}), e_55693}), TX(6525), Value(0.06)}; invoke(t122371, NM(223), SITE(82750), t122372, uint32_t(3)); }); });
(void)({ const Value t122373 = p_55689; ({ const Value t122374[] = {Value(0.0), Value(1.42), Value(0.035), TX(1618)}; invoke(t122373, NM(94), SITE(82751), t122374, uint32_t(4)); }); });
if (({ Value t122375 = get(s2_55690, NM(859), SITE(82752)); !equal(t122375, ({ 0.0; undefined; })); })) {
(void)({ const Value t122376 = p_55689; ({ const Value t122377[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_55690, NM(859), SITE(82753))))))})}), G.STEEL3_1336, Value(0.022)}; invoke(t122376, NM(223), SITE(82754), t122377, uint32_t(3)); }); });
}
return e_55693;
}
// function 48667
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55777 = c[0]; 
{ double n3_55778 = 0.0;
for (; (n3_55778 < 4.0); (n3_55778 = (n3_55778 + 1.0))) {
(void)({ const Value t122712 = p2_55777; ({ const Value t122713[] = {Value(0.0), Value(0.0), Value(function(w8829, "", 1, {}, 2)), Value((({ double t122714 = n3_55778; (t122714 * G.TAU27_1327); }) / 4.0))}; invoke(t122712, NM(410), SITE(82932), t122713, uint32_t(4)); }); });
} }
return undefined;
}
// function 48707
Value w8835(const Call& c) { (void)c;   const Value p_55795 = c.fn->held_()[0]; const Value l_55798 = c.fn->held_()[1];  Value q2_55799 = c[0]; Value n3_55800 = c[1]; 
return ({ const Value t122779 = p_55795; ({ const Value t122780[] = {q2_55799, Value(0.21), Value(({ double t122781 = (less(lengthOf(l_55798, SITE(82965)), Value(1.0), 1) ? 0.135 : 0.09); (t122781 - (num(n3_55800) * 0.085)); })), Value(((less(lengthOf(l_55798, SITE(82966)), Value(1.0), 1) || less(lengthOf(q2_55799, SITE(82967)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(3745)}; invoke(t122779, NM(104), SITE(82968), t122780, uint32_t(5)); }); });
}
// function 49058
Value w8888(const Call& c) { (void)c;   const Value G15_55935 = c.fn->held_()[0]; const Value j_55937 = c.fn->held_()[1]; const Value o_55938 = c.fn->held_()[2];  Value p2_55939 = c[0]; 
(void)({ const Value t123121 = p2_55939; ({ const Value t123122[] = {Value((num(get(G15_55935, NM(512), SITE(83151))) - 0.06)), add(Value((0.79 - num(get(G15_55935, NM(108), SITE(83152))))), j_55937), Value(function(w8889, "", 1, {o_55938}, 2))}; invoke(t123121, NM(410), SITE(83153), t123122, uint32_t(3)); }); });
(void)({ const Value t123123 = p2_55939; ({ const Value t123124[] = {Value(0.66), Value((1.45 - num(get(G15_55935, NM(108), SITE(83154))))), Value(function(w8890, "", 1, {o_55938}, 2))}; invoke(t123123, NM(410), SITE(83155), t123124, uint32_t(3)); }); });
return undefined;
}
// ready4 49265
Value w8924(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W_1424));
}
// room 58627
Value w9342(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(81)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// hexed 58742
Value w9351(const Call& c) { (void)c;     Value h4_58273 = c[0]; 
return ({ const Value t128377 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128378[] = {Value(function(w9352, "", 1, {h4_58273}, 2))}; invoke(t128377, NM(41), SITE(86435), t128378, uint32_t(1)); }); });
}
// function 59675
Value w9422(const Call& c) { (void)c;   const Value K_58656 = c.fn->held_()[0]; const Value i_58657 = c.fn->held_()[1]; Box* e_58673 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_58659 = c.fn->held_()[3];   
return ({ const Value t129398 = K_58656; ({ const Value t129399[] = {TX(967), ({ Value t129402 = ({ Value t129400 = add(get(i_58657, NM(64), SITE(87005)), Value(24.0)); add(t129400, Value((num(e_58673->v) * 6.0))); }); add(t129402, Value((2.0 * std::sin(num(({ double t129401 = (num(get(K_58656, NM(105), SITE(87006))) * 0.05); add(Value(t129401), e_58673->v); })))))); }), Value((num(get(i_58657, NM(88), SITE(87007))) - 1.0)), made(SHAPE(1525), {Value((less(({ const Value t129403[] = {add(Value(70.0), e_58673->v)}; call(r_58659, undefined, t129403, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t129404 = (num(get(K_58656, NM(105), SITE(87008))) * 0.2); (t129404 + (num(e_58673->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t129405 = listed({TX(6935), TX(6936), TX(6937)}); element(t129405, e_58673->v); }), TX(560), ({ double t129406 = (num(get(K_58656, NM(105), SITE(87009))) * 1.3); add(Value(t129406), e_58673->v); })})}; invoke(t129398, NM(926), SITE(87010), t129399, uint32_t(4)); }); });
}
// truckstop 59884
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value K_58786 = c[0]; Value i_58787 = c[1]; Value T4_58788 = c[2]; 
const Value t129896 = T4_58788; needObject(t129896); Value r_58789 = get(t129896, NM(108), SITE(87315)); Value P14_58790 = ({ const Value t129897[] = {K_58786, get(T4_58788, NM(90), SITE(87316)), add(get(T4_58788, NM(33), SITE(87317)), Value(1.0)), get(T4_58788, NM(200), SITE(87318)), get(T4_58788, NM(204), SITE(87319))}; call(G.pen4_1730, undefined, t129897, uint32_t(5)); });
(void)({ const double t129898 = 0.9; set(get(K_58786, NM(110), SITE(87320)), NM(144), Value(t129898), SITE(87321)); t129898; });
(void)({ const Value t129899 = P14_58790; ({ const Value t129900[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t129901 = T4_58788; ({ const Value t129902[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t129901, NM(206), SITE(87322), t129902, uint32_t(1)); }); })}; invoke(t129899, NM(212), SITE(87323), t129900, uint32_t(5)); }); });
(void)({ const Value t129903 = P14_58790; ({ const Value t129904[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t129905 = T4_58788; ({ const Value t129906[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t129905, NM(206), SITE(87324), t129906, uint32_t(1)); }); })}; invoke(t129903, NM(212), SITE(87325), t129904, uint32_t(5)); }); });
{ double e_58791 = 0.0;
for (; (e_58791 < 6.0); (e_58791 = (e_58791 + 1.0))) {
(void)({ const Value t129908 = P14_58790; ({ const Value t129909[] = {Value(((-38.6) + (e_58791 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t129910[] = {K_58786, Value(0.15)}; call(G.pane2_1729, undefined, t129910, uint32_t(2)); })}; invoke(t129908, NM(212), SITE(87326), t129909, uint32_t(5)); }); });
} }
(void)({ const Value t129911 = P14_58790; ({ const Value t129912[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t129913 = T4_58788; ({ const Value t129914[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t129913, NM(206), SITE(87327), t129914, uint32_t(1)); }); })}; invoke(t129911, NM(212), SITE(87328), t129912, uint32_t(5)); }); });
(void)({ const Value t129915 = P14_58790; ({ const Value t129916[] = {({ const Value t129917 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t129918[] = {Value(function(w9441, "", 1, {}, 2))}; invoke(t129917, NM(41), SITE(87329), t129918, uint32_t(1)); }); }), get(T4_58788, NM(204), SITE(87330)), Value(1.2)}; invoke(t129915, NM(213), SITE(87331), t129916, uint32_t(3)); }); });
if (less(get(get(K_58786, NM(154), SITE(87332)), NM(189), SITE(87333)), Value(0.01), 1)) {
{
(void)({ Value t129922 = get(K_58786, NM(110), SITE(87337)); ({ const Value t129921 = ({ const Value t129919 = K_58786; ({ const Value t129920[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_58786, NM(154), SITE(87334)), NM(189), SITE(87335)))))}; invoke(t129919, NM(198), SITE(87336), t129920, uint32_t(2)); }); }); set(t129922, NM(49), t129921, SITE(87338)); t129921; }); });
{ double e_58793 = (-8.0);
for (; (e_58793 < 15.0); (void)(e_58793 = (e_58793 + 4.0))) {
(void)({ const Value t129924 = get(K_58786, NM(110), SITE(87339)); ({ const Value t129925[] = {({ const Value t129926 = P14_58790; ({ const Value t129927[] = {Value(e_58793)}; invoke(t129926, NM(90), SITE(87340), t129927, uint32_t(1)); }); }), ({ const Value t129928 = P14_58790; ({ const Value t129929[] = {Value(5.9)}; invoke(t129928, NM(207), SITE(87341), t129929, uint32_t(1)); }); }), Value((1.6 * num(get(T4_58788, NM(200), SITE(87342))))), Value(1.3)}; invoke(t129924, NM(243), SITE(87343), t129925, uint32_t(4)); }); });
} }
(void)({ const Value t129930[] = {K_58786, ({ const Value t129931 = P14_58790; ({ const Value t129932[] = {Value(3.0)}; invoke(t129931, NM(90), SITE(87344), t129932, uint32_t(1)); }); }), ({ const Value t129933 = P14_58790; ({ const Value t129934[] = {Value(3.0)}; invoke(t129933, NM(207), SITE(87345), t129934, uint32_t(1)); }); }), Value((16.0 * num(get(T4_58788, NM(200), SITE(87346))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_58786, NM(154), SITE(87347)), NM(189), SITE(87348)))))}; call(G.glow_1731, undefined, t129930, uint32_t(6)); });
}
}
(void)({ const Value t129935 = P14_58790; ({ const Value t129936[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_58788, NM(204), SITE(87349)), Value(1.1)}; invoke(t129935, NM(213), SITE(87350), t129936, uint32_t(3)); }); });
(void)({ const Value t129937 = P14_58790; ({ const Value t129938[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t129939 = T4_58788; ({ const Value t129940[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t129939, NM(206), SITE(87351), t129940, uint32_t(1)); }); })}; invoke(t129937, NM(212), SITE(87352), t129938, uint32_t(5)); }); });
(void)({ const Value t129941[] = {K_58786, P14_58790, TX(6948), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1727, NM(307), SITE(87353))}; call(G.neonText_1733, undefined, t129941, uint32_t(7)); });
(void)({ const Value t129942[] = {K_58786, P14_58790, TX(6949), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1727, NM(876), SITE(87354))}; call(G.neonText_1733, undefined, t129942, uint32_t(7)); });
{ double e_58794 = 0.0;
for (; (e_58794 < 3.0); (e_58794 = (e_58794 + 1.0))) {
if (less(({ const Value t129944[] = {Value((10.0 + e_58794))}; call(r_58789, undefined, t129944, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t129945 = K_58786; ({ const Value t129946[] = {made(SHAPE(1528), {((e_58794 == 1.0) ? TX(6950) : TX(6951)), ({ Value t129947 = add(get(i_58787, NM(64), SITE(87355)), Value(34.0)); add(t129947, Value((e_58794 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(6952), ({ Value t129949 = listed({TX(1947), TX(6953), TX(6954), TX(6955)}); element(t129949, double(i32((num(({ const Value t129948[] = {Value((20.0 + e_58794))}; call(r_58789, undefined, t129948, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_58787, NM(88), SITE(87356))) - 2.0)), Value(function(w9442, "", 1, {K_58786, i_58787}, 2))}; invoke(t129945, NM(1454), SITE(87357), t129946, uint32_t(3)); }); });
}
} }
return undefined;
}
// stall 60158
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K_59019 = c[0]; Value q2_59020 = c[1]; Value T4_59021 = c[2]; 
Value P14_59022 = ({ const Value t130526[] = {K_59019, q2_59020, T4_59021}; call(G.straight_1767, undefined, t130526, uint32_t(3)); }); Value wood4_59023 = ({ const Value t130527 = T4_59021; ({ const Value t130528[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t130527, NM(143), SITE(87782), t130528, uint32_t(1)); }); });
(void)({ const Value t130529 = P14_59022; ({ const Value t130530[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_59023, Value(Jmax(1.5, (0.09 * num(get(T4_59021, NM(200), SITE(87783))))))}; invoke(t130529, NM(213), SITE(87784), t130530, uint32_t(3)); }); });
(void)({ const Value t130531 = P14_59022; ({ const Value t130532[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t130533 = T4_59021; ({ const Value t130534[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t130533, NM(143), SITE(87785), t130534, uint32_t(1)); }); })}; invoke(t130531, NM(211), SITE(87786), t130532, uint32_t(2)); }); });
(void)({ const Value t130535 = P14_59022; ({ const Value t130536[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_59023}; invoke(t130535, NM(212), SITE(87787), t130536, uint32_t(5)); }); });
{ double e_59024 = 0.0;
for (; (e_59024 < 5.0); (e_59024 = (e_59024 + 1.0))) {
(void)({ const Value t130538 = P14_59022; ({ const Value t130539[] = {Value(((-2.0) + (e_59024 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t130540 = T4_59021; ({ const Value t130541[] = {({ Value t130542 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t130542, Jmod(e_59024, 3.0)); })}; invoke(t130540, NM(143), SITE(87788), t130541, uint32_t(1)); }); }), Value(false)}; invoke(t130538, NM(212), SITE(87789), t130539, uint32_t(6)); }); });
} }
{ double e_59025 = 0.0;
for (; (e_59025 < 9.0); (e_59025 = (e_59025 + 1.0))) {
(void)({ const Value t130544 = P14_59022; ({ const Value t130545[] = {Value(((-1.9) + (e_59025 * 0.46))), Value(0.86), Value(0.06), ({ const Value t130546 = T4_59021; ({ const Value t130547[] = {(truthy(double(i32(e_59025) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t130546, NM(143), SITE(87790), t130547, uint32_t(1)); }); })}; invoke(t130544, NM(215), SITE(87791), t130545, uint32_t(4)); }); });
} }
(void)({ const Value t130548 = P14_59022; ({ const Value t130549[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t130550 = T4_59021; ({ const Value t130551[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t130550, NM(143), SITE(87792), t130551, uint32_t(1)); }); })}; invoke(t130548, NM(212), SITE(87793), t130549, uint32_t(5)); }); });
(void)({ const Value t130552 = P14_59022; ({ const Value t130553[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t130554 = T4_59021; ({ const Value t130555[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t130554, NM(143), SITE(87794), t130555, uint32_t(1)); }); }), Value(1.2)}; invoke(t130552, NM(213), SITE(87795), t130553, uint32_t(3)); }); });
(void)({ const Value t130556 = K_59019; ({ const Value t130557[] = {Value((num(get(q2_59020, NM(64), SITE(87796))) - 1.2)), add(get(q2_59020, NM(88), SITE(87797)), Value(0.5)), ({ Obj* t130558 = object(4); copyInto(t130558, ({ const Value t130559 = K_59019; ({ const Value t130560[] = {get(q2_59020, NM(92), SITE(87798))}; invoke(t130559, NM(330), SITE(87799), t130560, uint32_t(1)); }); })); t130558->put(NM(114), TX(437)); t130558->put(NM(95), TX(856)); t130558->put(NM(517), TX(918)); Value{t130558}; })}; invoke(t130556, NM(107), SITE(87800), t130557, uint32_t(3)); }); });
if (less(({ const Value t130561 = T4_59021; ({ const Value t130562[] = {Value(1.0)}; invoke(t130561, NM(108), SITE(87801), t130562, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130563 = K_59019; ({ const Value t130564[] = {add(get(q2_59020, NM(64), SITE(87802)), Value(3.4)), Value((num(get(q2_59020, NM(88), SITE(87803))) - 0.4)), ({ Obj* t130565 = object(3); copyInto(t130565, ({ const Value t130566 = K_59019; ({ const Value t130567[] = {add(get(q2_59020, NM(92), SITE(87804)), Value(9.0))}; invoke(t130566, NM(330), SITE(87805), t130567, uint32_t(1)); }); })); t130565->put(NM(96), Value((-1.0))); t130565->put(NM(10), TX(614)); Value{t130565}; })}; invoke(t130563, NM(107), SITE(87806), t130564, uint32_t(3)); }); });
}
return undefined;
}
// nosedown 60230
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K_59075 = c[0]; Value q2_59076 = c[1]; Value T4_59077 = c[2]; 
Value cols_59078 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_59079 = 0.0;
for (; (j_59079 < 7.0); (j_59079 = (j_59079 + 1.0))) {
{
const Value t130730 = listOf(({ const Value t130727 = T4_59077; ({ const Value t130728[] = {({ Value t130729 = get(q2_59076, NM(64), SITE(87923)); add(t130729, Value(((j_59079 - 3.0) * 3.1))); })}; invoke(t130727, NM(6), SITE(87924), t130728, uint32_t(1)); }); })); Value x_59080 = element(t130730, 0.0); Value y_59081 = element(t130730, 1.0); Value P14_59082 = ({ const Value t130731[] = {K_59075, x_59080, y_59081, get(T4_59077, NM(200), SITE(87925)), get(T4_59077, NM(205), SITE(87926))}; call(G.pen4_1730, undefined, t130731, uint32_t(5)); });
(void)({ const Value t130732 = T4_59077; ({ const Value t130733[] = {x_59080, y_59081, Value(0.9)}; invoke(t130732, NM(289), SITE(87927), t130733, uint32_t(3)); }); });
Value l_59083 = ({ const Value t130734 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t130735[] = {Value(function(w9492, "", 1, {}, 2))}; invoke(t130734, NM(41), SITE(87928), t130735, uint32_t(1)); }); });
(void)({ const Value t130736 = P14_59082; ({ const Value t130737[] = {l_59083, ({ const Value t130738 = T4_59077; ({ const Value t130739[] = {element(cols_59078, Jmod(num(({ double t130740 = j_59079; add(Value(t130740), get(q2_59076, NM(92), SITE(87929))); })), 7.0))}; invoke(t130738, NM(143), SITE(87930), t130739, uint32_t(1)); }); })}; invoke(t130736, NM(211), SITE(87931), t130737, uint32_t(2)); }); });
(void)({ const Value t130741 = P14_59082; ({ const Value t130742[] = {({ const Value t130743 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t130744[] = {Value(function(w9493, "", 1, {}, 2))}; invoke(t130743, NM(41), SITE(87932), t130744, uint32_t(1)); }); }), ({ const Value t130745 = T4_59077; ({ const Value t130746[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130745, NM(143), SITE(87933), t130746, uint32_t(1)); }); })}; invoke(t130741, NM(211), SITE(87934), t130742, uint32_t(2)); }); });
for (Walk t130747(listed({Value(1.0), Value(3.7)})); t130747.next();) { Value b_59088 = t130747.now();
{
(void)({ const Value t130748 = P14_59082; ({ const Value t130749[] = {Value((0.55 + (num(b_59088) * 0.2))), b_59088, Value(0.36), ({ const Value t130750 = T4_59077; ({ const Value t130751[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t130750, NM(143), SITE(87935), t130751, uint32_t(1)); }); }), Value(true)}; invoke(t130748, NM(215), SITE(87936), t130749, uint32_t(5)); }); });
(void)({ const Value t130752 = P14_59082; ({ const Value t130753[] = {Value((0.55 + (num(b_59088) * 0.2))), b_59088, Value(0.17), ({ const Value t130754 = T4_59077; ({ const Value t130755[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t130754, NM(143), SITE(87937), t130755, uint32_t(1)); }); })}; invoke(t130752, NM(215), SITE(87938), t130753, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_59079) & i32(1.0)))) {
(void)({ const Value t130756 = P14_59082; ({ const Value t130757[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t130758 = T4_59077; ({ const Value t130759[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t130758, NM(143), SITE(87939), t130759, uint32_t(1)); }); }), Value(1.5)}; invoke(t130756, NM(213), SITE(87940), t130757, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lakesail 63324
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value K_60219 = c[0]; Value i_60220 = c[1]; Value T4_60221 = c[2]; 
if (less(get(({ const Value t133282 = get(K_60219, NM(101), SITE(89444)); ({ const Value t133283[] = {get(i_60220, NM(64), SITE(89445)), Value(13.0)}; invoke(t133282, NM(6), SITE(89446), t133283, uint32_t(2)); }); }), NM(84), SITE(89447)), Value(5.0), 0)) {
return undefined;
}
Value o_60222 = ({ const Value t133284[] = {K_60219, i_60220, T4_60221, Value(1.2), Value(420.0)}; call(G.afloat2_1610, undefined, t133284, uint32_t(5)); });
if (!truthy(o_60222)) {
return undefined;
}
Value P14_60223 = ({ const Value t133285[] = {K_60219, get(o_60222, NM(809), SITE(89448)), made(SHAPE(1492), {get(o_60222, NM(96), SITE(89449)), Value(Jmax(1.0, (1.6 / num(get(o_60222, NM(200), SITE(89450))))))})}; call(G.kit3_1879, undefined, t133285, uint32_t(3)); });
for (Walk t133286(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t133286.next();) { const Value t133287 = listOf(t133286.now()); Value a2_60224 = element(t133287, 0.0); Value k_60225 = element(t133287, 1.0); Value q2_60226 = element(t133287, 2.0);
{
double e_60227 = (0.04 * std::sin(num(add(Value((num(get(K_60219, NM(105), SITE(89451))) * 0.8)), a2_60224))));
(void)({ const Value t133288 = P14_60223; ({ const Value t133289[] = {listed({listed({Value((num(a2_60224) - (3.4 * num(k_60225)))), Value(0.0)}), listed({Value((num(a2_60224) - (3.7 * num(k_60225)))), Value((0.8 * num(k_60225)))}), listed({add(a2_60224, Value((3.6 * num(k_60225)))), Value((0.9 * num(k_60225)))}), listed({add(a2_60224, Value((2.8 * num(k_60225)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t133288, NM(211), SITE(89452), t133289, uint32_t(2)); }); });
(void)({ const Value t133290 = P14_60223; ({ const Value t133291[] = {listed({listed({Value(({ double t133292 = (num(a2_60224) - 0.1); (t133292 + ((10.0 * num(k_60225)) * e_60227)); })), Value((10.4 * num(k_60225)))}), listed({Value((num(a2_60224) - 0.1)), Value((1.4 * num(k_60225)))}), listed({Value((num(a2_60224) - (3.2 * num(k_60225)))), Value((1.5 * num(k_60225)))})}), q2_60226}; invoke(t133290, NM(211), SITE(89453), t133291, uint32_t(2)); }); });
(void)({ const Value t133293 = P14_60223; ({ const Value t133294[] = {listed({listed({({ Value t133295 = add(a2_60224, Value(0.2)); add(t133295, Value(((9.0 * num(k_60225)) * e_60227))); }), Value((9.0 * num(k_60225)))}), listed({add(a2_60224, Value(0.2)), Value((1.5 * num(k_60225)))}), listed({add(a2_60224, Value((3.2 * num(k_60225)))), Value((1.3 * num(k_60225)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t133293, NM(211), SITE(89454), t133294, uint32_t(2)); }); });
(void)({ const Value t133296[] = {K_60219, P14_60223, Value((num(a2_60224) - (3.0 * num(k_60225)))), add(a2_60224, Value((3.0 * num(k_60225)))), Value(1.1)}; call(G.mirror_286, undefined, t133296, uint32_t(5)); });
}
}
(void)({ const double t133297 = 1.0; set(get(K_60219, NM(110), SITE(89455)), NM(163), Value(t133297), SITE(89456)); t133297; });
return undefined;
}
// function 63733
Value w9775(const Call& c) { (void)c;   const Value K_60479 = c.fn->held_()[0]; const Value i_60480 = c.fn->held_()[1];  Value X_60490 = c[0]; 
return ({ const Value t134038 = get(K_60479, NM(63), SITE(89855)); ({ const Value t134039[] = {X_60490, Value((num(get(i_60480, NM(88), SITE(89856))) - 1.0))}; invoke(t134038, NM(6), SITE(89857), t134039, uint32_t(2)); }); });
}
// h4 63900
Value f9803(double j_60631, Value q2_60623, Box* e_60628) { Globals& G = *now_; 
return ({ const Value t134344[] = {get(q2_60623, NM(92), SITE(90087)), e_60628->v, Value((j_60631 + 60.0))}; call(G.hash_29, undefined, t134344, uint32_t(3)); });
}
// blackpyramid 65123
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K_61424 = c[0]; Value i_61425 = c[1]; Value T4_61426 = c[2]; 
Value P14_61427 = ({ const Value t136234[] = {K_61424, T4_61426}; call(G.kit4_1921, undefined, t136234, uint32_t(2)); }); double H6_61428 = 107.0; double W8_61429 = 98.0; Value c2_61430 = get(K_61424, NM(110), SITE(91283)); Value d_61431 = get(get(K_61424, NM(154), SITE(91284)), NM(189), SITE(91285)); Value L2_61432 = get(K_61424, NM(154), SITE(91286)); double sun_61433 = ({ Value t136236 = ({ const Value t136235[] = {K_61424}; call(G.sunSide_1756, undefined, t136235, uint32_t(1)); }); (num(t136236) * num(get(P14_61427, NM(96), SITE(91287)))); });
if (less(d_61431, Value(0.1), 1)) {
{
Value g_61436 = ({ const Value t136237 = c2_61430; ({ const Value t136238[] = {Value(0.0), ({ const Value t136239 = P14_61427; ({ const Value t136240[] = {Value(H6_61428)}; invoke(t136239, NM(207), SITE(91288), t136240, uint32_t(1)); }); }), Value(0.0), ({ const Value t136241 = P14_61427; ({ const Value t136242[] = {Value((H6_61428 + 420.0))}; invoke(t136241, NM(207), SITE(91289), t136242, uint32_t(1)); }); })}; invoke(t136237, NM(233), SITE(91290), t136238, uint32_t(4)); }); });
(void)({ const Value t136243 = g_61436; ({ const Value t136244[] = {Value(0.0), ({ const Value t136245 = K_61424; ({ const Value t136246[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_61431)))}; invoke(t136245, NM(198), SITE(91291), t136246, uint32_t(2)); }); })}; invoke(t136243, NM(234), SITE(91292), t136244, uint32_t(2)); }); });
(void)({ const Value t136247 = g_61436; ({ const Value t136248[] = {Value(0.35), ({ const Value t136249 = K_61424; ({ const Value t136250[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_61431)))}; invoke(t136249, NM(198), SITE(91293), t136250, uint32_t(2)); }); })}; invoke(t136247, NM(234), SITE(91294), t136248, uint32_t(2)); }); });
(void)({ const Value t136251 = g_61436; ({ const Value t136252[] = {Value(1.0), ({ const Value t136253 = K_61424; ({ const Value t136254[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t136253, NM(198), SITE(91295), t136254, uint32_t(2)); }); })}; invoke(t136251, NM(234), SITE(91296), t136252, uint32_t(2)); }); });
for (Walk t136255(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t136255.next();) { const Value t136256 = listOf(t136255.now()); Value w0_61437 = element(t136256, 0.0); Value w1_61438 = element(t136256, 1.0);
{
(void)({ const Value t136257 = P14_61427; ({ const Value t136258[] = {listed({listed({Value((-num(w0_61437))), Value((H6_61428 - 1.0))}), listed({Value((-num(w1_61438))), Value((H6_61428 + 420.0))}), listed({w1_61438, Value((H6_61428 + 420.0))}), listed({w0_61437, Value((H6_61428 - 1.0))})})}; invoke(t136257, NM(210), SITE(91297), t136258, uint32_t(1)); }); });
(void)({ const Value t136259 = g_61436; set(c2_61430, NM(49), t136259, SITE(91298)); t136259; });
(void)({ const double t136260 = (less(w0_61437, Value(1.0), 1) ? 0.4 : 1.0); set(c2_61430, NM(163), Value(t136260), SITE(91299)); t136260; });
(void)({ const Value t136261 = c2_61430; invoke(t136261, NM(143), SITE(91300), nullptr, uint32_t(0)); });
}
}
(void)({ const double t136262 = 1.0; set(c2_61430, NM(163), Value(t136262), SITE(91301)); t136262; });
}
}
(void)({ const Value t136263 = P14_61427; ({ const Value t136264[] = {listed({listed({Value((-W8_61429)), Value((-30.0))}), listed({Value((-W8_61429)), Value(0.0)}), listed({Value(0.0), Value(H6_61428)}), listed({Value(W8_61429), Value(0.0)}), listed({Value(W8_61429), Value((-30.0))})}), ({ const Value t136265 = K_61424; ({ const Value t136266[] = {({ const Value t136267 = K_61424; ({ const Value t136268[] = {({ const Value t136269 = K_61424; ({ const Value t136270[] = {get(i_61425, NM(88), SITE(91302)), ({ const Value t136271 = L2_61432; ({ const Value t136272[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t136271, NM(237), SITE(91303), t136272, uint32_t(1)); }); })}; invoke(t136269, NM(256), SITE(91304), t136270, uint32_t(2)); }); }), get(L2_61432, NM(246), SITE(91305)), Value(0.16)}; invoke(t136267, NM(199), SITE(91306), t136268, uint32_t(3)); }); })}; invoke(t136265, NM(198), SITE(91307), t136266, uint32_t(1)); }); })}; invoke(t136263, NM(211), SITE(91308), t136264, uint32_t(2)); }); });
(void)({ const Value t136273 = P14_61427; ({ const Value t136274[] = {((sun_61433 > 0.0) ? listed({listed({Value(0.0), Value(H6_61428)}), listed({Value((-W8_61429)), Value(0.0)}), listed({Value(((-W8_61429) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_61428)}), listed({Value(W8_61429), Value(0.0)}), listed({Value((W8_61429 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t136273, NM(218), SITE(91309), t136274, uint32_t(2)); }); });
(void)({ const Value t136275 = P14_61427; ({ const Value t136276[] = {listed({listed({Value(0.0), Value(H6_61428)}), listed({Value((sun_61433 * W8_61429)), Value(0.0)}), listed({Value(((sun_61433 * W8_61429) * 0.72)), Value(0.0)})})}; invoke(t136275, NM(210), SITE(91310), t136276, uint32_t(1)); }); });
(void)({ const Value t136281 = ({ const Value t136277 = K_61424; ({ const Value t136278[] = {({ const Value t136279 = K_61424; ({ const Value t136280[] = {get(L2_61432, NM(246), SITE(91311)), G.WHITE2_274, Value(0.5)}; invoke(t136279, NM(199), SITE(91312), t136280, uint32_t(3)); }); }), Value((0.16 * num(get(L2_61432, NM(231), SITE(91313)))))}; invoke(t136277, NM(198), SITE(91314), t136278, uint32_t(2)); }); }); set(c2_61430, NM(49), t136281, SITE(91315)); t136281; });
(void)({ const Value t136282 = c2_61430; invoke(t136282, NM(143), SITE(91316), nullptr, uint32_t(0)); });
Value l_61434 = Value(array());
{ double y_61439 = 5.0;
for (; (y_61439 < (H6_61428 - 4.0)); (void)(y_61439 = (y_61439 + 7.0))) {
(void)({ const Value t136284 = l_61434; ({ const Value t136285[] = {listed({listed({Value(((-W8_61429) * (1.0 - (y_61439 / H6_61428)))), Value(y_61439)}), listed({Value((W8_61429 * (1.0 - (y_61439 / H6_61428)))), Value(y_61439)})})}; invoke(t136284, NM(5), SITE(91317), t136285, uint32_t(1)); }); });
} }
{ double e_61440 = (-5.0);
for (; (e_61440 <= 5.0); (e_61440 = (e_61440 + 1.0))) {
(void)({ const Value t136287 = l_61434; ({ const Value t136288[] = {listed({listed({Value(((e_61440 * W8_61429) / 5.5)), Value(0.0)}), listed({Value((((e_61440 * W8_61429) / 5.5) * 0.12)), Value((H6_61428 * 0.88))})})}; invoke(t136287, NM(5), SITE(91318), t136288, uint32_t(1)); }); });
} }
(void)({ const Value t136289 = P14_61427; ({ const Value t136290[] = {l_61434, ({ const Value t136291 = K_61424; ({ const Value t136292[] = {({ const Value t136293 = K_61424; ({ const Value t136294[] = {get(L2_61432, NM(246), SITE(91319)), G.BLACK2_276, Value(0.3)}; invoke(t136293, NM(199), SITE(91320), t136294, uint32_t(3)); }); }), Value(0.3)}; invoke(t136291, NM(198), SITE(91321), t136292, uint32_t(2)); }); }), Value(0.7)}; invoke(t136289, NM(213), SITE(91322), t136290, uint32_t(3)); }); });
if (less(d_61431, Value(0.02), 1)) {
{
{ double f3_61442 = 0.0;
for (; (f3_61442 < 13.0); (f3_61442 = (f3_61442 + 1.0))) {
{
double y_61443 = (5.0 + (f3_61442 * 7.0)); double w_61444 = ((W8_61429 * (1.0 - (y_61443 / H6_61428))) - 4.0); double n3_61445 = std::floor((w_61444 / 5.0));
{ double e_61446 = (-n3_61445);
for (; (e_61446 <= n3_61445); (e_61446 = (e_61446 + 1.0))) {
{
Value h4_61447 = ({ const Value t136297[] = {get(i_61425, NM(86), SITE(91323)), Value(f3_61442), Value(e_61446)}; call(G.hash_29, undefined, t136297, uint32_t(3)); });
if (less(h4_61447, Value(0.3), 0)) {
(void)({ const Value t136298 = P14_61427; ({ const Value t136299[] = {Value(((e_61446 * 5.0) + 1.2)), Value((y_61443 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_61427, NM(200), SITE(91324)))))), G.WARM3_275, Value(0.75), ({ const Value t136300[] = {Value(f3_61442), Value(e_61446)}; call(G.hash_29, undefined, t136300, uint32_t(2)); })}; invoke(t136298, NM(225), SITE(91325), t136299, uint32_t(6)); }); });
}
}
} }
}
} }
double u_61441 = Jmod((num(get(K_61424, NM(105), SITE(91326))) * 0.35), 1.0);
for (Walk t136301(listed({Value((-1.0)), Value(1.0)})); t136301.next();) { Value s2_61448 = t136301.now();
{
(void)({ const Value t136302[] = {K_61424, P14_61427, listed({listed({listed({Value((num(s2_61448) * W8_61429)), Value(0.0)}), listed({Value(0.0), Value(H6_61428)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1732, undefined, t136302, uint32_t(5)); });
{ double e_61449 = 0.0;
for (; (e_61449 < 9.0); (e_61449 = (e_61449 + 1.0))) {
{
double v_61450 = ((e_61449 + u_61441) / 9.0);
(void)({ const Value t136304 = P14_61427; ({ const Value t136305[] = {Value(((num(s2_61448) * W8_61429) * (1.0 - v_61450))), Value((H6_61428 * v_61450)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t136304, NM(225), SITE(91327), t136305, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t136306 = P14_61427; ({ const Value t136307[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t136306, NM(211), SITE(91328), t136307, uint32_t(2)); }); });
(void)({ const Value t136308 = P14_61427; ({ const Value t136309[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t136308, NM(218), SITE(91329), t136309, uint32_t(2)); }); });
{ double e_61451 = 0.0;
for (; (e_61451 < 7.0); (e_61451 = (e_61451 + 1.0))) {
(void)({ const Value t136311 = P14_61427; ({ const Value t136312[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_61451 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_61451 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t136311, NM(213), SITE(91330), t136312, uint32_t(3)); }); });
} }
(void)({ const Value t136313[] = {K_61424, P14_61427, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_1926, undefined, t136313, uint32_t(5)); });
Value S37_61435 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t136314 = P14_61427; ({ const Value t136315[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_61435}; invoke(t136314, NM(211), SITE(91331), t136315, uint32_t(2)); }); });
(void)({ const Value t136316 = P14_61427; ({ const Value t136317[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_61435}; invoke(t136316, NM(211), SITE(91332), t136317, uint32_t(2)); }); });
(void)({ const Value t136318 = P14_61427; ({ const Value t136319[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t136318, NM(211), SITE(91333), t136319, uint32_t(2)); }); });
(void)({ const Value t136320 = P14_61427; ({ const Value t136321[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_61435}; invoke(t136320, NM(211), SITE(91334), t136321, uint32_t(2)); }); });
(void)({ const Value t136322 = P14_61427; ({ const Value t136323[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t136322, NM(213), SITE(91335), t136323, uint32_t(3)); }); });
{ double e_61452 = 0.0;
for (; (e_61452 < 4.0); (e_61452 = (e_61452 + 1.0))) {
(void)({ const Value t136325 = P14_61427; ({ const Value t136326[] = {listed({listed({listed({Value((29.0 + e_61452)), Value((28.0 - (e_61452 * 2.4)))}), listed({Value((31.4 + (e_61452 * 0.6))), Value((17.0 + e_61452))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t136325, NM(213), SITE(91336), t136326, uint32_t(3)); }); });
} }
(void)({ const Value t136327 = P14_61427; ({ const Value t136328[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t136327, NM(218), SITE(91337), t136328, uint32_t(2)); }); });
(void)({ const Value t136329[] = {K_61424, P14_61427, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_1926, undefined, t136329, uint32_t(5)); });
(void)({ const Value t136330 = P14_61427; ({ const Value t136331[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t136330, NM(212), SITE(91338), t136331, uint32_t(5)); }); });
(void)({ const Value t136332 = P14_61427; ({ const Value t136333[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_61425, NM(86), SITE(91339)), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t136332, NM(222), SITE(91340), t136333, uint32_t(10)); }); });
for (Walk t136334(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t136334.next();) { Value a2_61453 = t136334.now();
(void)({ const Value t136335[] = {P14_61427, a2_61453, Value(0.0), Value((12.0 + double(i32(num(a2_61453)) & i32(3.0)))), Value(double(i32(num(a2_61453)) & i32(15.0)))}; call(G.palm_1613, undefined, t136335, uint32_t(5)); });
}
return undefined;
}
// snow 66007
Value w10006(const Call& c) { (void)c;     Value d_61825 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_61825) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// fever 66472
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61957 = c[0]; 
Value L2_61959 = Value(array()); Value W8_61960 = listed({({ const Value t137538[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_1956, undefined, t137538, uint32_t(6)); })}); double n3_61961 = 6.0;
{ double i_61963 = 0.0;
for (; (i_61963 < n3_61961); (i_61963 = (i_61963 + 1.0))) {
{
double u_61964 = (((i_61963 / (n3_61961 - 1.0)) * 2.0) - 1.0); double x_61965 = (u_61964 * 0.36); double y_61966 = ((0.62 + (0.28 * num(({ const Value t137540[] = {s2_61957, Value(i_61963), Value(5.0)}; call(G.hash_29, undefined, t137540, uint32_t(3)); })))) - (0.1 * std::fabs(u_61964)));
(void)({ const Value t137541 = W8_61960; ({ const Value t137542[] = {({ const Value t137543[] = {Value(0.02), Value(0.34), Value((x_61965 * 0.6)), Value((y_61966 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_1956, undefined, t137543, uint32_t(6)); }), ({ const Value t137544[] = {Value((x_61965 * 0.6)), Value((y_61966 - 0.12)), Value(x_61965), Value(y_61966), Value(0.01), Value(0.005)}; call(G.stick2_1956, undefined, t137544, uint32_t(6)); })}; invoke(t137541, NM(5), SITE(92019), t137542, uint32_t(2)); }); });
(void)({ const Value t137545 = L2_61959; ({ const Value t137546[] = {({ const Value t137547[] = {Value(({ double t137548 = (num(s2_61957) * 9.0); (t137548 + i_61963); })), Value(x_61965), Value(y_61966), Value((0.17 + (0.08 * num(f10035((20.0 + i_61963), s2_61957))))), Value((0.1 + (0.05 * num(f10035((30.0 + i_61963), s2_61957))))), Value(7.0)}; call(G.cushion_1958, undefined, t137547, uint32_t(6)); })}; invoke(t137545, NM(5), SITE(92020), t137546, uint32_t(1)); }); });
}
} }
return ({ const Value t137549[] = {({ const Value t137550[] = {L2_61959, W8_61960}; call(G.many2_1955, undefined, t137550, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137549, uint32_t(2)); });
}
// pumpkids 67247
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_62506 = c[0]; Value q2_62507 = c[1]; Value T4_62508 = c[2]; 
Value P14_62509 = ({ const Value t138581[] = {K_62506, q2_62507, T4_62508}; call(G.straight2_1998, undefined, t138581, uint32_t(3)); }); Value iron_62510 = ({ const Value t138582 = T4_62508; ({ const Value t138583[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t138582, NM(143), SITE(92561), t138583, uint32_t(1)); }); }); double a2_62511 = (std::sin((num(get(K_62506, NM(105), SITE(92562))) * 3.0)) * 0.3);
(void)({ const Value t138584 = P14_62509; ({ const Value t138585[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t138586 = T4_62508; ({ const Value t138587[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t138586, NM(143), SITE(92563), t138587, uint32_t(1)); }); })}; invoke(t138584, NM(212), SITE(92564), t138585, uint32_t(5)); }); });
(void)({ const Value t138588 = P14_62509; ({ const Value t138589[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_62510}; invoke(t138588, NM(212), SITE(92565), t138589, uint32_t(5)); }); });
(void)({ const Value t138590 = P14_62509; ({ const Value t138591[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_62511))})})}), iron_62510, Value(Jmax(1.8, (0.08 * num(get(P14_62509, NM(200), SITE(92566))))))}; invoke(t138590, NM(213), SITE(92567), t138591, uint32_t(3)); }); });
if (less(get(get(K_62506, NM(154), SITE(92568)), NM(231), SITE(92569)), Value(0.2), 1)) {
(void)({ const Value t138592 = P14_62509; ({ const Value t138593[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t138594 = K_62506; ({ const Value t138595[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t138594, NM(198), SITE(92570), t138595, uint32_t(2)); }); }), Value(1.4)}; invoke(t138592, NM(213), SITE(92571), t138593, uint32_t(3)); }); });
}
(void)({ const Value t138596[] = {P14_62509, ({ const Value t138597 = T4_62508; ({ const Value t138598[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138597, NM(143), SITE(92572), t138598, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2004, undefined, t138596, uint32_t(3)); });
(void)({ const Value t138599 = P14_62509; ({ const Value t138600[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t138601 = T4_62508; ({ const Value t138602[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t138601, NM(143), SITE(92573), t138602, uint32_t(1)); }); })}; invoke(t138599, NM(211), SITE(92574), t138600, uint32_t(2)); }); });
(void)({ const Value t138603 = K_62506; ({ const Value t138604[] = {Value((num(get(q2_62507, NM(64), SITE(92575))) - 1.25)), get(q2_62507, NM(88), SITE(92576)), ({ Obj* t138605 = object(4); copyInto(t138605, ({ const Value t138606 = K_62506; ({ const Value t138607[] = {get(q2_62507, NM(92), SITE(92577))}; invoke(t138606, NM(330), SITE(92578), t138607, uint32_t(1)); }); })); t138605->put(NM(117), Value(0.74)); t138605->put(NM(95), TX(615)); t138605->put(NM(96), Value(1.0)); Value{t138605}; })}; invoke(t138603, NM(107), SITE(92579), t138604, uint32_t(3)); }); });
{ double j_62512 = 0.0;
for (; ({ double t138610 = j_62512; less(Value(t138610), ({ const Value t138609[] = {T4_62508, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138609, uint32_t(4)); }), 0); }); (j_62512 = (j_62512 + 1.0))) {
(void)({ const Value t138611 = K_62506; ({ const Value t138612[] = {({ Value t138613 = add(get(q2_62507, NM(64), SITE(92580)), Value(1.5)); add(t138613, Value((j_62512 * 0.8))); }), ({ Value t138614 = get(q2_62507, NM(88), SITE(92581)); add(t138614, Value((0.2 * j_62512))); }), ({ Obj* t138615 = object(4); copyInto(t138615, ({ const Value t138616 = K_62506; ({ const Value t138617[] = {add(({ Value t138618 = get(q2_62507, NM(92), SITE(92582)); add(t138618, Value(j_62512)); }), Value(1.0))}; invoke(t138616, NM(330), SITE(92583), t138617, uint32_t(1)); }); })); t138615->put(NM(117), Value((0.6 + (0.2 * num(({ const Value t138619 = T4_62508; ({ const Value t138620[] = {Value((9.0 + j_62512))}; invoke(t138619, NM(108), SITE(92584), t138620, uint32_t(1)); }); })))))); t138615->put(NM(95), ((j_62512 == 1.0) ? TX(949) : TX(51))); t138615->put(NM(96), Value((-1.0))); Value{t138615}; })}; invoke(t138611, NM(107), SITE(92585), t138612, uint32_t(3)); }); });
} }
return undefined;
}
// devil 67423
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_62635 = c[0]; Value q2_62636 = c[1]; Value T4_62637 = c[2]; 
const Value t139018 = K_62635; needObject(t139018); Value c2_62638 = get(t139018, NM(110), SITE(92831)); double u_62639 = Jmod(num(({ double t139021 = (num(get(K_62635, NM(105), SITE(92832))) * 0.012); add(Value(t139021), ({ const Value t139019 = T4_62637; ({ const Value t139020[] = {Value(1.0)}; invoke(t139019, NM(108), SITE(92833), t139020, uint32_t(1)); }); })); })), 1.0); Value X_62640 = add(get(q2_62636, NM(64), SITE(92834)), Value(((u_62639 - 0.5) * 420.0))); double a2_62641 = (std::sin((u_62639 * M_PI)) * 0.5); Value x_62642 = ({ const Value t139022 = K_62635; ({ const Value t139023[] = {X_62640, get(q2_62636, NM(88), SITE(92835))}; invoke(t139022, NM(268), SITE(92836), t139023, uint32_t(2)); }); }); Value y_62643 = ({ const Value t139024 = K_62635; ({ const Value t139025[] = {({ const Value t139026 = get(K_62635, NM(63), SITE(92837)); ({ const Value t139027[] = {X_62640, get(q2_62636, NM(88), SITE(92838))}; invoke(t139026, NM(6), SITE(92839), t139027, uint32_t(2)); }); }), get(q2_62636, NM(88), SITE(92840))}; invoke(t139024, NM(269), SITE(92841), t139025, uint32_t(2)); }); }); double H6_62644 = (60.0 + (50.0 * num(({ const Value t139028 = T4_62637; ({ const Value t139029[] = {Value(2.0)}; invoke(t139028, NM(108), SITE(92842), t139029, uint32_t(1)); }); }))));
{ double j_62645 = 0.0;
for (; (j_62645 < 22.0); (j_62645 = (j_62645 + 1.0))) {
{
double h4_62646 = (j_62645 / 22.0); double w_62647 = ((1.6 + ((h4_62646 * h4_62646) * 9.0)) * num(get(T4_62637, NM(200), SITE(92843)))); double s2_62648 = ((std::sin(({ double t139031 = (num(get(K_62635, NM(105), SITE(92844))) * 5.0); (t139031 - (j_62645 * 0.9)); })) * w_62647) * 0.5);
(void)({ const Value t139040 = ({ const Value t139032 = K_62635; ({ const Value t139033[] = {({ const Value t139034 = K_62635; ({ const Value t139035[] = {({ const Value t139036 = K_62635; ({ const Value t139037[] = {get(q2_62636, NM(88), SITE(92845))}; invoke(t139036, NM(256), SITE(92846), t139037, uint32_t(1)); }); }), ({ const Value t139038 = K_62635; ({ const Value t139039[] = {get(get(K_62635, NM(154), SITE(92847)), NM(246), SITE(92848)), G.WARM9_1987, Value(0.2)}; invoke(t139038, NM(199), SITE(92849), t139039, uint32_t(3)); }); }), Value(0.5)}; invoke(t139034, NM(199), SITE(92850), t139035, uint32_t(3)); }); }), Value(((a2_62641 * 0.28) * (1.0 - (h4_62646 * 0.8))))}; invoke(t139032, NM(198), SITE(92851), t139033, uint32_t(2)); }); }); set(c2_62638, NM(49), t139040, SITE(92852)); t139040; });
(void)({ const Value t139041 = c2_62638; invoke(t139041, NM(141), SITE(92853), nullptr, uint32_t(0)); });
(void)({ const Value t139042 = c2_62638; ({ const Value t139043[] = {({ Value t139044 = add(x_62642, Value(s2_62648)); add(t139044, Value(((((h4_62646 * h4_62646) * 14.0) * num(get(T4_62637, NM(200), SITE(92854)))) * 0.8))); }), Value((num(y_62643) - ((h4_62646 * H6_62644) * num(get(T4_62637, NM(200), SITE(92855)))))), Value(w_62647), Value(((H6_62644 * num(get(T4_62637, NM(200), SITE(92856)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139042, NM(142), SITE(92857), t139043, uint32_t(7)); }); });
(void)({ const Value t139045 = c2_62638; invoke(t139045, NM(143), SITE(92858), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 67589
Value w10212(const Call& c) { (void)c;   const Value K_62730 = c.fn->held_()[0]; const Value i_62731 = c.fn->held_()[1]; const Value P14_62733 = c.fn->held_()[2]; const double top2_62736 = num(c.fn->held_()[3]); const double k_62734 = num(c.fn->held_()[4]);   
(void)({ const Value t139251 = K_62730; ({ const Value t139252[] = {TX(1140), add(get(i_62731, NM(64), SITE(93000)), Value(1.4)), get(i_62731, NM(88), SITE(93001)), made(SHAPE(924), {Value(1.0), ({ const Value t139253 = P14_62733; ({ const Value t139254[] = {Value((top2_62736 + (4.1 * k_62734)))}; invoke(t139253, NM(207), SITE(93002), t139254, uint32_t(1)); }); })})}; invoke(t139251, NM(926), SITE(93003), t139252, uint32_t(4)); }); });
return undefined;
}
// X 67620
double f10217(double e_62777, double n3_62769, Value T4_62768) { 
return (((e_62777 - ((n3_62769 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t139356 = T4_62768; ({ const Value t139357[] = {Value((20.0 + e_62777))}; invoke(t139356, NM(108), SITE(93064), t139357, uint32_t(1)); }); }))));
}
// airstrip 68195
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value K_63123 = c[0]; Value i_63124 = c[1]; Value T4_63125 = c[2]; 
if (!truthy(({ const Value t140573[] = {K_63123, i_63124, Value((-30.0)), Value(30.0)}; call(G.wide2_2019, undefined, t140573, uint32_t(4)); }))) {
return undefined;
}
Value P14_63126 = ({ const Value t140574[] = {K_63123, i_63124, T4_63125, Value((-4.0))}; call(G.at5_2018, undefined, t140574, uint32_t(4)); }); Value w_63127 = ({ const Value t140575 = T4_63125; ({ const Value t140576[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t140575, NM(206), SITE(93924), t140576, uint32_t(1)); }); }); Value r_63128 = ({ const Value t140577 = T4_63125; ({ const Value t140578[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t140577, NM(206), SITE(93925), t140578, uint32_t(1)); }); });
(void)({ const Value t140579 = P14_63126; ({ const Value t140580[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_63125, NM(204), SITE(93926)), Value(1.4)}; invoke(t140579, NM(213), SITE(93927), t140580, uint32_t(3)); }); });
for (Walk t140581(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t140581.next();) { const Value t140582 = listOf(t140581.now()); Value a2_63130 = element(t140582, 0.0); Value b_63131 = element(t140582, 1.0);
(void)({ const Value t140583 = P14_63126; ({ const Value t140584[] = {a2_63130, b_63131, Value(0.3), ({ const Value t140585 = T4_63125; ({ const Value t140586[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140585, NM(206), SITE(93928), t140586, uint32_t(1)); }); }), Value(true)}; invoke(t140583, NM(215), SITE(93929), t140584, uint32_t(5)); }); });
}
(void)({ const Value t140587 = P14_63126; ({ const Value t140588[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_63127}; invoke(t140587, NM(211), SITE(93930), t140588, uint32_t(2)); }); });
(void)({ const Value t140589 = P14_63126; ({ const Value t140590[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t140591 = T4_63125; ({ const Value t140592[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t140591, NM(206), SITE(93931), t140592, uint32_t(1)); }); })}; invoke(t140589, NM(211), SITE(93932), t140590, uint32_t(2)); }); });
(void)({ const Value t140593 = P14_63126; ({ const Value t140594[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_63128}; invoke(t140593, NM(211), SITE(93933), t140594, uint32_t(2)); }); });
(void)({ const Value t140595 = P14_63126; ({ const Value t140596[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_63125, NM(204), SITE(93934)), Value(1.4)}; invoke(t140595, NM(213), SITE(93935), t140596, uint32_t(3)); }); });
(void)({ const Value t140597 = P14_63126; ({ const Value t140598[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_63125, NM(204), SITE(93936)), Value(1.2)}; invoke(t140597, NM(213), SITE(93937), t140598, uint32_t(3)); }); });
double s2_63129 = ({ double t140600 = Jsign(({ const double t140599 = (-num(get(get(K_63123, NM(102), SITE(93938)), NM(245), SITE(93939)))); truthy(t140599) ? t140599 : 1.0; })); (t140600 * Jmin(1.0, (num(get(get(K_63123, NM(102), SITE(93940)), NM(293), SITE(93941))) / 7.0))); });
(void)({ const Value t140601 = P14_63126; ({ const Value t140602[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_63129))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_63129)))))}), listed({Value((14.0 + (2.8 * s2_63129))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_63129)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t140603 = T4_63125; ({ const Value t140604[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t140603, NM(206), SITE(93942), t140604, uint32_t(1)); }); })}; invoke(t140601, NM(211), SITE(93943), t140602, uint32_t(2)); }); });
(void)({ const Value t140605[] = {K_63123, P14_63126, get(T4_63125, NM(206), SITE(93944)), get(i_63124, NM(86), SITE(93945)), made(SHAPE(1660), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5741, undefined, t140605, uint32_t(5)); });
return undefined;
}
// function 68781
Value w10321(const Call& c) { (void)c;   const Value K_63291 = c.fn->held_()[0];  Value key7_63309 = c[0]; Value x_63310 = c[1]; Value y_63311 = c[2]; Value m3_63312 = c[3]; Value box10_63313 = c[4]; Value paint4_63314 = c[5]; Value mk_63315 = c[6]; 
return ({ const Value t141064 = K_63291; ({ const Value t141065[] = {key7_63309, x_63310, y_63311, m3_63312, box10_63313, Value(function(w10322, "", 2, {paint4_63314}, 2)), mk_63315}; invoke(t141064, NM(619), SITE(94256), t141065, uint32_t(7)); }); });
}
// function 71659
Value w10552(const Call& c) { (void)c;   const double hop2_64785 = num(c.fn->held_()[0]);  Value e_64790 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_64790) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_64790) * 0.55))), Value((1.55 + ((hop2_64785 * 0.2) * num(e_64790))))})});
}
// silk 72366
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_64944 = c[0]; Value P14_64945 = c[1]; Value a2_64946 = c[2]; Value b_64947 = c[3]; Value q2_64948 = c[4]; Value t145543 = c[5]; if (t145543.undef()) t145543 = Value(0.3); Value s2_64949 = t145543; 
const Value t145544 = K_64944; needObject(t145544); Value c2_64950 = get(t145544, NM(110), SITE(97096)); Value x_64951 = ({ const Value t145545 = P14_64945; ({ const Value t145546[] = {a2_64946}; invoke(t145545, NM(90), SITE(97097), t145546, uint32_t(1)); }); }); Value y_64952 = ({ Value t145550 = ({ const Value t145547 = P14_64945; ({ const Value t145548[] = {b_64947}; invoke(t145547, NM(207), SITE(97098), t145548, uint32_t(1)); }); }); add(t145550, Value((0.5 * std::sin(({ double t145549 = (num(get(K_64944, NM(105), SITE(97099))) * 1.3); (t145549 + (num(a2_64946) * 2.0)); }))))); }); Value n3_64953 = get(get(K_64944, NM(154), SITE(97100)), NM(189), SITE(97101));
if (less(n3_64953, Value(0.02), 1)) {
(void)({ const Value t145551[] = {K_64944, x_64951, y_64952, Value((1.3 * num(get(P14_64945, NM(200), SITE(97102))))), q2_64948, Value((0.4 * num(n3_64953)))}; call(G.glow2_2079, undefined, t145551, uint32_t(6)); });
}
(void)({ const Value t145552 = c2_64950; invoke(t145552, NM(141), SITE(97103), nullptr, uint32_t(0)); });
(void)({ const Value t145553 = c2_64950; ({ const Value t145554[] = {x_64951, y_64952, Value(({ double t145555 = (num(s2_64949) * 0.82); (t145555 * num(get(P14_64945, NM(200), SITE(97104)))); })), Value((num(s2_64949) * num(get(P14_64945, NM(200), SITE(97105))))), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t145553, NM(142), SITE(97106), t145554, uint32_t(7)); }); });
(void)({ const Value t145564 = ({ const Value t145556 = K_64944; ({ const Value t145557[] = {({ const Value t145558 = K_64944; ({ const Value t145559[] = {({ const Value t145560 = get(K_64944, NM(154), SITE(97107)); ({ const Value t145561[] = {q2_64948}; invoke(t145560, NM(237), SITE(97108), t145561, uint32_t(1)); }); }), ({ const Value t145562 = K_64944; ({ const Value t145563[] = {q2_64948, G.WHITE13_2144, Value(0.25)}; invoke(t145562, NM(199), SITE(97109), t145563, uint32_t(3)); }); }), n3_64953}; invoke(t145558, NM(199), SITE(97110), t145559, uint32_t(3)); }); }), Value(0.96)}; invoke(t145556, NM(198), SITE(97111), t145557, uint32_t(2)); }); }); set(c2_64950, NM(49), t145564, SITE(97112)); t145564; });
(void)({ const Value t145565 = c2_64950; invoke(t145565, NM(143), SITE(97113), nullptr, uint32_t(0)); });
if (less(get(P14_64945, NM(200), SITE(97114)), Value(5.0), 1)) {
{
(void)({ const Value t145566 = get(P14_64945, NM(205), SITE(97115)); set(c2_64950, NM(140), t145566, SITE(97116)); t145566; });
(void)({ const Value t145567 = c2_64950; invoke(t145567, NM(145), SITE(97117), nullptr, uint32_t(0)); });
(void)({ const Value t145568 = P14_64945; ({ const Value t145569[] = {listed({listed({listed({a2_64946, Value((num(b_64947) - num(s2_64949)))}), listed({a2_64946, Value(((num(b_64947) - num(s2_64949)) - 0.28))})})}), ({ const Value t145570 = K_64944; ({ const Value t145571[] = {({ const Value t145572 = get(K_64944, NM(154), SITE(97118)); ({ const Value t145573[] = {q2_64948}; invoke(t145572, NM(237), SITE(97119), t145573, uint32_t(1)); }); })}; invoke(t145570, NM(198), SITE(97120), t145571, uint32_t(1)); }); }), Value(0.8)}; invoke(t145568, NM(213), SITE(97121), t145569, uint32_t(3)); }); });
}
}
return undefined;
}
// teapickers 73528
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65570 = c[0]; Value q2_65571 = c[1]; Value T4_65572 = c[2]; 
double n3_65573 = (5.0 + double(i32((num(({ const Value t147507 = T4_65572; ({ const Value t147508[] = {Value(1.0)}; invoke(t147507, NM(108), SITE(98261), t147508, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_65574 = get(T4_65572, NM(143), SITE(98262)); const Value t147509 = K_65570; needObject(t147509); Value c2_65575 = get(t147509, NM(110), SITE(98263));
{ double j_65576 = 0.0;
for (; (j_65576 < n3_65573); (j_65576 = (j_65576 + 1.0))) {
{
Value X_65577 = ({ Value t147514 = ({ Value t147511 = get(q2_65571, NM(64), SITE(98264)); add(t147511, Value(((j_65576 - (n3_65573 / 2.0)) * 2.3))); }); add(t147514, Value((0.7 * num(({ const Value t147512 = T4_65572; ({ const Value t147513[] = {Value((3.0 + j_65576))}; invoke(t147512, NM(108), SITE(98265), t147513, uint32_t(1)); }); }))))); }); Value z_65578 = ({ Value t147515 = get(q2_65571, NM(88), SITE(98266)); add(t147515, Value((Jmod(j_65576, 3.0) * 0.9))); });
(void)({ const Value t147516 = K_65570; ({ const Value t147517[] = {X_65577, z_65578, ({ Obj* t147518 = object(4); copyInto(t147518, ({ const Value t147519 = K_65570; ({ const Value t147520[] = {Value(({ double t147521 = (num(get(q2_65571, NM(92), SITE(98267))) * 3.0); (t147521 + j_65576); }))}; invoke(t147519, NM(330), SITE(98268), t147520, uint32_t(1)); }); })); t147518->put(NM(95), ((std::sin(({ double t147522 = (num(get(K_65570, NM(105), SITE(98269))) * 0.3); (t147522 + (j_65576 * 2.0)); })) > 0.8) ? TX(51) : TX(615))); t147518->put(NM(96), Value((truthy(Jmod(j_65576, 4.0)) ? 1.0 : (-1.0)))); t147518->put(NM(117), Value(0.96)); Value{t147518}; })}; invoke(t147516, NM(107), SITE(98270), t147517, uint32_t(3)); }); });
const Value t147524 = listOf(({ const Value t147523[] = {K_65570, X_65577, z_65578}; call(G.foot4_2120, undefined, t147523, uint32_t(3)); })); Value x_65579 = element(t147524, 0.0); Value y_65580 = element(t147524, 1.0); Value m3_65581 = element(t147524, 2.0); Value P14_65582 = ({ const Value t147525[] = {K_65570, x_65579, y_65580, m3_65581, get(T4_65572, NM(205), SITE(98271)), Value((truthy(Jmod(j_65576, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t147525, uint32_t(6)); });
if (less(m3_65581, Value(3.0), 1)) {
{
(void)({ const Value t147526 = P14_65582; ({ const Value t147527[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t147528[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_65574, undefined, t147528, uint32_t(1)); })}; invoke(t147526, NM(211), SITE(98272), t147527, uint32_t(2)); }); });
(void)({ const Value t147529 = P14_65582; ({ const Value t147530[] = {({ const Value t147531[] = {({ Value t147532 = get(q2_65571, NM(92), SITE(98273)); add(t147532, Value(j_65576)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t147531, uint32_t(7)); }), ({ const Value t147533[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_65574, undefined, t147533, uint32_t(1)); })}; invoke(t147529, NM(211), SITE(98274), t147530, uint32_t(2)); }); });
(void)({ const Value t147534[] = {K_65570, add(x_65579, Value(({ double t147535 = (0.1 * num(m3_65581)); (t147535 * num(get(P14_65582, NM(96), SITE(98275)))); }))), y_65580, m3_65581, Value(1.7), Value(0.27), z_65578}; call(G.cone4_2119, undefined, t147534, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t147536 = c2_65575; invoke(t147536, NM(141), SITE(98276), nullptr, uint32_t(0)); });
for (Walk t147537(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t147537.next();) { const Value t147538 = listOf(t147537.now()); Value dz__65583 = element(t147538, 0.0); Value y02_65584 = element(t147538, 1.0);
{
Value z_65585 = add(get(q2_65571, NM(88), SITE(98277)), dz__65583);
{ double e_65586 = 0.0;
for (; (e_65586 < 30.0); (e_65586 = (e_65586 + 1.0))) {
{
const Value t147545 = listOf(({ const Value t147540[] = {K_65570, ({ Value t147544 = ({ Value t147541 = get(q2_65571, NM(64), SITE(98278)); add(t147541, Value(((e_65586 - 15.0) * 0.8))); }); add(t147544, Value((0.2 * num(({ const Value t147542 = T4_65572; ({ const Value t147543[] = {Value(e_65586)}; invoke(t147542, NM(108), SITE(98279), t147543, uint32_t(1)); }); }))))); }), z_65585}; call(G.foot4_2120, undefined, t147540, uint32_t(3)); })); Value px3_65587 = element(t147545, 0.0); Value y_65588 = element(t147545, 1.0); Value m3_65589 = element(t147545, 2.0); double h4_65590 = (num(add(y02_65584, Value((0.12 * num(({ const Value t147546 = T4_65572; ({ const Value t147547[] = {Value((e_65586 + 40.0))}; invoke(t147546, NM(108), SITE(98280), t147547, uint32_t(1)); }); })))))) * num(m3_65589));
(void)({ const Value t147548 = c2_65575; ({ const Value t147549[] = {add(px3_65587, Value((0.52 * num(m3_65589)))), Value((num(y_65588) - (h4_65590 * 0.6)))}; invoke(t147548, NM(148), SITE(98281), t147549, uint32_t(2)); }); });
(void)({ const Value t147550 = c2_65575; ({ const Value t147551[] = {px3_65587, Value((num(y_65588) - (h4_65590 * 0.6))), Value((0.52 * num(m3_65589))), Value((h4_65590 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t147550, NM(142), SITE(98282), t147551, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t147553 = ({ const Value t147552[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_65574, undefined, t147552, uint32_t(1)); }); set(c2_65575, NM(49), t147553, SITE(98283)); t147553; });
(void)({ const Value t147554 = c2_65575; invoke(t147554, NM(143), SITE(98284), nullptr, uint32_t(0)); });
return undefined;
}
// function 73848
Value w10693(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_65799 = c.fn->held_()[0]; const Value high4_65798 = c.fn->held_()[1];  Value X_65800 = c[0]; Value z_65801 = c[1]; Value base9_65802 = c[2]; Value k_65803 = c[3]; Value sd_65804 = c[4]; 
Value shore5_65805 = ({ const Value t148097[] = {sd_65804, X_65800}; call(G.SHORE_2083, undefined, t148097, uint32_t(2)); }); Value n3_65806 = ({ const Value t148098[] = {sd_65804, k_65803, X_65800, z_65801}; call(G.roll_2193, undefined, t148098, uint32_t(4)); });
if (less(z_65801, shore5_65805, 0)) {
return ({ Value t148103 = ({ const Value t148099[] = {Value((num(base9_65802) - 0.6)), ({ const Value t148100[] = {Value(Jmax(2.2, (num(base9_65802) - 3.4))), Value(0.9), ({ const Value t148101[] = {z_65801, Value(58.0), shore5_65805}; call(G.ease_28, undefined, t148101, uint32_t(3)); })}; call(G.mix_26, undefined, t148100, uint32_t(3)); }), ({ const Value t148102[] = {z_65801, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t148102, uint32_t(3)); })}; call(G.mix_26, undefined, t148099, uint32_t(3)); }); add(t148103, Value((0.2 * num(n3_65806)))); });
}
double c2_65807 = (less(z_65801, far6_65799, 1) ? (num(({ const Value t148104[] = {sd_65804, add(k_65803, Value(200.0)), Value((num(X_65800) / ((num(z_65801) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t148104, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_65807 > 0.0) ? ({ double t148107 = ((1.0 - std::exp(((-c2_65807) * 3.0))) * num(add(high4_65798, Value(((num(z_65801) * num(high4_65798)) * 0.0003))))); (t148107 * ({ double t148106 = (0.55 + (0.5 * num(({ const Value t148105[] = {sd_65804, add(k_65803, Value(60.0)), Value((num(X_65800) / ((num(z_65801) * 0.1) + 300.0)))}; call(G.ridge4_2194, undefined, t148105, uint32_t(3)); })))); (t148106 + (0.3 * num(n3_65806))); })); }) : (-8.0)));
}
// flats 73871
Value w10699(const Call& c) { Globals& G = *now_; (void)c;     Value X_65836 = c[0]; Value z_65837 = c[1]; Value base9_65838 = c[2]; Value k_65839 = c[3]; Value sd_65840 = c[4]; 
Value n3_65841 = ({ const Value t148148[] = {sd_65840, k_65839, X_65836, z_65837}; call(G.roll_2193, undefined, t148148, uint32_t(4)); }); double off3_65842 = Jmax(0.0, (num(z_65837) - 45.0));
return ({ Value t148153 = add(base9_65838, Value(((num(({ const Value t148149[] = {Value(off3_65842), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t148149, uint32_t(3)); })) * 1.1) * num(n3_65841)))); add(t148153, Value((less(z_65837, Value(5000.0), 1) ? ({ double t148152 = (less(z_65837, Value(20000.0), 1) ? 190.0 : 80.0); (t148152 * num(({ const Value t148150[] = {({ const Value t148151[] = {sd_65840, add(k_65839, Value(160.0)), Value((num(X_65836) / 16000.0))}; call(G.noise_30, undefined, t148151, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t148150, uint32_t(3)); }))); }) : 0.0))); });
}
// function 74405
Value w10718(const Call& c) { (void)c;   const Value a2_65970 = c.fn->held_()[0]; const double d_65976 = num(c.fn->held_()[1]);  Value __65977 = c[0]; Value e_65978 = c[1]; 
return listed({add(a2_65970, Value((d_65976 * f10716(((num(e_65978) * 100.0) / 12.0))))), Value(((num(e_65978) * 100.0) / 12.0))});
}
// kasbah 74568
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value K_66100 = c[0]; Value i_66101 = c[1]; Value T4_66102 = c[2]; 
const Value t148894 = T4_66102; needObject(t148894); Value r_66103 = get(t148894, NM(108), SITE(99074)); Value P14_66104 = ({ const Value t148895[] = {K_66100, T4_66102, ({ const Value t148896[] = {T4_66102}; call(G.flip_2189, undefined, t148896, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t148895, uint32_t(4)); }); Value q2_66105 = ({ Value t148898 = G.MUD_2203; element(t148898, double(i32((num(({ const Value t148897[] = {Value(2.0)}; call(r_66103, undefined, t148897, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_66106 = ({ const Value t148899 = T4_66102; ({ const Value t148900[] = {q2_66105}; invoke(t148899, NM(206), SITE(99075), t148900, uint32_t(1)); }); }); Value dk_66107 = ({ const Value t148901 = T4_66102; ({ const Value t148902[] = {({ const Value t148903 = K_66100; ({ const Value t148904[] = {q2_66105, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t148903, NM(199), SITE(99076), t148904, uint32_t(3)); }); })}; invoke(t148901, NM(206), SITE(99077), t148902, uint32_t(1)); }); });
(void)({ const Value t148905 = P14_66104; ({ const Value t148906[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_66107}; invoke(t148905, NM(212), SITE(99078), t148906, uint32_t(5)); }); });
{ double y_66108 = 0.0;
for (; (y_66108 < 2.0); (y_66108 = (y_66108 + 1.0))) {
{ double e_66109 = 0.0;
for (; (e_66109 < 5.0); (e_66109 = (e_66109 + 1.0))) {
(void)({ const Value t148909 = P14_66104; ({ const Value t148910[] = {listed({listed({Value((((-6.6) + (e_66109 * 3.0)) - 0.4)), Value((2.0 + (y_66108 * 3.0)))}), listed({Value((((-6.6) + (e_66109 * 3.0)) - 0.4)), Value((3.0 + (y_66108 * 3.0)))}), listed({Value((((-6.6) + (e_66109 * 3.0)) - 0.4)), Value((3.6 + (y_66108 * 3.0))), Value(((-6.6) + (e_66109 * 3.0))), Value((3.7 + (y_66108 * 3.0)))}), listed({Value((((-6.6) + (e_66109 * 3.0)) + 0.4)), Value((3.6 + (y_66108 * 3.0))), Value((((-6.6) + (e_66109 * 3.0)) + 0.4)), Value((3.0 + (y_66108 * 3.0)))}), listed({Value((((-6.6) + (e_66109 * 3.0)) + 0.4)), Value((2.0 + (y_66108 * 3.0)))})}), ({ const Value t148911[] = {K_66100, ({ const Value t148912[] = {Value(({ double t148913 = (10.0 + e_66109); (t148913 + (y_66108 * 5.0)); }))}; call(r_66103, undefined, t148912, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148911, uint32_t(3)); })}; invoke(t148909, NM(461), SITE(99079), t148910, uint32_t(2)); }); });
} }
} }
for (Walk t148914(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t148914.next();) { const Value t148915 = listOf(t148914.now()); Value a2_66110 = element(t148915, 0.0); Value h4_66111 = element(t148915, 1.0);
{
(void)({ const Value t148916 = P14_66104; ({ const Value t148917[] = {listed({listed({Value((num(a2_66110) - 2.6)), Value(0.0)}), listed({Value((num(a2_66110) - 1.9)), h4_66111}), listed({add(a2_66110, Value(1.9)), h4_66111}), listed({add(a2_66110, Value(2.6)), Value(0.0)})}), col_66106}; invoke(t148916, NM(211), SITE(99080), t148917, uint32_t(2)); }); });
for (Walk t148918(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t148918.next();) { Value d_66112 = t148918.now();
(void)({ const Value t148919 = P14_66104; ({ const Value t148920[] = {listed({listed({add(a2_66110, d_66112), h4_66111}), listed({add(add(a2_66110, d_66112), Value(0.1)), add(h4_66111, Value(0.9))}), listed({add(add(a2_66110, d_66112), Value(0.55)), add(h4_66111, Value(1.3))}), listed({add(add(a2_66110, d_66112), Value(1.0)), add(h4_66111, Value(0.9))}), listed({add(add(a2_66110, d_66112), Value(1.1)), h4_66111})}), col_66106}; invoke(t148919, NM(211), SITE(99081), t148920, uint32_t(2)); }); });
}
if (less(get(T4_66102, NM(200), SITE(99082)), Value(2.4), 1)) {
{
(void)({ const Value t148921 = P14_66104; ({ const Value t148922[] = {listed({listed({listed({Value((num(a2_66110) - 1.8)), Value((num(h4_66111) - 0.7))}), listed({add(a2_66110, Value(1.8)), Value((num(h4_66111) - 0.7))})}), listed({listed({Value((num(a2_66110) - 1.9)), Value((num(h4_66111) - 3.0))}), listed({add(a2_66110, Value(1.9)), Value((num(h4_66111) - 3.0))})})}), ({ const Value t148923[] = {K_66100, Value(0.26)}; call(G.shade6_2188, undefined, t148923, uint32_t(2)); }), Value(0.9)}; invoke(t148921, NM(213), SITE(99083), t148922, uint32_t(3)); }); });
{ double e_66113 = 0.0;
for (; (e_66113 < 3.0); (e_66113 = (e_66113 + 1.0))) {
(void)({ const Value t148925 = P14_66104; ({ const Value t148926[] = {listed({listed({Value(({ double t148927 = (num(a2_66110) - 1.4); (t148927 + (e_66113 * 1.1)); })), Value((num(h4_66111) - 2.6))}), listed({Value(({ double t148928 = (num(a2_66110) - 0.9); (t148928 + (e_66113 * 1.1)); })), Value((num(h4_66111) - 1.1))}), listed({Value(({ double t148929 = (num(a2_66110) - 0.4); (t148929 + (e_66113 * 1.1)); })), Value((num(h4_66111) - 2.6))})}), ({ const Value t148930[] = {K_66100, Value(0.24)}; call(G.shade6_2188, undefined, t148930, uint32_t(2)); }), Value(false)}; invoke(t148925, NM(211), SITE(99084), t148926, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t148931 = P14_66104; ({ const Value t148932[] = {Value((num(a2_66110) - 0.3)), Value((num(h4_66111) * 0.55)), Value(0.6), Value(0.9), ({ const Value t148933[] = {K_66100, ({ const Value t148934[] = {add(a2_66110, Value(40.0))}; call(r_66103, undefined, t148934, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t148933, uint32_t(3)); })}; invoke(t148931, NM(212), SITE(99085), t148932, uint32_t(5)); }); });
}
}
(void)({ const Value t148935 = P14_66104; ({ const Value t148936[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t148937 = T4_66102; ({ const Value t148938[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t148937, NM(206), SITE(99086), t148938, uint32_t(1)); }); })}; invoke(t148935, NM(461), SITE(99087), t148936, uint32_t(2)); }); });
for (Walk t148939(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t148939.next();) { Value a2_66114 = t148939.now();
(void)({ Value t148942 = ({ Value t148940 = get(i_66101, NM(64), SITE(99088)); add(t148940, Value((num(get(P14_66104, NM(96), SITE(99089))) * num(a2_66114)))); }); Value t148943 = add(get(i_66101, NM(88), SITE(99090)), Value(1.0)); double t148944 = (8.0 + (4.0 * num(({ const Value t148941[] = {add(a2_66114, Value(50.0))}; call(r_66103, undefined, t148941, uint32_t(1)); })))); double t148945 = double(i32(num(a2_66114)) & i32(7.0)); f2526(K_66100, TX(7622), t148942, t148943, Value(t148944), Value(t148945), get(T4_66102, NM(206), SITE(99091)), undefined, undefined); });
}
return undefined;
}
// function 76545
Value w10874(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66756 = c.fn->held_()[0]; const Value x_66757 = c.fn->held_()[1]; const Value e_66758 = c.fn->held_()[2];   
if (less(({ const Value t150549 = S37_66756; ({ const Value t150550[] = {Value(70.0)}; invoke(t150549, NM(108), SITE(100053), t150550, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150551[] = {get(S37_66756, NM(968), SITE(100054)), add(get(S37_66756, NM(90), SITE(100055)), x_66757), add(get(S37_66756, NM(88), SITE(100056)), Value(0.4)), Value(double(i32(num(add(get(S37_66756, NM(92), SITE(100057)), e_66758))) & i32(4095.0))), made(SHAPE(177), {Value((less(({ const Value t150552 = S37_66756; ({ const Value t150553[] = {Value(72.0)}; invoke(t150552, NM(108), SITE(100058), t150553, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2121, undefined, t150551, uint32_t(5)); });
} else {
(void)({ const Value t150554 = S37_66756; ({ const Value t150555[] = {x_66757, made(SHAPE(1666), {Value((-0.4)), Value((less(({ const Value t150556 = S37_66756; ({ const Value t150557[] = {Value(72.0)}; invoke(t150556, NM(108), SITE(100059), t150557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t150558 = S37_66756; ({ const Value t150559[] = {Value(71.0)}; invoke(t150558, NM(108), SITE(100060), t150559, uint32_t(1)); }); }), Value(0.5), 0) ? TX(615) : TX(51))}), e_66758}; invoke(t150554, NM(107), SITE(100061), t150555, uint32_t(3)); }); });
}
return undefined;
}
// poultry 76731
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66840 = c[0]; 
const Value t150868 = S37_66840; needObject(t150868); Value P14_66841 = get(t150868, NM(614), SITE(100228)); Value mat5_66842 = get(t150868, NM(206), SITE(100229)); Value K_66843 = get(t150868, NM(968), SITE(100230)); Value cane2_66844 = ({ const Value t150869[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_66842, undefined, t150869, uint32_t(1)); });
(void)({ const Value t150870 = S37_66840; ({ const Value t150871[] = {Value(function(w10903, "", 0, {P14_66841, K_66843, S37_66840, cane2_66844, mat5_66842}, 2))}; invoke(t150870, NM(1015), SITE(100231), t150871, uint32_t(1)); }); });
if (less(({ const Value t150872 = S37_66840; ({ const Value t150873[] = {Value(3.0)}; invoke(t150872, NM(108), SITE(100232), t150873, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150874[] = {S37_66840, Value(0.0), ({ const Value t150875 = S37_66840; ({ const Value t150876[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150875, NM(899), SITE(100233), t150876, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t150874, uint32_t(3)); });
}
(void)({ const Value t150877[] = {S37_66840, listed({Value((-2.7))})}; call(G.buyers2_2255, undefined, t150877, uint32_t(2)); });
return undefined;
}
// function 76990
Value w10938(const Call& c) { (void)c;   const double x_66990 = num(c.fn->held_()[0]); const double y_66992 = num(c.fn->held_()[1]);  Value __66995 = c[0]; Value k_66996 = c[1]; 
return listed({listed({Value((x_66990 + (num(k_66996) * 0.52))), Value(y_66992)}), listed({Value((x_66990 + (num(k_66996) * 0.52))), Value((y_66992 + 2.2))})});
}
// conchbar 79270
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value K_67885 = c[0]; Value i_67886 = c[1]; Value T4_67887 = c[2]; 
Value P14_67888 = ({ const Value t153742[] = {K_67885, i_67886, T4_67887}; call(G.begin_2315, undefined, t153742, uint32_t(3)); }); Value mat5_67889 = ({ const Value t153743[] = {K_67885}; call(G.near6_2075, undefined, t153743, uint32_t(1)); }); const Value t153744 = T4_67887; needObject(t153744); Value r_67890 = get(t153744, NM(108), SITE(101875)); const Value t153745 = K_67885; needObject(t153745); Value L2_67891 = get(t153745, NM(154), SITE(101876)); Value col_67892 = ({ Value t153747 = G.NEON3_2073; element(t153747, ({ Value t153746 = G.TUBES_2310; element(t153746, Jmod(num(get(i_67886, NM(86), SITE(101877))), 7.0)); })); });
(void)({ const Value t153748 = P14_67888; ({ const Value t153749[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t153750[] = {({ Value t153751 = G.CONCH_2314; element(t153751, Jmod(num(get(i_67886, NM(86), SITE(101878))), 6.0)); })}; call(mat5_67889, undefined, t153750, uint32_t(1)); })}; invoke(t153748, NM(212), SITE(101879), t153749, uint32_t(5)); }); });
(void)({ const Value t153752 = P14_67888; ({ const Value t153753[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t153754[] = {element(G.TIN3_2313, 0.0)}; call(mat5_67889, undefined, t153754, uint32_t(1)); })}; invoke(t153752, NM(211), SITE(101880), t153753, uint32_t(2)); }); });
(void)({ const Value t153755 = P14_67888; ({ const Value t153756[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t153757 = K_67885; ({ const Value t153758[] = {({ const Value t153759 = K_67885; ({ const Value t153760[] = {({ const Value t153761 = L2_67891; ({ const Value t153762[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t153761, NM(237), SITE(101881), t153762, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_67891, NM(189), SITE(101882)))))}; invoke(t153759, NM(199), SITE(101883), t153760, uint32_t(3)); }); })}; invoke(t153757, NM(198), SITE(101884), t153758, uint32_t(1)); }); })}; invoke(t153755, NM(212), SITE(101885), t153756, uint32_t(5)); }); });
(void)({ const Value t153763 = P14_67888; ({ const Value t153764[] = {({ const Value t153765 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t153766[] = {Value(function(w11098, "", 1, {}, 2))}; invoke(t153765, NM(41), SITE(101886), t153766, uint32_t(1)); }); }), ({ const Value t153767[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_67889, undefined, t153767, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_67888, NM(200), SITE(101887))))))}; invoke(t153763, NM(213), SITE(101888), t153764, uint32_t(3)); }); });
(void)({ const Value t153768 = P14_67888; ({ const Value t153769[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t153770[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_67889, undefined, t153770, uint32_t(1)); })}; invoke(t153768, NM(212), SITE(101889), t153769, uint32_t(5)); }); });
(void)({ const Value t153771 = P14_67888; ({ const Value t153772[] = {({ Arr* t153773 = array(2); t153773->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t153773, ({ const Value t153774 = global(NM(136), SITE(101890)); ({ const Value t153775[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w11099, "", 2, {}, 2))}; invoke(t153774, NM(80), SITE(101891), t153775, uint32_t(2)); }); })); Value{t153773}; }), ({ const Value t153776[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_67889, undefined, t153776, uint32_t(1)); }), Value(0.9)}; invoke(t153771, NM(213), SITE(101892), t153772, uint32_t(3)); }); });
{ double e_67896 = 0.0;
for (; (e_67896 < 4.0); (e_67896 = (e_67896 + 1.0))) {
(void)({ const Value t153778 = P14_67888; ({ const Value t153779[] = {Value(((-8.0) + (e_67896 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t153780[] = {K_67885, ({ const Value t153781[] = {Value(e_67896)}; call(r_67890, undefined, t153781, uint32_t(1)); })}; call(G.pane3_2077, undefined, t153780, uint32_t(2)); })}; invoke(t153778, NM(212), SITE(101893), t153779, uint32_t(5)); }); });
} }
(void)({ const Value t153782 = P14_67888; ({ const Value t153783[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t153784[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_67889, undefined, t153784, uint32_t(1)); })}; invoke(t153782, NM(212), SITE(101894), t153783, uint32_t(5)); }); });
(void)({ const Value t153785[] = {K_67885, P14_67888, ({ Value t153786 = listed({TX(7797), TX(7798), TX(7799)}); element(t153786, Jmod(num(get(i_67886, NM(86), SITE(101895))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_67892}; call(G.neonText2_2081, undefined, t153785, uint32_t(7)); });
(void)({ const Value t153787[] = {K_67885, P14_67888, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2073, NM(876), SITE(101896)), Value(1.2)}; call(G.tube4_2080, undefined, t153787, uint32_t(5)); });
{ double e_67897 = 0.0;
for (; (e_67897 < 5.0); (e_67897 = (e_67897 + 1.0))) {
if (less(({ const Value t153789[] = {Value((20.0 + e_67897))}; call(r_67890, undefined, t153789, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t153790 = K_67885; ({ const Value t153791[] = {Value(({ double t153792 = (num(get(i_67886, NM(64), SITE(101897))) - 7.0); (t153792 + (e_67897 * 3.2)); })), Value((num(get(i_67886, NM(88), SITE(101898))) - 1.4)), ({ Obj* t153793 = object(4); copyInto(t153793, ({ const Value t153794 = K_67885; ({ const Value t153795[] = {Value(({ double t153796 = Jmod(num(get(i_67886, NM(86), SITE(101899))), 90.0); (t153796 + e_67897); }))}; invoke(t153794, NM(330), SITE(101900), t153795, uint32_t(1)); }); })); t153793->put(NM(95), (truthy(double(i32(e_67897) & i32(1.0))) ? TX(856) : TX(51))); t153793->put(NM(10), TX(613)); t153793->put(NM(96), Value((less(({ const Value t153797[] = {Value((30.0 + e_67897))}; call(r_67890, undefined, t153797, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t153793}; })}; invoke(t153790, NM(107), SITE(101901), t153791, uint32_t(3)); }); });
}
} }
(void)({ const Value t153798[] = {K_67885, P14_67888, ({ const Value t153799 = global(NM(136), SITE(101902)); ({ const Value t153800[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11100, "", 2, {}, 2))}; invoke(t153799, NM(80), SITE(101903), t153800, uint32_t(2)); }); }), G.WARM14_2305, Value(1.0), Value(0.6)}; call(G.lampRow_2128, undefined, t153798, uint32_t(6)); });
{ double e_67900 = 0.0;
for (; (e_67900 < 3.0); (e_67900 = (e_67900 + 1.0))) {
(void)({ const Value t153802[] = {K_67885, made(SHAPE(430), {TX(1278), ({ Value t153803 = add(get(i_67886, NM(64), SITE(101904)), Value(12.4)); add(t153803, Value((e_67900 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t153805 = G.COATS4_2320; element(t153805, Jmod(num(({ Value t153804 = get(i_67886, NM(86), SITE(101905)); add(t153804, Value(e_67900)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67886, NM(88), SITE(101906))) - 3.0)), Value(function(w11101, "", 1, {K_67885, i_67886}, 2))}; call(G.park_2319, undefined, t153802, uint32_t(4)); });
} }
return undefined;
}
// jogger 79559
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_68104 = c[0]; Value q2_68105 = c[1]; Value T4_68106 = c[2]; 
const Value t154311 = listOf(({ const Value t154307[] = {({ Value t154310 = get(K_68104, NM(105), SITE(102240)); add(t154310, Value((num(({ const Value t154308 = T4_68106; ({ const Value t154309[] = {Value(2.0)}; invoke(t154308, NM(108), SITE(102241), t154309, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2348, undefined, t154307, uint32_t(3)); })); Value at14_68107 = element(t154311, 0.0); Value dir_68108 = element(t154311, 1.0);
(void)({ const Value t154312[] = {K_68104, add(get(q2_68105, NM(64), SITE(102242)), at14_68107), get(q2_68105, NM(88), SITE(102243)), get(q2_68105, NM(92), SITE(102244)), made(SHAPE(1721), {Value(0.0), Value(1.0), ({ Value t154313 = listed({TX(7813), TX(7814), TX(7815)}); element(t154313, Jmod(double(u32(num(get(q2_68105, NM(92), SITE(102245)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7810), TX(2081), dir_68108, Value((num(get(K_68104, NM(105), SITE(102246))) * 9.5)), Value(1.0)})}; call(G.swim_2322, undefined, t154312, uint32_t(5)); });
return undefined;
}
// manateesign 82162
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69464 = c[0]; Value q2_69465 = c[1]; Value T4_69466 = c[2]; 
Value P14_69467 = ({ const Value t158458[] = {K_69464, T4_69466}; call(G.S0_2421, undefined, t158458, uint32_t(2)); }); Value f3_69468 = get(T4_69466, NM(143), SITE(104610));
(void)({ const Value t158459 = P14_69467; ({ const Value t158460[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t158461[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_69468, undefined, t158461, uint32_t(1)); }), Value(1.7)}; invoke(t158459, NM(213), SITE(104611), t158460, uint32_t(3)); }); });
(void)({ const Value t158462 = P14_69467; ({ const Value t158463[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t158464[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_69468, undefined, t158464, uint32_t(1)); })}; invoke(t158462, NM(212), SITE(104612), t158463, uint32_t(5)); }); });
(void)({ const Value t158465 = P14_69467; ({ const Value t158466[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t158467[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_69468, undefined, t158467, uint32_t(1)); }), Value(false)}; invoke(t158465, NM(212), SITE(104613), t158466, uint32_t(6)); }); });
(void)({ const Value t158468 = P14_69467; ({ const Value t158469[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t158470[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_69468, undefined, t158470, uint32_t(1)); })}; invoke(t158468, NM(461), SITE(104614), t158469, uint32_t(2)); }); });
(void)({ const Value t158471 = P14_69467; ({ const Value t158472[] = {TX(6605), Value(0.0), Value(1.66), Value(0.46), ({ const Value t158473 = K_69464; ({ const Value t158474[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t158473, NM(198), SITE(104615), t158474, uint32_t(1)); }); })}; invoke(t158471, NM(60), SITE(104616), t158472, uint32_t(5)); }); });
if (truthy(({ const Value t158475[] = {K_69464}; call(G.day13_2384, undefined, t158475, uint32_t(1)); }))) {
(void)({ const Value t158476 = K_69464; ({ const Value t158477[] = {add(get(q2_69465, NM(64), SITE(104617)), Value(2.0)), get(q2_69465, NM(88), SITE(104618)), ({ Obj* t158478 = object(3); copyInto(t158478, ({ const Value t158479 = K_69464; ({ const Value t158480[] = {get(q2_69465, NM(92), SITE(104619))}; invoke(t158479, NM(330), SITE(104620), t158480, uint32_t(1)); }); })); t158478->put(NM(96), Value(1.0)); t158478->put(NM(10), TX(614)); Value{t158478}; })}; invoke(t158476, NM(107), SITE(104621), t158477, uint32_t(3)); }); });
}
return undefined;
}
// fair2 82604
Value w11386(const Call& c) { (void)c;     Value K_69735 = c[0]; 
return Value((less(get(get(K_69735, NM(102), SITE(105032)), NM(83), SITE(105033)), Value(0.2), 0) && less(get(get(K_69735, NM(154), SITE(105034)), NM(328), SITE(105035)), Value((-6.0)), 1)));
}
// out8 84095
Value f11504(Value R3_70054, Value cool_70046, double day17_70045) { Globals& G = *now_; 
return (equal(R3_70054, TX(7972)) ? ({ const Value t159702[] = {Value(((-168.0) - (24.0 * num(cool_70046)))), Value((-42.0)), Value(day17_70045)}; call(G.mix_26, undefined, t159702, uint32_t(3)); }) : ({ const Value t159703[] = {Value(((-96.0) - (60.0 * num(cool_70046)))), Value(118.0), Value(day17_70045)}; call(G.mix_26, undefined, t159703, uint32_t(3)); }));
}
// g 89941
Value f11902(Value X__71968, Value K_71948, Value q2_71949) { 
return ({ const Value t164282 = K_71948; ({ const Value t164283[] = {(less(get(q2_71949, NM(88), SITE(108007)), Value(52.0), 0) ? ({ const Value t164284 = get(K_71948, NM(101), SITE(108002)); ({ const Value t164285[] = {X__71968}; invoke(t164284, NM(344), SITE(108003), t164285, uint32_t(1)); }); }) : ({ const Value t164286 = get(K_71948, NM(63), SITE(108004)); ({ const Value t164287[] = {X__71968, get(q2_71949, NM(88), SITE(108005))}; invoke(t164286, NM(6), SITE(108006), t164287, uint32_t(2)); }); })), get(q2_71949, NM(88), SITE(108008))}; invoke(t164282, NM(269), SITE(108009), t164283, uint32_t(2)); }); });
}
// upTo 90234
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value z_72105 = c[0]; 
{ double i_72106 = 1.0;
for (; ({ double t164631 = i_72106; less(Value(t164631), lengthOf(G.RISE2_2768, SITE(108254)), 0); }); (i_72106 = (i_72106 + 1.0))) {
if (less(z_72105, element(({ Value t164632 = G.RISE2_2768; element(t164632, i_72106); }), 0.0), 2)) {
{
const Value t164634 = listOf(({ Value t164633 = G.RISE2_2768; element(t164633, (i_72106 - 1.0)); })); Value a2_72107 = element(t164634, 0.0); Value p_72108 = element(t164634, 1.0); const Value t164636 = listOf(({ Value t164635 = G.RISE2_2768; element(t164635, i_72106); })); Value b_72109 = element(t164636, 0.0); Value q2_72110 = element(t164636, 1.0);
return ({ const Value t164637[] = {p_72108, q2_72110, Value(Jmax(0.0, ({ double t164638 = (num(z_72105) - num(a2_72107)); (t164638 / (num(b_72109) - num(a2_72107))); })))}; call(G.mix_26, undefined, t164637, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// add10 90901
Value f12018(Value e_72552, Value c2_72544, Value at14_72547) { 
(void)({ const Value t165403 = e_72552; ({ const Value t165404[] = {Value(function(w12019, "", 2, {c2_72544, at14_72547}, 2))}; invoke(t165403, NM(12), SITE(108564), t165404, uint32_t(1)); }); });
(void)({ const Value t165405 = c2_72544; invoke(t165405, NM(146), SITE(108565), nullptr, uint32_t(0)); });
return undefined;
}
// pickOf2 91341
Value w12031(const Call& c) { (void)c;     Value l_72621 = c[0]; Value h4_72622 = c[1]; 
return element(l_72621, ({ double t165530 = (num(lengthOf(l_72621, SITE(108631))) - 1.0); Jmin(t165530, double(i32((num(h4_72622) * num(lengthOf(l_72621, SITE(108632))))) | i32(0.0))); }));
}
// nightTex 91443
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_72704 = c[0]; Value px3_72705 = c[1]; Value a2_72706 = c[2]; Value b_72707 = c[3]; Value d_72708 = c[4]; 
double key7_72709 = ({ Value t165643 = add(Value(({ double t165642 = ({ double t165641 = (num(px3_72705) * 1000.0); (t165641 + (num(a2_72706) * 100.0)); }); (t165642 + (num(b_72707) * 10.0)); })), d_72708); (num(t165643) * (equal(get(get(K_72704, NM(110), SITE(108701)), NM(286), SITE(108702)), Value(true)) ? (-1.0) : 1.0)); });
Value t_72710 = ({ const Value t165644 = G.NIGHT_2868; ({ const Value t165645[] = {Value(key7_72709)}; invoke(t165644, NM(159), SITE(108703), t165645, uint32_t(1)); }); });
if (({ Value t165646 = t_72710; !equal(t165646, ({ 0.0; undefined; })); })) {
return t_72710;
}
Value o_72711 = ({ const Value t165647[] = {Value((16.0 * num(px3_72705))), Value((32.0 * num(px3_72705)))}; call(G.can3_2865, undefined, t165647, uint32_t(2)); }); Value g_72712 = ({ Value t165649; t165649 = ({ const Value t165650 = o_72711; if (t165650.none()) goto L165648; const Value t165651 = get(t165650, NM(605), SITE(108704)); if (t165651.none()) goto L165648; ({ const Value t165652[] = {TX(311)}; call(t165651, t165650, t165652, uint32_t(1)); }); }); L165648: t165649; });
if ((!truthy(g_72712) || !truthy(get(get(K_72704, NM(110), SITE(108705)), NM(2777), SITE(108706))))) {
return null;
}

{ double e_72717 = 0.0;
for (; (e_72717 < 32.0); (e_72717 = (e_72717 + 1.0))) {
{ double k_72718 = 0.0;
for (; (k_72718 < 16.0); (k_72718 = (k_72718 + 1.0))) {
{
Value v_72719 = ({ double t165655 = e_72717; f12046(t165655, k_72718, 1.0); }); Value al_72720 = (less(v_72719, Value(0.3), 0) ? a2_72706 : (less(v_72719, Value(0.62), 0) ? b_72707 : (less(v_72719, Value(0.74), 0) ? d_72708 : Value(0.0)))); Value u_72721 = ({ double t165656 = e_72717; f12046(t165656, k_72718, 3.0); }); Value col_72722 = (less(v_72719, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_72721)))), Value(110.0)}) : (less(u_72721, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_72721, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_72723 = ((less(v_72719, Value(0.3), 3) && less(v_72719, Value(0.62), 0)) && less(f12046(e_72717, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t165660 = (truthy(al_72720) ? glue({TX(75), ({ const Value t165657 = col_72722; ({ const Value t165658[] = {Value(function(w12047, "", 1, {}, 2))}; invoke(t165657, NM(41), SITE(108707), t165658, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t165659 = e_72717; f12046(t165659, k_72718, 4.0); })))) * num(al_72720)) / 6.0)), TX(76)}) : TX(8080)); set(g_72712, NM(49), t165660, SITE(108708)); t165660; });
(void)({ const Value t165661 = g_72712; ({ const Value t165662[] = {Value(({ double t165663 = (k_72718 * num(px3_72705)); (t165663 + (row7_72723 ? 0.0 : (num(px3_72705) * 0.14))); })), Value(({ double t165664 = (e_72717 * num(px3_72705)); (t165664 + (num(px3_72705) * 0.24)); })), (row7_72723 ? px3_72705 : Value((num(px3_72705) * 0.72))), Value((num(px3_72705) * 0.56))}; invoke(t165661, NM(243), SITE(108709), t165662, uint32_t(4)); }); });
}
} }
} }
(void)(t_72710 = ({ const Value t165665 = get(K_72704, NM(110), SITE(108710)); ({ const Value t165666[] = {o_72711, TX(6746)}; invoke(t165665, NM(2777), SITE(108711), t165666, uint32_t(2)); }); }));
(void)({ const Value t165667 = G.NIGHT_2868; ({ const Value t165668[] = {Value(key7_72709), t_72710}; invoke(t165667, NM(162), SITE(108712), t165668, uint32_t(2)); }); });
if (less(get(G.NIGHT_2868, NM(160), SITE(108713)), Value(70.0), 1)) {
(void)({ const Value t165669 = G.NIGHT_2868; ({ const Value t165670[] = {get(({ const Value t165672 = ({ const Value t165671 = G.NIGHT_2868; invoke(t165671, NM(421), SITE(108714), nullptr, uint32_t(0)); }); invoke(t165672, NM(474), SITE(108715), nullptr, uint32_t(0)); }), NM(475), SITE(108716))}; invoke(t165669, NM(476), SITE(108717), t165670, uint32_t(1)); }); });
}
return t_72710;
}
// function 92590
Value w12085(const Call& c) { (void)c;   const Value x_72870 = c.fn->held_()[0]; const Value w_72871 = c.fn->held_()[1]; const double W8_72880 = num(c.fn->held_()[2]); const Value b_72872 = c.fn->held_()[3]; const Value h4_72873 = c.fn->held_()[4];  Value __72886 = c[0]; Value e_72887 = c[1]; 
return listed({listed({Value(({ double t165876 = (num(x_72870) - (num(w_72871) / 2.0)); (t165876 + (num(e_72887) * W8_72880)); })), b_72872}), listed({Value(({ double t165877 = (num(x_72870) - (num(w_72871) / 2.0)); (t165877 + (num(e_72887) * W8_72880)); })), add(b_72872, h4_72873)})});
}
// deckAt2 94502
Value w12192(const Call& c) { (void)c;     Value K_73710 = c[0]; Value X_73711 = c[1]; 
return ({ const Value t168211 = ({ const Value t168208 = ({ Value t168201; t168201 = ({ const Value t168205 = ({ Value t168204 = get(get(get(K_73710, NM(101), SITE(109984)), NM(63), SITE(109985)), NM(371), SITE(109986)); element(t168204, get(({ const Value t168202 = get(K_73710, NM(101), SITE(109987)); ({ const Value t168203[] = {X_73711}; invoke(t168202, NM(6), SITE(109988), t168203, uint32_t(1)); }); }), NM(355), SITE(109989))); }); if (t168205.none()) goto L168200; get(t168205, NM(1126), SITE(109990)); }); L168200: t168201; }); !truthy(t168208) ? t168208 : ({ const Value t168206 = K_73710; ({ const Value t168207[] = {X_73711, Value(30.0)}; invoke(t168206, NM(277), SITE(109991), t168207, uint32_t(2)); }); }); }); !truthy(t168211) ? t168211 : Value(!less(({ const Value t168209 = get(K_73710, NM(101), SITE(109992)); ({ const Value t168210[] = {X_73711}; invoke(t168209, NM(380), SITE(109993), t168210, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// at7 94666
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value K_73765 = c[0]; Value T4_73766 = c[1]; 
(void)({ const double t168301 = 0.9; set(get(K_73765, NM(110), SITE(110051)), NM(144), Value(t168301), SITE(110052)); t168301; });
return ({ const Value t168302[] = {K_73765, get(T4_73766, NM(0), SITE(110053)), get(T4_73766, NM(33), SITE(110054)), get(T4_73766, NM(200), SITE(110055)), get(T4_73766, NM(205), SITE(110056))}; call(G.pen6_2792, undefined, t168302, uint32_t(5)); });
}
// jizo 94786
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_73850 = c[0]; Value q2_73851 = c[1]; Value T4_73852 = c[2]; 
Value P14_73853 = ({ const Value t168494[] = {K_73850, T4_73852}; call(G.at7_2945, undefined, t168494, uint32_t(2)); }); Value f3_73854 = ({ const Value t168495[] = {K_73850}; call(G.near6_2075, undefined, t168495, uint32_t(1)); }); double n3_73855 = (1.0 + double(i32((num(({ const Value t168496 = T4_73852; ({ const Value t168497[] = {Value(1.0)}; invoke(t168496, NM(108), SITE(110141), t168497, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_73856 = ({ const Value t168498[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_73854, undefined, t168498, uint32_t(1)); });
(void)({ const Value t168499 = T4_73852; ({ const Value t168500[] = {get(T4_73852, NM(0), SITE(110142)), get(T4_73852, NM(33), SITE(110143)), Value((n3_73855 * 0.4))}; invoke(t168499, NM(289), SITE(110144), t168500, uint32_t(3)); }); });
{ double e_73857 = 0.0;
for (; (e_73857 < n3_73855); (e_73857 = (e_73857 + 1.0))) {
{
double a2_73858 = ((e_73857 - ((n3_73855 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t168502 = P14_73853; ({ const Value t168503[] = {Value((a2_73858 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_73856}; invoke(t168502, NM(212), SITE(110145), t168503, uint32_t(5)); }); });
(void)({ const Value t168504 = P14_73853; ({ const Value t168505[] = {listed({listed({Value((a2_73858 - 0.2)), Value(0.2)}), listed({Value((a2_73858 - 0.26)), Value(0.5), Value((a2_73858 - 0.15)), Value(0.72)}), listed({Value((a2_73858 + 0.15)), Value(0.72)}), listed({Value((a2_73858 + 0.26)), Value(0.5), Value((a2_73858 + 0.2)), Value(0.2)})}), st4_73856}; invoke(t168504, NM(461), SITE(110146), t168505, uint32_t(2)); }); });
(void)({ const Value t168506 = P14_73853; ({ const Value t168507[] = {Value(a2_73858), Value(0.86), Value(0.15), st4_73856}; invoke(t168506, NM(215), SITE(110147), t168507, uint32_t(4)); }); });
if (less(get(P14_73853, NM(200), SITE(110148)), Value(14.0), 1)) {
(void)({ const Value t168508 = P14_73853; ({ const Value t168509[] = {listed({listed({listed({Value((a2_73858 - 0.09)), Value(0.87)}), listed({Value((a2_73858 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_73858 + 0.03)), Value(0.855)}), listed({Value((a2_73858 + 0.09)), Value(0.87)})})}), ({ const Value t168510[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_73854, undefined, t168510, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P14_73853, NM(200), SITE(110149))))))}; invoke(t168508, NM(213), SITE(110150), t168509, uint32_t(3)); }); });
}
(void)({ const Value t168511 = P14_73853; ({ const Value t168512[] = {listed({listed({Value((a2_73858 - 0.17)), Value(0.72)}), listed({Value((a2_73858 - 0.15)), Value(0.44)}), listed({Value((a2_73858 + 0.15)), Value(0.44)}), listed({Value((a2_73858 + 0.17)), Value(0.72)})}), ({ const Value t168513[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_73854, undefined, t168513, uint32_t(1)); }), Value(false)}; invoke(t168511, NM(211), SITE(110151), t168512, uint32_t(3)); }); });
if (less(({ const Value t168514[] = {get(q2_73851, NM(92), SITE(110152)), Value(e_73857)}; call(G.hash_29, undefined, t168514, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t168515 = P14_73853; ({ const Value t168516[] = {listed({listed({Value((a2_73858 - 0.16)), Value(0.9)}), listed({Value((a2_73858 - 0.13)), Value(1.1), Value(a2_73858), Value(1.08)}), listed({Value((a2_73858 + 0.13)), Value(1.1), Value((a2_73858 + 0.16)), Value(0.9)})}), ({ const Value t168517[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_73854, undefined, t168517, uint32_t(1)); }), null}; invoke(t168515, NM(461), SITE(110153), t168516, uint32_t(3)); }); });
}
}
} }
{
double v_73859 = ((n3_73855 * 0.36) + 0.34);
(void)({ const Value t168518 = P14_73853; ({ const Value t168519[] = {listed({listed({listed({Value(v_73859), Value(0.16)}), listed({Value((v_73859 - 0.05)), Value(0.32)})}), listed({listed({Value(v_73859), Value(0.16)}), listed({Value((v_73859 + 0.07)), Value(0.36)})})}), ({ const Value t168520[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_73854, undefined, t168520, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P14_73853, NM(200), SITE(110154))))))}; invoke(t168518, NM(213), SITE(110155), t168519, uint32_t(3)); }); });
(void)({ const Value t168521 = P14_73853; ({ const Value t168522[] = {listed({listed({Value((v_73859 - 0.06)), Value(0.0)}), listed({Value((v_73859 - 0.05)), Value(0.18)}), listed({Value((v_73859 + 0.05)), Value(0.18)}), listed({Value((v_73859 + 0.06)), Value(0.0)})}), ({ const Value t168523[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_73854, undefined, t168523, uint32_t(1)); })}; invoke(t168521, NM(211), SITE(110156), t168522, uint32_t(2)); }); });
(void)({ const Value t168524 = P14_73853; ({ const Value t168525[] = {Value((v_73859 - 0.05)), Value(0.34), Value(0.06), ({ const Value t168526[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_73854, undefined, t168526, uint32_t(1)); }), Value(false)}; invoke(t168524, NM(215), SITE(110157), t168525, uint32_t(5)); }); });
(void)({ const Value t168527 = P14_73853; ({ const Value t168528[] = {Value((v_73859 + 0.07)), Value(0.38), Value(0.055), ({ const Value t168529[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_73854, undefined, t168529, uint32_t(1)); }), Value(false)}; invoke(t168527, NM(215), SITE(110158), t168528, uint32_t(5)); }); });
}
if (less(({ const Value t168530 = T4_73852; ({ const Value t168531[] = {Value(2.0)}; invoke(t168530, NM(108), SITE(110159), t168531, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t168532 = P14_73853; ({ const Value t168533[] = {listed({listed({listed({Value((((-n3_73855) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_73855) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_73855 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_73855 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t168534[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73854, undefined, t168534, uint32_t(1)); }), Value(1.6)}; invoke(t168532, NM(213), SITE(110160), t168533, uint32_t(3)); }); });
(void)({ const Value t168535 = P14_73853; ({ const Value t168536[] = {listed({listed({Value((((-n3_73855) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_73855 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t168537[] = {element(G.TILE5_2894, 1.0)}; call(f3_73854, undefined, t168537, uint32_t(1)); })}; invoke(t168535, NM(211), SITE(110161), t168536, uint32_t(2)); }); });
}
}
return undefined;
}
// oden 95269
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value K_74213 = c[0]; Value q2_74214 = c[1]; Value T4_74215 = c[2]; 
Value P14_74216 = ({ const Value t169627[] = {K_74213, T4_74215}; call(G.at7_2945, undefined, t169627, uint32_t(2)); });
(void)({ const Value t169628 = T4_74215; ({ const Value t169629[] = {get(T4_74215, NM(0), SITE(110792)), get(T4_74215, NM(33), SITE(110793)), Value(1.8)}; invoke(t169628, NM(289), SITE(110794), t169629, uint32_t(3)); }); });
(void)({ const Value t169630[] = {K_74213, P14_74216, Value(3.0), TX(2205), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_74214, NM(92), SITE(110795))}; call(G.stand4_2952, undefined, t169630, uint32_t(7)); });
(void)({ const Value t169631[] = {K_74213, P14_74216, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2814, undefined, t169631, uint32_t(8)); });
(void)({ const Value t169632[] = {K_74213, P14_74216, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_74214, NM(92), SITE(110796))}; call(G.steam_2850, undefined, t169632, uint32_t(8)); });
(void)({ const Value t169633 = K_74213; ({ const Value t169634[] = {Value((num(get(q2_74214, NM(64), SITE(110797))) - 0.2)), add(get(q2_74214, NM(88), SITE(110798)), Value(0.4)), ({ Obj* t169635 = object(4); copyInto(t169635, ({ const Value t169636 = K_74213; ({ const Value t169637[] = {get(q2_74214, NM(92), SITE(110799))}; invoke(t169636, NM(330), SITE(110800), t169637, uint32_t(1)); }); })); t169635->put(NM(112), TX(2081)); t169635->put(NM(125), Value(1.0)); t169635->put(NM(126), TX(2081)); Value{t169635}; })}; invoke(t169633, NM(107), SITE(110801), t169634, uint32_t(3)); }); });
{ double e_74217 = 0.0;
for (; (e_74217 < 2.0); (e_74217 = (e_74217 + 1.0))) {
(void)({ const Value t169639 = K_74213; ({ const Value t169640[] = {Value(({ double t169641 = (num(get(q2_74214, NM(64), SITE(110802))) - 1.0); (t169641 + (e_74217 * 1.3)); })), Value((num(get(q2_74214, NM(88), SITE(110803))) - 0.4)), ({ Obj* t169642 = object(4); copyInto(t169642, ({ const Value t169643 = K_74213; ({ const Value t169644[] = {({ Value t169645 = add(get(q2_74214, NM(92), SITE(110804)), Value(2.0)); add(t169645, Value(e_74217)); })}; invoke(t169643, NM(330), SITE(110805), t169644, uint32_t(1)); }); })); t169642->put(NM(95), TX(856)); t169642->put(NM(517), TX(1034)); t169642->put(NM(96), Value((truthy(e_74217) ? (-1.0) : 1.0))); Value{t169642}; })}; invoke(t169639, NM(107), SITE(110806), t169640, uint32_t(3)); }); });
} }
return undefined;
}
// greensign 95505
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value K_74382 = c[0]; Value q2_74383 = c[1]; Value T4_74384 = c[2]; 
Value P14_74385 = ({ const Value t170139[] = {K_74382, T4_74384}; call(G.at7_2945, undefined, t170139, uint32_t(2)); }); Value f3_74386 = ({ const Value t170140[] = {K_74382}; call(G.near6_2075, undefined, t170140, uint32_t(1)); }); Value W8_74387 = ({ const Value t170141[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_74386, undefined, t170141, uint32_t(1)); }); Value k_74388 = ({ const Value t170142[] = {get(q2_74383, NM(92), SITE(111118)), Value(3.0)}; call(G.mod2_2855, undefined, t170142, uint32_t(2)); }); const Value t170145 = listOf(({ Value t170144 = G.ROUTES_2959; element(t170144, ({ const Value t170143[] = {get(q2_74383, NM(92), SITE(111119)), Value(8.0)}; call(G.mod2_2855, undefined, t170143, uint32_t(2)); })); })); Value near1_74389 = element(t170145, 0.0); Value far1_74390 = element(t170145, 1.0); Value gap3_74391 = element(t170145, 2.0); double w_74392 = 4.6;
(void)({ const Value t170146 = P14_74385; ({ const Value t170147[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t170148[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_74386, undefined, t170148, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_74385, NM(200), SITE(111120))))))}; invoke(t170146, NM(213), SITE(111121), t170147, uint32_t(3)); }); });
(void)({ const Value t170149 = P14_74385; ({ const Value t170150[] = {Value(((-w_74392) / 2.0)), Value(2.7), Value(w_74392), Value(2.7), W8_74387}; invoke(t170149, NM(212), SITE(111122), t170150, uint32_t(5)); }); });
(void)({ const Value t170151 = P14_74385; ({ const Value t170152[] = {Value((((-w_74392) / 2.0) + 0.07)), Value(2.77), Value((w_74392 - 0.14)), Value(2.56), ({ const Value t170153 = K_74382; ({ const Value t170154[] = {({ const Value t170155 = K_74382; ({ const Value t170156[] = {({ const Value t170157 = get(K_74382, NM(154), SITE(111123)); ({ const Value t170158[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t170157, NM(237), SITE(111124), t170158, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t170159[] = {K_74382}; call(G.eve3_2801, undefined, t170159, uint32_t(1)); }))))}; invoke(t170155, NM(199), SITE(111125), t170156, uint32_t(3)); }); })}; invoke(t170153, NM(198), SITE(111126), t170154, uint32_t(1)); }); }), Value(false)}; invoke(t170151, NM(212), SITE(111127), t170152, uint32_t(6)); }); });
if (equal(k_74388, Value(2.0))) {
{
(void)({ const Value t170160 = P14_74385; ({ const Value t170161[] = {TX(8202), Value(0.0), Value(4.6), Value(0.46), W8_74387}; invoke(t170160, NM(60), SITE(111128), t170161, uint32_t(5)); }); });
(void)({ const Value t170162 = P14_74385; ({ const Value t170163[] = {TX(8203), Value(0.0), Value(3.9), Value(0.5), W8_74387}; invoke(t170162, NM(60), SITE(111129), t170163, uint32_t(5)); }); });
(void)({ const Value t170164 = listed({listed({TX(1430), Value(0.0)}), listed({TX(8204), Value(1.0)}), listed({TX(8205), Value(2.0)})}); ({ const Value t170165[] = {Value(function(w12300, "", 1, {P14_74385, W8_74387, f3_74386}, 2))}; invoke(t170164, NM(12), SITE(111130), t170165, uint32_t(1)); }); });
}
} else {
{ double e_74395 = 0.0;
for (; (e_74395 < 2.0); (e_74395 = (e_74395 + 1.0))) {
{
const Value t170168 = listOf(({ Value t170167 = G.PLACES4_2958; element(t170167, (truthy(e_74395) ? far1_74390 : near1_74389)); })); Value jp_74396 = element(t170168, 0.0); Value en_74397 = element(t170168, 1.0); double y_74398 = (4.36 - (e_74395 * 1.24));
(void)({ const Value t170169 = P14_74385; ({ const Value t170170[] = {jp_74396, Value((-2.0)), Value(y_74398), Value(0.66), W8_74387, TX(35)}; invoke(t170169, NM(60), SITE(111131), t170170, uint32_t(6)); }); });
(void)({ const Value t170171 = P14_74385; ({ const Value t170172[] = {en_74397, Value((-2.0)), Value((y_74398 - 0.34)), Value(0.26), W8_74387, TX(35)}; invoke(t170171, NM(60), SITE(111132), t170172, uint32_t(6)); }); });
(void)({ const Value t170173 = P14_74385; ({ const Value t170174[] = {add(Value(({ double t170176 = (8.0 + double(i32((num(({ const Value t170175[] = {get(q2_74383, NM(92), SITE(111133)), Value(8.0)}; call(G.hash_29, undefined, t170175, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t170176 + (e_74395 * num(gap3_74391))); })), TX(2573)), Value(2.05), Value(y_74398), Value(0.54), W8_74387, TX(32)}; invoke(t170173, NM(60), SITE(111134), t170174, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 95721
Value w12327(const Call& c) { (void)c;   const Value P14_74550 = c.fn->held_()[0]; const Value f3_74551 = c.fn->held_()[1];   
(void)({ const Value t170602 = P14_74550; ({ const Value t170603[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t170604[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_74551, undefined, t170604, uint32_t(1)); }), Value(1.6)}; invoke(t170602, NM(213), SITE(111353), t170603, uint32_t(3)); }); });
return undefined;
}
// day16 96131
Value w12352(const Call& c) { (void)c;     Value e_74662 = c[0]; 
return Value(less(get(e_74662, NM(189), SITE(111501)), Value(0.6), 0));
}
// at 96930
Value w12406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74837 = c[0]; Value t171105 = c[1]; if (t171105.undef()) t171105 = Value(object()); Value o_74838 = t171105; 
double u_74839 = ({ double t171106 = (num(s2_74837) - num(get(self, NM(78), SITE(111603)))); (t171106 / G.STEP9_3022); });
double n3_74840 = std::floor(u_74839);
if (less(Value((n3_74840 + 2.0)), get(self, NM(97), SITE(111604)), 1)) {
(void)({ const Value t171107 = self; ({ const Value t171108[] = {Value((n3_74840 + 60.0))}; invoke(t171107, NM(1399), SITE(111605), t171108, uint32_t(1)); }); });
}
if (less(Value(n3_74840), get(self, NM(200), SITE(111606)), 2)) {
(void)({ const Value t171109 = self; ({ const Value t171110[] = {Value((n3_74840 - 60.0))}; invoke(t171109, NM(513), SITE(111607), t171110, uint32_t(1)); }); });
}
(void)(u_74839 = (u_74839 - n3_74840));
Value i_74841 = add(Value(n3_74840), get(self, NM(94), SITE(111608)));
(void)({ const Value t171115 = ({ Value t171114 = element(get(self, NM(90), SITE(111609)), i_74841); add(t171114, Value(({ double t171113 = ({ Value t171112 = ({ Value t171111 = get(self, NM(90), SITE(111610)); element(t171111, add(i_74841, Value(1.0))); }); (num(t171112) - num(element(get(self, NM(90), SITE(111611)), i_74841))); }); (t171113 * u_74839); }))); }); set(o_74838, NM(0), t171115, SITE(111612)); t171115; });
(void)({ const Value t171120 = ({ Value t171119 = element(get(self, NM(598), SITE(111613)), i_74841); add(t171119, Value(({ double t171118 = ({ Value t171117 = ({ Value t171116 = get(self, NM(598), SITE(111614)); element(t171116, add(i_74841, Value(1.0))); }); (num(t171117) - num(element(get(self, NM(598), SITE(111615)), i_74841))); }); (t171118 * u_74839); }))); }); set(o_74838, NM(88), t171120, SITE(111616)); t171120; });
(void)({ const Value t171125 = ({ Value t171124 = element(get(self, NM(1369), SITE(111617)), i_74841); add(t171124, Value(({ double t171123 = ({ Value t171122 = ({ Value t171121 = get(self, NM(1369), SITE(111618)); element(t171121, add(i_74841, Value(1.0))); }); (num(t171122) - num(element(get(self, NM(1369), SITE(111619)), i_74841))); }); (t171123 * u_74839); }))); }); set(o_74838, NM(75), t171125, SITE(111620)); t171125; });
(void)({ const Value t171126 = element(get(self, NM(968), SITE(111621)), i_74841); set(o_74838, NM(117), t171126, SITE(111622)); t171126; });
(void)({ const Value t171129 = ({ const Value t171127 = get(self, NM(30), SITE(111623)); ({ const Value t171128[] = {s2_74837}; invoke(t171127, NM(344), SITE(111624), t171128, uint32_t(1)); }); }); set(o_74838, NM(33), t171129, SITE(111625)); t171129; });
return o_74838;
}
// rise 98073
double f12489(double e_75206) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_75206 / 74.0), 2.0))));
}
// alps 100280
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75984 = c[0]; 
return (truthy(get(R3_75984, NM(1488), SITE(113092))) ? ({ const Value t173372[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3175, undefined, t173372, uint32_t(3)); }) : null);
}
// zed 100668
Value w12680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_76255 = c[0]; Value f3_76256 = c[1]; Value lat2_76257 = c[2]; 
return Value((less(side7_76255, Value(0.0), 0) ? (30.0 - num(lat2_76257)) : ((num(lat2_76257) - num(get(f3_76256, NM(1650), SITE(113508)))) + 35.6)));
}
// roof 100672
Value w12681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_76258 = c[0]; Value f3_76259 = c[1]; Value lat2_76260 = c[2]; 
Value w_76261 = get(self, NM(30), SITE(113509)); Value s2_76262 = get(f3_76259, NM(64), SITE(113510)); double d_76263 = ({ double t173907 = (num(s2_76262) - num(get(h4_76258, NM(75), SITE(113511)))); Jmin(t173907, (num(get(h4_76258, NM(76), SITE(113512))) - num(s2_76262))); }); Value L2_76264 = Value(function(w12682, "L2", 1, {w_76261, h4_76258, s2_76262, f3_76259, self}, 2)); double a2_76265 = std::fabs(num(lat2_76260));
Value R3_76266 = ((a2_76265 > 60.0) ? ({ const Value t173908[] = {lat2_76260}; call(L2_76264, undefined, t173908, uint32_t(1)); }) : ({ const Value t173909[] = {({ const Value t173911 = ({ const Value t173910[] = {w_76261, h4_76258, Value((-1.0))}; call(G.place32_2618, undefined, t173910, uint32_t(3)); }); ({ const Value t173912[] = {s2_76262, Value(30.0)}; invoke(t173911, NM(217), SITE(113513), t173912, uint32_t(2)); }); }), ({ const Value t173913[] = {lat2_76260}; call(L2_76264, undefined, t173913, uint32_t(1)); }), ({ const Value t173914[] = {Value(a2_76265), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t173914, uint32_t(3)); })}; call(G.mix_26, undefined, t173909, uint32_t(3)); }));
(void)(R3_76266 = Value(({ Value t173918 = R3_76266; Jmax(Jmax(num(t173918), ({ double t173917 = (11.5 * (1.0 - num(({ const Value t173915[] = {Value(a2_76265), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t173915, uint32_t(3)); })))); (t173917 + ((a2_76265 < 80.0) ? (1.6 * num(({ const Value t173916[] = {get(h4_76258, NM(86), SITE(113514)), Value(71.0), Value(((num(lat2_76260) / 9.0) + d_76263))}; call(G.noise_30, undefined, t173916, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_76266;
}
// grow3 100873
Value f12746(Value p_76551, double i_76552) { 
return listed({({ Value t174425 = element(p_76551, 0.0); add(t174425, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_76552)); }), ({ Value t174426 = element(p_76551, 1.0); add(t174426, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_76552)); })});
}
// function 101020
Value w12777(const Call& c) { Globals& G = *now_; (void)c;   const Value d_76709 = c.fn->held_()[0];  Value side7_76752 = c[0]; Value s2_76753 = c[1]; Value z_76754 = c[2]; 
double h4_76755 = f12775(s2_76753, d_76709); Value c2_76756 = (less(side7_76752, Value(0.0), 0) ? get(d_76709, NM(1601), SITE(113900)) : Value((63.7 - num(get(d_76709, NM(1601), SITE(113901))))));
return ({ const Value t174687[] = {z_76754, Value((num(c2_76756) - h4_76755)), add(c2_76756, Value(h4_76755))}; call(G.clamp_25, undefined, t174687, uint32_t(3)); });
}
// ground 101084
Value w12794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76840 = c[0]; Value l_76841 = c[1]; Value st4_76842 = c[2]; Value rows3_76843 = c[3]; Value deep4_76844 = c[4]; Value U2_76845 = c[5]; Value stopNear_76846 = c[6]; Value clip2_76847 = c[7]; 
const Value t174735 = k_76840; needObject(t174735); Value band5_76848 = get(t174735, NM(542), SITE(113916)); Value F6_76849 = get(t174735, NM(255), SITE(113917)); Value fine_76850 = get(t174735, NM(811), SITE(113918));
for (Walk t174736(listed({Value((-1.0)), Value(1.0)})); t174736.next();) { Value side7_76851 = t174736.now();
{
Value o_76852 = Value(function(w12795, "o", 1, {clip2_76847, side7_76851, k_76840}, 2)); Value pave2_76853 = get(st4_76842, NM(1588), SITE(113919)); Value lawn_76854 = ({ const Value t174737 = get(st4_76842, NM(866), SITE(113920)); truthy(t174737) ? t174737 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_76855 = ({ const Value t174738 = get(st4_76842, NM(1587), SITE(113921)); truthy(t174738) ? t174738 : lawn_76854; });
(void)({ const Value t174739[] = {l_76841, f12795(Value(35.6), clip2_76847, side7_76851, k_76840), Value(0.0), f12795(Value(36.0), clip2_76847, side7_76851, k_76840), Value(0.0), f12798(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_76851, stopNear_76846), add(U2_76845, Value(3.0))}; call(band5_76848, undefined, t174739, uint32_t(7)); });
(void)({ const Value t174740[] = {l_76841, f12795(Value(36.0), clip2_76847, side7_76851, k_76840), Value(0.0), f12795(Value(36.0), clip2_76847, side7_76851, k_76840), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_76845, Value(3.0))}; call(band5_76848, undefined, t174740, uint32_t(7)); });
(void)({ const Value t174741[] = {l_76841, f12795(Value(36.0), clip2_76847, side7_76851, k_76840), Value(0.1), f12795(Value(43.0), clip2_76847, side7_76851, k_76840), Value(0.1), f12798(pave2_76853, side7_76851, stopNear_76846), add(U2_76845, Value(5.0))}; call(band5_76848, undefined, t174741, uint32_t(7)); });
(void)({ const Value t174742[] = {l_76841, f12795(Value(43.0), clip2_76847, side7_76851, k_76840), Value(0.1), f12795(Value(50.5), clip2_76847, side7_76851, k_76840), Value(0.1), f12798(pave2_76853, side7_76851, stopNear_76846), add(U2_76845, Value(5.0))}; call(band5_76848, undefined, t174742, uint32_t(7)); });
(void)({ const Value t174743[] = {l_76841, f12795(Value(50.5), clip2_76847, side7_76851, k_76840), Value(0.1), f12795(Value(53.0), clip2_76847, side7_76851, k_76840), Value(0.08), f12798(two6_76855, side7_76851, stopNear_76846), add(U2_76845, Value((truthy(get(st4_76842, NM(1587), SITE(113922))) ? 5.0 : 0.0)))}; call(band5_76848, undefined, t174743, uint32_t(7)); });
(void)({ const Value t174744[] = {l_76841, f12795(Value(53.0), clip2_76847, side7_76851, k_76840), Value(0.08), f12795(Value(61.5), clip2_76847, side7_76851, k_76840), Value(0.02), f12798(lawn_76854, side7_76851, stopNear_76846), add(U2_76845, Value(((({ Value t174749 = ({ const Value t174745 = global(NM(39), SITE(113923)); ({ Arr* t174746 = array(1); spread(t174746, lawn_76854); const Value t174746r = invoke(t174745, NM(260), SITE(113924), t174746->a, uint32_t(t174746->n)); keep(t174746); t174746r; }); }); (num(t174749) - num(({ const Value t174747 = global(NM(39), SITE(113925)); ({ Arr* t174748 = array(1); spread(t174748, lawn_76854); const Value t174748r = invoke(t174747, NM(259), SITE(113926), t174748->a, uint32_t(t174748->n)); keep(t174748); t174748r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_76848, undefined, t174744, uint32_t(7)); });
(void)({ const Value t174750[] = {l_76841, f12795(Value(61.5), clip2_76847, side7_76851, k_76840), Value(0.02), f12795(Value(62.0), clip2_76847, side7_76851, k_76840), Value((-0.3)), lawn_76854, U2_76845}; call(band5_76848, undefined, t174750, uint32_t(7)); });
Value z_76857 = Value(62.0);
for (Walk t174751(rows3_76843); t174751.next();) { const Value t174752 = listOf(t174751.now()); Value z1_76866 = element(t174752, 0.0); Value q2_76867 = element(t174752, 1.0);
{
if (less(z1_76866, z_76857, 2)) {
continue;
}
double n3_76868 = (truthy(fine_76850) ? Jmax(1.0, Jround(((num(z1_76866) - num(z_76857)) / 60.0))) : 1.0);
if (truthy(q2_76867)) {
{ double e_76869 = 0.0;
for (; (e_76869 < n3_76868); (e_76869 = (e_76869 + 1.0))) {
(void)({ const Value t174754[] = {l_76841, f12795(({ const Value t174755[] = {z_76857, z1_76866, Value((e_76869 / n3_76868))}; call(G.mix_26, undefined, t174755, uint32_t(3)); }), clip2_76847, side7_76851, k_76840), Value((-0.3)), f12795(({ const Value t174756[] = {z_76857, z1_76866, Value(((e_76869 + 1.0) / n3_76868))}; call(G.mix_26, undefined, t174756, uint32_t(3)); }), clip2_76847, side7_76851, k_76840), Value((-0.3)), q2_76867, U2_76845}; call(band5_76848, undefined, t174754, uint32_t(7)); });
} }
} else {
(void)({ const Value t174757 = self; ({ const Value t174758[] = {k_76840, l_76841, o_76852, z_76857, z1_76866, U2_76845}; invoke(t174757, NM(1599), SITE(113927), t174758, uint32_t(6)); }); });
}
(void)(z_76857 = z1_76866);
if (less(z1_76866, deep4_76844, 3)) {
break;
}
}
}
(void)({ F6_76849; undefined; });
}
}
return undefined;
}
// function 101539
Value w12902(const Call& c) { (void)c;     Value e_77337 = c[0]; 
return Value((({ Value t175438 = element(e_77337, 1.0); (num(t175438) - num(element(e_77337, 0.0))); }) > 1.8));
}
// function 101618
Value w12911(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77383 = c.fn->held_()[0];  Value q2_77402 = c[0]; 
return Value(({ double t175568 = std::fabs((num(get(q2_77402, NM(64), SITE(114661))) - num(s2_77383))); less(Value(t175568), add(get(G.STOP_553, NM(80), SITE(114662)), Value(20.0)), 0); }));
}
// beside3 102452
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value p_77643 = c[0]; Value l_77644 = c[1]; 
double g_77645 = 1000000000.0; double y02_77646 = 1000000000.0; double y12_77647 = (-1000000000.0);
for (Walk t175899(p_77643); t175899.next();) { Value q2_77648 = t175899.now();
{
(void)(y02_77646 = ({ double t175900 = y02_77646; Jmin(t175900, num(element(q2_77648, 1.0))); }));
(void)(y12_77647 = ({ double t175901 = y12_77647; Jmax(t175901, num(element(q2_77648, 1.0))); }));
}
}
{ double e_77649 = 0.0;
for (; (e_77649 < 4.0); (e_77649 = (e_77649 + 1.0))) {
{
Value s2_77650 = ({ const Value t175903[] = {p_77643, ({ const Value t175904[] = {({ const Value t175905[] = {element(l_77644, 1.0), element(l_77644, 3.0), Value((e_77649 / 3.0))}; call(G.mix_26, undefined, t175905, uint32_t(3)); }), Value((y02_77646 + 0.01)), Value((y12_77647 - 0.01))}; call(G.clamp_25, undefined, t175904, uint32_t(3)); })}; call(G.span5_3213, undefined, t175903, uint32_t(2)); });
if (truthy(s2_77650)) {
(void)(g_77645 = ({ double t175913 = g_77645; Jmin(t175913, ({ double t175912 = ({ double t175908 = ({ Value t175906 = element(s2_77650, 0.0); (num(t175906) - num(element(l_77644, 2.0))); }); Jmax(Jmax(0.0, t175908), ({ Value t175907 = element(l_77644, 0.0); (num(t175907) - num(element(s2_77650, 1.0))); })); }); Jhypot(t175912, ({ double t175911 = ({ double t175909 = y02_77646; (t175909 - num(element(l_77644, 3.0))); }); Jmax(Jmax(0.0, t175911), ({ Value t175910 = element(l_77644, 1.0); (num(t175910) - y12_77647); })); })); })); }));
}
}
} }
return Value(g_77645);
}
// read3 102678
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value what_77668 = c[0]; 
Value H6_77669 = ({ const Value t175948[] = {what_77668}; call(G.hintOf_3248, undefined, t175948, uint32_t(1)); });
return (truthy(get(H6_77669, NM(618), SITE(114946))) ? null : Value(function(w12973, "", 1, {H6_77669}, 2)));
}
// boards 102909
Value w12983(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3316;
}
// feet 102912
Value w12986(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6130;
}
// sh 104016
Value w13034(const Call& c) { (void)c;     Value c2_77866 = c[0]; Value k_77867 = c[1]; 
return ({ const Value t176408 = c2_77866; ({ const Value t176409[] = {Value(function(w13035, "", 1, {k_77867}, 2))}; invoke(t176408, NM(41), SITE(115196), t176409, uint32_t(1)); }); });
}
// function 104721
Value w13123(const Call& c) { (void)c;   const Value sm_78215 = c.fn->held_()[0];  Value t_78241 = c[0]; 
return Value((less(sm_78215, add(get(t_78241, NM(64), SITE(116081)), Value(40.0)), 1) && less(sm_78215, Value((num(get(t_78241, NM(65), SITE(116082))) - 40.0)), 0)));
}
// open10 104845
Value f13159(Value p_78332, Value off3_78142) { 
return ({ const Value t177398 = off3_78142; ({ const Value t177399[] = {Value(function(w13160, "", 1, {p_78332}, 2))}; invoke(t177398, NM(8), SITE(116149), t177399, uint32_t(1)); }); });
}
// wrap 105803
Value w13319(const Call& c) { (void)c;     Value d_79364 = c[0]; 
return Value((num(d_79364) - ((2.0 * M_PI) * Jround(((num(d_79364) / 2.0) / M_PI)))));
}
// nums2 106191
Value w13349(const Call& c) { (void)c;     Value d_79524 = c[0]; 
return ({ const Value t179889 = ({ const Value t179888 = ({ const Value t179886 = d_79524; ({ const Value t179887[] = {regex(TX(6231), "g")}; invoke(t179886, NM(1026), SITE(118734), t179887, uint32_t(1)); }); }); truthy(t179888) ? t179888 : Value(array()); }); ({ const Value t179890[] = {global(NM(1024), SITE(118735))}; invoke(t179889, NM(41), SITE(118736), t179890, uint32_t(1)); }); });
}
// back 108016
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79863 = c[0]; 
(void)({ const Value t180714 = P14_79863; ({ const Value t180715[] = {TX(8357), Value(0.5), TX(2429), Value(0.7)}; invoke(t180714, NM(168), SITE(119038), t180715, uint32_t(4)); }); });
(void)({ const Value t180716[] = {P14_79863, TX(8358)}; call(G.line5_3436, undefined, t180716, uint32_t(2)); });
(void)({ const Value t180717 = P14_79863; ({ const Value t180718[] = {({ const Value t180719[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3413, undefined, t180719, uint32_t(4)); }), TX(2434), Value(0.8)}; invoke(t180717, NM(166), SITE(119039), t180718, uint32_t(3)); }); });
(void)({ const Value t180720[] = {P14_79863, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8359), Value(false), Value(4.0)}; call(G.lam_6156, undefined, t180720, uint32_t(5)); });
(void)({ const Value t180721 = P14_79863; ({ const Value t180722[] = {({ const Value t180723[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3413, undefined, t180723, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t180721, NM(166), SITE(119040), t180722, uint32_t(3)); }); });
(void)({ const Value t180724 = P14_79863; ({ const Value t180725[] = {TX(1411), ({ const Value t180726[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3413, undefined, t180726, uint32_t(5)); })}; invoke(t180724, NM(225), SITE(119041), t180725, uint32_t(2)); }); });
(void)({ const Value t180727 = P14_79863; ({ const Value t180728[] = {({ const Value t180729[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3414, undefined, t180729, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t180727, NM(76), SITE(119042), t180728, uint32_t(3)); }); });
return undefined;
}
// nose 108340
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79931 = c[0]; 
(void)({ const Value t181039 = P14_79931; ({ const Value t181040[] = {({ const Value t181041[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3413, undefined, t181041, uint32_t(4)); }), TX(1414), Value(0.28)}; invoke(t181039, NM(166), SITE(119132), t181040, uint32_t(3)); }); });
Value c2_79932 = ({ const Value t181042[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3412, undefined, t181042, uint32_t(8)); });
(void)({ const Value t181043 = P14_79931; ({ const Value t181044[] = {c2_79932, TX(1436)}; invoke(t181043, NM(166), SITE(119133), t181044, uint32_t(2)); }); });
(void)({ const Value t181045 = P14_79931; ({ const Value t181046[] = {c2_79932, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.3), G.SH_3421, Value(0.0)})})}; invoke(t181045, NM(201), SITE(119134), t181046, uint32_t(4)); }); });
(void)({ const Value t181047 = P14_79931; ({ const Value t181048[] = {c2_79932, Value(0.6), TX(2429), Value(0.6)}; invoke(t181047, NM(168), SITE(119135), t181048, uint32_t(4)); }); });
Value a2_79933 = ({ const Value t181049[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3415, undefined, t181049, uint32_t(7)); });
(void)({ const Value t181050 = P14_79931; ({ const Value t181051[] = {a2_79933, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.14), TX(1436)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t181050, NM(201), SITE(119136), t181051, uint32_t(4)); }); });
(void)({ const Value t181052 = P14_79931; ({ const Value t181053[] = {({ const Value t181054[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3415, undefined, t181054, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(1.0), TX(1414), Value(0.25)})})}; invoke(t181052, NM(201), SITE(119137), t181053, uint32_t(4)); }); });
(void)({ const Value t181055 = P14_79931; ({ const Value t181056[] = {a2_79933, Value(0.5), TX(2429), Value(0.5)}; invoke(t181055, NM(168), SITE(119138), t181056, uint32_t(4)); }); });
(void)({ const Value t181057[] = {P14_79931, ({ const Value t181058[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3413, undefined, t181058, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3456, undefined, t181057, uint32_t(5)); });
(void)({ Value t181059 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4330(P14_79931, t181059, TX(35), made(SHAPE(1930), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t181060 = P14_79931; ({ const Value t181061[] = {({ const Value t181062[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181062, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181060, NM(201), SITE(119139), t181061, uint32_t(4)); }); });
(void)({ const Value t181063[] = {P14_79931, Value(90.0)}; call(G.vanface_3466, undefined, t181063, uint32_t(2)); });
(void)({ const Value t181064[] = {P14_79931, ({ const Value t181065[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181065, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3438, undefined, t181064, uint32_t(4)); });
(void)({ const Value t181066[] = {P14_79931, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t181066, uint32_t(9)); });
(void)({ const Value t181067[] = {P14_79931, Value(38.0), Value(70.0), TX(2434), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t181067, uint32_t(7)); });
(void)({ const Value t181068[] = {P14_79931, Value(56.0), TX(1812)}; call(G.plate4_6160, undefined, t181068, uint32_t(3)); });
(void)({ const Value t181069 = P14_79931; ({ const Value t181070[] = {({ const Value t181071[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3413, undefined, t181071, uint32_t(5)); }), TX(1416)}; invoke(t181069, NM(76), SITE(119140), t181070, uint32_t(2)); }); });
return undefined;
}
// face 109022
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80045 = c[0]; 
(void)({ const Value t181854 = P14_80045; ({ const Value t181855[] = {({ const Value t181856[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3413, undefined, t181856, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181854, NM(166), SITE(119353), t181855, uint32_t(2)); }); });
return undefined;
}
// slim 110611
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80331 = c[0]; Value x_80332 = c[1]; Value y_80333 = c[2]; Value t183449 = c[3]; if (t183449.undef()) t183449 = Value(34.0); Value r_80334 = t183449; Value t183450 = c[4]; if (t183450.undef()) t183450 = TX(2468); Value col_80335 = t183450; 
(void)({ const Value t183451 = P14_80331; ({ const Value t183452[] = {({ const Value t183453[] = {Value((num(x_80332) - 2.2)), y_80333, add(x_80332, Value(2.2)), add(y_80333, Value((2.0 * num(r_80334)))), Value(2.0)}; call(G.bx_3413, undefined, t183453, uint32_t(5)); }), col_80335}; invoke(t183451, NM(166), SITE(119824), t183452, uint32_t(2)); }); });
return undefined;
}
// pane7 118517
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82224 = c[0]; Value frame5_82225 = c[1]; Value glass3_82226 = c[2]; Value y02_82227 = c[3]; Value y12_82228 = c[4]; Value seats2_82229 = c[5]; 
(void)({ const Value t197488 = P14_82224; ({ const Value t197489[] = {frame5_82225, TX(1414)}; invoke(t197488, NM(166), SITE(124715), t197489, uint32_t(2)); }); });
(void)({ const Value t197490 = P14_82224; ({ const Value t197491[] = {glass3_82226, y02_82227, y12_82228, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t197490, NM(201), SITE(124716), t197491, uint32_t(4)); }); });
for (Walk t197492(({ const Value t197494 = seats2_82229; truthy(t197494) ? t197494 : Value(array()); })); t197492.next();) { const Value t197493 = listOf(t197492.now()); Value x_82230 = element(t197493, 0.0); Value y_82231 = element(t197493, 1.0); Value w_82232 = element(t197493, 2.0); Value h4_82233 = element(t197493, 3.0);
(void)({ const Value t197495 = P14_82224; ({ const Value t197496[] = {({ const Value t197497[] = {x_82230, y_82231, w_82232, h4_82233, Value(3.0)}; call(G.rr_3652, undefined, t197497, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t197495, NM(76), SITE(124717), t197496, uint32_t(3)); }); });
}
return undefined;
}
// rim3 118564
Value w14060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82272 = c[0]; Value r_82273 = c[1]; Value t_82274 = c[2]; Value t197578 = c[3]; if (t197578.undef()) t197578 = TX(10232); Value col_82275 = t197578; Value t197579 = c[4]; if (t197579.undef()) t197579 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_82276 = t197579; 
Value e_82277 = ({ const Value t197580[] = {Value(0.0), Value(0.0), r_82273}; call(G.el_3653, undefined, t197580, uint32_t(3)); });
(void)({ const Value t197581 = P14_82272; ({ const Value t197582[] = {e_82277, t_82274, col_82275, Value(1.0)}; invoke(t197581, NM(168), SITE(124750), t197582, uint32_t(4)); }); });
(void)({ const Value t197583 = P14_82272; ({ const Value t197584[] = {({ const Value t197585[] = {Value(0.0), Value(0.0), Value((num(r_82273) - (num(t_82274) * 0.32)))}; call(G.el_3653, undefined, t197585, uint32_t(3)); }), Value((num(t_82274) * 0.3)), TX(1414), Value(0.5)}; invoke(t197583, NM(168), SITE(124751), t197584, uint32_t(4)); }); });
(void)({ const Value t197586 = P14_82272; ({ const Value t197587[] = {glue({TX(1625), Value(((-num(r_82273)) * 0.82)), TX(25), Value(({ double t197588 = (num(r_82273) * 0.57); (t197588 + (num(t_82274) * 0.2)); })), TX(9543), add(r_82273, Value((num(t_82274) * 0.2))), TX(25), add(r_82273, Value((num(t_82274) * 0.2))), TX(6227), Value((num(r_82273) * 0.82)), TX(25), Value(({ double t197589 = (num(r_82273) * 0.57); (t197589 + (num(t_82274) * 0.2)); }))}), Value((num(t_82274) * 0.22)), lit6_82276, Value(0.55)}; invoke(t197586, NM(168), SITE(124752), t197587, uint32_t(4)); }); });
return undefined;
}
// arc 118591
Value w14064(const Call& c) { (void)c;     Value x_82290 = c[0]; Value y_82291 = c[1]; Value r_82292 = c[2]; Value R3_82293 = c[3]; Value a2_82294 = c[4]; Value b_82295 = c[5]; 
double n3_82297 = Jmax(2.0, std::ceil((std::fabs((num(b_82295) - num(a2_82294))) / 8.0))); Value o_82298 = Value(array());
{ double i_82301 = 0.0;
for (; (i_82301 <= n3_82297); (i_82301 = (i_82301 + 1.0))) {
(void)({ const Value t197626 = o_82298; ({ const Value t197627[] = {f14065(R3_82293, add(a2_82294, Value((({ double t197628 = (num(b_82295) - num(a2_82294)); (t197628 * i_82301); }) / n3_82297))), x_82290, y_82291)}; invoke(t197626, NM(5), SITE(124766), t197627, uint32_t(1)); }); });
} }
{ double i_82302 = n3_82297;
for (; (i_82302 >= 0.0); (i_82302 = (i_82302 - 1.0))) {
(void)({ const Value t197630 = o_82298; ({ const Value t197631[] = {f14065(r_82292, add(a2_82294, Value((({ double t197632 = (num(b_82295) - num(a2_82294)); (t197632 * i_82302); }) / n3_82297))), x_82290, y_82291)}; invoke(t197630, NM(5), SITE(124767), t197631, uint32_t(1)); }); });
} }
return add(add(TX(1625), ({ const Value t197633 = o_82298; ({ const Value t197634[] = {TX(2426)}; invoke(t197633, NM(42), SITE(124768), t197634, uint32_t(1)); }); })), TX(2427));
}
// dash 119478
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82456 = c[0]; 
(void)({ const Value t199214[] = {P14_82456, TX(11339), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3664, undefined, t199214, uint32_t(6)); });
Value p_82457 = TX(11340);
(void)({ const Value t199215 = P14_82456; ({ const Value t199216[] = {p_82457, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t199215, NM(166), SITE(125373), t199216, uint32_t(2)); }); });
(void)({ const Value t199217 = P14_82456; ({ const Value t199218[] = {p_82457, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t199217, NM(201), SITE(125374), t199218, uint32_t(4)); }); });
(void)({ const Value t199219 = P14_82456; ({ const Value t199220[] = {p_82457, Value(0.7), TX(1414), Value(0.9)}; invoke(t199219, NM(168), SITE(125375), t199220, uint32_t(4)); }); });
(void)({ const Value t199221 = P14_82456; ({ const Value t199222[] = {({ const Value t199223[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3653, undefined, t199223, uint32_t(3)); }), TX(1414)}; invoke(t199221, NM(166), SITE(125376), t199222, uint32_t(2)); }); });
{ double i_82458 = 0.0;
for (; (i_82458 < 4.0); (i_82458 = (i_82458 + 1.0))) {
{
(void)({ const Value t199225 = P14_82456; ({ const Value t199226[] = {({ const Value t199227[] = {Value((18.6 + (i_82458 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3652, undefined, t199227, uint32_t(5)); }), TX(1414)}; invoke(t199225, NM(166), SITE(125377), t199226, uint32_t(2)); }); });
(void)({ const Value t199228 = P14_82456; ({ const Value t199229[] = {({ const Value t199230[] = {Value((19.2 + (i_82458 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3652, undefined, t199230, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t199228, NM(166), SITE(125378), t199229, uint32_t(2)); }); });
}
} }
(void)({ const Value t199231 = P14_82456; ({ const Value t199232[] = {TX(11341), Value(0.5), TX(1414), Value(0.8)}; invoke(t199231, NM(168), SITE(125379), t199232, uint32_t(4)); }); });
(void)({ const Value t199233 = P14_82456; ({ const Value t199234[] = {TX(11342), Value(0.5), TX(1414), Value(0.8)}; invoke(t199233, NM(168), SITE(125380), t199234, uint32_t(4)); }); });
(void)({ const Value t199235 = P14_82456; ({ const Value t199236[] = {TX(11343), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t199235, NM(201), SITE(125381), t199236, uint32_t(4)); }); });
(void)({ const Value t199237[] = {P14_82456, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3665, undefined, t199237, uint32_t(5)); });
return undefined;
}
// front 121277
Value w14159(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82946 = c[0]; 
Value D9_82947 = ({ const Value t202312[] = {G.F40_3690}; call(G.sym_3618, undefined, t202312, uint32_t(1)); }); Value Q_82948 = TX(11942);
(void)({ const Value t202313 = P14_82946; ({ const Value t202314[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t202313, NM(518), SITE(126593), t202314, uint32_t(3)); }); });
(void)({ const Value t202315[] = {P14_82946, Value(116.0), Value(13.0), Value(24.0)}; call(G.under5_3624, undefined, t202315, uint32_t(4)); });
(void)({ const Value t202316 = P14_82946; ({ const Value t202317[] = {Q_82948, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202316, NM(76), SITE(126594), t202317, uint32_t(2)); }); });
(void)({ const Value t202318 = P14_82946; ({ const Value t202319[] = {D9_82947}; invoke(t202318, NM(166), SITE(126595), t202319, uint32_t(1)); }); });
(void)({ const Value t202320[] = {P14_82946, D9_82947, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3622, undefined, t202320, uint32_t(5)); });
(void)({ const Value t202321 = P14_82946; ({ const Value t202322[] = {Q_82948, Value(0.3), TX(2429), Value(0.7)}; invoke(t202321, NM(1753), SITE(126596), t202322, uint32_t(4)); }); });
Value W8_82949 = TX(11959);
(void)({ const Value t202323[] = {P14_82946, W8_82949, TX(11960), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3625, undefined, t202323, uint32_t(6)); });
(void)({ const Value t202324 = P14_82946; ({ const Value t202325[] = {({ const Value t202326[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3621, undefined, t202326, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t202324, NM(166), SITE(126597), t202325, uint32_t(3)); }); });
(void)({ const Value t202327 = P14_82946; ({ const Value t202328[] = {TX(11961), Value(1.0), TX(1414)}; invoke(t202327, NM(168), SITE(126598), t202328, uint32_t(3)); }); });
(void)({ const Value t202329 = P14_82946; ({ const Value t202330[] = {({ const Value t202331[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3620, undefined, t202331, uint32_t(3)); }), TX(1414)}; invoke(t202329, NM(166), SITE(126599), t202330, uint32_t(2)); }); });
(void)({ const Value t202332 = P14_82946; ({ const Value t202333[] = {({ const Value t202334[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3620, undefined, t202334, uint32_t(3)); }), TX(1414)}; invoke(t202332, NM(166), SITE(126600), t202333, uint32_t(2)); }); });
Value N8_82950 = TX(11962);
(void)({ const Value t202335 = P14_82946; ({ const Value t202336[] = {N8_82950, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t202335, NM(201), SITE(126601), t202336, uint32_t(4)); }); });
(void)({ const Value t202337 = P14_82946; ({ const Value t202338[] = {TX(11963), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(0.6), TX(1406), Value(0.18)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t202337, NM(1754), SITE(126602), t202338, uint32_t(4)); }); });
(void)({ const Value t202339 = P14_82946; ({ const Value t202340[] = {TX(11964), Value(0.45), TX(1345), Value(0.65)}; invoke(t202339, NM(1753), SITE(126603), t202340, uint32_t(4)); }); });
(void)({ const Value t202341 = P14_82946; ({ const Value t202342[] = {TX(11965), Value(0.5), TX(2429), Value(0.8)}; invoke(t202341, NM(1753), SITE(126604), t202342, uint32_t(4)); }); });
(void)({ const Value t202343 = P14_82946; ({ const Value t202344[] = {TX(11966), Value(0.45), TX(2429), Value(0.7)}; invoke(t202343, NM(168), SITE(126605), t202344, uint32_t(4)); }); });
(void)({ const Value t202345 = P14_82946; ({ const Value t202346[] = {TX(11967), Value(0.5), TX(2429), Value(0.8)}; invoke(t202345, NM(1753), SITE(126606), t202346, uint32_t(4)); }); });
Value G15_82951 = TX(11968);
(void)({ const Value t202347 = P14_82946; ({ const Value t202348[] = {TX(11969), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t202347, NM(201), SITE(126607), t202348, uint32_t(4)); }); });
(void)({ const Value t202349 = P14_82946; ({ const Value t202350[] = {G15_82951, TX(1413)}; invoke(t202349, NM(166), SITE(126608), t202350, uint32_t(2)); }); });
(void)({ const Value t202351 = P14_82946; ({ const Value t202352[] = {G15_82951, Value(0.4), TX(2429), Value(0.8)}; invoke(t202351, NM(168), SITE(126609), t202352, uint32_t(4)); }); });
Value V3_82952 = TX(11970);
(void)({ const Value t202353 = P14_82946; ({ const Value t202354[] = {V3_82952, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202353, NM(166), SITE(126610), t202354, uint32_t(2)); }); });
{ double x_82956 = (-26.0);
for (; (x_82956 < 27.0); (void)(x_82956 = (x_82956 + 2.2))) {
(void)({ const Value t202356 = P14_82946; ({ const Value t202357[] = {glue({TX(1625), Value((x_82956 * 0.98)), TX(11971), Value((x_82956 * 1.05)), TX(10711)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t202356, NM(168), SITE(126611), t202357, uint32_t(4)); }); });
} }
(void)({ const Value t202358 = P14_82946; ({ const Value t202359[] = {TX(11972), Value(1.7), TX(1413)}; invoke(t202358, NM(168), SITE(126612), t202359, uint32_t(3)); }); });
(void)({ const Value t202360 = P14_82946; ({ const Value t202361[] = {({ const Value t202362[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3621, undefined, t202362, uint32_t(5)); }), TX(1413)}; invoke(t202360, NM(166), SITE(126613), t202361, uint32_t(2)); }); });
(void)({ const Value t202363 = P14_82946; ({ const Value t202364[] = {({ const Value t202365[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3621, undefined, t202365, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t202363, NM(166), SITE(126614), t202364, uint32_t(2)); }); });
(void)({ const Value t202366 = P14_82946; ({ const Value t202367[] = {({ const Value t202368[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3621, undefined, t202368, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t202366, NM(168), SITE(126615), t202367, uint32_t(4)); }); });
Value L2_82953 = TX(11973);
(void)({ const Value t202369 = P14_82946; ({ const Value t202370[] = {L2_82953, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t202369, NM(76), SITE(126616), t202370, uint32_t(2)); }); });
(void)({ const Value t202371 = P14_82946; ({ const Value t202372[] = {TX(11974), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t202371, NM(76), SITE(126617), t202372, uint32_t(2)); }); });
(void)({ const Value t202373 = P14_82946; ({ const Value t202374[] = {TX(8301), ({ const Value t202375[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3621, undefined, t202375, uint32_t(5)); })}; invoke(t202373, NM(225), SITE(126618), t202374, uint32_t(2)); }); });
(void)({ const Value t202376 = P14_82946; ({ const Value t202377[] = {TX(173), ({ const Value t202378[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3621, undefined, t202378, uint32_t(5)); })}; invoke(t202376, NM(225), SITE(126619), t202377, uint32_t(2)); }); });
(void)({ const Value t202379 = P14_82946; ({ const Value t202380[] = {({ const Value t202381[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3620, undefined, t202381, uint32_t(3)); }), TX(1557), Value(0.6)}; invoke(t202379, NM(76), SITE(126620), t202380, uint32_t(3)); }); });
{ double x_82957 = 36.6;
for (; (x_82957 < 66.0); (void)(x_82957 = (x_82957 + 1.5))) {
(void)({ const Value t202383 = P14_82946; ({ const Value t202384[] = {glue({TX(1625), Value(x_82957), TX(11975), Value(x_82957), TX(11976)}), Value(0.18), TX(2448), Value(0.5)}; invoke(t202383, NM(1753), SITE(126621), t202384, uint32_t(4)); }); });
} }
(void)({ const Value t202385 = P14_82946; ({ const Value t202386[] = {TX(1838), TX(11977), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t202385, NM(225), SITE(126622), t202386, uint32_t(3)); }); });
(void)({ const Value t202387 = P14_82946; ({ const Value t202388[] = {TX(11978), Value(0.5), TX(1414), Value(0.8)}; invoke(t202387, NM(1753), SITE(126623), t202388, uint32_t(4)); }); });
(void)({ const Value t202389 = P14_82946; ({ const Value t202390[] = {L2_82953, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t202389, NM(1754), SITE(126624), t202390, uint32_t(4)); }); });
(void)({ const Value t202391 = P14_82946; ({ const Value t202392[] = {L2_82953, Value(0.5), TX(2429), Value(0.85)}; invoke(t202391, NM(1753), SITE(126625), t202392, uint32_t(4)); }); });
(void)({ const Value t202393 = P14_82946; ({ const Value t202394[] = {TX(11979), Value(0.4), TX(2429), Value(0.5)}; invoke(t202393, NM(1753), SITE(126626), t202394, uint32_t(4)); }); });
Value U2_82954 = TX(11980);
(void)({ const Value t202395 = P14_82946; ({ const Value t202396[] = {U2_82954, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202395, NM(166), SITE(126627), t202396, uint32_t(2)); }); });
(void)({ const Value t202397 = P14_82946; ({ const Value t202398[] = {U2_82954, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t202397, NM(201), SITE(126628), t202398, uint32_t(4)); }); });
(void)({ const Value t202399 = P14_82946; ({ const Value t202400[] = {U2_82954, Value(0.4), TX(2429), Value(0.8)}; invoke(t202399, NM(168), SITE(126629), t202400, uint32_t(4)); }); });
(void)({ const Value t202401 = P14_82946; ({ const Value t202402[] = {TX(11981), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t202401, NM(201), SITE(126630), t202402, uint32_t(4)); }); });
(void)({ const Value t202403 = P14_82946; ({ const Value t202404[] = {TX(11982), Value(0.35), TX(2429), Value(0.4)}; invoke(t202403, NM(168), SITE(126631), t202404, uint32_t(4)); }); });
(void)({ const Value t202405 = P14_82946; ({ const Value t202406[] = {({ const Value t202407[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3621, undefined, t202407, uint32_t(5)); }), TX(1414)}; invoke(t202405, NM(166), SITE(126632), t202406, uint32_t(2)); }); });
{ double y_82958 = 30.0;
for (; (y_82958 < 36.0); (void)(y_82958 = (y_82958 + 1.4))) {
(void)({ const Value t202409 = P14_82946; ({ const Value t202410[] = {glue({TX(10808), Value(y_82958), TX(11983), Value(y_82958)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t202409, NM(168), SITE(126633), t202410, uint32_t(4)); }); });
} }
Value O2_82955 = TX(11984);
(void)({ const Value t202411 = P14_82946; ({ const Value t202412[] = {O2_82955, TX(1414)}; invoke(t202411, NM(76), SITE(126634), t202412, uint32_t(2)); }); });
(void)({ const Value t202413 = P14_82946; ({ const Value t202414[] = {O2_82955, Value(0.45), TX(2429), Value(0.7)}; invoke(t202413, NM(1753), SITE(126635), t202414, uint32_t(4)); }); });
(void)({ const Value t202415 = P14_82946; ({ const Value t202416[] = {({ const Value t202417[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3621, undefined, t202417, uint32_t(5)); }), TX(1413)}; invoke(t202415, NM(76), SITE(126636), t202416, uint32_t(2)); }); });
(void)({ const Value t202418 = P14_82946; ({ const Value t202419[] = {TX(8301), ({ const Value t202420[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3621, undefined, t202420, uint32_t(5)); })}; invoke(t202418, NM(225), SITE(126637), t202419, uint32_t(2)); }); });
{ double y_82959 = 30.2;
for (; (y_82959 < 36.0); (void)(y_82959 = (y_82959 + 1.4))) {
(void)({ const Value t202422 = P14_82946; ({ const Value t202423[] = {glue({TX(11985), Value(y_82959), TX(11986), Value(y_82959)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t202422, NM(1753), SITE(126638), t202423, uint32_t(4)); }); });
} }
(void)({ const Value t202424 = P14_82946; ({ const Value t202425[] = {TX(11987), Value(0.5), TX(2429), Value(0.6)}; invoke(t202424, NM(168), SITE(126639), t202425, uint32_t(4)); }); });
(void)({ const Value t202426 = P14_82946; ({ const Value t202427[] = {TX(11988), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t202426, NM(201), SITE(126640), t202427, uint32_t(4)); }); });
(void)({ const Value t202428 = P14_82946; ({ const Value t202429[] = {({ const Value t202430[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t202430, uint32_t(5)); }), TX(1414)}; invoke(t202428, NM(166), SITE(126641), t202429, uint32_t(2)); }); });
(void)({ const Value t202431 = P14_82946; ({ const Value t202432[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t202431, NM(547), SITE(126642), t202432, uint32_t(4)); }); });
(void)({ const Value t202433 = P14_82946; ({ const Value t202434[] = {({ const Value t202435[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3620, undefined, t202435, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t202433, NM(76), SITE(126643), t202434, uint32_t(2)); }); });
return undefined;
}
// front 121719
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83077 = c[0]; 
Value D9_83078 = ({ const Value t203092[] = {G.F43_3697}; call(G.sym_3618, undefined, t203092, uint32_t(1)); });
(void)({ const Value t203093 = P14_83077; ({ const Value t203094[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t203093, NM(518), SITE(126899), t203094, uint32_t(3)); }); });
(void)({ const Value t203095[] = {P14_83077, Value(126.0), Value(12.0), Value(18.0)}; call(G.under5_3624, undefined, t203095, uint32_t(4)); });
(void)({ const Value t203096 = P14_83077; ({ const Value t203097[] = {D9_83078}; invoke(t203096, NM(166), SITE(126900), t203097, uint32_t(1)); }); });
(void)({ const Value t203098[] = {P14_83077, D9_83078, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_3622, undefined, t203098, uint32_t(5)); });
(void)({ const Value t203099[] = {P14_83077, D9_83078, Value(24.0), Value(34.0), Value(48.0), TX(1406), Value(0.1)}; call(G.band4_3623, undefined, t203099, uint32_t(7)); });
Value W8_83079 = TX(12103);
(void)({ const Value t203100[] = {P14_83077, W8_83079, TX(12104), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_3625, undefined, t203100, uint32_t(6)); });
(void)({ const Value t203101 = P14_83077; ({ const Value t203102[] = {({ const Value t203103[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_3621, undefined, t203103, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t203101, NM(166), SITE(126901), t203102, uint32_t(3)); }); });
(void)({ const Value t203104 = P14_83077; ({ const Value t203105[] = {TX(12105), Value(1.2), TX(1414), Value(1.0)}; invoke(t203104, NM(168), SITE(126902), t203105, uint32_t(4)); }); });
(void)({ const Value t203106 = P14_83077; ({ const Value t203107[] = {W8_83079, Value(0.5), TX(2434), Value(0.9)}; invoke(t203106, NM(168), SITE(126903), t203107, uint32_t(4)); }); });
Value N8_83080 = TX(12106);
(void)({ const Value t203108 = P14_83077; ({ const Value t203109[] = {N8_83080, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.55), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t203108, NM(201), SITE(126904), t203109, uint32_t(4)); }); });
(void)({ const Value t203110 = P14_83077; ({ const Value t203111[] = {TX(12107), Value(0.5), TX(2429), Value(0.75)}; invoke(t203110, NM(1753), SITE(126905), t203111, uint32_t(4)); }); });
(void)({ const Value t203112 = P14_83077; ({ const Value t203113[] = {TX(12108), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t203112, NM(1754), SITE(126906), t203113, uint32_t(4)); }); });
Value V3_83081 = TX(12109);
(void)({ const Value t203114 = P14_83077; ({ const Value t203115[] = {V3_83081, TX(1414)}; invoke(t203114, NM(76), SITE(126907), t203115, uint32_t(2)); }); });
{ double x_83085 = 26.0;
for (; (x_83085 < 43.0); (void)(x_83085 = (x_83085 + 1.8))) {
(void)({ const Value t203117 = P14_83077; ({ const Value t203118[] = {glue({TX(1625), Value(x_83085), TX(12110), Value(x_83085), TX(12111)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t203117, NM(1753), SITE(126908), t203118, uint32_t(4)); }); });
} }
(void)({ const Value t203119 = P14_83077; ({ const Value t203120[] = {V3_83081, Value(0.45), TX(2429), Value(0.8)}; invoke(t203119, NM(1753), SITE(126909), t203120, uint32_t(4)); }); });
(void)({ const Value t203121 = P14_83077; ({ const Value t203122[] = {TX(12112), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t203121, NM(1754), SITE(126910), t203122, uint32_t(4)); }); });
(void)({ const Value t203123 = P14_83077; ({ const Value t203124[] = {TX(12113), TX(1414)}; invoke(t203123, NM(166), SITE(126911), t203124, uint32_t(2)); }); });
(void)({ const Value t203125 = P14_83077; ({ const Value t203126[] = {TX(12114), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t203125, NM(201), SITE(126912), t203126, uint32_t(4)); }); });
(void)({ const Value t203127 = P14_83077; ({ const Value t203128[] = {({ const Value t203129[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3620, undefined, t203129, uint32_t(4)); }), TX(1413)}; invoke(t203127, NM(166), SITE(126913), t203128, uint32_t(2)); }); });
(void)({ const Value t203130 = P14_83077; ({ const Value t203131[] = {({ const Value t203132[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_3620, undefined, t203132, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203130, NM(166), SITE(126914), t203131, uint32_t(2)); }); });
(void)({ const Value t203133 = P14_83077; ({ const Value t203134[] = {({ const Value t203135[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_3620, undefined, t203135, uint32_t(4)); }), TX(1413)}; invoke(t203133, NM(166), SITE(126915), t203134, uint32_t(2)); }); });
(void)({ const Value t203136 = P14_83077; ({ const Value t203137[] = {({ const Value t203138[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_3620, undefined, t203138, uint32_t(4)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t203136, NM(168), SITE(126916), t203137, uint32_t(4)); }); });
Value L2_83082 = TX(12115);
(void)({ const Value t203139 = P14_83077; ({ const Value t203140[] = {L2_83082, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t203139, NM(76), SITE(126917), t203140, uint32_t(2)); }); });
(void)({ const Value t203141 = P14_83077; ({ const Value t203142[] = {L2_83082, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t203141, NM(1754), SITE(126918), t203142, uint32_t(4)); }); });
(void)({ const Value t203143 = P14_83077; ({ const Value t203144[] = {({ const Value t203145[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_3620, undefined, t203145, uint32_t(3)); }), TX(1414)}; invoke(t203143, NM(76), SITE(126919), t203144, uint32_t(2)); }); });
(void)({ const Value t203146 = P14_83077; ({ const Value t203147[] = {({ const Value t203148[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_3620, undefined, t203148, uint32_t(3)); }), TX(1413)}; invoke(t203146, NM(76), SITE(126920), t203147, uint32_t(2)); }); });
(void)({ const Value t203149 = P14_83077; ({ const Value t203150[] = {TX(173), ({ const Value t203151[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_3620, undefined, t203151, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t203149, NM(225), SITE(126921), t203150, uint32_t(3)); }); });
(void)({ const Value t203152 = P14_83077; ({ const Value t203153[] = {({ const Value t203154[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_3620, undefined, t203154, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t203152, NM(76), SITE(126922), t203153, uint32_t(3)); }); });
(void)({ const Value t203155 = P14_83077; ({ const Value t203156[] = {TX(12116), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t203155, NM(76), SITE(126923), t203156, uint32_t(2)); }); });
(void)({ const Value t203157 = P14_83077; ({ const Value t203158[] = {TX(1838), TX(12117), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t203157, NM(225), SITE(126924), t203158, uint32_t(3)); }); });
(void)({ const Value t203159 = P14_83077; ({ const Value t203160[] = {TX(8301), TX(12118), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t203159, NM(225), SITE(126925), t203160, uint32_t(3)); }); });
(void)({ const Value t203161 = P14_83077; ({ const Value t203162[] = {L2_83082, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.6), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t203161, NM(1754), SITE(126926), t203162, uint32_t(4)); }); });
(void)({ const Value t203163 = P14_83077; ({ const Value t203164[] = {L2_83082, Value(0.5), TX(2429), Value(0.85)}; invoke(t203163, NM(1753), SITE(126927), t203164, uint32_t(4)); }); });
Value O2_83083 = TX(12119);
(void)({ const Value t203165 = P14_83077; ({ const Value t203166[] = {TX(12120), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.4), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1406), Value(0.14)})})}; invoke(t203165, NM(1754), SITE(126928), t203166, uint32_t(4)); }); });
(void)({ const Value t203167 = P14_83077; ({ const Value t203168[] = {O2_83083, TX(1414)}; invoke(t203167, NM(76), SITE(126929), t203168, uint32_t(2)); }); });
(void)({ const Value t203169[] = {P14_83077, O2_83083, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3698, undefined, t203169, uint32_t(10)); });
(void)({ const Value t203170[] = {P14_83077, TX(12121), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_3698, undefined, t203170, uint32_t(10)); });
(void)({ const Value t203171 = P14_83077; ({ const Value t203172[] = {O2_83083, Value(0.55), TX(2429), Value(0.8)}; invoke(t203171, NM(1753), SITE(126930), t203172, uint32_t(4)); }); });
(void)({ const Value t203173 = P14_83077; ({ const Value t203174[] = {TX(12122), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t203173, NM(1754), SITE(126931), t203174, uint32_t(4)); }); });
Value G15_83084 = TX(12123);
(void)({ const Value t203175 = P14_83077; ({ const Value t203176[] = {G15_83084, TX(1414)}; invoke(t203175, NM(166), SITE(126932), t203176, uint32_t(2)); }); });
(void)({ const Value t203177[] = {P14_83077, G15_83084, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_3698, undefined, t203177, uint32_t(10)); });
(void)({ const Value t203178 = P14_83077; ({ const Value t203179[] = {G15_83084, Value(0.55), TX(2429), Value(0.8)}; invoke(t203178, NM(168), SITE(126933), t203179, uint32_t(4)); }); });
(void)({ const Value t203180 = P14_83077; ({ const Value t203181[] = {TX(12124), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203180, NM(166), SITE(126934), t203181, uint32_t(2)); }); });
(void)({ const Value t203182 = P14_83077; ({ const Value t203183[] = {TX(12125), Value(0.4), TX(1414), Value(0.8)}; invoke(t203182, NM(168), SITE(126935), t203183, uint32_t(4)); }); });
(void)({ const Value t203184 = P14_83077; ({ const Value t203185[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t203184, NM(547), SITE(126936), t203185, uint32_t(4)); }); });
return undefined;
}
// two5 123833
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value x02_83622 = c[0]; Value y02_83623 = c[1]; Value x12_83624 = c[2]; Value y12_83625 = c[3]; Value t207175 = c[4]; if (t207175.undef()) t207175 = Value(0.0); Value b_83626 = t207175; 
return glue({TX(1625), ({ const Value t207176[] = {x02_83622}; call(G.N5_3728, undefined, t207176, uint32_t(1)); }), TX(25), ({ const Value t207177[] = {y02_83623}; call(G.N5_3728, undefined, t207177, uint32_t(1)); }), TX(8303), ({ const Value t207178[] = {add(Value((num(add(x02_83622, x12_83624)) / 2.0)), b_83626)}; call(G.N5_3728, undefined, t207178, uint32_t(1)); }), TX(25), ({ const Value t207179[] = {Value((num(add(y02_83623, y12_83625)) / 2.0))}; call(G.N5_3728, undefined, t207179, uint32_t(1)); }), TX(190), ({ const Value t207180[] = {x12_83624}; call(G.N5_3728, undefined, t207180, uint32_t(1)); }), TX(25), ({ const Value t207181[] = {y12_83625}; call(G.N5_3728, undefined, t207181, uint32_t(1)); })});
}
// draw 124287
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83947 = c[0]; Value L2_83948 = c[1]; Value X_83949 = c[2]; 
const Value t208021 = listOf(({ const Value t208020[] = {P14_83947, L2_83948, X_83949, made(SHAPE(1962), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3732, undefined, t208020, uint32_t(4)); })); Value x_83950 = element(t208021, 0.0); Value y_83951 = element(t208021, 1.0);
(void)({ const Value t208022[] = {P14_83947, ({ const Value t208023[] = {Value((num(x_83950) * 0.7)), Value(0.0), Value((num(x_83950) * 0.48)), Value((num(y_83951) - 4.0)), Value(3.0)}; call(G.between4_3742, undefined, t208023, uint32_t(5)); }), Value(0.0), y_83951, Value(0.07)}; call(G.raise_3735, undefined, t208022, uint32_t(5)); });
(void)({ const Value t208024[] = {P14_83947, ({ const Value t208025[] = {Value((num(x_83950) * 0.7)), Value(0.0), Value((num(x_83950) * 0.48)), Value((num(y_83951) - 4.0)), Value(3.0)}; call(G.two5_3740, undefined, t208025, uint32_t(5)); }), Value(0.28)}; call(G.fold_3734, undefined, t208024, uint32_t(3)); });
return undefined;
}
// function 124390
Value w14329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_83980 = c.fn->held_()[0]; const double w_83982 = num(c.fn->held_()[1]); const Value c2_83981 = c.fn->held_()[2]; const double y_83984 = num(c.fn->held_()[3]); const double h4_83983 = num(c.fn->held_()[4]);  Value k_83985 = c[0]; Value n3_83986 = c[1]; 
double x_83987 = ({ double t208082 = std::ceil((num(get(t_83980, NM(575), SITE(128455))) * 0.06)); (t208082 + (num(n3_83986) * w_83982)); });
if (truthy(element(G.TONES_3755, k_83985))) {
{
(void)({ const Value t208083 = element(G.TONES_3755, k_83985); set(c2_83981, NM(49), t208083, SITE(128456)); t208083; });
(void)({ const Value t208084 = c2_83981; ({ const Value t208085[] = {Value(x_83987), Value(y_83984), Value(w_83982), Value(h4_83983)}; invoke(t208084, NM(243), SITE(128457), t208085, uint32_t(4)); }); });
(void)({ Value t208087 = get(self, NM(3052), SITE(128460)); ({ const Value t208086 = listed({Value(((x_83987 + (w_83982 / 2.0)) / num(get(t_83980, NM(575), SITE(128458))))), Value(((y_83984 + (h4_83983 / 2.0)) / num(get(t_83980, NM(1745), SITE(128459)))))}); put(t208087, k_83985, t208086); t208086; }); });
}
} else {
{
(void)({ const Value t208088 = TX(12863); set(c2_83981, NM(49), t208088, SITE(128461)); t208088; });
(void)({ const Value t208089 = c2_83981; ({ const Value t208090[] = {Value(x_83987), Value(y_83984), Value((w_83982 * 3.0)), Value(h4_83983)}; invoke(t208089, NM(243), SITE(128462), t208090, uint32_t(4)); }); });
(void)({ const Value t208091 = TX(4853); set(c2_83981, NM(49), t208091, SITE(128463)); t208091; });
double n4_83988 = 9.0; double s2_83989 = ((w_83982 * 3.0) / n4_83988);
{ double i_83990 = 0.0;
for (; (i_83990 < n4_83988); (i_83990 = (i_83990 + 1.0))) {
(void)({ const Value t208093 = c2_83981; ({ const Value t208094[] = {Value((x_83987 + ((i_83990 + 0.5) * s2_83989))), Value(y_83984), Value((s2_83989 * 0.5)), Value(h4_83983)}; invoke(t208093, NM(243), SITE(128464), t208094, uint32_t(4)); }); });
} }
(void)({ const Value t208095 = listed({Value((x_83987 / num(get(t_83980, NM(575), SITE(128465))))), Value(((x_83987 + (w_83982 * 3.0)) / num(get(t_83980, NM(575), SITE(128466))))), Value(((y_83984 + (h4_83983 / 2.0)) / num(get(t_83980, NM(1745), SITE(128467)))))}); set(self, NM(1611), t208095, SITE(128468)); t208095; });
}
}
return undefined;
}
// empty 124701
Value w14389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t208438(get(self, NM(3057), SITE(128653))); t208438.next();) { Value q2_84236 = t208438.now();
(void)({ const Value t208439 = self; ({ Arr* t208440 = array(1); spread(t208440, q2_84236); const Value t208440r = invoke(t208439, NM(947), SITE(128654), t208440->a, uint32_t(t208440->n)); keep(t208440); t208440r; }); });
}
(void)({ const double t208441 = 0.0; set(get(self, NM(3057), SITE(128655)), NM(7), Value(t208441), SITE(128656)); t208441; });
return undefined;
}
// function 125215
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84372 = c.fn->held_()[0]; const Value r_84371 = c.fn->held_()[1];  Value k_84374 = c[0]; 
return Value(((!truthy(({ const Value t209006 = G.TASTE_3783; ({ const Value t209007[] = {k_84374}; invoke(t209006, NM(249), SITE(129280), t209007, uint32_t(1)); }); })) && !truthy(({ const Value t209008 = get(l_84372, NM(450), SITE(129281)); ({ const Value t209009[] = {k_84374}; invoke(t209008, NM(249), SITE(129282), t209009, uint32_t(1)); }); }))) && ({ Value t209011 = element(r_84371, k_84374); !equal(t209011, (truthy(({ const bool t209010 = equal(k_84374, TX(242)); !t209010 ? Value(t209010) : get(r_84371, NM(2191), SITE(129286)); })) ? Value(Jmax(1.0, num(get(get(l_84372, NM(162), SITE(129283)), NM(212), SITE(129284))))) : element(get(l_84372, NM(162), SITE(129285)), k_84374))); })));
}
// function 127510
Value w14653(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_85749 = c.fn->held_()[0]; const double go4_85764 = num(c.fn->held_()[1]);  const Value t212816 = listOf(c[0]); Value q2_85777 = element(t212816, 1.0); Value lit6_85778 = element(t212816, 2.0); Value i_85779 = c[1]; 
(void)({ Value t212824 = get(q2_85777, NM(94), SITE(132665)); ({ const Value t212823 = ({ Value t212822 = ({ const Value t212817 = get(get(q2_85777, NM(94), SITE(132658)), NM(3174), SITE(132659)); !t212817.none() ? t212817 : (truthy(get(st4_85749, NM(502), SITE(132660))) ? lit6_85778 : Value(0.0)); }); add(t212822, Value(({ double t212821 = ({ double t212820 = (less(i_85779, Value(3.0), 0) ? (num(lit6_85778) * (1.0 - num(({ const Value t212818[] = {get(q2_85777, NM(766), SITE(132661)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t212818, uint32_t(3)); })))) : 0.0); (t212820 - num(({ const Value t212819 = get(get(q2_85777, NM(94), SITE(132662)), NM(3174), SITE(132663)); !t212819.none() ? t212819 : Value(0.0); }))); }); (t212821 * (truthy(get(st4_85749, NM(502), SITE(132664))) ? 1.0 : go4_85764)); }))); }); set(t212824, NM(3174), t212823, SITE(132666)); t212823; }); });
return undefined;
}
// step 128439
Value w14760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86325 = c[0]; Value dt_86326 = c[1]; 
Value on13_86327 = ({ const Value t213821[] = {t_86325}; call(G.lit5_3901, undefined, t213821, uint32_t(1)); });
if (truthy(get(self, NM(1254), SITE(133535)))) {
{
(void)({ const Value t213822 = on13_86327; set(self, NM(81), t213822, SITE(133536)); t213822; });
}
} else {
if (truthy(({ const Value t213823 = on13_86327; !truthy(t213823) ? t213823 : Value(!truthy(get(self, NM(81), SITE(133537)))); }))) {
(void)({ const double t213824 = 1.5; set(self, NM(582), Value(t213824), SITE(133538)); t213824; });
}
}
(void)({ const Value t213825 = on13_86327; set(self, NM(81), t213825, SITE(133539)); t213825; });
if (less(get(self, NM(582), SITE(133540)), Value(0.0), 1)) {
(void)({ const Value t213826 = self; const Value t213828 = get(t213826, NM(582), SITE(133541)); const double t213829 = (num(t213828) - num(dt_86326)); set(t213826, NM(582), Value(t213829), SITE(133542)); t213829; });
}
double sw_86328 = (less(get(self, NM(582), SITE(133544)), Value(0.3), 1) ? std::sin((num(({ const Value t213830[] = {Value(((1.5 - num(get(self, NM(582), SITE(133543)))) / 1.2))}; call(G.clamp13_3863, undefined, t213830, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_86329 = ({ const Value t213831 = get(self, NM(1254), SITE(133545)); truthy(t213831) ? t213831 : Value(less(dt_86326, Value(0.3), 1)); });
(void)({ const double t213832 = 0.0; set(self, NM(1254), Value(t213832), SITE(133546)); t213832; });
(void)({ const Value t213833 = self; const Value t213835 = get(t213833, NM(1180), SITE(133547)); const Value t213836 = add(t213835, Value(((std::fabs(num(({ const Value t213837 = get(t_86325, NM(1777), SITE(133548)); truthy(t213837) ? t213837 : Value(0.0); }))) * num(dt_86326)) / 3600.0))); set(t213833, NM(1180), t213836, SITE(133549)); t213836; });
Value v_86330 = get(self, NM(150), SITE(133550));
for (Walk t213838(get(self, NM(154), SITE(133551))); t213838.next();) { Value c2_86333 = t213838.now();
{
if (!truthy(get(c2_86333, NM(150), SITE(133552)))) {
continue;
}
if (truthy(get(c2_86333, NM(1889), SITE(133553)))) {
{
bool wheel5_86334 = (equal(get(c2_86333, NM(117), SITE(133554)), TX(4762)) && equal(get(c2_86333, NM(2459), SITE(133555)), TX(4782)));
Value aim2_86335 = (truthy(({ const Value t213841 = on13_86327; truthy(t213841) ? t213841 : Value(wheel5_86334); })) ? ({ const Value t213839 = c2_86333; ({ const Value t213840[] = {t_86325}; invoke(t213839, NM(150), SITE(133556), t213840, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t213842 = get(c2_86333, NM(582), SITE(133557)); !truthy(t213842) ? t213842 : Value(sw_86328); }))) {
(void)(aim2_86335 = Value(({ Value t213843 = aim2_86335; Jmax(num(t213843), (sw_86328 * num(get(c2_86333, NM(600), SITE(133558))))); })));
}
(void)(aim2_86335 = Value(({ Value t213844 = aim2_86335; Jmin(num(t213844), (num(get(c2_86333, NM(600), SITE(133559))) * 1.02)); })));
if (truthy(quick2_86329)) {
{
(void)({ const Value t213845 = aim2_86335; set(c2_86333, NM(3176), t213845, SITE(133560)); t213845; });
(void)({ const double t213846 = 0.0; set(c2_86333, NM(963), Value(t213846), SITE(133561)); t213846; });
}
} else {
{
const Value t213849 = listOf(({ const Value t213848 = ({ Value t213847 = G.MOVE2_3878; element(t213847, get(c2_86333, NM(2459), SITE(133562))); }); truthy(t213848) ? t213848 : get(G.MOVE2_3878, NM(393), SITE(133563)); })); Value q2_86336 = element(t213849, 0.0); Value z_86337 = element(t213849, 1.0); double m3_86338 = std::ceil((Jmin(num(dt_86326), 0.1) / 0.008)); double e_86339 = (Jmin(num(dt_86326), 0.1) / m3_86338);
{ double i_86340 = 0.0;
for (; (i_86340 < m3_86338); (i_86340 = (i_86340 + 1.0))) {
{
(void)({ const Value t213851 = c2_86333; const Value t213853 = get(t213851, NM(963), SITE(133564)); const Value t213854 = add(t213853, Value((({ double t213858 = ({ double t213856 = (num(q2_86336) * num(q2_86336)); (t213856 * ({ Value t213855 = aim2_86335; (num(t213855) - num(get(c2_86333, NM(3176), SITE(133565)))); })); }); (t213858 - ({ double t213857 = ((2.0 * num(z_86337)) * num(q2_86336)); (t213857 * num(get(c2_86333, NM(963), SITE(133566)))); })); }) * e_86339))); set(t213851, NM(963), t213854, SITE(133567)); t213854; });
(void)({ const Value t213859 = c2_86333; const Value t213861 = get(t213859, NM(3176), SITE(133568)); const Value t213862 = add(t213861, Value((num(get(c2_86333, NM(963), SITE(133569))) * e_86339))); set(t213859, NM(3176), t213862, SITE(133570)); t213862; });
}
} }
if (!(std::fabs(num(get(c2_86333, NM(3176), SITE(133571)))) < 1000000.0)) {
{
(void)({ const Value t213863 = aim2_86335; set(c2_86333, NM(3176), t213863, SITE(133572)); t213863; });
(void)({ const double t213864 = 0.0; set(c2_86333, NM(963), Value(t213864), SITE(133573)); t213864; });
}
}
}
}
}
} else {
{
Value aim2_86341 = (truthy(on13_86327) ? ({ const Value t213865[] = {({ const Value t213866 = c2_86333; ({ const Value t213867[] = {t_86325, get(self, NM(2106), SITE(133574))}; invoke(t213866, NM(150), SITE(133575), t213867, uint32_t(2)); }); }), element(get(c2_86333, NM(64), SITE(133576)), 0.0), element(get(c2_86333, NM(64), SITE(133577)), 1.0)}; call(G.clamp13_3863, undefined, t213865, uint32_t(3)); }) : ({ const Value t213868 = get(c2_86333, NM(438), SITE(133578)); !t213868.none() ? t213868 : element(get(c2_86333, NM(64), SITE(133579)), 0.0); }));
if (truthy(({ const Value t213869 = get(c2_86333, NM(582), SITE(133580)); !truthy(t213869) ? t213869 : Value(sw_86328); }))) {
(void)(aim2_86341 = Value(({ Value t213871 = aim2_86341; Jmax(num(t213871), num(({ const Value t213870[] = {element(get(c2_86333, NM(64), SITE(133581)), 0.0), element(get(c2_86333, NM(64), SITE(133582)), 1.0), Value(sw_86328)}; call(G.mix10_3864, undefined, t213870, uint32_t(3)); }))); })));
}
(void)({ const Value t213875 = (truthy(quick2_86329) ? aim2_86341 : ({ Value t213874 = get(c2_86333, NM(3176), SITE(133583)); add(t213874, Value(({ double t213873 = ({ Value t213872 = aim2_86341; (num(t213872) - num(get(c2_86333, NM(3176), SITE(133584)))); }); (t213873 * Jmin(1.0, (num(dt_86326) * num(get(c2_86333, NM(529), SITE(133585)))))); }))); })); set(c2_86333, NM(3176), t213875, SITE(133586)); t213875; });
}
}
}
}
double f3_86331 = (truthy(quick2_86329) ? 1.0 : Jmin(1.0, (num(dt_86326) * 14.0)));
(void)({ const Value t213876 = v_86330; const Value t213878 = get(t213876, NM(28), SITE(133587)); const Value t213879 = add(t213878, Value((({ Value t213881 = ({ const Value t213880 = get(t_86325, NM(28), SITE(133588)); truthy(t213880) ? t213880 : Value(0.0); }); (num(t213881) - num(get(v_86330, NM(28), SITE(133589)))); }) * f3_86331))); set(t213876, NM(28), t213879, SITE(133590)); t213879; });
double s2_86332 = ({ double t213883 = std::fabs(num(({ const Value t213882 = get(t_86325, NM(1777), SITE(133591)); truthy(t213882) ? t213882 : Value(0.0); }))); (t213883 * num(get(G.U_107, NM(117), SITE(133592)))); });
if ((std::fabs((s2_86332 - num(get(v_86330, NM(879), SITE(133593))))) > 0.62)) {
(void)({ const double t213884 = Jround(s2_86332); set(v_86330, NM(879), Value(t213884), SITE(133594)); t213884; });
}
(void)({ const Value t213885 = (equal(get(t_86325, NM(57), SITE(133597)), Value((-1.0))) ? TX(38) : (!truthy(get(t_86325, NM(57), SITE(133596))) ? TX(39) : Value(toStr(get(t_86325, NM(57), SITE(133595)))))); set(v_86330, NM(57), t213885, SITE(133598)); t213885; });
(void)({ const Value t213887 = ({ const Value t213886 = get(t_86325, NM(2471), SITE(133599)); !t213886.none() ? t213886 : Value(20.0); }); set(v_86330, NM(1450), t213887, SITE(133600)); t213887; });
(void)({ const Value t213889 = ({ const Value t213888 = get(t_86325, NM(2212), SITE(133601)); !t213888.none() ? t213888 : Value(20.0); }); set(v_86330, NM(2212), t213889, SITE(133602)); t213889; });
(void)({ const Value t213891 = ({ const Value t213890 = get(t_86325, NM(1840), SITE(133603)); truthy(t213890) ? t213890 : Value(0.0); }); set(v_86330, NM(1840), t213891, SITE(133604)); t213891; });
(void)({ const Value t213895 = ({ const Value t213892[] = {({ const Value t213893 = get(G.KIND11_3877, NM(420), SITE(133605)); ({ const Value t213894[] = {t_86325, get(self, NM(2106), SITE(133606))}; invoke(t213893, NM(150), SITE(133607), t213894, uint32_t(2)); }); })}; call(G.clamp13_3863, undefined, t213892, uint32_t(1)); }); set(v_86330, NM(420), t213895, SITE(133608)); t213895; });
(void)({ const Value t213896 = get(self, NM(1079), SITE(133609)); set(v_86330, NM(1079), t213896, SITE(133610)); t213896; });
(void)({ const Value t213897 = get(self, NM(38), SITE(133611)); set(v_86330, NM(260), t213897, SITE(133612)); t213897; });
(void)({ const double t213898 = (less(get(G.U_107, NM(117), SITE(133613)), Value(1.0), 0) ? 220.0 : 350.0); set(v_86330, NM(2972), Value(t213898), SITE(133614)); t213898; });
(void)({ const Value t213899 = (less(get(t_86325, NM(2289), SITE(133617)), Value(0.0), 1) ? get(t_86325, NM(2289), SITE(133615)) : Value((num(get(self, NM(1079), SITE(133616))) * 0.985))); set(v_86330, NM(1943), t213899, SITE(133618)); t213899; });
return undefined;
}
// dust 131300
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value o_87338 = c[0]; Value u_87339 = c[1]; 
bool leg3_87340 = (Jmod(num(u_87339), 2.2) > 1.1); double w_87341 = (std::sin(((num(u_87339) * G.TAU61_3977) * 2.6)) * 0.06);
(void)({ const Value t217193[] = {o_87338, Value((G.STAND2_4002 - (0.03 * double(leg3_87340)))), Value((leg3_87340 ? 26.0 : 6.0)), Value((leg3_87340 ? 30.0 : 22.0)), (leg3_87340 ? TX(13283) : TX(3645)), (leg3_87340 ? TX(13284) : TX(3645))}; call(G.pose2_4018, undefined, t217193, uint32_t(6)); });
(void)({ const Value t217194 = o_87338; const Value t217195 = Value(10.0); const Value t217196 = element(t217194, t217195); const Value t217197 = add(t217196, Value(w_87341)); put(t217194, t217195, t217197); t217197; });
(void)({ const Value t217198 = o_87338; const Value t217199 = Value(12.0); const Value t217200 = element(t217198, t217199); const double t217201 = (num(t217200) - w_87341); put(t217198, t217199, Value(t217201)); t217201; });
return undefined;
}
// phone 131332
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value o_87355 = c[0]; Value u_87356 = c[1]; 
return ({ const Value t217235[] = {o_87355, Value(G.STAND2_4002), Value((1.0 + (std::sin((num(u_87356) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_87356), 3.4) > 2.0) ? TX(2587) : TX(752)), TX(6358)}; call(G.pose2_4018, undefined, t217235, uint32_t(6)); });
}
// blend 131588
Value w15031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_87432 = c[0]; 
(void)(f3_87432 = ({ const Value t217537[] = {f3_87432}; call(G.ease9_3985, undefined, t217537, uint32_t(1)); }));
Value s2_87433 = get(self, NM(64), SITE(135828)); Value o_87434 = get(self, NM(94), SITE(135829)); Value n3_87435 = get(self, NM(97), SITE(135830));
if (less(f3_87432, Value(1.0), 3)) {
(void)({ const Value t217538 = s2_87433; ({ const Value t217539[] = {n3_87435}; invoke(t217538, NM(162), SITE(135831), t217539, uint32_t(1)); }); });
} else {
{
{ double i_87436 = 0.0;
for (; ({ double t217541 = i_87436; (t217541 < G.N7_4015); }); (i_87436 = (i_87436 + 1.0))) {
(void)({ double t217546 = i_87436; ({ const Value t217545 = ({ Value t217544 = element(o_87434, i_87436); add(t217544, Value(({ double t217543 = ({ Value t217542 = element(n3_87435, i_87436); (num(t217542) - num(element(o_87434, i_87436))); }); (t217543 * num(f3_87432)); }))); }); put(s2_87433, Value(t217546), t217545); t217545; }); });
} }
(void)({ double t217548 = G.N7_4015; ({ const Value t217547 = (less(f3_87432, Value(0.5), 1) ? element(n3_87435, G.N7_4015) : Value(0.0)); put(s2_87433, Value(t217548), t217547); t217547; }); });
}
}
return undefined;
}
// function 132317
Value w15078(const Call& c) { (void)c;     Value s2_87679 = c[0]; 
(void)({ const double t218243 = 1.0; set(s2_87679, NM(2443), Value(t218243), SITE(136446)); t218243; });
return undefined;
}
// function 132333
Value w15081(const Call& c) { (void)c;     Value s2_87700 = c[0]; 
(void)({ const bool t218439 = false; set(s2_87700, NM(1027), Value(t218439), SITE(136510)); t218439; });
(void)({ const Value t218440 = TX(2534); set(s2_87700, NM(10), t218440, SITE(136511)); t218440; });
return undefined;
}
// function 135588
Value w15360(const Call& c) { (void)c;   const Value done2_89311 = c.fn->held_()[0];   
return ({ const Value t223228[] = {Value(true)}; call(done2_89311, undefined, t223228, uint32_t(1)); });
}
// hush 136557
Value w15452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t224456(({ Arr* t224457 = array(1); spread(t224457, get(self, NM(1341), SITE(142291))); Value{t224457}; })); t224456.next();) { Value v_89598 = t224456.now();
(void)({ const Value t224458 = self; ({ const Value t224459[] = {v_89598, Value(0.15)}; invoke(t224458, NM(893), SITE(142292), t224459, uint32_t(2)); }); });
}
(void)({ const Value t224460 = Value(array()); set(self, NM(424), t224460, SITE(142293)); t224460; });
if (truthy(get(self, NM(545), SITE(142294)))) {
{
(void)({ const Value t224461 = self; ({ const Value t224462[] = {get(self, NM(545), SITE(142295)), Value(0.0), Value(0.15), Value(true)}; invoke(t224461, NM(964), SITE(142296), t224462, uint32_t(4)); }); });
(void)({ const Value t224463 = null; set(self, NM(545), t224463, SITE(142297)); t224463; });
}
}
for (Keys t224464(get(self, NM(470), SITE(142298))); t224464.next();) { Value k_89599 = t224464.now();
if (truthy(get(element(get(self, NM(470), SITE(142299)), k_89599), NM(76), SITE(142300)))) {
{
(void)({ const Value t224465 = self; ({ const Value t224466[] = {get(element(get(self, NM(470), SITE(142301)), k_89599), NM(76), SITE(142302)), Value(0.0), Value(0.15), Value(true)}; invoke(t224465, NM(964), SITE(142303), t224466, uint32_t(4)); }); });
(void)({ const Value t224467 = null; set(element(get(self, NM(470), SITE(142304)), k_89599), NM(76), t224467, SITE(142305)); t224467; });
}
}
}
return undefined;
}
// function 136956
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value e_89809 = c[0]; 
return Value((({ double t225565 = ({ Value t225562 = ({ const Value t225559[] = {e_89809, TX(13575), TX(13572), TX(168), TX(13576)}; call(G.at11_4146, undefined, t225559, uint32_t(5)); }); (num(t225562) * num(({ Value t225561 = ({ Value t225560 = get(e_89809, NM(300), SITE(143059)); add(t225560, Value((0.7 * num(get(e_89809, NM(3473), SITE(143060)))))); }); add(t225561, Value((truthy(get(e_89809, NM(1309), SITE(143062))) ? (0.4 * num(get(e_89809, NM(231), SITE(143061)))) : 0.0))); }))); }); (t225565 * num(({ const Value t225563 = e_89809; ({ const Value t225564[] = {Value(95.0), Value(300.0)}; invoke(t225563, NM(374), SITE(143063), t225564, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136996
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value e_89845 = c[0]; 
return Value((({ Value t225815 = (equal(get(e_89845, NM(63), SITE(143180)), TX(12)) ? Value(({ Value t225806 = ({ const Value t225802 = e_89845; ({ const Value t225803[] = {TX(198), TX(1781)}; invoke(t225802, NM(6), SITE(143174), t225803, uint32_t(2)); }); }); (num(t225806) * num(({ const Value t225804 = e_89845; ({ const Value t225805[] = {Value(140.0), Value(225.0)}; invoke(t225804, NM(374), SITE(143175), t225805, uint32_t(2)); }); }))); })) : (equal(get(e_89845, NM(63), SITE(143179)), TX(643)) ? Value(({ Value t225811 = ({ const Value t225807 = e_89845; ({ const Value t225808[] = {TX(3111)}; invoke(t225807, NM(6), SITE(143176), t225808, uint32_t(1)); }); }); (num(t225811) * num(({ const Value t225809 = e_89845; ({ const Value t225810[] = {Value(170.0), Value(280.0)}; invoke(t225809, NM(374), SITE(143177), t225810, uint32_t(2)); }); }))); })) : (equal(get(e_89845, NM(63), SITE(143178)), TX(41)) ? ({ const Value t225812[] = {e_89845, TX(13569), TX(13570), TX(13576)}; call(G.at11_4146, undefined, t225812, uint32_t(4)); }) : ({ const Value t225813[] = {e_89845, TX(800), TX(1893), TX(7231), TX(6244)}; call(G.at11_4146, undefined, t225813, uint32_t(5)); })))); (num(t225815) * num(({ const Value t225814[] = {e_89845, Value(1.8), Value(4.0)}; call(G.airy_4151, undefined, t225814, uint32_t(3)); }))); }) * 0.7));
}
// wet4 137051
Value w15666(const Call& c) { (void)c;     Value e_89896 = c[0]; 
return Value((truthy(get(e_89896, NM(1309), SITE(143356))) ? 1.0 : 0.0));
}
// function 137254
Value w15806(const Call& c) { (void)c;     Value e_90044 = c[0]; 
return Value((({ Value t227008 = ({ Value t227005 = ({ const Value t227001 = e_90044; ({ const Value t227002[] = {TX(192), TX(47)}; invoke(t227001, NM(6), SITE(143774), t227002, uint32_t(2)); }); }); add(t227005, Value((0.45 * num(({ const Value t227003 = e_90044; ({ const Value t227004[] = {TX(1743), TX(3111)}; invoke(t227003, NM(6), SITE(143775), t227004, uint32_t(2)); }); }))))); }); (num(t227008) * num(({ const Value t227006 = e_90044; ({ const Value t227007[] = {Value(6.0), Value(14.0)}; invoke(t227006, NM(357), SITE(143776), t227007, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137483
Value w15877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_90161 = c[0]; 
return ({ const Value t227718 = ({ Value t227716 = G.HOUSES_4174; element(t227716, get(i_90161, NM(149), SITE(144274))); }); !truthy(t227718) ? t227718 : Value((std::fabs(({ Value t227717 = get(i_90161, NM(64), SITE(144275)); (num(t227717) - num(get(self, NM(1716), SITE(144276)))); })) < 2600.0)); });
}
// function 138386
Value w15981(const Call& c) { (void)c;   const Value H6_90578 = c.fn->held_()[0];  Value k2_90590 = c[0]; 
return element(H6_90578, k2_90590);
}
// function 139372
Value w16090(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0]; const Value more7_90996 = c.fn->held_()[1]; const Value who4_91016 = c.fn->held_()[2]; const Value all6_91021 = c.fn->held_()[3];  Value f3_91027 = c[0]; Value n3_91028 = c[1]; 
return ({ const Value t230687 = ({ const Value t230682 = ({ const Value t230681 = get(d_91019, NM(2957), SITE(147124)); truthy(t230681) ? t230681 : Value(array()); }); ({ const Value t230683[] = {add(n3_91028, Value(1.0))}; invoke(t230682, NM(249), SITE(147125), t230683, uint32_t(1)); }); }); truthy(t230687) ? t230687 : ({ const Value t230684 = more7_90996; ({ const Value t230685[] = {listed({who4_91016, f3_91027, f16087(add(n3_91028, Value(1.0)), all6_91021), ({ const Value t230686 = get(d_91019, NM(1569), SITE(147126)); truthy(t230686) ? t230686 : Value(24000.0); })})}; invoke(t230684, NM(5), SITE(147127), t230685, uint32_t(1)); }); }); });
}
// function 139444
Value w16113(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value car3_91080 = c.fn->held_()[0];  Value q2_91089 = c[0]; 
return ({ const Value t230857 = car3_91080; ({ const Value t230858[] = {Value(function(w16114, "", 1, {q2_91089, self}, 2))}; invoke(t230857, NM(276), SITE(147248), t230858, uint32_t(1)); }); });
}
// function 139640
Value w16148(const Call& c) { (void)c;   const Value d_91173 = c.fn->held_()[0]; const Value ax2_91172 = c.fn->held_()[1];  Value __91174 = c[0]; Value n3_91175 = c[1]; 
return Value((equal(d_91173, Value(2.0)) || (equal(d_91173, Value(1.0)) ? equal(n3_91175, Value((num(lengthOf(ax2_91172, SITE(147424))) - 1.0))) : less(n3_91175, Value(Jmax(1.0, (num(lengthOf(ax2_91172, SITE(147425))) - 1.0))), 0))));
}
// say5 140204
Value w16188(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_91402 = c.fn->held_()[0]; const Value t_91381 = c.fn->held_()[1]; const Value tops2_91389 = c.fn->held_()[2]; const Value best2_91403 = c.fn->held_()[3]; const Value x_91380 = c.fn->held_()[4]; const Value Y02_91383 = c.fn->held_()[5];  Value n3_91432 = c[0]; Value at14_91433 = c[1]; 
Value kind3_91434 = (truthy(n3_91432) ? TX(4245) : TX(4384)); Value v_91435 = (truthy(live3_91402) ? ({ const Value t231853 = get(self, NM(737), SITE(148117)); ({ const Value t231854[] = {kind3_91434, Value(Jmax(0.0, num(({ const Value t231855 = G.U_107; ({ const Value t231856[] = {kind3_91434, ({ const Value t231857 = (less(get(t_91381, NM(2211), SITE(148120)), Value(0.0), 1) ? (truthy(n3_91432) ? get(t_91381, NM(29), SITE(148118)) : get(t_91381, NM(1779), SITE(148119))) : Value(0.0)); truthy(t231857) ? t231857 : Value(0.0); })}; invoke(t231855, NM(274), SITE(148121), t231856, uint32_t(2)); }); })))), element(tops2_91389, n3_91432), Value(0.0)}; invoke(t231853, NM(6), SITE(148122), t231854, uint32_t(4)); }); }) : ({ const Value t231858 = G.U_107; ({ const Value t231859[] = {kind3_91434, element(element(best2_91403, n3_91432), 1.0)}; invoke(t231858, NM(274), SITE(148123), t231859, uint32_t(2)); }); }));
(void)({ const Value t231860 = TX(35); set(x_91380, NM(52), t231860, SITE(148124)); t231860; });
(void)({ const Value t231861 = (truthy(n3_91432) ? TX(410) : TX(13714)); set(x_91380, NM(49), t231861, SITE(148125)); t231861; });
(void)({ const Value t231863 = ({ const Value t231862[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t231862, uint32_t(2)); }); set(x_91380, NM(48), t231863, SITE(148126)); t231863; });
Value s2_91436 = ({ const Value t231864 = v_91435; ({ const Value t231865[] = {Value(0.0)}; invoke(t231864, NM(157), SITE(148127), t231865, uint32_t(1)); }); }); double room7_91437 = ({ Value t231868 = get(({ const Value t231866 = x_91380; ({ const Value t231867[] = {TX(33)}; invoke(t231866, NM(50), SITE(148128), t231867, uint32_t(1)); }); }), NM(51), SITE(148129)); (num(t231868) * Jmax(3.0, num(lengthOf(s2_91436, SITE(148130))))); });
(void)({ const Value t231869 = TX(32); set(x_91380, NM(52), t231869, SITE(148131)); t231869; });
(void)({ const Value t231870 = x_91380; ({ const Value t231871[] = {s2_91436, add(at14_91433, Value(room7_91437)), add(Y02_91383, Value(15.0))}; invoke(t231870, NM(53), SITE(148132), t231871, uint32_t(3)); }); });
(void)({ const Value t231872 = TX(35); set(x_91380, NM(52), t231872, SITE(148133)); t231872; });
(void)({ const Value t231873 = get(G.C_113, NM(218), SITE(148134)); set(x_91380, NM(49), t231873, SITE(148135)); t231873; });
(void)({ const Value t231875 = ({ const Value t231874[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t231874, uint32_t(2)); }); set(x_91380, NM(48), t231875, SITE(148136)); t231875; });
(void)({ const Value t231876 = x_91380; ({ const Value t231877[] = {({ const Value t231878 = G.U_107; ({ const Value t231879[] = {kind3_91434}; invoke(t231878, NM(18), SITE(148137), t231879, uint32_t(1)); }); }), add(add(at14_91433, Value(room7_91437)), Value(3.0)), add(Y02_91383, Value(15.0))}; invoke(t231876, NM(53), SITE(148138), t231877, uint32_t(3)); }); });
return ({ Value t231884 = add(add(at14_91433, Value(room7_91437)), Value(6.0)); add(t231884, get(({ const Value t231880 = x_91380; ({ const Value t231881[] = {({ const Value t231882 = G.U_107; ({ const Value t231883[] = {kind3_91434}; invoke(t231882, NM(18), SITE(148139), t231883, uint32_t(1)); }); })}; invoke(t231880, NM(50), SITE(148140), t231881, uint32_t(1)); }); }), NM(51), SITE(148141))); });
}
// tell 140903
Value w16236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_91692 = c[0]; Value t232725 = c[1]; if (t232725.undef()) t232725 = Value(true); Value strip4_91693 = t232725; 
if ((Jmod(num(get(self, NM(97), SITE(148835))), 60.0) == 1.0)) {
{
(void)f1695();
(void)({ const Value t232726 = Value(object()); set(self, NM(1939), t232726, SITE(148836)); t232726; });
}
}
Value h4_91694 = get(self, NM(102), SITE(148837)); Value own8_91695 = ({ const Value t232728 = ({ const Value t232727 = strip4_91693; !truthy(t232727) ? t232727 : Value(!truthy(get(self, NM(1142), SITE(148838)))); }); !truthy(t232728) ? t232728 : Value(!truthy(get(self, NM(2026), SITE(148839)))); });
if (truthy(strip4_91693)) {
(void)({ const Value t232729 = self; ({ const Value t232730[] = {send2_91692}; invoke(t232729, NM(1174), SITE(148840), t232730, uint32_t(1)); }); });
}
(void)({ const Value t232731 = get(get(self, NM(3332), SITE(148841)), NM(2140), SITE(148842)); ({ const Value t232732[] = {send2_91692, made(SHAPE(794), {({ Obj* t232733 = object(5); copyInto(t232733, h4_91694); t232733->put(NM(91), Value(0.0)); t232733->put(NM(1786), (truthy(strip4_91693) ? get(h4_91694, NM(1786), SITE(148843)) : Value(0.0))); t232733->put(NM(520), (truthy(own8_91695) ? get(h4_91694, NM(245), SITE(148844)) : Value(0.0))); t232733->put(NM(470), (truthy(own8_91695) ? get(h4_91694, NM(84), SITE(148845)) : Value(20.0))); Value{t232733}; })})}; invoke(t232731, NM(2015), SITE(148846), t232732, uint32_t(2)); }); });
return undefined;
}
// pools 141276
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_92053 = c[0]; Value k_92054 = c[1]; 
(void)({ const Value t233403 = element(element(ys_92053, 0.0), 0.0); set(self, NM(312), t233403, SITE(149443)); t233403; });
(void)({ const Value t233404 = element(element(ys_92053, 1.0), 0.0); set(self, NM(183), t233404, SITE(149444)); t233404; });
const Value t233405 = get(self, NM(968), SITE(149445)); needObject(t233405); Value c2_92055 = get(t233405, NM(110), SITE(149446)); Value lit6_92056 = get(t233405, NM(190), SITE(149447));
if (less(lit6_92056, Value(0.04), 0)) {
return undefined;
}
for (Walk t233406(({ const Value t233408 = get(self, NM(3584), SITE(149448)); truthy(t233408) ? t233408 : Value(array()); })); t233406.next();) { const Value t233407 = listOf(t233406.now()); Value x_92057 = element(t233407, 0.0);
for (Walk t233409(ys_92053); t233409.next();) { const Value t233410 = listOf(t233409.now()); Value y_92058 = element(t233410, 0.0); Value r_92059 = element(t233410, 1.0);
(void)({ double t233411 = (num(r_92059) * num(k_92054)); double t233412 = (0.85 * num(k_92054)); Value t233413 = G.LAMP5_4245; f1710(c2_92055, x_92057, y_92058, Value(t233411), Value(t233412), t233413, Value((0.27 * num(lit6_92056)))); });
}
}
return undefined;
}
// steer 142062
Value w16360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92316 = c[0]; 
if (truthy(get(self, NM(2299), SITE(150453)))) {
(void)(side7_92316 = Value((-num(side7_92316))));
}
if (truthy(({ const bool t234296 = !truthy(get(self, NM(101), SITE(150454))); t234296 ? Value(t234296) : get(self, NM(2651), SITE(150455)); }))) {
return Value(false);
}
Value T4_92317 = get(({ const Value t234297[] = {get(self, NM(101), SITE(150456))}; call(G.liveOf_1580, undefined, t234297, uint32_t(1)); }), NM(560), SITE(150457)); Value H6_92318 = get(T4_92317, NM(527), SITE(150458)); Value D9_92319 = get(self, NM(862), SITE(150459)); Value hand5_92320 = ({ const Value t234300 = get(H6_92318, NM(81), SITE(150460)); !truthy(t234300) ? t234300 : ({ const Value t234299 = ({ const Value t234298 = get(self, NM(2268), SITE(150461)); !truthy(t234298) ? t234298 : get(self, NM(1453), SITE(150462)); }); truthy(t234299) ? t234299 : get(T4_92317, NM(1696), SITE(150463)); }); }); Value over21_92321 = (truthy(hand5_92320) ? Value(less(get(H6_92318, NM(498), SITE(150464)), Value(0.5), 1)) : ({ const Value t234301 = self; invoke(t234301, NM(1259), SITE(150465), nullptr, uint32_t(0)); }));
Value q2_92322 = ({ const Value t234302[] = {D9_92319, side7_92316, over21_92321, hand5_92320}; call(G.wish_4258, undefined, t234302, uint32_t(4)); });
if (!equal(q2_92322, null)) {
{
if (truthy(q2_92322)) {
(void)({ const bool t234303 = true; set(self, NM(2276), Value(t234303), SITE(150466)); t234303; });
}
return q2_92322;
}
}
return ({ const Value t234304 = T4_92317; ({ const Value t234305[] = {side7_92316}; invoke(t234304, NM(497), SITE(150467), t234305, uint32_t(1)); }); });
}
// line 142390
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_92459 = c[0]; Value e_92460 = c[1]; Value y_92461 = c[2]; 
Value x_92462 = (truthy(({ const Value t234831 = ({ const Value t234829 = get(get(global(NM(31), SITE(151152)), NM(32), SITE(151153)), NM(43), SITE(151154)); ({ const Value t234830[] = {TX(4642)}; invoke(t234829, NM(2240), SITE(151155), t234830, uint32_t(1)); }); }); !truthy(t234831) ? t234831 : get(self, NM(1453), SITE(151156)); })) ? Value(({ double t234828 = (num(e_92460) - 210.0); Jmin(t234828, num(({ const Value t234826 = get(self, NM(1453), SITE(151150)); ({ const Value t234827[] = {l_92459, Value((num(y_92461) - 17.0)), e_92460, y_92461}; invoke(t234826, NM(450), SITE(151151), t234827, uint32_t(4)); }); }))); })) : l_92459);
return made(SHAPE(2107), {x_92462, Value((num(e_92460) - num(x_92462))), y_92461});
}
// poll 142946
Value w16456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92712 = c[0]; 
Value p_92713 = ({ const Value t235571 = self; invoke(t235571, NM(332), SITE(151885), nullptr, uint32_t(0)); });
if (!truthy(p_92713)) {
{
if (truthy(get(self, NM(81), SITE(151886)))) {
{
(void)({ const bool t235572 = false; set(self, NM(81), Value(t235572), SITE(151887)); t235572; });
(void)({ const Value t235573 = self; invoke(t235573, NM(3646), SITE(151888), nullptr, uint32_t(0)); });
(void)({ const Value t235574 = get(self, NM(167), SITE(151889)); ({ const Value t235575[] = {Value(false)}; invoke(t235574, NM(1106), SITE(151890), t235575, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(81), SITE(151891))) || ({ Value t235576 = get(p_92713, NM(1), SITE(151892)); !equal(t235576, get(self, NM(1), SITE(151893))); }))) {
{
(void)({ const Value t235577 = get(p_92713, NM(1), SITE(151894)); set(self, NM(1), t235577, SITE(151895)); t235577; });
(void)({ const bool t235578 = true; set(self, NM(81), Value(t235578), SITE(151896)); t235578; });
(void)({ const bool t235579 = equal(get(p_92713, NM(3647), SITE(151897)), TX(13876)); set(self, NM(2418), Value(t235579), SITE(151898)); t235579; });
(void)({ const Value t235580 = Value(object()); set(self, NM(438), t235580, SITE(151899)); t235580; });
(void)({ const Value t235581 = get(p_92713, NM(3645), SITE(151900)); ({ const Value t235582[] = {Value(function(w16457, "", 2, {self}, 2))}; invoke(t235581, NM(12), SITE(151901), t235582, uint32_t(1)); }); });
(void)({ const Value t235583 = Value(object()); set(self, NM(1181), t235583, SITE(151902)); t235583; });
(void)({ const Value t235586 = ({ const Value t235584 = get(p_92713, NM(2428), SITE(151903)); ({ const Value t235585[] = {Value(function(w16458, "", 1, {}, 2))}; invoke(t235584, NM(41), SITE(151904), t235585, uint32_t(1)); }); }); set(self, NM(3648), t235586, SITE(151905)); t235586; });
(void)({ const Value t235587 = get(self, NM(167), SITE(151906)); ({ const Value t235588[] = {Value(true)}; invoke(t235587, NM(1106), SITE(151907), t235588, uint32_t(1)); }); });
}
}
Value now3_92714 = Value(object()); Value side7_92715 = Value(function(w16459, "side7", 1, {p_92713}, 2)); Value code_92716 = Value(function(w16460, "code", 1, {side7_92715, p_92713, self}, 2));
if (truthy(get(self, NM(835), SITE(151908)))) {
{
(void)({ const Value t235590 = self; Value t235589 = get(t235590, NM(67), SITE(151909)); if (!truthy(t235589)) { t235589 = made(SHAPE(2291), {({ const Value t235591 = get(p_92713, NM(2428), SITE(151911)); ({ const Value t235592[] = {Value(function(w16462, "", 1, {}, 2))}; invoke(t235591, NM(41), SITE(151912), t235592, uint32_t(1)); }); }), ({ Arr* t235593 = array(1); spread(t235593, get(p_92713, NM(3645), SITE(151913))); Value{t235593}; })}); set(t235590, NM(67), t235589, SITE(151910)); } t235589; });
Box* hit2_92724 = box(null);
(void)({ const Value t235594 = get(p_92713, NM(2428), SITE(151914)); ({ const Value t235595[] = {Value(function(w16463, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_92724), 0), self}, 2))}; invoke(t235594, NM(12), SITE(151915), t235595, uint32_t(1)); }); });
(void)({ const Value t235596 = get(p_92713, NM(3645), SITE(151916)); ({ const Value t235597[] = {Value(function(w16464, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_92724), 0), self}, 2))}; invoke(t235596, NM(12), SITE(151917), t235597, uint32_t(1)); }); });
if (truthy(hit2_92724->v)) {
{
Value f3_92730 = get(self, NM(835), SITE(151918));
(void)({ const Value t235598 = null; set(self, NM(835), t235598, SITE(151919)); t235598; });
(void)({ const bool t235599 = true; set(self, NM(479), Value(t235599), SITE(151920)); t235599; });
(void)({ const Value t235600[] = {hit2_92724->v}; call(f3_92730, undefined, t235600, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(167), SITE(151921)), NM(190), SITE(151922)))) {
{
Value l_92731 = ({ const Value t235605 = ({ const Value t235603 = ({ const Value t235601 = get(p_92713, NM(2428), SITE(151923)); ({ const Value t235602[] = {Value(function(w16465, "", 2, {}, 2))}; invoke(t235601, NM(41), SITE(151924), t235602, uint32_t(1)); }); }); ({ const Value t235604[] = {Value(function(w16466, "", 1, {}, 2))}; invoke(t235603, NM(4), SITE(151925), t235604, uint32_t(1)); }); }); invoke(t235605, NM(42), SITE(151926), nullptr, uint32_t(0)); });
if (!equal(l_92731, get(self, NM(190), SITE(151927)))) {
{
(void)({ const Value t235606 = l_92731; set(self, NM(190), t235606, SITE(151928)); t235606; });
(void)({ const Value t235607 = get(self, NM(167), SITE(151929)); ({ const Value t235608[] = {(truthy(l_92731) ? ({ const Value t235609 = l_92731; ({ const Value t235610[] = {TX(25)}; invoke(t235609, NM(45), SITE(151930), t235610, uint32_t(1)); }); }) : Value(array()))}; invoke(t235607, NM(190), SITE(151931), t235608, uint32_t(1)); }); });
}
}
}
}
Value any2_92717 = ({ const Value t235611 = get(p_92713, NM(2428), SITE(151932)); ({ const Value t235612[] = {Value(function(w16467, "", 1, {}, 2))}; invoke(t235611, NM(8), SITE(151933), t235612, uint32_t(1)); }); });
if (truthy(get(self, NM(479), SITE(151934)))) {
{
if (truthy(any2_92717)) {
return undefined;
}
(void)({ const bool t235613 = false; set(self, NM(479), Value(t235613), SITE(151935)); t235613; });
}
}
if (truthy(({ const Value t235614 = get(self, NM(167), SITE(151936)); invoke(t235614, NM(2279), SITE(151937), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3649), SITE(151938)))) {
{
(void)({ const bool t235615 = true; set(self, NM(3649), Value(t235615), SITE(151939)); t235615; });
(void)({ const Value t235616 = self; invoke(t235616, NM(3646), SITE(151940), nullptr, uint32_t(0)); });
(void)({ const Value t235617 = any2_92717; set(self, NM(479), t235617, SITE(151941)); t235617; });
if (truthy(any2_92717)) {
return undefined;
}
}
}
(void)({ const Value t235618 = self; ({ const Value t235619[] = {p_92713, dt_92712}; invoke(t235618, NM(2279), SITE(151942), t235619, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3649), SITE(151943)))) {
{
(void)({ const bool t235620 = false; set(self, NM(3649), Value(t235620), SITE(151944)); t235620; });
(void)({ const Value t235621 = Value(object()); set(self, NM(1181), t235621, SITE(151945)); t235621; });
(void)({ const Value t235622 = any2_92717; set(self, NM(479), t235622, SITE(151946)); t235622; });
if (truthy(any2_92717)) {
return undefined;
}
}
}
for (Walk t235623(listed({TX(4456), TX(4528)})); t235623.next();) { Value n3_92736 = t235623.now();
{
Value v_92737 = ({ const Value t235624 = self; ({ const Value t235625[] = {p_92713, n3_92736, dt_92712}; invoke(t235624, NM(3650), SITE(151947), t235625, uint32_t(3)); }); });
if (((std::fabs((num(v_92737) - num(({ const Value t235626 = element(get(self, NM(150), SITE(151948)), n3_92736); truthy(t235626) ? t235626 : Value(0.0); })))) > 0.004) || (!equal(v_92737, element(get(self, NM(150), SITE(151949)), n3_92736)) && (equal(v_92737, Value(0.0)) || equal(v_92737, Value(1.0)))))) {
{
(void)({ const Value t235627 = v_92737; put(get(self, NM(150), SITE(151950)), n3_92736, t235627); t235627; });
(void)({ const Value t235628 = get(self, NM(167), SITE(151951)); ({ const Value t235629[] = {n3_92736, v_92737}; invoke(t235628, NM(522), SITE(151952), t235629, uint32_t(2)); }); });
}
}
}
}
{
Value v_92738 = ({ const Value t235630[] = {Value(((num(({ const Value t235631 = global(NM(39), SITE(151953)); ({ Arr* t235632 = array(2); t235632->push(Value(0.0)); spread(t235632, ({ const Value t235636 = ({ const Value t235634 = ({ const Value t235633[] = {get(get(self, NM(41), SITE(151954)), NM(527), SITE(151955))}; call(G.codes_4305, undefined, t235633, uint32_t(1)); }); ({ const Value t235635[] = {side7_92715}; invoke(t235634, NM(4), SITE(151956), t235635, uint32_t(1)); }); }); ({ const Value t235637[] = {Value(function(w16468, "", 1, {p_92713, self}, 2))}; invoke(t235636, NM(41), SITE(151957), t235637, uint32_t(1)); }); })); const Value t235632r = invoke(t235631, NM(260), SITE(151958), t235632->a, uint32_t(t235632->n)); keep(t235632); t235632r; }); })) - 0.12) / 0.8))}; call(G.clamp27_4314, undefined, t235630, uint32_t(1)); });
if (((std::fabs((num(v_92738) - num(({ const Value t235638 = get(get(self, NM(150), SITE(151959)), NM(527), SITE(151960)); truthy(t235638) ? t235638 : Value(0.0); })))) > 0.02) || (!equal(v_92738, ({ const Value t235639 = get(get(self, NM(150), SITE(151961)), NM(527), SITE(151962)); truthy(t235639) ? t235639 : Value(0.0); })) && (equal(v_92738, Value(0.0)) || equal(v_92738, Value(1.0)))))) {
{
(void)({ const Value t235640 = v_92738; set(get(self, NM(150), SITE(151963)), NM(527), t235640, SITE(151964)); t235640; });
(void)({ const Value t235641 = get(self, NM(167), SITE(151965)); ({ const Value t235642[] = {TX(4369), v_92738}; invoke(t235641, NM(522), SITE(151966), t235642, uint32_t(2)); }); });
}
}
}
{
Value r_92740 = ({ const Value t235643 = self; ({ const Value t235644[] = {p_92713, get(get(self, NM(41), SITE(151967)), NM(1845), SITE(151968))}; invoke(t235643, NM(1610), SITE(151969), t235644, uint32_t(2)); }); }); Value v_92741 = (less(r_92740, Value(0.97), 1) ? Value(1.0) : ({ const Value t235645[] = {({ const Value t235646[] = {Value(((num(r_92740) - 0.06) / 0.9))}; call(G.clamp27_4314, undefined, t235646, uint32_t(1)); })}; call(G.clutch2_4312, undefined, t235645, uint32_t(1)); }));
if (((std::fabs((num(v_92741) - num(({ const Value t235647 = get(get(self, NM(150), SITE(151970)), NM(1845), SITE(151971)); truthy(t235647) ? t235647 : Value(0.0); })))) > 0.008) || (!equal(v_92741, ({ const Value t235648 = get(get(self, NM(150), SITE(151972)), NM(1845), SITE(151973)); truthy(t235648) ? t235648 : Value(0.0); })) && (equal(v_92741, Value(0.0)) || equal(v_92741, Value(1.0)))))) {
{
(void)({ const Value t235649 = v_92741; set(get(self, NM(150), SITE(151974)), NM(1845), t235649, SITE(151975)); t235649; });
(void)({ const Value t235650 = get(self, NM(167), SITE(151976)); ({ const Value t235651[] = {TX(2572), v_92741}; invoke(t235650, NM(522), SITE(151977), t235651, uint32_t(2)); }); });
}
}
}
for (Keys t235652(get(self, NM(41), SITE(151978))); t235652.next();) { Value a2_92742 = t235652.now();
if ((((!equal(a2_92742, TX(4456)) && !equal(a2_92742, TX(4528))) && !equal(a2_92742, TX(4369))) && !equal(a2_92742, TX(2572)))) {
{
(void)({ const Value t235654 = ({ const Value t235653[] = {element(get(self, NM(41), SITE(151979)), a2_92742)}; call(code_92716, undefined, t235653, uint32_t(1)); }); put(now3_92714, a2_92742, t235654); t235654; });
if (truthy(({ const Value t235655 = element(now3_92714, a2_92742); !truthy(t235655) ? t235655 : Value(!truthy(element(get(self, NM(1181), SITE(151980)), a2_92742))); }))) {
(void)({ Value t235657; t235657 = ({ const Value t235658 = element(get(get(self, NM(167), SITE(151981)), NM(1904), SITE(151982)), a2_92742); if (t235658.none()) goto L235656; const Value t235659 = get(t235658, NM(741), SITE(151983)); if (t235659.none()) goto L235656; call(t235659, t235658, nullptr, uint32_t(0)); }); L235656: t235657; });
}
if (truthy(({ const bool t235660 = !truthy(element(now3_92714, a2_92742)); !t235660 ? Value(t235660) : element(get(self, NM(1181), SITE(151984)), a2_92742); }))) {
(void)({ Value t235662; t235662 = ({ const Value t235663 = element(get(get(self, NM(167), SITE(151985)), NM(1904), SITE(151986)), a2_92742); if (t235663.none()) goto L235661; const Value t235664 = get(t235663, NM(616), SITE(151987)); if (t235664.none()) goto L235661; call(t235664, t235663, nullptr, uint32_t(0)); }); L235661: t235662; });
}
}
}
}
(void)({ const Value t235665 = now3_92714; set(self, NM(1181), t235665, SITE(151988)); t235665; });
return undefined;
}
// setting 144141
Value w16555(const Call& c) { (void)c;     Value car3_92938 = c[0]; 
return glue({({ const Value t236094 = ({ Value t236092; t236092 = ({ const Value t236093 = get(car3_92938, NM(162), SITE(152322)); if (t236093.none()) goto L236091; get(t236093, NM(1953), SITE(152323)); }); L236091: t236092; }); truthy(t236094) ? t236094 : Value(0.0); }), TX(1387), ({ const Value t236098 = ({ Value t236096; t236096 = ({ const Value t236097 = get(car3_92938, NM(162), SITE(152324)); if (t236097.none()) goto L236095; get(t236097, NM(1840), SITE(152325)); }); L236095: t236096; }); truthy(t236098) ? t236098 : Value(1.0); }), TX(1387), get(get(car3_92938, NM(1664), SITE(152326)), NM(9), SITE(152327))});
}
// text 144679
Value w16689(const Call& c) { (void)c;      
return TX(13957);
}
// function 146657
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93559 = c[0]; 
return ({ const Value t238005[] = {glue({TX(14239), ({ const Value t238006[] = {get(c2_93559, NM(92), SITE(153915))}; call(G.the_4354, undefined, t238006, uint32_t(1)); })}), listed({TX(14240), get(c2_93559, NM(1), SITE(153916))}), made(SHAPE(2333), {Value(G.RUNIN_4386), glue({Value(Jround((800.0 - num(get(c2_93559, NM(1479), SITE(153917)))))), TX(14241)}), Value(1.0)})}; call(G.ch_4550, undefined, t238005, uint32_t(3)); });
}
// one7 146787
Value f16962(Value v_93721, Value n3_93722, Value c2_93718, Value now3_93719, Value s2_93716) { Globals& G = *now_; 
return ({ const Value t238829[] = {n3_93722, listed({TX(756), get(c2_93718, NM(1), SITE(154730)), v_93721}), made(SHAPE(2375), {({ const Value t238830[] = {get(c2_93718, NM(92), SITE(154731)), v_93721}; call(G.sprayPrice_4414, undefined, t238830, uint32_t(2)); }), v_93721, (equal(v_93721, now3_93719) ? TX(13983) : (truthy(({ const Value t238833 = get(c2_93718, NM(1841), SITE(154732)); truthy(t238833) ? t238833 : Value(({ Value t238832 = get(c2_93718, NM(904), SITE(154733)); less(t238832, ({ const Value t238831[] = {s2_93716}; call(G.stamp2_4429, undefined, t238831, uint32_t(1)); }), 1); })); })) ? TX(2655) : TX(26)))})}; call(G.ch_4550, undefined, t238829, uint32_t(3)); });
}
// function 149196
Value w17291(const Call& c) { (void)c;     Value c2_94481 = c[0]; 
return ({ const Value t240918 = c2_94481; ({ const Value t240919[] = {TX(3693), Value(function(w17292, "", 1, {c2_94481}, 2))}; invoke(t240918, NM(2107), SITE(156819), t240919, uint32_t(2)); }); });
}
// at 149378
Value w17325(const Call& c) { (void)c;   const Value a2_94585 = c.fn->held_()[0]; const Value more7_94586 = c.fn->held_()[1];  Value t_94590 = c[0]; 
Value q2_94591 = ({ const Value t241135 = a2_94585; ({ const Value t241136[] = {t_94590}; invoke(t241135, NM(6), SITE(157033), t241136, uint32_t(1)); }); });
for (Walk t241137(({ const Value t241138 = get(q2_94591, NM(2084), SITE(157034)); truthy(t241138) ? t241138 : Value(array()); })); t241137.next();) { Value m3_94592 = t241137.now();
{
if (equal(get(m3_94592, NM(889), SITE(157035)), TX(2732))) {
(void)({ const Value t241139 = TX(2731); set(m3_94592, NM(889), t241139, SITE(157036)); t241139; });
}
if (equal(get(m3_94592, NM(889), SITE(157037)), TX(934))) {
(void)({ const Value t241140 = TX(3092); set(m3_94592, NM(889), t241140, SITE(157038)); t241140; });
}
}
}
return ({ Obj* t241141 = object(2); copyInto(t241141, q2_94591); copyInto(t241141, more7_94586); Value{t241141}; });
}
// at 149507
Value w17349(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94645 = c.fn->held_()[0]; const Value t0_94646 = c.fn->held_()[1]; const Value P14_94644 = c.fn->held_()[2];  Value t_94647 = c[0]; 
return made(SHAPE(2416), {({ const Value t241264 = w_94645; ({ const Value t241265[] = {t_94647}; invoke(t241264, NM(6), SITE(157115), t241265, uint32_t(1)); }); }), made(SHAPE(2411), {({ const Value t241268 = ({ const Value t241266[] = {t_94647, Value(0.4), Value(4.4)}; call(G.on4_4637, undefined, t241266, uint32_t(3)); }); truthy(t241268) ? t241268 : ({ const Value t241267[] = {t_94647, add(t0_94646, Value(2.8)), add(t0_94646, Value(4.2))}; call(G.on4_4637, undefined, t241267, uint32_t(3)); }); })}), (truthy(({ const Value t241269[] = {t_94647, t0_94646, add(t0_94646, Value(2.6))}; call(G.on4_4637, undefined, t241269, uint32_t(3)); })) ? listed({Value(function(w17350, "", 1, {P14_94644}, 2))}) : Value(array()))});
}
// function 149712
Value w17439(const Call& c) { (void)c;   const Value d_94733 = c.fn->held_()[0]; const Value dusk4_94734 = c.fn->held_()[1];  Value q2_94738 = c[0]; Value n3_94739 = c[1]; 
return Value(double(i32((num(q2_94738) * ({ double t241538 = (0.24 + (0.76 * num(d_94733))); (t241538 + (truthy(n3_94739) ? 0.0 : (0.05 * num(dusk4_94734)))); }))) | i32(0.0)));
}
// helmet 150392
Value w17502(const Call& c) { (void)c;     Value p_94910 = c[0]; Value t242089 = c[1]; if (t242089.undef()) t242089 = TX(14934); Value c2_94911 = t242089; 
(void)({ const Value t242090 = p_94910; ({ const Value t242091[] = {TX(14935), ({ const Value t242092 = p_94910; ({ const Value t242093[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3789)}), listed({Value(1.0), c2_94911})}; invoke(t242092, NM(201), SITE(157718), t242093, uint32_t(6)); }); })}; invoke(t242090, NM(766), SITE(157719), t242091, uint32_t(2)); }); });
(void)({ const Value t242094 = p_94910; ({ const Value t242095[] = {TX(14936), TX(14883)}; invoke(t242094, NM(766), SITE(157720), t242095, uint32_t(2)); }); });
(void)({ const Value t242096 = p_94910; ({ const Value t242097[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3641), Value(0.014)}; invoke(t242096, NM(168), SITE(157721), t242097, uint32_t(3)); }); });
return undefined;
}
// function 151144
Value w17608(const Call& c) { (void)c;      
return Value(1.0);
}
// nutAt 152474
Value w17749(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95566 = c[0]; Value t243783 = c[1]; if (t243783.undef()) t243783 = Value(0.054); Value r_95567 = t243783; 
return listed({Value((std::cos((((num(n3_95566) * num(G.TAU75_4830)) / 5.0) + 0.3)) * num(r_95567))), Value((std::sin((((num(n3_95566) * num(G.TAU75_4830)) / 5.0) + 0.3)) * num(r_95567)))});
}
// S23 153163
Value w17776(const Call& c) { Globals& G = *now_; (void)c;     Value t_95631 = c[0]; Value a2_95632 = c[1]; Value b_95633 = c[2]; 
return ({ const Value t243851[] = {Value(({ double t243852 = (num(t_95631) - num(a2_95632)); (t243852 / (num(b_95633) - num(a2_95632))); }))}; call(G.ease19_4856, undefined, t243851, uint32_t(1)); });
}
// silence 154263
Value w17980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t245370(({ Arr* t245371 = array(1); spread(t245371, get(self, NM(1341), SITE(160182))); Value{t245371}; })); t245370.next();) { Value v_96177 = t245370.now();
(void)({ const Value t245372 = self; ({ const Value t245373[] = {v_96177, Value(0.05)}; invoke(t245372, NM(893), SITE(160183), t245373, uint32_t(2)); }); });
}
(void)({ const Value t245374 = Value(object()); set(self, NM(1426), t245374, SITE(160184)); t245374; });
return undefined;
}
// function 154405
Value w18002(const Call& c) { (void)c;     Value p2_96227 = c[0]; 
(void)({ const Value t245601 = p2_96227; ({ const Value t245602[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15178), Value(1.0)}; invoke(t245601, NM(108), SITE(160426), t245602, uint32_t(6)); }); });
(void)({ const Value t245603 = p2_96227; ({ const Value t245604[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15178), Value(1.0)}; invoke(t245603, NM(108), SITE(160427), t245604, uint32_t(6)); }); });
return undefined;
}
// function 154982
Value w18109(const Call& c) { (void)c;   const Value c2_96540 = c.fn->held_()[0];  Value q2_96547 = c[0]; 
return Value(({ Value t246777 = get(q2_96547, NM(92), SITE(161592)); equal(t246777, get(c2_96540, NM(92), SITE(161593))); }));
}
// at 154988
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96548 = c[0]; 
return (truthy(({ const Value t246780 = ({ const Value t246779 = who4_96548; !truthy(t246779) ? t246779 : Value(!equal(who4_96548, TX(2726))); }); !truthy(t246780) ? t246780 : element(G.ROOM12_4902, who4_96548); })) ? who4_96548 : (truthy(({ const Value t246778 = get(G.ROOM12_4902, NM(426), SITE(161595)); !truthy(t246778) ? t246778 : Value((equal(who4_96548, TX(2726)) || equal(get(self, NM(398), SITE(161596)), TX(2731)))); })) ? TX(3112) : get(self, NM(398), SITE(161594))));
}
// has8 155123
Value f18137(Value f3_96617, Value car3_96614) { 
return ({ const Value t246990 = get(car3_96614, NM(1838), SITE(161805)); ({ const Value t246991[] = {Value(function(w18138, "", 1, {f3_96617}, 2))}; invoke(t246990, NM(8), SITE(161806), t246991, uint32_t(1)); }); });
}
// pipe5 155126
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value G15_96620 = c[0]; 
return ({ const Value t246997 = ({ Value t246994; t246994 = ({ const Value t246996 = get(({ Value t246995 = G.ART_1167; element(t246995, get(G15_96620, NM(92), SITE(161809))); }), NM(1030), SITE(161810)); if (t246996.none()) goto L246993; element(t246996, 0.0); }); L246993: t246994; }); truthy(t246997) ? t246997 : made(SHAPE(73), {add(get(G15_96620, NM(514), SITE(161811)), Value(0.1)), Value(0.3)}); });
}
// function 155235
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96669 = c[0]; 
(void)({ const Value t247084 = p2_96669; ({ const Value t247085[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4062), G.INK15_4916, Value(0.02)}; invoke(t247084, NM(108), SITE(161880), t247085, uint32_t(7)); }); });
(void)({ const Value t247086 = p2_96669; ({ const Value t247087[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15251), G.INK15_4916, Value(0.01)}; invoke(t247086, NM(108), SITE(161881), t247087, uint32_t(7)); }); });
return undefined;
}
// function 155241
Value w18158(const Call& c) { (void)c;     Value p2_96672 = c[0]; 
(void)({ const Value t247090 = p2_96672; ({ const Value t247091[] = {TX(15252), TX(15253)}; invoke(t247090, NM(766), SITE(161884), t247091, uint32_t(2)); }); });
for (Walk t247092(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t247092.next();) { const Value t247093 = listOf(t247092.now()); Value a2_96673 = element(t247093, 0.0); Value b_96674 = element(t247093, 1.0); Value c2_96675 = element(t247093, 2.0); Value d_96676 = element(t247093, 3.0);
(void)({ const Value t247094 = p2_96672; ({ const Value t247095[] = {listed({listed({a2_96673, b_96674}), listed({c2_96675, d_96676})}), TX(14728), Value(0.02)}; invoke(t247094, NM(168), SITE(161885), t247095, uint32_t(3)); }); });
}
(void)({ const Value t247096 = p2_96672; ({ const Value t247097[] = {Value(0.42), Value(0.1), Value(0.2), TX(1692)}; invoke(t247096, NM(94), SITE(161886), t247097, uint32_t(4)); }); });
(void)({ const Value t247098 = p2_96672; ({ const Value t247099[] = {Value(0.42), Value(0.1), Value(0.1), TX(1643)}; invoke(t247098, NM(94), SITE(161887), t247099, uint32_t(4)); }); });
return undefined;
}
// function 155286
Value w18173(const Call& c) { (void)c;   const Value G15_96712 = c.fn->held_()[0]; const Value m3_96713 = c.fn->held_()[1]; const Value t_96714 = c.fn->held_()[2];  Value p_96717 = c[0]; 
return f5541(p_96717, G15_96712, m3_96713, t_96714);
}
// title 155608
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value d_96813 = c[0]; 
return made(SHAPE(2447), {glue({get(d_96813, NM(1960), SITE(162044)), TX(15293), get(d_96813, NM(374), SITE(162045))}), listed({({ const Value t247318[] = {d_96813, made(SHAPE(2528), {TX(3112), Value(17.7), Value(0.0), Value(function(w18217, "play", 1, {d_96813}, 2))})}; call(G.at13_4954, undefined, t247318, uint32_t(2)); })})});
}
// show 155651
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96819 = c[0]; Value t247319 = c[1]; if (t247319.undef()) t247319 = Value(object()); Value o_96820 = t247319; 
(void)({ const Value t247320 = global(NM(2), SITE(162046)); ({ const Value t247321[] = {self, made(SHAPE(2530), {q2_96819, get(q2_96819, NM(398), SITE(162047)), q2_96819, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t247320, NM(406), SITE(162048), t247321, uint32_t(2)); }); });
(void)({ const Value t247322 = get(self, NM(910), SITE(162049)); ({ const Value t247323[] = {get(q2_96819, NM(92), SITE(162050)), ({ const Value t247324 = get(q2_96819, NM(1002), SITE(162051)); truthy(t247324) ? t247324 : Value(0.0); }), get(q2_96819, NM(3233), SITE(162052))}; invoke(t247322, NM(162), SITE(162053), t247323, uint32_t(3)); }); });
(void)({ Value t247326 = get(self, NM(1563), SITE(162054)); ({ const Value t247325 = ({ 0.0; undefined; }); set(t247326, NM(92), t247325, SITE(162055)); t247325; }); });
(void)({ const Value t247327 = get(get(self, NM(910), SITE(162056)), NM(201), SITE(162057)); set(self, NM(404), t247327, SITE(162058)); t247327; });
(void)({ const double t247328 = 1.0; set(get(self, NM(1326), SITE(162059)), NM(88), Value(t247328), SITE(162060)); t247328; });
Value s2_96821 = ({ const Value t247330 = ({ const Value t247329 = get(q2_96819, NM(1325), SITE(162061)); truthy(t247329) ? t247329 : get(q2_96819, NM(1826), SITE(162062)); }); truthy(t247330) ? t247330 : Value(1.0); }); Value set7_96822 = ({ Value t247331 = G.SETS4_4813; element(t247331, get(q2_96819, NM(398), SITE(162063))); });
(void)({ const Value t247332 = (truthy(set7_96822) ? Value(object()) : f5523(get(q2_96819, NM(398), SITE(162064)), q2_96819)); set(self, NM(1045), t247332, SITE(162065)); t247332; });
(void)({ const Value t247334 = made(SHAPE(2531), {s2_96821, Value(array()), ({ Value t247333 = listed({TX(3092), TX(4174), TX(4169)}); element(t247333, Jmod(num(s2_96821), 3.0)); })}); set(self, NM(150), t247334, SITE(162066)); t247334; });
const Value t247335 = listOf(listed({get(self, NM(30), SITE(162067)), get(self, NM(167), SITE(162068))})); Value w_96823 = element(t247335, 0.0); Value h4_96824 = element(t247335, 1.0);
if (truthy(w_96823)) {
(void)({ const Value t247336 = self; ({ const Value t247337[] = {w_96823, h4_96824}; invoke(t247336, NM(3644), SITE(162069), t247337, uint32_t(2)); }); });
}
(void)({ const Value t247338 = o_96820; set(self, NM(3430), t247338, SITE(162070)); t247338; });
return self;
}
// function 155727
Value w18233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96850 = c[0]; 
(void)({ const Value t247452 = e_96850; invoke(t247452, NM(3380), SITE(162161), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247457 = ({ const Value t247453 = get(e_96850, NM(3357), SITE(162162)); ({ const Value t247454[] = {TX(13390)}; invoke(t247453, NM(3358), SITE(162163), t247454, uint32_t(1)); }); }); truthy(t247457) ? t247457 : ({ const Value t247455 = get(e_96850, NM(3357), SITE(162164)); ({ const Value t247456[] = {TX(15215)}; invoke(t247455, NM(3358), SITE(162165), t247456, uint32_t(1)); }); }); }))) {
(void)({ const Value t247458 = self; invoke(t247458, NM(812), SITE(162166), nullptr, uint32_t(0)); });
}
return undefined;
}
// smoke4 155853
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value p_96895 = c[0]; Value a2_96896 = c[1]; Value b_96897 = c[2]; Value r_96898 = c[3]; Value col_96899 = c[4]; Value al_96900 = c[5]; Value n3_96901 = c[6]; 
return ({ const Value t247629[] = {p_96895, a2_96896, b_96897, Value(function(w18258, "", 2, {r_96898, col_96899, al_96900, n3_96901}, 2))}; call(G.px2_4978, undefined, t247629, uint32_t(4)); });
}
// curve4 156604
Value w18354(const Call& c) { (void)c;     Value f3_97356 = c[0]; 
return ({ const Value t248724 = global(NM(136), SITE(162903)); ({ const Value t248725[] = {made(SHAPE(10), {Value(70.0)}), Value(function(w18355, "", 2, {f3_97356}, 2))}; invoke(t248724, NM(80), SITE(162904), t248725, uint32_t(2)); }); });
}
// calendar 157227
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249669 = self; needObject(t249669); Value x_97659 = get(t249669, NM(0), SITE(163848)); Value L2_97660 = get(t249669, NM(154), SITE(163849)); Value T4_97661 = get(t249669, NM(809), SITE(163850)); Value c2_97662 = get(L2_97660, NM(1101), SITE(163851)); Value k_97663 = get(c2_97662, NM(30), SITE(163852)); Value p_97664 = ({ const Value t249670[] = {x_97659, k_97663}; construct(G.Pen5_5021, t249670, uint32_t(2)); }); Value on13_97665 = (equal(get(self, NM(81), SITE(163854)), TX(2809)) ? get(self, NM(104), SITE(163853)) : Value((-1.0))); double z_97666 = (num(k_97663) * num(get(get(self, NM(1326), SITE(163855)), NM(64), SITE(163856))));
(void)({ const Value t249671 = p_97664; ({ const Value t249672[] = {add(get(c2_97662, NM(0), SITE(163857)), Value(2.0)), add(get(c2_97662, NM(33), SITE(163858)), Value(4.0)), Value(function(w18413, "", 1, {}, 2))}; invoke(t249671, NM(6), SITE(163859), t249672, uint32_t(3)); }); });
(void)({ const Value t249673 = p_97664; ({ const Value t249674[] = {get(c2_97662, NM(0), SITE(163860)), get(c2_97662, NM(33), SITE(163861)), Value(function(w18414, "", 1, {Value(z_97666), on13_97665, T4_97661, self}, 2))}; invoke(t249673, NM(6), SITE(163862), t249674, uint32_t(3)); }); });
return undefined;
}
// function 157447
Value w18458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_97827 = c.fn->held_()[0];  Value p2_97866 = c[0]; 
(void)({ const Value t250090 = ({ const Value t250089[] = {p2_97866, G.NAME_5041, u_97827, TX(15610), Value(0.0026)}; call(G.inked_5039, undefined, t250089, uint32_t(5)); }); set(self, NM(205), t250090, SITE(164088)); t250090; });
return undefined;
}
// count 157619
Value w18483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 157818
Value w18506(const Call& c) { (void)c;   const Value q2_97989 = c.fn->held_()[0];  Value o2_97996 = c[0]; 
return ({ const Value t250489 = o2_97996; ({ const Value t250490[] = {get(q2_97989, NM(92), SITE(164414)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(650), {get(q2_97989, NM(1002), SITE(164415))})}; invoke(t250489, NM(910), SITE(164416), t250490, uint32_t(5)); }); });
}
// block5 158393
Value w18588(const Call& c) { Globals& G = *now_; (void)c;     Value p_98376 = c[0]; Value a2_98377 = c[1]; Value w_98378 = c[2]; Value h4_98379 = c[3]; Value c2_98380 = c[4]; Value t251303 = c[5]; if (t251303.undef()) t251303 = TX(480); Value line8_98381 = t251303; Value t251304 = c[6]; if (t251304.undef()) t251304 = Value(0.2); Value bh_98382 = t251304; Value t251305 = c[7]; if (t251305.undef()) t251305 = Value(0.42); Value bw_98383 = t251305; 
(void)({ const Value t251306 = p_98376; ({ const Value t251307[] = {a2_98377, Value(0.0), w_98378, h4_98379, c2_98380, Value(0.0)}; invoke(t251306, NM(108), SITE(164928), t251307, uint32_t(6)); }); });
{ double r_98384 = 0.0;
for (; less(Value((r_98384 * num(bh_98382))), h4_98379, 0); (r_98384 = (r_98384 + 1.0))) {
{
(void)({ const Value t251309 = p_98376; ({ const Value t251310[] = {listed({listed({a2_98377, Value((r_98384 * num(bh_98382)))}), listed({add(a2_98377, w_98378), Value((r_98384 * num(bh_98382)))})}), line8_98381, Value(0.008)}; invoke(t251309, NM(168), SITE(164929), t251310, uint32_t(3)); }); });
{ double q2_98385 = 0.0;
for (; less(Value((q2_98385 * num(bw_98383))), w_98378, 0); (q2_98385 = (q2_98385 + 1.0))) {
{
Value x_98386 = ({ Value t251312 = add(a2_98377, Value((q2_98385 * num(bw_98383)))); add(t251312, Value((truthy(double(i32(r_98384) & i32(1.0))) ? (num(bw_98383) / 2.0) : 0.0))); });
if (less(x_98386, add(a2_98377, w_98378), 0)) {
(void)({ const Value t251313 = p_98376; ({ const Value t251314[] = {listed({listed({x_98386, Value((r_98384 * num(bh_98382)))}), listed({x_98386, Value(Jmin(num(h4_98379), num(add(Value((r_98384 * num(bh_98382))), bh_98382))))})}), line8_98381, Value(0.008)}; invoke(t251313, NM(168), SITE(164930), t251314, uint32_t(3)); }); });
}
if (less(({ const Value t251315[] = {Value(r_98384), Value(q2_98385), Value(7.0)}; call(G.hash_29, undefined, t251315, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t251316 = p_98376; ({ const Value t251317[] = {x_98386, Value((r_98384 * num(bh_98382))), Value(Jmin(num(bw_98383), (num(add(a2_98377, w_98378)) - num(x_98386)))), Value(Jmin(num(bh_98382), (num(h4_98379) - (r_98384 * num(bh_98382))))), (less(({ const Value t251318[] = {Value(r_98384), Value(q2_98385), Value(8.0)}; call(G.hash_29, undefined, t251318, uint32_t(3)); }), Value(0.5), 0) ? TX(15717) : TX(3761)), Value(0.0)}; invoke(t251316, NM(108), SITE(164931), t251317, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// function 158658
Value w18618(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_98515 = truthy(c.fn->held_()[0]); const double hit2_98517 = num(c.fn->held_()[1]); const Value on13_98516 = c.fn->held_()[2];  Value p3_98520 = c[0]; 
(void)({ const Value t251722 = p3_98520; ({ const Value t251723[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15801), G.INK21_5095, Value(0.01)}; invoke(t251722, NM(108), SITE(165089), t251723, uint32_t(7)); }); });
(void)({ const Value t251724 = p3_98520; ({ const Value t251725[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15760), Value(0.0)}; invoke(t251724, NM(108), SITE(165090), t251725, uint32_t(6)); }); });
(void)({ const Value t251726 = p3_98520; ({ const Value t251727[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_98515 ? TX(15802) : TX(15794)), Value(0.0)}; invoke(t251726, NM(94), SITE(165091), t251727, uint32_t(5)); }); });
(void)({ const Value t251728 = p3_98520; ({ const Value t251729[] = {Value(0.0), Value((hit2_98517 * (-0.008))), Value(function(w18619, "", 1, {Value(dead2_98515), on13_98516}, 2))}; invoke(t251728, NM(410), SITE(165092), t251729, uint32_t(3)); }); });
return undefined;
}
// function 159882
Value w18835(const Call& c) { (void)c;   const double id_99021 = num(c.fn->held_()[0]);  Value l_99023 = c[0]; 
return Value(equal(get(l_99023, NM(1), SITE(165932)), Value(id_99021)));
}
// function 159952
Value w18845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_99040 = c[0]; 
return Value(({ Value t253416 = get(l2_99040, NM(1), SITE(166087)); equal(t253416, Value(num(element(get(self, NM(6), SITE(166088)), 1.0)))); }));
}
// season 160305
Value w18959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99296 = c[0]; 
Value g_99297 = element(get(v_99296, NM(1883), SITE(166949)), 0.0); Value main_99298 = ({ const Value t254193 = get(g_99297, NM(1879), SITE(166950)); ({ const Value t254194[] = {Value(function(w18960, "", 1, {}, 2))}; invoke(t254193, NM(332), SITE(166951), t254194, uint32_t(1)); }); });
return made(SHAPE(2620), {get(v_99296, NM(1865), SITE(166952)), TX(16193), glue({({ const Value t254195 = self; invoke(t254195, NM(317), SITE(166953), nullptr, uint32_t(0)); }), TX(16085), ({ const Value t254196[] = {get(v_99296, NM(60), SITE(166954))}; call(G.h3_5140, undefined, t254196, uint32_t(1)); }), TX(16169), ({ const Value t254197 = self; ({ const Value t254198[] = {g_99297, ({ const Value t254199 = get(g_99297, NM(1879), SITE(166955)); ({ const Value t254200[] = {Value(function(w18961, "", 1, {main_99298}, 2))}; invoke(t254199, NM(4), SITE(166956), t254200, uint32_t(1)); }); })}; invoke(t254197, NM(212), SITE(166957), t254198, uint32_t(2)); }); }), TX(16180), ({ const Value t254203 = ({ const Value t254201 = get(v_99296, NM(1882), SITE(166958)); ({ const Value t254202[] = {Value(function(w18962, "", 1, {}, 2))}; invoke(t254201, NM(41), SITE(166959), t254202, uint32_t(1)); }); }); ({ const Value t254204[] = {TX(26)}; invoke(t254203, NM(42), SITE(166960), t254204, uint32_t(1)); }); }), TX(16181)}), (truthy(main_99298) ? ({ const Value t254205 = self; ({ const Value t254206[] = {main_99298, get(main_99298, NM(456), SITE(166961))}; invoke(t254205, NM(1889), SITE(166962), t254206, uint32_t(2)); }); }) : TX(26))});
}
// track2 160439
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value i_99339 = c[0]; 
Value c2_99340 = element(G.cars5_5153, i_99339); Value d_99341 = ({ Value t254410 = get(c2_99340, NM(1320), SITE(167151)); element(t254410, get(G.S36_5175, NM(1320), SITE(167152))); });
return made(SHAPE(2628), {get(({ Value t254411 = G.DIST2_110; element(t254411, get(G.S36_5175, NM(1320), SITE(167153))); }), NM(200), SITE(167154)), Value(({ Value t254417 = get(d_99341, NM(2236), SITE(167155)); (num(t254417) * num(({ const Value t254416 = ({ const bool t254415 = equal(get(G.S36_5175, NM(1000), SITE(167156)), TX(15)); !t254415 ? Value(t254415) : ({ Value t254413; t254413 = get(({ const Value t254414 = G.place7_5176; if (t254414.none()) goto L254412; get(t254414, NM(342), SITE(167157)); }), NM(398), SITE(167158)); L254412: t254413; }); }); truthy(t254416) ? t254416 : Value(1.0); }))); })), get(d_99341, NM(1811), SITE(167159)), get(d_99341, NM(1907), SITE(167160)), get(d_99341, NM(1299), SITE(167161)), get(c2_99340, NM(2286), SITE(167162)), get(c2_99340, NM(3841), SITE(167163)), get(c2_99340, NM(2296), SITE(167164))});
}
// togTc 161487
Value w19117(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255126[] = {TX(4488)}; call(G.flip3_5290, undefined, t255126, uint32_t(1)); });
}
// road 161770
Value w19203(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t255604(G.TOUR_4279); t255604.next();) { Value k_99589 = t255604.now();
if (!truthy(({ const Value t255605 = G.SKYSET_5337; ({ const Value t255606[] = {k_99589}; invoke(t255605, NM(249), SITE(168279), t255606, uint32_t(1)); }); }))) {
(void)({ const Value t255607 = G.tour_5348; ({ const Value t255608[] = {k_99589, element(G.TOUR_4279, k_99589)}; invoke(t255607, NM(427), SITE(168280), t255608, uint32_t(2)); }); });
}
}
(void)({ const Value t255609 = G.tour_5348; invoke(t255609, NM(350), SITE(168281), nullptr, uint32_t(0)); });
return undefined;
}
// here2 162322
Value w19302(const Call& c) { Globals& G = *now_; (void)c;      
Value l_99672 = call(G.things19_5360, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t256113 = G.focusOn_5361; !truthy(t256113) ? t256113 : ({ const Value t256111 = l_99672; ({ const Value t256112[] = {G.focusOn_5361}; invoke(t256111, NM(249), SITE(168720), t256112, uint32_t(1)); }); }); })) ? G.focusOn_5361 : null);
}
// send 163125
Value w19383(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5399, SITE(168986)))) {
{
(void)({ const Value t256382[] = {G.buf_5399, G.move2_5400}; call(global(NM(2335), SITE(168987)), undefined, t256382, uint32_t(2)); });
(void)(G.buf_5399 = Value(array()));
(void)(G.move2_5400 = Value(array()));
}
}
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f67, "shadows.js:34 lies"},
{(const void*)w111, "germanykit.js:26 tube"},
{(const void*)f125, "germanykit.js:59 cover"},
{(const void*)f172, "germanyview.js:119 vines"},
{(const void*)f175, "germanyview.js:120 x"},
{(const void*)f246, "germanyland.js:113 townhouse"},
{(const void*)f269, "road.js:63 down5"},
{(const void*)w293, "road.js:129 function"},
{(const void*)w317, "road.js:155 function"},
{(const void*)f361, "road.js:50 ok2"}, {(const void*)w361, "road.js:50 ok2"},
{(const void*)f368, "road.js:164 find2"}, {(const void*)w368, "road.js:164 find2"},
{(const void*)f490, "figure.js:151 put5"},
{(const void*)w561, "figure.js:196 club"},
{(const void*)f623, "fauna.js:181 toe"}, {(const void*)w623, "fauna.js:181 toe"},
{(const void*)f702, "nature.js:19 tameLeaves"},
{(const void*)w769, "roadstop.js:34 see"},
{(const void*)w782, "roadstop.js:51 r"},
{(const void*)w826, "restplace.js:47 function"},
{(const void*)w892, "stationlocal.js:70 function"},
{(const void*)w954, "stationlocal.js:114 function"},
{(const void*)w974, "stationlocal.js:123 function"},
{(const void*)w1107, "stationwild.js:33 function"},
{(const void*)w1120, "stationwild.js:40 function"},
{(const void*)g1212, "stationrest.js:50 function"}, {(const void*)w1212, "stationrest.js:50 function"},
{(const void*)g1239, "stationrest.js:60 function"}, {(const void*)w1239, "stationrest.js:60 function"},
{(const void*)g1286, "stationmoonrest.js:18 function"}, {(const void*)w1286, "stationmoonrest.js:18 function"},
{(const void*)w1309, "stationmoonrest.js:38 function"},
{(const void*)g1328, "stationplays.js:19 poo"}, {(const void*)w1328, "stationplays.js:19 poo"},
{(const void*)g1338, "stationplays.js:39 oil"}, {(const void*)w1338, "stationplays.js:39 oil"},
{(const void*)w1412, "stationmoon.js:35 function"},
{(const void*)w1492, "bodylight.js:19 function"},
{(const void*)w1516, "carpipes.js:26 function"},
{(const void*)w1570, "carart.js:1296 function"},
{(const void*)w1650, "cloudpaint.js:13 function"},
{(const void*)w1726, "shopwrecks.js:31 function"},
{(const void*)w1852, "roadpaint.js:75 function"},
{(const void*)w1903, "light.js:134 function"},
{(const void*)f1947, "roadview.js:320 H6"},
{(const void*)w1952, "roadview.js:326 function"},
{(const void*)w1957, "roadview.js:333 forest"},
{(const void*)f2008, "roadview.js:419 wires"},
{(const void*)f2011, "roadview.js:422 top2"},
{(const void*)f2088, "roadview.js:589 outdoors"},
{(const void*)w2090, "roadview.js:590 function"},
{(const void*)f2175, "roadview.js:174 big3"}, {(const void*)w2175, "roadview.js:174 big3"},
{(const void*)f2235, "roadview.js:535 top2"},
{(const void*)w2353, "nevadaview.js:130 function"},
{(const void*)f2381, "nevadaland.js:40 strata"},
{(const void*)f2471, "nevadacanyon.js:55 flush2"},
{(const void*)w2568, "africaview.js:129 function"},
{(const void*)w2589, "stalls.js:40 function"},
{(const void*)f2671, "asiaview.js:157 over10"}, {(const void*)w2671, "asiaview.js:157 over10"},
{(const void*)f2688, "asiaview.js:385 at14"},
{(const void*)f2690, "asiaview.js:394 r"}, {(const void*)w2690, "asiaview.js:394 r"},
{(const void*)w2724, "asiaplaces.js:89 function"},
{(const void*)f2736, "asiaplaces.js:122 rr2"}, {(const void*)w2736, "asiaplaces.js:122 rr2"},
{(const void*)f2769, "africaplaces.js:72 r"}, {(const void*)w2769, "africaplaces.js:72 r"},
{(const void*)f2798, "asiabazaar.js:44 r"},
{(const void*)f2881, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2881, "floridaplaces.js:102 spanishhouse"},
{(const void*)f2890, "floridaplaces.js:122 p"},
{(const void*)w2961, "mooncity.js:38 function"},
{(const void*)w3010, "mooncity.js:108 function"},
{(const void*)f3068, "mooncity.js:164 gems"},
{(const void*)w3151, "moonsky.js:17 function"},
{(const void*)w3370, "japantokyo.js:134 function"},
{(const void*)w3375, "japantokyo.js:137 function"},
{(const void*)f3397, "japantokyo.js:169 deck"},
{(const void*)f3507, "japansights.js:86 kombinat"}, {(const void*)w3507, "japansights.js:86 kombinat"},
{(const void*)f3689, "fans.js:11 X"},
{(const void*)f3709, "sites.js:155 along3"},
{(const void*)f3747, "stop.js:15 near13"},
{(const void*)w3774, "form3.js:36 function"},
{(const void*)w3810, "form3.js:125 function"},
{(const void*)w3812, "form3.js:130 hull32"},
{(const void*)f3835, "form3.js:105 cuts2"},
{(const void*)w3847, "form3.js:114 function"},
{(const void*)f3904, "houses.js:19 land"},
{(const void*)f3979, "meet.js:18 face4"},
{(const void*)f4002, "meet.js:96 line8"},
{(const void*)w4008, "lines.js:8 function"},
{(const void*)f4185, "solid.js:53 uS"},
{(const void*)f4213, "solid.js:67 us_"},
{(const void*)w4229, "solid.js:72 function"},
{(const void*)f4250, "solid.js:84 N8"},
{(const void*)f4399, "moonview.js:37 moonPools"},
{(const void*)f4441, "scene.js:228 shred"},
{(const void*)w4503, "radio.js:24 function"},
{(const void*)f4583, "builder.js:15 other2"},
{(const void*)w4672, "career.js:259 theirRun"},
{(const void*)w4687, "career.js:333 function"},
{(const void*)f4706, "career.js:355 slow4"},
{(const void*)w4809, "career.js:789 function"},
{(const void*)w4958, "shopcar.js:50 function"},
{(const void*)w5036, "shopollie.js:66 function"},
{(const void*)w5061, "shopollie.js:92 function"},
{(const void*)w5186, "shophome.js:67 function"},
{(const void*)w5251, "shopshed.js:143 at"},
{(const void*)w5269, "shopshed.js:173 function"},
{(const void*)w5365, "shopshed.js:277 view"},
{(const void*)w5477, "shopacts.js:91 function"},
{(const void*)w5516, "shopacts.js:177 function"},
{(const void*)w5701, "main.js:410 function"},
{(const void*)f5706, "main.js:455 hints"},
{(const void*)w5763, "report.js:36 look7"},
{(const void*)w5806, "roadshape.js:18 zOf"},
{(const void*)f5850, "motion.js:121 span6"},
{(const void*)w5877, "draw.js:39 function"},
{(const void*)w5922, "draw.js:160 function"},
{(const void*)w5968, "draw.js:235 function"},
{(const void*)w6066, "dials2.js:227 max"},
{(const void*)w6096, "dials2.js:309 function"},
{(const void*)w6102, "dials2.js:322 function"},
{(const void*)w6108, "dials2.js:334 function"},
{(const void*)w6193, "dials.js:72 screw"},
{(const void*)w6236, "dials.js:164 max"},
{(const void*)w6483, "form.js:45 scale"},
{(const void*)w6554, "germanyview.js:89 fill"},
{(const void*)w6571, "germanchurches.js:6 win"},
{(const void*)w6648, "germanydom.js:90 stadium"},
{(const void*)f6668, "alpsview.js:37 at14"},
{(const void*)w6729, "alpsview.js:130 stadel"},
{(const void*)w6835, "germanysights.js:133 function"},
{(const void*)w6866, "germanyland.js:18 rhine"},
{(const void*)w6886, "germanyland.js:48 shed"},
{(const void*)w6891, "germanyland.js:56 behind"},
{(const void*)w6926, "germanyland.js:161 function"},
{(const void*)w6957, "germanylittles.js:4 out"},
{(const void*)w6986, "germanylittles.js:52 hopharvest"},
{(const void*)w7007, "germanylittles.js:91 carriage"},
{(const void*)w7027, "germanylittles.js:118 scouts"},
{(const void*)w7059, "road.js:235 clock2"},
{(const void*)w7143, "roadfast.js:15 step"},
{(const void*)w7155, "roadfast.js:49 function"},
{(const void*)w7218, "roadclose.js:88 halts"},
{(const void*)w7249, "roadroom.js:26 asphalt"},
{(const void*)w7355, "massif.js:11 at"},
{(const void*)w7377, "figure.js:25 smoke"},
{(const void*)w7430, "figure.js:79 hold"},
{(const void*)w7450, "figure.js:99 cradle"},
{(const void*)w7572, "roadside.js:58 runs"},
{(const void*)w7677, "roadstop.js:96 shop"},
{(const void*)g7854, "stationplays.js:103 function"}, {(const void*)w7854, "stationplays.js:103 function"},
{(const void*)w7935, "stationlife.js:87 enter"},
{(const void*)w7956, "stationlife.js:105 front"},
{(const void*)w7997, "stationlife.js:156 start"},
{(const void*)w8027, "stationlife.js:187 function"},
{(const void*)w8149, "roadsky.js:69 glider"},
{(const void*)w8162, "africabeasts.js:78 ready3"},
{(const void*)w8230, "paint.js:81 function"},
{(const void*)w8252, "carpipes.js:18 function"},
{(const void*)w8290, "carart.js:1321 function"},
{(const void*)w8342, "shopthings.js:1 engine"},
{(const void*)w8464, "roadage.js:148 function"},
{(const void*)w8741, "weatherview.js:118 wake"},
{(const void*)w8743, "weatherview.js:128 seen"},
{(const void*)w8806, "shopthings.js:92 hoist"},
{(const void*)w8828, "shopthings.js:114 function"},
{(const void*)w8835, "shopthings.js:118 function"},
{(const void*)w8888, "shopwrecks.js:77 function"},
{(const void*)w8924, "outside.js:13 ready4"},
{(const void*)w9342, "alps.js:79 room"},
{(const void*)w9351, "tow.js:17 hexed"},
{(const void*)w9422, "nevadaview.js:206 function"},
{(const void*)w9440, "nevadaview.js:235 truckstop"},
{(const void*)w9485, "nevadaview.js:286 stall"},
{(const void*)w9491, "nevadaview.js:295 nosedown"},
{(const void*)w9734, "nevadasights.js:115 lakesail"},
{(const void*)w9775, "nevadasights.js:159 function"},
{(const void*)f9803, "nevadalittles.js:23 h4"},
{(const void*)w9950, "nevadacity.js:19 blackpyramid"},
{(const void*)w10006, "nevada.js:22 snow"},
{(const void*)w10034, "africaplants.js:18 fever"},
{(const void*)w10172, "africalittles.js:75 pumpkids"},
{(const void*)w10194, "africalittles.js:97 devil"},
{(const void*)w10212, "africaview.js:17 function"},
{(const void*)f10217, "africaview.js:24 X"},
{(const void*)w10277, "africaview.js:74 airstrip"},
{(const void*)w10321, "stalls.js:23 function"},
{(const void*)w10552, "asiaview.js:369 function"},
{(const void*)w10587, "asiaplaces.js:84 silk"},
{(const void*)w10660, "asiaplaces.js:231 teapickers"},
{(const void*)w10693, "africaplaces.js:22 function"},
{(const void*)w10699, "africaplaces.js:28 flats"},
{(const void*)w10718, "africaplaces.js:130 function"},
{(const void*)w10736, "africaplaces.js:148 kasbah"},
{(const void*)w10874, "asiabazaar.js:8 function"},
{(const void*)w10902, "asiabazaar.js:32 poultry"},
{(const void*)w10938, "asiabazaar.js:76 function"},
{(const void*)w11097, "floridaview.js:211 conchbar"},
{(const void*)w11125, "floridaview.js:243 jogger"},
{(const void*)w11336, "floridaplaces.js:260 manateesign"},
{(const void*)w11386, "floridacity.js:26 fair2"},
{(const void*)f11504, "moonplace.js:42 out8"},
{(const void*)f11902, "dreamview.js:139 g"},
{(const void*)w11929, "dream.js:11 upTo"},
{(const void*)f12018, "japankit.js:116 add10"},
{(const void*)w12031, "japantokyo.js:7 pickOf2"},
{(const void*)w12045, "japantokyo.js:32 nightTex"},
{(const void*)w12085, "japantowns.js:12 function"},
{(const void*)w12192, "japanroad.js:10 deckAt2"},
{(const void*)w12203, "japanlittles.js:19 at7"},
{(const void*)w12223, "japanlittles.js:52 jizo"},
{(const void*)w12274, "japanlittles.js:100 oden"},
{(const void*)w12299, "japanlittles.js:126 greensign"},
{(const void*)w12327, "japanlittles.js:152 function"},
{(const void*)w12352, "japan.js:4 day16"},
{(const void*)w12406, "track.js:22 at"},
{(const void*)f12489, "rails.js:42 rise"},
{(const void*)w12623, "backs.js:11 alps"},
{(const void*)w12680, "moon.js:34 zed"},
{(const void*)w12681, "moon.js:36 roof"},
{(const void*)f12746, "moon.js:86 grow3"},
{(const void*)w12777, "moon.js:116 function"},
{(const void*)w12794, "moon.js:126 ground"},
{(const void*)w12902, "moon.js:199 function"},
{(const void*)w12911, "moon.js:210 function"},
{(const void*)w12966, "form3.js:148 beside3"},
{(const void*)w12972, "houses.js:8 read3"},
{(const void*)w12983, "meet.js:1 boards"},
{(const void*)w12986, "meet.js:1 feet"},
{(const void*)w13034, "tokyo.js:4 sh"},
{(const void*)w13123, "scene.js:89 function"},
{(const void*)f13159, "scene.js:107 open10"},
{(const void*)w13319, "sky.js:6 wrap"},
{(const void*)w13349, "pen.js:13 nums2"},
{(const void*)w13452, "traffic.js:136 back"},
{(const void*)w13476, "traffic.js:187 nose"},
{(const void*)w13525, "traffic.js:273 face"},
{(const void*)w13652, "traffic.js:489 slim"},
{(const void*)w14051, "icons.js:11 pane7"},
{(const void*)w14060, "icons.js:27 rim3"},
{(const void*)w14064, "icons.js:40 arc"},
{(const void*)w14095, "icons.js:432 dash"},
{(const void*)w14159, "cars3.js:299 front"},
{(const void*)w14172, "cars3.js:423 front"},
{(const void*)w14256, "hoods.js:21 two5"},
{(const void*)w14315, "hoods.js:102 draw"},
{(const void*)w14329, "out.js:12 function"},
{(const void*)w14389, "maker.js:10 empty"},
{(const void*)w14435, "rules.js:38 function"},
{(const void*)w14653, "view.js:120 function"},
{(const void*)w14760, "clocks.js:293 step"},
{(const void*)w14999, "scene.js:131 dust"},
{(const void*)w15005, "scene.js:137 phone"},
{(const void*)w15031, "scene.js:181 blend"},
{(const void*)w15078, "scene.js:376 function"},
{(const void*)w15081, "scene.js:384 function"},
{(const void*)w15360, "garage.js:72 function"},
{(const void*)w15452, "crowd.js:251 hush"},
{(const void*)w15579, "surroundlife.js:102 function"},
{(const void*)w15615, "surroundlife.js:141 function"},
{(const void*)w15666, "surroundlife.js:197 wet4"},
{(const void*)w15806, "surround.js:131 function"},
{(const void*)w15877, "surround.js:210 function"},
{(const void*)w15981, "station.js:126 function"},
{(const void*)w16090, "announcer.js:38 function"},
{(const void*)w16113, "announcer.js:62 function"},
{(const void*)w16148, "stage.js:27 function"},
{(const void*)w16188, "stage.js:121 say5"},
{(const void*)w16236, "venue.js:38 tell"},
{(const void*)w16289, "venue.js:117 pools"},
{(const void*)w16360, "tour.js:60 steer"},
{(const void*)w16388, "tour.js:150 line"},
{(const void*)w16456, "pad.js:39 poll"},
{(const void*)w16555, "career.js:222 setting"},
{(const void*)w16689, "career.js:465 text"},
{(const void*)w16884, "career.js:895 function"},
{(const void*)f16962, "career.js:956 one7"},
{(const void*)w17291, "shopollie.js:105 function"},
{(const void*)w17325, "shopollie.js:137 at"},
{(const void*)w17349, "shopollie.js:180 at"},
{(const void*)w17439, "shopdrive.js:26 function"},
{(const void*)w17502, "shophome.js:37 helmet"},
{(const void*)w17608, "shophome.js:146 function"},
{(const void*)w17749, "shopacts.js:9 nutAt"},
{(const void*)w17776, "shoplife.js:4 S23"},
{(const void*)w17980, "shopsound.js:67 silence"},
{(const void*)w18002, "shop.js:33 function"},
{(const void*)w18109, "shopview.js:26 function"},
{(const void*)w18110, "shopview.js:29 at"},
{(const void*)f18137, "shopdeal.js:16 has8"},
{(const void*)w18140, "shopdeal.js:17 pipe5"},
{(const void*)w18156, "shopdeal.js:48 function"},
{(const void*)w18158, "shopdeal.js:50 function"},
{(const void*)w18173, "shopdeal.js:60 function"},
{(const void*)w18216, "shopbig.js:63 title"},
{(const void*)w18219, "shopfilm.js:21 show"},
{(const void*)w18233, "shopfilm.js:37 function"},
{(const void*)w18257, "firstplaces.js:13 smoke4"},
{(const void*)w18354, "firstevening.js:29 curve4"},
{(const void*)w18412, "firstevening.js:145 calendar"},
{(const void*)w18458, "firstevening.js:185 function"},
{(const void*)w18483, "tin.js:45 count"},
{(const void*)w18506, "tin.js:86 function"},
{(const void*)w18588, "weekcard.js:35 block5"},
{(const void*)w18618, "weekcard.js:81 function"},
{(const void*)w18835, "careerview.js:90 function"},
{(const void*)w18845, "careerview.js:106 function"},
{(const void*)w18959, "careerview.js:238 season"},
{(const void*)w18989, "main.js:35 track2"},
{(const void*)w19117, "main.js:267 togTc"},
{(const void*)w19203, "main.js:350 road"},
{(const void*)w19302, "main.js:435 here2"},
{(const void*)w19383, "makerwork.js:3 send"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
